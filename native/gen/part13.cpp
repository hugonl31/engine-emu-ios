#include "game.hpp"
// speak 262
Value f2(Value spot7_8552, Value el2_8553) { Globals& G = *now_; 
(void)({ Value t22 = G.SAY_39; ({ const Value t21 = ({ const Value t20 = ({ const Value t19 = ({ Value t14; t14 = ({ const Value t15 = spot7_8552; if (t15.none()) goto L13; get(t15, NM(3), SITE(6)); }); L13: t14; }); truthy(t19) ? t19 : ({ Value t17; t17 = ({ const Value t18 = spot7_8552; if (t18.none()) goto L16; get(t18, NM(4), SITE(7)); }); L16: t17; }); }); truthy(t20) ? t20 : Value(0.0); }); set(t22, NM(4), t21, SITE(8)); t21; }); });
if ((equal(Value(kindOf(globalOr(NM(5)))), TX(0)) || !truthy(get(global(NM(5), SITE(9)), NM(6), SITE(10))))) {
return undefined;
}
Value ask2_8554 = (truthy(spot7_8552) ? glue({get(spot7_8552, NM(7), SITE(11)), TX(1), get(spot7_8552, NM(4), SITE(12)), TX(1), get(spot7_8552, NM(8), SITE(13)), TX(1), get(spot7_8552, NM(3), SITE(14)), TX(1), global(NM(9), SITE(15)), TX(1), global(NM(10), SITE(16))}) : TX(2));
if (truthy(({ const bool t23 = equal(ask2_8554, G.asked_41); !t23 ? Value(t23) : Value(Jmod((G.again_42 = (G.again_42 + 1.0)), 20.0)); }))) {
return undefined;
}
(void)(G.asked_41 = ask2_8554);
Value B14_8555 = get(global(NM(5), SITE(17)), NM(6), SITE(18)); Value r4_8556 = ({ const Value t25 = spot7_8552; !truthy(t25) ? t25 : ({ const Value t24 = el2_8553; invoke(t24, NM(11), SITE(19), nullptr, uint32_t(0)); }); }); Value k_8557 = (truthy(spot7_8552) ? ({ const Value t34 = ({ const Value t32 = listed({Value(({ double t28 = ({ double t27 = ({ Value t26 = global(NM(9), SITE(20)); (num(t26) - num(get(r4_8556, NM(12), SITE(21)))); }); (t27 - num(get(spot7_8552, NM(7), SITE(22)))); }); (t28 - num(get(spot7_8552, NM(4), SITE(23)))); })), get(spot7_8552, NM(4), SITE(24)), Value(({ double t30 = ({ Value t29 = global(NM(10), SITE(25)); (num(t29) - num(get(r4_8556, NM(13), SITE(26)))); }); (t30 - num(get(spot7_8552, NM(8), SITE(27)))); })), ({ const Value t31 = get(spot7_8552, NM(3), SITE(28)); truthy(t31) ? t31 : get(spot7_8552, NM(4), SITE(29)); })}); ({ const Value t33[] = {get(global(NM(14), SITE(30)), NM(15), SITE(31))}; invoke(t32, NM(16), SITE(32), t33, uint32_t(1)); }); }); invoke(t34, NM(17), SITE(33), nullptr, uint32_t(0)); }) : TX(2));
if (equal(k_8557, G.spoke_40)) {
return undefined;
}
(void)(G.spoke_40 = k_8557);
(void)({ const Value t35 = get(B14_8555, NM(18), SITE(34)); ({ const Value t36[] = {TX(3), Value(!!truthy(spot7_8552))}; invoke(t35, NM(19), SITE(35), t36, uint32_t(2)); }); });
if (truthy(spot7_8552)) {
(void)({ const Value t39 = ({ const Value t37 = k_8557; ({ const Value t38[] = {TX(1)}; invoke(t37, NM(20), SITE(36), t38, uint32_t(1)); }); }); ({ const Value t40[] = {Value(function(w3, "", 2, {B14_8555}, 2))}; invoke(t39, NM(21), SITE(37), t40, uint32_t(1)); }); });
}
return undefined;
}
// sprig 9157
Value f23(Value x_8710, Value y_8711, double w_8712, double u_8713) { 
return listed({listed({Value((num(x_8710) - (w_8712 * 0.5))), y_8711}), listed({Value((num(x_8710) - (w_8712 * 0.8))), add(y_8711, Value((u_8713 * 0.8)))}), listed({Value((num(x_8710) - (w_8712 * 0.1))), add(y_8711, Value((u_8713 * 0.55)))}), listed({add(x_8710, Value((w_8712 * 0.1))), add(y_8711, Value(u_8713))}), listed({add(x_8710, Value((w_8712 * 0.45))), add(y_8711, Value((u_8713 * 0.5)))}), listed({add(x_8710, Value((w_8712 * 0.9))), add(y_8711, Value((u_8713 * 0.75)))}), listed({add(x_8710, Value((w_8712 * 0.45))), y_8711})});
}
// cast 19287
Value f168(Value list5_9744, double W9_9745, double H7_9746, double s2_9747, double x02_9748, Value high4_9749) { Globals& G = *now_; 
Value out10_9750 = listed({({ const Value t2221[] = {Value((W9_9745 * H7_9746))}; construct(global(NM(205), SITE(1014)), t2221, uint32_t(1)); }), ({ const Value t2222[] = {Value((W9_9745 * H7_9746))}; construct(global(NM(205), SITE(1015)), t2222, uint32_t(1)); }), null, null});
for (Walk t2223(list5_9744); t2223.next();) { Value f3_9751 = t2223.now();
{
if (equal(get(f3_9751, NM(83), SITE(1016)), TX(195))) {
{
(void)({ const Value t2224 = listed({get(f3_9751, NM(152), SITE(1017)), get(f3_9751, NM(214), SITE(1018))}); put(out10_9750, Value(3.0), t2224); t2224; });
continue;
}
}
if (!truthy(({ const Value t2225 = regex(TX(196), ""); ({ const Value t2226[] = {get(f3_9751, NM(83), SITE(1019))}; invoke(t2225, NM(72), SITE(1020), t2226, uint32_t(1)); }); }))) {
continue;
}
if (equal(get(f3_9751, NM(83), SITE(1021)), TX(197))) {
(void)({ const Value t2228 = out10_9750; const Value t2229 = Value(2.0); Value t2227 = element(t2228, t2229); if (!truthy(t2227)) { t2227 = ({ const Value t2230[] = {Value((W9_9745 * H7_9746))}; construct(global(NM(205), SITE(1022)), t2230, uint32_t(1)); }); put(t2228, t2229, t2227); } t2227; });
}
(void)f161(f3_9751, W9_9745, H7_9746, s2_9747, x02_9748, high4_9749, element(out10_9750, ({ Value t2231 = made(SHAPE(13), {Value(0.0), Value(1.0), Value(2.0)}); element(t2231, get(f3_9751, NM(83), SITE(1023))); })));
}
}
for (Walk t2232(list5_9744); t2232.next();) { Value f3_9752 = t2232.now();
if ((equal(get(f3_9752, NM(83), SITE(1024)), TX(198)) || equal(get(f3_9752, NM(83), SITE(1025)), TX(113)))) {
for (Walk t2233(get(f3_9752, NM(210), SITE(1026))); t2233.next();) { Value L5_9753 = t2233.now();
{
if (less(lengthOf(L5_9753, SITE(1027)), Value(2.0), 0)) {
continue;
}
Value at19_9754 = listed({Value(0.0)});
{ double n3_9767 = 1.0;
for (; ({ double t2235 = n3_9767; less(Value(t2235), lengthOf(L5_9753, SITE(1028)), 0); }); (n3_9767 = (n3_9767 + 1.0))) {
(void)({ const Value t2236 = at19_9754; ({ const Value t2237[] = {({ Value t2241 = element(at19_9754, (n3_9767 - 1.0)); add(t2241, Value(({ double t2240 = ({ Value t2238 = element(element(L5_9753, n3_9767), 0.0); (num(t2238) - num(element(element(L5_9753, (n3_9767 - 1.0)), 0.0))); }); Jhypot(t2240, ({ Value t2239 = element(element(L5_9753, n3_9767), 1.0); (num(t2239) - num(element(element(L5_9753, (n3_9767 - 1.0)), 1.0))); })); }))); })}; invoke(t2236, NM(2), SITE(1029), t2237, uint32_t(1)); }); });
} }
Value all6_9755 = ({ const Value t2242 = element(at19_9754, (num(lengthOf(at19_9754, SITE(1030))) - 1.0)); truthy(t2242) ? t2242 : Value(1.0); }); Value R6_9756 = ({ Value t2243 = get(f3_9752, NM(214), SITE(1031)); add(t2243, get(f3_9752, NM(211), SITE(1032))); }); Value lx2_9757 = ({ const Value t2244 = L5_9753; ({ const Value t2245[] = {Value(function(w169, "", 1, {}, 2))}; invoke(t2244, NM(16), SITE(1033), t2245, uint32_t(1)); }); }); Value ly2_9758 = ({ const Value t2246 = L5_9753; ({ const Value t2247[] = {Value(function(w170, "", 1, {}, 2))}; invoke(t2246, NM(16), SITE(1034), t2247, uint32_t(1)); }); }); double bx4_9759 = Jmax(0.0, (std::floor((((num(({ const Value t2248 = global(NM(14), SITE(1035)); ({ Arr* t2249 = array(1); spread(t2249, lx2_9757); const Value t2249r = invoke(t2248, NM(134), SITE(1036), t2249->a, uint32_t(t2249->n)); keep(t2249); t2249r; }); })) - num(R6_9756)) - x02_9748) * s2_9747)) - 1.0)); double by3_9760 = Jmax(0.0, (std::floor((((num(high4_9749) - num(({ const Value t2250 = global(NM(14), SITE(1037)); ({ Arr* t2251 = array(1); spread(t2251, ly2_9758); const Value t2251r = invoke(t2250, NM(130), SITE(1038), t2251->a, uint32_t(t2251->n)); keep(t2251); t2251r; }); }))) - num(R6_9756)) * s2_9747)) - 1.0)); double bw_9761 = (Jmin(W9_9745, (std::ceil(((num(add(({ const Value t2252 = global(NM(14), SITE(1039)); ({ Arr* t2253 = array(1); spread(t2253, lx2_9757); const Value t2253r = invoke(t2252, NM(130), SITE(1040), t2253->a, uint32_t(t2253->n)); keep(t2253); t2253r; }); }), R6_9756)) - x02_9748) * s2_9747)) + 2.0)) - bx4_9759); double bh_9762 = (Jmin(H7_9746, (std::ceil((num(add(Value((num(high4_9749) - num(({ const Value t2254 = global(NM(14), SITE(1041)); ({ Arr* t2255 = array(1); spread(t2255, ly2_9758); const Value t2255r = invoke(t2254, NM(134), SITE(1042), t2255->a, uint32_t(t2255->n)); keep(t2255); t2255r; }); })))), R6_9756)) * s2_9747)) + 2.0)) - by3_9760);
if (!((bw_9761 > 0.0) && (bh_9762 > 0.0))) {
continue;
}
Value DM_9763 = ({ const Value t2257 = ({ const Value t2256[] = {Value((bw_9761 * bh_9762))}; construct(global(NM(213), SITE(1043)), t2256, uint32_t(1)); }); ({ const Value t2258[] = {Value((-1.0))}; invoke(t2257, NM(204), SITE(1044), t2258, uint32_t(1)); }); }); Value DS_9764 = ({ const Value t2259[] = {Value((bw_9761 * bh_9762))}; construct(global(NM(217), SITE(1045)), t2259, uint32_t(1)); }); Value DU_9765 = ({ const Value t2260[] = {Value((bw_9761 * bh_9762))}; construct(global(NM(213), SITE(1046)), t2260, uint32_t(1)); });
{ double n3_9770 = 1.0;
for (; ({ double t2262 = n3_9770; less(Value(t2262), lengthOf(L5_9753, SITE(1047)), 0); }); (n3_9770 = (n3_9770 + 1.0))) {
{
const Value t2263 = listOf(element(L5_9753, (n3_9770 - 1.0))); Value a2_9771 = element(t2263, 0.0); Value b_9772 = element(t2263, 1.0); const Value t2264 = listOf(element(L5_9753, n3_9770)); Value c2_9773 = element(t2264, 0.0); Value d_9774 = element(t2264, 1.0); double ux_9775 = (num(c2_9773) - num(a2_9771)); double uy_9776 = (num(d_9774) - num(b_9772)); double l2_9777 = ((ux_9775 * ux_9775) + (uy_9776 * uy_9776));
if ((l2_9777 < 0.000001)) {
continue;
}
double X0_9778 = Jmax(0.0, std::floor((((Jmin(num(a2_9771), num(c2_9773)) - num(R6_9756)) - x02_9748) * s2_9747))); double X1_9779 = Jmin((W9_9745 - 1.0), std::ceil(((num(add(Value(Jmax(num(a2_9771), num(c2_9773))), R6_9756)) - x02_9748) * s2_9747))); double Y0_9780 = Jmax(0.0, std::floor((((num(high4_9749) - Jmax(num(b_9772), num(d_9774))) - num(R6_9756)) * s2_9747))); double Y1_9781 = Jmin((H7_9746 - 1.0), std::ceil((num(add(Value((num(high4_9749) - Jmin(num(b_9772), num(d_9774)))), R6_9756)) * s2_9747)));
{ double Y_9782 = Y0_9780;
for (; (Y_9782 <= Y1_9781); (Y_9782 = (Y_9782 + 1.0))) {
{ double X_9783 = X0_9778;
for (; (X_9783 <= X1_9779); (X_9783 = (X_9783 + 1.0))) {
{
double x_9784 = (x02_9748 + (X_9783 / s2_9747)); double y_9785 = (num(high4_9749) - (Y_9782 / s2_9747)); double t0_9786 = (({ double t2267 = ((x_9784 - num(a2_9771)) * ux_9775); (t2267 + ((y_9785 - num(b_9772)) * uy_9776)); }) / l2_9777); double t_9787 = ((t0_9786 < 0.0) ? 0.0 : ((t0_9786 > 1.0) ? 1.0 : t0_9786)); double dx_9788 = ((x_9784 - num(a2_9771)) - (ux_9775 * t_9787)); double dy_9789 = ((y_9785 - num(b_9772)) - (uy_9776 * t_9787)); double m3_9790 = ((dx_9788 * dx_9788) + (dy_9789 * dy_9789));
if ((m3_9790 > (num(R6_9756) * num(R6_9756)))) {
continue;
}
double o_9791 = (({ double t2268 = ((Y_9782 - by3_9760) * bw_9761); (t2268 + X_9783); }) - bx4_9759); Value q2_9792 = element(DM_9763, o_9791);
if ((less(q2_9792, Value(0.0), 3) && less(q2_9792, Value(m3_9790), 2))) {
continue;
}
bool past_9793 = (((t0_9786 < 0.0) && (n3_9770 == 1.0)) || ((t0_9786 > 1.0) && ({ double t2269 = n3_9770; (t2269 == (num(lengthOf(L5_9753, SITE(1048))) - 1.0)); })));
(void)({ const double t2270 = m3_9790; put(DM_9763, Value(o_9791), Value(t2270)); t2270; });
(void)({ const double t2271 = (past_9793 ? 0.0 : (((((dy_9789 * ux_9775) - (dx_9788 * uy_9776)) / std::sqrt(l2_9777)) < 0.0) ? 1.0 : (-1.0))); put(DS_9764, Value(o_9791), Value(t2271)); t2271; });
(void)({ const double t2272 = (num(add(element(at19_9754, (n3_9770 - 1.0)), Value((t_9787 * std::sqrt(l2_9777))))) / num(all6_9755)); put(DU_9765, Value(o_9791), Value(t2272)); t2272; });
}
} }
} }
}
} }
Value to2_9766 = element(out10_9750, (equal(get(f3_9752, NM(83), SITE(1049)), TX(198)) ? 0.0 : 1.0));
{ double k_9794 = 0.0;
for (; ({ double t2274 = k_9794; less(Value(t2274), lengthOf(DM_9763, SITE(1050)), 0); }); (k_9794 = (k_9794 + 1.0))) {
{
Value m3_9795 = element(DM_9763, k_9794); Value side8_9796 = element(DS_9764, k_9794); Value u_9797 = element(DU_9765, k_9794);
if ((less(m3_9795, Value(0.0), 0) || !truthy(side8_9796))) {
continue;
}
double o_9798 = (({ double t2275 = ((double(i32((k_9794 / bw_9761)) | i32(0.0)) + by3_9760) * W9_9745); (t2275 + Jmod(k_9794, bw_9761)); }) + bx4_9759); double e_9799 = (std::sqrt(num(m3_9795)) * num(side8_9796)); double on14_9800 = ({ double t2284 = ({ double t2281 = ({ Value t2279 = ({ const Value t2276[] = {Value(({ double t2277 = (e_9799 + (num(get(f3_9752, NM(211), SITE(1051))) / 2.0)); (t2277 / num(get(f3_9752, NM(211), SITE(1052)))); }))}; call(G.ease2_608, undefined, t2276, uint32_t(1)); }); (num(t2279) * (1.0 - num(({ const Value t2278[] = {Value((e_9799 / num(get(f3_9752, NM(214), SITE(1053)))))}; call(G.ease2_608, undefined, t2278, uint32_t(1)); })))); }); (t2281 * num((less(get(f3_9752, NM(60), SITE(1055)), Value(0.0), 1) ? ({ const Value t2280[] = {Value((num(u_9797) / num(get(f3_9752, NM(60), SITE(1054)))))}; call(G.ease2_608, undefined, t2280, uint32_t(1)); }) : Value(1.0)))); }); (t2284 * num((less(get(f3_9752, NM(129), SITE(1057)), Value(0.0), 1) ? ({ const Value t2282[] = {Value(({ double t2283 = (1.0 - num(u_9797)); (t2283 / num(get(f3_9752, NM(129), SITE(1056)))); }))}; call(G.ease2_608, undefined, t2282, uint32_t(1)); }) : Value(1.0)))); });
(void)({ const double t2286 = (1.0 - ({ double t2285 = (1.0 - num(element(to2_9766, o_9798))); (t2285 * (1.0 - (num(get(f3_9752, NM(152), SITE(1058))) * on14_9800))); })); put(to2_9766, Value(o_9798), Value(t2286)); t2286; });
}
} }
}
}
}
}
return out10_9750;
}
// function 19933
Value w216(const Call& c) { (void)c;     Value h4_10196 = c[0]; Value v_10197 = c[1]; 
return Value((less(v_10197, Value(12.0), 1) || (std::fabs(num(h4_10196)) > 95.0)));
}
// vent 20113
Value f221(Value c2_10213, Value q2_10214, Value A3_10215, Value sun_10216, bool fine2_10217) { 
const Value t2952 = listOf(get(q2_10214, NM(129), SITE(1392))); Value x02_10218 = element(t2952, 0.0); Value y02_10219 = element(t2952, 1.0); Value x12_10220 = element(t2952, 2.0); Value y12_10221 = element(t2952, 3.0); double w_10222 = (num(x12_10220) - num(x02_10218)); double h4_10223 = (num(y12_10221) - num(y02_10219)); double a2_10224 = ((num(({ const Value t2953 = get(q2_10214, NM(60), SITE(1393)); truthy(t2953) ? t2953 : Value(0.0); })) * M_PI) / 180.0); double ux_10225 = std::cos(a2_10224); double uy_10226 = std::sin(a2_10224); double r4_10227 = (((std::fabs(ux_10225) * w_10222) + (std::fabs(uy_10226) * h4_10223)) / 2.0); double X_10228 = (num(add(x02_10218, x12_10220)) / 2.0); double Y_10229 = (num(add(y02_10219, y12_10221)) / 2.0);
(void)({ const Value t2954 = c2_10213; invoke(t2954, NM(35), SITE(1394), nullptr, uint32_t(0)); });
(void)({ const Value t2955 = A3_10215; set(c2_10213, NM(30), t2955, SITE(1395)); t2955; });
if (equal(get(q2_10214, NM(83), SITE(1396)), TX(212))) {
{
Value g2_10236 = ({ const Value t2956 = c2_10213; ({ const Value t2957[] = {Value((X_10228 - (ux_10225 * r4_10227))), Value((Y_10229 - (uy_10226 * r4_10227))), Value((X_10228 + (ux_10225 * r4_10227))), Value((Y_10229 + (uy_10226 * r4_10227)))}; invoke(t2956, NM(301), SITE(1397), t2957, uint32_t(4)); }); });
(void)({ const Value t2958 = g2_10236; ({ const Value t2959[] = {Value(0.0), f222(Value(0.0))}; invoke(t2958, NM(45), SITE(1398), t2959, uint32_t(2)); }); });
(void)({ const Value t2960 = g2_10236; ({ const Value t2961[] = {Value(0.5), f222(Value(0.22))}; invoke(t2960, NM(45), SITE(1399), t2961, uint32_t(2)); }); });
(void)({ const Value t2962 = g2_10236; ({ const Value t2963[] = {Value(1.0), f222(get(q2_10214, NM(152), SITE(1400)))}; invoke(t2962, NM(45), SITE(1401), t2963, uint32_t(2)); }); });
(void)({ const Value t2964 = g2_10236; set(c2_10213, NM(27), t2964, SITE(1402)); t2964; });
(void)({ const Value t2965 = c2_10213; ({ const Value t2966[] = {get(q2_10214, NM(124), SITE(1403))}; invoke(t2965, NM(204), SITE(1404), t2966, uint32_t(1)); }); });
(void)({ const Value t2967 = c2_10213; invoke(t2967, NM(40), SITE(1405), nullptr, uint32_t(0)); });
return undefined;
}
}
Value g_10231 = (equal(get(q2_10214, NM(83), SITE(1408)), TX(213)) ? ({ const Value t2968 = c2_10213; ({ const Value t2969[] = {Value((X_10228 - (ux_10225 * r4_10227))), Value((Y_10229 - (uy_10226 * r4_10227))), Value((X_10228 + (ux_10225 * r4_10227))), Value((Y_10229 + (uy_10226 * r4_10227)))}; invoke(t2968, NM(301), SITE(1406), t2969, uint32_t(4)); }); }) : ({ const Value t2970 = c2_10213; ({ const Value t2971[] = {Value(0.0), y12_10221, Value(0.0), y02_10219}; invoke(t2970, NM(301), SITE(1407), t2971, uint32_t(4)); }); }));
if (equal(get(q2_10214, NM(83), SITE(1409)), TX(213))) {
{
Value m3_10237 = get(q2_10214, NM(302), SITE(1410));
(void)({ const Value t2972 = g_10231; ({ const Value t2973[] = {Value(0.0), f222(Value(((fine2_10217 ? 0.1 : 0.3) * num(m3_10237))))}; invoke(t2972, NM(45), SITE(1411), t2973, uint32_t(2)); }); });
(void)({ const Value t2974 = g_10231; ({ const Value t2975[] = {Value((num(get(q2_10214, NM(152), SITE(1412))) * 0.55)), f222(Value(((fine2_10217 ? 0.34 : 0.5) * num(m3_10237))))}; invoke(t2974, NM(45), SITE(1413), t2975, uint32_t(2)); }); });
(void)({ const Value t2976 = g_10231; ({ const Value t2977[] = {Value((num(get(q2_10214, NM(152), SITE(1414))) * 0.9)), f222(Value((0.72 * num(m3_10237))))}; invoke(t2976, NM(45), SITE(1415), t2977, uint32_t(2)); }); });
(void)({ const Value t2978 = g_10231; ({ const Value t2979[] = {({ Value t2980 = get(q2_10214, NM(152), SITE(1416)); add(t2980, Value(((1.0 - num(get(q2_10214, NM(152), SITE(1417)))) * 0.25))); }), f222(Value((0.96 * num(m3_10237))))}; invoke(t2978, NM(45), SITE(1418), t2979, uint32_t(2)); }); });
(void)({ const Value t2981 = g_10231; ({ const Value t2982[] = {Value(1.0), f222(m3_10237)}; invoke(t2981, NM(45), SITE(1419), t2982, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t2983 = g_10231; ({ const Value t2984[] = {Value(0.0), f222(Value(1.0))}; invoke(t2983, NM(45), SITE(1420), t2984, uint32_t(2)); }); });
(void)({ const Value t2985 = g_10231; ({ const Value t2986[] = {Value(0.6), f222(Value(0.97))}; invoke(t2985, NM(45), SITE(1421), t2986, uint32_t(2)); }); });
(void)({ const Value t2987 = g_10231; ({ const Value t2988[] = {Value(1.0), f222(Value((fine2_10217 ? 0.9 : 0.97)))}; invoke(t2987, NM(45), SITE(1422), t2988, uint32_t(2)); }); });
}
}
(void)({ const Value t2989 = g_10231; set(c2_10213, NM(27), t2989, SITE(1423)); t2989; });
(void)({ const Value t2990 = c2_10213; ({ const Value t2991[] = {get(q2_10214, NM(124), SITE(1424))}; invoke(t2990, NM(204), SITE(1425), t2991, uint32_t(1)); }); });
if (!fine2_10217) {
{
(void)({ const Value t2992 = c2_10213; invoke(t2992, NM(40), SITE(1426), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t2993 = c2_10213; invoke(t2993, NM(35), SITE(1427), nullptr, uint32_t(0)); });
(void)({ const Value t2994 = c2_10213; ({ const Value t2995[] = {get(q2_10214, NM(124), SITE(1428))}; invoke(t2994, NM(121), SITE(1429), t2995, uint32_t(1)); }); });
Value t_10233 = get(q2_10214, NM(174), SITE(1430));
if (equal(get(q2_10214, NM(83), SITE(1431)), TX(214))) {
{
{ double n3_10242 = 0.0;
for (; ({ double t2997 = n3_10242; less(Value(t2997), get(q2_10214, NM(126), SITE(1432)), 0); }); (n3_10242 = (n3_10242 + 1.0))) {
{
Value y_10243 = add(y02_10219, Value(({ double t2998 = (h4_10223 * (n3_10242 + 0.5)); (t2998 / num(get(q2_10214, NM(126), SITE(1433)))); }))); double z_10244 = Jmin(num(t_10233), ((h4_10223 / num(get(q2_10214, NM(126), SITE(1434)))) * 0.5)); Value b_10245 = ({ const Value t2999 = c2_10213; ({ const Value t3000[] = {Value(0.0), add(y_10243, Value((z_10244 / 2.0))), Value(0.0), Value((num(y_10243) - (z_10244 / 2.0)))}; invoke(t2999, NM(301), SITE(1435), t3000, uint32_t(4)); }); });
(void)({ const Value t3001 = b_10245; ({ const Value t3002[] = {Value(0.0), TX(215)}; invoke(t3001, NM(45), SITE(1436), t3002, uint32_t(2)); }); });
(void)({ const Value t3003 = b_10245; ({ const Value t3004[] = {Value(0.3), TX(216)}; invoke(t3003, NM(45), SITE(1437), t3004, uint32_t(2)); }); });
(void)({ const Value t3005 = b_10245; ({ const Value t3006[] = {Value(1.0), TX(217)}; invoke(t3005, NM(45), SITE(1438), t3006, uint32_t(2)); }); });
(void)({ const Value t3007 = b_10245; set(c2_10213, NM(27), t3007, SITE(1439)); t3007; });
(void)({ const Value t3008 = c2_10213; ({ const Value t3009[] = {Value((num(x02_10218) - 1.0)), Value((num(y_10243) - (z_10244 / 2.0))), Value((w_10222 + 2.0)), Value(z_10244)}; invoke(t3008, NM(46), SITE(1440), t3009, uint32_t(4)); }); });
}
} }
(void)({ double t3010 = ((-num(t_10233)) * 0.8); f223(0.0, t3010, f222(Value(0.6)), MISSING, c2_10213, A3_10215, q2_10214); });
}
} else {
if (equal(get(q2_10214, NM(83), SITE(1441)), TX(213))) {
{
(void)({ double t3011 = ((-num(t_10233)) * 1.5); f223(0.0, t3011, f222(Value(0.2)), MISSING, c2_10213, A3_10215, q2_10214); });
(void)({ double t3012 = ((-num(t_10233)) * 0.8); f223(0.0, t3012, f222(Value(0.42)), MISSING, c2_10213, A3_10215, q2_10214); });
Value s2_10246 = ({ const Value t3013 = c2_10213; ({ const Value t3014[] = {Value((X_10228 - (ux_10225 * r4_10227))), Value((Y_10229 - (uy_10226 * r4_10227))), Value((X_10228 + (ux_10225 * r4_10227))), Value((Y_10229 + (uy_10226 * r4_10227)))}; invoke(t3013, NM(301), SITE(1442), t3014, uint32_t(4)); }); });
(void)({ const Value t3015 = s2_10246; ({ const Value t3016[] = {Value(0.0), glue({TX(218), sun_10216, TX(219)})}; invoke(t3015, NM(45), SITE(1443), t3016, uint32_t(2)); }); });
(void)({ const Value t3017 = s2_10246; ({ const Value t3018[] = {Value((num(get(q2_10214, NM(152), SITE(1444))) * 0.7)), glue({TX(218), sun_10216, TX(220)})}; invoke(t3017, NM(45), SITE(1445), t3018, uint32_t(2)); }); });
(void)({ const Value t3019 = s2_10246; ({ const Value t3020[] = {Value(Jmin(1.0, num(add(get(q2_10214, NM(152), SITE(1446)), Value(0.12))))), glue({TX(218), sun_10216, TX(221)})}; invoke(t3019, NM(45), SITE(1447), t3020, uint32_t(2)); }); });
(void)({ const Value t3021 = s2_10246; ({ const Value t3022[] = {Value(1.0), glue({TX(218), sun_10216, TX(222)})}; invoke(t3021, NM(45), SITE(1448), t3022, uint32_t(2)); }); });
(void)f223(0.0, (num(t_10233) * 0.75), s2_10246, MISSING, c2_10213, A3_10215, q2_10214);
}
} else {
{
Value s2_10247 = ({ const Value t3023 = c2_10213; ({ const Value t3024[] = {Value(0.0), y12_10221, Value(0.0), y02_10219}; invoke(t3023, NM(301), SITE(1449), t3024, uint32_t(4)); }); });
(void)({ const Value t3025 = s2_10247; ({ const Value t3026[] = {Value(0.0), TX(223)}; invoke(t3025, NM(45), SITE(1450), t3026, uint32_t(2)); }); });
(void)({ const Value t3027 = s2_10247; ({ const Value t3028[] = {Value(1.0), TX(224)}; invoke(t3027, NM(45), SITE(1451), t3028, uint32_t(2)); }); });
(void)({ double t3029 = (num(t_10233) * 0.8); f223(t3029, (num(t_10233) * 0.55), s2_10247, MISSING, c2_10213, A3_10215, q2_10214); });
(void)({ double t3030 = (num(t_10233) * 0.28); double t3031 = (num(t_10233) * 0.2); f223(t3030, t3031, f222(Value(0.35)), MISSING, c2_10213, A3_10215, q2_10214); });
}
}
}
(void)({ const Value t3032 = c2_10213; invoke(t3032, NM(40), SITE(1452), nullptr, uint32_t(0)); });
(void)({ const Value t3033 = c2_10213; invoke(t3033, NM(35), SITE(1453), nullptr, uint32_t(0)); });
(void)({ const Value t3034 = c2_10213; ({ const Value t3035[] = {get(q2_10214, NM(171), SITE(1454)), TX(194)}; invoke(t3034, NM(121), SITE(1455), t3035, uint32_t(2)); }); });
(void)({ const Value t3036 = TX(225); set(c2_10213, NM(303), t3036, SITE(1456)); t3036; });
Value e_10234 = ({ const Value t3037 = c2_10213; ({ const Value t3038[] = {Value(0.0), y12_10221, Value(0.0), y02_10219}; invoke(t3037, NM(301), SITE(1457), t3038, uint32_t(4)); }); });
(void)({ const Value t3039 = e_10234; ({ const Value t3040[] = {Value(0.0), f222(Value(0.55))}; invoke(t3039, NM(45), SITE(1458), t3040, uint32_t(2)); }); });
(void)({ const Value t3041 = e_10234; ({ const Value t3042[] = {Value(0.35), f222(Value(0.22))}; invoke(t3041, NM(45), SITE(1459), t3042, uint32_t(2)); }); });
(void)({ const Value t3043 = e_10234; ({ const Value t3044[] = {Value(0.6), glue({TX(218), sun_10216, TX(221)})}; invoke(t3043, NM(45), SITE(1460), t3044, uint32_t(2)); }); });
(void)({ const Value t3045 = e_10234; ({ const Value t3046[] = {Value(1.0), glue({TX(218), sun_10216, TX(226)})}; invoke(t3045, NM(45), SITE(1461), t3046, uint32_t(2)); }); });
(void)({ const Value t3047 = e_10234; set(c2_10213, NM(289), t3047, SITE(1462)); t3047; });
(void)({ const double t3048 = Jmin(1.1, (0.4 + (num(t_10233) * 0.5))); set(c2_10213, NM(290), Value(t3048), SITE(1463)); t3048; });
(void)({ const Value t3049 = c2_10213; ({ const Value t3050[] = {get(q2_10214, NM(124), SITE(1464))}; invoke(t3049, NM(291), SITE(1465), t3050, uint32_t(1)); }); });
(void)({ const Value t3051 = c2_10213; invoke(t3051, NM(40), SITE(1466), nullptr, uint32_t(0)); });
(void)({ const Value t3052 = c2_10213; invoke(t3052, NM(40), SITE(1467), nullptr, uint32_t(0)); });
return undefined;
}
// function 20251
Value w231(const Call& c) { (void)c;   const double x12_10268 = num(c.fn->held_()[0]); const double yc_10281 = num(c.fn->held_()[1]);  Value e_10299 = c[0]; 
return listed({listed({Value((x12_10268 - 1.5)), Value(yc_10281)}), listed({Value((x12_10268 + (num(e_10299) / 3.0))), Value((yc_10281 + 0.6))}), listed({add(Value(x12_10268), e_10299), Value((yc_10281 + (num(e_10299) / 3.0)))})});
}
// glow4 24088
Value f307(Value l_10840, Value low9_10841, Value ctx_10757, Value topL_10788, Value footL_10789, Value lum2_10778, Value fill_10777, Value d_10764) { Globals& G = *now_; 
Value g_10842 = ({ const Value t4341 = ctx_10757; ({ const Value t4342[] = {Value(0.0), topL_10788, Value(0.0), footL_10789}; invoke(t4341, NM(301), SITE(2418), t4342, uint32_t(4)); }); }); double n3_10843 = (truthy(element(l_10840, 5.0)) ? 0.62 : (less(lum2_10778, Value(0.7), 1) ? 0.85 : (less(lum2_10778, Value(0.2), 0) ? 0.4 : 0.6))); Value up6_10844 = ({ const Value t4343[] = {element(l_10840, 3.0), element(l_10840, 4.0), Value(n3_10843)}; call(G.mix4_712, undefined, t4343, uint32_t(3)); }); Value down5_10845 = ({ const Value t4344[] = {fill_10777, element(l_10840, 4.0), Value(n3_10843)}; call(G.mix4_712, undefined, t4344, uint32_t(3)); }); double Y_10846 = (equal(element(l_10840, 3.0), fill_10777) ? 0.0 : (1.0 - ({ double t4346 = (num(({ const Value t4345 = get(d_10764, NM(231), SITE(2419)); truthy(t4345) ? t4345 : Value((num(get(d_10764, NM(227), SITE(2420))) * 0.56)); })) - num(footL_10789)); (t4346 / (num(topL_10788) - num(footL_10789))); })));
for (Walk t4347(low9_10841); t4347.next();) { const Value t4348 = listOf(t4347.now()); Value t_10847 = element(t4348, 0.0); Value a3_10848 = element(t4348, 1.0);
(void)({ const Value t4349 = g_10842; ({ const Value t4350[] = {t_10847, glue({TX(218), ({ const Value t4353 = ({ const Value t4351 = (less(t_10847, Value(Y_10846), 0) ? up6_10844 : down5_10845); ({ const Value t4352[] = {regex(TX(310), "gi")}; invoke(t4351, NM(309), SITE(2421), t4352, uint32_t(1)); }); }); ({ const Value t4354[] = {Value(function(w308, "", 1, {}, 2))}; invoke(t4353, NM(16), SITE(2422), t4354, uint32_t(1)); }); }), TX(1), a3_10848, TX(22)})}; invoke(t4349, NM(45), SITE(2423), t4350, uint32_t(2)); }); });
}
return g_10842;
}
// seam 24235
Value f321(Value q2_10911, double w_10912, double al_10913, Value lit8_10792, Value lum2_10778, Value ctx_10757, Value o_10762, double u_10783, Value base11_10785, Value topL_10788, Value footL_10789, Value fill_10777, Value d_10764) { 
if ((!truthy(q2_10911) || !truthy(lengthOf(lit8_10792, SITE(2598))))) {
return undefined;
}
(void)({ const Value t4573 = (less(lum2_10778, Value(0.1), 0) ? TX(365) : TX(370)); set(ctx_10757, NM(289), t4573, SITE(2599)); t4573; });
(void)f303(Value(w_10912), Value((al_10913 * 0.85)), u_10783, ctx_10757, base11_10785);
(void)({ const Value t4574 = ctx_10757; ({ const Value t4575[] = {q2_10911}; invoke(t4574, NM(291), SITE(2600), t4575, uint32_t(1)); }); });
if (!truthy(({ const Value t4576 = get(o_10762, NM(233), SITE(2601)); !truthy(t4576) ? t4576 : Value((w_10912 > 1.3)); }))) {
(void)f320(q2_10911, (w_10912 * 0.8), (al_10913 * 0.38), 0.0, lit8_10792, ctx_10757, u_10783, topL_10788, footL_10789, lum2_10778, fill_10777, d_10764, base11_10785);
}
return undefined;
}
// wire2 37833
Value w396(const Call& c) { (void)c;   Box* M7_11356 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value only2_11353 = c.fn->held_()[1]; const Value Y_11352 = c.fn->held_()[2]; const Value X_11351 = c.fn->held_()[3]; const Value out10_11354 = c.fn->held_()[4];  Value c2_11382 = c[0]; Value l_11383 = c[1]; 
(void)(M7_11356->v = null);
if (truthy(({ const Value t5926 = only2_11353; !truthy(t5926) ? t5926 : Value(!equal(c2_11382, only2_11353)); }))) {
return undefined;
}
Value H7_11384 = ({ const Value t5927 = l_11383; ({ const Value t5928[] = {Value(function(w397, "", 1, {Y_11352, c2_11382, Value(reinterpret_cast<uint64_t>(M7_11356), 0)}, 2))}; invoke(t5927, NM(16), SITE(3586), t5928, uint32_t(1)); }); });
if ((({ Value t5933 = ({ const Value t5929 = global(NM(14), SITE(3587)); ({ Arr* t5930 = array(1); spread(t5930, H7_11384); const Value t5930r = invoke(t5929, NM(130), SITE(3588), t5930->a, uint32_t(t5930->n)); keep(t5930); t5930r; }); }); (num(t5933) - num(({ const Value t5931 = global(NM(14), SITE(3589)); ({ Arr* t5932 = array(1); spread(t5932, H7_11384); const Value t5932r = invoke(t5931, NM(134), SITE(3590), t5932->a, uint32_t(t5932->n)); keep(t5932); t5932r; }); }))); }) > 0.05)) {
return undefined;
}
{ double i_11386 = 1.0;
for (; ({ double t5935 = i_11386; less(Value(t5935), lengthOf(l_11383, SITE(3591)), 0); }); (i_11386 = (i_11386 + 1.0))) {
{
Value p_11387 = ({ Value t5936 = element(element(l_11383, (i_11386 - 1.0)), 0.0); f393(c2_11382, t5936, element(element(l_11383, (i_11386 - 1.0)), 1.0), M7_11356); }); Value q2_11388 = ({ Value t5937 = element(element(l_11383, i_11386), 0.0); f393(c2_11382, t5937, element(element(l_11383, i_11386), 1.0), M7_11356); }); Value a2_11389 = ({ const Value t5938[] = {element(p_11387, 0.0)}; call(X_11351, undefined, t5938, uint32_t(1)); }); Value b_11390 = ({ const Value t5939[] = {element(q2_11388, 0.0)}; call(X_11351, undefined, t5939, uint32_t(1)); }); Value y_11391 = ({ const Value t5940[] = {element(p_11387, 1.0)}; call(Y_11352, undefined, t5940, uint32_t(1)); });
if (((std::fabs((num(b_11390) - num(a2_11389))) > 2.0) && (std::fabs((num(({ const Value t5941[] = {element(q2_11388, 1.0)}; call(Y_11352, undefined, t5941, uint32_t(1)); })) - num(y_11391))) < 0.05))) {
(void)({ const Value t5944 = ({ const Value t5943 = out10_11354; Value t5942 = get(t5943, NM(308), SITE(3592)); if (!truthy(t5942)) { t5942 = Value(array()); set(t5943, NM(308), t5942, SITE(3593)); } t5942; }); ({ const Value t5945[] = {listed({Value(Jmin(num(a2_11389), num(b_11390))), Value(Jmax(num(a2_11389), num(b_11390))), y_11391})}; invoke(t5944, NM(2), SITE(3594), t5945, uint32_t(1)); }); });
}
}
} }
return undefined;
}
// function 37888
Value w404(const Call& c) { (void)c;   const Value t_11421 = c.fn->held_()[0]; const Value o_11418 = c.fn->held_()[1]; const Value m3_11419 = c.fn->held_()[2]; const Value e_11420 = c.fn->held_()[3];  Value i_11422 = c[0]; 
return Value(({ double t5996 = ({ double t5994 = ({ double t5991 = Jpow((1.0 - num(t_11421)), 2.0); (t5991 * num(element(o_11418, i_11422))); }); (t5994 + ({ double t5993 = ({ double t5992 = (2.0 * num(t_11421)); (t5992 * (1.0 - num(t_11421))); }); (t5993 * num(element(m3_11419, i_11422))); })); }); (t5996 + ({ double t5995 = (num(t_11421) * num(t_11421)); (t5995 * num(element(e_11420, i_11422))); })); }));
}
// chalet 41723
Value f536(Value K2_12500, Value x_12501, Value y_12502, Value m3_12503, Value o_12504) { Globals& G = *now_; 
const Value t8056 = K2_12500; needObject(t8056); Value c2_12505 = get(t8056, NM(186), SITE(4932)); Value css12_12506 = get(t8056, NM(479), SITE(4933)); Value mixc18_12507 = get(t8056, NM(480), SITE(4934)); Value L5_12508 = get(t8056, NM(207), SITE(4935)); Value mat5_12510 = ({ const Value t8058 = get(o_12504, NM(484), SITE(4936)); truthy(t8058) ? t8058 : ({ const Value t8057[] = {K2_12500}; call(G.near2_1288, undefined, t8057, uint32_t(1)); }); }); Value w_12511 = ({ const Value t8059 = get(o_12504, NM(4), SITE(4937)); truthy(t8059) ? t8059 : Value(10.0); }); Value fl_12512 = ({ const Value t8060 = get(o_12504, NM(503), SITE(4938)); truthy(t8060) ? t8060 : Value(1.0); }); Value front7_12513 = ({ const Value t8061 = get(o_12504, NM(149), SITE(4939)); !t8061.none() ? t8061 : Value(less(f537(1.0, o_12504), Value(0.6), 0)); }); bool all6_12514 = less(m3_12503, Value(3.2), 1); Value wood5_12515 = ({ Value t8062 = G.WOOD_1284; element(t8062, double(i32((num(f537(2.0, o_12504)) * 4.0)) | i32(0.0))); }); Value plaster_12516 = ({ Value t8063 = G.PLASTER2_1285; element(t8063, double(i32((num(f537(3.0, o_12504)) * 4.0)) | i32(0.0))); }); double H1_12517 = ((!truthy(get(o_12504, NM(606), SITE(4940))) && less(f537(4.0, o_12504), Value(0.2), 0)) ? 0.7 : 2.7); double H7_12518 = (H1_12517 + (num(fl_12512) * 2.55)); double ov5_12519 = (truthy(front7_12513) ? 1.15 : 0.9); double rise_12520 = (truthy(front7_12513) ? (num(w_12511) * (0.21 + (0.04 * num(f537(5.0, o_12504))))) : (2.3 + (0.6 * num(f537(5.0, o_12504))))); Value white2_12523 = get(K2_12500, NM(559), SITE(4941)); Value ink2_12524 = ({ const Value t8064 = get(o_12504, NM(190), SITE(4942)); truthy(t8064) ? t8064 : get(K2_12500, NM(190), SITE(4943)); });
(void)({ const Value t8065 = ink2_12524; set(c2_12505, NM(289), t8065, SITE(4944)); t8065; });
(void)({ const double t8066 = (less(m3_12503, Value(3.0), 1) ? 1.0 : 0.7); set(c2_12505, NM(290), Value(t8066), SITE(4945)); t8066; });
(void)({ const Value t8067 = TX(225); set(c2_12505, NM(303), t8067, SITE(4946)); t8067; });
(void)({ Value t8069 = listed({listed({Value(0.0), Value((-0.3))}), listed({Value(0.0), Value(H1_12517)}), listed({w_12511, Value(H1_12517)}), listed({w_12511, Value((-0.3))})}); f540(t8069, ({ const Value t8068[] = {plaster_12516}; call(mat5_12510, undefined, t8068, uint32_t(1)); }), undefined, c2_12505, x_12501, m3_12503, y_12502); });
if (truthy(front7_12513)) {
(void)({ Value t8071 = listed({listed({Value(0.0), Value(H1_12517)}), listed({Value(0.0), Value(H7_12518)}), listed({Value((num(w_12511) / 2.0)), Value((H7_12518 + (rise_12520 * 1.02)))}), listed({w_12511, Value(H7_12518)}), listed({w_12511, Value(H1_12517)})}); f540(t8071, ({ const Value t8070[] = {wood5_12515}; call(mat5_12510, undefined, t8070, uint32_t(1)); }), undefined, c2_12505, x_12501, m3_12503, y_12502); });
} else {
(void)({ Value t8073 = listed({listed({Value(0.0), Value(H1_12517)}), listed({Value(0.0), Value(H7_12518)}), listed({w_12511, Value(H7_12518)}), listed({w_12511, Value(H1_12517)})}); f540(t8073, ({ const Value t8072[] = {wood5_12515}; call(mat5_12510, undefined, t8072, uint32_t(1)); }), undefined, c2_12505, x_12501, m3_12503, y_12502); });
}
if (all6_12514) {
{
(void)({ const Value t8078 = ({ const Value t8074[] = {({ const Value t8075[] = {({ const Value t8076 = L5_12508; ({ const Value t8077[] = {wood5_12515}; invoke(t8076, NM(193), SITE(4947), t8077, uint32_t(1)); }); }), listed({Value(20.0), Value(16.0), Value(12.0)}), Value(0.5)}; call(mixc18_12507, undefined, t8075, uint32_t(3)); }), Value(0.5)}; call(css12_12506, undefined, t8074, uint32_t(2)); }); set(c2_12505, NM(289), t8078, SITE(4948)); t8078; });
(void)({ const double t8079 = 0.6; set(c2_12505, NM(290), Value(t8079), SITE(4949)); t8079; });
(void)({ const Value t8080 = c2_12505; invoke(t8080, NM(119), SITE(4950), nullptr, uint32_t(0)); });
{ double b_12544 = (H1_12517 + 0.42);
for (; (b_12544 < H7_12518); (void)(b_12544 = (b_12544 + 0.42))) {
{
(void)({ const Value t8082 = c2_12505; ({ const Value t8083[] = {f538(Value(0.0), x_12501, m3_12503), Value(f539(Value(b_12544), y_12502, m3_12503))}; invoke(t8082, NM(326), SITE(4951), t8083, uint32_t(2)); }); });
(void)({ const Value t8084 = c2_12505; ({ const Value t8085[] = {f538(w_12511, x_12501, m3_12503), Value(f539(Value(b_12544), y_12502, m3_12503))}; invoke(t8084, NM(276), SITE(4952), t8085, uint32_t(2)); }); });
}
} }
(void)({ const Value t8086 = c2_12505; invoke(t8086, NM(291), SITE(4953), nullptr, uint32_t(0)); });
(void)({ const Value t8087 = ink2_12524; set(c2_12505, NM(289), t8087, SITE(4954)); t8087; });
}
}
double nw_12526 = Jmax(1.0, Jround((num(w_12511) / 2.5))); Value pane10_12527 = ({ const Value t8088[] = {({ const Value t8089 = L5_12508; ({ const Value t8090[] = {listed({Value(64.0), Value(78.0), Value(88.0)})}; invoke(t8089, NM(193), SITE(4955), t8090, uint32_t(1)); }); }), get(L5_12508, NM(104), SITE(4956)), Value(0.3)}; call(mixc18_12507, undefined, t8088, uint32_t(3)); }); Value shut3_12528 = ({ const Value t8091[] = {(less(f537(6.0, o_12504), Value(0.5), 0) ? listed({Value(85.0), Value(104.0), Value(72.0)}) : listed({Value(158.0), Value(60.0), Value(48.0)}))}; call(mat5_12510, undefined, t8091, uint32_t(1)); }); Value hung3_12529 = Value(array());
if (less(m3_12503, Value(0.9), 1)) {
{ double f3_12545 = 0.0;
for (; less(Value(f3_12545), fl_12512, 2); (f3_12545 = (f3_12545 + 1.0))) {
{
double b_12546 = (truthy(f3_12545) ? ((H1_12517 + ((f3_12545 - 1.0) * 2.55)) + 0.75) : 0.95);
if ((!truthy(f3_12545) && (H1_12517 < 2.0))) {
continue;
}
{ double e_12547 = 0.0;
for (; (e_12547 < nw_12526); (e_12547 = (e_12547 + 1.0))) {
{
double a2_12548 = (((num(w_12511) * (e_12547 + 0.5)) / nw_12526) - 0.45); Value on14_12549 = ({ const Value t8094 = L5_12508; ({ const Value t8095[] = {({ const Value t8096[] = {get(o_12504, NM(516), SITE(4957)), Value((20.0 + f3_12545)), Value(e_12547)}; call(G.hash_268, undefined, t8096, uint32_t(3)); }), ({ const Value t8097[] = {get(o_12504, NM(516), SITE(4958)), Value((30.0 + f3_12545)), Value(e_12547)}; call(G.hash_268, undefined, t8097, uint32_t(3)); })}; invoke(t8094, NM(154), SITE(4959), t8095, uint32_t(2)); }); });
if ((((f3_12545 == ((H1_12517 < 2.0) ? 1.0 : 0.0)) && (e_12547 == double(i32(nw_12526) >> (u32(1.0) & 31)))) && all6_12514)) {
{
double b1_12550 = ((H1_12517 < 2.0) ? H1_12517 : 0.0);
if (truthy(b1_12550)) {
{
(void)({ const Value t8099 = ({ const Value t8098[] = {listed({Value(150.0), Value(144.0), Value(134.0)})}; call(mat5_12510, undefined, t8098, uint32_t(1)); }); set(c2_12505, NM(27), t8099, SITE(4960)); t8099; });
(void)({ const Value t8100 = c2_12505; ({ const Value t8101[] = {f538(Value((a2_12548 - 0.3)), x_12501, m3_12503), Value(f539(Value(0.35), y_12502, m3_12503)), Value((1.55 * num(m3_12503))), Value((0.35 * num(m3_12503)))}; invoke(t8100, NM(46), SITE(4961), t8101, uint32_t(4)); }); });
(void)({ const Value t8102 = c2_12505; ({ const Value t8103[] = {f538(Value((a2_12548 - 0.1)), x_12501, m3_12503), Value(f539(Value(b1_12550), y_12502, m3_12503)), Value((1.15 * num(m3_12503))), Value(((b1_12550 - 0.3) * num(m3_12503)))}; invoke(t8102, NM(46), SITE(4962), t8103, uint32_t(4)); }); });
}
}
(void)({ const Value t8105 = ({ const Value t8104[] = {((H1_12517 < 2.0) ? listed({Value(66.0), Value(46.0), Value(34.0)}) : listed({Value(92.0), Value(62.0), Value(44.0)}))}; call(mat5_12510, undefined, t8104, uint32_t(1)); }); set(c2_12505, NM(27), t8105, SITE(4963)); t8105; });
(void)({ const Value t8106 = c2_12505; ({ const Value t8107[] = {f538(Value(a2_12548), x_12501, m3_12503), Value(f539(Value((b1_12550 + 2.0)), y_12502, m3_12503)), Value((0.95 * num(m3_12503))), Value((2.0 * num(m3_12503)))}; invoke(t8106, NM(46), SITE(4964), t8107, uint32_t(4)); }); });
continue;
}
}
(void)({ const Value t8110 = ({ const Value t8108[] = {({ const Value t8109[] = {pane10_12527, G.WARM6_1283, Value((0.92 * num(on14_12549)))}; call(mixc18_12507, undefined, t8109, uint32_t(3)); })}; call(css12_12506, undefined, t8108, uint32_t(1)); }); set(c2_12505, NM(27), t8110, SITE(4965)); t8110; });
(void)({ const Value t8111 = c2_12505; ({ const Value t8112[] = {f538(Value(a2_12548), x_12501, m3_12503), Value(f539(Value((b_12546 + 1.05)), y_12502, m3_12503)), Value(Jmax(1.0, (0.9 * num(m3_12503)))), Value(Jmax(1.1, (1.05 * num(m3_12503))))}; invoke(t8111, NM(46), SITE(4966), t8112, uint32_t(4)); }); });
if (all6_12514) {
(void)({ const Value t8113 = hung3_12529; ({ const Value t8114[] = {f538(Value(a2_12548), x_12501, m3_12503), Value(f539(Value((b_12546 + 1.05)), y_12502, m3_12503))}; invoke(t8113, NM(2), SITE(4967), t8114, uint32_t(2)); }); });
}
}
} }
}
} }
}
if (truthy(lengthOf(hung3_12529, SITE(4968)))) {
{
(void)({ const Value t8115 = c2_12505; invoke(t8115, NM(119), SITE(4969), nullptr, uint32_t(0)); });
{ double e_12551 = 0.0;
for (; ({ double t8117 = e_12551; less(Value(t8117), lengthOf(hung3_12529, SITE(4970)), 0); }); (void)(e_12551 = (e_12551 + 2.0))) {
{
(void)({ const Value t8118 = c2_12505; ({ const Value t8119[] = {Value(({ Value t8120 = element(hung3_12529, e_12551); (num(t8120) - (0.42 * num(m3_12503))); })), element(hung3_12529, (e_12551 + 1.0)), Value((0.36 * num(m3_12503))), Value((1.05 * num(m3_12503)))}; invoke(t8118, NM(120), SITE(4971), t8119, uint32_t(4)); }); });
(void)({ const Value t8121 = c2_12505; ({ const Value t8122[] = {({ Value t8123 = element(hung3_12529, e_12551); add(t8123, Value((0.96 * num(m3_12503)))); }), element(hung3_12529, (e_12551 + 1.0)), Value((0.36 * num(m3_12503))), Value((1.05 * num(m3_12503)))}; invoke(t8121, NM(120), SITE(4972), t8122, uint32_t(4)); }); });
}
} }
(void)({ const Value t8124 = shut3_12528; set(c2_12505, NM(27), t8124, SITE(4973)); t8124; });
(void)({ const Value t8125 = c2_12505; invoke(t8125, NM(204), SITE(4974), nullptr, uint32_t(0)); });
(void)({ const Value t8126 = c2_12505; invoke(t8126, NM(119), SITE(4975), nullptr, uint32_t(0)); });
{ double e_12552 = 0.0;
for (; ({ double t8128 = e_12552; less(Value(t8128), lengthOf(hung3_12529, SITE(4976)), 0); }); (void)(e_12552 = (e_12552 + 2.0))) {
(void)({ const Value t8129 = c2_12505; ({ const Value t8130[] = {element(hung3_12529, e_12552), element(hung3_12529, (e_12552 + 1.0)), Value((0.9 * num(m3_12503))), Value((1.05 * num(m3_12503)))}; invoke(t8129, NM(120), SITE(4977), t8130, uint32_t(4)); }); });
} }
(void)({ const double t8131 = 0.7; set(c2_12505, NM(290), Value(t8131), SITE(4978)); t8131; });
(void)({ const Value t8132 = c2_12505; invoke(t8132, NM(291), SITE(4979), nullptr, uint32_t(0)); });
}
}
if ((all6_12514 || less(m3_12503, Value(1.6), 1))) {
{
{ double f3_12553 = ((H1_12517 < 2.0) ? 2.0 : 1.0);
for (; less(Value(f3_12553), fl_12512, 2); (f3_12553 = (f3_12553 + 1.0))) {
if (({ Value t8135 = ({ const Value t8134[] = {get(o_12504, NM(516), SITE(4980)), Value(40.0), Value(f3_12553)}; call(G.hash_268, undefined, t8134, uint32_t(3)); }); less(t8135, Value((truthy(front7_12513) ? 0.9 : 0.5)), 0); })) {
{
double b_12554 = ((H1_12517 + ((f3_12553 - 1.0) * 2.55)) - 0.08);
(void)({ const Value t8137 = ({ const Value t8136[] = {listed({Value((num(element(wood5_12515, 0.0)) * 0.8)), Value((num(element(wood5_12515, 1.0)) * 0.78)), Value((num(element(wood5_12515, 2.0)) * 0.76))})}; call(mat5_12510, undefined, t8136, uint32_t(1)); }); set(c2_12505, NM(27), t8137, SITE(4981)); t8137; });
(void)({ const Value t8138 = c2_12505; ({ const Value t8139[] = {f538(Value((-0.35)), x_12501, m3_12503), Value(f539(Value((b_12554 + 0.82)), y_12502, m3_12503)), Value((num(add(w_12511, Value(0.7))) * num(m3_12503))), Value((0.82 * num(m3_12503)))}; invoke(t8138, NM(46), SITE(4982), t8139, uint32_t(4)); }); });
if (all6_12514) {
{
(void)({ const double t8140 = 0.8; set(c2_12505, NM(290), Value(t8140), SITE(4983)); t8140; });
(void)({ const Value t8141 = c2_12505; ({ const Value t8142[] = {f538(Value((-0.35)), x_12501, m3_12503), Value(f539(Value((b_12554 + 0.82)), y_12502, m3_12503)), Value((num(add(w_12511, Value(0.7))) * num(m3_12503))), Value((0.82 * num(m3_12503)))}; invoke(t8141, NM(607), SITE(4984), t8142, uint32_t(4)); }); });
}
}
if ((less(white2_12523, Value(0.3), 0) && less(get(L5_12508, NM(502), SITE(4985)), Value(0.1), 1))) {
{
double s2_12555 = 0.34;
(void)({ const Value t8145 = ({ const Value t8143[] = {({ Value t8144 = G.FLOWER_1287; element(t8144, double(i32((num(f537(7.0, o_12504)) * 3.0)) | i32(0.0))); })}; call(mat5_12510, undefined, t8143, uint32_t(1)); }); set(c2_12505, NM(27), t8145, SITE(4986)); t8145; });
(void)({ const Value t8146 = c2_12505; invoke(t8146, NM(119), SITE(4987), nullptr, uint32_t(0)); });
{ double a2_12556 = (-0.2);
for (; ({ double t8148 = a2_12556; less(Value(t8148), add(w_12511, Value(0.2)), 0); }); (void)(a2_12556 = (a2_12556 + s2_12555))) {
if (less(({ const Value t8149[] = {get(o_12504, NM(516), SITE(4988)), Value(double(i32((a2_12556 * 10.0)) | i32(0.0))), Value(f3_12553)}; call(G.hash_268, undefined, t8149, uint32_t(3)); }), Value(0.8), 0)) {
{
double R6_12557 = Jmax(0.6, (0.16 * num(m3_12503)));
(void)({ const Value t8150 = c2_12505; ({ const Value t8151[] = {add(f538(Value(a2_12556), x_12501, m3_12503), Value(R6_12557)), Value(f539(Value((b_12554 + 0.92)), y_12502, m3_12503))}; invoke(t8150, NM(326), SITE(4989), t8151, uint32_t(2)); }); });
(void)({ const Value t8152 = c2_12505; ({ const Value t8153[] = {f538(Value(a2_12556), x_12501, m3_12503), Value(f539(Value(((b_12554 + 0.92) + (0.1 * num(({ const Value t8154[] = {Value(double(i32((a2_12556 * 9.0)) | i32(0.0))), Value(3.0)}; call(G.hash_268, undefined, t8154, uint32_t(2)); }))))), y_12502, m3_12503)), Value(R6_12557), Value(0.0), Value(G.TAU11_1281)}; invoke(t8152, NM(275), SITE(4990), t8153, uint32_t(5)); }); });
}
}
} }
(void)({ const Value t8155 = c2_12505; invoke(t8155, NM(204), SITE(4991), nullptr, uint32_t(0)); });
}
}
}
}
} }
}
}
(void)({ const double t8156 = (less(m3_12503, Value(3.0), 1) ? 1.0 : 0.7); set(c2_12505, NM(290), Value(t8156), SITE(4992)); t8156; });
Value roof6_12530 = ({ const Value t8158 = ({ const Value t8157 = get(mat5_12510, NM(501), SITE(4993)); truthy(t8157) ? t8157 : mat5_12510; }); ({ const Value t8159[] = {({ Value t8160 = G.ROOFS_1286; element(t8160, double(i32((num(f537(8.0, o_12504)) * 4.0)) | i32(0.0))); })}; call(t8158, undefined, t8159, uint32_t(1)); }); }); double th2_12531 = 0.34; double k_12532 = (rise_12520 / (num(w_12511) / 2.0));
if (truthy(front7_12513)) {
{
(void)f540(listed({listed({Value((-ov5_12519)), Value((H7_12518 - (ov5_12519 * k_12532)))}), listed({Value((num(w_12511) / 2.0)), Value((H7_12518 + rise_12520))}), listed({add(w_12511, Value(ov5_12519)), Value((H7_12518 - (ov5_12519 * k_12532)))}), listed({add(w_12511, Value(ov5_12519)), Value(((H7_12518 - (ov5_12519 * k_12532)) + th2_12531))}), listed({Value((num(w_12511) / 2.0)), Value(((H7_12518 + rise_12520) + (th2_12531 * 1.2)))}), listed({Value((-ov5_12519)), Value(((H7_12518 - (ov5_12519 * k_12532)) + th2_12531))})}), roof6_12530, undefined, c2_12505, x_12501, m3_12503, y_12502);
if (less(white2_12523, Value(0.25), 1)) {
{
double s2_12558 = (0.62 * num(white2_12523));
(void)({ Value t8164 = listed({listed({Value(((-ov5_12519) - 0.1)), Value(((H7_12518 - (ov5_12519 * k_12532)) + th2_12531))}), listed({Value((num(w_12511) / 2.0)), Value(((H7_12518 + rise_12520) + (th2_12531 * 1.2)))}), listed({add(add(w_12511, Value(ov5_12519)), Value(0.1)), Value(((H7_12518 - (ov5_12519 * k_12532)) + th2_12531))}), listed({add(add(w_12511, Value(ov5_12519)), Value(0.05)), Value((((H7_12518 - (ov5_12519 * k_12532)) + th2_12531) + (s2_12558 * 0.8)))}), listed({Value(((num(w_12511) / 2.0) + 0.5)), Value((((H7_12518 + rise_12520) + th2_12531) + s2_12558))}), listed({Value(((num(w_12511) / 2.0) - 0.5)), Value((((H7_12518 + rise_12520) + th2_12531) + s2_12558))}), listed({Value(((-ov5_12519) - 0.05)), Value((((H7_12518 - (ov5_12519 * k_12532)) + th2_12531) + (s2_12558 * 0.8)))})}); Value t8165 = ({ const Value t8161[] = {({ const Value t8162[] = {get(L5_12508, NM(104), SITE(4994)), listed({Value(222.0), Value(229.0), Value(236.0)}), Value(({ double t8163 = (0.16 + (0.16 * num(get(L5_12508, NM(548), SITE(4995))))); (t8163 + (0.7 * num(get(L5_12508, NM(502), SITE(4996))))); }))}; call(mixc18_12507, undefined, t8162, uint32_t(3)); })}; call(css12_12506, undefined, t8161, uint32_t(1)); }); f540(t8164, t8165, Value(less(m3_12503, Value(2.0), 1)), c2_12505, x_12501, m3_12503, y_12502); });
}
}
}
} else {
{
(void)f540(listed({listed({Value((-ov5_12519)), Value((H7_12518 - 0.25))}), listed({Value(((-ov5_12519) + 0.5)), Value((H7_12518 + rise_12520))}), listed({Value((num(add(w_12511, Value(ov5_12519))) - 0.5)), Value((H7_12518 + rise_12520))}), listed({add(w_12511, Value(ov5_12519)), Value((H7_12518 - 0.25))})}), roof6_12530, undefined, c2_12505, x_12501, m3_12503, y_12502);
if ((all6_12514 && less(white2_12523, Value(0.4), 0))) {
{
(void)({ const Value t8166 = c2_12505; invoke(t8166, NM(119), SITE(4997), nullptr, uint32_t(0)); });
{ double e_12559 = 1.0;
for (; (e_12559 < 5.0); (e_12559 = (e_12559 + 1.0))) {
{
double b_12560 = ((H7_12518 - 0.25) + (((rise_12520 + 0.25) * e_12559) / 5.0));
(void)({ const Value t8168 = c2_12505; ({ const Value t8169[] = {f538(Value(((-ov5_12519) + ((0.5 * e_12559) / 5.0))), x_12501, m3_12503), Value(f539(Value(b_12560), y_12502, m3_12503))}; invoke(t8168, NM(326), SITE(4998), t8169, uint32_t(2)); }); });
(void)({ const Value t8170 = c2_12505; ({ const Value t8171[] = {f538(Value(({ Value t8172 = add(w_12511, Value(ov5_12519)); (num(t8172) - ((0.5 * e_12559) / 5.0)); })), x_12501, m3_12503), Value(f539(Value(b_12560), y_12502, m3_12503))}; invoke(t8170, NM(276), SITE(4999), t8171, uint32_t(2)); }); });
}
} }
(void)({ const Value t8173 = c2_12505; const Value t8175 = get(t8173, NM(30), SITE(5000)); const double t8176 = (num(t8175) * 0.4); set(t8173, NM(30), Value(t8176), SITE(5001)); t8176; });
(void)({ const double t8177 = 0.6; set(c2_12505, NM(290), Value(t8177), SITE(5002)); t8177; });
(void)({ const Value t8178 = c2_12505; invoke(t8178, NM(291), SITE(5003), nullptr, uint32_t(0)); });
(void)({ const Value t8179 = c2_12505; const Value t8181 = get(t8179, NM(30), SITE(5004)); const double t8182 = (num(t8181) / 0.4); set(t8179, NM(30), Value(t8182), SITE(5005)); t8182; });
(void)({ const double t8183 = 1.0; set(c2_12505, NM(290), Value(t8183), SITE(5006)); t8183; });
}
}
if (less(white2_12523, Value(0.25), 1)) {
(void)({ Value t8187 = listed({listed({Value((-ov5_12519)), Value((H7_12518 - 0.1))}), listed({Value(((-ov5_12519) + 0.45)), Value((H7_12518 + rise_12520))}), listed({Value(((-ov5_12519) + 0.8)), Value(((H7_12518 + rise_12520) + (0.5 * num(white2_12523))))}), listed({Value((num(add(w_12511, Value(ov5_12519))) - 0.8)), Value(((H7_12518 + rise_12520) + (0.5 * num(white2_12523))))}), listed({Value((num(add(w_12511, Value(ov5_12519))) - 0.45)), Value((H7_12518 + rise_12520))}), listed({add(w_12511, Value(ov5_12519)), Value((H7_12518 - 0.1))}), listed({Value((num(w_12511) * 0.72)), Value((H7_12518 + 0.25))}), listed({Value((num(w_12511) * 0.4)), Value((H7_12518 - 0.05))})}); Value t8188 = ({ const Value t8184[] = {({ const Value t8185[] = {get(L5_12508, NM(104), SITE(5007)), listed({Value(222.0), Value(229.0), Value(236.0)}), Value(({ double t8186 = (0.16 + (0.16 * num(get(L5_12508, NM(548), SITE(5008))))); (t8186 + (0.7 * num(get(L5_12508, NM(502), SITE(5009))))); }))}; call(mixc18_12507, undefined, t8185, uint32_t(3)); })}; call(css12_12506, undefined, t8184, uint32_t(1)); }); f540(t8187, t8188, Value(less(m3_12503, Value(2.0), 1)), c2_12505, x_12501, m3_12503, y_12502); });
}
}
}
double cx_12533 = (num(w_12511) * (0.62 + (0.2 * num(f537(9.0, o_12504))))); double cb_12534 = (truthy(front7_12513) ? (H7_12518 + (rise_12520 * (1.0 - ({ double t8189 = std::fabs((cx_12533 - (num(w_12511) / 2.0))); (t8189 / (num(w_12511) / 2.0)); })))) : (H7_12518 + (rise_12520 * 0.7)));
if (less(m3_12503, Value(1.2), 1)) {
{
(void)({ const Value t8191 = ({ const Value t8190[] = {listed({Value(170.0), Value(160.0), Value(146.0)})}; call(mat5_12510, undefined, t8190, uint32_t(1)); }); set(c2_12505, NM(27), t8191, SITE(5010)); t8191; });
(void)({ const Value t8192 = c2_12505; invoke(t8192, NM(119), SITE(5011), nullptr, uint32_t(0)); });
(void)({ const Value t8193 = c2_12505; ({ const Value t8194[] = {f538(Value(cx_12533), x_12501, m3_12503), Value(f539(Value((cb_12534 + 1.5)), y_12502, m3_12503)), Value((0.7 * num(m3_12503))), Value((1.6 * num(m3_12503)))}; invoke(t8193, NM(120), SITE(5012), t8194, uint32_t(4)); }); });
(void)({ const Value t8195 = c2_12505; invoke(t8195, NM(204), SITE(5013), nullptr, uint32_t(0)); });
(void)({ const Value t8196 = c2_12505; invoke(t8196, NM(291), SITE(5014), nullptr, uint32_t(0)); });
}
}
if ((less(m3_12503, Value(1.0), 1) && ({ Value t8199 = f537(10.0, o_12504); less(t8199, Value((0.6 * ({ Value t8198 = ({ const Value t8197[] = {get(get(K2_12500, NM(504), SITE(5015)), NM(608), SITE(5016)), Value(14.0), Value(6.0)}; call(G.ease_267, undefined, t8197, uint32_t(3)); }); Jmax(num(t8198), num(get(L5_12508, NM(65), SITE(5017)))); }))), 0); }))) {
(void)({ const Value t8200[] = {K2_12500, f538(Value((cx_12533 + 0.35)), x_12501, m3_12503), Value(f539(Value((cb_12534 + 1.6)), y_12502, m3_12503)), m3_12503, f537(11.0, o_12504)}; call(G.smoke_1292, undefined, t8200, uint32_t(5)); });
}
return undefined;
}
// function 47899
Value w664(const Call& c) { (void)c;   const Value was_13256 = c.fn->held_()[0];  Value q2_13447 = c[0]; 
return Value(!truthy(({ const Value t10170 = was_13256; ({ const Value t10171[] = {element(q2_13447, 0.0)}; invoke(t10170, NM(443), SITE(6209), t10171, uint32_t(1)); }); })));
}
// put7 48105
Value f746(Value s2_13701, Value p_13702, Value q2_13703, Value r4_13698) { Globals& G = *now_; 
Value A3_13704 = element(G.SHAPES_292, p_13702); Value B14_13705 = element(G.SHAPES_292, q2_13703);
if (({ Value t10499 = get(A3_13704, NM(126), SITE(6507)); !equal(t10499, get(B14_13705, NM(126), SITE(6508))); })) {
(void)({ const Value t10500 = r4_13698; ({ const Value t10501[] = {made(SHAPE(112), {Value((num(s2_13701) - num(({ const Value t10502[] = {p_13702, q2_13703}; call(G.taper_310, undefined, t10502, uint32_t(2)); })))), Value(1.0), get(A3_13704, NM(126), SITE(6509)), get(B14_13705, NM(126), SITE(6510))})}; invoke(t10500, NM(2), SITE(6511), t10501, uint32_t(1)); }); });
}
if (({ Value t10503 = get(A3_13704, NM(302), SITE(6512)); !equal(t10503, get(B14_13705, NM(302), SITE(6513))); })) {
(void)({ const Value t10504 = r4_13698; ({ const Value t10505[] = {made(SHAPE(112), {add(s2_13701, ({ const Value t10506[] = {p_13702, q2_13703}; call(G.taper_310, undefined, t10506, uint32_t(2)); })), Value((-1.0)), get(B14_13705, NM(302), SITE(6514)), get(A3_13704, NM(302), SITE(6515))})}; invoke(t10504, NM(2), SITE(6516), t10505, uint32_t(1)); }); });
}
return undefined;
}
// function 48440
Value w792(const Call& c) { (void)c;   const Value q2_13927 = c.fn->held_()[0];  Value c3_13929 = c[0]; 
return Value((std::fabs(({ Value t10720 = get(c3_13929, NM(481), SITE(6664)); (num(t10720) - num(get(q2_13927, NM(481), SITE(6665)))); })) < 3.0));
}
// function 49335
Value w828(const Call& c) { (void)c;   const double x02_14188 = num(c.fn->held_()[0]); const double x12_14189 = num(c.fn->held_()[1]);  Value t_14207 = c[0]; 
return Value(((x02_14188 > (num(get(t_14207, NM(60), SITE(6953))) - 4.0)) && less(Value(x12_14189), add(get(t_14207, NM(129), SITE(6954)), Value(4.0)), 0)));
}
// function 49372
Value w835(const Call& c) { (void)c;     Value q2_14234 = c[0]; 
return Value((equal(get(q2_14234, NM(83), SITE(6996)), TX(54)) || equal(get(q2_14234, NM(83), SITE(6997)), TX(55))));
}
// function 50140
Value w861(const Call& c) { (void)c;   const Value D11_14408 = c.fn->held_()[0]; const Value ground8_14411 = c.fn->held_()[1]; const Value o_14410 = c.fn->held_()[2]; const Value z_14412 = c.fn->held_()[3]; const double high4_14420 = num(c.fn->held_()[4]); const Value prof_14415 = c.fn->held_()[5]; const double near14_14416 = num(c.fn->held_()[6]); const double reach9_14417 = num(c.fn->held_()[7]); const Value q2_14419 = c.fn->held_()[8]; const double k_14418 = num(c.fn->held_()[9]); const Value S44_14409 = c.fn->held_()[10];  Value e_14425 = c[0]; 
return ({ Value t11428 = get(o_14410, NM(481), SITE(7227)); Value t11429 = get(o_14410, NM(552), SITE(7228)); double t11430 = ((num(e_14425) * num(get(S44_14409, NM(452), SITE(7229)))) * 0.5); f857(D11_14408, ground8_14411, t11428, t11429, z_14412, high4_14420, prof_14415, near14_14416, reach9_14417, q2_14419, k_14418, t11430, ((num(e_14425) * num(get(S44_14409, NM(191), SITE(7230)))) / 2.0)); });
}
// function 50949
Value w895(const Call& c) { (void)c;     Value x_14747 = c[0]; 
return x_14747;
}
// function 50981
Value w896(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_14717 = c.fn->held_()[0]; const Value o_14718 = c.fn->held_()[1]; const double m3_14721 = num(c.fn->held_()[2]); const double w_14732 = num(c.fn->held_()[3]); const Value night_2_14736 = c.fn->held_()[4];  Value e_14753 = c[0]; Value i_14754 = c[1]; 
return ({ const Value t12251[] = {c2_14717, o_14718, e_14753, i_14754, Value(m3_14721), Value(w_14732), night_2_14736}; call(G.carried2_7445, undefined, t12251, uint32_t(7)); });
}
// crowd2 54793
Value f922(Value l_14998, Value id_14999, Value now4_15000, Value road7_15001) { Globals& G = *now_; 
if (equal(id_14999, TX(191))) {
return ({ const Value t12827[] = {Value(1.0), Value(0.75), ({ const Value t12828 = get(now4_15000, NM(65), SITE(8325)); truthy(t12828) ? t12828 : Value(0.0); })}; call(G.mix3_265, undefined, t12827, uint32_t(3)); });
}
double a2_15002 = 0.0; Value b_15003 = Value(0.0);
for (Walk t12829(l_14998); t12829.next();) { Value e_15004 = t12829.now();
{
if (truthy(({ const Value t12833 = element(e_15004, 4.0); !truthy(t12833) ? t12833 : Value(!truthy(({ const Value t12830 = e_15004; const Value t12831 = element(t12830, Value(4.0)); ({ const Value t12832[] = {now4_15000}; call(t12831, t12830, t12832, uint32_t(1)); }); }))); }))) {
continue;
}
(void)(a2_15002 = ({ double t12835 = a2_15002; (t12835 + ({ Value t12834 = element(e_15004, 1.0); (num(t12834) * num(f921(element(e_15004, 0.0), id_14999, now4_15000, road7_15001))); })); }));
(void)(b_15003 = ({ Value t12836 = b_15003; add(t12836, element(e_15004, 1.0)); }));
}
}
return Value(({ double t12838 = (less(b_15003, Value(0.0), 1) ? ({ double t12837 = a2_15002; (t12837 / num(b_15003)); }) : 1.0); Jmin(t12838, ((equal(road7_15001, TX(41)) || equal(road7_15001, TX(594))) ? 1.25 : 1.0)); }));
}
// area6 57517
Value f966(Value p_15411, Value col_15412, Value ink2_15413, Value c2_15320, bool big4_15333, Value line10_15330, double w_15327, Value got_15347) { if (missing(ink2_15413)) ink2_15413 = Value(true); 
(void)f955(got_15347, c2_15320, big4_15333, w_15327, line10_15330);
(void)({ const Value t13668 = c2_15320; invoke(t13668, NM(119), SITE(8902), nullptr, uint32_t(0)); });
(void)({ const Value t13669 = p_15411; ({ const Value t13670[] = {Value(function(w967, "", 2, {c2_15320}, 2))}; invoke(t13669, NM(21), SITE(8903), t13670, uint32_t(1)); }); });
(void)({ const Value t13671 = c2_15320; invoke(t13671, NM(277), SITE(8904), nullptr, uint32_t(0)); });
(void)({ const Value t13672 = col_15412; set(c2_15320, NM(27), t13672, SITE(8905)); t13672; });
(void)({ const Value t13673 = c2_15320; invoke(t13673, NM(204), SITE(8906), nullptr, uint32_t(0)); });
if (truthy(({ const Value t13674 = ink2_15413; !truthy(t13674) ? t13674 : Value(big4_15333); }))) {
{
(void)({ const Value t13675 = line10_15330; set(c2_15320, NM(289), t13675, SITE(8907)); t13675; });
(void)({ const double t13676 = (0.8 * w_15327); set(c2_15320, NM(290), Value(t13676), SITE(8908)); t13676; });
(void)({ const Value t13677 = c2_15320; invoke(t13677, NM(291), SITE(8909), nullptr, uint32_t(0)); });
}
}
return undefined;
}
Value w966(const Call& c) { (void)c; const Value c2_15320 = c.fn->held_()[0]; const bool big4_15333 = truthy(c.fn->held_()[1]); const Value line10_15330 = c.fn->held_()[2]; const double w_15327 = num(c.fn->held_()[3]); const Value got_15347 = c.fn->held_()[4]; return Value(f966(c[0], c[1], c[2], c2_15320, big4_15333, line10_15330, w_15327, got_15347)); }
// bowl 58011
Value w1001(const Call& c) { (void)c;   const Value area6_15491 = c.fn->held_()[0]; const Value x_15496 = c.fn->held_()[1]; const Value y_15497 = c.fn->held_()[2]; const Value tint4_15488 = c.fn->held_()[3];   
return ({ const Value t14149[] = {listed({listed({Value((num(x_15496) - 0.08)), add(y_15497, Value(0.03))}), listed({add(x_15496, Value(0.1)), add(y_15497, Value(0.03))}), listed({add(x_15496, Value(0.06)), Value((num(y_15497) - 0.05))}), listed({Value((num(x_15496) - 0.04)), Value((num(y_15497) - 0.05))})}), ({ const Value t14150[] = {TX(817)}; call(tint4_15488, undefined, t14150, uint32_t(1)); })}; call(area6_15491, undefined, t14149, uint32_t(2)); });
}
// spraygun 58219
Value w1058(const Call& c) { (void)c;   const Value x_15496 = c.fn->held_()[0]; const Value y_15497 = c.fn->held_()[1]; const Value tint4_15488 = c.fn->held_()[2]; const Value area6_15491 = c.fn->held_()[3]; const Value it_15498 = c.fn->held_()[4]; const Value line10_15489 = c.fn->held_()[5]; const Value c2_15485 = c.fn->held_()[6]; const Value w_15486 = c.fn->held_()[7];   
(void)({ Value t14394 = listed({listed({Value((num(x_15496) - 0.02)), Value((num(y_15497) - 0.09))}), listed({add(x_15496, Value(0.015)), add(y_15497, Value(0.015))})}); f984(t14394, 0.034, ({ const Value t14393[] = {TX(857)}; call(tint4_15488, undefined, t14393, uint32_t(1)); }), line10_15489, c2_15485, w_15486); });
(void)({ double t14396 = (num(x_15496) - 0.035); Value t14397 = add(y_15497, Value(0.005)); f983(Value(t14396), t14397, 0.125, 0.034, ({ const Value t14395[] = {TX(855)}; call(tint4_15488, undefined, t14395, uint32_t(1)); }), undefined, area6_15491); });
(void)({ Value t14399 = listed({listed({add(x_15496, Value(0.09)), add(y_15497, Value(0.022))}), listed({add(x_15496, Value(0.115)), add(y_15497, Value(0.022))})}); f984(t14399, 0.046, ({ const Value t14398[] = {TX(878)}; call(tint4_15488, undefined, t14398, uint32_t(1)); }), line10_15489, c2_15485, w_15486); });
(void)({ Value t14401 = listed({listed({add(x_15496, Value(0.045)), add(y_15497, Value(0.035))}), listed({add(x_15496, Value(0.045)), add(y_15497, Value(0.06))})}); f984(t14401, 0.022, ({ const Value t14400[] = {TX(857)}; call(tint4_15488, undefined, t14400, uint32_t(1)); }), line10_15489, c2_15485, w_15486); });
(void)({ const Value t14402[] = {listed({listed({add(x_15496, Value(0.02)), add(y_15497, Value(0.058))}), listed({add(x_15496, Value(0.07)), add(y_15497, Value(0.058))}), listed({add(x_15496, Value(0.095)), add(y_15497, Value(0.1))}), listed({add(x_15496, Value(0.095)), add(y_15497, Value(0.17))}), listed({Value((num(x_15496) - 0.005)), add(y_15497, Value(0.17))}), listed({Value((num(x_15496) - 0.005)), add(y_15497, Value(0.1))})}), it_15498}; call(area6_15491, undefined, t14402, uint32_t(2)); });
(void)({ double t14404 = (num(x_15496) - 0.01); Value t14405 = add(y_15497, Value(0.165)); f983(Value(t14404), t14405, 0.11, 0.016, ({ const Value t14403[] = {TX(648)}; call(tint4_15488, undefined, t14403, uint32_t(1)); }), Value(false), area6_15491); });
return undefined;
}
// legs 60838
Value f1161(double d_16365, Value c2_16319, bool go4_16334, Value B14_16343, Value fr_16345, Value tall2_16337, Value eat_16332, double f3_16335, double big4_16336) { Globals& G = *now_; 
(void)({ const Value t17699 = c2_16319; invoke(t17699, NM(119), SITE(11154), nullptr, uint32_t(0)); });
double e_16366 = ((d_16365 == 1.0) ? 0.035 : 0.0);
if (go4_16334) {
{
Value h4_16367 = f1160((truthy(e_16366) ? 0.05 : 0.0), 0.06, 0.38, 0.15, (-0.33), 0.1, f3_16335, big4_16336); Value a2_16368 = f1160((truthy(e_16366) ? 0.08 : 0.0), 0.56, 0.88, 0.25, (-0.1), 0.09, f3_16335, big4_16336); Value hip_16369 = listed({add(add(({ const Value t17700[] = {element(element(B14_16343, 2.0), 0.0), element(element(B14_16343, 4.0), 0.0), Value(0.42)}; call(G.mix3_265, undefined, t17700, uint32_t(3)); }), Value(0.02)), Value((e_16366 * 0.5))), Value((num(element(element(B14_16343, 2.0), 1.0)) - 0.035))}); Value sh4_16370 = listed({Value(((num(element(fr_16345, 0.0)) - 0.06) + (e_16366 * 0.5))), Value((num(element(fr_16345, 1.0)) - 0.06))}); Value toe_16371 = listed({({ Value t17701 = add(element(hip_16369, 0.0), Value(0.02)); add(t17701, element(h4_16367, 0.0)); }), add(Value(0.012), element(h4_16367, 1.0))}); double up6_16372 = (less(element(h4_16367, 1.0), Value(0.0), 1) ? (0.7 + (0.5 * num(element(h4_16367, 2.0)))) : (Jpow(num(element(h4_16367, 2.0)), 1.5) * 1.15)); Value hk_16373 = listed({Value(({ Value t17703 = element(toe_16371, 0.0); (num(t17703) - (num(({ const Value t17702[] = {Value(up6_16372)}; call(G.cos4_1962, undefined, t17702, uint32_t(1)); })) * 0.125)); })), add(({ Value t17705 = element(toe_16371, 1.0); add(t17705, Value((num(({ const Value t17704[] = {Value(up6_16372)}; call(G.sin5_1961, undefined, t17704, uint32_t(1)); })) * 0.125))); }), Value(0.006))}); Value kn_16374 = ({ const Value t17706[] = {element(hip_16369, 0.0), element(hip_16369, 1.0), element(hk_16373, 0.0), element(hk_16373, 1.0), Value(0.125), Value(0.13), Value(1.0)}; call(G.bend_1941, undefined, t17706, uint32_t(7)); });
(void)({ Value t17709 = listed({hip_16369, listed({({ const Value t17707[] = {element(hip_16369, 0.0), element(kn_16374, 0.0), Value(0.55)}; call(G.mix3_265, undefined, t17707, uint32_t(3)); }), ({ const Value t17708[] = {element(hip_16369, 1.0), element(kn_16374, 1.0), Value(0.5)}; call(G.mix3_265, undefined, t17708, uint32_t(3)); })}), kn_16374}); f1080(c2_16319, t17709, listed({Value(0.075), Value(0.062), Value(0.036)})); });
(void)({ Value t17712 = listed({kn_16374, listed({({ const Value t17710[] = {element(kn_16374, 0.0), element(hk_16373, 0.0), Value(0.5)}; call(G.mix3_265, undefined, t17710, uint32_t(3)); }), ({ const Value t17711[] = {element(kn_16374, 1.0), element(hk_16373, 1.0), Value(0.5)}; call(G.mix3_265, undefined, t17711, uint32_t(3)); })}), hk_16373}); f1080(c2_16319, t17712, listed({Value(0.038), Value(0.026), Value(0.016)})); });
(void)({ Value t17715 = listed({hk_16373, listed({({ const Value t17713[] = {element(hk_16373, 0.0), element(toe_16371, 0.0), Value(0.5)}; call(G.mix3_265, undefined, t17713, uint32_t(3)); }), ({ const Value t17714[] = {element(hk_16373, 1.0), element(toe_16371, 1.0), Value(0.5)}; call(G.mix3_265, undefined, t17714, uint32_t(3)); })}), toe_16371}); f1080(c2_16319, t17715, listed({Value(0.016), Value(0.015), Value(0.012)})); });
Value paw_16375 = listed({({ Value t17716 = add(element(sh4_16370, 0.0), Value(0.02)); add(t17716, element(a2_16368, 0.0)); }), add(Value(0.012), element(a2_16368, 1.0))}); Value el2_16376 = ({ const Value t17717[] = {element(sh4_16370, 0.0), element(sh4_16370, 1.0), element(paw_16375, 0.0), element(paw_16375, 1.0), Value(0.12), Value(0.15), Value((truthy(element(a2_16368, 1.0)) ? 0.7 : (-0.35)))}; call(G.bend_1941, undefined, t17717, uint32_t(7)); });
(void)({ Value t17720 = listed({sh4_16370, el2_16376, listed({({ const Value t17718[] = {element(el2_16376, 0.0), element(paw_16375, 0.0), Value(0.7)}; call(G.mix3_265, undefined, t17718, uint32_t(3)); }), ({ const Value t17719[] = {element(el2_16376, 1.0), element(paw_16375, 1.0), Value(0.7)}; call(G.mix3_265, undefined, t17719, uint32_t(3)); })}), paw_16375}); f1080(c2_16319, t17720, listed({Value(0.036), Value(0.024), Value(0.015), Value(0.012)})); });
}
} else {
{
if (!(d_16365 == 2.0)) {
(void)({ Value t17721 = listed({listed({Value(((-0.2) + e_16366)), Value(0.022)}), listed({Value(((-0.12) + e_16366)), Value(0.02)}), listed({Value((((-0.02) + e_16366) - (0.02 * num(tall2_16337)))), Value(0.013)})}); f1080(c2_16319, t17721, listed({Value(0.019), Value(0.02), Value(0.012)})); });
}
if ((d_16365 == 0.0)) {
return undefined;
}
if (less(tall2_16337, Value(0.98), 0)) {
{
Value k_16377 = tall2_16337; Value a2_16378 = listed({add(({ const Value t17722[] = {Value(0.115), Value(0.06), k_16377}; call(G.mix3_265, undefined, t17722, uint32_t(3)); }), Value(e_16366)), Value(({ Value t17724 = ({ const Value t17723[] = {Value(0.17), Value(0.3), k_16377}; call(G.mix3_265, undefined, t17723, uint32_t(3)); }); (num(t17724) - (0.05 * num(eat_16332))); }))}); Value w_16379 = listed({add(({ const Value t17725[] = {Value(0.135), Value(0.1), k_16377}; call(G.mix3_265, undefined, t17725, uint32_t(3)); }), Value(e_16366)), Value(({ Value t17727 = ({ const Value t17726[] = {Value(0.08), Value(0.235), k_16377}; call(G.mix3_265, undefined, t17726, uint32_t(3)); }); (num(t17727) - (0.03 * num(eat_16332))); }))}); Value p_16380 = listed({add(({ const Value t17728[] = {Value(0.15), Value(0.118), k_16377}; call(G.mix3_265, undefined, t17728, uint32_t(3)); }), Value(e_16366)), ({ const Value t17729[] = {Value(0.013), Value(0.2), k_16377}; call(G.mix3_265, undefined, t17729, uint32_t(3)); })});
(void)({ Value t17730 = listed({a2_16378, w_16379, p_16380}); f1080(c2_16319, t17730, listed({Value(0.034), Value(0.017), Value(0.012)})); });
}
} else {
(void)({ Value t17731 = listed({listed({Value((0.055 + e_16366)), Value(0.3)}), listed({Value((0.1 + e_16366)), Value(0.235)}), listed({Value((0.118 + e_16366)), Value(0.2)})}); f1080(c2_16319, t17731, listed({Value(0.034), Value(0.017), Value(0.012)})); });
}
}
}
return undefined;
}
// drawRoom 61962
Value w1194(const Call& c) { Globals& G = *now_; (void)c;     Value K2_16639 = c[0]; Value B14_16640 = c[1]; Value T6_16641 = c[2]; Value R6_16642 = c[3]; const Value t18378 = c[4]; needObject(t18378); Value t18379 = get(t18378, NM(516), SITE(11668)); if (t18379.undef()) t18379 = Value(1.0); Value seed2_16643 = t18379; Value t18380 = get(t18378, NM(779), SITE(11669)); if (t18380.undef()) t18380 = null; Value live3_16644 = t18380; Value t18381 = get(t18378, NM(200), SITE(11670)); if (t18381.undef()) t18381 = Value(array()); Value people9_16645 = t18381; Value box11_16646 = get(t18378, NM(488), SITE(11671)); 
const Value t18382 = K2_16639; needObject(t18382); Value c2_16647 = get(t18382, NM(186), SITE(11672)); Value css12_16648 = get(t18382, NM(479), SITE(11673)); Value mixc18_16649 = get(t18382, NM(480), SITE(11674)); Value L5_16650 = get(t18382, NM(207), SITE(11675)); Value p_16651 = f1187(R6_16642, seed2_16643); Value land2_16652 = get(get(get(K2_16639, NM(515), SITE(11676)), NM(104), SITE(11677)), NM(80), SITE(11678)); Value n3_16653 = ({ const Value t18383[] = {get(L5_16650, NM(65), SITE(11679)), ({ const Value t18384 = get(R6_16642, NM(66), SITE(11680)); truthy(t18384) ? t18384 : Value(0.0); })}; call(G.max7_2070, undefined, t18383, uint32_t(2)); }); Value q2_16654 = ({ const Value t18385[] = {get(B14_16640, NM(302), SITE(11681)), Value(9.0), Value(13.5)}; call(G.ease4_2077, undefined, t18385, uint32_t(3)); }); Value W9_16655 = get(R6_16642, NM(154), SITE(11682)); const Value t18386 = listOf(get(R6_16642, NM(1083), SITE(11683))); Value dx_16656 = element(t18386, 0.0); Value dw_16657 = element(t18386, 1.0); Value dh_16658 = element(t18386, 2.0); Value t18387 = element(t18386, 3.0); if (t18387.undef()) t18387 = TX(1095); Value kind3_16659 = t18387; Value G23_16660 = ({ const Value t18388 = element(G.GOODS_2081, land2_16652); truthy(t18388) ? t18388 : get(G.GOODS_2081, NM(816), SITE(11684)); }); Value r4_16661 = Value(function(w1195, "r4", 0, {seed2_16643}, 2)); Value al_16662 = get(c2_16647, NM(30), SITE(11685));
Value I2_16663 = Value(function(w1196, "I2", 1, {T6_16641, n3_16653}, 2)); Value wall6_16665 = ({ const Value t18389 = get(R6_16642, NM(568), SITE(11686)); truthy(t18389) ? t18389 : listed({Value(206.0), Value(196.0), Value(172.0)}); }); Value wood5_16666 = ({ const Value t18390 = get(R6_16642, NM(53), SITE(11687)); truthy(t18390) ? t18390 : listed({Value(128.0), Value(98.0), Value(70.0)}); });
if (less(n3_16653, Value(0.03), 1)) {
{
Value S44_16675 = ({ const Value t18391[] = {Value(22.6)}; call(box11_16646, undefined, t18391, uint32_t(1)); });
for (Walk t18392(({ Arr* t18394 = array(2); spread(t18394, W9_16655); t18394->push(listed({dx_16656, Value(0.0), dw_16657})); Value{t18394}; })); t18392.next();) { const Value t18393 = listOf(t18392.now()); Value x_16676 = element(t18393, 0.0); Value w_16677 = element(t18393, 2.0);
{
Value g_16678 = ({ const Value t18395 = c2_16647; ({ const Value t18396[] = {Value(0.0), ({ const Value t18397 = B14_16640; ({ const Value t18398[] = {Value(0.0), x_16676}; invoke(t18397, NM(485), SITE(11688), t18398, uint32_t(2)); }); }), Value(0.0), ({ const Value t18399 = S44_16675; ({ const Value t18400[] = {Value(0.0), x_16676}; invoke(t18399, NM(485), SITE(11689), t18400, uint32_t(2)); }); })}; invoke(t18395, NM(301), SITE(11690), t18396, uint32_t(4)); }); });
(void)({ const Value t18401 = g_16678; ({ const Value t18402[] = {Value(0.0), glue({TX(1096), Value((0.42 * num(n3_16653))), TX(22)})}; invoke(t18401, NM(45), SITE(11691), t18402, uint32_t(2)); }); });
(void)({ const Value t18403 = g_16678; ({ const Value t18404[] = {Value(1.0), TX(1097)}; invoke(t18403, NM(45), SITE(11692), t18404, uint32_t(2)); }); });
(void)({ const Value t18405 = g_16678; set(c2_16647, NM(27), t18405, SITE(11693)); t18405; });
(void)({ const Value t18406 = c2_16647; invoke(t18406, NM(119), SITE(11694), nullptr, uint32_t(0)); });
(void)({ const Value t18407 = c2_16647; ({ const Value t18408[] = {({ const Value t18409 = B14_16640; ({ const Value t18410[] = {x_16676}; invoke(t18409, NM(481), SITE(11695), t18410, uint32_t(1)); }); }), ({ const Value t18411 = B14_16640; ({ const Value t18412[] = {Value(0.0), x_16676}; invoke(t18411, NM(485), SITE(11696), t18412, uint32_t(2)); }); })}; invoke(t18407, NM(326), SITE(11697), t18408, uint32_t(2)); }); });
(void)({ const Value t18413 = c2_16647; ({ const Value t18414[] = {({ const Value t18415 = B14_16640; ({ const Value t18416[] = {add(x_16676, w_16677)}; invoke(t18415, NM(481), SITE(11698), t18416, uint32_t(1)); }); }), ({ const Value t18417 = B14_16640; ({ const Value t18418[] = {Value(0.0), add(x_16676, w_16677)}; invoke(t18417, NM(485), SITE(11699), t18418, uint32_t(2)); }); })}; invoke(t18413, NM(276), SITE(11700), t18414, uint32_t(2)); }); });
(void)({ const Value t18419 = c2_16647; ({ const Value t18420[] = {({ const Value t18421 = S44_16675; ({ const Value t18422[] = {add(add(x_16676, w_16677), Value(0.5))}; invoke(t18421, NM(481), SITE(11701), t18422, uint32_t(1)); }); }), ({ const Value t18423 = S44_16675; ({ const Value t18424[] = {Value(0.0), add(x_16676, w_16677)}; invoke(t18423, NM(485), SITE(11702), t18424, uint32_t(2)); }); })}; invoke(t18419, NM(276), SITE(11703), t18420, uint32_t(2)); }); });
(void)({ const Value t18425 = c2_16647; ({ const Value t18426[] = {({ const Value t18427 = S44_16675; ({ const Value t18428[] = {Value((num(x_16676) - 0.5))}; invoke(t18427, NM(481), SITE(11704), t18428, uint32_t(1)); }); }), ({ const Value t18429 = S44_16675; ({ const Value t18430[] = {Value(0.0), x_16676}; invoke(t18429, NM(485), SITE(11705), t18430, uint32_t(2)); }); })}; invoke(t18425, NM(276), SITE(11706), t18426, uint32_t(2)); }); });
(void)({ const Value t18431 = c2_16647; invoke(t18431, NM(204), SITE(11707), nullptr, uint32_t(0)); });
}
}
}
}
for (Walk t18432(({ Arr* t18434 = array(2); spread(t18434, W9_16655); t18434->push(listed({dx_16656, Value(0.0), dw_16657, dh_16658})); Value{t18434}; })); t18432.next();) { const Value t18433 = listOf(t18432.now()); Value x_16679 = element(t18433, 0.0); Value y_16680 = element(t18433, 1.0); Value w_16681 = element(t18433, 2.0); Value h4_16682 = element(t18433, 3.0);
{
(void)({ const Value t18435 = B14_16640; ({ const Value t18436[] = {x_16679, y_16680, w_16681, h4_16682, ({ const Value t18437 = T6_16641; ({ const Value t18438[] = {listed({Value(54.0), Value(66.0), Value(74.0)})}; invoke(t18437, NM(887), SITE(11708), t18438, uint32_t(1)); }); }), Value(false)}; invoke(t18435, NM(120), SITE(11709), t18436, uint32_t(6)); }); });
(void)({ const Value t18439 = B14_16640; ({ const Value t18440[] = {x_16679, y_16680, w_16681, h4_16682, ({ const Value t18441 = T6_16641; ({ const Value t18442[] = {Value(0.95)}; invoke(t18441, NM(470), SITE(11710), t18442, uint32_t(1)); }); }), Value(false)}; invoke(t18439, NM(120), SITE(11711), t18440, uint32_t(6)); }); });
}
}
if (less(q2_16654, Value(0.01), 1)) {
{
(void)({ const Value t18443 = c2_16647; invoke(t18443, NM(35), SITE(11712), nullptr, uint32_t(0)); });
(void)({ const Value t18444 = c2_16647; invoke(t18444, NM(119), SITE(11713), nullptr, uint32_t(0)); });
for (Walk t18445(({ Arr* t18447 = array(2); spread(t18447, W9_16655); t18447->push(listed({dx_16656, Value(0.0), dw_16657, dh_16658})); Value{t18447}; })); t18445.next();) { const Value t18446 = listOf(t18445.now()); Value x_16699 = element(t18446, 0.0); Value y_16700 = element(t18446, 1.0); Value w_16701 = element(t18446, 2.0); Value h4_16702 = element(t18446, 3.0);
(void)({ const Value t18448 = c2_16647; ({ const Value t18449[] = {({ const Value t18450 = B14_16640; ({ const Value t18451[] = {x_16699}; invoke(t18450, NM(481), SITE(11714), t18451, uint32_t(1)); }); }), ({ const Value t18452 = B14_16640; ({ const Value t18453[] = {add(y_16700, h4_16702), x_16699}; invoke(t18452, NM(485), SITE(11715), t18453, uint32_t(2)); }); }), Value((num(w_16701) * num(get(B14_16640, NM(302), SITE(11716))))), Value((num(h4_16702) * num(get(B14_16640, NM(302), SITE(11717)))))}; invoke(t18448, NM(120), SITE(11718), t18449, uint32_t(4)); }); });
}
(void)({ const Value t18454 = c2_16647; invoke(t18454, NM(121), SITE(11719), nullptr, uint32_t(0)); });
(void)({ const double t18455 = (num(al_16662) * num(q2_16654)); set(c2_16647, NM(30), Value(t18455), SITE(11720)); t18455; });
Value Z7_16683 = ({ const Value t18456[] = {get(G.IN_2078, NM(568), SITE(11721))}; call(box11_16646, undefined, t18456, uint32_t(1)); }); Value S44_16684 = ({ const Value t18457[] = {Value((num(get(G.IN_2078, NM(568), SITE(11722))) - 0.25))}; call(box11_16646, undefined, t18457, uint32_t(1)); }); Value H7_16685 = get(R6_16642, NM(140), SITE(11723)); Value a2_16686 = get(R6_16642, NM(60), SITE(11724)); Value b_16687 = get(R6_16642, NM(129), SITE(11725));
(void)({ Value t18458 = listed({listed({Z7_16683, a2_16686, Value(0.0)}), listed({Z7_16683, b_16687, Value(0.0)}), listed({Z7_16683, b_16687, H7_16685}), listed({Z7_16683, a2_16686, H7_16685})}); f1199(t18458, f1198(wall6_16665, undefined, css12_16648, I2_16663, T6_16641, n3_16653), c2_16647); });
(void)({ Value t18460 = listed({listed({B14_16640, a2_16686, Value(0.0)}), listed({B14_16640, b_16687, Value(0.0)}), listed({Z7_16683, b_16687, Value(0.0)}), listed({Z7_16683, a2_16686, Value(0.0)})}); f1199(t18460, f1198(({ const Value t18459 = get(R6_16642, NM(175), SITE(11726)); truthy(t18459) ? t18459 : listed({Value(150.0), Value(144.0), Value(132.0)}); }), undefined, css12_16648, I2_16663, T6_16641, n3_16653), c2_16647); });
(void)({ Value t18463 = listed({listed({B14_16640, a2_16686, H7_16685}), listed({B14_16640, b_16687, H7_16685}), listed({Z7_16683, b_16687, H7_16685}), listed({Z7_16683, a2_16686, H7_16685})}); f1199(t18463, f1198(({ const Value t18461 = wall6_16665; ({ const Value t18462[] = {Value(function(w1201, "", 1, {}, 2))}; invoke(t18461, NM(16), SITE(11727), t18462, uint32_t(1)); }); }), undefined, css12_16648, I2_16663, T6_16641, n3_16653), c2_16647); });
(void)({ Value t18466 = listed({listed({B14_16640, a2_16686, Value(0.0)}), listed({Z7_16683, a2_16686, Value(0.0)}), listed({Z7_16683, a2_16686, H7_16685}), listed({B14_16640, a2_16686, H7_16685})}); f1199(t18466, f1198(({ const Value t18464 = wall6_16665; ({ const Value t18465[] = {Value(function(w1202, "", 1, {}, 2))}; invoke(t18464, NM(16), SITE(11728), t18465, uint32_t(1)); }); }), undefined, css12_16648, I2_16663, T6_16641, n3_16653), c2_16647); });
(void)({ Value t18469 = listed({listed({B14_16640, b_16687, Value(0.0)}), listed({Z7_16683, b_16687, Value(0.0)}), listed({Z7_16683, b_16687, H7_16685}), listed({B14_16640, b_16687, H7_16685})}); f1199(t18469, f1198(({ const Value t18467 = wall6_16665; ({ const Value t18468[] = {Value(function(w1203, "", 1, {}, 2))}; invoke(t18467, NM(16), SITE(11729), t18468, uint32_t(1)); }); }), undefined, css12_16648, I2_16663, T6_16641, n3_16653), c2_16647); });
if (equal(get(R6_16642, NM(1088), SITE(11730)), TX(1098))) {
(void)({ const Value t18470 = Z7_16683; ({ const Value t18471[] = {({ const Value t18472 = global(NM(122), SITE(11731)); ({ const Value t18473[] = {made(SHAPE(6), {Value(std::floor(((num(b_16687) - num(a2_16686)) / 1.4)))}), Value(function(w1204, "", 2, {a2_16686, H7_16685}, 2))}; invoke(t18472, NM(123), SITE(11732), t18473, uint32_t(2)); }); }), Value(0.8), Value(0.3)}; invoke(t18470, NM(210), SITE(11733), t18471, uint32_t(3)); }); });
} else {
if (equal(get(R6_16642, NM(1088), SITE(11734)), TX(25))) {
{
{ Value x_16714 = a2_16686; Box* e_16715 = box(Value(0.0));
for (bool t18474 = false;; t18474 = true) { if (t18474) { e_16715 = box(e_16715->v); (void)(x_16714 = add(x_16714, Value(0.8)));
(e_16715->v = Value((num(e_16715->v) + 1.0)));
 } if (!less(x_16714, b_16687, 0)) break;
(void)({ const Value t18475 = Z7_16683; ({ const Value t18476[] = {x_16714, Value(0.0), Value(0.78), H7_16685, f1198(({ const Value t18477 = wall6_16665; ({ const Value t18478[] = {Value(function(w1205, "", 1, {r4_16661, Value(reinterpret_cast<uint64_t>(e_16715), 0)}, 2))}; invoke(t18477, NM(16), SITE(11735), t18478, uint32_t(1)); }); }), undefined, css12_16648, I2_16663, T6_16641, n3_16653), Value(false)}; invoke(t18475, NM(120), SITE(11736), t18476, uint32_t(6)); }); });
} }
}
} else {
if (equal(get(R6_16642, NM(1088), SITE(11737)), TX(57))) {
{ double e_16717 = 0.0;
for (; (e_16717 < 3.0); (e_16717 = (e_16717 + 1.0))) {
{
(void)({ const Value t18480 = c2_16647; invoke(t18480, NM(119), SITE(11738), nullptr, uint32_t(0)); });
{ Value x_16718 = add(a2_16686, Value((e_16717 * 0.13))); double i_16719 = 0.0;
for (; less(x_16718, b_16687, 0); (void)(x_16718 = add(x_16718, Value(0.42))), (i_16719 = (i_16719 + 1.0))) {
{
double g_16720 = ({ double t18483 = (0.12 + (0.1 * num(({ const Value t18482[] = {Value(71.0), Value(i_16719), Value(e_16717)}; call(r4_16661, undefined, t18482, uint32_t(3)); })))); (t18483 * num(get(Z7_16683, NM(302), SITE(11739)))); }); double y_16721 = ({ double t18485 = (num(H7_16685) - 0.1); (t18485 - (0.42 * num(({ const Value t18484[] = {Value(72.0), Value(i_16719), Value(e_16717)}; call(r4_16661, undefined, t18484, uint32_t(3)); })))); });
(void)({ const Value t18486 = c2_16647; ({ const Value t18487[] = {add(({ const Value t18488 = Z7_16683; ({ const Value t18489[] = {x_16718}; invoke(t18488, NM(481), SITE(11740), t18489, uint32_t(1)); }); }), Value(g_16720)), ({ const Value t18490 = Z7_16683; ({ const Value t18491[] = {Value(y_16721), x_16718}; invoke(t18490, NM(485), SITE(11741), t18491, uint32_t(2)); }); })}; invoke(t18486, NM(326), SITE(11742), t18487, uint32_t(2)); }); });
(void)({ const Value t18492 = c2_16647; ({ const Value t18493[] = {({ const Value t18494 = Z7_16683; ({ const Value t18495[] = {x_16718}; invoke(t18494, NM(481), SITE(11743), t18495, uint32_t(1)); }); }), ({ const Value t18496 = Z7_16683; ({ const Value t18497[] = {Value(y_16721), x_16718}; invoke(t18496, NM(485), SITE(11744), t18497, uint32_t(2)); }); }), Value(g_16720), Value(0.0), Value(7.0)}; invoke(t18492, NM(275), SITE(11745), t18493, uint32_t(5)); }); });
}
} }
(void)({ const Value t18499 = f1198(({ Value t18498 = listed({listed({Value(78.0), Value(124.0), Value(70.0)}), listed({Value(98.0), Value(142.0), Value(80.0)}), listed({Value(66.0), Value(106.0), Value(72.0)})}); element(t18498, e_16717); }), undefined, css12_16648, I2_16663, T6_16641, n3_16653); set(c2_16647, NM(27), t18499, SITE(11746)); t18499; });
(void)({ const Value t18500 = c2_16647; invoke(t18500, NM(204), SITE(11747), nullptr, uint32_t(0)); });
}
} }
}
}
}
Value heap5_16689 = ({ const Value t18501 = G23_16660; ({ const Value t18502[] = {Value(function(w1206, "", 0, {}, 2))}; invoke(t18501, NM(16), SITE(11748), t18502, uint32_t(1)); }); });

for (Walk t18503(get(p_16651, NM(1087), SITE(11749))); t18503.next();) { Value u_16748 = t18503.now();
{
const Value t18504 = u_16748; needObject(t18504); Value x_16749 = get(t18504, NM(7), SITE(11750)); Value w_16750 = get(t18504, NM(4), SITE(11751)); Value k_16751 = get(t18504, NM(152), SITE(11752));
if (equal(k_16751, TX(1094))) {
{
(void)({ const Value t18505 = S44_16684; ({ const Value t18506[] = {Value((num(add(x_16749, Value((num(w_16750) / 2.0)))) - 0.5)), Value(0.0), Value(1.0), Value(2.1), f1198(listed({Value(112.0), Value(96.0), Value(80.0)}), undefined, css12_16648, I2_16663, T6_16641, n3_16653)}; invoke(t18505, NM(120), SITE(11753), t18506, uint32_t(5)); }); });
(void)({ const Value t18507 = S44_16684; ({ const Value t18508[] = {Value((num(add(x_16749, Value((num(w_16750) / 2.0)))) - 0.3)), Value(1.75), Value(0.6), Value(0.2), f1198(listed({Value(226.0), Value(222.0), Value(206.0)}), undefined, css12_16648, I2_16663, T6_16641, n3_16653), Value(false)}; invoke(t18507, NM(120), SITE(11754), t18508, uint32_t(6)); }); });
(void)({ const Value t18509 = S44_16684; ({ const Value t18510[] = {add(add(x_16749, Value((num(w_16750) / 2.0))), Value(0.36)), Value(1.0), Value(0.05), f1198(listed({Value(210.0), Value(200.0), Value(160.0)}), undefined, css12_16648, I2_16663, T6_16641, n3_16653)}; invoke(t18509, NM(349), SITE(11755), t18510, uint32_t(4)); }); });
}
} else {
if (equal(k_16751, TX(77))) {
{
(void)({ const Value t18511 = S44_16684; ({ const Value t18512[] = {x_16749, Value(0.0), w_16750, Value(2.15), f1198(listed({Value(92.0), Value(98.0), Value(104.0)}), undefined, css12_16648, I2_16663, T6_16641, n3_16653)}; invoke(t18511, NM(120), SITE(11756), t18512, uint32_t(5)); }); });
(void)({ const Value t18513 = S44_16684; ({ const Value t18514[] = {add(x_16749, Value(0.05)), Value(0.22), Value((num(w_16750) - 0.1)), Value(1.66), ({ const Value t18515[] = {listed({Value(214.0), Value(232.0), Value(240.0)}), Value((0.72 + (0.28 * num(n3_16653))))}; call(css12_16648, undefined, t18515, uint32_t(2)); }), Value(false)}; invoke(t18513, NM(120), SITE(11757), t18514, uint32_t(6)); }); });
(void)({ Value t18516 = add(x_16749, Value(0.05)); double t18517 = (num(w_16750) - 0.1); f1211(S44_16684, t18516, 0.24, t18517, 1.62, 5.0, add(get(u_16748, NM(126), SITE(11758)), Value(40.0)), Value(1.0), r4_16661, heap5_16689); });
(void)f1208(1.12, heap5_16689, c2_16647, G23_16660, css12_16648, I2_16663, T6_16641, n3_16653);
(void)({ const Value t18518 = S44_16684; ({ const Value t18519[] = {x_16749, Value(1.9), w_16750, Value(0.25), f1198(get(T6_16641, NM(1089), SITE(11759)), undefined, css12_16648, I2_16663, T6_16641, n3_16653), Value(false)}; invoke(t18518, NM(120), SITE(11760), t18519, uint32_t(6)); }); });
(void)({ const Value t18520 = S44_16684; ({ const Value t18521[] = {listed({listed({listed({add(x_16749, Value((num(w_16750) / 2.0))), Value(0.2)}), listed({add(x_16749, Value((num(w_16750) / 2.0))), Value(1.88)})}), listed({listed({Value((num(add(x_16749, Value((num(w_16750) / 2.0)))) - 0.07)), Value(0.8)}), listed({Value((num(add(x_16749, Value((num(w_16750) / 2.0)))) - 0.07)), Value(1.25)})}), listed({listed({add(add(x_16749, Value((num(w_16750) / 2.0))), Value(0.07)), Value(0.8)}), listed({add(add(x_16749, Value((num(w_16750) / 2.0))), Value(0.07)), Value(1.25)})})}), Value(1.0), Value(0.75)}; invoke(t18520, NM(210), SITE(11761), t18521, uint32_t(3)); }); });
(void)({ const Value t18522 = glue({TX(1099), Value((0.1 + (0.1 * num(n3_16653)))), TX(22)}); set(c2_16647, NM(27), t18522, SITE(11762)); t18522; });
(void)({ const Value t18523 = c2_16647; ({ const Value t18524[] = {({ const Value t18525 = S44_16684; ({ const Value t18526[] = {x_16749}; invoke(t18525, NM(481), SITE(11763), t18526, uint32_t(1)); }); }), ({ const Value t18527 = S44_16684; ({ const Value t18528[] = {Value(2.1), x_16749}; invoke(t18527, NM(485), SITE(11764), t18528, uint32_t(2)); }); }), Value((num(w_16750) * num(get(S44_16684, NM(302), SITE(11765))))), Value((2.1 * num(get(S44_16684, NM(302), SITE(11766)))))}; invoke(t18523, NM(46), SITE(11767), t18524, uint32_t(4)); }); });
}
} else {
if (equal(k_16751, TX(1092))) {
{
(void)({ const Value t18529 = S44_16684; ({ const Value t18530[] = {x_16749, Value(0.0), w_16750, Value(0.9), f1198(wood5_16666, undefined, css12_16648, I2_16663, T6_16641, n3_16653)}; invoke(t18529, NM(120), SITE(11768), t18530, uint32_t(5)); }); });
(void)({ const Value t18531 = S44_16684; ({ const Value t18532[] = {add(x_16749, Value(0.12)), Value(0.9), Value(0.55), Value(0.62), f1198(listed({Value(54.0), Value(56.0), Value(60.0)}), undefined, css12_16648, I2_16663, T6_16641, n3_16653)}; invoke(t18531, NM(120), SITE(11769), t18532, uint32_t(5)); }); });
(void)({ const Value t18533 = S44_16684; ({ const Value t18534[] = {add(x_16749, Value(0.2)), Value(1.28), Value(0.38), Value(0.16), ({ const Value t18535[] = {listed({Value(255.0), Value(190.0), Value(96.0)}), Value(0.9)}; call(css12_16648, undefined, t18535, uint32_t(2)); }), Value(false)}; invoke(t18533, NM(120), SITE(11770), t18534, uint32_t(6)); }); });
(void)({ const Value t18536 = S44_16684; ({ const Value t18537[] = {add(x_16749, Value(0.28)), Value(0.92), Value(0.1), Value(0.12), f1198(listed({Value(236.0), Value(232.0), Value(220.0)}), undefined, css12_16648, I2_16663, T6_16641, n3_16653), Value(false)}; invoke(t18536, NM(120), SITE(11771), t18537, uint32_t(6)); }); });
{ double e_16753 = 0.0;
for (; (e_16753 < 4.0); (e_16753 = (e_16753 + 1.0))) {
(void)({ const Value t18539 = S44_16684; ({ const Value t18540[] = {({ Value t18541 = add(x_16749, Value(0.78)); add(t18541, Value((double(i32(e_16753) & i32(1.0)) * 0.13))); }), Value((0.9 + (double(i32(e_16753) >> (u32(1.0) & 31)) * 0.13))), Value(0.11), Value(0.12), f1198(listed({Value(232.0), Value(226.0), Value(210.0)}), undefined, css12_16648, I2_16663, T6_16641, n3_16653), Value(false)}; invoke(t18539, NM(120), SITE(11772), t18540, uint32_t(6)); }); });
} }
(void)({ const Value t18542 = S44_16684; ({ const Value t18543[] = {add(x_16749, Value(0.05)), Value(1.6), Value((num(w_16750) - 0.1)), Value(0.4), f1198(listed({Value(44.0), Value(40.0), Value(38.0)}), undefined, css12_16648, I2_16663, T6_16641, n3_16653)}; invoke(t18542, NM(120), SITE(11773), t18543, uint32_t(5)); }); });
Value drink_16752 = ({ const Value t18545 = ({ const Value t18544[] = {get(K2_16639, NM(515), SITE(11774)), get(K2_16639, NM(103), SITE(11775)), TX(1092)}; call(G.wordAt_1196, undefined, t18544, uint32_t(3)); }); truthy(t18545) ? t18545 : (equal(land2_16652, TX(49)) ? TX(1100) : (equal(land2_16652, TX(531)) ? TX(1101) : TX(1102))); });
(void)({ const Value t18546 = S44_16684; ({ const Value t18547[] = {drink_16752, add(x_16749, Value((num(w_16750) / 2.0))), Value(1.7), ({ const Value t18548[] = {drink_16752, Value((num(w_16750) - 0.15)), Value(0.26)}; call(G.fitOf_1205, undefined, t18548, uint32_t(3)); }), TX(1103), Value(700.0), TX(11)}; invoke(t18546, NM(39), SITE(11776), t18547, uint32_t(7)); }); });
if (less(get(S44_16684, NM(302), SITE(11777)), Value(12.0), 1)) {
{
(void)({ const Value t18549 = c2_16647; invoke(t18549, NM(35), SITE(11778), nullptr, uint32_t(0)); });
{ double e_16754 = 0.0;
for (; (e_16754 < 3.0); (e_16754 = (e_16754 + 1.0))) {
{
Value t_16755 = ({ Value t18551 = get(K2_16639, NM(507), SITE(11779)); f379(t18551, 0.4, e_16754, Value(3.0), undefined); });
(void)({ const double t18553 = ({ double t18552 = ((num(al_16662) * num(q2_16654)) * 0.3); (t18552 * (1.0 - num(t_16755))); }); set(c2_16647, NM(30), Value(t18553), SITE(11780)); t18553; });
(void)({ const Value t18554 = S44_16684; ({ const Value t18555[] = {({ Value t18558 = add(x_16749, Value(0.33)); add(t18558, Value((0.05 * num(({ const Value t18556[] = {Value(({ double t18557 = (num(t_16755) * 7.0); (t18557 + e_16754); }))}; call(G.sin7_2072, undefined, t18556, uint32_t(1)); }))))); }), Value((1.05 + (num(t_16755) * 0.5))), Value((0.05 + (0.06 * num(t_16755)))), listed({Value(236.0), Value(240.0), Value(240.0)})}; invoke(t18554, NM(349), SITE(11781), t18555, uint32_t(4)); }); });
}
} }
(void)({ const Value t18559 = c2_16647; invoke(t18559, NM(40), SITE(11782), nullptr, uint32_t(0)); });
}
}
}
} else {
if (equal(k_16751, TX(1093))) {
{
(void)({ const Value t18560 = S44_16684; ({ const Value t18561[] = {add(x_16749, Value(0.05)), Value(0.0), Value((num(w_16750) - 0.1)), Value(1.75), f1198(wood5_16666, undefined, css12_16648, I2_16663, T6_16641, n3_16653)}; invoke(t18560, NM(120), SITE(11783), t18561, uint32_t(5)); }); });
{ double e_16756 = 0.0;
for (; (e_16756 < 4.0); (e_16756 = (e_16756 + 1.0))) {
{ double g_16757 = 0.0;
for (; (g_16757 < 4.0); (g_16757 = (g_16757 + 1.0))) {
(void)({ const Value t18564 = S44_16684; ({ const Value t18565[] = {({ Value t18567 = add(x_16749, Value(0.1)); add(t18567, Value((({ double t18566 = g_16757; (t18566 * (num(w_16750) - 0.2)); }) / 4.0))); }), Value((0.2 + (e_16756 * 0.38))), Value((((num(w_16750) - 0.2) / 4.0) - 0.03)), Value(0.3), f1198((less(({ const Value t18569[] = {get(u_16748, NM(126), SITE(11785)), Value(e_16756), Value(g_16757)}; call(r4_16661, undefined, t18569, uint32_t(3)); }), Value(0.5), 0) ? listed({Value(226.0), Value(220.0), Value(202.0)}) : element(G23_16660, double(i32((num(({ const Value t18568[] = {Value(e_16756), Value(g_16757), get(u_16748, NM(126), SITE(11784))}; call(r4_16661, undefined, t18568, uint32_t(3)); })) * 7.0)) | i32(0.0)))), undefined, css12_16648, I2_16663, T6_16641, n3_16653), Value(false)}; invoke(t18564, NM(120), SITE(11786), t18565, uint32_t(6)); }); });
} }
} }
}
} else {
{
bool till2_16758 = equal(k_16751, TX(1091)); double y02_16759 = (till2_16758 ? 1.05 : 0.08); double h4_16760 = (till2_16758 ? 1.1 : 1.95);
(void)({ const Value t18570 = S44_16684; ({ const Value t18571[] = {x_16749, Value((till2_16758 ? 0.0 : 0.0)), w_16750, Value((till2_16758 ? 0.95 : 2.06)), f1198(wood5_16666, undefined, css12_16648, I2_16663, T6_16641, n3_16653)}; invoke(t18570, NM(120), SITE(11787), t18571, uint32_t(5)); }); });
if (till2_16758) {
(void)({ const Value t18572 = S44_16684; ({ const Value t18573[] = {x_16749, Value(1.0), w_16750, Value(1.2), f1198(({ const Value t18574 = wood5_16666; ({ const Value t18575[] = {Value(function(w1212, "", 1, {}, 2))}; invoke(t18574, NM(16), SITE(11788), t18575, uint32_t(1)); }); }), undefined, css12_16648, I2_16663, T6_16641, n3_16653), Value(false)}; invoke(t18572, NM(120), SITE(11789), t18573, uint32_t(6)); }); });
}
(void)({ Value t18576 = add(x_16749, Value(0.03)); double t18577 = (num(w_16750) - 0.06); f1211(S44_16684, t18576, y02_16759, t18577, h4_16760, (till2_16758 ? 4.0 : 5.0), add(get(u_16748, NM(126), SITE(11790)), Value(20.0)), Value(till2_16758), r4_16661, heap5_16689); });
(void)f1208(MISSING, heap5_16689, c2_16647, G23_16660, css12_16648, I2_16663, T6_16641, n3_16653);
(void)({ const Value t18578 = S44_16684; ({ const Value t18579[] = {({ const Value t18582 = ({ const Value t18580 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t18581[] = {Value(0.0), Value((till2_16758 ? 4.0 : 5.0))}; invoke(t18580, NM(74), SITE(11791), t18581, uint32_t(2)); }); }); ({ const Value t18583[] = {Value(function(w1213, "", 1, {x_16749, Value(y02_16759), Value(h4_16760), Value(till2_16758), w_16750}, 2))}; invoke(t18582, NM(16), SITE(11792), t18583, uint32_t(1)); }); }), Value(0.7), Value(0.4)}; invoke(t18578, NM(210), SITE(11793), t18579, uint32_t(3)); }); });
}
}
}
}
}
}
}
Value high4_16693 = ({ const Value t18584[] = {Value((num(H7_16685) - 0.28)), Value(2.5)}; call(G.min7_2069, undefined, t18584, uint32_t(2)); }); Value cx_16694 = ({ Value t18585 = get(p_16651, NM(1084), SITE(11794)); add(t18585, Value((num(get(p_16651, NM(103), SITE(11795))) * 0.4))); }); Value Q6_16695 = listed({({ const Value t18586 = Z7_16683; ({ const Value t18587[] = {cx_16694}; invoke(t18586, NM(481), SITE(11796), t18587, uint32_t(1)); }); }), ({ const Value t18588 = Z7_16683; ({ const Value t18589[] = {high4_16693, cx_16694}; invoke(t18588, NM(485), SITE(11797), t18589, uint32_t(2)); }); })}); double hr_16696 = Jmod(num(get(get(K2_16639, NM(268), SITE(11798)), NM(174), SITE(11799))), 24.0);
if (less(H7_16685, Value(2.55), 1)) {
{
(void)({ const Value t18590 = Z7_16683; ({ const Value t18591[] = {cx_16694, high4_16693, Value(0.2), f1198(listed({Value(236.0), Value(234.0), Value(224.0)}), undefined, css12_16648, I2_16663, T6_16641, n3_16653)}; invoke(t18590, NM(349), SITE(11800), t18591, uint32_t(4)); }); });
(void)({ const Value t18592 = f1198(listed({Value(40.0), Value(40.0), Value(44.0)}), undefined, css12_16648, I2_16663, T6_16641, n3_16653); set(c2_16647, NM(289), t18592, SITE(11801)); t18592; });
(void)({ const Value t18594 = ({ const Value t18593[] = {Value(0.8), Value((0.035 * num(get(Z7_16683, NM(302), SITE(11802)))))}; call(G.max7_2070, undefined, t18593, uint32_t(2)); }); set(c2_16647, NM(290), t18594, SITE(11803)); t18594; });
(void)({ const Value t18595 = c2_16647; invoke(t18595, NM(119), SITE(11804), nullptr, uint32_t(0)); });
for (Walk t18596(listed({listed({Value((hr_16696 / 12.0)), Value(0.1)}), listed({Value(Jmod(hr_16696, 1.0)), Value(0.155)})})); t18596.next();) { const Value t18597 = listOf(t18596.now()); Value ang_16763 = element(t18597, 0.0); Value l_16764 = element(t18597, 1.0);
{
(void)({ const Value t18598 = c2_16647; ({ Arr* t18599 = array(1); spread(t18599, Q6_16695); const Value t18599r = invoke(t18598, NM(326), SITE(11805), t18599->a, uint32_t(t18599->n)); keep(t18599); t18599r; }); });
(void)({ const Value t18600 = c2_16647; ({ const Value t18601[] = {({ Value t18605 = element(Q6_16695, 0.0); add(t18605, Value(({ double t18604 = (num(({ const Value t18602[] = {Value(({ double t18603 = (num(ang_16763) * 2.0); (t18603 * num(G.PI6_2075)); }))}; call(G.sin7_2072, undefined, t18602, uint32_t(1)); })) * num(l_16764)); (t18604 * num(get(Z7_16683, NM(302), SITE(11806)))); }))); }), Value(({ Value t18609 = element(Q6_16695, 1.0); (num(t18609) - ({ double t18608 = (num(({ const Value t18606[] = {Value(({ double t18607 = (num(ang_16763) * 2.0); (t18607 * num(G.PI6_2075)); }))}; call(G.cos6_2073, undefined, t18606, uint32_t(1)); })) * num(l_16764)); (t18608 * num(get(Z7_16683, NM(302), SITE(11807)))); })); }))}; invoke(t18600, NM(276), SITE(11808), t18601, uint32_t(2)); }); });
}
}
(void)({ const Value t18610 = c2_16647; invoke(t18610, NM(291), SITE(11809), nullptr, uint32_t(0)); });
}
}
if (less(H7_16685, Value(2.7), 1)) {
{
Value tx_16765 = ({ Value t18611 = get(p_16651, NM(1086), SITE(11810)); add(t18611, Value((num(get(p_16651, NM(103), SITE(11811))) * 0.2))); }); double f3_16766 = double(i32((num(get(K2_16639, NM(507), SITE(11812))) * 0.7)) | i32(0.0));
(void)({ const Value t18612 = S44_16684; ({ const Value t18613[] = {Value((num(tx_16765) - 0.5)), Value((num(H7_16685) - 0.8)), Value(1.0), Value(0.58), f1198(listed({Value(24.0), Value(26.0), Value(30.0)}), undefined, css12_16648, I2_16663, T6_16641, n3_16653)}; invoke(t18612, NM(120), SITE(11813), t18613, uint32_t(5)); }); });
(void)({ const Value t18614 = S44_16684; ({ const Value t18615[] = {Value((num(tx_16765) - 0.45)), Value((num(H7_16685) - 0.75)), Value(0.9), Value(0.48), ({ const Value t18616[] = {({ const Value t18619 = ({ Value t18618 = listed({listed({Value(96.0), Value(150.0), Value(200.0)}), listed({Value(120.0), Value(170.0), Value(90.0)}), listed({Value(206.0), Value(180.0), Value(120.0)}), listed({Value(180.0), Value(90.0), Value(90.0)})}); element(t18618, double(i32((num(({ const Value t18617[] = {Value(f3_16766)}; call(G.hash2_2079, undefined, t18617, uint32_t(1)); })) * 4.0)) | i32(0.0))); }); ({ const Value t18620[] = {Value(function(w1214, "", 1, {Value(f3_16766)}, 2))}; invoke(t18619, NM(16), SITE(11814), t18620, uint32_t(1)); }); }), Value(1.0)}; call(css12_16648, undefined, t18616, uint32_t(2)); }), Value(false)}; invoke(t18614, NM(120), SITE(11815), t18615, uint32_t(6)); }); });
}
}
for (Walk t18621(listed({Value(26.2), Value(27.7)})); t18621.next();) { Value z_16768 = t18621.now();
{
Value V5_16769 = ({ const Value t18622[] = {z_16768}; call(box11_16646, undefined, t18622, uint32_t(1)); }); Value m3_16770 = ({ const Value t18623[] = {Value(2.0), Value(Jround(((num(b_16687) - num(a2_16686)) / 3.0)))}; call(G.max7_2070, undefined, t18623, uint32_t(2)); });
{ double e_16771 = 0.0;
for (; less(Value(e_16771), m3_16770, 0); (e_16771 = (e_16771 + 1.0))) {
{
Value x_16772 = add(a2_16686, Value((({ double t18625 = (e_16771 + 0.5); (t18625 * (num(b_16687) - num(a2_16686))); }) / num(m3_16770))));
(void)({ const Value t18626 = V5_16769; ({ const Value t18627[] = {Value((num(x_16772) - 0.6)), Value((num(H7_16685) - 0.09)), Value(1.2), Value(0.07), ({ const Value t18628[] = {listed({Value(255.0), Value(240.0), Value(208.0)}), Value((0.55 + (0.45 * num(n3_16653))))}; call(css12_16648, undefined, t18628, uint32_t(2)); }), Value(false)}; invoke(t18626, NM(120), SITE(11816), t18627, uint32_t(6)); }); });
}
} }
}
}
if (truthy(({ const bool t18631 = less(H7_16685, Value(2.6), 1); !t18631 ? Value(t18631) : ({ const Value t18629 = listed({TX(527), TX(487), TX(47), TX(48)}); ({ const Value t18630[] = {land2_16652}; invoke(t18629, NM(443), SITE(11817), t18630, uint32_t(1)); }); }); }))) {
{
Value V5_16773 = ({ const Value t18632[] = {Value(27.1)}; call(box11_16646, undefined, t18632, uint32_t(1)); }); Value x_16774 = (truthy(get(p_16651, NM(678), SITE(11821))) ? Value((num(({ Value t18633 = element(get(p_16651, NM(678), SITE(11818)), 0.0); add(t18633, element(get(p_16651, NM(678), SITE(11819)), 1.0)); })) / 2.0)) : get(p_16651, NM(1084), SITE(11820))); double l_16775 = (0.75 * num(({ const Value t18634[] = {({ const Value t18635[] = {Value((num(get(K2_16639, NM(507), SITE(11822))) * 5.0))}; call(G.cos6_2073, undefined, t18635, uint32_t(1)); })}; call(G.abs6_2071, undefined, t18634, uint32_t(1)); })));
(void)({ const Value t18636 = V5_16773; ({ const Value t18637[] = {Value((num(x_16774) - 0.02)), Value((num(H7_16685) - 0.34)), Value(0.04), Value(0.34), f1198(listed({Value(80.0), Value(80.0), Value(80.0)}), undefined, css12_16648, I2_16663, T6_16641, n3_16653), Value(false)}; invoke(t18636, NM(120), SITE(11823), t18637, uint32_t(6)); }); });
(void)({ const Value t18638 = V5_16773; ({ const Value t18639[] = {Value((num(x_16774) - l_16775)), Value((num(H7_16685) - 0.38)), Value((2.0 * l_16775)), Value(0.05), f1198(listed({Value(120.0), Value(92.0), Value(66.0)}), undefined, css12_16648, I2_16663, T6_16641, n3_16653), Value(false)}; invoke(t18638, NM(120), SITE(11824), t18639, uint32_t(6)); }); });
}
}
Value row9_16697 = Value(array());
if (truthy(get(p_16651, NM(678), SITE(11825)))) {
(void)({ const Value t18640 = row9_16697; ({ const Value t18641[] = {listed({get(G.IN_2078, NM(1090), SITE(11826)), Value(function(w1215, "", 0, {box11_16646, p_16651, T6_16641, css12_16648, I2_16663, n3_16653, r4_16661, heap5_16689, c2_16647, G23_16660}, 2))})}; invoke(t18640, NM(2), SITE(11827), t18641, uint32_t(1)); }); });
}
(void)({ const Value t18642 = row9_16697; ({ const Value t18643[] = {listed({add(get(G.IN_2078, NM(1091), SITE(11828)), Value(0.02)), Value(function(w1217, "", 0, {box11_16646, p_16651, wood5_16666, T6_16641, css12_16648, n3_16653, G23_16660, seed2_16643, land2_16652, K2_16639, I2_16663}, 2))})}; invoke(t18642, NM(2), SITE(11829), t18643, uint32_t(1)); }); });
if (!looseEqual(get(p_16651, NM(807), SITE(11830)), null)) {
(void)({ const Value t18644 = row9_16697; ({ const Value t18645[] = {listed({add(get(G.IN_2078, NM(149), SITE(11831)), Value(0.32)), Value(function(w1218, "", 0, {box11_16646, p_16651, css12_16648, I2_16663, T6_16641, n3_16653}, 2))}), listed({add(get(G.IN_2078, NM(149), SITE(11832)), Value(0.28)), Value(function(w1219, "", 0, {box11_16646, p_16651, css12_16648, I2_16663, T6_16641, n3_16653}, 2))})}; invoke(t18644, NM(2), SITE(11833), t18645, uint32_t(2)); }); });
}
Value kit5_16698 = ({ Obj* t18646 = object(2); copyInto(t18646, K2_16639); t18646->put(NM(1092), I2_16663); Value{t18646}; });
for (Walk t18647(people9_16645); t18647.next();) { Value f3_16790 = t18647.now();
{
Value g_16791 = ({ const Value t18648[] = {kit5_16698}; call(f3_16790, undefined, t18648, uint32_t(1)); });
if (truthy(g_16791)) {
(void)({ const Value t18649 = row9_16697; ({ const Value t18650[] = {g_16791}; invoke(t18649, NM(2), SITE(11834), t18650, uint32_t(1)); }); });
}
}
}
(void)({ const Value t18651 = row9_16697; ({ const Value t18652[] = {Value(function(w1220, "", 2, {}, 2))}; invoke(t18651, NM(78), SITE(11835), t18652, uint32_t(1)); }); });
for (Walk t18653(row9_16697); t18653.next();) { Value e_16794 = t18653.now();
(void)({ const Value t18654 = e_16794; const Value t18655 = element(t18654, Value(1.0)); call(t18655, t18654, nullptr, uint32_t(0)); });
}
if (less(n3_16653, Value(0.9), 0)) {
{
(void)({ const double t18657 = (({ double t18656 = (num(al_16662) * num(q2_16654)); (t18656 * (1.0 - num(n3_16653))); }) * 0.13); set(c2_16647, NM(30), Value(t18657), SITE(11836)); t18657; });
(void)({ const Value t18660 = ({ const Value t18658[] = {({ const Value t18659[] = {get(L5_16650, NM(506), SITE(11837)), listed({Value(235.0), Value(242.0), Value(246.0)}), Value(0.5)}; call(mixc18_16649, undefined, t18659, uint32_t(3)); })}; call(css12_16648, undefined, t18658, uint32_t(1)); }); set(c2_16647, NM(27), t18660, SITE(11838)); t18660; });
for (Walk t18661(W9_16655); t18661.next();) { const Value t18662 = listOf(t18661.now()); Value x_16795 = element(t18662, 0.0); Value y_16796 = element(t18662, 1.0); Value w_16797 = element(t18662, 2.0); Value h4_16798 = element(t18662, 3.0);
{
(void)({ const Value t18663 = c2_16647; invoke(t18663, NM(119), SITE(11839), nullptr, uint32_t(0)); });
{ double e_16799 = 0.15;
for (; less(Value(e_16799), w_16797, 0); (void)(e_16799 = (e_16799 + 2.6))) {
{
(void)({ const Value t18665 = c2_16647; ({ const Value t18666[] = {({ const Value t18667 = B14_16640; ({ const Value t18668[] = {add(x_16795, Value(e_16799))}; invoke(t18667, NM(481), SITE(11840), t18668, uint32_t(1)); }); }), ({ const Value t18669 = B14_16640; ({ const Value t18670[] = {y_16796, x_16795}; invoke(t18669, NM(485), SITE(11841), t18670, uint32_t(2)); }); })}; invoke(t18665, NM(326), SITE(11842), t18666, uint32_t(2)); }); });
(void)({ const Value t18671 = c2_16647; ({ const Value t18672[] = {({ const Value t18673 = B14_16640; ({ const Value t18674[] = {add(add(x_16795, Value(e_16799)), Value(0.7))}; invoke(t18673, NM(481), SITE(11843), t18674, uint32_t(1)); }); }), ({ const Value t18675 = B14_16640; ({ const Value t18676[] = {y_16796, x_16795}; invoke(t18675, NM(485), SITE(11844), t18676, uint32_t(2)); }); })}; invoke(t18671, NM(276), SITE(11845), t18672, uint32_t(2)); }); });
(void)({ const Value t18677 = c2_16647; ({ const Value t18678[] = {({ const Value t18679 = B14_16640; ({ const Value t18680[] = {({ Value t18681 = add(add(x_16795, Value(e_16799)), Value(0.7)); add(t18681, Value((num(h4_16798) * 0.4))); })}; invoke(t18679, NM(481), SITE(11846), t18680, uint32_t(1)); }); }), ({ const Value t18682 = B14_16640; ({ const Value t18683[] = {add(y_16796, h4_16798), x_16795}; invoke(t18682, NM(485), SITE(11847), t18683, uint32_t(2)); }); })}; invoke(t18677, NM(276), SITE(11848), t18678, uint32_t(2)); }); });
(void)({ const Value t18684 = c2_16647; ({ const Value t18685[] = {({ const Value t18686 = B14_16640; ({ const Value t18687[] = {({ Value t18688 = add(x_16795, Value(e_16799)); add(t18688, Value((num(h4_16798) * 0.4))); })}; invoke(t18686, NM(481), SITE(11849), t18687, uint32_t(1)); }); }), ({ const Value t18689 = B14_16640; ({ const Value t18690[] = {add(y_16796, h4_16798), x_16795}; invoke(t18689, NM(485), SITE(11850), t18690, uint32_t(2)); }); })}; invoke(t18684, NM(276), SITE(11851), t18685, uint32_t(2)); }); });
}
} }
(void)({ const Value t18691 = c2_16647; invoke(t18691, NM(204), SITE(11852), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t18692 = c2_16647; invoke(t18692, NM(40), SITE(11853), nullptr, uint32_t(0)); });
}
}
for (Walk t18693(({ const Value t18698 = W9_16655; invoke(t18698, NM(71), SITE(11854), nullptr, uint32_t(0)); })); t18693.next();) { const Value t18694 = listOf(t18693.now()); Value i_16800 = element(t18694, 0.0); const Value t18695 = listOf(element(t18694, 1.0)); Value x_16801 = element(t18695, 0.0); Value y_16802 = element(t18695, 1.0); Value w_16803 = element(t18695, 2.0); Value h4_16804 = element(t18695, 3.0); Value t18696 = element(t18695, 4.0); if (t18696.undef()) t18696 = ({ const Value t18697[] = {Value(1.0), Value(Jround((num(w_16803) / 2.1)))}; call(G.max7_2070, undefined, t18697, uint32_t(2)); }); Value m3_16805 = t18696;
{
(void)({ const Value t18699 = B14_16640; ({ const Value t18700[] = {x_16801, y_16802, w_16803, h4_16804, null}; invoke(t18699, NM(120), SITE(11855), t18700, uint32_t(5)); }); });
(void)({ const Value t18701 = B14_16640; ({ const Value t18702[] = {({ const Value t18703 = global(NM(122), SITE(11856)); ({ const Value t18704[] = {made(SHAPE(6), {Value((num(m3_16805) - 1.0))}), Value(function(w1221, "", 2, {x_16801, w_16803, m3_16805, y_16802, h4_16804}, 2))}; invoke(t18703, NM(123), SITE(11857), t18704, uint32_t(2)); }); }), ({ const Value t18705[] = {Value(1.0), Value((0.05 * num(get(B14_16640, NM(302), SITE(11858)))))}; call(G.max7_2070, undefined, t18705, uint32_t(2)); }), Value(0.85)}; invoke(t18701, NM(210), SITE(11859), t18702, uint32_t(3)); }); });
if ((less(q2_16654, Value(0.3), 1) && less(({ const Value t18706[] = {i_16800, Value(60.0)}; call(r4_16661, undefined, t18706, uint32_t(2)); }), Value(0.6), 0))) {
{
Value s2_16808 = add(add(x_16801, Value(((double(i32((num(({ const Value t18707[] = {i_16800, Value(61.0)}; call(r4_16661, undefined, t18707, uint32_t(2)); })) * num(m3_16805))) | i32(0.0)) * num(w_16803)) / num(m3_16805)))), Value(0.1));
(void)({ const Value t18708 = B14_16640; ({ const Value t18709[] = {s2_16808, add(y_16802, Value(0.06)), Value(0.5), Value(0.66), ({ const Value t18710 = T6_16641; ({ const Value t18711[] = {(less(({ const Value t18712[] = {i_16800, Value(62.0)}; call(r4_16661, undefined, t18712, uint32_t(2)); }), Value(0.5), 0) ? get(T6_16641, NM(1089), SITE(11860)) : listed({Value(226.0), Value(218.0), Value(196.0)}))}; invoke(t18710, NM(887), SITE(11861), t18711, uint32_t(1)); }); })}; invoke(t18708, NM(120), SITE(11862), t18709, uint32_t(5)); }); });
(void)({ const Value t18713 = B14_16640; ({ const Value t18714[] = {add(s2_16808, Value(0.08)), add(y_16802, Value(0.3)), Value(0.34), Value(0.3), ({ const Value t18715 = T6_16641; ({ const Value t18716[] = {element(G23_16660, double(i32((num(({ const Value t18717[] = {i_16800, Value(63.0)}; call(r4_16661, undefined, t18717, uint32_t(2)); })) * 7.0)) | i32(0.0)))}; invoke(t18715, NM(887), SITE(11863), t18716, uint32_t(1)); }); }), Value(false)}; invoke(t18713, NM(120), SITE(11864), t18714, uint32_t(6)); }); });
}
}
}
}
Value o_16667 = ({ const Value t18721 = ({ Value t18719; t18719 = ({ const Value t18720 = live3_16644; if (t18720.none()) goto L18718; get(t18720, NM(137), SITE(11865)); }); L18718: t18719; }); truthy(t18721) ? t18721 : Value(0.0); });
if (equal(kind3_16659, TX(1095))) {
{
double w_16809 = (num(dw_16657) / 2.0);
for (Walk t18722(listed({Value((-1.0)), Value(1.0)})); t18722.next();) { Value s2_16810 = t18722.now();
{
Value x_16811 = ({ Value t18723 = add(dx_16656, Value((less(s2_16810, Value(0.0), 1) ? w_16809 : 0.0))); add(t18723, Value((((num(s2_16810) * num(o_16667)) * w_16809) * 0.86))); });
(void)({ const Value t18724 = B14_16640; ({ const Value t18725[] = {x_16811, Value(0.0), Value(w_16809), dh_16658, listed({Value(206.0), Value(224.0), Value(232.0)}), Value(true), Value(0.1)}; invoke(t18724, NM(120), SITE(11866), t18725, uint32_t(7)); }); });
(void)({ const Value t18726 = B14_16640; ({ const Value t18727[] = {listed({listed({listed({add(x_16811, Value((less(s2_16810, Value(0.0), 0) ? (w_16809 - 0.12) : 0.12))), Value(0.9)}), listed({add(x_16811, Value((less(s2_16810, Value(0.0), 0) ? (w_16809 - 0.12) : 0.12))), Value(1.3)})})}), Value(1.5), Value(0.9)}; invoke(t18726, NM(210), SITE(11867), t18727, uint32_t(3)); }); });
}
}
(void)({ const Value t18728 = B14_16640; ({ const Value t18729[] = {Value((num(dx_16656) - 0.06)), dh_16658, add(dw_16657, Value(0.12)), Value(0.14), ({ const Value t18730 = T6_16641; ({ const Value t18731[] = {listed({Value(70.0), Value(76.0), Value(82.0)})}; invoke(t18730, NM(887), SITE(11868), t18731, uint32_t(1)); }); })}; invoke(t18728, NM(120), SITE(11869), t18729, uint32_t(5)); }); });
}
} else {
if (equal(kind3_16659, TX(1104))) {
{
(void)({ const Value t18732 = c2_16647; invoke(t18732, NM(35), SITE(11870), nullptr, uint32_t(0)); });
(void)({ const Value t18733 = al_16662; set(c2_16647, NM(30), t18733, SITE(11871)); t18733; });
(void)({ const Value t18734 = c2_16647; invoke(t18734, NM(119), SITE(11872), nullptr, uint32_t(0)); });
(void)({ const Value t18735 = c2_16647; ({ const Value t18736[] = {({ const Value t18737 = B14_16640; ({ const Value t18738[] = {dx_16656}; invoke(t18737, NM(481), SITE(11873), t18738, uint32_t(1)); }); }), ({ const Value t18739 = B14_16640; ({ const Value t18740[] = {dh_16658, dx_16656}; invoke(t18739, NM(485), SITE(11874), t18740, uint32_t(2)); }); }), Value((num(dw_16657) * num(get(B14_16640, NM(302), SITE(11875))))), Value((num(dh_16658) * num(get(B14_16640, NM(302), SITE(11876)))))}; invoke(t18735, NM(120), SITE(11877), t18736, uint32_t(4)); }); });
(void)({ const Value t18741 = c2_16647; invoke(t18741, NM(121), SITE(11878), nullptr, uint32_t(0)); });
(void)({ const Value t18742 = B14_16640; ({ const Value t18743[] = {dx_16656, Value(0.0), dw_16657, dh_16658, f1198(listed({Value(176.0), Value(186.0), Value(190.0)}), undefined, css12_16648, I2_16663, T6_16641, n3_16653)}; invoke(t18742, NM(120), SITE(11879), t18743, uint32_t(5)); }); });
(void)({ const Value t18744 = B14_16640; ({ const Value t18745[] = {add(dx_16656, Value(0.3)), Value(0.06), Value((num(dw_16657) - 0.6)), Value((num(dh_16658) - 0.34)), f1198(listed({Value(128.0), Value(138.0), Value(144.0)}), undefined, css12_16648, I2_16663, T6_16641, n3_16653)}; invoke(t18744, NM(120), SITE(11880), t18745, uint32_t(5)); }); });
(void)({ const Value t18746 = B14_16640; ({ const Value t18747[] = {add(dx_16656, Value((num(dw_16657) / 2.0))), Value(1.62), Value(0.2), ({ const Value t18748[] = {listed({Value(255.0), Value(226.0), Value(180.0)}), Value(0.9)}; call(css12_16648, undefined, t18748, uint32_t(2)); })}; invoke(t18746, NM(349), SITE(11881), t18747, uint32_t(4)); }); });
(void)({ const Value t18749 = B14_16640; ({ const Value t18750[] = {dx_16656, Value(0.0), dw_16657, Value(0.07), f1198(listed({Value(90.0), Value(96.0), Value(100.0)}), undefined, css12_16648, I2_16663, T6_16641, n3_16653), Value(false)}; invoke(t18749, NM(120), SITE(11882), t18750, uint32_t(6)); }); });
(void)({ const Value t18751 = B14_16640; ({ const Value t18752[] = {dx_16656, Value((num(dh_16658) - 0.12)), dw_16657, Value(0.08), ({ const Value t18753[] = {listed({Value(236.0), Value(246.0), Value(255.0)}), Value(0.9)}; call(css12_16648, undefined, t18753, uint32_t(2)); }), Value(false)}; invoke(t18751, NM(120), SITE(11883), t18752, uint32_t(6)); }); });
if (less(o_16667, Value(0.004), 1)) {
for (Walk t18754(({ const Value t18760 = ({ Value t18756; t18756 = ({ const Value t18758 = ({ const Value t18757 = live3_16644; if (t18757.none()) goto L18755; get(t18757, NM(1093), SITE(11884)); }); if (t18758.none()) goto L18755; const Value t18759 = get(t18758, NM(1094), SITE(11885)); if (t18759.none()) goto L18755; call(t18759, t18758, nullptr, uint32_t(0)); }); L18755: t18756; }); truthy(t18760) ? t18760 : Value(array()); })); t18754.next();) { Value f3_16813 = t18754.now();
(void)({ const Value t18763 = ({ const Value t18761[] = {({ Obj* t18762 = object(2); copyInto(t18762, K2_16639); t18762->put(NM(1092), I2_16663); Value{t18762}; })}; call(f3_16813, undefined, t18761, uint32_t(1)); }); const Value t18764 = element(t18763, Value(1.0)); call(t18764, t18763, nullptr, uint32_t(0)); });
}
}
double w_16812 = (num(dw_16657) / 2.0);
for (Walk t18765(listed({Value((-1.0)), Value(1.0)})); t18765.next();) { Value s2_16814 = t18765.now();
{
Value x_16815 = ({ Value t18767 = add(dx_16656, Value((less(s2_16814, Value(0.0), 1) ? w_16812 : 0.0))); add(t18767, Value(((num(s2_16814) * num(({ const Value t18766[] = {o_16667, Value(0.0), Value(1.0)}; call(G.ease4_2077, undefined, t18766, uint32_t(3)); }))) * w_16812))); });
(void)({ const Value t18768 = B14_16640; ({ const Value t18769[] = {x_16815, Value(0.0), Value(w_16812), dh_16658, ({ const Value t18770 = T6_16641; ({ const Value t18771[] = {listed({Value(168.0), Value(174.0), Value(178.0)})}; invoke(t18770, NM(887), SITE(11886), t18771, uint32_t(1)); }); })}; invoke(t18768, NM(120), SITE(11887), t18769, uint32_t(5)); }); });
(void)({ const Value t18772 = B14_16640; ({ const Value t18773[] = {x_16815, Value(1.0), Value(w_16812), Value(0.16), ({ const Value t18774[] = {({ const Value t18775 = T6_16641; ({ const Value t18776[] = {get(T6_16641, NM(1089), SITE(11888))}; invoke(t18775, NM(887), SITE(11889), t18776, uint32_t(1)); }); })}; call(css12_16648, undefined, t18774, uint32_t(1)); }), Value(false)}; invoke(t18772, NM(120), SITE(11890), t18773, uint32_t(6)); }); });
(void)({ const Value t18777 = B14_16640; ({ const Value t18778[] = {listed({listed({listed({add(x_16815, Value(0.1)), Value(0.12)}), listed({Value((num(add(x_16815, Value(w_16812))) - 0.1)), Value(0.12)}), listed({Value((num(add(x_16815, Value(w_16812))) - 0.1)), Value((num(dh_16658) - 0.14))}), listed({add(x_16815, Value(0.1)), Value((num(dh_16658) - 0.14))}), listed({add(x_16815, Value(0.1)), Value(0.12)})})}), Value(0.8), Value(0.5)}; invoke(t18777, NM(210), SITE(11891), t18778, uint32_t(3)); }); });
(void)({ const Value t18779 = B14_16640; ({ const Value t18780[] = {add(x_16815, Value((w_16812 / 2.0))), Value(1.66), Value(0.21), ({ const Value t18781 = T6_16641; ({ const Value t18782[] = {listed({Value(96.0), Value(102.0), Value(106.0)})}; invoke(t18781, NM(887), SITE(11892), t18782, uint32_t(1)); }); })}; invoke(t18779, NM(349), SITE(11893), t18780, uint32_t(4)); }); });
(void)({ const Value t18783 = B14_16640; ({ const Value t18784[] = {add(x_16815, Value((w_16812 / 2.0))), Value(1.66), Value(0.16), ({ const Value t18785[] = {({ const Value t18786[] = {listed({Value(214.0), Value(232.0), Value(238.0)}), listed({Value(255.0), Value(222.0), Value(170.0)}), n3_16653}; call(mixc18_16649, undefined, t18786, uint32_t(3)); }), Value(0.95)}; call(css12_16648, undefined, t18785, uint32_t(2)); })}; invoke(t18783, NM(349), SITE(11894), t18784, uint32_t(4)); }); });
}
}
(void)({ const Value t18787 = c2_16647; invoke(t18787, NM(40), SITE(11895), nullptr, uint32_t(0)); });
(void)({ const Value t18788 = B14_16640; ({ const Value t18789[] = {Value((num(dx_16656) - 0.06)), dh_16658, add(dw_16657, Value(0.12)), Value(0.1), ({ const Value t18790 = T6_16641; ({ const Value t18791[] = {listed({Value(70.0), Value(76.0), Value(82.0)})}; invoke(t18790, NM(887), SITE(11896), t18791, uint32_t(1)); }); })}; invoke(t18788, NM(120), SITE(11897), t18789, uint32_t(5)); }); });
}
} else {
{
double w_16816 = (num(dw_16657) * (1.0 - (0.8 * num(({ const Value t18792[] = {o_16667, Value(0.0), Value(1.0)}; call(G.ease4_2077, undefined, t18792, uint32_t(3)); }))))); Value D22_16817 = ({ const Value t18793 = get(R6_16642, NM(1077), SITE(11898)); truthy(t18793) ? t18793 : listed({Value(96.0), Value(72.0), Value(52.0)}); }); Value f3_16818 = ({ const Value t18794 = T6_16641; ({ const Value t18795[] = {D22_16817}; invoke(t18794, NM(887), SITE(11899), t18795, uint32_t(1)); }); });
(void)({ const Value t18796 = B14_16640; ({ const Value t18797[] = {listed({listed({dx_16656, Value(0.0)}), listed({add(dx_16656, Value(w_16816)), Value((0.1 * num(o_16667)))}), listed({add(dx_16656, Value(w_16816)), Value((num(dh_16658) - (0.1 * num(o_16667))))}), listed({dx_16656, dh_16658})}), null}; invoke(t18796, NM(509), SITE(11900), t18797, uint32_t(2)); }); });
(void)({ const Value t18798 = B14_16640; ({ const Value t18799[] = {dx_16656, Value(0.0), Value(w_16816), Value(0.7), f3_16818}; invoke(t18798, NM(120), SITE(11901), t18799, uint32_t(5)); }); });
(void)({ const Value t18800 = B14_16640; ({ const Value t18801[] = {dx_16656, Value((num(dh_16658) - 0.16)), Value(w_16816), Value(0.16), f3_16818, Value(false)}; invoke(t18800, NM(120), SITE(11902), t18801, uint32_t(6)); }); });
(void)({ const Value t18802 = B14_16640; ({ const Value t18803[] = {dx_16656, Value(0.0), Value((w_16816 * 0.13)), dh_16658, f3_16818, Value(false)}; invoke(t18802, NM(120), SITE(11903), t18803, uint32_t(6)); }); });
(void)({ const Value t18804 = B14_16640; ({ const Value t18805[] = {add(dx_16656, Value((w_16816 * 0.87))), Value(0.0), Value((w_16816 * 0.13)), dh_16658, f3_16818, Value(false)}; invoke(t18804, NM(120), SITE(11904), t18805, uint32_t(6)); }); });
(void)({ const Value t18806 = B14_16640; ({ const Value t18807[] = {add(dx_16656, Value((w_16816 * 0.92))), Value(1.02), Value(0.05), ({ const Value t18808 = T6_16641; ({ const Value t18809[] = {listed({Value(214.0), Value(196.0), Value(130.0)})}; invoke(t18808, NM(887), SITE(11905), t18809, uint32_t(1)); }); })}; invoke(t18806, NM(349), SITE(11906), t18807, uint32_t(4)); }); });
(void)({ const Value t18810 = B14_16640; ({ const Value t18811[] = {Value((num(dx_16656) - 0.07)), Value(0.0), Value(0.07), dh_16658, f3_16818, Value(false)}; invoke(t18810, NM(120), SITE(11907), t18811, uint32_t(6)); }); });
(void)({ const Value t18812 = B14_16640; ({ const Value t18813[] = {add(dx_16656, dw_16657), Value(0.0), Value(0.07), dh_16658, f3_16818, Value(false)}; invoke(t18812, NM(120), SITE(11908), t18813, uint32_t(6)); }); });
}
}
}
return undefined;
}
// function 62156
Value w1220(const Call& c) { (void)c;     Value e_16792 = c[0]; Value g_16793 = c[1]; 
return Value(({ Value t18917 = element(g_16793, 0.0); (num(t18917) - num(element(e_16792, 0.0))); }));
}
// function 63700
Value w1313(const Call& c) { (void)c;   const Value K2_17234 = c.fn->held_()[0]; const Value P15_17247 = c.fn->held_()[1]; const Value r4_17248 = c.fn->held_()[2];  Value B14_17298 = c[0]; 
return f1338(K2_17234, B14_17298, P15_17247, r4_17248);
}
// function 64255
Value w1356(const Call& c) { (void)c;   const Value S44_17500 = c.fn->held_()[0];  Value a2_17503 = c[0]; Value i_17504 = c[1]; 
return ({ const Value t20721 = a2_17503; ({ const Value t20722[] = {Value(({ Value t20723 = get(S44_17500, NM(7), SITE(13074)); (num(t20723) - (num(i_17504) * 0.9)); })), get(S44_17500, NM(522), SITE(13075)), made(SHAPE(271), {Value(1.7)})}; invoke(t20721, NM(1136), SITE(13076), t20722, uint32_t(3)); }); });
}
// function 64313
Value w1367(const Call& c) { (void)c;   const Value S44_17526 = c.fn->held_()[0];  Value a2_17530 = c[0]; Value i_17531 = c[1]; 
return ({ const Value t20895 = a2_17530; ({ const Value t20896[] = {Value(({ double t20897 = (num(get(S44_17526, NM(7), SITE(13193))) - 3.0); (t20897 + (num(i_17531) * 3.0)); })), get(S44_17526, NM(522), SITE(13194))}; invoke(t20895, NM(1136), SITE(13195), t20896, uint32_t(2)); }); });
}
// function 65050
static Sleeper g1500(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_17797 = c[0]; 
Value s2_17798 = ({ const Value t22436 = S44_17797; ({ const Value t22437[] = {Value((-1.0)), Value(1.0)}; invoke(t22436, NM(1137), SITE(14273), t22437, uint32_t(2)); }); }); Value o_17799 = ({ const Value t22438 = S44_17797; ({ const Value t22439[] = {TX(1334), null, made(SHAPE(288), {(less(s2_17798, Value(0.0), 1) ? Value((num(element(get(S44_17797, NM(545), SITE(14274)), 0.0)) - 2.0)) : add(element(get(S44_17797, NM(545), SITE(14275)), 1.0), Value(2.0))), get(S44_17797, NM(522), SITE(14276))})}; invoke(t22438, NM(1139), SITE(14277), t22439, uint32_t(3)); }); });
(void)({ const Value t22440 = s2_17798; set(o_17799, NM(370), t22440, SITE(14278)); t22440; });
Value a2_17800 = ({ const Value t22441 = S44_17797; ({ const Value t22442[] = {TX(1134), (less(s2_17798, Value(0.0), 1) ? TX(9) : TX(13))}; invoke(t22441, NM(1138), SITE(14279), t22442, uint32_t(2)); }); });
(void)({ const Value t22443 = TX(88); set(a2_17800, NM(84), t22443, SITE(14280)); t22443; });
(void)(co_await Each{({ const Value t22444 = S44_17797; ({ const Value t22445[] = {({ const Value t22446 = o_17799; ({ const Value t22447[] = {Value((num(get(S44_17797, NM(7), SITE(14281))) - num(s2_17798))), get(S44_17797, NM(522), SITE(14282)), made(SHAPE(271), {Value(1.4)})}; invoke(t22446, NM(1136), SITE(14283), t22447, uint32_t(3)); }); }), ({ const Value t22448 = a2_17800; ({ const Value t22449[] = {({ Value t22450 = get(S44_17797, NM(7), SITE(14284)); add(t22450, Value((num(s2_17798) * 0.4))); }), get(S44_17797, NM(522), SITE(14285))}; invoke(t22448, NM(1136), SITE(14286), t22449, uint32_t(2)); }); })}; invoke(t22444, NM(292), SITE(14287), t22445, uint32_t(2)); }); })});
(void)({ const double t22451 = (-num(s2_17798)); set(a2_17800, NM(370), Value(t22451), SITE(14288)); t22451; });
(void)({ const double t22452 = 0.2; set(o_17799, NM(1001), Value(t22452), SITE(14289)); t22452; });
(void)(co_await Each{({ const Value t22453 = a2_17800; ({ const Value t22454[] = {TX(635), Value(2.4)}; invoke(t22453, NM(1140), SITE(14290), t22454, uint32_t(2)); }); })});
(void)({ const Value t22455 = ({ 0.0; undefined; }); set(a2_17800, NM(84), t22455, SITE(14291)); t22455; });
(void)({ const Value t22456 = S44_17797; ({ const Value t22457[] = {TX(1443), Value((-14.0)), a2_17800}; invoke(t22456, NM(1122), SITE(14292), t22457, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t22458 = a2_17800; ({ const Value t22459[] = {TX(1385), Value(1.6)}; invoke(t22458, NM(1140), SITE(14293), t22459, uint32_t(2)); }); })});
(void)({ const Value t22460 = S44_17797; ({ const Value t22461[] = {({ const Value t22462 = Value(function(w1501, "", 0, {o_17799, s2_17798, S44_17797}, 0)); call(t22462, undefined, nullptr, uint32_t(0)); })}; invoke(t22460, NM(453), SITE(14294), t22461, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t22463 = a2_17800; ({ const Value t22464[] = {Value((-num(s2_17798))), made(SHAPE(282), {Value(true)})}; invoke(t22463, NM(143), SITE(14295), t22464, uint32_t(2)); }); })});
co_return undefined;
}
Value w1500(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1500(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65189
static Sleeper g1523(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S44_17841 = c.fn->held_()[0]; const Value i_17849 = c.fn->held_()[1]; const Value a2_17848 = c.fn->held_()[2]; const Value p_17846 = c.fn->held_()[3]; const Value d_17847 = c.fn->held_()[4];  
(void)(co_await Each{({ const Value t22777 = S44_17841; ({ const Value t22778[] = {({ double t22781 = (0.12 * num(i_17849)); add(Value(t22781), ({ const Value t22779 = S44_17841; ({ const Value t22780[] = {Value(0.0), Value(0.2)}; invoke(t22779, NM(126), SITE(14490), t22780, uint32_t(2)); }); })); })}; invoke(t22777, NM(1079), SITE(14491), t22778, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t22782 = a2_17848; ({ const Value t22783[] = {p_17846, d_17847}; invoke(t22782, NM(1140), SITE(14492), t22783, uint32_t(2)); }); })});
co_return undefined;
}
Value w1523(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1523(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65375
Value w1552(const Call& c) { (void)c;     Value a2_17909 = c[0]; 
return ({ const Value t23205 = a2_17909; ({ const Value t23206[] = {TX(1430), Value(6.0)}; invoke(t23205, NM(1140), SITE(14739), t23206, uint32_t(2)); }); });
}
// function 65676
Value w1585(const Call& c) { (void)c;     Value a2_17994 = c[0]; 
return Value(({ const double t23882 = 0.0; set(a2_17994, NM(698), Value(t23882), SITE(15197)); t23882; }));
}
// function 66167
static Sleeper g1633(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value h4_18105 = c.fn->held_()[0]; const Value s2_18103 = c.fn->held_()[1]; const Value S44_18102 = c.fn->held_()[2];  
(void)(co_await Each{({ const Value t24906 = h4_18105; ({ const Value t24907[] = {(less(s2_18103, Value(0.0), 1) ? Value((num(element(get(S44_18102, NM(545), SITE(15912)), 0.0)) - 4.0)) : add(element(get(S44_18102, NM(545), SITE(15913)), 1.0), Value(4.0))), get(S44_18102, NM(522), SITE(15914)), made(SHAPE(271), {Value(4.4)})}; invoke(t24906, NM(1136), SITE(15915), t24907, uint32_t(3)); }); })});
(void)({ const bool t24908 = true; set(h4_18105, NM(1144), Value(t24908), SITE(15916)); t24908; });
co_return undefined;
}
Value w1633(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1633(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// bring 67724
static Sleeper g1817(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18599 = c[0]; Value a2_18600 = c[1]; Value x_18601 = c[2]; 
Value b_18602 = ({ const Value t28115 = S44_18599; ({ const Value t28116[] = {TX(1736), get(a2_18600, NM(7), SITE(18002)), Value((num(get(S44_18599, NM(522), SITE(18003))) - 0.05)), made(SHAPE(359), {Value(true)})}; invoke(t28115, NM(411), SITE(18004), t28116, uint32_t(4)); }); }); Value q2_18603 = ({ const Value t28117[] = {S44_18599, a2_18600, b_18602}; call(G.wheel2_2179, undefined, t28117, uint32_t(3)); });
(void)({ const double t28118 = 1.0; set(a2_18600, NM(400), Value(t28118), SITE(18005)); t28118; });
(void)({ const Value t28119 = TX(1378); set(a2_18600, NM(361), t28119, SITE(18006)); t28119; });
(void)(co_await Each{({ const Value t28120 = a2_18600; ({ const Value t28121[] = {add(x_18601, Value((less(x_18601, get(a2_18600, NM(7), SITE(18007)), 0) ? 0.5 : (-0.5)))), get(S44_18599, NM(522), SITE(18008)), made(SHAPE(276), {Value(true), Value(0.95)})}; invoke(t28120, NM(1136), SITE(18009), t28121, uint32_t(3)); }); })});
(void)({ const bool t28122 = false; set(q2_18603, NM(220), Value(t28122), SITE(18010)); t28122; });
(void)({ const double t28123 = 0.0; set(b_18602, NM(1186), Value(t28123), SITE(18011)); t28123; });
(void)({ const double t28124 = 0.0; set(a2_18600, NM(400), Value(t28124), SITE(18012)); t28124; });
(void)({ const Value t28125 = TX(509); set(a2_18600, NM(361), t28125, SITE(18013)); t28125; });
co_return b_18602;
}
Value w1817(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1817(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 69111
static Sleeper g1841(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18726 = c[0]; 
Value a2_18727 = ({ const Value t28794 = S44_18726; ({ const Value t28795[] = {TX(1129), TX(13)}; invoke(t28794, NM(1138), SITE(18451), t28795, uint32_t(2)); }); }); Value t_18728 = ({ const Value t28796 = S44_18726; ({ const Value t28797[] = {TX(1770), add(get(S44_18726, NM(7), SITE(18452)), Value(0.9)), get(S44_18726, NM(522), SITE(18453))}; invoke(t28796, NM(411), SITE(18454), t28797, uint32_t(3)); }); }); Value u_18729 = ({ const Value t28798 = S44_18726; ({ const Value t28799[] = {TX(1770), add(get(S44_18726, NM(7), SITE(18455)), Value(1.25)), add(get(S44_18726, NM(522), SITE(18456)), Value(0.02)), made(SHAPE(280), {TX(1771)})}; invoke(t28798, NM(411), SITE(18457), t28799, uint32_t(4)); }); });
(void)({ const bool t28801 = ({ const bool t28800 = true; set(u_18729, NM(1167), Value(t28800), SITE(18458)); t28800; }); set(t_18728, NM(1167), Value(t28801), SITE(18459)); t28801; });
(void)({ const Value t28802 = TX(178); set(a2_18727, NM(84), t28802, SITE(18460)); t28802; });
(void)({ const Value t28803 = TX(1388); set(a2_18727, NM(698), t28803, SITE(18461)); t28803; });
(void)(co_await Each{({ const Value t28804 = a2_18727; ({ const Value t28805[] = {add(get(S44_18726, NM(7), SITE(18462)), Value(0.4)), get(S44_18726, NM(522), SITE(18463)), ({ Obj* t28806 = object(2); copyInto(t28806, G.slow3_2185); t28806->put(NM(400), Value(true)); Value{t28806}; })}; invoke(t28804, NM(1136), SITE(18464), t28805, uint32_t(3)); }); })});
(void)({ const double t28807 = 0.0; set(a2_18727, NM(698), Value(t28807), SITE(18465)); t28807; });
(void)({ const Value t28808 = ({ 0.0; undefined; }); set(a2_18727, NM(84), t28808, SITE(18466)); t28808; });
(void)(co_await Each{({ const Value t28809 = a2_18727; ({ const Value t28810[] = {TX(1237), Value(1.6)}; invoke(t28809, NM(1140), SITE(18467), t28810, uint32_t(2)); }); })});
(void)({ const bool t28812 = ({ const bool t28811 = false; set(u_18729, NM(1167), Value(t28811), SITE(18468)); t28811; }); set(t_18728, NM(1167), Value(t28812), SITE(18469)); t28812; });
Value b_18730 = ({ const Value t28813 = S44_18726; ({ const Value t28814[] = {TX(1122), TX(9)}; invoke(t28813, NM(1138), SITE(18470), t28814, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t28815 = b_18730; ({ const Value t28816[] = {add(get(S44_18726, NM(7), SITE(18471)), Value(1.9)), get(S44_18726, NM(522), SITE(18472)), G.slow3_2185}; invoke(t28815, NM(1136), SITE(18473), t28816, uint32_t(3)); }); })});
(void)({ const double t28817 = (-1.0); set(b_18730, NM(370), Value(t28817), SITE(18474)); t28817; });
(void)(co_await Each{({ const Value t28818 = S44_18726; ({ const Value t28819[] = {({ const Value t28820 = a2_18727; ({ const Value t28821[] = {TX(117), Value(4.0)}; invoke(t28820, NM(1140), SITE(18475), t28821, uint32_t(2)); }); }), ({ const Value t28822 = b_18730; ({ const Value t28823[] = {TX(1238), Value(5.0)}; invoke(t28822, NM(1140), SITE(18476), t28823, uint32_t(2)); }); })}; invoke(t28818, NM(292), SITE(18477), t28819, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t28824 = S44_18726; ({ const Value t28825[] = {({ const Value t28826 = a2_18727; ({ const Value t28827[] = {TX(1379), Value(4.0), made(SHAPE(182), {TX(1142)})}; invoke(t28826, NM(1140), SITE(18478), t28827, uint32_t(3)); }); }), ({ const Value t28828 = b_18730; ({ const Value t28829[] = {TX(1264), Value(2.0)}; invoke(t28828, NM(1140), SITE(18479), t28829, uint32_t(2)); }); })}; invoke(t28824, NM(292), SITE(18480), t28825, uint32_t(2)); }); })});
(void)({ const bool t28831 = ({ const bool t28830 = true; set(u_18729, NM(1144), Value(t28830), SITE(18481)); t28830; }); set(t_18728, NM(1144), Value(t28831), SITE(18482)); t28831; });
(void)({ const Value t28832 = TX(178); set(b_18730, NM(84), t28832, SITE(18483)); t28832; });
(void)({ const Value t28833 = TX(1388); set(b_18730, NM(698), t28833, SITE(18484)); t28833; });
(void)(co_await Each{({ const Value t28834 = S44_18726; ({ const Value t28835[] = {({ const Value t28836 = b_18730; ({ const Value t28837[] = {Value(1.0), ({ Obj* t28838 = object(2); copyInto(t28838, G.slow3_2185); t28838->put(NM(400), Value(true)); Value{t28838}; })}; invoke(t28836, NM(143), SITE(18485), t28837, uint32_t(2)); }); }), ({ const Value t28839 = a2_18727; ({ const Value t28840[] = {Value((-1.0)), G.slow3_2185}; invoke(t28839, NM(143), SITE(18486), t28840, uint32_t(2)); }); })}; invoke(t28834, NM(292), SITE(18487), t28835, uint32_t(2)); }); })});
co_return undefined;
}
Value w1841(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1841(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 69213
static Sleeper g1858(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18768 = c[0]; 
Value l_18769 = ({ const Value t29057[] = {S44_18768, listed({TX(1122), TX(1345), TX(1129)}), Value(3.0), TX(13), Value(1.2)}; call(G.group5_2186, undefined, t29057, uint32_t(5)); });
(void)(co_await Each{({ const Value t29058 = S44_18768; ({ Arr* t29059 = array(1); spread(t29059, ({ const Value t29060 = l_18769; ({ const Value t29061[] = {Value(function(w1859, "", 2, {S44_18768}, 2))}; invoke(t29060, NM(16), SITE(18625), t29061, uint32_t(1)); }); })); const Value t29059r = invoke(t29058, NM(292), SITE(18626), t29059->a, uint32_t(t29059->n)); keep(t29059); t29059r; }); })});
(void)(co_await Each{({ const Value t29062 = element(l_18769, 0.0); ({ const Value t29063[] = {TX(928), Value(3.0), made(SHAPE(273), {Value(1.0)})}; invoke(t29062, NM(1140), SITE(18627), t29063, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t29064 = S44_18768; ({ Arr* t29065 = array(1); spread(t29065, ({ const Value t29066 = l_18769; ({ const Value t29067[] = {Value(function(w1860, "", 1, {}, 2))}; invoke(t29066, NM(16), SITE(18628), t29067, uint32_t(1)); }); })); const Value t29065r = invoke(t29064, NM(292), SITE(18629), t29065->a, uint32_t(t29065->n)); keep(t29065); t29065r; }); })});
(void)(co_await Each{({ const Value t29068 = S44_18768; ({ const Value t29069[] = {({ const Value t29070 = element(l_18769, 0.0); ({ const Value t29071[] = {TX(928), Value(3.0)}; invoke(t29070, NM(1140), SITE(18630), t29071, uint32_t(2)); }); }), ({ const Value t29072 = element(l_18769, 1.0); ({ const Value t29073[] = {TX(1074), Value(5.0), made(SHAPE(182), {TX(1078)})}; invoke(t29072, NM(1140), SITE(18631), t29073, uint32_t(3)); }); }), ({ const Value t29074 = element(l_18769, 2.0); ({ const Value t29075[] = {TX(1240), Value(3.0)}; invoke(t29074, NM(1140), SITE(18632), t29075, uint32_t(2)); }); })}; invoke(t29068, NM(292), SITE(18633), t29069, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t29076 = S44_18768; ({ Arr* t29077 = array(1); spread(t29077, ({ const Value t29078 = l_18769; ({ const Value t29079[] = {Value(function(w1861, "", 1, {}, 2))}; invoke(t29078, NM(16), SITE(18634), t29079, uint32_t(1)); }); })); const Value t29077r = invoke(t29076, NM(292), SITE(18635), t29077->a, uint32_t(t29077->n)); keep(t29077); t29077r; }); })});
(void)(co_await Each{({ const Value t29080[] = {S44_18768, element(l_18769, 0.0), element(l_18769, 1.0), Value(9.0)}; call(G.chat_7542, undefined, t29080, uint32_t(4)); })});
(void)(co_await Each{({ const Value t29081 = S44_18768; ({ Arr* t29082 = array(1); spread(t29082, ({ const Value t29083 = l_18769; ({ const Value t29084[] = {Value(function(w1862, "", 1, {}, 2))}; invoke(t29083, NM(16), SITE(18636), t29084, uint32_t(1)); }); })); const Value t29082r = invoke(t29081, NM(292), SITE(18637), t29082->a, uint32_t(t29082->n)); keep(t29082); t29082r; }); })});
co_return undefined;
}
Value w1858(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1858(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 69215
Value w1859(const Call& c) { Globals& G = *now_; (void)c;   const Value S44_18768 = c.fn->held_()[0];  Value a2_18770 = c[0]; Value i_18771 = c[1]; 
return ({ const Value t29085 = a2_18770; ({ const Value t29086[] = {Value(({ double t29087 = (num(get(S44_18768, NM(7), SITE(18638))) - 1.4); (t29087 + (num(i_18771) * 1.4)); })), get(S44_18768, NM(522), SITE(18639)), G.slow3_2185}; invoke(t29085, NM(1136), SITE(18640), t29086, uint32_t(3)); }); });
}
// function 69286
Value w1873(const Call& c) { (void)c;     Value a2_18793 = c[0]; Value i_18794 = c[1]; 
return ({ const Value t29239 = a2_18793; ({ const Value t29240[] = {Value((truthy(double(i32(num(i_18794)) & i32(1.0))) ? 1.0 : (-1.0)))}; invoke(t29239, NM(143), SITE(18746), t29240, uint32_t(1)); }); });
}
// function 70813
Value w1935(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_19046 = c.fn->held_()[0];  Value x2_19053 = c[0]; 
return ({ const Value t30101[] = {Value((1.5 - (num(({ const Value t30102[] = {Value((num(get(a2_19046, NM(7), SITE(19390))) - num(x2_19053)))}; call(G.abs8_2212, undefined, t30102, uint32_t(1)); })) / 6.0)))}; call(G.clamp8_2216, undefined, t30101, uint32_t(1)); });
}
// put7 74838
Value f2013(Value r4_20115, Value kind3_20116, Value id_20117, double seed2_20118, Value z_20119, Value m3_20120, Value X_20121, Value ww_20122, Value hh_20123, Value alt_20124, Value come_20125, Value op_20126, Value p_20127, Value plane2_20128, Value t1_20129, Value g_20130, Value f3_19999, Value yh_19998, Value dz_20000, Value box11_19995, double soon2_20019, Value right2_19996, Value here3_20004, double clear2_20011, Value L5_19994, Value H7_20007, Value K2_19992, Value cx_20009, Value stay_20013, Value rain2_20012, Value carX_20006, Box* SPOT2_20035, Box* drawn2_20023, Value time_20003, Value c2_19993) { Globals& G = *now_; 
Value W9_20131 = undefined; Value T6_20132 = undefined; Value y02_20133 = undefined; Value grow3_20134 = Value(1.0);
if (truthy(plane2_20128)) {
{
(void)(W9_20131 = plane2_20128);
(void)(T6_20132 = Value(((num(t1_20129) - num(element(get(r4_20115, NM(174), SITE(20894)), 0.0))) * num(f3_19999))));
(void)(y02_20133 = Value((num(yh_19998) - (num(element(get(r4_20115, NM(174), SITE(20895)), 0.0)) * num(f3_19999)))));
}
} else {
{
(void)(grow3_20134 = (truthy(({ const Value t32347 = get(r4_20115, NM(1309), SITE(20896)); truthy(t32347) ? t32347 : g_20130; })) ? Value(1.0) : ({ const Value t32346[] = {Value(0.62), Value(1.0), come_20125}; call(G.mix3_265, undefined, t32346, uint32_t(3)); })));
(void)(W9_20131 = Value((num(ww_20122) * num(m3_20120))));
(void)(T6_20132 = Value((num(W9_20131) * num(hh_20123))));
(void)(y02_20133 = Value((num(yh_19998) - ({ double t32348 = (num(alt_20124) * num(f3_19999)); (t32348 / num(add(z_20119, dz_20000))); }))));
}
}
double W1_20135 = ({ Value t32349 = W9_20131; (num(t32349) * num(grow3_20134)); }); double T1_20136 = ({ Value t32350 = T6_20132; (num(t32350) * num(grow3_20134)); }); double x02_20137 = (num(X_20121) - (W1_20135 / 2.0)); Value x12_20138 = add(X_20121, Value((W1_20135 / 2.0)));
if ((less(x12_20138, Value((num(get(box11_19995, NM(7), SITE(20897))) - soon2_20019)), 0) || less(Value(x02_20137), add(right2_19996, Value(soon2_20019)), 1))) {
return undefined;
}
if ((less(Value((num(y02_20133) - T1_20136)), yh_19998, 1) || ({ Value t32351 = y02_20133; less(t32351, Value((num(get(box11_19995, NM(8), SITE(20898))) - 4.0)), 0); }))) {
return undefined;
}
bool great3_20139 = (equal(kind3_20116, TX(1799)) || equal(kind3_20116, TX(1803))); Value res_20140 = ({ const Value t32352 = get(r4_20115, NM(1320), SITE(20899)); truthy(t32352) ? t32352 : Value((equal(element(G.KIN3_2343, kind3_20116), TX(1809)) ? 1.7 : (truthy(plane2_20128) ? 0.95 : 1.25))); }); Value cw_20141 = ({ const Value t32353[] = {Value((num(W9_20131) * num(res_20140))), Value((equal(kind3_20116, TX(1810)) ? 1024.0 : (truthy(plane2_20128) ? 576.0 : 512.0)))}; call(G.side4_2345, undefined, t32353, uint32_t(2)); }); Value ch2_20142 = ({ const Value t32354[] = {Value(({ double t32355 = (num(T6_20132) * num(res_20140)); (t32355 * (num(cw_20141) / Jmax(1.0, (num(W9_20131) * num(res_20140))))); })), Value(384.0)}; call(G.side4_2345, undefined, t32354, uint32_t(2)); }); double seen4_20143 = ({ double t32357 = Jmax(0.02, (Jmin(num(x12_20138), num(right2_19996)) - Jmax(x02_20137, num(get(box11_19995, NM(7), SITE(20900)))))); (t32357 * Jmin(T1_20136, ({ Value t32356 = y02_20133; (num(t32356) - num(get(box11_19995, NM(8), SITE(20901)))); }))); });
Value tm_20144 = ({ const Value t32358[] = {Value(({ double t32359 = ((num(y02_20133) - (T1_20136 * 0.5)) - num(yh_19998)); (t32359 / (-num(f3_19999))); })), Value(0.02), Value(0.9)}; call(G.clamp4_264, undefined, t32358, uint32_t(3)); }); double far8_20145 = (1.0 - std::exp(({ double t32361 = (-num(z_20119)); (t32361 / Jmax(3000.0, (num(({ const Value t32360 = get(here3_20004, NM(730), SITE(20902)); truthy(t32360) ? t32360 : Value(40000.0); })) * 1.9))); })));
double al_20146 = ({ double t32370 = ({ double t32367 = ((num(op_20126) * num((truthy(g_20130) ? Value(({ Value t32364 = ({ const Value t32362[] = {get(g_20130, NM(296), SITE(20903)), Value(0.0), Value(0.5)}; call(G.ease_267, undefined, t32362, uint32_t(3)); }); (num(t32364) * num(({ const Value t32363[] = {get(g_20130, NM(116), SITE(20904)), Value(0.0), Value(0.9)}; call(G.ease_267, undefined, t32363, uint32_t(3)); }))); })) : (truthy(({ const Value t32366 = plane2_20128; truthy(t32366) ? t32366 : get(r4_20115, NM(1309), SITE(20905)); })) ? come_20125 : ({ const Value t32365[] = {come_20125, Value(0.0), Value(0.55)}; call(G.ease_267, undefined, t32365, uint32_t(3)); }))))) * clear2_20011); (t32367 * (1.0 - ((great3_20139 ? 0.12 : (equal(kind3_20116, TX(1808)) ? 0.0 : (equal(element(G.KIN3_2343, kind3_20116), TX(1811)) ? 0.1 : (equal(element(G.KIN3_2343, kind3_20116), TX(1809)) ? 0.24 : 0.45)))) * far8_20145))); }); (t32370 * (equal(kind3_20116, TX(1808)) ? 1.0 : (truthy(({ const Value t32369 = get(r4_20115, NM(1309), SITE(20908)); !truthy(t32369) ? t32369 : Value(less(get(L5_19994, NM(549), SITE(20909)), Value(0.0), 1)); })) ? (1.0 - ({ double t32368 = (0.45 * num(get(L5_19994, NM(549), SITE(20906)))); (t32368 * (1.0 - num(get(L5_19994, NM(548), SITE(20907))))); })) : 1.0))); });
Value q2_20147 = ({ const Value t32371 = H7_20007; ({ const Value t32372[] = {id_20117, kind3_20116, cw_20141, ch2_20142, Value(seed2_20118), p_20127, Value(((seen4_20143 > 0.0) ? seen4_20143 : 0.01)), made(SHAPE(390), {L5_19994, K2_19992, Value(al_20146), (truthy(g_20130) ? Value(({ Value t32373 = get(g_20130, NM(296), SITE(20910)); (num(t32373) * G.FORMS3_2353); })) : ({ 0.0; undefined; })), (truthy(g_20130) ? ({ const Value t32374[] = {Value(((0.9 - num(get(g_20130, NM(116), SITE(20911)))) * 2.0))}; call(G.clamp4_264, undefined, t32374, uint32_t(1)); }) : Value(0.0)), ({ const Value t32375[] = {Value(((num(X_20121) - num(cx_20009)) / num(f3_19999))), Value((-(truthy(stay_20013) ? 3.0 : 1.2))), Value((truthy(stay_20013) ? 3.0 : 1.2))}; call(G.clamp4_264, undefined, t32375, uint32_t(3)); }), tm_20144, get(r4_20115, NM(1309), SITE(20912)), (truthy(get(r4_20115, NM(1309), SITE(20913))) ? Value(0.0) : ({ const Value t32376[] = {Value(({ double t32378 = (0.9 * num(({ const Value t32377[] = {rain2_20012, Value(0.04), Value(0.4)}; call(G.ease_267, undefined, t32377, uint32_t(3)); }))); (t32378 + (equal(kind3_20116, TX(1799)) ? 0.1 : 0.0)); }))}; call(G.clamp4_264, undefined, t32376, uint32_t(1)); })), ({ const Value t32379[] = {Value(({ double t32380 = ((great3_20139 ? 0.42 : (equal(element(G.KIN3_2343, kind3_20116), TX(1811)) ? 0.34 : (equal(element(G.KIN3_2343, kind3_20116), TX(1809)) ? 0.46 : 0.62))) * far8_20145); (t32380 * (truthy(get(r4_20115, NM(1309), SITE(20914))) ? 0.7 : 1.0)); }))}; call(G.clamp4_264, undefined, t32379, uint32_t(1)); })}), Value(((great3_20139 && ({ Value t32381 = get(H7_20007, NM(126), SITE(20915)); less(t32381, get(H7_20007, NM(1322), SITE(20916)), 0); })) ? 40.0 : 1.0))}; invoke(t32371, NM(75), SITE(20917), t32372, uint32_t(9)); }); });
if (((!truthy(q2_20147) || less(x12_20138, get(box11_19995, NM(7), SITE(20918)), 0)) || less(Value(x02_20137), right2_19996, 1))) {
return undefined;
}
if ((al_20146 < 0.004)) {
return undefined;
}
if (truthy(({ const Value t32385 = ({ Value t32383; t32383 = ({ const Value t32384 = stay_20013; if (t32384.none()) goto L32382; get(t32384, NM(100), SITE(20919)); }); L32382: t32383; }); !truthy(t32385) ? t32385 : Value(!truthy(plane2_20128)); }))) {
{
(void)({ const Value t32386 = get(stay_20013, NM(100), SITE(20920)); ({ const Value t32387[] = {made(SHAPE(391), {id_20117, q2_20147, Value(((num(X_20121) - num(carX_20006)) / num(f3_19999))), add(z_20119, dz_20000), alt_20124, Value((num(ww_20122) * num(grow3_20134))), Value(({ double t32388 = (num(ww_20122) * num(hh_20123)); (t32388 * num(grow3_20134)); })), Value(al_20146), get(SPOT2_20035->v, NM(124), SITE(20921)), get(SPOT2_20035->v, NM(604), SITE(20922)), Value((equal(kind3_20116, TX(1799)) && less(get(g_20130, NM(296), SITE(20923)), Value(0.95), 1))), kind3_20116})}; invoke(t32386, NM(2), SITE(20924), t32387, uint32_t(1)); }); });
(void)({ const Value t32389 = get(H7_20007, NM(446), SITE(20925)); ({ const Value t32390[] = {listed({q2_20147, Value(x02_20137), Value((num(y02_20133) - T1_20136)), Value(W1_20135), Value(T1_20136), Value(al_20146)})}; invoke(t32389, NM(2), SITE(20926), t32390, uint32_t(1)); }); });
if (great3_20139) {
(void)({ const Value t32391 = get(H7_20007, NM(1295), SITE(20927)); ({ const Value t32392[] = {listed({kind3_20116, Value(x02_20137), Value(W1_20135), Value(al_20146), id_20117, Value((T1_20136 * num((truthy(g_20130) ? ({ const Value t32393[] = {Value(0.24), Value(1.0), get(g_20130, NM(296), SITE(20928))}; call(G.mix3_265, undefined, t32393, uint32_t(3)); }) : Value(1.0)))))})}; invoke(t32391, NM(2), SITE(20929), t32392, uint32_t(1)); }); });
}
(drawn2_20023->v = Value((num(drawn2_20023->v) + 1.0)));
return undefined;
}
}
Value on14_20148 = ({ const Value t32394[] = {Value(({ double t32395 = (num(time_20003) - num(get(q2_20147, NM(1324), SITE(20930)))); (t32395 / G.VEIL_2352); }))}; call(G.clamp4_264, undefined, t32394, uint32_t(1)); });
if (truthy(({ const Value t32396 = get(q2_20147, NM(1325), SITE(20931)); !truthy(t32396) ? t32396 : Value(less(on14_20148, Value(1.0), 3)); }))) {
{
(void)({ const Value t32397 = H7_20007; ({ const Value t32398[] = {get(q2_20147, NM(1325), SITE(20932))}; invoke(t32397, NM(710), SITE(20933), t32398, uint32_t(1)); }); });
(void)({ const Value t32399 = null; set(q2_20147, NM(1325), t32399, SITE(20934)); t32399; });
}
}
if (truthy(({ Value t32401; t32401 = ({ const Value t32402 = get(q2_20147, NM(1325), SITE(20935)); if (t32402.none()) goto L32400; get(t32402, NM(918), SITE(20936)); }); L32400: t32401; }))) {
{
(void)({ const double t32404 = (al_20146 * (1.0 - num(({ const Value t32403[] = {on14_20148, Value(0.45), Value(1.0)}; call(G.ease_267, undefined, t32403, uint32_t(3)); })))); set(c2_19993, NM(30), Value(t32404), SITE(20937)); t32404; });
double t_20151 = f2014(get(q2_20147, NM(1325), SITE(20938)), plane2_20128, r4_20115, f3_19999, T1_20136);
(void)({ const Value t32405 = c2_19993; ({ const Value t32406[] = {get(get(q2_20147, NM(1325), SITE(20939)), NM(918), SITE(20940)), Value(x02_20137), Value((num(y02_20133) - t_20151)), Value(W1_20135), Value(t_20151)}; invoke(t32405, NM(47), SITE(20941), t32406, uint32_t(5)); }); });
}
}
(void)({ const double t32408 = (al_20146 * num(({ const Value t32407[] = {on14_20148, Value(0.0), Value((truthy(get(q2_20147, NM(1325), SITE(20942))) ? 0.55 : 1.0))}; call(G.ease_267, undefined, t32407, uint32_t(3)); }))); set(c2_19993, NM(30), Value(t32408), SITE(20943)); t32408; });
{
double t_20152 = f2014(q2_20147, plane2_20128, r4_20115, f3_19999, T1_20136);
(void)({ const Value t32409 = c2_19993; ({ const Value t32410[] = {get(q2_20147, NM(918), SITE(20944)), Value(x02_20137), Value((num(y02_20133) - t_20152)), Value(W1_20135), Value(t_20152)}; invoke(t32409, NM(47), SITE(20945), t32410, uint32_t(5)); }); });
}
(drawn2_20023->v = Value((num(drawn2_20023->v) + 1.0)));
if (!equal(element(G.KIN3_2343, kind3_20116), TX(1812))) {
(void)({ const Value t32411 = get(H7_20007, NM(446), SITE(20946)); ({ const Value t32412[] = {listed({q2_20147, Value(x02_20137), Value(({ Value t32413 = y02_20133; (num(t32413) - f2014(q2_20147, plane2_20128, r4_20115, f3_19999, T1_20136)); })), Value(W1_20135), Value(f2014(q2_20147, plane2_20128, r4_20115, f3_19999, T1_20136)), Value(al_20146)})}; invoke(t32411, NM(2), SITE(20947), t32412, uint32_t(1)); }); });
}
if (great3_20139) {
(void)({ const Value t32414 = get(H7_20007, NM(1295), SITE(20948)); ({ const Value t32415[] = {listed({kind3_20116, Value(x02_20137), Value(W1_20135), Value((al_20146 * num(({ const Value t32416[] = {on14_20148, Value(0.0), Value((truthy(get(q2_20147, NM(1325), SITE(20949))) ? 0.55 : 1.0))}; call(G.ease_267, undefined, t32416, uint32_t(3)); })))), id_20117, Value((T1_20136 * num((truthy(g_20130) ? ({ const Value t32417[] = {Value(0.24), Value(1.0), get(g_20130, NM(296), SITE(20950))}; call(G.mix3_265, undefined, t32417, uint32_t(3)); }) : Value(1.0)))))})}; invoke(t32414, NM(2), SITE(20951), t32415, uint32_t(1)); }); });
}
if ((equal(kind3_20116, TX(1799)) && less(({ Value t32419; t32419 = ({ const Value t32420 = g_20130; if (t32420.none()) goto L32418; get(t32420, NM(296), SITE(20952)); }); L32418: t32419; }), Value(0.95), 1))) {
(void)({ double t32421 = Jmod(num(id_20117), 100000.0); f2020(K2_19992, H7_20007, q2_20147, t32421, x02_20137, (num(y02_20133) - T1_20136), W1_20135, T1_20136, al_20146); });
}
return undefined;
}
// function 79096
Value w2074(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_20622 = c.fn->held_()[0]; const Value A3_20623 = c.fn->held_()[1]; const Value o_20621 = c.fn->held_()[2];  Value p_20624 = c[0]; 
return ({ const Value t33287 = get(G.W3_2516, NM(1402), SITE(21461)); const Value t33288 = element(t33287, element(q2_20622, 0.0)); ({ const Value t33289[] = {p_20624, made(SHAPE(405), {get(A3_20623, NM(166), SITE(21462)), get(A3_20623, NM(394), SITE(21463)), get(element(get(A3_20623, NM(236), SITE(21464)), 0.0), NM(61), SITE(21465))}), ({ const Value t33290 = get(o_20621, NM(380), SITE(21466)); truthy(t33290) ? t33290 : Value(0.0); }), Value(0.0), made(SHAPE(406), {Value(!!truthy(get(o_20621, NM(563), SITE(21467)))), ({ const Value t33291 = get(o_20621, NM(174), SITE(21468)); truthy(t33291) ? t33291 : Value(0.0); }), Value(1.0), get(o_20621, NM(1232), SITE(21469)), ({ const Value t33292 = get(o_20621, NM(164), SITE(21470)); truthy(t33292) ? t33292 : Value(0.0); }), get(o_20621, NM(294), SITE(21471))})}; call(t33288, t33287, t33289, uint32_t(5)); }); });
}
// function 79329
Value w2099(const Call& c) { (void)c;   const double w_20774 = num(c.fn->held_()[0]); const Value c2_20678 = c.fn->held_()[1]; const Value PX_20682 = c.fn->held_()[2]; const Value z_20688 = c.fn->held_()[3]; const Value m3_20689 = c.fn->held_()[4]; const Value PY_20683 = c.fn->held_()[5]; const Value world_20684 = c.fn->held_()[6];  const Value t33695 = listOf(c[0]); Value x_20778 = element(t33695, 0.0); Value v_20779 = element(t33695, 1.0); Value e_20780 = c[1]; 
Value g_20781 = f2092(Value((num(x_20778) - ((w_20774 * num(e_20780)) / 4.0))), v_20779, PX_20682, z_20688, m3_20689, PY_20683, world_20684);
(void)({ const Value t33696 = c2_20678; const Value t33697 = element(t33696, (truthy(e_20780) ? TX(257) : TX(258))); ({ const Value t33698[] = {element(g_20781, 0.0), element(g_20781, 1.0)}; call(t33697, t33696, t33698, uint32_t(2)); }); });
return undefined;
}
// base_ 83719
Value f2352(double X_23068, Value world_22160) { 
return ({ const Value t38670 = world_22160; ({ const Value t38671[] = {Value(X_23068)}; invoke(t38670, NM(42), SITE(24657), t38671, uint32_t(1)); }); });
}
// high4 85791
double f2508(Value X_24186, Value up__24174, Value tip2_24176) { 
return (num(up__24174) * num((truthy(tip2_24176) ? ({ const Value t41718[] = {X_24186}; call(tip2_24176, undefined, t41718, uint32_t(1)); }) : Value(1.0))));
}
// function 82265
Value w2606(const Call& c) { Globals& G = *now_; (void)c;   Box* WX_22217 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* here3_22186 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value q2_24814 = c[0]; Value i_24815 = c[1]; 
return ({ const Value t43269[] = {q2_24814, element(listed({Value(231.0), Value(235.0), Value(238.0)}), i_24815), (truthy(WX_22217->v) ? ({ const Value t43270[] = {({ const Value t43271 = get(here3_22186->v, NM(1073), SITE(27336)); truthy(t43271) ? t43271 : Value(0.0); }), Value(0.0), Value(0.3)}; call(G.ease_267, undefined, t43270, uint32_t(3)); }) : Value(0.0))}; call(G.mix3_265, undefined, t43269, uint32_t(3)); });
}
// keep 82292
Value w2617(const Call& c) { (void)c;   Box* K2_24835 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value key7_24838 = c[0]; Value x_24839 = c[1]; Value y_24840 = c[2]; Value m3_24841 = c[3]; Value b_24842 = c[4]; Value f4_24843 = c[5]; Value mk_24844 = c[6]; 
return ({ const Value t43300[] = {K2_24835->v, ({ Value t43302; t43302 = ({ const Value t43303 = mk_24844; if (t43303.none()) goto L43301; ({ const Value t43304[] = {K2_24835->v}; call(t43303, undefined, t43304, uint32_t(1)); }); }); L43301: t43302; })}; call(f4_24843, undefined, t43300, uint32_t(2)); });
}
// function 86020
Value w2698(const Call& c) { Globals& G = *now_; (void)c;   const Value st6_22161 = c.fn->held_()[0]; const Value off3_22169 = c.fn->held_()[1]; Box* land2_22176 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value world_22160 = c.fn->held_()[3]; Box* own9_22166 = reinterpret_cast<Box*>(c.fn->held_()[4].b);   
Value o_25225 = ((({ Value t43709 = get(st6_22161, NM(1520), SITE(27606)); !equal(t43709, ({ 0.0; undefined; })); }) && !less(off3_22169, Value(0.4), 1)) ? ({ Value t43707; t43707 = ({ const Value t43708 = get(land2_22176->v, NM(843), SITE(27604)); if (t43708.none()) goto L43706; get(t43708, NM(143), SITE(27605)); }); L43706: t43707; }) : ({ 0.0; undefined; })); Value q2_25226 = ({ const Value t43710 = world_22160; ({ const Value t43711[] = {own9_22166->v}; invoke(t43710, NM(661), SITE(27607), t43711, uint32_t(1)); }); });
if (!truthy(({ const Value t43712 = global(NM(305), SITE(27608)); ({ const Value t43713[] = {o_25225}; invoke(t43712, NM(1343), SITE(27609), t43713, uint32_t(1)); }); }))) {
return Value(0.0);
}
Value z_25227 = ({ Value t43715 = G.D5_2645; add(t43715, ({ const Value t43714[] = {q2_25226, o_25225}; call(G.oursAt_297, undefined, t43714, uint32_t(2)); })); });
return Value((less(z_25227, add(({ const Value t43717[] = {q2_25226}; call(G.nearOf_298, undefined, t43717, uint32_t(1)); }), Value(0.3)), 0) ? 1.0 : (less(z_25227, Value((num(({ const Value t43716[] = {q2_25226}; call(G.farOf_299, undefined, t43716, uint32_t(1)); })) - 0.3)), 1) ? (-1.0) : 0.0)));
}
// function 86859
Value w2714(const Call& c) { (void)c;   const Value x_25281 = c.fn->held_()[0]; const Value dir_25274 = c.fn->held_()[1]; const Value a2_25312 = c.fn->held_()[2]; const double lean6_25293 = num(c.fn->held_()[3]);  Value b_25313 = c[0]; 
return ({ Value t43851 = add(x_25281, Value((num(dir_25274) * num(a2_25312)))); add(t43851, Value((lean6_25293 * num(b_25313)))); });
}
// f3 93359
Value f2938(double X_26763, Value sd_26663, Value n3_26648, Value w_26755) { Globals& G = *now_; 
return ({ Value t46974 = ({ const Value t46971[] = {sd_26663, ({ Value t46972 = add(Value(1730.0), n3_26648); add(t46972, Value(double(i32(num(w_26755)) | i32(0.0)))); }), Value((X_26763 / num(w_26755)))}; call(G.noise_269, undefined, t46971, uint32_t(3)); }); add(t46974, Value((0.4 * num(({ const Value t46973[] = {sd_26663, add(Value(1737.0), n3_26648), Value((X_26763 / (num(w_26755) * 0.37)))}; call(G.noise_269, undefined, t46973, uint32_t(3)); }))))); });
}
// digger 97229
Value f2962(Value K2_26953, Value P15_26954, double a2_26955, double b_26956, Value C7_26957) { Globals& G = *now_; 
double u_26958 = (0.5 + (0.5 * std::sin((num(get(K2_26953, NM(507), SITE(29904))) * 1.2)))); double h4_26959 = 11.0; Value q2_26960 = listed({Value(96.0), Value(70.0), Value(60.0)});
(void)({ const Value t47376 = P15_26954; ({ const Value t47377[] = {listed({listed({Value((a2_26955 - 1.6)), Value(b_26956)}), listed({Value((a2_26955 - 1.4)), Value((b_26956 + 4.4))}), listed({Value((a2_26955 - 2.0)), Value((b_26956 + 7.4))}), listed({Value((a2_26955 + 2.0)), Value((b_26956 + 7.4))}), listed({Value((a2_26955 + 1.4)), Value((b_26956 + 4.4))}), listed({Value((a2_26955 + 1.6)), Value(b_26956)})}), q2_26960}; invoke(t47376, NM(487), SITE(29905), t47377, uint32_t(2)); }); });
(void)({ const Value t47378 = P15_26954; ({ const Value t47379[] = {Value(a2_26955), Value((b_26956 + 8.6)), Value(1.3), listed({Value(220.0), Value(176.0), Value(140.0)})}; invoke(t47378, NM(349), SITE(29906), t47379, uint32_t(4)); }); });
(void)({ const Value t47380 = P15_26954; ({ const Value t47381[] = {listed({listed({Value((a2_26955 - 2.4)), Value((b_26956 + 9.2))}), listed({Value((a2_26955 - 1.2)), Value((b_26956 + 9.6))}), listed({Value((a2_26955 - 1.0)), Value((b_26956 + 10.9))}), listed({Value((a2_26955 + 1.0)), Value((b_26956 + 10.9))}), listed({Value((a2_26955 + 1.2)), Value((b_26956 + 9.6))}), listed({Value((a2_26955 + 2.4)), Value((b_26956 + 9.2))})}), listed({Value(150.0), Value(104.0), Value(62.0)})}; invoke(t47380, NM(487), SITE(29907), t47381, uint32_t(2)); }); });
double hx7_26961 = (a2_26955 + 4.4); double hy2_26962 = ((b_26956 + 5.0) + (3.0 * u_26958));
(void)({ const Value t47382[] = {K2_26953, P15_26954, listed({listed({listed({Value((a2_26955 + 1.8)), Value((b_26956 + 7.0))}), listed({Value((a2_26955 + 3.4)), Value(((b_26956 + 6.0) + (1.4 * u_26958)))}), listed({Value(hx7_26961), Value(hy2_26962)})}), listed({listed({Value((a2_26955 - 1.8)), Value((b_26956 + 7.0))}), listed({Value((a2_26955 - 3.0)), Value((b_26956 + 5.0))}), listed({Value((a2_26955 - 1.4)), Value((b_26956 + 4.6))})})}), get(G.NEON2_2844, NM(1116), SITE(29908)), Value(2.4)}; call(G.tube5_2849, undefined, t47382, uint32_t(5)); });
(void)({ const Value t47383 = P15_26954; ({ const Value t47384[] = {listed({listed({Value((hx7_26961 - 1.0)), Value(hy2_26962)}), listed({Value((hx7_26961 - 0.7)), Value((hy2_26962 - 0.5))}), listed({Value((hx7_26961 + 1.1)), Value((hy2_26962 - 0.5))}), listed({Value((hx7_26961 + 1.4)), Value(hy2_26962)})}), listed({Value(230.0), Value(190.0), Value(90.0)})}; invoke(t47383, NM(487), SITE(29909), t47384, uint32_t(2)); }); });
{ double e_26963 = 0.0;
for (; (e_26963 < 4.0); (e_26963 = (e_26963 + 1.0))) {
(void)({ const Value t47386 = P15_26954; ({ const Value t47387[] = {Value(((hx7_26961 - 0.6) + (e_26963 * 0.5))), Value((hy2_26962 + 0.3)), Value(2.0), listed({Value(255.0), Value(226.0), Value(120.0)}), Value((0.5 + (0.5 * std::sin(({ double t47388 = (num(get(K2_26953, NM(507), SITE(29910))) * 3.0); (t47388 + e_26963); })))))}; invoke(t47386, NM(133), SITE(29911), t47387, uint32_t(5)); }); });
} }
(void)({ const Value t47389[] = {K2_26953, P15_26954, listed({listed({listed({Value((a2_26955 - 1.6)), Value(b_26956)}), listed({Value((a2_26955 - 1.4)), Value((b_26956 + 4.4))}), listed({Value((a2_26955 - 2.0)), Value((b_26956 + 7.4))}), listed({Value((a2_26955 + 2.0)), Value((b_26956 + 7.4))}), listed({Value((a2_26955 + 1.4)), Value((b_26956 + 4.4))}), listed({Value((a2_26955 + 1.6)), Value(b_26956)})}), ({ const Value t47390[] = {Value(12.0), Value(function(w2963, "", 1, {Value(a2_26955), Value(b_26956)}, 2))}; call(G.ring2_3051, undefined, t47390, uint32_t(2)); })}), C7_26957, Value(1.5)}; call(G.tube5_2849, undefined, t47389, uint32_t(5)); });
(void)({ h4_26959; undefined; });
return undefined;
}
// function 112486
Value w3376(const Call& c) { (void)c;   const Value c2_30491 = c.fn->held_()[0]; const Value PX_30473 = c.fn->held_()[1]; const double z_30481 = num(c.fn->held_()[2]); const double h1_30498 = num(c.fn->held_()[3]); const double m3_30482 = num(c.fn->held_()[4]); const Value PY_30474 = c.fn->held_()[5]; const Value world_30480 = c.fn->held_()[6];  Value X_30501 = c[0]; Value e_30502 = c[1]; 
return ({ const Value t54966 = c2_30491; const Value t54967 = element(t54966, (truthy(e_30502) ? TX(257) : TX(258))); ({ const Value t54968[] = {({ const Value t54969[] = {X_30501, Value(z_30481)}; call(PX_30473, undefined, t54969, uint32_t(2)); }), Value((num(f3374(X_30501, PY_30474, world_30480, z_30481)) - (h1_30498 * m3_30482)))}; call(t54967, t54966, t54968, uint32_t(2)); }); });
}
// hanging 117160
Value f3443(Value K2_31012, Value Q6_31013, double z_31014, Value o_31015) { Globals& G = *now_; 
const Value t56162 = listOf(({ const Value t56161[] = {K2_31012, Value(z_31014), Value(40.0)}; call(G.span3_3703, undefined, t56161, uint32_t(3)); })); Value x02_31016 = element(t56162, 0.0); Value x12_31017 = element(t56162, 1.0); double m3_31018 = ({ Value t56163 = get(K2_31012, NM(116), SITE(35050)); (num(t56163) / num(add(Value(z_31014), get(K2_31012, NM(517), SITE(35051))))); }); Value see3_31019 = add(({ const Value t56164[] = {K2_31012, Value(z_31014)}; call(G.up2_3716, undefined, t56164, uint32_t(2)); }), Value(5.0));
{ Box* i_31020 = box(Value(std::floor((num(x02_31016) / num(get(o_31015, NM(1734), SITE(35052)))))));
for (bool t56165 = false;; t56165 = true) { if (t56165) { i_31020 = box(i_31020->v); (i_31020->v = Value((num(i_31020->v) + 1.0)));
 } if (!({ Value t56166 = i_31020->v; less(t56166, Value(std::ceil((num(x12_31017) / num(get(o_31015, NM(1734), SITE(35053)))))), 2); })) break;
{

if (({ Value t56168 = f3444(0.0, Q6_31013, z_31014, i_31020); less(t56168, ({ const Value t56167 = get(o_31015, NM(87), SITE(35054)); !t56167.none() ? t56167 : Value(0.4); }), 1); })) {
continue;
}
double X_31022 = ({ Value t56170 = ({ Value t56169 = add(i_31020->v, Value(0.5)); add(t56169, Value((0.3 * (num(f3444(1.0, Q6_31013, z_31014, i_31020)) - 0.5)))); }); (num(t56170) * num(get(o_31015, NM(1734), SITE(35055)))); }); Value R6_31023 = ({ const Value t56171 = Q6_31013; ({ const Value t56172[] = {Value(X_31022), Value(z_31014)}; invoke(t56171, NM(491), SITE(35056), t56172, uint32_t(2)); }); }); Value D11_31024 = ({ double t56175 = double(i32((num(f3444(2.0, Q6_31013, z_31014, i_31020)) * 5.0)) | i32(0.0)); f3434(Q6_31013, Value((z_31014 + 1.0)), t56175, ({ Obj* t56173 = object(2); copyInto(t56173, o_31015); t56173->put(NM(83), ({ const Value t56174 = get(o_31015, NM(83), SITE(35057)); truthy(t56174) ? t56174 : TX(2300); })); Value{t56173}; })); });
if ((((less(R6_31023, ({ Value t56177 = get(D11_31024, NM(140), SITE(35058)); add(t56177, ({ const Value t56176 = get(o_31015, NM(710), SITE(35059)); !t56176.none() ? t56176 : Value(34.0); })); }), 0) || less(Value(((num(R6_31023) - num(get(D11_31024, NM(140), SITE(35060)))) - 8.0)), see3_31019, 1)) || less(Value(X_31022), add(({ const Value t56178 = Q6_31013; ({ const Value t56179[] = {Value(z_31014)}; invoke(t56178, NM(60), SITE(35061), t56179, uint32_t(1)); }); }), Value(20.0)), 0)) || (X_31022 > (num(({ const Value t56180 = Q6_31013; ({ const Value t56181[] = {Value(z_31014)}; invoke(t56180, NM(129), SITE(35062), t56181, uint32_t(1)); }); })) - 20.0)))) {
continue;
}
(void)({ const Value t56182[] = {K2_31012, glue({get(D11_31024, NM(83), SITE(35063)), TX(254), get(D11_31024, NM(4), SITE(35064)), TX(254), get(D11_31024, NM(140), SITE(35065)), TX(254), get(D11_31024, NM(1731), SITE(35066))}), Value((num(get(D11_31024, NM(4), SITE(35067))) * 1.5)), Value(((-num(get(D11_31024, NM(140), SITE(35068)))) - 24.0)), Value(9.0), ({ const Value t56183 = K2_31012; ({ const Value t56184[] = {Value(X_31022), Value(z_31014)}; invoke(t56183, NM(523), SITE(35069), t56184, uint32_t(2)); }); }), ({ const Value t56185 = K2_31012; ({ const Value t56186[] = {add(add(add(({ const Value t56187 = Q6_31013; ({ const Value t56188[] = {Value(X_31022)}; invoke(t56187, NM(611), SITE(35070), t56188, uint32_t(1)); }); }), R6_31023), Value(5.0)), Value((z_31014 * 0.015))), Value(z_31014)}; invoke(t56185, NM(524), SITE(35071), t56186, uint32_t(2)); }); }), Value(m3_31018), Value(function(w3445, "", 1, {D11_31024}, 2))}; call(G.lay2_7809, undefined, t56182, uint32_t(9)); });
}
} }
return undefined;
}
// y 118367
Value f3574(Value X_31850, Value K2_31836, Value Q6_31837, double z_31838) { 
return ({ const Value t58327 = K2_31836; ({ const Value t58328[] = {add(({ const Value t58329 = Q6_31837; ({ const Value t58330[] = {X_31850}; invoke(t58329, NM(611), SITE(36327), t58330, uint32_t(1)); }); }), Value(0.4)), Value(z_31838)}; invoke(t58327, NM(524), SITE(36328), t58328, uint32_t(2)); }); });
}
// streetGlass 118669
Value f3604(Value K2_32067) { Globals& G = *now_; 
for (Walk t58783(({ const Value t58784[] = {get(K2_32067, NM(515), SITE(36637)), Value((num(get(K2_32067, NM(103), SITE(36638))) - 3200.0)), add(get(K2_32067, NM(103), SITE(36639)), Value(3200.0))}; call(G.domesNear_3639, undefined, t58784, uint32_t(3)); })); t58783.next();) { Value d_32068 = t58783.now();
{
Value Q6_32069 = ({ const Value t58785[] = {get(K2_32067, NM(515), SITE(36640)), d_32068}; call(G.domePlace_3711, undefined, t58785, uint32_t(2)); }); const Value t58787 = listOf(({ const Value t58786[] = {K2_32067, Value(60.0), Value(60.0)}; call(G.span3_3703, undefined, t58786, uint32_t(3)); })); Value x02_32070 = element(t58787, 0.0); Value x12_32071 = element(t58787, 1.0);
if ((less(get(d_32068, NM(101), SITE(36641)), x02_32070, 1) && less(get(d_32068, NM(103), SITE(36642)), x12_32071, 0))) {
(void)f3476(K2_32067, Q6_32069);
}
(void)f3592(K2_32067, Q6_32069, TX(132));
}
}
return undefined;
}
// lockWalls 119448
Value f3658(Value K2_32445) { Globals& G = *now_; 
for (Walk t59425(({ const Value t59426[] = {K2_32445}; call(G.seen2_3783, undefined, t59426, uint32_t(1)); })); t59425.next();) { Value q2_32446 = t59425.now();
{
Value S44_32447 = ({ const Value t59427[] = {get(K2_32445, NM(515), SITE(37098)), q2_32446}; call(G.lockState_3619, undefined, t59427, uint32_t(2)); }); const Value t59428 = K2_32445; needObject(t59428); Value c2_32448 = get(t59428, NM(186), SITE(37099)); Value f3_32449 = get(t59428, NM(116), SITE(37100)); Value dz_32450 = get(t59428, NM(517), SITE(37101)); Value PX_32451 = get(t59428, NM(523), SITE(37102)); Value PY_32452 = get(t59428, NM(524), SITE(37103)); Value world_32453 = get(t59428, NM(515), SITE(37104)); double m1_32454 = (num(f3_32449) / num(add(G.Z1_3770, dz_32450))); double m0_32455 = (num(f3_32449) / num(add(G.Z0_3769, dz_32450))); double a2_32457 = ({ Value t59429 = get(q2_32446, NM(60), SITE(37105)); Jmax(num(t59429), (num(get(K2_32445, NM(613), SITE(37106))) - 14.0)); }); double b_32458 = ({ Value t59430 = get(q2_32446, NM(129), SITE(37107)); Jmin(num(t59430), num(add(get(K2_32445, NM(614), SITE(37108)), Value(14.0)))); }); bool stone3_32459 = !equal(get(q2_32446, NM(83), SITE(37109)), TX(273)); Value cold3_32460 = ({ const Value t59431[] = {Value(0.0)}; call(G.tone_3780, undefined, t59431, uint32_t(1)); });
if (!stone3_32459) {
(void)f3664(K2_32445, q2_32446, a2_32457, b_32458);
} else {
(void)f3667(K2_32445, q2_32446, a2_32457, b_32458);
}
{ double i_32462 = 0.0;
for (; ({ double t59433 = i_32462; less(Value(t59433), get(q2_32446, NM(1719), SITE(37110)), 0); }); (i_32462 = (i_32462 + 1.0))) {
{
Value x02_32463 = ({ Value t59434 = get(q2_32446, NM(1718), SITE(37111)); element(t59434, i_32462); }); Value x12_32464 = ({ Value t59435 = get(q2_32446, NM(1718), SITE(37112)); element(t59435, (i_32462 + 1.0)); });
if ((less(x12_32464, Value(a2_32457), 0) || less(x02_32463, Value(b_32458), 1))) {
continue;
}
Value p_32465 = ({ Value t59436 = get(S44_32447, NM(124), SITE(37113)); element(t59436, i_32462); }); Value T6_32466 = (truthy(get(q2_32446, NM(271), SITE(37114))) ? ({ const Value t59437[] = {p_32465}; call(G.tone_3780, undefined, t59437, uint32_t(1)); }) : listed({Value(255.0), Value(226.0), Value(180.0)})); double n3_32467 = Jround(({ double t59438 = (num(x12_32464) - num(x02_32463)); (t59438 / G.P12_3777); })); double W9_32468 = ((num(x12_32464) - num(x02_32463)) / n3_32467); Value u_32469 = ({ const Value t59439[] = {q2_32446, Value(i_32462)}; call(G.role_3781, undefined, t59439, uint32_t(2)); });
{ double j_32476 = 0.0;
for (; (j_32476 < n3_32467); (j_32476 = (j_32476 + 1.0))) {
{
Value X_32477 = add(x02_32463, Value(((j_32476 + 0.5) * W9_32468))); Value k_32478 = ({ const Value t59441[] = {q2_32446, Value(i_32462), Value(j_32476)}; call(G.panelAt_3792, undefined, t59441, uint32_t(3)); }); double sd_32479 = (equal(k_32478, TX(2356)) ? i_32462 : ({ double t59448 = Jmod(num(({ Value t59444 = ({ Value t59443 = ({ const Value t59442[] = {q2_32446}; call(G.sum2_3793, undefined, t59442, uint32_t(1)); }); add(t59443, Value((i_32462 * 5.0))); }); add(t59444, Value(j_32476)); })), 8.0); (t59448 + (!equal(k_32478, TX(2355)) ? 0.0 : (equal(({ Value t59446; t59446 = ({ const Value t59447 = get(q2_32446, NM(1717), SITE(37116)); if (t59447.none()) goto L59445; get(t59447, NM(83), SITE(37117)); }); L59445: t59446; }), TX(1994)) ? 8.0 : (less(get(q2_32446, NM(271), SITE(37115)), Value(0.0), 0) ? 16.0 : 0.0)))); }));
if ((less(add(X_32477, Value(7.0)), Value(a2_32457), 0) || ((num(X_32477) - 7.0) > b_32458))) {
continue;
}
Value x_32480 = ({ const Value t59449[] = {X_32477, G.Z1_3770}; call(PX_32451, undefined, t59449, uint32_t(2)); }); Value y_32481 = ({ const Value t59450[] = {f3659(X_32477, world_32453), G.Z1_3770}; call(PY_32452, undefined, t59450, uint32_t(2)); });
(void)({ const Value t59451[] = {K2_32445, glue({TX(2357), k_32478, TX(254), Value(sd_32479)}), Value(12.02), Value(0.0), Value(G.H4_3771), x_32480, y_32481, Value(((m1_32454 * W9_32468) / 12.0)), Value(function(w3660, "", 1, {k_32478, Value(sd_32479)}, 2)), Value(0.3)}; call(G.lay2_7809, undefined, t59451, uint32_t(10)); });
(void)f3661(K2_32445, q2_32446, S44_32447, Value(i_32462), k_32478, X_32477, x_32480, y_32481, ((m1_32454 * W9_32468) / 12.0), p_32465, T6_32466);
}
} }
double l_32470 = Jmax(num(x02_32463), a2_32457); double r4_32471 = Jmin(num(x12_32464), b_32458); double beat3_32472 = ((std::fabs(num(({ Value t59452 = get(S44_32447, NM(473), SITE(37119)); element(t59452, i_32462); }))) > 0.012) ? (0.5 + (0.5 * std::sin((num(get(K2_32445, NM(507), SITE(37118))) * 7.0)))) : 0.0);
(void)({ const Value t59453 = c2_32448; invoke(t59453, NM(119), SITE(37120), nullptr, uint32_t(0)); });
(void)({ const Value t59454 = c2_32448; ({ const Value t59455[] = {({ const Value t59456[] = {Value(l_32470), G.Z1_3770}; call(PX_32451, undefined, t59456, uint32_t(2)); }), ({ const Value t59457[] = {({ Value t59458 = f3659(Value(l_32470), world_32453); add(t59458, Value(G.H4_3771)); }), G.Z1_3770}; call(PY_32452, undefined, t59457, uint32_t(2)); })}; invoke(t59454, NM(326), SITE(37121), t59455, uint32_t(2)); }); });
(void)({ const Value t59459 = c2_32448; ({ const Value t59460[] = {({ const Value t59461[] = {Value(r4_32471), G.Z1_3770}; call(PX_32451, undefined, t59461, uint32_t(2)); }), ({ const Value t59462[] = {({ Value t59463 = f3659(Value(r4_32471), world_32453); add(t59463, Value(G.H4_3771)); }), G.Z1_3770}; call(PY_32452, undefined, t59462, uint32_t(2)); })}; invoke(t59459, NM(276), SITE(37122), t59460, uint32_t(2)); }); });
(void)({ const Value t59464 = c2_32448; ({ const Value t59465[] = {({ const Value t59466[] = {Value(r4_32471), G.Z1_3770}; call(PX_32451, undefined, t59466, uint32_t(2)); }), ({ const Value t59467[] = {f3659(Value(r4_32471), world_32453), G.Z1_3770}; call(PY_32452, undefined, t59467, uint32_t(2)); })}; invoke(t59464, NM(276), SITE(37123), t59465, uint32_t(2)); }); });
(void)({ const Value t59468 = c2_32448; ({ const Value t59469[] = {({ const Value t59470[] = {Value(l_32470), G.Z1_3770}; call(PX_32451, undefined, t59470, uint32_t(2)); }), ({ const Value t59471[] = {f3659(Value(l_32470), world_32453), G.Z1_3770}; call(PY_32452, undefined, t59471, uint32_t(2)); })}; invoke(t59468, NM(276), SITE(37124), t59469, uint32_t(2)); }); });
(void)({ const Value t59472 = c2_32448; invoke(t59472, NM(277), SITE(37125), nullptr, uint32_t(0)); });
{ double j_32483 = 0.0;
for (; (j_32483 < n3_32467); (j_32483 = (j_32483 + 1.0))) {
if (equal(({ const Value t59474[] = {q2_32446, Value(i_32462), Value(j_32483)}; call(G.panelAt_3792, undefined, t59474, uint32_t(3)); }), TX(581))) {
for (Walk t59475(listed({Value((-5.1)), Value(0.5)})); t59475.next();) { Value e_32484 = t59475.now();
{
Value X_32485 = add(add(x02_32463, Value(((j_32483 + 0.5) * W9_32468))), e_32484);
if ((less(add(X_32485, Value(5.0)), Value(l_32470), 0) || less(X_32485, Value(r4_32471), 1))) {
continue;
}
Value y_32486 = ({ const Value t59476[] = {add(f3659(X_32485, world_32453), Value(4.75)), G.Z1_3770}; call(PY_32452, undefined, t59476, uint32_t(2)); }); double h4_32487 = (3.0 * m1_32454);
(void)({ const Value t59477 = c2_32448; ({ const Value t59478[] = {({ const Value t59479[] = {X_32485, G.Z1_3770}; call(PX_32451, undefined, t59479, uint32_t(2)); }), y_32486}; invoke(t59477, NM(326), SITE(37126), t59478, uint32_t(2)); }); });
(void)({ const Value t59480 = c2_32448; ({ const Value t59481[] = {({ const Value t59482[] = {X_32485, G.Z1_3770}; call(PX_32451, undefined, t59482, uint32_t(2)); }), add(y_32486, Value(h4_32487))}; invoke(t59480, NM(276), SITE(37127), t59481, uint32_t(2)); }); });
(void)({ const Value t59483 = c2_32448; ({ const Value t59484[] = {({ const Value t59485[] = {add(X_32485, Value(4.6)), G.Z1_3770}; call(PX_32451, undefined, t59485, uint32_t(2)); }), add(y_32486, Value(h4_32487))}; invoke(t59483, NM(276), SITE(37128), t59484, uint32_t(2)); }); });
(void)({ const Value t59486 = c2_32448; ({ const Value t59487[] = {({ const Value t59488[] = {add(X_32485, Value(4.6)), G.Z1_3770}; call(PX_32451, undefined, t59488, uint32_t(2)); }), y_32486}; invoke(t59486, NM(276), SITE(37129), t59487, uint32_t(2)); }); });
(void)({ const Value t59489 = c2_32448; invoke(t59489, NM(277), SITE(37130), nullptr, uint32_t(0)); });
}
}
}
} }
(void)({ const Value t59492 = ({ const Value t59490 = K2_32445; ({ const Value t59491[] = {T6_32466, Value(((0.06 + (0.2 * (1.0 - num(p_32465)))) + (0.08 * beat3_32472)))}; invoke(t59490, NM(479), SITE(37131), t59491, uint32_t(2)); }); }); set(c2_32448, NM(27), t59492, SITE(37132)); t59492; });
(void)({ const Value t59493 = c2_32448; ({ const Value t59494[] = {TX(194)}; invoke(t59493, NM(204), SITE(37133), t59494, uint32_t(1)); }); });
(void)({ const Value t59495 = c2_32448; invoke(t59495, NM(119), SITE(37134), nullptr, uint32_t(0)); });
(void)({ const Value t59496 = c2_32448; ({ const Value t59497[] = {({ const Value t59498[] = {Value(l_32470), G.Z0_3769}; call(PX_32451, undefined, t59498, uint32_t(2)); }), ({ const Value t59499[] = {({ Value t59500 = f3659(Value(l_32470), world_32453); add(t59500, Value(G.H4_3771)); }), G.Z0_3769}; call(PY_32452, undefined, t59499, uint32_t(2)); })}; invoke(t59496, NM(326), SITE(37135), t59497, uint32_t(2)); }); });
(void)({ const Value t59501 = c2_32448; ({ const Value t59502[] = {({ const Value t59503[] = {Value(r4_32471), G.Z0_3769}; call(PX_32451, undefined, t59503, uint32_t(2)); }), ({ const Value t59504[] = {({ Value t59505 = f3659(Value(r4_32471), world_32453); add(t59505, Value(G.H4_3771)); }), G.Z0_3769}; call(PY_32452, undefined, t59504, uint32_t(2)); })}; invoke(t59501, NM(276), SITE(37136), t59502, uint32_t(2)); }); });
(void)({ const Value t59506 = c2_32448; ({ const Value t59507[] = {({ const Value t59508[] = {Value(r4_32471), G.Z1_3770}; call(PX_32451, undefined, t59508, uint32_t(2)); }), ({ const Value t59509[] = {({ Value t59510 = f3659(Value(r4_32471), world_32453); add(t59510, Value(G.H4_3771)); }), G.Z1_3770}; call(PY_32452, undefined, t59509, uint32_t(2)); })}; invoke(t59506, NM(276), SITE(37137), t59507, uint32_t(2)); }); });
(void)({ const Value t59511 = c2_32448; ({ const Value t59512[] = {({ const Value t59513[] = {Value(l_32470), G.Z1_3770}; call(PX_32451, undefined, t59513, uint32_t(2)); }), ({ const Value t59514[] = {({ Value t59515 = f3659(Value(l_32470), world_32453); add(t59515, Value(G.H4_3771)); }), G.Z1_3770}; call(PY_32452, undefined, t59514, uint32_t(2)); })}; invoke(t59511, NM(276), SITE(37138), t59512, uint32_t(2)); }); });
(void)({ const Value t59516 = c2_32448; invoke(t59516, NM(277), SITE(37139), nullptr, uint32_t(0)); });
(void)({ const Value t59518 = ({ const Value t59517[] = {K2_32445, listed({Value(120.0), Value(126.0), Value(132.0)}), Value(0.62), T6_32466}; call(G.lit5_3779, undefined, t59517, uint32_t(4)); }); set(c2_32448, NM(27), t59518, SITE(37140)); t59518; });
(void)({ const Value t59519 = c2_32448; invoke(t59519, NM(204), SITE(37141), nullptr, uint32_t(0)); });
double zl_32473 = 33.0; Value y02_32474 = ({ const Value t59520[] = {Value((num(({ Value t59521 = f3659(Value(l_32470), world_32453); add(t59521, Value(G.H4_3771)); })) - 0.06)), Value(zl_32473)}; call(PY_32452, undefined, t59520, uint32_t(2)); }); Value y12_32475 = ({ const Value t59522[] = {Value((num(({ Value t59523 = f3659(Value(r4_32471), world_32453); add(t59523, Value(G.H4_3771)); })) - 0.06)), Value(zl_32473)}; call(PY_32452, undefined, t59522, uint32_t(2)); });
(void)({ const Value t59524 = c2_32448; invoke(t59524, NM(119), SITE(37142), nullptr, uint32_t(0)); });
{ double X_32488 = (std::ceil((l_32470 / 6.0)) * 6.0);
for (; (X_32488 < r4_32471); (void)(X_32488 = (X_32488 + 6.0))) {
{
if ((({ double t59526 = (X_32488 - 1.9); less(Value(t59526), add(x02_32463, Value(1.0)), 0); }) || ({ double t59527 = (X_32488 + 1.9); (t59527 > (num(x12_32464) - 1.0)); }))) {
continue;
}
(void)({ const Value t59528 = c2_32448; ({ const Value t59529[] = {({ const Value t59530[] = {Value((X_32488 - 1.9)), Value(zl_32473)}; call(PX_32451, undefined, t59530, uint32_t(2)); }), ({ const Value t59531[] = {Value((num(({ Value t59532 = f3659(Value(X_32488), world_32453); add(t59532, Value(G.H4_3771)); })) - 0.06)), Value(zl_32473)}; call(PY_32452, undefined, t59531, uint32_t(2)); })}; invoke(t59528, NM(326), SITE(37143), t59529, uint32_t(2)); }); });
(void)({ const Value t59533 = c2_32448; ({ const Value t59534[] = {({ const Value t59535[] = {Value((X_32488 + 1.9)), Value(zl_32473)}; call(PX_32451, undefined, t59535, uint32_t(2)); }), ({ const Value t59536[] = {Value((num(({ Value t59537 = f3659(Value(X_32488), world_32453); add(t59537, Value(G.H4_3771)); })) - 0.06)), Value(zl_32473)}; call(PY_32452, undefined, t59536, uint32_t(2)); })}; invoke(t59533, NM(276), SITE(37144), t59534, uint32_t(2)); }); });
}
} }
(void)({ const Value t59542 = ({ const Value t59538 = K2_32445; ({ const Value t59539[] = {({ const Value t59540 = K2_32445; ({ const Value t59541[] = {T6_32466, G.WHITE21_3773, Value(0.45)}; invoke(t59540, NM(480), SITE(37145), t59541, uint32_t(3)); }); }), Value(0.95)}; invoke(t59538, NM(479), SITE(37146), t59539, uint32_t(2)); }); }); set(c2_32448, NM(289), t59542, SITE(37147)); t59542; });
(void)({ const double t59543 = Jmax(1.4, (0.14 * m0_32455)); set(c2_32448, NM(290), Value(t59543), SITE(37148)); t59543; });
(void)({ const Value t59544 = c2_32448; invoke(t59544, NM(291), SITE(37149), nullptr, uint32_t(0)); });
(void)({ const Value t59547 = ({ const Value t59545 = K2_32445; ({ const Value t59546[] = {T6_32466, Value(0.22)}; invoke(t59545, NM(479), SITE(37150), t59546, uint32_t(2)); }); }); set(c2_32448, NM(289), t59547, SITE(37151)); t59547; });
(void)({ const double t59548 = Jmax(5.0, (0.7 * m0_32455)); set(c2_32448, NM(290), Value(t59548), SITE(37152)); t59548; });
(void)({ const Value t59549 = c2_32448; invoke(t59549, NM(291), SITE(37153), nullptr, uint32_t(0)); });
(void)({ y02_32474; undefined; });
(void)({ y12_32475; undefined; });
(void)({ u_32469; undefined; });
}
} }
for (Walk t59550(get(q2_32446, NM(1718), SITE(37154))); t59550.next();) { Value x_32489 = t59550.now();
if ((less(x_32489, Value((a2_32457 - 4.0)), 1) && less(x_32489, Value((b_32458 + 4.0)), 0))) {
(void)f3669(K2_32445, q2_32446, S44_32447, x_32489);
}
}
(void)({ cold3_32460; undefined; });
}
}
return undefined;
}
// function 122557
Value w3768(const Call& c) { (void)c;     Value q2_33292 = c[0]; 
return Value((truthy(get(q2_33292, NM(1759), SITE(38247))) ? 1.0 : 0.0));
}
// function 123183
Value w3824(const Call& c) { (void)c;   const Value css12_33738 = c.fn->held_()[0]; const Value mixc18_33739 = c.fn->held_()[1]; const Value tone3_33740 = c.fn->held_()[2]; const Value z_33728 = c.fn->held_()[3]; const Value L5_33737 = c.fn->held_()[4]; const double dim15_33746 = num(c.fn->held_()[5]);  Value q2_33759 = c[0]; 
return ({ const Value t62299[] = {({ const Value t62300[] = {({ const Value t62301[] = {z_33728, ({ const Value t62302 = L5_33737; ({ const Value t62303[] = {q2_33759}; invoke(t62302, NM(193), SITE(38837), t62303, uint32_t(1)); }); })}; call(tone3_33740, undefined, t62301, uint32_t(2)); }), get(L5_33737, NM(104), SITE(38838)), Value(dim15_33746)}; call(mixc18_33739, undefined, t62300, uint32_t(3)); })}; call(css12_33738, undefined, t62299, uint32_t(1)); });
}
// function 123183
Value w3826(const Call& c) { Globals& G = *now_; (void)c;   const Value css12_33738 = c.fn->held_()[0]; const Value mixc18_33739 = c.fn->held_()[1]; const Value tone3_33740 = c.fn->held_()[2]; const Value z_33728 = c.fn->held_()[3]; const Value L5_33737 = c.fn->held_()[4]; const double dim15_33746 = num(c.fn->held_()[5]); const Value shone_33749 = c.fn->held_()[6]; const Value d_33760 = c.fn->held_()[7]; const double sun_33748 = num(c.fn->held_()[8]);  Value q2_33761 = c[0]; Value j_33762 = c[1]; 
return ({ const Value t62306[] = {({ const Value t62307[] = {({ const Value t62308[] = {({ const Value t62309[] = {({ const Value t62310[] = {z_33728, ({ const Value t62311 = L5_33737; ({ const Value t62312[] = {q2_33761}; invoke(t62311, NM(193), SITE(38840), t62312, uint32_t(1)); }); })}; call(tone3_33740, undefined, t62310, uint32_t(2)); }), get(L5_33737, NM(104), SITE(38841)), Value(dim15_33746)}; call(mixc18_33739, undefined, t62309, uint32_t(3)); }), get(L5_33737, NM(104), SITE(38842)), Value(0.32)}; call(mixc18_33739, undefined, t62308, uint32_t(3)); }), ({ const Value t62313[] = {({ const Value t62314[] = {z_33728, ({ const Value t62315 = L5_33737; ({ const Value t62316[] = {({ Value t62317 = G.BODY3_3996; element(t62317, Jmod(num(add(j_33762, Value(5.0))), 7.0)); })}; invoke(t62315, NM(193), SITE(38843), t62316, uint32_t(1)); }); })}; call(tone3_33740, undefined, t62314, uint32_t(2)); }), get(L5_33737, NM(104), SITE(38844)), Value(dim15_33746)}; call(mixc18_33739, undefined, t62313, uint32_t(3)); }), Value((num(shone_33749) * num(({ const Value t62318[] = {Value((num(d_33760) * sun_33748)), Value(0.0), Value(0.16)}; call(G.ease_267, undefined, t62318, uint32_t(3)); }))))}; call(mixc18_33739, undefined, t62307, uint32_t(3)); })}; call(css12_33738, undefined, t62306, uint32_t(1)); });
}
// function 123196
Value w3827(const Call& c) { (void)c;   const Value c2_33736 = c.fn->held_()[0];   
return ({ const Value t62319 = c2_33736; invoke(t62319, NM(204), SITE(38845), nullptr, uint32_t(0)); });
}
// function 123425
Value w3845(const Call& c) { (void)c;     Value v_33932 = c[0]; 
return Value((num(v_33932) * 0.7));
}
// function 123495
Value w3850(const Call& c) { (void)c;     Value v_33988 = c[0]; 
return Value((num(v_33988) * 0.55));
}
// function 124329
Value w3945(const Call& c) { (void)c;   const double x_34553 = num(c.fn->held_()[0]); const double w_34554 = num(c.fn->held_()[1]); const double y_34562 = num(c.fn->held_()[2]);  Value __34567 = c[0]; Value e_34568 = c[1]; 
return listed({listed({Value(((x_34553 - (w_34554 * 0.43)) + ((num(e_34568) * w_34554) * 0.172))), Value(y_34562)}), listed({Value(((x_34553 - (w_34554 * 0.43)) + ((num(e_34568) * w_34554) * 0.172))), Value((y_34562 + (w_34554 * 0.13)))})});
}
// masts 126227
Value f4021(Value K2_35209, double side8_35210, Value z_35211) { Globals& G = *now_; 
const Value t66284 = K2_35209; needObject(t66284); Value c2_35212 = get(t66284, NM(186), SITE(40684)); Value css12_35213 = get(t66284, NM(479), SITE(40685)); Value mixc18_35214 = get(t66284, NM(480), SITE(40686)); Value L5_35215 = get(t66284, NM(207), SITE(40687)); Value f3_35216 = get(t66284, NM(116), SITE(40688)); Value dz_35217 = get(t66284, NM(517), SITE(40689)); Value PX_35218 = get(t66284, NM(523), SITE(40690)); Value PY_35219 = get(t66284, NM(524), SITE(40691)); Value world_35220 = get(t66284, NM(515), SITE(40692)); Value smear_35221 = get(t66284, NM(618), SITE(40693)); double m3_35222 = (num(f3_35216) / num(add(z_35211, dz_35217))); Value n3_35223 = ({ const Value t66285[] = {K2_35209}; call(G.eve3_3926, undefined, t66285, uint32_t(1)); }); double soft9_35224 = ((num(smear_35221) * m3_35222) * 0.35); double q2_35225 = (1.0 / (1.0 + (soft9_35224 / 14.0))); Value F6_35226 = ({ const Value t66286[] = {K2_35209}; call(G.near6_3193, undefined, t66286, uint32_t(1)); }); Value z1_35227 = add(z_35211, Value((side8_35210 * num(get(G.MAST_1462, NM(270), SITE(40694)))))); double m1_35228 = (num(f3_35216) / num(add(z1_35227, dz_35217)));
for (Walk t66287(({ double t66288 = (num(get(K2_35209, NM(613), SITE(40695))) - 14.0); f796(world_35220, Value(t66288), add(get(K2_35209, NM(614), SITE(40696)), Value(14.0)), undefined); })); t66287.next();) { Value e_35229 = t66287.now();
{
if (!equal(get(e_35229, NM(271), SITE(40697)), Value(side8_35210))) {
continue;
}
Value H7_35230 = ({ const Value t66289 = world_35220; ({ const Value t66290[] = {get(e_35229, NM(103), SITE(40698))}; invoke(t66289, NM(42), SITE(40699), t66290, uint32_t(1)); }); }); Value x_35231 = ({ const Value t66291[] = {get(e_35229, NM(103), SITE(40700)), z_35211}; call(PX_35218, undefined, t66291, uint32_t(2)); }); Value x12_35232 = ({ const Value t66292[] = {get(e_35229, NM(103), SITE(40701)), z1_35227}; call(PX_35218, undefined, t66292, uint32_t(2)); }); Value y_35233 = ({ const Value t66293[] = {add(H7_35230, get(G.MAST_1462, NM(227), SITE(40702))), z_35211}; call(PY_35219, undefined, t66293, uint32_t(2)); }); Value y12_35234 = ({ const Value t66294[] = {add(H7_35230, get(G.MAST_1462, NM(227), SITE(40703))), z1_35227}; call(PY_35219, undefined, t66294, uint32_t(2)); }); Value col_35235 = (truthy(get(e_35229, NM(559), SITE(40704))) ? G.PALE2_1466 : G.SODIUM_1465);
(void)({ const double t66295 = q2_35225; set(c2_35212, NM(30), Value(t66295), SITE(40705)); t66295; });
(void)({ const Value t66296 = c2_35212; invoke(t66296, NM(119), SITE(40706), nullptr, uint32_t(0)); });
(void)({ const Value t66297 = c2_35212; ({ const Value t66298[] = {x_35231, ({ const Value t66299[] = {add(H7_35230, Value(((side8_35210 < 0.0) ? 1.0 : 0.5))), z_35211}; call(PY_35219, undefined, t66299, uint32_t(2)); })}; invoke(t66297, NM(326), SITE(40707), t66298, uint32_t(2)); }); });
(void)({ const Value t66300 = c2_35212; ({ const Value t66301[] = {x_35231, y_35233}; invoke(t66300, NM(276), SITE(40708), t66301, uint32_t(2)); }); });
(void)({ const Value t66302 = c2_35212; ({ const Value t66303[] = {x12_35232, y12_35234}; invoke(t66302, NM(276), SITE(40709), t66303, uint32_t(2)); }); });
(void)({ const Value t66310 = (less(n3_35223, Value(0.05), 1) ? ({ const Value t66304[] = {({ const Value t66305[] = {({ const Value t66306[] = {({ const Value t66307 = L5_35215; ({ const Value t66308[] = {listed({Value(140.0), Value(146.0), Value(148.0)})}; invoke(t66307, NM(193), SITE(40710), t66308, uint32_t(1)); }); }), get(L5_35215, NM(104), SITE(40711)), Value(0.14)}; call(mixc18_35214, undefined, t66306, uint32_t(3)); }), col_35235, Value((0.2 * num(n3_35223)))}; call(mixc18_35214, undefined, t66305, uint32_t(3)); })}; call(css12_35213, undefined, t66304, uint32_t(1)); }) : ({ const Value t66309[] = {listed({Value(140.0), Value(146.0), Value(148.0)})}; call(F6_35226, undefined, t66309, uint32_t(1)); })); set(c2_35212, NM(289), t66310, SITE(40712)); t66310; });
(void)({ const double t66311 = (Jmax(1.5, (0.14 * m3_35222)) + (soft9_35224 * 0.3)); set(c2_35212, NM(290), Value(t66311), SITE(40713)); t66311; });
(void)({ const Value t66312 = c2_35212; invoke(t66312, NM(291), SITE(40714), nullptr, uint32_t(0)); });
(void)({ const double t66313 = 1.0; set(c2_35212, NM(30), Value(t66313), SITE(40715)); t66313; });
(void)({ const Value t66320 = ({ const Value t66314[] = {({ const Value t66315[] = {({ const Value t66316 = L5_35215; ({ const Value t66317[] = {listed({Value(200.0), Value(200.0), Value(196.0)})}; invoke(t66316, NM(193), SITE(40716), t66317, uint32_t(1)); }); }), ({ const Value t66318[] = {col_35235, listed({Value(255.0), Value(255.0), Value(255.0)}), Value(0.35)}; call(mixc18_35214, undefined, t66318, uint32_t(3)); }), n3_35223}; call(mixc18_35214, undefined, t66315, uint32_t(3)); }), ({ const Value t66319[] = {Value(q2_35225), Value((0.5 + (0.5 * q2_35225))), n3_35223}; call(G.mix3_265, undefined, t66319, uint32_t(3)); })}; call(css12_35213, undefined, t66314, uint32_t(2)); }); set(c2_35212, NM(27), t66320, SITE(40717)); t66320; });
(void)({ const Value t66321 = c2_35212; ({ const Value t66322[] = {Value(((num(x12_35232) - (0.55 * m1_35228)) - (soft9_35224 / 2.0))), Value((num(y12_35234) - (0.1 * m1_35228))), Value(((1.1 * m1_35228) + soft9_35224)), Value((0.2 * m1_35228))}; invoke(t66321, NM(46), SITE(40718), t66322, uint32_t(4)); }); });
if (less(n3_35223, Value(0.05), 1)) {
(void)({ const Value t66323[] = {K2_35209, x12_35232, y12_35234, Value((3.6 * m1_35228)), col_35235, Value(((0.5 * num(n3_35223)) * ((side8_35210 < 0.0) ? 1.0 : 0.7)))}; call(G.glow3_3197, undefined, t66323, uint32_t(6)); });
}
}
}
return undefined;
}
// H7 126313
Value f4028(Value X_35296, Value world_35287) { 
return ({ const Value t66469 = world_35287; ({ const Value t66470[] = {X_35296}; invoke(t66469, NM(42), SITE(40829), t66470, uint32_t(1)); }); });
}
// either3 127663
Value f4040(Value k_35421, Value A3_35418, Value B14_35419) { 
return ({ const Value t66764 = element(A3_35418, k_35421); truthy(t66764) ? t66764 : element(B14_35419, k_35421); });
}
// function 129834
Value w4116(const Call& c) { (void)c;     Value t_36027 = c[0]; 
return get(t_36027, NM(140), SITE(41441));
}
// function 130161
Value w4172(const Call& c) { (void)c;   const double sg_36314 = num(c.fn->held_()[0]); const double m3_36316 = num(c.fn->held_()[1]);  Value v_36320 = c[0]; 
return Value((0.5 + (((0.49 * sg_36314) * num(v_36320)) / m3_36316)));
}
// function 130167
Value w4175(const Call& c) { (void)c;   Box* I2_36297 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* far8_36300 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value sc_36257 = c.fn->held_()[2];  Value e_36326 = c[0]; 
return f4168(e_36326, (({ Value t68234 = get(get(e_36326, NM(1204), SITE(42017)), NM(116), SITE(42018)); equal(t68234, I2_36297->v); }) ? far8_36300->v : get(e_36326, NM(1204), SITE(42016))), sc_36257);
}
// share9 130216
Value f4202(Value e_36397, Value o_36370) { Globals& G = *now_; 
return (truthy(get(e_36397, NM(58), SITE(42146))) ? Value(0.97) : (truthy(get(o_36370, NM(48), SITE(42145))) ? ({ const Value t68319[] = {Value((1.1 - (({ Value t68320 = get(e_36397, NM(140), SITE(42143)); (num(t68320) - num(get(o_36370, NM(677), SITE(42144)))); }) / 11.0))), Value(0.0), Value(1.0)}; call(G.clamp4_264, undefined, t68319, uint32_t(3)); }) : Value(0.0)));
}
Value w4202(const Call& c) { (void)c; const Value o_36370 = c.fn->held_()[0]; return Value(f4202(c[0], o_36370)); }
// function 130845
Value w4305(const Call& c) { (void)c;   const Value X_37295 = c.fn->held_()[0]; const Value r4_37296 = c.fn->held_()[1];  Value q2_37297 = c[0]; 
return Value((less(X_37295, Value(((num(get(q2_37297, NM(103), SITE(43090))) - num(r4_37296)) - 20.0)), 1) && less(X_37295, add(add(get(q2_37297, NM(101), SITE(43091)), r4_37296), Value(20.0)), 0)));
}
// function 132457
Value w4416(const Call& c) { Globals& G = *now_; (void)c;   const Value e_38199 = c.fn->held_()[0]; const Value s2_38197 = c.fn->held_()[1];  Value h4_38201 = c[0]; 
return Value((equal(get(h4_38201, NM(271), SITE(44006)), e_38199) && ({ double t71398 = std::fabs((num(get(h4_38201, NM(481), SITE(44007))) - num(s2_38197))); less(Value(t71398), add(get(({ const Value t71397[] = {h4_38201}; call(G.niche_1539, undefined, t71397, uint32_t(1)); }), NM(295), SITE(44008)), Value(0.7)), 0); })));
}
// flag3 132529
Value f4423(Value q2_38256, double h4_38257, double high4_38258, Value word5_38259, Value col_38260, Value ink2_38261, Value L5_37971, Value C7_37978, Value sc_37970, Value out10_37972) { Globals& G = *now_; 
Value G23_38262 = ({ const Value t71408[] = {word5_38259}; call(G.strokes_1542, undefined, t71408, uint32_t(1)); }); double k_38263 = (high4_38258 * 0.6); double wide4_38264 = ((num(get(G23_38262, NM(4), SITE(44021))) * k_38263) + (high4_38258 * 0.34)); Value e_38265 = get(q2_38256, NM(271), SITE(44022));
for (Walk t71409(listed({Value((-1.0)), Value(1.0)})); t71409.next();) { Value dir_38266 = t71409.now();
{
Value p_38267 = f4391(({ Value t71410 = get(q2_38256, NM(481), SITE(44023)); add(t71410, Value((num(dir_38266) * 0.07))); }), C7_37978, sc_37970, out10_37972); double o0_38268 = ({ Value t71411 = f4393(p_38267, e_38265); (num(t71411) - (num(e_38265) * (0.06 + wide4_38264))); }); Value lo_38269 = (less(e_38265, Value(0.0), 1) ? Value(o0_38268) : add(f4393(p_38267, e_38265), Value(0.06)));
(void)({ const Value t71412 = L5_37971; ({ const Value t71413[] = {f4392(p_38267, lo_38269, Value(h4_38257), out10_37972), f4392(p_38267, add(lo_38269, Value(wide4_38264)), Value(h4_38257), out10_37972), f4392(p_38267, add(lo_38269, Value(wide4_38264)), Value((h4_38257 + high4_38258)), out10_37972), f4392(p_38267, lo_38269, Value((h4_38257 + high4_38258)), out10_37972), col_38260, Value(2.0)}; invoke(t71412, NM(767), SITE(44024), t71413, uint32_t(6)); }); });
Value f3_38270 = f4391(({ Value t71414 = get(q2_38256, NM(481), SITE(44025)); add(t71414, Value((num(dir_38266) * 0.1))); }), C7_37978, sc_37970, out10_37972); bool flip4_38271 = less(dir_38266, Value(0.0), 1);
for (Walk t71415(get(G23_38262, NM(117), SITE(44026))); t71415.next();) { const Value t71416 = listOf(t71415.now()); Value x02_38272 = element(t71416, 0.0); Value y02_38273 = element(t71416, 1.0); Value x12_38274 = element(t71416, 2.0); Value y12_38275 = element(t71416, 3.0); Value th2_38276 = element(t71416, 4.0);
{
double dx_38279 = (num(x12_38274) - num(x02_38272)); double dy_38280 = (num(y12_38275) - num(y02_38273)); double z_38281 = ({ const double t71417 = Jhypot(dx_38279, dy_38280); truthy(t71417) ? t71417 : 1.0; }); double nx_38282 = ((((-dy_38280) / z_38281) * num(th2_38276)) / 2.0); double ny_38283 = (((dx_38279 / z_38281) * num(th2_38276)) / 2.0); double ex_38284 = (((dx_38279 / z_38281) * num(th2_38276)) * 0.5); double ey_38285 = (((dy_38280 / z_38281) * num(th2_38276)) * 0.5);
(void)({ const Value t71418 = L5_37971; ({ const Value t71419[] = {({ Value t71420 = f4424(Value(((num(x02_38272) - ex_38284) + nx_38282)), lo_38269, flip4_38271, wide4_38264, high4_38258, k_38263); f4392(f3_38270, t71420, Value(f4425(Value(((num(y02_38273) - ey_38285) + ny_38283)), h4_38257, high4_38258, k_38263)), out10_37972); }), ({ Value t71421 = f4424(add(add(x12_38274, Value(ex_38284)), Value(nx_38282)), lo_38269, flip4_38271, wide4_38264, high4_38258, k_38263); f4392(f3_38270, t71421, Value(f4425(add(add(y12_38275, Value(ey_38285)), Value(ny_38283)), h4_38257, high4_38258, k_38263)), out10_37972); }), ({ Value t71422 = f4424(Value((num(add(x12_38274, Value(ex_38284))) - nx_38282)), lo_38269, flip4_38271, wide4_38264, high4_38258, k_38263); f4392(f3_38270, t71422, Value(f4425(Value((num(add(y12_38275, Value(ey_38285))) - ny_38283)), h4_38257, high4_38258, k_38263)), out10_37972); }), ({ Value t71423 = f4424(Value(((num(x02_38272) - ex_38284) - nx_38282)), lo_38269, flip4_38271, wide4_38264, high4_38258, k_38263); f4392(f3_38270, t71423, Value(f4425(Value(((num(y02_38273) - ey_38285) - ny_38283)), h4_38257, high4_38258, k_38263)), out10_37972); }), ink2_38261, Value(2.0)}; invoke(t71418, NM(767), SITE(44027), t71419, uint32_t(6)); }); });
}
}
}
}
return made(SHAPE(325), {Value(wide4_38264)});
}
// dk 132641
Value f4430(Value v_38373, double f3_38374) { 
return ({ const Value t71542 = v_38373; ({ const Value t71543[] = {Value(function(w4431, "", 1, {Value(f3_38374)}, 2))}; invoke(t71542, NM(16), SITE(44082), t71543, uint32_t(1)); }); });
}
// function 137411
Value w4575(const Call& c) { Globals& G = *now_; (void)c;   const Value notes_39519 = c.fn->held_()[0]; const Value L5_39523 = c.fn->held_()[1]; const Value roofs_39525 = c.fn->held_()[2];  Value r4_39533 = c[0]; Value i_39534 = c[1]; 
Value up6_39535 = ({ const Value t73422[] = {get(r4_39533, NM(124), SITE(45070)), ({ Value t73423 = get(r4_39533, NM(368), SITE(45071)); add(t73423, Value((0.16 * num(get(r4_39533, NM(140), SITE(45072)))))); })}; call(G.span5_4509, undefined, t73422, uint32_t(2)); });
if (truthy(({ const Value t73438 = ({ const Value t73434 = ({ const Value t73432 = ({ const Value t73431 = ({ const Value t73430 = ({ const Value t73429 = ({ const Value t73428 = ({ const bool t73425 = (({ Value t73424 = get(r4_39533, NM(13), SITE(45073)); less(t73424, Value((0.3 * num(get(r4_39533, NM(433), SITE(45074))))), 0); }) && less(get(r4_39533, NM(4), SITE(45075)), Value(5.0), 1)); !t73425 ? Value(t73425) : up6_39535; }); !truthy(t73428) ? t73428 : Value(({ double t73427 = ({ Value t73426 = element(up6_39535, 1.0); (num(t73426) - num(element(up6_39535, 0.0))); }); (t73427 > (0.985 * num(get(r4_39533, NM(4), SITE(45076))))); })); }); truthy(t73429) ? t73429 : get(r4_39533, NM(1077), SITE(45077)); }); truthy(t73430) ? t73430 : get(r4_39533, NM(1399), SITE(45078)); }); truthy(t73431) ? t73431 : Value(less(get(r4_39533, NM(4), SITE(45079)), Value(1.8), 0)); }); truthy(t73432) ? t73432 : Value(less(get(r4_39533, NM(140), SITE(45080)), Value(0.7), 0)); }); truthy(t73434) ? t73434 : Value(({ Value t73433 = get(r4_39533, NM(368), SITE(45081)); less(t73433, add(get(r4_39533, NM(127), SITE(45082)), Value(1.3)), 0); })); }); truthy(t73438) ? t73438 : Value(({ Value t73437 = get(r4_39533, NM(204), SITE(45083)); less(t73437, Value(((({ Value t73435 = get(r4_39533, NM(140), SITE(45084)); less(t73435, get(r4_39533, NM(4), SITE(45085)), 1); }) && ({ Value t73436 = get(r4_39533, NM(13), SITE(45086)); less(t73436, Value((0.2 * num(get(r4_39533, NM(433), SITE(45087))))), 0); })) ? 0.24 : 0.4)), 0); })); }))) {
return undefined;
}
bool lean6_39536 = ({ Value t73439 = get(r4_39533, NM(13), SITE(45088)); less(t73439, Value((num(get(r4_39533, NM(433), SITE(45089))) * 0.985)), 0); }); bool flat12_39537 = (equal(lengthOf(get(r4_39533, NM(124), SITE(45090)), SITE(45091)), Value(4.0)) && less(get(r4_39533, NM(204), SITE(45092)), Value(0.97), 1)); Value told5_39538 = ({ Value t73441; t73441 = ({ const Value t73442 = get(notes_39519, NM(477), SITE(45093)); if (t73442.none()) goto L73440; ({ const Value t73443[] = {Value(function(w4576, "", 1, {r4_39533}, 2))}; invoke(t73442, NM(73), SITE(45094), t73443, uint32_t(1)); }); }); L73440: t73441; });
Value best2_39539 = null; double d_39540 = 0.95;
if (((((lean6_39536 && ({ Value t73444 = get(r4_39533, NM(140), SITE(45095)); less(t73444, Value((0.5 * num(get(r4_39533, NM(4), SITE(45096))))), 1); })) && less(get(r4_39533, NM(204), SITE(45097)), Value(0.7), 1)) && !truthy(({ const Value t73445[] = {r4_39533}; call(G.taper2_4520, undefined, t73445, uint32_t(1)); }))) || ((({ Value t73446 = get(r4_39533, NM(140), SITE(45098)); less(t73446, Value((1.6 * num(get(r4_39533, NM(4), SITE(45099))))), 1); }) && ({ Value t73447 = get(r4_39533, NM(13), SITE(45100)); less(t73447, Value((0.3 * num(get(r4_39533, NM(433), SITE(45101))))), 1); })) && less(get(r4_39533, NM(4), SITE(45102)), Value(6.0), 1)))) {
return undefined;
}
{ double e_39543 = Jmax(0.0, (num(i_39534) - 60.0));
for (; ({ double t73450 = e_39543; (t73450 < ({ Value t73449 = lengthOf(L5_39523, SITE(45103)); Jmin(num(t73449), num(add(i_39534, Value(7.0)))); })); }); (e_39543 = (e_39543 + 1.0))) {
{
Value q2_39544 = element(L5_39523, e_39543);
if (((equal(Value(e_39543), i_39534) || !f4574(q2_39544)) || less(get(q2_39544, NM(140), SITE(45104)), Value(1.5), 0))) {
continue;
}
Value g_39545 = ({ const Value t73451[] = {Value(({ Value t73452 = get(q2_39544, NM(369), SITE(45105)); (num(t73452) - num(get(r4_39533, NM(368), SITE(45106)))); }))}; call(G.abs10_4507, undefined, t73451, uint32_t(1)); });
if (((((lean6_39536 && ({ Value t73453 = get(r4_39533, NM(13), SITE(45107)); less(t73453, Value((0.3 * num(get(r4_39533, NM(433), SITE(45108))))), 0); })) && less(lengthOf(get(r4_39533, NM(124), SITE(45109)), SITE(45110)), Value(6.0), 0)) && less(get(r4_39533, NM(4), SITE(45111)), Value(3.5), 1)) && less(({ const Value t73454[] = {get(q2_39544, NM(186), SITE(45112)), get(r4_39533, NM(186), SITE(45113))}; call(G.far5_4513, undefined, t73454, uint32_t(2)); }), Value(34.0), 0))) {
continue;
}
if (({ Value t73455 = get(r4_39533, NM(1027), SITE(45114)); equal(t73455, ({ 0.0; undefined; })); })) {
(void)({ const Value t73457 = ({ const Value t73456[] = {r4_39533}; call(G.curled_4518, undefined, t73456, uint32_t(1)); }); set(r4_39533, NM(1027), t73457, SITE(45115)); t73457; });
}
if (truthy(({ const Value t73468 = ({ const Value t73464 = ({ const Value t73463 = ({ const Value t73461 = ({ const Value t73460 = ({ const Value t73459 = ({ const Value t73458 = get(r4_39533, NM(1027), SITE(45116)); !truthy(t73458) ? t73458 : Value(lean6_39536); }); !truthy(t73459) ? t73459 : Value(less(get(q2_39544, NM(4), SITE(45117)), Value(4.5), 1)); }); !truthy(t73460) ? t73460 : Value(less(get(q2_39544, NM(368), SITE(45118)), Value(1.35), 0)); }); !truthy(t73461) ? t73461 : Value(less(get(q2_39544, NM(204), SITE(45119)), Value(0.9), 1)); }); !truthy(t73463) ? t73463 : Value(less(({ const Value t73462[] = {get(q2_39544, NM(186), SITE(45120)), get(r4_39533, NM(186), SITE(45121))}; call(G.far5_4513, undefined, t73462, uint32_t(2)); }), Value(34.0), 0)); }); !truthy(t73464) ? t73464 : Value(less(g_39545, Value(d_39540), 2)); }); !truthy(t73468) ? t73468 : Value(({ Value t73467 = ({ const Value t73465[] = {get(q2_39544, NM(321), SITE(45122)), get(q2_39544, NM(322), SITE(45123)), get(r4_39533, NM(321), SITE(45124)), get(r4_39533, NM(322), SITE(45125))}; call(G.cross4_4516, undefined, t73465, uint32_t(4)); }); less(t73467, Value((0.85 * ({ Value t73466 = get(q2_39544, NM(4), SITE(45126)); Jmax(num(t73466), num(get(r4_39533, NM(4), SITE(45127)))); }))), 1); })); }))) {
{
(void)({ const double t73469 = 1.0; set(r4_39533, NM(1874), Value(t73469), SITE(45128)); t73469; });
(void)(best2_39539 = null);
break;
}
}
if (((less(g_39545, Value(d_39540), 1) || ({ Value t73472 = ({ const Value t73470[] = {get(q2_39544, NM(321), SITE(45129)), get(q2_39544, NM(322), SITE(45130)), get(r4_39533, NM(321), SITE(45131)), get(r4_39533, NM(322), SITE(45132))}; call(G.cross4_4516, undefined, t73470, uint32_t(4)); }); less(t73472, Value((0.72 * ({ Value t73471 = get(q2_39544, NM(4), SITE(45133)); Jmax(num(t73471), num(get(r4_39533, NM(4), SITE(45134)))); }))), 0); })) || ({ Value t73473 = get(q2_39544, NM(369), SITE(45135)); less(t73473, Value((num(get(r4_39533, NM(369), SITE(45136))) - 0.4)), 1); }))) {
continue;
}
if ((flat12_39537 && ((less(({ const Value t73474[] = {get(q2_39544, NM(186), SITE(45137)), get(r4_39533, NM(186), SITE(45138))}; call(G.far5_4513, undefined, t73474, uint32_t(2)); }), Value(26.0), 0) || less(get(r4_39533, NM(140), SITE(45139)), Value(1.1), 0)) || ({ Value t73475 = get(r4_39533, NM(140), SITE(45140)); less(t73475, Value((num(get(q2_39544, NM(4), SITE(45141))) * 0.5)), 1); })))) {
continue;
}
if ((!lean6_39536 && !flat12_39537)) {
continue;
}
if (truthy(({ const Value t73479 = ({ const Value t73477 = told5_39538; !truthy(t73477) ? t73477 : Value((flat12_39537 || less(({ const Value t73476[] = {get(q2_39544, NM(186), SITE(45142)), get(r4_39533, NM(186), SITE(45143))}; call(G.far5_4513, undefined, t73476, uint32_t(2)); }), Value(34.0), 0))); }); !truthy(t73479) ? t73479 : Value(less(({ const Value t73478[] = {L5_39523, r4_39533}; call(G.lit32_4517, undefined, t73478, uint32_t(2)); }), Value(4.0), 0)); }))) {
{
(void)({ const double t73480 = 1.0; set(r4_39533, NM(1868), Value(t73480), SITE(45144)); t73480; });
(void)(best2_39539 = null);
break;
}
}
(void)(d_39540 = (num(g_39545) - (less(Value(e_39543), i_39534, 0) ? 0.05 : 0.0)));
(void)(best2_39539 = q2_39544);
}
} }
if (truthy(({ const Value t73483 = best2_39539; !truthy(t73483) ? t73483 : Value(!truthy(({ const Value t73481 = roofs_39525; ({ const Value t73482[] = {best2_39539}; invoke(t73481, NM(84), SITE(45145), t73482, uint32_t(1)); }); }))); }))) {
{
Value n3_39546 = lengthOf(({ const Value t73484 = L5_39523; ({ const Value t73485[] = {Value(function(w4577, "", 1, {r4_39533}, 2))}; invoke(t73484, NM(70), SITE(45146), t73485, uint32_t(1)); }); }), SITE(45147));
if ((flat12_39537 && less(n3_39546, Value(5.0), 1))) {
return undefined;
}
(void)({ const Value t73486 = roofs_39525; ({ const Value t73487[] = {best2_39539, r4_39533}; invoke(t73486, NM(76), SITE(45148), t73487, uint32_t(2)); }); });
(void)({ const Value t73488 = best2_39539; set(r4_39533, NM(1867), t73488, SITE(45149)); t73488; });
}
}
return undefined;
}
// function 137667
Value w4597(const Call& c) { (void)c;   const Value l_39627 = c.fn->held_()[0];  Value a2_39643 = c[0]; Value b_39644 = c[1]; 
return Value(({ double t73686 = ({ Value t73684 = get(element(l_39627, b_39644), NM(4), SITE(45421)); (num(t73684) * num(get(element(l_39627, b_39644), NM(140), SITE(45422)))); }); (t73686 - ({ Value t73685 = get(element(l_39627, a2_39643), NM(4), SITE(45423)); (num(t73685) * num(get(element(l_39627, a2_39643), NM(140), SITE(45424)))); })); }));
}
// function 138228
Value w4705(const Call& c) { (void)c;     Value q2_40152 = c[0]; 
return Value(!truthy(get(q2_40152, NM(1336), SITE(46194))));
}
// function 138244
Value w4709(const Call& c) { (void)c;   const Value p_40163 = c.fn->held_()[0];  const Value t74562 = listOf(c[0]); Value q2_40164 = element(t74562, 0.0); Value close3_40165 = element(t74562, 2.0); 
return ({ const Value t74564 = ({ const Value t74563 = close3_40165; !truthy(t74563) ? t74563 : get(q2_40164, NM(1336), SITE(46199)); }); !truthy(t74564) ? t74564 : Value((f4704(p_40163, q2_40164) < 0.7)); });
}
// h4 140410
Value f4901(double a2_41441, Value w_41419, Value e_41427, Value side8_41429, Box* n3_41430, Box* r4_41438, Box* i_41439) { Globals& G = *now_; 
return ({ const Value t76913[] = {get(w_41419, NM(516), SITE(47845)), add(Value((num(e_41427) * 7.0)), side8_41429), ({ double t76915 = ({ double t76914 = (num(n3_41430->v) * 9.0); (t76914 + (num(r4_41438->v) * 4.0)); }); add(Value(t76915), i_41439->v); }), Value(a2_41441)}; call(G.hash_268, undefined, t76913, uint32_t(4)); });
}
// W9 140932
Value f4991(Value p_42029, Value z_42030, Value S03_41973) { 
return listed({Value((num(({ double t77694 = Jmod(num(S03_41973), 4000.0); add(Value(t77694), get(p_42029, NM(103), SITE(48317))); })) - num(S03_41973))), z_42030});
}
// function 144269
Value w5046(const Call& c) { (void)c;     Value v_42353 = c[0]; 
return Value((-num(v_42353)));
}
// draw 144372
Value w5067(const Call& c) { (void)c;   const Value o_42414 = c.fn->held_()[0]; const Value sits2_42424 = c.fn->held_()[1]; const Value riders_42425 = c.fn->held_()[2]; const Value wear5_42421 = c.fn->held_()[3]; const Value p_42420 = c.fn->held_()[4]; const Value K2_42415 = c.fn->held_()[5];  Value c2_42456 = c[0]; Value k_42457 = c[1]; 
return ({ Value t78197 = ({ Obj* t78192 = object(24); copyInto(t78192, get(o_42414, NM(171), SITE(48622))); copyInto(t78192, (truthy(({ const Value t78193 = sits2_42424; truthy(t78193) ? t78193 : riders_42425; })) ? made(SHAPE(10), {Value(true)}) : Value(object()))); t78192->put(NM(785), wear5_42421); t78192->put(NM(152), get(o_42414, NM(83), SITE(48623))); t78192->put(NM(148), get(o_42414, NM(148), SITE(48624))); t78192->put(NM(103), Value(0.0)); t78192->put(NM(370), Value(1.0)); t78192->put(NM(1507), Value(1.0)); t78192->put(NM(372), Value(function(w5068, "tone", 1, {}, 2))); t78192->put(NM(49), f5063(p_42420, 0.5)); t78192->put(NM(824), TX(432)); t78192->put(NM(191), f5063(p_42420, 0.3)); t78192->put(NM(204), ({ const Value t78195 = ({ const bool t78194 = equal(get(o_42414, NM(83), SITE(48625)), TX(2165)); !t78194 ? Value(t78194) : get(o_42414, NM(1950), SITE(48626)); }); truthy(t78195) ? t78195 : p_42420; })); t78192->put(NM(826), ({ const Value t78196 = get(o_42414, NM(1950), SITE(48627)); truthy(t78196) ? t78196 : p_42420; })); t78192->put(NM(65), TX(2724)); t78192->put(NM(4), Value(1.1)); t78192->put(NM(489), Value(false)); t78192->put(NM(392), Value(false)); t78192->put(NM(399), Value(false)); t78192->put(NM(836), Value(false)); t78192->put(NM(412), Value(0.0)); t78192->put(NM(507), Value(0.0)); t78192->put(NM(549), Value(0.0)); t78192->put(NM(458), Value(true)); Value{t78192}; }); Value t78198 = Value(function(w5069, "", 1, {K2_42415, k_42457}, 2)); Value t78199 = Value(function(w5070, "", 1, {k_42457}, 2)); double t78200 = (100.0 * num(k_42457)); f893(c2_42456, t78197, t78198, t78199, t78200, Value(function(w5071, "", 0, {}, 2))); });
}
// uH 144600
Value f5100(Value p_42637, Value xH_42567, double kH_42566, double S44_42535, double yH_42568, double zH_42564, double TT_42537) { 
return listed({Value((num(add(xH_42567, Value((num(element(p_42637, 0.0)) * kH_42566)))) / S44_42535)), Value(((yH_42568 - ((num(element(p_42637, 2.0)) - zH_42564) * kH_42566)) / TT_42537))});
}
Value w5100(const Call& c) { (void)c; const Value xH_42567 = c.fn->held_()[0]; const double kH_42566 = num(c.fn->held_()[1]); const double S44_42535 = num(c.fn->held_()[2]); const double yH_42568 = num(c.fn->held_()[3]); const double zH_42564 = num(c.fn->held_()[4]); const double TT_42537 = num(c.fn->held_()[5]); return Value(f5100(c[0], xH_42567, kH_42566, S44_42535, yH_42568, zH_42564, TT_42537)); }
// function 144743
Value w5124(const Call& c) { (void)c;     Value p_42827 = c[0]; Value q2_42828 = c[1]; 
return Value((num(p_42827) - num(q2_42828)));
}
// tex3 145023
Value f5200(Value v_43152, double kS_42543, double S44_42535, double sideY_42544, double TT_42537) { 
return ({ Value t79749 = element(v_43152, 2.0); f5115(t79749, element(v_43152, 1.0), kS_42543, S44_42535, sideY_42544, TT_42537); });
}
Value w5200(const Call& c) { (void)c; const double kS_42543 = num(c.fn->held_()[0]); const double S44_42535 = num(c.fn->held_()[1]); const double sideY_42544 = num(c.fn->held_()[2]); const double TT_42537 = num(c.fn->held_()[3]); return Value(f5200(c[0], kS_42543, S44_42535, sideY_42544, TT_42537)); }
// add_ 145246
Value f5239(Value wear5_43473, Value x03_43474, Value at__43459, Value V32_43460, Value N36_43461, Value put7_42583, Value names6_43455, Value c2_42548, double S44_42535, double TT_42537, Value V5_42582, Value len3_42541) { 
return Value(function(w5240, "", 7, {wear5_43473, at__43459, V32_43460, x03_43474, N36_43461, put7_42583, names6_43455, c2_42548, Value(S44_42535), Value(TT_42537), V5_42582, len3_42541}, 2));
}
// function 171466
Value w5604(const Call& c) { (void)c;   const Value c2_45890 = c.fn->held_()[0];  Value x_45891 = c[0]; 
return Value(!truthy(({ const Value t84581 = get(get(c2_45890, NM(692), SITE(53219)), NM(1082), SITE(53220)); ({ const Value t84582[] = {get(x_45891, NM(80), SITE(53221))}; invoke(t84581, NM(443), SITE(53222), t84582, uint32_t(1)); }); })));
}
// function 171908
Value w5666(const Call& c) { Globals& G = *now_; (void)c;   Box* cap5_45667 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value e2_46038 = c[0]; 
return ({ const Value t85007[] = {get(({ Value t85008 = G.KITS_130; element(t85008, get(e2_46038, NM(152), SITE(53593))); }), NM(594), SITE(53594))}; call(cap5_45667->v, undefined, t85007, uint32_t(1)); });
}
// heard 173004
Value f5706(Value s2_46186) { Globals& G = *now_; 
Value t_46187 = ({ const Value t85288 = ({ Value t85284; t85284 = ({ const Value t85285 = get(s2_46186, NM(2212), SITE(53888)); if (t85285.none()) goto L85283; get(t85285, NM(1182), SITE(53889)); }); L85283: t85284; }); !truthy(t85288) ? t85288 : ({ const Value t85286 = G.TALK2_5707; ({ const Value t85287[] = {Value(function(w5707, "", 1, {s2_46186}, 2))}; invoke(t85286, NM(208), SITE(53890), t85287, uint32_t(1)); }); }); });
return (truthy(t_46187) ? made(SHAPE(886), {element(t_46187, 0.0), element(t_46187, 3.0), element(t_46187, 4.0)}) : null);
}
Value w5706(const Call& c) { (void)c;  return Value(f5706(c[0])); }
// ladderWithout 173792
Value f5793(Value s2_46512, Value cls_46513) { Globals& G = *now_; 
Value l_46514 = ({ const Value t86123[] = {s2_46512, f5787(s2_46512, cls_46513)}; call(G.shuffle_5746, undefined, t86123, uint32_t(2)); }); double n3_46515 = 0.0;
Value got_46516 = Value(object());
(void)({ const Value t86124 = l_46514; ({ const Value t86125[] = {Value(function(w5794, "", 1, {got_46516}, 2))}; invoke(t86124, NM(21), SITE(54661), t86125, uint32_t(1)); }); });
while (less(lengthOf(l_46514, SITE(54662)), Value(1.0), 1)) {
{
Value next3_46518 = Value(array());
{ double k_46519 = 0.0;
for (; ({ double t86127 = k_46519; less(Value(t86127), lengthOf(l_46514, SITE(54663)), 0); }); (void)(k_46519 = (k_46519 + 2.0))) {
{
Value w_46520 = (truthy(({ Value t86132 = l_46514; element(t86132, (k_46519 + 1.0)); })) ? ({ const Value t86128[] = {s2_46512, ({ Value t86129 = l_46514; element(t86129, k_46519); }), ({ Value t86130 = l_46514; element(t86130, (k_46519 + 1.0)); }), Value(true)}; call(G.beats_5859, undefined, t86128, uint32_t(4)); }) : ({ Value t86131 = l_46514; element(t86131, k_46519); }));
(void)({ const Value t86133 = got_46516; const Value t86134 = w_46520; const Value t86135 = element(t86133, t86134); const Value t86136 = add(t86135, Value(10.0)); put(t86133, t86134, t86136); t86136; });
(void)({ const Value t86137 = next3_46518; ({ const Value t86138[] = {w_46520}; invoke(t86137, NM(2), SITE(54664), t86138, uint32_t(1)); }); });
if (equal(lengthOf(l_46514, SITE(54665)), Value(2.0))) {
{
(void)({ const Value t86139 = got_46516; const Value t86140 = w_46520; const Value t86141 = element(t86139, t86140); const Value t86142 = add(t86141, Value(5.0)); put(t86139, t86140, t86142); t86142; });
(void)({ const Value t86143 = got_46516; const Value t86144 = (equal(w_46520, ({ Value t86149 = l_46514; element(t86149, k_46519); })) ? ({ Value t86147 = l_46514; element(t86147, (k_46519 + 1.0)); }) : ({ Value t86148 = l_46514; element(t86148, k_46519); })); const Value t86145 = element(t86143, t86144); const Value t86146 = add(t86145, Value(2.0)); put(t86143, t86144, t86146); t86146; });
}
}
}
} }
(void)(l_46514 = next3_46518);
(n3_46515 = (n3_46515 + 1.0));
}
}
for (Keys t86150(got_46516); t86150.next();) { Value id_46521 = t86150.now();
(void)({ const Value t86151[] = {s2_46512, cls_46513, id_46521, element(got_46516, id_46521)}; call(G.score_5860, undefined, t86151, uint32_t(4)); });
}
return element(l_46514, 0.0);
}
// whoSells 174101
Value f5827(Value s2_46627, Value i_46628, Value mood_46629) { Globals& G = *now_; 
Value all6_46630 = ({ const Value t86582 = ({ const Value t86580 = element(G.SELLER_5905, mood_46629); ({ const Value t86581[] = {Value(function(w5828, "", 1, {i_46628}, 2))}; invoke(t86580, NM(70), SITE(55038), t86581, uint32_t(1)); }); }); ({ const Value t86583[] = {Value(function(w5829, "", 1, {}, 2))}; invoke(t86582, NM(16), SITE(55039), t86583, uint32_t(1)); }); }); Value had_46631 = ({ const Value t86585 = get(s2_46627, NM(2158), SITE(55042)); Value t86584 = get(t86585, NM(2333), SITE(55040)); if (!truthy(t86584)) { t86584 = Value(array()); set(t86585, NM(2333), t86584, SITE(55041)); } t86584; }); Value here3_46632 = ({ const Value t86586 = get(s2_46627, NM(1318), SITE(55043)); ({ const Value t86587[] = {Value(function(w5830, "", 1, {}, 2))}; invoke(t86586, NM(16), SITE(55044), t86587, uint32_t(1)); }); }); Value fresh5_46633 = ({ const Value t86588 = all6_46630; ({ const Value t86589[] = {Value(function(w5831, "", 1, {here3_46632, had_46631}, 2))}; invoke(t86588, NM(70), SITE(55045), t86589, uint32_t(1)); }); }); Value some2_46634 = (truthy(lengthOf(fresh5_46633, SITE(55047))) ? fresh5_46633 : ({ const Value t86590 = all6_46630; ({ const Value t86591[] = {Value(function(w5832, "", 1, {here3_46632, had_46631}, 2))}; invoke(t86590, NM(70), SITE(55046), t86591, uint32_t(1)); }); })); Value from4_46635 = ({ const Value t86592[] = {s2_46627, (truthy(lengthOf(some2_46634, SITE(55048))) ? some2_46634 : all6_46630)}; call(G.pick4_5743, undefined, t86592, uint32_t(2)); });
(void)({ const Value t86593 = had_46631; ({ const Value t86594[] = {from4_46635}; invoke(t86593, NM(2), SITE(55049), t86594, uint32_t(1)); }); });
if (less(lengthOf(had_46631, SITE(55050)), Value(12.0), 1)) {
(void)({ const Value t86595 = had_46631; invoke(t86595, NM(224), SITE(55051), nullptr, uint32_t(0)); });
}
return from4_46635;
}
// finish 174332
Value f5861(Value s2_46745, Value car3_46746, Value what_46747, Value chance_46748, Value who3_46749) { Globals& G = *now_; 
Value c2_46750 = ({ Value t86919 = G.CARS6_5749; element(t86919, get(car3_46746, NM(532), SITE(55340))); }); Value f3_46751 = element(G.FAULTS_5771, what_46747); Value bad_46752 = ({ const Value t86920[] = {s2_46745, chance_46748}; call(G.hit_5745, undefined, t86920, uint32_t(2)); }); double top3_46753 = (truthy(bad_46752) ? 80.0 : 97.0);
Value t_46754 = TX(2);
Value g_46755 = ({ const Value t86926 = ({ Value t86922; t86922 = ({ const Value t86925 = ({ const Value t86923 = get(car3_46746, NM(2147), SITE(55341)); ({ const Value t86924[] = {Value(function(w5862, "", 1, {what_46747}, 2))}; invoke(t86923, NM(208), SITE(55342), t86924, uint32_t(1)); }); }); if (t86925.none()) goto L86921; get(t86925, NM(127), SITE(55343)); }); L86921: t86922; }); !t86926.none() ? t86926 : Value(1.0); });
if (truthy(({ const Value t86927 = listed({TX(3528), TX(3519), TX(3518)}); ({ const Value t86928[] = {what_46747}; invoke(t86927, NM(443), SITE(55344), t86928, uint32_t(1)); }); }))) {
(void)({ const double t86929 = 0.0; set(car3_46746, NM(328), Value(t86929), SITE(55345)); t86929; });
}

if (truthy(f3_46751)) {
{
(void)({ const Value t86932 = ({ const Value t86930 = get(car3_46746, NM(2147), SITE(55346)); ({ const Value t86931[] = {Value(function(w5865, "", 1, {what_46747}, 2))}; invoke(t86930, NM(70), SITE(55347), t86931, uint32_t(1)); }); }); set(car3_46746, NM(2147), t86932, SITE(55348)); t86932; });
if (equal(what_46747, TX(3025))) {
(void)({ const double t86933 = top3_46753; set(car3_46746, NM(2152), Value(t86933), SITE(55349)); t86933; });
}
if (equal(what_46747, TX(1675))) {
(void)({ const double t86934 = top3_46753; set(car3_46746, NM(2154), Value(t86934), SITE(55350)); t86934; });
}
if (equal(what_46747, TX(3357))) {
(void)({ const double t86936 = Jround(({ Value t86935 = get(car3_46746, NM(2001), SITE(55351)); Jmax(num(t86935), (44.0 + (18.0 * num(g_46755)))); })); set(car3_46746, NM(2001), Value(t86936), SITE(55352)); t86936; });
}
(void)(t_46754 = glue({get(({ const Value t86937[] = {what_46747, get(car3_46746, NM(532), SITE(55353))}; call(G.faultOf_5781, undefined, t86937, uint32_t(2)); }), NM(91), SITE(55354)), TX(3529)}));
}
}
if (equal(what_46747, TX(3528))) {
{
(void)f5863(TX(3028), car3_46746);
(void)({ const double t86939 = Jround(({ Value t86938 = get(car3_46746, NM(2001), SITE(55355)); Jmax(num(t86938), (truthy(bad_46752) ? 66.0 : 80.0)); })); set(car3_46746, NM(2001), Value(t86939), SITE(55356)); t86939; });
if (!equal(get(c2_46750, NM(83), SITE(55357)), TX(1616))) {
(void)({ const double t86940 = Jmax(0.0, Jmin(num(get(car3_46746, NM(1628), SITE(55358))), 550.0)); set(car3_46746, NM(1628), Value(t86940), SITE(55359)); t86940; });
}
(void)(t_46754 = (equal(get(c2_46750, NM(83), SITE(55360)), TX(1616)) ? TX(3530) : TX(3531)));
}
}
if (equal(what_46747, TX(3519))) {
{
(void)f5863(TX(3028), car3_46746);
(void)({ const double t86941 = (truthy(bad_46752) ? 88.0 : 100.0); set(car3_46746, NM(2001), Value(t86941), SITE(55361)); t86941; });
(void)({ const double t86942 = (equal(get(c2_46750, NM(83), SITE(55362)), TX(1616)) ? 9999.0 : 0.0); set(car3_46746, NM(1628), Value(t86942), SITE(55363)); t86942; });
(void)({ const Value t86943 = null; set(car3_46746, NM(845), t86943, SITE(55364)); t86943; });
(void)(t_46754 = (equal(get(c2_46750, NM(83), SITE(55366)), TX(1616)) ? TX(3532) : glue({TX(3533), ({ const Value t86944[] = {get(car3_46746, NM(532), SITE(55365)), TX(3534), TX(3535)}; call(G.by2_5766, undefined, t86944, uint32_t(3)); }), TX(2884)})));
}
}
if (equal(what_46747, TX(3518))) {
{
(void)f5863(TX(3028), car3_46746);
(void)eraseName(car3_46746, NM(288));
(void)({ const Value t86945 = null; set(car3_46746, NM(845), t86945, SITE(55367)); t86945; });
(void)({ const double t86947 = Jround(num(({ const Value t86946[] = {s2_46745, Value(42.0), Value(78.0)}; call(G.between5_5744, undefined, t86946, uint32_t(3)); }))); set(car3_46746, NM(2001), Value(t86947), SITE(55368)); t86947; });
(void)({ const double t86948 = 9999.0; set(car3_46746, NM(1628), Value(t86948), SITE(55369)); t86948; });
if (truthy(({ const Value t86949[] = {s2_46745, Value(0.3)}; call(G.hit_5745, undefined, t86949, uint32_t(2)); }))) {
(void)({ const Value t86950 = get(car3_46746, NM(2147), SITE(55370)); ({ const Value t86951[] = {made(SHAPE(838), {({ const Value t86952[] = {s2_46745, (truthy(({ const Value t86953 = get(get(G.FAULTS_5771, NM(155), SITE(55371)), NM(382), SITE(55372)); ({ const Value t86954[] = {({ const Value t86955[] = {get(car3_46746, NM(532), SITE(55373))}; call(G.engineOf_128, undefined, t86955, uint32_t(1)); })}; invoke(t86953, NM(443), SITE(55374), t86954, uint32_t(1)); }); })) ? listed({TX(3536), TX(3357)}) : listed({TX(3537), TX(3538), TX(1213), TX(3357)}))}; call(G.pick4_5743, undefined, t86952, uint32_t(2)); }), Value(false)})}; invoke(t86950, NM(2), SITE(55375), t86951, uint32_t(1)); }); });
}
if (truthy(({ const Value t86956[] = {car3_46746, TX(3357)}; call(G.has8_5820, undefined, t86956, uint32_t(2)); }))) {
(void)({ const double t86957 = Jmin(num(get(car3_46746, NM(2001), SITE(55376))), 40.0); set(car3_46746, NM(2001), Value(t86957), SITE(55377)); t86957; });
}
(void)(t_46754 = TX(3539));
}
}
if (equal(what_46747, TX(178))) {
{
(void)f5863(TX(178), car3_46746);
(void)({ const double t86958 = top3_46753; set(car3_46746, NM(2008), Value(t86958), SITE(55378)); t86958; });
(void)(t_46754 = TX(3540));
}
}
if (equal(what_46747, TX(3007))) {
{
(void)f5863(TX(3183), car3_46746);
(void)({ const double t86959 = top3_46753; set(car3_46746, NM(2152), Value(t86959), SITE(55379)); t86959; });
(void)(t_46754 = TX(3541));
}
}
if (equal(what_46747, TX(2876))) {
{
(void)f5863(TX(3029), car3_46746);
(void)({ const double t86960 = top3_46753; set(car3_46746, NM(2154), Value(t86960), SITE(55380)); t86960; });
(void)(t_46754 = TX(3542));
}
}
if (equal(what_46747, TX(120))) {
{
(void)({ const double t86963 = ({ Value t86962 = get(car3_46746, NM(6), SITE(55381)); Jmax(num(t86962), (truthy(({ const bool t86961 = equal(who3_46749, TX(3159)); t86961 ? Value(t86961) : bad_46752; })) ? 78.0 : 92.0)); }); set(car3_46746, NM(6), Value(t86963), SITE(55382)); t86963; });
(void)({ const Value t86966 = ({ const Value t86964 = get(car3_46746, NM(2147), SITE(55383)); ({ const Value t86965[] = {Value(function(w5866, "", 1, {}, 2))}; invoke(t86964, NM(70), SITE(55384), t86965, uint32_t(1)); }); }); set(car3_46746, NM(2147), t86966, SITE(55385)); t86966; });
(void)(t_46754 = TX(3543));
}
}
if (truthy(({ const Value t86967 = listed({TX(3528), TX(3519), TX(3518)}); ({ const Value t86968[] = {what_46747}; invoke(t86967, NM(443), SITE(55386), t86968, uint32_t(1)); }); }))) {
(void)({ const double t86969 = (equal(who3_46749, TX(3161)) ? 0.8 : ((equal(who3_46749, TX(3155)) && less(get(s2_46745, NM(260), SITE(55387)), Value(70.0), 3)) ? 0.9 : 1.0)); set(car3_46746, NM(2153), Value(t86969), SITE(55388)); t86969; });
}
if (truthy(bad_46752)) {
(void)({ const Value t86970 = get(car3_46746, NM(2147), SITE(55389)); ({ const Value t86971[] = {made(SHAPE(838), {TX(3544), Value(false)})}; invoke(t86970, NM(2), SITE(55390), t86971, uint32_t(1)); }); });
}
(void)({ const Value t86972[] = {s2_46745, who3_46749, get(car3_46746, NM(532), SITE(55391)), get(({ const Value t86973[] = {what_46747, get(car3_46746, NM(532), SITE(55392))}; call(G.jobOf_5782, undefined, t86973, uint32_t(2)); }), NM(91), SITE(55393)), ({ const Value t86974 = element(G.BENCH3_5921, what_46747); truthy(t86974) ? t86974 : listed({TX(3545)}); }), Value((5.0 + (3.0 * num(({ const Value t86975 = listed({TX(3519), TX(3518), TX(178), TX(120)}); ({ const Value t86976[] = {what_46747}; invoke(t86975, NM(443), SITE(55394), t86976, uint32_t(1)); }); }))))), bad_46752}; call(G.show3_5922, undefined, t86972, uint32_t(7)); });
return t_46754;
}
// function 176296
Value w5984(const Call& c) { (void)c;   const Value day17_47176 = c.fn->held_()[0];  Value r4_47180 = c[0]; 
return Value(equal(get(get(r4_47180, NM(780), SITE(57393)), NM(502), SITE(57394)), day17_47176));
}
// function 176302
Value w5991(const Call& c) { (void)c;   const Value sat_47145 = c.fn->held_()[0];  Value r4_47187 = c[0]; 
return Value(({ Value t88935 = get(get(r4_47187, NM(780), SITE(57405)), NM(221), SITE(57406)); equal(t88935, element(get(get(sat_47145, NM(2086), SITE(57407)), NM(428), SITE(57408)), 1.0)); }));
}
// function 178763
Value w6173(const Call& c) { (void)c;   const Value p2_47859 = c.fn->held_()[0];  const Value t90421 = listOf(c[0]); Value a2_47860 = element(t90421, 0.0); Value w2_47861 = element(t90421, 1.0); Value h5_47862 = element(t90421, 2.0); Value q3_47863 = element(t90421, 3.0); Value n3_47864 = c[1]; 
(void)({ const Value t90422 = p2_47859; ({ const Value t90423[] = {a2_47860, Value(0.0), w2_47861, h5_47862, TX(4319), TX(4320), Value(0.02)}; invoke(t90422, NM(61), SITE(58366), t90423, uint32_t(7)); }); });
(void)({ const Value t90424 = p2_47859; ({ const Value t90425[] = {add(a2_47860, Value(0.008)), Value(0.006), Value((num(w2_47861) - 0.016)), Value((num(h5_47862) * (0.35 + (0.1 * Jmod((num(n3_47864) * 3.0), 5.0))))), element(listed({TX(4321), TX(4148), TX(4058), TX(4322), TX(4323), TX(4321), TX(4324)}), n3_47864), Value(0.0)}; invoke(t90424, NM(61), SITE(58367), t90425, uint32_t(6)); }); });
(void)({ const Value t90426 = p2_47859; ({ const Value t90427[] = {Value((num(a2_47860) - 0.004)), Value((num(h5_47862) - 0.015)), add(w2_47861, Value(0.008)), Value(0.022), ({ Value t90428 = listed({TX(1834), TX(1842), TX(1836)}); element(t90428, Jmod(num(n3_47864), 3.0)); })}; invoke(t90426, NM(61), SITE(58368), t90427, uint32_t(5)); }); });
(void)({ const Value t90429 = p2_47859; ({ const Value t90430[] = {add(a2_47860, Value(0.012)), Value((num(h5_47862) * 0.3)), Value((num(w2_47861) - 0.024)), Value(0.042), TX(4308), Value(0.0)}; invoke(t90429, NM(61), SITE(58369), t90430, uint32_t(6)); }); });
(void)({ const Value t90431 = p2_47859; ({ const Value t90432[] = {q3_47863, add(a2_47860, Value((num(w2_47861) / 2.0))), Value(((num(h5_47862) * 0.3) + 0.01)), Value(0.026), TX(4310)}; invoke(t90431, NM(174), SITE(58370), t90432, uint32_t(5)); }); });
return undefined;
}
// function 178975
Value w6199(const Call& c) { (void)c;     Value p3_47925 = c[0]; 
Value c2_47926 = TX(4378);
(void)({ const Value t90658 = p3_47925; ({ const Value t90659[] = {listed({listed({Value((-0.1)), Value(0.035)}), listed({Value(0.06), Value(0.035)})}), c2_47926, Value(0.014)}; invoke(t90658, NM(117), SITE(58465), t90659, uint32_t(3)); }); });
(void)({ const Value t90660 = p3_47925; ({ const Value t90661[] = {listed({listed({Value((-0.09)), Value((-0.02))}), listed({Value(0.05), Value((-0.02))})}), c2_47926, Value(0.012)}; invoke(t90660, NM(117), SITE(58466), t90661, uint32_t(3)); }); });
(void)({ const Value t90662 = p3_47925; ({ const Value t90663[] = {TX(4379), c2_47926, Value(0.0)}; invoke(t90662, NM(473), SITE(58467), t90663, uint32_t(3)); }); });
(void)({ const Value t90664 = p3_47925; ({ const Value t90665[] = {listed({listed({Value((-0.16)), Value(0.0)}), listed({Value((-0.18)), Value(0.04)})}), c2_47926, Value(0.014)}; invoke(t90664, NM(117), SITE(58468), t90665, uint32_t(3)); }); });
(void)({ const Value t90666 = p3_47925; ({ const Value t90667[] = {Value(0.085), Value(0.0), Value(0.005), Value(0.05), TX(4380), Value(0.0)}; invoke(t90666, NM(472), SITE(58469), t90667, uint32_t(6)); }); });
return undefined;
}
// function 179252
Value w6221(const Call& c) { Globals& G = *now_; (void)c;   const bool clu_47980 = truthy(c.fn->held_()[0]); const bool fresh5_47986 = truthy(c.fn->held_()[1]);  Value p2_47993 = c[0]; 
return (clu_47980 ? ({ const Value t90771[] = {p2_47993, made(SHAPE(1008), {Value(fresh5_47986)})}; call(G.clutch_2449, undefined, t90771, uint32_t(2)); }) : ({ const Value t90772[] = {p2_47993}; call(G.gears_2486, undefined, t90772, uint32_t(1)); }));
}
// function 179559
Value w6231(const Call& c) { (void)c;     Value q3_48061 = c[0]; 
return listed({get(q3_48061, NM(80), SITE(58604)), q3_48061});
}
// function 179722
Value w6257(const Call& c) { (void)c;   const Value dim15_48076 = c.fn->held_()[0];  Value p2_48160 = c[0]; 
(void)({ const Value t91257 = p2_48160; ({ const Value t91258[] = {Value(0.08), Value(0.13), Value(0.5)}; invoke(t91257, NM(239), SITE(58804), t91258, uint32_t(3)); }); });
(void)({ const Value t91259 = p2_48160; ({ const Value t91260[] = {Value(0.08), Value(0.0), Value(function(w6258, "", 1, {dim15_48076}, 2)), Value((-0.14))}; invoke(t91259, NM(638), SITE(58805), t91260, uint32_t(4)); }); });
return undefined;
}
// function 179823
Value w6271(const Call& c) { Globals& G = *now_; (void)c;   const double L5_48079 = num(c.fn->held_()[0]); const Value X_48067 = c.fn->held_()[1]; const Value P15_48064 = c.fn->held_()[2]; const Value k_48066 = c.fn->held_()[3]; const Value dim15_48076 = c.fn->held_()[4]; const Value D11_48074 = c.fn->held_()[5]; const bool sn_48080 = truthy(c.fn->held_()[6]); const Value d_48075 = c.fn->held_()[7];  Value p2_48188 = c[0]; 
double e_48189 = Jmax(0.4, ((L5_48079 - (num(({ const Value t91452[] = {get(P15_48064, NM(2343), SITE(58874))}; call(X_48067, undefined, t91452, uint32_t(1)); })) / num(k_48066))) + 0.3));
(void)({ const Value t91453 = p2_48188; ({ const Value t91454[] = {Value(0.0), Value(0.0), Value(e_48189), Value(2.3), ({ const Value t91455[] = {({ const Value t91456[] = {({ const Value t91457[] = {get(D11_48074, NM(568), SITE(58875))}; call(G.hex13_6161, undefined, t91457, uint32_t(1)); }), listed({Value(120.0), Value(116.0), Value(108.0)}), Value(0.5)}; call(G.mixc17_6159, undefined, t91456, uint32_t(3)); })}; call(dim15_48076, undefined, t91455, uint32_t(1)); })}; invoke(t91453, NM(61), SITE(58876), t91454, uint32_t(5)); }); });
{ double y_48190 = 0.2;
for (; (y_48190 < 2.2); (void)(y_48190 = (y_48190 + 0.2))) {
(void)({ const Value t91459 = p2_48188; ({ const Value t91460[] = {listed({listed({Value(0.0), Value(y_48190)}), listed({Value(e_48189), Value(y_48190)})}), TX(4486), Value(0.008)}; invoke(t91459, NM(117), SITE(58877), t91460, uint32_t(3)); }); });
} }
(void)({ const Value t91461 = p2_48188; ({ const Value t91462[] = {Value((-0.12)), Value(2.28), Value((e_48189 + 0.2)), Value(0.13), ({ const Value t91463[] = {(sn_48080 ? TX(4381) : TX(4487))}; call(dim15_48076, undefined, t91463, uint32_t(1)); })}; invoke(t91461, NM(61), SITE(58878), t91462, uint32_t(5)); }); });
(void)({ const Value t91464 = p2_48188; ({ const Value t91465[] = {Value((-0.05)), Value(0.0), Value(0.06), Value(2.1), ({ const Value t91466[] = {get(D11_48074, NM(1083), SITE(58879))}; call(dim15_48076, undefined, t91466, uint32_t(1)); })}; invoke(t91464, NM(61), SITE(58880), t91465, uint32_t(5)); }); });
if ((e_48189 > 0.75)) {
{
(void)({ const Value t91467 = p2_48188; ({ const Value t91468[] = {Value(0.42), Value(1.2), Value(0.5), Value(0.5), ({ const Value t91469[] = {get(D11_48074, NM(328), SITE(58881))}; call(dim15_48076, undefined, t91469, uint32_t(1)); })}; invoke(t91467, NM(61), SITE(58882), t91468, uint32_t(5)); }); });
(void)({ const Value t91470 = p2_48188; ({ const Value t91471[] = {Value(0.47), Value(1.25), Value(0.4), Value(0.4), (less(d_48075, Value(0.4), 0) ? TX(4488) : ({ const Value t91472[] = {listed({Value(70.0), Value(84.0), Value(92.0)})}; call(dim15_48076, undefined, t91472, uint32_t(1)); }))}; invoke(t91470, NM(61), SITE(58883), t91471, uint32_t(5)); }); });
}
}
return undefined;
}
// function 180438
Value w6300(const Call& c) { (void)c;     Value p2_48292 = c[0]; 
return ({ const Value t91796 = listed({listed({TX(4559), TX(1902)}), listed({TX(4560), TX(4148)}), listed({TX(4561), TX(1831)})}); ({ const Value t91797[] = {Value(function(w6301, "", 2, {p2_48292}, 2))}; invoke(t91796, NM(21), SITE(59077), t91797, uint32_t(1)); }); });
}
// at 182080
Value w6517(const Call& c) { (void)c;   const Value v_48898 = c.fn->held_()[0]; const Value z_48905 = c.fn->held_()[1]; const Value y_48906 = c.fn->held_()[2]; const Value d_48895 = c.fn->held_()[3]; const double c22_48903 = num(c.fn->held_()[4]); const Value G23_48897 = c.fn->held_()[5]; const Value m3_48900 = c.fn->held_()[6]; const Value X_48901 = c.fn->held_()[7];  Value t_48908 = c[0]; 
Value run9_48909 = ({ const Value t93158 = v_48898; !truthy(t93158) ? t93158 : Value(less(t_48908, Value(9.1), 1)); }); Value a2_48910 = ({ const Value t93159 = z_48905; ({ const Value t93160[] = {t_48908}; invoke(t93159, NM(81), SITE(59904), t93160, uint32_t(1)); }); }); Value b_48911 = ({ const Value t93161 = y_48906; ({ const Value t93162[] = {t_48908}; invoke(t93161, NM(81), SITE(59905), t93162, uint32_t(1)); }); });
if ((equal(get(d_48895, NM(152), SITE(59906)), TX(769)) && less(t_48908, Value(c22_48903), 1))) {
(void)({ const Value t93163 = TX(1125); set(a2_48910, NM(361), t93163, SITE(59907)); t93163; });
(void)({ const Value t93164 = made(SHAPE(161), {listed({Value(0.27), Value((-0.18))}), listed({Value(0.2), Value((-0.28))})}); set(a2_48910, NM(887), t93164, SITE(59908)); t93164; });
}
return made(SHAPE(1093), {made(SHAPE(1094), {Value((truthy(run9_48909) ? (0.013 * std::sin((num(t_48908) * 41.0))) : 0.0)), run9_48909, Value(0.0), Value((truthy(v_48898) ? 0.0 : (-0.012)))}), listed({a2_48910, b_48911}), listed({Value(function(w6518, "", 1, {d_48895, G23_48897, v_48898, m3_48900, t_48908, run9_48909, Value(c22_48903), X_48901}, 2))}), Value(function(w6524, "fx", 2, {run9_48909, G23_48897, t_48908}, 2))});
}
// function 182399
Value w6571(const Call& c) { Globals& G = *now_; (void)c;   const double R6_49150 = num(c.fn->held_()[0]);  Value p2_49164 = c[0]; 
return ({ const Value t93663[] = {p2_49164, made(SHAPE(1124), {Value(R6_49150), null, Value(1.0)})}; call(G.hub_2439, undefined, t93663, uint32_t(2)); });
}
// function 185338
Value w6737(const Call& c) { Globals& G = *now_; (void)c;   const double h4_49815 = num(c.fn->held_()[0]); const bool open11_49840 = truthy(c.fn->held_()[1]); const bool first4_49813 = truthy(c.fn->held_()[2]);  Value p2_49843 = c[0]; 
return ({ const Value t94829[] = {p2_49843, Value(h4_49815), made(SHAPE(1181), {Value(open11_49840), (first4_49813 ? TX(4904) : TX(4905))})}; call(G.trophy_6398, undefined, t94829, uint32_t(3)); });
}
// view 185391
Value w6749(const Call& c) { Globals& G = *now_; (void)c;   const double A3_49883 = num(c.fn->held_()[0]); const double B14_49884 = num(c.fn->held_()[1]); const Value P15_49878 = c.fn->held_()[2]; const Value view10_49886 = c.fn->held_()[3];  Value t_49887 = c[0]; 
return (truthy(({ const Value t94862[] = {t_49887, Value(A3_49883), Value(B14_49884)}; call(G.on12_6395, undefined, t94862, uint32_t(3)); })) ? listed({get(P15_49878, NM(186), SITE(61040)), Value(1.3), Value((({ Value t94861 = get(P15_49878, NM(526), SITE(61041)); (num(t94861) - num(get(P15_49878, NM(12), SITE(61042)))); }) / 1.7))}) : view10_49886);
}
// fuel 84
Value w6961(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value l_50581 = c[0]; 
Value v_50582 = get(get(self, NM(780), SITE(64295)), NM(2551), SITE(64296)); double g_50583 = (equal(v_50582, get(G.VOL_11, NM(2682), SITE(64299))) ? 235.215 : ((equal(v_50582, get(G.VOL_11, NM(2674), SITE(64297))) || less(get(self, NM(152), SITE(64298)), Value(1.0), 0)) ? 282.481 : 0.0));
return (!less(l_50581, Value(0.0), 3) ? TX(2) : (truthy(g_50583) ? (less(l_50581, Value((g_50583 / 99.0)), 0) ? TX(5372) : glue({({ const Value t98003 = Value((g_50583 / num(l_50581))); ({ const Value t98004[] = {Value((((g_50583 / num(l_50581)) < 10.0) ? 1.0 : 0.0))}; invoke(t98003, NM(437), SITE(64300), t98004, uint32_t(1)); }); }), TX(5373)})) : glue({({ const Value t98005 = l_50581; ({ const Value t98006[] = {Value((less(l_50581, Value(99.95), 0) ? 1.0 : 0.0))}; invoke(t98005, NM(437), SITE(64301), t98006, uint32_t(1)); }); }), TX(5374)})));
}
// thirsty 750
Value w7040(const Call& c) { (void)c;     Value t_50823 = c[0]; Value car3_50824 = c[1]; 
return Value(!!truthy(({ const Value t98692 = get(t_50823, NM(2712), SITE(64987)); !t98692.none() ? t98692 : Value(({ Value t98691 = get(t_50823, NM(2596), SITE(64988)); less(t98691, Value(Jmax(0.4, (num(({ const Value t98690 = ({ Value t98688; t98688 = ({ const Value t98689 = get(car3_50824, NM(752), SITE(64989)); if (t98689.none()) goto L98687; get(t98689, NM(130), SITE(64990)); }); L98687: t98688; }); truthy(t98690) ? t98690 : Value(60.0); })) * 0.04))), 0); })); })));
}
// worry 936
Value w7072(const Call& c) { Globals& G = *now_; (void)c;     Value k_50970 = c[0]; Value v_50971 = c[1]; Value warn_50972 = c[2]; Value alarm_50973 = c[3]; 
return (equal(k_50970, TX(3303)) ? (less(v_50971, Value(15.0), 2) ? get(G.C_30, NM(24), SITE(65184)) : (less(v_50971, Value(35.0), 2) ? get(G.C_30, NM(32), SITE(65185)) : get(G.C_30, NM(211), SITE(65186)))) : (truthy(({ const Value t98968 = alarm_50973; !truthy(t98968) ? t98968 : Value(less(v_50971, alarm_50973, 3)); })) ? get(G.C_30, NM(24), SITE(65187)) : (truthy(({ const Value t98967 = warn_50972; !truthy(t98967) ? t98967 : Value(less(v_50971, warn_50972, 3)); })) ? get(G.C_30, NM(32), SITE(65188)) : get(G.C_30, NM(211), SITE(65189)))));
}
// function 947
Value w7075(const Call& c) { (void)c;     Value g_50978 = c[0]; 
return element(g_50978, 1.0);
}
// at19 1104
Value f7105(Value i_51106, Value row9_51097, Value cw_51098, Value h4_51095, double ch2_51099, double L5_51096, Value w_51094, double y02_51100) { 
return (truthy(row9_51097) ? listed({Value((num(i_51106) * num(add(cw_51098, Value(14.0))))), Value((num(h4_51095) - ch2_51099))}) : listed({Value((less(i_51106, Value(L5_51096), 0) ? 0.0 : (num(w_51094) - num(cw_51098)))), Value((y02_51100 + (num((less(i_51106, Value(L5_51096), 0) ? i_51106 : Value((num(i_51106) - L5_51096)))) * ch2_51099)))}));
}
// pos 1225
double f7121(Value q2_51222, Value lowest_51210, Value top3_51207, Value cw_51165) { Globals& G = *now_; 
return (num(({ const Value t99514[] = {Value(({ double t99515 = (num(q2_51222) - num(lowest_51210)); (t99515 / (num(top3_51207) - num(lowest_51210))); }))}; call(G.clamp_34, undefined, t99514, uint32_t(1)); })) * num(cw_51165));
}
// X 1454
double f7156(double v_51369, double vmax_51362, Value w_51356) { 
return ((v_51369 / vmax_51362) * num(w_51356));
}
// back 2766
Value w7266(const Call& c) { (void)c; Value self = c.self;  const Value SANS3_51392 = c.fn->held_()[0]; const Value figured_51408 = c.fn->held_()[1]; const Value U2_51389 = c.fn->held_()[2]; const Value clk2_51378 = c.fn->held_()[3];  Value p_52118 = c[0]; Value S44_52119 = c[1]; Value D11_52120 = c[2]; 
Value W9_52121 = TX(5528); Value G23_52122 = TX(5937); Value x_52123 = get(p_52118, NM(7), SITE(67112));
(void)({ const Value t101717 = p_52118; ({ const Value t101718[] = {Value((-180.0)), Value((-20.0)), Value(360.0), Value(122.0), Value(8.0), ({ const Value t101719 = p_52118; ({ const Value t101720[] = {Value(0.0), Value((-20.0)), Value(0.0), Value(102.0), TX(5823), TX(5790)}; invoke(t101719, NM(335), SITE(67113), t101720, uint32_t(6)); }); })}; invoke(t101717, NM(488), SITE(67114), t101718, uint32_t(6)); }); });
(void)({ const Value t101721 = x_52123; invoke(t101721, NM(35), SITE(67115), nullptr, uint32_t(0)); });
(void)({ const Value t101722 = x_52123; invoke(t101722, NM(119), SITE(67116), nullptr, uint32_t(0)); });
(void)({ const Value t101723 = x_52123; ({ const Value t101724[] = {Value((-176.0)), Value(72.0), Value(352.0), Value(24.0)}; invoke(t101723, NM(120), SITE(67117), t101724, uint32_t(4)); }); });
(void)({ const Value t101725 = x_52123; invoke(t101725, NM(121), SITE(67118), nullptr, uint32_t(0)); });
{ double i_52130 = 0.0;
for (; (i_52130 < 62.0); (i_52130 = (i_52130 + 1.0))) {
(void)({ const Value t101727 = p_52118; ({ const Value t101728[] = {(truthy(Jmod(i_52130, 2.0)) ? TX(2622) : TX(352)), Value(1.6), Value(((-178.0) + (i_52130 * 5.8))), Value(70.0), Value((((-178.0) + (i_52130 * 5.8)) + 13.0)), Value(98.0)}; invoke(t101727, NM(49), SITE(67119), t101728, uint32_t(6)); }); });
} }
{ double i_52131 = 0.0;
for (; (i_52131 < 62.0); (i_52131 = (i_52131 + 1.0))) {
(void)({ const Value t101730 = p_52118; ({ const Value t101731[] = {TX(4421), Value(1.2), Value(((-165.0) + (i_52131 * 5.8))), Value(70.0), Value(((-178.0) + (i_52131 * 5.8))), Value(98.0)}; invoke(t101730, NM(49), SITE(67120), t101731, uint32_t(6)); }); });
} }
(void)({ const Value t101732 = x_52123; invoke(t101732, NM(40), SITE(67121), nullptr, uint32_t(0)); });
(void)({ const Value t101733 = p_52118; ({ const Value t101734[] = {Value((-178.0)), Value(97.0), Value(356.0), Value(2.6), TX(5938)}; invoke(t101733, NM(120), SITE(67122), t101734, uint32_t(5)); }); });
(void)({ const Value t101735 = p_52118; ({ const Value t101736[] = {row({-178.0, 74.0, -176.0, -6.0, -150.0, -50.0, -92.0, -78.0, -52.0, -96.0, 52.0, -96.0, 96.0, -78.0, 152.0, -52.0, 176.0, -10.0, 178.0, 74.0}), row({6.0, 40.0, 46.0, 40.0, 40.0, 40.0, 40.0, 46.0, 40.0, 6.0}), ({ const Value t101737 = p_52118; ({ const Value t101738[] = {Value(0.0), Value((-96.0)), Value(0.0), Value(74.0), TX(5939), TX(5724), TX(408)}; invoke(t101737, NM(335), SITE(67123), t101738, uint32_t(7)); }); }), TX(5527), Value(1.4)}; invoke(t101735, NM(509), SITE(67124), t101736, uint32_t(5)); }); });
(void)({ const Value t101739 = p_52118; ({ const Value t101740[] = {row({-170.0, 72.0, -168.0, -4.0, -144.0, -44.0, -90.0, -70.0, -50.0, -88.0, 50.0, -88.0, 94.0, -70.0, 146.0, -46.0, 168.0, -8.0, 170.0, 72.0}), row({4.0, 34.0, 40.0, 36.0, 36.0, 36.0, 36.0, 40.0, 34.0, 4.0}), TX(5522), TX(5517), Value(1.2)}; invoke(t101739, NM(509), SITE(67125), t101740, uint32_t(5)); }); });
for (Walk t101741(listed({get(self, NM(207), SITE(67126)), listed({Value(0.0), Value((-4.0)), Value(74.0)}), get(self, NM(329), SITE(67127))})); t101741.next();) { const Value t101742 = listOf(t101741.now()); Value X_52132 = element(t101742, 0.0); Value y_52133 = element(t101742, 1.0); Value r5_52134 = element(t101742, 2.0);
{
(void)({ const Value t101743 = p_52118; ({ const Value t101744[] = {X_52132, y_52133, add(r5_52134, Value(7.0)), TX(5517)}; invoke(t101743, NM(349), SITE(67128), t101744, uint32_t(4)); }); });
(void)({ const Value t101745 = p_52118; ({ const Value t101746[] = {X_52132, y_52133, add(r5_52134, Value(6.0)), Value(1.2), TX(5690)}; invoke(t101745, NM(48), SITE(67129), t101746, uint32_t(5)); }); });
(void)({ const Value t101747 = p_52118; ({ const Value t101748[] = {X_52132, y_52133, add(r5_52134, Value(2.0)), TX(5645), TX(5847)}; invoke(t101747, NM(925), SITE(67130), t101748, uint32_t(5)); }); });
}
}
(void)({ const Value t101749 = p_52118; ({ const Value t101750[] = {S44_52119, Value(72.0), made(SHAPE(1297), {listed({Value(11.0), Value(7.0), Value(4.0)}), listed({Value(3.0), Value(1.6), Value(1.0)}), listed({W9_52121, W9_52121, G23_52122}), TX(5839)})}; invoke(t101749, NM(2748), SITE(67131), t101750, uint32_t(3)); }); });
(void)({ const Value t101751 = p_52118; ({ const Value t101752[] = {S44_52119, get(S44_52119, NM(24), SITE(67132)), get(S44_52119, NM(130), SITE(67133)), Value(72.5), Value(4.6), TX(5940)}; invoke(t101751, NM(1121), SITE(67134), t101752, uint32_t(6)); }); });
(void)({ const Value t101753 = p_52118; ({ const Value t101754[] = {S44_52119, Value(51.0), Value(13.0), W9_52121, made(SHAPE(1298), {SANS3_51392, TX(5870)})}; invoke(t101753, NM(2749), SITE(67135), t101754, uint32_t(5)); }); });
(void)({ const Value t101755 = p_52118; ({ const Value t101756[] = {TX(5941), Value(0.0), Value(36.0), Value(7.4), W9_52121, made(SHAPE(1301), {Value(40.0)})}; invoke(t101755, NM(440), SITE(67136), t101756, uint32_t(6)); }); });
(void)({ const Value t101757 = p_52118; ({ const Value t101758[] = {add(TX(5534), get(S44_52119, NM(2750), SITE(67137))), Value(0.0), Value(45.0), Value(6.8), W9_52121, made(SHAPE(1301), {Value(40.0)})}; invoke(t101757, NM(440), SITE(67138), t101758, uint32_t(6)); }); });
const Value t101759 = listOf(get(self, NM(329), SITE(67139))); Value a2_52124 = element(t101759, 0.0); Value b_52125 = element(t101759, 1.0); Value r4_52126 = element(t101759, 2.0);
(void)({ const Value t101760[] = {p_52118, a2_52124, b_52125, add(r4_52126, Value(1.0)), Value(200.0), made(SHAPE(1329), {Value((-162.0)), Value(128.0), Value(40.0), Value(8.6), SANS3_51392, listed({Value(0.15), Value(0.09)}), listed({Value(2.6), Value(1.4)}), Value(0.68)})}; call(figured_51408, undefined, t101760, uint32_t(6)); });
(void)({ const Value t101761 = p_52118; ({ const Value t101762[] = {get(U2_51389, NM(126), SITE(67140)), a2_52124, Value((num(b_52125) - 16.0)), Value(6.8), W9_52121, made(SHAPE(1301), {Value(34.0)})}; invoke(t101761, NM(440), SITE(67141), t101762, uint32_t(6)); }); });
const Value t101763 = listOf(get(self, NM(207), SITE(67142))); Value l_52127 = element(t101763, 0.0); Value m3_52128 = element(t101763, 1.0); Value q2_52129 = element(t101763, 2.0);
{ double k_52135 = 0.0;
for (; (k_52135 <= 8.0); (k_52135 = (k_52135 + 1.0))) {
{
Value w_52136 = ({ const Value t101765[] = {Value((218.0 - (9.5 * k_52135)))}; call(clk2_51378, undefined, t101765, uint32_t(1)); }); double c2_52137 = std::cos(num(w_52136)); double s2_52138 = std::sin(num(w_52136)); bool e_52139 = (Jmod(k_52135, 4.0) == 0.0);
(void)({ const Value t101766 = p_52118; ({ const Value t101767[] = {((k_52135 < 1.0) ? TX(5839) : W9_52121), Value((e_52139 ? 2.6 : 1.3)), add(l_52127, Value((c2_52137 * num(q2_52129)))), add(m3_52128, Value((s2_52138 * num(q2_52129)))), add(l_52127, Value((c2_52137 * (num(q2_52129) - (e_52139 ? 9.0 : 6.0))))), add(m3_52128, Value((s2_52138 * (num(q2_52129) - (e_52139 ? 9.0 : 6.0)))))}; invoke(t101766, NM(49), SITE(67143), t101767, uint32_t(6)); }); });
if ((k_52135 == 0.0)) {
(void)({ const Value t101768 = p_52118; ({ const Value t101769[] = {TX(17), add(l_52127, Value((c2_52137 * (num(q2_52129) - 16.0)))), add(m3_52128, Value((s2_52138 * (num(q2_52129) - 16.0)))), Value(7.6), TX(5870), SANS3_51392}; invoke(t101768, NM(2747), SITE(67144), t101769, uint32_t(6)); }); });
}
if ((k_52135 == 8.0)) {
(void)({ const Value t101770 = p_52118; ({ const Value t101771[] = {TX(5942), add(l_52127, Value((c2_52137 * (num(q2_52129) - 17.0)))), add(m3_52128, Value((s2_52138 * (num(q2_52129) - 17.0)))), Value(7.2), W9_52121}; invoke(t101770, NM(440), SITE(67145), t101771, uint32_t(5)); }); });
}
}
} }
(void)({ const Value t101772 = p_52118; ({ const Value t101773[] = {TX(5943), l_52127, add(m3_52128, Value(17.0)), Value(6.8), W9_52121, made(SHAPE(1301), {Value(34.0)})}; invoke(t101772, NM(440), SITE(67146), t101773, uint32_t(6)); }); });
(void)({ const Value t101774 = p_52118; ({ const Value t101775[] = {Value((num(l_52127) - 25.0)), Value((num(m3_52128) - 36.0)), Value(50.0), Value(16.0), Value(7.0), TX(5544), TX(5686), Value(1.0)}; invoke(t101774, NM(488), SITE(67147), t101775, uint32_t(8)); }); });
return undefined;
}
// live 2850
Value w7271(const Call& c) { (void)c; Value self = c.self;  const Value water5_51383 = c.fn->held_()[0]; const Value fuel2_51384 = c.fn->held_()[1]; const Value oilP2_51381 = c.fn->held_()[2]; const Value volt2_51386 = c.fn->held_()[3]; const Value clk2_51378 = c.fn->held_()[4]; const Value clamp66_51380 = c.fn->held_()[5]; const Value press3_51385 = c.fn->held_()[6]; const Value SANS3_51392 = c.fn->held_()[7]; const Value SOFT11_51396 = c.fn->held_()[8]; const Value TOP17_51400 = c.fn->held_()[9]; const Value bodyOf3_51390 = c.fn->held_()[10]; const Value U2_51389 = c.fn->held_()[11];  Value p_52177 = c[0]; Value S44_52178 = c[1]; Value D11_52179 = c[2]; Value v_52180 = c[3]; 
Value t_52181 = get(v_52180, NM(174), SITE(67192)); Value N8_52182 = TX(5956); Value hub2_52183 = TX(5568);
(void)({ const Value t101852 = listed({listed({({ const Value t101848[] = {t_52181}; call(water5_51383, undefined, t101848, uint32_t(1)); }), Value(0.0), Value((-1.0))}), listed({({ const Value t101849[] = {t_52181, D11_52179}; call(fuel2_51384, undefined, t101849, uint32_t(2)); }), Value(0.0), Value(1.0)}), listed({({ const Value t101850[] = {t_52181}; call(oilP2_51381, undefined, t101850, uint32_t(1)); }), Value(1.0), Value((-1.0))}), listed({({ const Value t101851[] = {t_52181}; call(volt2_51386, undefined, t101851, uint32_t(1)); }), Value(1.0), Value(1.0)})}); ({ const Value t101853[] = {Value(function(w7272, "", 1, {clk2_51378, clamp66_51380, p_52177, N8_52182, self}, 2))}; invoke(t101852, NM(21), SITE(67193), t101853, uint32_t(1)); }); });
for (Walk t101854(get(self, NM(1262), SITE(67194))); t101854.next();) { const Value t101855 = listOf(t101854.now()); Value X_52191 = element(t101855, 0.0); Value y_52192 = element(t101855, 1.0);
{
(void)({ const Value t101856 = p_52177; ({ const Value t101857[] = {X_52191, y_52192, Value(6.0), hub2_52183}; invoke(t101856, NM(349), SITE(67195), t101857, uint32_t(4)); }); });
(void)({ const Value t101858 = p_52177; ({ const Value t101859[] = {X_52191, y_52192, Value(6.0), Value(0.7), TX(5957)}; invoke(t101858, NM(48), SITE(67196), t101859, uint32_t(5)); }); });
}
}
Value b_52184 = ({ const Value t101860[] = {({ const Value t101861[] = {t_52181, D11_52179}; call(press3_51385, undefined, t101861, uint32_t(2)); }), Value(0.0), Value(1.0)}; call(clamp66_51380, undefined, t101860, uint32_t(3)); });
{ double k_52193 = 0.0;
for (; (k_52193 < 8.0); (k_52193 = (k_52193 + 1.0))) {
{
Value w_52194 = ({ const Value t101863[] = {Value((210.0 - (7.6 * k_52193)))}; call(clk2_51378, undefined, t101863, uint32_t(1)); }); double c2_52195 = std::cos(num(w_52194)); double s2_52196 = std::sin(num(w_52194));
(void)({ const Value t101864 = p_52177; ({ const Value t101865[] = {(({ double t101866 = (num(b_52184) * 8.0); (t101866 > (k_52193 + 0.5)); }) ? TX(5557) : TX(5701)), Value(3.0), Value((58.0 + (c2_52195 * 48.5))), Value((2.0 + (s2_52196 * 48.5))), Value((58.0 + (c2_52195 * 44.5))), Value((2.0 + (s2_52196 * 44.5)))}; invoke(t101864, NM(49), SITE(67197), t101865, uint32_t(6)); }); });
}
} }
(void)({ const Value t101872 = listed({listed({TX(5833), ({ const Value t101867 = get(v_52180, NM(220), SITE(67198)); !truthy(t101867) ? t101867 : Value(!truthy(get(t_52181, NM(2543), SITE(67199)))); })}), listed({TX(5833), ({ const Value t101870 = ({ const Value t101868 = get(v_52180, NM(220), SITE(67200)); !truthy(t101868) ? t101868 : get(t_52181, NM(2543), SITE(67201)); }); !truthy(t101870) ? t101870 : Value(less(({ const Value t101869 = get(t_52181, NM(2711), SITE(67202)); truthy(t101869) ? t101869 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(5557), ({ const Value t101871 = get(v_52180, NM(220), SITE(67203)); !truthy(t101871) ? t101871 : Value(!!truthy(get(t_52181, NM(2712), SITE(67204)))); })}), listed({TX(5833), Value(!!truthy(get(t_52181, NM(1520), SITE(67205))))})}); ({ const Value t101873[] = {Value(function(w7273, "", 2, {p_52177}, 2))}; invoke(t101872, NM(21), SITE(67206), t101873, uint32_t(1)); }); });
(void)f7160(p_52177, get(v_52180, NM(1119), SITE(67207)), Value((-58.0)), Value(37.0), 11.0, 3.0, undefined, undefined, SOFT11_51396);
(void)({ const Value t101874 = p_52177; ({ const Value t101875[] = {get(v_52180, NM(38), SITE(67208)), Value(58.0), Value(29.0), Value(14.0), ({ const Value t101876 = v_52180; ({ const Value t101877[] = {TX(5948), TX(5958)}; invoke(t101876, NM(190), SITE(67209), t101877, uint32_t(2)); }); }), ({ Obj* t101878 = object(2); copyInto(t101878, SANS3_51392); t101878->put(NM(1961), Value(15.0)); Value{t101878}; })}; invoke(t101874, NM(2747), SITE(67210), t101875, uint32_t(6)); }); });
for (Walk t101879(listed({listed({Value((-58.0)), ({ const Value t101881[] = {Value(((-132.0) + (264.0 * num(f7165(v_52180, f7161(D11_52179, TOP17_51400, bodyOf3_51390), clamp66_51380, U2_51389)))))}; call(clk2_51378, undefined, t101881, uint32_t(1)); })}), listed({Value(58.0), ({ const Value t101882 = p_52177; ({ const Value t101883[] = {S44_52178, get(v_52180, NM(0), SITE(67211))}; invoke(t101882, NM(1510), SITE(67212), t101883, uint32_t(2)); }); })})})); t101879.next();) { const Value t101880 = listOf(t101879.now()); Value X_52200 = element(t101880, 0.0); Value w_52201 = element(t101880, 1.0);
{
(void)({ const Value t101884 = p_52177; ({ const Value t101885[] = {X_52200, Value(2.0), w_52201, TX(5537), Value(51.0), Value(3.6), N8_52182, Value(0.0)}; invoke(t101884, NM(1520), SITE(67213), t101885, uint32_t(8)); }); });
(void)({ const Value t101886 = p_52177; ({ const Value t101887[] = {X_52200, Value(2.0), Value(10.4), hub2_52183}; invoke(t101886, NM(349), SITE(67214), t101887, uint32_t(4)); }); });
(void)({ const Value t101888 = p_52177; ({ const Value t101889[] = {X_52200, Value(2.0), Value(10.4), Value(0.9), TX(5957)}; invoke(t101888, NM(48), SITE(67215), t101889, uint32_t(5)); }); });
}
}
return undefined;
}
// X 5269
Value w7472(const Call& c) { (void)c;     Value f3_53376 = c[0]; 
return Value(((-78.0) + (156.0 * num(f3_53376))));
}
// live 5588
Value w7489(const Call& c) { Globals& G = *now_; (void)c;     Value p_53489 = c[0]; Value S44_53490 = c[1]; Value D11_53491 = c[2]; Value v_53492 = c[3]; 
for (Walk t105006(listed({listed({Value((-35.0)), TX(6130), Value(less(get(get(v_53492, NM(174), SITE(69149)), NM(2711), SITE(69150)), Value(0.7), 0))}), listed({Value(35.0), TX(6131), Value(equal(get(v_53492, NM(38), SITE(69151)), TX(18)))})})); t105006.next();) { const Value t105007 = listOf(t105006.now()); Value px3_53493 = element(t105007, 0.0); Value c2_53494 = element(t105007, 1.0); Value on14_53495 = element(t105007, 2.0);
(void)({ const Value t105008 = p_53489; ({ const Value t105009[] = {px3_53493, Value(74.0), Value(6.0), c2_53494, ({ const Value t105010 = get(v_53492, NM(220), SITE(69152)); !truthy(t105010) ? t105010 : on14_53495; }), TX(4417)}; invoke(t105008, NM(133), SITE(69153), t105009, uint32_t(6)); }); });
}
(void)({ const Value t105011 = p_53489; ({ const Value t105012[] = {get(v_53492, NM(38), SITE(69154)), Value((-17.5)), Value(19.5), Value(13.0), ({ const Value t105013 = v_53492; ({ const Value t105014[] = {TX(6353), TX(6359)}; invoke(t105013, NM(190), SITE(69155), t105014, uint32_t(2)); }); }), ({ Obj* t105015 = object(3); copyInto(t105015, G.DECO_162); t105015->put(NM(4), Value(0.6)); t105015->put(NM(1961), Value(14.0)); Value{t105015}; })}; invoke(t105011, NM(2747), SITE(69156), t105012, uint32_t(6)); }); });
(void)({ const Value t105016 = p_53489; ({ const Value t105017[] = {get(v_53492, NM(1119), SITE(69157)), Value(10.5), Value(19.5), Value(12.0), TX(6353), ({ Obj* t105018 = object(4); copyInto(t105018, G.DECO_162); t105018->put(NM(4), Value(0.6)); t105018->put(NM(359), Value(0.34)); t105018->put(NM(1961), Value(29.0)); Value{t105018}; })}; invoke(t105016, NM(2747), SITE(69158), t105017, uint32_t(6)); }); });
(void)({ const Value t105019 = p_53489; ({ const Value t105020[] = {get(v_53492, NM(2755), SITE(69159)), Value(0.0), Value(35.0), Value(6.0), TX(6353), made(SHAPE(1303), {Value(1.0), Value(30.0)})}; invoke(t105019, NM(39), SITE(69160), t105020, uint32_t(6)); }); });
(void)({ const Value t105021 = p_53489; ({ const Value t105022[] = {Value(0.0), Value((-23.0)), ({ const Value t105023 = p_53489; ({ const Value t105024[] = {S44_53490, get(v_53492, NM(0), SITE(69161))}; invoke(t105023, NM(1510), SITE(69162), t105024, uint32_t(2)); }); }), TX(6157), Value(63.0), Value(6.4), TX(4333), Value(14.0)}; invoke(t105021, NM(1520), SITE(69163), t105022, uint32_t(8)); }); });
(void)({ const Value t105025 = p_53489; ({ const Value t105026[] = {Value(0.0), Value((-23.0)), Value(8.5), ({ const Value t105027 = p_53489; ({ const Value t105028[] = {Value(0.0), Value((-23.0)), Value(8.5)}; invoke(t105027, NM(312), SITE(69164), t105028, uint32_t(3)); }); })}; invoke(t105025, NM(349), SITE(69165), t105026, uint32_t(4)); }); });
return undefined;
}
// live 5974
Value w7519(const Call& c) { Globals& G = *now_; (void)c;     Value p_53653 = c[0]; Value S44_53654 = c[1]; Value D11_53655 = c[2]; Value v_53656 = c[3]; 
(void)({ const Value t105567 = p_53653; ({ const Value t105568[] = {get(v_53656, NM(38), SITE(69502)), Value(90.0), Value(23.0), Value(31.0), ({ const Value t105569 = v_53656; ({ const Value t105570[] = {TX(6454), TX(6455)}; invoke(t105569, NM(190), SITE(69503), t105570, uint32_t(2)); }); }), TX(6456), made(SHAPE(1301), {Value(52.0)})}; invoke(t105567, NM(1051), SITE(69504), t105568, uint32_t(7)); }); });
(void)({ const Value t105571 = p_53653; ({ const Value t105572[] = {get(v_53656, NM(1119), SITE(69505)), Value(90.0), Value(59.5), Value(18.5), TX(6454), TX(6456), made(SHAPE(1302), {Value(3.0), Value(60.0)})}; invoke(t105571, NM(1051), SITE(69506), t105572, uint32_t(7)); }); });
(void)({ const Value t105573 = p_53653; ({ const Value t105574[] = {get(v_53656, NM(2755), SITE(69507)), Value(90.0), Value(77.0), Value(8.4), TX(6457)}; invoke(t105573, NM(39), SITE(69508), t105574, uint32_t(5)); }); });
(void)({ const Value t105575 = p_53653; ({ const Value t105576[] = {Value(55.0), Value((-52.0)), ({ const Value t105577[] = {Value(((-70.0) + (140.0 * num(({ const Value t105578[] = {({ const Value t105579[] = {get(v_53656, NM(174), SITE(69509))}; call(G.water_156, undefined, t105579, uint32_t(1)); })}; call(G.clamp2_136, undefined, t105578, uint32_t(1)); })))))}; call(G.clk_137, undefined, t105577, uint32_t(1)); }), TX(5566), Value(18.0), Value(2.8), TX(6458), Value(0.0), made(SHAPE(1312), {Value(1.0)})}; invoke(t105575, NM(1520), SITE(69510), t105576, uint32_t(9)); }); });
(void)({ const Value t105580 = p_53653; ({ const Value t105581[] = {Value(55.0), Value((-52.0)), Value(4.6), TX(6459)}; invoke(t105580, NM(349), SITE(69511), t105581, uint32_t(4)); }); });
(void)({ const Value t105582 = p_53653; ({ const Value t105583[] = {Value(105.0), Value((-35.0)), ({ const Value t105584[] = {Value(((-70.0) + (140.0 * num(({ const Value t105585[] = {get(v_53656, NM(174), SITE(69512)), D11_53655}; call(G.fuel_157, undefined, t105585, uint32_t(2)); })))))}; call(G.clk_137, undefined, t105584, uint32_t(1)); }), TX(5566), Value(18.0), Value(2.8), TX(6458), Value(0.0), made(SHAPE(1312), {Value(1.0)})}; invoke(t105582, NM(1520), SITE(69513), t105583, uint32_t(9)); }); });
(void)({ const Value t105586 = p_53653; ({ const Value t105587[] = {Value(105.0), Value((-35.0)), Value(4.6), TX(6459)}; invoke(t105586, NM(349), SITE(69514), t105587, uint32_t(4)); }); });
(void)({ const Value t105588 = p_53653; ({ const Value t105589[] = {Value((-42.0)), Value(6.0), ({ const Value t105590 = p_53653; ({ const Value t105591[] = {S44_53654, get(v_53656, NM(0), SITE(69515))}; invoke(t105590, NM(1510), SITE(69516), t105591, uint32_t(2)); }); }), TX(5537), Value(80.0), Value(4.8), TX(6458), Value(0.0)}; invoke(t105588, NM(1520), SITE(69517), t105589, uint32_t(8)); }); });
(void)({ const Value t105592 = p_53653; ({ const Value t105593[] = {Value((-42.0)), Value(6.0), Value(15.0), TX(6460)}; invoke(t105592, NM(349), SITE(69518), t105593, uint32_t(4)); }); });
(void)({ const Value t105594 = p_53653; ({ const Value t105595[] = {Value((-42.0)), Value(6.0), Value(15.0), Value(1.0), TX(6461)}; invoke(t105594, NM(48), SITE(69519), t105595, uint32_t(5)); }); });
return undefined;
}
// function 6899
Value w7623(const Call& c) { (void)c;   const Value p_54099 = c.fn->held_()[0]; const Value x_54105 = c.fn->held_()[1]; const Value v_54102 = c.fn->held_()[2]; const Value f3_54106 = c.fn->held_()[3];  Value i_54107 = c[0]; Value q2_54108 = c[1]; 
return ({ const Value t106935 = p_54099; ({ const Value t106936[] = {add(x_54105, Value((num(i_54107) * 7.8))), Value(69.5), Value(6.0), Value(9.0), (truthy(({ const Value t106938 = get(v_54102, NM(72), SITE(70413)); truthy(t106938) ? t106938 : ({ const Value t106937 = get(v_54102, NM(220), SITE(70414)); !truthy(t106937) ? t106937 : Value(less(q2_54108, f3_54106, 0)); }); })) ? TX(6682) : TX(6686))}; invoke(t106935, NM(120), SITE(70415), t106936, uint32_t(5)); }); });
}
// each 7033
Value w7635(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_54192 = c[0]; Value L5_54193 = c[1]; Value f3_54194 = c[2]; 
(void)({ const Value t107078 = get(L5_54193, NM(2781), SITE(70561)); ({ const Value t107079[] = {Value(function(w7636, "", 2, {x_54192, f3_54194, self}, 2))}; invoke(t107078, NM(21), SITE(70562), t107079, uint32_t(1)); }); });
return undefined;
}
// marks 7246
Value w7650(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_54289 = c[0]; Value D11_54290 = c[1]; Value S44_54291 = c[2]; Value t_54292 = c[3]; Value o_54293 = c[4]; Value rpm_54294 = c[5]; Value on14_54295 = c[6]; Value rim4_54296 = c[7]; 
Value x_54297 = get(p_54289, NM(7), SITE(70972)); double size2_54298 = Jmax(6.4, (5.4 / num(get(p_54289, NM(152), SITE(70973)))));
if (truthy(({ const Value t107421 = ({ const Value t107419 = on14_54295; !truthy(t107419) ? t107419 : Value(({ Value t107418 = get(self, NM(298), SITE(70974)); less(t107418, Value((num(get(S44_54291, NM(24), SITE(70975))) * 0.08)), 1); })); }); !truthy(t107421) ? t107421 : Value(({ double t107420 = (num(get(self, NM(298), SITE(70976))) - num(rpm_54294)); (t107420 > (num(get(S44_54291, NM(130), SITE(70977))) * 0.004)); })); }))) {
{
Value q2_54305 = f7651(Value(({ Value t107422 = get(self, NM(298), SITE(70978)); Jmin(num(t107422), num(get(S44_54291, NM(130), SITE(70979)))); })), D11_54290, S44_54291, rpm_54294, p_54289, rim4_54296, size2_54298);
if (truthy(q2_54305)) {
{
if (truthy(({ const Value t107423 = get(D11_54290, NM(2398), SITE(70980)); !truthy(t107423) ? t107423 : Value(!truthy(get(D11_54290, NM(1912), SITE(70981)))); }))) {
{
Value a2_54306 = ({ const Value t107424 = p_54289; ({ const Value t107425[] = {S44_54291, get(self, NM(298), SITE(70982))}; invoke(t107424, NM(1510), SITE(70983), t107425, uint32_t(2)); }); });
(void)({ const Value t107426 = p_54289; ({ const Value t107427[] = {get(S44_54291, NM(7), SITE(70984)), get(S44_54291, NM(8), SITE(70985)), a2_54306, TX(1392), Value((num(get(S44_54291, NM(61), SITE(70986))) * 0.8)), Value(1.8), get(D11_54290, NM(2398), SITE(70987)), Value(0.0), made(SHAPE(1312), {Value(1.0)})}; invoke(t107426, NM(1520), SITE(70988), t107427, uint32_t(9)); }); });
}
} else {
(void)({ const Value t107428 = p_54289; ({ const Value t107429[] = {({ const Value t107430 = get(D11_54290, NM(298), SITE(70989)); truthy(t107430) ? t107430 : TX(6693); }), Value(2.2), element(q2_54305, 0.0), element(q2_54305, 1.0), ({ Value t107431 = element(q2_54305, 0.0); add(t107431, Value((num(element(q2_54305, 2.0)) * size2_54298))); }), ({ Value t107432 = element(q2_54305, 1.0); add(t107432, Value((num(element(q2_54305, 3.0)) * size2_54298))); })}; invoke(t107428, NM(49), SITE(70990), t107429, uint32_t(6)); }); });
}
}
}
}
}
if (((!equal(get(o_54293, NM(189), SITE(70991)), Value(false)) && less(get(t_54292, NM(2631), SITE(70992)), Value(0.0), 1)) && ({ Value t107433 = get(t_54292, NM(2631), SITE(70993)); less(t107433, get(S44_54291, NM(130), SITE(70994)), 0); }))) {
{
Value q2_54307 = f7651(get(t_54292, NM(2631), SITE(70995)), D11_54290, S44_54291, rpm_54294, p_54289, rim4_54296, size2_54298);
if (truthy(q2_54307)) {
{
const Value t107434 = listOf(q2_54307); Value a2_54308 = element(t107434, 0.0); Value b_54309 = element(t107434, 1.0); Value c2_54310 = element(t107434, 2.0); Value s2_54311 = element(t107434, 3.0);
(void)({ const Value t107435 = x_54297; invoke(t107435, NM(119), SITE(70996), nullptr, uint32_t(0)); });
(void)({ const Value t107436 = x_54297; ({ const Value t107437[] = {a2_54308, b_54309}; invoke(t107436, NM(326), SITE(70997), t107437, uint32_t(2)); }); });
(void)({ const Value t107438 = x_54297; ({ const Value t107439[] = {Value(({ Value t107440 = add(a2_54308, Value(((num(c2_54310) * size2_54298) * 1.5))); (num(t107440) - ((num(s2_54311) * size2_54298) * 0.85)); })), ({ Value t107441 = add(b_54309, Value(((num(s2_54311) * size2_54298) * 1.5))); add(t107441, Value(((num(c2_54310) * size2_54298) * 0.85))); })}; invoke(t107438, NM(276), SITE(70998), t107439, uint32_t(2)); }); });
(void)({ const Value t107442 = x_54297; ({ const Value t107443[] = {({ Value t107444 = add(a2_54308, Value(((num(c2_54310) * size2_54298) * 1.5))); add(t107444, Value(((num(s2_54311) * size2_54298) * 0.85))); }), Value(({ Value t107445 = add(b_54309, Value(((num(s2_54311) * size2_54298) * 1.5))); (num(t107445) - ((num(c2_54310) * size2_54298) * 0.85)); }))}; invoke(t107442, NM(276), SITE(70999), t107443, uint32_t(2)); }); });
(void)({ const Value t107446 = x_54297; invoke(t107446, NM(277), SITE(71000), nullptr, uint32_t(0)); });
(void)({ const Value t107447 = TX(225); set(x_54297, NM(303), t107447, SITE(71001)); t107447; });
(void)({ const Value t107449 = ({ const Value t107448 = get(D11_54290, NM(228), SITE(71002)); truthy(t107448) ? t107448 : TX(404); }); set(x_54297, NM(289), t107449, SITE(71003)); t107449; });
(void)({ const double t107450 = 2.6; set(x_54297, NM(290), Value(t107450), SITE(71004)); t107450; });
(void)({ const Value t107451 = x_54297; invoke(t107451, NM(291), SITE(71005), nullptr, uint32_t(0)); });
(void)({ const Value t107453 = ({ const Value t107452 = get(D11_54290, NM(2086), SITE(71006)); truthy(t107452) ? t107452 : TX(6694); }); set(x_54297, NM(27), t107453, SITE(71007)); t107453; });
(void)({ const Value t107454 = x_54297; invoke(t107454, NM(204), SITE(71008), nullptr, uint32_t(0)); });
}
}
}
}
return undefined;
}
// bed3 7427
Value w7666(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value x_54387 = c.fn->held_()[0]; const Value cx_54399 = c.fn->held_()[1]; const Value y_54401 = c.fn->held_()[2];  Value r4_54412 = c[0]; Value h4_54413 = c[1]; 
if ((!truthy(get(self, NM(1002), SITE(71273))) && !truthy(get(self, NM(294), SITE(71274))))) {
return undefined;
}
(void)({ const Value t107686 = TX(6715); set(x_54387, NM(27), t107686, SITE(71275)); t107686; });
(void)({ const Value t107687 = x_54387; invoke(t107687, NM(119), SITE(71276), nullptr, uint32_t(0)); });
if (truthy(get(x_54387, NM(1634), SITE(71277)))) { (void)({ const Value t107688 = x_54387; ({ const Value t107689[] = {Value((num(cx_54399) - num(r4_54412))), Value((num(y_54401) - num(h4_54413))), Value((num(r4_54412) * 2.0)), Value((num(h4_54413) * 2.0)), h4_54413}; invoke(t107688, NM(1634), SITE(71278), t107689, uint32_t(5)); }); });
 } else { (void)({ const Value t107690 = x_54387; ({ const Value t107691[] = {Value((num(cx_54399) - num(r4_54412))), Value((num(y_54401) - num(h4_54413))), Value((num(r4_54412) * 2.0)), Value((num(h4_54413) * 2.0))}; invoke(t107690, NM(120), SITE(71279), t107691, uint32_t(4)); }); });
 }
(void)({ const Value t107692 = x_54387; invoke(t107692, NM(204), SITE(71280), nullptr, uint32_t(0)); });
return undefined;
}
// blend 7485
Value w7675(const Call& c) { Globals& G = *now_; (void)c;     Value a2_54438 = c[0]; Value b_54439 = c[1]; Value f3_54440 = c[2]; 
if (((equal(a2_54438, b_54439) || !truthy(a2_54438)) || !truthy(b_54439))) {
return ({ const Value t107725 = a2_54438; truthy(t107725) ? t107725 : b_54439; });
}
Value p_54441 = ({ const Value t107726[] = {a2_54438}; call(G.parts_195, undefined, t107726, uint32_t(1)); }); Value q2_54442 = ({ const Value t107727[] = {b_54439}; call(G.parts_195, undefined, t107727, uint32_t(1)); });
return (less(f3_54440, Value(0.996), 3) ? b_54439 : ({ const Value t107728[] = {({ const Value t107729 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t107730[] = {Value(function(w7676, "", 1, {p_54441, q2_54442, f3_54440}, 2))}; invoke(t107729, NM(16), SITE(71298), t107730, uint32_t(1)); }); }), ({ const Value t107731[] = {element(p_54441, 3.0), element(q2_54442, 3.0), f3_54440}; call(G.mix2_189, undefined, t107731, uint32_t(3)); })}; call(G.css_193, undefined, t107728, uint32_t(2)); }));
}
// base 9535
Value w7894(const Call& c) { Globals& G = *now_; (void)c;     Value q2_55331 = c[0]; 
return ({ double t109787 = ({ double t109786 = G.OURS_289; (t109786 + ({ double t109785 = G.LANE_288; (t109785 * num(get(q2_55331, NM(126), SITE(73140)))); })); }); add(Value(t109787), get(q2_55331, NM(1430), SITE(73141))); });
}
// rear 11160
Value w8057(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56217 = c[0]; 
Value g_56218 = ({ const Value t111347[] = {Value((-64.0)), Value(34.0), Value(64.0), Value(92.0)}; call(G.bx2_415, undefined, t111347, uint32_t(4)); });
(void)({ const Value t111348 = P15_56217; ({ const Value t111349[] = {g_56218, G.GREEN__427}; invoke(t111348, NM(116), SITE(74131), t111349, uint32_t(2)); }); });
(void)({ const Value t111350[] = {P15_56217, g_56218, Value(34.0), Value(92.0)}; call(G.shade_440, undefined, t111350, uint32_t(4)); });
(void)({ const Value t111351 = P15_56217; ({ const Value t111352[] = {({ const Value t111353[] = {Value((-38.0)), Value(40.0), Value(38.0), Value(74.0)}; call(G.bx2_415, undefined, t111353, uint32_t(4)); }), TX(70), Value(0.9)}; invoke(t111351, NM(116), SITE(74132), t111352, uint32_t(3)); }); });
{ double y_56220 = 43.0;
for (; (y_56220 < 74.0); (void)(y_56220 = (y_56220 + 5.0))) {
(void)({ const Value t111355 = P15_56217; ({ const Value t111356[] = {glue({TX(6924), Value(y_56220), TX(6925), Value(y_56220)}), Value(1.6), TX(129), Value(0.9)}; invoke(t111355, NM(117), SITE(74133), t111356, uint32_t(4)); }); });
} }
(void)({ const Value t111357 = P15_56217; ({ const Value t111358[] = {({ const Value t111359[] = {Value((-38.0)), Value(40.0), Value(38.0), Value(74.0)}; call(G.bx2_415, undefined, t111359, uint32_t(4)); }), Value(1.0), TX(70), Value(0.8)}; invoke(t111357, NM(117), SITE(74134), t111358, uint32_t(4)); }); });
(void)({ const Value t111360 = P15_56217; ({ const Value t111361[] = {({ const Value t111362[] = {Value((-64.0)), Value(86.0), Value(64.0), Value(92.0)}; call(G.bx2_415, undefined, t111362, uint32_t(4)); }), TX(119)}; invoke(t111360, NM(116), SITE(74135), t111361, uint32_t(2)); }); });
(void)({ const Value t111363[] = {P15_56217, Value(48.0), Value(56.0), Value(11.0), Value(24.0)}; call(G.lamps_438, undefined, t111363, uint32_t(5)); });
(void)({ const Value t111364 = P15_56217; ({ const Value t111365[] = {Value(0.0), Value(80.0), Value(32.0), Value(10.0)}; invoke(t111364, NM(136), SITE(74136), t111365, uint32_t(4)); }); });
(void)({ const Value t111366 = P15_56217; ({ const Value t111367[] = {({ const Value t111368[] = {Value((-64.0)), Value(92.0), Value(64.0), Value(172.0)}; call(G.bx2_415, undefined, t111368, uint32_t(4)); }), G.YELLOW__428}; invoke(t111366, NM(116), SITE(74137), t111367, uint32_t(2)); }); });
(void)({ const Value t111369 = P15_56217; ({ const Value t111370[] = {({ const Value t111371[] = {Value((-64.0)), Value(92.0), Value(64.0), Value(172.0)}; call(G.bx2_415, undefined, t111371, uint32_t(4)); }), Value(92.0), Value(172.0), listed({listed({Value(0.0), TX(70), Value(0.22)}), listed({Value(0.5), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t111369, NM(127), SITE(74138), t111370, uint32_t(4)); }); });
Value w_56219 = ({ const Value t111372[] = {Value((-26.0)), Value(120.0), Value(26.0), Value(142.0)}; call(G.bx2_415, undefined, t111372, uint32_t(4)); });
(void)({ const Value t111373 = P15_56217; ({ const Value t111374[] = {w_56219, TX(70)}; invoke(t111373, NM(116), SITE(74139), t111374, uint32_t(2)); }); });
(void)({ const Value t111375 = P15_56217; ({ const Value t111376[] = {w_56219, Value(2.0), TX(119), Value(1.0)}; invoke(t111375, NM(117), SITE(74140), t111376, uint32_t(4)); }); });
(void)({ const Value t111377 = P15_56217; ({ const Value t111378[] = {TX(6926), Value(0.9), TX(70), Value(0.5)}; invoke(t111377, NM(117), SITE(74141), t111378, uint32_t(4)); }); });
return undefined;
}
// hole 11540
Value w8102(const Call& c) { (void)c;     Value P15_56377 = c[0]; Value d_56378 = c[1]; Value y02_56379 = c[2]; Value y12_56380 = c[3]; 
return ({ const Value t111720 = P15_56377; ({ const Value t111721[] = {d_56378, y02_56379, y12_56380, listed({listed({Value(0.0), listed({Value(24.0), Value(27.0), Value(30.0)})}), listed({Value(1.0), TX(70)})})}; invoke(t111720, NM(127), SITE(74235), t111721, uint32_t(4)); }); });
}
// back 12291
Value w8160(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56508 = c[0]; 
(void)({ const Value t112388 = P15_56508; ({ const Value t112389[] = {({ const Value t112390[] = {Value((-108.0)), Value(74.0), Value(108.0), Value(292.0), Value(6.0)}; call(G.bx3_445, undefined, t112390, uint32_t(5)); }), Value(0.6), TX(129), Value(0.5)}; invoke(t112388, NM(117), SITE(74440), t112389, uint32_t(4)); }); });
(void)({ const Value t112391[] = {P15_56508, ({ const Value t112392[] = {Value((-48.0)), Value(176.0), Value(48.0), Value(232.0), Value(8.0)}; call(G.bx3_445, undefined, t112392, uint32_t(5)); }), Value(176.0), Value(232.0), Value(3.0)}; call(G.one_488, undefined, t112391, uint32_t(5)); });
(void)({ const Value t112393 = P15_56508; ({ const Value t112394[] = {({ const Value t112395[] = {Value((-48.0)), Value(214.0), Value(48.0), Value(232.0), Value(6.0)}; call(G.bx3_445, undefined, t112395, uint32_t(5)); }), listed({Value(170.0), Value(160.0), Value(140.0)}), Value(0.3)}; invoke(t112393, NM(116), SITE(74441), t112394, uint32_t(3)); }); });
(void)({ const Value t112396 = P15_56508; ({ const Value t112397[] = {TX(7000), Value(0.5), TX(70), Value(0.3)}; invoke(t112396, NM(117), SITE(74442), t112397, uint32_t(4)); }); });
(void)({ const Value t112398 = P15_56508; ({ const Value t112399[] = {({ const Value t112400[] = {Value(20.0), Value(84.0), Value(92.0), Value(160.0), Value(5.0)}; call(G.bx3_445, undefined, t112400, uint32_t(5)); }), Value(0.8), TX(129), Value(0.7)}; invoke(t112398, NM(117), SITE(74443), t112399, uint32_t(4)); }); });
(void)({ const Value t112401 = P15_56508; ({ const Value t112402[] = {({ const Value t112403[] = {Value(52.0), Value(118.0), Value(60.0), Value(122.0), Value(1.0)}; call(G.bx3_445, undefined, t112403, uint32_t(5)); }), TX(119)}; invoke(t112401, NM(116), SITE(74444), t112402, uint32_t(2)); }); });
(void)({ const Value t112404[] = {P15_56508, Value((-98.0)), Value((-74.0)), Value(92.0), Value(286.0), Value(8.0)}; call(G.rungs_489, undefined, t112404, uint32_t(6)); });
for (Walk t112405(listed({Value(146.0), Value(164.0)})); t112405.next();) { Value y_56509 = t112405.now();
{
(void)({ const Value t112406 = P15_56508; ({ const Value t112407[] = {glue({TX(7001), y_56509, TX(7002), y_56509}), Value(2.4), TX(152), Value(1.0)}; invoke(t112406, NM(117), SITE(74445), t112407, uint32_t(4)); }); });
(void)({ const Value t112408 = P15_56508; ({ const Value t112409[] = {glue({TX(7001), Value((num(y_56509) - 1.0)), TX(7002), Value((num(y_56509) - 1.0))}), Value(0.5), TX(70), Value(0.4)}; invoke(t112408, NM(117), SITE(74446), t112409, uint32_t(4)); }); });
}
}
(void)({ const Value t112410[] = {P15_56508, Value(48.0), Value(74.0), TX(129), Value(114.0), Value(104.0)}; call(G.bump_7266, undefined, t112410, uint32_t(6)); });
for (Walk t112411(listed({listed({TX(143), Value(103.0)}), listed({TX(60), Value(92.0)}), listed({TX(144), Value(81.0)})})); t112411.next();) { const Value t112412 = listOf(t112411.now()); Value k_56510 = element(t112412, 0.0); Value y_56511 = element(t112412, 1.0);
(void)({ const Value t112413 = P15_56508; ({ const Value t112414[] = {k_56510, ({ const Value t112415[] = {Value(103.0), y_56511, Value(4.6)}; call(G.ov3_446, undefined, t112415, uint32_t(3)); })}; invoke(t112413, NM(133), SITE(74447), t112414, uint32_t(2)); }); });
}
for (Walk t112416(listed({Value(103.0), Value(92.0), Value(81.0)})); t112416.next();) { Value y_56512 = t112416.now();
(void)({ const Value t112417 = P15_56508; ({ const Value t112418[] = {({ const Value t112419[] = {Value(103.0), y_56512, Value(5.4)}; call(G.ov3_446, undefined, t112419, uint32_t(3)); }), Value(0.9), TX(119), Value(0.9)}; invoke(t112417, NM(128), SITE(74448), t112418, uint32_t(4)); }); });
}
(void)({ const Value t112420[] = {P15_56508, Value(62.0), TX(121)}; call(G.plate_7267, undefined, t112420, uint32_t(3)); });
(void)({ const Value t112421 = P15_56508; ({ const Value t112422[] = {({ const Value t112423[] = {Value(74.0), Value(58.0), Value(92.0), Value(62.0), Value(1.0)}; call(G.bx3_445, undefined, t112423, uint32_t(5)); }), TX(6947)}; invoke(t112421, NM(129), SITE(74449), t112422, uint32_t(2)); }); });
(void)({ const Value t112424 = P15_56508; ({ const Value t112425[] = {TX(287), ({ const Value t112426[] = {Value((-12.0)), Value(286.0), Value(12.0), Value(289.0), Value(1.0)}; call(G.bx3_445, undefined, t112426, uint32_t(5)); })}; invoke(t112424, NM(133), SITE(74450), t112425, uint32_t(2)); }); });
(void)({ const Value t112427 = P15_56508; ({ const Value t112428[] = {({ const Value t112429[] = {Value(104.0), Value(288.0), Value(110.0), Value(291.6), Value(1.0)}; call(G.bx3_445, undefined, t112429, uint32_t(5)); }), TX(59)}; invoke(t112427, NM(129), SITE(74451), t112428, uint32_t(2)); }); });
(void)({ const Value t112430[] = {P15_56508, Value((-66.0)), Value(47.0), Value(3.0)}; call(G.pipe_460, undefined, t112430, uint32_t(4)); });
return undefined;
}
// bonnet 16401
Value w8474(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57298 = c[0]; 
Value d_57299 = ({ const Value t117057[] = {TX(7328)}; call(G.s_576, undefined, t117057, uint32_t(1)); });
(void)({ const Value t117058 = P15_57298; ({ const Value t117059[] = {d_57299}; invoke(t117058, NM(116), SITE(75924), t117059, uint32_t(1)); }); });
(void)({ const Value t117060 = P15_57298; ({ const Value t117061[] = {d_57299, Value((-28.0)), Value((-10.0)), listed({listed({Value(0.0), TX(281), Value(0.6)}), listed({Value(0.6), TX(113), Value(0.05)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t117060, NM(127), SITE(75925), t117061, uint32_t(4)); }); });
(void)({ const Value t117062 = P15_57298; ({ const Value t117063[] = {({ const Value t117064[] = {TX(7329)}; call(G.s_576, undefined, t117064, uint32_t(1)); }), Value(0.35), TX(123), Value(0.4)}; invoke(t117062, NM(117), SITE(75926), t117063, uint32_t(4)); }); });
(void)({ const Value t117065 = P15_57298; ({ const Value t117066[] = {({ const Value t117067[] = {TX(7330)}; call(G.s_576, undefined, t117067, uint32_t(1)); }), Value(0.35), TX(123), Value(0.4)}; invoke(t117065, NM(117), SITE(75927), t117066, uint32_t(4)); }); });
return undefined;
}
// split2 20213
Value w8629(const Call& c) { (void)c;     Value t_58082 = c[0]; 
return ({ const Value t121753 = ({ const Value t121751 = ({ const Value t121749 = ({ const Value t121746 = Value(array()); ({ const Value t121747[] = {({ const Value t121748 = t_58082; truthy(t121748) ? t121748 : Value(array()); })}; invoke(t121746, NM(358), SITE(77679), t121747, uint32_t(1)); }); }); ({ const Value t121750[] = {Value(function(w8630, "", 1, {}, 2))}; invoke(t121749, NM(206), SITE(77680), t121750, uint32_t(1)); }); }); ({ const Value t121752[] = {Value(function(w8631, "", 1, {}, 2))}; invoke(t121751, NM(16), SITE(77681), t121752, uint32_t(1)); }); }); ({ const Value t121754[] = {global(NM(332), SITE(77682))}; invoke(t121753, NM(70), SITE(77683), t121754, uint32_t(1)); }); });
}
// function 25418
Value w8711(const Call& c) { (void)c;     const Value t122249 = listOf(c[0]); Value x_58314 = element(t122249, 0.0); Value y_58315 = element(t122249, 1.0); Value c2_58316 = element(t122249, 2.0); 
return listed({Value((-num(x_58314))), y_58315, c2_58316});
}
// draw 28439
Value w8870(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59043 = c[0]; 
Value o_59044 = ({ const Value t127214[] = {Value(0.0), Value(0.0), Value(18.6)}; call(G.ell_805, undefined, t127214, uint32_t(3)); });
(void)({ const Value t127215 = P15_59043; ({ const Value t127216[] = {o_59044, Value(3.2), listed({Value(32.0), Value(33.0), Value(35.0)}), Value(1.0)}; invoke(t127215, NM(117), SITE(79647), t127216, uint32_t(4)); }); });
(void)({ const Value t127217 = P15_59043; ({ const Value t127218[] = {({ const Value t127219[] = {Value(0.0), Value(0.0), Value(19.3)}; call(G.ell_805, undefined, t127219, uint32_t(3)); }), Value(0.6), listed({Value(96.0), Value(98.0), Value(100.0)}), Value(0.5)}; invoke(t127217, NM(117), SITE(79648), t127218, uint32_t(4)); }); });
(void)({ const Value t127220 = P15_59043; ({ const Value t127221[] = {({ const Value t127222[] = {Value(0.0), Value(0.0), Value(17.2)}; call(G.ell_805, undefined, t127222, uint32_t(3)); }), Value(0.3), TX(59), Value(0.7)}; invoke(t127220, NM(117), SITE(79649), t127221, uint32_t(4)); }); });
(void)({ const Value t127223 = P15_59043; ({ const Value t127224[] = {TX(9039), listed({Value(58.0), Value(62.0), Value(66.0)})}; invoke(t127223, NM(129), SITE(79650), t127224, uint32_t(2)); }); });
(void)({ const Value t127225 = P15_59043; ({ const Value t127226[] = {TX(9040), listed({Value(50.0), Value(54.0), Value(58.0)})}; invoke(t127225, NM(116), SITE(79651), t127226, uint32_t(2)); }); });
Value H7_59045 = TX(9041);
(void)({ const Value t127227 = P15_59043; ({ const Value t127228[] = {H7_59045, TX(119)}; invoke(t127227, NM(116), SITE(79652), t127228, uint32_t(2)); }); });
(void)({ const Value t127229 = P15_59043; ({ const Value t127230[] = {H7_59045, Value((-10.0)), Value(4.4), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), listed({Value(86.0), Value(91.0), Value(95.0)}), Value(0.7)})})}; invoke(t127229, NM(127), SITE(79653), t127230, uint32_t(4)); }); });
(void)({ const Value t127231 = P15_59043; ({ const Value t127232[] = {H7_59045, Value(0.4), TX(70), Value(0.8)}; invoke(t127231, NM(117), SITE(79654), t127232, uint32_t(4)); }); });
(void)({ const Value t127233 = P15_59043; ({ const Value t127234[] = {({ const Value t127235[] = {Value(0.0), Value((-1.4)), Value(5.0), Value(4.6), Value(1.0)}; call(G.box5_806, undefined, t127235, uint32_t(5)); }), TX(59)}; invoke(t127233, NM(116), SITE(79655), t127234, uint32_t(2)); }); });
return undefined;
}
// scales 31598
Value w9012(const Call& c) { (void)c;     Value P15_59843 = c[0]; Value d_59844 = c[1]; Value x02_59845 = c[2]; Value x12_59846 = c[3]; Value y02_59847 = c[4]; Value y12_59848 = c[5]; Value w_59849 = c[6]; Value h4_59850 = c[7]; Value col_59851 = c[8]; Value t132528 = c[9]; if (t132528.undef()) t132528 = Value(0.8); Value a2_59852 = t132528; 
Value c2_59853 = get(P15_59843, NM(186), SITE(81743));
(void)({ const Value t132529 = c2_59853; invoke(t132529, NM(35), SITE(81744), nullptr, uint32_t(0)); });
(void)({ const Value t132530 = c2_59853; ({ const Value t132531[] = {({ const Value t132532[] = {d_59844}; construct(global(NM(274), SITE(81745)), t132532, uint32_t(1)); })}; invoke(t132530, NM(121), SITE(81746), t132531, uint32_t(1)); }); });
{ Value y_59854 = y02_59847; double i_59855 = 0.0;
for (; less(y_59854, y12_59848, 0); (void)(y_59854 = add(y_59854, h4_59850)), (i_59855 = (i_59855 + 1.0))) {
{ Value x_59856 = Value((num(x02_59845) - ((Jmod(i_59855, 2.0) * num(w_59849)) / 2.0)));
for (; less(x_59856, x12_59846, 0); (void)(x_59856 = add(x_59856, w_59849))) {
(void)({ const Value t132535 = P15_59843; ({ const Value t132536[] = {glue({TX(89), x_59856, TX(1), ({ Value t132537 = y_59854; add(t132537, Value((num(h4_59850) * 0.5))); }), TX(90), ({ Value t132538 = x_59856; add(t132538, Value((num(w_59849) * 0.5))); }), TX(1), Value(({ Value t132539 = y_59854; (num(t132539) - (num(h4_59850) * 0.55)); })), TX(67), add(x_59856, w_59849), TX(1), ({ Value t132540 = y_59854; add(t132540, Value((num(h4_59850) * 0.5))); })}), Value(0.55), col_59851, a2_59852}; invoke(t132535, NM(117), SITE(81747), t132536, uint32_t(4)); }); });
} }
} }
(void)({ const Value t132541 = c2_59853; invoke(t132541, NM(40), SITE(81748), nullptr, uint32_t(0)); });
return undefined;
}
// draw 35203
Value w9161(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60874 = c[0]; Value L5_60875 = c[1]; Value X_60876 = c[2]; 
const Value t139184 = listOf(({ const Value t139183[] = {P15_60874, L5_60875, X_60876, made(SHAPE(1479), {Value(0.9), Value(0.92), Value(7.0), Value(4.0), Value(1.0)})}; call(G.gap_926, undefined, t139183, uint32_t(4)); })); Value x_60877 = element(t139184, 0.0); Value y_60878 = element(t139184, 1.0);
for (Walk t139185(listed({Value(1.0), Value((-1.0))})); t139185.next();) { Value s2_60879 = t139185.now();
(void)({ const Value t139186[] = {P15_60874, listed({listed({Value((num(s2_60879) * 15.6)), Value((num(y_60878) * 0.56))}), listed({Value((num(s2_60879) * 26.0)), Value((num(y_60878) * 0.84))}), listed({Value((num(s2_60879) * 5.0)), Value((num(y_60878) * 0.84))}), listed({Value((num(s2_60879) * 13.6)), Value((num(y_60878) * 0.56))})}), made(SHAPE(1484), {Value(1.0), Value(1.7)})}; call(G.hole3_930, undefined, t139186, uint32_t(3)); });
}
(void)({ const Value t139187[] = {P15_60874, listed({listed({Value((-7.0)), Value((num(y_60878) * 0.52))}), listed({Value(7.0), Value((num(y_60878) * 0.52))}), listed({Value(1.0), Value((num(y_60878) * 0.74))}), listed({Value((-1.0)), Value((num(y_60878) * 0.74))})}), made(SHAPE(1484), {Value(1.0), Value(1.7)})}; call(G.hole3_930, undefined, t139187, uint32_t(3)); });
(void)({ const Value t139188[] = {P15_60874, listed({listed({Value(15.0), Value((num(y_60878) * 0.08))}), listed({Value(42.0), Value((num(y_60878) * 0.08))}), listed({Value(42.0), Value((num(y_60878) * 0.19))}), listed({Value(15.0), Value((num(y_60878) * 0.19))})}), made(SHAPE(1485), {Value(1.7)})}; call(G.hole3_930, undefined, t139188, uint32_t(3)); });
(void)({ const Value t139189[] = {P15_60874, listed({listed({Value(42.0), Value((num(y_60878) * 0.905))}), listed({Value(66.0), Value((num(y_60878) * 0.905))}), listed({Value(66.0), Value((num(y_60878) * 0.955))}), listed({Value(42.0), Value((num(y_60878) * 0.955))})}), made(SHAPE(1484), {Value(1.0), Value(1.7)})}; call(G.hole3_930, undefined, t139189, uint32_t(3)); });
(void)({ const Value t139190[] = {P15_60874, Value((num(x_60877) * 0.55)), Value((num(y_60878) * 0.34)), Value((num(y_60878) * 0.7)), Value(9.0), Value(5.0), Value(false), Value((-9.0))}; call(G.slits_931, undefined, t139190, uint32_t(8)); });
for (Walk t139191(listed({Value(0.8)})); t139191.next();) { Value e_60880 = t139191.now();
{
(void)({ const Value t139192 = P15_60874; ({ const Value t139193[] = {({ const Value t139194[] = {Value(((num(x_60877) * num(e_60880)) - 2.0)), Value((num(y_60878) - 9.0)), Value(((num(x_60877) * num(e_60880)) + 2.0)), Value((num(y_60878) - 5.0)), Value(1.9)}; call(G.box6_932, undefined, t139194, uint32_t(5)); }), TX(116)}; invoke(t139192, NM(129), SITE(84167), t139193, uint32_t(2)); }); });
(void)({ const Value t139195 = P15_60874; ({ const Value t139196[] = {glue({TX(89), ({ const Value t139197[] = {Value(((num(x_60877) * num(e_60880)) - 1.4))}; call(G.N3_922, undefined, t139197, uint32_t(1)); }), TX(1), ({ const Value t139198[] = {Value((num(y_60878) - 7.0))}; call(G.N3_922, undefined, t139198, uint32_t(1)); }), TX(11322)}), Value(0.5), TX(70), Value(0.9)}; invoke(t139195, NM(128), SITE(84168), t139196, uint32_t(4)); }); });
}
}
(void)({ const Value t139199[] = {P15_60874, ({ const Value t139200[] = {Value((num(x_60877) * 0.8)), Value(0.0), Value((num(x_60877) * 0.78)), Value((num(y_60878) - 12.0))}; call(G.two3_935, undefined, t139200, uint32_t(4)); }), Value(0.18)}; call(G.fold_928, undefined, t139199, uint32_t(3)); });
return undefined;
}
// door 37116
Value w9345(const Call& c) { Globals& G = *now_; (void)c;     Value D11_61668 = c[0]; 
(void)({ const Value t141894 = D11_61668; ({ const Value t141895[] = {TX(11339), Value(0.5), TX(70), Value(0.7)}; invoke(t141894, NM(117), SITE(85261), t141895, uint32_t(4)); }); });
{ double k_61670 = (-20.0);
for (; (k_61670 < 80.0); (void)(k_61670 = (k_61670 + 3.0))) {
{
(void)({ const Value t141897 = D11_61668; ({ const Value t141898[] = {listed({listed({Value(k_61670), Value(6.0)}), listed({Value((k_61670 + 24.0)), Value(50.0)})}), Value(0.3), listed({Value(84.0), Value(86.0), Value(80.0)}), Value(0.3)}; invoke(t141897, NM(117), SITE(85262), t141898, uint32_t(4)); }); });
(void)({ const Value t141899 = D11_61668; ({ const Value t141900[] = {listed({listed({Value((k_61670 + 24.0)), Value(6.0)}), listed({Value(k_61670), Value(50.0)})}), Value(0.3), listed({Value(84.0), Value(86.0), Value(80.0)}), Value(0.3)}; invoke(t141899, NM(117), SITE(85263), t141900, uint32_t(4)); }); });
}
} }
Value I2_61669 = TX(11565);
(void)({ const Value t141901 = D11_61668; ({ const Value t141902[] = {I2_61669, listed({Value(24.0), Value(25.0), Value(25.0)})}; invoke(t141901, NM(116), SITE(85264), t141902, uint32_t(2)); }); });
(void)({ const Value t141903 = D11_61668; ({ const Value t141904[] = {I2_61669, Value(0.6), listed({Value(110.0), Value(112.0), Value(106.0)}), Value(0.6)}; invoke(t141903, NM(48), SITE(85265), t141904, uint32_t(4)); }); });
(void)({ const Value t141905 = D11_61668; ({ const Value t141906[] = {TX(11566), Value(0.7), TX(70), Value(1.0), Value(3.0)}; invoke(t141905, NM(117), SITE(85266), t141906, uint32_t(5)); }); });
(void)({ const Value t141907 = D11_61668; ({ const Value t141908[] = {TX(11567), Value(0.3), listed({Value(130.0), Value(134.0), Value(136.0)}), Value(0.7), Value(3.0)}; invoke(t141907, NM(117), SITE(85267), t141908, uint32_t(5)); }); });
(void)({ const Value t141909[] = {D11_61668, Value(8.0), Value(19.0), Value(3.0), Value(9.0), listed({Value(26.0), Value(28.0), Value(30.0)})}; call(G.crank5_969, undefined, t141909, uint32_t(6)); });
(void)({ const Value t141910 = D11_61668; ({ const Value t141911[] = {TX(11568), Value(0.4), TX(70), Value(0.8)}; invoke(t141910, NM(117), SITE(85268), t141911, uint32_t(4)); }); });
for (Walk t141912(listed({listed({Value(3.0), Value(9.0)}), listed({Value(3.0), Value(44.0)}), listed({Value(30.0), Value(9.0)}), listed({Value(56.0), Value(9.0)})})); t141912.next();) { const Value t141913 = listOf(t141912.now()); Value b_61671 = element(t141913, 0.0); Value h4_61672 = element(t141913, 1.0);
(void)({ const Value t141914 = D11_61668; ({ const Value t141915[] = {({ const Value t141916 = D11_61668; ({ const Value t141917[] = {b_61671, h4_61672, Value(0.8)}; invoke(t141916, NM(15), SITE(85269), t141917, uint32_t(3)); }); }), listed({Value(150.0), Value(154.0), Value(156.0)}), Value(0.8)}; invoke(t141914, NM(116), SITE(85270), t141915, uint32_t(3)); }); });
}
return undefined;
}
// room 37522
Value w9368(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value u_61773 = c[0]; Value w_61774 = c[1]; 
return Value((({ double t142253 = (num(get(self, NM(365), SITE(85444))) / 2.0); (t142253 - ({ double t142252 = ((({ Value t142251 = get(self, NM(365), SITE(85445)); (num(t142251) - num(get(self, NM(807), SITE(85446)))); }) / 2.0) * num(w_61774)); (t142252 / num(get(self, NM(678), SITE(85447)))); })); }) - std::fabs(num(u_61773))));
}
// function 37609
Value w9378(const Call& c) { (void)c;   const Value X_61818 = c.fn->held_()[0];  Value q2_61819 = c[0]; 
return Value(((equal(get(q2_61819, NM(83), SITE(85506)), TX(486)) && less(X_61818, get(q2_61819, NM(103), SITE(85507)), 1)) && less(X_61818, get(q2_61819, NM(101), SITE(85508)), 0)));
}
// mirror3 38482
Value w9411(const Call& c) { Globals& G = *now_; (void)c;     Value K2_61964 = c[0]; Value P15_61965 = c[1]; Value a2_61966 = c[2]; Value b_61967 = c[3]; Value h4_61968 = c[4]; Value t142555 = c[5]; if (t142555.undef()) t142555 = Value(0.0); Value y_61969 = t142555; 
return ({ const Value t142556[] = {K2_61964, Value(({ Value t142561 = ({ const Value t142557 = P15_61965; ({ const Value t142558[] = {a2_61966}; invoke(t142557, NM(481), SITE(85697), t142558, uint32_t(1)); }); }); Jmin(num(t142561), num(({ const Value t142559 = P15_61965; ({ const Value t142560[] = {b_61967}; invoke(t142559, NM(481), SITE(85698), t142560, uint32_t(1)); }); }))); })), Value(({ Value t142566 = ({ const Value t142562 = P15_61965; ({ const Value t142563[] = {a2_61966}; invoke(t142562, NM(481), SITE(85699), t142563, uint32_t(1)); }); }); Jmax(num(t142566), num(({ const Value t142564 = P15_61965; ({ const Value t142565[] = {b_61967}; invoke(t142564, NM(481), SITE(85700), t142565, uint32_t(1)); }); }))); })), ({ const Value t142567 = P15_61965; ({ const Value t142568[] = {y_61969}; invoke(t142567, NM(485), SITE(85701), t142568, uint32_t(1)); }); }), Value(Jmax(1.0, (num(h4_61968) * num(get(P15_61965, NM(302), SITE(85702)))))), get(P15_61965, NM(302), SITE(85703))}; call(G.mirrorPx_1041, undefined, t142556, uint32_t(6)); });
}
// dykewalk 39914
Value w9524(const Call& c) { (void)c;     Value K2_62565 = c[0]; Value q2_62566 = c[1]; Value T6_62567 = c[2]; 
if ((less(get(get(K2_62565, NM(207), SITE(86692)), NM(577), SITE(86693)), Value((-4.0)), 1) && less(get(get(K2_62565, NM(504), SITE(86694)), NM(542), SITE(86695)), Value(0.4), 0))) {
(void)({ const Value t143892 = K2_62565; ({ const Value t143893[] = {q2_62566, Value(90.0), Value(1.3), ({ const Value t143894 = K2_62565; ({ const Value t143895[] = {get(q2_62566, NM(532), SITE(86696))}; invoke(t143894, NM(578), SITE(86697), t143895, uint32_t(1)); }); }), (less(({ const Value t143896 = T6_62567; ({ const Value t143897[] = {Value(2.0)}; invoke(t143896, NM(61), SITE(86698), t143897, uint32_t(1)); }); }), Value(0.5), 0) ? TX(969) : null), (less(({ const Value t143900 = T6_62567; ({ const Value t143901[] = {Value(3.0)}; invoke(t143900, NM(61), SITE(86701), t143901, uint32_t(1)); }); }), Value(0.6), 0) ? ({ const Value t143898 = K2_62565; ({ const Value t143899[] = {add(get(q2_62566, NM(532), SITE(86699)), Value(5.0))}; invoke(t143898, NM(578), SITE(86700), t143899, uint32_t(1)); }); }) : null)}; invoke(t143892, NM(1606), SITE(86702), t143893, uint32_t(6)); }); });
}
return undefined;
}
// draw 40048
Value w9541(const Call& c) { Globals& G = *now_; (void)c;     Value P15_62648 = c[0]; Value r4_62649 = c[1]; Value s2_62650 = c[2]; 
(void)({ const Value t144109 = P15_62648; ({ const Value t144110[] = {Value(2.0), Value((-2.0)), Value(42.0), Value(17.0), G.CREAM2_1120}; invoke(t144109, NM(488), SITE(86790), t144110, uint32_t(5)); }); });
(void)({ const Value t144111 = P15_62648; ({ const Value t144112[] = {Value(1.4), Value(14.6), Value(43.2), Value(1.4), listed({Value(206.0), Value(188.0), Value(148.0)})}; invoke(t144111, NM(488), SITE(86791), t144112, uint32_t(5)); }); });
(void)({ const Value t144113 = P15_62648; ({ const Value t144114[] = {listed({listed({Value(1.4), Value(15.8)}), listed({Value(5.0), Value(20.0)}), listed({Value(41.0), Value(20.0)}), listed({Value(44.6), Value(15.8)})}), ({ const Value t144115 = P15_62648; ({ const Value t144116[] = {G.COPPER_1123}; invoke(t144115, NM(491), SITE(86792), t144116, uint32_t(1)); }); })}; invoke(t144113, NM(487), SITE(86793), t144114, uint32_t(2)); }); });
(void)({ const Value t144117[] = {P15_62648, Value(5.0), Value(3.0), Value(3.0), Value(4.0), Value(1.8), Value(7.0), s2_62650, Value(0.3)}; call(G.win_1128, undefined, t144117, uint32_t(9)); });
(void)({ const Value t144118[] = {P15_62648, Value(31.6), Value(3.0), Value(3.0), Value(4.0), Value(1.8), Value(7.0), add(s2_62650, Value(1.0)), Value(0.3)}; call(G.win_1128, undefined, t144118, uint32_t(9)); });
(void)({ const Value t144119 = P15_62648; ({ const Value t144120[] = {Value(12.0), Value(17.0), Value(22.0), Value(13.0), G.CREAM2_1120}; invoke(t144119, NM(488), SITE(86794), t144120, uint32_t(5)); }); });
(void)({ const Value t144121[] = {P15_62648, Value(14.0), Value(20.0), Value(6.0), Value(3.3), Value(1.6), Value(6.0), add(s2_62650, Value(2.0)), Value(0.3)}; call(G.win_1128, undefined, t144121, uint32_t(9)); });
(void)({ const Value t144122 = P15_62648; ({ const Value t144123[] = {Value(11.4), Value(28.6), Value(23.2), Value(1.2), listed({Value(206.0), Value(188.0), Value(148.0)})}; invoke(t144122, NM(488), SITE(86795), t144123, uint32_t(5)); }); });
Value l_62651 = Value(array());
{ double e_62652 = 0.0;
for (; (e_62652 <= 12.0); (e_62652 = (e_62652 + 1.0))) {
{
double t_62653 = (M_PI * (1.0 - (e_62652 / 12.0)));
(void)({ const Value t144125 = l_62651; ({ const Value t144126[] = {listed({Value((23.0 + (11.0 * std::cos(t_62653)))), Value((29.6 + (13.0 * std::sin(t_62653))))})}; invoke(t144125, NM(2), SITE(86796), t144126, uint32_t(1)); }); });
}
} }
(void)({ const Value t144127 = P15_62648; ({ const Value t144128[] = {l_62651, ({ const Value t144129 = P15_62648; ({ const Value t144130[] = {G.COPPER_1123}; invoke(t144129, NM(491), SITE(86797), t144130, uint32_t(1)); }); })}; invoke(t144127, NM(487), SITE(86798), t144128, uint32_t(2)); }); });
for (Walk t144131(listed({Value((-5.6)), Value(0.0), Value(5.6)})); t144131.next();) { Value a2_62654 = t144131.now();
(void)({ const Value t144132 = P15_62648; ({ const Value t144133[] = {listed({listed({listed({Value((23.0 + (num(a2_62654) * 1.5))), Value(31.0)}), listed({Value((23.0 + (num(a2_62654) * 0.5))), Value(42.0)})})}), listed({Value(92.0), Value(122.0), Value(108.0)}), Value(1.0)}; invoke(t144132, NM(210), SITE(86799), t144133, uint32_t(3)); }); });
}
(void)({ const Value t144134 = P15_62648; ({ const Value t144135[] = {Value(20.6), Value(41.6), Value(4.8), Value(5.0), G.CREAM2_1120}; invoke(t144134, NM(488), SITE(86800), t144135, uint32_t(5)); }); });
(void)({ const Value t144136[] = {P15_62648, Value(22.0), Value(42.6), Value(1.0), Value(0.0), Value(2.0), Value(2.8), s2_62650, Value(0.4)}; call(G.win_1128, undefined, t144136, uint32_t(9)); });
(void)({ const Value t144137[] = {P15_62648, Value(20.6), Value(46.4), Value(4.8), Value(4.6), G.COPPER_1123, Value(0.3)}; call(G.tri_1127, undefined, t144137, uint32_t(7)); });
(void)({ const Value t144138[] = {P15_62648, Value(23.0), Value(51.0)}; call(G.cross2_1129, undefined, t144138, uint32_t(3)); });
(void)({ const Value t144139 = P15_62648; ({ const Value t144140[] = {Value(14.0), Value((-2.0)), Value(18.0), Value(20.0), G.CREAM2_1120}; invoke(t144139, NM(488), SITE(86801), t144140, uint32_t(5)); }); });
(void)({ const Value t144141 = P15_62648; ({ const Value t144142[] = {listed({listed({Value(13.4), Value(17.8)}), listed({Value(23.0), Value(23.4)}), listed({Value(32.6), Value(17.8)})}), G.CREAM2_1120}; invoke(t144141, NM(487), SITE(86802), t144142, uint32_t(2)); }); });
for (Walk t144143(listed({Value(14.6), Value(19.0), Value(25.6), Value(30.0)})); t144143.next();) { Value a2_62655 = t144143.now();
(void)({ const Value t144144 = P15_62648; ({ const Value t144145[] = {a2_62655, Value(0.0), Value(1.4), Value(17.0), listed({Value(238.0), Value(228.0), Value(200.0)})}; invoke(t144144, NM(488), SITE(86803), t144145, uint32_t(5)); }); });
}
(void)({ const Value t144146 = P15_62648; ({ const Value t144147[] = {Value(21.0), Value(0.0), Value(4.0), Value(7.0), listed({Value(92.0), Value(66.0), Value(48.0)})}; invoke(t144146, NM(488), SITE(86804), t144147, uint32_t(5)); }); });
(void)({ const Value t144148[] = {P15_62648, Value(21.6), Value(9.4), Value(1.0), Value(0.0), Value(2.8), Value(5.0), add(s2_62650, Value(3.0)), Value(0.3)}; call(G.win_1128, undefined, t144148, uint32_t(9)); });
return undefined;
}
// ea 40953
Value w9628(const Call& c) { (void)c;     Value p_63098 = c[0]; 
return ({ const Value t145275 = Value((num(p_63098) * 104.6)); ({ const Value t145276[] = {Value(1.0)}; invoke(t145275, NM(437), SITE(87526), t145276, uint32_t(1)); }); });
}
// function 41174
Value w9676(const Call& c) { Globals& G = *now_; (void)c;      
return ({ Value t145435 = ({ const Value t145433 = G.FLYING_1227; ({ const Value t145434[] = {Value(15.7)}; invoke(t145433, NM(140), SITE(87617), t145434, uint32_t(1)); }); }); add(t145435, get(G.FLYING_1227, NM(174), SITE(87618))); });
}
// function 42284
Value w9817(const Call& c) { Globals& G = *now_; (void)c;   const Value i_63833 = c.fn->held_()[0]; const Value K2_63832 = c.fn->held_()[1]; const double w_63843 = num(c.fn->held_()[2]); const double h4_63842 = num(c.fn->held_()[3]);  Value a2_63864 = c[0]; 
return Value(({ double t147268 = f9814(a2_63864, K2_63832, i_63833, w_63843); Jmax(t147268, ({ double t147267 = f9813(a2_63864, h4_63842, i_63833); (t147267 + ({ double t147266 = (11.0 + (7.0 * std::fabs(num(({ const Value t147265[] = {get(i_63833, NM(516), SITE(88797)), Value(9.0), Value((num(a2_63864) * 9.0))}; call(G.noise_269, undefined, t147265, uint32_t(3)); }))))); (t147266 * (1.0 - (num(a2_63864) * num(a2_63864)))); })); })); }));
}
// bees 42808
Value w9843(const Call& c) { (void)c;     Value K2_64040 = c[0]; Value q2_64041 = c[1]; Value T6_64042 = c[2]; 
const Value t147740 = K2_64040; needObject(t147740); Value c2_64043 = get(t147740, NM(186), SITE(89166)); const Value t147741 = T6_64042; needObject(t147741); Value x_64044 = get(t147741, NM(7), SITE(89167)); Value y_64045 = get(t147741, NM(8), SITE(89168)); Value m3_64046 = get(t147741, NM(302), SITE(89169));
(void)({ const Value t147742 = T6_64042; ({ const Value t147743[] = {x_64044, y_64045, Value(2.0)}; invoke(t147742, NM(239), SITE(89170), t147743, uint32_t(3)); }); });
(void)({ const Value t147746 = ({ const Value t147744 = T6_64042; ({ const Value t147745[] = {listed({Value(112.0), Value(84.0), Value(60.0)})}; invoke(t147744, NM(204), SITE(89171), t147745, uint32_t(1)); }); }); set(c2_64043, NM(27), t147746, SITE(89172)); t147746; });
(void)({ const Value t147747 = c2_64043; ({ const Value t147748[] = {Value((num(x_64044) - (2.0 * num(m3_64046)))), Value((num(y_64045) - (1.62 * num(m3_64046)))), Value((3.9 * num(m3_64046))), Value((1.3 * num(m3_64046)))}; invoke(t147747, NM(46), SITE(89173), t147748, uint32_t(4)); }); });
for (Walk t147749(listed({Value((-1.95)), Value((-0.1)), Value(1.75)})); t147749.next();) { Value a2_64047 = t147749.now();
(void)({ const Value t147750 = c2_64043; ({ const Value t147751[] = {add(x_64044, Value((num(a2_64047) * num(m3_64046)))), Value((num(y_64045) - (0.4 * num(m3_64046)))), Value((0.13 * num(m3_64046))), Value((0.4 * num(m3_64046)))}; invoke(t147750, NM(46), SITE(89174), t147751, uint32_t(4)); }); });
}
{ double b_64048 = 0.0;
for (; (b_64048 < 2.0); (b_64048 = (b_64048 + 1.0))) {
{ double e_64049 = 0.0;
for (; (e_64049 < 6.0); (e_64049 = (e_64049 + 1.0))) {
{
(void)({ const Value t147762 = ({ const Value t147754 = T6_64042; ({ const Value t147755[] = {({ Value t147761 = listed({listed({Value(196.0), Value(164.0), Value(70.0)}), listed({Value(84.0), Value(124.0), Value(150.0)}), listed({Value(166.0), Value(74.0), Value(56.0)}), listed({Value(114.0), Value(133.0), Value(90.0)}), listed({Value(206.0), Value(196.0), Value(172.0)})}); element(t147761, ({ double t147760 = Jmod(num(({ double t147757 = ({ double t147756 = (e_64049 * 3.0); (t147756 + (b_64048 * 2.0)); }); add(Value(t147757), get(q2_64041, NM(532), SITE(89175))); })), 5.0); (t147760 + ((Jmod(num(({ double t147759 = ({ double t147758 = (e_64049 * 3.0); (t147758 + (b_64048 * 2.0)); }); add(Value(t147759), get(q2_64041, NM(532), SITE(89176))); })), 5.0) < 0.0) ? 5.0 : 0.0)); })); })}; invoke(t147754, NM(204), SITE(89177), t147755, uint32_t(1)); }); }); set(c2_64043, NM(27), t147762, SITE(89178)); t147762; });
(void)({ const Value t147763 = get(T6_64042, NM(190), SITE(89179)); set(c2_64043, NM(289), t147763, SITE(89180)); t147763; });
(void)({ const double t147764 = 0.7; set(c2_64043, NM(290), Value(t147764), SITE(89181)); t147764; });
(void)({ const Value t147765 = c2_64043; invoke(t147765, NM(119), SITE(89182), nullptr, uint32_t(0)); });
(void)({ const Value t147766 = c2_64043; ({ const Value t147767[] = {add(x_64044, Value((((e_64049 - 3.0) * 0.62) * num(m3_64046)))), Value((num(y_64045) - ((0.95 + (b_64048 * 0.62)) * num(m3_64046)))), Value((0.58 * num(m3_64046))), Value((0.56 * num(m3_64046)))}; invoke(t147766, NM(120), SITE(89183), t147767, uint32_t(4)); }); });
(void)({ const Value t147768 = c2_64043; invoke(t147768, NM(204), SITE(89184), nullptr, uint32_t(0)); });
(void)({ const Value t147769 = c2_64043; invoke(t147769, NM(291), SITE(89185), nullptr, uint32_t(0)); });
}
} }
} }
(void)({ const Value t147772 = ({ const Value t147770 = T6_64042; ({ const Value t147771[] = {listed({Value(96.0), Value(78.0), Value(64.0)})}; invoke(t147770, NM(204), SITE(89186), t147771, uint32_t(1)); }); }); set(c2_64043, NM(27), t147772, SITE(89187)); t147772; });
(void)({ const Value t147773 = c2_64043; invoke(t147773, NM(119), SITE(89188), nullptr, uint32_t(0)); });
(void)({ const Value t147774 = c2_64043; ({ const Value t147775[] = {Value((num(x_64044) - (2.25 * num(m3_64046)))), Value((num(y_64045) - (1.56 * num(m3_64046))))}; invoke(t147774, NM(326), SITE(89189), t147775, uint32_t(2)); }); });
(void)({ const Value t147776 = c2_64043; ({ const Value t147777[] = {add(x_64044, Value((2.15 * num(m3_64046)))), Value((num(y_64045) - (1.56 * num(m3_64046))))}; invoke(t147776, NM(276), SITE(89190), t147777, uint32_t(2)); }); });
(void)({ const Value t147778 = c2_64043; ({ const Value t147779[] = {add(x_64044, Value((1.95 * num(m3_64046)))), Value((num(y_64045) - (1.86 * num(m3_64046))))}; invoke(t147778, NM(276), SITE(89191), t147779, uint32_t(2)); }); });
(void)({ const Value t147780 = c2_64043; ({ const Value t147781[] = {Value((num(x_64044) - (2.05 * num(m3_64046)))), Value((num(y_64045) - (1.86 * num(m3_64046))))}; invoke(t147780, NM(276), SITE(89192), t147781, uint32_t(2)); }); });
(void)({ const Value t147782 = c2_64043; invoke(t147782, NM(277), SITE(89193), nullptr, uint32_t(0)); });
(void)({ const Value t147783 = c2_64043; invoke(t147783, NM(204), SITE(89194), nullptr, uint32_t(0)); });
(void)({ const Value t147784 = c2_64043; invoke(t147784, NM(291), SITE(89195), nullptr, uint32_t(0)); });
(void)({ const Value t147785 = K2_64040; ({ const Value t147786[] = {add(get(q2_64041, NM(103), SITE(89196)), Value(2.9)), get(q2_64041, NM(522), SITE(89197)), made(SHAPE(1541), {TX(11693), TX(11693), Value(2.0), TX(11693), TX(1079), Value((-1.0))})}; invoke(t147785, NM(579), SITE(89198), t147786, uint32_t(3)); }); });
return undefined;
}
// tallship 44023
Value w9903(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64576 = c[0]; Value i_64577 = c[1]; Value T6_64578 = c[2]; 
Value R6_64579 = ({ const Value t149499[] = {K2_64576}; call(G.river2_1313, undefined, t149499, uint32_t(1)); }); Value y_64580 = (truthy(R6_64579) ? ({ const Value t149500 = K2_64576; ({ const Value t149501[] = {get(R6_64579, NM(677), SITE(90404)), get(i_64577, NM(522), SITE(90405))}; invoke(t149500, NM(524), SITE(90406), t149501, uint32_t(2)); }); }) : get(T6_64578, NM(8), SITE(90407))); Value P15_64581 = ({ Value t149505 = ({ Obj* t149502 = object(2); copyInto(t149502, T6_64578); t149502->put(NM(8), y_64580); Value{t149502}; }); f419(K2_64576, t149505, made(SHAPE(273), {Value((less(({ const Value t149503 = T6_64578; ({ const Value t149504[] = {Value(1.0)}; invoke(t149503, NM(61), SITE(90408), t149504, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); }); double n3_64582 = (3.0 + (less(({ const Value t149506 = T6_64578; ({ const Value t149507[] = {Value(2.0)}; invoke(t149506, NM(61), SITE(90409), t149507, uint32_t(1)); }); }), Value(0.4), 0) ? 1.0 : 0.0)); double L__64583 = 46.0; Value q2_64584 = (less(({ const Value t149508 = T6_64578; ({ const Value t149509[] = {Value(3.0)}; invoke(t149508, NM(61), SITE(90410), t149509, uint32_t(1)); }); }), Value(0.5), 0) ? listed({Value(218.0), Value(214.0), Value(202.0)}) : listed({Value(62.0), Value(98.0), Value(82.0)}));
(void)({ const Value t149510 = P15_64581; ({ const Value t149511[] = {listed({listed({Value((-L__64583)), Value(5.6)}), listed({Value(((-L__64583) + 4.0)), Value(0.0)}), listed({Value((L__64583 - 7.0)), Value(0.0)}), listed({Value((L__64583 + 1.0)), Value(6.0)}), listed({Value((L__64583 + 1.0)), Value(7.0)}), listed({Value((-L__64583)), Value(6.6)})}), q2_64584}; invoke(t149510, NM(487), SITE(90411), t149511, uint32_t(2)); }); });
(void)({ const Value t149512 = P15_64581; ({ const Value t149513[] = {listed({listed({Value(((-L__64583) + 3.4)), Value(1.4)}), listed({Value(((-L__64583) + 4.0)), Value(0.0)}), listed({Value((L__64583 - 7.0)), Value(0.0)}), listed({Value((L__64583 - 5.4)), Value(1.4)})}), listed({Value(140.0), Value(58.0), Value(48.0)}), Value(false)}; invoke(t149512, NM(487), SITE(90412), t149513, uint32_t(3)); }); });
(void)({ const Value t149514 = P15_64581; ({ const Value t149515[] = {listed({listed({listed({Value(L__64583), Value(6.6)}), listed({Value((L__64583 + 15.0)), Value(11.4)})})}), listed({Value(150.0), Value(112.0), Value(72.0)}), Value(Jmax(1.2, (0.7 * num(get(T6_64578, NM(302), SITE(90413))))))}; invoke(t149514, NM(210), SITE(90414), t149515, uint32_t(3)); }); });
Value l_64585 = Value(array()); Value y__64586 = Value(array());
{ double e_64587 = 0.0;
for (; (e_64587 < n3_64582); (e_64587 = (e_64587 + 1.0))) {
{
double a2_64588 = ((L__64583 - 22.0) - ({ double t149518 = (e_64587 * ((L__64583 * 2.0) - 32.0)); (t149518 / ({ const double t149517 = (n3_64582 - 1.0); truthy(t149517) ? t149517 : 1.0; })); })); double h4_64589 = (44.0 - (5.0 * double((e_64587 == (n3_64582 - 1.0)))));
(void)({ const Value t149519 = l_64585; ({ const Value t149520[] = {listed({listed({Value(a2_64588), Value(6.0)}), listed({Value(a2_64588), Value(h4_64589)})})}; invoke(t149519, NM(2), SITE(90415), t149520, uint32_t(1)); }); });
if (((e_64587 < (n3_64582 - 1.0)) || (n3_64582 == 3.0))) {
for (Walk t149521(listed({Value(15.0), Value(23.0), Value(30.0), Value(36.0)})); t149521.next();) { Value b_64590 = t149521.now();
(void)({ const Value t149522 = y__64586; ({ const Value t149523[] = {listed({listed({Value(((a2_64588 - 10.0) + (num(b_64590) * 0.17))), b_64590}), listed({Value(((a2_64588 + 10.0) - (num(b_64590) * 0.17))), b_64590})})}; invoke(t149522, NM(2), SITE(90416), t149523, uint32_t(1)); }); });
}
}
(void)({ const Value t149524 = P15_64581; ({ const Value t149525[] = {listed({listed({listed({Value(a2_64588), Value(h4_64589)}), listed({Value((a2_64588 - 11.0)), Value(7.0)})}), listed({listed({Value(a2_64588), Value(h4_64589)}), listed({Value((a2_64588 + 13.0)), Value(7.0)})}), listed({listed({Value(a2_64588), Value((h4_64589 - 14.0))}), listed({Value((a2_64588 + 11.0)), Value(7.0)})}), listed({listed({Value(a2_64588), Value((h4_64589 - 14.0))}), listed({Value((a2_64588 - 8.0)), Value(7.0)})})}), get(P15_64581, NM(190), SITE(90417)), Value(0.55)}; invoke(t149524, NM(210), SITE(90418), t149525, uint32_t(3)); }); });
}
} }
(void)({ const Value t149526 = P15_64581; ({ const Value t149527[] = {l_64585, listed({Value(168.0), Value(130.0), Value(86.0)}), Value(Jmax(1.2, (0.75 * num(get(T6_64578, NM(302), SITE(90419))))))}; invoke(t149526, NM(210), SITE(90420), t149527, uint32_t(3)); }); });
(void)({ const Value t149528 = P15_64581; ({ const Value t149529[] = {y__64586, listed({Value(150.0), Value(116.0), Value(80.0)}), Value(Jmax(1.0, (0.45 * num(get(T6_64578, NM(302), SITE(90421))))))}; invoke(t149528, NM(210), SITE(90422), t149529, uint32_t(3)); }); });
(void)({ const Value t149530 = P15_64581; ({ const Value t149531[] = {Value(((-L__64583) + 8.0)), Value(6.4), Value(12.0), Value(2.4), listed({Value(150.0), Value(104.0), Value(66.0)})}; invoke(t149530, NM(488), SITE(90423), t149531, uint32_t(5)); }); });
(void)({ const Value t149532 = P15_64581; ({ const Value t149533[] = {Value(((-L__64583) + 8.0)), Value(2.8), Value(10.0), Value(1.0), Value(7.0), Value(0.0), Value(0.8), Value(0.8), get(i_64577, NM(516), SITE(90424)), made(SHAPE(514), {Value(1.0)})}; invoke(t149532, NM(495), SITE(90425), t149533, uint32_t(10)); }); });
{ double e_64591 = 0.0;
for (; (e_64591 <= 22.0); (e_64591 = (e_64591 + 1.0))) {
{
double u_64592 = (e_64591 / 22.0);
(void)({ const Value t149535 = P15_64581; ({ const Value t149536[] = {({ const Value t149537[] = {Value((-L__64583)), Value((L__64583 + 15.0)), Value(u_64592)}; call(G.mix3_265, undefined, t149537, uint32_t(3)); }), Value(((40.0 - (30.0 * std::fabs((u_64592 - 0.5)))) + (3.0 * std::sin((e_64591 * 2.2))))), Value(1.3), listed({Value(255.0), Value(226.0), Value(160.0)}), Value((less(({ const Value t149538 = T6_64578; ({ const Value t149539[] = {Value(4.0)}; invoke(t149538, NM(61), SITE(90426), t149539, uint32_t(1)); }); }), Value(0.6), 0) ? 0.8 : 0.0))}; invoke(t149535, NM(133), SITE(90427), t149536, uint32_t(5)); }); });
}
} }
(void)({ const Value t149540[] = {K2_64576, P15_64581, Value((-L__64583)), Value(L__64583), Value(2.0)}; call(G.mirror3_1042, undefined, t149540, uint32_t(5)); });
return undefined;
}
// conveyor 44335
Value w9920(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64745 = c[0]; Value i_64746 = c[1]; Value T6_64747 = c[2]; 
Value P15_64748 = f419(K2_64745, T6_64747, made(SHAPE(273), {Value((less(({ const Value t150060 = T6_64747; ({ const Value t150061[] = {Value(1.0)}; invoke(t150060, NM(61), SITE(90739), t150061, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value q2_64749 = listed({Value(172.0), Value(170.0), Value(158.0)}); double n3_64751 = 26.0; double a0_64752 = (-250.0); double a1_64753 = 250.0; Value up6_64754 = Value(array()); Value lo_64755 = Value(array());
{ double e_64757 = 0.0;
for (; (e_64757 <= n3_64751); (e_64757 = (e_64757 + 1.0))) {
{
Value a2_64758 = ({ const Value t150063[] = {Value(a0_64752), Value(a1_64753), Value((e_64757 / n3_64751))}; call(G.mix3_265, undefined, t150063, uint32_t(3)); });
(void)({ const Value t150064 = up6_64754; ({ const Value t150065[] = {listed({a2_64758, Value((f9921(a2_64758) + 11.0))})}; invoke(t150064, NM(2), SITE(90740), t150065, uint32_t(1)); }); });
(void)({ const Value t150066 = lo_64755; ({ const Value t150067[] = {listed({a2_64758, Value((f9921(a2_64758) - 3.0))})}; invoke(t150066, NM(2), SITE(90741), t150067, uint32_t(1)); }); });
}
} }
(void)({ const Value t150068 = P15_64748; ({ const Value t150069[] = {up6_64754, lo_64755, Value(40.0), q2_64749, Value(0.9)}; invoke(t150068, NM(497), SITE(90742), t150069, uint32_t(5)); }); });
(void)({ const Value t150070 = P15_64748; ({ const Value t150071[] = {listed({up6_64754, lo_64755, ({ const Value t150072 = up6_64754; ({ const Value t150073[] = {Value(function(w9922, "", 1, {}, 2))}; invoke(t150072, NM(16), SITE(90743), t150073, uint32_t(1)); }); })}), q2_64749, Value(Jmax(1.1, (2.0 * num(get(T6_64747, NM(302), SITE(90744))))))}; invoke(t150070, NM(210), SITE(90745), t150071, uint32_t(3)); }); });
for (Walk t150074(listed({Value((-140.0)), Value(110.0)})); t150074.next();) { Value a2_64761 = t150074.now();
{
(void)({ const Value t150075 = P15_64748; ({ const Value t150076[] = {listed({listed({Value((num(a2_64761) - 24.0)), Value(0.0)}), listed({Value((num(a2_64761) - 4.0)), Value((f9921(a2_64761) - 3.0))})}), listed({listed({add(a2_64761, Value(24.0)), Value(0.0)}), listed({add(a2_64761, Value(4.0)), Value((f9921(a2_64761) - 3.0))})}), Value(5.0), q2_64749, Value(1.2)}; invoke(t150075, NM(497), SITE(90746), t150076, uint32_t(5)); }); });
(void)({ const Value t150077 = P15_64748; ({ const Value t150078[] = {Value((num(a2_64761) - 30.0)), Value(0.0), Value(60.0), Value(6.0), listed({Value(92.0), Value(94.0), Value(94.0)})}; invoke(t150077, NM(488), SITE(90747), t150078, uint32_t(5)); }); });
}
}
(void)({ const Value t150079 = P15_64748; ({ const Value t150080[] = {Value(250.0), Value((f9921(Value(250.0)) + 2.0)), Value(330.0), Value(74.0), Value(4.0), q2_64749}; invoke(t150079, NM(489), SITE(90748), t150080, uint32_t(6)); }); });
(void)({ const Value t150081 = P15_64748; ({ const Value t150082[] = {Value((a0_64752 - 20.0)), Value((f9921(Value(a0_64752)) - 8.0)), Value(24.0), Value(20.0), listed({Value(150.0), Value(152.0), Value(150.0)})}; invoke(t150081, NM(488), SITE(90749), t150082, uint32_t(5)); }); });
(void)({ const Value t150083 = P15_64748; ({ const Value t150084[] = {Value((a0_64752 - 18.0)), Value((f9921(Value(a0_64752)) - 4.0)), Value(4.0), Value(3.0), Value(5.0), Value(5.0), Value(2.4), Value(2.0), get(i_64746, NM(516), SITE(90750)), made(SHAPE(514), {Value(1.0)})}; invoke(t150083, NM(495), SITE(90751), t150084, uint32_t(10)); }); });
(void)({ const Value t150085 = P15_64748; ({ const Value t150086[] = {listed({listed({Value(290.0), Value((-4.0))}), listed({Value(330.0), Value(50.0)}), listed({Value(380.0), Value((-4.0))})}), listed({Value(150.0), Value(134.0), Value(100.0)})}; invoke(t150085, NM(487), SITE(90752), t150086, uint32_t(2)); }); });
{ double e_64762 = 0.0;
for (; (e_64762 < 12.0); (e_64762 = (e_64762 + 1.0))) {
(void)({ const Value t150088 = P15_64748; ({ const Value t150089[] = {({ const Value t150090[] = {Value(a0_64752), Value(a1_64753), Value((e_64762 / 11.0))}; call(G.mix3_265, undefined, t150090, uint32_t(3)); }), Value((f9921(({ const Value t150091[] = {Value(a0_64752), Value(a1_64753), Value((e_64762 / 11.0))}; call(G.mix3_265, undefined, t150091, uint32_t(3)); })) + 12.0)), Value(1.6), listed({Value(255.0), Value(236.0), Value(196.0)}), Value(0.95), Value(0.3)}; invoke(t150088, NM(133), SITE(90753), t150089, uint32_t(6)); }); });
} }
(void)({ const Value t150092 = P15_64748; ({ const Value t150093[] = {Value((-140.0)), Value(76.0), Value(2.2), listed({Value(226.0), Value(60.0), Value(50.0)})}; invoke(t150092, NM(133), SITE(90754), t150093, uint32_t(4)); }); });
return undefined;
}
// function 44891
Value w9960(const Call& c) { (void)c;     Value a2_65067 = c[0]; 
return listed({listed({a2_65067, Value(0.0)}), listed({a2_65067, Value(7.0)})});
}
// function 45002
Value w9979(const Call& c) { (void)c;     Value __65180 = c[0]; Value s2_65181 = c[1]; 
return ({ const Value t151336 = global(NM(122), SITE(91454)); ({ const Value t151337[] = {made(SHAPE(6), {Value(30.0)}), Value(function(w9980, "", 2, {s2_65181}, 2))}; invoke(t151336, NM(123), SITE(91455), t151337, uint32_t(2)); }); });
}
// fruit 45006
Value w9981(const Call& c) { (void)c;     Value kind3_65186 = c[0]; 
return Value(function(w9982, "", 3, {kind3_65186}, 2));
}
// on14 45311
double f10017(Value X_65418, Value sd_65401, Value K2_65392) { Globals& G = *now_; 
return ({ Value t151904 = ({ const Value t151901[] = {sd_65401, X_65418}; call(G.pit_1330, undefined, t151901, uint32_t(2)); }); (num(t151904) * num(({ const Value t151902 = get(K2_65392, NM(515), SITE(91843)); ({ const Value t151903[] = {X_65418, Value(function(w10018, "", 1, {}, 2))}; invoke(t151902, NM(267), SITE(91844), t151903, uint32_t(2)); }); }))); });
}
Value w10017(const Call& c) { (void)c; const Value sd_65401 = c.fn->held_()[0]; const Value K2_65392 = c.fn->held_()[1]; return Value(f10017(c[0], sd_65401, K2_65392)); }
// species 45912
Value w10062(const Call& c) { (void)c;     Value r4_65581 = c[0]; 
return (less(r4_65581, Value(0.5), 0) ? listed({TX(225), Value(6.0), Value(11.0)}) : (less(r4_65581, Value(0.7), 0) ? listed({TX(1981), Value(12.0), Value(18.0)}) : listed({TX(24), Value(1.5), Value(3.0)})));
}
// inside4 46314
Value w10084(const Call& c) { Globals& G = *now_; (void)c;     Value P15_65637 = c[0]; Value K2_65638 = c[1]; Value a2_65639 = c[2]; Value b_65640 = c[3]; Value w_65641 = c[4]; Value h4_65642 = c[5]; Value i_65643 = c[6]; 

{ double r4_65647 = 0.0;
for (; (r4_65647 < 2.0); (r4_65647 = (r4_65647 + 1.0))) {
{
Value y_65648 = add(b_65640, Value((num(h4_65642) * (0.38 + (0.32 * r4_65647)))));
(void)({ const Value t152229 = P15_65637; ({ const Value t152230[] = {add(a2_65639, Value(0.1)), y_65648, Value((num(w_65641) - 0.2)), Value(0.05), f10085(listed({Value(104.0), Value(92.0), Value(80.0)}), K2_65638), Value(false)}; invoke(t152229, NM(488), SITE(92081), t152230, uint32_t(6)); }); });
{ double e_65649 = 0.0;
for (; ({ double t152232 = e_65649; (t152232 < ((num(w_65641) / 0.26) - 1.0)); }); (e_65649 = (e_65649 + 1.0))) {
if (less(({ const Value t152233[] = {i_65643, Value(r4_65647), Value(e_65649)}; call(G.hash_268, undefined, t152233, uint32_t(3)); }), Value(0.78), 0)) {
(void)({ const Value t152234 = P15_65637; ({ const Value t152235[] = {({ Value t152236 = add(a2_65639, Value(0.16)); add(t152236, Value((e_65649 * 0.26))); }), add(y_65648, Value(0.05)), Value((0.1 + (0.08 * num(({ const Value t152237[] = {i_65643, Value(e_65649), Value((r4_65647 + 3.0))}; call(G.hash_268, undefined, t152237, uint32_t(3)); }))))), Value((num(h4_65642) * (0.1 + (0.12 * num(({ const Value t152238[] = {i_65643, Value(e_65649), Value((r4_65647 + 5.0))}; call(G.hash_268, undefined, t152238, uint32_t(3)); })))))), f10085(({ Value t152240 = listed({listed({Value(150.0), Value(70.0), Value(58.0)}), listed({Value(86.0), Value(118.0), Value(84.0)}), listed({Value(190.0), Value(160.0), Value(90.0)}), listed({Value(90.0), Value(110.0), Value(140.0)})}); element(t152240, double(i32((num(({ const Value t152239[] = {i_65643, Value(e_65649), Value((r4_65647 + 7.0))}; call(G.hash_268, undefined, t152239, uint32_t(3)); })) * 4.0)) | i32(0.0))); }), K2_65638), Value(false)}; invoke(t152234, NM(488), SITE(92082), t152235, uint32_t(6)); }); });
}
} }
}
} }
Value X_65645 = add(a2_65639, Value((num(w_65641) * (0.3 + (0.4 * num(({ const Value t152241[] = {i_65643, Value(9.0)}; call(G.hash_268, undefined, t152241, uint32_t(2)); })))))));
(void)({ const Value t152242 = P15_65637; ({ const Value t152243[] = {listed({listed({Value((num(X_65645) - 0.27)), b_65640}), listed({Value((num(X_65645) - 0.24)), add(b_65640, Value((num(h4_65642) * 0.42)))}), listed({Value((num(X_65645) - 0.08)), add(b_65640, Value((num(h4_65642) * 0.52)))}), listed({add(X_65645, Value(0.08)), add(b_65640, Value((num(h4_65642) * 0.52)))}), listed({add(X_65645, Value(0.24)), add(b_65640, Value((num(h4_65642) * 0.42)))}), listed({add(X_65645, Value(0.27)), b_65640})}), f10085(listed({Value(214.0), Value(210.0), Value(200.0)}), K2_65638), Value(false)}; invoke(t152242, NM(487), SITE(92083), t152243, uint32_t(3)); }); });
(void)({ const Value t152244 = P15_65637; ({ const Value t152245[] = {X_65645, add(add(b_65640, Value((num(h4_65642) * 0.52))), Value(0.13)), Value(0.13), f10085(listed({Value(176.0), Value(134.0), Value(110.0)}), K2_65638), Value(false)}; invoke(t152244, NM(349), SITE(92084), t152245, uint32_t(5)); }); });
return undefined;
}
// function 46917
Value w10135(const Call& c) { (void)c;     Value a2_65991 = c[0]; 
return listed({listed({a2_65991, Value(0.0)}), listed({a2_65991, Value(1.1)})});
}
// function 49329
Value w10290(const Call& c) { (void)c;     Value i_66651 = c[0]; 
return Value(equal(get(i_66651, NM(83), SITE(93563)), TX(486)));
}
// tipOf 50265
Value w10377(const Call& c) { Globals& G = *now_; (void)c;     Value a2_67117 = c[0]; Value j_67118 = c[1]; 
return Value(({ double t155289 = (num(j_67118) / G.G3_1607); (t155289 / (1.0 + ({ double t155288 = ({ double t155287 = (num(a2_67117) * num(a2_67117)); (t155287 / G.G3_1607); }); (t155288 / G.G3_1607); }))); }));
}
// function 50593
Value w10396(const Call& c) { (void)c;     Value q2_67157 = c[0]; Value i_67158 = c[1]; 
return listed({get(q2_67157, NM(817), SITE(94092)), get(q2_67157, NM(522), SITE(94093)), add(i_67158, Value(2.0))});
}
// tuk 50594
Value w10397(const Call& c) { Globals& G = *now_; (void)c;      
return listed({listed({get(({ const Value t155345[] = {TX(175)}; call(G.posed_1661, undefined, t155345, uint32_t(1)); }), NM(817), SITE(94094)), Value(0.0), Value(1.0)}), listed({({ const Value t155346[] = {get(({ const Value t155347[] = {Value(0.0), Value(0.0)}; call(G.sits_1645, undefined, t155347, uint32_t(2)); }), NM(817), SITE(94095)), Value((-1.42)), Value(1.5)}; call(G.placed2_1646, undefined, t155346, uint32_t(3)); }), Value((-24.0)), Value(2.0)}), listed({({ const Value t155348[] = {get(({ const Value t155349[] = {Value(0.0), Value(1.0)}; call(G.sits_1645, undefined, t155349, uint32_t(2)); }), NM(817), SITE(94096)), Value((-0.72)), Value(1.48)}; call(G.placed2_1646, undefined, t155348, uint32_t(3)); }), Value(22.0), Value(3.0)})});
}
// asphalt 53115
Value w10606(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68027 = c[0]; Value W9_68028 = c[1]; 
Value w_68029 = get(get(self, NM(807), SITE(96358)), NM(4), SITE(96359)); double X_68030 = (({ Value t157596 = get(o_68027, NM(370), SITE(96360)); (num(t157596) * num(get(o_68027, NM(296), SITE(96361)))); }) * Jmin(num(W9_68028), 4.0)); Value l_68031 = listed({({ const Value t157597 = w_68029; ({ const Value t157598[] = {get(o_68027, NM(103), SITE(96362))}; invoke(t157597, NM(661), SITE(96363), t157598, uint32_t(1)); }); }), ({ const Value t157599 = w_68029; ({ const Value t157600[] = {add(get(o_68027, NM(103), SITE(96364)), Value((X_68030 / 2.0)))}; invoke(t157599, NM(661), SITE(96365), t157600, uint32_t(1)); }); }), ({ const Value t157601 = w_68029; ({ const Value t157602[] = {add(get(o_68027, NM(103), SITE(96366)), Value(X_68030))}; invoke(t157601, NM(661), SITE(96367), t157602, uint32_t(1)); }); })});
double lo_68032 = 0.0; double hi_68033 = 99.0; bool rail4_68034 = false;
for (Walk t157603(l_68031); t157603.next();) { Value q3_68036 = t157603.now();
{
(void)(lo_68032 = ({ double t157605 = lo_68032; Jmax(t157605, num(({ const Value t157604[] = {q3_68036}; call(G.nearOf_298, undefined, t157604, uint32_t(1)); }))); }));
(void)(hi_68033 = ({ double t157607 = hi_68033; Jmin(t157607, num(({ const Value t157606[] = {q3_68036}; call(G.farOf_299, undefined, t157606, uint32_t(1)); }))); }));
if (less(get(q3_68036, NM(740), SITE(96368)), Value(0.02), 1)) {
(void)(rail4_68034 = true);
}
}
}
if (rail4_68034) {
for (Walk t157608(l_68031); t157608.next();) { Value q3_68037 = t157608.now();
if (less(get(o_68027, NM(370), SITE(96369)), Value(0.0), 1)) {
(void)(hi_68033 = ({ double t157611 = hi_68033; Jmin(t157611, (({ double t157610 = G.OURS_289; (t157610 + ({ double t157609 = G.LANE_288; (t157609 * (num(get(q3_68037, NM(126), SITE(96370))) - 1.0)); })); }) + 1.9)); }));
} else {
(void)(lo_68032 = ({ double t157613 = lo_68032; Jmax(t157613, (num(({ const Value t157612[] = {q3_68037}; call(G.base_295, undefined, t157612, uint32_t(1)); })) - 1.9)); }));
}
}
}
Value q2_68035 = element(l_68031, 0.0);
return made(SHAPE(1651), {Value(lo_68032), Value(hi_68033), Value(rail4_68034), q2_68035, Value((num(({ double t157617 = ({ double t157615 = G.OURS_289; (t157615 + ({ double t157614 = G.LANE_288; (t157614 * (num(get(q2_68035, NM(126), SITE(96371))) - 1.0)); })); }); add(Value(t157617), ({ const Value t157616[] = {q2_68035}; call(G.base_295, undefined, t157616, uint32_t(1)); })); })) / 2.0))});
}
// fieldwork 54764
Value w10735(const Call& c) { Globals& G = *now_; (void)c;     Value id_68852 = c[0]; Value now4_68853 = c[1]; 
Value l_68854 = element(G.FIELDS2_1804, id_68852); double q2_68855 = (truthy(({ const Value t159973 = l_68854; !truthy(t159973) ? t159973 : ({ const Value t159971 = l_68854; ({ const Value t159972[] = {Value(function(w10736, "", 1, {now4_68853}, 2))}; invoke(t159971, NM(73), SITE(98777), t159972, uint32_t(1)); }); }); })) ? 1.0 : 0.3); Value h4_68856 = ({ const Value t159974 = get(now4_68853, NM(633), SITE(98778)); !t159974.none() ? t159974 : Value(12.0); });
return Value(({ double t159979 = ({ double t159977 = (q2_68855 * num(({ const Value t159975[] = {Value((1.6 - (3.0 * num(({ const Value t159976 = get(now4_68853, NM(65), SITE(98779)); truthy(t159976) ? t159976 : Value(0.0); })))))}; call(G.clamp4_264, undefined, t159975, uint32_t(1)); }))); (t159977 * ((less(h4_68856, Value(5.0), 0) || less(h4_68856, Value(21.5), 1)) ? 0.0 : 1.0)); }); (t159979 * (less(({ const Value t159978 = get(now4_68853, NM(729), SITE(98780)); truthy(t159978) ? t159978 : Value(0.0); }), Value(0.3), 1) ? 0.3 : 1.0)); }));
}
// function 56703
Value w10843(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value k_69493 = c.fn->held_()[0];   
Value l_69494 = ({ const Value t162190 = get(self, NM(4), SITE(101466)); ({ const Value t162191[] = {Value(((num(k_69493) * 1000.0) - 260.0)), Value(((num(k_69493) * 1000.0) + 1260.0))}; invoke(t162190, NM(100), SITE(101467), t162191, uint32_t(2)); }); });
return made(SHAPE(1682), {f10844(Value(function(w10845, "", 1, {}, 2)), l_69494), f10844(Value(function(w10846, "", 1, {}, 2)), l_69494), f10844(Value(function(w10847, "", 1, {}, 2)), l_69494), f10844(Value(function(w10848, "", 1, {}, 2)), l_69494), f10844(Value(function(w10849, "", 1, {}, 2)), l_69494)});
}
// function 57056
Value w10922(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value S03_69903 = c.fn->held_()[0]; const Value dirt2_69910 = c.fn->held_()[1]; const Value j_69902 = c.fn->held_()[2]; const Value line10_69907 = c.fn->held_()[3];  Value h4_69916 = c[0]; 
Value X_69917 = add(S03_69903, Value(({ Value t162951 = ({ const Value t162950[] = {Value(0.0)}; call(h4_69916, undefined, t162950, uint32_t(1)); }); (num(t162951) * G.CELL8_1858); })));
double n3_69918 = double(i32((10.0 + (12.0 * num(({ const Value t162952[] = {Value(1.0)}; call(h4_69916, undefined, t162952, uint32_t(1)); }))))) | i32(0.0)); double c2_69919 = (less(({ const Value t162953[] = {Value(2.0)}; call(h4_69916, undefined, t162953, uint32_t(1)); }), Value(0.6), 0) ? 0.0 : G.LANE_288); double u_69920 = (0.55 + (0.28 * num(({ const Value t162954[] = {Value(3.0)}; call(h4_69916, undefined, t162954, uint32_t(1)); }))));
if ((!truthy(({ const Value t162955[] = {X_69917}; call(dirt2_69910, undefined, t162955, uint32_t(1)); })) || !truthy(({ const Value t162956[] = {add(X_69917, Value((n3_69918 * u_69920)))}; call(dirt2_69910, undefined, t162956, uint32_t(1)); })))) {
return undefined;
}
{ double i_69921 = 0.0;
for (; (i_69921 < n3_69918); (i_69921 = (i_69921 + 1.0))) {
{
Value m3_69922 = ({ const Value t162958[] = {Value(((M_PI * (i_69921 + 0.5)) / n3_69918))}; call(G.sin2_1870, undefined, t162958, uint32_t(1)); }); double a2_69923 = ({ double t162961 = (1.5 * (0.5 + (0.5 * num(m3_69922)))); (t162961 * (0.8 + (0.3 * num(({ const Value t162959 = self; ({ const Value t162960[] = {Value(207.0), j_69902, Value(i_69921)}; invoke(t162959, NM(140), SITE(101767), t162960, uint32_t(3)); }); }))))); });
(void)({ const Value t162962[] = {listed({listed({X_69917, Value((c2_69919 - a2_69923))}), listed({({ Value t162965 = X_69917; add(t162965, Value(((num(({ const Value t162963 = self; ({ const Value t162964[] = {Value(208.0), j_69902, Value(i_69921)}; invoke(t162963, NM(140), SITE(101768), t162964, uint32_t(3)); }); })) - 0.5) * 0.16))); }), Value((c2_69919 + (a2_69923 * 0.9)))})}), Value(0.16), Value(0.9), made(SHAPE(1689), {Value(1.0)})}; call(line10_69907, undefined, t162962, uint32_t(4)); });
(void)(X_69917 = ({ Value t162968 = X_69917; add(t162968, Value((u_69920 * (0.85 + (0.3 * num(({ const Value t162966 = self; ({ const Value t162967[] = {Value(209.0), j_69902, Value(i_69921)}; invoke(t162966, NM(140), SITE(101769), t162967, uint32_t(3)); }); }))))))); }));
}
} }
return undefined;
}
// thumb 57190
Value w10963(const Call& c) { Globals& G = *now_; (void)c;     Value t_70048 = c[0]; 
return made(SHAPE(1705), {listed({Value(0.48), Value((-0.04))}), G.E_1901, Value((0.1 * num(({ const Value t163202[] = {Value((num(t_70048) * 4.0))}; call(G.sin3_1887, undefined, t163202, uint32_t(1)); }))))});
}
// sittalk 57253
Value w10986(const Call& c) { Globals& G = *now_; (void)c;     Value t_70085 = c[0]; 
return made(SHAPE(1713), {Value(0.47), listed({Value((0.32 + (0.08 * num(({ const Value t163257[] = {Value((num(t_70085) * 2.2))}; call(G.sin3_1887, undefined, t163257, uint32_t(1)); }))))), Value(((-0.2) + (0.12 * num(({ const Value t163258[] = {Value((num(t_70085) * 3.0))}; call(G.sin3_1887, undefined, t163258, uint32_t(1)); })))))}), listed({Value(0.26), Value((-0.34))}), listed({listed({Value(0.46), Value(0.0)}), listed({Value(0.4), Value(0.0)})}), Value((0.07 * num(({ const Value t163259[] = {Value((num(t_70085) * 2.0))}; call(G.sin3_1887, undefined, t163259, uint32_t(1)); }))))});
}
// foot_ 58497
Value w11094(const Call& c) { Globals& G = *now_; (void)c;     Value ph_70270 = c[0]; Value S44_70271 = c[1]; Value duty_70272 = c[2]; Value up6_70273 = c[3]; 
double p_70274 = (num(ph_70270) - num(({ const Value t163588[] = {ph_70270}; call(G.floor2_1917, undefined, t163588, uint32_t(1)); })));
if (less(Value(p_70274), duty_70272, 0)) {
return listed({Value((num(S44_70271) * (1.0 - ((2.0 * p_70274) / num(duty_70272))))), Value(0.0)});
}
double q2_70275 = ({ double t163589 = (p_70274 - num(duty_70272)); (t163589 / (1.0 - num(duty_70272))); }); double e_70276 = ((q2_70275 * q2_70275) * (3.0 - (2.0 * q2_70275)));
return listed({Value((num(S44_70271) * ((-1.0) + (2.0 * e_70276)))), Value((num(up6_70273) * Jpow(num(({ const Value t163590[] = {Value((q2_70275 * num(G.PI4_1918)))}; call(G.sin4_1909, undefined, t163590, uint32_t(1)); })), 1.2)))});
}
// reach3 61043
Value w11132(const Call& c) { (void)c;     Value q2_70433 = c[0]; 
Value x_70434 = Value(0.0); Value y_70435 = Value(0.0); double low9_70436 = 9.0;
double s2_70437 = std::sin((-num(get(q2_70433, NM(1001), SITE(102056))))); double k_70438 = std::cos(num(get(q2_70433, NM(1001), SITE(102057))));
for (Walk t163845(({ const Value t163847 = get(q2_70433, NM(140), SITE(102058)); ({ const Value t163848[] = {regex(TX(11877), "g")}; invoke(t163847, NM(2501), SITE(102059), t163848, uint32_t(1)); }); })); t163845.next();) { const Value t163846 = listOf(t163845.now()); Value t_70441 = element(t163846, 1.0); Value n3_70442 = element(t163846, 2.0);
{
Value v_70443 = ({ const Value t163852 = ({ const Value t163851 = ({ const Value t163849 = n3_70442; ({ const Value t163850[] = {regex(TX(7215), "g")}; invoke(t163849, NM(309), SITE(102060), t163850, uint32_t(1)); }); }); truthy(t163851) ? t163851 : Value(array()); }); ({ const Value t163853[] = {global(NM(305), SITE(102061))}; invoke(t163852, NM(16), SITE(102062), t163853, uint32_t(1)); }); });
if (equal(t_70441, TX(2091))) {
(void)(x_70434 = element(v_70443, 0.0));
} else {
if (equal(t_70441, TX(1828))) {
(void)(y_70435 = element(v_70443, 0.0));
} else {
{
(void)(x_70434 = element(v_70443, (num(lengthOf(v_70443, SITE(102063))) - 2.0)));
(void)(y_70435 = element(v_70443, (num(lengthOf(v_70443, SITE(102064))) - 1.0)));
}
}
}
(void)(low9_70436 = ({ double t163855 = low9_70436; Jmin(t163855, ({ double t163854 = (num(x_70434) * s2_70437); (t163854 + (num(y_70435) * k_70438)); })); }));
}
}
double need3_70439 = Jmax(0.0, (num(({ double t163856 = low9_70436; add(Value(t163856), element(get(q2_70433, NM(124), SITE(102065)), 1.0)); })) - 0.05)); double dip2_70440 = Jmin((0.07 * num(get(q2_70433, NM(227), SITE(102066)))), need3_70439);
(void)({ const double t163857 = Jmin(0.45, ((need3_70439 - dip2_70440) / Jmax(0.1, (-low9_70436)))); set(q2_70433, NM(282), Value(t163857), SITE(102067)); t163857; });
return Value(dip2_70440);
}
// coat 61667
Value w11179(const Call& c) { Globals& G = *now_; (void)c;     Value id_70585 = c[0]; 
return made(SHAPE(1750), {({ const Value t164144[] = {({ const Value t164145 = G.KIDS_2059; ({ const Value t164146[] = {G.TOPS_2057}; invoke(t164145, NM(358), SITE(102289), t164146, uint32_t(1)); }); }), id_70585, Value(8120.0)}; call(G.q_2062, undefined, t164144, uint32_t(3)); }), ({ const Value t164147[] = {G.BOOTS_2060, id_70585, Value(8121.0)}; call(G.q_2062, undefined, t164147, uint32_t(3)); }), ({ const Value t164148[] = {G.PACKS_2061, id_70585, Value(8122.0)}; call(G.q_2062, undefined, t164148, uint32_t(3)); }), (less(({ const Value t164149[] = {id_70585, Value(8123.0)}; call(G.hash_268, undefined, t164149, uint32_t(2)); }), Value(0.5), 0) ? TX(1088) : Value(0.0))});
}
// past 63376
bool f11315(Value q2_71207, Value hit3_71178, Value g_71157) { 
return (!truthy(get(q2_71207, NM(1080), SITE(103952))) || ({ Value t166402 = get(q2_71207, NM(710), SITE(103953)); less(t166402, Value(({ double t166401 = ({ double t166400 = (truthy(hit3_71178) ? ({ Value t166399 = ({ Value t166398 = get(get(hit3_71178, NM(488), SITE(103954)), NM(7), SITE(103955)); add(t166398, get(get(hit3_71178, NM(488), SITE(103956)), NM(60), SITE(103957))); }); (num(t166399) - num(get(g_71157, NM(103), SITE(103958)))); }) : 5.0); (t166400 + (num(get(g_71157, NM(85), SITE(103959))) / 2.0)); }); (t166401 + (truthy(get(get(q2_71207, NM(1080), SITE(103960)), NM(568), SITE(103961))) ? 4.0 : 1.0)); })), 1); }));
}
// function 63402
Value w11319(const Call& c) { (void)c;   const Value t_71218 = c.fn->held_()[0];  Value e_71219 = c[0]; 
return Value(({ Value t166415 = get(e_71219, NM(488), SITE(103974)); f1181(t166415, get(t_71218, NM(488), SITE(103975)), Value(0.05), Value(0.05)); }));
}
// merge 63496
Value w11326(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_71250 = c[0]; Value i_71251 = c[1]; Value dt_71252 = c[2]; 
if (truthy(({ const Value t166459 = get(g_71250, NM(478), SITE(104020)); truthy(t166459) ? t166459 : Value(!truthy(({ Value t166457; t166457 = ({ const Value t166458 = get(self, NM(670), SITE(104021)); if (t166458.none()) goto L166456; get(t166458, NM(117), SITE(104022)); }); L166456: t166457; }))); }))) {
return Value(true);
}
(void)({ const Value t166462 = ({ Value t166461 = ({ const Value t166460 = get(g_71250, NM(1576), SITE(104023)); truthy(t166460) ? t166460 : Value(0.0); }); add(t166461, (less(get(g_71250, NM(296), SITE(104024)), Value(0.5), 0) ? dt_71252 : Value(0.0))); }); set(g_71250, NM(1576), t166462, SITE(104025)); t166462; });
if (less(get(g_71250, NM(1576), SITE(104026)), Value(25.0), 1)) {
return Value(({ const bool t166463 = true; set(g_71250, NM(478), Value(t166463), SITE(104027)); t166463; }));
}
for (Walk t166464(get(get(self, NM(670), SITE(104028)), NM(117), SITE(104029))); t166464.next();) { Value o_71253 = t166464.now();
if (((less(get(o_71253, NM(370), SITE(104030)), Value(0.0), 1) && less(({ const Value t166465 = get(o_71253, NM(81), SITE(104031)); !t166465.none() ? t166465 : Value(0.0); }), Value(0.7), 0)) && !truthy(get(o_71253, NM(757), SITE(104032))))) {
{
Value m3_71254 = add(({ Value t166466 = get(i_71251, NM(103), SITE(104033)); add(t166466, get(G.STOP_1423, NM(123), SITE(104034))); }), Value(90.0)); double his2_71255 = ({ double t166467 = (num(m3_71254) - num(get(o_71253, NM(103), SITE(104035)))); (t166467 / Jmax(4.0, num(get(o_71253, NM(296), SITE(104036))))); }); double mine7_71256 = ({ double t166468 = (num(m3_71254) - num(get(g_71250, NM(103), SITE(104037)))); (t166468 / Jmax(9.0, num(add(get(g_71250, NM(296), SITE(104038)), Value(5.0))))); });
if (((less(get(o_71253, NM(103), SITE(104039)), m3_71254, 0) && (his2_71255 < (mine7_71256 + 1.5))) && ({ Value t166469 = get(o_71253, NM(103), SITE(104040)); less(t166469, Value((num(get(g_71250, NM(103), SITE(104041))) - 500.0)), 1); }))) {
return Value(false);
}
}
}
}
return Value((({ Value t166471 = get(g_71250, NM(103), SITE(104043)); less(t166471, add(get(i_71251, NM(103), SITE(104044)), Value(140.0)), 1); }) ? ({ const bool t166470 = true; set(g_71250, NM(478), Value(t166470), SITE(104042)); t166470; }) : true));
}
// stall 63982
Value w11354(const Call& c) { (void)c;     Value o_71345 = c[0]; Value t166770 = c[1]; if (t166770.undef()) t166770 = TX(1125); Value eat_71346 = t166770; 
return Value(function(w11355, "", 1, {o_71345, eat_71346}, 0));
}
// function 67713
static Sleeper g11404(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; const Value q2_71474 = c.fn->held_()[0]; const Value a2_71472 = c.fn->held_()[1]; const Value b_71473 = c.fn->held_()[2];  
while (truthy(({ const Value t167329 = get(q2_71474, NM(220), SITE(104679)); !truthy(t167329) ? t167329 : Value(!truthy(get(a2_71472, NM(1144), SITE(104680)))); }))) {
{
(void)({ const bool t167331 = !!truthy(({ const Value t167330 = get(a2_71472, NM(1167), SITE(104681)); truthy(t167330) ? t167330 : get(a2_71472, NM(638), SITE(104682)); })); set(b_71473, NM(1167), Value(t167331), SITE(104683)); t167331; });
(void)({ const Value t167333 = ({ Value t167332 = get(a2_71472, NM(7), SITE(104684)); add(t167332, Value((num(get(a2_71472, NM(370), SITE(104685))) * 0.5))); }); set(b_71473, NM(7), t167333, SITE(104686)); t167333; });
(void)({ const double t167334 = (num(get(a2_71472, NM(522), SITE(104687))) - 0.05); set(b_71473, NM(522), Value(t167334), SITE(104688)); t167334; });
(void)(co_await Rest{undefined});
}
}
if (truthy(get(a2_71472, NM(1144), SITE(104689)))) {
(void)({ const bool t167335 = true; set(b_71473, NM(1144), Value(t167335), SITE(104690)); t167335; });
}
co_return undefined;
}
Value w11404(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11404(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68102
static Sleeper g11410(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_71488 = c[0]; 
Value a2_71489 = ({ const Value t167425 = S44_71488; ({ const Value t167426[] = {TX(1366), TX(78)}; invoke(t167425, NM(1138), SITE(104752), t167426, uint32_t(2)); }); });
(void)({ const Value t167427 = TX(1080); set(a2_71489, NM(84), t167427, SITE(104753)); t167427; });
{ double i_71490 = 0.0;
for (; (i_71490 < 7.0); (i_71490 = (i_71490 + 1.0))) {
{
(void)(co_await Each{({ const Value t167429 = a2_71489; ({ const Value t167430[] = {({ Value t167433 = get(S44_71488, NM(7), SITE(104754)); add(t167433, ({ const Value t167431 = S44_71488; ({ const Value t167432[] = {Value((-3.0)), Value(3.0)}; invoke(t167431, NM(126), SITE(104755), t167432, uint32_t(2)); }); })); }), get(S44_71488, NM(522), SITE(104756)), made(SHAPE(271), {Value(0.7)})}; invoke(t167429, NM(1136), SITE(104757), t167430, uint32_t(3)); }); })});
if (truthy(({ const Value t167434 = S44_71488; ({ const Value t167435[] = {Value(0.5)}; invoke(t167434, NM(124), SITE(104758), t167435, uint32_t(1)); }); }))) {
(void)({ const Value t167436 = S44_71488; ({ const Value t167437[] = {TX(588), Value((-26.0)), a2_71489}; invoke(t167436, NM(1122), SITE(104759), t167437, uint32_t(3)); }); });
}
(void)(co_await Each{({ const Value t167438 = a2_71489; ({ const Value t167439[] = {TX(588), ({ const Value t167440 = S44_71488; ({ const Value t167441[] = {Value(3.0), Value(7.0)}; invoke(t167440, NM(126), SITE(104760), t167441, uint32_t(2)); }); })}; invoke(t167438, NM(1140), SITE(104761), t167439, uint32_t(2)); }); })});
}
} }
(void)(co_await Each{({ const Value t167442 = a2_71489; ({ const Value t167443[] = {TX(1132), Value(3.0)}; invoke(t167442, NM(1140), SITE(104762), t167443, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t167444 = a2_71489; invoke(t167444, NM(690), SITE(104763), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w11410(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11410(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68345
static Sleeper g11427(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_71552 = c[0]; 
Value a2_71553 = ({ const Value t167875 = S44_71552; ({ const Value t167876[] = {({ const Value t167877 = S44_71552; ({ const Value t167878[] = {TX(1345), TX(1122), TX(1121)}; invoke(t167877, NM(1137), SITE(105083), t167878, uint32_t(3)); }); }), ({ const Value t167879 = S44_71552; ({ const Value t167880[] = {TX(13), TX(9)}; invoke(t167879, NM(1137), SITE(105084), t167880, uint32_t(2)); }); })}; invoke(t167875, NM(1138), SITE(105085), t167876, uint32_t(2)); }); }); Value c2_71554 = ({ const Value t167881 = S44_71552; ({ const Value t167882[] = {TX(1676), ({ Value t167883 = get(a2_71553, NM(7), SITE(105086)); add(t167883, Value((num(get(a2_71553, NM(370), SITE(105087))) * 0.7))); }), Value((num(get(S44_71552, NM(522), SITE(105088))) - 0.05)), made(SHAPE(280), {({ const Value t167884 = S44_71552; ({ const Value t167885[] = {TX(11925), TX(1314), TX(11783)}; invoke(t167884, NM(1137), SITE(105089), t167885, uint32_t(3)); }); })})}; invoke(t167881, NM(411), SITE(105090), t167882, uint32_t(4)); }); });
(void)({ const Value t167886 = S44_71552; ({ const Value t167887[] = {({ const Value t167888 = Value(function(w11428, "", 0, {a2_71553, c2_71554}, 0)); call(t167888, undefined, nullptr, uint32_t(0)); })}; invoke(t167886, NM(453), SITE(105091), t167887, uint32_t(1)); }); });
(void)({ const Value t167889 = TX(1378); set(a2_71553, NM(361), t167889, SITE(105092)); t167889; });
(void)({ const double t167890 = 1.0; set(a2_71553, NM(400), Value(t167890), SITE(105093)); t167890; });
(void)(co_await Each{({ const Value t167891 = a2_71553; ({ const Value t167892[] = {get(S44_71552, NM(7), SITE(105094)), get(S44_71552, NM(522), SITE(105095)), made(SHAPE(276), {Value(true), Value(1.0)})}; invoke(t167891, NM(1136), SITE(105096), t167892, uint32_t(3)); }); })});
if (truthy(({ const Value t167893 = S44_71552; ({ const Value t167894[] = {Value(0.6)}; invoke(t167893, NM(124), SITE(105097), t167894, uint32_t(1)); }); }))) {
{
(void)({ const Value t167895 = S44_71552; ({ const Value t167896[] = {TX(1677), Value((-22.0)), c2_71554}; invoke(t167895, NM(1122), SITE(105098), t167896, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t167897 = a2_71553; ({ const Value t167898[] = {TX(117), Value(3.0)}; invoke(t167897, NM(1140), SITE(105099), t167898, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t167899 = a2_71553; ({ const Value t167900[] = {TX(1678), ({ const Value t167901 = S44_71552; ({ const Value t167902[] = {Value(8.0), Value(16.0)}; invoke(t167901, NM(126), SITE(105100), t167902, uint32_t(2)); }); }), made(SHAPE(182), {TX(11926)})}; invoke(t167899, NM(1140), SITE(105101), t167900, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t167903 = a2_71553; ({ const Value t167904[] = {TX(117), Value(2.0)}; invoke(t167903, NM(1140), SITE(105102), t167904, uint32_t(2)); }); })});
}
} else {
(void)(co_await Each{({ const Value t167905 = a2_71553; ({ const Value t167906[] = {TX(117), Value(3.0)}; invoke(t167905, NM(1140), SITE(105103), t167906, uint32_t(2)); }); })});
}
(void)({ const Value t167907 = TX(1378); set(a2_71553, NM(361), t167907, SITE(105104)); t167907; });
(void)(co_await Each{({ const Value t167908 = a2_71553; ({ const Value t167909[] = {Value((equal(get(a2_71553, NM(123), SITE(105105)), TX(13)) ? 1.0 : (-1.0))), made(SHAPE(276), {Value(true), Value(1.0)})}; invoke(t167908, NM(143), SITE(105106), t167909, uint32_t(2)); }); })});
co_return undefined;
}
Value w11427(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11427(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68478
static Sleeper g11436(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_71580 = c[0]; 
Value m3_71581 = ({ const Value t168155 = S44_71580; ({ const Value t168156[] = {({ const Value t168157 = S44_71580; ({ const Value t168158[] = {TX(1345), TX(1122), TX(53), TX(1121)}; invoke(t168157, NM(1137), SITE(105281), t168158, uint32_t(4)); }); }), TX(78)}; invoke(t168155, NM(1138), SITE(105282), t168156, uint32_t(2)); }); }); Value a2_71582 = ({ const Value t168159 = S44_71580; ({ const Value t168160[] = {({ const Value t168161 = S44_71580; ({ const Value t168162[] = {TX(1402), TX(1171)}; invoke(t168161, NM(1137), SITE(105283), t168162, uint32_t(2)); }); }), TX(78)}; invoke(t168159, NM(1138), SITE(105284), t168160, uint32_t(2)); }); });
(void)({ const Value t168163 = TX(1001); set(a2_71582, NM(84), t168163, SITE(105285)); t168163; });
(void)({ const Value t168166 = ({ const Value t168164 = S44_71580; ({ const Value t168165[] = {TX(812), TX(1409), TX(1410), TX(1411)}; invoke(t168164, NM(1137), SITE(105286), t168165, uint32_t(4)); }); }); set(a2_71582, NM(792), t168166, SITE(105287)); t168166; });
(void)(co_await Each{({ const Value t168167 = S44_71580; ({ const Value t168168[] = {({ const Value t168169 = m3_71581; ({ const Value t168170[] = {add(get(S44_71580, NM(7), SITE(105288)), Value(0.8)), get(S44_71580, NM(522), SITE(105289))}; invoke(t168169, NM(1136), SITE(105290), t168170, uint32_t(2)); }); }), ({ const Value t168171 = a2_71582; ({ const Value t168172[] = {get(S44_71580, NM(7), SITE(105291)), get(S44_71580, NM(522), SITE(105292))}; invoke(t168171, NM(1136), SITE(105293), t168172, uint32_t(2)); }); })}; invoke(t168167, NM(292), SITE(105294), t168168, uint32_t(2)); }); })});
(void)({ const Value t168173 = TX(635); set(m3_71581, NM(361), t168173, SITE(105295)); t168173; });
(void)({ const Value t168174 = TX(635); set(m3_71581, NM(84), t168174, SITE(105296)); t168174; });
(void)(co_await Each{({ const Value t168175 = a2_71582; ({ const Value t168176[] = {TX(1412), ({ const Value t168177 = S44_71580; ({ const Value t168178[] = {Value(8.0), Value(16.0)}; invoke(t168177, NM(126), SITE(105297), t168178, uint32_t(2)); }); })}; invoke(t168175, NM(1140), SITE(105298), t168176, uint32_t(2)); }); })});
if (truthy(({ const Value t168179 = S44_71580; ({ const Value t168180[] = {Value(0.4)}; invoke(t168179, NM(124), SITE(105299), t168180, uint32_t(1)); }); }))) {
{
(void)({ const Value t168181 = ({ 0.0; undefined; }); set(a2_71582, NM(84), t168181, SITE(105300)); t168181; });
Value b_71583 = ({ const Value t168182 = S44_71580; ({ const Value t168183[] = {TX(1452), add(get(a2_71582, NM(7), SITE(105301)), Value(0.3)), get(S44_71580, NM(522), SITE(105302)), Value(100.0), made(SHAPE(287), {Value(0.12)})}; invoke(t168182, NM(1149), SITE(105303), t168183, uint32_t(5)); }); });
(void)({ b_71583; undefined; });
(void)({ const Value t168184 = S44_71580; ({ const Value t168185[] = {TX(1677), Value((-18.0)), a2_71582}; invoke(t168184, NM(1122), SITE(105304), t168185, uint32_t(3)); }); });
(void)({ const Value t168186 = TX(1573); set(a2_71582, NM(361), t168186, SITE(105305)); t168186; });
(void)({ const Value t168187 = TX(509); set(m3_71581, NM(361), t168187, SITE(105306)); t168187; });
(void)({ const Value t168188 = ({ 0.0; undefined; }); set(m3_71581, NM(84), t168188, SITE(105307)); t168188; });
(void)({ const Value t168189 = m3_71581; ({ const Value t168190[] = {a2_71582}; invoke(t168189, NM(256), SITE(105308), t168190, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t168191 = m3_71581; ({ const Value t168192[] = {TX(1240), Value(3.0)}; invoke(t168191, NM(1140), SITE(105309), t168192, uint32_t(2)); }); })});
Value d_71584 = ({ const Value t168198 = ({ const Value t168193 = S44_71580; ({ const Value t168194[] = {Value(0.4)}; invoke(t168193, NM(124), SITE(105310), t168194, uint32_t(1)); }); }); !truthy(t168198) ? t168198 : ({ const Value t168195 = S44_71580; ({ const Value t168196[] = {({ const Value t168197[] = {S44_71580}; call(G.breed_2176, undefined, t168197, uint32_t(1)); }), null, made(SHAPE(288), {Value((num(element(get(S44_71580, NM(545), SITE(105311)), 0.0)) - 1.0)), get(S44_71580, NM(522), SITE(105312))})}; invoke(t168195, NM(1139), SITE(105313), t168196, uint32_t(3)); }); }); });
if (truthy(d_71584)) {
{
(void)(co_await Each{({ const Value t168199 = d_71584; ({ const Value t168200[] = {add(get(S44_71580, NM(7), SITE(105314)), Value(0.1)), get(S44_71580, NM(522), SITE(105315)), made(SHAPE(271), {Value(2.0)})}; invoke(t168199, NM(1136), SITE(105316), t168200, uint32_t(3)); }); })});
(void)({ const double t168201 = 1.0; set(d_71584, NM(1001), Value(t168201), SITE(105317)); t168201; });
(void)(co_await Each{({ const Value t168202 = S44_71580; ({ const Value t168203[] = {Value(3.0)}; invoke(t168202, NM(1079), SITE(105318), t168203, uint32_t(1)); }); })});
(void)({ const double t168204 = 0.0; set(d_71584, NM(1001), Value(t168204), SITE(105319)); t168204; });
(void)({ const Value t168205 = S44_71580; ({ const Value t168206[] = {({ const Value t168207 = Value(function(w11437, "", 0, {d_71584, S44_71580}, 0)); call(t168207, undefined, nullptr, uint32_t(0)); })}; invoke(t168205, NM(453), SITE(105320), t168206, uint32_t(1)); }); });
}
}
(void)(co_await Each{({ const Value t168208 = m3_71581; ({ const Value t168209[] = {TX(1572), Value(2.5)}; invoke(t168208, NM(1140), SITE(105321), t168209, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t168210 = m3_71581; ({ const Value t168211[] = {Value(9.0)}; invoke(t168210, NM(606), SITE(105322), t168211, uint32_t(1)); }); })});
(void)({ const Value t168212 = TX(1239); set(a2_71582, NM(361), t168212, SITE(105323)); t168212; });
(void)({ const Value t168213 = TX(1001); set(m3_71581, NM(84), t168213, SITE(105324)); t168213; });
(void)(co_await Each{({ const Value t168214 = m3_71581; ({ const Value t168215[] = {add(get(a2_71582, NM(7), SITE(105325)), Value(0.8)), get(S44_71580, NM(522), SITE(105326))}; invoke(t168214, NM(1136), SITE(105327), t168215, uint32_t(2)); }); })});
(void)({ const Value t168216 = ({ 0.0; undefined; }); set(m3_71581, NM(84), t168216, SITE(105328)); t168216; });
(void)({ const Value t168217 = TX(1001); set(a2_71582, NM(84), t168217, SITE(105329)); t168217; });
(void)(co_await Each{({ const Value t168218 = a2_71582; ({ const Value t168219[] = {TX(1412), Value(6.0)}; invoke(t168218, NM(1140), SITE(105330), t168219, uint32_t(2)); }); })});
}
}
(void)(co_await Each{({ const Value t168220 = S44_71580; ({ const Value t168221[] = {({ const Value t168222 = m3_71581; invoke(t168222, NM(143), SITE(105331), nullptr, uint32_t(0)); }), ({ const Value t168223 = a2_71582; invoke(t168223, NM(143), SITE(105332), nullptr, uint32_t(0)); })}; invoke(t168220, NM(292), SITE(105333), t168221, uint32_t(2)); }); })});
co_return undefined;
}
Value w11436(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11436(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68658
static Sleeper g11453(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S44_71622 = c[0]; 
if ((!truthy(get(S44_71622, NM(1072), SITE(105541))) || less(get(get(S44_71622, NM(1072), SITE(105542)), NM(522), SITE(105543)), Value(17.0), 1))) {
co_return undefined;
}
Value k_71623 = ({ const Value t168538 = S44_71622; ({ const Value t168539[] = {({ const Value t168540 = S44_71622; ({ const Value t168541[] = {TX(1402), TX(1171), TX(1577)}; invoke(t168540, NM(1137), SITE(105544), t168541, uint32_t(3)); }); }), TX(13)}; invoke(t168538, NM(1138), SITE(105545), t168539, uint32_t(2)); }); }); Value m3_71624 = ({ const Value t168542 = S44_71622; ({ const Value t168543[] = {({ const Value t168544 = S44_71622; ({ const Value t168545[] = {TX(1345), TX(1122), TX(53)}; invoke(t168544, NM(1137), SITE(105546), t168545, uint32_t(3)); }); }), TX(13)}; invoke(t168542, NM(1138), SITE(105547), t168543, uint32_t(2)); }); });
(void)({ const Value t168546 = m3_71624; const Value t168548 = get(t168546, NM(7), SITE(105548)); const double t168549 = (num(t168548) - 1.4); set(t168546, NM(7), Value(t168549), SITE(105549)); t168549; });
(void)({ const Value t168550 = S44_71622; ({ const Value t168551[] = {({ const Value t168552 = m3_71624; ({ const Value t168553[] = {Value((({ Value t168554 = get(get(S44_71622, NM(1072), SITE(105550)), NM(7), SITE(105551)); (num(t168554) - (num(get(get(S44_71622, NM(1072), SITE(105552)), NM(85), SITE(105553))) / 2.0)); }) - 1.6)), get(G.Z_2173, NM(450), SITE(105554))}; invoke(t168552, NM(1136), SITE(105555), t168553, uint32_t(2)); }); })}; invoke(t168550, NM(453), SITE(105556), t168551, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t168555 = k_71623; ({ const Value t168556[] = {Value((({ Value t168557 = get(get(S44_71622, NM(1072), SITE(105557)), NM(7), SITE(105558)); (num(t168557) - (num(get(get(S44_71622, NM(1072), SITE(105559)), NM(85), SITE(105560))) / 2.0)); }) - 0.5)), get(G.Z_2173, NM(450), SITE(105561)), made(SHAPE(282), {Value(true)})}; invoke(t168555, NM(1136), SITE(105562), t168556, uint32_t(3)); }); })});
(void)({ const double t168558 = 1.0; set(k_71623, NM(370), Value(t168558), SITE(105563)); t168558; });
(void)(co_await Each{({ const Value t168559 = k_71623; ({ const Value t168560[] = {TX(928), Value(2.5)}; invoke(t168559, NM(1140), SITE(105564), t168560, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t168561 = k_71623; ({ const Value t168562[] = {TX(1407), Value(3.0)}; invoke(t168561, NM(1140), SITE(105565), t168562, uint32_t(2)); }); })});
Value t_71625 = Value(0.0);
while ((less(t_71625, Value(5.0), 0) && less(get(get(S44_71622, NM(219), SITE(105566)), NM(1162), SITE(105567)), Value(0.5), 0))) {
(void)(t_71625 = ({ Value t168563 = t_71625; add(t168563, (co_await Rest{undefined})); }));
}
if (less(get(get(S44_71622, NM(219), SITE(105568)), NM(1162), SITE(105569)), Value(0.5), 3)) {
{
(void)({ const Value t168564 = S44_71622; ({ const Value t168565[] = {TX(1415), Value((-16.0)), k_71623}; invoke(t168564, NM(1122), SITE(105570), t168565, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t168566 = k_71623; ({ const Value t168567[] = {TX(1239), Value(3.0)}; invoke(t168566, NM(1140), SITE(105571), t168567, uint32_t(2)); }); })});
}
} else {
(void)(co_await Each{({ const Value t168568 = k_71623; ({ const Value t168569[] = {TX(1416), Value(2.0)}; invoke(t168568, NM(1140), SITE(105572), t168569, uint32_t(2)); }); })});
}
(void)({ const double t168570 = 1.0; set(m3_71624, NM(370), Value(t168570), SITE(105573)); t168570; });
(void)(co_await Each{({ const Value t168571 = m3_71624; ({ const Value t168572[] = {TX(1416), Value(1.6)}; invoke(t168571, NM(1140), SITE(105574), t168572, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t168573 = S44_71622; ({ const Value t168574[] = {({ const Value t168575 = k_71623; ({ const Value t168576[] = {Value((-1.0))}; invoke(t168575, NM(143), SITE(105575), t168576, uint32_t(1)); }); }), ({ const Value t168577 = m3_71624; ({ const Value t168578[] = {Value((-1.0))}; invoke(t168577, NM(143), SITE(105576), t168578, uint32_t(1)); }); })}; invoke(t168573, NM(292), SITE(105577), t168574, uint32_t(2)); }); })});
co_return undefined;
}
Value w11453(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11453(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// stories 70501
Value w11597(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ Value t170510 = lengthOf(({ const Value t170506 = get(self, NM(3165), SITE(107172)); ({ const Value t170507[] = {Value(function(w11598, "", 1, {}, 2))}; invoke(t170506, NM(70), SITE(107173), t170507, uint32_t(1)); }); }), SITE(107174)); add(t170510, lengthOf(({ const Value t170508 = get(get(self, NM(1524), SITE(107175)), NM(117), SITE(107176)); ({ const Value t170509[] = {Value(function(w11599, "", 1, {}, 2))}; invoke(t170508, NM(70), SITE(107177), t170509, uint32_t(1)); }); }), SITE(107178))); });
}
// function 70751
Value w11651(const Call& c) { Globals& G = *now_; (void)c;   Box* z0_72247 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p_72279 = c[0]; Value q2_72280 = c[1]; 
return Value(({ Value t171009 = ({ const Value t171005[] = {Value(({ Value t171006 = element(p_72279, 0.0); (num(t171006) - num(z0_72247->v)); }))}; call(G.abs8_2212, undefined, t171005, uint32_t(1)); }); (num(t171009) - num(({ const Value t171007[] = {Value(({ Value t171008 = element(q2_72280, 0.0); (num(t171008) - num(z0_72247->v)); }))}; call(G.abs8_2212, undefined, t171007, uint32_t(1)); }))); }));
}
// one 70775
Value w11659(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_72296 = c[0]; 
Value P15_72297 = get(self, NM(1145), SITE(107651));
return Value(function(w11660, "", 1, {P15_72297, a2_72296}, 2));
}
// function 70803
Value w11668(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_72316 = c.fn->held_()[0];  Value q2_72318 = c[0]; 
return ({ const Value t171100 = K2_72316; ({ const Value t171101[] = {({ const Value t171102 = K2_72316; ({ const Value t171103[] = {({ const Value t171104[] = {q2_72318}; call(G.hx4_2217, undefined, t171104, uint32_t(1)); })}; invoke(t171102, NM(1092), SITE(107718), t171103, uint32_t(1)); }); })}; invoke(t171100, NM(479), SITE(107719), t171101, uint32_t(1)); }); });
}
// cone 71075
Value w11715(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72625 = c[0]; Value a2_72626 = c[1]; Value x_72627 = c[2]; Value y_72628 = c[3]; Value m3_72629 = c[4]; Value t_72630 = c[5]; Value line10_72631 = c[6]; 
return ({ const Value t171477 = ({ const Value t171476[] = {K2_72625, a2_72626, x_72627, y_72628, m3_72629, line10_72631}; call(G.pen2_2234, undefined, t171476, uint32_t(6)); }); ({ const Value t171478[] = {listed({listed({Value((-0.18)), Value(0.0)}), listed({Value(0.18), Value(0.0)}), listed({Value(0.04), Value(0.5)}), listed({Value((-0.04)), Value(0.5)})}), ({ const Value t171479[] = {TX(11999)}; call(t_72630, undefined, t171479, uint32_t(1)); })}; invoke(t171477, NM(509), SITE(107897), t171478, uint32_t(2)); }); });
}
// see3 72575
Value f11791(double gap3_73131, Value v2_73132, Value L5_73133, Box* t_73129) { 
if (((gap3_73131 < ((-num(L5_73133)) - 0.8)) || less(v2_73132, Value(0.3), 0))) {
return undefined;
}
if ((gap3_73131 < 0.6)) {
{
(void)(t_73129->v = Value(0.0));
return undefined;
}
}
double q2_73134 = (gap3_73131 / num(v2_73132));
if (((((num(v2_73132) * num(v2_73132)) / (2.0 * gap3_73131)) > 6.5) || (q2_73134 < 0.8))) {
(void)(t_73129->v = Value(Jmin(num(t_73129->v), q2_73134)));
}
return undefined;
}
// plant 72939
Value w11863(const Call& c) { Globals& G = *now_; (void)c;      
return G.plant2_2480;
}
// rad 73624
Value w11939(const Call& c) { Globals& G = *now_; (void)c;     Value s2_73794 = c[0]; Value ph_73795 = c[1]; Value r4_73796 = c[2]; 
Value a2_73797 = ({ const Value t173690[] = {Value((-0.3)), Value(0.3)}; call(r4_73796, undefined, t173690, uint32_t(2)); }); double ca_73798 = std::cos(num(a2_73797)); double sa_73799 = std::sin(num(a2_73797)); Value k_73800 = ({ const Value t173691[] = {Value(1.6), Value(2.4)}; call(r4_73796, undefined, t173691, uint32_t(2)); }); Value s0_73801 = ({ const Value t173692[] = {s2_73794, Value(7.0)}; call(G.hash_268, undefined, t173692, uint32_t(2)); }); Value s1_73802 = ({ const Value t173693[] = {s2_73794, Value(8.0)}; call(G.hash_268, undefined, t173693, uint32_t(2)); }); double feather2_73803 = ({ Value t173695 = ({ const Value t173694[] = {Value(0.6), Value(1.3)}; call(r4_73796, undefined, t173694, uint32_t(2)); }); (num(t173695) * (less(call(r4_73796, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? 1.0 : (-1.0))); });
return Value(function(w11940, "", 3, {s0_73801, s1_73802, Value(sa_73799), Value(ca_73798), k_73800, s2_73794, ph_73795, Value(feather2_73803)}, 2));
}
// herd 77071
Value w12148(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_74907 = c[0]; 
return ({ const Value t177236 = get(self, NM(110), SITE(112154)); ({ const Value t177237[] = {o_74907}; invoke(t177236, NM(1579), SITE(112155), t177237, uint32_t(1)); }); });
}
// mirror 77417
Value w12177(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_75226 = c[0]; Value front7_75227 = c[1]; Value rear2_75228 = c[2]; Value y_75229 = c[3]; Value m3_75230 = c[4]; 
const Value t177842 = K2_75226; needObject(t177842); Value c2_75231 = get(t177842, NM(186), SITE(112681)); Value css12_75232 = get(t177842, NM(479), SITE(112682)); Value LAMP11_75233 = get(t177842, NM(1451), SITE(112683)); Value RED22_75234 = get(t177842, NM(1453), SITE(112684)); Value L5_75235 = get(t177842, NM(207), SITE(112685)); Value here3_75236 = get(t177842, NM(504), SITE(112686)); double a2_75237 = ({ double t177844 = (0.8 * num(({ const Value t177843[] = {Value((num(get(L5_75235, NM(65), SITE(112687))) * 1.2))}; call(G.clamp4_264, undefined, t177843, uint32_t(1)); }))); (t177844 * num(get(here3_75236, NM(729), SITE(112688)))); }); double h4_75238 = Jmin(9.0, (0.5 * num(m3_75230))); double wob_75239 = (std::sin(num(add(Value((num(get(K2_75226, NM(507), SITE(112689))) * 9.0)), front7_75227))) * 0.5);
for (Walk t177845(listed({listed({front7_75227, LAMP11_75233, Value(0.8)}), listed({rear2_75228, RED22_75234, Value(0.75)})})); t177845.next();) { const Value t177846 = listOf(t177845.now()); Value x_75240 = element(t177846, 0.0); Value col_75241 = element(t177846, 1.0); Value k_75242 = element(t177846, 2.0);
{
Value g_75243 = ({ const Value t177847 = c2_75231; ({ const Value t177848[] = {Value(0.0), y_75229, Value(0.0), add(y_75229, Value(h4_75238))}; invoke(t177847, NM(301), SITE(112690), t177848, uint32_t(4)); }); });
(void)({ const Value t177849 = g_75243; ({ const Value t177850[] = {Value(0.0), ({ const Value t177851[] = {col_75241, Value((num(k_75242) * a2_75237))}; call(css12_75232, undefined, t177851, uint32_t(2)); })}; invoke(t177849, NM(45), SITE(112691), t177850, uint32_t(2)); }); });
(void)({ const Value t177852 = g_75243; ({ const Value t177853[] = {Value(1.0), ({ const Value t177854[] = {col_75241, Value(0.0)}; call(css12_75232, undefined, t177854, uint32_t(2)); })}; invoke(t177852, NM(45), SITE(112692), t177853, uint32_t(2)); }); });
(void)({ const Value t177855 = g_75243; set(c2_75231, NM(27), t177855, SITE(112693)); t177855; });
(void)({ const Value t177856 = c2_75231; ({ const Value t177857[] = {Value(((num(x_75240) - 0.9) + wob_75239)), y_75229, Value(1.8), Value(h4_75238)}; invoke(t177856, NM(46), SITE(112694), t177857, uint32_t(4)); }); });
(void)({ const double t177858 = 0.4; set(c2_75231, NM(30), Value(t177858), SITE(112695)); t177858; });
(void)({ const Value t177859 = c2_75231; ({ const Value t177860[] = {Value(((num(x_75240) - 2.6) + wob_75239)), y_75229, Value(5.2), Value((h4_75238 * 0.7))}; invoke(t177859, NM(46), SITE(112696), t177860, uint32_t(4)); }); });
(void)({ const double t177861 = 1.0; set(c2_75231, NM(30), Value(t177861), SITE(112697)); t177861; });
}
}
return undefined;
}
// clamp9 77809
Value w12196(const Call& c) { (void)c;     Value x_75680 = c[0]; Value t178537 = c[1]; if (t178537.undef()) t178537 = Value(0.0); Value a2_75681 = t178537; Value t178538 = c[2]; if (t178538.undef()) t178538 = Value(1.0); Value b_75682 = t178538; 
return (less(x_75680, a2_75681, 0) ? a2_75681 : (less(x_75680, b_75682, 1) ? b_75682 : x_75680));
}
// at 77869
Value w12202(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_75692 = c[0]; Value Y_75693 = c[1]; Value f3_75694 = c[2]; Value t178550 = c[3]; if (t178550.undef()) t178550 = Value(object()); Value o_75695 = t178550; 
Value x_75696 = get(self, NM(7), SITE(113262));
(void)({ const Value t178551 = x_75696; invoke(t178551, NM(35), SITE(113263), nullptr, uint32_t(0)); });
(void)({ const Value t178552 = x_75696; ({ const Value t178553[] = {X_75692, Y_75693}; invoke(t178552, NM(187), SITE(113264), t178553, uint32_t(2)); }); });
(void)({ const Value t178554 = x_75696; ({ const Value t178555[] = {Value(({ double t178559 = ({ Value t178557 = get(self, NM(152), SITE(113265)); (num(t178557) * num(({ const Value t178556 = get(o_75695, NM(370), SITE(113266)); truthy(t178556) ? t178556 : Value(1.0); }))); }); (t178559 * num(({ const Value t178558 = get(o_75695, NM(103), SITE(113267)); truthy(t178558) ? t178558 : Value(1.0); }))); })), Value(({ double t178561 = (-num(get(self, NM(152), SITE(113268)))); (t178561 * num(({ const Value t178560 = get(o_75695, NM(103), SITE(113269)); truthy(t178560) ? t178560 : Value(1.0); }))); }))}; invoke(t178554, NM(188), SITE(113270), t178555, uint32_t(2)); }); });
if (truthy(get(o_75695, NM(889), SITE(113271)))) {
(void)({ const Value t178562 = x_75696; ({ const Value t178563[] = {get(o_75695, NM(889), SITE(113272))}; invoke(t178562, NM(279), SITE(113273), t178563, uint32_t(1)); }); });
}
Value was_75697 = get(self, NM(152), SITE(113274));
if (truthy(get(o_75695, NM(103), SITE(113275)))) {
(void)({ const Value t178564 = self; const Value t178566 = get(t178564, NM(152), SITE(113276)); const double t178567 = (num(t178566) * num(get(o_75695, NM(103), SITE(113277)))); set(t178564, NM(152), Value(t178567), SITE(113278)); t178567; });
}
(void)({ const Value t178569 = ({ const Value t178568 = TX(225); set(x_75696, NM(325), t178568, SITE(113279)); t178568; }); set(x_75696, NM(303), t178569, SITE(113280)); t178569; });
(void)({ const Value t178570[] = {self}; call(f3_75694, undefined, t178570, uint32_t(1)); });
(void)({ const Value t178571 = was_75697; set(self, NM(152), t178571, SITE(113281)); t178571; });
(void)({ const Value t178572 = x_75696; invoke(t178572, NM(40), SITE(113282), nullptr, uint32_t(0)); });
return undefined;
}
// function 78316
Value w12249(const Call& c) { Globals& G = *now_; (void)c;     Value p3_75900 = c[0]; 
{ double n3_75901 = 0.0;
for (; (n3_75901 < 4.0); (n3_75901 = (n3_75901 + 1.0))) {
(void)({ const Value t179024 = p3_75900; ({ const Value t179025[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value((std::cos((({ double t179026 = n3_75901; (t179026 * G.TAU29_2419); }) / 4.0)) * 0.11)), Value((std::sin((({ double t179027 = n3_75901; (t179027 * G.TAU29_2419); }) / 4.0)) * 0.11))})}), TX(1834), Value(0.02)}; invoke(t179024, NM(117), SITE(113552), t179025, uint32_t(3)); }); });
} }
return undefined;
}
// television 78424
Value w12262(const Call& c) { Globals& G = *now_; (void)c;     Value p_75939 = c[0]; Value s2_75940 = c[1]; 
(void)({ const Value t179185 = p_75939; ({ const Value t179186[] = {Value(0.09), Value(0.0), Value(0.42), Value(0.03), TX(4024)}; invoke(t179185, NM(61), SITE(113637), t179186, uint32_t(5)); }); });
(void)({ const Value t179187 = p_75939; ({ const Value t179188[] = {Value(0.0), Value(0.03), Value(0.6), Value(0.44), ({ const Value t179189 = p_75939; ({ const Value t179190[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.47), listed({Value(0.0), TX(12145)}), listed({Value(1.0), TX(12146)})}; invoke(t179189, NM(127), SITE(113638), t179190, uint32_t(6)); }); }), Value(1.0), Value(0.03)}; invoke(t179187, NM(61), SITE(113639), t179188, uint32_t(7)); }); });
(void)({ const Value t179191 = p_75939; ({ const Value t179192[] = {Value(0.03), Value(0.075), Value(0.43), Value(0.35), TX(5909), Value(1.0), Value(0.04)}; invoke(t179191, NM(61), SITE(113640), t179192, uint32_t(7)); }); });
for (Walk t179193(listed({Value(0.37), Value(0.28)})); t179193.next();) { Value y_75941 = t179193.now();
{
(void)({ const Value t179194 = p_75939; ({ const Value t179195[] = {Value(0.53), y_75941, Value(0.026), TX(12147)}; invoke(t179194, NM(171), SITE(113641), t179195, uint32_t(4)); }); });
(void)({ const Value t179196 = p_75939; ({ const Value t179197[] = {listed({listed({Value(0.53), y_75941}), listed({Value(0.53), add(y_75941, Value(0.02))})}), G.BLACK6_2433, Value(0.008)}; invoke(t179196, NM(117), SITE(113642), t179197, uint32_t(3)); }); });
}
}
{ double n3_75942 = 0.0;
for (; (n3_75942 < 5.0); (n3_75942 = (n3_75942 + 1.0))) {
(void)({ const Value t179199 = p_75939; ({ const Value t179200[] = {listed({listed({Value(0.495), Value((0.1 + (n3_75942 * 0.025)))}), listed({Value(0.565), Value((0.1 + (n3_75942 * 0.025)))})}), TX(4024), Value(0.008)}; invoke(t179199, NM(117), SITE(113643), t179200, uint32_t(3)); }); });
} }
for (Walk t179201(listed({listed({Value(0.2), Value(0.72)}), listed({Value(0.43), Value(0.69)})})); t179201.next();) { Value e_75943 = t179201.now();
{
(void)({ const Value t179202 = p_75939; ({ const Value t179203[] = {listed({listed({Value(0.31), Value(0.47)}), e_75943}), TX(12148), Value(0.01)}; invoke(t179202, NM(117), SITE(113644), t179203, uint32_t(3)); }); });
(void)({ const Value t179204 = p_75939; ({ Arr* t179205 = array(4); spread(t179205, e_75943); t179205->push(Value(0.01)); t179205->push(TX(12148)); t179205->push(Value(0.0)); const Value t179205r = invoke(t179204, NM(171), SITE(113645), t179205->a, uint32_t(t179205->n)); keep(t179205); t179205r; }); });
}
}
if (truthy(get(s2_75940, NM(442), SITE(113646)))) {
{
(void)({ const Value t179206 = p_75939; ({ const Value t179207[] = {listed({listed({Value(0.08), Value(0.38)}), listed({Value(0.2), Value(0.39)})}), TX(12149), Value(0.02)}; invoke(t179206, NM(117), SITE(113647), t179207, uint32_t(3)); }); });
return undefined;
}
}
(void)({ const Value t179208 = p_75939; ({ const Value t179209[] = {Value(0.05), Value(0.095), Value(0.39), Value(0.31), Value(function(w12263, "", 1, {s2_75940}, 2)), Value(0.035)}; invoke(t179208, NM(121), SITE(113648), t179209, uint32_t(6)); }); });
(void)({ const Value t179210 = p_75939; ({ const Value t179211[] = {listed({listed({Value(0.07), Value(0.385)}), listed({Value(0.17), Value(0.395)})}), TX(1854), Value(0.008)}; invoke(t179210, NM(117), SITE(113649), t179211, uint32_t(3)); }); });
return undefined;
}
// pan2 78639
Value w12295(const Call& c) { (void)c;     Value p_76053 = c[0]; Value t179556 = c[1]; if (t179556.undef()) t179556 = Value(object()); Value s2_76054 = t179556; 
(void)({ const Value t179557 = p_76053; ({ const Value t179558[] = {Value(0.23), Value(0.28), Value(0.4)}; invoke(t179557, NM(239), SITE(113846), t179558, uint32_t(3)); }); });
(void)({ const Value t179559 = p_76053; ({ const Value t179560[] = {listed({listed({Value(0.03), Value(0.0)}), listed({Value(0.43), Value(0.0)}), listed({Value(0.46), Value(0.1)}), listed({Value(0.0), Value(0.1)})}), TX(1835)}; invoke(t179559, NM(124), SITE(113847), t179560, uint32_t(2)); }); });
if (truthy(get(s2_76054, NM(2431), SITE(113848)))) {
(void)({ const Value t179561 = p_76053; ({ const Value t179562[] = {Value(0.23), Value(0.1), Value(0.2), Value(0.012), TX(12232), Value(0.0)}; invoke(t179561, NM(472), SITE(113849), t179562, uint32_t(6)); }); });
}
return undefined;
}
// hex4 78679
Value w12307(const Call& c) { (void)c;     Value r4_76065 = c[0]; Value t179598 = c[1]; if (t179598.undef()) t179598 = Value(6.0); Value n3_76066 = t179598; 
return ({ const Value t179599 = global(NM(122), SITE(113866)); ({ const Value t179600[] = {made(SHAPE(6), {n3_76066}), Value(function(w12308, "", 2, {n3_76066, r4_76065}, 2))}; invoke(t179599, NM(123), SITE(113867), t179600, uint32_t(2)); }); });
}
// function 78985
Value w12345(const Call& c) { Globals& G = *now_; (void)c;   const Value h4_76183 = c.fn->held_()[0];  Value p2_76187 = c[0]; 
return ({ const Value t179827[] = {p2_76187, Value((num(h4_76183) * 0.085))}; call(G.spud_2501, undefined, t179827, uint32_t(2)); });
}
// function 79904
Value w12414(const Call& c) { (void)c;     Value v_76544 = c[0]; Value i_76545 = c[1]; 
return Value(Jmin(255.0, (num(v_76544) * num(element(listed({Value(1.28), Value(1.42), Value(1.4)}), i_76545)))));
}
// baseOf 80001
Value w12431(const Call& c) { Globals& G = *now_; (void)c;     Value K2_76665 = c[0]; Value a2_76666 = c[1]; Value b_76667 = c[2]; 
Value l_76668 = ({ const Value t180715 = ({ const Value t180714[] = {get(K2_76665, NM(515), SITE(114594))}; call(G.ageOf_1885, undefined, t180714, uint32_t(1)); }); ({ const Value t180716[] = {a2_76666, b_76667}; invoke(t180715, NM(578), SITE(114595), t180716, uint32_t(2)); }); }); Value q2_76669 = ({ const Value t180717 = l_76668; ({ const Value t180718[] = {Value(function(w12432, "", 2, {}, 2))}; invoke(t180717, NM(132), SITE(114596), t180718, uint32_t(1)); }); });
(void)({ Value t180720 = G.R0_2565; ({ const Value t180719 = get(q2_76669, NM(152), SITE(114597)); set(t180720, NM(152), t180719, SITE(114598)); t180719; }); });
return ({ const Value t180721[] = {K2_76665, get(get(q2_76669, NM(152), SITE(114599)), NM(168), SITE(114600))}; call(G.tarCol_2561, undefined, t180721, uint32_t(2)); });
}
// function 82127
Value w12552(const Call& c) { (void)c;   Box* l_77316 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value a3_77320 = c[0]; Value b_77321 = c[1]; 
return Value(less(lengthOf(({ const Value t182055 = l_77316->v; ({ const Value t182056[] = {a3_77320, b_77321}; invoke(t182055, NM(1480), SITE(115378), t182056, uint32_t(2)); }); }), SITE(115379)), Value(0.0), 1));
}
// function 87535
Value w12597(const Call& c) { (void)c;     Value v2_77660 = c[0]; 
return Value((num(v2_77660) * 0.93));
}
// stick 90044
Value w12873(const Call& c) { (void)c;     Value x02_78945 = c[0]; Value y02_78946 = c[1]; Value x12_78947 = c[2]; Value y12_78948 = c[3]; Value w0_78949 = c[4]; Value t185873 = c[5]; if (t185873.undef()) t185873 = w0_78949; Value w1_78950 = t185873; 
double d_78951 = ({ const double t185875 = ({ double t185874 = (num(x12_78947) - num(x02_78945)); Jhypot(t185874, (num(y12_78948) - num(y02_78946))); }); truthy(t185875) ? t185875 : 1.0; }); double a2_78952 = ((-(num(y12_78948) - num(y02_78946))) / d_78951); double b_78953 = ((num(x12_78947) - num(x02_78945)) / d_78951);
return listed({listed({add(x02_78945, Value((a2_78952 * num(w0_78949)))), add(y02_78946, Value((b_78953 * num(w0_78949))))}), listed({add(x12_78947, Value((a2_78952 * num(w1_78950)))), add(y12_78948, Value((b_78953 * num(w1_78950))))}), listed({Value((num(x12_78947) - (a2_78952 * num(w1_78950)))), Value((num(y12_78948) - (b_78953 * num(w1_78950))))}), listed({Value((num(x02_78945) - (a2_78952 * num(w0_78949)))), Value((num(y02_78946) - (b_78953 * num(w0_78949))))})});
}
// function 90565
Value w12905(const Call& c) { (void)c;   const Value K2_79091 = c.fn->held_()[0]; const Value z_79093 = c.fn->held_()[1];  Value X_79099 = c[0]; 
return ({ const Value t186063 = get(K2_79091, NM(104), SITE(117767)); ({ const Value t186064[] = {X_79099, z_79093}; invoke(t186063, NM(81), SITE(117768), t186064, uint32_t(2)); }); });
}
// function 90676
Value w12914(const Call& c) { (void)c;   const Value r4_79138 = c.fn->held_()[0];  Value q2_79150 = c[0]; Value e_79151 = c[1]; 
return Value(less(({ const Value t186249[] = {add(Value(30.0), e_79151)}; call(r4_79138, undefined, t186249, uint32_t(1)); }), Value(0.75), 0));
}
// city 90783
Value w12922(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79212 = c[0]; Value i_79213 = c[1]; Value T6_79214 = c[2]; 
const Value t186469 = K2_79212; needObject(t186469); Value c2_79215 = get(t186469, NM(186), SITE(118009)); Value css12_79216 = get(t186469, NM(479), SITE(118010)); Value mixc18_79217 = get(t186469, NM(480), SITE(118011)); Value L5_79218 = get(t186469, NM(207), SITE(118012)); Value time_79219 = get(t186469, NM(507), SITE(118013)); const Value t186470 = T6_79214; needObject(t186470); Value r4_79220 = get(t186470, NM(61), SITE(118014)); double m3_79221 = Jmax((num(get(T6_79214, NM(302), SITE(118015))) * 1.1), 0.085); double y_79222 = (({ Value t186471 = get(T6_79214, NM(8), SITE(118016)); Jmin(num(t186471), num(add(get(K2_79212, NM(867), SITE(118017)), Value(1.0)))); }) + 1.0); Value P15_79223 = ({ const Value t186472[] = {K2_79212, get(T6_79214, NM(481), SITE(118018)), Value(y_79222), Value(m3_79221), get(T6_79214, NM(49), SITE(118019))}; call(G.pen4_2847, undefined, t186472, uint32_t(5)); }); Value n3_79224 = get(L5_79218, NM(549), SITE(118020)); Value hz_79225 = get(T6_79214, NM(612), SITE(118021));
if (less(n3_79224, Value(0.05), 1)) {
{
double R6_79228 = (1500.0 * m3_79221); Value g_79229 = ({ const Value t186473 = c2_79215; ({ const Value t186474[] = {get(T6_79214, NM(481), SITE(118022)), Value(y_79222), Value(0.0), get(T6_79214, NM(481), SITE(118023)), Value(y_79222), Value(R6_79228)}; invoke(t186473, NM(44), SITE(118024), t186474, uint32_t(6)); }); });
(void)({ const Value t186475 = g_79229; ({ const Value t186476[] = {Value(0.0), ({ const Value t186477[] = {listed({Value(255.0), Value(190.0), Value(126.0)}), Value((0.5 * num(n3_79224)))}; call(css12_79216, undefined, t186477, uint32_t(2)); })}; invoke(t186475, NM(45), SITE(118025), t186476, uint32_t(2)); }); });
(void)({ const Value t186478 = g_79229; ({ const Value t186479[] = {Value(0.35), ({ const Value t186480[] = {listed({Value(214.0), Value(140.0), Value(150.0)}), Value((0.2 * num(n3_79224)))}; call(css12_79216, undefined, t186480, uint32_t(2)); })}; invoke(t186478, NM(45), SITE(118026), t186479, uint32_t(2)); }); });
(void)({ const Value t186481 = g_79229; ({ const Value t186482[] = {Value(1.0), ({ const Value t186483[] = {listed({Value(140.0), Value(110.0), Value(170.0)}), Value(0.0)}; call(css12_79216, undefined, t186483, uint32_t(2)); })}; invoke(t186481, NM(45), SITE(118027), t186482, uint32_t(2)); }); });
(void)({ const Value t186484 = c2_79215; invoke(t186484, NM(35), SITE(118028), nullptr, uint32_t(0)); });
(void)({ const Value t186485 = c2_79215; ({ const Value t186486[] = {Value(0.0), Value(y_79222)}; invoke(t186485, NM(187), SITE(118029), t186486, uint32_t(2)); }); });
(void)({ const Value t186487 = c2_79215; ({ const Value t186488[] = {Value(1.0), Value(0.55)}; invoke(t186487, NM(188), SITE(118030), t186488, uint32_t(2)); }); });
(void)({ const Value t186489 = c2_79215; ({ const Value t186490[] = {Value(0.0), Value((-y_79222))}; invoke(t186489, NM(187), SITE(118031), t186490, uint32_t(2)); }); });
(void)({ const Value t186491 = g_79229; set(c2_79215, NM(27), t186491, SITE(118032)); t186491; });
(void)({ const Value t186492 = c2_79215; ({ const Value t186493[] = {Value((num(get(T6_79214, NM(481), SITE(118033))) - R6_79228)), Value((y_79222 - R6_79228)), Value((2.0 * R6_79228)), Value(R6_79228)}; invoke(t186492, NM(46), SITE(118034), t186493, uint32_t(4)); }); });
(void)({ const Value t186494 = c2_79215; invoke(t186494, NM(40), SITE(118035), nullptr, uint32_t(0)); });
}
}
Value body3_79226 = ({ const Value t186495[] = {({ const Value t186496[] = {({ const Value t186497[] = {({ const Value t186498 = K2_79212; ({ const Value t186499[] = {get(i_79213, NM(522), SITE(118036))}; invoke(t186498, NM(372), SITE(118037), t186499, uint32_t(1)); }); }), get(L5_79218, NM(506), SITE(118038)), Value(0.3)}; call(mixc18_79217, undefined, t186497, uint32_t(3)); }), (less(get(L5_79218, NM(502), SITE(118040)), Value(0.4), 1) ? listed({Value(196.0), Value(186.0), Value(178.0)}) : get(L5_79218, NM(104), SITE(118039))), Value(0.35)}; call(mixc18_79217, undefined, t186496, uint32_t(3)); })}; call(css12_79216, undefined, t186495, uint32_t(1)); });
(void)({ const double t186500 = 0.7; set(c2_79215, NM(290), Value(t186500), SITE(118041)); t186500; });
Value win3_79227 = Value(array());
{ double j_79230 = 0.0;
for (; (j_79230 < 22.0); (j_79230 = (j_79230 + 1.0))) {
{
double a2_79231 = ({ double t186503 = ((j_79230 - 11.0) * 46.0); (t186503 + (26.0 * num(({ const Value t186502[] = {Value(1.0), Value(j_79230)}; call(r4_79220, undefined, t186502, uint32_t(2)); })))); }); double mid6_79232 = (1.0 - (std::fabs((j_79230 - 11.0)) / 11.0)); double h4_79233 = ({ double t186506 = (26.0 + (40.0 * num(({ const Value t186504[] = {Value(2.0), Value(j_79230)}; call(r4_79220, undefined, t186504, uint32_t(2)); })))); (t186506 + ((110.0 * mid6_79232) * num(({ const Value t186505[] = {Value(3.0), Value(j_79230)}; call(r4_79220, undefined, t186505, uint32_t(2)); })))); }); double w_79234 = (30.0 + (34.0 * num(({ const Value t186507[] = {Value(4.0), Value(j_79230)}; call(r4_79220, undefined, t186507, uint32_t(2)); }))));
(void)({ const Value t186508 = P15_79223; ({ const Value t186509[] = {Value(a2_79231), Value((-6.0)), Value(w_79234), Value((h4_79233 + 6.0)), body3_79226, Value(false)}; invoke(t186508, NM(488), SITE(118042), t186509, uint32_t(6)); }); });
double k_79235 = Jmax(2.0, double(i32((h4_79233 / 16.0)) | i32(0.0)));
{ double e_79236 = 0.0;
for (; (e_79236 < k_79235); (e_79236 = (e_79236 + 1.0))) {
{ double q2_79237 = 0.0;
for (; (q2_79237 < 3.0); (q2_79237 = (q2_79237 + 1.0))) {
if (less(({ const Value t186512[] = {Value(({ double t186513 = (30.0 + (e_79236 * 3.0)); (t186513 + q2_79237); })), Value(j_79230)}; call(r4_79220, undefined, t186512, uint32_t(2)); }), Value(0.7), 0)) {
(void)({ const Value t186514 = win3_79227; ({ const Value t186515[] = {listed({Value((a2_79231 + ((w_79234 * (q2_79237 + 0.5)) / 3.0))), Value(((h4_79233 * (e_79236 + 0.7)) / k_79235)), ({ const Value t186516[] = {Value(5.0), Value(j_79230)}; call(r4_79220, undefined, t186516, uint32_t(2)); })})}; invoke(t186514, NM(2), SITE(118043), t186515, uint32_t(1)); }); });
}
} }
} }
if ((less(n3_79224, Value(0.2), 1) && less(({ const Value t186517[] = {Value(6.0), Value(j_79230)}; call(r4_79220, undefined, t186517, uint32_t(2)); }), Value(0.5), 0))) {
{
(void)({ const Value t186522 = ({ const Value t186518[] = {({ Value t186521 = G.NEON2_2844; element(t186521, ({ Value t186520 = G.COLS3_2879; element(t186520, double(i32((num(({ const Value t186519[] = {Value(7.0), Value(j_79230)}; call(r4_79220, undefined, t186519, uint32_t(2)); })) * 6.0)) | i32(0.0))); })); }), Value((0.85 * num(n3_79224)))}; call(css12_79216, undefined, t186518, uint32_t(2)); }); set(c2_79215, NM(27), t186522, SITE(118044)); t186522; });
(void)({ const Value t186523 = c2_79215; ({ const Value t186524[] = {({ const Value t186525 = P15_79223; ({ const Value t186526[] = {Value(a2_79231)}; invoke(t186525, NM(481), SITE(118045), t186526, uint32_t(1)); }); }), Value((num(({ const Value t186527 = P15_79223; ({ const Value t186528[] = {Value(h4_79233)}; invoke(t186527, NM(485), SITE(118046), t186528, uint32_t(1)); }); })) - 0.6)), Value((w_79234 * m3_79221)), Value(1.3)}; invoke(t186523, NM(46), SITE(118047), t186524, uint32_t(4)); }); });
}
}
}
} }
(void)({ const Value t186529 = P15_79223; ({ const Value t186530[] = {listed({listed({Value(96.0), Value(0.0)}), listed({Value(92.0), Value(150.0)}), listed({Value(84.0), Value(230.0)}), listed({Value(84.0), Value(252.0)}), listed({Value(104.0), Value(252.0)}), listed({Value(104.0), Value(230.0)}), listed({Value(98.0), Value(150.0)}), listed({Value(104.0), Value(0.0)})}), body3_79226, Value(false)}; invoke(t186529, NM(487), SITE(118048), t186530, uint32_t(3)); }); });
(void)({ const Value t186531 = P15_79223; ({ const Value t186532[] = {listed({listed({listed({Value(94.0), Value(252.0)}), listed({Value(94.0), Value(300.0)})})})}; invoke(t186531, NM(210), SITE(118049), t186532, uint32_t(1)); }); });
(void)({ const Value t186533 = T6_79214; ({ const Value t186534[] = {Value(94.0), Value(302.0)}; invoke(t186533, NM(24), SITE(118050), t186534, uint32_t(2)); }); });
if (less(n3_79224, Value(0.1), 1)) {
{
(void)({ const Value t186536 = ({ const Value t186535[] = {G.WARM12_2841, Value((0.8 * num(n3_79224)))}; call(css12_79216, undefined, t186535, uint32_t(2)); }); set(c2_79215, NM(27), t186536, SITE(118051)); t186536; });
for (Walk t186537(win3_79227); t186537.next();) { const Value t186538 = listOf(t186537.now()); Value a2_79238 = element(t186538, 0.0); Value b_79239 = element(t186538, 1.0); Value q2_79240 = element(t186538, 2.0);
(void)({ const Value t186539 = c2_79215; ({ const Value t186540[] = {({ const Value t186541 = P15_79223; ({ const Value t186542[] = {a2_79238}; invoke(t186541, NM(481), SITE(118052), t186542, uint32_t(1)); }); }), ({ const Value t186543 = P15_79223; ({ const Value t186544[] = {b_79239}; invoke(t186543, NM(485), SITE(118053), t186544, uint32_t(1)); }); }), Value((less(q2_79240, Value(0.3), 0) ? 1.4 : 1.0)), Value(1.0)}; invoke(t186539, NM(46), SITE(118054), t186540, uint32_t(4)); }); });
}
(void)({ const Value t186546 = ({ const Value t186545[] = {G.WHITE11_2840, Value((0.9 * num(n3_79224)))}; call(css12_79216, undefined, t186545, uint32_t(2)); }); set(c2_79215, NM(27), t186546, SITE(118055)); t186546; });
(void)({ const Value t186547 = c2_79215; ({ const Value t186548[] = {({ const Value t186549 = P15_79223; ({ const Value t186550[] = {Value(84.0)}; invoke(t186549, NM(481), SITE(118056), t186550, uint32_t(1)); }); }), ({ const Value t186551 = P15_79223; ({ const Value t186552[] = {Value(246.0)}; invoke(t186551, NM(485), SITE(118057), t186552, uint32_t(1)); }); }), Value((20.0 * m3_79221)), Value(1.4)}; invoke(t186547, NM(46), SITE(118058), t186548, uint32_t(4)); }); });
}
}
(void)({ const Value t186553 = c2_79215; invoke(t186553, NM(119), SITE(118059), nullptr, uint32_t(0)); });
(void)({ const Value t186554 = c2_79215; ({ const Value t186555[] = {({ const Value t186556 = P15_79223; ({ const Value t186557[] = {Value((-330.0))}; invoke(t186556, NM(481), SITE(118060), t186557, uint32_t(1)); }); }), ({ const Value t186558 = P15_79223; ({ const Value t186559[] = {Value(70.0)}; invoke(t186558, NM(485), SITE(118061), t186559, uint32_t(1)); }); }), Value((66.0 * m3_79221)), Value(0.0), Value(G.TAU36_2839)}; invoke(t186554, NM(275), SITE(118062), t186555, uint32_t(5)); }); });
(void)({ const Value t186563 = (less(n3_79224, Value(0.2), 1) ? ({ const Value t186560[] = {({ Value t186562 = G.NEON2_2844; element(t186562, ({ Value t186561 = G.COLS3_2879; element(t186561, Jmod(std::floor((num(time_79219) / 4.0)), 6.0)); })); }), Value((0.85 * num(n3_79224)))}; call(css12_79216, undefined, t186560, uint32_t(2)); }) : get(T6_79214, NM(49), SITE(118063))); set(c2_79215, NM(289), t186563, SITE(118064)); t186563; });
(void)({ const double t186564 = 1.0; set(c2_79215, NM(290), Value(t186564), SITE(118065)); t186564; });
(void)({ const Value t186565 = c2_79215; invoke(t186565, NM(291), SITE(118066), nullptr, uint32_t(0)); });
{ double e_79241 = 0.0;
for (; (e_79241 < 6.0); (e_79241 = (e_79241 + 1.0))) {
{
double t_79242 = ({ double t186568 = (num(time_79219) * 0.02); (t186568 + (({ double t186567 = e_79241; (t186567 * G.TAU36_2839); }) / 12.0)); });
(void)({ const Value t186569 = c2_79215; ({ const Value t186570[] = {Value((num(({ const Value t186571 = P15_79223; ({ const Value t186572[] = {Value((-330.0))}; invoke(t186571, NM(481), SITE(118067), t186572, uint32_t(1)); }); })) - ((std::cos(t_79242) * 66.0) * m3_79221))), Value((num(({ const Value t186573 = P15_79223; ({ const Value t186574[] = {Value(70.0)}; invoke(t186573, NM(485), SITE(118068), t186574, uint32_t(1)); }); })) - ((std::sin(t_79242) * 66.0) * m3_79221)))}; invoke(t186569, NM(326), SITE(118069), t186570, uint32_t(2)); }); });
(void)({ const Value t186575 = c2_79215; ({ const Value t186576[] = {add(({ const Value t186577 = P15_79223; ({ const Value t186578[] = {Value((-330.0))}; invoke(t186577, NM(481), SITE(118070), t186578, uint32_t(1)); }); }), Value(((std::cos(t_79242) * 66.0) * m3_79221))), add(({ const Value t186579 = P15_79223; ({ const Value t186580[] = {Value(70.0)}; invoke(t186579, NM(485), SITE(118071), t186580, uint32_t(1)); }); }), Value(((std::sin(t_79242) * 66.0) * m3_79221)))}; invoke(t186575, NM(276), SITE(118072), t186576, uint32_t(2)); }); });
}
} }
(void)({ const Value t186581 = c2_79215; invoke(t186581, NM(35), SITE(118073), nullptr, uint32_t(0)); });
(void)({ const double t186582 = 0.4; set(c2_79215, NM(30), Value(t186582), SITE(118074)); t186582; });
(void)({ const Value t186583 = c2_79215; invoke(t186583, NM(291), SITE(118075), nullptr, uint32_t(0)); });
(void)({ const Value t186584 = c2_79215; invoke(t186584, NM(40), SITE(118076), nullptr, uint32_t(0)); });
(void)({ const Value t186585 = P15_79223; ({ const Value t186586[] = {listed({listed({listed({Value((-352.0)), Value(0.0)}), listed({Value((-330.0)), Value(70.0)}), listed({Value((-308.0)), Value(0.0)})})})}; invoke(t186585, NM(210), SITE(118077), t186586, uint32_t(1)); }); });
if (less(n3_79224, Value(0.4), 1)) {
for (Walk t186587(listed({listed({Value((-120.0)), Value(0.21)}), listed({Value(210.0), Value((-0.16))})})); t186587.next();) { const Value t186588 = listOf(t186587.now()); Value a2_79243 = element(t186588, 0.0); Value sp_79244 = element(t186588, 1.0);
{
double t_79245 = (std::sin((num(time_79219) * num(sp_79244))) * 0.5); double L1_79246 = (900.0 * m3_79221); Value x_79247 = ({ const Value t186589 = P15_79223; ({ const Value t186590[] = {a2_79243}; invoke(t186589, NM(481), SITE(118078), t186590, uint32_t(1)); }); }); Value y02_79248 = ({ const Value t186591 = P15_79223; ({ const Value t186592[] = {Value(60.0)}; invoke(t186591, NM(485), SITE(118079), t186592, uint32_t(1)); }); }); Value g_79249 = ({ const Value t186593 = c2_79215; ({ const Value t186594[] = {x_79247, y02_79248, add(x_79247, Value((std::sin(t_79245) * L1_79246))), Value((num(y02_79248) - (std::cos(t_79245) * L1_79246)))}; invoke(t186593, NM(301), SITE(118080), t186594, uint32_t(4)); }); });
(void)({ const Value t186595 = g_79249; ({ const Value t186596[] = {Value(0.0), ({ const Value t186597[] = {listed({Value(220.0), Value(230.0), Value(255.0)}), Value((0.34 * num(n3_79224)))}; call(css12_79216, undefined, t186597, uint32_t(2)); })}; invoke(t186595, NM(45), SITE(118081), t186596, uint32_t(2)); }); });
(void)({ const Value t186598 = g_79249; ({ const Value t186599[] = {Value(1.0), ({ const Value t186600[] = {listed({Value(220.0), Value(230.0), Value(255.0)}), Value(0.0)}; call(css12_79216, undefined, t186600, uint32_t(2)); })}; invoke(t186598, NM(45), SITE(118082), t186599, uint32_t(2)); }); });
(void)({ const Value t186601 = g_79249; set(c2_79215, NM(27), t186601, SITE(118083)); t186601; });
(void)({ const Value t186602 = c2_79215; invoke(t186602, NM(119), SITE(118084), nullptr, uint32_t(0)); });
(void)({ const Value t186603 = c2_79215; ({ const Value t186604[] = {x_79247, y02_79248}; invoke(t186603, NM(326), SITE(118085), t186604, uint32_t(2)); }); });
(void)({ const Value t186605 = c2_79215; ({ const Value t186606[] = {add(x_79247, Value((std::sin((t_79245 - 0.03)) * L1_79246))), Value((num(y02_79248) - (std::cos((t_79245 - 0.03)) * L1_79246)))}; invoke(t186605, NM(276), SITE(118086), t186606, uint32_t(2)); }); });
(void)({ const Value t186607 = c2_79215; ({ const Value t186608[] = {add(x_79247, Value((std::sin((t_79245 + 0.03)) * L1_79246))), Value((num(y02_79248) - (std::cos((t_79245 + 0.03)) * L1_79246)))}; invoke(t186607, NM(276), SITE(118087), t186608, uint32_t(2)); }); });
(void)({ const Value t186609 = c2_79215; invoke(t186609, NM(204), SITE(118088), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// function 93237
Value w13130(const Call& c) { (void)c;   const Value k_80183 = c.fn->held_()[0];  Value R6_80185 = c[0]; 
return Value((truthy(element(R6_80185, k_80183)) ? 1.0 : 0.0));
}
// function 93989
Value w13184(const Call& c) { (void)c;   const double a2_80462 = num(c.fn->held_()[0]); const double b_80463 = num(c.fn->held_()[1]);  Value __80464 = c[0]; Value q2_80465 = c[1]; 
return listed({listed({Value(((a2_80462 + 1.0) + (num(q2_80465) * 1.4))), Value((b_80463 - 1.0))}), listed({Value(((a2_80462 + 1.0) + (num(q2_80465) * 1.4))), Value(((b_80463 + 5.4) + (num(q2_80465) * 0.34)))})});
}
// y 94251
double f13209(double a2_80638) { 
return ((22.0 + (13.0 * std::sin((a2_80638 * 0.09)))) + (6.0 * std::sin((a2_80638 * 0.21))));
}
// hillletter 94955
Value w13271(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81028 = c[0]; Value i_81029 = c[1]; Value T6_81030 = c[2]; 
Value P15_81031 = ({ const Value t191187[] = {K2_81028, T6_81030, made(SHAPE(965), {({ const Value t191188 = K2_81028; ({ const Value t191189[] = {Value(0.5), get(T6_81030, NM(302), SITE(120903))}; invoke(t191188, NM(34), SITE(120904), t191189, uint32_t(2)); }); })})}; call(G.kit3_3000, undefined, t191187, uint32_t(3)); }); Value l_81032 = listed({listed({Value((-300.0)), Value((-150.0))})});
{ double e_81036 = 0.0;
for (; (e_81036 <= 24.0); (e_81036 = (e_81036 + 1.0))) {
{
double a2_81037 = ((-264.0) + (e_81036 * 22.0));
(void)({ const Value t191191 = l_81032; ({ const Value t191192[] = {listed({Value(a2_81037), Value(((((100.0 * std::exp((-Jpow(((a2_81037 + 4.0) / 104.0), 2.0)))) + (30.0 * std::exp((-Jpow(((a2_81037 - 170.0) / 70.0), 2.0))))) - 12.0) + (5.0 * num(({ const Value t191193[] = {get(i_81029, NM(516), SITE(120905)), Value(e_81036)}; call(G.hash_268, undefined, t191193, uint32_t(2)); })))))})}; invoke(t191191, NM(2), SITE(120906), t191192, uint32_t(1)); }); });
}
} }
(void)({ const Value t191194 = l_81032; ({ const Value t191195[] = {listed({Value(300.0), Value((-150.0))})}; invoke(t191194, NM(2), SITE(120907), t191195, uint32_t(1)); }); });
(void)({ const Value t191196 = P15_81031; ({ const Value t191197[] = {l_81032, ({ const Value t191198 = K2_81028; ({ const Value t191199[] = {listed({Value(158.0), Value(118.0), Value(94.0)}), Value(0.7)}; invoke(t191198, NM(512), SITE(120908), t191199, uint32_t(2)); }); })}; invoke(t191196, NM(487), SITE(120909), t191197, uint32_t(2)); }); });
(void)({ const Value t191200[] = {K2_81028, P15_81031, l_81032, listed({listed({Value(14.0), Value(130.0)}), listed({Value(300.0), Value(130.0)}), listed({Value(300.0), Value((-150.0))}), listed({Value(70.0), Value((-150.0))}), listed({Value(54.0), Value(10.0)})}), Value(0.13)}; call(G.shade5_3013, undefined, t191200, uint32_t(5)); });
Value q2_81033 = listed({Value(226.0), Value(220.0), Value(206.0)}); double t_81034 = Jmod(num(get(i_81029, NM(516), SITE(120910))), 4.0); Value S44_81035 = element(listed({listed({listed({listed({Value((-9.0)), Value(56.0)}), listed({Value(9.0), Value(56.0)}), listed({Value(9.0), Value(50.0)}), listed({Value(3.0), Value(50.0)}), listed({Value(3.0), Value(26.0)}), listed({Value((-3.0)), Value(26.0)}), listed({Value((-3.0)), Value(50.0)}), listed({Value((-9.0)), Value(50.0)})})}), listed({listed({listed({Value((-9.0)), Value(56.0)}), listed({Value((-3.0)), Value(56.0)}), listed({Value((-3.0)), Value(26.0)}), listed({Value((-9.0)), Value(26.0)})}), listed({listed({Value(3.0), Value(56.0)}), listed({Value(9.0), Value(56.0)}), listed({Value(9.0), Value(26.0)}), listed({Value(3.0), Value(26.0)})}), listed({listed({Value((-3.0)), Value(44.0)}), listed({Value(3.0), Value(44.0)}), listed({Value(3.0), Value(38.0)}), listed({Value((-3.0)), Value(38.0)})})}), listed({listed({listed({Value((-9.0)), Value(56.0)}), listed({Value((-3.0)), Value(56.0)}), listed({Value((-3.0)), Value(32.0)}), listed({Value(9.0), Value(32.0)}), listed({Value(9.0), Value(26.0)}), listed({Value((-9.0)), Value(26.0)})})}), listed({listed({listed({Value((-9.0)), Value(56.0)}), listed({Value(9.0), Value(56.0)}), listed({Value(9.0), Value(50.0)}), listed({Value((-3.0)), Value(50.0)}), listed({Value((-3.0)), Value(44.0)}), listed({Value(6.0), Value(44.0)}), listed({Value(6.0), Value(38.0)}), listed({Value((-3.0)), Value(38.0)}), listed({Value((-3.0)), Value(32.0)}), listed({Value(9.0), Value(32.0)}), listed({Value(9.0), Value(26.0)}), listed({Value((-9.0)), Value(26.0)})})})}), t_81034);
for (Walk t191201(S44_81035); t191201.next();) { Value p_81038 = t191201.now();
(void)({ const Value t191202 = P15_81031; ({ const Value t191203[] = {p_81038, q2_81033, Value(false)}; invoke(t191202, NM(487), SITE(120911), t191203, uint32_t(3)); }); });
}
return undefined;
}
// milepin 95374
Value w13327(const Call& c) { (void)c;     Value K2_81340 = c[0]; Value q2_81341 = c[1]; Value T6_81342 = c[2]; 
Value P15_81343 = f419(K2_81340, T6_81342, undefined);
(void)({ const Value t191950 = P15_81343; ({ const Value t191951[] = {listed({listed({listed({Value((-0.7)), Value(0.0)}), listed({Value((-0.7)), Value(2.6)})}), listed({listed({Value(0.7), Value(0.0)}), listed({Value(0.7), Value(2.6)})})}), get(P15_81343, NM(190), SITE(121401)), Value(1.2)}; invoke(t191950, NM(210), SITE(121402), t191951, uint32_t(3)); }); });
(void)({ const Value t191952 = P15_81343; ({ const Value t191953[] = {Value((-1.1)), Value(1.2), Value(2.2), Value(1.6), listed({Value(220.0), Value(100.0), Value(50.0)})}; invoke(t191952, NM(488), SITE(121403), t191953, uint32_t(5)); }); });
(void)({ const Value t191954 = P15_81343; ({ const Value t191955[] = {Value(toStr(Value((1.0 + Jmod(std::fabs(num(get(q2_81341, NM(532), SITE(121404)))), 11.0))))), Value(0.0), Value(1.5), Value(1.2), listed({Value(250.0), Value(246.0), Value(236.0)})}; invoke(t191954, NM(39), SITE(121405), t191955, uint32_t(5)); }); });
for (Walk t191956(listed({Value((-4.0)), Value((-3.4)), Value(3.6)})); t191956.next();) { Value a2_81344 = t191956.now();
(void)({ const Value t191957 = P15_81343; ({ const Value t191958[] = {listed({listed({Value((num(a2_81344) - 0.25)), Value(0.0)}), listed({a2_81344, Value(0.8)}), listed({add(a2_81344, Value(0.25)), Value(0.0)})}), listed({Value(226.0), Value(110.0), Value(50.0)})}; invoke(t191957, NM(487), SITE(121406), t191958, uint32_t(2)); }); });
}
return undefined;
}
// conjurer 95652
Value w13357(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81508 = c[0]; Value q2_81509 = c[1]; Value T6_81510 = c[2]; 
if (less(get(get(K2_81508, NM(504), SITE(121661)), NM(542), SITE(121662)), Value(0.3), 1)) {
return undefined;
}
Value P15_81511 = f419(K2_81508, T6_81510, undefined); double t_81512 = (num(get(K2_81508, NM(507), SITE(121663))) * 2.2);
(void)({ const Value t192333 = P15_81511; ({ const Value t192334[] = {Value((-0.5)), Value(0.0), Value(1.0), Value(0.8), listed({Value(140.0), Value(40.0), Value(60.0)})}; invoke(t192333, NM(488), SITE(121664), t192334, uint32_t(5)); }); });
(void)({ const Value t192335[] = {K2_81508, q2_81509, Value((-1.1)), made(SHAPE(1979), {Value(1.0), TX(12901), TX(12901), Value(2.0), TX(12902), TX(1079)})}; call(G.one7_3026, undefined, t192335, uint32_t(4)); });
{ double e_81513 = 0.0;
for (; (e_81513 < 4.0); (e_81513 = (e_81513 + 1.0))) {
{
double u_81514 = Jmod(((t_81512 / 4.0) + (e_81513 / 4.0)), 1.0);
(void)({ const Value t192337 = P15_81511; ({ const Value t192338[] = {Value(((-0.5) + (1.1 * u_81514))), Value((1.3 + ((3.4 * u_81514) * (1.0 - u_81514)))), Value(0.1), ({ Value t192339 = listed({listed({Value(230.0), Value(70.0), Value(60.0)}), listed({Value(240.0), Value(200.0), Value(70.0)}), listed({Value(80.0), Value(150.0), Value(200.0)}), listed({Value(120.0), Value(190.0), Value(100.0)})}); element(t192339, e_81513); }), Value(false)}; invoke(t192337, NM(349), SITE(121665), t192338, uint32_t(5)); }); });
}
} }
{ double e_81515 = 0.0;
for (; (e_81515 < 5.0); (e_81515 = (e_81515 + 1.0))) {
(void)({ const Value t192341[] = {K2_81508, q2_81509, Value((2.0 + (e_81515 * 0.8))), made(SHAPE(1980), {Value((-1.0)), Value(((e_81515 == 1.0) ? 0.7 : 1.0)), ((e_81515 == 3.0) ? TX(1078) : ({ 0.0; undefined; }))}), Value((2.0 + e_81515))}; call(G.one7_3026, undefined, t192341, uint32_t(5)); });
} }
return undefined;
}
// snowboarders 96013
Value w13396(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81719 = c[0]; Value q2_81720 = c[1]; Value T6_81721 = c[2]; 
Value P15_81722 = f419(K2_81719, T6_81721, undefined);
(void)({ const Value t192893[] = {K2_81719, q2_81720, Value((-5.0)), TX(186), Value(4.8), ({ Value t192894 = G.PAINT2_3030; element(t192894, Jmod((std::fabs(num(get(q2_81720, NM(532), SITE(121989)))) + 3.0), 7.0)); })}; call(G.lying2_3031, undefined, t192893, uint32_t(6)); });
{ double e_81723 = 0.0;
for (; (e_81723 < 3.0); (e_81723 = (e_81723 + 1.0))) {
{
(void)({ const Value t192896[] = {K2_81719, q2_81720, Value((e_81723 * 1.6)), made(SHAPE(1904), {Value((truthy(double(i32(e_81723) & i32(1.0))) ? (-1.0) : 1.0)), Value(3.0), ({ Value t192897 = listed({TX(12933), TX(11976), TX(12934)}); element(t192897, e_81723); })}), Value(e_81723)}; call(G.one7_3026, undefined, t192896, uint32_t(5)); });
(void)({ const Value t192898 = P15_81722; ({ const Value t192899[] = {Value(((e_81723 * 1.6) + 0.5)), Value(0.0), Value(0.26), Value(1.55), ({ Value t192900 = listed({listed({Value(80.0), Value(160.0), Value(170.0)}), listed({Value(214.0), Value(90.0), Value(120.0)}), listed({Value(236.0), Value(180.0), Value(70.0)})}); element(t192900, e_81723); })}; invoke(t192898, NM(488), SITE(121990), t192899, uint32_t(5)); }); });
}
} }
return undefined;
}
// jetwatchers 96033
Value w13399(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81732 = c[0]; Value q2_81733 = c[1]; Value T6_81734 = c[2]; 
Value P15_81735 = f419(K2_81732, T6_81734, undefined);
(void)({ const Value t192915[] = {K2_81732, q2_81733, Value((-5.0)), TX(765), Value(7.0), TX(12867)}; call(G.lying2_3031, undefined, t192915, uint32_t(6)); });
(void)({ const Value t192916 = P15_81735; ({ const Value t192917[] = {listed({listed({listed({Value(1.4), Value(0.0)}), listed({Value(1.9), Value(1.4)}), listed({Value(2.4), Value(0.0)})})}), get(P15_81735, NM(190), SITE(122003)), Value(1.0)}; invoke(t192916, NM(210), SITE(122004), t192917, uint32_t(3)); }); });
(void)({ const Value t192918 = P15_81735; ({ const Value t192919[] = {Value(1.5), Value(1.4), Value(2.7), Value(1.75), Value(0.2), listed({Value(50.0), Value(50.0), Value(54.0)})}; invoke(t192918, NM(489), SITE(122005), t192919, uint32_t(6)); }); });
(void)({ const Value t192920[] = {K2_81732, q2_81733, Value(0.8), made(SHAPE(1964), {Value(1.0), TX(1079), Value(1.0)})}; call(G.one7_3026, undefined, t192920, uint32_t(4)); });
(void)({ const Value t192921[] = {K2_81732, q2_81733, Value(3.6), made(SHAPE(277), {Value(1.0), TX(1078)}), Value(1.0)}; call(G.one7_3026, undefined, t192921, uint32_t(5)); });
(void)({ const Value t192922[] = {K2_81732, q2_81733, Value(5.0), made(SHAPE(1574), {Value(1.0), TX(1323)}), Value(2.0)}; call(G.one7_3026, undefined, t192922, uint32_t(5)); });
return undefined;
}
// beehives 96354
Value w13438(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81946 = c[0]; Value q2_81947 = c[1]; Value T6_81948 = c[2]; 
Value P15_81949 = f419(K2_81946, T6_81948, undefined);
{ double e_81950 = 0.0;
for (; (e_81950 < 6.0); (e_81950 = (e_81950 + 1.0))) {
{
double a2_81951 = ((-3.4) + (e_81950 * 1.15)); double h4_81952 = (2.0 + double(i32(num(({ double t193432 = (e_81950 * 7.0); add(Value(t193432), get(q2_81947, NM(532), SITE(122318))); }))) & i32(1.0)));
{ double r4_81953 = 0.0;
for (; (r4_81953 < h4_81952); (r4_81953 = (r4_81953 + 1.0))) {
(void)({ const Value t193434 = P15_81949; ({ const Value t193435[] = {Value(a2_81951), Value((0.15 + (r4_81953 * 0.42))), Value(0.8), Value(0.42), ({ Value t193437 = listed({listed({Value(236.0), Value(232.0), Value(220.0)}), listed({Value(170.0), Value(190.0), Value(196.0)}), listed({Value(232.0), Value(214.0), Value(160.0)})}); element(t193437, Jmod(({ double t193436 = e_81950; (t193436 + r4_81953); }), 3.0)); })}; invoke(t193434, NM(488), SITE(122319), t193435, uint32_t(5)); }); });
} }
(void)({ const Value t193438 = P15_81949; ({ const Value t193439[] = {Value((a2_81951 - 0.05)), Value((0.15 + (h4_81952 * 0.42))), Value(0.9), Value(0.08), listed({Value(150.0), Value(154.0), Value(156.0)})}; invoke(t193438, NM(488), SITE(122320), t193439, uint32_t(5)); }); });
}
} }
if (truthy(({ const Value t193440[] = {K2_81946}; call(G.out5_3023, undefined, t193440, uint32_t(1)); }))) {
{
(void)({ const Value t193441[] = {K2_81946, q2_81947, Value(4.6), made(SHAPE(1979), {Value((-1.0)), TX(12967), TX(12967), Value(2.0), TX(12967), TX(1079)})}; call(G.one7_3026, undefined, t193441, uint32_t(4)); });
{ double e_81954 = 0.0;
for (; (e_81954 < 8.0); (e_81954 = (e_81954 + 1.0))) {
(void)({ const Value t193443 = P15_81949; ({ const Value t193444[] = {Value(({ double t193447 = ((-2.6) + (5.0 * num(({ const Value t193445[] = {Value(e_81954), Value(2.0)}; call(G.hash_268, undefined, t193445, uint32_t(2)); })))); (t193447 + (0.4 * std::sin(({ double t193446 = (num(get(K2_81946, NM(507), SITE(122321))) * 3.0); (t193446 + (e_81954 * 2.0)); })))); })), Value(({ double t193450 = (1.5 + (0.7 * num(({ const Value t193448[] = {Value(e_81954), Value(3.0)}; call(G.hash_268, undefined, t193448, uint32_t(2)); })))); (t193450 + (0.3 * std::sin(({ double t193449 = (num(get(K2_81946, NM(507), SITE(122322))) * 4.0); (t193449 + e_81954); })))); })), Value(0.035), listed({Value(110.0), Value(84.0), Value(40.0)}), Value(false)}; invoke(t193443, NM(349), SITE(122323), t193444, uint32_t(5)); }); });
} }
}
}
return undefined;
}
// cattletrail 96383
Value w13440(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81965 = c[0]; Value q2_81966 = c[1]; Value T6_81967 = c[2]; 
Value g_81968 = ({ const Value t193504[] = {K2_81965, Value(90.0), Value(1.1), Value((num(({ const Value t193505 = T6_81967; ({ const Value t193506[] = {Value(1.0)}; invoke(t193505, NM(61), SITE(122369), t193506, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_1038, undefined, t193504, uint32_t(4)); }); Value d_81969 = ({ const Value t193507 = get(g_81968, NM(370), SITE(122370)); truthy(t193507) ? t193507 : Value(1.0); });
{ double e_81970 = 0.0;
for (; (e_81970 < 11.0); (e_81970 = (e_81970 + 1.0))) {
(void)({ const Value t193509 = K2_81965; ({ const Value t193510[] = {(less(({ const Value t193511[] = {get(q2_81966, NM(532), SITE(122371)), Value(e_81970), Value(4.0)}; call(G.hash_268, undefined, t193511, uint32_t(3)); }), Value(0.2), 0) ? TX(2032) : TX(909)), Value(({ Value t193515 = ({ Value t193512 = get(q2_81966, NM(103), SITE(122372)); add(t193512, get(g_81968, NM(7), SITE(122373))); }); (num(t193515) - (num(d_81969) * num(({ double t193514 = (e_81970 * 2.5); add(Value(t193514), ({ const Value t193513[] = {get(q2_81966, NM(532), SITE(122374)), Value(e_81970)}; call(G.hash_268, undefined, t193513, uint32_t(2)); })); })))); })), ({ Value t193517 = get(q2_81966, NM(522), SITE(122375)); add(t193517, Value((2.2 * num(({ const Value t193516[] = {get(q2_81966, NM(532), SITE(122376)), Value(e_81970), Value(2.0)}; call(G.hash_268, undefined, t193516, uint32_t(3)); }))))); }), made(SHAPE(2011), {d_81969, Value(({ double t193518 = (num(get(K2_81965, NM(507), SITE(122377))) * 2.6); (t193518 + (e_81970 * 1.3)); })), ({ Value t193519 = listed({TX(1436), TX(12871), TX(1410), TX(12917)}); element(t193519, Jmod(e_81970, 4.0)); }), ((Jmod(e_81970, 4.0) == 1.0) ? TX(12540) : ({ 0.0; undefined; })), ({ Value t193520 = get(K2_81965, NM(507), SITE(122378)); add(t193520, Value(e_81970)); })})}; invoke(t193509, NM(1161), SITE(122379), t193510, uint32_t(4)); }); });
} }
(void)f2950(K2_81965, q2_81966, ({ Value t193521 = get(g_81968, NM(7), SITE(122380)); (num(t193521) - (num(d_81969) * 30.6)); }), d_81969, 1.1, T6_81967, MISSING);
(void)({ const Value t193522 = K2_81965; ({ const Value t193523[] = {TX(969), Value(({ Value t193525 = ({ Value t193524 = get(q2_81966, NM(103), SITE(122381)); add(t193524, get(g_81968, NM(7), SITE(122382))); }); (num(t193525) - (num(d_81969) * 28.0)); })), get(q2_81966, NM(522), SITE(122383)), made(SHAPE(1916), {d_81969, Value((num(get(K2_81965, NM(507), SITE(122384))) * 6.0)), TX(2307)})}; invoke(t193522, NM(1161), SITE(122385), t193523, uint32_t(4)); }); });
return undefined;
}
// function 96720
Value w13474(const Call& c) { (void)c;   const double s2_82185 = num(c.fn->held_()[0]);  Value u_82188 = c[0]; 
return listed({Value((s2_82185 * num(f13472((num(u_82188) * 56.0))))), Value(({ double t194116 = (num(u_82188) * 56.0); (t194116 - (truthy(u_82188) ? 0.0 : 8.0)); }))});
}
// function 97773
Value w13531(const Call& c) { (void)c;      
return Value(0.0);
}
// cushion2 97792
Value w13538(const Call& c) { Globals& G = *now_; (void)c;     Value s2_82522 = c[0]; Value x_82523 = c[1]; Value y_82524 = c[2]; Value rx_82525 = c[3]; Value ry_82526 = c[4]; Value t194897 = c[5]; if (t194897.undef()) t194897 = Value(9.0); Value n3_82527 = t194897; 
Value l_82528 = listed({listed({Value((num(x_82523) - num(rx_82525))), y_82524})});
{ double e_82529 = 0.0;
for (; less(Value(e_82529), n3_82527, 2); (e_82529 = (e_82529 + 1.0))) {
{
double u_82530 = (e_82529 / num(n3_82527)); double a2_82531 = (M_PI * (1.0 - u_82530));
(void)({ const Value t194899 = l_82528; ({ const Value t194900[] = {listed({add(x_82523, Value(({ double t194902 = (std::cos(a2_82531) * num(rx_82525)); (t194902 * (0.94 + (0.1 * num(({ const Value t194901[] = {s2_82522, Value(e_82529)}; call(G.hash_268, undefined, t194901, uint32_t(2)); }))))); }))), add(y_82524, Value(({ double t194904 = (Jpow(std::sin(a2_82531), 0.7) * num(ry_82526)); (t194904 * (0.8 + (0.34 * num(({ const Value t194903[] = {s2_82522, Value(e_82529), Value(2.0)}; call(G.hash_268, undefined, t194903, uint32_t(3)); }))))); })))})}; invoke(t194899, NM(2), SITE(123226), t194900, uint32_t(1)); }); });
}
} }
(void)({ const Value t194905 = l_82528; ({ const Value t194906[] = {listed({add(x_82523, rx_82525), y_82524})}; invoke(t194905, NM(2), SITE(123227), t194906, uint32_t(1)); }); });
{ double e_82532 = 1.0;
for (; (e_82532 < 6.0); (e_82532 = (e_82532 + 1.0))) {
(void)({ const Value t194908 = l_82528; ({ const Value t194909[] = {listed({Value(({ Value t194911 = add(x_82523, rx_82525); (num(t194911) - (({ double t194910 = (2.0 * num(rx_82525)); (t194910 * e_82532); }) / 6.0)); })), Value((num(y_82524) - ({ double t194913 = (num(ry_82526) * 0.22); (t194913 * num(({ const Value t194912[] = {s2_82522, Value(e_82532), Value(3.0)}; call(G.hash_268, undefined, t194912, uint32_t(3)); }))); })))})}; invoke(t194908, NM(2), SITE(123228), t194909, uint32_t(1)); }); });
} }
return l_82528;
}
// thorn 97851
Value w13545(const Call& c) { Globals& G = *now_; (void)c;     Value s2_82592 = c[0]; 
Value L5_82594 = Value(array()); Value W9_82595 = Value(array()); double n3_82596 = (3.0 + double(i32((num(f13546(1.0, s2_82592)) * 2.0)) | i32(0.0)));
{ double i_82598 = 0.0;
for (; (i_82598 < n3_82596); (i_82598 = (i_82598 + 1.0))) {
{
double a2_82599 = ({ double t194987 = ((i_82598 - ((n3_82596 - 1.0) / 2.0)) * 0.5); (t194987 + (0.3 * (num(f13546((2.0 + i_82598), s2_82592)) - 0.5))); }); double l_82600 = (0.62 + (0.22 * num(f13546((8.0 + i_82598), s2_82592)))); double x_82601 = ((std::sin(a2_82599) * l_82600) * 0.8); double y_82602 = (std::cos(a2_82599) * l_82600);
(void)({ const Value t194988 = W9_82595; ({ const Value t194989[] = {({ const Value t194990[] = {Value(0.0), Value(0.0), Value((x_82601 * 0.5)), Value((y_82602 * 0.62)), Value(0.024), Value(0.015)}; call(G.stick2_3077, undefined, t194990, uint32_t(6)); }), ({ const Value t194991[] = {Value((x_82601 * 0.5)), Value((y_82602 * 0.62)), Value(x_82601), Value(y_82602), Value(0.015), Value(0.006)}; call(G.stick2_3077, undefined, t194991, uint32_t(6)); })}; invoke(t194988, NM(2), SITE(123250), t194989, uint32_t(2)); }); });
{ double e_82603 = 0.0;
for (; (e_82603 < 2.0); (e_82603 = (e_82603 + 1.0))) {
(void)({ const Value t194993 = L5_82594; ({ const Value t194994[] = {({ const Value t194995[] = {Value(({ double t194997 = ({ double t194996 = (num(s2_82592) * 5.0); (t194996 + (i_82598 * 3.0)); }); (t194997 + e_82603); })), Value((x_82601 + (0.16 * (num(f13546(({ double t194998 = (20.0 + (i_82598 * 2.0)); (t194998 + e_82603); }), s2_82592)) - 0.5)))), Value(((y_82602 + 0.06) + (0.12 * (num(f13546(({ double t194999 = (40.0 + (i_82598 * 2.0)); (t194999 + e_82603); }), s2_82592)) - 0.3)))), Value((0.2 + (0.07 * num(f13546((60.0 + i_82598), s2_82592))))), Value((0.1 + (0.05 * num(f13546((70.0 + i_82598), s2_82592))))), Value(11.0), Value(0.22)}; call(G.lobe_3078, undefined, t194995, uint32_t(7)); })}; invoke(t194993, NM(2), SITE(123251), t194994, uint32_t(1)); }); });
} }
}
} }
return ({ const Value t195000[] = {({ const Value t195001[] = {L5_82594, W9_82595}; call(G.many2_3076, undefined, t195001, uint32_t(2)); }), G.ball2_3082}; call(G.far4_3080, undefined, t195000, uint32_t(2)); });
}
// basin 98308
Value w13615(const Call& c) { (void)c;     Value P15_82866 = c[0]; Value col_82867 = c[1]; Value up6_82868 = c[2]; Value fill_82869 = c[3]; 
(void)({ const Value t195349 = P15_82866; ({ const Value t195350[] = {listed({listed({Value((-0.3)), add(up6_82868, Value(0.16))}), listed({Value((-0.2)), up6_82868}), listed({Value(0.2), up6_82868}), listed({Value(0.3), add(up6_82868, Value(0.16))})}), col_82867}; invoke(t195349, NM(487), SITE(123357), t195350, uint32_t(2)); }); });
if (truthy(fill_82869)) {
(void)({ const Value t195351 = P15_82866; ({ const Value t195352[] = {listed({listed({Value((-0.27)), add(up6_82868, Value(0.16))}), listed({Value((-0.1)), add(up6_82868, Value(0.32))}), listed({Value(0.12), add(up6_82868, Value(0.33))}), listed({Value(0.27), add(up6_82868, Value(0.16))})}), fill_82869}; invoke(t195351, NM(487), SITE(123358), t195352, uint32_t(2)); }); });
}
return undefined;
}
// jackal 98434
Value w13648(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83003 = c[0]; Value q2_83004 = c[1]; Value T6_83005 = c[2]; 
(void)f3004(K2_83003, q2_83004, T6_83005, TX(13035), ({ const Value t195546[] = {T6_83005, Value(1.0), Value(1.0), Value(2.0)}; call(G.some_3120, undefined, t195546, uint32_t(4)); }), 2.4, 1.3, 70.0, undefined);
return undefined;
}
// rocks2 98951
Value w13723(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83376 = c[0]; Value P15_83377 = c[1]; Value mat5_83378 = c[2]; Value l_83379 = c[3]; Value s2_83380 = c[4]; Value t196639 = c[5]; if (t196639.undef()) t196639 = listed({Value(170.0), Value(130.0), Value(104.0)}); Value col_83381 = t196639; 
for (Walk t196640(l_83379); t196640.next();) { const Value t196641 = listOf(t196640.now()); Value x_83382 = element(t196641, 0.0); Value y_83383 = element(t196641, 1.0); Value r4_83384 = element(t196641, 2.0); Value t196642 = element(t196641, 3.0); if (t196642.undef()) t196642 = Value(0.8); Value k_83385 = t196642;
{
double n3_83386 = 11.0; Value g_83387 = Value(array());
{ double e_83388 = 0.0;
for (; (e_83388 < n3_83386); (e_83388 = (e_83388 + 1.0))) {
{
double a2_83389 = ({ double t196644 = (e_83388 / n3_83386); (t196644 * G.TAU39_3106); }); double q2_83390 = (num(r4_83384) * (0.9 + (0.2 * num(({ const Value t196645[] = {s2_83380, Value(e_83388), Value(Jround(({ double t196646 = (num(x_83382) * 7.0); (t196646 + (num(y_83383) * 13.0)); })))}; call(G.hash_268, undefined, t196645, uint32_t(3)); })))));
(void)({ const Value t196647 = g_83387; ({ const Value t196648[] = {listed({add(x_83382, Value((std::cos(a2_83389) * q2_83390))), Value(Jmax((-0.2), num(add(y_83383, Value(((std::sin(a2_83389) * q2_83390) * num(k_83385)))))))})}; invoke(t196647, NM(2), SITE(124181), t196648, uint32_t(1)); }); });
}
} }
(void)({ const Value t196649 = P15_83377; ({ const Value t196650[] = {g_83387, ({ const Value t196651[] = {({ const Value t196652 = K2_83376; ({ const Value t196653[] = {col_83381, listed({Value(120.0), Value(92.0), Value(84.0)}), Value((0.4 * num(({ const Value t196654[] = {s2_83380, Value(Jround(({ double t196655 = (num(x_83382) * 5.0); (t196655 + (num(r4_83384) * 9.0)); })))}; call(G.hash_268, undefined, t196654, uint32_t(2)); }))))}; invoke(t196652, NM(480), SITE(124182), t196653, uint32_t(3)); }); })}; call(mat5_83378, undefined, t196651, uint32_t(1)); })}; invoke(t196649, NM(487), SITE(124183), t196650, uint32_t(2)); }); });
(void)({ const Value t196656 = P15_83377; ({ const Value t196657[] = {listed({listed({add(x_83382, Value((num(r4_83384) * 0.15))), add(y_83383, Value(((num(r4_83384) * 0.75) * num(k_83385))))}), listed({add(x_83382, Value((num(r4_83384) * 0.7))), add(y_83383, Value(((num(r4_83384) * 0.55) * num(k_83385))))}), listed({add(x_83382, Value((num(r4_83384) * 0.95))), y_83383}), listed({add(x_83382, Value((num(r4_83384) * 0.7))), Value(Jmax((-0.2), (num(y_83383) - ((num(r4_83384) * 0.6) * num(k_83385)))))}), listed({add(x_83382, Value((num(r4_83384) * 0.1))), Value(Jmax((-0.2), (num(y_83383) - ((num(r4_83384) * 0.8) * num(k_83385)))))}), listed({add(x_83382, Value((num(r4_83384) * 0.45))), y_83383})}), ({ const Value t196658 = K2_83376; ({ const Value t196659[] = {G.BLACK10_3109, Value(0.15)}; invoke(t196658, NM(479), SITE(124184), t196659, uint32_t(2)); }); }), Value(false)}; invoke(t196656, NM(487), SITE(124185), t196657, uint32_t(3)); }); });
}
}
return undefined;
}
// shoes 100520
Value w13876(const Call& c) { Globals& G = *now_; (void)c;     Value S44_84121 = c[0]; 
const Value t198979 = S44_84121; needObject(t198979); Value P15_84122 = get(t198979, NM(887), SITE(125738)); Value mat5_84123 = get(t198979, NM(484), SITE(125739)); Value r4_84124 = get(t198979, NM(61), SITE(125740));
(void)({ const Value t198980 = P15_84122; ({ const Value t198981[] = {listed({listed({Value((-2.1)), Value(0.0)}), listed({Value((-1.9)), Value(0.5)}), listed({Value(1.9), Value(0.5)}), listed({Value(2.1), Value(0.0)})}), ({ const Value t198982[] = {listed({Value(64.0), Value(96.0), Value(140.0)})}; call(mat5_84123, undefined, t198982, uint32_t(1)); })}; invoke(t198980, NM(487), SITE(125741), t198981, uint32_t(2)); }); });
(void)({ const Value t198983 = S44_84121; ({ const Value t198984[] = {Value(function(w13877, "", 0, {P15_84122, mat5_84123, S44_84121}, 2))}; invoke(t198983, NM(233), SITE(125742), t198984, uint32_t(1)); }); });
(void)({ const Value t198985[] = {S44_84121, Value((-0.7))}; call(G.seller_3174, undefined, t198985, uint32_t(2)); });
(void)({ const Value t198986[] = {S44_84121, listed({Value(1.2)})}; call(G.buyers_3175, undefined, t198986, uint32_t(2)); });
if (less(({ const Value t198987[] = {Value(9.0)}; call(r4_84124, undefined, t198987, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t198988[] = {S44_84121, Value(1.6), ({ const Value t198989 = S44_84121; ({ const Value t198990[] = {G.CLOTHS_3160, Value(2.0)}; invoke(t198989, NM(1137), SITE(125743), t198990, uint32_t(2)); }); })}; call(G.sunshade_7712, undefined, t198988, uint32_t(3)); });
}
return undefined;
}
// bigmarket 102568
Value w14047(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85111 = c[0]; Value i_85112 = c[1]; Value T6_85113 = c[2]; 
const Value t201520 = T6_85113; needObject(t201520); Value r4_85114 = get(t201520, NM(61), SITE(127218)); Value P15_85115 = ({ const Value t201521[] = {K2_85111, i_85112, T6_85113, Value(22.0)}; call(G.street2_3254, undefined, t201521, uint32_t(4)); }); Value mat5_85116 = ({ const Value t201522[] = {K2_85111}; call(G.near6_3193, undefined, t201522, uint32_t(1)); }); const Value t201523 = K2_85111; needObject(t201523); Value c2_85117 = get(t201523, NM(186), SITE(127219)); Value L5_85118 = get(t201523, NM(207), SITE(127220));
(void)({ const double t201524 = 0.9; set(c2_85117, NM(290), Value(t201524), SITE(127221)); t201524; });
(void)({ const Value t201525 = P15_85115; ({ const Value t201526[] = {listed({listed({Value((-19.0)), Value(5.0)}), listed({Value((-14.0)), Value(9.0), Value(0.0), Value(9.6)}), listed({Value(14.0), Value(9.0), Value(19.0), Value(5.0)})}), ({ const Value t201527[] = {listed({Value(150.0), Value(90.0), Value(66.0)})}; call(mat5_85116, undefined, t201527, uint32_t(1)); })}; invoke(t201525, NM(722), SITE(127222), t201526, uint32_t(2)); }); });
(void)({ const Value t201528 = P15_85115; ({ const Value t201529[] = {Value((-18.0)), Value(0.0), Value(36.0), Value(5.0), ({ const Value t201530 = K2_85111; ({ const Value t201531[] = {({ const Value t201532 = K2_85111; ({ const Value t201533[] = {({ const Value t201534 = L5_85118; ({ const Value t201535[] = {listed({Value(74.0), Value(66.0), Value(60.0)})}; invoke(t201534, NM(193), SITE(127223), t201535, uint32_t(1)); }); }), G.WARM15_3187, Value((0.5 * num(get(L5_85118, NM(65), SITE(127224)))))}; invoke(t201532, NM(480), SITE(127225), t201533, uint32_t(3)); }); })}; invoke(t201530, NM(479), SITE(127226), t201531, uint32_t(1)); }); })}; invoke(t201528, NM(488), SITE(127227), t201529, uint32_t(5)); }); });
{ double e_85119 = 0.0;
for (; (e_85119 < 9.0); (e_85119 = (e_85119 + 1.0))) {
(void)({ const Value t201537 = P15_85115; ({ const Value t201538[] = {Value(((-18.0) + (e_85119 * 4.4))), Value(0.0), Value(0.5), Value(5.0), ({ const Value t201539[] = {listed({Value(212.0), Value(186.0), Value(120.0)})}; call(mat5_85116, undefined, t201539, uint32_t(1)); })}; invoke(t201537, NM(488), SITE(127228), t201538, uint32_t(5)); }); });
} }
(void)({ const Value t201540 = P15_85115; ({ const Value t201541[] = {Value((-6.0)), Value(8.4), Value(12.0), Value(2.2), ({ const Value t201542[] = {listed({Value(176.0), Value(58.0), Value(46.0)})}; call(mat5_85116, undefined, t201542, uint32_t(1)); })}; invoke(t201540, NM(488), SITE(127229), t201541, uint32_t(5)); }); });
(void)({ const Value t201543 = P15_85115; ({ const Value t201544[] = {({ const Value t201546 = ({ const Value t201545[] = {get(K2_85111, NM(515), SITE(127230)), get(i_85112, NM(103), SITE(127231)), TX(3946)}; call(G.wordAt_1196, undefined, t201545, uint32_t(3)); }); truthy(t201546) ? t201546 : TX(13125); }), Value(0.0), Value(8.85), Value(1.5), ({ const Value t201547 = K2_85111; ({ const Value t201548[] = {listed({Value(255.0), Value(224.0), Value(150.0)}), Value(0.95)}; invoke(t201547, NM(479), SITE(127232), t201548, uint32_t(2)); }); })}; invoke(t201543, NM(39), SITE(127233), t201544, uint32_t(5)); }); });
{ double e_85120 = 0.0;
for (; (e_85120 < 8.0); (e_85120 = (e_85120 + 1.0))) {
{
double a2_85121 = ((-17.0) + (e_85120 * 4.4)); Value q2_85122 = ({ const Value t201550[] = {({ Value t201551 = listed({listed({Value(196.0), Value(74.0), Value(60.0)}), listed({Value(76.0), Value(122.0), Value(150.0)}), listed({Value(212.0), Value(168.0), Value(74.0)}), listed({Value(111.0), Value(135.0), Value(91.0)})}); element(t201551, Jmod(e_85120, 4.0)); })}; call(mat5_85116, undefined, t201550, uint32_t(1)); });
(void)({ const Value t201552 = P15_85115; ({ const Value t201553[] = {listed({listed({Value(a2_85121), Value(2.6)}), listed({Value((a2_85121 + 0.5)), Value(3.3)}), listed({Value((a2_85121 + 3.3)), Value(3.3)}), listed({Value((a2_85121 + 3.8)), Value(2.6)})}), q2_85122}; invoke(t201552, NM(487), SITE(127234), t201553, uint32_t(2)); }); });
(void)({ const Value t201554 = P15_85115; ({ const Value t201555[] = {Value((a2_85121 + 0.3)), Value(0.0), Value(3.2), Value(0.8), ({ const Value t201556[] = {listed({Value(150.0), Value(120.0), Value(88.0)})}; call(mat5_85116, undefined, t201556, uint32_t(1)); })}; invoke(t201554, NM(488), SITE(127235), t201555, uint32_t(5)); }); });
{ double k_85123 = 0.0;
for (; (k_85123 < 5.0); (k_85123 = (k_85123 + 1.0))) {
(void)({ const Value t201558 = P15_85115; ({ const Value t201559[] = {Value(((a2_85121 + 0.7) + (k_85123 * 0.55))), Value(0.95), Value(0.26), ({ const Value t201560[] = {({ Value t201562 = listed({listed({Value(206.0), Value(150.0), Value(60.0)}), listed({Value(190.0), Value(78.0), Value(56.0)}), listed({Value(136.0), Value(157.0), Value(97.0)}), listed({Value(214.0), Value(188.0), Value(92.0)})}); element(t201562, Jmod(({ double t201561 = e_85120; (t201561 + k_85123); }), 4.0)); })}; call(mat5_85116, undefined, t201560, uint32_t(1)); }), Value(false)}; invoke(t201558, NM(349), SITE(127236), t201559, uint32_t(5)); }); });
} }
if (less(get(L5_85118, NM(65), SITE(127237)), Value(0.01), 1)) {
(void)({ const Value t201563[] = {K2_85111, P15_85115, listed({listed({Value((a2_85121 + 1.8)), Value(2.5)})}), G.WARM15_3187, Value(1.0), Value(1.6)}; call(G.lampRow_3256, undefined, t201563, uint32_t(6)); });
}
}
} }
{ double e_85124 = 0.0;
for (; (e_85124 < 5.0); (e_85124 = (e_85124 + 1.0))) {
(void)({ const Value t201565[] = {K2_85111, Value(({ double t201568 = ({ double t201566 = (num(get(i_85112, NM(103), SITE(127238))) - 15.0); (t201566 + (e_85124 * 7.0)); }); (t201568 + (2.0 * num(({ const Value t201567[] = {Value(e_85124)}; call(r4_85114, undefined, t201567, uint32_t(1)); })))); })), Value((num(get(i_85112, NM(522), SITE(127239))) - 1.6)), Value(({ double t201569 = Jmod(num(get(i_85112, NM(516), SITE(127240))), 50.0); (t201569 + e_85124); })), made(SHAPE(277), {Value((truthy(double(i32(e_85124) & i32(1.0))) ? 1.0 : (-1.0))), (truthy(Jmod(e_85124, 2.0)) ? ({ 0.0; undefined; }) : TX(1077))})}; call(G.farmer_3249, undefined, t201565, uint32_t(5)); });
} }
return undefined;
}
// roll2 105408
Value w14240(const Call& c) { Globals& G = *now_; (void)c;     Value sd_86608 = c[0]; Value k_86609 = c[1]; Value X_86610 = c[2]; Value z_86611 = c[3]; 
return Value(({ double t205821 = ({ double t205819 = (num(({ const Value t205817[] = {sd_86608, k_86609, Value((num(X_86610) / ((num(z_86611) * 0.42) + 230.0)))}; call(G.noise_269, undefined, t205817, uint32_t(3)); })) * 0.6); (t205819 + (num(({ const Value t205818[] = {sd_86608, add(k_86609, Value(40.0)), Value((num(X_86610) / ((num(z_86611) * 0.15) + 70.0)))}; call(G.noise_269, undefined, t205818, uint32_t(3)); })) * 0.28)); }); (t205821 + (num(({ const Value t205820[] = {sd_86608, add(k_86609, Value(80.0)), Value((num(X_86610) / ((num(z_86611) * 0.05) + 22.0)))}; call(G.noise_269, undefined, t205820, uint32_t(3)); })) * 0.12)); }));
}
// caravan 106661
Value w14336(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87275 = c[0]; Value q2_87276 = c[1]; Value T6_87277 = c[2]; 
double dir_87278 = (less(({ const Value t207767 = T6_87277; ({ const Value t207768[] = {Value(1.0)}; invoke(t207767, NM(61), SITE(131073), t207768, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t207770 = listOf(({ const Value t207769[] = {K2_87275, T6_87277, Value(0.9), Value(36.0)}; call(G.pace2_3340, undefined, t207769, uint32_t(4)); })); Value u_87279 = element(t207770, 0.0); Value a2_87280 = element(t207770, 1.0); double n3_87281 = (3.0 + double(i32((num(({ const Value t207771 = T6_87277; ({ const Value t207772[] = {Value(2.0)}; invoke(t207771, NM(61), SITE(131074), t207772, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); Value f3_87282 = get(T6_87277, NM(204), SITE(131075));
(void)({ const Value t207773[] = {K2_87275, a2_87280, Value(function(w14337, "", 0, {K2_87275, q2_87276, Value(dir_87278), u_87279, Value(n3_87281), T6_87277, f3_87282}, 2))}; call(G.faded_3341, undefined, t207773, uint32_t(3)); });
return undefined;
}
// function 106847
Value w14357(const Call& c) { Globals& G = *now_; (void)c;   const Value b_87422 = c.fn->held_()[0]; const Value t_87423 = c.fn->held_()[1];  Value q2_87424 = c[0]; Value i_87425 = c[1]; 
return ({ const Value t208147[] = {q2_87424, element(b_87422, i_87425), t_87423}; call(G.mix3_265, undefined, t208147, uint32_t(3)); });
}
// wood2 108660
Value w14504(const Call& c) { Globals& G = *now_; (void)c;     Value X_87873 = c[0]; Value z_87874 = c[1]; Value base11_87875 = c[2]; Value k_87876 = c[3]; Value sd_87877 = c[4]; 
Value n3_87878 = ({ const Value t209103[] = {sd_87877, k_87876, X_87873, Value(((num(z_87874) * 0.42) + 200.0)), Value(((num(z_87874) * 0.15) + 60.0)), Value(((num(z_87874) * 0.05) + 20.0))}; call(G.N32_3411, undefined, t209103, uint32_t(6)); }); double off3_87879 = Jmax(0.0, (num(z_87874) - 40.0)); Value r4_87880 = ({ const Value t209104[] = {sd_87877, add(k_87876, Value(100.0)), X_87873, Value(((num(z_87874) * 0.3) + 260.0))}; call(G.ridge5_3412, undefined, t209104, uint32_t(4)); });
return add(base11_87875, Value((less(z_87874, Value(60.0), 0) ? 0.0 : ({ double t209108 = ((Jmin(off3_87879, 260.0) * 0.05) * (0.4 + (1.4 * num(n3_87878)))); (t209108 + ({ double t209107 = ((Jmin(num(z_87874), 9000.0) * 0.034) * num(({ const Value t209105[] = {z_87874, Value(90.0), Value(900.0)}; call(G.ease_267, undefined, t209105, uint32_t(3)); }))); (t209107 * ({ double t209106 = (0.2 + ((0.9 * num(r4_87880)) * num(r4_87880))); (t209106 + (0.7 * num(n3_87878))); })); })); }))));
}
// either 109725
Value w14585(const Call& c) { (void)c;     Value K2_88111 = c[0]; Value k_88112 = c[1]; 
return ({ const Value t209453 = element(({ Value t209451 = get(K2_88111, NM(619), SITE(132002)); element(t209451, get(K2_88111, NM(620), SITE(132003))); }), k_88112); truthy(t209453) ? t209453 : element(({ Value t209452 = get(K2_88111, NM(619), SITE(132004)); element(t209452, get(K2_88111, NM(622), SITE(132005))); }), k_88112); });
}
// whitechapel 110654
Value w14639(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88554 = c[0]; Value i_88555 = c[1]; Value T6_88556 = c[2]; 
const Value t210953 = T6_88556; needObject(t210953); Value r4_88557 = get(t210953, NM(61), SITE(132892)); Value P15_88558 = ({ const Value t210954[] = {K2_88554, i_88555, T6_88556}; call(G.begin_3443, undefined, t210954, uint32_t(3)); }); Value q2_88559 = ({ const Value t210955 = T6_88556; ({ const Value t210956[] = {listed({Value(238.0), Value(236.0), Value(228.0)})}; invoke(t210955, NM(484), SITE(132893), t210956, uint32_t(1)); }); }); Value roof6_88560 = ({ const Value t210957 = T6_88556; ({ const Value t210958[] = {listed({Value(112.0), Value(116.0), Value(120.0)})}; invoke(t210957, NM(484), SITE(132894), t210958, uint32_t(1)); }); });
(void)({ const Value t210959 = P15_88558; ({ const Value t210960[] = {Value((-4.0)), Value(0.0), Value(15.0), Value(4.4), q2_88559}; invoke(t210959, NM(488), SITE(132895), t210960, uint32_t(5)); }); });
(void)({ const Value t210961 = P15_88558; ({ const Value t210962[] = {listed({listed({Value((-5.0)), Value(4.2)}), listed({Value((-1.6)), Value(8.0)}), listed({Value(8.6), Value(8.0)}), listed({Value(12.0), Value(4.2)})}), roof6_88560}; invoke(t210961, NM(487), SITE(132896), t210962, uint32_t(2)); }); });
(void)({ const Value t210963 = P15_88558; ({ const Value t210964[] = {Value((-7.6)), Value(0.0), Value(4.4), Value(7.2), q2_88559}; invoke(t210963, NM(488), SITE(132897), t210964, uint32_t(5)); }); });
(void)({ const Value t210965 = P15_88558; ({ const Value t210966[] = {listed({listed({Value((-8.0)), Value(7.0)}), listed({Value((-5.4)), Value(9.0)}), listed({Value((-2.8)), Value(7.0)})}), roof6_88560}; invoke(t210965, NM(487), SITE(132898), t210966, uint32_t(2)); }); });
(void)({ const Value t210967 = P15_88558; ({ const Value t210968[] = {Value((-6.6)), Value(8.0), Value(2.4), Value(2.6), q2_88559}; invoke(t210967, NM(488), SITE(132899), t210968, uint32_t(5)); }); });
(void)({ const Value t210969 = P15_88558; ({ const Value t210970[] = {listed({listed({Value((-6.9)), Value(10.5)}), listed({Value((-5.4)), Value(16.0)}), listed({Value((-3.9)), Value(10.5)})}), roof6_88560}; invoke(t210969, NM(487), SITE(132900), t210970, uint32_t(2)); }); });
(void)({ const Value t210971 = P15_88558; ({ const Value t210972[] = {listed({listed({listed({Value((-5.4)), Value(16.0)}), listed({Value((-5.4)), Value(17.6)})}), listed({listed({Value((-5.9)), Value(17.0)}), listed({Value((-4.9)), Value(17.0)})})})}; invoke(t210971, NM(210), SITE(132901), t210972, uint32_t(1)); }); });
{ double e_88561 = 0.0;
for (; (e_88561 < 4.0); (e_88561 = (e_88561 + 1.0))) {
(void)({ const Value t210974 = P15_88558; ({ const Value t210975[] = {listed({listed({Value(((-1.6) + (e_88561 * 3.2))), Value(1.2)}), listed({Value(((-1.6) + (e_88561 * 3.2))), Value(2.8)}), listed({Value(((-1.0) + (e_88561 * 3.2))), Value(3.5), Value(((-0.4) + (e_88561 * 3.2))), Value(2.8)}), listed({Value(((-0.4) + (e_88561 * 3.2))), Value(1.2)})}), ({ const Value t210976[] = {K2_88554, ({ const Value t210977[] = {Value(e_88561)}; call(r4_88557, undefined, t210977, uint32_t(1)); }), listed({Value(255.0), Value(206.0), Value(140.0)})}; call(G.pane7_3195, undefined, t210976, uint32_t(3)); })}; invoke(t210974, NM(722), SITE(132902), t210975, uint32_t(2)); }); });
} }
(void)({ const Value t210978 = P15_88558; ({ const Value t210979[] = {Value((-6.2)), Value(0.0), Value(1.6), Value(2.6), ({ const Value t210980 = T6_88556; ({ const Value t210981[] = {listed({Value(150.0), Value(62.0), Value(56.0)})}; invoke(t210980, NM(484), SITE(132903), t210981, uint32_t(1)); }); })}; invoke(t210978, NM(488), SITE(132904), t210979, uint32_t(5)); }); });
(void)({ Value t210984 = get(i_88555, NM(516), SITE(132905)); f3305(K2_88554, P15_88558, Value(17.0), Value(11.0), t210984, ({ const Value t210982 = T6_88556; ({ const Value t210983[] = {listed({Value(86.0), Value(99.0), Value(67.0)})}; invoke(t210982, NM(484), SITE(132906), t210983, uint32_t(1)); }); }), TX(2242)); });
return undefined;
}
// manatees 113724
Value w14888(const Call& c) { Globals& G = *now_; (void)c;     Value K2_90256 = c[0]; Value q2_90257 = c[1]; Value T6_90258 = c[2]; 
double n3_90259 = (1.0 + double(i32((num(({ const Value t216117 = T6_90258; ({ const Value t216118[] = {Value(1.0)}; invoke(t216117, NM(61), SITE(135893), t216118, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
{ double e_90260 = 0.0;
for (; (e_90260 < n3_90259); (e_90260 = (e_90260 + 1.0))) {
{
Value z_90261 = ({ Value t216120 = get(q2_90257, NM(522), SITE(135894)); add(t216120, Value((e_90260 * 3.2))); }); const Value t216125 = listOf(({ const Value t216121[] = {({ Value t216124 = get(K2_90256, NM(507), SITE(135895)); add(t216124, Value((num(({ const Value t216122 = T6_90258; ({ const Value t216123[] = {Value((e_90260 + 4.0))}; invoke(t216122, NM(61), SITE(135896), t216123, uint32_t(1)); }); })) * 80.0))); }), Value(0.3), Value(9.0)}; call(G.turn_3475, undefined, t216121, uint32_t(3)); })); Value u_90262 = element(t216125, 0.0); Value dir_90263 = element(t216125, 1.0); Value X_90264 = ({ Value t216126 = add(get(q2_90257, NM(103), SITE(135897)), u_90262); add(t216126, Value((e_90260 * 3.0))); });
(void)({ Value t216133 = ({ const Value t216127 = K2_90256; ({ const Value t216128[] = {X_90264, z_90261}; invoke(t216127, NM(523), SITE(135898), t216128, uint32_t(2)); }); }); Value t216134 = ({ const Value t216129 = K2_90256; ({ const Value t216130[] = {({ const Value t216131[] = {K2_90256, X_90264}; call(G.levOf_3535, undefined, t216131, uint32_t(2)); }), z_90261}; invoke(t216129, NM(524), SITE(135899), t216130, uint32_t(2)); }); }); double t216135 = ({ Value t216132 = get(K2_90256, NM(116), SITE(135900)); (num(t216132) / num(add(z_90261, get(K2_90256, NM(517), SITE(135901))))); }); f3380(K2_90256, t216133, t216134, t216135, dir_90263, ((e_90260 == 1.0) ? 0.55 : 1.0), T6_90258); });
}
} }
return undefined;
}
// storks 113794
Value w14897(const Call& c) { Globals& G = *now_; (void)c;     Value K2_90316 = c[0]; Value q2_90317 = c[1]; Value T6_90318 = c[2]; 
Value f3_90319 = get(T6_90318, NM(204), SITE(135959)); double n3_90320 = (3.0 + double(i32((num(({ const Value t216249 = T6_90318; ({ const Value t216250[] = {Value(1.0)}; invoke(t216249, NM(61), SITE(135960), t216250, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
{ double e_90321 = 0.0;
for (; (e_90321 < n3_90320); (e_90321 = (e_90321 + 1.0))) {
{
Value X_90322 = ({ Value t216255 = ({ Value t216252 = get(q2_90317, NM(103), SITE(135961)); add(t216252, Value(((e_90321 - (n3_90320 / 2.0)) * 2.1))); }); add(t216255, ({ const Value t216253 = T6_90318; ({ const Value t216254[] = {Value((e_90321 + 5.0))}; invoke(t216253, NM(61), SITE(135962), t216254, uint32_t(1)); }); })); }); Value z_90323 = ({ Value t216256 = get(q2_90317, NM(522), SITE(135963)); add(t216256, Value((Jmod(e_90321, 3.0) * 1.2))); }); const Value t216258 = listOf(({ const Value t216257[] = {K2_90316, X_90322, z_90323}; call(G.foot4_3247, undefined, t216257, uint32_t(3)); })); Value x_90324 = element(t216258, 0.0); Value y_90325 = element(t216258, 1.0); Value m3_90326 = element(t216258, 2.0); double d_90327 = (less(({ const Value t216259 = T6_90318; ({ const Value t216260[] = {Value((e_90321 + 10.0))}; invoke(t216259, NM(61), SITE(135964), t216260, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value P15_90328 = ({ const Value t216261[] = {K2_90316, x_90324, y_90325, m3_90326, get(T6_90318, NM(190), SITE(135965)), Value(d_90327)}; call(G.pen5_3196, undefined, t216261, uint32_t(6)); }); bool dip2_90329 = (std::sin(({ double t216262 = (num(get(K2_90316, NM(507), SITE(135966))) * 0.5); (t216262 + (e_90321 * 2.0)); })) > 0.0);
(void)({ const double t216263 = 0.8; set(get(K2_90316, NM(186), SITE(135967)), NM(290), Value(t216263), SITE(135968)); t216263; });
(void)({ const Value t216264 = P15_90328; ({ const Value t216265[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.02), Value(0.56)})}), listed({listed({Value(0.12), Value(0.0)}), listed({Value(0.08), Value(0.56)})})}), ({ const Value t216266[] = {listed({Value(72.0), Value(66.0), Value(62.0)})}; call(f3_90319, undefined, t216266, uint32_t(1)); }), Value(1.1)}; invoke(t216264, NM(210), SITE(135969), t216265, uint32_t(3)); }); });
(void)({ const Value t216267 = P15_90328; ({ const Value t216268[] = {listed({listed({Value((-0.5)), Value(0.62)}), listed({Value((-0.3)), Value(0.96), Value(0.1), Value(0.94)}), listed({Value(0.34), Value(0.8), Value(0.2), Value(0.56)}), listed({Value((-0.1)), Value(0.44), Value((-0.5)), Value(0.62)})}), ({ const Value t216269[] = {listed({Value(238.0), Value(238.0), Value(232.0)})}; call(f3_90319, undefined, t216269, uint32_t(1)); })}; invoke(t216267, NM(722), SITE(135970), t216268, uint32_t(2)); }); });
(void)({ const Value t216270 = P15_90328; ({ const Value t216271[] = {listed({listed({Value((-0.56)), Value(0.6)}), listed({Value((-0.2)), Value(0.62)}), listed({Value((-0.1)), Value(0.52)})}), ({ const Value t216272[] = {listed({Value(46.0), Value(46.0), Value(48.0)})}; call(f3_90319, undefined, t216272, uint32_t(1)); }), Value(false)}; invoke(t216270, NM(487), SITE(135971), t216271, uint32_t(3)); }); });
if (dip2_90329) {
{
(void)({ const Value t216273 = P15_90328; ({ const Value t216274[] = {listed({listed({listed({Value(0.18), Value(0.8)}), listed({Value(0.42), Value(0.8)}), listed({Value(0.46), Value(0.5)})})}), ({ const Value t216275[] = {listed({Value(82.0), Value(78.0), Value(74.0)})}; call(f3_90319, undefined, t216275, uint32_t(1)); }), Value(Jmax(1.4, (0.1 * num(m3_90326))))}; invoke(t216273, NM(210), SITE(135972), t216274, uint32_t(3)); }); });
(void)({ const Value t216276 = P15_90328; ({ const Value t216277[] = {listed({listed({listed({Value(0.46), Value(0.5)}), listed({Value(0.5), Value(0.06)})})}), ({ const Value t216278[] = {listed({Value(110.0), Value(96.0), Value(80.0)})}; call(f3_90319, undefined, t216278, uint32_t(1)); }), Value(Jmax(1.1, (0.06 * num(m3_90326))))}; invoke(t216276, NM(210), SITE(135973), t216277, uint32_t(3)); }); });
}
} else {
{
(void)({ const Value t216279 = P15_90328; ({ const Value t216280[] = {listed({listed({listed({Value(0.18), Value(0.8)}), listed({Value(0.36), Value(1.1)})})}), ({ const Value t216281[] = {listed({Value(82.0), Value(78.0), Value(74.0)})}; call(f3_90319, undefined, t216281, uint32_t(1)); }), Value(Jmax(1.4, (0.1 * num(m3_90326))))}; invoke(t216279, NM(210), SITE(135974), t216280, uint32_t(3)); }); });
(void)({ const Value t216282 = P15_90328; ({ const Value t216283[] = {listed({listed({listed({Value(0.36), Value(1.1)}), listed({Value(0.7), Value(0.98)})})}), ({ const Value t216284[] = {listed({Value(110.0), Value(96.0), Value(80.0)})}; call(f3_90319, undefined, t216284, uint32_t(1)); }), Value(Jmax(1.1, (0.06 * num(m3_90326))))}; invoke(t216282, NM(210), SITE(135975), t216283, uint32_t(3)); }); });
}
}
}
} }
return undefined;
}
// function 114619
Value w14979(const Call& c) { Globals& G = *now_; (void)c;     Value e_90681 = c[0]; 
return ({ const Value t217168 = ({ const Value t217167[] = {e_90681}; call(G.day15_3581, undefined, t217167, uint32_t(1)); }); !truthy(t217168) ? t217168 : Value(less(get(get(e_90681, NM(504), SITE(136485)), NM(608), SITE(136486)), Value(14.0), 1)); });
}
// out10 115708
Value f15062(Value R6_90881, Value cool_90873, double day17_90872) { Globals& G = *now_; 
return (equal(R6_90881, TX(13566)) ? ({ const Value t217442[] = {Value(((-168.0) - (24.0 * num(cool_90873)))), Value((-42.0)), Value(day17_90872)}; call(G.mix3_265, undefined, t217442, uint32_t(3)); }) : ({ const Value t217443[] = {Value(((-96.0) - (60.0 * num(cool_90873)))), Value(118.0), Value(day17_90872)}; call(G.mix3_265, undefined, t217443, uint32_t(3)); }));
}
// function 115971
Value w15090(const Call& c) { (void)c;     Value v_91017 = c[0]; Value i_91018 = c[1]; 
return (truthy(double(i32(num(i_91018)) & i32(1.0))) ? v_91017 : Value((-num(v_91017))));
}
// PLAY2 117531
Value w15250(const Call& c) { (void)c;     Value B14_91737 = c[0]; 
(void)({ const Value t219243 = B14_91737; ({ const Value t219244[] = {listed({listed({Value((-2.6)), Value(0.0)}), listed({Value((-2.0)), Value(2.2)}), listed({Value(1.2), Value(2.2)}), listed({Value(1.8), Value(0.0)})}), listed({Value(196.0), Value(98.0), Value(62.0)}), Value(0.12)}; invoke(t219243, NM(49), SITE(137702), t219244, uint32_t(3)); }); });
(void)({ const Value t219245 = B14_91737; ({ const Value t219246[] = {listed({listed({Value((-1.2)), Value(2.2)}), listed({Value((-1.2)), Value(0.6)})}), null, Value(0.04), Value(0.8)}; invoke(t219245, NM(49), SITE(137703), t219246, uint32_t(4)); }); });
(void)({ const Value t219247 = B14_91737; ({ const Value t219248[] = {listed({listed({Value((-0.5)), Value(2.2)}), listed({Value((-0.5)), Value(0.6)})}), null, Value(0.04), Value(0.8)}; invoke(t219247, NM(49), SITE(137704), t219248, uint32_t(4)); }); });
(void)({ const Value t219249 = B14_91737; ({ const Value t219250[] = {Value((-1.3)), Value(0.55), Value(0.9), Value(0.08), listed({Value(92.0), Value(128.0), Value(148.0)})}; invoke(t219249, NM(488), SITE(137705), t219250, uint32_t(5)); }); });
(void)({ const Value t219251 = B14_91737; ({ const Value t219252[] = {listed({listed({Value(1.2), Value(2.2)}), listed({Value(3.4), Value(0.3)})}), listed({Value(214.0), Value(174.0), Value(92.0)}), Value(0.3)}; invoke(t219251, NM(49), SITE(137706), t219252, uint32_t(3)); }); });
return undefined;
}
// p 119618
Value f15328(Value z_91999, Value h4_92000, Value d_92001, Value K2_91995, Value X_91996, Value G23_91997) { if (missing(d_92001)) d_92001 = Value(0.0); 
return listed({({ const Value t219810 = K2_91995; ({ const Value t219811[] = {add(X_91996, d_92001), z_91999}; invoke(t219810, NM(523), SITE(138022), t219811, uint32_t(2)); }); }), ({ const Value t219812 = K2_91995; ({ const Value t219813[] = {add(G23_91997, h4_92000), z_91999}; invoke(t219812, NM(524), SITE(138023), t219813, uint32_t(2)); }); })});
}
Value w15328(const Call& c) { (void)c; const Value K2_91995 = c.fn->held_()[0]; const Value X_91996 = c.fn->held_()[1]; const Value G23_91997 = c.fn->held_()[2]; return Value(f15328(c[0], c[1], c[2], K2_91995, X_91996, G23_91997)); }
// function 120662
Value w15404(const Call& c) { (void)c;   const Value h4_92464 = c.fn->held_()[0]; const Value p_92466 = c.fn->held_()[1];  const Value t221253 = listOf(c[0]); Value x_92469 = element(t221253, 0.0); Value y_92470 = element(t221253, 1.0); Value i_92471 = c[1]; 
return listed({x_92469, add(y_92470, Value((num(h4_92464) * (0.86 + (0.14 * std::sin(({ double t221254 = (M_PI * num(i_92471)); (t221254 / (num(lengthOf(p_92466, SITE(138845))) - 1.0)); })))))))});
}
// rocketgarden 121448
Value w15455(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92744 = c[0]; Value i_92745 = c[1]; Value T6_92746 = c[2]; 
Value P15_92747 = ({ const Value t221893[] = {K2_92744, i_92745, T6_92746}; call(G.begin2_3860, undefined, t221893, uint32_t(3)); }); Value mat5_92748 = ({ const Value t221894[] = {K2_92744, T6_92746}; call(G.matOf_3877, undefined, t221894, uint32_t(2)); });
(void)({ const Value t221895 = P15_92747; ({ const Value t221896[] = {Value((-62.0)), Value(0.0), Value(124.0), Value(1.6), ({ const Value t221897[] = {listed({Value(164.0), Value(112.0), Value(84.0)})}; call(mat5_92748, undefined, t221897, uint32_t(1)); })}; invoke(t221895, NM(488), SITE(139239), t221896, uint32_t(5)); }); });
for (Walk t221898(listed({listed({Value((-44.0)), Value(46.0), listed({Value(206.0), Value(208.0), Value(206.0)}), listed({Value(176.0), Value(84.0), Value(62.0)})}), listed({Value((-16.0)), Value(60.0), listed({Value(222.0), Value(220.0), Value(212.0)}), listed({Value(72.0), Value(104.0), Value(128.0)})}), listed({Value(18.0), Value(38.0), listed({Value(212.0), Value(186.0), Value(140.0)}), listed({Value(120.0), Value(74.0), Value(60.0)})}), listed({Value(42.0), Value(52.0), listed({Value(196.0), Value(200.0), Value(204.0)}), listed({Value(176.0), Value(84.0), Value(62.0)})})})); t221898.next();) { const Value t221899 = listOf(t221898.now()); Value x_92749 = element(t221899, 0.0); Value h4_92750 = element(t221899, 1.0); Value b_92751 = element(t221899, 2.0); Value f3_92752 = element(t221899, 3.0);
{
(void)f3747(K2_92744, P15_92747, x_92749, h4_92750, mat5_92748, made(SHAPE(2199), {b_92751, f3_92752}));
(void)({ const Value t221900[] = {K2_92744, P15_92747, x_92749, add(h4_92750, Value(1.0)), ({ 0.0; undefined; }), Value(3.0), x_92749}; call(G.blinker_3878, undefined, t221900, uint32_t(7)); });
}
}
(void)({ const Value t221901 = P15_92747; ({ const Value t221902[] = {f3745(P15_92747, Value(2.0), 2.2, 1.6, Value(54.0), 9.0), null, Value(0.8)}; invoke(t221901, NM(210), SITE(139240), t221902, uint32_t(3)); }); });
(void)({ const Value t221903 = P15_92747; ({ const Value t221904[] = {listed({listed({listed({Value(2.0), Value(40.0)}), listed({Value((-10.0)), Value(40.0)})}), listed({listed({Value(2.0), Value(28.0)}), listed({Value((-10.0)), Value(28.0)})})}), null, Value(1.2)}; invoke(t221903, NM(210), SITE(139241), t221904, uint32_t(3)); }); });
if (less(get(get(K2_92744, NM(207), SITE(139242)), NM(65), SITE(139243)), Value(0.02), 1)) {
for (Walk t221905(listed({Value((-30.0)), Value(30.0)})); t221905.next();) { Value x_92753 = t221905.now();
(void)({ const Value t221906[] = {K2_92744, ({ const Value t221907 = P15_92747; ({ const Value t221908[] = {x_92753}; invoke(t221907, NM(481), SITE(139244), t221908, uint32_t(1)); }); }), ({ const Value t221909 = P15_92747; ({ const Value t221910[] = {Value(6.0)}; invoke(t221909, NM(485), SITE(139245), t221910, uint32_t(1)); }); }), Value((34.0 * num(get(P15_92747, NM(302), SITE(139246))))), G.WARM24_3849, Value((0.4 * num(get(get(K2_92744, NM(207), SITE(139247)), NM(65), SITE(139248)))))}; call(G.glow3_3197, undefined, t221906, uint32_t(6)); });
}
}
return undefined;
}
// footprints 121569
Value w15467(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92823 = c[0]; Value q2_92824 = c[1]; Value T6_92825 = c[2]; 
const Value t222095 = K2_92823; needObject(t222095); Value c2_92826 = get(t222095, NM(186), SITE(139380)); Value ink2_92827 = ({ const Value t222096 = K2_92823; ({ const Value t222097[] = {G.BLACK20_3851, Value((0.34 + (0.2 * num(get(get(K2_92823, NM(207), SITE(139381)), NM(502), SITE(139382))))))}; invoke(t222096, NM(479), SITE(139383), t222097, uint32_t(2)); }); }); Value rim4_92828 = ({ const Value t222098 = K2_92823; ({ const Value t222099[] = {G.WHITE24_3850, Value((0.1 + (0.1 * num(get(get(K2_92823, NM(207), SITE(139384)), NM(502), SITE(139385))))))}; invoke(t222098, NM(479), SITE(139386), t222099, uint32_t(2)); }); });
{ double e_92829 = 0.0;
for (; (e_92829 < 17.0); (e_92829 = (e_92829 + 1.0))) {
{
double X_92830 = ({ double t222102 = ({ double t222101 = (num(get(q2_92824, NM(103), SITE(139387))) - 8.0); (t222101 + (e_92829 * 1.12)); }); (t222102 + (truthy(double(i32(e_92829) & i32(1.0))) ? 0.05 : (-0.04))); }); Value z_92831 = ({ Value t222104 = ({ Value t222103 = get(q2_92824, NM(522), SITE(139388)); add(t222103, Value((truthy(double(i32(e_92829) & i32(1.0))) ? 0.15 : (-0.15)))); }); add(t222104, Value((0.12 * std::sin((e_92829 * 0.7))))); }); Value y_92832 = ({ const Value t222105 = K2_92823; ({ const Value t222106[] = {({ const Value t222107 = get(K2_92823, NM(515), SITE(139389)); ({ const Value t222108[] = {Value(X_92830)}; invoke(t222107, NM(42), SITE(139390), t222108, uint32_t(1)); }); }), z_92831}; invoke(t222105, NM(524), SITE(139391), t222106, uint32_t(2)); }); }); double m3_92833 = ({ Value t222109 = get(K2_92823, NM(116), SITE(139392)); (num(t222109) / num(add(z_92831, get(K2_92823, NM(517), SITE(139393))))); }); Value x_92834 = ({ const Value t222110 = K2_92823; ({ const Value t222111[] = {Value(X_92830), z_92831}; invoke(t222110, NM(523), SITE(139394), t222111, uint32_t(2)); }); }); double L5_92835 = (0.36 * m3_92833); double h4_92836 = Jmax(1.0, ((0.15 * m3_92833) * 0.42));
(void)({ const Value t222112 = rim4_92828; set(c2_92826, NM(27), t222112, SITE(139395)); t222112; });
(void)({ const Value t222113 = c2_92826; invoke(t222113, NM(119), SITE(139396), nullptr, uint32_t(0)); });
(void)({ const Value t222114 = c2_92826; ({ const Value t222115[] = {x_92834, add(y_92832, Value((h4_92836 * 0.28))), Value((L5_92835 * 0.54)), Value((h4_92836 * 0.62)), Value(0.0), Value(0.0), Value(G.TAU53_3848)}; invoke(t222114, NM(324), SITE(139397), t222115, uint32_t(7)); }); });
(void)({ const Value t222116 = c2_92826; invoke(t222116, NM(204), SITE(139398), nullptr, uint32_t(0)); });
(void)({ const Value t222117 = ink2_92827; set(c2_92826, NM(27), t222117, SITE(139399)); t222117; });
(void)({ const Value t222118 = c2_92826; invoke(t222118, NM(119), SITE(139400), nullptr, uint32_t(0)); });
(void)({ const Value t222119 = c2_92826; ({ const Value t222120[] = {add(x_92834, Value((L5_92835 * 0.14))), y_92832, Value((L5_92835 * 0.36)), Value((h4_92836 * 0.5)), Value(0.0), Value(0.0), Value(G.TAU53_3848)}; invoke(t222119, NM(324), SITE(139401), t222120, uint32_t(7)); }); });
(void)({ const Value t222121 = c2_92826; invoke(t222121, NM(204), SITE(139402), nullptr, uint32_t(0)); });
(void)({ const Value t222122 = c2_92826; invoke(t222122, NM(119), SITE(139403), nullptr, uint32_t(0)); });
(void)({ const Value t222123 = c2_92826; ({ const Value t222124[] = {Value((num(x_92834) - (L5_92835 * 0.32))), y_92832, Value((L5_92835 * 0.18)), Value((h4_92836 * 0.42)), Value(0.0), Value(0.0), Value(G.TAU53_3848)}; invoke(t222123, NM(324), SITE(139404), t222124, uint32_t(7)); }); });
(void)({ const Value t222125 = c2_92826; invoke(t222125, NM(204), SITE(139405), nullptr, uint32_t(0)); });
if ((L5_92835 > 13.0)) {
{
(void)({ const Value t222126 = rim4_92828; set(c2_92826, NM(289), t222126, SITE(139406)); t222126; });
(void)({ const double t222127 = Jmax(0.6, (L5_92835 * 0.03)); set(c2_92826, NM(290), Value(t222127), SITE(139407)); t222127; });
(void)({ const Value t222128 = c2_92826; invoke(t222128, NM(119), SITE(139408), nullptr, uint32_t(0)); });
{ double r4_92837 = (-1.0);
for (; (r4_92837 < 4.0); (r4_92837 = (r4_92837 + 1.0))) {
{
Value u_92838 = add(x_92834, Value((L5_92835 * (0.02 + (r4_92837 * 0.1)))));
(void)({ const Value t222130 = c2_92826; ({ const Value t222131[] = {u_92838, Value((num(y_92832) - (h4_92836 * 0.34)))}; invoke(t222130, NM(326), SITE(139409), t222131, uint32_t(2)); }); });
(void)({ const Value t222132 = c2_92826; ({ const Value t222133[] = {u_92838, add(y_92832, Value((h4_92836 * 0.34)))}; invoke(t222132, NM(276), SITE(139410), t222133, uint32_t(2)); }); });
}
} }
(void)({ const Value t222134 = c2_92826; invoke(t222134, NM(291), SITE(139411), nullptr, uint32_t(0)); });
}
}
}
} }
if (less(({ const Value t222135 = q2_92824; ({ const Value t222136[] = {Value(1.0)}; invoke(t222135, NM(61), SITE(139412), t222136, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t222137[] = {K2_92823, add(get(q2_92824, NM(103), SITE(139413)), Value(12.0)), get(q2_92824, NM(522), SITE(139414)), made(SHAPE(1574), {Value(1.0), (less(({ const Value t222138 = q2_92824; ({ const Value t222139[] = {Value(2.0)}; invoke(t222138, NM(61), SITE(139415), t222139, uint32_t(1)); }); }), Value(0.5), 0) ? TX(1416) : ({ 0.0; undefined; }))})}; call(G.who_3870, undefined, t222137, uint32_t(4)); });
}
(void)({ T6_92825; undefined; });
return undefined;
}
// meadow2 122127
Value w15526(const Call& c) { (void)c;     Value t222493 = c[0]; if (t222493.undef()) t222493 = listed({Value(102.0), Value(120.0), Value(73.0)}); Value g_93033 = t222493; Value t222494 = c[1]; if (t222494.undef()) t222494 = listed({Value(148.0), Value(134.0), Value(92.0)}); Value w_93034 = t222494; 
return Value(function(w15527, "", 1, {g_93033, w_93034}, 2));
}
// twigs 122382
Value w15559(const Call& c) { (void)c;     Value wide4_93283 = c[0]; Value low9_93284 = c[1]; Value rise_93285 = c[2]; 
return Value(function(w15560, "", 1, {rise_93285, wide4_93283, low9_93284}, 2));
}
// reflect 126094
Value w15752(const Call& c) { (void)c;     Value K2_94512 = c[0]; Value P15_94513 = c[1]; Value l_94514 = c[2]; Value q2_94515 = c[3]; Value t225908 = c[4]; if (t225908.undef()) t225908 = Value(0.42); Value al_94516 = t225908; 
const Value t225909 = K2_94512; needObject(t225909); Value c2_94517 = get(t225909, NM(186), SITE(141290));
(void)({ const Value t225910 = c2_94517; invoke(t225910, NM(35), SITE(141291), nullptr, uint32_t(0)); });
(void)({ const Value t225917 = ({ const Value t225911 = K2_94512; ({ const Value t225912[] = {({ const Value t225913 = K2_94512; ({ const Value t225914[] = {({ const Value t225915 = get(K2_94512, NM(207), SITE(141292)); ({ const Value t225916[] = {q2_94515}; invoke(t225915, NM(193), SITE(141293), t225916, uint32_t(1)); }); }), get(get(K2_94512, NM(207), SITE(141294)), NM(506), SITE(141295)), Value(0.35)}; invoke(t225913, NM(480), SITE(141296), t225914, uint32_t(3)); }); }), al_94516}; invoke(t225911, NM(479), SITE(141297), t225912, uint32_t(2)); }); }); set(c2_94517, NM(27), t225917, SITE(141298)); t225917; });
(void)({ const Value t225918 = c2_94517; invoke(t225918, NM(119), SITE(141299), nullptr, uint32_t(0)); });
for (Walk t225919(l_94514); t225919.next();) { const Value t225920 = listOf(t225919.now()); Value a2_94518 = element(t225920, 0.0); Value w_94519 = element(t225920, 1.0); Value h4_94520 = element(t225920, 2.0);
{ double e_94521 = 0.0;
for (; (e_94521 < 7.0); (e_94521 = (e_94521 + 1.0))) {
{
double y_94522 = (({ double t225922 = ((-num(h4_94520)) * 0.5); (t225922 * (e_94521 + 0.4)); }) / 7.0); Value x_94523 = add(a2_94518, Value(({ double t225924 = (0.22 * num(w_94519)); (t225924 * std::sin(({ double t225923 = (num(get(K2_94512, NM(507), SITE(141300))) * 1.1); (t225923 + (e_94521 * 1.9)); }))); }))); double W9_94524 = (num(w_94519) * (1.0 - (e_94521 * 0.08)));
(void)({ const Value t225925 = c2_94517; ({ const Value t225926[] = {({ const Value t225927 = P15_94513; ({ const Value t225928[] = {Value((num(x_94523) - (W9_94524 / 2.0)))}; invoke(t225927, NM(481), SITE(141301), t225928, uint32_t(1)); }); }), ({ const Value t225929 = P15_94513; ({ const Value t225930[] = {Value(y_94522)}; invoke(t225929, NM(485), SITE(141302), t225930, uint32_t(1)); }); }), Value((W9_94524 * num(get(P15_94513, NM(302), SITE(141303))))), Value(Jmax(0.7, ({ double t225931 = (num(h4_94520) * 0.042); (t225931 * num(get(P15_94513, NM(302), SITE(141304)))); })))}; invoke(t225925, NM(120), SITE(141305), t225926, uint32_t(4)); }); });
}
} }
}
(void)({ const Value t225932 = c2_94517; invoke(t225932, NM(204), SITE(141306), nullptr, uint32_t(0)); });
(void)({ const Value t225933 = c2_94517; invoke(t225933, NM(40), SITE(141307), nullptr, uint32_t(0)); });
return undefined;
}
// day16 127860
Value w15924(const Call& c) { (void)c;     Value e_95543 = c[0]; 
return Value(less(get(e_95543, NM(65), SITE(142871)), Value(0.6), 0));
}
// grow 128649
Value w15979(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_95709 = c[0]; 
while (less(get(self, NM(126), SITE(142941)), n3_95709, 2)) {
{
if (({ Value t228879 = ({ Value t228878 = get(self, NM(171), SITE(142942)); add(t228878, get(self, NM(126), SITE(142943))); }); less(t228879, lengthOf(get(self, NM(481), SITE(142944)), SITE(142945)), 3); })) {
(void)({ const Value t228880 = self; ({ const Value t228881[] = {Value(0.0), Value((G.BLOCK2_4153 * 4.0))}; invoke(t228880, NM(647), SITE(142946), t228881, uint32_t(2)); }); });
}
Value i_95710 = ({ Value t228882 = get(self, NM(171), SITE(142947)); add(t228882, get(self, NM(126), SITE(142948))); }); Value s2_95711 = ({ Value t228884 = get(self, NM(461), SITE(142949)); add(t228884, Value(({ Value t228883 = get(self, NM(126), SITE(142950)); (num(t228883) * G.STEP10_4152); }))); }); Value a0_95712 = ({ Value t228885 = get(self, NM(1510), SITE(142951)); element(t228885, (num(i_95710) - 1.0)); }); Value want_95713 = ({ const Value t228886 = self; ({ const Value t228887[] = {s2_95711}; invoke(t228886, NM(3389), SITE(142952), t228887, uint32_t(1)); }); }); Value was_95714 = ({ const Value t228888 = self; ({ const Value t228889[] = {Value((num(s2_95711) - G.STEP10_4152))}; invoke(t228888, NM(3389), SITE(142953), t228889, uint32_t(1)); }); }); Value k1_95715 = (truthy(get(self, NM(1754), SITE(142955))) ? ({ const Value t228890[] = {a0_95712, want_95713, was_95714}; call(G.steer2_4164, undefined, t228890, uint32_t(3)); }) : ({ const Value t228891[] = {({ Value t228892 = get(self, NM(1204), SITE(142954)); element(t228892, (num(i_95710) - 1.0)); }), a0_95712, want_95713, was_95714}; call(G.turn3_4158, undefined, t228891, uint32_t(4)); })); Value a2_95716 = add(a0_95712, Value((num(k1_95715) * G.STEP10_4152)));
if (truthy(get(self, NM(1754), SITE(142956)))) {
{
(void)({ Value t228897 = get(self, NM(887), SITE(142958)); ({ const Value t228896 = ({ Value t228895 = ({ Value t228893 = get(self, NM(887), SITE(142957)); element(t228893, (num(i_95710) - 1.0)); }); add(t228895, Value(({ double t228894 = (num(add(a0_95712, a2_95716)) / 2.0); (t228894 * G.STEP10_4152); }))); }); put(t228897, i_95710, t228896); t228896; }); });
(void)({ Value t228906 = get(self, NM(1262), SITE(142961)); ({ const Value t228905 = ({ Value t228904 = ({ Value t228901 = ({ Value t228898 = get(self, NM(1262), SITE(142959)); element(t228898, (num(i_95710) - 1.0)); }); add(t228901, Value(({ Value t228900 = ({ Value t228899 = get(self, NM(887), SITE(142960)); element(t228899, (num(i_95710) - 1.0)); }); (num(t228900) * G.STEP10_4152); }))); }); add(t228904, Value((({ double t228903 = ({ Value t228902 = add(Value((2.0 * num(a0_95712))), a2_95716); (num(t228902) * G.STEP10_4152); }); (t228903 * G.STEP10_4152); }) / 6.0))); }); put(t228906, i_95710, t228905); t228905; }); });
}
}
(void)({ const Value t228907 = k1_95715; put(get(self, NM(1204), SITE(142962)), i_95710, t228907); t228907; });
(void)({ const Value t228908 = a2_95716; put(get(self, NM(1510), SITE(142963)), i_95710, t228908); t228908; });
(void)({ Value t228913 = get(self, NM(481), SITE(142965)); ({ const Value t228912 = ({ Value t228911 = ({ Value t228909 = get(self, NM(481), SITE(142964)); element(t228909, (num(i_95710) - 1.0)); }); add(t228911, Value(({ double t228910 = std::sin((num(add(a2_95716, a0_95712)) / 2.0)); (t228910 * G.STEP10_4152); }))); }); put(t228913, i_95710, t228912); t228912; }); });
(void)({ Value t228918 = get(self, NM(878), SITE(142967)); ({ const double t228917 = ({ Value t228916 = ({ Value t228914 = get(self, NM(878), SITE(142966)); element(t228914, (num(i_95710) - 1.0)); }); (num(t228916) - ({ double t228915 = std::cos((num(add(a2_95716, a0_95712)) / 2.0)); (t228915 * G.STEP10_4152); })); }); put(t228918, i_95710, Value(t228917)); t228917; }); });
if (truthy(get(self, NM(1754), SITE(142968)))) {
{
(void)({ Value t228925 = get(self, NM(1081), SITE(142972)); ({ const Value t228924 = ({ Value t228923 = ({ Value t228919 = get(self, NM(1081), SITE(142969)); element(t228919, (num(i_95710) - 1.0)); }); add(t228923, Value(({ double t228922 = (num(({ Value t228921 = element(get(self, NM(481), SITE(142970)), i_95710); add(t228921, ({ Value t228920 = get(self, NM(481), SITE(142971)); element(t228920, (num(i_95710) - 1.0)); })); })) / 2.0); (t228922 * G.STEP10_4152); }))); }); put(t228925, i_95710, t228924); t228924; }); });
(void)({ Value t228932 = get(self, NM(806), SITE(142976)); ({ const Value t228931 = ({ Value t228930 = ({ Value t228926 = get(self, NM(806), SITE(142973)); element(t228926, (num(i_95710) - 1.0)); }); add(t228930, Value(({ double t228929 = (num(({ Value t228928 = element(get(self, NM(878), SITE(142974)), i_95710); add(t228928, ({ Value t228927 = get(self, NM(878), SITE(142975)); element(t228927, (num(i_95710) - 1.0)); })); })) / 2.0); (t228929 * G.STEP10_4152); }))); }); put(t228932, i_95710, t228931); t228931; }); });
}
}
({ const Value t228933 = self; const Value t228935 = get(t228933, NM(126), SITE(142977)); const double t228936 = (num(t228935) + 1.0); set(t228933, NM(126), Value(t228936), SITE(142978)); t228936; });
}
}
return undefined;
}
// function 129060
Value w16031(const Call& c) { (void)c;   const double q2_95996 = num(c.fn->held_()[0]);  Value n3_95997 = c[0]; 
return Value(less(n3_95997, Value(q2_95996), 3));
}
// plain_ 129251
Value f16053(Value o_96096, Value W9_96091) { 
return ({ const Value t229696 = o_96096; ({ const Value t229697[] = {Value(function(w16054, "", 2, {W9_96091}, 2))}; invoke(t229696, NM(16), SITE(143574), t229697, uint32_t(1)); }); });
}
// function 129362
Value w16060(const Call& c) { (void)c; Value self = c.self;    Value n3_96111 = c[0]; Value s2_96112 = c[1]; 
Value Z7_96113 = row({30000.0, 15000.0, 7500.0, 3600.0, 1800.0, 900.0, 480.0, 260.0, 150.0, 95.0, 68.0, 53.0}); Value id_96114 = ({ Value t229703 = add(n3_96111, TX(67)); add(t229703, Value(Jround((num(s2_96112) / 100.0)))); });
if (({ Value t229704 = get(self, NM(3401), SITE(143577)); !equal(t229704, Value(Jround((num(s2_96112) / 100.0)))); })) {
{
(void)({ const double t229705 = Jround((num(s2_96112) / 100.0)); set(self, NM(3401), Value(t229705), SITE(143578)); t229705; });
(void)({ const Value t229706 = Value(object()); set(self, NM(3402), t229706, SITE(143579)); t229706; });
(void)({ const Value t229707 = self; ({ const Value t229708[] = {get(self, NM(256), SITE(143580)), Value(600.0), Value(300.0), made(SHAPE(2244), {s2_96112, Value(3.0), Value(1.0)}), Value(function(w16061, "", 1, {Z7_96113, self}, 2))}; invoke(t229707, NM(2041), SITE(143581), t229708, uint32_t(5)); }); });
}
}
(void)({ id_96114; undefined; });
return element(get(self, NM(3402), SITE(143582)), n3_96111);
}
// function 129697
Value w16078(const Call& c) { (void)c;   const Value X_96157 = c.fn->held_()[0];  Value b_96158 = c[0]; 
return Value((less(X_96157, get(b_96158, NM(103), SITE(143634)), 1) && less(X_96157, get(b_96158, NM(101), SITE(143635)), 0)));
}
// winds 129782
Value w16079(const Call& c) { Globals& G = *now_; (void)c;     Value b_96159 = c[0]; 
double turn8_96160 = (less(({ const Value t229761[] = {Value(double(i32(num(get(b_96159, NM(103), SITE(143636)))) | i32(0.0))), Value(5.0)}; call(G.hash_268, undefined, t229761, uint32_t(2)); }), Value(0.5), 0) ? 1.0 : (-1.0));
return Value(function(w16080, "", 1, {Value(turn8_96160)}, 2));
}
// function 130429
Value w16103(const Call& c) { (void)c;   const Value r4_96240 = c.fn->held_()[0];  Value q2_96241 = c[0]; 
return Value(less(r4_96240, element(q2_96241, 1.0), 0));
}
// mul2 130871
Value w16117(const Call& c) { (void)c;     Value c2_96291 = c[0]; Value k_96292 = c[1]; 
return listed({Value((num(element(c2_96291, 0.0)) * num(k_96292))), Value((num(element(c2_96291, 1.0)) * num(k_96292))), Value((num(element(c2_96291, 2.0)) * num(k_96292)))});
}
// function 131162
Value w16138(const Call& c) { (void)c;     const Value t230189 = listOf(c[0]); Value x_96485 = element(t230189, 0.0); Value o_96486 = element(t230189, 1.0); 
return listed({Value((-num(x_96485))), o_96486});
}
// tube 131424
Value w16179(const Call& c) { Globals& G = *now_; (void)c;     Value l_96735 = c[0]; 
double s2_96736 = (-2.6);
(void)({ const Value t230562[] = {l_96735, Value(s2_96736), Value(27.6), Value(3.6), Value(7.8), Value(9.2), listed({Value(186.0), Value(174.0), Value(152.0)})}; call(G.onEnd_4308, undefined, t230562, uint32_t(7)); });
for (Walk t230563(listed({Value(6.5), Value(9.5)})); t230563.next();) { Value y_96737 = t230563.now();
(void)({ const Value t230564[] = {l_96735, Value(s2_96736), Value(27.6), y_96737, Value(7.8), Value(0.22), listed({Value(164.0), Value(154.0), Value(136.0)}), Value(0.08)}; call(G.onEnd_4308, undefined, t230564, uint32_t(8)); });
}
(void)({ const Value t230565[] = {l_96735, Value(s2_96736), Value(31.6), Value(9.72), Value(0.9), Value(3.08), listed({Value(160.0), Value(150.0), Value(132.0)}), Value(0.08)}; call(G.onEnd_4308, undefined, t230565, uint32_t(8)); });
return undefined;
}
// crowd 132982
Value w16271(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X0_97250 = c[0]; Value X1_97251 = c[1]; Value d_97252 = c[2]; Value t231203 = c[3]; if (t231203.undef()) t231203 = Value(0.8); Value each4_97253 = t231203; Value t231204 = c[4]; if (t231204.undef()) t231204 = Value(0.38); Value y_97254 = t231204; 
if (truthy(({ const Value t231205 = get(self, NM(137), SITE(144474)); !truthy(t231205) ? t231205 : Value(less(y_97254, Value(0.4), 0)); }))) {
{
if (less(({ const Value t231206 = get(self, NM(280), SITE(144475)); !t231206.none() ? t231206 : Value(1.0); }), Value(0.3), 0)) {
return undefined;
}
(void)({ const Value t231207 = G.FENCE_4401; ({ const Value t231208[] = {self, X0_97250, X1_97251, Value((num(d_97252) - 0.18))}; invoke(t231207, NM(1065), SITE(144476), t231208, uint32_t(4)); }); });
}
}
{ Value X_97255 = add(X0_97250, Value(0.3));
for (; less(X_97255, X1_97251, 0); (void)(X_97255 = ({ Value t231210 = X_97255; add(t231210, Value((num(each4_97253) * (0.7 + (0.6 * num(({ const Value t231209 = self; invoke(t231209, NM(61), SITE(144477), nullptr, uint32_t(0)); }))))))); }))) {
if (({ Value t231214 = ({ const Value t231212 = self; invoke(t231212, NM(61), SITE(144478), nullptr, uint32_t(0)); }); less(t231214, ({ const Value t231213 = get(self, NM(280), SITE(144479)); !t231213.none() ? t231213 : Value(1.0); }), 0); })) {
(void)({ const Value t231215 = self; ({ const Value t231216[] = {X_97255, add(d_97252, Value((0.35 * num(({ const Value t231217 = self; invoke(t231217, NM(61), SITE(144480), nullptr, uint32_t(0)); }))))), y_97254}; invoke(t231215, NM(1785), SITE(144481), t231216, uint32_t(3)); }); });
}
} }
return undefined;
}
// grey 135389
Value w16436(const Call& c) { (void)c;     Value sc_98327 = c[0]; Value k_98328 = c[1]; Value lies3_98329 = c[2]; 
return ({ const Value t233988 = sc_98327; ({ const Value t233989[] = {listed({Value((206.0 * num(k_98328))), Value((194.0 * num(k_98328))), Value((168.0 * num(k_98328)))}), lies3_98329}; invoke(t233988, NM(512), SITE(145878), t233989, uint32_t(2)); }); });
}
// put 136002
Value w16480(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_98464 = c[0]; Value y_98465 = c[1]; Value z_98466 = c[2]; Value cx_98467 = c[3]; Value cz_98468 = c[4]; Value q2_98469 = c[5]; Value h4_98470 = c[6]; Value col_98471 = c[7]; Value sway2_98472 = c[8]; Value flip4_98473 = c[9]; 
double W9_98474 = ((num(get(q2_98469, NM(4), SITE(146049))) * num(h4_98470)) / 2.0); double H7_98475 = (num(get(q2_98469, NM(140), SITE(146050))) * num(h4_98470)); Value u0_98476 = ({ Value t234246 = get(q2_98469, NM(125), SITE(146051)); add(t234246, Value((truthy(flip4_98473) ? 0.1235 : 0.0015))); }); Value u1_98477 = ({ Value t234247 = get(q2_98469, NM(125), SITE(146052)); add(t234247, Value((truthy(flip4_98473) ? 0.0015 : 0.1235))); }); Value v0_98478 = add(get(q2_98469, NM(296), SITE(146053)), Value(0.1245)); Value v1_98479 = add(get(q2_98469, NM(296), SITE(146054)), Value(0.001)); Value V5_98480 = listed({listed({Value((-1.0)), Value(0.0), u0_98476, v0_98478}), listed({Value(1.0), Value(0.0), u1_98477, v0_98478}), listed({Value(1.0), Value(1.0), u1_98477, v1_98479}), listed({Value((-1.0)), Value(0.0), u0_98476, v0_98478}), listed({Value(1.0), Value(1.0), u1_98477, v1_98479}), listed({Value((-1.0)), Value(1.0), u0_98476, v1_98479})});
if (({ double t234248 = (num(add(get(self, NM(126), SITE(146055)), Value(6.0))) * 24.0); less(Value(t234248), get(get(self, NM(129), SITE(146056)), NM(3434), SITE(146057)), 1); })) {
return undefined;
}
for (Walk t234249(V5_98480); t234249.next();) { const Value t234250 = listOf(t234249.now()); Value a2_98481 = element(t234250, 0.0); Value b_98482 = element(t234250, 1.0); Value u_98483 = element(t234250, 2.0); Value v_98484 = element(t234250, 3.0);
{
double i_98485 = (num(get(self, NM(126), SITE(146058))) * 6.0); double j_98486 = ((num(get(self, NM(126), SITE(146059))) * 24.0) + 20.0);
(void)({ Value t234252 = get(self, NM(116), SITE(146060)); ({ const Value t234251 = add(x_98464, Value(((num(cx_98467) * num(a2_98481)) * W9_98474))); put(t234252, Value(i_98485), t234251); t234251; }); });
(void)({ Value t234254 = get(self, NM(116), SITE(146061)); ({ const Value t234253 = add(y_98465, Value((num(b_98482) * H7_98475))); put(t234254, Value((i_98485 + 1.0)), t234253); t234253; }); });
(void)({ Value t234256 = get(self, NM(116), SITE(146062)); ({ const Value t234255 = add(z_98466, Value(((num(cz_98468) * num(a2_98481)) * W9_98474))); put(t234256, Value((i_98485 + 2.0)), t234255); t234255; }); });
(void)({ const Value t234257 = u_98483; put(get(self, NM(116), SITE(146063)), Value((i_98485 + 3.0)), t234257); t234257; });
(void)({ const Value t234258 = v_98484; put(get(self, NM(116), SITE(146064)), Value((i_98485 + 4.0)), t234258); t234258; });
(void)({ Value t234261 = get(self, NM(125), SITE(146065)); ({ const Value t234260 = ({ const Value t234259[] = {element(col_98471, 0.0), Value(0.0), Value(255.0)}; call(G.clamp4_264, undefined, t234259, uint32_t(3)); }); put(t234261, Value(j_98486), t234260); t234260; }); });
(void)({ Value t234264 = get(self, NM(125), SITE(146066)); ({ const Value t234263 = ({ const Value t234262[] = {element(col_98471, 1.0), Value(0.0), Value(255.0)}; call(G.clamp4_264, undefined, t234262, uint32_t(3)); }); put(t234264, Value((j_98486 + 1.0)), t234263); t234263; }); });
(void)({ Value t234267 = get(self, NM(125), SITE(146067)); ({ const Value t234266 = ({ const Value t234265[] = {element(col_98471, 2.0), Value(0.0), Value(255.0)}; call(G.clamp4_264, undefined, t234265, uint32_t(3)); }); put(t234267, Value((j_98486 + 2.0)), t234266); t234266; }); });
(void)({ Value t234271 = get(self, NM(125), SITE(146068)); ({ const double t234270 = (({ double t234269 = (num(b_98482) * num(sway2_98472)); (t234269 * num(({ const Value t234268[] = {Value((num(h4_98470) * 0.55))}; call(G.clamp4_264, undefined, t234268, uint32_t(1)); }))); }) * 255.0); put(t234271, Value((j_98486 + 3.0)), Value(t234270)); t234270; }); });
({ const Value t234272 = self; const Value t234274 = get(t234272, NM(126), SITE(146069)); const double t234275 = (num(t234274) + 1.0); set(t234272, NM(126), Value(t234275), SITE(146070)); t234275; });
}
}
return undefined;
}
// V5 136354
Value f16546(Value f3_98836, Value u_98837, Value d_98838, Value pt_98819, Value A3_98829) { 
return ({ Arr* t234934 = array(2); t234934->push(f3_98836); spread(t234934, ({ const Value t234935[] = {f3_98836, u_98837, d_98838}; call(A3_98829, undefined, t234935, uint32_t(3)); })); const Value t234934r = call(pt_98819, undefined, t234934->a, uint32_t(t234934->n)); keep(t234934); t234934r; });
}
// crane 136806
Value w16654(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_99439 = c[0]; Value h4_99440 = c[1]; Value Q6_99441 = c[2]; Value l_99442 = c[3]; const Value t235745 = c[4]; needObject(t235745); Value z_99443 = get(t235745, NM(522), SITE(146959)); Value H7_99444 = get(t235745, NM(552), SITE(146960)); Value a2_99445 = c[5]; Value b_99446 = c[6]; 
const Value t235746 = k_99439; needObject(t235746); Value L5_99447 = get(t235746, NM(207), SITE(146961)); Value F6_99448 = get(t235746, NM(514), SITE(146962)); Value pt_99449 = get(t235746, NM(3443), SITE(146963)); Value band7_99450 = get(t235746, NM(417), SITE(146964)); Value sc_99451 = get(t235746, NM(1254), SITE(146965)); Value o_99452 = Value(function(w16655, "o", 1, {Q6_99441, z_99443, self}, 2)); Value st6_99453 = listed({Value(146.0), Value(148.0), Value(148.0)}); Value at19_99454 = Value(function(w16656, "at19", 3, {pt_99449}, 2)); Value m3_99455 = ({ const Value t235747 = l_99442; ({ const Value t235748[] = {Value(function(w16657, "", 1, {h4_99440}, 2))}; invoke(t235747, NM(70), SITE(146966), t235748, uint32_t(1)); }); });
if (less(lengthOf(m3_99455, SITE(146967)), Value(2.0), 0)) {
return undefined;
}
double e_99456 = (less(H7_99444, Value(30.0), 1) ? 1.3 : 0.8);
(void)({ const Value t235749[] = {m3_99455, Value(function(w16658, "", 1, {o_99452, Value(e_99456)}, 2)), Value((num(H7_99444) - e_99456)), Value(function(w16659, "", 1, {o_99452, Value(e_99456)}, 2)), add(H7_99444, Value(e_99456)), st6_99453, get(self, NM(3448), SITE(146968))}; call(band7_99450, undefined, t235749, uint32_t(7)); });
(void)({ const Value t235750[] = {m3_99455, Value(function(w16660, "", 1, {o_99452, Value(e_99456)}, 2)), Value((num(H7_99444) - e_99456)), Value(function(w16661, "", 1, {o_99452, Value(e_99456)}, 2)), add(H7_99444, Value(e_99456)), st6_99453, get(self, NM(3448), SITE(146969))}; call(band7_99450, undefined, t235750, uint32_t(7)); });
(void)({ const Value t235751[] = {m3_99455, Value(function(w16662, "", 1, {o_99452, Value(e_99456)}, 2)), Value((num(H7_99444) - e_99456)), Value(function(w16663, "", 1, {o_99452, Value(e_99456)}, 2)), Value((num(H7_99444) - e_99456)), ({ const Value t235752[] = {st6_99453, Value(0.5)}; call(G.dim12_4487, undefined, t235752, uint32_t(2)); }), get(self, NM(3448), SITE(146970))}; call(band7_99450, undefined, t235751, uint32_t(7)); });
{ double s2_99468 = (std::ceil((num(a2_99445) / 64.0)) * 64.0);
for (; less(Value(s2_99468), b_99446, 0); (void)(s2_99468 = (s2_99468 + 64.0))) {
if ((({ double t235754 = s2_99468; less(Value(t235754), add(get(h4_99440, NM(60), SITE(146971)), Value(26.0)), 1); }) && ({ double t235755 = s2_99468; (t235755 < (num(get(h4_99440, NM(129), SITE(146972))) - 26.0)); }))) {
(void)({ const Value t235756 = sc_99451; ({ const Value t235757[] = {L5_99447, ({ const Value t235758[] = {Value(s2_99468)}; call(F6_99448, undefined, t235758, uint32_t(1)); }), at19_99454, ({ const Value t235759[] = {({ const Value t235760[] = {Value(s2_99468)}; call(F6_99448, undefined, t235760, uint32_t(1)); })}; call(o_99452, undefined, t235759, uint32_t(1)); }), Value((e_99456 * 1.5)), H7_99444, Value((e_99456 * 1.5)), st6_99453, Value((-0.4)), get(self, NM(3448), SITE(146973))}; invoke(t235756, NM(766), SITE(146974), t235757, uint32_t(10)); }); });
}
} }
{ double i_99469 = std::floor((num(a2_99445) / 230.0));
for (; less(Value(((i_99469 + 0.5) * 230.0)), b_99446, 0); (i_99469 = (i_99469 + 1.0))) {
{
double s2_99470 = ({ double t235763 = ((i_99469 + 0.5) * 230.0); (t235763 + (74.0 * std::sin((num(({ const Value t235762[] = {get(Q6_99441, NM(516), SITE(146975)), Value(7670.0), Value(double(i32(num(z_99443)) | i32(0.0))), Value(i_99469)}; call(G.hash_268, undefined, t235762, uint32_t(4)); })) * 20.0)))); });
if ((((less(Value(s2_99470), a2_99445, 0) || less(Value(s2_99470), b_99446, 3)) || less(Value(s2_99470), add(get(h4_99440, NM(60), SITE(146976)), Value(30.0)), 0)) || (s2_99470 > (num(get(h4_99440, NM(129), SITE(146977))) - 30.0)))) {
continue;
}
Value p_99471 = ({ const Value t235764[] = {Value(s2_99470)}; call(F6_99448, undefined, t235764, uint32_t(1)); }); double dn_99472 = (num(H7_99444) * (0.35 + (0.3 * num(({ const Value t235765[] = {get(Q6_99441, NM(516), SITE(146978)), Value(7671.0), Value(i_99469)}; call(G.hash_268, undefined, t235765, uint32_t(3)); })))));
(void)({ const Value t235766 = sc_99451; ({ const Value t235767[] = {L5_99447, p_99471, at19_99454, ({ const Value t235768[] = {p_99471}; call(o_99452, undefined, t235768, uint32_t(1)); }), Value(5.0), Value(2.8), Value(10.0), listed({Value(222.0), Value(160.0), Value(62.0)}), Value((num(H7_99444) - 1.4)), get(self, NM(3448), SITE(146979))}; invoke(t235766, NM(766), SITE(146980), t235767, uint32_t(10)); }); });
for (Walk t235769(listed({Value((-2.0)), Value(2.0)})); t235769.next();) { Value q2_99473 = t235769.now();
(void)({ const Value t235770 = sc_99451; ({ const Value t235771[] = {L5_99447, p_99471, at19_99454, add(({ const Value t235772[] = {p_99471}; call(o_99452, undefined, t235772, uint32_t(1)); }), q2_99473), Value(0.16), Value(dn_99472), Value(0.16), listed({Value(60.0), Value(62.0), Value(66.0)}), Value(((num(H7_99444) - 1.4) - dn_99472)), get(self, NM(3448), SITE(146981))}; invoke(t235770, NM(766), SITE(146982), t235771, uint32_t(10)); }); });
}
(void)({ const Value t235773 = sc_99451; ({ const Value t235774[] = {L5_99447, p_99471, at19_99454, ({ const Value t235775[] = {p_99471}; call(o_99452, undefined, t235775, uint32_t(1)); }), Value(3.0), Value(2.8), Value(6.8), ({ Value t235776 = listed({listed({Value(196.0), Value(98.0), Value(62.0)}), listed({Value(92.0), Value(128.0), Value(148.0)}), listed({Value(214.0), Value(214.0), Value(206.0)})}); element(t235776, Jmod(std::fabs(i_99469), 3.0)); }), Value(((num(H7_99444) - 4.2) - dn_99472)), get(self, NM(3448), SITE(146983))}; invoke(t235773, NM(766), SITE(146984), t235774, uint32_t(10)); }); });
}
} }
return undefined;
}
// belt 136823
Value w16664(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_99474 = c[0]; Value h4_99475 = c[1]; Value Q6_99476 = c[2]; Value l_99477 = c[3]; const Value t235786 = c[4]; needObject(t235786); Value z_99478 = get(t235786, NM(522), SITE(146990)); Value H7_99479 = get(t235786, NM(552), SITE(146991)); Value a2_99480 = c[5]; Value b_99481 = c[6]; 
const Value t235787 = k_99474; needObject(t235787); Value L5_99482 = get(t235787, NM(207), SITE(146992)); Value F6_99483 = get(t235787, NM(514), SITE(146993)); Value pt_99484 = get(t235787, NM(3443), SITE(146994)); Value band7_99485 = get(t235787, NM(417), SITE(146995)); Value fine2_99486 = get(t235787, NM(285), SITE(146996)); Value o_99487 = Value(function(w16665, "o", 1, {Q6_99476, z_99478, self}, 2)); Value m3_99488 = ({ const Value t235788 = l_99477; ({ const Value t235789[] = {Value(function(w16666, "", 1, {h4_99475}, 2))}; invoke(t235788, NM(70), SITE(146997), t235789, uint32_t(1)); }); });
if ((!truthy(fine2_99486) || less(lengthOf(m3_99488, SITE(146998)), Value(2.0), 0))) {
return undefined;
}
for (Walk t235790(listed({Value((-0.7)), Value(0.7)})); t235790.next();) { Value e_99491 = t235790.now();
(void)({ const Value t235791[] = {m3_99488, Value(function(w16667, "", 1, {o_99487, e_99491}, 2)), Value((num(H7_99479) - 0.3)), Value(function(w16668, "", 1, {o_99487, e_99491}, 2)), add(H7_99479, Value(0.3)), (((num(e_99491) * num(get(Q6_99476, NM(271), SITE(146999)))) < 0.0) ? listed({Value(214.0), Value(164.0), Value(62.0)}) : listed({Value(62.0), Value(66.0), Value(72.0)})), get(self, NM(3448), SITE(147000))}; call(band7_99485, undefined, t235791, uint32_t(7)); });
}
(void)({ const Value t235792[] = {m3_99488, Value(function(w16669, "", 1, {o_99487}, 2)), add(H7_99479, Value(0.1)), Value(function(w16670, "", 1, {o_99487}, 2)), add(H7_99479, Value(0.1)), listed({Value(92.0), Value(84.0), Value(78.0)}), get(self, NM(3448), SITE(147001))}; call(band7_99485, undefined, t235792, uint32_t(7)); });
(void)({ const Value t235793[] = {m3_99488, Value(function(w16671, "", 1, {o_99487}, 2)), Value((num(H7_99479) - 0.3)), Value(function(w16672, "", 1, {o_99487}, 2)), Value((num(H7_99479) - 0.3)), listed({Value(40.0), Value(42.0), Value(46.0)}), get(self, NM(3448), SITE(147002))}; call(band7_99485, undefined, t235793, uint32_t(7)); });
{ double s2_99498 = (std::ceil((num(a2_99480) / 9.0)) * 9.0);
for (; less(Value(s2_99498), b_99481, 0); (void)(s2_99498 = (s2_99498 + 9.0))) {
if ((({ double t235795 = s2_99498; less(Value(t235795), add(get(h4_99475, NM(60), SITE(147003)), Value(20.0)), 1); }) && ({ double t235796 = s2_99498; (t235796 < (num(get(h4_99475, NM(129), SITE(147004))) - 20.0)); }))) {
{
Value f3_99499 = ({ const Value t235797[] = {Value(s2_99498)}; call(F6_99483, undefined, t235797, uint32_t(1)); }); Value g_99500 = ({ const Value t235798[] = {Value((s2_99498 + 1.4))}; call(F6_99483, undefined, t235798, uint32_t(1)); }); Value e_99501 = ({ const Value t235799[] = {Value((s2_99498 - 1.4))}; call(F6_99483, undefined, t235799, uint32_t(1)); }); Value q2_99502 = listed({Value(112.0), Value(118.0), Value(124.0)});
for (Walk t235800(listed({g_99500, e_99501})); t235800.next();) { Value x_99503 = t235800.now();
(void)({ const Value t235801 = L5_99482; ({ const Value t235802[] = {({ const Value t235803[] = {x_99503, Value((num(({ const Value t235804[] = {x_99503}; call(o_99487, undefined, t235804, uint32_t(1)); })) - 0.1)), Value((-0.3))}; call(pt_99484, undefined, t235803, uint32_t(3)); }), ({ const Value t235805[] = {x_99503, add(({ const Value t235806[] = {x_99503}; call(o_99487, undefined, t235806, uint32_t(1)); }), Value(0.1)), Value((-0.3))}; call(pt_99484, undefined, t235805, uint32_t(3)); }), ({ const Value t235807[] = {f3_99499, add(({ const Value t235808[] = {f3_99499}; call(o_99487, undefined, t235808, uint32_t(1)); }), Value(0.1)), H7_99479}; call(pt_99484, undefined, t235807, uint32_t(3)); }), ({ const Value t235809[] = {f3_99499, Value((num(({ const Value t235810[] = {f3_99499}; call(o_99487, undefined, t235810, uint32_t(1)); })) - 0.1)), H7_99479}; call(pt_99484, undefined, t235809, uint32_t(3)); }), q2_99502, get(self, NM(3448), SITE(147005))}; invoke(t235801, NM(767), SITE(147006), t235802, uint32_t(6)); }); });
}
}
}
} }
return undefined;
}
// measure 137127
Value w16737(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_99789 = c[0]; 
Value W9_99790 = get(d_99789, NM(4), SITE(147412)); double H7_99791 = ({ Value t236234 = get(d_99789, NM(320), SITE(147413)); (num(t236234) - num(get(d_99789, NM(319), SITE(147414)))); }); double q2_99792 = Jmin(4.0, (110.0 / Jmax(num(W9_99790), H7_99791))); Value c2_99793 = get(get(self, NM(1424), SITE(147415)), NM(186), SITE(147416)); double w_99794 = Jmax(2.0, std::ceil((num(W9_99790) * q2_99792))); double h4_99795 = Jmax(2.0, std::ceil((H7_99791 * q2_99792)));
(void)({ const double t236235 = w_99794; set(get(c2_99793, NM(1626), SITE(147417)), NM(29), Value(t236235), SITE(147418)); t236235; });
(void)({ const double t236236 = h4_99795; set(get(c2_99793, NM(1626), SITE(147419)), NM(42), Value(t236236), SITE(147420)); t236236; });
(void)({ const Value t236237 = c2_99793; ({ const Value t236238[] = {Value(q2_99792), Value(0.0), Value(0.0), Value((-q2_99792)), Value((w_99794 / 2.0)), Value((h4_99795 + (num(get(d_99789, NM(319), SITE(147421))) * q2_99792)))}; invoke(t236237, NM(118), SITE(147422), t236238, uint32_t(6)); }); });
{ try {
(void)({ const Value t236240 = d_99789; ({ const Value t236241[] = {({ const Value t236242[] = {c2_99793, Value(0.0), Value((1.0 / q2_99792))}; construct(G.Brush_3656, t236242, uint32_t(3)); })}; invoke(t236240, NM(193), SITE(147423), t236241, uint32_t(1)); }); });
}
 catch (Thrown& t236239) { (void)t236239; Value e_99806 = t236239.v;
(void)({ const Value t236243 = global(NM(2510), SITE(147424)); ({ const Value t236244[] = {TX(13889), get(d_99789, NM(221), SITE(147425)), get(e_99806, NM(2831), SITE(147426))}; invoke(t236243, NM(32), SITE(147427), t236244, uint32_t(3)); }); });
return undefined;
} }
Value p_99796 = ({ const Value t236245[] = {get(get(({ const Value t236246 = c2_99793; ({ const Value t236247[] = {Value(0.0), Value(0.0), Value(w_99794), Value(h4_99795)}; invoke(t236246, NM(242), SITE(147428), t236247, uint32_t(4)); }); }), NM(235), SITE(147429)), NM(1788), SITE(147430))}; construct(global(NM(1789), SITE(147431)), t236245, uint32_t(1)); });
double x02_99797 = w_99794; double x12_99798 = (-1.0); double y02_99799 = h4_99795; double y12_99800 = (-1.0);
Value rows6_99801 = Value(array());
{ double y_99807 = 0.0;
for (; (y_99807 < h4_99795); (y_99807 = (y_99807 + 1.0))) {
{
double a2_99808 = w_99794; double b_99809 = (-1.0); double n3_99810 = 0.0;
{ double x_99811 = 0.0; double i_99812 = (y_99807 * w_99794);
for (; (x_99811 < w_99794); (x_99811 = (x_99811 + 1.0)), (i_99812 = (i_99812 + 1.0))) {
{
double v_99813 = double(u32(num(element(p_99796, i_99812))) >> (u32(24.0) & 31));
if ((v_99813 > 20.0)) {
{
if (({ double t236250 = x_99811; (t236250 < x02_99797); })) {
(void)(x02_99797 = x_99811);
}
if (({ double t236251 = x_99811; (t236251 > x12_99798); })) {
(void)(x12_99798 = x_99811);
}
if (({ double t236252 = y_99807; (t236252 < y02_99799); })) {
(void)(y02_99799 = y_99807);
}
if (({ double t236253 = y_99807; (t236253 > y12_99800); })) {
(void)(y12_99800 = y_99807);
}
}
}
if ((v_99813 > 150.0)) {
{
if (({ double t236254 = x_99811; (t236254 < a2_99808); })) {
(void)(a2_99808 = x_99811);
}
if (({ double t236255 = x_99811; (t236255 > b_99809); })) {
(void)(b_99809 = x_99811);
}
(n3_99810 = (n3_99810 + 1.0));
}
}
}
} }
(void)({ const Value t236256 = rows6_99801; ({ const Value t236257[] = {listed({Value(a2_99808), Value(b_99809), Value(n3_99810)})}; invoke(t236256, NM(2), SITE(147432), t236257, uint32_t(1)); }); });
}
} }
if ((x12_99798 < 0.0)) {
return undefined;
}

if (truthy(({ const Value t236258 = G.GLOWS_4499; ({ const Value t236259[] = {get(d_99789, NM(221), SITE(147433))}; invoke(t236258, NM(72), SITE(147434), t236259, uint32_t(1)); }); }))) {
{
double m3_99816 = (5.0 * q2_99792);
(void)(x02_99797 = Jmax(1.0, (x02_99797 - m3_99816)));
(void)(x12_99798 = Jmin((w_99794 - 2.0), (x12_99798 + m3_99816)));
(void)(y02_99799 = Jmax(1.0, (y02_99799 - m3_99816)));
}
}
(void)({ const Value t236264 = listed({Value(({ double t236260 = ((-num(W9_99790)) / 2.0); Jmax(t236260, f16738(Value((x02_99797 - 1.0)), w_99794, q2_99792)); })), Value(({ Value t236261 = get(d_99789, NM(319), SITE(147435)); Jmax(num(t236261), num(f16739((y12_99800 + 2.0), h4_99795, q2_99792, d_99789))); })), Value(({ double t236262 = (num(W9_99790) / 2.0); Jmin(t236262, f16738(Value((x12_99798 + 2.0)), w_99794, q2_99792)); })), Value(({ Value t236263 = get(d_99789, NM(320), SITE(147436)); Jmin(num(t236263), num(f16739((y02_99799 - 1.0), h4_99795, q2_99792, d_99789))); }))}); set(d_99789, NM(488), t236264, SITE(147437)); t236264; });
if (!truthy(({ const Value t236265 = G.BOX5_4498; ({ const Value t236266[] = {get(d_99789, NM(83), SITE(147438))}; invoke(t236265, NM(84), SITE(147439), t236266, uint32_t(1)); }); }))) {
return undefined;
}
Value l_99804 = Value(array());
Value cur_99805 = null;
{ double y_99817 = (h4_99795 - 1.0);
for (; (y_99817 >= 0.0); (y_99817 = (y_99817 - 1.0))) {
{
const Value t236268 = listOf(element(rows6_99801, y_99817)); Value a2_99818 = element(t236268, 0.0); Value b_99819 = element(t236268, 1.0); Value n3_99820 = element(t236268, 2.0);
if ((((((num(b_99819) - num(a2_99818)) < ((2.0 / q2_99792) * q2_99792)) && less(b_99819, a2_99818, 0)) || ((((num(b_99819) - num(a2_99818)) + 1.0) / q2_99792) < 3.0)) || less(n3_99820, Value(((num(b_99819) - num(a2_99818)) * 0.55)), 0))) {
{
(void)(cur_99805 = null);
continue;
}
}
double L5_99821 = f16738(a2_99818, w_99794, q2_99792); double R6_99822 = f16738(add(b_99819, Value(1.0)), w_99794, q2_99792);
if (truthy(({ const Value t236270 = ({ const Value t236269 = cur_99805; !truthy(t236269) ? t236269 : Value((std::fabs((L5_99821 - num(element(cur_99805, 2.0)))) < (1.1 + (1.0 / q2_99792)))); }); !truthy(t236270) ? t236270 : Value((std::fabs((R6_99822 - num(element(cur_99805, 3.0)))) < (1.1 + (1.0 / q2_99792)))); }))) {
(void)({ Value t236272 = cur_99805; ({ const Value t236271 = f16739(y_99817, h4_99795, q2_99792, d_99789); put(t236272, Value(1.0), t236271); t236271; }); });
} else {
(void)({ const Value t236273 = l_99804; ({ const Value t236274[] = {(cur_99805 = listed({f16739((y_99817 + 1.0), h4_99795, q2_99792, d_99789), f16739(y_99817, h4_99795, q2_99792, d_99789), Value(L5_99821), Value(R6_99822)}))}; invoke(t236273, NM(2), SITE(147440), t236274, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t236279 = ({ const Value t236277 = ({ const Value t236275 = l_99804; ({ const Value t236276[] = {Value(function(w16740, "", 1, {}, 2))}; invoke(t236275, NM(70), SITE(147441), t236276, uint32_t(1)); }); }); ({ const Value t236278[] = {Value(0.0), Value(14.0)}; invoke(t236277, NM(74), SITE(147442), t236278, uint32_t(2)); }); }); set(d_99789, NM(1969), t236279, SITE(147443)); t236279; });
return undefined;
}
// function 137296
Value w16757(const Call& c) { Globals& G = *now_; (void)c;   Box* i_99923 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value B14_99924 = c[0]; 
return ({ const Value t236442[] = {i_99923->v, B14_99924}; call(G.lockHull_3801, undefined, t236442, uint32_t(2)); });
}
// area5 137354
Value w16773(const Call& c) { (void)c;     Value p_100013 = c[0]; 
double a2_100014 = 0.0;
{ double i_100015 = 0.0; double j_100016 = (num(lengthOf(p_100013, SITE(147681))) - 1.0);
for (; ({ double t236525 = i_100015; less(Value(t236525), lengthOf(p_100013, SITE(147682)), 0); }); (void)(j_100016 = ({ const double t236523 = i_100015; i_100015 = (t236523 + 1.0); t236523; }))) {
(void)(a2_100014 = ({ double t236529 = a2_100014; (t236529 + ({ double t236528 = ({ Value t236526 = element(element(p_100013, j_100016), 0.0); (num(t236526) * num(element(element(p_100013, i_100015), 1.0))); }); (t236528 - ({ Value t236527 = element(element(p_100013, i_100015), 0.0); (num(t236527) * num(element(element(p_100013, j_100016), 1.0))); })); })); }));
} }
return Value((a2_100014 / 2.0));
}
// d 137819
double f16792(Value q2_100086, Value b_100082, Value a2_100081, Value keep4_100083) { 
return (({ double t236659 = ({ double t236655 = ({ Value t236653 = element(b_100082, 0.0); (num(t236653) - num(element(a2_100081, 0.0))); }); (t236655 * ({ Value t236654 = element(q2_100086, 1.0); (num(t236654) - num(element(a2_100081, 1.0))); })); }); (t236659 - ({ double t236658 = ({ Value t236656 = element(b_100082, 1.0); (num(t236656) - num(element(a2_100081, 1.0))); }); (t236658 * ({ Value t236657 = element(q2_100086, 0.0); (num(t236657) - num(element(a2_100081, 0.0))); })); })); }) * num(keep4_100083));
}
// hull5 137846
Value w16795(const Call& c) { Globals& G = *now_; (void)c;     Value q2_100102 = c[0]; 
Value p_100103 = ({ const Value t236673[] = {get(q2_100102, NM(124), SITE(147774))}; call(G.ccw_4523, undefined, t236673, uint32_t(1)); });
return (truthy(({ const Value t236674[] = {p_100103}; call(G.convex_4524, undefined, t236674, uint32_t(1)); })) ? p_100103 : listed({listed({get(q2_100102, NM(321), SITE(147775)), get(q2_100102, NM(368), SITE(147776))}), listed({get(q2_100102, NM(322), SITE(147777)), get(q2_100102, NM(368), SITE(147778))}), listed({get(q2_100102, NM(322), SITE(147779)), get(q2_100102, NM(369), SITE(147780))}), listed({get(q2_100102, NM(321), SITE(147781)), get(q2_100102, NM(369), SITE(147782))})}));
}
// free 140617
Value w16898(const Call& c) { (void)c;      
return undefined;
}
// function 142200
Value w17107(const Call& c) { (void)c;     Value q2_101424 = c[0]; 
return Value(!truthy(element(q2_101424, 2.0)));
}
// W9 142519
Value f17167(Value X_101746, double k_101747, Value side8_101645) { Globals& G = *now_; 
return listed({({ const Value t240181[] = {X_101746}; call(G.toFro3_4730, undefined, t240181, uint32_t(1)); }), Value((num(side8_101645) * (3.0 + (3.4 * k_101747))))});
}
// function 142917
Value w17229(const Call& c) { (void)c;   const Value w_102076 = c.fn->held_()[0]; const Value X2_102125 = c.fn->held_()[1]; const Value H8_102128 = c.fn->held_()[2];  Value x_102133 = c[0]; 
return Value((num(({ const Value t241244 = w_102076; ({ const Value t241245[] = {add(X2_102125, x_102133)}; invoke(t241244, NM(42), SITE(151797), t241245, uint32_t(1)); }); })) - num(H8_102128)));
}
// W9 143176
Value w17249(const Call& c) { Globals& G = *now_; (void)c;     Value X_102353 = c[0]; Value o_102354 = c[1]; 
return listed({({ const Value t241506[] = {X_102353}; call(G.toFro3_4730, undefined, t241506, uint32_t(1)); }), o_102354});
}
// function 143829
Value w17308(const Call& c) { (void)c;     Value e_102754 = c[0]; 
return listed({get(e_102754, NM(532), SITE(153205)), get(e_102754, NM(2433), SITE(153206)), get(e_102754, NM(3552), SITE(153207))});
}
// sheet5 144333
Value w17358(const Call& c) { (void)c;     Value w_102962 = c[0]; Value h4_102963 = c[1]; 
Value k_102964 = ({ const Value t242957 = global(NM(5), SITE(153521)); ({ const Value t242958[] = {TX(19)}; invoke(t242957, NM(41), SITE(153522), t242958, uint32_t(1)); }); });
(void)({ const Value t242959 = w_102962; set(k_102964, NM(29), t242959, SITE(153523)); t242959; });
(void)({ const Value t242960 = h4_102963; set(k_102964, NM(42), t242960, SITE(153524)); t242960; });
return ({ const Value t242961 = k_102964; ({ const Value t242962[] = {TX(20), made(SHAPE(16), {Value(true)})}; invoke(t242961, NM(43), SITE(153525), t242962, uint32_t(2)); }); });
}
// born 145861
Value w17461(const Call& c) { (void)c;      
return ({ const Value t243662[] = {({ const Value t243663[] = {TX(13946), TX(13947)}; construct(global(NM(3575), SITE(154109)), t243663, uint32_t(2)); }), made(SHAPE(2382), {TX(13948)})}; construct(global(NM(3576), SITE(154110)), t243662, uint32_t(2)); });
}
// tidy 145970
Value w17474(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t243769 = c[0]; if (t243769.undef()) t243769 = Value(26.0); Value most2_103357 = t243769; 
if (less(get(get(self, NM(1516), SITE(154231)), NM(111), SITE(154232)), most2_103357, 2)) {
return undefined;
}
Value now4_103358 = ({ const Value t243770 = global(NM(218), SITE(154233)); invoke(t243770, NM(219), SITE(154234), nullptr, uint32_t(0)); }); Value l_103359 = ({ const Value t243774 = ({ const Value t243772 = ({ Arr* t243771 = array(1); spread(t243771, get(self, NM(1516), SITE(154235))); Value{t243771}; }); ({ const Value t243773[] = {Value(function(w17475, "", 1, {now4_103358}, 2))}; invoke(t243772, NM(70), SITE(154236), t243773, uint32_t(1)); }); }); ({ const Value t243775[] = {Value(function(w17476, "", 2, {}, 2))}; invoke(t243774, NM(78), SITE(154237), t243775, uint32_t(1)); }); });
while (truthy(({ const bool t243776 = less(get(get(self, NM(1516), SITE(154238)), NM(111), SITE(154239)), most2_103357, 1); !t243776 ? Value(t243776) : lengthOf(l_103359, SITE(154240)); }))) {
{
const Value t243778 = listOf(({ const Value t243777 = l_103359; invoke(t243777, NM(224), SITE(154241), nullptr, uint32_t(0)); })); Value k_103363 = element(t243778, 0.0); Value q2_103364 = element(t243778, 1.0);
for (Walk t243779(get(q2_103364, NM(815), SITE(154242))); t243779.next();) { Value p_103365 = t243779.now();
{
(void)({ const Value t243780 = get(self, NM(537), SITE(154243)); ({ const Value t243781[] = {get(p_103365, NM(1890), SITE(154244))}; invoke(t243780, NM(710), SITE(154245), t243781, uint32_t(1)); }); });
(void)({ const Value t243782 = get(self, NM(537), SITE(154246)); ({ const Value t243783[] = {get(p_103365, NM(1442), SITE(154247))}; invoke(t243782, NM(1144), SITE(154248), t243783, uint32_t(1)); }); });
}
}
(void)({ const Value t243784 = get(self, NM(1516), SITE(154249)); ({ const Value t243785[] = {k_103363}; invoke(t243784, NM(115), SITE(154250), t243785, uint32_t(1)); }); });
}
}
return undefined;
}
// list 147101
Value w17593(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_104051 = c[0]; Value K2_104052 = c[1]; Value st6_104053 = c[2]; Value s2_104054 = c[3]; 
Value at19_104055 = get(self, NM(81), SITE(155596)); Value out10_104056 = Value(array()); Value time_104057 = ({ const Value t245431 = get(st6_104053, NM(507), SITE(155597)); truthy(t245431) ? t245431 : Value(0.0); }); Value dt_104058 = ({ const Value t245432[] = {Value(0.1), ({ const Value t245433[] = {Value(0.0), Value((num(time_104057) - num(get(self, NM(507), SITE(155598)))))}; call(G.max11_4840, undefined, t245433, uint32_t(2)); })}; call(G.min11_4839, undefined, t245432, uint32_t(2)); });
(void)({ const Value t245434 = time_104057; set(self, NM(507), t245434, SITE(155599)); t245434; });
if (!truthy(at19_104055)) {
{
(void)({ const Value t245435 = get(self, NM(117), SITE(155600)); invoke(t245435, NM(478), SITE(155601), nullptr, uint32_t(0)); });
return out10_104056;
}
}
if (({ Value t245436 = get(self, NM(103), SITE(155602)); !equal(t245436, get(at19_104055, NM(103), SITE(155603))); })) {
{
(void)({ const Value t245437 = get(self, NM(117), SITE(155604)); invoke(t245437, NM(478), SITE(155605), nullptr, uint32_t(0)); });
(void)({ const Value t245438 = get(at19_104055, NM(103), SITE(155606)); set(self, NM(103), t245438, SITE(155607)); t245438; });
}
}
Value life_104059 = get(get(K2_104052, NM(104), SITE(155608)), NM(1093), SITE(155609)); const Value t245439 = A3_104051; needObject(t245439); Value T6_104060 = get(t245439, NM(1565), SITE(155610)); Value eye5_104061 = get(t245439, NM(287), SITE(155611)); Value w_104062 = get(t245439, NM(4), SITE(155612)); Value all6_104063 = ({ Arr* t245440 = array(2); spread(t245440, get(life_104059, NM(12), SITE(155613))); spread(t245440, ({ const Value t245441 = life_104059; invoke(t245441, NM(292), SITE(155614), nullptr, uint32_t(0)); })); Value{t245440}; }); Value seen4_104064 = construct(global(NM(306), SITE(155615)), nullptr, uint32_t(0));
for (Walk t245442(all6_104063); t245442.next();) { Value a2_104065 = t245442.now();
{
Value q2_104066 = ({ const Value t245443 = get(self, NM(117), SITE(155616)); ({ const Value t245444[] = {get(a2_104065, NM(80), SITE(155617))}; invoke(t245443, NM(75), SITE(155618), t245444, uint32_t(1)); }); }); Value inside13_104067 = ({ const Value t245447 = ({ const Value t245446 = ({ const Value t245445 = get(a2_104065, NM(638), SITE(155619)); truthy(t245445) ? t245445 : get(a2_104065, NM(1167), SITE(155620)); }); truthy(t245446) ? t245446 : get(a2_104065, NM(1144), SITE(155621)); }); truthy(t245447) ? t245447 : get(a2_104065, NM(1193), SITE(155622)); });
(void)({ const Value t245448 = seen4_104064; ({ const Value t245449[] = {get(a2_104065, NM(80), SITE(155623))}; invoke(t245448, NM(307), SITE(155624), t245449, uint32_t(1)); }); });
if (!truthy(q2_104066)) {
{
if (truthy(inside13_104067)) {
continue;
}
const Value t245452 = listOf(({ const Value t245450 = self; ({ const Value t245451[] = {a2_104065}; invoke(t245450, NM(3390), SITE(155625), t245451, uint32_t(1)); }); })); Value x_104068 = element(t245452, 0.0); Value o_104069 = element(t245452, 1.0);
(void)({ const Value t245453 = get(self, NM(117), SITE(155626)); ({ const Value t245454[] = {get(a2_104065, NM(80), SITE(155627)), (q2_104066 = made(SHAPE(2394), {a2_104065, x_104068, o_104069, x_104068, o_104069, Value(0.0), ({ const Value t245455 = get(a2_104065, NM(370), SITE(155628)); truthy(t245455) ? t245455 : Value(1.0); })}))}; invoke(t245453, NM(76), SITE(155629), t245454, uint32_t(2)); }); });
}
}
(void)({ const Value t245456 = a2_104065; set(q2_104066, NM(60), t245456, SITE(155630)); t245456; });
(void)({ const Value t245457 = inside13_104067; set(q2_104066, NM(1197), t245457, SITE(155631)); t245457; });
if (!truthy(inside13_104067)) {
(void)({ const Value t245458 = ({ const Value t245462 = self; ({ const Value t245463[] = {a2_104065}; invoke(t245462, NM(3390), SITE(155634), t245463, uint32_t(1)); }); }); const Value t245459 = listOf(t245458); ({ const Value t245460 = element(t245459, 0.0); set(q2_104066, NM(2791), t245460, SITE(155632)); t245460; }); ({ const Value t245461 = element(t245459, 1.0); set(q2_104066, NM(428), t245461, SITE(155633)); t245461; }); t245458; });
}
}
}
for (Walk t245464(get(self, NM(117), SITE(155635))); t245464.next();) { const Value t245465 = listOf(t245464.now()); Value id_104070 = element(t245465, 0.0); Value q2_104071 = element(t245465, 1.0);
{
Value a2_104072 = get(q2_104071, NM(60), SITE(155636));
if (!truthy(({ const Value t245466 = seen4_104064; ({ const Value t245467[] = {id_104070}; invoke(t245466, NM(84), SITE(155637), t245467, uint32_t(1)); }); }))) {
(void)({ const bool t245468 = true; set(q2_104071, NM(1197), Value(t245468), SITE(155638)); t245468; });
}
const Value t245477 = listOf((truthy(({ const Value t245476 = ({ const Value t245475 = get(a2_104072, NM(1152), SITE(155642)); truthy(t245475) ? t245475 : Value(equal(get(a2_104072, NM(83), SITE(155643)), TX(1086))); }); truthy(t245476) ? t245476 : Value(less(get(a2_104072, NM(145), SITE(155644)), Value(0.4), 1)); })) ? ({ const Value t245469 = self; ({ const Value t245470[] = {q2_104071}; invoke(t245469, NM(15), SITE(155639), t245470, uint32_t(1)); }); }) : ({ const Value t245471 = self; ({ const Value t245472[] = {q2_104071, ({ const Value t245473 = self; ({ const Value t245474[] = {q2_104071}; invoke(t245473, NM(15), SITE(155640), t245474, uint32_t(1)); }); }), st6_104053, s2_104054}; invoke(t245471, NM(3034), SITE(155641), t245472, uint32_t(4)); }); }))); Value gx_104073 = element(t245477, 0.0); Value go__104074 = element(t245477, 1.0); double dx_104075 = (num(gx_104073) - num(get(q2_104071, NM(7), SITE(155645)))); double dz_104076 = (num(go__104074) - num(get(q2_104071, NM(171), SITE(155646)))); Value d_104077 = ({ const Value t245478[] = {Value(dx_104075), Value(dz_104076)}; call(G.hypot6_4838, undefined, t245478, uint32_t(2)); }); double pace5_104078 = (truthy(({ const Value t245481 = get(a2_104072, NM(1152), SITE(155648)); truthy(t245481) ? t245481 : ({ const Value t245480 = get(a2_104072, NM(145), SITE(155649)); !truthy(t245480) ? t245480 : get(a2_104072, NM(1161), SITE(155650)); }); })) ? 1000.0 : ({ double t245479 = (truthy(get(a2_104072, NM(563), SITE(155647))) ? 3.8 : 1.5); (t245479 * (less(d_104077, Value(7.0), 1) ? 1.7 : (less(d_104077, Value(2.5), 1) ? 1.25 : 1.0))); })); Value ours3_104079 = (truthy(({ const Value t245485 = ({ const Value t245484 = get(a2_104072, NM(1152), SITE(155652)); truthy(t245484) ? t245484 : Value(equal(get(a2_104072, NM(83), SITE(155653)), TX(1086))); }); truthy(t245485) ? t245485 : Value(less(get(a2_104072, NM(145), SITE(155654)), Value(0.4), 1)); })) ? Value(0.0) : ({ const Value t245482 = self; ({ const Value t245483[] = {q2_104071, st6_104053, s2_104054, Value((less(d_104077, Value(0.0001), 1) ? (dx_104075 / num(d_104077)) : 0.0)), Value((less(d_104077, Value(0.0001), 1) ? (dz_104076 / num(d_104077)) : 0.0))}; invoke(t245482, NM(783), SITE(155651), t245483, uint32_t(5)); }); })); Value go4_104080 = (less(ours3_104079, Value(0.0), 0) ? Value(0.0) : ({ const Value t245486[] = {d_104077, Value((pace5_104078 * num(dt_104058)))}; call(G.min11_4839, undefined, t245486, uint32_t(2)); }));
if (less(ours3_104079, Value(0.0), 1)) {
(void)({ const Value t245487 = q2_104071; const Value t245489 = get(t245487, NM(171), SITE(155655)); const Value t245490 = add(t245489, Value((((({ Value t245491 = get(q2_104071, NM(171), SITE(155656)); less(t245491, get(self, NM(753), SITE(155657)), 0); }) ? (-1.0) : 1.0) * 2.2) * num(dt_104058)))); set(t245487, NM(171), t245490, SITE(155658)); t245490; });
} else {
if (less(d_104077, Value(0.0001), 1)) {
{
(void)({ const Value t245492 = q2_104071; const Value t245494 = get(t245492, NM(7), SITE(155659)); const Value t245495 = add(t245494, Value(((dx_104075 / num(d_104077)) * num(go4_104080)))); set(t245492, NM(7), t245495, SITE(155660)); t245495; });
(void)({ const Value t245496 = q2_104071; const Value t245498 = get(t245496, NM(171), SITE(155661)); const Value t245499 = add(t245498, Value(((dz_104076 / num(d_104077)) * num(go4_104080)))); set(t245496, NM(171), t245499, SITE(155662)); t245499; });
}
}
}
(void)({ const Value t245500 = q2_104071; const Value t245502 = get(t245500, NM(762), SITE(155663)); const Value t245503 = add(t245502, (truthy(get(a2_104072, NM(1152), SITE(155664))) ? Value(0.0) : go4_104080)); set(t245500, NM(762), t245503, SITE(155665)); t245503; });
Value moves_104081 = (less(dt_104058, Value(0.0), 1) ? Value(((num(go4_104080) / num(dt_104058)) > 0.25)) : get(q2_104071, NM(2254), SITE(155666)));
(void)({ const Value t245504 = moves_104081; set(q2_104071, NM(2254), t245504, SITE(155667)); t245504; });
if (truthy(({ const Value t245505 = get(q2_104071, NM(1197), SITE(155668)); !truthy(t245505) ? t245505 : Value(((num(d_104077) - num(go4_104080)) < 0.05)); }))) {
{
(void)({ const Value t245506 = get(self, NM(117), SITE(155669)); ({ const Value t245507[] = {id_104070}; invoke(t245506, NM(115), SITE(155670), t245507, uint32_t(1)); }); });
continue;
}
}
Value X_104082 = ({ Value t245508 = get(at19_104055, NM(103), SITE(155671)); add(t245508, get(q2_104071, NM(7), SITE(155672))); }); Value lay5_104083 = (truthy(({ const Value t245509[] = {get(q2_104071, NM(7), SITE(155675)), Value(1.0)}; call(G.lat_2030, undefined, t245509, uint32_t(2)); })) ? get(q2_104071, NM(171), SITE(155673)) : get(q2_104071, NM(171), SITE(155674))); Value p_104084 = ({ const Value t245510 = T6_104060; ({ const Value t245511[] = {X_104082, Value(object())}; invoke(t245510, NM(81), SITE(155676), t245511, uint32_t(2)); }); }); double c2_104085 = std::cos(num(get(p_104084, NM(60), SITE(155677)))); double n3_104086 = std::sin(num(get(p_104084, NM(60), SITE(155678)))); double ex_104087 = ({ Value t245513 = ({ Value t245512 = get(p_104084, NM(7), SITE(155679)); add(t245512, Value((c2_104085 * num(lay5_104083)))); }); (num(t245513) - num(element(eye5_104061, 0.0))); }); double ez_104088 = ({ Value t245515 = ({ Value t245514 = get(p_104084, NM(522), SITE(155680)); add(t245514, Value((n3_104086 * num(lay5_104083)))); }); (num(t245515) - num(element(eye5_104061, 2.0))); }); Value r4_104089 = ({ const Value t245517 = ({ const Value t245516[] = {Value(ex_104087), Value(ez_104088)}; call(G.hypot6_4838, undefined, t245516, uint32_t(2)); }); truthy(t245517) ? t245517 : Value(1.0); });
Value mx_104090 = (truthy(moves_104081) ? Value(dx_104075) : ({ const Value t245518 = get(a2_104072, NM(370), SITE(155681)); truthy(t245518) ? t245518 : Value(1.0); })); double mo_104091 = (truthy(moves_104081) ? dz_104076 : 0.0); double wx_104092 = ((n3_104086 * num(mx_104090)) + (c2_104085 * mo_104091)); double wz_104093 = (((-c2_104085) * num(mx_104090)) + (n3_104086 * mo_104091)); double see3_104094 = (((wx_104092 * (-ez_104088)) + (wz_104093 * ex_104087)) / num(r4_104089));
if (({ Value t245521 = ({ const Value t245519[] = {Value(see3_104094)}; call(G.abs11_4837, undefined, t245519, uint32_t(1)); }); less(t245521, Value((0.12 * num(({ const Value t245520[] = {mx_104090, Value(mo_104091)}; call(G.hypot6_4838, undefined, t245520, uint32_t(2)); })))), 1); })) {
(void)({ const Value t245523 = ({ const Value t245522[] = {Value(see3_104094)}; call(G.sign3_4841, undefined, t245522, uint32_t(1)); }); set(q2_104071, NM(370), t245523, SITE(155682)); t245523; });
}
Value walk6_104095 = (!truthy(moves_104081) ? ({ 0.0; undefined; }) : (truthy(get(a2_104072, NM(1161), SITE(155687))) ? get(q2_104071, NM(762), SITE(155683)) : Value(({ double t245527 = ({ double t245525 = ({ Value t245524 = get(q2_104071, NM(762), SITE(155684)); (num(t245524) / (truthy(get(a2_104072, NM(563), SITE(155685))) ? 1.05 : 0.72)); }); (t245525 * num(G.PI9_4842)); }); (t245527 / num(({ const Value t245526 = get(a2_104072, NM(152), SITE(155686)); truthy(t245526) ? t245526 : Value(1.0); }))); })))); Value pose4_104096 = ((less(d_104077, Value(0.6), 1) && !truthy(get(a2_104072, NM(1161), SITE(155689)))) ? TX(509) : get(a2_104072, NM(361), SITE(155688)));
Value B14_104097 = ({ const Value t245529 = get(a2_104072, NM(1161), SITE(155690)); !truthy(t245529) ? t245529 : ({ Value t245528 = G.BEASTS_1993; element(t245528, get(a2_104072, NM(1161), SITE(155691))); }); }); Value k_104098 = ({ const Value t245530 = get(a2_104072, NM(152), SITE(155692)); truthy(t245530) ? t245530 : Value(1.0); }); Value air_104099 = (truthy(({ const Value t245531 = B14_104097; !truthy(t245531) ? t245531 : get(a2_104072, NM(145), SITE(155694)); })) ? get(a2_104072, NM(145), SITE(155693)) : Value(0.0)); double span7_104100 = (less(get(a2_104072, NM(390), SITE(155697)), Value(0.02), 1) ? (num(({ const Value t245536 = ({ Value t245533; t245533 = ({ const Value t245535 = ({ Value t245534 = G.FOWL_1958; element(t245534, get(a2_104072, NM(1161), SITE(155695))); }); if (t245535.none()) goto L245532; get(t245535, NM(604), SITE(155696)); }); L245532: t245533; }); truthy(t245536) ? t245536 : Value(0.0); })) * num(k_104098)) : 0.0); Value up6_104101 = (truthy(span7_104100) ? Value((((num(get(B14_104097, NM(227), SITE(155698))) * num(k_104098)) + (span7_104100 * 0.55)) + 0.1)) : (truthy(get(a2_104072, NM(1152), SITE(155703))) ? ({ const Value t245537[] = {Value(2.4), Value((num(({ const Value t245538 = get(a2_104072, NM(62), SITE(155699)); truthy(t245538) ? t245538 : Value(0.0); })) * 0.8))}; call(G.max11_4840, undefined, t245537, uint32_t(2)); }) : (truthy(B14_104097) ? Value(((num(({ const Value t245539[] = {({ const Value t245540 = get(B14_104097, NM(226), SITE(155700)); truthy(t245540) ? t245540 : Value(0.0); }), Value((num(get(B14_104097, NM(227), SITE(155701))) * 1.35))}; call(G.max11_4840, undefined, t245539, uint32_t(2)); })) * num(k_104098)) + 0.3)) : ({ double t245542 = (2.55 * num(k_104098)); add(Value(t245542), ({ const Value t245541 = get(a2_104072, NM(145), SITE(155702)); truthy(t245541) ? t245541 : Value(0.0); })); })))); Value wide4_104102 = (truthy(span7_104100) ? ({ const Value t245543[] = {Value(((num(get(B14_104097, NM(227), SITE(155704))) * 2.4) * num(k_104098))), Value((span7_104100 * 1.2))}; call(G.max11_4840, undefined, t245543, uint32_t(2)); }) : (truthy(get(a2_104072, NM(1152), SITE(155710))) ? ({ const Value t245544[] = {Value(3.0), Value((num(({ const Value t245545 = get(a2_104072, NM(62), SITE(155705)); truthy(t245545) ? t245545 : Value(0.0); })) * 1.2))}; call(G.max11_4840, undefined, t245544, uint32_t(2)); }) : Value((truthy(B14_104097) ? ((num(({ const Value t245546[] = {({ const Value t245547 = get(B14_104097, NM(62), SITE(155706)); truthy(t245547) ? t245547 : Value(0.0); }), get(B14_104097, NM(227), SITE(155707)), Value(0.5)}; call(G.max11_4840, undefined, t245546, uint32_t(3)); })) * 2.4) * num(k_104098)) : (truthy(({ const bool t245548 = equal(get(a2_104072, NM(84), SITE(155708)), TX(646)); t245548 ? Value(t245548) : get(a2_104072, NM(220), SITE(155709)); })) ? 3.0 : 2.3)))));
Value dir_104103 = get(q2_104071, NM(370), SITE(155711));
(void)({ const Value t245549 = out10_104056; ({ const Value t245550[] = {made(SHAPE(2395), {add(TX(3123), id_104070), X_104082, lay5_104083, ({ Value t245551 = get(at19_104055, NM(103), SITE(155712)); add(t245551, get(a2_104072, NM(7), SITE(155713))); }), get(a2_104072, NM(522), SITE(155714)), wide4_104102, up6_104101, Value((truthy(span7_104100) ? (0.25 + (span7_104100 * 0.3)) : 0.25)), ({ Value t245557 = ({ const Value t245552 = w_104062; ({ const Value t245553[] = {X_104082}; invoke(t245552, NM(42), SITE(155715), t245553, uint32_t(1)); }); }); add(t245557, ({ const Value t245556 = air_104099; truthy(t245556) ? t245556 : ({ const Value t245554 = self; ({ const Value t245555[] = {get(q2_104071, NM(7), SITE(155716)), lay5_104083}; invoke(t245554, NM(893), SITE(155717), t245555, uint32_t(2)); }); }); })); }), (truthy(get(a2_104072, NM(1152), SITE(155719))) ? Value(0.0) : ({ const Value t245558[] = {get(a2_104072, NM(1161), SITE(155718)), k_104098}; call(G.fullAt_2004, undefined, t245558, uint32_t(2)); })), Value(function(w17594, "paint", 0, {life_104059, K2_104052, a2_104072, dir_104103, air_104099, walk6_104095, pose4_104096, q2_104071, lay5_104083, self}, 2))})}; invoke(t245549, NM(2), SITE(155720), t245550, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t245559 = get(st6_104053, NM(685), SITE(155721)); !truthy(t245559) ? t245559 : Value(!equal(get(at19_104055, NM(83), SITE(155722)), TX(55))); }))) {
{
Value len3_104104 = ({ const Value t245560 = get(st6_104053, NM(85), SITE(155723)); truthy(t245560) ? t245560 : Value(4.5); }); Value f3_104105 = f1280(K2_104052, at19_104055, get(st6_104053, NM(685), SITE(155724)), s2_104054, len3_104104, Value(true));
if (truthy(f3_104105)) {
{
Value off3_104106 = (truthy(({ const Value t245562[] = {Value((num(s2_104054) - num(get(at19_104055, NM(103), SITE(155727))))), get(self, NM(1892), SITE(155728))}; call(G.inYard_2026, undefined, t245562, uint32_t(2)); })) ? get(self, NM(1892), SITE(155725)) : ({ const Value t245561 = get(st6_104053, NM(442), SITE(155726)); truthy(t245561) ? t245561 : Value(9.0); })); const Value t245564 = listOf(({ const Value t245563[] = {len3_104104}; call(G.capOf_2125, undefined, t245563, uint32_t(1)); })); Value cap5_104107 = element(t245564, 0.0); Value near14_104108 = element(t245564, 1.0);
(void)({ const Value t245565 = out10_104056; ({ const Value t245566[] = {made(SHAPE(2396), {TX(13959), ({ Value t245567 = add(s2_104054, cap5_104107); add(t245567, Value((0.55 * (truthy(near14_104108) ? 0.0 : 1.0)))); }), add(off3_104106, Value(({ Value t245569 = ({ const Value t245568[] = {Value((11.8 - num(off3_104106)))}; call(G.sign3_4841, undefined, t245568, uint32_t(1)); }); (num(t245569) * (1.45 - num(near14_104108))); }))), add(add(s2_104054, cap5_104107), Value(0.55)), Value(17.35), Value(2.6), Value(2.3), Value(0.2), ({ const Value t245570[] = {TX(1122)}; call(G.fullAt_2004, undefined, t245570, uint32_t(1)); }), element(f3_104105, 1.0)})}; invoke(t245565, NM(2), SITE(155729), t245566, uint32_t(1)); }); });
}
}
}
}
return out10_104056;
}
// function 149885
Value w17800(const Call& c) { (void)c;     Value l2_105323 = c[0]; 
return Value(equal(get(l2_105323, NM(83), SITE(158934)), TX(117)));
}
// shade 150007
Value w17813(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value at19_105428 = c[0]; Value turn8_105429 = c[1]; Value sh4_105430 = c[2]; Value k_105431 = c[3]; 
Value gl_105432 = get(self, NM(537), SITE(159043)); Value g_105433 = get(gl_105432, NM(127), SITE(159044)); Value l_105434 = get(self, NM(3638), SITE(159045)); double X_105435 = (num(get(sh4_105430, NM(4), SITE(159046))) * 0.66); double Z7_105436 = (num(get(sh4_105430, NM(85), SITE(159047))) * 0.56); Value C7_105437 = listed({Value(0.02), Value(0.022), Value(0.025), k_105431});
double j_105438 = 0.0;
for (Walk t249314(G.CORN2_4972); t249314.next();) { const Value t249315 = listOf(t249314.now()); Value u_105439 = element(t249315, 0.0); Value v_105440 = element(t249315, 1.0);
for (Walk t249316(listed({Value(0.0)})); t249316.next();) { Value q2_105441 = t249316.now();
{
double x_105442 = (num(u_105439) * X_105435); Value z_105443 = ({ double t249318 = (num(v_105440) * Z7_105436); add(Value(t249318), (less(v_105440, Value(0.0), 1) ? ({ const Value t249317 = get(sh4_105430, NM(394), SITE(159048)); truthy(t249317) ? t249317 : Value(0.0); }) : Value(0.0))); });
(void)({ q2_105441; undefined; });
(void)({ double t249323 = ({ const double t249321 = j_105438; j_105438 = (t249321 + 1.0); t249321; }); ({ const Value t249322 = ({ Value t249320 = ({ Value t249319 = element(at19_105428, 0.0); add(t249319, Value((num(element(turn8_105429, 0.0)) * x_105442))); }); add(t249320, Value((num(element(turn8_105429, 8.0)) * num(z_105443)))); }); put(l_105434, Value(t249323), t249322); t249322; }); });
(void)({ double t249328 = ({ const double t249326 = j_105438; j_105438 = (t249326 + 1.0); t249326; }); ({ const Value t249327 = ({ Value t249325 = ({ Value t249324 = add(element(at19_105428, 1.0), Value(0.03)); add(t249324, Value((num(element(turn8_105429, 1.0)) * x_105442))); }); add(t249325, Value((num(element(turn8_105429, 9.0)) * num(z_105443)))); }); put(l_105434, Value(t249328), t249327); t249327; }); });
(void)({ double t249333 = ({ const double t249331 = j_105438; j_105438 = (t249331 + 1.0); t249331; }); ({ const Value t249332 = ({ Value t249330 = ({ Value t249329 = element(at19_105428, 2.0); add(t249329, Value((num(element(turn8_105429, 2.0)) * x_105442))); }); add(t249330, Value((num(element(turn8_105429, 10.0)) * num(z_105443)))); }); put(l_105434, Value(t249333), t249332); t249332; }); });
(void)({ const Value t249335 = u_105439; put(l_105434, Value(({ const double t249334 = j_105438; j_105438 = (t249334 + 1.0); t249334; })), t249335); t249335; });
(void)({ const Value t249337 = v_105440; put(l_105434, Value(({ const double t249336 = j_105438; j_105438 = (t249336 + 1.0); t249336; })), t249337); t249337; });
for (Walk t249338(C7_105437); t249338.next();) { Value c2_105444 = t249338.now();
(void)({ const Value t249340 = c2_105444; put(l_105434, Value(({ const double t249339 = j_105438; j_105438 = (t249339 + 1.0); t249339; })), t249340); t249340; });
}
}
}
}
(void)({ const Value t249341 = g_105433; ({ const Value t249342[] = {Value(false)}; invoke(t249341, NM(1828), SITE(159049), t249342, uint32_t(1)); }); });
(void)({ const Value t249343 = gl_105432; ({ const Value t249344[] = {TX(2576)}; invoke(t249343, NM(855), SITE(159050), t249344, uint32_t(1)); }); });
(void)({ const Value t249345 = g_105433; ({ const Value t249346[] = {element(get(get(get(get(gl_105432, NM(124), SITE(159051)), NM(211), SITE(159052)), NM(125), SITE(159053)), NM(81), SITE(159054)), 0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t249345, NM(1829), SITE(159055), t249346, uint32_t(4)); }); });
(void)({ const Value t249347 = gl_105432; ({ const Value t249348[] = {TX(2576), l_105434, Value(j_105438)}; invoke(t249347, NM(779), SITE(159056), t249348, uint32_t(3)); }); });
(void)({ const Value t249349 = gl_105432; ({ const Value t249350[] = {TX(2576), l_105434, Value(j_105438)}; invoke(t249349, NM(779), SITE(159057), t249350, uint32_t(3)); }); });
(void)({ const Value t249351 = g_105433; ({ const Value t249352[] = {Value(true)}; invoke(t249351, NM(1828), SITE(159058), t249352, uint32_t(1)); }); });
return undefined;
}
// seat2 150117
Value w17826(const Call& c) { Globals& G = *now_; (void)c;     Value i_105516 = c[0]; 
Value C7_105517 = ({ Value t249463; t249463 = ({ const Value t249464 = element(G.ENDS_940, i_105516); if (t249464.none()) goto L249462; get(t249464, NM(1582), SITE(159134)); }); L249462: t249463; });
return Value((truthy(({ const bool t249465 = !truthy(C7_105517); t249465 ? Value(t249465) : get(element(G.ENDS_940, i_105516), NM(212), SITE(159137)); })) ? 0.0 : (equal(get(C7_105517, NM(271), SITE(159136)), TX(13)) ? (-0.35) : (equal(get(C7_105517, NM(271), SITE(159135)), TX(9)) ? 0.35 : 0.0))));
}
// R6 150797
Value f17887(double r4_105884, Value A3_105860, double cb_105866, double sb_105867) { 
return listed({add(get(A3_105860, NM(125), SITE(160134)), Value((cb_105866 * r4_105884))), add(get(A3_105860, NM(4), SITE(160135)), Value((sb_105867 * r4_105884)))});
}
// dot 150957
Value w17896(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t250669 = listOf(c[0]); Value low9_106017 = element(t250669, 0.0); Value sky3_106018 = element(t250669, 1.0); Value t250670 = c[1]; if (t250670.undef()) t250670 = ({ const Value t250671 = global(NM(5), SITE(160261)); ({ const Value t250672[] = {TX(19)}; invoke(t250671, NM(41), SITE(160262), t250672, uint32_t(1)); }); }); Value c2_106019 = t250670; 
(void)({ const double t250674 = ({ const double t250673 = 32.0; set(c2_106019, NM(42), Value(t250673), SITE(160263)); t250673; }); set(c2_106019, NM(29), Value(t250674), SITE(160264)); t250674; });
Value x_106020 = ({ const Value t250675 = c2_106019; ({ const Value t250676[] = {TX(20)}; invoke(t250675, NM(43), SITE(160265), t250676, uint32_t(1)); }); });
(void)({ const Value t250678 = ({ const Value t250677[] = {low9_106017, Value(0.45)}; call(G.css7_4998, undefined, t250677, uint32_t(2)); }); set(x_106020, NM(27), t250678, SITE(160266)); t250678; });
(void)({ const Value t250679 = x_106020; invoke(t250679, NM(119), SITE(160267), nullptr, uint32_t(0)); });
(void)({ const Value t250680 = x_106020; ({ const Value t250681[] = {Value(16.0), Value(16.0), Value(15.5), Value(0.0), Value(7.0)}; invoke(t250680, NM(275), SITE(160268), t250681, uint32_t(5)); }); });
(void)({ const Value t250682 = x_106020; invoke(t250682, NM(204), SITE(160269), nullptr, uint32_t(0)); });
(void)({ const Value t250684 = ({ const Value t250683[] = {sky3_106018, Value(0.5)}; call(G.css7_4998, undefined, t250683, uint32_t(2)); }); set(x_106020, NM(27), t250684, SITE(160270)); t250684; });
(void)({ const Value t250685 = x_106020; invoke(t250685, NM(119), SITE(160271), nullptr, uint32_t(0)); });
(void)({ const Value t250686 = x_106020; ({ const Value t250687[] = {Value(16.0), Value((16.0 - (15.5 * 0.3))), Value((15.5 * 0.7)), Value((15.5 * 0.5)), Value(0.0), Value(0.0), Value(7.0)}; invoke(t250686, NM(324), SITE(160272), t250687, uint32_t(7)); }); });
(void)({ const Value t250688 = x_106020; invoke(t250688, NM(204), SITE(160273), nullptr, uint32_t(0)); });
return c2_106019;
}
// bag 151267
Value w17912(const Call& c) { Globals& G = *now_; (void)c;      
return G.bag_8209;
}
// draw 151381
Value w17925(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_106135 = c[0]; Value px3_106136 = c[1]; Value py2_106137 = c[2]; Value k_106138 = c[3]; Value span7_106139 = c[4]; Value t250947 = c[5]; if (t250947.undef()) t250947 = null; Value from4_106140 = t250947; 
if ((((!G.DOM10_5012 || !truthy(lengthOf(get(self, NM(117), SITE(160496)), SITE(160497)))) || less(get(self, NM(585), SITE(160498)), Value(0.05), 0)) || less(k_106138, Value(9.0), 0))) {
return undefined;
}
double calm2_106141 = (1.0 - num(({ const Value t250948[] = {get(self, NM(505), SITE(160499)), Value(3.0), Value(9.0)}; call(G.ease9_5014, undefined, t250948, uint32_t(3)); })));
if ((calm2_106141 <= 0.02)) {
return undefined;
}
Value M7_106142 = ({ const Value t250949 = x_106135; invoke(t250949, NM(471), SITE(160500), nullptr, uint32_t(0)); }); Value D11_106143 = get(M7_106142, NM(60), SITE(160501)); Value cv_106144 = get(x_106135, NM(1626), SITE(160502));
if ((!less(D11_106143, Value(0.0), 1) || (std::fabs(num(get(M7_106142, NM(129), SITE(160503)))) > 0.01))) {
return undefined;
}
double L5_106145 = (num(add(span7_106139, Value(0.75))) * num(k_106138)); double T6_106146 = (1.5 * num(k_106138)); double X0_106147 = Jmax(0.0, std::floor(num(({ double t250950 = ((num(px3_106136) - L5_106145) * num(D11_106143)); add(Value(t250950), get(M7_106142, NM(472), SITE(160504))); })))); double Y0_106148 = Jmax(0.0, std::floor(num(({ double t250951 = ((num(py2_106137) - T6_106146) * num(D11_106143)); add(Value(t250951), get(M7_106142, NM(116), SITE(160505))); })))); double W9_106149 = (({ Value t250953 = get(cv_106144, NM(29), SITE(160506)); Jmin(num(t250953), std::ceil(num(({ double t250952 = (num(add(px3_106136, Value(L5_106145))) * num(D11_106143)); add(Value(t250952), get(M7_106142, NM(472), SITE(160507))); })))); }) - X0_106147); double H7_106150 = (({ Value t250955 = get(cv_106144, NM(42), SITE(160508)); Jmin(num(t250955), std::ceil(num(({ double t250954 = (num(py2_106137) * num(D11_106143)); add(Value(t250954), get(M7_106142, NM(116), SITE(160509))); })))); }) - Y0_106148);
if (((W9_106149 < 8.0) || (H7_106150 < 8.0))) {
return undefined;
}
if (equal(get(x_106135, NM(537), SITE(160510)), Value(true))) {
return ({ const Value t250956 = self; ({ const Value t250957[] = {x_106135, from4_106140, made(SHAPE(2449), {px3_106136, py2_106137, k_106138, span7_106139, D11_106143, Value(X0_106147), Value(Y0_106148), Value(W9_106149), Value(H7_106150), Value(calm2_106141), get(M7_106142, NM(472), SITE(160511)), get(M7_106142, NM(116), SITE(160512))})}; invoke(t250956, NM(2649), SITE(160513), t250957, uint32_t(3)); }); });
}
if (truthy(get(x_106135, NM(779), SITE(160514)))) {
return undefined;
}
double ox_106151 = X0_106147; double oy_106152 = Y0_106148; Value src_106153 = from4_106140;
if (!truthy(src_106153)) {
{
(void)(ox_106151 = (oy_106152 = 0.0));
(void)(src_106153 = (G.shot_5018 = ({ const Value t250958[] = {G.shot_5018, Value(W9_106149), Value(H7_106150)}; call(G.paper_5020, undefined, t250958, uint32_t(3)); })));
Value g_106154 = ({ const Value t250959 = G.shot_5018; ({ const Value t250960[] = {TX(20)}; invoke(t250959, NM(43), SITE(160515), t250960, uint32_t(1)); }); });
(void)({ const Value t250961 = TX(2616); set(g_106154, NM(468), t250961, SITE(160516)); t250961; });
(void)({ const Value t250962 = g_106154; ({ const Value t250963[] = {cv_106144, Value(X0_106147), Value(Y0_106148), Value(W9_106149), Value(H7_106150), Value(0.0), Value(0.0), Value(W9_106149), Value(H7_106150)}; invoke(t250962, NM(47), SITE(160517), t250963, uint32_t(9)); }); });
}
}
for (Walk t250964(get(self, NM(117), SITE(160518))); t250964.next();) { Value q2_106155 = t250964.now();
{
double u_106156 = ({ Value t250965 = get(q2_106155, NM(1245), SITE(160519)); (num(t250965) / num(get(q2_106155, NM(1093), SITE(160520)))); }); double a2_106157 = (({ double t250966 = (std::sin((M_PI * Jmin(1.0, (((u_106156 * 1.6) > 1.0) ? (0.5 + ((u_106156 - 0.625) / 0.75)) : (u_106156 * 0.8))))) * num(get(q2_106155, NM(449), SITE(160521)))); (t250966 * num(get(self, NM(585), SITE(160522)))); }) * calm2_106141); double up6_106158 = ({ Value t250967 = get(q2_106155, NM(1245), SITE(160523)); (num(t250967) * num(get(q2_106155, NM(627), SITE(160524)))); }); double tall2_106159 = (Jmin(num(get(q2_106155, NM(226), SITE(160525))), (0.12 + (up6_106158 * 1.25))) * num(k_106138));
if (((a2_106157 < 0.03) || (tall2_106159 < 5.0))) {
continue;
}
double lean6_106160 = ((-(0.05 + (0.09 * num(get(self, NM(505), SITE(160526)))))) * num(k_106138)); Value base11_106161 = add(px3_106136, Value(((num(get(q2_106155, NM(81), SITE(160527))) * num(span7_106139)) * num(k_106138))));
double w_106162 = std::ceil((((num(get(q2_106155, NM(62), SITE(160528))) * 3.4) * num(k_106138)) * num(D11_106143))); double h4_106163 = std::ceil((tall2_106159 * num(D11_106143))); double x02_106164 = Jround(((num(({ double t250968 = (num(base11_106161) * num(D11_106143)); add(Value(t250968), get(M7_106142, NM(472), SITE(160529))); })) - X0_106147) - (w_106162 / 2.0))); double y02_106165 = Jround(((num(({ double t250969 = (num(py2_106137) * num(D11_106143)); add(Value(t250969), get(M7_106142, NM(116), SITE(160530))); })) - Y0_106148) - h4_106163)); double sl_106166 = Jmax(1.0, Jround(num(D11_106143)));
(void)(G.cell_5019 = ({ const Value t250970[] = {G.cell_5019, Value(w_106162), Value(h4_106163)}; call(G.paper_5020, undefined, t250970, uint32_t(3)); }));
Value c2_106167 = ({ const Value t250971 = G.cell_5019; ({ const Value t250972[] = {TX(20)}; invoke(t250971, NM(43), SITE(160531), t250972, uint32_t(1)); }); });
(void)({ const Value t250973 = TX(493); set(c2_106167, NM(468), t250973, SITE(160532)); t250973; });
(void)({ const Value t250974 = c2_106167; ({ const Value t250975[] = {Value(0.0), Value(0.0), Value(w_106162), Value(h4_106163)}; invoke(t250974, NM(1928), SITE(160533), t250975, uint32_t(4)); }); });
{ double j_106169 = 0.0;
for (; (j_106169 < h4_106163); (void)(j_106169 = (j_106169 + sl_106166))) {
{
double m3_106170 = (((h4_106163 - j_106169) / num(D11_106143)) / num(k_106138)); double f3_106171 = (1.0 - (j_106169 / h4_106163)); double amp_106172 = ((((num(D11_106143) * num(k_106138)) * 0.034) * a2_106157) * (1.0 - (0.45 * f3_106171))); double dx_106173 = (amp_106172 * num(({ Value t250979 = ({ const Value t250977[] = {Value(((m3_106170 * 6.0) - (up6_106158 * 6.0))), get(q2_106155, NM(103), SITE(160534))}; call(G.noise3_5016, undefined, t250977, uint32_t(2)); }); add(t250979, Value((0.3 * num(({ const Value t250978[] = {Value(((m3_106170 * 13.0) - (up6_106158 * 12.0))), add(get(q2_106155, NM(103), SITE(160535)), Value(3.0))}; call(G.noise3_5016, undefined, t250978, uint32_t(2)); }))))); }))); double dy_106174 = ((amp_106172 * 0.4) * num(({ const Value t250980[] = {Value(((m3_106170 * 7.0) - (up6_106158 * 8.0))), add(get(q2_106155, NM(103), SITE(160536)), Value(5.0))}; call(G.noise3_5016, undefined, t250980, uint32_t(2)); }))); Value sx_106175 = ({ const Value t250981[] = {Value((x02_106164 + dx_106173)), Value(0.0), Value((W9_106149 - 1.0))}; call(G.clamp19_5013, undefined, t250981, uint32_t(3)); }); Value sy_106176 = ({ const Value t250982[] = {Value(((y02_106165 + j_106169) + dy_106174)), Value(0.0), Value((H7_106150 - sl_106166))}; call(G.clamp19_5013, undefined, t250982, uint32_t(3)); }); double sw_106177 = Jmin(w_106162, (W9_106149 - num(sx_106175)));
if ((sw_106177 > 1.0)) {
(void)({ const Value t250983 = c2_106167; ({ const Value t250984[] = {src_106153, add(Value(ox_106151), sx_106175), add(Value(oy_106152), sy_106176), Value(sw_106177), Value(sl_106166), Value(0.0), Value(j_106169), Value(sw_106177), Value(sl_106166)}; invoke(t250983, NM(47), SITE(160537), t250984, uint32_t(9)); }); });
}
}
} }
{
double b_106178 = (((0.02 * num(k_106138)) * num(D11_106143)) * a2_106157);
(void)({ const double t250985 = 0.5; set(c2_106167, NM(30), Value(t250985), SITE(160538)); t250985; });
(void)({ const Value t250986 = c2_106167; ({ const Value t250987[] = {G.cell_5019, Value(0.0), Value(0.0), Value(w_106162), Value(h4_106163), Value(b_106178), Value(((-b_106178) * 0.6)), Value(w_106162), Value(h4_106163)}; invoke(t250986, NM(47), SITE(160539), t250987, uint32_t(9)); }); });
(void)({ const double t250988 = 0.33; set(c2_106167, NM(30), Value(t250988), SITE(160540)); t250988; });
(void)({ const Value t250989 = c2_106167; ({ const Value t250990[] = {G.cell_5019, Value(0.0), Value(0.0), Value(w_106162), Value(h4_106163), Value((-b_106178)), Value((b_106178 * 0.6)), Value(w_106162), Value(h4_106163)}; invoke(t250989, NM(47), SITE(160541), t250990, uint32_t(9)); }); });
(void)({ const double t250991 = 1.0; set(c2_106167, NM(30), Value(t250991), SITE(160542)); t250991; });
}
(void)({ const Value t250992 = TX(2070); set(c2_106167, NM(468), t250992, SITE(160543)); t250992; });
Value G23_106168 = ({ const Value t250993 = c2_106167; ({ const Value t250994[] = {Value(0.0), Value(0.0), Value(w_106162), Value(0.0)}; invoke(t250993, NM(301), SITE(160544), t250994, uint32_t(4)); }); });
(void)({ const Value t250995 = G23_106168; ({ const Value t250996[] = {Value(0.0), TX(308)}; invoke(t250995, NM(45), SITE(160545), t250996, uint32_t(2)); }); });
(void)({ const Value t250997 = G23_106168; ({ const Value t250998[] = {Value(0.3), TX(14025)}; invoke(t250997, NM(45), SITE(160546), t250998, uint32_t(2)); }); });
(void)({ const Value t250999 = G23_106168; ({ const Value t251000[] = {Value(0.7), TX(14025)}; invoke(t250999, NM(45), SITE(160547), t251000, uint32_t(2)); }); });
(void)({ const Value t251001 = G23_106168; ({ const Value t251002[] = {Value(1.0), TX(308)}; invoke(t251001, NM(45), SITE(160548), t251002, uint32_t(2)); }); });
(void)({ const Value t251003 = G23_106168; set(c2_106167, NM(27), t251003, SITE(160549)); t251003; });
(void)({ const Value t251004 = c2_106167; ({ const Value t251005[] = {Value(0.0), Value(0.0), Value(w_106162), Value(h4_106163)}; invoke(t251004, NM(46), SITE(160550), t251005, uint32_t(4)); }); });
(void)(G23_106168 = ({ const Value t251006 = c2_106167; ({ const Value t251007[] = {Value(0.0), Value(0.0), Value(0.0), Value(h4_106163)}; invoke(t251006, NM(301), SITE(160551), t251007, uint32_t(4)); }); }));
(void)({ const Value t251008 = G23_106168; ({ const Value t251009[] = {Value(0.0), TX(308)}; invoke(t251008, NM(45), SITE(160552), t251009, uint32_t(2)); }); });
(void)({ const Value t251010 = G23_106168; ({ const Value t251011[] = {Value(0.35), TX(2875)}; invoke(t251010, NM(45), SITE(160553), t251011, uint32_t(2)); }); });
(void)({ const Value t251012 = G23_106168; ({ const Value t251013[] = {Value(0.9), TX(15)}; invoke(t251012, NM(45), SITE(160554), t251013, uint32_t(2)); }); });
(void)({ const Value t251014 = G23_106168; ({ const Value t251015[] = {Value(1.0), TX(308)}; invoke(t251014, NM(45), SITE(160555), t251015, uint32_t(2)); }); });
(void)({ const Value t251016 = G23_106168; set(c2_106167, NM(27), t251016, SITE(160556)); t251016; });
(void)({ const Value t251017 = c2_106167; ({ const Value t251018[] = {Value(0.0), Value(0.0), Value(w_106162), Value(h4_106163)}; invoke(t251017, NM(46), SITE(160557), t251018, uint32_t(4)); }); });
(void)({ const Value t251019 = x_106135; ({ const Value t251020[] = {G.cell_5019, Value(0.0), Value(0.0), Value(w_106162), Value(h4_106163), Value((((X0_106147 + x02_106164) - num(get(M7_106142, NM(472), SITE(160558)))) / num(D11_106143))), Value((((Y0_106148 + y02_106165) - num(get(M7_106142, NM(116), SITE(160559)))) / num(D11_106143))), Value((w_106162 / num(D11_106143))), Value((h4_106163 / num(D11_106143)))}; invoke(t251019, NM(47), SITE(160560), t251020, uint32_t(9)); }); });
}
}
return undefined;
}
// clamp20 151467
Value w17927(const Call& c) { (void)c;     Value x_106214 = c[0]; Value t251046 = c[1]; if (t251046.undef()) t251046 = Value(0.0); Value a2_106215 = t251046; Value t251047 = c[2]; if (t251047.undef()) t251047 = Value(1.0); Value b_106216 = t251047; 
return (less(x_106214, a2_106215, 0) ? a2_106215 : (less(x_106214, b_106216, 1) ? b_106216 : x_106214));
}
// helmOff 151796
Value w17969(const Call& c) { Globals& G = *now_; (void)c;     Value o_106337 = c[0]; Value u_106338 = c[1]; Value d_106339 = c[2]; 
Value s2_106340 = ({ const Value t251304[] = {Value(((num(u_106338) / num(d_106339)) * 2.0))}; call(G.ease10_5029, undefined, t251304, uint32_t(1)); }); Value e_106341 = ({ const Value t251305[] = {Value((((num(u_106338) / num(d_106339)) * 2.0) - 1.0))}; call(G.ease10_5029, undefined, t251305, uint32_t(1)); });
(void)({ const Value t251306[] = {o_106337, Value(G.STAND2_5046), Value((4.0 * (1.0 - num(e_106341)))), Value(({ double t251307 = (12.0 * num(s2_106340)); (t251307 * (1.0 - num(e_106341))); })), TX(60), TX(60)}; call(G.pose3_5062, undefined, t251306, uint32_t(6)); });
{ double h4_106342 = 9.0;
for (; (h4_106342 < 13.0); (void)(h4_106342 = (h4_106342 + 2.0))) {
{
(void)({ double t251311 = h4_106342; ({ const Value t251310 = ({ const Value t251309[] = {element(o_106337, h4_106342), Value(0.24), e_106341}; call(G.mix12_5028, undefined, t251309, uint32_t(3)); }); put(o_106337, Value(t251311), t251310); t251310; }); });
(void)({ double t251315 = (h4_106342 + 1.0); ({ const Value t251314 = ({ const Value t251312[] = {({ Value t251313 = element(o_106337, (h4_106342 + 1.0)); add(t251313, Value((0.08 * num(s2_106340)))); }), Value((-0.3)), e_106341}; call(G.mix12_5028, undefined, t251312, uint32_t(3)); }); put(o_106337, Value(t251315), t251314); t251314; }); });
}
} }
return undefined;
}
// cheer 153803
Value w18087(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value f3_107185 = get(self, NM(404), SITE(163036));
return (truthy(f3_107185) ? made(SHAPE(2479), {Value(({ Value t254067 = ({ const Value t254065[] = {Value((num(get(f3_107185, NM(174), SITE(163037))) * 3.0))}; call(G.ease10_5029, undefined, t254065, uint32_t(1)); }); (num(t254067) * (1.0 - num(({ const Value t254066[] = {Value(((num(get(f3_107185, NM(174), SITE(163038))) * 3.0) - 11.0))}; call(G.ease10_5029, undefined, t254066, uint32_t(1)); })))); })), Value((equal(get(f3_107185, NM(83), SITE(163040)), TX(1416)) ? std::sin((({ Value t254068 = get(f3_107185, NM(174), SITE(163039)); (num(t254068) * G.TAU63_5022); }) * 1.6)) : 0.0)), Value((equal(get(f3_107185, NM(83), SITE(163042)), TX(14033)) ? (std::sin((({ Value t254069 = get(f3_107185, NM(174), SITE(163041)); (num(t254069) * G.TAU63_5022); }) * 2.0)) * 0.05) : 0.0)), Value(equal(get(f3_107185, NM(83), SITE(163043)), TX(14033)))}) : null);
}
// function 153955
Value w18097(const Call& c) { (void)c;     Value h4_107231 = c[0]; 
return h4_107231;
}
// outside 154281
Value w18120(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((equal(get(self, NM(83), SITE(163627)), TX(14075)) && less(get(get(self, NM(124), SITE(163628)), NM(380), SITE(163629)), Value(0.8), 1)));
}
// stop 154483
Value w18128(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value f3_107522 = get(self, NM(744), SITE(163956));
return Value((num(({ Value t255097 = get(f3_107522, NM(166), SITE(163957)); add(t255097, ({ const Value t255096 = ({ Value t255094; t255094 = ({ const Value t255095 = get(self, NM(196), SITE(163958)); if (t255095.none()) goto L255093; get(t255095, NM(127), SITE(163959)); }); L255093: t255094; }); truthy(t255096) ? t255096 : Value(0.0); })); })) - 0.1));
}
// rider 154701
Value w18146(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_107746 = c[0]; Value q2_107747 = c[1]; Value lit8_107748 = c[2]; 
Value a2_107749 = ({ Value t255509; t255509 = ({ const Value t255510 = get(self, NM(744), SITE(164287)); if (t255510.none()) goto L255508; get(t255510, NM(1785), SITE(164288)); }); L255508: t255509; });
if (((!truthy(a2_107749) || !equal(get(get(self, NM(186), SITE(164289)), NM(83), SITE(164290)), TX(775))) || !truthy(get(get(self, NM(744), SITE(164291)), NM(2210), SITE(164292))))) {
return undefined;
}
double m3_107750 = 88.0; double W9_107751 = 192.0; double H7_107752 = 224.0; Value h4_107753 = get(({ const Value t255511 = get(A3_107746, NM(1565), SITE(164293)); ({ const Value t255512[] = {({ Value t255513 = get(q2_107747, NM(81), SITE(164294)); add(t255513, get(a2_107749, NM(7), SITE(164295))); }), Value(object())}; invoke(t255511, NM(81), SITE(164296), t255512, uint32_t(2)); }); }), NM(60), SITE(164297)); double turn8_107754 = ({ Value t255514 = add(Value(((-M_PI) / 2.0)), h4_107753); (num(t255514) - num(get(A3_107746, NM(858), SITE(164298)))); });
(void)({ const Value t255515 = self; ({ const Value t255516[] = {A3_107746, TX(1122), Value(W9_107751), Value(H7_107752), Value(m3_107750), Value(function(w18147, "", 1, {a2_107749, Value(turn8_107754), Value(W9_107751), Value(H7_107752), Value(m3_107750)}, 2)), ({ const Value t255517 = self; ({ const Value t255518[] = {A3_107746, q2_107747, Value(({ Value t255520 = get(a2_107749, NM(7), SITE(164299)); Jmin(num(t255520), num(({ const Value t255519 = self; invoke(t255519, NM(1159), SITE(164300), nullptr, uint32_t(0)); }))); })), Value((num(get(get(self, NM(124), SITE(164301)), NM(271), SITE(164302))) * 0.5)), Value(((-10.0) / m3_107750))}; invoke(t255517, NM(81), SITE(164303), t255518, uint32_t(5)); }); }), ({ const Value t255521 = lit8_107748; ({ const Value t255522[] = {Value(function(w18148, "", 1, {}, 2))}; invoke(t255521, NM(16), SITE(164304), t255522, uint32_t(1)); }); })}; invoke(t255515, NM(778), SITE(164305), t255516, uint32_t(8)); }); });
return undefined;
}
// function 156326
Value w18316(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value best2_108403 = c.fn->held_()[0]; const Value i_108401 = c.fn->held_()[1];  Value c3_108416 = c[0]; 
Value b2_108417 = ({ const Value t257853[] = {get(c3_108416, NM(532), SITE(166682))}; call(best2_108403, undefined, t257853, uint32_t(1)); });
return glue({TX(14215), get(c3_108416, NM(532), SITE(166683)), TX(5155), (equal(get(c3_108416, NM(532), SITE(166684)), i_108401) ? TX(2613) : TX(2)), TX(14216), ({ const Value t257854[] = {({ const Value t257855[] = {c3_108416}; call(G.called_5165, undefined, t257855, uint32_t(1)); })}; call(G.h_5166, undefined, t257854, uint32_t(1)); }), TX(14217), ({ ({ const Value t257856 = G.U_21; ({ const Value t257857[] = {null, c3_108416}; invoke(t257856, NM(76), SITE(166685), t257857, uint32_t(2)); }); }); (({ const Value t257858 = G.U_21; ({ const Value t257859[] = {TX(2824), get(c3_108416, NM(2003), SITE(166686))}; invoke(t257858, NM(103), SITE(166687), t257859, uint32_t(2)); }); })); }), TX(14218), (less(get(get(c3_108416, NM(1274), SITE(166693)), NM(755), SITE(166694)), Value(1.0), 0) ? add(Value(Jround((num(get(get(c3_108416, NM(1274), SITE(166688)), NM(755), SITE(166689))) * 1000.0))), TX(14219)) : add(({ const Value t257860 = get(get(c3_108416, NM(1274), SITE(166690)), NM(755), SITE(166691)); ({ const Value t257861[] = {Value(1.0)}; invoke(t257860, NM(437), SITE(166692), t257861, uint32_t(1)); }); }), TX(69))), TX(2992), (truthy(b2_108417) ? add(TX(14220), ({ const Value t257862 = get(b2_108417, NM(2105), SITE(166695)); ({ const Value t257863[] = {Value(2.0)}; invoke(t257862, NM(437), SITE(166696), t257863, uint32_t(1)); }); })) : add(TX(14221), ({ const Value t257865 = get(({ Value t257864 = get(c3_108416, NM(1458), SITE(166697)); element(t257864, get(get(get(self, NM(3871), SITE(166698)), NM(3891), SITE(166699)), NM(1458), SITE(166700))); }), NM(2022), SITE(166701)); ({ const Value t257866[] = {Value(2.0)}; invoke(t257865, NM(437), SITE(166702), t257866, uint32_t(1)); }); }))), TX(14222)});
}
// m3 156616
double f18355(double p_108525, double q2_108526) { 
return (((p_108525 > 0.0) && (q2_108526 > 0.0)) ? Jmin(Jmin(((p_108525 + q2_108526) / 2.0), (3.0 * p_108525)), (3.0 * q2_108526)) : 0.0);
}
// step4 156722
Value w18361(const Call& c) { Globals& G = *now_; (void)c;     Value at19_108538 = c[0]; 
if (truthy(({ const Value t258167 = G.N7_5186; !truthy(t258167) ? t258167 : get(G.N7_5186, NM(220), SITE(167023)); }))) {
(void)({ const Value t258168 = G.N7_5186; ({ const Value t258169[] = {at19_108538}; invoke(t258168, NM(655), SITE(167024), t258169, uint32_t(1)); }); });
}
return undefined;
}
// round 157679
Value w18425(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value h4_108794 = c[0]; Value a2_108795 = c[1]; Value A3_108796 = c[2]; Value out10_108797 = c[3]; Value wall6_108798 = c[4]; 
Value q2_108799 = get(self, NM(610), SITE(167720));
(void)({ const Value t258980 = q2_108799; const Value t258982 = get(t258980, NM(174), SITE(167721)); const Value t258983 = add(t258982, h4_108794); set(t258980, NM(174), t258983, SITE(167722)); t258983; });
Value x_108800 = ({ const Value t258984[] = {Value(({ Value t258985 = get(q2_108799, NM(174), SITE(167723)); (num(t258985) / num(get(q2_108799, NM(807), SITE(167724)))); }))}; call(G.clamp26_5252, undefined, t258984, uint32_t(1)); });
(void)({ const double t258986 = (1.0 - num(x_108800)); set(self, NM(412), Value(t258986), SITE(167725)); t258986; });
(void)({ const double t258987 = (0.6 * num(A3_108796)); set(self, NM(1546), Value(t258987), SITE(167726)); t258987; });
(void)({ const double t258988 = 1.0; set(self, NM(2060), Value(t258988), SITE(167727)); t258988; });
(void)({ const Value t258990 = ({ const Value t258989[] = {Value((num(a2_108795) / 8.0))}; call(G.clamp26_5252, undefined, t258989, uint32_t(1)); }); set(self, NM(219), t258990, SITE(167728)); t258990; });
(void)({ const double t258991 = 1.5; set(self, NM(855), Value(t258991), SITE(167729)); t258991; });
(void)({ const double t258994 = ({ double t258993 = (((-Jsign(num(get(self, NM(861), SITE(167730))))) * 0.6) * num(A3_108796)); (t258993 * num(({ const Value t258992[] = {Value((std::fabs(num(get(self, NM(861), SITE(167731)))) / 2.0))}; call(G.clamp26_5252, undefined, t258992, uint32_t(1)); }))); }); set(self, NM(862), Value(t258994), SITE(167732)); t258994; });
(void)({ const Value t258995 = self; const Value t258997 = get(t258995, NM(861), SITE(167733)); const Value t258998 = add(t258997, Value((num(({ double t259002 = ({ Value t259001 = ({ const Value t258999[] = {out10_108797, Value(((-0.45) * num(A3_108796))), Value((0.45 * num(A3_108796)))}; call(G.clamp26_5252, undefined, t258999, uint32_t(3)); }); (num(t259001) * num(({ const Value t259000[] = {a2_108795, Value(6.0), Value(18.0)}; call(G.ease14_5253, undefined, t259000, uint32_t(3)); }))); }); add(Value(t259002), get(self, NM(862), SITE(167734))); })) * num(h4_108794)))); set(t258995, NM(861), t258998, SITE(167735)); t258998; });
(void)({ const Value t259003 = self; const Value t259005 = get(t259003, NM(8), SITE(167736)); const Value t259006 = add(t259005, Value((num(get(self, NM(861), SITE(167737))) * num(h4_108794)))); set(t259003, NM(8), t259006, SITE(167738)); t259006; });
(void)({ const double t259009 = ({ const double t259008 = ({ const double t259007 = 0.0; set(self, NM(394), Value(t259007), SITE(167739)); t259007; }); set(self, NM(268), Value(t259008), SITE(167740)); t259008; }); set(self, NM(125), Value(t259009), SITE(167741)); t259009; });
{
Value from4_108801 = ({ const Value t259010 = get(q2_108799, NM(123), SITE(167742)); truthy(t259010) ? t259010 : Value(0.0); });
(void)({ const Value t259013 = add(from4_108801, Value(({ double t259012 = (({ Value t259011 = get(q2_108799, NM(762), SITE(167743)); (num(t259011) * num(get(q2_108799, NM(292), SITE(167744)))); }) - num(from4_108801)); (t259012 * (1.0 - Jpow((1.0 - num(x_108800)), 1.8))); }))); set(self, NM(858), t259013, SITE(167745)); t259013; });
}
if ((less(x_108800, Value(1.0), 3) || (less(a2_108795, Value(1.5), 0) && less(get(q2_108799, NM(174), SITE(167746)), Value(0.5), 1)))) {
{
if ((less(x_108800, Value(1.0), 3) || (std::fabs(std::sin((num(get(self, NM(858), SITE(167747))) / 2.0))) < 0.05))) {
{
(void)({ const Value t259014 = null; set(self, NM(610), t259014, SITE(167748)); t259014; });
(void)({ const double t259017 = ({ const double t259016 = ({ const double t259015 = 0.0; set(self, NM(861), Value(t259015), SITE(167749)); t259015; }); set(self, NM(858), Value(t259016), SITE(167750)); t259016; }); set(self, NM(412), Value(t259017), SITE(167751)); t259017; });
}
} else {
(void)({ const Value t259018 = q2_108799; const Value t259020 = get(t259018, NM(174), SITE(167752)); const Value t259021 = add(t259020, Value((1.5 * num(h4_108794)))); set(t259018, NM(174), t259021, SITE(167753)); t259021; });
}
}
}
(void)({ const Value t259022 = self; ({ const Value t259023[] = {wall6_108798, h4_108794}; invoke(t259022, NM(1159), SITE(167754), t259023, uint32_t(2)); }); });
return undefined;
}
// carOf 157760
Value w18430(const Call& c) { Globals& G = *now_; (void)c;     Value i_108819 = c[0]; 
return ({ const Value t259080 = G.CARS5_5269; ({ const Value t259081[] = {Value(function(w18431, "", 1, {i_108819}, 2))}; invoke(t259080, NM(208), SITE(167793), t259081, uint32_t(1)); }); });
}
// not 158477
Value w18489(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_109170 = c[0]; 
Value i_109171 = get(n3_109170, NM(2028), SITE(168566));
if ((looseEqual(i_109171, null) || !truthy(element(get(get(self, NM(60), SITE(168567)), NM(1516), SITE(168568)), i_109171)))) {
return glue({get(get(self, NM(472), SITE(168569)), NM(424), SITE(168570)), TX(14284)});
}
Value mine7_109172 = ({ const Value t259869[] = {({ const Value t259870[] = {get(get(get(self, NM(60), SITE(168571)), NM(857), SITE(168572)), NM(532), SITE(168573))}; call(G.bodyOf_127, undefined, t259870, uint32_t(1)); })}; call(G.mayRace_5293, undefined, t259869, uint32_t(1)); });
if (truthy(mine7_109172)) {
return mine7_109172;
}
return (truthy(({ const Value t259873[] = {({ const Value t259874[] = {i_109171}; call(G.bodyOf_127, undefined, t259874, uint32_t(1)); })}; call(G.mayRace_5293, undefined, t259873, uint32_t(1)); })) ? glue({({ const Value t259871 = get(self, NM(60), SITE(168574)); ({ const Value t259872[] = {i_109171}; invoke(t259871, NM(3954), SITE(168575), t259872, uint32_t(1)); }); }), TX(14285), get(get(self, NM(472), SITE(168576)), NM(424), SITE(168577)), TX(14286)}) : TX(2));
}
// function 159702
Value w18607(const Call& c) { (void)c;     Value a2_109539 = c[0]; Value b_109540 = c[1]; 
return add(a2_109539, b_109540);
}
// chain 159836
Value w18634(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value c2_109612 = get(get(self, NM(140), SITE(170562)), NM(2220), SITE(170563)); Value to2_109613 = (equal(({ Value t261733; t261733 = ({ const Value t261734 = get(get(self, NM(140), SITE(170567)), NM(647), SITE(170568)); if (t261734.none()) goto L261732; get(t261734, NM(4052), SITE(170569)); }); L261732: t261733; }), c2_109612) ? get(get(self, NM(140), SITE(170564)), NM(647), SITE(170565)) : get(c2_109612, NM(4051), SITE(170566)));
if (equal(c2_109612, get(self, NM(2220), SITE(170570)))) {
{
if (!equal(to2_109613, get(self, NM(428), SITE(170571)))) {
{
(void)({ const Value t261735 = get(self, NM(143), SITE(170572)); invoke(t261735, NM(3903), SITE(170573), nullptr, uint32_t(0)); });
(void)({ const Value t261736 = get(self, NM(143), SITE(170574)); ({ const Value t261737[] = {({ const Value t261738 = to2_109613; set(self, NM(428), t261738, SITE(170575)); t261738; })}; invoke(t261736, NM(4053), SITE(170576), t261737, uint32_t(1)); }); });
}
}
return undefined;
}
}
(void)({ const Value t261739 = c2_109612; set(self, NM(2220), t261739, SITE(170577)); t261739; });
(void)({ const Value t261740 = to2_109613; set(self, NM(428), t261740, SITE(170578)); t261740; });
(void)({ const Value t261741 = null; set(self, NM(835), t261741, SITE(170579)); t261741; });
(void)({ const Value t261742 = Value(object()); set(self, NM(732), t261742, SITE(170580)); t261742; });
(void)({ const Value t261743 = get(self, NM(1482), SITE(170581)); ({ const Value t261744[] = {Value(function(w18635, "", 1, {}, 2))}; invoke(t261743, NM(21), SITE(170582), t261744, uint32_t(1)); }); });

(void)({ const Value t261745 = f18636(0.0, c2_109612); set(self, NM(143), t261745, SITE(170583)); t261745; });
Value lim__109616 = ({ const Value t261746 = c2_109612; invoke(t261746, NM(4054), SITE(170584), nullptr, uint32_t(0)); });
(void)({ const double t261747 = (-12.0); set(get(lim__109616, NM(4055), SITE(170585)), NM(114), Value(t261747), SITE(170586)); t261747; });
(void)({ const double t261748 = 8.0; set(get(lim__109616, NM(250), SITE(170587)), NM(114), Value(t261748), SITE(170588)); t261748; });
(void)({ const double t261749 = 8.0; set(get(lim__109616, NM(2026), SITE(170589)), NM(114), Value(t261749), SITE(170590)); t261749; });
(void)({ const double t261750 = 0.004; set(get(lim__109616, NM(4056), SITE(170591)), NM(114), Value(t261750), SITE(170592)); t261750; });
(void)({ const double t261751 = 0.22; set(get(lim__109616, NM(4057), SITE(170593)), NM(114), Value(t261751), SITE(170594)); t261751; });
(void)({ const Value t261752 = f18637(TX(14430), 16000.0, c2_109612); set(self, NM(372), t261752, SITE(170595)); t261752; });
Value cut3_109617 = f18637(TX(14431), 110.0, c2_109612);
(void)({ const Value t261753 = f18636(1.0, c2_109612); set(self, NM(450), t261753, SITE(170596)); t261753; });
(void)({ const Value t261754 = get(self, NM(450), SITE(170597)); ({ const Value t261755[] = {cut3_109617}; invoke(t261754, NM(4053), SITE(170598), t261755, uint32_t(1)); }); });
(void)({ const Value t261756 = f18636(1.0, c2_109612); set(self, NM(158), t261756, SITE(170599)); t261756; });
(void)({ const Value t261757 = get(self, NM(158), SITE(170600)); ({ const Value t261758[] = {cut3_109617}; invoke(t261757, NM(4053), SITE(170601), t261758, uint32_t(1)); }); });
(void)({ const Value t261759 = cut3_109617; ({ const Value t261760[] = {get(self, NM(372), SITE(170602))}; invoke(t261759, NM(4053), SITE(170603), t261760, uint32_t(1)); }); });
(void)({ const Value t261761 = get(self, NM(372), SITE(170604)); ({ const Value t261762[] = {lim__109616}; invoke(t261761, NM(4053), SITE(170605), t261762, uint32_t(1)); }); });
(void)({ const Value t261763 = lim__109616; ({ const Value t261764[] = {get(self, NM(143), SITE(170606))}; invoke(t261763, NM(4053), SITE(170607), t261764, uint32_t(1)); }); });
(void)({ const Value t261765 = get(self, NM(143), SITE(170608)); ({ const Value t261766[] = {to2_109613}; invoke(t261765, NM(4053), SITE(170609), t261766, uint32_t(1)); }); });
Value d_109618 = ({ const Value t261767 = c2_109612; ({ const Value t261768[] = {Value(0.3)}; invoke(t261767, NM(4058), SITE(170610), t261768, uint32_t(1)); }); }); Value l_109619 = f18637(TX(14430), 2100.0, c2_109612); Value e_109620 = f18636(0.2, c2_109612);
(void)({ const double t261769 = 0.094; set(get(d_109618, NM(4059), SITE(170611)), NM(114), Value(t261769), SITE(170612)); t261769; });
(void)({ const Value t261770 = get(self, NM(450), SITE(170613)); ({ const Value t261771[] = {d_109618}; invoke(t261770, NM(4053), SITE(170614), t261771, uint32_t(1)); }); });
(void)({ const Value t261772 = d_109618; ({ const Value t261773[] = {l_109619}; invoke(t261772, NM(4053), SITE(170615), t261773, uint32_t(1)); }); });
(void)({ const Value t261774 = l_109619; ({ const Value t261775[] = {e_109620}; invoke(t261774, NM(4053), SITE(170616), t261775, uint32_t(1)); }); });
(void)({ const Value t261776 = e_109620; ({ const Value t261777[] = {cut3_109617}; invoke(t261776, NM(4053), SITE(170617), t261777, uint32_t(1)); }); });
Value fb2_109621 = f18636(0.42, c2_109612);
(void)({ const Value t261778 = l_109619; ({ const Value t261779[] = {fb2_109621}; invoke(t261778, NM(4053), SITE(170618), t261779, uint32_t(1)); }); });
(void)({ const Value t261780 = fb2_109621; ({ const Value t261781[] = {d_109618}; invoke(t261780, NM(4053), SITE(170619), t261781, uint32_t(1)); }); });
(void)({ const Value t261782 = f18636(1.0, c2_109612); set(self, NM(62), t261782, SITE(170620)); t261782; });
(void)({ const Value t261783 = get(self, NM(62), SITE(170621)); ({ const Value t261784[] = {get(self, NM(450), SITE(170622))}; invoke(t261783, NM(4053), SITE(170623), t261784, uint32_t(1)); }); });
Value w_109622 = ({ const Value t261785 = c2_109612; ({ const Value t261786[] = {Value(0.05)}; invoke(t261785, NM(4058), SITE(170624), t261786, uint32_t(1)); }); }); Value a2_109623 = f18636(0.55, c2_109612); Value b_109624 = f18636((-0.55), c2_109612); Value m3_109625 = ({ const Value t261787 = c2_109612; ({ const Value t261788[] = {Value(2.0)}; invoke(t261787, NM(4060), SITE(170625), t261788, uint32_t(1)); }); });
(void)({ const double t261789 = 0.0127; set(get(w_109622, NM(4059), SITE(170626)), NM(114), Value(t261789), SITE(170627)); t261789; });
(void)({ const Value t261790 = get(self, NM(62), SITE(170628)); ({ const Value t261791[] = {w_109622}; invoke(t261790, NM(4053), SITE(170629), t261791, uint32_t(1)); }); });
(void)({ const Value t261792 = w_109622; ({ const Value t261793[] = {a2_109623}; invoke(t261792, NM(4053), SITE(170630), t261793, uint32_t(1)); }); });
(void)({ const Value t261794 = w_109622; ({ const Value t261795[] = {b_109624}; invoke(t261794, NM(4053), SITE(170631), t261795, uint32_t(1)); }); });
(void)({ const Value t261796 = a2_109623; ({ const Value t261797[] = {m3_109625, Value(0.0), Value(0.0)}; invoke(t261796, NM(4053), SITE(170632), t261797, uint32_t(3)); }); });
(void)({ const Value t261798 = b_109624; ({ const Value t261799[] = {m3_109625, Value(0.0), Value(1.0)}; invoke(t261798, NM(4053), SITE(170633), t261799, uint32_t(3)); }); });
(void)({ const Value t261800 = m3_109625; ({ const Value t261801[] = {get(self, NM(450), SITE(170634))}; invoke(t261800, NM(4053), SITE(170635), t261801, uint32_t(1)); }); });
return undefined;
}
// function 160110
Value w18693(const Call& c) { (void)c;     Value e_109739 = c[0]; 
return Value((({ double t262361 = ({ Value t262358 = ({ const Value t262354 = e_109739; ({ const Value t262355[] = {TX(633)}; invoke(t262354, NM(81), SITE(171049), t262355, uint32_t(1)); }); }); (num(t262358) * num(({ const Value t262356 = e_109739; ({ const Value t262357[] = {Value((-2.0)), Value(4.0)}; invoke(t262356, NM(624), SITE(171050), t262357, uint32_t(2)); }); }))); }); (t262361 * num(add(Value(0.4), ({ const Value t262359 = e_109739; ({ const Value t262360[] = {Value(330.0), Value(170.0)}; invoke(t262359, NM(652), SITE(171051), t262360, uint32_t(2)); }); })))); }) * 0.7));
}
// function 160119
Value w18701(const Call& c) { Globals& G = *now_; (void)c;     Value e_109747 = c[0]; 
return Value(({ double t262416 = ({ double t262414 = ({ double t262412 = ({ Value t262409 = ({ const Value t262407[] = {e_109747, TX(11889), TX(11890)}; call(G.at16_5353, undefined, t262407, uint32_t(3)); }); (num(t262409) * num(({ Value t262408 = get(e_109747, NM(549), SITE(171072)); add(t262408, Value((0.7 * num(get(e_109747, NM(426), SITE(171073)))))); }))); }); (t262412 * num(({ const Value t262410 = e_109747; ({ const Value t262411[] = {Value(80.0), Value(235.0)}; invoke(t262410, NM(652), SITE(171074), t262411, uint32_t(2)); }); }))); }); (t262414 * num(({ const Value t262413[] = {get(e_109747, NM(608), SITE(171075)), Value(10.0), Value(16.0)}; call(G.up3_5351, undefined, t262413, uint32_t(3)); }))); }); (t262416 * (truthy(({ const bool t262415 = equal(get(e_109747, NM(623), SITE(171076)), TX(11889)); t262415 ? Value(t262415) : get(e_109747, NM(1449), SITE(171077)); })) ? 1.0 : 0.0)); }));
}
// function 160161
Value w18740(const Call& c) { Globals& G = *now_; (void)c;     Value e_109786 = c[0]; 
return Value((({ double t262686 = ({ Value t262683 = ({ Value t262680 = ({ const Value t262678[] = {e_109786, TX(2102), TX(14451), TX(13074), TX(14453)}; call(G.at16_5353, undefined, t262678, uint32_t(5)); }); add(t262680, Value((0.5 * num(({ const Value t262679[] = {e_109786, TX(14452), TX(486)}; call(G.at16_5353, undefined, t262679, uint32_t(3)); }))))); }); (num(t262683) * num(({ const Value t262681 = e_109786; ({ const Value t262682[] = {Value((-1.0)), Value(4.0)}; invoke(t262681, NM(624), SITE(171202), t262682, uint32_t(2)); }); }))); }); (t262686 * num(({ const Value t262684 = e_109786; ({ const Value t262685[] = {Value(235.0), Value(95.0)}; invoke(t262684, NM(652), SITE(171203), t262685, uint32_t(2)); }); }))); }) * 0.8));
}
// function 160216
Value w18790(const Call& c) { Globals& G = *now_; (void)c;     Value e_109836 = c[0]; 
return Value((({ Value t263020 = ({ Value t263018 = ({ const Value t263014 = e_109836; ({ const Value t263015[] = {Value(700.0)}; invoke(t263014, NM(450), SITE(171361), t263015, uint32_t(1)); }); }); add(t263018, Value((0.4 * num(({ const Value t263016 = e_109836; ({ const Value t263017[] = {TX(486)}; invoke(t263016, NM(81), SITE(171362), t263017, uint32_t(1)); }); }))))); }); (num(t263020) * num(({ const Value t263019[] = {e_109836, Value(1.4), Value(3.0)}; call(G.airy_5358, undefined, t263019, uint32_t(3)); }))); }) * 0.5));
}
// lim4 160328
Value w18882(const Call& c) { (void)c;     Value x_109931 = c[0]; Value t263528 = c[1]; if (t263528.undef()) t263528 = Value(0.0); Value a2_109932 = t263528; Value t263529 = c[2]; if (t263529.undef()) t263529 = Value(1.0); Value b_109933 = t263529; 
return (less(x_109931, a2_109932, 0) ? a2_109932 : (less(x_109931, b_109933, 1) ? b_109933 : x_109931));
}
// function 160414
Value w18926(const Call& c) { (void)c;     Value e_109980 = c[0]; 
return Value(({ double t263874 = ({ Value t263871 = ({ Value t263868 = ({ const Value t263864 = e_109980; ({ const Value t263865[] = {TX(1968)}; invoke(t263864, NM(81), SITE(171767), t263865, uint32_t(1)); }); }); add(t263868, Value((0.3 * num(({ const Value t263866 = e_109980; ({ const Value t263867[] = {TX(26)}; invoke(t263866, NM(81), SITE(171768), t263867, uint32_t(1)); }); }))))); }); (num(t263871) * num(({ const Value t263869 = e_109980; ({ const Value t263870[] = {Value(0.0), Value(5.0)}; invoke(t263869, NM(624), SITE(171769), t263870, uint32_t(2)); }); }))); }); (t263874 * num(add(Value(0.25), ({ const Value t263872 = e_109980; ({ const Value t263873[] = {Value(60.0), Value(220.0)}; invoke(t263872, NM(652), SITE(171770), t263873, uint32_t(2)); }); })))); }));
}
// function 160723
Value w19052(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value far8_110159 = c.fn->held_()[0]; const Value t_110158 = c.fn->held_()[1];  Value r4_110167 = c[0]; 
return Value((!truthy(({ const Value t264960 = ({ const Value t264957[] = {r4_110167}; call(far8_110159, undefined, t264957, uint32_t(1)); }); truthy(t264960) ? t264960 : Value(((less(get(r4_110167, NM(113), SITE(172513)), t_110158, 1) && less(get(r4_110167, NM(126), SITE(172514)), Value(0.0), 2)) && (less(t_110158, get(r4_110167, NM(1091), SITE(172515)), 1) || less(({ const Value t264958 = self; ({ const Value t264959[] = {get(r4_110167, NM(296), SITE(172516))}; invoke(t264958, NM(2124), SITE(172517), t264959, uint32_t(1)); }); }), Value(0.0), 2)))); })) || ({ ({ const Value t264961 = get(self, NM(12), SITE(172518)); ({ const Value t264962[] = {get(r4_110167, NM(296), SITE(172519)), t_110158}; invoke(t264961, NM(76), SITE(172520), t264962, uint32_t(2)); }); }); (false); })));
}
// old3 160857
Value w19072(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value t_110227 = c.fn->held_()[0];  Value k2_110247 = c[0]; 
return Value((num(t_110227) - num(({ const Value t265250 = ({ const Value t265248 = get(self, NM(3183), SITE(172797)); ({ const Value t265249[] = {k2_110247}; invoke(t265248, NM(75), SITE(172798), t265249, uint32_t(1)); }); }); !t265250.none() ? t265250 : Value((-1000000000.0)); }))));
}
// function 160909
Value w19082(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value i_110285 = c[0]; 
return ({ const Value t265357 = ({ Value t265354 = G.CHURCH2_5382; element(t265354, get(i_110285, NM(603), SITE(172886))); }); !truthy(t265357) ? t265357 : Value((({ double t265356 = ({ Value t265355 = get(i_110285, NM(103), SITE(172887)); (num(t265355) - num(get(self, NM(1912), SITE(172888)))); }); Jhypot(t265356, num(get(i_110285, NM(522), SITE(172889)))); }) < 2400.0)); });
}
// warm 161236
Value w19117(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value L5_110419 = c[0]; 
return ({ const Value t265823 = self; ({ const Value t265824[] = {L5_110419}; invoke(t265823, NM(743), SITE(173360), t265824, uint32_t(1)); }); });
}
// function 161688
Value w19166(const Call& c) { (void)c;   const Value s2_110615 = c.fn->held_()[0]; const Value f3_110616 = c.fn->held_()[1]; const Value g_110617 = c.fn->held_()[2];   
for (Walk t266592(listed({s2_110615, f3_110616, g_110617})); t266592.next();) { Value q2_110620 = t266592.now();
{ try {
(void)({ const Value t266594 = q2_110620; invoke(t266594, NM(3903), SITE(174068), nullptr, uint32_t(0)); });
}
 catch (Thrown& t266593) { (void)t266593; 
} }
}
return undefined;
}
// rnd5 162163
double f19212(Box* r4_110819) { 
return (num((r4_110819->v = Value(double(i32((Jimul(num(r4_110819->v), 1664525.0) + 1013904223.0)) | i32(0.0))))) / 2147483648.0);
}
// F6 162453
Value f19244(Value type_110954, Value f3_110955, double q2_110956, double dB_110957, Value c2_110944) { if (missing(q2_110956)) q2_110956 = 0.7; if (missing(dB_110957)) dB_110957 = 0.0; 
Value b_110958 = ({ const Value t267723 = c2_110944; invoke(t267723, NM(4062), SITE(175181), nullptr, uint32_t(0)); });
(void)({ const Value t267724 = type_110954; set(b_110958, NM(199), t267724, SITE(175182)); t267724; });
(void)({ const Value t267725 = f3_110955; set(get(b_110958, NM(4063), SITE(175183)), NM(114), t267725, SITE(175184)); t267725; });
(void)({ const double t267726 = q2_110956; set(get(b_110958, NM(1262), SITE(175185)), NM(114), Value(t267726), SITE(175186)); t267726; });
(void)({ const double t267727 = dB_110957; set(get(b_110958, NM(881), SITE(175187)), NM(114), Value(t267727), SITE(175188)); t267727; });
return b_110958;
}
// line10 163577
Value f19401(Value l_111528, Value n3_111529, Value c2_111530, double lw_111531, Value x_111496, Value P15_111511) { 
(void)({ const Value t269434 = c2_111530; set(x_111496, NM(289), t269434, SITE(176580)); t269434; });
(void)({ const double t269435 = lw_111531; set(x_111496, NM(290), Value(t269435), SITE(176581)); t269435; });
(void)({ const Value t269436 = TX(225); set(x_111496, NM(303), t269436, SITE(176582)); t269436; });
(void)({ const Value t269437 = x_111496; invoke(t269437, NM(119), SITE(176583), nullptr, uint32_t(0)); });
bool on14_111532 = false;
for (Walk t269438(l_111528); t269438.next();) { const Value t269439 = listOf(t269438.now()); Value r4_111533 = element(t269439, 0.0); Value q2_111534 = element(t269439, 1.0);
{
Value p_111535 = ({ const Value t269440[] = {r4_111533, (truthy(n3_111529) ? Value(f19400(q2_111534, r4_111533)) : q2_111534), n3_111529}; call(P15_111511, undefined, t269440, uint32_t(3)); });
if (on14_111532) { (void)({ const Value t269441 = x_111496; ({ Arr* t269442 = array(1); spread(t269442, p_111535); const Value t269442r = invoke(t269441, NM(276), SITE(176584), t269442->a, uint32_t(t269442->n)); keep(t269442); t269442r; }); });
 } else { (void)({ const Value t269443 = x_111496; ({ Arr* t269444 = array(1); spread(t269444, p_111535); const Value t269444r = invoke(t269443, NM(326), SITE(176585), t269444->a, uint32_t(t269444->n)); keep(t269444); t269444r; }); });
 }
(void)(on14_111532 = true);
}
}
(void)({ const Value t269445 = x_111496; invoke(t269445, NM(291), SITE(176586), nullptr, uint32_t(0)); });
return undefined;
}
// place_ 164250
Value w19444(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t270327 = ({ Value t270326 = G.SITES_4404; element(t270326, get(self, NM(80), SITE(177315))); }); truthy(t270327) ? t270327 : get(G.SITES_4404, NM(690), SITE(177316)); });
}
// poly2 164913
Value f19545(Value l_112363, Value q2_112364, Value ink2_112334, Value c2_112321, Value L5_112325, Value K2_112320, Value finish2_112318, double m3_112338, double foot8_112337, Value box11_112322, Value s2_112324, Value k_112319) { 
(void)({ const Value t271561 = f19539(q2_112364, L5_112325, K2_112320); set(c2_112321, NM(27), t271561, SITE(178373)); t271561; });
(void)({ const Value t271562 = c2_112321; invoke(t271562, NM(119), SITE(178374), nullptr, uint32_t(0)); });
(void)({ const Value t271563 = l_112363; ({ const Value t271564[] = {Value(function(w19546, "", 2, {c2_112321, finish2_112318, Value(m3_112338), Value(foot8_112337), box11_112322, K2_112320, s2_112324, k_112319}, 2))}; invoke(t271563, NM(21), SITE(178375), t271564, uint32_t(1)); }); });
(void)({ const Value t271565 = c2_112321; invoke(t271565, NM(204), SITE(178376), nullptr, uint32_t(0)); });
return undefined;
}
// function 166322
Value w19653(const Call& c) { (void)c;      
return null;
}
// moor 166670
Value w19683(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value D11_113011 = c[0]; 
Value W9_113012 = get(self, NM(150), SITE(180154)); double a2_113013 = (0.38 * std::fabs(num(get(get(self, NM(1072), SITE(180155)), NM(296), SITE(180156)))));
(void)({ const double t273362 = ({ const double t273361 = (-num(get(W9_113012, NM(8), SITE(180157)))); set(D11_113011, NM(442), Value(t273361), SITE(180158)); t273361; }); set(D11_113011, NM(456), Value(t273362), SITE(180159)); t273362; });
(void)({ const Value t273364 = ({ const Value t273363[] = {Value((-num(get(W9_113012, NM(861), SITE(180160))))), Value((-a2_113013)), Value(a2_113013)}; call(G.clamp33_5535, undefined, t273363, uint32_t(3)); }); set(D11_113011, NM(125), t273364, SITE(180161)); t273364; });
(void)({ const double t273365 = 0.0; set(D11_113011, NM(862), Value(t273365), SITE(180162)); t273365; });
(void)({ const bool t273366 = true; set(self, NM(4207), Value(t273366), SITE(180163)); t273366; });
if (truthy(get(self, NM(807), SITE(180164)))) {
{
(void)({ const double t273368 = ({ const double t273367 = 0.0; set(W9_113012, NM(861), Value(t273367), SITE(180165)); t273367; }); set(W9_113012, NM(8), Value(t273368), SITE(180166)); t273368; });
(void)({ const Value t273369 = self; invoke(t273369, NM(691), SITE(180167), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t273370 = self; invoke(t273370, NM(1131), SITE(180168), nullptr, uint32_t(0)); });
return undefined;
}
// visit 167630
Value w19754(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_113379 = c[0]; 
(void)({ const Value t274760 = self; invoke(t274760, NM(137), SITE(181503), nullptr, uint32_t(0)); });
(void)({ const Value t274762 = self; Value t274761 = get(t274762, NM(690), SITE(181504)); if (t274761.none()) { t274761 = made(SHAPE(2739), {get(self, NM(76), SITE(181506)), get(self, NM(400), SITE(181507)), get(self, NM(1316), SITE(181508)), get(self, NM(1912), SITE(181509)), get(self, NM(2602), SITE(181510)), get(self, NM(1124), SITE(181511)), made(SHAPE(2740), {get(self, NM(502), SITE(181512)), get(self, NM(633), SITE(181513)), get(get(self, NM(76), SITE(181514)), NM(668), SITE(181515)), get(get(self, NM(2475), SITE(181516)), NM(219), SITE(181517))})}); set(t274762, NM(690), t274761, SITE(181505)); } t274761; });
Value H7_113380 = get(self, NM(690), SITE(181518)); Value land2_113381 = ({ const Value t274763 = get(o_113379, NM(104), SITE(181519)); !t274763.none() ? t274763 : get(get(H7_113380, NM(76), SITE(181520)), NM(104), SITE(181521)); });
Box* n3_113382 = box(Value(0.0));
(void)({ const Value t274766 = ({ Obj* t274764 = object(3); copyInto(t274764, get(H7_113380, NM(76), SITE(181522))); t274764->put(NM(104), land2_113381); t274764->put(NM(668), ({ const Value t274765 = get(o_113379, NM(4), SITE(181523)); !t274765.none() ? t274765 : get(get(H7_113380, NM(76), SITE(181524)), NM(668), SITE(181525)); })); Value{t274764}; }); set(self, NM(76), t274766, SITE(181526)); t274766; });
(void)({ const Value t274769 = ({ Obj* t274767 = object(1); copyInto(t274767, (truthy(get(o_113379, NM(81), SITE(181532))) ? Value(object()) : (equal(land2_113381, get(get(H7_113380, NM(76), SITE(181530)), NM(104), SITE(181531))) ? get(H7_113380, NM(400), SITE(181527)) : ({ Value t274768 = get(H7_113380, NM(1316), SITE(181528)); element(t274768, get(element(G.LANDS2_4151, land2_113381), NM(80), SITE(181529))); })))); Value{t274767}; }); set(self, NM(400), t274769, SITE(181533)); t274769; });
if (truthy(get(o_113379, NM(81), SITE(181534)))) {
(void)({ Value t274771 = get(self, NM(400), SITE(181536)); ({ const Value t274770 = get(o_113379, NM(516), SITE(181535)); set(t274771, NM(516), t274770, SITE(181537)); t274770; }); });
} else {
(void)({ const Value t274773 = get(self, NM(400), SITE(181540)); Value t274772 = get(t274773, NM(516), SITE(181538)); if (t274772.none()) { t274772 = get(o_113379, NM(516), SITE(181541)); set(t274773, NM(516), t274772, SITE(181539)); } t274772; });
}
(void)({ const Value t274775 = (truthy(get(o_113379, NM(81), SITE(181547))) ? Value(5000.0) : (equal(land2_113381, get(get(H7_113380, NM(76), SITE(181545)), NM(104), SITE(181546))) ? get(H7_113380, NM(1912), SITE(181542)) : ({ const Value t274774 = get(get(self, NM(400), SITE(181543)), NM(103), SITE(181544)); !t274774.none() ? t274774 : Value(1200.0); }))); set(self, NM(1912), t274775, SITE(181548)); t274775; });
(void)({ const Value t274777 = (equal(land2_113381, get(get(H7_113380, NM(76), SITE(181552)), NM(104), SITE(181553))) ? get(H7_113380, NM(2602), SITE(181549)) : ({ const Value t274776 = get(get(self, NM(400), SITE(181550)), NM(2602), SITE(181551)); !t274776.none() ? t274776 : Value(0.0); })); set(self, NM(2602), t274777, SITE(181554)); t274777; });
(void)({ const Value t274778 = made(SHAPE(2741), {get(o_113379, NM(654), SITE(181555)), get(o_113379, NM(502), SITE(181556)), Value(function(w19755, "rnd", 0, {o_113379, Value(reinterpret_cast<uint64_t>(n3_113382), 0)}, 2))}); set(self, NM(1128), t274778, SITE(181557)); t274778; });
(void)({ const Value t274779 = null; set(self, NM(515), t274779, SITE(181558)); t274779; });
(void)({ const Value t274780 = self; invoke(t274780, NM(137), SITE(181559), nullptr, uint32_t(0)); });
if (!looseEqual(get(o_113379, NM(140), SITE(181560)), null)) {
(void)({ const Value t274781 = get(o_113379, NM(140), SITE(181561)); set(self, NM(633), t274781, SITE(181562)); t274781; });
}
return undefined;
}
// above 168343
Value w19821(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_113627 = c[0]; Value e_113628 = c[1]; Value y_113629 = c[2]; 
Value cab3_113630 = ({ const Value t275908 = ({ const Value t275903 = get(get(global(NM(5), SITE(182961)), NM(6), SITE(182962)), NM(18), SITE(182963)); ({ const Value t275904[] = {TX(5117)}; invoke(t275903, NM(2097), SITE(182964), t275904, uint32_t(1)); }); }); !truthy(t275908) ? t275908 : ({ Value t275906; t275906 = ({ const Value t275907 = get(self, NM(1603), SITE(182965)); if (t275907.none()) goto L275905; get(t275907, NM(2641), SITE(182966)); }); L275905: t275906; }); });
if (!truthy(cab3_113630)) {
return made(SHAPE(2514), {l_113627, Value((num(e_113628) - num(l_113627))), y_113629, Value((num(e_113628) - num(l_113627)))});
}
Value near14_113631 = ({ const Value t275909 = get(self, NM(1603), SITE(182967)); ({ const Value t275910[] = {l_113627, Value((num(y_113629) - 38.0)), e_113628, y_113629, Value(1.0)}; invoke(t275909, NM(710), SITE(182968), t275910, uint32_t(5)); }); }); Value x_113632 = (less(near14_113631, l_113627, 1) ? add(near14_113631, Value(6.0)) : l_113627);
if ((((num(e_113628) - num(x_113632)) >= 200.0) && !truthy(get(self, NM(2540), SITE(182969))))) {
return made(SHAPE(2514), {x_113632, Value((num(e_113628) - num(x_113632))), y_113629, Value((num(e_113628) - num(x_113632)))});
}
return made(SHAPE(2514), {l_113627, Value((num(e_113628) - num(l_113627))), Value(Jmin(num(y_113629), (num(({ const Value t275911[] = {get(self, NM(1603), SITE(182970)), l_113627, e_113628}; call(G.crest_47, undefined, t275911, uint32_t(3)); })) - 8.0))), Value((num(e_113628) - num(l_113627)))});
}
// function 168391
Value w19827(const Call& c) { Globals& G = *now_; (void)c;   const Value R_2_113675 = c.fn->held_()[0];  Value k_113681 = c[0]; 
return ({ const Value t276088[] = {k_113681, get(R_2_113675, NM(2020), SITE(183184)), get(get(R_2_113675, NM(273), SITE(183185)), NM(186), SITE(183186)), Value(0.86)}; call(G.carries2_5260, undefined, t276088, uint32_t(4)); });
}
// on14 168606
Value w19853(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value inside13_113726 = c.fn->held_()[0]; const Value y2_113830 = c.fn->held_()[1];  Value X_113849 = c[0]; 
return ({ const Value t276841 = inside13_113726; !truthy(t276841) ? t276841 : ({ const Value t276839 = get(self, NM(1603), SITE(184139)); ({ const Value t276840[] = {element(X_113849, 0.0), Value((num(y2_113830) - 10.0)), element(X_113849, 1.0), add(y2_113830, Value(1.0))}; invoke(t276839, NM(176), SITE(184140), t276840, uint32_t(4)); }); }); });
}
// function 168952
Value w19891(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t277019 = self; invoke(t277019, NM(2665), SITE(184249), nullptr, uint32_t(0)); });
}
// $2 169301
Value f19925(Value q2_114157, Value el2_114139) { 
return ({ const Value t277429 = el2_114139; ({ const Value t277430[] = {q2_114157}; invoke(t277429, NM(2586), SITE(184571), t277430, uint32_t(1)); }); });
}
// read 169476
Value w19953(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value ms_114202 = c[0]; 
Value l_114203 = get(self, NM(3393), SITE(184773));
if (!truthy(lengthOf(l_114203, SITE(184774)))) {
return undefined;
}
Value i_114204 = ({ const Value t277601 = l_114203; ({ const Value t277602[] = {Value(function(w19954, "", 1, {}, 2))}; invoke(t277601, NM(686), SITE(184775), t277602, uint32_t(1)); }); });
if (less(i_114204, Value(0.0), 0)) {
(void)(i_114204 = ({ const Value t277603 = l_114203; ({ const Value t277604[] = {Value(function(w19955, "", 1, {self}, 2))}; invoke(t277603, NM(686), SITE(184776), t277604, uint32_t(1)); }); }));
}
if (less(i_114204, Value(0.0), 0)) {
(void)(i_114204 = Value(0.0));
}
const Value t277605 = listOf(element(l_114203, i_114204)); Value n3_114205 = element(t277605, 0.0); Value j_114206 = element(t277605, 1.0);
if (!truthy(({ const Value t277606 = j_114206; ({ const Value t277607[] = {ms_114202}; invoke(t277606, NM(655), SITE(184777), t277607, uint32_t(1)); }); }))) {
return undefined;
}
(void)({ const Value t277608 = l_114203; ({ const Value t277609[] = {i_114204, Value(1.0)}; invoke(t277608, NM(540), SITE(184778), t277609, uint32_t(2)); }); });
if (equal(n3_114205, TX(2744))) {
(void)({ const Value t277610 = f5536(j_114206); set(self, NM(1146), t277610, SITE(184779)); t277610; });
} else {
(void)({ const Value t277611 = j_114206; put(get(self, NM(4281), SITE(184780)), n3_114205, t277611); t277611; });
}
(void)({ const Value t277612 = self; ({ const Value t277613[] = {n3_114205, j_114206}; invoke(t277612, NM(691), SITE(184781), t277613, uint32_t(2)); }); });
return undefined;
}
// mind 170636
Value w20046(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_114664 = c[0]; Value H7_114665 = c[1]; Value x_114666 = c[2]; Value k_114667 = c[3]; 
if (less(get(o_114664, NM(605), SITE(186000)), Value(0.0), 1)) {
(void)({ const Value t278978 = o_114664; const Value t278980 = get(t278978, NM(605), SITE(186001)); const double t278981 = (num(t278980) - 0.5); set(t278978, NM(605), Value(t278981), SITE(186002)); t278981; });
}
Value X_114668 = get(self, NM(1565), SITE(186003));
Value front7_114669 = null; double gap3_114670 = 1000000000.0; double second4_114671 = 1000000000.0; Value slow5_114672 = Value(0.0);
{ double j_114678 = 0.0;
for (; ({ double t278983 = j_114678; less(Value(t278983), get(H7_114665, NM(126), SITE(186004)), 0); }); (j_114678 = (j_114678 + 1.0))) {
{
Value b_114679 = ({ Value t278984 = get(H7_114665, NM(292), SITE(186005)); element(t278984, j_114678); });
if (truthy(({ const bool t278985 = equal(b_114679, o_114664); t278985 ? Value(t278985) : get(b_114679, NM(3931), SITE(186006)); }))) {
continue;
}
double ds_114680 = ({ Value t278986 = get(b_114679, NM(103), SITE(186007)); (num(t278986) - num(get(o_114664, NM(103), SITE(186008)))); });
if ((((({ Value t278987 = get(b_114679, NM(753), SITE(186009)); less(t278987, get(o_114664, NM(753), SITE(186010)), 0); }) && (ds_114680 > (-25.0))) && (ds_114680 < 150.0)) && ({ Value t278988 = get(b_114679, NM(296), SITE(186011)); less(t278988, slow5_114672, 1); }))) {
(void)(slow5_114672 = get(b_114679, NM(296), SITE(186012)));
}
if ((({ Value t278989 = get(b_114679, NM(753), SITE(186013)); equal(t278989, get(o_114664, NM(753), SITE(186014))); }) && (ds_114680 > 0.0))) {
{
if ((ds_114680 < gap3_114670)) {
{
(void)(second4_114671 = gap3_114670);
(void)(gap3_114670 = ds_114680);
(void)(front7_114669 = b_114679);
}
} else {
if ((ds_114680 < second4_114671)) {
(void)(second4_114671 = ds_114680);
}
}
}
}
}
} }
if ((less(get(o_114664, NM(753), SITE(186015)), Value(0.0), 1) && !truthy(get(o_114664, NM(3806), SITE(186016))))) {
(void)({ const double t278994 = ({ Value t278993 = get(o_114664, NM(2621), SITE(186017)); Jmax(num(t278993), ({ Value t278992 = ({ const Value t278990 = get(o_114664, NM(440), SITE(186018)); truthy(t278990) ? t278990 : Value(99.0); }); Jmin(num(t278992), num(({ Value t278991 = slow5_114672; add(t278991, Value(G.QUICK3_5645)); }))); })); }); set(o_114664, NM(2621), Value(t278994), SITE(186019)); t278994; });
} else {
if (less(element(get(X_114668, NM(459), SITE(186020)), k_114667), Value(1.0), 1)) {
{ double j_114681 = 0.0;
for (; ({ double t278996 = j_114681; less(Value(t278996), get(H7_114665, NM(126), SITE(186021)), 0); }); (j_114681 = (j_114681 + 1.0))) {
{
Value b_114682 = ({ Value t278997 = get(H7_114665, NM(292), SITE(186022)); element(t278997, j_114681); });
if (truthy(({ const Value t279000 = ({ const bool t278998 = equal(b_114682, o_114664); t278998 ? Value(t278998) : get(b_114682, NM(3931), SITE(186023)); }); truthy(t279000) ? t279000 : Value(({ Value t278999 = get(b_114682, NM(753), SITE(186024)); less(t278999, get(o_114664, NM(753), SITE(186025)), 2); })); }))) {
continue;
}
double d_114683 = ({ Value t279001 = get(b_114682, NM(103), SITE(186026)); (num(t279001) - num(get(o_114664, NM(103), SITE(186027)))); });
if (((std::fabs(d_114683) < ((num(({ Value t279002 = get(b_114682, NM(85), SITE(186028)); add(t279002, get(o_114664, NM(85), SITE(186029))); })) / 2.0) + 20.0)) && (std::fabs(({ Value t279003 = get(b_114682, NM(296), SITE(186030)); (num(t279003) - num(get(o_114664, NM(296), SITE(186031)))); })) < 4.0))) {
(void)({ const double t279007 = ({ Value t279006 = get(o_114664, NM(2621), SITE(186032)); Jmin(num(t279006), ({ double t279005 = (0.75 * num(get(o_114664, NM(1521), SITE(186033)))); Jmax(t279005, ({ Value t279004 = get(b_114682, NM(296), SITE(186034)); (num(t279004) - G.QUICK3_5645); })); })); }); set(o_114664, NM(2621), Value(t279007), SITE(186035)); t279007; });
}
}
} }
}
}
if (truthy(({ const Value t279009 = front7_114669; !truthy(t279009) ? t279009 : Value(({ double t279008 = gap3_114670; (t279008 < (G.ROOM14_5646 + 40.0)); })); }))) {
(void)({ const double t279016 = ({ Value t279015 = get(o_114664, NM(2621), SITE(186036)); Jmin(num(t279015), ({ Value t279014 = ({ Value t279011 = get(front7_114669, NM(296), SITE(186037)); add(t279011, Value((({ double t279010 = gap3_114670; (t279010 - G.ROOM14_5646); }) * 0.12))); }); Jmax(num(t279014), (0.85 * ({ Value t279013 = get(o_114664, NM(2621), SITE(186038)); Jmin(num(t279013), num(({ const Value t279012 = get(front7_114669, NM(1521), SITE(186039)); truthy(t279012) ? t279012 : get(front7_114669, NM(296), SITE(186040)); }))); }))); })); }); set(o_114664, NM(2621), Value(t279016), SITE(186041)); t279016; });
}
if (truthy(({ const Value t279020 = ({ const Value t279019 = ({ const Value t279018 = ({ const bool t279017 = less(get(self, NM(677), SITE(186042)), Value(2.0), 0); t279017 ? Value(t279017) : get(o_114664, NM(626), SITE(186043)); }); truthy(t279018) ? t279018 : Value(less(get(o_114664, NM(605), SITE(186044)), Value(0.0), 1)); }); truthy(t279019) ? t279019 : get(o_114664, NM(3806), SITE(186045)); }); truthy(t279020) ? t279020 : get(o_114664, NM(850), SITE(186046)); }))) {
return undefined;
}
double N8_114673 = ({ Value t279023 = element(get(X_114668, NM(459), SITE(186047)), k_114667); Jmin(num(t279023), num(({ const Value t279021 = X_114668; ({ const Value t279022[] = {x_114666, Value(200.0)}; invoke(t279021, NM(647), SITE(186048), t279022, uint32_t(2)); }); }))); });
Value to2_114674 = Value((-1.0));
if (less(get(o_114664, NM(753), SITE(186049)), Value(0.0), 1)) {
{
if (less(element(get(X_114668, NM(459), SITE(186050)), k_114667), Value(1.0), 1)) {
(void)(to2_114674 = Value((num(get(o_114664, NM(753), SITE(186051))) - 1.0)));
}
}
} else {
if (truthy(({ const Value t279032 = ({ const Value t279027 = ({ const Value t279026 = ({ const Value t279024 = front7_114669; !truthy(t279024) ? t279024 : Value((gap3_114670 < 75.0)); }); !truthy(t279026) ? t279026 : Value((({ double t279025 = second4_114671; (t279025 - gap3_114670); }) > 130.0)); }); !truthy(t279027) ? t279027 : Value(less(add(get(o_114664, NM(753), SITE(186052)), Value(1.0)), Value(N8_114673), 0)); }); !truthy(t279032) ? t279032 : Value(({ double t279031 = ({ Value t279029 = ({ const Value t279028 = get(o_114664, NM(440), SITE(186053)); truthy(t279028) ? t279028 : Value(99.0); }); Jmin(num(t279029), num(get(o_114664, NM(710), SITE(186054)))); }); less(Value(t279031), ({ Value t279030 = get(front7_114669, NM(296), SITE(186055)); add(t279030, Value(G.QUICK3_5645)); }), 1); })); }))) {
(void)(to2_114674 = add(get(o_114664, NM(753), SITE(186056)), Value(1.0)));
}
}
if (less(to2_114674, Value(0.0), 0)) {
return undefined;
}
Value y_114675 = ({ const Value t279033 = X_114668; ({ const Value t279034[] = {to2_114674, x_114666}; invoke(t279033, NM(8), SITE(186057), t279034, uint32_t(2)); }); }); double see3_114676 = (less(get(self, NM(677), SITE(186058)), Value(3.0), 1) ? 4.0 : 5.5); bool back6_114677 = ({ Value t279035 = to2_114674; less(t279035, get(o_114664, NM(753), SITE(186059)), 0); });
{ double j_114684 = 0.0;
for (; ({ double t279037 = j_114684; less(Value(t279037), get(H7_114665, NM(126), SITE(186060)), 0); }); (j_114684 = (j_114684 + 1.0))) {
{
Value b_114685 = ({ Value t279038 = get(H7_114665, NM(292), SITE(186061)); element(t279038, j_114684); });
if (equal(b_114685, o_114664)) {
continue;
}
double ds_114686 = ({ Value t279039 = get(b_114685, NM(103), SITE(186062)); (num(t279039) - num(get(o_114664, NM(103), SITE(186063)))); }); double L5_114687 = (num(({ Value t279040 = get(b_114685, NM(85), SITE(186064)); add(t279040, get(o_114664, NM(85), SITE(186065))); })) / 2.0);
if (truthy(({ const Value t279041 = get(b_114685, NM(3931), SITE(186066)); !truthy(t279041) ? t279041 : Value(!truthy(get(b_114685, NM(143), SITE(186067)))); }))) {
{
if (back6_114677) {
{
double h4_114688 = ((num(({ Value t279042 = get(b_114685, NM(4), SITE(186068)); add(t279042, get(o_114664, NM(4), SITE(186069))); })) / 2.0) + 0.4); Value go4_114689 = (truthy(({ const Value t279045 = get(b_114685, NM(1072), SITE(186073)); truthy(t279045) ? t279045 : get(b_114685, NM(1614), SITE(186074)); })) ? ({ Value t279044 = get(b_114685, NM(8), SITE(186070)); add(t279044, ({ const Value t279043[] = {get(b_114685, NM(861), SITE(186071)), Value((-3.0)), Value(3.0)}; call(G.clamp4_264, undefined, t279043, uint32_t(3)); })); }) : get(b_114685, NM(809), SITE(186072)));
if (((std::fabs((num(get(b_114685, NM(8), SITE(186075))) - num(y_114675))) > h4_114688) && (std::fabs((num(go4_114689) - num(y_114675))) > h4_114688))) {
continue;
}
}
}
if (((ds_114686 < (L5_114687 + 30.0)) && (((-ds_114686) - L5_114687) < Jmax(25.0, (({ Value t279046 = get(b_114685, NM(296), SITE(186076)); (num(t279046) - num(get(o_114664, NM(296), SITE(186077)))); }) * see3_114676))))) {
return undefined;
}
}
} else {
if (((({ double t279048 = std::fabs((num(get(b_114685, NM(8), SITE(186078))) - num(y_114675))); (t279048 < ((num(({ Value t279047 = get(b_114685, NM(4), SITE(186079)); add(t279047, get(o_114664, NM(4), SITE(186080))); })) / 2.0) + 0.3)); }) && (ds_114686 < (L5_114687 + (back6_114677 ? (10.0 + (Jmax(0.0, ({ Value t279049 = get(o_114664, NM(296), SITE(186081)); (num(t279049) - num(get(b_114685, NM(296), SITE(186082)))); })) * 1.8)) : 45.0)))) && (((-ds_114686) - L5_114687) < ((back6_114677 ? 10.0 : 25.0) + (Jmax(0.0, ({ Value t279050 = get(b_114685, NM(296), SITE(186083)); (num(t279050) - num(get(o_114664, NM(296), SITE(186084)))); })) * 5.0))))) {
return undefined;
}
}
}
} }
(void)({ const Value t279051 = to2_114674; set(o_114664, NM(753), t279051, SITE(186085)); t279051; });
(void)({ const double t279052 = (back6_114677 ? 1.0 : (-1.0)); set(o_114664, NM(626), Value(t279052), SITE(186086)); t279052; });
(void)({ const double t279053 = 2.0; set(o_114664, NM(4238), Value(t279053), SITE(186087)); t279053; });
(void)({ const double t279055 = (back6_114677 ? (25.0 + (50.0 * num(({ const Value t279054 = self; invoke(t279054, NM(1391), SITE(186088), nullptr, uint32_t(0)); })))) : 3.0); set(o_114664, NM(605), Value(t279055), SITE(186089)); t279055; });
(void)({ const Value t279056 = (back6_114677 ? TX(2) : TX(11864)); set(o_114664, NM(2307), t279056, SITE(186090)); t279056; });
return undefined;
}
// act 172115
Value w20165(const Call& c) { (void)c;     Value x_114982 = c[0]; Value k_114983 = c[1]; 
(void)({ const double t279925 = 1.0; set(get(x_114982, NM(116), SITE(187185)), NM(1717), Value(t279925), SITE(187186)); t279925; });
if (equal(k_114983, TX(537))) {
(void)({ const double t279926 = 1.0; set(get(x_114982, NM(116), SITE(187187)), NM(2228), Value(t279926), SITE(187188)); t279926; });
}
return undefined;
}
// tease 172154
Value w20177(const Call& c) { (void)c;      
return TX(15147);
}
// ask 172307
Value w20221(const Call& c) { (void)c;      
return listed({TX(2), listed({listed({TX(2651), TX(15368), TX(15369)}), listed({TX(15370), TX(15371), TX(15372)})})});
}
// lines 173087
Value w20398(const Call& c) { (void)c;      
return listed({listed({TX(2), TX(15895)}), listed({TX(14952), TX(15896)}), listed({TX(14952), TX(15897)})});
}
// edgeOf4 173546
Value w20449(const Call& c) { Globals& G = *now_; (void)c;     Value id_115301 = c[0]; Value m3_115302 = c[1]; Value s2_115303 = c[2]; 
return Value(({ double t280228 = ({ double t280226 = (num(element(G.EDGE7_5803, id_115301)) - 0.08); (t280226 + (0.07 * num(({ const Value t280225 = get(m3_115302, NM(2389), SITE(187592)); truthy(t280225) ? t280225 : Value(0.0); })))); }); (t280228 + (0.02 * Jmin(6.0, num(({ const Value t280227 = get(get(s2_115303, NM(2158), SITE(187593)), NM(1596), SITE(187594)); truthy(t280227) ? t280227 : Value(0.0); }))))); }));
}
// over22 173690
Value w20481(const Call& c) { Globals& G = *now_; (void)c;     Value i_115363 = c[0]; Value dist_115364 = c[1]; Value ground8_115365 = c[2]; 
return (truthy(({ const Value t280327 = ({ const Value t280323 = ground8_115365; !truthy(t280323) ? t280323 : Value(!equal(ground8_115365, TX(3992))); }); !truthy(t280327) ? t280327 : ({ Value t280325; t280325 = ({ const Value t280326 = element(G.T5_5754, i_115363); if (t280326.none()) goto L280324; get(t280326, NM(1198), SITE(187678)); }); L280324: t280325; }); })) ? ({ const Value t280321[] = {get(element(G.T5_5754, i_115363), NM(1198), SITE(187677)), (equal(ground8_115365, TX(14618)) ? TX(52) : ground8_115365), element(G.METRES_5837, dist_115364), made(SHAPE(2821), {(less(i_115363, Value(0.0), 0) ? ({ const Value t280322[] = {i_115363}; call(G.bodyOf_127, undefined, t280322, uint32_t(1)); }) : i_115363), Value(equal(ground8_115365, TX(14618)))})}; call(G.longer_8219, undefined, t280321, uint32_t(4)); }) : Value(1.0));
}
// lastRuns 173697
Value w20487(const Call& c) { (void)c;     Value car3_115376 = c[0]; Value t280348 = c[1]; if (t280348.undef()) t280348 = Value(2.0); Value dist_115377 = t280348; Value t280349 = c[2]; if (t280349.undef()) t280349 = TX(2); Value ground8_115378 = t280349; 
return ({ const Value t280354 = ({ const Value t280352 = ({ const Value t280350 = get(car3_115376, NM(2104), SITE(187688)); ({ const Value t280351[] = {Value(function(w20488, "", 1, {dist_115377, ground8_115378, car3_115376}, 2))}; invoke(t280350, NM(70), SITE(187689), t280351, uint32_t(1)); }); }); ({ const Value t280353[] = {Value((-5.0))}; invoke(t280352, NM(74), SITE(187690), t280353, uint32_t(1)); }); }); ({ const Value t280355[] = {Value(function(w20489, "", 1, {}, 2))}; invoke(t280354, NM(16), SITE(187691), t280355, uint32_t(1)); }); });
}
// need2 174396
Value w20669(const Call& c) { Globals& G = *now_; (void)c;     Value ok2_115606 = c[0]; Value why_115607 = c[1]; 
return ({ const Value t280783 = ok2_115606; truthy(t280783) ? t280783 : ({ const Value t280782[] = {why_115607}; call(G.stop_5924, undefined, t280782, uint32_t(1)); }); });
}
// level 175201
Value w20766(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115891 = c[0]; Value v_115892 = c[1]; 
(void)({ const Value t281978[] = {s2_115891}; call(G.free2_5926, undefined, t281978, uint32_t(1)); });
(void)({ const Value t281980 = ({ const Value t281979[] = {Value(num(v_115892)), Value(0.0), Value(4.0)}; call(G.clamp42_5734, undefined, t281979, uint32_t(3)); }); set(s2_115891, NM(677), t281980, SITE(188920)); t281980; });
return undefined;
}
// winterCar 176144
Value w20822(const Call& c) { Globals& G = *now_; (void)c;     Value c2_115999 = c[0]; 
return Value((((less(get(({ Value t282180 = G.CARS6_5749; element(t282180, get(c2_115999, NM(532), SITE(189095))); }), NM(2261), SITE(189096)), Value(100000.0), 0) && !truthy(get(c2_115999, NM(2161), SITE(189097)))) && !truthy(get(c2_115999, NM(288), SITE(189098)))) && !equal(({ Value t282182; t282182 = ({ const Value t282183 = get(c2_115999, NM(2148), SITE(189099)); if (t282183.none()) goto L282181; get(t282183, NM(603), SITE(189100)); }); L282181: t282182; }), TX(3020))));
}
// function 176483
Value w20922(const Call& c) { (void)c;     Value x_116216 = c[0]; 
return get(x_116216, NM(116), SITE(190213));
}
// engine 176530
Value w20954(const Call& c) { Globals& G = *now_; (void)c;     Value s2_116264 = c[0]; Value arg_116265 = c[1]; 
return ({ const Value t283404 = ({ const Value t283400 = G.W8_6004; ({ const Value t283401[] = {s2_116264, arg_116265}; invoke(t283400, NM(2140), SITE(190350), t283401, uint32_t(2)); }); }); truthy(t283404) ? t283404 : ({ const Value t283402 = G.V4_6003; ({ const Value t283403[] = {s2_116264}; invoke(t283402, NM(2343), SITE(190351), t283403, uint32_t(1)); }); }); });
}
// function 176546
Value w20966(const Call& c) { (void)c;   const Value id_116288 = c.fn->held_()[0];  Value x_116293 = c[0]; 
return Value(({ Value t283526 = get(x_116293, NM(80), SITE(190486)); equal(t283526, Value(num(id_116288))); }));
}
// function 176558
Value w20980(const Call& c) { Globals& G = *now_; (void)c;     const Value t283596 = listOf(c[0]); Value k_116312 = element(t283596, 0.0); Value m3_116313 = element(t283596, 1.0); 
const Value t283599 = listOf(({ const Value t283597 = k_116312; ({ const Value t283598[] = {TX(2884)}; invoke(t283597, NM(20), SITE(190577), t283598, uint32_t(1)); }); })); Value i_116314 = element(t283599, 0.0); Value d_116315 = element(t283599, 1.0);
return glue({({ const Value t283600[] = {Value(num(i_116314))}; call(G.carName_5755, undefined, t283600, uint32_t(1)); }), TX(2835), (equal(d_116315, TX(270)) ? TX(3785) : TX(3786)), TX(2835), (truthy(get(m3_116313, NM(2105), SITE(190579))) ? ({ const Value t283601[] = {get(m3_116313, NM(2105), SITE(190578)), Value(3.0)}; call(G.sec5_5740, undefined, t283601, uint32_t(2)); }) : TX(16672)), (truthy(get(m3_116313, NM(1313), SITE(190583))) ? glue({TX(16673), ({ const Value t283604 = ({ const Value t283602 = get(m3_116313, NM(1313), SITE(190580)); ({ const Value t283603[] = {Value(function(w20981, "", 1, {}, 2))}; invoke(t283602, NM(16), SITE(190581), t283603, uint32_t(1)); }); }); ({ const Value t283605[] = {TX(2835)}; invoke(t283604, NM(17), SITE(190582), t283605, uint32_t(1)); }); }), TX(16674)}) : TX(2))});
}
// honk 176915
Value w21059(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_116493 = c[0]; 
const Value t284162 = get(self, NM(3871), SITE(191267)); needObject(t284162); Value host5_116494 = get(t284162, NM(2428), SITE(191268)); Value S44_116495 = get(t284162, NM(857), SITE(191269));
if ((!truthy(n3_116493) && !truthy(get(self, NM(4370), SITE(191270))))) {
return undefined;
}
(void)({ const Value t284163[] = {get(self, NM(4371), SITE(191272))}; call(global(NM(1335), SITE(191271)), undefined, t284163, uint32_t(1)); });
if (truthy(n3_116493)) {
{
(void)({ const Value t284165 = ({ const Value t284164 = global(NM(218), SITE(191273)); invoke(t284164, NM(219), SITE(191274), nullptr, uint32_t(0)); }); set(self, NM(4370), t284165, SITE(191275)); t284165; });
(void)f21060(76.0, n3_116493, host5_116494);
(void)f21060(75.0, Value(1.0), host5_116494);
}
} else {
if (truthy(get(self, NM(4370), SITE(191276)))) {
{
double t_116499 = ({ Value t284167 = add(get(self, NM(4370), SITE(191277)), Value(450.0)); (num(t284167) - num(({ const Value t284166 = global(NM(218), SITE(191278)); invoke(t284166, NM(219), SITE(191279), nullptr, uint32_t(0)); }))); });
if ((t_116499 > 0.0)) {
{
(void)({ const Value t284169 = ({ const Value t284168[] = {Value(function(w21061, "", 0, {self}, 2)), Value(t_116499)}; call(global(NM(223), SITE(191280)), undefined, t284168, uint32_t(2)); }); set(self, NM(4371), t284169, SITE(191281)); t284169; });
return undefined;
}
}
(void)({ const double t284170 = 0.0; set(self, NM(4370), Value(t284170), SITE(191282)); t284170; });
(void)f21060(75.0, Value(0.0), host5_116494);
(void)({ const Value t284172 = ({ const Value t284171[] = {Value(function(w21062, "", 0, {S44_116495, host5_116494}, 2)), Value(900.0)}; call(global(NM(223), SITE(191283)), undefined, t284171, uint32_t(2)); }); set(self, NM(4371), t284172, SITE(191284)); t284172; });
}
}
}
return undefined;
}
// function 177003
Value w21076(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value host5_116560 = c.fn->held_()[0]; const Value t0_116561 = c.fn->held_()[1]; const Value broke_116557 = c.fn->held_()[2]; const Value S44_116559 = c.fn->held_()[3]; const Value car3_116556 = c.fn->held_()[4];   
Value t_116562 = get(host5_116560, NM(219), SITE(191504));
if (((((num(({ const Value t284327 = global(NM(218), SITE(191505)); invoke(t284327, NM(219), SITE(191506), nullptr, uint32_t(0)); })) - num(t0_116561)) > 900.0) && less(get(t_116562, NM(2543), SITE(191507)), Value(0.0), 1)) || ((num(({ const Value t284328 = global(NM(218), SITE(191508)); invoke(t284328, NM(219), SITE(191509), nullptr, uint32_t(0)); })) - num(t0_116561)) > 9000.0))) {
{
(void)({ const Value t284329 = host5_116560; ({ const Value t284330[] = {TX(1600), made(SHAPE(107), {Value(false)})}; invoke(t284329, NM(2539), SITE(191510), t284330, uint32_t(2)); }); });
(void)({ const Value t284331[] = {get(self, NM(221), SITE(191512))}; call(global(NM(2556), SITE(191511)), undefined, t284331, uint32_t(1)); });
if (truthy(broke_116557)) {
(void)({ const Value t284333 = ({ const Value t284332[] = {Value(function(w21077, "", 0, {host5_116560, S44_116559, car3_116556, broke_116557, self}, 2)), Value(200.0)}; call(global(NM(2559), SITE(191513)), undefined, t284332, uint32_t(2)); }); set(self, NM(221), t284333, SITE(191514)); t284333; });
}
}
}
return undefined;
}
// draw 177697
Value w21145(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_116661 = c[0]; Value V5_116662 = c[1]; Value t284552 = c[2]; if (t284552.undef()) t284552 = Value(object()); Value s2_116663 = t284552; 
if (truthy(get(s2_116663, NM(1804), SITE(191770)))) {
return ({ const Value t284553 = self; ({ const Value t284554[] = {x_116661, V5_116662, s2_116663}; invoke(t284553, NM(3859), SITE(191771), t284554, uint32_t(3)); }); });
}
Value sc_116664 = get(self, NM(1254), SITE(191772)); Value v_116665 = ({ Obj* t284555 = object(2); copyInto(t284555, V5_116662); t284555->put(NM(8), Value(({ Value t284558 = get(V5_116662, NM(8), SITE(191773)); (num(t284558) - ({ Value t284557 = ({ const Value t284556 = get(s2_116663, NM(145), SITE(191774)); truthy(t284556) ? t284556 : Value(0.0); }); (num(t284557) * num(get(V5_116662, NM(152), SITE(191775)))); })); }))); Value{t284555}; }); Value k_116666 = get(V5_116662, NM(152), SITE(191776)); Value i_116667 = get(self, NM(532), SITE(191777)); Value L5_116668 = get(sc_116664, NM(1077), SITE(191778));
(void)({ const Value t284559 = get(get(sc_116664, NM(3463), SITE(191779)), NM(166), SITE(191780)); set(sc_116664, NM(166), t284559, SITE(191781)); t284559; });
(void)({ const Value t284561 = ({ const Value t284560 = get(s2_116663, NM(482), SITE(191782)); truthy(t284560) ? t284560 : Value(0.0); }); set(sc_116664, NM(482), t284561, SITE(191783)); t284561; });
(void)({ const Value t284562 = null; set(sc_116664, NM(2270), t284562, SITE(191784)); t284562; });
(void)({ const Value t284564 = (truthy(get(s2_116663, NM(294), SITE(191786))) ? Value(0.0) : ({ const Value t284563 = get(s2_116663, NM(164), SITE(191785)); truthy(t284563) ? t284563 : Value(0.0); })); set(sc_116664, NM(164), t284564, SITE(191787)); t284564; });
(void)({ const Value t284566 = ({ const Value t284565 = get(s2_116663, NM(1083), SITE(191788)); truthy(t284565) ? t284565 : Value(0.0); }); set(sc_116664, NM(3766), t284566, SITE(191789)); t284566; });
(void)({ Value t284568 = get(sc_116664, NM(2040), SITE(191791)); ({ const bool t284567 = !!truthy(get(s2_116663, NM(362), SITE(191790))); set(t284568, NM(362), Value(t284567), SITE(191792)); t284567; }); });
(void)({ const bool t284569 = equal(get(s2_116663, NM(362), SITE(191793)), Value(2.0)); set(sc_116664, NM(281), Value(t284569), SITE(191794)); t284569; });
(void)({ Value t284572 = get(sc_116664, NM(2040), SITE(191796)); ({ const Value t284571 = ({ const Value t284570 = get(s2_116663, NM(380), SITE(191795)); truthy(t284570) ? t284570 : Value(0.0); }); set(t284572, NM(380), t284571, SITE(191797)); t284571; }); });
(void)({ Value t284575 = get(sc_116664, NM(2040), SITE(191799)); ({ const Value t284574 = ({ const Value t284573 = get(s2_116663, NM(3754), SITE(191798)); truthy(t284573) ? t284573 : Value(0.0); }); set(t284575, NM(3754), t284574, SITE(191800)); t284574; }); });
(void)({ Value t284578 = get(sc_116664, NM(2040), SITE(191802)); ({ const Value t284577 = ({ const Value t284576 = get(s2_116663, NM(710), SITE(191801)); truthy(t284576) ? t284576 : Value(0.0); }); set(t284578, NM(710), t284577, SITE(191803)); t284577; }); });
(void)({ Value t284581 = get(sc_116664, NM(2040), SITE(191805)); ({ const Value t284580 = ({ const Value t284579 = get(s2_116663, NM(2450), SITE(191804)); truthy(t284579) ? t284579 : Value(0.0); }); set(t284581, NM(2450), t284580, SITE(191806)); t284580; }); });
(void)({ Value t284584 = get(sc_116664, NM(2040), SITE(191808)); ({ const Value t284583 = ({ const Value t284582 = get(s2_116663, NM(374), SITE(191807)); truthy(t284582) ? t284582 : Value(0.0); }); set(t284584, NM(374), t284583, SITE(191809)); t284583; }); });
(void)({ const double t284585 = 1.0; set(sc_116664, NM(677), Value(t284585), SITE(191810)); t284585; });
(void)({ const bool t284586 = !!truthy(get(s2_116663, NM(294), SITE(191811))); set(sc_116664, NM(3826), Value(t284586), SITE(191812)); t284586; });
(void)({ const bool t284587 = !!truthy(get(s2_116663, NM(172), SITE(191813))); set(sc_116664, NM(172), Value(t284587), SITE(191814)); t284587; });
(void)({ const Value t284588 = sc_116664; ({ const Value t284589[] = {x_116661, v_116665, made(SHAPE(2928), {({ const Value t284590[] = {i_116667, get(self, NM(1232), SITE(191815))}; call(G.paintOf_378, undefined, t284590, uint32_t(2)); }), get(s2_116663, NM(442), SITE(191816)), get(s2_116663, NM(430), SITE(191817)), Value(!!truthy(get(s2_116663, NM(98), SITE(191818)))), ({ const Value t284591 = get(s2_116663, NM(448), SITE(191819)); truthy(t284591) ? t284591 : Value(0.0); }), ({ const Value t284593 = ({ const Value t284592 = get(s2_116663, NM(698), SITE(191820)); !t284592.none() ? t284592 : get(s2_116663, NM(374), SITE(191821)); }); !t284593.none() ? t284593 : Value(0.0); })})}; invoke(t284588, NM(1146), SITE(191822), t284589, uint32_t(3)); }); });
(void)({ Value t284597 = get(sc_116664, NM(2069), SITE(191825)); ({ const Value t284596 = ({ Value t284595 = get(sc_116664, NM(2069), SITE(191823)); ({ const Value t284594 = ({ 0.0; undefined; }); set(t284595, NM(430), t284594, SITE(191824)); t284594; }); }); set(t284597, NM(442), t284596, SITE(191826)); t284596; }); });
if (truthy(({ const Value t284598 = get(s2_116663, NM(294), SITE(191827)); !truthy(t284598) ? t284598 : L5_116668; }))) {
{
Value q2_116669 = (truthy(get(get(self, NM(127), SITE(191830)), NM(148), SITE(191831))) ? get(L5_116668, NM(408), SITE(191828)) : get(L5_116668, NM(164), SITE(191829)));
if (less(({ Value t284600; t284600 = ({ const Value t284601 = q2_116669; if (t284601.none()) goto L284599; lengthOf(t284601, SITE(191832)); }); L284599: t284600; }), Value(2.0), 1)) {
{
(void)({ const Value t284602 = x_116661; invoke(t284602, NM(35), SITE(191833), nullptr, uint32_t(0)); });
(void)({ const Value t284604 = ({ const Value t284603 = TX(225); set(x_116661, NM(325), t284603, SITE(191834)); t284603; }); set(x_116661, NM(303), t284604, SITE(191835)); t284604; });
(void)({ const Value t284605 = TX(404); set(x_116661, NM(289), t284605, SITE(191836)); t284605; });
(void)({ const double t284606 = Jmax(2.0, (0.06 * num(k_116666))); set(x_116661, NM(290), Value(t284606), SITE(191837)); t284606; });
(void)({ const Value t284607 = x_116661; invoke(t284607, NM(119), SITE(191838), nullptr, uint32_t(0)); });
(void)({ const Value t284608 = q2_116669; ({ const Value t284609[] = {Value(function(w21146, "", 2, {q2_116669, x_116661, v_116665, sc_116664, k_116666}, 2))}; invoke(t284608, NM(21), SITE(191839), t284609, uint32_t(1)); }); });
(void)({ const Value t284610 = x_116661; invoke(t284610, NM(291), SITE(191840), nullptr, uint32_t(0)); });
(void)({ const Value t284611 = x_116661; invoke(t284611, NM(40), SITE(191841), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(({ const bool t284612 = less(get(s2_116663, NM(470), SITE(191842)), Value(0.01), 1); t284612 ? Value(t284612) : get(s2_116663, NM(146), SITE(191843)); }))) {
(void)({ const Value t284613 = self; ({ const Value t284614[] = {x_116661, v_116665, k_116666, s2_116663}; invoke(t284613, NM(1197), SITE(191844), t284614, uint32_t(4)); }); });
}
if (truthy(get(s2_116663, NM(442), SITE(191845)))) {
{
Value p_116672 = ({ const Value t284615[] = {x_116661, k_116666}; construct(G.Pen2_2427, t284615, uint32_t(2)); });
for (Walk t284616(get(s2_116663, NM(442), SITE(191846))); t284616.next();) { Value n3_116673 = t284616.now();
{
Value w_116674 = element(get(element(G.ART2_708, i_116667), NM(236), SITE(191847)), n3_116673);
(void)({ const Value t284617 = p_116672; ({ const Value t284618[] = {({ const Value t284619 = v_116665; ({ const Value t284620[] = {({ Value t284621 = get(w_116674, NM(7), SITE(191848)); add(t284621, get(sc_116664, NM(321), SITE(191849))); })}; invoke(t284619, NM(481), SITE(191850), t284620, uint32_t(1)); }); }), Value(({ Value t284622 = get(v_116665, NM(8), SITE(191851)); (num(t284622) - (num(get(w_116674, NM(8), SITE(191852))) * num(k_116666))); })), Value(function(w21147, "", 1, {w_116674, i_116667, s2_116663, n3_116673, self}, 2))}; invoke(t284617, NM(81), SITE(191853), t284618, uint32_t(3)); }); });
}
}
}
}
return undefined;
}
// function 177869
Value w21159(const Call& c) { (void)c;     Value p_116758 = c[0]; 
return ({ const Value t284880 = ({ const Value t284878 = p_116758; ({ const Value t284879[] = {Value(function(w21160, "", 1, {}, 2))}; invoke(t284878, NM(16), SITE(192052), t284879, uint32_t(1)); }); }); ({ const Value t284881[] = {TX(67)}; invoke(t284880, NM(17), SITE(192053), t284881, uint32_t(1)); }); });
}
// plan 178271
Value w21236(const Call& c) { Globals& G = *now_; (void)c;      
return G.plan6_8373;
}
// kettle 178533
Value w21268(const Call& c) { (void)c;     Value p_116950 = c[0]; Value t_116951 = c[1]; Value boil_116952 = c[2]; 
double j_116953 = (truthy(boil_116952) ? (std::sin((num(t_116951) * 60.0)) * 0.004) : 0.0);
(void)({ const Value t285278 = p_116950; ({ const Value t285279[] = {Value(j_116953), Value(0.0), Value(function(w21269, "", 1, {}, 2))}; invoke(t285278, NM(638), SITE(192403), t285279, uint32_t(3)); }); });
{ double n3_116955 = 0.0;
for (; ({ double t285281 = n3_116955; (t285281 < (truthy(boil_116952) ? 5.0 : 2.0)); }); (n3_116955 = (n3_116955 + 1.0))) {
{
Value u_116956 = ({ double t285282 = (truthy(boil_116952) ? 0.9 : 0.28); double t285283 = n3_116955; f379(t_116951, t285282, t285283, Value((truthy(boil_116952) ? 5.0 : 2.0)), undefined); });
(void)({ const Value t285284 = p_116950; ({ const Value t285285[] = {Value(({ double t285287 = (0.3 + (num(u_116956) * (truthy(boil_116952) ? 0.3 : 0.06))); (t285287 + (0.02 * std::sin(({ double t285286 = (num(t_116951) * 2.0); (t285286 + n3_116955); })))); })), Value((0.16 + (num(u_116956) * 0.42))), Value((0.025 + (num(u_116956) * 0.09))), listed({Value(236.0), Value(238.0), Value(234.0)}), Value(({ double t285288 = (truthy(boil_116952) ? 0.5 : 0.22); (t285288 * std::sin((num(u_116956) * M_PI))); }))}; invoke(t285284, NM(470), SITE(192404), t285285, uint32_t(5)); }); });
}
} }
return undefined;
}
// function 179124
Value w21338(const Call& c) { Globals& G = *now_; (void)c;   const Value hook_117148 = c.fn->held_()[0]; const Value t_117150 = c.fn->held_()[1]; const Value pull2_117151 = c.fn->held_()[2]; const Value side8_117152 = c.fn->held_()[3];  Value p2_117154 = c[0]; 
(void)({ const Value t285812 = p2_117154; ({ const Value t285813[] = {Value(0.0), Value((-0.17)), Value(0.1), TX(4153)}; invoke(t285812, NM(171), SITE(192767), t285813, uint32_t(4)); }); });
(void)({ const Value t285814 = p2_117154; ({ const Value t285815[] = {Value(0.0), Value((-0.17)), Value(0.045), TX(4290)}; invoke(t285814, NM(171), SITE(192768), t285815, uint32_t(4)); }); });
double L5_117155 = (G.BEAM2_6095 - num(hook_117148));
(void)({ const Value t285816[] = {p2_117154, listed({Value(0.0), Value((-0.27))}), listed({Value(0.0), Value((-Jmax(0.3, (L5_117155 - 0.06))))})}; call(G.chain2_2454, undefined, t285816, uint32_t(3)); });
(void)({ const Value t285817 = p2_117154; ({ const Value t285818[] = {Value(0.0), Value((-L5_117155)), Value(0.035), Value((-2.4)), Value(1.6), TX(12082), Value(0.018)}; invoke(t285817, NM(275), SITE(192769), t285818, uint32_t(7)); }); });
double H7_117156 = (G.BEAM2_6095 - 1.02); double j_117157 = Jmod(((num(t_117150) * 1.2) * num(pull2_117151)), 0.09);
for (Walk t285819((truthy(pull2_117151) ? listed({Value(0.07)}) : listed({Value(0.07), Value(0.13)}))); t285819.next();) { Value q2_117158 = t285819.now();
{ double n3_117159 = 0.0;
for (; (n3_117159 < std::floor(((H7_117156 - 0.25) / 0.045))); (n3_117159 = (n3_117159 + 1.0))) {
(void)({ const Value t285821 = p2_117154; ({ const Value t285822[] = {Value((num(side8_117152) * num(q2_117158))), Value(({ double t285823 = ((-0.24) - (n3_117159 * 0.045)); (t285823 - Jmod((less(q2_117158, Value(0.1), 1) ? j_117157 : (0.045 - j_117157)), 0.045)); })), Value(0.011), Value(0.0), TX(12178), Value(0.005)}; invoke(t285821, NM(171), SITE(192770), t285822, uint32_t(6)); }); });
} }
}
(void)({ const Value t285824 = p2_117154; ({ const Value t285825[] = {Value((num(side8_117152) * 0.1)), Value(((-H7_117156) + 0.01)), Value(0.03), Value(M_PI), G.TAU73_6081, TX(12178), Value(0.008)}; invoke(t285824, NM(275), SITE(192771), t285825, uint32_t(7)); }); });
return undefined;
}
// at 179370
Value w21377(const Call& c) { Globals& G = *now_; (void)c;   const Value t0_117267 = c.fn->held_()[0]; const Value w_117266 = c.fn->held_()[1]; const Value P15_117264 = c.fn->held_()[2];  Value t_117268 = c[0]; 
double u_117269 = ({ Value t286066 = ({ const Value t286064[] = {t_117268, add(t0_117267, Value(0.2)), add(t0_117267, Value(0.9))}; call(G.S35_6087, undefined, t286064, uint32_t(3)); }); (num(t286066) * (1.0 - num(({ const Value t286065[] = {t_117268, add(t0_117267, Value(2.4)), add(t0_117267, Value(3.0))}; call(G.S35_6087, undefined, t286065, uint32_t(3)); })))); });
return made(SHAPE(2943), {({ const Value t286067 = w_117266; ({ const Value t286068[] = {t_117268}; invoke(t286067, NM(81), SITE(192961), t286068, uint32_t(1)); }); }), ((u_117269 > 0.02) ? listed({Value(function(w21378, "", 1, {P15_117264, Value(u_117269)}, 2))}) : Value(array()))});
}
// function 179960
Value w21480(const Call& c) { (void)c;   const double fly3_117408 = num(c.fn->held_()[0]); const Value c2_117403 = c.fn->held_()[1];  Value p_117410 = c[0]; 
(void)({ const Value t286454 = p_117410; ({ const Value t286455[] = {TX(16970), TX(4446), Value(0.0)}; invoke(t286454, NM(473), SITE(193290), t286455, uint32_t(3)); }); });
(void)({ const Value t286456 = p_117410; ({ const Value t286457[] = {listed({listed({Value(0.085), Value(0.055)}), listed({Value(0.115), Value(0.045)}), listed({Value(0.085), Value(0.04)})}), TX(4542), Value(0.0)}; invoke(t286456, NM(124), SITE(193291), t286457, uint32_t(3)); }); });
if (truthy(fly3_117408)) {
(void)({ const Value t286458 = p_117410; ({ const Value t286459[] = {listed({listed({Value((-0.01)), Value(0.05)}), listed({Value((-0.05)), Value((0.05 + (0.1 * std::sin((num(get(c2_117403, NM(174), SITE(193292))) * 34.0)))))}), listed({Value(0.03), Value(0.055)})}), TX(16971), Value(0.0)}; invoke(t286458, NM(124), SITE(193293), t286459, uint32_t(3)); }); });
} else {
(void)({ const Value t286460 = p_117410; ({ const Value t286461[] = {listed({listed({Value(0.0), Value(0.01)}), listed({Value(0.0), Value((-0.02))})}), TX(4542), Value(0.006)}; invoke(t286460, NM(117), SITE(193294), t286461, uint32_t(3)); }); });
}
return undefined;
}
// function 180583
Value w21533(const Call& c) { (void)c;   const Value d_117544 = c.fn->held_()[0];  Value q2_117549 = c[0]; 
return Value(double(i32((num(q2_117549) * (0.2 + (0.8 * num(d_117544))))) | i32(0.0)));
}
// function 180584
Value w21535(const Call& c) { Globals& G = *now_; (void)c;   const Value w_117540 = c.fn->held_()[0]; const Value h4_117541 = c.fn->held_()[1]; const Value up6_117547 = c.fn->held_()[2]; const Value d_117544 = c.fn->held_()[3]; const Value wet7_117545 = c.fn->held_()[4]; const Value s2_117542 = c.fn->held_()[5]; const Value t_117543 = c.fn->held_()[6];  Value p2_117551 = c[0]; 
(void)({ const Value t286929 = p2_117551; ({ const Value t286930[] = {Value(0.0), Value(0.0), w_117540, h4_117541, ({ const Value t286931[] = {up6_117547}; call(G.css11_6160, undefined, t286931, uint32_t(1)); }), Value(0.0)}; invoke(t286929, NM(61), SITE(193588), t286930, uint32_t(6)); }); });
if ((less(d_117544, Value(0.35), 0) && !truthy(wet7_117545))) {
{
{ double n3_117556 = 0.0;
for (; (n3_117556 < 7.0); (n3_117556 = (n3_117556 + 1.0))) {
(void)({ const Value t286933 = p2_117551; ({ const Value t286934[] = {Value(((Jmod((n3_117556 * 37.0), 100.0) / 100.0) * num(w_117540))), Value((num(h4_117541) * (0.62 + (Jmod((n3_117556 * 23.0), 36.0) / 100.0)))), Value(0.008), Value(0.008), TX(17057), Value(0.0)}; invoke(t286933, NM(61), SITE(193589), t286934, uint32_t(6)); }); });
} }
if (truthy(get(s2_117542, NM(343), SITE(193590)))) {
{
double u_117557 = Jmod(num(t_117543), 5.0);
if ((u_117557 < 0.5)) {
(void)({ const Value t286935 = p2_117551; ({ const Value t286936[] = {listed({listed({Value(({ double t286937 = (num(w_117540) * 0.1); (t286937 + (u_117557 * num(w_117540))); })), Value(((num(h4_117541) * 0.95) - (u_117557 * 0.2)))}), listed({Value((({ double t286938 = (num(w_117540) * 0.1); (t286938 + (u_117557 * num(w_117540))); }) - 0.12)), Value((((num(h4_117541) * 0.95) - (u_117557 * 0.2)) + 0.05))})}), TX(309), Value(0.008)}; invoke(t286935, NM(117), SITE(193591), t286936, uint32_t(3)); }); });
}
}
}
}
}
(void)({ const Value t286939 = p2_117551; ({ const Value t286940[] = {listed({listed({Value((num(w_117540) * 0.3)), Value((num(h4_117541) * 0.62))}), listed({Value((num(w_117540) * 0.72)), Value((num(h4_117541) * 0.92))}), listed({Value((num(w_117540) * 1.2)), Value((num(h4_117541) * 0.62))})}), f21532((equal(wet7_117545, Value(2.0)) ? listed({Value(230.0), Value(236.0), Value(238.0)}) : listed({Value(128.0), Value(78.0), Value(62.0)})), d_117544), Value(0.0)}; invoke(t286939, NM(124), SITE(193592), t286940, uint32_t(3)); }); });
(void)({ const Value t286941 = p2_117551; ({ const Value t286942[] = {Value((num(w_117540) * 0.36)), Value(0.0), w_117540, Value((num(h4_117541) * 0.63)), f21532(listed({Value(196.0), Value(180.0), Value(150.0)}), d_117544), Value(0.0)}; invoke(t286941, NM(61), SITE(193593), t286942, uint32_t(6)); }); });
(void)({ const Value t286943 = p2_117551; ({ const Value t286944[] = {Value((num(w_117540) * 0.8)), Value((num(h4_117541) * 0.74)), Value(0.07), Value(0.2), f21532(listed({Value(128.0), Value(78.0), Value(62.0)}), d_117544), Value(0.0)}; invoke(t286943, NM(61), SITE(193594), t286944, uint32_t(6)); }); });
bool lit8_117552 = less(d_117544, Value(0.5), 0);
(void)({ const Value t286945 = p2_117551; ({ const Value t286946[] = {Value((num(w_117540) * 0.5)), Value((num(h4_117541) * 0.2)), Value(0.3), Value(0.28), (lit8_117552 ? TX(17058) : f21532(listed({Value(90.0), Value(106.0), Value(116.0)}), d_117544)), f21532(listed({Value(240.0), Value(236.0), Value(224.0)}), d_117544), Value(0.0), Value(0.02)}; invoke(t286945, NM(61), SITE(193595), t286946, uint32_t(8)); }); });
double a2_117553 = (0.5 + (0.5 * std::sin((num(t_117543) * 0.17)))); Value there2_117554 = ({ const Value t286947 = get(s2_117542, NM(3797), SITE(193596)); truthy(t286947) ? t286947 : Value(((Jmod(num(t_117543), 47.0) > 20.0) && (Jmod(num(t_117543), 47.0) < 34.0))); });
if (truthy(there2_117554)) {
{
(void)({ const Value t286948 = p2_117551; ({ const Value t286949[] = {Value((((num(w_117540) * 0.5) + 0.1) + (a2_117553 * 0.08))), Value(((num(h4_117541) * 0.2) + 0.1)), Value(0.042), (lit8_117552 ? TX(17059) : f21532(listed({Value(190.0), Value(150.0), Value(124.0)}), d_117544)), Value(0.0)}; invoke(t286948, NM(171), SITE(193597), t286949, uint32_t(5)); }); });
(void)({ const Value t286950 = p2_117551; ({ const Value t286951[] = {Value((((num(w_117540) * 0.5) + 0.04) + (a2_117553 * 0.08))), Value((num(h4_117541) * 0.2)), Value(0.12), Value(0.07), (lit8_117552 ? TX(17059) : f21532(listed({Value(110.0), Value(96.0), Value(120.0)}), d_117544)), Value(0.0)}; invoke(t286950, NM(61), SITE(193598), t286951, uint32_t(6)); }); });
}
}
(void)({ const Value t286952 = p2_117551; ({ const Value t286953[] = {listed({listed({Value((num(w_117540) * 0.5)), Value(((num(h4_117541) * 0.2) + 0.28))}), listed({Value((num(w_117540) * 0.5)), Value((num(h4_117541) * 0.2))}), listed({Value(({ double t286954 = (num(w_117540) * 0.5); (t286954 + (truthy(there2_117554) ? 0.03 : 0.07)); })), Value(((num(h4_117541) * 0.2) + 0.28))})}), f21532(listed({Value(222.0), Value(214.0), Value(196.0)}), d_117544), Value(0.0)}; invoke(t286952, NM(124), SITE(193599), t286953, uint32_t(3)); }); });
(void)({ const Value t286955 = p2_117551; ({ const Value t286956[] = {glue({TX(17060), Value((num(h4_117541) * 0.26)), TX(393), Value((num(w_117540) * 0.08)), TX(67), Value((num(h4_117541) * 0.36)), TX(67), Value((num(w_117540) * 0.16)), TX(67), Value((num(h4_117541) * 0.27)), TX(393), Value((num(w_117540) * 0.26)), TX(67), Value((num(h4_117541) * 0.34)), TX(67), Value((num(w_117540) * 0.34)), TX(67), Value((num(h4_117541) * 0.24)), TX(17061)}), f21532((equal(wet7_117545, Value(2.0)) ? listed({Value(226.0), Value(232.0), Value(234.0)}) : (equal(get(s2_117542, NM(1468), SITE(193600)), TX(4370)) ? listed({Value(150.0), Value(110.0), Value(56.0)}) : listed({Value(82.0), Value(116.0), Value(66.0)}))), d_117544), Value(0.0)}; invoke(t286955, NM(473), SITE(193601), t286956, uint32_t(3)); }); });
double sw_117555 = (std::sin((num(t_117543) * 1.2)) * 0.06);
(void)({ const Value t286957 = p2_117551; ({ const Value t286958[] = {listed({listed({Value(0.0), Value((num(h4_117541) * 0.58))}), listed({Value((num(w_117540) * 0.36)), Value((num(h4_117541) * 0.56))})}), f21532(listed({Value(210.0), Value(210.0), Value(206.0)}), d_117544), Value(0.005)}; invoke(t286957, NM(117), SITE(193602), t286958, uint32_t(3)); }); });
if (!truthy(wet7_117545)) {
for (Walk t286959(listed({listed({Value(0.08), listed({Value(70.0), Value(96.0), Value(128.0)}), TX(17062)}), listed({Value(0.21), listed({Value(210.0), Value(204.0), Value(190.0)}), TX(17063)})})); t286959.next();) { const Value t286960 = listOf(t286959.now()); Value x_117558 = element(t286960, 0.0); Value c2_117559 = element(t286960, 1.0); Value q2_117560 = element(t286960, 2.0);
(void)({ const Value t286961 = p2_117551; ({ const Value t286962[] = {x_117558, Value((num(h4_117541) * 0.57)), Value(function(w21536, "", 1, {q2_117560, c2_117559, d_117544}, 2)), Value(sw_117555)}; invoke(t286961, NM(638), SITE(193603), t286962, uint32_t(4)); }); });
}
}
if (truthy(({ const Value t286963 = get(s2_117542, NM(4402), SITE(193604)); !truthy(t286963) ? t286963 : Value(!truthy(wet7_117545)); }))) {
{
double u_117562 = Jmod((num(t_117543) * 0.012), 1.0);
(void)({ const Value t286964 = p2_117551; ({ const Value t286965[] = {Value((num(w_117540) * (0.1 + (u_117562 * 0.3)))), Value((num(h4_117541) * 0.27)), Value(function(w21537, "", 1, {d_117544}, 2))}; invoke(t286964, NM(638), SITE(193605), t286965, uint32_t(3)); }); });
}
}
if (equal(wet7_117545, Value(1.0))) {
{ double n3_117564 = 0.0;
for (; (n3_117564 < 24.0); (n3_117564 = (n3_117564 + 1.0))) {
{
double a3_117565 = ((Jmod((n3_117564 * 61.0), 100.0) / 100.0) * num(w_117540)); double b_117566 = (num(h4_117541) - Jmod(({ double t286967 = ((Jmod((n3_117564 * 37.0), 100.0) / 100.0) * num(h4_117541)); (t286967 + (num(t_117543) * 2.6)); }), num(h4_117541)));
(void)({ const Value t286968 = p2_117551; ({ const Value t286969[] = {listed({listed({Value(a3_117565), Value(b_117566)}), listed({Value((a3_117565 - 0.008)), Value((b_117566 - 0.05))})}), TX(4086), Value(0.004)}; invoke(t286968, NM(117), SITE(193606), t286969, uint32_t(3)); }); });
}
} }
}
if (equal(wet7_117545, Value(2.0))) {
{ double n3_117567 = 0.0;
for (; (n3_117567 < 24.0); (n3_117567 = (n3_117567 + 1.0))) {
(void)({ const Value t286971 = p2_117551; ({ const Value t286972[] = {Value(Jmod(({ double t286974 = ((Jmod((n3_117567 * 61.0), 100.0) / 100.0) * num(w_117540)); (t286974 + (0.03 * std::sin(({ double t286973 = (num(t_117543) * 0.8); (t286973 + n3_117567); })))); }), num(w_117540))), Value((num(h4_117541) - Jmod(({ double t286975 = ((Jmod((n3_117567 * 37.0), 100.0) / 100.0) * num(h4_117541)); (t286975 + (num(t_117543) * 0.22)); }), num(h4_117541)))), Value(0.012), Value(0.012), TX(4087), Value(0.0)}; invoke(t286971, NM(61), SITE(193607), t286972, uint32_t(6)); }); });
} }
}
if (equal(wet7_117545, Value(3.0))) {
(void)({ const Value t286976 = p2_117551; ({ const Value t286977[] = {Value(0.0), Value(0.0), w_117540, h4_117541, ({ const Value t286978[] = {({ const Value t286979[] = {listed({Value(60.0), Value(66.0), Value(72.0)}), listed({Value(206.0), Value(210.0), Value(210.0)}), d_117544}; call(G.mixc17_6159, undefined, t286979, uint32_t(3)); }), Value(0.55)}; call(G.css11_6160, undefined, t286978, uint32_t(2)); }), Value(0.0)}; invoke(t286976, NM(61), SITE(193608), t286977, uint32_t(6)); }); });
}
return undefined;
}
// function 181162
Value w21648(const Call& c) { (void)c;   const Value day17_117812 = c.fn->held_()[0];  Value p3_117826 = c[0]; 
(void)({ const Value t287736 = p3_117826; ({ const Value t287737[] = {listed({listed({Value((-0.34)), Value(0.0)}), listed({Value(0.34), Value(0.0)}), listed({Value(0.34), Value(0.42)}), listed({Value(0.0), Value(0.7)}), listed({Value((-0.34)), Value(0.42)})}), (less(day17_117812, Value(0.5), 1) ? TX(17125) : TX(17126)), Value(0.0)}; invoke(t287736, NM(124), SITE(194157), t287737, uint32_t(3)); }); });
(void)({ const Value t287738 = p3_117826; ({ const Value t287739[] = {Value((-0.06)), Value(0.12), Value(0.1), Value(0.12), TX(4419), Value(0.0)}; invoke(t287738, NM(61), SITE(194158), t287739, uint32_t(6)); }); });
return undefined;
}
// play 181532
Value w21713(const Call& c) { Globals& G = *now_; (void)c;   const Value d_118022 = c.fn->held_()[0];  Value c2_118023 = c[0]; 
const Value t288278 = c2_118023; needObject(t288278); Value P15_118024 = get(t288278, NM(887), SITE(194475)); Value G23_118025 = get(t288278, NM(678), SITE(194476)); Value v_118026 = ({ const Value t288279[] = {d_118022}; call(G.kin4_6228, undefined, t288279, uint32_t(1)); }); Value who3_118027 = (truthy(v_118026) ? TX(3071) : TX(3052)); double a2_118028 = ({ Value t288280 = add(get(P15_118024, NM(61), SITE(194477)), Value(0.35)); Jmin(num(t288280), (num(get(P15_118024, NM(526), SITE(194478))) - 2.0)); }); Value y_118029 = ({ const Value t288281[] = {TX(3155), Value((a2_118028 + 0.9))}; construct(G.Way2_6065, t288281, uint32_t(2)); }); Value z_118030 = ({ const Value t288282[] = {who3_118027, add(get(P15_118024, NM(526), SITE(194479)), Value(0.5))}; construct(G.Way2_6065, t288282, uint32_t(2)); });
(void)({ const Value t288283 = y_118029; ({ const Value t288284[] = {Value((-1.0))}; invoke(t288283, NM(169), SITE(194480), t288284, uint32_t(1)); }); });
Value L5_118031 = (truthy(v_118026) ? listed({TX(4671), TX(4674), TX(4679)}) : listed({TX(4676)}));
(void)({ const Value t288295 = ({ const Value t288293 = ({ const Value t288291 = ({ const Value t288289 = ({ const Value t288287 = ({ const Value t288285 = z_118030; ({ const Value t288286[] = {Value((a2_118028 + 1.5)), Value(1.6)}; invoke(t288285, NM(1136), SITE(194481), t288286, uint32_t(2)); }); }); ({ const Value t288288[] = {Value((-1.0))}; invoke(t288287, NM(169), SITE(194482), t288288, uint32_t(1)); }); }); ({ const Value t288290[] = {TX(634), Value((truthy(v_118026) ? 3.4 : 4.2))}; invoke(t288289, NM(1140), SITE(194483), t288290, uint32_t(2)); }); }); ({ const Value t288292[] = {(truthy(v_118026) ? TX(1240) : TX(928)), Value(3.0)}; invoke(t288291, NM(1140), SITE(194484), t288292, uint32_t(2)); }); }); ({ const Value t288294[] = {TX(1264), Value(3.4)}; invoke(t288293, NM(1140), SITE(194485), t288294, uint32_t(2)); }); }); invoke(t288295, NM(101), SITE(194486), nullptr, uint32_t(0)); });
Value out10_118032 = ({ const Value t288296[] = {TX(3155), Value((a2_118028 + 0.45))}; construct(G.Way2_6065, t288296, uint32_t(2)); });
(void)({ const Value t288305 = ({ const Value t288303 = ({ const Value t288301 = ({ const Value t288299 = ({ const Value t288297 = out10_118032; ({ const Value t288298[] = {Value(1.0)}; invoke(t288297, NM(169), SITE(194487), t288298, uint32_t(1)); }); }); ({ const Value t288300[] = {TX(1212), Value(4.4)}; invoke(t288299, NM(1140), SITE(194488), t288300, uint32_t(2)); }); }); ({ const Value t288302[] = {TX(1445), Value(3.0)}; invoke(t288301, NM(1140), SITE(194489), t288302, uint32_t(2)); }); }); ({ const Value t288304[] = {TX(1399), Value(5.0)}; invoke(t288303, NM(1140), SITE(194490), t288304, uint32_t(2)); }); }); invoke(t288305, NM(101), SITE(194491), nullptr, uint32_t(0)); });
double len3_118033 = (truthy(v_118026) ? 11.6 : 7.2);
return made(SHAPE(1078), {Value(len3_118033), Value(function(w21714, "view", 1, {Value(a2_118028)}, 2)), ({ const Value t288306 = L5_118031; ({ const Value t288307[] = {Value(function(w21715, "", 2, {who3_118027}, 2))}; invoke(t288306, NM(16), SITE(194492), t288307, uint32_t(1)); }); }), listed({listed({Value(0.1), TX(4705), Value(0.0), Value(0.5), Value(len3_118033)})}), Value(function(w21716, "at", 1, {out10_118032, z_118030}, 2))});
}
// play 181548
Value w21723(const Call& c) { (void)c;   const Value d_118045 = c.fn->held_()[0];  Value c2_118047 = c[0]; 
return f6400(c2_118047, d_118045);
}
// S38 182126
Value w21761(const Call& c) { Globals& G = *now_; (void)c;     Value t_118136 = c[0]; Value a2_118137 = c[1]; Value b_118138 = c[2]; 
return ({ const Value t288497[] = {Value(({ double t288498 = (num(t_118136) - num(a2_118137)); (t288498 / (num(b_118138) - num(a2_118137))); }))}; call(G.ease5_2422, undefined, t288497, uint32_t(1)); });
}
// where 183046
Value f21805(Value t_118259, double hole5_118256, Value a2_118255) { Globals& G = *now_; 
return ({ const Value t288633[] = {Value(hole5_118256), a2_118255, (less(t_118259, Value(4.0), 0) ? ({ const Value t288634[] = {Value((num(t_118259) / 4.0))}; call(G.clamp54_6305, undefined, t288634, uint32_t(1)); }) : Value((less(t_118259, Value(7.0), 0) ? 1.0 : (1.0 - num(({ const Value t288635[] = {Value(((num(t_118259) - 7.0) / 5.0))}; call(G.clamp54_6305, undefined, t288635, uint32_t(1)); }))))))}; call(G.mix27_6306, undefined, t288633, uint32_t(3)); });
}
// echoOf 183495
Value w21936(const Call& c) { Globals& G = *now_; (void)c;     Value kind3_118582 = c[0]; 
return (truthy(element(G.ROOMS4_6326, kind3_118582)) ? kind3_118582 : ({ const Value t289410 = element(G.SAME2_6324, kind3_118582); truthy(t289410) ? t289410 : TX(3123); }));
}
// X 184471
Value w22061(const Call& c) { (void)c;   const double cx_118929 = num(c.fn->held_()[0]); const double k_118925 = num(c.fn->held_()[1]);  Value m3_118931 = c[0]; 
return Value((cx_118929 + (num(m3_118931) * k_118925)));
}
// swap 184885
Value w22149(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_119193 = c[0]; Value was_119194 = c[1]; Value next3_119195 = c[2]; 
const Value t291645 = listOf(a2_119193); Value n3_119196 = element(t291645, 0.0); Value id_119197 = element(t291645, 1.0); Value x_119198 = element(t291645, 2.0); Value w_119199 = element(t291645, 3.0); Value b_119200 = ({ const Value t291646 = get(was_119194, NM(1516), SITE(197521)); ({ const Value t291647[] = {Value(function(w22150, "", 1, {id_119197}, 2))}; invoke(t291646, NM(208), SITE(197522), t291647, uint32_t(1)); }); }); Value c2_119201 = ({ const Value t291648 = get(next3_119195, NM(1516), SITE(197523)); ({ const Value t291649[] = {Value(function(w22151, "", 1, {id_119197}, 2))}; invoke(t291648, NM(208), SITE(197524), t291649, uint32_t(1)); }); });
if ((!truthy(b_119200) || !truthy(c2_119201))) {
return ({ 0.0; undefined; });
}
if (equal(n3_119196, TX(191))) {
{
Value k_119214 = ({ const Value t291656 = ({ Value t291651; t291651 = ({ const Value t291652 = get(get(next3_119195, NM(2158), SITE(197525)), NM(2161), SITE(197526)); if (t291652.none()) goto L291650; get(t291652, NM(152), SITE(197527)); }); L291650: t291651; }); truthy(t291656) ? t291656 : ({ Value t291654; t291654 = ({ const Value t291655 = get(get(was_119194, NM(2158), SITE(197528)), NM(2161), SITE(197529)); if (t291655.none()) goto L291653; get(t291655, NM(152), SITE(197530)); }); L291653: t291654; }); }); Value say6_119215 = ({ const Value t291662 = element(({ const Value t291657[] = {x_119198, add(TX(17333), k_119214)}; call(G.about_6304, undefined, t291657, uint32_t(2)); }), 0.0); truthy(t291662) ? t291662 : ({ Value t291659; t291659 = ({ const Value t291661 = ({ const Value t291660 = element(G.DOOMED_131, k_119214); if (t291660.none()) goto L291658; get(t291660, NM(2338), SITE(197531)); }); if (t291661.none()) goto L291658; element(t291661, x_119198); }); L291658: t291659; }); });
return (truthy(({ const Value t291663 = element(G.ROOM17_6353, x_119198); !truthy(t291663) ? t291663 : say6_119215; })) ? Value(function(w22152, "", 0, {x_119198, next3_119195, id_119197, say6_119215, self}, 2)) : null);
}
}
if (equal(n3_119196, TX(1566))) {
return null;
}
Value job3_119202 = (equal(({ Value t291665; t291665 = ({ const Value t291666 = get(b_119200, NM(2148), SITE(197533)); if (t291666.none()) goto L291664; get(t291666, NM(603), SITE(197534)); }); L291664: t291665; }), TX(3020)) ? get(b_119200, NM(2148), SITE(197532)) : null);
if ((!truthy(({ const Value t291667 = listed({TX(3130), TX(575), TX(55), TX(3097)}); ({ const Value t291668[] = {n3_119196}; invoke(t291667, NM(443), SITE(197535), t291668, uint32_t(1)); }); })) && !truthy(({ const bool t291669 = equal(n3_119196, TX(3140)); !t291669 ? Value(t291669) : job3_119202; })))) {
return ({ 0.0; undefined; });
}
if ((equal(n3_119196, TX(575)) && equal(w_119199, TX(3143)))) {
return null;
}
Value build9_119203 = ({ const Value t291670 = get(c2_119201, NM(692), SITE(197536)); truthy(t291670) ? t291670 : get(b_119200, NM(692), SITE(197537)); }); Value kit5_119204 = ({ const Value t291672 = build9_119203; !truthy(t291672) ? t291672 : ({ Value t291671 = G.KITS_130; element(t291671, get(build9_119203, NM(152), SITE(197538))); }); }); Value step5_119205 = (equal(n3_119196, TX(3140)) ? get(job3_119202, NM(655), SITE(197539)) : (equal(n3_119196, TX(3130)) ? ({ const Value t291676 = ({ Value t291674; t291674 = ({ const Value t291675 = get(c2_119201, NM(2148), SITE(197540)); if (t291675.none()) goto L291673; get(t291675, NM(655), SITE(197541)); }); L291673: t291674; }); truthy(t291676) ? t291676 : TX(3021); }) : (equal(n3_119196, TX(575)) ? x_119198 : (equal(n3_119196, TX(55)) ? TX(3027) : TX(272))))); bool done2_119206 = !truthy(({ Value t291678; t291678 = ({ const Value t291679 = get(c2_119201, NM(2148), SITE(197542)); if (t291679.none()) goto L291677; get(t291679, NM(12), SITE(197543)); }); L291677: t291678; })); Value who3_119207 = (equal(n3_119196, TX(575)) ? w_119199 : (equal(n3_119196, TX(55)) ? TX(3161) : TX(3155))); Value act5_119208 = (equal(step5_119205, TX(272)) ? TX(3020) : ({ Value t291681; t291681 = ({ const Value t291685 = ({ const Value t291683 = ({ const Value t291682 = kit5_119204; if (t291682.none()) goto L291680; get(t291682, NM(880), SITE(197544)); }); ({ const Value t291684[] = {Value(function(w22153, "", 1, {step5_119205}, 2))}; invoke(t291683, NM(208), SITE(197545), t291684, uint32_t(1)); }); }); if (t291685.none()) goto L291680; get(t291685, NM(2205), SITE(197546)); }); L291680: t291681; }));
if ((!truthy(act5_119208) || (equal(act5_119208, TX(3020)) && !done2_119206))) {
return null;
}
bool whole3_119209 = (equal(step5_119205, TX(272)) ? ({ Value t291686 = get(b_119200, NM(532), SITE(197547)); !equal(t291686, get(c2_119201, NM(532), SITE(197548))); }) : !!truthy(({ Value t291688; t291688 = ({ const Value t291689 = get(get(build9_119203, NM(2149), SITE(197549)), NM(391), SITE(197550)); if (t291689.none()) goto L291687; get(t291689, NM(292), SITE(197551)); }); L291687: t291688; }))); Value room9_119210 = ({ const Value t291690 = self; ({ const Value t291691[] = {who3_119207}; invoke(t291690, NM(81), SITE(197552), t291691, uint32_t(1)); }); }); Value last4_119211 = ({ const Value t291692[] = {next3_119195}; call(G.jobShow_5923, undefined, t291692, uint32_t(1)); });
return ({ const Value t291693 = self; ({ const Value t291694[] = {next3_119195, id_119197, room9_119210, act5_119208, made(SHAPE(3042), {Value((equal(act5_119208, TX(3020)) && !whole3_119209)), (equal(step5_119205, TX(272)) ? ({ const Value t291695[] = {get(b_119200, NM(532), SITE(197553))}; call(G.engineOf_128, undefined, t291695, uint32_t(1)); }) : ({ const Value t291696[] = {get(b_119200, NM(532), SITE(197554))}; call(G.bodyOf_127, undefined, t291696, uint32_t(1)); })), (equal(step5_119205, TX(272)) ? ({ const Value t291697[] = {get(b_119200, NM(532), SITE(197555))}; call(G.bodyOf_127, undefined, t291697, uint32_t(1)); }) : get(kit5_119204, NM(2001), SITE(197556))), (equal(({ const Value t291698[] = {room9_119210}; call(G.HOST_6355, undefined, t291698, uint32_t(1)); }), who3_119207) ? null : who3_119207), Value((equal(who3_119207, TX(3159)) && !!truthy(({ Value t291700; t291700 = ({ const Value t291701 = last4_119211; if (t291701.none()) goto L291699; get(t291701, NM(4351), SITE(197557)); }); L291699: t291700; })))), Value(function(w22154, "engine", 1, {next3_119195, c2_119201, self}, 2))})}; invoke(t291693, NM(1112), SITE(197558), t291694, uint32_t(5)); }); });
}
// function 185621
Value w22264(const Call& c) { (void)c;   const Value q2_119482 = c.fn->held_()[0];  Value c2_119484 = c[0]; 
return Value(({ Value t292323 = get(c2_119484, NM(532), SITE(198076)); equal(t292323, get(q2_119482, NM(532), SITE(198077))); }));
}
// kept16 185696
Value w22274(const Call& c) { Globals& G = *now_; (void)c;     Value store5_119498 = c[0]; Value s2_119499 = c[1]; Value l_119500 = c[2]; 
return ({ const Value t292420 = ({ Value t292419 = ({ const Value t292416 = store5_119498; ({ const Value t292417[] = {TX(4926), Value(object())}; invoke(t292416, NM(75), SITE(198167), t292417, uint32_t(2)); }); }); element(t292419, ({ const Value t292418[] = {s2_119499, l_119500}; call(G.line7_6417, undefined, t292418, uint32_t(2)); })); }); truthy(t292420) ? t292420 : Value(array()); });
}
// function 186186
Value w22349(const Call& c) { Globals& G = *now_; (void)c;   const Value G23_119845 = c.fn->held_()[0];  Value v_119860 = c[0]; Value i_119861 = c[1]; 
return Value(double(i32(num(({ const Value t293175[] = {Value((num(v_119860) * num(element(listed({Value(0.2), Value(0.22), Value(0.3)}), i_119861)))), v_119860, G23_119845}; call(G.mix31_6422, undefined, t293175, uint32_t(3)); }))) | i32(0.0)));
}
// hand3 186467
Value w22384(const Call& c) { (void)c;     Value p_119988 = c[0]; Value s2_119989 = c[1]; Value a2_119990 = c[2]; Value b_119991 = c[3]; Value z_119992 = c[4]; Value col_119993 = c[5]; Value w_119994 = c[6]; 
return ({ const Value t293532 = ({ Arr* t293531 = array(1); spread(t293531, s2_119989); Value{t293531}; }); ({ const Value t293533[] = {Value(function(w22385, "", 2, {p_119988, a2_119990, z_119992, b_119991, col_119993, w_119994}, 2))}; invoke(t293532, NM(21), SITE(198764), t293533, uint32_t(1)); }); });
}
// outside 186974
Value w22428(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_120181 = c[0]; Value V5_120182 = c[1]; Value t_120183 = c[2]; 
const Value t294267 = self; needObject(t294267); Value x_120184 = get(t294267, NM(7), SITE(199522)); Value L5_120185 = get(t294267, NM(207), SITE(199523)); Value d_120186 = get(t294267, NM(473), SITE(199524)); Value q2_120187 = element(G.PLACES8_6471, id_120181); Value b_120188 = ({ const Value t294268 = self; ({ const Value t294269[] = {id_120181}; invoke(t294268, NM(4460), SITE(199525), t294269, uint32_t(1)); }); }); Value ran3_120189 = (equal(id_120181, TX(3346)) ? get(self, NM(2377), SITE(199526)) : Value(0.0)); Value c2_120190 = made(SHAPE(3075), {t_120183, get(self, NM(807), SITE(199527)), get(L5_120185, NM(296), SITE(199528)), get(self, NM(433), SITE(199529)), d_120186, ({ const bool t294270 = equal(id_120181, get(self, NM(220), SITE(199530))); !t294270 ? Value(t294270) : get(self, NM(3862), SITE(199531)); }), ({ const bool t294271 = (equal(id_120181, TX(3346)) && less(t_120183, Value(G.START5_6448), 1)); !t294271 ? Value(t294271) : get(self, NM(563), SITE(199532)); }), ran3_120189, ((equal(id_120181, TX(3346)) && less(t_120183, Value(G.START5_6448), 1)) ? get(self, NM(4452), SITE(199533)) : null)});
(void)({ const Value t294273 = ({ const Value t294272 = get(c2_120190, NM(563), SITE(199534)); !truthy(t294272) ? t294272 : Value(less(ran3_120189, Value(0.8), 1)); }); set(c2_120190, NM(220), t294273, SITE(199535)); t294273; });
if (equal(id_120181, TX(3346))) {
{
(void)({ const Value t294274 = get(self, NM(1146), SITE(199536)); set(c2_120190, NM(1146), t294274, SITE(199537)); t294274; });
}
}
if (equal(id_120181, get(self, NM(220), SITE(199538)))) {
(void)({ const Value t294275 = t_120183; set(self, NM(4454), t294275, SITE(199539)); t294275; });
}
Value cam_120191 = ({ const Value t294276 = q2_120187; ({ const Value t294277[] = {c2_120190}; invoke(t294276, NM(1464), SITE(199540), t294277, uint32_t(1)); }); }); double k_120192 = ({ double t294280 = ({ Value t294278 = get(L5_120185, NM(4459), SITE(199541)); (num(t294278) * num(get(cam_120191, NM(522), SITE(199542)))); }); (t294280 * num(({ const Value t294279[] = {get(L5_120185, NM(57), SITE(199543)), Value(1.0), get(get(self, NM(1464), SITE(199544)), NM(125), SITE(199545))}; call(G.mix34_6478, undefined, t294279, uint32_t(3)); }))); }); double X0_120193 = ({ Value t294282 = ({ Value t294281 = get(V5_120182, NM(7), SITE(199546)); add(t294281, Value((num(get(V5_120182, NM(4), SITE(199547))) / 2.0))); }); (num(t294282) - (num(get(cam_120191, NM(7), SITE(199548))) * k_120192)); }); double Y0_120194 = ({ Value t294286 = ({ Value t294283 = get(V5_120182, NM(8), SITE(199549)); add(t294283, get(V5_120182, NM(140), SITE(199550))); }); (num(t294286) - ({ Value t294285 = (truthy(get(self, NM(433), SITE(199555))) ? get(L5_120185, NM(1795), SITE(199551)) : ({ const Value t294284[] = {Value(1.0), get(L5_120185, NM(1795), SITE(199552)), get(get(self, NM(1464), SITE(199553)), NM(125), SITE(199554))}; call(G.mix34_6478, undefined, t294284, uint32_t(3)); })); (num(t294285) * num(get(L5_120185, NM(4459), SITE(199556)))); })); }); double vis_120195 = (num(get(V5_120182, NM(4), SITE(199557))) / k_120192);
(void)({ const Value t294287 = add(get(cam_120191, NM(7), SITE(199558)), Value((vis_120195 / 2.0))); set(c2_120190, NM(452), t294287, SITE(199559)); t294287; });
Value p_120196 = ({ const Value t294288[] = {x_120184, Value(k_120192)}; construct(G.Pen5_6474, t294288, uint32_t(2)); });
(void)({ const Value t294289 = TX(17410); set(x_120184, NM(27), t294289, SITE(199560)); t294289; });
(void)({ const Value t294290 = x_120184; ({ const Value t294291[] = {get(V5_120182, NM(7), SITE(199561)), get(V5_120182, NM(8), SITE(199562)), get(V5_120182, NM(4), SITE(199563)), get(V5_120182, NM(140), SITE(199564))}; invoke(t294290, NM(46), SITE(199565), t294291, uint32_t(4)); }); });
(void)({ const Value t294292 = x_120184; ({ const Value t294293[] = {get(b_120188, NM(186), SITE(199566)), Value((X0_120193 + (num(element(get(b_120188, NM(129), SITE(199567)), 0.0)) * k_120192))), Value((Y0_120194 - (num(get(b_120188, NM(320), SITE(199568))) * k_120192))), Value((({ Value t294294 = element(get(b_120188, NM(129), SITE(199569)), 1.0); (num(t294294) - num(element(get(b_120188, NM(129), SITE(199570)), 0.0))); }) * k_120192)), Value((({ Value t294295 = get(b_120188, NM(320), SITE(199571)); (num(t294295) - num(get(b_120188, NM(319), SITE(199572)))); }) * k_120192))}; invoke(t294292, NM(47), SITE(199573), t294293, uint32_t(5)); }); });
(void)({ const Value t294296 = p_120196; ({ const Value t294297[] = {Value(X0_120193), Value(Y0_120194), Value(function(w22429, "", 1, {q2_120187, c2_120190}, 2))}; invoke(t294296, NM(81), SITE(199574), t294297, uint32_t(3)); }); });
if (truthy(get(c2_120190, NM(1146), SITE(199575)))) {
(void)({ const Value t294298 = get(c2_120190, NM(1146), SITE(199576)); set(self, NM(1146), t294298, SITE(199577)); t294298; });
}
double n3_120197 = 6.0; double W9_120198 = (std::ceil((num(get(V5_120182, NM(4), SITE(199578))) / n3_120197)) + 3.0); double H7_120199 = (std::ceil((num(get(V5_120182, NM(140), SITE(199579))) / n3_120197)) + 3.0); Value m3_120200 = ({ const Value t294300 = self; Value t294299 = get(t294300, NM(65), SITE(199580)); if (!truthy(t294299)) { t294299 = ({ const Value t294301 = self; ({ const Value t294302[] = {Value(8.0), Value(8.0)}; invoke(t294301, NM(1626), SITE(199582), t294302, uint32_t(2)); }); }); set(t294300, NM(65), t294299, SITE(199581)); } t294299; });
if ((less(get(m3_120200, NM(29), SITE(199583)), Value(W9_120198), 0) || less(get(m3_120200, NM(42), SITE(199584)), Value(H7_120199), 0))) {
{
(void)({ const double t294303 = (W9_120198 + 8.0); set(m3_120200, NM(29), Value(t294303), SITE(199585)); t294303; });
(void)({ const double t294304 = (H7_120199 + 8.0); set(m3_120200, NM(42), Value(t294304), SITE(199586)); t294304; });
}
}
Value y_120201 = ({ const Value t294305 = m3_120200; ({ const Value t294306[] = {TX(20)}; invoke(t294305, NM(43), SITE(199587), t294306, uint32_t(1)); }); });
(void)({ const Value t294307 = TX(493); set(y_120201, NM(468), t294307, SITE(199588)); t294307; });
(void)({ const double t294308 = 1.0; set(y_120201, NM(30), Value(t294308), SITE(199589)); t294308; });
(void)({ const Value t294309 = glue({TX(470), G.NIGHT4_6426, TX(22)}); set(y_120201, NM(27), t294309, SITE(199590)); t294309; });
(void)({ const Value t294310 = y_120201; ({ const Value t294311[] = {Value(0.0), Value(0.0), Value(W9_120198), Value(H7_120199)}; invoke(t294310, NM(46), SITE(199591), t294311, uint32_t(4)); }); });
(void)({ const Value t294312 = TX(750); set(y_120201, NM(468), t294312, SITE(199592)); t294312; });
for (Walk t294313(({ const Value t294315 = q2_120187; ({ const Value t294316[] = {c2_120190}; invoke(t294315, NM(197), SITE(199593), t294316, uint32_t(1)); }); })); t294313.next();) { const Value t294314 = listOf(t294313.now()); Value a2_120205 = element(t294314, 0.0); Value e_120206 = element(t294314, 1.0); Value rx_120207 = element(t294314, 2.0); Value ry_120208 = element(t294314, 3.0); Value col_120209 = element(t294314, 4.0); Value al_120210 = element(t294314, 5.0);
{ Value i_120211 = al_120210;
for (; less(i_120211, Value(0.005), 1); (void)(i_120211 = Value((num(i_120211) - 1.0)))) {
(void)({ double t294320 = ((({ double t294318 = (X0_120193 + (num(a2_120205) * k_120192)); (t294318 - num(get(V5_120182, NM(7), SITE(199594)))); }) / n3_120197) + 1.0); double t294321 = ((({ double t294319 = (Y0_120194 - (num(e_120206) * k_120192)); (t294319 - num(get(V5_120182, NM(8), SITE(199595)))); }) / n3_120197) + 1.0); double t294322 = ((num(rx_120207) * k_120192) / n3_120197); double t294323 = ((num(ry_120208) * k_120192) / n3_120197); f2046(y_120201, Value(t294320), Value(t294321), Value(t294322), Value(t294323), col_120209, Value(Jmin(1.0, num(i_120211)))); });
} }
}
(void)({ const Value t294324 = TX(2069); set(x_120184, NM(468), t294324, SITE(199596)); t294324; });
(void)({ const Value t294325 = x_120184; ({ const Value t294326[] = {m3_120200, Value(0.0), Value(0.0), Value(W9_120198), Value(H7_120199), Value((num(get(V5_120182, NM(7), SITE(199597))) - n3_120197)), Value((num(get(V5_120182, NM(8), SITE(199598))) - n3_120197)), Value((W9_120198 * n3_120197)), Value((H7_120199 * n3_120197))}; invoke(t294325, NM(47), SITE(199599), t294326, uint32_t(9)); }); });
(void)({ const Value t294327 = TX(493); set(x_120184, NM(468), t294327, SITE(199600)); t294327; });
(void)({ const Value t294328 = p_120196; ({ const Value t294329[] = {Value(X0_120193), Value(Y0_120194), Value(function(w22430, "", 1, {q2_120187, c2_120190}, 2))}; invoke(t294328, NM(81), SITE(199601), t294329, uint32_t(3)); }); });
Value T6_120202 = get(self, NM(807), SITE(199602)); double many4_120203 = Jmin(150.0, (({ Value t294330 = get(V5_120182, NM(4), SITE(199603)); (num(t294330) * num(get(V5_120182, NM(140), SITE(199604)))); }) / 1500.0));
(void)({ const Value t294331 = TX(241); set(x_120184, NM(325), t294331, SITE(199605)); t294331; });
for (Walk t294332(listed({listed({Value(0.0), Value(0.13)}), listed({Value(1.0), Value(0.2)})})); t294332.next();) { const Value t294333 = listOf(t294332.now()); Value near14_120213 = element(t294333, 0.0); Value a2_120214 = element(t294333, 1.0);
{
(void)({ const Value t294334 = glue({TX(17632), a2_120214, TX(22)}); set(x_120184, NM(289), t294334, SITE(199606)); t294334; });
(void)({ const double t294335 = (truthy(near14_120213) ? 1.1 : 0.8); set(x_120184, NM(290), Value(t294335), SITE(199607)); t294335; });
(void)({ const Value t294336 = x_120184; invoke(t294336, NM(119), SITE(199608), nullptr, uint32_t(0)); });
{ double j_120215 = 0.0;
for (; (j_120215 < (many4_120203 / 2.0)); (j_120215 = (j_120215 + 1.0))) {
{
const Value t294340 = listOf(({ double t294338 = (truthy(near14_120213) ? 1.15 : 0.8); double t294339 = j_120215; f380(T6_120202, Value(t294338), Value(t294339), add(Value(21.0), near14_120213)); })); Value u_120216 = element(t294340, 0.0); Value r4_120217 = element(t294340, 1.0); double g_120218 = ({ double t294342 = (truthy(near14_120213) ? 26.0 : 15.0); (t294342 * (0.7 + (0.6 * num(({ const Value t294341[] = {Value(2.0)}; call(r4_120217, undefined, t294341, uint32_t(1)); }))))); }); double X_120219 = ({ Value t294346 = ({ Value t294345 = get(V5_120182, NM(7), SITE(199609)); add(t294345, Value(({ double t294344 = ((num(({ const Value t294343[] = {Value(1.0)}; call(r4_120217, undefined, t294343, uint32_t(1)); })) * 1.1) - 0.02); (t294344 * num(get(V5_120182, NM(4), SITE(199610)))); }))); }); (num(t294346) - (num(u_120216) * 9.0)); }); double Y_120220 = (num(({ Value t294347 = get(V5_120182, NM(8), SITE(199611)); add(t294347, Value((num(u_120216) * num(add(get(V5_120182, NM(140), SITE(199612)), Value(40.0)))))); })) - 20.0);
(void)({ const Value t294348 = x_120184; ({ const Value t294349[] = {Value(X_120219), Value(Y_120220)}; invoke(t294348, NM(326), SITE(199613), t294349, uint32_t(2)); }); });
(void)({ const Value t294350 = x_120184; ({ const Value t294351[] = {Value((X_120219 + (g_120218 * 0.09))), Value((Y_120220 - g_120218))}; invoke(t294350, NM(276), SITE(199614), t294351, uint32_t(2)); }); });
}
} }
(void)({ const Value t294352 = x_120184; invoke(t294352, NM(291), SITE(199615), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t294353 = TX(17633); set(x_120184, NM(289), t294353, SITE(199616)); t294353; });
(void)({ const double t294354 = 0.8; set(x_120184, NM(290), Value(t294354), SITE(199617)); t294354; });
{ double j_120221 = 0.0;
for (; ({ double t294356 = j_120221; (t294356 < (truthy(get(self, NM(433), SITE(199618))) ? 26.0 : 16.0)); }); (j_120221 = (j_120221 + 1.0))) {
{
const Value t294357 = listOf(f380(T6_120202, Value(1.5), Value(j_120221), Value(60.0))); Value u_120222 = element(t294357, 0.0); Value r4_120223 = element(t294357, 1.0);
(void)({ const double t294358 = (0.8 * (1.0 - num(u_120222))); set(x_120184, NM(30), Value(t294358), SITE(199619)); t294358; });
(void)({ const Value t294359 = x_120184; invoke(t294359, NM(119), SITE(199620), nullptr, uint32_t(0)); });
double Y_120224 = (Y0_120194 + ({ double t294362 = (0.25 + ({ Value t294361 = ({ const Value t294360[] = {Value(2.0)}; call(r4_120223, undefined, t294360, uint32_t(1)); }); (num(t294361) * (num(get(L5_120185, NM(1795), SITE(199621))) - 0.3)); })); (t294362 * num(get(L5_120185, NM(4459), SITE(199622)))); })); double z_120225 = (0.5 + (((Y_120224 - Y0_120194) / num(get(L5_120185, NM(4459), SITE(199623)))) * 0.5));
(void)({ const Value t294363 = x_120184; ({ const Value t294364[] = {({ Value t294367 = get(V5_120182, NM(7), SITE(199624)); add(t294367, Value(({ Value t294366 = ({ const Value t294365[] = {Value(1.0)}; call(r4_120223, undefined, t294365, uint32_t(1)); }); (num(t294366) * num(get(V5_120182, NM(4), SITE(199625)))); }))); }), Value(Y_120224), Value(((1.0 + (7.0 * num(u_120222))) * z_120225)), Value(((0.4 + (2.0 * num(u_120222))) * z_120225)), Value(0.0), Value(0.0), G.TAU84_6475}; invoke(t294363, NM(324), SITE(199626), t294364, uint32_t(7)); }); });
(void)({ const Value t294368 = x_120184; invoke(t294368, NM(291), SITE(199627), nullptr, uint32_t(0)); });
}
} }
(void)({ const double t294369 = 1.0; set(x_120184, NM(30), Value(t294369), SITE(199628)); t294369; });
return undefined;
}
// function 187108
Value w22442(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const double z_120299 = num(c.fn->held_()[0]); const Value on14_120298 = c.fn->held_()[1]; const Value T6_120294 = c.fn->held_()[2];  Value p2_120301 = c[0]; 
(void)({ const Value t294502 = p2_120301; ({ const Value t294503[] = {Value(0.012), Value((-1.43)), Value(0.976), Value(1.4), TX(17650), Value(1.0), Value(0.0), Value(0.006)}; invoke(t294502, NM(61), SITE(199751), t294503, uint32_t(8)); }); });
(void)({ const Value t294504 = p2_120301; ({ const Value t294505[] = {Value(0.0), Value((-1.42)), Value(1.0), Value(1.4), ({ const Value t294506 = p2_120301; ({ const Value t294507[] = {Value(0.0), Value(0.0), Value(1.0), Value((-1.4)), listed({Value(0.0), TX(17651)}), listed({Value(1.0), TX(17652)})}; invoke(t294506, NM(127), SITE(199752), t294507, uint32_t(6)); }); }), Value(1.0), Value(0.0), Value(0.006)}; invoke(t294504, NM(61), SITE(199753), t294505, uint32_t(8)); }); });
(void)({ const Value t294508 = p2_120301; ({ const Value t294509[] = {Value(0.0), Value((-0.27)), Value(1.0), Value(0.27), TX(17653), Value(1.0), Value(0.0), Value(0.006)}; invoke(t294508, NM(61), SITE(199754), t294509, uint32_t(8)); }); });
(void)({ const Value t294510 = p2_120301; ({ const Value t294511[] = {TX(17654), Value(0.5), Value((-0.19)), Value(0.15), TX(17655)}; invoke(t294510, NM(174), SITE(199755), t294511, uint32_t(5)); }); });
(void)({ const Value t294512 = p2_120301; ({ const Value t294513[] = {Value(0.0), Value((-0.018)), Value(1.0), Value(0.018), TX(17247), Value(0.0)}; invoke(t294512, NM(61), SITE(199756), t294513, uint32_t(6)); }); });
(void)({ const Value t294514 = p2_120301; ({ const Value t294515[] = {Value(0.5), Value(0.012), Value(0.016), TX(12100), G.INK18_6476, Value(0.006)}; invoke(t294514, NM(171), SITE(199757), t294515, uint32_t(6)); }); });
double W9_120302 = (0.92 / 4.0); double H7_120303 = (1.06 / 5.0);
{ double i_120311 = 0.0;
for (; ({ double t294517 = i_120311; (t294517 < G.weeksOf_6498); }); (i_120311 = (i_120311 + 1.0))) {
{
double a2_120312 = (0.04 + (Jmod(i_120311, 4.0) * W9_120302)); double b_120313 = ((-0.32) - (double(i32((i_120311 / 4.0)) | i32(0.0)) * H7_120303));
(void)({ const Value t294518 = p2_120301; ({ const Value t294519[] = {Value(a2_120312), Value((b_120313 - H7_120303)), Value(W9_120302), Value(H7_120303), Value(0.0), TX(17656), Value(0.0), Value(0.007)}; invoke(t294518, NM(61), SITE(199758), t294519, uint32_t(8)); }); });
if ((z_120299 > 70.0)) {
(void)({ const Value t294520 = p2_120301; ({ const Value t294521[] = {Value(toStr(Value((i_120311 + 1.0)))), Value((a2_120312 + (W9_120302 / 2.0))), Value(((b_120313 - (H7_120303 * 0.5)) - 0.036)), Value(0.1), TX(17657)}; invoke(t294520, NM(174), SITE(199759), t294521, uint32_t(5)); }); });
}
}
} }
{ Box* i_120314 = box(Value(0.0));
for (bool t294522 = false;; t294522 = true) { if (t294522) { i_120314 = box(i_120314->v); (i_120314->v = Value((num(i_120314->v) + 1.0)));
 } if (!({ Value t294523 = i_120314->v; less(t294523, Value(G.weeksOf_6498), 0); })) break;
{
Value u_120315 = ({ const Value t294524[] = {on14_120298, Value(({ double t294526 = G.RING2_6489; (t294526 + ({ Value t294525 = i_120314->v; (num(t294525) * G.STEP18_6490); })); })), Value(({ double t294529 = ({ double t294528 = G.RING2_6489; (t294528 + ({ Value t294527 = i_120314->v; (num(t294527) * G.STEP18_6490); })); }); (t294529 + (G.STEP18_6490 * 0.92)); }))}; call(G.st4_6480, undefined, t294524, uint32_t(3)); });
if (less(u_120315, Value(0.0), 2)) {
break;
}
double a2_120316 = (0.04 + ((Jmod(num(i_120314->v), 4.0) + 0.5) * W9_120302)); double b_120317 = ((-0.32) - ((double(i32((num(i_120314->v) / 4.0)) | i32(0.0)) + 0.5) * H7_120303)); Value q2_120318 = ({ const Value t294530[] = {Value(function(w22443, "", 1, {Value(reinterpret_cast<uint64_t>(i_120314), 0), Value(a2_120316), Value(b_120317)}, 2))}; call(G.curve6_6494, undefined, t294530, uint32_t(1)); });
Value tip3_120319 = ({ const Value t294531[] = {p2_120301, q2_120318, u_120315, TX(17658), Value(0.017)}; call(G.inked_6493, undefined, t294531, uint32_t(5)); });
if (less(u_120315, Value(1.0), 0)) {
(void)({ const Value t294532 = tip3_120319; set(self, NM(278), t294532, SITE(199760)); t294532; });
}
}
} }
double busy3_120304 = ({ Value t294539 = ({ const Value t294533[] = {on14_120298, Value((G.RING2_6489 - 0.5)), Value((G.RING2_6489 - 0.05))}; call(G.st4_6480, undefined, t294533, uint32_t(3)); }); (num(t294539) * (1.0 - num(({ const Value t294534[] = {on14_120298, Value((({ double t294536 = G.RING2_6489; (t294536 + ({ double t294535 = G.weeksOf_6498; (t294535 * G.STEP18_6490); })); }) + 0.1)), Value((({ double t294538 = G.RING2_6489; (t294538 + ({ double t294537 = G.weeksOf_6498; (t294537 * G.STEP18_6490); })); }) + 0.7))}; call(G.st4_6480, undefined, t294534, uint32_t(3)); })))); }); Value hang3_120305 = listed({Value((1.035 + (0.006 * std::sin((num(T6_120294) * 0.8))))), Value((-0.78))}); Value tip2_120306 = (truthy(({ const Value t294541 = ({ const bool t294540 = (busy3_120304 > 0.0); !t294540 ? Value(t294540) : get(self, NM(278), SITE(199762)); }); !truthy(t294541) ? t294541 : Value(less(on14_120298, Value(G.RING2_6489), 1)); })) ? get(self, NM(278), SITE(199761)) : listed({Value(0.15), Value((-0.42))})); Value A3_120307 = listed({({ const Value t294542[] = {element(hang3_120305, 0.0), element(tip2_120306, 0.0), Value(busy3_120304)}; call(G.mix34_6478, undefined, t294542, uint32_t(3)); }), ({ const Value t294543[] = {element(hang3_120305, 1.0), element(tip2_120306, 1.0), Value(busy3_120304)}; call(G.mix34_6478, undefined, t294543, uint32_t(3)); })}); double l_120308 = 0.3; Value rot_120309 = ({ const Value t294544[] = {Value((((-M_PI) / 2.0) + (0.03 * std::sin((num(T6_120294) * 0.8))))), Value((((-M_PI) / 2.0) - 0.62)), Value(busy3_120304)}; call(G.mix34_6478, undefined, t294544, uint32_t(3)); }); Value B14_120310 = listed({Value((num(element(A3_120307, 0.0)) - (std::cos(num(rot_120309)) * l_120308))), Value((num(element(A3_120307, 1.0)) - (std::sin(num(rot_120309)) * l_120308)))});
(void)({ const Value t294545 = TX(17659); set(get(p2_120301, NM(7), SITE(199763)), NM(289), t294545, SITE(199764)); t294545; });
(void)({ const double t294546 = 0.008; set(get(p2_120301, NM(7), SITE(199765)), NM(290), Value(t294546), SITE(199766)); t294546; });
(void)({ const Value t294547 = get(p2_120301, NM(7), SITE(199767)); invoke(t294547, NM(119), SITE(199768), nullptr, uint32_t(0)); });
(void)({ const Value t294548 = get(p2_120301, NM(7), SITE(199769)); ({ const Value t294549[] = {Value(0.99), Value(0.0)}; invoke(t294548, NM(326), SITE(199770), t294549, uint32_t(2)); }); });
(void)({ const Value t294550 = get(p2_120301, NM(7), SITE(199771)); ({ Arr* t294551 = array(3); t294551->push(Value(((num(add(Value(0.99), element(B14_120310, 0.0))) / 2.0) + (0.1 * busy3_120304)))); t294551->push(Value(((num(element(B14_120310, 1.0)) / 2.0) - (0.22 * busy3_120304)))); spread(t294551, B14_120310); const Value t294551r = invoke(t294550, NM(327), SITE(199772), t294551->a, uint32_t(t294551->n)); keep(t294551); t294551r; }); });
(void)({ const Value t294552 = get(p2_120301, NM(7), SITE(199773)); invoke(t294552, NM(291), SITE(199774), nullptr, uint32_t(0)); });
(void)({ const Value t294553 = p2_120301; ({ Arr* t294554 = array(3); spread(t294554, B14_120310); t294554->push(Value(function(w22444, "", 1, {Value(l_120308)}, 2))); t294554->push(rot_120309); const Value t294554r = invoke(t294553, NM(638), SITE(199775), t294554->a, uint32_t(t294554->n)); keep(t294554); t294554r; }); });
return undefined;
}
// page3 188379
Value w22628(const Call& c) { Globals& G = *now_; (void)c;     Value p_121077 = c[0]; Value W9_121078 = c[1]; Value h4_121079 = c[2]; Value no_121080 = c[3]; Value f3_121081 = c[4]; 
(void)({ const Value t296316 = p_121077; ({ const Value t296317[] = {Value(0.0), Value(0.0), W9_121078, h4_121079, TX(17862), G.INK21_6549, Value(0.003), Value(0.0025)}; invoke(t296316, NM(61), SITE(200887), t296317, uint32_t(8)); }); });
(void)({ const Value t296318 = p_121077; ({ const Value t296319[] = {Value(0.012), Value((num(h4_121079) - 0.02)), Value((num(W9_121078) - 0.024)), Value(0.0016), TX(17863), Value(0.0)}; invoke(t296318, NM(61), SITE(200888), t296319, uint32_t(6)); }); });
(void)({ const Value t296320 = p_121077; ({ const Value t296321[] = {Value(toStr(no_121080)), Value((num(W9_121078) / 2.0)), Value((num(h4_121079) - 0.0165)), Value(0.011), TX(17864), TX(11), Value(600.0)}; invoke(t296320, NM(174), SITE(200889), t296321, uint32_t(7)); }); });
(void)({ const Value t296322[] = {p_121077}; call(f3_121081, undefined, t296322, uint32_t(1)); });
return undefined;
}
// live 188681
Value w22670(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_121193 = c.fn->held_()[0];  Value p_121201 = c[0]; Value t_121202 = c[1]; 
(void)({ const Value t296688 = p_121201; ({ const Value t296689[] = {Value(0.5), Value(0.02), Value(function(w22671, "", 1, {q2_121193}, 2))}; invoke(t296688, NM(638), SITE(201043), t296689, uint32_t(3)); }); });
(void)({ const Value t296690[] = {p_121201, Value(2.55), TX(3161), made(SHAPE(3097), {t_121202, (less(t_121202, Value(3.4), 0) ? TX(1079) : TX(634)), Value((less(t_121202, Value(3.4), 0) ? (-1.0) : 1.0))})}; call(G.man2_6559, undefined, t296690, uint32_t(4)); });
(void)({ const Value t296691[] = {p_121201, Value(3.75), TX(3155), made(SHAPE(3098), {add(t_121202, Value(1.0)), Value((-1.0)), TX(636)})}; call(G.man2_6559, undefined, t296691, uint32_t(4)); });
return undefined;
}
// live 189257
Value w22767(const Call& c) { Globals& G = *now_; (void)c;     Value p_121457 = c[0]; Value t_121458 = c[1]; 
(void)({ const Value t297400 = p_121457; ({ const Value t297401[] = {Value(3.35), Value(0.0), Value(function(w22768, "", 1, {}, 2))}; invoke(t297400, NM(638), SITE(201313), t297401, uint32_t(3)); }); });
(void)({ const Value t297402[] = {p_121457, Value(2.25), TX(18014), ({ Obj* t297403 = object(2); t297403->put(NM(174), t_121458); copyInto(t297403, (less(t_121458, Value(3.4), 0) ? made(SHAPE(636), {TX(1212)}) : (less(t_121458, Value(5.8), 0) ? made(SHAPE(3083), {TX(928), made(SHAPE(1705), {listed({Value(0.5), Value(((-0.28) + (0.02 * num(({ const Value t297404[] = {Value((num(t_121458) * 3.0))}; call(G.sin10_6554, undefined, t297404, uint32_t(1)); })))))}), listed({Value((-0.02)), Value((-0.4))}), Value(0.16)})}) : made(SHAPE(636), {TX(1240)})))); Value{t297403}; })}; call(G.man2_6559, undefined, t297402, uint32_t(4)); });
(void)({ const Value t297405[] = {p_121457, Value(7.0), Value((-0.02)), Value(function(w22770, "", 2, {t_121458}, 2))}; call(G.px2_6431, undefined, t297405, uint32_t(4)); });
return undefined;
}
// function 189601
Value w22830(const Call& c) { (void)c;   const Value E2_121616 = c.fn->held_()[0]; const Value t_121618 = c.fn->held_()[1];  Value p2_121622 = c[0]; 
return ({ const Value t297879 = E2_121616; ({ const Value t297880[] = {p2_121622, t_121618}; invoke(t297879, NM(779), SITE(201593), t297880, uint32_t(2)); }); });
}
// bike2 190295
Value w22907(const Call& c) { Globals& G = *now_; (void)c;     Value p_121928 = c[0]; Value a2_121929 = c[1]; Value dir_121930 = c[2]; Value t298537 = c[3]; if (t298537.undef()) t298537 = Value(object()); Value o_121931 = t298537; 
return ({ const Value t298538[] = {p_121928, made(SHAPE(1201), {Value(14.0), Value(1.0)}), a2_121929, dir_121930, ({ Obj* t298539 = object(2); t298539->put(NM(362), Value(false)); copyInto(t298539, o_121931); Value{t298539}; })}; call(G.auto_6563, undefined, t298538, uint32_t(5)); });
}
// live 190739
Value w22991(const Call& c) { Globals& G = *now_; (void)c;     Value p_122114 = c[0]; Value t_122115 = c[1]; Value q2_122116 = c[2]; 
Value s2_122117 = ({ const Value t299178 = q2_122116; ({ const Value t299179[] = {TX(775)}; invoke(t299178, NM(2055), SITE(202181), t299179, uint32_t(1)); }); }); double a2_122118 = (less(s2_122117, Value(0.0), 0) ? (3.1 - (2.4 * (1.0 - num(({ const Value t299180[] = {(truthy(({ const Value t299181 = get(q2_122116, NM(757), SITE(202182)); truthy(t299181) ? t299181 : get(q2_122116, NM(778), SITE(202183)); })) ? Value(9.0) : t_122115), Value(0.2), Value(1.8)}; call(G.st5_6506, undefined, t299180, uint32_t(3)); }))))) : (truthy(get(q2_122116, NM(757), SITE(202184))) ? 5.4 : (3.1 + ((2.6 * num(s2_122117)) * num(s2_122117)))));
if (less(s2_122117, Value(0.0), 3)) {
(void)({ const Value t299182 = p_122114; ({ const Value t299183[] = {Value(4.42), Value(0.99), Value(0.05), TX(18318), Value(0.0)}; invoke(t299182, NM(171), SITE(202185), t299183, uint32_t(5)); }); });
}
if ((a2_122118 < 9.0)) {
{
(void)({ const Value t299184[] = {p_122114, made(SHAPE(1201), {Value(14.0), Value(1.0)}), Value(a2_122118), Value(1.0), made(SHAPE(3159), {Value(1.0), Value((a2_122118 * 3.0)), Value(false)})}; call(G.auto_6563, undefined, t299184, uint32_t(5)); });
(void)({ const Value t299185 = q2_122116; ({ const Value t299186[] = {p_122114, t_122115, TX(3235), Value((a2_122118 - 0.2)), made(SHAPE(3160), {Value(1.0), Value(1.0), (less(s2_122117, Value(0.0), 3) ? listed({Value(0.36), Value(1.08)}) : listed({Value(0.2), Value(1.16)})), TX(1323), Value(0.0), made(SHAPE(1739), {Value(0.47), Value((less(s2_122117, Value(0.0), 3) ? 0.42 : 0.22)), listed({Value(0.5), Value((-0.2))}), listed({Value(0.48), Value((-0.22))}), listed({listed({Value(0.22), Value((-0.04))}), listed({Value(0.1), Value((-0.02))})})})}), Value(0.5)}; invoke(t299185, NM(2205), SITE(202186), t299186, uint32_t(6)); }); });
(void)({ const Value t299187 = p_122114; ({ const Value t299188[] = {Value((a2_122118 + 1.1)), Value(0.78), Value(1.3), listed({Value(255.0), Value(246.0), Value(214.0)}), Value(0.5), Value(0.7)}; invoke(t299187, NM(470), SITE(202187), t299188, uint32_t(6)); }); });
}
}
return undefined;
}
// pier 191029
Value w23038(const Call& c) { (void)c;      
return made(SHAPE(1194), {Value(8.0), Value(0.6), listed({Value(92.0), Value(98.0), Value(126.0)}), listed({listed({Value(4.0), Value(2.0), Value(3.6), Value(2.6), listed({Value(255.0), Value(214.0), Value(150.0)}), Value(0.5)}), listed({Value(1.0), Value(1.0), Value(2.0), Value(1.2), listed({Value(255.0), Value(226.0), Value(176.0)}), Value(0.25)})}), listed({listed({Value(0.4), TX(1265), Value((-12.0)), Value(0.3), Value(0.7)}), listed({Value(3.0), TX(18377), Value((-40.0)), Value(0.5)}), listed({Value(2.6), TX(18378), Value((-26.0)), Value(0.9), Value(0.9)})}), Value(function(w23039, "back", 3, {}, 2)), Value(function(w23040, "live", 3, {}, 2)), Value(function(w23041, "over", 2, {}, 2))});
}
// function 191357
Value w23100(const Call& c) { Globals& G = *now_; (void)c;     Value p2_122423 = c[0]; 
(void)({ const Value t299983 = p2_122423; ({ const Value t299984[] = {Value((-0.15)), Value((-0.125)), Value(0.3), Value(0.25), TX(18452), G.INK22_6604, Value(0.002), Value(0.0015)}; invoke(t299983, NM(61), SITE(202546), t299984, uint32_t(8)); }); });
(void)({ const Value t299985 = p2_122423; ({ const Value t299986[] = {TX(18453), Value(0.0), Value(0.092), Value(0.02), TX(4133)}; invoke(t299985, NM(174), SITE(202547), t299986, uint32_t(5)); }); });
(void)({ const Value t299987 = p2_122423; ({ const Value t299988[] = {TX(4462), Value(0.0), Value(0.068), Value(0.014), TX(17732)}; invoke(t299987, NM(174), SITE(202548), t299988, uint32_t(5)); }); });
(void)({ const Value t299989 = p2_122423; ({ const Value t299990[] = {TX(18258), Value(0.0), Value(0.015), Value(0.056), TX(5700)}; invoke(t299989, NM(174), SITE(202549), t299990, uint32_t(5)); }); });
(void)({ const Value t299991 = p2_122423; ({ const Value t299992[] = {listed({listed({Value((-0.125)), Value((-0.036))}), listed({Value((-0.015)), Value((-0.036))})}), TX(1842), Value(0.0012)}; invoke(t299991, NM(117), SITE(202550), t299992, uint32_t(3)); }); });
(void)({ const Value t299993 = p2_122423; ({ const Value t299994[] = {listed({listed({Value(0.015), Value((-0.036))}), listed({Value(0.125), Value((-0.036))})}), TX(1842), Value(0.0012)}; invoke(t299993, NM(117), SITE(202551), t299994, uint32_t(3)); }); });
(void)({ const Value t299995 = p2_122423; ({ const Value t299996[] = {TX(18454), Value((-0.07)), Value((-0.054)), Value(0.011), TX(1842), TX(11), Value(500.0)}; invoke(t299995, NM(174), SITE(202552), t299996, uint32_t(7)); }); });
(void)({ const Value t299997 = p2_122423; ({ const Value t299998[] = {TX(18454), Value(0.07), Value((-0.054)), Value(0.011), TX(1842), TX(11), Value(500.0)}; invoke(t299997, NM(174), SITE(202553), t299998, uint32_t(7)); }); });
(void)({ const Value t299999[] = {p2_122423, TX(18455), Value((-0.122)), Value((-0.03)), Value(0.022), TX(18194), Value(0.05)}; call(G.hand5_6648, undefined, t299999, uint32_t(7)); });
(void)({ const Value t300000[] = {p2_122423, TX(18213), Value((-0.13)), Value((-0.105)), Value(0.015), TX(17732)}; call(G.hand5_6648, undefined, t300000, uint32_t(6)); });
return undefined;
}
// live 191691
Value w23170(const Call& c) { Globals& G = *now_; (void)c;     Value p_122651 = c[0]; Value t_122652 = c[1]; Value q3_122653 = c[2]; 
(void)({ const Value t300562[] = {p_122651, Value((-0.1)), Value((num(get(q3_122653, NM(552), SITE(202815))) - 0.05)), Value(1.9), Value((num(get(q3_122653, NM(552), SITE(202816))) - 0.1)), Value(0.05), t_122652}; call(G.bunting_6625, undefined, t300562, uint32_t(7)); });
bool chain3_122654 = equal(get(q3_122653, NM(1137), SITE(202817)), TX(15469)); bool no_122655 = equal(get(q3_122653, NM(1137), SITE(202818)), TX(13891));
(void)({ double t300566 = (num(({ const Value t300563[] = {q3_122653, Value(1.15)}; call(G.pit2_6652, undefined, t300563, uint32_t(2)); })) - 0.1); f6778(p_122651, TX(2679), 0.62, Value(t300566), 1.15, made(SHAPE(3206), {t_122652, TX(1378), listed({Value(0.26), Value((chain3_122654 ? (-0.2) : (-0.36)))}), TX(4985), Value(function(w23171, "what", 2, {Value(chain3_122654)}, 2)), ({ const Value t300564 = q3_122653; ({ const Value t300565[] = {TX(2679), t_122652}; invoke(t300564, NM(2515), SITE(202819), t300565, uint32_t(2)); }); }), (equal(get(q3_122653, NM(1137), SITE(202820)), TX(3992)) ? TX(4836) : TX(2)), Value((equal(get(q3_122653, NM(1137), SITE(202821)), TX(3992)) ? (-0.6) : (no_122655 ? 1.3 : 0.4))), (((no_122655 || chain3_122654) || !truthy(get(q3_122653, NM(1137), SITE(202822)))) ? TX(4958) : TX(2))})); });
return undefined;
}
// live 191935
Value w23221(const Call& c) { Globals& G = *now_; (void)c;     Value p_122803 = c[0]; Value t_122804 = c[1]; Value q3_122805 = c[2]; 
Value s2_122806 = ({ const Value t300929 = ({ Value t300926; t300926 = ({ const Value t300928 = ({ const Value t300927 = get(q3_122805, NM(267), SITE(202984)); if (t300927.none()) goto L300925; get(t300927, NM(103), SITE(202985)); }); if (t300928.none()) goto L300925; get(t300928, NM(2212), SITE(202986)); }); L300925: t300926; }); truthy(t300929) ? t300929 : Value(object()); }); double all6_122807 = (truthy(({ const Value t300930 = get(s2_122806, NM(101), SITE(202987)); !truthy(t300930) ? t300930 : Value(!equal(get(s2_122806, NM(101), SITE(202988)), TX(3240))); })) ? 402.34 : 400.0); Value u_122808 = ({ const Value t300931[] = {q3_122805, t_122804, Value(0.1), Value(3.6)}; call(G.since_6653, undefined, t300931, uint32_t(4)); }); double v_122809 = (all6_122807 - ((1.0 - num(u_122808)) * 9.6)); double y_122810 = (num(get(q3_122805, NM(552), SITE(202989))) / 2.0);
(void)({ const Value t300932 = p_122803; ({ const Value t300933[] = {Value(0.36), Value((y_122810 - 0.3)), Value(0.24), Value(0.0), TX(18361), Value(0.028)}; invoke(t300932, NM(171), SITE(202990), t300933, uint32_t(6)); }); });
(void)({ const Value t300934 = p_122803; ({ const Value t300935[] = {Value(0.36), Value((y_122810 - 0.3)), Value(0.24), Value(0.0), TX(18604), Value(0.003)}; invoke(t300934, NM(171), SITE(202991), t300935, uint32_t(6)); }); });
{ double i_122813 = 0.0;
for (; (i_122813 < 6.0); (i_122813 = (i_122813 + 1.0))) {
{
double a3_122814 = (((-v_122809) * 4.0) + ((i_122813 * M_PI) / 3.0));
(void)({ const Value t300937 = p_122803; ({ const Value t300938[] = {listed({listed({Value(0.36), Value((y_122810 - 0.3))}), listed({Value((0.36 + (0.225 * num(({ const Value t300939[] = {Value(a3_122814)}; call(G.cos11_6608, undefined, t300939, uint32_t(1)); }))))), Value(((y_122810 - 0.3) + (0.225 * num(({ const Value t300940[] = {Value(a3_122814)}; call(G.sin12_6607, undefined, t300940, uint32_t(1)); })))))})}), TX(4471), Value(0.008)}; invoke(t300937, NM(117), SITE(202992), t300938, uint32_t(3)); }); });
}
} }
(void)({ const Value t300941 = p_122803; ({ const Value t300942[] = {listed({listed({Value(0.36), Value((y_122810 - 0.3))}), listed({Value(0.4), Value((y_122810 + 0.5))})}), TX(1842), Value(0.03)}; invoke(t300941, NM(496), SITE(202993), t300942, uint32_t(3)); }); });
(void)({ const Value t300943 = p_122803; ({ const Value t300944[] = {Value(0.2), Value((y_122810 - 0.035)), Value(0.34), Value(0.13), TX(4786), G.INK22_6604, Value(0.016), Value(0.003)}; invoke(t300943, NM(61), SITE(202994), t300944, uint32_t(8)); }); });
Value T6_122811 = ({ const Value t300947 = ({ const Value t300945 = Value(v_122809); ({ const Value t300946[] = {Value(2.0)}; invoke(t300945, NM(437), SITE(202995), t300946, uint32_t(1)); }); }); ({ const Value t300948[] = {Value(6.0), TX(10)}; invoke(t300947, NM(1203), SITE(202996), t300948, uint32_t(2)); }); });
double a2_122812 = 0.222;
for (Walk t300949(T6_122811); t300949.next();) { Value c2_122815 = t300949.now();
{
if (equal(c2_122815, TX(2884))) {
{
(void)({ const Value t300950 = p_122803; ({ const Value t300951[] = {Value((a2_122812 + 0.004)), Value((y_122810 - 0.004)), Value(0.005), TX(18146), Value(0.0)}; invoke(t300950, NM(171), SITE(202997), t300951, uint32_t(5)); }); });
(void)(a2_122812 = (a2_122812 + 0.014));
continue;
}
}
(void)({ const Value t300952 = p_122803; ({ const Value t300953[] = {Value(a2_122812), Value((y_122810 - 0.015)), Value(0.05), Value(0.09), ({ const Value t300954 = p_122803; ({ const Value t300955[] = {Value(0.0), Value((y_122810 - 0.015)), Value(0.0), Value((y_122810 + 0.075)), listed({Value(0.0), TX(16761)}), listed({Value(0.5), TX(16876)}), listed({Value(1.0), TX(16761)})}; invoke(t300954, NM(127), SITE(202998), t300955, uint32_t(7)); }); }), G.INK22_6604, Value(0.003), Value(0.002)}; invoke(t300952, NM(61), SITE(202999), t300953, uint32_t(8)); }); });
(void)({ const Value t300956 = p_122803; ({ const Value t300957[] = {c2_122815, Value((a2_122812 + 0.025)), Value((y_122810 + 0.004)), Value(0.076), ((a2_122812 > 0.4) ? TX(18206) : TX(5700))}; invoke(t300956, NM(174), SITE(203000), t300957, uint32_t(5)); }); });
(void)(a2_122812 = (a2_122812 + 0.055));
}
}
(void)f6786(p_122803, TX(4985), Value(0.64), Value((y_122810 + 0.19)), Value(0.3), 0.95, ({ Obj* t300958 = object(2); copyInto(t300958, get(G.CUFF_6657, NM(4472), SITE(203001))); t300958->put(NM(370), Value((-1.0))); Value{t300958}; }));
return undefined;
}
// function 192173
Value w23264(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value E2_122942 = c.fn->held_()[0]; const Value t_122944 = c.fn->held_()[1];  Value p2_122948 = c[0]; 
if (truthy(get(E2_122942, NM(3415), SITE(203261)))) {
(void)({ Arr* t301287 = array(3); t301287->push(p2_122948); spread(t301287, get(E2_122942, NM(3415), SITE(203262))); t301287->push(t_122944); const Value t301287r = call(G.pennant_6621, undefined, t301287->a, uint32_t(t301287->n)); keep(t301287); t301287r; });
}
(void)({ const Value t301288 = E2_122942; ({ const Value t301289[] = {p2_122948, t_122944, self}; invoke(t301288, NM(779), SITE(203263), t301289, uint32_t(3)); }); });
if (truthy(({ const Value t301290 = get(E2_122942, NM(2513), SITE(203264)); !truthy(t301290) ? t301290 : Value(!truthy(get(self, NM(778), SITE(203265)))); }))) {
{
(void)({ const Value t301291[] = {p2_122948, t_122944, element(get(E2_122942, NM(2513), SITE(203266)), 0.0), element(get(E2_122942, NM(2513), SITE(203267)), 1.0), ({ const Value t301292 = element(get(E2_122942, NM(2513), SITE(203268)), 2.0); truthy(t301292) ? t301292 : Value(0.22); }), ({ const Value t301293 = element(get(E2_122942, NM(2513), SITE(203269)), 3.0); truthy(t301293) ? t301293 : Value(1.7); })}; call(G.moth_6601, undefined, t301291, uint32_t(6)); });
}
}
return undefined;
}
// course 192480
Value w23305(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_123032 = c[0]; 
Value q2_123033 = ({ const Value t301681 = get(self, NM(833), SITE(203684)); ({ const Value t301682[] = {id_123032}; invoke(t301681, NM(75), SITE(203685), t301682, uint32_t(1)); }); });
if (!truthy(q2_123033)) {
{
Value course2_123034 = ({ const Value t301683[] = {id_123032}; call(G.courseOf_5312, undefined, t301683, uint32_t(1)); }); Value t_123035 = f5517(course2_123034, MISSING);
(void)({ const Value t301684 = get(self, NM(833), SITE(203686)); ({ const Value t301685[] = {id_123032, (q2_123033 = ({ Obj* t301686 = object(4); t301686->put(NM(1831), course2_123034); t301686->put(NM(1565), ({ const Value t301687[] = {course2_123034, get(course2_123034, NM(515), SITE(203687))}; construct(G.Track2_5638, t301687, uint32_t(2)); })); copyInto(t301686, t_123035); t301686->put(NM(2090), ({ const Value t301688[] = {f5522(course2_123034, MISSING)}; call(G.ways_5486, undefined, t301688, uint32_t(1)); })); Value{t301686}; }))}; invoke(t301684, NM(76), SITE(203688), t301685, uint32_t(2)); }); });
}
}
return q2_123033;
}
// j 193049
double f23427(double a2_123479, double k_123480, Value t_123474) { Globals& G = *now_; if (missing(k_123480)) k_123480 = 1.0; 
return ((0.008 * k_123480) * num(({ const Value t302650[] = {Value(((num(t_123474) * 9.0) + a2_123479))}; call(G.sin13_6690, undefined, t302650, uint32_t(1)); })));
}
// over 193138
Value w23436(const Call& c) { (void)c;   const Value W9_123498 = c.fn->held_()[0];  Value p_123504 = c[0]; Value t_123505 = c[1]; 
if (less(t_123505, Value(0.5), 1)) {
(void)({ const Value t302747 = p_123504; ({ const Value t302748[] = {Value((num(W9_123498) - 1.92)), Value(1.65), Value(0.5), listed({Value(90.0), Value(230.0), Value(150.0)}), Value(0.7)}; invoke(t302747, NM(470), SITE(204333), t302748, uint32_t(5)); }); });
}
return undefined;
}
// function 193651
Value w23523(const Call& c) { (void)c;   const Value c2_123659 = c.fn->held_()[0];  Value x_123665 = c[0]; 
return Value(({ Value t303424 = get(x_123665, NM(80), SITE(204963)); equal(t303424, get(c2_123659, NM(670), SITE(204964))); }));
}
// function 193862
Value w23587(const Call& c) { (void)c;   const Value car3_123800 = c.fn->held_()[0];  Value c2_123809 = c[0]; 
return Value(!equal(c2_123809, car3_123800));
}
// function 194452
Value w23739(const Call& c) { Globals& G = *now_; (void)c;      
return Value(!truthy(call(G.racing_6817, undefined, nullptr, uint32_t(0))));
}
// function 194538
Value w23749(const Call& c) { Globals& G = *now_; (void)c;   const Value g_124105 = c.fn->held_()[0]; const Value k_124106 = c.fn->held_()[1];  Value __124107 = c[0]; Value n3_124108 = c[1]; 
return ({ const Value t304962[] = {g_124105, Value((num(n3_124108) * num(k_124106)))}; call(G.along2_5183, undefined, t304962, uint32_t(2)); });
}
// function 195132
Value w23788(const Call& c) { Globals& G = *now_; (void)c;     Value e_124186 = c[0]; 
if (G.passing_6863) {
return undefined;
}
(void)(G.given2_6870 = null);
(void)({ const Value t305420 = G.eaten_6866; ({ const Value t305421[] = {get(e_124186, NM(2575), SITE(206984))}; invoke(t305420, NM(115), SITE(206985), t305421, uint32_t(1)); }); });
if (truthy(({ const Value t305425 = call(G.ended_6840, undefined, nullptr, uint32_t(0)); truthy(t305425) ? t305425 : Value((({ Value t305422 = get(e_124186, NM(3890), SITE(206986)); !equal(t305422, G.body2_6766); }) && !truthy(({ const Value t305423 = get(e_124186, NM(3890), SITE(206987)); ({ const Value t305424[] = {TX(5193)}; invoke(t305423, NM(2614), SITE(206988), t305424, uint32_t(1)); }); })))); }))) {
return undefined;
}
Value b_124187 = ({ const Value t305426 = get(e_124186, NM(3890), SITE(206989)); ({ const Value t305427[] = {TX(19233)}; invoke(t305426, NM(2614), SITE(206990), t305427, uint32_t(1)); }); });
if (truthy((truthy(b_124187) ? ({ const Value t305433 = get(b_124187, NM(2612), SITE(206991)); truthy(t305433) ? t305433 : ({ const Value t305432 = ({ const bool t305430 = equal(get(b_124187, NM(80), SITE(206992)), TX(490)); !t305430 ? Value(t305430) : ({ const Value t305428 = get(b_124187, NM(18), SITE(206993)); ({ const Value t305429[] = {TX(5130)}; invoke(t305428, NM(2097), SITE(206994), t305429, uint32_t(1)); }); }); }); !truthy(t305432) ? t305432 : Value((std::fabs(num(({ const Value t305431 = get(get(G.host4_6773, NM(219), SITE(206995)), NM(1992), SITE(206996)); truthy(t305431) ? t305431 : Value(0.0); }))) < 4.0)); }); }) : ({ const Value t305434 = get(e_124186, NM(3890), SITE(206997)); ({ const Value t305435[] = {TX(19234)}; invoke(t305434, NM(2614), SITE(206998), t305435, uint32_t(1)); }); })))) {
return undefined;
}
Value to2_124188 = f6851(e_124186);
if (!truthy(to2_124188)) {
return undefined;
}
(void)({ const Value t305436 = e_124186; invoke(t305436, NM(2574), SITE(206999), nullptr, uint32_t(0)); });
(void)({ const Value t305437 = e_124186; invoke(t305437, NM(3912), SITE(207000), nullptr, uint32_t(0)); });
if (!truthy(b_124187)) {
{
(void)({ const Value t305438 = G.eaten_6866; ({ const Value t305439[] = {get(e_124186, NM(2575), SITE(207001))}; invoke(t305438, NM(307), SITE(207002), t305439, uint32_t(1)); }); });
return ({ const Value t305440[] = {to2_124188, e_124186}; call(G.handTo_6864, undefined, t305440, uint32_t(2)); });
}
}
(void)call(G.stays_6874, undefined, nullptr, uint32_t(0));
(void)(G.maybe_6867 = made(SHAPE(3283), {b_124187, to2_124188, e_124186, ({ const Value t305441[] = {e_124186}; call(G.fingerTime_51, undefined, t305441, uint32_t(1)); }), ({ const Value t305442[] = {Value(function(w23789, "", 0, {}, 2)), Value(G.HELD3_6865)}; call(global(NM(223), SITE(207003)), undefined, t305442, uint32_t(2)); })}));
(void)({ const Value t305443 = get(b_124187, NM(18), SITE(207004)); ({ const Value t305444[] = {TX(3233)}; invoke(t305443, NM(307), SITE(207005), t305444, uint32_t(1)); }); });
return undefined;
}
// keyUp 195542
Value w23844(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(G.keyT_6939)) {
{
(void)({ const Value t305774[] = {G.keyT_6939}; call(global(NM(1335), SITE(207336)), undefined, t305774, uint32_t(1)); });
(void)(G.keyT_6939 = Value(0.0));
if (equal(G.keyIs_6940, TX(3027))) {
if (truthy(call(G.easy_6963, undefined, nullptr, uint32_t(0)))) { (void)({ const Value t305775[] = {Value(true)}; call(G.crank7_6953, undefined, t305775, uint32_t(1)); });
 } else { (void)({ const Value t305776[] = {Value(false)}; call(G.power_6945, undefined, t305776, uint32_t(1)); });
 }
} else {
if (equal(G.keyIs_6940, TX(3561))) {
(void)({ const Value t305777[] = {TX(19254), TX(2), Value(1500.0)}; call(G.say4_8494, undefined, t305777, uint32_t(3)); });
}
}
}
}
if (truthy(({ const Value t305778 = G.cranking_6952; !truthy(t305778) ? t305778 : Value(!truthy(call(G.easy_6963, undefined, nullptr, uint32_t(0)))); }))) {
{
(void)({ const Value t305779[] = {Value(false)}; call(G.crank7_6953, undefined, t305779, uint32_t(1)); });
if (((equal(G.keyIs_6940, TX(3027)) && ({ double t305782 = ({ Value t305781 = ({ const Value t305780 = global(NM(218), SITE(207337)); invoke(t305780, NM(219), SITE(207338), nullptr, uint32_t(0)); }); (num(t305781) - num(G.keyAt_6941)); }); (t305782 < G.TAP2_6938); })) && !less(get(get(G.host4_6773, NM(219), SITE(207339)), NM(2543), SITE(207340)), Value(0.0), 1))) {
(void)({ const Value t305783[] = {Value(false)}; call(G.power_6945, undefined, t305783, uint32_t(1)); });
}
}
}
(void)(G.keyIs_6940 = TX(2));
return undefined;
}
// noBack 195621
Value w23861(const Call& c) { Globals& G = *now_; (void)c;     Value t_124255 = c[0]; 
return Value(((((!!truthy(get(G.S43_6792, NM(1905), SITE(207394))) && equal(get(G.S43_6792, NM(1230), SITE(207395)), TX(52))) && equal(get(t_124255, NM(38), SITE(207396)), Value(0.0))) && !truthy(G.back5_6954)) && !truthy(({ const bool t305841 = equal(get(t_124255, NM(1913), SITE(207397)), Value(0.0)); !t305841 ? Value(t305841) : get(({ const Value t305840[] = {get(t_124255, NM(2633), SITE(207398))}; call(G.beams2_4559, undefined, t305840, uint32_t(1)); }), NM(159), SITE(207399)); }))));
}
// function 195695
Value w23884(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_124263 = c.fn->held_()[0];   
(void)(G.woke_6975 = ({ const Value t305915 = global(NM(218), SITE(207469)); invoke(t305915, NM(219), SITE(207470), nullptr, uint32_t(0)); }));
if (truthy(({ const bool t305918 = equal(q2_124263, TX(14103)); !t305918 ? Value(t305918) : ({ const Value t305916 = get(G.body2_6766, NM(18), SITE(207471)); ({ const Value t305917[] = {TX(5059)}; invoke(t305916, NM(2097), SITE(207472), t305917, uint32_t(1)); }); }); }))) {
(void)call(G.peek_6976, undefined, nullptr, uint32_t(0));
}
return undefined;
}
// controls 196376
Value w24047(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t306869[] = {made(SHAPE(3293), {({ Obj* t306870 = object(2); copyInto(t306870, G.CONTROLS_6790); copyInto(t306870, ({ const Value t306871[] = {get(G.S43_6792, NM(2577), SITE(208300)), G.ELSE2_7088}; call(G.only_7089, undefined, t306871, uint32_t(2)); })); Value{t306870}; })})}; call(G.put6_7083, undefined, t306869, uint32_t(1)); });
(void)({ const Value t306872 = G.store4_5158; ({ const Value t306873[] = {TX(31), Value(object())}; invoke(t306872, NM(76), SITE(208301), t306873, uint32_t(2)); }); });
(void)f6903();
(void)f6868();
return undefined;
}
// function 196386
Value w24056(const Call& c) { Globals& G = *now_; (void)c;     Value k_124514 = c[0]; 
return Value(({ Value t306905 = element(get(G.S43_6792, NM(2577), SITE(208333)), k_124514); equal(t306905, element(G.CONTROLS_6790, k_124514)); }));
}
// turn 197030
Value w24146(const Call& c) { Globals& G = *now_; (void)c;     Value v_124600 = c[0]; 
return ({ const Value t307449 = G.host4_6773; ({ const Value t307450[] = {TX(1600), made(SHAPE(107), {v_124600})}; invoke(t307449, NM(2539), SITE(208813), t307450, uint32_t(2)); }); });
}
void endOf13() {}
extern const Place PLACES13[] = {{(const void*)f2, "draw.js:31 speak"},
{(const void*)f23, "leafwork.js:31 sprig"},
{(const void*)f168, "carforms.js:389 cast"},
{(const void*)w216, "bones.js:90 function"},
{(const void*)f221, "carvents.js:44 vent"},
{(const void*)w231, "carpipes.js:26 function"},
{(const void*)f307, "carart.js:1518 glow4"},
{(const void*)f321, "carart.js:1544 seam"},
{(const void*)w396, "mould.js:31 wire2"},
{(const void*)w404, "mould.js:35 function"},
{(const void*)f536, "alpsview.js:13 chalet"},
{(const void*)w664, "road.js:143 function"},
{(const void*)f746, "road.js:192 put7"},
{(const void*)w792, "roadkit.js:58 function"},
{(const void*)w828, "townfolk.js:32 function"},
{(const void*)w835, "townfolk.js:50 function"},
{(const void*)w861, "shadows.js:37 function"},
{(const void*)w895, "roadcars.js:98 function"},
{(const void*)w896, "roadcars.js:101 function"},
{(const void*)f922, "roadcount.js:51 crowd2"},
{(const void*)f966, "figure.js:159 area6"}, {(const void*)w966, "figure.js:159 area6"},
{(const void*)w1001, "figure.js:207 bowl"},
{(const void*)w1058, "figure.js:214 spraygun"},
{(const void*)f1161, "wildkin.js:119 legs"},
{(const void*)w1194, "stationroom.js:70 drawRoom"},
{(const void*)w1220, "stationroom.js:100 function"},
{(const void*)w1313, "restplace.js:48 function"},
{(const void*)w1356, "stationlocal.js:58 function"},
{(const void*)w1367, "stationlocal.js:62 function"},
{(const void*)g1500, "stationlocal.js:144 function"}, {(const void*)w1500, "stationlocal.js:144 function"},
{(const void*)g1523, "stationlocal.js:161 function"}, {(const void*)w1523, "stationlocal.js:161 function"},
{(const void*)w1552, "stationwild.js:17 function"},
{(const void*)w1585, "stationwild.js:30 function"},
{(const void*)g1633, "stationwild.js:54 function"}, {(const void*)w1633, "stationwild.js:54 function"},
{(const void*)g1817, "stationplays.js:21 bring"}, {(const void*)w1817, "stationplays.js:21 bring"},
{(const void*)g1841, "stationmoon.js:14 function"}, {(const void*)w1841, "stationmoon.js:14 function"},
{(const void*)g1858, "stationmoon.js:20 function"}, {(const void*)w1858, "stationmoon.js:20 function"},
{(const void*)w1859, "stationmoon.js:20 function"},
{(const void*)w1873, "stationmoon.js:25 function"},
{(const void*)w1935, "stationlife.js:236 function"},
{(const void*)f2013, "clouds.js:247 put7"},
{(const void*)w2074, "outside.js:17 function"},
{(const void*)w2099, "roadcut.js:30 function"},
{(const void*)f2352, "roadview.js:460 base_"},
{(const void*)f2508, "roadview.js:747 high4"},
{(const void*)w2606, "roadview.js:206 function"},
{(const void*)w2617, "roadview.js:218 keep"},
{(const void*)w2698, "roadview.js:778 function"},
{(const void*)w2714, "roadview.js:916 function"},
{(const void*)f2938, "nevadacanyon.js:47 f3"},
{(const void*)f2962, "nevadacity.js:141 digger"},
{(const void*)w3376, "floridaplaces.js:128 function"},
{(const void*)f3443, "mooncity.js:38 hanging"},
{(const void*)f3574, "mooncity.js:186 y"},
{(const void*)f3604, "mooncity.js:228 streetGlass"},
{(const void*)f3658, "moonlockview.js:37 lockWalls"},
{(const void*)w3768, "japankit.js:124 function"},
{(const void*)w3824, "japantokyo.js:58 function"},
{(const void*)w3826, "japantokyo.js:58 function"},
{(const void*)w3827, "japantokyo.js:61 function"},
{(const void*)w3845, "japantokyo.js:105 function"},
{(const void*)w3850, "japantokyo.js:124 function"},
{(const void*)w3945, "japantowns.js:24 function"},
{(const void*)f4021, "japanroad.js:21 masts"},
{(const void*)f4028, "japanroad.js:34 H7"},
{(const void*)f4040, "japanview.js:11 either3"},
{(const void*)w4116, "bridges.js:48 function"},
{(const void*)w4172, "earth.js:82 function"},
{(const void*)w4175, "earth.js:83 function"},
{(const void*)f4202, "earth.js:100 share9"}, {(const void*)w4202, "earth.js:100 share9"},
{(const void*)w4305, "sown.js:48 function"},
{(const void*)w4416, "borewall.js:45 function"},
{(const void*)f4423, "borewall.js:57 flag3"},
{(const void*)f4430, "fans.js:31 dk"},
{(const void*)w4575, "form3.js:21 function"},
{(const void*)w4597, "form3.js:69 function"},
{(const void*)w4705, "form3.js:178 function"},
{(const void*)w4709, "form3.js:179 function"},
{(const void*)f4901, "gate.js:19 h4"},
{(const void*)f4991, "wetland.js:13 W9"},
{(const void*)w5046, "skin.js:32 function"},
{(const void*)w5067, "solid.js:13 draw"},
{(const void*)f5100, "solid.js:45 uH"}, {(const void*)w5100, "solid.js:45 uH"},
{(const void*)w5124, "solid.js:65 function"},
{(const void*)f5200, "solid.js:100 tex3"}, {(const void*)w5200, "solid.js:100 tex3"},
{(const void*)f5239, "solid.js:145 add_"},
{(const void*)w5604, "builder.js:14 function"},
{(const void*)w5666, "builder.js:135 function"},
{(const void*)f5706, "story.js:570 heard"}, {(const void*)w5706, "story.js:570 heard"},
{(const void*)f5793, "career.js:291 ladderWithout"},
{(const void*)f5827, "career.js:414 whoSells"},
{(const void*)f5861, "career.js:534 finish"},
{(const void*)w5984, "career.js:930 function"},
{(const void*)w5991, "career.js:933 function"},
{(const void*)w6173, "shopollie.js:66 function"},
{(const void*)w6199, "shopollie.js:94 function"},
{(const void*)w6221, "shopollie.js:144 function"},
{(const void*)w6231, "shopdrive.js:23 function"},
{(const void*)w6257, "shopdrive.js:42 function"},
{(const void*)w6271, "shopdrive.js:51 function"},
{(const void*)w6300, "shophome.js:57 function"},
{(const void*)w6517, "shopshed.js:294 at"},
{(const void*)w6571, "shopacts.js:39 function"},
{(const void*)w6737, "shopbig.js:34 function"},
{(const void*)w6749, "shopbig.js:52 view"},
{(const void*)w6961, "units.js:24 fuel"},
{(const void*)w7040, "draw.js:199 thirsty"},
{(const void*)w7072, "draw.js:252 worry"},
{(const void*)w7075, "draw.js:255 function"},
{(const void*)f7105, "draw.js:292 at19"},
{(const void*)f7121, "draw.js:308 pos"},
{(const void*)f7156, "draw.js:380 X"},
{(const void*)w7266, "dials2.js:269 back"},
{(const void*)w7271, "dials2.js:287 live"},
{(const void*)w7472, "dials.js:211 X"},
{(const void*)w7489, "dials.js:270 live"},
{(const void*)w7519, "dials.js:332 live"},
{(const void*)w7623, "dials.js:464 function"},
{(const void*)w7635, "dials.js:525 each"},
{(const void*)w7650, "dials.js:566 marks"},
{(const void*)w7666, "dials.js:605 bed3"},
{(const void*)w7675, "clocks.js:8 blend"},
{(const void*)w7894, "roadshape.js:17 base"},
{(const void*)w8057, "threewheel.js:44 rear"},
{(const void*)w8102, "traffic.js:61 hole"},
{(const void*)w8160, "traffic.js:186 back"},
{(const void*)w8474, "eight.js:79 bonnet"},
{(const void*)w8629, "carpipes.js:18 split2"},
{(const void*)w8711, "young.js:11 function"},
{(const void*)w8870, "street.js:102 draw"},
{(const void*)w9012, "cars3.js:37 scales"},
{(const void*)w9161, "hoods.js:46 draw"},
{(const void*)w9345, "cars2.js:21 door"},
{(const void*)w9368, "blades.js:41 room"},
{(const void*)w9378, "many.js:27 function"},
{(const void*)w9411, "germanykit.js:69 mirror3"},
{(const void*)w9524, "germanyview.js:130 dykewalk"},
{(const void*)w9541, "germanchurches.js:29 draw"},
{(const void*)w9628, "peoples.js:21 ea"},
{(const void*)w9676, "pumproofs.js:39 function"},
{(const void*)w9817, "alpsview.js:86 function"},
{(const void*)w9843, "alpsview.js:140 bees"},
{(const void*)w9903, "germanysights.js:66 tallship"},
{(const void*)w9920, "germanysights.js:97 conveyor"},
{(const void*)w9960, "germanysights.js:172 function"},
{(const void*)w9979, "germanyland.js:25 function"},
{(const void*)w9981, "germanyland.js:26 fruit"},
{(const void*)f10017, "germanyland.js:70 on14"}, {(const void*)w10017, "germanyland.js:70 on14"},
{(const void*)w10062, "germanyregions.js:18 species"},
{(const void*)w10084, "germanylittles.js:12 inside4"},
{(const void*)w10135, "germanylittles.js:103 function"},
{(const void*)w10290, "townfolk.js:30 function"},
{(const void*)w10377, "roadlean.js:14 tipOf"},
{(const void*)w10396, "roadfine.js:47 function"},
{(const void*)w10397, "roadfine.js:47 tuk"},
{(const void*)w10606, "roadroom.js:34 asphalt"},
{(const void*)w10735, "roadcount.js:31 fieldwork"},
{(const void*)w10843, "roadage.js:53 function"},
{(const void*)w10922, "roadage.js:153 function"},
{(const void*)w10963, "figure.js:22 thumb"},
{(const void*)w10986, "figure.js:46 sittalk"},
{(const void*)w11094, "fauna.js:111 foot_"},
{(const void*)w11132, "roadbeasts.js:33 reach3"},
{(const void*)w11179, "moonsuit.js:17 coat"},
{(const void*)f11315, "roadstop.js:164 past"},
{(const void*)w11319, "roadstop.js:168 function"},
{(const void*)w11326, "roadstop.js:188 merge"},
{(const void*)w11354, "stationlocal.js:20 stall"},
{(const void*)g11404, "stationplays.js:20 function"}, {(const void*)w11404, "stationplays.js:20 function"},
{(const void*)g11410, "stationplays.js:78 function"}, {(const void*)w11410, "stationplays.js:78 function"},
{(const void*)g11427, "stationplays.js:90 function"}, {(const void*)w11427, "stationplays.js:90 function"},
{(const void*)g11436, "stationplays.js:96 function"}, {(const void*)w11436, "stationplays.js:96 function"},
{(const void*)g11453, "stationplays.js:106 function"}, {(const void*)w11453, "stationplays.js:106 function"},
{(const void*)w11597, "stationlife.js:151 stories"},
{(const void*)w11651, "stationlife.js:213 function"},
{(const void*)w11659, "stationlife.js:220 one"},
{(const void*)w11668, "stationlife.js:229 function"},
{(const void*)w11715, "stationlife.js:263 cone"},
{(const void*)f11791, "roadherd.js:40 see3"},
{(const void*)w11863, "shopthings.js:1 plant"},
{(const void*)w11939, "cloudpaint.js:199 rad"},
{(const void*)w12148, "weatherview.js:64 herd"},
{(const void*)w12177, "weatherview.js:122 mirror"},
{(const void*)w12196, "shopthings.js:5 clamp9"},
{(const void*)w12202, "shopthings.js:21 at"},
{(const void*)w12249, "shopthings.js:95 function"},
{(const void*)w12262, "shopthings.js:108 television"},
{(const void*)w12295, "shopthings.js:136 pan2"},
{(const void*)w12307, "shopwrecks.js:6 hex4"},
{(const void*)w12345, "shopwrecks.js:102 function"},
{(const void*)w12414, "roaddust.js:78 function"},
{(const void*)w12431, "roadpaint.js:14 baseOf"},
{(const void*)w12552, "roadview.js:166 function"},
{(const void*)w12597, "alpssights.js:55 function"},
{(const void*)w12873, "nevadaview.js:28 stick"},
{(const void*)w12905, "nevadaview.js:145 function"},
{(const void*)w12914, "nevadaview.js:172 function"},
{(const void*)w12922, "nevadaview.js:196 city"},
{(const void*)w13130, "nevadacanyon.js:29 function"},
{(const void*)w13184, "nevadasights.js:42 function"},
{(const void*)f13209, "nevadasights.js:68 y"},
{(const void*)w13271, "nevadasights.js:141 hillletter"},
{(const void*)w13327, "nevadalittles.js:38 milepin"},
{(const void*)w13357, "nevadalittles.js:83 conjurer"},
{(const void*)w13396, "nevadalittles.js:128 snowboarders"},
{(const void*)w13399, "nevadalittles.js:131 jetwatchers"},
{(const void*)w13438, "nevadalittles.js:176 beehives"},
{(const void*)w13440, "nevadalittles.js:180 cattletrail"},
{(const void*)w13474, "nevadacity.js:51 function"},
{(const void*)w13531, "nevada.js:91 function"},
{(const void*)w13538, "africaplants.js:7 cushion2"},
{(const void*)w13545, "africaplants.js:16 thorn"},
{(const void*)w13615, "africalittles.js:17 basin"},
{(const void*)w13648, "africalittles.js:44 jackal"},
{(const void*)w13723, "africaview.js:12 rocks2"},
{(const void*)w13876, "africamarket.js:28 shoes"},
{(const void*)w14047, "asiaview.js:330 bigmarket"},
{(const void*)w14240, "africaplaces.js:17 roll2"},
{(const void*)w14336, "africaplaces.js:213 caravan"},
{(const void*)w14357, "africa.js:8 function"},
{(const void*)w14504, "asia.js:11 wood2"},
{(const void*)w14585, "floridaview.js:62 either"},
{(const void*)w14639, "floridaview.js:195 whitechapel"},
{(const void*)w14888, "floridaplaces.js:254 manatees"},
{(const void*)w14897, "floridaplaces.js:266 storks"},
{(const void*)w14979, "florida.js:46 function"},
{(const void*)f15062, "moonplace.js:42 out10"},
{(const void*)w15090, "moonstamp.js:54 function"},
{(const void*)w15250, "mooncity.js:90 PLAY2"},
{(const void*)f15328, "moonlockview.js:73 p"}, {(const void*)w15328, "moonlockview.js:73 p"},
{(const void*)w15404, "moonrest.js:9 function"},
{(const void*)w15455, "dreamview.js:126 rocketgarden"},
{(const void*)w15467, "dreamview.js:147 footprints"},
{(const void*)w15526, "japankit.js:21 meadow2"},
{(const void*)w15559, "japankit.js:96 twigs"},
{(const void*)w15752, "japanplaces.js:96 reflect"},
{(const void*)w15924, "japan.js:4 day16"},
{(const void*)w15979, "track.js:16 grow"},
{(const void*)w16031, "stamps.js:27 function"},
{(const void*)f16053, "stamps.js:59 plain_"},
{(const void*)w16060, "stamps.js:77 function"},
{(const void*)w16078, "bridges.js:8 function"},
{(const void*)w16079, "bridges.js:36 winds"},
{(const void*)w16103, "gorge.js:28 function"},
{(const void*)w16117, "terraces.js:4 mul2"},
{(const void*)w16138, "roofs.js:43 function"},
{(const void*)w16179, "roofs.js:120 tube"},
{(const void*)w16271, "sites.js:36 crowd"},
{(const void*)w16436, "canyon.js:33 grey"},
{(const void*)w16480, "close.js:21 put"},
{(const void*)f16546, "moon.js:69 V5"},
{(const void*)w16654, "moon.js:155 crane"},
{(const void*)w16664, "moon.js:157 belt"},
{(const void*)w16737, "moon.js:205 measure"},
{(const void*)w16757, "moon.js:235 function"},
{(const void*)w16773, "form3.js:7 area5"},
{(const void*)f16792, "form3.js:90 d"},
{(const void*)w16795, "form3.js:93 hull5"},
{(const void*)w16898, "lines.js:14 free"},
{(const void*)w17107, "scene.js:248 function"},
{(const void*)f17167, "scene.js:305 W9"},
{(const void*)w17229, "scene.js:384 function"},
{(const void*)w17249, "scene.js:427 W9"},
{(const void*)w17308, "sky.js:65 function"},
{(const void*)w17358, "solid.js:4 sheet5"},
{(const void*)w17461, "mirror.js:3 born"},
{(const void*)w17474, "mirror.js:21 tidy"},
{(const void*)w17593, "yard.js:33 list"},
{(const void*)w17800, "view.js:174 function"},
{(const void*)w17813, "view.js:200 shade"},
{(const void*)w17826, "cab.js:19 seat2"},
{(const void*)f17887, "glass.js:57 R6"},
{(const void*)w17896, "glass.js:88 dot"},
{(const void*)w17912, "crash.js:1 bag"},
{(const void*)w17925, "heat.js:17 draw"},
{(const void*)w17927, "scene.js:15 clamp20"},
{(const void*)w17969, "scene.js:152 helmOff"},
{(const void*)w18087, "scene.js:617 cheer"},
{(const void*)w18097, "scene.js:644 function"},
{(const void*)w18120, "crash.js:42 outside"},
{(const void*)w18128, "crash.js:80 stop"},
{(const void*)w18146, "crash.js:122 rider"},
{(const void*)w18316, "garage.js:46 function"},
{(const void*)f18355, "rival.js:6 m3"},
{(const void*)w18361, "together.js:6 step4"},
{(const void*)w18425, "wheel.js:60 round"},
{(const void*)w18430, "pace.js:9 carOf"},
{(const void*)w18489, "eveningroad.js:14 not"},
{(const void*)w18607, "crowd.js:231 function"},
{(const void*)w18634, "crowd.js:269 chain"},
{(const void*)w18693, "surroundlife.js:43 function"},
{(const void*)w18701, "surroundlife.js:52 function"},
{(const void*)w18740, "surroundlife.js:93 function"},
{(const void*)w18790, "surroundlife.js:146 function"},
{(const void*)w18882, "surround.js:6 lim4"},
{(const void*)w18926, "surround.js:78 function"},
{(const void*)w19052, "surround.js:216 function"},
{(const void*)w19072, "surround.js:241 old3"},
{(const void*)w19082, "surround.js:252 function"},
{(const void*)w19117, "station.js:37 warm"},
{(const void*)w19166, "station.js:142 function"},
{(const void*)f19212, "station.js:225 rnd5"},
{(const void*)f19244, "radio.js:53 F6"},
{(const void*)f19401, "stage.js:119 line10"},
{(const void*)w19444, "venue.js:37 place_"},
{(const void*)f19545, "venue.js:168 poly2"},
{(const void*)w19653, "cast.js:7 function"},
{(const void*)w19683, "reins.js:32 moor"},
{(const void*)w19754, "tour.js:40 visit"},
{(const void*)w19821, "tour.js:212 above"},
{(const void*)w19827, "tour.js:222 function"},
{(const void*)w19853, "tour.js:260 on14"},
{(const void*)w19891, "tilt.js:13 function"},
{(const void*)f19925, "hello.js:30 $2"},
{(const void*)w19953, "hello.js:54 read"},
{(const void*)w20046, "others.js:45 mind"},
{(const void*)w20165, "story.js:122 act"},
{(const void*)w20177, "story.js:140 tease"},
{(const void*)w20221, "story.js:233 ask"},
{(const void*)w20398, "roadwords.js:30 lines"},
{(const void*)w20449, "career.js:168 edgeOf4"},
{(const void*)w20481, "career.js:236 over22"},
{(const void*)w20487, "career.js:240 lastRuns"},
{(const void*)w20669, "career.js:546 need2"},
{(const void*)w20766, "career.js:641 level"},
{(const void*)w20822, "career.js:890 winterCar"},
{(const void*)w20922, "career.js:1019 function"},
{(const void*)w20954, "career.js:1041 engine"},
{(const void*)w20966, "career.js:1051 function"},
{(const void*)w20980, "career.js:1055 function"},
{(const void*)w21059, "careerrun.js:99 honk"},
{(const void*)w21076, "careerrun.js:128 function"},
{(const void*)w21145, "shopcar.js:8 draw"},
{(const void*)w21159, "shopcar.js:40 function"},
{(const void*)w21236, "shopollie.js:1 plan"},
{(const void*)w21268, "shopollie.js:31 kettle"},
{(const void*)w21338, "shopollie.js:116 function"},
{(const void*)w21377, "shopollie.js:181 at"},
{(const void*)w21480, "shopdrive.js:64 function"},
{(const void*)w21533, "shophome.js:77 function"},
{(const void*)w21535, "shophome.js:77 function"},
{(const void*)w21648, "shopshed.js:45 function"},
{(const void*)w21713, "shopshed.js:107 play"},
{(const void*)w21723, "shopshed.js:113 play"},
{(const void*)w21761, "shoppaint.js:5 S38"},
{(const void*)f21805, "shoplife.js:20 where"},
{(const void*)w21936, "shopvoice.js:28 echoOf"},
{(const void*)w22061, "shop.js:69 X"},
{(const void*)w22149, "shopview.js:43 swap"},
{(const void*)w22264, "shopfilm.js:43 function"},
{(const void*)w22274, "shopfilm.js:59 kept16"},
{(const void*)w22349, "firstplaces.js:122 function"},
{(const void*)w22384, "firstevening.js:32 hand3"},
{(const void*)w22428, "firstevening.js:126 outside"},
{(const void*)w22442, "firstevening.js:148 function"},
{(const void*)w22628, "weekcard.js:55 page3"},
{(const void*)w22670, "weekcard.js:102 live"},
{(const void*)w22767, "weekcard.js:170 live"},
{(const void*)w22830, "weekcard.js:214 function"},
{(const void*)w22907, "storyart.js:81 bike2"},
{(const void*)w22991, "storyart.js:124 live"},
{(const void*)w23038, "storyart.js:144 pier"},
{(const void*)w23100, "storyart.js:184 function"},
{(const void*)w23170, "storyart.js:208 live"},
{(const void*)w23221, "storyart.js:226 live"},
{(const void*)w23264, "storyart.js:268 function"},
{(const void*)w23305, "roadpages.js:22 course"},
{(const void*)f23427, "roadcards.js:87 j"},
{(const void*)w23436, "roadcards.js:99 over"},
{(const void*)w23523, "careerview.js:122 function"},
{(const void*)w23587, "careerview.js:192 function"},
{(const void*)w23739, "main.js:93 function"},
{(const void*)w23749, "main.js:114 function"},
{(const void*)w23788, "main.js:240 function"},
{(const void*)w23844, "main.js:297 keyUp"},
{(const void*)w23861, "main.js:305 noBack"},
{(const void*)w23884, "main.js:315 function"},
{(const void*)w24047, "main.js:471 controls"},
{(const void*)w24056, "main.js:473 function"},
{(const void*)w24146, "main.js:552 turn"},
{(const void*)endOf13, nullptr}};
extern const size_t PLACED13 = sizeof PLACES13 / sizeof(Place);
