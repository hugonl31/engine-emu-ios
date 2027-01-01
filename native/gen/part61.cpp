#include "game.hpp"
// sweep2 9107
Value f11(Value l_8632) { 
double a2_8633 = 0.0;
{ double i_8634 = 0.0; double j_8635 = (num(lengthOf(l_8632, SITE(94))) - 1.0);
for (; ({ double t147 = i_8634; less(Value(t147), lengthOf(l_8632, SITE(95)), 0); }); (void)(j_8635 = ({ const double t145 = i_8634; i_8634 = (t145 + 1.0); t145; }))) {
(void)(a2_8633 = ({ double t151 = a2_8633; (t151 + ({ double t150 = ({ Value t148 = element(element(l_8632, j_8635), 0.0); (num(t148) * num(element(element(l_8632, i_8634), 1.0))); }); (t150 - ({ Value t149 = element(element(l_8632, i_8634), 0.0); (num(t149) * num(element(element(l_8632, j_8635), 1.0))); })); })); }));
} }
return ((a2_8633 < 0.0) ? ({ const Value t152 = l_8632; invoke(t152, NM(59), SITE(96), nullptr, uint32_t(0)); }) : l_8632);
}
// V5 10813
double f73(Value y_9172) { 
return (((num(y_9172) / 26.0) + 1.0) / 2.0);
}
// cast 19287
Value f168(Value list5_9732, double W9_9733, double H7_9734, double s2_9735, double x02_9736, Value high4_9737) { Globals& G = *now_; 
Value out10_9738 = listed({({ const Value t2221[] = {Value((W9_9733 * H7_9734))}; construct(global(NM(205), SITE(1014)), t2221, uint32_t(1)); }), ({ const Value t2222[] = {Value((W9_9733 * H7_9734))}; construct(global(NM(205), SITE(1015)), t2222, uint32_t(1)); }), null, null});
for (Walk t2223(list5_9732); t2223.next();) { Value f3_9739 = t2223.now();
{
if (equal(get(f3_9739, NM(83), SITE(1016)), TX(195))) {
{
(void)({ const Value t2224 = listed({get(f3_9739, NM(152), SITE(1017)), get(f3_9739, NM(214), SITE(1018))}); put(out10_9738, Value(3.0), t2224); t2224; });
continue;
}
}
if (!truthy(({ const Value t2225 = regex(TX(196), ""); ({ const Value t2226[] = {get(f3_9739, NM(83), SITE(1019))}; invoke(t2225, NM(72), SITE(1020), t2226, uint32_t(1)); }); }))) {
continue;
}
if (equal(get(f3_9739, NM(83), SITE(1021)), TX(197))) {
(void)({ const Value t2228 = out10_9738; const Value t2229 = Value(2.0); Value t2227 = element(t2228, t2229); if (!truthy(t2227)) { t2227 = ({ const Value t2230[] = {Value((W9_9733 * H7_9734))}; construct(global(NM(205), SITE(1022)), t2230, uint32_t(1)); }); put(t2228, t2229, t2227); } t2227; });
}
(void)f161(f3_9739, W9_9733, H7_9734, s2_9735, x02_9736, high4_9737, element(out10_9738, ({ Value t2231 = made(SHAPE(13), {Value(0.0), Value(1.0), Value(2.0)}); element(t2231, get(f3_9739, NM(83), SITE(1023))); })));
}
}
for (Walk t2232(list5_9732); t2232.next();) { Value f3_9740 = t2232.now();
if ((equal(get(f3_9740, NM(83), SITE(1024)), TX(198)) || equal(get(f3_9740, NM(83), SITE(1025)), TX(113)))) {
for (Walk t2233(get(f3_9740, NM(210), SITE(1026))); t2233.next();) { Value L5_9741 = t2233.now();
{
if (less(lengthOf(L5_9741, SITE(1027)), Value(2.0), 0)) {
continue;
}
Value at19_9742 = listed({Value(0.0)});
{ double n3_9755 = 1.0;
for (; ({ double t2235 = n3_9755; less(Value(t2235), lengthOf(L5_9741, SITE(1028)), 0); }); (n3_9755 = (n3_9755 + 1.0))) {
(void)({ const Value t2236 = at19_9742; ({ const Value t2237[] = {({ Value t2241 = element(at19_9742, (n3_9755 - 1.0)); add(t2241, Value(({ double t2240 = ({ Value t2238 = element(element(L5_9741, n3_9755), 0.0); (num(t2238) - num(element(element(L5_9741, (n3_9755 - 1.0)), 0.0))); }); Jhypot(t2240, ({ Value t2239 = element(element(L5_9741, n3_9755), 1.0); (num(t2239) - num(element(element(L5_9741, (n3_9755 - 1.0)), 1.0))); })); }))); })}; invoke(t2236, NM(2), SITE(1029), t2237, uint32_t(1)); }); });
} }
Value all6_9743 = ({ const Value t2242 = element(at19_9742, (num(lengthOf(at19_9742, SITE(1030))) - 1.0)); truthy(t2242) ? t2242 : Value(1.0); }); Value R6_9744 = ({ Value t2243 = get(f3_9740, NM(214), SITE(1031)); add(t2243, get(f3_9740, NM(211), SITE(1032))); }); Value lx2_9745 = ({ const Value t2244 = L5_9741; ({ const Value t2245[] = {Value(function(w169, "", 1, {}, 2))}; invoke(t2244, NM(16), SITE(1033), t2245, uint32_t(1)); }); }); Value ly2_9746 = ({ const Value t2246 = L5_9741; ({ const Value t2247[] = {Value(function(w170, "", 1, {}, 2))}; invoke(t2246, NM(16), SITE(1034), t2247, uint32_t(1)); }); }); double bx4_9747 = Jmax(0.0, (std::floor((((num(({ const Value t2248 = global(NM(14), SITE(1035)); ({ Arr* t2249 = array(1); spread(t2249, lx2_9745); const Value t2249r = invoke(t2248, NM(134), SITE(1036), t2249->a, uint32_t(t2249->n)); keep(t2249); t2249r; }); })) - num(R6_9744)) - x02_9736) * s2_9735)) - 1.0)); double by3_9748 = Jmax(0.0, (std::floor((((num(high4_9737) - num(({ const Value t2250 = global(NM(14), SITE(1037)); ({ Arr* t2251 = array(1); spread(t2251, ly2_9746); const Value t2251r = invoke(t2250, NM(130), SITE(1038), t2251->a, uint32_t(t2251->n)); keep(t2251); t2251r; }); }))) - num(R6_9744)) * s2_9735)) - 1.0)); double bw_9749 = (Jmin(W9_9733, (std::ceil(((num(add(({ const Value t2252 = global(NM(14), SITE(1039)); ({ Arr* t2253 = array(1); spread(t2253, lx2_9745); const Value t2253r = invoke(t2252, NM(130), SITE(1040), t2253->a, uint32_t(t2253->n)); keep(t2253); t2253r; }); }), R6_9744)) - x02_9736) * s2_9735)) + 2.0)) - bx4_9747); double bh_9750 = (Jmin(H7_9734, (std::ceil((num(add(Value((num(high4_9737) - num(({ const Value t2254 = global(NM(14), SITE(1041)); ({ Arr* t2255 = array(1); spread(t2255, ly2_9746); const Value t2255r = invoke(t2254, NM(134), SITE(1042), t2255->a, uint32_t(t2255->n)); keep(t2255); t2255r; }); })))), R6_9744)) * s2_9735)) + 2.0)) - by3_9748);
if (!((bw_9749 > 0.0) && (bh_9750 > 0.0))) {
continue;
}
Value DM_9751 = ({ const Value t2257 = ({ const Value t2256[] = {Value((bw_9749 * bh_9750))}; construct(global(NM(213), SITE(1043)), t2256, uint32_t(1)); }); ({ const Value t2258[] = {Value((-1.0))}; invoke(t2257, NM(204), SITE(1044), t2258, uint32_t(1)); }); }); Value DS_9752 = ({ const Value t2259[] = {Value((bw_9749 * bh_9750))}; construct(global(NM(217), SITE(1045)), t2259, uint32_t(1)); }); Value DU_9753 = ({ const Value t2260[] = {Value((bw_9749 * bh_9750))}; construct(global(NM(213), SITE(1046)), t2260, uint32_t(1)); });
{ double n3_9758 = 1.0;
for (; ({ double t2262 = n3_9758; less(Value(t2262), lengthOf(L5_9741, SITE(1047)), 0); }); (n3_9758 = (n3_9758 + 1.0))) {
{
const Value t2263 = listOf(element(L5_9741, (n3_9758 - 1.0))); Value a2_9759 = element(t2263, 0.0); Value b_9760 = element(t2263, 1.0); const Value t2264 = listOf(element(L5_9741, n3_9758)); Value c2_9761 = element(t2264, 0.0); Value d_9762 = element(t2264, 1.0); double ux_9763 = (num(c2_9761) - num(a2_9759)); double uy_9764 = (num(d_9762) - num(b_9760)); double l2_9765 = ((ux_9763 * ux_9763) + (uy_9764 * uy_9764));
if ((l2_9765 < 0.000001)) {
continue;
}
double X0_9766 = Jmax(0.0, std::floor((((Jmin(num(a2_9759), num(c2_9761)) - num(R6_9744)) - x02_9736) * s2_9735))); double X1_9767 = Jmin((W9_9733 - 1.0), std::ceil(((num(add(Value(Jmax(num(a2_9759), num(c2_9761))), R6_9744)) - x02_9736) * s2_9735))); double Y0_9768 = Jmax(0.0, std::floor((((num(high4_9737) - Jmax(num(b_9760), num(d_9762))) - num(R6_9744)) * s2_9735))); double Y1_9769 = Jmin((H7_9734 - 1.0), std::ceil((num(add(Value((num(high4_9737) - Jmin(num(b_9760), num(d_9762)))), R6_9744)) * s2_9735)));
{ double Y_9770 = Y0_9768;
for (; (Y_9770 <= Y1_9769); (Y_9770 = (Y_9770 + 1.0))) {
{ double X_9771 = X0_9766;
for (; (X_9771 <= X1_9767); (X_9771 = (X_9771 + 1.0))) {
{
double x_9772 = (x02_9736 + (X_9771 / s2_9735)); double y_9773 = (num(high4_9737) - (Y_9770 / s2_9735)); double t0_9774 = (({ double t2267 = ((x_9772 - num(a2_9759)) * ux_9763); (t2267 + ((y_9773 - num(b_9760)) * uy_9764)); }) / l2_9765); double t_9775 = ((t0_9774 < 0.0) ? 0.0 : ((t0_9774 > 1.0) ? 1.0 : t0_9774)); double dx_9776 = ((x_9772 - num(a2_9759)) - (ux_9763 * t_9775)); double dy_9777 = ((y_9773 - num(b_9760)) - (uy_9764 * t_9775)); double m3_9778 = ((dx_9776 * dx_9776) + (dy_9777 * dy_9777));
if ((m3_9778 > (num(R6_9744) * num(R6_9744)))) {
continue;
}
double o_9779 = (({ double t2268 = ((Y_9770 - by3_9748) * bw_9749); (t2268 + X_9771); }) - bx4_9747); Value q2_9780 = element(DM_9751, o_9779);
if ((less(q2_9780, Value(0.0), 3) && less(q2_9780, Value(m3_9778), 2))) {
continue;
}
bool past_9781 = (((t0_9774 < 0.0) && (n3_9758 == 1.0)) || ((t0_9774 > 1.0) && ({ double t2269 = n3_9758; (t2269 == (num(lengthOf(L5_9741, SITE(1048))) - 1.0)); })));
(void)({ const double t2270 = m3_9778; put(DM_9751, Value(o_9779), Value(t2270)); t2270; });
(void)({ const double t2271 = (past_9781 ? 0.0 : (((((dy_9777 * ux_9763) - (dx_9776 * uy_9764)) / std::sqrt(l2_9765)) < 0.0) ? 1.0 : (-1.0))); put(DS_9752, Value(o_9779), Value(t2271)); t2271; });
(void)({ const double t2272 = (num(add(element(at19_9742, (n3_9758 - 1.0)), Value((t_9775 * std::sqrt(l2_9765))))) / num(all6_9743)); put(DU_9753, Value(o_9779), Value(t2272)); t2272; });
}
} }
} }
}
} }
Value to2_9754 = element(out10_9738, (equal(get(f3_9740, NM(83), SITE(1049)), TX(198)) ? 0.0 : 1.0));
{ double k_9782 = 0.0;
for (; ({ double t2274 = k_9782; less(Value(t2274), lengthOf(DM_9751, SITE(1050)), 0); }); (k_9782 = (k_9782 + 1.0))) {
{
Value m3_9783 = element(DM_9751, k_9782); Value side8_9784 = element(DS_9752, k_9782); Value u_9785 = element(DU_9753, k_9782);
if ((less(m3_9783, Value(0.0), 0) || !truthy(side8_9784))) {
continue;
}
double o_9786 = (({ double t2275 = ((double(i32((k_9782 / bw_9749)) | i32(0.0)) + by3_9748) * W9_9733); (t2275 + Jmod(k_9782, bw_9749)); }) + bx4_9747); double e_9787 = (std::sqrt(num(m3_9783)) * num(side8_9784)); double on14_9788 = ({ double t2284 = ({ double t2281 = ({ Value t2279 = ({ const Value t2276[] = {Value(({ double t2277 = (e_9787 + (num(get(f3_9740, NM(211), SITE(1051))) / 2.0)); (t2277 / num(get(f3_9740, NM(211), SITE(1052)))); }))}; call(G.ease2_608, undefined, t2276, uint32_t(1)); }); (num(t2279) * (1.0 - num(({ const Value t2278[] = {Value((e_9787 / num(get(f3_9740, NM(214), SITE(1053)))))}; call(G.ease2_608, undefined, t2278, uint32_t(1)); })))); }); (t2281 * num((less(get(f3_9740, NM(60), SITE(1055)), Value(0.0), 1) ? ({ const Value t2280[] = {Value((num(u_9785) / num(get(f3_9740, NM(60), SITE(1054)))))}; call(G.ease2_608, undefined, t2280, uint32_t(1)); }) : Value(1.0)))); }); (t2284 * num((less(get(f3_9740, NM(129), SITE(1057)), Value(0.0), 1) ? ({ const Value t2282[] = {Value(({ double t2283 = (1.0 - num(u_9785)); (t2283 / num(get(f3_9740, NM(129), SITE(1056)))); }))}; call(G.ease2_608, undefined, t2282, uint32_t(1)); }) : Value(1.0)))); });
(void)({ const double t2286 = (1.0 - ({ double t2285 = (1.0 - num(element(to2_9754, o_9786))); (t2285 * (1.0 - (num(get(f3_9740, NM(152), SITE(1058))) * on14_9788))); })); put(to2_9754, Value(o_9786), Value(t2286)); t2286; });
}
} }
}
}
}
}
return out10_9738;
}
// pipesOf 20215
Value f224(Value i_10236, Value d_10237) { Globals& G = *now_; 
Value out10_10238 = Value(object()); Value tips_10239 = Value(array()); Value tubes2_10240 = Value(array()); Value P15_10241 = element(G.PIPES_672, i_10236);
for (Walk t3061(({ const Value t3067 = ({ Value t3063; t3063 = ({ const Value t3065 = ({ const Value t3064 = P15_10241; if (t3064.none()) goto L3062; get(t3064, NM(304), SITE(1475)); }); if (t3065.none()) goto L3062; ({ const Value t3066[] = {TX(67)}; invoke(t3065, NM(20), SITE(1476), t3066, uint32_t(1)); }); }); L3062: t3063; }); truthy(t3067) ? t3067 : Value(array()); })); t3061.next();) { Value ref_10242 = t3061.now();
{
const Value t3070 = listOf(({ const Value t3068 = ref_10242; ({ const Value t3069[] = {TX(115)}; invoke(t3068, NM(20), SITE(1477), t3069, uint32_t(1)); }); })); Value k_10243 = element(t3070, 0.0); Value r4_10244 = element(t3070, 1.0); const Value t3075 = listOf(({ const Value t3073 = ({ const Value t3071 = r4_10244; ({ const Value t3072[] = {TX(114)}; invoke(t3071, NM(20), SITE(1478), t3072, uint32_t(1)); }); }); ({ const Value t3074[] = {global(NM(305), SITE(1479))}; invoke(t3073, NM(16), SITE(1480), t3074, uint32_t(1)); }); })); Value a2_10245 = element(t3075, 0.0); Value t3076 = element(t3075, 1.0); if (t3076.undef()) t3076 = a2_10245; Value b_10246 = t3076;
(void)({ const Value t3077 = construct(global(NM(306), SITE(1481)), nullptr, uint32_t(0)); put(out10_10238, k_10243, t3077); t3077; });
{ Value n3_10247 = a2_10245;
for (; less(n3_10247, b_10246, 2); (n3_10247 = Value((num(n3_10247) + 1.0)))) {
(void)({ const Value t3079 = element(out10_10238, k_10243); ({ const Value t3080[] = {n3_10247}; invoke(t3079, NM(307), SITE(1482), t3080, uint32_t(1)); }); });
} }
}
}
for (Walk t3081(({ const Value t3085 = ({ Value t3083; t3083 = ({ const Value t3084 = P15_10241; if (t3084.none()) goto L3082; get(t3084, NM(308), SITE(1483)); }); L3082: t3083; }); truthy(t3085) ? t3085 : Value(array()); })); t3081.next();) { Value t_10248 = t3081.now();
{
Value m3_10249 = ({ const Value t3086 = t_10248; ({ const Value t3087[] = {regex(TX(228), "")}; invoke(t3086, NM(309), SITE(1484), t3087, uint32_t(1)); }); });
(void)({ const Value t3088 = tubes2_10240; ({ const Value t3089[] = {made(SHAPE(27), {Value(num(element(m3_10249, 1.0))), element(m3_10249, 2.0), ({ const Value t3090[] = {element(m3_10249, 3.0)}; call(G.nums_674, undefined, t3090, uint32_t(1)); })})}; invoke(t3088, NM(2), SITE(1485), t3089, uint32_t(1)); }); });
}
}
if (((!truthy(get(d_10237, NM(189), SITE(1486))) && !truthy(get(d_10237, NM(310), SITE(1487)))) && !truthy(get(d_10237, NM(311), SITE(1488))))) {
(void)({ const Value t3092 = ({ const Value t3091[] = {get(d_10237, NM(312), SITE(1489))}; call(G.split2_673, undefined, t3091, uint32_t(1)); }); ({ const Value t3093[] = {Value(function(w225, "", 2, {out10_10238, d_10237, tubes2_10240, tips_10239}, 2))}; invoke(t3092, NM(21), SITE(1490), t3093, uint32_t(1)); }); });
}
return made(SHAPE(28), {out10_10238, tips_10239, tubes2_10240});
}
// function 20226
Value w225(const Call& c) { Globals& G = *now_; (void)c;   const Value out10_10238 = c.fn->held_()[0]; const Value d_10237 = c.fn->held_()[1]; const Value tubes2_10240 = c.fn->held_()[2]; const Value tips_10239 = c.fn->held_()[3];  Value t_10250 = c[0]; Value n3_10251 = c[1]; 
if (truthy(({ Value t3095; t3095 = ({ const Value t3096 = get(out10_10238, NM(312), SITE(1491)); if (t3096.none()) goto L3094; ({ const Value t3097[] = {n3_10251}; invoke(t3096, NM(84), SITE(1492), t3097, uint32_t(1)); }); }); L3094: t3095; }))) {
return undefined;
}
Value l_10252 = ({ const Value t3098[] = {t_10250}; call(G.nums_674, undefined, t3098, uint32_t(1)); });
if (truthy(({ const Value t3099 = regex(TX(229), ""); ({ const Value t3100[] = {t_10250}; invoke(t3099, NM(72), SITE(1493), t3100, uint32_t(1)); }); }))) {
{
const Value t3107 = listOf(({ const Value t3105 = ({ const Value t3103 = ({ const Value t3101 = t_10250; ({ const Value t3102[] = {Value(2.0)}; invoke(t3101, NM(74), SITE(1494), t3102, uint32_t(1)); }); }); ({ const Value t3104[] = {TX(1)}; invoke(t3103, NM(20), SITE(1495), t3104, uint32_t(1)); }); }); ({ const Value t3106[] = {global(NM(305), SITE(1496))}; invoke(t3105, NM(16), SITE(1497), t3106, uint32_t(1)); }); })); Value x_10270 = element(t3107, 0.0); Value y_10271 = element(t3107, 1.0); Value w_10272 = element(t3107, 2.0); Value h4_10273 = element(t3107, 3.0);
(void)(l_10252 = listed({listed({Value((num(x_10270) - (num(w_10272) / 2.0))), Value((num(y_10271) - (num(h4_10273) / 2.0)))}), listed({add(x_10270, Value((num(w_10272) / 2.0))), Value((num(y_10271) - (num(h4_10273) / 2.0)))}), listed({add(x_10270, Value((num(w_10272) / 2.0))), add(y_10271, Value((num(h4_10273) / 2.0)))}), listed({Value((num(x_10270) - (num(w_10272) / 2.0))), add(y_10271, Value((num(h4_10273) / 2.0)))})}));
}
}
if (less(lengthOf(l_10252, SITE(1498)), Value(3.0), 0)) {
return undefined;
}
Value X_10253 = ({ const Value t3108 = l_10252; ({ const Value t3109[] = {Value(function(w226, "", 1, {}, 2))}; invoke(t3108, NM(16), SITE(1499), t3109, uint32_t(1)); }); }); Value Y_10254 = ({ const Value t3110 = l_10252; ({ const Value t3111[] = {Value(function(w227, "", 1, {}, 2))}; invoke(t3110, NM(16), SITE(1500), t3111, uint32_t(1)); }); }); double x02_10255 = num(({ const Value t3112 = global(NM(14), SITE(1501)); ({ Arr* t3113 = array(1); spread(t3113, X_10253); const Value t3113r = invoke(t3112, NM(134), SITE(1502), t3113->a, uint32_t(t3113->n)); keep(t3113); t3113r; }); })); double x12_10256 = num(({ const Value t3114 = global(NM(14), SITE(1503)); ({ Arr* t3115 = array(1); spread(t3115, X_10253); const Value t3115r = invoke(t3114, NM(130), SITE(1504), t3115->a, uint32_t(t3115->n)); keep(t3115); t3115r; }); })); double y02_10257 = num(({ const Value t3116 = global(NM(14), SITE(1505)); ({ Arr* t3117 = array(1); spread(t3117, Y_10254); const Value t3117r = invoke(t3116, NM(134), SITE(1506), t3117->a, uint32_t(t3117->n)); keep(t3117); t3117r; }); })); double y12_10258 = num(({ const Value t3118 = global(NM(14), SITE(1507)); ({ Arr* t3119 = array(1); spread(t3119, Y_10254); const Value t3119r = invoke(t3118, NM(130), SITE(1508), t3119->a, uint32_t(t3119->n)); keep(t3119); t3119r; }); }));
if ((((((x12_10256 - x02_10255) > 60.0) || ((y12_10258 - y02_10257) > 13.0)) || (y12_10258 > 45.0)) || !truthy(({ const Value t3120 = get(d_10237, NM(313), SITE(1509)); ({ const Value t3121[] = {Value(function(w228, "", 1, {Value(x02_10255), Value(x12_10256), Value(y02_10257), Value(y12_10258)}, 2))}; invoke(t3120, NM(73), SITE(1510), t3121, uint32_t(1)); }); })))) {
return undefined;
}
(void)({ const Value t3124 = ({ const Value t3123 = out10_10238; Value t3122 = get(t3123, NM(312), SITE(1511)); if (!truthy(t3122)) { t3122 = construct(global(NM(306), SITE(1513)), nullptr, uint32_t(0)); set(t3123, NM(312), t3122, SITE(1512)); } t3122; }); ({ const Value t3125[] = {n3_10251}; invoke(t3124, NM(307), SITE(1514), t3125, uint32_t(1)); }); });
double mx_10259 = ({ Value t3128 = ({ const Value t3126 = X_10253; ({ const Value t3127[] = {Value(function(w229, "", 2, {}, 2))}; invoke(t3126, NM(132), SITE(1515), t3127, uint32_t(1)); }); }); (num(t3128) / num(lengthOf(l_10252, SITE(1516)))); }); double my_10260 = ({ Value t3131 = ({ const Value t3129 = Y_10254; ({ const Value t3130[] = {Value(function(w230, "", 2, {}, 2))}; invoke(t3129, NM(132), SITE(1517), t3130, uint32_t(1)); }); }); (num(t3131) / num(lengthOf(l_10252, SITE(1518)))); });
double sx_10261 = 0.0; double sy_10262 = 0.0;
for (Walk t3132(l_10252); t3132.next();) { const Value t3133 = listOf(t3132.now()); Value x_10282 = element(t3133, 0.0); Value y_10283 = element(t3133, 1.0);
{
(void)(sx_10261 = ({ double t3134 = sx_10261; (t3134 + Jpow((num(x_10282) - mx_10259), 2.0)); }));
(void)(sy_10262 = ({ double t3136 = sy_10262; (t3136 + ({ double t3135 = (num(x_10282) - mx_10259); (t3135 * (num(y_10283) - my_10260)); })); }));
}
}
double lean6_10263 = Jmax((-0.7), Jmin(0.7, (truthy(sx_10261) ? ({ double t3137 = sy_10262; (t3137 / sx_10261); }) : 0.0))); double k_10264 = (1.0 / Jhypot(1.0, lean6_10263)); double nx_10265 = ((-lean6_10263) * k_10264); double ny_10266 = k_10264;
double lo_10267 = 1000000000.0; double hi_10268 = (-1000000000.0);
for (Walk t3138(l_10252); t3138.next();) { const Value t3139 = listOf(t3138.now()); Value x_10284 = element(t3139, 0.0); Value y_10285 = element(t3139, 1.0);
{
double v_10286 = ({ double t3140 = ((num(x_10284) - mx_10259) * nx_10265); (t3140 + ((num(y_10285) - my_10260) * ny_10266)); });
(void)(lo_10267 = Jmin(lo_10267, v_10286));
(void)(hi_10268 = Jmax(hi_10268, v_10286));
}
}
double yc_10269 = (my_10260 + ((x12_10256 - mx_10259) * lean6_10263));
(void)({ const Value t3141 = tubes2_10240; ({ const Value t3142[] = {made(SHAPE(27), {Value(Jmax(1.3, (({ double t3143 = hi_10268; (t3143 - lo_10267); }) * 0.36))), TX(178), ({ const Value t3144 = Value(function(w231, "", 1, {Value(x12_10256), Value(yc_10269)}, 2)); ({ const Value t3145[] = {Value(Jmax(4.0, Jmin(27.0, ((-44.0) - x12_10256))))}; call(t3144, undefined, t3145, uint32_t(1)); }); })})}; invoke(t3141, NM(2), SITE(1519), t3142, uint32_t(1)); }); });
(void)({ const Value t3146 = tips_10239; ({ const Value t3147[] = {made(SHAPE(29), {t_10250, Value(mx_10259), Value(my_10260), Value(nx_10265), Value(ny_10266), Value(lo_10267), Value(hi_10268), Value(x02_10255), Value(x12_10256)})}; invoke(t3146, NM(2), SITE(1520), t3147, uint32_t(1)); }); });
return undefined;
}
// function 23930
Value w296(const Call& c) { (void)c;   const Value k_10731 = c.fn->held_()[0];  Value f3_10732 = c[0]; 
return Value(equal(get(f3_10732, NM(83), SITE(2089)), k_10731));
}
// out10 39228
double f435(double u_11680, double foot8_11669, double soft9_11668, double ray_11674) { 
return (foot8_11669 + ((soft9_11668 * ray_11674) * u_11680));
}
// fillText 39538
Value w471(const Call& c) { (void)c; Value self = c.self;  const Value out10_11769 = c.fn->held_()[0]; const Value X_11766 = c.fn->held_()[1]; const Value Y_11767 = c.fn->held_()[2]; const Value own9_11770 = c.fn->held_()[3]; Box* M7_11771 = reinterpret_cast<Box*>(c.fn->held_()[4].b);  Value t_11873 = c[0]; Value x_11874 = c[1]; Value y_11875 = c[2]; 
Value q2_11876 = f453(self, x_11874, y_11875, M7_11771);
Value e_11877 = f453(self, x_11874, add(y_11875, ({ const Value t6683 = ({ const Value t6679[] = {element(({ const Value t6682 = ({ const Value t6680 = regex(TX(535), ""); ({ const Value t6681[] = {get(self, NM(26), SITE(4181))}; invoke(t6680, NM(553), SITE(4182), t6681, uint32_t(1)); }); }); truthy(t6682) ? t6682 : listed({Value(0.0), Value(10.0)}); }), 1.0)}; call(global(NM(352), SITE(4180)), undefined, t6679, uint32_t(1)); }); truthy(t6683) ? t6683 : Value(10.0); })), M7_11771);
(void)({ const Value t6686 = ({ const Value t6685 = out10_11769; Value t6684 = get(t6685, NM(554), SITE(4183)); if (!truthy(t6684)) { t6684 = Value(array()); set(t6685, NM(554), t6684, SITE(4184)); } t6684; }); ({ const Value t6687[] = {listed({({ const Value t6688[] = {element(q2_11876, 0.0)}; call(X_11766, undefined, t6688, uint32_t(1)); }), ({ const Value t6689[] = {element(q2_11876, 1.0)}; call(Y_11767, undefined, t6689, uint32_t(1)); }), Value(std::fabs(({ Value t6692 = ({ const Value t6690[] = {element(e_11877, 1.0)}; call(Y_11767, undefined, t6690, uint32_t(1)); }); (num(t6692) - num(({ const Value t6691[] = {element(q2_11876, 1.0)}; call(Y_11767, undefined, t6691, uint32_t(1)); }))); })))})}; invoke(t6686, NM(2), SITE(4185), t6687, uint32_t(1)); }); });
(void)({ const Value t6693 = get(own9_11770, NM(33), SITE(4186)); ({ const Value t6694[] = {self, argumentsOf(c)}; invoke(t6693, NM(547), SITE(4187), t6694, uint32_t(2)); }); });
return undefined;
}
// function 39974
Value w513(const Call& c) { (void)c;   const Value o_12196 = c.fn->held_()[0];  Value R6_12216 = c[0]; 
return Value((truthy(({ const Value t7311 = o_12196; ({ const Value t7312[] = {R6_12216}; invoke(t7311, NM(84), SITE(4544), t7312, uint32_t(1)); }); })) ? 1.0 : 0.0));
}
// ink2 44593
Value f616(Value q2_13157, double up6_13158, Value K2_13143, Value L5_13151, Value on14_13150) { if (missing(up6_13158)) up6_13158 = 0.7; 
return ({ const Value t9321 = K2_13143; ({ const Value t9322[] = {({ const Value t9323 = K2_13143; ({ const Value t9324[] = {({ const Value t9325 = L5_13151; ({ const Value t9326[] = {({ const Value t9327 = q2_13157; ({ const Value t9328[] = {Value(function(w617, "", 2, {}, 2))}; invoke(t9327, NM(16), SITE(5791), t9328, uint32_t(1)); }); })}; invoke(t9325, NM(193), SITE(5792), t9326, uint32_t(1)); }); }), ({ const Value t9329 = q2_13157; ({ const Value t9330[] = {Value(function(w618, "", 1, {Value(up6_13158)}, 2))}; invoke(t9329, NM(16), SITE(5793), t9330, uint32_t(1)); }); }), on14_13150}; invoke(t9323, NM(556), SITE(5794), t9324, uint32_t(3)); }); })}; invoke(t9321, NM(555), SITE(5795), t9322, uint32_t(1)); }); });
}
// joints 48585
Value f762(Value j_13935, Box* levels_13467, Box* wished_13480, Box* REG_13459, Box* journeys9_13466, Box* JOURNEYS_13460, Box* seed2_13456) { 
return f741(levels_13467->v, j_13935, Value(function(w763, "", 0, {j_13935, Value(reinterpret_cast<uint64_t>(wished_13480), 0), Value(reinterpret_cast<uint64_t>(REG_13459), 0), Value(reinterpret_cast<uint64_t>(journeys9_13466), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_13460), 0), Value(reinterpret_cast<uint64_t>(seed2_13456), 0)}, 2)), 8.0);
}
// sketch 55549
Value f902(Value c2_14862, Value name_14863, Value x_14864, Value y_14865, Value m3_14866, Value o_14867) { Globals& G = *now_; if (missing(o_14867)) o_14867 = Value(object()); 
Value q2_14868 = element(G.LIFE_1771, name_14863);
if (!truthy(q2_14868)) {
return undefined;
}
(void)({ const Value t12637 = c2_14862; invoke(t12637, NM(35), SITE(8208), nullptr, uint32_t(0)); });
if (!looseEqual(get(o_14867, NM(375), SITE(8209)), null)) {
(void)({ const Value t12638 = c2_14862; const Value t12640 = get(t12638, NM(30), SITE(8210)); const double t12641 = (num(t12640) * num(get(o_14867, NM(375), SITE(8211)))); set(t12638, NM(30), Value(t12641), SITE(8212)); t12641; });
}
(void)({ const Value t12642 = c2_14862; ({ const Value t12643[] = {x_14864, y_14865}; invoke(t12642, NM(187), SITE(8213), t12643, uint32_t(2)); }); });
if (truthy(get(o_14867, NM(380), SITE(8214)))) {
(void)({ const Value t12644 = c2_14862; ({ const Value t12645[] = {Value((-num(get(o_14867, NM(380), SITE(8215)))))}; invoke(t12644, NM(279), SITE(8216), t12645, uint32_t(1)); }); });
}
(void)({ const Value t12646 = c2_14862; ({ const Value t12647[] = {Value((num(({ const Value t12648 = get(o_14867, NM(370), SITE(8217)); truthy(t12648) ? t12648 : Value(1.0); })) * num(m3_14866))), Value((-num(m3_14866)))}; invoke(t12646, NM(188), SITE(8218), t12647, uint32_t(2)); }); });
(void)({ const Value t12649 = TX(225); set(c2_14862, NM(303), t12649, SITE(8219)); t12649; });
(void)({ const Value t12650 = get(o_14867, NM(49), SITE(8220)); set(c2_14862, NM(289), t12650, SITE(8221)); t12650; });
(void)({ const Value t12651 = get(o_14867, NM(204), SITE(8222)); set(c2_14862, NM(27), t12651, SITE(8223)); t12651; });
double w_14869 = (num(({ const Value t12652 = get(o_14867, NM(4), SITE(8224)); truthy(t12652) ? t12652 : Value(1.1); })) / num(m3_14866));
(void)({ const double t12653 = w_14869; set(c2_14862, NM(290), Value(t12653), SITE(8225)); t12653; });
if (truthy(get(q2_14868, NM(129), SITE(8226)))) {
{
(void)({ const Value t12654 = c2_14862; ({ const Value t12655[] = {get(q2_14868, NM(129), SITE(8227))}; invoke(t12654, NM(204), SITE(8228), t12655, uint32_t(1)); }); });
(void)({ const Value t12656 = c2_14862; ({ const Value t12657[] = {get(q2_14868, NM(129), SITE(8229))}; invoke(t12656, NM(291), SITE(8230), t12657, uint32_t(1)); }); });
}
}
if (truthy(get(q2_14868, NM(117), SITE(8231)))) {
{
(void)({ const Value t12658 = c2_14862; const Value t12660 = get(t12658, NM(30), SITE(8232)); const double t12661 = (num(t12660) * 0.85); set(t12658, NM(30), Value(t12661), SITE(8233)); t12661; });
(void)({ const double t12662 = (w_14869 * 0.75); set(c2_14862, NM(290), Value(t12662), SITE(8234)); t12662; });
(void)({ const Value t12663 = c2_14862; ({ const Value t12664[] = {get(q2_14868, NM(117), SITE(8235))}; invoke(t12663, NM(291), SITE(8236), t12664, uint32_t(1)); }); });
}
}
(void)({ const Value t12665 = c2_14862; invoke(t12665, NM(40), SITE(8237), nullptr, uint32_t(0)); });
return undefined;
}
Value w902(const Call& c) { (void)c;  return Value(f902(c[0], c[1], c[2], c[3], c[4], c[5])); }
// at19 55861
double f919(double u_15082, Value e_15057, Value f3_15058, Value Z7_15056) { 
return ({ double t13101 = (num(e_15057) * num(f3_15058)); (t13101 * ({ double t13100 = (1.0 / num(add(Z7_15056, Value(u_15082)))); (t13100 - (1.0 / num(Z7_15056))); })); });
}
// skis 57511
Value w1007(const Call& c) { (void)c;   const Value S44_15358 = c.fn->held_()[0]; const Value tint4_15353 = c.fn->held_()[1]; const Value line10_15354 = c.fn->held_()[2]; const Value c2_15350 = c.fn->held_()[3]; const Value w_15351 = c.fn->held_()[4];   
for (Walk t14054(listed({Value(0.0), Value(1.0)})); t14054.next();) { Value e_15402 = t14054.now();
{
double u_15403 = ({ double t14055 = (num(element(S44_15358, 0.0)) - 0.55); (t14055 + (0.05 * num(e_15402))); }); double v_15404 = ({ double t14056 = (num(element(S44_15358, 1.0)) - 0.25); (t14056 - (0.07 * num(e_15402))); });
(void)({ Value t14058 = listed({listed({Value(u_15403), Value(v_15404)}), listed({Value((u_15403 + 1.24)), Value((v_15404 + 0.715))}), listed({Value((u_15403 + 1.36)), Value((v_15404 + 0.84))})}); f964(t14058, 0.05, ({ const Value t14057[] = {(truthy(e_15402) ? TX(838) : TX(839))}; call(tint4_15353, undefined, t14057, uint32_t(1)); }), line10_15354, c2_15350, w_15351); });
}
}
return undefined;
}
// basket 57594
Value w1030(const Call& c) { (void)c;   const Value area6_15356 = c.fn->held_()[0]; const Value x_15361 = c.fn->held_()[1]; const Value y_15362 = c.fn->held_()[2]; const Value tint4_15353 = c.fn->held_()[3]; const Value disc2_15357 = c.fn->held_()[4];   
(void)({ const Value t14145[] = {listed({listed({Value((num(x_15361) - 0.16)), add(y_15362, Value(0.04))}), listed({add(x_15361, Value(0.2)), add(y_15362, Value(0.04))}), listed({add(x_15361, Value(0.14)), Value((num(y_15362) - 0.14))}), listed({Value((num(x_15361) - 0.1)), Value((num(y_15362) - 0.14))})}), ({ const Value t14146[] = {TX(862)}; call(tint4_15353, undefined, t14146, uint32_t(1)); })}; call(area6_15356, undefined, t14145, uint32_t(2)); });
for (Walk t14147(listed({listed({Value((-0.08)), TX(863)}), listed({Value(0.02), TX(864)}), listed({Value(0.12), TX(865)})})); t14147.next();) { const Value t14148 = listOf(t14147.now()); Value a2_15411 = element(t14148, 0.0); Value q2_15412 = element(t14148, 1.0);
(void)({ const Value t14149[] = {add(x_15361, a2_15411), add(y_15362, Value(0.07)), Value(0.055), ({ const Value t14150[] = {q2_15412}; call(tint4_15353, undefined, t14150, uint32_t(1)); }), Value(false)}; call(disc2_15357, undefined, t14149, uint32_t(5)); });
}
return undefined;
}
// function 61599
Value w1190(const Call& c) { (void)c;   const Value k_16602 = c.fn->held_()[0];  Value u_16603 = c[0]; 
return Value(equal(get(u_16603, NM(152), SITE(11618)), k_16602));
}
// H7 62721
Value f1250(Value X_16987, Value level2_16976, Value world_16978) { 
return ({ const Value t19243 = level2_16976; !t19243.none() ? t19243 : ({ const Value t19241 = world_16978; ({ const Value t19242[] = {X_16987}; invoke(t19241, NM(42), SITE(12195), t19242, uint32_t(1)); }); }); });
}
// function 64136
Value w1353(const Call& c) { (void)c;     Value a2_17469 = c[0]; 
return ({ const Value t20674 = TX(1389); set(a2_17469, NM(84), t20674, SITE(13025)); t20674; });
}
// function 64195
Value w1365(const Call& c) { (void)c;   const Value S44_17493 = c.fn->held_()[0];  Value a2_17497 = c[0]; Value i_17498 = c[1]; 
return ({ const Value t20849 = a2_17497; ({ const Value t20850[] = {Value(({ double t20851 = (num(get(S44_17493, NM(7), SITE(13145))) - 3.0); (t20851 + (num(i_17498) * 3.0)); })), get(S44_17493, NM(493), SITE(13146))}; invoke(t20849, NM(1131), SITE(13147), t20850, uint32_t(2)); }); });
}
// function 64239
Value w1372(const Call& c) { (void)c;   const Value S44_17507 = c.fn->held_()[0];   
return ({ const Value t20901 = get(S44_17507, NM(117), SITE(13181)); ({ const Value t20902[] = {Value(function(w1373, "", 1, {}, 2))}; invoke(t20901, NM(597), SITE(13182), t20902, uint32_t(1)); }); });
}
// function 65071
Value w1520(const Call& c) { (void)c;   const Value S44_17808 = c.fn->held_()[0]; const Value p_17813 = c.fn->held_()[1]; const Value d_17814 = c.fn->held_()[2];  Value a2_17815 = c[0]; Value i_17816 = c[1]; 
return ({ const Value t22730 = Value(function(w1521, "", 0, {S44_17808, i_17816, a2_17815, p_17813, d_17814}, 0)); call(t22730, undefined, nullptr, uint32_t(0)); });
}
// function 66067
Value w1634(const Call& c) { (void)c;   const Value S44_18079 = c.fn->held_()[0];  Value b_18085 = c[0]; Value i_18086 = c[1]; 
return ({ const Value t24947 = b_18085; ({ const Value t24948[] = {Value(({ double t24949 = (num(get(S44_18079, NM(7), SITE(15936))) - 2.0); (t24949 + (num(i_18086) * 0.9)); })), get(b_18085, NM(493), SITE(15937)), made(SHAPE(271), {Value(2.2)})}; invoke(t24947, NM(1131), SITE(15938), t24948, uint32_t(3)); }); });
}
// function 66313
static Sleeper g1666(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_18139 = c[0]; 
Value v_18140 = (co_await Each{({ const Value t25370 = S44_18139; ({ const Value t25371[] = {made(SHAPE(334), {TX(1561), TX(1614)})}; invoke(t25370, NM(1141), SITE(16256), t25371, uint32_t(1)); }); })});
if (!truthy(v_18140)) {
co_return undefined;
}
Value l_18141 = Value(array());
{ Box* i_18142 = box(Value(0.0));
for (bool t25372 = false;; t25372 = true) { if (t25372) { i_18142 = box(i_18142->v); (i_18142->v = Value((num(i_18142->v) + 1.0)));
 } if (!less(i_18142->v, Value(7.0), 0)) break;
{
Value a2_18143 = ({ const Value t25373 = S44_18139; ({ const Value t25374[] = {({ const Value t25375 = S44_18139; ({ const Value t25376[] = {({ const Value t25377 = S44_18139; ({ const Value t25378[] = {TX(1399), TX(1168), TX(1165), TX(1119), TX(1342), TX(1118)}; invoke(t25377, NM(1132), SITE(16257), t25378, uint32_t(6)); }); })}; invoke(t25375, NM(425), SITE(16258), t25376, uint32_t(1)); }); }), Value(({ Value t25379 = add(get(v_18140, NM(7), SITE(16259)), Value(0.1)); (num(t25379) - (num(i_18142->v) * 0.08)); })), get(v_18140, NM(271), SITE(16260))}; invoke(t25373, NM(716), SITE(16261), t25374, uint32_t(3)); }); });
(void)({ const Value t25380 = l_18141; ({ const Value t25381[] = {a2_18143}; invoke(t25380, NM(2), SITE(16262), t25381, uint32_t(1)); }); });
(void)({ const Value t25382 = S44_18139; ({ const Value t25383[] = {({ const Value t25384 = Value(function(w1667, "", 0, {a2_18143, v_18140, Value(reinterpret_cast<uint64_t>(i_18142), 0), S44_18139}, 0)); call(t25384, undefined, nullptr, uint32_t(0)); })}; invoke(t25382, NM(453), SITE(16263), t25383, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t25385 = S44_18139; ({ const Value t25386[] = {Value(0.8)}; invoke(t25385, NM(1074), SITE(16264), t25386, uint32_t(1)); }); })});
}
} }
(void)({ const Value t25387 = S44_18139; ({ const Value t25388[] = {TX(1412), Value((-14.0)), element(l_18141, 1.0)}; invoke(t25387, NM(1117), SITE(16265), t25388, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t25389 = S44_18139; ({ const Value t25390[] = {Value(17.0)}; invoke(t25389, NM(1074), SITE(16266), t25390, uint32_t(1)); }); })});
for (Walk t25391(l_18141); t25391.next();) { Value a2_18144 = t25391.now();
(void)({ const Value t25392 = S44_18139; ({ const Value t25393[] = {({ const Value t25394 = Value(function(w1668, "", 0, {a2_18144, v_18140}, 0)); call(t25394, undefined, nullptr, uint32_t(0)); })}; invoke(t25392, NM(453), SITE(16267), t25393, uint32_t(1)); }); });
}
(void)(co_await Each{({ const Value t25395 = S44_18139; ({ const Value t25396[] = {Value(function(w1669, "", 0, {l_18141}, 2)), Value(20.0)}; invoke(t25395, NM(1146), SITE(16268), t25396, uint32_t(2)); }); })});
(void)({ const Value t25397 = v_18140; invoke(t25397, NM(1143), SITE(16269), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t25398 = S44_18139; ({ const Value t25399[] = {Value(1.2)}; invoke(t25398, NM(1074), SITE(16270), t25399, uint32_t(1)); }); })});
(void)({ const Value t25400 = v_18140; invoke(t25400, NM(1144), SITE(16271), nullptr, uint32_t(0)); });
co_return undefined;
}
Value w1666(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1666(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 72221
Value w1960(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_19090 = c.fn->held_()[0]; const Value o_19089 = c.fn->held_()[1]; const bool big4_19095 = truthy(c.fn->held_()[2]); const Value c2_19084 = c.fn->held_()[3]; const Value name_19085 = c.fn->held_()[4]; const Value C7_19093 = c.fn->held_()[5]; const double m3_19092 = num(c.fn->held_()[6]); const Value al_19105 = c.fn->held_()[7]; const double w_19094 = num(c.fn->held_()[8]); const Value wag_19096 = c.fn->held_()[9]; const double turn8_19109 = num(c.fn->held_()[10]); const bool moving_19097 = truthy(c.fn->held_()[11]); const double ph_19101 = num(c.fn->held_()[12]);   
if (truthy(({ const Value t30506 = ({ const Value t30505 = get(q2_19090, NM(1012), SITE(19791)); !truthy(t30505) ? t30505 : Value(!truthy(get(o_19089, NM(1221), SITE(19792)))); }); !truthy(t30506) ? t30506 : Value(big4_19095); }))) {
{
(void)({ const Value t30507 = c2_19084; invoke(t30507, NM(35), SITE(19793), nullptr, uint32_t(0)); });
(void)({ const Value t30508 = c2_19084; ({ const Value t30509[] = {Value((0.055 * num(get(q2_19090, NM(227), SITE(19794))))), Value(((-0.012) * num(get(q2_19090, NM(227), SITE(19795)))))}; invoke(t30508, NM(187), SITE(19796), t30509, uint32_t(2)); }); });
(void)({ const Value t30510 = c2_19084; ({ const Value t30511[] = {Value((-0.07))}; invoke(t30510, NM(279), SITE(19797), t30511, uint32_t(1)); }); });
(void)({ const Value t30512 = (equal(name_19085, TX(1610)) ? get(C7_19093, NM(1218), SITE(19798)) : get(C7_19093, NM(550), SITE(19799))); set(c2_19084, NM(289), t30512, SITE(19800)); t30512; });
(void)({ const double t30513 = Jmax((num(get(q2_19090, NM(227), SITE(19801))) * 0.032), (1.2 / m3_19092)); set(c2_19084, NM(290), Value(t30513), SITE(19802)); t30513; });
(void)f1950(c2_19084, q2_19090, turn8_19109);
(void)({ const Value t30514 = c2_19084; invoke(t30514, NM(40), SITE(19803), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t30515 = get(q2_19090, NM(1213), SITE(19804)); !truthy(t30515) ? t30515 : get(o_19089, NM(1214), SITE(19805)); }))) {
{
(void)({ const Value t30516 = get(C7_19093, NM(550), SITE(19806)); set(c2_19084, NM(27), t30516, SITE(19807)); t30516; });
(void)({ const Value t30517 = c2_19084; ({ const Value t30518[] = {get(q2_19090, NM(1213), SITE(19808))}; invoke(t30517, NM(204), SITE(19809), t30518, uint32_t(1)); }); });
}
}
if (truthy(get(q2_19090, NM(506), SITE(19810)))) {
{
(void)({ const Value t30519 = get(C7_19093, NM(550), SITE(19811)); set(c2_19084, NM(27), t30519, SITE(19812)); t30519; });
(void)({ const Value t30520 = c2_19084; ({ const Value t30521[] = {get(q2_19090, NM(506), SITE(19813))}; invoke(t30520, NM(204), SITE(19814), t30521, uint32_t(1)); }); });
}
}
(void)({ const Value t30522 = get(C7_19093, NM(116), SITE(19815)); set(c2_19084, NM(27), t30522, SITE(19816)); t30522; });
(void)({ const Value t30523 = c2_19084; ({ const Value t30524[] = {get(q2_19090, NM(140), SITE(19817))}; invoke(t30523, NM(204), SITE(19818), t30524, uint32_t(1)); }); });
if (truthy(get(q2_19090, NM(52), SITE(19819)))) {
{
(void)f1948(0.0, q2_19090, o_19089, wag_19096, moving_19097, ph_19101, c2_19084);
(void)({ const Value t30525 = c2_19084; invoke(t30525, NM(204), SITE(19820), nullptr, uint32_t(0)); });
}
}
(void)f1955(TX(975), q2_19090, big4_19095, name_19085, c2_19084, C7_19093);
if (truthy(({ const Value t30526 = get(q2_19090, NM(52), SITE(19821)); !truthy(t30526) ? t30526 : Value(big4_19095); }))) {
{
(void)({ const Value t30527 = get(C7_19093, NM(550), SITE(19822)); set(c2_19084, NM(289), t30527, SITE(19823)); t30527; });
(void)({ const double t30528 = 0.02; set(c2_19084, NM(290), Value(t30528), SITE(19824)); t30528; });
(void)({ const double t30529 = (num(al_19105) * 0.6); set(c2_19084, NM(30), Value(t30529), SITE(19825)); t30529; });
(void)({ const Value t30530 = c2_19084; invoke(t30530, NM(119), SITE(19826), nullptr, uint32_t(0)); });
{ double e_19199 = 0.0;
for (; (e_19199 < 5.0); (e_19199 = (e_19199 + 1.0))) {
{
double Y_19200 = ({ Value t30533 = element(get(q2_19090, NM(52), SITE(19827)), 1.0); (num(t30533) - ({ Value t30532 = element(get(q2_19090, NM(52), SITE(19828)), 3.0); (num(t30532) * (0.18 + (e_19199 * 0.1))); })); }); Value X_19201 = ({ Value t30534 = element(get(q2_19090, NM(52), SITE(19829)), 0.0); add(t30534, Value((num(element(get(q2_19090, NM(52), SITE(19830)), 2.0)) * 0.5))); });
(void)({ const Value t30535 = c2_19084; ({ const Value t30536[] = {Value((num(X_19201) - (num(element(get(q2_19090, NM(52), SITE(19831)), 2.0)) * 0.3))), Value(Y_19200)}; invoke(t30535, NM(326), SITE(19832), t30536, uint32_t(2)); }); });
(void)({ const Value t30537 = c2_19084; ({ const Value t30538[] = {add(X_19201, Value((num(element(get(q2_19090, NM(52), SITE(19833)), 2.0)) * 0.1))), Value((Y_19200 - 0.03))}; invoke(t30537, NM(276), SITE(19834), t30538, uint32_t(2)); }); });
}
} }
if (!truthy(get(o_19089, NM(990), SITE(19835)))) {
(void)({ const Value t30539 = c2_19084; invoke(t30539, NM(291), SITE(19836), nullptr, uint32_t(0)); });
}
(void)({ const Value t30540 = al_19105; set(c2_19084, NM(30), t30540, SITE(19837)); t30540; });
}
}
if (truthy(get(q2_19090, NM(1005), SITE(19838)))) {
{
(void)({ const Value t30541 = get(C7_19093, NM(550), SITE(19839)); set(c2_19084, NM(289), t30541, SITE(19840)); t30541; });
(void)({ const Value t30542 = element(get(q2_19090, NM(1005), SITE(19841)), 1.0); set(c2_19084, NM(290), t30542, SITE(19842)); t30542; });
(void)({ const Value t30543 = c2_19084; ({ const Value t30544[] = {element(get(q2_19090, NM(1005), SITE(19843)), 0.0)}; invoke(t30543, NM(291), SITE(19844), t30544, uint32_t(1)); }); });
}
}
if (truthy(get(q2_19090, NM(1212), SITE(19845)))) {
{
(void)({ const Value t30545 = (truthy(get(q2_19090, NM(52), SITE(19848))) ? get(C7_19093, NM(239), SITE(19846)) : get(C7_19093, NM(116), SITE(19847))); set(c2_19084, NM(27), t30545, SITE(19849)); t30545; });
(void)({ const Value t30546 = c2_19084; ({ const Value t30547[] = {get(q2_19090, NM(1212), SITE(19850))}; invoke(t30546, NM(204), SITE(19851), t30547, uint32_t(1)); }); });
if (big4_19095) {
{
(void)({ const Value t30548 = get(C7_19093, NM(550), SITE(19852)); set(c2_19084, NM(289), t30548, SITE(19853)); t30548; });
(void)({ const double t30549 = Jmax(0.012, (w_19094 * 0.7)); set(c2_19084, NM(290), Value(t30549), SITE(19854)); t30549; });
(void)({ const Value t30550 = c2_19084; ({ const Value t30551[] = {get(q2_19090, NM(1212), SITE(19855))}; invoke(t30550, NM(291), SITE(19856), t30551, uint32_t(1)); }); });
}
}
}
}
if (truthy(({ const Value t30552 = get(q2_19090, NM(1029), SITE(19857)); !truthy(t30552) ? t30552 : Value(!truthy(get(o_19089, NM(1221), SITE(19858)))); }))) {
{
(void)({ const Value t30553 = get(C7_19093, NM(140), SITE(19859)); set(c2_19084, NM(27), t30553, SITE(19860)); t30553; });
(void)({ const Value t30554 = c2_19084; ({ const Value t30555[] = {get(q2_19090, NM(1029), SITE(19861))}; invoke(t30554, NM(204), SITE(19862), t30555, uint32_t(1)); }); });
}
}
if (truthy(get(q2_19090, NM(144), SITE(19863)))) {
{
(void)({ const Value t30556 = c2_19084; invoke(t30556, NM(35), SITE(19864), nullptr, uint32_t(0)); });
(void)({ const Value t30557 = c2_19084; ({ const Value t30558[] = {Value(0.2), Value(0.0)}; invoke(t30557, NM(187), SITE(19865), t30558, uint32_t(2)); }); });
(void)({ const Value t30559 = c2_19084; ({ const Value t30560[] = {Value(({ double t30561 = (1.0 - (0.16 * Jmax(0.0, std::sin((num(wag_19096) * 1.9))))); (t30561 + (truthy(get(o_19089, NM(722), SITE(19866))) ? 0.12 : 0.0)); })), Value(1.0)}; invoke(t30559, NM(188), SITE(19867), t30560, uint32_t(2)); }); });
(void)({ const Value t30562 = c2_19084; ({ const Value t30563[] = {Value((-0.2)), Value(0.0)}; invoke(t30562, NM(187), SITE(19868), t30563, uint32_t(2)); }); });
(void)({ const Value t30564 = get(C7_19093, NM(239), SITE(19869)); set(c2_19084, NM(27), t30564, SITE(19870)); t30564; });
(void)({ const Value t30565 = c2_19084; ({ const Value t30566[] = {get(q2_19090, NM(144), SITE(19871))}; invoke(t30565, NM(204), SITE(19872), t30566, uint32_t(1)); }); });
(void)({ const Value t30568 = ({ const Value t30567 = get(C7_19093, NM(49), SITE(19873)); truthy(t30567) ? t30567 : get(C7_19093, NM(550), SITE(19874)); }); set(c2_19084, NM(289), t30568, SITE(19875)); t30568; });
(void)({ const double t30569 = (num(al_19105) * 0.5); set(c2_19084, NM(30), Value(t30569), SITE(19876)); t30569; });
(void)({ const double t30570 = (w_19094 * 0.9); set(c2_19084, NM(290), Value(t30570), SITE(19877)); t30570; });
(void)({ const Value t30571 = c2_19084; ({ const Value t30572[] = {get(q2_19090, NM(144), SITE(19878))}; invoke(t30571, NM(291), SITE(19879), t30572, uint32_t(1)); }); });
(void)({ const Value t30573 = al_19105; set(c2_19084, NM(30), t30573, SITE(19880)); t30573; });
(void)({ const Value t30574 = c2_19084; invoke(t30574, NM(40), SITE(19881), nullptr, uint32_t(0)); });
}
}
if (truthy(get(q2_19090, NM(1222), SITE(19882)))) {
{
(void)({ const Value t30575 = get(C7_19093, NM(140), SITE(19883)); set(c2_19084, NM(27), t30575, SITE(19884)); t30575; });
(void)({ const Value t30576 = c2_19084; ({ const Value t30577[] = {get(q2_19090, NM(1222), SITE(19885))}; invoke(t30576, NM(204), SITE(19886), t30577, uint32_t(1)); }); });
(void)({ const Value t30578 = get(C7_19093, NM(550), SITE(19887)); set(c2_19084, NM(289), t30578, SITE(19888)); t30578; });
(void)({ const double t30579 = (w_19094 * 0.7); set(c2_19084, NM(290), Value(t30579), SITE(19889)); t30579; });
if (big4_19095) {
(void)({ const Value t30580 = c2_19084; ({ const Value t30581[] = {get(q2_19090, NM(1222), SITE(19890))}; invoke(t30580, NM(291), SITE(19891), t30581, uint32_t(1)); }); });
}
}
}
if (truthy(({ const Value t30582 = get(q2_19090, NM(1012), SITE(19892)); !truthy(t30582) ? t30582 : Value(!truthy(get(o_19089, NM(1221), SITE(19893)))); }))) {
{
(void)({ const Value t30583 = get(C7_19093, NM(140), SITE(19894)); set(c2_19084, NM(289), t30583, SITE(19895)); t30583; });
(void)({ const double t30584 = Jmax((num(get(q2_19090, NM(227), SITE(19896))) * 0.036), (1.3 / m3_19092)); set(c2_19084, NM(290), Value(t30584), SITE(19897)); t30584; });
(void)f1950(c2_19084, q2_19090, turn8_19109);
}
}
if (truthy(get(q2_19090, NM(996), SITE(19898)))) {
{
(void)({ const Value t30585 = get(C7_19093, NM(550), SITE(19899)); set(c2_19084, NM(289), t30585, SITE(19900)); t30585; });
(void)({ const double t30586 = Jmax(0.05, (1.2 / m3_19092)); set(c2_19084, NM(290), Value(t30586), SITE(19901)); t30586; });
(void)({ const Value t30587 = c2_19084; ({ const Value t30588[] = {get(q2_19090, NM(996), SITE(19902))}; invoke(t30587, NM(291), SITE(19903), t30588, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t30589 = get(q2_19090, NM(287), SITE(19904)); !truthy(t30589) ? t30589 : Value((m3_19092 > 7.0)); }))) {
{
(void)({ const Value t30590 = TX(1793); set(c2_19084, NM(27), t30590, SITE(19905)); t30590; });
double r4_19202 = Jmax((0.016 * std::sqrt(num(get(q2_19090, NM(227), SITE(19906))))), (0.7 / m3_19092));
(void)({ const Value t30591 = c2_19084; invoke(t30591, NM(119), SITE(19907), nullptr, uint32_t(0)); });
(void)({ const Value t30592 = c2_19084; ({ const Value t30593[] = {element(get(q2_19090, NM(287), SITE(19908)), 0.0), element(get(q2_19090, NM(287), SITE(19909)), 1.0), Value(r4_19202), Value(0.0), Value(G.TAU22_2234)}; invoke(t30592, NM(275), SITE(19910), t30593, uint32_t(5)); }); });
(void)({ const Value t30594 = c2_19084; invoke(t30594, NM(204), SITE(19911), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// retire 73626
Value f1987(Value can5_19661, Value g_19662) { Globals& G = *now_; 
if (truthy(({ const Value t31366 = can5_19661; !truthy(t31366) ? t31366 : get(can5_19661, NM(29), SITE(20221)); }))) {
{
Value q2_19663 = made(SHAPE(377), {can5_19661, g_19662, call(G.now2_2299, undefined, nullptr, uint32_t(0))});
(void)({ const Value t31367 = G.old_2297; ({ const Value t31368[] = {q2_19663}; invoke(t31367, NM(2), SITE(20222), t31368, uint32_t(1)); }); });
(void)(G.held2_2298 = ({ Value t31370 = G.held2_2298; add(t31370, ({ const Value t31369[] = {q2_19663}; call(G.size_2300, undefined, t31369, uint32_t(1)); })); }));
}
}
return undefined;
}
// drift 75745
Value f2041(Value K2_20401, Value W9_20402, Value s2_20403) { Globals& G = *now_; 
Value h4_20404 = get(K2_20401, NM(501), SITE(21154)); Value l_20405 = Value(array());
if (truthy(({ const Value t32685 = ({ const bool t32684 = !truthy(W9_20402); t32684 ? Value(t32684) : get(W9_20402, NM(294), SITE(21155)); }); truthy(t32685) ? t32685 : get(h4_20404, NM(720), SITE(21156)); }))) {
return l_20405;
}
Value R6_20406 = ({ const Value t32689 = ({ Value t32687; t32687 = ({ const Value t32688 = get(K2_20401, NM(646), SITE(21157)); if (t32688.none()) goto L32686; element(t32688, get(h4_20404, NM(650), SITE(21158))); }); L32686: t32687; }); truthy(t32689) ? t32689 : Value(object()); }); Value id_20407 = get(get(get(K2_20401, NM(500), SITE(21159)), NM(104), SITE(21160)), NM(80), SITE(21161)); Value trees4_20408 = ({ const Value t32690 = get(R6_20406, NM(552), SITE(21162)); truthy(t32690) ? t32690 : Value(0.0); }); bool arid_20409 = !!truthy(get(R6_20406, NM(744), SITE(21163))); Value bare6_20410 = ({ const Value t32691 = get(K2_20401, NM(294), SITE(21164)); truthy(t32691) ? t32691 : Value(0.0); }); Value autumn2_20411 = ({ const Value t32692 = get(K2_20401, NM(583), SITE(21165)); truthy(t32692) ? t32692 : Value(0.0); }); Value wet7_20412 = ({ const Value t32693[] = {Value(({ double t32696 = (num(({ const Value t32694 = get(h4_20404, NM(754), SITE(21166)); truthy(t32694) ? t32694 : Value(0.0); })) * 1.5); (t32696 + (3.0 * num(({ const Value t32695 = get(h4_20404, NM(489), SITE(21167)); truthy(t32695) ? t32695 : Value(0.0); })))); }))}; call(G.clamp4_264, undefined, t32693, uint32_t(1)); }); Value white2_20413 = ({ const Value t32697[] = {Value((1.6 * ({ Value t32700 = ({ const Value t32698 = get(h4_20404, NM(1389), SITE(21168)); truthy(t32698) ? t32698 : Value(0.0); }); Jmax(num(t32700), num(({ const Value t32699 = get(K2_20401, NM(613), SITE(21169)); truthy(t32699) ? t32699 : Value(0.0); }))); })))}; call(G.clamp4_264, undefined, t32697, uint32_t(1)); }); Value U2_20414 = get(W9_20402, NM(1390), SITE(21170)); Value blow3_20415 = ({ const Value t32701[] = {U2_20414, Value(9.0), Value(22.0)}; call(G.ease_267, undefined, t32701, uint32_t(3)); }); Value storm_20416 = ({ const Value t32702[] = {U2_20414, Value(21.0), Value(34.0)}; call(G.ease_267, undefined, t32702, uint32_t(3)); }); Value day17_20417 = get(get(K2_20401, NM(207), SITE(21171)), NM(576), SITE(21172)); Value doy_20418 = ({ const Value t32703 = get(K2_20401, NM(614), SITE(21173)); !t32703.none() ? t32703 : Value(0.0); }); Value S44_20419 = get(W9_20402, NM(492), SITE(21174)); double wood5_20420 = std::sqrt(num(({ const Value t32704[] = {trees4_20408}; call(G.clamp4_264, undefined, t32704, uint32_t(1)); })));

double c2_20423 = (equal(id_20407, TX(560)) ? ({ Value t32707 = ({ const Value t32705[] = {doy_20418, Value(90.0), Value(95.0)}; call(G.ease_267, undefined, t32705, uint32_t(3)); }); (num(t32707) * (1.0 - num(({ const Value t32706[] = {doy_20418, Value(102.0), Value(109.0)}; call(G.ease_267, undefined, t32706, uint32_t(3)); })))); }) : 0.0); double many4_20424 = ((c2_20423 > 0.02) ? (c2_20423 * num(({ const Value t32708[] = {Value((num(({ const Value t32709[] = {R6_20406, TX(1820)}; call(G.share2_2390, undefined, t32709, uint32_t(2)); })) * 7.0))}; call(G.clamp4_264, undefined, t32708, uint32_t(1)); }))) : 0.0);
Value lo_20425 = ({ const Value t32710[] = {Value(0.28), Value((-0.9)), storm_20416}; call(G.mix3_265, undefined, t32710, uint32_t(3)); }); Value hi_20426 = ({ const Value t32711[] = {Value(0.62), Value(0.1), storm_20416}; call(G.mix3_265, undefined, t32711, uint32_t(3)); }); Value high4_20427 = ({ const Value t32712[] = {Value(1.8), Value(8.0), storm_20416}; call(G.mix3_265, undefined, t32712, uint32_t(3)); }); double dry6_20428 = (1.0 - ({ double t32713 = (0.75 * num(wet7_20412)); (t32713 * (1.0 - num(storm_20416))); }));
if ((((less(blow3_20415, Value(0.02), 1) && !arid_20409) && !truthy(get(R6_20406, NM(1391), SITE(21175)))) && !truthy(get(R6_20406, NM(64), SITE(21176))))) {
{
if (less(autumn2_20411, Value(0.02), 1)) {
(void)({ double t32716 = ({ double t32715 = (((({ double t32714 = (300.0 * num(blow3_20415)); (t32714 - (60.0 * num(storm_20416))); }) * num(autumn2_20411)) * wood5_20420) * dry6_20428); (t32715 * (1.0 - num(white2_20413))); }); Value t32717 = G.GOLD3_2384; f2042(TX(28), t32716, t32717, made(SHAPE(400), {lo_20425, hi_20426, high4_20427}), l_20405); });
}
double g_20435 = ({ double t32719 = ({ double t32718 = (1.0 - num(bare6_20410)); (t32718 * (1.0 - num(autumn2_20411))); }); (t32719 * (1.0 - num(white2_20413))); });
(void)({ double t32721 = (({ double t32720 = (((190.0 * num(blow3_20415)) * (0.35 + (0.65 * wood5_20420))) * dry6_20428); (t32720 + (60.0 * num(storm_20416))); }) * g_20435); Value t32722 = (((equal(id_20407, TX(509)) || equal(id_20407, TX(493))) || equal(id_20407, TX(47))) ? listed({element(G.GREEN3_2383, 0.0), element(G.GREEN3_2383, 2.0), element(G.STRAW2_2385, 1.0)}) : G.GREEN3_2383); f2042(TX(28), t32721, t32722, made(SHAPE(400), {lo_20425, hi_20426, high4_20427}), l_20405); });
if (((many4_20424 > 0.02) && less(U2_20414, Value(13.0), 3))) {
(void)({ double t32723 = (((110.0 * many4_20424) * num(f2043(1202.0, 220.0, S44_20419, s2_20403))) * dry6_20428); Value t32724 = G.PETAL_2386; f2042(TX(28), t32723, t32724, made(SHAPE(401), {Value(0.028), Value(Jmax(3.0, num(high4_20427))), lo_20425, hi_20426}), l_20405); });
}
if (less(bare6_20410, Value(0.3), 1)) {
(void)({ double t32726 = ({ double t32725 = ((((9.0 * num(blow3_20415)) * num(bare6_20410)) * wood5_20420) * dry6_20428); (t32725 * (1.0 - num(white2_20413))); }); Value t32727 = listed({element(G.GOLD3_2384, 2.0), element(G.STRAW2_2385, 2.0)}); f2042(TX(28), t32726, t32727, made(SHAPE(400), {lo_20425, hi_20426, Value(1.2)}), l_20405); });
}
}
}
if ((((arid_20409 && less(blow3_20415, Value(0.02), 1)) && less(wet7_20412, Value(0.3), 0)) && less(({ const Value t32728 = get(h4_20404, NM(534), SITE(21177)); truthy(t32728) ? t32728 : Value(0.0); }), Value(0.06), 0))) {
{
(void)({ double t32729 = (90.0 * num(blow3_20415)); Value t32730 = G.DUST_2388; f2042(TX(1821), t32729, t32730, made(SHAPE(401), {Value(0.01), Value(0.7), lo_20425, hi_20426}), l_20405); });
(void)({ double t32731 = (5.0 * num(blow3_20415)); Value t32732 = G.STRAW2_2385; f2042(TX(28), t32731, t32732, made(SHAPE(400), {lo_20425, hi_20426, Value(1.1)}), l_20405); });
}
}
if ((less(U2_20414, Value(13.0), 0) && less(wet7_20412, Value(0.3), 0))) {
{
if ((less(autumn2_20411, Value(0.05), 1) && less(trees4_20408, Value(0.08), 1))) {
(void)({ double t32734 = ({ double t32733 = ((26.0 * num(autumn2_20411)) * wood5_20420); (t32733 * num(f2043(1201.0, 260.0, S44_20419, s2_20403))); }); Value t32735 = G.GOLD3_2384; f2042(TX(28), t32734, t32735, made(SHAPE(402), {Value(true), Value(0.16), Value(7.0)}), l_20405); });
}
if ((many4_20424 > 0.02)) {
{
(void)({ double t32736 = ((40.0 * many4_20424) * num(f2043(1202.0, 220.0, S44_20419, s2_20403))); Value t32737 = G.PETAL_2386; f2042(TX(28), t32736, t32737, made(SHAPE(403), {Value(true), Value(0.3), Value(0.028), Value(5.0)}), l_20405); });
(void)({ double t32740 = ({ double t32739 = ((90.0 * many4_20424) * num(({ const Value t32738[] = {U2_20414, Value(2.0), Value(8.0)}; call(G.ease_267, undefined, t32738, uint32_t(3)); }))); (t32739 * num(f2043(1202.0, 220.0, S44_20419, s2_20403))); }); Value t32741 = G.PETAL_2386; f2042(TX(28), t32740, t32741, made(SHAPE(401), {Value(0.028), Value(4.0), Value(0.15), Value(0.6)}), l_20405); });
}
}
Value f3_20436 = element(G.FLY_2391, id_20407); double q2_20437 = (truthy(f3_20436) ? ({ Value t32744 = ({ const Value t32742[] = {doy_20418, element(f3_20436, 0.0), element(f3_20436, 1.0)}; call(G.ease_267, undefined, t32742, uint32_t(3)); }); (num(t32744) * (1.0 - num(({ const Value t32743[] = {doy_20418, element(f3_20436, 2.0), element(f3_20436, 3.0)}; call(G.ease_267, undefined, t32743, uint32_t(3)); })))); }) : 0.0);
if (((((((q2_20437 > 0.05) && !arid_20409) && !truthy(get(R6_20406, NM(487), SITE(21178)))) && !truthy(get(R6_20406, NM(1391), SITE(21179)))) && less(day17_20417, Value(0.5), 1)) && less(get(h4_20404, NM(490), SITE(21180)), Value(11.0), 1))) {
(void)({ double t32747 = ({ double t32746 = ((16.0 * q2_20437) * num(f2043(1203.0, 420.0, S44_20419, s2_20403))); (t32746 * (1.0 - num(({ const Value t32745[] = {U2_20414, Value(7.0), Value(12.0)}; call(G.ease_267, undefined, t32745, uint32_t(3)); })))); }); Value t32748 = G.FLUFF_2387; f2042(TX(1822), t32747, t32748, made(SHAPE(403), {Value(true), Value(0.07), Value(0.014), Value(4.0)}), l_20405); });
}
}
}
return l_20405;
}
// fill 79428
Value f2114(Value col_20944, double al_20945, Value fn_20946, Value c2_20876, Value l_20909, Value css12_20877, Value tone3_20894, Value z_20873) { Globals& G = *now_; 
if ((al_20945 < 0.015)) {
return undefined;
}
(void)({ const Value t33844 = c2_20876; invoke(t33844, NM(119), SITE(21707), nullptr, uint32_t(0)); });
for (Walk t33845(l_20909); t33845.next();) { Value q2_20947 = t33845.now();
(void)({ Arr* t33846 = array(1); spread(t33846, q2_20947); const Value t33846r = call(fn_20946, undefined, t33846->a, uint32_t(t33846->n)); keep(t33846); t33846r; });
}
(void)({ const Value t33850 = ({ const Value t33847[] = {({ const Value t33848[] = {z_20873, col_20944}; call(tone3_20894, undefined, t33848, uint32_t(2)); }), ({ const Value t33849[] = {Value(al_20945)}; call(G.clamp4_264, undefined, t33849, uint32_t(1)); })}; call(css12_20877, undefined, t33847, uint32_t(2)); }); set(c2_20876, NM(27), t33850, SITE(21708)); t33850; });
(void)({ const Value t33851 = c2_20876; invoke(t33851, NM(204), SITE(21709), nullptr, uint32_t(0)); });
return undefined;
}
// grass4 80279
bool f2216(Value q2_21437) { 
return (less(get(q2_21437, NM(763), SITE(22279)), Value(0.55), 1) && less(get(q2_21437, NM(1426), SITE(22280)), Value(3.4), 1));
}
Value w2216(const Call& c) { (void)c;  return Value(f2216(c[0])); }
// function 80852
Value w2245(const Call& c) { Globals& G = *now_; (void)c;   const Value one11_21662 = c.fn->held_()[0]; const Value own__21660 = c.fn->held_()[1]; const Value az_21599 = c.fn->held_()[2]; const Value angle_21593 = c.fn->held_()[3]; const double D11_21592 = num(c.fn->held_()[4]);  Value x_21819 = c[0]; Value ve_21820 = c[1]; 
(void)f2241(x_21819, one11_21662, 0.0, own__21660, az_21599, angle_21593, D11_21592);
return ({ Arr* t35443 = array(1); spread(t35443, f2242(0.0, ({ const Value t35444[] = {ve_21820, Value(0.3), Value(45.0)}; call(G.clamp4_264, undefined, t35444, uint32_t(3)); }), one11_21662)); const Value t35443r = call(G.rgb7_2578, undefined, t35443->a, uint32_t(t35443->n)); keep(t35443); t35443r; });
}
// function 83490
Value w2344(const Call& c) { (void)c;     Value h__22974 = c[0]; 
return Value((less(h__22974, Value(0.36), 0) ? 0.2 : (0.7 + ((3.4 * Jpow((num(h__22974) - 0.36), 1.5)) * 1.6))));
}
// homes 83797
Value f2375(double n3_23192, Value z_23193, double dx_23194, double i0_23195, double N8_23196, Value x02_23197, Box* f3_22146, Box* dz_22138, Value world_22127, Box* land2_22143, Box* B14_22294, Box* Y_22293, Box* PY_22162, Box* water5_22242, Value seaAt_22239, Value rill_22207, Box* win3_22205, Box* airy2_22224, Box* PX_22161, Box* keep4_22237, Box* c2_22125, Box* tone3_22226, Box* L5_22183, Box* white2_22177, Box* line10_22222, Box* yh_22158, Box* H0_22155, Value st6_22128, Box* here3_22153, Box* carX_22156, Box* s2_22148, Value STILL2_22235, Value still_2_22236, Value box11_22126, Box* ground8_22219, Box* RG_22139, Box* big4_22230, Box* turn8_22142, Box* sunX_22167, Box* view10_22163, Box* along4_22357, Box* inTunnel_22243, Box* right2_22160, Box* v_22135, Box* vel_22134, Box* k_22145, Box* bot_22159, Box* X0_22261, Box* X1_22262, Box* pale2_22221, Box* here__22181, Box* time_22140, Box* sky3_22164, Box* lamps4_22196, Box* lampK_22193, Box* glare2_22200, Box* thick_22202, Box* hour_22201, Box* dew_22229, Box* doy_22172, Box* sunEl_22165, Box* bare6_22174, Box* autumn2_22173, Box* snow2_22175, Box* ra_22178, Box* rb_22179, Box* rt_22180, Box* now4_22208, Box* own9_22133, Box* len3_22144, Box* seaNow_22251, Box* FARS2_22256, Box* motor_22257, Box* across4_22309, Box* frost_22216, Box* dry6_22217, Box* rock3_22220, Box* smear_22227, Box* ride6_22396, Box* veh_22398, Box* folk4_22350, Box* lives_22346, Box* herd_22354, Box* animal_22352, Box* stroll2_22351, Box* looks_22349, Box* dust2_22355, Box* blinkOn_22356, Box* headlamp_22400, Box* near14_22277, Box* clearOf_22284, Box* kit__22233) { Globals& G = *now_; 
double every2_23198 = 6.0; double m3_23199 = (num(f3_22146->v) / num(add(z_23193, dz_22138->v))); bool solid3_23200 = less(z_23193, Value(1000.0), 0); double G23_23201 = (((every2_23198 * G.STEP7_2637) * num(z_23193)) / 600.0); double wide4_23202 = (solid3_23200 ? std::ceil((42.0 / G23_23201)) : 0.0);
{ Box* i_23203 = box(Value((std::floor(((i0_23195 * dx_23194) / G23_23201)) - wide4_23202)));
for (bool t38930 = false;; t38930 = true) { if (t38930) { i_23203 = box(i_23203->v); (i_23203->v = Value((num(i_23203->v) + 1.0)));
 } if (!((num(i_23203->v) * G23_23201) < ((i0_23195 + N8_23196) * dx_23194))) break;
{
double X_23204 = (num(i_23203->v) * G23_23201); Value r4_23205 = ({ const Value t38931[] = {get(world_22127, NM(492), SITE(24733)), Value((760.0 + n3_23192)), i_23203->v}; call(G.hash_268, undefined, t38931, uint32_t(3)); });
if (less(r4_23205, Value(0.85), 1)) {
continue;
}
double p_23206 = ({ Value t38934 = ({ const Value t38932 = world_22127; ({ const Value t38933[] = {Value(X_23204), Value(function(w2376, "", 1, {}, 2))}; invoke(t38932, NM(267), SITE(24734), t38933, uint32_t(2)); }); }); (num(t38934) * (less(z_23193, Value(3000.0), 1) ? 1.7 : (solid3_23200 ? 0.8 : 1.0))); });
if ((less(r4_23205, Value(p_23206), 1) || (solid3_23200 && !truthy(({ const Value t38935 = land2_22143->v; ({ const Value t38936[] = {Value(X_23204), z_23193}; invoke(t38935, NM(1540), SITE(24735), t38936, uint32_t(2)); }); }))))) {
continue;
}
double j_23207 = (std::floor((X_23204 / dx_23194)) - i0_23195);
if ((((j_23207 >= N8_23196) || ((j_23207 < 0.0) && !solid3_23200)) || (!solid3_23200 && (({ Value t38937 = element(B14_22294->v, j_23207); (num(t38937) - num(element(Y_22293->v, j_23207))); }) < 1.0)))) {
continue;
}
Value R6_23208 = element(get(land2_22143->v, NM(855), SITE(24736)), n3_23192); Value q0_23209 = ({ const Value t38938 = land2_22143->v; ({ const Value t38939[] = {Value(n3_23192), f3_22146->v, Value((i0_23195 + j_23207))}; invoke(t38938, NM(1498), SITE(24737), t38939, uint32_t(3)); }); }); Value y02_23210 = ((j_23207 < 0.0) ? Value(f2589(element(get(R6_23208, NM(140), SITE(24738)), q0_23209), z_23193, yh_22158, H0_22155, f3_22146, dz_22138)) : element(Y_22293->v, j_23207));
if (truthy(({ const Value t38946 = ({ const bool t38943 = solid3_23200; !t38943 ? Value(t38943) : ({ const Value t38942 = element(get(R6_23208, NM(724), SITE(24739)), q0_23209); truthy(t38942) ? t38942 : ({ const Value t38941 = ({ const Value t38940 = water5_22242->v; !truthy(t38940) ? t38940 : Value(less(z_23193, Value(200.0), 1)); }); !truthy(t38941) ? t38941 : Value(f2627(Value(X_23204), land2_22143, world_22127, RG_22139)); }); }); }); !truthy(t38946) ? t38946 : Value(((({ Value t38945 = element(get(R6_23208, NM(140), SITE(24740)), q0_23209); (num(t38945) - num(({ const Value t38944 = rill_22207; truthy(t38944) ? t38944 : Value(0.0); }))); }) * m3_23199) < 1.0)); }))) {
continue;
}
if (truthy(({ const Value t38947 = get(land2_22143->v, NM(615), SITE(24741)); ({ const Value t38948[] = {Value(X_23204), z_23193}; invoke(t38947, NM(754), SITE(24742), t38948, uint32_t(2)); }); }))) {
continue;
}
double on14_23211 = ({ double t38953 = ({ Value t38952 = ({ const Value t38949[] = {({ const Value t38950[] = {get(world_22127, NM(492), SITE(24743)), Value(761.0), i_23203->v, Value(n3_23192)}; call(G.hash_268, undefined, t38950, uint32_t(4)); }), ({ const Value t38951[] = {get(world_22127, NM(492), SITE(24744)), Value(759.0), i_23203->v, Value(n3_23192)}; call(G.hash_268, undefined, t38951, uint32_t(4)); })}; call(win3_22205->v, undefined, t38949, uint32_t(2)); }); (num(t38952) * (0.9 - (0.6 * f2607(z_23193, st6_22128, here3_22153)))); }); (t38953 * (0.55 + ((0.45 * num(r4_23205)) / p_23206))); }); bool awake_23212 = (on14_23211 > 0.01); Value sz_23213 = ({ const Value t38954[] = {Value((1.6 * m3_23199)), Value(1.0), Value(2.2)}; call(G.clamp4_264, undefined, t38954, uint32_t(3)); }); Value x12_23214 = f2588(Value(X_23204), z_23193, carX_22156, s2_22148, f3_22146, dz_22138);
if (solid3_23200) {
{
if (less(({ const Value t38955 = land2_22143->v; ({ const Value t38956[] = {Value(X_23204), z_23193}; invoke(t38955, NM(599), SITE(24745), t38956, uint32_t(2)); }); }), Value(3.0), 1)) {
continue;
}
double yj_23217 = Jmax(num(y02_23210), f2589(({ double t38957 = (truthy(get(get(world_22127, NM(104), SITE(24746)), NM(1541), SITE(24747))) ? (-14.0) : 0.0); f2379(n3_23192, dx_23194, X_23204, t38957, (truthy(get(get(world_22127, NM(104), SITE(24748)), NM(1541), SITE(24749))) ? 27.0 : 33.0), land2_22143, f3_22146, rill_22207); }), z_23193, yh_22158, H0_22155, f3_22146, dz_22138));
if (truthy(get(get(world_22127, NM(104), SITE(24750)), NM(1541), SITE(24751)))) {
{
(void)({ Value t38958 = add(Value((n3_23192 * 1000000.0)), i_23203->v); Value t38959 = listed({Value((-20.0)), Value(24.0), Value(52.0), Value(4.0)}); f2622(t38958, x12_23214, Value((yj_23217 + 1.5)), Value(m3_23199), t38959, Value(function(w2377, "", 1, {world_22127, x12_23214, Value(yj_23217), Value(m3_23199), Value(reinterpret_cast<uint64_t>(i_23203), 0), Value(n3_23192), z_23193, Value(X_23204), Value(awake_23212), Value(on14_23211), r4_23205, Value(p_23206)}, 2)), undefined, STILL2_22235, c2_22125, still_2_22236, box11_22126, st6_22128, keep4_22237, big4_22230, turn8_22142, sunX_22167, view10_22163, along4_22357, inTunnel_22243, right2_22160, world_22127, land2_22143, s2_22148, v_22135, vel_22134, f3_22146, k_22145, dz_22138, PX_22161, PY_22162, H0_22155, yh_22158, bot_22159, X0_22261, X1_22262, L5_22183, line10_22222, pale2_22221, white2_22177, here3_22153, here__22181, time_22140, sky3_22164, lamps4_22196, lampK_22193, glare2_22200, thick_22202, win3_22205, hour_22201, dew_22229, doy_22172, sunEl_22165, bare6_22174, autumn2_22173, snow2_22175, ra_22178, rb_22179, rt_22180, RG_22139, now4_22208, own9_22133, len3_22144, water5_22242, seaNow_22251, FARS2_22256, motor_22257, tone3_22226, across4_22309, airy2_22224, frost_22216, dry6_22217, ground8_22219, rock3_22220, smear_22227, ride6_22396, veh_22398, folk4_22350, lives_22346, herd_22354, animal_22352, stroll2_22351, looks_22349, dust2_22355, blinkOn_22356, headlamp_22400, near14_22277, clearOf_22284, kit__22233); });
continue;
}
}
double W9_23218 = ((9.0 + (5.0 * num(({ const Value t38960[] = {get(world_22127, NM(492), SITE(24752)), Value(763.0), i_23203->v}; call(G.hash_268, undefined, t38960, uint32_t(3)); })))) * m3_23199); double H7_23219 = (5.0 * m3_23199); double y_23220 = (yj_23217 + 1.5);
(void)({ const Value t38961 = c2_22125->v; invoke(t38961, NM(119), SITE(24753), nullptr, uint32_t(0)); });
(void)({ const Value t38962 = c2_22125->v; ({ const Value t38963[] = {x12_23214, Value(y_23220)}; invoke(t38962, NM(326), SITE(24754), t38963, uint32_t(2)); }); });
(void)({ const Value t38964 = c2_22125->v; ({ const Value t38965[] = {x12_23214, Value((y_23220 - H7_23219))}; invoke(t38964, NM(276), SITE(24755), t38965, uint32_t(2)); }); });
(void)({ const Value t38966 = c2_22125->v; ({ const Value t38967[] = {add(x12_23214, Value((W9_23218 * 0.5))), Value(((y_23220 - H7_23219) - (3.4 * m3_23199)))}; invoke(t38966, NM(276), SITE(24756), t38967, uint32_t(2)); }); });
(void)({ const Value t38968 = c2_22125->v; ({ const Value t38969[] = {add(x12_23214, Value(W9_23218)), Value((y_23220 - H7_23219))}; invoke(t38968, NM(276), SITE(24757), t38969, uint32_t(2)); }); });
(void)({ const Value t38970 = c2_22125->v; ({ const Value t38971[] = {add(x12_23214, Value(W9_23218)), Value(y_23220)}; invoke(t38970, NM(276), SITE(24758), t38971, uint32_t(2)); }); });
if (less(r4_23205, Value((p_23206 * 0.5)), 0)) {
{
(void)({ const Value t38972 = c2_22125->v; ({ const Value t38973[] = {add(x12_23214, Value((W9_23218 * 1.12))), Value(y_23220)}; invoke(t38972, NM(276), SITE(24759), t38973, uint32_t(2)); }); });
(void)({ const Value t38974 = c2_22125->v; ({ const Value t38975[] = {add(x12_23214, Value((W9_23218 * 1.12))), Value((y_23220 - (H7_23219 * 0.8)))}; invoke(t38974, NM(276), SITE(24760), t38975, uint32_t(2)); }); });
(void)({ const Value t38976 = c2_22125->v; ({ const Value t38977[] = {add(x12_23214, Value((W9_23218 * 2.4))), Value((y_23220 - (H7_23219 * 0.8)))}; invoke(t38976, NM(276), SITE(24761), t38977, uint32_t(2)); }); });
(void)({ const Value t38978 = c2_22125->v; ({ const Value t38979[] = {add(x12_23214, Value((W9_23218 * 2.4))), Value(y_23220)}; invoke(t38978, NM(276), SITE(24762), t38979, uint32_t(2)); }); });
}
}
(void)({ const Value t38980 = c2_22125->v; invoke(t38980, NM(277), SITE(24763), nullptr, uint32_t(0)); });
Value q2_23221 = ({ const Value t38981[] = {get(world_22127, NM(492), SITE(24764)), Value(764.0), i_23203->v}; call(G.hash_268, undefined, t38981, uint32_t(3)); }); Value wall6_23222 = (less(q2_23221, Value(0.4), 0) ? listed({Value(200.0), Value(190.0), Value(166.0)}) : (less(q2_23221, Value(0.7), 0) ? listed({Value(168.0), Value(104.0), Value(82.0)}) : listed({Value(150.0), Value(140.0), Value(122.0)})));
(void)({ Value t38983 = c2_22125->v; ({ const Value t38982 = f2378(wall6_23222, tone3_22226, z_23193, L5_22183, ground8_22219, airy2_22224, st6_22128, here3_22153); set(t38983, NM(27), t38982, SITE(24765)); t38982; }); });
(void)({ const Value t38984 = c2_22125->v; invoke(t38984, NM(204), SITE(24766), nullptr, uint32_t(0)); });
if (less(get(L5_22183->v, NM(576), SITE(24767)), Value(0.1), 1)) {
{
(void)({ const Value t38985 = c2_22125->v; invoke(t38985, NM(119), SITE(24768), nullptr, uint32_t(0)); });
(void)({ const Value t38986 = c2_22125->v; ({ const Value t38987[] = {x12_23214, Value((y_23220 - H7_23219))}; invoke(t38986, NM(326), SITE(24769), t38987, uint32_t(2)); }); });
(void)({ const Value t38988 = c2_22125->v; ({ const Value t38989[] = {add(x12_23214, Value((W9_23218 * 0.5))), Value(((y_23220 - H7_23219) - (3.4 * m3_23199)))}; invoke(t38988, NM(276), SITE(24770), t38989, uint32_t(2)); }); });
(void)({ const Value t38990 = c2_22125->v; ({ const Value t38991[] = {add(x12_23214, Value(W9_23218)), Value((y_23220 - H7_23219))}; invoke(t38990, NM(276), SITE(24771), t38991, uint32_t(2)); }); });
(void)({ const Value t38992 = c2_22125->v; invoke(t38992, NM(277), SITE(24772), nullptr, uint32_t(0)); });
if (less(r4_23205, Value((p_23206 * 0.5)), 0)) {
{
(void)({ const Value t38993 = c2_22125->v; ({ const Value t38994[] = {add(x12_23214, Value((W9_23218 * 1.12))), Value((y_23220 - (H7_23219 * 0.8))), Value((W9_23218 * 1.28)), Value((H7_23219 * 0.3))}; invoke(t38993, NM(120), SITE(24773), t38994, uint32_t(4)); }); });
}
}
(void)({ Value t39003 = c2_22125->v; ({ const Value t39002 = (less(white2_22177->v, Value(0.3), 1) ? ({ const Value t38995[] = {({ const Value t38996[] = {f2609(z_23193, ({ const Value t38997[] = {get(L5_22183->v, NM(104), SITE(24774)), listed({Value(214.0), Value(222.0), Value(230.0)}), Value((0.2 + (0.64 * num(get(L5_22183->v, NM(576), SITE(24775))))))}; call(G.mixc3_2567, undefined, t38997, uint32_t(3)); }), ground8_22219, L5_22183, airy2_22224, st6_22128, here3_22153), get(L5_22183->v, NM(104), SITE(24776)), Value((0.3 * (1.0 - num(get(L5_22183->v, NM(576), SITE(24777))))))}; call(G.mixc3_2567, undefined, t38996, uint32_t(3)); })}; call(G.css2_2566, undefined, t38995, uint32_t(1)); }) : ({ const Value t38998[] = {({ const Value t38999[] = {f2609(z_23193, ({ const Value t39000 = L5_22183->v; ({ const Value t39001[] = {(less(q2_23221, Value(0.7), 0) ? G.ROOF2_2649 : listed({Value(104.0), Value(104.0), Value(106.0)}))}; invoke(t39000, NM(651), SITE(24778), t39001, uint32_t(1)); }); }), ground8_22219, L5_22183, airy2_22224, st6_22128, here3_22153), get(L5_22183->v, NM(104), SITE(24779)), Value((0.2 + (0.5 * (1.0 - num(get(L5_22183->v, NM(576), SITE(24780)))))))}; call(G.mixc3_2567, undefined, t38999, uint32_t(3)); })}; call(G.css2_2566, undefined, t38998, uint32_t(1)); })); set(t39003, NM(27), t39002, SITE(24781)); t39002; }); });
(void)({ const Value t39004 = c2_22125->v; invoke(t39004, NM(204), SITE(24782), nullptr, uint32_t(0)); });
(void)({ const Value t39005 = c2_22125->v; invoke(t39005, NM(119), SITE(24783), nullptr, uint32_t(0)); });
(void)({ const Value t39006 = c2_22125->v; ({ const Value t39007[] = {x12_23214, Value(y_23220)}; invoke(t39006, NM(326), SITE(24784), t39007, uint32_t(2)); }); });
(void)({ const Value t39008 = c2_22125->v; ({ const Value t39009[] = {x12_23214, Value((y_23220 - H7_23219))}; invoke(t39008, NM(276), SITE(24785), t39009, uint32_t(2)); }); });
(void)({ const Value t39010 = c2_22125->v; ({ const Value t39011[] = {add(x12_23214, Value((W9_23218 * 0.5))), Value(((y_23220 - H7_23219) - (3.4 * m3_23199)))}; invoke(t39010, NM(276), SITE(24786), t39011, uint32_t(2)); }); });
(void)({ const Value t39012 = c2_22125->v; ({ const Value t39013[] = {add(x12_23214, Value(W9_23218)), Value((y_23220 - H7_23219))}; invoke(t39012, NM(276), SITE(24787), t39013, uint32_t(2)); }); });
(void)({ const Value t39014 = c2_22125->v; ({ const Value t39015[] = {add(x12_23214, Value(W9_23218)), Value(y_23220)}; invoke(t39014, NM(276), SITE(24788), t39015, uint32_t(2)); }); });
}
}
(void)({ Value t39019 = c2_22125->v; ({ const Value t39018 = ({ const Value t39016[] = {({ const Value t39017[] = {line10_22222->v, get(L5_22183->v, NM(579), SITE(24789)), Value(f2607(z_23193, st6_22128, here3_22153))}; call(G.mixc3_2567, undefined, t39017, uint32_t(3)); }), Value(0.5)}; call(G.css2_2566, undefined, t39016, uint32_t(2)); }); set(t39019, NM(289), t39018, SITE(24790)); t39018; }); });
(void)({ const double t39020 = 0.8; set(c2_22125->v, NM(290), Value(t39020), SITE(24791)); t39020; });
(void)({ const Value t39021 = c2_22125->v; invoke(t39021, NM(291), SITE(24792), nullptr, uint32_t(0)); });
if (awake_23212) {
{
(void)({ Value t39024 = c2_22125->v; ({ const Value t39023 = ({ const Value t39022[] = {G.WARM11_2642, Value(on14_23211)}; call(G.css2_2566, undefined, t39022, uint32_t(2)); }); set(t39024, NM(27), t39023, SITE(24793)); t39023; }); });
(void)({ const Value t39025 = c2_22125->v; ({ const Value t39026[] = {add(x12_23214, Value((W9_23218 * 0.22))), Value((y_23220 - (H7_23219 * 0.62))), sz_23213, Value((num(sz_23213) * 1.1))}; invoke(t39025, NM(46), SITE(24794), t39026, uint32_t(4)); }); });
if (less(r4_23205, Value((p_23206 * 0.6)), 0)) {
(void)({ const Value t39027 = c2_22125->v; ({ const Value t39028[] = {add(x12_23214, Value((W9_23218 * 0.6))), Value((y_23220 - (H7_23219 * 0.62))), sz_23213, Value((num(sz_23213) * 1.1))}; invoke(t39027, NM(46), SITE(24795), t39028, uint32_t(4)); }); });
}
}
}
continue;
}
}
if (!awake_23212) {
continue;
}
(void)({ Value t39031 = c2_22125->v; ({ const Value t39030 = ({ const Value t39029[] = {G.WARM11_2642, Value(on14_23211)}; call(G.css2_2566, undefined, t39029, uint32_t(2)); }); set(t39031, NM(27), t39030, SITE(24796)); t39030; }); });
Value y12_23215 = ({ Value t39035 = add(element(Y_22293->v, j_23207), Value(1.0)); add(t39035, Value(({ double t39034 = Jmin(14.0, (({ Value t39032 = element(B14_22294->v, j_23207); (num(t39032) - num(element(Y_22293->v, j_23207))); }) * 0.3)); (t39034 * num(({ const Value t39033[] = {get(world_22127, NM(492), SITE(24797)), Value(762.0), i_23203->v}; call(G.hash_268, undefined, t39033, uint32_t(3)); }))); }))); });
(void)({ const Value t39036 = c2_22125->v; ({ const Value t39037[] = {x12_23214, y12_23215, sz_23213, sz_23213}; invoke(t39036, NM(46), SITE(24798), t39037, uint32_t(4)); }); });
if (less(r4_23205, Value((p_23206 * 0.35)), 0)) {
(void)({ const Value t39038 = c2_22125->v; ({ const Value t39039[] = {add(x12_23214, Value((num(sz_23213) * 2.4))), add(y12_23215, Value(0.4)), sz_23213, sz_23213}; invoke(t39038, NM(46), SITE(24799), t39039, uint32_t(4)); }); });
}
if (less(r4_23205, Value((p_23206 * 0.15)), 0)) {
(void)({ const Value t39040 = c2_22125->v; ({ const Value t39041[] = {add(x12_23214, Value((num(sz_23213) * 6.0))), add(y12_23215, sz_23213), sz_23213, sz_23213}; invoke(t39040, NM(46), SITE(24800), t39041, uint32_t(4)); }); });
}
}
} }
return undefined;
}
// riverOf 84020
Value f2391(double X_23313, Value z_23314, Box* land2_22143) { 
return ({ const Value t39277 = ({ const Value t39276 = get(land2_22143->v, NM(1499), SITE(24947)); truthy(t39276) ? t39276 : Value(array()); }); ({ const Value t39278[] = {Value(function(w2392, "", 1, {Value(X_23313), z_23314, Value(reinterpret_cast<uint64_t>(land2_22143), 0)}, 2))}; invoke(t39277, NM(73), SITE(24948), t39278, uint32_t(1)); }); });
}
// function 84308
Value w2418(const Call& c) { (void)c;   const Value l_23466 = c.fn->held_()[0]; Box* i_23510 = reinterpret_cast<Box*>(c.fn->held_()[1].b);   
double a3_23519 = 9.0; double b2_23520 = (-9.0); double d2_23521 = 9.0; double e2_23522 = (-9.0);
for (Walk t39778(({ const Value t39779 = get(element(l_23466, i_23510->v), NM(51), SITE(25266)); truthy(t39779) ? t39779 : listed({element(l_23466, i_23510->v)}); })); t39778.next();) { Value p_23523 = t39778.now();
for (Walk t39780(p_23523); t39780.next();) { const Value t39781 = listOf(t39780.now()); Value x_23524 = element(t39781, 0.0); Value y_23525 = element(t39781, 1.0);
{
(void)(a3_23519 = Jmin(a3_23519, num(x_23524)));
(void)(b2_23520 = Jmax(b2_23520, num(x_23524)));
(void)(d2_23521 = Jmin(d2_23521, num(y_23525)));
(void)(e2_23522 = Jmax(e2_23522, num(y_23525)));
}
}
}
return listed({Value(a3_23519), Value(b2_23520), Value(d2_23521), Value(e2_23522)});
}
// shade10 84991
Value f2457(Value x2_23828, Value y2_23829, Value W9_23830, Box* L5_22183, Box* SOFT11_22186, Box* c2_22125, double m3_23814) { Globals& G = *now_; 
if (less(get(L5_22183->v, NM(575), SITE(25951)), Value(0.05), 0)) {
return undefined;
}
(void)({ Value t40972 = c2_22125->v; ({ const Value t40971 = ({ const Value t40968[] = {G.BLACK8_2646, ({ const Value t40969[] = {Value(({ double t40970 = (0.3 * num(get(L5_22183->v, NM(575), SITE(25952)))); (t40970 * num(get(SOFT11_22186->v, NM(36), SITE(25953)))); })), Value(5.0)}; call(G.each_1126, undefined, t40969, uint32_t(2)); })}; call(G.css2_2566, undefined, t40968, uint32_t(2)); }); set(t40972, NM(27), t40971, SITE(25954)); t40971; }); });
{ double e_23831 = 0.0;
for (; (e_23831 < 5.0); (e_23831 = (e_23831 + 1.0))) {
{
double k2_23832 = (0.55 + (0.2 * e_23831));
(void)({ const Value t40974 = c2_22125->v; invoke(t40974, NM(119), SITE(25955), nullptr, uint32_t(0)); });
(void)({ const Value t40975 = c2_22125->v; ({ const Value t40976[] = {x2_23828, y2_23829, Value(((num(W9_23830) * m3_23814) * k2_23832)), Value((Jmax(1.0, ((num(W9_23830) * m3_23814) * 0.09)) * k2_23832)), Value(0.0), Value(0.0), Value(G.TAU35_2629)}; invoke(t40975, NM(324), SITE(25956), t40976, uint32_t(7)); }); });
(void)({ const Value t40977 = c2_22125->v; invoke(t40977, NM(204), SITE(25957), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
Value w2457(const Call& c) { (void)c; Box* L5_22183 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* SOFT11_22186 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* c2_22125 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double m3_23814 = num(c.fn->held_()[3]); return Value(f2457(c[0], c[1], c[2], L5_22183, SOFT11_22186, c2_22125, m3_23814)); }
// stroll2 85169
Value f2465(Value q2_23910, Value reach9_23911, Value speed_23912, Value look7_23913, Value pet2_23914, Value friend2_23915, Box* time_22140, Box* folk4_22350, Box* animal_22352, Box* note2_22231, Box* c2_22125, Box* PX_22161, Value box11_22126, Box* right2_22160, Box* WX_22184, Box* f3_22146, Box* dz_22138, Box* PY_22162, Value world_22127, Box* land2_22143, Box* tone3_22226, Box* L5_22183, Box* line10_22222, Box* airy2_22224, Box* carX_22156, Box* s2_22148, Value st6_22128, Box* keep4_22237, Box* big4_22230, Box* turn8_22142, Box* sunX_22167, Box* view10_22163, Box* along4_22357, Box* inTunnel_22243, Box* v_22135, Box* vel_22134, Box* k_22145, Box* H0_22155, Box* yh_22158, Box* bot_22159, Box* X0_22261, Box* X1_22262, Box* pale2_22221, Box* white2_22177, Box* here3_22153, Box* here__22181, Box* sky3_22164, Box* lamps4_22196, Box* lampK_22193, Box* glare2_22200, Box* thick_22202, Box* win3_22205, Box* hour_22201, Box* dew_22229, Box* doy_22172, Box* sunEl_22165, Box* bare6_22174, Box* autumn2_22173, Box* snow2_22175, Box* ra_22178, Box* rb_22179, Box* rt_22180, Box* RG_22139, Box* now4_22208, Box* own9_22133, Box* len3_22144, Box* water5_22242, Box* seaNow_22251, Box* FARS2_22256, Box* motor_22257, Box* across4_22309, Box* frost_22216, Box* dry6_22217, Box* ground8_22219, Box* rock3_22220, Box* smear_22227, Box* ride6_22396, Box* veh_22398, Box* lives_22346, Box* herd_22354, Box* stroll2_22351, Box* looks_22349, Box* dust2_22355, Box* blinkOn_22356, Box* headlamp_22400, Box* near14_22277, Box* clearOf_22284, Box* kit__22233) { 
double T7_23916 = ((num(reach9_23911) * 2.0) / num(speed_23912)); double u_23917 = Jmod(num(({ double t41058 = (num(time_22140->v) / T7_23916); add(Value(t41058), ({ const Value t41056 = q2_23910; ({ const Value t41057[] = {Value(1.0)}; invoke(t41056, NM(61), SITE(26014), t41057, uint32_t(1)); }); })); })), 2.0); double go4_23918 = ((u_23917 < 1.0) ? u_23917 : (2.0 - u_23917)); double dir_23919 = ((u_23917 < 1.0) ? 1.0 : (-1.0)); Value X12_23920 = ({ Value t41059 = get(q2_23910, NM(103), SITE(26015)); add(t41059, Value((((go4_23918 - 0.5) * 2.0) * num(reach9_23911)))); }); double walk6_23921 = ({ double t41060 = ((((go4_23918 * num(reach9_23911)) * 2.0) / 0.72) * M_PI); (t41060 * (truthy(get(look7_23913, NM(152), SITE(26017))) ? (1.0 / num(get(look7_23913, NM(152), SITE(26016)))) : 1.0)); });
(void)({ Value t41062 = get(q2_23910, NM(493), SITE(26018)); f2463(X12_23920, t41062, ({ Obj* t41061 = object(5); copyInto(t41061, look7_23913); t41061->put(NM(496), Value(walk6_23921)); t41061->put(NM(370), Value(dir_23919)); t41061->put(NM(1134), pet2_23914); t41061->put(NM(80), add(Value(700000.0), get(q2_23910, NM(495), SITE(26019)))); Value{t41061}; }), note2_22231, c2_22125, PX_22161, box11_22126, right2_22160, WX_22184, f3_22146, dz_22138, PY_22162, world_22127, land2_22143, tone3_22226, L5_22183, line10_22222, airy2_22224, time_22140, carX_22156, s2_22148, st6_22128, keep4_22237, big4_22230, turn8_22142, sunX_22167, view10_22163, along4_22357, inTunnel_22243, v_22135, vel_22134, k_22145, H0_22155, yh_22158, bot_22159, X0_22261, X1_22262, pale2_22221, white2_22177, here3_22153, here__22181, sky3_22164, lamps4_22196, lampK_22193, glare2_22200, thick_22202, win3_22205, hour_22201, dew_22229, doy_22172, sunEl_22165, bare6_22174, autumn2_22173, snow2_22175, ra_22178, rb_22179, rt_22180, RG_22139, now4_22208, own9_22133, len3_22144, water5_22242, seaNow_22251, FARS2_22256, motor_22257, across4_22309, frost_22216, dry6_22217, ground8_22219, rock3_22220, smear_22227, ride6_22396, veh_22398, folk4_22350, lives_22346, herd_22354, animal_22352, stroll2_22351, looks_22349, dust2_22355, blinkOn_22356, headlamp_22400, near14_22277, clearOf_22284, kit__22233); });
if (truthy(friend2_23915)) {
(void)({ double t41064 = (num(X12_23920) - (dir_23919 * 1.1)); Value t41065 = get(q2_23910, NM(493), SITE(26020)); f2463(Value(t41064), t41065, ({ Obj* t41063 = object(5); copyInto(t41063, friend2_23915); t41063->put(NM(496), Value((walk6_23921 + 1.0))); t41063->put(NM(370), Value(dir_23919)); t41063->put(NM(152), Value(0.97)); t41063->put(NM(80), add(Value(800000.0), get(q2_23910, NM(495), SITE(26021)))); Value{t41063}; }), note2_22231, c2_22125, PX_22161, box11_22126, right2_22160, WX_22184, f3_22146, dz_22138, PY_22162, world_22127, land2_22143, tone3_22226, L5_22183, line10_22222, airy2_22224, time_22140, carX_22156, s2_22148, st6_22128, keep4_22237, big4_22230, turn8_22142, sunX_22167, view10_22163, along4_22357, inTunnel_22243, v_22135, vel_22134, k_22145, H0_22155, yh_22158, bot_22159, X0_22261, X1_22262, pale2_22221, white2_22177, here3_22153, here__22181, sky3_22164, lamps4_22196, lampK_22193, glare2_22200, thick_22202, win3_22205, hour_22201, dew_22229, doy_22172, sunEl_22165, bare6_22174, autumn2_22173, snow2_22175, ra_22178, rb_22179, rt_22180, RG_22139, now4_22208, own9_22133, len3_22144, water5_22242, seaNow_22251, FARS2_22256, motor_22257, across4_22309, frost_22216, dry6_22217, ground8_22219, rock3_22220, smear_22227, ride6_22396, veh_22398, folk4_22350, lives_22346, herd_22354, animal_22352, stroll2_22351, looks_22349, dust2_22355, blinkOn_22356, headlamp_22400, near14_22277, clearOf_22284, kit__22233); });
}
if (truthy(pet2_23914)) {
(void)({ Value t41069 = add(X12_23920, Value((dir_23919 * 1.5))); Value t41070 = get(q2_23910, NM(493), SITE(26022)); f2466(pet2_23914, t41069, t41070, made(SHAPE(482), {Value(dir_23919), Value((walk6_23921 * 1.8)), ({ Value t41068 = listed({TX(2021), TX(2022), TX(2023)}); element(t41068, double(i32((num(({ const Value t41066 = q2_23910; ({ const Value t41067[] = {Value(6.0)}; invoke(t41066, NM(61), SITE(26023), t41067, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }), Value((num(time_22140->v) * 5.0))}), note2_22231, c2_22125, PX_22161, box11_22126, right2_22160, f3_22146, dz_22138, PY_22162, world_22127, land2_22143, tone3_22226, L5_22183, airy2_22224, time_22140, line10_22222, WX_22184, here3_22153, carX_22156, s2_22148, yh_22158, H0_22155, st6_22128, keep4_22237, big4_22230, turn8_22142, sunX_22167, view10_22163, along4_22357, inTunnel_22243, v_22135, vel_22134, k_22145, bot_22159, X0_22261, X1_22262, pale2_22221, white2_22177, here__22181, sky3_22164, lamps4_22196, lampK_22193, glare2_22200, thick_22202, win3_22205, hour_22201, dew_22229, doy_22172, sunEl_22165, bare6_22174, autumn2_22173, snow2_22175, ra_22178, rb_22179, rt_22180, RG_22139, now4_22208, own9_22133, len3_22144, water5_22242, seaNow_22251, FARS2_22256, motor_22257, across4_22309, frost_22216, dry6_22217, ground8_22219, rock3_22220, smear_22227, ride6_22396, veh_22398, folk4_22350, lives_22346, herd_22354, animal_22352, stroll2_22351, looks_22349, dust2_22355, blinkOn_22356, headlamp_22400, near14_22277, clearOf_22284, kit__22233); });
}
return undefined;
}
Value w2465(const Call& c) { (void)c; Box* time_22140 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* folk4_22350 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* animal_22352 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* note2_22231 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* c2_22125 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* PX_22161 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value box11_22126 = c.fn->held_()[6]; Box* right2_22160 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* WX_22184 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* f3_22146 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* dz_22138 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* PY_22162 = reinterpret_cast<Box*>(c.fn->held_()[11].b); const Value world_22127 = c.fn->held_()[12]; Box* land2_22143 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* tone3_22226 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* L5_22183 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* line10_22222 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* airy2_22224 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* carX_22156 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* s2_22148 = reinterpret_cast<Box*>(c.fn->held_()[19].b); const Value st6_22128 = c.fn->held_()[20]; Box* keep4_22237 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* big4_22230 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* turn8_22142 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* sunX_22167 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* view10_22163 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* along4_22357 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* inTunnel_22243 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* v_22135 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* vel_22134 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* k_22145 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* H0_22155 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* yh_22158 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* bot_22159 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* X0_22261 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* X1_22262 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* pale2_22221 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* white2_22177 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* here3_22153 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* here__22181 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* sky3_22164 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* lamps4_22196 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* lampK_22193 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* glare2_22200 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* thick_22202 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* win3_22205 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* hour_22201 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* dew_22229 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* doy_22172 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* sunEl_22165 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* bare6_22174 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* autumn2_22173 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* snow2_22175 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* ra_22178 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* rb_22179 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* rt_22180 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* RG_22139 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* now4_22208 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* own9_22133 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* len3_22144 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* water5_22242 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* seaNow_22251 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* FARS2_22256 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* motor_22257 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* across4_22309 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* frost_22216 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* dry6_22217 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* ground8_22219 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* rock3_22220 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* smear_22227 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* ride6_22396 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* veh_22398 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* lives_22346 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* herd_22354 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* stroll2_22351 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* looks_22349 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* dust2_22355 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* blinkOn_22356 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* headlamp_22400 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* near14_22277 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* clearOf_22284 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* kit__22233 = reinterpret_cast<Box*>(c.fn->held_()[81].b); return Value(f2465(c[0], c[1], c[2], c[3], c[4], c[5], time_22140, folk4_22350, animal_22352, note2_22231, c2_22125, PX_22161, box11_22126, right2_22160, WX_22184, f3_22146, dz_22138, PY_22162, world_22127, land2_22143, tone3_22226, L5_22183, line10_22222, airy2_22224, carX_22156, s2_22148, st6_22128, keep4_22237, big4_22230, turn8_22142, sunX_22167, view10_22163, along4_22357, inTunnel_22243, v_22135, vel_22134, k_22145, H0_22155, yh_22158, bot_22159, X0_22261, X1_22262, pale2_22221, white2_22177, here3_22153, here__22181, sky3_22164, lamps4_22196, lampK_22193, glare2_22200, thick_22202, win3_22205, hour_22201, dew_22229, doy_22172, sunEl_22165, bare6_22174, autumn2_22173, snow2_22175, ra_22178, rb_22179, rt_22180, RG_22139, now4_22208, own9_22133, len3_22144, water5_22242, seaNow_22251, FARS2_22256, motor_22257, across4_22309, frost_22216, dry6_22217, ground8_22219, rock3_22220, smear_22227, ride6_22396, veh_22398, lives_22346, herd_22354, stroll2_22351, looks_22349, dust2_22355, blinkOn_22356, headlamp_22400, near14_22277, clearOf_22284, kit__22233)); }
// tracks 85534
Value w2692(const Call& c) { Globals& G = *now_; (void)c;   const Value Q__22274 = c.fn->held_()[0]; const double M7_22263 = num(c.fn->held_()[1]);   
Value q2_25184 = element(Q__22274, double(i32(M7_22263) >> (u32(1.0) & 31))); Value out11_25185 = Value(array());
{ double k2_25186 = 0.0;
for (; ({ double t43646 = k2_25186; less(Value(t43646), ({ const Value t43645[] = {q2_25184}; call(G.tracksOf_315, undefined, t43645, uint32_t(1)); }), 0); }); (k2_25186 = (k2_25186 + 1.0))) {
{
Value l_25187 = Value(array());
{ double i_25188 = 0.0;
for (; (i_25188 <= M7_22263); (i_25188 = (i_25188 + 1.0))) {
(void)({ const Value t43648 = l_25187; ({ const Value t43649[] = {({ const Value t43650[] = {element(Q__22274, i_25188), Value(k2_25186)}; call(G.trackZ_314, undefined, t43650, uint32_t(2)); })}; invoke(t43648, NM(2), SITE(27550), t43649, uint32_t(1)); }); });
} }
(void)({ const Value t43651 = out11_25185; ({ const Value t43652[] = {l_25187}; invoke(t43651, NM(2), SITE(27551), t43652, uint32_t(1)); }); });
}
} }
return out11_25185;
}
// function 86740
Value w2714(const Call& c) { (void)c;   const double y_25249 = num(c.fn->held_()[0]); const double up6_25259 = num(c.fn->held_()[1]); const Value a2_25281 = c.fn->held_()[2];  Value b_25282 = c[0]; 
return add(Value((y_25249 + (up6_25259 * num(a2_25281)))), b_25282);
}
// function 86863
Value w2735(const Call& c) { (void)c;   const Value stops2_25352 = c.fn->held_()[0]; const double per_25334 = num(c.fn->held_()[1]);  Value q2_25399 = c[0]; Value i_25400 = c[1]; 
Value o_25401 = element(stops2_25352, add(i_25400, Value(1.0))); double d_25402 = (truthy(o_25401) ? (11.5 - (({ Value t44097 = get(o_25401, NM(103), SITE(27955)); (num(t44097) - num(get(q2_25399, NM(103), SITE(27956)))); }) / per_25334)) : 0.0);
if ((d_25402 > 0.0)) {
{
(void)({ const Value t44098 = q2_25399; const Value t44100 = get(t44098, NM(1630), SITE(27957)); const double t44101 = (num(t44100) - (d_25402 / 2.0)); set(t44098, NM(1630), Value(t44101), SITE(27958)); t44101; });
(void)({ const Value t44102 = o_25401; const Value t44104 = get(t44102, NM(1630), SITE(27959)); const Value t44105 = add(t44104, Value((d_25402 / 2.0))); set(t44102, NM(1630), t44105, SITE(27960)); t44105; });
}
}
return undefined;
}
// joint2 89797
Value f2773(Value name_25605, Value front7_25606, Value tow_25607, Value can5_25608) { Globals& G = *now_; 
const Value t44528 = listOf(get(front7_25606, NM(418), SITE(28236))); Value x_25609 = element(t44528, 0.0); Value t_25610 = ({ Obj* t44529 = object(5); copyInto(t44529, tow_25607); t44529->put(NM(166), Value((num(get(tow_25607, NM(166), SITE(28237))) - num(x_25609)))); t44529->put(NM(158), Value((num(get(tow_25607, NM(158), SITE(28238))) - num(x_25609)))); t44529->put(NM(4), ({ const Value t44530 = get(tow_25607, NM(4), SITE(28239)); ({ const Value t44531[] = {Value(function(w2774, "", 1, {x_25609}, 2))}; invoke(t44530, NM(16), SITE(28240), t44531, uint32_t(1)); }); })); t44529->put(NM(394), listed({Value((num(element(get(tow_25607, NM(394), SITE(28241)), 0.0)) - num(x_25609))), element(get(tow_25607, NM(394), SITE(28242)), 1.0)})); Value{t44529}; });
for (Walk t44532(G.KEYS2_2826); t44532.next();) { Value k_25613 = t44532.now();
if (equal(Value(kindOf(element(t_25610, k_25613))), TX(523))) {
(void)({ const Value t44534 = ({ const Value t44533[] = {element(t_25610, k_25613), Value((-num(x_25609)))}; call(G.slide2_2825, undefined, t44533, uint32_t(2)); }); put(t_25610, k_25613, t44534); t44534; });
}
}
(void)({ const Value t44535[] = {front7_25606}; call(G.ready5_2827, undefined, t44535, uint32_t(1)); });
(void)({ const Value t44536[] = {t_25610}; call(G.ready5_2827, undefined, t44536, uint32_t(1)); });
(void)({ const Value t44538 = G.JOINT_1595; const Value t44539 = name_25605; Value t44537 = element(t44538, t44539); if (!truthy(t44537)) { t44537 = Value(function(w2775, "", 0, {front7_25606, t_25610}, 2)); put(t44538, t44539, t44537); } t44537; });
if (truthy(can5_25608)) {
(void)({ const Value t44541 = G.CAN_1626; const Value t44542 = name_25605; Value t44540 = element(t44541, t44542); if (!truthy(t44540)) { t44540 = can5_25608; put(t44541, t44542, t44540); } t44540; });
}
return undefined;
}
// dumps 92002
Value f2868(Value K2_26299, Value n3_26300, Value z_26301, Value i0_26302, Value N8_26303, Value x02_26304, Value dx_26305) { Globals& G = *now_; 
const Value t45917 = K2_26299; needObject(t45917); Value c2_26306 = get(t45917, NM(186), SITE(29087)); Value css12_26307 = get(t45917, NM(555), SITE(29088)); Value L5_26308 = get(t45917, NM(207), SITE(29089)); Value mixc18_26309 = get(t45917, NM(556), SITE(29090)); Value sd_26310 = get(get(K2_26299, NM(500), SITE(29091)), NM(492), SITE(29092)); double G23_26311 = (num(z_26301) * 1.3); double m3_26312 = ({ Value t45918 = get(K2_26299, NM(116), SITE(29093)); (num(t45918) / num(add(z_26301, get(K2_26299, NM(587), SITE(29094))))); }); Value on14_26313 = ({ const Value t45919[] = {K2_26299, TX(2102)}; call(G.share3_2905, undefined, t45919, uint32_t(2)); });
{ Box* g_26314 = box(Value((std::floor(((num(i0_26302) * num(dx_26305)) / G23_26311)) - 1.0)));
for (bool t45920 = false;; t45920 = true) { if (t45920) { g_26314 = box(g_26314->v); (g_26314->v = Value((num(g_26314->v) + 1.0)));
 } if (!({ Value t45921 = g_26314->v; less(t45921, Value(std::ceil(((num(add(i0_26302, N8_26303)) * num(dx_26305)) / G23_26311))), 2); })) break;
{
double X_26316 = (num(({ Value t45922 = add(g_26314->v, Value(0.3)); add(t45922, Value((0.4 * num(f2869(1.0, sd_26310, g_26314, n3_26300))))); })) * G23_26311);
if ((less(f2869(0.0, sd_26310, g_26314, n3_26300), Value(0.62), 1) || less(({ const Value t45923[] = {Value(X_26316)}; call(on14_26313, undefined, t45923, uint32_t(1)); }), Value(0.9), 0))) {
continue;
}
double w_26317 = (num(z_26301) * (0.24 + (0.2 * num(f2869(2.0, sd_26310, g_26314, n3_26300))))); Value x_26318 = ({ const Value t45924 = K2_26299; ({ const Value t45925[] = {Value(X_26316), z_26301}; invoke(t45924, NM(592), SITE(29095), t45925, uint32_t(2)); }); }); Value y_26319 = ({ const Value t45926 = K2_26299; ({ const Value t45927[] = {({ const Value t45928 = get(K2_26299, NM(104), SITE(29096)); ({ const Value t45929[] = {Value(X_26316), z_26301}; invoke(t45928, NM(81), SITE(29097), t45929, uint32_t(2)); }); }), z_26301}; invoke(t45926, NM(593), SITE(29098), t45927, uint32_t(2)); }); }); double h4_26320 = ({ double t45930 = (less(z_26301, Value(1000.0), 1) ? 66.0 : 34.0); (t45930 * (0.7 + (0.6 * num(f2869(3.0, sd_26310, g_26314, n3_26300))))); }); double k_26321 = 3.0; Value q2_26322 = ({ Value t45931 = listed({listed({Value(190.0), Value(162.0), Value(134.0)}), listed({Value(206.0), Value(184.0), Value(152.0)}), listed({Value(172.0), Value(128.0), Value(104.0)}), listed({Value(184.0), Value(172.0), Value(150.0)})}); element(t45931, double(i32((num(f2869(4.0, sd_26310, g_26314, n3_26300)) * 4.0)) | i32(0.0))); });
if ((({ Value t45932 = add(x_26318, Value((w_26317 * m3_26312))); less(t45932, get(get(K2_26299, NM(476), SITE(29099)), NM(7), SITE(29100)), 0); }) || ({ double t45933 = (num(x_26318) - (w_26317 * m3_26312)); less(Value(t45933), get(K2_26299, NM(595), SITE(29101)), 1); }))) {
continue;
}
{ Box* e_26324 = box(Value(0.0));
for (bool t45934 = false;; t45934 = true) { if (t45934) { e_26324 = box(e_26324->v); (e_26324->v = Value((num(e_26324->v) + 1.0)));
 } if (!less(e_26324->v, Value(k_26321), 0)) break;
{
double a2_26325 = (w_26317 * (1.0 - (0.16 * num(e_26324->v)))); double b0_26326 = ((h4_26320 * num(e_26324->v)) / k_26321); double b1_26327 = ((h4_26320 * num(add(e_26324->v, Value(1.0)))) / k_26321); double s2_26328 = ((b1_26327 - b0_26326) * 1.35);
(void)({ const Value t45935 = c2_26306; invoke(t45935, NM(119), SITE(29102), nullptr, uint32_t(0)); });
for (Walk t45936(listed({listed({Value(((-a2_26325) - (truthy(e_26324->v) ? 0.0 : 60.0))), Value((truthy(e_26324->v) ? b0_26326 : (-60.0)))}), listed({Value((-a2_26325)), Value(b0_26326)}), listed({Value(((-a2_26325) + s2_26328)), Value(b1_26327)}), listed({Value((a2_26325 - s2_26328)), Value(b1_26327)}), listed({Value(a2_26325), Value(b0_26326)}), listed({Value((a2_26325 + (truthy(e_26324->v) ? 0.0 : 60.0))), Value((truthy(e_26324->v) ? b0_26326 : (-60.0)))})})); t45936.next();) { const Value t45937 = listOf(t45936.now()); Value u_26330 = element(t45937, 0.0); Value v_26331 = element(t45937, 1.0);
(void)({ const Value t45938 = c2_26306; ({ const Value t45939[] = {add(x_26318, Value((num(u_26330) * m3_26312))), Value((num(y_26319) - (num(v_26331) * m3_26312)))}; invoke(t45938, NM(276), SITE(29103), t45939, uint32_t(2)); }); });
}
(void)({ const Value t45940 = c2_26306; invoke(t45940, NM(277), SITE(29104), nullptr, uint32_t(0)); });
Value col_26329 = ({ const Value t45941 = K2_26299; ({ const Value t45942[] = {z_26301, ({ const Value t45943 = K2_26299; ({ const Value t45944[] = {({ const Value t45945 = L5_26308; ({ const Value t45946[] = {({ const Value t45947 = q2_26322; ({ const Value t45948[] = {Value(function(w2870, "", 1, {Value(reinterpret_cast<uint64_t>(e_26324), 0)}, 2))}; invoke(t45947, NM(16), SITE(29105), t45948, uint32_t(1)); }); })}; invoke(t45945, NM(193), SITE(29106), t45946, uint32_t(1)); }); }), Value(0.7)}; invoke(t45943, NM(584), SITE(29107), t45944, uint32_t(2)); }); })}; invoke(t45941, NM(372), SITE(29108), t45942, uint32_t(2)); }); });
(void)({ const Value t45950 = ({ const Value t45949[] = {col_26329}; call(css12_26307, undefined, t45949, uint32_t(1)); }); set(c2_26306, NM(27), t45950, SITE(29109)); t45950; });
(void)({ const Value t45951 = c2_26306; invoke(t45951, NM(204), SITE(29110), nullptr, uint32_t(0)); });
(void)({ const Value t45952 = c2_26306; invoke(t45952, NM(119), SITE(29111), nullptr, uint32_t(0)); });
(void)({ const Value t45953 = c2_26306; ({ const Value t45954[] = {add(x_26318, Value((((-a2_26325) + s2_26328) * m3_26312))), Value((num(y_26319) - (b1_26327 * m3_26312)))}; invoke(t45953, NM(326), SITE(29112), t45954, uint32_t(2)); }); });
(void)({ const Value t45955 = c2_26306; ({ const Value t45956[] = {add(x_26318, Value(((a2_26325 - s2_26328) * m3_26312))), Value((num(y_26319) - (b1_26327 * m3_26312)))}; invoke(t45955, NM(276), SITE(29113), t45956, uint32_t(2)); }); });
(void)({ const Value t45959 = ({ const Value t45957[] = {({ const Value t45958[] = {col_26329, get(L5_26308, NM(104), SITE(29114)), Value(0.4)}; call(mixc18_26309, undefined, t45958, uint32_t(3)); }), Value(0.7)}; call(css12_26307, undefined, t45957, uint32_t(2)); }); set(c2_26306, NM(289), t45959, SITE(29115)); t45959; });
(void)({ const double t45960 = 0.8; set(c2_26306, NM(290), Value(t45960), SITE(29116)); t45960; });
(void)({ const Value t45961 = c2_26306; invoke(t45961, NM(291), SITE(29117), nullptr, uint32_t(0)); });
if (((h4_26320 * m3_26312) > 24.0)) {
{
(void)({ const Value t45962 = c2_26306; invoke(t45962, NM(119), SITE(29118), nullptr, uint32_t(0)); });
{ double j_26333 = 0.0;
for (; (j_26333 < 9.0); (j_26333 = (j_26333 + 1.0))) {
{
double u_26334 = (((-a2_26325) + s2_26328) + (((num(({ double t45965 = j_26333; add(Value(t45965), ({ const Value t45964[] = {sd_26310, g_26314->v, Value(j_26333)}; call(G.hash_268, undefined, t45964, uint32_t(3)); })); })) / 9.0) * 2.0) * (a2_26325 - s2_26328)));
(void)({ const Value t45966 = c2_26306; ({ const Value t45967[] = {add(x_26318, Value((u_26334 * m3_26312))), Value((num(y_26319) - (b1_26327 * m3_26312)))}; invoke(t45966, NM(326), SITE(29119), t45967, uint32_t(2)); }); });
(void)({ const Value t45968 = c2_26306; ({ const Value t45969[] = {add(x_26318, Value(((u_26334 + 4.0) * m3_26312))), Value((num(y_26319) - ((b0_26326 + 2.0) * m3_26312)))}; invoke(t45968, NM(276), SITE(29120), t45969, uint32_t(2)); }); });
}
} }
(void)({ const Value t45972 = ({ const Value t45970[] = {({ const Value t45971[] = {col_26329, get(L5_26308, NM(104), SITE(29121)), Value(0.45)}; call(mixc18_26309, undefined, t45971, uint32_t(3)); }), Value(0.3)}; call(css12_26307, undefined, t45970, uint32_t(2)); }); set(c2_26306, NM(289), t45972, SITE(29122)); t45972; });
(void)({ const Value t45973 = c2_26306; invoke(t45973, NM(291), SITE(29123), nullptr, uint32_t(0)); });
}
}
}
} }
}
} }
return undefined;
}
// function 100732
Value w3090(const Call& c) { (void)c;   const double X_27824 = num(c.fn->held_()[0]);  Value q2_27828 = c[0]; 
return Value(((equal(get(q2_27828, NM(83), SITE(31075)), TX(492)) && less(Value(X_27824), add(get(q2_27828, NM(103), SITE(31076)), Value(30.0)), 1)) && (X_27824 < (num(get(q2_27828, NM(101), SITE(31077))) - 40.0))));
}
// function 101510
Value w3123(const Call& c) { (void)c;     Value q2_28134 = c[0]; 
return element(q2_28134, 1.0);
}
// citystreet 104140
Value f3222(Value K2_29034) { Globals& G = *now_; 
const Value t51900 = K2_29034; needObject(t51900); Value world_29035 = get(t51900, NM(500), SITE(32546)); Value right2_29036 = get(t51900, NM(595), SITE(32547)); Value box11_29037 = get(t51900, NM(476), SITE(32548)); Value PX_29038 = get(t51900, NM(592), SITE(32549)); Value PY_29039 = get(t51900, NM(593), SITE(32550)); Value f3_29040 = get(t51900, NM(116), SITE(32551)); Value dz_29041 = get(t51900, NM(587), SITE(32552)); Value s2_29042 = get(t51900, NM(103), SITE(32553)); Value around2_29043 = get(t51900, NM(450), SITE(32554)); Value clearOf_29044 = get(t51900, NM(598), SITE(32555)); Value c2_29045 = get(t51900, NM(186), SITE(32556)); double z_29046 = 62.0; double m3_29047 = (num(f3_29040) / num(add(Value(z_29046), dz_29041))); double G23_29048 = 24.0; double a2_29049 = (std::floor(((num(s2_29042) - ((({ Value t51902 = ({ const Value t51901[] = {s2_29042, Value(z_29046)}; call(PX_29038, undefined, t51901, uint32_t(2)); }); (num(t51902) - num(get(box11_29037, NM(7), SITE(32557)))); }) + 40.0) / m3_29047)) / G23_29048)) - 1.0); double b_29050 = std::ceil((num(add(s2_29042, Value((((num(right2_29036) - num(({ const Value t51903[] = {s2_29042, Value(z_29046)}; call(PX_29038, undefined, t51903, uint32_t(2)); }))) + 40.0) / m3_29047)))) / G23_29048)); Value mat5_29051 = ({ const Value t51904[] = {K2_29034}; call(G.near6_3183, undefined, t51904, uint32_t(1)); }); Value ink2_29052 = ({ const Value t51905 = K2_29034; ({ const Value t51906[] = {get(K2_29034, NM(49), SITE(32558)), Value(0.6)}; invoke(t51905, NM(555), SITE(32559), t51906, uint32_t(2)); }); }); Value wide4_29053 = made(SHAPE(534), {Value(26.0), Value(21.0), Value(25.0), Value(18.0), Value(9.0)});
(void)({ const double t51907 = 0.9; set(c2_29045, NM(290), Value(t51907), SITE(32560)); t51907; });
{ Box* i_29055 = box(Value(a2_29049));
for (bool t51908 = false;; t51908 = true) { if (t51908) { i_29055 = box(i_29055->v); (i_29055->v = Value((num(i_29055->v) + 1.0)));
 } if (!less(i_29055->v, Value(b_29050), 2)) break;
{
double X_29056 = (num(i_29055->v) * G23_29048); Value r4_29057 = Value(function(w3223, "r4", 1, {world_29035, Value(reinterpret_cast<uint64_t>(i_29055), 0)}, 2)); Value t2_29058 = ({ const Value t51909[] = {K2_29034, Value(X_29056), Value((X_29056 + 18.0))}; call(G.homeAt_1029, undefined, t51909, uint32_t(3)); });
if (truthy(({ const bool t51913 = ((!truthy(t2_29058) || less(f3223(Value(0.0), world_29035, i_29055), Value(0.97), 1)) || !truthy(({ const Value t51910[] = {Value((X_29056 + 11.0)), Value(27.0)}; call(clearOf_29044, undefined, t51910, uint32_t(2)); }))); t51913 ? Value(t51913) : ({ const Value t51911 = around2_29043; ({ const Value t51912[] = {Value(function(w3224, "", 1, {Value(X_29056), wide4_29053}, 2))}; invoke(t51911, NM(73), SITE(32561), t51912, uint32_t(1)); }); }); }))) {
continue;
}
Value x_29059 = ({ const Value t51914[] = {Value(X_29056), Value(z_29046)}; call(PX_29038, undefined, t51914, uint32_t(2)); }); Value y_29060 = add(({ const Value t51915[] = {({ const Value t51916 = world_29035; ({ const Value t51917[] = {Value((X_29056 + 11.0))}; invoke(t51916, NM(42), SITE(32562), t51917, uint32_t(1)); }); }), Value(z_29046)}; call(PY_29039, undefined, t51915, uint32_t(2)); }), Value(2.0));
(void)({ const Value t51918[] = {K2_29034, glue({TX(2211), i_29055->v}), x_29059, y_29060, Value(m3_29047), listed({Value((-6.0)), Value(130.0), Value((G23_29048 + 22.0)), Value(2.0)}), Value(function(w3225, "", 2, {r4_29057, Value(reinterpret_cast<uint64_t>(i_29055), 0), Value(G23_29048), Value(X_29056)}, 2)), Value(function(w3226, "", 1, {x_29059, y_29060, Value(m3_29047), ink2_29052}, 2))}; call(G.kept8_2622, undefined, t51918, uint32_t(8)); });
}
} }
Value t_29054 = ({ const Value t51919 = around2_29043; ({ const Value t51920[] = {Value(function(w3227, "", 1, {s2_29042}, 2))}; invoke(t51919, NM(208), SITE(32563), t51920, uint32_t(1)); }); });
if (truthy(t_29054)) {
(void)f3216(K2_29034, t_29054);
}
return undefined;
}
// R6 105385
Value f3233(Value q2_29128, Value world_29117, Value K2_29104) { 
return (equal(Value(kindOf(get(q2_29128, NM(1706), SITE(32680)))), TX(543)) ? ({ const Value t52080 = q2_29128; ({ const Value t52081[] = {Value(Jmod(num(({ Value t52082 = get(world_29117, NM(629), SITE(32675)); add(t52082, Value((num(get(get(K2_29104, NM(268), SITE(32676)), NM(174), SITE(32677))) / 24.0))); })), 365.0))}; invoke(t52080, NM(1706), SITE(32678), t52081, uint32_t(1)); }); }) : ({ const Value t52083 = get(q2_29128, NM(1706), SITE(32679)); truthy(t52083) ? t52083 : Value(100000.0); }));
}
// over14 105515
Value f3243(Value K2_29231, Value n3_29232, Value z_29233, Value i0_29234, Value N8_29235, Value x02_29236, Value dx_29237, Value SP_29238, Value Y_29239) { Globals& G = *now_; 
(void)({ const Value t52200 = G.view4_3144; ({ const Value t52201[] = {K2_29231, n3_29232, z_29233, i0_29234, N8_29235, x02_29236, dx_29237, SP_29238, Y_29239}; invoke(t52200, NM(159), SITE(32746), t52201, uint32_t(9)); }); });
(void)f3087(K2_29231, z_29233, i0_29234, N8_29235, dx_29237, G.backhouse_3333);
Value A3_29240 = ({ Value t52202 = get(K2_29231, NM(646), SITE(32747)); element(t52202, get(K2_29231, NM(647), SITE(32748))); }); Value B14_29241 = ({ Value t52203 = get(K2_29231, NM(646), SITE(32749)); element(t52203, get(K2_29231, NM(649), SITE(32750))); });
if (truthy(({ const bool t52204 = less(z_29233, Value(7000.0), 3); !t52204 ? Value(t52204) : f3244(TX(2212), A3_29240, B14_29241); }))) {
(void)f3232(K2_29231, n3_29232, z_29233, i0_29234, N8_29235, x02_29236, dx_29237, SP_29238, Y_29239);
}
if (truthy(({ const bool t52205 = equal(z_29233, Value(1800.0)); !t52205 ? Value(t52205) : f3244(TX(2213), A3_29240, B14_29241); }))) {
(void)f3228(K2_29231);
}
if (truthy(({ const bool t52206 = less(z_29233, Value(260.0), 2); !t52206 ? Value(t52206) : f3244(TX(2214), A3_29240, B14_29241); }))) {
(void)f3239(K2_29231, z_29233, i0_29234, N8_29235, x02_29236, dx_29237, SP_29238, Y_29239);
}
if (truthy(({ const bool t52207 = (equal(z_29233, Value(95.0)) || equal(z_29233, Value(68.0))); !t52207 ? Value(t52207) : f3244(TX(2215), A3_29240, B14_29241); }))) {
(void)f3140(K2_29231, z_29233, i0_29234, N8_29235, x02_29236, dx_29237, SP_29238, Y_29239, undefined);
}
if (truthy(({ const bool t52208 = (((equal(z_29233, Value(1800.0)) || equal(z_29233, Value(900.0))) || equal(z_29233, Value(480.0))) || equal(z_29233, Value(260.0))); !t52208 ? Value(t52208) : f3244(TX(1991), A3_29240, B14_29241); }))) {
(void)({ const Value t52209[] = {K2_29231, z_29233, i0_29234, N8_29235, x02_29236, dx_29237, SP_29238, Y_29239}; call(G.skyline3_7729, undefined, t52209, uint32_t(8)); });
}
return undefined;
}
Value w3243(const Call& c) { (void)c;  return Value(f3243(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8])); }
// function 105731
Value w3266(const Call& c) { Globals& G = *now_; (void)c;   const Value x_29425 = c.fn->held_()[0]; const Value y_29426 = c.fn->held_()[1]; const double m3_29416 = num(c.fn->held_()[2]); const Value ink2_29420 = c.fn->held_()[3];  Value K3_29431 = c[0]; 
return ({ const Value t52672[] = {K3_29431, x_29425, y_29426, Value(m3_29416), ink2_29420}; call(G.pen5_3186, undefined, t52672, uint32_t(5)); });
}
// function 105756
Value w3272(const Call& c) { (void)c;   const Value K2_29448 = c.fn->held_()[0];  Value q2_29451 = c[0]; 
return Value(((equal(get(q2_29451, NM(83), SITE(32980)), TX(492)) && ({ double t52737 = (num(get(q2_29451, NM(103), SITE(32981))) - 700.0); less(Value(t52737), get(K2_29448, NM(103), SITE(32982)), 0); })) && ({ Value t52738 = add(get(q2_29451, NM(101), SITE(32983)), Value(700.0)); less(t52738, get(K2_29448, NM(103), SITE(32984)), 1); })));
}
// function 110775
Value w3304(const Call& c) { (void)c;   const Value c2_29864 = c.fn->held_()[0]; const Value P15_29856 = c.fn->held_()[1]; const Value a2_29857 = c.fn->held_()[2]; const Value h4_29858 = c.fn->held_()[3];  const Value t53515 = listOf(c[0]); Value x_29866 = element(t53515, 0.0); Value y_29867 = element(t53515, 1.0); Value i_29868 = c[1]; 
return ({ const Value t53516 = c2_29864; const Value t53517 = element(t53516, (truthy(i_29868) ? TX(257) : TX(258))); ({ const Value t53518[] = {({ const Value t53519 = P15_29856; ({ const Value t53520[] = {add(a2_29857, Value((num(x_29866) * num(h4_29858))))}; invoke(t53519, NM(477), SITE(33501), t53520, uint32_t(1)); }); }), ({ const Value t53521 = P15_29856; ({ const Value t53522[] = {Value((num(y_29867) * num(h4_29858)))}; invoke(t53521, NM(560), SITE(33502), t53522, uint32_t(1)); }); })}; call(t53517, t53516, t53518, uint32_t(2)); }); });
}
// function 111540
Value w3327(const Call& c) { (void)c;   const double a2_29980 = num(c.fn->held_()[0]); const double w_29981 = num(c.fn->held_()[1]); const double top3_29979 = num(c.fn->held_()[2]);  Value e_30013 = c[0]; 
return listed({listed({Value(((a2_29980 + 1.0) + ((num(e_30013) * (w_29981 - 4.0)) / 4.0))), Value((top3_29979 + 0.3))}), listed({Value(((a2_29980 + 1.0) + ((num(e_30013) * (w_29981 - 4.0)) / 4.0))), Value((top3_29979 + 1.1))})});
}
// function 112061
Value w3350(const Call& c) { (void)c;   const Value c2_30189 = c.fn->held_()[0];   
return ({ const Value t54270 = c2_30189; invoke(t54270, NM(204), SITE(33913), nullptr, uint32_t(0)); });
}
// seacow 112417
Value f3378(Value K2_30501, Value x_30502, Value y_30503, double m3_30504, Value dir_30505, double k_30506, Value T6_30507) { Globals& G = *now_; 
Value f3_30508 = ({ const Value t54963 = get(T6_30507, NM(559), SITE(34196)); truthy(t54963) ? t54963 : get(T6_30507, NM(204), SITE(34197)); }); Value P15_30509 = ({ const Value t54964[] = {K2_30501, x_30502, y_30503, Value((m3_30504 * k_30506)), TX(308), dir_30505}; call(G.pen5_3186, undefined, t54964, uint32_t(6)); }); const Value t54965 = K2_30501; needObject(t54965); Value c2_30510 = get(t54965, NM(186), SITE(34198)); double a2_30511 = (num(get(K2_30501, NM(502), SITE(34199))) * 0.8); Value g0_30512 = get(c2_30510, NM(30), SITE(34200));
(void)({ const double t54966 = (num(g0_30512) * 0.85); set(c2_30510, NM(30), Value(t54966), SITE(34201)); t54966; });
(void)({ const Value t54967 = P15_30509; ({ const Value t54968[] = {listed({listed({Value(1.6), Value((-0.1))}), listed({Value(1.5), Value(0.3), Value(0.8), Value(0.32)}), listed({Value((-0.6)), Value(0.42), Value((-1.2)), Value(0.06)}), listed({Value((-1.7)), Value((0.3 + (0.1 * std::sin(a2_30511)))), Value((-2.0)), Value(0.02)}), listed({Value((-1.8)), Value((-0.28)), Value((-1.2)), Value((-0.12))}), listed({Value((-0.4)), Value((-0.5)), Value(0.8), Value((-0.36))}), listed({Value(1.5), Value((-0.34)), Value(1.6), Value((-0.1))})}), ({ const Value t54969[] = {listed({Value(104.0), Value(104.0), Value(98.0)})}; call(f3_30508, undefined, t54969, uint32_t(1)); }), Value(false)}; invoke(t54967, NM(747), SITE(34202), t54968, uint32_t(3)); }); });
(void)({ const Value t54970 = P15_30509; ({ const Value t54971[] = {listed({listed({Value(0.5), Value((-0.2))}), listed({Value(0.2), Value((-0.6)), Value((-0.1)), Value((-0.62))}), listed({Value(0.1), Value((-0.3)), Value(0.3), Value((-0.2))})}), ({ const Value t54972[] = {listed({Value(84.0), Value(86.0), Value(82.0)})}; call(f3_30508, undefined, t54972, uint32_t(1)); }), Value(false)}; invoke(t54970, NM(747), SITE(34203), t54971, uint32_t(3)); }); });
(void)({ const Value t54973 = g0_30512; set(c2_30510, NM(30), t54973, SITE(34204)); t54973; });
if ((std::sin(((num(get(K2_30501, NM(502), SITE(34205))) * 0.4) + (k_30506 * 9.0))) > 0.5)) {
{
(void)({ const Value t54974 = P15_30509; ({ const Value t54975[] = {listed({listed({Value(1.2), Value(0.06)}), listed({Value(1.4), Value(0.4), Value(1.7), Value(0.3)}), listed({Value(1.86), Value(0.16), Value(1.7), Value(0.04)})}), ({ const Value t54976[] = {listed({Value(128.0), Value(124.0), Value(114.0)})}; call(f3_30508, undefined, t54976, uint32_t(1)); }), Value(false)}; invoke(t54974, NM(747), SITE(34206), t54975, uint32_t(3)); }); });
(void)({ const Value t54981 = ({ const Value t54977 = K2_30501; ({ const Value t54978[] = {({ const Value t54979 = K2_30501; ({ const Value t54980[] = {get(get(K2_30501, NM(207), SITE(34207)), NM(579), SITE(34208)), G.WHITE18_3488, Value(0.4)}; invoke(t54979, NM(556), SITE(34209), t54980, uint32_t(3)); }); }), Value(((0.5 * num(get(get(K2_30501, NM(207), SITE(34210)), NM(576), SITE(34211)))) + 0.1))}; invoke(t54977, NM(555), SITE(34212), t54978, uint32_t(2)); }); }); set(c2_30510, NM(27), t54981, SITE(34213)); t54981; });
(void)({ const Value t54982 = c2_30510; invoke(t54982, NM(119), SITE(34214), nullptr, uint32_t(0)); });
(void)({ const Value t54983 = c2_30510; ({ const Value t54984[] = {({ const Value t54985 = P15_30509; ({ const Value t54986[] = {Value(1.6)}; invoke(t54985, NM(477), SITE(34215), t54986, uint32_t(1)); }); }), ({ const Value t54987 = P15_30509; ({ const Value t54988[] = {Value(0.02)}; invoke(t54987, NM(560), SITE(34216), t54988, uint32_t(1)); }); }), Value((0.9 * m3_30504)), Value((0.14 * m3_30504)), Value(0.0), Value(0.0), Value(G.TAU45_3487)}; invoke(t54983, NM(324), SITE(34217), t54984, uint32_t(7)); }); });
(void)({ const Value t54989 = c2_30510; invoke(t54989, NM(204), SITE(34218), nullptr, uint32_t(0)); });
(void)({ const Value t54990 = P15_30509; ({ const Value t54991[] = {listed({listed({Value(1.2), Value(0.06)}), listed({Value(1.4), Value(0.4), Value(1.7), Value(0.3)}), listed({Value(1.86), Value(0.16), Value(1.7), Value(0.04)})}), ({ const Value t54992[] = {listed({Value(128.0), Value(124.0), Value(114.0)})}; call(f3_30508, undefined, t54992, uint32_t(1)); }), Value(false)}; invoke(t54990, NM(747), SITE(34219), t54991, uint32_t(3)); }); });
}
}
return undefined;
}
// function 118577
Value w3609(const Call& c) { Globals& G = *now_; (void)c;   Box* i_32053 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value Q6_32048 = c.fn->held_()[1];  Value B14_32064 = c[0]; 
return ({ const Value t58808 = G.TOWER2_3653; ({ const Value t58809[] = {B14_32064, Value(2.0), Value(1.4), Value(f3607(6.0, i_32053, Q6_32048))}; invoke(t58808, NM(1749), SITE(36660), t58809, uint32_t(4)); }); });
}
// tone 119710
Value w3687(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_32668 = c.fn->held_()[0];  Value v_32672 = c[0]; 
return ({ const Value t60056[] = {K2_32668, ({ const Value t60057[] = {v_32672}; call(G.hexa_3784, undefined, t60057, uint32_t(1)); }), Value(0.82)}; call(G.lit5_3769, undefined, t60056, uint32_t(3)); });
}
// function 119786
Value w3696(const Call& c) { (void)c;     Value v_32734 = c[0]; 
return Value((num(v_32734) * 0.8));
}
// lockhouse 120566
Value f3701(Value K2_32757, Value B14_32758, Value look7_32759, Value P15_32760, Value warm16_32761, Value i_32762, Value WC2_32763) { Globals& G = *now_; 
const Value t60209 = K2_32757; needObject(t60209); Value c2_32764 = get(t60209, NM(186), SITE(37498)); Value L5_32765 = get(t60209, NM(207), SITE(37499)); const Value t60210 = WC2_32763; needObject(t60210); Value a2_32766 = get(t60210, NM(60), SITE(37500)); Value b_32767 = get(t60210, NM(129), SITE(37501)); Value m3_32768 = get(B14_32758, NM(302), SITE(37502)); Value n3_32769 = get(L5_32765, NM(65), SITE(37503)); Value state4_32770 = ({ const Value t60211[] = {K2_32757, i_32762}; call(G.doors2_3832, undefined, t60211, uint32_t(2)); }); double H7_32771 = 2.75;
for (Walk t60212(listed({add(a2_32766, Value(0.5)), Value((num(b_32767) - 0.5))})); t60212.next();) { Value x_32773 = t60212.now();
(void)({ const Value t60213 = B14_32758; ({ const Value t60214[] = {Value((num(x_32773) - 0.2)), Value(0.0), Value(0.4), Value(0.4), ({ const Value t60215[] = {listed({Value(96.0), Value(100.0), Value(104.0)})}; call(P15_32760, undefined, t60215, uint32_t(1)); })}; invoke(t60213, NM(120), SITE(37504), t60214, uint32_t(5)); }); });
}
(void)({ const Value t60216 = B14_32758; ({ const Value t60217[] = {listed({listed({add(a2_32766, Value(0.2)), Value(0.24)}), listed({a2_32766, Value(0.6)}), listed({a2_32766, Value(2.2)}), listed({add(a2_32766, Value(0.3)), Value((H7_32771 - 0.1))}), listed({Value((num(b_32767) - 0.3)), Value((H7_32771 - 0.1))}), listed({b_32767, Value(2.2)}), listed({b_32767, Value(0.6)}), listed({Value((num(b_32767) - 0.2)), Value(0.24)})}), ({ const Value t60218[] = {listed({Value(214.0), Value(214.0), Value(206.0)})}; call(P15_32760, undefined, t60218, uint32_t(1)); })}; invoke(t60216, NM(581), SITE(37505), t60217, uint32_t(2)); }); });
(void)({ const Value t60219 = B14_32758; ({ const Value t60220[] = {a2_32766, Value(0.24), Value((num(b_32767) - num(a2_32766))), Value(0.4), ({ const Value t60221[] = {listed({Value(176.0), Value(178.0), Value(174.0)})}; call(P15_32760, undefined, t60221, uint32_t(1)); }), Value(false)}; invoke(t60219, NM(120), SITE(37506), t60220, uint32_t(6)); }); });
(void)({ const Value t60222 = B14_32758; ({ const Value t60223[] = {add(a2_32766, Value(0.02)), Value(1.98), Value(((num(b_32767) - num(a2_32766)) - 0.04)), Value(0.13), ({ const Value t60224[] = {get(look7_32759, NM(417), SITE(37507))}; call(P15_32760, undefined, t60224, uint32_t(1)); }), Value(false)}; invoke(t60222, NM(120), SITE(37508), t60223, uint32_t(6)); }); });
(void)({ const Value t60225 = B14_32758; ({ const Value t60226[] = {({ const Value t60227 = listed({Value(0.16), Value(0.36), Value(0.62), Value(0.84)}); ({ const Value t60228[] = {Value(function(w3702, "", 1, {a2_32766, b_32767, Value(H7_32771)}, 2))}; invoke(t60227, NM(16), SITE(37509), t60228, uint32_t(1)); }); }), Value(0.7), Value(0.3)}; invoke(t60225, NM(210), SITE(37510), t60226, uint32_t(3)); }); });
double N8_32772 = 11.0;
(void)({ const Value t60229[] = {B14_32758, P15_32760, ({ const Value t60230 = global(NM(122), SITE(37511)); ({ const Value t60231[] = {made(SHAPE(6), {Value(N8_32772)}), Value(function(w3703, "", 2, {Value(N8_32772), a2_32766, b_32767, Value(H7_32771)}, 2))}; invoke(t60230, NM(123), SITE(37512), t60231, uint32_t(2)); }); }), Value(0.62), ({ const Value t60232 = get(i_32762, NM(492), SITE(37513)); truthy(t60232) ? t60232 : Value(1.0); })}; call(G.sacks_3831, undefined, t60229, uint32_t(5)); });
for (Walk t60233(listed({listed({Value((num(get(WC2_32763, NM(1078), SITE(37514))) - 0.5)), Value(0.0)}), listed({add(get(WC2_32763, NM(1078), SITE(37515)), Value(1.6)), Value(1.0)})})); t60233.next();) { const Value t60234 = listOf(t60233.now()); Value x_32778 = element(t60234, 0.0); Value who3_32779 = element(t60234, 1.0);
{
const Value t60236 = listOf(({ const Value t60235[] = {add(x_32778, Value(0.5))}; call(state4_32770, undefined, t60235, uint32_t(1)); })); Value open11_32780 = element(t60236, 0.0); Value busy3_32781 = element(t60236, 1.0); double r4_32782 = 0.16;
(void)({ const Value t60237 = B14_32758; ({ const Value t60238[] = {f3704(0.1, 0.02, 2.24, x_32778, r4_32782), ({ const Value t60239[] = {listed({Value(128.0), Value(134.0), Value(138.0)})}; call(P15_32760, undefined, t60239, uint32_t(1)); })}; invoke(t60237, NM(581), SITE(37516), t60238, uint32_t(2)); }); });
(void)({ const Value t60240 = B14_32758; ({ const Value t60241[] = {f3704(0.0, 0.06, 2.14, x_32778, r4_32782), (less(open11_32780, Value(0.02), 1) ? ({ const Value t60242 = K2_32757; ({ const Value t60243[] = {({ const Value t60244[] = {listed({Value(226.0), Value(222.0), Value(208.0)})}; call(P15_32760, undefined, t60244, uint32_t(1)); }), G.WARM23_3826, Value(0.5)}; invoke(t60242, NM(556), SITE(37517), t60243, uint32_t(3)); }); }) : ({ const Value t60245[] = {listed({Value(70.0), Value(76.0), Value(80.0)})}; call(P15_32760, undefined, t60245, uint32_t(1)); }))}; invoke(t60240, NM(581), SITE(37518), t60241, uint32_t(2)); }); });
if (less(open11_32780, Value(0.02), 1)) {
{
(void)({ const Value t60246 = B14_32758; ({ const Value t60247[] = {listed({listed({listed({add(x_32778, Value(0.16)), Value(0.5)}), listed({add(x_32778, Value(0.16)), Value(1.7)})}), listed({listed({add(x_32778, Value(0.84)), Value(0.5)}), listed({add(x_32778, Value(0.84)), Value(1.7)})})}), Value(1.0), Value(0.35)}; invoke(t60246, NM(210), SITE(37519), t60247, uint32_t(3)); }); });
(void)({ const Value t60248 = B14_32758; ({ const Value t60249[] = {add(x_32778, Value(0.1)), Value(0.06), Value(0.8), Value(0.05), ({ const Value t60250[] = {listed({Value(120.0), Value(122.0), Value(120.0)})}; call(P15_32760, undefined, t60250, uint32_t(1)); }), Value(false)}; invoke(t60248, NM(120), SITE(37520), t60249, uint32_t(6)); }); });
}
}
double w_32784 = (1.0 - num(open11_32780));
if ((w_32784 > 0.03)) {
{
(void)({ const Value t60251 = B14_32758; ({ const Value t60252[] = {listed({listed({add(x_32778, open11_32780), Value(0.06)}), listed({add(x_32778, open11_32780), Value((2.14 - (less(open11_32780, Value(0.1), 0) ? r4_32782 : 0.0)))}), listed({add(add(x_32778, open11_32780), Value(Jmin(r4_32782, (w_32784 * 0.4)))), Value(2.14)}), listed({Value((num(add(x_32778, Value(1.0))) - Jmin(r4_32782, (w_32784 * 0.4)))), Value(2.14)}), listed({add(x_32778, Value(1.0)), Value((2.14 - r4_32782))}), listed({add(x_32778, Value(1.0)), Value(0.06)})}), ({ const Value t60253[] = {(truthy(who3_32779) ? listed({Value(156.0), Value(98.0), Value(82.0)}) : listed({Value(84.0), Value(112.0), Value(132.0)}))}; call(P15_32760, undefined, t60253, uint32_t(1)); })}; invoke(t60251, NM(581), SITE(37521), t60252, uint32_t(2)); }); });
if ((w_32784 > 0.6)) {
{
Value X2_32791 = add(add(x_32778, open11_32780), Value((w_32784 / 2.0)));
(void)({ const Value t60254 = B14_32758; ({ const Value t60255[] = {X2_32791, Value(1.56), Value(0.15), ({ const Value t60256 = K2_32757; ({ const Value t60257[] = {({ const Value t60258 = K2_32757; ({ const Value t60259[] = {({ const Value t60260[] = {listed({Value(58.0), Value(72.0), Value(80.0)})}; call(P15_32760, undefined, t60260, uint32_t(1)); }), G.WARM23_3826, Value((0.35 + (0.6 * num(n3_32769))))}; invoke(t60258, NM(556), SITE(37522), t60259, uint32_t(3)); }); })}; invoke(t60256, NM(555), SITE(37523), t60257, uint32_t(1)); }); })}; invoke(t60254, NM(349), SITE(37524), t60255, uint32_t(4)); }); });
(void)({ const Value t60261 = B14_32758; ({ const Value t60262[] = {X2_32791, Value(0.98), Value(0.075), ({ const Value t60263 = K2_32757; ({ const Value t60264[] = {G.WHITE23_3828, Value(0.9)}; invoke(t60263, NM(555), SITE(37525), t60264, uint32_t(2)); }); })}; invoke(t60261, NM(349), SITE(37526), t60262, uint32_t(4)); }); });
(void)({ const Value t60265 = B14_32758; ({ const Value t60266[] = {(truthy(who3_32779) ? listed({listed({X2_32791, Value(0.9)}), listed({Value((num(X2_32791) - 0.15)), Value(0.52)}), listed({add(X2_32791, Value(0.15)), Value(0.52)})}) : listed({listed({Value((num(X2_32791) - 0.12)), Value(0.88)}), listed({add(X2_32791, Value(0.12)), Value(0.88)}), listed({add(X2_32791, Value(0.07)), Value(0.52)}), listed({Value((num(X2_32791) - 0.07)), Value(0.52)})})), listed({Value(226.0), Value(230.0), Value(232.0)}), Value(false)}; invoke(t60265, NM(581), SITE(37527), t60266, uint32_t(3)); }); });
}
}
}
}
Value X_32785 = ({ const Value t60267 = B14_32758; ({ const Value t60268[] = {add(x_32778, Value(0.5))}; invoke(t60267, NM(477), SITE(37528), t60268, uint32_t(1)); }); }); Value Y_32786 = ({ const Value t60269 = B14_32758; ({ const Value t60270[] = {Value(2.34), x_32778}; invoke(t60269, NM(560), SITE(37529), t60270, uint32_t(2)); }); }); Value q2_32787 = (truthy(busy3_32781) ? listed({Value(240.0), Value(84.0), Value(62.0)}) : listed({Value(96.0), Value(226.0), Value(150.0)}));
(void)({ const Value t60273 = ({ const Value t60271 = K2_32757; ({ const Value t60272[] = {q2_32787}; invoke(t60271, NM(555), SITE(37530), t60272, uint32_t(1)); }); }); set(c2_32764, NM(27), t60273, SITE(37531)); t60273; });
(void)({ const Value t60274 = c2_32764; ({ const Value t60275[] = {Value((num(X_32785) - (0.16 * num(m3_32768)))), Value((num(Y_32786) - (0.04 * num(m3_32768)))), Value((0.32 * num(m3_32768))), Value(Jmax(1.6, (0.07 * num(m3_32768))))}; invoke(t60274, NM(46), SITE(37532), t60275, uint32_t(4)); }); });
if (less(n3_32769, Value(0.02), 1)) {
(void)({ const Value t60276[] = {K2_32757, X_32785, Y_32786, Value((0.8 * num(m3_32768))), q2_32787, Value((0.32 * num(n3_32769)))}; call(G.glowAt_3830, undefined, t60276, uint32_t(6)); });
}
}
}
for (Walk t60277(listed({add(a2_32766, Value(0.34)), Value((num(b_32767) - 0.98))})); t60277.next();) { Value x_32792 = t60277.now();
{
(void)({ const Value t60278 = B14_32758; ({ const Value t60279[] = {x_32792, Value(1.14), Value(0.62), Value(0.62), ({ const Value t60280 = K2_32757; ({ const Value t60281[] = {({ const Value t60282 = K2_32757; ({ const Value t60283[] = {({ const Value t60284[] = {listed({Value(64.0), Value(78.0), Value(88.0)})}; call(P15_32760, undefined, t60284, uint32_t(1)); }), G.WARM23_3826, Value((0.16 + (0.7 * num(n3_32769))))}; invoke(t60282, NM(556), SITE(37533), t60283, uint32_t(3)); }); })}; invoke(t60280, NM(555), SITE(37534), t60281, uint32_t(1)); }); })}; invoke(t60278, NM(120), SITE(37535), t60279, uint32_t(5)); }); });
(void)({ const Value t60285 = B14_32758; ({ const Value t60286[] = {listed({listed({listed({add(x_32792, Value(0.31)), Value(1.14)}), listed({add(x_32792, Value(0.31)), Value(1.76)})})})}; invoke(t60285, NM(210), SITE(37536), t60286, uint32_t(1)); }); });
if (less(n3_32769, Value(0.02), 1)) {
(void)({ const Value t60287[] = {K2_32757, ({ const Value t60288 = B14_32758; ({ const Value t60289[] = {add(x_32792, Value(0.31))}; invoke(t60288, NM(477), SITE(37537), t60289, uint32_t(1)); }); }), ({ const Value t60290 = B14_32758; ({ const Value t60291[] = {Value(1.45), x_32792}; invoke(t60290, NM(560), SITE(37538), t60291, uint32_t(2)); }); }), Value((1.5 * num(m3_32768))), G.WARM23_3826, Value((0.2 * num(n3_32769)))}; call(G.glowAt_3830, undefined, t60287, uint32_t(6)); });
}
}
}
(void)({ const Value t60292 = B14_32758; ({ const Value t60293[] = {Value((num(add(a2_32766, Value(((num(b_32767) - num(a2_32766)) / 2.0)))) - 1.0)), Value(2.4), Value(2.0), Value(0.34), ({ const Value t60294 = K2_32757; ({ const Value t60295[] = {({ const Value t60296[] = {listed({Value(40.0), Value(52.0), Value(60.0)})}; call(P15_32760, undefined, t60296, uint32_t(1)); })}; invoke(t60294, NM(555), SITE(37539), t60295, uint32_t(1)); }); })}; invoke(t60292, NM(120), SITE(37540), t60293, uint32_t(5)); }); });
(void)({ const Value t60297 = B14_32758; ({ const Value t60298[] = {TX(2382), add(a2_32766, Value(((num(b_32767) - num(a2_32766)) / 2.0))), Value(2.47), Value(0.25), ({ const Value t60299 = K2_32757; ({ const Value t60300[] = {({ const Value t60301 = K2_32757; ({ const Value t60302[] = {({ const Value t60303[] = {G.WHITE23_3828}; call(P15_32760, undefined, t60303, uint32_t(1)); }), G.COOL4_3827, Value(0.6)}; invoke(t60301, NM(556), SITE(37541), t60302, uint32_t(3)); }); }), Value(0.95)}; invoke(t60299, NM(555), SITE(37542), t60300, uint32_t(2)); }); }), Value(700.0), TX(11)}; invoke(t60297, NM(39), SITE(37543), t60298, uint32_t(7)); }); });
for (Walk t60304(listed({listed({add(b_32767, Value(0.22)), listed({Value(206.0), Value(208.0), Value(204.0)})}), listed({add(b_32767, Value(0.5)), listed({Value(120.0), Value(160.0), Value(184.0)})})})); t60304.next();) { const Value t60305 = listOf(t60304.now()); Value x_32793 = element(t60305, 0.0); Value q2_32794 = element(t60305, 1.0);
(void)({ const Value t60306 = B14_32758; ({ const Value t60307[] = {listed({listed({Value((num(x_32793) - 0.11)), Value(0.0)}), listed({Value((num(x_32793) - 0.11)), Value(1.05)}), listed({Value((num(x_32793) - 0.05)), Value(1.18)}), listed({add(x_32793, Value(0.05)), Value(1.18)}), listed({add(x_32793, Value(0.11)), Value(1.05)}), listed({add(x_32793, Value(0.11)), Value(0.0)})}), ({ const Value t60308[] = {q2_32794}; call(P15_32760, undefined, t60308, uint32_t(1)); })}; invoke(t60306, NM(581), SITE(37544), t60307, uint32_t(2)); }); });
}
(void)({ const Value t60309 = B14_32758; ({ const Value t60310[] = {add(b_32767, Value(0.7)), Value(0.0), Value(0.34), Value(1.2), ({ const Value t60311[] = {listed({Value(198.0), Value(152.0), Value(66.0)})}; call(P15_32760, undefined, t60311, uint32_t(1)); })}; invoke(t60309, NM(120), SITE(37545), t60310, uint32_t(5)); }); });
(void)({ const Value t60312 = B14_32758; ({ const Value t60313[] = {listed({listed({listed({add(b_32767, Value(0.87)), Value(1.0)}), listed({add(b_32767, Value(1.16)), Value(0.8)}), listed({add(b_32767, Value(1.06)), Value(0.36)})})}), Value(Jmax(1.2, (0.05 * num(m3_32768)))), Value(1.0), ({ const Value t60314[] = {listed({Value(52.0), Value(58.0), Value(62.0)})}; call(P15_32760, undefined, t60314, uint32_t(1)); })}; invoke(t60312, NM(210), SITE(37546), t60313, uint32_t(4)); }); });
(void)({ const Value t60315 = B14_32758; ({ const Value t60316[] = {TX(2383), add(b_32767, Value(0.87)), Value(0.82), Value(0.15), ({ const Value t60317 = K2_32757; ({ const Value t60318[] = {({ const Value t60319[] = {listed({Value(30.0), Value(32.0), Value(34.0)})}; call(P15_32760, undefined, t60319, uint32_t(1)); })}; invoke(t60317, NM(555), SITE(37547), t60318, uint32_t(1)); }); }), Value(700.0), TX(11)}; invoke(t60315, NM(39), SITE(37548), t60316, uint32_t(7)); }); });
if (less(n3_32769, Value(0.01), 1)) {
(void)({ const Value t60320[] = {K2_32757, ({ const Value t60321 = B14_32758; ({ const Value t60322[] = {add(get(WC2_32763, NM(1078), SITE(37549)), Value(0.8))}; invoke(t60321, NM(477), SITE(37550), t60322, uint32_t(1)); }); }), ({ const Value t60323 = B14_32758; ({ const Value t60324[] = {Value(2.3), get(WC2_32763, NM(1078), SITE(37551))}; invoke(t60323, NM(560), SITE(37552), t60324, uint32_t(2)); }); }), Value((3.4 * num(m3_32768))), listed({Value(255.0), Value(226.0), Value(180.0)}), Value((0.3 * num(n3_32769)))}; call(G.glowAt_3830, undefined, t60320, uint32_t(6)); });
}
return undefined;
}
Value w3701(const Call& c) { (void)c;  return Value(f3701(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// door5 121598
Value f3761(double x_33207, double y_33208, Value P15_33183, Value dark5_33194, Value warm16_33196, Value L5_33189, Value K2_33182) { Globals& G = *now_; if (missing(y_33208)) y_33208 = 0.0; 
(void)({ const Value t61200 = P15_33183; ({ const Value t61201[] = {Value((x_33207 - 1.2)), Value(y_33208), Value(2.4), Value(2.9), dark5_33194}; invoke(t61200, NM(476), SITE(38110), t61201, uint32_t(5)); }); });
(void)({ const Value t61202 = P15_33183; ({ const Value t61203[] = {Value((x_33207 - 0.8)), Value((y_33208 + 0.1)), Value(1.6), Value(2.4), warm16_33196}; invoke(t61202, NM(476), SITE(38111), t61203, uint32_t(5)); }); });
if (less(get(L5_33189, NM(65), SITE(38112)), Value(0.02), 1)) {
(void)({ const Value t61204[] = {K2_33182, ({ const Value t61205 = P15_33183; ({ const Value t61206[] = {Value(x_33207)}; invoke(t61205, NM(477), SITE(38113), t61206, uint32_t(1)); }); }), ({ const Value t61207 = P15_33183; ({ const Value t61208[] = {Value((y_33208 + 1.6))}; invoke(t61207, NM(560), SITE(38114), t61208, uint32_t(1)); }); }), Value((3.4 * num(get(P15_33183, NM(302), SITE(38115))))), G.WARM24_3839, Value((0.5 * num(get(L5_33189, NM(65), SITE(38116)))))}; call(G.glow3_3187, undefined, t61204, uint32_t(6)); });
}
return undefined;
}
// paddies2 122540
Value f3773(Value K2_33295, Value n3_33296, Value z_33297, Value i0_33298, Value N8_33299, Value x02_33300, Value dx_33301, Value SP_33302, Value Y_33303) { Globals& G = *now_; 
const Value t61383 = K2_33295; needObject(t61383); Value c2_33304 = get(t61383, NM(186), SITE(38243)); Value L5_33305 = get(t61383, NM(207), SITE(38244)); Value css12_33306 = get(t61383, NM(555), SITE(38245)); Value mixc18_33307 = get(t61383, NM(556), SITE(38246)); Value world_33308 = get(t61383, NM(500), SITE(38247)); Value land2_33309 = get(t61383, NM(104), SITE(38248)); Value PX_33310 = get(t61383, NM(592), SITE(38249)); Value PY_33311 = get(t61383, NM(593), SITE(38250)); Value tone3_33312 = get(t61383, NM(372), SITE(38251)); Value W9_33313 = element(G.PLOT2_3962, z_33297); Value z2_33314 = ({ const Value t61386 = ({ Value t61384 = G.ROWS5_3902; element(t61384, add(n3_33296, Value(1.0))); }); !t61386.none() ? t61386 : add(({ const Value t61385[] = {get(K2_33295, NM(500), SITE(38252)), get(K2_33295, NM(103), SITE(38253)), Value((-1.0))}; call(G.tarAt_1498, undefined, t61385, uint32_t(3)); }), Value(4.5)); }); Value sd_33315 = get(world_33308, NM(492), SITE(38254)); Value d0_33316 = ({ const Value t61387[] = {K2_33295}; call(G.dayOf2_3904, undefined, t61387, uint32_t(1)); }); double dx2_33317 = ({ double t61388 = (num(get(K2_33295, NM(1594), SITE(38255))) * num(z2_33314)); (t61388 / num(get(K2_33295, NM(116), SITE(38256)))); }); Value bunds_33320 = Value(array()); Value rows6_33321 = Value(object()); double m3_33322 = ({ Value t61389 = get(K2_33295, NM(116), SITE(38257)); (num(t61389) / num(add(z2_33314, get(K2_33295, NM(587), SITE(38258))))); }); bool white2_33323 = less(get(K2_33295, NM(613), SITE(38259)), Value(0.35), 1);
{ Box* i_33328 = box(Value((std::floor(((num(i0_33298) * num(dx_33301)) / num(W9_33313))) - 1.0))); double b_33329 = (std::ceil(((num(add(i0_33298, N8_33299)) * num(dx_33301)) / num(W9_33313))) + 1.0);
for (bool t61390 = false;; t61390 = true) { if (t61390) { i_33328 = box(i_33328->v); (i_33328->v = Value((num(i_33328->v) + 1.0)));
 } if (!less(i_33328->v, Value(b_33329), 2)) break;
{
double X_33331 = (num(({ Value t61391 = i_33328->v; add(t61391, Value((0.1 * num(f3776(9.0, sd_33315, i_33328, n3_33296))))); })) * num(W9_33313)); double xb_33332 = (num(({ Value t61393 = add(i_33328->v, Value(1.0)); add(t61393, Value((0.1 * num(({ const Value t61392[] = {sd_33315, Value(3409.0), add(i_33328->v, Value(1.0)), n3_33296}; call(G.hash_268, undefined, t61392, uint32_t(4)); }))))); })) * num(W9_33313)); Value kind3_33333 = ({ const Value t61394 = world_33308; ({ const Value t61395[] = {Value(((X_33331 + xb_33332) / 2.0)), Value(function(w3777, "", 1, {}, 2))}; invoke(t61394, NM(267), SITE(38260), t61395, uint32_t(2)); }); });
if ((((less(kind3_33333, Value(0.75), 0) || less(f3776(0.0, sd_33315, i_33328, n3_33296), Value(0.9), 1)) || less(({ const Value t61396 = land2_33309; ({ const Value t61397[] = {Value(X_33331), z_33297}; invoke(t61396, NM(599), SITE(38261), t61397, uint32_t(2)); }); }), Value(0.5), 1)) || ({ double t61403 = ({ Value t61402 = ({ const Value t61398 = land2_33309; ({ const Value t61399[] = {Value(((X_33331 + xb_33332) / 2.0)), z_33297}; invoke(t61398, NM(81), SITE(38262), t61399, uint32_t(2)); }); }); (num(t61402) - num(({ const Value t61400 = world_33308; ({ const Value t61401[] = {Value(X_33331)}; invoke(t61400, NM(42), SITE(38263), t61401, uint32_t(1)); }); }))); }); (t61403 > (5.0 + (3.0 * num(f3776(8.0, sd_33315, i_33328, n3_33296))))); }))) {
continue;
}
Value l1_33334 = ({ const Value t61404[] = {Value(X_33331), z_33297}; call(PX_33310, undefined, t61404, uint32_t(2)); }); Value r12_33335 = ({ const Value t61405[] = {Value(xb_33332), z_33297}; call(PX_33310, undefined, t61405, uint32_t(2)); }); Value l2_33336 = ({ const Value t61406[] = {Value(X_33331), z2_33314}; call(PX_33310, undefined, t61406, uint32_t(2)); }); Value r22_33337 = ({ const Value t61407[] = {Value(xb_33332), z2_33314}; call(PX_33310, undefined, t61407, uint32_t(2)); });
if ((less(Value(Jmax(num(r12_33335), num(r22_33337))), get(get(K2_33295, NM(476), SITE(38264)), NM(7), SITE(38265)), 0) || less(Value(Jmin(num(l1_33334), num(l2_33336))), get(K2_33295, NM(595), SITE(38266)), 1))) {
continue;
}
Value ya_33338 = f3774(X_33331, dx_33301, i0_33298, N8_33299, Y_33303); Value yb_33339 = f3774(xb_33332, dx_33301, i0_33298, N8_33299, Y_33303); Value yc_33340 = f3775(X_33331, PY_33311, n3_33296, land2_33309, K2_33295, dx2_33317, z2_33314); Value yd_33341 = f3775(xb_33332, PY_33311, n3_33296, land2_33309, K2_33295, dx2_33317, z2_33314);
if ((less(yc_33340, add(ya_33338, Value(0.8)), 0) && less(yd_33341, add(yb_33339, Value(0.8)), 0))) {
continue;
}

const Value t61409 = listOf(({ const Value t61408[] = {add(d0_33316, Value(((num(f3776(1.0, sd_33315, i_33328, n3_33296)) - 0.5) * 16.0)))}; call(G.crop2_3910, undefined, t61408, uint32_t(1)); })); Value k_33344 = element(t61409, 0.0); Value u_33345 = element(t61409, 1.0);
if (less(f3776(7.0, sd_33315, i_33328, n3_33296), Value(0.1), 0)) {
(void)(k_33344 = TX(2386));
}
bool wet7_33346 = ((equal(k_33344, TX(496)) || equal(k_33344, TX(50))) || ((equal(k_33344, TX(2181)) && less(get(get(K2_33295, NM(501), SITE(38267)), NM(754), SITE(38268)), Value(0.5), 1)) && less(f3776(2.0, sd_33315, i_33328, n3_33296), Value(0.4), 0)));
(void)f3779(c2_33304, l1_33334, r12_33335, l2_33336, r22_33337, ya_33338, yb_33339, yc_33340, yd_33341);
if ((wet7_33346 && !white2_33323)) {
{
(void)({ const Value t61411 = ({ const Value t61410[] = {K2_33295}; call(G.sheen_3220, undefined, t61410, uint32_t(1)); }); set(c2_33304, NM(27), t61411, SITE(38269)); t61411; });
(void)({ const Value t61412 = c2_33304; invoke(t61412, NM(204), SITE(38270), nullptr, uint32_t(0)); });
if (equal(k_33344, TX(50))) {
{
(void)({ const Value t61417 = ({ const Value t61413[] = {({ const Value t61414[] = {z_33297, ({ const Value t61415 = L5_33305; ({ const Value t61416[] = {listed({Value(120.0), Value(144.0), Value(85.0)})}; invoke(t61415, NM(193), SITE(38271), t61416, uint32_t(1)); }); })}; call(tone3_33312, undefined, t61414, uint32_t(2)); }), Value((0.2 + (0.42 * num(u_33345))))}; call(css12_33306, undefined, t61413, uint32_t(2)); }); set(c2_33304, NM(27), t61417, SITE(38272)); t61417; });
(void)({ const Value t61418 = c2_33304; invoke(t61418, NM(204), SITE(38273), nullptr, uint32_t(0)); });
}
}
}
} else {
{
Value q2_33351 = (equal(k_33344, TX(2386)) ? listed({Value(108.0), Value(124.0), Value(80.0)}) : (equal(k_33344, TX(57)) ? ({ const Value t61419[] = {({ const Value t61420[] = {listed({Value(132.0), Value(174.0), Value(72.0)}), listed({Value(104.0), Value(150.0), Value(62.0)}), ({ const Value t61421[] = {u_33345, Value(0.0), Value(0.5)}; call(G.ease_267, undefined, t61421, uint32_t(3)); })}; call(mixc18_33307, undefined, t61420, uint32_t(3)); }), listed({Value(150.0), Value(162.0), Value(70.0)}), Value(({ double t61423 = (num(({ const Value t61422[] = {u_33345, Value(0.7), Value(1.0)}; call(G.ease_267, undefined, t61422, uint32_t(3)); })) * 0.7); (t61423 + (num(f3776(3.0, sd_33315, i_33328, n3_33296)) * 0.12)); }))}; call(mixc18_33307, undefined, t61419, uint32_t(3)); }) : (equal(k_33344, TX(2180)) ? ({ const Value t61424[] = {listed({Value(157.0), Value(161.0), Value(96.0)}), listed({Value(212.0), Value(172.0), Value(78.0)}), ({ const Value t61425[] = {add(u_33345, Value((0.3 * (num(f3776(3.0, sd_33315, i_33328, n3_33296)) - 0.5)))), Value(0.1), Value(0.6)}; call(G.ease_267, undefined, t61425, uint32_t(3)); })}; call(mixc18_33307, undefined, t61424, uint32_t(3)); }) : ({ const Value t61426[] = {listed({Value(156.0), Value(142.0), Value(98.0)}), listed({Value(128.0), Value(118.0), Value(88.0)}), f3776(4.0, sd_33315, i_33328, n3_33296)}; call(mixc18_33307, undefined, t61426, uint32_t(3)); }))));
(void)({ const Value t61433 = ({ const Value t61427[] = {({ const Value t61428[] = {z_33297, ({ const Value t61429 = K2_33295; ({ const Value t61430[] = {({ const Value t61431 = L5_33305; ({ const Value t61432[] = {q2_33351}; invoke(t61431, NM(193), SITE(38274), t61432, uint32_t(1)); }); }), Value(1.0)}; invoke(t61429, NM(584), SITE(38275), t61430, uint32_t(2)); }); })}; call(tone3_33312, undefined, t61428, uint32_t(2)); })}; call(css12_33306, undefined, t61427, uint32_t(1)); }); set(c2_33304, NM(27), t61433, SITE(38276)); t61433; });
(void)({ const Value t61434 = c2_33304; invoke(t61434, NM(204), SITE(38277), nullptr, uint32_t(0)); });
}
}
if (((less(z_33297, Value(260.0), 2) && less(get(L5_33305, NM(576), SITE(38278)), Value(0.05), 1)) && !white2_33323)) {
{
Value e1_33352 = ({ const Value t61435[] = {Value(Jround(({ double t61436 = (num(r22_33337) - num(l2_33336)); (t61436 / (equal(k_33344, TX(50)) ? 6.0 : 8.0)); }))), Value(3.0), Value(40.0)}; call(G.clamp4_264, undefined, t61435, uint32_t(3)); }); Value G23_33353 = ({ const Value t61438 = rows6_33321; const Value t61439 = k_33344; Value t61437 = element(t61438, t61439); if (!truthy(t61437)) { t61437 = made(SHAPE(604), {({ Value t61440 = made(SHAPE(605), {listed({Value(84.0), Value(128.0), Value(48.0)}), listed({Value(118.0), Value(104.0), Value(70.0)}), listed({Value(168.0), Value(126.0), Value(50.0)}), listed({Value(79.0), Value(99.0), Value(56.0)}), listed({Value(85.0), Value(101.0), Value(62.0)}), listed({Value(116.0), Value(110.0), Value(88.0)})}); element(t61440, k_33344); }), Value(array())}); put(t61438, t61439, t61437); } t61437; });
if (!equal(k_33344, TX(496))) {
{ double e_33354 = 1.0;
for (; less(Value(e_33354), e1_33352, 0); (e_33354 = (e_33354 + 1.0))) {
(void)({ const Value t61442 = get(G23_33353, NM(117), SITE(38279)); ({ const Value t61443[] = {listed({f3778((e_33354 / num(e1_33352)), 0.04, l1_33334, r12_33335, l2_33336, r22_33337, ya_33338, yb_33339, yc_33340, yd_33341), f3778(({ double t61444 = (e_33354 / num(e1_33352)); (t61444 + (0.004 * (num(f3776(6.0, sd_33315, i_33328, n3_33296)) - 0.5))); }), 0.97, l1_33334, r12_33335, l2_33336, r22_33337, ya_33338, yb_33339, yc_33340, yd_33341)})}; invoke(t61442, NM(2), SITE(38280), t61443, uint32_t(1)); }); });
} }
}
}
}
(void)({ const Value t61445 = bunds_33320; ({ const Value t61446[] = {listed({f3778(0.0, 0.0, l1_33334, r12_33335, l2_33336, r22_33337, ya_33338, yb_33339, yc_33340, yd_33341), f3778(0.0, 1.0, l1_33334, r12_33335, l2_33336, r22_33337, ya_33338, yb_33339, yc_33340, yd_33341)}), listed({f3778(0.0, 1.0, l1_33334, r12_33335, l2_33336, r22_33337, ya_33338, yb_33339, yc_33340, yd_33341), f3778(1.0, 1.0, l1_33334, r12_33335, l2_33336, r22_33337, ya_33338, yb_33339, yc_33340, yd_33341)})}; invoke(t61445, NM(2), SITE(38281), t61446, uint32_t(2)); }); });
}
} }
for (Keys t61447(rows6_33321); t61447.next();) { Value k_33355 = t61447.now();
{
Value q2_33356 = element(rows6_33321, k_33355);
(void)({ const Value t61448 = c2_33304; invoke(t61448, NM(119), SITE(38282), nullptr, uint32_t(0)); });
for (Walk t61449(get(q2_33356, NM(117), SITE(38283))); t61449.next();) { const Value t61450 = listOf(t61449.now()); Value a2_33357 = element(t61450, 0.0); Value b_33358 = element(t61450, 1.0);
{
(void)({ const Value t61451 = c2_33304; ({ const Value t61452[] = {element(a2_33357, 0.0), element(a2_33357, 1.0)}; invoke(t61451, NM(326), SITE(38284), t61452, uint32_t(2)); }); });
(void)({ const Value t61453 = c2_33304; ({ const Value t61454[] = {element(b_33358, 0.0), element(b_33358, 1.0)}; invoke(t61453, NM(276), SITE(38285), t61454, uint32_t(2)); }); });
}
}
if (equal(k_33355, TX(50))) {
(void)({ const Value t61455 = c2_33304; ({ const Value t61456[] = {listed({Value(1.3), Value(2.4)})}; invoke(t61455, NM(445), SITE(38286), t61456, uint32_t(1)); }); });
}
if (equal(k_33355, TX(2181))) {
(void)({ const Value t61457 = c2_33304; ({ const Value t61458[] = {listed({Value(1.6), Value(1.8)})}; invoke(t61457, NM(445), SITE(38287), t61458, uint32_t(1)); }); });
}
(void)({ const Value t61462 = ({ const Value t61459[] = {({ const Value t61460 = L5_33305; ({ const Value t61461[] = {get(q2_33356, NM(806), SITE(38288))}; invoke(t61460, NM(193), SITE(38289), t61461, uint32_t(1)); }); }), Value((equal(k_33355, TX(50)) ? 0.8 : 0.28))}; call(css12_33306, undefined, t61459, uint32_t(2)); }); set(c2_33304, NM(289), t61462, SITE(38290)); t61462; });
(void)({ const double t61463 = (equal(k_33355, TX(50)) ? 1.1 : 0.7); set(c2_33304, NM(290), Value(t61463), SITE(38291)); t61463; });
(void)({ const Value t61464 = c2_33304; invoke(t61464, NM(291), SITE(38292), nullptr, uint32_t(0)); });
(void)({ const Value t61465 = c2_33304; ({ const Value t61466[] = {Value(array())}; invoke(t61465, NM(445), SITE(38293), t61466, uint32_t(1)); }); });
}
}
(void)({ const Value t61467 = c2_33304; invoke(t61467, NM(119), SITE(38294), nullptr, uint32_t(0)); });
for (Walk t61468(bunds_33320); t61468.next();) { const Value t61469 = listOf(t61468.now()); Value a2_33359 = element(t61469, 0.0); Value b_33360 = element(t61469, 1.0);
{
(void)({ const Value t61470 = c2_33304; ({ const Value t61471[] = {element(a2_33359, 0.0), element(a2_33359, 1.0)}; invoke(t61470, NM(326), SITE(38295), t61471, uint32_t(2)); }); });
(void)({ const Value t61472 = c2_33304; ({ const Value t61473[] = {element(b_33360, 0.0), element(b_33360, 1.0)}; invoke(t61472, NM(276), SITE(38296), t61473, uint32_t(2)); }); });
}
}
(void)({ const Value t61481 = ({ const Value t61474[] = {({ const Value t61475[] = {({ const Value t61476[] = {z_33297, ({ const Value t61477 = K2_33295; ({ const Value t61478[] = {({ const Value t61479 = L5_33305; ({ const Value t61480[] = {listed({Value(113.0), Value(125.0), Value(79.0)})}; invoke(t61479, NM(193), SITE(38297), t61480, uint32_t(1)); }); }), Value(1.0)}; invoke(t61477, NM(584), SITE(38298), t61478, uint32_t(2)); }); })}; call(tone3_33312, undefined, t61476, uint32_t(2)); }), get(L5_33305, NM(104), SITE(38299)), Value(0.2)}; call(mixc18_33307, undefined, t61475, uint32_t(3)); }), Value(0.95)}; call(css12_33306, undefined, t61474, uint32_t(2)); }); set(c2_33304, NM(289), t61481, SITE(38300)); t61481; });
(void)({ const Value t61483 = ({ const Value t61482[] = {Value((0.42 * m3_33322)), Value(0.8), Value(3.0)}; call(G.clamp4_264, undefined, t61482, uint32_t(3)); }); set(c2_33304, NM(290), t61483, SITE(38301)); t61483; });
(void)({ const Value t61484 = c2_33304; invoke(t61484, NM(291), SITE(38302), nullptr, uint32_t(0)); });
return undefined;
}
// r4 123414
Value f3853(double n4_33994, Value s2_33980) { Globals& G = *now_; 
return ({ const Value t62941[] = {s2_33980, Value(n4_33994), Value(33.0)}; call(G.hash_268, undefined, t62941, uint32_t(3)); });
}
// stream4 129679
Value f4106(Value sc_35943, Value L5_35944, Value out10_35945, Value col_35946, Value bank7_35947) { Globals& G = *now_; 
Value w_35948 = get(sc_35943, NM(4), SITE(41321));
for (Walk t67460(({ const Value t67461 = w_35948; ({ const Value t67462[] = {Value((num(get(out10_35945, NM(103), SITE(41322))) - 700.0)), add(({ Value t67463 = get(out10_35945, NM(103), SITE(41323)); add(t67463, get(out10_35945, NM(85), SITE(41324))); }), Value(700.0)), TX(495)}; invoke(t67461, NM(100), SITE(41325), t67462, uint32_t(3)); }); })); t67460.next();) { Value b_35949 = t67460.now();
{
if (truthy(({ const Value t67465 = ({ const bool t67464 = less(get(b_35949, NM(718), SITE(41326)), Value(15.0), 0); t67464 ? Value(t67464) : get(b_35949, NM(137), SITE(41327)); }); truthy(t67465) ? t67465 : get(get(w_35948, NM(104), SITE(41328)), NM(1064), SITE(41329)); }))) {
continue;
}
bool dry6_35950 = (equal(get(get(w_35948, NM(104), SITE(41330)), NM(80), SITE(41331)), TX(493)) || equal(get(get(w_35948, NM(104), SITE(41332)), NM(80), SITE(41333)), TX(48))); bool alp2_35951 = equal(get(get(w_35948, NM(104), SITE(41334)), NM(80), SITE(41335)), TX(56)); Value bed3_35952 = (alp2_35951 ? ({ const Value t67466 = sc_35943; ({ const Value t67467[] = {listed({Value(158.0), Value(196.0), Value(150.0)}), Value(0.5)}; invoke(t67466, NM(584), SITE(41336), t67467, uint32_t(2)); }); }) : (dry6_35950 ? ({ const Value t67470 = ({ const Value t67468[] = {Value((num(({ Value t67469 = get(b_35949, NM(103), SITE(41337)); add(t67469, get(b_35949, NM(101), SITE(41338))); })) / 2.0))}; call(bank7_35947, undefined, t67468, uint32_t(1)); }); ({ const Value t67471[] = {Value(function(w4107, "", 2, {}, 2))}; invoke(t67470, NM(16), SITE(41339), t67471, uint32_t(1)); }); }) : col_35946)); double c0_35953 = (num(({ Value t67472 = get(b_35949, NM(103), SITE(41340)); add(t67472, get(b_35949, NM(101), SITE(41341))); })) / 2.0); Value bend4_35954 = ({ const Value t67473[] = {b_35949}; call(G.winds_4201, undefined, t67473, uint32_t(1)); });
Value Z7_35957 = listed({Value(38.0)});
while (less(element(Z7_35957, (num(lengthOf(Z7_35957, SITE(41342))) - 1.0)), Value(900.0), 0)) {
(void)({ const Value t67474 = Z7_35957; ({ const Value t67475[] = {Value((num(element(Z7_35957, (num(lengthOf(Z7_35957, SITE(41343))) - 1.0))) * 1.09))}; invoke(t67474, NM(2), SITE(41344), t67475, uint32_t(1)); }); });
}
for (Walk t67476(listed({Value((-1.0)), Value(1.0)})); t67476.next();) { Value side8_35969 = t67476.now();
{
Box* last4_35970 = box(null);
{ Box* i_35971 = box(Value(0.0));
for (bool t67477 = false;; t67477 = true) { if (t67477) { i_35971 = box(i_35971->v); (i_35971->v = Value((num(i_35971->v) + 1.0)));
 } if (!({ Value t67478 = i_35971->v; less(t67478, lengthOf(Z7_35957, SITE(41345)), 0); })) break;
{
Value z_35972 = element(Z7_35957, i_35971->v); Value X_35973 = f4108(z_35972, side8_35969, c0_35953, sc_35943, b_35949, bend4_35954);
if (({ Value t67481 = ({ const Value t67479 = get(sc_35943, NM(104), SITE(41346)); ({ const Value t67480[] = {X_35973, z_35972, side8_35969}; invoke(t67479, NM(599), SITE(41347), t67480, uint32_t(3)); }); }); less(t67481, Value((num(get(b_35949, NM(718), SITE(41348))) * 0.45)), 0); })) {
break;
}
if (({ double t67483 = std::fabs(({ double t67482 = (num(X_35973) - num(get(out10_35945, NM(103), SITE(41349)))); (t67482 - (num(get(out10_35945, NM(85), SITE(41350))) / 2.0)); })); (t67483 > ((num(get(out10_35945, NM(85), SITE(41351))) / 2.0) + 60.0)); })) {
{
(void)(last4_35970->v = null);
continue;
}
}
double wild3_35974 = (alp2_35951 ? 2.1 : 1.5); double bar4_35975 = (alp2_35951 ? 17.0 : 4.6); double wl_35976 = (3.8 + (wild3_35974 * num(({ const Value t67484[] = {Value(double(i32(num(get(b_35949, NM(103), SITE(41352)))) | i32(0.0))), Value(1741.0), Value((num(i_35971->v) / 2.3))}; call(G.noise_269, undefined, t67484, uint32_t(3)); })))); double wr_35977 = (3.8 + (wild3_35974 * num(({ const Value t67485[] = {Value(double(i32(num(get(b_35949, NM(103), SITE(41353)))) | i32(0.0))), Value(1742.0), Value((num(i_35971->v) / 2.7))}; call(G.noise_269, undefined, t67485, uint32_t(3)); })))); Value q2_35978 = ({ const Value t67488 = listed({Value(((-wl_35976) - (bar4_35975 * (1.0 + (0.45 * num(({ const Value t67486[] = {Value(double(i32(num(get(b_35949, NM(103), SITE(41354)))) | i32(0.0))), Value(1743.0), Value((num(i_35971->v) / 1.7))}; call(G.noise_269, undefined, t67486, uint32_t(3)); }))))))), Value((-wl_35976)), Value(wr_35977), Value((wr_35977 + (bar4_35975 * (1.0 + (0.45 * num(({ const Value t67487[] = {Value(double(i32(num(get(b_35949, NM(103), SITE(41355)))) | i32(0.0))), Value(1744.0), Value((num(i_35971->v) / 1.9))}; call(G.noise_269, undefined, t67487, uint32_t(3)); })))))))}); ({ const Value t67489[] = {Value(function(w4110, "", 1, {X_35973, z_35972, side8_35969, sc_35943, out10_35945}, 2))}; invoke(t67488, NM(16), SITE(41356), t67489, uint32_t(1)); }); });
for (Walk t67490(listed({listed({Value(0.0), Value(1.0), Value(wl_35976)}), listed({Value(3.0), Value(2.0), Value(wr_35977)})})); t67490.next();) { const Value t67491 = listOf(t67490.now()); Value a2_35986 = element(t67491, 0.0); Value b__35987 = element(t67491, 1.0); Value w0_35988 = element(t67491, 2.0);
{
double e_35989 = bar4_35975;
while (((e_35989 > 1.2) && (std::fabs(({ Value t67492 = get(element(q2_35978, a2_35986), NM(140), SITE(41357)); (num(t67492) - num(get(element(q2_35978, b__35987), NM(140), SITE(41358)))); })) > 2.2))) {
{
(void)(e_35989 = (e_35989 * 0.5));
(void)({ const Value t67494 = f4109(add(X_35973, Value(({ double t67493 = (truthy(a2_35986) ? 1.0 : (-1.0)); (t67493 * num(add(w0_35988, Value(e_35989)))); }))), z_35972, side8_35969, sc_35943, out10_35945); put(q2_35978, a2_35986, t67494); t67494; });
}
}
}
}
Value n3_35979 = (({ Value t67497 = add(i_35971->v, Value(1.0)); less(t67497, lengthOf(Z7_35957, SITE(41360)), 0); }) ? ({ const Value t67495 = listed({Value((-4.0)), Value(4.0)}); ({ const Value t67496[] = {Value(function(w4111, "", 1, {z_35972, Z7_35957, Value(reinterpret_cast<uint64_t>(i_35971), 0), side8_35969, Value(c0_35953), sc_35943, b_35949, bend4_35954, out10_35945}, 2))}; invoke(t67495, NM(16), SITE(41359), t67496, uint32_t(1)); }); }) : Value(array()));
if (!equal(({ const Value t67498 = sc_35943; ({ const Value t67499[] = {X_35973, z_35972, get(element(q2_35978, 1.0), NM(140), SITE(41361))}; invoke(t67498, NM(1597), SITE(41362), t67499, uint32_t(3)); }); }), null)) {
{
(void)(last4_35970->v = null);
continue;
}
}
Value g_35980 = ({ const Value t67500[] = {X_35973}; call(bank7_35947, undefined, t67500, uint32_t(1)); });
double y_35982 = (({ Value t67511 = ({ const Value t67501 = global(NM(14), SITE(41363)); ({ Arr* t67502 = array(2); spread(t67502, ({ const Value t67503 = q2_35978; ({ const Value t67504[] = {Value(function(w4113, "", 1, {}, 2))}; invoke(t67503, NM(16), SITE(41364), t67504, uint32_t(1)); }); })); spread(t67502, ({ const Value t67505 = n3_35979; ({ const Value t67506[] = {Value(function(w4114, "", 1, {}, 2))}; invoke(t67505, NM(16), SITE(41365), t67506, uint32_t(1)); }); })); const Value t67502r = invoke(t67501, NM(130), SITE(41366), t67502->a, uint32_t(t67502->n)); keep(t67502); t67502r; }); }); Jmin(num(t67511), num(add(({ const Value t67507 = global(NM(14), SITE(41367)); ({ Arr* t67508 = array(1); spread(t67508, ({ const Value t67509 = q2_35978; ({ const Value t67510[] = {Value(function(w4115, "", 1, {}, 2))}; invoke(t67509, NM(16), SITE(41368), t67510, uint32_t(1)); }); })); const Value t67508r = invoke(t67507, NM(134), SITE(41369), t67508->a, uint32_t(t67508->n)); keep(t67508); t67508r; }); }), Value(3.0)))); }) + 0.2); Value now4_35984 = made(SHAPE(661), {X_35973, Value(y_35982), f4116(element(q2_35978, 1.0), y_35982, out10_35945), f4116(element(q2_35978, 2.0), y_35982, out10_35945), ({ Value t67512 = element(q2_35978, 0.0); f4116(t67512, (num(get(element(q2_35978, 0.0), NM(140), SITE(41370))) - 0.6), out10_35945); }), ({ Value t67513 = element(q2_35978, 3.0); f4116(t67513, (num(get(element(q2_35978, 3.0), NM(140), SITE(41371))) - 0.6), out10_35945); }), z_35972, q2_35978, f4112(element(q2_35978, 0.0), sc_35943, X_35973, z_35972, side8_35969), f4112(element(q2_35978, 3.0), sc_35943, X_35973, z_35972, side8_35969)});
if (truthy(({ const Value t67516 = ({ const Value t67514 = last4_35970->v; !truthy(t67514) ? t67514 : Value(less(X_35973, get(out10_35945, NM(103), SITE(41372)), 3)); }); !truthy(t67516) ? t67516 : Value(less(X_35973, ({ Value t67515 = get(out10_35945, NM(103), SITE(41373)); add(t67515, get(out10_35945, NM(85), SITE(41374))); }), 0)); }))) {
{

(void)({ const Value t67517 = L5_35944; ({ const Value t67518[] = {get(last4_35970->v, NM(117), SITE(41375)), get(last4_35970->v, NM(61), SITE(41376)), get(now4_35984, NM(61), SITE(41377)), get(now4_35984, NM(117), SITE(41378)), bed3_35952, Value((dry6_35950 ? 0.0 : 1.0)), f4117(0.0, X_35973, z_35972), f4117(8.0, X_35973, z_35972), listed({Value((Jmod(num(X_35973), 4000.0) + 8.0)), add(z_35972, Value(9.0))}), listed({Value(Jmod(num(X_35973), 4000.0)), add(z_35972, Value(9.0))})}; invoke(t67517, NM(1069), SITE(41379), t67518, uint32_t(10)); }); });
Value m3_35999 = (dry6_35950 ? bed3_35952 : g_35980);
(void)f4119(TX(275), TX(2562), last4_35970, now4_35984, L5_35944, m3_35999);
(void)f4119(TX(246), TX(2563), last4_35970, now4_35984, L5_35944, m3_35999);
}
}
(void)(last4_35970->v = now4_35984);
}
} }
}
}
}
}
return undefined;
}
// function 129698
Value w4110(const Call& c) { (void)c;   const Value X_35973 = c.fn->held_()[0]; const Value z_35972 = c.fn->held_()[1]; const Value side8_35969 = c.fn->held_()[2]; const Value sc_35943 = c.fn->held_()[3]; const Value out10_35945 = c.fn->held_()[4];  Value e_35985 = c[0]; 
return f4109(add(X_35973, e_35985), z_35972, side8_35969, sc_35943, out10_35945);
}
// face5 130131
Value f4206(Value sc_36371, Value L5_36372, Value a2_36373, Value b_36374, Value c2_36375, Value d_36376, Value cut3_36377, Value o_36378, Value rough_36379, Value afar2_36380) { Globals& G = *now_; if (missing(rough_36379)) rough_36379 = listed({Value(1.0), Value(1.0)}); if (missing(afar2_36380)) afar2_36380 = Value(false); 
Value Q6_36381 = f4205(sc_36371, cut3_36377); Value sd_36382 = get(get(sc_36371, NM(4), SITE(42116)), NM(492), SITE(42117)); double len3_36383 = ({ Value t68288 = get(b_36374, NM(103), SITE(42118)); (num(t68288) - num(get(a2_36373, NM(103), SITE(42119)))); }); Value id_36384 = get(get(get(sc_36371, NM(4), SITE(42120)), NM(104), SITE(42121)), NM(80), SITE(42122)); Value base11_36385 = ({ const Value t68289 = sc_36371; ({ const Value t68290[] = {({ const Value t68292 = ({ const Value t68291[] = {id_36384, get(cut3_36377, NM(83), SITE(42123))}; call(G.soilOf2_2530, undefined, t68291, uint32_t(2)); }); truthy(t68292) ? t68292 : get(get(a2_36373, NM(1199), SITE(42124)), NM(619), SITE(42125)); })}; invoke(t68289, NM(219), SITE(42126), t68290, uint32_t(1)); }); }); double n3_36386 = Jmax(1.0, Jround((len3_36383 / (truthy(afar2_36380) ? 3.4 : 1.15)))); double high4_36387 = ({ double t68295 = ({ Value t68293 = get(d_36376, NM(140), SITE(42127)); (num(t68293) - num(get(a2_36373, NM(140), SITE(42128)))); }); Jmax(t68295, ({ Value t68294 = get(c2_36375, NM(140), SITE(42129)); (num(t68294) - num(get(b_36374, NM(140), SITE(42130)))); })); }); double mAll_36389 = f4207(high4_36387, afar2_36380); double mid6_36390 = (num(({ Value t68296 = get(cut3_36377, NM(60), SITE(42131)); add(t68296, get(cut3_36377, NM(129), SITE(42132))); })) / 2.0); Value G23_36391 = Value(array());
Value body3_36393 = ({ const Value t68297 = sc_36371; ({ const Value t68298[] = {base11_36385, Value(0.32)}; invoke(t68297, NM(584), SITE(42133), t68298, uint32_t(2)); }); }); Value pale2_36394 = ({ const Value t68299 = sc_36371; ({ const Value t68300[] = {({ const Value t68301[] = {base11_36385, listed({Value(222.0), Value(212.0), Value(190.0)}), Value(0.16)}; call(G.mixc7_4202, undefined, t68301, uint32_t(3)); }), Value(0.5)}; invoke(t68299, NM(584), SITE(42134), t68300, uint32_t(2)); }); }); Value dark5_36395 = ({ const Value t68302[] = {({ const Value t68303 = sc_36371; ({ const Value t68304[] = {base11_36385, Value(0.2)}; invoke(t68303, NM(584), SITE(42135), t68304, uint32_t(2)); }); }), Value(0.62)}; call(G.dim6_4203, undefined, t68302, uint32_t(2)); });


{ double i_36422 = (-1.0);
for (; (i_36422 <= (n3_36386 + 1.0)); (i_36422 = (i_36422 + 1.0))) {
{
bool whole3_36423 = ((i_36422 <= 0.0) || (i_36422 >= n3_36386)); Value X_36424 = ({ Value t68309 = get(a2_36373, NM(103), SITE(42136)); add(t68309, Value(((len3_36383 * ({ double t68308 = i_36422; (t68308 + (whole3_36423 ? 0.0 : (0.62 * (num(({ const Value t68306[] = {sd_36382, Value(995.0), Value(({ double t68307 = Jround((num(get(a2_36373, NM(103), SITE(42137))) * 2.0)); (t68307 + i_36422); }))}; call(G.hash_268, undefined, t68306, uint32_t(3)); })) - 0.5)))); })) / n3_36386))); }); double u_36425 = ((num(X_36424) - num(get(a2_36373, NM(103), SITE(42138)))) / len3_36383); Value F6_36426 = ({ const Value t68310[] = {get(a2_36373, NM(124), SITE(42139)), get(b_36374, NM(124), SITE(42140)), Value(u_36425)}; call(G.lerp32_4233, undefined, t68310, uint32_t(3)); }); Value K2_36427 = ({ const Value t68311[] = {get(d_36376, NM(124), SITE(42141)), get(c2_36375, NM(124), SITE(42142)), Value(u_36425)}; call(G.lerp32_4233, undefined, t68311, uint32_t(3)); }); double H7_36428 = ({ Value t68312 = element(K2_36427, 1.0); (num(t68312) - num(element(F6_36426, 1.0))); }); double ox_36429 = (({ Value t68313 = element(K2_36427, 0.0); (num(t68313) - num(element(F6_36426, 0.0))); }) / 2.5); double oz_36430 = (({ Value t68314 = element(K2_36427, 2.0); (num(t68314) - num(element(F6_36426, 2.0))); }) / 2.5); Value big4_36431 = ({ const Value t68315[] = {Value((H7_36428 / 3.5))}; call(G.clamp4_264, undefined, t68315, uint32_t(1)); }); double lip_36432 = (equal(get(Q6_36381, NM(152), SITE(42143)), Value(23.0)) ? 0.0 : ({ double t68317 = (num(big4_36431) * Jmin(1.7, (H7_36428 * 0.24))); (t68317 * num(({ Value t68316 = f4210(985.0, (num(X_36424) / 8.5), sd_36382); add(t68316, Value((0.7 * num(f4210(986.0, (num(X_36424) / 2.6), sd_36382))))); }))); })); double rib_36433 = Jpow((1.0 - std::fabs(num(f4210(987.0, (num(X_36424) / num(get(Q6_36381, NM(96), SITE(42144)))), sd_36382)))), 2.0); double rib2_36434 = std::fabs(num(f4210(988.0, (num(X_36424) / (num(get(Q6_36381, NM(96), SITE(42145))) * 0.32)), sd_36382))); double rub3_36435 = ({ double t68322 = ({ double t68320 = (num(get(Q6_36381, NM(191), SITE(42146))) * num(big4_36431)); (t68320 * num(({ const Value t68318[] = {Value(({ double t68319 = (0.2 + (1.2 * num(f4210(989.0, (num(X_36424) / 6.2), sd_36382)))); (t68319 + (0.6 * num(f4210(992.0, (num(X_36424) / 2.1), sd_36382)))); })), Value(0.0), Value(1.3)}; call(G.clamp4_264, undefined, t68318, uint32_t(3)); }))); }); (t68322 * (0.6 + (0.55 * num(({ const Value t68321[] = {sd_36382, Value(997.0), Value(Jround((num(X_36424) * 4.0)))}; call(G.hash_268, undefined, t68321, uint32_t(3)); }))))); }); Value l_36436 = Value(array()); double T03_36437 = Jmax(1.0, (H7_36428 / num(get(Q6_36381, NM(819), SITE(42147))))); Value end2_36438 = ((i_36422 <= 0.0) ? element(rough_36379, 0.0) : ((i_36422 >= n3_36386) ? element(rough_36379, 1.0) : Value(1.0))); double m3_36439 = (!truthy(end2_36438) ? 1.0 : (whole3_36423 ? f4207(H7_36428, afar2_36380) : mAll_36389));
(void)({ const Value t68323 = G23_36391; ({ const Value t68324[] = {l_36436}; invoke(t68323, NM(2), SITE(42148), t68324, uint32_t(1)); }); });
if (!truthy(end2_36438)) {
{
for (Walk t68325(listed({Value(0.0), Value(1.0)})); t68325.next();) { Value e_36440 = t68325.now();
(void)({ const Value t68326 = l_36436; ({ const Value t68327[] = {made(SHAPE(665), {(truthy(e_36440) ? K2_36427 : F6_36426), X_36424, Value((num(e_36440) * H7_36428)), Value(f4209(X_36424, (num(e_36440) * H7_36428), mid6_36390, Q6_36381, cut3_36377, sd_36382)), Value(0.5), Value(0.0), Value(H7_36428), null, Value(0.0), null, e_36440})}; invoke(t68326, NM(2), SITE(42149), t68327, uint32_t(1)); }); });
}
continue;
}
}
{ double e_36441 = 0.0;
for (; (e_36441 <= m3_36439); (e_36441 = (e_36441 + 1.0))) {
{
double v_36442 = (e_36441 / m3_36439); double y_36443 = ((e_36441 == m3_36439) ? H7_36428 : Jmax(0.0, (((H7_36428 * 0.985) + lip_36432) * (v_36442 + (((whole3_36423 || !truthy(e_36441)) || (e_36441 >= (m3_36439 - 1.0))) ? 0.0 : ((0.62 / m3_36439) * (num(({ const Value t68329[] = {sd_36382, Value(993.0), Value(Jround((num(X_36424) * 4.0))), Value(e_36441)}; call(G.hash_268, undefined, t68329, uint32_t(4)); })) - 0.5))))))); double bed3_36444 = f4209(X_36424, y_36443, mid6_36390, Q6_36381, cut3_36377, sd_36382); double k_36445 = std::floor(bed3_36444); Value t_36446 = ({ const Value t68330[] = {get(cut3_36377, NM(495), SITE(42150)), Value(k_36445), Value(2.0)}; call(G.hash_268, undefined, t68330, uint32_t(3)); }); Value block8_36447 = ({ const Value t68331[] = {Value(((num(get(cut3_36377, NM(495), SITE(42151))) * 31.0) + k_36445)), Value(std::floor(({ Value t68333 = add(X_36424, Value((3.0 * num(({ const Value t68332[] = {get(cut3_36377, NM(495), SITE(42152)), Value(k_36445), Value(9.0)}; call(G.hash_268, undefined, t68332, uint32_t(3)); }))))); (num(t68333) / ((num(get(Q6_36381, NM(819), SITE(42153))) * 1.3) + 1.1)); }))), Value(4.0)}; call(G.hash_268, undefined, t68331, uint32_t(3)); }); Value stair_36448 = (equal(get(Q6_36381, NM(152), SITE(42154)), Value(21.0)) ? ({ const Value t68334[] = {Value(v_36442), ({ const Value t68335[] = {Value((((k_36445 + 0.5) + (0.5 * num(t_36446))) / T03_36437))}; call(G.clamp4_264, undefined, t68335, uint32_t(1)); }), Value(0.75)}; call(G.mix3_265, undefined, t68334, uint32_t(3)); }) : Value(v_36442));
Value back6_36449 = Value(({ double t68340 = (0.12 + (num(get(Q6_36381, NM(245), SITE(42155))) * num(stair_36448))); (t68340 + (num(big4_36431) * ({ double t68339 = ({ double t68336 = ((num(get(Q6_36381, NM(339), SITE(42156))) * (1.0 - rib_36433)) * (0.45 + (0.4 * v_36442))); (t68336 + ((0.35 * num(get(Q6_36381, NM(339), SITE(42157)))) * rib2_36434)); }); (t68339 + ({ Value t68338 = get(Q6_36381, NM(143), SITE(42158)); (num(t68338) * (({ double t68337 = (0.55 * num(block8_36447)); (t68337 + (0.45 * num(t_36446))); }) - 0.3)); })); }))); }));
if ((e_36441 == 0.0)) {
(void)(back6_36449 = Value(((-0.12) - (0.75 * rub3_36435))));
} else {
if ((y_36443 < rub3_36435)) {
(void)(back6_36449 = Value(({ Value t68342 = back6_36449; Jmin(num(t68342), (((-0.05) - (0.75 * (rub3_36435 - y_36443))) + (0.32 * (num(({ const Value t68341[] = {sd_36382, Value(998.0), Value(Jround((num(X_36424) * 4.0))), Value(e_36441)}; call(G.hash_268, undefined, t68341, uint32_t(4)); })) - 0.5)))); })));
}
}
(void)(back6_36449 = ((e_36441 == m3_36439) ? Value(2.5) : ({ const Value t68343[] = {back6_36449, Value((-0.8)), Value(2.3)}; call(G.clamp4_264, undefined, t68343, uint32_t(3)); })));
if ((e_36441 == (m3_36439 - 1.0))) {
(void)(back6_36449 = ({ const Value t68344[] = {back6_36449, Value(1.0), Value(2.2)}; call(G.clamp4_264, undefined, t68344, uint32_t(3)); }));
}
(void)({ const Value t68345 = l_36436; ({ const Value t68346[] = {made(SHAPE(665), {listed({({ Value t68347 = element(F6_36426, 0.0); add(t68347, Value((ox_36429 * num(back6_36449)))); }), Value(({ Value t68348 = add(element(F6_36426, 1.0), Value(y_36443)); (num(t68348) - ((e_36441 == 0.0) ? 0.08 : 0.0)); })), ({ Value t68349 = element(F6_36426, 2.0); add(t68349, Value((oz_36430 * num(back6_36449)))); })}), X_36424, Value(y_36443), Value(bed3_36444), t_36446, Value(((y_36443 < (rub3_36435 * 1.05)) ? 1.0 : 0.0)), Value(H7_36428), null, Value(0.0), null, Value(v_36442)})}; invoke(t68345, NM(2), SITE(42159), t68346, uint32_t(1)); }); });
}
} }
}
} }
double ax2_36398 = ({ Value t68350 = element(get(b_36374, NM(124), SITE(42160)), 0.0); (num(t68350) - num(element(get(a2_36373, NM(124), SITE(42161)), 0.0))); }); double az_36399 = ({ Value t68351 = element(get(b_36374, NM(124), SITE(42162)), 2.0); (num(t68351) - num(element(get(a2_36373, NM(124), SITE(42163)), 2.0))); }); double al_36400 = ({ const double t68352 = Jhypot(ax2_36398, az_36399); truthy(t68352) ? t68352 : 1.0; }); double dx_36401 = (ax2_36398 / al_36400); double dz_36402 = (az_36399 / al_36400); double ux_36403 = ({ Value t68353 = element(get(d_36376, NM(124), SITE(42164)), 0.0); (num(t68353) - num(element(get(a2_36373, NM(124), SITE(42165)), 0.0))); }); double uz_36404 = ({ Value t68354 = element(get(d_36376, NM(124), SITE(42166)), 2.0); (num(t68354) - num(element(get(a2_36373, NM(124), SITE(42167)), 2.0))); }); double ul_36405 = ({ const double t68355 = Jhypot(ux_36403, uz_36404); truthy(t68355) ? t68355 : 1.0; }); double bx4_36406 = (ux_36403 / ul_36405); double bz_36407 = (uz_36404 / ul_36405);

{ double i_36452 = 1.0;
for (; ({ double t68357 = i_36452; (t68357 < (num(lengthOf(G23_36391, SITE(42168))) - 1.0)); }); (i_36452 = (i_36452 + 1.0))) {
{ double e_36453 = 0.0; double m3_36454 = (num(lengthOf(element(G23_36391, i_36452), SITE(42169))) - 1.0);
for (; (e_36453 <= m3_36454); (e_36453 = (e_36453 + 1.0))) {
{
Value q2_36455 = ({ Value t68359 = element(G23_36391, i_36452); element(t68359, e_36453); }); Value l_36456 = ({ Value t68360 = element(G23_36391, (i_36452 - 1.0)); f4211(t68360, (e_36453 / m3_36454)); }); Value r4_36457 = ({ Value t68361 = element(G23_36391, (i_36452 + 1.0)); f4211(t68361, (e_36453 / m3_36454)); }); Value up6_36458 = get(({ Value t68362 = element(G23_36391, i_36452); element(t68362, Jmin(m3_36454, (e_36453 + 1.0))); }), NM(124), SITE(42170)); Value lo_36459 = get(({ Value t68363 = element(G23_36391, i_36452); element(t68363, Jmax(0.0, (e_36453 - 1.0))); }), NM(124), SITE(42171)); double lean6_36462 = ({ double t68366 = ({ double t68364 = f4212(up6_36458, bx4_36406, bz_36407); (t68364 - f4212(lo_36459, bx4_36406, bz_36407)); }); (t68366 / Jmax(0.15, ({ Value t68365 = element(up6_36458, 1.0); (num(t68365) - num(element(lo_36459, 1.0))); }))); }); double deep4_36463 = ({ double t68370 = (({ double t68369 = ({ double t68368 = ({ double t68367 = f4212(l_36456, bx4_36406, bz_36407); (t68367 + f4212(r4_36457, bx4_36406, bz_36407)); }); (t68368 + f4212(up6_36458, bx4_36406, bz_36407)); }); (t68369 + f4212(lo_36459, bx4_36406, bz_36407)); }) / 4.0); (t68370 - f4212(get(q2_36455, NM(124), SITE(42172)), bx4_36406, bz_36407)); });
double k_36464 = ({ double t68377 = ({ double t68373 = (1.0 + (0.34 * num(({ const Value t68371[] = {Value(deep4_36463), Value((-0.6)), Value(0.5)}; call(G.clamp4_264, undefined, t68371, uint32_t(3)); })))); (t68373 * (1.0 + (({ Value t68372 = get(Q6_36381, NM(372), SITE(42173)); (num(t68372) * (num(get(q2_36455, NM(174), SITE(42174))) - 0.5)); }) * 2.0))); }); (t68377 * num(({ const Value t68374[] = {Value(0.86), Value(1.04), ({ const Value t68375[] = {get(q2_36455, NM(8), SITE(42175)), Value(0.0), ({ const Value t68376[] = {Value((num(get(q2_36455, NM(542), SITE(42176))) * 0.6)), Value(0.1), Value(3.5)}; call(G.clamp4_264, undefined, t68376, uint32_t(3)); })}; call(G.ease_267, undefined, t68375, uint32_t(3)); })}; call(G.mix3_265, undefined, t68374, uint32_t(3)); }))); });
if (truthy(get(q2_36455, NM(191), SITE(42177)))) {
{
Value h5_36467 = ({ const Value t68378[] = {sd_36382, Value(999.0), Value(Jround((num(get(q2_36455, NM(477), SITE(42178))) * 4.0))), Value(e_36453)}; call(G.hash_268, undefined, t68378, uint32_t(4)); });
(void)({ const Value t68381 = ({ const Value t68379[] = {({ const Value t68380[] = {body3_36393, pale2_36394, Value((0.7 * num(h5_36467)))}; call(G.mixc7_4202, undefined, t68380, uint32_t(3)); }), Value((k_36464 * (0.8 + (0.22 * num(h5_36467)))))}; call(G.dim6_4203, undefined, t68379, uint32_t(2)); }); set(q2_36455, NM(186), t68381, SITE(42179)); t68381; });
(void)({ const Value t68385 = ((less(h5_36467, Value(0.45), 0) && less(get(Q6_36381, NM(97), SITE(42182)), Value(0.2), 1)) ? ({ const Value t68382[] = {f4208(({ const Value t68383[] = {Value((({ Value t68384 = get(q2_36455, NM(477), SITE(42180)); (num(t68384) - num(get(a2_36373, NM(103), SITE(42181)))); }) / len3_36383))}; call(G.clamp4_264, undefined, t68383, uint32_t(1)); }), sc_36371, d_36376, c2_36375), Value(k_36464)}; call(G.dim6_4203, undefined, t68382, uint32_t(2)); }) : dark5_36395); set(q2_36455, NM(1803), t68385, SITE(42183)); t68385; });
(void)({ const double t68386 = (less(h5_36467, Value(0.45), 0) ? 0.36 : 0.2); set(q2_36455, NM(103), Value(t68386), SITE(42184)); t68386; });
}
} else {
{
(void)({ const Value t68389 = ({ const Value t68387[] = {({ const Value t68388[] = {body3_36393, pale2_36394, Value((0.5 * num(get(q2_36455, NM(174), SITE(42185)))))}; call(G.mixc7_4202, undefined, t68388, uint32_t(3)); }), Value(k_36464)}; call(G.dim6_4203, undefined, t68387, uint32_t(2)); }); set(q2_36455, NM(186), t68389, SITE(42186)); t68389; });
Value flat12_36468 = ({ const Value t68390[] = {Value(((lean6_36462 - 0.45) * 1.1))}; call(G.clamp4_264, undefined, t68390, uint32_t(1)); }); Value g_36469 = ((e_36453 >= (m3_36454 - 1.0)) ? Value(((e_36453 == m3_36454) ? 1.0 : 0.55)) : ({ const Value t68391[] = {Value(({ double t68394 = ({ Value t68392 = get(Q6_36381, NM(97), SITE(42187)); (num(t68392) * num(add(flat12_36468, Value((0.35 * num(get(q2_36455, NM(296), SITE(42188)))))))); }); (t68394 * (0.4 + (1.6 * num(({ const Value t68393[] = {sd_36382, Value(994.0), Value((num(get(q2_36455, NM(477), SITE(42189))) / 5.0)), Value((num(get(q2_36455, NM(8), SITE(42190))) / 3.0))}; call(G.noise2_270, undefined, t68393, uint32_t(4)); }))))); }))}; call(G.clamp4_264, undefined, t68391, uint32_t(1)); }));
(void)({ const Value t68395 = g_36469; set(q2_36455, NM(103), t68395, SITE(42191)); t68395; });
(void)({ const Value t68400 = (less(g_36469, Value(0.0), 1) ? ({ const Value t68396[] = {f4208(({ const Value t68397[] = {Value((({ Value t68398 = get(q2_36455, NM(477), SITE(42192)); (num(t68398) - num(get(a2_36373, NM(103), SITE(42193)))); }) / len3_36383))}; call(G.clamp4_264, undefined, t68397, uint32_t(1)); }), sc_36371, d_36376, c2_36375), ({ const Value t68399[] = {Value(k_36464), Value(0.8), Value(1.08)}; call(G.clamp4_264, undefined, t68399, uint32_t(3)); })}; call(G.dim6_4203, undefined, t68396, uint32_t(2)); }) : dark5_36395); set(q2_36455, NM(1803), t68400, SITE(42194)); t68400; });
}
}
}
} }
} }

Value S44_36410 = get(Q6_36381, NM(152), SITE(42195));
{ double i_36485 = 1.0;
for (; ({ double t68402 = i_36485; (t68402 < (num(lengthOf(G23_36391, SITE(42196))) - 2.0)); }); (i_36485 = (i_36485 + 1.0))) {
{
Value A3_36486 = element(G23_36391, i_36485); Value B14_36487 = element(G23_36391, (i_36485 + 1.0)); double ma_36488 = (num(lengthOf(A3_36486, SITE(42197))) - 2.0); double mb_36489 = (num(lengthOf(B14_36487, SITE(42198))) - 2.0);
if ((ma_36488 == mb_36489)) {
{
{ double e_36490 = 0.0;
for (; (e_36490 < ma_36488); (e_36490 = (e_36490 + 1.0))) {
{
Value p_36491 = element(A3_36486, e_36490); Value q2_36492 = element(B14_36487, e_36490); Value r4_36493 = element(B14_36487, (e_36490 + 1.0)); Value t_36494 = element(A3_36486, (e_36490 + 1.0));
if (less(({ const Value t68404[] = {sd_36382, Value(996.0), Value(Jround((num(get(p_36491, NM(477), SITE(42199))) * 4.0))), Value(e_36490)}; call(G.hash_268, undefined, t68404, uint32_t(4)); }), Value(0.5), 0)) {
{
(void)f4215(t_36494, p_36491, q2_36492, L5_36372, S44_36410, o_36378, bx4_36406, bz_36407, Q6_36381, dx_36401, dz_36402);
(void)f4215(t_36494, q2_36492, r4_36493, L5_36372, S44_36410, o_36378, bx4_36406, bz_36407, Q6_36381, dx_36401, dz_36402);
}
} else {
{
(void)f4215(p_36491, q2_36492, r4_36493, L5_36372, S44_36410, o_36378, bx4_36406, bz_36407, Q6_36381, dx_36401, dz_36402);
(void)f4215(p_36491, r4_36493, t_36494, L5_36372, S44_36410, o_36378, bx4_36406, bz_36407, Q6_36381, dx_36401, dz_36402);
}
}
}
} }
}
} else {
{ double x_36495 = 0.0; double y_36496 = 0.0;
for (; ((x_36495 < ma_36488) || (y_36496 < mb_36489)); ) {
if (((y_36496 >= mb_36489) || ((x_36495 < ma_36488) && ({ double t68406 = ((x_36495 + 1.0) / ma_36488); (t68406 <= ((y_36496 + 1.0) / mb_36489)); })))) {
{
(void)({ Value t68407 = element(A3_36486, (x_36495 + 1.0)); Value t68408 = element(A3_36486, x_36495); f4215(t68407, t68408, element(B14_36487, y_36496), L5_36372, S44_36410, o_36378, bx4_36406, bz_36407, Q6_36381, dx_36401, dz_36402); });
(x_36495 = (x_36495 + 1.0));
}
} else {
{
(void)({ Value t68409 = element(B14_36487, (y_36496 + 1.0)); Value t68410 = element(A3_36486, x_36495); f4215(t68409, t68410, element(B14_36487, y_36496), L5_36372, S44_36410, o_36378, bx4_36406, bz_36407, Q6_36381, dx_36401, dz_36402); });
(y_36496 = (y_36496 + 1.0));
}
}
} }
}
}
} }
Value D11_36412 = ({ Value t68411 = element(G23_36391, 1.0); element(t68411, (num(lengthOf(element(G23_36391, 1.0), SITE(42200))) - 1.0)); }); Value C7_36413 = ({ Value t68412 = element(G23_36391, (num(lengthOf(G23_36391, SITE(42201))) - 2.0)); element(t68412, (num(lengthOf(element(G23_36391, (num(lengthOf(G23_36391, SITE(42202))) - 2.0)), SITE(42203))) - 1.0)); }); Value top3_36414 = ({ const Value t68415 = ({ const Value t68413 = G23_36391; ({ const Value t68414[] = {Value(1.0), Value((-1.0))}; invoke(t68413, NM(74), SITE(42204), t68414, uint32_t(2)); }); }); ({ const Value t68416[] = {Value(function(w4216, "", 1, {}, 2))}; invoke(t68415, NM(16), SITE(42205), t68416, uint32_t(1)); }); }); double h4_36415 = double(i32(num(lengthOf(top3_36414, SITE(42206)))) >> (u32(1.0) & 31));
{ double i_36498 = 0.0;
for (; ({ double t68418 = (i_36498 + 1.0); less(Value(t68418), lengthOf(top3_36414, SITE(42207)), 0); }); (i_36498 = (i_36498 + 1.0))) {
(void)({ Value t68419 = ((i_36498 < h4_36415) ? D11_36412 : C7_36413); Value t68420 = element(top3_36414, i_36498); f4215(t68419, t68420, element(top3_36414, (i_36498 + 1.0)), L5_36372, S44_36410, o_36378, bx4_36406, bz_36407, Q6_36381, dx_36401, dz_36402); });
} }
(void)f4215(D11_36412, element(top3_36414, h4_36415), C7_36413, L5_36372, S44_36410, o_36378, bx4_36406, bz_36407, Q6_36381, dx_36401, dz_36402);
return undefined;
}
// wall6 130887
Value f4337(double oa_37467, Value ha_37468, double ob_37469, Value hb_37470, Value c2_37471, Value at19_37442, Value side8_37465, Value L5_37441, Value A3_37460, Value B14_37461) { 

if (less(side8_37465, Value(0.0), 0)) {
(void)({ const Value t70070 = L5_37441; ({ const Value t70071[] = {f4338(A3_37460, oa_37467, ha_37468, at19_37442, side8_37465), f4338(B14_37461, oa_37467, ha_37468, at19_37442, side8_37465), f4338(B14_37461, ob_37469, hb_37470, at19_37442, side8_37465), f4338(A3_37460, ob_37469, hb_37470, at19_37442, side8_37465), c2_37471, Value(3.0)}; invoke(t70070, NM(1069), SITE(43316), t70071, uint32_t(6)); }); });
} else {
(void)({ const Value t70072 = L5_37441; ({ const Value t70073[] = {f4338(B14_37461, oa_37467, ha_37468, at19_37442, side8_37465), f4338(A3_37460, oa_37467, ha_37468, at19_37442, side8_37465), f4338(A3_37460, ob_37469, hb_37470, at19_37442, side8_37465), f4338(B14_37461, ob_37469, hb_37470, at19_37442, side8_37465), c2_37471, Value(3.0)}; invoke(t70072, NM(1069), SITE(43317), t70073, uint32_t(6)); }); });
}
return undefined;
}
// function 132278
Value w4407(const Call& c) { (void)c;     Value u_38102 = c[0]; 
return u_38102;
}
// function 134708
Value w4453(const Call& c) { Globals& G = *now_; (void)c;   Box* i_38511 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double e_38509 = num(c.fn->held_()[1]);  Value k_38512 = restArgs(c, 0); 
return ({ Arr* t71793 = array(3); t71793->push(i_38511->v); t71793->push(Value((640.0 + e_38509))); spread(t71793, k_38512); const Value t71793r = call(G.hash_268, undefined, t71793->a, uint32_t(t71793->n)); keep(t71793); t71793r; });
}
// function 134826
Value w4476(const Call& c) { (void)c;   const Value L5_38495 = c.fn->held_()[0]; const Value R6_38496 = c.fn->held_()[1]; const Value out10_38494 = c.fn->held_()[2];  Value i_38654 = c[0]; Value X_38655 = c[1]; Value h4_38656 = c[2]; 
for (Walk t71958(listed({listed({L5_38495, Value(1.0), Value(0.0)}), listed({R6_38496, Value((-1.0)), Value(1.0)})})); t71958.next();) { const Value t71959 = listOf(t71958.now()); Value e_38657 = element(t71959, 0.0); Value g_38658 = element(t71959, 1.0); Value j_38659 = element(t71959, 2.0);
if (less(({ const Value t71960[] = {j_38659}; call(h4_38656, undefined, t71960, uint32_t(1)); }), Value(0.7), 0)) {
{
double w_38660 = ((0.7 + (1.3 * num(({ const Value t71961[] = {j_38659, Value(1.0)}; call(h4_38656, undefined, t71961, uint32_t(2)); })))) * num(g_38658)); double l_38661 = (5.0 + (7.0 * num(({ const Value t71962[] = {j_38659, Value(2.0)}; call(h4_38656, undefined, t71962, uint32_t(2)); })))); Value x_38662 = add(X_38655, Value((4.0 * num(({ const Value t71963[] = {j_38659, Value(3.0)}; call(h4_38656, undefined, t71963, uint32_t(2)); })))));
for (Walk t71964(listed({listed({Value(1.0), listed({Value(138.0), Value(119.0), Value(92.0)}), Value(5.0)}), listed({Value(0.66), listed({Value(172.0), Value(146.0), Value(106.0)}), Value(6.0)})})); t71964.next();) { const Value t71965 = listOf(t71964.now()); Value k_38663 = element(t71965, 0.0); Value c2_38664 = element(t71965, 1.0); Value z_38665 = element(t71965, 2.0);
{
(void)({ const Value t71966 = out10_38494; ({ const Value t71967[] = {made(SHAPE(686), {listed({listed({add(x_38662, Value(((l_38661 * (1.0 - num(k_38663))) * 0.4))), e_38657}), listed({add(x_38662, Value((l_38661 * num(k_38663)))), e_38657}), listed({add(x_38662, Value(((l_38661 * num(k_38663)) * 0.74))), add(e_38657, Value(((w_38660 * num(k_38663)) * 0.7)))}), listed({add(x_38662, Value((l_38661 * (0.2 + (0.2 * (1.0 - num(k_38663))))))), add(e_38657, Value((w_38660 * num(k_38663))))})}), c2_38664, z_38665, j_38659})}; invoke(t71966, NM(2), SITE(44191), t71967, uint32_t(1)); }); });
}
}
}
}
}
return undefined;
}
// order 137609
Value f4599(Value l_39626) { Globals& G = *now_; 
Value g_39627 = ({ const Value t73720 = l_39626; ({ const Value t73721[] = {Value(function(w4600, "", 1, {}, 2))}; invoke(t73720, NM(70), SITE(45477), t73721, uint32_t(1)); }); });
{ double i_39631 = (num(lengthOf(g_39627, SITE(45478))) - 1.0);
for (; (i_39631 >= 0.0); (i_39631 = (i_39631 - 1.0))) {
{
Value s2_39632 = element(g_39627, i_39631);
double b_39633 = 0.0;
{ double e_39634 = (i_39631 + 1.0);
for (; ({ double t73724 = e_39634; less(Value(t73724), lengthOf(g_39627, SITE(45479)), 0); }); (e_39634 = (e_39634 + 1.0))) {
{
Value q2_39635 = element(g_39627, e_39634); Value c2_39636 = ({ const Value t73725[] = {get(s2_39632, NM(321), SITE(45480)), get(s2_39632, NM(322), SITE(45481)), get(q2_39635, NM(321), SITE(45482)), get(q2_39635, NM(322), SITE(45483))}; call(G.cross4_4506, undefined, t73725, uint32_t(4)); });
if (less(c2_39636, Value(0.2), 2)) {
continue;
}
if ((less(c2_39636, Value((0.8 * ({ Value t73726 = get(s2_39632, NM(4), SITE(45484)); Jmin(num(t73726), num(get(q2_39635, NM(4), SITE(45485)))); }))), 1) && (((equal(get(q2_39635, NM(83), SITE(45486)), TX(143)) && ({ Value t73727 = get(s2_39632, NM(140), SITE(45487)); less(t73727, Value((0.5 * num(get(q2_39635, NM(140), SITE(45488))))), 0); })) && ({ Value t73728 = get(s2_39632, NM(4), SITE(45489)); less(t73728, Value((num(get(q2_39635, NM(4), SITE(45490))) * 0.7)), 1); })) || ((equal(get(s2_39632, NM(83), SITE(45491)), TX(143)) && ({ Value t73729 = get(q2_39635, NM(140), SITE(45492)); less(t73729, Value((0.5 * num(get(s2_39632, NM(140), SITE(45493))))), 0); })) && ({ Value t73730 = get(q2_39635, NM(4), SITE(45494)); less(t73730, Value((num(get(s2_39632, NM(4), SITE(45495))) * 0.7)), 1); }))))) {
{
if (equal(get(q2_39635, NM(83), SITE(45496)), TX(143))) {
{
(void)({ const double t73732 = ({ Value t73731 = get(s2_39632, NM(1079), SITE(45497)); Jmax(num(t73731), (num(get(q2_39635, NM(1079), SITE(45498))) * 0.8)); }); set(s2_39632, NM(1079), Value(t73732), SITE(45499)); t73732; });
(void)(b_39633 = ({ double t73735 = b_39633; Jmax(t73735, num(({ Value t73734 = get(q2_39635, NM(129), SITE(45500)); add(t73734, Value((({ Value t73733 = get(q2_39635, NM(1079), SITE(45501)); (num(t73733) - num(get(s2_39632, NM(1079), SITE(45502)))); }) / 2.0))); }))); }));
}
} else {
{
(void)({ const double t73737 = ({ Value t73736 = get(q2_39635, NM(1079), SITE(45503)); Jmax(num(t73736), (num(get(s2_39632, NM(1079), SITE(45504))) * 0.8)); }); set(q2_39635, NM(1079), Value(t73737), SITE(45505)); t73737; });
(void)(b_39633 = ({ double t73740 = b_39633; Jmax(t73740, num(({ Value t73739 = get(q2_39635, NM(129), SITE(45506)); add(t73739, Value((({ Value t73738 = get(q2_39635, NM(1079), SITE(45507)); (num(t73738) - num(get(s2_39632, NM(1079), SITE(45508)))); }) / 2.0))); }))); }));
}
}
continue;
}
}
if ((less(c2_39636, Value((0.45 * num(get(s2_39632, NM(4), SITE(45509))))), 1) && !(({ Value t73741 = get(q2_39635, NM(140), SITE(45510)); less(t73741, Value((0.55 * num(get(s2_39632, NM(140), SITE(45511))))), 0); }) && ({ Value t73742 = get(q2_39635, NM(4), SITE(45512)); less(t73742, Value((0.5 * num(get(s2_39632, NM(4), SITE(45513))))), 0); })))) {
(void)(b_39633 = ({ double t73744 = b_39633; Jmax(t73744, num(add(({ Value t73743 = get(q2_39635, NM(129), SITE(45514)); add(t73743, get(q2_39635, NM(1079), SITE(45515))); }), Value(0.8)))); }));
} else {
if (((({ Value t73745 = get(q2_39635, NM(4), SITE(45516)); less(t73745, Value((0.6 * num(get(s2_39632, NM(4), SITE(45517))))), 0); }) && less(c2_39636, Value((0.8 * num(get(q2_39635, NM(4), SITE(45518))))), 1)) && ({ Value t73746 = get(q2_39635, NM(140), SITE(45519)); less(t73746, Value((0.8 * num(get(s2_39632, NM(140), SITE(45520))))), 0); }))) {
(void)({ const Value t73747 = s2_39632; set(q2_39635, NM(682), t73747, SITE(45521)); t73747; });
}
}
}
} }
(void)({ const double t73748 = b_39633; set(s2_39632, NM(129), Value(t73748), SITE(45522)); t73748; });
}
} }
for (Walk t73749(g_39627); t73749.next();) { Value q2_39637 = t73749.now();
if (truthy(({ const Value t73750 = get(q2_39637, NM(682), SITE(45523)); !truthy(t73750) ? t73750 : Value(equal(get(q2_39637, NM(129), SITE(45524)), Value(0.0))); }))) {
{
(void)({ const double t73752 = ({ Value t73751 = get(q2_39637, NM(1079), SITE(45525)); Jmin(num(t73751), (less(get(q2_39637, NM(140), SITE(45527)), Value(14.0), 1) ? Jmax(1.8, num(get(q2_39637, NM(4), SITE(45526)))) : 1.8)); }); set(q2_39637, NM(1079), Value(t73752), SITE(45528)); t73752; });
(void)({ const double t73754 = ({ Value t73753 = get(get(q2_39637, NM(682), SITE(45529)), NM(129), SITE(45530)); (num(t73753) - num(get(q2_39637, NM(1079), SITE(45531)))); }); set(q2_39637, NM(129), Value(t73754), SITE(45532)); t73754; });
}
}
}
double base11_39628 = num(({ const Value t73755 = global(NM(14), SITE(45533)); ({ Arr* t73756 = array(2); t73756->push(Value(0.0)); spread(t73756, ({ const Value t73757 = g_39627; ({ const Value t73758[] = {Value(function(w4601, "", 1, {}, 2))}; invoke(t73757, NM(16), SITE(45534), t73758, uint32_t(1)); }); })); const Value t73756r = invoke(t73755, NM(134), SITE(45535), t73756->a, uint32_t(t73756->n)); keep(t73756); t73756r; }); }));
for (Walk t73759(g_39627); t73759.next();) { Value s2_39639 = t73759.now();
(void)({ const Value t73760 = s2_39639; const Value t73762 = get(t73760, NM(129), SITE(45536)); const double t73763 = (num(t73762) - base11_39628); set(t73760, NM(129), Value(t73763), SITE(45537)); t73763; });
}

for (Walk t73764(l_39626); t73764.next();) { Value s2_39643 = t73764.now();
if (equal(get(s2_39643, NM(1870), SITE(45538)), TX(2612))) {
(void)f4602(s2_39643);
}
}
for (Walk t73765(l_39626); t73765.next();) { Value s2_39644 = t73765.now();
if (equal(get(s2_39644, NM(1870), SITE(45539)), TX(2611))) {
{
Value u_39645 = ({ const Value t73766 = g_39627; ({ const Value t73767[] = {Value(function(w4603, "", 1, {s2_39644}, 2))}; invoke(t73766, NM(208), SITE(45540), t73767, uint32_t(1)); }); });
(void)({ const double t73768 = (truthy(u_39645) ? (num(get(u_39645, NM(129), SITE(45541))) - 0.5) : 0.0); set(s2_39644, NM(129), Value(t73768), SITE(45542)); t73768; });
}
}
}
return undefined;
}
// function 138161
Value w4708(const Call& c) { (void)c;     Value s2_40158 = c[0]; 
return get(s2_40158, NM(129), SITE(46152));
}
// up6 138487
Value f4750(Value s2_40446, Value lots_40417, Value drawn2_40409, Value ground8_40408, Value off3_40407, Value sg_40411, Value M7_40412, Value cols3_40413, Value sc_40403, Value out10_40405) { 
Value u_40447 = s2_40446;
while (truthy(get(u_40447, NM(176), SITE(46477)))) {
(void)(u_40447 = get(u_40447, NM(176), SITE(46478)));
}
return f4748(Value((num(({ Value t74925 = get(u_40447, NM(321), SITE(46479)); add(t74925, get(u_40447, NM(322), SITE(46480))); })) / 2.0)), lots_40417, drawn2_40409, ground8_40408, off3_40407, sg_40411, M7_40412, cols3_40413, sc_40403, out10_40405);
}
// on14 140039
Value f4871(Value e_41225, double i_41226, Value c2_41227, Value A3_41208, double X_41213) { 
Value p_41228 = f4870(e_41225, i_41226, A3_41208, X_41213);
(void)({ const Value t76469 = A3_41208; ({ const Value t76470[] = {p_41228, Value(0.38), c2_41227, Value(0.95)}; invoke(t76469, NM(1044), SITE(47495), t76470, uint32_t(4)); }); });
(void)({ const Value t76471 = A3_41208; ({ const Value t76472[] = {p_41228, Value(0.14), listed({Value(1.0), Value(1.0), Value(0.92)}), Value(0.8)}; invoke(t76471, NM(1044), SITE(47496), t76472, uint32_t(4)); }); });
return undefined;
}
// Q6 140218
Value f4892(Value x_41364, Value y_41365, Value c2_41352, Value X_41354, double r4_41350) { 
return listed({({ Value t76801 = element(c2_41352, 0.0); add(t76801, Value(((num(element(X_41354, 0.0)) * num(x_41364)) * r4_41350))); }), ({ Value t76802 = element(c2_41352, 1.0); add(t76802, Value(((num(y_41365) * r4_41350) * 0.92))); }), ({ Value t76803 = element(c2_41352, 2.0); add(t76803, Value(((num(element(X_41354, 2.0)) * num(x_41364)) * r4_41350))); })});
}
// function 140847
Value w4980(const Call& c) { Globals& G = *now_; (void)c;   const double M7_41954 = num(c.fn->held_()[0]); const Value k_41961 = c.fn->held_()[1]; const Value seed2_41953 = c.fn->held_()[2]; const double X_41948 = num(c.fn->held_()[3]); const double wide4_41951 = num(c.fn->held_()[4]); const double z_41949 = num(c.fn->held_()[5]); const double deep4_41955 = num(c.fn->held_()[6]); const Value side8_41950 = c.fn->held_()[7]; const Value c0_41957 = c.fn->held_()[8]; const Value u_41960 = c.fn->held_()[9]; const double H7_41952 = num(c.fn->held_()[10]); const Value e_41962 = c.fn->held_()[11]; const Value sc_41931 = c.fn->held_()[12]; const Value out10_41935 = c.fn->held_()[13];  Value __41963 = c[0]; Value i_41964 = c[1]; 
double g_41965 = ((num(i_41964) / M7_41954) * 6.2832); double b_41966 = (num(k_41961) * (0.86 + (0.28 * num(({ const Value t77627[] = {seed2_41953, Value(5.0), i_41964}; call(G.hash_268, undefined, t77627, uint32_t(3)); }))))); Value s2_41967 = f4986((X_41948 + ((wide4_41951 * b_41966) * std::cos(g_41965))), Value((z_41949 + ((deep4_41955 * b_41966) * std::sin(g_41965)))), side8_41950, sc_41931, out10_41935);
return ({ const Value t77628 = s2_41967; ({ const Value t77629[] = {({ Value t77633 = ({ const Value t77630[] = {Value((num(get(s2_41967, NM(140), SITE(48258))) - 0.4)), get(c0_41957, NM(140), SITE(48259)), u_41960}; call(G.mix3_265, undefined, t77630, uint32_t(3)); }); add(t77633, Value(({ double t77632 = (H7_41952 * num(u_41960)); (t77632 * (truthy(e_41962) ? (0.86 + (0.28 * num(({ const Value t77631[] = {seed2_41953, e_41962, i_41964}; call(G.hash_268, undefined, t77631, uint32_t(3)); })))) : 1.0)); }))); })}; invoke(t77628, NM(549), SITE(48260), t77629, uint32_t(1)); }); });
}
// sx 144010
Value f5022(Value z_42188, Value A3_42156) { 
return ({ Value t77971 = get(A3_42156, NM(7), SITE(48429)); add(t77971, Value((num(z_42188) * num(get(A3_42156, NM(152), SITE(48430)))))); });
}
// function 144606
Value w5122(const Call& c) { (void)c;     Value p_42794 = c[0]; Value q2_42795 = c[1]; 
return Value((num(p_42794) - num(q2_42795)));
}
// tube8 145120
Value f5243(Value S45_43465, Value k_43466, Value n3_43467, Value m3_43468, Value end2_43469, Value at__43426, Value V32_43427, Value N36_43428, Value put7_42550, Value names6_43422, Value c2_42515, double S44_42502, double TT_42504, Value V5_42549, Value len3_42508) { 
return f200(S45_43465, k_43466, f5237(Value(object()), Value(0.0), at__43426, V32_43427, N36_43428, put7_42550, names6_43422, c2_42515, S44_42502, TT_42504, V5_42549, len3_42508), n3_43467, m3_43468, end2_43469);
}
Value w5243(const Call& c) { (void)c; const Value at__43426 = c.fn->held_()[0]; const Value V32_43427 = c.fn->held_()[1]; const Value N36_43428 = c.fn->held_()[2]; const Value put7_42550 = c.fn->held_()[3]; const Value names6_43422 = c.fn->held_()[4]; const Value c2_42515 = c.fn->held_()[5]; const double S44_42502 = num(c.fn->held_()[6]); const double TT_42504 = num(c.fn->held_()[7]); const Value V5_42549 = c.fn->held_()[8]; const Value len3_42508 = c.fn->held_()[9]; return Value(f5243(c[0], c[1], c[2], c[3], c[4], at__43426, V32_43427, N36_43428, put7_42550, names6_43422, c2_42515, S44_42502, TT_42504, V5_42549, len3_42508)); }
// print 162815
Value f5473(Value x_45162, Value X_45163, double y_45164, Value k_45165, Value d_45166, Value wet7_45167, Value col_45168) { if (missing(col_45168)) col_45168 = TX(2894); 
double h4_45169 = Jmax(1.05, (0.026 * num(k_45165)));
(void)({ const Value t83136 = x_45162; invoke(t83136, NM(35), SITE(51781), nullptr, uint32_t(0)); });
(void)({ const Value t83137 = x_45162; ({ const Value t83138[] = {X_45163, Value(y_45164)}; invoke(t83137, NM(187), SITE(51782), t83138, uint32_t(2)); }); });
(void)({ const Value t83139 = x_45162; ({ const Value t83140[] = {Value((num(d_45166) * num(k_45165))), Value(h4_45169)}; invoke(t83139, NM(188), SITE(51783), t83140, uint32_t(2)); }); });
(void)({ const Value t83141 = glue({TX(218), col_45168, TX(1), Value((0.88 * num(wet7_45167))), TX(22)}); set(x_45162, NM(27), t83141, SITE(51784)); t83141; });
(void)({ const Value t83142 = x_45162; invoke(t83142, NM(119), SITE(51785), nullptr, uint32_t(0)); });
(void)({ const Value t83143 = x_45162; ({ const Value t83144[] = {Value((-0.035)), Value((-0.55))}; invoke(t83143, NM(326), SITE(51786), t83144, uint32_t(2)); }); });
(void)({ const Value t83145 = x_45162; ({ const Value t83146[] = {Value(0.02), Value((-0.95)), Value(0.12), Value((-1.15)), Value(0.155), Value((-0.35))}; invoke(t83145, NM(338), SITE(51787), t83146, uint32_t(6)); }); });
(void)({ const Value t83147 = x_45162; ({ const Value t83148[] = {Value(0.17), Value(0.35), Value(0.1), Value(0.95), Value(0.02), Value(0.8)}; invoke(t83147, NM(338), SITE(51788), t83148, uint32_t(6)); }); });
(void)({ const Value t83149 = x_45162; ({ const Value t83150[] = {Value((-0.03)), Value(0.7), Value((-0.035)), Value(0.5)}; invoke(t83149, NM(327), SITE(51789), t83150, uint32_t(4)); }); });
(void)({ const Value t83151 = x_45162; invoke(t83151, NM(277), SITE(51790), nullptr, uint32_t(0)); });
(void)({ const Value t83152 = x_45162; ({ const Value t83153[] = {Value((-0.075)), Value((-0.6))}; invoke(t83152, NM(326), SITE(51791), t83153, uint32_t(2)); }); });
(void)({ const Value t83154 = x_45162; ({ const Value t83155[] = {Value((-0.075)), Value(0.6)}; invoke(t83154, NM(276), SITE(51792), t83155, uint32_t(2)); }); });
(void)({ const Value t83156 = x_45162; ({ const Value t83157[] = {Value((-0.15)), Value(0.95), Value((-0.155)), Value(0.0)}; invoke(t83156, NM(327), SITE(51793), t83157, uint32_t(4)); }); });
(void)({ const Value t83158 = x_45162; ({ const Value t83159[] = {Value((-0.15)), Value((-0.95)), Value((-0.075)), Value((-0.6))}; invoke(t83158, NM(327), SITE(51794), t83159, uint32_t(4)); }); });
(void)({ const Value t83160 = x_45162; invoke(t83160, NM(204), SITE(51795), nullptr, uint32_t(0)); });
(void)({ const Value t83161 = x_45162; invoke(t83161, NM(40), SITE(51796), nullptr, uint32_t(0)); });
return undefined;
}
// function 165056
Value w5493(const Call& c) { (void)c;     Value a2_45286 = c[0]; Value q2_45287 = c[1]; 
return add(a2_45286, element(q2_45287, 0.0));
}
// function 171573
Value w5567(const Call& c) { (void)c;   const Value c2_45743 = c.fn->held_()[0];  Value g_45744 = c[0]; 
return Value(({ Value t84203 = get(g_45744, NM(1141), SITE(52817)); !equal(t84203, get(c2_45743, NM(80), SITE(52818))); }));
}
// function 173035
Value w5743(const Call& c) { (void)c;   const Value e_46271 = c.fn->held_()[0];  Value q2_46305 = c[0]; 
return Value(({ Value t85567 = get(q2_46305, NM(80), SITE(54171)); equal(t85567, get(e_46271, NM(1914), SITE(54172))); }));
}
// function 173733
Value w5816(const Call& c) { (void)c;   const Value trip4_46524 = c.fn->held_()[0];  Value k2_46557 = c[0]; 
return ({ const Value t86478 = ({ const Value t86477 = get(trip4_46524, NM(2137), SITE(54961)); truthy(t86477) ? t86477 : Value(array()); }); ({ const Value t86479[] = {k2_46557}; invoke(t86478, NM(443), SITE(54962), t86479, uint32_t(1)); }); });
}
// function 173784
Value w5819(const Call& c) { (void)c;   const Value did_46529 = c.fn->held_()[0];  Value w_46568 = c[0]; 
return ({ const Value t86482 = did_46529; ({ const Value t86483[] = {w_46568}; invoke(t86482, NM(443), SITE(54963), t86483, uint32_t(1)); }); });
}
// leftovers 174037
Value f5853(Value s2_46675) { 
Value jobs_46676 = Value(array());
Value n3_46677 = get(s2_46675, NM(2187), SITE(55220));
for (Walk t86780(get(s2_46675, NM(1512), SITE(55221))); t86780.next();) { Value c2_46678 = t86780.now();
if (truthy(get(c2_46678, NM(2147), SITE(55222)))) {
{ double k_46679 = 0.0;
for (; (({ double t86782 = k_46679; less(Value(t86782), get(get(c2_46678, NM(2147), SITE(55223)), NM(12), SITE(55224)), 0); }) && less(n3_46677, Value(0.0), 1)); (k_46679 = (k_46679 + 1.0)), (n3_46677 = Value((num(n3_46677) - 1.0)))) {
(void)({ const Value t86783 = jobs_46676; ({ const Value t86784[] = {get(c2_46678, NM(80), SITE(55225))}; invoke(t86783, NM(2), SITE(55226), t86784, uint32_t(1)); }); });
} }
}
}
return made(SHAPE(940), {jobs_46676, Value(({ Value t86785 = n3_46677; Jmin(num(t86785), (3.0 - num(get(s2_46675, NM(2282), SITE(55227))))); }))});
}
// function 175104
Value w5872(const Call& c) { (void)c;   const Value out10_46756 = c.fn->held_()[0];  Value g_46757 = c[0]; Value k_46758 = c[1]; 
return ({ const Value t87054 = out10_46756; ({ const Value t87055[] = {add(TX(3609), k_46758)}; invoke(t87054, NM(2), SITE(55458), t87055, uint32_t(1)); }); });
}
// function 175802
Value w5936(const Call& c) { (void)c;     Value l_47007 = c[0]; 
return Value(equal(get(l_47007, NM(1225), SITE(56778)), TX(3355)));
}
// work 175934
Value w5952(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_47068 = c.fn->held_()[0];   
(void)f5772(s2_47068, Value(G.WINTERPAY_5789), TX(3915));
(void)({ const Value t88544[] = {s2_47068, ({ const Value t88545[] = {s2_47068, TX(3916), listed({TX(3917), TX(3918), glue({TX(3919), (truthy(lengthOf(get(s2_47068, NM(1512), SITE(57079)), SITE(57080))) ? glue({TX(3209), ({ const Value t88546[] = {get(element(get(s2_47068, NM(1512), SITE(57077)), 0.0), NM(495), SITE(57078))}; call(G.ride5_5754, undefined, t88546, uint32_t(1)); })}) : TX(3920)), TX(3921)})})}; call(G.say3_5737, undefined, t88545, uint32_t(3)); })}; call(G.note_5805, undefined, t88544, uint32_t(2)); });
return undefined;
}
// function 177717
Value w6093(const Call& c) { (void)c;     Value p2_47527 = c[0]; 
(void)({ const Value t89761 = p2_47527; ({ const Value t89762[] = {Value((-0.05)), Value((-0.022)), Value(0.1), Value(0.044), TX(423), Value(0.8), Value(0.008)}; invoke(t89761, NM(61), SITE(57961), t89762, uint32_t(7)); }); });
(void)({ const Value t89763 = p2_47527; ({ const Value t89764[] = {Value((-0.045)), Value(0.014), Value(0.075), Value(0.014), TX(420), Value(0.5), Value(0.005)}; invoke(t89763, NM(61), SITE(57962), t89764, uint32_t(7)); }); });
return undefined;
}
// function 178106
Value w6118(const Call& c) { Globals& G = *now_; (void)c;   const Value X_47625 = c.fn->held_()[0]; const Value y_47634 = c.fn->held_()[1]; const double v_47633 = num(c.fn->held_()[2]); const double d_47626 = num(c.fn->held_()[3]); const Value G23_47623 = c.fn->held_()[4]; const Value show4_47635 = c.fn->held_()[5]; const Value x_47629 = c.fn->held_()[6]; const bool clu_47630 = truthy(c.fn->held_()[7]); const Value t_47632 = c.fn->held_()[8];  Value p_47639 = c[0]; 
(void)({ const Value t89972 = p_47639; ({ const Value t89973[] = {X_47625, Value(0.0), Value(function(w6119, "", 1, {y_47634, Value(v_47633)}, 2)), Value(0.0), Value((-d_47626)), Value(1.0)}; invoke(t89972, NM(664), SITE(58110), t89973, uint32_t(6)); }); });
(void)({ const Value t89974 = p_47639; ({ const Value t89975[] = {X_47625, y_47634, Value(function(w6120, "", 1, {G23_47623, Value(v_47633)}, 2)), Value(0.0), get(G23_47623, NM(2417), SITE(58111)), Value(1.0)}; invoke(t89974, NM(664), SITE(58112), t89975, uint32_t(6)); }); });
if (truthy(show4_47635)) {
(void)({ const Value t89976 = p_47639; ({ const Value t89977[] = {Value((num(x_47629) - (d_47626 * 0.5))), Value((G.LIE_6063 + 0.36)), Value(function(w6121, "", 1, {Value(clu_47630), t_47632}, 2)), Value((clu_47630 ? 0.0 : (0.1 * std::sin((num(t_47632) * 2.0))))), Value((clu_47630 ? 1.1 : 0.9))}; invoke(t89976, NM(664), SITE(58113), t89977, uint32_t(5)); }); });
}
return undefined;
}
// function 178640
Value w6186(const Call& c) { Globals& G = *now_; (void)c;     Value p2_47859 = c[0]; 
return ({ const Value t90505 = p2_47859; ({ const Value t90506[] = {TX(4365), G.SHEET3_6090}; invoke(t90505, NM(550), SITE(58378), t90506, uint32_t(2)); }); });
}
// at 181481
Value w6400(const Call& c) { Globals& G = *now_; (void)c;   const Value y_48506 = c.fn->held_()[0]; const Value t0_48509 = c.fn->held_()[1]; const Value w_48505 = c.fn->held_()[2]; const Value c3_48512 = c.fn->held_()[3]; const bool v_48507 = truthy(c.fn->held_()[4]); const Value d_48502 = c.fn->held_()[5]; const Value G23_48504 = c.fn->held_()[6]; const double hx7_48515 = num(c.fn->held_()[7]); const double hy2_48516 = num(c.fn->held_()[8]); const Value l_48514 = c.fn->held_()[9]; const Value c22_48511 = c.fn->held_()[10];  Value t_48518 = c[0]; 
Value m3_48519 = ({ const Value t92532 = y_48506; ({ const Value t92533[] = {t_48518}; invoke(t92532, NM(81), SITE(59448), t92533, uint32_t(1)); }); });
if ((({ Value t92534 = get(m3_48519, NM(496), SITE(59449)); equal(t92534, ({ 0.0; undefined; })); }) && less(t_48518, t0_48509, 1))) {
{
(void)({ const double t92535 = 0.0; set(m3_48519, NM(493), Value(t92535), SITE(59450)); t92535; });
if (less(t_48518, add(t0_48509, Value(0.9)), 0)) {
(void)({ Value t92536 = add(element(w_48505, 0.0), Value(0.04)); f6114(m3_48519, t92536, add(element(w_48505, 1.0), Value(0.04)), undefined); });
}
if (less(t_48518, c3_48512, 1)) {
{
(void)({ const Value t92537 = (v_48507 ? TX(1442) : TX(1382)); set(m3_48519, NM(361), t92537, SITE(59451)); t92537; });
}
}
}
}
return made(SHAPE(1051), {({ const Value t92538[] = {d_48502}; call(G.low7_6236, undefined, t92538, uint32_t(1)); }), listed({m3_48519}), listed({({ const Value t92539[] = {d_48502, G23_48504, get(({ const Value t92540[] = {d_48502}; call(G.low7_6236, undefined, t92540, uint32_t(1)); }), NM(380), SITE(59452))}; call(G.ghost_6239, undefined, t92539, uint32_t(3)); })}), listed({Value(function(w6401, "", 1, {t_48518, t0_48509, G23_48504, c3_48512, Value(hx7_48515), Value(hy2_48516), l_48514, c22_48511, d_48502}, 2))})});
}
// function 181492
Value w6402(const Call& c) { Globals& G = *now_; (void)c;   const Value l_48514 = c.fn->held_()[0];  Value p2_48521 = c[0]; 
(void)({ const Value t92549 = p2_48521; ({ const Value t92550[] = {Value((-0.1)), Value(0.0), Value(0.2), Value(0.26), TX(4700), G.INK14_6213, Value(0.004)}; invoke(t92549, NM(61), SITE(59459), t92550, uint32_t(7)); }); });
(void)({ const Value t92551 = l_48514; ({ const Value t92552[] = {Value(function(w6403, "", 2, {p2_48521}, 2))}; invoke(t92551, NM(21), SITE(59460), t92552, uint32_t(1)); }); });
(void)({ const Value t92553 = p2_48521; ({ const Value t92554[] = {Value(0.095), Value(0.05), Value(0.02), TX(4449), G.INK14_6213, Value(0.004)}; invoke(t92553, NM(171), SITE(59461), t92554, uint32_t(6)); }); });
return undefined;
}
// function 181751
Value w6481(const Call& c) { (void)c;     Value p4_48771 = c[0]; 
return f2053(p4_48771, undefined);
}
// pads 182160
Value f6561(Value c2_49094) { Globals& G = *now_; 
Value w_49095 = get(get(c2_49094, NM(703), SITE(60132)), NM(149), SITE(60133)); Value cx_49096 = ({ Value t93526 = get(w_49095, NM(7), SITE(60134)); add(t93526, Value((equal(get(get(c2_49094, NM(703), SITE(60135)), NM(83), SITE(60136)), TX(772)) ? 0.1 : (-0.06)))); }); Value cy_49097 = add(get(w_49095, NM(61), SITE(60137)), Value(0.1)); Value mx_49098 = add(({ Value t93527 = get(w_49095, NM(7), SITE(60138)); add(t93527, get(w_49095, NM(61), SITE(60139))); }), Value(0.26));
return made(SHAPE(1005), {TX(4394), listed({Value((num(get(w_49095, NM(7), SITE(60140))) - 0.1)), Value(0.75), Value(2.4)}), Value(4.4), listed({Value(0.8), Value(3.4)}), listed({listed({Value(0.8), get(c2_49094, NM(425), SITE(60141)), TX(4394)})}), ({ Arr* t93528 = array(3); spread(t93528, ({ const Value t93529[] = {({ const Value t93530[] = {Value(0.02), Value(0.7)}; call(G.backs2_6050, undefined, t93530, uint32_t(2)); }), TX(4241)}; call(G.cue_6054, undefined, t93529, uint32_t(2)); })); t93528->push(listed({Value(1.72), TX(4805)})); spread(t93528, ({ const Value t93531[] = {({ const Value t93532[] = {Value(3.12), Value(3.9)}; call(G.backs2_6050, undefined, t93532, uint32_t(2)); }), TX(4241)}; call(G.cue_6054, undefined, t93531, uint32_t(2)); })); Value{t93528}; }), Value(function(w6562, "at", 1, {cx_49096, cy_49097, c2_49094, mx_49098}, 0))});
}
// function 182363
Value w6620(const Call& c) { (void)c;   const bool gas_49287 = truthy(c.fn->held_()[0]);  Value p2_49295 = c[0]; 
if (gas_49287) {
{
(void)({ const Value t93876 = p2_49295; ({ const Value t93877[] = {Value((-0.28)), Value((-0.07)), Value(0.5), Value(0.14), ({ const Value t93878 = p2_49295; ({ const Value t93879[] = {Value(0.0), Value((-0.07)), Value(0.0), Value(0.07), listed({Value(0.0), TX(4818)}), listed({Value(0.6), TX(1938)}), listed({Value(1.0), TX(4819)})}; invoke(t93878, NM(127), SITE(60309), t93879, uint32_t(7)); }); }), Value(1.0), Value(0.06)}; invoke(t93876, NM(61), SITE(60310), t93877, uint32_t(7)); }); });
(void)({ const Value t93880 = p2_49295; ({ const Value t93881[] = {Value(0.22), Value((-0.025)), Value(0.07), Value(0.05), TX(4147)}; invoke(t93880, NM(61), SITE(60311), t93881, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t93882 = p2_49295; ({ const Value t93883[] = {Value((-0.09)), Value((-0.05)), Value(0.18), Value(0.1), TX(1833), Value(1.0), Value(0.015)}; invoke(t93882, NM(61), SITE(60312), t93883, uint32_t(7)); }); });
(void)({ const Value t93884 = p2_49295; ({ const Value t93885[] = {Value(0.03), Value(0.005), Value(0.03), TX(794)}; invoke(t93884, NM(171), SITE(60313), t93885, uint32_t(4)); }); });
(void)({ const Value t93886 = p2_49295; ({ const Value t93887[] = {TX(4821), Value(0.0), TX(4284), Value(0.014)}; invoke(t93886, NM(550), SITE(60314), t93887, uint32_t(4)); }); });
}
}
return undefined;
}
// at 182506
Value w6651(const Call& c) { (void)c;   const Value a2_49415 = c.fn->held_()[0]; const Value c2_49412 = c.fn->held_()[1];  Value t_49418 = c[0]; 
return (less(t_49418, Value(4.0), 0) ? ({ const Value t94086 = a2_49415; ({ const Value t94087[] = {t_49418}; invoke(t94086, NM(81), SITE(60443), t94087, uint32_t(1)); }); }) : (less(t_49418, Value(5.4), 0) ? ({ const Value t94088 = a2_49415; ({ const Value t94089[] = {Value(Jmax(0.0, (0.85 * (1.0 - ((num(t_49418) - 4.0) / 1.4)))))}; invoke(t94088, NM(81), SITE(60444), t94089, uint32_t(1)); }); }) : made(SHAPE(1147), {made(SHAPE(1148), {Value((less(t_49418, Value(5.6), 1) ? (0.008 * std::sin((num(t_49418) * 66.0))) : 0.0)), Value(less(t_49418, Value(6.2), 1))}), listed({({ Value t94090 = get(c2_49412, NM(425), SITE(60445)); Value t94091 = listed({listed({Value(5.4), add(element(get(a2_49415, NM(603), SITE(60446)), 0.0), Value(0.3)), TX(272)}), listed({Value(6.8), add(element(get(a2_49415, NM(603), SITE(60447)), 0.0), Value(0.3)), TX(1261)})}); f6113(t_49418, t94090, t94091, made(SHAPE(273), {Value((-1.0))})); })}), (less(t_49418, Value(6.0), 1) ? made(SHAPE(929), {Value((num(t_49418) - 6.0))}) : null)})));
}
// rust 184739
Value f6670(Value p_49526, Value G23_49527, Value much2_49528) { Globals& G = *now_; 
Value q2_49529 = ({ const Value t94250[] = {({ const Value t94251[] = {get(G23_49527, NM(495), SITE(60538))}; call(G.bodyOf_127, undefined, t94251, uint32_t(1)); })}; call(G.archOf_709, undefined, t94250, uint32_t(1)); }); Value cx_49530 = ({ Value t94256 = get(get(G23_49527, NM(158), SITE(60539)), NM(7), SITE(60540)); add(t94256, ({ const Value t94255 = ({ Value t94253; t94253 = ({ const Value t94254 = q2_49529; if (t94254.none()) goto L94252; get(t94254, NM(557), SITE(60541)); }); L94252: t94253; }); truthy(t94255) ? t94255 : Value(0.0); })); }); Value cy_49531 = ({ Value t94262 = ({ const Value t94257 = get(get(G23_49527, NM(158), SITE(60542)), NM(8), SITE(60543)); !t94257.none() ? t94257 : get(get(G23_49527, NM(158), SITE(60544)), NM(61), SITE(60545)); }); add(t94262, ({ const Value t94261 = ({ Value t94259; t94259 = ({ const Value t94260 = q2_49529; if (t94260.none()) goto L94258; get(t94260, NM(558), SITE(60546)); }); L94258: t94259; }); truthy(t94261) ? t94261 : Value(0.0); })); }); Value R6_49532 = ({ const Value t94266 = ({ Value t94264; t94264 = ({ const Value t94265 = q2_49529; if (t94265.none()) goto L94263; get(t94265, NM(61), SITE(60547)); }); L94263: t94264; }); truthy(t94266) ? t94266 : add(get(get(G23_49527, NM(158), SITE(60548)), NM(61), SITE(60549)), Value(0.05)); }); double n12_49533 = (2.0 + Jround((num(much2_49528) * 3.0))); Value x02_49534 = add(({ Value t94267 = get(get(G23_49527, NM(158), SITE(60550)), NM(7), SITE(60551)); add(t94267, get(get(G23_49527, NM(158), SITE(60552)), NM(61), SITE(60553))); }), Value(0.2)); double x12_49535 = (({ Value t94268 = get(get(G23_49527, NM(149), SITE(60554)), NM(7), SITE(60555)); (num(t94268) - num(get(get(G23_49527, NM(149), SITE(60556)), NM(61), SITE(60557)))); }) - 0.2); Value at19_49536 = (truthy(q2_49529) ? Value(function(w6671, "", 2, {cx_49530, cy_49531}, 2)) : Value(function(w6672, "", 2, {x02_49534, Value(x12_49535), G23_49527, R6_49532}, 2)));
{ Box* n3_49541 = box(Value(0.0));
for (bool t94269 = false;; t94269 = true) { if (t94269) { n3_49541 = box(n3_49541->v); (n3_49541->v = Value((num(n3_49541->v) + 1.0)));
 } if (!less(n3_49541->v, Value(n12_49533), 0)) break;
{
Value mid6_49542 = ({ Value t94270 = listed({Value(0.62), Value(2.42), Value(1.02), Value(2.02), Value(1.5)}); element(t94270, n3_49541->v); }); double half6_49543 = (0.09 + ({ double t94271 = (0.11 * num(much2_49528)); (t94271 * (1.0 - (0.13 * num(n3_49541->v)))); })); double deep4_49544 = ({ double t94272 = (0.022 + (0.034 * num(much2_49528))); (t94272 * (1.0 - (0.12 * num(n3_49541->v)))); }); double N8_49545 = 14.0;
(void)({ const Value t94273 = p_49526; ({ const Value t94274[] = {f6673(1.0, N8_49545, n3_49541, at19_49536, mid6_49542, half6_49543, R6_49532, deep4_49544), TX(4846), Value(0.0)}; invoke(t94273, NM(124), SITE(60558), t94274, uint32_t(3)); }); });
(void)({ const Value t94275 = p_49526; ({ const Value t94276[] = {f6673(0.66, N8_49545, n3_49541, at19_49536, mid6_49542, half6_49543, R6_49532, deep4_49544), TX(4847), Value(0.0)}; invoke(t94275, NM(124), SITE(60559), t94276, uint32_t(3)); }); });
(void)({ const Value t94277 = p_49526; ({ const Value t94278[] = {f6673(0.3, N8_49545, n3_49541, at19_49536, mid6_49542, half6_49543, R6_49532, deep4_49544), TX(4848), Value(0.0)}; invoke(t94277, NM(124), SITE(60560), t94278, uint32_t(3)); }); });
{ double m3_49553 = 0.0;
for (; (m3_49553 < 4.0); (m3_49553 = (m3_49553 + 1.0))) {
{
const Value t94282 = listOf(({ const Value t94280[] = {add(mid6_49542, Value((((m3_49553 - 1.5) * half6_49543) * 0.62))), add(R6_49532, Value((deep4_49544 * (1.25 + (0.5 * Jmod(num(({ double t94281 = (m3_49553 * 5.0); add(Value(t94281), n3_49541->v); })), 3.0))))))}; call(at19_49536, undefined, t94280, uint32_t(2)); })); Value x_49554 = element(t94282, 0.0); Value y_49555 = element(t94282, 1.0); double r4_49556 = (0.005 + (0.0035 * Jmod(num(({ double t94283 = m3_49553; add(Value(t94283), n3_49541->v); })), 3.0)));
(void)({ const Value t94284 = p_49526; ({ const Value t94285[] = {x_49554, y_49555, Value(r4_49556), TX(4849), Value(0.0)}; invoke(t94284, NM(171), SITE(60561), t94285, uint32_t(5)); }); });
(void)({ const Value t94286 = p_49526; ({ const Value t94287[] = {Value((num(x_49554) - (r4_49556 * 0.25))), add(y_49555, Value((r4_49556 * 0.3))), Value((r4_49556 * 0.6)), TX(4850), Value(0.0)}; invoke(t94286, NM(171), SITE(60562), t94287, uint32_t(5)); }); });
}
} }
}
} }
return undefined;
}
// hints 197505
Value f6900() { Globals& G = *now_; 
(void)f6899();
(void)({ const Value t96809 = get(G.body2_6756, NM(18), SITE(62978)); ({ const Value t96810[] = {TX(5214), Value(!!truthy(get(G.pad2_7170, NM(220), SITE(62979))))}; invoke(t96809, NM(19), SITE(62980), t96810, uint32_t(2)); }); });
for (Walk t96811(listed({listed({TX(5215), TX(286)}), listed({TX(5106), TX(5216)}), listed({TX(5107), TX(5217)}), listed({TX(5218), TX(5041)}), listed({TX(5196), TX(54)}), listed({TX(5185), (equal(get(G.S43_6782, NM(1225), SITE(62985)), TX(3062)) ? (truthy(get(get(G.pad2_7170, NM(16), SITE(62981)), NM(2620), SITE(62982))) ? TX(5219) : TX(5220)) : (truthy(get(get(G.pad2_7170, NM(16), SITE(62983)), NM(2544), SITE(62984))) ? TX(5221) : TX(5041)))}), listed({TX(5222), TX(4927)}), listed({TX(5223), TX(4878)}), listed({TX(5224), TX(774)}), listed({TX(5225), TX(1781)}), listed({TX(5226), TX(5227)}), listed({TX(5165), TX(644)}), listed({TX(5228), TX(1138)}), listed({TX(5229), TX(5167)}), listed({TX(5230), TX(5168)}), listed({TX(5158), TX(178)})})); t96811.next();) { const Value t96812 = listOf(t96811.now()); Value q2_50393 = element(t96812, 0.0); Value a2_50394 = element(t96812, 1.0);
{
Value n3_50395 = (truthy(get(G.pad2_7170, NM(220), SITE(62988))) ? ({ const Value t96813 = G.pad2_7170; ({ const Value t96814[] = {element(({ const Value t96815[] = {element(get(G.pad2_7170, NM(16), SITE(62986)), a2_50394)}; call(G.codes_5605, undefined, t96815, uint32_t(1)); }), 0.0)}; invoke(t96813, NM(91), SITE(62987), t96814, uint32_t(1)); }); }) : TX(2));
Value s2_50396 = ({ const Value t96816 = n3_50395; ({ const Value t96817[] = {regex(TX(5231), ""), TX(5232)}; invoke(t96816, NM(1659), SITE(62989), t96817, uint32_t(2)); }); });
{
Value m3_50399 = (equal(q2_50393, TX(5233)) ? TX(2) : n3_50395);
(void)({ const Value t96819 = get(({ const Value t96818[] = {q2_50393}; call(G.__6755, undefined, t96818, uint32_t(1)); }), NM(18), SITE(62990)); ({ const Value t96820[] = {TX(5234), Value(!!truthy(m3_50399))}; invoke(t96819, NM(19), SITE(62991), t96820, uint32_t(2)); }); });
}
bool small11_50397 = (equal(q2_50393, TX(5224)) || equal(q2_50393, TX(5225))); Value w_50398 = (small11_50397 ? ({ const Value t96821 = s2_50396; ({ const Value t96822[] = {regex(TX(5235), "")}; invoke(t96821, NM(309), SITE(62992), t96822, uint32_t(1)); }); }) : null);
if (equal(q2_50393, TX(5228))) {
(void)({ const Value t96824 = n3_50395; set(get(({ const Value t96823[] = {TX(5236)}; call(G.__6755, undefined, t96823, uint32_t(1)); }), NM(105), SITE(62993)), NM(969), t96824, SITE(62994)); t96824; });
}
(void)({ Value t96827 = get(({ const Value t96825[] = {q2_50393}; call(G.__6755, undefined, t96825, uint32_t(1)); }), NM(105), SITE(62996)); ({ const Value t96826 = (!small11_50397 ? n3_50395 : (truthy(w_50398) ? element(w_50398, 1.0) : (less(lengthOf(s2_50396, SITE(62995)), Value(4.0), 1) ? TX(2) : s2_50396))); set(t96827, NM(969), t96826, SITE(62997)); t96826; }); });
if (small11_50397) {
{
(void)({ const Value t96829 = get(({ const Value t96828[] = {q2_50393}; call(G.__6755, undefined, t96828, uint32_t(1)); }), NM(18), SITE(62998)); ({ const Value t96830[] = {TX(5237), Value(!!truthy(w_50398))}; invoke(t96829, NM(19), SITE(62999), t96830, uint32_t(2)); }); });
Value b_50400 = ({ const Value t96831[] = {add(q2_50393, TX(5238))}; call(G.__6755, undefined, t96831, uint32_t(1)); }); Value t_50401 = (truthy(w_50398) ? element(w_50398, 2.0) : TX(2));
if (!equal(get(get(b_50400, NM(105), SITE(63000)), NM(4), SITE(63001)), t_50401)) {
{
(void)({ const Value t96832 = t_50401; set(get(b_50400, NM(105), SITE(63002)), NM(4), t96832, SITE(63003)); t96832; });
(void)({ const Value t96834 = (truthy(t_50401) ? ({ const Value t96833[] = {t_50401}; call(G.way3_7058, undefined, t96833, uint32_t(1)); }) : TX(2)); set(b_50400, NM(108), t96834, SITE(63004)); t96834; });
}
}
}
}
}
}
return undefined;
}
// ring6 198064
Value f6910() { Globals& G = *now_; 
Value e_50486 = (truthy(({ const bool t97530 = (equal(get(G.S43_6782, NM(603), SITE(63817)), TX(52)) && equal(get(G.S43_6782, NM(1225), SITE(63818)), TX(52))); !t97530 ? Value(t97530) : get(G.venue_7100, NM(501), SITE(63819)); })) ? get(G.venue_7100, NM(541), SITE(63816)) : listed({Value(0.0), Value(0.0), Value(0.0), Value(0.0)})); Value k_50487 = ({ const Value t97531 = e_50486; invoke(t97531, NM(17), SITE(63820), nullptr, uint32_t(0)); });
if (truthy(({ const bool t97533 = equal(k_50487, G.rung_7208); !t97533 ? Value(t97533) : ({ const bool t97532 = !truthy(element(e_50486, 0.0)); t97532 ? Value(t97532) : Value(Jmod((G.rings3_7209 = (G.rings3_7209 + 1.0)), 60.0)); }); }))) {
return undefined;
}
if (truthy(({ const bool t97534 = !equal(k_50487, G.rung_7208); t97534 ? Value(t97534) : element(e_50486, 0.0); }))) {
{
if ((equal(get(G.S43_6782, NM(1225), SITE(63821)), TX(3062)) && !truthy(element(e_50486, 0.0)))) {
(void)({ const Value t97535 = null; set(G.tour_7099, NM(541), t97535, SITE(63822)); t97535; });
}
(void)({ const Value t97536 = G.host4_6763; ({ const Value t97537[] = {TX(5349), made(SHAPE(1247), {element(e_50486, 0.0), element(e_50486, 1.0), element(e_50486, 2.0), element(e_50486, 3.0)})}; invoke(t97536, NM(2538), SITE(63823), t97537, uint32_t(2)); }); });
}
}
(void)(G.rung_7208 = k_50487);
return undefined;
}
// picture4 198136
Value f6914(Value now4_50495) { Globals& G = *now_; 
(void)({ const Value t97562 = G.beat2_7213; ({ const Value t97563[] = {now4_50495}; invoke(t97562, NM(1311), SITE(63841), t97563, uint32_t(1)); }); });
(void)({ Value t97565 = G.TICK_248; ({ const Value t97564 = get(G.beat2_7213, NM(174), SITE(63842)); set(t97565, NM(174), t97564, SITE(63843)); t97564; }); });
(void)({ const Value t97566 = now4_50495; set(G.TICK_248, NM(2526), t97566, SITE(63844)); t97566; });
double dt_50496 = Jmin(0.1, (num(get(G.beat2_7213, NM(2647), SITE(63845))) / 1000.0));
(void)({ const Value t97567[] = {Value(dt_50496)}; call(G.standStill_6974, undefined, t97567, uint32_t(1)); });
Box* t_50497 = box(({ const Value t97568 = G.host4_6763; ({ const Value t97569[] = {get(G.beat2_7213, NM(174), SITE(63846))}; invoke(t97568, NM(386), SITE(63847), t97569, uint32_t(1)); }); }));
(void)({ const Value t97570[] = {get(G.beat2_7213, NM(174), SITE(63848))}; call(G.step4_5180, undefined, t97570, uint32_t(1)); });
(void)({ const Value t97571 = G.evening2_7018; ({ const Value t97572[] = {now4_50495}; invoke(t97571, NM(1311), SITE(63849), t97572, uint32_t(1)); }); });
if (truthy(({ const bool t97573 = (equal(get(G.S43_6782, NM(1225), SITE(63850)), TX(2385)) && equal(get(G.S43_6782, NM(603), SITE(63851)), TX(2385))); !t97573 ? Value(t97573) : get(t_50497->v, NM(127), SITE(63852)); }))) {
(void)(t_50497->v = ({ Obj* t97574 = object(3); copyInto(t97574, t_50497->v); t97574->put(NM(2), get(t_50497->v, NM(127), SITE(63853))); t97574->put(NM(127), Value(0.0)); Value{t97574}; }));
}
if (truthy(({ const bool t97576 = (({ Value t97575 = get(t_50497->v, NM(0), SITE(63854)); equal(t97575, ({ 0.0; undefined; })); }) || !truthy(get(G.S43_6782, NM(1141), SITE(63855)))); t97576 ? Value(t97576) : G.hello_7003; }))) {
return undefined;
}
(void)({ const Value t97577 = G.report_247; ({ const Value t97578[] = {TX(5351)}; invoke(t97577, NM(986), SITE(63856), t97578, uint32_t(1)); }); });
(void)f6909(t_50497->v, dt_50496);
(void)({ const Value t97579 = G.report_247; ({ const Value t97580[] = {TX(3958)}; invoke(t97579, NM(986), SITE(63857), t97580, uint32_t(1)); }); });
if ((equal(get(G.S43_6782, NM(603), SITE(63858)), TX(637)) || equal(get(G.S43_6782, NM(603), SITE(63859)), TX(5100)))) {
(void)({ Value t97582; t97582 = ({ const Value t97584 = ({ const Value t97583 = get(G.CHIP_48, NM(586), SITE(63860)); if (t97583.none()) goto L97581; get(t97583, NM(2427), SITE(63861)); }); if (t97584.none()) goto L97581; ({ const Value t97585[] = {Value(false)}; invoke(t97584, NM(2648), SITE(63862), t97585, uint32_t(1)); }); }); L97581: t97582; });
}
(void)f6910();
if (equal(get(G.S43_6782, NM(603), SITE(63863)), TX(637))) {
{
(void)({ const Value t97586 = G.garage2_7105; ({ const Value t97587[] = {t_50497->v}; invoke(t97586, NM(386), SITE(63864), t97587, uint32_t(1)); }); });
return undefined;
}
}
if (equal(get(G.S43_6782, NM(603), SITE(63865)), TX(5100))) {
{
(void)({ const Value t97588 = G.career_7108; ({ const Value t97589[] = {Value(dt_50496)}; invoke(t97588, NM(386), SITE(63866), t97589, uint32_t(1)); }); });
return undefined;
}
}
if (!equal(get(G.S43_6782, NM(1225), SITE(63867)), TX(3062))) {
{
(void)({ const Value t97590 = G.venue_7100; ({ const Value t97591[] = {Value(dt_50496), made(SHAPE(1249), {Value(equal(get(G.S43_6782, NM(1225), SITE(63868)), TX(52))), Value(((!!truthy(get(G.S43_6782, NM(680), SITE(63869))) || equal(get(G.S43_6782, NM(1225), SITE(63870)), TX(2385))) || !!truthy(call(G.friend_5179, undefined, nullptr, uint32_t(0))))), Value(function(w6915, "send", 2, {}, 2)), get(t_50497->v, NM(1912), SITE(63871)), get(t_50497->v, NM(1523), SITE(63872))})}; invoke(t97590, NM(681), SITE(63873), t97591, uint32_t(2)); }); });
(void)({ Value t97593 = get(G.strip5_6774, NM(2216), SITE(63875)); ({ const Value t97592 = get(G.venue_7100, NM(86), SITE(63874)); set(t97593, NM(86), t97592, SITE(63876)); t97592; }); });
if ((equal(get(G.S43_6782, NM(1225), SITE(63877)), TX(52)) && !truthy(call(G.friend_5179, undefined, nullptr, uint32_t(0))))) {
(void)f6911(t_50497->v, dt_50496);
}
if (truthy(({ const Value t97596 = ({ const Value t97595 = ({ const Value t97594 = get(G.S43_6782, NM(617), SITE(63878)); !truthy(t97594) ? t97594 : Value(less(get(t_50497->v, NM(1913), SITE(63879)), Value(1.0), 3)); }); !truthy(t97595) ? t97595 : Value(less(get(t_50497->v, NM(1913), SITE(63880)), Value(3.0), 2)); }); !truthy(t97596) ? t97596 : Value(!truthy(get(G.venue_7100, NM(628), SITE(63881)))); }))) {
(void)({ Value t97598 = get(G.S43_6782, NM(617), SITE(63883)); ({ const Value t97597 = get(G.venue_7100, NM(1639), SITE(63882)); set(t97598, NM(754), t97597, SITE(63884)); t97597; }); });
}
if ((((equal(get(G.S43_6782, NM(1225), SITE(63885)), TX(52)) && !less(get(t_50497->v, NM(1913), SITE(63886)), Value(0.0), 1)) && ({ Value t97599 = get(G.S43_6782, NM(1524), SITE(63887)); !equal(t97599, get(G.venue_7100, NM(640), SITE(63888))); })) && !truthy(({ Value t97601; t97601 = ({ const Value t97602 = get(G.S43_6782, NM(680), SITE(63889)); if (t97602.none()) goto L97600; get(t97602, NM(2250), SITE(63890)); }); L97600: t97601; })))) {
(void)f6821(undefined);
}
if (((equal(get(G.S43_6782, NM(1225), SITE(63891)), TX(52)) && !less(get(t_50497->v, NM(1913), SITE(63892)), Value(0.0), 1)) && (std::fabs(({ Value t97604 = ({ const Value t97603 = get(G.S43_6782, NM(673), SITE(63893)); truthy(t97603) ? t97603 : Value(1.0); }); (num(t97604) - num(get(G.venue_7100, NM(673), SITE(63894)))); })) > 0.08))) {
{
(void)({ Value t97606 = G.S43_6782; ({ const Value t97605 = get(G.venue_7100, NM(673), SITE(63895)); set(t97606, NM(673), t97605, SITE(63896)); t97605; }); });
Value k_50500 = ({ Value t97609 = get(G.S43_6782, NM(1141), SITE(63898)); ({ const Value t97608 = ({ const Value t97607[] = {get(G.S43_6782, NM(495), SITE(63897))}; call(G.track2_6787, undefined, t97607, uint32_t(1)); }); set(t97609, NM(1561), t97608, SITE(63899)); t97608; }); });
(void)({ const Value t97610 = G.strip5_6774; ({ const Value t97611[] = {get(G.S43_6782, NM(495), SITE(63900)), get(G.S43_6782, NM(1141), SITE(63901)), k_50500}; invoke(t97610, NM(2537), SITE(63902), t97611, uint32_t(3)); }); });
(void)({ const Value t97612 = G.host4_6763; ({ const Value t97613[] = {TX(3009), made(SHAPE(1211), {Value(7.0), get(k_50500, NM(2024), SITE(63903))})}; invoke(t97612, NM(2538), SITE(63904), t97613, uint32_t(2)); }); });
(void)({ const Value t97614 = G.stand8_6765; ({ const Value t97615[] = {made(SHAPE(1220), {get(G.S43_6782, NM(495), SITE(63905)), get(k_50500, NM(1853), SITE(63906)), ({ Value t97616 = get(k_50500, NM(1853), SITE(63907)); add(t97616, get(k_50500, NM(2024), SITE(63908))); })})}; invoke(t97614, NM(2216), SITE(63909), t97615, uint32_t(1)); }); });
(void)f6838();
}
}
if (((equal(get(G.S43_6782, NM(1225), SITE(63910)), TX(52)) && !less(get(t_50497->v, NM(1913), SITE(63911)), Value(0.0), 1)) && ({ Value t97617 = get(G.S43_6782, NM(674), SITE(63912)); !equal(t97617, get(G.venue_7100, NM(674), SITE(63913))); }))) {
{
Value first4_50501 = ({ const Value t97621 = ({ const Value t97620 = ({ const bool t97619 = ({ Value t97618 = get(G.S43_6782, NM(674), SITE(63914)); equal(t97618, ({ 0.0; undefined; })); }); !t97619 ? Value(t97619) : get(G.venue_7100, NM(628), SITE(63915)); }); !truthy(t97620) ? t97620 : Value(!truthy(get(get(G.venue_7100, NM(640), SITE(63916)), NM(2020), SITE(63917)))); }); !truthy(t97621) ? t97621 : Value(equal(get(get(G.venue_7100, NM(640), SITE(63918)), NM(183), SITE(63919)), Value(1.0))); });
(void)({ Value t97623 = G.S43_6782; ({ const Value t97622 = get(G.venue_7100, NM(674), SITE(63920)); set(t97623, NM(674), t97622, SITE(63921)); t97622; }); });
if (!truthy(first4_50501)) {
(void)f6838();
}
}
}
}
}
if (((((((equal(get(G.S43_6782, NM(1225), SITE(63922)), TX(3062)) && equal(get(G.S43_6782, NM(603), SITE(63923)), TX(3062))) && !truthy(get(G.S43_6782, NM(680), SITE(63924)))) && !truthy(get(G.tour_7099, NM(2539), SITE(63925)))) && ({ Value t97624 = get(G.S43_6782, NM(2541), SITE(63926)); equal(t97624, get(G.S43_6782, NM(495), SITE(63927))); })) && less(get(t_50497->v, NM(2595), SITE(63928)), Value(0.0), 3)) && (({ Value t97626 = ({ const Value t97625 = global(NM(218), SITE(63929)); invoke(t97625, NM(219), SITE(63930), nullptr, uint32_t(0)); }); (num(t97626) - num(get(G.S43_6782, NM(2545), SITE(63931)))); }) > 1200.0))) {
{
if ((std::fabs(({ Value t97629 = ({ const Value t97628 = ({ Value t97627 = G.tanks_6804; element(t97627, get(G.S43_6782, NM(495), SITE(63932))); }); !t97628.none() ? t97628 : Value((-1.0)); }); (num(t97629) - num(get(t_50497->v, NM(2595), SITE(63933)))); })) > 0.02)) {
{
(void)({ Value t97631 = G.tanks_6804; Value t97632 = get(G.S43_6782, NM(495), SITE(63935)); ({ const Value t97630 = get(t_50497->v, NM(2595), SITE(63934)); put(t97631, t97632, t97630); t97630; }); });
(void)({ const double t97633 = 1.0; set(G.tanks_6804, NM(81), Value(t97633), SITE(63936)); t97633; });
}
}
}
}
(void)({ const Value t97634[] = {t_50497->v, (equal(get(G.S43_6782, NM(1225), SITE(63940)), TX(3062)) ? Value(!!truthy(get(G.tour_7099, NM(65), SITE(63937)))) : ({ const bool t97635 = equal(get(G.S43_6782, NM(1225), SITE(63938)), TX(52)); !t97635 ? Value(t97635) : get(G.venue_7100, NM(65), SITE(63939)); }))}; call(G.lampStep_6927, undefined, t97634, uint32_t(2)); });
(void)({ Value t97643 = G.tour_7099; ({ const Value t97642 = ({ Value t97641 = get(G.strip5_6774, NM(2216), SITE(63945)); ({ const Value t97640 = ({ Value t97639 = get(G.stage_6775, NM(2216), SITE(63943)); ({ const Value t97638 = ({ Value t97637 = get(G.tour_7099, NM(2216), SITE(63941)); ({ const Value t97636 = G.lamps3_6920; set(t97637, NM(197), t97636, SITE(63942)); t97636; }); }); set(t97639, NM(197), t97638, SITE(63944)); t97638; }); }); set(t97641, NM(197), t97640, SITE(63946)); t97640; }); }); set(t97643, NM(197), t97642, SITE(63947)); t97642; }); });
(void)({ const Value t97644[] = {t_50497->v, Value(dt_50496)}; call(G.wipeStep_6919, undefined, t97644, uint32_t(2)); });
(void)({ Value t97648 = G.tour_7099; ({ const Value t97647 = ({ Value t97646 = G.strip5_6774; ({ const Value t97645 = G.wipers_6912; set(t97646, NM(2649), t97645, SITE(63948)); t97645; }); }); set(t97648, NM(2649), t97647, SITE(63949)); t97647; }); });
if (truthy(({ const Value t97652 = ({ const bool t97649 = (less(get(G.S43_6782, NM(2027), SITE(63950)), Value(0.0), 1) || less(get(G.S43_6782, NM(392), SITE(63951)), Value(0.0), 1)); t97649 ? Value(t97649) : get(G.onGrid2_6836, NM(1572), SITE(63952)); }); !truthy(t97652) ? t97652 : Value((({ Value t97651 = ({ const Value t97650 = global(NM(218), SITE(63953)); invoke(t97650, NM(219), SITE(63954), nullptr, uint32_t(0)); }); (num(t97651) - num(G.heldAt_6834)); }) > 250.0)); }))) {
(void)call(G.pedals_6837, undefined, nullptr, uint32_t(0));
}
if (equal(get(G.S43_6782, NM(1225), SITE(63955)), TX(3062))) {
{
{
Value q2_50503 = ({ const Value t97653[] = {TX(5174)}; call(G.__6755, undefined, t97653, uint32_t(1)); }); bool off3_50504 = (!truthy(get(G.tour_7099, NM(2539), SITE(63956))) && !truthy(({ const Value t97657 = get(G.tour_7099, NM(1850), SITE(63957)); !truthy(t97657) ? t97657 : ({ Value t97655; t97655 = ({ const Value t97656 = get(G.tour_7099, NM(1600), SITE(63958)); if (t97656.none()) goto L97654; get(t97656, NM(2640), SITE(63959)); }); L97654: t97655; }); })));
if ((equal(get(G.S43_6782, NM(603), SITE(63960)), TX(3062)) && !equal(get(q2_50503, NM(1162), SITE(63961)), Value(off3_50504)))) {
(void)({ const bool t97658 = off3_50504; set(q2_50503, NM(1162), Value(t97658), SITE(63962)); t97658; });
}
if (truthy(({ const Value t97659 = get(G.tour_7099, NM(2539), SITE(63963)); truthy(t97659) ? t97659 : get(G.tour_7099, NM(2650), SITE(63964)); }))) {
{
(void)({ Value t97665 = G.tilt_7004; ({ const Value t97664 = ({ const Value t97663 = get(G.tour_7099, NM(2651), SITE(63965)); !truthy(t97663) ? t97663 : Value(!!truthy(({ Value t97661; t97661 = ({ const Value t97662 = get(G.tour_7099, NM(2652), SITE(63966)); if (t97662.none()) goto L97660; get(t97662, NM(2653), SITE(63967)); }); L97660: t97661; }))); }); set(t97665, NM(2654), t97664, SITE(63968)); t97664; }); });
(void)({ const Value t97666 = G.tour_7099; ({ const Value t97667[] = {TX(5352), (truthy(G.sheet9_7007) ? Value(0.0) : get(G.tilt_7004, NM(245), SITE(63969)))}; invoke(t97666, NM(761), SITE(63970), t97667, uint32_t(2)); }); });
(void)({ const Value t97668 = G.tour_7099; ({ const Value t97669[] = {TX(31), (truthy(G.sheet9_7007) ? Value(0.0) : ({ const Value t97670 = G.pad2_7170; invoke(t97670, NM(245), SITE(63971), nullptr, uint32_t(0)); }))}; invoke(t97668, NM(761), SITE(63972), t97669, uint32_t(2)); }); });
}
}
}
(void)({ const double t97671 = dt_50496; set(G.tour_7099, NM(2655), Value(t97671), SITE(63973)); t97671; });
(void)({ const Value t97672 = G.tour_7099; ({ const Value t97673[] = {t_50497->v, Value((truthy(get(G.halt_6973, NM(220), SITE(63974))) ? 0.0 : dt_50496))}; invoke(t97672, NM(681), SITE(63975), t97673, uint32_t(2)); }); });
(void)({ Value t97674 = t_50497->v; f6892(t97674, (truthy(get(G.halt_6973, NM(220), SITE(63976))) ? 0.0 : dt_50496)); });
(void)({ const Value t97675 = G.report_247; ({ const Value t97676[] = {TX(604)}; invoke(t97675, NM(986), SITE(63977), t97676, uint32_t(1)); }); });
(void)({ Value t97678 = G.tour_7099; ({ const Value t97677 = G.trip3_7186; set(t97678, NM(2656), t97677, SITE(63978)); t97677; }); });
{
Value go4_50505 = ({ const Value t97683 = ({ const Value t97679 = get(G.body2_6756, NM(18), SITE(63979)); ({ const Value t97680[] = {TX(5195)}; invoke(t97679, NM(2096), SITE(63980), t97680, uint32_t(1)); }); }); !truthy(t97683) ? t97683 : Value(!truthy(({ const Value t97681 = get(G.body2_6756, NM(18), SITE(63981)); ({ const Value t97682[] = {TX(5353)}; invoke(t97681, NM(2096), SITE(63982), t97682, uint32_t(1)); }); }))); });
if (!truthy(go4_50505)) {
(void)(G.coverAt_6982 = ({ const Value t97684 = global(NM(218), SITE(63983)); invoke(t97684, NM(219), SITE(63984), nullptr, uint32_t(0)); }));
}
(void)({ Value t97691 = G.tour_7099; ({ const Value t97690 = ({ const Value t97689 = go4_50505; !truthy(t97689) ? t97689 : Value((!truthy(({ const Value t97685 = get(G.body2_6756, NM(18), SITE(63985)); ({ const Value t97686[] = {TX(1949)}; invoke(t97685, NM(2096), SITE(63986), t97686, uint32_t(1)); }); })) || (({ Value t97688 = ({ const Value t97687 = global(NM(218), SITE(63987)); invoke(t97687, NM(219), SITE(63988), nullptr, uint32_t(0)); }); (num(t97688) - num(G.coverAt_6982)); }) > 320.0))); }); set(t97691, NM(530), t97690, SITE(63989)); t97690; }); });
}
(void)({ const Value t97692[] = {Value(function(w6916, "", 0, {Value(reinterpret_cast<uint64_t>(t_50497), 0)}, 2))}; call(G.safely_7211, undefined, t97692, uint32_t(1)); });
(void)({ const Value t97693 = G.report_247; ({ const Value t97694[] = {TX(3062)}; invoke(t97693, NM(986), SITE(63990), t97694, uint32_t(1)); }); });
Value c2_50502 = ({ const Value t97695[] = {TX(5185)}; call(G.__6755, undefined, t97695, uint32_t(1)); });
(void)({ const Value t97696 = get(c2_50502, NM(18), SITE(63991)); ({ const Value t97697[] = {TX(2612), Value((less(get(t_50497->v, NM(2620), SITE(63992)), Value(0.0), 1) || less(({ Value t97699; t97699 = ({ const Value t97700 = get(G.tour_7099, NM(2657), SITE(63993)); if (t97700.none()) goto L97698; get(t97700, NM(1312), SITE(63994)); }); L97698: t97699; }), Value(0.0), 1)))}; invoke(t97696, NM(19), SITE(63995), t97697, uint32_t(2)); }); });
(void)f61(c2_50502, TX(5186), undefined);
}
}
(void)({ const Value t97701[] = {Value(dt_50496)}; call(G.showBuild_6978, undefined, t97701, uint32_t(1)); });
(void)({ const Value t97702 = G.radio2_6767; ({ const Value t97703[] = {({ const Value t97705 = ({ const bool t97704 = equal(get(G.S43_6782, NM(1225), SITE(63996)), TX(2385)); !t97704 ? Value(t97704) : get(G.S43_6782, NM(2557), SITE(63997)); }); !truthy(t97705) ? t97705 : Value(!truthy(get(global(NM(5), SITE(63998)), NM(1162), SITE(63999)))); })}; invoke(t97702, NM(681), SITE(64000), t97703, uint32_t(1)); }); });
(void)({ Value t97707 = G.curve8_6773; ({ const Value t97706 = (equal(get(G.S43_6782, NM(1225), SITE(64001)), TX(2385)) ? G.stage_6775 : null); set(t97707, NM(617), t97706, SITE(64002)); t97706; }); });
if (equal(get(G.S43_6782, NM(1225), SITE(64003)), TX(2385))) {
{
(void)({ const Value t97708 = G.stage_6775; ({ const Value t97709[] = {t_50497->v, Value(dt_50496)}; invoke(t97708, NM(681), SITE(64004), t97709, uint32_t(2)); }); });
if (truthy(get(get(G.stage_6775, NM(103), SITE(64005)), NM(4), SITE(64006)))) {
(void)({ const Value t97710[] = {Value(function(w6917, "", 0, {Value(reinterpret_cast<uint64_t>(t_50497), 0)}, 2))}; call(G.safely_7211, undefined, t97710, uint32_t(1)); });
}
}
}
{
Value B14_50506 = get(G.body2_6756, NM(18), SITE(64007));
if (truthy(({ const bool t97715 = !truthy(({ const Value t97711 = B14_50506; ({ const Value t97712[] = {TX(5195)}; invoke(t97711, NM(2096), SITE(64008), t97712, uint32_t(1)); }); })); t97715 ? Value(t97715) : ({ const Value t97713 = B14_50506; ({ const Value t97714[] = {TX(5353)}; invoke(t97713, NM(2096), SITE(64009), t97714, uint32_t(1)); }); }); }))) {
(void)(G.coverAt_6982 = ({ const Value t97716 = global(NM(218), SITE(64010)); invoke(t97716, NM(219), SITE(64011), nullptr, uint32_t(0)); }));
}
(void)({ Value t97726 = G.HUD_71; ({ const Value t97725 = ({ const Value t97724 = ({ const Value t97721 = ({ const Value t97717 = B14_50506; ({ const Value t97718[] = {TX(1949)}; invoke(t97717, NM(2096), SITE(64012), t97718, uint32_t(1)); }); }); !truthy(t97721) ? t97721 : ({ const Value t97719 = B14_50506; ({ const Value t97720[] = {TX(5116)}; invoke(t97719, NM(2096), SITE(64013), t97720, uint32_t(1)); }); }); }); !truthy(t97724) ? t97724 : Value((({ Value t97723 = ({ const Value t97722 = global(NM(218), SITE(64014)); invoke(t97722, NM(219), SITE(64015), nullptr, uint32_t(0)); }); (num(t97723) - num(G.coverAt_6982)); }) < 320.0)); }); set(t97726, NM(1063), t97725, SITE(64016)); t97725; }); });
}
(void)f6908(t_50497->v);
{
Value seat3_50507 = ({ const Value t97735 = ({ const Value t97731 = ({ const Value t97729 = ({ const Value t97727 = get(G.body2_6756, NM(18), SITE(64017)); ({ const Value t97728[] = {TX(5115)}; invoke(t97727, NM(2096), SITE(64018), t97728, uint32_t(1)); }); }); !truthy(t97729) ? t97729 : Value(!!truthy(get(G.mini_6770, NM(186), SITE(64019)))); }); !truthy(t97731) ? t97731 : Value(!equal(get(({ const Value t97730[] = {get(get(G.mini_6770, NM(103), SITE(64021)), NM(605), SITE(64022))}; call(global(NM(2658), SITE(64020)), undefined, t97730, uint32_t(1)); }), NM(2659), SITE(64023)), TX(305))); }); !truthy(t97735) ? t97735 : Value(!!truthy(({ Value t97733; t97733 = ({ const Value t97734 = (equal(get(G.S43_6782, NM(1225), SITE(64027)), TX(3062)) ? get(G.tour_7099, NM(1600), SITE(64024)) : (equal(get(G.S43_6782, NM(1225), SITE(64026)), TX(52)) ? get(G.strip5_6774, NM(1600), SITE(64025)) : null)); if (t97734.none()) goto L97732; get(t97734, NM(2640), SITE(64028)); }); L97732: t97733; }))); });
if (!equal(({ const Value t97736 = get(G.body2_6756, NM(18), SITE(64029)); ({ const Value t97737[] = {TX(5116)}; invoke(t97736, NM(2096), SITE(64030), t97737, uint32_t(1)); }); }), seat3_50507)) {
{
(void)({ const Value t97738 = get(G.body2_6756, NM(18), SITE(64031)); ({ const Value t97739[] = {TX(5116), Value(!!truthy(seat3_50507))}; invoke(t97738, NM(19), SITE(64032), t97739, uint32_t(2)); }); });
(void)({ Value t97742 = G.tour_7099; ({ const double t97741 = ({ const double t97740 = 0.0; set(G.strip5_6774, NM(1823), Value(t97740), SITE(64033)); t97740; }); set(t97742, NM(1823), Value(t97741), SITE(64034)); t97741; }); });
(void)({ Value t97744 = G.mini_6770; ({ const Value t97743 = (truthy(seat3_50507) ? G.tach_6768 : null); set(t97744, NM(417), t97743, SITE(64035)); t97743; }); });
(void)({ Value t97747 = get(G.mini_6770, NM(103), SITE(64038)); ({ const bool t97746 = ({ const bool t97745 = true; set(get(G.tach_6768, NM(103), SITE(64036)), NM(2579), Value(t97745), SITE(64037)); t97745; }); set(t97747, NM(2579), Value(t97746), SITE(64039)); t97746; }); });
}
}
Value two11_50508 = ({ const Value t97750 = seat3_50507; !truthy(t97750) ? t97750 : ({ const Value t97748 = G.BIKE_6878; ({ const Value t97749[] = {get(G.S43_6782, NM(495), SITE(64040))}; invoke(t97748, NM(443), SITE(64041), t97749, uint32_t(1)); }); }); });
if (!equal(({ const Value t97751 = get(G.body2_6756, NM(18), SITE(64042)); ({ const Value t97752[] = {TX(979)}; invoke(t97751, NM(2096), SITE(64043), t97752, uint32_t(1)); }); }), two11_50508)) {
{
(void)({ const Value t97753 = get(G.body2_6756, NM(18), SITE(64044)); ({ const Value t97754[] = {TX(979), Value(!!truthy(two11_50508))}; invoke(t97753, NM(19), SITE(64045), t97754, uint32_t(2)); }); });
(void)({ Value t97757 = G.tour_7099; ({ const double t97756 = ({ const double t97755 = 0.0; set(G.strip5_6774, NM(1823), Value(t97755), SITE(64046)); t97755; }); set(t97757, NM(1823), Value(t97756), SITE(64047)); t97756; }); });
}
}
Value off3_50509 = ({ const Value t97761 = seat3_50507; !truthy(t97761) ? t97761 : Value(!!truthy(({ Value t97759; t97759 = ({ const Value t97760 = (equal(get(G.S43_6782, NM(1225), SITE(64050)), TX(3062)) ? get(G.tour_7099, NM(1600), SITE(64048)) : get(G.strip5_6774, NM(1600), SITE(64049))); if (t97760.none()) goto L97758; get(t97760, NM(595), SITE(64051)); }); L97758: t97759; }))); });
if (!equal(({ const Value t97762 = get(G.body2_6756, NM(18), SITE(64052)); ({ const Value t97763[] = {TX(5354)}; invoke(t97762, NM(2096), SITE(64053), t97763, uint32_t(1)); }); }), off3_50509)) {
{
(void)({ const Value t97764 = get(G.body2_6756, NM(18), SITE(64054)); ({ const Value t97765[] = {TX(5354), Value(!!truthy(off3_50509))}; invoke(t97764, NM(19), SITE(64055), t97765, uint32_t(2)); }); });
(void)({ Value t97768 = G.tour_7099; ({ const double t97767 = ({ const double t97766 = 0.0; set(G.strip5_6774, NM(1823), Value(t97766), SITE(64056)); t97766; }); set(t97768, NM(1823), Value(t97767), SITE(64057)); t97767; }); });
}
}
}
if (less(get(G.EYE_113, NM(34), SITE(64058)), Value(0.0), 1)) {
({ const Value t97769 = G.EYE_113; const Value t97771 = get(t97769, NM(34), SITE(64059)); const double t97772 = (num(t97771) - 1.0); set(t97769, NM(34), Value(t97772), SITE(64060)); t97772; });
}
{
(void)({ Value t97774 = G.EYE_113; ({ const bool t97773 = equal(get(G.S43_6782, NM(1225), SITE(64061)), TX(52)); set(t97774, NM(680), Value(t97773), SITE(64062)); t97773; }); });
Value run9_50510 = ({ const Value t97775 = get(G.EYE_113, NM(680), SITE(64063)); !truthy(t97775) ? t97775 : Value((equal(get(t_50497->v, NM(1913), SITE(64064)), Value(1.0)) || equal(get(t_50497->v, NM(1913), SITE(64065)), Value(2.0)))); }); double e_50511 = Jmin(1.0, Jmax(0.0, num(({ Value t97776 = get(G.EYE_113, NM(220), SITE(64066)); add(t97776, Value(((truthy(run9_50510) ? dt_50496 : (-dt_50496)) * 4.0))); }))));
(void)({ const double t97777 = e_50511; set(G.EYE_113, NM(220), Value(t97777), SITE(64067)); t97777; });
if (!equal(({ const Value t97778 = get(G.body2_6756, NM(18), SITE(64068)); ({ const Value t97779[] = {TX(3170)}; invoke(t97778, NM(2096), SITE(64069), t97779, uint32_t(1)); }); }), run9_50510)) {
(void)({ const Value t97780 = get(G.body2_6756, NM(18), SITE(64070)); ({ const Value t97781[] = {TX(3170), Value(!!truthy(run9_50510))}; invoke(t97780, NM(19), SITE(64071), t97781, uint32_t(2)); }); });
}
}
{
Value l_50512 = get(G.SEEN_178, NM(133), SITE(64072)); double to2_50513 = ((!equal(get(G.S43_6782, NM(1225), SITE(64073)), TX(2385)) && less(get(G.lamps3_6920, NM(433), SITE(64074)), Value(0.0), 1)) ? 1.0 : 0.0);
(void)({ const Value t97784 = ((std::fabs((to2_50513 - num(get(l_50512, NM(220), SITE(64078))))) < 0.01) ? Value(to2_50513) : ({ Value t97783 = get(l_50512, NM(220), SITE(64075)); add(t97783, Value(({ double t97782 = (less(Value(to2_50513), get(l_50512, NM(220), SITE(64076)), 1) ? 1.0 : (-1.0)); (t97782 * Jmin(std::fabs((to2_50513 - num(get(l_50512, NM(220), SITE(64077))))), (dt_50496 / 0.3))); }))); })); set(l_50512, NM(220), t97784, SITE(64079)); t97784; });
(void)({ const Value t97786 = ({ const Value t97785 = (equal(get(G.S43_6782, NM(1225), SITE(64083)), TX(3062)) ? get(G.tour_7099, NM(756), SITE(64080)) : (equal(get(G.S43_6782, NM(1225), SITE(64082)), TX(52)) ? get(G.strip5_6774, NM(756), SITE(64081)) : null)); truthy(t97785) ? t97785 : call(G.noon_350, undefined, nullptr, uint32_t(0)); }); set(l_50512, NM(756), t97786, SITE(64084)); t97786; });
if (truthy(({ const bool t97789 = ({ Value t97788 = G.nightI_6910; !equal(t97788, ({ const Value t97787[] = {get(G.S43_6782, NM(495), SITE(64085))}; call(G.bodyOf_127, undefined, t97787, uint32_t(1)); })); }); !t97789 ? Value(t97789) : G.panels_6909; }))) {
{
(void)(G.nightI_6910 = ({ const Value t97790[] = {get(G.S43_6782, NM(495), SITE(64086))}; call(G.bodyOf_127, undefined, t97790, uint32_t(1)); }));
(void)({ const Value t97791 = global(NM(50), SITE(64087)); ({ const Value t97792[] = {l_50512, ({ const Value t97793[] = {G.nightI_6910}; call(G.nightOf_6911, undefined, t97793, uint32_t(1)); })}; invoke(t97791, NM(55), SITE(64088), t97792, uint32_t(2)); }); });
}
}
(void)({ const Value t97795 = ({ const Value t97794 = get(G.lamps3_6920, NM(1491), SITE(64089)); !truthy(t97794) ? t97794 : Value(less(get(t_50497->v, NM(449), SITE(64090)), Value(0.0), 1)); }); set(l_50512, NM(1491), t97795, SITE(64091)); t97795; });
}
(void)({ const Value t97796 = global(NM(50), SITE(64092)); ({ const Value t97797[] = {G.SEEN_178, made(SHAPE(1250), {get(get(get(G.S43_6782, NM(1141), SITE(64093)), NM(2358), SITE(64094)), NM(2069), SITE(64095)), Value((!!truthy(get(get(G.S43_6782, NM(2547), SITE(64096)), NM(189), SITE(64097))) && !equal(get(get(G.S43_6782, NM(233), SITE(64098)), NM(189), SITE(64099)), Value(4.0)))), ({ Value t97798 = listed({TX(195), TX(3364), TX(1781), TX(5355), TX(3560)}); element(t97798, get(get(G.S43_6782, NM(233), SITE(64100)), NM(189), SITE(64101))); }), get(G.tach_6768, NM(424), SITE(64102)), get(G.tach_6768, NM(814), SITE(64103))})}; invoke(t97796, NM(55), SITE(64104), t97797, uint32_t(2)); }); });
if (less(get(G.HUD_71, NM(551), SITE(64105)), Value(3.0), 0)) {
{
(void)({ const Value t97799 = G.tach_6768; ({ const Value t97800[] = {t_50497->v, G.SEEN_178, Value(dt_50496)}; invoke(t97799, NM(451), SITE(64106), t97800, uint32_t(3)); }); });
if (truthy(get(get(G.mini_6770, NM(103), SITE(64107)), NM(4), SITE(64108)))) {
(void)({ const Value t97801 = G.mini_6770; ({ const Value t97802[] = {t_50497->v}; invoke(t97801, NM(451), SITE(64109), t97802, uint32_t(1)); }); });
}
}
}
if (truthy(get(get(G.chan_6769, NM(103), SITE(64110)), NM(4), SITE(64111)))) {
(void)({ const Value t97803 = G.chan_6769; ({ const Value t97804[] = {t_50497->v, Value(dt_50496)}; invoke(t97803, NM(451), SITE(64112), t97804, uint32_t(2)); }); });
}
if (truthy(get(get(G.traces2_6771, NM(103), SITE(64113)), NM(4), SITE(64114)))) {
(void)({ const Value t97805 = G.traces2_6771; ({ const Value t97806[] = {t_50497->v}; invoke(t97805, NM(451), SITE(64115), t97806, uint32_t(1)); }); });
}
if (truthy(get(get(G.cyl_6772, NM(103), SITE(64116)), NM(4), SITE(64117)))) {
(void)({ const Value t97807 = G.cyl_6772; ({ const Value t97808[] = {t_50497->v, get(G.host4_6763, NM(2661), SITE(64118))}; invoke(t97807, NM(451), SITE(64119), t97808, uint32_t(2)); }); });
}
if (truthy(get(get(G.curve8_6773, NM(103), SITE(64120)), NM(4), SITE(64121)))) {
(void)({ const Value t97809 = G.curve8_6773; ({ const Value t97810[] = {t_50497->v}; invoke(t97809, NM(451), SITE(64122), t97810, uint32_t(1)); }); });
}
(void)({ const Value t97811 = G.report_247; ({ const Value t97812[] = {TX(5356)}; invoke(t97811, NM(986), SITE(64123), t97812, uint32_t(1)); }); });
if (truthy(({ const Value t97813 = get(get(G.strip5_6774, NM(103), SITE(64124)), NM(4), SITE(64125)); !truthy(t97813) ? t97813 : Value(equal(get(G.S43_6782, NM(1225), SITE(64126)), TX(52))); }))) {
{
(void)({ const Value t97814[] = {Value(function(w6918, "", 0, {Value(reinterpret_cast<uint64_t>(t_50497), 0), Value(dt_50496)}, 2))}; call(G.safely_7211, undefined, t97814, uint32_t(1)); });
(void)({ const Value t97815 = G.report_247; ({ const Value t97816[] = {TX(52)}; invoke(t97815, NM(986), SITE(64127), t97816, uint32_t(1)); }); });
}
}
if (((G.slow4_7182 = (G.slow4_7182 + dt_50496)) > 0.5)) {
{
(void)(G.slow4_7182 = 0.0);
(void)({ Value t97819 = ({ const Value t97817[] = {TX(5359)}; call(G.__6755, undefined, t97817, uint32_t(1)); }); ({ const Value t97818 = glue({TX(5357), Value(Jround((num(get(G.host4_6763, NM(2662), SITE(64128))) * 100.0))), TX(5358)}); set(t97819, NM(109), t97818, SITE(64129)); t97818; }); });
}
}
return undefined;
}
// few 723
Value w7028(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t98581 = ({ const Value t98578 = ({ const bool t98576 = (equal(get(G.HUD_71, NM(551), SITE(64900)), Value(1.0)) || equal(get(G.HUD_71, NM(551), SITE(64901)), Value(2.0))); !t98576 ? Value(t98576) : call(G.there_69, undefined, nullptr, uint32_t(0)); }); !truthy(t98578) ? t98578 : ({ const Value t98577 = get(G.upright_67, NM(2578), SITE(64902)); truthy(t98577) ? t98577 : get(G.low_68, NM(2578), SITE(64903)); }); }); !truthy(t98581) ? t98581 : Value(!truthy(({ const Value t98579 = get(get(global(NM(5), SITE(64904)), NM(6), SITE(64905)), NM(18), SITE(64906)); ({ const Value t98580[] = {TX(5116)}; invoke(t98579, NM(2096), SITE(64907), t98580, uint32_t(1)); }); }))); });
}
// function 792
Value w7046(const Call& c) { Globals& G = *now_; (void)c;   const Value t_50819 = c.fn->held_()[0]; const Value calm2_50820 = c.fn->held_()[1];  Value c2_50824 = c[0]; 
return ({ const Value t98708[] = {c2_50824, t_50819, calm2_50820}; call(G.value_106, undefined, t98708, uint32_t(3)); });
}
// figure 894
Value w7060(const Call& c) { Globals& G = *now_; (void)c;     Value x_50891 = c[0]; const Value t98840 = listOf(c[1]); Value name_50892 = element(t98840, 0.0); Value text2_50893 = element(t98840, 1.0); Value unit5_50894 = element(t98840, 2.0); Value c2_50895 = element(t98840, 3.0); Value most2_50896 = element(t98840, 4.0); Value l_50897 = c[2]; Value y_50898 = c[3]; Value t98841 = c[4]; if (t98841.undef()) t98841 = Value(19.0); Value fz_50899 = t98841; Value t98842 = c[5]; if (t98842.undef()) t98842 = TX(2922); Value grey2_50900 = t98842; 
(void)({ const Value t98843[] = {x_50891, name_50892, l_50897, Value(((num(y_50898) - (num(fz_50899) * 0.8)) - 3.5)), Value(12.0), grey2_50900}; call(G.label_60, undefined, t98843, uint32_t(6)); });
(void)({ const Value t98845 = ({ const Value t98844[] = {fz_50899, Value(600.0)}; call(G.F_31, undefined, t98844, uint32_t(2)); }); set(x_50891, NM(26), t98845, SITE(65082)); t98845; });
Value n3_50901 = get(({ const Value t98846 = x_50891; ({ const Value t98847[] = {TX(10)}; invoke(t98846, NM(28), SITE(65083), t98847, uint32_t(1)); }); }), NM(29), SITE(65084)); Value W9_50902 = ({ const Value t98850 = ({ Arr* t98848 = array(1); spread(t98848, Value(toStr(({ const Value t98849 = most2_50896; !t98849.none() ? t98849 : text2_50893; })))); Value{t98848}; }); ({ const Value t98851[] = {Value(function(w7061, "", 2, {n3_50901, x_50891}, 2)), Value(0.0)}; invoke(t98850, NM(132), SITE(65085), t98851, uint32_t(2)); }); });
(void)({ Value t98854 = add(l_50897, W9_50902); Value t98855 = ({ const Value t98852[] = {fz_50899, Value(600.0)}; call(G.F_31, undefined, t98852, uint32_t(2)); }); f4(x_50891, text2_50893, t98854, y_50898, t98855, ({ const Value t98853 = c2_50895; truthy(t98853) ? t98853 : get(G.C_30, NM(39), SITE(65086)); }), undefined); });
if (truthy(unit5_50894)) {
(void)({ const Value t98856[] = {x_50891, unit5_50894, add(add(l_50897, W9_50902), Value(3.0)), y_50898, Value(11.5), grey2_50900}; call(G.label_60, undefined, t98856, uint32_t(6)); });
}
return undefined;
}
// function 897
Value w7061(const Call& c) { (void)c;   const Value n3_50901 = c.fn->held_()[0]; const Value x_50891 = c.fn->held_()[1];  Value a2_50903 = c[0]; Value q2_50904 = c[1]; 
return add(a2_50903, ((less(q2_50904, TX(10), 3) && less(q2_50904, TX(14), 2)) ? n3_50901 : get(({ const Value t98857 = x_50891; ({ const Value t98858[] = {q2_50904}; invoke(t98857, NM(28), SITE(65087), t98858, uint32_t(1)); }); }), NM(29), SITE(65088))));
}
// max 1614
Value w7175(const Call& c) { (void)c;     Value r4_51477 = c[0]; 
return Value(((std::ceil(((num(r4_51477) * 1.12) / 1000.0)) * 1000.0) + 1000.0));
}
// function 2425
Value w7236(const Call& c) { (void)c;   const Value p_51870 = c.fn->held_()[0];  const Value t101157 = listOf(c[0]); Value c2_51881 = element(t101157, 0.0); Value on14_51882 = element(t101157, 1.0); Value i_51883 = c[1]; 
return ({ const Value t101158 = p_51870; ({ const Value t101159[] = {Value((38.0 + (num(i_51883) * 17.0))), Value(64.0), Value(12.0), Value(7.0), Value(1.4), (truthy(on14_51882) ? c2_51881 : TX(5706))}; invoke(t101158, NM(476), SITE(66772), t101159, uint32_t(6)); }); });
}
// max 2709
Value w7258(const Call& c) { (void)c;      
return Value(10000.0);
}
// function 5171
Value w7462(const Call& c) { (void)c;   const Value S44_53292 = c.fn->held_()[0];  Value i_53296 = c[0]; Value f3_53297 = c[1]; 
return (less(f3_53297, get(S44_53292, NM(24), SITE(68692)), 3) ? TX(6221) : TX(425));
}
// back 5850
Value w7510(const Call& c) { Globals& G = *now_; (void)c;     Value p_53567 = c[0]; Value S44_53568 = c[1]; 
Value x_53569 = get(p_53567, NM(7), SITE(69352));
Box* s2_53570 = box(Value(9.0));
Value edge8_53572 = Value(array());

(void)f7512((-108.0), (-92.0), 104.0, (-96.0), 14.0, edge8_53572, s2_53570);
(void)f7512(104.0, (-96.0), 111.0, 88.0, 13.0, edge8_53572, s2_53570);
(void)f7512(111.0, 88.0, (-104.0), 95.0, 15.0, edge8_53572, s2_53570);
(void)f7512((-104.0), 95.0, (-108.0), (-92.0), 12.0, edge8_53572, s2_53570);
(void)({ const Value t105345 = p_53567; ({ const Value t105346[] = {({ const Value t105347 = edge8_53572; ({ const Value t105348[] = {Value(function(w7513, "", 2, {}, 2))}; invoke(t105347, NM(16), SITE(69353), t105348, uint32_t(1)); }); }), Value(0.0), TX(6422)}; invoke(t105345, NM(581), SITE(69354), t105346, uint32_t(3)); }); });
(void)({ const Value t105349 = p_53567; ({ const Value t105350[] = {edge8_53572, Value(0.0), TX(6423)}; invoke(t105349, NM(581), SITE(69355), t105350, uint32_t(3)); }); });
(void)({ const Value t105351 = x_53569; invoke(t105351, NM(35), SITE(69356), nullptr, uint32_t(0)); });
(void)({ const Value t105352 = x_53569; invoke(t105352, NM(121), SITE(69357), nullptr, uint32_t(0)); });
{ double i_53584 = (-100.0);
for (; (i_53584 < 100.0); (void)(i_53584 = (i_53584 + 7.0))) {
(void)({ const Value t105354 = p_53567; ({ const Value t105355[] = {TX(6424), Value(1.6), Value((-115.0)), Value(i_53584), Value(115.0), Value((i_53584 + 2.0))}; invoke(t105354, NM(49), SITE(69358), t105355, uint32_t(6)); }); });
} }
(void)({ const Value t105356 = p_53567; ({ const Value t105357[] = {Value((-60.0)), Value(60.0), Value(90.0), Value(34.0), Value(0.0), TX(6425)}; invoke(t105356, NM(476), SITE(69359), t105357, uint32_t(6)); }); });
(void)({ const Value t105358 = x_53569; invoke(t105358, NM(40), SITE(69360), nullptr, uint32_t(0)); });
for (Walk t105359(listed({listed({Value((-96.0)), Value((-82.0)), Value((-0.7))}), listed({Value(96.0), Value((-84.0)), Value(0.75)})})); t105359.next();) { const Value t105360 = listOf(t105359.now()); Value a2_53585 = element(t105360, 0.0); Value b_53586 = element(t105360, 1.0); Value r4_53587 = element(t105360, 2.0);
{
(void)({ const Value t105361 = x_53569; invoke(t105361, NM(35), SITE(69361), nullptr, uint32_t(0)); });
(void)({ const Value t105362 = x_53569; ({ const Value t105363[] = {a2_53585, b_53586}; invoke(t105362, NM(187), SITE(69362), t105363, uint32_t(2)); }); });
(void)({ const Value t105364 = x_53569; ({ const Value t105365[] = {r4_53587}; invoke(t105364, NM(279), SITE(69363), t105365, uint32_t(1)); }); });
(void)({ const Value t105366 = p_53567; ({ const Value t105367[] = {Value((-22.0)), Value((-8.0)), Value(44.0), Value(16.0), Value(0.0), TX(6426), TX(6427), Value(0.8)}; invoke(t105366, NM(476), SITE(69364), t105367, uint32_t(8)); }); });
(void)({ const Value t105368 = x_53569; invoke(t105368, NM(40), SITE(69365), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t105369 = TX(225); set(x_53569, NM(325), t105369, SITE(69366)); t105369; });
(void)({ const Value t105370 = p_53567; ({ const Value t105371[] = {Value((-2.0)), Value((-8.0)), Value(77.0), Value(2.0), TX(4169), ({ const Value t105372 = p_53567; ({ const Value t105373[] = {S44_53568, Value(0.0)}; invoke(t105372, NM(1506), SITE(69367), t105373, uint32_t(2)); }); }), ({ const Value t105374 = p_53567; ({ const Value t105375[] = {S44_53568, get(S44_53568, NM(130), SITE(69368))}; invoke(t105374, NM(1506), SITE(69369), t105375, uint32_t(2)); }); })}; invoke(t105370, NM(48), SITE(69370), t105371, uint32_t(7)); }); });
(void)({ const Value t105376 = TX(241); set(x_53569, NM(325), t105376, SITE(69371)); t105376; });
(void)({ const Value t105377 = p_53567; ({ const Value t105378[] = {S44_53568, Value(76.0), made(SHAPE(1343), {Value(2.0), Value(1.0), listed({Value(12.0), Value(7.0), Value(0.0)}), listed({Value(3.6), Value(2.4), Value(0.0)}), listed({TX(6428), TX(6428), Value(0.0)}), TX(6429)})}; invoke(t105377, NM(2747), SITE(69372), t105378, uint32_t(3)); }); });
(void)({ const Value t105379 = p_53567; ({ const Value t105380[] = {S44_53568, Value(53.0), Value(17.0), TX(6428), made(SHAPE(1298), {made(SHAPE(1367), {Value(0.62), Value(0.13), Value(0.9), TX(225), Value(0.07)}), TX(6429)})}; invoke(t105379, NM(2748), SITE(69373), t105380, uint32_t(5)); }); });
(void)({ const Value t105381 = TX(6429); set(x_53569, NM(289), t105381, SITE(69374)); t105381; });
(void)({ const double t105382 = 2.4; set(x_53569, NM(290), Value(t105382), SITE(69375)); t105382; });
(void)({ const Value t105383 = x_53569; invoke(t105383, NM(119), SITE(69376), nullptr, uint32_t(0)); });
Value A3_53574 = ({ const Value t105384 = p_53567; ({ const Value t105385[] = {S44_53568, get(S44_53568, NM(24), SITE(69377))}; invoke(t105384, NM(1506), SITE(69378), t105385, uint32_t(2)); }); }); Value Z7_53575 = ({ const Value t105386 = p_53567; ({ const Value t105387[] = {S44_53568, get(S44_53568, NM(130), SITE(69379))}; invoke(t105386, NM(1506), SITE(69380), t105387, uint32_t(2)); }); });
{ double i_53588 = 0.0;
for (; (i_53588 <= 22.0); (i_53588 = (i_53588 + 1.0))) {
{
Value q2_53589 = ({ const Value t105389[] = {A3_53574, Z7_53575, Value((i_53588 / 22.0))}; call(G.mix_138, undefined, t105389, uint32_t(3)); }); double k_53590 = (truthy(double(i32(i_53588) & i32(1.0))) ? 88.0 : 78.0);
(void)({ const Value t105390 = x_53569; ({ const Value t105391[] = {Value(((-2.0) + (std::cos(num(q2_53589)) * k_53590))), Value(((-8.0) + (std::sin(num(q2_53589)) * k_53590)))}; invoke(t105390, NM(276), SITE(69381), t105391, uint32_t(2)); }); });
}
} }
(void)({ const Value t105392 = x_53569; invoke(t105392, NM(291), SITE(69382), nullptr, uint32_t(0)); });
(void)({ const Value t105393 = p_53567; ({ const Value t105394[] = {add(TX(6430), get(S44_53568, NM(2749), SITE(69383))), Value((-2.0)), Value(34.0), Value(10.5), TX(6431), made(SHAPE(1345), {TX(4927), Value(700.0), Value(62.0)})}; invoke(t105393, NM(39), SITE(69384), t105394, uint32_t(6)); }); });
for (Walk t105395(listed({listed({Value((-44.0)), Value(72.0), Value(40.0), Value(40.0), Value((-0.05)), TX(6432)}), listed({Value(28.0), Value(73.0), Value(78.0), Value(38.0), Value(0.035), TX(6433)})})); t105395.next();) { const Value t105396 = listOf(t105395.now()); Value a2_53591 = element(t105396, 0.0); Value b_53592 = element(t105396, 1.0); Value w_53593 = element(t105396, 2.0); Value h4_53594 = element(t105396, 3.0); Value r4_53595 = element(t105396, 4.0); Value c2_53596 = element(t105396, 5.0);
{
(void)({ const Value t105397 = x_53569; invoke(t105397, NM(35), SITE(69385), nullptr, uint32_t(0)); });
(void)({ const Value t105398 = x_53569; ({ const Value t105399[] = {a2_53591, b_53592}; invoke(t105398, NM(187), SITE(69386), t105399, uint32_t(2)); }); });
(void)({ const Value t105400 = x_53569; ({ const Value t105401[] = {r4_53595}; invoke(t105400, NM(279), SITE(69387), t105401, uint32_t(1)); }); });
(void)({ const Value t105402 = p_53567; ({ const Value t105403[] = {Value((((-num(w_53593)) / 2.0) + 1.5)), Value((((-num(h4_53594)) / 2.0) + 2.5)), w_53593, h4_53594, Value(0.0), TX(6434)}; invoke(t105402, NM(476), SITE(69388), t105403, uint32_t(6)); }); });
(void)({ const Value t105404 = p_53567; ({ const Value t105405[] = {Value(((-num(w_53593)) / 2.0)), Value(((-num(h4_53594)) / 2.0)), w_53593, h4_53594, Value(0.0), c2_53596}; invoke(t105404, NM(476), SITE(69389), t105405, uint32_t(6)); }); });
(void)({ const Value t105406 = x_53569; invoke(t105406, NM(40), SITE(69390), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t105407 = p_53567; ({ const Value t105408[] = {TX(6435), Value(2.0), Value(111.0), Value((-60.0)), Value(96.0), Value((-52.0)), Value(88.0), Value((-62.0)), Value(82.0), Value((-66.0))}; invoke(t105407, NM(49), SITE(69391), t105408, uint32_t(10)); }); });
(void)({ const Value t105409 = p_53567; ({ const Value t105410[] = {Value(76.0), Value((-73.0)), Value(8.0), Value(11.0), Value(1.0), TX(6435)}; invoke(t105409, NM(476), SITE(69392), t105410, uint32_t(6)); }); });
return undefined;
}
// X 6419
Value w7559(const Call& c) { (void)c;     Value f3_53830 = c[0]; 
return Value(((-130.0) + (260.0 * num(f3_53830))));
}
// function 6436
Value w7565(const Call& c) { (void)c;   const Value p_53838 = c.fn->held_()[0]; const Value f3_53842 = c.fn->held_()[1]; const Value v_53841 = c.fn->held_()[2];  Value i_53845 = c[0]; Value q2_53846 = c[1]; 
return ({ const Value t106199 = p_53838; ({ const Value t106200[] = {Value(104.0), Value((80.0 - (num(i_53845) * 4.8))), Value(24.0), Value(3.2), (truthy(({ const bool t106201 = less(q2_53846, f3_53842, 0); t106201 ? Value(t106201) : get(v_53841, NM(72), SITE(69899)); })) ? TX(6570) : TX(6567))}; invoke(t106199, NM(120), SITE(69900), t106200, uint32_t(5)); }); });
}
// function 6955
Value w7624(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_54083 = c[0]; 
return Value(({ Value t106935 = get(e_54083, NM(80), SITE(70403)); equal(t106935, get(self, NM(814), SITE(70404))); }));
}
// event 8681
Value w7826(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_55046 = c[0]; Value d_55047 = c[1]; 
if (!truthy(get(self, NM(220), SITE(72622)))) {
return undefined;
}
Value at19_55048 = undefined;
{ try {
(void)(at19_55048 = ({ Value t109129; t109129 = ({ const Value t109130 = self; const Value t109131 = get(t109130, NM(777), SITE(72623)); if (t109131.none()) goto L109128; call(t109131, t109130, nullptr, uint32_t(0)); }); L109128: t109129; }));
}
 catch (Thrown& t109127) { (void)t109127; 
} }
(void)({ const Value t109132 = self; ({ const Value t109133[] = {made(SHAPE(1399), {k_55046, at19_55048, d_55047})}; invoke(t109132, NM(2), SITE(72624), t109133, uint32_t(1)); }); });
if (((less(lengthOf(get(self, NM(855), SITE(72625)), SITE(72626)), Value(30.0), 1) || equal(k_55046, TX(6818))) || equal(k_55046, TX(3026)))) {
(void)({ const bool t109134 = true; set(self, NM(1318), Value(t109134), SITE(72627)); t109134; });
}
return undefined;
}
// function 8809
Value w7842(const Call& c) { (void)c;     Value q2_55103 = c[0]; 
return ({ const Value t109352 = global(NM(2614), SITE(72853)); ({ const Value t109353[] = {q2_55103}; invoke(t109352, NM(2615), SITE(72854), t109353, uint32_t(1)); }); });
}
// constructor 8836
Value w7848(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t109370 = null; set(self, NM(174), t109370, SITE(72872)); t109370; });
(void)({ const double t109371 = 0.0; set(self, NM(2647), Value(t109371), SITE(72873)); t109371; });
(void)({ const double t109372 = 0.0; set(self, NM(1290), Value(t109372), SITE(72874)); t109372; });
(void)({ const double t109373 = 0.0; set(self, NM(876), Value(t109373), SITE(72875)); t109373; });
(void)({ const Value t109374 = Value(array()); set(self, NM(177), t109374, SITE(72876)); t109374; });
(void)({ const double t109375 = 0.0; set(self, NM(802), Value(t109375), SITE(72877)); t109375; });
return self;
}
// patch6 8997
Value f7871(Value cx_55191, Value cy_55192, double rx_55193, double ry_55194, Value c2_55195, double s2_55196, Value x_55168, double a2_55176) { Globals& G = *now_; 
(void)({ const Value t109598 = x_55168; invoke(t109598, NM(35), SITE(73053), nullptr, uint32_t(0)); });
(void)({ const Value t109599 = x_55168; ({ const Value t109600[] = {cx_55191, cy_55192}; invoke(t109599, NM(187), SITE(73054), t109600, uint32_t(2)); }); });
(void)({ const Value t109601 = x_55168; ({ const Value t109602[] = {Value(1.0), Value((ry_55194 / rx_55193))}; invoke(t109601, NM(188), SITE(73055), t109602, uint32_t(2)); }); });
Value w_55197 = ({ const Value t109603 = x_55168; ({ const Value t109604[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(rx_55193)}; invoke(t109603, NM(44), SITE(73056), t109604, uint32_t(6)); }); });
(void)({ const Value t109605 = w_55197; ({ const Value t109606[] = {Value(0.0), ({ const Value t109607[] = {c2_55195, Value((s2_55196 * a2_55176))}; call(G.rgb2_261, undefined, t109607, uint32_t(2)); })}; invoke(t109605, NM(45), SITE(73057), t109606, uint32_t(2)); }); });
(void)({ const Value t109608 = w_55197; ({ const Value t109609[] = {Value(0.45), ({ const Value t109610[] = {c2_55195, Value(((s2_55196 * a2_55176) * 0.62))}; call(G.rgb2_261, undefined, t109610, uint32_t(2)); })}; invoke(t109608, NM(45), SITE(73058), t109609, uint32_t(2)); }); });
(void)({ const Value t109611 = w_55197; ({ const Value t109612[] = {Value(1.0), ({ const Value t109613[] = {c2_55195, Value(0.0)}; call(G.rgb2_261, undefined, t109613, uint32_t(2)); })}; invoke(t109611, NM(45), SITE(73059), t109612, uint32_t(2)); }); });
(void)({ const Value t109614 = w_55197; set(x_55168, NM(27), t109614, SITE(73060)); t109614; });
(void)({ const Value t109615 = x_55168; ({ const Value t109616[] = {Value((-rx_55193)), Value((-rx_55193)), Value((rx_55193 * 2.0)), Value((rx_55193 * 2.0))}; invoke(t109615, NM(46), SITE(73061), t109616, uint32_t(4)); }); });
(void)({ const Value t109617 = x_55168; invoke(t109617, NM(40), SITE(73062), nullptr, uint32_t(0)); });
return undefined;
}
// oursAt 9537
Value w7894(const Call& c) { Globals& G = *now_; (void)c;     Value q2_55299 = c[0]; Value out10_55300 = c[1]; 
return Value((less(out10_55300, Value(0.0), 0) ? (2.4 * num(out10_55300)) : ({ double t109733 = (G.LANE_288 * num(out10_55300)); (t109733 + ({ Value t109732 = get(q2_55299, NM(1426), SITE(73091)); (num(t109732) * Jmax(0.0, Jmin(1.0, ((num(out10_55300) - num(get(q2_55299, NM(126), SITE(73092)))) + 1.0)))); })); })));
}
// road 9903
Value w7925(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_55438 = c[0]; 
(void)({ const Value t110094 = K2_55438; set(self, NM(1199), t110094, SITE(73368)); t110094; });
Value q2_55439 = ({ const Value t110095[] = {Value(std::fabs(num(get(K2_55438, NM(296), SITE(73369))))), Value(6.0), Value(26.0)}; call(G.ease_267, undefined, t110095, uint32_t(3)); });
if ((!truthy(get(self, NM(1584), SITE(73370))) || less(q2_55439, Value(0.02), 0))) {
return undefined;
}
const Value t110096 = K2_55438; needObject(t110096); Value c2_55440 = get(t110096, NM(186), SITE(73371)); Value PX_55441 = get(t110096, NM(592), SITE(73372)); Value PY_55442 = get(t110096, NM(593), SITE(73373)); Value world_55443 = get(t110096, NM(500), SITE(73374)); Value X0_55444 = get(t110096, NM(498), SITE(73375)); Value X1_55445 = get(t110096, NM(499), SITE(73376)); Value css12_55446 = get(t110096, NM(555), SITE(73377)); Value mixc18_55447 = get(t110096, NM(556), SITE(73378)); Value L5_55448 = get(t110096, NM(207), SITE(73379)); Value s0_55449 = get(t110096, NM(103), SITE(73380)); double sm_55450 = (std::fabs(num(get(K2_55438, NM(296), SITE(73381)))) * 0.034); Value q0_55451 = ({ const Value t110097 = world_55443; ({ const Value t110098[] = {s0_55449}; invoke(t110097, NM(497), SITE(73382), t110098, uint32_t(1)); }); }); Value Z7_55452 = ({ const Value t110099 = G.STREAKS_320; ({ const Value t110100[] = {Value(0.0), Value((2.0 + (2.0 * Jround(num(({ Value t110103 = ({ const Value t110101[] = {q0_55451, Value(1.0)}; call(G.lanesOf_300, undefined, t110101, uint32_t(2)); }); add(t110103, ({ const Value t110102[] = {q0_55451, Value((-1.0))}; call(G.lanesOf_300, undefined, t110102, uint32_t(2)); })); }))))))}; invoke(t110099, NM(74), SITE(73383), t110100, uint32_t(2)); }); });
for (Walk t110104(listed({Value(0.0), Value(1.0)})); t110104.next();) { Value two11_55453 = t110104.now();
{
(void)({ const Value t110105 = c2_55440; invoke(t110105, NM(119), SITE(73384), nullptr, uint32_t(0)); });
{ Value e_55454 = two11_55453;
for (; ({ Value t110107 = e_55454; less(t110107, lengthOf(Z7_55452, SITE(73385)), 0); }); (void)(e_55454 = add(e_55454, Value(2.0)))) {
{
const Value t110108 = listOf(element(Z7_55452, e_55454)); Value lane3_55455 = element(t110108, 0.0); Value side8_55456 = element(t110108, 1.0); double gap3_55457 = (9.0 + (3.0 * num(e_55454))); Value n__55458 = ({ const Value t110109[] = {q0_55451, Value(1.0)}; call(G.lanesOf_300, undefined, t110109, uint32_t(2)); });
{ double i_55459 = std::floor(((num(X0_55444) - 4.0) / gap3_55457));
for (; ({ double t110111 = (i_55459 * gap3_55457); less(Value(t110111), add(X1_55445, Value(4.0)), 0); }); (i_55459 = (i_55459 + 1.0))) {
{
Value r4_55460 = ({ const Value t110112[] = {get(world_55443, NM(492), SITE(73386)), add(Value(1500.0), e_55454), Value(i_55459)}; call(G.hash_268, undefined, t110112, uint32_t(3)); });
if (less(r4_55460, Value(0.72), 1)) {
continue;
}
double X_55461 = (({ double t110113 = i_55459; (t110113 + (num(r4_55460) / 0.72)); }) * gap3_55457); Value z_55462 = ({ const Value t110114[] = {({ const Value t110115 = world_55443; ({ const Value t110116[] = {Value(X_55461)}; invoke(t110115, NM(497), SITE(73387), t110116, uint32_t(1)); }); }), lane3_55455, side8_55456, n__55458}; call(G.streak_321, undefined, t110114, uint32_t(4)); }); double l_55463 = (0.25 + (sm_55450 * (0.6 + (0.72 * num(({ const Value t110117[] = {get(world_55443, NM(492), SITE(73388)), add(Value(1510.0), e_55454), Value(i_55459)}; call(G.hash_268, undefined, t110117, uint32_t(3)); })))))); Value a2_55464 = ({ const Value t110118[] = {Value((X_55461 - l_55463)), z_55462}; call(PX_55441, undefined, t110118, uint32_t(2)); }); Value b_55465 = ({ const Value t110119[] = {Value((X_55461 + l_55463)), z_55462}; call(PX_55441, undefined, t110119, uint32_t(2)); });
if ((less(b_55465, get(get(K2_55438, NM(476), SITE(73389)), NM(7), SITE(73390)), 0) || less(a2_55464, get(K2_55438, NM(595), SITE(73391)), 1))) {
continue;
}
(void)({ const Value t110120 = c2_55440; ({ const Value t110121[] = {a2_55464, ({ const Value t110122[] = {({ const Value t110123 = world_55443; ({ const Value t110124[] = {Value((X_55461 - l_55463))}; invoke(t110123, NM(42), SITE(73392), t110124, uint32_t(1)); }); }), z_55462}; call(PY_55442, undefined, t110122, uint32_t(2)); })}; invoke(t110120, NM(326), SITE(73393), t110121, uint32_t(2)); }); });
(void)({ const Value t110125 = c2_55440; ({ const Value t110126[] = {b_55465, ({ const Value t110127[] = {({ const Value t110128 = world_55443; ({ const Value t110129[] = {Value((X_55461 + l_55463))}; invoke(t110128, NM(42), SITE(73394), t110129, uint32_t(1)); }); }), z_55462}; call(PY_55442, undefined, t110127, uint32_t(2)); })}; invoke(t110125, NM(276), SITE(73395), t110126, uint32_t(2)); }); });
}
} }
}
} }
(void)({ const Value t110133 = ({ const Value t110130[] = {(truthy(two11_55453) ? ({ const Value t110131[] = {get(L5_55448, NM(49), SITE(73396)), G.WHITE_319, Value((0.3 * num(get(L5_55448, NM(576), SITE(73397)))))}; call(mixc18_55447, undefined, t110131, uint32_t(3)); }) : G.BLACK_318), Value(({ double t110132 = ((truthy(two11_55453) ? 0.13 : 0.3) * num(q2_55439)); (t110132 * (0.45 + (0.55 * Jmax(num(get(L5_55448, NM(576), SITE(73398))), 0.3)))); }))}; call(css12_55446, undefined, t110130, uint32_t(2)); }); set(c2_55440, NM(289), t110133, SITE(73399)); t110133; });
(void)({ const double t110134 = 1.1; set(c2_55440, NM(290), Value(t110134), SITE(73400)); t110134; });
(void)({ const Value t110135 = c2_55440; invoke(t110135, NM(291), SITE(73401), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t110136 = self; ({ const Value t110137[] = {K2_55438, q2_55439}; invoke(t110136, NM(1978), SITE(73402), t110137, uint32_t(2)); }); });
return undefined;
}
// soft 9985
Value w7932(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value m3_55521 = c[0]; 
double v_55522 = std::fabs(num(get(self, NM(296), SITE(73495))));
return Value((truthy(get(self, NM(1584), SITE(73496))) ? ({ double t110227 = ((v_55522 * 0.017) * num(m3_55521)); (t110227 * num(({ const Value t110226[] = {Value(v_55522), Value(24.0), Value(60.0)}; call(G.ease_267, undefined, t110226, uint32_t(3)); }))); }) : 0.0));
}
// function 10326
Value w7958(const Call& c) { Globals& G = *now_; (void)c;     const Value t110638 = listOf(c[0]); Value n3_55743 = element(t110638, 0.0); Value c2_55744 = element(t110638, 1.0); Value rim4_55745 = element(t110638, 2.0); Value brake_55746 = element(t110638, 3.0); Value more8_55747 = element(t110638, 4.0); 
return ({ Obj* t110639 = object(5); t110639->put(NM(126), n3_55743); t110639->put(NM(186), c2_55744); t110639->put(NM(68), ({ const Value t110640 = rim4_55745; truthy(t110640) ? t110640 : G.GREY_366; })); t110639->put(NM(392), ({ const Value t110641 = brake_55746; truthy(t110641) ? t110641 : TX(6837); })); copyInto(t110639, more8_55747); Value{t110639}; });
}
// nose 13071
Value w8211(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56604 = c[0]; 
Value v_56605 = listed({Value(150.0), Value(116.0), Value(290.0), Value(108.0), Value(12.0), Value(0.0), Value(2.0)});
(void)f115(P15_56604, v_56605, made(SHAPE(11), {Value(0.0), Value(2.6)}));
(void)({ const Value t113308 = P15_56604; ({ const Value t113309[] = {TX(7055), Value(3.0), TX(70), Value(1.0)}; invoke(t113308, NM(117), SITE(74663), t113309, uint32_t(4)); }); });
(void)({ const Value t113310[] = {P15_56604, Value(154.0), Value(108.0)}; call(G.wipe_462, undefined, t113310, uint32_t(3)); });
(void)({ const Value t113311 = P15_56604; ({ const Value t113312[] = {({ const Value t113313[] = {Value((-52.0)), Value(298.0), Value(52.0), Value(318.0), Value(3.0)}; call(G.bx3_445, undefined, t113313, uint32_t(5)); }), listed({Value(16.0), Value(18.0), Value(20.0)})}; invoke(t113311, NM(116), SITE(74664), t113312, uint32_t(2)); }); });
(void)({ const Value t113314 = P15_56604; ({ const Value t113315[] = {({ const Value t113316[] = {Value((-52.0)), Value(298.0), Value(52.0), Value(318.0), Value(3.0)}; call(G.bx3_445, undefined, t113316, uint32_t(5)); }), Value(0.8), TX(129), Value(0.6)}; invoke(t113314, NM(117), SITE(74665), t113315, uint32_t(4)); }); });
Value d_56606 = ({ const Value t113317[] = {Value((-54.0)), Value(82.0), Value(54.0), Value(106.0), Value(3.0)}; call(G.bx3_445, undefined, t113317, uint32_t(5)); });
(void)({ const Value t113318[] = {P15_56604, d_56606, Value(82.0), Value(106.0)}; call(G.hole_470, undefined, t113318, uint32_t(4)); });
(void)({ const Value t113319[] = {P15_56604, Value(83.0), Value(105.0), Value(4.0), Value(52.0), Value(52.0), TX(152), Value(0.6), Value(1.4)}; call(G.slats_469, undefined, t113319, uint32_t(9)); });
for (Walk t113320(listed({Value(72.0), Value(94.0)})); t113320.next();) { Value x_56607 = t113320.now();
(void)({ const Value t113321 = P15_56604; ({ const Value t113322[] = {TX(117), ({ const Value t113323[] = {Value((num(x_56607) - 9.0)), Value(84.0), add(x_56607, Value(9.0)), Value(102.0), Value(2.0)}; call(G.bx3_445, undefined, t113323, uint32_t(5)); }), listed({Value(170.0), Value(182.0), Value(188.0)})}; invoke(t113321, NM(133), SITE(74666), t113322, uint32_t(3)); }); });
(void)({ const Value t113324 = P15_56604; ({ const Value t113325[] = {({ const Value t113326[] = {Value((num(x_56607) - 9.0)), Value(84.0), add(x_56607, Value(9.0)), Value(102.0), Value(2.0)}; call(G.bx3_445, undefined, t113326, uint32_t(5)); }), Value(1.4), TX(119), Value(1.0)}; invoke(t113324, NM(128), SITE(74667), t113325, uint32_t(4)); }); });
}
(void)({ const Value t113327 = P15_56604; ({ const Value t113328[] = {TX(143), ({ const Value t113329[] = {Value(106.0), Value(84.0), Value(118.0), Value(102.0), Value(2.0)}; call(G.bx3_445, undefined, t113329, uint32_t(5)); })}; invoke(t113327, NM(133), SITE(74668), t113328, uint32_t(2)); }); });
(void)({ const Value t113330[] = {P15_56604, Value(54.0), Value(78.0), TX(119), Value(126.0), Value(116.0), Value(1.0)}; call(G.bump_7256, undefined, t113330, uint32_t(7)); });
(void)({ const Value t113331[] = {P15_56604, Value(66.0), TX(121)}; call(G.plate_7257, undefined, t113331, uint32_t(3)); });
(void)({ const Value t113332 = P15_56604; ({ const Value t113333[] = {({ const Value t113334[] = {Value(100.0), Value(318.0), Value(108.0), Value(322.0), Value(1.0)}; call(G.bx3_445, undefined, t113334, uint32_t(5)); }), TX(149)}; invoke(t113332, NM(129), SITE(74669), t113333, uint32_t(2)); }); });
return undefined;
}
// back 13564
Value w8252(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56687 = c[0]; 
(void)({ const Value t113790 = P15_56687; ({ const Value t113791[] = {({ const Value t113792[] = {Value((-122.0)), Value(120.0), Value(122.0), Value(392.0)}; call(G.bx3_445, undefined, t113792, uint32_t(4)); }), Value((-122.0)), Value(122.0), listed({listed({Value(0.0), TX(70), Value(0.22)}), listed({Value(0.12), TX(92), Value(0.1)}), listed({Value(0.3), TX(70), Value(0.04)}), listed({Value(0.5), TX(70), Value(0.12)}), listed({Value(0.7), TX(92), Value(0.08)}), listed({Value(0.9), TX(70), Value(0.04)}), listed({Value(1.0), TX(70), Value(0.24)})})}; invoke(t113790, NM(131), SITE(74790), t113791, uint32_t(4)); }); });
(void)f117(P15_56687, 121.0, 122.0, 390.0, made(SHAPE(1420), {listed({Value(30.0), Value(74.0)})}));
{ double y_56688 = 140.0;
for (; (y_56688 < 380.0); (void)(y_56688 = (y_56688 + 22.0))) {
(void)({ const Value t113794 = P15_56687; ({ const Value t113795[] = {glue({TX(7073), Value(y_56688), TX(7074), Value((y_56688 - 3.0))}), Value(1.6), TX(119), Value(0.8)}; invoke(t113794, NM(128), SITE(74791), t113795, uint32_t(4)); }); });
} }
(void)f118(P15_56687, 118.0, undefined);
(void)({ const Value t113796[] = {P15_56687, Value(128.0)}; call(G.sheets_522, undefined, t113796, uint32_t(2)); });
(void)({ const Value t113797[] = {P15_56687, Value(118.0), Value(393.4)}; call(G.tops_524, undefined, t113797, uint32_t(3)); });
(void)({ const Value t113798[] = {P15_56687, Value(123.6), Value(130.0), Value(398.0)}; call(G.tape_523, undefined, t113798, uint32_t(4)); });
return undefined;
}
// nose 14433
Value w8312(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56842 = c[0]; 
(void)({ const Value t114587 = P15_56842; ({ const Value t114588[] = {({ const Value t114589[] = {Value(0.0), Value(240.0), Value(100.0), Value(96.0)}; call(G.ov3_446, undefined, t114589, uint32_t(4)); }), Value(0.8), TX(123), Value(0.5)}; invoke(t114587, NM(117), SITE(75045), t114588, uint32_t(4)); }); });
(void)({ const Value t114590 = P15_56842; ({ const Value t114591[] = {({ const Value t114592[] = {Value(30.0), Value(84.0), Value(46.0), Value(126.0)}; call(G.bx3_445, undefined, t114592, uint32_t(4)); }), TX(119)}; invoke(t114590, NM(129), SITE(75046), t114591, uint32_t(2)); }); });
return undefined;
}
// over 14558
Value w8329(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56875 = c[0]; Value back6_56876 = c[1]; 
if (!truthy(back6_56876)) {
return undefined;
}
for (Walk t114743(listed({Value(34.0)})); t114743.next();) { Value x_56877 = t114743.now();
{
(void)({ const Value t114744 = P15_56875; ({ const Value t114745[] = {glue({TX(89), x_56877, TX(7132), x_56877, TX(7133)}), Value(3.0), TX(152), Value(1.0)}; invoke(t114744, NM(128), SITE(75090), t114745, uint32_t(4)); }); });
(void)({ const Value t114746 = P15_56875; ({ const Value t114747[] = {glue({TX(89), add(x_56877, Value(1.0)), TX(7132), add(x_56877, Value(1.0)), TX(7133)}), Value(0.8), TX(70), Value(0.4)}; invoke(t114746, NM(128), SITE(75091), t114747, uint32_t(4)); }); });
}
}
(void)({ const Value t114748 = P15_56875; ({ const Value t114749[] = {({ const Value t114750[] = {Value((-86.0)), Value(78.0), Value(86.0), Value(83.0), Value(1.0)}; call(G.bx3_445, undefined, t114750, uint32_t(5)); }), TX(152)}; invoke(t114748, NM(116), SITE(75092), t114749, uint32_t(2)); }); });
(void)({ const Value t114751 = P15_56875; ({ const Value t114752[] = {({ const Value t114753[] = {Value((-84.0)), Value(88.0), Value(84.0), Value(92.0), Value(1.0)}; call(G.bx3_445, undefined, t114753, uint32_t(5)); }), TX(129)}; invoke(t114751, NM(116), SITE(75093), t114752, uint32_t(2)); }); });
for (Walk t114754(listed({listed({Value(7.0), Value(90.0), listed({Value(150.0), Value(50.0), Value(42.0)})}), listed({Value((-5.0)), Value(85.0), listed({Value(52.0), Value(92.0), Value(136.0)})})})); t114754.next();) { const Value t114755 = listOf(t114754.now()); Value dx_56878 = element(t114755, 0.0); Value y_56879 = element(t114755, 1.0); Value c2_56880 = element(t114755, 2.0);
{
for (Walk t114756(listed({add(Value((-52.0)), dx_56878), add(Value(52.0), dx_56878)})); t114756.next();) { Value x_56882 = t114756.now();
{
(void)({ const Value t114757 = P15_56875; ({ const Value t114758[] = {({ const Value t114759[] = {x_56882, add(y_56879, Value(33.0)), Value(32.0)}; call(G.ov3_446, undefined, t114759, uint32_t(3)); }), Value(2.4), TX(154), Value(1.0)}; invoke(t114757, NM(117), SITE(75094), t114758, uint32_t(4)); }); });
(void)({ const Value t114760 = P15_56875; ({ const Value t114761[] = {({ const Value t114762[] = {x_56882, add(y_56879, Value(33.0)), Value(29.6)}; call(G.ov3_446, undefined, t114762, uint32_t(3)); }), Value(0.8), TX(152), Value(0.7)}; invoke(t114760, NM(117), SITE(75095), t114761, uint32_t(4)); }); });
(void)({ const Value t114763 = P15_56875; ({ const Value t114764[] = {({ const Value t114765[] = {x_56882, add(y_56879, Value(33.0)), Value(2.6)}; call(G.ov3_446, undefined, t114765, uint32_t(3)); }), TX(128)}; invoke(t114763, NM(116), SITE(75096), t114764, uint32_t(2)); }); });
{ double i_56883 = 0.0;
for (; (i_56883 < 9.0); (i_56883 = (i_56883 + 1.0))) {
(void)({ const Value t114767 = P15_56875; ({ const Value t114768[] = {glue({TX(89), x_56882, TX(1), add(y_56879, Value(33.0)), TX(69), ({ const Value t114769[] = {add(x_56882, Value((29.0 * std::cos((i_56883 * 0.698)))))}; call(G.N2_442, undefined, t114769, uint32_t(1)); }), TX(1), ({ const Value t114770[] = {({ Value t114771 = add(y_56879, Value(33.0)); add(t114771, Value((29.0 * std::sin((i_56883 * 0.698))))); })}; call(G.N2_442, undefined, t114770, uint32_t(1)); })}), Value(0.25), TX(152), Value(0.5)}; invoke(t114767, NM(117), SITE(75097), t114768, uint32_t(4)); }); });
} }
}
}
Value L5_56881 = Value(function(w8330, "L5", 0, {P15_56875, dx_56878, y_56879, c2_56880}, 2));
(void)({ const Value t114772[] = {listed({Value((-52.0)), Value(33.0)}), listed({Value((-10.0)), Value(30.0)}), listed({Value((-20.0)), Value(74.0)}), listed({Value((-52.0)), Value(33.0)})}; call(L5_56881, undefined, t114772, uint32_t(4)); });
(void)({ const Value t114773[] = {listed({Value((-10.0)), Value(30.0)}), listed({Value(34.0), Value(78.0)}), listed({Value((-18.0)), Value(72.0)})}; call(L5_56881, undefined, t114773, uint32_t(3)); });
(void)({ const Value t114774[] = {listed({Value(52.0), Value(33.0)}), listed({Value(38.0), Value(70.0)}), listed({Value(33.0), Value(86.0)})}; call(L5_56881, undefined, t114774, uint32_t(3)); });
(void)({ const Value t114775 = P15_56875; ({ const Value t114776[] = {glue({TX(89), add(Value(33.0), dx_56878), TX(1), add(y_56879, Value(86.0)), TX(69), add(Value(42.0), dx_56878), TX(1), add(y_56879, Value(90.0))}), Value(2.4), TX(119), Value(1.0)}; invoke(t114775, NM(117), SITE(75098), t114776, uint32_t(4)); }); });
(void)({ const Value t114777 = P15_56875; ({ const Value t114778[] = {({ const Value t114779[] = {add(Value((-31.0)), dx_56878), add(y_56879, Value(78.0)), add(Value((-12.0)), dx_56878), add(y_56879, Value(82.0)), Value(1.6)}; call(G.bx3_445, undefined, t114779, uint32_t(5)); }), TX(119)}; invoke(t114777, NM(116), SITE(75099), t114778, uint32_t(2)); }); });
(void)({ const Value t114780 = P15_56875; ({ const Value t114781[] = {glue({TX(89), add(Value((-20.0)), dx_56878), TX(1), add(y_56879, Value(74.0)), TX(69), add(Value((-21.0)), dx_56878), TX(1), add(y_56879, Value(79.0))}), Value(2.2), TX(152), Value(1.0)}; invoke(t114780, NM(117), SITE(75100), t114781, uint32_t(4)); }); });
(void)({ const Value t114782 = P15_56875; ({ const Value t114783[] = {({ const Value t114784[] = {add(Value((-10.0)), dx_56878), add(y_56879, Value(30.0)), Value(8.0)}; call(G.ov3_446, undefined, t114784, uint32_t(3)); }), Value(2.0), TX(128), Value(1.0)}; invoke(t114782, NM(117), SITE(75101), t114783, uint32_t(4)); }); });
}
}
(void)f136(P15_56875);
return undefined;
}
// first 15736
Value w8409(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57116 = c[0]; 
(void)({ const Value t116167[] = {P15_57116, Value(92.0), Value(50.0), Value(34.0)}; call(G.wire_562, undefined, t116167, uint32_t(4)); });
Value d_57117 = ({ const Value t116168[] = {Value((-44.0)), Value(298.0), Value(44.0), Value(326.0), Value(8.0)}; call(G.bx3_445, undefined, t116168, uint32_t(5)); });
(void)({ const Value t116169 = P15_57116; ({ const Value t116170[] = {d_57117, TX(129)}; invoke(t116169, NM(116), SITE(75613), t116170, uint32_t(2)); }); });
(void)({ const Value t116171 = P15_57116; ({ const Value t116172[] = {d_57117, Value(298.0), Value(326.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t116171, NM(127), SITE(75614), t116172, uint32_t(4)); }); });
(void)({ const Value t116173 = P15_57116; ({ const Value t116174[] = {d_57117, Value(0.6), TX(70), Value(0.7)}; invoke(t116173, NM(117), SITE(75615), t116174, uint32_t(4)); }); });
(void)({ const Value t116175 = P15_57116; ({ const Value t116176[] = {({ const Value t116177[] = {Value(66.0), Value(292.0), Value(69.0), Value(322.0)}; call(G.bx3_445, undefined, t116177, uint32_t(4)); }), TX(152)}; invoke(t116175, NM(129), SITE(75616), t116176, uint32_t(2)); }); });
(void)({ const Value t116178 = P15_57116; ({ const Value t116179[] = {({ const Value t116180[] = {Value(67.5), Value(322.0), Value(4.0)}; call(G.ov3_446, undefined, t116180, uint32_t(3)); }), TX(59), Value(0.9)}; invoke(t116178, NM(129), SITE(75617), t116179, uint32_t(3)); }); });
return undefined;
}
// rear 16638
Value w8480(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57307 = c[0]; 
Value B14_57308 = ({ const Value t117496[] = {G.S6_585, TX(7440)}; call(G.hull_578, undefined, t117496, uint32_t(2)); });
(void)({ const Value t117497 = P15_57307; ({ const Value t117498[] = {Value(74.4), Value(31.4), Value(24.5)}; invoke(t117497, NM(150), SITE(76041), t117498, uint32_t(3)); }); });
(void)({ const Value t117499 = P15_57307; ({ const Value t117500[] = {({ const Value t117501[] = {TX(7441)}; call(G.m_577, undefined, t117501, uint32_t(1)); }), TX(70)}; invoke(t117499, NM(116), SITE(76042), t117500, uint32_t(2)); }); });
(void)({ const Value t117502 = P15_57307; ({ const Value t117503[] = {B14_57308}; invoke(t117502, NM(116), SITE(76043), t117503, uint32_t(1)); }); });
(void)({ const Value t117504[] = {P15_57307, B14_57308, Value(173.5), Value(131.2), Value(17.0), Value(52.0)}; call(G.round3_581, undefined, t117504, uint32_t(6)); });
if (!truthy(get(get(P15_57307, NM(171), SITE(76044)), NM(1189), SITE(76045)))) {
(void)({ const Value t117505 = P15_57307; ({ const Value t117506[] = {({ const Value t117507[] = {TX(7442)}; call(G.s_576, undefined, t117507, uint32_t(1)); }), Value(90.0), Value(121.0), listed({listed({Value(0.0), TX(70)}), listed({Value(1.0), listed({Value(28.0), Value(34.0), Value(38.0)})})})}; invoke(t117505, NM(135), SITE(76046), t117506, uint32_t(4)); }); });
}
Value G23_57309 = ({ const Value t117508[] = {TX(7443)}; call(G.m_577, undefined, t117508, uint32_t(1)); });
(void)({ const Value t117509 = P15_57307; ({ const Value t117510[] = {G23_57309, TX(70)}; invoke(t117509, NM(116), SITE(76047), t117510, uint32_t(2)); }); });
(void)({ const Value t117511 = P15_57307; ({ const Value t117512[] = {({ const Value t117513[] = {TX(7444)}; call(G.m_577, undefined, t117513, uint32_t(1)); }), Value(96.0), Value(121.0), listed({listed({Value(0.0), TX(273)}), listed({Value(1.0), listed({Value(64.0), Value(80.0), Value(88.0)})})})}; invoke(t117511, NM(127), SITE(76048), t117512, uint32_t(4)); }); });
(void)({ const Value t117514 = P15_57307; ({ const Value t117515[] = {G23_57309, Value(0.4), TX(123), Value(0.6)}; invoke(t117514, NM(117), SITE(76049), t117515, uint32_t(4)); }); });
(void)({ const Value t117516 = P15_57307; ({ const Value t117517[] = {({ const Value t117518[] = {TX(7445)}; call(G.s_576, undefined, t117518, uint32_t(1)); }), Value(0.8), TX(113), Value(0.55)}; invoke(t117516, NM(117), SITE(76050), t117517, uint32_t(4)); }); });
(void)({ const Value t117519 = P15_57307; ({ const Value t117520[] = {({ const Value t117521[] = {TX(7446)}; call(G.s_576, undefined, t117521, uint32_t(1)); }), Value(66.0), Value(121.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(0.35), TX(113), Value(0.22)}), listed({Value(0.7), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.3)})})}; invoke(t117519, NM(135), SITE(76051), t117520, uint32_t(4)); }); });
(void)({ const Value t117522 = P15_57307; ({ const Value t117523[] = {({ const Value t117524[] = {TX(7447)}; call(G.s_576, undefined, t117524, uint32_t(1)); }), Value(0.45), TX(123), Value(0.8)}; invoke(t117522, NM(128), SITE(76052), t117523, uint32_t(4)); }); });
(void)({ const Value t117525 = P15_57307; ({ const Value t117526[] = {({ const Value t117527[] = {TX(7448)}; call(G.m_577, undefined, t117527, uint32_t(1)); }), Value(64.0), Value(94.0), listed({listed({Value(0.0), TX(113), Value(0.28)}), listed({Value(0.4), TX(113), Value(0.05)}), listed({Value(1.0), TX(113), Value(0.3)})})}; invoke(t117525, NM(127), SITE(76053), t117526, uint32_t(4)); }); });
(void)({ const Value t117528 = P15_57307; ({ const Value t117529[] = {({ const Value t117530[] = {TX(7449)}; call(G.m_577, undefined, t117530, uint32_t(1)); }), TX(281), Value(0.22)}; invoke(t117528, NM(116), SITE(76054), t117529, uint32_t(3)); }); });
(void)({ const Value t117531 = P15_57307; ({ const Value t117532[] = {({ const Value t117533[] = {TX(7449)}; call(G.m_577, undefined, t117533, uint32_t(1)); }), Value(0.4), TX(123), Value(0.7)}; invoke(t117531, NM(117), SITE(76055), t117532, uint32_t(4)); }); });
(void)({ const Value t117534 = P15_57307; ({ const Value t117535[] = {({ const Value t117536[] = {TX(7450)}; call(G.m_577, undefined, t117536, uint32_t(1)); }), TX(70)}; invoke(t117534, NM(116), SITE(76056), t117535, uint32_t(2)); }); });
{ double i_57311 = 0.0;
for (; (i_57311 < 8.0); (i_57311 = (i_57311 + 1.0))) {
(void)({ const Value t117538 = P15_57307; ({ const Value t117539[] = {({ const Value t117540[] = {glue({TX(7451), Value((77.6 + (i_57311 * 1.34))), TX(160), Value((78.8 + (i_57311 * 1.4))), TX(7452), Value((77.6 + (i_57311 * 1.34)))})}; call(G.s_576, undefined, t117540, uint32_t(1)); }), Value(0.42), listed({Value(58.0), Value(64.0), Value(68.0)}), Value(0.9)}; invoke(t117538, NM(117), SITE(76057), t117539, uint32_t(4)); }); });
} }
(void)({ const Value t117541 = P15_57307; ({ const Value t117542[] = {TX(287), ({ const Value t117543[] = {TX(7453)}; call(G.m_577, undefined, t117543, uint32_t(1)); }), TX(6946)}; invoke(t117541, NM(133), SITE(76058), t117542, uint32_t(3)); }); });
Value L5_57310 = ({ const Value t117544[] = {TX(7454)}; call(G.m_577, undefined, t117544, uint32_t(1)); });
(void)({ const Value t117545 = P15_57307; ({ const Value t117546[] = {L5_57310, listed({Value(58.0), Value(12.0), Value(14.0)})}; invoke(t117545, NM(116), SITE(76059), t117546, uint32_t(2)); }); });
(void)({ const Value t117547 = P15_57307; ({ const Value t117548[] = {TX(143), ({ const Value t117549[] = {TX(7455)}; call(G.s_576, undefined, t117549, uint32_t(1)); }), listed({Value(255.0), Value(74.0), Value(58.0)})}; invoke(t117547, NM(133), SITE(76060), t117548, uint32_t(3)); }); });
(void)({ const Value t117550 = P15_57307; ({ const Value t117551[] = {TX(60), ({ const Value t117552[] = {TX(7456)}; call(G.s_576, undefined, t117552, uint32_t(1)); }), listed({Value(255.0), Value(48.0), Value(50.0)})}; invoke(t117550, NM(133), SITE(76061), t117551, uint32_t(3)); }); });
(void)({ const Value t117553 = P15_57307; ({ const Value t117554[] = {TX(279), ({ const Value t117555[] = {TX(7457)}; call(G.s_576, undefined, t117555, uint32_t(1)); }), listed({Value(236.0), Value(40.0), Value(44.0)})}; invoke(t117553, NM(133), SITE(76062), t117554, uint32_t(3)); }); });
(void)({ const Value t117556 = P15_57307; ({ const Value t117557[] = {TX(279), ({ const Value t117558[] = {TX(7458)}; call(G.s_576, undefined, t117558, uint32_t(1)); }), listed({Value(236.0), Value(40.0), Value(44.0)})}; invoke(t117556, NM(133), SITE(76063), t117557, uint32_t(3)); }); });
(void)({ const Value t117559 = P15_57307; ({ const Value t117560[] = {({ const Value t117561[] = {Value(38.6), Value(59.2), Value(9.4), Value(5.0), Value(0.5)}; call(G.box3_580, undefined, t117561, uint32_t(5)); }), listed({Value(92.0), Value(14.0), Value(16.0)})}; invoke(t117559, NM(129), SITE(76064), t117560, uint32_t(2)); }); });
(void)({ const Value t117562 = P15_57307; ({ const Value t117563[] = {TX(144), ({ const Value t117564[] = {Value(38.6), Value(59.2), Value(8.2), Value(3.8), Value(0.4)}; call(G.box3_580, undefined, t117564, uint32_t(5)); }), listed({Value(168.0), Value(150.0), Value(148.0)})}; invoke(t117562, NM(133), SITE(76065), t117563, uint32_t(3)); }); });
(void)({ const Value t117565 = P15_57307; ({ const Value t117566[] = {L5_57310, Value(53.0), Value(70.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(0.3), TX(70), Value(0.0)}), listed({Value(0.6), TX(92), Value(0.0)}), listed({Value(0.8), TX(92), Value(0.16)}), listed({Value(1.0), TX(70), Value(0.2)})})}; invoke(t117565, NM(127), SITE(76066), t117566, uint32_t(4)); }); });
{ double y_57312 = 55.4;
for (; (y_57312 < 63.0); (void)(y_57312 = (y_57312 + 1.9))) {
(void)({ const Value t117568 = P15_57307; ({ const Value t117569[] = {glue({TX(7459), Value(y_57312), TX(7460)}), Value(0.16), TX(70), Value(0.22)}; invoke(t117568, NM(117), SITE(76067), t117569, uint32_t(4)); }); });
} }
(void)({ const Value t117570 = P15_57307; ({ const Value t117571[] = {TX(7461), Value(0.5), TX(70), Value(0.7)}; invoke(t117570, NM(128), SITE(76068), t117571, uint32_t(4)); }); });
(void)({ const Value t117572 = P15_57307; ({ const Value t117573[] = {L5_57310, Value(0.4), TX(123), Value(0.7)}; invoke(t117572, NM(117), SITE(76069), t117573, uint32_t(4)); }); });
(void)({ const Value t117574 = P15_57307; ({ const Value t117575[] = {({ const Value t117576[] = {TX(7462)}; call(G.s_576, undefined, t117576, uint32_t(1)); }), Value(0.45), TX(123), Value(0.8)}; invoke(t117574, NM(128), SITE(76070), t117575, uint32_t(4)); }); });
(void)({ const Value t117577[] = {P15_57307, B14_57308, Value(45.0), Value(55.0), TX(113), Value(0.42)}; call(G.band2_582, undefined, t117577, uint32_t(6)); });
(void)({ const Value t117578 = P15_57307; ({ const Value t117579[] = {({ const Value t117580[] = {TX(7463)}; call(G.m_577, undefined, t117580, uint32_t(1)); }), Value(30.0), Value(43.6), listed({listed({Value(0.0), TX(281), Value(0.05)}), listed({Value(1.0), TX(281), Value(0.4)})})}; invoke(t117578, NM(127), SITE(76071), t117579, uint32_t(4)); }); });
(void)({ const Value t117581 = P15_57307; ({ const Value t117582[] = {Value(0.0), Value(37.0), Value(52.0), Value(11.0)}; invoke(t117581, NM(136), SITE(76072), t117582, uint32_t(4)); }); });
(void)({ const Value t117583 = P15_57307; ({ const Value t117584[] = {TX(7464), Value(0.35), TX(123), Value(0.45)}; invoke(t117583, NM(117), SITE(76073), t117584, uint32_t(4)); }); });
(void)({ const Value t117585 = P15_57307; ({ const Value t117586[] = {({ const Value t117587[] = {TX(7465)}; call(G.s_576, undefined, t117587, uint32_t(1)); }), Value(0.35), TX(123), Value(0.5)}; invoke(t117585, NM(128), SITE(76074), t117586, uint32_t(4)); }); });
(void)({ const Value t117588 = P15_57307; ({ const Value t117589[] = {({ const Value t117590[] = {TX(7466)}; call(G.m_577, undefined, t117590, uint32_t(1)); }), Value(19.0), Value(30.4), listed({listed({Value(0.0), TX(281), Value(0.1)}), listed({Value(1.0), TX(1971), Value(0.3)})})}; invoke(t117588, NM(127), SITE(76075), t117589, uint32_t(4)); }); });
(void)({ const Value t117591 = P15_57307; ({ const Value t117592[] = {({ const Value t117593[] = {TX(7467)}; call(G.s_576, undefined, t117593, uint32_t(1)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t117591, NM(129), SITE(76076), t117592, uint32_t(2)); }); });
(void)({ const Value t117594 = P15_57307; ({ const Value t117595[] = {Value(52.4), Value(24.4), Value(6.4), Value(3.6)}; invoke(t117594, NM(153), SITE(76077), t117595, uint32_t(4)); }); });
(void)({ const Value t117596 = P15_57307; ({ const Value t117597[] = {({ const Value t117598[] = {Value(52.4), Value(24.4), Value(6.0), Value(3.2)}; call(G.ring_579, undefined, t117598, uint32_t(4)); }), Value(0.7), TX(116), Value(0.9)}; invoke(t117596, NM(128), SITE(76078), t117597, uint32_t(4)); }); });
return undefined;
}
// run 19338
Value w8549(const Call& c) { (void)c;     Value P15_57814 = c[0]; 
return Value(function(w8550, "", 1, {P15_57814}, 2));
}
// function 23759
Value w8639(const Call& c) { Globals& G = *now_; (void)c;   const Value ax2_58090 = c.fn->held_()[0];  Value s2_58091 = c[0]; 
bool beside8_58092 = equal(element(s2_58091, 0.0), TX(252));
if (beside8_58092) {
(void)(s2_58091 = ({ const Value t121789 = s2_58091; ({ const Value t121790[] = {Value(1.0)}; invoke(t121789, NM(74), SITE(77676), t121790, uint32_t(1)); }); }));
}
Value m3_58093 = ({ const Value t121791 = s2_58091; ({ const Value t121792[] = {regex(TX(8164), "")}; invoke(t121791, NM(309), SITE(77677), t121792, uint32_t(1)); }); });
if (!truthy(m3_58093)) {
throw Thrown{({ const Value t121793[] = {add(TX(8165), ({ const Value t121794 = s2_58091; ({ const Value t121795[] = {Value(0.0), Value(60.0)}; invoke(t121794, NM(74), SITE(77679), t121795, uint32_t(2)); }); }))}; call(global(NM(1616), SITE(77678)), undefined, t121793, uint32_t(1)); })};
}
Value p_58094 = construct(global(NM(274), SITE(77680)), nullptr, uint32_t(0)); double n3_58095 = ({ const double t121796 = num(element(m3_58093, 6.0)); truthy(t121796) ? t121796 : 1.0; }); Value B14_58096 = listed({Value(1000000000.0), Value(1000000000.0), Value((-1000000000.0)), Value((-1000000000.0))}); Value P15_58097 = Value(array());
Box* ox_58098 = box(Value(0.0)); Box* oy_58099 = box(Value(0.0));
Value q2_58101 = made(SHAPE(36), {Value(function(w8641, "moveTo", 2, {Value(reinterpret_cast<uint64_t>(ox_58098), 0), Value(reinterpret_cast<uint64_t>(oy_58099), 0), p_58094, B14_58096, P15_58097}, 0)), Value(function(w8642, "lineTo", 2, {Value(reinterpret_cast<uint64_t>(ox_58098), 0), Value(reinterpret_cast<uint64_t>(oy_58099), 0), p_58094, B14_58096, P15_58097}, 0)), Value(function(w8643, "bezierCurveTo", 6, {Value(reinterpret_cast<uint64_t>(ox_58098), 0), Value(reinterpret_cast<uint64_t>(oy_58099), 0), p_58094, B14_58096, P15_58097}, 0)), Value(function(w8644, "closePath", 0, {p_58094}, 0)), Value(function(w8645, "arc", 6, {Value(reinterpret_cast<uint64_t>(ox_58098), 0), Value(reinterpret_cast<uint64_t>(oy_58099), 0), p_58094, B14_58096, P15_58097}, 0))});
{ double i_58133 = 0.0;
for (; (i_58133 < n3_58095); (i_58133 = (i_58133 + 1.0))) {
{
(void)(ox_58098->v = Value(({ double t121799 = i_58133; (t121799 * ({ const double t121798 = num(element(m3_58093, 7.0)); truthy(t121798) ? t121798 : 0.0; })); })));
(void)(oy_58099->v = Value(({ double t121801 = i_58133; (t121801 * ({ const double t121800 = num(element(m3_58093, 8.0)); truthy(t121800) ? t121800 : 0.0; })); })));
(void)f239(q2_58101, element(m3_58093, 9.0), ax2_58090, undefined);
}
} }
double w_58102 = ({ const double t121802 = num(element(m3_58093, 4.0)); truthy(t121802) ? t121802 : 0.0; }); double t_58103 = (({ double t121804 = ({ const double t121803 = num(element(m3_58093, 3.0)); truthy(t121803) ? t121803 : 0.0; }); (t121804 * G.TAU6_678); }) / 360.0); Value U2_58104 = listed({Value((-std::sin(t_58103))), Value(std::cos(t_58103))}); Value H7_58105 = ({ const Value t121805 = P15_58097; ({ const Value t121806[] = {Value(function(w8646, "", 1, {U2_58104}, 2))}; invoke(t121805, NM(16), SITE(77681), t121806, uint32_t(1)); }); }); double h0_58106 = num(({ const Value t121807 = global(NM(14), SITE(77682)); ({ Arr* t121808 = array(1); spread(t121808, H7_58105); const Value t121808r = invoke(t121807, NM(134), SITE(77683), t121808->a, uint32_t(t121808->n)); keep(t121808); t121808r; }); })); double h1_58107 = num(({ const Value t121809 = global(NM(14), SITE(77684)); ({ Arr* t121810 = array(1); spread(t121810, H7_58105); const Value t121810r = invoke(t121809, NM(130), SITE(77685), t121810->a, uint32_t(t121810->n)); keep(t121810); t121810r; }); })); Value a2_58108 = element(P15_58097, 0.0); Value b_58109 = element(P15_58097, ({ double t121811 = (num(lengthOf(P15_58097, SITE(77686))) - 1.0); Jmin(t121811, Jmax(1.0, (Jround((num(lengthOf(P15_58097, SITE(77687))) / n3_58095)) - 1.0))); })); double l_58110 = ({ const double t121815 = ({ double t121814 = ({ Value t121812 = element(b_58109, 0.0); (num(t121812) - num(element(a2_58108, 0.0))); }); Jhypot(t121814, ({ Value t121813 = element(b_58109, 1.0); (num(t121813) - num(element(a2_58108, 1.0))); })); }); truthy(t121815) ? t121815 : 1.0; });
double nx_58111 = ((-({ Value t121816 = element(b_58109, 1.0); (num(t121816) - num(element(a2_58108, 1.0))); })) / l_58110); double ny_58112 = (({ Value t121817 = element(b_58109, 0.0); (num(t121817) - num(element(a2_58108, 0.0))); }) / l_58110);
if (((ny_58112 < (-0.05)) || ((std::fabs(ny_58112) <= 0.05) && (nx_58111 > 0.0)))) {
{
(void)(nx_58111 = (-nx_58111));
(void)(ny_58112 = (-ny_58112));
}
}
return made(SHAPE(1453), {p_58094, Value(w_58102), Value(equal(element(m3_58093, 5.0), TX(246))), Value((equal(element(m3_58093, 1.0), TX(2)) ? 1.0 : num(element(m3_58093, 1.0)))), element(m3_58093, 2.0), (truthy(t_58103) ? listed({Value((num(element(U2_58104, 0.0)) * h1_58107)), Value((num(element(U2_58104, 1.0)) * h1_58107))}) : listed({Value(0.0), element(B14_58096, 3.0)})), (truthy(t_58103) ? listed({Value((num(element(U2_58104, 0.0)) * h0_58106)), Value((num(element(U2_58104, 1.0)) * h0_58106))}) : listed({Value(0.0), element(B14_58096, 1.0)})), listed({Value(nx_58111), Value(ny_58112)}), P15_58097, B14_58096, Value(beside8_58092)});
}
// fit 25986
Value w8743(const Call& c) { (void)c;     Value tube8_58480 = c[0]; Value wheel6_58481 = c[1]; 
for (Walk t123357(listed({Value(0.0), Value(145.0)})); t123357.next();) { Value x_58482 = t123357.now();
{
(void)({ const Value t123358[] = {listed({listed({x_58482, Value(13.0), Value((-37.0)), Value(1.6), Value(1.6)}), listed({x_58482, Value(13.0), Value(37.0), Value(1.6), Value(1.6)})}), TX(6443), Value(6.0)}; call(tube8_58480, undefined, t123358, uint32_t(3)); });
for (Walk t123359(listed({Value((-38.0)), Value(38.0)})); t123359.next();) { Value z_58483 = t123359.now();
{
(void)({ const Value t123360[] = {listed({listed({x_58482, Value(13.0), Value((num(z_58483) - 4.6)), Value(11.4), Value(11.4)}), listed({x_58482, Value(13.0), Value((num(z_58483) - 3.6)), Value(13.0), Value(13.0)}), listed({x_58482, Value(13.0), add(z_58483, Value(3.6)), Value(13.0), Value(13.0)}), listed({x_58482, Value(13.0), add(z_58483, Value(4.6)), Value(11.4), Value(11.4)})}), TX(2710), Value(16.0), Value(1.0), Value(0.04)}; call(tube8_58480, undefined, t123360, uint32_t(5)); });
(void)({ const Value t123361[] = {listed({listed({x_58482, Value(13.0), Value((num(z_58483) - 5.1)), Value(6.4), Value(6.4)}), listed({x_58482, Value(13.0), add(z_58483, Value(5.1)), Value(6.4), Value(6.4)})}), TX(6928), Value(12.0), Value(1.0), Value(0.04)}; call(tube8_58480, undefined, t123361, uint32_t(5)); });
(void)({ const Value t123362[] = {listed({listed({x_58482, Value(13.0), Value((num(z_58483) - 5.8)), Value(1.8), Value(1.8)}), listed({x_58482, Value(13.0), add(z_58483, Value(5.8)), Value(1.8), Value(1.8)})}), TX(6078), Value(6.0), Value(1.0), Value(0.1)}; call(tube8_58480, undefined, t123362, uint32_t(5)); });
}
}
}
}
(void)({ const Value t123363[] = {listed({listed({Value((-35.0)), Value(27.0), Value(0.0), Value(2.4), Value(18.0)}), listed({Value(158.0), Value(30.0), Value(0.0), Value(2.4), Value(18.0)})}), TX(8376), Value(8.0)}; call(tube8_58480, undefined, t123363, uint32_t(3)); });
(void)({ const Value t123364[] = {listed({listed({Value(52.0), Value(40.0), Value(0.0), Value(1.6), Value(17.0)}), listed({Value(34.0), Value(66.0), Value(0.0), Value(1.6), Value(17.0)})}), TX(8376), Value(8.0)}; call(tube8_58480, undefined, t123364, uint32_t(3)); });
(void)({ const Value t123365[] = {listed({Value(78.4), Value(65.4), Value(0.0)}), Value(13.4), Value((-64.0)), TX(376)}; call(wheel6_58481, undefined, t123365, uint32_t(4)); });
return undefined;
}
// bonnet 26838
Value w8776(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58601 = c[0]; 
Value b_58602 = ({ const Value t125183[] = {TX(8756)}; call(G.shut_739, undefined, t125183, uint32_t(1)); });
(void)({ const Value t125184 = P15_58601; ({ const Value t125185[] = {b_58602, Value((-32.0)), Value((-15.0)), listed({listed({Value(0.0), TX(281)}), listed({Value(0.6), TX(120)}), listed({Value(1.0), TX(113)})})}; invoke(t125184, NM(127), SITE(78875), t125185, uint32_t(4)); }); });
(void)({ const Value t125186 = P15_58601; ({ const Value t125187[] = {({ const Value t125188[] = {TX(8757)}; call(G.run2_740, undefined, t125188, uint32_t(1)); }), Value(0.5), TX(123), Value(0.7)}; invoke(t125186, NM(117), SITE(78876), t125187, uint32_t(4)); }); });
(void)({ const Value t125189 = P15_58601; ({ const Value t125190[] = {({ const Value t125191[] = {TX(8758)}; call(G.run2_740, undefined, t125191, uint32_t(1)); }), Value(0.4), TX(123), Value(0.5)}; invoke(t125189, NM(117), SITE(78877), t125190, uint32_t(4)); }); });
(void)({ const Value t125192 = P15_58601; ({ const Value t125193[] = {({ const Value t125194[] = {TX(8759)}; call(G.run2_740, undefined, t125194, uint32_t(1)); }), Value(0.4), TX(123), Value(0.5)}; invoke(t125192, NM(117), SITE(78878), t125193, uint32_t(4)); }); });
return undefined;
}
// draw 27104
Value w8785(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58655 = c[0]; 
Value c2_58656 = listed({Value(38.0), Value(41.0), Value(43.0)});
(void)({ const Value t125705 = P15_58655; ({ const Value t125706[] = {({ const Value t125707[] = {TX(8829)}; call(G.run2_740, undefined, t125707, uint32_t(1)); }), Value(3.2), c2_58656, Value(1.0)}; invoke(t125705, NM(128), SITE(79054), t125706, uint32_t(4)); }); });
(void)({ const Value t125708 = P15_58655; ({ const Value t125709[] = {({ const Value t125710[] = {TX(8830)}; call(G.run2_740, undefined, t125710, uint32_t(1)); }), Value(3.2), c2_58656, Value(1.0)}; invoke(t125708, NM(128), SITE(79055), t125709, uint32_t(4)); }); });
(void)({ const Value t125711 = P15_58655; ({ const Value t125712[] = {({ const Value t125713[] = {TX(8831)}; call(G.run2_740, undefined, t125713, uint32_t(1)); }), Value(0.4), TX(92), Value(0.2)}; invoke(t125711, NM(128), SITE(79056), t125712, uint32_t(4)); }); });
(void)({ const Value t125714[] = {P15_58655, Value(23.4), Value(2.6), c2_58656}; call(G.rim_748, undefined, t125714, uint32_t(4)); });
Value p_58657 = ({ const Value t125715[] = {TX(8832)}; call(G.half_737, undefined, t125715, uint32_t(1)); });
(void)({ const Value t125716 = P15_58655; ({ const Value t125717[] = {p_58657, c2_58656}; invoke(t125716, NM(116), SITE(79057), t125717, uint32_t(2)); }); });
(void)({ const Value t125718 = P15_58655; ({ const Value t125719[] = {p_58657, Value((-7.4)), Value(6.6), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), TX(92), Value(0.16)})})}; invoke(t125718, NM(127), SITE(79058), t125719, uint32_t(4)); }); });
(void)({ const Value t125720 = P15_58655; ({ const Value t125721[] = {p_58657, Value(0.4), TX(70), Value(0.7)}; invoke(t125720, NM(117), SITE(79059), t125721, uint32_t(4)); }); });
(void)({ const Value t125722 = P15_58655; ({ const Value t125723[] = {({ const Value t125724[] = {Value(0.0), Value((-0.4)), Value(4.6), Value(2.6)}; call(G.ov4_741, undefined, t125724, uint32_t(4)); }), Value(0.4), TX(129), Value(0.6)}; invoke(t125722, NM(117), SITE(79060), t125723, uint32_t(4)); }); });
return undefined;
}
// bonnet 28737
Value w8876(const Call& c) { (void)c;     Value P15_59061 = c[0]; 
(void)({ const Value t127619 = P15_59061; ({ const Value t127620[] = {TX(9153), Value((-20.0)), Value((-12.0)), listed({listed({Value(0.0), TX(281)}), listed({Value(0.6), TX(120)}), listed({Value(1.0), TX(113)})})}; invoke(t127619, NM(127), SITE(79792), t127620, uint32_t(4)); }); });
(void)({ const Value t127621 = P15_59061; ({ const Value t127622[] = {TX(9154), Value(0.4), TX(123), Value(0.6)}; invoke(t127621, NM(117), SITE(79793), t127622, uint32_t(4)); }); });
return undefined;
}
// front 28837
Value w8880(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59077 = c[0]; 
Value D11_59078 = ({ const Value t127785[] = {G.F21_820}; call(G.sym_803, undefined, t127785, uint32_t(1)); });
(void)({ const Value t127786 = P15_59077; ({ const Value t127787[] = {Value(76.6), Value(31.75), Value(22.5)}; invoke(t127786, NM(150), SITE(79858), t127787, uint32_t(3)); }); });
(void)({ const Value t127788 = P15_59077; ({ const Value t127789[] = {D11_59078}; invoke(t127788, NM(116), SITE(79859), t127789, uint32_t(1)); }); });
(void)({ const Value t127790[] = {P15_59077, D11_59078, Value(89.6), Value(19.0), Value(144.2)}; call(G.round6_807, undefined, t127790, uint32_t(5)); });
Value W9_59079 = TX(9191);
(void)({ const Value t127791[] = {P15_59077, W9_59079, TX(9192), Value(95.0), Value(136.0)}; call(G.pane3_810, undefined, t127791, uint32_t(5)); });
(void)({ const Value t127792 = P15_59077; ({ const Value t127793[] = {TX(9193), Value(0.9), TX(70), Value(1.0)}; invoke(t127792, NM(117), SITE(79860), t127793, uint32_t(4)); }); });
(void)({ const Value t127794 = P15_59077; ({ const Value t127795[] = {TX(9194), Value(0.9), TX(70), Value(1.0)}; invoke(t127794, NM(117), SITE(79861), t127795, uint32_t(4)); }); });
Value N8_59080 = TX(9195);
(void)({ const Value t127796 = P15_59077; ({ const Value t127797[] = {N8_59080, Value(70.0), Value(97.0), listed({listed({Value(0.0), TX(113), Value(0.7)}), listed({Value(0.4), TX(113), Value(0.3)}), listed({Value(1.0), TX(281), Value(0.16)})})}; invoke(t127796, NM(127), SITE(79862), t127797, uint32_t(4)); }); });
(void)({ const Value t127798 = P15_59077; ({ const Value t127799[] = {TX(9196), Value(0.5), TX(123), Value(0.85)}; invoke(t127798, NM(128), SITE(79863), t127799, uint32_t(4)); }); });
(void)({ const Value t127800 = P15_59077; ({ const Value t127801[] = {TX(9197), Value(1.6), TX(281), Value(0.28)}; invoke(t127800, NM(128), SITE(79864), t127801, uint32_t(4)); }); });
Value G23_59081 = TX(9198);
(void)({ const Value t127802 = P15_59077; ({ const Value t127803[] = {G23_59081, TX(70)}; invoke(t127802, NM(116), SITE(79865), t127803, uint32_t(2)); }); });
{ double x_59085 = (-36.0);
for (; (x_59085 <= 36.0); (void)(x_59085 = (x_59085 + 4.0))) {
(void)({ const Value t127805 = P15_59077; ({ const Value t127806[] = {glue({TX(89), Value((x_59085 - 2.0)), TX(9199), Value((x_59085 - 2.0)), TX(9200)}), Value(0.35), TX(129), Value(0.5)}; invoke(t127805, NM(117), SITE(79866), t127806, uint32_t(4)); }); });
} }
(void)({ const Value t127807 = P15_59077; ({ const Value t127808[] = {TX(9201), Value(0.9), listed({Value(186.0), Value(24.0), Value(28.0)}), Value(1.0)}; invoke(t127807, NM(117), SITE(79867), t127808, uint32_t(4)); }); });
(void)({ const Value t127809 = P15_59077; ({ const Value t127810[] = {G23_59081, Value(0.5), TX(123), Value(0.8)}; invoke(t127809, NM(117), SITE(79868), t127810, uint32_t(4)); }); });
(void)({ const Value t127811 = P15_59077; ({ const Value t127812[] = {({ const Value t127813[] = {Value(0.0), Value(65.2), Value(6.6)}; call(G.ell_805, undefined, t127813, uint32_t(3)); }), TX(70)}; invoke(t127811, NM(116), SITE(79869), t127812, uint32_t(2)); }); });
(void)({ const Value t127814 = P15_59077; ({ const Value t127815[] = {({ const Value t127816[] = {Value(0.0), Value(65.2), Value(5.9)}; call(G.ell_805, undefined, t127816, uint32_t(3)); }), TX(129), Value(0.9)}; invoke(t127814, NM(116), SITE(79870), t127815, uint32_t(3)); }); });
(void)({ const Value t127817 = P15_59077; ({ const Value t127818[] = {({ const Value t127819[] = {Value(0.0), Value(65.2), Value(4.9)}; call(G.ell_805, undefined, t127819, uint32_t(3)); }), TX(70), Value(0.7)}; invoke(t127817, NM(116), SITE(79871), t127818, uint32_t(3)); }); });
(void)({ const Value t127820 = P15_59077; ({ const Value t127821[] = {({ const Value t127822[] = {Value(0.0), Value(65.2), Value(5.8)}; call(G.ell_805, undefined, t127822, uint32_t(3)); }), Value(0.7), TX(152), Value(0.9)}; invoke(t127820, NM(117), SITE(79872), t127821, uint32_t(4)); }); });
Value L5_59082 = TX(9202);
(void)({ const Value t127823 = P15_59077; ({ const Value t127824[] = {L5_59082, TX(70)}; invoke(t127823, NM(129), SITE(79873), t127824, uint32_t(2)); }); });
(void)({ const Value t127825 = P15_59077; ({ const Value t127826[] = {TX(9203), listed({Value(58.0), Value(66.0), Value(72.0)})}; invoke(t127825, NM(129), SITE(79874), t127826, uint32_t(2)); }); });
(void)({ const Value t127827 = P15_59077; ({ const Value t127828[] = {TX(143), TX(9204), TX(149)}; invoke(t127827, NM(133), SITE(79875), t127828, uint32_t(3)); }); });
(void)({ const Value t127829 = P15_59077; ({ const Value t127830[] = {({ const Value t127831[] = {Value(64.4), Value(68.2), Value(5.0)}; call(G.ell_805, undefined, t127831, uint32_t(3)); }), listed({Value(24.0), Value(28.0), Value(32.0)})}; invoke(t127829, NM(129), SITE(79876), t127830, uint32_t(2)); }); });
(void)({ const Value t127832 = P15_59077; ({ const Value t127833[] = {TX(117), ({ const Value t127834[] = {Value(64.4), Value(68.4), Value(3.8)}; call(G.ell_805, undefined, t127834, uint32_t(3)); }), listed({Value(150.0), Value(162.0), Value(170.0)})}; invoke(t127832, NM(133), SITE(79877), t127833, uint32_t(3)); }); });
(void)({ const Value t127835 = P15_59077; ({ const Value t127836[] = {({ const Value t127837[] = {Value(51.0), Value(66.8), Value(3.6)}; call(G.ell_805, undefined, t127837, uint32_t(3)); }), listed({Value(24.0), Value(28.0), Value(32.0)})}; invoke(t127835, NM(129), SITE(79878), t127836, uint32_t(2)); }); });
(void)({ const Value t127838 = P15_59077; ({ const Value t127839[] = {({ const Value t127840[] = {Value(51.0), Value(66.8), Value(2.7)}; call(G.ell_805, undefined, t127840, uint32_t(3)); }), listed({Value(128.0), Value(140.0), Value(148.0)})}; invoke(t127838, NM(129), SITE(79879), t127839, uint32_t(2)); }); });
(void)({ const Value t127841 = P15_59077; ({ const Value t127842[] = {TX(7019), TX(9205), listed({Value(206.0), Value(212.0), Value(208.0)})}; invoke(t127841, NM(133), SITE(79880), t127842, uint32_t(3)); }); });
(void)({ const Value t127843 = P15_59077; ({ const Value t127844[] = {TX(9206), listed({Value(46.0), Value(52.0), Value(57.0)})}; invoke(t127843, NM(129), SITE(79881), t127844, uint32_t(2)); }); });
(void)({ const Value t127845 = P15_59077; ({ const Value t127846[] = {TX(9207), Value(0.8), listed({Value(186.0), Value(24.0), Value(28.0)}), Value(1.0)}; invoke(t127845, NM(128), SITE(79882), t127846, uint32_t(4)); }); });
(void)({ const Value t127847 = P15_59077; ({ const Value t127848[] = {L5_59082, Value(0.5), TX(123), Value(0.8)}; invoke(t127847, NM(128), SITE(79883), t127848, uint32_t(4)); }); });
Value M7_59083 = TX(9208);
(void)({ const Value t127849 = P15_59077; ({ const Value t127850[] = {M7_59083, TX(70)}; invoke(t127849, NM(116), SITE(79884), t127850, uint32_t(2)); }); });
{ double r4_59086 = 0.0;
for (; (r4_59086 < 4.0); (r4_59086 = (r4_59086 + 1.0))) {
{ double x_59087 = ((-36.0) + (Jmod(r4_59086, 2.0) * 2.0));
for (; (x_59087 <= 36.0); (void)(x_59087 = (x_59087 + 4.0))) {
if (({ double t127853 = std::fabs(x_59087); (t127853 < (34.0 + (r4_59086 * 1.6))); })) {
(void)({ const Value t127854 = P15_59077; ({ const Value t127855[] = {glue({TX(89), Value((x_59087 - 1.6)), TX(1), Value((30.4 + (r4_59086 * 3.0))), TX(9209)}), Value(0.35), TX(129), Value(0.5)}; invoke(t127854, NM(117), SITE(79885), t127855, uint32_t(4)); }); });
}
} }
} }
(void)({ const Value t127856 = P15_59077; ({ const Value t127857[] = {M7_59083, Value(0.5), TX(123), Value(0.7)}; invoke(t127856, NM(117), SITE(79886), t127857, uint32_t(4)); }); });
Value F6_59084 = TX(9210);
(void)({ const Value t127858 = P15_59077; ({ const Value t127859[] = {F6_59084, TX(70)}; invoke(t127858, NM(129), SITE(79887), t127859, uint32_t(2)); }); });
for (Walk t127860(listed({listed({Value(38.6), Value(53.0), Value(78.8)}), listed({Value(34.0), Value(48.0), Value(77.6)}), listed({Value(29.8), Value(45.0), Value(76.2)})})); t127860.next();) { const Value t127861 = listOf(t127860.now()); Value y_59088 = element(t127861, 0.0); Value x_59089 = element(t127861, 1.0); Value q2_59090 = element(t127861, 2.0);
{
(void)({ const Value t127862 = P15_59077; ({ const Value t127863[] = {glue({TX(89), q2_59090, TX(1), add(y_59088, Value(0.6)), TX(9211), add(y_59088, Value(0.4)), TX(9212), Value((num(y_59088) - 0.4)), TX(67), x_59089, TX(1), Value((num(y_59088) - 1.6)), TX(9213), Value((num(y_59088) - 1.6)), TX(9214), Value((num(y_59088) - 1.8)), TX(67), Value((num(q2_59090) - 0.5)), TX(1), Value((num(y_59088) - 1.4)), TX(91)}), TX(119)}; invoke(t127862, NM(129), SITE(79888), t127863, uint32_t(2)); }); });
(void)({ const Value t127864 = P15_59077; ({ const Value t127865[] = {glue({TX(89), Value((num(q2_59090) - 0.2)), TX(1), add(y_59088, Value(0.5)), TX(9211), add(y_59088, Value(0.3)), TX(9212), Value((num(y_59088) - 0.5)), TX(67), x_59089, TX(1), Value((num(y_59088) - 1.6))}), Value(0.5), TX(129), Value(0.8)}; invoke(t127864, NM(128), SITE(79889), t127865, uint32_t(4)); }); });
}
}
(void)({ const Value t127866 = P15_59077; ({ const Value t127867[] = {F6_59084, Value(0.45), TX(123), Value(0.6)}; invoke(t127866, NM(128), SITE(79890), t127867, uint32_t(4)); }); });
(void)({ const Value t127868 = P15_59077; ({ const Value t127869[] = {TX(9215), Value(44.0), Value(54.0), listed({listed({Value(0.0), TX(281), Value(0.3)}), listed({Value(1.0), TX(281), Value(0.0)})})}; invoke(t127868, NM(127), SITE(79891), t127869, uint32_t(4)); }); });
(void)({ const Value t127870 = P15_59077; ({ const Value t127871[] = {Value(0.0), Value(49.4), Value(31.0), Value(14.0)}; invoke(t127870, NM(136), SITE(79892), t127871, uint32_t(4)); }); });
(void)({ const Value t127872 = P15_59077; ({ const Value t127873[] = {TX(9216), TX(70)}; invoke(t127872, NM(116), SITE(79893), t127873, uint32_t(2)); }); });
(void)({ const Value t127874 = P15_59077; ({ const Value t127875[] = {TX(9217), Value(0.4), TX(123), Value(0.5)}; invoke(t127874, NM(128), SITE(79894), t127875, uint32_t(4)); }); });
(void)({ const Value t127876 = P15_59077; ({ const Value t127877[] = {TX(9218), Value(0.4), TX(123), Value(0.35)}; invoke(t127876, NM(128), SITE(79895), t127877, uint32_t(4)); }); });
return undefined;
}
// function 33636
Value w9081(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_60325 = c.fn->held_()[0];   
Value b_60326 = ({ const Value t136129[] = {TX(10850)}; call(G.shut_739, undefined, t136129, uint32_t(1)); });
(void)({ const Value t136130 = P15_60325; ({ const Value t136131[] = {b_60326, Value((-30.0)), Value((-15.0)), listed({listed({Value(0.0), TX(281)}), listed({Value(0.6), TX(120)}), listed({Value(1.0), TX(113)})})}; invoke(t136130, NM(127), SITE(83097), t136131, uint32_t(4)); }); });
(void)({ const Value t136132 = P15_60325; ({ const Value t136133[] = {({ const Value t136134[] = {TX(10851)}; call(G.run2_740, undefined, t136134, uint32_t(1)); }), Value(0.5), TX(123), Value(0.7)}; invoke(t136132, NM(117), SITE(83098), t136133, uint32_t(4)); }); });
(void)({ const Value t136135 = P15_60325; ({ const Value t136136[] = {({ const Value t136137[] = {TX(10852)}; call(G.run2_740, undefined, t136137, uint32_t(1)); }), Value(0.4), TX(123), Value(0.5)}; invoke(t136135, NM(117), SITE(83099), t136136, uint32_t(4)); }); });
(void)({ const Value t136138 = P15_60325; ({ const Value t136139[] = {({ const Value t136140[] = {TX(10853)}; call(G.run2_740, undefined, t136140, uint32_t(1)); }), Value(0.4), TX(123), Value(0.5)}; invoke(t136138, NM(117), SITE(83100), t136139, uint32_t(4)); }); });
return undefined;
}
// draw 35278
Value w9168(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60885 = c[0]; Value L5_60886 = c[1]; Value X_60887 = c[2]; 
const Value t139253 = listOf(({ const Value t139252[] = {P15_60885, L5_60886, X_60887, made(SHAPE(1487), {Value(0.86), Value(0.8), Value(8.0), Value(8.0), Value(4.0), Value(0.7), Value(0.5), Value(0.1), Value(0.42)})}; call(G.plain_938, undefined, t139252, uint32_t(4)); })); Value x_60888 = element(t139253, 0.0); Value y_60889 = element(t139253, 1.0);
(void)({ const Value t139254[] = {P15_60885, Value((num(x_60888) * 0.7)), Value((num(x_60888) * 0.5)), Value(0.0), Value((num(y_60889) - 2.0)), Value(1.0), Value(7.0)}; call(G.swell_923, undefined, t139254, uint32_t(7)); });
(void)({ const Value t139255[] = {P15_60885, ({ const Value t139256[] = {Value((num(x_60888) * 0.9)), Value(0.0), Value((num(x_60888) * 0.86)), Value((num(y_60889) - 12.0))}; call(G.two3_935, undefined, t139256, uint32_t(4)); }), Value(0.18)}; call(G.fold_928, undefined, t139255, uint32_t(3)); });
return undefined;
}
// draw 35505
Value w9198(const Call& c) { Globals& G = *now_; (void)c;     Value P15_61046 = c[0]; Value L5_61047 = c[1]; Value X_61048 = c[2]; 
Value q2_61049 = ({ const Value t139609[] = {Value((num(L5_61047) * 0.5))}; call(X_61048, undefined, t139609, uint32_t(1)); }); Value y_61050 = ({ const Value t139610 = get(get(P15_61046, NM(171), SITE(84170)), NM(417), SITE(84171)); truthy(t139610) ? t139610 : listed({Value(232.0), Value(196.0), Value(28.0)}); });
(void)({ const Value t139611 = P15_61046; ({ const Value t139612[] = {({ const Value t139613[] = {Value(((-num(q2_61049)) * 0.13)), Value((num(L5_61047) * 0.02)), Value((num(q2_61049) * 0.13)), Value((num(L5_61047) * 0.97)), Value(0.0)}; call(G.box6_932, undefined, t139613, uint32_t(5)); }), y_61050}; invoke(t139611, NM(116), SITE(84172), t139612, uint32_t(2)); }); });
(void)({ const Value t139614 = P15_61046; ({ const Value t139615[] = {({ const Value t139616[] = {Value(((-num(q2_61049)) * 0.48)), Value((num(L5_61047) * 0.6)), Value((num(q2_61049) * 0.48)), Value((num(L5_61047) * 0.84)), Value((num(q2_61049) * 0.44))}; call(G.box6_932, undefined, t139616, uint32_t(5)); }), listed({Value(226.0), Value(229.0), Value(229.0)})}; invoke(t139614, NM(116), SITE(84173), t139615, uint32_t(2)); }); });
(void)({ const Value t139617 = P15_61046; ({ const Value t139618[] = {({ const Value t139619[] = {Value(((-num(q2_61049)) * 0.07)), Value((num(L5_61047) * 0.2)), Value((num(q2_61049) * 0.07)), Value((num(L5_61047) * 0.235)), Value(1.0)}; call(G.box6_932, undefined, t139619, uint32_t(5)); }), TX(70)}; invoke(t139617, NM(116), SITE(84174), t139618, uint32_t(2)); }); });
(void)({ const Value t139620 = P15_61046; ({ const Value t139621[] = {glue({TX(89), ({ const Value t139622[] = {Value(((-num(q2_61049)) * 0.9))}; call(G.N3_922, undefined, t139622, uint32_t(1)); }), TX(1), ({ const Value t139623[] = {Value((num(L5_61047) * 0.34))}; call(G.N3_922, undefined, t139623, uint32_t(1)); }), TX(69), ({ const Value t139624[] = {Value((num(q2_61049) * 0.9))}; call(G.N3_922, undefined, t139624, uint32_t(1)); }), TX(1), ({ const Value t139625[] = {Value((num(L5_61047) * 0.34))}; call(G.N3_922, undefined, t139625, uint32_t(1)); })}), Value(0.4), TX(70), Value(0.5)}; invoke(t139620, NM(117), SITE(84175), t139621, uint32_t(4)); }); });
return undefined;
}
// door 35906
Value w9272(const Call& c) { Globals& G = *now_; (void)c;     Value D11_61412 = c[0]; 
(void)({ const Value t140342 = D11_61412; ({ const Value t140343[] = {TX(11343), Value(0.4), TX(70), Value(0.7)}; invoke(t140342, NM(117), SITE(84505), t140343, uint32_t(4)); }); });
(void)({ const Value t140344 = D11_61412; ({ const Value t140345[] = {({ const Value t140346 = D11_61412; ({ const Value t140347[] = {Value(14.0), Value(8.4), Value(27.0), Value(14.4), Value(2.9)}; invoke(t140346, NM(476), SITE(84506), t140347, uint32_t(5)); }); }), TX(70)}; invoke(t140344, NM(116), SITE(84507), t140345, uint32_t(2)); }); });
(void)({ const Value t140348 = D11_61412; ({ const Value t140349[] = {({ const Value t140350 = D11_61412; ({ const Value t140351[] = {Value(14.0), Value(8.4), Value(27.0), Value(14.4), Value(2.9)}; invoke(t140350, NM(476), SITE(84508), t140351, uint32_t(5)); }); }), Value(0.35), listed({Value(96.0), Value(100.0), Value(103.0)}), Value(0.6)}; invoke(t140348, NM(48), SITE(84509), t140349, uint32_t(4)); }); });
(void)({ const Value t140352 = D11_61412; ({ const Value t140353[] = {({ const Value t140354 = D11_61412; ({ const Value t140355[] = {Value(15.6), Value(9.8), Value(23.0), Value(12.8), Value(1.4)}; invoke(t140354, NM(476), SITE(84510), t140355, uint32_t(5)); }); }), TX(116), Value(0.85), Value(1.2)}; invoke(t140352, NM(116), SITE(84511), t140353, uint32_t(4)); }); });
(void)({ const Value t140356 = D11_61412; ({ const Value t140357[] = {({ const Value t140358 = D11_61412; ({ const Value t140359[] = {Value(23.8), Value(10.4), Value(25.8), Value(12.6), Value(0.6)}; invoke(t140358, NM(476), SITE(84512), t140359, uint32_t(5)); }); }), TX(59), Value(0.8), Value(1.2)}; invoke(t140356, NM(116), SITE(84513), t140357, uint32_t(4)); }); });
(void)({ const Value t140360 = D11_61412; ({ const Value t140361[] = {TX(11344), Value(2.8), listed({Value(18.0), Value(20.0), Value(21.0)}), Value(1.0), Value(5.0)}; invoke(t140360, NM(117), SITE(84514), t140361, uint32_t(5)); }); });
(void)({ const Value t140362 = D11_61412; ({ const Value t140363[] = {TX(11345), Value(0.5), listed({Value(104.0), Value(108.0), Value(111.0)}), Value(0.7), Value(5.0)}; invoke(t140362, NM(117), SITE(84515), t140363, uint32_t(5)); }); });
(void)({ const Value t140364 = D11_61412; ({ const Value t140365[] = {TX(11346), Value(0.4), TX(70), Value(0.7)}; invoke(t140364, NM(48), SITE(84516), t140365, uint32_t(4)); }); });
(void)({ const Value t140366[] = {D11_61412, Value(2.4), Value(31.0), Value(6.0)}; call(G.speaker_952, undefined, t140366, uint32_t(4)); });
return undefined;
}
// constructor 37479
Value w9358(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_61694 = c[0]; const Value t142120 = listOf(c[1]); Value B14_61695 = element(t142120, 0.0); Value T6_61696 = element(t142120, 1.0); Value G23_61697 = element(t142120, 2.0); Value steep3_61698 = element(t142120, 3.0); Value W9_61699 = element(t142120, 4.0); 
Value C7_61700 = get(element(G.ENDS_940, i_61694), NM(1578), SITE(85345)); Value S44_61701 = element(G.SIDES_971, i_61694); double s2_61702 = (equal(get(C7_61700, NM(271), SITE(85346)), TX(9)) ? 1.0 : (-1.0)); Value n3_61703 = get(S44_61701, NM(450), SITE(85347)); Value f3_61704 = ((!truthy(get(S44_61701, NM(57), SITE(85350))) || equal(get(S44_61701, NM(57), SITE(85351)), TX(472))) ? (truthy(get(S44_61701, NM(57), SITE(85348))) ? n3_61703 : made(SHAPE(1506), {listed({Value(71.0), Value((-22.0))}), listed({Value(98.0), Value(24.0)})})) : get(S44_61701, NM(57), SITE(85349)));
(void)({ const Value t142121 = i_61694; set(self, NM(1141), t142121, SITE(85352)); t142121; });
(void)({ const double t142122 = s2_61702; set(self, NM(103), Value(t142122), SITE(85353)); t142122; });
(void)({ const Value t142123 = B14_61695; set(self, NM(365), t142123, SITE(85354)); t142123; });
(void)({ const Value t142124 = T6_61696; set(self, NM(790), t142124, SITE(85355)); t142124; });
(void)({ const Value t142125 = G23_61697; set(self, NM(703), t142125, SITE(85356)); t142125; });
(void)({ const double t142126 = std::sin((num(steep3_61698) * G.RAD2_974)); set(self, NM(2062), Value(t142126), SITE(85357)); t142126; });
(void)({ const double t142127 = std::cos((num(steep3_61698) * G.RAD2_974)); set(self, NM(2907), Value(t142127), SITE(85358)); t142127; });
Value edge8_61705 = Value(function(w9359, "edge8", 2, {}, 2)); double y02_61706 = (num(({ Value t142128 = element(get(n3_61703, NM(191), SITE(85359)), 1.0); add(t142128, element(get(f3_61704, NM(191), SITE(85360)), 1.0)); })) / 2.0);
(void)({ const double t142129 = y02_61706; set(self, NM(368), Value(t142129), SITE(85361)); t142129; });
(void)({ const Value t142130 = Value(function(w9360, "", 1, {Value(s2_61702), edge8_61705, n3_61703}, 2)); set(self, NM(450), t142130, SITE(85362)); t142130; });
(void)({ const Value t142131 = Value(function(w9361, "", 1, {Value(s2_61702), edge8_61705, f3_61704}, 2)); set(self, NM(57), t142131, SITE(85363)); t142131; });
Value P15_61707 = listed({listed({Value(((-num(B14_61695)) / 2.0)), Value(0.0)}), listed({Value((num(B14_61695) / 2.0)), Value(0.0)}), listed({Value((num(T6_61696) / 2.0)), G23_61697}), listed({Value(((-num(T6_61696)) / 2.0)), G23_61697})}); Value Q6_61708 = listed({listed({({ const Value t142132 = self; ({ const Value t142133[] = {Value(y02_61706)}; invoke(t142132, NM(450), SITE(85364), t142133, uint32_t(1)); }); }), Value(y02_61706)}), listed({({ const Value t142134 = self; ({ const Value t142135[] = {Value(y02_61706)}; invoke(t142134, NM(57), SITE(85365), t142135, uint32_t(1)); }); }), Value(y02_61706)}), listed({({ const Value t142136 = self; ({ const Value t142137[] = {Value(G.HEAD_975)}; invoke(t142136, NM(57), SITE(85366), t142137, uint32_t(1)); }); }), Value(G.HEAD_975)}), listed({({ const Value t142138 = self; ({ const Value t142139[] = {Value(G.HEAD_975)}; invoke(t142138, NM(450), SITE(85367), t142139, uint32_t(1)); }); }), Value(G.HEAD_975)})});
(void)({ const Value t142141 = ({ const Value t142140[] = {P15_61707, Q6_61708}; call(G.lay_979, undefined, t142140, uint32_t(2)); }); set(self, NM(542), t142141, SITE(85368)); t142141; });
(void)({ const Value t142143 = ({ const Value t142142[] = {Q6_61708, P15_61707}; call(G.lay_979, undefined, t142142, uint32_t(2)); }); set(self, NM(1298), t142143, SITE(85369)); t142143; });
(void)({ const double t142145 = ({ const double t142144 = 1.0; set(self, NM(2908), Value(t142144), SITE(85370)); t142144; }); set(self, NM(2909), Value(t142145), SITE(85371)); t142145; });
(void)({ const double t142147 = ({ const double t142146 = 0.0; set(self, NM(560), Value(t142146), SITE(85372)); t142146; }); set(self, NM(477), Value(t142147), SITE(85373)); t142147; });
Value X_61709 = Value(array()); double lo_61710 = ({ Value t142148 = element(element(Q6_61708, 0.0), 0.0); Jmin(num(t142148), num(element(element(Q6_61708, 1.0), 0.0))); }); double hi_61711 = ({ Value t142149 = element(element(Q6_61708, 0.0), 0.0); Jmax(num(t142149), num(element(element(Q6_61708, 1.0), 0.0))); });
{ double x_61719 = lo_61710;
for (; (x_61719 < hi_61711); (void)(x_61719 = (x_61719 + 2.0))) {
(void)({ const Value t142151 = X_61709; ({ const Value t142152[] = {listed({Value(x_61719), ({ const Value t142153 = self; ({ const Value t142154[] = {Value(x_61719)}; invoke(t142153, NM(796), SITE(85374), t142154, uint32_t(1)); }); })})}; invoke(t142151, NM(2), SITE(85375), t142152, uint32_t(1)); }); });
} }
(void)({ const Value t142155 = X_61709; ({ const Value t142156[] = {listed({Value(hi_61711), ({ const Value t142157 = self; ({ const Value t142158[] = {Value(hi_61711)}; invoke(t142157, NM(796), SITE(85376), t142158, uint32_t(1)); }); })})}; invoke(t142155, NM(2), SITE(85377), t142156, uint32_t(1)); }); });
(void)({ const Value t142160 = ({ Arr* t142159 = array(2); spread(t142159, X_61709); spread(t142159, ((s2_61702 < 0.0) ? listed({element(Q6_61708, 2.0), element(Q6_61708, 3.0)}) : listed({element(Q6_61708, 3.0), element(Q6_61708, 2.0)}))); Value{t142159}; }); set(self, NM(192), t142160, SITE(85378)); t142160; });
(void)({ const Value t142163 = ({ const Value t142161 = self; ({ const Value t142162[] = {W9_61699}; invoke(t142161, NM(1961), SITE(85379), t142162, uint32_t(1)); }); }); set(self, NM(257), t142163, SITE(85380)); t142163; });
return self;
}
// fit 37534
Value w9368(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value W9_61746 = c[0]; 
const Value t142202 = self; needObject(t142202); Value B14_61747 = get(t142202, NM(365), SITE(85400)); Value G23_61748 = get(t142202, NM(703), SITE(85401)); Value L5_61749 = Value(array()); Value put7_61750 = Value(function(w9369, "put7", 3, {G23_61748, L5_61749, self}, 2));
if (equal(get(W9_61746, NM(126), SITE(85402)), Value(1.0))) {
(void)({ const Value t142203[] = {get(W9_61746, NM(125), SITE(85403)), get(W9_61746, NM(550), SITE(85404)), W9_61746}; call(put7_61750, undefined, t142203, uint32_t(3)); });
} else {
if (equal(get(W9_61746, NM(126), SITE(85405)), Value(3.0))) {
for (Walk t142204(listed({Value((-1.0)), Value(0.0), Value(1.0)})); t142204.next();) { Value k_61763 = t142204.now();
(void)({ const Value t142205[] = {Value((((num(k_61763) * num(B14_61747)) * 0.29) - 9.0)), get(W9_61746, NM(550), SITE(85406)), W9_61746}; call(put7_61750, undefined, t142205, uint32_t(3)); });
}
} else {
if (truthy(get(W9_61746, NM(20), SITE(85407)))) {
{
(void)({ const Value t142206[] = {Value((((-num(B14_61747)) / 2.0) + 26.0)), get(W9_61746, NM(550), SITE(85408)), W9_61746}; call(put7_61750, undefined, t142206, uint32_t(3)); });
(void)({ const Value t142207[] = {Value(42.0), get(W9_61746, NM(124), SITE(85409)), W9_61746}; call(put7_61750, undefined, t142207, uint32_t(3)); });
}
} else {
{
double u_61764 = (((-num(B14_61747)) / 2.0) + 17.0); double r4_61765 = (num(get(W9_61746, NM(124), SITE(85410))) * 1.27);
(void)({ const Value t142208[] = {Value(u_61764), get(W9_61746, NM(550), SITE(85411)), W9_61746}; call(put7_61750, undefined, t142208, uint32_t(3)); });
(void)({ const Value t142209[] = {Value(({ double t142210 = (u_61764 + (num(B14_61747) * 0.48)); Jmin(t142210, (((num(B14_61747) / 2.0) - 4.0) - r4_61765)); })), get(W9_61746, NM(124), SITE(85412)), ({ Obj* t142211 = object(2); copyInto(t142211, W9_61746); t142211->put(NM(2745), Value(Jmin(112.0, ({ Value t142212 = get(element(L5_61749, 0.0), NM(2745), SITE(85413)); (num(t142212) / G.RAD2_974); })))); Value{t142211}; })}; call(put7_61750, undefined, t142209, uint32_t(3)); });
}
}
}
}
if (truthy(get(W9_61746, NM(12), SITE(85414)))) {
for (Walk t142213(L5_61749); t142213.next();) { Value q2_61766 = t142213.now();
{
(void)({ const double t142214 = (-num(get(q2_61766, NM(125), SITE(85415)))); set(q2_61766, NM(125), Value(t142214), SITE(85416)); t142214; });
Value a2_61767 = get(q2_61766, NM(2744), SITE(85417));
(void)({ const double t142215 = (M_PI - num(a2_61767)); set(q2_61766, NM(2744), Value(t142215), SITE(85418)); t142215; });
(void)({ const double t142216 = (M_PI - num(get(q2_61766, NM(2745), SITE(85419)))); set(q2_61766, NM(2745), Value(t142216), SITE(85420)); t142216; });
}
}
}
return L5_61749;
}
// mark 37650
Value w9395(const Call& c) { (void)c;     Value c2_61813 = c[0]; 
return Value(((((((((less(c2_61813, Value(3633.0), 3) && less(c2_61813, Value(3642.0), 2)) && !equal(c2_61813, Value(3634.0))) && !equal(c2_61813, Value(3635.0))) || (less(c2_61813, Value(3655.0), 3) && less(c2_61813, Value(3662.0), 2))) || (less(c2_61813, Value(6068.0), 3) && less(c2_61813, Value(6099.0), 2))) || (less(c2_61813, Value(4141.0), 3) && less(c2_61813, Value(4144.0), 2))) || ((less(c2_61813, Value(4146.0), 3) && less(c2_61813, Value(4158.0), 2)) && !equal(c2_61813, Value(4152.0)))) || (((less(c2_61813, Value(2364.0), 3) && less(c2_61813, Value(2381.0), 2)) && !equal(c2_61813, Value(2366.0))) && !equal(c2_61813, Value(2368.0)))));
}
// function 38642
Value w9475(const Call& c) { (void)c;     Value p2_62092 = c[0]; Value q2_62093 = c[1]; 
return Value(({ Value t142786 = get(p2_62092, NM(550), SITE(85817)); (num(t142786) - num(get(q2_62093, NM(550), SITE(85818)))); }));
}
// constructor 38907
Value w9514(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t143137 = construct(global(NM(679), SITE(86121)), nullptr, uint32_t(0)); set(self, NM(302), t143137, SITE(86122)); t143137; });
(void)({ const double t143138 = 0.0; set(self, NM(2647), Value(t143138), SITE(86123)); t143138; });
(void)({ const double t143139 = 0.0; set(self, NM(126), Value(t143139), SITE(86124)); t143139; });
return self;
}
// schnucken 41044
Value w9639(const Call& c) { (void)c;     Value K2_62991 = c[0]; Value q2_62992 = c[1]; Value T6_62993 = c[2]; 
(void)({ const Value t144533 = K2_62991; ({ const Value t144534[] = {q2_62992, TX(1685), made(SHAPE(1524), {Value((11.0 + double(i32((num(({ const Value t144535 = T6_62993; ({ const Value t144536[] = {Value(2.0)}; invoke(t144535, NM(61), SITE(87140), t144536, uint32_t(1)); }); })) * 9.0)) | i32(0.0)))), Value(17.0), listed({listed({TX(11602), TX(11603)}), listed({TX(11604), TX(11605)}), listed({TX(11606), TX(11603)})})})}; invoke(t144533, NM(1575), SITE(87141), t144534, uint32_t(3)); }); });
if (less(get(get(K2_62991, NM(207), SITE(87142)), NM(630), SITE(87143)), Value((-3.0)), 1)) {
{
Value X_62994 = ({ Value t144539 = add(get(T6_62993, NM(477), SITE(87144)), Value(21.0)); add(t144539, Value((4.0 * num(({ const Value t144537 = T6_62993; ({ const Value t144538[] = {Value(3.0)}; invoke(t144537, NM(61), SITE(87145), t144538, uint32_t(1)); }); }))))); });
(void)({ const Value t144540 = K2_62991; ({ const Value t144541[] = {X_62994, get(T6_62993, NM(493), SITE(87146)), made(SHAPE(1525), {TX(11607), TX(11608), TX(1190), TX(374), Value(2.0), TX(11609), TX(1389), TX(500), Value((-1.0))})}; invoke(t144540, NM(505), SITE(87147), t144541, uint32_t(3)); }); });
(void)({ const Value t144542 = K2_62991; ({ const Value t144543[] = {TX(966), Value(({ double t144545 = (num(X_62994) - 3.0); (t144545 - (9.0 * (0.5 + (0.5 * std::sin(num(({ double t144544 = (num(get(K2_62991, NM(502), SITE(87148))) * 0.07); add(Value(t144544), get(q2_62992, NM(495), SITE(87149))); }))))))); })), get(T6_62993, NM(493), SITE(87150)), made(SHAPE(1526), {TX(11610), Value((num(get(K2_62991, NM(502), SITE(87151))) * 3.0))})}; invoke(t144542, NM(1156), SITE(87152), t144543, uint32_t(4)); }); });
}
}
return undefined;
}
// draw 41304
Value w9664(const Call& c) { Globals& G = *now_; (void)c;     Value P15_63129 = c[0]; Value r4_63130 = c[1]; Value s2_63131 = c[2]; 
Value q2_63132 = (less(({ const Value t144954[] = {Value(1.0)}; call(r4_63130, undefined, t144954, uint32_t(1)); }), Value(0.5), 0) ? G.WHITEWASH_1212 : G.SAND_1209);
(void)({ const Value t144955 = P15_63129; ({ const Value t144956[] = {Value(1.0), Value((-2.0)), Value(21.0), Value(11.0), q2_63132}; invoke(t144955, NM(476), SITE(87339), t144956, uint32_t(5)); }); });
(void)({ const Value t144957 = P15_63129; ({ const Value t144958[] = {listed({listed({Value(0.4), Value(8.7)}), listed({Value(1.6), Value(18.6)}), listed({Value(20.4), Value(18.6)}), listed({Value(22.6), Value(8.7)})}), ({ const Value t144959 = P15_63129; ({ const Value t144960[] = {G.TILE2_1216}; invoke(t144959, NM(565), SITE(87340), t144960, uint32_t(1)); }); })}; invoke(t144957, NM(562), SITE(87341), t144958, uint32_t(2)); }); });
(void)({ const Value t144961[] = {P15_63129, ({ const Value t144962 = global(NM(122), SITE(87342)); ({ const Value t144963[] = {made(SHAPE(6), {Value(4.0)}), Value(function(w9665, "", 2, {}, 2))}; invoke(t144962, NM(123), SITE(87343), t144963, uint32_t(2)); }); }), G.DARK4_1225}; call(G.gothic_1224, undefined, t144961, uint32_t(3)); });
(void)({ const Value t144964[] = {P15_63129, Value(3.7), Value(2.4), Value(4.0), Value(4.8), Value(1.6), Value(4.0), s2_63131, Value(0.3)}; call(G.win_1219, undefined, t144964, uint32_t(9)); });
(void)({ const Value t144965 = P15_63129; ({ const Value t144966[] = {listed({listed({Value(21.2), Value(7.6)}), listed({Value(21.2), Value((-2.0))}), listed({Value(25.0), Value((-2.0))}), listed({Value(25.0), Value(4.6)}), listed({Value(23.0), Value(6.6)})}), q2_63132}; invoke(t144965, NM(562), SITE(87344), t144966, uint32_t(2)); }); });
(void)({ const Value t144967 = P15_63129; ({ const Value t144968[] = {listed({listed({Value(20.8), Value(7.4)}), listed({Value(22.8), Value(7.2)}), listed({Value(25.4), Value(4.6)}), listed({Value(25.4), Value(4.2)}), listed({Value(21.0), Value(7.0)})}), ({ const Value t144969 = P15_63129; ({ const Value t144970[] = {G.TILE2_1216}; invoke(t144969, NM(565), SITE(87345), t144970, uint32_t(1)); }); })}; invoke(t144967, NM(562), SITE(87346), t144968, uint32_t(2)); }); });
(void)({ const Value t144971 = P15_63129; ({ const Value t144972[] = {Value(22.4), Value((-2.0)), Value(1.5), Value(2.6), listed({Value(92.0), Value(66.0), Value(48.0)})}; invoke(t144971, NM(476), SITE(87347), t144972, uint32_t(5)); }); });
(void)({ const Value t144973 = P15_63129; ({ const Value t144974[] = {Value(3.4), Value(17.0), Value(2.8), Value(5.0), listed({Value(96.0), Value(100.0), Value(106.0)})}; invoke(t144973, NM(476), SITE(87348), t144974, uint32_t(5)); }); });
(void)({ const Value t144975[] = {P15_63129, Value(3.4), Value(21.8), Value(2.8), Value(7.6), G.SLATE2_1215, Value(0.3)}; call(G.tri_1218, undefined, t144975, uint32_t(7)); });
(void)({ const Value t144976[] = {P15_63129, Value(4.8), Value(29.2), Value(1.8)}; call(G.cross2_1220, undefined, t144976, uint32_t(4)); });
return undefined;
}
// function 42156
Value w9765(const Call& c) { Globals& G = *now_; (void)c;      
return ({ Value t146052 = ({ const Value t146050 = G.FLYING_1288; ({ const Value t146051[] = {Value(15.7)}; invoke(t146050, NM(140), SITE(88077), t146051, uint32_t(1)); }); }); add(t146052, get(G.FLYING_1288, NM(174), SITE(88078))); });
}
// fences 43396
Value w9905(const Call& c) { (void)c;     Value K2_64304 = c[0]; Value i_64305 = c[1]; Value T6_64306 = c[2]; 
const Value t147977 = K2_64304; needObject(t147977); Value c2_64307 = get(t147977, NM(186), SITE(89321)); const Value t147978 = T6_64306; needObject(t147978); Value m3_64308 = get(t147978, NM(302), SITE(89322)); Value X_64309 = get(t147978, NM(477), SITE(89323)); Value y_64310 = get(t147978, NM(8), SITE(89324)); double W9_64311 = 210.0;
(void)({ const Value t147979 = c2_64307; invoke(t147979, NM(119), SITE(89325), nullptr, uint32_t(0)); });
{ double e_64314 = 0.0;
for (; (e_64314 <= 30.0); (e_64314 = (e_64314 + 1.0))) {
{
double u_64315 = ((e_64314 / 15.0) - 1.0);
(void)({ const Value t147981 = c2_64307; ({ const Value t147982[] = {add(X_64309, Value(((u_64315 * W9_64311) * num(m3_64308)))), Value((num(y_64310) - ((f9906(u_64315, i_64305) - 2.0) * num(m3_64308))))}; invoke(t147981, NM(276), SITE(89326), t147982, uint32_t(2)); }); });
}
} }
(void)({ const Value t147983 = c2_64307; ({ const Value t147984[] = {add(X_64309, Value((W9_64311 * num(m3_64308)))), add(y_64310, Value((12.0 * num(m3_64308))))}; invoke(t147983, NM(276), SITE(89327), t147984, uint32_t(2)); }); });
(void)({ const Value t147985 = c2_64307; ({ const Value t147986[] = {Value((num(X_64309) - (W9_64311 * num(m3_64308)))), add(y_64310, Value((12.0 * num(m3_64308))))}; invoke(t147985, NM(276), SITE(89328), t147986, uint32_t(2)); }); });
(void)({ const Value t147987 = c2_64307; invoke(t147987, NM(277), SITE(89329), nullptr, uint32_t(0)); });
(void)({ const Value t147992 = ({ const Value t147988 = K2_64304; ({ const Value t147989[] = {({ const Value t147990 = K2_64304; ({ const Value t147991[] = {get(K2_64304, NM(640), SITE(89330)), get(get(K2_64304, NM(207), SITE(89331)), NM(579), SITE(89332)), get(T6_64306, NM(641), SITE(89333))}; invoke(t147990, NM(556), SITE(89334), t147991, uint32_t(3)); }); })}; invoke(t147988, NM(555), SITE(89335), t147989, uint32_t(1)); }); }); set(c2_64307, NM(27), t147992, SITE(89336)); t147992; });
(void)({ const Value t147993 = c2_64307; invoke(t147993, NM(204), SITE(89337), nullptr, uint32_t(0)); });
(void)({ const Value t147994 = get(T6_64306, NM(49), SITE(89338)); set(c2_64307, NM(289), t147994, SITE(89339)); t147994; });
(void)({ const double t147995 = 0.7; set(c2_64307, NM(290), Value(t147995), SITE(89340)); t147995; });
(void)({ const Value t147996 = c2_64307; invoke(t147996, NM(291), SITE(89341), nullptr, uint32_t(0)); });
(void)({ const Value t147997 = get(T6_64306, NM(49), SITE(89342)); set(c2_64307, NM(289), t147997, SITE(89343)); t147997; });
(void)({ const double t147998 = Jmax(0.7, (0.3 * num(m3_64308))); set(c2_64307, NM(290), Value(t147998), SITE(89344)); t147998; });
(void)({ const Value t147999 = c2_64307; invoke(t147999, NM(119), SITE(89345), nullptr, uint32_t(0)); });
{ double j_64316 = 0.0;
for (; (j_64316 < 7.0); (j_64316 = (j_64316 + 1.0))) {
{
double a2_64317 = ((num(({ const Value t148001 = T6_64306; ({ const Value t148002[] = {Value(1.0), Value(j_64316)}; invoke(t148001, NM(61), SITE(89346), t148002, uint32_t(2)); }); })) - 0.5) * 150.0); Value x_64318 = add(X_64309, Value((a2_64317 * num(m3_64308)))); double Y0_64319 = (num(y_64310) - (({ double t148003 = (f9906(((a2_64317 + 12.0) / W9_64311), i_64305) - 8.0); Jmin(t148003, (10.0 + (j_64316 * 5.0))); }) * num(m3_64308)));
{ double e_64320 = 0.0;
for (; (e_64320 < 7.0); (e_64320 = (e_64320 + 1.0))) {
{
(void)({ const Value t148005 = c2_64307; ({ const Value t148006[] = {add(x_64318, Value(((e_64320 * 4.0) * num(m3_64308)))), Value(Y0_64319)}; invoke(t148005, NM(326), SITE(89347), t148006, uint32_t(2)); }); });
(void)({ const Value t148007 = c2_64307; ({ const Value t148008[] = {add(x_64318, Value((((e_64320 * 4.0) - 0.8) * num(m3_64308)))), Value((Y0_64319 - (3.6 * num(m3_64308))))}; invoke(t148007, NM(276), SITE(89348), t148008, uint32_t(2)); }); });
}
} }
for (Walk t148009(listed({Value(1.2), Value(2.4), Value(3.4)})); t148009.next();) { Value b_64321 = t148009.now();
{
(void)({ const Value t148010 = c2_64307; ({ const Value t148011[] = {Value((num(x_64318) - (0.8 * num(m3_64308)))), Value((Y0_64319 - (num(b_64321) * num(m3_64308))))}; invoke(t148010, NM(326), SITE(89349), t148011, uint32_t(2)); }); });
(void)({ const Value t148012 = c2_64307; ({ const Value t148013[] = {add(x_64318, Value((24.0 * num(m3_64308)))), Value((Y0_64319 - (num(b_64321) * num(m3_64308))))}; invoke(t148012, NM(276), SITE(89350), t148013, uint32_t(2)); }); });
}
}
}
} }
(void)({ const Value t148020 = ({ const Value t148014 = K2_64304; ({ const Value t148015[] = {({ const Value t148016 = K2_64304; ({ const Value t148017[] = {({ const Value t148018 = get(K2_64304, NM(207), SITE(89351)); ({ const Value t148019[] = {listed({Value(74.0), Value(80.0), Value(84.0)})}; invoke(t148018, NM(193), SITE(89352), t148019, uint32_t(1)); }); }), get(get(K2_64304, NM(207), SITE(89353)), NM(579), SITE(89354)), get(T6_64306, NM(641), SITE(89355))}; invoke(t148016, NM(556), SITE(89356), t148017, uint32_t(3)); }); })}; invoke(t148014, NM(555), SITE(89357), t148015, uint32_t(1)); }); }); set(c2_64307, NM(289), t148020, SITE(89358)); t148020; });
(void)({ const Value t148021 = c2_64307; invoke(t148021, NM(291), SITE(89359), nullptr, uint32_t(0)); });
return undefined;
}
// has 46260
Value w10092(const Call& c) { (void)c;     Value R6_65785 = c[0]; 
return get(R6_65785, NM(2934), SITE(92297));
}
// has 46263
Value w10096(const Call& c) { (void)c;     Value R6_65795 = c[0]; 
return get(R6_65795, NM(662), SITE(92299));
}
// function 46416
Value w10106(const Call& c) { (void)c;   const Value own9_65854 = c.fn->held_()[0];  Value q2_65857 = c[0]; 
return Value(!truthy(({ const Value t152565 = own9_65854; ({ const Value t152566[] = {q2_65857}; invoke(t152565, NM(443), SITE(92327), t152566, uint32_t(1)); }); })));
}
// quayanglers 47359
Value w10172(const Call& c) { Globals& G = *now_; (void)c;     Value K2_66067 = c[0]; Value q2_66068 = c[1]; Value T6_66069 = c[2]; 
Value P15_66070 = f477(K2_66067, T6_66069, undefined); Value R6_66071 = ({ const Value t152980 = get(({ Value t152978 = get(K2_66067, NM(646), SITE(92612)); element(t152978, get(K2_66067, NM(647), SITE(92613))); }), NM(701), SITE(92614)); truthy(t152980) ? t152980 : get(({ Value t152979 = get(K2_66067, NM(646), SITE(92615)); element(t152979, get(K2_66067, NM(649), SITE(92616))); }), NM(701), SITE(92617)); });
if (((!truthy(({ const Value t152981[] = {K2_66067}; call(G.out_1443, undefined, t152981, uint32_t(1)); })) || !truthy(R6_66071)) || ({ Value t152984 = ({ const Value t152982 = get(K2_66067, NM(104), SITE(92618)); ({ const Value t152983[] = {get(q2_66068, NM(103), SITE(92619)), Value(100.0)}; invoke(t152982, NM(81), SITE(92620), t152983, uint32_t(2)); }); }); less(t152984, add(get(R6_66071, NM(702), SITE(92621)), Value(1.0)), 1); }))) {
return undefined;
}
{ double e_66073 = 0.0;
for (; (e_66073 < 3.0); (e_66073 = (e_66073 + 1.0))) {
{
double a2_66074 = ((e_66073 - 1.0) * 4.4);
(void)({ const Value t152986[] = {K2_66067, q2_66068, Value(a2_66074), made(SHAPE(1585), {(truthy(double(i32(e_66073) & i32(1.0))) ? TX(530) : TX(1320)), TX(178), Value((-1.0)), Value((1.0 + double(i32(e_66073) & i32(1.0)))), ({ Value t152987 = listed({TX(839), TX(11749), TX(1511)}); element(t152987, e_66073); })}), Value(e_66073)}; call(G.one5_1445, undefined, t152986, uint32_t(5)); });
(void)({ const Value t152988 = P15_66070; ({ const Value t152989[] = {listed({listed({listed({Value((a2_66074 - 0.4)), Value(0.9)}), listed({Value((a2_66074 - 2.4)), Value(3.1)}), listed({Value((a2_66074 - 3.6)), Value(3.4)})})}), get(P15_66070, NM(190), SITE(92622)), Value(0.9)}; invoke(t152988, NM(210), SITE(92623), t152989, uint32_t(3)); }); });
(void)({ const Value t152990 = P15_66070; ({ const Value t152991[] = {Value((a2_66074 + 0.7)), Value(0.0), Value(0.5), Value(0.4), listed({Value(214.0), Value(216.0), Value(210.0)})}; invoke(t152990, NM(476), SITE(92624), t152991, uint32_t(5)); }); });
}
} }
const Value t152992 = K2_66067; needObject(t152992); Value c2_66072 = get(t152992, NM(186), SITE(92625));
(void)({ const Value t152993 = c2_66072; invoke(t152993, NM(119), SITE(92626), nullptr, uint32_t(0)); });
{ double e_66075 = 0.0;
for (; (e_66075 < 4.0); (e_66075 = (e_66075 + 1.0))) {
(void)({ const Value t152995 = K2_66067; ({ const Value t152996[] = {c2_66072, ({ const Value t152997 = P15_66070; ({ const Value t152998[] = {Value((std::sin(({ double t152999 = (num(get(K2_66067, NM(502), SITE(92627))) * 0.5); (t152999 + (e_66075 * 2.0)); })) * 6.0))}; invoke(t152997, NM(477), SITE(92628), t152998, uint32_t(1)); }); }), ({ const Value t153000 = P15_66070; ({ const Value t153001[] = {Value((6.0 + (1.5 * std::sin(({ double t153002 = (num(get(K2_66067, NM(502), SITE(92629))) * 0.8); (t153002 + e_66075); })))))}; invoke(t153000, NM(560), SITE(92630), t153001, uint32_t(1)); }); }), Value((0.55 * num(get(P15_66070, NM(302), SITE(92631))))), Value(({ double t153003 = (num(get(K2_66067, NM(502), SITE(92632))) * 19.0); (t153003 + e_66075); })), Value(0.7), Value(0.2), Value(1.0)}; invoke(t152995, NM(1609), SITE(92633), t152996, uint32_t(8)); }); });
} }
(void)({ const Value t153004 = get(T6_66069, NM(190), SITE(92634)); set(c2_66072, NM(289), t153004, SITE(92635)); t153004; });
(void)({ const double t153005 = 1.1; set(c2_66072, NM(290), Value(t153005), SITE(92636)); t153005; });
(void)({ const Value t153006 = c2_66072; invoke(t153006, NM(291), SITE(92637), nullptr, uint32_t(0)); });
return undefined;
}
// snackstand 47673
Value w10198(const Call& c) { Globals& G = *now_; (void)c;     Value K2_66251 = c[0]; Value q2_66252 = c[1]; Value T6_66253 = c[2]; 
Value P15_66254 = f477(K2_66251, T6_66253, undefined);
(void)({ const Value t153462 = T6_66253; ({ const Value t153463[] = {get(T6_66253, NM(7), SITE(92907)), get(T6_66253, NM(8), SITE(92908)), Value(2.6)}; invoke(t153462, NM(239), SITE(92909), t153463, uint32_t(3)); }); });
(void)({ const Value t153464 = P15_66254; ({ const Value t153465[] = {Value((-2.2)), Value(0.3), Value(4.4), Value(2.2), ({ Value t153468 = listed({listed({Value(206.0), Value(60.0), Value(50.0)}), listed({Value(226.0), Value(196.0), Value(80.0)}), listed({Value(70.0), Value(110.0), Value(130.0)})}); element(t153468, double(i32((num(({ const Value t153466 = T6_66253; ({ const Value t153467[] = {Value(1.0)}; invoke(t153466, NM(61), SITE(92910), t153467, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); })}; invoke(t153464, NM(476), SITE(92911), t153465, uint32_t(5)); }); });
(void)({ const Value t153469 = P15_66254; ({ const Value t153470[] = {Value((-1.8)), Value(1.05), Value(3.6), Value(1.1), ({ const Value t153471 = K2_66251; ({ const Value t153472[] = {({ const Value t153473 = K2_66251; ({ const Value t153474[] = {({ const Value t153475 = get(K2_66251, NM(207), SITE(92912)); ({ const Value t153476[] = {listed({Value(84.0), Value(90.0), Value(94.0)})}; invoke(t153475, NM(193), SITE(92913), t153476, uint32_t(1)); }); }), G.WARM4_1157, Value((0.85 * num(({ const Value t153477 = get(K2_66251, NM(207), SITE(92914)); ({ const Value t153478[] = {({ const Value t153479 = T6_66253; ({ const Value t153480[] = {Value(2.0)}; invoke(t153479, NM(61), SITE(92915), t153480, uint32_t(1)); }); }), Value(2.0), Value((-2.0)), Value(0.6)}; invoke(t153477, NM(220), SITE(92916), t153478, uint32_t(4)); }); }))))}; invoke(t153473, NM(556), SITE(92917), t153474, uint32_t(3)); }); })}; invoke(t153471, NM(555), SITE(92918), t153472, uint32_t(1)); }); })}; invoke(t153469, NM(476), SITE(92919), t153470, uint32_t(5)); }); });
(void)({ const Value t153481[] = {P15_66254, K2_66251, Value((-1.8)), Value(1.05), Value(3.6), Value(1.05), get(q2_66252, NM(495), SITE(92920))}; call(G.inside4_1451, undefined, t153481, uint32_t(7)); });
(void)({ const Value t153482 = P15_66254; ({ const Value t153483[] = {Value((-2.6)), Value(2.5), Value(5.2), Value(0.24), listed({Value(226.0), Value(224.0), Value(216.0)})}; invoke(t153482, NM(476), SITE(92921), t153483, uint32_t(5)); }); });
(void)({ const Value t153484 = P15_66254; ({ const Value t153485[] = {Value((-2.0)), Value(2.74), Value(4.0), Value(0.8), listed({Value(120.0), Value(44.0), Value(38.0)})}; invoke(t153484, NM(476), SITE(92922), t153485, uint32_t(5)); }); });
(void)({ const Value t153486 = P15_66254; ({ const Value t153487[] = {TX(11769), Value(0.0), Value(2.94), Value(0.56), listed({Value(246.0), Value(240.0), Value(220.0)})}; invoke(t153486, NM(39), SITE(92923), t153487, uint32_t(5)); }); });
(void)({ const Value t153488 = P15_66254; ({ const Value t153489[] = {listed({listed({listed({Value((-1.9)), Value(0.0)}), listed({Value((-1.9)), Value(0.3)})}), listed({listed({Value(1.9), Value(0.0)}), listed({Value(1.9), Value(0.3)})})}), get(P15_66254, NM(190), SITE(92924)), Value(1.4)}; invoke(t153488, NM(210), SITE(92925), t153489, uint32_t(3)); }); });
(void)({ const Value t153490 = P15_66254; ({ const Value t153491[] = {Value(1.5), Value(2.8), Value(0.12), Value(0.8), Value(3.0), Value(0.35), Value(6.0)}; invoke(t153490, NM(573), SITE(92926), t153491, uint32_t(7)); }); });
for (Walk t153492(listed({Value(3.4), Value(5.0)})); t153492.next();) { Value a2_66255 = t153492.now();
{
(void)({ const Value t153493 = P15_66254; ({ const Value t153494[] = {listed({listed({listed({a2_66255, Value(0.0)}), listed({a2_66255, Value(1.05)})})}), get(P15_66254, NM(190), SITE(92927)), Value(1.1)}; invoke(t153493, NM(210), SITE(92928), t153494, uint32_t(3)); }); });
(void)({ const Value t153495 = P15_66254; ({ const Value t153496[] = {a2_66255, Value(1.08), Value(0.5), Value(0.07), listed({Value(214.0), Value(212.0), Value(204.0)})}; invoke(t153495, NM(564), SITE(92929), t153496, uint32_t(5)); }); });
}
}
if ((less(get(get(K2_66251, NM(207), SITE(92930)), NM(630), SITE(92931)), Value((-12.0)), 1) && less(get(get(K2_66251, NM(501), SITE(92932)), NM(489), SITE(92933)), Value(0.4), 0))) {
{ double e_66256 = 0.0;
for (; (e_66256 < 5.0); (e_66256 = (e_66256 + 1.0))) {
(void)({ const Value t153498[] = {K2_66251, q2_66252, ({ Value t153499 = listed({Value(2.9), Value(4.0), Value(5.6), Value((-2.9)), Value((-3.7))}); element(t153499, e_66256); }), made(SHAPE(277), {Value((((e_66256 == 0.0) || (e_66256 > 2.0)) ? 1.0 : (-1.0))), ((e_66256 < 3.0) ? TX(1074) : ({ 0.0; undefined; }))}), Value(e_66256)}; call(G.one5_1445, undefined, t153498, uint32_t(5)); });
} }
}
return undefined;
}
// borderstone 48011
Value w10226(const Call& c) { Globals& G = *now_; (void)c;     Value K2_66440 = c[0]; Value q2_66441 = c[1]; Value T6_66442 = c[2]; 
Value P15_66443 = f477(K2_66440, T6_66442, undefined);
(void)({ const Value t154100 = T6_66442; ({ const Value t154101[] = {get(T6_66442, NM(7), SITE(93338)), get(T6_66442, NM(8), SITE(93339)), Value(0.8)}; invoke(t154100, NM(239), SITE(93340), t154101, uint32_t(3)); }); });
(void)({ const Value t154102 = P15_66443; ({ const Value t154103[] = {Value((-0.7)), Value(0.0), Value(1.4), Value(0.3), listed({Value(132.0), Value(128.0), Value(120.0)})}; invoke(t154102, NM(476), SITE(93341), t154103, uint32_t(5)); }); });
(void)({ const Value t154104 = P15_66443; ({ const Value t154105[] = {listed({listed({Value((-0.45)), Value(0.3)}), listed({Value((-0.42)), Value(2.1)}), listed({Value(0.0), Value(2.6)}), listed({Value(0.42), Value(2.1)}), listed({Value(0.45), Value(0.3)})}), listed({Value(158.0), Value(154.0), Value(146.0)})}; invoke(t154104, NM(562), SITE(93342), t154105, uint32_t(2)); }); });
(void)({ const Value t154106 = P15_66443; ({ const Value t154107[] = {Value((-0.24)), Value(1.1), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(0.48), Value(0.6), Value(1.0), made(SHAPE(1571), {listed({Value(110.0), Value(108.0), Value(104.0)}), Value(0.0)})}; invoke(t154106, NM(569), SITE(93343), t154107, uint32_t(10)); }); });
if (truthy(({ const bool t154111 = less(({ const Value t154108 = T6_66442; ({ const Value t154109[] = {Value(1.0)}; invoke(t154108, NM(61), SITE(93344), t154109, uint32_t(1)); }); }), Value(0.5), 0); !t154111 ? Value(t154111) : ({ const Value t154110[] = {K2_66440}; call(G.out_1443, undefined, t154110, uint32_t(1)); }); }))) {
(void)({ const Value t154112[] = {K2_66440, q2_66441, Value(1.8), made(SHAPE(1597), {Value((-1.0)), TX(1389), Value(2.0), TX(11796)})}; call(G.one5_1445, undefined, t154112, uint32_t(4)); });
}
return undefined;
}
// clad2 49854
Value w10318(const Call& c) { Globals& G = *now_; (void)c;     Value o_66714 = c[0]; 
double id_66715 = double(i32(num(get(o_66714, NM(80), SITE(93478)))) | i32(0.0));
return made(SHAPE(1611), {({ Value t154471 = G.SKIN3_1542; element(t154471, ({ const Value t154468[] = {({ const Value t154470 = ({ Value t154469 = G.LOOK3_1551; element(t154469, get(o_66714, NM(256), SITE(93479))); }); truthy(t154470) ? t154470 : get(G.LOOK3_1551, NM(799), SITE(93480)); }), Value(id_66715), Value(1.0)}; call(G.of_1541, undefined, t154468, uint32_t(3)); })); }), ({ const Value t154472[] = {G.JACKET_1545, Value(id_66715), Value(2.0)}; call(G.of_1541, undefined, t154472, uint32_t(3)); }), ({ const Value t154473[] = {G.LEGS2_1547, Value(id_66715), Value(3.0)}; call(G.of_1541, undefined, t154473, uint32_t(3)); }), (truthy(get(o_66714, NM(297), SITE(93482))) ? ({ const Value t154474[] = {get(o_66714, NM(256), SITE(93481)), Value(id_66715)}; call(G.hairOf_1548, undefined, t154474, uint32_t(2)); }) : ({ const Value t154475[] = {G.HELM3_1546, Value(id_66715), Value(4.0)}; call(G.of_1541, undefined, t154475, uint32_t(3)); }))});
}
// function 51480
Value w10419(const Call& c) { (void)c;   const Value T6_67078 = c.fn->held_()[0];  Value o_67083 = c[0]; 
return ({ const Value t155488 = get(T6_67078, NM(117), SITE(94442)); ({ const Value t155489[] = {o_67083}; invoke(t155488, NM(443), SITE(94443), t155489, uint32_t(1)); }); });
}
// function 51588
Value w10436(const Call& c) { (void)c;     Value q2_67149 = c[0]; 
return Value(!truthy(get(q2_67149, NM(822), SITE(94596))));
}
// other 51810
Value w10458(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_67264 = c[0]; 
return ({ const Value t155912 = get(get(self, NM(790), SITE(94916)), NM(117), SITE(94917)); ({ const Value t155913[] = {Value(function(w10459, "", 1, {s2_67264}, 2))}; invoke(t155912, NM(73), SITE(94918), t155913, uint32_t(1)); }); });
}
// function 52671
Value w10543(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value o_67721 = c[0]; 
return ({ const Value t156993 = self; ({ const Value t156994[] = {o_67721}; invoke(t156993, NM(417), SITE(95978), t156994, uint32_t(1)); }); });
}
// lane 52682
Value w10545(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_67722 = c[0]; 
(void)({ const Value t157001 = null; set(self, NM(152), t157001, SITE(95987)); t157001; });
(void)({ const Value t157002 = x_67722; set(self, NM(117), t157002, SITE(95988)); t157002; });
(void)({ const bool t157003 = false; set(self, NM(3019), Value(t157003), SITE(95989)); t157003; });
return undefined;
}
// theirs 52906
Value w10565(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_67845 = c[0]; Value v_67846 = c[1]; 
Value w_67847 = get(get(self, NM(790), SITE(96230)), NM(4), SITE(96231));
double m3_67848 = 9.0;
for (Walk t157249(listed({Value(0.0), Value(1.5), Value(3.0), Value(5.0)})); t157249.next();) { Value a2_67849 = t157249.now();
(void)(m3_67848 = ({ double t157253 = m3_67848; Jmin(t157253, num(({ const Value t157250[] = {({ const Value t157251 = w_67847; ({ const Value t157252[] = {add(s2_67845, Value((num(a2_67849) * Jmax(0.0, num(v_67846)))))}; invoke(t157251, NM(497), SITE(96232), t157252, uint32_t(1)); }); }), Value((-1.0))}; call(G.lanesOf_300, undefined, t157250, uint32_t(2)); }))); }));
}
return Value(Jmax(1.0, m3_67848));
}
// drop 54033
Value w10638(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68368 = c[0]; 
if (less(get(o_68368, NM(2997), SITE(98069)), Value(1.0), 1)) {
{
(void)({ const Value t158998 = ({ 0.0; undefined; }); set(o_68368, NM(2221), t158998, SITE(98070)); t158998; });
(void)({ const double t158999 = 0.0; set(o_68368, NM(2995), Value(t158999), SITE(98071)); t158999; });
(void)({ const double t159000 = 1.2; set(o_68368, NM(1038), Value(t159000), SITE(98072)); t159000; });
(void)({ const bool t159001 = true; set(o_68368, NM(3076), Value(t159001), SITE(98073)); t159001; });
(void)({ const Value t159002 = ({ 0.0; undefined; }); set(o_68368, NM(3071), t159002, SITE(98074)); t159002; });
}
}
(void)({ const double t159003 = 0.0; set(o_68368, NM(2997), Value(t159003), SITE(98075)); t159003; });
(void)({ const Value t159004 = ({ 0.0; undefined; }); set(o_68368, NM(1140), t159004, SITE(98076)); t159004; });
return undefined;
}
// function 56233
Value w10805(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value e_69223 = c.fn->held_()[0]; const Value j_69168 = c.fn->held_()[1]; Box* i_69227 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value q2_69228 = c[0]; 
return ({ const Value t161702[] = {get(self, NM(492), SITE(101106)), add(Value(({ double t161703 = (G.SALT_1818 + 100.0); (t161703 + (num(e_69223) * 12.0)); })), q2_69228), j_69168, i_69227->v}; call(G.hash_268, undefined, t161702, uint32_t(4)); });
}
// function 56264
Value w10810(const Call& c) { (void)c;   const Value X_69251 = c.fn->held_()[0]; const Value o_69252 = c.fn->held_()[1];  const Value t161733 = listOf(c[0]); Value x_69260 = element(t161733, 0.0); Value y_69261 = element(t161733, 1.0); 
return listed({add(X_69251, y_69261), Value((num(o_69252) - num(x_69260)))});
}
// lotus 56666
Value w10910(const Call& c) { Globals& G = *now_; (void)c;     Value t_69661 = c[0]; 
return made(SHAPE(1706), {Value(0.13), Value(0.0), listed({Value(0.32), Value((-0.4))}), listed({Value(0.24), Value((-0.4))}), listed({listed({Value(0.18), Value(0.04)}), listed({Value(0.3), Value(0.04)})}), Value((0.02 * num(({ const Value t162410[] = {t_69661}; call(G.sin3_1842, undefined, t162410, uint32_t(1)); }))))});
}
// overone 56794
Value w10989(const Call& c) { Globals& G = *now_; (void)c;     Value t_69751 = c[0]; 
return made(SHAPE(1696), {Value((-0.04)), listed({Value((0.16 + (0.03 * num(({ const Value t162571[] = {Value((num(t_69751) * 5.0))}; call(G.sin3_1842, undefined, t162571, uint32_t(1)); }))))), Value(0.47)}), G.E_1856, Value((-0.4))});
}
// cell 61016
Value w11083(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_70130 = c[0]; Value side8_70131 = c[1]; 
return ({ const Value t163219[] = {({ Value t163220 = get(self, NM(329), SITE(101652)); element(t163220, (less(side8_70131, Value(0.0), 1) ? 1.0 : 0.0)); }), n3_70130, Value(function(w11084, "", 0, {n3_70130, side8_70131, self}, 2))}; call(G.keep_2002, undefined, t163219, uint32_t(3)); });
}
// function 66524
Value w11379(const Call& c) { (void)c;   const Value from4_71289 = c.fn->held_()[0];  Value a2_71308 = c[0]; 
return ({ const Value t167063 = a2_71308; ({ const Value t167064[] = {Value((equal(from4_71289, TX(13)) ? (-1.0) : 1.0))}; invoke(t167063, NM(143), SITE(104512), t167064, uint32_t(1)); }); });
}
// function 68658
Value w11455(const Call& c) { (void)c;   const Value q2_71520 = c.fn->held_()[0]; const Value S44_71511 = c.fn->held_()[1];   
return ({ const Value t168572 = ({ const Value t168571 = ({ const Value t168569 = q2_71520; ({ const Value t168570[] = {Value(function(w11456, "", 1, {}, 2))}; invoke(t168569, NM(597), SITE(105589), t168570, uint32_t(1)); }); }); truthy(t168571) ? t168571 : get(get(S44_71511, NM(219), SITE(105590)), NM(1012), SITE(105591)); }); truthy(t168572) ? t168572 : Value(less(get(get(S44_71511, NM(219), SITE(105592)), NM(1157), SITE(105593)), Value(0.6), 1)); });
}
// hx4 69622
Value w11495(const Call& c) { (void)c;     Value s2_71647 = c[0]; 
return ({ const Value t169197 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t169198[] = {Value(function(w11496, "", 1, {s2_71647}, 2))}; invoke(t169197, NM(16), SITE(106043), t169198, uint32_t(1)); }); });
}
// lounger 70914
Value w11689(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72388 = c[0]; Value a2_72389 = c[1]; Value x_72390 = c[2]; Value y_72391 = c[3]; Value m3_72392 = c[4]; Value t_72393 = c[5]; Value line10_72394 = c[6]; 
Value P15_72395 = ({ const Value t171170[] = {K2_72388, a2_72389, x_72390, y_72391, m3_72392, line10_72394}; call(G.pen2_2224, undefined, t171170, uint32_t(6)); }); Value q2_72396 = ({ const Value t171171[] = {({ const Value t171172 = get(a2_72389, NM(512), SITE(107738)); truthy(t171172) ? t171172 : TX(869); })}; call(t_72393, undefined, t171171, uint32_t(1)); });
(void)({ const Value t171173 = P15_72395; ({ const Value t171174[] = {listed({listed({Value((-0.5)), Value(0.72)}), listed({Value((-0.1)), Value(0.28)}), listed({Value(1.0), Value(0.24)})}), q2_72396, Value(0.06)}; invoke(t171173, NM(49), SITE(107739), t171174, uint32_t(3)); }); });
(void)({ const Value t171175 = P15_72395; ({ const Value t171176[] = {listed({listed({Value(0.0), Value(0.26)}), listed({Value(0.0), Value(0.0)})}), q2_72396}; invoke(t171175, NM(49), SITE(107740), t171176, uint32_t(2)); }); });
(void)({ const Value t171177 = P15_72395; ({ const Value t171178[] = {listed({listed({Value(0.85), Value(0.24)}), listed({Value(0.85), Value(0.0)})}), q2_72396}; invoke(t171177, NM(49), SITE(107741), t171178, uint32_t(2)); }); });
return undefined;
}
// tent 71180
Value w11732(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72732 = c[0]; Value a2_72733 = c[1]; Value x_72734 = c[2]; Value y_72735 = c[3]; Value m3_72736 = c[4]; Value t_72737 = c[5]; Value line10_72738 = c[6]; 
return ({ const Value t171652 = ({ const Value t171651[] = {K2_72732, a2_72733, x_72734, y_72735, m3_72736, line10_72738}; call(G.pen2_2224, undefined, t171651, uint32_t(6)); }); ({ const Value t171653[] = {listed({listed({Value((-1.2)), Value(0.0)}), listed({Value(0.0), Value(1.25)}), listed({Value(1.2), Value(0.0)})}), ({ const Value t171654[] = {({ const Value t171655 = get(a2_72733, NM(512), SITE(107989)); truthy(t171655) ? t171655 : TX(12007); })}; call(t_72737, undefined, t171654, uint32_t(1)); })}; invoke(t171652, NM(581), SITE(107990), t171653, uint32_t(2)); }); });
}
// biplane 71477
Value w11749(const Call& c) { Globals& G = *now_; (void)c;     Value c2_72822 = c[0]; Value x_72823 = c[1]; Value y_72824 = c[2]; Value m3_72825 = c[3]; Value d_72826 = c[4]; Value o_72827 = c[5]; 
double k_72828 = Jmax(num(m3_72825), 0.8);
(void)({ const Value t172043 = c2_72822; invoke(t172043, NM(35), SITE(108327), nullptr, uint32_t(0)); });
(void)({ const Value t172044 = c2_72822; ({ const Value t172045[] = {x_72823, y_72824}; invoke(t172044, NM(187), SITE(108328), t172045, uint32_t(2)); }); });
(void)({ const Value t172046 = c2_72822; ({ const Value t172047[] = {Value((num(d_72826) * k_72828)), Value(k_72828)}; invoke(t172046, NM(188), SITE(108329), t172047, uint32_t(2)); }); });
(void)({ const Value t172048 = get(o_72827, NM(190), SITE(108330)); set(c2_72822, NM(289), t172048, SITE(108331)); t172048; });
(void)({ const double t172049 = (0.7 / k_72828); set(c2_72822, NM(290), Value(t172049), SITE(108332)); t172049; });
(void)({ const Value t172050 = get(o_72827, NM(190), SITE(108333)); set(c2_72822, NM(27), t172050, SITE(108334)); t172050; });
(void)({ const Value t172051 = c2_72822; invoke(t172051, NM(119), SITE(108335), nullptr, uint32_t(0)); });
(void)({ const Value t172052 = c2_72822; ({ const Value t172053[] = {Value(1.5), Value(1.5), Value(0.34), Value(0.0), Value(G.TAU21_2230)}; invoke(t172052, NM(275), SITE(108336), t172053, uint32_t(5)); }); });
(void)({ const Value t172054 = c2_72822; invoke(t172054, NM(204), SITE(108337), nullptr, uint32_t(0)); });
(void)({ const Value t172055 = c2_72822; invoke(t172055, NM(119), SITE(108338), nullptr, uint32_t(0)); });
(void)({ const Value t172056 = c2_72822; ({ const Value t172057[] = {Value(1.9), Value(0.5)}; invoke(t172056, NM(326), SITE(108339), t172057, uint32_t(2)); }); });
(void)({ const Value t172058 = c2_72822; ({ const Value t172059[] = {Value(1.5), Value(1.5)}; invoke(t172058, NM(276), SITE(108340), t172059, uint32_t(2)); }); });
(void)({ const Value t172060 = c2_72822; ({ const Value t172061[] = {Value(1.0), Value(0.5)}; invoke(t172060, NM(276), SITE(108341), t172061, uint32_t(2)); }); });
(void)({ const Value t172062 = c2_72822; invoke(t172062, NM(291), SITE(108342), nullptr, uint32_t(0)); });
(void)({ const Value t172065 = ({ const Value t172063 = o_72827; ({ const Value t172064[] = {listed({Value(190.0), Value(60.0), Value(48.0)})}; invoke(t172063, NM(178), SITE(108343), t172064, uint32_t(1)); }); }); set(c2_72822, NM(27), t172065, SITE(108344)); t172065; });
(void)({ const Value t172066 = c2_72822; invoke(t172066, NM(119), SITE(108345), nullptr, uint32_t(0)); });
(void)({ const Value t172067 = c2_72822; ({ const Value t172068[] = {Value(2.9), Value((-0.5))}; invoke(t172067, NM(326), SITE(108346), t172068, uint32_t(2)); }); });
(void)({ const Value t172069 = c2_72822; ({ const Value t172070[] = {Value(3.2), Value(0.0), Value(2.9), Value(0.5)}; invoke(t172069, NM(327), SITE(108347), t172070, uint32_t(4)); }); });
(void)({ const Value t172071 = c2_72822; ({ const Value t172072[] = {Value(0.5), Value(0.6)}; invoke(t172071, NM(276), SITE(108348), t172072, uint32_t(2)); }); });
(void)({ const Value t172073 = c2_72822; ({ const Value t172074[] = {Value((-3.5)), Value(0.1)}; invoke(t172073, NM(276), SITE(108349), t172074, uint32_t(2)); }); });
(void)({ const Value t172075 = c2_72822; ({ const Value t172076[] = {Value((-4.2)), Value((-0.3)), Value((-3.9)), Value((-1.15))}; invoke(t172075, NM(327), SITE(108350), t172076, uint32_t(4)); }); });
(void)({ const Value t172077 = c2_72822; ({ const Value t172078[] = {Value((-3.3)), Value((-1.2)), Value((-2.8)), Value((-0.35))}; invoke(t172077, NM(327), SITE(108351), t172078, uint32_t(4)); }); });
(void)({ const Value t172079 = c2_72822; ({ const Value t172080[] = {Value((-0.7)), Value((-0.5))}; invoke(t172079, NM(276), SITE(108352), t172080, uint32_t(2)); }); });
(void)({ const Value t172081 = c2_72822; ({ const Value t172082[] = {Value((-0.4)), Value((-0.35))}; invoke(t172081, NM(276), SITE(108353), t172082, uint32_t(2)); }); });
(void)({ const Value t172083 = c2_72822; ({ const Value t172084[] = {Value(0.1), Value((-0.5))}; invoke(t172083, NM(276), SITE(108354), t172084, uint32_t(2)); }); });
(void)({ const Value t172085 = c2_72822; invoke(t172085, NM(277), SITE(108355), nullptr, uint32_t(0)); });
(void)({ const Value t172086 = c2_72822; invoke(t172086, NM(204), SITE(108356), nullptr, uint32_t(0)); });
(void)({ const Value t172087 = c2_72822; invoke(t172087, NM(291), SITE(108357), nullptr, uint32_t(0)); });
(void)({ const Value t172088 = c2_72822; invoke(t172088, NM(119), SITE(108358), nullptr, uint32_t(0)); });
(void)({ const Value t172089 = c2_72822; ({ const Value t172090[] = {Value(0.9), Value((-1.6))}; invoke(t172089, NM(326), SITE(108359), t172090, uint32_t(2)); }); });
(void)({ const Value t172091 = c2_72822; ({ const Value t172092[] = {Value(0.8), Value(0.5)}; invoke(t172091, NM(276), SITE(108360), t172092, uint32_t(2)); }); });
(void)({ const Value t172093 = c2_72822; ({ const Value t172094[] = {Value(2.0), Value((-1.6))}; invoke(t172093, NM(326), SITE(108361), t172094, uint32_t(2)); }); });
(void)({ const Value t172095 = c2_72822; ({ const Value t172096[] = {Value(1.7), Value(0.5)}; invoke(t172095, NM(276), SITE(108362), t172096, uint32_t(2)); }); });
(void)({ const Value t172097 = c2_72822; ({ const Value t172098[] = {Value(2.0), Value((-1.6))}; invoke(t172097, NM(326), SITE(108363), t172098, uint32_t(2)); }); });
(void)({ const Value t172099 = c2_72822; ({ const Value t172100[] = {Value(0.8), Value(0.5)}; invoke(t172099, NM(276), SITE(108364), t172100, uint32_t(2)); }); });
(void)({ const Value t172101 = c2_72822; invoke(t172101, NM(291), SITE(108365), nullptr, uint32_t(0)); });
(void)({ const Value t172102 = c2_72822; ({ const Value t172103[] = {Value(0.5), Value((-1.78)), Value(1.8), Value(0.22)}; invoke(t172102, NM(46), SITE(108366), t172103, uint32_t(4)); }); });
(void)({ const Value t172104 = c2_72822; ({ const Value t172105[] = {Value(0.4), Value(0.45), Value(1.7), Value(0.22)}; invoke(t172104, NM(46), SITE(108367), t172105, uint32_t(4)); }); });
(void)({ const Value t172106 = get(o_72827, NM(190), SITE(108368)); set(c2_72822, NM(27), t172106, SITE(108369)); t172106; });
(void)({ const Value t172107 = c2_72822; invoke(t172107, NM(119), SITE(108370), nullptr, uint32_t(0)); });
(void)({ const Value t172108 = c2_72822; ({ const Value t172109[] = {Value((-0.35)), Value((-0.62)), Value(0.24), Value(0.0), Value(G.TAU21_2230)}; invoke(t172108, NM(275), SITE(108371), t172109, uint32_t(5)); }); });
(void)({ const Value t172110 = c2_72822; invoke(t172110, NM(204), SITE(108372), nullptr, uint32_t(0)); });
(void)({ const double t172111 = 0.5; set(c2_72822, NM(30), Value(t172111), SITE(108373)); t172111; });
(void)({ const Value t172112 = c2_72822; invoke(t172112, NM(119), SITE(108374), nullptr, uint32_t(0)); });
(void)({ const Value t172113 = c2_72822; ({ const Value t172114[] = {Value(3.15), Value((-1.1))}; invoke(t172113, NM(326), SITE(108375), t172114, uint32_t(2)); }); });
(void)({ const Value t172115 = c2_72822; ({ const Value t172116[] = {Value(3.15), Value(1.1)}; invoke(t172115, NM(276), SITE(108376), t172116, uint32_t(2)); }); });
(void)({ const Value t172117 = c2_72822; invoke(t172117, NM(291), SITE(108377), nullptr, uint32_t(0)); });
(void)({ const double t172118 = 1.0; set(c2_72822, NM(30), Value(t172118), SITE(108378)); t172118; });
(void)({ const Value t172119 = c2_72822; invoke(t172119, NM(40), SITE(108379), nullptr, uint32_t(0)); });
return undefined;
}
// spot 72376
Value w11765(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_72912 = c[0]; 
Value q2_72913 = ({ const Value t172353 = get(self, NM(1022), SITE(108535)); ({ const Value t172354[] = {n3_72912}; invoke(t172353, NM(75), SITE(108536), t172354, uint32_t(1)); }); });
if (({ Value t172355 = q2_72913; !equal(t172355, ({ 0.0; undefined; })); })) {
return q2_72913;
}
(void)(q2_72913 = null);
Value w_72914 = get(self, NM(4), SITE(108537)); Value H7_72915 = get(get(w_72914, NM(104), SITE(108538)), NM(2996), SITE(108539));
if (truthy(({ const Value t172356 = H7_72915; !truthy(t172356) ? t172356 : Value(less(n3_72912, Value(0.0), 1)); }))) {
{ double i_72919 = 0.0;
for (; ((i_72919 < 5.0) && !truthy(q2_72913)); (i_72919 = (i_72919 + 1.0))) {
{
double s2_72920 = ({ Value t172359 = ({ Value t172358 = add(n3_72912, Value(0.08)); add(t172358, Value((0.84 * num(f11766(1.0, i_72919, w_72914, n3_72912))))); }); (num(t172359) * G.CELL9_2249); }); Value c2_72921 = ({ const Value t172360 = w_72914; ({ const Value t172361[] = {Value(s2_72920)}; invoke(t172360, NM(480), SITE(108540), t172361, uint32_t(1)); }); }); Value R6_72922 = ({ Value t172362 = get(get(w_72914, NM(104), SITE(108541)), NM(675), SITE(108542)); element(t172362, get(c2_72921, NM(199), SITE(108543))); });
if (truthy(({ const bool t172365 = (({ Value t172364 = f11766(2.0, MISSING, w_72914, n3_72912); less(t172364, ({ const Value t172363 = get(R6_72922, NM(732), SITE(108544)); truthy(t172363) ? t172363 : Value(0.0); }), 1); }) || !truthy(element(H7_72915, get(c2_72921, NM(199), SITE(108545))))); t172365 ? Value(t172365) : get(R6_72922, NM(706), SITE(108546)); }))) {
break;
}
if (truthy(({ const Value t172383 = ({ const Value t172378 = ({ const Value t172373 = ({ const Value t172366 = listed({Value(0.0), Value((-400.0)), Value(300.0)}); ({ const Value t172367[] = {Value(function(w11767, "", 1, {w_72914, Value(s2_72920)}, 2))}; invoke(t172366, NM(597), SITE(108547), t172367, uint32_t(1)); }); }); !truthy(t172373) ? t172373 : Value(!truthy(({ Value t172369; t172369 = ({ const Value t172370 = self; const Value t172371 = get(t172370, NM(621), SITE(108548)); if (t172371.none()) goto L172368; ({ const Value t172372[] = {Value((s2_72920 - 45.0)), Value((s2_72920 + 45.0))}; call(t172371, t172370, t172372, uint32_t(2)); }); }); L172368: t172369; }))); }); !truthy(t172378) ? t172378 : Value(!truthy(({ const Value t172376 = ({ const Value t172374 = w_72914; ({ const Value t172375[] = {Value((s2_72920 - 420.0)), Value((s2_72920 + 420.0))}; invoke(t172374, NM(100), SITE(108549), t172375, uint32_t(2)); }); }); ({ const Value t172377[] = {Value(function(w11768, "", 1, {Value(s2_72920)}, 2))}; invoke(t172376, NM(73), SITE(108550), t172377, uint32_t(1)); }); }))); }); !truthy(t172383) ? t172383 : Value(!truthy(({ const Value t172381 = ({ const Value t172379 = w_72914; ({ const Value t172380[] = {Value((s2_72920 - 9000.0)), Value((s2_72920 + 60.0))}; invoke(t172379, NM(100), SITE(108551), t172380, uint32_t(2)); }); }); ({ const Value t172382[] = {Value(function(w11769, "", 1, {Value(s2_72920)}, 2))}; invoke(t172381, NM(73), SITE(108552), t172382, uint32_t(1)); }); }))); }))) {
(void)(q2_72913 = made(SHAPE(1817), {Value(s2_72920), n3_72912, get(c2_72921, NM(199), SITE(108553))}));
}
}
} }
}
if (less(get(get(self, NM(1022), SITE(108554)), NM(111), SITE(108555)), Value(400.0), 1)) {
(void)({ const Value t172384 = get(self, NM(1022), SITE(108556)); invoke(t172384, NM(530), SITE(108557), nullptr, uint32_t(0)); });
}
(void)({ const Value t172385 = get(self, NM(1022), SITE(108558)); ({ const Value t172386[] = {n3_72912, q2_72913}; invoke(t172385, NM(76), SITE(108559), t172386, uint32_t(2)); }); });
return q2_72913;
}
// spud 72768
Value w11802(const Call& c) { Globals& G = *now_; (void)c;      
return G.spud_2491;
}
// extinguisher 72802
Value w11831(const Call& c) { Globals& G = *now_; (void)c;      
return G.extinguisher_2460;
}
// fb 72909
Value w11872(const Call& c) { Globals& G = *now_; (void)c;     Value x_73097 = c[0]; Value y_73098 = c[1]; 
return ({ const Value t172681[] = {G.F3_2268, x_73097, y_73098}; call(G.read3_2275, undefined, t172681, uint32_t(3)); });
}
// function 73099
Value w11882(const Call& c) { (void)c;   const Value x_73154 = c.fn->held_()[0]; const Value out10_73157 = c.fn->held_()[1]; const Value foot8_73155 = c.fn->held_()[2]; const Value up6_73156 = c.fn->held_()[3]; const double R6_73158 = num(c.fn->held_()[4]);  Value q2_73159 = c[0]; 
return listed({add(x_73154, Value(((num(element(q2_73159, 0.0)) - num(x_73154)) * num(out10_73157)))), add(foot8_73155, Value(((num(element(q2_73159, 1.0)) - num(foot8_73155)) * num(up6_73156)))), Value((num(element(q2_73159, 2.0)) * num(out10_73157))), Value((num(element(q2_73159, 3.0)) * R6_73158))});
}
// when 75785
Value w12034(const Call& c) { Globals& G = *now_; (void)c;     Value q2_74212 = c[0]; 
return Value(({ Value t175308 = ({ const Value t175307[] = {get(q2_74212, NM(268), SITE(110646)), Value(0.2), Value(0.6)}; call(G.ease_267, undefined, t175307, uint32_t(3)); }); (num(t175308) * (1.0 - (0.7 * num(get(q2_74212, NM(489), SITE(110647)))))); }));
}
// function 76620
Value w12106(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value K2_74549 = c.fn->held_()[0]; const Value z_74556 = c.fn->held_()[1];  Value col_74559 = c[0]; Value a2_74560 = c[1]; 
return ({ const Value t176577 = self; ({ const Value t176578[] = {K2_74549, z_74556, col_74559, a2_74560}; invoke(t176577, NM(193), SITE(111654), t176578, uint32_t(4)); }); });
}
// hoist 78148
Value w12231(const Call& c) { Globals& G = *now_; (void)c;     Value p_75737 = c[0]; Value t178706 = c[1]; if (t178706.undef()) t178706 = Value(object()); Value s2_75738 = t178706; 
Value a2_75739 = ({ const Value t178707 = get(s2_75738, NM(270), SITE(113379)); truthy(t178707) ? t178707 : Value(0.0); }); Value L5_75740 = ({ const Value t178708 = get(s2_75738, NM(143), SITE(113380)); !t178708.none() ? t178708 : Value(1.05); }); Value e_75741 = listed({Value(((-num(add(L5_75740, Value(0.2)))) * std::cos(num(a2_75739)))), Value((1.42 + (num(add(L5_75740, Value(0.2))) * std::sin(num(a2_75739)))))}); Value Y_75742 = TX(4381);
(void)({ const Value t178709 = p_75737; ({ const Value t178710[] = {Value((-0.5)), Value(0.9), Value(0.4)}; invoke(t178709, NM(239), SITE(113381), t178710, uint32_t(3)); }); });
(void)({ const Value t178711 = p_75737; ({ const Value t178712[] = {listed({listed({Value((-1.3)), Value(0.1)}), listed({Value(0.22), Value(0.1)})}), Y_75742, Value(0.07)}; invoke(t178711, NM(570), SITE(113382), t178712, uint32_t(3)); }); });
(void)({ const Value t178713 = p_75737; ({ const Value t178714[] = {listed({listed({Value(0.18), Value(0.1)}), listed({Value(0.0), Value(1.42)})}), Y_75742, Value(0.075)}; invoke(t178713, NM(570), SITE(113383), t178714, uint32_t(3)); }); });
(void)({ const Value t178715 = p_75737; ({ const Value t178716[] = {listed({listed({Value(0.24), Value(0.1)}), listed({Value(0.02), Value(0.8)})}), Y_75742, Value(0.04)}; invoke(t178715, NM(570), SITE(113384), t178716, uint32_t(3)); }); });
for (Walk t178717(listed({Value((-1.27)), Value(0.2)})); t178717.next();) { Value q2_75744 = t178717.now();
(void)({ const Value t178718 = p_75737; ({ const Value t178719[] = {q2_75744, Value(0.045), Value(0.045), TX(652)}; invoke(t178718, NM(171), SITE(113385), t178719, uint32_t(4)); }); });
}
Value m3_75743 = listed({Value(((-0.62) * std::cos(num(a2_75739)))), Value(((1.42 + (0.62 * std::sin(num(a2_75739)))) - 0.04))});
(void)({ const Value t178720 = p_75737; ({ const Value t178721[] = {listed({listed({Value(0.06), Value(0.62)}), listed({({ const Value t178722[] = {Value(0.06), element(m3_75743, 0.0), Value(0.62)}; call(G.mix7_2411, undefined, t178722, uint32_t(3)); }), ({ const Value t178723[] = {Value(0.62), element(m3_75743, 1.0), Value(0.62)}; call(G.mix7_2411, undefined, t178723, uint32_t(3)); })})}), TX(4429), Value(0.075)}; invoke(t178720, NM(570), SITE(113386), t178721, uint32_t(3)); }); });
(void)({ const Value t178724 = p_75737; ({ const Value t178725[] = {listed({listed({({ const Value t178726[] = {Value(0.06), element(m3_75743, 0.0), Value(0.55)}; call(G.mix7_2411, undefined, t178726, uint32_t(3)); }), ({ const Value t178727[] = {Value(0.62), element(m3_75743, 1.0), Value(0.55)}; call(G.mix7_2411, undefined, t178727, uint32_t(3)); })}), m3_75743}), TX(12107), Value(0.032)}; invoke(t178724, NM(570), SITE(113387), t178725, uint32_t(3)); }); });
(void)({ const Value t178728 = p_75737; ({ const Value t178729[] = {listed({listed({Value(0.06), Value(1.415)}), listed({Value(((-0.62) * std::cos(num(a2_75739)))), Value((1.42 + (0.62 * std::sin(num(a2_75739)))))})}), Y_75742, Value(0.085)}; invoke(t178728, NM(570), SITE(113388), t178729, uint32_t(3)); }); });
(void)({ const Value t178730 = p_75737; ({ const Value t178731[] = {listed({listed({Value(((-0.6) * std::cos(num(a2_75739)))), Value((1.42 + (0.6 * std::sin(num(a2_75739)))))}), e_75741}), TX(12108), Value(0.06)}; invoke(t178730, NM(570), SITE(113389), t178731, uint32_t(3)); }); });
(void)({ const Value t178732 = p_75737; ({ const Value t178733[] = {Value(0.0), Value(1.42), Value(0.035), TX(1840)}; invoke(t178732, NM(171), SITE(113390), t178733, uint32_t(4)); }); });
if (({ Value t178734 = get(s2_75738, NM(804), SITE(113391)); !equal(t178734, ({ 0.0; undefined; })); })) {
(void)({ const Value t178735 = p_75737; ({ const Value t178736[] = {listed({listed({Value(0.1), Value(0.66)}), listed({Value(0.42), Value((0.72 + (0.22 * num(get(s2_75738, NM(804), SITE(113392))))))})}), G.STEEL4_2418, Value(0.022)}; invoke(t178735, NM(570), SITE(113393), t178736, uint32_t(3)); }); });
}
return e_75741;
}
// bottles 78214
Value w12238(const Call& c) { Globals& G = *now_; (void)c;     Value p_75765 = c[0]; 
(void)({ const Value t178820 = p_75765; ({ const Value t178821[] = {Value(0.0), Value(0.32), Value(0.45)}; invoke(t178820, NM(239), SITE(113434), t178821, uint32_t(3)); }); });
for (Walk t178822(listed({listed({Value((-0.13)), Value(1.3), TX(1834)}), listed({Value(0.12), Value(1.12), TX(4132)})})); t178822.next();) { const Value t178823 = listOf(t178822.now()); Value a2_75766 = element(t178823, 0.0); Value h4_75767 = element(t178823, 1.0); Value c2_75768 = element(t178823, 2.0);
{
(void)({ const Value t178824 = p_75765; ({ const Value t178825[] = {Value((num(a2_75766) - 0.105)), Value(0.1), Value(0.21), Value((num(h4_75767) - 0.25)), ({ const Value t178826 = p_75765; ({ const Value t178827[] = {Value((num(a2_75766) - 0.1)), Value(0.0), add(a2_75766, Value(0.1)), Value(0.0), listed({Value(0.0), TX(12113)}), listed({Value(0.35), c2_75768}), listed({Value(1.0), TX(12114)})}; invoke(t178826, NM(127), SITE(113435), t178827, uint32_t(7)); }); }), Value(1.0), Value(0.06)}; invoke(t178824, NM(61), SITE(113436), t178825, uint32_t(7)); }); });
(void)({ const Value t178828 = p_75765; ({ const Value t178829[] = {Value((num(a2_75766) - 0.03)), Value((num(h4_75767) - 0.15)), Value(0.06), Value(0.1), TX(4147)}; invoke(t178828, NM(61), SITE(113437), t178829, uint32_t(5)); }); });
(void)({ const Value t178830 = p_75765; ({ const Value t178831[] = {add(a2_75766, Value(0.05)), Value((num(h4_75767) - 0.08)), Value(0.035), TX(794)}; invoke(t178830, NM(171), SITE(113438), t178831, uint32_t(4)); }); });
}
}
(void)({ const Value t178832 = p_75765; ({ const Value t178833[] = {listed({listed({Value((-0.27)), Value(0.08)}), listed({Value(0.27), Value(0.08)})}), TX(5931), Value(0.04)}; invoke(t178832, NM(570), SITE(113439), t178833, uint32_t(3)); }); });
(void)({ const Value t178834 = p_75765; ({ const Value t178835[] = {Value(0.24), Value(0.1), Value(0.1), TX(652)}; invoke(t178834, NM(171), SITE(113440), t178835, uint32_t(4)); }); });
(void)({ const Value t178836 = p_75765; ({ const Value t178837[] = {listed({listed({Value((-0.26)), Value(0.75)}), listed({Value(0.26), Value(0.75)})}), TX(1835), Value(0.02)}; invoke(t178836, NM(117), SITE(113441), t178837, uint32_t(3)); }); });
(void)({ const Value t178838 = p_75765; ({ const Value t178839[] = {TX(12115), Value(0.0), G.RED8_2424, Value(0.018)}; invoke(t178838, NM(550), SITE(113442), t178839, uint32_t(4)); }); });
(void)({ const Value t178840 = p_75765; ({ const Value t178841[] = {TX(12116), Value(0.0), TX(4284), Value(0.018)}; invoke(t178840, NM(550), SITE(113443), t178841, uint32_t(4)); }); });
return undefined;
}
// bench 78227
Value w12239(const Call& c) { Globals& G = *now_; (void)c;     Value p_75769 = c[0]; Value t178842 = c[1]; if (t178842.undef()) t178842 = Value(object()); Value s2_75770 = t178842; 
(void)({ const Value t178843 = p_75769; ({ const Value t178844[] = {Value(0.8), Value(0.9), Value(0.5)}; invoke(t178843, NM(239), SITE(113444), t178844, uint32_t(3)); }); });
for (Walk t178845(listed({Value(0.06), Value(1.46)})); t178845.next();) { Value a2_75771 = t178845.now();
(void)({ const Value t178846 = p_75769; ({ const Value t178847[] = {a2_75771, Value(0.0), Value(0.08), Value(0.8), G.OLD_2421}; invoke(t178846, NM(61), SITE(113445), t178847, uint32_t(5)); }); });
}
(void)({ const Value t178848 = p_75769; ({ const Value t178849[] = {Value(0.1), Value(0.14), Value(1.4), Value(0.035), TX(12117)}; invoke(t178848, NM(61), SITE(113446), t178849, uint32_t(5)); }); });
(void)({ const Value t178850 = p_75769; ({ const Value t178851[] = {Value(0.0), Value(0.8), Value(1.6), Value(0.08), ({ const Value t178852 = p_75769; ({ const Value t178853[] = {Value(0.0), Value(0.8), Value(0.0), Value(0.88), listed({Value(0.0), TX(12118)}), listed({Value(1.0), TX(4543)})}; invoke(t178852, NM(127), SITE(113447), t178853, uint32_t(6)); }); })}; invoke(t178850, NM(61), SITE(113448), t178851, uint32_t(5)); }); });
for (Walk t178854(listed({listed({Value(0.2), Value(0.4)}), listed({Value(0.72), Value(0.86)}), listed({Value(1.1), Value(1.38)})})); t178854.next();) { const Value t178855 = listOf(t178854.now()); Value a2_75772 = element(t178855, 0.0); Value b_75773 = element(t178855, 1.0);
(void)({ const Value t178856 = p_75769; ({ const Value t178857[] = {listed({listed({a2_75772, Value(0.868)}), listed({b_75773, Value(0.866)})}), TX(12119), Value(0.012)}; invoke(t178856, NM(117), SITE(113449), t178857, uint32_t(3)); }); });
}
(void)({ const Value t178858 = p_75769; ({ const Value t178859[] = {Value(0.98), Value(0.62), Value(0.46), Value(0.16), TX(4144)}; invoke(t178858, NM(61), SITE(113450), t178859, uint32_t(5)); }); });
(void)({ const Value t178860 = p_75769; ({ const Value t178861[] = {Value(1.21), Value(0.7), Value(0.018), G.BLACK6_2423}; invoke(t178860, NM(171), SITE(113451), t178861, uint32_t(4)); }); });
return undefined;
}
// head3 78472
Value w12272(const Call& c) { Globals& G = *now_; (void)c;     Value p_75888 = c[0]; Value s2_75889 = c[1]; Value f3_75890 = c[2]; Value d_75891 = c[3]; Value w_75892 = c[4]; 
(void)({ const Value t179247 = p_75888; ({ const Value t179248[] = {TX(12208), f3_75890}; invoke(t179247, NM(550), SITE(113667), t179248, uint32_t(2)); }); });
(void)({ const Value t179249 = p_75888; ({ const Value t179250[] = {TX(12209), w_75892, Value(0.0)}; invoke(t179249, NM(550), SITE(113668), t179250, uint32_t(3)); }); });
(void)({ const Value t179251 = p_75888; ({ const Value t179252[] = {Value(0.205), Value(0.008), Value(0.018), Value(0.014), G.BLACK6_2423, Value(0.0)}; invoke(t179251, NM(549), SITE(113669), t179252, uint32_t(6)); }); });
(void)({ const Value t179253 = p_75888; ({ const Value t179254[] = {(truthy(({ const bool t179255 = equal(get(s2_75889, NM(1870), SITE(113670)), TX(501)); t179255 ? Value(t179255) : get(s2_75889, NM(144), SITE(113671)); })) ? TX(12210) : TX(12211)), d_75891}; invoke(t179253, NM(550), SITE(113672), t179254, uint32_t(2)); }); });
if (truthy(({ const Value t179256 = get(s2_75889, NM(287), SITE(113673)); truthy(t179256) ? t179256 : get(s2_75889, NM(1870), SITE(113674)); }))) {
(void)({ const Value t179257 = p_75888; ({ const Value t179258[] = {Value(0.075), Value(0.052), Value(0.013), G.BLACK6_2423, Value(0.0)}; invoke(t179257, NM(171), SITE(113675), t179258, uint32_t(5)); }); });
} else {
(void)({ const Value t179259 = p_75888; ({ const Value t179260[] = {listed({listed({Value(0.055), Value(0.05)}), listed({Value(0.095), Value(0.048)})}), G.BLACK6_2423, Value(0.009)}; invoke(t179259, NM(117), SITE(113676), t179260, uint32_t(3)); }); });
}
if (truthy(get(s2_75889, NM(3251), SITE(113677)))) {
(void)({ const Value t179261 = p_75888; ({ const Value t179262[] = {TX(12212), TX(12213), Value(0.0)}; invoke(t179261, NM(550), SITE(113678), t179262, uint32_t(3)); }); });
}
if (truthy(get(s2_75889, NM(2205), SITE(113679)))) {
(void)({ const Value t179263 = p_75888; ({ const Value t179264[] = {Value(0.17), Value((-0.045)), Value(function(w12273, "", 1, {}, 2)), Value(1.3)}; invoke(t179263, NM(664), SITE(113680), t179264, uint32_t(4)); }); });
}
if (truthy(get(s2_75889, NM(1960), SITE(113681)))) {
(void)({ const Value t179265 = p_75888; ({ const Value t179266[] = {listed({listed({Value(0.05), Value(0.085)}), listed({Value(0.1), Value(0.075)})}), d_75891, Value(0.012)}; invoke(t179265, NM(117), SITE(113682), t179266, uint32_t(3)); }); });
}
return undefined;
}
// brick 78546
Value w12287(const Call& c) { (void)c;     Value p_75924 = c[0]; Value t179371 = c[1]; if (t179371.undef()) t179371 = TX(4088); Value c2_75925 = t179371; 
(void)({ const Value t179372 = p_75924; ({ const Value t179373[] = {Value(0.0), Value(0.0), Value(0.215), Value(0.065), c2_75925}; invoke(t179372, NM(61), SITE(113738), t179373, uint32_t(5)); }); });
(void)({ const Value t179374 = p_75924; ({ const Value t179375[] = {listed({listed({Value(0.01), Value(0.055)}), listed({Value(0.205), Value(0.055)})}), TX(5763), Value(0.008)}; invoke(t179374, NM(117), SITE(113739), t179375, uint32_t(3)); }); });
return undefined;
}
// burst 79641
Value w12389(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_76271 = c[0]; Value z_76272 = c[1]; Value v_76273 = c[2]; Value col_76274 = c[3]; Value dir_76275 = c[4]; Value k_76276 = c[5]; 
Value rnd5_76277 = get(self, NM(1387), SITE(114013)); Value a2_76278 = ({ const Value t179978[] = {Value((std::fabs(num(v_76273)) / 28.0)), Value(0.3), Value(1.2)}; call(G.clamp10_2535, undefined, t179978, uint32_t(3)); });
{ double n3_76279 = Jround(((13.0 * num(k_76276)) * num(a2_76278)));
for (; ((({ const double t179980 = n3_76279; n3_76279 = (t179980 - 1.0); t179980; }) > 0.0) && ({ Value t179981 = lengthOf(get(self, NM(117), SITE(114014)), SITE(114015)); less(t179981, Value(G.MOST8_2539), 0); })); ) {
(void)({ const Value t179982 = get(self, NM(117), SITE(114016)); ({ const Value t179983[] = {made(SHAPE(1880), {Value((num(X_76271) - ((num(dir_76275) * num(call(rnd5_76277, undefined, nullptr, uint32_t(0)))) * 1.6))), Value((0.1 + (0.3 * num(call(rnd5_76277, undefined, nullptr, uint32_t(0)))))), Value(0.0), Value(false), TX(2766), col_76274, call(rnd5_76277, undefined, nullptr, uint32_t(0)), Value(Jmod(({ const Value t179984 = self; const double t179986 = num(get(t179984, NM(126), SITE(114017))); const double t179987 = (t179986 + 1.0); set(t179984, NM(126), Value(t179987), SITE(114018)); t179986; }), 3.0)), Value(1.0), add(z_76272, Value(((num(call(rnd5_76277, undefined, nullptr, uint32_t(0))) - 0.5) * 2.4))), Value((num(v_76273) * (0.1 + (0.35 * num(call(rnd5_76277, undefined, nullptr, uint32_t(0))))))), Value((1.0 + ((1.8 * num(call(rnd5_76277, undefined, nullptr, uint32_t(0)))) * num(a2_76278)))), Value((1.0 + (1.3 * num(call(rnd5_76277, undefined, nullptr, uint32_t(0)))))), Value((0.4 + (0.3 * num(call(rnd5_76277, undefined, nullptr, uint32_t(0)))))), Value((0.8 * (0.7 + (0.5 * num(call(rnd5_76277, undefined, nullptr, uint32_t(0))))))), Value(3.4), add(Value(1.5), call(rnd5_76277, undefined, nullptr, uint32_t(0)))})}; invoke(t179982, NM(2), SITE(114019), t179983, uint32_t(1)); }); });
} }
{ double n3_76280 = Jround(((12.0 * num(k_76276)) * num(a2_76278)));
for (; ((({ const double t179989 = n3_76280; n3_76280 = (t179989 - 1.0); t179989; }) > 0.0) && ({ Value t179990 = lengthOf(get(self, NM(117), SITE(114020)), SITE(114021)); less(t179990, Value(G.MOST8_2539), 0); })); ) {
(void)({ const Value t179991 = get(self, NM(117), SITE(114022)); ({ const Value t179992[] = {made(SHAPE(1878), {Value((num(X_76271) - (num(dir_76275) * num(call(rnd5_76277, undefined, nullptr, uint32_t(0)))))), add(z_76272, Value(((num(call(rnd5_76277, undefined, nullptr, uint32_t(0))) - 0.5) * 2.0))), Value(0.1), Value((num(v_76273) * (0.2 + (0.5 * num(call(rnd5_76277, undefined, nullptr, uint32_t(0))))))), Value((1.5 + (3.0 * num(call(rnd5_76277, undefined, nullptr, uint32_t(0)))))), Value(0.0), Value(2.2), Value(true), TX(1953), col_76274, Value((0.03 + (0.06 * Jpow(num(call(rnd5_76277, undefined, nullptr, uint32_t(0))), 2.0)))), call(rnd5_76277, undefined, nullptr, uint32_t(0)), Value(0.0), Value(1.0), Value(1.0)})}; invoke(t179991, NM(2), SITE(114023), t179992, uint32_t(1)); }); });
} }
return undefined;
}
// function 79780
Value w12398(const Call& c) { (void)c;     Value v_76395 = c[0]; Value i_76396 = c[1]; 
return Value(Jmin(255.0, (num(v_76395) * num(element(listed({Value(1.42), Value(1.62), Value(1.74)}), i_76396)))));
}
// one 81617
Value w12492(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kind3_76878 = c[0]; Value X_76879 = c[1]; Value z_76880 = c[2]; Value base11_76881 = c[3]; Value k_76882 = c[4]; 
Value sd_76883 = get(get(self, NM(4), SITE(114884)), NM(492), SITE(114885)); Value R6_76884 = element(get(self, NM(646), SITE(114886)), kind3_76878);
if (truthy(get(R6_76884, NM(192), SITE(114887)))) {
return ({ const Value t181211 = R6_76884; ({ const Value t181212[] = {X_76879, z_76880, base11_76881, k_76882, sd_76883, get(self, NM(4), SITE(114888)), self}; invoke(t181211, NM(192), SITE(114889), t181212, uint32_t(7)); }); });
}
const Value t181213 = listOf(get(R6_76884, NM(104), SITE(114890))); Value a2_76885 = element(t181213, 0.0); Value M7_76886 = element(t181213, 1.0); double off3_76887 = Jmax(0.0, (num(z_76880) - 36.0)); double n3_76888 = ({ double t181218 = ({ double t181216 = (num(({ const Value t181214[] = {sd_76883, k_76882, Value((num(X_76879) / ((num(z_76880) * 0.42) + 230.0)))}; call(G.noise_269, undefined, t181214, uint32_t(3)); })) * 0.62); (t181216 + (num(({ const Value t181215[] = {sd_76883, add(k_76882, Value(40.0)), Value((num(X_76879) / ((num(z_76880) * 0.15) + 70.0)))}; call(G.noise_269, undefined, t181215, uint32_t(3)); })) * 0.25)); }); (t181218 + (num(({ const Value t181217[] = {sd_76883, add(k_76882, Value(80.0)), Value((num(X_76879) / ((num(z_76880) * 0.05) + 22.0)))}; call(G.noise_269, undefined, t181217, uint32_t(3)); })) * 0.13)); });
if (truthy(get(R6_76884, NM(699), SITE(114891)))) {
{
Value side8_76890 = ({ const Value t181219[] = {sd_76883, Value(610.0), Value((num(X_76879) / 2300.0))}; call(G.noise_269, undefined, t181219, uint32_t(3)); }); Value near14_76891 = add(add(base11_76881, Value((Jmin(off3_76887, 700.0) * (less(side8_76890, Value(0.0), 1) ? (0.22 * num(side8_76890)) : (0.75 * num(side8_76890)))))), Value(((off3_76887 * 0.05) * n3_76888))); double r4_76892 = (1.0 - std::fabs(num(({ const Value t181220[] = {sd_76883, k_76882, Value((num(X_76879) / ((num(z_76880) * 0.33) + 2300.0)))}; call(G.noise_269, undefined, t181220, uint32_t(3)); })))); double r22_76893 = (1.0 - std::fabs(num(({ const Value t181221[] = {sd_76883, add(k_76882, Value(40.0)), Value((num(X_76879) / ((num(z_76880) * 0.12) + 640.0)))}; call(G.noise_269, undefined, t181221, uint32_t(3)); })))); double r32_76894 = (1.0 - std::fabs(num(({ const Value t181222[] = {sd_76883, add(k_76882, Value(60.0)), Value((num(X_76879) / ((num(z_76880) * 0.036) + 150.0)))}; call(G.noise_269, undefined, t181222, uint32_t(3)); })))); double peaks2_76895 = ((((1380.0 + ((1250.0 * r4_76892) * r4_76892)) + ((520.0 * r22_76893) * r22_76893)) + ((170.0 * r32_76894) * r32_76894)) + (120.0 * n3_76888));
return ({ const Value t181223[] = {near14_76891, Value((Jmax(peaks2_76895, 700.0) + (less(z_76880, Value(9000.0), 1) ? 250.0 : 0.0))), ({ const Value t181224[] = {Value(std::log(num(z_76880))), Value(std::log(750.0)), Value(std::log(8500.0))}; call(G.ease_267, undefined, t181224, uint32_t(3)); })}; call(G.mix3_265, undefined, t181223, uint32_t(3)); });
}
}
double rise_76889 = (num(M7_76886) * (1.0 - std::exp((((-num(a2_76885)) * Jmax(4.0, off3_76887)) / num(M7_76886)))));
if (truthy(get(R6_76884, NM(744), SITE(114892)))) {
{
double q2_76896 = (1.0 - std::fabs(num(({ const Value t181225[] = {sd_76883, k_76882, Value((num(X_76879) / ((num(z_76880) * 0.5) + 600.0)))}; call(G.noise_269, undefined, t181225, uint32_t(3)); }))));
return Value(({ double t181237 = ({ Value t181228 = add(base11_76881, Value(({ double t181227 = (rise_76889 * ((1.5 * num(({ const Value t181226[] = {Value(q2_76896), Value(0.5), Value(1.0)}; call(G.ease_267, undefined, t181226, uint32_t(3)); }))) + (0.12 * n3_76888))); (t181227 * (less(z_76880, Value(2500.0), 1) ? 1.4 : 1.0)); }))); (num(t181228) - ((off3_76887 * 0.0016) * (less(z_76880, Value(2500.0), 0) ? 1.0 : 0.0))); }); (t181237 + ((less(z_76880, Value(1500.0), 1) && less(z_76880, Value(20000.0), 0)) ? ({ double t181236 = ({ double t181230 = (90.0 + (190.0 * num(({ const Value t181229[] = {k_76882, Value(3.0)}; call(G.hash_268, undefined, t181229, uint32_t(2)); })))); (t181230 * (less(z_76880, Value(5000.0), 1) ? 2.1 : 1.0)); }); (t181236 * ({ double t181235 = (0.72 * num(({ const Value t181231[] = {({ const Value t181232[] = {sd_76883, add(k_76882, Value(300.0)), Value((num(X_76879) / ((num(z_76880) * 0.16) + 500.0)))}; call(G.noise_269, undefined, t181232, uint32_t(3)); }), Value(0.16), Value(0.235)}; call(G.ease_267, undefined, t181231, uint32_t(3)); }))); (t181235 + (0.28 * num(({ const Value t181233[] = {({ const Value t181234[] = {sd_76883, add(k_76882, Value(300.0)), Value((num(X_76879) / ((num(z_76880) * 0.16) + 500.0)))}; call(G.noise_269, undefined, t181234, uint32_t(3)); }), Value(0.02), Value(0.3)}; call(G.ease_267, undefined, t181233, uint32_t(3)); })))); })); }) : 0.0)); }));
}
}
return Value(({ Value t181238 = add(base11_76881, Value((rise_76889 * ((n3_76888 * 0.85) + 0.28)))); (num(t181238) - (num(z_76880) * 0.0006)); }));
}
// function 81938
Value w12525(const Call& c) { (void)c;   const double top3_77117 = num(c.fn->held_()[0]);  Value q2_77128 = c[0]; 
return listed({Value((num(element(q2_77128, 0.0)) / top3_77117)), Value((num(element(q2_77128, 1.0)) / top3_77117)), Value((num(element(q2_77128, 2.0)) / top3_77117)), Value((num(element(q2_77128, 3.0)) / top3_77117)), element(q2_77128, 4.0)});
}
// function 82008
Value w12539(const Call& c) { (void)c;   Box* l_77176 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value a3_77180 = c[0]; Value b_77181 = c[1]; 
return Value(less(lengthOf(({ const Value t181820 = l_77176->v; ({ const Value t181821[] = {a3_77180, b_77181}; invoke(t181820, NM(1476), SITE(115247), t181821, uint32_t(2)); }); }), SITE(115248)), Value(0.0), 1));
}
// function 87467
Value w12589(const Call& c) { Globals& G = *now_; (void)c;   const Value at19_77557 = c.fn->held_()[0]; const Value l_77558 = c.fn->held_()[1]; const Value d_77556 = c.fn->held_()[2]; const Value i_77541 = c.fn->held_()[3];  const Value t182851 = listOf(c[0]); Value a2_77564 = element(t182851, 0.0); Value b_77565 = element(t182851, 1.0); Value e_77566 = c[1]; 
const Value t182853 = listOf(element(at19_77557, ({ double t182852 = (num(lengthOf(at19_77557, SITE(115835))) - 1.0); Jmin(t182852, num(add(e_77566, Value(1.0)))); }))); Value a22_77567 = element(t182853, 0.0); Value b2_77568 = element(t182853, 1.0);
{ double q2_77569 = 0.0;
for (; (q2_77569 < 4.0); (q2_77569 = (q2_77569 + 1.0))) {
{
double u_77570 = (q2_77569 / 4.0);
(void)({ const Value t182855 = l_77558; ({ const Value t182856[] = {listed({Value((num(d_77556) * num(({ Value t182860 = ({ const Value t182857[] = {a2_77564, a22_77567, Value(u_77570)}; call(G.mix3_265, undefined, t182857, uint32_t(3)); }); add(t182860, Value((9.0 * (num(({ const Value t182858[] = {get(i_77541, NM(492), SITE(115836)), Value(({ double t182859 = (num(e_77566) * 4.0); (t182859 + q2_77569); })), d_77556}; call(G.hash_268, undefined, t182858, uint32_t(3)); })) - 0.5)))); })))), ({ Value t182864 = ({ const Value t182861[] = {b_77565, b2_77568, Value(u_77570)}; call(G.mix3_265, undefined, t182861, uint32_t(3)); }); add(t182864, Value((less(b_77565, Value(0.0), 1) ? (26.0 * (num(({ const Value t182862[] = {get(i_77541, NM(492), SITE(115837)), Value(({ double t182863 = (num(e_77566) * 4.0); (t182863 + q2_77569); })), add(d_77556, Value(7.0))}; call(G.hash_268, undefined, t182862, uint32_t(3)); })) - 0.5)) : 0.0))); })})}; invoke(t182855, NM(2), SITE(115838), t182856, uint32_t(1)); }); });
}
} }
return undefined;
}
// room 89704
Value w12828(const Call& c) { (void)c;      
return made(SHAPE(1922), {Value((-9.2)), Value(3.4), Value(2.55), listed({listed({Value((-8.9)), Value(0.6), Value(5.5), Value(1.75), Value(3.0)}), listed({Value((-1.4)), Value(0.6), Value(4.6), Value(1.75), Value(2.0)})}), listed({Value((-2.95)), Value(1.25), Value(2.15), TX(28)}), listed({Value(196.0), Value(158.0), Value(112.0)}), listed({Value(134.0), Value(100.0), Value(70.0)}), listed({Value(120.0), Value(82.0), Value(52.0)}), listed({Value(92.0), Value(64.0), Value(44.0)})});
}
// dusk2 90203
Value w12890(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78949 = c[0]; 
double e_78950 = (num(get(get(get(K2_78949, NM(602), SITE(117629)), NM(575), SITE(117630)), NM(605), SITE(117631))) / 0.01745);
return Value(({ double t185822 = ({ Value t185821 = ({ const Value t185819[] = {Value(e_78950), Value((-2.5)), Value(1.0)}; call(G.ease_267, undefined, t185819, uint32_t(3)); }); (num(t185821) * (1.0 - num(({ const Value t185820[] = {Value(e_78950), Value(5.0), Value(13.0)}; call(G.ease_267, undefined, t185820, uint32_t(3)); })))); }); (t185822 * (1.0 - (num(get(get(K2_78949, NM(501), SITE(117632)), NM(533), SITE(117633))) * 0.8))); }));
}
// function 90446
Value w12892(const Call& c) { (void)c;   const Value K2_78951 = c.fn->held_()[0]; const Value z_78953 = c.fn->held_()[1];  Value X_78959 = c[0]; 
return ({ const Value t185828 = get(K2_78951, NM(104), SITE(117636)); ({ const Value t185829[] = {X_78959, z_78953}; invoke(t185828, NM(81), SITE(117637), t185829, uint32_t(2)); }); });
}
// vultures 91167
Value w12963(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79416 = c[0]; Value q2_79417 = c[1]; Value T6_79418 = c[2]; 
Value P15_79419 = ({ const Value t187431[] = {K2_79416, q2_79417, T6_79418}; call(G.straight2_2876, undefined, t187431, uint32_t(3)); });
(void)({ const Value t187432 = P15_79419; ({ const Value t187433[] = {({ const Value t187434 = listed({Value((-0.9)), Value((-0.7)), Value((-0.5)), Value((-0.3)), Value((-0.1))}); ({ const Value t187435[] = {Value(function(w12964, "", 1, {}, 2))}; invoke(t187434, NM(16), SITE(118674), t187435, uint32_t(1)); }); }), ({ const Value t187436 = T6_79418; ({ const Value t187437[] = {listed({Value(226.0), Value(214.0), Value(190.0)})}; invoke(t187436, NM(204), SITE(118675), t187437, uint32_t(1)); }); }), Value(1.3)}; invoke(t187432, NM(210), SITE(118676), t187433, uint32_t(3)); }); });
(void)({ const Value t187438 = P15_79419; ({ const Value t187439[] = {listed({listed({Value((-1.2)), Value(0.0)}), listed({Value((-1.1)), Value(0.3)}), listed({Value(0.5), Value(0.4)}), listed({Value(0.9), Value(0.16)}), listed({Value(1.2), Value(0.1)}), listed({Value(1.2), Value(0.0)})}), ({ const Value t187440 = T6_79418; ({ const Value t187441[] = {listed({Value(128.0), Value(88.0), Value(62.0)})}; invoke(t187440, NM(204), SITE(118677), t187441, uint32_t(1)); }); })}; invoke(t187438, NM(562), SITE(118678), t187439, uint32_t(2)); }); });
bool near__79420 = ((std::fabs(({ Value t187442 = get(q2_79417, NM(103), SITE(118679)); (num(t187442) - num(get(K2_79416, NM(103), SITE(118680)))); })) < 45.0) && less(get(K2_79416, NM(296), SITE(118681)), Value(9.0), 1)); double n3_79421 = (3.0 + double(i32((num(({ const Value t187443 = T6_79418; ({ const Value t187444[] = {Value(1.0)}; invoke(t187443, NM(61), SITE(118682), t187444, uint32_t(1)); }); })) * 2.0)) | i32(0.0)));
{ double j_79423 = 0.0;
for (; (j_79423 < n3_79421); (j_79423 = (j_79423 + 1.0))) {
{
double a2_79424 = ({ double t187448 = ((-2.2) + (j_79423 * 1.5)); (t187448 + (0.6 * num(({ const Value t187446 = T6_79418; ({ const Value t187447[] = {Value((10.0 + j_79423))}; invoke(t187446, NM(61), SITE(118683), t187447, uint32_t(1)); }); })))); }); double fly3_79425 = (near__79420 ? 1.0 : 0.0);
if (truthy(fly3_79425)) {
{
double u_79426 = Jmod(({ double t187449 = (num(get(K2_79416, NM(502), SITE(118684))) * 0.5); (t187449 + (j_79423 * 0.3)); }), 1.0);
(void)({ const Value t187450 = get(K2_79416, NM(186), SITE(118685)); invoke(t187450, NM(119), SITE(118686), nullptr, uint32_t(0)); });
(void)({ const Value t187451 = K2_79416; ({ const Value t187452[] = {get(K2_79416, NM(186), SITE(118687)), ({ const Value t187453 = P15_79419; ({ const Value t187454[] = {Value((a2_79424 * 1.6))}; invoke(t187453, NM(477), SITE(118688), t187454, uint32_t(1)); }); }), ({ const Value t187455 = P15_79419; ({ const Value t187456[] = {Value(((2.2 + j_79423) + (2.0 * u_79426)))}; invoke(t187455, NM(560), SITE(118689), t187456, uint32_t(1)); }); }), Value((0.95 * num(get(T6_79418, NM(302), SITE(118690))))), Value(({ double t187457 = (num(get(K2_79416, NM(502), SITE(118691))) * 15.0); (t187457 + j_79423); })), Value(1.0), Value(0.0), Value(2.0)}; invoke(t187451, NM(1609), SITE(118692), t187452, uint32_t(8)); }); });
(void)({ Value t187461 = get(K2_79416, NM(186), SITE(118694)); ({ const Value t187460 = ({ const Value t187458 = K2_79416; ({ const Value t187459[] = {G.BLACK9_2832, Value(0.9)}; invoke(t187458, NM(555), SITE(118693), t187459, uint32_t(2)); }); }); set(t187461, NM(289), t187460, SITE(118695)); t187460; }); });
(void)({ Value t187463 = get(K2_79416, NM(186), SITE(118697)); ({ const double t187462 = Jmax(1.6, (0.16 * num(get(T6_79418, NM(302), SITE(118696))))); set(t187463, NM(290), Value(t187462), SITE(118698)); t187462; }); });
(void)({ const Value t187464 = get(K2_79416, NM(186), SITE(118699)); invoke(t187464, NM(291), SITE(118700), nullptr, uint32_t(0)); });
}
} else {
(void)({ const Value t187465 = K2_79416; ({ const Value t187466[] = {TX(1338), add(get(q2_79417, NM(103), SITE(118701)), Value(a2_79424)), Value((num(get(q2_79417, NM(493), SITE(118702))) - 0.5)), made(SHAPE(1934), {Value((truthy(double(i32(j_79423) & i32(1.0))) ? (-1.0) : 1.0)), Value(((std::sin(({ double t187467 = (num(get(K2_79416, NM(502), SITE(118703))) * 1.2); (t187467 + (j_79423 * 2.0)); })) > 0.2) ? 1.0 : 0.0)), TX(12572), ({ const Value t187468 = K2_79416; ({ const Value t187469[] = {({ const Value t187470 = get(K2_79416, NM(207), SITE(118704)); ({ const Value t187471[] = {listed({Value(176.0), Value(74.0), Value(62.0)})}; invoke(t187470, NM(193), SITE(118705), t187471, uint32_t(1)); }); })}; invoke(t187468, NM(555), SITE(118706), t187469, uint32_t(1)); }); })})}; invoke(t187465, NM(1156), SITE(118707), t187466, uint32_t(4)); }); });
}
}
} }
return undefined;
}
// feather 91769
Value w13037(const Call& c) { Globals& G = *now_; (void)c;     Value s2_79810 = c[0]; 
Value l_79811 = listed({listed({Value((-0.3)), Value(0.0)})});
{ double e_79812 = 0.0;
for (; (e_79812 <= 14.0); (e_79812 = (e_79812 + 1.0))) {
{
double u_79813 = (e_79812 / 14.0);
(void)({ const Value t188335 = l_79811; ({ const Value t188336[] = {listed({Value(((u_79813 - 0.5) * 1.1)), Value(({ double t188338 = ((0.55 + (0.45 * std::sin((M_PI * u_79813)))) * (truthy(double(i32(e_79812) & i32(1.0))) ? 1.0 : 0.8)); (t188338 * (0.85 + (0.25 * num(({ const Value t188337[] = {s2_79810, Value(e_79812)}; call(G.hash_268, undefined, t188337, uint32_t(2)); }))))); }))})}; invoke(t188335, NM(2), SITE(119221), t188336, uint32_t(1)); }); });
}
} }
(void)({ const Value t188339 = l_79811; ({ const Value t188340[] = {listed({Value(0.3), Value(0.0)})}; invoke(t188339, NM(2), SITE(119222), t188340, uint32_t(1)); }); });
return l_79811;
}
// function 92250
Value w13060(const Call& c) { (void)c;   const Value t_79892 = c.fn->held_()[0]; const double room9_79894 = num(c.fn->held_()[1]); const Value busy3_79895 = c.fn->held_()[2];  const Value t188504 = listOf(c[0]); Value h4_79900 = element(t188504, 0.0); const Value t188505 = listOf(element(t188504, 1.0)); Value what_79901 = element(t188505, 0.0); Value z_79902 = element(t188505, 1.0); Value i_79903 = c[1]; 
Value s2_79904 = ({ Value t188507 = add(get(t_79892, NM(103), SITE(119300)), Value(350.0)); add(t188507, Value((room9_79894 * num(({ Value t188506 = add(i_79903, Value(0.3)); add(t188506, Value((0.4 * num(h4_79900)))); }))))); });
for (Walk t188508(busy3_79895); t188508.next();) { Value q2_79905 = t188508.now();
if ((std::fabs(({ Value t188509 = get(q2_79905, NM(103), SITE(119301)); (num(t188509) - num(s2_79904)); })) < 190.0)) {
(void)(s2_79904 = ({ Value t188511 = get(q2_79905, NM(103), SITE(119302)); add(t188511, Value((({ Value t188510 = s2_79904; less(t188510, get(q2_79905, NM(103), SITE(119303)), 0); }) ? (-190.0) : 190.0))); }));
}
}
return made(SHAPE(1941), {what_79901, z_79902, s2_79904, Value(double(i32((num(h4_79900) * 10000.0)) | i32(0.0))), TX(616)});
}
// species 92904
Value w13103(const Call& c) { (void)c;     Value r4_79995 = c[0]; 
return (less(r4_79995, Value(0.8), 0) ? listed({TX(12631), Value(0.8), Value(1.8)}) : listed({TX(12808), Value(3.0), Value(6.0)}));
}
// species 92976
Value w13106(const Call& c) { (void)c;     Value r4_79998 = c[0]; 
return (less(r4_79998, Value(0.7), 0) ? listed({TX(26), Value(0.3), Value(0.8)}) : listed({TX(542), Value(0.5), Value(1.6)}));
}
// hidden 93620
Value w13141(const Call& c) { (void)c;     Value K2_80121 = c[0]; Value X_80122 = c[1]; Value z_80123 = c[2]; Value H7_80124 = c[3]; 
Value eye5_80125 = (truthy(({ Value t188798 = ({ const Value t188794 = K2_80121; ({ const Value t188795[] = {Value(0.0), Value(100.0)}; invoke(t188794, NM(593), SITE(119499), t188795, uint32_t(2)); }); }); (num(t188798) - num(({ const Value t188796 = K2_80121; ({ const Value t188797[] = {Value(1.0), Value(100.0)}; invoke(t188796, NM(593), SITE(119500), t188797, uint32_t(2)); }); }))); })) ? ({ Value t188793 = ({ const Value t188780 = get(K2_80121, NM(500), SITE(119490)); ({ const Value t188781[] = {X_80122}; invoke(t188780, NM(42), SITE(119491), t188781, uint32_t(1)); }); }); add(t188793, Value(({ double t188792 = ({ Value t188786 = get(K2_80121, NM(856), SITE(119492)); (num(t188786) - num(({ const Value t188782 = K2_80121; ({ const Value t188783[] = {({ const Value t188784 = get(K2_80121, NM(500), SITE(119493)); ({ const Value t188785[] = {get(K2_80121, NM(103), SITE(119494))}; invoke(t188784, NM(42), SITE(119495), t188785, uint32_t(1)); }); }), Value(100.0)}; invoke(t188782, NM(593), SITE(119496), t188783, uint32_t(2)); }); }))); }); (t188792 / ({ Value t188791 = ({ const Value t188787 = K2_80121; ({ const Value t188788[] = {Value(1.0), Value(100.0)}; invoke(t188787, NM(593), SITE(119497), t188788, uint32_t(2)); }); }); (num(t188791) - num(({ const Value t188789 = K2_80121; ({ const Value t188790[] = {Value(0.0), Value(100.0)}; invoke(t188789, NM(593), SITE(119498), t188790, uint32_t(2)); }); }))); })); }))); }) : Value(0.0));
double up6_80126 = 0.0;
{ double e_80127 = 56.0;
for (; ({ double t188800 = e_80127; (t188800 < (num(z_80123) - 20.0)); }); (void)(e_80127 = (e_80127 * 1.12))) {
{
double r4_80128 = ({ Value t188802 = ({ double t188801 = e_80127; add(Value(t188801), get(K2_80121, NM(587), SITE(119501))); }); (num(t188802) / num(add(z_80123, get(K2_80121, NM(587), SITE(119502))))); });
(void)(up6_80126 = ({ double t188805 = up6_80126; Jmax(t188805, (num(add(Value(((num(({ const Value t188803 = get(K2_80121, NM(104), SITE(119503)); ({ const Value t188804[] = {X_80122, Value(e_80127)}; invoke(t188803, NM(81), SITE(119504), t188804, uint32_t(2)); }); })) - num(eye5_80125)) / r4_80128)), eye5_80125)) - num(H7_80124))); }));
}
} }
return Value(up6_80126);
}
// function 93652
Value w13144(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_80136 = c.fn->held_()[0]; const Value P15_80137 = c.fn->held_()[1]; const Value l_80145 = c.fn->held_()[2]; const Value a2_80138 = c.fn->held_()[3]; const Value w_80140 = c.fn->held_()[4]; const Value b_80139 = c.fn->held_()[5]; const Value h4_80141 = c.fn->held_()[6];  Value d_80152 = c[0]; Value share9_80153 = c[1]; 
return ({ const Value t188853[] = {K2_80136, P15_80137, l_80145, listed({listed({Value((num(a2_80138) - ((num(d_80152) * num(w_80140)) * 0.06))), add(b_80139, Value((num(h4_80141) * 1.04)))}), listed({Value((num(a2_80138) - ((num(d_80152) * num(w_80140)) * 0.7))), add(b_80139, Value((num(h4_80141) * 1.04)))}), listed({Value((num(a2_80138) - ((num(d_80152) * num(w_80140)) * 0.7))), b_80139}), listed({add(a2_80138, Value(((num(d_80152) * num(w_80140)) * 0.3))), b_80139}), listed({Value((num(a2_80138) - ((num(d_80152) * num(w_80140)) * 0.1))), add(b_80139, Value((num(h4_80141) * 0.3)))})}), Value((0.2 * num(share9_80153)))}; call(G.shade5_3003, undefined, t188853, uint32_t(5)); });
}
// speedrun 93730
Value w13158(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80225 = c[0]; Value i_80226 = c[1]; Value T6_80227 = c[2]; 
Value P15_80228 = ({ const Value t189006[] = {K2_80225, T6_80227}; call(G.kit3_2990, undefined, t189006, uint32_t(2)); }); Value r4_80229 = get(T6_80227, NM(61), SITE(119618));
if (!truthy(({ const Value t189007[] = {K2_80225}; call(G.day6_2991, undefined, t189007, uint32_t(1)); }))) {
{
(void)({ const Value t189008 = P15_80228; ({ const Value t189009[] = {Value(0.0), Value(0.0), Value(7.0), Value(2.7), listed({Value(214.0), Value(214.0), Value(210.0)})}; invoke(t189008, NM(476), SITE(119619), t189009, uint32_t(5)); }); });
(void)({ const Value t189010 = P15_80228; ({ const Value t189011[] = {Value(0.8), Value(1.0), Value(3.0), Value(1.0), Value(2.0), Value(0.0), Value(1.2), Value(0.9), get(i_80226, NM(492), SITE(119620))}; invoke(t189010, NM(569), SITE(119621), t189011, uint32_t(9)); }); });
return undefined;
}
}
double w_80230 = 360.0; double u_80231 = Jmod(num(({ double t189013 = (num(get(K2_80225, NM(502), SITE(119622))) * 0.055); add(Value(t189013), ({ const Value t189012[] = {Value(1.0)}; call(r4_80229, undefined, t189012, uint32_t(1)); })); })), 1.0); double d_80232 = (less(({ const Value t189014[] = {Value(2.0)}; call(r4_80229, undefined, t189014, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)); double x_80233 = ((d_80232 * ((u_80231 * 2.0) - 1.0)) * w_80230); double al_80234 = ({ Value t189017 = ({ const Value t189015[] = {Value(u_80231), Value(0.0), Value(0.06)}; call(G.ease_267, undefined, t189015, uint32_t(3)); }); (num(t189017) * (1.0 - num(({ const Value t189016[] = {Value(u_80231), Value(0.94), Value(1.0)}; call(G.ease_267, undefined, t189016, uint32_t(3)); })))); });
(void)({ const Value t189018 = P15_80228; ({ const Value t189019[] = {listed({listed({listed({Value((-w_80230)), Value((-1.2))}), listed({Value(w_80230), Value((-1.2))})})}), listed({Value(96.0), Value(92.0), Value(90.0)}), Value(1.0)}; invoke(t189018, NM(210), SITE(119623), t189019, uint32_t(3)); }); });
{ double e_80235 = (-5.0);
for (; (e_80235 < 6.0); (e_80235 = (e_80235 + 1.0))) {
{
(void)({ const Value t189021 = P15_80228; ({ const Value t189022[] = {listed({listed({listed({Value((e_80235 * 60.0)), Value((-1.2))}), listed({Value((e_80235 * 60.0)), Value(1.4)})})}), listed({Value(196.0), Value(80.0), Value(50.0)}), Value(1.0)}; invoke(t189021, NM(210), SITE(119624), t189022, uint32_t(3)); }); });
(void)({ const Value t189023 = P15_80228; ({ const Value t189024[] = {Value((e_80235 * 60.0)), Value(0.6), Value(1.6), Value(0.9), listed({Value(214.0), Value(96.0), Value(44.0)}), Value(false)}; invoke(t189023, NM(476), SITE(119625), t189024, uint32_t(6)); }); });
}
} }
{ double e_80236 = 0.0;
for (; (e_80236 < 3.0); (e_80236 = (e_80236 + 1.0))) {
{
double a2_80237 = ((-26.0) + (e_80236 * 9.0));
(void)({ const Value t189026 = P15_80228; ({ const Value t189027[] = {listed({listed({Value(a2_80237), Value(0.0)}), listed({Value(a2_80237), Value(2.4)}), listed({Value((a2_80237 + 3.0)), Value(4.0)}), listed({Value((a2_80237 + 6.0)), Value(2.4)}), listed({Value((a2_80237 + 6.0)), Value(0.0)})}), ({ Value t189028 = listed({listed({Value(236.0), Value(232.0), Value(222.0)}), listed({Value(92.0), Value(134.0), Value(160.0)}), listed({Value(206.0), Value(86.0), Value(60.0)})}); element(t189028, e_80236); })}; invoke(t189026, NM(562), SITE(119626), t189027, uint32_t(2)); }); });
}
} }
(void)({ const Value t189029 = get(K2_80225, NM(186), SITE(119627)); const Value t189031 = get(t189029, NM(30), SITE(119628)); const double t189032 = (num(t189031) * al_80234); set(t189029, NM(30), Value(t189032), SITE(119629)); t189032; });
{ double e_80238 = 11.0;
for (; (e_80238 > 0.0); (e_80238 = (e_80238 - 1.0))) {
(void)({ Value t189041 = get(K2_80225, NM(186), SITE(119630)); Value t189042 = ({ const Value t189034 = P15_80228; ({ const Value t189035[] = {Value((x_80233 - ((d_80232 * e_80238) * 6.5)))}; invoke(t189034, NM(477), SITE(119631), t189035, uint32_t(1)); }); }); Value t189043 = ({ const Value t189036 = P15_80228; ({ const Value t189037[] = {Value((0.4 + (e_80238 * 0.22)))}; invoke(t189036, NM(560), SITE(119632), t189037, uint32_t(1)); }); }); double t189044 = ({ double t189038 = (0.8 + (e_80238 * 0.34)); (t189038 * num(get(P15_80228, NM(302), SITE(119633)))); }); Value t189045 = ({ const Value t189039 = K2_80225; ({ const Value t189040[] = {get(get(K2_80225, NM(207), SITE(119634)), NM(104), SITE(119635)), listed({Value(240.0), Value(238.0), Value(232.0)}), Value((0.3 + (0.6 * num(get(get(K2_80225, NM(207), SITE(119636)), NM(576), SITE(119637))))))}; invoke(t189039, NM(556), SITE(119638), t189040, uint32_t(3)); }); }); double t189046 = (0.4 * (1.0 - (e_80238 / 12.0))); f425(t189041, t189042, t189043, t189044, t189045, Value(t189046), Value(e_80238)); });
} }
(void)({ const Value t189047 = P15_80228; ({ const Value t189048[] = {({ const Value t189049 = listed({listed({Value((-5.0)), Value(0.3)}), listed({Value((-4.6)), Value(1.0)}), listed({Value((-1.0)), Value(1.35)}), listed({Value(1.4), Value(1.25)}), listed({Value(5.4), Value(0.45)}), listed({Value(5.4), Value(0.3)})}); ({ const Value t189050[] = {Value(function(w13159, "", 1, {Value(x_80233), Value(d_80232)}, 2))}; invoke(t189049, NM(16), SITE(119639), t189050, uint32_t(1)); }); }), ({ Value t189052 = listed({listed({Value(196.0), Value(60.0), Value(44.0)}), listed({Value(40.0), Value(92.0), Value(140.0)}), listed({Value(222.0), Value(178.0), Value(60.0)})}); element(t189052, double(i32((num(({ const Value t189051[] = {Value(3.0)}; call(r4_80229, undefined, t189051, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t189047, NM(562), SITE(119640), t189048, uint32_t(2)); }); });
(void)({ const Value t189053 = P15_80228; ({ const Value t189054[] = {({ const Value t189055 = listed({listed({Value((-5.0)), Value(0.8)}), listed({Value((-5.4)), Value(2.0)}), listed({Value((-4.2)), Value(2.0)}), listed({Value((-3.2)), Value(1.0)})}); ({ const Value t189056[] = {Value(function(w13160, "", 1, {Value(x_80233), Value(d_80232)}, 2))}; invoke(t189055, NM(16), SITE(119641), t189056, uint32_t(1)); }); }), listed({Value(220.0), Value(220.0), Value(216.0)})}; invoke(t189053, NM(562), SITE(119642), t189054, uint32_t(2)); }); });
(void)({ const Value t189057 = get(K2_80225, NM(186), SITE(119643)); const Value t189059 = get(t189057, NM(30), SITE(119644)); const double t189060 = (num(t189059) / ({ const double t189061 = al_80234; truthy(t189061) ? t189061 : 1.0; })); set(t189057, NM(30), Value(t189060), SITE(119645)); t189060; });
(void)({ const Value t189062[] = {K2_80225, i_80226, Value((num(get(i_80226, NM(493), SITE(119646))) - 1.0)), listed({listed({Value((-40.0)), TX(1735), element(G.PAINT_3000, 2.0)}), listed({Value(14.0), TX(186), element(G.PAINT_3000, 3.0), Value((-1.0))}), listed({Value(22.0), TX(757), TX(12835), Value(1.0), Value(7.0)})})}; call(G.cars2_2997, undefined, t189062, uint32_t(4)); });
(void)({ const Value t189063[] = {K2_80225, i_80226, Value((num(get(i_80226, NM(493), SITE(119647))) - 1.0)), listed({listed({Value((-22.0)), made(SHAPE(56), {TX(498), Value(1.0)})}), listed({Value((-14.0)), made(SHAPE(56), {TX(1413), Value(1.0)})}), listed({Value((-12.8)), made(SHAPE(1949), {TX(500), Value(1.0), Value(2.0)})})})}; call(G.people3_2996, undefined, t189063, uint32_t(4)); });
return undefined;
}
// function 93959
Value w13180(const Call& c) { (void)c;     const Value t189452 = listOf(c[0]); Value a2_80386 = element(t189452, 0.0); Value b_80387 = element(t189452, 1.0); 
return listed({a2_80386, Value((num(b_80387) - 0.8))});
}
// stonepier 94577
Value w13233(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80724 = c[0]; Value i_80725 = c[1]; Value T6_80726 = c[2]; 
Value o_80727 = ({ const Value t190494[] = {K2_80724, i_80725, T6_80726, Value(0.0), Value(1.0)}; call(G.afloat2_2712, undefined, t190494, uint32_t(5)); });
if (!truthy(o_80727)) {
return undefined;
}
Value P15_80728 = ({ const Value t190495[] = {K2_80724, get(o_80727, NM(790), SITE(120530))}; call(G.kit3_2990, undefined, t190495, uint32_t(2)); });
(void)({ const Value t190496 = P15_80728; ({ const Value t190497[] = {({ const Value t190498 = global(NM(122), SITE(120531)); ({ const Value t190499[] = {made(SHAPE(6), {Value(9.0)}), Value(function(w13234, "", 2, {}, 2))}; invoke(t190498, NM(123), SITE(120532), t190499, uint32_t(2)); }); }), listed({Value(118.0), Value(96.0), Value(76.0)}), Value(1.8)}; invoke(t190496, NM(210), SITE(120533), t190497, uint32_t(3)); }); });
(void)({ const Value t190500 = P15_80728; ({ const Value t190501[] = {Value((-13.0)), Value(1.1), Value(26.0), Value(0.3), listed({Value(168.0), Value(142.0), Value(112.0)})}; invoke(t190500, NM(476), SITE(120534), t190501, uint32_t(5)); }); });
(void)({ const Value t190502 = P15_80728; ({ const Value t190503[] = {Value(9.0), Value(1.4), Value(3.6), Value(2.4), listed({Value(134.0), Value(92.0), Value(64.0)})}; invoke(t190502, NM(476), SITE(120535), t190503, uint32_t(5)); }); });
(void)({ const Value t190504 = P15_80728; ({ const Value t190505[] = {listed({listed({Value(8.4), Value(3.7)}), listed({Value(10.8), Value(5.2)}), listed({Value(13.2), Value(3.7)})}), ({ const Value t190506 = P15_80728; ({ const Value t190507[] = {listed({Value(88.0), Value(106.0), Value(94.0)})}; invoke(t190506, NM(565), SITE(120536), t190507, uint32_t(1)); }); })}; invoke(t190504, NM(562), SITE(120537), t190505, uint32_t(2)); }); });
for (Walk t190508(listed({listed({Value((-19.0)), listed({Value(236.0), Value(236.0), Value(230.0)})}), listed({Value(18.0), listed({Value(150.0), Value(86.0), Value(52.0)})})})); t190508.next();) { const Value t190509 = listOf(t190508.now()); Value a2_80731 = element(t190509, 0.0); Value q2_80732 = element(t190509, 1.0);
{
double b_80733 = (0.08 * std::sin(num(add(get(K2_80724, NM(502), SITE(120538)), a2_80731))));
(void)({ const Value t190510 = P15_80728; ({ const Value t190511[] = {listed({listed({Value((num(a2_80731) - 2.6)), Value(b_80733)}), listed({Value((num(a2_80731) - 2.8)), Value((0.9 + b_80733))}), listed({add(a2_80731, Value(2.0)), Value((0.9 + b_80733))}), listed({add(a2_80731, Value(3.2)), Value((1.0 + b_80733))}), listed({add(a2_80731, Value(2.4)), Value(b_80733)})}), q2_80732}; invoke(t190510, NM(562), SITE(120539), t190511, uint32_t(2)); }); });
(void)({ const Value t190512 = P15_80728; ({ const Value t190513[] = {listed({listed({Value((num(a2_80731) - 0.2)), Value((0.9 + b_80733))}), listed({a2_80731, Value((1.6 + b_80733))}), listed({add(a2_80731, Value(0.8)), Value((0.9 + b_80733))})}), listed({Value(110.0), Value(136.0), Value(148.0)})}; invoke(t190512, NM(562), SITE(120540), t190513, uint32_t(2)); }); });
(void)({ const Value t190514[] = {K2_80724, P15_80728, Value((num(a2_80731) - 2.6)), add(a2_80731, Value(2.6)), Value(0.6)}; call(G.mirror3_1168, undefined, t190514, uint32_t(5)); });
}
}
if (truthy(({ const Value t190515[] = {K2_80724}; call(G.day6_2991, undefined, t190515, uint32_t(1)); }))) {
{
(void)({ const Value t190516 = P15_80728; ({ const Value t190517[] = {Value((-7.3)), Value(1.4), Value(0.6), Value(0.36), listed({Value(120.0), Value(98.0), Value(78.0)})}; invoke(t190516, NM(476), SITE(120541), t190517, uint32_t(5)); }); });
(void)({ const Value t190518[] = {K2_80724, get(i_80725, NM(493), SITE(120542)), ({ const Value t190519 = P15_80728; ({ const Value t190520[] = {Value((-7.0))}; invoke(t190519, NM(477), SITE(120543), t190520, uint32_t(1)); }); }), ({ const Value t190521 = P15_80728; ({ const Value t190522[] = {Value(1.4)}; invoke(t190521, NM(560), SITE(120544), t190522, uint32_t(1)); }); }), get(i_80725, NM(492), SITE(120545)), made(SHAPE(56), {TX(1320), Value((-1.0))})}; call(G.manAt_3017, undefined, t190518, uint32_t(6)); });
}
}
(void)({ const double t190523 = 1.0; set(get(K2_80724, NM(186), SITE(120546)), NM(30), Value(t190523), SITE(120547)); t190523; });
return undefined;
}
// y 94763
double f13250(double u_80847) { 
return ((-40.0) + (250.0 * u_80847));
}
// out5 95121
Value w13288(const Call& c) { (void)c;     Value K2_81065 = c[0]; 
return Value((less(get(get(K2_81065, NM(207), SITE(121086)), NM(630), SITE(121087)), Value((-4.0)), 1) && less(get(get(K2_81065, NM(501), SITE(121088)), NM(489), SITE(121089)), Value(0.3), 0)));
}
// muletrain 95418
Value w13334(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81300 = c[0]; Value q2_81301 = c[1]; Value T6_81302 = c[2]; 
Value g_81303 = ({ const Value t191946[] = {K2_81300, Value(130.0), Value(1.3), Value((num(({ const Value t191947 = T6_81302; ({ const Value t191948[] = {Value(1.0)}; invoke(t191947, NM(61), SITE(121430), t191948, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_1164, undefined, t191946, uint32_t(4)); }); Value P15_81304 = f477(K2_81300, T6_81302, undefined);
{ double e_81305 = 0.0;
for (; (e_81305 < 5.0); (e_81305 = (e_81305 + 1.0))) {
{
double X_81306 = ({ Value t191952 = ({ Value t191950 = get(q2_81301, NM(103), SITE(121431)); add(t191950, get(g_81303, NM(7), SITE(121432))); }); (num(t191952) - (({ Value t191951 = get(g_81303, NM(370), SITE(121433)); (num(t191951) * e_81305); }) * 3.1)); }); const Value t191955 = listOf(({ const Value t191953 = T6_81302; ({ const Value t191954[] = {Value(X_81306)}; invoke(t191953, NM(81), SITE(121434), t191954, uint32_t(1)); }); })); Value x_81307 = element(t191955, 0.0); Value y_81308 = element(t191955, 1.0); Value Q6_81309 = ({ Value t191957 = ({ Obj* t191956 = object(3); copyInto(t191956, T6_81302); t191956->put(NM(7), x_81307); t191956->put(NM(8), y_81308); Value{t191956}; }); f477(K2_81300, t191957, made(SHAPE(273), {get(g_81303, NM(370), SITE(121435))})); });
(void)({ const Value t191958 = K2_81300; ({ const Value t191959[] = {TX(1218), Value(X_81306), get(q2_81301, NM(493), SITE(121436)), made(SHAPE(1972), {get(g_81303, NM(370), SITE(121437)), Value(({ double t191960 = (num(get(K2_81300, NM(502), SITE(121438))) * 3.0); (t191960 + e_81305); })), Value(1.05), ({ Value t191961 = listed({TX(12891), TX(12538), TX(12892), TX(12893), TX(12894)}); element(t191961, e_81305); })})}; invoke(t191958, NM(1156), SITE(121439), t191959, uint32_t(4)); }); });
if (truthy(e_81305)) {
{
(void)({ const Value t191962 = Q6_81309; ({ const Value t191963[] = {Value((-0.65)), Value(0.95), Value(0.95), Value(0.52), ({ Value t191964 = listed({listed({Value(196.0), Value(178.0), Value(140.0)}), listed({Value(150.0), Value(100.0), Value(70.0)})}); element(t191964, double(i32(e_81305) & i32(1.0))); })}; invoke(t191962, NM(476), SITE(121440), t191963, uint32_t(5)); }); });
(void)({ const Value t191965 = Q6_81309; ({ const Value t191966[] = {listed({listed({listed({Value(0.95), Value(1.02)}), listed({Value(1.5), Value(0.8)}), listed({Value(2.45), Value(1.1)})})}), listed({Value(176.0), Value(150.0), Value(110.0)}), Value(0.8)}; invoke(t191965, NM(210), SITE(121441), t191966, uint32_t(3)); }); });
}
} else {
{
(void)({ const Value t191967 = Q6_81309; ({ const Value t191968[] = {listed({listed({listed({Value((-0.1)), Value(1.15)}), listed({Value(0.1), Value(0.55)})})}), listed({Value(70.0), Value(90.0), Value(130.0)}), Value(Jmax(1.8, (0.15 * num(get(T6_81302, NM(302), SITE(121442))))))}; invoke(t191967, NM(210), SITE(121443), t191968, uint32_t(3)); }); });
(void)({ const Value t191969 = Q6_81309; ({ const Value t191970[] = {listed({listed({listed({Value((-0.12)), Value(1.15)}), listed({Value((-0.05)), Value(1.75)})})}), listed({Value(150.0), Value(70.0), Value(54.0)}), Value(Jmax(2.0, (0.24 * num(get(T6_81302, NM(302), SITE(121444))))))}; invoke(t191969, NM(210), SITE(121445), t191970, uint32_t(3)); }); });
(void)({ const Value t191971 = Q6_81309; ({ const Value t191972[] = {Value(0.0), Value(1.92), Value(0.13), listed({Value(184.0), Value(140.0), Value(110.0)}), Value(false)}; invoke(t191971, NM(349), SITE(121446), t191972, uint32_t(5)); }); });
(void)({ const Value t191973 = Q6_81309; ({ const Value t191974[] = {listed({listed({Value((-0.28)), Value(2.0)}), listed({Value(0.3), Value(2.0)}), listed({Value(0.13), Value(2.18)}), listed({Value((-0.12)), Value(2.18)})}), listed({Value(206.0), Value(186.0), Value(140.0)})}; invoke(t191973, NM(562), SITE(121447), t191974, uint32_t(2)); }); });
}
}
}
} }
return undefined;
}
// beachchairs 95860
Value w13379(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81561 = c[0]; Value q2_81562 = c[1]; Value T6_81563 = c[2]; 
if (!truthy(({ const Value t192620[] = {K2_81561, q2_81562}; call(G.byWater_3011, undefined, t192620, uint32_t(2)); }))) {
return undefined;
}
if ((!truthy(({ const Value t192621[] = {K2_81561}; call(G.day7_3015, undefined, t192621, uint32_t(1)); })) || less(get(get(K2_81561, NM(501), SITE(121841)), NM(489), SITE(121842)), Value(0.3), 1))) {
return undefined;
}
Value P15_81564 = f477(K2_81561, T6_81563, undefined);
{ double e_81565 = 0.0;
for (; (e_81565 < 4.0); (e_81565 = (e_81565 + 1.0))) {
{
double a2_81566 = ((-4.0) + (e_81565 * 2.2));
(void)({ const Value t192623 = P15_81564; ({ const Value t192624[] = {listed({listed({listed({Value((a2_81566 - 0.44)), Value(0.42)}), listed({Value((a2_81566 + 0.26)), Value(0.34)}), listed({Value((a2_81566 + 0.56)), Value(1.15)})}), listed({listed({Value((a2_81566 - 0.4)), Value(0.0)}), listed({Value((a2_81566 - 0.4)), Value(0.42)})}), listed({listed({Value((a2_81566 + 0.3)), Value(0.0)}), listed({Value((a2_81566 + 0.24)), Value(0.36)})}), listed({listed({Value((a2_81566 - 0.44)), Value(0.66)}), listed({Value((a2_81566 + 0.38)), Value(0.62)})})}), ({ Value t192625 = listed({listed({Value(200.0), Value(100.0), Value(70.0)}), listed({Value(110.0), Value(140.0), Value(120.0)})}); element(t192625, double(i32(e_81565) & i32(1.0))); }), Value(Jmax(1.4, (0.07 * num(get(T6_81563, NM(302), SITE(121843))))))}; invoke(t192623, NM(210), SITE(121844), t192624, uint32_t(3)); }); });
if (!(e_81565 == 2.0)) {
(void)({ const Value t192626[] = {K2_81561, q2_81562, Value((a2_81566 + 0.06)), made(SHAPE(1998), {({ Value t192627 = listed({TX(1465), TX(1320), TX(1320), TX(1463)}); element(t192627, e_81565); }), ((e_81565 == 3.0) ? TX(1259) : ({ 0.0; undefined; })), Value((-1.0)), Value((truthy(double(i32(e_81565) & i32(1.0))) ? 2.0 : 0.0))}), Value(e_81565)}; call(G.doer_3018, undefined, t192626, uint32_t(5)); });
}
}
} }
return undefined;
}
// gum 97759
Value w13538(const Call& c) { Globals& G = *now_; (void)c;     Value s2_82484 = c[0]; 
Value L5_82486 = Value(array()); Value W9_82487 = listed({({ const Value t194795[] = {Value(0.0), Value(0.0), Value(0.03), Value(0.5), Value(0.02), Value(0.014)}; call(G.stick2_3067, undefined, t194795, uint32_t(6)); }), ({ const Value t194796[] = {Value(0.03), Value(0.5), Value((-0.01)), Value(0.86), Value(0.014), Value(0.005)}; call(G.stick2_3067, undefined, t194796, uint32_t(6)); })});
{ double i_82489 = 0.0;
for (; (i_82489 < 7.0); (i_82489 = (i_82489 + 1.0))) {
{
double y_82490 = (0.42 + (i_82489 * 0.08)); double d_82491 = (truthy(double(i32(i_82489) & i32(1.0))) ? 1.0 : (-1.0)); double x_82492 = ({ double t194798 = (d_82491 * (0.1 + (0.1 * num(f13539(i_82489, s2_82484))))); (t194798 * (1.0 - (i_82489 * 0.06))); });
(void)({ const Value t194799 = W9_82487; ({ const Value t194800[] = {({ const Value t194801[] = {Value(0.02), Value((y_82490 - 0.08)), Value(x_82492), Value(y_82490), Value(0.009), Value(0.004)}; call(G.stick2_3067, undefined, t194801, uint32_t(6)); })}; invoke(t194799, NM(2), SITE(123125), t194800, uint32_t(1)); }); });
(void)({ const Value t194802 = L5_82486; ({ const Value t194803[] = {({ const Value t194804[] = {Value(({ double t194805 = (num(s2_82484) * 5.0); (t194805 + i_82489); })), Value(x_82492), Value((y_82490 + 0.03)), Value((0.11 + (0.05 * num(f13539((20.0 + i_82489), s2_82484))))), Value((0.07 + (0.03 * num(f13539((30.0 + i_82489), s2_82484))))), Value(10.0), Value(0.2)}; call(G.lobe_3068, undefined, t194804, uint32_t(7)); })}; invoke(t194802, NM(2), SITE(123126), t194803, uint32_t(1)); }); });
}
} }
(void)({ const Value t194806 = L5_82486; ({ const Value t194807[] = {({ const Value t194808[] = {Value(((num(s2_82484) * 5.0) + 9.0)), Value(0.0), Value(0.92), Value(0.11), Value(0.08), Value(10.0), Value(0.2)}; call(G.lobe_3068, undefined, t194808, uint32_t(7)); })}; invoke(t194806, NM(2), SITE(123127), t194807, uint32_t(1)); }); });
return ({ const Value t194809[] = {({ const Value t194810[] = {L5_82486, W9_82487}; call(G.many2_3066, undefined, t194810, uint32_t(2)); }), listed({listed({Value((-0.02)), Value(0.0)}), listed({Value((-0.02)), Value(0.36)}), listed({Value((-0.2)), Value(0.5)}), listed({Value((-0.16)), Value(0.84)}), listed({Value(0.0), Value(1.0)}), listed({Value(0.17), Value(0.8)}), listed({Value(0.2), Value(0.48)}), listed({Value(0.03), Value(0.36)}), listed({Value(0.02), Value(0.0)})})}; call(G.far4_3070, undefined, t194809, uint32_t(2)); });
}
// some 98155
Value w13599(const Call& c) { (void)c;     Value T6_82716 = c[0]; Value n3_82717 = c[1]; Value a2_82718 = c[2]; Value b_82719 = c[3]; 
return Value(double(i32(num(add(a2_82718, Value(({ Value t195109 = ({ const Value t195107 = T6_82716; ({ const Value t195108[] = {n3_82717}; invoke(t195107, NM(61), SITE(123221), t195108, uint32_t(1)); }); }); (num(t195109) * ((num(b_82719) - num(a2_82718)) + 0.99)); }))))) | i32(0.0)));
}
// function 98463
Value w13665(const Call& c) { (void)c;   const Value T6_82995 = c.fn->held_()[0];  Value o_83001 = c[0]; 
return ({ const Value t195640 = T6_82995; ({ const Value t195641[] = {o_83001}; invoke(t195640, NM(204), SITE(123549), t195641, uint32_t(1)); }); });
}
// devil 98717
Value w13698(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83180 = c[0]; Value q2_83181 = c[1]; Value T6_83182 = c[2]; 
const Value t196275 = K2_83180; needObject(t196275); Value c2_83183 = get(t196275, NM(186), SITE(123940)); double u_83184 = Jmod(num(({ double t196278 = (num(get(K2_83180, NM(502), SITE(123941))) * 0.012); add(Value(t196278), ({ const Value t196276 = T6_83182; ({ const Value t196277[] = {Value(1.0)}; invoke(t196276, NM(61), SITE(123942), t196277, uint32_t(1)); }); })); })), 1.0); Value X_83185 = add(get(q2_83181, NM(103), SITE(123943)), Value(((u_83184 - 0.5) * 420.0))); double a2_83186 = (std::sin((u_83184 * M_PI)) * 0.5); Value x_83187 = ({ const Value t196279 = K2_83180; ({ const Value t196280[] = {X_83185, get(q2_83181, NM(493), SITE(123944))}; invoke(t196279, NM(592), SITE(123945), t196280, uint32_t(2)); }); }); Value y_83188 = ({ const Value t196281 = K2_83180; ({ const Value t196282[] = {({ const Value t196283 = get(K2_83180, NM(104), SITE(123946)); ({ const Value t196284[] = {X_83185, get(q2_83181, NM(493), SITE(123947))}; invoke(t196283, NM(81), SITE(123948), t196284, uint32_t(2)); }); }), get(q2_83181, NM(493), SITE(123949))}; invoke(t196281, NM(593), SITE(123950), t196282, uint32_t(2)); }); }); double H7_83189 = (60.0 + (50.0 * num(({ const Value t196285 = T6_83182; ({ const Value t196286[] = {Value(2.0)}; invoke(t196285, NM(61), SITE(123951), t196286, uint32_t(1)); }); }))));
{ double j_83190 = 0.0;
for (; (j_83190 < 22.0); (j_83190 = (j_83190 + 1.0))) {
{
double h4_83191 = (j_83190 / 22.0); double w_83192 = ((1.6 + ((h4_83191 * h4_83191) * 9.0)) * num(get(T6_83182, NM(302), SITE(123952)))); double s2_83193 = ((std::sin(({ double t196288 = (num(get(K2_83180, NM(502), SITE(123953))) * 5.0); (t196288 - (j_83190 * 0.9)); })) * w_83192) * 0.5);
(void)({ const Value t196297 = ({ const Value t196289 = K2_83180; ({ const Value t196290[] = {({ const Value t196291 = K2_83180; ({ const Value t196292[] = {({ const Value t196293 = K2_83180; ({ const Value t196294[] = {get(q2_83181, NM(493), SITE(123954))}; invoke(t196293, NM(372), SITE(123955), t196294, uint32_t(1)); }); }), ({ const Value t196295 = K2_83180; ({ const Value t196296[] = {get(get(K2_83180, NM(207), SITE(123956)), NM(579), SITE(123957)), G.WARM13_3098, Value(0.2)}; invoke(t196295, NM(556), SITE(123958), t196296, uint32_t(3)); }); }), Value(0.5)}; invoke(t196291, NM(556), SITE(123959), t196292, uint32_t(3)); }); }), Value(((a2_83186 * 0.28) * (1.0 - (h4_83191 * 0.8))))}; invoke(t196289, NM(555), SITE(123960), t196290, uint32_t(2)); }); }); set(c2_83183, NM(27), t196297, SITE(123961)); t196297; });
(void)({ const Value t196298 = c2_83183; invoke(t196298, NM(119), SITE(123962), nullptr, uint32_t(0)); });
(void)({ const Value t196299 = c2_83183; ({ const Value t196300[] = {({ Value t196301 = add(x_83187, Value(s2_83193)); add(t196301, Value(((((h4_83191 * h4_83191) * 14.0) * num(get(T6_83182, NM(302), SITE(123963)))) * 0.8))); }), Value((num(y_83188) - ((h4_83191 * H7_83189) * num(get(T6_83182, NM(302), SITE(123964)))))), Value(w_83192), Value(((H7_83189 * num(get(T6_83182, NM(302), SITE(123965)))) / 17.0)), Value(0.0), Value(0.0), Value(G.TAU39_3096)}; invoke(t196299, NM(324), SITE(123966), t196300, uint32_t(7)); }); });
(void)({ const Value t196302 = c2_83183; invoke(t196302, NM(204), SITE(123967), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 98999
Value w13733(const Call& c) { (void)c;     Value a2_83366 = c[0]; 
return listed({listed({a2_83366, Value(0.5)}), listed({a2_83366, Value(3.4)})});
}
// function 99530
Value w13784(const Call& c) { (void)c;     Value a2_83701 = c[0]; 
return listed({listed({a2_83701, Value(0.4)}), listed({add(a2_83701, Value(0.4)), Value(4.6)})});
}
// boat 101856
Value w13992(const Call& c) { (void)c;     Value K2_84527 = c[0]; Value P15_84528 = c[1]; Value a2_84529 = c[2]; Value len3_84530 = c[3]; Value q2_84531 = c[4]; Value t199879 = c[5]; if (t199879.undef()) t199879 = Value(object()); Value o_84532 = t199879; 
Value h4_84533 = ({ const Value t199880 = get(o_84532, NM(227), SITE(126176)); truthy(t199880) ? t199880 : Value(0.5); });
(void)({ const Value t199881 = P15_84528; ({ const Value t199882[] = {listed({listed({Value((num(a2_84529) - (num(len3_84530) / 2.0))), Value((num(h4_84533) * 1.5))}), listed({Value((num(a2_84529) - (num(len3_84530) * 0.38))), Value((-0.05)), a2_84529, Value((-0.1))}), listed({add(a2_84529, Value((num(len3_84530) * 0.38))), Value((-0.05)), add(a2_84529, Value((num(len3_84530) / 2.0))), Value((num(h4_84533) * 1.7))}), listed({add(a2_84529, Value((num(len3_84530) * 0.36))), Value((num(h4_84533) * 0.75)), a2_84529, Value((num(h4_84533) * 0.7))}), listed({Value((num(a2_84529) - (num(len3_84530) * 0.36))), Value((num(h4_84533) * 0.7)), Value((num(a2_84529) - (num(len3_84530) / 2.0))), Value((num(h4_84533) * 1.5))})}), q2_84531}; invoke(t199881, NM(747), SITE(126177), t199882, uint32_t(2)); }); });
return undefined;
}
// bigmarket 102449
Value w14034(const Call& c) { Globals& G = *now_; (void)c;     Value K2_84971 = c[0]; Value i_84972 = c[1]; Value T6_84973 = c[2]; 
const Value t201285 = T6_84973; needObject(t201285); Value r4_84974 = get(t201285, NM(61), SITE(127087)); Value P15_84975 = ({ const Value t201286[] = {K2_84971, i_84972, T6_84973, Value(22.0)}; call(G.street2_3244, undefined, t201286, uint32_t(4)); }); Value mat5_84976 = ({ const Value t201287[] = {K2_84971}; call(G.near6_3183, undefined, t201287, uint32_t(1)); }); const Value t201288 = K2_84971; needObject(t201288); Value c2_84977 = get(t201288, NM(186), SITE(127088)); Value L5_84978 = get(t201288, NM(207), SITE(127089));
(void)({ const double t201289 = 0.9; set(c2_84977, NM(290), Value(t201289), SITE(127090)); t201289; });
(void)({ const Value t201290 = P15_84975; ({ const Value t201291[] = {listed({listed({Value((-19.0)), Value(5.0)}), listed({Value((-14.0)), Value(9.0), Value(0.0), Value(9.6)}), listed({Value(14.0), Value(9.0), Value(19.0), Value(5.0)})}), ({ const Value t201292[] = {listed({Value(150.0), Value(90.0), Value(66.0)})}; call(mat5_84976, undefined, t201292, uint32_t(1)); })}; invoke(t201290, NM(747), SITE(127091), t201291, uint32_t(2)); }); });
(void)({ const Value t201293 = P15_84975; ({ const Value t201294[] = {Value((-18.0)), Value(0.0), Value(36.0), Value(5.0), ({ const Value t201295 = K2_84971; ({ const Value t201296[] = {({ const Value t201297 = K2_84971; ({ const Value t201298[] = {({ const Value t201299 = L5_84978; ({ const Value t201300[] = {listed({Value(74.0), Value(66.0), Value(60.0)})}; invoke(t201299, NM(193), SITE(127092), t201300, uint32_t(1)); }); }), G.WARM15_3177, Value((0.5 * num(get(L5_84978, NM(65), SITE(127093)))))}; invoke(t201297, NM(556), SITE(127094), t201298, uint32_t(3)); }); })}; invoke(t201295, NM(555), SITE(127095), t201296, uint32_t(1)); }); })}; invoke(t201293, NM(476), SITE(127096), t201294, uint32_t(5)); }); });
{ double e_84979 = 0.0;
for (; (e_84979 < 9.0); (e_84979 = (e_84979 + 1.0))) {
(void)({ const Value t201302 = P15_84975; ({ const Value t201303[] = {Value(((-18.0) + (e_84979 * 4.4))), Value(0.0), Value(0.5), Value(5.0), ({ const Value t201304[] = {listed({Value(212.0), Value(186.0), Value(120.0)})}; call(mat5_84976, undefined, t201304, uint32_t(1)); })}; invoke(t201302, NM(476), SITE(127097), t201303, uint32_t(5)); }); });
} }
(void)({ const Value t201305 = P15_84975; ({ const Value t201306[] = {Value((-6.0)), Value(8.4), Value(12.0), Value(2.2), ({ const Value t201307[] = {listed({Value(176.0), Value(58.0), Value(46.0)})}; call(mat5_84976, undefined, t201307, uint32_t(1)); })}; invoke(t201305, NM(476), SITE(127098), t201306, uint32_t(5)); }); });
(void)({ const Value t201308 = P15_84975; ({ const Value t201309[] = {({ const Value t201311 = ({ const Value t201310[] = {get(K2_84971, NM(500), SITE(127099)), get(i_84972, NM(103), SITE(127100)), TX(3945)}; call(G.wordAt_998, undefined, t201310, uint32_t(3)); }); truthy(t201311) ? t201311 : TX(13124); }), Value(0.0), Value(8.85), Value(1.5), ({ const Value t201312 = K2_84971; ({ const Value t201313[] = {listed({Value(255.0), Value(224.0), Value(150.0)}), Value(0.95)}; invoke(t201312, NM(555), SITE(127101), t201313, uint32_t(2)); }); })}; invoke(t201308, NM(39), SITE(127102), t201309, uint32_t(5)); }); });
{ double e_84980 = 0.0;
for (; (e_84980 < 8.0); (e_84980 = (e_84980 + 1.0))) {
{
double a2_84981 = ((-17.0) + (e_84980 * 4.4)); Value q2_84982 = ({ const Value t201315[] = {({ Value t201316 = listed({listed({Value(196.0), Value(74.0), Value(60.0)}), listed({Value(76.0), Value(122.0), Value(150.0)}), listed({Value(212.0), Value(168.0), Value(74.0)}), listed({Value(111.0), Value(135.0), Value(91.0)})}); element(t201316, Jmod(e_84980, 4.0)); })}; call(mat5_84976, undefined, t201315, uint32_t(1)); });
(void)({ const Value t201317 = P15_84975; ({ const Value t201318[] = {listed({listed({Value(a2_84981), Value(2.6)}), listed({Value((a2_84981 + 0.5)), Value(3.3)}), listed({Value((a2_84981 + 3.3)), Value(3.3)}), listed({Value((a2_84981 + 3.8)), Value(2.6)})}), q2_84982}; invoke(t201317, NM(562), SITE(127103), t201318, uint32_t(2)); }); });
(void)({ const Value t201319 = P15_84975; ({ const Value t201320[] = {Value((a2_84981 + 0.3)), Value(0.0), Value(3.2), Value(0.8), ({ const Value t201321[] = {listed({Value(150.0), Value(120.0), Value(88.0)})}; call(mat5_84976, undefined, t201321, uint32_t(1)); })}; invoke(t201319, NM(476), SITE(127104), t201320, uint32_t(5)); }); });
{ double k_84983 = 0.0;
for (; (k_84983 < 5.0); (k_84983 = (k_84983 + 1.0))) {
(void)({ const Value t201323 = P15_84975; ({ const Value t201324[] = {Value(((a2_84981 + 0.7) + (k_84983 * 0.55))), Value(0.95), Value(0.26), ({ const Value t201325[] = {({ Value t201327 = listed({listed({Value(206.0), Value(150.0), Value(60.0)}), listed({Value(190.0), Value(78.0), Value(56.0)}), listed({Value(136.0), Value(157.0), Value(97.0)}), listed({Value(214.0), Value(188.0), Value(92.0)})}); element(t201327, Jmod(({ double t201326 = e_84980; (t201326 + k_84983); }), 4.0)); })}; call(mat5_84976, undefined, t201325, uint32_t(1)); }), Value(false)}; invoke(t201323, NM(349), SITE(127105), t201324, uint32_t(5)); }); });
} }
if (less(get(L5_84978, NM(65), SITE(127106)), Value(0.01), 1)) {
(void)({ const Value t201328[] = {K2_84971, P15_84975, listed({listed({Value((a2_84981 + 1.8)), Value(2.5)})}), G.WARM15_3177, Value(1.0), Value(1.6)}; call(G.lampRow_3246, undefined, t201328, uint32_t(6)); });
}
}
} }
{ double e_84984 = 0.0;
for (; (e_84984 < 5.0); (e_84984 = (e_84984 + 1.0))) {
(void)({ const Value t201330[] = {K2_84971, Value(({ double t201333 = ({ double t201331 = (num(get(i_84972, NM(103), SITE(127107))) - 15.0); (t201331 + (e_84984 * 7.0)); }); (t201333 + (2.0 * num(({ const Value t201332[] = {Value(e_84984)}; call(r4_84974, undefined, t201332, uint32_t(1)); })))); })), Value((num(get(i_84972, NM(493), SITE(127108))) - 1.6)), Value(({ double t201334 = Jmod(num(get(i_84972, NM(492), SITE(127109))), 50.0); (t201334 + e_84984); })), made(SHAPE(277), {Value((truthy(double(i32(e_84984) & i32(1.0))) ? 1.0 : (-1.0))), (truthy(Jmod(e_84984, 2.0)) ? ({ 0.0; undefined; }) : TX(1074))})}; call(G.farmer_3239, undefined, t201330, uint32_t(5)); });
} }
return undefined;
}
// mat5 103386
Value f14097(Value q2_85522, Value K2_85510, Value T6_85513) { 
return ({ const Value t202872 = K2_85510; ({ const Value t202873[] = {({ const Value t202874 = T6_85513; ({ const Value t202875[] = {q2_85522}; invoke(t202874, NM(876), SITE(128209), t202875, uint32_t(1)); }); })}; invoke(t202872, NM(555), SITE(128210), t202873, uint32_t(1)); }); });
}
Value w14097(const Call& c) { (void)c; const Value K2_85510 = c.fn->held_()[0]; const Value T6_85513 = c.fn->held_()[1]; return Value(f14097(c[0], K2_85510, T6_85513)); }
// treefern 103530
Value w14109(const Call& c) { Globals& G = *now_; (void)c;     Value s2_85573 = c[0]; 
Value m3_85574 = listed({({ const Value t202986[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.72), Value(0.022), Value(0.018)}; call(G.stick3_3196, undefined, t202986, uint32_t(6)); })});
{ double i_85576 = 0.0;
for (; (i_85576 < 9.0); (i_85576 = (i_85576 + 1.0))) {
{
Value a2_85577 = ({ Value t202990 = ({ const Value t202988[] = {Value((-0.05)), Value((M_PI + 0.05)), Value((i_85576 / 8.0))}; call(G.mix3_265, undefined, t202988, uint32_t(3)); }); add(t202990, Value((0.12 * (num(({ const Value t202989[] = {s2_85573, Value(i_85576)}; call(G.hash_268, undefined, t202989, uint32_t(2)); })) - 0.5)))); });
(void)({ const Value t202991 = m3_85574; ({ const Value t202992[] = {({ const Value t202993[] = {Value(0.0), Value(0.72), a2_85577, Value((0.44 + (0.08 * num(({ const Value t202994[] = {s2_85573, Value(i_85576), Value(2.0)}; call(G.hash_268, undefined, t202994, uint32_t(3)); }))))), Value(((0.22 * std::fabs(std::cos(num(a2_85577)))) + 0.05)), Value(0.045), Value(4.0)}; call(G.frond_3200, undefined, t202993, uint32_t(7)); })}; invoke(t202991, NM(2), SITE(128285), t202992, uint32_t(1)); }); });
}
} }
Value g_85575 = ({ const Value t202995[] = {m3_85574}; call(G.many3_3195, undefined, t202995, uint32_t(1)); });
(void)({ const Value t202996 = element(m3_85574, 0.0); set(g_85575, NM(52), t202996, SITE(128286)); t202996; });
return g_85575;
}
// function 103540
Value w14111(const Call& c) { (void)c;     Value s2_85578 = c[0]; 
return f9(s2_85578, 0.155, 0.0125, 5.0, undefined);
}
// glasshouses 104531
Value w14159(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85925 = c[0]; Value i_85926 = c[1]; Value T6_85927 = c[2]; 
const Value t204063 = T6_85927; needObject(t204063); Value r4_85928 = get(t204063, NM(61), SITE(128864)); const Value t204064 = K2_85925; needObject(t204064); Value L5_85929 = get(t204064, NM(207), SITE(128865)); Value c2_85930 = get(t204064, NM(186), SITE(128866)); Value P15_85931 = ({ const Value t204065[] = {K2_85925, T6_85927}; call(G.P0_3266, undefined, t204065, uint32_t(2)); }); double n3_85932 = 9.0;
{ double y_85933 = 2.0;
for (; (y_85933 >= 0.0); (y_85933 = (y_85933 - 1.0))) {
{
double b_85934 = (y_85933 * 3.4);
{ double e_85935 = 0.0;
for (; (e_85935 < n3_85932); (e_85935 = (e_85935 + 1.0))) {
{
double a2_85936 = ({ double t204068 = ((e_85935 - (n3_85932 / 2.0)) * 8.4); (t204068 + (y_85933 * 2.0)); }); Value k_85937 = ({ const Value t204069[] = {get(i_85926, NM(492), SITE(128867)), Value(y_85933), Value(e_85935)}; call(G.hash_268, undefined, t204069, uint32_t(3)); }); Value q2_85938 = (less(k_85937, Value(0.4), 0) ? listed({Value(255.0), Value(176.0), Value(206.0)}) : (less(k_85937, Value(0.7), 0) ? listed({Value(255.0), Value(226.0), Value(176.0)}) : listed({Value(236.0), Value(240.0), Value(255.0)})));
(void)({ const Value t204070 = P15_85931; ({ const Value t204071[] = {listed({listed({Value(a2_85936), Value(b_85934)}), listed({Value(a2_85936), Value((b_85934 + 2.4))}), listed({Value((a2_85936 + 0.4)), Value((b_85934 + 4.4)), Value((a2_85936 + 4.0)), Value((b_85934 + 4.5))}), listed({Value((a2_85936 + 7.6)), Value((b_85934 + 4.4)), Value((a2_85936 + 8.0)), Value((b_85934 + 2.4))}), listed({Value((a2_85936 + 8.0)), Value(b_85934)})}), ({ const Value t204072 = K2_85925; ({ const Value t204073[] = {({ const Value t204074 = K2_85925; ({ const Value t204075[] = {({ const Value t204076 = K2_85925; ({ const Value t204077[] = {({ const Value t204078 = L5_85929; ({ const Value t204079[] = {listed({Value(196.0), Value(206.0), Value(200.0)})}; invoke(t204078, NM(193), SITE(128868), t204079, uint32_t(1)); }); }), get(L5_85929, NM(579), SITE(128869)), Value(0.25)}; invoke(t204076, NM(556), SITE(128870), t204077, uint32_t(3)); }); }), q2_85938, Value(({ double t204082 = (0.75 * num(get(L5_85929, NM(65), SITE(128871)))); (t204082 * num(({ const Value t204080 = L5_85929; ({ const Value t204081[] = {k_85937, Value(0.4)}; invoke(t204080, NM(154), SITE(128872), t204081, uint32_t(2)); }); }))); }))}; invoke(t204074, NM(556), SITE(128873), t204075, uint32_t(3)); }); })}; invoke(t204072, NM(555), SITE(128874), t204073, uint32_t(1)); }); })}; invoke(t204070, NM(747), SITE(128875), t204071, uint32_t(2)); }); });
if (less(get(T6_85927, NM(302), SITE(128876)), Value(1.8), 1)) {
(void)({ const Value t204083 = P15_85931; ({ const Value t204084[] = {listed({listed({listed({Value((a2_85936 + 2.6)), Value(b_85934)}), listed({Value((a2_85936 + 2.6)), Value((b_85934 + 4.3))})}), listed({listed({Value((a2_85936 + 5.4)), Value(b_85934)}), listed({Value((a2_85936 + 5.4)), Value((b_85934 + 4.3))})}), listed({listed({Value(a2_85936), Value((b_85934 + 2.4))}), listed({Value((a2_85936 + 8.0)), Value((b_85934 + 2.4))})})}), ({ const Value t204085 = K2_85925; ({ const Value t204086[] = {get(K2_85925, NM(49), SITE(128877)), Value(0.3)}; invoke(t204085, NM(555), SITE(128878), t204086, uint32_t(2)); }); }), Value(0.7)}; invoke(t204083, NM(210), SITE(128879), t204084, uint32_t(3)); }); });
}
(void)({ const Value t204087 = P15_85931; ({ const Value t204088[] = {Value((a2_85936 + 0.5)), Value((b_85934 + 0.1)), Value(7.0), Value(0.9), ({ const Value t204089 = T6_85927; ({ const Value t204090[] = {({ Value t204093 = listed({listed({Value(206.0), Value(92.0), Value(120.0)}), listed({Value(226.0), Value(188.0), Value(90.0)}), listed({Value(214.0), Value(214.0), Value(204.0)}), listed({Value(160.0), Value(96.0), Value(160.0)})}); element(t204093, Jmod(num(({ double t204092 = ({ double t204091 = e_85935; (t204091 + y_85933); }); add(Value(t204092), get(i_85926, NM(492), SITE(128880))); })), 4.0)); })}; invoke(t204089, NM(559), SITE(128881), t204090, uint32_t(1)); }); }), Value(false)}; invoke(t204087, NM(476), SITE(128882), t204088, uint32_t(6)); }); });
}
} }
}
} }
if (less(get(L5_85929, NM(65), SITE(128883)), Value(0.01), 1)) {
(void)({ const Value t204094[] = {K2_85925, ({ const Value t204095 = P15_85931; ({ const Value t204096[] = {Value(0.0)}; invoke(t204095, NM(477), SITE(128884), t204096, uint32_t(1)); }); }), ({ const Value t204097 = P15_85931; ({ const Value t204098[] = {Value(6.0)}; invoke(t204097, NM(560), SITE(128885), t204098, uint32_t(1)); }); }), Value((40.0 * num(get(T6_85927, NM(302), SITE(128886))))), listed({Value(255.0), Value(196.0), Value(206.0)}), Value((0.34 * num(get(L5_85929, NM(65), SITE(128887)))))}; call(G.glow3_3187, undefined, t204094, uint32_t(6)); });
}
(void)({ r4_85928; undefined; });
(void)({ c2_85930; undefined; });
return undefined;
}
// th 108587
Value w14502(const Call& c) { (void)c;     Value k_87789 = c[0]; 
return listed({(equal(k_87789, TX(600)) ? listed({TX(13265), TX(13266), TX(13267), TX(13268)}) : (equal(k_87789, TX(2178)) ? listed({TX(13269), TX(13270), TX(13271)}) : listed({TX(13272), TX(13271), TX(13268), TX(13273)}))), listed({TX(13274), TX(13275), TX(13276), TX(13277), TX(13278), TX(13279)})});
}
// id 108591
Value w14506(const Call& c) { (void)c;      
return listed({listed({TX(13305), TX(13306), TX(13307)}), listed({TX(13308), TX(13309), TX(13310), TX(13311)})});
}
// species 108899
Value w14518(const Call& c) { (void)c;     Value r4_87802 = c[0]; 
return (less(r4_87802, Value(0.74), 0) ? listed({TX(12609), Value(7.0), Value(14.0)}) : (less(r4_87802, Value(0.86), 0) ? listed({TX(1490), Value(2.4), Value(4.0)}) : listed({TX(34), Value(5.0), Value(9.0)})));
}
// armadillo 111320
Value w14707(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89014 = c[0]; Value q2_89015 = c[1]; Value T6_89016 = c[2]; 
const Value t212486 = listOf(({ const Value t212482[] = {({ Value t212485 = get(K2_89014, NM(502), SITE(133892)); add(t212485, Value((num(({ const Value t212483 = T6_89016; ({ const Value t212484[] = {Value(2.0)}; invoke(t212483, NM(61), SITE(133893), t212484, uint32_t(1)); }); })) * 30.0))); }), Value(0.7), Value(12.0)}; call(G.turn_3465, undefined, t212482, uint32_t(3)); })); Value at19_89017 = element(t212486, 0.0); Value dir_89018 = element(t212486, 1.0); Value P15_89019 = ({ const Value t212487[] = {K2_89014, ({ Value t212488 = get(T6_89016, NM(7), SITE(133894)); add(t212488, Value((num(at19_89017) * num(get(T6_89016, NM(302), SITE(133895)))))); }), get(T6_89016, NM(8), SITE(133896)), get(T6_89016, NM(302), SITE(133897)), get(T6_89016, NM(190), SITE(133898)), dir_89018}; call(G.pen5_3186, undefined, t212487, uint32_t(6)); });
Value g_89020 = ({ const Value t212489 = T6_89016; ({ const Value t212490[] = {listed({Value(148.0), Value(134.0), Value(120.0)})}; invoke(t212489, NM(204), SITE(133899), t212490, uint32_t(1)); }); }); double s2_89021 = (0.05 * std::sin((num(get(K2_89014, NM(502), SITE(133900))) * 7.0)));
for (Walk t212491(listed({listed({Value((-0.18)), Value(1.0)}), listed({Value((-0.1)), Value((-1.0))}), listed({Value(0.12), Value((-1.0))}), listed({Value(0.2), Value(1.0)})})); t212491.next();) { const Value t212492 = listOf(t212491.now()); Value a2_89022 = element(t212492, 0.0); Value e_89023 = element(t212492, 1.0);
(void)({ const Value t212493 = P15_89019; ({ const Value t212494[] = {listed({listed({listed({a2_89022, Value(0.12)}), listed({add(a2_89022, Value((s2_89021 * num(e_89023)))), Value(0.01)})})}), g_89020, Value(Jmax(1.2, (0.05 * num(get(T6_89016, NM(302), SITE(133901))))))}; invoke(t212493, NM(210), SITE(133902), t212494, uint32_t(3)); }); });
}
(void)({ const Value t212495 = P15_89019; ({ const Value t212496[] = {listed({listed({listed({Value((-0.22)), Value(0.14)}), listed({Value((-0.4)), Value(0.06)}), listed({Value((-0.56)), Value(0.04)})})}), g_89020, Value(Jmax(1.0, (0.035 * num(get(T6_89016, NM(302), SITE(133903))))))}; invoke(t212495, NM(210), SITE(133904), t212496, uint32_t(3)); }); });
(void)({ const Value t212497 = P15_89019; ({ const Value t212498[] = {listed({listed({Value(0.22), Value(0.2)}), listed({Value(0.3), Value(0.22)}), listed({Value(0.31), Value(0.31)}), listed({Value(0.36), Value(0.22)}), listed({Value(0.42), Value(0.16)}), listed({Value(0.54), Value(0.07)}), listed({Value(0.4), Value(0.07)}), listed({Value(0.24), Value(0.1)})}), g_89020}; invoke(t212497, NM(562), SITE(133905), t212498, uint32_t(2)); }); });
(void)({ const Value t212499 = P15_89019; ({ const Value t212500[] = {listed({listed({Value((-0.26)), Value(0.08)}), listed({Value((-0.28)), Value(0.3), Value((-0.04)), Value(0.34)}), listed({Value(0.2), Value(0.36), Value(0.28), Value(0.1)}), listed({Value(0.0), Value(0.05), Value((-0.26)), Value(0.08)})}), g_89020}; invoke(t212499, NM(747), SITE(133906), t212500, uint32_t(2)); }); });
(void)({ const Value t212501 = P15_89019; ({ const Value t212502[] = {listed({listed({listed({Value((-0.1)), Value(0.1)}), listed({Value((-0.1)), Value(0.32)})}), listed({listed({Value((-0.01)), Value(0.09)}), listed({Value(0.0), Value(0.33)})}), listed({listed({Value(0.08), Value(0.1)}), listed({Value(0.1), Value(0.31)})})}), ({ const Value t212503 = K2_89014; ({ const Value t212504[] = {G.BLACK15_3424, Value(0.4)}; invoke(t212503, NM(555), SITE(133907), t212504, uint32_t(2)); }); }), Value(0.8)}; invoke(t212501, NM(210), SITE(133908), t212502, uint32_t(3)); }); });
return undefined;
}
// buoyqueue 111386
Value w14715(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89073 = c[0]; Value q2_89074 = c[1]; Value T6_89075 = c[2]; 
Value P15_89076 = ({ const Value t212652[] = {K2_89073, T6_89075}; call(G.small6_3434, undefined, t212652, uint32_t(2)); }); Value f3_89077 = get(T6_89075, NM(204), SITE(134014));
(void)({ const Value t212653 = P15_89076; ({ const Value t212654[] = {listed({listed({Value((-1.5)), Value(0.0)}), listed({Value((-1.6)), Value(2.4)}), listed({Value((-1.2)), Value(3.6), Value(0.0), Value(3.8)}), listed({Value(1.2), Value(3.6), Value(1.6), Value(2.4)}), listed({Value(1.5), Value(0.0)})}), ({ const Value t212655[] = {listed({Value(44.0), Value(48.0), Value(54.0)})}; call(f3_89077, undefined, t212655, uint32_t(1)); })}; invoke(t212653, NM(747), SITE(134015), t212654, uint32_t(2)); }); });
(void)({ const Value t212656 = P15_89076; ({ const Value t212657[] = {Value((-1.55)), Value(0.5), Value(3.1), Value(0.5), ({ const Value t212658[] = {listed({Value(206.0), Value(62.0), Value(54.0)})}; call(f3_89077, undefined, t212658, uint32_t(1)); }), Value(false)}; invoke(t212656, NM(476), SITE(134016), t212657, uint32_t(6)); }); });
(void)({ const Value t212659 = P15_89076; ({ const Value t212660[] = {Value((-1.6)), Value(1.1), Value(3.2), Value(1.0), ({ const Value t212661[] = {listed({Value(232.0), Value(196.0), Value(84.0)})}; call(f3_89077, undefined, t212661, uint32_t(1)); }), Value(false)}; invoke(t212659, NM(476), SITE(134017), t212660, uint32_t(6)); }); });
(void)({ const Value t212662 = P15_89076; ({ const Value t212663[] = {Value((-1.6)), Value(2.2), Value(3.2), Value(0.4), ({ const Value t212664[] = {listed({Value(206.0), Value(62.0), Value(54.0)})}; call(f3_89077, undefined, t212664, uint32_t(1)); }), Value(false)}; invoke(t212662, NM(476), SITE(134018), t212663, uint32_t(6)); }); });
(void)({ const Value t212665 = P15_89076; ({ const Value t212666[] = {TX(13445), Value(0.0), Value(1.7), Value(0.32), ({ const Value t212667 = K2_89073; ({ const Value t212668[] = {G.BLACK15_3424}; invoke(t212667, NM(555), SITE(134019), t212668, uint32_t(1)); }); })}; invoke(t212665, NM(39), SITE(134020), t212666, uint32_t(5)); }); });
(void)({ const Value t212669 = P15_89076; ({ const Value t212670[] = {TX(13446), Value(0.0), Value(1.24), Value(0.36), ({ const Value t212671 = K2_89073; ({ const Value t212672[] = {G.BLACK15_3424}; invoke(t212671, NM(555), SITE(134021), t212672, uint32_t(1)); }); })}; invoke(t212669, NM(39), SITE(134022), t212670, uint32_t(5)); }); });
{ double j_89078 = 0.0;
for (; (j_89078 < 7.0); (j_89078 = (j_89078 + 1.0))) {
(void)({ const Value t212674 = K2_89073; ({ const Value t212675[] = {({ Value t212676 = add(get(q2_89074, NM(103), SITE(134023)), Value(2.6)); add(t212676, Value((j_89078 * 0.95))); }), add(get(q2_89074, NM(493), SITE(134024)), Value(0.3)), ({ Obj* t212677 = object(5); copyInto(t212677, ({ const Value t212678 = K2_89073; ({ const Value t212679[] = {({ Value t212680 = get(q2_89074, NM(495), SITE(134025)); add(t212680, Value((j_89078 * 5.0))); })}; invoke(t212678, NM(631), SITE(134026), t212679, uint32_t(1)); }); })); t212677->put(NM(152), Value(((j_89078 == 3.0) ? 0.66 : 1.0))); t212677->put(NM(370), Value((-1.0))); t212677->put(NM(361), ((j_89078 == 5.0) ? TX(498) : TX(500))); t212677->put(NM(84), ((j_89078 == 0.0) ? TX(1075) : TX(2))); Value{t212677}; })}; invoke(t212674, NM(505), SITE(134027), t212675, uint32_t(3)); }); });
} }
(void)({ const Value t212681 = K2_89073; ({ const Value t212682[] = {Value((num(get(q2_89074, NM(103), SITE(134028))) - 2.1)), get(q2_89074, NM(493), SITE(134029)), ({ Obj* t212683 = object(3); copyInto(t212683, ({ const Value t212684 = K2_89073; ({ const Value t212685[] = {add(get(q2_89074, NM(495), SITE(134030)), Value(60.0))}; invoke(t212684, NM(631), SITE(134031), t212685, uint32_t(1)); }); })); t212683->put(NM(361), TX(1413)); t212683->put(NM(502), Value((num(get(K2_89073, NM(502), SITE(134032))) * 0.4))); Value{t212683}; })}; invoke(t212681, NM(505), SITE(134033), t212682, uint32_t(3)); }); });
return undefined;
}
// gatorpond 111408
Value w14717(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89088 = c[0]; Value q2_89089 = c[1]; Value T6_89090 = c[2]; 
const Value t212704 = K2_89088; needObject(t212704); Value c2_89091 = get(t212704, NM(186), SITE(134056)); Value css12_89092 = get(t212704, NM(555), SITE(134057)); Value L5_89093 = get(t212704, NM(207), SITE(134058));
(void)({ const Value t212705 = c2_89091; invoke(t212705, NM(119), SITE(134059), nullptr, uint32_t(0)); });
(void)({ const Value t212706 = c2_89091; ({ const Value t212707[] = {get(T6_89090, NM(7), SITE(134060)), get(T6_89090, NM(8), SITE(134061)), Value((11.0 * num(get(T6_89090, NM(302), SITE(134062))))), Value((1.3 * num(get(T6_89090, NM(302), SITE(134063))))), Value(0.0), Value(0.0), Value(G.TAU44_3421)}; invoke(t212706, NM(324), SITE(134064), t212707, uint32_t(7)); }); });
(void)({ const Value t212711 = ({ const Value t212708[] = {({ const Value t212709 = K2_89088; ({ const Value t212710[] = {get(L5_89093, NM(579), SITE(134065)), get(L5_89093, NM(13), SITE(134066)), Value(0.3)}; invoke(t212709, NM(556), SITE(134067), t212710, uint32_t(3)); }); })}; call(css12_89092, undefined, t212708, uint32_t(1)); }); set(c2_89091, NM(27), t212711, SITE(134068)); t212711; });
(void)({ const Value t212712 = c2_89091; invoke(t212712, NM(204), SITE(134069), nullptr, uint32_t(0)); });
(void)({ const Value t212714 = ({ const Value t212713[] = {get(K2_89088, NM(49), SITE(134070)), Value(0.4)}; call(css12_89092, undefined, t212713, uint32_t(2)); }); set(c2_89091, NM(289), t212714, SITE(134071)); t212714; });
(void)({ const Value t212715 = c2_89091; invoke(t212715, NM(291), SITE(134072), nullptr, uint32_t(0)); });
(void)({ const Value t212716 = K2_89088; ({ const Value t212717[] = {TX(1450), Value((num(get(q2_89089, NM(103), SITE(134073))) - 5.0)), Value((num(get(q2_89089, NM(493), SITE(134074))) - 1.6)), made(SHAPE(2126), {Value(1.0), TX(13423), Value(0.9)})}; invoke(t212716, NM(1156), SITE(134075), t212717, uint32_t(4)); }); });
Value P15_89094 = ({ const Value t212718[] = {K2_89088, T6_89090}; call(G.small6_3434, undefined, t212718, uint32_t(2)); });
(void)({ const Value t212719 = P15_89094; ({ const Value t212720[] = {listed({listed({listed({Value(9.0), Value((-0.6))}), listed({Value(9.0), Value(0.9)})})}), ({ const Value t212721 = T6_89090; ({ const Value t212722[] = {listed({Value(160.0), Value(160.0), Value(156.0)})}; invoke(t212721, NM(204), SITE(134076), t212722, uint32_t(1)); }); }), Value(1.4)}; invoke(t212719, NM(210), SITE(134077), t212720, uint32_t(3)); }); });
(void)({ const Value t212723 = P15_89094; ({ const Value t212724[] = {Value(8.2), Value(0.8), Value(1.6), Value(1.0), ({ const Value t212725 = T6_89090; ({ const Value t212726[] = {listed({Value(236.0), Value(236.0), Value(228.0)})}; invoke(t212725, NM(204), SITE(134078), t212726, uint32_t(1)); }); })}; invoke(t212723, NM(476), SITE(134079), t212724, uint32_t(5)); }); });
(void)({ const Value t212727 = P15_89094; ({ const Value t212728[] = {TX(13447), Value(9.0), Value(1.24), Value(0.23), ({ const Value t212729[] = {listed({Value(176.0), Value(44.0), Value(40.0)})}; call(css12_89092, undefined, t212729, uint32_t(1)); })}; invoke(t212727, NM(39), SITE(134080), t212728, uint32_t(5)); }); });
(void)({ const Value t212730 = P15_89094; ({ const Value t212731[] = {TX(13448), Value(9.0), Value(0.92), Value(0.25), ({ const Value t212732[] = {listed({Value(176.0), Value(44.0), Value(40.0)})}; call(css12_89092, undefined, t212732, uint32_t(1)); })}; invoke(t212730, NM(39), SITE(134081), t212731, uint32_t(5)); }); });
return undefined;
}
// pool3 111889
Value w14752(const Call& c) { Globals& G = *now_; (void)c;     Value sd_89255 = c[0]; Value i_89256 = c[1]; 
return (less(({ const Value t213075[] = {sd_89255, Value(1446.0), i_89256}; call(G.hash_268, undefined, t213075, uint32_t(3)); }), Value(0.8), 1) ? null : listed({Value(({ Value t213073 = ({ Value t213072 = add(i_89256, Value(0.4)); add(t213072, Value((0.2 * num(({ const Value t213071[] = {sd_89255, Value(1447.0), i_89256}; call(G.hash_268, undefined, t213071, uint32_t(3)); }))))); }); (num(t213073) * G.POOL2_3519); })), Value((30.0 + (22.0 * num(({ const Value t213074[] = {sd_89255, Value(1448.0), i_89256}; call(G.hash_268, undefined, t213074, uint32_t(3)); })))))}));
}
// r4 112822
Value f14795(double n3_89563, Value T6_89550, Box* e_89554) { 
return ({ const Value t214041 = T6_89550; ({ const Value t214042[] = {Value(((num(e_89554->v) * 17.0) + n3_89563))}; invoke(t214041, NM(61), SITE(134779), t214042, uint32_t(1)); }); });
}
// function 113106
Value w14820(const Call& c) { (void)c;   const double H7_89759 = num(c.fn->held_()[0]);  Value __89764 = c[0]; Value e_89765 = c[1]; 
return listed({listed({f14818((num(e_89765) * 5.0), H7_89759), Value((num(e_89765) * 5.0))}), listed({Value((-num(f14818(((num(e_89765) * 5.0) + 5.0), H7_89759)))), Value(((num(e_89765) * 5.0) + 5.0))})});
}
// mixc4 115627
Value w15054(const Call& c) { Globals& G = *now_; (void)c;     Value a2_90761 = c[0]; Value b_90762 = c[1]; Value t_90763 = c[2]; 
return listed({({ const Value t217232[] = {element(a2_90761, 0.0), element(b_90762, 0.0), t_90763}; call(G.mix3_265, undefined, t217232, uint32_t(3)); }), ({ const Value t217233[] = {element(a2_90761, 1.0), element(b_90762, 1.0), t_90763}; call(G.mix3_265, undefined, t217233, uint32_t(3)); }), ({ const Value t217234[] = {element(a2_90761, 2.0), element(b_90762, 2.0), t_90763}; call(G.mix3_265, undefined, t217234, uint32_t(3)); })});
}
// r4 115878
Value f15081(double i_90901, Value sd_90898) { Globals& G = *now_; 
return ({ const Value t217488[] = {sd_90898, Value(3.0), Value(i_90901)}; call(G.hash_268, undefined, t217488, uint32_t(3)); });
}
// tiles2 116138
Value w15114(const Call& c) { (void)c;     Value B14_91103 = c[0]; Value l_91104 = c[1]; Value q2_91105 = c[2]; 
(void)({ const Value t217859 = B14_91103; ({ const Value t217860[] = {l_91104, q2_91105, Value(0.5)}; invoke(t217859, NM(562), SITE(136913), t217860, uint32_t(3)); }); });
const Value t217861 = B14_91103; needObject(t217861); Value c2_91106 = get(t217861, NM(186), SITE(136914)); Value xs_91107 = ({ const Value t217862 = l_91104; ({ const Value t217863[] = {Value(function(w15115, "", 1, {}, 2))}; invoke(t217862, NM(16), SITE(136915), t217863, uint32_t(1)); }); }); Value ys_91108 = ({ const Value t217864 = l_91104; ({ const Value t217865[] = {Value(function(w15116, "", 1, {}, 2))}; invoke(t217864, NM(16), SITE(136916), t217865, uint32_t(1)); }); }); double x02_91109 = num(({ const Value t217866 = global(NM(14), SITE(136917)); ({ Arr* t217867 = array(1); spread(t217867, xs_91107); const Value t217867r = invoke(t217866, NM(134), SITE(136918), t217867->a, uint32_t(t217867->n)); keep(t217867); t217867r; }); })); double x12_91110 = num(({ const Value t217868 = global(NM(14), SITE(136919)); ({ Arr* t217869 = array(1); spread(t217869, xs_91107); const Value t217869r = invoke(t217868, NM(130), SITE(136920), t217869->a, uint32_t(t217869->n)); keep(t217869); t217869r; }); })); double y02_91111 = num(({ const Value t217870 = global(NM(14), SITE(136921)); ({ Arr* t217871 = array(1); spread(t217871, ys_91108); const Value t217871r = invoke(t217870, NM(134), SITE(136922), t217871->a, uint32_t(t217871->n)); keep(t217871); t217871r; }); })); double y12_91112 = num(({ const Value t217872 = global(NM(14), SITE(136923)); ({ Arr* t217873 = array(1); spread(t217873, ys_91108); const Value t217873r = invoke(t217872, NM(130), SITE(136924), t217873->a, uint32_t(t217873->n)); keep(t217873); t217873r; }); }));
(void)({ const Value t217874 = c2_91106; invoke(t217874, NM(35), SITE(136925), nullptr, uint32_t(0)); });
(void)({ const Value t217875 = B14_91103; ({ const Value t217876[] = {l_91104}; invoke(t217875, NM(314), SITE(136926), t217876, uint32_t(1)); }); });
(void)({ const Value t217877 = c2_91106; invoke(t217877, NM(277), SITE(136927), nullptr, uint32_t(0)); });
(void)({ const Value t217878 = c2_91106; invoke(t217878, NM(121), SITE(136928), nullptr, uint32_t(0)); });
{ double y_91115 = (y02_91111 + 0.34);
for (; (y_91115 < y12_91112); (void)(y_91115 = (y_91115 + 0.34))) {
(void)({ const Value t217880 = B14_91103; ({ const Value t217881[] = {listed({listed({Value(x02_91109), Value(y_91115)}), listed({Value(x12_91110), Value(y_91115)})}), null, Value(0.0), Value(0.22)}; invoke(t217880, NM(49), SITE(136929), t217881, uint32_t(4)); }); });
} }
(void)({ const Value t217882 = c2_91106; invoke(t217882, NM(40), SITE(136930), nullptr, uint32_t(0)); });
return undefined;
}
// more 117663
Value w15242(const Call& c) { (void)c;     Value K2_91617 = c[0]; Value Q6_91618 = c[1]; Value U2_91619 = c[2]; 
return f3518(K2_91617, Q6_91618, 52.0, U2_91619);
}
// ground 118611
Value w15265(const Call& c) { Globals& G = *now_; (void)c;   const Value w_91665 = c.fn->held_()[0]; const Value s2_91671 = c.fn->held_()[1]; const Value q2_91666 = c.fn->held_()[2]; const Value sum5_91670 = c.fn->held_()[3];  Value X_91677 = c[0]; 
return Value((num(({ const Value t219146 = w_91665; ({ const Value t219147[] = {({ const Value t219148[] = {Value(f15264(X_91677, sum5_91670)), get(q2_91666, NM(60), SITE(137686)), get(q2_91666, NM(129), SITE(137687))}; call(G.clamp4_264, undefined, t219148, uint32_t(3)); })}; invoke(t219146, NM(42), SITE(137688), t219147, uint32_t(1)); }); })) - 0.3));
}
// printer 119878
Value w15341(const Call& c) { Globals& G = *now_; (void)c;     Value K2_91955 = c[0]; Value i_91956 = c[1]; Value T6_91957 = c[2]; 
Value P15_91958 = ({ const Value t219739[] = {K2_91955, i_91956, T6_91957}; call(G.begin2_3850, undefined, t219739, uint32_t(3)); }); Value mat5_91959 = ({ const Value t219740[] = {K2_91955, T6_91957}; call(G.matOf_3867, undefined, t219740, uint32_t(2)); }); const Value t219741 = K2_91955; needObject(t219741); Value c2_91960 = get(t219741, NM(186), SITE(137990)); Value time_91961 = get(t219741, NM(502), SITE(137991)); Value L5_91962 = get(t219741, NM(207), SITE(137992)); Value wall6_91963 = ({ const Value t219742[] = {listed({Value(172.0), Value(170.0), Value(164.0)})}; call(mat5_91959, undefined, t219742, uint32_t(1)); }); double C7_91964 = 420.0; double u_91965 = (Jmod(num(add(time_91961, Value(Jmod(num(get(i_91956, NM(492), SITE(137993))), C7_91964)))), C7_91964) / C7_91964); double h4_91966 = (Jmin(1.0, (u_91965 * 1.15)) * 6.4);
for (Walk t219743(listed({Value((-34.0)), Value((-18.0))})); t219743.next();) { Value x_91974 = t219743.now();
{
(void)f15342(x_91974, 7.0, 9.0, c2_91960, P15_91958, wall6_91963, mat5_91959);
(void)({ const Value t219744 = P15_91958; ({ const Value t219745[] = {listed({listed({Value((num(x_91974) - 1.3)), Value(0.0)}), listed({Value((num(x_91974) - 1.3)), Value(2.4), x_91974, Value(2.5)}), listed({add(x_91974, Value(1.3)), Value(2.4), add(x_91974, Value(1.3)), Value(0.0)})}), ({ const Value t219746 = K2_91955; ({ const Value t219747[] = {({ const Value t219748 = K2_91955; ({ const Value t219749[] = {({ const Value t219750 = mat5_91959; ({ const Value t219751[] = {listed({Value(70.0), Value(78.0), Value(88.0)})}; invoke(t219750, NM(1754), SITE(137994), t219751, uint32_t(1)); }); }), G.WARM21_3636, Value((0.8 * num(get(L5_91962, NM(65), SITE(137995)))))}; invoke(t219748, NM(556), SITE(137996), t219749, uint32_t(3)); }); })}; invoke(t219746, NM(555), SITE(137997), t219747, uint32_t(1)); }); })}; invoke(t219744, NM(747), SITE(137998), t219745, uint32_t(2)); }); });
if (less(get(L5_91962, NM(65), SITE(137999)), Value(0.02), 1)) {
(void)({ const Value t219752[] = {K2_91955, ({ const Value t219753 = P15_91958; ({ const Value t219754[] = {x_91974}; invoke(t219753, NM(477), SITE(138000), t219754, uint32_t(1)); }); }), ({ const Value t219755 = P15_91958; ({ const Value t219756[] = {Value(1.4)}; invoke(t219755, NM(560), SITE(138001), t219756, uint32_t(1)); }); }), Value((5.0 * num(get(P15_91958, NM(302), SITE(138002))))), G.WARM21_3636, Value((0.5 * num(get(L5_91962, NM(65), SITE(138003)))))}; call(G.glow3_3187, undefined, t219752, uint32_t(6)); });
}
}
}
(void)f15342(Value(6.0), 8.0, h4_91966, c2_91960, P15_91958, wall6_91963, mat5_91959);
double X_91968 = (6.0 + ((7.0 * std::sin((num(time_91961) * 0.5))) * std::sqrt(Jmax(0.05, (1.0 - Jpow((h4_91966 / 7.6), 2.0))))));
(void)({ const Value t219757 = P15_91958; ({ const Value t219758[] = {listed({listed({listed({Value((-6.0)), Value(0.0)}), listed({Value((-6.0)), Value(11.0)})}), listed({listed({Value(18.0), Value(0.0)}), listed({Value(18.0), Value(11.0)})}), listed({listed({Value((-6.0)), Value(11.0)}), listed({Value(18.0), Value(11.0)})}), listed({listed({Value((-6.0)), Value(9.8)}), listed({Value(18.0), Value(9.8)})})}), ({ const Value t219759[] = {listed({Value(214.0), Value(160.0), Value(62.0)})}; call(mat5_91959, undefined, t219759, uint32_t(1)); }), Value(Jmax(1.6, (0.5 * num(get(P15_91958, NM(302), SITE(138004))))))}; invoke(t219757, NM(210), SITE(138005), t219758, uint32_t(3)); }); });
(void)({ const Value t219760 = P15_91958; ({ const Value t219761[] = {({ const Value t219762 = listed({Value((-6.0)), Value((-3.0)), Value(0.0), Value(3.0), Value(6.0), Value(9.0), Value(12.0), Value(15.0)}); ({ const Value t219763[] = {Value(function(w15344, "", 1, {}, 2))}; invoke(t219762, NM(16), SITE(138006), t219763, uint32_t(1)); }); }), null, Value(0.7)}; invoke(t219760, NM(210), SITE(138007), t219761, uint32_t(3)); }); });
(void)({ const Value t219764 = P15_91958; ({ const Value t219765[] = {Value((X_91968 - 0.9)), Value(9.4), Value(1.8), Value(2.0), ({ const Value t219766[] = {listed({Value(92.0), Value(98.0), Value(104.0)})}; call(mat5_91959, undefined, t219766, uint32_t(1)); })}; invoke(t219764, NM(476), SITE(138008), t219765, uint32_t(5)); }); });
(void)({ const Value t219767 = P15_91958; ({ const Value t219768[] = {listed({listed({listed({Value(X_91968), Value(9.4)}), listed({Value(X_91968), Value((h4_91966 + 0.3))})})}), ({ const Value t219769[] = {listed({Value(150.0), Value(156.0), Value(160.0)})}; call(mat5_91959, undefined, t219769, uint32_t(1)); }), Value(Jmax(1.2, (0.3 * num(get(P15_91958, NM(302), SITE(138009))))))}; invoke(t219767, NM(210), SITE(138010), t219768, uint32_t(3)); }); });
(void)({ const Value t219772 = ({ const Value t219770 = K2_91955; ({ const Value t219771[] = {listed({Value(255.0), Value(170.0), Value(90.0)})}; invoke(t219770, NM(555), SITE(138011), t219771, uint32_t(1)); }); }); set(c2_91960, NM(27), t219772, SITE(138012)); t219772; });
(void)({ const Value t219773 = c2_91960; ({ const Value t219774[] = {Value((num(({ const Value t219775 = P15_91958; ({ const Value t219776[] = {Value(X_91968)}; invoke(t219775, NM(477), SITE(138013), t219776, uint32_t(1)); }); })) - 1.4)), ({ const Value t219777 = P15_91958; ({ const Value t219778[] = {Value((h4_91966 + 0.3))}; invoke(t219777, NM(560), SITE(138014), t219778, uint32_t(1)); }); }), Value(2.8), Value(2.0)}; invoke(t219773, NM(46), SITE(138015), t219774, uint32_t(4)); }); });
(void)({ const Value t219779[] = {K2_91955, ({ const Value t219780 = P15_91958; ({ const Value t219781[] = {Value(X_91968)}; invoke(t219780, NM(477), SITE(138016), t219781, uint32_t(1)); }); }), ({ const Value t219782 = P15_91958; ({ const Value t219783[] = {Value(h4_91966)}; invoke(t219782, NM(560), SITE(138017), t219783, uint32_t(1)); }); }), Value((2.2 * num(get(P15_91958, NM(302), SITE(138018))))), listed({Value(255.0), Value(160.0), Value(80.0)}), Value(0.5)}; call(G.glow3_3187, undefined, t219779, uint32_t(6)); });
(void)({ const Value t219784 = P15_91958; ({ const Value t219785[] = {listed({listed({Value(24.0), Value(0.0)}), listed({Value(28.0), Value(5.0), Value(33.0), Value(0.0)})}), ({ const Value t219786[] = {listed({Value(150.0), Value(149.0), Value(146.0)})}; call(mat5_91959, undefined, t219786, uint32_t(1)); })}; invoke(t219784, NM(747), SITE(138019), t219785, uint32_t(2)); }); });
(void)({ const Value t219787[] = {K2_91955, P15_91958, Value(18.0), Value(11.4), listed({Value(255.0), Value(178.0), Value(84.0)}), Value(1.6)}; call(G.blinker_3868, undefined, t219787, uint32_t(6)); });
(void)({ const Value t219788[] = {K2_91955, add(get(i_91956, NM(103), SITE(138020)), Value(21.0)), Value((num(get(i_91956, NM(493), SITE(138021))) - 3.0)), made(SHAPE(2185), {Value((-1.0)), TX(1076), element(G.HUE2_3859, 2.0)})}; call(G.standing2_3799, undefined, t219788, uint32_t(4)); });
return undefined;
}
// deepdish 121102
Value w15421(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92434 = c[0]; Value i_92435 = c[1]; Value T6_92436 = c[2]; 
Value P15_92437 = ({ const Value t221174[] = {K2_92434, i_92435, T6_92436}; call(G.begin2_3850, undefined, t221174, uint32_t(3)); }); Value mat5_92438 = ({ const Value t221175[] = {K2_92434, T6_92436}; call(G.matOf_3867, undefined, t221175, uint32_t(2)); }); double R6_92439 = 95.0; const Value t221176 = K2_92434; needObject(t221176); Value c2_92440 = get(t221176, NM(186), SITE(138844)); Value L5_92441 = get(t221176, NM(207), SITE(138845));
(void)({ const Value t221177 = c2_92440; invoke(t221177, NM(119), SITE(138846), nullptr, uint32_t(0)); });
(void)({ const Value t221178 = c2_92440; ({ const Value t221179[] = {({ const Value t221180 = P15_92437; ({ const Value t221181[] = {Value(0.0)}; invoke(t221180, NM(477), SITE(138847), t221181, uint32_t(1)); }); }), ({ const Value t221182 = P15_92437; ({ const Value t221183[] = {Value(6.0)}; invoke(t221182, NM(560), SITE(138848), t221183, uint32_t(1)); }); }), Value(((R6_92439 * 1.12) * num(get(P15_92437, NM(302), SITE(138849))))), Value((14.0 * num(get(P15_92437, NM(302), SITE(138850))))), Value(0.0), Value(0.0), Value(G.TAU53_3838)}; invoke(t221178, NM(324), SITE(138851), t221179, uint32_t(7)); }); });
(void)({ const Value t221185 = ({ const Value t221184[] = {listed({Value(176.0), Value(174.0), Value(168.0)})}; call(mat5_92438, undefined, t221184, uint32_t(1)); }); set(c2_92440, NM(27), t221185, SITE(138852)); t221185; });
(void)({ const Value t221186 = c2_92440; invoke(t221186, NM(204), SITE(138853), nullptr, uint32_t(0)); });
(void)({ const Value t221187 = c2_92440; invoke(t221187, NM(291), SITE(138854), nullptr, uint32_t(0)); });
(void)({ const Value t221188 = c2_92440; invoke(t221188, NM(119), SITE(138855), nullptr, uint32_t(0)); });
(void)({ const Value t221189 = c2_92440; ({ const Value t221190[] = {({ const Value t221191 = P15_92437; ({ const Value t221192[] = {Value(0.0)}; invoke(t221191, NM(477), SITE(138856), t221192, uint32_t(1)); }); }), ({ const Value t221193 = P15_92437; ({ const Value t221194[] = {Value(7.0)}; invoke(t221193, NM(560), SITE(138857), t221194, uint32_t(1)); }); }), Value((R6_92439 * num(get(P15_92437, NM(302), SITE(138858))))), Value((10.5 * num(get(P15_92437, NM(302), SITE(138859))))), Value(0.0), Value(0.0), Value(G.TAU53_3838)}; invoke(t221189, NM(324), SITE(138860), t221190, uint32_t(7)); }); });
(void)({ const Value t221196 = ({ const Value t221195[] = {listed({Value(126.0), Value(130.0), Value(138.0)})}; call(mat5_92438, undefined, t221195, uint32_t(1)); }); set(c2_92440, NM(27), t221196, SITE(138861)); t221196; });
(void)({ const Value t221197 = c2_92440; invoke(t221197, NM(204), SITE(138862), nullptr, uint32_t(0)); });
(void)({ const Value t221198 = c2_92440; invoke(t221198, NM(291), SITE(138863), nullptr, uint32_t(0)); });
(void)({ const Value t221199 = c2_92440; invoke(t221199, NM(35), SITE(138864), nullptr, uint32_t(0)); });
(void)({ const Value t221200 = c2_92440; invoke(t221200, NM(121), SITE(138865), nullptr, uint32_t(0)); });
(void)({ const Value t221201 = c2_92440; const Value t221203 = get(t221201, NM(30), SITE(138866)); const double t221204 = (num(t221203) * 0.5); set(t221201, NM(30), Value(t221204), SITE(138867)); t221204; });
{ double e_92442 = 1.0;
for (; (e_92442 < 6.0); (e_92442 = (e_92442 + 1.0))) {
{
(void)({ const Value t221206 = c2_92440; invoke(t221206, NM(119), SITE(138868), nullptr, uint32_t(0)); });
(void)({ const Value t221207 = c2_92440; ({ const Value t221208[] = {({ const Value t221209 = P15_92437; ({ const Value t221210[] = {Value(0.0)}; invoke(t221209, NM(477), SITE(138869), t221210, uint32_t(1)); }); }), ({ const Value t221211 = P15_92437; ({ const Value t221212[] = {Value((7.0 - (e_92442 * 1.1)))}; invoke(t221211, NM(560), SITE(138870), t221212, uint32_t(1)); }); }), Value(({ double t221213 = (R6_92439 * num(get(P15_92437, NM(302), SITE(138871)))); (t221213 * (1.0 - (e_92442 * 0.17))); })), Value(({ double t221214 = (10.5 * num(get(P15_92437, NM(302), SITE(138872)))); (t221214 * (1.0 - (e_92442 * 0.17))); })), Value(0.0), Value(0.0), Value(G.TAU53_3838)}; invoke(t221207, NM(324), SITE(138873), t221208, uint32_t(7)); }); });
(void)({ const Value t221215 = c2_92440; invoke(t221215, NM(291), SITE(138874), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t221216 = P15_92437; ({ const Value t221217[] = {({ const Value t221218 = listed({Value((-1.0)), Value((-0.6)), Value((-0.2)), Value(0.2), Value(0.6), Value(1.0)}); ({ const Value t221219[] = {Value(function(w15422, "", 1, {Value(R6_92439)}, 2))}; invoke(t221218, NM(16), SITE(138875), t221219, uint32_t(1)); }); }), null, Value(0.6)}; invoke(t221216, NM(210), SITE(138876), t221217, uint32_t(3)); }); });
(void)({ const Value t221220 = c2_92440; invoke(t221220, NM(40), SITE(138877), nullptr, uint32_t(0)); });
for (Walk t221221(listed({Value(((-R6_92439) * 1.1)), Value((R6_92439 * 1.1)), Value(14.0)})); t221221.next();) { Value x_92444 = t221221.now();
(void)({ const Value t221222 = P15_92437; ({ const Value t221223[] = {f3743(P15_92437, x_92444, 3.0, 1.2, Value((equal(x_92444, Value(14.0)) ? 52.0 : 46.0)), 5.0), null, Value(0.9)}; invoke(t221222, NM(210), SITE(138878), t221223, uint32_t(3)); }); });
}
(void)({ const Value t221224 = P15_92437; ({ const Value t221225[] = {listed({listed({listed({Value(((-R6_92439) * 1.1)), Value(46.0)}), listed({Value((-3.0)), Value(34.0)}), listed({Value(14.0), Value(52.0)})}), listed({listed({Value((R6_92439 * 1.1)), Value(46.0)}), listed({Value(3.0), Value(34.0)})})}), null, Value(0.8)}; invoke(t221224, NM(210), SITE(138879), t221225, uint32_t(3)); }); });
(void)({ const Value t221226 = P15_92437; ({ const Value t221227[] = {listed({listed({Value((-6.0)), Value(34.0)}), listed({Value(6.0), Value(34.0)}), listed({Value(3.0), Value(30.0)}), listed({Value((-3.0)), Value(30.0)})}), ({ const Value t221228[] = {listed({Value(206.0), Value(206.0), Value(200.0)})}; call(mat5_92438, undefined, t221228, uint32_t(1)); })}; invoke(t221226, NM(562), SITE(138880), t221227, uint32_t(2)); }); });
for (Walk t221229(listed({Value(((-R6_92439) * 1.1)), Value(14.0), Value((R6_92439 * 1.1))})); t221229.next();) { Value x_92445 = t221229.now();
(void)({ const Value t221230[] = {K2_92434, P15_92437, x_92445, Value((equal(x_92445, Value(14.0)) ? 53.0 : 47.0)), ({ 0.0; undefined; }), Value(3.0), x_92445}; call(G.blinker_3868, undefined, t221230, uint32_t(7)); });
}
(void)({ L5_92441; undefined; });
return undefined;
}
// bare 121999
Value w15508(const Call& c) { Globals& G = *now_; (void)c;     Value d_92883 = c[0]; 
return Value(({ double t222251 = (1.0 - num(({ const Value t222249[] = {d_92883, Value(84.0), Value(108.0)}; call(G.ease_267, undefined, t222249, uint32_t(3)); }))); Jmax(t222251, num(({ const Value t222250[] = {d_92883, Value(340.0), Value(352.0)}; call(G.ease_267, undefined, t222250, uint32_t(3)); }))); }));
}
// function 122113
Value w15526(const Call& c) { (void)c;   const Value c2_92972 = c.fn->held_()[0];   
return ({ const Value t222451 = c2_92972; invoke(t222451, NM(204), SITE(139587), nullptr, uint32_t(0)); });
}
// go4 122265
Value f15548(double x_93150, double y_93151, double a2_93152, Value len3_93153, double w_93154, double n3_93155, Value m3_93147, Value rise_93145, Value wide4_93143, Value s2_93146) { Globals& G = *now_; 
double x12_93156 = (x_93150 + (std::sin(a2_93152) * num(len3_93153))); double y12_93157 = Jmin(1.0, (y_93151 + (std::cos(a2_93152) * num(len3_93153))));
(void)({ const Value t222731 = m3_93147; ({ const Value t222732[] = {({ const Value t222733[] = {Value(x_93150), Value(y_93151), Value(x12_93156), Value(y12_93157), Value(w_93154), Value((w_93154 * 0.6))}; call(G.stick3_3196, undefined, t222733, uint32_t(6)); })}; invoke(t222731, NM(2), SITE(139705), t222732, uint32_t(1)); }); });
if (truthy(n3_93155)) {
{ double i_93158 = 0.0;
for (; (i_93158 < ((n3_93155 > 2.0) ? 3.0 : 2.0)); (i_93158 = (i_93158 + 1.0))) {
(void)({ double t222739 = ({ double t222737 = (a2_93152 * num(rise_93145)); (t222737 + ({ double t222736 = ((i_93158 - ((n3_93155 > 2.0) ? 1.0 : 0.5)) * num(wide4_93143)); (t222736 * (0.8 + (0.5 * num(({ const Value t222735[] = {s2_93146, Value(((n3_93155 * 7.0) + i_93158)), lengthOf(m3_93147, SITE(139706))}; call(G.hash_268, undefined, t222735, uint32_t(3)); }))))); })); }); f15548(x12_93156, y12_93157, t222739, Value((num(len3_93153) * (0.64 + (0.14 * num(({ const Value t222738[] = {s2_93146, Value(i_93158), lengthOf(m3_93147, SITE(139707))}; call(G.hash_268, undefined, t222738, uint32_t(3)); })))))), (w_93154 * 0.56), (n3_93155 - 1.0), m3_93147, rise_93145, wide4_93143, s2_93146); });
} }
}
return undefined;
}
// pierAt 123752
Value w15624(const Call& c) { (void)c;     Value list5_93528 = c[0]; Value i_93529 = c[1]; 
return Value(((Jmod(num(i_93529), 3.0) == 0.0) && !truthy(({ const Value t223310 = list5_93528; ({ const Value t223311[] = {Value(function(w15625, "", 1, {i_93529}, 2))}; invoke(t223310, NM(73), SITE(139953), t223311, uint32_t(1)); }); }))));
}
// function 125787
Value w15724(const Call& c) { (void)c;     Value __94251 = c[0]; Value e_94252 = c[1]; 
return listed({listed({Value(((-20.0) + (num(e_94252) * 4.0))), Value(13.6)}), listed({Value(((-20.0) + (num(e_94252) * 4.0))), Value(14.8)})});
}
// uni 126286
Value w15763(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94505 = c[0]; Value i_94506 = c[1]; Value j_94507 = c[2]; 
bool summer3_94508 = (less(get(get(K2_94505, NM(501), SITE(141293)), NM(490), SITE(141294)), Value(19.0), 1) || (less(({ const Value t225889[] = {K2_94505}; call(G.dayOf2_3904, undefined, t225889, uint32_t(1)); }), Value(150.0), 1) && less(({ const Value t225890[] = {K2_94505}; call(G.dayOf2_3904, undefined, t225890, uint32_t(1)); }), Value(272.0), 0)));
return ({ Obj* t225891 = object(5); copyInto(t225891, ({ const Value t225892 = K2_94505; ({ const Value t225893[] = {add(Value((num(i_94506) * 5.0)), j_94507)}; invoke(t225892, NM(631), SITE(141295), t225893, uint32_t(1)); }); })); t225891->put(NM(460), (summer3_94508 ? TX(2521) : TX(13730))); t225891->put(NM(258), TX(13730)); t225891->put(NM(84), (truthy(Jmod(num(j_94507), 2.0)) ? TX(511) : ({ 0.0; undefined; }))); t225891->put(NM(510), TX(13731)); Value{t225891}; });
}
// cats 126455
Value w15784(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94619 = c[0]; Value q2_94620 = c[1]; Value T6_94621 = c[2]; 
double n3_94622 = (1.0 + double(i32((num(({ const Value t226231 = T6_94621; ({ const Value t226232[] = {Value(1.0)}; invoke(t226231, NM(61), SITE(141454), t226232, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); Value C7_94623 = listed({TX(13734), TX(519), TX(2307), TX(12544), TX(13735)});
{ Box* e_94625 = box(Value(0.0));
for (bool t226233 = false;; t226233 = true) { if (t226233) { e_94625 = box(e_94625->v); (e_94625->v = Value((num(e_94625->v) + 1.0)));
 } if (!less(e_94625->v, Value(n3_94622), 0)) break;
{
bool w_94626 = less(({ const Value t226234 = T6_94621; ({ const Value t226235[] = {add(Value(3.0), e_94625->v)}; invoke(t226234, NM(61), SITE(141455), t226235, uint32_t(1)); }); }), Value(0.35), 0);
if (w_94626) {
(void)({ const Value t226236[] = {K2_94619, get(q2_94620, NM(103), SITE(141456)), get(q2_94620, NM(493), SITE(141457)), ({ double t226237 = (num(get(q2_94620, NM(495), SITE(141458))) * 3.0); add(Value(t226237), e_94625->v); }), Value(14.0), Value(0.5), Value(object()), Value(function(w15785, "", 3, {K2_94619, q2_94620, C7_94623, Value(reinterpret_cast<uint64_t>(e_94625), 0)}, 2))}; call(G.goes_4028, undefined, t226236, uint32_t(8)); });
} else {
(void)({ const Value t226238 = K2_94619; ({ const Value t226239[] = {TX(1720), ({ Value t226240 = get(q2_94620, NM(103), SITE(141459)); add(t226240, Value(((num(e_94625->v) - (n3_94622 / 2.0)) * 0.9))); }), get(q2_94620, NM(493), SITE(141460)), made(SHAPE(1933), {Value((less(({ const Value t226241 = T6_94621; ({ const Value t226242[] = {add(Value(6.0), e_94625->v)}; invoke(t226241, NM(61), SITE(141461), t226242, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), element(C7_94623, ({ const Value t226243[] = {({ Value t226244 = get(q2_94620, NM(495), SITE(141462)); add(t226244, e_94625->v); }), Value(5.0)}; call(G.mod2_3970, undefined, t226243, uint32_t(2)); }))})}; invoke(t226238, NM(1156), SITE(141463), t226239, uint32_t(4)); }); });
}
}
} }
Value P15_94624 = ({ const Value t226245[] = {K2_94619, T6_94621}; call(G.at11_4063, undefined, t226245, uint32_t(2)); });
(void)({ const Value t226246 = P15_94624; ({ const Value t226247[] = {listed({listed({listed({Value((-1.4)), Value(0.5)}), listed({Value(1.4), Value(0.5)})}), listed({listed({Value((-1.2)), Value(0.0)}), listed({Value((-1.2)), Value(0.5)})}), listed({listed({Value(1.2), Value(0.0)}), listed({Value(1.2), Value(0.5)})})}), ({ const Value t226249 = ({ const Value t226248[] = {K2_94619}; call(G.near6_3183, undefined, t226248, uint32_t(1)); }); ({ const Value t226250[] = {listed({Value(140.0), Value(112.0), Value(82.0)})}; call(t226249, undefined, t226250, uint32_t(1)); }); }), Value(Jmax(1.2, (0.07 * num(get(P15_94624, NM(302), SITE(141464))))))}; invoke(t226246, NM(210), SITE(141465), t226247, uint32_t(3)); }); });
return undefined;
}
// ricework 126539
Value w15795(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94687 = c[0]; Value q2_94688 = c[1]; Value T6_94689 = c[2]; 
const Value t226443 = listOf(({ const Value t226441[] = {({ const Value t226442[] = {K2_94687}; call(G.dayOf2_3904, undefined, t226442, uint32_t(1)); })}; call(G.crop2_3910, undefined, t226441, uint32_t(1)); })); Value k_94690 = element(t226443, 0.0); double dir_94691 = (less(({ const Value t226444 = T6_94689; ({ const Value t226445[] = {Value(1.0)}; invoke(t226444, NM(61), SITE(141587), t226445, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t226449 = listOf(({ const Value t226446[] = {get(K2_94687, NM(502), SITE(141588)), Value(0.8), Value(44.0), Value((num(({ const Value t226447 = T6_94689; ({ const Value t226448[] = {Value(2.0)}; invoke(t226447, NM(61), SITE(141589), t226448, uint32_t(1)); }); })) * 44.0)), Value(5.0)}; call(G.way_3967, undefined, t226446, uint32_t(5)); })); Value u_94692 = element(t226449, 0.0); Value a2_94693 = element(t226449, 1.0); Value X_94694 = ({ Value t226450 = get(q2_94688, NM(103), SITE(141590)); add(t226450, Value((dir_94691 * num(u_94692)))); }); Value P15_94695 = ({ const Value t226451[] = {K2_94687, ({ const Value t226452 = K2_94687; ({ const Value t226453[] = {X_94694, get(q2_94688, NM(493), SITE(141591))}; invoke(t226452, NM(592), SITE(141592), t226453, uint32_t(2)); }); }), add(({ const Value t226454 = K2_94687; ({ const Value t226455[] = {({ const Value t226456 = get(K2_94687, NM(104), SITE(141593)); ({ const Value t226457[] = {X_94694, get(q2_94688, NM(493), SITE(141594))}; invoke(t226456, NM(81), SITE(141595), t226457, uint32_t(2)); }); }), get(q2_94688, NM(493), SITE(141596))}; invoke(t226454, NM(593), SITE(141597), t226455, uint32_t(2)); }); }), Value(1.0)), get(T6_94689, NM(302), SITE(141598)), get(T6_94689, NM(190), SITE(141599)), Value(dir_94691)}; call(G.pen6_3907, undefined, t226451, uint32_t(6)); }); Value f3_94696 = ({ const Value t226458[] = {K2_94687}; call(G.near6_3183, undefined, t226458, uint32_t(1)); }); Value g_94697 = get(get(K2_94687, NM(186), SITE(141600)), NM(30), SITE(141601));
(void)({ const double t226459 = 0.9; set(get(K2_94687, NM(186), SITE(141602)), NM(290), Value(t226459), SITE(141603)); t226459; });
if ((equal(k_94690, TX(57)) || (equal(k_94690, TX(2181)) && less(({ const Value t226460[] = {K2_94687}; call(G.dayOf2_3904, undefined, t226460, uint32_t(1)); }), Value(60.0), 1)))) {
{
{ double j_94698 = 0.0;
for (; (j_94698 < 2.0); (j_94698 = (j_94698 + 1.0))) {
(void)({ const Value t226462 = K2_94687; ({ const Value t226463[] = {({ Value t226464 = get(q2_94688, NM(103), SITE(141604)); add(t226464, Value((j_94698 * 3.0))); }), get(q2_94688, NM(493), SITE(141605)), ({ Obj* t226465 = object(7); copyInto(t226465, ({ const Value t226466 = K2_94687; ({ const Value t226467[] = {({ Value t226468 = get(q2_94688, NM(495), SITE(141606)); add(t226468, Value(j_94698)); })}; invoke(t226466, NM(631), SITE(141607), t226467, uint32_t(1)); }); })); t226465->put(NM(297), Value(2.0)); t226465->put(NM(469), TX(13750)); t226465->put(NM(361), TX(1076)); t226465->put(NM(502), Value(({ double t226469 = (num(get(K2_94687, NM(502), SITE(141608))) * 0.3); (t226469 + j_94698); }))); t226465->put(NM(370), Value((truthy(j_94698) ? 1.0 : (-1.0)))); t226465->put(NM(258), TX(13751)); Value{t226465}; })}; invoke(t226462, NM(505), SITE(141609), t226463, uint32_t(3)); }); });
} }
return undefined;
}
}
(void)({ Value t226471 = get(K2_94687, NM(186), SITE(141610)); ({ const double t226470 = (num(g_94697) * num(a2_94693)); set(t226471, NM(30), Value(t226470), SITE(141611)); t226470; }); });
if ((equal(k_94690, TX(496)) || equal(k_94690, TX(50)))) {
{
(void)({ const Value t226472 = P15_94695; ({ const Value t226473[] = {Value((-0.5)), Value(0.5), Value(1.5), Value(0.5), ({ const Value t226474[] = {listed({Value(206.0), Value(70.0), Value(52.0)})}; call(f3_94696, undefined, t226474, uint32_t(1)); })}; invoke(t226472, NM(476), SITE(141612), t226473, uint32_t(5)); }); });
(void)({ const Value t226475 = P15_94695; ({ const Value t226476[] = {listed({listed({listed({Value(0.9), Value(1.0)}), listed({Value(1.1), Value(1.5)})})}), ({ const Value t226477[] = {listed({Value(60.0), Value(60.0), Value(64.0)})}; call(f3_94696, undefined, t226477, uint32_t(1)); }), Value(1.4)}; invoke(t226475, NM(210), SITE(141613), t226476, uint32_t(3)); }); });
(void)({ const Value t226478 = P15_94695; ({ const Value t226479[] = {Value(0.9), Value(0.42), Value(0.42), ({ const Value t226480[] = {listed({Value(50.0), Value(50.0), Value(52.0)})}; call(f3_94696, undefined, t226480, uint32_t(1)); })}; invoke(t226478, NM(349), SITE(141614), t226479, uint32_t(4)); }); });
(void)({ const Value t226481 = P15_94695; ({ const Value t226482[] = {Value((-0.2)), Value(0.42), Value(0.42), ({ const Value t226483[] = {listed({Value(50.0), Value(50.0), Value(52.0)})}; call(f3_94696, undefined, t226483, uint32_t(1)); })}; invoke(t226481, NM(349), SITE(141615), t226482, uint32_t(4)); }); });
(void)({ const Value t226484 = P15_94695; ({ const Value t226485[] = {listed({listed({Value((-1.4)), Value(0.3)}), listed({Value((-0.6)), Value(0.3)}), listed({Value((-0.5)), Value(1.4)}), listed({Value((-1.1)), Value(1.5)})}), ({ const Value t226486[] = {listed({Value(112.0), Value(134.0), Value(79.0)})}; call(f3_94696, undefined, t226486, uint32_t(1)); })}; invoke(t226484, NM(562), SITE(141616), t226485, uint32_t(2)); }); });
(void)({ const Value t226487 = get(K2_94687, NM(186), SITE(141617)); invoke(t226487, NM(35), SITE(141618), nullptr, uint32_t(0)); });
(void)({ const Value t226488 = get(K2_94687, NM(186), SITE(141619)); ({ const Value t226489[] = {Value(0.0), Value(((-0.5) * num(get(T6_94689, NM(302), SITE(141620)))))}; invoke(t226488, NM(187), SITE(141621), t226489, uint32_t(2)); }); });
(void)({ const Value t226490 = K2_94687; ({ const Value t226491[] = {X_94694, get(q2_94688, NM(493), SITE(141622)), ({ Obj* t226492 = object(5); copyInto(t226492, ({ const Value t226493 = K2_94687; ({ const Value t226494[] = {get(q2_94688, NM(495), SITE(141623))}; invoke(t226493, NM(631), SITE(141624), t226494, uint32_t(1)); }); })); t226492->put(NM(297), Value(2.0)); t226492->put(NM(469), TX(13750)); t226492->put(NM(361), TX(1320)); t226492->put(NM(370), Value(dir_94691)); Value{t226492}; })}; invoke(t226490, NM(505), SITE(141625), t226491, uint32_t(3)); }); });
(void)({ const Value t226495 = get(K2_94687, NM(186), SITE(141626)); invoke(t226495, NM(40), SITE(141627), nullptr, uint32_t(0)); });
}
} else {
{
(void)({ const Value t226496 = P15_94695; ({ const Value t226497[] = {Value((-1.8)), Value(0.5), Value(3.0), Value(1.3), ({ const Value t226498[] = {listed({Value(210.0), Value(66.0), Value(50.0)})}; call(f3_94696, undefined, t226498, uint32_t(1)); })}; invoke(t226496, NM(476), SITE(141628), t226497, uint32_t(5)); }); });
(void)({ const Value t226499 = P15_94695; ({ const Value t226500[] = {Value((-1.6)), Value(1.8), Value(1.6), Value(0.6), ({ const Value t226501[] = {listed({Value(236.0), Value(232.0), Value(220.0)})}; call(f3_94696, undefined, t226501, uint32_t(1)); })}; invoke(t226499, NM(476), SITE(141629), t226500, uint32_t(5)); }); });
(void)({ const Value t226502 = P15_94695; ({ const Value t226503[] = {Value((-1.9)), Value(0.0), Value(2.9), Value(0.5), ({ const Value t226504[] = {listed({Value(48.0), Value(48.0), Value(50.0)})}; call(f3_94696, undefined, t226504, uint32_t(1)); })}; invoke(t226502, NM(476), SITE(141630), t226503, uint32_t(5)); }); });
(void)({ const Value t226505 = P15_94695; ({ const Value t226506[] = {listed({listed({Value(1.2), Value(0.1)}), listed({Value(2.2), Value(0.1)}), listed({Value(1.8), Value(0.9)}), listed({Value(1.2), Value(1.1)})}), ({ const Value t226507[] = {listed({Value(226.0), Value(190.0), Value(70.0)})}; call(f3_94696, undefined, t226507, uint32_t(1)); })}; invoke(t226505, NM(562), SITE(141631), t226506, uint32_t(2)); }); });
(void)({ const Value t226508 = P15_94695; ({ const Value t226509[] = {Value(0.3), Value(1.8), Value(0.9), Value(1.2), ({ const Value t226510[] = {listed({Value(90.0), Value(110.0), Value(124.0)})}; call(f3_94696, undefined, t226510, uint32_t(1)); })}; invoke(t226508, NM(476), SITE(141632), t226509, uint32_t(5)); }); });
(void)({ const Value t226511 = P15_94695; ({ const Value t226512[] = {listed({listed({listed({Value((-1.6)), Value(2.2)}), listed({Value((-2.6)), Value(2.9)})})}), ({ const Value t226513[] = {listed({Value(200.0), Value(200.0), Value(196.0)})}; call(f3_94696, undefined, t226513, uint32_t(1)); }), Value(2.0)}; invoke(t226511, NM(210), SITE(141633), t226512, uint32_t(3)); }); });
}
}
(void)({ const Value t226514 = g_94697; set(get(K2_94687, NM(186), SITE(141634)), NM(30), t226514, SITE(141635)); t226514; });
return undefined;
}
// one11 126679
Value f15806(Value X_94793, Value d_94794, Value u_94795, Value K2_94788, Value q2_94789, bool still13_94791, Value T6_94790) { Globals& G = *now_; 
(void)({ Value t226756 = get(q2_94789, NM(493), SITE(141773)); Value t226757 = get(q2_94789, NM(495), SITE(141774)); f4029(K2_94788, X_94793, t226756, t226757, made(SHAPE(2225), {listed({Value(44.0), Value(44.0), Value(52.0)}), listed({Value(150.0), Value(110.0), Value(60.0)}), Value(1.0), d_94794, (still13_94791 ? ({ 0.0; undefined; }) : ({ const Value t226755[] = {u_94795}; call(G.step3_4068, undefined, t226755, uint32_t(1)); })), made(SHAPE(247), {Value(2.0), TX(13757), TX(1389)})})); });
Value P15_94796 = ({ const Value t226758[] = {K2_94788, ({ const Value t226759 = K2_94788; ({ const Value t226760[] = {X_94793, get(q2_94789, NM(493), SITE(141775))}; invoke(t226759, NM(592), SITE(141776), t226760, uint32_t(2)); }); }), ({ const Value t226761 = K2_94788; ({ const Value t226762[] = {({ const Value t226763 = get(K2_94788, NM(500), SITE(141777)); ({ const Value t226764[] = {X_94793}; invoke(t226763, NM(42), SITE(141778), t226764, uint32_t(1)); }); }), get(q2_94789, NM(493), SITE(141779))}; invoke(t226761, NM(593), SITE(141780), t226762, uint32_t(2)); }); }), get(T6_94790, NM(302), SITE(141781)), get(T6_94790, NM(190), SITE(141782)), d_94794}; call(G.pen6_3907, undefined, t226758, uint32_t(6)); });
(void)({ const Value t226765 = P15_94796; ({ const Value t226766[] = {listed({listed({Value((-0.38)), Value(1.62)}), listed({Value(0.0), Value(1.96)}), listed({Value(0.4), Value(1.62)})}), ({ const Value t226768 = ({ const Value t226767[] = {K2_94788}; call(G.near6_3183, undefined, t226767, uint32_t(1)); }); ({ const Value t226769[] = {listed({Value(206.0), Value(176.0), Value(112.0)})}; call(t226768, undefined, t226769, uint32_t(1)); }); })}; invoke(t226765, NM(562), SITE(141783), t226766, uint32_t(2)); }); });
if (still13_94791) {
(void)({ const Value t226770 = P15_94796; ({ const Value t226771[] = {Value(0.34), Value(1.12), Value(0.1), ({ const Value t226773 = ({ const Value t226772[] = {K2_94788}; call(G.near6_3183, undefined, t226772, uint32_t(1)); }); ({ const Value t226774[] = {listed({Value(60.0), Value(40.0), Value(34.0)})}; call(t226773, undefined, t226774, uint32_t(1)); }); }), Value(false)}; invoke(t226770, NM(349), SITE(141784), t226771, uint32_t(5)); }); });
}
return undefined;
}
Value w15806(const Call& c) { (void)c; const Value K2_94788 = c.fn->held_()[0]; const Value q2_94789 = c.fn->held_()[1]; const bool still13_94791 = truthy(c.fn->held_()[2]); const Value T6_94790 = c.fn->held_()[3]; return Value(f15806(c[0], c[1], c[2], K2_94788, q2_94789, still13_94791, T6_94790)); }
// buskers 126903
Value w15833(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94962 = c[0]; Value q2_94963 = c[1]; Value T6_94964 = c[2]; 
Value P15_94965 = ({ const Value t227298[] = {K2_94962, T6_94964}; call(G.at11_4063, undefined, t227298, uint32_t(2)); }); Value f3_94966 = ({ const Value t227299[] = {K2_94962}; call(G.near6_3183, undefined, t227299, uint32_t(1)); });
(void)({ const Value t227300 = T6_94964; ({ const Value t227301[] = {get(T6_94964, NM(7), SITE(142085)), get(T6_94964, NM(8), SITE(142086)), Value(1.2)}; invoke(t227300, NM(239), SITE(142087), t227301, uint32_t(3)); }); });
(void)({ const Value t227302 = K2_94962; ({ const Value t227303[] = {get(q2_94963, NM(103), SITE(142088)), get(q2_94963, NM(493), SITE(142089)), ({ Obj* t227304 = object(3); copyInto(t227304, ({ const Value t227305 = K2_94962; ({ const Value t227306[] = {get(q2_94963, NM(495), SITE(142090))}; invoke(t227305, NM(631), SITE(142091), t227306, uint32_t(1)); }); })); t227304->put(NM(361), TX(530)); t227304->put(NM(370), Value(1.0)); Value{t227304}; })}; invoke(t227302, NM(505), SITE(142092), t227303, uint32_t(3)); }); });
(void)({ const Value t227307 = P15_94965; ({ const Value t227308[] = {listed({listed({Value(0.02), Value(1.0)}), listed({Value(0.2), Value(0.84), Value(0.4), Value(0.98)}), listed({Value(0.42), Value(1.16), Value(0.2), Value(1.18)})}), ({ const Value t227309[] = {listed({Value(190.0), Value(120.0), Value(60.0)})}; call(f3_94966, undefined, t227309, uint32_t(1)); })}; invoke(t227307, NM(747), SITE(142093), t227308, uint32_t(2)); }); });
(void)({ const Value t227310 = P15_94965; ({ const Value t227311[] = {listed({listed({listed({Value(0.38), Value(1.12)}), listed({Value(0.86), Value(1.4)})})}), ({ const Value t227312[] = {listed({Value(70.0), Value(50.0), Value(40.0)})}; call(f3_94966, undefined, t227312, uint32_t(1)); }), Value(1.4)}; invoke(t227310, NM(210), SITE(142094), t227311, uint32_t(3)); }); });
(void)({ const Value t227313 = P15_94965; ({ const Value t227314[] = {Value(0.9), Value(0.0), Value(0.5), Value(0.6), ({ const Value t227315[] = {listed({Value(40.0), Value(42.0), Value(46.0)})}; call(f3_94966, undefined, t227315, uint32_t(1)); })}; invoke(t227313, NM(476), SITE(142095), t227314, uint32_t(5)); }); });
(void)({ const Value t227316 = P15_94965; ({ const Value t227317[] = {listed({listed({listed({Value(0.5), Value(0.0)}), listed({Value(0.5), Value(1.5)})})}), ({ const Value t227318[] = {listed({Value(60.0), Value(62.0), Value(66.0)})}; call(f3_94966, undefined, t227318, uint32_t(1)); }), Value(0.9)}; invoke(t227316, NM(210), SITE(142096), t227317, uint32_t(3)); }); });
(void)({ const Value t227319[] = {K2_94962, Value((num(get(q2_94963, NM(103), SITE(142097))) - 2.4)), Value((num(get(q2_94963, NM(493), SITE(142098))) - 0.2)), Value(3.0), get(q2_94963, NM(495), SITE(142099)), Value(2.0), made(SHAPE(273), {Value(1.0)})}; call(G.crowd3_4026, undefined, t227319, uint32_t(7)); });
return undefined;
}
// function 127105
Value w15855(const Call& c) { (void)c;   const Value P15_95107 = c.fn->held_()[0]; const Value W9_95109 = c.fn->held_()[1]; const Value f3_95108 = c.fn->held_()[2];  const Value t227743 = listOf(c[0]); Value t_95115 = element(t227743, 0.0); Value e_95116 = element(t227743, 1.0); 
(void)({ const Value t227744 = P15_95107; ({ const Value t227745[] = {Value(((-1.2) + (num(e_95116) * 0.86))), Value(2.94), Value(0.72), Value(0.72), W9_95109}; invoke(t227744, NM(476), SITE(142359), t227745, uint32_t(5)); }); });
(void)({ const Value t227746 = P15_95107; ({ const Value t227747[] = {t_95115, Value(((-0.84) + (num(e_95116) * 0.86))), Value(3.08), Value(0.5), ({ const Value t227748[] = {listed({Value(16.0), Value(112.0), Value(72.0)})}; call(f3_95108, undefined, t227748, uint32_t(1)); })}; invoke(t227746, NM(39), SITE(142360), t227747, uint32_t(5)); }); });
return undefined;
}
// room 127446
Value w15887(const Call& c) { (void)c;      
return made(SHAPE(2090), {Value((-6.4)), Value(5.6), Value(2.8), listed({listed({Value((-6.0)), Value(0.4), Value(3.4), Value(2.3), Value(3.0)}), listed({Value(2.0), Value(0.4), Value(3.2), Value(2.3), Value(3.0)})}), listed({Value((-1.6)), Value(2.6), Value(2.4), TX(1092)}), listed({Value(222.0), Value(224.0), Value(220.0)}), listed({Value(186.0), Value(186.0), Value(180.0)}), listed({Value(146.0), Value(140.0), Value(130.0)})});
}
// ridge6 127752
Value w15921(const Call& c) { Globals& G = *now_; (void)c;     Value sd_95420 = c[0]; Value k_95421 = c[1]; Value X_95422 = c[2]; Value a2_95423 = c[3]; 
return Value((1.2 - Jhypot(num(({ const Value t228466[] = {sd_95420, k_95421, Value((num(X_95422) / num(a2_95423)))}; call(G.noise_269, undefined, t228466, uint32_t(3)); })), 0.3)));
}
// breathe 128851
Value w16001(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_95764 = c[0]; 
(void)({ const Value t229112 = self; ({ const Value t229113[] = {s2_95764, Value(function(w16002, "", 1, {self}, 2))}; invoke(t229112, NM(1937), SITE(143123), t229113, uint32_t(2)); }); });
return undefined;
}
// function 129123
Value w16038(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_95929 = c.fn->held_()[0]; const double n3_95931 = num(c.fn->held_()[1]); const double z_95930 = num(c.fn->held_()[2]); const Value q2_95928 = c.fn->held_()[3]; const double high4_95933 = num(c.fn->held_()[4]); const double k_95934 = num(c.fn->held_()[5]);  Value K2_95937 = c[0]; 
(void)eraseName(c2_95929, NM(121));
Value land2_95938 = get(K2_95937, NM(104), SITE(143392)); Value keep4_95939 = get(land2_95938, NM(1113), SITE(143393)); Value slot_95940 = element(get(K2_95937, NM(1488), SITE(143394)), n3_95931); double i0_95941 = Jround((num(get(K2_95937, NM(103), SITE(143395))) / num(slot_95940))); Value id_95942 = ({ const Value t229406[] = {Value(512.0)}; construct(global(NM(1407), SITE(143396)), t229406, uint32_t(1)); }); Value v_95943 = ({ const Value t229408 = ({ const Value t229407[] = {Value(512.0)}; construct(global(NM(122), SITE(143397)), t229407, uint32_t(1)); }); ({ const Value t229409[] = {null}; invoke(t229408, NM(204), SITE(143398), t229409, uint32_t(1)); }); });
{ double i_95955 = (i0_95941 - 256.0);
for (; (i_95955 < (i0_95941 + 256.0)); (i_95955 = (i_95955 + 1.0))) {
(void)({ double t229412 = double(i32(i_95955) & i32(511.0)); ({ const double t229411 = i_95955; put(id_95942, Value(t229412), Value(t229411)); t229411; }); });
} }
Value H7_95944 = ({ const Value t229413 = land2_95938; ({ const Value t229414[] = {get(K2_95937, NM(103), SITE(143399)), Value(z_95930)}; invoke(t229413, NM(81), SITE(143400), t229414, uint32_t(2)); }); });
(void)({ const Value t229415 = made(SHAPE(470), {get(K2_95937, NM(103), SITE(143401)), H7_95944, get(q2_95928, NM(91), SITE(143402)), Value(high4_95933), Value((num(add(get(q2_95928, NM(1132), SITE(143403)), Value(0.5))) / 4.0)), get(q2_95928, NM(632), SITE(143404))}); put(v_95943, Value(double(i32(i0_95941) & i32(511.0))), t229415); t229415; });
(void)({ const Value t229418 = ({ const Value t229416 = get(K2_95937, NM(867), SITE(143405)); ({ const Value t229417[] = {Value(function(w16039, "", 0, {id_95942, v_95943}, 2))}; invoke(t229416, NM(16), SITE(143406), t229417, uint32_t(1)); }); }); set(land2_95938, NM(1113), t229418, SITE(143407)); t229418; });
Value x_95945 = ({ const Value t229419 = K2_95937; ({ const Value t229420[] = {get(K2_95937, NM(103), SITE(143408)), Value(z_95930)}; invoke(t229419, NM(592), SITE(143409), t229420, uint32_t(2)); }); }); Value y_95946 = add(({ const Value t229421 = K2_95937; ({ const Value t229422[] = {H7_95944, Value(z_95930)}; invoke(t229421, NM(593), SITE(143410), t229422, uint32_t(2)); }); }), Value(1.5));
(void)({ const Value t229423 = c2_95929; ({ const Value t229424[] = {Value(k_95934), Value(0.0), Value(0.0), Value(k_95934), Value(({ double t229425 = (G.TREE_4166 / 2.0); (t229425 - (num(x_95945) * k_95934)); })), Value(({ double t229426 = (G.TREE_4166 * 0.97); (t229426 - (num(y_95946) * k_95934)); }))}; invoke(t229423, NM(118), SITE(143411), t229424, uint32_t(6)); }); });
Value L5_95947 = get(K2_95937, NM(207), SITE(143412)); Value P15_95948 = get(L5_95947, NM(193), SITE(143413)); Value Q6_95949 = get(L5_95947, NM(66), SITE(143414)); Value S44_95950 = get(L5_95947, NM(239), SITE(143415)); Value W9_95951 = ({ const Value t229427[] = {listed({Value(255.0), Value(255.0), Value(255.0)})}; call(P15_95948, undefined, t229427, uint32_t(1)); });
(void)({ const Value t229428 = Value(function(w16042, "", 1, {}, 2)); set(L5_95947, NM(193), t229428, SITE(143416)); t229428; });
(void)({ const Value t229429 = Value(function(w16043, "", 1, {Q6_95949, W9_95951}, 2)); set(L5_95947, NM(66), t229429, SITE(143417)); t229429; });
(void)({ const Value t229430 = Value(function(w16044, "", 1, {S44_95950, W9_95951}, 2)); set(L5_95947, NM(239), t229430, SITE(143418)); t229430; });
Value faces3_95953 = ({ const Value t229432 = ({ Value t229431 = get(K2_95937, NM(580), SITE(143419)); element(t229431, get(q2_95928, NM(91), SITE(143420))); }); truthy(t229432) ? t229432 : Value(array()); }); Value as_95954 = ({ const Value t229433 = faces3_95953; invoke(t229433, NM(74), SITE(143421), nullptr, uint32_t(0)); });
(void)({ const Value t229434 = as_95954; ({ const Value t229435[] = {Value(function(w16045, "", 2, {faces3_95953}, 2))}; invoke(t229434, NM(21), SITE(143422), t229435, uint32_t(1)); }); });
{ Finally fin_229436([&] {
(void)({ const Value t229437 = as_95954; ({ const Value t229438[] = {Value(function(w16046, "", 2, {faces3_95953}, 2))}; invoke(t229437, NM(21), SITE(143423), t229438, uint32_t(1)); }); });
(void)({ const Value t229439 = keep4_95939; set(land2_95938, NM(1113), t229439, SITE(143424)); t229439; });
(void)({ const Value t229440 = P15_95948; set(L5_95947, NM(193), t229440, SITE(143425)); t229440; });
(void)({ const Value t229441 = Q6_95949; set(L5_95947, NM(66), t229441, SITE(143426)); t229441; });
(void)({ const Value t229442 = S44_95950; set(L5_95947, NM(239), t229442, SITE(143427)); t229442; });
});
{
(void)({ const Value t229443 = K2_95937; ({ const Value t229444[] = {Value(n3_95931), Value(z_95930)}; invoke(t229443, NM(552), SITE(143428), t229444, uint32_t(2)); }); });
Value big4_95964 = ({ const Value t229446 = ({ Value t229445 = get(K2_95937, NM(580), SITE(143429)); element(t229445, add(get(q2_95928, NM(91), SITE(143430)), TX(536))); }); truthy(t229446) ? t229446 : faces3_95953; }); Value g_95965 = ({ const bool t229448 = (equal(element(get(q2_95928, NM(1571), SITE(143431)), 0.0), TX(2288)) && !equal(get(q2_95928, NM(91), SITE(143432)), TX(1982))); !t229448 ? Value(t229448) : element(big4_95964, std::floor(({ double t229447 = (num(add(get(q2_95928, NM(1132), SITE(143433)), Value(0.5))) / 4.0); (t229447 * num(lengthOf(big4_95964, SITE(143434)))); }))); });
if (truthy(({ const Value t229449 = g_95965; !truthy(t229449) ? t229449 : get(g_95965, NM(561), SITE(143435)); }))) {
{
(void)({ const Value t229450 = TX(13825); set(c2_95929, NM(27), t229450, SITE(143436)); t229450; });
double tall2_95966 = ({ Value t229455 = ({ const Value t229451 = K2_95937; ({ const Value t229452[] = {H7_95944, Value(z_95930)}; invoke(t229451, NM(593), SITE(143437), t229452, uint32_t(2)); }); }); (num(t229455) - num(({ const Value t229453 = K2_95937; ({ const Value t229454[] = {add(H7_95944, Value(high4_95933)), Value(z_95930)}; invoke(t229453, NM(593), SITE(143438), t229454, uint32_t(2)); }); }))); });
for (Walk t229456(get(g_95965, NM(561), SITE(143439))); t229456.next();) { Value l_95967 = t229456.now();
{
(void)({ const Value t229457 = c2_95929; invoke(t229457, NM(119), SITE(143440), nullptr, uint32_t(0)); });
(void)({ const Value t229458 = K2_95937; ({ const Value t229459[] = {c2_95929, l_95967, x_95945, y_95946, Value(tall2_95966)}; invoke(t229458, NM(581), SITE(143441), t229459, uint32_t(5)); }); });
(void)({ const Value t229460 = c2_95929; invoke(t229460, NM(204), SITE(143442), nullptr, uint32_t(0)); });
}
}
}
}
}
}
return Value(1.0);
}
// at 130561
Value w16102(const Call& c) { (void)c;   const Value p_96140 = c.fn->held_()[0]; const Value v_96143 = c.fn->held_()[1]; const Value h4_96142 = c.fn->held_()[2]; const Value out10_96136 = c.fn->held_()[3];  Value a2_96144 = c[0]; Value y_96145 = c[1]; 
return listed({({ Value t229690 = ({ Value t229689 = get(p_96140, NM(7), SITE(143626)); add(t229689, element(v_96143, 0.0)); }); add(t229690, Value((num(get(p_96140, NM(126), SITE(143627))) * num(a2_96144)))); }), Value(({ Value t229691 = add(h4_96142, y_96145); (num(t229691) - num(get(out10_96136, NM(8), SITE(143628)))); })), Value(({ Value t229693 = ({ Value t229692 = get(p_96140, NM(493), SITE(143629)); add(t229692, element(v_96143, 1.0)); }); (num(t229693) - (num(get(p_96140, NM(186), SITE(143630))) * num(a2_96144))); }))});
}
// family 131313
Value w16167(const Call& c) { Globals& G = *now_; (void)c;     Value l_96598 = c[0]; Value i_96599 = c[1]; 
const Value t230332 = ({ const Value t230331[] = {i_96599}; call(G.familyOf_1289, undefined, t230331, uint32_t(1)); }); needObject(t230332); Value alp2_96600 = get(t230332, NM(860), SITE(143924)); Value c2_96601 = get(t230332, NM(621), SITE(143925)); Value ridge9_96602 = get(t230332, NM(341), SITE(143926)); double s2_96603 = (-5.12); double f3_96604 = 27.4; double D11_96605 = (truthy(alp2_96600) ? 6.95 : 10.5); Value glass3_96606 = listed({Value(74.0), Value(86.0), Value(94.0)});
(void)({ const Value t230333[] = {l_96598, Value(s2_96603), Value(f3_96604), Value(0.0), Value(D11_96605), Value(5.95), c2_96601, Value(0.0)}; call(G.onEnd_4298, undefined, t230333, uint32_t(8)); });
(void)({ const Value t230334 = l_96598; ({ const Value t230335[] = {made(SHAPE(2247), {Value(s2_96603), Value(f3_96604), Value(5.95), Value(D11_96605), Value((num(ridge9_96602) - 6.15)), c2_96601, Value(0.0), Value(1.0)})}; invoke(t230334, NM(2), SITE(143927), t230335, uint32_t(1)); }); });
for (Walk t230336((truthy(alp2_96600) ? listed({Value(28.6), Value(31.6)}) : listed({Value(29.4), Value(34.3)}))); t230336.next();) { Value o_96607 = t230336.now();
{
(void)({ const Value t230337[] = {l_96598, Value(s2_96603), Value((num(o_96607) - 0.5)), Value(4.75), Value(2.3), Value(1.0), listed({Value(70.0), Value(99.0), Value(122.0)}), Value(0.02)}; call(G.onEnd_4298, undefined, t230337, uint32_t(8)); });
(void)({ const Value t230338[] = {l_96598, Value(s2_96603), o_96607, Value(4.75), Value(1.3), Value(1.0), glass3_96606, Value(0.04)}; call(G.onEnd_4298, undefined, t230338, uint32_t(8)); });
}
}
if (!truthy(alp2_96600)) {
(void)({ const Value t230339[] = {l_96598, Value(s2_96603), Value(((f3_96604 + (D11_96605 / 2.0)) - 0.35)), Value(7.3), Value(0.7), Value(0.7), glass3_96606, Value(0.02)}; call(G.onEnd_4298, undefined, t230339, uint32_t(8)); });
}
return undefined;
}
// about2 131620
double f16181(Value i_96666, Value G23_96653) { 
Value a2_96667 = Value(0.0); double n4_96668 = 0.0;
{ double e_96669 = (-8.0);
for (; (e_96669 <= 8.0); (e_96669 = (e_96669 + 1.0))) {
if (({ Value t230462 = element(G23_96653, add(i_96666, Value(e_96669))); !equal(t230462, ({ 0.0; undefined; })); })) {
{
(void)(a2_96667 = ({ Value t230463 = a2_96667; add(t230463, element(G23_96653, add(i_96666, Value(e_96669)))); }));
(n4_96668 = (n4_96668 + 1.0));
}
}
} }
return ({ Value t230464 = a2_96667; (num(t230464) / n4_96668); });
}
// function 131643
Value w16185(const Call& c) { (void)c;   const double a2_96683 = num(c.fn->held_()[0]);  Value t_96687 = c[0]; 
return Value(less(get(t_96687, NM(101), SITE(144020)), Value(a2_96683), 1));
}
// function 131741
Value w16205(const Call& c) { Globals& G = *now_; (void)c;   const Value b_96805 = c.fn->held_()[0]; const Value t_96806 = c.fn->held_()[1];  Value v_96807 = c[0]; Value i_96808 = c[1]; 
return ({ const Value t230654[] = {v_96807, element(b_96805, i_96808), t_96806}; call(G.mix3_265, undefined, t230654, uint32_t(3)); });
}
// constructor 132790
Value w16244(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_97030 = c[0]; Value s2_97031 = c[1]; Value site_97032 = c[2]; 
(void)({ const Value t230881 = n3_97030; set(self, NM(126), t230881, SITE(144294)); t230881; });
(void)({ const Value t230882 = s2_97031; set(self, NM(103), t230882, SITE(144295)); t230882; });
(void)({ const Value t230883 = site_97032; set(self, NM(1903), t230883, SITE(144296)); t230883; });
(void)({ const double t230884 = ((num(n3_97030) * G.G13_4378) + 4.0); set(self, NM(477), Value(t230884), SITE(144297)); t230884; });
(void)({ const Value t230885 = Value(array()); set(self, NM(116), t230885, SITE(144298)); t230885; });
(void)({ const Value t230886 = Value(array()); set(self, NM(505), t230886, SITE(144299)); t230886; });
(void)({ const Value t230887 = Value(array()); set(self, NM(197), t230887, SITE(144300)); t230887; });
(void)({ const Value t230888 = Value(array()); set(self, NM(1920), t230888, SITE(144301)); t230888; });
(void)({ const double t230889 = 0.0; set(self, NM(495), Value(t230889), SITE(144302)); t230889; });
(void)({ const Value t230890 = listed({add(get(self, NM(477), SITE(144303)), Value(12.0)), Value(0.0)}); set(self, NM(127), t230890, SITE(144304)); t230890; });
return self;
}
// banyan 133165
Value w16294(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_97368 = c[0]; Value d_97369 = c[1]; Value h4_97370 = c[2]; Value t231459 = c[3]; if (t231459.undef()) t231459 = listed({Value(72.0), Value(88.0), Value(54.0)}); Value c2_97371 = t231459; 
(void)({ const Value t231460 = self; ({ const Value t231461[] = {X_97368, d_97369}; invoke(t231460, NM(81), SITE(144596), t231461, uint32_t(2)); }); });
double w_97372 = (num(h4_97370) * 0.75);
for (Walk t231462(listed({listed({Value((-0.5)), Value(0.0), Value(0.5)}), listed({Value(0.1), Value((-0.3)), Value(0.6)}), listed({Value(0.55), Value(0.25), Value(0.4)})})); t231462.next();) { const Value t231463 = listOf(t231462.now()); Value e_97373 = element(t231463, 0.0); Value g_97374 = element(t231463, 1.0); Value q2_97375 = element(t231463, 2.0);
(void)({ const Value t231464 = self; ({ const Value t231465[] = {Value(({ Value t231466 = add(X_97368, e_97373); (num(t231466) - (num(q2_97375) / 2.0)); })), ({ Value t231467 = add(X_97368, e_97373); add(t231467, Value((num(q2_97375) / 2.0))); }), Value(({ Value t231468 = add(d_97369, g_97374); (num(t231468) - (num(q2_97375) / 2.0)); })), ({ Value t231469 = add(d_97369, g_97374); add(t231469, Value((num(q2_97375) / 2.0))); }), Value(0.0), Value((num(h4_97370) * 0.55)), ({ const Value t231470[] = {get(G.C2_4380, NM(52), SITE(144597)), Value((0.9 + (0.2 * num(q2_97375))))}; call(G.dim10_4379, undefined, t231470, uint32_t(2)); })}; invoke(t231464, NM(476), SITE(144598), t231465, uint32_t(7)); }); });
}
{ double i_97376 = 0.0;
for (; (i_97376 < 9.0); (i_97376 = (i_97376 + 1.0))) {
{
double a2_97377 = (((i_97376 / 9.0) * M_PI) * 2.0); double u_97378 = (0.35 + (0.6 * num(({ const Value t231472[] = {Value(i_97376), Value(671.0), X_97368}; call(G.hash_268, undefined, t231472, uint32_t(3)); }))));
(void)({ const Value t231473 = self; ({ const Value t231474[] = {add(X_97368, Value(((std::cos(a2_97377) * w_97372) * u_97378))), add(d_97369, Value((((std::sin(a2_97377) * w_97372) * u_97378) * 0.7))), Value((truthy(Jmod(i_97376, 3.0)) ? (num(h4_97370) * 0.2) : 0.0)), Value((num(h4_97370) * 0.55)), Value((0.07 + (0.05 * double((Jmod(i_97376, 3.0) == 0.0))))), ({ const Value t231475[] = {get(G.C2_4380, NM(52), SITE(144599)), Value(0.86)}; call(G.dim10_4379, undefined, t231475, uint32_t(2)); })}; invoke(t231473, NM(725), SITE(144600), t231474, uint32_t(6)); }); });
}
} }
{ double i_97379 = 0.0;
for (; (i_97379 < 9.0); (i_97379 = (i_97379 + 1.0))) {
{
double a2_97380 = (((i_97379 / 8.0) * M_PI) * 2.0); double q2_97381 = ((i_97379 == 8.0) ? 0.0 : (w_97372 * 0.62));
(void)({ const Value t231477 = self; ({ const Value t231478[] = {add(X_97368, Value((std::cos(a2_97380) * q2_97381))), Value((num(h4_97370) * ((i_97379 == 8.0) ? 0.82 : (0.66 + (0.05 * std::sin((i_97379 * 2.1))))))), add(d_97369, Value(((std::sin(a2_97380) * q2_97381) * 0.72))), Value((num(h4_97370) * (0.26 + (0.05 * num(({ const Value t231479[] = {Value(i_97379), Value(672.0), X_97368}; call(G.hash_268, undefined, t231479, uint32_t(3)); })))))), ({ const Value t231480[] = {c2_97371, Value((0.84 + (0.24 * num(({ const Value t231481[] = {Value(i_97379), Value(673.0), X_97368}; call(G.hash_268, undefined, t231481, uint32_t(3)); })))))}; call(G.dim10_4379, undefined, t231480, uint32_t(2)); }), Value(0.62)}; invoke(t231477, NM(261), SITE(144601), t231478, uint32_t(6)); }); });
}
} }
return undefined;
}
// hips 137786
Value w16794(const Call& c) { (void)c;     Value r4_99991 = c[0]; Value right2_99992 = c[1]; 
return Value(({ Value t236504 = (truthy(right2_99992) ? get(r4_99991, NM(1865), SITE(147706)) : get(r4_99991, NM(538), SITE(147707))); less(t236504, Value(Jmin((0.34 * num(get(r4_99991, NM(140), SITE(147708)))), 1.7)), 1); }));
}
// lights 138655
Value w16824(const Call& c) { Globals& G = *now_; (void)c;      
return G.lights2_8136;
}
// dim13 139250
Value w16863(const Call& c) { (void)c;     Value c2_100193 = c[0]; Value f3_100194 = c[1]; 
return listed({Value((num(element(c2_100193, 0.0)) * num(f3_100194))), Value((num(element(c2_100193, 1.0)) * num(f3_100194))), Value((num(element(c2_100193, 2.0)) * num(f3_100194)))});
}
// boards10 139952
Value w16878(const Call& c) { (void)c;     Value m3_100245 = c[0]; Value a2_100246 = c[1]; Value b_100247 = c[2]; 
Value l_100248 = Value(array());
{ double X_100249 = 100.0;
for (; ({ double t237166 = X_100249; (t237166 < (num(get(m3_100245, NM(1853), SITE(148139))) - 20.0)); }); (void)(X_100249 = (X_100249 + 100.0))) {
(void)({ const Value t237167 = l_100248; ({ const Value t237168[] = {listed({Value(X_100249), add(Value(X_100249), TX(1964)), Value(0.0)})}; invoke(t237167, NM(2), SITE(148140), t237168, uint32_t(1)); }); });
} }
for (Walk t237169(listed({Value(100.0), Value(50.0)})); t237169.next();) { Value q2_100250 = t237169.now();
if (({ double t237170 = (num(get(m3_100245, NM(101), SITE(148141))) - num(q2_100250)); less(Value(t237170), add(get(m3_100245, NM(1853), SITE(148142)), Value(20.0)), 1); })) {
(void)({ const Value t237171 = l_100248; ({ const Value t237172[] = {listed({Value((num(get(m3_100245, NM(101), SITE(148143))) - num(q2_100250))), add(q2_100250, TX(1964)), Value(1.0)})}; invoke(t237171, NM(2), SITE(148144), t237172, uint32_t(1)); }); });
}
}
return ({ const Value t237173 = l_100248; ({ const Value t237174[] = {Value(function(w16879, "", 1, {m3_100245, a2_100246, b_100247}, 2))}; invoke(t237173, NM(70), SITE(148145), t237174, uint32_t(1)); }); });
}
// outer 140884
Value w16907(const Call& c) { Globals& G = *now_; (void)c;     Value D11_100323 = c[0]; 
return (equal(D11_100323, G.DALED_4697) ? ({ const Value t237276 = D11_100323; ({ const Value t237277[] = {Value(160.0)}; invoke(t237276, NM(229), SITE(148241), t237277, uint32_t(1)); }); }) : ({ const Value t237278 = D11_100323; ({ const Value t237279[] = {Value(95.0)}; invoke(t237278, NM(229), SITE(148242), t237279, uint32_t(1)); }); }));
}
// toFro3 140984
Value w16923(const Call& c) { (void)c;     Value X_100367 = c[0]; 
double m3_100368 = Jmod((Jmod(num(X_100367), 8000.0) + 8000.0), 8000.0);
return Value(((m3_100368 > 4000.0) ? (8000.0 - m3_100368) : m3_100368));
}
// woods 141591
Value w16997(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_100844 = c[0]; Value z_100845 = c[1]; Value h4_100846 = c[2]; Value side8_100847 = c[3]; 
if (truthy(f4068(self, X_100844, z_100845, side8_100847))) {
return Value(0.0);
}
Value w_100848 = get(self, NM(4), SITE(149112)); const Value t238399 = listOf(({ const Value t238397 = w_100848; ({ const Value t238398[] = {X_100844}; invoke(t238397, NM(684), SITE(149113), t238398, uint32_t(1)); }); })); Value a2_100849 = element(t238399, 0.0); Value b_100850 = element(t238399, 1.0); Value t_100851 = element(t238399, 2.0); Value A3_100852 = element(get(get(self, NM(104), SITE(149114)), NM(646), SITE(149115)), a2_100849); Value B14_100853 = element(get(get(self, NM(104), SITE(149116)), NM(646), SITE(149117)), b_100850);
Box* k_100854 = box(Value(0.0));

(void)f16998(A3_100852, Value((1.0 - num(t_100851))), side8_100847, w_100848, X_100844, z_100845, h4_100846, k_100854);
(void)f16998(B14_100853, t_100851, side8_100847, w_100848, X_100844, z_100845, h4_100846, k_100854);
return Value(({ double t238422 = ({ Value t238401 = k_100854->v; (num(t238401) * num(({ const Value t238400[] = {z_100845, Value(78.0), Value(130.0)}; call(G.ease_267, undefined, t238400, uint32_t(3)); }))); }); double t238423 = (less(z_100845, Value(105.0), 1) ? ({ double t238409 = ({ double t238407 = ({ Value t238405 = ({ const Value t238402[] = {w_100848, X_100844, Value((num(z_100845) - num(({ const Value t238403[] = {w_100848, X_100844, side8_100847}; call(G.tarAt_1498, undefined, t238403, uint32_t(3)); })))), side8_100847}; call(G.woodAt_1499, undefined, t238402, uint32_t(4)); }); (num(t238405) * num(({ const Value t238404[] = {z_100845, Value(105.0), Value(140.0)}; call(G.ease_267, undefined, t238404, uint32_t(3)); }))); }); (t238407 * (1.0 - num(({ const Value t238406[] = {z_100845, Value(1100.0), Value(1500.0)}; call(G.ease_267, undefined, t238406, uint32_t(3)); })))); }); (t238409 * (equal(get(get(w_100848, NM(104), SITE(149118)), NM(80), SITE(149119)), TX(48)) ? 1.0 : (1.0 - num(({ const Value t238408[] = {h4_100846, Value(1850.0), Value(2050.0)}; call(G.ease_267, undefined, t238408, uint32_t(3)); }))))); }) : 0.0); double t238424 = f4053(self, X_100844, z_100845, h4_100846, side8_100847); Jmax(Jmax(Jmax(t238422, t238423), t238424), num(({ const Value t238410 = self; ({ const Value t238411[] = {X_100844, z_100845, h4_100846, side8_100847, Value(({ double t238421 = ({ Value t238416 = ({ const Value t238415 = ({ Value t238413; t238413 = ({ const Value t238414 = get(A3_100852, NM(138), SITE(149120)); if (t238414.none()) goto L238412; element(t238414, 1.0); }); L238412: t238413; }); !t238415.none() ? t238415 : Value(0.0); }); (num(t238416) * (1.0 - num(t_100851))); }); (t238421 + (num(({ const Value t238420 = ({ Value t238418; t238418 = ({ const Value t238419 = get(B14_100853, NM(138), SITE(149121)); if (t238419.none()) goto L238417; element(t238419, 1.0); }); L238417: t238418; }); !t238420.none() ? t238420 : Value(0.0); })) * num(t_100851))); }))}; invoke(t238410, NM(3493), SITE(149122), t238411, uint32_t(5)); }); }))); }));
}
// seaOf 142140
Value w17101(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_101301 = c[0]; 
Value W9_101302 = get(get(get(self, NM(4), SITE(150071)), NM(104), SITE(150072)), NM(615), SITE(150073)); const Value t239396 = listOf(({ const Value t239394 = get(self, NM(4), SITE(150074)); ({ const Value t239395[] = {s2_101301}; invoke(t239394, NM(684), SITE(150075), t239395, uint32_t(1)); }); })); Value a2_101303 = element(t239396, 0.0); Value b_101304 = element(t239396, 1.0); Value G23_101305 = get(get(self, NM(104), SITE(150076)), NM(646), SITE(150077)); Value own9_101306 = ({ const Value t239403 = ({ Value t239398; t239398 = ({ const Value t239399 = get(element(G23_101305, a2_101303), NM(701), SITE(150078)); if (t239399.none()) goto L239397; get(t239399, NM(168), SITE(150079)); }); L239397: t239398; }); truthy(t239403) ? t239403 : ({ Value t239401; t239401 = ({ const Value t239402 = get(element(G23_101305, b_101304), NM(701), SITE(150080)); if (t239402.none()) goto L239400; get(t239402, NM(168), SITE(150081)); }); L239400: t239401; }); });
if (truthy(own9_101306)) {
return own9_101306;
}
return (truthy(W9_101302) ? ({ const Value t239406 = ({ const Value t239405 = ({ const Value t239404 = element(W9_101302, a2_101303); truthy(t239404) ? t239404 : element(W9_101302, b_101304); }); truthy(t239405) ? t239405 : element(W9_101302, TX(2)); }); truthy(t239406) ? t239406 : listed({Value(34.0), Value(84.0), Value(104.0)}); }) : (truthy(({ const Value t239407 = get(element(G23_101305, a2_101303), NM(701), SITE(150082)); truthy(t239407) ? t239407 : get(element(G23_101305, b_101304), NM(701), SITE(150083)); })) ? listed({Value(54.0), Value(90.0), Value(94.0)}) : listed({Value(38.0), Value(84.0), Value(100.0)})));
}
// structures 142173
Value w17110(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value L5_101346 = c[0]; Value P15_101347 = c[1]; Value at19_101348 = c[2]; Value out10_101349 = c[3]; const Value t239450 = c[4]; needObject(t239450); Value tun_101350 = get(t239450, NM(1795), SITE(150119)); Value bri_101351 = get(t239450, NM(1812), SITE(150120)); Value town2_101352 = get(t239450, NM(487), SITE(150121)); Value stops2_101353 = get(t239450, NM(1813), SITE(150122)); Value step5_101354 = get(t239450, NM(681), SITE(150123)); Value N8_101355 = get(t239450, NM(529), SITE(150124)); Value M7_101356 = get(t239450, NM(1420), SITE(150125)); 
Value w_101357 = get(self, NM(4), SITE(150126)); Value R03_101358 = Value(function(w17111, "R03", 3, {at19_101348}, 2));
if (truthy(get(w_101357, NM(482), SITE(150127)))) {
{
(void)f4832(self, L5_101346, out10_101349);
return undefined;
}
}
if (truthy(get(w_101357, NM(1933), SITE(150128)))) {
(void)f4900(self, L5_101346, out10_101349);
}
{ double i_101362 = 0.0;
for (; less(Value(i_101362), N8_101355, 0); (i_101362 = (i_101362 + 1.0))) {
{
Value a2_101363 = element(P15_101347, i_101362); Value b_101364 = element(P15_101347, (i_101362 + 1.0));
if ((less(get(get(a2_101363, NM(806), SITE(150129)), NM(763), SITE(150130)), Value(0.6), 1) && !truthy(get(a2_101363, NM(1795), SITE(150131))))) {
for (Walk t239452(listed({Value((-0.35)), Value(0.35)})); t239452.next();) { Value e_101372 = t239452.now();
{

(void)({ Value t239453 = f17113(a2_101363, e_101372); Value t239454 = f17113(b_101364, e_101372); f17112(t239453, t239454, 0.42, 0.74, G.STEEL11_4700, MISSING, L5_101346, R03_101358, a2_101363, b_101364); });
(void)({ Value t239455 = f17113(a2_101363, e_101372); Value t239456 = f17113(b_101364, e_101372); f17112(t239455, t239456, 0.74, 0.78, G.WHITE32_4702, MISSING, L5_101346, R03_101358, a2_101363, b_101364); });
if (less(e_101372, Value(0.0), 1)) {
(void)({ const Value t239457 = self; ({ const Value t239458[] = {L5_101346, a2_101363, at19_101348, f17113(a2_101363, e_101372), Value(0.1), Value(0.5), Value(0.1), G.POLE4_4701}; invoke(t239457, NM(1068), SITE(150132), t239458, uint32_t(8)); }); });
}
}
}
}
}
} }
(void)f4092(self, L5_101346, P15_101347, at19_101348, out10_101349, step5_101354);
if (!truthy(M7_101356)) {
{
for (Walk t239459(tun_101350); t239459.next();) { Value t_101375 = t239459.now();
if ((({ Value t239460 = get(t_101375, NM(101), SITE(150133)); less(t239460, get(out10_101349, NM(103), SITE(150134)), 1); }) && ({ Value t239462 = get(t_101375, NM(103), SITE(150135)); less(t239462, ({ Value t239461 = get(out10_101349, NM(103), SITE(150136)); add(t239461, get(out10_101349, NM(85), SITE(150137))); }), 0); }))) {
(void)f4388(self, L5_101346, out10_101349, t_101375);
}
}
(void)f4370(self, L5_101346, out10_101349);
}
}
if (truthy(M7_101356)) {
{
for (Walk t239463(tun_101350); t239463.next();) { Value t_101376 = t239463.now();
for (Walk t239464(listed({listed({get(t_101376, NM(103), SITE(150138)), Value(1.0)}), listed({get(t_101376, NM(101), SITE(150139)), Value((-1.0))})})); t239464.next();) { const Value t239465 = listOf(t239464.now()); Value s2_101377 = element(t239465, 0.0); Value dir_101378 = element(t239465, 1.0);
if ((less(s2_101377, get(out10_101349, NM(103), SITE(150140)), 3) && less(s2_101377, ({ Value t239466 = get(out10_101349, NM(103), SITE(150141)); add(t239466, get(out10_101349, NM(85), SITE(150142))); }), 0))) {
{
Value c2_101379 = ({ const Value t239467 = get(self, NM(174), SITE(150143)); ({ const Value t239468[] = {s2_101377, Value(object())}; invoke(t239467, NM(81), SITE(150144), t239468, uint32_t(2)); }); }); Value q2_101380 = ({ const Value t239469 = w_101357; ({ const Value t239470[] = {s2_101377}; invoke(t239469, NM(497), SITE(150145), t239470, uint32_t(1)); }); }); Value p_101381 = made(SHAPE(2327), {s2_101377, Value(({ Value t239471 = get(c2_101379, NM(7), SITE(150146)); (num(t239471) - num(get(out10_101349, NM(7), SITE(150147)))); })), Value(({ Value t239472 = get(c2_101379, NM(8), SITE(150148)); (num(t239472) - num(get(out10_101349, NM(8), SITE(150149)))); })), Value(({ Value t239473 = get(c2_101379, NM(493), SITE(150150)); (num(t239473) - num(get(out10_101349, NM(493), SITE(150151)))); })), Value(std::cos(num(get(c2_101379, NM(60), SITE(150152))))), Value(std::sin(num(get(c2_101379, NM(60), SITE(150153))))), get(c2_101379, NM(8), SITE(150154))}); double eL_101382 = (num(({ const Value t239474[] = {q2_101380}; call(G.farOf_299, undefined, t239474, uint32_t(1)); })) - 30.0); double eR_101383 = (30.0 - num(({ const Value t239475[] = {q2_101380}; call(G.nearOf_298, undefined, t239475, uint32_t(1)); }))); Value col_101384 = listed({Value(142.0), Value(138.0), Value(128.0)}); double top3_101385 = 10.6;
double l_101387 = (-8.3); double r4_101388 = (eR_101383 + 1.4);
(void)({ eL_101382; undefined; });
(void)({ dir_101378; undefined; });
(void)f17114((l_101387 - 0.7), l_101387, (-1.0), top3_101385, undefined, col_101384, L5_101346, R03_101358, p_101381);
(void)f17114(r4_101388, (r4_101388 + 0.7), (-1.0), top3_101385, undefined, col_101384, L5_101346, R03_101358, p_101381);
for (Walk t239476(listed({listed({Value((l_101387 - 0.7)), Value((-1.0))}), listed({Value((r4_101388 + 0.7)), Value(1.0)})})); t239476.next();) { const Value t239477 = listOf(t239476.now()); Value o_101396 = element(t239477, 0.0); Value d_101397 = element(t239477, 1.0);
{
Value b2_101398 = ({ const Value t239478 = self; ({ const Value t239479[] = {p_101381, Value((num(dir_101378) * 5.0))}; invoke(t239478, NM(158), SITE(150155), t239479, uint32_t(2)); }); }); Value e_101399 = add(o_101396, Value((num(d_101397) * 4.6))); double y12_101400 = (top3_101385 - 0.5); double y2_101401 = (top3_101385 - 2.6); Value f3_101402 = listed({Value(128.0), Value(125.0), Value(117.0)}); Value k_101403 = listed({Value(156.0), Value(152.0), Value(143.0)});
(void)({ Value t239484 = ({ const Value t239480[] = {p_101381, o_101396, Value((-1.0))}; call(R03_101358, undefined, t239480, uint32_t(3)); }); Value t239485 = ({ const Value t239481[] = {p_101381, e_101399, Value((-1.0))}; call(R03_101358, undefined, t239481, uint32_t(3)); }); Value t239486 = ({ const Value t239482[] = {p_101381, e_101399, Value(y2_101401)}; call(R03_101358, undefined, t239482, uint32_t(3)); }); f17115(t239484, t239485, t239486, ({ const Value t239483[] = {p_101381, o_101396, Value(y12_101400)}; call(R03_101358, undefined, t239483, uint32_t(3)); }), f3_101402, d_101397, L5_101346); });
(void)({ Value t239491 = ({ const Value t239487[] = {p_101381, o_101396, Value(y12_101400)}; call(R03_101358, undefined, t239487, uint32_t(3)); }); Value t239492 = ({ const Value t239488[] = {p_101381, e_101399, Value(y2_101401)}; call(R03_101358, undefined, t239488, uint32_t(3)); }); Value t239493 = ({ const Value t239489[] = {b2_101398, e_101399, Value(y2_101401)}; call(R03_101358, undefined, t239489, uint32_t(3)); }); f17115(t239491, t239492, t239493, ({ const Value t239490[] = {b2_101398, o_101396, Value(y12_101400)}; call(R03_101358, undefined, t239490, uint32_t(3)); }), k_101403, d_101397, L5_101346); });
(void)({ Value t239498 = ({ const Value t239494[] = {p_101381, e_101399, Value((-1.0))}; call(R03_101358, undefined, t239494, uint32_t(3)); }); Value t239499 = ({ const Value t239495[] = {b2_101398, e_101399, Value((-1.0))}; call(R03_101358, undefined, t239495, uint32_t(3)); }); Value t239500 = ({ const Value t239496[] = {b2_101398, e_101399, Value(y2_101401)}; call(R03_101358, undefined, t239496, uint32_t(3)); }); f17115(t239498, t239499, t239500, ({ const Value t239497[] = {p_101381, e_101399, Value(y2_101401)}; call(R03_101358, undefined, t239497, uint32_t(3)); }), f3_101402, d_101397, L5_101346); });
for (Walk t239501(listed({Value(0.36), Value(0.7)})); t239501.next();) { Value u_101410 = t239501.now();
{
Value x_101411 = ({ const Value t239502[] = {o_101396, e_101399, u_101410}; call(G.mix3_265, undefined, t239502, uint32_t(3)); }); Value h4_101412 = ({ const Value t239503[] = {Value(y12_101400), Value(y2_101401), u_101410}; call(G.mix3_265, undefined, t239503, uint32_t(3)); });
Value p1_101413 = ({ const Value t239504 = self; ({ const Value t239505[] = {p_101381, Value((num(dir_101378) * 0.06))}; invoke(t239504, NM(158), SITE(150156), t239505, uint32_t(2)); }); });
(void)({ Value t239510 = ({ const Value t239506[] = {p1_101413, Value((num(x_101411) - 0.05)), Value((-1.0))}; call(R03_101358, undefined, t239506, uint32_t(3)); }); Value t239511 = ({ const Value t239507[] = {p1_101413, add(x_101411, Value(0.05)), Value((-1.0))}; call(R03_101358, undefined, t239507, uint32_t(3)); }); Value t239512 = ({ const Value t239508[] = {p1_101413, add(x_101411, Value(0.05)), Value((num(h4_101412) - 0.3))}; call(R03_101358, undefined, t239508, uint32_t(3)); }); Value t239513 = ({ const Value t239509[] = {p1_101413, Value((num(x_101411) - 0.05)), Value((num(h4_101412) - 0.3))}; call(R03_101358, undefined, t239509, uint32_t(3)); }); f17115(t239510, t239511, t239512, t239513, listed({Value(104.0), Value(101.0), Value(95.0)}), d_101397, L5_101346); });
}
}
}
}
Value m3_101389 = ({ const Value t239514 = G.Moon_4494; ({ const Value t239515[] = {made(SHAPE(2328), {Value(eR_101383)})}; invoke(t239514, NM(3443), SITE(150157), t239515, uint32_t(1)); }); }); Value b_101390 = ({ const Value t239516 = self; ({ const Value t239517[] = {p_101381, Value((num(dir_101378) * 0.5))}; invoke(t239516, NM(158), SITE(150158), t239517, uint32_t(2)); }); });
(void)({ const Value t239518 = G.Moon_4494; ({ const Value t239519[] = {m3_101389, Value(top3_101385), Value(function(w17116, "", 4, {L5_101346, R03_101358, p_101381, col_101384}, 2))}; invoke(t239518, NM(3445), SITE(150159), t239519, uint32_t(3)); }); });
{ double j_101418 = 0.0;
for (; ({ double t239521 = (j_101418 + 1.0); less(Value(t239521), lengthOf(m3_101389, SITE(150160)), 0); }); (j_101418 = (j_101418 + 1.0))) {
{
Value A3_101420 = element(m3_101389, j_101418); Value B14_101421 = element(m3_101389, (j_101418 + 1.0)); Value C7_101422 = f17117(B14_101421, (j_101418 + 1.0), m3_101389); Value D11_101423 = f17117(A3_101420, j_101418, m3_101389);
(void)({ const Value t239522 = L5_101346; ({ const Value t239523[] = {({ Arr* t239524 = array(2); t239524->push(b_101390); spread(t239524, A3_101420); const Value t239524r = call(R03_101358, undefined, t239524->a, uint32_t(t239524->n)); keep(t239524); t239524r; }), ({ Arr* t239525 = array(2); t239525->push(b_101390); spread(t239525, B14_101421); const Value t239525r = call(R03_101358, undefined, t239525->a, uint32_t(t239525->n)); keep(t239525); t239525r; }), ({ Arr* t239526 = array(2); t239526->push(b_101390); spread(t239526, C7_101422); const Value t239526r = call(R03_101358, undefined, t239526->a, uint32_t(t239526->n)); keep(t239526); t239526r; }), ({ Arr* t239527 = array(2); t239527->push(b_101390); spread(t239527, D11_101423); const Value t239527r = call(R03_101358, undefined, t239527->a, uint32_t(t239527->n)); keep(t239527); t239527r; }), listed({Value(196.0), Value(192.0), Value(182.0)}), Value(3.0)}; invoke(t239522, NM(1069), SITE(150161), t239523, uint32_t(6)); }); });
(void)({ const Value t239528 = L5_101346; ({ const Value t239529[] = {({ Arr* t239530 = array(2); t239530->push(b_101390); spread(t239530, D11_101423); const Value t239530r = call(R03_101358, undefined, t239530->a, uint32_t(t239530->n)); keep(t239530); t239530r; }), ({ Arr* t239531 = array(2); t239531->push(b_101390); spread(t239531, C7_101422); const Value t239531r = call(R03_101358, undefined, t239531->a, uint32_t(t239531->n)); keep(t239531); t239531r; }), ({ Arr* t239532 = array(2); t239532->push(p_101381); spread(t239532, C7_101422); const Value t239532r = call(R03_101358, undefined, t239532->a, uint32_t(t239532->n)); keep(t239532); t239532r; }), ({ Arr* t239533 = array(2); t239533->push(p_101381); spread(t239533, D11_101423); const Value t239533r = call(R03_101358, undefined, t239533->a, uint32_t(t239533->n)); keep(t239533); t239533r; }), listed({Value(150.0), Value(146.0), Value(137.0)}), Value(3.0)}; invoke(t239528, NM(1069), SITE(150162), t239529, uint32_t(6)); }); });
(void)({ const Value t239534 = L5_101346; ({ const Value t239535[] = {({ Arr* t239536 = array(2); t239536->push(p_101381); spread(t239536, A3_101420); const Value t239536r = call(R03_101358, undefined, t239536->a, uint32_t(t239536->n)); keep(t239536); t239536r; }), ({ Arr* t239537 = array(2); t239537->push(p_101381); spread(t239537, B14_101421); const Value t239537r = call(R03_101358, undefined, t239537->a, uint32_t(t239537->n)); keep(t239537); t239537r; }), ({ Arr* t239538 = array(2); t239538->push(b_101390); spread(t239538, B14_101421); const Value t239538r = call(R03_101358, undefined, t239538->a, uint32_t(t239538->n)); keep(t239538); t239538r; }), ({ Arr* t239539 = array(2); t239539->push(b_101390); spread(t239539, A3_101420); const Value t239539r = call(R03_101358, undefined, t239539->a, uint32_t(t239539->n)); keep(t239539); t239539r; }), listed({Value(96.0), Value(94.0), Value(88.0)}), Value(3.0)}; invoke(t239534, NM(1069), SITE(150163), t239535, uint32_t(6)); }); });
}
} }
(void)f17114((l_101387 - 1.0), (r4_101388 + 1.0), top3_101385, (top3_101385 + 0.8), listed({Value(170.0), Value(166.0), Value(156.0)}), col_101384, L5_101346, R03_101358, p_101381);
(void)({ const Value t239540 = L5_101346; ({ const Value t239541[] = {({ const Value t239542[] = {p_101381, Value((l_101387 - 1.0)), Value((top3_101385 + 0.8))}; call(R03_101358, undefined, t239542, uint32_t(3)); }), ({ const Value t239543[] = {p_101381, Value((r4_101388 + 1.0)), Value((top3_101385 + 0.8))}; call(R03_101358, undefined, t239543, uint32_t(3)); }), ({ const Value t239544[] = {({ const Value t239545 = self; ({ const Value t239546[] = {p_101381, Value((num(dir_101378) * 3.0))}; invoke(t239545, NM(158), SITE(150164), t239546, uint32_t(2)); }); }), Value((r4_101388 + 1.0)), Value((top3_101385 + 0.8))}; call(R03_101358, undefined, t239544, uint32_t(3)); }), ({ const Value t239547[] = {({ const Value t239548 = self; ({ const Value t239549[] = {p_101381, Value((num(dir_101378) * 3.0))}; invoke(t239548, NM(158), SITE(150165), t239549, uint32_t(2)); }); }), Value((l_101387 - 1.0)), Value((top3_101385 + 0.8))}; call(R03_101358, undefined, t239547, uint32_t(3)); }), listed({Value(176.0), Value(172.0), Value(162.0)})}; invoke(t239540, NM(1069), SITE(150166), t239541, uint32_t(5)); }); });
for (Walk t239550(listed({Value((l_101387 + 0.7)), Value(((l_101387 + r4_101388) / 2.0)), Value((r4_101388 - 0.7))})); t239550.next();) { Value o_101427 = t239550.now();
{
Value p1_101428 = ({ const Value t239551 = self; ({ const Value t239552[] = {p_101381, Value((num(dir_101378) * 0.06))}; invoke(t239551, NM(158), SITE(150167), t239552, uint32_t(2)); }); });
(void)({ const Value t239553 = L5_101346; ({ const Value t239554[] = {({ const Value t239555[] = {p1_101428, Value((num(o_101427) - 0.12)), Value(7.7)}; call(R03_101358, undefined, t239555, uint32_t(3)); }), ({ const Value t239556[] = {p1_101428, add(o_101427, Value(0.12)), Value(7.7)}; call(R03_101358, undefined, t239556, uint32_t(3)); }), ({ const Value t239557[] = {p1_101428, add(o_101427, Value(0.12)), Value(top3_101385)}; call(R03_101358, undefined, t239557, uint32_t(3)); }), ({ const Value t239558[] = {p1_101428, Value((num(o_101427) - 0.12)), Value(top3_101385)}; call(R03_101358, undefined, t239558, uint32_t(3)); }), listed({Value(118.0), Value(114.0), Value(106.0)}), Value(3.0)}; invoke(t239553, NM(1069), SITE(150168), t239554, uint32_t(6)); }); });
}
}
}
}
}
}
}
}
for (Walk t239559(town2_101352); t239559.next();) { Value t_101429 = t239559.now();
{ Box* X_101430 = box(Value((std::ceil((({ Value t239562 = ({ const Value t239561[] = {t_101429, town2_101352, Value(20.0)}; call(G.begins_1031, undefined, t239561, uint32_t(3)); }); Jmax(num(t239562), num(get(out10_101349, NM(103), SITE(150169)))); }) / 35.0)) * 35.0)));
for (bool t239560 = false;; t239560 = true) { if (t239560) { X_101430 = box(X_101430->v); (void)(X_101430->v = add(X_101430->v, Value(35.0)));
 } if (!({ Value t239565 = X_101430->v; less(t239565, Value(({ double t239564 = (num(get(t_101429, NM(101), SITE(150170))) - 20.0); Jmin(t239564, num(({ Value t239563 = get(out10_101349, NM(103), SITE(150171)); add(t239563, get(out10_101349, NM(85), SITE(150172))); }))); })), 0); })) break;
{
if (truthy(({ const Value t239570 = ({ const Value t239566 = tun_101350; ({ const Value t239567[] = {Value(function(w17118, "", 1, {Value(reinterpret_cast<uint64_t>(X_101430), 0)}, 2))}; invoke(t239566, NM(73), SITE(150173), t239567, uint32_t(1)); }); }); truthy(t239570) ? t239570 : ({ const Value t239568 = bri_101351; ({ const Value t239569[] = {Value(function(w17119, "", 1, {Value(reinterpret_cast<uint64_t>(X_101430), 0)}, 2))}; invoke(t239568, NM(73), SITE(150174), t239569, uint32_t(1)); }); }); }))) {
continue;
}
Value p_101431 = ({ const Value t239571 = self; ({ const Value t239572[] = {X_101430->v, out10_101349}; invoke(t239571, NM(178), SITE(150175), t239572, uint32_t(2)); }); });
for (Walk t239573(listed({Value((-1.0)), Value(1.0)})); t239573.next();) { Value side8_101434 = t239573.now();
{
double o_101435 = (num(side8_101434) * num(add(({ Value t239574 = (less(side8_101434, Value(0.0), 0) ? get(p_101431, NM(1070), SITE(150176)) : get(p_101431, NM(1788), SITE(150177))); add(t239574, Value(G.KERB2_1990)); }), Value(0.08))));
if ((less(side8_101434, Value(0.0), 1) && less(get(p_101431, NM(1788), SITE(150178)), Value(8.0), 1))) {
continue;
}
(void)({ const Value t239575 = self; ({ const Value t239576[] = {L5_101346, p_101431, at19_101348, Value(o_101435), Value(0.16), Value(8.0), Value(0.16), G.POLE4_4701}; invoke(t239575, NM(1068), SITE(150179), t239576, uint32_t(8)); }); });
{
Value e_101436 = ({ const Value t239577[] = {Value((({ Value t239582 = ({ const Value t239578 = w_101357; ({ const Value t239579[] = {add(X_101430->v, Value(6.0))}; invoke(t239578, NM(42), SITE(150180), t239579, uint32_t(1)); }); }); (num(t239582) - num(({ const Value t239580 = w_101357; ({ const Value t239581[] = {Value((num(X_101430->v) - 6.0))}; invoke(t239580, NM(42), SITE(150181), t239581, uint32_t(1)); }); }))); }) / 12.0)), Value((-0.2)), Value(0.2)}; call(G.clamp4_264, undefined, t239577, uint32_t(3)); }); Value V5_101437 = ({ const Value t239584 = out10_101349; Value t239583 = get(t239584, NM(1815), SITE(150182)); if (!truthy(t239583)) { t239583 = Value(array()); set(t239584, NM(1815), t239583, SITE(150183)); } t239583; }); Value f3_101438 = ({ const Value t239585[] = {p_101431, Value(o_101435), get(p_101431, NM(542), SITE(150184))}; call(at19_101348, undefined, t239585, uint32_t(3)); });
for (Walk t239586(listed({listed({Value((-1.0)), Value(0.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(0.0)}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(1.0)})})); t239586.next();) { const Value t239587 = listOf(t239586.now()); Value m3_101439 = element(t239587, 0.0); Value t2_101440 = element(t239587, 1.0);
(void)({ const Value t239588 = V5_101437; ({ Arr* t239589 = array(7); spread(t239589, f3_101438); t239589->push(Value((-1.0))); t239589->push(Value((-1.0))); t239589->push(Value((num(m3_101439) * 0.09))); t239589->push(Value((num(t2_101440) * 8.0))); t239589->push(Value((num(get(p_101431, NM(126), SITE(150185))) * num(e_101436)))); t239589->push(Value(((-num(get(p_101431, NM(186), SITE(150186)))) * num(e_101436)))); const Value t239589r = invoke(t239588, NM(2), SITE(150187), t239589->a, uint32_t(t239589->n)); keep(t239589); t239589r; }); });
}
}
(void)({ const Value t239590 = self; ({ const Value t239591[] = {L5_101346, p_101431, at19_101348, Value((o_101435 - (num(side8_101434) * 0.9))), Value(1.9), Value(0.1), Value(0.12), G.POLE4_4701, Value(7.95)}; invoke(t239590, NM(1068), SITE(150188), t239591, uint32_t(9)); }); });
(void)({ const Value t239592 = self; ({ const Value t239593[] = {L5_101346, p_101431, at19_101348, Value((o_101435 - (num(side8_101434) * 1.7))), Value(0.8), Value(0.12), Value(0.3), listed({Value(190.0), Value(194.0), Value(194.0)}), Value(7.84)}; invoke(t239592, NM(1068), SITE(150189), t239593, uint32_t(9)); }); });
(void)({ const Value t239594 = get(out10_101349, NM(197), SITE(150190)); ({ const Value t239595[] = {made(SHAPE(695), {({ const Value t239596[] = {p_101431, Value((o_101435 - (num(side8_101434) * 1.7))), add(get(p_101431, NM(542), SITE(150191)), Value(7.8))}; call(at19_101348, undefined, t239596, uint32_t(3)); }), Value(3.4), listed({Value(1.0), Value(0.78), Value(0.48)}), Value(0.75), Value(0.8), Value(({ double t239597 = (Jround((num(X_101430->v) / 35.0)) * 2.0); (t239597 + (less(side8_101434, Value(0.0), 1) ? 1.0 : 0.0)); })), ({ const Value t239598[] = {p_101431, Value((o_101435 - (num(side8_101434) * 1.7))), add(get(p_101431, NM(542), SITE(150192)), Value(0.05))}; call(at19_101348, undefined, t239598, uint32_t(3)); })})}; invoke(t239594, NM(2), SITE(150193), t239595, uint32_t(1)); }); });
}
}
}
} }
}
(void)({ const Value t239599 = self; ({ const Value t239600[] = {L5_101346, at19_101348, out10_101349}; invoke(t239599, NM(1593), SITE(150194), t239600, uint32_t(3)); }); });
if (({ Value t239601 = get(out10_101349, NM(85), SITE(150195)); less(t239601, Value(G.PIECE_4680), 2); })) {
for (Walk t239602(f887(w_101357, std::floor((({ Value t239603 = get(out10_101349, NM(103), SITE(150196)); (num(t239603) / G.PIECE_4680); }) + 0.5)))); t239602.next();) { Value e_101441 = t239602.now();
{
Value X_101442 = get(e_101441, NM(477), SITE(150197));
if (truthy(({ const Value t239625 = ({ const Value t239622 = ({ const Value t239620 = ({ const Value t239617 = ({ const Value t239611 = ({ const Value t239604 = town2_101352; ({ const Value t239605[] = {Value(function(w17120, "", 1, {X_101442}, 2))}; invoke(t239604, NM(73), SITE(150198), t239605, uint32_t(1)); }); }); truthy(t239611) ? t239611 : ({ Value t239607; t239607 = ({ const Value t239609 = ({ const Value t239608 = M7_101356; if (t239608.none()) goto L239606; get(t239608, NM(3126), SITE(150199)); }); ({ const Value t239610[] = {Value(function(w17121, "", 1, {X_101442}, 2))}; invoke(t239609, NM(73), SITE(150200), t239610, uint32_t(1)); }); }); L239606: t239607; }); }); truthy(t239617) ? t239617 : ({ Value t239613; t239613 = ({ const Value t239615 = ({ const Value t239614 = M7_101356; if (t239614.none()) goto L239612; get(t239614, NM(3434), SITE(150201)); }); ({ const Value t239616[] = {Value(function(w17122, "", 1, {X_101442}, 2))}; invoke(t239615, NM(73), SITE(150202), t239616, uint32_t(1)); }); }); L239612: t239613; }); }); truthy(t239620) ? t239620 : ({ const Value t239618 = tun_101350; ({ const Value t239619[] = {Value(function(w17123, "", 1, {X_101442}, 2))}; invoke(t239618, NM(73), SITE(150203), t239619, uint32_t(1)); }); }); }); truthy(t239622) ? t239622 : ({ const Value t239621[] = {w_101357, X_101442}; call(G.roofed_1979, undefined, t239621, uint32_t(2)); }); }); truthy(t239625) ? t239625 : ({ const Value t239623 = bri_101351; ({ const Value t239624[] = {Value(function(w17124, "", 1, {X_101442}, 2))}; invoke(t239623, NM(73), SITE(150204), t239624, uint32_t(1)); }); }); }))) {
continue;
}
Value p_101443 = ({ const Value t239626 = self; ({ const Value t239627[] = {X_101442, out10_101349}; invoke(t239626, NM(178), SITE(150205), t239627, uint32_t(2)); }); }); Value Q6_101444 = ({ const Value t239628 = w_101357; ({ const Value t239629[] = {X_101442}; invoke(t239628, NM(497), SITE(150206), t239629, uint32_t(1)); }); });
for (Walk t239630(listed({Value((-1.0)), Value(1.0)})); t239630.next();) { Value side8_101450 = t239630.now();
{
if (truthy(({ const Value t239635 = ({ const bool t239632 = (less(side8_101450, Value(0.0), 1) && less(get(p_101443, NM(1788), SITE(150207)), Value(8.0), 1)); t239632 ? Value(t239632) : ({ const Value t239631 = get(e_101441, NM(271), SITE(150208)); !truthy(t239631) ? t239631 : Value(!equal(get(e_101441, NM(271), SITE(150209)), side8_101450)); }); }); truthy(t239635) ? t239635 : Value(less(({ const Value t239633 = get(self, NM(271), SITE(150210)); ({ const Value t239634[] = {X_101442, side8_101450}; invoke(t239633, NM(1504), SITE(150211), t239634, uint32_t(2)); }); }), Value(0.3), 1)); }))) {
continue;
}
Value on14_101451 = ({ const Value t239636 = get(self, NM(271), SITE(150212)); ({ const Value t239637[] = {X_101442, side8_101450}; invoke(t239636, NM(763), SITE(150213), t239637, uint32_t(2)); }); });
if (truthy(({ const Value t239639 = ({ const Value t239638 = on14_101451; !truthy(t239638) ? t239638 : Value(equal(get(e_101441, NM(83), SITE(150214)), TX(761))); }); !truthy(t239639) ? t239639 : Value(!truthy(get(e_101441, NM(34), SITE(150215)))); }))) {
continue;
}
(void)({ double t239646 = (num(side8_101450) * num(({ Value t239645 = (less(side8_101450, Value(0.0), 0) ? get(p_101443, NM(1070), SITE(150216)) : get(p_101443, NM(1788), SITE(150217))); add(t239645, (truthy(get(e_101441, NM(34), SITE(150218))) ? Value(({ Value t239642 = (truthy(on14_101451) ? add(({ const Value t239640[] = {Q6_101444, side8_101450}; call(G.railOff_1992, undefined, t239640, uint32_t(2)); }), Value(0.75)) : Value(0.0)); Jmax(num(t239642), num(add(({ const Value t239641[] = {Q6_101444, side8_101450}; call(G.postOff_1993, undefined, t239641, uint32_t(2)); }), Value(0.5)))); })) : (truthy(on14_101451) ? Value((num(({ const Value t239643[] = {Q6_101444, side8_101450}; call(G.railOff_1992, undefined, t239643, uint32_t(2)); })) - 0.12)) : ({ const Value t239644[] = {Q6_101444, side8_101450}; call(G.postOff_1993, undefined, t239644, uint32_t(2)); })))); }))); f4538(self, L5_101346, p_101443, at19_101348, t239646, side8_101450, get(e_101441, NM(83), SITE(150219)), out10_101349, e_101441); });
}
}
}
}
}
for (Walk t239647(stops2_101353); t239647.next();) { Value i_101452 = t239647.now();
{
if (({ double t239651 = std::fabs(({ double t239649 = ({ Value t239648 = get(i_101452, NM(103), SITE(150220)); (num(t239648) - num(get(out10_101349, NM(103), SITE(150221)))); }); (t239649 - (num(get(out10_101349, NM(85), SITE(150222))) / 2.0)); })); less(Value(t239651), ({ Value t239650 = add(get(G.STOP_1480, NM(123), SITE(150223)), Value(40.0)); add(t239650, Value((num(get(out10_101349, NM(85), SITE(150224))) / 2.0))); }), 0); })) {
(void)f4544(self, L5_101346, i_101452, at19_101348, out10_101349);
}
if ((({ Value t239652 = get(i_101452, NM(103), SITE(150225)); less(t239652, get(out10_101349, NM(103), SITE(150226)), 3); }) && ({ Value t239654 = get(i_101452, NM(103), SITE(150227)); less(t239654, ({ Value t239653 = get(out10_101349, NM(103), SITE(150228)); add(t239653, get(out10_101349, NM(85), SITE(150229))); }), 0); }))) {
(void)f4560(self, L5_101346, i_101452, at19_101348, out10_101349);
}
}
}
for (Walk t239655(({ const Value t239656 = w_101357; ({ const Value t239657[] = {get(out10_101349, NM(103), SITE(150230)), ({ Value t239658 = get(out10_101349, NM(103), SITE(150231)); add(t239658, get(out10_101349, NM(85), SITE(150232))); }), TX(644)}; invoke(t239656, NM(100), SITE(150233), t239657, uint32_t(3)); }); })); t239655.next();) { Value i_101453 = t239655.now();
(void)({ const Value t239659 = self; ({ const Value t239660[] = {L5_101346, i_101453, at19_101348, out10_101349}; invoke(t239659, NM(1328), SITE(150234), t239660, uint32_t(4)); }); });
}
return undefined;
}
// q42 142205
Value f17115(Value A3_101405, Value B14_101406, Value C7_101407, Value D11_101408, Value c3_101409, Value d_101397, Value L5_101346) { 
return (less(d_101397, Value(0.0), 1) ? ({ const Value t239676 = L5_101346; ({ const Value t239677[] = {A3_101405, B14_101406, C7_101407, D11_101408, c3_101409, Value(3.0)}; invoke(t239676, NM(1069), SITE(150242), t239677, uint32_t(6)); }); }) : ({ const Value t239678 = L5_101346; ({ const Value t239679[] = {B14_101406, A3_101405, D11_101408, C7_101407, c3_101409, Value(3.0)}; invoke(t239678, NM(1069), SITE(150243), t239679, uint32_t(6)); }); }));
}
// function 143236
Value w17265(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_102446 = c[0]; 
return ({ const Value t241597 = self; ({ const Value t241598[] = {k_102446}; invoke(t241597, NM(2492), SITE(152261), t241598, uint32_t(1)); }); });
}
// function 143306
Value w17272(const Call& c) { (void)c;   const Value g_102477 = c.fn->held_()[0];  Value K2_102480 = c[0]; 
return ({ const Value t241769 = K2_102480; ({ const Value t241770[] = {g_102477}; invoke(t241769, NM(1147), SITE(152454), t241770, uint32_t(1)); }); });
}
// soft8 143949
Value w17341(const Call& c) { Globals& G = *now_; (void)c;     Value t_102794 = c[0]; 
(void)(t_102794 = ({ const Value t242677[] = {t_102794}; call(G.clamp4_264, undefined, t242677, uint32_t(1)); }));
return Value((1.0 - ({ double t242679 = ({ Value t242678 = t_102794; (num(t242678) * num(t_102794)); }); (t242679 * (3.0 - (2.0 * num(t_102794)))); })));
}
// turnOf3 145209
Value w17355(const Call& c) { (void)c;     Value a2_102832 = c[0]; Value t242734 = c[1]; if (t242734.undef()) t242734 = Value(0.0); Value pitch_102833 = t242734; Value t242735 = c[2]; if (t242735.undef()) t242735 = Value(0.0); Value roll6_102834 = t242735; 
double ca_102835 = std::cos(num(a2_102832)); double sa_102836 = std::sin(num(a2_102832)); double cp_102837 = std::cos(num(pitch_102833)); double sp_102838 = std::sin(num(pitch_102833)); double cr_102839 = std::cos(num(roll6_102834)); double sr_102840 = std::sin(num(roll6_102834));
Value f3_102841 = listed({Value((sa_102836 * cp_102837)), Value(sp_102838), Value(((-ca_102835) * cp_102837))}); Value x02_102842 = listed({Value(ca_102835), Value(0.0), Value(sa_102836)}); Value y02_102843 = listed({Value(((-sa_102836) * sp_102838)), Value(cp_102837), Value((ca_102835 * sp_102838))}); Value x_102844 = ({ const Value t242736 = x02_102842; ({ const Value t242737[] = {Value(function(w17356, "", 2, {Value(cr_102839), y02_102843, Value(sr_102840)}, 2))}; invoke(t242736, NM(16), SITE(153391), t242737, uint32_t(1)); }); }); Value y_102845 = ({ const Value t242738 = y02_102843; ({ const Value t242739[] = {Value(function(w17357, "", 2, {Value(cr_102839), x02_102842, Value(sr_102840)}, 2))}; invoke(t242738, NM(16), SITE(153392), t242739, uint32_t(1)); }); });
return ({ const Value t242740[] = {({ Arr* t242741 = array(12); spread(t242741, x_102844); t242741->push(Value(0.0)); spread(t242741, y_102845); t242741->push(Value(0.0)); t242741->push(Value((-num(element(f3_102841, 0.0))))); t242741->push(Value((-num(element(f3_102841, 1.0))))); t242741->push(Value((-num(element(f3_102841, 2.0))))); t242741->push(Value(0.0)); t242741->push(Value(0.0)); t242741->push(Value(0.0)); t242741->push(Value(0.0)); t242741->push(Value(1.0)); Value{t242741}; })}; construct(global(NM(205), SITE(153393)), t242740, uint32_t(1)); });
}
// function 145218
Value w17361(const Call& c) { (void)c;   const Value b_102856 = c.fn->held_()[0];  Value v_102857 = c[0]; Value i_102858 = c[1]; 
return Value((num(v_102857) - num(element(b_102856, i_102858))));
}
// dot3 145219
Value w17362(const Call& c) { (void)c;     Value a2_102859 = c[0]; Value b_102860 = c[1]; 
return Value(({ double t242753 = ({ double t242751 = ({ Value t242749 = element(a2_102859, 0.0); (num(t242749) * num(element(b_102860, 0.0))); }); (t242751 + ({ Value t242750 = element(a2_102859, 1.0); (num(t242750) * num(element(b_102860, 1.0))); })); }); (t242753 + ({ Value t242752 = element(a2_102859, 2.0); (num(t242752) * num(element(b_102860, 2.0))); })); }));
}
// throws 146795
Value w17566(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value eye5_103789 = c[0]; 
if ((!truthy(get(self, NM(3595), SITE(155147))) || !truthy(get(self, NM(174), SITE(155148))))) {
return undefined;
}
const Value t244881 = self; needObject(t244881); Value gl_103790 = get(t244881, NM(522), SITE(155149));
(void)({ const Value t244882 = gl_103790; ({ const Value t244883[] = {TX(759), ({ const Value t244884 = get(self, NM(3596), SITE(155150)); ({ const Value t244885[] = {Value(function(w17567, "", 2, {eye5_103789}, 2))}; invoke(t244884, NM(16), SITE(155151), t244885, uint32_t(1)); }); })}; invoke(t244882, NM(76), SITE(155152), t244883, uint32_t(2)); }); });
(void)({ const Value t244886 = gl_103790; ({ const Value t244887[] = {get(self, NM(174), SITE(155153))}; invoke(t244886, NM(1132), SITE(155154), t244887, uint32_t(1)); }); });
(void)({ const Value t244888 = gl_103790; ({ const Value t244889[] = {TX(198), get(self, NM(103), SITE(155155)), get(self, NM(3595), SITE(155156))}; invoke(t244888, NM(1015), SITE(155157), t244889, uint32_t(3)); }); });
return undefined;
}
// beam 146908
Value w17573(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_103852 = c[0]; Value o_103853 = c[1]; 
if (equal(get(get(self, NM(81), SITE(155353)), NM(83), SITE(155354)), TX(55))) {
return ({ 0.0; undefined; });
}
Value R6_103854 = ({ Value t245085; t245085 = ({ const Value t245086 = get(self, NM(1044), SITE(155355)); if (t245086.none()) goto L245084; get(t245086, NM(673), SITE(155356)); }); L245084: t245085; }); Value d_103855 = ({ const Value t245087[] = {({ const Value t245088[] = {Value(0.0), Value((num(({ const Value t245089[] = {x_103852}; call(G.abs11_4827, undefined, t245089, uint32_t(1)); })) - 14.0))}; call(G.max11_4830, undefined, t245088, uint32_t(2)); }), ({ const Value t245090[] = {Value(0.0), Value((6.0 - num(o_103853))), Value((num(o_103853) - 18.0))}; call(G.max11_4830, undefined, t245090, uint32_t(3)); })}; call(G.hypot6_4828, undefined, t245087, uint32_t(2)); }); double shop2_103856 = ((less(x_103852, Value(((-num((truthy(R6_103854) ? get(R6_103854, NM(129), SITE(155357)) : Value(7.0)))) - 1.0)), 1) && less(x_103852, Value((1.0 - num((truthy(R6_103854) ? get(R6_103854, NM(60), SITE(155358)) : Value((-6.0)))))), 0)) ? (0.65 * num(({ const Value t245091[] = {Value(1.0), ({ const Value t245092[] = {Value(0.0), Value((1.0 - (((G.SHOP3_4449 - 0.3) - num(o_103853)) / 5.0)))}; call(G.max11_4830, undefined, t245092, uint32_t(2)); })}; call(G.min11_4829, undefined, t245091, uint32_t(2)); }))) : 0.0);
return ({ const Value t245093[] = {Value((0.85 * std::exp(((-num(d_103855)) / 6.0)))), Value(shop2_103856)}; call(G.max11_4830, undefined, t245093, uint32_t(2)); });
}
// constructor 147456
Value w17595(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t245547 = ({ const Value t245545[] = {Value(({ double t245546 = G.NR2_4855; (t245546 * G.RP_4856); }))}; construct(global(NM(213), SITE(155790)), t245545, uint32_t(1)); }); set(self, NM(876), t245547, SITE(155791)); t245547; });
(void)({ const Value t245549 = ({ const Value t245548[] = {Value(G.NR2_4855)}; construct(global(NM(1407), SITE(155792)), t245548, uint32_t(1)); }); set(self, NM(789), t245549, SITE(155793)); t245549; });
(void)({ const Value t245550 = listed({Value((-1.0)), Value((-1.0))}); set(self, NM(220), t245550, SITE(155794)); t245550; });
(void)({ const Value t245551 = listed({Value(0.0), Value(0.0)}); set(self, NM(550), t245551, SITE(155795)); t245551; });
(void)({ const double t245552 = 0.0; set(self, NM(126), Value(t245552), SITE(155796)); t245552; });
(void)({ const double t245553 = 0.0; set(self, NM(502), Value(t245553), SITE(155797)); t245553; });
(void)({ const double t245554 = 0.0; set(self, NM(1459), Value(t245554), SITE(155798)); t245554; });
(void)({ const Value t245555 = self; invoke(t245555, NM(530), SITE(155799), nullptr, uint32_t(0)); });
return self;
}
// function 148003
Value w17627(const Call& c) { (void)c;     Value a2_104200 = c[0]; Value b_104201 = c[1]; 
return Value(({ Value t246197 = get(b_104201, NM(550), SITE(156359)); (num(t246197) - num(get(a2_104200, NM(550), SITE(156360)))); }));
}
// ball 148219
Value w17653(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_104376 = c[0]; Value y_104377 = c[1]; Value z_104378 = c[2]; Value r4_104379 = c[3]; Value c2_104380 = c[4]; Value a2_104381 = c[5]; Value t246535 = c[6]; if (t246535.undef()) t246535 = r4_104379; Value low9_104382 = t246535; 
Value A3_104383 = get(self, NM(1506), SITE(156719)); Value e_104384 = get(A3_104383, NM(287), SITE(156720)); Value l_104385 = get(self, NM(60), SITE(156721));
if ((less(a2_104381, Value(0.012), 0) || ({ Value t246536 = add(get(self, NM(126), SITE(156722)), Value(54.0)); less(t246536, lengthOf(l_104385, SITE(156723)), 1); }))) {
return undefined;
}
(void)(x_104376 = Value(({ Value t246537 = x_104376; (num(t246537) - num(element(e_104384, 0.0))); })));
(void)(y_104377 = Value(({ Value t246538 = y_104377; (num(t246538) - num(element(e_104384, 1.0))); })));
(void)(z_104378 = Value(({ Value t246539 = z_104378; (num(t246539) - num(element(e_104384, 2.0))); })));
double deep4_104386 = ({ double t246542 = ({ Value t246540 = x_104376; (num(t246540) * num(element(get(A3_104383, NM(1823), SITE(156724)), 0.0))); }); (t246542 + ({ Value t246541 = z_104378; (num(t246541) * num(element(get(A3_104383, NM(1823), SITE(156725)), 2.0))); })); });
if ((deep4_104386 < 0.4)) {
return undefined;
}
(void)(a2_104381 = Value(({ Value t246544 = a2_104381; (num(t246544) * num(({ const Value t246543[] = {Value(((deep4_104386 - 0.6) / 2.4))}; call(G.clamp4_264, undefined, t246543, uint32_t(1)); }))); })));
Value X_104387 = get(A3_104383, NM(1596), SITE(156726));
Value j_104388 = get(self, NM(126), SITE(156727));
for (Walk t246545(G.CORN_4916); t246545.next();) { const Value t246546 = listOf(t246545.now()); Value u_104389 = element(t246546, 0.0); Value v_104390 = element(t246546, 1.0);
{
(void)({ double t246550 = ({ const double t246548 = num(j_104388); j_104388 = Value((t246548 + 1.0)); t246548; }); ({ const Value t246549 = ({ Value t246547 = x_104376; add(t246547, Value(((num(element(X_104387, 0.0)) * num(u_104389)) * num(r4_104379)))); }); put(l_104385, Value(t246550), t246549); t246549; }); });
(void)({ double t246554 = ({ const double t246552 = num(j_104388); j_104388 = Value((t246552 + 1.0)); t246552; }); ({ const Value t246553 = ({ Value t246551 = y_104377; add(t246551, Value((num(v_104390) * num((less(v_104390, Value(0.0), 0) ? Value(Jmin(num(r4_104379), num(low9_104382))) : r4_104379))))); }); put(l_104385, Value(t246554), t246553); t246553; }); });
(void)({ double t246558 = ({ const double t246556 = num(j_104388); j_104388 = Value((t246556 + 1.0)); t246556; }); ({ const Value t246557 = ({ Value t246555 = z_104378; add(t246555, Value(((num(element(X_104387, 2.0)) * num(u_104389)) * num(r4_104379)))); }); put(l_104385, Value(t246558), t246557); t246557; }); });
(void)({ const Value t246560 = u_104389; put(l_104385, Value(({ const double t246559 = num(j_104388); j_104388 = Value((t246559 + 1.0)); t246559; })), t246560); t246560; });
(void)({ const Value t246562 = v_104390; put(l_104385, Value(({ const double t246561 = num(j_104388); j_104388 = Value((t246561 + 1.0)); t246561; })), t246562); t246562; });
(void)({ double t246565 = ({ const double t246563 = num(j_104388); j_104388 = Value((t246563 + 1.0)); t246563; }); ({ const double t246564 = (num(element(c2_104380, 0.0)) / 255.0); put(l_104385, Value(t246565), Value(t246564)); t246564; }); });
(void)({ double t246568 = ({ const double t246566 = num(j_104388); j_104388 = Value((t246566 + 1.0)); t246566; }); ({ const double t246567 = (num(element(c2_104380, 1.0)) / 255.0); put(l_104385, Value(t246568), Value(t246567)); t246567; }); });
(void)({ double t246571 = ({ const double t246569 = num(j_104388); j_104388 = Value((t246569 + 1.0)); t246569; }); ({ const double t246570 = (num(element(c2_104380, 2.0)) / 255.0); put(l_104385, Value(t246571), Value(t246570)); t246570; }); });
(void)({ double t246574 = ({ const double t246572 = num(j_104388); j_104388 = Value((t246572 + 1.0)); t246572; }); ({ const Value t246573 = a2_104381; put(l_104385, Value(t246574), t246573); t246573; }); });
}
}
(void)({ const Value t246575 = j_104388; set(self, NM(126), t246575, SITE(156728)); t246575; });
return undefined;
}
// slim3 148281
Value w17660(const Call& c) { Globals& G = *now_; (void)c;     Value o_104426 = c[0]; 
return Value(less(({ const Value t246623[] = {o_104426}; call(G.halfOf_1700, undefined, t246623, uint32_t(1)); }), Value(0.5), 0));
}
// snowy 148843
Value w17694(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_104565 = c[0]; Value L5_104566 = c[1]; Value here3_104567 = c[2]; 
Value W9_104568 = (equal(get(get(get(self, NM(4), SITE(157035)), NM(104), SITE(157036)), NM(80), SITE(157037)), TX(191)) ? Value(0.0) : ({ const Value t246966 = get(K2_104565, NM(613), SITE(157034)); truthy(t246966) ? t246966 : Value(0.0); }));
if (less(W9_104568, Value(0.01), 0)) {
return listed({Value(0.0), Value(0.0), Value(0.0), Value(0.0)});
}
Value S44_104569 = ({ const Value t246967 = listed({Value(208.0), Value(214.0), Value(219.0)}); ({ const Value t246968[] = {Value(function(w17695, "", 2, {here3_104567}, 2))}; invoke(t246967, NM(16), SITE(157038), t246968, uint32_t(1)); }); }); Value a2_104570 = ({ const Value t246969 = K2_104565; ({ const Value t246970[] = {get(L5_104566, NM(104), SITE(157039)), S44_104569, Value(({ double t246972 = (0.22 + (0.16 * num(({ const Value t246971 = get(L5_104566, NM(606), SITE(157040)); truthy(t246971) ? t246971 : Value(0.0); })))); (t246972 + (0.62 * num(get(L5_104566, NM(576), SITE(157041))))); }))}; invoke(t246969, NM(556), SITE(157042), t246970, uint32_t(3)); }); }); Value b_104571 = ({ const Value t246973 = K2_104565; ({ const Value t246974[] = {get(L5_104566, NM(13), SITE(157043)), get(L5_104566, NM(579), SITE(157044)), Value(0.6)}; invoke(t246973, NM(556), SITE(157045), t246974, uint32_t(3)); }); });
return ({ Arr* t246975 = array(2); spread(t246975, ({ const Value t246978 = ({ const Value t246976 = K2_104565; ({ const Value t246977[] = {a2_104570, b_104571, Value((0.34 * (1.0 - num(get(L5_104566, NM(576), SITE(157046))))))}; invoke(t246976, NM(556), SITE(157047), t246977, uint32_t(3)); }); }); ({ const Value t246979[] = {Value(function(w17696, "", 1, {}, 2))}; invoke(t246978, NM(16), SITE(157048), t246979, uint32_t(1)); }); })); t246975->push(Value(Jmin(1.0, num(W9_104568)))); Value{t246975}; });
}
// function 148846
Value w17695(const Call& c) { Globals& G = *now_; (void)c;   const Value here3_104567 = c.fn->held_()[0];  Value q2_104572 = c[0]; Value i_104573 = c[1]; 
return ({ const Value t246980[] = {q2_104572, element(listed({Value(231.0), Value(235.0), Value(238.0)}), i_104573), ({ const Value t246981[] = {({ const Value t246982 = get(here3_104567, NM(1063), SITE(157049)); truthy(t246982) ? t246982 : Value(0.0); }), Value(0.0), Value(0.3)}; call(G.ease_267, undefined, t246981, uint32_t(3)); })}; call(G.mix3_265, undefined, t246980, uint32_t(3)); });
}
// all6 149396
Value f17760(Value edge8_104876, Value gl_104870, Value O2_104867, Value lit8_104866) { 
for (Walk t248166(edge8_104876); t248166.next();) { Value q2_104888 = t248166.now();
{
(void)({ const Value t248167 = gl_104870; ({ const Value t248168[] = {TX(759), ({ const Value t248169[] = {q2_104888}; call(O2_104867, undefined, t248169, uint32_t(1)); })}; invoke(t248167, NM(76), SITE(158108), t248168, uint32_t(2)); }); });
for (Walk t248170(get(q2_104888, NM(663), SITE(158109))); t248170.next();) { Value i_104889 = t248170.now();
if (truthy(({ Value t248172; t248172 = ({ const Value t248173 = i_104889; if (t248173.none()) goto L248171; get(t248173, NM(713), SITE(158110)); }); L248171: t248172; }))) {
(void)f17756(i_104889, gl_104870, lit8_104866);
}
}
}
}
return undefined;
}
// ease8 150360
Value w17856(const Call& c) { Globals& G = *now_; (void)c;     Value x_105561 = c[0]; Value a2_105562 = c[1]; Value b_105563 = c[2]; 
(void)(x_105561 = ({ const Value t249788[] = {Value(({ double t249789 = (num(x_105561) - num(a2_105562)); (t249789 / (num(b_105563) - num(a2_105562))); }))}; call(G.clamp16_4986, undefined, t249788, uint32_t(1)); }));
return Value(({ double t249791 = ({ Value t249790 = x_105561; (num(t249790) * num(x_105561)); }); (t249791 * (3.0 - (2.0 * num(x_105561)))); }));
}
// function 151393
Value w17920(const Call& c) { (void)c;     Value p_106083 = c[0]; 
return ({ const Value t250792 = ({ const Value t250790 = p_106083; ({ const Value t250791[] = {TX(1)}; invoke(t250790, NM(20), SITE(160433), t250791, uint32_t(1)); }); }); ({ const Value t250793[] = {Value(function(w17921, "", 1, {}, 2))}; invoke(t250792, NM(16), SITE(160434), t250793, uint32_t(1)); }); });
}
// crossed 151527
Value w17937(const Call& c) { Globals& G = *now_; (void)c;     Value o_106129 = c[0]; Value u_106130 = c[1]; 
(void)({ const Value t250872[] = {o_106129, Value(G.STAND2_5036), Value((-3.0)), Value(8.0), TX(1396), TX(1396)}; call(G.pose3_5052, undefined, t250872, uint32_t(6)); });
(void)({ const Value t250873 = o_106129; const Value t250874 = Value(2.0); const Value t250875 = element(t250873, t250874); const Value t250876 = add(t250875, Value(({ double t250877 = (std::sin((num(u_106130) * 3.0)) * 2.0); (t250877 * G.D6_5013); }))); put(t250873, t250874, t250876); t250876; });
return undefined;
}
// phone 151552
Value w17941(const Call& c) { Globals& G = *now_; (void)c;     Value o_106140 = c[0]; Value u_106141 = c[1]; 
return ({ const Value t250903[] = {o_106140, Value(G.STAND2_5036), Value((1.0 + (std::sin((num(u_106141) * 0.9)) * 1.2))), Value(6.0), ((Jmod(num(u_106141), 3.4) > 2.0) ? TX(3020) : TX(1209)), TX(12013)}; call(G.pose3_5052, undefined, t250903, uint32_t(6)); });
}
// x0 152282
Value w17990(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(({ Value t251427 = ({ Value t251425 = ({ Value t251424 = get(self, NM(166), SITE(160838)); add(t251424, get(self, NM(557), SITE(160839))); }); add(t251425, (truthy(get(self, NM(2269), SITE(160842))) ? get(get(self, NM(2269), SITE(160840)), NM(1576), SITE(160841)) : Value(0.0))); }); (num(t251427) - num((truthy(get(get(self, NM(3459), SITE(160850)), NM(244), SITE(160851))) ? ({ const Value t251426[] = {get(get(self, NM(3459), SITE(160843)), NM(723), SITE(160844)), get(get(self, NM(3459), SITE(160845)), NM(166), SITE(160846)), get(self, NM(381), SITE(160847))}; call(G.mix12_5018, undefined, t251426, uint32_t(3)); }) : get(get(self, NM(3459), SITE(160848)), NM(166), SITE(160849))))); }));
}
// able 154697
Value w18138(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.canAhead_4955, undefined, nullptr, uint32_t(0));
}
// ease12 155017
Value w18182(const Call& c) { (void)c;     Value x_107781 = c[0]; 
return Value(({ double t255790 = (num(x_107781) * num(x_107781)); (t255790 * (3.0 - (2.0 * num(x_107781)))); }));
}
// function 155843
Value w18249(const Call& c) { (void)c;     Value c2_108141 = c[0]; 
return get(c2_108141, NM(495), SITE(166062));
}
// function 156215
Value w18314(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value i_108238 = c.fn->held_()[0]; const Value t_108244 = c.fn->held_()[1];  Value e_108277 = c[0]; 
Value u_108278 = ({ const Value t257577 = get(e_108277, NM(3885), SITE(166526)); ({ const Value t257578[] = {TX(14234)}; invoke(t257577, NM(2613), SITE(166527), t257578, uint32_t(1)); }); });
if (truthy(u_108278)) {
{
(void)({ const Value t257579 = get(self, NM(3866), SITE(166528)); ({ const Value t257580[] = {i_108238, Value(num(get(get(u_108278, NM(105), SITE(166529)), NM(1201), SITE(166530))))}; invoke(t257579, NM(193), SITE(166531), t257580, uint32_t(2)); }); });
(void)({ const Value t257583 = ({ const Value t257581 = get(self, NM(476), SITE(166532)); ({ const Value t257582[] = {TX(14234)}; invoke(t257581, NM(2589), SITE(166533), t257582, uint32_t(1)); }); }); ({ const Value t257584[] = {Value(function(w18315, "", 1, {u_108278}, 2))}; invoke(t257583, NM(21), SITE(166534), t257584, uint32_t(1)); }); });
(void)({ Value t257589 = ({ const Value t257586 = get(self, NM(476), SITE(166536)); ({ const Value t257587[] = {TX(14235)}; invoke(t257586, NM(2585), SITE(166537), t257587, uint32_t(1)); }); }); ({ const Value t257588 = get(({ const Value t257585[] = {i_108238}; call(G.worn_383, undefined, t257585, uint32_t(1)); }), NM(126), SITE(166535)); set(t257589, NM(109), t257588, SITE(166538)); t257588; }); });
(void)({ const Value t257590 = self; invoke(t257590, NM(271), SITE(166539), nullptr, uint32_t(0)); });
Value c3_108281 = ({ const Value t257591 = get(self, NM(100), SITE(166540)); ({ const Value t257592[] = {glue({TX(14236), i_108238, TX(14237)})}; invoke(t257591, NM(2585), SITE(166541), t257592, uint32_t(1)); }); });
if (truthy(c3_108281)) {
(void)f5410(c3_108281, i_108238, made(SHAPE(809), {Value(17.0), get(G.C_30, NM(39), SITE(166542))}));
}
return undefined;
}
}
Value k_108279 = ({ Value t257594; t257594 = ({ const Value t257595 = get(get(e_108277, NM(3885), SITE(166543)), NM(105), SITE(166544)); if (t257595.none()) goto L257593; get(t257595, NM(174), SITE(166545)); }); L257593: t257594; });
if (!looseEqual(k_108279, null)) {
{
(void)({ const double t257596 = num(k_108279); set(t_108244, NM(979), Value(t257596), SITE(166546)); t257596; });
(void)({ const Value t257597 = self; invoke(t257597, NM(35), SITE(166547), nullptr, uint32_t(0)); });
(void)({ const Value t257600 = ({ const Value t257598 = get(self, NM(476), SITE(166548)); ({ const Value t257599[] = {TX(14238)}; invoke(t257598, NM(2589), SITE(166549), t257599, uint32_t(1)); }); }); ({ const Value t257601[] = {Value(function(w18316, "", 1, {k_108279}, 2))}; invoke(t257600, NM(21), SITE(166550), t257601, uint32_t(1)); }); });
(void)({ Value t257605 = ({ const Value t257602 = get(self, NM(476), SITE(166551)); ({ const Value t257603[] = {TX(14239)}; invoke(t257602, NM(2585), SITE(166552), t257603, uint32_t(1)); }); }); ({ const Value t257604 = element(element(G.TYRES_5157, k_108279), 1.0); set(t257605, NM(109), t257604, SITE(166553)); t257604; }); });
return undefined;
}
}
Value x_108280 = ({ Value t257607; t257607 = get(({ const Value t257611 = ({ const Value t257608 = get(e_108277, NM(3885), SITE(166554)); const Value t257609 = get(t257608, NM(2613), SITE(166555)); if (t257609.none()) goto L257606; ({ const Value t257610[] = {TX(14240)}; call(t257609, t257608, t257610, uint32_t(1)); }); }); if (t257611.none()) goto L257606; get(t257611, NM(105), SITE(166556)); }), NM(7), SITE(166557)); L257606: t257607; });
if (!truthy(x_108280)) {
return undefined;
}
if (equal(x_108280, TX(13890))) {
return ({ const Value t257612 = self; invoke(t257612, NM(3901), SITE(166558), nullptr, uint32_t(0)); });
}
if (equal(x_108280, TX(14241))) {
return ({ Value t257614; t257614 = ({ const Value t257617 = ({ const Value t257615 = get(self, NM(476), SITE(166559)); ({ const Value t257616[] = {TX(14242)}; invoke(t257615, NM(2585), SITE(166560), t257616, uint32_t(1)); }); }); if (t257617.none()) goto L257613; ({ const Value t257618[] = {made(SHAPE(2529), {TX(3026), TX(14243)})}; invoke(t257617, NM(3892), SITE(166561), t257618, uint32_t(1)); }); }); L257613: t257614; });
}
if (((equal(x_108280, TX(2385)) || equal(x_108280, TX(3062))) || equal(x_108280, TX(52)))) {
(void)({ const Value t257619 = get(self, NM(3866), SITE(166562)); ({ const Value t257620[] = {x_108280}; invoke(t257619, NM(1131), SITE(166563), t257620, uint32_t(1)); }); });
}
if (equal(x_108280, TX(3355))) {
(void)({ const Value t257621 = get(self, NM(3866), SITE(166564)); ({ const Value t257622[] = {TX(3026)}; invoke(t257621, NM(3903), SITE(166565), t257622, uint32_t(1)); }); });
}
if (equal(x_108280, TX(14244))) {
{
(void)({ const Value t257623 = get(self, NM(3866), SITE(166566)); invoke(t257623, NM(2482), SITE(166567), nullptr, uint32_t(0)); });
(void)({ const Value t257624 = TX(14245); set(get(e_108277, NM(3885), SITE(166568)), NM(109), t257624, SITE(166569)); t257624; });
}
}
if (equal(x_108280, TX(5101))) {
{
(void)({ const Value t257625 = get(get(self, NM(3866), SITE(166570)), NM(1642), SITE(166571)); ({ const Value t257626[] = {add(TX(14246), i_108238), null}; invoke(t257625, NM(76), SITE(166572), t257626, uint32_t(2)); }); });
(void)({ const Value t257627 = get(get(self, NM(3866), SITE(166573)), NM(1642), SITE(166574)); ({ const Value t257628[] = {add(TX(14144), i_108238), null}; invoke(t257627, NM(76), SITE(166575), t257628, uint32_t(2)); }); });
(void)({ const Value t257629 = get(self, NM(3866), SITE(166576)); invoke(t257629, NM(3888), SITE(166577), nullptr, uint32_t(0)); });
(void)({ const Value t257630 = self; ({ const Value t257631[] = {i_108238}; invoke(t257630, NM(137), SITE(166578), t257631, uint32_t(1)); }); });
}
}
if (equal(x_108280, TX(3248))) {
(void)({ const Value t257632 = get(self, NM(3866), SITE(166579)); ({ const Value t257633[] = {TX(3248)}; invoke(t257632, NM(3903), SITE(166580), t257633, uint32_t(1)); }); });
}
return undefined;
}
// function 156572
Value w18351(const Call& c) { (void)c;     const Value t257873 = listOf(c[0]); Value k_108385 = element(t257873, 0.0); Value v_108386 = element(t257873, 1.0); 
return add(add(k_108385, TX(14276)), v_108386);
}
// constructor 157837
Value w18439(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_108728 = c[0]; Value track3_108729 = c[1]; Value level2_108730 = c[2]; Value r4_108731 = c[3]; 
Value q2_108732 = ({ const Value t258917 = f5449(get(p_108728, NM(495), SITE(167720))); set(self, NM(806), t258917, SITE(167721)); t258917; }); Value S44_108733 = ({ const Value t258919 = ({ const Value t258918[] = {level2_108730, get(track3_108729, NM(85), SITE(167722)), get(p_108728, NM(495), SITE(167723))}; call(G.skillOf_5274, undefined, t258918, uint32_t(3)); }); set(self, NM(846), t258919, SITE(167724)); t258919; }); Value D11_108734 = ({ const Value t258920 = get(p_108728, NM(425), SITE(167725)); set(self, NM(425), t258920, SITE(167726)); t258920; });
(void)({ const Value t258921 = track3_108729; set(self, NM(1561), t258921, SITE(167727)); t258921; });
(void)({ const Value t258922 = get(p_108728, NM(495), SITE(167728)); set(self, NM(495), t258922, SITE(167729)); t258922; });
(void)({ const Value t258923 = get(D11_108734, NM(91), SITE(167730)); set(self, NM(91), t258923, SITE(167731)); t258923; });
(void)({ const Value t258924 = get(q2_108732, NM(91), SITE(167732)); set(self, NM(1141), t258924, SITE(167733)); t258924; });
(void)({ const Value t258926 = ({ const Value t258925 = get(p_108728, NM(2011), SITE(167734)); truthy(t258925) ? t258925 : get(q2_108732, NM(2011), SITE(167735)); }); set(self, NM(2011), t258926, SITE(167736)); t258926; });
(void)({ const Value t258928 = ({ const Value t258927 = get(p_108728, NM(449), SITE(167737)); truthy(t258927) ? t258927 : Value(1.0); }); set(self, NM(449), t258928, SITE(167738)); t258928; });
(void)({ const Value t258929 = get(q2_108732, NM(85), SITE(167739)); set(self, NM(85), t258929, SITE(167740)); t258929; });
(void)({ const Value t258930 = get(q2_108732, NM(62), SITE(167741)); set(self, NM(4), t258930, SITE(167742)); t258930; });
(void)({ const Value t258931 = r4_108731; set(self, NM(61), t258931, SITE(167743)); t258931; });
(void)({ const Value t258933 = ({ const Value t258932[] = {get(p_108728, NM(495), SITE(167744)), get(self, NM(2011), SITE(167745))}; construct(G.Motor_5268, t258932, uint32_t(2)); }); set(self, NM(302), t258933, SITE(167746)); t258933; });
(void)({ const Value t258937 = ({ const Value t258934[] = {({ Value t258936 = ({ Value t258935 = get(S44_108733, NM(183), SITE(167747)); add(t258935, Value((0.02 * (num(get(D11_108734, NM(2987), SITE(167748))) - 0.5)))); }); add(t258936, Value((0.008 * (num(call(r4_108731, undefined, nullptr, uint32_t(0))) - 0.5)))); }), Value(0.7), Value(1.0)}; call(G.clamp4_264, undefined, t258934, uint32_t(3)); }); set(self, NM(183), t258937, SITE(167749)); t258937; });
(void)({ const Value t258940 = ({ const Value t258938[] = {({ Value t258939 = get(S44_108733, NM(392), SITE(167750)); add(t258939, Value((0.05 * (num(get(D11_108734, NM(2987), SITE(167751))) - 0.5)))); }), Value(0.5), Value(0.96)}; call(G.clamp4_264, undefined, t258938, uint32_t(3)); }); set(self, NM(1154), t258940, SITE(167752)); t258940; });
(void)({ const Value t258944 = ({ Value t258941 = get(self, NM(183), SITE(167753)); Value t258942 = get(self, NM(1154), SITE(167754)); Value t258943 = get(self, NM(2011), SITE(167755)); f5450(q2_108732, track3_108729, t258941, t258942, t258943, get(track3_108729, NM(2020), SITE(167756)), undefined); }); set(self, NM(142), t258944, SITE(167757)); t258944; });
(void)({ const double t258947 = ({ Value t258946 = get(self, NM(183), SITE(167758)); (num(t258946) * num(({ const Value t258945[] = {q2_108732, Value(0.0), get(track3_108729, NM(2020), SITE(167759)), get(self, NM(2011), SITE(167760))}; call(G.sideOf2_5266, undefined, t258945, uint32_t(4)); }))); }); set(self, NM(260), Value(t258947), SITE(167761)); t258947; });
(void)({ const Value t258948 = global(NM(50), SITE(167762)); ({ const Value t258949[] = {self, made(SHAPE(2541), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(100.0), ({ const Value t258950[] = {get(p_108728, NM(495), SITE(167763))}; call(G.softOf_5282, undefined, t258950, uint32_t(1)); }), Value(false), Value(true), TX(2), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), null, Value((num(call(r4_108731, undefined, nullptr, uint32_t(0))) * 0.2)), TX(2), Value(0.0), Value(0.0), Value((0.35 * (num(call(r4_108731, undefined, nullptr, uint32_t(0))) - 0.5))), Value(Jmax(0.05, ({ double t258952 = ({ double t258951 = (0.5 * num(get(S44_108733, NM(3044), SITE(167764)))); (t258951 * (1.25 - (0.5 * num(get(D11_108734, NM(1143), SITE(167765)))))); }); (t258952 + (0.07 * (num(call(r4_108731, undefined, nullptr, uint32_t(0))) - 0.5))); }))), Value(0.0), Value(false), get(S44_108733, NM(3937), SITE(167766)), Value(0.0), null, Value(false), Value(false), Value(1.6), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0), Value(4.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)})}; invoke(t258948, NM(55), SITE(167767), t258949, uint32_t(2)); }); });
(void)({ const Value t258953 = get(self, NM(302), SITE(167768)); ({ const Value t258954[] = {({ const Value t258955[] = {Value(({ double t258956 = (0.45 + (0.1 * num(level2_108730))); (t258956 + (0.3 * (num(get(D11_108734, NM(1143), SITE(167769))) - 0.5))); }))}; call(G.clamp4_264, undefined, t258955, uint32_t(1)); })}; invoke(t258953, NM(3938), SITE(167770), t258954, uint32_t(1)); }); });
return self;
}
// say6 158689
Value f18520(Value t_109138) { 
return glue({TX(14340), t_109138, TX(6834)});
}
// moods 159467
Value w18575(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_109312 = c[0]; Value dt_109313 = c[1]; Value ph_109314 = c[2]; 

(void)({ const Value t260962 = ({ Value t260960 = get(self, NM(3996), SITE(169928)); double t260961 = (0.15 + (0.15 * num(get(self, NM(4008), SITE(169929))))); f18576(t260960, t260961, (equal(ph_109314, Value(G.RUN5_5321)) ? 14.0 : 7.0), dt_109313); }); set(self, NM(3996), t260962, SITE(169930)); t260962; });
if (truthy(({ const Value t260964 = ({ const Value t260963 = get(self, NM(3997), SITE(169931)); !truthy(t260963) ? t260963 : Value(!equal(ph_109314, Value(G.TREE3_5320))); }); !truthy(t260964) ? t260964 : Value(!equal(ph_109314, Value(G.READY2_5319))); }))) {
(void)({ const double t260965 = 0.0; set(self, NM(3997), Value(t260965), SITE(169932)); t260965; });
}
if (truthy(({ const Value t260969 = ({ const Value t260966 = get(self, NM(3997), SITE(169933)); !truthy(t260966) ? t260966 : Value(equal(ph_109314, Value(G.READY2_5319))); }); !truthy(t260969) ? t260969 : Value((({ Value t260968 = get(self, NM(174), SITE(169934)); (num(t260968) - num(({ const Value t260967 = get(self, NM(4009), SITE(169935)); truthy(t260967) ? t260967 : Value(0.0); }))); }) > 9.0)); }))) {
(void)({ const double t260970 = 0.0; set(self, NM(3997), Value(t260970), SITE(169936)); t260970; });
}
if (truthy(get(self, NM(2378), SITE(169937)))) {
{
(void)({ const Value t260972 = add(({ const Value t260971 = get(self, NM(3998), SITE(169938)); truthy(t260971) ? t260971 : Value(0.0); }), dt_109313); set(self, NM(3998), t260972, SITE(169939)); t260972; });
(void)({ const Value t260973 = self; const Value t260975 = get(t260973, NM(1572), SITE(169940)); const double t260976 = (num(t260975) - num(dt_109313)); set(t260973, NM(1572), Value(t260976), SITE(169941)); t260976; });
if (less(get(self, NM(1572), SITE(169942)), Value(0.0), 2)) {
(void)({ const double t260978 = Jmax(0.0, ({ Value t260977 = get(self, NM(2378), SITE(169943)); (num(t260977) - (num(dt_109313) / 5.0)); })); set(self, NM(2378), Value(t260978), SITE(169944)); t260978; });
}
}
}
return undefined;
}
// function 160017
Value w18739(const Call& c) { Globals& G = *now_; (void)c;     Value e_109636 = c[0]; 
return Value((({ Value t262434 = ({ const Value t262431[] = {e_109636, TX(14456), TX(2100), TX(14457), TX(14458), TX(13263)}; call(G.at16_5343, undefined, t262431, uint32_t(6)); }); (num(t262434) * num(({ Value t262433 = ({ double t262432 = (0.7 * num(get(e_109636, NM(576), SITE(171034)))); add(Value(t262432), get(e_109636, NM(426), SITE(171035))); }); add(t262433, Value((0.5 * num(get(e_109636, NM(607), SITE(171036)))))); }))); }) * 0.9));
}
// function 160049
Value w18769(const Call& c) { Globals& G = *now_; (void)c;     Value e_109666 = c[0]; 
return Value((({ double t262645 = ({ Value t262642 = ({ const Value t262639[] = {e_109666, TX(14463), TX(622), TX(14461), TX(2213), TX(14462)}; call(G.at16_5343, undefined, t262639, uint32_t(6)); }); (num(t262642) * num(({ const Value t262640 = e_109666; ({ const Value t262641[] = {Value((-2.0)), Value(3.0)}; invoke(t262640, NM(651), SITE(171135), t262641, uint32_t(2)); }); }))); }); (t262645 * num(({ const Value t262643 = e_109666; ({ const Value t262644[] = {Value(112.0), Value(206.0)}; invoke(t262643, NM(678), SITE(171136), t262644, uint32_t(2)); }); }))); }) * 1.1));
}
// function 160062
Value w18780(const Call& c) { Globals& G = *now_; (void)c;     Value e_109677 = c[0]; 
return Value((({ double t262738 = ({ Value t262736 = ({ Value t262734 = ({ const Value t262730 = e_109677; ({ const Value t262731[] = {Value(1800.0)}; invoke(t262730, NM(450), SITE(171172), t262731, uint32_t(1)); }); }); add(t262734, Value((0.5 * num(({ const Value t262732 = e_109677; ({ const Value t262733[] = {TX(492)}; invoke(t262732, NM(81), SITE(171173), t262733, uint32_t(1)); }); }))))); }); (num(t262736) * num(({ const Value t262735[] = {e_109677}; call(G.work_5346, undefined, t262735, uint32_t(1)); }))); }); (t262738 * num(({ const Value t262737[] = {get(e_109677, NM(490), SITE(171174)), Value((-4.0)), Value(3.0)}; call(G.up3_5341, undefined, t262737, uint32_t(3)); }))); }) * 0.5));
}
// function 160080
Value w18798(const Call& c) { Globals& G = *now_; (void)c;     Value e_109695 = c[0]; 
return Value(({ double t262919 = ({ Value t262918 = (equal(get(e_109695, NM(104), SITE(171245)), TX(493)) ? ({ const Value t262910[] = {e_109695, TX(14452), TX(13077), TX(14455)}; call(G.at16_5343, undefined, t262910, uint32_t(4)); }) : (equal(get(e_109695, NM(104), SITE(171244)), TX(560)) ? Value(({ Value t262915 = ({ const Value t262911 = e_109695; ({ const Value t262912[] = {TX(3653)}; invoke(t262911, NM(81), SITE(171242), t262912, uint32_t(1)); }); }); (num(t262915) * num(({ const Value t262913 = e_109695; ({ const Value t262914[] = {Value(100.0), Value(300.0)}; invoke(t262913, NM(678), SITE(171243), t262914, uint32_t(2)); }); }))); })) : ({ const Value t262916[] = {e_109695, TX(2106), TX(1948), TX(2561)}; call(G.at16_5343, undefined, t262916, uint32_t(4)); }))); (num(t262918) * num(({ const Value t262917[] = {e_109695, Value(7.0), Value(17.5)}; call(G.hours_5344, undefined, t262917, uint32_t(3)); }))); }); (t262919 * (equal(get(e_109695, NM(2135), SITE(171246)), Value(0.0)) ? 0.1 : 0.45)); }));
}
// function 160101
Value w18817(const Call& c) { (void)c;     Value e_109714 = c[0]; 
return Value((((equal(get(e_109714, NM(673), SITE(171311)), TX(601)) || equal(get(e_109714, NM(673), SITE(171312)), TX(273))) || equal(get(e_109714, NM(673), SITE(171313)), TX(1992))) ? 0.8 : 0.0));
}
// function 160131
Value w18846(const Call& c) { Globals& G = *now_; (void)c;     Value e_109746 = c[0]; 
return ({ const Value t263174[] = {get(e_109746, NM(490), SITE(171383)), Value(2.0), Value(6.0)}; call(G.up3_5341, undefined, t263174, uint32_t(3)); });
}
// up4 160170
Value w18869(const Call& c) { Globals& G = *now_; (void)c;     Value x_109771 = c[0]; Value a2_109772 = c[1]; Value b_109773 = c[2]; 
Value t_109774 = ({ const Value t263209[] = {Value(({ double t263210 = (num(x_109771) - num(a2_109772)); (t263210 / (num(b_109773) - num(a2_109772))); }))}; call(G.lim4_5362, undefined, t263209, uint32_t(1)); });
return Value(({ double t263211 = (num(t_109774) * num(t_109774)); (t263211 * (3.0 - (2.0 * num(t_109774)))); }));
}
// function 160236
Value w18894(const Call& c) { (void)c;     Value e_109799 = c[0]; 
return Value((({ Value t263408 = ({ Value t263405 = ({ Value t263402 = ({ const Value t263398 = e_109799; ({ const Value t263399[] = {TX(14438), TX(1966)}; invoke(t263398, NM(81), SITE(171479), t263399, uint32_t(2)); }); }); add(t263402, Value((0.5 * num(({ const Value t263400 = e_109799; ({ const Value t263401[] = {TX(636), TX(26), TX(14439)}; invoke(t263400, NM(81), SITE(171480), t263401, uint32_t(3)); }); }))))); }); add(t263405, Value((equal(get(e_109799, NM(104), SITE(171482)), TX(49)) ? (0.12 * num(({ const Value t263403 = e_109799; ({ const Value t263404[] = {TX(2054)}; invoke(t263403, NM(81), SITE(171481), t263404, uint32_t(1)); }); }))) : 0.0))); }); (num(t263408) * num(({ const Value t263406 = e_109799; ({ const Value t263407[] = {Value((-1.0)), Value(4.0)}; invoke(t263406, NM(651), SITE(171483), t263407, uint32_t(2)); }); }))); }) * 0.8));
}
// function 160314
Value w18966(const Call& c) { (void)c;     Value e_109871 = c[0]; 
return Value((({ double t263892 = ({ Value t263889 = ({ const Value t263886 = e_109871; ({ const Value t263887[] = {TX(2054), TX(628), TX(496)}; invoke(t263886, NM(81), SITE(171756), t263887, uint32_t(3)); }); }); (num(t263889) * num(({ Value t263888 = get(e_109871, NM(607), SITE(171757)); add(t263888, Value((0.6 * num(get(e_109871, NM(426), SITE(171758)))))); }))); }); (t263892 * num(({ const Value t263890 = e_109871; ({ const Value t263891[] = {Value(118.0), Value(240.0), Value(8.0)}; invoke(t263890, NM(678), SITE(171759), t263891, uint32_t(3)); }); }))); }) * 1.2));
}
// function 160800
Value w19075(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value i_110155 = c[0]; 
return Value((equal(get(i_110155, NM(478), SITE(172761)), TX(765)) && (({ double t265112 = ({ Value t265111 = get(i_110155, NM(103), SITE(172762)); (num(t265111) - num(get(self, NM(1912), SITE(172763)))); }); Jhypot(t265112, num(get(i_110155, NM(493), SITE(172764)))); }) < 1500.0)));
}
// C8 161362
Value w19132(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  Box* q2_110386 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value k_110388 = c[0]; Value w_110389 = c[1]; Value d_110390 = c[2]; 
if (truthy(({ const bool t266058 = !equal(get(self, NM(104), SITE(173649)), TX(452)); t266058 ? Value(t266058) : ({ const Value t266056 = k_110388; ({ const Value t266057[] = {TX(78)}; invoke(t266056, NM(201), SITE(173650), t266057, uint32_t(1)); }); }); }))) {
(void)({ const Value t266059 = self; ({ const Value t266060[] = {k_110388, w_110389, Value((num(d_110390) - 3.0)), made(SHAPE(2578), {get(q2_110386->v, NM(271), SITE(173651)), Value(0.3)})}; invoke(t266059, NM(4035), SITE(173652), t266060, uint32_t(4)); }); });
}
return undefined;
}
// mix14 162140
Value w19210(const Call& c) { (void)c;     Value l_110736 = c[0]; Value rnd5_110737 = c[1]; 
(void)(l_110736 = ({ Arr* t267198 = array(1); spread(t267198, l_110736); Value{t267198}; }));
{ Value i_110738 = lengthOf(l_110736, SITE(174778));
for (; less(i_110738, Value(1.0), 1); ) {
{
double j_110739 = double(i32(({ Value t267201 = call(rnd5_110737, undefined, nullptr, uint32_t(0)); (num(t267201) * ({ const double t267200 = num(i_110738); i_110738 = Value((t267200 - 1.0)); t267200; })); })) | i32(0.0));
(void)({ const Value t267202 = listed({element(l_110736, j_110739), ({ Value t267207 = l_110736; element(t267207, i_110738); })}); const Value t267203 = listOf(t267202); ({ Value t267205 = l_110736; ({ const Value t267204 = element(t267203, 0.0); put(t267205, i_110738, t267204); t267204; }); }); ({ const Value t267206 = element(t267203, 1.0); put(l_110736, Value(j_110739), t267206); t267206; }); t267202; });
}
} }
return l_110736;
}
// reply 162697
Value w19325(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_111045 = c[0]; Value t268136 = c[1]; if (t268136.undef()) t268136 = Value(0.5); Value chance_111046 = t268136; 
Value l_111047 = ({ const Value t268137 = global(NM(50), SITE(175522)); ({ const Value t268138[] = {get(self, NM(219), SITE(175523))}; invoke(t268137, NM(112), SITE(175524), t268138, uint32_t(1)); }); });
if (((less(lengthOf(l_111047, SITE(175525)), Value(2.0), 0) || !truthy(get(get(self, NM(76), SITE(175526)), NM(2514), SITE(175527)))) || ({ Value t268141 = ({ const Value t268139 = self; invoke(t268139, NM(1387), SITE(175528), nullptr, uint32_t(0)); }); less(t268141, Value((num(chance_111046) * num(element(({ Value t268140 = G.CHANCE_5405; element(t268140, get(get(self, NM(76), SITE(175529)), NM(2514), SITE(175530))); }), 0.0)))), 1); }))) {
return Value(false);
}
Value o_111048 = get(self, NM(2401), SITE(175531)); Value who3_111049 = (equal(get(self, NM(425), SITE(175532)), o_111048) ? TX(1971) : o_111048); Value c2_111050 = ({ const Value t268142 = self; ({ const Value t268143[] = {who3_111049, g_111045}; invoke(t268142, NM(1132), SITE(175533), t268143, uint32_t(2)); }); });
return (truthy(c2_111050) ? ({ const Value t268144 = self; ({ const Value t268145[] = {listed({Value(0.18), c2_111050}), Value(false), who3_111049}; invoke(t268144, NM(1107), SITE(175534), t268145, uint32_t(3)); }); }) : Value(false));
}
// wander 164061
Value w19424(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_111617 = c[0]; Value dt_111618 = c[1]; Value t269966 = c[2]; if (t269966.undef()) t269966 = Value(object()); const Value t269967 = t269966; needObject(t269967); Value t269968 = get(t269967, NM(1853), SITE(177077)); if (t269968.undef()) t269968 = Value(200.0); Value finish2_111619 = t269968; Value t269969 = get(t269967, NM(1015), SITE(177078)); if (t269969.undef()) t269969 = Value(true); Value live3_111620 = t269969; Value t269970 = get(t269967, NM(2538), SITE(177079)); if (t269970.undef()) t269970 = null; Value send2_111621 = t269970; 
Value c2_111622 = get(self, NM(234), SITE(177080));
if (!truthy(({ Value t269972; t269972 = ({ const Value t269973 = c2_111622; if (t269973.none()) goto L269971; get(t269973, NM(1915), SITE(177081)); }); L269971: t269972; }))) {
return Value(array());
}
(void)({ const Value t269974 = c2_111622; ({ const Value t269975[] = {dt_111618, made(SHAPE(2679), {({ const Value t269976 = get(t_111617, NM(1913), SITE(177082)); truthy(t269976) ? t269976 : Value(0.0); }), ({ const Value t269977 = get(t_111617, NM(1912), SITE(177083)); truthy(t269977) ? t269977 : Value(0.0); }), ({ const Value t269978 = get(t_111617, NM(1523), SITE(177084)); truthy(t269978) ? t269978 : Value(0.0); }), get(get(self, NM(3860), SITE(177085)), NM(488), SITE(177086)), finish2_111619, live3_111620})}; invoke(t269974, NM(681), SITE(177087), t269975, uint32_t(2)); }); });
Value S44_111623 = ({ const Value t269980 = self; Value t269979 = get(t269980, NM(2252), SITE(177088)); if (!truthy(t269979)) { t269979 = Value(object()); set(t269980, NM(2252), t269979, SITE(177089)); } t269979; }); double v_111624 = (truthy(get(c2_111622, NM(1136), SITE(177090))) ? 1.0 : 0.0);
if (truthy(({ const Value t269981 = send2_111621; !truthy(t269981) ? t269981 : Value(!equal(element(S44_111623, 125.0), Value(v_111624))); }))) {
{
(void)({ const double t269982 = v_111624; put(S44_111623, Value(125.0), Value(t269982)); t269982; });
(void)({ const Value t269983[] = {Value(125.0), Value(v_111624)}; call(send2_111621, undefined, t269983, uint32_t(2)); });
}
}
return ({ const Value t269984 = get(c2_111622, NM(1335), SITE(177091)); ({ const Value t269985[] = {Value(0.0)}; invoke(t269984, NM(526), SITE(177092), t269985, uint32_t(1)); }); });
}
// grade 164175
Value w19452(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(({ double t270134 = (num(({ const Value t270128 = ({ const Value t270126 = global(NM(50), SITE(177220)); ({ const Value t270127[] = {G.GROUNDS_5161}; invoke(t270126, NM(1415), SITE(177221), t270127, uint32_t(1)); }); }); ({ const Value t270129[] = {get(self, NM(640), SITE(177222))}; invoke(t270128, NM(229), SITE(177223), t270129, uint32_t(1)); }); })) * 10000.0); (t270134 + (truthy(get(self, NM(628), SITE(177227))) ? 0.0 : ({ double t270133 = (1.0 + Jround((num(({ const Value t270130 = self; ({ const Value t270131[] = {Value(12.0)}; invoke(t270130, NM(87), SITE(177224), t270131, uint32_t(1)); }); })) * 12.0))); (t270133 + (100.0 * Jround((num(({ const Value t270132 = get(get(self, NM(501), SITE(177225)), NM(578), SITE(177226)); truthy(t270132) ? t270132 : Value(0.0); })) / 3.0)))); }))); }));
}
// function 164451
Value w19483(const Call& c) { (void)c;     Value f3_111901 = c[0]; 
return Value(less(get(f3_111901, NM(550), SITE(177683)), Value((-0.2)), 1));
}
// LEN 164873
Value w19547(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(call(G.mile_5451, undefined, nullptr, uint32_t(0))) ? TX(1251) : TX(762));
}
// step 165251
Value w19572(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value h4_112375 = c[0]; Value t_112376 = c[1]; 
Value n3_112377 = get(h4_112375, NM(219), SITE(178350)); Value w_112378 = get(self, NM(1309), SITE(178351)); Value say6_112379 = Value(function(w19573, "say6", 5, {t_112376, self}, 2));
(void)({ const Value t271503 = made(SHAPE(2697), {get(n3_112377, NM(1913), SITE(178352)), get(n3_112377, NM(143), SITE(178353)), get(n3_112377, NM(1140), SITE(178354)), ({ Value t271498; t271498 = ({ const Value t271499 = get(n3_112377, NM(682), SITE(178355)); if (t271499.none()) goto L271497; get(t271499, NM(91), SITE(178356)); }); L271497: t271498; }), ({ Value t271501; t271501 = ({ const Value t271502 = get(n3_112377, NM(1503), SITE(178357)); if (t271502.none()) goto L271500; get(t271502, NM(91), SITE(178358)); }); L271500: t271501; }), get(n3_112377, NM(2034), SITE(178359)), Value(!!truthy(get(n3_112377, NM(2267), SITE(178360))))}); set(self, NM(1309), t271503, SITE(178361)); t271503; });
if (truthy(get(n3_112377, NM(143), SITE(178362)))) {
{
if (truthy(({ const Value t271504 = w_112378; !truthy(t271504) ? t271504 : Value(!truthy(get(w_112378, NM(143), SITE(178363)))); }))) {
{
(void)({ const double t271505 = 0.0; set(get(self, NM(806), SITE(178364)), NM(82), Value(t271505), SITE(178365)); t271505; });
(void)({ const Value t271506 = add(t_112376, Value(9.0)); set(self, NM(1146), t271506, SITE(178366)); t271506; });
return listed({(equal(get(n3_112377, NM(143), SITE(178367)), TX(2935)) ? TX(14637) : TX(14638)), TX(3030), Value(5000.0)});
}
}
return null;
}
}
if (!truthy(w_112378)) {
return null;
}
if ((equal(get(n3_112377, NM(1913), SITE(178368)), TX(2896)) && !equal(get(w_112378, NM(1913), SITE(178369)), TX(2896)))) {
{
(void)({ const double t271507 = 0.0; set(get(self, NM(806), SITE(178370)), NM(82), Value(t271507), SITE(178371)); t271507; });
(void)({ const double t271508 = 0.0; set(self, NM(1146), Value(t271508), SITE(178372)); t271508; });
(void)({ const Value t271509 = get(n3_112377, NM(1140), SITE(178373)); set(self, NM(1140), t271509, SITE(178374)); t271509; });
(void)({ const Value t271510 = t_112376; set(self, NM(2054), t271510, SITE(178375)); t271510; });
(void)({ const Value t271511[] = {TX(14639), TX(3061), Value(900.0)}; call(say6_112379, undefined, t271511, uint32_t(3)); });
}
}
if (truthy(({ const Value t271512 = get(n3_112377, NM(2267), SITE(178376)); !truthy(t271512) ? t271512 : Value(!truthy(get(w_112378, NM(2267), SITE(178377)))); }))) {
(void)({ const Value t271513[] = {TX(14640), TX(3030), Value(2600.0), Value(1.0)}; call(say6_112379, undefined, t271513, uint32_t(4)); });
}
if (equal(get(n3_112377, NM(1913), SITE(178378)), TX(2896))) {
{
if (({ Value t271514 = get(n3_112377, NM(2034), SITE(178379)); less(t271514, get(w_112378, NM(2034), SITE(178380)), 0); })) {
{
double d_112388 = ({ const double t271518 = ({ Value t271517 = ({ Value t271516 = ({ const Value t271515 = get(self, NM(3803), SITE(178381)); truthy(t271515) ? t271515 : Value(0.0); }); add(t271516, get(w_112378, NM(2034), SITE(178382))); }); (num(t271517) - num(get(n3_112377, NM(2034), SITE(178383)))); }); set(self, NM(3803), Value(t271518), SITE(178384)); t271518; }); double H7_112389 = std::ceil(num(get(n3_112377, NM(2034), SITE(178385))));
(void)({ const Value t271520 = self; Value t271519 = get(t271520, NM(4190), SITE(178386)); if (t271519.none()) { t271519 = t_112376; set(t271520, NM(4190), t271519, SITE(178387)); } t271519; });
if ((less(get(n3_112377, NM(2034), SITE(178388)), Value(60.0), 2) && less(get(w_112378, NM(2034), SITE(178389)), Value(60.0), 1))) {
(void)({ const Value t271521[] = {TX(14641), TX(5298), Value(3000.0), Value(1.0)}; call(say6_112379, undefined, t271521, uint32_t(4)); });
} else {
if ((less(get(n3_112377, NM(2034), SITE(178390)), Value(30.0), 2) && less(get(w_112378, NM(2034), SITE(178391)), Value(30.0), 1))) {
(void)({ const Value t271522[] = {TX(14642), TX(3030), Value(3200.0), Value(1.0)}; call(say6_112379, undefined, t271522, uint32_t(4)); });
} else {
if (((d_112388 >= 4.0) && !((num(t_112376) - num(get(self, NM(4191), SITE(178392)))) < 1.5))) {
{
(void)({ const Value t271523 = t_112376; set(self, NM(4191), t271523, SITE(178393)); t271523; });
(void)({ const double t271524 = 0.0; set(self, NM(3803), Value(t271524), SITE(178394)); t271524; });
(void)({ const Value t271525[] = {glue({((({ Value t271527 = get(n3_112377, NM(174), SITE(178395)); (num(t271527) - num(({ const Value t271526 = get(h4_112375, NM(4192), SITE(178396)); !t271526.none() ? t271526 : Value((-9.0)); }))); }) < 1.5) ? TX(14643) : TX(14644)), TX(14645), Value(H7_112389)}), TX(5298), Value(1500.0), Value(1.0)}; call(say6_112379, undefined, t271525, uint32_t(4)); });
}
}
}
}
}
} else {
if (truthy(({ const Value t271528 = get(self, NM(4190), SITE(178397)); !truthy(t271528) ? t271528 : Value(((num(t_112376) - num(get(self, NM(4190), SITE(178398)))) > 1.0)); }))) {
{
(void)({ const Value t271529 = null; set(self, NM(4190), t271529, SITE(178399)); t271529; });
(void)({ const double t271530 = 0.0; set(self, NM(3803), Value(t271530), SITE(178400)); t271530; });
}
}
}
if (less(get(n3_112377, NM(174), SITE(178401)), Value(3.0), 0)) {
{
(void)({ const Value t271531 = get(self, NM(1140), SITE(178402)); set(self, NM(2498), t271531, SITE(178403)); t271531; });
(void)({ const Value t271532 = get(n3_112377, NM(1140), SITE(178404)); set(self, NM(428), t271532, SITE(178405)); t271532; });
(void)({ const Value t271533 = t_112376; set(self, NM(2054), t271533, SITE(178406)); t271533; });
}
} else {
if (truthy(get(self, NM(2498), SITE(178407)))) {
{
if (({ Value t271534 = get(n3_112377, NM(1140), SITE(178408)); !equal(t271534, get(self, NM(2498), SITE(178409))); })) {
(void)({ const Value t271535[] = {glue({({ const Value t271536[] = {get(n3_112377, NM(1140), SITE(178410))}; call(G.NTH_5449, undefined, t271536, uint32_t(1)); }), TX(14646)}), TX(2), Value(2000.0), Value(0.0), Value(1.0)}; call(say6_112379, undefined, t271535, uint32_t(5)); });
}
(void)({ const double t271537 = 0.0; set(self, NM(2498), Value(t271537), SITE(178411)); t271537; });
(void)({ const Value t271539 = ({ const Value t271538 = get(n3_112377, NM(1140), SITE(178412)); set(self, NM(428), t271538, SITE(178413)); t271538; }); set(self, NM(1140), t271539, SITE(178414)); t271539; });
}
} else {
if (({ Value t271540 = get(n3_112377, NM(1140), SITE(178415)); !equal(t271540, get(self, NM(1140), SITE(178416))); })) {
{
if (({ Value t271541 = get(self, NM(428), SITE(178417)); !equal(t271541, get(n3_112377, NM(1140), SITE(178418))); })) {
{
(void)({ const Value t271542 = get(n3_112377, NM(1140), SITE(178419)); set(self, NM(428), t271542, SITE(178420)); t271542; });
(void)({ const Value t271543 = t_112376; set(self, NM(2054), t271543, SITE(178421)); t271543; });
}
} else {
if (((num(t_112376) - num(get(self, NM(2054), SITE(178422)))) > 1.0)) {
{
bool up6_112390 = ({ Value t271544 = get(n3_112377, NM(1140), SITE(178423)); less(t271544, get(self, NM(1140), SITE(178424)), 0); }); Value who3_112391 = ({ const Value t271545[] = {(up6_112390 ? ({ Value t271547; t271547 = ({ const Value t271548 = get(n3_112377, NM(1503), SITE(178425)); if (t271548.none()) goto L271546; get(t271548, NM(91), SITE(178426)); }); L271546: t271547; }) : ({ Value t271550; t271550 = ({ const Value t271551 = get(n3_112377, NM(682), SITE(178427)); if (t271551.none()) goto L271549; get(t271551, NM(91), SITE(178428)); }); L271549: t271550; }))}; call(G.first2_5455, undefined, t271545, uint32_t(1)); });
(void)({ const Value t271552[] = {(up6_112390 ? (equal(get(n3_112377, NM(1140), SITE(178430)), Value(1.0)) ? TX(14647) : glue({({ const Value t271553[] = {get(n3_112377, NM(1140), SITE(178429))}; call(G.NTH_5449, undefined, t271553, uint32_t(1)); }), (truthy(who3_112391) ? glue({TX(14648), who3_112391}) : TX(2))})) : glue({(truthy(who3_112391) ? glue({who3_112391, TX(14649)}) : TX(2)), TX(14650), ({ const Value t271554[] = {get(n3_112377, NM(1140), SITE(178431))}; call(G.NTH_5449, undefined, t271554, uint32_t(1)); })})), (up6_112390 ? TX(3061) : TX(2)), Value(2000.0), Value(0.0), Value(1.0)}; call(say6_112379, undefined, t271552, uint32_t(5)); });
(void)({ const Value t271555 = get(n3_112377, NM(1140), SITE(178432)); set(self, NM(1140), t271555, SITE(178433)); t271555; });
}
}
}
}
} else {
(void)({ const Value t271556 = get(n3_112377, NM(1140), SITE(178434)); set(self, NM(428), t271556, SITE(178435)); t271556; });
}
}
}
double end2_112387 = (truthy(call(G.mile_5451, undefined, nullptr, uint32_t(0))) ? 1609.0 : 1000.0);
if ((((!truthy(get(self, NM(1290), SITE(178436))) && less(get(n3_112377, NM(12), SITE(178437)), Value(end2_112387), 0)) && less(get(n3_112377, NM(12), SITE(178438)), Value(50.0), 1)) && less(get(get(h4_112375, NM(1831), SITE(178439)), NM(85), SITE(178440)), Value((end2_112387 * 1.5)), 1))) {
{
(void)({ const bool t271557 = true; set(self, NM(1290), Value(t271557), SITE(178441)); t271557; });
(void)({ const Value t271558[] = {(truthy(call(G.mile_5451, undefined, nullptr, uint32_t(0))) ? TX(14651) : TX(14652)), TX(2), Value(2000.0), Value(0.0), Value(1.0)}; call(say6_112379, undefined, t271558, uint32_t(5)); });
}
}
}
}
if (truthy(({ const Value t271559 = get(h4_112375, NM(172), SITE(178442)); !truthy(t271559) ? t271559 : Value(!truthy(get(self, NM(628), SITE(178443)))); }))) {
{
(void)({ const bool t271560 = true; set(self, NM(628), Value(t271560), SITE(178444)); t271560; });
if (equal(get(n3_112377, NM(1913), SITE(178445)), TX(2896))) {
(void)({ const Value t271561[] = {TX(14653), TX(5298), Value(1800.0)}; call(say6_112379, undefined, t271561, uint32_t(3)); });
}
}
}
if ((equal(get(n3_112377, NM(1913), SITE(178446)), TX(2895)) && !equal(get(w_112378, NM(1913), SITE(178447)), TX(2895)))) {
{
(void)({ const double t271562 = 0.0; set(get(self, NM(806), SITE(178448)), NM(82), Value(t271562), SITE(178449)); t271562; });
(void)({ const double t271563 = 0.0; set(self, NM(1146), Value(t271563), SITE(178450)); t271563; });
(void)({ const Value t271564[] = {(equal(get(n3_112377, NM(1140), SITE(178452)), Value(1.0)) ? TX(2946) : glue({TX(14654), ({ const Value t271565[] = {get(n3_112377, NM(1140), SITE(178451))}; call(G.NTH_5449, undefined, t271565, uint32_t(1)); })})), TX(3061), Value(2600.0)}; call(say6_112379, undefined, t271564, uint32_t(3)); });
}
}
(void)({ const Value t271568 = ({ const Value t271566 = get(self, NM(806), SITE(178453)); ({ const Value t271567[] = {Value(function(w19574, "", 1, {t_112376}, 2))}; invoke(t271566, NM(70), SITE(178454), t271567, uint32_t(1)); }); }); set(self, NM(806), t271568, SITE(178455)); t271568; });
if (truthy(({ const Value t271581 = ({ const bool t271574 = (less(t_112376, get(self, NM(1146), SITE(178456)), 0) || !truthy(lengthOf(get(self, NM(806), SITE(178457)), SITE(178458)))); t271574 ? Value(t271574) : ({ const Value t271573 = ({ Value t271570; t271570 = ({ const Value t271571 = h4_112375; const Value t271572 = get(t271571, NM(4193), SITE(178459)); if (t271572.none()) goto L271569; call(t271572, t271571, nullptr, uint32_t(0)); }); L271569: t271570; }); !truthy(t271573) ? t271573 : Value(!equal(element(element(get(self, NM(806), SITE(178460)), 0.0), 1.0), TX(3030))); }); }); truthy(t271581) ? t271581 : ({ const Value t271580 = ({ const Value t271579 = ({ Value t271576; t271576 = ({ const Value t271578 = ({ const Value t271577 = get(h4_112375, NM(653), SITE(178461)); if (t271577.none()) goto L271575; get(t271577, NM(806), SITE(178462)); }); if (t271578.none()) goto L271575; get(t271578, NM(845), SITE(178463)); }); L271575: t271576; }); !truthy(t271579) ? t271579 : Value(equal(get(n3_112377, NM(1913), SITE(178464)), TX(2896))); }); !truthy(t271580) ? t271580 : element(element(get(self, NM(806), SITE(178465)), 0.0), 4.0); }); }))) {
return null;
}
Value m3_112380 = ({ const Value t271582 = get(self, NM(806), SITE(178466)); invoke(t271582, NM(224), SITE(178467), nullptr, uint32_t(0)); });
(void)({ const Value t271583 = add(t_112376, Value((num(element(m3_112380, 2.0)) / 1000.0))); set(self, NM(1146), t271583, SITE(178468)); t271583; });
return ({ const Value t271584 = m3_112380; ({ const Value t271585[] = {Value(0.0), Value(3.0)}; invoke(t271584, NM(74), SITE(178469), t271585, uint32_t(2)); }); });
}
// to2 165588
double f19602(Value x_112488, Value goes2_112483) { Globals& G = *now_; 
return (truthy(goes2_112483) ? ({ Value t271903 = ({ const Value t271902[] = {x_112488}; call(G.slip_1485, undefined, t271902, uint32_t(1)); }); (num(t271903) * num(get(G.STOP_1480, NM(442), SITE(178853)))); }) : 0.0);
}
// end2 167500
Value w19747(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  Box* at19_113211 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* tap_113212 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value e_113215 = c[0]; 
if (truthy(({ const Value t274517 = at19_113211->v; !truthy(t274517) ? t274517 : Value(({ Value t274516 = get(e_113215, NM(2574), SITE(181463)); equal(t274516, get(at19_113211->v, NM(80), SITE(181464))); })); }))) {
{
if ((!truthy(get(at19_113211->v, NM(1878), SITE(181465))) && (({ Value t274519 = ({ const Value t274518[] = {e_113215}; call(G.fingerTime_51, undefined, t274518, uint32_t(1)); }); (num(t274519) - num(get(at19_113211->v, NM(174), SITE(181466)))); }) < 300.0))) {
{
Value n3_113216 = ({ const Value t274520 = global(NM(218), SITE(181467)); invoke(t274520, NM(219), SITE(181468), nullptr, uint32_t(0)); });
if (((num(n3_113216) - num(tap_113212->v)) < 350.0)) {
{
(void)({ const double t274521 = Jmod(num(add(get(self, NM(395), SITE(181469)), Value(1.0))), 3.0); set(self, NM(395), Value(t274521), SITE(181470)); t274521; });
(void)(tap_113212->v = Value(0.0));
}
} else {
(void)(tap_113212->v = n3_113216);
}
}
}
(void)(at19_113211->v = null);
}
}
return undefined;
}
// cut 167676
Value w19774(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(self, NM(143), SITE(181649)))) {
(void)({ const Value t274678 = get(self, NM(1088), SITE(181650)); ({ const Value t274679[] = {get(self, NM(143), SITE(181651))}; invoke(t274678, NM(101), SITE(181652), t274679, uint32_t(1)); }); });
}
return undefined;
}
// read 169264
Value w19938(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value ms_114020 = c[0]; 
Value l_114021 = get(self, NM(3390), SITE(184530));
if (!truthy(lengthOf(l_114021, SITE(184531)))) {
return undefined;
}
Value i_114022 = ({ const Value t277223 = l_114021; ({ const Value t277224[] = {Value(function(w19939, "", 1, {}, 2))}; invoke(t277223, NM(711), SITE(184532), t277224, uint32_t(1)); }); });
if (less(i_114022, Value(0.0), 0)) {
(void)(i_114022 = ({ const Value t277225 = l_114021; ({ const Value t277226[] = {Value(function(w19940, "", 1, {self}, 2))}; invoke(t277225, NM(711), SITE(184533), t277226, uint32_t(1)); }); }));
}
if (less(i_114022, Value(0.0), 0)) {
(void)(i_114022 = Value(0.0));
}
const Value t277227 = listOf(element(l_114021, i_114022)); Value n3_114023 = element(t277227, 0.0); Value j_114024 = element(t277227, 1.0);
if (!truthy(({ const Value t277228 = j_114024; ({ const Value t277229[] = {ms_114020}; invoke(t277228, NM(681), SITE(184534), t277229, uint32_t(1)); }); }))) {
return undefined;
}
(void)({ const Value t277230 = l_114021; ({ const Value t277231[] = {i_114022, Value(1.0)}; invoke(t277230, NM(526), SITE(184535), t277231, uint32_t(2)); }); });
if (equal(n3_114023, TX(2743))) {
(void)({ const Value t277232 = f5534(j_114024); set(self, NM(1141), t277232, SITE(184536)); t277232; });
} else {
(void)({ const Value t277233 = j_114024; put(get(self, NM(4275), SITE(184537)), n3_114023, t277233); t277233; });
}
(void)({ const Value t277234 = self; ({ const Value t277235[] = {n3_114023, j_114024}; invoke(t277234, NM(716), SITE(184538), t277235, uint32_t(2)); }); });
return undefined;
}
// none 172515
Value w20327(const Call& c) { (void)c;      
return TX(15845);
}
// function 173485
Value w20473(const Call& c) { Globals& G = *now_; (void)c;   const Value dist_115195 = c.fn->held_()[0]; const Value ground8_115196 = c.fn->held_()[1]; const Value car3_115194 = c.fn->held_()[2];  Value l_115197 = c[0]; 
return Value((((equal(get(l_115197, NM(550), SITE(187449)), dist_115195) && !truthy(get(l_115197, NM(126), SITE(187450)))) && equal(({ const Value t279978 = get(l_115197, NM(127), SITE(187451)); truthy(t279978) ? t279978 : TX(2); }), ground8_115196)) && ({ Value t279980 = get(l_115197, NM(103), SITE(187452)); equal(t279980, ({ const Value t279979[] = {car3_115194}; call(G.setting_5825, undefined, t279979, uint32_t(1)); })); })));
}
// landOf3 173658
Value w20527(const Call& c) { Globals& G = *now_; (void)c;     Value id_115297 = c[0]; 
Value t_115298 = ({ const Value t280166 = Value(toStr(({ const Value t280165 = id_115297; !t280165.none() ? t280165 : TX(2); }))); invoke(t280166, NM(2207), SITE(187581), nullptr, uint32_t(0)); });
return (truthy(element(G.LAND2_5873, t_115298)) ? t_115298 : (truthy(({ const Value t280177 = regex(TX(15942), ""); ({ const Value t280178[] = {t_115298}; invoke(t280177, NM(72), SITE(187587), t280178, uint32_t(1)); }); })) ? TX(56) : (truthy(({ const Value t280175 = regex(TX(15941), ""); ({ const Value t280176[] = {t_115298}; invoke(t280175, NM(72), SITE(187586), t280176, uint32_t(1)); }); })) ? TX(48) : (truthy(({ const Value t280173 = regex(TX(15940), ""); ({ const Value t280174[] = {t_115298}; invoke(t280173, NM(72), SITE(187585), t280174, uint32_t(1)); }); })) ? TX(509) : (truthy(({ const Value t280171 = regex(TX(15939), ""); ({ const Value t280172[] = {t_115298}; invoke(t280171, NM(72), SITE(187584), t280172, uint32_t(1)); }); })) ? TX(47) : (truthy(({ const Value t280169 = regex(TX(15938), ""); ({ const Value t280170[] = {t_115298}; invoke(t280169, NM(72), SITE(187583), t280170, uint32_t(1)); }); })) ? TX(560) : (truthy(({ const Value t280167 = regex(TX(15937), ""); ({ const Value t280168[] = {t_115298}; invoke(t280167, NM(72), SITE(187582), t280168, uint32_t(1)); }); })) ? TX(191) : TX(49))))))));
}
// quick 173992
Value w20566(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115357 = c[0]; 
Value c2_115358 = element(get(s2_115357, NM(1512), SITE(187672)), 0.0);
if (!truthy(c2_115358)) {
return ({ const Value t280287 = G.GOALS_5903; ({ const Value t280288[] = {s2_115357}; invoke(t280287, NM(233), SITE(187673), t280288, uint32_t(1)); }); });
}
Value t_115359 = ({ const Value t280289[] = {Value((({ Value t280291 = ({ const Value t280290[] = {c2_115358}; call(G.expected_5836, undefined, t280290, uint32_t(1)); }); Jmin(num(t280291), f5777(c2_115358, undefined, undefined)); }) * 0.985))}; call(G.r2_5725, undefined, t280289, uint32_t(1)); });
return made(SHAPE(2829), {TX(3502), get(c2_115358, NM(495), SITE(187674)), t_115359, Value(1.0), glue({TX(15952), ({ const Value t280292[] = {t_115359}; call(G.sec5_5730, undefined, t280292, uint32_t(1)); }), TX(15953), ({ const Value t280293[] = {get(c2_115358, NM(495), SITE(187675))}; call(G.ours2_5748, undefined, t280293, uint32_t(1)); })})});
}
// function 174058
Value w20595(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_115383 = c.fn->held_()[0];  Value c3_115385 = c[0]; 
return ({ const Value t280334 = ({ const Value t280333[] = {s2_115383, c3_115385}; call(G.fit2_5907, undefined, t280333, uint32_t(2)); }); !truthy(t280334) ? t280334 : Value((f5776(c3_115385) > 1200.0)); });
}
// function 174609
Value w20713(const Call& c) { (void)c;     Value x_115609 = c[0]; Value y_115610 = c[1]; 
return Value(({ double t281121 = f5776(x_115609); (t281121 - f5776(y_115610)); }));
}
// no 174890
Value w20738(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115676 = c[0]; Value k_115677 = c[1]; 
(void)({ const Value t281494[] = {s2_115676}; call(G.free2_5916, undefined, t281494, uint32_t(1)); });
Value g_115678 = ({ Value t281495 = get(s2_115676, NM(2165), SITE(188573)); element(t281495, num(k_115677)); });
(void)({ const Value t281496[] = {g_115678, TX(16177)}; call(G.need2_5915, undefined, t281496, uint32_t(2)); });
(void)({ const Value t281497 = get(s2_115676, NM(2165), SITE(188574)); ({ const Value t281498[] = {Value(num(k_115677)), Value(1.0)}; invoke(t281497, NM(526), SITE(188575), t281498, uint32_t(2)); }); });
if (less(get(({ Value t281499 = get(s2_115676, NM(2180), SITE(188576)); element(t281499, get(g_115678, NM(1914), SITE(188577))); }), NM(2296), SITE(188578)), Value(2.0), 1)) {
(void)({ const Value t281500 = ({ Value t281504 = get(s2_115676, NM(2180), SITE(188579)); element(t281504, get(g_115678, NM(1914), SITE(188580))); }); const Value t281502 = get(t281500, NM(2296), SITE(188581)); const Value t281503 = add(t281502, Value(1.0)); set(t281500, NM(2296), t281503, SITE(188582)); t281503; });
}
return undefined;
}
// lands 176385
Value w20982(const Call& c) { Globals& G = *now_; (void)c;      
return G.lands2_5899;
}
// after 176406
Value w20992(const Call& c) { Globals& G = *now_; (void)c;     Value s2_116176 = c[0]; Value id_116177 = c[1]; Value k_116178 = c[2]; 
return ({ const Value t283318 = G.TALE_5997; ({ const Value t283319[] = {s2_116176, id_116177, k_116178}; invoke(t283318, NM(1445), SITE(190422), t283319, uint32_t(3)); }); });
}
// function 177351
Value w21090(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_116402 = c.fn->held_()[0]; const Value B14_116404 = c.fn->held_()[1]; const Value on14_116403 = c.fn->held_()[2];  Value m3_116405 = c[0]; Value n3_116406 = c[1]; 
return ({ const Value t284003 = get(c2_116402, NM(124), SITE(191324)); ({ const Value t284004[] = {({ const Value t284005 = c2_116402; ({ const Value t284006[] = {m3_116405}; invoke(t284005, NM(477), SITE(191325), t284006, uint32_t(1)); }); }), Value((num(B14_116404) - ({ double t284007 = (G.HIGH7_6021 - 0.34); (t284007 * num(get(get(c2_116402, NM(789), SITE(191326)), NM(152), SITE(191327)))); }))), Value(function(w21091, "", 1, {on14_116403, n3_116406}, 2))}; invoke(t284003, NM(81), SITE(191328), t284004, uint32_t(3)); }); });
}
// function 177351
Value w21091(const Call& c) { (void)c;   const Value on14_116403 = c.fn->held_()[0]; const Value n3_116406 = c.fn->held_()[1];  Value p_116407 = c[0]; 
Value u_116408 = element(on14_116403, n3_116406);
for (Walk t284008(listed({Value((-0.5)), Value(0.5)})); t284008.next();) { Value a2_116409 = t284008.now();
(void)({ const Value t284009 = p_116407; ({ const Value t284010[] = {listed({listed({a2_116409, Value(0.09)}), listed({a2_116409, Value(0.5)})}), TX(1840), Value(0.012)}; invoke(t284009, NM(117), SITE(191329), t284010, uint32_t(3)); }); });
}
(void)({ const Value t284011 = p_116407; ({ const Value t284012[] = {Value((-0.63)), Value(0.03), Value(1.26), Value(0.06), TX(16760), Value(1.0)}; invoke(t284011, NM(61), SITE(191330), t284012, uint32_t(6)); }); });
(void)({ const Value t284013 = p_116407; ({ const Value t284014[] = {Value((-0.6)), Value((-0.01)), Value(1.2), Value(0.038), (less(u_116408, Value(0.5), 1) ? TX(16761) : TX(16762))}; invoke(t284013, NM(61), SITE(191331), t284014, uint32_t(5)); }); });
if (less(u_116408, Value(0.06), 1)) {
{
(void)({ const Value t284015 = p_116407; ({ const Value t284016[] = {Value(0.0), Value((-0.05)), Value(1.5), listed({Value(244.0), Value(246.0), Value(224.0)}), Value((0.34 * num(u_116408))), Value(0.55)}; invoke(t284015, NM(524), SITE(191332), t284016, uint32_t(6)); }); });
(void)({ const Value t284017 = p_116407; ({ const Value t284018[] = {Value(0.0), Value((-1.1)), Value(1.7), listed({Value(240.0), Value(240.0), Value(214.0)}), Value((0.13 * num(u_116408))), Value(1.5)}; invoke(t284017, NM(524), SITE(191333), t284018, uint32_t(6)); }); });
}
}
return undefined;
}
// function 177409
Value w21107(const Call& c) { (void)c;   const Value c2_116441 = c.fn->held_()[0];  Value p_116442 = c[0]; 
return ({ const Value t284095 = p_116442; ({ const Value t284096[] = {Value(0.0), Value(0.0), Value(function(w21108, "", 1, {c2_116441}, 2)), Value(0.0), Value(0.9)}; invoke(t284095, NM(664), SITE(191415), t284096, uint32_t(5)); }); });
}
// function 177628
Value w21141(const Call& c) { (void)c;   const Value n3_116518 = c.fn->held_()[0]; const Value p_116525 = c.fn->held_()[1]; const Value paper2_116519 = c.fn->held_()[2];  Value w_116555 = c[0]; Value i_116556 = c[1]; 
if (less(n3_116518, Value((0.5 + (0.2 * num(i_116556)))), 0)) {
return undefined;
}
Value r4_116557 = add(get(w_116555, NM(61), SITE(191740)), Value(0.025));
(void)({ const Value t284415 = p_116525; ({ const Value t284416[] = {get(w_116555, NM(7), SITE(191741)), get(w_116555, NM(61), SITE(191742)), Value(function(w21142, "", 1, {r4_116557, i_116556, w_116555, paper2_116519}, 2))}; invoke(t284415, NM(664), SITE(191743), t284416, uint32_t(3)); }); });
return undefined;
}
// function 179175
Value w21369(const Call& c) { (void)c;   const double x_117095 = num(c.fn->held_()[0]);  Value p_117099 = c[0]; 
return ({ const Value t285724 = p_117099; ({ const Value t285725[] = {listed({listed({Value((x_117095 + 0.18)), Value(1.86)}), listed({Value((x_117095 + 0.34)), Value(3.35)})}), TX(4354), Value(0.026)}; invoke(t285724, NM(570), SITE(192744), t285725, uint32_t(3)); }); });
}
// STORIES 179266
Value w21407(const Call& c) { Globals& G = *now_; (void)c;      
return G.STORIES2_6206;
}
// function 179780
Value w21472(const Call& c) { (void)c;   const Value r4_117247 = c.fn->held_()[0]; const Value c2_117241 = c.fn->held_()[1]; Box* n3_117245 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value p_117250 = c[0]; 
return ({ const Value t286136 = p_117250; ({ const Value t286137[] = {Value(0.0), Value(0.0), Value(function(w21473, "", 1, {r4_117247}, 2)), ({ double t286140 = ({ Value t286139 = get(c2_117241, NM(174), SITE(193103)); (num(t286139) * (1.4 + (1.2 * num(({ const Value t286138[] = {Value(3.0)}; call(r4_117247, undefined, t286138, uint32_t(1)); }))))); }); add(Value(t286140), n3_117245->v); })}; invoke(t286136, NM(664), SITE(193104), t286137, uint32_t(4)); }); });
}
// boiler 179901
Value w21493(const Call& c) { (void)c;     Value p_117292 = c[0]; Value t_117293 = c[1]; Value t286254 = c[2]; if (t286254.undef()) t286254 = Value(object()); Value s2_117294 = t286254; 
(void)({ const Value t286255 = p_117292; ({ const Value t286256[] = {Value(0.17), Value(0.7), Value(0.09), Value(1.2), TX(4535)}; invoke(t286255, NM(61), SITE(193195), t286256, uint32_t(5)); }); });
(void)({ const Value t286257 = p_117292; ({ const Value t286258[] = {Value(0.0), Value(0.0), Value(0.42), Value(0.7), ({ const Value t286259 = p_117292; ({ const Value t286260[] = {Value(0.0), Value(0.0), Value(0.42), Value(0.0), listed({Value(0.0), TX(16989)}), listed({Value(0.3), TX(16990)}), listed({Value(1.0), TX(16991)})}; invoke(t286259, NM(127), SITE(193196), t286260, uint32_t(7)); }); }), Value(1.0), Value(0.02)}; invoke(t286257, NM(61), SITE(193197), t286258, uint32_t(7)); }); });
(void)({ const Value t286261 = p_117292; ({ const Value t286262[] = {Value(0.13), Value(0.1), Value(0.16), Value(0.07), TX(16992), Value(1.0), Value(0.01)}; invoke(t286261, NM(61), SITE(193198), t286262, uint32_t(7)); }); });
{ double n3_117296 = 0.0;
for (; (n3_117296 < 4.0); (n3_117296 = (n3_117296 + 1.0))) {
{
double f3_117297 = (0.02 + (0.014 * std::fabs(std::sin(({ double t286264 = (num(t_117293) * 9.0); (t286264 + (n3_117296 * 1.7)); })))));
(void)({ const Value t286265 = p_117292; ({ const Value t286266[] = {listed({listed({Value((0.145 + (n3_117296 * 0.036))), Value(0.108)}), listed({Value((0.16 + (n3_117296 * 0.036))), Value((0.108 + f3_117297))}), listed({Value((0.172 + (n3_117296 * 0.036))), Value(0.108)})}), TX(16993), Value(0.0)}; invoke(t286265, NM(124), SITE(193199), t286266, uint32_t(3)); }); });
}
} }
(void)({ const Value t286267 = p_117292; ({ const Value t286268[] = {Value(0.32), Value(0.24), Value(0.045), TX(16984)}; invoke(t286267, NM(171), SITE(193200), t286268, uint32_t(4)); }); });
double v_117295 = (1.4 + (0.1 * std::sin((num(t_117293) * 0.7))));
(void)({ const Value t286269 = p_117292; ({ const Value t286270[] = {listed({listed({Value(0.32), Value(0.24)}), listed({Value((0.32 + (0.035 * std::cos(v_117295)))), Value((0.24 + (0.035 * std::sin(v_117295))))})}), TX(4218), Value(0.006)}; invoke(t286269, NM(117), SITE(193201), t286270, uint32_t(3)); }); });
(void)({ const Value t286271 = p_117292; ({ const Value t286272[] = {Value(0.05), Value(0.4), Value(0.26), Value(0.14), TX(16994), Value(0.0)}; invoke(t286271, NM(61), SITE(193202), t286272, uint32_t(6)); }); });
(void)({ const Value t286273 = p_117292; ({ const Value t286274[] = {TX(16995), Value(0.18), Value(0.485), Value(0.05), TX(16996)}; invoke(t286273, NM(174), SITE(193203), t286274, uint32_t(5)); }); });
(void)({ const Value t286275 = p_117292; ({ const Value t286276[] = {TX(16997), Value(0.18), Value(0.425), Value(0.05), TX(16996)}; invoke(t286275, NM(174), SITE(193204), t286276, uint32_t(5)); }); });
for (Walk t286277(listed({Value(0.08), Value(0.2), Value(0.32)})); t286277.next();) { Value a2_117298 = t286277.now();
(void)({ const Value t286278 = p_117292; ({ const Value t286279[] = {listed({listed({a2_117298, Value(0.0)}), listed({a2_117298, Value((-0.32))})}), TX(4540), Value(0.022)}; invoke(t286278, NM(570), SITE(193205), t286279, uint32_t(3)); }); });
}
return undefined;
}
// talk 180626
Value w21562(const Call& c) { (void)c;     Value a2_117473 = c[0]; 
return ({ Obj* t286828 = object(3); copyInto(t286828, a2_117473); t286828->put(NM(210), ({ const Value t286831 = ({ const Value t286829 = get(a2_117473, NM(210), SITE(193593)); ({ const Value t286830[] = {Value(function(w21563, "", 1, {}, 2))}; invoke(t286829, NM(70), SITE(193594), t286830, uint32_t(1)); }); }); ({ const Value t286832[] = {Value(function(w21564, "", 1, {}, 2))}; invoke(t286831, NM(16), SITE(193595), t286832, uint32_t(1)); }); })); t286828->put(NM(81), Value(function(w21565, "at", 1, {a2_117473}, 2))); Value{t286828}; });
}
// function 180772
Value w21606(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_117588 = c.fn->held_()[0];  Value c2_117590 = c[0]; 
return (truthy(get(get(c2_117590, NM(876), SITE(193832)), NM(143), SITE(193833))) ? ({ const Value t287195 = get(G.STORIES2_6206, NM(1905), SITE(193831)); const Value t287196 = element(t287195, Value(1.0)); ({ const Value t287197[] = {c2_117590}; call(t287196, t287195, t287197, uint32_t(1)); }); }) : ({ const Value t287198[] = {c2_117590}; call(f3_117588, undefined, t287198, uint32_t(1)); }));
}
// function 181002
Value w21638(const Call& c) { (void)c;   const bool truck3_117631 = truthy(c.fn->held_()[0]); const Value shop2_117619 = c.fn->held_()[1];  Value p2_117658 = c[0]; 
(void)({ const Value t287412 = p2_117658; ({ const Value t287413[] = {Value(1.18), Value(0.0), Value(function(w21639, "", 1, {Value(truck3_117631), shop2_117619}, 2))}; invoke(t287412, NM(664), SITE(193939), t287413, uint32_t(3)); }); });
if (equal(get(get(shop2_117619, NM(806), SITE(193940)), NM(2160), SITE(193941)), TX(2747))) {
{
(void)({ const Value t287414 = p2_117658; ({ const Value t287415[] = {Value((-2.05)), Value(0.0), Value(function(w21642, "", 1, {}, 2))}; invoke(t287414, NM(664), SITE(193942), t287415, uint32_t(3)); }); });
(void)({ const Value t287416 = p2_117658; ({ const Value t287417[] = {Value((-1.62)), Value(0.0), Value(function(w21643, "", 1, {}, 2))}; invoke(t287416, NM(664), SITE(193943), t287417, uint32_t(3)); }); });
}
} else {
if (equal(get(get(shop2_117619, NM(806), SITE(193944)), NM(2160), SITE(193945)), TX(4699))) {
(void)({ const Value t287418 = p2_117658; ({ const Value t287419[] = {Value((-1.95)), Value(0.0), Value(function(w21644, "", 1, {}, 2))}; invoke(t287418, NM(664), SITE(193946), t287419, uint32_t(3)); }); });
} else {
if (!truck3_117631) {
(void)({ const Value t287420 = p2_117658; ({ const Value t287421[] = {Value((-1.95)), Value(0.0), Value(function(w21645, "", 1, {}, 2))}; invoke(t287420, NM(664), SITE(193947), t287421, uint32_t(3)); }); });
}
}
}
return undefined;
}
// function 181211
Value w21674(const Call& c) { (void)c;     Value p3_117765 = c[0]; 
(void)({ const Value t287715 = p3_117765; ({ const Value t287716[] = {TX(17187), TX(4544)}; invoke(t287715, NM(550), SITE(194141), t287716, uint32_t(2)); }); });
(void)({ const Value t287717 = p3_117765; ({ const Value t287718[] = {Value((-0.16)), Value(0.4), Value(0.13), Value(0.07), TX(17188), Value(0.0)}; invoke(t287717, NM(549), SITE(194142), t287718, uint32_t(6)); }); });
(void)({ const Value t287719 = p3_117765; ({ const Value t287720[] = {TX(17189), TX(4544)}; invoke(t287719, NM(550), SITE(194143), t287720, uint32_t(2)); }); });
(void)({ const Value t287721 = p3_117765; ({ const Value t287722[] = {Value(0.5), Value(0.53), Value(0.012), TX(1913), Value(0.0)}; invoke(t287721, NM(171), SITE(194144), t287722, uint32_t(5)); }); });
return undefined;
}
// function 181307
Value w21689(const Call& c) { (void)c;     Value q3_117828 = c[0]; 
return Value(less(element(q3_117828, 0.0), Value(0.3), 1));
}
// fell 181337
Value w21709(const Call& c) { Globals& G = *now_; (void)c;     Value d_117866 = c[0]; 
return made(SHAPE(2970), {glue({(equal(get(d_117866, NM(152), SITE(194266)), TX(4685)) ? TX(17204) : ({ const Value t287956 = get(({ Value t287955 = G.DOOMED_131; element(t287955, get(d_117866, NM(152), SITE(194263))); }), NM(466), SITE(194264)); ({ const Value t287957[] = {regex(TX(17205), ""), TX(394)}; invoke(t287956, NM(1659), SITE(194265), t287957, uint32_t(2)); }); })), TX(17206)}), (equal(get(d_117866, NM(2236), SITE(194270)), TX(3178)) ? listed({({ Obj* t287958 = object(6); copyInto(t287958, d_117866); t287958->put(NM(673), TX(2385)); t287958->put(NM(1140), TX(3335)); t287958->put(NM(488), ({ const Value t287959 = get(d_117866, NM(488), SITE(194267)); !t287959.none() ? t287959 : Value(14.0); })); t287958->put(NM(754), Value(0.0)); t287958->put(NM(1107), Value(function(w21710, "play", 1, {d_117866}, 2))); Value{t287958}; })}) : (equal(get(d_117866, NM(2236), SITE(194269)), TX(3062)) ? listed({({ Obj* t287960 = object(6); copyInto(t287960, d_117866); t287960->put(NM(673), TX(2385)); t287960->put(NM(1140), TX(17207)); t287960->put(NM(488), Value(15.0)); t287960->put(NM(754), Value(0.0)); t287960->put(NM(1107), Value(function(w21711, "play", 1, {d_117866}, 2))); Value{t287960}; })}) : listed({({ Obj* t287961 = object(5); copyInto(t287961, d_117866); t287961->put(NM(673), (equal(get(d_117866, NM(2236), SITE(194268)), TX(3010)) ? TX(3160) : TX(2385))); t287961->put(NM(1140), TX(3637)); t287961->put(NM(488), Value(15.0)); t287961->put(NM(1107), Value(function(w21712, "play", 1, {d_117866}, 2))); Value{t287961}; })})))});
}
// function 183056
Value w21860(const Call& c) { (void)c;   const double a2_118264 = num(c.fn->held_()[0]); const Value f3_118270 = c.fn->held_()[1]; const double b_118271 = num(c.fn->held_()[2]);  Value p_118272 = c[0]; 
return ({ const Value t288750 = p_118272; ({ const Value t288751[] = {Value((a2_118264 + 0.32)), Value((Jmax(0.015, (0.95 * (1.0 - (num(f3_118270) * num(f3_118270))))) + b_118271)), Value(function(w21861, "", 1, {f3_118270}, 2))}; invoke(t288750, NM(664), SITE(194856), t288751, uint32_t(3)); }); });
}
// function 183195
Value w21914(const Call& c) { (void)c;      
return Value(1.0);
}
// function 183352
Value w21931(const Call& c) { (void)c;   const Value file2_118419 = c.fn->held_()[0];  Value r4_118423 = c[0]; 
if (!truthy(get(r4_118423, NM(1332), SITE(195185)))) {
throw Thrown{({ Value t289131 = add(file2_118419, TX(67)); add(t289131, get(r4_118423, NM(2864), SITE(195186))); })};
}
return ({ const Value t289132 = r4_118423; invoke(t289132, NM(4043), SITE(195187), nullptr, uint32_t(0)); });
}
// function 183464
Value w21940(const Call& c) { (void)c;   const Value b_118472 = c.fn->held_()[0];  Value v_118474 = c[0]; Value i_118475 = c[1]; 
return ({ const Value t289314 = ({ const Value t289312 = b_118472; ({ const Value t289313[] = {i_118475}; invoke(t289312, NM(4154), SITE(195338), t289313, uint32_t(1)); }); }); ({ const Value t289315[] = {v_118474}; invoke(t289314, NM(76), SITE(195339), t289315, uint32_t(1)); }); });
}
// function 184519
Value w22090(const Call& c) { Globals& G = *now_; (void)c;     Value p3_118935 = c[0]; 
return ({ const Value t291009[] = {p3_118935, TX(17312)}; call(G.brick_2478, undefined, t291009, uint32_t(2)); });
}
// marks4 184761
Value w22145(const Call& c) { Globals& G = *now_; (void)c;     Value car3_119048 = c[0]; 

return made(SHAPE(3042), {Value(f22148(66.0, car3_119048)), Value((truthy(({ const Value t291390 = get(get(G.FAULTS_5761, NM(2490), SITE(197394)), NM(1160), SITE(197395)); ({ const Value t291391[] = {get(car3_119048, NM(495), SITE(197396))}; invoke(t291390, NM(443), SITE(197397), t291391, uint32_t(1)); }); })) ? 0.0 : f22148(48.0, car3_119048))), f22146(TX(3033), car3_119048), f22146(TX(3053), car3_119048), Value((Jround((num(({ const Value t291392[] = {Value(((78.0 - num(get(car3_119048, NM(2001), SITE(197398)))) / 60.0))}; call(G.clamp55_6354, undefined, t291392, uint32_t(1)); })) * 10.0)) / 10.0)), ({ const Value t291393 = f22146(TX(1210), car3_119048); truthy(t291393) ? t291393 : f22146(TX(1672), car3_119048); }), f22146(TX(3031), car3_119048), Value((Jround((num(({ const Value t291394[] = {Value(((45.0 - num(get(get(car3_119048, NM(1845), SITE(197399)), NM(12), SITE(197400)))) / 45.0))}; call(G.clamp55_6354, undefined, t291394, uint32_t(1)); })) * 10.0)) / 10.0))});
}
// function 184864
Value w22163(const Call& c) { (void)c;     Value p2_119099 = c[0]; 
(void)({ const Value t291478 = p2_119099; ({ const Value t291479[] = {listed({listed({Value((-0.04)), Value(0.0)}), listed({Value(0.04), Value(0.0)}), listed({Value(0.012), Value(0.62)}), listed({Value((-0.012)), Value(0.62)})}), TX(4447)}; invoke(t291478, NM(124), SITE(197471), t291479, uint32_t(2)); }); });
(void)({ const Value t291480 = p2_119099; ({ const Value t291481[] = {listed({listed({Value(0.0), Value(0.62)}), listed({Value(0.0), Value(0.78)})}), TX(4886), Value(0.02)}; invoke(t291480, NM(117), SITE(197472), t291481, uint32_t(3)); }); });
(void)({ const Value t291482 = p2_119099; ({ const Value t291483[] = {Value(0.03), Value(0.78), Value(0.03), Value(0.0), Value(M_PI), TX(4886), Value(0.02)}; invoke(t291482, NM(275), SITE(197473), t291483, uint32_t(7)); }); });
return undefined;
}
// function 184893
Value w22172(const Call& c) { (void)c;     Value p3_119125 = c[0]; 
(void)({ const Value t291524 = p3_119125; ({ const Value t291525[] = {Value(0.0), Value(0.1), Value(0.13), TX(1913)}; invoke(t291524, NM(171), SITE(197506), t291525, uint32_t(4)); }); });
(void)({ const Value t291526 = p3_119125; ({ const Value t291527[] = {Value(0.0), Value(0.1), Value(0.06), TX(1900)}; invoke(t291526, NM(171), SITE(197507), t291527, uint32_t(4)); }); });
return undefined;
}
// play 185258
Value w22225(const Call& c) { (void)c;   const Value d_119254 = c.fn->held_()[0];  Value c2_119256 = c[0]; 
return f6721(c2_119256, d_119254);
}
// hem 185629
double f22287(Value a2_119435, Value u_119428) { 
return ({ double t292274 = ({ double t292271 = (0.2 + (0.035 * std::sin((num(a2_119435) * 5.1)))); (t292271 + (0.02 * std::sin(((num(a2_119435) * 11.0) + 1.0)))); }); (t292274 + ({ double t292273 = (0.05 * std::sin(({ double t292272 = (num(u_119428) * 9.0); (t292272 + (num(a2_119435) * 2.0)); }))); (t292273 * Jmin(1.0, (num(u_119428) * 6.0))); })); });
}
// function 185783
Value w22297(const Call& c) { Globals& G = *now_; (void)c;   const Value b_119487 = c.fn->held_()[0]; const Value y_119523 = c.fn->held_()[1];  Value __119524 = c[0]; Value i_119525 = c[1]; 
return listed({({ const Value t292449[] = {element(b_119487, 0.0), element(b_119487, 1.0), Value((num(i_119525) / 23.0))}; call(G.mix31_6412, undefined, t292449, uint32_t(3)); }), add(y_119523, Value((0.05 * std::sin(num(add(Value((num(i_119525) * 1.3)), y_119523))))))});
}
// light 185796
Value w22299(const Call& c) { Globals& G = *now_; (void)c;     Value c2_119529 = c[0]; 
return Value(({ Value t292454 = ({ const Value t292453[] = {get(c2_119529, NM(174), SITE(198092)), Value(0.12), Value(0.3)}; call(G.st3_6414, undefined, t292453, uint32_t(3)); }); (num(t292454) * (1.0 - (0.05 * (truthy(get(c2_119529, NM(3857), SITE(198093))) ? 1.0 : 0.0)))); }));
}
// place7 185880
Value w22312(const Call& c) { (void)c;     Value d_119601 = c[0]; 
Box* a2_119602 = box(Value(0.0));
return ({ const Value t292575 = ({ const Value t292573 = get(d_119601, NM(1314), SITE(198155)); ({ const Value t292574[] = {Value(0.0), Value(5.0)}; invoke(t292573, NM(74), SITE(198156), t292574, uint32_t(2)); }); }); ({ const Value t292576[] = {Value(function(w22313, "", 1, {Value(reinterpret_cast<uint64_t>(a2_119602), 0)}, 2))}; invoke(t292575, NM(16), SITE(198157), t292576, uint32_t(1)); }); });
}
// posts 185946
Value w22322(const Call& c) { (void)c;     Value l_119646 = c[0]; 
return ({ const Value t292705 = l_119646; ({ const Value t292706[] = {Value(function(w22323, "", 1, {}, 2))}; invoke(t292705, NM(16), SITE(198237), t292706, uint32_t(1)); }); });
}
// turning 186501
Value w22395(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value t_119864 = get(self, NM(174), SITE(198855));
return ({ const bool t293504 = (equal(get(self, NM(220), SITE(198856)), TX(3345)) && !truthy(get(self, NM(617), SITE(198857)))); !t293504 ? Value(t293504) : ({ const Value t293503 = ({ const Value t293501 = G.TRY2_6437; ({ const Value t293502[] = {Value(function(w22396, "", 1, {t_119864}, 2))}; invoke(t293501, NM(73), SITE(198858), t293502, uint32_t(1)); }); }); truthy(t293503) ? t293503 : Value(less(t_119864, Value(G.START5_6438), 3)); }); });
}
// canvas 186570
Value w22402(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_119909 = c[0]; Value h4_119910 = c[1]; 
Value c2_119911 = ({ const Value t293589 = global(NM(5), SITE(198976)); ({ const Value t293590[] = {TX(19)}; invoke(t293589, NM(41), SITE(198977), t293590, uint32_t(1)); }); });
(void)({ const double t293591 = Jmax(1.0, Jround(num(w_119909))); set(c2_119911, NM(29), Value(t293591), SITE(198978)); t293591; });
(void)({ const double t293592 = Jmax(1.0, Jround(num(h4_119910))); set(c2_119911, NM(42), Value(t293592), SITE(198979)); t293592; });
return c2_119911;
}
// function 187005
Value w22441(const Call& c) { Globals& G = *now_; (void)c;     Value p_120198 = c[0]; 
(void)({ const Value t294322 = p_120198; ({ const Value t294323[] = {Value(0.008), Value(0.018), Value(0.0165), Value(0.0), G.TAU84_6465, G.INK18_6466, Value(0.0052)}; invoke(t294322, NM(275), SITE(199641), t294323, uint32_t(7)); }); });
(void)({ const Value t294324 = p_120198; ({ const Value t294325[] = {Value(0.008), Value(0.018), Value(0.0165), Value(0.0), G.TAU84_6465, TX(2779), Value(0.003)}; invoke(t294324, NM(275), SITE(199642), t294325, uint32_t(7)); }); });
(void)({ const Value t294326 = p_120198; ({ const Value t294327[] = {listed({listed({Value((-0.012)), Value(0.012)}), listed({Value((-0.004)), Value(0.015)})}), TX(12099), Value(0.005)}; invoke(t294326, NM(117), SITE(199643), t294327, uint32_t(3)); }); });
return undefined;
}
// land2 187038
Value f22448(double i_120229) { Globals& G = *now_; 
double s2_120230 = double(i32((i_120229 / 10.0)) | i32(0.0)); double q2_120231 = Jmod(i_120229, 10.0);
return ({ const Value t294411[] = {f22447(s2_120230), Value((num(element(G.LOTTIME_6462, s2_120230)) - 0.02)), Value(((q2_120231 + 1.0) / 10.0))}; call(G.mix34_6468, undefined, t294411, uint32_t(3)); });
}
// bar4 187125
Value f22476(double v0_120324, double v1_120325, double W9_120326, Value col_120327, Value x_120298, Value k_120279, Value x02_120299, Value x12_120301, Value y02_120300, Value y12_120302) { 
(void)({ const Value t294546 = col_120327; set(x_120298, NM(289), t294546, SITE(199740)); t294546; });
(void)({ const double t294547 = (W9_120326 * num(k_120279)); set(x_120298, NM(290), Value(t294547), SITE(199741)); t294547; });
(void)({ const Value t294548 = x_120298; invoke(t294548, NM(119), SITE(199742), nullptr, uint32_t(0)); });
(void)({ const Value t294549 = x_120298; ({ Arr* t294550 = array(1); spread(t294550, f22475(v0_120324, x02_120299, x12_120301, y02_120300, y12_120302)); const Value t294550r = invoke(t294549, NM(326), SITE(199743), t294550->a, uint32_t(t294550->n)); keep(t294550); t294550r; }); });
(void)({ const Value t294551 = x_120298; ({ Arr* t294552 = array(1); spread(t294552, f22475(v1_120325, x02_120299, x12_120301, y02_120300, y12_120302)); const Value t294552r = invoke(t294551, NM(276), SITE(199744), t294552->a, uint32_t(t294552->n)); keep(t294552); t294552r; }); });
(void)({ const Value t294553 = x_120298; invoke(t294553, NM(291), SITE(199745), nullptr, uint32_t(0)); });
return undefined;
}
// busy 187265
Value w22492(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((!!truthy(get(self, NM(876), SITE(199779))) && ({ Value t294606 = get(self, NM(174), SITE(199780)); less(t294606, get(get(self, NM(876), SITE(199781)), NM(101), SITE(199782)), 0); })));
}
// live 188391
Value w22639(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_120984 = c.fn->held_()[0];  Value p_120985 = c[0]; Value t_120986 = c[1]; 
double x_120987 = 5.8; double tail4_120988 = (x_120987 - (num(({ const Value t296231[] = {get(q2_120984, NM(1062), SITE(200763))}; call(G.long3_6551, undefined, t296231, uint32_t(1)); })) / 2.0));
(void)({ const Value t296232[] = {p_120985, get(q2_120984, NM(1062), SITE(200764)), Value(x_120987), Value(1.0), made(SHAPE(988), {Value(1.0)})}; call(G.auto_6553, undefined, t296232, uint32_t(5)); });
if ((!truthy(get(({ Value t296233 = G.ART2_708; element(t296233, get(get(q2_120984, NM(1062), SITE(200765)), NM(495), SITE(200766))); }), NM(137), SITE(200767))) || !equal(get(get(q2_120984, NM(1062), SITE(200768)), NM(495), SITE(200769)), Value(35.0)))) {
(void)({ const Value t296234[] = {p_120985, t_120986, Value((tail4_120988 - 0.05)), Value(0.3), Value(6.0), Value(0.55), Value(0.11), listed({Value(186.0), Value(188.0), Value(188.0)}), Value(0.42), Value((-0.75)), Value(0.4)}; call(G.smoke5_6556, undefined, t296234, uint32_t(11)); });
}
double a2_120989 = Jmax(0.7, (tail4_120988 - 1.05));
(void)({ const Value t296235[] = {p_120985, t_120986, get(q2_120984, NM(80), SITE(200770)), listed({listed({Value(0.0), Value((a2_120989 - 1.4))}), listed({Value(1.3), Value(a2_120989)}), listed({Value(9.0), Value(a2_120989)})}), made(SHAPE(636), {(less(t_120986, Value(5.4), 0) ? TX(4669) : TX(925))})}; call(G.walk4_6550, undefined, t296235, uint32_t(5)); });
return undefined;
}
// live 188606
Value w22682(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_121083 = c.fn->held_()[0];  Value p_121090 = c[0]; Value t_121091 = c[1]; 
return ({ const Value t296437 = p_121090; ({ const Value t296438[] = {({ const Value t296439[] = {Value(0.72), Value(0.56), ({ const Value t296440[] = {t_121091, Value(1.15), Value(2.1)}; call(G.st5_6496, undefined, t296440, uint32_t(3)); })}; call(G.mix37_6541, undefined, t296439, uint32_t(3)); }), Value(0.045), Value(function(w22683, "", 1, {q2_121083}, 2)), Value(0.05)}; invoke(t296437, NM(664), SITE(200851), t296438, uint32_t(4)); }); });
}
// back 189125
Value w22768(const Call& c) { Globals& G = *now_; (void)c;     Value p_121310 = c[0]; Value w_121311 = c[1]; Value h4_121312 = c[2]; 
(void)({ const Value t297138[] = {p_121310, Value((-0.1)), add(w_121311, Value(0.2)), h4_121312, TX(18027)}; call(G.block7_6561, undefined, t297138, uint32_t(5)); });
(void)({ const Value t297139 = p_121310; ({ const Value t297140[] = {Value(1.45), Value(0.02), Value(1.9), Value(2.1), ({ const Value t297141 = p_121310; ({ const Value t297142[] = {Value(0.0), Value(0.0), Value(0.0), Value(2.1), listed({Value(0.0), TX(18028)}), listed({Value(0.45), TX(18029)}), listed({Value(1.0), TX(1933)})}; invoke(t297141, NM(127), SITE(201111), t297142, uint32_t(7)); }); }), G.INK21_6539}; invoke(t297139, NM(61), SITE(201112), t297140, uint32_t(6)); }); });
(void)({ const Value t297143 = p_121310; ({ const Value t297144[] = {listed({listed({Value(1.45), Value(0.5)}), listed({Value(1.9), Value(0.82)}), listed({Value(2.3), Value(0.5)}), listed({Value(2.75), Value(0.9)}), listed({Value(3.35), Value(0.5)}), listed({Value(3.35), Value(0.3)}), listed({Value(1.45), Value(0.3)})}), TX(18030), Value(0.0)}; invoke(t297143, NM(124), SITE(201113), t297144, uint32_t(3)); }); });
(void)({ const Value t297145 = p_121310; ({ const Value t297146[] = {Value(1.45), Value(0.02), Value(1.9), Value(0.32), TX(18031), Value(0.0)}; invoke(t297145, NM(61), SITE(201114), t297146, uint32_t(6)); }); });
(void)({ const Value t297147 = p_121310; ({ const Value t297148[] = {Value(1.36), Value(0.0), Value(0.1), Value(2.2), TX(4437)}; invoke(t297147, NM(61), SITE(201115), t297148, uint32_t(5)); }); });
(void)({ const Value t297149 = p_121310; ({ const Value t297150[] = {Value(3.35), Value(0.0), Value(0.1), Value(2.2), TX(4437)}; invoke(t297149, NM(61), SITE(201116), t297150, uint32_t(5)); }); });
(void)({ const Value t297151[] = {p_121310, Value(0.2), Value(1.16), Value(2.05), TX(4922), Value(0.23), Value(0.02)}; call(G.planks3_6570, undefined, t297151, uint32_t(7)); });
(void)({ const Value t297152 = p_121310; ({ const Value t297153[] = {listed({listed({Value(0.3), Value(0.15)}), listed({Value(1.26), Value(1.9)})}), TX(18032), Value(0.1)}; invoke(t297152, NM(117), SITE(201117), t297153, uint32_t(3)); }); });
(void)({ const Value t297154[] = {p_121310, w_121311, TX(17969), Value(0.08)}; call(G.tarmac2_6560, undefined, t297154, uint32_t(4)); });
(void)({ const Value t297155 = p_121310; ({ const Value t297156[] = {Value(4.0), Value(1.08), Value(function(w22769, "", 1, {}, 2))}; invoke(t297155, NM(664), SITE(201118), t297156, uint32_t(3)); }); });
return undefined;
}
// grass2 189691
Value w22826(const Call& c) { Globals& G = *now_; (void)c;     Value p_121483 = c[0]; Value w_121484 = c[1]; Value y_121485 = c[2]; Value t297558 = c[3]; if (t297558.undef()) t297558 = TX(17365); Value a2_121486 = t297558; Value t297559 = c[4]; if (t297559.undef()) t297559 = TX(18098); Value b_121487 = t297559; Value t297560 = c[5]; if (t297560.undef()) t297560 = Value(60.0); Value n3_121488 = t297560; Value t297561 = c[6]; if (t297561.undef()) t297561 = Value(0.8); Value low9_121489 = t297561; 
(void)({ const Value t297562 = p_121483; ({ const Value t297563[] = {Value((-0.1)), Value((-num(low9_121489))), add(w_121484, Value(0.2)), add(low9_121489, y_121485), ({ const Value t297564 = p_121483; ({ const Value t297565[] = {Value(0.0), y_121485, Value(0.0), Value(((-num(low9_121489)) * 0.7)), listed({Value(0.0), a2_121486}), listed({Value(1.0), b_121487})}; invoke(t297564, NM(127), SITE(201383), t297565, uint32_t(6)); }); }), Value(0.0)}; invoke(t297562, NM(61), SITE(201384), t297563, uint32_t(6)); }); });
{ double i_121490 = 0.0;
for (; less(Value(i_121490), n3_121488, 0); (i_121490 = (i_121490 + 1.0))) {
{
double x_121491 = (num(({ const Value t297567[] = {Value(1.0), Value(i_121490)}; call(G.hash_268, undefined, t297567, uint32_t(2)); })) * num(w_121484)); double q2_121492 = ({ double t297570 = (num(y_121485) - 0.03); (t297570 - ({ Value t297569 = ({ const Value t297568[] = {Value(2.0), Value(i_121490)}; call(G.hash_268, undefined, t297568, uint32_t(2)); }); (num(t297569) * num(add(y_121485, Value((num(low9_121489) * 0.6))))); })); }); double h4_121493 = (0.05 + (0.07 * num(({ const Value t297571[] = {Value(3.0), Value(i_121490)}; call(G.hash_268, undefined, t297571, uint32_t(2)); }))));
(void)({ const Value t297572 = p_121483; ({ const Value t297573[] = {listed({listed({Value(x_121491), Value(q2_121492)}), listed({Value((x_121491 - 0.02)), Value((q2_121492 + h4_121493))})}), (truthy(Jmod(i_121490, 3.0)) ? TX(18099) : TX(18100)), Value(0.012)}; invoke(t297572, NM(117), SITE(201385), t297573, uint32_t(3)); }); });
(void)({ const Value t297574 = p_121483; ({ const Value t297575[] = {listed({listed({Value(x_121491), Value(q2_121492)}), listed({Value((x_121491 + 0.025)), Value((q2_121492 + (h4_121493 * 0.8)))})}), (truthy(Jmod(i_121490, 2.0)) ? TX(18101) : TX(18102)), Value(0.012)}; invoke(t297574, NM(117), SITE(201386), t297575, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 190292
Value w22935(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_121844 = c.fn->held_()[0];  Value p2_121845 = c[0]; 
return ({ const Value t298486[] = {p2_121845, q2_121844, Value(59.0)}; call(G.under11_6628, undefined, t298486, uint32_t(3)); });
}
// back 190330
Value w22944(const Call& c) { Globals& G = *now_; (void)c;     Value p_121853 = c[0]; Value w_121854 = c[1]; Value h4_121855 = c[2]; 
(void)({ const Value t298515[] = {p_121853, w_121854, h4_121855, listed({TX(18259), TX(18260)}), made(SHAPE(3148), {TX(18261), listed({TX(5656), TX(18262)})})}; call(G.room7_6623, undefined, t298515, uint32_t(5)); });
{ double y_121856 = 0.12;
for (; (y_121856 < 1.05); (void)(y_121856 = (y_121856 + 0.155))) {
(void)({ const Value t298517 = p_121853; ({ const Value t298518[] = {listed({listed({Value((-0.1)), Value(y_121856)}), listed({add(w_121854, Value(0.1)), Value(y_121856)})}), TX(18263), Value(0.008)}; invoke(t298517, NM(117), SITE(201825), t298518, uint32_t(3)); }); });
} }
{ double a2_121857 = 0.0;
for (; less(Value(a2_121857), w_121854, 0); (void)(a2_121857 = (a2_121857 + 0.31))) {
(void)({ const Value t298520 = p_121853; ({ const Value t298521[] = {listed({listed({Value(a2_121857), Value(0.12)}), listed({Value(a2_121857), Value(1.05)})}), TX(17921), Value(0.008)}; invoke(t298520, NM(117), SITE(201826), t298521, uint32_t(3)); }); });
} }
(void)({ const Value t298522 = p_121853; ({ const Value t298523[] = {Value((-0.1)), Value(1.05), add(w_121854, Value(0.2)), Value(0.05), TX(18264), Value(0.0)}; invoke(t298522, NM(61), SITE(201827), t298523, uint32_t(6)); }); });
(void)({ const Value t298524[] = {p_121853, Value(0.55), Value(1.2), Value(1.7), Value(1.2), TX(18265), TX(18266)}; call(G.window_2_6621, undefined, t298524, uint32_t(7)); });
(void)({ const Value t298525 = p_121853; ({ const Value t298526[] = {listed({listed({Value(0.5), Value(0.0)}), listed({Value(2.3), Value(0.0)}), listed({Value(3.0), Value((-0.5))}), listed({Value(1.0), Value((-0.5))})}), TX(18267), Value(0.0)}; invoke(t298525, NM(124), SITE(201828), t298526, uint32_t(3)); }); });
(void)({ const Value t298527 = p_121853; ({ const Value t298528[] = {Value(2.75), Value(1.35), Value(1.1), Value(0.85), TX(18145), G.INK22_6594, Value(0.02)}; invoke(t298527, NM(61), SITE(201829), t298528, uint32_t(7)); }); });
(void)({ const Value t298529 = p_121853; ({ const Value t298530[] = {listed({listed({Value(2.86), Value(1.45)}), listed({Value(2.86), Value(2.08)})}), TX(1840), Value(0.012)}; invoke(t298529, NM(117), SITE(201830), t298530, uint32_t(3)); }); });
(void)({ const Value t298531 = p_121853; ({ const Value t298532[] = {listed({listed({Value(2.86), Value(1.45)}), listed({Value(3.74), Value(1.45)})}), TX(1840), Value(0.012)}; invoke(t298531, NM(117), SITE(201831), t298532, uint32_t(3)); }); });
(void)({ const Value t298533 = p_121853; ({ const Value t298534[] = {listed({listed({Value(2.9), Value(1.52)}), listed({Value(3.1), Value(1.66)}), listed({Value(3.35), Value(1.86)}), listed({Value(3.55), Value(1.95)}), listed({Value(3.7), Value(1.9)})}), TX(17414), Value(0.02)}; invoke(t298533, NM(117), SITE(201832), t298534, uint32_t(3)); }); });
(void)({ const Value t298535 = p_121853; ({ const Value t298536[] = {listed({listed({Value(2.9), Value(1.58)}), listed({Value(3.15), Value(1.8)}), listed({Value(3.4), Value(1.86)}), listed({Value(3.7), Value(1.72)})}), TX(17829), Value(0.02)}; invoke(t298535, NM(117), SITE(201833), t298536, uint32_t(3)); }); });
(void)({ const Value t298537 = p_121853; ({ const Value t298538[] = {Value(4.15), Value(1.3), Value(0.95), Value(0.06), TX(17858)}; invoke(t298537, NM(61), SITE(201834), t298538, uint32_t(5)); }); });
{ double i_121858 = 0.0;
for (; (i_121858 < 7.0); (i_121858 = (i_121858 + 1.0))) {
(void)({ const Value t298540 = p_121853; ({ const Value t298541[] = {Value((4.2 + (i_121858 * 0.125))), Value(1.36), Value(0.1), Value(0.26), ({ Value t298542 = listed({TX(4469), TX(17833), TX(17374), TX(18268)}); element(t298542, Jmod(i_121858, 4.0)); }), G.INK22_6594, Value(0.006)}; invoke(t298540, NM(61), SITE(201835), t298541, uint32_t(7)); }); });
} }
(void)({ const Value t298543 = p_121853; ({ const Value t298544[] = {Value(5.35), Value(0.0), Value(function(w22945, "", 1, {}, 2))}; invoke(t298543, NM(664), SITE(201836), t298544, uint32_t(3)); }); });
(void)({ const Value t298545 = p_121853; ({ const Value t298546[] = {Value(3.0), Value((-0.32)), Value(1.7), Value(0.1), TX(5931), G.INK22_6594, Value(0.02)}; invoke(t298545, NM(61), SITE(201837), t298546, uint32_t(7)); }); });
{ double i_121861 = 0.0;
for (; (i_121861 < 9.0); (i_121861 = (i_121861 + 1.0))) {
(void)({ const Value t298548 = p_121853; ({ const Value t298549[] = {listed({listed({Value((3.06 + (i_121861 * 0.19))), Value((-0.31))}), listed({Value((3.06 + (i_121861 * 0.19))), Value((-0.23))})}), TX(4470), Value(0.02)}; invoke(t298548, NM(117), SITE(201838), t298549, uint32_t(3)); }); });
} }
return undefined;
}
// back 190520
Value w22975(const Call& c) { Globals& G = *now_; (void)c;     Value p_121928 = c[0]; Value w_121929 = c[1]; Value h4_121930 = c[2]; 
(void)({ const Value t298789[] = {p_121928, w_121929, h4_121930, ({ Obj* t298790 = object(5); copyInto(t298790, G.NIGHTFIELD_6636); t298790->put(NM(2524), Value(1.0)); t298790->put(NM(2525), Value(5.2)); t298790->put(NM(2526), Value(0.42)); t298790->put(NM(502), listed({Value(10.0), Value(0.0)})); Value{t298790}; })}; call(G.strip3_6631, undefined, t298789, uint32_t(4)); });
(void)({ const Value t298791 = p_121928; ({ const Value t298792[] = {Value(4.1), Value((-0.6)), Value(0.1), Value(1.02), TX(18222), Value(0.0)}; invoke(t298791, NM(61), SITE(201934), t298792, uint32_t(6)); }); });
(void)({ const Value t298793 = p_121928; ({ const Value t298794[] = {listed({listed({Value(4.42), Value(0.42)}), listed({Value(4.42), Value(1.5)})}), TX(5931), Value(0.05)}; invoke(t298793, NM(570), SITE(201935), t298794, uint32_t(3)); }); });
(void)({ const Value t298795 = p_121928; ({ const Value t298796[] = {Value(4.32), Value(0.85), Value(0.2), Value(0.68), TX(5878), G.INK22_6594, Value(0.03)}; invoke(t298795, NM(61), SITE(201936), t298796, uint32_t(7)); }); });
{ double i_121931 = 0.0;
for (; (i_121931 < 4.0); (i_121931 = (i_121931 + 1.0))) {
(void)({ const Value t298798 = p_121928; ({ const Value t298799[] = {Value(4.42), Value((1.44 - (i_121931 * 0.15))), Value(0.045), ((i_121931 == 3.0) ? TX(18315) : TX(18316)), Value(0.0)}; invoke(t298798, NM(171), SITE(201937), t298799, uint32_t(5)); }); });
} }
return undefined;
}
// back 190796
Value w23020(const Call& c) { Globals& G = *now_; (void)c;     Value p_122036 = c[0]; Value w_122037 = c[1]; Value h4_122038 = c[2]; 
(void)({ const Value t299144[] = {p_122036, w_122037, h4_122038, TX(18370), TX(18371)}; call(G.night10_6558, undefined, t299144, uint32_t(5)); });
Value l_122039 = listed({listed({Value((-0.2)), Value(0.3)})});
{ double i_122040 = 0.0;
for (; (i_122040 <= 14.0); (i_122040 = (i_122040 + 1.0))) {
(void)({ const Value t299146 = l_122039; ({ const Value t299147[] = {listed({Value((({ double t299148 = (i_122040 / 14.0); (t299148 * num(add(w_122037, Value(0.4)))); }) - 0.2)), Value((0.45 + (0.5 * num(({ const Value t299149[] = {Value(i_122040), Value(11.0)}; call(G.hash_268, undefined, t299149, uint32_t(2)); })))))})}; invoke(t299146, NM(2), SITE(202085), t299147, uint32_t(1)); }); });
} }
(void)({ const Value t299150 = l_122039; ({ const Value t299151[] = {listed({add(w_122037, Value(0.2)), Value(0.3)})}; invoke(t299150, NM(2), SITE(202086), t299151, uint32_t(1)); }); });
(void)({ const Value t299152 = p_122036; ({ const Value t299153[] = {l_122039, TX(18372), Value(0.0)}; invoke(t299152, NM(124), SITE(202087), t299153, uint32_t(3)); }); });
(void)({ const Value t299154 = p_122036; ({ const Value t299155[] = {Value((-0.1)), Value((-2.0)), add(w_122037, Value(0.2)), Value(2.42), ({ const Value t299156 = p_122036; ({ const Value t299157[] = {Value(0.0), Value(0.42), Value(0.0), Value((-0.7)), listed({Value(0.0), TX(18373)}), listed({Value(1.0), TX(18374)})}; invoke(t299156, NM(127), SITE(202088), t299157, uint32_t(6)); }); }), Value(0.0)}; invoke(t299154, NM(61), SITE(202089), t299155, uint32_t(6)); }); });
{ double i_122041 = 0.0;
for (; (i_122041 < 34.0); (i_122041 = (i_122041 + 1.0))) {
{
double a2_122042 = (num(({ const Value t299159[] = {Value(i_122041), Value(1.0)}; call(G.hash_268, undefined, t299159, uint32_t(2)); })) * num(w_122037)); double b_122043 = (0.34 - (0.95 * Jpow(num(({ const Value t299160[] = {Value(i_122041), Value(2.0)}; call(G.hash_268, undefined, t299160, uint32_t(2)); })), 1.4))); double s2_122044 = (0.12 + (0.3 * (0.4 - b_122043)));
(void)({ const Value t299161 = p_122036; ({ const Value t299162[] = {listed({listed({Value(a2_122042), Value(b_122043)}), listed({Value((a2_122042 + s2_122044)), Value((b_122043 + 0.03))}), listed({Value((a2_122042 + (s2_122044 * 1.8))), Value((b_122043 - 0.01))})}), TX(18375), Value(0.008)}; invoke(t299161, NM(117), SITE(202090), t299162, uint32_t(3)); }); });
}
} }
(void)({ const Value t299163 = p_122036; ({ const Value t299164[] = {Value((-0.1)), Value(0.3), add(w_122037, Value(0.2)), Value(0.02), TX(4785), Value(0.0)}; invoke(t299163, NM(61), SITE(202091), t299164, uint32_t(6)); }); });
return undefined;
}
// function 191059
Value w23060(const Call& c) { Globals& G = *now_; (void)c;     Value p_122173 = c[0]; Value w_122174 = c[1]; Value h4_122175 = c[2]; 
(void)({ const Value t299457[] = {p_122173, w_122174, h4_122175, made(SHAPE(3059), {Value(0.36)})}; call(G.FAR15_6646, undefined, t299457, uint32_t(4)); });
(void)({ const Value t299458[] = {p_122173, Value(1.5), Value((num(h4_122175) - 0.16)), Value(0.5), Value(0.5)}; call(G.cloud_6605, undefined, t299458, uint32_t(5)); });
(void)({ const Value t299459 = p_122173; ({ const Value t299460[] = {Value(1.2), Value(((num(h4_122175) * 0.36) - 0.24)), Value(function(w23061, "", 1, {}, 2)), Value(0.0), Value(0.55)}; invoke(t299459, NM(664), SITE(202233), t299460, uint32_t(5)); }); });
return undefined;
}
// function 191863
Value w23233(const Call& c) { (void)c;     Value a2_122705 = c[0]; Value b_122706 = c[1]; 
return Value(({ Value t300760 = element(a2_122705, 0.0); (num(t300760) - num(element(b_122706, 0.0))); }));
}
// function 192100
Value w23264(const Call& c) { (void)c;     Value q2_122805 = c[0]; 
return ({ const Value t301113 = element(q2_122805, 0.0); !truthy(t301113) ? t301113 : Value(!equal(element(q2_122805, 0.0), TX(248))); });
}
// function 192325
Value w23313(const Call& c) { Globals& G = *now_; (void)c;   const Value h4_122919 = c.fn->held_()[0];  Value w_122928 = c[0]; 
return glue({TX(14160), ({ const Value t301502[] = {element(w_122928, 0.0)}; call(G.clock6_6670, undefined, t301502, uint32_t(1)); }), TX(18683), ({ const Value t301503[] = {({ const Value t301504[] = {element(w_122928, 1.0)}; call(G.ours2_5748, undefined, t301504, uint32_t(1)); })}; call(h4_122919, undefined, t301503, uint32_t(1)); })});
}
// steeple 192440
Value w23334(const Call& c) { (void)c;     Value p_123034 = c[0]; Value a2_123035 = c[1]; Value y_123036 = c[2]; Value s2_123037 = c[3]; Value t301717 = c[4]; if (t301717.undef()) t301717 = Value(object()); Value o_123038 = t301717; 
(void)({ const Value t301718 = p_123034; ({ const Value t301719[] = {Value((num(a2_123035) - (0.17 * num(s2_123037)))), y_123036, Value((0.34 * num(s2_123037))), Value((1.0 * num(s2_123037))), ({ const Value t301720 = get(o_123038, NM(621), SITE(203826)); truthy(t301720) ? t301720 : TX(16974); }), TX(18737), Value(0.01)}; invoke(t301718, NM(61), SITE(203827), t301719, uint32_t(7)); }); });
(void)({ const Value t301721 = p_123034; ({ const Value t301722[] = {listed({listed({Value((num(a2_123035) - (0.22 * num(s2_123037)))), add(y_123036, Value((1.0 * num(s2_123037))))}), listed({add(a2_123035, Value((0.22 * num(s2_123037)))), add(y_123036, Value((1.0 * num(s2_123037))))}), listed({a2_123035, add(y_123036, Value((1.75 * num(s2_123037))))})}), ({ const Value t301723 = get(o_123038, NM(565), SITE(203828)); truthy(t301723) ? t301723 : TX(18743); }), TX(18744), Value(0.01)}; invoke(t301721, NM(124), SITE(203829), t301722, uint32_t(4)); }); });
(void)({ const Value t301724 = p_123034; ({ const Value t301725[] = {Value((num(a2_123035) - (0.07 * num(s2_123037)))), add(y_123036, Value((0.68 * num(s2_123037)))), Value((0.14 * num(s2_123037))), Value((0.2 * num(s2_123037))), TX(18745), Value(0.0)}; invoke(t301724, NM(61), SITE(203830), t301725, uint32_t(6)); }); });
(void)({ const Value t301726 = p_123034; ({ const Value t301727[] = {listed({listed({a2_123035, add(y_123036, Value((1.75 * num(s2_123037))))}), listed({a2_123035, add(y_123036, Value((1.95 * num(s2_123037))))})}), TX(4161), Value((0.02 * num(s2_123037)))}; invoke(t301726, NM(117), SITE(203831), t301727, uint32_t(3)); }); });
(void)({ const Value t301728 = p_123034; ({ const Value t301729[] = {listed({listed({Value((num(a2_123035) - (0.05 * num(s2_123037)))), add(y_123036, Value((1.87 * num(s2_123037))))}), listed({add(a2_123035, Value((0.05 * num(s2_123037)))), add(y_123036, Value((1.87 * num(s2_123037))))})}), TX(4161), Value((0.02 * num(s2_123037)))}; invoke(t301728, NM(117), SITE(203832), t301729, uint32_t(3)); }); });
return undefined;
}
// line8 192603
Value w23356(const Call& c) { Globals& G = *now_; (void)c;     Value p_123128 = c[0]; Value a2_123129 = c[1]; 
{ double i_123130 = 0.0;
for (; (i_123130 < 6.0); (i_123130 = (i_123130 + 1.0))) {
for (Walk t301954(listed({Value(0.0), Value(1.0)})); t301954.next();) { Value s2_123131 = t301954.now();
{
double b_123132 = ({ double t301955 = (G.FAR16_6683 - 0.03); (t301955 - (i_123130 * 0.15)); }); double x_123133 = ({ Value t301956 = add(a2_123129, Value((num(s2_123131) * 0.17))); (num(t301956) - (i_123130 * 0.02)); });
(void)({ const Value t301957 = p_123128; ({ const Value t301958[] = {listed({listed({Value(x_123133), Value(b_123132)}), listed({Value((x_123133 + 0.17)), Value(b_123132)}), listed({Value((x_123133 + 0.15)), Value((b_123132 - 0.15))}), listed({Value((x_123133 - 0.02)), Value((b_123132 - 0.15))})}), (truthy(Jmod(num(add(Value(i_123130), s2_123131)), 2.0)) ? TX(18820) : TX(18821)), Value(0.0)}; invoke(t301957, NM(124), SITE(203917), t301958, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// live 192831
Value w23411(const Call& c) { Globals& G = *now_; (void)c;   const double W9_123286 = num(c.fn->held_()[0]); const double b0_123289 = num(c.fn->held_()[1]); const double bed3_123285 = num(c.fn->held_()[2]); const double X_123290 = num(c.fn->held_()[3]); const Value q2_123283 = c.fn->held_()[4]; const Value l_123284 = c.fn->held_()[5]; const Value pull2_123288 = c.fn->held_()[6];  Value p_123291 = c[0]; Value t_123292 = c[1]; 
double s2_123293 = (num(t_123292) * 5.4);
{ double a2_123296 = ((2.0 - Jmod(s2_123293, 4.2)) - 4.2);
for (; (a2_123296 < (W9_123286 + 2.0)); (void)(a2_123296 = (a2_123296 + 4.2))) {
{
(void)({ const Value t302246 = p_123291; ({ const Value t302247[] = {Value(a2_123296), Value(G.FAR16_6683), Value(0.07), Value(0.62), TX(18833), Value(0.0)}; invoke(t302246, NM(61), SITE(204032), t302247, uint32_t(6)); }); });
(void)({ const Value t302248 = p_123291; ({ const Value t302249[] = {Value(a2_123296), Value((G.FAR16_6683 + 0.42)), Value(0.07), Value(0.1), TX(18764), Value(0.0)}; invoke(t302248, NM(61), SITE(204033), t302249, uint32_t(6)); }); });
}
} }

(void)({ const Value t302250 = p_123291; ({ const Value t302251[] = {Value((b0_123289 + (bed3_123285 / 2.0))), Value((bed3_123285 * 0.56)), Value(0.5), Value(0.07)}; invoke(t302250, NM(239), SITE(204034), t302251, uint32_t(4)); }); });

(void)({ const Value t302252 = p_123291; ({ const Value t302253[] = {Value(b0_123289), Value((0.5 + f23412(0.0, MISSING, t_123292))), Value(bed3_123285), Value(0.13), TX(1840), G.INK23_6677, Value(0.014)}; invoke(t302252, NM(61), SITE(204035), t302253, uint32_t(7)); }); });
(void)({ const Value t302254 = p_123291; ({ const Value t302255[] = {Value(b0_123289), Value((0.55 + f23412(0.0, MISSING, t_123292))), Value(0.07), Value(0.1), TX(6104), Value(0.0)}; invoke(t302254, NM(61), SITE(204036), t302255, uint32_t(6)); }); });
{ double a2_123303 = (b0_123289 + 0.3);
for (; (a2_123303 < X_123290); (void)(a2_123303 = (a2_123303 + 0.5))) {
(void)({ const Value t302257 = p_123291; ({ const Value t302258[] = {Value(a2_123303), Value((0.505 + f23412(0.0, MISSING, t_123292))), Value(0.25), Value(0.035), TX(18152), Value(0.0)}; invoke(t302257, NM(61), SITE(204037), t302258, uint32_t(6)); }); });
} }
for (Walk t302259(listed({Value((b0_123289 + (bed3_123285 * 0.36))), Value(((b0_123289 + (bed3_123285 * 0.36)) + 0.66))})); t302259.next();) { Value a2_123304 = t302259.now();
(void)f23413(a2_123304, 0.27, undefined, p_123291, s2_123293);
}
(void)({ const Value t302260 = p_123291; ({ const Value t302261[] = {Value((b0_123289 + (bed3_123285 / 2.0))), Value((0.63 + f23412(1.0, MISSING, t_123292))), Value(function(w23414, "", 1, {q2_123283}, 2))}; invoke(t302260, NM(664), SITE(204038), t302261, uint32_t(3)); }); });
for (Walk t302262(listed({Value(((b0_123289 + (bed3_123285 / 2.0)) - (num(l_123284) * 0.42))), Value(((b0_123289 + (bed3_123285 / 2.0)) + (num(l_123284) * 0.42)))})); t302262.next();) { Value a2_123306 = t302262.now();
(void)({ const Value t302263 = p_123291; ({ const Value t302264[] = {listed({listed({a2_123306, Value((0.63 + f23412(1.0, MISSING, t_123292)))}), listed({add(a2_123306, Value((less(a2_123306, Value((b0_123289 + (bed3_123285 / 2.0))), 0) ? (-0.15) : 0.15))), Value((0.6 + f23412(0.0, MISSING, t_123292)))})}), TX(18834), Value(0.03)}; invoke(t302263, NM(570), SITE(204039), t302264, uint32_t(3)); }); });
}
if (truthy(get(q2_123283, NM(2160), SITE(204040)))) {
(void)({ const Value t302265[] = {p_123291, t_123292, Value(((b0_123289 + (bed3_123285 / 2.0)) + (num(l_123284) * 0.3))), Value(1.35), Value(6.0), Value(0.5), Value(0.2), listed({Value(120.0), Value(124.0), Value(126.0)}), Value(0.3), Value((-1.2)), Value(0.7)}; call(G.smoke5_6556, undefined, t302265, uint32_t(11)); });
}
(void)({ const Value t302266 = p_123291; ({ const Value t302267[] = {Value((X_123290 + 1.9)), Value(2.1), Value(0.5), Value(0.07)}; invoke(t302266, NM(239), SITE(204041), t302267, uint32_t(4)); }); });
(void)({ const Value t302268 = p_123291; ({ const Value t302269[] = {listed({listed({Value((X_123290 - 0.05)), Value((0.56 + f23412(0.0, MISSING, t_123292)))}), listed({Value((X_123290 + 0.55)), Value(0.52)})}), TX(5931), Value(0.07)}; invoke(t302268, NM(570), SITE(204042), t302269, uint32_t(3)); }); });
(void)({ const Value t302270 = p_123291; ({ const Value t302271[] = {Value((X_123290 + 0.45)), Value(f23412(5.0, MISSING, t_123292)), Value(function(w23415, "", 1, {pull2_123288, t_123292, q2_123283, p_123291, Value(s2_123293)}, 2))}; invoke(t302270, NM(664), SITE(204043), t302271, uint32_t(3)); }); });
return undefined;
}
// over 193009
Value w23436(const Call& c) { (void)c;     Value p_123361 = c[0]; 
return ({ const Value t302459 = p_123361; ({ const Value t302460[] = {Value(3.7), Value(2.44), Value(0.45), listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.8)}; invoke(t302459, NM(524), SITE(204122), t302460, uint32_t(5)); }); });
}
// h3 193070
Value w23459(const Call& c) { Globals& G = *now_; (void)c;     Value s2_123408 = c[0]; 
return ({ const Value t302568 = ({ const Value t302565[] = {({ const Value t302566[] = {Value(toStr(({ const Value t302567 = s2_123408; !t302567.none() ? t302567 : TX(2); })))}; call(G.inUnits_6739, undefined, t302566, uint32_t(1)); })}; call(G.perGal_6740, undefined, t302565, uint32_t(1)); }); ({ const Value t302569[] = {regex(TX(14134), "g"), Value(function(w23460, "", 1, {}, 2))}; invoke(t302568, NM(1659), SITE(204220), t302569, uint32_t(2)); }); });
}
// function 193585
Value w23543(const Call& c) { (void)c;     Value c2_123561 = c[0]; 
return Value(!truthy(get(c2_123561, NM(2160), SITE(205135))));
}
// mineNow 194083
Value w23709(const Call& c) { Globals& G = *now_; (void)c;      
if (((less(get(G.S43_6782, NM(495), SITE(206241)), Value(0.0), 0) && !truthy(get(G.S43_6782, NM(680), SITE(206242)))) && !truthy(({ const Value t304501 = call(G.built2_6761, undefined, nullptr, uint32_t(0)); ({ const Value t304502[] = {Value(function(w23710, "", 1, {}, 2))}; invoke(t304501, NM(73), SITE(206243), t304502, uint32_t(1)); }); })))) {
(void)({ Value t304505 = G.S43_6782; ({ const double t304504 = Jmax(0.0, num(({ const Value t304503[] = {get(G.S43_6782, NM(495), SITE(206244))}; call(G.bodyOf_127, undefined, t304503, uint32_t(1)); }))); set(t304505, NM(495), Value(t304504), SITE(206245)); t304504; }); });
}
(void)call(G.dress8_6798, undefined, nullptr, uint32_t(0));
return get(G.S43_6782, NM(495), SITE(206246));
}
// owe 194899
Value w23770(const Call& c) { Globals& G = *now_; (void)c;     Value b_124001 = c[0]; 
(void)(G.owed_6859 = b_124001);
(void)({ const Value t305033[] = {Value(function(w23771, "", 0, {}, 2)), Value(80.0)}; call(global(NM(223), SITE(206727)), undefined, t305033, uint32_t(2)); });
return undefined;
}
// function 195525
Value w23882(const Call& c) { (void)c;   const Value e_124093 = c.fn->held_()[0];   
return ({ const Value t305592 = get(e_124093, NM(18), SITE(207270)); ({ const Value t305593[] = {TX(767)}; invoke(t305592, NM(2592), SITE(207271), t305593, uint32_t(1)); }); });
}
// function 196049
Value w24008(const Call& c) { Globals& G = *now_; (void)c;     const Value t306366 = listOf(c[0]); Value k_124298 = element(t306366, 0.0); Value n3_124299 = element(t306366, 1.0); 
return glue({TX(19690), k_124298, TX(5154), (equal(G.asking_7045, k_124298) ? TX(2612) : TX(2)), TX(14158), n3_124299, TX(17600), (equal(G.asking_7045, k_124298) ? TX(19691) : ({ const Value t306369 = ({ const Value t306367 = G.pad2_7170; ({ const Value t306368[] = {element(get(G.pad2_7170, NM(16), SITE(207972)), k_124298)}; invoke(t306367, NM(91), SITE(207973), t306368, uint32_t(1)); }); }); truthy(t306369) ? t306369 : TX(14360); })), TX(19009)});
}
// function 196079
Value w24013(const Call& c) { Globals& G = *now_; (void)c;     Value e_124306 = c[0]; 
(void)(G.tagged_7065 = null);
Value b_124307 = ({ Value t306403; t306403 = ({ const Value t306404 = get(e_124306, NM(3885), SITE(208002)); const Value t306405 = get(t306404, NM(2613), SITE(208003)); if (t306405.none()) goto L306402; ({ const Value t306406[] = {TX(19232)}; call(t306405, t306404, t306406, uint32_t(1)); }); }); L306402: t306403; });
(void)call(G.untag_7067, undefined, nullptr, uint32_t(0));
if (truthy(({ const Value t306407 = b_124307; !truthy(t306407) ? t306407 : Value(!G.passing_6853); }))) {
(void)(G.tagT_7064 = ({ const Value t306408[] = {Value(function(w24014, "", 0, {b_124307, e_124306}, 2)), Value(380.0)}; call(global(NM(223), SITE(208004)), undefined, t306408, uint32_t(2)); }));
}
return undefined;
}
// function 196866
Value w24153(const Call& c) { (void)c;     Value l_124446 = c[0]; Value n3_124447 = c[1]; 
return listed({n3_124447, get(l_124446, NM(91), SITE(208674))});
}
// function 197315
Value w24232(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t307565[] = {Value(false)}; call(G.horn2_6908, undefined, t307565, uint32_t(1)); });
}
// speed 198475
Value w24314(const Call& c) { Globals& G = *now_; (void)c;     Value v_124632 = c[0]; 
return glue({({ const Value t307989 = G.U_21; ({ const Value t307990[] = {v_124632, Value(1.0)}; invoke(t307989, NM(296), SITE(209363), t307990, uint32_t(2)); }); }), TX(67), get(G.U_21, NM(126), SITE(209364))});
}
void endOf61() {}
extern const Place PLACES61[] = {{(const void*)f11, "leafwork.js:18 sweep2"},
{(const void*)f73, "loads.js:46 V5"},
{(const void*)f168, "carforms.js:389 cast"},
{(const void*)f224, "carpipes.js:20 pipesOf"},
{(const void*)w225, "carpipes.js:23 function"},
{(const void*)w296, "carart.js:1462 function"},
{(const void*)f435, "shadows.js:27 out10"},
{(const void*)w471, "mould.js:40 fillText"},
{(const void*)w513, "germanykit.js:64 function"},
{(const void*)f616, "window.js:20 ink2"},
{(const void*)f762, "road.js:42 joints"},
{(const void*)f902, "roadlife.js:24 sketch"}, {(const void*)w902, "roadlife.js:24 sketch"},
{(const void*)f919, "lampmap.js:16 at19"},
{(const void*)w1007, "figure.js:211 skis"},
{(const void*)w1030, "figure.js:212 basket"},
{(const void*)w1190, "stationroom.js:15 function"},
{(const void*)f1250, "roadstop.js:33 H7"},
{(const void*)w1353, "stationlocal.js:58 function"},
{(const void*)w1365, "stationlocal.js:62 function"},
{(const void*)w1372, "stationlocal.js:65 function"},
{(const void*)w1520, "stationlocal.js:161 function"},
{(const void*)w1634, "stationwild.js:55 function"},
{(const void*)g1666, "stationwild.js:62 function"}, {(const void*)w1666, "stationwild.js:62 function"},
{(const void*)w1960, "africabeasts.js:109 function"},
{(const void*)f1987, "leaf.js:6 retire"},
{(const void*)f2041, "drift.js:9 drift"},
{(const void*)f2114, "groundwork.js:14 fill"},
{(const void*)f2216, "roadpaint.js:88 grass4"}, {(const void*)w2216, "roadpaint.js:88 grass4"},
{(const void*)w2245, "light.js:111 function"},
{(const void*)w2344, "roadview.js:432 function"},
{(const void*)f2375, "roadview.js:493 homes"},
{(const void*)f2391, "roadview.js:522 riverOf"},
{(const void*)w2418, "roadview.js:571 function"},
{(const void*)f2457, "roadview.js:635 shade10"}, {(const void*)w2457, "roadview.js:635 shade10"},
{(const void*)f2465, "roadview.js:655 stroll2"}, {(const void*)w2465, "roadview.js:655 stroll2"},
{(const void*)w2692, "roadview.js:721 tracks"},
{(const void*)w2714, "roadview.js:916 function"},
{(const void*)w2735, "roadview.js:955 function"},
{(const void*)f2773, "tow.js:8 joint2"},
{(const void*)f2868, "nevadaland.js:70 dumps"},
{(const void*)w3090, "africamarket.js:90 function"},
{(const void*)w3123, "asiaview.js:162 function"},
{(const void*)f3222, "asiaplaces.js:135 citystreet"},
{(const void*)f3233, "africaplaces.js:41 R6"},
{(const void*)f3243, "africaplaces.js:61 over14"}, {(const void*)w3243, "africaplaces.js:61 over14"},
{(const void*)w3266, "africaplaces.js:108 function"},
{(const void*)w3272, "africaplaces.js:115 function"},
{(const void*)w3304, "floridaview.js:216 function"},
{(const void*)w3327, "floridaview.js:331 function"},
{(const void*)w3350, "floridaplaces.js:73 function"},
{(const void*)f3378, "floridaplaces.js:140 seacow"},
{(const void*)w3609, "mooncity.js:231 function"},
{(const void*)w3687, "moonlockview.js:108 tone"},
{(const void*)w3696, "moonlockview.js:127 function"},
{(const void*)f3701, "moonrest.js:12 lockhouse"}, {(const void*)w3701, "moonrest.js:12 lockhouse"},
{(const void*)f3761, "dreamview.js:175 door5"},
{(const void*)f3773, "japankit.js:140 paddies2"},
{(const void*)f3853, "japantokyo.js:135 r4"},
{(const void*)f4106, "bridges.js:41 stream4"},
{(const void*)w4110, "bridges.js:46 function"},
{(const void*)f4206, "earth.js:114 face5"},
{(const void*)f4337, "shuto.js:9 wall6"},
{(const void*)w4407, "borewall.js:36 function"},
{(const void*)w4453, "sites.js:312 function"},
{(const void*)w4476, "sites.js:330 function"},
{(const void*)f4599, "form3.js:81 order"},
{(const void*)w4708, "form3.js:190 function"},
{(const void*)f4750, "houses.js:35 up6"},
{(const void*)f4871, "meet.js:93 on14"},
{(const void*)f4892, "meet.js:127 Q6"},
{(const void*)w4980, "wetland.js:24 function"},
{(const void*)f5022, "skin.js:18 sx"},
{(const void*)w5122, "solid.js:65 function"},
{(const void*)f5243, "solid.js:147 tube8"}, {(const void*)w5243, "solid.js:147 tube8"},
{(const void*)f5473, "stage.js:18 print"},
{(const void*)w5493, "board.js:61 function"},
{(const void*)w5567, "builder.js:76 function"},
{(const void*)w5743, "careerroad.js:56 function"},
{(const void*)w5816, "career.js:371 function"},
{(const void*)w5819, "career.js:384 function"},
{(const void*)f5853, "career.js:482 leftovers"},
{(const void*)w5872, "career.js:694 function"},
{(const void*)w5936, "career.js:851 function"},
{(const void*)w5952, "career.js:892 work"},
{(const void*)w6093, "shopcar.js:54 function"},
{(const void*)w6118, "shopunder.js:19 function"},
{(const void*)w6186, "shopollie.js:73 function"},
{(const void*)w6400, "shopshed.js:171 at"},
{(const void*)w6402, "shopshed.js:173 function"},
{(const void*)w6481, "shopshed.js:263 function"},
{(const void*)f6561, "shopacts.js:27 pads"},
{(const void*)w6620, "shopacts.js:105 function"},
{(const void*)w6651, "shopacts.js:177 at"},
{(const void*)f6670, "shopdeal.js:8 rust"},
{(const void*)f6900, "main.js:651 hints"},
{(const void*)f6910, "main.js:772 ring6"},
{(const void*)f6914, "main.js:785 picture4"},
{(const void*)w7028, "draw.js:189 few"},
{(const void*)w7046, "draw.js:210 function"},
{(const void*)w7060, "draw.js:238 figure"},
{(const void*)w7061, "draw.js:238 function"},
{(const void*)w7175, "dials2.js:32 max"},
{(const void*)w7236, "dials2.js:194 function"},
{(const void*)w7258, "dials2.js:257 max"},
{(const void*)w7462, "dials.js:191 function"},
{(const void*)w7510, "dials.js:316 back"},
{(const void*)w7559, "dials.js:407 X"},
{(const void*)w7565, "dials.js:408 function"},
{(const void*)w7624, "dials.js:488 function"},
{(const void*)w7826, "report.js:24 event"},
{(const void*)w7842, "report.js:46 function"},
{(const void*)w7848, "beat.js:9 constructor"},
{(const void*)f7871, "ready.js:39 patch6"},
{(const void*)w7894, "roadshape.js:20 oursAt"},
{(const void*)w7925, "motion.js:86 road"},
{(const void*)w7932, "motion.js:105 soft"},
{(const void*)w7958, "paint.js:6 function"},
{(const void*)w8211, "traffic.js:280 nose"},
{(const void*)w8252, "traffic.js:355 back"},
{(const void*)w8312, "traffic.js:467 nose"},
{(const void*)w8329, "traffic.js:492 over"},
{(const void*)w8409, "traffic.js:633 first"},
{(const void*)w8480, "eight.js:168 rear"},
{(const void*)w8549, "bodylight.js:6 run"},
{(const void*)w8639, "carart.js:1426 function"},
{(const void*)w8743, "young.js:200 fit"},
{(const void*)w8776, "young.js:530 bonnet"},
{(const void*)w8785, "young.js:602 draw"},
{(const void*)w8876, "street.js:197 bonnet"},
{(const void*)w8880, "street.js:230 front"},
{(const void*)w9081, "cars2.js:189 function"},
{(const void*)w9168, "hoods.js:60 draw"},
{(const void*)w9198, "hoods.js:97 draw"},
{(const void*)w9272, "young.js:15 door"},
{(const void*)w9358, "blades.js:29 constructor"},
{(const void*)w9368, "blades.js:44 fit"},
{(const void*)w9395, "peoples.js:47 mark"},
{(const void*)w9475, "townside.js:49 function"},
{(const void*)w9514, "flow.js:20 constructor"},
{(const void*)w9639, "germanyview.js:126 schnucken"},
{(const void*)w9664, "germanchurches.js:40 draw"},
{(const void*)w9765, "pumproofs.js:39 function"},
{(const void*)w9905, "alpsview.js:102 fences"},
{(const void*)w10092, "germanyland.js:65 has"},
{(const void*)w10096, "germanyland.js:68 has"},
{(const void*)w10106, "germanyland.js:109 function"},
{(const void*)w10172, "germanylittles.js:28 quayanglers"},
{(const void*)w10198, "germanylittles.js:76 snackstand"},
{(const void*)w10226, "germanylittles.js:120 borderstone"},
{(const void*)w10318, "roadfine.js:77 clad2"},
{(const void*)w10419, "roadfast.js:55 function"},
{(const void*)w10436, "roadfast.js:77 function"},
{(const void*)w10458, "roadclose.js:46 other"},
{(const void*)w10543, "roadhand.js:13 function"},
{(const void*)w10545, "roadhand.js:15 lane"},
{(const void*)w10565, "roadhand.js:55 theirs"},
{(const void*)w10638, "roadpast.js:67 drop"},
{(const void*)w10805, "roadage.js:91 function"},
{(const void*)w10810, "roadage.js:99 function"},
{(const void*)w10910, "figure.js:49 lotus"},
{(const void*)w10989, "figure.js:129 overone"},
{(const void*)w11083, "roadside.js:53 cell"},
{(const void*)w11379, "stationrest.js:32 function"},
{(const void*)w11455, "stationplays.js:112 function"},
{(const void*)w11495, "stationlife.js:17 hx4"},
{(const void*)w11689, "stationlife.js:262 lounger"},
{(const void*)w11732, "stationlife.js:267 tent"},
{(const void*)w11749, "roadsky.js:74 biplane"},
{(const void*)w11765, "roadherd.js:17 spot"},
{(const void*)w11802, "shopwrecks.js:1 spud"},
{(const void*)w11831, "shopthings.js:1 extinguisher"},
{(const void*)w11872, "cloudpaint.js:19 fb"},
{(const void*)w11882, "cloudpaint.js:82 function"},
{(const void*)w12034, "wild.js:13 when"},
{(const void*)w12106, "wild.js:139 function"},
{(const void*)w12231, "shopthings.js:92 hoist"},
{(const void*)w12238, "shopthings.js:97 bottles"},
{(const void*)w12239, "shopthings.js:100 bench"},
{(const void*)w12272, "shopthings.js:130 head3"},
{(const void*)w12287, "shopthings.js:140 brick"},
{(const void*)w12389, "roaddust.js:43 burst"},
{(const void*)w12398, "roaddust.js:77 function"},
{(const void*)w12492, "roadview.js:85 one"},
{(const void*)w12525, "roadview.js:151 function"},
{(const void*)w12539, "roadview.js:166 function"},
{(const void*)w12589, "alpssights.js:65 function"},
{(const void*)w12828, "alps.js:79 room"},
{(const void*)w12890, "nevadaview.js:95 dusk2"},
{(const void*)w12892, "nevadaview.js:145 function"},
{(const void*)w12963, "nevadaview.js:278 vultures"},
{(const void*)w13037, "nevadaland.js:29 feather"},
{(const void*)w13060, "nevadaland.js:124 function"},
{(const void*)w13103, "nevadaregions.js:50 species"},
{(const void*)w13106, "nevadaregions.js:60 species"},
{(const void*)w13141, "nevadasights.js:10 hidden"},
{(const void*)w13144, "nevadasights.js:15 function"},
{(const void*)w13158, "nevadasights.js:29 speedrun"},
{(const void*)w13180, "nevadasights.js:51 function"},
{(const void*)w13233, "nevadasights.js:114 stonepier"},
{(const void*)f13250, "nevadasights.js:133 y"},
{(const void*)w13288, "nevadalittles.js:12 out5"},
{(const void*)w13334, "nevadalittles.js:68 muletrain"},
{(const void*)w13379, "nevadalittles.js:125 beachchairs"},
{(const void*)w13538, "africaplants.js:19 gum"},
{(const void*)w13599, "africalittles.js:4 some"},
{(const void*)w13665, "africalittles.js:65 function"},
{(const void*)w13698, "africalittles.js:97 devil"},
{(const void*)w13733, "africaview.js:33 function"},
{(const void*)w13784, "africaview.js:79 function"},
{(const void*)w13992, "asiaview.js:230 boat"},
{(const void*)w14034, "asiaview.js:330 bigmarket"},
{(const void*)f14097, "asiaview.js:461 mat5"}, {(const void*)w14097, "asiaview.js:461 mat5"},
{(const void*)w14109, "asiaplaces.js:15 treefern"},
{(const void*)w14111, "asiaplaces.js:16 function"},
{(const void*)w14159, "asiaplaces.js:187 glasshouses"},
{(const void*)w14502, "asia.js:32 th"},
{(const void*)w14506, "asia.js:34 id"},
{(const void*)w14518, "asia.js:69 species"},
{(const void*)w14707, "floridaview.js:284 armadillo"},
{(const void*)w14715, "floridaview.js:295 buoyqueue"},
{(const void*)w14717, "floridaview.js:297 gatorpond"},
{(const void*)w14752, "floridaplaces.js:38 pool3"},
{(const void*)f14795, "floridaplaces.js:179 r4"},
{(const void*)w14820, "floridaplaces.js:206 function"},
{(const void*)w15054, "moonstamp.js:5 mixc4"},
{(const void*)f15081, "moonstamp.js:58 r4"},
{(const void*)w15114, "moontown.js:16 tiles2"},
{(const void*)w15242, "mooncity.js:123 more"},
{(const void*)w15265, "mooncity.js:241 ground"},
{(const void*)w15341, "moonsights.js:15 printer"},
{(const void*)w15421, "dreamview.js:107 deepdish"},
{(const void*)w15508, "japankit.js:17 bare"},
{(const void*)w15526, "japankit.js:55 function"},
{(const void*)f15548, "japankit.js:96 go4"},
{(const void*)w15624, "japantokyo.js:190 pierAt"},
{(const void*)w15724, "japanplaces.js:76 function"},
{(const void*)w15763, "japanlittles.js:26 uni"},
{(const void*)w15784, "japanlittles.js:59 cats"},
{(const void*)w15795, "japanlittles.js:67 ricework"},
{(const void*)f15806, "japanlittles.js:79 one11"}, {(const void*)w15806, "japanlittles.js:79 one11"},
{(const void*)w15833, "japanlittles.js:104 buskers"},
{(const void*)w15855, "japanlittles.js:126 function"},
{(const void*)w15887, "japancars.js:35 room"},
{(const void*)w15921, "japan.js:6 ridge6"},
{(const void*)w16001, "stamps.js:15 breathe"},
{(const void*)w16038, "stamps.js:58 function"},
{(const void*)w16102, "sown.js:5 at"},
{(const void*)w16167, "roofs.js:122 family"},
{(const void*)f16181, "rails.js:14 about2"},
{(const void*)w16185, "rails.js:19 function"},
{(const void*)w16205, "rails.js:51 function"},
{(const void*)w16244, "sites.js:19 constructor"},
{(const void*)w16294, "sites.js:81 banyan"},
{(const void*)w16794, "form3.js:108 hips"},
{(const void*)w16824, "meet.js:1 lights"},
{(const void*)w16863, "storypeople.js:5 dim13"},
{(const void*)w16878, "meet.js:76 boards10"},
{(const void*)w16907, "scene.js:11 outer"},
{(const void*)w16923, "scene.js:43 toFro3"},
{(const void*)w16997, "scene.js:171 woods"},
{(const void*)w17101, "scene.js:262 seaOf"},
{(const void*)w17110, "scene.js:270 structures"},
{(const void*)f17115, "scene.js:277 q42"},
{(const void*)w17265, "scene.js:468 function"},
{(const void*)w17272, "scene.js:480 function"},
{(const void*)w17341, "skin.js:6 soft8"},
{(const void*)w17355, "solid.js:168 turnOf3"},
{(const void*)w17361, "out.js:6 function"},
{(const void*)w17362, "out.js:6 dot3"},
{(const void*)w17566, "folk.js:26 throws"},
{(const void*)w17573, "yard.js:18 beam"},
{(const void*)w17595, "rubber.js:7 constructor"},
{(const void*)w17627, "others.js:50 function"},
{(const void*)w17653, "fall.js:35 ball"},
{(const void*)w17660, "rear.js:6 slim3"},
{(const void*)w17694, "view.js:18 snowy"},
{(const void*)w17695, "view.js:18 function"},
{(const void*)f17760, "view.js:99 all6"},
{(const void*)w17856, "glass.js:7 ease8"},
{(const void*)w17920, "scene.js:87 function"},
{(const void*)w17937, "scene.js:133 crossed"},
{(const void*)w17941, "scene.js:137 phone"},
{(const void*)w17990, "scene.js:288 x0"},
{(const void*)w18138, "ride.js:5 able"},
{(const void*)w18182, "strip.js:4 ease12"},
{(const void*)w18249, "order.js:15 function"},
{(const void*)w18314, "garage.js:66 function"},
{(const void*)w18351, "together.js:10 function"},
{(const void*)w18439, "rivals.js:63 constructor"},
{(const void*)f18520, "evening.js:74 say6"},
{(const void*)w18575, "crowd.js:202 moods"},
{(const void*)w18739, "surroundlife.js:107 function"},
{(const void*)w18769, "surroundlife.js:138 function"},
{(const void*)w18780, "surroundlife.js:151 function"},
{(const void*)w18798, "surroundlife.js:169 function"},
{(const void*)w18817, "surroundlife.js:190 function"},
{(const void*)w18846, "surroundlife.js:208 function"},
{(const void*)w18869, "surround.js:6 up4"},
{(const void*)w18894, "surround.js:59 function"},
{(const void*)w18966, "surround.js:135 function"},
{(const void*)w19075, "surround.js:262 function"},
{(const void*)w19132, "station.js:107 C8"},
{(const void*)w19210, "radio.js:19 mix14"},
{(const void*)w19325, "announcer.js:110 reply"},
{(const void*)w19424, "venue.js:27 wander"},
{(const void*)w19452, "venue.js:66 grade"},
{(const void*)w19483, "venue.js:119 function"},
{(const void*)w19547, "board.js:11 LEN"},
{(const void*)w19572, "board.js:98 step"},
{(const void*)f19602, "roaddock.js:56 to2"},
{(const void*)w19747, "tour.js:57 end2"},
{(const void*)w19774, "tour.js:99 cut"},
{(const void*)w19938, "hello.js:54 read"},
{(const void*)w20327, "story.js:427 none"},
{(const void*)w20473, "career.js:240 function"},
{(const void*)w20527, "career.js:341 landOf3"},
{(const void*)w20566, "career.js:464 quick"},
{(const void*)w20595, "career.js:492 function"},
{(const void*)w20713, "career.js:593 function"},
{(const void*)w20738, "career.js:626 no"},
{(const void*)w20982, "career.js:1072 lands"},
{(const void*)w20992, "career.js:1075 after"},
{(const void*)w21090, "shoprudy.js:63 function"},
{(const void*)w21091, "shoprudy.js:63 function"},
{(const void*)w21107, "shoprudy.js:70 function"},
{(const void*)w21141, "shopcar.js:35 function"},
{(const void*)w21369, "shopollie.js:182 function"},
{(const void*)w21407, "shophome.js:1 STORIES"},
{(const void*)w21472, "shopdrive.js:67 function"},
{(const void*)w21493, "shophome.js:26 boiler"},
{(const void*)w21562, "shophome.js:122 talk"},
{(const void*)w21606, "shophome.js:144 function"},
{(const void*)w21638, "shopshed.js:52 function"},
{(const void*)w21674, "shopshed.js:83 function"},
{(const void*)w21689, "shopshed.js:101 function"},
{(const void*)w21709, "shopshed.js:114 fell"},
{(const void*)w21860, "shoplife.js:38 function"},
{(const void*)w21914, "shoplife.js:57 function"},
{(const void*)w21931, "shopvoice.js:46 function"},
{(const void*)w21940, "shopvoice.js:68 function"},
{(const void*)w22090, "shop.js:112 function"},
{(const void*)w22145, "shopdeal.js:16 marks4"},
{(const void*)w22163, "shopdeal.js:47 function"},
{(const void*)w22172, "shopdeal.js:54 function"},
{(const void*)w22225, "shopbig.js:65 play"},
{(const void*)f22287, "firstplaces.js:48 hem"},
{(const void*)w22297, "firstplaces.js:73 function"},
{(const void*)w22299, "firstplaces.js:76 light"},
{(const void*)w22312, "firstplaces.js:101 place7"},
{(const void*)w22322, "firstplaces.js:117 posts"},
{(const void*)w22395, "firstevening.js:77 turning"},
{(const void*)w22402, "firstevening.js:93 canvas"},
{(const void*)w22441, "firstevening.js:169 function"},
{(const void*)f22448, "firstevening.js:175 land2"},
{(const void*)f22476, "firstevening.js:190 bar4"},
{(const void*)w22492, "tin.js:43 busy"},
{(const void*)w22639, "weekcard.js:91 live"},
{(const void*)w22682, "weekcard.js:120 live"},
{(const void*)w22768, "weekcard.js:178 back"},
{(const void*)w22826, "storyart.js:20 grass2"},
{(const void*)w22935, "storyart.js:102 function"},
{(const void*)w22944, "storyart.js:107 back"},
{(const void*)w22975, "storyart.js:123 back"},
{(const void*)w23020, "storyart.js:143 back"},
{(const void*)w23060, "storyart.js:174 function"},
{(const void*)w23233, "storyart.js:247 function"},
{(const void*)w23264, "storyview.js:43 function"},
{(const void*)w23313, "roadpages.js:42 function"},
{(const void*)w23334, "roadcards.js:29 steeple"},
{(const void*)w23356, "roadcards.js:51 line8"},
{(const void*)w23411, "roadcards.js:86 live"},
{(const void*)w23436, "roadcards.js:107 over"},
{(const void*)w23459, "careerview.js:14 h3"},
{(const void*)w23543, "careerview.js:157 function"},
{(const void*)w23709, "main.js:58 mineNow"},
{(const void*)w23770, "main.js:239 owe"},
{(const void*)w23882, "main.js:320 function"},
{(const void*)w24008, "main.js:449 function"},
{(const void*)w24013, "main.js:456 function"},
{(const void*)w24153, "main.js:558 function"},
{(const void*)w24232, "main.js:633 function"},
{(const void*)w24314, "main.js:830 speed"},
{(const void*)endOf61, nullptr}};
extern const size_t PLACED61 = sizeof PLACES61 / sizeof(Place);
