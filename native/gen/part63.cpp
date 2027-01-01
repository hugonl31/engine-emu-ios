#include "game.hpp"
// rear 12092
Value w111(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_9360 = c.fn->held_()[0]; const Value low9_9364 = c.fn->held_()[1]; const Value s2_9361 = c.fn->held_()[2];  Value P15_9366 = c[0]; 
for (Walk t1263(get(q2_9360, NM(174), SITE(597))); t1263.next();) { Value t_9367 = t1263.now();
(void)({ const Value t1264 = P15_9366; ({ Arr* t1265 = array(1); spread(t1265, t_9367); const Value t1265r = invoke(t1264, NM(150), SITE(598), t1265->a, uint32_t(t1265->n)); keep(t1265); t1265r; }); });
}
if (truthy(element(get(q2_9360, NM(174), SITE(599)), 0.0))) {
(void)({ const Value t1266[] = {P15_9366, Value(({ Value t1267 = element(element(get(q2_9360, NM(174), SITE(600)), 0.0), 0.0); (num(t1267) - (num(element(element(get(q2_9360, NM(174), SITE(601)), 0.0), 2.0)) * 0.3)); })), ({ const Value t1268 = get(q2_9360, NM(175), SITE(602)); !t1268.none() ? t1268 : Value((num(low9_9364) - 8.0)); }), ({ const Value t1269 = get(q2_9360, NM(176), SITE(603)); !t1269.none() ? t1269 : Value(12.0); })}; call(G.below_459, undefined, t1266, uint32_t(4)); });
}
if (truthy(get(q2_9360, NM(173), SITE(604)))) {
(void)({ Arr* t1270 = array(4); t1270->push(P15_9366); spread(t1270, ({ const Value t1271 = get(q2_9360, NM(173), SITE(605)); ({ const Value t1272[] = {Value(0.0), Value(4.0)}; invoke(t1271, NM(74), SITE(606), t1272, uint32_t(2)); }); })); t1270->push(Value(true)); t1270->push(element(get(q2_9360, NM(173), SITE(607)), 4.0)); const Value t1270r = call(G.bigear_490, undefined, t1270->a, uint32_t(t1270->n)); keep(t1270); t1270r; });
}
(void)({ Value t1274; t1274 = ({ const Value t1275 = q2_9360; const Value t1276 = get(t1275, NM(177), SITE(608)); if (t1276.none()) goto L1273; ({ const Value t1277[] = {P15_9366, Value(1.0)}; call(t1276, t1275, t1277, uint32_t(2)); }); }); L1273: t1274; });
(void)({ const Value t1278 = P15_9366; ({ const Value t1279[] = {({ const Value t1280[] = {s2_9361}; call(G.shell_450, undefined, t1280, uint32_t(1)); }), get(q2_9360, NM(178), SITE(609))}; invoke(t1278, NM(116), SITE(610), t1279, uint32_t(2)); }); });
(void)({ const Value t1281[] = {P15_9366, ({ const Value t1282[] = {s2_9361}; call(G.shell_450, undefined, t1282, uint32_t(1)); }), Value(function(w112, "", 0, {q2_9360, P15_9366}, 2))}; call(G.inside3_452, undefined, t1281, uint32_t(3)); });
(void)f84(P15_9366, s2_9361, ({ const Value t1283 = get(q2_9360, NM(152), SITE(611)); !t1283.none() ? t1283 : Value(0.35); }));
(void)({ const Value t1284 = q2_9360; ({ const Value t1285[] = {P15_9366}; invoke(t1284, NM(158), SITE(612), t1285, uint32_t(1)); }); });
(void)({ const Value t1286 = P15_9366; ({ const Value t1287[] = {({ const Value t1288[] = {s2_9361}; call(G.shell_450, undefined, t1288, uint32_t(1)); }), Value(0.5), TX(123), Value(0.5)}; invoke(t1286, NM(117), SITE(613), t1287, uint32_t(4)); }); });
(void)({ Value t1290; t1290 = ({ const Value t1291 = q2_9360; const Value t1292 = get(t1291, NM(159), SITE(614)); if (t1292.none()) goto L1289; ({ const Value t1293[] = {P15_9366, Value(1.0)}; call(t1292, t1291, t1293, uint32_t(2)); }); }); L1289: t1290; });
return undefined;
}
// cast 19291
Value f168(Value list5_9709, double W9_9710, double H7_9711, double s2_9712, double x02_9713, Value high4_9714) { Globals& G = *now_; 
Value out10_9715 = listed({({ const Value t2221[] = {Value((W9_9710 * H7_9711))}; construct(global(NM(205), SITE(1014)), t2221, uint32_t(1)); }), ({ const Value t2222[] = {Value((W9_9710 * H7_9711))}; construct(global(NM(205), SITE(1015)), t2222, uint32_t(1)); }), null, null});
for (Walk t2223(list5_9709); t2223.next();) { Value f3_9716 = t2223.now();
{
if (equal(get(f3_9716, NM(83), SITE(1016)), TX(195))) {
{
(void)({ const Value t2224 = listed({get(f3_9716, NM(152), SITE(1017)), get(f3_9716, NM(214), SITE(1018))}); put(out10_9715, Value(3.0), t2224); t2224; });
continue;
}
}
if (!truthy(({ const Value t2225 = regex(TX(196), ""); ({ const Value t2226[] = {get(f3_9716, NM(83), SITE(1019))}; invoke(t2225, NM(72), SITE(1020), t2226, uint32_t(1)); }); }))) {
continue;
}
if (equal(get(f3_9716, NM(83), SITE(1021)), TX(197))) {
(void)({ const Value t2228 = out10_9715; const Value t2229 = Value(2.0); Value t2227 = element(t2228, t2229); if (!truthy(t2227)) { t2227 = ({ const Value t2230[] = {Value((W9_9710 * H7_9711))}; construct(global(NM(205), SITE(1022)), t2230, uint32_t(1)); }); put(t2228, t2229, t2227); } t2227; });
}
(void)f161(f3_9716, W9_9710, H7_9711, s2_9712, x02_9713, high4_9714, element(out10_9715, ({ Value t2231 = made(SHAPE(13), {Value(0.0), Value(1.0), Value(2.0)}); element(t2231, get(f3_9716, NM(83), SITE(1023))); })));
}
}
for (Walk t2232(list5_9709); t2232.next();) { Value f3_9717 = t2232.now();
if ((equal(get(f3_9717, NM(83), SITE(1024)), TX(198)) || equal(get(f3_9717, NM(83), SITE(1025)), TX(113)))) {
for (Walk t2233(get(f3_9717, NM(210), SITE(1026))); t2233.next();) { Value L5_9718 = t2233.now();
{
if (less(lengthOf(L5_9718, SITE(1027)), Value(2.0), 0)) {
continue;
}
Value at19_9719 = listed({Value(0.0)});
{ double n3_9732 = 1.0;
for (; ({ double t2235 = n3_9732; less(Value(t2235), lengthOf(L5_9718, SITE(1028)), 0); }); (n3_9732 = (n3_9732 + 1.0))) {
(void)({ const Value t2236 = at19_9719; ({ const Value t2237[] = {({ Value t2241 = element(at19_9719, (n3_9732 - 1.0)); add(t2241, Value(({ double t2240 = ({ Value t2238 = element(element(L5_9718, n3_9732), 0.0); (num(t2238) - num(element(element(L5_9718, (n3_9732 - 1.0)), 0.0))); }); Jhypot(t2240, ({ Value t2239 = element(element(L5_9718, n3_9732), 1.0); (num(t2239) - num(element(element(L5_9718, (n3_9732 - 1.0)), 1.0))); })); }))); })}; invoke(t2236, NM(2), SITE(1029), t2237, uint32_t(1)); }); });
} }
Value all6_9720 = ({ const Value t2242 = element(at19_9719, (num(lengthOf(at19_9719, SITE(1030))) - 1.0)); truthy(t2242) ? t2242 : Value(1.0); }); Value R6_9721 = ({ Value t2243 = get(f3_9717, NM(214), SITE(1031)); add(t2243, get(f3_9717, NM(211), SITE(1032))); }); Value lx2_9722 = ({ const Value t2244 = L5_9718; ({ const Value t2245[] = {Value(function(w169, "", 1, {}, 2))}; invoke(t2244, NM(16), SITE(1033), t2245, uint32_t(1)); }); }); Value ly2_9723 = ({ const Value t2246 = L5_9718; ({ const Value t2247[] = {Value(function(w170, "", 1, {}, 2))}; invoke(t2246, NM(16), SITE(1034), t2247, uint32_t(1)); }); }); double bx4_9724 = Jmax(0.0, (std::floor((((num(({ const Value t2248 = global(NM(14), SITE(1035)); ({ Arr* t2249 = array(1); spread(t2249, lx2_9722); const Value t2249r = invoke(t2248, NM(134), SITE(1036), t2249->a, uint32_t(t2249->n)); keep(t2249); t2249r; }); })) - num(R6_9721)) - x02_9713) * s2_9712)) - 1.0)); double by3_9725 = Jmax(0.0, (std::floor((((num(high4_9714) - num(({ const Value t2250 = global(NM(14), SITE(1037)); ({ Arr* t2251 = array(1); spread(t2251, ly2_9723); const Value t2251r = invoke(t2250, NM(130), SITE(1038), t2251->a, uint32_t(t2251->n)); keep(t2251); t2251r; }); }))) - num(R6_9721)) * s2_9712)) - 1.0)); double bw_9726 = (Jmin(W9_9710, (std::ceil(((num(add(({ const Value t2252 = global(NM(14), SITE(1039)); ({ Arr* t2253 = array(1); spread(t2253, lx2_9722); const Value t2253r = invoke(t2252, NM(130), SITE(1040), t2253->a, uint32_t(t2253->n)); keep(t2253); t2253r; }); }), R6_9721)) - x02_9713) * s2_9712)) + 2.0)) - bx4_9724); double bh_9727 = (Jmin(H7_9711, (std::ceil((num(add(Value((num(high4_9714) - num(({ const Value t2254 = global(NM(14), SITE(1041)); ({ Arr* t2255 = array(1); spread(t2255, ly2_9723); const Value t2255r = invoke(t2254, NM(134), SITE(1042), t2255->a, uint32_t(t2255->n)); keep(t2255); t2255r; }); })))), R6_9721)) * s2_9712)) + 2.0)) - by3_9725);
if (!((bw_9726 > 0.0) && (bh_9727 > 0.0))) {
continue;
}
Value DM_9728 = ({ const Value t2257 = ({ const Value t2256[] = {Value((bw_9726 * bh_9727))}; construct(global(NM(213), SITE(1043)), t2256, uint32_t(1)); }); ({ const Value t2258[] = {Value((-1.0))}; invoke(t2257, NM(204), SITE(1044), t2258, uint32_t(1)); }); }); Value DS_9729 = ({ const Value t2259[] = {Value((bw_9726 * bh_9727))}; construct(global(NM(217), SITE(1045)), t2259, uint32_t(1)); }); Value DU_9730 = ({ const Value t2260[] = {Value((bw_9726 * bh_9727))}; construct(global(NM(213), SITE(1046)), t2260, uint32_t(1)); });
{ double n3_9735 = 1.0;
for (; ({ double t2262 = n3_9735; less(Value(t2262), lengthOf(L5_9718, SITE(1047)), 0); }); (n3_9735 = (n3_9735 + 1.0))) {
{
const Value t2263 = listOf(element(L5_9718, (n3_9735 - 1.0))); Value a2_9736 = element(t2263, 0.0); Value b_9737 = element(t2263, 1.0); const Value t2264 = listOf(element(L5_9718, n3_9735)); Value c2_9738 = element(t2264, 0.0); Value d_9739 = element(t2264, 1.0); double ux_9740 = (num(c2_9738) - num(a2_9736)); double uy_9741 = (num(d_9739) - num(b_9737)); double l2_9742 = ((ux_9740 * ux_9740) + (uy_9741 * uy_9741));
if ((l2_9742 < 0.000001)) {
continue;
}
double X0_9743 = Jmax(0.0, std::floor((((Jmin(num(a2_9736), num(c2_9738)) - num(R6_9721)) - x02_9713) * s2_9712))); double X1_9744 = Jmin((W9_9710 - 1.0), std::ceil(((num(add(Value(Jmax(num(a2_9736), num(c2_9738))), R6_9721)) - x02_9713) * s2_9712))); double Y0_9745 = Jmax(0.0, std::floor((((num(high4_9714) - Jmax(num(b_9737), num(d_9739))) - num(R6_9721)) * s2_9712))); double Y1_9746 = Jmin((H7_9711 - 1.0), std::ceil((num(add(Value((num(high4_9714) - Jmin(num(b_9737), num(d_9739)))), R6_9721)) * s2_9712)));
{ double Y_9747 = Y0_9745;
for (; (Y_9747 <= Y1_9746); (Y_9747 = (Y_9747 + 1.0))) {
{ double X_9748 = X0_9743;
for (; (X_9748 <= X1_9744); (X_9748 = (X_9748 + 1.0))) {
{
double x_9749 = (x02_9713 + (X_9748 / s2_9712)); double y_9750 = (num(high4_9714) - (Y_9747 / s2_9712)); double t0_9751 = (({ double t2267 = ((x_9749 - num(a2_9736)) * ux_9740); (t2267 + ((y_9750 - num(b_9737)) * uy_9741)); }) / l2_9742); double t_9752 = ((t0_9751 < 0.0) ? 0.0 : ((t0_9751 > 1.0) ? 1.0 : t0_9751)); double dx_9753 = ((x_9749 - num(a2_9736)) - (ux_9740 * t_9752)); double dy_9754 = ((y_9750 - num(b_9737)) - (uy_9741 * t_9752)); double m3_9755 = ((dx_9753 * dx_9753) + (dy_9754 * dy_9754));
if ((m3_9755 > (num(R6_9721) * num(R6_9721)))) {
continue;
}
double o_9756 = (({ double t2268 = ((Y_9747 - by3_9725) * bw_9726); (t2268 + X_9748); }) - bx4_9724); Value q2_9757 = element(DM_9728, o_9756);
if ((less(q2_9757, Value(0.0), 3) && less(q2_9757, Value(m3_9755), 2))) {
continue;
}
bool past_9758 = (((t0_9751 < 0.0) && (n3_9735 == 1.0)) || ((t0_9751 > 1.0) && ({ double t2269 = n3_9735; (t2269 == (num(lengthOf(L5_9718, SITE(1048))) - 1.0)); })));
(void)({ const double t2270 = m3_9755; put(DM_9728, Value(o_9756), Value(t2270)); t2270; });
(void)({ const double t2271 = (past_9758 ? 0.0 : (((((dy_9754 * ux_9740) - (dx_9753 * uy_9741)) / std::sqrt(l2_9742)) < 0.0) ? 1.0 : (-1.0))); put(DS_9729, Value(o_9756), Value(t2271)); t2271; });
(void)({ const double t2272 = (num(add(element(at19_9719, (n3_9735 - 1.0)), Value((t_9752 * std::sqrt(l2_9742))))) / num(all6_9720)); put(DU_9730, Value(o_9756), Value(t2272)); t2272; });
}
} }
} }
}
} }
Value to2_9731 = element(out10_9715, (equal(get(f3_9717, NM(83), SITE(1049)), TX(198)) ? 0.0 : 1.0));
{ double k_9759 = 0.0;
for (; ({ double t2274 = k_9759; less(Value(t2274), lengthOf(DM_9728, SITE(1050)), 0); }); (k_9759 = (k_9759 + 1.0))) {
{
Value m3_9760 = element(DM_9728, k_9759); Value side8_9761 = element(DS_9729, k_9759); Value u_9762 = element(DU_9730, k_9759);
if ((less(m3_9760, Value(0.0), 0) || !truthy(side8_9761))) {
continue;
}
double o_9763 = (({ double t2275 = ((double(i32((k_9759 / bw_9726)) | i32(0.0)) + by3_9725) * W9_9710); (t2275 + Jmod(k_9759, bw_9726)); }) + bx4_9724); double e_9764 = (std::sqrt(num(m3_9760)) * num(side8_9761)); double on14_9765 = ({ double t2284 = ({ double t2281 = ({ Value t2279 = ({ const Value t2276[] = {Value(({ double t2277 = (e_9764 + (num(get(f3_9717, NM(211), SITE(1051))) / 2.0)); (t2277 / num(get(f3_9717, NM(211), SITE(1052)))); }))}; call(G.ease2_608, undefined, t2276, uint32_t(1)); }); (num(t2279) * (1.0 - num(({ const Value t2278[] = {Value((e_9764 / num(get(f3_9717, NM(214), SITE(1053)))))}; call(G.ease2_608, undefined, t2278, uint32_t(1)); })))); }); (t2281 * num((less(get(f3_9717, NM(60), SITE(1055)), Value(0.0), 1) ? ({ const Value t2280[] = {Value((num(u_9762) / num(get(f3_9717, NM(60), SITE(1054)))))}; call(G.ease2_608, undefined, t2280, uint32_t(1)); }) : Value(1.0)))); }); (t2284 * num((less(get(f3_9717, NM(129), SITE(1057)), Value(0.0), 1) ? ({ const Value t2282[] = {Value(({ double t2283 = (1.0 - num(u_9762)); (t2283 / num(get(f3_9717, NM(129), SITE(1056)))); }))}; call(G.ease2_608, undefined, t2282, uint32_t(1)); }) : Value(1.0)))); });
(void)({ const double t2286 = (1.0 - ({ double t2285 = (1.0 - num(element(to2_9731, o_9763))); (t2285 * (1.0 - (num(get(f3_9717, NM(152), SITE(1058))) * on14_9765))); })); put(to2_9731, Value(o_9763), Value(t2286)); t2286; });
}
} }
}
}
}
}
return out10_9715;
}
// function 24100
Value w310(const Call& c) { (void)c;     Value h4_10817 = c[0]; 
return ({ const Value t4362[] = {h4_10817, Value(16.0)}; call(global(NM(414), SITE(2426)), undefined, t4362, uint32_t(2)); });
}
// turned3 24681
Value f336(double x2_10978, double y2_10979, double r4_10980, Value L5_10981, Value ctx_10722, Value tone3_10740) { 
Value z_10982 = ({ const Value t5215 = ctx_10722; ({ const Value t5216[] = {Value(x2_10978), Value(y2_10979), Value(0.0), Value(x2_10978), Value(y2_10979), Value(r4_10980)}; invoke(t5215, NM(44), SITE(3094), t5216, uint32_t(6)); }); });
(void)({ const Value t5217 = L5_10981; ({ const Value t5218[] = {Value(function(w337, "", 1, {z_10982, tone3_10740}, 2))}; invoke(t5217, NM(21), SITE(3095), t5218, uint32_t(1)); }); });
return z_10982;
}
// grad 24784
Value f341(Value S44_11018, Value R6_11019, Value ctx_10722, Value tone3_10740) { 
Value g_11020 = ({ const Value t5279 = ctx_10722; ({ const Value t5280[] = {Value(0.0), R6_11019, Value(0.0), Value((-num(R6_11019)))}; invoke(t5279, NM(301), SITE(3141), t5280, uint32_t(4)); }); });
(void)({ const Value t5281 = S44_11018; ({ const Value t5282[] = {Value(function(w342, "", 2, {g_11020, S44_11018, tone3_10740}, 2))}; invoke(t5281, NM(21), SITE(3142), t5282, uint32_t(1)); }); });
return g_11020;
}
// lorry 24916
Value f346(bool deep4_11043, double l_11044, double turn8_11045, Value blur3_11046, Value ctx_10722, Value tone3_10740, Value base11_10750) { 

(void)({ const Value t5383 = base11_10750; set(ctx_10722, NM(30), t5383, SITE(3215)); t5383; });
(void)({ const Value t5384 = TX(430); set(ctx_10722, NM(289), t5384, SITE(3216)); t5384; });
(void)({ const double t5385 = (0.8 * l_11044); set(ctx_10722, NM(290), Value(t5385), SITE(3217)); t5385; });
Value C7_11049 = listed({TX(431), TX(432), TX(433), TX(434), TX(435)});
(void)f347(1.0, C7_11049, ctx_10722, turn8_11045, tone3_10740);
if (deep4_11043) {
{
(void)f347(0.88, listed({TX(362), TX(395), TX(421), TX(435)}), ctx_10722, turn8_11045, tone3_10740);
(void)f349(10.0, 0.68, 0.1, TX(404), MISSING, ctx_10722, tone3_10740, base11_10750, blur3_11046);
(void)f347(0.63, listed({TX(418), TX(419), TX(435)}), ctx_10722, turn8_11045, tone3_10740);
(void)f349(8.0, 0.5, 0.06, TX(436), MISSING, ctx_10722, tone3_10740, base11_10750, blur3_11046);
(void)f347(0.33, listed({TX(437), TX(435), TX(421)}), ctx_10722, turn8_11045, tone3_10740);
(void)f347(0.2, C7_11049, ctx_10722, turn8_11045, tone3_10740);
}
} else {
{
(void)f347(0.9, listed({TX(435), TX(438), TX(423), TX(439), TX(432)}), ctx_10722, turn8_11045, tone3_10740);
(void)f349(10.0, 0.7, 0.095, TX(362), MISSING, ctx_10722, tone3_10740, base11_10750, blur3_11046);
(void)f347(0.54, listed({TX(432), TX(435), TX(440)}), ctx_10722, turn8_11045, tone3_10740);
(void)f349(10.0, 0.42, 0.055, TX(441), 0.5, ctx_10722, tone3_10740, base11_10750, blur3_11046);
(void)f347(0.29, C7_11049, ctx_10722, turn8_11045, tone3_10740);
}
}
return undefined;
}
// metal_ 24960
Value f350(Value P15_10739) { 
return get(P15_10739, NM(68), SITE(3237));
}
// function 25264
Value w361(const Call& c) { (void)c;     Value t_11122 = c[0]; 
return ({ const Value t5707 = regex(TX(466), ""); ({ const Value t5708[] = {t_11122}; invoke(t5707, NM(72), SITE(3442), t5708, uint32_t(1)); }); });
}
// function 39505
Value w464(const Call& c) { (void)c;   const Value t_11813 = c.fn->held_()[0]; const Value o_11810 = c.fn->held_()[1]; const Value m3_11811 = c.fn->held_()[2]; const Value e_11812 = c.fn->held_()[3];  Value i_11814 = c[0]; 
return Value(({ double t6640 = ({ double t6638 = ({ double t6635 = Jpow((1.0 - num(t_11813)), 2.0); (t6635 * num(element(o_11810, i_11814))); }); (t6638 + ({ double t6637 = ({ double t6636 = (2.0 * num(t_11813)); (t6636 * (1.0 - num(t_11813))); }); (t6637 * num(element(m3_11811, i_11814))); })); }); (t6640 + ({ double t6639 = (num(t_11813) * num(t_11813)); (t6639 * num(element(e_11812, i_11814))); })); }));
}
// function 39978
Value w513(const Call& c) { (void)c;   const Value o_12173 = c.fn->held_()[0];  Value R6_12193 = c[0]; 
return Value((truthy(({ const Value t7311 = o_12173; ({ const Value t7312[] = {R6_12193}; invoke(t7311, NM(84), SITE(4544), t7312, uint32_t(1)); }); })) ? 1.0 : 0.0));
}
// owns 48612
Value f780(Value c2_13947, Value what_13948, Box* owners_13460, Box* seed2_13433, Box* REG_13436, Box* journeys9_13443, Box* JOURNEYS_13437) { Globals& G = *now_; 
return ({ const Value t10857 = ({ const Value t10853 = G.MANY3_1132; ({ const Value t10854[] = {what_13948}; invoke(t10853, NM(84), SITE(6776), t10854, uint32_t(1)); }); }); truthy(t10857) ? t10857 : Value(({ Value t10856 = ({ Value t10855 = get(c2_13947, NM(632), SITE(6777)); f778(t10855, f770(what_13948), owners_13460, seed2_13433, REG_13436, journeys9_13443, JOURNEYS_13437); }); equal(t10856, get(c2_13947, NM(495), SITE(6778))); })); });
}
// dot4 50247
Value f865(Value x_14535, Value y_14536, Value col_14537, double sx_14538, double sy_14539, Value c2_14479, double px3_14503) { 
(void)({ const Value t11947 = col_14537; set(c2_14479, NM(27), t11947, SITE(7666)); t11947; });
(void)({ const Value t11948 = c2_14479; ({ const Value t11949[] = {Value((num(x_14535) - ((sx_14538 * px3_14503) / 2.0))), Value((num(y_14536) - ((sy_14539 * px3_14503) / 2.0))), Value((sx_14538 * px3_14503)), Value((sy_14539 * px3_14503))}; invoke(t11948, NM(46), SITE(7667), t11949, uint32_t(4)); }); });
return undefined;
}
// bowl 57382
Value w981(const Call& c) { (void)c;   const Value area6_15333 = c.fn->held_()[0]; const Value x_15338 = c.fn->held_()[1]; const Value y_15339 = c.fn->held_()[2]; const Value tint4_15330 = c.fn->held_()[3];   
return ({ const Value t13952[] = {listed({listed({Value((num(x_15338) - 0.08)), add(y_15339, Value(0.03))}), listed({add(x_15338, Value(0.1)), add(y_15339, Value(0.03))}), listed({add(x_15338, Value(0.06)), Value((num(y_15339) - 0.05))}), listed({Value((num(x_15338) - 0.04)), Value((num(y_15339) - 0.05))})}), ({ const Value t13953[] = {TX(814)}; call(tint4_15330, undefined, t13953, uint32_t(1)); })}; call(area6_15333, undefined, t13952, uint32_t(2)); });
}
// paper 57455
Value w1001(const Call& c) { (void)c;   const Value x_15338 = c.fn->held_()[0]; const Value y_15339 = c.fn->held_()[1]; const Value tint4_15330 = c.fn->held_()[2]; const Value area6_15333 = c.fn->held_()[3];   
return ({ double t14037 = (num(x_15338) - 0.02); double t14038 = (num(y_15339) - 0.04); f963(Value(t14037), Value(t14038), 0.2, 0.26, ({ const Value t14036[] = {TX(833)}; call(tint4_15330, undefined, t14036, uint32_t(1)); }), undefined, area6_15333); });
}
// jack 57538
Value w1023(const Call& c) { (void)c;   const Value x_15338 = c.fn->held_()[0]; const Value y_15339 = c.fn->held_()[1]; const Value tint4_15330 = c.fn->held_()[2]; const Value line10_15331 = c.fn->held_()[3]; const Value c2_15327 = c.fn->held_()[4]; const Value w_15328 = c.fn->held_()[5];   
(void)({ Value t14123 = listed({listed({x_15338, y_15339}), listed({add(x_15338, Value(0.3)), Value(0.1)})}); f964(t14123, 0.03, ({ const Value t14122[] = {TX(859)}; call(tint4_15330, undefined, t14122, uint32_t(1)); }), line10_15331, c2_15327, w_15328); });
return undefined;
}
// function 59307
Value w1111(const Call& c) { (void)c;   const Value q2_15785 = c.fn->held_()[0];   
return get(q2_15785, NM(126), SITE(10553));
}
// ring 59638
Value w1116(const Call& c) { (void)c;   const bool fine2_15971 = truthy(c.fn->held_()[0]); const Value al_15968 = c.fn->held_()[1]; const double edge7_15972 = num(c.fn->held_()[2]); Box* c2_15958 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value o_15962 = c.fn->held_()[4]; const double lw_15969 = num(c.fn->held_()[5]);   
if (!fine2_15971) {
return undefined;
}
(void)({ Value t16653 = c2_15958->v; ({ const double t16652 = (num(al_15968) * edge7_15972); set(t16653, NM(30), Value(t16652), SITE(10582)); t16652; }); });
(void)({ Value t16656 = c2_15958->v; ({ const Value t16655 = ({ const Value t16654 = get(o_15962, NM(49), SITE(10583)); truthy(t16654) ? t16654 : TX(1017); }); set(t16656, NM(289), t16655, SITE(10584)); t16655; }); });
(void)({ const double t16657 = (lw_15969 * 2.0); set(c2_15958->v, NM(290), Value(t16657), SITE(10585)); t16657; });
(void)({ const Value t16658 = c2_15958->v; invoke(t16658, NM(291), SITE(10586), nullptr, uint32_t(0)); });
(void)({ const Value t16659 = al_15968; set(c2_15958->v, NM(30), t16659, SITE(10587)); t16659; });
return undefined;
}
// function 61680
Value w1187(const Call& c) { (void)c;   const Value r4_16525 = c.fn->held_()[0]; Box* e_16579 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value v_16580 = c[0]; 
return Value((num(v_16580) * (0.78 + (0.34 * num(({ const Value t18681[] = {Value(70.0), e_16579->v}; call(r4_16525, undefined, t18681, uint32_t(2)); }))))));
}
// function 62362
Value w1214(const Call& c) { (void)c;   const Value c2_16688 = c.fn->held_()[0];  const Value t18937 = listOf(c[0]); Value x_16740 = element(t18937, 0.0); Value u_16741 = element(t18937, 1.0); Value e_16742 = c[1]; 
return ({ const Value t18938 = c2_16688; const Value t18939 = element(t18938, (truthy(e_16742) ? TX(257) : TX(258))); ({ const Value t18940[] = {x_16740, u_16741}; call(t18939, t18938, t18940, uint32_t(2)); }); });
}
// near15 62442
Value f1223(Value X_16818, Value i_16795) { Globals& G = *now_; 
return ({ const Value t19052[] = {Value((num(X_16818) - num(get(i_16795, NM(103), SITE(12097)))))}; call(G.tarmac_2010, undefined, t19052, uint32_t(1)); });
}
Value w1223(const Call& c) { (void)c; const Value i_16795 = c.fn->held_()[0]; return Value(f1223(c[0], i_16795)); }
// function 63427
Value w1308(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_17200 = c.fn->held_()[0]; const Value X_17208 = c.fn->held_()[1]; const double T6_17205 = num(c.fn->held_()[2]); const Value Y_17209 = c.fn->held_()[3];  const Value t19914 = listOf(c[0]); Value a2_17232 = element(t19914, 0.0); Value b_17233 = element(t19914, 1.0); Value e_17234 = element(t19914, 2.0); Value f3_17235 = element(t19914, 3.0); Value deep4_17236 = element(t19914, 4.0); Value j_17237 = c[1]; 
if (less(deep4_17236, Value(2.0), 1)) {
return undefined;
}
{ double v_17238 = 0.0;
for (; (v_17238 < 5.0); (v_17238 = (v_17238 + 1.0))) {
{
double u_17239 = (0.25 + (0.75 * num(({ const Value t19916[] = {j_17237, Value(v_17238), Value(5.0)}; call(G.hash_268, undefined, t19916, uint32_t(3)); })))); double A3_17240 = ({ double t19920 = ({ double t19917 = (num(f3_17235) - num(b_17233)); std::atan2(t19917, (num(e_17234) - num(a2_17232))); }); (t19920 + ({ double t19919 = (truthy(double(i32(v_17238) & i32(1.0))) ? 1.0 : (-1.0)); (t19919 * (0.35 + (0.5 * num(({ const Value t19918[] = {j_17237, Value(v_17238), Value(6.0)}; call(G.hash_268, undefined, t19918, uint32_t(3)); }))))); })); }); double R6_17241 = (0.035 + (0.045 * num(({ const Value t19921[] = {j_17237, Value(v_17238), Value(7.0)}; call(G.hash_268, undefined, t19921, uint32_t(3)); })))); Value p_17242 = add(a2_17232, Value(((num(e_17234) - num(a2_17232)) * u_17239))); Value w2_17243 = add(b_17233, Value(((num(f3_17235) - num(b_17233)) * u_17239)));
(void)({ const Value t19922 = c2_17200; ({ const Value t19923[] = {add(X_17208, Value((num(p_17242) * T6_17205))), Value((num(Y_17209) - (num(w2_17243) * T6_17205)))}; invoke(t19922, NM(326), SITE(12681), t19923, uint32_t(2)); }); });
(void)({ const Value t19924 = c2_17200; ({ const Value t19925[] = {add(X_17208, Value((num(add(p_17242, Value((std::cos(A3_17240) * R6_17241)))) * T6_17205))), Value((num(Y_17209) - (num(add(w2_17243, Value((std::sin(A3_17240) * R6_17241)))) * T6_17205)))}; invoke(t19924, NM(276), SITE(12682), t19925, uint32_t(2)); }); });
}
} }
return undefined;
}
// function 63933
static Sleeper g1341(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_17371 = c[0]; 
const Value t20573 = listOf(({ const Value t20572[] = {S44_17371, listed({TX(1119), TX(1126), TX(53)}), Value(2.0)}; call(G.group2_2133, undefined, t20572, uint32_t(3)); })); Value a2_17372 = element(t20573, 0.0); Value b_17373 = element(t20573, 1.0);
(void)(co_await Each{({ const Value t20574 = S44_17371; ({ const Value t20575[] = {({ const Value t20576 = a2_17372; ({ const Value t20577[] = {add(get(S44_17371, NM(7), SITE(12979)), Value(0.5)), get(S44_17371, NM(493), SITE(12980))}; invoke(t20576, NM(1127), SITE(12981), t20577, uint32_t(2)); }); }), ({ const Value t20578 = b_17373; ({ const Value t20579[] = {Value((num(get(S44_17371, NM(7), SITE(12982))) - 0.5)), get(S44_17371, NM(493), SITE(12983))}; invoke(t20578, NM(1127), SITE(12984), t20579, uint32_t(2)); }); })}; invoke(t20574, NM(292), SITE(12985), t20575, uint32_t(2)); }); })});
(void)({ const double t20580 = (-1.0); set(a2_17372, NM(370), Value(t20580), SITE(12986)); t20580; });
(void)({ const double t20581 = 1.0; set(b_17373, NM(370), Value(t20581), SITE(12987)); t20581; });
(void)({ const Value t20582 = S44_17371; ({ const Value t20583[] = {TX(1386), Value((-20.0)), a2_17372}; invoke(t20582, NM(1113), SITE(12988), t20583, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t20584 = S44_17371; ({ const Value t20585[] = {({ const Value t20586 = a2_17372; ({ const Value t20587[] = {TX(1390), Value(1.0), made(SHAPE(181), {TX(1148)})}; invoke(t20586, NM(1131), SITE(12989), t20587, uint32_t(3)); }); }), ({ const Value t20588 = b_17373; ({ const Value t20589[] = {TX(1390), Value(1.0), made(SHAPE(181), {TX(1148)})}; invoke(t20588, NM(1131), SITE(12990), t20589, uint32_t(3)); }); })}; invoke(t20584, NM(292), SITE(12991), t20585, uint32_t(2)); }); })});
{ double i_17374 = 0.0;
for (; (i_17374 < 4.0); (i_17374 = (i_17374 + 1.0))) {
{
(void)(co_await Each{({ const Value t20591 = S44_17371; ({ const Value t20592[] = {({ const Value t20593 = a2_17372; ({ const Value t20594[] = {(truthy(double(i32(i_17374) & i32(1.0))) ? TX(1179) : TX(1121)), ({ const Value t20595 = S44_17371; ({ const Value t20596[] = {Value(3.0), Value(6.0)}; invoke(t20595, NM(126), SITE(12992), t20596, uint32_t(2)); }); }), made(SHAPE(181), {TX(1148)})}; invoke(t20593, NM(1131), SITE(12993), t20594, uint32_t(3)); }); }), ({ const Value t20597 = b_17373; ({ const Value t20598[] = {(truthy(double(i32(i_17374) & i32(1.0))) ? TX(1121) : TX(497)), ({ const Value t20599 = S44_17371; ({ const Value t20600[] = {Value(3.0), Value(6.0)}; invoke(t20599, NM(126), SITE(12994), t20600, uint32_t(2)); }); }), made(SHAPE(181), {TX(1148)})}; invoke(t20597, NM(1131), SITE(12995), t20598, uint32_t(3)); }); })}; invoke(t20591, NM(292), SITE(12996), t20592, uint32_t(2)); }); })});
if (truthy(({ const Value t20601 = S44_17371; ({ const Value t20602[] = {Value(0.4)}; invoke(t20601, NM(124), SITE(12997), t20602, uint32_t(1)); }); }))) {
(void)({ const Value t20603 = S44_17371; ({ const Value t20604[] = {TX(1180), Value((-20.0)), a2_17372}; invoke(t20603, NM(1113), SITE(12998), t20604, uint32_t(3)); }); });
}
}
} }
(void)(co_await Each{({ const Value t20605 = a2_17372; ({ const Value t20606[] = {TX(1121), Value(3.0), made(SHAPE(181), {TX(1148)})}; invoke(t20605, NM(1131), SITE(12999), t20606, uint32_t(3)); }); })});
(void)({ const Value t20607 = S44_17371; ({ const Value t20608[] = {TX(1391), Value((-20.0)), a2_17372}; invoke(t20607, NM(1113), SITE(13000), t20608, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t20609 = S44_17371; ({ const Value t20610[] = {({ const Value t20611 = a2_17372; ({ const Value t20612[] = {Value(1.0)}; invoke(t20611, NM(143), SITE(13001), t20612, uint32_t(1)); }); }), ({ const Value t20613 = b_17373; ({ const Value t20614[] = {Value((-1.0))}; invoke(t20613, NM(143), SITE(13002), t20614, uint32_t(1)); }); })}; invoke(t20609, NM(292), SITE(13003), t20610, uint32_t(2)); }); })});
co_return undefined;
}
Value w1341(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1341(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 64526
Value w1447(const Call& c) { (void)c;     Value a2_17588 = c[0]; 
return ({ const Value t21852 = a2_17588; ({ const Value t21853[] = {Value(1.0)}; invoke(t21852, NM(143), SITE(13864), t21853, uint32_t(1)); }); });
}
// function 65578
Value w1602(const Call& c) { (void)c;   const Value a2_17923 = c.fn->held_()[0];  Value q2_17928 = c[0]; 
return Value(!equal(q2_17928, a2_17923));
}
// function 65648
static Sleeper g1605(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_17938 = c[0]; 
Value v_17939 = (co_await Each{({ const Value t24299 = S44_17938; ({ const Value t24300[] = {made(SHAPE(318), {TX(1561)})}; invoke(t24299, NM(1137), SITE(15516), t24300, uint32_t(1)); }); })});
if (!truthy(v_17939)) {
co_return undefined;
}
Value a2_17940 = ({ const Value t24301 = v_17939; ({ const Value t24302[] = {({ const Value t24303 = S44_17938; ({ const Value t24304[] = {TX(1165), TX(1119), TX(1590)}; invoke(t24303, NM(1128), SITE(15517), t24304, uint32_t(3)); }); })}; invoke(t24301, NM(143), SITE(15518), t24302, uint32_t(1)); }); });
(void)({ const double t24305 = 0.0; set(a2_17940, NM(896), Value(t24305), SITE(15519)); t24305; });
(void)(co_await Each{({ const Value t24306 = a2_17940; ({ const Value t24307[] = {add(get(v_17939, NM(158), SITE(15520)), Value(0.5)), get(v_17939, NM(271), SITE(15521))}; invoke(t24306, NM(1127), SITE(15522), t24307, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t24308 = a2_17940; ({ const Value t24309[] = {TX(530), Value(13.0), made(SHAPE(298), {TX(1535), Value((-1.0))})}; invoke(t24308, NM(1131), SITE(15523), t24309, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t24310 = a2_17940; ({ const Value t24311[] = {TX(499), Value(1.6), made(SHAPE(272), {Value(1.0)})}; invoke(t24310, NM(1131), SITE(15524), t24311, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t24312 = a2_17940; ({ const Value t24313[] = {TX(499), Value(1.4), made(SHAPE(272), {Value((-1.0))})}; invoke(t24312, NM(1131), SITE(15525), t24313, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t24314 = v_17939; ({ const Value t24315[] = {a2_17940}; invoke(t24314, NM(1138), SITE(15526), t24315, uint32_t(1)); }); })});
(void)({ const Value t24316 = v_17939; invoke(t24316, NM(1139), SITE(15527), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t24317 = S44_17938; ({ const Value t24318[] = {Value(1.0)}; invoke(t24317, NM(1069), SITE(15528), t24318, uint32_t(1)); }); })});
(void)({ const Value t24319 = v_17939; invoke(t24319, NM(1161), SITE(15529), nullptr, uint32_t(0)); });
Value b_17941 = ({ const Value t24320 = S44_17938; ({ const Value t24321[] = {TX(1363), TX(78)}; invoke(t24320, NM(1129), SITE(15530), t24321, uint32_t(2)); }); });
(void)({ const Value t24322 = S44_17938; ({ const Value t24323[] = {TX(1506), Value((-8.0)), b_17941}; invoke(t24322, NM(1113), SITE(15531), t24323, uint32_t(3)); }); });
(void)({ const Value t24324 = TX(1077); set(b_17941, NM(84), t24324, SITE(15532)); t24324; });
(void)(co_await Each{({ const Value t24325 = b_17941; ({ const Value t24326[] = {add(({ const Value t24327[] = {S44_17938}; call(G.door_2135, undefined, t24327, uint32_t(1)); }), Value(6.0)), get(G.Z_2151, NM(1162), SITE(15533)), made(SHAPE(281), {Value(true)})}; invoke(t24325, NM(1127), SITE(15534), t24326, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t24328 = b_17941; ({ const Value t24329[] = {TX(1379), Value(3.4)}; invoke(t24328, NM(1131), SITE(15535), t24329, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t24330 = b_17941; ({ const Value t24331[] = {TX(1494), Value(3.0)}; invoke(t24330, NM(1131), SITE(15536), t24331, uint32_t(2)); }); })});
if (truthy(({ const Value t24332 = S44_17938; ({ const Value t24333[] = {Value(0.5)}; invoke(t24332, NM(124), SITE(15537), t24333, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t24334 = b_17941; ({ const Value t24335[] = {TX(1376), Value(4.0), made(SHAPE(181), {TX(1139)})}; invoke(t24334, NM(1131), SITE(15538), t24335, uint32_t(3)); }); })});
Value c2_17942 = (co_await Each{({ const Value t24336[] = {S44_17938, Value((num(({ const Value t24337[] = {S44_17938}; call(G.door_2135, undefined, t24337, uint32_t(1)); })) - 4.0)), Value(true)}; call(G.police_7488, undefined, t24336, uint32_t(3)); })});
if (truthy(c2_17942)) {
{
(void)({ const double t24338 = (-1.0); set(b_17941, NM(370), Value(t24338), SITE(15539)); t24338; });
(void)(co_await Each{({ const Value t24339 = b_17941; ({ const Value t24340[] = {TX(925), Value(3.0), made(SHAPE(272), {Value(1.0)})}; invoke(t24339, NM(1131), SITE(15540), t24340, uint32_t(3)); }); })});
(void)({ const Value t24341 = S44_17938; ({ const Value t24342[] = {TX(1185), Value((-10.0)), c2_17942}; invoke(t24341, NM(1113), SITE(15541), t24342, uint32_t(3)); }); });
(void)({ const Value t24343 = c2_17942; invoke(t24343, NM(1161), SITE(15542), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t24344 = b_17941; ({ const Value t24345[] = {TX(1261), Value(2.0)}; invoke(t24344, NM(1131), SITE(15543), t24345, uint32_t(2)); }); })});
}
}
}
}
(void)(co_await Each{({ const Value t24346 = b_17941; invoke(t24346, NM(715), SITE(15544), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w1605(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1605(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66724
static Sleeper g1729(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S44_18241 = c.fn->held_()[0]; const Value o_18245 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t26535 = S44_18241; ({ const Value t26536[] = {Value(9.0)}; invoke(t26535, NM(1069), SITE(16994), t26536, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t26537 = o_18245; ({ const Value t26538[] = {Value((num(get(S44_18241, NM(7), SITE(16995))) - 1.2)), get(S44_18241, NM(493), SITE(16996))}; invoke(t26537, NM(1127), SITE(16997), t26538, uint32_t(2)); }); })});
(void)({ const double t26539 = 1.0; set(o_18245, NM(370), Value(t26539), SITE(16998)); t26539; });
(void)(co_await Each{({ const Value t26540 = o_18245; ({ const Value t26541[] = {TX(1209), Value(5.0)}; invoke(t26540, NM(1131), SITE(16999), t26541, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26542 = o_18245; ({ const Value t26543[] = {TX(1261), Value(2.0)}; invoke(t26542, NM(1131), SITE(17000), t26543, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26544 = o_18245; ({ const Value t26545[] = {Value((-1.0))}; invoke(t26544, NM(143), SITE(17001), t26545, uint32_t(1)); }); })});
co_return undefined;
}
Value w1729(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1729(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66858
Value w1740(const Call& c) { (void)c;     Value a2_18281 = c[0]; 
return ({ const Value t26800 = a2_18281; ({ const Value t26801[] = {Value((-1.0))}; invoke(t26800, NM(143), SITE(17181), t26801, uint32_t(1)); }); });
}
// poo 67440
static Sleeper g1803(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_18479 = c[0]; Value d_18480 = c[1]; Value t28023 = c[2]; if (t28023.undef()) t28023 = Value(1.0); Value big4_18481 = t28023; 
(void)({ const bool t28024 = true; set(d_18480, NM(1132), Value(t28024), SITE(17955)); t28024; });
(void)({ const double t28025 = 1.0; set(d_18480, NM(991), Value(t28025), SITE(17956)); t28025; });
(void)(co_await Each{({ const Value t28026 = S44_18479; ({ const Value t28027[] = {({ const Value t28028 = S44_18479; ({ const Value t28029[] = {Value(3.0), Value(5.5)}; invoke(t28028, NM(126), SITE(17957), t28029, uint32_t(2)); }); })}; invoke(t28026, NM(1069), SITE(17958), t28027, uint32_t(1)); }); })});
Value p_18482 = ({ const Value t28030 = S44_18479; ({ const Value t28031[] = {TX(42), Value(({ Value t28032 = get(d_18480, NM(7), SITE(17959)); (num(t28032) - ((num(get(d_18480, NM(370), SITE(17960))) * 0.28) * num(big4_18481))); })), add(get(d_18480, NM(493), SITE(17961)), Value(0.05)), Value(150.0), made(SHAPE(286), {big4_18481})}; invoke(t28030, NM(1140), SITE(17962), t28031, uint32_t(5)); }); });
(void)(co_await Each{({ const Value t28033 = S44_18479; ({ const Value t28034[] = {Value(1.0)}; invoke(t28033, NM(1069), SITE(17963), t28034, uint32_t(1)); }); })});
(void)({ const double t28035 = 0.0; set(d_18480, NM(991), Value(t28035), SITE(17964)); t28035; });
(void)(co_await Each{({ const Value t28036 = d_18480; ({ const Value t28037[] = {({ Value t28038 = get(d_18480, NM(7), SITE(17965)); add(t28038, Value((num(get(d_18480, NM(370), SITE(17966))) * 0.5))); })}; invoke(t28036, NM(1127), SITE(17967), t28037, uint32_t(1)); }); })});
(void)({ const bool t28039 = false; set(d_18480, NM(1132), Value(t28039), SITE(17968)); t28039; });
co_return p_18482;
}
Value w1803(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1803(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// col 71086
Value f1923(Value o_18958, Value css12_18946, Value mixc18_18947, Value L5_18948, double air_18954) { 
return ({ const Value t30092[] = {({ const Value t30093[] = {({ const Value t30094[] = {({ const Value t30095 = L5_18948; ({ const Value t30096[] = {o_18958}; invoke(t30095, NM(193), SITE(19451), t30096, uint32_t(1)); }); }), get(L5_18948, NM(579), SITE(19452)), Value((air_18954 * 0.8))}; call(mixc18_18947, undefined, t30094, uint32_t(3)); }), get(L5_18948, NM(104), SITE(19453)), Value((0.35 * num(get(L5_18948, NM(65), SITE(19454)))))}; call(mixc18_18947, undefined, t30093, uint32_t(3)); })}; call(css12_18946, undefined, t30092, uint32_t(1)); });
}
Value w1923(const Call& c) { (void)c; const Value css12_18946 = c.fn->held_()[0]; const Value mixc18_18947 = c.fn->held_()[1]; const Value L5_18948 = c.fn->held_()[2]; const double air_18954 = num(c.fn->held_()[3]); return Value(f1923(c[0], css12_18946, mixc18_18947, L5_18948, air_18954)); }
// X 71086
Value f1924(double i_18959, Value g_18942, Value q2_18952) { Globals& G = *now_; 
return ({ Value t30099 = get(g_18942, NM(477), SITE(19455)); add(t30099, Value((truthy(get(q2_18952, NM(722), SITE(19458))) ? (({ double t30098 = (num(({ const Value t30097[] = {get(g_18942, NM(80), SITE(19456)), Value(i_18959)}; call(G.hash_268, undefined, t30097, uint32_t(2)); })) - 0.5); (t30098 * num(get(q2_18952, NM(722), SITE(19457)))); }) * 2.0) : 0.0))); });
}
// function 78421
Value w2043(const Call& c) { Globals& G = *now_; (void)c;     Value p2_20424 = c[0]; 
return ({ const Value t32935[] = {p2_20424, Value(0.052)}; call(G.spud_2479, undefined, t32935, uint32_t(2)); });
}
// function 78458
Value w2049(const Call& c) { Globals& G = *now_; (void)c;   const Value hot3_20428 = c.fn->held_()[0];  Value p2_20447 = c[0]; 
return ({ const Value t32991[] = {p2_20447, Value(0.05), Value(less(hot3_20428, Value(0.7), 1))}; call(G.spud_2479, undefined, t32991, uint32_t(3)); });
}
// at19 83508
Value f2348(Value p_23036, Value t_23037, Value E2_23008, Value n3_22999, Box* land2_22040, Value b_23004, double turn9_23012, Box* f3_22043, Box* dz_22035, Box* WX_22081, Value FRONT4_22172) { Globals& G = *now_; 
Value A4_23038 = element(E2_23008, ((num(p_23036) - num(n3_22999)) + 1.0)); Value B15_23039 = element(E2_23008, ((num(p_23036) - num(n3_22999)) + 2.0));
if ((!truthy(A4_23038) || !truthy(B15_23039))) {
return null;
}
Value za_23040 = f2343(p_23036, FRONT4_22172); Value zb_23041 = f2343(add(p_23036, Value(1.0)), FRONT4_22172); Value zz_23042 = ({ const Value t38768[] = {za_23040, zb_23041, t_23037}; call(G.mix3_265, undefined, t38768, uint32_t(3)); });
return listed({({ Value t38774 = ({ Value t38770 = ({ const Value t38769[] = {element(A4_23038, 0.0), element(B15_23039, 0.0), t_23037}; call(G.mix3_265, undefined, t38769, uint32_t(3)); }); add(t38770, Value((((turn9_23012 * std::sin((std::log(num(zz_23042)) * 3.4))) * num(f3_22043->v)) / num(zz_23042)))); }); add(t38774, Value(({ double t38773 = ((less(zz_23042, Value(53.0), 0) ? 0.0 : ({ Value t38772 = f2349(zz_23042, land2_22040, b_23004); (num(t38772) - num(({ const Value t38771[] = {f2349(za_23040, land2_22040, b_23004), f2349(zb_23041, land2_22040, b_23004), t_23037}; call(G.mix3_265, undefined, t38771, uint32_t(3)); }))); })) * num(f3_22043->v)); (t38773 / num(add(zz_23042, dz_22035->v))); }))); }), ({ const Value t38775[] = {element(A4_23038, 1.0), element(B15_23039, 1.0), t_23037}; call(G.mix3_265, undefined, t38775, uint32_t(3)); }), Value(({ double t38776 = ((4.0 * num((truthy(WX_22081->v) ? get(WX_22081->v, NM(1535), SITE(24656)) : Value(1.0)))) * num(f3_22043->v)); (t38776 / num(add(zz_23042, dz_22035->v))); }))});
}
// dim22 84973
Value f2453(Value q2_23830, Box* L5_22080) { Globals& G = *now_; 
return ({ const Value t41005 = L5_22080->v; ({ const Value t41006[] = {({ const Value t41007[] = {q2_23830}; call(G.hex5_2553, undefined, t41007, uint32_t(1)); })}; invoke(t41005, NM(193), SITE(25998), t41006, uint32_t(1)); }); });
}
// function 85408
Value w2480(const Call& c) { (void)c;   Box* c2_22022 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* PX_22058 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value zf_23975 = c.fn->held_()[2]; Box* PY_22059 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value world_22024 = c.fn->held_()[4]; Box* carX_22053 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* s2_22045 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* f3_22043 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* dz_22035 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* yh_22055 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* H0_22052 = reinterpret_cast<Box*>(c.fn->held_()[10].b); const Value g_23974 = c.fn->held_()[11]; const double m3_23978 = num(c.fn->held_()[12]);  Value X_24001 = c[0]; Value i_24002 = c[1]; 
const Value t41424 = listOf(f2477(X_24001, PX_22058, zf_23975, PY_22059, world_22024, carX_22053, s2_22045, f3_22043, dz_22035, yh_22055, H0_22052)); Value x_24003 = element(t41424, 0.0); Value y_24004 = element(t41424, 1.0);
(void)({ const Value t41425 = c2_22022->v; const Value t41426 = element(t41425, (truthy(i_24002) ? TX(257) : TX(258))); ({ const Value t41427[] = {x_24003, Value((num(y_24004) - (f2478(X_24001, g_23974, m3_23978) * 0.5)))}; call(t41426, t41425, t41427, uint32_t(2)); }); });
return undefined;
}
// lum2 85750
Value f2515(Value X_24221, Box* L5_22080, Value hot4_24210) { Globals& G = *now_; 
return ({ const Value t42103[] = {Value(({ double t42105 = (0.55 + (0.45 * (1.0 - num(get(L5_22080->v, NM(607), SITE(26640)))))); (t42105 + (0.45 * num(({ const Value t42104[] = {X_24221}; call(hot4_24210, undefined, t42104, uint32_t(1)); })))); }))}; call(G.clamp4_264, undefined, t42103, uint32_t(1)); });
}
// curb2 86178
Value f2548(Value rested_22241, Box* X0_22158, Box* X1_22159, Box* near15_22174, Box* f3_22043, Box* dz_22035, Box* smear_22124, Box* PX_22058, Box* PY_22059, Value world_22024, Box* L5_22080, Box* line10_22119, Box* c2_22022, Value box11_22023, Box* glare2_22097, Box* land2_22040, Box* white2_22074, Box* here3_22050, Box* bare6_22071, Box* autumn2_22070, Box* sunEl_22062, Box* doy_22069, Box* rests_22026, Box* airy2_22121, Box* tone3_22123, Box* SOFT11_22083, Box* herd_22251, Box* time_22037, Box* dust2_22252, Box* veh_22293, Box* turn8_22039, Box* blinkOn_22253, Box* folk4_22247, Box* looks_22246, Box* RG_22036, Box* v_22032, Box* s2_22045, Box* frost_22113, Box* LEAFS2_22108, Box* stroll2_22248, Box* carX_22053, Box* yh_22055, Box* H0_22052, Value st6_22025, Box* keep4_22134, Box* big4_22127, Box* sunX_22064, Box* view10_22060, Box* along4_22254, Box* inTunnel_22140, Box* right2_22057, Box* vel_22031, Box* k_22042, Box* bot_22056, Box* pale2_22118, Box* here__22078, Box* sky3_22061, Box* lamps4_22093, Box* lampK_22090, Box* thick_22099, Box* win3_22102, Box* hour_22098, Box* dew_22126, Box* snow2_22072, Box* ra_22075, Box* rb_22076, Box* rt_22077, Box* now4_22105, Box* own9_22030, Box* len3_22041, Box* water5_22139, Box* seaNow_22148, Box* FARS2_22153, Box* motor_22154, Box* across4_22206, Box* dry6_22114, Box* ground8_22116, Box* rock3_22117, Box* ride6_22291, Box* lives_22243, Box* animal_22249, Box* headlamp_22295, Box* clearOf_22181, Box* kit__22130, Box* WX_22081, Box* note2_22128, Box* gone__22038, Box* snowy7_22112, Box* mo_22029, Box* need3_22088, Box* LIT6_22165, Box* facing_22067, Box* w_22027) { Globals& G = *now_; 
for (Walk t42594(({ double t42595 = (num(X0_22158->v) - 20.0); f2431(Value(t42595), add(X1_22159->v, Value(20.0)), Value(1.0), land2_22040, L5_22080, white2_22074, here3_22050, bare6_22071, autumn2_22070, sunEl_22062, doy_22069); })); t42594.next();) { Value q2_24431 = t42594.now();
if (truthy(({ const bool t42597 = ({ Value t42596 = get(q2_24431, NM(442), SITE(26952)); equal(t42596, get(G.BAY_1969, NM(1584), SITE(26953))); }); !t42597 ? Value(t42597) : f2677(get(q2_24431, NM(103), SITE(26954)), near15_22174); }))) {
(void)f2437(({ Obj* t42598 = object(2); copyInto(t42598, q2_24431); t42598->put(NM(493), Value(({ Value t42599 = f2616(get(q2_24431, NM(103), SITE(26955)), world_22024); (num(t42599) - num(get(G.BAY_1969, NM(1584), SITE(26956)))); }))); Value{t42598}; }), rests_22026, f3_22043, dz_22035, PX_22058, PY_22059, world_22024, land2_22040, line10_22119, airy2_22121, tone3_22123, L5_22080, c2_22022, SOFT11_22083, herd_22251, time_22037, here3_22050, dust2_22252, veh_22293, turn8_22039, white2_22074, blinkOn_22253, folk4_22247, looks_22246, RG_22036, v_22032, s2_22045, frost_22113, LEAFS2_22108, stroll2_22248, st6_22025, carX_22053, yh_22055, H0_22052, keep4_22134, big4_22127, sunX_22064, view10_22060, along4_22254, inTunnel_22140, box11_22023, right2_22057, vel_22031, k_22042, bot_22056, X0_22158, X1_22159, pale2_22118, here__22078, sky3_22061, lamps4_22093, lampK_22090, glare2_22097, thick_22099, win3_22102, hour_22098, dew_22126, doy_22069, sunEl_22062, bare6_22071, autumn2_22070, snow2_22072, ra_22075, rb_22076, rt_22077, now4_22105, own9_22030, len3_22041, water5_22139, seaNow_22148, FARS2_22153, motor_22154, across4_22206, dry6_22114, ground8_22116, rock3_22117, smear_22124, ride6_22291, lives_22243, animal_22249, headlamp_22295, near15_22174, clearOf_22181, kit__22130, WX_22081, note2_22128, gone__22038, snowy7_22112, mo_22029, need3_22088, LIT6_22165, facing_22067, w_22027);
}
}
for (Walk t42600(near15_22174->v); t42600.next();) { Value t_24432 = t42600.now();
if ((equal(get(t_24432, NM(83), SITE(26957)), TX(492)) && !truthy(get(t_24432, NM(484), SITE(26958))))) {
{ Box* X_24433 = box(Value((std::ceil((({ Value t42603 = ({ const Value t42602[] = {t_24432, near15_22174->v, Value(20.0)}; call(G.begins_1031, undefined, t42602, uint32_t(3)); }); Jmax(num(t42603), (num(X0_22158->v) - 14.0)); }) / 70.0)) * 70.0)));
for (bool t42601 = false;; t42601 = true) { if (t42601) { X_24433 = box(X_24433->v); (void)(X_24433->v = add(X_24433->v, Value(70.0)));
 } if (!({ Value t42605 = X_24433->v; less(t42605, Value(({ double t42604 = (num(get(t_24432, NM(101), SITE(26959))) - 20.0); Jmin(t42604, num(add(X1_22159->v, Value(14.0)))); })), 0); })) break;
{
if (truthy(({ const Value t42606 = near15_22174->v; ({ const Value t42607[] = {Value(function(w2549, "", 1, {Value(reinterpret_cast<uint64_t>(X_24433), 0)}, 2))}; invoke(t42606, NM(73), SITE(26960), t42607, uint32_t(1)); }); }))) {
continue;
}
double z_24434 = (num(f2616(X_24433->v, world_22024)) - 1.3); double m3_24435 = (num(f3_22043->v) / num(add(Value(z_24434), dz_22035->v))); double soft9_24436 = ((num(smear_22124->v) * m3_24435) * 0.35); double q2_24437 = (1.0 / (1.0 + (soft9_24436 / 14.0))); Value x_24438 = f2571(X_24433->v, Value(z_24434), carX_22053, s2_22045, f3_22043, dz_22035); double y_24439 = f2572(({ const Value t42608 = world_22024; ({ const Value t42609[] = {X_24433->v}; invoke(t42608, NM(42), SITE(26961), t42609, uint32_t(1)); }); }), Value(z_24434), yh_22055, H0_22052, f3_22043, dz_22035); double top3_24440 = (y_24439 - (8.0 * m3_24435)); Value on14_24441 = ({ const Value t42610[] = {L5_22080->v, ({ const Value t42611[] = {get(world_22024, NM(492), SITE(26962)), Value(1400.0), Value(Jround((num(X_24433->v) / 35.0)))}; call(G.hash_268, undefined, t42611, uint32_t(3)); })}; call(G.street_2593, undefined, t42610, uint32_t(2)); });
(void)({ Value t42615 = c2_22022->v; ({ const Value t42614 = ({ const Value t42612[] = {({ const Value t42613[] = {line10_22119->v, G.WHITE10_2631, Value(0.1)}; call(G.mixc3_2555, undefined, t42613, uint32_t(3)); }), Value((0.85 * q2_24437))}; call(G.css2_2554, undefined, t42612, uint32_t(2)); }); set(t42615, NM(289), t42614, SITE(26963)); t42614; }); });
(void)({ const double t42616 = (Jmax(1.5, (0.13 * m3_24435)) + (soft9_24436 * 0.3)); set(c2_22022->v, NM(290), Value(t42616), SITE(26964)); t42616; });
(void)({ const Value t42617 = c2_22022->v; invoke(t42617, NM(119), SITE(26965), nullptr, uint32_t(0)); });
(void)({ const Value t42618 = c2_22022->v; ({ const Value t42619[] = {x_24438, Value(y_24439)}; invoke(t42618, NM(326), SITE(26966), t42619, uint32_t(2)); }); });
(void)({ const Value t42620 = c2_22022->v; ({ const Value t42621[] = {x_24438, Value((top3_24440 + 1.0))}; invoke(t42620, NM(276), SITE(26967), t42621, uint32_t(2)); }); });
(void)({ const Value t42622 = c2_22022->v; invoke(t42622, NM(291), SITE(26968), nullptr, uint32_t(0)); });
if ((top3_24440 < (num(get(box11_22023, NM(8), SITE(26969))) - 4.0))) {
continue;
}
(void)({ Value t42628 = c2_22022->v; ({ const Value t42627 = ({ const Value t42623[] = {({ const Value t42624[] = {line10_22119->v, ({ const Value t42625[] = {G.WARM11_2630, G.WHITE10_2631, Value(0.35)}; call(G.mixc3_2555, undefined, t42625, uint32_t(3)); }), on14_24441}; call(G.mixc3_2555, undefined, t42624, uint32_t(3)); }), ({ const Value t42626[] = {Value(q2_24437), Value((0.45 + (0.55 * q2_24437))), on14_24441}; call(G.mix3_265, undefined, t42626, uint32_t(3)); })}; call(G.css2_2554, undefined, t42623, uint32_t(2)); }); set(t42628, NM(27), t42627, SITE(26970)); t42627; }); });
(void)({ const Value t42629 = c2_22022->v; ({ const Value t42630[] = {Value(((num(x_24438) - (0.7 * m3_24435)) - (soft9_24436 / 2.0))), Value(top3_24440), Value(((1.4 * m3_24435) + soft9_24436)), Value(2.8)}; invoke(t42629, NM(46), SITE(26971), t42630, uint32_t(4)); }); });
if (less(on14_24441, Value(0.01), 1)) {
(void)({ Value t42632 = f2594(st6_22025, keep4_22134, big4_22127, turn8_22039, sunX_22064, view10_22060, along4_22254, inTunnel_22140, c2_22022, box11_22023, right2_22057, world_22024, land2_22040, s2_22045, v_22032, vel_22031, f3_22043, k_22042, dz_22035, PX_22058, PY_22059, H0_22052, yh_22055, bot_22056, X0_22158, X1_22159, L5_22080, line10_22119, pale2_22118, white2_22074, here3_22050, here__22078, time_22037, sky3_22061, lamps4_22093, lampK_22090, glare2_22097, thick_22099, win3_22102, hour_22098, dew_22126, doy_22069, sunEl_22062, bare6_22071, autumn2_22070, snow2_22072, ra_22075, rb_22076, rt_22077, RG_22036, now4_22105, own9_22030, len3_22041, water5_22139, seaNow_22148, FARS2_22153, motor_22154, tone3_22123, across4_22206, airy2_22121, frost_22113, dry6_22114, ground8_22116, rock3_22117, smear_22124, ride6_22291, veh_22293, folk4_22247, lives_22243, herd_22251, animal_22249, stroll2_22248, looks_22246, dust2_22252, blinkOn_22253, headlamp_22295, near15_22174, clearOf_22181, kit__22130); Value t42633 = G.WARM11_2630; f2251(t42632, x_24438, top3_24440, (7.0 * m3_24435), t42633, (({ double t42631 = (0.6 * num(on14_24441)); (t42631 * (0.12 + (0.88 * num(glare2_22097->v)))); }) * q2_24437)); });
}
}
} }
}
}
return undefined;
}
// onGround 81932
Value f2578(Value X_24660, Value z_24661, Box* land2_22040, Value world_22024) { Globals& G = *now_; 
return (less(z_24661, Value(53.0), 3) ? ({ const Value t43078 = land2_22040->v; ({ const Value t43079[] = {X_24660, z_24661}; invoke(t43078, NM(81), SITE(27205), t43079, uint32_t(2)); }); }) : (less(z_24661, Value(45.0), 2) ? ({ const Value t43080 = world_22024; ({ const Value t43081[] = {X_24660}; invoke(t43080, NM(42), SITE(27206), t43081, uint32_t(1)); }); }) : ({ const Value t43082[] = {({ const Value t43083 = world_22024; ({ const Value t43084[] = {X_24660}; invoke(t43083, NM(42), SITE(27207), t43084, uint32_t(1)); }); }), ({ const Value t43085 = land2_22040->v; ({ const Value t43086[] = {X_24660, Value(53.0)}; invoke(t43085, NM(81), SITE(27208), t43086, uint32_t(2)); }); }), Value(((num(z_24661) - 45.0) / 8.0))}; call(G.mix3_265, undefined, t43082, uint32_t(3)); })));
}
Value w2578(const Call& c) { (void)c; Box* land2_22040 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value world_22024 = c.fn->held_()[1]; return Value(f2578(c[0], c[1], land2_22040, world_22024)); }
// function 92006
Value w2865(const Call& c) { Globals& G = *now_; (void)c;   const double C7_26264 = num(c.fn->held_()[0]); const Value k_26258 = c.fn->held_()[1]; const Value W9_26256 = c.fn->held_()[2]; const Value H7_26257 = c.fn->held_()[3]; const Value tops2_26266 = c.fn->held_()[4];  Value K3_26306 = c[0]; Value P16_26307 = c[1]; 
return f2863(K3_26306, P16_26307, ({ const Value t45999[] = {K3_26306, Value(C7_26264)}; call(G.hue2_2912, undefined, t45999, uint32_t(2)); }), k_26258, W9_26256, H7_26257, tops2_26266);
}
// r4 96951
Value f2947(Value n3_26876, Value sd_26848, Value zr_26845, Box* g_26867) { Globals& G = *now_; 
return ({ const Value t47338[] = {sd_26848, ({ Value t47339 = add(Value(1920.0), n3_26876); add(t47339, Value(Jmod(num(zr_26845), 97.0))); }), g_26867->v}; call(G.hash_268, undefined, t47338, uint32_t(3)); });
}
Value w2947(const Call& c) { (void)c; const Value sd_26848 = c.fn->held_()[0]; const Value zr_26845 = c.fn->held_()[1]; Box* g_26867 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f2947(c[0], sd_26848, zr_26845, g_26867)); }
// function 96987
Value w2958(const Call& c) { (void)c;   const Value X_26919 = c.fn->held_()[0];  Value q3_26920 = c[0]; 
return Value(((equal(get(q3_26920, NM(83), SITE(29999)), TX(616)) && less(get(q3_26920, NM(493), SITE(30000)), Value(100.0), 0)) && (std::fabs((num(get(q3_26920, NM(103), SITE(30001))) - num(X_26919))) < 50.0)));
}
// function 96989
Value w2962(const Call& c) { Globals& G = *now_; (void)c;   const double a2_26906 = num(c.fn->held_()[0]); const double b_26907 = num(c.fn->held_()[1]);  Value u_26923 = c[0]; 
return ({ const Value t47451[] = {Value(a2_26906), Value(b_26907), u_26923}; call(G.mix3_265, undefined, t47451, uint32_t(3)); });
}
// function 99387
Value w3010(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_27208 = c.fn->held_()[0]; const Value P15_27230 = c.fn->held_()[1]; const double X_27227 = num(c.fn->held_()[2]); const double z_27219 = num(c.fn->held_()[3]); Box* i_27226 = reinterpret_cast<Box*>(c.fn->held_()[4].b);   
(void)({ const Value t48130 = get(K2_27208, NM(186), SITE(30377)); invoke(t48130, NM(35), SITE(30378), nullptr, uint32_t(0)); });
(void)({ const Value t48131 = get(K2_27208, NM(186), SITE(30379)); ({ const Value t48132[] = {Value(0.0), Value(({ Value t48136 = ({ const Value t48133 = P15_27230; ({ const Value t48134[] = {Value(0.0)}; invoke(t48133, NM(560), SITE(30380), t48134, uint32_t(1)); }); }); (num(t48136) - num(({ const Value t48135[] = {K2_27208, Value((X_27227 + 6.0)), Value((z_27219 - 1.0))}; call(G.floor5_3090, undefined, t48135, uint32_t(3)); }))); }))}; invoke(t48131, NM(187), SITE(30381), t48132, uint32_t(2)); }); });
{ double j_27233 = 0.0;
for (; (j_27233 < 3.0); (j_27233 = (j_27233 + 1.0))) {
(void)({ const Value t48138 = K2_27208; ({ const Value t48139[] = {Value(((X_27227 + 4.0) + (j_27233 * 1.7))), Value((z_27219 - 1.0)), ({ Obj* t48140 = object(4); copyInto(t48140, ({ const Value t48141 = K2_27208; ({ const Value t48142[] = {({ Value t48143 = i_27226->v; add(t48143, Value(j_27233)); })}; invoke(t48141, NM(631), SITE(30382), t48142, uint32_t(1)); }); })); t48140->put(NM(361), TX(1320)); t48140->put(NM(801), TX(1384)); t48140->put(NM(370), Value((truthy(j_27233) ? (-1.0) : 1.0))); Value{t48140}; })}; invoke(t48138, NM(505), SITE(30383), t48139, uint32_t(3)); }); });
} }
(void)({ const Value t48144 = get(K2_27208, NM(186), SITE(30384)); invoke(t48144, NM(40), SITE(30385), nullptr, uint32_t(0)); });
return undefined;
}
// terraces 101109
Value f3095(Value K2_27873, Value n3_27874, Value z_27875, Value i0_27876, Value N8_27877, Value x02_27878, Value dx_27879, Value SP_27880, Value Y_27881) { Globals& G = *now_; 
const Value t49391 = K2_27873; needObject(t49391); Value c2_27882 = get(t49391, NM(186), SITE(31180)); Value L5_27883 = get(t49391, NM(207), SITE(31181)); Value css12_27884 = get(t49391, NM(555), SITE(31182)); Value mixc18_27885 = get(t49391, NM(556), SITE(31183)); Value world_27886 = get(t49391, NM(500), SITE(31184)); Value land2_27887 = get(t49391, NM(104), SITE(31185)); Value PY_27888 = get(t49391, NM(593), SITE(31186)); Value tone3_27889 = get(t49391, NM(372), SITE(31187)); Value z2_27890 = ({ Value t49392 = G.ROWS4_3168; element(t49392, add(n3_27874, Value(1.0))); }); double dx2_27891 = ({ double t49393 = (num(get(K2_27873, NM(1589), SITE(31188))) * num(z2_27890)); (t49393 / num(get(K2_27873, NM(116), SITE(31189)))); }); bool tea2_27892 = less(({ Value t49398 = ({ const Value t49395 = get(({ Value t49394 = get(K2_27873, NM(646), SITE(31190)); element(t49394, get(K2_27873, NM(647), SITE(31191))); }), NM(1671), SITE(31192)); truthy(t49395) ? t49395 : Value(0.0); }); add(t49398, ({ const Value t49397 = get(({ Value t49396 = get(K2_27873, NM(646), SITE(31193)); element(t49396, get(K2_27873, NM(649), SITE(31194))); }), NM(1671), SITE(31195)); truthy(t49397) ? t49397 : Value(0.0); })); }), Value(0.0), 1); double h0_27893 = (num(element(G.RISE_3213, z_27875)) * (tea2_27892 ? 0.62 : 1.0)); Value sd_27894 = get(world_27886, NM(492), SITE(31196)); Value d0_27895 = ({ const Value t49399[] = {K2_27873}; call(G.dayOf_3172, undefined, t49399, uint32_t(1)); }); Value G22_27896 = construct(global(NM(679), SITE(31197)), nullptr, uint32_t(0)); const Value t49400 = G.FLD_3216; needObject(t49400); Value H1_27898 = get(t49400, NM(1672), SITE(31198)); Value H22_27899 = get(t49400, NM(1673), SITE(31199)); Value Y2_27900 = get(t49400, NM(1674), SITE(31200)); Value on14_27901 = get(t49400, NM(220), SITE(31201)); Value r0_27902 = get(t49400, NM(1675), SITE(31202)); Value r12_27903 = get(t49400, NM(1676), SITE(31203)); Value g0_27904 = get(t49400, NM(1677), SITE(31204)); Value g1_27905 = get(t49400, NM(1678), SITE(31205)); Value lo_27906 = get(t49400, NM(319), SITE(31206)); Value cap5_27907 = get(t49400, NM(440), SITE(31207)); Value was_27908 = get(t49400, NM(1305), SITE(31208)); Value now4_27909 = get(t49400, NM(219), SITE(31209));
(void)(N8_27877 = Value(({ Value t49401 = N8_27877; Jmin(num(t49401), G.ST_3214); })));
Value keep4_27910 = ({ const Value t49403 = land2_27887; Value t49402 = get(t49403, NM(1679), SITE(31210)); if (!truthy(t49402)) { t49402 = construct(global(NM(679), SITE(31212)), nullptr, uint32_t(0)); set(t49403, NM(1679), t49402, SITE(31211)); } t49402; }); double own9_27911 = ({ Value t49404 = get(K2_27873, NM(1589), SITE(31213)); (num(t49404) / num(get(K2_27873, NM(116), SITE(31214)))); });
Value P15_27912 = ({ const Value t49405 = keep4_27910; ({ const Value t49406[] = {z_27875}; invoke(t49405, NM(75), SITE(31215), t49406, uint32_t(1)); }); });
if (!truthy(P15_27912)) {
(void)({ const Value t49407 = keep4_27910; ({ const Value t49408[] = {z_27875, (P15_27912 = made(SHAPE(463), {Value(0.0), ({ const Value t49409[] = {Value(1024.0)}; construct(global(NM(1403), SITE(31216)), t49409, uint32_t(1)); }), ({ const Value t49410[] = {Value((1024.0 * G.KEPT4_3215))}; construct(global(NM(205), SITE(31217)), t49410, uint32_t(1)); })}))}; invoke(t49407, NM(76), SITE(31218), t49408, uint32_t(2)); }); });
}
if (!equal(get(P15_27912, NM(4), SITE(31219)), Value(own9_27911))) {
{
(void)({ const double t49411 = own9_27911; set(P15_27912, NM(4), Value(t49411), SITE(31220)); t49411; });
(void)({ const Value t49412 = get(P15_27912, NM(806), SITE(31221)); ({ const Value t49413[] = {Value((Jpow(2.0, 31.0) - 1.0))}; invoke(t49412, NM(204), SITE(31222), t49413, uint32_t(1)); }); });
}
}
Value V5_27913 = get(P15_27912, NM(296), SITE(31223));
bool any2_27914 = false; double top3_27915 = (-1000000000.0); double low9_27916 = 1000000000.0;
{ double i_27922 = 0.0;
for (; ({ double t49415 = i_27922; less(Value(t49415), N8_27877, 0); }); (i_27922 = (i_27922 + 1.0))) {
{
Value q2_27923 = add(i0_27876, Value(i_27922)); double at19_27924 = double(i32(num(q2_27923)) & i32(1023.0)); double e_27925 = (at19_27924 * G.KEPT4_3215);
if (!equal(element(get(P15_27912, NM(806), SITE(31224)), at19_27924), q2_27923)) {
{
(void)({ const Value t49416 = q2_27923; put(get(P15_27912, NM(806), SITE(31225)), Value(at19_27924), t49416); t49416; });
double X_27929 = (num(q2_27923) * num(dx_27879)); Value here4_27930 = ({ const Value t49417[] = {({ const Value t49418 = world_27886; ({ const Value t49419[] = {Value(((std::floor((num(q2_27923) / 6.0)) * 6.0) * num(dx_27879))), Value(function(w3098, "", 1, {}, 2))}; invoke(t49418, NM(267), SITE(31226), t49419, uint32_t(2)); }); }), Value(0.4), Value(0.95)}; call(G.ease_267, undefined, t49417, uint32_t(3)); }); double k_27931 = Jmod((Jmod(num(q2_27923), 24.0) + 24.0), 24.0);
(void)({ const Value t49420 = here4_27930; put(V5_27913, Value(e_27925), t49420); t49420; });
if (truthy(here4_27930)) {
{
(void)({ const Value t49426 = ({ const Value t49421[] = {({ const Value t49422 = world_27886; ({ const Value t49423[] = {Value(((num(q2_27923) - k_27931) * num(dx_27879)))}; invoke(t49422, NM(42), SITE(31227), t49423, uint32_t(1)); }); }), ({ const Value t49424 = world_27886; ({ const Value t49425[] = {Value((((num(q2_27923) - k_27931) + 24.0) * num(dx_27879)))}; invoke(t49424, NM(42), SITE(31228), t49425, uint32_t(1)); }); }), Value((k_27931 / 24.0))}; call(G.mix3_265, undefined, t49421, uint32_t(3)); }); put(V5_27913, Value((e_27925 + 1.0)), t49426); t49426; });
(void)({ const Value t49430 = ({ const Value t49427[] = {add(({ const Value t49428[] = {sd_27894, Value(1950.0), Value(({ double t49429 = (X_27929 / num(add(Value(700.0), z_27875))); (t49429 + (num(n3_27874) * 1.7)); }))}; call(G.noise_269, undefined, t49428, uint32_t(3)); }), Value((tea2_27892 ? 0.62 : 0.42))), Value((-0.06)), Value(0.5)}; call(G.ease_267, undefined, t49427, uint32_t(3)); }); put(V5_27913, Value((e_27925 + 2.0)), t49430); t49430; });
double a2_27933 = ({ double t49431 = (num(q2_27923) / 36.0); (t49431 + (num(n3_27874) * 7.0)); }); double b_27934 = ({ double t49432 = (num(q2_27923) / 27.0); (t49432 + (num(n3_27874) * 5.0)); }); double lean6_27935 = (1.7 * num(({ const Value t49433[] = {sd_27894, Value(1958.0), Value(({ double t49434 = (num(q2_27923) / 90.0); (t49434 + (num(n3_27874) * 3.0)); }))}; call(G.noise_269, undefined, t49433, uint32_t(3)); })));
(void)({ const double t49438 = ({ double t49437 = (1.5 * num(({ const Value t49435[] = {sd_27894, Value(1951.0), Value(a2_27933)}; call(G.noise_269, undefined, t49435, uint32_t(3)); }))); (t49437 + (0.3 * num(({ const Value t49436[] = {sd_27894, Value(1952.0), Value((num(q2_27923) / 9.0))}; call(G.noise_269, undefined, t49436, uint32_t(3)); })))); }); put(V5_27913, Value((e_27925 + 3.0)), Value(t49438)); t49438; });
(void)({ const double t49442 = ({ double t49441 = (1.5 * num(({ const Value t49439[] = {sd_27894, Value(1951.0), Value((a2_27933 + 0.5))}; call(G.noise_269, undefined, t49439, uint32_t(3)); }))); (t49441 + (0.3 * num(({ const Value t49440[] = {sd_27894, Value(1952.0), Value(((num(q2_27923) / 9.0) + 0.8))}; call(G.noise_269, undefined, t49440, uint32_t(3)); })))); }); put(V5_27913, Value((e_27925 + 4.0)), Value(t49442)); t49442; });
(void)({ const Value t49444 = ({ const Value t49443[] = {sd_27894, Value(1954.0), Value(b_27934)}; call(G.noise_269, undefined, t49443, uint32_t(3)); }); put(V5_27913, Value((e_27925 + 5.0)), t49444); t49444; });
(void)({ const Value t49446 = ({ const Value t49445[] = {sd_27894, Value(1954.0), Value((b_27934 + lean6_27935))}; call(G.noise_269, undefined, t49445, uint32_t(3)); }); put(V5_27913, Value((e_27925 + 6.0)), t49446); t49446; });
(void)({ const double t49448 = (0.84 + (0.16 * num(({ const Value t49447[] = {sd_27894, Value(1959.0), Value((num(q2_27923) / 15.0))}; call(G.noise_269, undefined, t49447, uint32_t(3)); })))); put(V5_27913, Value((e_27925 + 7.0)), Value(t49448)); t49448; });
}
}
}
}
(void)({ const double t49449 = 0.0; put(on14_27901, Value(i_27922), Value(t49449)); t49449; });
if (!(({ Value t49450 = element(V5_27913, e_27925); (num(t49450) * num(element(V5_27913, (e_27925 + 2.0)))); }) > 0.0)) {
continue;
}
Value here3_27926 = element(V5_27913, e_27925); Value x_27927 = add(x02_27878, Value((i_27922 * num(SP_27880))));
(void)({ double t49455 = i_27922; ({ const Value t49454 = ({ Value t49453 = get(element(get(land2_27887, NM(855), SITE(31229)), n3_27874), NM(140), SITE(31230)); element(t49453, ({ const Value t49451 = land2_27887; ({ const Value t49452[] = {n3_27874, get(K2_27873, NM(116), SITE(31231)), q2_27923}; invoke(t49451, NM(1494), SITE(31232), t49452, uint32_t(3)); }); })); }); put(H1_27898, Value(t49455), t49454); t49454; }); });
(void)({ double t49464 = i_27922; ({ const Value t49463 = ({ const Value t49456 = land2_27887; ({ const Value t49457[] = {add(n3_27874, Value(1.0)), get(K2_27873, NM(116), SITE(31233)), Value((num(({ Value t49462 = get(K2_27873, NM(103), SITE(31234)); add(t49462, Value(({ double t49461 = ({ double t49460 = (num(x_27927) - num(({ const Value t49458 = K2_27873; ({ const Value t49459[] = {get(K2_27873, NM(103), SITE(31235)), z2_27890}; invoke(t49458, NM(592), SITE(31236), t49459, uint32_t(2)); }); }))); (t49460 * num(add(z2_27890, get(K2_27873, NM(587), SITE(31237))))); }); (t49461 / num(get(K2_27873, NM(116), SITE(31238)))); }))); })) / dx2_27891))}; invoke(t49456, NM(1492), SITE(31239), t49457, uint32_t(3)); }); }); put(H22_27899, Value(t49464), t49463); t49463; }); });
(void)({ double t49467 = i_27922; ({ const Value t49466 = ({ const Value t49465[] = {element(H22_27899, i_27922), z2_27890}; call(PY_27888, undefined, t49465, uint32_t(2)); }); put(Y2_27900, Value(t49467), t49466); t49466; }); });
(void)({ double t49469 = i_27922; ({ const Value t49468 = element(V5_27913, (e_27925 + 1.0)); put(lo_27906, Value(t49469), t49468); t49468; }); });
double up6_27928 = ({ Value t49470 = element(H1_27898, i_27922); (num(t49470) - num(element(H22_27899, i_27922))); });
if (((up6_27928 > 0.0) && ({ Value t49471 = element(Y2_27900, i_27922); less(t49471, add(element(Y_27881, i_27922), Value(2.0)), 1); }))) {
(void)({ double t49478 = i_27922; ({ const double t49477 = ({ double t49476 = ({ Value t49475 = ({ const Value t49472[] = {Value(({ Value t49473 = element(H1_27898, i_27922); (num(t49473) - num(element(lo_27906, i_27922))); })), Value((2.6 * h0_27893)), Value((4.6 * h0_27893))}; call(G.ease_267, undefined, t49472, uint32_t(3)); }); Jmin(Jmin(num(here3_27926), num(t49475)), num(({ const Value t49474[] = {Value((up6_27928 / (num(z_27875) - num(z2_27890)))), Value(0.05), Value(0.11)}; call(G.ease_267, undefined, t49474, uint32_t(3)); }))); }); (t49476 * num(element(V5_27913, (e_27925 + 2.0)))); }); put(on14_27901, Value(t49478), Value(t49477)); t49477; }); });
}
if (!less(element(on14_27901, i_27922), Value(0.0), 1)) {
continue;
}
(void)(any2_27914 = true);
(void)(top3_27915 = ({ double t49479 = top3_27915; Jmax(t49479, num(element(H1_27898, i_27922))); }));
(void)(low9_27916 = ({ double t49480 = low9_27916; Jmin(t49480, num(element(H22_27899, i_27922))); }));
(void)({ double t49482 = i_27922; ({ const Value t49481 = element(V5_27913, (e_27925 + 3.0)); put(r0_27902, Value(t49482), t49481); t49481; }); });
(void)({ double t49484 = i_27922; ({ const Value t49483 = element(V5_27913, (e_27925 + 4.0)); put(r12_27903, Value(t49484), t49483); t49483; }); });
(void)({ double t49486 = i_27922; ({ const Value t49485 = element(V5_27913, (e_27925 + 5.0)); put(g0_27904, Value(t49486), t49485); t49485; }); });
(void)({ double t49488 = i_27922; ({ const Value t49487 = element(V5_27913, (e_27925 + 6.0)); put(g1_27905, Value(t49488), t49487); t49487; }); });
(void)({ double t49490 = i_27922; ({ const Value t49489 = (tea2_27892 ? Value(9.0) : element(V5_27913, (e_27925 + 7.0))); put(cap5_27907, Value(t49490), t49489); t49489; }); });
}
} }
if (!any2_27914) {
return undefined;
}
double j0_27917 = (std::floor((low9_27916 / h0_27893)) - 2.0); double j1_27918 = Jmin((std::ceil((top3_27915 / h0_27893)) + 2.0), (j0_27917 + 94.0));
if (((!tea2_27892 && less(z_27875, Value(200.0), 1)) && less(z_27875, Value(3000.0), 0))) {
{
(void)({ const Value t49491 = c2_27882; invoke(t49491, NM(119), SITE(31240), nullptr, uint32_t(0)); });
bool pen7_27936 = false;
Value foot8_27937 = Value(array());
{ double i_27938 = 0.0;
for (; ({ double t49493 = i_27938; less(Value(t49493), N8_27877, 2); }); (i_27938 = (i_27938 + 1.0))) {
{
double a2_27939 = ((({ double t49495 = i_27938; less(Value(t49495), N8_27877, 0); }) && less(element(on14_27901, i_27938), Value(0.3), 1)) ? ({ Value t49494 = element(H1_27898, i_27938); (num(t49494) - num(element(lo_27906, i_27938))); }) : 0.0); double h4_27940 = ((a2_27939 > 0.0) ? ({ double t49499 = ({ double t49498 = ({ double t49497 = ((1.0 - Jmin(1.0, num(element(cap5_27907, i_27938)))) * a2_27939); (t49497 * num(({ const Value t49496[] = {element(on14_27901, i_27938), Value(0.3), Value(0.9)}; call(G.ease_267, undefined, t49496, uint32_t(3)); }))); }); (t49498 * num(get(K2_27873, NM(116), SITE(31241)))); }); (t49499 / num(add(z_27875, get(K2_27873, NM(587), SITE(31242))))); }) : 0.0); Value q2_27941 = add(i0_27876, Value(i_27938)); Value x_27942 = add(x02_27878, Value((i_27938 * num(SP_27880))));
if ((h4_27940 > 0.8)) {
{
if (!pen7_27936) {
(void)({ const Value t49500 = c2_27882; ({ const Value t49501[] = {Value((num(x_27942) - num(SP_27880))), element(Y_27881, Jmax(0.0, (i_27938 - 1.0)))}; invoke(t49500, NM(326), SITE(31243), t49501, uint32_t(2)); }); });
} else {
{
Value t_27943 = ({ const Value t49502[] = {sd_27894, Value(1963.0), q2_27941}; call(G.hash_268, undefined, t49502, uint32_t(3)); });
(void)({ const Value t49503 = c2_27882; ({ const Value t49504[] = {Value((num(x_27942) - (num(SP_27880) * (0.25 + (0.5 * num(({ const Value t49505[] = {sd_27894, Value(1962.0), q2_27941}; call(G.hash_268, undefined, t49505, uint32_t(3)); }))))))), Value(({ double t49507 = (num(({ Value t49506 = element(Y_27881, i_27938); add(t49506, element(Y_27881, (i_27938 - 1.0))); })) / 2.0); (t49507 - (less(t_27943, Value(0.4), 0) ? 0.2 : (0.6 + (6.0 * Jpow((num(t_27943) - 0.4), 1.5))))); }))}; invoke(t49503, NM(276), SITE(31244), t49504, uint32_t(2)); }); });
}
}
(void)({ const Value t49508 = c2_27882; ({ const Value t49509[] = {x_27942, Value(({ Value t49511 = element(Y_27881, i_27938); (num(t49511) - (0.9 * num(({ const Value t49510[] = {sd_27894, Value(1964.0), q2_27941}; call(G.hash_268, undefined, t49510, uint32_t(3)); })))); }))}; invoke(t49508, NM(276), SITE(31245), t49509, uint32_t(2)); }); });
(void)({ const Value t49512 = foot8_27937; ({ const Value t49513[] = {listed({x_27942, Value(({ Value t49516 = ({ Value t49515 = element(Y_27881, i_27938); add(t49515, Value((h4_27940 * (0.85 + (0.3 * num(({ const Value t49514[] = {sd_27894, Value(1965.0), q2_27941}; call(G.hash_268, undefined, t49514, uint32_t(3)); }))))))); }); Jmin(num(t49516), num(element(Y2_27900, i_27938))); }))})}; invoke(t49512, NM(2), SITE(31246), t49513, uint32_t(1)); }); });
(void)(pen7_27936 = true);
}
} else {
if (pen7_27936) {
{
(void)({ const Value t49517 = c2_27882; ({ const Value t49518[] = {Value(Jmin(num(x_27942), num(add(x02_27878, Value(((num(N8_27877) - 1.0) * num(SP_27880))))))), element(Y_27881, ({ double t49519 = i_27938; Jmin(t49519, (num(N8_27877) - 1.0)); }))}; invoke(t49517, NM(276), SITE(31247), t49518, uint32_t(2)); }); });
{ double e_27944 = (num(lengthOf(foot8_27937, SITE(31248))) - 1.0);
for (; (e_27944 >= 0.0); (e_27944 = (e_27944 - 1.0))) {
(void)({ const Value t49521 = c2_27882; ({ const Value t49522[] = {element(element(foot8_27937, e_27944), 0.0), element(element(foot8_27937, e_27944), 1.0)}; invoke(t49521, NM(276), SITE(31249), t49522, uint32_t(2)); }); });
} }
(void)({ const Value t49523 = c2_27882; invoke(t49523, NM(277), SITE(31250), nullptr, uint32_t(0)); });
(void)({ const double t49524 = 0.0; set(foot8_27937, NM(82), Value(t49524), SITE(31251)); t49524; });
(void)(pen7_27936 = false);
}
}
}
}
} }
(void)({ const Value t49529 = ({ const Value t49525[] = {({ const Value t49526[] = {z_27875, ({ const Value t49527 = L5_27883; ({ const Value t49528[] = {listed({Value(60.0), Value(84.0), Value(50.0)})}; invoke(t49527, NM(193), SITE(31252), t49528, uint32_t(1)); }); })}; call(tone3_27889, undefined, t49526, uint32_t(2)); }), Value(0.9)}; call(css12_27884, undefined, t49525, uint32_t(2)); }); set(c2_27882, NM(27), t49529, SITE(31253)); t49529; });
(void)({ const Value t49530 = c2_27882; invoke(t49530, NM(204), SITE(31254), nullptr, uint32_t(0)); });
}
}
{ Box* j_27945 = box(Value(j0_27917));
for (bool t49531 = false;; t49531 = true) { if (t49531) { j_27945 = box(j_27945->v); (j_27945->v = Value((num(j_27945->v) + 1.0)));
 } if (!less(j_27945->v, Value(j1_27918), 2)) break;
{
double v0_27947 = num(({ Value t49532 = j_27945->v; add(t49532, Value((0.42 * (num(f3099(1957.0, sd_27894, j_27945)) - 0.5)))); })); double thin4_27948 = (truthy(Jmod(num(j_27945->v), 3.0)) ? (1.9 + (2.4 * num(f3099(1953.0, sd_27894, j_27945)))) : (1.3 + (0.8 * num(f3099(1953.0, sd_27894, j_27945))))); double past_27949 = (less(f3099(1960.0, sd_27894, j_27945), Value(0.42), 0) ? (-1.0) : (0.02 + (0.3 * Jpow(num(f3099(1961.0, sd_27894, j_27945)), 2.0)))); double patchy_27950 = (0.68 * num(({ const Value t49533[] = {Value(({ double t49535 = (0.5 + (0.75 * num(({ const Value t49534[] = {sd_27894, Value(1955.0), add(Value((num(j_27945->v) / 7.0)), z_27875)}; call(G.noise_269, undefined, t49534, uint32_t(3)); })))); (t49535 + (0.5 * (num(f3099(1955.0, sd_27894, j_27945)) - 0.5))); }))}; call(G.clamp4_264, undefined, t49533, uint32_t(1)); }))); double tk_27951 = (0.36 + (0.2 * num(f3099(1962.0, sd_27894, j_27945)))); Value run9_27952 = Value(array()); double long4_27953 = ({ double t49537 = ((num(z_27875) * 0.5) + 70.0); (t49537 * (0.7 + (0.6 * num(({ const Value t49536[] = {sd_27894, Value(1966.0), Value(double(i32(num(j_27945->v)) >> (u32(2.0) & 31)))}; call(G.hash_268, undefined, t49536, uint32_t(3)); }))))); }); Value part3_27954 = ({ Value t49539 = ({ const Value t49538[] = {sd_27894, Value(1967.0), Value(double(i32(num(j_27945->v)) >> (u32(2.0) & 31)))}; call(G.hash_268, undefined, t49538, uint32_t(3)); }); add(t49539, Value((0.35 * num(f3099(1968.0, sd_27894, j_27945))))); });
Box* cell3_27955 = box(Value(NAN));

{ double i_27961 = 0.0;
for (; ({ double t49541 = i_27961; less(Value(t49541), N8_27877, 0); }); (i_27961 = (i_27961 + 1.0))) {
{
(void)({ const double t49542 = NAN; put(now4_27909, Value(i_27961), Value(t49542)); t49542; });
if (((!less(element(on14_27901, i_27961), Value(0.0), 1) || less(Value((v0_27947 * h0_27893)), add(element(H1_27898, i_27961), Value((3.0 * h0_27893))), 1)) || ((v0_27947 * h0_27893) < ({ double t49544 = (num(element(H22_27899, i_27961)) - (4.0 * h0_27893)); (t49544 - (0.1 * ({ Value t49543 = element(H1_27898, i_27961); (num(t49543) - num(element(lo_27906, i_27961))); }))); })))) {
{
if (truthy(lengthOf(run9_27952, SITE(31255)))) {
(void)f3100(run9_27952, i0_27876, dx_27879, sd_27894, j_27945, cell3_27955, d0_27895, G22_27896, tk_27951, tea2_27892, world_27886);
}
continue;
}
}
double a2_27962 = ({ Value t49545 = element(H1_27898, i_27961); (num(t49545) - num(element(lo_27906, i_27961))); }); Value u0_27963 = ({ const Value t49546[] = {Value((((v0_27947 * h0_27893) - num(element(lo_27906, i_27961))) / a2_27962))}; call(G.clamp4_264, undefined, t49546, uint32_t(1)); }); Value gg_27964 = ({ const Value t49547[] = {element(g0_27904, i_27961), element(g1_27905, i_27961), u0_27963}; call(G.mix3_265, undefined, t49547, uint32_t(3)); }); double ag_27965 = std::fabs(num(gg_27964));
double v_27966 = (num(add(add(Value(v0_27947), ({ const Value t49548[] = {element(r0_27902, i_27961), element(r12_27903, i_27961), u0_27963}; call(G.mix3_265, undefined, t49548, uint32_t(3)); })), Value(((ag_27965 < 0.5) ? (0.8 * Jpow((1.0 - ((ag_27965 * ag_27965) * 4.0)), 2.0)) : 0.0)))) * h0_27893);
double u_27967 = (({ double t49549 = v_27966; (t49549 - num(element(lo_27906, i_27961))); }) / a2_27962);
if ((u_27967 > 0.0)) {
(void)(v_27966 = (v_27966 + (((0.34 * u_27967) * a2_27962) * (1.0 - u_27967))));
}
double up6_27968 = ({ Value t49550 = element(H1_27898, i_27961); (num(t49550) - num(element(H22_27899, i_27961))); }); Value y_27969 = ({ double t49554 = i_27961; ({ const Value t49553 = ({ const Value t49551[] = {element(Y2_27900, i_27961), element(Y_27881, i_27961), Value((({ double t49552 = v_27966; (t49552 - num(element(H22_27899, i_27961))); }) / up6_27968))}; call(G.mix3_265, undefined, t49551, uint32_t(3)); }); put(now4_27909, Value(t49554), t49553); t49553; }); }); double gap3_27970 = (num(element(was_27908, i_27961)) - num(y_27969));
if ((((equal(j_27945->v, Value(j0_27917)) || !(gap3_27970 > thin4_27948)) || ({ double t49555 = v_27966; less(Value(t49555), element(H22_27899, i_27961), 2); })) || ({ double t49556 = v_27966; less(Value(t49556), element(H1_27898, i_27961), 3); }))) {
{
if (truthy(lengthOf(run9_27952, SITE(31256)))) {
(void)f3100(run9_27952, i0_27876, dx_27879, sd_27894, j_27945, cell3_27955, d0_27895, G22_27896, tk_27951, tea2_27892, world_27886);
}
continue;
}
}
double full_27971 = ({ double t49559 = (({ double t49557 = v_27966; (t49557 - num(element(H22_27899, i_27961))); }) / (0.35 * h0_27893)); double t49560 = (({ Value t49558 = element(H1_27898, i_27961); (num(t49558) - v_27966); }) / (0.2 * h0_27893)); double t49561 = ((num(element(on14_27901, i_27961)) - patchy_27950) / 0.3); Jmin(Jmin(Jmin(Jmin(Jmin(Jmin(Jmin(1.0, ((gap3_27970 - thin4_27948) / 1.4)), t49559), t49560), (up6_27968 - 1.0)), t49561), ((ag_27965 - past_27949) / 0.06)), ((num(element(cap5_27907, i_27961)) - u_27967) / 0.05)); });
if ((full_27971 < 0.03)) {
{
if (truthy(lengthOf(run9_27952, SITE(31257)))) {
(void)f3100(run9_27952, i0_27876, dx_27879, sd_27894, j_27945, cell3_27955, d0_27895, G22_27896, tk_27951, tea2_27892, world_27886);
}
continue;
}
}
double C7_27972 = std::floor(num(add(Value(((num(add(i0_27876, Value(i_27961))) * num(dx_27879)) / long4_27953)), part3_27954))); Value p_27973 = listed({add(x02_27878, Value((i_27961 * num(SP_27880)))), y_27969, Value(i_27961), Value((Jmin(gap3_27970, 15.0) * full_27971))});
if (truthy(({ const Value t49562 = lengthOf(run9_27952, SITE(31258)); !truthy(t49562) ? t49562 : Value(!equal(Value(C7_27972), cell3_27955->v)); }))) {
{
(void)({ const Value t49563 = run9_27952; ({ const Value t49564[] = {p_27973}; invoke(t49563, NM(2), SITE(31259), t49564, uint32_t(1)); }); });
(void)f3100(run9_27952, i0_27876, dx_27879, sd_27894, j_27945, cell3_27955, d0_27895, G22_27896, tk_27951, tea2_27892, world_27886);
}
}
(void)(cell3_27955->v = Value(C7_27972));
(void)({ const Value t49565 = run9_27952; ({ const Value t49566[] = {p_27973}; invoke(t49565, NM(2), SITE(31260), t49566, uint32_t(1)); }); });
}
} }
(void)f3100(run9_27952, i0_27876, dx_27879, sd_27894, j_27945, cell3_27955, d0_27895, G22_27896, tk_27951, tea2_27892, world_27886);
(void)({ const Value t49567 = was_27908; ({ const Value t49568[] = {({ const Value t49569 = now4_27909; ({ const Value t49570[] = {Value(0.0), N8_27877}; invoke(t49569, NM(237), SITE(31261), t49570, uint32_t(2)); }); })}; invoke(t49567, NM(76), SITE(31262), t49568, uint32_t(1)); }); });
}
} }

for (Walk t49571(G22_27896); t49571.next();) { const Value t49572 = listOf(t49571.now()); Value k_27984 = element(t49572, 0.0); Value l_27985 = element(t49572, 1.0);
{
bool bushy_27986 = (equal(k_27984, TX(1289)) || equal(k_27984, TX(1617)));
(void)f3101(l_27985, (bushy_27986 ? 0.8 : 0.9), (-0.95), c2_27882);
(void)({ const Value t49578 = ({ const Value t49573[] = {({ const Value t49574[] = {z_27875, ({ const Value t49575[] = {({ const Value t49576 = L5_27883; ({ const Value t49577[] = {(bushy_27986 ? listed({Value(61.0), Value(75.0), Value(46.0)}) : listed({Value(84.0), Value(86.0), Value(52.0)}))}; invoke(t49576, NM(193), SITE(31263), t49577, uint32_t(1)); }); }), get(L5_27883, NM(104), SITE(31264)), Value(0.22)}; call(mixc18_27885, undefined, t49575, uint32_t(3)); })}; call(tone3_27889, undefined, t49574, uint32_t(2)); }), Value(0.88)}; call(css12_27884, undefined, t49573, uint32_t(2)); }); set(c2_27882, NM(27), t49578, SITE(31265)); t49578; });
(void)({ const Value t49579 = c2_27882; invoke(t49579, NM(204), SITE(31266), nullptr, uint32_t(0)); });
(void)f3101(l_27985, 0.0, (bushy_27986 ? 1.5 : 1.0), c2_27882);
(void)({ const Value t49585 = ((equal(k_27984, TX(496)) || equal(k_27984, TX(50))) ? ({ const Value t49580[] = {K2_27873}; call(G.sheen_3208, undefined, t49580, uint32_t(1)); }) : ({ const Value t49581[] = {({ const Value t49582[] = {z_27875, ({ const Value t49583 = L5_27883; ({ const Value t49584[] = {(equal(k_27984, TX(1289)) ? listed({Value(121.0), Value(145.0), Value(82.0)}) : (equal(k_27984, TX(1617)) ? listed({Value(134.0), Value(159.0), Value(94.0)}) : (equal(k_27984, TX(57)) ? listed({Value(133.0), Value(156.0), Value(92.0)}) : (equal(k_27984, TX(2180)) ? listed({Value(204.0), Value(170.0), Value(78.0)}) : listed({Value(145.0), Value(144.0), Value(98.0)})))))}; invoke(t49583, NM(193), SITE(31267), t49584, uint32_t(1)); }); })}; call(tone3_27889, undefined, t49582, uint32_t(2)); })}; call(css12_27884, undefined, t49581, uint32_t(1)); })); set(c2_27882, NM(27), t49585, SITE(31268)); t49585; });
(void)({ const Value t49586 = c2_27882; invoke(t49586, NM(204), SITE(31269), nullptr, uint32_t(0)); });
if (equal(k_27984, TX(50))) {
{
(void)({ const Value t49591 = ({ const Value t49587[] = {({ const Value t49588[] = {z_27875, ({ const Value t49589 = L5_27883; ({ const Value t49590[] = {listed({Value(126.0), Value(149.0), Value(88.0)})}; invoke(t49589, NM(193), SITE(31270), t49590, uint32_t(1)); }); })}; call(tone3_27889, undefined, t49588, uint32_t(2)); }), Value(0.4)}; call(css12_27884, undefined, t49587, uint32_t(2)); }); set(c2_27882, NM(27), t49591, SITE(31271)); t49591; });
(void)({ const Value t49592 = c2_27882; invoke(t49592, NM(204), SITE(31272), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t49593 = c2_27882; invoke(t49593, NM(119), SITE(31273), nullptr, uint32_t(0)); });
for (Walk t49594(({ const Value t49595 = G22_27896; invoke(t49595, NM(1411), SITE(31274), nullptr, uint32_t(0)); })); t49594.next();) { Value l_27987 = t49594.now();
for (Walk t49596(l_27987); t49596.next();) { const Value t49597 = listOf(t49596.now()); Value tk_27988 = element(t49597, 0.0); Value q2_27989 = element(t49597, 1.0);
{
bool pen7_27990 = false;
for (Walk t49598(q2_27989); t49598.next();) { Value p_27991 = t49598.now();
{
if (less(element(p_27991, 3.0), Value(1.6), 0)) {
{
(void)(pen7_27990 = false);
continue;
}
}
(void)({ const Value t49599 = c2_27882; const Value t49600 = element(t49599, (pen7_27990 ? TX(257) : TX(258))); ({ const Value t49601[] = {element(p_27991, 0.0), ({ Value t49602 = element(p_27991, 1.0); add(t49602, Value((num(element(p_27991, 3.0)) * num(tk_27988)))); })}; call(t49600, t49599, t49601, uint32_t(2)); }); });
(void)(pen7_27990 = true);
}
}
}
}
}
(void)({ const Value t49607 = ({ const Value t49603[] = {({ const Value t49604[] = {get(K2_27873, NM(49), SITE(31275)), get(L5_27883, NM(579), SITE(31276)), Value((num(({ const Value t49605 = K2_27873; ({ const Value t49606[] = {z_27875}; invoke(t49605, NM(589), SITE(31277), t49606, uint32_t(1)); }); })) * 0.8))}; call(mixc18_27885, undefined, t49604, uint32_t(3)); }), Value(0.34)}; call(css12_27884, undefined, t49603, uint32_t(2)); }); set(c2_27882, NM(289), t49607, SITE(31278)); t49607; });
(void)({ const double t49608 = 0.7; set(c2_27882, NM(290), Value(t49608), SITE(31279)); t49608; });
(void)({ const Value t49609 = c2_27882; invoke(t49609, NM(291), SITE(31280), nullptr, uint32_t(0)); });
return undefined;
}
// ok2 101486
bool f3130(double X_28210, Value K2_28191) { 
return less(({ const Value t50113 = get(K2_28191, NM(500), SITE(31605)); ({ const Value t50114[] = {Value(X_28210), Value(function(w3131, "", 1, {}, 2))}; invoke(t50113, NM(267), SITE(31606), t50114, uint32_t(2)); }); }), Value(0.5), 1);
}
// fronts7 103013
Value f3146(Value K2_28348) { Globals& G = *now_; 
const Value t50456 = K2_28348; needObject(t50456); Value world_28349 = get(t50456, NM(500), SITE(31793)); Value right2_28350 = get(t50456, NM(595), SITE(31794)); Value box11_28351 = get(t50456, NM(476), SITE(31795)); Value PX_28352 = get(t50456, NM(592), SITE(31796)); Value PY_28353 = get(t50456, NM(593), SITE(31797)); Value f3_28354 = get(t50456, NM(116), SITE(31798)); Value dz_28355 = get(t50456, NM(587), SITE(31799)); Value s2_28356 = get(t50456, NM(103), SITE(31800)); Value around2_28357 = get(t50456, NM(450), SITE(31801)); Value clearOf_28358 = get(t50456, NM(598), SITE(31802)); Value c2_28359 = get(t50456, NM(186), SITE(31803)); double z_28360 = 60.0; double m3_28361 = (num(f3_28354) / num(add(Value(z_28360), dz_28355))); double G22_28362 = 5.2; double a2_28363 = std::floor(((num(s2_28356) - ((({ Value t50458 = ({ const Value t50457[] = {s2_28356, Value(z_28360)}; call(PX_28352, undefined, t50457, uint32_t(2)); }); (num(t50458) - num(get(box11_28351, NM(7), SITE(31804)))); }) + 40.0) / m3_28361)) / G22_28362)); double b_28364 = std::ceil((num(add(s2_28356, Value((((num(right2_28350) - num(({ const Value t50459[] = {s2_28356, Value(z_28360)}; call(PX_28352, undefined, t50459, uint32_t(2)); }))) + 40.0) / m3_28361)))) / G22_28362)); Value mat5_28365 = ({ const Value t50460[] = {K2_28348}; call(G.near6_3171, undefined, t50460, uint32_t(1)); }); Value ink2_28366 = ({ const Value t50461 = K2_28348; ({ const Value t50462[] = {get(K2_28348, NM(49), SITE(31805)), Value(0.7)}; invoke(t50461, NM(555), SITE(31806), t50462, uint32_t(2)); }); }); Value wide4_28367 = made(SHAPE(530), {Value(9.0), Value(21.0), Value(18.0)});
(void)({ const double t50463 = 0.9; set(c2_28359, NM(290), Value(t50463), SITE(31807)); t50463; });
(void)({ const Value t50464 = ink2_28366; set(c2_28359, NM(289), t50464, SITE(31808)); t50464; });
{ Box* i_28368 = box(Value(a2_28363));
for (bool t50465 = false;; t50465 = true) { if (t50465) { i_28368 = box(i_28368->v); (i_28368->v = Value((num(i_28368->v) + 1.0)));
 } if (!less(i_28368->v, Value(b_28364), 2)) break;
{
double X_28369 = (num(i_28368->v) * G22_28362); Value r4_28370 = Value(function(w3147, "r4", 1, {world_28349, Value(reinterpret_cast<uint64_t>(i_28368), 0)}, 2)); Value t_28371 = ({ const Value t50466[] = {K2_28348, Value(X_28369)}; call(G.homeAt_1029, undefined, t50466, uint32_t(2)); });
if (truthy(({ const bool t50470 = ((!truthy(t_28371) || less(f3147(Value(0.0), world_28349, i_28368), Value(0.9), 1)) || !truthy(({ const Value t50467[] = {Value((X_28369 + 2.6)), Value(24.0)}; call(clearOf_28358, undefined, t50467, uint32_t(2)); }))); t50470 ? Value(t50470) : ({ const Value t50468 = around2_28357; ({ const Value t50469[] = {Value(function(w3148, "", 1, {Value(X_28369), wide4_28367}, 2))}; invoke(t50468, NM(73), SITE(31809), t50469, uint32_t(1)); }); }); }))) {
continue;
}
(void)({ Value t50476 = ({ const Value t50471[] = {K2_28348, ({ const Value t50472[] = {Value(X_28369), Value(z_28360)}; call(PX_28352, undefined, t50472, uint32_t(2)); }), add(({ const Value t50473[] = {({ const Value t50474 = world_28349; ({ const Value t50475[] = {Value((X_28369 + 2.6))}; invoke(t50474, NM(42), SITE(31810), t50475, uint32_t(1)); }); }), Value(z_28360)}; call(PY_28353, undefined, t50473, uint32_t(2)); }), Value(2.0)), Value(m3_28361), ink2_28366}; call(G.pen5_3174, undefined, t50471, uint32_t(5)); }); f3149(K2_28348, t50476, r4_28370, mat5_28365, i_28368->v, G22_28362, Value(X_28369)); });
}
} }
(void)f3151(K2_28348);
return undefined;
}
Value w3146(const Call& c) { (void)c;  return Value(f3146(c[0])); }
// hut6 105326
Value f3228(Value K2_29158, Value x_29159, Value y_29160, Value m3_29161, Value o_29162) { Globals& G = *now_; 
Value R6_29163 = get(get(({ const Value t52126 = get(K2_29158, NM(500), SITE(32692)); ({ const Value t52127[] = {get(o_29162, NM(477), SITE(32693))}; invoke(t52126, NM(480), SITE(32694), t52127, uint32_t(1)); }); }), NM(329), SITE(32695)), NM(1537), SITE(32696));
if (!truthy(R6_29163)) {
return ({ const Value t52128 = G.view4_3132; ({ const Value t52129[] = {K2_29158, x_29159, y_29160, m3_29161, o_29162}; invoke(t52128, NM(1537), SITE(32697), t52129, uint32_t(5)); }); });
}
const Value t52130 = o_29162; needObject(t52130); Value i_29164 = get(t52130, NM(495), SITE(32698)); Value n3_29165 = get(t52130, NM(126), SITE(32699)); Value z_29166 = get(t52130, NM(493), SITE(32700)); Value lit8_29167 = get(t52130, NM(66), SITE(32701)); Value P15_29168 = ({ const Value t52131[] = {K2_29158, x_29159, y_29160, m3_29161, ({ const Value t52132 = K2_29158; ({ const Value t52133[] = {({ const Value t52134 = K2_29158; ({ const Value t52135[] = {({ const Value t52136 = K2_29158; ({ const Value t52137[] = {get(get(K2_29158, NM(207), SITE(32702)), NM(104), SITE(32703)), listed({Value(8.0), Value(10.0), Value(12.0)}), Value(0.5)}; invoke(t52136, NM(556), SITE(32704), t52137, uint32_t(3)); }); }), get(get(K2_29158, NM(207), SITE(32705)), NM(579), SITE(32706)), ({ const Value t52138 = K2_29158; ({ const Value t52139[] = {z_29166}; invoke(t52138, NM(589), SITE(32707), t52139, uint32_t(1)); }); })}; invoke(t52134, NM(556), SITE(32708), t52135, uint32_t(3)); }); }), Value((0.6 * (1.0 - num(({ const Value t52140 = K2_29158; ({ const Value t52141[] = {z_29166}; invoke(t52140, NM(589), SITE(32709), t52141, uint32_t(1)); }); })))))}; invoke(t52132, NM(555), SITE(32710), t52133, uint32_t(2)); }); })}; call(G.pen5_3174, undefined, t52131, uint32_t(5)); }); Value mat5_29169 = Value(function(w3229, "mat5", 1, {K2_29158, z_29166}, 2)); Value r4_29170 = Value(function(w3230, "r4", 1, {i_29164, n3_29165}, 2));
(void)({ const double t52142 = 0.7; set(get(K2_29158, NM(186), SITE(32711)), NM(290), Value(t52142), SITE(32712)); t52142; });
(void)({ lit8_29167; undefined; });
if (equal(R6_29163, TX(2216))) {
(void)({ double t52143 = (13.0 + (5.0 * num(f3230(Value(1.0), i_29164, n3_29165)))); f3226(K2_29158, P15_29168, mat5_29169, r4_29170, t52143, double(i32((num(f3230(Value(2.0), i_29164, n3_29165)) * 3.0)) | i32(0.0))); });
} else {
if (equal(R6_29163, TX(1951))) {
{ Box* e_29173 = box(Value(0.0));
for (bool t52144 = false;; t52144 = true) { if (t52144) { e_29173 = box(e_29173->v); (e_29173->v = Value((num(e_29173->v) + 1.0)));
 } if (!({ Value t52145 = e_29173->v; less(t52145, Value((1.0 + double(i32((num(f3230(Value(3.0), i_29164, n3_29165)) * 3.0)) | i32(0.0)))), 0); })) break;
{
Value Q6_29174 = ({ const Value t52146[] = {K2_29158, add(x_29159, Value(((num(e_29173->v) * 8.0) * num(m3_29161)))), y_29160, m3_29161, get(P15_29168, NM(190), SITE(32713))}; call(G.pen5_3174, undefined, t52146, uint32_t(5)); });
(void)({ Value t52148 = Value(function(w3231, "", 1, {r4_29170, Value(reinterpret_cast<uint64_t>(e_29173), 0), i_29164, n3_29165}, 2)); double t52149 = (5.0 + (3.0 * num(f3230(add(Value(4.0), e_29173->v), i_29164, n3_29165)))); double t52150 = (3.0 + (2.6 * num(f3230(add(Value(9.0), e_29173->v), i_29164, n3_29165)))); Value t52151 = ({ Value t52147 = G.MUD_3307; element(t52147, double(i32((num(f3230(Value(20.0), i_29164, n3_29165)) * 4.0)) | i32(0.0))); }); f3227(K2_29158, Q6_29174, mat5_29169, t52148, Value(t52149), Value(t52150), t52151, less(m3_29161, Value(3.0), 1)); });
}
} }
} else {
(void)({ const Value t52152[] = {K2_29158, P15_29168, mat5_29169, Value((num(i_29164) * 5.0)), made(SHAPE(535), {Value((-4.0)), Value((8.0 + (4.0 * num(f3230(Value(5.0), i_29164, n3_29165))))), ({ Value t52153 = G.LIME_3308; element(t52153, double(i32((num(f3230(Value(6.0), i_29164, n3_29165)) * 3.0)) | i32(0.0))); }), ({ Value t52154 = listed({listed({Value(164.0), Value(92.0), Value(72.0)}), listed({Value(122.0), Value(132.0), Value(136.0)}), listed({Value(146.0), Value(84.0), Value(68.0)})}); element(t52154, double(i32((num(f3230(Value(7.0), i_29164, n3_29165)) * 3.0)) | i32(0.0))); }), lit8_29167, Value(less(f3230(Value(8.0), i_29164, n3_29165), Value(0.5), 0))})}; call(G.tinhouse_7656, undefined, t52152, uint32_t(5)); });
}
}
return undefined;
}
Value w3228(const Call& c) { (void)c;  return Value(f3228(c[0], c[1], c[2], c[3], c[4])); }
// groves3 109645
Value f3281(Value K2_29687, Value n3_29688, Value z_29689, Value i0_29690, Value N8_29691, Value x02_29692, Value dx_29693, Value SP_29694, Value Y_29695) { Globals& G = *now_; 
const Value t53256 = K2_29687; needObject(t53256); Value c2_29696 = get(t53256, NM(186), SITE(33344)); Value css12_29697 = get(t53256, NM(555), SITE(33345)); Value L5_29698 = get(t53256, NM(207), SITE(33346)); Value world_29699 = get(t53256, NM(500), SITE(33347)); Value PX_29700 = get(t53256, NM(592), SITE(33348)); Value PY_29701 = get(t53256, NM(593), SITE(33349)); Value land2_29702 = get(t53256, NM(104), SITE(33350)); Value f3_29703 = get(t53256, NM(116), SITE(33351)); Value dz_29704 = get(t53256, NM(587), SITE(33352)); Value G22_29705 = element(G.ROWS_2_3450, z_29689); double m3_29706 = (num(f3_29703) / num(add(z_29689, dz_29704))); double a2_29707 = (std::floor(((num(i0_29690) * num(dx_29693)) / num(G22_29705))) - 1.0); double b_29708 = (std::ceil(((num(add(i0_29690, N8_29691)) * num(dx_29693)) / num(G22_29705))) + 1.0); Value leaf4_29709 = ({ const Value t53257 = K2_29687; ({ const Value t53258[] = {z_29689, ({ const Value t53259 = L5_29698; ({ const Value t53260[] = {listed({Value(84.0), Value(101.0), Value(63.0)})}; invoke(t53259, NM(193), SITE(33353), t53260, uint32_t(1)); }); })}; invoke(t53257, NM(372), SITE(33354), t53258, uint32_t(2)); }); }); double d_29710 = Jmod(num(({ Value t53261 = get(world_29699, NM(629), SITE(33355)); add(t53261, Value((num(get(get(K2_29687, NM(268), SITE(33356)), NM(174), SITE(33357))) / 24.0))); })), 365.0); double ripe_29711 = (((d_29710 > 300.0) || (d_29710 < 40.0)) ? 1.0 : ((d_29710 < 150.0) ? 0.7 : 0.12)); Value dots3_29712 = Value(array());
(void)({ const Value t53262 = c2_29696; invoke(t53262, NM(119), SITE(33358), nullptr, uint32_t(0)); });
double any2_29713 = 0.0;
{ double i_29714 = a2_29707;
for (; (i_29714 <= b_29708); (i_29714 = (i_29714 + 1.0))) {
{
double X_29715 = (i_29714 * num(G22_29705));
if ((((less(({ const Value t53264[] = {get(world_29699, NM(492), SITE(33359)), Value(1743.0), Value(i_29714), n3_29688}; call(G.hash_268, undefined, t53264, uint32_t(4)); }), Value(0.05), 0) || less(({ const Value t53265[] = {K2_29687, Value(X_29715), TX(2238)}; call(G.share5_3445, undefined, t53265, uint32_t(3)); }), Value(0.7), 0)) || !truthy(({ const Value t53266[] = {K2_29687, Value(X_29715), z_29689}; call(G.planted2_3451, undefined, t53266, uint32_t(3)); }))) || less(({ const Value t53267 = land2_29702; ({ const Value t53268[] = {Value(X_29715), z_29689}; invoke(t53267, NM(599), SITE(33360), t53268, uint32_t(2)); }); }), Value(1.0), 1))) {
continue;
}
if ((less(z_29689, Value(100.0), 0) && !truthy(({ const Value t53269 = K2_29687; ({ const Value t53270[] = {Value(X_29715), Value(26.0)}; invoke(t53269, NM(598), SITE(33361), t53270, uint32_t(2)); }); })))) {
continue;
}
double j_29716 = Jround((X_29715 / num(dx_29693))); Value h0_29717 = ({ Value t53273 = get(element(get(land2_29702, NM(855), SITE(33362)), n3_29688), NM(140), SITE(33363)); element(t53273, ({ const Value t53271 = land2_29702; ({ const Value t53272[] = {n3_29688, f3_29703, Value(j_29716)}; invoke(t53271, NM(1494), SITE(33364), t53272, uint32_t(3)); }); })); }); Value x_29718 = ({ const Value t53274[] = {Value(X_29715), z_29689}; call(PX_29700, undefined, t53274, uint32_t(2)); }); Value y_29719 = add(({ const Value t53275[] = {h0_29717, z_29689}; call(PY_29701, undefined, t53275, uint32_t(2)); }), Value(1.5)); double R6_29720 = ((1.9 + (0.5 * num(({ const Value t53276[] = {Value(i_29714), Value(4.0), n3_29688}; call(G.hash_268, undefined, t53276, uint32_t(3)); })))) * m3_29706);
if ((less(x_29718, Value((num(get(get(K2_29687, NM(476), SITE(33365)), NM(7), SITE(33366))) - (R6_29720 * 2.0))), 0) || less(x_29718, add(get(K2_29687, NM(595), SITE(33367)), Value((R6_29720 * 2.0))), 1))) {
continue;
}
(any2_29713 = (any2_29713 + 1.0));
Value g_29721 = ({ Value t53278 = G.BUSH_3452; element(t53278, ({ double t53277 = Jmod(num(add(Value((i_29714 * 7.0)), n3_29688)), 6.0); (t53277 + ((Jmod(num(add(Value((i_29714 * 7.0)), n3_29688)), 6.0) < 0.0) ? 6.0 : 0.0)); })); });
if (less(z_29689, Value(400.0), 1)) {
{
(void)({ const Value t53279 = c2_29696; ({ const Value t53280[] = {add(x_29718, Value((R6_29720 * 1.1))), y_29719}; invoke(t53279, NM(326), SITE(33368), t53280, uint32_t(2)); }); });
(void)({ const Value t53281 = c2_29696; ({ const Value t53282[] = {x_29718, Value((num(y_29719) - (R6_29720 * 0.9))), Value((R6_29720 * 1.1)), Value(R6_29720), Value(0.0), Value(0.3), Value((M_PI - 0.3)), Value(true)}; invoke(t53281, NM(324), SITE(33369), t53282, uint32_t(8)); }); });
}
} else {
{

(void)({ const Value t53283 = c2_29696; ({ Arr* t53284 = array(1); spread(t53284, f3282(0.0, x_29718, g_29721, R6_29720, y_29719)); const Value t53284r = invoke(t53283, NM(326), SITE(33370), t53284->a, uint32_t(t53284->n)); keep(t53284); t53284r; }); });
{ double e_29724 = 1.0;
for (; (e_29724 < 14.0); (e_29724 = (e_29724 + 1.0))) {
{
Value p_29725 = f3282(e_29724, x_29718, g_29721, R6_29720, y_29719); Value q2_29726 = f3282((e_29724 + 1.0), x_29718, g_29721, R6_29720, y_29719);
(void)({ const Value t53286 = c2_29696; ({ const Value t53287[] = {element(p_29725, 0.0), element(p_29725, 1.0), Value((num(({ Value t53288 = element(p_29725, 0.0); add(t53288, element(q2_29726, 0.0)); })) / 2.0)), Value((num(({ Value t53289 = element(p_29725, 1.0); add(t53289, element(q2_29726, 1.0)); })) / 2.0))}; invoke(t53286, NM(327), SITE(33371), t53287, uint32_t(4)); }); });
}
} }
(void)({ const Value t53290 = c2_29696; ({ Arr* t53291 = array(1); spread(t53291, f3282(14.0, x_29718, g_29721, R6_29720, y_29719)); const Value t53291r = invoke(t53290, NM(276), SITE(33372), t53291->a, uint32_t(t53291->n)); keep(t53291); t53291r; }); });
(void)({ const Value t53292 = c2_29696; ({ Arr* t53293 = array(3); t53293->push(x_29718); t53293->push(add(y_29719, Value((0.06 * R6_29720)))); spread(t53293, f3282(0.0, x_29718, g_29721, R6_29720, y_29719)); const Value t53293r = invoke(t53292, NM(327), SITE(33373), t53293->a, uint32_t(t53293->n)); keep(t53293); t53293r; }); });
}
}
if (less(z_29689, Value(300.0), 0)) {
{ double e_29727 = 0.0;
for (; ({ double t53295 = e_29727; (t53295 < ((less(z_29689, Value(100.0), 0) ? 9.0 : 4.0) * ripe_29711)); }); (e_29727 = (e_29727 + 1.0))) {
{
double q2_29728 = ({ Value t53297 = ({ const Value t53296[] = {Value(i_29714), Value(e_29727), Value(11.0)}; call(G.hash_268, undefined, t53296, uint32_t(3)); }); (num(t53297) * G.TAU44_3409); }); double p_29729 = (0.25 + (0.65 * num(({ const Value t53298[] = {Value(i_29714), Value(e_29727), Value(12.0)}; call(G.hash_268, undefined, t53298, uint32_t(3)); }))));
(void)({ const Value t53299 = dots3_29712; ({ const Value t53300[] = {listed({add(x_29718, Value(((std::cos(q2_29728) * R6_29720) * p_29729))), Value(((num(y_29719) - R6_29720) + ((std::sin(q2_29728) * R6_29720) * p_29729)))})}; invoke(t53299, NM(2), SITE(33374), t53300, uint32_t(1)); }); });
}
} }
}
}
} }
if (!truthy(any2_29713)) {
return undefined;
}
(void)({ const Value t53302 = ({ const Value t53301[] = {leaf4_29709}; call(css12_29697, undefined, t53301, uint32_t(1)); }); set(c2_29696, NM(27), t53302, SITE(33375)); t53302; });
(void)({ const Value t53303 = c2_29696; invoke(t53303, NM(204), SITE(33376), nullptr, uint32_t(0)); });
(void)({ const Value t53309 = ({ const Value t53304[] = {({ const Value t53305 = K2_29687; ({ const Value t53306[] = {get(K2_29687, NM(49), SITE(33377)), get(L5_29698, NM(579), SITE(33378)), Value((num(({ const Value t53307 = K2_29687; ({ const Value t53308[] = {z_29689}; invoke(t53307, NM(589), SITE(33379), t53308, uint32_t(1)); }); })) * 0.8))}; invoke(t53305, NM(556), SITE(33380), t53306, uint32_t(3)); }); }), Value(0.34)}; call(css12_29697, undefined, t53304, uint32_t(2)); }); set(c2_29696, NM(289), t53309, SITE(33381)); t53309; });
(void)({ const double t53310 = 0.8; set(c2_29696, NM(290), Value(t53310), SITE(33382)); t53310; });
(void)({ const Value t53311 = c2_29696; invoke(t53311, NM(291), SITE(33383), nullptr, uint32_t(0)); });
if (truthy(({ const Value t53312 = lengthOf(dots3_29712, SITE(33384)); !truthy(t53312) ? t53312 : Value(less(get(L5_29698, NM(576), SITE(33385)), Value(0.03), 1)); }))) {
{
Value w_29730 = ({ const Value t53313[] = {Value((0.2 * m3_29706)), Value(1.0), Value(2.6)}; call(G.clamp4_264, undefined, t53313, uint32_t(3)); });
(void)({ const Value t53319 = ({ const Value t53314[] = {({ const Value t53315 = K2_29687; ({ const Value t53316[] = {z_29689, ({ const Value t53317 = L5_29698; ({ const Value t53318[] = {listed({Value(226.0), Value(140.0), Value(52.0)})}; invoke(t53317, NM(193), SITE(33386), t53318, uint32_t(1)); }); })}; invoke(t53315, NM(372), SITE(33387), t53316, uint32_t(2)); }); }), Value(0.95)}; call(css12_29697, undefined, t53314, uint32_t(2)); }); set(c2_29696, NM(27), t53319, SITE(33388)); t53319; });
for (Walk t53320(dots3_29712); t53320.next();) { const Value t53321 = listOf(t53320.now()); Value x_29731 = element(t53321, 0.0); Value y_29732 = element(t53321, 1.0);
(void)({ const Value t53322 = c2_29696; ({ const Value t53323[] = {Value((num(x_29731) - (num(w_29730) / 2.0))), Value((num(y_29732) - (num(w_29730) / 2.0))), w_29730, w_29730}; invoke(t53322, NM(46), SITE(33389), t53323, uint32_t(4)); }); });
}
}
}
return undefined;
}
// function 111995
Value w3341(const Call& c) { (void)c;     Value __30238 = c[0]; Value e_30239 = c[1]; 
return listed({Value((3.0 + (num(e_30239) * 1.4))), Value((4.4 - (0.5 * std::sin((num(e_30239) * 1.6)))))});
}
// function 112046
Value w3345(const Call& c) { (void)c;   const double a2_30270 = num(c.fn->held_()[0]); const double b_30271 = num(c.fn->held_()[1]);  Value q2_30274 = c[0]; 
return listed({listed({Value((a2_30270 + ((b_30271 - a2_30270) * num(q2_30274)))), Value(3.3)}), listed({Value((a2_30270 + ((b_30271 - a2_30270) * num(q2_30274)))), Value(6.0)})});
}
// frame5 120347
Value f3685(double d_32675, double y_32676, double t_32677, Value x_32665, double r4_32669) { 
return listed({listed({Value((num(x_32665) - d_32675)), Value(y_32676)}), listed({Value((num(x_32665) - d_32675)), Value((t_32677 - r4_32669))}), listed({Value(((num(x_32665) - d_32675) + r4_32669)), Value(t_32677)}), listed({Value((num(add(add(x_32665, Value(1.0)), Value(d_32675))) - r4_32669)), Value(t_32677)}), listed({add(add(x_32665, Value(1.0)), Value(d_32675)), Value((t_32677 - r4_32669))}), listed({add(add(x_32665, Value(1.0)), Value(d_32675)), Value(y_32676)})});
}
// r4 120624
Value f3705(double q2_32867, Value sd_32782, Value n3_32755, Box* e_32859, Box* i_32858) { Globals& G = *now_; 
return ({ const Value t60579[] = {sd_32782, add(({ double t60580 = (3030.0 + (num(n3_32755) * 4.0)); add(Value(t60580), e_32859->v); }), Value((q2_32867 * 50.0))), i_32858->v}; call(G.hash_268, undefined, t60579, uint32_t(3)); });
}
// function 122249
Value w3752(const Call& c) { (void)c;   const Value c2_33119 = c.fn->held_()[0]; const Value x_33130 = c.fn->held_()[1]; const double u_33131 = num(c.fn->held_()[2]); const Value far8_33126 = c.fn->held_()[3]; const Value base11_33134 = c.fn->held_()[4];  Value r4_33167 = c[0]; Value i_33168 = c[1]; 
return ({ const Value t61222 = c2_33119; const Value t61223 = element(t61222, (truthy(i_33168) ? TX(257) : TX(258))); ({ const Value t61224[] = {add(x_33130, Value((num(r4_33167) * u_33131))), Value((f3748((f3749(r4_33167, far8_33126) - 380.0), base11_33134, u_33131) - 0.3))}; call(t61223, t61222, t61224, uint32_t(2)); }); });
}
// top3 123429
Value f3868(Value X_34058, Value z_34059, Value h4_34060, Value PY_34028, Value world_34026) { 
return ({ const Value t63330[] = {add(({ const Value t63331 = world_34026; ({ const Value t63332[] = {X_34058}; invoke(t63331, NM(42), SITE(39206), t63332, uint32_t(1)); }); }), Value(Jmax(0.0, num(h4_34060)))), z_34059}; call(PY_34028, undefined, t63330, uint32_t(2)); });
}
// function 123801
Value w3907(const Call& c) { (void)c;   const Value q2_34339 = c.fn->held_()[0];  Value e_34340 = c[0]; 
return ({ const Value t63951 = q2_34339; ({ const Value t63952[] = {e_34340}; invoke(t63951, NM(443), SITE(39549), t63952, uint32_t(1)); }); });
}
// pagoda 123937
Value f3919(Value K2_34382, Value P15_34383, double x_34384, double H7_34385, double n3_34386, Value o_34387) { Globals& G = *now_; if (missing(H7_34385)) H7_34385 = 32.0; if (missing(n3_34386)) n3_34386 = 5.0; if (missing(o_34387)) o_34387 = Value(object()); 
Value f3_34388 = ({ const Value t64052[] = {K2_34382}; call(G.near6_3171, undefined, t64052, uint32_t(1)); }); Value red_34389 = get(o_34387, NM(24), SITE(39634)); Value s2_34390 = ({ const Value t64053 = get(o_34387, NM(103), SITE(39635)); truthy(t64053) ? t64053 : Value(1.0); }); Value tile2_34391 = ({ const Value t64054[] = {({ const Value t64057 = get(o_34387, NM(1771), SITE(39636)); truthy(t64057) ? t64057 : ({ Value t64056 = G.TILE5_4000; element(t64056, ({ const Value t64055[] = {s2_34390, Value(3.0)}; call(G.mod2_3958, undefined, t64055, uint32_t(2)); })); }); })}; call(f3_34388, undefined, t64054, uint32_t(1)); }); double body3_34392 = (H7_34385 * 0.7); double sh4_34393 = (body3_34392 / (n3_34386 + 0.2));
Box* y_34394 = box(Value(1.0));
(void)({ const Value t64058 = P15_34383; ({ const Value t64059[] = {Value((x_34384 - (H7_34385 * 0.15))), Value(0.0), Value((H7_34385 * 0.3)), Value(1.0), ({ const Value t64060[] = {listed({Value(172.0), Value(168.0), Value(158.0)})}; call(f3_34388, undefined, t64060, uint32_t(1)); })}; invoke(t64058, NM(476), SITE(39637), t64059, uint32_t(5)); }); });
{ double e_34398 = 0.0;
for (; (e_34398 < n3_34386); (e_34398 = (e_34398 + 1.0))) {
{
double k_34399 = (1.0 - (e_34398 * 0.085)); double w_34400 = ((H7_34385 * 0.19) * k_34399); double h4_34401 = (sh4_34393 * (truthy(e_34398) ? 0.5 : 0.62));
(void)({ const Value t64062 = P15_34383; ({ const Value t64063[] = {Value((x_34384 - (w_34400 / 2.0))), y_34394->v, Value(w_34400), Value(h4_34401), ({ const Value t64064[] = {G.PLASTER4_4002}; call(f3_34388, undefined, t64064, uint32_t(1)); })}; invoke(t64062, NM(476), SITE(39638), t64063, uint32_t(5)); }); });
Value wood5_34402 = ({ const Value t64065[] = {(truthy(red_34389) ? G.VERM_3889 : element(G.WOOD5_4001, 1.0))}; call(f3_34388, undefined, t64065, uint32_t(1)); });
(void)({ const Value t64066 = P15_34383; ({ const Value t64067[] = {({ const Value t64068 = listed({Value((-0.5)), Value((-0.17)), Value(0.17), Value(0.5)}); ({ const Value t64069[] = {Value(function(w3920, "", 1, {Value(x_34384), Value(w_34400), Value(reinterpret_cast<uint64_t>(y_34394), 0), Value(h4_34401)}, 2))}; invoke(t64068, NM(16), SITE(39639), t64069, uint32_t(1)); }); }), wood5_34402, Value(Jmax(1.0, (0.3 * num(get(P15_34383, NM(302), SITE(39640))))))}; invoke(t64066, NM(210), SITE(39641), t64067, uint32_t(3)); }); });
(void)({ const Value t64070 = P15_34383; ({ const Value t64071[] = {Value((x_34384 - (w_34400 * 0.16))), y_34394->v, Value((w_34400 * 0.32)), Value((h4_34401 * 0.74)), ({ const Value t64072 = K2_34382; ({ const Value t64073[] = {({ const Value t64074 = K2_34382; ({ const Value t64075[] = {({ const Value t64076 = get(K2_34382, NM(207), SITE(39642)); ({ const Value t64077[] = {listed({Value(92.0), Value(60.0), Value(46.0)})}; invoke(t64076, NM(193), SITE(39643), t64077, uint32_t(1)); }); }), G.WARM25_3885, Value(({ double t64079 = (0.6 * num(({ const Value t64078[] = {K2_34382}; call(G.eve3_3904, undefined, t64078, uint32_t(1)); }))); (t64079 * (truthy(e_34398) ? 0.3 : 1.0)); }))}; invoke(t64074, NM(556), SITE(39644), t64075, uint32_t(3)); }); })}; invoke(t64072, NM(555), SITE(39645), t64073, uint32_t(1)); }); }), Value(false)}; invoke(t64070, NM(476), SITE(39646), t64071, uint32_t(6)); }); });
if (truthy(e_34398)) {
{
(void)({ const Value t64080 = P15_34383; ({ const Value t64081[] = {Value((x_34384 - (w_34400 * 0.66))), Value((num(y_34394->v) - 0.1)), Value((w_34400 * 1.32)), Value(0.24), wood5_34402, Value(false)}; invoke(t64080, NM(476), SITE(39647), t64081, uint32_t(6)); }); });
(void)({ const Value t64082 = P15_34383; ({ const Value t64083[] = {listed({listed({listed({Value((x_34384 - (w_34400 * 0.66))), add(y_34394->v, Value(0.8))}), listed({Value((x_34384 + (w_34400 * 0.66))), add(y_34394->v, Value(0.8))})})}), wood5_34402, Value(1.0)}; invoke(t64082, NM(210), SITE(39648), t64083, uint32_t(3)); }); });
}
}
(void)({ const Value t64084[] = {K2_34382, P15_34383, Value(x_34384), Value((w_34400 * 1.06)), Value((num(add(y_34394->v, Value(h4_34401))) - 0.1)), Value((sh4_34393 * 0.16)), red_34389}; call(G.brackets_4009, undefined, t64084, uint32_t(7)); });
(void)(y_34394->v = add(y_34394->v, Value((h4_34401 + (sh4_34393 * 0.08)))));
(void)({ const Value t64085[] = {K2_34382, P15_34383, Value(x_34384), Value(w_34400), y_34394->v, Value((sh4_34393 * ((e_34398 == (n3_34386 - 1.0)) ? 0.5 : 0.34))), tile2_34391, made(SHAPE(628), {TX(607), Value(((H7_34385 * 0.1) * k_34399)), Value((H7_34385 * 0.013)), Value(0.7), (truthy(red_34389) ? listed({Value(150.0), Value(64.0), Value(46.0)}) : null)})}; call(G.roof4_3913, undefined, t64085, uint32_t(8)); });
(void)(y_34394->v = ({ Value t64086 = y_34394->v; add(t64086, Value((sh4_34393 * ((e_34398 == (n3_34386 - 1.0)) ? 0.5 : 0.3)))); }));
}
} }
Value q2_34395 = ({ const Value t64087[] = {listed({Value(138.0), Value(132.0), Value(104.0)})}; call(f3_34388, undefined, t64087, uint32_t(1)); }); double top3_34396 = H7_34385; Value l_34397 = Value(array());
(void)({ const Value t64088 = P15_34383; ({ const Value t64089[] = {listed({listed({listed({Value(x_34384), y_34394->v}), listed({Value(x_34384), Value(top3_34396)})})}), q2_34395, Value(Jmax(1.2, (0.22 * num(get(P15_34383, NM(302), SITE(39649))))))}; invoke(t64088, NM(210), SITE(39650), t64089, uint32_t(3)); }); });
{ double e_34404 = 0.0;
for (; (e_34404 < 9.0); (e_34404 = (e_34404 + 1.0))) {
(void)({ const Value t64091 = l_34397; ({ const Value t64092[] = {listed({listed({Value((x_34384 - ((H7_34385 * 0.017) * (1.0 - (e_34404 * 0.05))))), ({ Value t64094 = add(y_34394->v, Value(1.0)); add(t64094, Value((({ double t64093 = ((top3_34396 - num(y_34394->v)) - 3.0); (t64093 * e_34404); }) / 9.0))); })}), listed({Value((x_34384 + ((H7_34385 * 0.017) * (1.0 - (e_34404 * 0.05))))), ({ Value t64096 = add(y_34394->v, Value(1.0)); add(t64096, Value((({ double t64095 = ((top3_34396 - num(y_34394->v)) - 3.0); (t64095 * e_34404); }) / 9.0))); })})})}; invoke(t64091, NM(2), SITE(39651), t64092, uint32_t(1)); }); });
} }
(void)({ const Value t64097 = P15_34383; ({ const Value t64098[] = {l_34397, q2_34395, Value(Jmax(1.0, (0.24 * num(get(P15_34383, NM(302), SITE(39652))))))}; invoke(t64097, NM(210), SITE(39653), t64098, uint32_t(3)); }); });
(void)({ const Value t64099 = P15_34383; ({ const Value t64100[] = {Value(x_34384), Value(top3_34396), Value((H7_34385 * 0.008)), q2_34395, Value(false)}; invoke(t64099, NM(349), SITE(39654), t64100, uint32_t(5)); }); });
return undefined;
}
// mantled 129098
double f4036(Value sc_35398, Value X_35399, Value z_35400, Value d_35401, Value slope2_35402) { Globals& G = *now_; 
Value id_35403 = get(get(get(sc_35398, NM(4), SITE(40935)), NM(104), SITE(40936)), NM(80), SITE(40937));
if ((((!equal(id_35403, TX(560)) && !equal(id_35403, TX(509))) || less(slope2_35402, Value(0.3), 0)) || less(d_35401, Value(4.0), 0))) {
return 0.0;
}
Value p_35404 = ({ const Value t66760 = get(sc_35398, NM(4), SITE(40938)); ({ const Value t66761[] = {X_35399, G.COVER_4170}; invoke(t66760, NM(267), SITE(40939), t66761, uint32_t(2)); }); }); Value sd_35405 = get(get(sc_35398, NM(4), SITE(40940)), NM(492), SITE(40941));
return ({ double t66768 = ({ Value t66764 = ({ const Value t66762[] = {d_35401, Value(4.0), Value(16.0)}; call(G.ease_267, undefined, t66762, uint32_t(3)); }); (num(t66764) * num(({ const Value t66763[] = {slope2_35402, Value(0.3), Value(0.5)}; call(G.ease_267, undefined, t66763, uint32_t(3)); }))); }); (t66768 * num(({ const Value t66765[] = {({ Value t66767 = add(p_35404, Value((0.55 * num(({ const Value t66766[] = {sd_35405, Value(1664.0), Value((num(X_35399) / 74.0)), Value((num(z_35400) / 58.0))}; call(G.noise2_270, undefined, t66766, uint32_t(4)); }))))); add(t66767, Value((0.5 * (num(slope2_35402) - 0.5)))); }), Value(0.28), Value(0.5)}; call(G.ease_267, undefined, t66765, uint32_t(3)); }))); });
}
// strip6 129490
Value f4100(Value a2_35894, Value b2_35895, Box* last4_35857, Value now4_35871, Value L5_35831, Value m3_35886) { 
for (Walk t67399(listed({listed({last4_35857->v, a2_35894}), listed({last4_35857->v, b2_35895}), listed({now4_35871, b2_35895}), listed({last4_35857->v, a2_35894}), listed({now4_35871, b2_35895}), listed({now4_35871, a2_35894})})); t67399.next();) { const Value t67400 = listOf(t67399.now()); Value t_35896 = element(t67400, 0.0); Value k_35897 = element(t67400, 1.0);
(void)f4099(t_35896, k_35897, L5_35831, m3_35886);
}
return undefined;
}
// function 129681
Value w4120(const Call& c) { (void)c;     Value e_36061 = c[0]; 
return get(get(e_36061, NM(1195), SITE(41638)), NM(1405), SITE(41639));
}
// function 129724
Value w4126(const Call& c) { (void)c;     Value n3_36109 = c[0]; Value e_36110 = c[1]; 
return add(n3_36109, Value((!equal(get(e_36110, NM(754), SITE(41675)), null) ? 1.0 : 0.0)));
}
// function 129816
Value w4155(const Call& c) { (void)c;   const Value S44_36159 = c.fn->held_()[0];  Value e_36181 = c[0]; Value i_36182 = c[1]; 
return element(S44_36159, i_36182);
}
// shore5 129850
Value f4177(Value sc_36220, Value L5_36221, Value l_36222, Value side8_36223, Value o_36224) { Globals& G = *now_; 
Value ring7_36225 = Value(array()); Value sd_36226 = get(get(sc_36220, NM(4), SITE(41958)), NM(492), SITE(41959));
{ double i_36234 = 0.0;
for (; (i_36234 < 4.0); (i_36234 = (i_36234 + 1.0))) {
{
Value e_36235 = element(l_36222, i_36234); Value g_36236 = element(l_36222, double(i32((i_36234 + 1.0)) & i32(3.0)));
(void)({ const Value t68095 = ring7_36225; ({ const Value t68096[] = {e_36235}; invoke(t68095, NM(2), SITE(41960), t68096, uint32_t(1)); }); });
if (({ bool t68097 = !equal(get(e_36235, NM(754), SITE(41961)), null); (t68097 == !equal(get(g_36236, NM(754), SITE(41962)), null)); })) {
continue;
}
Value a2_36237 = (!equal(get(e_36235, NM(754), SITE(41963)), null) ? e_36235 : g_36236); Value b_36238 = (equal(a2_36237, e_36235) ? g_36236 : e_36235); Value u_36239 = ({ const Value t68098[] = {sd_36226, ({ Value t68099 = get(a2_36237, NM(103), SITE(41964)); add(t68099, get(b_36238, NM(103), SITE(41965))); }), ({ Value t68100 = get(a2_36237, NM(493), SITE(41966)); add(t68100, get(b_36238, NM(493), SITE(41967))); }), Value(({ Value t68101 = get(b_36238, NM(140), SITE(41968)); (num(t68101) - num(get(a2_36237, NM(140), SITE(41969)))); }))}; call(G.edgeOf3_4216, undefined, t68098, uint32_t(4)); });
Value m3_36240 = ({ Obj* t68102 = object(9); copyInto(t68102, b_36238); t68102->put(NM(124), listed({({ const Value t68103[] = {element(get(a2_36237, NM(124), SITE(41970)), 0.0), element(get(b_36238, NM(124), SITE(41971)), 0.0), u_36239}; call(G.mix3_265, undefined, t68103, uint32_t(3)); }), element(get(a2_36237, NM(124), SITE(41972)), 1.0), ({ const Value t68104[] = {element(get(a2_36237, NM(124), SITE(41973)), 2.0), element(get(b_36238, NM(124), SITE(41974)), 2.0), u_36239}; call(G.mix3_265, undefined, t68104, uint32_t(3)); })})); t68102->put(NM(140), get(a2_36237, NM(140), SITE(41975))); t68102->put(NM(103), ({ const Value t68105[] = {get(a2_36237, NM(103), SITE(41976)), get(b_36238, NM(103), SITE(41977)), u_36239}; call(G.mix3_265, undefined, t68105, uint32_t(3)); })); t68102->put(NM(493), ({ const Value t68106[] = {get(a2_36237, NM(493), SITE(41978)), get(b_36238, NM(493), SITE(41979)), u_36239}; call(G.mix3_265, undefined, t68106, uint32_t(3)); })); t68102->put(NM(550), ({ const Value t68107[] = {get(a2_36237, NM(550), SITE(41980)), get(b_36238, NM(550), SITE(41981)), u_36239}; call(G.mix3_265, undefined, t68107, uint32_t(3)); })); t68102->put(NM(617), ({ const Value t68108[] = {get(a2_36237, NM(617), SITE(41982)), get(b_36238, NM(617), SITE(41983)), u_36239}; call(G.mix3_265, undefined, t68108, uint32_t(3)); })); t68102->put(NM(754), get(a2_36237, NM(754), SITE(41984))); t68102->put(NM(58), Value(1.0)); Value{t68102}; });
(void)({ const Value t68109 = ring7_36225; ({ const Value t68110[] = {m3_36240}; invoke(t68109, NM(2), SITE(41985), t68110, uint32_t(1)); }); });
}
} }
Value damp_36228 = Value(function(w4179, "damp", 1, {o_36224, sc_36220}, 2)); bool wet__36229 = (equal(get(get(get(sc_36220, NM(4), SITE(41986)), NM(104), SITE(41987)), NM(80), SITE(41988)), TX(509)) || equal(get(get(get(sc_36220, NM(4), SITE(41989)), NM(104), SITE(41990)), NM(80), SITE(41991)), TX(560))); Value G22_36230 = Value(function(w4180, "G22", 1, {Value(wet__36229), sc_36220}, 2)); Value share9_36231 = Value(function(w4181, "share9", 1, {o_36224}, 2));
Value same_36232 = ({ const Value t68111 = ring7_36225; ({ const Value t68112[] = {Value(function(w4182, "", 1, {}, 2))}; invoke(t68111, NM(70), SITE(41992), t68112, uint32_t(1)); }); }); Value dry6_36233 = ({ const Value t68113 = ring7_36225; ({ const Value t68114[] = {Value(function(w4183, "", 1, {}, 2))}; invoke(t68113, NM(70), SITE(41993), t68114, uint32_t(1)); }); });
if (((((!equal(get(element(l_36222, 0.0), NM(754), SITE(41994)), null) && !equal(get(element(l_36222, 2.0), NM(754), SITE(41995)), null)) && equal(get(element(l_36222, 1.0), NM(754), SITE(41996)), null)) && equal(get(element(l_36222, 3.0), NM(754), SITE(41997)), null)) || (((!equal(get(element(l_36222, 1.0), NM(754), SITE(41998)), null) && !equal(get(element(l_36222, 3.0), NM(754), SITE(41999)), null)) && equal(get(element(l_36222, 0.0), NM(754), SITE(42000)), null)) && equal(get(element(l_36222, 2.0), NM(754), SITE(42001)), null)))) {
{
{ double i_36254 = 0.0;
for (; (i_36254 < 8.0); (void)(i_36254 = (i_36254 + 1.0))) {
if ((!truthy(get(element(ring7_36225, i_36254), NM(58), SITE(42002))) && equal(get(element(ring7_36225, i_36254), NM(754), SITE(42003)), null))) {
(void)f4178(listed({element(ring7_36225, i_36254), element(ring7_36225, double(i32((i_36254 + 1.0)) & i32(7.0))), element(ring7_36225, double(i32((i_36254 + 7.0)) & i32(7.0)))}), 0.0, G22_36230, damp_36228, share9_36231, o_36224, L5_36221);
}
} }
(void)f4178(same_36232, 1.0, Value(function(w4184, "", 0, {o_36224}, 2)), undefined, undefined, o_36224, L5_36221);
return undefined;
}
}
if (less(lengthOf(same_36232, SITE(42004)), Value(2.0), 1)) {
(void)f4178(same_36232, 1.0, Value(function(w4185, "", 0, {o_36224}, 2)), undefined, undefined, o_36224, L5_36221);
}
if (less(lengthOf(dry6_36233, SITE(42005)), Value(2.0), 1)) {
(void)f4178(dry6_36233, 0.0, G22_36230, damp_36228, share9_36231, o_36224, L5_36221);
}
return undefined;
}
// r4 130352
Value f4262(double e_36948, Value sd_36930, Value P15_36935, Box* i_36942) { Globals& G = *now_; 
return ({ const Value t69326[] = {sd_36930, Value((1850.0 + e_36948)), ({ double t69327 = (num(get(P15_36935, NM(495), SITE(42801))) * 64.0); add(Value(t69327), i_36942->v); })}; call(G.hash_268, undefined, t69326, uint32_t(3)); });
}
// function 132131
Value w4405(const Call& c) { (void)c;     Value u_38070 = c[0]; 
return Value((1.0 - num(u_38070)));
}
// h4 132375
Value f4427(double e_38310, double n3_38262) { Globals& G = *now_; 
return ({ const Value t71468[] = {Value(411.0), Value(n3_38262), Value(e_38310)}; call(G.hash_268, undefined, t71468, uint32_t(3)); });
}
// function 134737
Value w4483(const Call& c) { (void)c;   const Value out10_38461 = c.fn->held_()[0];  Value i_38683 = c[0]; Value X_38684 = c[1]; 
if ((less(X_38684, Value(6.0), 0) && less(X_38684, Value((-8.0)), 1))) {
return undefined;
}
for (Walk t71983(listed({listed({Value((-3.7)), Value(1.0)}), listed({Value(0.0), Value(1.0)})})); t71983.next();) { const Value t71984 = listOf(t71983.now()); Value o_38685 = element(t71984, 0.0); Value g_38686 = element(t71984, 1.0);
{
Value c2_38687 = listed({Value(172.0), Value(172.0), Value(160.0)}); Value x_38688 = add(X_38684, Value(9.0));
(void)({ const Value t71985 = out10_38461; ({ const Value t71986[] = {made(SHAPE(682), {listed({listed({x_38688, Value((num(o_38685) - 0.09))}), listed({add(x_38688, Value(1.9)), Value((num(o_38685) - 0.09))}), listed({add(x_38688, Value(1.9)), add(o_38685, Value(0.09))}), listed({x_38688, add(o_38685, Value(0.09))})}), c2_38687})}; invoke(t71985, NM(2), SITE(44175), t71986, uint32_t(1)); }); });
(void)({ const Value t71987 = out10_38461; ({ const Value t71988[] = {made(SHAPE(682), {listed({listed({add(x_38688, Value(1.9)), Value((num(o_38685) - 0.32))}), listed({add(x_38688, Value(3.0)), o_38685}), listed({add(x_38688, Value(3.0)), o_38685}), listed({add(x_38688, Value(1.9)), add(o_38685, Value(0.32))})}), c2_38687})}; invoke(t71987, NM(2), SITE(44176), t71988, uint32_t(1)); }); });
(void)({ g_38686; undefined; });
}
}
return undefined;
}
// function 137643
Value w4619(const Call& c) { (void)c;     Value q2_39673 = c[0]; 
return element(q2_39673, 0.0);
}
// function 137870
Value w4679(const Call& c) { (void)c;   Box* B14_39690 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value x_40003 = c[0]; Value y_40004 = c[1]; Value b2_40005 = c[2]; 
return listed({Value((num(b2_40005) - num(B14_39690->v))), Value((num(y_40004) * 1.3))});
}
// afar 138295
Value f4737(Value i_40349, Value a2_40350, Value what_40351) { Globals& G = *now_; 
Value f3_40352 = get(i_40349, NM(655), SITE(46405)); Value H7_40353 = ({ const Value t74846[] = {what_40351}; call(G.hintOf_4538, undefined, t74846, uint32_t(1)); });
(void)f4722(f3_40352);
Value phi_40354 = ({ const Value t74847 = get(H7_40353, NM(639), SITE(46406)); !t74847.none() ? t74847 : Value(0.62); }); double cs2_40355 = std::cos(num(phi_40354)); double sn_40356 = std::sin(num(phi_40354)); double fx2_40357 = std::sin(num(a2_40350)); double fz_40358 = (-std::cos(num(a2_40350))); double rx_40359 = std::cos(num(a2_40350)); double rz_40360 = std::sin(num(a2_40350)); Value ex_40361 = listed({Value(((cs2_40355 * fx2_40357) + (sn_40356 * rx_40359))), Value(((cs2_40355 * fz_40358) + (sn_40356 * rz_40360)))}); Value eb_40362 = listed({Value((((-cs2_40355) * rx_40359) + (sn_40356 * fx2_40357))), Value((((-cs2_40355) * rz_40360) + (sn_40356 * fz_40358)))}); Value at19_40363 = Value(function(w4738, "at19", 3, {ex_40361, eb_40362}, 2));
return made(SHAPE(709), {ex_40361, eb_40362, listed({Value(rx_40359), Value(rz_40360)}), Value(function(w4739, "body", 1, {at19_40363, ex_40361, eb_40362, H7_40353}, 2)), Value(function(w4740, "sheet", 2, {at19_40363, ex_40361, eb_40362}, 2))});
}
// s2 140379
Value f4931(double k_41627, double y_41628, Value e_41621, Value dx_41623, double r4_41625, Value dz_41624) { 
return listed({({ Value t77156 = element(e_41621, 0.0); add(t77156, Value(((num(dx_41623) * k_41627) * r4_41625))); }), add(element(e_41621, 1.0), Value(y_41628)), ({ Value t77157 = element(e_41621, 2.0); add(t77157, Value(((num(dz_41624) * k_41627) * r4_41625))); })});
}
// function 140721
Value w4996(const Call& c) { (void)c;     Value v_42044 = c[0]; 
return Value((num(v_42044) * 0.95));
}
// face7 144514
Value w5135(const Call& c) { Globals& G = *now_; (void)c;   const Value open11_42739 = c.fn->held_()[0]; const Value E2_42460 = c.fn->held_()[1]; const Value tub_42724 = c.fn->held_()[2]; const Value len3_42475 = c.fn->held_()[3]; const Value w_42473 = c.fn->held_()[4]; const Value big4_42463 = c.fn->held_()[5]; const Value side8_42459 = c.fn->held_()[6]; Box* trim2_42462 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value bay4_42722 = c.fn->held_()[8]; const Value Hd_42496 = c.fn->held_()[9]; const double zH_42498 = num(c.fn->held_()[10]); const Value uH_42503 = c.fn->held_()[11]; const Value put7_42517 = c.fn->held_()[12]; const Value pz_42736 = c.fn->held_()[13]; const Value py2_42737 = c.fn->held_()[14]; const Value V5_42516 = c.fn->held_()[15]; const double tw_42479 = num(c.fn->held_()[16]); const double kE_42481 = num(c.fn->held_()[17]); const double S44_42469 = num(c.fn->held_()[18]); const double sideY_42478 = num(c.fn->held_()[19]); const double th2_42480 = num(c.fn->held_()[20]); const double TT_42471 = num(c.fn->held_()[21]); const double kS_42477 = num(c.fn->held_()[22]);  Value a2_42818 = c[0]; Value b_42819 = c[1]; Value c__42820 = c[2]; Value d_42821 = c[3]; Value na_42822 = c[4]; Value nb_42823 = c[5]; Value nc_42824 = c[6]; Value nd_42825 = c[7]; Value sx_42826 = c[8]; 
Value N8_42827 = ({ const Value t79383[] = {listed({({ Value t79386 = ({ Value t79385 = ({ Value t79384 = element(na_42822, 0.0); add(t79384, element(nb_42823, 0.0)); }); add(t79385, element(nc_42824, 0.0)); }); add(t79386, element(nd_42825, 0.0)); }), ({ Value t79389 = ({ Value t79388 = ({ Value t79387 = element(na_42822, 1.0); add(t79387, element(nb_42823, 1.0)); }); add(t79388, element(nc_42824, 1.0)); }); add(t79389, element(nd_42825, 1.0)); }), ({ Value t79392 = ({ Value t79391 = ({ Value t79390 = element(na_42822, 2.0); add(t79390, element(nb_42823, 2.0)); }); add(t79391, element(nc_42824, 2.0)); }); add(t79392, element(nd_42825, 2.0)); })})}; call(G.norm2_4753, undefined, t79383, uint32_t(1)); }); double s2_42828 = std::fabs(num(element(N8_42827, 0.0))); double back7_42829 = (-num(element(N8_42827, 2.0))); Value fore2_42830 = element(N8_42827, 2.0); double y_42831 = (num(({ Value t79395 = ({ Value t79394 = ({ Value t79393 = element(a2_42818, 1.0); add(t79393, element(b_42819, 1.0)); }); add(t79394, element(c__42820, 1.0)); }); add(t79395, element(d_42821, 1.0)); })) / 4.0); Value free4_42832 = ({ const Value t79398 = ({ const Value t79396 = lengthOf(open11_42739, SITE(49271)); !truthy(t79396) ? t79396 : Value((s2_42828 > 0.35)); }); !truthy(t79398) ? t79398 : f5133((num(({ Value t79397 = element(a2_42818, 2.0); add(t79397, element(c__42820, 2.0)); })) / 2.0), y_42831, open11_42739); });
double k_42833 = 0.0; Value f3_42834 = undefined; double mode_42835 = 0.0;
double zm_42836 = (num(({ Value t79399 = element(a2_42818, 2.0); add(t79399, element(c__42820, 2.0)); })) / 2.0); Value g_42837 = get(E2_42460, NM(1941), SITE(49272)); Value pit3_42838 = ({ const Value t79409 = ({ const Value t79406 = ({ const Value t79401 = ({ const Value t79400 = tub_42724; !truthy(t79400) ? t79400 : Value((s2_42828 < 0.9)); }); !truthy(t79401) ? t79401 : f5126(y_42831, zm_42836, tub_42724); }); !truthy(t79406) ? t79406 : Value(({ double t79405 = ({ double t79402 = std::fabs(num(element(a2_42818, 0.0))); Jmax(t79402, std::fabs(num(element(c__42820, 0.0)))); }); (t79405 < (({ double t79404 = ((num(({ const Value t79403[] = {get(E2_42460, NM(142), SITE(49273)), Value((zm_42836 / num(len3_42475)))}; call(G.line6_4752, undefined, t79403, uint32_t(2)); })) * num(w_42473)) / 2.0); (t79404 * num(get(tub_42724, NM(4), SITE(49274)))); }) + 2.0)); })); }); !truthy(t79409) ? t79409 : ({ const Value t79407 = listed({a2_42818, b_42819, c__42820, d_42821}); ({ const Value t79408[] = {Value(function(w5136, "", 1, {tub_42724}, 2))}; invoke(t79407, NM(73), SITE(49275), t79408, uint32_t(1)); }); }); }); double turn8_42839 = (truthy(({ const Value t79423 = ({ const Value t79422 = ({ const Value t79421 = ({ const Value t79420 = ({ const Value t79419 = g_42837; !truthy(t79419) ? t79419 : Value(less(Value(zm_42836), element(({ const Value t79417 = get(g_42837, NM(81), SITE(49279)); ({ const Value t79418[] = {Value((-1.0))}; invoke(t79417, NM(81), SITE(49280), t79418, uint32_t(1)); }); }), 0.0), 0)); }); !truthy(t79420) ? t79420 : Value(less(Value(y_42831), element(get(g_42837, NM(8), SITE(49281)), 0.0), 1)); }); !truthy(t79421) ? t79421 : Value(less(Value(y_42831), element(get(g_42837, NM(8), SITE(49282)), 1.0), 0)); }); !truthy(t79422) ? t79422 : Value(less(element(N8_42827, 1.0), Value(0.92), 0)); }); !truthy(t79423) ? t79423 : Value(less(fore2_42830, Value(0.5), 0)); })) ? ((({ double t79416 = std::fabs(({ Value t79414 = ({ const Value t79410[] = {get(g_42837, NM(81), SITE(49276)), Value(({ Value t79411 = element(a2_42818, 2.0); Jmax(num(t79411), num(element(c__42820, 2.0))); }))}; call(G.line6_4752, undefined, t79410, uint32_t(2)); }); (num(t79414) - num(({ const Value t79412[] = {get(g_42837, NM(81), SITE(49277)), Value(({ Value t79413 = element(a2_42818, 2.0); Jmin(num(t79413), num(element(c__42820, 2.0))); }))}; call(G.line6_4752, undefined, t79412, uint32_t(2)); }))); })); (t79416 > (std::fabs(({ Value t79415 = element(a2_42818, 2.0); (num(t79415) - num(element(c__42820, 2.0))); })) * 0.85)); }) || less(Value(zm_42836), element(element(get(g_42837, NM(81), SITE(49278)), 0.0), 0.0), 0)) ? 1.0 : 2.0) : 0.0);
if (truthy(pit3_42838)) {
{
(void)(k_42833 = 4.0);
(void)(f3_42834 = Value(function(w5137, "f3", 0, {}, 2)));
}
} else {
if (truthy(turn8_42839)) {
{
(void)(f3_42834 = ((turn8_42839 == 1.0) ? Value(function(w5138, "", 1, {Value(tw_42479), Value(kE_42481), Value(S44_42469), Value(sideY_42478), Value(th2_42480), Value(TT_42471)}, 2)) : Value(function(w5139, "", 1, {Value(kS_42477), Value(S44_42469), Value(sideY_42478), Value(TT_42471)}, 2))));
(void)(mode_42835 = ((turn8_42839 == 1.0) ? 1.0 : 0.0));
}
} else {
if (truthy(({ const Value t79424 = free4_42832; !truthy(t79424) ? t79424 : Value((s2_42828 > Jmax(back7_42829, num(fore2_42830)))); }))) {
{
(void)(k_42833 = (({ Value t79425 = get(free4_42832, NM(7), SITE(49283)); less(t79425, Value((num(len3_42475) / 2.0)), 0); }) ? 3.0 : 1.0));
(void)(f3_42834 = Value(function(w5140, "f3", 0, {}, 2)));
}
} else {
if ((((s2_42828 > Jmax(back7_42829, num(fore2_42830))) && (s2_42828 > (truthy(({ const Value t79426 = big4_42463; !truthy(t79426) ? t79426 : lengthOf(open11_42739, SITE(49284)); })) ? 0.62 : 0.35))) && !f5131((num(({ Value t79427 = element(a2_42818, 2.0); add(t79427, element(c__42820, 2.0)); })) / 2.0), y_42831, pz_42736, py2_42737))) {
(void)(f3_42834 = Value(function(w5141, "f3", 1, {Value(kS_42477), Value(S44_42469), Value(sideY_42478), Value(TT_42471)}, 2)));
} else {
if (less(Value(back7_42829), (less(Value(y_42831), add(({ const Value t79429 = get(E2_42460, NM(138), SITE(49286)); truthy(t79429) ? t79429 : Value(90.0); }), Value(3.0)), 1) ? ({ const Value t79428 = get(E2_42460, NM(245), SITE(49285)); truthy(t79428) ? t79428 : Value(0.2); }) : Value(0.5)), 1)) {
{
(void)(f3_42834 = Value(function(w5142, "f3", 1, {Value(tw_42479), Value(kE_42481), Value(S44_42469), Value(sideY_42478), Value(th2_42480), Value(TT_42471)}, 2)));
(void)(mode_42835 = 1.0);
}
} else {
if ((less(fore2_42830, Value((less(Value(y_42831), add(({ const Value t79430 = get(E2_42460, NM(138), SITE(49287)); truthy(t79430) ? t79430 : Value(90.0); }), Value(3.0)), 1) ? 0.16 : 0.5)), 1) && (less(fore2_42830, Value((num(element(N8_42827, 1.0)) * 0.9)), 1) || less(Value(y_42831), add(({ const Value t79431 = get(E2_42460, NM(138), SITE(49288)); truthy(t79431) ? t79431 : Value(90.0); }), Value(3.0)), 1)))) {
{
(void)(f3_42834 = Value(function(w5143, "f3", 1, {Value(tw_42479), Value(kE_42481), Value(S44_42469), Value(sideY_42478), Value(th2_42480), Value(TT_42471)}, 2)));
(void)(mode_42835 = 2.0);
}
} else {
{
(void)(k_42833 = (truthy(({ const Value t79438 = ({ const Value t79436 = get(side8_42459, NM(294), SITE(49291)); !truthy(t79436) ? t79436 : Value((y_42831 < (num(({ const Value t79435 = get(E2_42460, NM(138), SITE(49292)); truthy(t79435) ? t79435 : Value(90.0); })) * 0.62))); }); truthy(t79438) ? t79438 : Value(less(Value(y_42831), ({ const Value t79437 = get(E2_42460, NM(386), SITE(49293)); truthy(t79437) ? t79437 : Value(0.0); }), 0)); })) ? 3.0 : (truthy(({ const Value t79434 = trim2_42462->v; !truthy(t79434) ? t79434 : Value(less(Value(y_42831), ({ const Value t79433 = ({ const Value t79432 = get(E2_42460, NM(760), SITE(49289)); truthy(t79432) ? t79432 : get(E2_42460, NM(138), SITE(49290)); }); truthy(t79433) ? t79433 : Value(90.0); }), 1)); })) ? 2.0 : 1.0)));
(void)(f3_42834 = Value(function(w5144, "f3", 0, {}, 2)));
if (truthy(({ const Value t79444 = ({ const Value t79441 = bay4_42722; !truthy(t79441) ? t79441 : Value(({ double t79440 = (num(({ Value t79439 = element(a2_42818, 2.0); add(t79439, element(c__42820, 2.0)); })) / 2.0); (t79440 > (num(element(bay4_42722, 0.0)) - 2.0)); })); }); !truthy(t79444) ? t79444 : Value(({ double t79443 = (num(({ Value t79442 = element(a2_42818, 2.0); add(t79442, element(c__42820, 2.0)); })) / 2.0); less(Value(t79443), element(bay4_42722, 1.0), 0); })); }))) {
(void)(k_42833 = 4.0);
}
if (truthy(({ const Value t79449 = ({ const Value t79445 = Hd_42496; !truthy(t79445) ? t79445 : Value((k_42833 < 3.0)); }); !truthy(t79449) ? t79449 : Value((({ Value t79446 = element(a2_42818, 2.0); Value t79447 = element(b_42819, 2.0); Value t79448 = element(c__42820, 2.0); Jmin(Jmin(Jmin(num(t79446), num(t79447)), num(t79448)), num(element(d_42821, 2.0))); }) > (zH_42498 - 4.0))); }))) {
{
(void)(k_42833 = (truthy(({ const Value t79452 = trim2_42462->v; !truthy(t79452) ? t79452 : Value(less(Value(y_42831), (truthy(({ const Value t79451 = get(get(E2_42460, NM(164), SITE(49297)), NM(760), SITE(49298)); !truthy(t79451) ? t79451 : Value(less(element(N8_42827, 1.0), Value(0.45), 1)); })) ? get(get(E2_42460, NM(164), SITE(49294)), NM(760), SITE(49295)) : ({ const Value t79450 = get(E2_42460, NM(760), SITE(49296)); truthy(t79450) ? t79450 : Value(999.0); })), 1)); })) ? 2.0 : 1.0));
(void)(f3_42834 = uH_42503);
}
}
}
}
}
}
}
}
}
(void)({ sx_42826; undefined; });
Value T6_42840 = listed({listed({a2_42818, na_42822}), listed({b_42819, nb_42823}), listed({c__42820, nc_42824}), listed({a2_42818, na_42822}), listed({c__42820, nc_42824}), listed({d_42821, nd_42825})});
for (Walk t79453((less(sx_42826, Value(0.0), 1) ? T6_42840 : ({ const Value t79455 = T6_42840; invoke(t79455, NM(59), SITE(49299), nullptr, uint32_t(0)); }))); t79453.next();) { const Value t79454 = listOf(t79453.now()); Value p_42847 = element(t79454, 0.0); Value q2_42848 = element(t79454, 1.0);
(void)({ Value t79457 = ({ const Value t79456[] = {p_42847}; call(f3_42834, undefined, t79456, uint32_t(1)); }); double t79458 = k_42833; f5112(p_42847, t79457, Value(t79458), Value(mode_42835), q2_42848, V5_42516, len3_42475); });
}
return undefined;
}
// function 144757
Value w5198(const Call& c) { (void)c;   const Value p_43068 = c.fn->held_()[0]; const double X_43070 = num(c.fn->held_()[1]); const Value w1_43072 = c.fn->held_()[2]; const double kS_42477 = num(c.fn->held_()[3]); const double S44_42469 = num(c.fn->held_()[4]); const double sideY_42478 = num(c.fn->held_()[5]); const double TT_42471 = num(c.fn->held_()[6]);  Value v_43117 = c[0]; 
return (truthy(get(p_43068, NM(145), SITE(49420))) ? ({ Value t79701 = element(v_43117, 2.0); f5110(t79701, ({ Value t79700 = get(p_43068, NM(145), SITE(49418)); add(t79700, Value(({ double t79699 = ((num(element(v_43117, 0.0)) - X_43070) / num(w1_43072)); (t79699 * num(({ const Value t79698 = get(p_43068, NM(550), SITE(49419)); truthy(t79698) ? t79698 : Value(0.0); }))); }))); }), kS_42477, S44_42469, sideY_42478, TT_42471); }) : listed({Value(0.0), Value(0.0)}));
}
// function 144760
Value w5199(const Call& c) { (void)c;   const Value p_43068 = c.fn->held_()[0]; const Value a2_43076 = c.fn->held_()[1]; const double kS_42477 = num(c.fn->held_()[2]); const double S44_42469 = num(c.fn->held_()[3]); const double sideY_42478 = num(c.fn->held_()[4]); const double TT_42471 = num(c.fn->held_()[5]);  Value v_43118 = c[0]; 
return (truthy(get(p_43068, NM(145), SITE(49421))) ? ({ Value t79702 = add(a2_43076, Value(3.0)); f5110(t79702, element(v_43118, 1.0), kS_42477, S44_42469, sideY_42478, TT_42471); }) : listed({Value(0.0), Value(0.0)}));
}
// sheet7 154384
Value w5366(const Call& c) { Globals& G = *now_; (void)c;     Value x_44404 = c[0]; Value w_44405 = c[1]; const Value t81701 = c[2]; needObject(t81701); Value k_44406 = get(t81701, NM(152), SITE(50767)); Value cx_44407 = get(t81701, NM(331), SITE(50768)); Value cy_44408 = get(t81701, NM(330), SITE(50769)); Value mid6_44409 = get(t81701, NM(58), SITE(50770)); Value light5_44410 = get(t81701, NM(189), SITE(50771)); 
Value f3_44411 = get(get(w_44405, NM(124), SITE(50772)), NM(1990), SITE(50773));
if (less(f3_44411, Value(0.08), 0)) {
return undefined;
}
Value s2_44412 = get(w_44405, NM(492), SITE(50774)); double up6_44413 = (num(f3_44411) * 24.0); double y02_44414 = (-19.0); double N8_44415 = 7.0; double half6_44416 = 62.0; Value top3_44417 = Value(array()); Value c2_44418 = get(w_44405, NM(193), SITE(50775)); Value P15_44419 = Value(function(w5367, "P15", 2, {cx_44407, k_44406, cy_44408}, 2));
{ double i_44426 = 0.0;
for (; (i_44426 <= N8_44415); (i_44426 = (i_44426 + 1.0))) {
{
double u_44427 = (((i_44426 / N8_44415) * 2.0) - 1.0);
(void)({ const Value t81703 = top3_44417; ({ const Value t81704[] = {listed({add(mid6_44409, Value(((u_44427 * half6_44416) * (1.0 - (0.1 * num(f3_44411)))))), Value(({ double t81707 = (y02_44414 + ((up6_44413 * (1.0 - ((0.55 * u_44427) * u_44427))) * (0.82 + (0.3 * num(({ const Value t81705[] = {Value(({ double t81706 = i_44426; (t81706 + (num(element(s2_44412, 5.0)) * 50.0)); }))}; call(G.rand_5094, undefined, t81705, uint32_t(1)); })))))); (t81707 + (((num(element(s2_44412, 0.0)) * u_44427) * 5.0) * num(f3_44411))); }))})}; invoke(t81703, NM(2), SITE(50776), t81704, uint32_t(1)); }); });
}
} }
Value fold2_44421 = ({ const Value t81708 = top3_44417; ({ const Value t81709[] = {Value(function(w5370, "", 2, {mid6_44409, s2_44412, Value(y02_44414)}, 2))}; invoke(t81708, NM(16), SITE(50777), t81709, uint32_t(1)); }); });
(void)({ const Value t81710 = TX(225); set(x_44404, NM(303), t81710, SITE(50778)); t81710; });
{ double i_44431 = 0.0;
for (; (i_44431 < N8_44415); (i_44431 = (i_44431 + 1.0))) {
{
Value n3_44433 = ({ const Value t81712[] = {Value(({ double t81713 = (i_44431 * 7.0); (t81713 + (num(element(s2_44412, 5.0)) * 20.0)); }))}; call(G.rand_5094, undefined, t81712, uint32_t(1)); });
(void)({ Value t81714 = listed({element(top3_44417, i_44431), element(top3_44417, (i_44431 + 1.0)), element(fold2_44421, (i_44431 + 1.0)), element(fold2_44421, i_44431)}); f5371(t81714, (0.62 + (0.34 * num(n3_44433))), x_44404, P15_44419, light5_44410, c2_44418); });
(void)({ Value t81716 = listed({element(fold2_44421, i_44431), element(fold2_44421, (i_44431 + 1.0)), listed({element(element(top3_44417, (i_44431 + 1.0)), 0.0), Value((-40.0))}), listed({element(element(top3_44417, i_44431), 0.0), Value((-40.0))})}); f5371(t81716, (0.34 + (0.22 * num(({ const Value t81715[] = {Value(((i_44431 * 11.0) + 3.0))}; call(G.rand_5094, undefined, t81715, uint32_t(1)); })))), x_44404, P15_44419, light5_44410, c2_44418); });
}
} }
(void)({ const Value t81717 = TX(2786); set(x_44404, NM(289), t81717, SITE(50779)); t81717; });
(void)({ const double t81718 = Jmax(1.0, (0.28 * num(k_44406))); set(x_44404, NM(290), Value(t81718), SITE(50780)); t81718; });
(void)({ const Value t81719 = x_44404; invoke(t81719, NM(119), SITE(50781), nullptr, uint32_t(0)); });
(void)({ const Value t81720 = top3_44417; ({ const Value t81721[] = {Value(function(w5373, "", 2, {x_44404, P15_44419}, 2))}; invoke(t81720, NM(21), SITE(50782), t81721, uint32_t(1)); }); });
(void)({ const Value t81722 = x_44404; invoke(t81722, NM(291), SITE(50783), nullptr, uint32_t(0)); });
(void)({ const double t81723 = Jmax(0.8, (0.18 * num(k_44406))); set(x_44404, NM(290), Value(t81723), SITE(50784)); t81723; });
(void)({ const Value t81724 = x_44404; invoke(t81724, NM(119), SITE(50785), nullptr, uint32_t(0)); });
(void)({ const Value t81725 = fold2_44421; ({ const Value t81726[] = {Value(function(w5374, "", 2, {x_44404, P15_44419}, 2))}; invoke(t81725, NM(21), SITE(50786), t81726, uint32_t(1)); }); });
{ double i_44442 = 1.0;
for (; (i_44442 < N8_44415); (i_44442 = (i_44442 + 1.0))) {
if (truthy(Jmod(i_44442, 2.0))) {
{
(void)({ const Value t81728 = x_44404; ({ Arr* t81729 = array(1); spread(t81729, ({ Arr* t81730 = array(1); spread(t81730, element(top3_44417, i_44442)); const Value t81730r = call(P15_44419, undefined, t81730->a, uint32_t(t81730->n)); keep(t81730); t81730r; })); const Value t81729r = invoke(t81728, NM(326), SITE(50787), t81729->a, uint32_t(t81729->n)); keep(t81729); t81729r; }); });
(void)({ const Value t81731 = x_44404; ({ Arr* t81732 = array(1); spread(t81732, ({ Arr* t81733 = array(1); spread(t81733, element(fold2_44421, i_44442)); const Value t81733r = call(P15_44419, undefined, t81733->a, uint32_t(t81733->n)); keep(t81733); t81733r; })); const Value t81732r = invoke(t81731, NM(276), SITE(50788), t81732->a, uint32_t(t81732->n)); keep(t81732); t81732r; }); });
}
}
} }
(void)({ const Value t81734 = x_44404; invoke(t81734, NM(291), SITE(50789), nullptr, uint32_t(0)); });
(void)({ const Value t81736 = ({ const Value t81735[] = {f5368(1.25, light5_44410, c2_44418), Value(0.8)}; call(G.css8_5099, undefined, t81735, uint32_t(2)); }); set(x_44404, NM(289), t81736, SITE(50790)); t81736; });
(void)({ const double t81737 = Jmax(0.7, (0.16 * num(k_44406))); set(x_44404, NM(290), Value(t81737), SITE(50791)); t81737; });
(void)({ const Value t81738 = x_44404; invoke(t81738, NM(119), SITE(50792), nullptr, uint32_t(0)); });
(void)({ const Value t81739 = top3_44417; ({ const Value t81740[] = {Value(function(w5375, "", 2, {x_44404, P15_44419}, 2))}; invoke(t81739, NM(21), SITE(50793), t81740, uint32_t(1)); }); });
(void)({ const Value t81741 = x_44404; invoke(t81741, NM(291), SITE(50794), nullptr, uint32_t(0)); });
return undefined;
}
// speed 156341
double f5429(double k_44727, Value pos_44716) { Globals& G = *now_; 
return (({ double t82372 = ({ Value t82371 = ({ const Value t82369[] = {pos_44716, Value(((k_44727 / 2.0) + 1.2))}; call(G.at15_5170, undefined, t82369, uint32_t(2)); }); (num(t82371) - num(({ const Value t82370[] = {pos_44716, Value(((k_44727 / 2.0) - 1.2))}; call(G.at15_5170, undefined, t82370, uint32_t(2)); }))); }); (t82372 / (Jmin(((k_44727 / 2.0) + 1.2), (num(lengthOf(pos_44716, SITE(51176))) - 1.0)) - Jmax(((k_44727 / 2.0) - 1.2), 0.0))); }) * 10.0);
}
// big3 164635
Value w5479(const Call& c) { Globals& G = *now_; (void)c;     Value x_45092 = c[0]; Value L5_45093 = c[1]; Value l_45094 = c[2]; Value e_45095 = c[3]; Value y_45096 = c[4]; Value t83011 = c[5]; if (t83011.undef()) t83011 = Value(object()); const Value t83012 = t83011; needObject(t83012); Value t83013 = get(t83012, NM(493), SITE(51710)); if (t83013.undef()) t83013 = Value(23.0); Value z_45097 = t83013; Value t83014 = get(t83012, NM(2066), SITE(51711)); if (t83014.undef()) t83014 = Value(29.0); Value zp_45098 = t83014; Value t83015 = get(t83012, NM(1268), SITE(51712)); if (t83015.undef()) t83015 = TX(2922); Value grey2_45099 = t83015; Value go4_45100 = get(t83012, NM(1127), SITE(51713)); 
Value P15_45101 = ({ const Value t83016[] = {L5_45093, TX(2897)}; call(G.of3_5449, undefined, t83016, uint32_t(2)); }); Value V5_45102 = ({ const Value t83018 = go4_45100; truthy(t83018) ? t83018 : ({ const Value t83017[] = {L5_45093, TX(1001)}; call(G.of3_5449, undefined, t83017, uint32_t(2)); }); }); double name_45104 = (truthy(go4_45100) ? 13.0 : Jmin(13.5, (num(z_45097) * 0.62))); Value pn_45105 = add(f5480(get(P15_45101, NM(126), SITE(51714)), Value(name_45104), 500.0, x_45092), Value(5.0)); Value pw_45106 = f5480(get(P15_45101, NM(4), SITE(51715)), zp_45098, 600.0, x_45092);
if (truthy(go4_45100)) {
{
Value u_45113 = f5480(get(go4_45100, NM(125), SITE(51716)), Value(name_45104), 500.0, x_45092); Value n4_45114 = f5480(get(go4_45100, NM(174), SITE(51717)), z_45097, 600.0, x_45092);
(void)({ const Value t83019[] = {x_45092, get(go4_45100, NM(125), SITE(51718)), Value((num(e_45095) - num(u_45113))), y_45096, Value(name_45104), grey2_45099}; call(G.label_60, undefined, t83019, uint32_t(6)); });
(void)({ Value t83022 = get(go4_45100, NM(174), SITE(51719)); double t83023 = ((num(e_45095) - num(u_45113)) - 3.0); Value t83024 = ({ const Value t83020[] = {z_45097, Value(600.0)}; call(G.F_31, undefined, t83020, uint32_t(2)); }); f4(x_45092, t83022, Value(t83023), y_45096, t83024, ({ const Value t83021 = get(go4_45100, NM(186), SITE(51720)); truthy(t83021) ? t83021 : get(G.C_30, NM(39), SITE(51721)); }), undefined); });
(void)({ const Value t83025[] = {x_45092, get(go4_45100, NM(126), SITE(51722)), Value(({ double t83026 = (((num(e_45095) - num(u_45113)) - 9.0) - num(n4_45114)); (t83026 - num(f5480(get(go4_45100, NM(126), SITE(51723)), Value(name_45104), 500.0, x_45092))); })), y_45096, Value(name_45104), grey2_45099}; call(G.label_60, undefined, t83025, uint32_t(6)); });
}
}
(void)({ const Value t83027[] = {x_45092, get(P15_45101, NM(126), SITE(51724)), l_45094, y_45096, Value(name_45104), grey2_45099}; call(G.label_60, undefined, t83027, uint32_t(6)); });
(void)({ Value t83029 = get(P15_45101, NM(174), SITE(51725)); Value t83030 = add(l_45094, pn_45105); Value t83031 = ({ const Value t83028[] = {zp_45098, Value(600.0)}; call(G.F_31, undefined, t83028, uint32_t(2)); }); f4(x_45092, t83029, t83030, y_45096, t83031, get(G.C_30, NM(39), SITE(51726)), TX(13)); });
if (truthy(go4_45100)) {
return undefined;
}
Value n3_45107 = undefined; Value f3_45108 = undefined; Value w_45109 = undefined;
for (Walk t83032(listed({listed({get(V5_45102, NM(126), SITE(51727)), Value(1.0)}), listed({get(V5_45102, NM(302), SITE(51728)), Value(1.0)}), listed({get(V5_45102, NM(302), SITE(51729)), Value(0.9)}), listed({get(V5_45102, NM(302), SITE(51730)), Value(0.8)}), listed({get(V5_45102, NM(302), SITE(51731)), Value(0.7)})})); t83032.next();) { const Value t83033 = listOf(t83032.now()); Value t_45115 = element(t83033, 0.0); Value k_45116 = element(t83033, 1.0);
{
(void)(n3_45107 = t_45115);
(void)(f3_45108 = Value((num(z_45097) * num(k_45116))));
(void)(w_45109 = add(({ Value t83035 = ({ const Value t83034[] = {x_45092, V5_45102, Value(0.0), Value(0.0), f3_45108, grey2_45099, Value(0.0)}; call(G.sweep_5448, undefined, t83034, uint32_t(7)); }); add(t83035, f5480(n3_45107, Value(name_45104), 500.0, x_45092)); }), Value(6.0)));
if (({ Value t83036 = w_45109; less(t83036, Value(((((num(e_45095) - num(l_45094)) - num(pn_45105)) - num(pw_45106)) - 8.0)), 2); })) {
break;
}
}
}
(void)({ const Value t83037[] = {x_45092, n3_45107, Value((num(e_45095) - num(w_45109))), y_45096, Value(name_45104), ({ const Value t83038 = get(V5_45102, NM(186), SITE(51732)); truthy(t83038) ? t83038 : grey2_45099; })}; call(G.label_60, undefined, t83037, uint32_t(6)); });
(void)({ const Value t83039[] = {x_45092, V5_45102, add(({ double t83040 = (num(e_45095) - num(w_45109)); add(Value(t83040), f5480(n3_45107, Value(name_45104), 500.0, x_45092)); }), Value(6.0)), y_45096, f3_45108, grey2_45099}; call(G.sweep_5448, undefined, t83039, uint32_t(6)); });
return undefined;
}
// function 170998
Value w5567(const Call& c) { (void)c;   const Value s2_45623 = c.fn->held_()[0];  Value id_45645 = c[0]; 
return Value(less(get(element(get(s2_45623, NM(2166), SITE(52689)), id_45645), NM(117), SITE(52690)), Value(0.0), 1));
}
// function 170755
Value w5624(const Call& c) { (void)c;   Box* FAULTS2_45481 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value f4_45796 = c[0]; 
return ({ const Value t84402 = listed({TX(3027), TX(3028)}); ({ const Value t84403[] = {get(element(FAULTS2_45481->v, f4_45796), NM(1945), SITE(53099))}; invoke(t84402, NM(443), SITE(53100), t84403, uint32_t(1)); }); });
}
// function 172185
Value w5682(const Call& c) { (void)c;   const Value q2_45971 = c.fn->held_()[0];  Value k2_45979 = c[0]; 
return Value(!truthy(({ const Value t84870 = q2_45971; ({ const Value t84871[] = {k2_45979}; invoke(t84870, NM(443), SITE(53523), t84871, uint32_t(1)); }); })));
}
// function 172456
Value w5746(const Call& c) { (void)c;   const Value speedOf_46062 = c.fn->held_()[0]; const Value D11_46039 = c.fn->held_()[1];  Value x_46206 = c[0]; Value y_46207 = c[1]; 
return Value(({ Value t85380 = f5709(y_46207, D11_46039); (num(t85380) - num(f5709(x_46206, D11_46039))); }));
}
// function 172591
Value w5757(const Call& c) { (void)c;     Value c2_46227 = c[0]; 
return listed({get(c2_46227, NM(495), SITE(54145)), made(SHAPE(904), {get(get(c2_46227, NM(1266), SITE(54146)), NM(91), SITE(54147)), ({ const Value t85474 = get(c2_46227, NM(1450), SITE(54148)); ({ const Value t85475[] = {Value(function(w5758, "", 1, {}, 2))}; invoke(t85474, NM(16), SITE(54149), t85475, uint32_t(1)); }); }), ({ const Value t85476 = get(c2_46227, NM(1450), SITE(54150)); ({ const Value t85477[] = {Value(function(w5759, "", 1, {}, 2))}; invoke(t85476, NM(16), SITE(54151), t85477, uint32_t(1)); }); }), get(get(c2_46227, NM(1266), SITE(54152)), NM(2058), SITE(54153)), ({ const Value t85478 = get(c2_46227, NM(1450), SITE(54154)); ({ const Value t85479[] = {Value(function(w5760, "", 1, {}, 2))}; invoke(t85478, NM(16), SITE(54155), t85479, uint32_t(1)); }); }), get(c2_46227, NM(1189), SITE(54156)), get(get(c2_46227, NM(1266), SITE(54157)), NM(778), SITE(54158)), Value(!!truthy(get(get(c2_46227, NM(1266), SITE(54159)), NM(2266), SITE(54160))))})});
}
// whoSells 173274
Value f5820(Value s2_46469, Value i_46470, Value mood_46471) { Globals& G = *now_; 
Value all6_46472 = ({ const Value t86254 = ({ const Value t86252 = element(G.SELLER_5876, mood_46471); ({ const Value t86253[] = {Value(function(w5821, "", 1, {i_46470}, 2))}; invoke(t86252, NM(70), SITE(54781), t86253, uint32_t(1)); }); }); ({ const Value t86255[] = {Value(function(w5822, "", 1, {}, 2))}; invoke(t86254, NM(16), SITE(54782), t86255, uint32_t(1)); }); }); Value had_46473 = ({ const Value t86257 = get(s2_46469, NM(2143), SITE(54785)); Value t86256 = get(t86257, NM(2318), SITE(54783)); if (!truthy(t86256)) { t86256 = Value(array()); set(t86257, NM(2318), t86256, SITE(54784)); } t86256; }); Value here3_46474 = ({ const Value t86258 = get(s2_46469, NM(1310), SITE(54786)); ({ const Value t86259[] = {Value(function(w5823, "", 1, {}, 2))}; invoke(t86258, NM(16), SITE(54787), t86259, uint32_t(1)); }); }); Value fresh5_46475 = ({ const Value t86260 = all6_46472; ({ const Value t86261[] = {Value(function(w5824, "", 1, {here3_46474, had_46473}, 2))}; invoke(t86260, NM(70), SITE(54788), t86261, uint32_t(1)); }); }); Value some2_46476 = (truthy(lengthOf(fresh5_46475, SITE(54790))) ? fresh5_46475 : ({ const Value t86262 = all6_46472; ({ const Value t86263[] = {Value(function(w5825, "", 1, {here3_46474, had_46473}, 2))}; invoke(t86262, NM(70), SITE(54789), t86263, uint32_t(1)); }); })); Value from4_46477 = ({ const Value t86264[] = {s2_46469, (truthy(lengthOf(some2_46476, SITE(54791))) ? some2_46476 : all6_46472)}; call(G.pick4_5714, undefined, t86264, uint32_t(2)); });
(void)({ const Value t86265 = had_46473; ({ const Value t86266[] = {from4_46477}; invoke(t86265, NM(2), SITE(54792), t86266, uint32_t(1)); }); });
if (less(lengthOf(had_46473, SITE(54793)), Value(12.0), 1)) {
(void)({ const Value t86267 = had_46473; invoke(t86267, NM(224), SITE(54794), nullptr, uint32_t(0)); });
}
return from4_46477;
}
// function 174459
Value w5865(const Call& c) { Globals& G = *now_; (void)c;     Value i_46630 = c[0]; 
return ({ const Value t86744 = ({ Value t86742; t86742 = element(({ const Value t86743 = element(G.T5_5725, i_46630); if (t86743.none()) goto L86741; get(t86743, NM(2021), SITE(55219)); }), 2.0); L86741: t86742; }); !t86744.none() ? t86744 : Value(99.0); });
}
// function 175464
Value w5967(const Call& c) { Globals& G = *now_; (void)c;   const Value refs_46982 = c.fn->held_()[0]; const Value s2_46981 = c.fn->held_()[1];  Value q2_47003 = c[0]; 
Value m3_47004 = (truthy(get(q2_47003, NM(1119), SITE(57089))) ? listed({made(SHAPE(943), {TX(2)})}) : ({ const Value t88545 = refs_46982; ({ const Value t88546[] = {Value(function(w5968, "", 1, {s2_46981, q2_47003}, 2))}; invoke(t88545, NM(16), SITE(57088), t88546, uint32_t(1)); }); })); Value good2_47005 = ({ const Value t88551 = ({ const Value t88547 = m3_47004; ({ const Value t88548[] = {Value(function(w5969, "", 1, {}, 2))}; invoke(t88547, NM(208), SITE(57090), t88548, uint32_t(1)); }); }); truthy(t88551) ? t88551 : ({ const Value t88549 = m3_47004; ({ const Value t88550[] = {Value(function(w5970, "", 1, {}, 2))}; invoke(t88549, NM(208), SITE(57091), t88550, uint32_t(1)); }); }); }); double fast_47006 = (truthy(({ const Value t88560 = get(q2_47003, NM(2328), SITE(57097)); !truthy(t88560) ? t88560 : ({ Value t88558; t88558 = ({ const Value t88559 = good2_47005; if (t88559.none()) goto L88557; get(t88559, NM(1137), SITE(57098)); }); L88557: t88558; }); })) ? ({ double t88556 = f5772(get(good2_47005, NM(1137), SITE(57092)), undefined, undefined); (t88556 / num(({ const Value t88552 = global(NM(14), SITE(57093)); ({ Arr* t88553 = array(1); spread(t88553, ({ const Value t88554 = get(q2_47003, NM(1508), SITE(57094)); ({ const Value t88555[] = {Value(function(w5971, "", 1, {}, 2))}; invoke(t88554, NM(16), SITE(57095), t88555, uint32_t(1)); }); })); const Value t88553r = invoke(t88552, NM(134), SITE(57096), t88553->a, uint32_t(t88553->n)); keep(t88553); t88553r; }); }))); }) : 1.0);
return made(SHAPE(981), {q2_47003, (truthy(good2_47005) ? TX(2) : ({ const Value t88567 = element(({ const Value t88565 = ({ const Value t88563 = ({ const Value t88561 = m3_47004; ({ const Value t88562[] = {Value(function(w5972, "", 1, {}, 2))}; invoke(t88561, NM(16), SITE(57099), t88562, uint32_t(1)); }); }); ({ const Value t88564[] = {Value(function(w5973, "", 1, {}, 2))}; invoke(t88563, NM(70), SITE(57100), t88564, uint32_t(1)); }); }); ({ const Value t88566[] = {Value(function(w5974, "", 2, {}, 2))}; invoke(t88565, NM(78), SITE(57101), t88566, uint32_t(1)); }); }), 0.0); truthy(t88567) ? t88567 : TX(3967); })), (truthy(good2_47005) ? ({ const Value t88568 = get(good2_47005, NM(2330), SITE(57102)); !t88568.none() ? t88568 : Value(0.0); }) : ({ Value t88570 = get(q2_47003, NM(2234), SITE(57103)); add(t88570, ({ const Value t88569 = get(q2_47003, NM(2255), SITE(57104)); truthy(t88569) ? t88569 : Value(0.0); })); })), ({ const Value t88573 = ({ const Value t88572 = ({ const Value t88571 = get(q2_47003, NM(2328), SITE(57105)); !truthy(t88571) ? t88571 : Value((fast_47006 >= 1.04)); }); !truthy(t88572) ? t88572 : Value(!truthy(get(q2_47003, NM(2290), SITE(57106)))); }); !truthy(t88573) ? t88573 : Value(!truthy(get(q2_47003, NM(211), SITE(57107)))); }), Value(({ double t88585 = ({ double t88584 = ({ Value t88580 = ({ Value t88579 = ({ Value t88576 = ({ const Value t88574[] = {q2_47003}; call(G.RANK_5955, undefined, t88574, uint32_t(1)); }); add(t88576, Value((truthy(({ const Value t88575 = get(q2_47003, NM(2328), SITE(57108)); !truthy(t88575) ? t88575 : Value(less(get(get(s2_46981, NM(2089), SITE(57109)), NM(1168), SITE(57110)), Value(2.0), 1)); })) ? ((fast_47006 < 1.015) ? 5.0 : ((fast_47006 < 1.04) ? 1.0 : (-4.0))) : 0.0))); }); add(t88579, Value((truthy(({ const Value t88578 = get(q2_47003, NM(2295), SITE(57111)); !truthy(t88578) ? t88578 : get(({ Value t88577 = get(s2_46981, NM(2274), SITE(57112)); element(t88577, get(q2_47003, NM(2295), SITE(57113))); }), NM(2296), SITE(57114)); })) ? 0.5 : 0.0))); }); (num(t88580) - (equal(get(q2_47003, NM(221), SITE(57115)), TX(3602)) ? 1.0 : 0.0)); }); (t88584 + (truthy(({ const Value t88583 = get(q2_47003, NM(1571), SITE(57116)); !truthy(t88583) ? t88583 : ({ const Value t88581 = refs_46982; ({ const Value t88582[] = {Value(function(w5975, "", 1, {s2_46981, q2_47003}, 2))}; invoke(t88581, NM(73), SITE(57117), t88582, uint32_t(1)); }); }); })) ? 9.0 : 0.0)); }); (t88585 - (((equal(get(q2_47003, NM(83), SITE(57118)), TX(3580)) && !truthy(get(q2_47003, NM(1571), SITE(57119)))) && less(get(s2_46981, NM(91), SITE(57120)), Value(30.0), 0)) ? 4.0 : 0.0)); }))});
}
// function 175465
Value w5969(const Call& c) { (void)c;     Value x_47008 = c[0]; 
return Value(!truthy(get(x_47008, NM(442), SITE(57122))));
}
// function 176448
Value w6024(const Call& c) { (void)c;     Value p2_47195 = c[0]; 
return f2035(p2_47195, Value(22.0), made(SHAPE(990), {Value(0.0)}));
}
// at 177511
Value w6118(const Call& c) { Globals& G = *now_; (void)c;   const Value X_47524 = c.fn->held_()[0]; const Value c2_47521 = c.fn->held_()[1]; const Value mx_47526 = c.fn->held_()[2]; const Value G22_47523 = c.fn->held_()[3]; const bool clu_47525 = truthy(c.fn->held_()[4]);  Value t_47527 = c[0]; 
if ((less(t_47527, Value(1.15), 0) || less(t_47527, Value(3.75), 1))) {
{
Value pull2_47529 = ({ const Value t89725[] = {t_47527, Value((less(t_47527, Value(2.0), 0) ? 0.05 : 3.8))}; call(G.swing2_6030, undefined, t89725, uint32_t(2)); });
return made(SHAPE(1008), {Value(array()), null, made(SHAPE(1009), {pull2_47529}), listed({({ const Value t89726[] = {add(X_47524, Value(0.3)), t_47527, pull2_47529}; call(G.soles_6050, undefined, t89726, uint32_t(3)); })})});
}
}
Value m3_47528 = made(SHAPE(1010), {get(c2_47521, NM(425), SITE(57916)), mx_47526, Value((-1.0)), t_47527, TX(4243)});
(void)({ double t89727 = (num(mx_47526) - 0.42); double t89728 = (0.72 + (0.02 * std::sin((num(t_47527) * 3.0)))); f6109(m3_47528, Value(t89727), Value(t89728), made(SHAPE(1011), {Value(1.0)})); });
return made(SHAPE(1012), {listed({m3_47528}), listed({Value(function(w6119, "", 1, {X_47524, G22_47523, mx_47526, Value(clu_47525), t_47527}, 2))})});
}
// function 178138
Value w6190(const Call& c) { (void)c;   const Value n3_47761 = c.fn->held_()[0]; const Value c2_47760 = c.fn->held_()[1]; const Value d_47743 = c.fn->held_()[2];  Value p3_47762 = c[0]; 
return ({ const Value t90319 = p3_47762; ({ const Value t90320[] = {(equal(n3_47761, Value(0.0)) ? TX(4374) : TX(4375)), f6183(c2_47760, d_47743), Value(0.0)}; invoke(t90319, NM(550), SITE(58203), t90320, uint32_t(3)); }); });
}
// put7 178706
Value f6223(Value id_47898, double x_47899, double y_47900, Value on14_47901, Value more8_47902, Value W9_47895) { if (missing(more8_47902)) more8_47902 = Value(object()); 
return ({ const Value t90552 = W9_47895; ({ const Value t90553[] = {({ Obj* t90554 = object(7); t90554->put(NM(80), id_47898); t90554->put(NM(7), Value(x_47899)); t90554->put(NM(8), Value(y_47900)); t90554->put(NM(4), element(get(more8_47902, NM(111), SITE(58344)), 0.0)); t90554->put(NM(140), element(get(more8_47902, NM(111), SITE(58345)), 1.0)); t90554->put(NM(220), on14_47901); copyInto(t90554, more8_47902); Value{t90554}; })}; invoke(t90552, NM(2), SITE(58346), t90553, uint32_t(1)); }); });
}
// function 179596
Value w6287(const Call& c) { (void)c;   const Value H7_48077 = c.fn->held_()[0]; Box* n3_48127 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value p2_48128 = c[0]; 
return ({ const Value t91448 = p2_48128; ({ const Value t91449[] = {Value(0.065), Value(0.0), Value(function(w6288, "", 1, {H7_48077, Value(reinterpret_cast<uint64_t>(n3_48127), 0)}, 2))}; invoke(t91448, NM(664), SITE(58811), t91449, uint32_t(3)); }); });
}
// function 179647
Value w6298(const Call& c) { Globals& G = *now_; (void)c;   const Value H7_48077 = c.fn->held_()[0];  Value p2_48144 = c[0]; 
return ({ const Value t91521[] = {p2_48144, made(SHAPE(368), {Value((truthy(get(get(H7_48077, NM(38), SITE(58849)), NM(2441), SITE(58850))) ? 2.0 : (truthy(get(get(H7_48077, NM(38), SITE(58847)), NM(2446), SITE(58848))) ? 1.0 : 0.0)))})}; call(G.overall_6172, undefined, t91521, uint32_t(2)); });
}
// function 180762
Value w6367(const Call& c) { (void)c;     Value p2_48323 = c[0]; 
(void)({ const Value t92052 = p2_48323; ({ const Value t92053[] = {TX(4674), TX(4665)}; invoke(t92052, NM(550), SITE(59114), t92053, uint32_t(2)); }); });
return undefined;
}
// at 180774
Value w6371(const Call& c) { Globals& G = *now_; (void)c;   const Value z_48329 = c.fn->held_()[0]; const Value r4_48328 = c.fn->held_()[1]; const Value y_48330 = c.fn->held_()[2]; const Value X_48326 = c.fn->held_()[3]; const double y02_48327 = num(c.fn->held_()[4]);  Value t_48332 = c[0]; 
Value u_48333 = ({ const Value t92097[] = {t_48332, Value(2.8), Value(4.0)}; call(G.S37_6195, undefined, t92097, uint32_t(3)); }); Value M7_48334 = listed({({ const Value t92098 = z_48329; ({ const Value t92099[] = {t_48332}; invoke(t92098, NM(81), SITE(59134), t92099, uint32_t(1)); }); }), ({ const Value t92100 = r4_48328; ({ const Value t92101[] = {t_48332}; invoke(t92100, NM(81), SITE(59135), t92101, uint32_t(1)); }); }), ({ const Value t92102 = y_48330; ({ const Value t92103[] = {t_48332}; invoke(t92102, NM(81), SITE(59136), t92103, uint32_t(1)); }); })});
if (truthy(({ const Value t92104[] = {t_48332, Value(2.7), Value(4.0)}; call(G.on7_6196, undefined, t92104, uint32_t(3)); }))) {
(void)({ Value t92107 = element(M7_48334, 1.0); Value t92108 = ({ const Value t92105[] = {add(X_48326, Value(0.7)), add(X_48326, Value(0.98)), u_48333}; call(G.mix24_6190, undefined, t92105, uint32_t(3)); }); Value t92109 = ({ const Value t92106[] = {Value(1.1), Value(0.95), u_48333}; call(G.mix24_6190, undefined, t92106, uint32_t(3)); }); f6109(t92107, t92108, t92109, made(SHAPE(1011), {Value(1.0)})); });
}
if (truthy(({ const Value t92110[] = {t_48332, Value(4.0), Value(13.1)}; call(G.on7_6196, undefined, t92110, uint32_t(3)); }))) {
(void)({ Value t92111 = element(M7_48334, 1.0); Value t92112 = add(X_48326, Value(1.0)); f6109(t92111, t92112, Value(0.95), made(SHAPE(1011), {Value(1.0)})); });
}
if (less(t_48332, Value(13.2), 1)) {
(void)({ const Value t92113 = TX(1442); set(element(M7_48334, 2.0), NM(361), t92113, SITE(59137)); t92113; });
}
return made(SHAPE(1042), {Value(1.0), M7_48334, listed({Value(function(w6372, "", 1, {X_48326, Value(y02_48327)}, 2))}), listed({Value(function(w6374, "", 1, {t_48332, X_48326, u_48333}, 2))})});
}
// view 180866
Value w6394(const Call& c) { (void)c;   const Value c1_48388 = c.fn->held_()[0]; const Value c3_48390 = c.fn->held_()[1]; const Value P15_48381 = c.fn->held_()[2]; const Value c22_48389 = c.fn->held_()[3]; const double hx7_48393 = num(c.fn->held_()[4]); const double hy2_48394 = num(c.fn->held_()[5]); const Value d_48380 = c.fn->held_()[6]; const Value G22_48382 = c.fn->held_()[7];  Value t_48395 = c[0]; 
return ((less(t_48395, c1_48388, 0) || less(t_48395, c3_48390, 1)) ? listed({add(get(P15_48381, NM(186), SITE(59238)), Value(0.2)), Value(1.15), Value(1.35)}) : (less(t_48395, c22_48389, 0) ? listed({Value(hx7_48393), Value((hy2_48394 + 0.12)), Value(9.0)}) : (equal(get(d_48380, NM(152), SITE(59241)), TX(2747)) ? listed({add(get(G22_48382, NM(186), SITE(59239)), Value(0.35)), Value(1.12), Value(2.4)}) : listed({get(G22_48382, NM(186), SITE(59240)), Value(1.3), Value(5.0)}))));
}
// fx 181028
Value w6431(const Call& c) { Globals& G = *now_; (void)c;   const Value t_48503 = c.fn->held_()[0]; const double dies_48496 = num(c.fn->held_()[1]); const Value G22_48494 = c.fn->held_()[2]; const Value d_48492 = c.fn->held_()[3]; const double len3_48497 = num(c.fn->held_()[4]);  Value x_48515 = c[0]; Value V5_48516 = c[1]; 
if ((less(t_48503, Value(0.7), 1) && less(t_48503, Value((dies_48496 + 1.5)), 0))) {
(void)({ const Value t92427[] = {x_48515, V5_48516, G22_48494, get(d_48492, NM(495), SITE(59359)), t_48503, Value(5.0), listed({Value(196.0), Value(198.0), Value(200.0)}), Value((0.35 * (1.0 - num(({ const Value t92428[] = {t_48503, Value(dies_48496), Value((dies_48496 + 1.5))}; call(G.S37_6195, undefined, t92428, uint32_t(3)); })))))}; call(G.hazy_6211, undefined, t92427, uint32_t(8)); });
}
if (less(t_48503, Value(2.6), 1)) {
(void)({ const Value t92429[] = {x_48515, V5_48516, G22_48494, t_48503, Value(({ double t92432 = (0.55 * num(({ const Value t92430[] = {t_48503, Value(2.6), Value(5.0)}; call(G.S37_6195, undefined, t92430, uint32_t(3)); }))); (t92432 * (1.0 - (0.8 * num(({ const Value t92431[] = {t_48503, Value((dies_48496 + 2.0)), Value(len3_48497)}; call(G.S37_6195, undefined, t92431, uint32_t(3)); }))))); }))}; call(G.fumes2_6228, undefined, t92429, uint32_t(5)); });
}
return undefined;
}
// fx 181110
Value w6465(const Call& c) { (void)c;   const double hit3_48598 = num(c.fn->held_()[0]); const Value t_48606 = c.fn->held_()[1]; const Value G22_48597 = c.fn->held_()[2]; const Value P15_48596 = c.fn->held_()[3];  Value x__48618 = c[0]; Value V5_48619 = c[1]; 
{ double n3_48620 = 0.0;
for (; (n3_48620 < 9.0); (n3_48620 = (n3_48620 + 1.0))) {
{
double s2_48621 = ((n3_48620 / 9.0) * hit3_48598); double u_48622 = ((num(t_48606) - s2_48621) / 1.8);
if (((u_48622 > 0.0) && (u_48622 < 1.0))) {
(void)({ Value t92598 = ({ const Value t92594 = V5_48619; ({ const Value t92595[] = {add(({ Value t92596 = get(G22_48597, NM(186), SITE(59492)); add(t92596, f6457(Value(s2_48621), hit3_48598)); }), Value(0.5))}; invoke(t92594, NM(477), SITE(59493), t92595, uint32_t(1)); }); }); double t92599 = ({ Value t92597 = get(V5_48619, NM(8), SITE(59494)); (num(t92597) - ((0.15 + (u_48622 * 0.7)) * num(get(V5_48619, NM(152), SITE(59495))))); }); double t92600 = ((0.2 + (u_48622 * 0.6)) * num(get(V5_48619, NM(152), SITE(59496)))); Value t92601 = listed({Value(196.0), Value(186.0), Value(164.0)}); f425(x__48618, t92598, Value(t92599), t92600, t92601, Value((0.55 * (1.0 - u_48622))), Value(n3_48620)); });
}
}
} }
if (less(t_48606, Value(hit3_48598), 1)) {
{ double n3_48623 = 0.0;
for (; (n3_48623 < 14.0); (n3_48623 = (n3_48623 + 1.0))) {
{
double u_48624 = ({ double t92603 = ((num(t_48606) - hit3_48598) * 1.4); (t92603 - (n3_48623 * 0.02)); });
if (((u_48624 < 0.0) || (u_48624 > 1.0))) {
continue;
}
(void)({ const Value t92604 = TX(4725); set(x__48618, NM(27), t92604, SITE(59497)); t92604; });
(void)({ const Value t92605 = x__48618; ({ const Value t92606[] = {({ const Value t92607 = V5_48619; ({ const Value t92608[] = {({ Value t92609 = add(get(P15_48596, NM(621), SITE(59498)), Value(0.6)); add(t92609, Value((((Jmod(n3_48623, 7.0) - 3.0) * 0.22) * u_48624))); })}; invoke(t92607, NM(477), SITE(59499), t92608, uint32_t(1)); }); }), Value(({ Value t92611 = get(V5_48619, NM(8), SITE(59500)); (num(t92611) - ({ double t92610 = ((((1.5 * u_48624) - ((1.6 * u_48624) * u_48624)) + 0.1) * (0.6 + (Jmod(n3_48623, 4.0) * 0.3))); (t92610 * num(get(V5_48619, NM(152), SITE(59501)))); })); })), Value(3.0), Value(3.0)}; invoke(t92605, NM(46), SITE(59502), t92606, uint32_t(4)); }); });
}
} }
}
return undefined;
}
// at 181585
Value w6569(const Call& c) { Globals& G = *now_; (void)c;   const double cut3_49017 = num(c.fn->held_()[0]); const Value c2_49009 = c.fn->held_()[1]; const Value wx_49018 = c.fn->held_()[2]; const double dir_49019 = num(c.fn->held_()[3]); const double F6_49016 = num(c.fn->held_()[4]); const Value ex_49013 = c.fn->held_()[5]; const double y02_49020 = num(c.fn->held_()[6]); const double up6_49015 = num(c.fn->held_()[7]); const bool lift6_49014 = truthy(c.fn->held_()[8]); const double mouth2_49021 = num(c.fn->held_()[9]); const Value mx_49012 = c.fn->held_()[10]; const Value d_49011 = c.fn->held_()[11]; const Value G22_49010 = c.fn->held_()[12];  Value t_49023 = c[0]; 
if (less(t_49023, Value(cut3_49017), 0)) {
{
double run9_49029 = ({ Value t93347 = ({ const Value t93345[] = {t_49023, Value(0.6), Value(0.75)}; call(G.S39_6253, undefined, t93345, uint32_t(3)); }); (num(t93347) * (1.0 - (0.55 * num(({ const Value t93346[] = {t_49023, Value(1.5), Value(cut3_49017)}; call(G.S39_6253, undefined, t93346, uint32_t(3)); }))))); }); Value m4_49030 = ({ Value t93348 = get(c2_49009, NM(425), SITE(59977)); Value t93349 = listed({listed({Value(0.0), wx_49018, TX(283), made(SHAPE(181), {TX(4241)})}), listed({Value(0.9), wx_49018, TX(500), made(SHAPE(181), {TX(1227)})})}); f6108(t_49023, t93348, t93349, made(SHAPE(1123), {Value(dir_49019), Value(F6_49016)})); });
if (less(t_49023, Value(0.9), 0)) {
(void)({ double t93351 = (num(ex_49013) - (dir_49019 * 0.12)); f6109(m4_49030, Value(t93351), Value((Jmin(y02_49020, (F6_49016 + 1.92)) + (0.03 * num(({ const Value t93350[] = {Value(Jmin(num(t_49023), 0.6)), Value(0.02)}; call(G.swing2_6030, undefined, t93350, uint32_t(2)); }))))), undefined); });
}
return made(SHAPE(1124), {made(SHAPE(8), {Value(up6_49015)}), Value(up6_49015), Value(!lift6_49014), listed({m4_49030}), listed({Value(function(w6570, "", 1, {ex_49013, Value(F6_49016), Value(lift6_49014), t_49023, Value(run9_49029), Value(y02_49020), Value(mouth2_49021)}, 2))})});
}
}
double u_49024 = (num(t_49023) - cut3_49017); Value m3_49025 = ({ Value t93352 = get(c2_49009, NM(425), SITE(59978)); Value t93353 = listed({listed({Value(0.0), mx_49012, TX(4391)})}); f6108(Value(u_49024), t93352, t93353, made(SHAPE(272), {Value((-num(d_49011)))})); }); double tilt2_49026 = ({ Value t93356 = ({ const Value t93354[] = {Value(u_49024), Value(0.25), Value(0.6)}; call(G.S39_6253, undefined, t93354, uint32_t(3)); }); (num(t93356) * (1.0 - num(({ const Value t93355[] = {Value(u_49024), Value(1.7), Value(2.0)}; call(G.S39_6253, undefined, t93355, uint32_t(3)); })))); }); double hx7_49027 = (num(mx_49012) - (num(d_49011) * 0.42)); Value hy2_49028 = ({ const Value t93357[] = {Value(1.18), add(get(G22_49010, NM(2406), SITE(59979)), Value(0.34)), ({ const Value t93358[] = {Value(u_49024), Value(0.1), Value(0.4)}; call(G.S39_6253, undefined, t93358, uint32_t(3)); })}; call(G.mix26_6249, undefined, t93357, uint32_t(3)); });
(void)f6109(m3_49025, Value(hx7_49027), hy2_49028, made(SHAPE(1099), {Value(1.0), Value((-0.12))}));
return made(SHAPE(1125), {made(SHAPE(1126), {Value((1.0 - num(({ const Value t93359[] = {Value(u_49024), Value(1.9), Value(2.2)}; call(G.S39_6253, undefined, t93359, uint32_t(3)); }))))}), listed({m3_49025}), listed({Value(function(w6573, "", 1, {Value(hx7_49027), hy2_49028, c2_49009, Value(tilt2_49026), d_49011, G22_49010}, 2))})});
}
// street8 184475
Value f6716(Value c2_49615, Value d_49616) { Globals& G = *now_; 
const Value t94428 = c2_49615; needObject(t94428); Value P15_49617 = get(t94428, NM(876), SITE(60715)); Value G22_49618 = get(t94428, NM(703), SITE(60716)); Value e_49619 = ({ const Value t94433 = ({ Value t94430; t94430 = ({ const Value t94432 = get(({ Value t94431 = G.ART2_708; element(t94431, get(G22_49618, NM(495), SITE(60717))); }), NM(313), SITE(60718)); if (t94432.none()) goto L94429; element(t94432, 0.0); }); L94429: t94430; }); truthy(t94433) ? t94433 : made(SHAPE(33), {get(G22_49618, NM(394), SITE(60719)), Value(0.3)}); }); Value a2_49620 = ({ const Value t94434[] = {P15_49617, Value(1.9)}; call(G.spot6_6371, undefined, t94434, uint32_t(2)); }); Value b_49621 = ({ const Value t94436 = get(d_49616, NM(1512), SITE(60720)); truthy(t94436) ? t94436 : ({ const Value t94435[] = {get(d_49616, NM(673), SITE(60721))}; call(G.HOST_6326, undefined, t94435, uint32_t(1)); }); }); double cut3_49622 = 1.9; double len3_49623 = 6.4;
return made(SHAPE(1050), {Value(len3_49623), listed({Value(cut3_49622)}), listed({Value(0.62)}), Value((len3_49623 - 0.1)), Value(function(w6717, "view", 1, {Value(cut3_49622), e_49619, G22_49618, a2_49620}, 2)), listed({listed({Value((cut3_49622 + 0.9)), TX(4644), TX(4716)})}), listed({listed({Value((cut3_49622 + 0.3)), TX(4684), Value(2.0), Value(0.1)}), listed({Value(4.1), TX(1419), Value(0.0), Value(0.1)})}), Value(function(w6718, "at", 1, {a2_49620, b_49621, Value(cut3_49622), e_49619}, 0))});
}
// function 184517
Value w6732(const Call& c) { (void)c;   Box* n3_49687 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p2_49690 = c[0]; 
return ({ const Value t94503 = p2_49690; ({ const Value t94504[] = {Value((-0.018)), Value((-0.01)), Value(0.036), Value(0.02), ({ Value t94505 = listed({TX(4382), TX(4418), TX(4905), TX(1941), TX(4448)}); element(t94505, Jmod(num(n3_49687->v), 5.0)); }), Value(0.0)}; invoke(t94503, NM(61), SITE(60758), t94504, uint32_t(6)); }); });
}
// function 194073
Value w6839(const Call& c) { (void)c;     Value n3_50114 = c[0]; 
return add(n3_50114, TX(2883));
}
// restage 194107
Value f6843() { Globals& G = *now_; 
if (truthy(get(G.S43_6763, NM(680), SITE(61866)))) {
{
if (truthy(({ Value t95700; t95700 = ({ const Value t95701 = get(G.S43_6763, NM(617), SITE(61867)); if (t95701.none()) goto L95699; get(t95701, NM(610), SITE(61868)); }); L95699: t95700; }))) {
(void)f6870(TX(5100), undefined);
}
return undefined;
}
}
if (truthy(({ const bool t95702 = equal(get(G.S43_6763, NM(1221), SITE(61869)), TX(52)); !t95702 ? Value(t95702) : call(G.asked4_5182, undefined, nullptr, uint32_t(0)); }))) {
return undefined;
}
(void)({ Value t95705 = G.S43_6763; ({ const double t95704 = ({ const double t95703 = 0.0; set(G.S43_6763, NM(2026), Value(t95703), SITE(61870)); t95703; }); set(t95705, NM(392), Value(t95704), SITE(61871)); t95704; }); });
(void)call(G.pedals_6818, undefined, nullptr, uint32_t(0));
Value t_50124 = get(G.host4_6744, NM(219), SITE(61872)); bool dead2_50125 = less(get(t_50124, NM(2000), SITE(61873)), Value(0.0), 2);
(void)({ const Value t95706 = G.host4_6744; ({ const Value t95707[] = {TX(5101)}; invoke(t95706, NM(2528), SITE(61874), t95707, uint32_t(1)); }); });
if ((less(get(get(G.S43_6763, NM(2537), SITE(61875)), NM(2538), SITE(61876)), Value(2.0), 0) && (((less(get(t_50124, NM(2000), SITE(61877)), Value(100.0), 0) || less(get(t_50124, NM(2007), SITE(61878)), Value(100.0), 0)) || less(get(t_50124, NM(1844), SITE(61879)), Value(100.0), 0)) || less(get(t_50124, NM(2139), SITE(61880)), Value(0.0), 1)))) {
{
(void)f6823();
if ((equal(get(get(G.S43_6763, NM(2537), SITE(61881)), NM(2538), SITE(61882)), Value(0.0)) && dead2_50125)) {
(void)({ const Value t95708 = G.host4_6744; ({ const Value t95709[] = {TX(3502), made(SHAPE(1210), {Value(false)})}; invoke(t95708, NM(2528), SITE(61883), t95709, uint32_t(2)); }); });
}
}
}
if ((((equal(get(get(G.S43_6763, NM(2537), SITE(61884)), NM(2538), SITE(61885)), Value(0.0)) && !dead2_50125) && equal(get(t_50124, NM(1912), SITE(61886)), Value(5.0))) && !less(get(t_50124, NM(449), SITE(61887)), Value(0.0), 1))) {
(void)({ const Value t95710 = G.host4_6744; ({ const Value t95711[] = {TX(3502), made(SHAPE(1210), {Value(false)})}; invoke(t95710, NM(2528), SITE(61888), t95711, uint32_t(2)); }); });
}
(void)f6832();
(void)call(G.back4_5183, undefined, nullptr, uint32_t(0));
if (({ ({ Value t95714 = G.S43_6763; ({ const Value t95713 = add(({ const Value t95712 = get(G.S43_6763, NM(293), SITE(61889)); truthy(t95712) ? t95712 : Value(0.0); }), Value(1.0)); set(t95714, NM(293), t95713, SITE(61890)); t95713; }); }); ((Jmod(num(get(G.S43_6763, NM(293), SITE(61891))), 3.0) == 1.0)); })) {
{
if ((!looseEqual(({ Value t95716; t95716 = ({ const Value t95717 = get(G.S43_6763, NM(2551), SITE(61892)); if (t95717.none()) goto L95715; get(t95717, NM(495), SITE(61893)); }); L95715: t95716; }), null) && ({ Value t95718 = get(get(G.S43_6763, NM(2551), SITE(61894)), NM(495), SITE(61895)); !equal(t95718, get(G.S43_6763, NM(495), SITE(61896))); }))) {
{
(void)({ const Value t95719 = G.pa_6745; ({ const Value t95720[] = {Value(1.0), Value(0.4), TX(40), add(TX(2743), ({ const Value t95721[] = {get(G.S43_6763, NM(495), SITE(61897))}; call(G.engineOf_128, undefined, t95721, uint32_t(1)); }))}; invoke(t95719, NM(1173), SITE(61898), t95720, uint32_t(4)); }); });
(void)({ const Value t95722 = G.pa_6745; ({ const Value t95723[] = {Value(1.0), Value(0.3), TX(5102), add(TX(2743), ({ const Value t95724[] = {get(get(G.S43_6763, NM(2551), SITE(61899)), NM(495), SITE(61900))}; call(G.engineOf_128, undefined, t95724, uint32_t(1)); }))}; invoke(t95722, NM(1173), SITE(61901), t95723, uint32_t(4)); }); });
}
} else {
if (truthy(({ const double t95727 = Jmod(num(get(G.S43_6763, NM(293), SITE(61902))), 2.0); !truthy(t95727) ? Value(t95727) : ({ const Value t95725 = G.pa_6745; ({ const Value t95726[] = {add(TX(5103), get(G.S43_6763, NM(495), SITE(61903)))}; invoke(t95725, NM(84), SITE(61904), t95726, uint32_t(1)); }); }); }))) {
(void)({ const Value t95728 = G.pa_6745; ({ const Value t95729[] = {Value(1.0), Value(0.4), add(TX(5103), get(G.S43_6763, NM(495), SITE(61905)))}; invoke(t95728, NM(1173), SITE(61906), t95729, uint32_t(3)); }); });
} else {
(void)({ const Value t95730 = G.pa_6745; ({ const Value t95731[] = {Value(1.0), Value(0.4), TX(40), add(TX(2743), ({ const Value t95732[] = {get(G.S43_6763, NM(495), SITE(61907))}; call(G.engineOf_128, undefined, t95732, uint32_t(1)); }))}; invoke(t95730, NM(1173), SITE(61908), t95731, uint32_t(4)); }); });
}
}
}
}
return undefined;
}
Value w6843(const Call& c) { (void)c;  return Value(f6843()); }
// pad 197702
Value w6919(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(get(G.pad2_7152, NM(220), SITE(63972))) ? made(SHAPE(1250), {({ const Value t97588 = G.pad2_7152; ({ const Value t97589[] = {add(TX(74), ({ const Value t97590 = G.pad2_7152; invoke(t97590, NM(2161), SITE(63957), nullptr, uint32_t(0)); }))}; invoke(t97588, NM(91), SITE(63958), t97589, uint32_t(1)); }); }), ({ const Value t97591 = G.pad2_7152; ({ const Value t97592[] = {add(TX(74), ({ const Value t97593 = G.pad2_7152; invoke(t97593, NM(1283), SITE(63959), nullptr, uint32_t(0)); }))}; invoke(t97591, NM(91), SITE(63960), t97592, uint32_t(1)); }); }), ({ const Value t97594 = G.pad2_7152; ({ const Value t97595[] = {TX(5239)}; invoke(t97594, NM(91), SITE(63961), t97595, uint32_t(1)); }); }), f6915(get(get(G.pad2_7152, NM(16), SITE(63962)), NM(2026), SITE(63963))), f6915(get(get(G.pad2_7152, NM(16), SITE(63964)), NM(392), SITE(63965))), f6915(get(get(G.pad2_7152, NM(16), SITE(63966)), NM(145), SITE(63967))), f6915(get(get(G.pad2_7152, NM(16), SITE(63968)), NM(993), SITE(63969))), f6915(get(get(G.pad2_7152, NM(16), SITE(63970)), NM(2611), SITE(63971)))}) : null);
}
// begin3 197778
static Sleeper g6923(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value t97623 = c[0]; if (t97623.undef()) t97623 = Value(true); Value sound_50401 = t97623; 
if (truthy(get(G.S43_6763, NM(2547), SITE(63995)))) {
co_return undefined;
}
(void)({ const bool t97624 = true; set(G.S43_6763, NM(2547), Value(t97624), SITE(63996)); t97624; });
(void)({ const bool t97626 = true; set(({ const Value t97625[] = {TX(5365)}; call(G.__6736, undefined, t97625, uint32_t(1)); }), NM(1158), Value(t97626), SITE(63997)); t97626; });
(void)({ const Value t97627 = get(G.body2_6737, NM(18), SITE(63998)); ({ const Value t97628[] = {TX(3560)}; invoke(t97627, NM(2582), SITE(63999), t97628, uint32_t(1)); }); });
(void)({ const Value t97629 = G.host4_6744; ({ const Value t97630[] = {TX(5367), made(SHAPE(119), {Value(false)})}; invoke(t97629, NM(2528), SITE(64000), t97630, uint32_t(2)); }); });
if (truthy(get(G.host4_6744, NM(2205), SITE(64001)))) {
(void)({ const Value t97631 = G.host4_6744; ({ const Value t97632[] = {Value(false)}; invoke(t97631, NM(1568), SITE(64002), t97632, uint32_t(1)); }); });
} else {
if (truthy(sound_50401)) {
{
(void)(co_await Wait{({ const Value t97633 = G.host4_6744; invoke(t97633, NM(2650), SITE(64003), nullptr, uint32_t(0)); })});
(void)({ const bool t97634 = true; set(G.pa_6745, NM(1306), Value(t97634), SITE(64004)); t97634; });
(void)({ const Value t97636 = ({ const Value t97635 = G.stand8_6746; invoke(t97635, NM(818), SITE(64005), nullptr, uint32_t(0)); }); ({ const Value t97637[] = {G.sets_8451}; invoke(t97636, NM(1332), SITE(64006), t97637, uint32_t(1)); }); });
}
}
}
{ bool t97640 = false; Value t97639; try {
(void)({ Value t97646 = G.S43_6763; ({ const Value t97645 = (co_await Wait{({ Value t97642; t97642 = ({ const Value t97643 = get(global(NM(2651), SITE(64007)), NM(2652), SITE(64008)); if (t97643.none()) goto L97641; ({ const Value t97644[] = {TX(396)}; invoke(t97643, NM(2653), SITE(64009), t97644, uint32_t(1)); }); }); L97641: t97642; })}); set(t97646, NM(1184), t97645, SITE(64010)); t97645; }); });
}
 catch (Thrown& t97638) { t97640 = true; t97639 = t97638.v; } if (t97640) { 
} }
co_return undefined;
}
Value w6923(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g6923(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 343
Value w6975(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t97939 = self; invoke(t97939, NM(1960), SITE(64300), nullptr, uint32_t(0)); });
}
// evened 468
Value w6986(const Call& c) { (void)c;     Box* l_50523 = box(c[0]); 
{ double n3_50524 = 0.0;
for (; (n3_50524 < 2.0); (n3_50524 = (n3_50524 + 1.0))) {
{
Value a2_50525 = l_50523->v;
(void)(l_50523->v = Value(array()));
(void)({ const Value t98058 = a2_50525; ({ const Value t98059[] = {Value(function(w6987, "", 2, {a2_50525, Value(reinterpret_cast<uint64_t>(l_50523), 0)}, 2))}; invoke(t98058, NM(21), SITE(64457), t98059, uint32_t(1)); }); });
}
} }
return l_50523->v;
}
// c2 545
Value f6996(Value v_50567, Value unit5_50559) { Globals& G = *now_; 
return ({ const Value t98151 = G.U_21; ({ const Value t98152[] = {unit5_50559, v_50567}; invoke(t98151, NM(267), SITE(64537), t98152, uint32_t(2)); }); });
}
// litres 745
Value w7032(const Call& c) { Globals& G = *now_; (void)c;     Value l_50667 = c[0]; 
Value v_50668 = ({ const Value t98365 = G.U_21; ({ const Value t98366[] = {TX(5326), ({ const Value t98367 = l_50667; truthy(t98367) ? t98367 : Value(0.0); })}; invoke(t98365, NM(267), SITE(64747), t98366, uint32_t(2)); }); });
return ({ const Value t98368 = v_50668; ({ const Value t98369[] = {Value((less(v_50668, Value(99.95), 0) ? 1.0 : 0.0))}; invoke(t98368, NM(437), SITE(64748), t98369, uint32_t(1)); }); });
}
// function 1000
Value w7087(const Call& c) { (void)c;     Value q2_50884 = c[0]; 
return ({ Value t98894 = element(q2_50884, 0.0); add(t98894, Value(std::ceil(num(element(q2_50884, 1.0))))); });
}
// function 1184
Value w7109(const Call& c) { (void)c;   const double cols3_50998 = num(c.fn->held_()[0]); const Value cw_51005 = c.fn->held_()[1]; const Value one11_50996 = c.fn->held_()[2]; const Value bars7_50997 = c.fn->held_()[3]; const double y02_51018 = num(c.fn->held_()[4]); const double ch2_51015 = num(c.fn->held_()[5]);  Value i_51027 = c[0]; 
return listed({Value(({ double t99169 = Jmod(num(i_51027), cols3_50998); (t99169 * num(add(cw_51005, Value((truthy(({ const Value t99168 = one11_50996; truthy(t99168) ? t99168 : bars7_50997; })) ? 11.0 : 14.0))))); })), Value((y02_51018 + (double(i32((num(i_51027) / cols3_50998)) | i32(0.0)) * ch2_51015)))});
}
// back 2171
Value w7208(const Call& c) { (void)c; Value self = c.self;  const Value TALL10_51233 = c.fn->held_()[0]; const Value TAU90_51228 = c.fn->held_()[1]; const Value U2_51229 = c.fn->held_()[2]; const Value TOP17_51240 = c.fn->held_()[3]; const Value bodyOf3_51230 = c.fn->held_()[4]; const Value figured_51248 = c.fn->held_()[5]; const Value LEAN0_51238 = c.fn->held_()[6];  Value p_51600 = c[0]; Value S44_51601 = c[1]; Value D11_51602 = c[2]; 
Value x_51603 = get(p_51600, NM(7), SITE(66362)); Value W9_51604 = TX(5772);
(void)({ const Value t100533 = p_51600; ({ const Value t100534[] = {Value((-184.0)), Value((-92.0)), Value(368.0), Value(184.0), Value(9.0), TX(5773), TX(658), Value(1.4)}; invoke(t100533, NM(476), SITE(66363), t100534, uint32_t(8)); }); });
(void)({ const Value t100535 = p_51600; ({ const Value t100536[] = {Value((-179.0)), Value((-87.0)), Value(358.0), Value(174.0), Value(6.0), ({ const Value t100537 = p_51600; ({ const Value t100538[] = {Value(0.0), Value((-87.0)), Value(0.0), Value(87.0), TX(5774), TX(5775), TX(5776)}; invoke(t100537, NM(335), SITE(66364), t100538, uint32_t(7)); }); }), TX(5777), Value(1.6)}; invoke(t100535, NM(476), SITE(66365), t100536, uint32_t(8)); }); });
(void)({ const Value t100539 = x_51603; invoke(t100539, NM(35), SITE(66366), nullptr, uint32_t(0)); });
(void)({ const Value t100540 = x_51603; invoke(t100540, NM(121), SITE(66367), nullptr, uint32_t(0)); });
if (!truthy(get(p_51600, NM(66), SITE(66368)))) {
{ double i_51605 = 0.0;
for (; (i_51605 < 88.0); (i_51605 = (i_51605 + 1.0))) {
{
double y_51606 = ((-86.0) + (i_51605 * 2.0));
(void)({ const Value t100542 = x_51603; invoke(t100542, NM(119), SITE(66369), nullptr, uint32_t(0)); });
(void)({ const Value t100543 = x_51603; ({ const Value t100544[] = {Value((-180.0)), Value(y_51606)}; invoke(t100543, NM(326), SITE(66370), t100544, uint32_t(2)); }); });
(void)({ const Value t100545 = x_51603; ({ const Value t100546[] = {Value((-70.0)), Value((y_51606 + (std::sin((i_51605 * 1.7)) * 3.0))), Value(50.0), Value((y_51606 - (std::cos((i_51605 * 2.3)) * 3.0))), Value(180.0), Value((y_51606 + (std::sin(i_51605) * 1.5)))}; invoke(t100545, NM(338), SITE(66371), t100546, uint32_t(6)); }); });
(void)({ const double t100547 = 0.8; set(x_51603, NM(290), Value(t100547), SITE(66372)); t100547; });
(void)({ const Value t100548 = (truthy(Jmod(i_51605, 3.0)) ? TX(5778) : TX(5779)); set(x_51603, NM(289), t100548, SITE(66373)); t100548; });
(void)({ const Value t100549 = x_51603; invoke(t100549, NM(291), SITE(66374), nullptr, uint32_t(0)); });
}
} }
}
(void)({ const Value t100550 = x_51603; invoke(t100550, NM(40), SITE(66375), nullptr, uint32_t(0)); });
for (Walk t100551(listed({listed({Value((-110.0)), Value(72.0)}), listed({Value(27.0), Value(62.0)})})); t100551.next();) { const Value t100552 = listOf(t100551.now()); Value m3_51607 = element(t100552, 0.0); Value r4_51608 = element(t100552, 1.0);
{
double y_51609 = (less(m3_51607, Value(0.0), 0) ? 2.0 : 2.0);
(void)({ const Value t100553 = p_51600; ({ const Value t100554[] = {m3_51607, Value(y_51609), r4_51608, TX(5527)}; invoke(t100553, NM(349), SITE(66376), t100554, uint32_t(4)); }); });
(void)({ const Value t100555 = p_51600; ({ const Value t100556[] = {m3_51607, Value(y_51609), Value((num(r4_51608) - 1.4)), Value(2.6), ({ const Value t100557 = p_51600; ({ const Value t100558[] = {m3_51607, Value(y_51609), r4_51608}; invoke(t100557, NM(312), SITE(66377), t100558, uint32_t(3)); }); })}; invoke(t100555, NM(48), SITE(66378), t100556, uint32_t(5)); }); });
(void)({ const Value t100559 = p_51600; ({ const Value t100560[] = {m3_51607, Value(y_51609), Value((num(r4_51608) - 4.0)), TX(5780), TX(5527)}; invoke(t100559, NM(914), SITE(66379), t100560, uint32_t(5)); }); });
}
}
(void)({ const Value t100561 = p_51600; ({ const Value t100562[] = {S44_51601, Value(64.0), made(SHAPE(1295), {listed({Value(10.0), Value(6.0), Value(4.0)}), listed({Value(2.6), Value(1.6), Value(1.0)}), listed({W9_51604, W9_51604, TX(5529)}), TX(5530)})}; invoke(t100561, NM(2733), SITE(66380), t100562, uint32_t(3)); }); });
(void)({ const Value t100563 = p_51600; ({ const Value t100564[] = {S44_51601, get(S44_51601, NM(24), SITE(66381)), get(S44_51601, NM(130), SITE(66382)), Value(64.6), Value(2.4), TX(5530)}; invoke(t100563, NM(1112), SITE(66383), t100564, uint32_t(6)); }); });
(void)({ const Value t100565 = p_51600; ({ const Value t100566[] = {S44_51601, Value(46.6), Value(10.6), W9_51604, made(SHAPE(1296), {TALL10_51233, TX(5531)})}; invoke(t100565, NM(2734), SITE(66384), t100566, uint32_t(5)); }); });
(void)({ const Value t100567 = p_51600; ({ const Value t100568[] = {add(TX(5781), get(S44_51601, NM(2735), SITE(66385))), Value((-110.0)), Value(57.0), Value(7.0), TX(5533), made(SHAPE(1299), {Value(52.0)})}; invoke(t100567, NM(440), SITE(66386), t100568, uint32_t(6)); }); });
(void)({ const Value t100569 = p_51600; ({ const Value t100570[] = {Value((-110.0)), Value(2.0), Value(34.0), TX(5773)}; invoke(t100569, NM(349), SITE(66387), t100570, uint32_t(4)); }); });
(void)({ const Value t100571 = p_51600; ({ const Value t100572[] = {Value((-110.0)), Value(2.0), Value(33.0), Value(1.2), W9_51604}; invoke(t100571, NM(48), SITE(66388), t100572, uint32_t(5)); }); });
{ double i_51610 = 0.0;
for (; (i_51610 < 60.0); (i_51610 = (i_51610 + 1.0))) {
{
double a2_51611 = ((i_51610 * num(TAU90_51228)) / 60.0); double c2_51612 = std::cos(a2_51611); double s2_51613 = std::sin(a2_51611); bool h4_51614 = (Jmod(i_51610, 5.0) == 0.0);
(void)({ const Value t100574 = p_51600; ({ const Value t100575[] = {W9_51604, Value((h4_51614 ? 1.6 : 0.8)), Value(((-110.0) + (c2_51612 * 32.0))), Value((2.0 + (s2_51613 * 32.0))), Value(((-110.0) + (c2_51612 * (h4_51614 ? 26.5 : 29.0)))), Value((2.0 + (s2_51613 * (h4_51614 ? 26.5 : 29.0))))}; invoke(t100574, NM(49), SITE(66389), t100575, uint32_t(6)); }); });
}
} }
(void)f7164(p_51600, 26.0, 2.0, 60.0, f7153(D11_51602, TOP17_51240, bodyOf3_51230), undefined, figured_51248, LEAN0_51238, U2_51229);
(void)({ const Value t100576 = p_51600; ({ const Value t100577[] = {get(U2_51229, NM(126), SITE(66390)), Value(26.0), Value((-16.0)), Value(7.4), TX(5533)}; invoke(t100576, NM(440), SITE(66391), t100577, uint32_t(5)); }); });
for (Walk t100578(get(self, NM(1253), SITE(66392))); t100578.next();) { const Value t100579 = listOf(t100578.now()); Value X_51615 = element(t100579, 0.0); Value y_51616 = element(t100579, 1.0); Value n3_51617 = element(t100579, 2.0);
{
(void)({ const Value t100580 = p_51600; ({ const Value t100581[] = {X_51615, y_51616, Value(21.5), TX(5527)}; invoke(t100580, NM(349), SITE(66393), t100581, uint32_t(4)); }); });
(void)({ const Value t100582 = p_51600; ({ const Value t100583[] = {X_51615, y_51616, Value(20.0), Value((-62.0)), Value(62.0), made(SHAPE(1297), {Value(4.0), n3_51617, TX(5782), Value(1.6), W9_51604, Value(7.2), Value(0.5), (equal(n3_51617, TX(5492)) ? TX(5530) : null)})}; invoke(t100582, NM(461), SITE(66394), t100583, uint32_t(6)); }); });
}
}
return undefined;
}
// function 2377
Value w7224(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_51713 = c.fn->held_()[0]; const Value clk2_51218 = c.fn->held_()[1]; const Value clamp64_51220 = c.fn->held_()[2]; const Value N8_51718 = c.fn->held_()[3]; const Value hub2_51719 = c.fn->held_()[4];  Value f3_51720 = c[0]; Value i_51721 = c[1]; 
const Value t100836 = listOf(element(get(self, NM(1253), SITE(66549)), i_51721)); Value X_51722 = element(t100836, 0.0); Value y_51723 = element(t100836, 1.0);
(void)({ const Value t100837 = p_51713; ({ const Value t100838[] = {X_51722, add(y_51723, Value(4.0)), ({ const Value t100839[] = {Value(((-60.0) + (120.0 * num(({ const Value t100840[] = {f3_51720, Value((-0.02)), Value(1.02)}; call(clamp64_51220, undefined, t100840, uint32_t(3)); })))))}; call(clk2_51218, undefined, t100839, uint32_t(1)); }), TX(5537), Value(23.0), Value(2.6), N8_51718, Value(0.0), made(SHAPE(1310), {Value(1.0)})}; invoke(t100837, NM(1512), SITE(66550), t100838, uint32_t(9)); }); });
(void)({ const Value t100841 = p_51713; ({ const Value t100842[] = {X_51722, add(y_51723, Value(4.0)), Value(5.4), hub2_51719}; invoke(t100841, NM(349), SITE(66551), t100842, uint32_t(4)); }); });
return undefined;
}
// back 2770
Value w7258(const Call& c) { (void)c; Value self = c.self;  const Value SANS3_51232 = c.fn->held_()[0]; const Value figured_51248 = c.fn->held_()[1]; const Value U2_51229 = c.fn->held_()[2]; const Value clk2_51218 = c.fn->held_()[3];  Value p_51958 = c[0]; Value S44_51959 = c[1]; Value D11_51960 = c[2]; 
Value W9_51961 = TX(5528); Value G22_51962 = TX(5937); Value x_51963 = get(p_51958, NM(7), SITE(66883));
(void)({ const Value t101411 = p_51958; ({ const Value t101412[] = {Value((-180.0)), Value((-20.0)), Value(360.0), Value(122.0), Value(8.0), ({ const Value t101413 = p_51958; ({ const Value t101414[] = {Value(0.0), Value((-20.0)), Value(0.0), Value(102.0), TX(5823), TX(5790)}; invoke(t101413, NM(335), SITE(66884), t101414, uint32_t(6)); }); })}; invoke(t101411, NM(476), SITE(66885), t101412, uint32_t(6)); }); });
(void)({ const Value t101415 = x_51963; invoke(t101415, NM(35), SITE(66886), nullptr, uint32_t(0)); });
(void)({ const Value t101416 = x_51963; invoke(t101416, NM(119), SITE(66887), nullptr, uint32_t(0)); });
(void)({ const Value t101417 = x_51963; ({ const Value t101418[] = {Value((-176.0)), Value(72.0), Value(352.0), Value(24.0)}; invoke(t101417, NM(120), SITE(66888), t101418, uint32_t(4)); }); });
(void)({ const Value t101419 = x_51963; invoke(t101419, NM(121), SITE(66889), nullptr, uint32_t(0)); });
{ double i_51970 = 0.0;
for (; (i_51970 < 62.0); (i_51970 = (i_51970 + 1.0))) {
(void)({ const Value t101421 = p_51958; ({ const Value t101422[] = {(truthy(Jmod(i_51970, 2.0)) ? TX(2621) : TX(352)), Value(1.6), Value(((-178.0) + (i_51970 * 5.8))), Value(70.0), Value((((-178.0) + (i_51970 * 5.8)) + 13.0)), Value(98.0)}; invoke(t101421, NM(49), SITE(66890), t101422, uint32_t(6)); }); });
} }
{ double i_51971 = 0.0;
for (; (i_51971 < 62.0); (i_51971 = (i_51971 + 1.0))) {
(void)({ const Value t101424 = p_51958; ({ const Value t101425[] = {TX(4420), Value(1.2), Value(((-165.0) + (i_51971 * 5.8))), Value(70.0), Value(((-178.0) + (i_51971 * 5.8))), Value(98.0)}; invoke(t101424, NM(49), SITE(66891), t101425, uint32_t(6)); }); });
} }
(void)({ const Value t101426 = x_51963; invoke(t101426, NM(40), SITE(66892), nullptr, uint32_t(0)); });
(void)({ const Value t101427 = p_51958; ({ const Value t101428[] = {Value((-178.0)), Value(97.0), Value(356.0), Value(2.6), TX(5938)}; invoke(t101427, NM(120), SITE(66893), t101428, uint32_t(5)); }); });
(void)({ const Value t101429 = p_51958; ({ const Value t101430[] = {row({-178.0, 74.0, -176.0, -6.0, -150.0, -50.0, -92.0, -78.0, -52.0, -96.0, 52.0, -96.0, 96.0, -78.0, 152.0, -52.0, 176.0, -10.0, 178.0, 74.0}), row({6.0, 40.0, 46.0, 40.0, 40.0, 40.0, 40.0, 46.0, 40.0, 6.0}), ({ const Value t101431 = p_51958; ({ const Value t101432[] = {Value(0.0), Value((-96.0)), Value(0.0), Value(74.0), TX(5939), TX(5724), TX(408)}; invoke(t101431, NM(335), SITE(66894), t101432, uint32_t(7)); }); }), TX(5527), Value(1.4)}; invoke(t101429, NM(581), SITE(66895), t101430, uint32_t(5)); }); });
(void)({ const Value t101433 = p_51958; ({ const Value t101434[] = {row({-170.0, 72.0, -168.0, -4.0, -144.0, -44.0, -90.0, -70.0, -50.0, -88.0, 50.0, -88.0, 94.0, -70.0, 146.0, -46.0, 168.0, -8.0, 170.0, 72.0}), row({4.0, 34.0, 40.0, 36.0, 36.0, 36.0, 36.0, 40.0, 34.0, 4.0}), TX(5522), TX(5517), Value(1.2)}; invoke(t101433, NM(581), SITE(66896), t101434, uint32_t(5)); }); });
for (Walk t101435(listed({get(self, NM(207), SITE(66897)), listed({Value(0.0), Value((-4.0)), Value(74.0)}), get(self, NM(329), SITE(66898))})); t101435.next();) { const Value t101436 = listOf(t101435.now()); Value X_51972 = element(t101436, 0.0); Value y_51973 = element(t101436, 1.0); Value r5_51974 = element(t101436, 2.0);
{
(void)({ const Value t101437 = p_51958; ({ const Value t101438[] = {X_51972, y_51973, add(r5_51974, Value(7.0)), TX(5517)}; invoke(t101437, NM(349), SITE(66899), t101438, uint32_t(4)); }); });
(void)({ const Value t101439 = p_51958; ({ const Value t101440[] = {X_51972, y_51973, add(r5_51974, Value(6.0)), Value(1.2), TX(5690)}; invoke(t101439, NM(48), SITE(66900), t101440, uint32_t(5)); }); });
(void)({ const Value t101441 = p_51958; ({ const Value t101442[] = {X_51972, y_51973, add(r5_51974, Value(2.0)), TX(5645), TX(5847)}; invoke(t101441, NM(914), SITE(66901), t101442, uint32_t(5)); }); });
}
}
(void)({ const Value t101443 = p_51958; ({ const Value t101444[] = {S44_51959, Value(72.0), made(SHAPE(1295), {listed({Value(11.0), Value(7.0), Value(4.0)}), listed({Value(3.0), Value(1.6), Value(1.0)}), listed({W9_51961, W9_51961, G22_51962}), TX(5839)})}; invoke(t101443, NM(2733), SITE(66902), t101444, uint32_t(3)); }); });
(void)({ const Value t101445 = p_51958; ({ const Value t101446[] = {S44_51959, get(S44_51959, NM(24), SITE(66903)), get(S44_51959, NM(130), SITE(66904)), Value(72.5), Value(4.6), TX(5940)}; invoke(t101445, NM(1112), SITE(66905), t101446, uint32_t(6)); }); });
(void)({ const Value t101447 = p_51958; ({ const Value t101448[] = {S44_51959, Value(51.0), Value(13.0), W9_51961, made(SHAPE(1296), {SANS3_51232, TX(5870)})}; invoke(t101447, NM(2734), SITE(66906), t101448, uint32_t(5)); }); });
(void)({ const Value t101449 = p_51958; ({ const Value t101450[] = {TX(5941), Value(0.0), Value(36.0), Value(7.4), W9_51961, made(SHAPE(1299), {Value(40.0)})}; invoke(t101449, NM(440), SITE(66907), t101450, uint32_t(6)); }); });
(void)({ const Value t101451 = p_51958; ({ const Value t101452[] = {add(TX(5534), get(S44_51959, NM(2735), SITE(66908))), Value(0.0), Value(45.0), Value(6.8), W9_51961, made(SHAPE(1299), {Value(40.0)})}; invoke(t101451, NM(440), SITE(66909), t101452, uint32_t(6)); }); });
const Value t101453 = listOf(get(self, NM(329), SITE(66910))); Value a2_51964 = element(t101453, 0.0); Value b_51965 = element(t101453, 1.0); Value r4_51966 = element(t101453, 2.0);
(void)({ const Value t101454[] = {p_51958, a2_51964, b_51965, add(r4_51966, Value(1.0)), Value(200.0), made(SHAPE(1327), {Value((-162.0)), Value(128.0), Value(40.0), Value(8.6), SANS3_51232, listed({Value(0.15), Value(0.09)}), listed({Value(2.6), Value(1.4)}), Value(0.68)})}; call(figured_51248, undefined, t101454, uint32_t(6)); });
(void)({ const Value t101455 = p_51958; ({ const Value t101456[] = {get(U2_51229, NM(126), SITE(66911)), a2_51964, Value((num(b_51965) - 16.0)), Value(6.8), W9_51961, made(SHAPE(1299), {Value(34.0)})}; invoke(t101455, NM(440), SITE(66912), t101456, uint32_t(6)); }); });
const Value t101457 = listOf(get(self, NM(207), SITE(66913))); Value l_51967 = element(t101457, 0.0); Value m3_51968 = element(t101457, 1.0); Value q2_51969 = element(t101457, 2.0);
{ double k_51975 = 0.0;
for (; (k_51975 <= 8.0); (k_51975 = (k_51975 + 1.0))) {
{
Value w_51976 = ({ const Value t101459[] = {Value((218.0 - (9.5 * k_51975)))}; call(clk2_51218, undefined, t101459, uint32_t(1)); }); double c2_51977 = std::cos(num(w_51976)); double s2_51978 = std::sin(num(w_51976)); bool e_51979 = (Jmod(k_51975, 4.0) == 0.0);
(void)({ const Value t101460 = p_51958; ({ const Value t101461[] = {((k_51975 < 1.0) ? TX(5839) : W9_51961), Value((e_51979 ? 2.6 : 1.3)), add(l_51967, Value((c2_51977 * num(q2_51969)))), add(m3_51968, Value((s2_51978 * num(q2_51969)))), add(l_51967, Value((c2_51977 * (num(q2_51969) - (e_51979 ? 9.0 : 6.0))))), add(m3_51968, Value((s2_51978 * (num(q2_51969) - (e_51979 ? 9.0 : 6.0)))))}; invoke(t101460, NM(49), SITE(66914), t101461, uint32_t(6)); }); });
if ((k_51975 == 0.0)) {
(void)({ const Value t101462 = p_51958; ({ const Value t101463[] = {TX(17), add(l_51967, Value((c2_51977 * (num(q2_51969) - 16.0)))), add(m3_51968, Value((s2_51978 * (num(q2_51969) - 16.0)))), Value(7.6), TX(5870), SANS3_51232}; invoke(t101462, NM(2732), SITE(66915), t101463, uint32_t(6)); }); });
}
if ((k_51975 == 8.0)) {
(void)({ const Value t101464 = p_51958; ({ const Value t101465[] = {TX(5942), add(l_51967, Value((c2_51977 * (num(q2_51969) - 17.0)))), add(m3_51968, Value((s2_51978 * (num(q2_51969) - 17.0)))), Value(7.2), W9_51961}; invoke(t101464, NM(440), SITE(66916), t101465, uint32_t(5)); }); });
}
}
} }
(void)({ const Value t101466 = p_51958; ({ const Value t101467[] = {TX(5943), l_51967, add(m3_51968, Value(17.0)), Value(6.8), W9_51961, made(SHAPE(1299), {Value(34.0)})}; invoke(t101466, NM(440), SITE(66917), t101467, uint32_t(6)); }); });
(void)({ const Value t101468 = p_51958; ({ const Value t101469[] = {Value((num(l_51967) - 25.0)), Value((num(m3_51968) - 36.0)), Value(50.0), Value(16.0), Value(7.0), TX(5544), TX(5686), Value(1.0)}; invoke(t101468, NM(476), SITE(66918), t101469, uint32_t(8)); }); });
return undefined;
}
// function 3567
Value w7333(const Call& c) { (void)c;   const Value p_52495 = c.fn->held_()[0];  const Value t102671 = listOf(c[0]); Value c2_52507 = element(t102671, 0.0); Value on14_52508 = element(t102671, 1.0); Value i_52509 = c[1]; 
return ({ const Value t102672 = p_52495; ({ const Value t102673[] = {Value(((-29.0) + (num(i_52509) * 15.0))), Value(64.0), Value(11.0), Value(6.0), Value(1.4), (truthy(on14_52508) ? c2_52507 : TX(5835))}; invoke(t102672, NM(476), SITE(67610), t102673, uint32_t(6)); }); });
}
// X 4488
double f7367(double i_52706, double L5_52700, Value q2_52702, double cw_52699, Value jit_52685, Value px3_52671, Box* h4_52673) { 
return ({ double t103117 = (L5_52700 + (num(element(q2_52702, (i_52706 * 2.0))) * cw_52699)); (t103117 + (truthy(jit_52685) ? ({ double t103116 = (std::sin(num(add(Value(((i_52706 * 7.3) + (cw_52699 * 31.0))), px3_52671))) * num(jit_52685)); (t103116 * num(h4_52673->v)); }) : 0.0)); });
}
// lamp 4878
Value w7406(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value px3_52985 = c[0]; Value py2_52986 = c[1]; Value r4_52987 = c[2]; Value c2_52988 = c[3]; Value on14_52989 = c[4]; Value t103599 = c[5]; if (t103599.undef()) t103599 = TX(6159); Box* rim4_52990 = box(t103599); 
Value off3_52991 = (truthy(get(self, NM(607), SITE(68225))) ? TX(6160) : TX(5645));
if (truthy(get(self, NM(607), SITE(68226)))) {
(void)(rim4_52990->v = TX(5519));
}
if (truthy(({ const Value t103600 = on14_52989; !truthy(t103600) ? t103600 : get(self, NM(484), SITE(68227)); }))) {
(void)({ const Value t103601 = get(self, NM(484), SITE(68228)); ({ const Value t103602[] = {Value(function(w7407, "", 0, {px3_52985, py2_52986, r4_52987, c2_52988, on14_52989, Value(reinterpret_cast<uint64_t>(rim4_52990), 0), self}, 2))}; invoke(t103601, NM(2), SITE(68229), t103602, uint32_t(1)); }); });
}
if (truthy(on14_52989)) {
{
(void)({ const double t103603 = 0.22; set(get(self, NM(7), SITE(68230)), NM(30), Value(t103603), SITE(68231)); t103603; });
(void)({ const Value t103604 = self; ({ const Value t103605[] = {px3_52985, py2_52986, Value((num(r4_52987) * 2.0)), c2_52988}; invoke(t103604, NM(349), SITE(68232), t103605, uint32_t(4)); }); });
(void)({ const double t103606 = 1.0; set(get(self, NM(7), SITE(68233)), NM(30), Value(t103606), SITE(68234)); t103606; });
}
}
(void)({ const Value t103607 = self; ({ const Value t103608[] = {px3_52985, py2_52986, Value((num(r4_52987) * 1.18)), rim4_52990->v}; invoke(t103607, NM(349), SITE(68235), t103608, uint32_t(4)); }); });
(void)({ const Value t103609 = self; ({ const Value t103610[] = {px3_52985, py2_52986, r4_52987, (truthy(on14_52989) ? c2_52988 : off3_52991)}; invoke(t103609, NM(349), SITE(68236), t103610, uint32_t(4)); }); });
if (truthy(on14_52989)) {
(void)({ const Value t103611 = self; ({ const Value t103612[] = {Value((num(px3_52985) - (num(r4_52987) * 0.25))), Value((num(py2_52986) - (num(r4_52987) * 0.3))), Value((num(r4_52987) * 0.3)), TX(4808)}; invoke(t103611, NM(349), SITE(68237), t103612, uint32_t(4)); }); });
}
return undefined;
}
// bright 4916
Value w7412(const Call& c) { Globals& G = *now_; (void)c;     Value c2_53021 = c[0]; 
return Value(less(get(({ const Value t103665[] = {c2_53021}; call(G.hue_149, undefined, t103665, uint32_t(1)); }), NM(117), SITE(68268)), Value(0.24), 1));
}
// press 5012
Value w7440(const Call& c) { (void)c;     Value t_53113 = c[0]; Value D11_53114 = c[1]; 
return Value((equal(get(get(D11_53114, NM(1137), SITE(68364)), NM(2058), SITE(68365)), TX(1326)) ? (num(({ const Value t103808 = get(t_53113, NM(16), SITE(68360)); truthy(t103808) ? t103808 : Value(0.0); })) / 1.1) : ({ Value t103810 = add(({ const Value t103809 = get(t_53113, NM(2054), SITE(68361)); truthy(t103809) ? t103809 : Value(0.0); }), Value(0.4)); (num(t103810) / ((num(get(get(D11_53114, NM(1137), SITE(68362)), NM(2054), SITE(68363))) * 1.6) + 0.4)); })));
}
// live 5592
Value w7481(const Call& c) { Globals& G = *now_; (void)c;     Value p_53329 = c[0]; Value S44_53330 = c[1]; Value D11_53331 = c[2]; Value v_53332 = c[3]; 
for (Walk t104700(listed({listed({Value((-35.0)), TX(6130), Value(less(get(get(v_53332, NM(174), SITE(68920)), NM(2695), SITE(68921)), Value(0.7), 0))}), listed({Value(35.0), TX(6131), Value(equal(get(v_53332, NM(38), SITE(68922)), TX(18)))})})); t104700.next();) { const Value t104701 = listOf(t104700.now()); Value px3_53333 = element(t104701, 0.0); Value c2_53334 = element(t104701, 1.0); Value on14_53335 = element(t104701, 2.0);
(void)({ const Value t104702 = p_53329; ({ const Value t104703[] = {px3_53333, Value(74.0), Value(6.0), c2_53334, ({ const Value t104704 = get(v_53332, NM(220), SITE(68923)); !truthy(t104704) ? t104704 : on14_53335; }), TX(4416)}; invoke(t104702, NM(133), SITE(68924), t104703, uint32_t(6)); }); });
}
(void)({ const Value t104705 = p_53329; ({ const Value t104706[] = {get(v_53332, NM(38), SITE(68925)), Value((-17.5)), Value(19.5), Value(13.0), ({ const Value t104707 = v_53332; ({ const Value t104708[] = {TX(6353), TX(6359)}; invoke(t104707, NM(190), SITE(68926), t104708, uint32_t(2)); }); }), ({ Obj* t104709 = object(3); copyInto(t104709, G.DECO_162); t104709->put(NM(4), Value(0.6)); t104709->put(NM(1960), Value(14.0)); Value{t104709}; })}; invoke(t104705, NM(2732), SITE(68927), t104706, uint32_t(6)); }); });
(void)({ const Value t104710 = p_53329; ({ const Value t104711[] = {get(v_53332, NM(1110), SITE(68928)), Value(10.5), Value(19.5), Value(12.0), TX(6353), ({ Obj* t104712 = object(4); copyInto(t104712, G.DECO_162); t104712->put(NM(4), Value(0.6)); t104712->put(NM(359), Value(0.34)); t104712->put(NM(1960), Value(29.0)); Value{t104712}; })}; invoke(t104710, NM(2732), SITE(68929), t104711, uint32_t(6)); }); });
(void)({ const Value t104713 = p_53329; ({ const Value t104714[] = {get(v_53332, NM(2740), SITE(68930)), Value(0.0), Value(35.0), Value(6.0), TX(6353), made(SHAPE(1301), {Value(1.0), Value(30.0)})}; invoke(t104713, NM(39), SITE(68931), t104714, uint32_t(6)); }); });
(void)({ const Value t104715 = p_53329; ({ const Value t104716[] = {Value(0.0), Value((-23.0)), ({ const Value t104717 = p_53329; ({ const Value t104718[] = {S44_53330, get(v_53332, NM(0), SITE(68932))}; invoke(t104717, NM(1502), SITE(68933), t104718, uint32_t(2)); }); }), TX(6157), Value(63.0), Value(6.4), TX(4332), Value(14.0)}; invoke(t104715, NM(1512), SITE(68934), t104716, uint32_t(8)); }); });
(void)({ const Value t104719 = p_53329; ({ const Value t104720[] = {Value(0.0), Value((-23.0)), Value(8.5), ({ const Value t104721 = p_53329; ({ const Value t104722[] = {Value(0.0), Value((-23.0)), Value(8.5)}; invoke(t104721, NM(312), SITE(68935), t104722, uint32_t(3)); }); })}; invoke(t104719, NM(349), SITE(68936), t104720, uint32_t(4)); }); });
return undefined;
}
// front 5835
Value w7502(const Call& c) { (void)c;     Value p_53434 = c[0]; Value S44_53435 = c[1]; 
Value a2_53436 = ({ const Value t105077 = p_53434; ({ const Value t105078[] = {S44_53435, get(S44_53435, NM(24), SITE(69159))}; invoke(t105077, NM(1502), SITE(69160), t105078, uint32_t(2)); }); }); double c2_53437 = std::cos(num(a2_53436)); double s2_53438 = std::sin(num(a2_53436));
(void)({ const Value t105079 = p_53434; ({ const Value t105080[] = {TX(6410), Value(3.4), Value((c2_53437 * 75.0)), Value(((-11.0) + (s2_53438 * 75.0))), Value((c2_53437 * 86.0)), Value(((-11.0) + (s2_53438 * 86.0)))}; invoke(t105079, NM(49), SITE(69161), t105080, uint32_t(6)); }); });
return undefined;
}
// function 6340
Value w7547(const Call& c) { Globals& G = *now_; (void)c;   const Value p_53675 = c.fn->held_()[0];  Value f3_53680 = c[0]; Value i_53681 = c[1]; 
Value a2_53682 = ({ const Value t105809[] = {Value(((-76.0) + (num(i_53681) * 38.0)))}; call(G.clk_137, undefined, t105809, uint32_t(1)); });
(void)({ const Value t105810 = p_53675; ({ const Value t105811[] = {Value((std::cos(num(a2_53682)) * 68.0)), Value((4.0 + (std::sin(num(a2_53682)) * 68.0))), Value(11.6), Value((-120.0)), Value(120.0), f3_53680, TX(5562), Value(0.12)}; invoke(t105810, NM(2738), SITE(69626), t105811, uint32_t(8)); }); });
return undefined;
}
// function 6403
Value w7552(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value p_53695 = c.fn->held_()[0]; const Value S44_53696 = c.fn->held_()[1];  Value i_53701 = c[0]; Value f3_53702 = c[1]; 
return ({ const Value t105919 = self; ({ const Value t105920[] = {p_53695, f3_53702, (({ double t105921 = (num(f3_53702) * num(get(S44_53696, NM(130), SITE(69697)))); less(Value(t105921), get(S44_53696, NM(24), SITE(69698)), 3); }) ? TX(6567) : TX(6568))}; invoke(t105919, NM(1726), SITE(69699), t105920, uint32_t(3)); }); });
}
// unit 6969
Value w7619(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(G.U_21, NM(126), SITE(70227));
}
// event 9754
Value w7911(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_55235 = c[0]; Value t109615 = c[1]; if (t109615.undef()) t109615 = Value(0.0); Value a2_55236 = t109615; 
Value t_55237 = ({ const Value t109616 = get(self, NM(174), SITE(72999)); truthy(t109616) ? t109616 : Value(object()); });
if ((equal(e_55235, Value(1.0)) && (less(get(t_55237, NM(2862), SITE(73000)), Value(0.5), 1) || less(get(t_55237, NM(127), SITE(73001)), Value(0.12), 1)))) {
(void)({ const Value t109617 = self; ({ const Value t109618[] = {({ const Value t109619[] = {Value((0.5 + (1.5 * std::fabs(num(({ const Value t109620 = get(t_55237, NM(127), SITE(73002)); truthy(t109620) ? t109620 : Value(0.0); })))))), Value(0.5), Value(2.2)}; call(G.clamp4_264, undefined, t109619, uint32_t(3)); })}; invoke(t109617, NM(1070), SITE(73003), t109618, uint32_t(1)); }); });
} else {
if (equal(e_55235, Value(24.0))) {
(void)({ const Value t109621 = self; ({ const Value t109622[] = {Value(3.4)}; invoke(t109621, NM(1070), SITE(73004), t109622, uint32_t(1)); }); });
} else {
if ((equal(e_55235, Value(5.0)) || equal(e_55235, Value(6.0)))) {
(void)({ const Value t109623 = self; ({ const Value t109624[] = {Value(2.8)}; invoke(t109623, NM(1070), SITE(73005), t109624, uint32_t(1)); }); });
} else {
if (equal(e_55235, Value(20.0))) {
(void)({ const Value t109625 = self; ({ const Value t109626[] = {Value(2.2)}; invoke(t109625, NM(1070), SITE(73006), t109626, uint32_t(1)); }); });
} else {
if (equal(e_55235, Value(3.0))) {
(void)({ const Value t109627 = self; ({ const Value t109628[] = {Value(1.0)}; invoke(t109627, NM(1070), SITE(73007), t109628, uint32_t(1)); }); });
}
}
}
}
}
(void)({ a2_55236; undefined; });
return undefined;
}
// first 10596
Value w7976(const Call& c) { Globals& G = *now_; (void)c;     Value i_55766 = c[0]; 
return ({ const Value t110648 = element(G.FIRST_379, i_55766); !t110648.none() ? t110648 : Value(0.0); });
}
// function 10694
Value w8000(const Call& c) { (void)c;   const double k_55844 = num(c.fn->held_()[0]);  Value v_55846 = c[0]; 
return Value(Jmin(255.0, (num(v_55846) * (k_55844 + 0.2))));
}
// pan 11331
Value w8076(const Call& c) { Globals& G = *now_; (void)c;     Value y02_56130 = c[0]; Value w0_56131 = c[1]; Value y12_56132 = c[2]; Value w1_56133 = c[3]; Value t111265 = c[4]; if (t111265.undef()) t111265 = Value(4.0); Value r4_56134 = t111265; Value t111266 = c[5]; if (t111266.undef()) t111266 = Value(0.0); Value b0_56135 = t111266; Value t111267 = c[6]; if (t111267.undef()) t111267 = Value(0.0); Value b1_56136 = t111267; 
double l_56137 = ({ double t111268 = (num(w1_56133) - num(w0_56131)); Jhypot(t111268, (num(y12_56132) - num(y02_56130))); }); double k_56138 = (Jmin(num(r4_56134), (l_56137 / 2.0)) / l_56137); Value X_56140 = f8077(w0_56131, w1_56133, k_56138); Value Y_56141 = f8077(y02_56130, y12_56132, k_56138); Value U2_56142 = f8077(w1_56133, w0_56131, k_56138); Value V5_56143 = f8077(y12_56132, y02_56130, k_56138); Value p_56144 = ({ const Value t111269[] = {Value((num(w0_56131) - num(r4_56134)))}; call(G.N2_442, undefined, t111269, uint32_t(1)); }); Value q2_56145 = ({ const Value t111270[] = {Value((num(w1_56133) - num(r4_56134)))}; call(G.N2_442, undefined, t111270, uint32_t(1)); });
return glue({TX(89), Value((-num(p_56144))), TX(1), y02_56130, TX(125), ({ const Value t111271[] = {add(y02_56130, Value((2.0 * num(b0_56135))))}; call(G.N2_442, undefined, t111271, uint32_t(1)); }), TX(67), p_56144, TX(1), y02_56130, TX(90), w0_56131, TX(1), y02_56130, TX(67), X_56140, TX(1), Y_56141, TX(69), U2_56142, TX(1), V5_56143, TX(90), w1_56133, TX(1), y12_56132, TX(67), q2_56145, TX(1), y12_56132, TX(125), ({ const Value t111272[] = {add(y12_56132, Value((2.0 * num(b1_56136))))}; call(G.N2_442, undefined, t111272, uint32_t(1)); }), TX(67), Value((-num(q2_56145))), TX(1), y12_56132, TX(90), Value((-num(w1_56133))), TX(1), y12_56132, TX(67), Value((-num(U2_56142))), TX(1), V5_56143, TX(69), Value((-num(X_56140))), TX(1), Y_56141, TX(90), Value((-num(w0_56131))), TX(1), y02_56130, TX(67), Value((-num(p_56144))), TX(1), y02_56130, TX(91)});
}
// nose 12698
Value w8177(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56418 = c[0]; 
Value v_56419 = listed({Value(132.0), Value(118.0), Value(322.0), Value(108.0), Value(20.0), Value((-2.0)), Value(4.0)});
(void)f115(P15_56418, v_56419, made(SHAPE(11), {Value(0.0), Value(2.4)}));
(void)({ const Value t112631[] = {P15_56418, ({ Arr* t112632 = array(1); spread(t112632, v_56419); const Value t112632r = call(G.pan_447, undefined, t112632->a, uint32_t(t112632->n)); keep(t112632); t112632r; }), Value(function(w8178, "", 0, {P15_56418}, 2))}; call(G.inside3_452, undefined, t112631, uint32_t(3)); });
(void)({ const Value t112633[] = {P15_56418, Value(136.0), Value(112.0)}; call(G.wipe_462, undefined, t112633, uint32_t(3)); });
(void)({ Value t112635 = ({ const Value t112634[] = {listed({Value(74.0), Value(80.0), Value(6.0)}), listed({Value(114.0), Value(84.0), Value(10.0)}), listed({Value(123.0), Value(112.0), Value(14.0)}), listed({Value(84.0), Value(104.0), Value(10.0)})}; call(G.pp_444, undefined, t112634, uint32_t(4)); }); f97(P15_56418, t112635, Value(80.0), Value(112.0), Value(94.0), Value(94.0), 9.0, listed({Value(104.0), Value(116.0), Value(123.0)})); });
(void)({ const Value t112636 = P15_56418; ({ const Value t112637[] = {({ const Value t112638[] = {Value(110.0), Value(98.0), Value(5.6)}; call(G.ov3_446, undefined, t112638, uint32_t(3)); }), Value(0.8), TX(152), Value(0.7)}; invoke(t112636, NM(128), SITE(74361), t112637, uint32_t(4)); }); });
(void)({ const Value t112639 = P15_56418; ({ const Value t112640[] = {TX(143), ({ const Value t112641[] = {listed({Value(116.0), Value(86.0), Value(4.0)}), listed({Value(125.0), Value(92.0), Value(4.0)}), listed({Value(124.6), Value(112.0), Value(4.0)}), listed({Value(120.0), Value(110.0), Value(3.0)})}; call(G.pp_444, undefined, t112641, uint32_t(4)); })}; invoke(t112639, NM(133), SITE(74362), t112640, uint32_t(2)); }); });
(void)({ const Value t112642[] = {P15_56418, ({ const Value t112643[] = {Value(76.0), Value(56.0), Value(92.0), Value(62.0), Value(6.0)}; call(G.pan_447, undefined, t112643, uint32_t(5)); }), Value(76.0), Value(92.0)}; call(G.hole_470, undefined, t112642, uint32_t(4)); });
(void)({ const Value t112644[] = {P15_56418, Value(78.0), Value(91.0), Value(2.0), Value(54.0), Value(60.0)}; call(G.slats_469, undefined, t112644, uint32_t(6)); });
(void)({ const Value t112645[] = {P15_56418, Value(42.0), Value(70.0), TX(120), Value(126.0), Value(112.0), Value(1.0)}; call(G.bump_7235, undefined, t112645, uint32_t(7)); });
(void)({ const Value t112646[] = {P15_56418, Value(57.0), TX(121)}; call(G.plate_7236, undefined, t112646, uint32_t(3)); });
(void)({ const Value t112647 = P15_56418; ({ const Value t112648[] = {({ const Value t112649[] = {Value(88.0), Value(57.0), Value(7.0), Value(6.0)}; call(G.ov3_446, undefined, t112649, uint32_t(4)); }), TX(70)}; invoke(t112647, NM(129), SITE(74363), t112648, uint32_t(2)); }); });
(void)f107(P15_56418, 88.0, 57.0, 4.6);
(void)({ const Value t112650 = P15_56418; ({ const Value t112651[] = {({ const Value t112652[] = {Value(94.0), Value(340.0), Value(102.0), Value(344.0), Value(1.4)}; call(G.bx3_445, undefined, t112652, uint32_t(5)); }), TX(149)}; invoke(t112650, NM(129), SITE(74364), t112651, uint32_t(2)); }); });
return undefined;
}
// nose 14509
Value w8317(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56737 = c[0]; 
(void)({ const Value t114411 = P15_56737; ({ const Value t114412[] = {({ const Value t114413[] = {Value((-127.5)), Value(128.0), Value(127.5), Value(405.0)}; call(G.bx3_445, undefined, t114413, uint32_t(4)); }), TX(70), Value(0.3)}; invoke(t114411, NM(116), SITE(74886), t114412, uint32_t(3)); }); });
(void)f130(P15_56737, made(SHAPE(1434), {Value(124.0), Value(42.0), Value(386.0), TX(9), TX(165), listed({Value(220.0), Value(110.0), Value(326.0), Value(106.0), Value(9.0), Value((-1.4)), Value(1.4)}), listed({Value(120.0), Value(196.0), Value(74.0), Value(84.0), Value(6.0)}), TX(129), listed({Value(42.0), Value(106.0), TX(129)}), ({ const Value t114414[] = {Value(70.0), Value(116.0), Value(66.0), Value(90.0), Value(3.0)}; call(G.pair_530, undefined, t114414, uint32_t(5)); }), Value(1.0)}));
for (Walk t114415(listed({Value(30.0), Value(60.0), Value(90.0)})); t114415.next();) { Value x_56738 = t114415.now();
(void)({ const Value t114416 = P15_56737; ({ const Value t114417[] = {({ const Value t114418[] = {Value((num(x_56738) - 5.0)), Value(374.0), add(x_56738, Value(5.0)), Value(378.0), Value(1.4)}; call(G.bx3_445, undefined, t114418, uint32_t(5)); }), TX(149)}; invoke(t114416, NM(129), SITE(74887), t114417, uint32_t(2)); }); });
}
return undefined;
}
// L5 14577
Value w8324(const Call& c) { (void)c;   const Value P15_56751 = c.fn->held_()[0]; const Value dx_56754 = c.fn->held_()[1]; const Value y_56755 = c.fn->held_()[2]; const Value c2_56756 = c.fn->held_()[3];  Value q2_56760 = restArgs(c, 0); 
return ({ const Value t114539 = P15_56751; ({ const Value t114540[] = {add(TX(89), ({ const Value t114543 = ({ const Value t114541 = q2_56760; ({ const Value t114542[] = {Value(function(w8325, "", 1, {dx_56754, y_56755}, 2))}; invoke(t114541, NM(16), SITE(74924), t114542, uint32_t(1)); }); }); ({ const Value t114544[] = {TX(69)}; invoke(t114543, NM(17), SITE(74925), t114544, uint32_t(1)); }); })), Value(3.0), c2_56756, Value(1.0)}; invoke(t114539, NM(117), SITE(74926), t114540, uint32_t(4)); }); });
}
// front 15179
Value w8364(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56881 = c[0]; 
Value sk_56882 = listed({Value(168.0), Value(124.0), Value(96.0)});
if (!truthy(get(get(P15_56881, NM(171), SITE(75217)), NM(172), SITE(75218)))) {
{
(void)({ const Value t115320 = P15_56881; ({ const Value t115321[] = {TX(7189), Value(10.4), sk_56882, Value(1.0)}; invoke(t115320, NM(117), SITE(75219), t115321, uint32_t(4)); }); });
(void)({ const Value t115322 = P15_56881; ({ const Value t115323[] = {TX(7190), Value(10.4), sk_56882, Value(1.0)}; invoke(t115322, NM(117), SITE(75220), t115323, uint32_t(4)); }); });
(void)({ const Value t115324 = P15_56881; ({ const Value t115325[] = {({ const Value t115326[] = {Value(8.0), Value(26.0), Value(19.0), Value(37.0), Value(3.0)}; call(G.bx3_445, undefined, t115326, uint32_t(5)); }), listed({Value(226.0), Value(226.0), Value(222.0)})}; invoke(t115324, NM(116), SITE(75221), t115325, uint32_t(2)); }); });
(void)({ const Value t115327 = P15_56881; ({ const Value t115328[] = {({ const Value t115329[] = {Value((-20.0)), Value(42.0), Value((-9.0)), Value(53.0), Value(3.0)}; call(G.bx3_445, undefined, t115329, uint32_t(5)); }), listed({Value(226.0), Value(226.0), Value(222.0)})}; invoke(t115327, NM(116), SITE(75222), t115328, uint32_t(2)); }); });
(void)({ const Value t115330 = P15_56881; ({ const Value t115331[] = {TX(7191), Value(12.6), listed({Value(30.0), Value(32.0), Value(35.0)}), Value(1.0)}; invoke(t115330, NM(117), SITE(75223), t115331, uint32_t(4)); }); });
(void)({ const Value t115332 = P15_56881; ({ const Value t115333[] = {TX(7192), Value(12.6), listed({Value(30.0), Value(32.0), Value(35.0)}), Value(1.0)}; invoke(t115332, NM(117), SITE(75224), t115333, uint32_t(4)); }); });
(void)({ const Value t115334[] = {P15_56881, Value(92.0), Value(142.0), Value(14.0), Value(20.0), TX(120)}; call(G.trunk_551, undefined, t115334, uint32_t(6)); });
(void)({ const Value t115335 = P15_56881; ({ const Value t115336[] = {TX(7193), Value(0.6), TX(70), Value(0.6)}; invoke(t115335, NM(117), SITE(75225), t115336, uint32_t(4)); }); });
}
}
(void)({ const Value t115337[] = {P15_56881, Value(0.0), Value(0.0), Value(34.0)}; call(G.slim2_545, undefined, t115337, uint32_t(4)); });
(void)({ const Value t115338 = P15_56881; ({ const Value t115339[] = {TX(7194), Value(2.2), TX(165), Value(1.0)}; invoke(t115338, NM(128), SITE(75226), t115339, uint32_t(4)); }); });
(void)({ const Value t115340 = P15_56881; ({ const Value t115341[] = {TX(7195), Value(3.6), TX(165), Value(1.0)}; invoke(t115340, NM(117), SITE(75227), t115341, uint32_t(4)); }); });
(void)({ const Value t115342 = P15_56881; ({ const Value t115343[] = {TX(7180), Value(2.8), TX(119), Value(1.0)}; invoke(t115342, NM(117), SITE(75228), t115343, uint32_t(4)); }); });
(void)({ const Value t115344[] = {P15_56881, listed({Value(18.0), Value(137.0)}), listed({Value(25.0), Value(120.0)}), listed({Value(20.0), Value(104.0)}), TX(120), Value(7.6), sk_56882}; call(G.arm_550, undefined, t115344, uint32_t(7)); });
(void)({ const Value t115345 = P15_56881; ({ const Value t115346[] = {TX(7196), Value(2.4), TX(119), Value(1.0)}; invoke(t115345, NM(128), SITE(75229), t115346, uint32_t(4)); }); });
(void)({ const Value t115347 = P15_56881; ({ const Value t115348[] = {({ const Value t115349[] = {Value(0.0), Value(96.0), Value(3.6)}; call(G.ov3_446, undefined, t115349, uint32_t(3)); }), TX(70)}; invoke(t115347, NM(116), SITE(75230), t115348, uint32_t(2)); }); });
(void)({ const Value t115350 = P15_56881; ({ const Value t115351[] = {({ const Value t115352[] = {Value(0.0), Value(96.0), Value(2.6)}; call(G.ov3_446, undefined, t115352, uint32_t(3)); }), TX(118)}; invoke(t115350, NM(116), SITE(75231), t115351, uint32_t(2)); }); });
if (truthy(get(get(P15_56881, NM(171), SITE(75232)), NM(66), SITE(75233)))) {
(void)({ const Value t115353 = P15_56881; ({ const Value t115354[] = {({ const Value t115355[] = {Value(0.0), Value(96.0), Value(2.8)}; call(G.ov3_446, undefined, t115355, uint32_t(3)); }), listed({Value(255.0), Value(248.0), Value(230.0)})}; invoke(t115353, NM(116), SITE(75234), t115354, uint32_t(2)); }); });
}
if (!truthy(get(get(P15_56881, NM(171), SITE(75235)), NM(172), SITE(75236)))) {
{
(void)({ const Value t115356 = P15_56881; ({ const Value t115357[] = {({ const Value t115358[] = {Value((-5.0)), Value(140.0), Value(5.0), Value(150.0), Value(2.0)}; call(G.bx3_445, undefined, t115358, uint32_t(5)); }), sk_56882}; invoke(t115356, NM(116), SITE(75237), t115357, uint32_t(2)); }); });
(void)({ const Value t115359 = P15_56881; ({ const Value t115360[] = {({ const Value t115361[] = {Value(0.0), Value(153.0), Value(7.8), Value(10.0)}; call(G.ov3_446, undefined, t115361, uint32_t(4)); }), sk_56882}; invoke(t115359, NM(116), SITE(75238), t115360, uint32_t(2)); }); });
(void)({ const Value t115362 = P15_56881; ({ const Value t115363[] = {({ const Value t115364[] = {Value((-7.6)), Value(152.6), Value(7.6), Value(156.6), Value(1.6)}; call(G.bx3_445, undefined, t115364, uint32_t(5)); }), listed({Value(24.0), Value(26.0), Value(29.0)})}; invoke(t115362, NM(116), SITE(75239), t115363, uint32_t(2)); }); });
}
}
(void)f141(P15_56881, 157.0, 1.0);
return undefined;
}
// add 19680
Value w8548(const Call& c) { (void)c;     Value a2_57716 = c[0]; Value b_57717 = c[1]; Value t121036 = c[2]; if (t121036.undef()) t121036 = Value(1.0); Value k_57718 = t121036; 
return listed({({ Value t121037 = element(a2_57716, 0.0); add(t121037, Value((num(element(b_57717, 0.0)) * num(k_57718)))); }), ({ Value t121038 = element(a2_57716, 1.0); add(t121038, Value((num(element(b_57717, 1.0)) * num(k_57718)))); }), ({ Value t121039 = element(a2_57716, 2.0); add(t121039, Value((num(element(b_57717, 2.0)) * num(k_57718)))); })});
}
// function 20218
Value w8625(const Call& c) { (void)c;     Value q2_57926 = c[0]; 
return ({ const Value t121459 = ({ const Value t121457 = q2_57926; ({ const Value t121458[] = {TX(1)}; invoke(t121457, NM(20), SITE(77459), t121458, uint32_t(1)); }); }); ({ const Value t121460[] = {global(NM(305), SITE(77460))}; invoke(t121459, NM(16), SITE(77461), t121460, uint32_t(1)); }); });
}
// rear 26907
Value w8773(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58487 = c[0]; 
Value st6_58488 = ({ const Value t125046[] = {Value(96.6), Value(290.0), Value(15.0), Value(63.0)}; call(G.box4_742, undefined, t125046, uint32_t(4)); });
(void)({ const Value t125047 = P15_58487; ({ const Value t125048[] = {st6_58488, TX(116)}; invoke(t125047, NM(129), SITE(78732), t125048, uint32_t(2)); }); });
(void)({ const Value t125049 = P15_58487; ({ const Value t125050[] = {({ const Value t125051[] = {TX(8775)}; call(G.shut_739, undefined, t125051, uint32_t(1)); }), TX(116)}; invoke(t125049, NM(129), SITE(78733), t125050, uint32_t(2)); }); });
(void)({ const Value t125052[] = {P15_58487, Value(96.6), Value(290.0), Value(15.0), Value(64.0)}; call(G.CHROME2_755, undefined, t125052, uint32_t(5)); });
(void)({ const Value t125053 = P15_58487; ({ const Value t125054[] = {({ const Value t125055[] = {Value(104.1), Value(353.4), Value(6.0), Value(5.2)}; call(G.ov4_741, undefined, t125055, uint32_t(4)); }), TX(70)}; invoke(t125053, NM(129), SITE(78734), t125054, uint32_t(2)); }); });
(void)({ const Value t125056 = P15_58487; ({ const Value t125057[] = {({ const Value t125058[] = {Value(104.1), Value(353.4), Value(6.4), Value(5.6)}; call(G.ov4_741, undefined, t125058, uint32_t(4)); }), Value(0.8), TX(128), Value(0.9)}; invoke(t125056, NM(128), SITE(78735), t125057, uint32_t(4)); }); });
(void)({ const Value t125059 = P15_58487; ({ const Value t125060[] = {TX(8776), Value(1.8), TX(116), Value(1.0)}; invoke(t125059, NM(128), SITE(78736), t125060, uint32_t(4)); }); });
(void)({ const Value t125061 = P15_58487; ({ const Value t125062[] = {TX(8777), Value(1.8), TX(116), Value(1.0)}; invoke(t125061, NM(128), SITE(78737), t125062, uint32_t(4)); }); });
(void)({ const Value t125063 = P15_58487; ({ const Value t125064[] = {({ const Value t125065[] = {Value(118.6), Value(206.0), Value(18.0), Value(47.0), Value(2.6)}; call(G.box4_742, undefined, t125065, uint32_t(5)); }), TX(116)}; invoke(t125063, NM(129), SITE(78738), t125064, uint32_t(2)); }); });
(void)({ const Value t125066 = P15_58487; ({ const Value t125067[] = {({ const Value t125068[] = {Value(120.4), Value(207.8), Value(14.4), Value(43.4), Value(1.6)}; call(G.box4_742, undefined, t125068, uint32_t(5)); }), Value(208.0), Value(251.0), listed({listed({Value(0.0), listed({Value(52.0), Value(60.0), Value(64.0)})}), listed({Value(0.5), listed({Value(92.0), Value(104.0), Value(110.0)})}), listed({Value(0.53), listed({Value(128.0), Value(144.0), Value(154.0)})}), listed({Value(1.0), listed({Value(150.0), Value(168.0), Value(180.0)})})})}; invoke(t125066, NM(135), SITE(78739), t125067, uint32_t(4)); }); });
(void)({ const Value t125069 = P15_58487; ({ const Value t125070[] = {({ const Value t125071[] = {Value(118.6), Value(206.0), Value(18.0), Value(47.0), Value(2.6)}; call(G.box4_742, undefined, t125071, uint32_t(5)); }), Value(0.6), TX(70), Value(0.6)}; invoke(t125069, NM(128), SITE(78740), t125070, uint32_t(4)); }); });
(void)({ const Value t125072 = P15_58487; ({ const Value t125073[] = {({ const Value t125074[] = {Value((-60.0)), Value(40.0), Value(120.0), Value(58.0)}; call(G.box4_742, undefined, t125074, uint32_t(4)); }), TX(70)}; invoke(t125072, NM(116), SITE(78741), t125073, uint32_t(2)); }); });
(void)({ const Value t125075 = P15_58487; ({ const Value t125076[] = {({ const Value t125077[] = {Value((-70.0)), Value(45.0), Value(140.0), Value(13.0), Value(4.0)}; call(G.box4_742, undefined, t125077, uint32_t(5)); }), listed({Value(24.0), Value(27.0), Value(29.0)})}; invoke(t125075, NM(116), SITE(78742), t125076, uint32_t(2)); }); });
(void)({ const Value t125078 = P15_58487; ({ const Value t125079[] = {({ const Value t125080[] = {Value(0.0), Value(52.0), Value(21.0)}; call(G.ov4_741, undefined, t125080, uint32_t(3)); }), Value(31.0), Value(73.0), listed({listed({Value(0.0), listed({Value(18.0), Value(20.0), Value(22.0)})}), listed({Value(1.0), listed({Value(52.0), Value(57.0), Value(60.0)})})})}; invoke(t125078, NM(127), SITE(78743), t125079, uint32_t(4)); }); });
(void)({ const Value t125081 = P15_58487; ({ const Value t125082[] = {({ const Value t125083[] = {Value(0.0), Value(52.0), Value(21.0)}; call(G.ov4_741, undefined, t125083, uint32_t(3)); }), Value(0.6), TX(70), Value(0.8)}; invoke(t125081, NM(117), SITE(78744), t125082, uint32_t(4)); }); });
(void)({ const Value t125084 = P15_58487; ({ const Value t125085[] = {({ const Value t125086[] = {Value(0.0), Value(52.0), Value(13.0)}; call(G.ov4_741, undefined, t125086, uint32_t(3)); }), Value(0.5), TX(70), Value(0.5)}; invoke(t125084, NM(117), SITE(78745), t125085, uint32_t(4)); }); });
(void)({ const Value t125087 = P15_58487; ({ const Value t125088[] = {Value(78.0), Value(52.0), Value(28.0)}; invoke(t125087, NM(150), SITE(78746), t125088, uint32_t(3)); }); });
(void)({ const Value t125089 = P15_58487; ({ const Value t125090[] = {Value(107.6), Value(52.0), Value(28.0)}; invoke(t125089, NM(150), SITE(78747), t125090, uint32_t(3)); }); });
Value b_58489 = ({ const Value t125091[] = {G.E15_775}; call(G.half_737, undefined, t125091, uint32_t(1)); });
(void)({ const Value t125092 = P15_58487; ({ const Value t125093[] = {b_58489}; invoke(t125092, NM(116), SITE(78748), t125093, uint32_t(1)); }); });
(void)({ const Value t125094 = P15_58487; ({ const Value t125095[] = {b_58489, Value(98.0), Value(330.0), listed({listed({Value(0.0), TX(1971), Value(0.65)}), listed({Value(0.12), TX(1971), Value(0.2)}), listed({Value(0.5), TX(120), Value(0.0)}), listed({Value(0.85), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.75)})})}; invoke(t125094, NM(127), SITE(78749), t125095, uint32_t(4)); }); });
(void)({ const Value t125096 = P15_58487; ({ const Value t125097[] = {b_58489, Value((-112.0)), Value(112.0), listed({listed({Value(0.0), TX(1971), Value(0.72)}), listed({Value(0.05), TX(1971), Value(0.3)}), listed({Value(0.11), TX(1971), Value(0.0)}), listed({Value(0.89), TX(1971), Value(0.0)}), listed({Value(0.95), TX(1971), Value(0.3)}), listed({Value(1.0), TX(1971), Value(0.72)})})}; invoke(t125096, NM(131), SITE(78750), t125097, uint32_t(4)); }); });
(void)({ const Value t125098 = P15_58487; ({ const Value t125099[] = {b_58489, Value(0.9), TX(123), Value(0.75)}; invoke(t125098, NM(117), SITE(78751), t125099, uint32_t(4)); }); });
(void)({ const Value t125100 = P15_58487; ({ const Value t125101[] = {({ const Value t125102[] = {TX(8778)}; call(G.arch_738, undefined, t125102, uint32_t(1)); }), Value(0.6), TX(123), Value(0.6)}; invoke(t125100, NM(117), SITE(78752), t125101, uint32_t(4)); }); });
(void)({ const Value t125103 = P15_58487; ({ const Value t125104[] = {({ const Value t125105[] = {TX(8779)}; call(G.run2_740, undefined, t125105, uint32_t(1)); }), Value(0.5), TX(123), Value(0.45)}; invoke(t125103, NM(128), SITE(78753), t125104, uint32_t(4)); }); });
{ double x_58492 = 6.0;
for (; (x_58492 < 102.0); (void)(x_58492 = (x_58492 + 9.6))) {
(void)({ const Value t125107 = P15_58487; ({ const Value t125108[] = {glue({TX(89), ({ const Value t125109[] = {Value(x_58492)}; call(G.R_733, undefined, t125109, uint32_t(1)); }), TX(8780)}), Value(1.0), TX(123), Value(0.4)}; invoke(t125107, NM(128), SITE(78754), t125108, uint32_t(4)); }); });
} }
Value d_58490 = ({ const Value t125110[] = {TX(8781)}; call(G.half_737, undefined, t125110, uint32_t(1)); });
(void)({ const Value t125111 = P15_58487; ({ const Value t125112[] = {d_58490, listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t125111, NM(116), SITE(78755), t125112, uint32_t(2)); }); });
(void)({ const Value t125113 = P15_58487; ({ const Value t125114[] = {d_58490, Value(92.0), Value(102.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), TX(92), Value(0.1)})})}; invoke(t125113, NM(127), SITE(78756), t125114, uint32_t(4)); }); });
(void)({ const Value t125115 = P15_58487; ({ const Value t125116[] = {({ const Value t125117[] = {Value((-43.0)), Value(71.0), Value(86.0), Value(21.0), Value(1.0)}; call(G.box4_742, undefined, t125117, uint32_t(5)); }), listed({Value(24.0), Value(27.0), Value(29.0)})}; invoke(t125115, NM(116), SITE(78757), t125116, uint32_t(2)); }); });
(void)({ const Value t125118 = P15_58487; ({ const Value t125119[] = {({ const Value t125120[] = {Value((-43.0)), Value(71.0), Value(86.0), Value(21.0), Value(1.0)}; call(G.box4_742, undefined, t125120, uint32_t(5)); }), Value(71.0), Value(92.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(1.0), TX(92), Value(0.1)})})}; invoke(t125118, NM(127), SITE(78758), t125119, uint32_t(4)); }); });
(void)({ const Value t125121 = P15_58487; ({ const Value t125122[] = {({ const Value t125123[] = {Value((-43.0)), Value(71.0), Value(86.0), Value(21.0), Value(1.0)}; call(G.box4_742, undefined, t125123, uint32_t(5)); }), Value(0.6), TX(70), Value(0.7)}; invoke(t125121, NM(117), SITE(78759), t125122, uint32_t(4)); }); });
(void)({ const Value t125124 = P15_58487; ({ const Value t125125[] = {TX(8782), Value(3.0), listed({Value(44.0), Value(48.0), Value(51.0)}), Value(1.0)}; invoke(t125124, NM(128), SITE(78760), t125125, uint32_t(4)); }); });
Value f3_58491 = ({ const Value t125126[] = {Value(63.6), Value(9.0), Value(58.0), Value(65.0), Value(1.0)}; call(G.box4_742, undefined, t125126, uint32_t(5)); });
(void)({ const Value t125127 = P15_58487; ({ const Value t125128[] = {f3_58491, listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t125127, NM(129), SITE(78761), t125128, uint32_t(2)); }); });
(void)({ const Value t125129 = P15_58487; ({ const Value t125130[] = {f3_58491, Value(9.0), Value(74.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.8), TX(92), Value(0.02)}), listed({Value(1.0), TX(92), Value(0.1)})})}; invoke(t125129, NM(135), SITE(78762), t125130, uint32_t(4)); }); });
(void)({ const Value t125131 = P15_58487; ({ const Value t125132[] = {f3_58491, Value(0.6), TX(70), Value(0.8)}; invoke(t125131, NM(128), SITE(78763), t125132, uint32_t(4)); }); });
(void)({ const Value t125133 = P15_58487; ({ const Value t125134[] = {({ const Value t125135[] = {Value(63.6), Value(70.0), Value(58.0), Value(4.0), Value(1.0)}; call(G.box4_742, undefined, t125135, uint32_t(5)); }), TX(128)}; invoke(t125133, NM(129), SITE(78764), t125134, uint32_t(2)); }); });
(void)({ const Value t125136 = P15_58487; ({ const Value t125137[] = {({ const Value t125138[] = {Value(63.6), Value(70.0), Value(58.0), Value(4.0), Value(1.0)}; call(G.box4_742, undefined, t125138, uint32_t(5)); }), Value(70.0), Value(74.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t125136, NM(135), SITE(78765), t125137, uint32_t(4)); }); });
(void)({ const Value t125139 = P15_58487; ({ const Value t125140[] = {({ const Value t125141[] = {Value(19.0), Value(72.6), Value(38.0), Value(11.0), Value(1.4)}; call(G.box4_742, undefined, t125141, uint32_t(5)); }), TX(70)}; invoke(t125139, NM(129), SITE(78766), t125140, uint32_t(2)); }); });
(void)({ const Value t125142 = P15_58487; ({ const Value t125143[] = {TX(144), ({ const Value t125144[] = {Value(25.6), Value(78.0), Value(4.4)}; call(G.ov4_741, undefined, t125144, uint32_t(3)); }), listed({Value(168.0), Value(176.0), Value(180.0)})}; invoke(t125142, NM(133), SITE(78767), t125143, uint32_t(3)); }); });
(void)({ const Value t125145 = P15_58487; ({ const Value t125146[] = {TX(143), ({ const Value t125147[] = {Value(38.0), Value(78.0), Value(4.4)}; call(G.ov4_741, undefined, t125147, uint32_t(3)); }), listed({Value(140.0), Value(22.0), Value(22.0)})}; invoke(t125145, NM(133), SITE(78768), t125146, uint32_t(3)); }); });
(void)({ const Value t125148[] = {P15_58487, ({ const Value t125149[] = {Value(38.0), Value(78.0), Value(4.4)}; call(G.ov4_741, undefined, t125149, uint32_t(3)); })}; call(G.redTurn_753, undefined, t125148, uint32_t(2)); });
(void)({ const Value t125150 = P15_58487; ({ const Value t125151[] = {TX(60), ({ const Value t125152[] = {Value(50.4), Value(78.0), Value(4.4)}; call(G.ov4_741, undefined, t125152, uint32_t(3)); }), listed({Value(140.0), Value(22.0), Value(22.0)})}; invoke(t125150, NM(133), SITE(78769), t125151, uint32_t(3)); }); });
(void)({ const Value t125153 = P15_58487; ({ const Value t125154[] = {Value(0.0), Value(80.0), Value(30.0), Value(15.0)}; invoke(t125153, NM(136), SITE(78770), t125154, uint32_t(4)); }); });
return undefined;
}
// three 27531
Value w8812(const Call& c) { (void)c;     Value t_58678 = c[0]; 
return ({ const Value t126046 = ({ const Value t126044 = t_58678; ({ const Value t126045[] = {TX(1)}; invoke(t126044, NM(20), SITE(79113), t126045, uint32_t(1)); }); }); ({ const Value t126047[] = {global(NM(305), SITE(79114))}; invoke(t126046, NM(16), SITE(79115), t126047, uint32_t(1)); }); });
}
// function 28244
Value w8845(const Call& c) { (void)c;   const Value w_58792 = c.fn->held_()[0]; const Value p_58786 = c.fn->held_()[1];  Value j_58793 = c[0]; 
return Value((Jround((num(({ const Value t126619 = w_58792; ({ const Value t126620[] = {Value(function(w8846, "", 3, {p_58786, j_58793}, 2)), Value(0.0)}; invoke(t126619, NM(132), SITE(79309), t126620, uint32_t(2)); }); })) * 10.0)) / 10.0));
}
// pane3 28257
Value w8852(const Call& c) { (void)c;     Value P15_58824 = c[0]; Value frame5_58825 = c[1]; Value glass3_58826 = c[2]; Value y02_58827 = c[3]; Value y12_58828 = c[4]; 
(void)({ const Value t126635 = P15_58824; ({ const Value t126636[] = {frame5_58825, TX(70)}; invoke(t126635, NM(116), SITE(79314), t126636, uint32_t(2)); }); });
(void)({ const Value t126637 = P15_58824; ({ const Value t126638[] = {glass3_58826, y02_58827, y12_58828, listed({listed({Value(0.0), listed({Value(24.0), Value(31.0), Value(36.0)})}), listed({Value(0.55), listed({Value(36.0), Value(46.0), Value(53.0)})}), listed({Value(1.0), listed({Value(62.0), Value(77.0), Value(86.0)})})})}; invoke(t126637, NM(127), SITE(79315), t126638, uint32_t(4)); }); });
return undefined;
}
// slats2 28297
Value w8856(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58850 = c[0]; Value x_58851 = c[1]; Value y_58852 = c[2]; Value w_58853 = c[3]; Value h4_58854 = c[4]; Value t126673 = c[5]; if (t126673.undef()) t126673 = Value(4.0); Value n3_58855 = t126673; Value t126674 = c[6]; if (t126674.undef()) t126674 = TX(119); Value rim4_58856 = t126674; 
Value b_58857 = ({ const Value t126675[] = {x_58851, y_58852, w_58853, h4_58854, Value(1.0)}; call(G.box5_806, undefined, t126675, uint32_t(5)); });
(void)({ const Value t126676 = P15_58850; ({ const Value t126677[] = {b_58857, TX(70)}; invoke(t126676, NM(116), SITE(79324), t126677, uint32_t(2)); }); });
{ double i_58858 = 1.0;
for (; less(Value(i_58858), n3_58855, 2); (i_58858 = (i_58858 + 1.0))) {
(void)({ const Value t126679 = P15_58850; ({ const Value t126680[] = {glue({TX(89), Value(((num(x_58851) - (num(w_58853) / 2.0)) + 1.0)), TX(1), Value(({ double t126682 = (num(y_58852) - (num(h4_58854) / 2.0)); (t126682 + ({ double t126681 = (i_58858 * num(h4_58854)); (t126681 / num(add(n3_58855, Value(1.0)))); })); })), TX(2725), Value((num(w_58853) - 2.0))}), Value(0.5), TX(129), Value(0.5)}; invoke(t126679, NM(117), SITE(79325), t126680, uint32_t(4)); }); });
} }
(void)({ const Value t126683 = P15_58850; ({ const Value t126684[] = {glue({TX(89), x_58851, TX(1), Value(((num(y_58852) - (num(h4_58854) / 2.0)) + 1.0)), TX(2726), Value((num(h4_58854) - 2.0))}), Value(0.5), TX(129), Value(0.55)}; invoke(t126683, NM(117), SITE(79326), t126684, uint32_t(4)); }); });
(void)({ const Value t126685 = P15_58850; ({ const Value t126686[] = {b_58857, Value(0.6), rim4_58856, Value(0.9)}; invoke(t126685, NM(117), SITE(79327), t126686, uint32_t(4)); }); });
return undefined;
}
// rear 30121
Value w8944(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59322 = c[0]; 
(void)({ const Value t129746 = P15_59322; ({ const Value t129747[] = {Value(74.4), Value(32.7), Value(24.6)}; invoke(t129746, NM(150), SITE(80550), t129747, uint32_t(3)); }); });
(void)({ const Value t129748[] = {P15_59322, ({ const Value t129749[] = {G.S25_855}; call(G.hull2_835, undefined, t129749, uint32_t(1)); }), Value(89.0), Value(136.0), made(SHAPE(1469), {Value(0.3)})}; call(G.shell2_839, undefined, t129748, uint32_t(5)); });
(void)({ const Value t129750[] = {P15_59322, ({ const Value t129751[] = {listed({listed({Value(0.0), Value(98.4)}), listed({Value(60.0), Value(98.4), Value(1.0)}), listed({Value(61.6), Value(100.4), Value(1.0)}), listed({Value(55.4), Value(112.0)}), listed({Value(49.0), Value(123.4)}), listed({Value(44.0), Value(128.6)}), listed({Value(38.0), Value(130.4)}), listed({Value(0.0), Value(132.0)})})}; call(G.hull2_835, undefined, t129751, uint32_t(1)); }), ({ const Value t129752[] = {listed({listed({Value(0.0), Value(99.0)}), listed({Value(58.4), Value(99.0), Value(1.0)}), listed({Value(52.6), Value(111.0)}), listed({Value(46.6), Value(122.0)}), listed({Value(42.0), Value(126.6)}), listed({Value(36.0), Value(128.2)}), listed({Value(0.0), Value(129.8)})})}; call(G.hull2_835, undefined, t129752, uint32_t(1)); }), Value(99.0), Value(130.0)}; call(G.pane4_840, undefined, t129750, uint32_t(5)); });
(void)({ const Value t129753 = P15_59322; ({ const Value t129754[] = {TX(9650), TX(70)}; invoke(t129753, NM(116), SITE(80551), t129754, uint32_t(2)); }); });
(void)({ const Value t129755 = P15_59322; ({ const Value t129756[] = {TX(9651), Value(0.5), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.7)}; invoke(t129755, NM(117), SITE(80552), t129756, uint32_t(4)); }); });
Value lidd_59323 = ({ const Value t129757[] = {listed({listed({Value(0.0), Value(68.6)}), listed({Value(38.4), Value(68.6), Value(1.0)}), listed({Value(40.0), Value(80.0)}), listed({Value(41.8), Value(85.4)}), listed({Value(46.0), Value(89.4)}), listed({Value(56.0), Value(94.0)}), listed({Value(58.6), Value(97.4), Value(1.0)}), listed({Value(30.0), Value(98.4)}), listed({Value(0.0), Value(98.8)})})}; call(G.hull2_835, undefined, t129757, uint32_t(1)); });
(void)({ const Value t129758 = P15_59322; ({ const Value t129759[] = {({ const Value t129760[] = {listed({listed({Value(0.0), Value(86.4)}), listed({Value(42.6), Value(86.6), Value(1.0)}), listed({Value(46.0), Value(89.4)}), listed({Value(56.0), Value(94.0)}), listed({Value(58.6), Value(97.4), Value(1.0)}), listed({Value(0.0), Value(98.8)})})}; call(G.hull2_835, undefined, t129760, uint32_t(1)); }), Value(86.0), Value(99.0), listed({listed({Value(0.0), TX(113), Value(0.3)}), listed({Value(0.6), TX(113), Value(0.55)}), listed({Value(1.0), TX(113), Value(0.2)})})}; invoke(t129758, NM(127), SITE(80553), t129759, uint32_t(4)); }); });
(void)({ const Value t129761 = P15_59322; ({ const Value t129762[] = {TX(9652), Value(79.0), Value(86.4), listed({listed({Value(0.0), TX(281), Value(0.0)}), listed({Value(1.0), TX(281), Value(0.55)})})}; invoke(t129761, NM(127), SITE(80554), t129762, uint32_t(4)); }); });
(void)({ const Value t129763 = P15_59322; ({ const Value t129764[] = {TX(9653), Value(0.4), TX(123), Value(0.4)}; invoke(t129763, NM(117), SITE(80555), t129764, uint32_t(4)); }); });
(void)({ const Value t129765 = P15_59322; ({ const Value t129766[] = {TX(287), ({ const Value t129767[] = {Value((-8.6)), Value(93.0), Value(17.2), Value(2.6), Value(0.5)}; call(G.rr_837, undefined, t129767, uint32_t(5)); }), listed({Value(128.0), Value(20.0), Value(20.0)})}; invoke(t129765, NM(133), SITE(80556), t129766, uint32_t(3)); }); });
(void)({ const Value t129768 = P15_59322; ({ const Value t129769[] = {lidd_59323, Value(0.55), TX(123), Value(0.85)}; invoke(t129768, NM(117), SITE(80557), t129769, uint32_t(4)); }); });
(void)({ const Value t129770 = P15_59322; ({ const Value t129771[] = {TX(9654), Value(0.55), TX(123), Value(0.8)}; invoke(t129770, NM(128), SITE(80558), t129771, uint32_t(4)); }); });
(void)({ const Value t129772 = P15_59322; ({ const Value t129773[] = {({ const Value t129774[] = {Value(29.0), Value(81.6), Value(1.9)}; call(G.el_838, undefined, t129774, uint32_t(3)); }), TX(70)}; invoke(t129772, NM(116), SITE(80559), t129773, uint32_t(2)); }); });
(void)({ const Value t129775 = P15_59322; ({ const Value t129776[] = {({ const Value t129777[] = {Value(29.0), Value(81.6), Value(1.4)}; call(G.el_838, undefined, t129777, uint32_t(3)); }), TX(116)}; invoke(t129775, NM(116), SITE(80560), t129776, uint32_t(2)); }); });
(void)({ const Value t129778 = P15_59322; ({ const Value t129779[] = {({ const Value t129780[] = {Value(72.0), Value(81.4), Value(11.0)}; call(G.el_838, undefined, t129780, uint32_t(3)); }), TX(70)}; invoke(t129778, NM(129), SITE(80561), t129779, uint32_t(2)); }); });
(void)({ const Value t129781 = P15_59322; ({ const Value t129782[] = {TX(60), ({ const Value t129783[] = {Value(72.0), Value(81.4), Value(10.3)}; call(G.el_838, undefined, t129783, uint32_t(3)); }), listed({Value(160.0), Value(26.0), Value(24.0)})}; invoke(t129781, NM(133), SITE(80562), t129782, uint32_t(3)); }); });
(void)({ const Value t129784 = P15_59322; ({ const Value t129785[] = {({ const Value t129786[] = {Value(51.0), Value(78.8), Value(8.7)}; call(G.el_838, undefined, t129786, uint32_t(3)); }), TX(70)}; invoke(t129784, NM(129), SITE(80563), t129785, uint32_t(2)); }); });
(void)({ const Value t129787 = P15_59322; ({ const Value t129788[] = {TX(279), ({ const Value t129789[] = {Value(51.0), Value(78.8), Value(8.1)}; call(G.el_838, undefined, t129789, uint32_t(3)); }), listed({Value(150.0), Value(24.0), Value(22.0)})}; invoke(t129787, NM(133), SITE(80564), t129788, uint32_t(3)); }); });
if (!truthy(({ const Value t129790[] = {P15_59322, TX(279)}; call(G.on_841, undefined, t129790, uint32_t(2)); }))) {
{
(void)({ const Value t129791 = P15_59322; ({ const Value t129792[] = {({ const Value t129793[] = {Value(72.0), Value(81.4), Value(10.3)}; call(G.el_838, undefined, t129793, uint32_t(3)); }), Value(71.0), Value(92.0), listed({listed({Value(0.0), listed({Value(204.0), Value(52.0), Value(46.0)}), Value(0.5)}), listed({Value(0.6), listed({Value(204.0), Value(52.0), Value(46.0)}), Value(0.0)}), listed({Value(1.0), TX(70), Value(0.3)})})}; invoke(t129791, NM(135), SITE(80565), t129792, uint32_t(4)); }); });
(void)({ const Value t129794 = P15_59322; ({ const Value t129795[] = {({ const Value t129796[] = {Value(72.0), Value(81.4), Value(5.4)}; call(G.el_838, undefined, t129796, uint32_t(3)); }), listed({Value(112.0), Value(16.0), Value(16.0)})}; invoke(t129794, NM(129), SITE(80566), t129795, uint32_t(2)); }); });
(void)({ const Value t129797 = P15_59322; ({ const Value t129798[] = {({ const Value t129799[] = {Value(72.0), Value(81.4), Value(7.8)}; call(G.el_838, undefined, t129799, uint32_t(3)); }), Value(0.4), listed({Value(96.0), Value(12.0), Value(12.0)}), Value(0.6)}; invoke(t129797, NM(128), SITE(80567), t129798, uint32_t(4)); }); });
(void)({ const Value t129800 = P15_59322; ({ const Value t129801[] = {({ const Value t129802[] = {Value(51.0), Value(78.8), Value(8.1)}; call(G.el_838, undefined, t129802, uint32_t(3)); }), Value(70.0), Value(87.0), listed({listed({Value(0.0), listed({Value(204.0), Value(52.0), Value(46.0)}), Value(0.45)}), listed({Value(0.6), listed({Value(204.0), Value(52.0), Value(46.0)}), Value(0.0)}), listed({Value(1.0), TX(70), Value(0.3)})})}; invoke(t129800, NM(135), SITE(80568), t129801, uint32_t(4)); }); });
}
}
(void)({ const Value t129803 = P15_59322; ({ const Value t129804[] = {({ const Value t129805[] = {Value(51.0), Value(78.8), Value(4.9)}; call(G.el_838, undefined, t129805, uint32_t(3)); }), listed({Value(96.0), Value(12.0), Value(12.0)})}; invoke(t129803, NM(129), SITE(80569), t129804, uint32_t(2)); }); });
(void)({ const Value t129806 = P15_59322; ({ const Value t129807[] = {TX(143), ({ const Value t129808[] = {Value(51.0), Value(78.8), Value(4.4)}; call(G.el_838, undefined, t129808, uint32_t(3)); })}; invoke(t129806, NM(133), SITE(80570), t129807, uint32_t(2)); }); });
(void)({ const Value t129809 = P15_59322; ({ const Value t129810[] = {TX(9655), TX(92), Value(0.35)}; invoke(t129809, NM(129), SITE(80571), t129810, uint32_t(3)); }); });
(void)({ const Value t129811 = P15_59322; ({ const Value t129812[] = {TX(9656), TX(92), Value(0.3)}; invoke(t129811, NM(129), SITE(80572), t129812, uint32_t(3)); }); });
(void)({ const Value t129813 = P15_59322; ({ const Value t129814[] = {({ const Value t129815[] = {listed({listed({Value(0.0), Value(57.0)}), listed({Value(88.8), Value(57.0), Value(1.0)}), listed({Value(88.4), Value(65.8), Value(1.0)}), listed({Value(42.0), Value(65.4)}), listed({Value(38.4), Value(67.8), Value(1.0)}), listed({Value(0.0), Value(67.8)})})}; call(G.hull2_835, undefined, t129815, uint32_t(1)); }), Value(57.0), Value(68.0), listed({listed({Value(0.0), TX(113), Value(0.5)}), listed({Value(0.3), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.3)})})}; invoke(t129813, NM(127), SITE(80573), t129814, uint32_t(4)); }); });
(void)({ const Value t129816 = P15_59322; ({ const Value t129817[] = {({ const Value t129818[] = {listed({listed({Value(0.0), Value(48.0)}), listed({Value(89.0), Value(48.0), Value(1.0)}), listed({Value(89.0), Value(57.4), Value(1.0)}), listed({Value(0.0), Value(57.4)})})}; call(G.hull2_835, undefined, t129818, uint32_t(1)); }), Value(48.0), Value(57.4), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(0.85), TX(113), Value(0.35)}), listed({Value(1.0), TX(281), Value(0.5)})})}; invoke(t129816, NM(127), SITE(80574), t129817, uint32_t(4)); }); });
(void)({ const Value t129819 = P15_59322; ({ const Value t129820[] = {TX(9657), Value(0.4), TX(123), Value(0.45)}; invoke(t129819, NM(117), SITE(80575), t129820, uint32_t(4)); }); });
(void)({ const Value t129821 = P15_59322; ({ const Value t129822[] = {TX(9658), TX(70)}; invoke(t129821, NM(116), SITE(80576), t129822, uint32_t(2)); }); });
(void)({ const Value t129823[] = {P15_59322, TX(144), ({ const Value t129824[] = {Value((-36.8)), Value(43.0), Value(15.8), Value(6.8), Value(1.2)}; call(G.rr_837, undefined, t129824, uint32_t(5)); }), listed({Value(196.0), Value(204.0), Value(208.0)})}; call(G.one2_844, undefined, t129823, uint32_t(4)); });
(void)({ const Value t129825 = P15_59322; ({ const Value t129826[] = {({ const Value t129827[] = {Value(21.0), Value(43.0), Value(15.8), Value(6.8), Value(1.2)}; call(G.rr_837, undefined, t129827, uint32_t(5)); }), listed({Value(140.0), Value(22.0), Value(22.0)})}; invoke(t129825, NM(116), SITE(80577), t129826, uint32_t(2)); }); });
(void)({ const Value t129828 = P15_59322; ({ const Value t129829[] = {({ const Value t129830[] = {Value(21.0), Value(43.0), Value(15.8), Value(6.8), Value(1.2)}; call(G.rr_837, undefined, t129830, uint32_t(5)); }), Value(0.35), TX(70), Value(0.55)}; invoke(t129828, NM(117), SITE(80578), t129829, uint32_t(4)); }); });
{ double x_59325 = 23.0;
for (; (x_59325 < 36.0); (void)(x_59325 = (x_59325 + 1.9))) {
(void)({ const Value t129832 = P15_59322; ({ const Value t129833[] = {glue({TX(89), Value(x_59325), TX(9659), Value(x_59325), TX(9660)}), Value(0.2), TX(70), Value(0.3)}; invoke(t129832, NM(128), SITE(80579), t129833, uint32_t(4)); }); });
} }
for (Walk t129834(listed({Value(44.7), Value(46.4), Value(48.1)})); t129834.next();) { Value y_59326 = t129834.now();
(void)({ const Value t129835 = P15_59322; ({ const Value t129836[] = {glue({TX(9661), y_59326, TX(9662), y_59326}), Value(0.2), TX(70), Value(0.3)}; invoke(t129835, NM(128), SITE(80580), t129836, uint32_t(4)); }); });
}
(void)({ const Value t129837 = P15_59322; ({ const Value t129838[] = {Value(0.0), Value(41.4), Value(33.0), Value(16.4)}; invoke(t129837, NM(136), SITE(80581), t129838, uint32_t(4)); }); });
Value du_59324 = TX(9663);
(void)({ const Value t129839 = P15_59322; ({ const Value t129840[] = {TX(9664), TX(70)}; invoke(t129839, NM(116), SITE(80582), t129840, uint32_t(2)); }); });
(void)({ const Value t129841 = P15_59322; ({ const Value t129842[] = {du_59324, listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t129841, NM(116), SITE(80583), t129842, uint32_t(2)); }); });
(void)({ const Value t129843 = P15_59322; ({ const Value t129844[] = {du_59324, Value(20.0), Value(35.6), listed({listed({Value(0.0), TX(70), Value(0.9)}), listed({Value(0.35), TX(70), Value(0.2)}), listed({Value(0.8), listed({Value(74.0), Value(80.0), Value(85.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(96.0), Value(102.0), Value(107.0)}), Value(0.8)})})}; invoke(t129843, NM(127), SITE(80584), t129844, uint32_t(4)); }); });
(void)({ const Value t129845 = P15_59322; ({ const Value t129846[] = {TX(9665), TX(70)}; invoke(t129845, NM(116), SITE(80585), t129846, uint32_t(2)); }); });
(void)({ const Value t129847 = P15_59322; ({ const Value t129848[] = {TX(9666), listed({Value(44.0), Value(48.0), Value(52.0)})}; invoke(t129847, NM(129), SITE(80586), t129848, uint32_t(2)); }); });
(void)({ const Value t129849 = P15_59322; ({ const Value t129850[] = {TX(9667), Value(0.4), listed({Value(96.0), Value(102.0), Value(107.0)}), Value(0.7)}; invoke(t129849, NM(128), SITE(80587), t129850, uint32_t(4)); }); });
(void)({ const Value t129851 = P15_59322; ({ const Value t129852[] = {TX(9668), listed({Value(48.0), Value(52.0), Value(56.0)})}; invoke(t129851, NM(116), SITE(80588), t129852, uint32_t(2)); }); });
(void)({ const Value t129853 = P15_59322; ({ const Value t129854[] = {TX(9669), TX(120)}; invoke(t129853, NM(129), SITE(80589), t129854, uint32_t(2)); }); });
(void)({ const Value t129855 = P15_59322; ({ const Value t129856[] = {TX(9669), Value(14.0), Value(23.4), listed({listed({Value(0.0), TX(1971), Value(0.8)}), listed({Value(0.6), TX(281), Value(0.3)}), listed({Value(1.0), TX(113), Value(0.3)})})}; invoke(t129855, NM(135), SITE(80590), t129856, uint32_t(4)); }); });
(void)({ const Value t129857 = P15_59322; ({ const Value t129858[] = {TX(9670), Value(0.5), TX(123), Value(0.8)}; invoke(t129857, NM(128), SITE(80591), t129858, uint32_t(4)); }); });
(void)({ const Value t129859 = P15_59322; ({ const Value t129860[] = {TX(9671), TX(70)}; invoke(t129859, NM(116), SITE(80592), t129860, uint32_t(2)); }); });
for (Walk t129861(listed({Value((-48.0)), Value((-38.4))})); t129861.next();) { Value x_59327 = t129861.now();
{
(void)({ const Value t129862 = P15_59322; ({ const Value t129863[] = {x_59327, Value(26.6), Value(4.6), Value(4.6), Value(false)}; invoke(t129862, NM(153), SITE(80593), t129863, uint32_t(5)); }); });
(void)({ const Value t129864 = P15_59322; ({ const Value t129865[] = {({ const Value t129866[] = {x_59327, Value(26.6), Value(4.2), Value(4.2)}; call(G.el_838, undefined, t129866, uint32_t(4)); }), Value(0.6), TX(116), Value(0.7)}; invoke(t129864, NM(117), SITE(80594), t129865, uint32_t(4)); }); });
}
}
if (!truthy(get(get(P15_59322, NM(171), SITE(80595)), NM(1185), SITE(80596)))) {
{
(void)({ const Value t129867 = P15_59322; ({ const Value t129868[] = {TX(9672), TX(120)}; invoke(t129867, NM(129), SITE(80597), t129868, uint32_t(2)); }); });
(void)({ const Value t129869 = P15_59322; ({ const Value t129870[] = {TX(9672), Value(97.0), Value(113.0), listed({listed({Value(0.0), TX(281), Value(0.1)}), listed({Value(0.8), TX(1971), Value(0.4)}), listed({Value(1.0), TX(1971), Value(0.8)})})}; invoke(t129869, NM(135), SITE(80598), t129870, uint32_t(4)); }); });
(void)({ const Value t129871 = P15_59322; ({ const Value t129872[] = {TX(9673), Value(0.4), TX(123), Value(0.7)}; invoke(t129871, NM(128), SITE(80599), t129872, uint32_t(4)); }); });
(void)({ const Value t129873 = P15_59322; ({ const Value t129874[] = {TX(9674), TX(281)}; invoke(t129873, NM(116), SITE(80600), t129874, uint32_t(2)); }); });
(void)({ const Value t129875 = P15_59322; ({ const Value t129876[] = {TX(9675), Value(113.0), Value(118.0), listed({listed({Value(0.0), TX(1971), Value(0.85)}), listed({Value(0.45), TX(120), Value(0.8)}), listed({Value(1.0), TX(281), Value(0.7)})})}; invoke(t129875, NM(127), SITE(80601), t129876, uint32_t(4)); }); });
(void)({ const Value t129877 = P15_59322; ({ const Value t129878[] = {TX(9676), Value(117.6), Value(121.0), listed({listed({Value(0.0), listed({Value(30.0), Value(34.0), Value(37.0)})}), listed({Value(1.0), listed({Value(86.0), Value(92.0), Value(97.0)})})})}; invoke(t129877, NM(127), SITE(80602), t129878, uint32_t(4)); }); });
(void)({ const Value t129879 = P15_59322; ({ const Value t129880[] = {TX(9677), Value(0.4), TX(123), Value(0.8)}; invoke(t129879, NM(117), SITE(80603), t129880, uint32_t(4)); }); });
Value pl_59328 = TX(9678);
(void)({ const Value t129881 = P15_59322; ({ const Value t129882[] = {pl_59328, TX(120)}; invoke(t129881, NM(129), SITE(80604), t129882, uint32_t(2)); }); });
(void)({ const Value t129883 = P15_59322; ({ const Value t129884[] = {pl_59328, Value(109.0), Value(122.0), listed({listed({Value(0.0), TX(1971), Value(0.6)}), listed({Value(0.5), TX(281), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.55)})})}; invoke(t129883, NM(135), SITE(80605), t129884, uint32_t(4)); }); });
(void)({ const Value t129885 = P15_59322; ({ const Value t129886[] = {pl_59328, Value(0.4), TX(123), Value(0.7)}; invoke(t129885, NM(128), SITE(80606), t129886, uint32_t(4)); }); });
}
}
return undefined;
}
// bonnet 32848
Value w9042(const Call& c) { (void)c;     Value P15_60023 = c[0]; 
(void)({ const Value t134431 = P15_60023; ({ const Value t134432[] = {TX(10039), TX(70)}; invoke(t134431, NM(116), SITE(82390), t134432, uint32_t(2)); }); });
Value N8_60024 = TX(10577);
(void)({ const Value t134433 = P15_60023; ({ const Value t134434[] = {N8_60024, Value((-26.0)), Value((-10.0)), listed({listed({Value(0.0), TX(281)}), listed({Value(0.5), TX(120)}), listed({Value(1.0), TX(113)})})}; invoke(t134433, NM(127), SITE(82391), t134434, uint32_t(4)); }); });
(void)({ const Value t134435 = P15_60023; ({ const Value t134436[] = {TX(10578), Value(0.4), TX(123), Value(0.55)}; invoke(t134435, NM(117), SITE(82392), t134436, uint32_t(4)); }); });
(void)({ const Value t134437 = P15_60023; ({ const Value t134438[] = {TX(10579), Value((-23.0)), Value((-18.0)), listed({listed({Value(0.0), TX(70), Value(0.9)}), listed({Value(1.0), TX(1971), Value(0.6)})})}; invoke(t134437, NM(127), SITE(82393), t134438, uint32_t(4)); }); });
(void)({ const Value t134439 = P15_60023; ({ const Value t134440[] = {TX(10580), TX(70)}; invoke(t134439, NM(116), SITE(82394), t134440, uint32_t(2)); }); });
return undefined;
}
// hex2 35602
Value w9205(const Call& c) { (void)c;     Value s2_60997 = c[0]; 
return ({ const Value t139524 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t139525[] = {Value(function(w9206, "", 1, {s2_60997}, 2))}; invoke(t139524, NM(16), SITE(84018), t139525, uint32_t(1)); }); });
}
// door 36508
Value w9298(const Call& c) { (void)c;     Value D11_61377 = c[0]; Value P15_61378 = c[1]; Value far8_61379 = c[2]; 
if (truthy(far8_61379)) {
return undefined;
}
(void)({ const Value t140796 = D11_61377; ({ const Value t140797[] = {TX(11374), Value(0.5), TX(70), Value(0.75)}; invoke(t140796, NM(117), SITE(84656), t140797, uint32_t(4)); }); });
(void)({ const Value t140798 = D11_61377; ({ const Value t140799[] = {({ const Value t140800 = D11_61377; ({ const Value t140801[] = {Value(9.0), Value(15.0), Value(6.4)}; invoke(t140800, NM(15), SITE(84657), t140801, uint32_t(3)); }); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t140798, NM(116), SITE(84658), t140799, uint32_t(2)); }); });
(void)({ const Value t140802 = D11_61377; ({ const Value t140803[] = {({ const Value t140804 = D11_61377; ({ const Value t140805[] = {Value(9.0), Value(15.0), Value(6.4)}; invoke(t140804, NM(15), SITE(84659), t140805, uint32_t(3)); }); }), Value(0.5), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(0.6)}; invoke(t140802, NM(48), SITE(84660), t140803, uint32_t(4)); }); });
(void)({ const Value t140806 = D11_61377; ({ const Value t140807[] = {({ const Value t140808 = D11_61377; ({ const Value t140809[] = {Value(9.0), Value(15.0), Value(4.6)}; invoke(t140808, NM(15), SITE(84661), t140809, uint32_t(3)); }); }), Value(0.3), TX(70), Value(0.8)}; invoke(t140806, NM(48), SITE(84662), t140807, uint32_t(4)); }); });
(void)({ const Value t140810 = D11_61377; ({ const Value t140811[] = {({ const Value t140812 = D11_61377; ({ const Value t140813[] = {Value(4.0), Value(24.0), Value(14.0), Value(29.0), Value(2.0)}; invoke(t140812, NM(476), SITE(84663), t140813, uint32_t(5)); }); }), TX(70)}; invoke(t140810, NM(116), SITE(84664), t140811, uint32_t(2)); }); });
(void)({ const Value t140814 = D11_61377; ({ const Value t140815[] = {({ const Value t140816 = D11_61377; ({ const Value t140817[] = {Value(6.0), Value(25.0), Value(13.0), Value(27.0), Value(1.0)}; invoke(t140816, NM(476), SITE(84665), t140817, uint32_t(5)); }); }), listed({Value(110.0), Value(116.0), Value(120.0)}), Value(0.9), Value(1.0)}; invoke(t140814, NM(116), SITE(84666), t140815, uint32_t(4)); }); });
(void)({ const Value t140818 = D11_61377; ({ const Value t140819[] = {TX(11461), listed({Value(46.0), Value(49.0), Value(52.0)}), Value(1.0), Value(4.0)}; invoke(t140818, NM(116), SITE(84667), t140819, uint32_t(4)); }); });
(void)({ const Value t140820 = D11_61377; ({ const Value t140821[] = {TX(11462), Value(0.5), listed({Value(112.0), Value(117.0), Value(121.0)}), Value(0.5), Value(4.0)}; invoke(t140820, NM(117), SITE(84668), t140821, uint32_t(5)); }); });
return undefined;
}
// tube8 36601
Value f9309(Value t_61417, double w_61418, Value P15_61414, Value D11_61413) { 
(void)({ const Value t140973 = P15_61414; ({ const Value t140974[] = {({ const Value t140975 = D11_61413; ({ const Value t140976[] = {t_61417, Value(false)}; invoke(t140975, NM(124), SITE(84742), t140976, uint32_t(2)); }); }), Value((w_61418 + 0.6)), TX(70), Value(0.35)}; invoke(t140973, NM(117), SITE(84743), t140974, uint32_t(4)); }); });
(void)({ const Value t140977 = P15_61414; ({ const Value t140978[] = {({ const Value t140979 = D11_61413; ({ const Value t140980[] = {t_61417, Value(false)}; invoke(t140979, NM(124), SITE(84744), t140980, uint32_t(2)); }); }), Value(w_61418), listed({Value(168.0), Value(173.0), Value(176.0)}), Value(1.0)}; invoke(t140977, NM(117), SITE(84745), t140978, uint32_t(4)); }); });
(void)({ const Value t140981 = P15_61414; ({ const Value t140982[] = {({ const Value t140983 = D11_61413; ({ const Value t140984[] = {t_61417, Value(false)}; invoke(t140983, NM(124), SITE(84746), t140984, uint32_t(2)); }); }), Value((w_61418 * 0.72)), listed({Value(204.0), Value(208.0), Value(210.0)}), Value(1.0)}; invoke(t140981, NM(117), SITE(84747), t140982, uint32_t(4)); }); });
(void)({ const Value t140985 = P15_61414; ({ const Value t140986[] = {({ const Value t140987 = D11_61413; ({ const Value t140988[] = {t_61417, Value(false)}; invoke(t140987, NM(124), SITE(84748), t140988, uint32_t(2)); }); }), Value((w_61418 * 0.3)), listed({Value(236.0), Value(239.0), Value(240.0)}), Value(0.8)}; invoke(t140985, NM(117), SITE(84749), t140986, uint32_t(4)); }); });
return undefined;
}
// door 36665
Value w9314(const Call& c) { (void)c;     Value D11_61436 = c[0]; 
(void)({ const Value t141051 = D11_61436; ({ const Value t141052[] = {TX(11480), Value(0.45), TX(70), Value(0.75)}; invoke(t141051, NM(117), SITE(84778), t141052, uint32_t(4)); }); });
for (Walk t141053(listed({Value(9.0), Value(11.4), Value(13.8), Value(16.2)})); t141053.next();) { Value h4_61437 = t141053.now();
{
(void)({ const Value t141054 = D11_61436; ({ const Value t141055[] = {listed({listed({Value(8.0), h4_61437}), listed({Value(60.0), h4_61437})}), Value(0.4), TX(70), Value(0.6)}; invoke(t141054, NM(117), SITE(84779), t141055, uint32_t(4)); }); });
(void)({ const Value t141056 = D11_61436; ({ const Value t141057[] = {listed({listed({Value(8.0), add(h4_61437, Value(0.5))}), listed({Value(60.0), add(h4_61437, Value(0.5))})}), Value(0.25), listed({Value(92.0), Value(97.0), Value(102.0)}), Value(0.35)}; invoke(t141056, NM(117), SITE(84780), t141057, uint32_t(4)); }); });
}
}
(void)({ const Value t141058 = D11_61436; ({ const Value t141059[] = {({ const Value t141060 = D11_61436; ({ const Value t141061[] = {Value(20.0), Value(9.4), Value(31.0), Value(14.6), Value(1.6)}; invoke(t141060, NM(476), SITE(84781), t141061, uint32_t(5)); }); }), TX(70)}; invoke(t141058, NM(116), SITE(84782), t141059, uint32_t(2)); }); });
(void)({ const Value t141062 = D11_61436; ({ const Value t141063[] = {({ const Value t141064 = D11_61436; ({ const Value t141065[] = {Value(21.4), Value(10.4), Value(29.6), Value(12.8), Value(0.8)}; invoke(t141064, NM(476), SITE(84783), t141065, uint32_t(5)); }); }), listed({Value(104.0), Value(109.0), Value(113.0)}), Value(1.0), Value(1.4)}; invoke(t141062, NM(116), SITE(84784), t141063, uint32_t(4)); }); });
(void)({ const Value t141066 = D11_61436; ({ const Value t141067[] = {TX(11481), listed({Value(27.0), Value(29.0), Value(32.0)}), Value(1.0), Value(5.0)}; invoke(t141066, NM(116), SITE(84785), t141067, uint32_t(4)); }); });
(void)({ const Value t141068 = D11_61436; ({ const Value t141069[] = {TX(11482), Value(0.6), listed({Value(106.0), Value(111.0), Value(116.0)}), Value(0.55), Value(5.0)}; invoke(t141068, NM(117), SITE(84786), t141069, uint32_t(5)); }); });
(void)({ const Value t141070 = D11_61436; ({ const Value t141071[] = {TX(11483), listed({Value(20.0), Value(22.0), Value(24.0)}), Value(1.0), Value(2.0)}; invoke(t141070, NM(116), SITE(84787), t141071, uint32_t(4)); }); });
(void)({ const Value t141072 = D11_61436; ({ const Value t141073[] = {TX(11484), Value(0.5), listed({Value(88.0), Value(93.0), Value(97.0)}), Value(0.5), Value(2.0)}; invoke(t141072, NM(117), SITE(84788), t141073, uint32_t(5)); }); });
return undefined;
}
// bezierCurveTo 38273
Value w9421(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value a2_61777 = c[0]; Value b_61778 = c[1]; Value d_61779 = c[2]; Value e_61780 = c[3]; Value x_61781 = c[4]; Value y_61782 = c[5]; 
if (G.held_1069) {
(void)call(G.flush_1080, undefined, nullptr, uint32_t(0));
}
(void)(G.has2_1068 = true);
(void)(G.ax_1070 = x_61781);
(void)(G.ay_1071 = y_61782);
(void)({ const Value t142205[] = {Value((num(add(a2_61777, d_61779)) / 2.0)), Value((num(add(b_61778, e_61780)) / 2.0))}; call(G.see_1066, undefined, t142205, uint32_t(2)); });
(void)({ const Value t142206[] = {x_61781, y_61782}; call(G.see_1066, undefined, t142206, uint32_t(2)); });
(void)({ const Value t142207 = get(G.P_1053, NM(338), SITE(85413)); ({ const Value t142208[] = {self, a2_61777, b_61778, d_61779, e_61780, x_61781, y_61782}; invoke(t142207, NM(516), SITE(85414), t142208, uint32_t(7)); }); });
return undefined;
}
// pt 38674
Value f9480(Value X_62029, Value zb_61982, Value edge7_61996, Value d_62021, Value c2_61989, Box* on14_62023, Value PX_61994, Value PY_61995, Value high4_61997, Value up6_62022) { 
double z_62030 = Jmax(num(zb_61982), ({ Value t142670 = ({ const Value t142668[] = {X_62029}; call(edge7_61996, undefined, t142668, uint32_t(1)); }); (num(t142670) - num((equal(Value(kindOf(d_62021)), TX(1960)) ? d_62021 : ({ const Value t142669[] = {X_62029}; call(d_62021, undefined, t142669, uint32_t(1)); })))); }));
(void)({ const Value t142671 = c2_61989; const Value t142672 = element(t142671, (truthy(on14_62023->v) ? TX(257) : TX(258))); ({ const Value t142673[] = {({ const Value t142674[] = {X_62029, Value(z_62030)}; call(PX_61994, undefined, t142674, uint32_t(2)); }), ({ const Value t142675[] = {add(({ const Value t142676[] = {X_62029}; call(high4_61997, undefined, t142676, uint32_t(1)); }), up6_62022), Value(z_62030)}; call(PY_61995, undefined, t142675, uint32_t(2)); })}; call(t142672, t142671, t142673, uint32_t(2)); }); });
(void)(on14_62023->v = Value(true));
return undefined;
}
// strung 39379
Value w9543(const Call& c) { Globals& G = *now_; (void)c;     Value c2_62323 = c[0]; Value l_62324 = c[1]; 
if (truthy(G.wire2_1147)) {
(void)({ const Value t143065[] = {c2_62323, l_62324}; call(G.wire2_1147, undefined, t143065, uint32_t(2)); });
}
return undefined;
}
// pick 40054
Value w9555(const Call& c) { (void)c;     Value r4_62374 = c[0]; const Value t143128 = listOf(c[1]); Value a2_62375 = element(t143128, 0.0); Value b_62376 = element(t143128, 1.0); 
return add(a2_62375, Value(((num(b_62376) - num(a2_62375)) * num(r4_62374))));
}
// area 40462
Value w9587(const Call& c) { (void)c;   const Value c2_62512 = c.fn->held_()[0]; const Value X_62513 = c.fn->held_()[1]; const Value Y_62514 = c.fn->held_()[2]; const Value ink2_62510 = c.fn->held_()[3]; const Value x_62507 = c.fn->held_()[4]; const Value m3_62509 = c.fn->held_()[5]; const Value dir_62511 = c.fn->held_()[6]; const Value y_62508 = c.fn->held_()[7];  Value l_62517 = c[0]; Value f3_62518 = c[1]; Value t143393 = c[2]; if (t143393.undef()) t143393 = Value(true); Value s2_62519 = t143393; 
(void)({ const Value t143394 = c2_62512; invoke(t143394, NM(119), SITE(86359), nullptr, uint32_t(0)); });
(void)({ const Value t143395 = l_62517; ({ const Value t143396[] = {Value(function(w9588, "", 2, {c2_62512, X_62513, Y_62514, x_62507, m3_62509, dir_62511, y_62508}, 2))}; invoke(t143395, NM(21), SITE(86360), t143396, uint32_t(1)); }); });
(void)({ const Value t143397 = c2_62512; invoke(t143397, NM(277), SITE(86361), nullptr, uint32_t(0)); });
for (Walk t143398((truthy(({ const Value t143399 = global(NM(122), SITE(86362)); ({ const Value t143400[] = {f3_62518}; invoke(t143399, NM(785), SITE(86363), t143400, uint32_t(1)); }); })) ? f3_62518 : listed({f3_62518}))); t143398.next();) { Value q2_62523 = t143398.now();
{
(void)({ const Value t143401 = q2_62523; set(c2_62512, NM(27), t143401, SITE(86364)); t143401; });
(void)({ const Value t143402 = c2_62512; invoke(t143402, NM(204), SITE(86365), nullptr, uint32_t(0)); });
}
}
if (truthy(s2_62519)) {
{
(void)({ const Value t143403 = ink2_62510; set(c2_62512, NM(289), t143403, SITE(86366)); t143403; });
(void)({ const Value t143404 = c2_62512; invoke(t143404, NM(291), SITE(86367), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// windowsLit 41423
Value w9674(const Call& c) { (void)c;     Value K2_63081 = c[0]; 
return ({ const Value t144897 = K2_63081; ({ const Value t144898[] = {({ const Value t144899 = K2_63081; ({ const Value t144900[] = {({ const Value t144901 = get(K2_63081, NM(207), SITE(87270)); ({ const Value t144902[] = {listed({Value(52.0), Value(58.0), Value(68.0)})}; invoke(t144901, NM(193), SITE(87271), t144902, uint32_t(1)); }); }), listed({Value(255.0), Value(190.0), Value(120.0)}), Value((0.16 * num(({ const Value t144903 = get(K2_63081, NM(207), SITE(87272)); ({ const Value t144904[] = {Value(0.35), Value(0.0), Value((-3.0)), Value(1.0)}; invoke(t144903, NM(220), SITE(87273), t144904, uint32_t(4)); }); }))))}; invoke(t144899, NM(556), SITE(87274), t144900, uint32_t(3)); }); })}; invoke(t144897, NM(555), SITE(87275), t144898, uint32_t(1)); }); });
}
// function 42160
Value w9761(const Call& c) { Globals& G = *now_; (void)c;      
return ({ Value t145809 = ({ const Value t145807 = G.FAMILY_1290; ({ const Value t145808[] = {Value(12.0)}; invoke(t145807, NM(140), SITE(87901), t145808, uint32_t(1)); }); }); add(t145809, get(G.FAMILY_1290, NM(174), SITE(87902))); });
}
// warm16 42203
Value f9772(Value q3_63490, Value K2_63470, Value P15_63478, Value L5_63475) { 
return ({ const Value t145894 = K2_63470; ({ const Value t145895[] = {({ const Value t145896[] = {q3_63490}; call(P15_63478, undefined, t145896, uint32_t(1)); }), listed({Value(255.0), Value(226.0), Value(170.0)}), Value((0.5 * num(get(L5_63475, NM(65), SITE(87959)))))}; invoke(t145894, NM(556), SITE(87960), t145895, uint32_t(3)); }); });
}
// shop 42470
Value w9810(const Call& c) { Globals& G = *now_; (void)c;     Value K2_63692 = c[0]; Value i_63693 = c[1]; Value B14_63694 = c[2]; Value T6_63695 = c[3]; 
Value P15_63696 = get(T6_63695, NM(876), SITE(88313)); const Value t146493 = K2_63692; needObject(t146493); Value L5_63697 = get(t146493, NM(207), SITE(88314)); Value north_63699 = ({ const Value t146494 = G.NORTH2_1336; ({ const Value t146495[] = {get(i_63693, NM(650), SITE(88315))}; invoke(t146494, NM(84), SITE(88316), t146495, uint32_t(1)); }); }); Value foot8_63700 = ({ const Value t146496[] = {(truthy(north_63699) ? listed({Value(112.0), Value(60.0), Value(48.0)}) : listed({Value(154.0), Value(148.0), Value(138.0)}))}; call(P15_63696, undefined, t146496, uint32_t(1)); }); Value wall6_63701 = ({ const Value t146497[] = {(truthy(north_63699) ? listed({Value(160.0), Value(88.0), Value(68.0)}) : listed({Value(222.0), Value(212.0), Value(188.0)}))}; call(P15_63696, undefined, t146497, uint32_t(1)); }); Value tile2_63702 = ({ const Value t146498[] = {(truthy(north_63699) ? listed({Value(140.0), Value(122.0), Value(94.0)}) : listed({Value(146.0), Value(78.0), Value(58.0)}))}; call(P15_63696, undefined, t146498, uint32_t(1)); }); Value dark5_63703 = ({ const Value t146499[] = {(truthy(north_63699) ? listed({Value(118.0), Value(102.0), Value(78.0)}) : listed({Value(128.0), Value(68.0), Value(52.0)}))}; call(P15_63696, undefined, t146499, uint32_t(1)); });
(void)({ const Value t146500 = B14_63694; ({ const Value t146501[] = {Value((-9.0)), Value(0.0), Value(23.0), Value(4.1), wall6_63701}; invoke(t146500, NM(120), SITE(88317), t146501, uint32_t(5)); }); });
(void)({ const Value t146502 = B14_63694; ({ const Value t146503[] = {Value((-9.0)), Value(0.0), Value(23.0), Value(0.75), foot8_63700, Value(false)}; invoke(t146502, NM(120), SITE(88318), t146503, uint32_t(6)); }); });
for (Walk t146504(listed({Value((-9.0)), Value(13.1)})); t146504.next();) { Value x_63705 = t146504.now();
(void)({ const Value t146505 = B14_63694; ({ const Value t146506[] = {x_63705, Value(0.0), Value(0.9), Value(4.1), foot8_63700, Value(false)}; invoke(t146505, NM(120), SITE(88319), t146506, uint32_t(6)); }); });
}
{ double e_63706 = 0.0;
for (; (e_63706 < 18.0); (e_63706 = (e_63706 + 1.0))) {
(void)({ const Value t146508 = B14_63694; ({ const Value t146509[] = {Value(({ double t146510 = ((-8.7) + (e_63706 * 1.28)); (t146510 + (0.3 * Jmod(e_63706, 3.0))); })), Value((truthy(double(i32(e_63706) & i32(1.0))) ? 0.06 : 0.42)), Value((0.55 + (0.1 * Jmod(e_63706, 4.0)))), Value(0.28), ({ const Value t146511[] = {(truthy(north_63699) ? listed({Value(128.0), Value(70.0), Value(56.0)}) : (truthy(Jmod(e_63706, 3.0)) ? listed({Value(172.0), Value(165.0), Value(152.0)}) : listed({Value(132.0), Value(124.0), Value(112.0)})))}; call(P15_63696, undefined, t146511, uint32_t(1)); }), Value(false)}; invoke(t146508, NM(120), SITE(88320), t146509, uint32_t(6)); }); });
} }
if (less(get(B14_63694, NM(302), SITE(88321)), Value(6.0), 1)) {
(void)({ const Value t146512 = B14_63694; ({ const Value t146513[] = {({ Arr* t146514 = array(3); t146514->push(listed({listed({Value((-9.0)), Value(0.38)}), listed({Value(14.0), Value(0.4)})})); spread(t146514, ({ const Value t146515 = global(NM(122), SITE(88322)); ({ const Value t146516[] = {made(SHAPE(6), {Value(30.0)}), Value(function(w9812, "", 2, {}, 2))}; invoke(t146515, NM(123), SITE(88323), t146516, uint32_t(2)); }); })); spread(t146514, ({ const Value t146517 = listed({Value((-9.0)), Value(13.1)}); ({ const Value t146518[] = {Value(function(w9813, "", 1, {}, 2))}; invoke(t146517, NM(206), SITE(88324), t146518, uint32_t(1)); }); })); Value{t146514}; }), Value(0.6), Value(0.55)}; invoke(t146512, NM(210), SITE(88325), t146513, uint32_t(3)); }); });
}
(void)({ const Value t146519 = B14_63694; ({ const Value t146520[] = {listed({listed({Value((-10.0)), Value(3.9)}), listed({Value((-5.2)), Value(8.6)}), listed({Value(10.2), Value(8.6)}), listed({Value(15.0), Value(3.9)})}), tile2_63702}; invoke(t146519, NM(581), SITE(88326), t146520, uint32_t(2)); }); });
if (less(get(B14_63694, NM(302), SITE(88327)), Value(6.0), 1)) {
(void)({ const Value t146521 = B14_63694; ({ const Value t146522[] = {({ const Value t146523 = listed({Value(5.0), Value(6.1), Value(7.2)}); ({ const Value t146524[] = {Value(function(w9815, "", 1, {}, 2))}; invoke(t146523, NM(16), SITE(88328), t146524, uint32_t(1)); }); }), Value(0.5), Value(0.2)}; invoke(t146521, NM(210), SITE(88329), t146522, uint32_t(3)); }); });
}
(void)({ const Value t146525 = B14_63694; ({ const Value t146526[] = {Value(6.2), Value(8.0), Value(1.1), Value(1.9), ({ const Value t146527[] = {listed({Value(134.0), Value(84.0), Value(68.0)})}; call(P15_63696, undefined, t146527, uint32_t(1)); })}; invoke(t146525, NM(120), SITE(88330), t146526, uint32_t(5)); }); });
(void)({ const Value t146528 = listed({Value((-3.4)), Value(2.5), Value(8.4)}); ({ const Value t146529[] = {Value(function(w9816, "", 2, {B14_63694, dark5_63703, wall6_63701, K2_63692, P15_63696, L5_63697}, 2))}; invoke(t146528, NM(21), SITE(88331), t146529, uint32_t(1)); }); });
(void)({ const Value t146530 = T6_63695; ({ const Value t146531[] = {B14_63694}; invoke(t146530, NM(673), SITE(88332), t146531, uint32_t(1)); }); });
if (truthy(north_63699)) {
{
(void)({ const Value t146532 = B14_63694; ({ const Value t146533[] = {Value((-5.2)), Value(8.45), Value((10.4 + 5.0)), Value(0.45), dark5_63703}; invoke(t146532, NM(120), SITE(88333), t146533, uint32_t(5)); }); });
(void)({ const Value t146534 = B14_63694; ({ const Value t146535[] = {Value((-3.1)), Value(3.17), Value(3.4), Value(0.78), ({ const Value t146536[] = {listed({Value(238.0), Value(230.0), Value(208.0)})}; call(P15_63696, undefined, t146536, uint32_t(1)); })}; invoke(t146534, NM(120), SITE(88334), t146535, uint32_t(5)); }); });
}
}
(void)({ const Value t146537[] = {K2_63692, B14_63694, T6_63695, TX(550), Value((-1.4)), Value(3.3), Value(0.62), listed({Value(84.0), Value(58.0), Value(40.0)})}; call(G.word_1329, undefined, t146537, uint32_t(8)); });
return undefined;
}
// photo 44252
Value w9943(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64526 = c[0]; Value q2_64527 = c[1]; 
(void)({ const Value t148990 = K2_64526; ({ const Value t148991[] = {get(q2_64527, NM(103), SITE(90114)), get(q2_64527, NM(493), SITE(90115)), ({ Obj* t148992 = object(4); copyInto(t148992, ({ const Value t148993 = K2_64526; ({ const Value t148994[] = {get(q2_64527, NM(495), SITE(90116))}; invoke(t148993, NM(631), SITE(90117), t148994, uint32_t(1)); }); })); t148992->put(NM(84), TX(1075)); t148992->put(NM(370), Value(1.0)); t148992->put(NM(297), Value(1.0)); Value{t148992}; })}; invoke(t148990, NM(505), SITE(90118), t148991, uint32_t(3)); }); });
(void)({ const Value t148995 = K2_64526; ({ const Value t148996[] = {add(get(q2_64527, NM(103), SITE(90119)), Value(3.2)), get(q2_64527, NM(493), SITE(90120)), ({ Obj* t148997 = object(3); copyInto(t148997, ({ const Value t148998 = K2_64526; ({ const Value t148999[] = {add(get(q2_64527, NM(495), SITE(90121)), Value(1.0))}; invoke(t148998, NM(631), SITE(90122), t148999, uint32_t(1)); }); })); t148997->put(NM(361), TX(1413)); t148997->put(NM(370), Value((-1.0))); Value{t148997}; })}; invoke(t148995, NM(505), SITE(90123), t148996, uint32_t(3)); }); });
(void)({ const Value t149000 = K2_64526; ({ const Value t149001[] = {add(get(q2_64527, NM(103), SITE(90124)), Value(4.0)), get(q2_64527, NM(493), SITE(90125)), ({ const Value t149002[] = {K2_64526, add(get(q2_64527, NM(495), SITE(90126)), Value(2.0)), made(SHAPE(272), {Value((-1.0))})}; call(G.kid_1356, undefined, t149002, uint32_t(3)); })}; invoke(t149000, NM(505), SITE(90127), t149001, uint32_t(3)); }); });
(void)({ const Value t149003 = K2_64526; ({ const Value t149004[] = {made(SHAPE(520), {({ Value t149005 = listed({TX(757), TX(187), TX(1738), TX(11711)}); element(t149005, Jmod(std::fabs(num(get(q2_64527, NM(495), SITE(90128)))), 4.0)); }), Value((num(get(q2_64527, NM(103), SITE(90129))) - 5.4)), Value(1.0), Value(0.0), Value(4.6), TX(11727), Value(0.0), Value(1.0), Value(true)}), get(q2_64527, NM(493), SITE(90130)), get(get(K2_64526, NM(500), SITE(90131)), NM(42), SITE(90132))}; invoke(t149003, NM(1596), SITE(90133), t149004, uint32_t(3)); }); });
return undefined;
}
// function 44639
Value w9956(const Call& c) { (void)c;   const Value a2_64604 = c.fn->held_()[0]; const double d_64615 = num(c.fn->held_()[1]); const Value w_64605 = c.fn->held_()[2];  const Value t149288 = listOf(c[0]); Value b_64616 = element(t149288, 0.0); Value q2_64617 = element(t149288, 1.0); 
return listed({add(a2_64604, Value(((d_64615 * num(q2_64617)) * num(w_64605)))), b_64616});
}
// onionchurch 45076
Value w9983(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64888 = c[0]; Value i_64889 = c[1]; Value T6_64890 = c[2]; 
(void)({ Value t150015 = get(T6_64890, NM(477), SITE(90781)); Value t150016 = add(get(T6_64890, NM(8), SITE(90782)), Value(1.0)); double t150017 = (num(get(T6_64890, NM(302), SITE(90783))) * 1.16); f589(K2_64888, t150015, t150016, Value(t150017), made(SHAPE(1563), {get(i_64889, NM(492), SITE(90784)), Value(true), get(T6_64890, NM(559), SITE(90785)), get(T6_64890, NM(49), SITE(90786))})); });
Value P15_64891 = f477(K2_64888, T6_64890, made(SHAPE(1529), {Value(1.0)}));
(void)({ const Value t150018 = P15_64891; ({ const Value t150019[] = {Value(28.0), Value((-0.3)), Value(13.0), Value(6.0), Value(4.6), listed({Value(226.0), Value(216.0), Value(188.0)}), G.TILE_1161, Value(1.5)}; invoke(t150018, NM(282), SITE(90787), t150019, uint32_t(8)); }); });
(void)({ const Value t150020 = P15_64891; ({ const Value t150021[] = {Value(29.4), Value(1.0), Value(4.0), Value(2.0), Value(2.9), Value(2.8), Value(1.0), Value(1.4), get(i_64889, NM(492), SITE(90788))}; invoke(t150020, NM(569), SITE(90789), t150021, uint32_t(9)); }); });
(void)({ const Value t150022 = P15_64891; ({ const Value t150023[] = {Value((-7.0)), Value(0.0), Value(5.4), Value(1.6), listed({Value(198.0), Value(190.0), Value(174.0)})}; invoke(t150022, NM(476), SITE(90790), t150023, uint32_t(5)); }); });
(void)({ const Value t150024 = P15_64891; ({ const Value t150025[] = {Value((-10.0)), Value(0.0), Value(17.0), TX(225), Value(Jmod(num(get(i_64889, NM(492), SITE(90791))), 5.0))}; invoke(t150024, NM(574), SITE(90792), t150025, uint32_t(5)); }); });
(void)({ const Value t150026 = P15_64891; ({ const Value t150027[] = {Value(46.0), Value(0.0), Value(13.0), TX(225), Value(2.0)}; invoke(t150026, NM(574), SITE(90793), t150027, uint32_t(5)); }); });
return undefined;
}
// has 46267
Value w10090(const Call& c) { (void)c;     Value R6_65671 = c[0]; 
return get(R6_65671, NM(662), SITE(92121));
}
// species 46990
Value w10141(const Call& c) { (void)c;     Value r4_65842 = c[0]; 
return (less(r4_65842, Value(0.55), 0) ? listed({TX(537), Value(12.0), Value(22.0)}) : (less(r4_65842, Value(0.85), 0) ? listed({TX(225), Value(9.0), Value(17.0)}) : listed({TX(24), Value(1.5), Value(3.0)})));
}
// maytree 47487
Value w10176(const Call& c) { Globals& G = *now_; (void)c;     Value K2_66008 = c[0]; Value q2_66009 = c[1]; Value T6_66010 = c[2]; 
Value P15_66011 = f477(K2_66008, T6_66010, undefined); double h4_66012 = 17.0;
{ double e_66013 = 0.0;
for (; (e_66013 < 17.0); (e_66013 = (e_66013 + 1.0))) {
(void)({ const Value t152924 = P15_66011; ({ const Value t152925[] = {listed({listed({listed({Value(0.0), Value(((e_66013 * h4_66012) / 17.0))}), listed({Value(0.0), Value((((e_66013 + 1.0) * h4_66012) / 17.0))})})}), (truthy(double(i32(e_66013) & i32(1.0))) ? listed({Value(70.0), Value(122.0), Value(178.0)}) : listed({Value(232.0), Value(232.0), Value(226.0)})), Value(Jmax(2.0, (0.3 * num(get(T6_66010, NM(302), SITE(92562))))))}; invoke(t152924, NM(210), SITE(92563), t152925, uint32_t(3)); }); });
} }
for (Walk t152926(listed({listed({Value((h4_66012 - 1.4)), Value(0.9)}), listed({Value((h4_66012 - 3.4)), Value(1.3)})})); t152926.next();) { const Value t152927 = listOf(t152926.now()); Value b_66014 = element(t152927, 0.0); Value r4_66015 = element(t152927, 1.0);
{
(void)({ const Value t152928 = get(P15_66011, NM(186), SITE(92564)); invoke(t152928, NM(119), SITE(92565), nullptr, uint32_t(0)); });
(void)({ const Value t152929 = get(P15_66011, NM(186), SITE(92566)); ({ const Value t152930[] = {({ const Value t152931 = P15_66011; ({ const Value t152932[] = {Value(0.0)}; invoke(t152931, NM(477), SITE(92567), t152932, uint32_t(1)); }); }), ({ const Value t152933 = P15_66011; ({ const Value t152934[] = {b_66014}; invoke(t152933, NM(560), SITE(92568), t152934, uint32_t(1)); }); }), Value((num(r4_66015) * num(get(T6_66010, NM(302), SITE(92569))))), Value((0.3 * num(get(T6_66010, NM(302), SITE(92570))))), Value(0.0), Value(0.0), Value(G.TAU8_1155)}; invoke(t152929, NM(324), SITE(92571), t152930, uint32_t(7)); }); });
(void)({ Value t152938 = get(P15_66011, NM(186), SITE(92573)); ({ const Value t152937 = ({ const Value t152935 = T6_66010; ({ const Value t152936[] = {listed({Value(85.0), Value(104.0), Value(65.0)})}; invoke(t152935, NM(204), SITE(92572), t152936, uint32_t(1)); }); }); set(t152938, NM(289), t152937, SITE(92574)); t152937; }); });
(void)({ Value t152940 = get(P15_66011, NM(186), SITE(92576)); ({ const double t152939 = Jmax(1.4, (0.26 * num(get(T6_66010, NM(302), SITE(92575))))); set(t152940, NM(290), Value(t152939), SITE(92577)); t152939; }); });
(void)({ const Value t152941 = get(P15_66011, NM(186), SITE(92578)); invoke(t152941, NM(291), SITE(92579), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t152942 = P15_66011; ({ const Value t152943[] = {Value(0.0), Value((h4_66012 - 0.4)), Value(2.4), TX(537), Value(1.0)}; invoke(t152942, NM(574), SITE(92580), t152943, uint32_t(5)); }); });
{ double e_66016 = 0.0;
for (; (e_66016 < 5.0); (e_66016 = (e_66016 + 1.0))) {
for (Walk t152945(listed({Value((-1.0)), Value(1.0)})); t152945.next();) { Value d_66017 = t152945.now();
{
(void)({ const Value t152946 = P15_66011; ({ const Value t152947[] = {listed({listed({listed({Value(0.0), Value((4.6 + (e_66016 * 1.7)))}), listed({Value((num(d_66017) * 1.5)), Value((4.6 + (e_66016 * 1.7)))})})}), get(P15_66011, NM(190), SITE(92581)), Value(0.8)}; invoke(t152946, NM(210), SITE(92582), t152947, uint32_t(3)); }); });
(void)({ const Value t152948 = P15_66011; ({ const Value t152949[] = {Value((less(d_66017, Value(0.0), 0) ? (-1.6) : 0.75)), Value((4.7 + (e_66016 * 1.7))), Value(0.85), Value(0.9), ({ Value t152951 = listed({listed({Value(196.0), Value(60.0), Value(50.0)}), listed({Value(214.0), Value(176.0), Value(74.0)}), listed({Value(90.0), Value(128.0), Value(90.0)}), listed({Value(150.0), Value(110.0), Value(76.0)})}); element(t152951, Jmod(({ double t152950 = (e_66016 * 2.0); (t152950 + (less(d_66017, Value(0.0), 1) ? 1.0 : 0.0)); }), 4.0)); })}; invoke(t152948, NM(476), SITE(92583), t152949, uint32_t(5)); }); });
}
}
} }
return undefined;
}
// fleamarket 47748
Value w10197(const Call& c) { Globals& G = *now_; (void)c;     Value K2_66159 = c[0]; Value q2_66160 = c[1]; Value T6_66161 = c[2]; 
Value P15_66162 = f477(K2_66159, T6_66161, undefined);
{ double e_66163 = 0.0;
for (; (e_66163 < 4.0); (e_66163 = (e_66163 + 1.0))) {
{
double a2_66164 = ((e_66163 - 1.5) * 4.0);
(void)({ const Value t153326[] = {P15_66162, Value((a2_66164 - 1.4)), Value(2.8)}; call(G.table_1449, undefined, t153326, uint32_t(3)); });
{ double u_66165 = 0.0;
for (; (u_66165 < 6.0); (u_66165 = (u_66165 + 1.0))) {
(void)({ const Value t153328 = P15_66162; ({ const Value t153329[] = {Value(((a2_66164 - 1.3) + (u_66165 * 0.45))), Value(0.8), Value(0.3), Value((0.2 + (0.4 * num(({ const Value t153330[] = {get(q2_66160, NM(495), SITE(92808)), Value(e_66163), Value(u_66165)}; call(G.hash_268, undefined, t153330, uint32_t(3)); }))))), ({ Value t153332 = listed({listed({Value(196.0), Value(160.0), Value(90.0)}), listed({Value(90.0), Value(120.0), Value(150.0)}), listed({Value(170.0), Value(70.0), Value(60.0)}), listed({Value(200.0), Value(200.0), Value(190.0)}), listed({Value(90.0), Value(80.0), Value(70.0)})}); element(t153332, double(i32((num(({ const Value t153331[] = {get(q2_66160, NM(495), SITE(92809)), Value(u_66165), Value(e_66163)}; call(G.hash_268, undefined, t153331, uint32_t(3)); })) * 5.0)) | i32(0.0))); }), Value(false)}; invoke(t153328, NM(476), SITE(92810), t153329, uint32_t(6)); }); });
} }
if (truthy(double(i32(e_66163) & i32(1.0)))) {
(void)({ const Value t153333[] = {P15_66162, Value(a2_66164), Value(2.6), Value(1.5), ({ Value t153334 = listed({listed({Value(120.0), Value(140.0), Value(90.0)}), listed({Value(196.0), Value(80.0), Value(60.0)})}); element(t153334, double(i32(e_66163) >> (u32(1.0) & 31))); })}; call(G.umbrella_1448, undefined, t153333, uint32_t(5)); });
}
(void)({ const Value t153335 = P15_66162; ({ const Value t153336[] = {listed({listed({listed({Value((a2_66164 + 1.8)), Value(0.0)}), listed({Value((a2_66164 + 1.8)), Value(1.7)}), listed({Value((a2_66164 + 3.0)), Value(1.7)}), listed({Value((a2_66164 + 3.0)), Value(0.0)})})}), get(P15_66162, NM(190), SITE(92811)), Value(0.9)}; invoke(t153335, NM(210), SITE(92812), t153336, uint32_t(3)); }); });
{ double u_66166 = 0.0;
for (; (u_66166 < 4.0); (u_66166 = (u_66166 + 1.0))) {
(void)({ const Value t153338 = P15_66162; ({ const Value t153339[] = {Value(((a2_66164 + 1.9) + (u_66166 * 0.28))), Value(0.7), Value(0.24), Value(0.95), ({ Value t153340 = listed({listed({Value(150.0), Value(60.0), Value(70.0)}), listed({Value(60.0), Value(84.0), Value(120.0)}), listed({Value(190.0), Value(170.0), Value(120.0)}), listed({Value(70.0), Value(100.0), Value(80.0)})}); element(t153340, u_66166); }), Value(false)}; invoke(t153338, NM(476), SITE(92813), t153339, uint32_t(6)); }); });
} }
}
} }
if (truthy(({ const Value t153341[] = {K2_66159}; call(G.out_1443, undefined, t153341, uint32_t(1)); }))) {
{ double e_66167 = 0.0;
for (; (e_66167 < 7.0); (e_66167 = (e_66167 + 1.0))) {
(void)({ const Value t153343[] = {K2_66159, q2_66160, Value(((-7.0) + (e_66167 * 2.3))), made(SHAPE(276), {Value((truthy(double(i32(e_66167) & i32(1.0))) ? 1.0 : (-1.0))), ((e_66167 == 3.0) ? TX(511) : ({ 0.0; undefined; }))}), Value(e_66167)}; call(G.one5_1445, undefined, t153343, uint32_t(5)); });
} }
}
return undefined;
}
// function 48093
Value w10232(const Call& c) { (void)c;   const Value h4_66368 = c.fn->held_()[0];  Value s2_66369 = c[0]; 
Value m3_66370 = listed({listed({listed({Value((-0.018)), Value(0.0)}), listed({Value((-0.01)), Value(0.8)}), listed({Value(0.01), Value(0.8)}), listed({Value(0.018), Value(0.0)})})}); double n3_66371 = (4.0 + double(i32((num(({ const Value t153950[] = {s2_66369, Value(1.0)}; call(h4_66368, undefined, t153950, uint32_t(2)); })) * 3.0)) | i32(0.0)));
{ double i_66372 = 0.0;
for (; (i_66372 < n3_66371); (i_66372 = (i_66372 + 1.0))) {
{
double y_66373 = (0.56 + ((0.38 * i_66372) / (n3_66371 - 1.0))); double w_66374 = ({ double t153953 = (0.25 - ((0.15 * i_66372) / n3_66371)); (t153953 * (0.75 + (0.5 * num(({ const Value t153952[] = {s2_66369, Value(i_66372), Value(2.0)}; call(h4_66368, undefined, t153952, uint32_t(3)); }))))); }); double x_66375 = ({ double t153955 = ((num(({ const Value t153954[] = {s2_66369, Value(i_66372), Value(3.0)}; call(h4_66368, undefined, t153954, uint32_t(3)); })) - 0.5) * 0.2); (t153955 * (1.0 - (i_66372 / n3_66371))); }); Value l_66376 = Value(array());
{ double e_66377 = 0.0;
for (; (e_66377 < 14.0); (e_66377 = (e_66377 + 1.0))) {
{
double a2_66378 = (((e_66377 / 14.0) * M_PI) * 2.0); double r4_66379 = (0.82 + (0.3 * num(({ const Value t153957[] = {s2_66369, Value(({ double t153958 = (i_66372 * 20.0); (t153958 + e_66377); }))}; call(h4_66368, undefined, t153957, uint32_t(2)); }))));
(void)({ const Value t153959 = l_66376; ({ const Value t153960[] = {listed({Value((x_66375 + ((std::cos(a2_66378) * w_66374) * r4_66379))), Value((y_66373 + (((std::sin(a2_66378) * 0.09) * r4_66379) * ((std::sin(a2_66378) < 0.0) ? 0.55 : 1.0))))})}; invoke(t153959, NM(2), SITE(93184), t153960, uint32_t(1)); }); });
}
} }
(void)({ const Value t153961 = m3_66370; ({ const Value t153962[] = {l_66376}; invoke(t153961, NM(2), SITE(93185), t153962, uint32_t(1)); }); });
}
} }
return ({ const Value t153963 = global(NM(50), SITE(93186)); ({ const Value t153964[] = {listed({listed({Value(0.0), Value(0.0)})}), made(SHAPE(3), {m3_66370})}; invoke(t153963, NM(55), SITE(93187), t153964, uint32_t(2)); }); });
}
// species 48136
Value w10233(const Call& c) { (void)c;     Value r4_66380 = c[0]; 
return (less(r4_66380, Value(0.62), 0) ? listed({TX(225), Value(9.0), Value(16.0)}) : (less(r4_66380, Value(0.78), 0) ? listed({TX(1979), Value(16.0), Value(25.0)}) : listed({TX(24), Value(1.5), Value(4.0)})));
}
// outlook 49298
Value w10262(const Call& c) { Globals& G = *now_; (void)c;     Value w_66427 = c[0]; Value X_66428 = c[1]; Value side8_66429 = c[2]; 
double q2_66430 = (num(X_66428) / 40.0); double i_66431 = std::floor(q2_66430); double u_66432 = (q2_66430 - i_66431);
return ({ const Value t153998[] = {Value(({ Value t153999 = f832(w_66427, ((i_66431 - 1.0) * 40.0), side8_66429); Value t154000 = f832(w_66427, (i_66431 * 40.0), side8_66429); Jmax(Jmax(num(t153999), num(t154000)), num(f832(w_66427, ((i_66431 + 1.0) * 40.0), side8_66429))); })), Value(({ Value t154001 = f832(w_66427, (i_66431 * 40.0), side8_66429); Value t154002 = f832(w_66427, ((i_66431 + 1.0) * 40.0), side8_66429); Jmax(Jmax(num(t154001), num(t154002)), num(f832(w_66427, ((i_66431 + 2.0) * 40.0), side8_66429))); })), Value(u_66432)}; call(G.mix3_265, undefined, t153998, uint32_t(3)); });
}
// lushOf 49375
Value w10267(const Call& c) { Globals& G = *now_; (void)c;     Value id_66449 = c[0]; Value doy_66450 = c[1]; Value el2_66451 = c[2]; Value here3_66452 = c[3]; Value t154013 = c[4]; if (t154013.undef()) t154013 = Value(0.0); Value up6_66453 = t154013; 
if ((!truthy(element(G.LANDS_1503, id_66449)) || less(el2_66451, Value(0.08), 0))) {
return G.NONE2_1507;
}
Value d_66454 = (less(doy_66450, Value(170.0), 0) ? Value((num(doy_66450) - (28.0 * num(({ const Value t154014[] = {up6_66453, Value(800.0), Value(1900.0)}; call(G.ease_267, undefined, t154014, uint32_t(3)); }))))) : doy_66450);
double i_66455 = 0.0;
while ((({ double t154015 = i_66455; (t154015 < (num(lengthOf(G.YEAR_1504, SITE(93221))) - 1.0)); }) && less(d_66454, element(({ Value t154016 = G.YEAR_1504; element(t154016, (i_66455 + 1.0)); }), 0.0), 3))) {
(i_66455 = (i_66455 + 1.0));
}
Value a2_66456 = ({ Value t154017 = G.YEAR_1504; element(t154017, i_66455); }); Value b_66457 = ({ Value t154019 = G.YEAR_1504; element(t154019, ({ double t154018 = (i_66455 + 1.0); Jmin(t154018, (num(lengthOf(G.YEAR_1504, SITE(93222))) - 1.0)); })); }); double t_66458 = ((less(d_66454, element(a2_66456, 0.0), 0) || equal(a2_66456, b_66457)) ? 0.0 : ({ double t154021 = (num(d_66454) - num(element(a2_66456, 0.0))); (t154021 / ({ Value t154020 = element(b_66457, 0.0); (num(t154020) - num(element(a2_66456, 0.0))); })); }));
Value wet7_66459 = ({ const Value t154022[] = {({ const Value t154023 = get(here3_66452, NM(489), SITE(93223)); truthy(t154023) ? t154023 : Value(0.0); }), Value(0.0), Value(0.25)}; call(G.ease_267, undefined, t154022, uint32_t(3)); }); double sun_66460 = ({ double t154028 = ({ Value t154027 = ({ const Value t154024[] = {el2_66451, Value(0.15), Value(0.7)}; call(G.ease_267, undefined, t154024, uint32_t(3)); }); (num(t154027) * (1.0 - num(({ const Value t154025[] = {({ const Value t154026 = get(here3_66452, NM(533), SITE(93224)); truthy(t154026) ? t154026 : Value(0.0); }), Value(0.35), Value(0.85)}; call(G.ease_267, undefined, t154025, uint32_t(3)); })))); }); (t154028 * (1.0 - num(wet7_66459))); }); double grey2_66461 = ({ double t154033 = ({ double t154031 = ((1.0 - sun_66460) * num(({ const Value t154029[] = {el2_66451, Value(0.1), Value(0.45)}; call(G.ease_267, undefined, t154029, uint32_t(3)); }))); (t154031 * num(({ const Value t154030[] = {d_66454, Value(80.0), Value(120.0)}; call(G.ease_267, undefined, t154030, uint32_t(3)); }))); }); (t154033 * (1.0 - num(({ const Value t154032[] = {d_66454, Value(230.0), Value(310.0)}; call(G.ease_267, undefined, t154032, uint32_t(3)); })))); });
return ({ const Value t154034 = listed({Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t154035[] = {Value(function(w10268, "", 1, {Value(sun_66460), a2_66456, b_66457, Value(t_66458), Value(grey2_66461), wet7_66459}, 2))}; invoke(t154034, NM(16), SITE(93225), t154035, uint32_t(1)); }); });
}
// function 50831
Value w10375(const Call& c) { (void)c;     Value q2_66788 = c[0]; 
(void)({ const double t154740 = 0.9; set(q2_66788, NM(66), Value(t154740), SITE(93741)); t154740; });
return undefined;
}
// taken 51286
Value w10395(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_66838 = c[0]; 
return Value((!!truthy(({ Value t154843; t154843 = ({ const Value t154844 = get(self, NM(2202), SITE(93852)); if (t154844.none()) goto L154842; get(t154844, NM(117), SITE(93853)); }); L154842: t154843; })) && (std::fabs((num(s2_66838) - num(get(get(self, NM(2202), SITE(93854)), NM(103), SITE(93855))))) < 48.0)));
}
// reach9 51613
double f10434(Value o_67044, Value T6_67037) { 
return std::fabs(({ Value t155450 = get(o_67044, NM(103), SITE(94458)); (num(t155450) - num(get(T6_67037, NM(103), SITE(94459)))); }));
}
// y 52875
Value w10554(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value out10_67702 = c[0]; Value t156960 = c[1]; if (t156960.undef()) t156960 = get(get(self, NM(790), SITE(96013)), NM(732), SITE(96014)); Value q2_67703 = t156960; 
return Value(({ Value t156962 = ({ const Value t156961[] = {q2_67703, out10_67702}; call(G.oursAt_297, undefined, t156961, uint32_t(2)); }); (num(t156962) / G.LANE_288); }));
}
// constructor 54190
Value w10646(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_68291 = c[0]; 
(void)({ const Value t158803 = w_68291; set(self, NM(4), t158803, SITE(97957)); t158803; });
(void)({ const Value t158804 = f879(get(w_68291, NM(104), SITE(97958))); set(self, NM(790), t158804, SITE(97959)); t158804; });
(void)({ const Value t158806 = ({ const Value t158805[] = {w_68291}; construct(G.Way_1639, t158805, uint32_t(1)); }); set(self, NM(474), t158806, SITE(97960)); t158806; });
(void)({ const Value t158807 = Value(array()); set(self, NM(117), t158807, SITE(97961)); t158807; });
(void)({ const Value t158808 = Value(array()); set(self, NM(1135), t158808, SITE(97962)); t158808; });
(void)({ const Value t158809 = null; set(self, NM(502), t158809, SITE(97963)); t158809; });
(void)({ const double t158810 = 0.0; set(self, NM(103), Value(t158810), SITE(97964)); t158810; });
(void)({ const double t158811 = 0.0; set(self, NM(296), Value(t158811), SITE(97965)); t158811; });
(void)({ const double t158812 = 0.0; set(self, NM(143), Value(t158812), SITE(97966)); t158812; });
(void)({ const double t158813 = 0.0; set(self, NM(792), Value(t158813), SITE(97967)); t158813; });
(void)({ const double t158814 = 99.0; set(self, NM(1314), Value(t158814), SITE(97968)); t158814; });
(void)({ const double t158815 = 0.0; set(self, NM(126), Value(t158815), SITE(97969)); t158815; });
(void)({ const Value t158816 = Value(array()); set(self, NM(1449), t158816, SITE(97970)); t158816; });
(void)({ const Value t158817 = Value(array()); set(self, NM(450), t158817, SITE(97971)); t158817; });
(void)({ const double t158818 = 0.0; set(self, NM(429), Value(t158818), SITE(97972)); t158818; });
(void)({ const double t158819 = 4.6; set(self, NM(85), Value(t158819), SITE(97973)); t158819; });
(void)({ const bool t158821 = ({ const bool t158820 = false; set(self, NM(2360), Value(t158820), SITE(97974)); t158820; }); set(self, NM(393), Value(t158821), SITE(97975)); t158821; });
(void)({ const double t158822 = 0.0; set(self, NM(1930), Value(t158822), SITE(97976)); t158822; });
(void)({ const Value t158823 = null; set(self, NM(1634), t158823, SITE(97977)); t158823; });
(void)({ const double t158824 = 0.0; set(self, NM(227), Value(t158824), SITE(97978)); t158824; });
(void)({ const double t158825 = 0.0; set(self, NM(2024), Value(t158825), SITE(97979)); t158825; });
(void)({ const bool t158826 = false; set(self, NM(12), Value(t158826), SITE(97980)); t158826; });
(void)({ const double t158827 = 260.0; set(self, NM(57), Value(t158827), SITE(97981)); t158827; });
(void)({ const double t158828 = 0.0; set(self, NM(224), Value(t158828), SITE(97982)); t158828; });
(void)({ const Value t158829 = Value(array()); set(self, NM(2985), t158829, SITE(97983)); t158829; });
(void)({ const Value t158831 = ({ const Value t158830[] = {self}; construct(G.Honking_1625, t158830, uint32_t(1)); }); set(self, NM(1446), t158831, SITE(97984)); t158831; });
(void)({ const Value t158833 = ({ const Value t158832[] = {self}; construct(G.Fast_1675, t158832, uint32_t(1)); }); set(self, NM(845), t158833, SITE(97985)); t158833; });
(void)({ const Value t158835 = ({ const Value t158834[] = {self}; construct(G.Close_1681, t158834, uint32_t(1)); }); set(self, NM(1049), t158835, SITE(97986)); t158835; });
(void)({ const Value t158837 = ({ const Value t158836[] = {self}; construct(G.Known_1686, t158836, uint32_t(1)); }); set(self, NM(817), t158837, SITE(97987)); t158837; });
(void)({ const Value t158839 = ({ const Value t158838[] = {self}; construct(G.Lights_1682, t158838, uint32_t(1)); }); set(self, NM(98), t158839, SITE(97988)); t158839; });
(void)({ const Value t158840 = G.nearOf_298; set(self, NM(2991), t158840, SITE(97989)); t158840; });
(void)({ const Value t158841 = G.farOf_299; set(self, NM(2992), t158841, SITE(97990)); t158841; });
(void)({ const double t158842 = 0.0; set(self, NM(1583), Value(t158842), SITE(97991)); t158842; });
(void)({ const double t158843 = 0.0; set(self, NM(3012), Value(t158843), SITE(97992)); t158843; });
(void)({ const bool t158844 = false; set(self, NM(1891), Value(t158844), SITE(97993)); t158844; });
(void)({ const Value t158845 = Value(function(w10647, "", 0, {self}, 2)); set(self, NM(374), t158845, SITE(97994)); t158845; });
(void)({ const Value t158847 = ({ const Value t158846[] = {self}; construct(G.Hand_1714, t158846, uint32_t(1)); }); set(self, NM(1512), t158847, SITE(97995)); t158847; });
(void)({ const Value t158849 = ({ const Value t158848[] = {self}; construct(G.Solid_1699, t158848, uint32_t(1)); }); set(self, NM(1185), t158849, SITE(97996)); t158849; });
(void)({ const Value t158851 = ({ const Value t158850[] = {self}; construct(G.Round_1722, t158850, uint32_t(1)); }); set(self, NM(15), t158851, SITE(97997)); t158851; });
(void)({ const Value t158853 = ({ const Value t158852[] = {self}; construct(G.Past_1730, t158852, uint32_t(1)); }); set(self, NM(3015), t158853, SITE(97998)); t158853; });
(void)({ const double t158854 = 0.0; set(self, NM(3036), Value(t158854), SITE(97999)); t158854; });
(void)({ const Value t158855 = Value(array()); set(self, NM(668), t158855, SITE(98000)); t158855; });
(void)({ const Value t158856 = made(SHAPE(1662), {null, Value((-99.0)), Value(1.0)}); set(self, NM(280), t158856, SITE(98001)); t158856; });
(void)({ const Value t158857 = listed({Value((-G.FAR2_1758)), Value((-G.FAR2_1758))}); set(self, NM(1558), t158857, SITE(98002)); t158857; });
return self;
}
// beasts 54798
Value w10706(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value r4_68569 = null;
for (Walk t159732(get(self, NM(2985), SITE(99051))); t159732.next();) { Value h4_68570 = t159732.now();
if (truthy(({ const Value t159734 = ({ const Value t159733 = get(h4_68570, NM(491), SITE(99052)); !truthy(t159733) ? t159733 : Value(!truthy(get(h4_68570, NM(189), SITE(99053)))); }); !truthy(t159734) ? t159734 : get(h4_68570, NM(1219), SITE(99054)); }))) {
{
double d_68571 = (({ double t159737 = ({ double t159736 = ({ Value t159735 = get(h4_68570, NM(103), SITE(99055)); (num(t159735) - num(get(h4_68570, NM(295), SITE(99056)))); }); (t159736 - num(get(self, NM(103), SITE(99057)))); }); (t159737 - (num(get(self, NM(85), SITE(99058))) / 2.0)); }) - 4.0);
if ((((d_68571 > (-3.0)) && (d_68571 < 520.0)) && (!truthy(r4_68569) || less(Value(d_68571), get(r4_68569, NM(550), SITE(99059)), 0)))) {
(void)(r4_68569 = made(SHAPE(1668), {Value(Jmax(d_68571, 0.5)), Value(0.0), Value(true)}));
}
}
}
}
return r4_68569;
}
// put7 56128
Value f10772(Value x02_68974, Value x12_68975, Value o0_68976, Value o1_68977, Value f3_68978, Value more8_68979, Value a2_68969, Value b_68970, Value out10_68971) { Globals& G = *now_; 
Value p_68980 = ({ const Value t161157[] = {a2_68969, x02_68974}; call(G.max2_1823, undefined, t161157, uint32_t(2)); }); Value q2_68981 = ({ const Value t161158[] = {b_68970, x12_68975}; call(G.min2_1822, undefined, t161158, uint32_t(2)); });
if (((num(q2_68981) - num(p_68980)) > 0.5)) {
(void)({ const Value t161159 = out10_68971; ({ const Value t161160[] = {({ Obj* t161161 = object(6); t161161->put(NM(60), p_68980); t161161->put(NM(129), q2_68981); t161161->put(NM(1085), o0_68976); t161161->put(NM(1086), o1_68977); t161161->put(NM(116), f3_68978); copyInto(t161161, more8_68979); Value{t161161}; })}; invoke(t161159, NM(2), SITE(100738), t161160, uint32_t(1)); }); });
}
return undefined;
}
// function 56491
Value w10848(const Call& c) { (void)c;   const Value G22_69406 = c.fn->held_()[0];  Value v_69410 = c[0]; Value i_69411 = c[1]; 
return Value(({ double t161899 = (num(v_69410) * 0.45); (t161899 + (num(element(G22_69406, i_69411)) * 0.55)); }));
}
// stand 56546
Value w10864(const Call& c) { Globals& G = *now_; (void)c;     Value t_69462 = c[0]; 
return made(SHAPE(1692), {Value((0.02 * num(({ const Value t161979[] = {Value((num(t_69462) * 0.7))}; call(G.sin3_1842, undefined, t161979, uint32_t(1)); })))), G.D4_1855, G.E_1856});
}
// phone 56555
Value w10869(const Call& c) { Globals& G = *now_; (void)c;     Value t_69468 = c[0]; 
return made(SHAPE(1697), {listed({Value(0.25), Value(((-0.14) + (0.01 * num(({ const Value t161993[] = {Value((num(t_69468) * 7.0))}; call(G.sin3_1842, undefined, t161993, uint32_t(1)); })))))}), listed({Value(0.22), Value((-0.18))}), Value(0.4)});
}
// stretch 56588
Value w10884(const Call& c) { Globals& G = *now_; (void)c;     Value t_69490 = c[0]; 
double a2_69491 = ({ Value t162038 = ({ const Value t162036[] = {t_69490, Value(0.1), Value(0.9)}; call(G.ease3_1852, undefined, t162036, uint32_t(3)); }); (num(t162038) * (1.0 - num(({ const Value t162037[] = {t_69490, Value(2.6), Value(3.4)}; call(G.ease3_1852, undefined, t162037, uint32_t(3)); })))); });
return made(SHAPE(1699), {Value(((-0.12) * a2_69491)), ({ const Value t162039[] = {G.D4_1855, listed({Value(0.1), Value(0.54)}), Value(a2_69491)}; call(G.mid2_1854, undefined, t162039, uint32_t(3)); }), ({ const Value t162040[] = {G.E_1856, listed({Value((-0.08)), Value(0.54)}), Value(a2_69491)}; call(G.mid2_1854, undefined, t162040, uint32_t(3)); }), Value(((-0.25) * a2_69491)), Value((0.03 * a2_69491))});
}
// bow 56705
Value w10952(const Call& c) { Globals& G = *now_; (void)c;     Value t_69568 = c[0]; 
return made(SHAPE(1708), {listed({Value(0.05), Value((-0.5))}), listed({Value(0.02), Value((-0.5))}), Value((0.6 * num(({ const Value t162167[] = {t_69568, Value(3.4), Value(0.7), Value(0.1)}; call(G.tog_1853, undefined, t162167, uint32_t(4)); })))), Value((0.2 * num(({ const Value t162168[] = {t_69568, Value(3.4), Value(0.7), Value(0.1)}; call(G.tog_1853, undefined, t162168, uint32_t(4)); }))))});
}
// P5 57722
Value w10999(const Call& c) { Globals& G = *now_; (void)c;     Value s2_69655 = c[0]; 
return (G.DOM3_1874 ? ({ const Value t162312[] = {s2_69655}; construct(global(NM(274), SITE(101059)), t162312, uint32_t(1)); }) : s2_69655);
}
// bend 57834
Value w11002(const Call& c) { Globals& G = *now_; (void)c;     Value ax2_69673 = c[0]; Value ay2_69674 = c[1]; Value bx4_69675 = c[2]; Value by3_69676 = c[3]; Value la_69677 = c[4]; Value lb_69678 = c[5]; Value sg_69679 = c[6]; 
double dx_69680 = (num(bx4_69675) - num(ax2_69673)); double dy_69681 = (num(by3_69676) - num(ay2_69674)); Value d_69682 = ({ const Value t162363 = ({ const Value t162362[] = {Value(dx_69680), Value(dy_69681)}; call(G.hypot3_1871, undefined, t162362, uint32_t(2)); }); truthy(t162363) ? t162363 : Value(0.000001); });
double m3_69683 = (num(add(la_69677, lb_69678)) * 0.9995);
if (less(d_69682, Value(m3_69683), 1)) {
(void)(d_69682 = Value(m3_69683));
}
Value a2_69684 = ({ const Value t162364[] = {Value(({ double t162368 = ({ double t162367 = ({ double t162365 = (num(la_69677) * num(la_69677)); (t162365 - (num(lb_69678) * num(lb_69678))); }); (t162367 + ({ Value t162366 = d_69682; (num(t162366) * num(d_69682)); })); }); (t162368 / (2.0 * num(d_69682))); })), Value((-num(la_69677))), la_69677}; call(G.clamp4_264, undefined, t162364, uint32_t(3)); }); Value h4_69685 = ({ const Value t162369[] = {({ const Value t162370[] = {Value(0.0), Value(({ double t162371 = (num(la_69677) * num(la_69677)); (t162371 - (num(a2_69684) * num(a2_69684))); }))}; call(G.max4_1867, undefined, t162370, uint32_t(2)); })}; call(G.sqrt3_1869, undefined, t162369, uint32_t(1)); }); Value l_69686 = ({ const Value t162373 = ({ const Value t162372[] = {Value(dx_69680), Value(dy_69681)}; call(G.hypot3_1871, undefined, t162372, uint32_t(2)); }); truthy(t162373) ? t162373 : Value(0.000001); });
(void)(dx_69680 = (dx_69680 / num(l_69686)));
(void)(dy_69681 = (dy_69681 / num(l_69686)));
return listed({Value(({ Value t162374 = add(ax2_69673, Value((dx_69680 * num(a2_69684)))); (num(t162374) - ((dy_69681 * num(h4_69685)) * num(sg_69679))); })), ({ Value t162375 = add(ay2_69674, Value((dy_69681 * num(a2_69684)))); add(t162375, Value(((dx_69680 * num(h4_69685)) * num(sg_69679)))); })});
}
// between2 59591
Value w11019(const Call& c) { (void)c;     Value a2_69771 = c[0]; Value b_69772 = c[1]; Value k_69773 = c[2]; 
return (less(k_69773, Value(0.0), 2) ? a2_69771 : (less(k_69773, Value(1.0), 3) ? b_69772 : ({ const Value t162489 = a2_69771; ({ const Value t162490[] = {Value(function(w11020, "", 2, {b_69772, k_69773}, 2))}; invoke(t162489, NM(16), SITE(101140), t162490, uint32_t(1)); }); })));
}
// furry 59592
Value w11021(const Call& c) { Globals& G = *now_; (void)c;     Value l_69776 = c[0]; Value i_69777 = c[1]; Value j_69778 = c[2]; Value len3_69779 = c[3]; Value gap3_69780 = c[4]; 
Value s2_69781 = Value(array());
{ double n3_69782 = 0.0;
for (; ({ double t162494 = n3_69782; less(Value(t162494), lengthOf(l_69776, SITE(101141)), 0); }); (n3_69782 = (n3_69782 + 1.0))) {
{
Value a2_69783 = element(l_69776, n3_69782); Value b_69784 = element(l_69776, ({ double t162495 = (n3_69782 + 1.0); Jmod(t162495, num(lengthOf(l_69776, SITE(101142)))); }));
if ((less(Value(n3_69782), i_69777, 0) || less(Value(n3_69782), j_69778, 3))) {
{
(void)({ const Value t162496 = s2_69781; ({ const Value t162497[] = {glue({TX(473), element(a2_69783, 0.0), TX(67), element(a2_69783, 1.0)})}; invoke(t162496, NM(2), SITE(101143), t162497, uint32_t(1)); }); });
continue;
}
}
double d_69785 = ({ double t162500 = ({ Value t162498 = element(b_69784, 0.0); (num(t162498) - num(element(a2_69783, 0.0))); }); Jhypot(t162500, ({ Value t162499 = element(b_69784, 1.0); (num(t162499) - num(element(a2_69783, 1.0))); })); }); Value k_69786 = ({ const Value t162501[] = {Value(1.0), Value(Jround((d_69785 / num(gap3_69780))))}; call(G.max5_1918, undefined, t162501, uint32_t(2)); }); double u_69787 = (({ Value t162502 = element(b_69784, 0.0); (num(t162502) - num(element(a2_69783, 0.0))); }) / d_69785); double v_69788 = (({ Value t162503 = element(b_69784, 1.0); (num(t162503) - num(element(a2_69783, 1.0))); }) / d_69785);
{ double e_69789 = 0.0;
for (; less(Value(e_69789), k_69786, 0); (e_69789 = (e_69789 + 1.0))) {
{
Value x_69790 = ({ const Value t162505[] = {element(a2_69783, 0.0), element(b_69784, 0.0), Value((e_69789 / num(k_69786)))}; call(G.mix3_265, undefined, t162505, uint32_t(3)); }); Value y_69791 = ({ const Value t162506[] = {element(a2_69783, 1.0), element(b_69784, 1.0), Value((e_69789 / num(k_69786)))}; call(G.mix3_265, undefined, t162506, uint32_t(3)); }); double h4_69792 = (num(len3_69779) * (0.7 + (0.6 * num(({ const Value t162507[] = {Value(n3_69782), Value(e_69789), Value(5.0)}; call(G.hash_268, undefined, t162507, uint32_t(3)); }))))); double r4_69793 = (d_69785 / num(k_69786));
(void)({ const Value t162508 = s2_69781; ({ const Value t162509[] = {glue({TX(473), ({ const Value t162510 = x_69790; ({ const Value t162511[] = {Value(4.0)}; invoke(t162510, NM(437), SITE(101144), t162511, uint32_t(1)); }); }), TX(67), ({ const Value t162512 = y_69791; ({ const Value t162513[] = {Value(4.0)}; invoke(t162512, NM(437), SITE(101145), t162513, uint32_t(1)); }); }), TX(393), ({ const Value t162514 = Value((num(add(x_69790, Value(((u_69787 * r4_69793) * 0.5)))) - ((v_69788 * h4_69792) * 0.6))); ({ const Value t162515[] = {Value(4.0)}; invoke(t162514, NM(437), SITE(101146), t162515, uint32_t(1)); }); }), TX(67), ({ const Value t162516 = add(add(y_69791, Value(((v_69788 * r4_69793) * 0.5))), Value(((u_69787 * h4_69792) * 0.6))); ({ const Value t162517[] = {Value(4.0)}; invoke(t162516, NM(437), SITE(101147), t162517, uint32_t(1)); }); }), TX(67), ({ const Value t162518 = Value((num(add(x_69790, Value(((u_69787 * r4_69793) * 1.15)))) - (v_69788 * h4_69792))); ({ const Value t162519[] = {Value(4.0)}; invoke(t162518, NM(437), SITE(101148), t162519, uint32_t(1)); }); }), TX(67), ({ const Value t162520 = add(add(y_69791, Value(((v_69788 * r4_69793) * 1.15))), Value((u_69787 * h4_69792))); ({ const Value t162521[] = {Value(4.0)}; invoke(t162520, NM(437), SITE(101149), t162521, uint32_t(1)); }); })})}; invoke(t162508, NM(2), SITE(101150), t162509, uint32_t(1)); }); });
}
} }
}
} }
return add(add(TX(89), ({ const Value t162524 = ({ const Value t162522 = s2_69781; ({ const Value t162523[] = {TX(2)}; invoke(t162522, NM(17), SITE(101151), t162523, uint32_t(1)); }); }); ({ const Value t162525[] = {Value(1.0)}; invoke(t162524, NM(74), SITE(101152), t162525, uint32_t(1)); }); })), TX(4007));
}
// macaqueWalk 60363
Value w11033(const Call& c) { Globals& G = *now_; (void)c;     Value c2_69839 = c[0]; Value x_69840 = c[1]; Value y_69841 = c[2]; Value m3_69842 = c[3]; Value o_69843 = c[4]; 
return f1121(c2_69839, x_69840, y_69841, m3_69842, o_69843, get(G.KINDS4_1934, NM(3112), SITE(101193)), 1.0);
}
// function 60888
Value w11070(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value n3_69970 = c.fn->held_()[0]; const Value side8_69971 = c.fn->held_()[1];   
if (truthy(get(get(self, NM(4), SITE(101377)), NM(482), SITE(101378)))) {
return Value(array());
}
double m3_69972 = ({ double t162849 = G.CELL7_1971; (t162849 / G.STEP4_1972); }); double N8_69973 = (m3_69972 + (2.0 * G.PAD_1973));
Value v_69975 = ({ const Value t162850 = global(NM(122), SITE(101379)); ({ const Value t162851[] = {made(SHAPE(6), {Value(N8_69973)}), Value(function(w11072, "", 2, {side8_69971, n3_69970, Value(m3_69972), self}, 2))}; invoke(t162850, NM(123), SITE(101380), t162851, uint32_t(2)); }); });

(void)(v_69975 = ({ Value t162853 = ({ Value t162852 = v_69975; f11073(t162852, G.HOLE_1974, true); }); f11073(t162853, G.HOLE_1974, false); }));
(void)(v_69975 = ({ Value t162855 = ({ Value t162854 = v_69975; f11073(t162854, G.LONG3_1975, false); }); f11073(t162855, G.LONG3_1975, true); }));
Value cut3_69977 = ({ const Value t162856 = v_69975; ({ const Value t162857[] = {Value(function(w11075, "", 2, {side8_69971, n3_69970, Value(m3_69972), self}, 2))}; invoke(t162856, NM(16), SITE(101381), t162857, uint32_t(1)); }); });
return ({ const Value t162858 = cut3_69977; ({ const Value t162859[] = {Value(G.PAD_1973), Value((N8_69973 - G.PAD_1973))}; invoke(t162858, NM(74), SITE(101382), t162859, uint32_t(2)); }); });
}
// function 61292
Value w11137(const Call& c) { (void)c;   const Value home2_70208 = c.fn->held_()[0];  Value q5_70234 = c[0]; 
return Value(!equal(q5_70234, home2_70208));
}
// glow 62595
Value w11229(const Call& c) { (void)c;   const Value css12_70638 = c.fn->held_()[0]; const Value L5_70640 = c.fn->held_()[1];  Value t164752 = c[0]; if (t164752.undef()) t164752 = Value(1.0); Value al_70644 = t164752; 
return ({ const Value t164753[] = {listed({Value(255.0), Value(196.0), Value(122.0)}), Value(((0.14 + (0.74 * num(get(L5_70640, NM(65), SITE(102593))))) * num(al_70644)))}; call(css12_70638, undefined, t164753, uint32_t(2)); });
}
// function 63598
Value w11308(const Call& c) { (void)c;   const Value S44_70970 = c.fn->held_()[0]; const Value s2_70972 = c.fn->held_()[1]; const double gap3_70977 = num(c.fn->held_()[2]); const Value v_70976 = c.fn->held_()[3];  Value c2_70983 = c[0]; Value i_70984 = c[1]; 
return ({ const Value t165962 = c2_70983; ({ const Value t165963[] = {Value(({ Value t165964 = get(S44_70970, NM(7), SITE(103713)); (num(t165964) - ((num(s2_70972) * num(i_70984)) * gap3_70977)); })), get(c2_70983, NM(493), SITE(103714)), made(SHAPE(270), {v_70976})}; invoke(t165962, NM(1127), SITE(103715), t165963, uint32_t(3)); }); });
}
// function 67911
static Sleeper g11382(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_71177 = c[0]; 
Value a2_71178 = ({ const Value t166963 = S44_71177; ({ const Value t166964[] = {TX(1131), TX(13)}; invoke(t166963, NM(1129), SITE(104443), t166964, uint32_t(2)); }); }); Value b_71179 = ({ const Value t166965 = S44_71177; ({ const Value t166966[] = {TX(1131), TX(9)}; invoke(t166965, NM(1129), SITE(104444), t166966, uint32_t(2)); }); }); Value d_71180 = ({ const Value t166967 = S44_71177; ({ const Value t166968[] = {({ const Value t166969[] = {S44_71177}; call(G.breed_2154, undefined, t166969, uint32_t(1)); }), a2_71178}; invoke(t166967, NM(1130), SITE(104445), t166968, uint32_t(2)); }); }); Value e_71181 = ({ const Value t166970 = S44_71177; ({ const Value t166971[] = {({ const Value t166972[] = {S44_71177}; call(G.breed_2154, undefined, t166972, uint32_t(1)); }), b_71179}; invoke(t166970, NM(1130), SITE(104446), t166971, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t166973 = S44_71177; ({ const Value t166974[] = {({ const Value t166975 = a2_71178; ({ const Value t166976[] = {Value((num(get(S44_71177, NM(7), SITE(104447))) - 1.4)), get(S44_71177, NM(493), SITE(104448))}; invoke(t166975, NM(1127), SITE(104449), t166976, uint32_t(2)); }); }), ({ const Value t166977 = b_71179; ({ const Value t166978[] = {add(get(S44_71177, NM(7), SITE(104450)), Value(1.4)), get(S44_71177, NM(493), SITE(104451))}; invoke(t166977, NM(1127), SITE(104452), t166978, uint32_t(2)); }); })}; invoke(t166973, NM(292), SITE(104453), t166974, uint32_t(2)); }); })});
(void)({ const bool t166980 = ({ const bool t166979 = true; set(e_71181, NM(1132), Value(t166979), SITE(104454)); t166979; }); set(d_71180, NM(1132), Value(t166980), SITE(104455)); t166980; });
Value D11_71182 = add(({ const Value t166981 = S44_71177; ({ const Value t166982[] = {d_71180}; invoke(t166981, NM(295), SITE(104456), t166982, uint32_t(1)); }); }), Value(0.08)); Value F6_71183 = add(({ const Value t166983 = S44_71177; ({ const Value t166984[] = {e_71181}; invoke(t166983, NM(295), SITE(104457), t166984, uint32_t(1)); }); }), Value(0.08));
(void)(co_await Each{({ const Value t166985 = S44_71177; ({ const Value t166986[] = {({ const Value t166987 = d_71180; ({ const Value t166988[] = {Value((num(get(S44_71177, NM(7), SITE(104458))) - num(D11_71182))), Value((num(get(S44_71177, NM(493), SITE(104459))) - 0.5))}; invoke(t166987, NM(1127), SITE(104460), t166988, uint32_t(2)); }); }), ({ const Value t166989 = e_71181; ({ const Value t166990[] = {add(get(S44_71177, NM(7), SITE(104461)), F6_71183), Value((num(get(S44_71177, NM(493), SITE(104462))) - 0.5))}; invoke(t166989, NM(1127), SITE(104463), t166990, uint32_t(2)); }); })}; invoke(t166985, NM(292), SITE(104464), t166986, uint32_t(2)); }); })});
(void)({ const double t166991 = 1.0; set(d_71180, NM(370), Value(t166991), SITE(104465)); t166991; });
(void)({ const double t166992 = (-1.0); set(e_71181, NM(370), Value(t166992), SITE(104466)); t166992; });
(void)({ const double t166994 = ({ const double t166993 = 0.4; set(e_71181, NM(990), Value(t166993), SITE(104467)); t166993; }); set(d_71180, NM(990), Value(t166994), SITE(104468)); t166994; });
(void)({ const Value t166995[] = {S44_71177, d_71180, Value((-22.0))}; call(G.bark_2155, undefined, t166995, uint32_t(3)); });
Value q2_71184 = ({ const Value t166996 = S44_71177; ({ const Value t166997[] = {({ const Value t166998[] = {S44_71177, a2_71178, b_71179, ({ const Value t166999 = S44_71177; ({ const Value t167000[] = {Value(9.0), Value(18.0)}; invoke(t166999, NM(126), SITE(104469), t167000, uint32_t(2)); }); })}; call(G.chat_7507, undefined, t166998, uint32_t(4)); })}; invoke(t166996, NM(453), SITE(104470), t166997, uint32_t(1)); }); });
{ double i_71185 = 0.0;
for (; (i_71185 < 3.0); (i_71185 = (i_71185 + 1.0))) {
{
(void)(co_await Each{({ const Value t167002 = S44_71177; ({ const Value t167003[] = {({ const Value t167004 = S44_71177; ({ const Value t167005[] = {Value(1.0), Value(3.0)}; invoke(t167004, NM(126), SITE(104471), t167005, uint32_t(2)); }); })}; invoke(t167002, NM(1069), SITE(104472), t167003, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t167006 = S44_71177; ({ const Value t167007[] = {({ const Value t167008 = d_71180; ({ const Value t167009[] = {({ Value t167010 = get(S44_71177, NM(7), SITE(104473)); add(t167010, (truthy(double(i32(i_71185) & i32(1.0))) ? Value((-num(D11_71182))) : D11_71182)); }), Value((num(get(S44_71177, NM(493), SITE(104474))) - 0.5))}; invoke(t167008, NM(1127), SITE(104475), t167009, uint32_t(2)); }); }), ({ const Value t167011 = e_71181; ({ const Value t167012[] = {({ Value t167013 = get(S44_71177, NM(7), SITE(104476)); add(t167013, (truthy(double(i32(i_71185) & i32(1.0))) ? F6_71183 : Value((-num(F6_71183))))); }), Value((num(get(S44_71177, NM(493), SITE(104477))) - 0.9))}; invoke(t167011, NM(1127), SITE(104478), t167012, uint32_t(2)); }); })}; invoke(t167006, NM(292), SITE(104479), t167007, uint32_t(2)); }); })});
(void)({ const double t167015 = (({ Value t167014 = get(d_71180, NM(7), SITE(104480)); less(t167014, get(e_71181, NM(7), SITE(104481)), 0); }) ? 1.0 : (-1.0)); set(d_71180, NM(370), Value(t167015), SITE(104482)); t167015; });
(void)({ const double t167016 = (-num(get(d_71180, NM(370), SITE(104483)))); set(e_71181, NM(370), Value(t167016), SITE(104484)); t167016; });
}
} }
(void)(co_await Each{({ const Value t167017 = S44_71177; ({ const Value t167018[] = {Value(function(w11383, "", 0, {q2_71184}, 2))}; invoke(t167017, NM(1142), SITE(104485), t167018, uint32_t(1)); }); })});
(void)({ const double t167020 = ({ const double t167019 = 0.0; set(e_71181, NM(990), Value(t167019), SITE(104486)); t167019; }); set(d_71180, NM(990), Value(t167020), SITE(104487)); t167020; });
(void)({ const bool t167022 = ({ const bool t167021 = false; set(e_71181, NM(1132), Value(t167021), SITE(104488)); t167021; }); set(d_71180, NM(1132), Value(t167022), SITE(104489)); t167022; });
(void)(co_await Each{({ const Value t167023 = S44_71177; ({ const Value t167024[] = {({ const Value t167025 = a2_71178; ({ const Value t167026[] = {Value(1.0)}; invoke(t167025, NM(143), SITE(104490), t167026, uint32_t(1)); }); }), ({ const Value t167027 = b_71179; ({ const Value t167028[] = {Value((-1.0))}; invoke(t167027, NM(143), SITE(104491), t167028, uint32_t(1)); }); })}; invoke(t167023, NM(292), SITE(104492), t167024, uint32_t(2)); }); })});
co_return undefined;
}
Value w11382(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11382(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// roll5 68058
static Sleeper g11393(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; const Value a2_71214 = c.fn->held_()[0]; const Value b_71215 = c.fn->held_()[1]; const Value S44_71212 = c.fn->held_()[2]; Value x_71217 = c[0]; Value end2_71218 = c[1]; 
(void)({ const Value t167273 = TX(2057); set(a2_71214, NM(723), t167273, SITE(104670)); t167273; });
(void)({ const Value t167274 = TX(2057); set(a2_71214, NM(361), t167274, SITE(104671)); t167274; });
double dir_71219 = (less(x_71217, get(a2_71214, NM(7), SITE(104672)), 0) ? (-1.0) : 1.0);
(void)({ const double t167276 = ({ const double t167275 = dir_71219; set(b_71215, NM(370), Value(t167275), SITE(104673)); t167275; }); set(a2_71214, NM(370), Value(t167276), SITE(104674)); t167276; });
while ((((num(x_71217) - num(get(a2_71214, NM(7), SITE(104675)))) * dir_71219) > 0.0)) {
{
Value dt_71220 = (co_await Rest{undefined});
if (truthy(({ const Value t167277 = get(S44_71212, NM(1083), SITE(104676)); ({ const Value t167278[] = {add(get(a2_71214, NM(7), SITE(104677)), Value((dir_71219 * 1.2))), get(a2_71214, NM(493), SITE(104678)), get(a2_71214, NM(7), SITE(104679)), get(a2_71214, NM(493), SITE(104680))}; invoke(t167277, NM(1147), SITE(104681), t167278, uint32_t(4)); }); }))) {
continue;
}
(void)({ const Value t167279 = a2_71214; const Value t167281 = get(t167279, NM(7), SITE(104682)); const Value t167282 = add(t167281, Value(((dir_71219 * 3.4) * num(dt_71220)))); set(t167279, NM(7), t167282, SITE(104683)); t167282; });
(void)({ const Value t167283 = add(get(a2_71214, NM(7), SITE(104684)), Value((dir_71219 * 0.1))); set(b_71215, NM(7), t167283, SITE(104685)); t167283; });
}
}
co_return undefined;
}
Value w11393(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11393(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68655
static Sleeper g11451(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_71376 = c[0]; 
Value l_71377 = Value(array());
{ double i_71379 = 0.0;
for (; (i_71379 < 4.0); (i_71379 = (i_71379 + 1.0))) {
{
Value a2_71380 = ({ const Value t168478 = S44_71376; ({ const Value t168479[] = {({ const Value t168480 = S44_71376; ({ const Value t168481[] = {TX(1119), TX(1342), TX(1399), TX(1118), TX(53), TX(1165)}; invoke(t168480, NM(1128), SITE(105515), t168481, uint32_t(6)); }); }), TX(13)}; invoke(t168478, NM(1129), SITE(105516), t168479, uint32_t(2)); }); });
(void)({ const Value t168482 = a2_71380; const Value t168484 = get(t168482, NM(7), SITE(105517)); const double t168485 = (num(t168484) - (i_71379 * 0.8)); set(t168482, NM(7), Value(t168485), SITE(105518)); t168485; });
(void)({ const Value t168486 = l_71377; ({ const Value t168487[] = {a2_71380}; invoke(t168486, NM(2), SITE(105519), t168487, uint32_t(1)); }); });
}
} }
Value f3_71378 = ({ const Value t168488 = S44_71376; ({ const Value t168489[] = {({ const Value t168490 = S44_71376; ({ const Value t168491[] = {TX(1119), TX(1165)}; invoke(t168490, NM(1128), SITE(105520), t168491, uint32_t(2)); }); }), TX(13)}; invoke(t168488, NM(1129), SITE(105521), t168489, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t168492 = S44_71376; ({ Arr* t168493 = array(2); t168493->push(({ const Value t168494 = f3_71378; ({ const Value t168495[] = {add(get(S44_71376, NM(7), SITE(105522)), Value(2.4)), get(S44_71376, NM(493), SITE(105523))}; invoke(t168494, NM(1127), SITE(105524), t168495, uint32_t(2)); }); })); spread(t168493, ({ const Value t168496 = l_71377; ({ const Value t168497[] = {Value(function(w11452, "", 2, {S44_71376}, 2))}; invoke(t168496, NM(16), SITE(105525), t168497, uint32_t(1)); }); })); const Value t168493r = invoke(t168492, NM(292), SITE(105526), t168493->a, uint32_t(t168493->n)); keep(t168493); t168493r; }); })});
(void)({ const double t168498 = (-1.0); set(f3_71378, NM(370), Value(t168498), SITE(105527)); t168498; });
(void)({ const Value t168499 = l_71377; ({ const Value t168500[] = {Value(function(w11453, "", 1, {}, 2))}; invoke(t168499, NM(21), SITE(105528), t168500, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t168501 = S44_71376; ({ Arr* t168502 = array(2); t168502->push(({ const Value t168503 = f3_71378; ({ const Value t168504[] = {TX(1071), Value(5.0), made(SHAPE(181), {TX(1075)})}; invoke(t168503, NM(1131), SITE(105529), t168504, uint32_t(3)); }); })); spread(t168502, ({ const Value t168505 = l_71377; ({ const Value t168506[] = {Value(function(w11454, "", 1, {S44_71376}, 2))}; invoke(t168505, NM(16), SITE(105530), t168506, uint32_t(1)); }); })); const Value t168502r = invoke(t168501, NM(292), SITE(105531), t168502->a, uint32_t(t168502->n)); keep(t168502); t168502r; }); })});
(void)({ const Value t168507 = S44_71376; ({ const Value t168508[] = {TX(1664), Value((-24.0)), f3_71378}; invoke(t168507, NM(1113), SITE(105532), t168508, uint32_t(3)); }); });
if (truthy(({ const Value t168509 = S44_71376; ({ const Value t168510[] = {Value(0.4)}; invoke(t168509, NM(124), SITE(105533), t168510, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t168511 = element(l_71377, 0.0); ({ const Value t168512[] = {TX(1470), Value(2.0)}; invoke(t168511, NM(1131), SITE(105534), t168512, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t168513 = f3_71378; ({ const Value t168514[] = {TX(1237), Value(2.0)}; invoke(t168513, NM(1131), SITE(105535), t168514, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t168515 = f3_71378; ({ const Value t168516[] = {TX(1071), Value(3.0), made(SHAPE(181), {TX(1075)})}; invoke(t168515, NM(1131), SITE(105536), t168516, uint32_t(3)); }); })});
(void)({ const Value t168517 = S44_71376; ({ const Value t168518[] = {TX(1664), Value((-24.0)), f3_71378}; invoke(t168517, NM(1113), SITE(105537), t168518, uint32_t(3)); }); });
}
}
(void)(co_await Each{({ const Value t168519 = f3_71378; ({ const Value t168520[] = {TX(1261), Value(1.6)}; invoke(t168519, NM(1131), SITE(105538), t168520, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t168521 = S44_71376; ({ Arr* t168522 = array(2); t168522->push(({ const Value t168523 = f3_71378; ({ const Value t168524[] = {Value(1.0)}; invoke(t168523, NM(143), SITE(105539), t168524, uint32_t(1)); }); })); spread(t168522, ({ const Value t168525 = l_71377; ({ const Value t168526[] = {Value(function(w11455, "", 1, {}, 2))}; invoke(t168525, NM(16), SITE(105540), t168526, uint32_t(1)); }); })); const Value t168522r = invoke(t168521, NM(292), SITE(105541), t168522->a, uint32_t(t168522->n)); keep(t168522); t168522r; }); })});
co_return undefined;
}
Value w11451(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11451(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// front 69888
Value w11525(const Call& c) { (void)c; Value self = c.self;  const Value g_71620 = c.fn->held_()[0];   
return ({ Value t169321 = get(self, NM(7), SITE(106201)); add(t169321, Value(({ double t169320 = (num(get(g_71620, NM(85), SITE(106202))) / 2.0); (t169320 * num(({ const Value t169319 = get(g_71620, NM(370), SITE(106203)); truthy(t169319) ? t169319 : Value(1.0); }))); }))); });
}
// function 70145
Value w11553(const Call& c) { (void)c;     Value t2_71726 = c[0]; 
return Value(!truthy(get(t2_71726, NM(1625), SITE(106639))));
}
// function 70271
Value w11582(const Call& c) { (void)c;   const Value H7_71784 = c.fn->held_()[0]; const Value base11_71787 = c.fn->held_()[1];  Value p_71798 = c[0]; 
return made(SHAPE(1803), {p_71798, ({ const Value t170001 = element(H7_71784, get(p_71798, NM(80), SITE(106875))); truthy(t170001) ? t170001 : listed({base11_71787, Value(0.0)}); })});
}
// solids 70381
Value w11606(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value P15_71895 = get(self, NM(1136), SITE(107069));
if (!truthy(P15_71895)) {
return Value(array());
}
if (({ Value t170182 = ({ Value t170180; t170180 = ({ const Value t170181 = get(self, NM(1185), SITE(107070)); if (t170181.none()) goto L170179; get(t170181, NM(876), SITE(107071)); }); L170179: t170180; }); !equal(t170182, get(P15_71895, NM(103), SITE(107072))); })) {
(void)({ const Value t170183 = made(SHAPE(1808), {get(P15_71895, NM(103), SITE(107073)), f1892(P15_71895, get(get(self, NM(4), SITE(107074)), NM(104), SITE(107075)))}); set(self, NM(1185), t170183, SITE(107076)); t170183; });
}
return get(get(self, NM(1185), SITE(107077)), NM(117), SITE(107078));
}
// basin 70739
Value w11675(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72264 = c[0]; Value a2_72265 = c[1]; Value x_72266 = c[2]; Value y_72267 = c[3]; Value m3_72268 = c[4]; Value t_72269 = c[5]; Value line10_72270 = c[6]; 
return ({ const Value t170748 = ({ const Value t170747[] = {K2_72264, a2_72265, x_72266, y_72267, m3_72268, line10_72270}; call(G.pen2_2212, undefined, t170747, uint32_t(6)); }); ({ const Value t170749[] = {listed({listed({Value((-0.3)), Value(0.16)}), listed({Value(0.3), Value(0.16)}), listed({Value(0.25), Value(0.0)}), listed({Value((-0.25)), Value(0.0)})}), ({ const Value t170750[] = {TX(1693)}; call(t_72269, undefined, t170750, uint32_t(1)); })}; invoke(t170748, NM(581), SITE(107400), t170749, uint32_t(2)); }); });
}
// constructor 71008
Value w11710(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_72545 = c[0]; 
(void)({ const Value t171184 = w_72545; set(self, NM(4), t171184, SITE(107632)); t171184; });
(void)({ const Value t171185 = Value(array()); set(self, NM(117), t171185, SITE(107633)); t171185; });
(void)({ const double t171186 = 0.0; set(self, NM(126), Value(t171186), SITE(107634)); t171186; });
(void)({ const Value t171187 = Value(array()); set(self, NM(1286), t171187, SITE(107635)); t171187; });
(void)({ const double t171188 = 2.0; set(self, NM(1069), Value(t171188), SITE(107636)); t171188; });
(void)({ const Value t171189 = Value(array()); set(self, NM(1449), t171189, SITE(107637)); t171189; });
return self;
}
// function 71054
Value w11714(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value st6_72554 = c.fn->held_()[0];  const Value t171338 = listOf(c[0]); Value k2_72570 = element(t171338, 0.0); 
Value K3_72571 = element(G.KIND8_2216, k2_72570);
return Value((((!truthy(({ const Value t171339 = get(self, NM(1286), SITE(107797)); ({ const Value t171340[] = {k2_72570}; invoke(t171339, NM(443), SITE(107798), t171340, uint32_t(1)); }); })) && (truthy(get(K3_72571, NM(1196), SITE(107803))) ? (({ Value t171341 = get(st6_72554, NM(65), SITE(107799)); less(t171341, Value((equal(k2_72570, TX(12010)) ? 1.1 : 0.35)), 0); }) && less(get(st6_72554, NM(489), SITE(107800)), Value(0.1), 0)) : (less(get(st6_72554, NM(65), SITE(107801)), Value(0.5), 0) && less(get(st6_72554, NM(489), SITE(107802)), Value(0.3), 0)))) && ((!equal(k2_72570, TX(2029)) || less(get(st6_72554, NM(583), SITE(107804)), Value(0.25), 1)) || (less(get(st6_72554, NM(1475), SITE(107805)), Value(0.3), 0) && less(get(st6_72554, NM(1475), SITE(107806)), Value(0.05), 1)))) && ((!equal(k2_72570, TX(11642)) && !equal(k2_72570, TX(12011))) || less(get(st6_72554, NM(1475), SITE(107807)), Value(0.55), 1))));
}
// herds 72321
Value w11759(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_72819 = c[0]; Value b_72820 = c[1]; 
Value l_72821 = Value(array());
for (Walk t172111(({ const Value t172112 = get(self, NM(1015), SITE(108422)); invoke(t172112, NM(1411), SITE(108423), nullptr, uint32_t(0)); })); t172111.next();) { Value g_72822 = t172111.now();
if (truthy(({ const Value t172117 = ({ const Value t172115 = ({ const Value t172113 = get(g_72822, NM(491), SITE(108424)); truthy(t172113) ? t172113 : get(g_72822, NM(1719), SITE(108425)); }); !truthy(t172115) ? t172115 : Value(less(({ Value t172114 = get(g_72822, NM(103), SITE(108426)); add(t172114, get(g_72822, NM(295), SITE(108427))); }), a2_72819, 1)); }); !truthy(t172117) ? t172117 : Value(less(Value(({ Value t172116 = get(g_72822, NM(103), SITE(108428)); (num(t172116) - num(get(g_72822, NM(295), SITE(108429)))); })), b_72820, 0)); }))) {
(void)({ const Value t172118 = l_72821; ({ const Value t172119[] = {made(SHAPE(1820), {get(g_72822, NM(103), SITE(108430)), get(g_72822, NM(295), SITE(108431)), get(g_72822, NM(491), SITE(108432)), get(g_72822, NM(1719), SITE(108433)), Value(true)})}; invoke(t172118, NM(2), SITE(108434), t172119, uint32_t(1)); }); });
}
}
return l_72821;
}
// word 72327
Value w11760(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_72823 = c[0]; Value far8_72824 = c[1]; 
for (Walk t172120(({ const Value t172121 = get(self, NM(1015), SITE(108435)); invoke(t172121, NM(1411), SITE(108436), nullptr, uint32_t(0)); })); t172120.next();) { Value g_72825 = t172120.now();
{
double d_72826 = (({ Value t172122 = get(g_72825, NM(103), SITE(108437)); (num(t172122) - num(get(g_72825, NM(295), SITE(108438)))); }) - num(s2_72823));
if (((d_72826 < (((-num(get(g_72825, NM(295), SITE(108439)))) * 2.0) - 6.0)) || less(Value(d_72826), get(self, NM(214), SITE(108440)), 1))) {
continue;
}
Value N8_72827 = get(get(g_72825, NM(1195), SITE(108441)), NM(91), SITE(108442)); Value one11_72828 = get(get(g_72825, NM(1195), SITE(108443)), NM(844), SITE(108444));
if ((!truthy(get(g_72825, NM(491), SITE(108445))) && !truthy(get(g_72825, NM(1778), SITE(108446))))) {
{
if (truthy(({ const Value t172123 = get(g_72825, NM(735), SITE(108447)); truthy(t172123) ? t172123 : Value(less(get(g_72825, NM(174), SITE(108448)), Value(8.0), 1)); }))) {
continue;
}
}
}
if (truthy(({ const Value t172125 = get(g_72825, NM(735), SITE(108449)); truthy(t172125) ? t172125 : ({ const bool t172124 = !truthy(get(g_72825, NM(491), SITE(108450))); !t172124 ? Value(t172124) : get(g_72825, NM(2211), SITE(108451)); }); }))) {
return (((d_72826 > (-4.0)) && (d_72826 < 60.0)) ? listed({TX(12020), TX(3061)}) : null);
}
if ((d_72826 < 45.0)) {
return ((std::fabs(num(get(self, NM(296), SITE(108454)))) < 2.0) ? listed({(truthy(get(g_72825, NM(1224), SITE(108452))) ? glue({N8_72827, TX(67), (truthy(one11_72828) ? TX(3276) : TX(12021)), TX(12022)}) : glue({N8_72827, TX(12023)})), TX(3061)}) : listed({glue({TX(12024), ({ const Value t172126 = N8_72827; invoke(t172126, NM(2193), SITE(108453), nullptr, uint32_t(0)); }), TX(12025)}), TX(3030)}));
}
return listed({glue({N8_72827, TX(12026), ({ const Value t172127[] = {Value(d_72826)}; call(far8_72824, undefined, t172127, uint32_t(1)); })}), ((d_72826 < ({ double t172129 = (std::fabs(num(get(self, NM(296), SITE(108455)))) * 5.0); (t172129 + (({ Value t172128 = get(self, NM(296), SITE(108456)); (num(t172128) * num(get(self, NM(296), SITE(108457)))); }) / 9.0)); })) ? TX(3030) : TX(5301))});
}
}
return null;
}
// plane 72556
Value w11774(const Call& c) { Globals& G = *now_; (void)c;      
return G.plane_7571;
}
// laptop 72604
Value w11817(const Call& c) { Globals& G = *now_; (void)c;      
return G.laptop_2461;
}
// tell 75415
Value w12001(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value send2_73981 = c[0]; Value t174750 = c[1]; if (t174750.undef()) t174750 = Value(object()); const Value t174751 = t174750; needObject(t174751); Value t174752 = get(t174751, NM(565), SITE(110232)); if (t174752.undef()) t174752 = Value(0.0); Value roof6_73982 = t174752; Value t174753 = get(t174751, NM(3046), SITE(110233)); if (t174753.undef()) t174753 = Value(false); Value easy2_73983 = t174753; Value volume_73984 = get(t174751, NM(2539), SITE(110234)); Value t174754 = get(t174751, NM(2394), SITE(110235)); if (t174754.undef()) t174754 = null; Value as_73985 = t174754; 
Value o_73986 = ({ const Value t174755 = as_73985; truthy(t174755) ? t174755 : get(self, NM(1286), SITE(110236)); });
if (!truthy(o_73986)) {
return undefined;
}
Value g_73987 = (truthy(as_73985) ? Value(0.0) : ({ const Value t174756 = self; invoke(t174756, NM(3205), SITE(110237), nullptr, uint32_t(0)); })); Value L5_73988 = listed({listed({Value(90.0), Value(({ Value t174758 = ({ const Value t174757 = get(o_73986, NM(1385), SITE(110238)); truthy(t174757) ? t174757 : Value(0.0); }); (num(t174758) * (1.0 - (0.45 * num(g_73987)))); })), Value(0.01)}), listed({Value(91.0), Value(({ Value t174760 = ({ const Value t174759 = get(o_73986, NM(3171), SITE(110239)); truthy(t174759) ? t174759 : Value(0.0); }); (num(t174760) * (1.0 - (0.8 * num(g_73987)))); })), Value(0.01)}), listed({Value(92.0), ({ const Value t174761 = (truthy(as_73985) ? get(as_73985, NM(2017), SITE(110240)) : get(self, NM(3201), SITE(110241))); truthy(t174761) ? t174761 : Value(0.0); }), Value(0.04)}), listed({Value(93.0), Value(({ Value t174764 = ({ const Value t174762 = get(o_73986, NM(489), SITE(110242)); truthy(t174762) ? t174762 : Value(0.0); }); (num(t174764) * (1.0 - num(({ const Value t174763 = get(o_73986, NM(1102), SITE(110243)); truthy(t174763) ? t174763 : Value(0.0); })))); })), Value(0.01)}), listed({Value(94.0), ({ const Value t174765 = get(o_73986, NM(1368), SITE(110244)); truthy(t174765) ? t174765 : Value(0.0); }), Value(0.01)}), listed({Value(95.0), ({ const Value t174766 = get(o_73986, NM(534), SITE(110245)); truthy(t174766) ? t174766 : Value(0.0); }), Value(0.01)}), listed({Value(96.0), ({ const Value t174767 = get(o_73986, NM(271), SITE(110246)); truthy(t174767) ? t174767 : Value(0.0); }), Value(0.3)}), listed({Value(97.0), ({ const Value t174768[] = {Value(({ Value t174772 = ({ const Value t174769 = get(o_73986, NM(1369), SITE(110247)); truthy(t174769) ? t174769 : Value(0.0); }); (num(t174772) * num(({ const Value t174770[] = {Value((num(({ const Value t174771 = get(o_73986, NM(600), SITE(110248)); truthy(t174771) ? t174771 : Value(0.0); })) / 12.0)), Value(0.0), Value(1.6)}; call(G.clamp4_264, undefined, t174770, uint32_t(3)); }))); }))}; call(G.clamp4_264, undefined, t174768, uint32_t(1)); }), Value(0.02)}), listed({Value(99.0), (truthy(get(o_73986, NM(720), SITE(110249))) ? Value(1.0) : roof6_73982), Value(0.02)}), listed({Value(100.0), Value((truthy(easy2_73983) ? 0.5 : 1.0)), Value(0.01)}), listed({Value(101.0), (truthy(as_73985) ? Value(0.0) : ({ const Value t174773 = self; invoke(t174773, NM(3204), SITE(110250), nullptr, uint32_t(0)); })), Value(0.01)}), listed({Value(104.0), Value(({ Value t174776 = ({ const Value t174774 = get(o_73986, NM(489), SITE(110251)); truthy(t174774) ? t174774 : Value(0.0); }); (num(t174776) * num(({ const Value t174775 = get(o_73986, NM(1102), SITE(110252)); truthy(t174775) ? t174775 : Value(0.0); }))); })), Value(0.01)}), listed({Value(105.0), (truthy(get(self, NM(294), SITE(110254))) ? Value(0.0) : ({ const Value t174777 = get(o_73986, NM(600), SITE(110253)); truthy(t174777) ? t174777 : Value(0.0); })), Value(0.3)}), listed({Value(106.0), (truthy(as_73985) ? Value(0.0) : ({ const Value t174778 = get(self, NM(432), SITE(110255)); truthy(t174778) ? t174778 : Value(0.0); })), Value(0.01)}), listed({Value(107.0), (truthy(as_73985) ? Value(0.0) : ({ const Value t174779 = get(self, NM(3203), SITE(110256)); truthy(t174779) ? t174779 : Value(0.0); })), Value(0.04)})});
if (truthy(as_73985)) {
(void)({ const Value t174780 = L5_73988; ({ const Value t174781[] = {listed({Value(102.0), ({ const Value t174782 = get(as_73985, NM(255), SITE(110257)); truthy(t174782) ? t174782 : Value(0.0); }), Value(0.3)}), listed({Value(103.0), ({ const Value t174783 = get(as_73985, NM(756), SITE(110258)); !t174783.none() ? t174783 : Value(20.0); }), Value(0.5)})}; invoke(t174780, NM(2), SITE(110259), t174781, uint32_t(2)); }); });
}
if (!equal(volume_73984, ({ 0.0; undefined; }))) {
(void)({ const Value t174784 = L5_73988; ({ const Value t174785[] = {listed({Value(98.0), volume_73984, Value(0.01)})}; invoke(t174784, NM(2), SITE(110260), t174785, uint32_t(1)); }); });
}
for (Walk t174786(L5_73988); t174786.next();) { const Value t174787 = listOf(t174786.now()); Value k_73989 = element(t174787, 0.0); Value v_73990 = element(t174787, 1.0); Value e_73991 = element(t174787, 2.0);
if (((({ Value t174788 = element(G.TOLD2_2364, k_73989); equal(t174788, ({ 0.0; undefined; })); }) || less(Value(std::fabs((num(element(G.TOLD2_2364, k_73989)) - num(v_73990)))), e_73991, 3)) || (equal(v_73990, Value(0.0)) && !equal(element(G.TOLD2_2364, k_73989), Value(0.0))))) {
{
(void)({ const Value t174789 = v_73990; put(G.TOLD2_2364, k_73989, t174789); t174789; });
(void)({ const Value t174790[] = {k_73989, Value(num(({ const Value t174791 = v_73990; ({ const Value t174792[] = {Value(3.0)}; invoke(t174791, NM(437), SITE(110261), t174792, uint32_t(1)); }); })))}; call(send2_73981, undefined, t174790, uint32_t(2)); });
}
}
}
return undefined;
}
// when 75582
Value w12015(const Call& c) { Globals& G = *now_; (void)c;     Value q2_74010 = c[0]; 
return ({ const Value t174822[] = {get(q2_74010, NM(268), SITE(110288)), Value(0.7), Value(0.95)}; call(G.ease_267, undefined, t174822, uint32_t(3)); });
}
// function 76462
Value w12089(const Call& c) { (void)c;   const double d_74407 = num(c.fn->held_()[0]); const double k_74408 = num(c.fn->held_()[1]); const double m3_74380 = num(c.fn->held_()[2]); const Value K2_74370 = c.fn->held_()[3]; const Value q2_74371 = c.fn->held_()[4]; const Value time_74377 = c.fn->held_()[5]; const Value z_74379 = c.fn->held_()[6]; const double slim4_74386 = num(c.fn->held_()[7]); const double H7_74382 = num(c.fn->held_()[8]); const double tip2_74385 = num(c.fn->held_()[9]); const Value G22_74381 = c.fn->held_()[10];  Value h4_74409 = c[0]; 
return listed({({ Value t176258 = f12084(h4_74409, K2_74370, q2_74371, time_74377, z_74379); add(t176258, Value((((d_74407 * k_74408) * f12086(h4_74409, q2_74371, slim4_74386, H7_74382, time_74377, tip2_74385)) * m3_74380))); }), f12085(h4_74409, K2_74370, G22_74381, z_74379)});
}
// at 77240
Value w12151(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[12];  const Value f3_75016 = c.fn->held_()[0]; const Value dz_75017 = c.fn->held_()[1]; const Value o_75028 = c.fn->held_()[2]; const Value PX_75018 = c.fn->held_()[3]; const Value box11_75015 = c.fn->held_()[4]; const Value PY_75019 = c.fn->held_()[5]; const Value here3_75020 = c.fn->held_()[6]; const Value g_75023 = c.fn->held_()[7]; const Value own9_75022 = c.fn->held_()[8]; const double E2_75021 = num(c.fn->held_()[9]); const Value K2_75014 = c.fn->held_()[10]; const Value c0_75024 = c.fn->held_()[11];  Value z_75037 = c[0]; Value a2_75038 = c[1]; Value id_75039 = c[2]; Value k_75040 = c[3]; Value sx_75041 = c[4]; Value sy_75042 = c[5]; 
double m3_75043 = ({ const double t177387 = (num(f3_75016) / num(add(z_75037, dz_75017))); set(o_75028, NM(302), Value(t177387), SITE(112451)); t177387; }); double W9_75044 = f12146(z_75037, box11_75015, E2_75021, f3_75016); double HH2_75045 = f12147(z_75037, box11_75015, E2_75021, f3_75016); double x02_75046 = f12149(z_75037, K2_75014, box11_75015, c0_75024, dz_75017, f3_75016); double g0_75047 = ((num(add(Value(({ double t177388 = (num(a2_75038) * W9_75044); (t177388 - num(get(self, NM(1300), SITE(112452)))); })), sx_75041)) - x02_75046) / W9_75044); double j_75048 = std::floor(g0_75047); double X_75049 = (x02_75046 + ((g0_75047 - j_75048) * W9_75044)); Value b_75050 = ({ const Value t177389[] = {id_75039, Value(31.0), Value(j_75048)}; call(G.hash_268, undefined, t177389, uint32_t(3)); });
(void)({ const Value t177391 = ({ const Value t177390[] = {Value(X_75049), z_75037}; call(PX_75018, undefined, t177390, uint32_t(2)); }); set(o_75028, NM(7), t177391, SITE(112453)); t177391; });
if (({ Value t177393 = get(o_75028, NM(7), SITE(112454)); less(t177393, add(({ Value t177392 = get(box11_75015, NM(7), SITE(112455)); add(t177392, get(box11_75015, NM(4), SITE(112456))); }), Value(40.0)), 1); })) {
return null;
}
Value y02_75051 = ({ const Value t177394[] = {Value(0.0), z_75037}; call(PY_75019, undefined, t177394, uint32_t(2)); }); double Y_75052 = ({ double t177397 = (({ double t177395 = (num(b_75050) * HH2_75045); (t177395 - (num(get(self, NM(1796), SITE(112457))) * num(k_75040))); }) - num(sy_75042)); f12148(t177397, ((({ double t177396 = (num(y02_75051) - num(get(box11_75015, NM(8), SITE(112458)))); (t177396 - num(get(box11_75015, NM(140), SITE(112459)))); }) / m3_75043) - 1.0), HH2_75045); });
if (less(Value(Y_75052), ({ Value t177398 = get(here3_75020, NM(42), SITE(112460)); add(t177398, Value((num(g_75023) * (X_75049 - num(own9_75022))))); }), 0)) {
return null;
}
(void)({ const Value t177400 = ({ const Value t177399[] = {Value(Y_75052), z_75037}; call(PY_75019, undefined, t177399, uint32_t(2)); }); set(o_75028, NM(8), t177400, SITE(112461)); t177400; });
return (({ Value t177401 = get(o_75028, NM(8), SITE(112462)); less(t177401, Value((num(get(box11_75015, NM(8), SITE(112463))) - 20.0)), 0); }) ? null : o_75028);
}
// r 77577
Value w12168(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_75364 = c[0]; Value b_75365 = c[1]; Value w_75366 = c[2]; Value h4_75367 = c[3]; Value f3_75368 = c[4]; Value t177882 = c[5]; if (t177882.undef()) t177882 = Value(1.0); Value s2_75369 = t177882; Value t177883 = c[6]; if (t177883.undef()) t177883 = Value(0.0); Value r4_75370 = t177883; Value lw_75371 = c[7]; 
Value x_75372 = get(self, NM(7), SITE(112808));
(void)({ const Value t177884 = x_75372; invoke(t177884, NM(119), SITE(112809), nullptr, uint32_t(0)); });
if (truthy(r4_75370)) {
(void)({ const Value t177885 = x_75372; ({ const Value t177886[] = {a2_75364, b_75365, w_75366, h4_75367, r4_75370}; invoke(t177885, NM(1626), SITE(112810), t177886, uint32_t(5)); }); });
} else {
(void)({ const Value t177887 = x_75372; ({ const Value t177888[] = {a2_75364, b_75365, w_75366, h4_75367}; invoke(t177887, NM(120), SITE(112811), t177888, uint32_t(4)); }); });
}
if (truthy(f3_75368)) {
{
(void)({ const Value t177889 = f3_75368; set(x_75372, NM(27), t177889, SITE(112812)); t177889; });
(void)({ const Value t177890 = x_75372; invoke(t177890, NM(204), SITE(112813), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t177891 = self; ({ const Value t177892[] = {s2_75369, lw_75371}; invoke(t177891, NM(190), SITE(112814), t177892, uint32_t(2)); }); });
return undefined;
}
// pipesOf2 78751
Value w12322(const Call& c) { Globals& G = *now_; (void)c;     Value place9_75885 = c[0]; 
return ({ const Value t179230 = ({ const Value t179229 = element(G.OUT2_2492, place9_75885); !truthy(t179229) ? t179229 : ({ Value t179228 = G.STUBS_2497; element(t179228, element(element(G.OUT2_2492, place9_75885), 0.0)); }); }); truthy(t179230) ? t179230 : get(element(G.ART2_708, place9_75885), NM(313), SITE(113566)); });
}
// plume 79388
Value w12358(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who3_76020 = c[0]; Value X_76021 = c[1]; Value z_76022 = c[2]; Value v_76023 = c[3]; Value ds_76024 = c[4]; Value much2_76025 = c[5]; Value col_76026 = c[6]; Value dir_76027 = c[7]; Value wide4_76028 = c[8]; Value first4_76029 = c[9]; 
Value rnd5_76030 = get(self, NM(1383), SITE(113625)); double a2_76031 = std::fabs(num(v_76023)); double q2_76032 = (num(({ const Value t179407[] = {Value(((a2_76031 - 2.0) / 13.0))}; call(G.clamp10_2523, undefined, t179407, uint32_t(1)); })) * num(much2_76025)); Value e_76033 = ({ const Value t179410 = ({ const Value t179408 = get(self, NM(3003), SITE(113626)); ({ const Value t179409[] = {add(TX(2592), who3_76020)}; invoke(t179408, NM(75), SITE(113627), t179409, uint32_t(1)); }); }); truthy(t179410) ? t179410 : listed({call(rnd5_76030, undefined, nullptr, uint32_t(0)), call(rnd5_76030, undefined, nullptr, uint32_t(0))}); });
if ((q2_76032 <= 0.0)) {
return undefined;
}
(void)({ const Value t179411 = e_76033; const Value t179412 = Value(0.0); const Value t179413 = element(t179411, t179412); const Value t179414 = add(t179413, Value(((3.2 * num(ds_76024)) * q2_76032))); put(t179411, t179412, t179414); t179414; });
(void)({ const Value t179415 = e_76033; const Value t179416 = Value(1.0); const Value t179417 = element(t179415, t179416); const Value t179418 = add(t179417, Value((((0.42 + (6.0 / Jmax(12.0, a2_76031))) * num(ds_76024)) * q2_76032))); put(t179415, t179416, t179418); t179418; });
(void)({ const Value t179419 = get(self, NM(3003), SITE(113628)); ({ const Value t179420[] = {add(TX(2592), who3_76020), e_76033}; invoke(t179419, NM(76), SITE(113629), t179420, uint32_t(2)); }); });
Value put7_76035 = Value(function(w12360, "put7", 1, {X_76021, dir_76027, rnd5_76030, ds_76024, col_76026, self}, 2));
{ double n3_76039 = f12359(0.0, e_76033, rnd5_76030);
for (; (({ const double t179422 = n3_76039; n3_76039 = (t179422 - 1.0); t179422; }) > 0.0); ) {
(void)({ const Value t179423[] = {made(SHAPE(1877), {add(z_76022, Value(({ double t179424 = ((less(call(rnd5_76030, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? (-1.0) : 1.0) * num(wide4_76028)); (t179424 * (0.8 + (0.5 * num(call(rnd5_76030, undefined, nullptr, uint32_t(0)))))); }))), Value((num(v_76023) * (0.1 + (0.25 * num(call(rnd5_76030, undefined, nullptr, uint32_t(0))))))), Value(({ double t179426 = (0.5 + (0.9 * num(call(rnd5_76030, undefined, nullptr, uint32_t(0))))); (t179426 * num(({ const Value t179425[] = {Value((a2_76031 / 22.0)), Value(0.4), Value(1.3)}; call(G.clamp10_2523, undefined, t179425, uint32_t(3)); }))); })), Value((Jmin(0.9, (15.0 / a2_76031)) * (0.7 + (0.5 * num(call(rnd5_76030, undefined, nullptr, uint32_t(0))))))), Value((0.26 + (0.16 * num(call(rnd5_76030, undefined, nullptr, uint32_t(0)))))), Value((0.95 * (0.75 + (0.5 * num(call(rnd5_76030, undefined, nullptr, uint32_t(0))))))), Value((0.1 * a2_76031)), Value(1.6)})}; call(put7_76035, undefined, t179423, uint32_t(1)); });
} }
if (!truthy(first4_76029)) {
{ double n3_76040 = f12359(1.0, e_76033, rnd5_76030);
for (; (({ const double t179428 = n3_76040; n3_76040 = (t179428 - 1.0); t179428; }) > 0.0); ) {
(void)({ const Value t179429[] = {made(SHAPE(1877), {add(z_76022, Value((((num(call(rnd5_76030, undefined, nullptr, uint32_t(0))) - 0.5) * num(wide4_76028)) * 2.4))), Value((num(v_76023) * (0.12 + (0.2 * num(call(rnd5_76030, undefined, nullptr, uint32_t(0))))))), Value((0.7 + (0.8 * num(call(rnd5_76030, undefined, nullptr, uint32_t(0)))))), Value((3.2 + (2.6 * num(call(rnd5_76030, undefined, nullptr, uint32_t(0)))))), Value((0.4 + (0.2 * num(call(rnd5_76030, undefined, nullptr, uint32_t(0)))))), Value((0.8 * (0.75 + (0.5 * num(call(rnd5_76030, undefined, nullptr, uint32_t(0))))))), Value((0.085 * a2_76031)), Value((2.0 + (1.2 * num(call(rnd5_76030, undefined, nullptr, uint32_t(0))))))})}; call(put7_76035, undefined, t179429, uint32_t(1)); });
} }
}
return undefined;
}
// tarCol 79659
Value w12390(const Call& c) { Globals& G = *now_; (void)c;     Value K2_76294 = c[0]; Value q2_76295 = c[1]; 
return ({ const Value t179956[] = {K2_76294, q2_76295, Value((0.1 + (0.06 * (1.0 - num(get(get(K2_76294, NM(207), SITE(114078)), NM(607), SITE(114079)))))))}; call(G.mixc__2540, undefined, t179956, uint32_t(3)); });
}
// turning 81731
Value w12501(const Call& c) { (void)c;     Value l_76921 = c[0]; 
return ({ const Value t181177 = l_76921; ({ const Value t181178[] = {Value(function(w12502, "", 3, {l_76921}, 2)), Value(0.0)}; invoke(t181177, NM(132), SITE(114802), t181178, uint32_t(2)); }); });
}
// palewall 87177
Value w12558(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77301 = c[0]; Value i_77302 = c[1]; Value T6_77303 = c[2]; 
Value g_77304 = ({ const Value t182138 = K2_77301; ({ const Value t182139[] = {Value(0.3), get(T6_77303, NM(302), SITE(115346)), Value(3.2)}; invoke(t182138, NM(34), SITE(115347), t182139, uint32_t(3)); }); }); Value P15_77305 = f477(K2_77301, T6_77303, made(SHAPE(1565), {g_77304, Value((less(({ const Value t182140 = T6_77303; ({ const Value t182141[] = {Value(1.0)}; invoke(t182140, NM(61), SITE(115348), t182141, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value h4_77306 = get(i_77302, NM(492), SITE(115349)); Value l_77307 = listed({listed({Value((-560.0)), Value((-190.0))}), listed({Value((-470.0)), Value(10.0)})});
{ double e_77310 = 0.0;
for (; (e_77310 <= 34.0); (e_77310 = (e_77310 + 1.0))) {
{
double u_77311 = (e_77310 / 34.0);
(void)({ const Value t182143 = l_77307; ({ const Value t182144[] = {listed({Value(((-440.0) + (880.0 * u_77311))), Value(({ double t182147 = ((66.0 + (78.0 * Jpow(std::sin((u_77311 * M_PI)), 0.8))) * (0.8 + (0.5 * num(({ const Value t182145[] = {h4_77306, Value((60.0 + double(i32(e_77310) >> (u32(1.0) & 31))))}; call(G.hash_268, undefined, t182145, uint32_t(2)); }))))); (t182147 + (16.0 * num(({ const Value t182146[] = {h4_77306, Value((90.0 + e_77310))}; call(G.hash_268, undefined, t182146, uint32_t(2)); })))); }))})}; invoke(t182143, NM(2), SITE(115350), t182144, uint32_t(1)); }); });
}
} }
(void)({ const Value t182148 = l_77307; ({ const Value t182149[] = {listed({Value(470.0), Value(10.0)}), listed({Value(560.0), Value((-190.0))})}; invoke(t182148, NM(2), SITE(115351), t182149, uint32_t(2)); }); });
(void)({ const Value t182150 = P15_77305; ({ const Value t182151[] = {l_77307, ({ const Value t182152 = K2_77301; ({ const Value t182153[] = {({ const Value t182154 = G.PALE3_2697; ({ const Value t182155[] = {Value(function(w12559, "", 1, {}, 2))}; invoke(t182154, NM(16), SITE(115352), t182155, uint32_t(1)); }); }), Value(0.22)}; invoke(t182152, NM(584), SITE(115353), t182153, uint32_t(2)); }); })}; invoke(t182150, NM(562), SITE(115354), t182151, uint32_t(2)); }); });
Value v_77308 = Value(array());
{ double e_77313 = 0.0;
for (; (e_77313 < 24.0); (e_77313 = (e_77313 + 1.0))) {
{
double a3_77314 = ({ double t182158 = ((-410.0) + (e_77313 * 35.0)); (t182158 + (16.0 * num(({ const Value t182157[] = {h4_77306, Value((130.0 + e_77313))}; call(G.hash_268, undefined, t182157, uint32_t(2)); })))); }); double y_77315 = (30.0 + (60.0 * num(({ const Value t182159[] = {h4_77306, Value((160.0 + e_77313))}; call(G.hash_268, undefined, t182159, uint32_t(2)); }))));
(void)({ const Value t182160 = v_77308; ({ const Value t182161[] = {listed({listed({Value(a3_77314), Value(y_77315)}), listed({Value((a3_77314 + 3.0)), Value(((y_77315 + 26.0) + (26.0 * num(({ const Value t182162[] = {h4_77306, Value((190.0 + e_77313))}; call(G.hash_268, undefined, t182162, uint32_t(2)); })))))})})}; invoke(t182160, NM(2), SITE(115355), t182161, uint32_t(1)); }); });
}
} }
(void)({ const Value t182163 = P15_77305; ({ const Value t182164[] = {v_77308, ({ const Value t182165 = K2_77301; ({ const Value t182166[] = {G.BLACK3_1158, Value(0.2)}; invoke(t182165, NM(555), SITE(115356), t182166, uint32_t(2)); }); }), Value(0.8)}; invoke(t182163, NM(210), SITE(115357), t182164, uint32_t(3)); }); });
double a2_77309 = (-400.0);
{ double e_77316 = 0.0;
for (; ((a2_77309 < 380.0) && (e_77316 < 9.0)); (e_77316 = (e_77316 + 1.0))) {
{
double u_77317 = ((a2_77309 + 420.0) / 840.0); double w_77318 = (70.0 + (130.0 * Jpow(num(({ const Value t182168 = T6_77303; ({ const Value t182169[] = {Value(7.0), Value(e_77316)}; invoke(t182168, NM(61), SITE(115358), t182169, uint32_t(2)); }); })), 1.5)));
(void)({ const Value t182170[] = {K2_77301, P15_77305, Value((a2_77309 + (w_77318 / 2.0))), Value(w_77318), Value(((96.0 + (104.0 * std::sin((u_77317 * M_PI)))) * (0.72 + (0.56 * num(({ const Value t182171 = T6_77303; ({ const Value t182172[] = {Value(8.0), Value(e_77316)}; invoke(t182171, NM(61), SITE(115359), t182172, uint32_t(2)); }); })))))), add(h4_77306, Value((e_77316 * 3.0)))}; call(G.tower2_2707, undefined, t182170, uint32_t(6)); });
(void)(a2_77309 = ({ double t182175 = a2_77309; (t182175 + (((w_77318 * 0.8) + 8.0) + (70.0 * Jpow(num(({ const Value t182173 = T6_77303; ({ const Value t182174[] = {Value(6.0), Value(e_77316)}; invoke(t182173, NM(61), SITE(115360), t182174, uint32_t(2)); }); })), 2.0)))); }));
}
} }
(void)({ const Value t182176[] = {K2_77301, P15_77305, Value(500.0), Value(40.0), add(h4_77306, Value(9.0)), listed({Value(160.0), Value(154.0), Value(138.0)})}; call(G.scree_2708, undefined, t182176, uint32_t(6)); });
return undefined;
}
// p 87894
Value f12633(double u_77758, Value K2_77745, Value i_77746, double d_77748) { 
return listed({({ const Value t183496 = K2_77745; ({ const Value t183497[] = {f12631(u_77758, i_77746, d_77748), Value(f12630(u_77758))}; invoke(t183496, NM(592), SITE(116198), t183497, uint32_t(2)); }); }), ({ const Value t183498 = K2_77745; ({ const Value t183499[] = {f12632(u_77758, K2_77745, i_77746, d_77748), Value(f12630(u_77758))}; invoke(t183498, NM(593), SITE(116199), t183499, uint32_t(2)); }); })});
}
// behind2 87973
Value w12639(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77798 = c[0]; 
for (Walk t183570(get(K2_77798, NM(450), SITE(116245))); t183570.next();) { Value i_77799 = t183570.now();
if (equal(get(i_77799, NM(83), SITE(116246)), TX(616))) {
{
if (equal(get(i_77799, NM(478), SITE(116247)), TX(12338))) {
(void)({ const Value t183571[] = {K2_77798, i_77799, Value(7.0), Value(100.0)}; call(G.lift_2729, undefined, t183571, uint32_t(4)); });
}
}
}
}
return undefined;
}
// function 88625
Value w12717(const Call& c) { (void)c;     Value e_78105 = c[0]; 
return Value((less(get(e_78105, NM(614), SITE(116581)), Value(250.0), 1) && less(get(e_78105, NM(614), SITE(116582)), Value(300.0), 0)));
}
// iceposts 88977
Value w12760(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78302 = c[0]; Value q2_78303 = c[1]; Value T6_78304 = c[2]; 
Value P15_78305 = f477(K2_78302, T6_78304, undefined);
(void)({ const Value t184489 = listed({listed({TX(12477), Value((-8.0))}), listed({TX(12478), Value(0.0)}), listed({TX(12479), Value(8.0)})}); ({ const Value t184490[] = {Value(function(w12761, "", 1, {P15_78305}, 2))}; invoke(t184489, NM(21), SITE(116822), t184490, uint32_t(1)); }); });
if (truthy(({ const Value t184491[] = {K2_78302}; call(G.out4_2789, undefined, t184491, uint32_t(1)); }))) {
{
(void)({ const Value t184492[] = {K2_78302, q2_78303, Value(2.0), made(SHAPE(276), {Value((-1.0)), TX(511)})}; call(G.one6_2792, undefined, t184492, uint32_t(4)); });
(void)({ const Value t184493[] = {K2_78302, q2_78303, Value(3.0), made(SHAPE(276), {Value((-1.0)), TX(1075)}), Value(1.0)}; call(G.one6_2792, undefined, t184493, uint32_t(5)); });
}
}
return undefined;
}
// snowbar 89126
Value w12776(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78393 = c[0]; Value q2_78394 = c[1]; Value T6_78395 = c[2]; 
Value P15_78396 = f477(K2_78393, T6_78395, undefined);
(void)({ const Value t184696 = P15_78396; ({ const Value t184697[] = {listed({listed({Value((-4.0)), Value(2.4)}), listed({Value(0.0), Value(4.4)}), listed({Value(4.0), Value(2.4)})}), listed({Value(178.0), Value(56.0), Value(48.0)})}; invoke(t184696, NM(562), SITE(116957), t184697, uint32_t(2)); }); });
(void)({ const Value t184698 = P15_78396; ({ const Value t184699[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(4.4)})}), listed({listed({Value((-3.6)), Value(0.0)}), listed({Value((-3.6)), Value(2.4)})}), listed({listed({Value(3.6), Value(0.0)}), listed({Value(3.6), Value(2.4)})})}), get(P15_78396, NM(190), SITE(116958)), Value(1.2)}; invoke(t184698, NM(210), SITE(116959), t184699, uint32_t(3)); }); });
(void)({ const Value t184700 = P15_78396; ({ const Value t184701[] = {Value((-3.0)), Value(0.0), Value(6.0), Value(1.05), listed({Value(150.0), Value(112.0), Value(76.0)})}; invoke(t184700, NM(476), SITE(116960), t184701, uint32_t(5)); }); });
if ((less(get(get(K2_78393, NM(501), SITE(116961)), NM(489), SITE(116962)), Value(0.4), 0) && less(get(get(K2_78393, NM(207), SITE(116963)), NM(630), SITE(116964)), Value((-16.0)), 1))) {
{ double e_78397 = 0.0;
for (; (e_78397 < 7.0); (e_78397 = (e_78397 + 1.0))) {
(void)({ const Value t184703[] = {K2_78393, q2_78394, Value(((-5.0) + (e_78397 * 1.6))), made(SHAPE(1916), {Value((truthy(double(i32(e_78397) & i32(1.0))) ? 1.0 : (-1.0))), ((std::sin(({ double t184704 = (num(get(K2_78393, NM(502), SITE(116965))) * 3.0); (t184704 + (e_78397 * 2.0)); })) > 0.7) ? TX(1413) : TX(500)), (truthy(double(i32(e_78397) & i32(1.0))) ? TX(1074) : ({ 0.0; undefined; })), Value((truthy(({ const Value t184705[] = {K2_78393}; call(G.snowy3_2791, undefined, t184705, uint32_t(1)); })) ? 3.0 : 0.0)), ({ Value t184706 = listed({TX(11742), TX(12462), TX(11782)}); element(t184706, Jmod(e_78397, 3.0)); })}), Value(e_78397)}; call(G.one6_2792, undefined, t184703, uint32_t(5)); });
} }
}
{ double e_78398 = 0.0;
for (; (e_78398 <= 8.0); (e_78398 = (e_78398 + 1.0))) {
(void)({ const Value t184708 = P15_78396; ({ const Value t184709[] = {Value(((-4.0) + e_78398)), Value(2.3), Value(1.8), listed({Value(255.0), Value(200.0), Value(110.0)}), Value(1.0), Value(0.5)}; invoke(t184708, NM(133), SITE(116966), t184709, uint32_t(6)); }); });
} }
(void)({ const Value t184710 = P15_78396; ({ const Value t184711[] = {Value(0.0), Value(1.8), Value(5.0), G.WARM4_1157, Value(0.25), Value(0.5)}; invoke(t184710, NM(572), SITE(116967), t184711, uint32_t(6)); }); });
return undefined;
}
// cold 89160
Value w12780(const Call& c) { (void)c;     Value e_78412 = c[0]; 
return Value(less(get(e_78412, NM(613), SITE(116993)), Value(0.5), 1));
}
// function 89345
Value w12793(const Call& c) { Globals& G = *now_; (void)c;     Value e_78443 = c[0]; 
return ({ const Value t184781 = ({ const Value t184780[] = {e_78443}; call(G.day3_2802, undefined, t184780, uint32_t(1)); }); !truthy(t184781) ? t184781 : Value(less(get(get(e_78443, NM(501), SITE(116999)), NM(42), SITE(117000)), Value(1300.0), 1)); });
}
// species 89379
Value w12796(const Call& c) { (void)c;     Value r4_78446 = c[0]; Value d_78447 = c[1]; Value H7_78448 = c[2]; 
return (less(r4_78446, Value(0.55), 0) ? listed({TX(1982), Value(9.0), Value(18.0)}) : (less(r4_78446, Value(0.74), 0) ? listed({TX(537), Value(7.0), Value(15.0)}) : (less(r4_78446, Value(0.88), 0) ? listed({TX(12455), Value(0.9), Value(2.0)}) : listed({TX(542), Value(0.8), Value(2.6)}))));
}
// tamarisk 91546
Value w13015(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t187850[] = {Value(6.0), G.feather_2901}; call(G.set5_2894, undefined, t187850, uint32_t(2)); });
}
// species 93190
Value w13099(const Call& c) { (void)c;     Value r4_79851 = c[0]; 
return (less(r4_79851, Value(0.55), 0) ? listed({TX(12632), Value(0.8), Value(2.0)}) : (less(r4_79851, Value(0.8), 0) ? listed({TX(12811), Value(7.0), Value(12.0)}) : listed({TX(12633), Value(0.8), Value(1.8)})));
}
// sail 93352
Value w13104(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79865 = c[0]; Value t_79866 = c[1]; Value v_79867 = c[2]; Value half6_79868 = c[3]; Value R6_79869 = c[4]; Value t188247 = c[5]; if (t188247.undef()) t188247 = Value(0.0); Value x_79870 = t188247; 
return (truthy(({ Value t188250; t188250 = ({ const Value t188251 = get(K2_79865, NM(268), SITE(119097)); if (t188251.none()) goto L188249; get(t188251, NM(1455), SITE(119098)); }); L188249: t188250; })) ? listed({x_79870, Value(0.0), Value(1.0)}) : ({ const Value t188248[] = {t_79866, v_79867, half6_79868, R6_79869}; call(G.lap_2972, undefined, t188248, uint32_t(4)); }));
}
// people3 93378
Value w13112(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79896 = c[0]; Value i_79897 = c[1]; Value z_79898 = c[2]; Value l_79899 = c[3]; 
if (!truthy(({ const Value t188267[] = {K2_79896}; call(G.day6_2979, undefined, t188267, uint32_t(1)); }))) {
return undefined;
}
(void)({ const Value t188268 = l_79899; ({ const Value t188269[] = {Value(function(w13113, "", 2, {K2_79896, i_79897, z_79898}, 2))}; invoke(t188268, NM(21), SITE(119111), t188269, uint32_t(1)); }); });
return undefined;
}
// y 93900
double f13171(double a2_80290) { 
return ((22.0 + (13.0 * std::sin((a2_80290 * 0.09)))) + (6.0 * std::sin((a2_80290 * 0.21))));
}
// granitecape 94395
Value w13212(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80545 = c[0]; Value i_80546 = c[1]; Value T6_80547 = c[2]; 
Value o_80548 = ({ const Value t190078[] = {K2_80545, i_80546, T6_80547, Value(10.0)}; call(G.across_2699, undefined, t190078, uint32_t(4)); });
if (!truthy(o_80548)) {
return undefined;
}
Value P15_80549 = ({ const Value t190079[] = {K2_80545, get(o_80548, NM(790), SITE(120215)), made(SHAPE(1565), {Value(Jmax(1.0, (0.85 / num(get(get(o_80548, NM(790), SITE(120216)), NM(302), SITE(120217)))))), Value((less(({ const Value t190080 = T6_80547; ({ const Value t190081[] = {Value(1.0)}; invoke(t190080, NM(61), SITE(120218), t190081, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2978, undefined, t190079, uint32_t(3)); }); Value s2_80550 = get(i_80546, NM(492), SITE(120219));
(void)({ const Value t190082 = P15_80549; ({ const Value t190083[] = {listed({listed({Value((-80.0)), Value((-5.0))}), listed({Value((-60.0)), Value(4.0)}), listed({Value((-30.0)), Value(13.0)}), listed({Value(10.0), Value(16.0)}), listed({Value(46.0), Value(8.0)}), listed({Value(74.0), Value((-5.0))})}), listed({Value(150.0), Value(146.0), Value(134.0)})}; invoke(t190082, NM(562), SITE(120220), t190083, uint32_t(2)); }); });
{ double e_80551 = 0.0;
for (; (e_80551 < 16.0); (e_80551 = (e_80551 + 1.0))) {
(void)({ const Value t190085[] = {K2_80545, P15_80549, Value(({ double t190087 = ((-70.0) + (e_80551 * 9.0)); (t190087 + (4.0 * num(({ const Value t190086[] = {s2_80550, Value(e_80551)}; call(G.hash_268, undefined, t190086, uint32_t(2)); })))); })), Value(((-5.0) + ({ double t190089 = (9.0 * num(({ const Value t190088[] = {s2_80550, Value(e_80551), Value(1.0)}; call(G.hash_268, undefined, t190088, uint32_t(3)); }))); (t190089 * std::sin(((M_PI * e_80551) / 15.0))); }))), Value((10.0 + (8.0 * num(({ const Value t190090[] = {s2_80550, Value(e_80551), Value(2.0)}; call(G.hash_268, undefined, t190090, uint32_t(3)); }))))), Value((7.0 + (6.0 * num(({ const Value t190091[] = {s2_80550, Value(e_80551), Value(3.0)}; call(G.hash_268, undefined, t190091, uint32_t(3)); }))))), add(s2_80550, Value(e_80551)), listed({Value(206.0), Value(200.0), Value(188.0)})}; call(G.block3_2989, undefined, t190085, uint32_t(8)); });
} }
{ double e_80552 = 0.0;
for (; (e_80552 < 8.0); (e_80552 = (e_80552 + 1.0))) {
(void)({ const Value t190093 = P15_80549; ({ const Value t190094[] = {Value(((-40.0) + (e_80552 * 12.0))), Value((8.0 * std::sin(((M_PI * (e_80552 + 1.0)) / 9.0)))), Value((20.0 + (9.0 * num(({ const Value t190095[] = {s2_80550, Value(e_80552), Value(4.0)}; call(G.hash_268, undefined, t190095, uint32_t(3)); }))))), TX(537), Value(e_80552)}; invoke(t190093, NM(574), SITE(120221), t190094, uint32_t(5)); }); });
} }
(void)({ const Value t190096[] = {K2_80545, P15_80549, Value((-72.0)), Value(70.0), Value(5.0), Value((-4.0))}; call(G.mirror3_1168, undefined, t190096, uint32_t(6)); });
return undefined;
}
// smelter 94550
Value w13228(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80646 = c[0]; Value i_80647 = c[1]; Value T6_80648 = c[2]; 
Value g_80649 = ({ const Value t190343 = K2_80646; ({ const Value t190344[] = {Value(0.62), get(T6_80648, NM(302), SITE(120355))}; invoke(t190343, NM(34), SITE(120356), t190344, uint32_t(2)); }); }); Value P15_80650 = ({ const Value t190345[] = {K2_80646, T6_80648, made(SHAPE(1565), {g_80649, Value((less(({ const Value t190346 = T6_80648; ({ const Value t190347[] = {Value(1.0)}; invoke(t190346, NM(61), SITE(120357), t190347, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2978, undefined, t190345, uint32_t(3)); });
(void)({ const Value t190348 = P15_80650; ({ const Value t190349[] = {listed({listed({Value((-120.0)), Value((-20.0))}), listed({Value((-84.0)), Value(16.0)}), listed({Value((-50.0)), Value(20.0)}), listed({Value((-24.0)), Value((-20.0))})}), listed({Value(72.0), Value(66.0), Value(64.0)})}; invoke(t190348, NM(562), SITE(120358), t190349, uint32_t(2)); }); });
(void)({ const Value t190350 = P15_80650; ({ const Value t190351[] = {Value(44.0), Value((-10.0)), Value(13.0), Value(156.0), listed({Value(196.0), Value(186.0), Value(172.0)}), Value(7.0)}; invoke(t190350, NM(570), SITE(120359), t190351, uint32_t(6)); }); });
for (Walk t190352(listed({Value(104.0), Value(122.0), Value(138.0)})); t190352.next();) { Value b_80651 = t190352.now();
(void)({ const Value t190353 = P15_80650; ({ const Value t190354[] = {listed({listed({listed({Value((45.4 + ((num(b_80651) - 104.0) * 0.02))), b_80651}), listed({Value(55.0), b_80651})})}), listed({Value(176.0), Value(70.0), Value(56.0)}), Value(Jmax(1.2, (3.0 * num(get(P15_80650, NM(302), SITE(120360))))))}; invoke(t190353, NM(210), SITE(120361), t190354, uint32_t(3)); }); });
}
(void)({ const Value t190355 = P15_80650; ({ const Value t190356[] = {Value(50.5), Value(147.0), Value(2.6), listed({Value(255.0), Value(60.0), Value(50.0)})}; invoke(t190355, NM(133), SITE(120362), t190356, uint32_t(4)); }); });
(void)({ const Value t190357 = P15_80650; ({ const Value t190358[] = {Value(50.5), Value(90.0), Value(2.2), listed({Value(255.0), Value(60.0), Value(50.0)})}; invoke(t190357, NM(133), SITE(120363), t190358, uint32_t(4)); }); });
(void)({ const Value t190359 = P15_80650; ({ const Value t190360[] = {Value(50.5), Value(146.0), Value(3.0), Value(16.0), Value(70.0), Value(0.34), Value(14.0)}; invoke(t190359, NM(573), SITE(120364), t190360, uint32_t(7)); }); });
for (Walk t190361(listed({listed({Value((-40.0)), Value(34.0), Value(26.0), G.RUST2_2982}), listed({Value((-8.0)), Value(28.0), Value(36.0), listed({Value(154.0), Value(104.0), Value(76.0)})}), listed({Value(18.0), Value(24.0), Value(22.0), G.TIN2_2983}), listed({Value(62.0), Value(38.0), Value(16.0), G.RUST2_2982})})); t190361.next();) { const Value t190362 = listOf(t190361.now()); Value a2_80652 = element(t190362, 0.0); Value w_80653 = element(t190362, 1.0); Value h4_80654 = element(t190362, 2.0); Value q2_80655 = element(t190362, 3.0);
{
(void)({ const Value t190363 = P15_80650; ({ const Value t190364[] = {a2_80652, Value((-10.0)), w_80653, add(h4_80654, Value(10.0)), q2_80655}; invoke(t190363, NM(476), SITE(120365), t190364, uint32_t(5)); }); });
(void)({ const Value t190365 = P15_80650; ({ const Value t190366[] = {listed({listed({Value((num(a2_80652) - 1.0)), h4_80654}), listed({add(a2_80652, Value((num(w_80653) / 2.0))), add(h4_80654, Value((num(w_80653) * 0.16)))}), listed({add(add(a2_80652, w_80653), Value(1.0)), h4_80654})}), ({ const Value t190367 = q2_80655; ({ const Value t190368[] = {Value(function(w13229, "", 1, {}, 2))}; invoke(t190367, NM(16), SITE(120366), t190368, uint32_t(1)); }); })}; invoke(t190365, NM(562), SITE(120367), t190366, uint32_t(2)); }); });
(void)({ const Value t190369 = P15_80650; ({ const Value t190370[] = {add(a2_80652, Value((num(w_80653) * 0.7))), Value(0.0), Value((num(w_80653) * 0.3)), h4_80654, Value(0.14)}; invoke(t190369, NM(566), SITE(120368), t190370, uint32_t(5)); }); });
(void)({ const Value t190371 = P15_80650; ({ const Value t190372[] = {add(a2_80652, Value(2.0)), Value((num(h4_80654) * 0.4)), Value(double(i32((num(w_80653) / 5.0)) | i32(0.0))), Value(2.0), Value(5.0), Value((num(h4_80654) * 0.24)), Value(2.6), Value(2.4), add(get(i_80647, NM(492), SITE(120369)), a2_80652), made(SHAPE(518), {Value(0.9)})}; invoke(t190371, NM(569), SITE(120370), t190372, uint32_t(10)); }); });
}
}
(void)({ const Value t190373 = P15_80650; ({ const Value t190374[] = {listed({listed({Value(62.0), Value(16.0)}), listed({Value(24.0), Value(34.0)})}), listed({listed({Value(64.0), Value(13.0)}), listed({Value(26.0), Value(30.0)})}), Value(8.0), listed({Value(150.0), Value(104.0), Value(80.0)}), Value(1.0)}; invoke(t190373, NM(571), SITE(120371), t190374, uint32_t(5)); }); });
{ double e_80657 = 0.0;
for (; (e_80657 < 7.0); (e_80657 = (e_80657 + 1.0))) {
(void)({ const Value t190376 = P15_80650; ({ const Value t190377[] = {Value(((-34.0) + (e_80657 * 20.0))), Value(8.0), Value(1.8), listed({Value(255.0), Value(214.0), Value(150.0)})}; invoke(t190376, NM(133), SITE(120372), t190377, uint32_t(4)); }); });
} }
(void)({ const Value t190378 = P15_80650; ({ const Value t190379[] = {Value(4.0), Value(10.0), Value(34.0), listed({Value(255.0), Value(170.0), Value(90.0)}), Value(0.25)}; invoke(t190378, NM(572), SITE(120373), t190379, uint32_t(5)); }); });
return undefined;
}
// doer 94900
Value w13269(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80873 = c[0]; Value q2_80874 = c[1]; Value d_80875 = c[2]; Value o_80876 = c[3]; Value t191006 = c[4]; if (t191006.undef()) t191006 = Value(0.0); Value i_80877 = t191006; 
if ((less(get(get(K2_80873, NM(207), SITE(120757)), NM(630), SITE(120758)), Value((-14.0)), 0) && !truthy(get(o_80876, NM(607), SITE(120759))))) {
return undefined;
}
Value z_80878 = get(q2_80874, NM(493), SITE(120760)); Value X_80879 = add(get(q2_80874, NM(103), SITE(120761)), d_80875); Value x_80880 = ({ const Value t191007 = K2_80873; ({ const Value t191008[] = {X_80879, z_80878}; invoke(t191007, NM(592), SITE(120762), t191008, uint32_t(2)); }); }); Value y_80881 = (less(z_80878, Value(52.0), 0) ? ({ const Value t191009 = K2_80873; ({ const Value t191010[] = {({ const Value t191011 = get(K2_80873, NM(500), SITE(120763)); ({ const Value t191012[] = {X_80879}; invoke(t191011, NM(42), SITE(120764), t191012, uint32_t(1)); }); }), z_80878}; invoke(t191009, NM(593), SITE(120765), t191010, uint32_t(2)); }); }) : add(({ const Value t191013 = K2_80873; ({ const Value t191014[] = {({ const Value t191015 = get(K2_80873, NM(104), SITE(120766)); ({ const Value t191016[] = {X_80879, z_80878}; invoke(t191015, NM(81), SITE(120767), t191016, uint32_t(2)); }); }), z_80878}; invoke(t191013, NM(593), SITE(120768), t191014, uint32_t(2)); }); }), Value(1.0)));
(void)({ const Value t191017[] = {K2_80873, z_80878, x_80880, y_80881, add(Value((num(get(q2_80874, NM(495), SITE(120769))) * 3.0)), i_80877), o_80876}; call(G.manAt_3005, undefined, t191017, uint32_t(6)); });
return undefined;
}
// function 95158
Value w13303(const Call& c) { (void)c;     Value a2_81073 = c[0]; 
return listed({listed({a2_81073, Value(0.3)}), listed({a2_81073, Value(2.2)})});
}
// limo 95275
Value w13316(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81148 = c[0]; Value q2_81149 = c[1]; Value T6_81150 = c[2]; 
Value P15_81151 = f477(K2_81148, T6_81150, made(SHAPE(272), {Value((less(({ const Value t191569 = T6_81150; ({ const Value t191570[] = {Value(1.0)}; invoke(t191569, NM(61), SITE(121139), t191570, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}));
(void)({ const Value t191571 = T6_81150; ({ const Value t191572[] = {get(T6_81150, NM(7), SITE(121140)), get(T6_81150, NM(8), SITE(121141)), Value(4.6)}; invoke(t191571, NM(239), SITE(121142), t191572, uint32_t(3)); }); });
(void)({ const Value t191573[] = {P15_81151, Value(0.0), Value(9.2), (less(({ const Value t191574 = T6_81150; ({ const Value t191575[] = {Value(2.0)}; invoke(t191574, NM(61), SITE(121143), t191575, uint32_t(1)); }); }), Value(0.7), 0) ? listed({Value(236.0), Value(236.0), Value(232.0)}) : listed({Value(40.0), Value(40.0), Value(46.0)})), Value(1.45), made(SHAPE(913), {Value(0.28)})}; call(G.car2_3017, undefined, t191573, uint32_t(6)); });
(void)({ const Value t191576 = P15_81151; ({ const Value t191577[] = {({ const Value t191578 = listed({Value((-1.6)), Value(0.0), Value(1.4)}); ({ const Value t191579[] = {Value(function(w13317, "", 1, {}, 2))}; invoke(t191578, NM(16), SITE(121144), t191579, uint32_t(1)); }); }), listed({Value(120.0), Value(124.0), Value(126.0)}), Value(0.9)}; invoke(t191576, NM(210), SITE(121145), t191577, uint32_t(3)); }); });
(void)({ const Value t191580[] = {K2_81148, q2_81149, Value((5.8 * num(get(P15_81151, NM(370), SITE(121146))))), made(SHAPE(1973), {Value((-num(get(P15_81151, NM(370), SITE(121147))))), TX(12898), TX(12898), Value(1.0), TX(12898)})}; call(G.one7_3004, undefined, t191580, uint32_t(4)); });
if ((less(get(get(K2_81148, NM(501), SITE(121148)), NM(489), SITE(121149)), Value(0.4), 0) && less(({ const Value t191581 = T6_81150; ({ const Value t191582[] = {Value(4.0)}; invoke(t191581, NM(61), SITE(121150), t191582, uint32_t(1)); }); }), Value(0.6), 0))) {
{
(void)({ const Value t191583[] = {K2_81148, q2_81149, Value(((-5.8) * num(get(P15_81151, NM(370), SITE(121151))))), made(SHAPE(1579), {get(P15_81151, NM(370), SITE(121152)), TX(1413)}), Value(1.0)}; call(G.one7_3004, undefined, t191583, uint32_t(5)); });
(void)({ const Value t191584[] = {K2_81148, q2_81149, Value(((-6.8) * num(get(P15_81151, NM(370), SITE(121153))))), made(SHAPE(276), {get(P15_81151, NM(370), SITE(121154)), TX(1074)}), Value(2.0)}; call(G.one7_3004, undefined, t191584, uint32_t(5)); });
}
}
return undefined;
}
// oldadit 95814
Value w13377(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81461 = c[0]; Value q2_81462 = c[1]; Value T6_81463 = c[2]; 
Value P15_81464 = f477(K2_81461, T6_81463, undefined);
(void)({ const Value t192384 = P15_81464; ({ const Value t192385[] = {listed({listed({Value((-5.0)), Value((-0.3))}), listed({Value((-3.6)), Value(2.4)}), listed({Value((-1.4)), Value(4.0)}), listed({Value(1.6), Value(3.9)}), listed({Value(3.8), Value(2.2)}), listed({Value(5.2), Value((-0.3))})}), ({ const Value t192386 = K2_81461; ({ const Value t192387[] = {({ const Value t192388 = get(K2_81461, NM(207), SITE(121622)); ({ const Value t192389[] = {({ const Value t192394 = ({ Value t192391; t192391 = ({ const Value t192393 = ({ Value t192392 = get(K2_81461, NM(646), SITE(121623)); element(t192392, get(get(K2_81461, NM(501), SITE(121624)), NM(650), SITE(121625))); }); if (t192393.none()) goto L192390; get(t192393, NM(619), SITE(121626)); }); L192390: t192391; }); truthy(t192394) ? t192394 : listed({Value(176.0), Value(132.0), Value(104.0)}); })}; invoke(t192388, NM(193), SITE(121627), t192389, uint32_t(1)); }); }), Value(0.3)}; invoke(t192386, NM(584), SITE(121628), t192387, uint32_t(2)); }); })}; invoke(t192384, NM(562), SITE(121629), t192385, uint32_t(2)); }); });
(void)({ const Value t192395 = P15_81464; ({ const Value t192396[] = {listed({listed({Value((-1.4)), Value(0.0)}), listed({Value((-1.1)), Value(2.3)}), listed({Value(1.1), Value(2.3)}), listed({Value(1.4), Value(0.0)})}), listed({Value(34.0), Value(30.0), Value(30.0)})}; invoke(t192395, NM(562), SITE(121630), t192396, uint32_t(2)); }); });
(void)({ const Value t192397 = P15_81464; ({ const Value t192398[] = {listed({listed({listed({Value((-1.4)), Value(0.0)}), listed({Value((-1.1)), Value(2.4)})}), listed({listed({Value(1.4), Value(0.0)}), listed({Value(1.1), Value(2.4)})}), listed({listed({Value((-1.6)), Value(2.4)}), listed({Value(1.6), Value(2.4)})})}), listed({Value(140.0), Value(106.0), Value(76.0)}), Value(Jmax(2.0, (0.24 * num(get(T6_81463, NM(302), SITE(121631))))))}; invoke(t192397, NM(210), SITE(121632), t192398, uint32_t(3)); }); });
(void)({ const Value t192399 = P15_81464; ({ const Value t192400[] = {listed({listed({listed({Value((-1.2)), Value(0.4)}), listed({Value(1.2), Value(1.5)})}), listed({listed({Value((-1.2)), Value(1.5)}), listed({Value(1.2), Value(0.4)})})}), listed({Value(150.0), Value(118.0), Value(88.0)}), Value(Jmax(1.6, (0.18 * num(get(T6_81463, NM(302), SITE(121633))))))}; invoke(t192399, NM(210), SITE(121634), t192400, uint32_t(3)); }); });
(void)({ const Value t192401[] = {P15_81464, TX(12952), Value(0.0), Value(2.55), Value(0.32), listed({Value(150.0), Value(46.0), Value(40.0)})}; call(G.board4_3010, undefined, t192401, uint32_t(6)); });
(void)({ const Value t192402 = P15_81464; ({ const Value t192403[] = {listed({listed({Value(2.0), Value((-0.1))}), listed({Value(3.4), Value(0.9)}), listed({Value(4.8), Value((-0.1))})}), listed({Value(170.0), Value(146.0), Value(120.0)})}; invoke(t192402, NM(562), SITE(121635), t192403, uint32_t(2)); }); });
if (((less(({ const Value t192404 = T6_81463; ({ const Value t192405[] = {Value(3.0)}; invoke(t192404, NM(61), SITE(121636), t192405, uint32_t(1)); }); }), Value(0.4), 0) && less(get(get(K2_81461, NM(207), SITE(121637)), NM(630), SITE(121638)), Value(2.0), 0)) && less(get(get(K2_81461, NM(207), SITE(121639)), NM(630), SITE(121640)), Value((-7.0)), 1))) {
{ double e_81465 = 0.0;
for (; (e_81465 < 5.0); (e_81465 = (e_81465 + 1.0))) {
{
double t_81466 = ({ double t192407 = (num(get(K2_81461, NM(502), SITE(121641))) * 1.4); (t192407 + (e_81465 * 1.3)); }); double a2_81467 = (2.6 * std::sin(((t_81466 * 0.7) + e_81465))); double b_81468 = ((3.0 + (1.6 * std::sin(t_81466))) + (e_81465 * 0.5)); double f3_81469 = (0.2 * std::sin(({ double t192408 = (num(get(K2_81461, NM(502), SITE(121642))) * 16.0); (t192408 + e_81465); })));
(void)({ const Value t192409 = P15_81464; ({ const Value t192410[] = {listed({listed({Value((a2_81467 - 0.32)), Value((b_81468 + f3_81469))}), listed({Value(a2_81467), Value(b_81468)}), listed({Value((a2_81467 + 0.32)), Value((b_81468 + f3_81469))}), listed({Value(a2_81467), Value((b_81468 - 0.14))})}), listed({Value(44.0), Value(40.0), Value(44.0)}), Value(false)}; invoke(t192409, NM(562), SITE(121643), t192410, uint32_t(3)); }); });
}
} }
}
return undefined;
}
// ranger 95872
Value w13382(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81498 = c[0]; Value q2_81499 = c[1]; Value T6_81500 = c[2]; 
(void)({ const Value t192473[] = {K2_81498, q2_81499, Value((-4.6)), TX(186), Value(4.9), TX(2285)}; call(G.lying2_3009, undefined, t192473, uint32_t(6)); });
(void)({ const Value t192474[] = {K2_81498, q2_81499, Value(0.2), made(SHAPE(2005), {Value(1.0), Value(2.0), TX(12955), TX(12956), TX(12957), TX(1076)})}; call(G.one7_3004, undefined, t192474, uint32_t(4)); });
{ double e_81501 = 0.0;
for (; (e_81501 < 4.0); (e_81501 = (e_81501 + 1.0))) {
(void)({ const Value t192476[] = {K2_81498, q2_81499, Value((2.0 + (e_81501 * 0.9))), made(SHAPE(1978), {Value((-1.0)), Value((((e_81501 == 1.0) || (e_81501 == 3.0)) ? 0.7 : 1.0)), ((e_81501 == 2.0) ? TX(1075) : ({ 0.0; undefined; }))}), Value((e_81501 + 1.0))}; call(G.one7_3004, undefined, t192476, uint32_t(5)); });
} }
return undefined;
}
// canalpalace 96408
Value w13440(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81852 = c[0]; Value i_81853 = c[1]; Value T6_81854 = c[2]; 
Value P15_81855 = ({ const Value t193393[] = {K2_81852, T6_81854}; call(G.kit4_3020, undefined, t193393, uint32_t(2)); }); Value d_81856 = get(get(K2_81852, NM(207), SITE(122253)), NM(65), SITE(122254)); Value W9_81857 = listed({Value(232.0), Value(212.0), Value(192.0)}); Value R6_81858 = listed({Value(206.0), Value(142.0), Value(118.0)});
(void)({ const Value t193394 = P15_81855; ({ const Value t193395[] = {Value((-74.0)), Value((-20.0)), Value(72.0), Value((20.0 + 88.0)), listed({Value(226.0), Value(206.0), Value(178.0)})}; invoke(t193394, NM(476), SITE(122255), t193395, uint32_t(5)); }); });
(void)({ const Value t193396 = P15_81855; ({ const Value t193397[] = {Value((-71.0)), Value(24.0), Value(13.0), Value(9.0), Value(5.2), Value(6.8), Value(2.4), Value(3.4), get(i_81853, NM(492), SITE(122256))}; invoke(t193396, NM(569), SITE(122257), t193397, uint32_t(9)); }); });
(void)({ const Value t193398 = P15_81855; ({ const Value t193399[] = {Value((-75.0)), Value(86.0), Value(74.0), Value(3.0), listed({Value(206.0), Value(186.0), Value(158.0)})}; invoke(t193398, NM(476), SITE(122258), t193399, uint32_t(5)); }); });
(void)({ const Value t193400[] = {K2_81852, P15_81855, listed({listed({Value((-74.0)), Value(0.0)}), listed({Value((-74.0)), Value(88.0)}), listed({Value((-2.0)), Value(88.0)}), listed({Value((-2.0)), Value(0.0)})}), listed({Value(255.0), Value(206.0), Value(146.0)}), Value(0.34)}; call(G.wash3_3025, undefined, t193400, uint32_t(5)); });
(void)({ const Value t193401 = P15_81855; ({ const Value t193402[] = {Value(36.0), Value((-2.0)), Value(13.0), Value(76.0), R6_81858}; invoke(t193401, NM(476), SITE(122259), t193402, uint32_t(5)); }); });
(void)({ const Value t193403 = P15_81855; ({ const Value t193404[] = {({ const Value t193405 = listed({Value(39.0), Value(42.5), Value(46.0)}); ({ const Value t193406[] = {Value(function(w13441, "", 1, {}, 2))}; invoke(t193405, NM(16), SITE(122260), t193406, uint32_t(1)); }); }), listed({Value(176.0), Value(114.0), Value(94.0)}), Value(0.9)}; invoke(t193403, NM(210), SITE(122261), t193404, uint32_t(3)); }); });
(void)({ const Value t193407 = P15_81855; ({ const Value t193408[] = {Value(35.4), Value(73.0), Value(14.2), Value(11.0), W9_81857}; invoke(t193407, NM(476), SITE(122262), t193408, uint32_t(5)); }); });
{ double e_81863 = 0.0;
for (; (e_81863 < 4.0); (e_81863 = (e_81863 + 1.0))) {
(void)({ const Value t193410 = P15_81855; ({ const Value t193411[] = {listed({listed({Value((37.0 + (e_81863 * 3.0))), Value(74.0)}), listed({Value((37.0 + (e_81863 * 3.0))), Value(80.0)}), listed({Value((38.0 + (e_81863 * 3.0))), Value(81.6)}), listed({Value((39.0 + (e_81863 * 3.0))), Value(80.0)}), listed({Value((39.0 + (e_81863 * 3.0))), Value(74.0)})}), listed({Value(70.0), Value(62.0), Value(60.0)}), Value(false)}; invoke(t193410, NM(562), SITE(122263), t193411, uint32_t(3)); }); });
} }
(void)({ const Value t193412 = P15_81855; ({ const Value t193413[] = {Value(35.0), Value(84.0), Value(15.0), Value(1.4), W9_81857}; invoke(t193412, NM(476), SITE(122264), t193413, uint32_t(5)); }); });
(void)({ const Value t193414 = P15_81855; ({ const Value t193415[] = {listed({listed({Value(36.0), Value(85.0)}), listed({Value(42.5), Value(96.0)}), listed({Value(49.0), Value(85.0)})}), ({ const Value t193416 = P15_81855; ({ const Value t193417[] = {listed({Value(110.0), Value(142.0), Value(122.0)})}; invoke(t193416, NM(565), SITE(122265), t193417, uint32_t(1)); }); })}; invoke(t193414, NM(562), SITE(122266), t193415, uint32_t(2)); }); });
(void)({ const Value t193418[] = {K2_81852, P15_81855, listed({listed({Value(36.0), Value(0.0)}), listed({Value(36.0), Value(84.0)}), listed({Value(42.5), Value(96.0)}), listed({Value(49.0), Value(84.0)}), listed({Value(49.0), Value(0.0)})}), listed({Value(255.0), Value(206.0), Value(146.0)}), Value(0.6)}; call(G.wash3_3025, undefined, t193418, uint32_t(5)); });
(void)({ const Value t193419 = P15_81855; ({ const Value t193420[] = {Value((-34.0)), Value((-2.0)), Value(62.0), Value(21.0), W9_81857}; invoke(t193419, NM(476), SITE(122267), t193420, uint32_t(5)); }); });
(void)({ const Value t193421 = P15_81855; ({ const Value t193422[] = {Value((-34.0)), Value(9.6), Value(62.0), Value(9.4), listed({Value(226.0), Value(176.0), Value(158.0)})}; invoke(t193421, NM(476), SITE(122268), t193422, uint32_t(5)); }); });
{ double e_81864 = 0.0;
for (; (e_81864 < 13.0); (e_81864 = (e_81864 + 1.0))) {
{
double a2_81865 = ((-32.6) + (e_81864 * 4.7));
(void)({ const Value t193424 = P15_81855; ({ const Value t193425[] = {listed({listed({Value(a2_81865), Value(1.0)}), listed({Value(a2_81865), Value(5.4)}), listed({Value((a2_81865 + 1.7)), Value(7.6)}), listed({Value((a2_81865 + 3.4)), Value(5.4)}), listed({Value((a2_81865 + 3.4)), Value(1.0)})}), ({ const Value t193426 = K2_81852; ({ const Value t193427[] = {({ const Value t193428 = K2_81852; ({ const Value t193429[] = {({ const Value t193430 = get(K2_81852, NM(207), SITE(122269)); ({ const Value t193431[] = {listed({Value(74.0), Value(70.0), Value(76.0)})}; invoke(t193430, NM(193), SITE(122270), t193431, uint32_t(1)); }); }), G.WARM4_1157, Value((0.74 * num(({ const Value t193432 = get(K2_81852, NM(207), SITE(122271)); ({ const Value t193433[] = {Value(0.4), Value(0.6), Value((-3.0)), Value(1.0)}; invoke(t193432, NM(220), SITE(122272), t193433, uint32_t(4)); }); }))))}; invoke(t193428, NM(556), SITE(122273), t193429, uint32_t(3)); }); })}; invoke(t193426, NM(555), SITE(122274), t193427, uint32_t(1)); }); }), Value(false)}; invoke(t193424, NM(562), SITE(122275), t193425, uint32_t(3)); }); });
if (truthy(Jmod(e_81864, 2.0))) {
(void)({ const Value t193434 = P15_81855; ({ const Value t193435[] = {listed({listed({Value((a2_81865 + 0.4)), Value(11.0)}), listed({Value((a2_81865 + 0.4)), Value(14.4)}), listed({Value((a2_81865 + 1.7)), Value(16.4)}), listed({Value((a2_81865 + 3.0)), Value(14.4)}), listed({Value((a2_81865 + 3.0)), Value(11.0)})}), ({ const Value t193436 = K2_81852; ({ const Value t193437[] = {({ const Value t193438 = K2_81852; ({ const Value t193439[] = {({ const Value t193440 = get(K2_81852, NM(207), SITE(122276)); ({ const Value t193441[] = {listed({Value(84.0), Value(80.0), Value(86.0)})}; invoke(t193440, NM(193), SITE(122277), t193441, uint32_t(1)); }); }), G.WARM4_1157, Value((0.6 * num(({ const Value t193442 = get(K2_81852, NM(207), SITE(122278)); ({ const Value t193443[] = {Value(0.5), Value(0.6), Value((-3.0)), Value(1.0)}; invoke(t193442, NM(220), SITE(122279), t193443, uint32_t(4)); }); }))))}; invoke(t193438, NM(556), SITE(122280), t193439, uint32_t(3)); }); })}; invoke(t193436, NM(555), SITE(122281), t193437, uint32_t(1)); }); })}; invoke(t193434, NM(562), SITE(122282), t193435, uint32_t(2)); }); });
}
}
} }
(void)({ const Value t193444 = P15_81855; ({ const Value t193445[] = {listed({listed({listed({Value((-34.0)), Value(8.6)}), listed({Value(28.0), Value(8.6)})}), listed({listed({Value((-34.0)), Value(9.6)}), listed({Value(28.0), Value(9.6)})})}), listed({Value(206.0), Value(186.0), Value(166.0)}), Value(1.2)}; invoke(t193444, NM(210), SITE(122283), t193445, uint32_t(3)); }); });
{ double e_81866 = 0.0;
for (; (e_81866 < 21.0); (e_81866 = (e_81866 + 1.0))) {
(void)({ const Value t193447 = P15_81855; ({ const Value t193448[] = {listed({listed({Value(((-34.0) + (e_81866 * 3.0))), Value(19.0)}), listed({Value(((-32.8) + (e_81866 * 3.0))), Value(21.4)}), listed({Value(((-31.6) + (e_81866 * 3.0))), Value(19.0)})}), W9_81857, Value(false)}; invoke(t193447, NM(562), SITE(122284), t193448, uint32_t(3)); }); });
} }
(void)({ const Value t193449[] = {K2_81852, P15_81855, listed({listed({Value((-34.0)), Value(0.0)}), listed({Value((-34.0)), Value(19.0)}), listed({Value(28.0), Value(19.0)}), listed({Value(28.0), Value(0.0)})}), listed({Value(255.0), Value(214.0), Value(160.0)}), Value(0.4)}; call(G.wash3_3025, undefined, t193449, uint32_t(5)); });
(void)({ const Value t193450[] = {K2_81852, P15_81855, Value((-48.0)), Value(84.0), Value(0.3)}; call(G.pool2_3030, undefined, t193450, uint32_t(5)); });
(void)({ const Value t193451 = P15_81855; ({ const Value t193452[] = {listed({listed({Value(2.0), Value(0.4)}), listed({Value(6.0), Value(4.6)}), listed({Value(13.0), Value(7.4)}), listed({Value(20.0), Value(4.6)}), listed({Value(24.0), Value(0.4)}), listed({Value(20.0), Value(0.4)}), listed({Value(16.6), Value(3.2)}), listed({Value(13.0), Value(4.4)}), listed({Value(9.4), Value(3.2)}), listed({Value(6.0), Value(0.4)})}), W9_81857}; invoke(t193451, NM(562), SITE(122285), t193452, uint32_t(2)); }); });
(void)({ const Value t193453 = P15_81855; ({ const Value t193454[] = {Value(8.0), Value(7.0), Value(10.0), Value(3.4), W9_81857}; invoke(t193453, NM(476), SITE(122286), t193454, uint32_t(5)); }); });
{ double e_81867 = 0.0;
for (; (e_81867 < 3.0); (e_81867 = (e_81867 + 1.0))) {
(void)({ const Value t193456 = P15_81855; ({ const Value t193457[] = {listed({listed({Value((8.8 + (e_81867 * 3.0))), Value(7.2)}), listed({Value((8.8 + (e_81867 * 3.0))), Value(8.8)}), listed({Value((10.0 + (e_81867 * 3.0))), Value(9.7)}), listed({Value((11.2 + (e_81867 * 3.0))), Value(8.8)}), listed({Value((11.2 + (e_81867 * 3.0))), Value(7.2)})}), listed({Value(92.0), Value(80.0), Value(76.0)}), Value(false)}; invoke(t193456, NM(562), SITE(122287), t193457, uint32_t(3)); }); });
} }
(void)({ const Value t193458 = P15_81855; ({ const Value t193459[] = {listed({listed({Value(7.6), Value(10.2)}), listed({Value(13.0), Value(12.0)}), listed({Value(18.4), Value(10.2)})}), ({ const Value t193460 = P15_81855; ({ const Value t193461[] = {listed({Value(176.0), Value(112.0), Value(90.0)})}; invoke(t193460, NM(565), SITE(122288), t193461, uint32_t(1)); }); })}; invoke(t193458, NM(562), SITE(122289), t193459, uint32_t(2)); }); });
{ double e_81868 = 0.0;
for (; (e_81868 < 8.0); (e_81868 = (e_81868 + 1.0))) {
(void)({ const Value t193463 = P15_81855; ({ const Value t193464[] = {listed({listed({listed({Value(((-46.0) + (e_81868 * 11.4))), Value(0.0)}), listed({Value(((-46.0) + (e_81868 * 11.4))), Value(3.4)})})}), (truthy(double(i32(e_81868) & i32(1.0))) ? listed({Value(176.0), Value(60.0), Value(54.0)}) : listed({Value(70.0), Value(96.0), Value(150.0)})), Value(1.6)}; invoke(t193463, NM(210), SITE(122290), t193464, uint32_t(3)); }); });
} }
Value g_81859 = ({ const Value t193465[] = {K2_81852, Value(30.0), Value(0.8), Value((num(({ const Value t193466 = T6_81854; ({ const Value t193467[] = {Value(4.0)}; invoke(t193466, NM(61), SITE(122291), t193467, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_1164, undefined, t193465, uint32_t(4)); }); double x_81860 = ((-8.0) + (num(get(g_81859, NM(7), SITE(122292))) * 0.8)); Value s2_81861 = ({ const Value t193468 = get(g_81859, NM(370), SITE(122293)); truthy(t193468) ? t193468 : Value(1.0); });
(void)({ const Value t193469 = P15_81855; ({ const Value t193470[] = {listed({listed({Value((x_81860 - (5.6 * num(s2_81861)))), Value(2.0)}), listed({Value((x_81860 - (5.0 * num(s2_81861)))), Value(0.9)}), listed({Value((x_81860 + (4.6 * num(s2_81861)))), Value(0.9)}), listed({Value((x_81860 + (5.8 * num(s2_81861)))), Value(2.6)}), listed({Value((x_81860 + (5.2 * num(s2_81861)))), Value(1.5)}), listed({Value((x_81860 - (4.6 * num(s2_81861)))), Value(1.5)})}), listed({Value(34.0), Value(32.0), Value(36.0)})}; invoke(t193469, NM(562), SITE(122294), t193470, uint32_t(2)); }); });
if (truthy(({ const bool t193472 = less(get(P15_81855, NM(302), SITE(122295)), Value(1.6), 1); !t193472 ? Value(t193472) : ({ const Value t193471[] = {K2_81852}; call(G.day8_3021, undefined, t193471, uint32_t(1)); }); }))) {
{
(void)({ const Value t193473 = K2_81852; ({ const Value t193474[] = {({ Value t193476 = get(i_81853, NM(103), SITE(122296)); add(t193476, Value(({ double t193475 = (x_81860 - (4.2 * num(s2_81861))); (t193475 * num(get(P15_81855, NM(370), SITE(122297)))); }))); }), Value((num(get(i_81853, NM(493), SITE(122298))) - 1.0)), made(SHAPE(1973), {s2_81861, TX(12919), TX(12974), Value(2.0), TX(11780)})}; invoke(t193473, NM(505), SITE(122299), t193474, uint32_t(3)); }); });
}
}
(void)({ const Value t193477[] = {K2_81852, i_81853, Value((num(get(i_81853, NM(493), SITE(122300))) - 2.0)), listed({listed({Value((-30.0)), made(SHAPE(276), {Value(1.0), TX(1075)})}), listed({Value((-28.0)), made(SHAPE(272), {Value((-1.0))})}), listed({Value(30.0), made(SHAPE(272), {Value((-1.0))})}), listed({Value(31.4), made(SHAPE(1579), {Value(1.0), TX(1413)})})})}; call(G.people4_3023, undefined, t193477, uint32_t(4)); });
for (Walk t193478(listed({Value((-52.0)), Value(40.0), Value(52.0)})); t193478.next();) { Value a2_81869 = t193478.now();
(void)({ const Value t193479[] = {P15_81855, a2_81869, Value(0.0), Value(11.0), Value(double(i32(num(a2_81869)) & i32(15.0)))}; call(G.palm2_2703, undefined, t193479, uint32_t(5)); });
}
return undefined;
}
// walkOf 97963
Value w13580(const Call& c) { (void)c;     Value K2_82528 = c[0]; Value q2_82529 = c[1]; Value T6_82530 = c[2]; Value reach9_82531 = c[3]; Value v_82532 = c[4]; 
double F6_82533 = ((num(reach9_82531) * 2.0) / num(v_82532)); double u_82534 = Jmod(num(({ double t194631 = (num(get(K2_82528, NM(502), SITE(122864))) / F6_82533); add(Value(t194631), ({ const Value t194629 = T6_82530; ({ const Value t194630[] = {Value(1.0)}; invoke(t194629, NM(61), SITE(122865), t194630, uint32_t(1)); }); })); })), 2.0); double go4_82535 = ((u_82534 < 1.0) ? u_82534 : (2.0 - u_82534));
return listed({({ Value t194632 = get(q2_82529, NM(103), SITE(122866)); add(t194632, Value((((go4_82535 - 0.5) * 2.0) * num(reach9_82531)))); }), Value(((u_82534 < 1.0) ? 1.0 : (-1.0))), Value(((((go4_82535 * num(reach9_82531)) * 2.0) / 0.72) * M_PI))});
}
// ostriches 98030
Value w13600(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82604 = c[0]; Value q2_82605 = c[1]; Value T6_82606 = c[2]; 
if ((less(({ const Value t194710 = T6_82606; ({ const Value t194711[] = {Value(2.0)}; invoke(t194710, NM(61), SITE(122912), t194711, uint32_t(1)); }); }), Value(0.5), 0) && less(get(get(K2_82604, NM(207), SITE(122913)), NM(576), SITE(122914)), Value(0.3), 1))) {
{
const Value t194715 = listOf(({ Value t194713 = listed({TX(1331), TX(13033), TX(13033)}); Value t194714 = ({ const Value t194712[] = {T6_82606, Value(1.0), Value(1.0), Value(3.0)}; call(G.some_3098, undefined, t194712, uint32_t(4)); }); f2983(K2_82604, q2_82605, T6_82606, t194713, t194714, 4.0, 9.0, 190.0, made(SHAPE(281), {Value(1.0)})); })); Value X_82607 = element(t194715, 0.0); Value dir_82608 = element(t194715, 1.0);
if (less(get(get(K2_82604, NM(501), SITE(122915)), NM(754), SITE(122916)), Value(0.2), 0)) {
(void)({ const Value t194716 = K2_82604; ({ const Value t194717[] = {Value((num(X_82607) - (num(dir_82608) * 1.0))), Value(function(w13601, "", 1, {q2_82605, K2_82604}, 2)), get(q2_82605, NM(493), SITE(122917)), dir_82608, Value(7.0), Value(9.0), Value(0.8), Value(0.35)}; invoke(t194716, NM(899), SITE(122918), t194717, uint32_t(8)); }); });
}
}
} else {
(void)({ Value t194719 = listed({TX(1331), TX(13033)}); f2981(K2_82604, q2_82605, T6_82606, t194719, ({ const Value t194718[] = {T6_82606, Value(1.0), Value(2.0), Value(5.0)}; call(G.some_3098, undefined, t194718, uint32_t(4)); }), 14.0, undefined); });
}
return undefined;
}
// function 98792
Value w13713(const Call& c) { (void)c;   const Value K2_83171 = c.fn->held_()[0]; const Value i_83172 = c.fn->held_()[1];   
{ double j_83175 = 0.0;
for (; (j_83175 < 3.0); (j_83175 = (j_83175 + 1.0))) {
(void)({ const Value t196344 = K2_83171; ({ const Value t196345[] = {TX(13042), Value(({ double t196346 = (num(get(i_83172, NM(103), SITE(123966))) - 3.0); (t196346 + (j_83175 * 2.8)); })), Value((num(get(i_83172, NM(493), SITE(123967))) - 1.0)), made(SHAPE(2035), {Value((truthy(double(i32(j_83175) & i32(1.0))) ? (-1.0) : 1.0)), ({ Value t196347 = get(K2_83171, NM(502), SITE(123968)); add(t196347, Value(j_83175)); })})}; invoke(t196344, NM(1152), SITE(123969), t196345, uint32_t(4)); }); });
} }
return undefined;
}
// function 98965
Value w13731(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_83282 = c.fn->held_()[0]; const Value i_83283 = c.fn->held_()[1]; const Value T6_83284 = c.fn->held_()[2];   
return ({ const Value t196745 = G.things5_3125; ({ const Value t196746[] = {K2_83282, i_83283, T6_83284}; invoke(t196745, NM(3311), SITE(124263), t196746, uint32_t(3)); }); });
}
// function 100070
Value w13823(const Call& c) { Globals& G = *now_; (void)c;   const Value S44_83722 = c.fn->held_()[0];   
(void)f3049(S44_83722, 0.0, 2.22, 3.8, 6.0, G.KITENGE_3151, 0.86);
(void)f3049(S44_83722, 0.0, 1.28, 3.8, 7.0, ({ const Value t198088 = ({ const Value t198087 = G.KITENGE_3151; invoke(t198087, NM(74), SITE(125126), nullptr, uint32_t(0)); }); invoke(t198088, NM(59), SITE(125127), nullptr, uint32_t(0)); }), 0.8);
return undefined;
}
// hens 100120
Value w13830(const Call& c) { Globals& G = *now_; (void)c;     Value S44_83751 = c[0]; 
const Value t198143 = S44_83751; needObject(t198143); Value P15_83752 = get(t198143, NM(876), SITE(125159)); Value mat5_83753 = get(t198143, NM(559), SITE(125160)); Value K2_83754 = get(t198143, NM(1195), SITE(125161)); Value cane2_83755 = ({ const Value t198144[] = {listed({Value(196.0), Value(160.0), Value(104.0)})}; call(mat5_83753, undefined, t198144, uint32_t(1)); });
(void)({ const Value t198145[] = {S44_83751, Value(0.2), ({ const Value t198146 = S44_83751; ({ const Value t198147[] = {G.CLOTHS_3138, Value(2.0)}; invoke(t198146, NM(1128), SITE(125162), t198147, uint32_t(2)); }); })}; call(G.sunshade_7677, undefined, t198145, uint32_t(3)); });
(void)({ const Value t198148 = S44_83751; ({ const Value t198149[] = {Value(function(w13831, "", 0, {P15_83752, K2_83754, S44_83751, cane2_83755, mat5_83753}, 2))}; invoke(t198148, NM(233), SITE(125163), t198149, uint32_t(1)); }); });
(void)({ const Value t198150[] = {S44_83751, Value(0.6)}; call(G.seller_3152, undefined, t198150, uint32_t(2)); });
(void)({ const Value t198151[] = {S44_83751, listed({Value((-2.4))})}; call(G.buyers_3153, undefined, t198151, uint32_t(2)); });
return undefined;
}
// grill 100183
Value w13840(const Call& c) { Globals& G = *now_; (void)c;     Value S44_83781 = c[0]; 
const Value t198272 = S44_83781; needObject(t198272); Value P15_83782 = get(t198272, NM(876), SITE(125249)); Value mat5_83783 = get(t198272, NM(559), SITE(125250)); Value K2_83784 = get(t198272, NM(1195), SITE(125251));
(void)({ const Value t198273[] = {S44_83781, Value(0.3), ({ const Value t198274 = S44_83781; ({ const Value t198275[] = {G.CLOTHS_3138, Value(2.0)}; invoke(t198274, NM(1128), SITE(125252), t198275, uint32_t(2)); }); })}; call(G.sunshade_7677, undefined, t198273, uint32_t(3)); });
(void)({ const Value t198276 = P15_83782; ({ const Value t198277[] = {Value((-0.9)), Value(0.55), Value(1.8), Value(0.26), ({ const Value t198278[] = {listed({Value(64.0), Value(60.0), Value(60.0)})}; call(mat5_83783, undefined, t198278, uint32_t(1)); })}; invoke(t198276, NM(476), SITE(125253), t198277, uint32_t(5)); }); });
(void)({ const Value t198279 = P15_83782; ({ const Value t198280[] = {listed({listed({listed({Value((-0.75)), Value(0.0)}), listed({Value((-0.75)), Value(0.56)})}), listed({listed({Value(0.75), Value(0.0)}), listed({Value(0.75), Value(0.56)})})}), get(S44_83781, NM(190), SITE(125254)), Value(1.3)}; invoke(t198279, NM(210), SITE(125255), t198280, uint32_t(3)); }); });
(void)({ const Value t198281 = S44_83781; ({ const Value t198282[] = {Value(function(w13841, "", 0, {P15_83782, K2_83784, S44_83781, mat5_83783}, 2))}; invoke(t198281, NM(233), SITE(125256), t198282, uint32_t(1)); }); });
(void)f3050(S44_83781, 0.1, 1.0, 4.4, 0.2);
if (less(get(S44_83781, NM(66), SITE(125257)), Value(0.03), 1)) {
(void)({ const Value t198283[] = {K2_83784, ({ const Value t198284 = P15_83782; ({ const Value t198285[] = {Value(0.0)}; invoke(t198284, NM(477), SITE(125258), t198285, uint32_t(1)); }); }), ({ const Value t198286 = P15_83782; ({ const Value t198287[] = {Value(0.9)}; invoke(t198286, NM(560), SITE(125259), t198287, uint32_t(1)); }); }), Value((3.6 * num(get(S44_83781, NM(302), SITE(125260))))), listed({Value(255.0), Value(160.0), Value(80.0)}), Value((0.3 * num(get(S44_83781, NM(66), SITE(125261)))))}; call(G.glow2_2826, undefined, t198283, uint32_t(6)); });
}
(void)({ const Value t198288 = S44_83781; ({ const Value t198289[] = {Value((-1.5)), made(SHAPE(2069), {Value(0.2), TX(1076), Value(1.0), Value(1.0)})}; invoke(t198288, NM(505), SITE(125262), t198289, uint32_t(2)); }); });
(void)({ const Value t198290[] = {S44_83781, listed({Value(1.6), Value(2.4)})}; call(G.buyers_3153, undefined, t198290, uint32_t(2)); });
(void)({ const Value t198291 = S44_83781; ({ const Value t198292[] = {Value(0.3), Value(1.9)}; invoke(t198291, NM(1664), SITE(125263), t198292, uint32_t(2)); }); });
return undefined;
}
// function 100283
Value w13854(const Call& c) { Globals& G = *now_; (void)c;   const Value S44_83824 = c.fn->held_()[0]; const Value P15_83825 = c.fn->held_()[1]; const Value mat5_83826 = c.fn->held_()[2];   
{ double e_83827 = 0.0;
for (; (e_83827 < 7.0); (e_83827 = (e_83827 + 1.0))) {
{
double x_83828 = ((-1.5) + (e_83827 * 0.5)); Value q2_83829 = ({ Value t198427 = G.SPICE_3150; element(t198427, Jmod(double(i32(num(({ double t198426 = e_83827; add(Value(t198426), get(S44_83824, NM(495), SITE(125331))); }))) & i32(15.0)), 5.0)); });
(void)({ const Value t198428 = P15_83825; ({ const Value t198429[] = {listed({listed({Value((x_83828 - 0.22)), Value(0.62)}), listed({Value(x_83828), Value(1.12)}), listed({Value((x_83828 + 0.22)), Value(0.62)})}), ({ const Value t198430[] = {q2_83829}; call(mat5_83826, undefined, t198430, uint32_t(1)); })}; invoke(t198428, NM(562), SITE(125332), t198429, uint32_t(2)); }); });
(void)({ const Value t198431 = P15_83825; ({ const Value t198432[] = {listed({listed({Value((x_83828 - 0.24)), Value(0.6)}), listed({Value((x_83828 - 0.24)), Value(0.72)}), listed({Value((x_83828 + 0.24)), Value(0.72)}), listed({Value((x_83828 + 0.24)), Value(0.6)})}), ({ const Value t198433[] = {listed({Value(206.0), Value(190.0), Value(156.0)})}; call(mat5_83826, undefined, t198433, uint32_t(1)); }), Value(false)}; invoke(t198431, NM(562), SITE(125333), t198432, uint32_t(3)); }); });
}
} }
{ double e_83830 = 0.0;
for (; (e_83830 < 4.0); (e_83830 = (e_83830 + 1.0))) {
(void)({ double t198437 = ((-1.4) + (e_83830 * 0.9)); f3048(S44_83824, t198437, ({ Value t198436 = G.SPICE_3150; element(t198436, Jmod(double(i32(num(({ double t198435 = (e_83830 * 2.0); add(Value(t198435), get(S44_83824, NM(495), SITE(125334))); }))) & i32(15.0)), 5.0)); }), 0.6, 0.42); });
} }
return undefined;
}
// glow3 100591
Value w13891(const Call& c) { (void)c;     Value K2_83955 = c[0]; Value x_83956 = c[1]; Value y_83957 = c[2]; Value r4_83958 = c[3]; Value col_83959 = c[4]; Value a2_83960 = c[5]; 
if ((less(a2_83960, Value(0.02), 0) || less(r4_83958, Value(1.0), 0))) {
return undefined;
}
const Value t198771 = K2_83955; needObject(t198771); Value c2_83961 = get(t198771, NM(186), SITE(125548)); Value g_83962 = ({ const Value t198772 = c2_83961; ({ const Value t198773[] = {x_83956, y_83957, Value(0.0), x_83956, y_83957, r4_83958}; invoke(t198772, NM(44), SITE(125549), t198773, uint32_t(6)); }); });
(void)({ const Value t198774 = g_83962; ({ const Value t198775[] = {Value(0.0), ({ const Value t198776 = K2_83955; ({ const Value t198777[] = {col_83959, a2_83960}; invoke(t198776, NM(555), SITE(125550), t198777, uint32_t(2)); }); })}; invoke(t198774, NM(45), SITE(125551), t198775, uint32_t(2)); }); });
(void)({ const Value t198778 = g_83962; ({ const Value t198779[] = {Value(0.4), ({ const Value t198780 = K2_83955; ({ const Value t198781[] = {col_83959, Value((num(a2_83960) * 0.34))}; invoke(t198780, NM(555), SITE(125552), t198781, uint32_t(2)); }); })}; invoke(t198778, NM(45), SITE(125553), t198779, uint32_t(2)); }); });
(void)({ const Value t198782 = g_83962; ({ const Value t198783[] = {Value(1.0), ({ const Value t198784 = K2_83955; ({ const Value t198785[] = {col_83959, Value(0.0)}; invoke(t198784, NM(555), SITE(125554), t198785, uint32_t(2)); }); })}; invoke(t198782, NM(45), SITE(125555), t198783, uint32_t(2)); }); });
(void)({ const Value t198786 = g_83962; set(c2_83961, NM(27), t198786, SITE(125556)); t198786; });
(void)({ const Value t198787 = c2_83961; ({ const Value t198788[] = {Value((num(x_83956) - num(r4_83958))), Value((num(y_83957) - num(r4_83958))), Value((num(r4_83958) * 2.0)), Value((num(r4_83958) * 2.0))}; invoke(t198787, NM(46), SITE(125557), t198788, uint32_t(4)); }); });
return undefined;
}
// bikes 102499
Value w14031(const Call& c) { Globals& G = *now_; (void)c;     Value K2_84968 = c[0]; Value q2_84969 = c[1]; Value T6_84970 = c[2]; 
const Value t201418 = T6_84970; needObject(t201418); Value r4_84971 = get(t201418, NM(61), SITE(127124)); double n3_84972 = (3.0 + double(i32((num(({ const Value t201419[] = {Value(1.0)}; call(r4_84971, undefined, t201419, uint32_t(1)); })) * 5.0)) | i32(0.0))); double k_84973 = double(i32((num(({ const Value t201420[] = {Value(6.0)}; call(r4_84971, undefined, t201420, uint32_t(1)); })) * 7.0)) | i32(0.0));
{ double e_84974 = 0.0;
for (; (e_84974 < n3_84972); (e_84974 = (e_84974 + 1.0))) {
if ((n3_84972 > 3.0)) {
{
const Value t201425 = listOf(({ const Value t201422[] = {K2_84968, ({ Value t201423 = get(q2_84969, NM(103), SITE(127125)); add(t201423, Value(((e_84974 - (n3_84972 / 2.0)) * 0.95))); }), ({ Value t201424 = get(q2_84969, NM(493), SITE(127126)); add(t201424, Value((double(i32(e_84974) & i32(1.0)) * 0.2))); })}; call(G.foot4_3225, undefined, t201422, uint32_t(3)); })); Value x_84975 = element(t201425, 0.0); Value y_84976 = element(t201425, 1.0); Value m3_84977 = element(t201425, 2.0);
(void)({ const Value t201426[] = {({ const Value t201427[] = {K2_84968, x_84975, y_84976, m3_84977, get(T6_84970, NM(190), SITE(127127))}; call(G.pen5_3174, undefined, t201427, uint32_t(5)); }), Value((k_84973 + e_84974)), get(T6_84970, NM(204), SITE(127128))}; call(G.rear_3240, undefined, t201426, uint32_t(3)); });
}
} else {
(void)({ const Value t201428[] = {K2_84968, ({ Value t201429 = get(q2_84969, NM(103), SITE(127129)); add(t201429, Value(((e_84974 - (n3_84972 / 2.0)) * 2.1))); }), get(q2_84969, NM(493), SITE(127130)), Value((k_84973 + e_84974)), Value((less(({ const Value t201430[] = {Value(2.0)}; call(r4_84971, undefined, t201430, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.scoot_3241, undefined, t201428, uint32_t(5)); });
}
} }
if (less(({ const Value t201431[] = {Value(3.0)}; call(r4_84971, undefined, t201431, uint32_t(1)); }), Value(0.7), 0)) {
(void)({ const Value t201432 = K2_84968; ({ const Value t201433[] = {Value(((num(get(q2_84969, NM(103), SITE(127131))) - (n3_84972 / 2.0)) - 1.0)), get(q2_84969, NM(493), SITE(127132)), ({ Obj* t201434 = object(3); copyInto(t201434, ({ const Value t201435 = K2_84968; ({ const Value t201436[] = {get(q2_84969, NM(495), SITE(127133))}; invoke(t201435, NM(631), SITE(127134), t201436, uint32_t(1)); }); })); t201434->put(NM(361), (less(({ const Value t201437[] = {Value(4.0)}; call(r4_84971, undefined, t201437, uint32_t(1)); }), Value(0.5), 0) ? TX(498) : TX(500))); t201434->put(NM(370), Value(1.0)); Value{t201434}; })}; invoke(t201432, NM(505), SITE(127135), t201433, uint32_t(3)); }); });
}
if (less(({ const Value t201438[] = {Value(5.0)}; call(r4_84971, undefined, t201438, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t201439 = K2_84968; ({ const Value t201440[] = {add(add(get(q2_84969, NM(103), SITE(127136)), Value((n3_84972 / 2.0))), Value(1.0)), get(q2_84969, NM(493), SITE(127137)), ({ Obj* t201441 = object(4); copyInto(t201441, ({ const Value t201442 = K2_84968; ({ const Value t201443[] = {add(get(q2_84969, NM(495), SITE(127138)), Value(4.0))}; invoke(t201442, NM(631), SITE(127139), t201443, uint32_t(1)); }); })); t201441->put(NM(361), TX(500)); t201441->put(NM(370), Value((-1.0))); t201441->put(NM(84), TX(1074)); Value{t201441}; })}; invoke(t201439, NM(505), SITE(127140), t201440, uint32_t(3)); }); });
}
return undefined;
}
// villagemosque 104538
Value w14155(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85907 = c[0]; Value i_85908 = c[1]; Value T6_85909 = c[2]; 
const Value t204098 = T6_85909; needObject(t204098); Value r4_85910 = get(t204098, NM(61), SITE(128822)); Value P15_85911 = ({ const Value t204099[] = {K2_85907, T6_85909, Value((less(({ const Value t204100[] = {Value(1.0)}; call(r4_85910, undefined, t204100, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(1.0)}; call(G.P0_3254, undefined, t204099, uint32_t(4)); }); Value wall6_85912 = ({ const Value t204101 = T6_85909; ({ const Value t204102[] = {listed({Value(228.0), Value(226.0), Value(212.0)})}; invoke(t204101, NM(559), SITE(128823), t204102, uint32_t(1)); }); }); Value green5_85913 = ({ const Value t204103 = T6_85909; ({ const Value t204104[] = {listed({Value(78.0), Value(132.0), Value(106.0)})}; invoke(t204103, NM(559), SITE(128824), t204104, uint32_t(1)); }); }); Value gold2_85914 = ({ const Value t204105 = T6_85909; ({ const Value t204106[] = {listed({Value(220.0), Value(176.0), Value(84.0)})}; invoke(t204105, NM(559), SITE(128825), t204106, uint32_t(1)); }); }); bool old3_85915 = less(({ const Value t204107[] = {Value(2.0)}; call(r4_85910, undefined, t204107, uint32_t(1)); }), Value(0.5), 0); const Value t204108 = K2_85907; needObject(t204108); Value L5_85916 = get(t204108, NM(207), SITE(128826));
(void)({ const Value t204109 = P15_85911; ({ const Value t204110[] = {Value((-11.0)), Value(0.0), Value(22.0), Value(0.6), ({ const Value t204111 = T6_85909; ({ const Value t204112[] = {listed({Value(186.0), Value(180.0), Value(164.0)})}; invoke(t204111, NM(559), SITE(128827), t204112, uint32_t(1)); }); })}; invoke(t204109, NM(476), SITE(128828), t204110, uint32_t(5)); }); });
(void)({ const Value t204113 = P15_85911; ({ const Value t204114[] = {Value((-9.0)), Value(0.6), Value(18.0), Value(4.2), wall6_85912}; invoke(t204113, NM(476), SITE(128829), t204114, uint32_t(5)); }); });
{ double e_85918 = 0.0;
for (; (e_85918 < 5.0); (e_85918 = (e_85918 + 1.0))) {
{
double a3_85919 = ((-7.0) + (e_85918 * 3.5));
(void)({ const Value t204116 = P15_85911; ({ const Value t204117[] = {listed({listed({Value((a3_85919 - 1.0)), Value(0.6)}), listed({Value((a3_85919 - 1.0)), Value(2.6)}), listed({Value((a3_85919 - 0.9)), Value(3.6), Value(a3_85919), Value(4.0)}), listed({Value((a3_85919 + 0.9)), Value(3.6), Value((a3_85919 + 1.0)), Value(2.6)}), listed({Value((a3_85919 + 1.0)), Value(0.6)})}), ((e_85918 == 2.0) ? ({ const Value t204118 = T6_85909; ({ const Value t204119[] = {listed({Value(96.0), Value(72.0), Value(54.0)})}; invoke(t204118, NM(559), SITE(128830), t204119, uint32_t(1)); }); }) : ({ const Value t204120[] = {K2_85907, Value((0.1 + (0.1 * e_85918)))}; call(G.pane7_3173, undefined, t204120, uint32_t(2)); }))}; invoke(t204116, NM(747), SITE(128831), t204117, uint32_t(2)); }); });
}
} }
(void)({ const Value t204121 = P15_85911; ({ const Value t204122[] = {Value((-9.4)), Value(4.7), Value(18.8), Value(0.5), green5_85913}; invoke(t204121, NM(476), SITE(128832), t204122, uint32_t(5)); }); });
if (old3_85915) {
for (Walk t204123(listed({listed({Value(10.4), Value(5.0), Value(2.4)}), listed({Value(6.8), Value(7.6), Value(2.2)}), listed({Value(3.6), Value(10.0), Value(2.8)})})); t204123.next();) { const Value t204124 = listOf(t204123.now()); Value w_85920 = element(t204124, 0.0); Value y_85921 = element(t204124, 1.0); Value h4_85922 = element(t204124, 2.0);
{
(void)({ const Value t204125 = P15_85911; ({ const Value t204126[] = {listed({listed({Value((-num(w_85920))), y_85921}), listed({Value(((-num(w_85920)) * 0.4)), add(y_85921, h4_85922)}), listed({Value((num(w_85920) * 0.4)), add(y_85921, h4_85922)}), listed({w_85920, y_85921})}), green5_85913}; invoke(t204125, NM(562), SITE(128833), t204126, uint32_t(2)); }); });
}
}
} else {
{
(void)({ const Value t204127 = P15_85911; ({ const Value t204128[] = {Value((-4.0)), Value(5.2), Value(8.0), Value(1.4), wall6_85912}; invoke(t204127, NM(476), SITE(128834), t204128, uint32_t(5)); }); });
(void)({ const Value t204129 = P15_85911; ({ const Value t204130[] = {listed({listed({Value((-3.7)), Value(6.6)}), listed({Value((-4.4)), Value(9.4), Value((-1.2)), Value(10.6)}), listed({Value(0.0), Value(12.2)}), listed({Value(1.2), Value(10.6)}), listed({Value(4.4), Value(9.4), Value(3.7), Value(6.6)})}), gold2_85914}; invoke(t204129, NM(747), SITE(128835), t204130, uint32_t(2)); }); });
}
}
(void)({ const Value t204131 = P15_85911; ({ const Value t204132[] = {listed({listed({listed({Value(0.0), Value((old3_85915 ? 12.8 : 12.2))}), listed({Value(0.0), Value((old3_85915 ? 14.0 : 13.4))})})}), gold2_85914, Value(1.3)}; invoke(t204131, NM(210), SITE(128836), t204132, uint32_t(3)); }); });
double a2_85917 = 13.0;
(void)({ const Value t204133 = P15_85911; ({ const Value t204134[] = {Value((a2_85917 - 1.2)), Value(0.0), Value(2.4), Value(13.0), wall6_85912}; invoke(t204133, NM(476), SITE(128837), t204134, uint32_t(5)); }); });
(void)({ const Value t204135 = P15_85911; ({ const Value t204136[] = {Value((a2_85917 - 1.7)), Value(12.6), Value(3.4), Value(0.5), green5_85913}; invoke(t204135, NM(476), SITE(128838), t204136, uint32_t(5)); }); });
(void)({ const Value t204137 = P15_85911; ({ const Value t204138[] = {Value((a2_85917 - 0.9)), Value(13.1), Value(1.8), Value(2.6), wall6_85912}; invoke(t204137, NM(476), SITE(128839), t204138, uint32_t(5)); }); });
(void)({ const Value t204139 = P15_85911; ({ const Value t204140[] = {listed({listed({Value((a2_85917 - 1.1)), Value(15.6)}), listed({Value((a2_85917 - 1.2)), Value(17.2), Value(a2_85917), Value(18.4)}), listed({Value((a2_85917 + 1.2)), Value(17.2), Value((a2_85917 + 1.1)), Value(15.6)})}), (old3_85915 ? green5_85913 : gold2_85914)}; invoke(t204139, NM(747), SITE(128840), t204140, uint32_t(2)); }); });
(void)({ const Value t204141[] = {K2_85907, P15_85911, Value((-14.0)), Value(11.0), Value(3.0), ({ const Value t204142 = T6_85909; ({ const Value t204143[] = {listed({Value(92.0), Value(110.0), Value(68.0)})}; invoke(t204142, NM(559), SITE(128841), t204143, uint32_t(1)); }); })}; call(G.plant4_3228, undefined, t204141, uint32_t(6)); });
if (less(get(L5_85916, NM(65), SITE(128842)), Value(0.01), 1)) {
{
(void)({ const Value t204144[] = {K2_85907, ({ const Value t204145 = P15_85911; ({ const Value t204146[] = {Value(0.0)}; invoke(t204145, NM(477), SITE(128843), t204146, uint32_t(1)); }); }), ({ const Value t204147 = P15_85911; ({ const Value t204148[] = {Value(5.0)}; invoke(t204147, NM(560), SITE(128844), t204148, uint32_t(1)); }); }), Value((14.0 * num(get(T6_85909, NM(302), SITE(128845))))), listed({Value(255.0), Value(226.0), Value(176.0)}), Value((0.3 * num(get(L5_85916, NM(65), SITE(128846)))))}; call(G.glow3_3175, undefined, t204144, uint32_t(6)); });
(void)({ const Value t204149[] = {K2_85907, P15_85911, listed({listed({listed({Value((a2_85917 - 1.7)), Value(12.9)}), listed({Value((a2_85917 + 1.7)), Value(12.9)})})}), get(G.NEON3_3169, NM(97), SITE(128847)), Value(1.2)}; call(G.tube6_3176, undefined, t204149, uint32_t(5)); });
(void)({ const Value t204150[] = {K2_85907, P15_85911, listed({listed({Value((-6.0)), Value(4.3)}), listed({Value(6.0), Value(4.3)})}), G.WARM16_3251, Value(1.0), Value(2.6)}; call(G.lampRow_3234, undefined, t204150, uint32_t(6)); });
}
}
return undefined;
}
// PT2 105044
Value w14193(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86243 = c[0]; Value i_86244 = c[1]; Value T6_86245 = c[2]; Value t205062 = c[3]; if (t205062.undef()) t205062 = Value(1.0); Value dir_86246 = t205062; 
(void)({ const double t205063 = 0.9; set(get(K2_86243, NM(186), SITE(129459)), NM(290), Value(t205063), SITE(129460)); t205063; });
return ({ const Value t205064[] = {K2_86243, get(T6_86245, NM(477), SITE(129461)), add(({ const Value t205065 = K2_86243; ({ const Value t205066[] = {({ const Value t205067 = get(K2_86243, NM(500), SITE(129462)); ({ const Value t205068[] = {get(i_86244, NM(103), SITE(129463))}; invoke(t205067, NM(42), SITE(129464), t205068, uint32_t(1)); }); }), get(i_86244, NM(493), SITE(129465))}; invoke(t205065, NM(593), SITE(129466), t205066, uint32_t(2)); }); }), Value(2.0)), get(T6_86245, NM(302), SITE(129467)), get(T6_86245, NM(49), SITE(129468)), dir_86246}; call(G.pen5_3174, undefined, t205064, uint32_t(6)); });
}
// atlas 105090
Value w14211(const Call& c) { Globals& G = *now_; (void)c;     Value X_86313 = c[0]; Value z_86314 = c[1]; Value base11_86315 = c[2]; Value k_86316 = c[3]; Value sd_86317 = c[4]; 
Value n3_86318 = ({ const Value t205155[] = {sd_86317, k_86316, X_86313, z_86314}; call(G.roll2_3297, undefined, t205155, uint32_t(4)); }); double off3_86319 = Jmax(0.0, (num(z_86314) - 45.0)); double low9_86320 = (({ double t205161 = (num(base11_86315) - ({ double t205158 = (5.0 * num(({ const Value t205156[] = {z_86314, Value(60.0), Value(110.0)}; call(G.ease_267, undefined, t205156, uint32_t(3)); }))); (t205158 * (1.0 - num(({ const Value t205157[] = {z_86314, Value(260.0), Value(420.0)}; call(G.ease_267, undefined, t205157, uint32_t(3)); })))); })); (t205161 + ({ Value t205160 = ({ const Value t205159[] = {z_86314, Value(260.0), Value(900.0)}; call(G.ease_267, undefined, t205159, uint32_t(3)); }); (num(t205160) * (34.0 + (30.0 * num(n3_86318)))); })); }) + (Jmin(off3_86319, 4000.0) * 0.02));
if (less(z_86314, Value(3000.0), 0)) {
return Value((low9_86320 + (less(z_86314, Value(1000.0), 1) ? (60.0 * num(({ const Value t205162[] = {({ const Value t205163[] = {sd_86317, add(k_86316, Value(300.0)), Value((num(X_86313) / ((num(z_86314) * 0.1) + 200.0)))}; call(G.noise_269, undefined, t205163, uint32_t(3)); }), Value(0.05), Value(0.16)}; call(G.ease_267, undefined, t205162, uint32_t(3)); }))) : 0.0)));
}
Value a2_86321 = ({ const Value t205164[] = {sd_86317, k_86316, Value((num(X_86313) / ((num(z_86314) * 0.13) + 900.0)))}; call(G.ridge4_3298, undefined, t205164, uint32_t(3)); }); Value b_86322 = ({ const Value t205165[] = {sd_86317, add(k_86316, Value(40.0)), Value((num(X_86313) / ((num(z_86314) * 0.04) + 260.0)))}; call(G.ridge4_3298, undefined, t205165, uint32_t(3)); });
return Value((low9_86320 + ({ double t205167 = (less(z_86314, Value(7000.0), 0) ? 300.0 : (less(z_86314, Value(13000.0), 0) ? 1150.0 : 2500.0)); (t205167 * ({ double t205166 = (0.3 + (0.55 * Jpow(num(a2_86321), 1.5))); (t205166 + ((0.2 * num(b_86322)) * num(b_86322))); })); })));
}
// function 106111
Value w14275(const Call& c) { (void)c;     Value __86796 = c[0]; Value e_86797 = c[1]; 
return listed({listed({Value(((-17.2) + (num(e_86797) * 3.44))), Value(0.0)}), listed({Value(((-17.2) + (num(e_86797) * 3.44))), Value(14.6)})});
}
// herders 106277
Value w14293(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86903 = c[0]; Value q2_86904 = c[1]; Value T6_86905 = c[2]; 
double dir_86906 = (less(({ const Value t206963 = T6_86905; ({ const Value t206964[] = {Value(1.0)}; invoke(t206963, NM(61), SITE(130531), t206964, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t206966 = listOf(({ const Value t206965[] = {K2_86903, T6_86905, Value(0.8), Value(36.0)}; call(G.pace2_3318, undefined, t206965, uint32_t(4)); })); Value u_86907 = element(t206966, 0.0); Value a2_86908 = element(t206966, 1.0); double n3_86909 = (5.0 + double(i32((num(({ const Value t206967 = T6_86905; ({ const Value t206968[] = {Value(2.0)}; invoke(t206967, NM(61), SITE(130532), t206968, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
(void)({ const Value t206969[] = {K2_86903, a2_86908, Value(function(w14294, "", 0, {Value(n3_86909), K2_86903, q2_86904, Value(dir_86906), u_86907}, 2))}; call(G.faded_3319, undefined, t206969, uint32_t(3)); });
return undefined;
}
// wood2 108309
Value w14466(const Call& c) { Globals& G = *now_; (void)c;     Value X_87525 = c[0]; Value z_87526 = c[1]; Value base11_87527 = c[2]; Value k_87528 = c[3]; Value sd_87529 = c[4]; 
Value n3_87530 = ({ const Value t208375[] = {sd_87529, k_87528, X_87525, Value(((num(z_87526) * 0.42) + 200.0)), Value(((num(z_87526) * 0.15) + 60.0)), Value(((num(z_87526) * 0.05) + 20.0))}; call(G.N32_3389, undefined, t208375, uint32_t(6)); }); double off3_87531 = Jmax(0.0, (num(z_87526) - 40.0)); Value r4_87532 = ({ const Value t208376[] = {sd_87529, add(k_87528, Value(100.0)), X_87525, Value(((num(z_87526) * 0.3) + 260.0))}; call(G.ridge5_3390, undefined, t208376, uint32_t(4)); });
return add(base11_87527, Value((less(z_87526, Value(60.0), 0) ? 0.0 : ({ double t208380 = ((Jmin(off3_87531, 260.0) * 0.05) * (0.4 + (1.4 * num(n3_87530)))); (t208380 + ({ double t208379 = ((Jmin(num(z_87526), 9000.0) * 0.034) * num(({ const Value t208377[] = {z_87526, Value(90.0), Value(900.0)}; call(G.ease_267, undefined, t208377, uint32_t(3)); }))); (t208379 * ({ double t208378 = (0.2 + ((0.9 * num(r4_87532)) * num(r4_87532))); (t208378 + (0.7 * num(n3_87530))); })); })); }))));
}
// snow 108380
Value w14484(const Call& c) { (void)c;      
return Value(9000.0);
}
// capelight 109821
Value w14562(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87859 = c[0]; Value i_87860 = c[1]; Value T6_87861 = c[2]; 
const Value t208986 = T6_87861; needObject(t208986); Value r4_87862 = get(t208986, NM(61), SITE(131665)); Value P15_87863 = ({ const Value t208987[] = {K2_87859, i_87860, T6_87861}; call(G.begin_3421, undefined, t208987, uint32_t(3)); }); const Value t208988 = K2_87859; needObject(t208988); Value c2_87864 = get(t208988, NM(186), SITE(131666)); Value L5_87865 = get(t208988, NM(207), SITE(131667)); Value time_87866 = get(t208988, NM(502), SITE(131668)); Value mat5_87867 = ({ const Value t208989[] = {K2_87859}; call(G.near6_3171, undefined, t208989, uint32_t(1)); }); double H7_87868 = 34.0; double red_87870 = double(i32(num(get(i_87860, NM(492), SITE(131669)))) & i32(1.0)); Value dark5_87871 = ({ const Value t208990[] = {(truthy(red_87870) ? listed({Value(178.0), Value(66.0), Value(58.0)}) : listed({Value(44.0), Value(48.0), Value(54.0)}))}; call(mat5_87867, undefined, t208990, uint32_t(1)); }); Value l_87872 = Value(array());
(void)({ const Value t208991 = P15_87863; ({ const Value t208992[] = {listed({listed({Value((-num(f14563(0.0, H7_87868)))), Value(0.0)}), listed({Value((-num(f14563(H7_87868, H7_87868)))), Value(H7_87868)}), listed({f14563(H7_87868, H7_87868), Value(H7_87868)}), listed({f14563(0.0, H7_87868), Value(0.0)})}), ({ const Value t208993[] = {listed({Value(234.0), Value(232.0), Value(224.0)})}; call(mat5_87867, undefined, t208993, uint32_t(1)); })}; invoke(t208991, NM(562), SITE(131670), t208992, uint32_t(2)); }); });
{ double e_87874 = 0.0;
for (; (e_87874 < 5.0); (e_87874 = (e_87874 + 1.0))) {
{
double y_87875 = ((e_87874 * H7_87868) / 5.0); Value q2_87876 = Value(array());
{ double v_87877 = 0.0;
for (; (v_87877 <= 8.0); (v_87877 = (v_87877 + 1.0))) {
{
double u_87878 = (((v_87877 / 8.0) * 2.0) - 1.0); double y12_87879 = (y_87875 + ((((std::asin(u_87878) / M_PI) + 0.5) * H7_87868) / 5.0));
(void)({ const Value t208996 = q2_87876; ({ const Value t208997[] = {listed({Value((num(f14563(y12_87879, H7_87868)) * u_87878)), Value(y12_87879)})}; invoke(t208996, NM(2), SITE(131671), t208997, uint32_t(1)); }); });
}
} }
{ double v_87880 = 8.0;
for (; (v_87880 >= 0.0); (v_87880 = (v_87880 - 1.0))) {
{
double u_87881 = (((v_87880 / 8.0) * 2.0) - 1.0); double y12_87882 = Jmin(H7_87868, ((y_87875 + ((((std::asin(u_87881) / M_PI) + 0.5) * H7_87868) / 5.0)) + (H7_87868 / 10.0)));
(void)({ const Value t208999 = q2_87876; ({ const Value t209000[] = {listed({Value((num(f14563(y12_87882, H7_87868)) * u_87881)), Value(y12_87882)})}; invoke(t208999, NM(2), SITE(131672), t209000, uint32_t(1)); }); });
}
} }
(void)({ const Value t209001 = l_87872; ({ const Value t209002[] = {q2_87876}; invoke(t209001, NM(2), SITE(131673), t209002, uint32_t(1)); }); });
}
} }
for (Walk t209003(l_87872); t209003.next();) { Value q2_87883 = t209003.now();
(void)({ const Value t209004 = P15_87863; ({ const Value t209005[] = {q2_87883, dark5_87871, Value(false)}; invoke(t209004, NM(562), SITE(131674), t209005, uint32_t(3)); }); });
}
(void)({ const Value t209006 = P15_87863; ({ const Value t209007[] = {listed({listed({listed({Value((-num(f14563(0.0, H7_87868)))), Value(0.0)}), listed({Value((-num(f14563(H7_87868, H7_87868)))), Value(H7_87868)})}), listed({listed({f14563(0.0, H7_87868), Value(0.0)}), listed({f14563(H7_87868, H7_87868), Value(H7_87868)})})})}; invoke(t209006, NM(210), SITE(131675), t209007, uint32_t(1)); }); });
(void)({ const Value t209008 = P15_87863; ({ const Value t209009[] = {Value((-3.0)), Value(H7_87868), Value(6.0), Value(0.5), dark5_87871}; invoke(t209008, NM(476), SITE(131676), t209009, uint32_t(5)); }); });
(void)({ const Value t209010 = P15_87863; ({ const Value t209011[] = {({ Arr* t209012 = array(2); t209012->push(listed({listed({Value((-3.0)), Value((H7_87868 + 1.4))}), listed({Value(3.0), Value((H7_87868 + 1.4))})})); spread(t209012, ({ const Value t209013 = listed({Value((-3.0)), Value((-1.5)), Value(0.0), Value(1.5), Value(3.0)}); ({ const Value t209014[] = {Value(function(w14564, "", 1, {Value(H7_87868)}, 2))}; invoke(t209013, NM(16), SITE(131677), t209014, uint32_t(1)); }); })); Value{t209012}; })}; invoke(t209010, NM(210), SITE(131678), t209011, uint32_t(1)); }); });
(void)({ const Value t209015 = P15_87863; ({ const Value t209016[] = {Value((-1.5)), Value((H7_87868 + 0.5)), Value(3.0), Value(2.8), ({ const Value t209017 = K2_87859; ({ const Value t209018[] = {({ const Value t209019 = K2_87859; ({ const Value t209020[] = {({ const Value t209021 = L5_87865; ({ const Value t209022[] = {listed({Value(150.0), Value(176.0), Value(180.0)})}; invoke(t209021, NM(193), SITE(131679), t209022, uint32_t(1)); }); }), listed({Value(255.0), Value(238.0), Value(190.0)}), Value((0.95 * num(get(L5_87865, NM(65), SITE(131680)))))}; invoke(t209019, NM(556), SITE(131681), t209020, uint32_t(3)); }); })}; invoke(t209017, NM(555), SITE(131682), t209018, uint32_t(1)); }); })}; invoke(t209015, NM(476), SITE(131683), t209016, uint32_t(5)); }); });
(void)({ const Value t209023 = P15_87863; ({ const Value t209024[] = {listed({listed({Value((-2.0)), Value((H7_87868 + 3.2))}), listed({Value(0.0), Value((H7_87868 + 5.2))}), listed({Value(2.0), Value((H7_87868 + 3.2))})}), dark5_87871}; invoke(t209023, NM(562), SITE(131684), t209024, uint32_t(2)); }); });
(void)({ const Value t209025 = P15_87863; ({ const Value t209026[] = {Value(5.0), Value(0.0), Value(11.0), Value(3.2), ({ const Value t209027[] = {listed({Value(232.0), Value(226.0), Value(212.0)})}; call(mat5_87867, undefined, t209027, uint32_t(1)); })}; invoke(t209025, NM(476), SITE(131685), t209026, uint32_t(5)); }); });
(void)({ const Value t209028 = P15_87863; ({ const Value t209029[] = {listed({listed({Value(4.0), Value(3.1)}), listed({Value(6.6), Value(6.0)}), listed({Value(14.4), Value(6.0)}), listed({Value(17.0), Value(3.1)})}), ({ const Value t209030[] = {listed({Value(164.0), Value(80.0), Value(66.0)})}; call(mat5_87867, undefined, t209030, uint32_t(1)); })}; invoke(t209028, NM(562), SITE(131686), t209029, uint32_t(2)); }); });
(void)({ const Value t209031 = P15_87863; ({ const Value t209032[] = {Value(6.4), Value(1.0), Value(1.3), Value(1.4), ({ const Value t209033[] = {K2_87859, ({ const Value t209034[] = {Value(1.0)}; call(r4_87862, undefined, t209034, uint32_t(1)); })}; call(G.pane7_3173, undefined, t209033, uint32_t(2)); })}; invoke(t209031, NM(476), SITE(131687), t209032, uint32_t(5)); }); });
(void)({ const Value t209035 = P15_87863; ({ const Value t209036[] = {Value(12.0), Value(1.0), Value(1.3), Value(1.4), ({ const Value t209037[] = {K2_87859, ({ const Value t209038[] = {Value(2.0)}; call(r4_87862, undefined, t209038, uint32_t(1)); })}; call(G.pane7_3173, undefined, t209037, uint32_t(2)); })}; invoke(t209035, NM(476), SITE(131688), t209036, uint32_t(5)); }); });
(void)({ const Value t209039 = P15_87863; ({ const Value t209040[] = {Value(9.2), Value(0.0), Value(1.3), Value(2.2), ({ const Value t209041[] = {listed({Value(72.0), Value(116.0), Value(126.0)})}; call(mat5_87867, undefined, t209041, uint32_t(1)); })}; invoke(t209039, NM(476), SITE(131689), t209040, uint32_t(5)); }); });
for (Walk t209042(listed({listed({Value((-7.0)), Value(9.0)}), listed({Value(19.0), Value(7.5)}), listed({Value((-9.6)), Value(7.0)})})); t209042.next();) { const Value t209043 = listOf(t209042.now()); Value x_87885 = element(t209043, 0.0); Value h4_87886 = element(t209043, 1.0);
(void)({ double t209045 = double(i32(num(add(get(i_87860, NM(492), SITE(131690)), x_87885))) | i32(0.0)); f3284(K2_87859, P15_87863, x_87885, h4_87886, Value(t209045), ({ const Value t209044[] = {listed({Value(102.0), Value(120.0), Value(75.0)})}; call(mat5_87867, undefined, t209044, uint32_t(1)); }), undefined); });
}
if (less(get(L5_87865, NM(65), SITE(131691)), Value(0.05), 1)) {
{
Value t_87887 = ({ double t209046 = (num(time_87866) * 0.52); add(Value(t209046), get(i_87860, NM(492), SITE(131692))); }); Value a2_87888 = get(L5_87865, NM(65), SITE(131693));
for (Walk t209047(listed({Value(0.0), Value(M_PI)})); t209047.next();) { Value d_87889 = t209047.now();
{
double u_87890 = std::cos(num(add(t_87887, d_87889))); double v_87891 = std::sin(num(add(t_87887, d_87889))); Value x_87892 = ({ const Value t209048 = P15_87863; ({ const Value t209049[] = {Value(0.0)}; invoke(t209048, NM(477), SITE(131694), t209049, uint32_t(1)); }); }); Value y_87893 = ({ const Value t209050 = P15_87863; ({ const Value t209051[] = {Value((H7_87868 + 1.9))}; invoke(t209050, NM(560), SITE(131695), t209051, uint32_t(1)); }); }); double L22_87894 = (260.0 * std::fabs(u_87890));
if (((v_87891 < (-0.05)) && (std::fabs(u_87890) < 0.4))) {
continue;
}
Value g_87895 = ({ const Value t209052 = c2_87864; ({ const Value t209053[] = {x_87892, y_87893, add(x_87892, Value((Jsign(u_87890) * L22_87894))), y_87893}; invoke(t209052, NM(301), SITE(131696), t209053, uint32_t(4)); }); });
(void)({ const Value t209054 = g_87895; ({ const Value t209055[] = {Value(0.0), ({ const Value t209056 = K2_87859; ({ const Value t209057[] = {listed({Value(255.0), Value(240.0), Value(200.0)}), Value((0.34 * num(a2_87888)))}; invoke(t209056, NM(555), SITE(131697), t209057, uint32_t(2)); }); })}; invoke(t209054, NM(45), SITE(131698), t209055, uint32_t(2)); }); });
(void)({ const Value t209058 = g_87895; ({ const Value t209059[] = {Value(1.0), ({ const Value t209060 = K2_87859; ({ const Value t209061[] = {listed({Value(255.0), Value(240.0), Value(200.0)}), Value(0.0)}; invoke(t209060, NM(555), SITE(131699), t209061, uint32_t(2)); }); })}; invoke(t209058, NM(45), SITE(131700), t209059, uint32_t(2)); }); });
(void)({ const Value t209062 = g_87895; set(c2_87864, NM(27), t209062, SITE(131701)); t209062; });
(void)({ const Value t209063 = c2_87864; invoke(t209063, NM(119), SITE(131702), nullptr, uint32_t(0)); });
(void)({ const Value t209064 = c2_87864; ({ const Value t209065[] = {x_87892, y_87893}; invoke(t209064, NM(326), SITE(131703), t209065, uint32_t(2)); }); });
(void)({ const Value t209066 = c2_87864; ({ const Value t209067[] = {add(x_87892, Value((Jsign(u_87890) * L22_87894))), Value(((num(y_87893) - 5.0) - (12.0 * std::fabs(u_87890))))}; invoke(t209066, NM(276), SITE(131704), t209067, uint32_t(2)); }); });
(void)({ const Value t209068 = c2_87864; ({ const Value t209069[] = {add(x_87892, Value((Jsign(u_87890) * L22_87894))), add(add(y_87893, Value(5.0)), Value((12.0 * std::fabs(u_87890))))}; invoke(t209068, NM(276), SITE(131705), t209069, uint32_t(2)); }); });
(void)({ const Value t209070 = c2_87864; invoke(t209070, NM(277), SITE(131706), nullptr, uint32_t(0)); });
(void)({ const Value t209071 = c2_87864; invoke(t209071, NM(204), SITE(131707), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t209072[] = {K2_87859, ({ const Value t209073 = P15_87863; ({ const Value t209074[] = {Value(0.0)}; invoke(t209073, NM(477), SITE(131708), t209074, uint32_t(1)); }); }), ({ const Value t209075 = P15_87863; ({ const Value t209076[] = {Value((H7_87868 + 1.9))}; invoke(t209075, NM(560), SITE(131709), t209076, uint32_t(1)); }); }), Value(((30.0 + (26.0 * Jpow(Jmax(0.0, std::sin(num(t_87887))), 8.0))) + (26.0 * Jpow(Jmax(0.0, std::sin(num(add(t_87887, Value(M_PI))))), 8.0)))), listed({Value(255.0), Value(240.0), Value(200.0)}), Value((0.8 * num(a2_87888)))}; call(G.glow3_3175, undefined, t209072, uint32_t(6)); });
}
}
return undefined;
}
// function 112362
Value w14749(const Call& c) { (void)c;     Value __89210 = c[0]; Value e_89211 = c[1]; 
return listed({listed({Value((-28.6)), Value((6.6 + (num(e_89211) * 3.4)))}), listed({Value((-15.0)), Value((6.6 + (num(e_89211) * 3.4)))})});
}
// oysterdock 112658
Value w14776(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89384 = c[0]; Value i_89385 = c[1]; Value T6_89386 = c[2]; 
Value F6_89387 = ({ const Value t213647[] = {K2_89384, i_89385, T6_89386}; call(G.float_3423, undefined, t213647, uint32_t(3)); }); Value P15_89388 = ({ const Value t213648[] = {K2_89384, ({ const Value t213649 = F6_89387; ({ const Value t213650[] = {Value(0.0)}; invoke(t213649, NM(477), SITE(134460), t213650, uint32_t(1)); }); }), ({ const Value t213651 = F6_89387; ({ const Value t213652[] = {Value(1.2)}; invoke(t213651, NM(560), SITE(134461), t213652, uint32_t(1)); }); }), get(F6_89387, NM(302), SITE(134462)), get(T6_89386, NM(49), SITE(134463))}; call(G.pen5_3174, undefined, t213648, uint32_t(5)); }); const Value t213653 = T6_89386; needObject(t213653); Value mat5_89389 = get(t213653, NM(559), SITE(134464)); Value r4_89390 = get(t213653, NM(61), SITE(134465)); Value wood5_89391 = ({ const Value t213654[] = {listed({Value(150.0), Value(132.0), Value(108.0)})}; call(mat5_89389, undefined, t213654, uint32_t(1)); }); Value Q6_89392 = ({ const Value t213655[] = {K2_89384, i_89385, T6_89386, add(get(i_89385, NM(493), SITE(134466)), Value(6.0))}; call(G.float_3423, undefined, t213655, uint32_t(4)); });
(void)({ const Value t213656 = P15_89388; ({ const Value t213657[] = {Value((-24.0)), Value(0.7), Value(44.0), Value(0.3), wood5_89391}; invoke(t213656, NM(476), SITE(134467), t213657, uint32_t(5)); }); });
(void)({ const Value t213658 = P15_89388; ({ const Value t213659[] = {({ const Value t213660[] = {P15_89388, Value((-24.0)), Value(20.0), Value(11.0), Value((-2.5)), Value(1.0)}; call(G.rows__3524, undefined, t213660, uint32_t(6)); }), wood5_89391, Value(Jmax(1.3, (0.24 * num(get(P15_89388, NM(302), SITE(134468))))))}; invoke(t213658, NM(210), SITE(134469), t213659, uint32_t(3)); }); });
(void)({ const Value t213661[] = {K2_89384, P15_89388, Value((-20.0)), Value(1.0), Value(13.0), Value(3.4), ({ const Value t213662[] = {listed({Value(190.0), Value(200.0), Value(196.0)})}; call(mat5_89389, undefined, t213662, uint32_t(1)); }), ({ const Value t213663[] = {listed({Value(172.0), Value(100.0), Value(76.0)})}; call(mat5_89389, undefined, t213663, uint32_t(1)); }), Value(double(i32(num(get(i_89385, NM(492), SITE(134470)))) & i32(1023.0))), made(SHAPE(2129), {Value(3.0), Value(2.0)})}; call(G.cabin_3523, undefined, t213661, uint32_t(10)); });
(void)({ const Value t213664 = P15_89388; ({ const Value t213665[] = {({ Value t213666 = listed({TX(13466), TX(13467), TX(13468)}); element(t213666, Jmod(num(get(i_89385, NM(492), SITE(134471))), 3.0)); }), Value((-13.5)), Value(4.8), Value(1.1), ({ const Value t213667[] = {listed({Value(246.0), Value(242.0), Value(226.0)})}; call(mat5_89389, undefined, t213667, uint32_t(1)); })}; invoke(t213664, NM(39), SITE(134472), t213665, uint32_t(5)); }); });
(void)({ const Value t213668 = P15_89388; ({ const Value t213669[] = {listed({listed({Value((-4.0)), Value(1.0)}), listed({Value((-1.6)), Value(3.8)}), listed({Value(0.8), Value(4.4)}), listed({Value(3.6), Value(2.8)}), listed({Value(6.0), Value(1.0)})}), ({ const Value t213670[] = {listed({Value(226.0), Value(224.0), Value(212.0)})}; call(mat5_89389, undefined, t213670, uint32_t(1)); })}; invoke(t213668, NM(562), SITE(134473), t213669, uint32_t(2)); }); });
{ double e_89393 = 0.0;
for (; (e_89393 < 14.0); (e_89393 = (e_89393 + 1.0))) {
(void)({ const Value t213672 = P15_89388; ({ const Value t213673[] = {Value(((-2.6) + (7.0 * num(({ const Value t213674[] = {Value(e_89393)}; call(r4_89390, undefined, t213674, uint32_t(1)); }))))), Value((1.3 + (1.6 * num(({ const Value t213675[] = {Value((e_89393 + 20.0))}; call(r4_89390, undefined, t213675, uint32_t(1)); }))))), Value(0.2), ({ const Value t213676[] = {(truthy(double(i32(e_89393) & i32(1.0))) ? listed({Value(198.0), Value(194.0), Value(184.0)}) : listed({Value(244.0), Value(242.0), Value(234.0)}))}; call(mat5_89389, undefined, t213676, uint32_t(1)); }), Value(false)}; invoke(t213672, NM(349), SITE(134474), t213673, uint32_t(5)); }); });
} }
{ double e_89394 = 0.0;
for (; (e_89394 < 3.0); (e_89394 = (e_89394 + 1.0))) {
{
double x_89395 = (10.0 + (e_89394 * 9.0)); double b_89396 = (0.06 * std::sin(num(({ Value t213678 = get(K2_89384, NM(502), SITE(134475)); add(t213678, Value((e_89394 * 2.0))); })))); Value B14_89397 = ({ const Value t213679[] = {K2_89384, ({ const Value t213680 = Q6_89392; ({ const Value t213681[] = {Value(0.0)}; invoke(t213680, NM(477), SITE(134476), t213681, uint32_t(1)); }); }), ({ const Value t213682 = Q6_89392; ({ const Value t213683[] = {Value(b_89396)}; invoke(t213682, NM(560), SITE(134477), t213683, uint32_t(1)); }); }), get(Q6_89392, NM(302), SITE(134478)), get(Q6_89392, NM(190), SITE(134479))}; call(G.pen5_3174, undefined, t213679, uint32_t(5)); });
(void)({ const Value t213684[] = {K2_89384, B14_89397, Value(x_89395), Value(6.6), ({ const Value t213685[] = {(truthy(double(i32(e_89394) & i32(1.0))) ? listed({Value(120.0), Value(150.0), Value(150.0)}) : listed({Value(232.0), Value(232.0), Value(226.0)}))}; call(mat5_89389, undefined, t213685, uint32_t(1)); }), made(SHAPE(574), {Value(0.6)})}; call(G.boat2_3408, undefined, t213684, uint32_t(6)); });
(void)({ const Value t213686 = B14_89397; ({ const Value t213687[] = {Value((x_89395 + 0.6)), Value(0.7), Value(1.4), Value(1.5), ({ const Value t213688[] = {listed({Value(236.0), Value(234.0), Value(226.0)})}; call(mat5_89389, undefined, t213688, uint32_t(1)); })}; invoke(t213686, NM(476), SITE(134480), t213687, uint32_t(5)); }); });
if (truthy(({ const bool t213690 = !(e_89394 == 1.0); !t213690 ? Value(t213690) : ({ const Value t213689[] = {K2_89384}; call(G.day13_3489, undefined, t213689, uint32_t(1)); }); }))) {
{
(void)({ const Value t213691[] = {K2_89384, B14_89397, Value((x_89395 - 1.6)), Value(0.7), ({ const Value t213692[] = {listed({Value(222.0), Value(124.0), Value(62.0)})}; call(mat5_89389, undefined, t213692, uint32_t(1)); }), ({ const Value t213693[] = {listed({Value(150.0), Value(108.0), Value(84.0)})}; call(mat5_89389, undefined, t213693, uint32_t(1)); }), Value(0.0)}; call(G.body_3494, undefined, t213691, uint32_t(7)); });
double s2_89398 = (0.4 * std::sin(({ double t213694 = (num(get(K2_89384, NM(502), SITE(134481))) * 1.4); (t213694 + e_89394); })));
(void)({ const Value t213695 = B14_89397; ({ const Value t213696[] = {listed({listed({listed({Value((x_89395 - 1.5)), Value(1.6)}), listed({Value((x_89395 - 4.6)), Value(((-0.3) + (s2_89398 * 0.2)))})}), listed({listed({Value((x_89395 - 1.7)), Value((3.6 + s2_89398))}), listed({Value((x_89395 - 3.9)), Value((-0.3))})})}), ({ const Value t213697[] = {listed({Value(206.0), Value(180.0), Value(136.0)})}; call(mat5_89389, undefined, t213697, uint32_t(1)); }), Value(1.2)}; invoke(t213695, NM(210), SITE(134482), t213696, uint32_t(3)); }); });
}
} else {
(void)({ const Value t213698 = B14_89397; ({ const Value t213699[] = {listed({listed({listed({Value((x_89395 - 3.0)), Value(1.0)}), listed({Value((x_89395 + 1.0)), Value(3.4)})})}), ({ const Value t213700[] = {listed({Value(206.0), Value(180.0), Value(136.0)})}; call(mat5_89389, undefined, t213700, uint32_t(1)); }), Value(1.2)}; invoke(t213698, NM(210), SITE(134483), t213699, uint32_t(3)); }); });
}
}
} }
for (Walk t213701(listed({Value(7.0), Value(13.0)})); t213701.next();) { Value a2_89399 = t213701.now();
(void)({ const Value t213702 = K2_89384; ({ const Value t213703[] = {TX(1247), add(get(i_89385, NM(103), SITE(134484)), a2_89399), get(i_89385, NM(493), SITE(134485)), made(SHAPE(2116), {({ const Value t213704 = P15_89388; ({ const Value t213705[] = {Value(1.05)}; invoke(t213704, NM(560), SITE(134486), t213705, uint32_t(1)); }); }), Value(1.0), TX(13417)})}; invoke(t213702, NM(1152), SITE(134487), t213703, uint32_t(4)); }); });
}
(void)({ const Value t213706[] = {K2_89384, P15_89388, listed({listed({Value((-7.4)), Value(4.0)}), listed({Value(18.0), Value(3.0)})}), G.WARM19_3477, Value(1.0), Value(3.0)}; call(G.lampRow_3234, undefined, t213706, uint32_t(6)); });
return undefined;
}
// storks 113443
Value w14859(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89968 = c[0]; Value q2_89969 = c[1]; Value T6_89970 = c[2]; 
Value f3_89971 = get(T6_89970, NM(204), SITE(135462)); double n3_89972 = (3.0 + double(i32((num(({ const Value t215521 = T6_89970; ({ const Value t215522[] = {Value(1.0)}; invoke(t215521, NM(61), SITE(135463), t215522, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
{ double e_89973 = 0.0;
for (; (e_89973 < n3_89972); (e_89973 = (e_89973 + 1.0))) {
{
Value X_89974 = ({ Value t215527 = ({ Value t215524 = get(q2_89969, NM(103), SITE(135464)); add(t215524, Value(((e_89973 - (n3_89972 / 2.0)) * 2.1))); }); add(t215527, ({ const Value t215525 = T6_89970; ({ const Value t215526[] = {Value((e_89973 + 5.0))}; invoke(t215525, NM(61), SITE(135465), t215526, uint32_t(1)); }); })); }); Value z_89975 = ({ Value t215528 = get(q2_89969, NM(493), SITE(135466)); add(t215528, Value((Jmod(e_89973, 3.0) * 1.2))); }); const Value t215530 = listOf(({ const Value t215529[] = {K2_89968, X_89974, z_89975}; call(G.foot4_3225, undefined, t215529, uint32_t(3)); })); Value x_89976 = element(t215530, 0.0); Value y_89977 = element(t215530, 1.0); Value m3_89978 = element(t215530, 2.0); double d_89979 = (less(({ const Value t215531 = T6_89970; ({ const Value t215532[] = {Value((e_89973 + 10.0))}; invoke(t215531, NM(61), SITE(135467), t215532, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value P15_89980 = ({ const Value t215533[] = {K2_89968, x_89976, y_89977, m3_89978, get(T6_89970, NM(190), SITE(135468)), Value(d_89979)}; call(G.pen5_3174, undefined, t215533, uint32_t(6)); }); bool dip2_89981 = (std::sin(({ double t215534 = (num(get(K2_89968, NM(502), SITE(135469))) * 0.5); (t215534 + (e_89973 * 2.0)); })) > 0.0);
(void)({ const double t215535 = 0.8; set(get(K2_89968, NM(186), SITE(135470)), NM(290), Value(t215535), SITE(135471)); t215535; });
(void)({ const Value t215536 = P15_89980; ({ const Value t215537[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.02), Value(0.56)})}), listed({listed({Value(0.12), Value(0.0)}), listed({Value(0.08), Value(0.56)})})}), ({ const Value t215538[] = {listed({Value(72.0), Value(66.0), Value(62.0)})}; call(f3_89971, undefined, t215538, uint32_t(1)); }), Value(1.1)}; invoke(t215536, NM(210), SITE(135472), t215537, uint32_t(3)); }); });
(void)({ const Value t215539 = P15_89980; ({ const Value t215540[] = {listed({listed({Value((-0.5)), Value(0.62)}), listed({Value((-0.3)), Value(0.96), Value(0.1), Value(0.94)}), listed({Value(0.34), Value(0.8), Value(0.2), Value(0.56)}), listed({Value((-0.1)), Value(0.44), Value((-0.5)), Value(0.62)})}), ({ const Value t215541[] = {listed({Value(238.0), Value(238.0), Value(232.0)})}; call(f3_89971, undefined, t215541, uint32_t(1)); })}; invoke(t215539, NM(747), SITE(135473), t215540, uint32_t(2)); }); });
(void)({ const Value t215542 = P15_89980; ({ const Value t215543[] = {listed({listed({Value((-0.56)), Value(0.6)}), listed({Value((-0.2)), Value(0.62)}), listed({Value((-0.1)), Value(0.52)})}), ({ const Value t215544[] = {listed({Value(46.0), Value(46.0), Value(48.0)})}; call(f3_89971, undefined, t215544, uint32_t(1)); }), Value(false)}; invoke(t215542, NM(562), SITE(135474), t215543, uint32_t(3)); }); });
if (dip2_89981) {
{
(void)({ const Value t215545 = P15_89980; ({ const Value t215546[] = {listed({listed({listed({Value(0.18), Value(0.8)}), listed({Value(0.42), Value(0.8)}), listed({Value(0.46), Value(0.5)})})}), ({ const Value t215547[] = {listed({Value(82.0), Value(78.0), Value(74.0)})}; call(f3_89971, undefined, t215547, uint32_t(1)); }), Value(Jmax(1.4, (0.1 * num(m3_89978))))}; invoke(t215545, NM(210), SITE(135475), t215546, uint32_t(3)); }); });
(void)({ const Value t215548 = P15_89980; ({ const Value t215549[] = {listed({listed({listed({Value(0.46), Value(0.5)}), listed({Value(0.5), Value(0.06)})})}), ({ const Value t215550[] = {listed({Value(110.0), Value(96.0), Value(80.0)})}; call(f3_89971, undefined, t215550, uint32_t(1)); }), Value(Jmax(1.1, (0.06 * num(m3_89978))))}; invoke(t215548, NM(210), SITE(135476), t215549, uint32_t(3)); }); });
}
} else {
{
(void)({ const Value t215551 = P15_89980; ({ const Value t215552[] = {listed({listed({listed({Value(0.18), Value(0.8)}), listed({Value(0.36), Value(1.1)})})}), ({ const Value t215553[] = {listed({Value(82.0), Value(78.0), Value(74.0)})}; call(f3_89971, undefined, t215553, uint32_t(1)); }), Value(Jmax(1.4, (0.1 * num(m3_89978))))}; invoke(t215551, NM(210), SITE(135477), t215552, uint32_t(3)); }); });
(void)({ const Value t215554 = P15_89980; ({ const Value t215555[] = {listed({listed({listed({Value(0.36), Value(1.1)}), listed({Value(0.7), Value(0.98)})})}), ({ const Value t215556[] = {listed({Value(110.0), Value(96.0), Value(80.0)})}; call(f3_89971, undefined, t215556, uint32_t(1)); }), Value(Jmax(1.1, (0.06 * num(m3_89978))))}; invoke(t215554, NM(210), SITE(135478), t215555, uint32_t(3)); }); });
}
}
}
} }
return undefined;
}
// function 113629
Value w14880(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_90106 = c.fn->held_()[0]; const Value q2_90107 = c.fn->held_()[1]; const double dir_90109 = num(c.fn->held_()[2]); const Value u_90110 = c.fn->held_()[3]; const Value T6_90108 = c.fn->held_()[4]; const Value f3_90112 = c.fn->held_()[5];   
const Value t215961 = listOf(({ const Value t215959[] = {K2_90106, ({ Value t215960 = get(q2_90107, NM(103), SITE(135717)); add(t215960, Value((dir_90109 * num(u_90110)))); }), get(q2_90107, NM(493), SITE(135718))}; call(G.foot4_3225, undefined, t215959, uint32_t(3)); })); Value x_90113 = element(t215961, 0.0); Value y_90114 = element(t215961, 1.0); Value m3_90115 = element(t215961, 2.0); Value P15_90116 = ({ const Value t215962[] = {K2_90106, x_90113, y_90114, m3_90115, get(T6_90108, NM(190), SITE(135719)), Value(dir_90109)}; call(G.pen5_3174, undefined, t215962, uint32_t(6)); }); Value c0_90117 = ({ const Value t215963[] = {listed({Value(44.0), Value(40.0), Value(40.0)})}; call(f3_90112, undefined, t215963, uint32_t(1)); }); double w_90118 = (num(u_90110) * 3.4);
(void)({ const double t215964 = 0.9; set(get(K2_90106, NM(186), SITE(135720)), NM(290), Value(t215964), SITE(135721)); t215964; });
for (Walk t215965(listed({listed({Value((-0.5)), Value(0.0), Value(1.0)}), listed({Value(0.42), Value(2.0), Value(1.0)}), listed({Value((-0.6)), Value(M_PI), Value(0.0)}), listed({Value(0.5), Value((M_PI + 2.0)), Value(0.0)})})); t215965.next();) { const Value t215966 = listOf(t215965.now()); Value a__90119 = element(t215966, 0.0); Value ph_90120 = element(t215966, 1.0); Value far8_90121 = element(t215966, 2.0);
{
double s2_90122 = (0.16 * std::sin(num(add(Value(w_90118), ph_90120))));
(void)({ const Value t215967 = P15_90116; ({ const Value t215968[] = {listed({listed({listed({a__90119, Value(0.5)}), listed({add(a__90119, Value(s2_90122)), Value(0.06)}), listed({add(add(a__90119, Value(s2_90122)), Value(0.1)), Value(0.04)})})}), (truthy(far8_90121) ? ({ const Value t215969[] = {listed({Value(32.0), Value(30.0), Value(30.0)})}; call(f3_90112, undefined, t215969, uint32_t(1)); }) : c0_90117), Value(Jmax(2.0, (0.22 * num(m3_90115))))}; invoke(t215967, NM(210), SITE(135722), t215968, uint32_t(3)); }); });
}
}
(void)({ const Value t215970 = P15_90116; ({ const Value t215971[] = {listed({listed({Value((-0.86)), Value(0.7)}), listed({Value((-0.8)), Value(1.04), Value((-0.2)), Value(1.0)}), listed({Value(0.3), Value(0.98), Value(0.6), Value(0.9)}), listed({Value(0.66), Value(0.5), Value(0.5), Value(0.42)}), listed({Value(0.0), Value(0.32), Value((-0.7)), Value(0.42)}), listed({Value((-0.92)), Value(0.5), Value((-0.86)), Value(0.7)})}), c0_90117}; invoke(t215970, NM(747), SITE(135723), t215971, uint32_t(2)); }); });
(void)({ const Value t215972 = P15_90116; ({ const Value t215973[] = {Value(0.82), Value(0.8), Value(0.2), c0_90117}; invoke(t215972, NM(349), SITE(135724), t215973, uint32_t(4)); }); });
(void)({ const Value t215974 = P15_90116; ({ const Value t215975[] = {Value(0.74), Value(0.98), Value(0.07), c0_90117, Value(false)}; invoke(t215974, NM(349), SITE(135725), t215975, uint32_t(5)); }); });
(void)({ const Value t215976 = P15_90116; ({ const Value t215977[] = {listed({listed({Value(0.9), Value(0.84)}), listed({Value(1.14), Value(0.74)}), listed({Value(1.1), Value(0.64)}), listed({Value(0.88), Value(0.66)})}), ({ const Value t215978[] = {listed({Value(150.0), Value(118.0), Value(88.0)})}; call(f3_90112, undefined, t215978, uint32_t(1)); })}; invoke(t215976, NM(562), SITE(135726), t215977, uint32_t(2)); }); });
return undefined;
}
// function 114626
Value w14965(const Call& c) { (void)c;     Value e_90357 = c[0]; 
return Value(less(get(e_90357, NM(65), SITE(136016)), Value(0.9), 0));
}
// kept 115541
Value w15044(const Call& c) { Globals& G = *now_; (void)c;      
return listed({get(G.kept9_3635, NM(111), SITE(136367)), G.sum_3636});
}
// paint 119512
Value w15299(const Call& c) { (void)c;     Value q2_91678 = c[0]; 
return q2_91678;
}
// add6 119956
Value w15337(const Call& c) { Globals& G = *now_; (void)c;     Value name_91919 = c[0]; Value q2_91920 = c[1]; Value can5_91921 = c[2]; 
for (Walk t219847(listed({TX(74), TX(11807), TX(199), TX(2562), TX(2397), TX(11808), TX(11809)})); t219847.next();) { Value k_91922 = t219847.now();
if (equal(Value(kindOf(element(q2_91920, k_91922))), TX(523))) {
(void)({ const Value t219849 = ({ const Value t219848[] = {element(q2_91920, k_91922)}; call(G.P23_2812, undefined, t219848, uint32_t(1)); }); put(q2_91920, k_91922, t219849); t219849; });
}
}
(void)({ const Value t219851 = G.CARS_1592; const Value t219852 = name_91919; Value t219850 = element(t219851, t219852); if (!truthy(t219850)) { t219850 = q2_91920; put(t219851, t219852, t219850); } t219850; });
(void)({ const Value t219854 = G.CAN_1626; const Value t219855 = name_91919; Value t219853 = element(t219854, t219855); if (!truthy(t219853)) { t219853 = can5_91921; put(t219854, t219855, t219853); } t219853; });
return undefined;
}
// function 121429
Value w15444(const Call& c) { (void)c;     const Value t221631 = listOf(c[0]); Value k_92566 = element(t221631, 0.0); Value g_92567 = element(t221631, 1.0); 
return listed({k_92566, Value(function(w15445, "", 1, {g_92567}, 2))});
}
// towers 126096
Value w15748(const Call& c) { Globals& G = *now_; (void)c;     Value t_94350 = c[0]; 
return Value(Jmin(1.0, ({ double t225502 = ({ double t225500 = ({ double t225498 = (0.05 + (0.8 * num(({ const Value t225496[] = {t_94350, Value(8.4), Value(0.9)}; call(G.bump2_4068, undefined, t225496, uint32_t(3)); })))); (t225498 + (0.8 * num(({ const Value t225497[] = {t_94350, Value(12.4), Value(0.8)}; call(G.bump2_4068, undefined, t225497, uint32_t(3)); })))); }); (t225500 + (0.9 * num(({ const Value t225499[] = {t_94350, Value(18.4), Value(1.3)}; call(G.bump2_4068, undefined, t225499, uint32_t(3)); })))); }); (t225502 + (0.3 * num(({ const Value t225501[] = {t_94350, Value(15.0), Value(3.0)}; call(G.bump2_4068, undefined, t225501, uint32_t(3)); })))); })));
}
// softly2 127578
Value w15910(const Call& c) { (void)c;     Value z_95298 = c[0]; Value f3_95299 = c[1]; 
if (less(z_95298, Value(100.0), 0)) {
return ({ const Value t228053[] = {Value(0.0)}; call(f3_95299, undefined, t228053, uint32_t(1)); });
}
double r4_95300 = Jmin((num(z_95298) * 0.42), 520.0);
return Value((num(({ Value t228064 = ({ Value t228062 = ({ Value t228060 = ({ Value t228058 = ({ Value t228056 = ({ const Value t228054[] = {Value((-r4_95300))}; call(f3_95299, undefined, t228054, uint32_t(1)); }); add(t228056, ({ const Value t228055[] = {Value(((-r4_95300) * 0.6))}; call(f3_95299, undefined, t228055, uint32_t(1)); })); }); add(t228058, ({ const Value t228057[] = {Value(((-r4_95300) * 0.2))}; call(f3_95299, undefined, t228057, uint32_t(1)); })); }); add(t228060, ({ const Value t228059[] = {Value((r4_95300 * 0.2))}; call(f3_95299, undefined, t228059, uint32_t(1)); })); }); add(t228062, ({ const Value t228061[] = {Value((r4_95300 * 0.6))}; call(f3_95299, undefined, t228061, uint32_t(1)); })); }); add(t228064, ({ const Value t228063[] = {Value(r4_95300)}; call(f3_95299, undefined, t228063, uint32_t(1)); })); })) / 6.0));
}
// A_ 129697
Value w16055(const Call& c) { Globals& G = *now_; (void)c;     Value sc_95867 = c[0]; Value K2_95868 = c[1]; 
return ({ const Value t229108 = K2_95868; Value t229107 = get(t229108, NM(1502), SITE(143202)); if (t229107.none()) { t229107 = ({ const Value t229109 = sc_95867; ({ const Value t229110[] = {({ const Value t229111[] = {(less(get(K2_95868, NM(1405), SITE(143207)), Value(0.01), 1) ? ({ const Value t229112[] = {get(K2_95868, NM(186), SITE(143204)), listed({Value(96.0), Value(84.0), Value(58.0)}), get(K2_95868, NM(1405), SITE(143205))}; call(G.mixc7_4190, undefined, t229112, uint32_t(3)); }) : get(K2_95868, NM(186), SITE(143206))), get(K2_95868, NM(259), SITE(143208))}; call(G.dim5_4191, undefined, t229111, uint32_t(2)); })}; invoke(t229109, NM(584), SITE(143209), t229110, uint32_t(1)); }); }); set(t229108, NM(1502), t229107, SITE(143203)); } t229107; });
}
// h4 130921
Value f16125(Value x2_96305, Value y_96288, Value W9_96282) { 
return add(y_96288, ({ const Value t229772 = W9_96282; ({ const Value t229773[] = {x2_96305}; invoke(t229772, NM(1205), SITE(143540), t229773, uint32_t(1)); }); }));
}
// wagon 131661
Value w16193(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value what_96667 = c[0]; Value j_96668 = c[1]; Value n3_96669 = c[2]; Value f3_96670 = c[3]; Value b_96671 = c[4]; Value r4_96672 = c[5]; Value far8_96673 = c[6]; Value seed2_96674 = c[7]; 
Value L5_96675 = get(self, NM(207), SITE(143879)); Value d_96676 = listed({Value(({ Value t230262 = element(f3_96670, 0.0); (num(t230262) - num(element(b_96671, 0.0))); })), Value(({ Value t230263 = element(f3_96670, 1.0); (num(t230263) - num(element(b_96671, 1.0))); })), Value(({ Value t230264 = element(f3_96670, 2.0); (num(t230264) - num(element(b_96671, 2.0))); }))}); double len3_96677 = ({ const double t230266 = ({ Value t230265 = element(d_96676, 0.0); Jhypot(num(t230265), num(element(d_96676, 2.0))); }); truthy(t230266) ? t230266 : 1.0; }); Value U2_96678 = ({ const Value t230267 = d_96676; ({ const Value t230268[] = {Value(function(w16194, "", 1, {Value(len3_96677)}, 2))}; invoke(t230267, NM(16), SITE(143880), t230268, uint32_t(1)); }); }); Value V5_96679 = listed({Value((-num(element(U2_96678, 2.0)))), Value(0.0), element(U2_96678, 0.0)}); Value m3_96680 = ({ const Value t230269 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t230270[] = {Value(function(w16195, "", 1, {f3_96670, b_96671}, 2))}; invoke(t230269, NM(16), SITE(143881), t230270, uint32_t(1)); }); }); double h4_96681 = (len3_96677 / 2.0); double near15_96683 = ((({ double t230273 = ({ Value t230271 = element(m3_96680, 0.0); (num(t230271) * num(element(V5_96679, 0.0))); }); (t230273 + ({ Value t230272 = element(m3_96680, 2.0); (num(t230272) * num(element(V5_96679, 2.0))); })); }) < 0.0) ? 1.0 : (-1.0)); double back6_96684 = ((({ double t230276 = ({ Value t230274 = element(m3_96680, 0.0); (num(t230274) * num(element(U2_96678, 0.0))); }); (t230276 + ({ Value t230275 = element(m3_96680, 2.0); (num(t230275) * num(element(U2_96678, 2.0))); })); }) > 0.0) ? (-1.0) : 1.0); Value dim15_96686 = get(self, NM(65), SITE(143882));

Value glass3_96690 = (less(dim15_96686, Value(0.3), 1) ? ({ const Value t230277[] = {G.GLASS10_4331, listed({Value(255.0), Value(226.0), Value(170.0)}), dim15_96686}; call(G.mix33_4328, undefined, t230277, uint32_t(3)); }) : G.GLASS10_4331); double gk_96691 = (less(dim15_96686, Value(0.3), 1) ? 2.0 : 3.0);
Value lamp8_96693 = Value(function(w16203, "lamp8", 2, {dim15_96686, m3_96680, U2_96678, V5_96679, self}, 2));

bool first4_96695 = equal(j_96668, Value(0.0)); bool last4_96696 = equal(j_96668, Value((num(n3_96669) - 1.0)));
(void)f16201(h4_96681, L5_96675, near15_96683, m3_96680, U2_96678, V5_96679);
if (equal(what_96667, TX(13828))) {
{
double w2_96750 = 1.68; double N8_96751 = 13.0;
if ((first4_96695 || last4_96696)) {
{
double g_96752 = (first4_96695 ? 1.0 : (-1.0));
(void)f16204(g_96752, N8_96751, 1.1, 4.5, w2_96750, G.WHITE26_4322, h4_96681, L5_96675, near15_96683, back6_96684, m3_96680, U2_96678, V5_96679);
(void)f16200(((g_96752 > 0.0) ? (-h4_96681) : ((-h4_96681) + N8_96751)), ((g_96752 > 0.0) ? (h4_96681 - N8_96751) : h4_96681), 0.9, 4.5, w2_96750, G.WHITE26_4322, undefined, back6_96684, L5_96675, near15_96683, m3_96680, U2_96678, V5_96679);
(void)f16199(Value(((g_96752 > 0.0) ? (-h4_96681) : ((-h4_96681) + (N8_96751 * 0.3)))), Value(((g_96752 > 0.0) ? (h4_96681 - (N8_96751 * 0.3)) : h4_96681)), 1.5, 2.0, w2_96750, listed({Value(32.0), Value(72.0), Value(160.0)}), 3.0, 0.02, L5_96675, near15_96683, m3_96680, U2_96678, V5_96679);
(void)f16202(((g_96752 > 0.0) ? ((-h4_96681) + 2.0) : (((-h4_96681) + N8_96751) + 1.0)), ((g_96752 > 0.0) ? ((h4_96681 - N8_96751) - 1.0) : (h4_96681 - 2.0)), 2.6, 3.4, w2_96750, 1.4, 0.8, far8_96673, glass3_96690, gk_96691, L5_96675, near15_96683, m3_96680, U2_96678, V5_96679);
(void)({ const Value t230278 = L5_96675; ({ const Value t230279[] = {f16196(Value((g_96752 * (h4_96681 - (N8_96751 * 0.5)))), Value(3.5), Value((-1.0)), m3_96680, U2_96678, V5_96679), f16196(Value((g_96752 * (h4_96681 - (N8_96751 * 0.5)))), Value(3.5), Value(1.0), m3_96680, U2_96678, V5_96679), f16196(Value((g_96752 * (h4_96681 - (N8_96751 * 0.72)))), Value(4.15), Value(1.0), m3_96680, U2_96678, V5_96679), f16196(Value((g_96752 * (h4_96681 - (N8_96751 * 0.72)))), Value(4.15), Value((-1.0)), m3_96680, U2_96678, V5_96679), G.GLASS10_4331, Value(3.0)}; invoke(t230278, NM(1749), SITE(143883), t230279, uint32_t(6)); }); });
(void)({ const Value t230280[] = {Value((g_96752 * h4_96681)), Value(1.7)}; call(lamp8_96693, undefined, t230280, uint32_t(2)); });
}
} else {
{
(void)f16200((-h4_96681), h4_96681, 0.9, 4.5, w2_96750, G.WHITE26_4322, undefined, back6_96684, L5_96675, near15_96683, m3_96680, U2_96678, V5_96679);
(void)f16199(Value((-h4_96681)), Value(h4_96681), 1.5, 2.0, w2_96750, listed({Value(32.0), Value(72.0), Value(160.0)}), 3.0, 0.02, L5_96675, near15_96683, m3_96680, U2_96678, V5_96679);
(void)f16202(((-h4_96681) + 2.0), (h4_96681 - 2.0), 2.6, 3.4, w2_96750, 1.4, 0.8, far8_96673, glass3_96690, gk_96691, L5_96675, near15_96683, m3_96680, U2_96678, V5_96679);
}
}
return undefined;
}
}
if (equal(what_96667, TX(13827))) {
{
double w2_96753 = 1.42; Value c3_96754 = get(self, NM(417), SITE(143884)); Value body3_96755 = listed({Value(206.0), Value(210.0), Value(212.0)});
(void)f16200((-h4_96681), h4_96681, 0.55, 3.42, w2_96753, body3_96755, listed({Value(170.0), Value(176.0), Value(178.0)}), back6_96684, L5_96675, near15_96683, m3_96680, U2_96678, V5_96679);
(void)f16199(Value((-h4_96681)), Value(h4_96681), 2.95, 3.28, w2_96753, c3_96754, 3.0, 0.02, L5_96675, near15_96683, m3_96680, U2_96678, V5_96679);
if ((std::fabs(num(far8_96673)) > 500.0)) {
(void)f16199(Value(((-h4_96681) + 1.0)), Value((h4_96681 - 1.0)), 1.75, 2.7, w2_96753, ({ const Value t230281[] = {glass3_96690, body3_96755, Value(0.4)}; call(G.mix33_4328, undefined, t230281, uint32_t(3)); }), gk_96691, 0.02, L5_96675, near15_96683, m3_96680, U2_96678, V5_96679);
} else {
{ double e_96756 = 0.0;
for (; (e_96756 < 4.0); (e_96756 = (e_96756 + 1.0))) {
{
double a2_96757 = (((-h4_96681) + 1.42) + (e_96756 * 4.95));
(void)f16199(Value(a2_96757), Value((a2_96757 + 1.48)), 0.7, 1.55, w2_96753, c3_96754, 3.0, 0.02, L5_96675, near15_96683, m3_96680, U2_96678, V5_96679);
for (Walk t230283(listed({Value((a2_96757 + 0.08)), Value((a2_96757 + 0.8))})); t230283.next();) { Value u_96758 = t230283.now();
(void)f16199(u_96758, add(u_96758, Value(0.6)), 1.65, 2.75, w2_96753, glass3_96690, gk_96691, 0.02, L5_96675, near15_96683, m3_96680, U2_96678, V5_96679);
}
(void)f16199(Value((a2_96757 + 2.1)), Value((a2_96757 + 4.1)), 1.67, 2.72, w2_96753, glass3_96690, gk_96691, 0.02, L5_96675, near15_96683, m3_96680, U2_96678, V5_96679);
}
} }
}
if (((first4_96695 && (back6_96684 > 0.0)) || (last4_96696 && (back6_96684 < 0.0)))) {
{
double u_96759 = (back6_96684 * h4_96681);
for (Walk t230284(listed({listed({Value(0.55), Value(3.42), Value(w2_96753), c3_96754, Value(3.0), Value(0.02)}), listed({Value(1.6), Value(3.0), Value(1.15), listed({Value(34.0), Value(38.0), Value(44.0)}), Value(3.0), Value(0.05)})})); t230284.next();) { const Value t230285 = listOf(t230284.now()); Value y02_96760 = element(t230285, 0.0); Value y12_96761 = element(t230285, 1.0); Value v_96762 = element(t230285, 2.0); Value q2_96763 = element(t230285, 3.0); Value z_96764 = element(t230285, 4.0); Value e_96765 = element(t230285, 5.0);
(void)({ const Value t230286 = L5_96675; ({ const Value t230287[] = {({ double t230288 = (u_96759 + (back6_96684 * num(e_96765))); f16196(Value(t230288), y02_96760, Value((-num(v_96762))), m3_96680, U2_96678, V5_96679); }), f16196(Value((u_96759 + (back6_96684 * num(e_96765)))), y02_96760, v_96762, m3_96680, U2_96678, V5_96679), f16196(Value((u_96759 + (back6_96684 * num(e_96765)))), y12_96761, v_96762, m3_96680, U2_96678, V5_96679), ({ double t230289 = (u_96759 + (back6_96684 * num(e_96765))); f16196(Value(t230289), y12_96761, Value((-num(v_96762))), m3_96680, U2_96678, V5_96679); }), q2_96763, z_96764}; invoke(t230286, NM(1749), SITE(143885), t230287, uint32_t(6)); }); });
}
}
}
if (first4_96695) {
(void)({ const Value t230290[] = {Value(h4_96681), Value(1.2)}; call(lamp8_96693, undefined, t230290, uint32_t(2)); });
}
if (last4_96696) {
(void)({ const Value t230291[] = {Value((-h4_96681)), Value(1.2)}; call(lamp8_96693, undefined, t230291, uint32_t(2)); });
}
return undefined;
}
}
if (equal(what_96667, TX(12615))) {
{
double engines_96766 = (2.0 + double(i32((num(({ const Value t230292[] = {Value(5.0)}; call(r4_96672, undefined, t230292, uint32_t(1)); })) * 3.0)) | i32(0.0))); Value kind3_96767 = (less(({ const Value t230294[] = {Value(6.0)}; call(r4_96672, undefined, t230294, uint32_t(1)); }), Value(0.6), 0) ? TX(71) : (less(({ const Value t230293[] = {Value(6.0)}; call(r4_96672, undefined, t230293, uint32_t(1)); }), Value(0.8), 0) ? TX(12533) : TX(12534))); double w2_96768 = 1.5;
if (less(j_96668, Value(engines_96766), 0)) {
{
Value c3_96769 = listed({Value(196.0), Value(104.0), Value(48.0)});
(void)f16200((-h4_96681), (h4_96681 - 0.3), 1.0, 1.9, w2_96768, listed({Value(48.0), Value(46.0), Value(48.0)}), undefined, back6_96684, L5_96675, near15_96683, m3_96680, U2_96678, V5_96679);
(void)f16200(((-h4_96681) + 0.6), (h4_96681 - 4.8), 1.9, 4.3, 1.15, c3_96769, undefined, back6_96684, L5_96675, near15_96683, m3_96680, U2_96678, V5_96679);
(void)f16200((h4_96681 - 4.6), (h4_96681 - 2.0), 1.9, 4.8, w2_96768, c3_96769, undefined, back6_96684, L5_96675, near15_96683, m3_96680, U2_96678, V5_96679);
(void)f16200((h4_96681 - 2.0), (h4_96681 - 0.5), 1.9, 3.0, 1.0, c3_96769, undefined, back6_96684, L5_96675, near15_96683, m3_96680, U2_96678, V5_96679);
(void)f16199(Value((h4_96681 - 4.0)), Value((h4_96681 - 2.6)), 3.4, 4.3, w2_96768, G.GLASS10_4331, 3.0, 0.02, L5_96675, near15_96683, m3_96680, U2_96678, V5_96679);
if (first4_96695) {
(void)({ const Value t230295[] = {Value(h4_96681), Value(3.2)}; call(lamp8_96693, undefined, t230295, uint32_t(2)); });
}
return undefined;
}
}
if ((equal(kind3_96767, TX(71)) || (Jmod(num(j_96668), 9.0) < 3.0))) {
{
(void)f16200((-h4_96681), h4_96681, 0.9, 1.25, 1.3, G.DARK9_4321, undefined, back6_96684, L5_96675, near15_96683, m3_96680, U2_96678, V5_96679);
Value a2_96770 = ({ const Value t230296[] = {add(Value(10.0), j_96668)}; call(r4_96672, undefined, t230296, uint32_t(1)); });
(void)f16200(((-h4_96681) + 0.7), (h4_96681 - 0.7), 1.25, 3.95, 1.3, ({ Value t230298 = G.BOX4_4329; element(t230298, double(i32((num(({ const Value t230297[] = {add(Value(20.0), j_96668)}; call(r4_96672, undefined, t230297, uint32_t(1)); })) * 7.0)) | i32(0.0))); }), undefined, back6_96684, L5_96675, near15_96683, m3_96680, U2_96678, V5_96679);
if (less(a2_96770, Value(0.16), 3)) {
{
double q2_96771 = (less(a2_96770, Value(0.4), 0) ? 2.6 : 0.0);
(void)f16200((((-h4_96681) + 0.7) + q2_96771), ((h4_96681 - 0.7) - q2_96771), 3.98, 6.7, 1.3, ({ Value t230300 = G.BOX4_4329; element(t230300, double(i32((num(({ const Value t230299[] = {add(Value(60.0), j_96668)}; call(r4_96672, undefined, t230299, uint32_t(1)); })) * 7.0)) | i32(0.0))); }), undefined, back6_96684, L5_96675, near15_96683, m3_96680, U2_96678, V5_96679);
}
}
}
} else {
if (equal(kind3_96767, TX(12533))) {
{
Value c3_96772 = ({ Value t230301 = G.BOX4_4329; element(t230301, (truthy(Jmod(num(j_96668), 5.0)) ? 6.0 : 4.0)); });
(void)f16200((-h4_96681), h4_96681, 0.9, 1.2, 1.2, G.DARK9_4321, undefined, back6_96684, L5_96675, near15_96683, m3_96680, U2_96678, V5_96679);
{ double e_96774 = 0.0;
for (; (e_96774 < 5.0); (e_96774 = (e_96774 + 1.0))) {
{
const Value t230303 = listOf(f16205(e_96774)); Value v0_96776 = element(t230303, 0.0); Value y02_96777 = element(t230303, 1.0); const Value t230304 = listOf(f16205((e_96774 + 1.0))); Value v1_96778 = element(t230304, 0.0); Value y12_96779 = element(t230304, 1.0);
(void)({ const Value t230305 = L5_96675; ({ const Value t230306[] = {f16196(Value(((-h4_96681) + 1.0)), y02_96777, Value((near15_96683 * num(v0_96776))), m3_96680, U2_96678, V5_96679), f16196(Value((h4_96681 - 1.0)), y02_96777, Value((near15_96683 * num(v0_96776))), m3_96680, U2_96678, V5_96679), f16196(Value((h4_96681 - 1.0)), y12_96779, Value((near15_96683 * num(v1_96778))), m3_96680, U2_96678, V5_96679), f16196(Value(((-h4_96681) + 1.0)), y12_96779, Value((near15_96683 * num(v1_96778))), m3_96680, U2_96678, V5_96679), f16197(c3_96772, (0.78 + (0.1 * e_96774))), Value(3.0)}; invoke(t230305, NM(1749), SITE(143886), t230306, uint32_t(6)); }); });
}
} }
double u_96773 = (back6_96684 * (h4_96681 - 1.0));
{ double e_96781 = 0.0;
for (; (e_96781 < 8.0); (e_96781 = (e_96781 + 1.0))) {
{
double q2_96782 = ((e_96781 * M_PI) / 4.0); double q1_96783 = (q2_96782 + (M_PI / 4.0));
(void)({ const Value t230308 = L5_96675; ({ const Value t230309[] = {f16196(Value(u_96773), Value(2.8), Value(0.0), m3_96680, U2_96678, V5_96679), f16196(Value(u_96773), Value((2.8 + (1.5 * std::sin(q2_96782)))), Value((1.5 * std::cos(q2_96782))), m3_96680, U2_96678, V5_96679), f16196(Value(u_96773), Value((2.8 + (1.5 * std::sin(q1_96783)))), Value((1.5 * std::cos(q1_96783))), m3_96680, U2_96678, V5_96679), f16196(Value(u_96773), Value(2.8), Value(0.0), m3_96680, U2_96678, V5_96679), f16197(c3_96772, 0.75), Value(3.0)}; invoke(t230308, NM(1749), SITE(143887), t230309, uint32_t(6)); }); });
}
} }
(void)f16200((-1.0), 1.0, 4.2, 4.8, 0.6, G.DARK9_4321, undefined, back6_96684, L5_96675, near15_96683, m3_96680, U2_96678, V5_96679);
}
} else {
{
Value c3_96784 = ({ Value t230310 = G.BOX4_4329; element(t230310, (truthy(Jmod(num(j_96668), 4.0)) ? 4.0 : 5.0)); });
(void)f16200(((-h4_96681) + 0.4), (h4_96681 - 0.4), 2.0, 4.6, w2_96768, c3_96784, listed({Value(58.0), Value(54.0), Value(52.0)}), back6_96684, L5_96675, near15_96683, m3_96680, U2_96678, V5_96679);
(void)f16199(Value(((-h4_96681) + 3.0)), Value((h4_96681 - 3.0)), 1.0, 2.0, 1.1, f16197(c3_96784, 0.7), MISSING, MISSING, L5_96675, near15_96683, m3_96680, U2_96678, V5_96679);
}
}
}
return undefined;
}
}
if (equal(what_96667, TX(13829))) {
{
double w2_96785 = 1.45;
if (first4_96695) {
{
Value c3_96786 = listed({Value(176.0), Value(62.0), Value(50.0)});
(void)f16200((-h4_96681), (h4_96681 - 3.0), 1.0, 4.1, w2_96785, c3_96786, listed({Value(92.0), Value(60.0), Value(54.0)}), back6_96684, L5_96675, near15_96683, m3_96680, U2_96678, V5_96679);
(void)f16204(1.0, 3.0, 2.2, 4.1, w2_96785, c3_96786, h4_96681, L5_96675, near15_96683, back6_96684, m3_96680, U2_96678, V5_96679);
(void)f16199(Value((-h4_96681)), Value((h4_96681 - 0.4)), 1.6, 2.1, w2_96785, listed({Value(222.0), Value(186.0), Value(84.0)}), 3.0, 0.02, L5_96675, near15_96683, m3_96680, U2_96678, V5_96679);
(void)f16199(Value((h4_96681 - 3.6)), Value((h4_96681 - 2.2)), 2.9, 3.7, w2_96785, G.GLASS10_4331, 3.0, 0.03, L5_96675, near15_96683, m3_96680, U2_96678, V5_96679);
(void)({ const Value t230311[] = {Value(h4_96681), Value(2.2)}; call(lamp8_96693, undefined, t230311, uint32_t(2)); });
return undefined;
}
}
(void)({ Value t230312 = listed({Value(54.0), Value(86.0), Value(140.0)}); f16200((-h4_96681), h4_96681, 1.0, 3.9, w2_96785, t230312, listed({Value(74.0), Value(76.0), Value(78.0)}), back6_96684, L5_96675, near15_96683, m3_96680, U2_96678, V5_96679); });
(void)f16199(Value((-h4_96681)), Value(h4_96681), 2.05, 3.15, w2_96785, listed({Value(206.0), Value(204.0), Value(192.0)}), 3.0, 0.015, L5_96675, near15_96683, m3_96680, U2_96678, V5_96679);
(void)f16199(Value((-h4_96681)), Value(h4_96681), 1.25, 1.5, w2_96785, listed({Value(176.0), Value(62.0), Value(50.0)}), 3.0, 0.015, L5_96675, near15_96683, m3_96680, U2_96678, V5_96679);
(void)f16202(((-h4_96681) + 1.4), (h4_96681 - 1.2), 2.2, 3.0, w2_96785, 2.24, 1.35, far8_96673, glass3_96690, gk_96691, L5_96675, near15_96683, m3_96680, U2_96678, V5_96679);
if (last4_96696) {
(void)({ const Value t230313[] = {Value((-h4_96681)), Value(1.6)}; call(lamp8_96693, undefined, t230313, uint32_t(2)); });
}
return undefined;
}
}
if (equal(what_96667, TX(2389))) {
{
double w2_96787 = 1.42; Value c3_96788 = ({ Value t230314 = G.LOCAL_4330; element(t230314, double(i32(Jmod((Jmod(num(seed2_96674), 4.0) + 4.0), 4.0)) | i32(0.0))); });
(void)f16200((-h4_96681), h4_96681, 0.9, 3.8, w2_96787, c3_96788, listed({Value(150.0), Value(154.0), Value(156.0)}), back6_96684, L5_96675, near15_96683, m3_96680, U2_96678, V5_96679);
(void)f16199(Value((-h4_96681)), Value(h4_96681), 1.95, 3.15, w2_96787, listed({Value(240.0), Value(232.0), Value(208.0)}), 3.0, 0.015, L5_96675, near15_96683, m3_96680, U2_96678, V5_96679);
(void)f16202(((-h4_96681) + 1.6), (h4_96681 - 1.4), 2.1, 3.0, w2_96787, 2.0, 1.5, far8_96673, glass3_96690, gk_96691, L5_96675, near15_96683, m3_96680, U2_96678, V5_96679);
double u_96789 = (back6_96684 * h4_96681);
(void)({ const Value t230315 = L5_96675; ({ const Value t230316[] = {f16196(Value((u_96789 + (back6_96684 * 0.03))), Value(2.2), Value((-1.0)), m3_96680, U2_96678, V5_96679), f16196(Value((u_96789 + (back6_96684 * 0.03))), Value(2.2), Value(1.0), m3_96680, U2_96678, V5_96679), f16196(Value((u_96789 + (back6_96684 * 0.03))), Value(3.1), Value(1.0), m3_96680, U2_96678, V5_96679), f16196(Value((u_96789 + (back6_96684 * 0.03))), Value(3.1), Value((-1.0)), m3_96680, U2_96678, V5_96679), glass3_96690, Value(gk_96691)}; invoke(t230315, NM(1749), SITE(143888), t230316, uint32_t(6)); }); });
if (first4_96695) {
(void)({ const Value t230317[] = {Value(h4_96681), Value(1.7)}; call(lamp8_96693, undefined, t230317, uint32_t(2)); });
}
if (last4_96696) {
(void)({ const Value t230318[] = {Value((-h4_96681)), Value(1.7)}; call(lamp8_96693, undefined, t230318, uint32_t(2)); });
}
return undefined;
}
}
bool red_96697 = equal(what_96667, TX(12393)); double w_96698 = (red_96697 ? 1.32 : 1.48); Value c2_96699 = (red_96697 ? listed({Value(190.0), Value(44.0), Value(38.0)}) : listed({Value(176.0), Value(62.0), Value(52.0)}));
if ((first4_96695 && !red_96697)) {
{
(void)f16204(1.0, 7.0, 1.4, 4.1, w_96698, c2_96699, h4_96681, L5_96675, near15_96683, back6_96684, m3_96680, U2_96678, V5_96679);
(void)f16200((-h4_96681), (h4_96681 - 7.0), 1.0, 4.1, w_96698, c2_96699, listed({Value(120.0), Value(116.0), Value(114.0)}), back6_96684, L5_96675, near15_96683, m3_96680, U2_96678, V5_96679);
(void)({ const Value t230319 = L5_96675; ({ const Value t230320[] = {f16196(Value((h4_96681 - 3.4)), Value(3.05), Value((-1.1)), m3_96680, U2_96678, V5_96679), f16196(Value((h4_96681 - 3.4)), Value(3.05), Value(1.1), m3_96680, U2_96678, V5_96679), f16196(Value((h4_96681 - 5.0)), Value(3.75), Value(1.1), m3_96680, U2_96678, V5_96679), f16196(Value((h4_96681 - 5.0)), Value(3.75), Value((-1.1)), m3_96680, U2_96678, V5_96679), G.GLASS10_4331, Value(3.0)}; invoke(t230319, NM(1749), SITE(143889), t230320, uint32_t(6)); }); });
}
} else {
(void)f16200((-h4_96681), h4_96681, 1.0, (red_96697 ? 3.7 : 4.1), w_96698, c2_96699, listed({Value(122.0), Value(118.0), Value(116.0)}), back6_96684, L5_96675, near15_96683, m3_96680, U2_96678, V5_96679);
}
(void)f16199(Value((-h4_96681)), Value(((first4_96695 && !red_96697) ? (h4_96681 - 3.0) : h4_96681)), 1.05, 1.45, w_96698, f16197(c2_96699, 0.72), 3.0, 0.015, L5_96675, near15_96683, m3_96680, U2_96678, V5_96679);
(void)f16202(((-h4_96681) + 1.2), (first4_96695 ? (h4_96681 - (red_96697 ? 5.0 : 8.0)) : (h4_96681 - 1.0)), 2.2, 3.15, w_96698, (red_96697 ? 2.1 : 2.4), (red_96697 ? 1.5 : 1.8), far8_96673, glass3_96690, gk_96691, L5_96675, near15_96683, m3_96680, U2_96678, V5_96679);
if (first4_96695) {
(void)({ const Value t230321[] = {Value(h4_96681), Value(1.8)}; call(lamp8_96693, undefined, t230321, uint32_t(2)); });
}
if (last4_96696) {
(void)({ const Value t230322[] = {Value((-h4_96681)), Value(1.8)}; call(lamp8_96693, undefined, t230322, uint32_t(2)); });
}
return undefined;
}
// power 133201
Value w16284(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_97298 = c[0]; Value d_97299 = c[1]; 
(void)({ const Value t231293 = self; ({ const Value t231294[] = {X_97298, d_97299}; invoke(t231293, NM(81), SITE(144365), t231294, uint32_t(2)); }); });
(void)({ const Value t231295 = self; ({ const Value t231296[] = {X_97298, add(X_97298, Value(1.5)), d_97299, add(d_97299, Value(0.8)), Value(0.3), Value(1.05), listed({Value(84.0), Value(108.0), Value(82.0)})}; invoke(t231295, NM(476), SITE(144366), t231296, uint32_t(7)); }); });
(void)({ const Value t231297 = self; ({ const Value t231298[] = {add(X_97298, Value(0.15)), add(X_97298, Value(0.7)), add(d_97299, Value(0.1)), add(d_97299, Value(0.7)), Value(1.05), Value(1.3), listed({Value(70.0), Value(74.0), Value(74.0)})}; invoke(t231297, NM(476), SITE(144367), t231298, uint32_t(7)); }); });
(void)({ const Value t231299 = self; ({ const Value t231300[] = {add(X_97298, Value(0.82)), add(X_97298, Value(1.35)), Value(0.5), Value(0.9), Value((num(d_97299) - 0.015)), listed({Value(58.0), Value(62.0), Value(62.0)})}; invoke(t231299, NM(621), SITE(144368), t231300, uint32_t(6)); }); });
(void)({ const Value t231301 = self; ({ const Value t231302[] = {add(X_97298, Value(1.08)), Value(0.7), Value(0.17), Value((num(d_97299) - 0.02)), listed({Value(150.0), Value(146.0), Value(128.0)})}; invoke(t231301, NM(349), SITE(144369), t231302, uint32_t(5)); }); });
for (Walk t231303(listed({add(X_97298, Value(0.3)), add(X_97298, Value(1.2))})); t231303.next();) { Value q2_97300 = t231303.now();
(void)({ const Value t231304 = self; ({ const Value t231305[] = {q2_97300, Value(0.2), Value(0.2), add(d_97299, Value(0.05)), get(G.C2_4379, NM(979), SITE(144370))}; invoke(t231304, NM(349), SITE(144371), t231305, uint32_t(5)); }); });
}
(void)({ const Value t231306 = self; ({ const Value t231307[] = {add(X_97298, Value(0.35)), add(d_97299, Value(0.3)), Value(1.3), Value(1.95), Value(0.07), get(G.C2_4379, NM(2478), SITE(144372))}; invoke(t231306, NM(725), SITE(144373), t231307, uint32_t(6)); }); });
(void)({ const Value t231308 = self; ({ const Value t231309[] = {add(X_97298, Value(1.75)), add(X_97298, Value(2.1)), add(d_97299, Value(0.2)), add(d_97299, Value(0.5)), Value(0.0), Value(0.46), listed({Value(150.0), Value(60.0), Value(46.0)})}; invoke(t231308, NM(476), SITE(144374), t231309, uint32_t(7)); }); });
(void)({ const Value t231310 = get(self, NM(1919), SITE(144375)); ({ const Value t231311[] = {made(SHAPE(2253), {add(X_97298, Value(0.35)), add(d_97299, Value(0.3)), Value(1.95), listed({Value(86.0), Value(86.0), Value(88.0)}), Value(0.34), Value(0.16), Value(1.7)})}; invoke(t231310, NM(2), SITE(144376), t231311, uint32_t(1)); }); });
return undefined;
}
// function 133478
Value w16319(const Call& c) { Globals& G = *now_; (void)c;   const Value lime_97467 = c.fn->held_()[0]; const Value K2_97463 = c.fn->held_()[1]; const Value B14_97525 = c.fn->held_()[2]; const Value g_97466 = c.fn->held_()[3];  Value X_97526 = c[0]; Value i_97527 = c[1]; Value h4_97528 = c[2]; 
Value c2_97529 = ({ Value t231719 = listed({listed({Value(70.0), Value(96.0), Value(120.0)}), get(G.C2_4379, NM(2478), SITE(144560)), lime_97467, listed({Value(148.0), Value(74.0), Value(52.0)}), listed({Value(98.0), Value(108.0), Value(76.0)})}); element(t231719, double(i32((num(call(h4_97528, undefined, nullptr, uint32_t(0))) * 5.0)) | i32(0.0))); }); bool lies3_97530 = less(({ const Value t231720[] = {Value(4.0)}; call(h4_97528, undefined, t231720, uint32_t(1)); }), Value(0.14), 0); double k_97531 = (0.2 * num(({ const Value t231721[] = {Value(5.0)}; call(h4_97528, undefined, t231721, uint32_t(1)); })));
if (lies3_97530) {
{
(void)({ const Value t231722 = K2_97463; ({ const Value t231723[] = {add(X_97526, Value(0.3)), Value(0.29), Value(0.29), Value((0.05 + k_97531)), c2_97529}; invoke(t231722, NM(349), SITE(144561), t231723, uint32_t(5)); }); });
(void)({ const Value t231724 = K2_97463; ({ const Value t231725[] = {X_97526, add(X_97526, Value(0.6)), Value((0.05 + k_97531)), Value((0.95 + k_97531)), Value(0.58), Value(0.58), ({ const Value t231726[] = {c2_97529, Value(0.9)}; call(G.dim10_4378, undefined, t231726, uint32_t(2)); })}; invoke(t231724, NM(700), SITE(144562), t231725, uint32_t(7)); }); });
(void)({ const Value t231727 = K2_97463; ({ const Value t231728[] = {X_97526, Value((0.05 + k_97531)), Value((0.95 + k_97531)), Value(0.0), Value(0.5), ({ const Value t231729[] = {c2_97529, Value(0.7)}; call(G.dim10_4378, undefined, t231729, uint32_t(2)); })}; invoke(t231727, NM(271), SITE(144563), t231728, uint32_t(6)); }); });
return undefined;
}
}
for (Walk t231730(listed({listed({Value(0.0), Value(0.3), ({ const Value t231732[] = {c2_97529, Value(0.9)}; call(G.dim10_4378, undefined, t231732, uint32_t(2)); })}), listed({Value(0.3), Value(0.6), (less(({ const Value t231733[] = {Value(6.0)}; call(h4_97528, undefined, t231733, uint32_t(1)); }), Value(0.5), 0) ? lime_97467 : c2_97529)}), listed({Value(0.6), Value(0.88), ({ const Value t231734[] = {c2_97529, Value(0.96)}; call(G.dim10_4378, undefined, t231734, uint32_t(2)); })})})); t231730.next();) { const Value t231731 = listOf(t231730.now()); Value y02_97532 = element(t231731, 0.0); Value y12_97533 = element(t231731, 1.0); Value q2_97534 = element(t231731, 2.0);
(void)({ const Value t231735 = K2_97463; ({ const Value t231736[] = {add(X_97526, Value(0.29)), Value((0.34 + k_97531)), y02_97532, y12_97533, Value(0.29), q2_97534, Value(less(y12_97533, Value(0.8), 1))}; invoke(t231735, NM(973), SITE(144564), t231736, uint32_t(7)); }); });
}
if ((((Jmod(num(i_97527), 3.0) == 0.0) && less(add(X_97526, Value(4.0)), B14_97525, 0)) && !truthy(({ const Value t231739 = ({ const Value t231738 = g_97466; !truthy(t231738) ? t231738 : Value(({ Value t231737 = add(X_97526, Value(4.0)); less(t231737, element(g_97466, 0.0), 1); })); }); !truthy(t231739) ? t231739 : Value(less(X_97526, element(g_97466, 1.0), 0)); })))) {
(void)({ const Value t231740 = K2_97463; ({ const Value t231741[] = {add(X_97526, Value(0.2)), Value(0.89), Value(0.3), add(X_97526, Value(3.7)), Value(0.92), Value(0.34), Value(0.1), ({ const Value t231742[] = {get(G.C2_4379, NM(53), SITE(144565)), Value((0.9 + (0.3 * num(({ const Value t231743[] = {Value(7.0)}; call(h4_97528, undefined, t231743, uint32_t(1)); })))))}; call(G.dim10_4378, undefined, t231742, uint32_t(2)); })}; invoke(t231740, NM(146), SITE(144566), t231741, uint32_t(8)); }); });
}
return undefined;
}
// list 135002
Value w16395(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_97938 = c[0]; Value K2_97939 = c[1]; Value st6_97940 = c[2]; Value s2_97941 = c[3]; 
Value out10_97942 = Value(array()); const Value t233207 = A3_97938; needObject(t233207); Value T6_97943 = get(t233207, NM(1556), SITE(145321)); Value w_97944 = get(t233207, NM(4), SITE(145322)); Value l_97945 = Value(array());
for (Walk t233208(({ const Value t233209 = get(get(A3_97938, NM(173), SITE(145323)), NM(450), SITE(145324)); invoke(t233209, NM(1411), SITE(145325), nullptr, uint32_t(0)); })); t233208.next();) { Value q2_97946 = t233208.now();
for (Walk t233210(get(q2_97946, NM(663), SITE(145326))); t233210.next();) { Value i_97947 = t233210.now();
if (truthy(({ const Value t233218 = ({ const Value t233216 = ({ const Value t233214 = ({ Value t233212; t233212 = ({ const Value t233213 = i_97947; if (t233213.none()) goto L233211; get(t233213, NM(1015), SITE(145327)); }); L233211: t233212; }); !truthy(t233214) ? t233214 : Value(!truthy(get(get(i_97947, NM(1015), SITE(145328)), NM(763), SITE(145329)))); }); !truthy(t233216) ? t233216 : Value(({ Value t233215 = get(i_97947, NM(477), SITE(145330)); less(t233215, Value((num(s2_97941) - 100.0)), 1); })); }); !truthy(t233218) ? t233218 : Value(({ Value t233217 = get(i_97947, NM(477), SITE(145331)); less(t233217, add(s2_97941, Value(G.FAR8_4419)), 0); })); }))) {
(void)({ const Value t233219 = l_97945; ({ const Value t233220[] = {i_97947}; invoke(t233219, NM(2), SITE(145332), t233220, uint32_t(1)); }); });
}
}
}
(void)({ const Value t233221 = l_97945; ({ const Value t233222[] = {Value(function(w16396, "", 2, {s2_97941}, 2))}; invoke(t233221, NM(78), SITE(145333), t233222, uint32_t(1)); }); });
for (Walk t233223(l_97945); t233223.next();) { const Value t233224 = t233223.now(); needObject(t233224); Value X_97950 = get(t233224, NM(477), SITE(145334)); Value v_97951 = get(t233224, NM(1015), SITE(145335));
{
if (({ Value t233225 = lengthOf(out10_97942, SITE(145336)); less(t233225, Value(G.MOST12_4420), 1); })) {
break;
}
Value q2_97952 = made(SHAPE(2272), {get(v_97951, NM(103), SITE(145337)), get(v_97951, NM(493), SITE(145338)), get(v_97951, NM(495), SITE(145339)), get(v_97951, NM(91), SITE(145340)), get(v_97951, NM(1500), SITE(145341)), Value(function(w16397, "r", 1, {w_97944, v_97951}, 2))}); double turn8_97953 = (truthy(({ const bool t233226 = less(get(v_97951, NM(271), SITE(145342)), Value(0.0), 0); t233226 ? Value(t233226) : get(v_97951, NM(1500), SITE(145343)); })) ? 1.0 : (-1.0));
double n3_97954 = 0.0;
for (Walk t233227(({ const Value t233229 = K2_97939; ({ const Value t233230[] = {q2_97952}; invoke(t233229, NM(1597), SITE(145344), t233230, uint32_t(1)); }); })); t233227.next();) { const Value t233228 = listOf(t233227.now()); Value kind3_97956 = element(t233228, 0.0); Value x_97957 = element(t233228, 1.0); Value z_97958 = element(t233228, 2.0); Value o_97959 = element(t233228, 3.0); Value a2_97960 = element(t233228, 4.0);
{
if (equal(kind3_97956, TX(2052))) {
continue;
}
Value id_97961 = glue({TX(5130), get(v_97951, NM(495), SITE(145345)), TX(254), Value(double(i32(num(get(v_97951, NM(103), SITE(145346)))) | i32(0.0))), TX(254), get(v_97951, NM(271), SITE(145347)), TX(254), Value(({ const double t233231 = n3_97954; n3_97954 = (t233231 + 1.0); t233231; }))}); double d_97962 = ((num(x_97957) - num(get(v_97951, NM(103), SITE(145348)))) * turn8_97953); Value X1_97963 = add(X_97950, Value(d_97962));
if (((less(a2_97960, Value(0.35), 0) || less(X1_97963, Value((num(s2_97941) - 4.0)), 0)) || less(X1_97963, add(s2_97941, Value(G.FAR8_4419)), 1))) {
continue;
}
double across4_97964 = (less(get(v_97951, NM(271), SITE(145351)), Value(0.0), 0) ? (num(get(v_97951, NM(493), SITE(145349))) - num(z_97958)) : (num(z_97958) - num(get(v_97951, NM(493), SITE(145350))))); double foot8_97965 = f4518(v_97951, d_97962, across4_97964);
Value B14_97966 = ({ const bool t233236 = !equal(kind3_97956, TX(2020)); !t233236 ? Value(t233236) : ({ const Value t233235 = ({ Value t233233; t233233 = ({ const Value t233234 = get(get(w_97944, NM(104), SITE(145352)), NM(1219), SITE(145353)); if (t233234.none()) goto L233232; element(t233234, kind3_97956); }); L233232: t233233; }); truthy(t233235) ? t233235 : element(G.BEASTS_1948, kind3_97956); }); }); Value k_97967 = ({ const Value t233237 = get(o_97959, NM(152), SITE(145354)); truthy(t233237) ? t233237 : Value(1.0); }); double up6_97968 = (truthy(B14_97966) ? ((({ Value t233239 = ({ const Value t233238 = get(B14_97966, NM(226), SITE(145355)); truthy(t233238) ? t233238 : Value(0.0); }); Jmax(num(t233239), (num(get(B14_97966, NM(227), SITE(145356))) * 1.35)); }) * num(k_97967)) + 0.3) : (2.55 * num(k_97967))); double wide4_97969 = (truthy(B14_97966) ? ((({ Value t233241 = ({ const Value t233240 = get(B14_97966, NM(62), SITE(145357)); truthy(t233240) ? t233240 : Value(0.0); }); Jmax(Jmax(num(t233241), num(get(B14_97966, NM(227), SITE(145358)))), 0.5); }) * 2.4) * num(k_97967)) : (equal(get(o_97959, NM(84), SITE(145359)), TX(512)) ? 3.0 : 2.3)); Value p_97970 = ({ const Value t233242 = T6_97943; ({ const Value t233243[] = {X1_97963, Value(object())}; invoke(t233242, NM(81), SITE(145360), t233243, uint32_t(2)); }); });
(void)({ const Value t233244 = out10_97942; ({ const Value t233245[] = {made(SHAPE(2273), {id_97961, X1_97963, ({ const Value t233246[] = {({ Obj* t233247 = object(2); copyInto(t233247, p_97970); copyInto(t233247, ({ const Value t233248 = T6_97943; ({ const Value t233249[] = {X1_97963, Value(object())}; invoke(t233248, NM(1188), SITE(145361), t233249, uint32_t(2)); }); })); Value{t233247}; }), add(get(v_97951, NM(677), SITE(145362)), Value(across4_97964))}; call(G.bow2_4151, undefined, t233246, uint32_t(2)); }), Value(foot8_97965), get(K2_97939, NM(103), SITE(145363)), get(v_97951, NM(493), SITE(145364)), Value(wide4_97969), Value(up6_97968), Value(0.25), Value(true), ({ const Value t233250[] = {kind3_97956, k_97967}; call(G.fullAt_1959, undefined, t233250, uint32_t(2)); }), Value(function(w16398, "paint", 0, {K2_97939, B14_97966, kind3_97956, v_97951, o_97959}, 2))})}; invoke(t233244, NM(2), SITE(145365), t233245, uint32_t(1)); }); });
}
}
}
}
return out10_97942;
}
// function 135411
Value w16416(const Call& c) { Globals& G = *now_; (void)c;     Value k_98026 = c[0]; 
return element(G.BAR_4455, k_98026);
}
// florida 135542
Value w16421(const Call& c) { Globals& G = *now_; (void)c;     Value R6_98036 = c[0]; 
return ({ Arr* t233311 = array(2); spread(t233311, (truthy(get(R6_98036, NM(3330), SITE(145405))) ? listed({listed({Value(95.0), Value(88.0), Value(108.0), Value(120.0)})}) : Value(array()))); spread(t233311, (truthy(get(R6_98036, NM(1695), SITE(145406))) ? G.FARS_4459 : Value(array()))); Value{t233311}; });
}
// function 135862
Value w16466(const Call& c) { (void)c;   Box* l_98261 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value what_98264 = c[0]; Value e_98265 = c[1]; 
if (equal(what_98264, TX(2302))) {
(void)({ const Value t233792 = get(l_98261->v, NM(308), SITE(145747)); ({ const Value t233793[] = {e_98265}; invoke(t233792, NM(2), SITE(145748), t233793, uint32_t(1)); }); });
} else {
if (equal(what_98264, TX(2001))) {
(void)({ Value t233795 = l_98261->v; ({ const Value t233794 = get(e_98265, NM(493), SITE(145749)); set(t233795, NM(1736), t233794, SITE(145750)); t233794; }); });
}
}
return undefined;
}
// lp 136413
Value f16592(Value a3_98943, Value b2_98944, Value t_98945) { Globals& G = *now_; 
return listed({({ const Value t234826[] = {element(a3_98943, 0.0), element(b2_98944, 0.0), t_98945}; call(G.mix3_265, undefined, t234826, uint32_t(3)); }), ({ const Value t234827[] = {element(a3_98943, 1.0), element(b2_98944, 1.0), t_98945}; call(G.mix3_265, undefined, t234827, uint32_t(3)); }), ({ const Value t234828[] = {element(a3_98943, 2.0), element(b2_98944, 2.0), t_98945}; call(G.mix3_265, undefined, t234828, uint32_t(3)); })});
}
// falls 136569
Value w16651(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_99180 = c[0]; Value h4_99181 = c[1]; Value Q6_99182 = c[2]; Value l_99183 = c[3]; const Value t235126 = c[4]; needObject(t235126); Value X_99184 = get(t235126, NM(477), SITE(146528)); Value wide4_99185 = get(t235126, NM(4), SITE(146529)); Value H7_99186 = get(t235126, NM(542), SITE(146530)); Value a2_99187 = c[5]; Value b_99188 = c[6]; 
Value s2_99189 = ({ const Value t235127 = Q6_99182; ({ const Value t235128[] = {X_99184}; invoke(t235127, NM(103), SITE(146531), t235128, uint32_t(1)); }); }); const Value t235129 = k_99180; needObject(t235129); Value F6_99190 = get(t235129, NM(586), SITE(146532)); Value pt_99191 = get(t235129, NM(3428), SITE(146533));
if (((less(s2_99189, a2_99187, 0) || less(s2_99189, b_99188, 3)) || !truthy(get(self, NM(211), SITE(146534))))) {
return undefined;
}
Value f3_99192 = ({ const Value t235130[] = {s2_99189}; call(F6_99190, undefined, t235130, uint32_t(1)); }); double last4_99193 = (num(get(h4_99181, NM(64), SITE(146535))) - 34.0); double e_99194 = (num(wide4_99185) / 2.0); Value side8_99195 = get(Q6_99182, NM(271), SITE(146536)); Value col_99197 = listed({Value(206.0), Value(224.0), Value(234.0)});
for (Walk t235131(listed({listed({Value((e_99194 * 0.8)), Value(0.0), Value(0.8)}), listed({Value((e_99194 * 0.5)), Value(5.0), Value(0.5)}), listed({Value((e_99194 * 1.1)), Value(2.0), Value(0.3)})})); t235131.next();) { const Value t235132 = listOf(t235131.now()); Value d_99202 = element(t235132, 0.0); Value x_99203 = element(t235132, 1.0); Value c2_99204 = element(t235132, 2.0);
(void)({ const Value t235133 = self; ({ const Value t235134[] = {f16652(Value((-num(d_99202))), x_99203, H7_99186, pt_99191, f3_99192, side8_99195, last4_99193), f16652(d_99202, x_99203, H7_99186, pt_99191, f3_99192, side8_99195, last4_99193), ({ double t235135 = (num(d_99202) * 1.5); f16652(Value(t235135), add(x_99203, Value(3.0)), Value((-0.3)), pt_99191, f3_99192, side8_99195, last4_99193); }), ({ double t235136 = ((-num(d_99202)) * 1.5); f16652(Value(t235136), add(x_99203, Value(3.0)), Value((-0.3)), pt_99191, f3_99192, side8_99195, last4_99193); }), col_99197, c2_99204, c2_99204, Value((num(c2_99204) * 0.45)), Value((num(c2_99204) * 0.45))}; invoke(t235133, NM(1052), SITE(146537), t235134, uint32_t(9)); }); });
}
return undefined;
}
// function 136647
Value w16678(const Call& c) { (void)c;   const Value o_99320 = c.fn->held_()[0]; const Value e_99329 = c.fn->held_()[1];  Value f3_99331 = c[0]; 
return add(({ const Value t235287[] = {f3_99331}; call(o_99320, undefined, t235287, uint32_t(1)); }), e_99329);
}
// function 136648
Value w16679(const Call& c) { (void)c;   const Value o_99320 = c.fn->held_()[0];  Value f3_99332 = c[0]; 
return Value((num(({ const Value t235288[] = {f3_99332}; call(o_99320, undefined, t235288, uint32_t(1)); })) - 3.4));
}
// darkAt 136717
Value w16688(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_99387 = c[0]; 
Box* d_99388 = box(Value(0.0));
(void)({ const Value t235358 = get(self, NM(268), SITE(146712)); ({ const Value t235359[] = {s2_99387, Value(function(w16689, "", 1, {Value(reinterpret_cast<uint64_t>(d_99388), 0)}, 2))}; invoke(t235358, NM(1936), SITE(146713), t235359, uint32_t(2)); }); });
return d_99388->v;
}
// lit32 137299
Value w16750(const Call& c) { (void)c;     Value L5_99699 = c[0]; Value r4_99700 = c[1]; 
double n3_99701 = 0.0;
for (Walk t235842(L5_99699); t235842.next();) { Value q2_99702 = t235842.now();
if (((((((((!equal(q2_99702, r4_99700) && ({ Value t235843 = get(q2_99702, NM(321), SITE(147190)); less(t235843, get(r4_99700, NM(321), SITE(147191)), 1); })) && ({ Value t235844 = get(q2_99702, NM(322), SITE(147192)); less(t235844, get(r4_99700, NM(322), SITE(147193)), 0); })) && ({ Value t235845 = get(q2_99702, NM(368), SITE(147194)); less(t235845, add(get(r4_99700, NM(368), SITE(147195)), Value(0.3)), 1); })) && ({ Value t235846 = get(q2_99702, NM(369), SITE(147196)); less(t235846, get(r4_99700, NM(369), SITE(147197)), 0); })) && less(get(q2_99702, NM(4), SITE(147198)), Value(0.5), 1)) && less(get(q2_99702, NM(4), SITE(147199)), Value(3.0), 0)) && less(get(q2_99702, NM(140), SITE(147200)), Value(0.7), 1)) && less(get(q2_99702, NM(140), SITE(147201)), Value(3.0), 0))) {
(n3_99701 = (n3_99701 + 1.0));
}
}
return Value(n3_99701);
}
// clamp13 138788
Value w16823(const Call& c) { (void)c;     Value x_99873 = c[0]; Value t236166 = c[1]; if (t236166.undef()) t236166 = Value(0.0); Value a2_99874 = t236166; Value t236167 = c[2]; if (t236167.undef()) t236167 = Value(1.0); Value b_99875 = t236167; 
return (less(x_99873, a2_99874, 0) ? a2_99874 : (less(x_99873, b_99875, 1) ? b_99875 : x_99873));
}
// asia 140547
Value w16874(const Call& c) { (void)c;     Value R6_100099 = c[0]; 
return (truthy(get(R6_100099, NM(1695), SITE(147853))) ? listed({listed({Value(1800.0), Value(900.0), Value(260.0), Value(0.6)})}) : null);
}
// once 141248
Value w16954(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_100450 = c[0]; Value side8_100451 = c[1]; Value j_100452 = c[2]; Value p_100453 = c[3]; Value o_100454 = c[4]; Value z_100455 = c[5]; 
if (!truthy(q2_100450)) {
return ({ const Value t237580 = self; ({ const Value t237581[] = {p_100453, side8_100451, o_100454, z_100455}; invoke(t237580, NM(989), SITE(148509), t237581, uint32_t(4)); }); });
}
if (truthy(({ const Value t237582 = get(q2_100450, NM(319), SITE(148510)); !truthy(t237582) ? t237582 : Value(less(j_100452, get(q2_100450, NM(57), SITE(148511)), 3)); }))) {
return ({ const Value t237583 = self; ({ const Value t237584[] = {q2_100450, side8_100451, j_100452}; invoke(t237583, NM(3477), SITE(148512), t237584, uint32_t(3)); }); });
}
double n3_100456 = (less(side8_100451, Value(0.0), 0) ? 0.0 : 1.0);
if (equal(element(element(get(q2_100450, NM(549), SITE(148513)), n3_100456), j_100452), o_100454)) {
return element(element(get(q2_100450, NM(186), SITE(148514)), n3_100456), j_100452);
}
Value h4_100457 = ({ const Value t237585 = self; ({ const Value t237586[] = {p_100453, side8_100451, o_100454, z_100455}; invoke(t237585, NM(989), SITE(148515), t237586, uint32_t(4)); }); });
(void)({ const Value t237587 = o_100454; put(element(get(q2_100450, NM(549), SITE(148516)), n3_100456), j_100452, t237587); t237587; });
return ({ const Value t237588 = h4_100457; put(element(get(q2_100450, NM(186), SITE(148517)), n3_100456), j_100452, t237588); t237588; });
}
// function 141389
Value w16970(const Call& c) { (void)c;   const double q2_100600 = num(c.fn->held_()[0]);  Value v_100602 = c[0]; 
return Value((num(v_100602) * q2_100600));
}
// yard 142002
Value w17084(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_101118 = c[0]; Value s2_101119 = c[1]; Value e_101120 = c[2]; 
return Value(({ double t238943 = Jmax(0.0, (num(({ const Value t238941[] = {i_101118, s2_101119}; call(G.tar4_4450, undefined, t238941, uint32_t(2)); })) - num(e_101120))); (t238943 * (1.0 - num(({ const Value t238942[] = {Value(std::fabs((num(s2_101119) - num(get(i_101118, NM(103), SITE(149743)))))), add(get(G.STOP_1480, NM(123), SITE(149744)), Value(26.0)), add(get(G.STOP_1480, NM(123), SITE(149745)), Value(38.0))}; call(G.ease_267, undefined, t238942, uint32_t(3)); })))); }));
}
// function 142270
Value w17143(const Call& c) { (void)c;   const Value X_101434 = c.fn->held_()[0]; const Value side8_101421 = c.fn->held_()[1]; const Value zt_101439 = c.fn->held_()[2];  Value q3_101463 = c[0]; 
return Value((std::fabs(({ double t239593 = ({ double t239592 = (num(X_101434) - num(get(q3_101463, NM(331), SITE(150242)))); Jhypot(t239592, ({ Value t239591 = (less(side8_101421, Value(0.0), 0) ? zt_101439 : Value((63.7 - num(zt_101439)))); (num(t239591) - num(get(q3_101463, NM(1745), SITE(150243)))); })); }); (t239593 - num(get(q3_101463, NM(329), SITE(150244)))); })) < 16.0));
}
// span6 143622
Value w17288(const Call& c) { (void)c;     Value d_102462 = c[0]; 
Value n3_102463 = ({ const Value t241923 = ({ const Value t241921 = d_102462; ({ const Value t241922[] = {regex(TX(8175), "g")}; invoke(t241921, NM(309), SITE(152803), t241922, uint32_t(1)); }); }); ({ const Value t241924[] = {global(NM(305), SITE(152804))}; invoke(t241923, NM(16), SITE(152805), t241924, uint32_t(1)); }); });
if (truthy(({ const Value t241925 = regex(TX(72), ""); ({ const Value t241926[] = {d_102462}; invoke(t241925, NM(72), SITE(152806), t241926, uint32_t(1)); }); }))) {
return listed({element(n3_102463, 0.0), ({ Value t241927 = element(n3_102463, 0.0); add(t241927, Value((2.0 * num(element(n3_102463, 2.0))))); })});
}
Value l_102464 = Value(array());
{ double i_102465 = 0.0;
for (; ({ double t241929 = (i_102465 + 1.0); less(Value(t241929), lengthOf(n3_102463, SITE(152807)), 0); }); (void)(i_102465 = (i_102465 + 2.0))) {
(void)({ const Value t241930 = l_102464; ({ const Value t241931[] = {element(n3_102463, i_102465)}; invoke(t241930, NM(2), SITE(152808), t241931, uint32_t(1)); }); });
} }
return listed({({ const Value t241932 = global(NM(14), SITE(152809)); ({ Arr* t241933 = array(1); spread(t241933, l_102464); const Value t241933r = invoke(t241932, NM(134), SITE(152810), t241933->a, uint32_t(t241933->n)); keep(t241933); t241933r; }); }), ({ const Value t241934 = global(NM(14), SITE(152811)); ({ Arr* t241935 = array(1); spread(t241935, l_102464); const Value t241935r = invoke(t241934, NM(130), SITE(152812), t241935->a, uint32_t(t241935->n)); keep(t241935); t241935r; }); })});
}
// soft8 143796
Value w17319(const Call& c) { Globals& G = *now_; (void)c;     Value t_102592 = c[0]; 
(void)(t_102592 = ({ const Value t242191[] = {t_102592}; call(G.clamp4_264, undefined, t242191, uint32_t(1)); }));
return Value((1.0 - ({ double t242193 = ({ Value t242192 = t_102592; (num(t242192) * num(t_102592)); }); (t242193 * (3.0 - (2.0 * num(t_102592)))); })));
}
// rounded 145163
Value w17371(const Call& c) { (void)c;     Value w_102768 = c[0]; Value y02_102769 = c[1]; Value y12_102770 = c[2]; Value z_102771 = c[3]; Value t242453 = c[4]; if (t242453.undef()) t242453 = Value(0.3); Value r4_102772 = t242453; 
return listed({listed({Value((-num(w_102768))), y02_102769, z_102771}), listed({w_102768, y02_102769, z_102771}), listed({w_102768, Value((num(y12_102770) - ((num(y12_102770) - num(y02_102769)) * num(r4_102772)))), z_102771}), listed({Value((num(w_102768) * (1.0 - (num(r4_102772) * 0.6)))), y12_102770, z_102771}), listed({Value(({ double t242454 = (-num(w_102768)); (t242454 * (1.0 - (num(r4_102772) * 0.6))); })), y12_102770, z_102771}), listed({Value((-num(w_102768))), Value((num(y12_102770) - ((num(y12_102770) - num(y02_102769)) * num(r4_102772)))), z_102771})});
}
// sheet 146329
Value w17520(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(self, NM(1434), SITE(154438)))) {
return get(self, NM(1434), SITE(154439));
}
Value c2_103370 = ({ const Value t243866 = ({ const Value t243864 = ({ const Value t243862 = global(NM(5), SITE(154440)); ({ const Value t243863[] = {TX(19)}; invoke(t243862, NM(41), SITE(154441), t243863, uint32_t(1)); }); }); ({ const Value t243865[] = {TX(20)}; invoke(t243864, NM(43), SITE(154442), t243865, uint32_t(1)); }); }); set(self, NM(186), t243866, SITE(154443)); t243866; });
(void)({ const Value t243869 = ({ const Value t243867 = get(self, NM(522), SITE(154444)); ({ const Value t243868[] = {Value(1024.0), Value(1024.0)}; invoke(t243867, NM(1434), SITE(154445), t243868, uint32_t(2)); }); }); set(self, NM(1434), t243869, SITE(154446)); t243869; });
for (Walk t243870(listed({Value(0.0), Value(1.0)})); t243870.next();) { Value inner_103371 = t243870.now();
{
(void)({ const double t243871 = 512.0; set(get(c2_103370, NM(1618), SITE(154447)), NM(29), Value(t243871), SITE(154448)); t243871; });
(void)({ const double t243872 = 280.0; set(get(c2_103370, NM(1618), SITE(154449)), NM(42), Value(t243872), SITE(154450)); t243872; });
(void)({ const Value t243873 = c2_103370; ({ const Value t243874[] = {Value((512.0 / 10.3)), Value(0.0), Value(0.0), Value((-50.0)), Value(256.0), Value(280.0)}; invoke(t243873, NM(118), SITE(154451), t243874, uint32_t(6)); }); });
(void)f3674(({ const Value t243875[] = {c2_103370, Value(0.0), Value((1.0 / 50.0))}; construct(G.Brush_3634, t243875, uint32_t(3)); }), 10.3, 5.6, inner_103371);
(void)({ const Value t243876 = get(self, NM(522), SITE(154452)); ({ const Value t243877[] = {get(self, NM(1434), SITE(154453)), get(c2_103370, NM(1618), SITE(154454)), Value((num(inner_103371) * 512.0)), Value(744.0), Value(false)}; invoke(t243876, NM(204), SITE(154455), t243877, uint32_t(5)); }); });
}
}
(void)({ const Value t243878 = get(self, NM(522), SITE(154456)); ({ const Value t243879[] = {get(self, NM(1434), SITE(154457))}; invoke(t243878, NM(3386), SITE(154458), t243879, uint32_t(1)); }); });
return get(self, NM(1434), SITE(154459));
}
// before 148576
Value w17651(const Call& c) { (void)c;     Value q2_104321 = c[0]; 
return ({ Obj* t246313 = object(14); copyInto(t246313, q2_104321); t246313->put(NM(708), ({ 0.0; undefined; })); t246313->put(NM(605), Value(14.0)); t246313->put(NM(295), Value(0.0)); t246313->put(NM(533), Value(1.0)); t246313->put(NM(641), Value(0.1)); t246313->put(NM(489), Value(0.0)); t246313->put(NM(754), Value(0.0)); t246313->put(NM(534), Value(0.0)); t246313->put(NM(227), Value(0.0)); t246313->put(NM(606), Value(0.0)); t246313->put(NM(613), Value(0.0)); t246313->put(NM(531), Value(900.0)); t246313->put(NM(215), Value(0.0)); Value{t246313}; });
}
// function 148923
Value w17696(const Call& c) { (void)c;     Value a2_104568 = c[0]; Value b_104569 = c[1]; 
return Value(({ Value t247458 = get(b_104569, NM(103), SITE(157553)); (num(t247458) - num(get(a2_104568, NM(103), SITE(157554)))); }));
}
// function 149026
Value w17706(const Call& c) { (void)c;   const Value s2_104482 = c.fn->held_()[0];  Value q2_104593 = c[0]; 
return ({ const Value t247474 = ({ const Value t247472 = get(q2_104593, NM(713), SITE(157568)); !truthy(t247472) ? t247472 : get(q2_104593, NM(174), SITE(157569)); }); !truthy(t247474) ? t247474 : Value(({ Value t247473 = get(q2_104593, NM(477), SITE(157570)); less(t247473, Value((num(s2_104482) - 20.0)), 1); })); });
}
// function 149565
Value w17765(const Call& c) { (void)c;     Value a2_104948 = c[0]; Value b_104949 = c[1]; 
return Value(({ Value t248320 = element(a2_104948, 0.0); (num(t248320) - num(element(b_104949, 0.0))); }));
}
// function 150160
Value w17829(const Call& c) { (void)c;     Value g_105331 = c[0]; 
return get(g_105331, NM(150), SITE(159221));
}
// phone 151368
Value w17917(const Call& c) { Globals& G = *now_; (void)c;     Value o_105915 = c[0]; Value u_105916 = c[1]; 
return ({ const Value t250350[] = {o_105915, Value(G.STAND2_5034), Value((1.0 + (std::sin((num(u_105916) * 0.9)) * 1.2))), Value(6.0), ((Jmod(num(u_105916), 3.4) > 2.0) ? TX(3020) : TX(1209)), TX(12013)}; call(G.pose3_5050, undefined, t250350, uint32_t(6)); });
}
// boxGoes 152200
Value w17972(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value mode_106134 = c[0]; 
Value x_106135 = get(self, NM(321), SITE(160570)); Value v_106136 = get(self, NM(296), SITE(160571)); bool chain3_106137 = (equal(get(self, NM(83), SITE(160572)), TX(772)) || equal(get(self, NM(83), SITE(160573)), TX(4197)));
(void)({ const Value t251037 = made(SHAPE(2464), {mode_106134, Value(0.0), Value(chain3_106137), Value(0.05)}); set(self, NM(476), t251037, SITE(160574)); t251037; });
if (equal(mode_106134, Value(1.0))) {
{
{ double n3_106138 = 0.0;
for (; (n3_106138 < 7.0); (n3_106138 = (n3_106138 + 1.0))) {
(void)({ const Value t251039 = self; ({ const Value t251040[] = {get(G.BIT_4571, NM(3450), SITE(160575)), ({ Value t251041 = add(x_106135, Value((num(get(self, NM(435), SITE(160576))) * 0.5))); add(t251041, Value((num(call(G.bi_4564, undefined, nullptr, uint32_t(0))) * 0.2))); }), Value(0.25), Value((num(v_106136) * num(({ const Value t251042[] = {Value(0.7), Value(1.0)}; call(G.between4_4565, undefined, t251042, uint32_t(2)); })))), ({ const Value t251043[] = {Value((-1.0)), Value(1.5)}; call(G.between4_4565, undefined, t251043, uint32_t(2)); }), ({ const Value t251044[] = {Value(0.02), Value(0.05)}; call(G.between4_4565, undefined, t251044, uint32_t(2)); }), Value(0.03)}; invoke(t251039, NM(3449), SITE(160577), t251040, uint32_t(7)); }); });
} }
(void)({ const Value t251050 = ({ const Value t251045 = self; ({ const Value t251046[] = {get(G.BIT_4571, NM(38), SITE(160578)), add(x_106135, Value((num(get(self, NM(435), SITE(160579))) * 0.5))), Value(0.2), Value(({ double t251049 = (num(v_106136) * 0.8); (t251049 + (truthy(({ const Value t251048 = get(self, NM(1082), SITE(160580)); truthy(t251048) ? t251048 : Value(less(v_106136, Value(3.0), 0)); })) ? (-num(({ const Value t251047[] = {Value(0.9), Value(1.5)}; call(G.between4_4565, undefined, t251047, uint32_t(2)); }))) : 0.0)); })), Value(1.6), Value((equal(get(self, NM(83), SITE(160581)), TX(766)) ? 0.12 : 0.078)), Value(0.08), Value(1.0)}; invoke(t251045, NM(3449), SITE(160582), t251046, uint32_t(8)); }); }); set(self, NM(38), t251050, SITE(160583)); t251050; });
(void)({ const double t251051 = Jmax(num(get(self, NM(2418), SITE(160584))), 0.6); set(self, NM(2418), Value(t251051), SITE(160585)); t251051; });
}
}
if ((equal(mode_106134, Value(2.0)) && chain3_106137)) {
(void)({ const Value t251052 = self; ({ const Value t251053[] = {get(G.BIT_4571, NM(3769), SITE(160586)), add(x_106135, Value((num(get(self, NM(435), SITE(160587))) * 0.4))), Value(0.3), Value((num(v_106136) * 0.8)), Value(1.2), Value(0.55), Value(0.04)}; invoke(t251052, NM(3449), SITE(160588), t251053, uint32_t(7)); }); });
}
if (equal(mode_106134, Value(3.0))) {
(void)({ const double t251054 = 1.0; set(self, NM(3744), Value(t251054), SITE(160589)); t251054; });
}
(void)({ const Value t251055 = get(self, NM(2039), SITE(160590)); const Value t251057 = get(t251055, NM(3762), SITE(160591)); const Value t251058 = add(t251057, Value((equal(mode_106134, Value(2.0)) ? (-0.6) : (-0.3)))); set(t251055, NM(3762), t251058, SITE(160592)); t251058; });
return undefined;
}
// crashStep 152224
Value w17975(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_106143 = c[0]; Value t_106144 = c[1]; 
Value c2_106145 = get(self, NM(2195), SITE(160607)); Value g_106146 = get(self, NM(3448), SITE(160608)); Value old3_106147 = get(c2_106145, NM(174), SITE(160609)); Value h4_106148 = get(c2_106145, NM(203), SITE(160610)); Value ps_106149 = get(self, NM(2039), SITE(160611)); Value k_106150 = get(self, NM(83), SITE(160612)); bool bike3_106151 = equal(k_106150, TX(772));
(void)({ const Value t251069 = c2_106145; const Value t251071 = get(t251069, NM(174), SITE(160613)); const Value t251072 = add(t251071, dt_106143); set(t251069, NM(174), t251072, SITE(160614)); t251072; });
Value u_106152 = get(c2_106145, NM(174), SITE(160615));
(void)({ const Value t251074 = get(({ const Value t251073[] = {c2_106145, u_106152}; call(G.travel_4579, undefined, t251073, uint32_t(2)); }), NM(557), SITE(160616)); set(self, NM(557), t251074, SITE(160617)); t251074; });
if ((!truthy(get(c2_106145, NM(3241), SITE(160618))) && less(u_106152, Value((num(get(c2_106145, NM(790), SITE(160619))) * 0.3)), 1))) {
{
(void)({ const bool t251075 = true; set(c2_106145, NM(3241), Value(t251075), SITE(160620)); t251075; });
(void)({ const Value t251076 = self; ({ const Value t251077[] = {c2_106145}; invoke(t251076, NM(1146), SITE(160621), t251077, uint32_t(1)); }); });
}
}
if (!bike3_106151) {
{
if (less(u_106152, get(c2_106145, NM(104), SITE(160622)), 0)) {
(void)({ const Value t251079 = ({ const Value t251078[] = {c2_106145, u_106152, k_106150, get(self, NM(435), SITE(160623))}; call(G.tail2_4580, undefined, t251078, uint32_t(4)); }); set(ps_106149, NM(882), t251079, SITE(160624)); t251079; });
} else {
if (!truthy(get(c2_106145, NM(993), SITE(160625)))) {
{
(void)({ const bool t251080 = true; set(c2_106145, NM(993), Value(t251080), SITE(160626)); t251080; });
(void)({ const double t251081 = 0.0; set(ps_106149, NM(882), Value(t251081), SITE(160627)); t251081; });
(void)({ const double t251082 = ((-0.9) * Jmin(1.0, num(h4_106148))); set(ps_106149, NM(3761), Value(t251082), SITE(160628)); t251082; });
(void)({ const Value t251083 = ps_106149; const Value t251085 = get(t251083, NM(3762), SITE(160629)); const Value t251086 = add(t251085, Value((0.5 * num(h4_106148)))); set(t251083, NM(3762), t251086, SITE(160630)); t251086; });
{ double n3_106153 = 0.0;
for (; ({ double t251088 = n3_106153; (t251088 < ((6.0 * num(h4_106148)) + 1.0)); }); (n3_106153 = (n3_106153 + 1.0))) {
(void)({ const Value t251089 = self; ({ const Value t251090[] = {Value(5.0), ({ Value t251091 = get(self, NM(321), SITE(160631)); add(t251091, Value((num(call(G.bi_4564, undefined, nullptr, uint32_t(0))) * 0.4))); }), Value(0.05), ({ Value t251092 = get(self, NM(578), SITE(160632)); add(t251092, Value((num(call(G.bi_4564, undefined, nullptr, uint32_t(0))) * 1.4))); }), Value((0.3 + (num(call(G.rnd2_4563, undefined, nullptr, uint32_t(0))) * 0.5))), Value(1.6)}; invoke(t251089, NM(1018), SITE(160633), t251090, uint32_t(6)); }); });
} }
}
}
}
}
}
if (({ Value t251093 = get(c2_106145, NM(3771), SITE(160634)); equal(t251093, ({ 0.0; undefined; })); })) {
(void)({ const Value t251096 = ({ const Value t251094 = self; ({ const Value t251095[] = {get(c2_106145, NM(1991), SITE(160635)), h4_106148}; invoke(t251094, NM(3772), SITE(160636), t251095, uint32_t(2)); }); }); set(c2_106145, NM(3771), t251096, SITE(160637)); t251096; });
}
if (((less(get(c2_106145, NM(3771), SITE(160638)), Value(0.0), 1) && less(old3_106147, get(c2_106145, NM(3771), SITE(160639)), 0)) && less(u_106152, get(c2_106145, NM(3771), SITE(160640)), 3))) {
{
(void)({ const double t251097 = ((-0.42) * Jmin(1.0, num(h4_106148))); set(ps_106149, NM(3761), Value(t251097), SITE(160641)); t251097; });
(void)({ const Value t251098 = ps_106149; const Value t251100 = get(t251098, NM(3762), SITE(160642)); const double t251101 = (num(t251100) - (0.3 * Jmin(1.0, num(h4_106148)))); set(t251098, NM(3762), Value(t251101), SITE(160643)); t251101; });
{ double n3_106154 = 0.0;
for (; ({ double t251103 = n3_106154; (t251103 < ((4.0 * num(h4_106148)) + 1.0)); }); (n3_106154 = (n3_106154 + 1.0))) {
(void)({ const Value t251104 = self; ({ const Value t251105[] = {Value(5.0), ({ Value t251107 = ({ Value t251106 = get(self, NM(321), SITE(160644)); add(t251106, get(g_106146, NM(149), SITE(160645))); }); add(t251107, Value((num(call(G.bi_4564, undefined, nullptr, uint32_t(0))) * 0.5))); }), Value(0.05), ({ Value t251108 = get(self, NM(578), SITE(160646)); add(t251108, call(G.bi_4564, undefined, nullptr, uint32_t(0))); }), Value((0.2 + (num(call(G.rnd2_4563, undefined, nullptr, uint32_t(0))) * 0.3))), Value(1.3)}; invoke(t251104, NM(1018), SITE(160647), t251105, uint32_t(6)); }); });
} }
}
}
if (bike3_106151) {
{
(void)({ const double t251112 = (less(u_106152, Value(0.85), 0) ? (({ double t251111 = std::sin((num(({ const Value t251109[] = {Value((num(u_106152) / 0.85))}; call(G.clamp19_5015, undefined, t251109, uint32_t(1)); })) * M_PI)); (t251111 * num(({ const Value t251110[] = {Value((num(h4_106148) * 1.3)), Value(0.08), Value(0.75)}; call(G.clamp19_5015, undefined, t251110, uint32_t(3)); }))); }) * 0.75) : 0.0); set(ps_106149, NM(882), Value(t251112), SITE(160648)); t251112; });
if (truthy(get(c2_106145, NM(2163), SITE(160649)))) {
{
(void)({ const Value t251114 = ({ const Value t251113[] = {Value(((num(u_106152) - 0.75) / 0.45))}; call(G.ease10_5017, undefined, t251113, uint32_t(1)); }); set(c2_106145, NM(2910), t251114, SITE(160650)); t251114; });
if ((less(old3_106147, Value(1.2), 0) && less(u_106152, Value(1.2), 3))) {
{ double n3_106155 = 0.0;
for (; (n3_106155 < 5.0); (n3_106155 = (n3_106155 + 1.0))) {
(void)({ const Value t251116 = self; ({ const Value t251117[] = {Value(5.0), ({ Value t251118 = get(self, NM(321), SITE(160651)); add(t251118, Value((num(call(G.rnd2_4563, undefined, nullptr, uint32_t(0))) * 1.5))); }), Value(0.05), call(G.bi_4564, undefined, nullptr, uint32_t(0)), Value(0.3), Value(1.2)}; invoke(t251116, NM(1018), SITE(160652), t251117, uint32_t(6)); }); });
} }
}
}
}
}
}
if (truthy(({ const Value t251121 = ({ const Value t251120 = ({ const Value t251119 = get(self, NM(3754), SITE(160653)); !truthy(t251119) ? t251119 : Value(less(h4_106148, Value(0.35), 1)); }); !truthy(t251120) ? t251120 : Value(less(u_106152, add(Value(0.12), get(c2_106145, NM(790), SITE(160654))), 1)); }); !truthy(t251121) ? t251121 : Value(equal(k_106150, TX(2743))); }))) {
{
(void)({ const bool t251122 = false; set(self, NM(3754), Value(t251122), SITE(160655)); t251122; });
(void)({ const Value t251128 = ({ const Value t251123 = self; ({ const Value t251124[] = {get(G.BIT_4571, NM(440), SITE(160656)), Value((num(({ Value t251125 = get(self, NM(321), SITE(160657)); add(t251125, get(g_106146, NM(149), SITE(160658))); })) - 0.2)), Value(0.34), Value(((-num(({ const Value t251126[] = {Value(1.9), Value(3.0)}; call(G.between4_4565, undefined, t251126, uint32_t(2)); }))) - num(h4_106148))), ({ const Value t251127[] = {Value(0.8), Value(2.0)}; call(G.between4_4565, undefined, t251127, uint32_t(2)); }), Value(0.19), Value(0.19), Value(1.0)}; invoke(t251123, NM(3449), SITE(160659), t251124, uint32_t(8)); }); }); set(c2_106145, NM(440), t251128, SITE(160660)); t251128; });
}
}
if (((less(h4_106148, Value(0.25), 1) && less(u_106152, Value(0.7), 1)) && !truthy(({ const Value t251129 = G.AIR_4; ({ const Value t251130[] = {get(self, NM(495), SITE(160661))}; invoke(t251129, NM(84), SITE(160662), t251130, uint32_t(1)); }); })))) {
{
double s2_106156 = ((0.9 * Jmin(1.0, num(h4_106148))) * std::exp(((-(num(u_106152) - 0.7)) * 0.22)));
if ((s2_106156 > 0.06)) {
{ Value n3_106157 = ({ const Value t251132 = self; ({ const Value t251133[] = {Value(0.0), Value((26.0 * s2_106156)), dt_106143}; invoke(t251132, NM(669), SITE(160663), t251133, uint32_t(3)); }); });
for (; truthy(({ const double t251134 = num(n3_106157); n3_106157 = Value((t251134 - 1.0)); t251134; })); ) {
(void)({ const Value t251135 = self; ({ const Value t251136[] = {Value(1.0), ({ Value t251142 = ({ Value t251141 = get(self, NM(321), SITE(160664)); add(t251141, Value((truthy(({ const Value t251139 = G.REAR_5025; ({ const Value t251140[] = {get(self, NM(495), SITE(160670))}; invoke(t251139, NM(84), SITE(160671), t251140, uint32_t(1)); }); })) ? (({ Value t251137 = get(g_106146, NM(166), SITE(160665)); (num(t251137) - num(get(c2_106145, NM(116), SITE(160666)))); }) - 0.4) : ({ Value t251138 = add(get(get(self, NM(186), SITE(160667)), NM(2134), SITE(160668)), Value(0.4)); (num(t251138) - (num(get(c2_106145, NM(116), SITE(160669))) * 0.6)); })))); }); add(t251142, Value((num(call(G.bi_4564, undefined, nullptr, uint32_t(0))) * 0.3))); }), Value((num(get(g_106146, NM(227), SITE(160672))) * 0.55)), Value((num(call(G.bi_4564, undefined, nullptr, uint32_t(0))) * 0.5)), Value((1.4 + (num(call(G.rnd2_4563, undefined, nullptr, uint32_t(0))) * 1.6))), ({ const Value t251143[] = {Value(1.2), Value(2.4)}; call(G.between4_4565, undefined, t251143, uint32_t(2)); }), Value((0.5 + s2_106156))}; invoke(t251135, NM(1018), SITE(160673), t251136, uint32_t(7)); }); });
} }
}
}
}
if (((!truthy(get(self, NM(2236), SITE(160674))) && less(get(t_106144, NM(1912), SITE(160675)), Value(4.0), 3)) && less(u_106152, Value((truthy(({ const bool t251146 = less(get(t_106144, NM(1318), SITE(160678)), Value(0.0), 1); t251146 ? Value(t251146) : ({ const Value t251144 = self; ({ const Value t251145[] = {t_106144}; invoke(t251144, NM(3773), SITE(160679), t251145, uint32_t(1)); }); }); })) ? 1.15 : (equal(get(c2_106145, NM(2163), SITE(160677)), Value(0.0)) ? 1.0 : (equal(get(c2_106145, NM(2163), SITE(160676)), Value(1.0)) ? 1.5 : 2.1)))), 1))) {
{
(void)({ const bool t251147 = true; set(self, NM(2236), Value(t251147), SITE(160680)); t251147; });
(void)({ const Value t251148 = self; ({ const Value t251149[] = {TX(13564), t_106144}; invoke(t251148, NM(3223), SITE(160681), t251149, uint32_t(2)); }); });
}
}
return undefined;
}
// piece 153175
Value w18029(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_106612 = c[0]; Value ox_106613 = c[1]; Value y_106614 = c[2]; Value k_106615 = c[3]; Value o_106616 = c[4]; Value a2_106617 = c[5]; Value b_106618 = c[6]; Value a22_106619 = c[7]; Value b2_106620 = c[8]; Value y02_106621 = c[9]; Value y12_106622 = c[10]; Value h0_106623 = c[11]; Value h1_106624 = c[12]; 
if (((num(b_106618) - num(a2_106617)) < 0.01)) {
return undefined;
}
double sx_106625 = ({ double t252811 = (num(b2_106620) - num(a22_106619)); (t252811 / (num(b_106618) - num(a2_106617))); }); double sh4_106626 = ({ double t252812 = (-(num(h1_106624) - num(h0_106623))); (t252812 / (num(b_106618) - num(a2_106617))); }); Value A3_106627 = add(ox_106613, Value((num(a2_106617) * num(k_106615))));
(void)({ const Value t252813 = x_106612; invoke(t252813, NM(35), SITE(162055), nullptr, uint32_t(0)); });
(void)({ const Value t252814 = x_106612; ({ const Value t252815[] = {Value(sx_106625), Value(sh4_106626), Value(0.0), Value(1.0), Value(({ Value t252816 = add(ox_106613, Value((num(a22_106619) * num(k_106615)))); (num(t252816) - (num(A3_106627) * sx_106625)); })), Value(({ double t252817 = ((-num(h0_106623)) * num(k_106615)); (t252817 - (num(A3_106627) * sh4_106626)); }))}; invoke(t252814, NM(1528), SITE(162056), t252815, uint32_t(6)); }); });
(void)({ const Value t252818 = x_106612; invoke(t252818, NM(119), SITE(162057), nullptr, uint32_t(0)); });
(void)({ const Value t252819 = x_106612; ({ const Value t252820[] = {Value((num(A3_106627) - 0.6)), Value((num(y_106614) - (num(y12_106622) * num(k_106615)))), Value((((num(b_106618) - num(a2_106617)) * num(k_106615)) + 1.2)), Value(({ double t252821 = ((num(y12_106622) - num(y02_106621)) * num(k_106615)); (t252821 + (truthy(y02_106621) ? 0.6 : 6.0)); }))}; invoke(t252819, NM(120), SITE(162058), t252820, uint32_t(4)); }); });
(void)({ const Value t252822 = x_106612; invoke(t252822, NM(121), SITE(162059), nullptr, uint32_t(0)); });
(void)f301(x_106612, get(self, NM(495), SITE(162060)), ox_106613, y_106614, k_106615, o_106616);
(void)({ const Value t252823 = x_106612; invoke(t252823, NM(40), SITE(162061), nullptr, uint32_t(0)); });
return undefined;
}
// function 153452
Value w18046(const Call& c) { (void)c;   const Value x_106763 = c.fn->held_()[0]; const Value P15_106771 = c.fn->held_()[1]; const Value k_106766 = c.fn->held_()[2]; const Value hx7_106776 = c.fn->held_()[3]; const double C1_106774 = num(c.fn->held_()[4]); const double S110_106775 = num(c.fn->held_()[5]); const double hy2_106777 = num(c.fn->held_()[6]);  Value p_106792 = c[0]; 
return ({ const Value t253209 = x_106763; ({ Arr* t253210 = array(1); spread(t253210, f18043(p_106792, 0.012, P15_106771, k_106766, hx7_106776, C1_106774, S110_106775, hy2_106777)); const Value t253210r = invoke(t253209, NM(276), SITE(162418), t253210->a, uint32_t(t253210->n)); keep(t253210); t253210r; }); });
}
// function 153457
Value w18047(const Call& c) { (void)c;   const Value n3_106779 = c.fn->held_()[0]; const Value x_106763 = c.fn->held_()[1]; const Value ox_106764 = c.fn->held_()[2]; const Value k_106766 = c.fn->held_()[3]; const Value y_106765 = c.fn->held_()[4];  Value p_106793 = c[0]; Value i_106794 = c[1]; 
return ({ const Value t253214 = ({ const Value t253211 = i_106794; !truthy(t253211) ? t253211 : Value(less(i_106794, Value((num(n3_106779) - 1.0)), 0)); }); !truthy(t253214) ? t253214 : ({ const Value t253212 = x_106763; ({ const Value t253213[] = {add(ox_106764, Value((num(element(p_106793, 0.0)) * num(k_106766)))), Value((num(y_106765) - ((num(element(p_106793, 1.0)) - 0.012) * num(k_106766))))}; invoke(t253212, NM(276), SITE(162419), t253213, uint32_t(2)); }); }); });
}
// flames 153781
Value w18066(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_106925 = c[0]; Value v_106926 = c[1]; 
(void)({ Value t253664 = ({ const Value t253657 = v_106926; ({ const Value t253658[] = {({ Value t253659 = get(self, NM(321), SITE(162773)); add(t253659, get(get(self, NM(186), SITE(162774)), NM(2134), SITE(162775))); })}; invoke(t253657, NM(477), SITE(162776), t253658, uint32_t(1)); }); }); double t253665 = ({ Value t253662 = get(v_106926, NM(8), SITE(162777)); (num(t253662) - ({ double t253661 = ({ double t253660 = (truthy(get(self, NM(2195), SITE(162780))) ? (0.55 - (0.3 * num(get(get(self, NM(2195), SITE(162778)), NM(2910), SITE(162779))))) : 0.62); (t253660 * num(get(get(self, NM(3448), SITE(162781)), NM(227), SITE(162782)))); }); (t253661 * num(get(v_106926, NM(152), SITE(162783)))); })); }); Value t253666 = get(v_106926, NM(152), SITE(162784)); Value t253667 = get(self, NM(1318), SITE(162785)); Value t253668 = get(self, NM(502), SITE(162786)); double t253669 = (num(get(self, NM(578), SITE(162787))) * 0.35); f4786(x_106925, t253664, t253665, t253666, t253667, t253668, t253669, 1.0, ({ const Value t253663 = get(self, NM(296), SITE(162788)); truthy(t253663) ? t253663 : Value(0.0); })); });
return undefined;
}
// function 155677
Value w18231(const Call& c) { Globals& G = *now_; (void)c;   const Value id_107920 = c.fn->held_()[0];  Value k_107921 = c[0]; 
return ({ const Value t256566[] = {id_107920, k_107921}; call(G.mine3_5142, undefined, t256566, uint32_t(2)); });
}
// at19 155880
Value w18261(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t256746 = get(self, NM(476), SITE(165829)); ({ const Value t256747[] = {TX(14147)}; invoke(t256746, NM(2575), SITE(165830), t256747, uint32_t(1)); }); });
}
// before 156828
Value w18355(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value H7_108242 = c[0]; Value dt_108243 = c[1]; 
(void)({ const Value t257557 = H7_108242; set(self, NM(542), t257557, SITE(166594)); t257557; });
if (truthy(lengthOf(get(self, NM(2486), SITE(166595)), SITE(166596)))) {
for (Walk t257558(({ const Value t257559 = get(self, NM(2486), SITE(166597)); ({ const Value t257560[] = {Value(0.0)}; invoke(t257559, NM(526), SITE(166598), t257560, uint32_t(1)); }); })); t257558.next();) { Value a2_108250 = t257558.now();
(void)({ const Value t257561 = self; ({ const Value t257562[] = {Value((-1.0)), a2_108250}; invoke(t257561, NM(2183), SITE(166599), t257562, uint32_t(2)); }); });
}
}
Value c2_108244 = get(get(self, NM(153), SITE(166600)), NM(2212), SITE(166601)); Value F6_108245 = get(self, NM(1390), SITE(166602));
(void)({ const double t257563 = (num(c2_108244) - (num(dt_108243) * 1000.0)); set(self, NM(481), Value(t257563), SITE(166603)); t257563; });
{ double i_108251 = 0.0;
for (; (i_108251 < 3.0); (i_108251 = (i_108251 + 1.0))) {
if (truthy(element(F6_108245, i_108251))) {
{
if (truthy(i_108251)) {
(void)({ const Value t257565 = self; ({ const Value t257566[] = {H7_108242, element(F6_108245, i_108251)}; invoke(t257565, NM(2380), SITE(166604), t257566, uint32_t(2)); }); });
} else {
(void)({ const Value t257567 = self; ({ const Value t257568[] = {H7_108242, element(F6_108245, i_108251)}; invoke(t257567, NM(3912), SITE(166605), t257568, uint32_t(2)); }); });
}
(void)({ const Value t257569 = null; put(F6_108245, Value(i_108251), t257569); t257569; });
}
}
} }
Value W9_108246 = get(H7_108242, NM(219), SITE(166606)); bool still13_108247 = (std::fabs(num(get(get(H7_108242, NM(1062), SITE(166607)), NM(296), SITE(166608)))) < 0.3); bool early3_108248 = (equal(get(W9_108246, NM(1912), SITE(166609)), TX(2396)) || equal(get(W9_108246, NM(1912), SITE(166610)), TX(644)));
(void)({ const double t257571 = ({ const double t257570 = 0.0; set(self, NM(3901), Value(t257570), SITE(166611)); t257570; }); set(self, NM(2995), Value(t257571), SITE(166612)); t257571; });
if (early3_108248) {
(void)({ Value t257573 = get(self, NM(1850), SITE(166615)); Value t257574 = get(self, NM(1283), SITE(166616)); ({ const bool t257572 = ((!truthy(get(W9_108246, NM(1567), SITE(166613))) && !truthy(get(self, NM(3898), SITE(166614)))) && still13_108247); put(t257573, t257574, Value(t257572)); t257572; }); });
}
(void)({ const bool t257575 = false; set(self, NM(3898), Value(t257575), SITE(166617)); t257575; });
if (({ Value t257577 = get(self, NM(2236), SITE(166618)); !equal(t257577, ({ Value t257576 = get(self, NM(1850), SITE(166619)); element(t257576, get(self, NM(1283), SITE(166620))); })); })) {
{
(void)({ const Value t257579 = ({ Value t257578 = get(self, NM(1850), SITE(166621)); element(t257578, get(self, NM(1283), SITE(166622))); }); set(self, NM(2236), t257579, SITE(166623)); t257579; });
(void)({ const Value t257580 = self; ({ const Value t257581[] = {get(G.SAY4_5203, NM(3904), SITE(166624)), listed({Value((truthy(get(self, NM(2236), SITE(166625))) ? 1.0 : 0.0))})}; invoke(t257580, NM(1173), SITE(166626), t257581, uint32_t(2)); }); });
}
}
if (truthy(get(self, NM(450), SITE(166627)))) {
(void)({ const Value t257582 = self; ({ const Value t257583[] = {H7_108242, c2_108244}; invoke(t257582, NM(3779), SITE(166628), t257583, uint32_t(2)); }); });
}
Value all6_108249 = (truthy(get(self, NM(450), SITE(166636))) ? ({ const Value t257586 = ({ const Value t257584 = get(self, NM(2098), SITE(166629)); !truthy(t257584) ? t257584 : Value(!truthy(get(get(self, NM(153), SITE(166630)), NM(1571), SITE(166631)))); }); !truthy(t257586) ? t257586 : Value(({ Value t257585 = get(get(self, NM(153), SITE(166632)), NM(2335), SITE(166633)); less(t257585, Value(G.QUIET_5211), 0); })); }) : ({ Value t257587 = get(self, NM(1850), SITE(166634)); element(t257587, get(self, NM(1283), SITE(166635))); }));
if (truthy(({ const Value t257588 = get(self, NM(2415), SITE(166637)); !truthy(t257588) ? t257588 : Value(early3_108248); }))) {
{
if (truthy(({ const bool t257589 = equal(get(self, NM(3897), SITE(166638)), null); !t257589 ? Value(t257589) : all6_108249; }))) {
{
(void)({ const double t257590 = Jround(num(add(c2_108244, Value(G.SEEN8_5207)))); set(self, NM(123), Value(t257590), SITE(166639)); t257590; });
(void)({ const double t257594 = Jround(num(({ Value t257593 = ({ Value t257592 = get(self, NM(123), SITE(166640)); add(t257592, Value(({ double t257591 = G.LAMPS6_5209; (t257591 * G.LAMP8_5208); }))); }); add(t257593, Value((num(get(H7_108242, NM(761), SITE(166641))) * 1000.0))); }))); set(self, NM(3897), Value(t257594), SITE(166642)); t257594; });
(void)({ const Value t257595 = self; ({ const Value t257596[] = {get(G.SAY4_5203, NM(3906), SITE(166643)), listed({get(self, NM(3897), SITE(166644)), get(self, NM(123), SITE(166645))})}; invoke(t257595, NM(1173), SITE(166646), t257596, uint32_t(2)); }); });
}
} else {
if (!truthy(all6_108249)) {
(void)({ const Value t257597 = self; invoke(t257597, NM(1122), SITE(166647), nullptr, uint32_t(0)); });
}
}
}
}
{ double i_108252 = (num(lengthOf(get(self, NM(2), SITE(166648)), SITE(166649))) - 1.0);
for (; (i_108252 >= 0.0); (i_108252 = (i_108252 - 1.0))) {
{
Value p_108253 = ({ Value t257599 = get(self, NM(2), SITE(166650)); element(t257599, i_108252); }); double k_108254 = Jmin(1.0, (num(dt_108243) / num(get(p_108253, NM(12), SITE(166651)))));
(void)({ const Value t257600 = self; const Value t257602 = get(t257600, NM(2995), SITE(166652)); const Value t257603 = add(t257602, Value((num(get(p_108253, NM(2995), SITE(166653))) * k_108254))); set(t257600, NM(2995), t257603, SITE(166654)); t257603; });
(void)({ const Value t257604 = self; const Value t257606 = get(t257604, NM(3901), SITE(166655)); const Value t257607 = add(t257606, Value((num(get(p_108253, NM(3901), SITE(166656))) * k_108254))); set(t257604, NM(3901), t257607, SITE(166657)); t257607; });
(void)({ const Value t257608 = p_108253; const Value t257610 = get(t257608, NM(2995), SITE(166658)); const double t257611 = (num(t257610) - (num(get(p_108253, NM(2995), SITE(166659))) * k_108254)); set(t257608, NM(2995), Value(t257611), SITE(166660)); t257611; });
(void)({ const Value t257612 = p_108253; const Value t257614 = get(t257612, NM(3901), SITE(166661)); const double t257615 = (num(t257614) - (num(get(p_108253, NM(3901), SITE(166662))) * k_108254)); set(t257612, NM(3901), Value(t257615), SITE(166663)); t257615; });
(void)({ const Value t257616 = p_108253; const Value t257618 = get(t257616, NM(12), SITE(166664)); const double t257619 = (num(t257618) - num(dt_108243)); set(t257616, NM(12), Value(t257619), SITE(166665)); t257619; });
if (({ Value t257620 = get(p_108253, NM(125), SITE(166666)); less(t257620, get(get(H7_108242, NM(1070), SITE(166667)), NM(2983), SITE(166668)), 3); })) {
{
(void)({ Value t257622 = get(H7_108242, NM(1070), SITE(166670)); ({ const Value t257621 = get(p_108253, NM(125), SITE(166669)); set(t257622, NM(2983), t257621, SITE(166671)); t257621; }); });
(void)({ Value t257624 = get(H7_108242, NM(1070), SITE(166673)); ({ const Value t257623 = get(p_108253, NM(271), SITE(166672)); set(t257624, NM(271), t257623, SITE(166674)); t257623; }); });
(void)({ Value t257626 = get(H7_108242, NM(1070), SITE(166676)); ({ const Value t257625 = get(p_108253, NM(425), SITE(166675)); set(t257626, NM(425), t257625, SITE(166677)); t257625; }); });
}
}
(void)({ const double t257627 = 0.0; set(p_108253, NM(125), Value(t257627), SITE(166678)); t257627; });
if (less(get(p_108253, NM(12), SITE(166679)), Value(0.000001), 2)) {
(void)({ const Value t257628 = get(self, NM(2), SITE(166680)); ({ const Value t257629[] = {Value(i_108252), Value(1.0)}; invoke(t257628, NM(526), SITE(166681), t257629, uint32_t(2)); }); });
}
}
} }
return undefined;
}
// sideOf2 157255
Value w18387(const Call& c) { Globals& G = *now_; (void)c;     Value q2_108399 = c[0]; Value t258121 = c[1]; if (t258121.undef()) t258121 = Value(0.0); Value v_108400 = t258121; Value t258122 = c[2]; if (t258122.undef()) t258122 = Value(1.0); Value mu_108401 = t258122; Value t258123 = c[3]; if (t258123.undef()) t258123 = get(q2_108399, NM(2010), SITE(167101)); Value kg_108402 = t258123; 
return Value(({ double t258126 = (num(({ const Value t258124[] = {q2_108399}; call(G.acrossOf_5248, undefined, t258124, uint32_t(1)); })) * num(mu_108401)); (t258126 * (1.0 + ({ double t258125 = (((0.5 * num(get(q2_108399, NM(993), SITE(167102)))) * num(v_108400)) * num(v_108400)); (t258125 / (num(kg_108402) * G.G20_5238)); }))); }));
}
// step 158053
Value w18451(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value n3_108781 = get(get(self, NM(549), SITE(168038)), NM(1392), SITE(168039)); Value L5_108782 = get(self, NM(2597), SITE(168040)); Value H7_108783 = ({ const Value t259055 = get(self, NM(60), SITE(168041)); invoke(t259055, NM(2529), SITE(168042), nullptr, uint32_t(0)); });
if (truthy(({ const Value t259058 = ({ const Value t259056 = get(self, NM(1891), SITE(168043)); !truthy(t259056) ? t259056 : Value(!truthy(H7_108783)); }); !truthy(t259058) ? t259058 : Value(!equal(({ const Value t259057 = get(self, NM(60), SITE(168044)); invoke(t259057, NM(1264), SITE(168045), nullptr, uint32_t(0)); }), TX(3026))); }))) {
(void)({ const Value t259059 = self; ({ const Value t259060[] = {Value(false)}; invoke(t259059, NM(2526), SITE(168046), t259060, uint32_t(1)); }); });
}
if ((!truthy(L5_108782) || !equal(({ Value t259062; t259062 = ({ const Value t259063 = H7_108783; if (t259063.none()) goto L259061; get(t259063, NM(2597), SITE(168047)); }); L259061: t259062; }), L5_108782))) {
return undefined;
}
if (truthy(({ const Value t259065 = get(L5_108782, NM(2292), SITE(168048)); !truthy(t259065) ? t259065 : Value(({ Value t259064 = get(self, NM(2238), SITE(168049)); !equal(t259064, get(L5_108782, NM(2292), SITE(168050))); })); }))) {
{
(void)({ const Value t259066 = get(L5_108782, NM(2292), SITE(168051)); set(self, NM(2238), t259066, SITE(168052)); t259066; });
if (truthy(get(L5_108782, NM(441), SITE(168053)))) {
(void)({ const Value t259067 = get(self, NM(60), SITE(168054)); ({ const Value t259068[] = {glue({get(L5_108782, NM(441), SITE(168055)), TX(67), (equal(get(L5_108782, NM(2292), SITE(168056)), TX(13)) ? TX(14289) : TX(14290)), TX(14291)}), TX(5301), Value(4500.0)}; invoke(t259067, NM(1173), SITE(168057), t259068, uint32_t(3)); }); });
}
}
} else {
if (truthy(({ const Value t259072 = ({ const Value t259071 = ({ const bool t259070 = (!truthy(get(L5_108782, NM(2292), SITE(168058))) && equal(get(get(H7_108783, NM(219), SITE(168059)), NM(1912), SITE(168060)), TX(2396))); !t259070 ? Value(t259070) : ({ Value t259069 = get(L5_108782, NM(1850), SITE(168061)); element(t259069, get(L5_108782, NM(1283), SITE(168062))); }); }); !truthy(t259071) ? t259071 : Value(!truthy(get(L5_108782, NM(2098), SITE(168063)))); }); !truthy(t259072) ? t259072 : Value(less(get(H7_108783, NM(502), SITE(168064)), Value(4.0), 1)); }))) {
(void)({ const Value t259073 = get(self, NM(60), SITE(168065)); ({ const Value t259074[] = {glue({TX(5144), get(get(self, NM(549), SITE(168066)), NM(424), SITE(168067))}), TX(2), Value(900.0)}; invoke(t259073, NM(1173), SITE(168068), t259074, uint32_t(3)); }); });
}
}
(void)({ const Value t259075 = self; invoke(t259075, NM(1972), SITE(168069), nullptr, uint32_t(0)); });
Value s2_108784 = ({ const Value t259077 = listed({get(self, NM(1891), SITE(168070)), get(self, NM(1892), SITE(168071)), Value(!!truthy(n3_108781)), get(L5_108782, NM(2292), SITE(168072)), ({ const Value t259076 = get(self, NM(2425), SITE(168073)); invoke(t259076, NM(17), SITE(168074), nullptr, uint32_t(0)); })}); invoke(t259077, NM(17), SITE(168075), nullptr, uint32_t(0)); });
if (!equal(s2_108784, get(self, NM(653), SITE(168076)))) {
{
(void)({ const Value t259078 = s2_108784; set(self, NM(653), t259078, SITE(168077)); t259078; });
(void)({ const Value t259079 = self; invoke(t259079, NM(1820), SITE(168078), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// end 158202
Value w18471(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value was_108809 = get(self, NM(760), SITE(168195)); Value n3_108810 = get(self, NM(1392), SITE(168196));
if (truthy(({ const Value t259182 = ({ const Value t259181 = ({ const Value t259180 = was_108809; !truthy(t259180) ? t259180 : Value(!truthy(get(self, NM(1820), SITE(168197)))); }); !truthy(t259181) ? t259181 : Value(!equal(get(n3_108810, NM(2220), SITE(168198)), null)); }); !truthy(t259182) ? t259182 : get(get(get(self, NM(60), SITE(168199)), NM(846), SITE(168200)), NM(617), SITE(168201)); }))) {
(void)({ const Value t259186 = made(SHAPE(2550), {get(get(get(self, NM(60), SITE(168202)), NM(846), SITE(168203)), NM(617), SITE(168204)), ({ Obj* t259183 = object(2); t259183->put(NM(12), Value(true)); copyInto(t259183, ({ const Value t259184 = self; ({ const Value t259185[] = {n3_108810}; invoke(t259184, NM(2236), SITE(168205), t259185, uint32_t(1)); }); })); Value{t259183}; })}); set(self, NM(2558), t259186, SITE(168206)); t259186; });
}
(void)({ const Value t259190 = ({ const Value t259189 = ({ const Value t259188 = ({ const Value t259187 = TX(2); set(self, NM(2319), t259187, SITE(168207)); t259187; }); set(self, NM(2818), t259188, SITE(168208)); t259188; }); set(self, NM(3943), t259189, SITE(168209)); t259189; }); set(self, NM(2526), t259190, SITE(168210)); t259190; });
(void)({ const Value t259191 = get(self, NM(695), SITE(168211)); invoke(t259191, NM(1815), SITE(168212), nullptr, uint32_t(0)); });
if (truthy(n3_108810)) {
(void)({ const Value t259192 = n3_108810; invoke(t259192, NM(1049), SITE(168213), nullptr, uint32_t(0)); });
}
const Value t259193 = get(self, NM(60), SITE(168214)); needObject(t259193); Value S44_108811 = get(t259193, NM(846), SITE(168215));
(void)({ const Value t259194 = null; set(self, NM(2166), t259194, SITE(168216)); t259194; });
(void)({ const Value t259195 = TX(2); set(self, NM(2494), t259195, SITE(168217)); t259195; });
(void)({ const Value t259196 = self; invoke(t259196, NM(3948), SITE(168218), nullptr, uint32_t(0)); });
if (truthy(get(self, NM(1820), SITE(168219)))) {
{
(void)({ const bool t259197 = true; set(get(self, NM(1820), SITE(168220)), NM(12), Value(t259197), SITE(168221)); t259197; });
(void)({ const Value t259198 = self; invoke(t259198, NM(233), SITE(168222), nullptr, uint32_t(0)); });
}
}
if (truthy(get(self, NM(1308), SITE(168223)))) {
{
(void)({ const Value t259199 = global(NM(50), SITE(168224)); ({ const Value t259200[] = {S44_108811, get(self, NM(1308), SITE(168225))}; invoke(t259199, NM(55), SITE(168226), t259200, uint32_t(2)); }); });
(void)({ const Value t259201 = null; set(self, NM(1308), t259201, SITE(168227)); t259201; });
(void)({ const Value t259202 = get(get(self, NM(60), SITE(168228)), NM(3844), SITE(168229)); ({ const Value t259203[] = {({ const Value t259204 = get(S44_108811, NM(1902), SITE(168230)); truthy(t259204) ? t259204 : null; })}; invoke(t259202, NM(1902), SITE(168231), t259203, uint32_t(1)); }); });
(void)({ Value t259206 = get(get(self, NM(60), SITE(168233)), NM(1266), SITE(168234)); ({ const Value t259205 = get(S44_108811, NM(1894), SITE(168232)); set(t259206, NM(1894), t259205, SITE(168235)); t259205; }); });
if ((equal(get(S44_108811, NM(1221), SITE(168236)), TX(52)) && !(!looseEqual(({ Value t259208; t259208 = ({ const Value t259209 = get(S44_108811, NM(617), SITE(168237)); if (t259209.none()) goto L259207; get(t259209, NM(2090), SITE(168238)); }); L259207: t259208; }), null) || less(get(({ const Value t259210 = get(self, NM(60), SITE(168239)); invoke(t259210, NM(219), SITE(168240), nullptr, uint32_t(0)); }), NM(1912), SITE(168241)), Value(0.0), 1)))) {
(void)({ const Value t259211 = get(self, NM(60), SITE(168242)); invoke(t259211, NM(3949), SITE(168243), nullptr, uint32_t(0)); });
} else {
(void)({ const Value t259212 = get(self, NM(60), SITE(168244)); invoke(t259212, NM(1543), SITE(168245), nullptr, uint32_t(0)); });
}
}
}
if (truthy(was_108809)) {
(void)({ const Value t259213 = get(self, NM(60), SITE(168246)); invoke(t259213, NM(3950), SITE(168247), nullptr, uint32_t(0)); });
}
return undefined;
}
// note2 158300
Value f18481(Value t_108848) { 
return glue({TX(14334), t_108848, TX(2964)});
}
// told 158452
Value w18496(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_108924 = c[0]; 
return made(SHAPE(2557), {get(self, NM(425), SITE(168687)), get(n3_108924, NM(1891), SITE(168688)), get(n3_108924, NM(1892), SITE(168689)), get(n3_108924, NM(2220), SITE(168690)), get(n3_108924, NM(2292), SITE(168691)), get(n3_108924, NM(2293), SITE(168692)), listed({get(n3_108924, NM(3957), SITE(168693)), get(n3_108924, NM(3958), SITE(168694))})});
}
// function 159204
Value w18568(const Call& c) { (void)c;   const Value v3_109142 = c.fn->held_()[0];  Value o_109143 = c[0]; 
return Value(equal(element(o_109143, 0.0), v3_109142));
}
// function 159568
Value w18628(const Call& c) { (void)c;     Value e_109297 = c[0]; 
return Value((({ Value t261238 = ({ const Value t261234 = get(e_109297, NM(1743), SITE(170279)); truthy(t261234) ? t261234 : ({ const Value t261232 = e_109297; ({ const Value t261233[] = {TX(496)}; invoke(t261232, NM(81), SITE(170280), t261233, uint32_t(1)); }); }); }); (num(t261238) * num(({ Value t261237 = ({ Value t261236 = ({ Value t261235 = get(e_109297, NM(426), SITE(170281)); add(t261235, get(e_109297, NM(4063), SITE(170282))); }); add(t261236, Value((0.3 * num(get(e_109297, NM(576), SITE(170283)))))); }); add(t261237, Value((0.3 * num(get(e_109297, NM(607), SITE(170284)))))); }))); }) * 0.35));
}
// function 159634
Value w18690(const Call& c) { Globals& G = *now_; (void)c;     Value e_109359 = c[0]; 
return Value((({ double t261700 = ({ Value t261697 = ({ const Value t261694[] = {e_109359, TX(14451), TX(14452)}; call(G.at16_5326, undefined, t261694, uint32_t(3)); }); (num(t261697) * num(({ const Value t261695 = e_109359; ({ const Value t261696[] = {Value((-1.0)), Value(4.0)}; invoke(t261695, NM(651), SITE(170506), t261696, uint32_t(2)); }); }))); }); (t261700 * num((equal(get(e_109359, NM(650), SITE(170508)), TX(14452)) ? Value(0.7) : ({ const Value t261698 = e_109359; ({ const Value t261699[] = {Value(270.0), Value(110.0)}; invoke(t261698, NM(678), SITE(170507), t261699, uint32_t(2)); }); })))); }) * 0.9));
}
// function 159739
Value w18787(const Call& c) { (void)c;     Value e_109456 = c[0]; 
return Value((truthy(get(e_109456, NM(673), SITE(170834))) ? 0.35 : 0.0));
}
// function 159747
Value w18799(const Call& c) { Globals& G = *now_; (void)c;     Value e_109468 = c[0]; 
return Value((({ double t262492 = ({ Value t262491 = ({ const Value t262489 = get(e_109468, NM(1743), SITE(170871)); truthy(t262489) ? t262489 : ({ const Value t262488[] = {e_109468, TX(2074), TX(14436)}; call(G.at16_5326, undefined, t262488, uint32_t(3)); }); }); (num(t262491) * num(({ const Value t262490[] = {get(e_109468, NM(578), SITE(170872)), Value(1.0), Value(4.0)}; call(G.up3_5324, undefined, t262490, uint32_t(3)); }))); }); (t262492 * double(less(get(e_109468, NM(490), SITE(170873)), Value((-2.0)), 1))); }) * 0.9));
}
// function 159879
Value w18869(const Call& c) { (void)c;     Value e_109546 = c[0]; 
return Value((({ double t262837 = ({ double t262836 = ({ Value t262833 = ({ const Value t262831 = e_109546; ({ const Value t262832[] = {Value(1100.0)}; invoke(t262831, NM(450), SITE(171038), t262832, uint32_t(1)); }); }); (num(t262833) * double((less(get(e_109546, NM(488), SITE(171039)), Value(13.5), 1) && less(get(e_109546, NM(488), SITE(171040)), Value(19.0), 0)))); }); (t262836 * num(({ const Value t262834 = e_109546; ({ const Value t262835[] = {Value(2.0), Value(8.0)}; invoke(t262834, NM(651), SITE(171041), t262835, uint32_t(2)); }); }))); }); (t262837 * double(less(get(e_109546, NM(490), SITE(171042)), Value(8.0), 1))); }) * 0.7));
}
// function 159918
Value w18905(const Call& c) { (void)c;     Value e_109582 = c[0]; 
return Value((({ double t263071 = ({ double t263070 = ({ Value t263067 = ({ const bool t263065 = equal(get(e_109582, NM(650), SITE(171169)), TX(14454)); t263065 ? Value(t263065) : Value((0.8 * double(equal(get(e_109582, NM(650), SITE(171170)), TX(14469))))); }); (num(t263067) * ({ double t263066 = (num(get(e_109582, NM(426), SITE(171171))) * 2.2); (t263066 + (0.5 * num(get(e_109582, NM(607), SITE(171172))))); })); }); (t263070 * num(({ const Value t263068 = e_109582; ({ const Value t263069[] = {Value(255.0), Value(90.0), Value(20.0)}; invoke(t263068, NM(678), SITE(171173), t263069, uint32_t(3)); }); }))); }); (t263071 * double(less(get(e_109582, NM(490), SITE(171174)), Value(14.0), 1))); }) * 1.6));
}
// wave 160079
Value w18991(const Call& c) { Globals& G = *now_; (void)c;   const Value S44_109678 = c.fn->held_()[0];  Value p_109694 = c[0]; 
return Value((0.12 + (0.88 * num(({ const Value t263761[] = {({ const Value t263762[] = {Value(77.0), Value(3.0), Value((num(get(S44_109678, NM(174), SITE(171599))) / num(p_109694)))}; call(G.noise_269, undefined, t263762, uint32_t(3)); }), Value((-0.35)), Value(0.25)}; call(G.up4_5346, undefined, t263761, uint32_t(3)); })))));
}
// mix14 161774
Value w19176(const Call& c) { (void)c;     Value l_110474 = c[0]; Value rnd5_110475 = c[1]; 
(void)(l_110474 = ({ Arr* t266548 = array(1); spread(t266548, l_110474); Value{t266548}; }));
{ Value i_110476 = lengthOf(l_110474, SITE(174292));
for (; less(i_110476, Value(1.0), 1); ) {
{
double j_110477 = double(i32(({ Value t266551 = call(rnd5_110475, undefined, nullptr, uint32_t(0)); (num(t266551) * ({ const double t266550 = num(i_110476); i_110476 = Value((t266550 - 1.0)); t266550; })); })) | i32(0.0));
(void)({ const Value t266552 = listed({element(l_110474, j_110477), ({ Value t266557 = l_110474; element(t266557, i_110476); })}); const Value t266553 = listOf(t266552); ({ Value t266555 = l_110474; ({ const Value t266554 = element(t266553, 0.0); put(t266555, i_110476, t266554); t266554; }); }); ({ const Value t266556 = element(t266553, 1.0); put(l_110474, Value(j_110477), t266556); t266556; }); t266552; });
}
} }
return l_110474;
}
// speaker 162250
Value w19265(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_110725 = c[0]; 
Value l_110726 = ({ const Value t267273 = global(NM(50), SITE(174882)); ({ const Value t267274[] = {get(self, NM(219), SITE(174883))}; invoke(t267273, NM(112), SITE(174884), t267274, uint32_t(1)); }); });
if (less(lengthOf(l_110726, SITE(174885)), Value(2.0), 0)) {
return element(l_110726, 0.0);
}
Value o_110727 = get(self, NM(2389), SITE(174886)); Value c2_110728 = ({ const Value t267282 = ({ Value t267276; t267276 = ({ const Value t267277 = element(element(get(self, NM(219), SITE(174887)), o_110727), g_110725); if (t267277.none()) goto L267275; element(t267277, 0.0); }); L267275: t267276; }); truthy(t267282) ? t267282 : ({ Value t267279; t267279 = ({ const Value t267281 = ({ Value t267280 = element(get(self, NM(219), SITE(174888)), o_110727); element(t267280, element(G.ELSE_5392, g_110725)); }); if (t267281.none()) goto L267278; element(t267281, 0.0); }); L267278: t267279; }); }); double p_110729 = (truthy(({ const Value t267285 = c2_110728; !truthy(t267285) ? t267285 : ({ const Value t267283 = G.LOUD3_5399; ({ const Value t267284[] = {get(c2_110728, NM(2282), SITE(174889))}; invoke(t267283, NM(84), SITE(174890), t267284, uint32_t(1)); }); }); })) ? 0.4 : 0.34);
return (less(({ const Value t267286 = self; invoke(t267286, NM(1383), SITE(174891), nullptr, uint32_t(0)); }), Value(p_110729), 0) ? o_110727 : TX(1971));
}
// helps 162561
Value w19323(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_110877 = c[0]; Value dt_110878 = c[1]; 
Value m3_110879 = get(self, NM(1778), SITE(175318)); Value sc_110880 = get(self, NM(2202), SITE(175319)); Value A3_110881 = ({ Value t267781 = G.ART2_708; element(t267781, get(self, NM(495), SITE(175320))); }); Value home2_110882 = add(({ Value t267782 = get(A3_110881, NM(166), SITE(175321)); add(t267782, Value((equal(get(sc_110880, NM(83), SITE(175322)), TX(558)) ? 0.7 : 1.62))); }), Value(1.02)); Value near15_110883 = add(get(A3_110881, NM(166), SITE(175323)), Value(0.47)); Value bad_110884 = (less(get(t_110877, NM(1318), SITE(175328)), Value(0.02), 1) ? TX(2935) : (less(get(t_110877, NM(2000), SITE(175327)), Value(0.0), 2) ? TX(1563) : (less(get(t_110877, NM(2007), SITE(175326)), Value(0.0), 2) ? TX(178) : (less(get(t_110877, NM(2245), SITE(175325)), Value(0.0), 1) ? TX(11934) : (less(get(t_110877, NM(2585), SITE(175324)), Value(0.0), 2) ? TX(14045) : TX(2))))));
if ((equal(get(m3_110879, NM(7), SITE(175329)), null) || ({ Value t267783 = get(m3_110879, NM(495), SITE(175330)); !equal(t267783, get(self, NM(495), SITE(175331))); }))) {
{
(void)({ const Value t267784 = home2_110882; set(m3_110879, NM(7), t267784, SITE(175332)); t267784; });
(void)({ const Value t267785 = get(self, NM(495), SITE(175333)); set(m3_110879, NM(495), t267785, SITE(175334)); t267785; });
(void)({ const Value t267786 = Value(array()); set(m3_110879, NM(806), t267786, SITE(175335)); t267786; });
(void)({ const Value t267787 = TX(2); set(m3_110879, NM(84), t267787, SITE(175336)); t267787; });
(void)({ const double t267788 = 0.0; set(m3_110879, NM(1963), Value(t267788), SITE(175337)); t267788; });
}
}
if (truthy(({ const Value t267793 = get(self, NM(2503), SITE(175338)); !truthy(t267793) ? t267793 : Value((({ const Value t267789 = get(self, NM(2503), SITE(175339)); const Value t267791 = get(t267789, NM(174), SITE(175340)); const double t267792 = (num(t267791) - num(dt_110878)); set(t267789, NM(174), Value(t267792), SITE(175341)); t267792; }) <= 0.0)); }))) {
(void)({ const Value t267794 = null; set(self, NM(2503), t267794, SITE(175342)); t267794; });
}
if ((!equal(bad_110884, get(m3_110879, NM(1683), SITE(175343))) && !truthy(({ const Value t267796 = ({ const bool t267795 = equal(get(m3_110879, NM(1683), SITE(175344)), TX(2935)); !t267795 ? Value(t267795) : bad_110884; }); !truthy(t267796) ? t267796 : Value(less(get(sc_110880, NM(2628), SITE(175345)), Value(0.95), 0)); })))) {
{
Value was_110887 = get(m3_110879, NM(1683), SITE(175346));
(void)({ const Value t267797 = bad_110884; set(m3_110879, NM(1683), t267797, SITE(175347)); t267797; });
(void)({ const Value t267798 = Value(array()); set(m3_110879, NM(806), t267798, SITE(175348)); t267798; });
(void)({ const Value t267799 = TX(2); set(m3_110879, NM(84), t267799, SITE(175349)); t267799; });
if (!truthy(bad_110884)) {
{
if ((std::fabs((num(get(m3_110879, NM(7), SITE(175350))) - num(home2_110882))) > 0.05)) {
(void)({ const Value t267800 = listed({made(SHAPE(2657), {home2_110882, Value(2.2)})}); set(m3_110879, NM(806), t267800, SITE(175351)); t267800; });
}
(void)({ const double t267801 = 0.0; set(m3_110879, NM(174), Value(t267801), SITE(175352)); t267801; });
}
} else {
if (!equal(was_110887, TX(2935))) {
{
Value back6_110891 = listed({made(SHAPE(2658), {Value(0.0)}), f19325(home2_110882, MISSING), made(SHAPE(2659), {Value(0.0)})}); Value still13_110892 = made(SHAPE(2660), {Value(1.0), TX(1382)}); Value w_110893 = (equal(get(sc_110880, NM(2008), SITE(175356)), Value(1.0)) ? get(({ const Value t267802 = get(A3_110881, NM(236), SITE(175353)); ({ const Value t267803[] = {Value((-1.0))}; invoke(t267802, NM(81), SITE(175354), t267803, uint32_t(1)); }); }), NM(7), SITE(175355)) : Value(0.0));
(void)({ const Value t267816 = element(made(SHAPE(2661), {({ Arr* t267804 = array(9); t267804->push(f19324(({ const Value t267805[] = {get(G.SAY5_5411, NM(1318), SITE(175357))}; call(G.any_5410, undefined, t267805, uint32_t(1)); }))); t267804->push(f19326(TX(1382), 0.5, undefined)); t267804->push(made(SHAPE(2659), {Value(1.0)})); t267804->push(f19325(near15_110883, 3.0)); t267804->push(made(SHAPE(2662), {Value(6.6), TX(1213), TX(2785)})); t267804->push(f19326(TX(500), 1.2, TX(2785))); t267804->push(f19324(({ const Value t267806[] = {get(G.SAY5_5411, NM(143), SITE(175358))}; call(G.any_5410, undefined, t267806, uint32_t(1)); }))); t267804->push(f19326(TX(500), 2.4, TX(2785))); spread(t267804, back6_110891); Value{t267804}; }), ({ Arr* t267807 = array(8); t267807->push(still13_110892); t267807->push(f19326(TX(1382), 1.0, undefined)); t267807->push(f19325(near15_110883, MISSING)); t267807->push(f19326(TX(1209), 1.6, undefined)); t267807->push(f19324(({ const Value t267808[] = {get(G.SAY5_5411, NM(2000), SITE(175359))}; call(G.any_5410, undefined, t267808, uint32_t(1)); }))); t267807->push(f19326(TX(1442), 2.6, undefined)); t267807->push(f19326(TX(1376), 3.4, TX(4620))); spread(t267807, back6_110891); Value{t267807}; }), ({ Arr* t267809 = array(8); t267809->push(still13_110892); t267809->push(f19326(TX(1382), 0.8, undefined)); t267809->push(f19325(near15_110883, MISSING)); t267809->push(f19326(TX(1568), 2.6, undefined)); t267809->push(f19324(({ const Value t267810[] = {get(G.SAY5_5411, NM(476), SITE(175360))}; call(G.any_5410, undefined, t267810, uint32_t(1)); }))); t267809->push(f19326(TX(1209), 2.6, undefined)); t267809->push(f19326(TX(1376), 3.2, TX(4620))); spread(t267809, back6_110891); Value{t267809}; }), ({ Arr* t267811 = array(12); t267811->push(still13_110892); t267811->push(f19326(TX(1209), 1.4, undefined)); t267811->push(f19324(({ const Value t267812[] = {get(G.SAY5_5411, NM(979), SITE(175361))}; call(G.any_5410, undefined, t267812, uint32_t(1)); }))); t267811->push(f19326(TX(1237), 2.6, undefined)); t267811->push(f19325(near15_110883, MISSING)); t267811->push(made(SHAPE(2658), {Value(1.0)})); t267811->push(made(SHAPE(2663), {add(w_110893, Value(0.5)), Value(1.1), Value(1.0)})); t267811->push(made(SHAPE(2664), {TX(617), Value(5.0), TX(1077), Value(1.0)})); t267811->push(made(SHAPE(2665), {Value(({ double t267814 = (num(get(A3_110881, NM(394), SITE(175362))) - 0.1); Jmin(t267814, num(add(({ const Value t267813 = get(sc_110880, NM(3447), SITE(175363)); !t267813.none() ? t267813 : Value((num(get(A3_110881, NM(394), SITE(175364))) - 1.2)); }), Value(0.95)))); })), Value(0.55), Value(1.0), TX(617)})); t267811->push(f19326(TX(1209), 1.4, undefined)); t267811->push(f19325(near15_110883, 1.5)); spread(t267811, back6_110891); Value{t267811}; }), listed({f19326(TX(1209), 1.5, undefined), f19324(({ const Value t267815[] = {get(G.SAY5_5411, NM(628), SITE(175365))}; call(G.any_5410, undefined, t267815, uint32_t(1)); })), f19326(TX(1179), 2.6, undefined)})}), bad_110884); set(m3_110879, NM(806), t267816, SITE(175366)); t267816; });
}
}
}
}
}
Value s2_110885 = element(get(m3_110879, NM(806), SITE(175367)), 0.0);
(void)({ const double t267817 = 0.0; set(m3_110879, NM(474), Value(t267817), SITE(175368)); t267817; });
if (!truthy(s2_110885)) {
{
if (truthy(({ const Value t267818 = get(m3_110879, NM(1683), SITE(175369)); !truthy(t267818) ? t267818 : Value(less(get(m3_110879, NM(174), SITE(175370)), Value(0.0), 2)); }))) {
{
(void)({ const Value t267820 = ({ const Value t267819[] = {listed({TX(1396), TX(31), TX(1209), TX(1072), TX(31)})}; call(G.any_5410, undefined, t267819, uint32_t(1)); }); set(m3_110879, NM(361), t267820, SITE(175371)); t267820; });
(void)({ const double t267821 = (5.0 + (chance() * 6.0)); set(m3_110879, NM(174), Value(t267821), SITE(175372)); t267821; });
}
}
return undefined;
}
}
if (({ Value t267822 = get(s2_110885, NM(174), SITE(175373)); equal(t267822, ({ 0.0; undefined; })); })) {
(void)({ const double t267823 = 0.0; set(s2_110885, NM(174), Value(t267823), SITE(175374)); t267823; });
}
(void)({ const Value t267824 = s2_110885; const Value t267826 = get(t267824, NM(174), SITE(175375)); const Value t267827 = add(t267826, dt_110878); set(t267824, NM(174), t267827, SITE(175376)); t267827; });
bool done2_110886 = true;
if (({ Value t267828 = get(s2_110885, NM(84), SITE(175377)); !equal(t267828, ({ 0.0; undefined; })); })) {
(void)({ const Value t267829 = get(s2_110885, NM(84), SITE(175378)); set(m3_110879, NM(84), t267829, SITE(175379)); t267829; });
}
if (truthy(get(s2_110885, NM(780), SITE(175380)))) {
{
(void)({ const Value t267830 = get(s2_110885, NM(361), SITE(175381)); set(m3_110879, NM(361), t267830, SITE(175382)); t267830; });
(void)(done2_110886 = less(get(self, NM(1110), SITE(175383)), Value(0.4), 0));
}
} else {
if (({ Value t267831 = get(s2_110885, NM(1963), SITE(175384)); !equal(t267831, ({ 0.0; undefined; })); })) {
(void)({ const Value t267832 = get(s2_110885, NM(1963), SITE(175385)); set(m3_110879, NM(1963), t267832, SITE(175386)); t267832; });
} else {
if (truthy(get(s2_110885, NM(1173), SITE(175387)))) {
(void)({ const Value t267833 = made(SHAPE(2666), {get(s2_110885, NM(1173), SITE(175388)), Value(3.4)}); set(self, NM(2503), t267833, SITE(175389)); t267833; });
} else {
if (({ Value t267834 = get(s2_110885, NM(2432), SITE(175390)); !equal(t267834, ({ 0.0; undefined; })); })) {
{
(void)({ const Value t267835 = (truthy(get(s2_110885, NM(2432), SITE(175391))) ? TX(2785) : TX(2)); set(m3_110879, NM(84), t267835, SITE(175392)); t267835; });
if (({ Value t267836 = get(self, NM(2037), SITE(175393)); !equal(t267836, Value(!!truthy(get(s2_110885, NM(2432), SITE(175394))))); })) {
{
(void)({ const bool t267837 = !!truthy(get(s2_110885, NM(2432), SITE(175395))); set(self, NM(2037), Value(t267837), SITE(175396)); t267837; });
(void)({ const bool t267838 = true; set(get(self, NM(103), SITE(175397)), NM(2569), Value(t267838), SITE(175398)); t267838; });
}
}
}
} else {
if (({ Value t267839 = get(s2_110885, NM(428), SITE(175399)); !equal(t267839, ({ 0.0; undefined; })); })) {
{
double d_110900 = ({ Value t267840 = get(s2_110885, NM(428), SITE(175400)); (num(t267840) - num(get(m3_110879, NM(7), SITE(175401)))); }); double e_110901 = (num(get(s2_110885, NM(296), SITE(175402))) * num(dt_110878));
(void)(done2_110886 = (std::fabs(d_110900) <= e_110901));
(void)({ const Value t267841 = (done2_110886 ? get(s2_110885, NM(428), SITE(175403)) : add(get(m3_110879, NM(7), SITE(175404)), Value((Jsign(d_110900) * e_110901)))); set(m3_110879, NM(7), t267841, SITE(175405)); t267841; });
(void)({ const Value t267843 = ({ const double t267842 = Jsign(d_110900); truthy(t267842) ? Value(t267842) : get(m3_110879, NM(370), SITE(175406)); }); set(m3_110879, NM(370), t267843, SITE(175407)); t267843; });
(void)({ const double t267844 = (truthy(get(s2_110885, NM(361), SITE(175408))) ? 0.0 : 1.0); set(m3_110879, NM(474), Value(t267844), SITE(175409)); t267844; });
(void)({ const Value t267846 = add(({ const Value t267845 = get(m3_110879, NM(681), SITE(175410)); truthy(t267845) ? t267845 : Value(0.0); }), Value((e_110901 / 0.42))); set(m3_110879, NM(681), t267846, SITE(175411)); t267846; });
if (truthy(get(s2_110885, NM(361), SITE(175412)))) {
(void)({ const Value t267847 = get(s2_110885, NM(361), SITE(175413)); set(m3_110879, NM(361), t267847, SITE(175414)); t267847; });
}
if (truthy(get(s2_110885, NM(924), SITE(175415)))) {
{
(void)({ const Value t267848 = TX(1077); set(m3_110879, NM(84), t267848, SITE(175416)); t267848; });
(void)({ const Value t267849 = self; ({ const Value t267850[] = {m3_110879}; invoke(t267849, NM(4160), SITE(175417), t267850, uint32_t(1)); }); });
}
}
}
} else {
{
(void)({ const Value t267851 = get(s2_110885, NM(361), SITE(175418)); set(m3_110879, NM(361), t267851, SITE(175419)); t267851; });
(void)(done2_110886 = ({ Value t267853 = get(s2_110885, NM(174), SITE(175420)); less(t267853, ({ const Value t267852 = get(s2_110885, NM(103), SITE(175421)); !t267852.none() ? t267852 : get(s2_110885, NM(1800), SITE(175422)); }), 3); }));
if (truthy(get(s2_110885, NM(924), SITE(175423)))) {
(void)({ const Value t267854 = self; ({ const Value t267855[] = {m3_110879}; invoke(t267854, NM(4160), SITE(175424), t267855, uint32_t(1)); }); });
}
if (truthy(get(s2_110885, NM(1800), SITE(175425)))) {
{
(void)({ const Value t267857 = ({ const Value t267856 = get(sc_110880, NM(929), SITE(175426)); truthy(t267856) ? t267856 : Value(object()); }); set(sc_110880, NM(929), t267857, SITE(175427)); t267857; });
(void)({ const Value t267858 = sc_110880; ({ const Value t267859[] = {made(SHAPE(2667), {add(get(m3_110879, NM(7), SITE(175428)), Value(0.1)), Value(M_PI), get(s2_110885, NM(174), SITE(175429))}), dt_110878}; invoke(t267858, NM(3792), SITE(175430), t267859, uint32_t(2)); }); });
}
}
}
}
}
}
}
}
if ((!truthy(get(s2_110885, NM(428), SITE(175431))) && !equal(get(s2_110885, NM(428), SITE(175432)), Value(0.0)))) {
(void)({ const double t267863 = (truthy(({ const Value t267862 = get(m3_110879, NM(1963), SITE(175436)); !truthy(t267862) ? t267862 : get(s2_110885, NM(924), SITE(175437)); })) ? (-1.0) : (truthy(({ const bool t267861 = ({ Value t267860 = get(m3_110879, NM(7), SITE(175433)); less(t267860, get(A3_110881, NM(166), SITE(175434)), 1); }); t267861 ? Value(t267861) : get(m3_110879, NM(1963), SITE(175435)); })) ? (-1.0) : 1.0)); set(m3_110879, NM(370), Value(t267863), SITE(175438)); t267863; });
}
if (done2_110886) {
{
(void)({ const Value t267864 = get(m3_110879, NM(806), SITE(175439)); invoke(t267864, NM(224), SITE(175440), nullptr, uint32_t(0)); });
if (!truthy(lengthOf(get(m3_110879, NM(806), SITE(175441)), SITE(175442)))) {
{
(void)({ const double t267865 = 0.0; set(m3_110879, NM(174), Value(t267865), SITE(175443)); t267865; });
(void)({ const Value t267866 = TX(2); set(m3_110879, NM(84), t267866, SITE(175444)); t267866; });
}
}
}
}
return undefined;
}
// tar 163893
Value w19429(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_111482 = c[0]; Value as_111483 = c[1]; Value need3_111484 = c[2]; Value snow2_111485 = c[3]; Value soil_111486 = c[4]; 
Value h4_111487 = get(self, NM(501), SITE(176932)); Value own9_111488 = ({ Value t269680; t269680 = ({ const Value t269681 = get(K2_111482, NM(1902), SITE(176933)); if (t269681.none()) goto L269679; get(t269681, NM(1556), SITE(176934)); }); L269679: t269680; }); double gy_111489 = ({ double t269683 = ({ double t269682 = (num(element(as_111483, 0.0)) * 0.3); (t269682 + (num(element(as_111483, 1.0)) * 0.59)); }); (t269683 + (num(element(as_111483, 2.0)) * 0.11)); }); bool race2_111490 = !equal(get(self, NM(1266), SITE(176935)), Value(false));
if (race2_111490) {
{
(void)(as_111483 = ({ const Value t269684 = self; ({ const Value t269685[] = {({ const Value t269686 = own9_111488; truthy(t269686) ? t269686 : listed({Value(58.0), Value(61.0), Value(65.0)}); })}; invoke(t269684, NM(3169), SITE(176936), t269685, uint32_t(1)); }); }));
(void)({ const Value t269691 = ({ const Value t269687[] = {get(K2_111482, NM(36), SITE(176937)), ({ const Value t269688 = self; ({ const Value t269689[] = {listed({Value(214.0), Value(218.0), Value(220.0)})}; invoke(t269688, NM(3169), SITE(176938), t269689, uint32_t(1)); }); }), ({ const Value t269690[] = {get(get(K2_111482, NM(207), SITE(176939)), NM(65), SITE(176940)), Value(0.15), Value(0.7)}; call(G.ease_267, undefined, t269690, uint32_t(3)); })}; call(G.mixc3_2555, undefined, t269687, uint32_t(3)); }); set(K2_111482, NM(36), t269691, SITE(176941)); t269691; });
}
}
if (((race2_111490 && less(get(h4_111487, NM(1385), SITE(176942)), Value(0.0), 1)) && less(get(get(K2_111482, NM(207), SITE(176943)), NM(65), SITE(176944)), Value(0.15), 1))) {
{
Value w_111491 = ({ const Value t269692 = self; ({ const Value t269693[] = {listed({Value(208.0), Value(226.0), Value(255.0)})}; invoke(t269692, NM(3169), SITE(176945), t269693, uint32_t(1)); }); });
(void)(snow2_111485 = ({ const Value t269694 = snow2_111485; ({ const Value t269695[] = {Value(function(w19430, "", 2, {w_111491}, 2))}; invoke(t269694, NM(16), SITE(176946), t269695, uint32_t(1)); }); }));
}
}
(void)({ const Value t269700 = ({ const Value t269696[] = {(race2_111490 ? as_111483 : ({ const Value t269697[] = {({ const Value t269698[] = {as_111483, listed({Value(gy_111489), Value(gy_111489), Value((gy_111489 * 1.03))}), Value(0.6)}; call(G.mixc3_2555, undefined, t269698, uint32_t(3)); }), listed({Value(50.0), Value(54.0), Value(58.0)}), Value((0.55 * num(need3_111484)))}; call(G.mixc3_2555, undefined, t269697, uint32_t(3)); })), snow2_111485, Value((0.8 * num(({ const Value t269699[] = {get(h4_111487, NM(1385), SITE(176947)), Value(0.0), Value(0.8)}; call(G.ease_267, undefined, t269699, uint32_t(3)); }))))}; call(G.mixc3_2555, undefined, t269696, uint32_t(3)); }); set(self, NM(1420), t269700, SITE(176948)); t269700; });
(void)({ const Value t269703 = ({ const Value t269701[] = {({ const Value t269702[] = {get(self, NM(1420), SITE(176949)), G.WHITE34_5416, Value((0.1 + (0.06 * num(get(get(K2_111482, NM(207), SITE(176950)), NM(576), SITE(176951))))))}; call(G.mixc3_2555, undefined, t269702, uint32_t(3)); }), Value(0.8)}; call(G.css2_2554, undefined, t269701, uint32_t(2)); }); set(self, NM(1161), t269703, SITE(176952)); t269703; });
(void)({ const Value t269706 = ({ const Value t269704[] = {({ const Value t269705[] = {soil_111486, G.WHITE34_5416, Value(0.08)}; call(G.mixc3_2555, undefined, t269705, uint32_t(3)); }), Value(0.8)}; call(G.css2_2554, undefined, t269704, uint32_t(2)); }); set(self, NM(4169), t269706, SITE(176953)); t269706; });
return undefined;
}
// turn6 164577
Value w19520(const Call& c) { Globals& G = *now_; (void)c;     Value x_112016 = c[0]; Value X_112017 = c[1]; Value y_112018 = c[2]; Value s2_112019 = c[3]; Value side8_112020 = c[4]; Value deg_112021 = c[5]; Value c2_112022 = c[6]; 
double a2_112023 = ((num(deg_112021) * M_PI) / 180.0); double r4_112024 = (num(s2_112019) * 0.34); Value P15_112025 = listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value((num(s2_112019) * 0.3))})});
{ double i_112045 = 1.0;
for (; (i_112045 <= 8.0); (i_112045 = (i_112045 + 1.0))) {
{
double q2_112046 = ((a2_112023 * i_112045) / 8.0);
(void)({ const Value t270712 = P15_112025; ({ const Value t270713[] = {listed({Value((r4_112024 * (1.0 - std::cos(q2_112046)))), Value(((num(s2_112019) * 0.3) + (r4_112024 * std::sin(q2_112046))))})}; invoke(t270712, NM(2), SITE(177761), t270713, uint32_t(1)); }); });
}
} }
const Value t270714 = listOf(element(P15_112025, 9.0)); Value px3_112026 = element(t270714, 0.0); Value py2_112027 = element(t270714, 1.0); double dx_112028 = std::sin(a2_112023); double dy_112029 = std::cos(a2_112023); Value ex_112030 = add(px3_112026, Value(((dx_112028 * num(s2_112019)) * 0.12))); Value ey_112031 = add(py2_112027, Value(((dy_112029 * num(s2_112019)) * 0.12))); Value hx7_112032 = add(ex_112030, Value(((dx_112028 * num(s2_112019)) * 0.32))); Value hy2_112033 = add(ey_112031, Value(((dy_112029 * num(s2_112019)) * 0.32))); double W9_112034 = (num(s2_112019) * 0.24); Value H7_112035 = listed({listed({hx7_112032, hy2_112033}), listed({Value((num(ex_112030) - (dy_112029 * W9_112034))), add(ey_112031, Value((dx_112028 * W9_112034)))}), listed({add(ex_112030, Value((dy_112029 * W9_112034))), Value((num(ey_112031) - (dx_112028 * W9_112034)))})}); Value all6_112036 = ({ Arr* t270715 = array(2); spread(t270715, P15_112025); spread(t270715, H7_112035); Value{t270715}; }); double x02_112037 = num(({ const Value t270716 = global(NM(14), SITE(177762)); ({ Arr* t270717 = array(1); spread(t270717, ({ const Value t270718 = all6_112036; ({ const Value t270719[] = {Value(function(w19521, "", 1, {}, 2))}; invoke(t270718, NM(16), SITE(177763), t270719, uint32_t(1)); }); })); const Value t270717r = invoke(t270716, NM(134), SITE(177764), t270717->a, uint32_t(t270717->n)); keep(t270717); t270717r; }); })); double x12_112038 = num(({ const Value t270720 = global(NM(14), SITE(177765)); ({ Arr* t270721 = array(1); spread(t270721, ({ const Value t270722 = all6_112036; ({ const Value t270723[] = {Value(function(w19522, "", 1, {}, 2))}; invoke(t270722, NM(16), SITE(177766), t270723, uint32_t(1)); }); })); const Value t270721r = invoke(t270720, NM(130), SITE(177767), t270721->a, uint32_t(t270721->n)); keep(t270721); t270721r; }); })); double y02_112039 = num(({ const Value t270724 = global(NM(14), SITE(177768)); ({ Arr* t270725 = array(1); spread(t270725, ({ const Value t270726 = all6_112036; ({ const Value t270727[] = {Value(function(w19523, "", 1, {}, 2))}; invoke(t270726, NM(16), SITE(177769), t270727, uint32_t(1)); }); })); const Value t270725r = invoke(t270724, NM(134), SITE(177770), t270725->a, uint32_t(t270725->n)); keep(t270725); t270725r; }); })); double y12_112040 = num(({ const Value t270728 = global(NM(14), SITE(177771)); ({ Arr* t270729 = array(1); spread(t270729, ({ const Value t270730 = all6_112036; ({ const Value t270731[] = {Value(function(w19524, "", 1, {}, 2))}; invoke(t270730, NM(16), SITE(177772), t270731, uint32_t(1)); }); })); const Value t270729r = invoke(t270728, NM(130), SITE(177773), t270729->a, uint32_t(t270729->n)); keep(t270729); t270729r; }); })); double k_112041 = ((Jmin((1.0 / (y12_112040 - y02_112039)), (1.0 / (x12_112038 - x02_112037))) * num(s2_112019)) * 0.9); Value to2_112042 = Value(function(w19525, "to2", 1, {X_112017, s2_112019, side8_112020, Value(x02_112037), Value(x12_112038), Value(k_112041), y_112018, Value(y02_112039), Value(y12_112040)}, 2));
Value sh4_112043 = get(x_112016, NM(37), SITE(177774)); Value sb_112044 = get(x_112016, NM(25), SITE(177775));
(void)({ const Value t270732[] = {x_112016}; call(G.thin_5446, undefined, t270732, uint32_t(1)); });
(void)({ const Value t270734 = ({ const Value t270733 = c2_112022; set(x_112016, NM(27), t270733, SITE(177776)); t270733; }); set(x_112016, NM(289), t270734, SITE(177777)); t270734; });
(void)({ const double t270735 = ((num(s2_112019) * 0.15) * k_112041); set(x_112016, NM(290), Value(t270735), SITE(177778)); t270735; });
(void)({ const Value t270736 = TX(225); set(x_112016, NM(325), t270736, SITE(177779)); t270736; });
(void)({ const Value t270737 = TX(225); set(x_112016, NM(303), t270737, SITE(177780)); t270737; });
(void)({ const Value t270738 = x_112016; invoke(t270738, NM(119), SITE(177781), nullptr, uint32_t(0)); });
(void)({ const Value t270740 = ({ Arr* t270739 = array(2); spread(t270739, P15_112025); t270739->push(listed({ex_112030, ey_112031})); Value{t270739}; }); ({ const Value t270741[] = {Value(function(w19526, "", 2, {to2_112042, x_112016}, 2))}; invoke(t270740, NM(21), SITE(177782), t270741, uint32_t(1)); }); });
(void)({ const Value t270742 = x_112016; invoke(t270742, NM(291), SITE(177783), nullptr, uint32_t(0)); });
(void)({ const Value t270743 = x_112016; invoke(t270743, NM(119), SITE(177784), nullptr, uint32_t(0)); });
(void)({ const Value t270744 = H7_112035; ({ const Value t270745[] = {Value(function(w19527, "", 2, {to2_112042, x_112016}, 2))}; invoke(t270744, NM(21), SITE(177785), t270745, uint32_t(1)); }); });
(void)({ const Value t270746 = x_112016; invoke(t270746, NM(277), SITE(177786), nullptr, uint32_t(0)); });
(void)({ const Value t270747 = x_112016; invoke(t270747, NM(204), SITE(177787), nullptr, uint32_t(0)); });
(void)({ const Value t270748 = TX(241); set(x_112016, NM(325), t270748, SITE(177788)); t270748; });
(void)({ const Value t270749 = sh4_112043; set(x_112016, NM(37), t270749, SITE(177789)); t270749; });
(void)({ const Value t270750 = sb_112044; set(x_112016, NM(25), t270750, SITE(177790)); t270750; });
return undefined;
}
// function 164965
Value w19543(const Call& c) { (void)c;     Value c2_112135 = c[0]; 
return glue({TX(14136), ({ const Value t270946 = c2_112135; ({ const Value t270947[] = {Value(0.0)}; invoke(t270946, NM(513), SITE(178003), t270947, uint32_t(1)); }); }), TX(243)});
}
// step 165356
Value w19582(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t271346 = c[0]; needObject(t271346); Value v_112277 = get(t271346, NM(296), SITE(178451)); Value dt_112278 = get(t271346, NM(2637), SITE(178452)); Value dock_112279 = get(t271346, NM(1098), SITE(178453)); Value t271347 = get(t271346, NM(2026), SITE(178454)); if (t271347.undef()) t271347 = Value(0.0); Value gas_112280 = t271347; Value t271348 = get(t271346, NM(476), SITE(178455)); if (t271348.undef()) t271348 = Value(0.0); Value box11_112281 = t271348; Value t271349 = get(t271346, NM(38), SITE(178456)); if (t271349.undef()) t271349 = Value(1.0); Value gear_112282 = t271349; Value t271350 = get(t271346, NM(0), SITE(178457)); if (t271350.undef()) t271350 = Value(2000.0); Value rpm_112283 = t271350; Value t271351 = get(t271346, NM(2024), SITE(178458)); if (t271351.undef()) t271351 = Value(800.0); Value idle5_112284 = t271351; Value t271352 = get(t271346, NM(2005), SITE(178459)); if (t271352.undef()) t271352 = Value(6000.0); Value redline_112285 = t271352; Value t271353 = get(t271346, NM(2596), SITE(178460)); if (t271353.undef()) t271353 = Value(0.0); Value shifting_112286 = t271353; Value t271354 = get(t271346, NM(1839), SITE(178461)); if (t271354.undef()) t271354 = Value(false); Value stall3_112287 = t271354; Value t271355 = get(t271346, NM(2610), SITE(178462)); if (t271355.undef()) t271355 = Value(0.0); Value cruise_112288 = t271355; Value t271356 = get(t271346, NM(191), SITE(178463)); if (t271356.undef()) t271356 = Value(0.0); Value foot8_112289 = t271356; Value t271357 = get(t271346, NM(484), SITE(178464)); if (t271357.undef()) t271357 = Value(false); Value own9_112290 = t271357; Value t271358 = get(t271346, NM(1134), SITE(178465)); if (t271358.undef()) t271358 = null; Value lead_112291 = t271358; Value t271359 = get(t271346, NM(803), SITE(178466)); if (t271359.undef()) t271359 = Value(0.0); Value pedal2_112292 = t271359; 
Value i_112293 = ({ Value t271361; t271361 = ({ const Value t271362 = get(dock_112279, NM(710), SITE(178467)); if (t271362.none()) goto L271360; get(t271362, NM(779), SITE(178468)); }); L271360: t271361; }); Value past_112294 = ({ const Value t271372 = ({ const Value t271366 = get(dock_112279, NM(664), SITE(178469)); !truthy(t271366) ? t271366 : Value(equal(({ Value t271364; t271364 = ({ const Value t271365 = i_112293; if (t271365.none()) goto L271363; get(t271365, NM(83), SITE(178470)); }); L271363: t271364; }), TX(54))); }); !truthy(t271372) ? t271372 : ({ const Value t271367 = regex(TX(14664), ""); ({ const Value t271368[] = {({ Value t271370; t271370 = ({ const Value t271371 = get(dock_112279, NM(2454), SITE(178471)); if (t271371.none()) goto L271369; get(t271371, NM(715), SITE(178472)); }); L271369: t271370; })}; invoke(t271367, NM(72), SITE(178473), t271368, uint32_t(1)); }); }); }); Value going2_112295 = ({ const Value t271374 = ({ const Value t271373 = get(dock_112279, NM(639), SITE(178474)); truthy(t271373) ? t271373 : get(dock_112279, NM(664), SITE(178475)); }); !truthy(t271374) ? t271374 : Value(!truthy(past_112294)); });
if ((!truthy(going2_112295) || !truthy(i_112293))) {
{
Value v0_112308 = (truthy(({ const Value t271375 = get(self, NM(220), SITE(178477)); !truthy(t271375) ? t271375 : Value(!truthy(get(self, NM(1952), SITE(178478)))); })) ? get(self, NM(1761), SITE(178476)) : Value(0.0));
if (truthy(({ const Value t271377 = ({ const Value t271376 = get(self, NM(220), SITE(178479)); truthy(t271376) ? t271376 : get(self, NM(1891), SITE(178480)); }); truthy(t271377) ? t271377 : get(self, NM(4181), SITE(178481)); }))) {
(void)({ const Value t271378 = self; invoke(t271378, NM(530), SITE(178482), nullptr, uint32_t(0)); });
}
return (((less(v0_112308, Value(0.0), 1) && less(gas_112280, Value(0.05), 0)) && less(foot8_112289, Value(0.05), 0)) ? made(SHAPE(2700), {Value(0.0), Value(0.0), Value(false), listed({TX(5041)}), v0_112308}) : null);
}
}
if (!equal(get(self, NM(4181), SITE(178483)), i_112293)) {
{
(void)({ const Value t271379 = self; invoke(t271379, NM(530), SITE(178484), nullptr, uint32_t(0)); });
(void)({ const Value t271380 = i_112293; set(self, NM(4181), t271380, SITE(178485)); t271380; });
}
}
Value act5_112296 = Value(array());
if (less(dt_112278, Value(0.0), 1)) {
{
(void)({ const Value t271381 = self; const Value t271383 = get(t271381, NM(174), SITE(178486)); const Value t271384 = add(t271383, dt_112278); set(t271381, NM(174), t271384, SITE(178487)); t271384; });
(void)({ const Value t271385 = self; const Value t271387 = get(t271385, NM(1069), SITE(178488)); const Value t271388 = add(t271387, dt_112278); set(t271385, NM(1069), t271388, SITE(178489)); t271388; });
if (looseEqual(get(self, NM(1305), SITE(178490)), null)) {
{
(void)({ const Value t271389 = v_112277; set(self, NM(1305), t271389, SITE(178491)); t271389; });
(void)({ const double t271390 = 0.0; set(self, NM(1069), Value(t271390), SITE(178492)); t271390; });
}
} else {
if (less(get(self, NM(1069), SITE(178493)), Value(0.25), 1)) {
{
Value now4_112309 = ({ const Value t271391[] = {Value(({ double t271392 = (num(get(self, NM(1305), SITE(178494))) - num(v_112277)); (t271392 / num(get(self, NM(1069), SITE(178495)))); })), Value((-12.0)), Value(12.0)}; call(G.clamp29_5479, undefined, t271391, uint32_t(3)); });
(void)({ const Value t271393 = self; const Value t271395 = get(t271393, NM(2664), SITE(178496)); const Value t271396 = add(t271395, Value(((num(now4_112309) - num(get(self, NM(2664), SITE(178497)))) * 0.6))); set(t271393, NM(2664), t271396, SITE(178498)); t271396; });
(void)({ const Value t271397 = v_112277; set(self, NM(1305), t271397, SITE(178499)); t271397; });
(void)({ const double t271398 = 0.0; set(self, NM(1069), Value(t271398), SITE(178500)); t271398; });
if (truthy(shifting_112286)) {
{
}
} else {
if (less(v_112277, Value(5.0), 0)) {
{
if (truthy(({ const Value t271402 = ({ const bool t271399 = (less(v_112277, Value(0.4), 1) && less(get(self, NM(129), SITE(178501)), Value(0.003), 1)); !t271399 ? Value(t271399) : get(self, NM(1536), SITE(178502)); }); !truthy(t271402) ? t271402 : Value(({ Value t271401 = get(self, NM(2664), SITE(178503)); less(t271401, Value((num(({ const Value t271400 = get(self, NM(2526), SITE(178504)); truthy(t271400) ? t271400 : Value(0.0); })) - 1.0)), 0); })); }))) {
(void)({ const double t271404 = Jmin(0.6, ({ Value t271403 = get(self, NM(152), SITE(178505)); (num(t271403) * (less(get(self, NM(129), SITE(178506)), Value(0.25), 1) ? 1.12 : 1.25)); })); set(self, NM(152), Value(t271404), SITE(178507)); t271404; });
}
}
} else {
if ((less(get(self, NM(129), SITE(178508)), Value(0.008), 0) && less(get(self, NM(127), SITE(178509)), Value(0.02), 0))) {
{
if (((less(cruise_112288, Value(0.0), 1) || less(gas_112280, Value(0.05), 1)) || less(pedal2_112292, Value(0.05), 1))) {
{
}
} else {
if (less(get(self, NM(882), SITE(178510)), Value(0.0), 1)) {
{
(void)({ const Value t271405 = now4_112309; set(self, NM(2664), t271405, SITE(178511)); t271405; });
(void)({ const double t271406 = Jmax(0.0, num(now4_112309)); set(self, NM(2055), Value(t271406), SITE(178512)); t271406; });
(void)({ const Value t271407 = v_112277; set(self, NM(4182), t271407, SITE(178513)); t271407; });
(void)({ const double t271408 = 0.0; set(self, NM(882), Value(t271408), SITE(178514)); t271408; });
}
} else {
(void)({ const Value t271409 = self; const Value t271411 = get(t271409, NM(2055), SITE(178515)); const Value t271412 = add(t271411, Value((({ Value t271414 = ({ const Value t271413[] = {get(self, NM(2664), SITE(178516)), Value(0.0), Value(9.0)}; call(G.clamp29_5479, undefined, t271413, uint32_t(3)); }); (num(t271414) - num(get(self, NM(2055), SITE(178517)))); }) * 0.5))); set(t271409, NM(2055), t271412, SITE(178518)); t271412; });
(void)({ const Value t271415 = v_112277; set(self, NM(4182), t271415, SITE(178519)); t271415; });
}
}
}
} else {
if ((less(get(self, NM(129), SITE(178520)), Value(0.015), 1) && ({ Value t271418 = get(self, NM(2664), SITE(178521)); less(t271418, add(({ const Value t271416 = self; ({ const Value t271417[] = {v_112277}; invoke(t271416, NM(756), SITE(178522), t271417, uint32_t(1)); }); }), Value(0.3)), 1); }))) {
(void)({ const Value t271419 = self; const Value t271421 = get(t271419, NM(152), SITE(178523)); const Value t271422 = add(t271421, Value((({ Value t271428 = ({ const Value t271423[] = {Value(({ Value t271427 = get(self, NM(129), SITE(178524)); (num(t271427) / ({ Value t271426 = get(self, NM(2664), SITE(178525)); (num(t271426) - num(({ const Value t271424 = self; ({ const Value t271425[] = {v_112277}; invoke(t271424, NM(756), SITE(178526), t271425, uint32_t(1)); }); }))); })); })), Value(0.012), Value(0.16)}; call(G.clamp29_5479, undefined, t271423, uint32_t(3)); }); (num(t271428) - num(get(self, NM(152), SITE(178527)))); }) * 0.25))); set(t271419, NM(152), t271422, SITE(178528)); t271422; });
} else {
if (less(get(self, NM(129), SITE(178529)), Value(0.03), 1)) {
(void)({ const double t271433 = ({ double t271432 = (truthy(({ const Value t271431 = get(self, NM(1536), SITE(178531)); !truthy(t271431) ? t271431 : Value(({ Value t271430 = get(self, NM(2664), SITE(178532)); less(t271430, Value((num(({ const Value t271429 = get(self, NM(2526), SITE(178533)); truthy(t271429) ? t271429 : Value(0.0); })) - 0.5)), 0); })); })) ? 0.5 : Jmax(0.16, num(get(self, NM(152), SITE(178530))))); Jmin(t271432, (num(get(self, NM(152), SITE(178534))) * 1.15)); }); set(self, NM(152), Value(t271433), SITE(178535)); t271433; });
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
if (truthy(get(self, NM(1891), SITE(178536)))) {
return null;
}
Value left_112297 = ({ Value t271437 = ({ Value t271435 = get(get(dock_112279, NM(710), SITE(178537)), NM(12), SITE(178538)); add(t271435, ({ const Value t271434 = get(dock_112279, NM(1500), SITE(178539)); truthy(t271434) ? t271434 : Value(0.0); })); }); add(t271437, ({ const Value t271436 = get(dock_112279, NM(642), SITE(178540)); truthy(t271436) ? t271436 : Value(0.0); })); }); double gate3_112298 = (({ Value t271438 = get(get(dock_112279, NM(710), SITE(178541)), NM(12), SITE(178542)); (num(t271438) - num(get(G.STOP_1480, NM(123), SITE(178543)))); }) + 6.0); Value inside13_112299 = ({ const Value t271439 = get(dock_112279, NM(664), SITE(178544)); truthy(t271439) ? t271439 : Value((gate3_112298 < 0.0)); });
if (less(v_112277, Value((-0.3)), 0)) {
return null;
}
double a2_112300 = ({ double t271440 = (num(v_112277) * num(v_112277)); (t271440 / (2.0 * Jmax(0.25, (num(left_112297) - 0.2)))); }); double a3_112301 = (truthy(({ const Value t271443 = lead_112291; !truthy(t271443) ? t271443 : Value(less(get(lead_112291, NM(296), SITE(178548)), v_112277, 0)); })) ? Jmin(3.5, ({ double t271442 = ({ double t271441 = Jpow((num(v_112277) - num(get(lead_112291, NM(296), SITE(178545)))), 2.0); (t271441 / (2.0 * Jmax(0.5, (num(get(lead_112291, NM(550), SITE(178546))) - 3.0)))); }); (t271442 + (less(get(lead_112291, NM(550), SITE(178547)), Value(3.0), 0) ? 1.0 : 0.0)); })) : 0.0); bool push_112302 = less(gas_112280, Value(0.05), 1); Value never_112303 = ({ const Value t271444 = inside13_112299; !truthy(t271444) ? t271444 : Value((a2_112300 > (push_112302 ? G.MOST19_5478 : 9.5))); }); double need3_112304 = (truthy(({ const Value t271446 = get(self, NM(1155), SITE(178549)); truthy(t271446) ? t271446 : ({ const Value t271445 = never_112303; !truthy(t271445) ? t271445 : Value(!truthy(get(self, NM(220), SITE(178550)))); }); })) ? (a3_112301 * ((a3_112301 > 3.4) ? 3.0 : 1.0)) : Jmax(a2_112300, a3_112301));
if (truthy(({ const Value t271447 = inside13_112299; !truthy(t271447) ? t271447 : Value(!truthy(get(self, NM(1952), SITE(178551)))); }))) {
{
(void)({ const bool t271448 = true; set(self, NM(1952), Value(t271448), SITE(178552)); t271448; });
(void)({ const bool t271449 = less(gas_112280, Value(0.05), 1); set(self, NM(1567), Value(t271449), SITE(178553)); t271449; });
(void)({ const bool t271450 = less(foot8_112289, Value(0.05), 1); set(self, NM(1290), Value(t271450), SITE(178554)); t271450; });
}
}
if (less(foot8_112289, Value(0.05), 0)) {
(void)({ const bool t271451 = false; set(self, NM(1290), Value(t271451), SITE(178555)); t271451; });
}
if (less(gas_112280, Value(0.05), 0)) {
(void)({ const bool t271452 = false; set(self, NM(1567), Value(t271452), SITE(178556)); t271452; });
} else {
if (truthy(({ const Value t271454 = ({ const Value t271453 = inside13_112299; !truthy(t271453) ? t271453 : Value(!truthy(get(self, NM(1567), SITE(178557)))); }); !truthy(t271454) ? t271454 : Value(less(gas_112280, Value(0.25), 1)); }))) {
(void)({ const bool t271455 = true; set(self, NM(1891), Value(t271455), SITE(178558)); t271455; });
}
}
if (truthy(get(self, NM(1891), SITE(178559)))) {
{
(void)({ const bool t271456 = false; set(self, NM(220), Value(t271456), SITE(178560)); t271456; });
(void)({ const double t271457 = 0.0; set(self, NM(129), Value(t271457), SITE(178561)); t271457; });
return null;
}
}
(void)({ const Value t271462 = (truthy(({ const Value t271461 = ({ const Value t271460 = ({ const Value t271459 = ({ const Value t271458 = get(dock_112279, NM(664), SITE(178563)); !truthy(t271458) ? t271458 : Value(!push_112302); }); !truthy(t271459) ? t271459 : Value(less(foot8_112289, Value(0.05), 0)); }); !truthy(t271460) ? t271460 : Value(!less(cruise_112288, Value(0.0), 1)); }); !truthy(t271461) ? t271461 : Value(less(v_112277, Value(0.3), 1)); })) ? add(get(self, NM(2024), SITE(178562)), dt_112278) : Value(0.0)); set(self, NM(2024), t271462, SITE(178564)); t271462; });
bool roll5_112305 = (less(get(self, NM(2024), SITE(178565)), Value(0.7), 1) && less(left_112297, Value(2.5), 1));
if (!truthy(get(self, NM(220), SITE(178566)))) {
{
if (truthy((truthy(inside13_112299) ? ({ const Value t271463 = never_112303; !truthy(t271463) ? t271463 : Value((a3_112301 < G.EASY2_5476)); }) : Value((push_112302 && (a3_112301 < G.EASY2_5476)))))) {
return null;
}
if ((!roll5_112305 && ((need3_112304 < (truthy(({ const Value t271464 = inside13_112299; truthy(t271464) ? t271464 : Value((a3_112301 >= G.EASY2_5476)); })) ? G.EASY2_5476 : G.FIRM_5477)) || less(v_112277, Value(0.5), 0)))) {
{
if ((((((!truthy(get(self, NM(1308), SITE(178567))) && less(gas_112280, Value(0.05), 0)) && less(foot8_112289, Value(0.05), 0)) && !less(cruise_112288, Value(0.0), 1)) && less(v_112277, Value(6.0), 1)) && less(gear_112282, Value(0.0), 1))) {
{
(void)({ const bool t271465 = true; set(self, NM(1308), Value(t271465), SITE(178568)); t271465; });
return made(SHAPE(2701), {Value(0.0), Value(0.0), Value(false), listed({TX(3142)})});
}
}
return null;
}
}
(void)({ const bool t271466 = true; set(self, NM(220), Value(t271466), SITE(178569)); t271466; });
(void)({ const Value t271467 = never_112303; set(self, NM(1155), t271467, SITE(178570)); t271467; });
(void)({ const Value t271468 = cruise_112288; set(self, NM(1761), t271468, SITE(178571)); t271468; });
(void)({ const double t271469 = 0.0; set(self, NM(129), Value(t271469), SITE(178572)); t271469; });
(void)({ const double t271470 = Jmax(num(gas_112280), Jmin(0.9, num((less(cruise_112288, Value(0.0), 1) ? pedal2_112292 : Value(0.0))))); set(self, NM(127), Value(t271470), SITE(178573)); t271470; });
(void)({ const Value t271471 = ((less(cruise_112288, Value(0.0), 1) && less(pedal2_112292, Value(0.03), 1)) ? pedal2_112292 : Value(0.25)); set(self, NM(4183), t271471, SITE(178574)); t271471; });
(void)({ const double t271472 = (((less(v_112277, Value(6.0), 1) && (need3_112304 < 4.0)) && (a3_112301 < G.EASY2_5476)) ? 1.0 : 0.0); set(self, NM(882), Value(t271472), SITE(178575)); t271472; });
(void)({ const double t271473 = 0.0; set(self, NM(989), Value(t271473), SITE(178576)); t271473; });
if (truthy(get(self, NM(882), SITE(178577)))) {
{
(void)({ const double t271474 = 0.0; set(self, NM(2664), Value(t271474), SITE(178578)); t271474; });
(void)({ const Value t271475 = null; set(self, NM(1305), t271475, SITE(178579)); t271475; });
}
} else {
if ((need3_112304 > 6.0)) {
(void)({ const double t271476 = 0.0; set(self, NM(127), Value(t271476), SITE(178580)); t271476; });
}
}
(void)({ const Value t271477 = act5_112296; ({ const Value t271478[] = {TX(5219)}; invoke(t271477, NM(2), SITE(178581), t271478, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t271479 = get(self, NM(1155), SITE(178582)); !truthy(t271479) ? t271479 : Value((a3_112301 < 1.0)); }))) {
{
Value v0_112310 = get(self, NM(1761), SITE(178583));
(void)({ const bool t271481 = ({ const bool t271480 = false; set(self, NM(1155), Value(t271480), SITE(178584)); t271480; }); set(self, NM(220), Value(t271481), SITE(178585)); t271481; });
(void)({ const double t271482 = 0.0; set(self, NM(129), Value(t271482), SITE(178586)); t271482; });
return (((less(v0_112310, Value(0.0), 1) && !push_112302) && less(foot8_112289, Value(0.05), 0)) ? made(SHAPE(2700), {Value(0.0), Value(0.0), Value(false), listed({TX(5041)}), v0_112310}) : null);
}
}
if ((!truthy(inside13_112299) && (push_112302 ? (a3_112301 < 1.0) : (need3_112304 < 1.0)))) {
{
(void)({ const bool t271484 = ({ const bool t271483 = false; set(self, NM(1308), Value(t271483), SITE(178587)); t271483; }); set(self, NM(220), Value(t271484), SITE(178588)); t271484; });
(void)({ const double t271485 = 0.0; set(self, NM(129), Value(t271485), SITE(178589)); t271485; });
return null;
}
}
if (truthy(({ const Value t271488 = ({ const Value t271487 = ({ const Value t271486 = own9_112290; !truthy(t271486) ? t271486 : inside13_112299; }); !truthy(t271487) ? t271487 : Value(!truthy(get(self, NM(1290), SITE(178590)))); }); !truthy(t271488) ? t271488 : Value(less(foot8_112289, Value(0.15), 1)); }))) {
(void)({ const bool t271489 = true; set(self, NM(1891), Value(t271489), SITE(178591)); t271489; });
}
if (truthy(get(self, NM(1891), SITE(178592)))) {
{
(void)({ const bool t271490 = false; set(self, NM(220), Value(t271490), SITE(178593)); t271490; });
(void)({ const double t271491 = 0.0; set(self, NM(129), Value(t271491), SITE(178594)); t271491; });
return null;
}
}
Value wait_112306 = ({ const Value t271495 = ({ const Value t271493 = lead_112291; !truthy(t271493) ? t271493 : Value(({ Value t271492 = get(lead_112291, NM(550), SITE(178595)); less(t271492, Value((4.0 + (num(v_112277) * 0.9))), 0); })); }); !truthy(t271495) ? t271495 : Value(({ Value t271494 = get(lead_112291, NM(296), SITE(178596)); less(t271494, add(v_112277, Value(1.0)), 0); })); });
if (truthy(({ const bool t271496 = less(v_112277, Value(0.12), 0); !t271496 ? Value(t271496) : lead_112291; }))) {
{
(void)({ const double t271497 = (less(get(lead_112291, NM(550), SITE(178597)), Value(3.5), 0) ? 0.3 : 0.0); set(self, NM(129), Value(t271497), SITE(178598)); t271497; });
(void)({ const double t271499 = (less(get(lead_112291, NM(550), SITE(178600)), Value(3.5), 0) ? 0.0 : Jmin(0.35, num(({ Value t271498 = get(self, NM(127), SITE(178599)); add(t271498, Value((num(dt_112278) * 0.35))); })))); set(self, NM(127), Value(t271499), SITE(178601)); t271499; });
}
} else {
if (less(v_112277, Value(0.12), 0)) {
{
(void)({ const double t271500 = 0.4; set(self, NM(129), Value(t271500), SITE(178602)); t271500; });
if (!truthy(get(self, NM(1585), SITE(178603)))) {
{
(void)({ const bool t271501 = true; set(self, NM(1585), Value(t271501), SITE(178604)); t271501; });
(void)({ const Value t271502 = act5_112296; ({ const Value t271503[] = {(truthy(({ const bool t271505 = equal(box11_112281, Value(2.0)); t271505 ? Value(t271505) : ({ const Value t271504 = box11_112281; !truthy(t271504) ? t271504 : stall3_112287; }); })) ? TX(14665) : TX(2)), TX(13492)}; invoke(t271502, NM(2), SITE(178605), t271503, uint32_t(2)); }); });
}
}
}
} else {
if (((less(get(self, NM(882), SITE(178606)), Value(0.0), 1) && (need3_112304 < 4.2)) && less(get(self, NM(882), SITE(178607)), Value(2.0), 0))) {
{
(void)({ const double t271507 = Jmax(0.0, ({ Value t271506 = get(self, NM(127), SITE(178608)); (num(t271506) - (num(dt_112278) * 3.0)); })); set(self, NM(127), Value(t271507), SITE(178609)); t271507; });
(void)({ const double t271508 = 0.0; set(self, NM(129), Value(t271508), SITE(178610)); t271508; });
(void)({ const Value t271509 = self; const Value t271511 = get(t271509, NM(882), SITE(178611)); const Value t271512 = add(t271511, dt_112278); set(t271509, NM(882), t271512, SITE(178612)); t271512; });
(void)({ const Value t271514 = (truthy(({ const bool t271513 = less(get(self, NM(127), SITE(178614)), Value(0.02), 1); t271513 ? Value(t271513) : shifting_112286; })) ? Value(0.0) : add(get(self, NM(989), SITE(178613)), dt_112278)); set(self, NM(989), t271514, SITE(178615)); t271514; });
if (less(get(self, NM(989), SITE(178616)), Value(0.12), 0)) {
(void)({ const Value t271515 = null; set(self, NM(1305), t271515, SITE(178617)); t271515; });
}
}
} else {
{
(void)({ const double t271516 = 0.0; set(self, NM(882), Value(t271516), SITE(178618)); t271516; });
double want_112311 = ({ const double t271517 = (less(left_112297, Value(0.4), 0) ? 2.3 : (less(v_112277, Value(2.6), 0) ? Jmin(3.2, need3_112304) : (less(v_112277, Value(6.0), 0) ? Jmin(5.6, need3_112304) : need3_112304))); set(self, NM(2526), Value(t271517), SITE(178619)); t271517; });
(void)({ const bool t271518 = (want_112311 > (truthy(get(self, NM(3109), SITE(178620))) ? 0.35 : 0.9)); set(self, NM(3109), Value(t271518), SITE(178621)); t271518; });
Value b_112312 = (!truthy(get(self, NM(3109), SITE(178624))) ? Value(0.0) : ({ const Value t271519[] = {Value(({ double t271522 = (want_112311 - (0.8 * num(({ const Value t271520 = self; ({ const Value t271521[] = {v_112277}; invoke(t271520, NM(756), SITE(178622), t271521, uint32_t(1)); }); })))); (t271522 * num(get(self, NM(152), SITE(178623)))); }))}; call(G.clamp29_5479, undefined, t271519, uint32_t(1)); })); double slow5_112313 = (num(dt_112278) * ((want_112311 > 5.0) ? 4.0 : 1.3));
(void)({ const Value t271523 = self; const Value t271525 = get(t271523, NM(129), SITE(178625)); const Value t271526 = add(t271525, ({ const Value t271527[] = {Value((num(b_112312) - num(get(self, NM(129), SITE(178626))))), Value((-Jmax(slow5_112313, ((less(v_112277, Value(4.0), 0) && less(get(self, NM(2664), SITE(178627)), Value((want_112311 + 0.8)), 1)) ? (num(dt_112278) * 4.0) : 0.0)))), Value(slow5_112313)}; call(G.clamp29_5479, undefined, t271527, uint32_t(3)); })); set(t271523, NM(129), t271526, SITE(178628)); t271526; });
(void)({ const Value t271529 = ((std::fabs((num(b_112312) - num(get(self, NM(129), SITE(178630))))) < 0.04) ? add(({ const Value t271528 = get(self, NM(76), SITE(178629)); truthy(t271528) ? t271528 : Value(0.0); }), dt_112278) : Value(0.0)); set(self, NM(76), t271529, SITE(178631)); t271529; });
(void)({ const bool t271530 = less(get(self, NM(76), SITE(178632)), Value(0.3), 1); set(self, NM(1536), Value(t271530), SITE(178633)); t271530; });
double more8_112314 = ((num(get(self, NM(2664), SITE(178634))) - want_112311) - 0.2);
if (truthy(wait_112306)) {
(void)({ const double t271532 = Jmax(0.0, ({ Value t271531 = get(self, NM(127), SITE(178635)); (num(t271531) - (num(dt_112278) * 2.5)); })); set(self, NM(127), Value(t271532), SITE(178636)); t271532; });
} else {
if (truthy(({ const Value t271534 = ({ const Value t271533 = inside13_112299; !truthy(t271533) ? t271533 : Value(less(left_112297, Value(30.0), 1)); }); !truthy(t271534) ? t271534 : Value(less(v_112277, Value(Jmin(8.5, std::sqrt((1.6 * (num(left_112297) - 14.0))))), 0)); }))) {
(void)({ const Value t271538 = ({ const Value t271535[] = {({ Value t271537 = get(self, NM(127), SITE(178637)); add(t271537, Value((num(dt_112278) * num(({ const Value t271536[] = {Value((num(add(Value(1.3), get(self, NM(2664), SITE(178638)))) * 0.2)), Value((-0.6)), Value(0.25)}; call(G.clamp29_5479, undefined, t271536, uint32_t(3)); }))))); }), Value(0.0), Value(0.5)}; call(G.clamp29_5479, undefined, t271535, uint32_t(3)); }); set(self, NM(127), t271538, SITE(178639)); t271538; });
} else {
if ((less(v_112277, Value(Jmin(2.2, (0.5 + (num(left_112297) * 0.25)))), 0) && less(left_112297, Value(2.5), 1))) {
(void)({ const Value t271541 = ({ const Value t271539[] = {({ Value t271540 = get(self, NM(127), SITE(178640)); add(t271540, Value((num(dt_112278) * 0.35))); }), Value(0.0), Value(0.35)}; call(G.clamp29_5479, undefined, t271539, uint32_t(3)); }); set(self, NM(127), t271541, SITE(178641)); t271541; });
} else {
if ((less(left_112297, Value(4.0), 0) || less(get(self, NM(129), SITE(178642)), Value(0.03), 1))) {
(void)({ const double t271543 = Jmax(0.0, ({ Value t271542 = get(self, NM(127), SITE(178643)); (num(t271542) - (num(dt_112278) * 2.5)); })); set(self, NM(127), Value(t271543), SITE(178644)); t271543; });
} else {
if (!truthy(shifting_112286)) {
(void)({ const Value t271549 = ({ const Value t271544[] = {({ Value t271548 = get(self, NM(127), SITE(178645)); add(t271548, Value((num(dt_112278) * num(({ const Value t271545[] = {Value((more8_112314 * num(({ const Value t271546[] = {Value(({ Value t271547 = get(self, NM(4183), SITE(178646)); (num(t271547) / Jmax(0.8, num(get(self, NM(2055), SITE(178647))))); })), Value(0.02), Value(0.3)}; call(G.clamp29_5479, undefined, t271546, uint32_t(3)); })))), Value((-0.9)), Value(0.5)}; call(G.clamp29_5479, undefined, t271545, uint32_t(3)); }))))); }), Value(0.0), Value(0.9)}; call(G.clamp29_5479, undefined, t271544, uint32_t(3)); }); set(self, NM(127), t271549, SITE(178648)); t271549; });
}
}
}
}
}
if (truthy(({ const Value t271555 = ({ const Value t271553 = ({ const Value t271552 = ({ const Value t271551 = ({ const Value t271550 = box11_112281; !truthy(t271550) ? t271550 : Value(less(gear_112282, Value(1.0), 1)); }); !truthy(t271551) ? t271551 : Value(!truthy(shifting_112286)); }); !truthy(t271552) ? t271552 : Value(!truthy(get(self, NM(407), SITE(178649)))); }); !truthy(t271553) ? t271553 : Value(less(get(self, NM(174), SITE(178650)), Value(0.45), 1)); }); !truthy(t271555) ? t271555 : Value(less(rpm_112283, Value(({ double t271554 = (num(idle5_112284) * 1.7); Jmax(t271554, (num(redline_112285) * 0.24)); })), 0)); }))) {
{
(void)({ const double t271556 = 0.0; set(self, NM(174), Value(t271556), SITE(178651)); t271556; });
(void)({ const Value t271557 = act5_112296; ({ const Value t271558[] = {TX(3002)}; invoke(t271557, NM(2), SITE(178652), t271558, uint32_t(1)); }); });
}
}
if ((((((equal(box11_112281, Value(2.0)) && !truthy(shifting_112286)) && !truthy(get(self, NM(407), SITE(178653)))) && !truthy(wait_112306)) && less(get(self, NM(174), SITE(178654)), Value(0.8), 1)) && (!truthy(gear_112282) ? (less(left_112297, Value(9.0), 1) && less(v_112277, Value(6.0), 0)) : ((less(get(self, NM(127), SITE(178655)), Value(0.3), 1) && less(left_112297, Value(40.0), 1)) && less(rpm_112283, Value((num(redline_112285) * 0.9)), 1))))) {
{
(void)({ const double t271559 = 0.0; set(self, NM(174), Value(t271559), SITE(178656)); t271559; });
(void)({ const Value t271560 = act5_112296; ({ const Value t271561[] = {TX(286)}; invoke(t271560, NM(2), SITE(178657), t271561, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t271567 = ({ const Value t271565 = ({ const Value t271564 = ({ const bool t271563 = equal(box11_112281, Value(2.0)); t271563 ? Value(t271563) : ({ const Value t271562 = box11_112281; !truthy(t271562) ? t271562 : stall3_112287; }); }); !truthy(t271564) ? t271564 : Value(less(v_112277, Value(3.0), 0)); }); !truthy(t271565) ? t271565 : Value(less(gear_112282, Value(0.0), 1)); }); !truthy(t271567) ? t271567 : ({ const bool t271566 = less(left_112297, Value(9.0), 0); t271566 ? Value(t271566) : wait_112306; }); }))) {
(void)({ const Value t271568 = act5_112296; ({ const Value t271569[] = {TX(14665)}; invoke(t271568, NM(2), SITE(178658), t271569, uint32_t(1)); }); });
}
}
}
}
}
Value c2_112307 = ({ const Value t271570 = self; ({ const Value t271571[] = {dt_112278, act5_112296, box11_112281, shifting_112286}; invoke(t271570, NM(2137), SITE(178659), t271571, uint32_t(4)); }); });
return made(SHAPE(2702), {get(self, NM(129), SITE(178660)), Value(((less(v_112277, Value(0.12), 0) && !truthy(lead_112291)) ? 0.0 : ({ Value t271572 = get(self, NM(127), SITE(178661)); (num(t271572) * (1.0 - num(c2_112307))); }))), c2_112307, Value(true), ({ const Value t271573 = act5_112296; ({ const Value t271574[] = {global(NM(332), SITE(178662))}; invoke(t271573, NM(70), SITE(178663), t271574, uint32_t(1)); }); })});
}
// weight 169609
Value w19969(const Call& c) { Globals& G = *now_; (void)c;     Value o_114011 = c[0]; 
return ({ const Value t277277 = ({ Value t277276 = G.KG_5619; element(t277276, get(o_114011, NM(152), SITE(184545))); }); truthy(t277277) ? t277277 : Value((less(get(o_114011, NM(85), SITE(184547)), Value(7.5), 1) ? 12000.0 : (1100.0 + ((110.0 * Jmax(0.0, (num(get(o_114011, NM(85), SITE(184546))) - 3.4))) * 4.0)))); });
}
// step 169670
Value w19975(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_114040 = c[0]; Value H7_114041 = c[1]; Value front7_114042 = c[2]; Value back6_114043 = c[3]; 
(void)({ const Value t277387 = self; ({ const Value t277388[] = {front7_114042}; invoke(t277387, NM(204), SITE(184639), t277388, uint32_t(1)); }); });
Value X_114044 = get(self, NM(1556), SITE(184640)); Value l_114045 = get(self, NM(117), SITE(184641)); Value T6_114046 = get(self, NM(790), SITE(184642));
{ double i_114047 = (num(lengthOf(l_114045, SITE(184643))) - 1.0);
for (; (i_114047 >= 0.0); (i_114047 = (i_114047 - 1.0))) {
if ((({ Value t277390 = get(element(l_114045, i_114047), NM(103), SITE(184644)); less(t277390, Value((num(back6_114043) - G.BEHIND2_5613)), 0); }) || ({ double t277392 = ({ Value t277391 = get(element(l_114045, i_114047), NM(103), SITE(184645)); (num(t277391) - num(get(X_114044, NM(486), SITE(184646)))); }); less(Value(t277392), add(get(X_114044, NM(85), SITE(184647)), Value(2200.0)), 1); }))) {
(void)({ const Value t277393 = l_114045; ({ const Value t277394[] = {Value(i_114047), Value(1.0)}; invoke(t277393, NM(526), SITE(184648), t277394, uint32_t(2)); }); });
}
} }
{ double i_114048 = 0.0;
for (; ({ double t277396 = i_114048; less(Value(t277396), lengthOf(l_114045, SITE(184649)), 0); }); (i_114048 = (i_114048 + 1.0))) {
{
Value o_114049 = element(l_114045, i_114048); double x_114050 = ({ Value t277397 = get(o_114049, NM(103), SITE(184650)); (num(t277397) - num(get(X_114044, NM(486), SITE(184651)))); }); Value k_114051 = ({ const Value t277398 = X_114044; ({ const Value t277399[] = {Value(x_114050)}; invoke(t277398, NM(152), SITE(184652), t277399, uint32_t(1)); }); });
if ((({ const Value t277400 = o_114049; const Value t277402 = get(t277400, NM(256), SITE(184653)); const double t277403 = (num(t277402) - num(dt_114040)); set(t277400, NM(256), Value(t277403), SITE(184654)); t277403; }) <= 0.0)) {
{
(void)({ const double t277404 = 0.5; set(o_114049, NM(256), Value(t277404), SITE(184655)); t277404; });
(void)({ const double t277421 = ({ Value t277419 = ({ const Value t277405 = T6_114046; ({ const Value t277406[] = {o_114049, ({ const Value t277407 = get(T6_114046, NM(474), SITE(184656)); ({ const Value t277408[] = {get(o_114049, NM(103), SITE(184657))}; invoke(t277407, NM(81), SITE(184658), t277408, uint32_t(1)); }); })}; invoke(t277405, NM(1513), SITE(184659), t277406, uint32_t(2)); }); }); Value t277420 = ({ const Value t277409 = T6_114046; ({ const Value t277410[] = {o_114049, ({ const Value t277411 = get(T6_114046, NM(474), SITE(184660)); ({ const Value t277412[] = {add(({ Value t277413 = get(o_114049, NM(103), SITE(184661)); add(t277413, Value((num(get(o_114049, NM(296), SITE(184662))) * 2.0))); }), Value(20.0))}; invoke(t277411, NM(81), SITE(184663), t277412, uint32_t(1)); }); })}; invoke(t277409, NM(1513), SITE(184664), t277410, uint32_t(2)); }); }); Jmin(Jmin(num(t277419), num(t277420)), num(({ const Value t277414 = T6_114046; ({ const Value t277415[] = {o_114049, ({ const Value t277416 = get(T6_114046, NM(474), SITE(184665)); ({ const Value t277417[] = {add(({ Value t277418 = get(o_114049, NM(103), SITE(184666)); add(t277418, Value((num(get(o_114049, NM(296), SITE(184667))) * 4.0))); }), Value(40.0))}; invoke(t277416, NM(81), SITE(184668), t277417, uint32_t(1)); }); })}; invoke(t277414, NM(1513), SITE(184669), t277415, uint32_t(2)); }); }))); }); set(o_114049, NM(2610), Value(t277421), SITE(184670)); t277421; });
double N8_114061 = ({ Value t277425 = element(get(X_114044, NM(685), SITE(184671)), k_114051); Jmin(num(t277425), num(({ Value t277424 = get(X_114044, NM(685), SITE(184672)); element(t277424, ({ const Value t277422 = X_114044; ({ const Value t277423[] = {Value((x_114050 + 260.0))}; invoke(t277422, NM(152), SITE(184673), t277423, uint32_t(1)); }); })); }))); });
if (less(Value(N8_114061), get(o_114049, NM(776), SITE(184674)), 2)) {
{
(void)({ const double t277426 = Jmax(0.0, (N8_114061 - 1.0)); set(o_114049, NM(776), Value(t277426), SITE(184675)); t277426; });
(void)({ const double t277427 = 1.0; set(o_114049, NM(653), Value(t277427), SITE(184676)); t277427; });
(void)({ const double t277428 = 99.0; set(o_114049, NM(4214), Value(t277428), SITE(184677)); t277428; });
(void)({ const double t277429 = 30.0; set(o_114049, NM(528), Value(t277429), SITE(184678)); t277429; });
}
}
(void)({ const Value t277430 = get(o_114049, NM(2610), SITE(184679)); set(o_114049, NM(1513), t277430, SITE(184680)); t277430; });
(void)({ const Value t277431 = self; ({ const Value t277432[] = {o_114049, H7_114041, Value(x_114050), k_114051}; invoke(t277431, NM(15), SITE(184681), t277432, uint32_t(4)); }); });
if (!truthy(get(o_114049, NM(1290), SITE(184682)))) {
(void)({ const Value t277433 = self; ({ const Value t277434[] = {o_114049, H7_114041, Value(x_114050), k_114051}; invoke(t277433, NM(2953), SITE(184683), t277434, uint32_t(4)); }); });
}
}
}
Value yl_114052 = (less(get(o_114049, NM(3788), SITE(184687)), Value(40.0), 1) ? get(o_114049, NM(8), SITE(184684)) : ({ const Value t277435 = X_114044; ({ const Value t277436[] = {get(o_114049, NM(776), SITE(184685)), Value(x_114050)}; invoke(t277435, NM(8), SITE(184686), t277436, uint32_t(2)); }); }));
Value want_114053 = get(o_114049, NM(2610), SITE(184688)); double gap3_114054 = 1000000000.0; double hard_114055 = 2.6;
{ double j_114062 = 0.0;
for (; ({ double t277438 = j_114062; less(Value(t277438), get(H7_114041, NM(126), SITE(184689)), 0); }); (j_114062 = (j_114062 + 1.0))) {
{
Value b_114063 = ({ Value t277439 = get(H7_114041, NM(292), SITE(184690)); element(t277439, j_114062); });
if (equal(b_114063, o_114049)) {
continue;
}
double ds_114064 = ({ Value t277440 = get(b_114063, NM(103), SITE(184691)); (num(t277440) - num(get(o_114049, NM(103), SITE(184692)))); });
if ((((ds_114064 <= 0.0) || (ds_114064 > 110.0)) || ({ double t277444 = ({ double t277442 = std::fabs(({ Value t277441 = get(b_114063, NM(8), SITE(184693)); (num(t277441) - num(get(o_114049, NM(8), SITE(184694)))); })); Jmin(t277442, std::fabs((num(get(b_114063, NM(8), SITE(184695))) - num(yl_114052)))); }); (t277444 > ((num(({ Value t277443 = get(b_114063, NM(4), SITE(184696)); add(t277443, get(o_114049, NM(4), SITE(184697))); })) / 2.0) + 0.1)); }))) {
continue;
}
double g_114065 = (ds_114064 - (num(({ Value t277445 = get(b_114063, NM(85), SITE(184698)); add(t277445, get(o_114049, NM(85), SITE(184699))); })) / 2.0));
if (equal(b_114063, get(o_114049, NM(1290), SITE(184700)))) {
{
double n3_114067 = ({ Value t277450 = add(({ Value t277448 = ({ const Value t277446[] = {o_114049}; call(G.halfWide_5194, undefined, t277446, uint32_t(1)); }); add(t277448, ({ const Value t277447[] = {b_114063}; call(G.halfWide_5194, undefined, t277447, uint32_t(1)); })); }), Value(0.15)); (num(t277450) - std::fabs(({ Value t277449 = get(b_114063, NM(8), SITE(184701)); (num(t277449) - num(get(o_114049, NM(8), SITE(184702)))); }))); });
if ((!equal(get(o_114049, NM(474), SITE(184703)), null) && (n3_114067 <= 0.0))) {
{
(void)(want_114053 = Value(({ Value t277451 = want_114053; Jmin(num(t277451), num(add(get(b_114063, NM(296), SITE(184704)), Value(9.0)))); })));
continue;
}
}
if ((!equal(get(o_114049, NM(474), SITE(184705)), null) && ((g_114065 - 0.8) > (n3_114067 / 0.5)))) {
{
(void)(want_114053 = Value(({ Value t277452 = want_114053; Jmin(num(t277452), num(add(get(b_114063, NM(296), SITE(184706)), Value(Jmax(1.5, ((g_114065 - 0.8) / ((n3_114067 / 1.1) + 0.4))))))); })));
continue;
}
}
double c3_114068 = ({ Value t277453 = get(o_114049, NM(296), SITE(184707)); (num(t277453) - num(get(b_114063, NM(296), SITE(184708)))); });
if ((c3_114068 > 0.0)) {
(void)(hard_114055 = Jmax(hard_114055, Jmin(7.5, ((((1.3 * c3_114068) * c3_114068) / 2.0) / Jmax(0.5, (g_114065 - 6.0))))));
}
(void)(want_114053 = Value(({ Value t277454 = want_114053; Jmin(num(t277454), num(add(get(b_114063, NM(296), SITE(184709)), Value(std::sqrt((3.0 * Jmax(0.0, (g_114065 - 9.0)))))))); })));
(void)(gap3_114054 = Jmin(gap3_114054, g_114065));
if (truthy(({ const bool t277457 = ((less(get(b_114063, NM(296), SITE(184710)), Value((-0.3)), 0) && (g_114065 < 5.0)) && less(get(o_114049, NM(296), SITE(184711)), Value(0.5), 0)); !t277457 ? Value(t277457) : ({ const Value t277455 = self; ({ const Value t277456[] = {o_114049, H7_114041}; invoke(t277455, NM(1499), SITE(184712), t277456, uint32_t(2)); }); }); }))) {
{
(void)(want_114053 = Value(0.0));
(void)({ const Value t277458 = o_114049; const Value t277460 = get(t277458, NM(103), SITE(184713)); const Value t277461 = add(t277460, Value(((num(get(b_114063, NM(296), SITE(184714))) - 0.6) * num(dt_114040)))); set(t277458, NM(103), t277461, SITE(184715)); t277461; });
}
}
continue;
}
}
double c2_114066 = ({ Value t277462 = get(o_114049, NM(296), SITE(184716)); (num(t277462) - num(get(b_114063, NM(296), SITE(184717)))); });
if ((c2_114066 > 0.0)) {
(void)(hard_114055 = Jmax(hard_114055, Jmin(7.5, ((((1.3 * c2_114066) * c2_114066) / 2.0) / Jmax(0.5, (g_114065 - 2.0))))));
}
if ((g_114065 < gap3_114054)) {
{
(void)(gap3_114054 = g_114065);
double r4_114069 = ((g_114065 - 3.0) - ({ double t277463 = (truthy(get(b_114063, NM(3911), SITE(184718))) ? 0.9 : 1.5); (t277463 * num(get(o_114049, NM(296), SITE(184719)))); }));
(void)(want_114053 = Value(({ Value t277464 = want_114053; Jmin(num(t277464), num(((r4_114069 > 0.0) ? add(get(b_114063, NM(296), SITE(184720)), Value(std::sqrt((3.0 * r4_114069)))) : Value(Jmax(0.0, num(add(get(b_114063, NM(296), SITE(184721)), Value((0.35 * r4_114069))))))))); })));
}
}
}
} }
if (truthy(({ const bool t277465 = less(get(o_114049, NM(4214), SITE(184722)), Value(9.0), 1); !t277465 ? Value(t277465) : get(o_114049, NM(653), SITE(184723)); }))) {
{
bool free4_114070 = true;
{ double j_114071 = 0.0;
for (; (({ double t277467 = j_114071; less(Value(t277467), get(H7_114041, NM(126), SITE(184724)), 0); }) && free4_114070); (j_114071 = (j_114071 + 1.0))) {
{
Value b_114072 = ({ Value t277468 = get(H7_114041, NM(292), SITE(184725)); element(t277468, j_114071); });
if (((!equal(b_114072, o_114049) && ({ double t277471 = std::fabs(({ Value t277469 = get(b_114072, NM(103), SITE(184726)); (num(t277469) - num(get(o_114049, NM(103), SITE(184727)))); })); (t277471 < ((num(({ Value t277470 = get(b_114072, NM(85), SITE(184728)); add(t277470, get(o_114049, NM(85), SITE(184729))); })) / 2.0) + 3.0)); })) && ({ double t277473 = std::fabs((num(get(b_114072, NM(8), SITE(184730))) - num(yl_114052))); (t277473 < ((num(({ Value t277472 = get(b_114072, NM(4), SITE(184731)); add(t277472, get(o_114049, NM(4), SITE(184732))); })) / 2.0) + 0.2)); }))) {
{
(void)(free4_114070 = false);
if (({ Value t277474 = get(b_114072, NM(103), SITE(184733)); less(t277474, get(o_114049, NM(103), SITE(184734)), 2); })) {
(void)(want_114053 = Value(({ Value t277475 = want_114053; Jmin(num(t277475), Jmax(4.0, num(add(get(b_114072, NM(296), SITE(184735)), Value(3.0))))); })));
}
}
}
}
} }
if (free4_114070) {
(void)({ const double t277476 = 0.0; set(o_114049, NM(4214), Value(t277476), SITE(184736)); t277476; });
}
}
}
if (less(get(o_114049, NM(3788), SITE(184737)), Value(40.0), 1)) {
{
(void)(want_114053 = Value(0.0));
if (({ Value t277478 = get(o_114049, NM(8), SITE(184738)); less(t277478, ({ Value t277477 = element(get(X_114044, NM(595), SITE(184739)), k_114051); add(t277477, Value((num(get(o_114049, NM(4), SITE(184740))) * 0.3))); }), 1); })) {
(void)(hard_114055 = Jmin(hard_114055, 0.9));
}
}
}
Value a2_114056 = ({ const Value t277479[] = {Value((({ Value t277480 = want_114053; (num(t277480) - num(get(o_114049, NM(296), SITE(184741)))); }) * 1.1)), Value((-hard_114055)), ({ const Value t277481 = get(o_114049, NM(838), SITE(184742)); truthy(t277481) ? t277481 : Value(1.2); })}; call(G.clamp4_264, undefined, t277479, uint32_t(3)); });
(void)({ const double t277483 = Jmax(0.0, num(({ Value t277482 = get(o_114049, NM(296), SITE(184743)); add(t277482, Value((num(a2_114056) * num(dt_114040)))); }))); set(o_114049, NM(296), Value(t277483), SITE(184744)); t277483; });
(void)({ const Value t277485 = (less(a2_114056, Value((-0.6)), 0) ? ({ const Value t277484[] = {Value(((-num(a2_114056)) / 5.0))}; call(G.clamp4_264, undefined, t277484, uint32_t(1)); }) : Value(0.0)); set(o_114049, NM(392), t277485, SITE(184745)); t277485; });
Value y_114057 = (less(get(o_114049, NM(3788), SITE(184751)), Value(40.0), 1) ? Value(({ Value t277486 = element(get(X_114044, NM(595), SITE(184746)), k_114051); (num(t277486) - (num(get(o_114049, NM(4), SITE(184747))) * 0.3)); })) : ({ const Value t277489 = get(o_114049, NM(474), SITE(184748)); !t277489.none() ? t277489 : ({ const Value t277487 = X_114044; ({ const Value t277488[] = {get(o_114049, NM(776), SITE(184749)), Value(x_114050)}; invoke(t277487, NM(8), SITE(184750), t277488, uint32_t(2)); }); }); })); double d_114058 = ({ Value t277491 = (truthy(({ const Value t277490 = get(o_114049, NM(653), SITE(184753)); !truthy(t277490) ? t277490 : Value(less(get(o_114049, NM(4214), SITE(184754)), Value(0.0), 1)); })) ? get(o_114049, NM(8), SITE(184752)) : y_114057); (num(t277491) - num(get(o_114049, NM(8), SITE(184755)))); });
if (less(get(o_114049, NM(4214), SITE(184756)), Value(0.0), 1)) {
(void)({ const Value t277492 = o_114049; const Value t277494 = get(t277492, NM(4214), SITE(184757)); const double t277495 = (num(t277494) - num(dt_114040)); set(t277492, NM(4214), Value(t277495), SITE(184758)); t277495; });
}
double top3_114059 = (!equal(get(o_114049, NM(474), SITE(184761)), null) ? Jmin((0.5 * num(get(o_114049, NM(296), SITE(184759)))), 1.6) : Jmin((0.12 * num(get(o_114049, NM(296), SITE(184760)))), 1.3)); Value u_114060 = ({ const Value t277496[] = {Value((d_114058 * 0.9)), Value((-top3_114059)), Value(top3_114059)}; call(G.clamp4_264, undefined, t277496, uint32_t(3)); });
(void)({ const Value t277497 = o_114049; const Value t277499 = get(t277497, NM(850), SITE(184762)); const Value t277500 = add(t277499, ({ const Value t277501[] = {Value((num(u_114060) - num(get(o_114049, NM(850), SITE(184763))))), Value(((-2.2) * num(dt_114040))), Value((2.2 * num(dt_114040)))}; call(G.clamp4_264, undefined, t277501, uint32_t(3)); })); set(t277497, NM(850), t277500, SITE(184764)); t277500; });
(void)({ const Value t277502 = y_114057; set(o_114049, NM(428), t277502, SITE(184765)); t277502; });
(void)({ const Value t277503 = o_114049; const Value t277505 = get(t277503, NM(8), SITE(184766)); const Value t277506 = add(t277505, Value((num(get(o_114049, NM(850), SITE(184767))) * num(dt_114040)))); set(t277503, NM(8), t277506, SITE(184768)); t277506; });
(void)({ const Value t277507 = o_114049; const Value t277509 = get(t277507, NM(103), SITE(184769)); const Value t277510 = add(t277509, Value((num(get(o_114049, NM(296), SITE(184770))) * num(dt_114040)))); set(t277507, NM(103), t277510, SITE(184771)); t277510; });
if (truthy(({ const Value t277512 = ({ const Value t277511 = get(o_114049, NM(653), SITE(184772)); !truthy(t277511) ? t277511 : Value((std::fabs((num(get(o_114049, NM(8), SITE(184773))) - num(y_114057))) < 0.2)); }); !truthy(t277512) ? t277512 : Value(less(get(o_114049, NM(4214), SITE(184774)), Value(0.0), 2)); }))) {
(void)({ const double t277513 = 0.0; set(o_114049, NM(653), Value(t277513), SITE(184775)); t277513; });
}
(void)({ const double t277515 = ({ Value t277514 = get(o_114049, NM(8), SITE(184776)); (num(t277514) / G.LANE_288); }); set(o_114049, NM(81), Value(t277515), SITE(184777)); t277515; });
(void)({ const double t277517 = ({ Value t277516 = get(o_114049, NM(850), SITE(184778)); std::atan2(num(t277516), Jmax(5.0, num(get(o_114049, NM(296), SITE(184779))))); }); set(o_114049, NM(847), Value(t277517), SITE(184780)); t277517; });
}
} }
return undefined;
}
// function 170161
Value w20004(const Call& c) { (void)c;     Value p2_114212 = c[0]; 
return get(p2_114212, NM(1223), SITE(185350));
}
// act 171144
Value w20054(const Call& c) { (void)c;     Value x_114380 = c[0]; Value k_114381 = c[1]; 
(void)({ Value t278513 = get(x_114380, NM(116), SITE(186031)); ({ const double t278512 = (equal(k_114381, TX(14939)) ? 1.0 : 0.0); set(t278513, NM(845), Value(t278512), SITE(186032)); t278512; }); });
return undefined;
}
// none 171198
Value w20069(const Call& c) { (void)c;      
return TX(15008);
}
// tease 171376
Value w20123(const Call& c) { (void)c;      
return TX(15203);
}
// ask 171441
Value w20139(const Call& c) { (void)c;      
return listed({TX(2), listed({listed({TX(14994), TX(15322), TX(15323)}), listed({TX(1320), TX(15324), TX(15325)})})});
}
// log 171685
Value w20219(const Call& c) { (void)c;      
return TX(15595);
}
// lines 171787
Value w20240(const Call& c) { (void)c;      
return listed({listed({TX(2649), TX(15678), TX(15679)}), listed({TX(2), TX(15680)}), listed({TX(2649), TX(15681), TX(113)})});
}
// with 171839
Value w20254(const Call& c) { (void)c;     Value x_114576 = c[0]; 
return made(SHAPE(2803), {glue({TX(2649), (equal(get(get(get(x_114576, NM(103), SITE(186259)), NM(2197), SITE(186260)), NM(101), SITE(186261)), TX(3237)) ? TX(15741) : TX(2)), (equal(get(get(x_114576, NM(116), SITE(186262)), NM(2195), SITE(186263)), TX(3233)) ? TX(15742) : TX(2))})});
}
// night9 172007
Value w20312(const Call& c) { (void)c;     Value x_114625 = c[0]; 
return Value(equal(({ Value t278686; t278686 = ({ const Value t278687 = get(get(x_114625, NM(103), SITE(186377)), NM(2197), SITE(186378)); if (t278687.none()) goto L278685; get(t278687, NM(101), SITE(186379)); }); L278685: t278686; }), TX(3238)));
}
// lines 172260
Value w20330(const Call& c) { (void)c;      
return listed({listed({TX(2), TX(15895)}), listed({TX(14952), TX(15896)}), listed({TX(14952), TX(15897)})});
}
// over22 172863
Value w20413(const Call& c) { Globals& G = *now_; (void)c;     Value i_114800 = c[0]; Value dist_114801 = c[1]; Value ground8_114802 = c[2]; 
return (truthy(({ const Value t278929 = ({ const Value t278925 = ground8_114802; !truthy(t278925) ? t278925 : Value(!equal(ground8_114802, TX(3991))); }); !truthy(t278929) ? t278929 : ({ Value t278927; t278927 = ({ const Value t278928 = element(G.T5_5725, i_114800); if (t278928.none()) goto L278926; get(t278928, NM(1189), SITE(186546)); }); L278926: t278927; }); })) ? ({ const Value t278923[] = {get(element(G.T5_5725, i_114800), NM(1189), SITE(186545)), (equal(ground8_114802, TX(14618)) ? TX(52) : ground8_114802), element(G.METRES_5808, dist_114801), made(SHAPE(2814), {(less(i_114800, Value(0.0), 0) ? ({ const Value t278924[] = {i_114800}; call(G.bodyOf_127, undefined, t278924, uint32_t(1)); }) : i_114800), Value(equal(ground8_114802, TX(14618)))})}; call(G.longer_8186, undefined, t278923, uint32_t(4)); }) : Value(1.0));
}
// function 173613
Value w20616(const Call& c) { (void)c;   const Value id_115068 = c.fn->held_()[0];  Value x_115074 = c[0]; 
return Value(({ Value t279473 = get(x_115074, NM(80), SITE(186949)); equal(t279473, Value(num(id_115068))); }));
}
// unhorn 173861
Value w20645(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115173 = c[0]; Value id_115174 = c[1]; 
(void)({ const Value t279885[] = {s2_115173}; call(G.free2_5897, undefined, t279885, uint32_t(1)); });
Value c2_115175 = ({ const Value t279886[] = {s2_115173, id_115174}; call(G.own8_5824, undefined, t279886, uint32_t(2)); });
(void)({ const Value t279887[] = {({ const Value t279893 = ({ const Value t279890 = ({ const Value t279889 = c2_115175; !truthy(t279889) ? t279889 : ({ const Value t279888[] = {c2_115175}; call(G.hornOf_5837, undefined, t279888, uint32_t(1)); }); }); !truthy(t279890) ? t279890 : Value(!truthy(get(c2_115175, NM(2133), SITE(187262)))); }); !truthy(t279893) ? t279893 : Value(({ Value t279892 = get(c2_115175, NM(143), SITE(187263)); less(t279892, ({ const Value t279891[] = {s2_115173}; call(G.stamp2_5823, undefined, t279891, uint32_t(1)); }), 2); })); }), TX(3085)}; call(G.need2_5896, undefined, t279887, uint32_t(2)); });
(void)({ const Value t279896 = ({ const Value t279895 = s2_115173; Value t279894 = get(t279895, NM(3407), SITE(187264)); if (!truthy(t279894)) { t279894 = Value(array()); set(t279895, NM(3407), t279894, SITE(187265)); } t279894; }); ({ const Value t279897[] = {get(c2_115175, NM(1012), SITE(187266))}; invoke(t279896, NM(2), SITE(187267), t279897, uint32_t(1)); }); });
(void)({ const double t279898 = 0.0; set(c2_115175, NM(1012), Value(t279898), SITE(187268)); t279898; });
return undefined;
}
// function 175551
Value w20791(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_115503 = c.fn->held_()[0];  Value o_115514 = c[0]; Value k_115515 = c[1]; 
return ({ const Value t281039[] = {({ const Value t281040[] = {get(o_115514, NM(1625), SITE(188253))}; call(G.cap3_5783, undefined, t281040, uint32_t(1)); }), listed({TX(16305), k_115515}), made(SHAPE(2843), {get(o_115514, NM(145), SITE(188254)), glue({get(o_115514, NM(39), SITE(188255)), TX(16112), get(o_115514, NM(1081), SITE(188256)), TX(16306), ({ const Value t281041[] = {Value(({ Value t281042 = get(o_115514, NM(1075), SITE(188257)); (num(t281042) - num(get(o_115514, NM(145), SITE(188258)))); }))}; call(G.money_5709, undefined, t281041, uint32_t(1)); }), TX(16307)}), (less(lengthOf(get(s2_115503, NM(2145), SITE(188259)), SITE(188260)), Value(2.0), 3) ? TX(16107) : TX(2))})}; call(G.ch_5966, undefined, t281039, uint32_t(3)); });
}
// function 175738
Value w20919(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_115754 = c.fn->held_()[0];  Value v_115761 = c[0]; 
return ({ const Value t282254[] = {(less(v_115761, get(get(s2_115754, NM(2175), SITE(189489)), NM(12), SITE(189490)), 3) ? TX(16696) : glue({TX(16697), ({ const Value t282255[] = {v_115761}; call(G.money_5709, undefined, t282255, uint32_t(1)); })})), listed({TX(16698), v_115761}), made(SHAPE(2883), {v_115761, (less(v_115761, get(get(s2_115754, NM(2175), SITE(189491)), NM(12), SITE(189492)), 3) ? TX(16699) : TX(16700))})}; call(G.ch_5966, undefined, t282254, uint32_t(3)); });
}
// hear 176156
Value w21006(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value car3_115993 = c[0]; Value broke_115994 = c[1]; Value hand7_115995 = c[2]; 
const Value t282904 = get(self, NM(3851), SITE(190343)); needObject(t282904); Value S44_115996 = get(t282904, NM(846), SITE(190344)); Value host5_115997 = get(t282904, NM(2415), SITE(190345));
if (!truthy(car3_115993)) {
return ({ const Value t282905 = self; invoke(t282905, NM(2335), SITE(190346), nullptr, uint32_t(0)); });
}
if (truthy(get(S44_115996, NM(680), SITE(190347)))) {
return undefined;
}
if (!truthy(get(self, NM(1308), SITE(190348)))) {
(void)({ const Value t282906 = self; ({ const Value t282907[] = {made(SHAPE(2916), {Value(true), car3_115993, Value(true)})}; invoke(t282906, NM(137), SITE(190349), t282907, uint32_t(1)); }); });
}
(void)({ const Value t282908 = car3_115993; set(get(S44_115996, NM(680), SITE(190350)), NM(1137), t282908, SITE(190351)); t282908; });
(void)({ const Value t282909 = get(car3_115993, NM(495), SITE(190352)); set(S44_115996, NM(495), t282909, SITE(190353)); t282909; });
(void)({ const Value t282910 = ({ 0.0; undefined; }); set(S44_115996, NM(2531), t282910, SITE(190354)); t282910; });
(void)({ const Value t282911 = TX(2385); set(S44_115996, NM(1221), t282911, SITE(190355)); t282911; });
if (truthy(hand7_115995)) {
(void)({ const Value t282913 = ({ Obj* t282912 = object(2); copyInto(t282912, get(S44_115996, NM(2537), SITE(190356))); t282912->put(NM(766), Value(2.0)); Value{t282912}; }); set(S44_115996, NM(2537), t282913, SITE(190357)); t282913; });
}
(void)({ const Value t282914 = get(self, NM(3851), SITE(190358)); invoke(t282914, NM(3949), SITE(190359), nullptr, uint32_t(0)); });
(void)({ const Value t282915[] = {get(self, NM(221), SITE(190361))}; call(global(NM(2545), SITE(190360)), undefined, t282915, uint32_t(1)); });
(void)({ const Value t282916 = host5_115997; ({ const Value t282917[] = {TX(2823), made(SHAPE(119), {Value(true)})}; invoke(t282916, NM(2528), SITE(190362), t282917, uint32_t(2)); }); });
if (truthy(hand7_115995)) {
{
(void)({ const Value t282918 = host5_115997; ({ const Value t282919[] = {TX(3009), made(SHAPE(1209), {Value(72.0), Value(0.0)})}; invoke(t282918, NM(2528), SITE(190363), t282919, uint32_t(2)); }); });
return Value(true);
}
}
Value t0_115998 = ({ const Value t282920 = global(NM(218), SITE(190364)); invoke(t282920, NM(219), SITE(190365), nullptr, uint32_t(0)); });
(void)({ const Value t282921 = host5_115997; ({ const Value t282922[] = {TX(3009), made(SHAPE(1209), {Value(72.0), Value(0.0)})}; invoke(t282921, NM(2528), SITE(190366), t282922, uint32_t(2)); }); });
(void)({ const Value t282923[] = {Value(function(w21007, "", 0, {host5_115997, self}, 2)), Value(500.0)}; call(global(NM(223), SITE(190367)), undefined, t282923, uint32_t(2)); });
(void)({ const Value t282925 = ({ const Value t282924[] = {Value(function(w21008, "", 0, {host5_115997, t0_115998, broke_115994, S44_115996, car3_115993, self}, 2)), Value(60.0)}; call(global(NM(2548), SITE(190368)), undefined, t282924, uint32_t(2)); }); set(self, NM(221), t282925, SITE(190369)); t282925; });
return undefined;
}
// DECK 177423
Value w21147(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.DECK3_6065);
}
// under9 177762
Value w21208(const Call& c) { Globals& G = *now_; (void)c;     Value p_116411 = c[0]; Value t283969 = c[1]; if (t283969.undef()) t283969 = Value(object()); Value s2_116412 = t283969; 
(void)({ const Value t283970 = p_116411; ({ const Value t283971[] = {Value(0.37), Value(0.44), Value(0.5)}; invoke(t283970, NM(239), SITE(191306), t283971, uint32_t(3)); }); });
(void)({ const Value t283972 = p_116411; ({ const Value t283973[] = {Value(0.06), Value(0.1), Value(0.62), Value(0.04), TX(12117)}; invoke(t283972, NM(61), SITE(191307), t283973, uint32_t(5)); }); });
for (Walk t283974(listed({Value(0.12), Value(0.62)})); t283974.next();) { Value a2_116414 = t283974.now();
(void)({ const Value t283975 = p_116411; ({ const Value t283976[] = {a2_116414, Value(0.05), Value(0.05), G.IRON_6072}; invoke(t283975, NM(171), SITE(191308), t283976, uint32_t(4)); }); });
}
Value c2_116413 = ({ const Value t283977 = get(s2_116412, NM(186), SITE(191309)); truthy(t283977) ? t283977 : TX(16850); });
(void)({ const Value t283978 = p_116411; ({ const Value t283979[] = {TX(16851), ({ const Value t283980 = p_116411; ({ const Value t283981[] = {Value(0.0), Value(0.0), Value(0.5), Value(0.8), listed({Value(0.0), TX(16852)}), listed({Value(1.0), c2_116413})}; invoke(t283980, NM(127), SITE(191310), t283981, uint32_t(6)); }); })}; invoke(t283978, NM(550), SITE(191311), t283979, uint32_t(2)); }); });
(void)({ const Value t283982[] = {p_116411, listed({TX(16853), TX(16854), TX(16855)})}; call(G.folds_6081, undefined, t283982, uint32_t(2)); });
if (truthy(get(s2_116412, NM(167), SITE(191312)))) {
(void)({ const Value t283983 = p_116411; ({ const Value t283984[] = {Value(0.4), Value(0.4), Value(function(w21209, "", 1, {s2_116412}, 2)), Value((-0.05))}; invoke(t283983, NM(664), SITE(191313), t283984, uint32_t(4)); }); });
}
return undefined;
}
// LOW 178648
Value w21351(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.LOW14_6152);
}
// mixc17 178694
Value w21387(const Call& c) { (void)c;     Value a2_116772 = c[0]; Value b_116773 = c[1]; Value u_116774 = c[2]; 
return ({ const Value t284885 = a2_116772; ({ const Value t284886[] = {Value(function(w21388, "", 2, {b_116773, u_116774}, 2))}; invoke(t284885, NM(16), SITE(191983), t284886, uint32_t(1)); }); });
}
// state2 179204
Value w21425(const Call& c) { (void)c;     Value shop2_116885 = c[0]; Value s2_116886 = c[1]; 
return ({ Obj* t285157 = object(2); t285157->put(NM(98), Value(1.0)); copyInto(t285157, (({ Value t285158 = get(get(shop2_116885, NM(806), SITE(192247)), NM(754), SITE(192248)); !equal(t285158, ({ 0.0; undefined; })); }) ? made(SHAPE(1873), {get(get(shop2_116885, NM(806), SITE(192245)), NM(754), SITE(192246))}) : Value(0.0))); Value{t285157}; });
}
// function 180411
Value w21591(const Call& c) { Globals& G = *now_; (void)c;     Value p3_117285 = c[0]; 
(void)({ const Value t286442 = p3_117285; ({ const Value t286443[] = {Value(0.0), Value(0.45), Value(0.5)}; invoke(t286442, NM(239), SITE(193078), t286443, uint32_t(3)); }); });
(void)({ const Value t286444 = p3_117285; ({ const Value t286445[] = {TX(17152), TX(1923), G.INK14_6194, Value(0.012)}; invoke(t286444, NM(550), SITE(193079), t286445, uint32_t(4)); }); });
{ double n3_117286 = 0.0;
for (; (n3_117286 < 11.0); (n3_117286 = (n3_117286 + 1.0))) {
(void)({ const Value t286447 = p3_117285; ({ const Value t286448[] = {glue({TX(89), Value(((-0.42) + (n3_117286 * 0.08))), TX(17153), Value((0.05 * std::sin((n3_117286 * 3.0)))), TX(17154), Value((0.1 * std::cos((n3_117286 * 2.0)))), TX(67), Value((0.24 + (0.08 * std::sin(n3_117286))))}), Value(0.0), (truthy(double(i32(n3_117286) & i32(1.0))) ? TX(17155) : TX(1922)), Value(0.014)}; invoke(t286447, NM(550), SITE(193080), t286448, uint32_t(4)); }); });
} }
(void)({ const Value t286449 = p3_117285; ({ const Value t286450[] = {TX(17156), Value(0.0), TX(1922), Value(0.02)}; invoke(t286449, NM(550), SITE(193081), t286450, uint32_t(4)); }); });
return undefined;
}
// function 180468
Value w21600(const Call& c) { (void)c;   const Value c2_117303 = c.fn->held_()[0];  Value p2_117306 = c[0]; 
(void)({ const Value t286496 = p2_117306; ({ const Value t286497[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value((-0.42))})}), TX(1913), Value(0.012)}; invoke(t286496, NM(117), SITE(193116), t286497, uint32_t(3)); }); });
(void)({ const Value t286498 = p2_117306; ({ const Value t286499[] = {Value((-0.025)), Value((-0.48)), Value(0.05), Value(0.07), TX(1913)}; invoke(t286498, NM(61), SITE(193117), t286499, uint32_t(5)); }); });
(void)({ const Value t286500 = p2_117306; ({ const Value t286501[] = {Value(0.0), Value((-0.52)), Value(0.045), TX(12235), Value(0.0)}; invoke(t286500, NM(171), SITE(193118), t286501, uint32_t(5)); }); });
(void)({ const Value t286502 = p2_117306; ({ const Value t286503[] = {Value(0.0), Value((-0.55)), Value(2.6), listed({Value(255.0), Value(214.0), Value(140.0)}), Value((0.34 + (0.02 * std::sin((num(get(c2_117303, NM(174), SITE(193119))) * 23.0)))))}; invoke(t286502, NM(524), SITE(193120), t286503, uint32_t(5)); }); });
return undefined;
}
// brought 180721
Value w21653(const Call& c) { (void)c;     Value d_117482 = c[0]; 
return made(SHAPE(2964), {TX(15544), listed({({ Obj* t286933 = object(6); copyInto(t286933, d_117482); t286933->put(NM(673), TX(2385)); t286933->put(NM(1136), TX(3335)); t286933->put(NM(488), Value(3.4)); t286933->put(NM(754), Value(0.0)); t286933->put(NM(1103), Value(function(w21654, "play", 1, {d_117482}, 2))); Value{t286933}; }), ({ Obj* t286934 = object(6); copyInto(t286934, d_117482); t286934->put(NM(673), TX(2385)); t286934->put(NM(1136), TX(3335)); t286934->put(NM(488), Value(7.6)); t286934->put(NM(754), Value(0.0)); t286934->put(NM(1103), Value(function(w21655, "play", 1, {d_117482}, 2))); Value{t286934}; })})});
}
// function 181875
Value w21716(const Call& c) { Globals& G = *now_; (void)c;     Value t_117659 = c[0]; 
return Value(less(t_117659, Value(G.HALF9_6268), 1));
}
// cues 183508
Value w21963(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value dt_118298 = c.fn->held_()[0]; const Value h4_118299 = c.fn->held_()[1];  Value o_118303 = c[0]; Value now4_118304 = c[1]; Value from4_118305 = c[2]; Value to2_118306 = c[3]; 
(void)({ const Value t289152 = o_118303; Value t289151 = get(t289152, NM(2319), SITE(195292)); if (!truthy(t289151)) { t289151 = construct(global(NM(306), SITE(195294)), nullptr, uint32_t(0)); set(t289152, NM(2319), t289151, SITE(195293)); } t289151; });
for (Walk t289153(get(o_118303, NM(2412), SITE(195295))); t289153.next();) { Value q2_118307 = t289153.now();
{
if (truthy(({ const Value t289158 = ({ const Value t289154 = get(o_118303, NM(2319), SITE(195296)); ({ const Value t289155[] = {q2_118307}; invoke(t289154, NM(84), SITE(195297), t289155, uint32_t(1)); }); }); truthy(t289158) ? t289158 : Value(({ double t289157 = ({ Value t289156 = element(q2_118307, 0.0); (num(t289156) - num(call(now4_118304, undefined, nullptr, uint32_t(0)))); }); less(Value(t289157), add(Value(G.AHEAD4_6308), dt_118298), 1); })); }))) {
continue;
}
(void)({ const Value t289159 = get(o_118303, NM(2319), SITE(195298)); ({ const Value t289160[] = {q2_118307}; invoke(t289159, NM(307), SITE(195299), t289160, uint32_t(1)); }); });
if ((less(element(q2_118307, 0.0), to2_118306, 3) || (({ Value t289161 = element(q2_118307, 0.0); less(t289161, Value((num(from4_118305) - 0.02)), 0); }) && !({ Value t289162 = element(q2_118307, 4.0); less(t289162, add(call(now4_118304, undefined, nullptr, uint32_t(0)), Value(0.1)), 1); })))) {
continue;
}
(void)({ Value t289164; t289164 = ({ const Value t289165 = h4_118299; const Value t289166 = get(t289165, NM(2345), SITE(195300)); if (t289166.none()) goto L289163; ({ const Value t289167[] = {element(q2_118307, 1.0), ({ const Value t289168 = element(q2_118307, 2.0); truthy(t289168) ? t289168 : Value(0.0); }), ({ const Value t289169 = self; ({ const Value t289170[] = {element(q2_118307, 3.0)}; invoke(t289169, NM(2222), SITE(195301), t289170, uint32_t(1)); }); }), Value(function(w21964, "", 0, {q2_118307, now4_118304}, 2)), (({ Value t289171 = element(q2_118307, 4.0); equal(t289171, ({ 0.0; undefined; })); }) ? null : Value(function(w21965, "", 0, {q2_118307, now4_118304}, 2))), made(SHAPE(3016), {o_118303})}; call(t289166, t289165, t289167, uint32_t(6)); }); }); L289163: t289164; });
}
}
return undefined;
}
// things 183556
Value w21976(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value V5_118320 = get(self, NM(789), SITE(195357));
if (!truthy(V5_118320)) {
return Value(array());
}
Value l_118321 = ({ const Value t289222 = ({ const Value t289220 = get(get(self, NM(142), SITE(195358)), NM(663), SITE(195359)); ({ const Value t289221[] = {Value(function(w21977, "", 1, {}, 2))}; invoke(t289220, NM(70), SITE(195360), t289221, uint32_t(1)); }); }); ({ const Value t289223[] = {Value(function(w21978, "", 1, {V5_118320}, 2))}; invoke(t289222, NM(16), SITE(195361), t289223, uint32_t(1)); }); });
if (truthy(({ Value t289225; t289225 = ({ const Value t289227 = ({ Value t289226 = G.PLACE5_6236; element(t289226, get(self, NM(673), SITE(195362))); }); if (t289227.none()) goto L289224; get(t289227, NM(1477), SITE(195363)); }); L289224: t289225; }))) {
(void)({ const Value t289228 = l_118321; ({ Arr* t289229 = array(1); spread(t289229, ({ const Value t289231 = ({ Value t289230 = G.PLACE5_6236; element(t289230, get(self, NM(673), SITE(195364))); }); ({ const Value t289232[] = {self}; invoke(t289231, NM(1477), SITE(195365), t289232, uint32_t(1)); }); })); const Value t289229r = invoke(t289228, NM(2), SITE(195366), t289229->a, uint32_t(t289229->n)); keep(t289229); t289229r; }); });
}
if (equal(get(self, NM(673), SITE(195367)), TX(3158))) {
{
const Value t289237 = listOf(({ const Value t289236 = ({ Value t289234; t289234 = ({ const Value t289235 = get(self, NM(76), SITE(195368)); if (t289235.none()) goto L289233; get(t289235, NM(4355), SITE(195369)); }); L289233: t289234; }); truthy(t289236) ? t289236 : listed({get(get(self, NM(142), SITE(195370)), NM(1664), SITE(195371)), Value(2.0)}); })); Value a2_118324 = element(t289237, 0.0); Value b_118325 = element(t289237, 1.0);
(void)({ const Value t289238 = l_118321; ({ const Value t289239[] = {made(SHAPE(2931), {TX(17288), Value(({ Value t289242 = ({ const Value t289240 = V5_118320; ({ const Value t289241[] = {a2_118324}; invoke(t289240, NM(477), SITE(195372), t289241, uint32_t(1)); }); }); (num(t289242) - (0.12 * num(get(V5_118320, NM(152), SITE(195373))))); })), Value(({ Value t289244 = get(V5_118320, NM(481), SITE(195374)); (num(t289244) - ({ Value t289243 = add(b_118325, Value(0.12)); (num(t289243) * num(get(V5_118320, NM(152), SITE(195375)))); })); })), Value((0.24 * num(get(V5_118320, NM(152), SITE(195376))))), Value((0.3 * num(get(V5_118320, NM(152), SITE(195377)))))}), made(SHAPE(2931), {TX(1079), ({ const Value t289245 = V5_118320; ({ const Value t289246[] = {add(element(get(get(self, NM(142), SITE(195378)), NM(648), SITE(195379)), 1.0), Value(0.2))}; invoke(t289245, NM(477), SITE(195380), t289246, uint32_t(1)); }); }), ({ Value t289247 = get(V5_118320, NM(8), SITE(195381)); add(t289247, Value((0.3 * num(get(V5_118320, NM(152), SITE(195382)))))); }), Value((1.3 * num(get(V5_118320, NM(152), SITE(195383))))), Value((1.1 * num(get(V5_118320, NM(152), SITE(195384)))))}), made(SHAPE(2931), {TX(2764), ({ const Value t289248 = V5_118320; ({ const Value t289249[] = {element(get(get(self, NM(142), SITE(195385)), NM(648), SITE(195386)), 0.0)}; invoke(t289248, NM(477), SITE(195387), t289249, uint32_t(1)); }); }), ({ Value t289250 = get(V5_118320, NM(8), SITE(195388)); add(t289250, Value((0.1 * num(get(V5_118320, NM(152), SITE(195389)))))); }), Value((3.3 * num(get(V5_118320, NM(152), SITE(195390))))), Value((1.4 * num(get(V5_118320, NM(152), SITE(195391)))))})}; invoke(t289238, NM(2), SITE(195392), t289239, uint32_t(3)); }); });
(void)({ const Value t289251 = get(get(self, NM(142), SITE(195393)), NM(197), SITE(195394)); ({ const Value t289252[] = {Value(function(w21979, "", 2, {l_118321, V5_118320}, 2))}; invoke(t289251, NM(21), SITE(195395), t289252, uint32_t(1)); }); });
}
}
return ({ const Value t289253 = l_118321; ({ const Value t289254[] = {Value(function(w21980, "", 1, {V5_118320}, 2))}; invoke(t289253, NM(70), SITE(195396), t289254, uint32_t(1)); }); });
}
// play 184042
Value w22077(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value next3_118622 = c[0]; Value id_118623 = c[1]; Value room9_118624 = c[2]; Value act5_118625 = c[3]; Value o_118626 = c[4]; 
return ({ const Value t290225 = global(NM(50), SITE(196364)); ({ const Value t290226[] = {Value(function(w22078, "", 0, {room9_118624, next3_118622, id_118623, act5_118625, o_118626, self}, 2)), made(SHAPE(3034), {Value(num(id_118623)), room9_118624, act5_118625, o_118626})}; invoke(t290225, NM(55), SITE(196365), t290226, uint32_t(2)); }); });
}
// done 184049
Value w22080(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ const bool t290245 = true; set(self, NM(1390), Value(t290245), SITE(196387)); t290245; });
(void)({ const Value t290246 = self; invoke(t290246, NM(2169), SITE(196388), nullptr, uint32_t(0)); });
return undefined;
}
// function 184239
Value w22108(const Call& c) { Globals& G = *now_; (void)c;     Value p2_118715 = c[0]; 
(void)({ const Value t290448 = p2_118715; ({ const Value t290449[] = {Value(0.14), Value(0.18), Value(0.5)}; invoke(t290448, NM(239), SITE(196576), t290449, uint32_t(3)); }); });
(void)({ const Value t290450 = p2_118715; ({ const Value t290451[] = {listed({listed({Value(0.03), Value(0.0)}), listed({Value(0.25), Value(0.0)}), listed({Value(0.29), Value(0.28)}), listed({Value((-0.01)), Value(0.28)})}), TX(4447)}; invoke(t290450, NM(124), SITE(196577), t290451, uint32_t(2)); }); });
(void)({ const Value t290452 = p2_118715; ({ const Value t290453[] = {Value(0.14), Value(0.28), Value(0.13), Value(0.2), Value(2.9), TX(652), Value(0.012)}; invoke(t290452, NM(275), SITE(196578), t290453, uint32_t(7)); }); });
(void)({ const Value t290454 = p2_118715; ({ const Value t290455[] = {TX(17353), TX(17354), G.INK15_6338, Value(0.008)}; invoke(t290454, NM(550), SITE(196579), t290455, uint32_t(4)); }); });
return undefined;
}
// function 184273
Value w22116(const Call& c) { (void)c;   const Value q2_118730 = c.fn->held_()[0]; const Value c2_118731 = c.fn->held_()[1]; const Value t_118732 = c.fn->held_()[2];  Value p_118734 = c[0]; 
return ({ Value t290487; t290487 = ({ const Value t290488 = q2_118730; const Value t290489 = get(t290488, NM(158), SITE(196608)); if (t290489.none()) goto L290486; ({ const Value t290490[] = {p_118734, get(c2_118731, NM(876), SITE(196609)), t_118732}; call(t290489, t290488, t290490, uint32_t(3)); }); }); L290486: t290487; });
}
// page2 184540
Value w22155(const Call& c) { (void)c;     Value p_118825 = c[0]; Value x_118826 = c[1]; Value y_118827 = c[2]; Value d_118828 = c[3]; Value u_118829 = c[4]; 
(void)({ const Value t290613 = p_118825; ({ const Value t290614[] = {Value((num(x_118826) - 3.0)), Value((num(y_118827) - 1.3)), Value(6.0), Value(4.0), TX(17377), Value(0.0)}; invoke(t290613, NM(61), SITE(196703), t290614, uint32_t(6)); }); });
(void)({ const Value t290615 = p_118825; ({ const Value t290616[] = {x_118826, y_118827, Value(function(w22156, "", 1, {d_118828, u_118829}, 2)), Value((-0.03))}; invoke(t290615, NM(664), SITE(196704), t290616, uint32_t(4)); }); });
return undefined;
}
// cam 185281
Value w22264(const Call& c) { Globals& G = *now_; (void)c;     Value c2_119233 = c[0]; 
Value l_119234 = ({ const Value t291581 = G.lot3_6432; ({ const Value t291582[] = {c2_119233}; invoke(t291581, NM(1022), SITE(197287), t291582, uint32_t(1)); }); }); Value e_119235 = ({ const Value t291583 = G.lot3_6432; ({ const Value t291584[] = {l_119234}; invoke(t291583, NM(101), SITE(197288), t291584, uint32_t(1)); }); }); double f3_119236 = Jmin(1.0, ({ Value t291585 = get(c2_119233, NM(296), SITE(197289)); (num(t291585) / num(add(e_119235, Value(2.4)))); }));
if (truthy(get(c2_119233, NM(433), SITE(197290)))) {
return made(SHAPE(287), {Value((num(e_119235) / 2.0)), Value(f3_119236)});
}
Value at19_119237 = ({ const Value t291586 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t291587[] = {Value(function(w22265, "", 2, {l_119234, c2_119233}, 2)), Value(0.0)}; invoke(t291586, NM(132), SITE(197291), t291587, uint32_t(2)); }); }); Value u_119238 = ({ const Value t291588[] = {get(c2_119233, NM(174), SITE(197292)), Value((G.SIGN3_6430 + 0.1)), Value((G.SIGN3_6430 + 1.9))}; call(G.st3_6395, undefined, t291588, uint32_t(3)); }); double z_119239 = Jmax(0.6, f3_119236);
return made(SHAPE(287), {({ const Value t291589[] = {at19_119237, ({ const Value t291590[] = {Value((num(get(element(l_119234, 3.0), NM(302), SITE(197293))) - 0.6)), Value(0.0), e_119235}; call(G.clamp57_6392, undefined, t291590, uint32_t(3)); }), u_119238}; call(G.mix31_6393, undefined, t291589, uint32_t(3)); }), ({ const Value t291591[] = {Value(1.0), Value(z_119239), u_119238}; call(G.mix31_6393, undefined, t291591, uint32_t(3)); })});
}
// function 185880
Value w22341(const Call& c) { (void)c;   const Value t_119478 = c.fn->held_()[0];  const Value t292480 = listOf(c[0]); Value a2_119481 = element(t292480, 0.0); Value d_119482 = element(t292480, 1.0); 
return Value((less(t_119478, a2_119481, 3) && less(t_119478, add(a2_119481, d_119482), 0)));
}
// function 186466
Value w22409(const Call& c) { Globals& G = *now_; (void)c;   const Value b_119846 = c.fn->held_()[0]; const double h4_119842 = num(c.fn->held_()[1]); Box* z_119876 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double th2_119840 = num(c.fn->held_()[3]);  Value p2_119878 = c[0]; 
Value u_119879 = ({ const Value t293446[] = {Value(0.052), Value((-0.098)), b_119846}; call(G.mix34_6449, undefined, t293446, uint32_t(3)); });
(void)({ const Value t293447 = p2_119878; ({ const Value t293448[] = {listed({listed({u_119879, Value((((-h4_119842) / 2.0) - 0.0015))}), listed({add(u_119879, Value(0.002)), Value((less(z_119876->v, Value((th2_119840 - 0.004)), 1) ? ((h4_119842 / 2.0) + 0.001) : ((-h4_119842) / 2.0)))})}), (less(z_119876->v, Value((th2_119840 - 0.004)), 1) ? TX(17699) : TX(17700)), Value(0.0062)}; invoke(t293447, NM(117), SITE(198812), t293448, uint32_t(3)); }); });
return undefined;
}
// function 186954
Value w22486(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const double H7_120129 = num(c.fn->held_()[0]); const double W9_120128 = num(c.fn->held_()[1]); const double r4_120130 = num(c.fn->held_()[2]); const Value q2_120120 = c.fn->held_()[3]; const Value tip2_120127 = c.fn->held_()[4]; const Value arm3_120121 = c.fn->held_()[5];  Value p5_120136 = c[0]; 
(void)({ const Value t294070 = p5_120136; ({ const Value t294071[] = {Value(0.0), Value(H7_120129), Value(W9_120128), Value(r4_120130), TX(17781), G.INK19_6473, Value(0.002)}; invoke(t294070, NM(549), SITE(199271), t294071, uint32_t(7)); }); });
double n3_120137 = Jmin(20.0, std::ceil((num(get(q2_120120, NM(1530), SITE(199272))) / 250.0)));
if (less(tip2_120127, Value(0.5), 0)) {
{
(void)({ const Value t294072 = get(p5_120136, NM(7), SITE(199273)); invoke(t294072, NM(35), SITE(199274), nullptr, uint32_t(0)); });
(void)({ const Value t294073 = get(p5_120136, NM(7), SITE(199275)); invoke(t294073, NM(119), SITE(199276), nullptr, uint32_t(0)); });
(void)({ const Value t294074 = get(p5_120136, NM(7), SITE(199277)); ({ const Value t294075[] = {Value((-0.2)), Value((H7_120129 - 0.004)), Value(0.4), Value(0.4)}; invoke(t294074, NM(120), SITE(199278), t294075, uint32_t(4)); }); });
(void)({ const Value t294076 = get(p5_120136, NM(7), SITE(199279)); ({ const Value t294077[] = {Value(0.0), Value(H7_120129), Value((W9_120128 - 0.003)), Value((r4_120130 - 0.002)), Value(0.0), Value(0.0), G.TAU85_6472}; invoke(t294076, NM(324), SITE(199280), t294077, uint32_t(7)); }); });
(void)({ const Value t294078 = get(p5_120136, NM(7), SITE(199281)); invoke(t294078, NM(121), SITE(199282), nullptr, uint32_t(0)); });
{ Box* i_120139 = box(Value(0.0));
for (bool t294079 = false;; t294079 = true) { if (t294079) { i_120139 = box(i_120139->v); (i_120139->v = Value((num(i_120139->v) + 1.0)));
 } if (!less(i_120139->v, Value(n3_120137), 0)) break;
(void)({ const Value t294080 = p5_120136; ({ const Value t294081[] = {Value(((num(({ const Value t294082[] = {Value(11.0), i_120139->v}; call(G.hash_268, undefined, t294082, uint32_t(2)); })) - 0.5) * 0.088)), Value(({ double t294084 = ((H7_120129 + 0.016) + (0.03 * num(({ const Value t294083[] = {Value(12.0), i_120139->v}; call(G.hash_268, undefined, t294083, uint32_t(2)); })))); (t294084 + (0.0016 * num(i_120139->v))); })), Value(function(w22487, "", 1, {Value(reinterpret_cast<uint64_t>(i_120139), 0), self}, 2)), Value(((num(({ const Value t294085[] = {Value(13.0), i_120139->v}; call(G.hash_268, undefined, t294085, uint32_t(2)); })) - 0.5) * 0.42))}; invoke(t294080, NM(664), SITE(199283), t294081, uint32_t(4)); }); });
} }
if (truthy(arm3_120121)) {
(void)({ const Value t294086 = self; ({ const Value t294087[] = {p5_120136, arm3_120121, Value((-G.TIN6_6482))}; invoke(t294086, NM(1567), SITE(199284), t294087, uint32_t(3)); }); });
}
(void)({ const Value t294088 = get(p5_120136, NM(7), SITE(199285)); invoke(t294088, NM(40), SITE(199286), nullptr, uint32_t(0)); });
}
}
Value g_120138 = ({ const Value t294089 = p5_120136; ({ const Value t294090[] = {Value((-W9_120128)), Value(0.0), Value(W9_120128), Value(0.0), listed({Value(0.0), TX(17782)}), listed({Value(0.28), TX(17783)}), listed({Value(0.5), TX(17784)}), listed({Value(1.0), TX(17785)})}; invoke(t294089, NM(127), SITE(199287), t294090, uint32_t(8)); }); });
(void)({ const Value t294091 = get(p5_120136, NM(7), SITE(199288)); invoke(t294091, NM(119), SITE(199289), nullptr, uint32_t(0)); });
(void)({ const Value t294092 = get(p5_120136, NM(7), SITE(199290)); ({ const Value t294093[] = {Value((-W9_120128)), Value(H7_120129)}; invoke(t294092, NM(326), SITE(199291), t294093, uint32_t(2)); }); });
(void)({ const Value t294094 = get(p5_120136, NM(7), SITE(199292)); ({ const Value t294095[] = {Value(0.0), Value(H7_120129), Value(W9_120128), Value(r4_120130), Value(0.0), Value(M_PI), Value(0.0), Value(false)}; invoke(t294094, NM(324), SITE(199293), t294095, uint32_t(8)); }); });
(void)({ const Value t294096 = get(p5_120136, NM(7), SITE(199294)); ({ const Value t294097[] = {Value(W9_120128), Value(0.008)}; invoke(t294096, NM(276), SITE(199295), t294097, uint32_t(2)); }); });
(void)({ const Value t294098 = get(p5_120136, NM(7), SITE(199296)); ({ const Value t294099[] = {Value(0.0), Value(0.008), Value(W9_120128), Value(0.008), Value(0.0), Value(0.0), Value((-M_PI)), Value(true)}; invoke(t294098, NM(324), SITE(199297), t294099, uint32_t(8)); }); });
(void)({ const Value t294100 = get(p5_120136, NM(7), SITE(199298)); invoke(t294100, NM(277), SITE(199299), nullptr, uint32_t(0)); });
(void)({ const Value t294101 = g_120138; set(get(p5_120136, NM(7), SITE(199300)), NM(27), t294101, SITE(199301)); t294101; });
(void)({ const Value t294102 = get(p5_120136, NM(7), SITE(199302)); invoke(t294102, NM(204), SITE(199303), nullptr, uint32_t(0)); });
(void)({ const Value t294103 = p5_120136; ({ const Value t294104[] = {Value(1.0), Value(0.002)}; invoke(t294103, NM(190), SITE(199304), t294104, uint32_t(2)); }); });
for (Walk t294105(listed({Value(0.016), Value((H7_120129 - 0.02))})); t294105.next();) { Value y_120141 = t294105.now();
(void)({ const Value t294106 = p5_120136; ({ const Value t294107[] = {listed({listed({Value(((-W9_120128) + 0.002)), y_120141}), listed({Value(((-W9_120128) * 0.5)), Value((num(y_120141) - 0.008))}), listed({Value(0.0), Value((num(y_120141) - 0.011))}), listed({Value((W9_120128 * 0.5)), Value((num(y_120141) - 0.008))}), listed({Value((W9_120128 - 0.002)), y_120141})}), TX(4161), Value(0.0032)}; invoke(t294106, NM(117), SITE(199305), t294107, uint32_t(3)); }); });
}
(void)({ const Value t294108 = p5_120136; ({ const Value t294109[] = {listed({listed({Value((-0.062)), Value(0.03)}), listed({Value(0.06), Value(0.026)}), listed({Value(0.062), Value(0.092)}), listed({Value((-0.06)), Value(0.096)})}), TX(4307), G.INK19_6473, Value(0.0013)}; invoke(t294108, NM(124), SITE(199306), t294109, uint32_t(4)); }); });
(void)({ const Value t294110[] = {p5_120136, TX(4395), Value((-0.05)), Value(0.048), Value(0.0162), TX(17698), Value(0.0024)}; call(G.hand3_6468, undefined, t294110, uint32_t(7)); });
(void)({ const Value t294111 = get(p5_120136, NM(7), SITE(199307)); invoke(t294111, NM(119), SITE(199308), nullptr, uint32_t(0)); });
(void)({ const Value t294112 = get(p5_120136, NM(7), SITE(199309)); ({ const Value t294113[] = {Value(0.0), Value(H7_120129), Value(W9_120128), Value(r4_120130), Value(0.0), Value(M_PI), G.TAU85_6472, Value(false)}; invoke(t294112, NM(324), SITE(199310), t294113, uint32_t(8)); }); });
(void)({ const Value t294114 = TX(17786); set(get(p5_120136, NM(7), SITE(199311)), NM(289), t294114, SITE(199312)); t294114; });
(void)({ const double t294115 = 0.003; set(get(p5_120136, NM(7), SITE(199313)), NM(290), Value(t294115), SITE(199314)); t294115; });
(void)({ const Value t294116 = get(p5_120136, NM(7), SITE(199315)); invoke(t294116, NM(291), SITE(199316), nullptr, uint32_t(0)); });
if (less(tip2_120127, Value(0.5), 3)) {
{
(void)({ const Value t294117 = p5_120136; ({ const Value t294118[] = {Value(0.0), Value(H7_120129), Value(W9_120128), Value(r4_120130), TX(17787), G.INK19_6473, Value(0.002)}; invoke(t294117, NM(549), SITE(199317), t294118, uint32_t(7)); }); });
(void)({ const Value t294119 = p5_120136; ({ const Value t294120[] = {Value(0.0), Value(H7_120129), Value((W9_120128 * 0.99)), Value(0.0), Value(0.0), G.INK19_6473, Value(0.001)}; invoke(t294119, NM(275), SITE(199318), t294120, uint32_t(7)); }); });
}
}
return undefined;
}
// j 187156
double f22503(double i_120200, Value n3_120191, Value W9_120195) { Globals& G = *now_; 
return (((num(({ const Value t294296[] = {Value(i_120200), n3_120191, Value(7.0)}; call(G.hash_268, undefined, t294296, uint32_t(3)); })) - 0.5) * num(W9_120195)) * 0.12);
}
// long3 187406
Value w22536(const Call& c) { Globals& G = *now_; (void)c;     Value q2_120381 = c[0]; 
return lengthOf(({ Value t294656 = G.ART2_708; element(t294656, get(q2_120381, NM(495), SITE(199661))); }), SITE(199662));
}
// boy 187473
Value w22551(const Call& c) { Globals& G = *now_; (void)c;     Value p_120466 = c[0]; Value a2_120467 = c[1]; Value t_120468 = c[2]; Value gone2_120469 = c[3]; 
for (Walk t294776(listed({Value((num(a2_120467) - 0.42)), add(a2_120467, Value(0.42))})); t294776.next();) { Value x_120470 = t294776.now();
{
(void)({ const Value t294777 = p_120466; ({ const Value t294778[] = {x_120470, Value(0.3), Value(0.27), Value(0.0), TX(2710), Value(0.035)}; invoke(t294777, NM(171), SITE(199704), t294778, uint32_t(6)); }); });
(void)({ const Value t294779 = p_120466; ({ const Value t294780[] = {x_120470, Value(0.3), Value(0.03), TX(4470), Value(0.0)}; invoke(t294779, NM(171), SITE(199705), t294780, uint32_t(5)); }); });
}
}
(void)({ const Value t294781 = p_120466; ({ const Value t294782[] = {listed({listed({Value((num(a2_120467) - 0.42)), Value(0.3)}), listed({Value((num(a2_120467) - 0.1)), Value(0.3)}), listed({Value((num(a2_120467) - 0.2)), Value(0.68)}), listed({Value((num(a2_120467) - 0.42)), Value(0.3)})}), TX(17830), Value(0.035)}; invoke(t294781, NM(570), SITE(199706), t294782, uint32_t(3)); }); });
(void)({ const Value t294783 = p_120466; ({ const Value t294784[] = {listed({listed({Value((num(a2_120467) - 0.1)), Value(0.3)}), listed({add(a2_120467, Value(0.3)), Value(0.66)}), listed({Value((num(a2_120467) - 0.19)), Value(0.64)})}), TX(17830), Value(0.035)}; invoke(t294783, NM(570), SITE(199707), t294784, uint32_t(3)); }); });
(void)({ const Value t294785 = p_120466; ({ const Value t294786[] = {listed({listed({add(a2_120467, Value(0.42)), Value(0.3)}), listed({add(a2_120467, Value(0.3)), Value(0.78)}), listed({add(a2_120467, Value(0.36)), Value(0.86)})}), TX(17830), Value(0.03)}; invoke(t294785, NM(570), SITE(199708), t294786, uint32_t(3)); }); });
(void)({ const Value t294787 = p_120466; ({ const Value t294788[] = {Value((num(a2_120467) - 0.3)), Value(0.7), Value(0.2), Value(0.05), TX(4785), G.INK21_6520, Value(0.02)}; invoke(t294787, NM(61), SITE(199709), t294788, uint32_t(7)); }); });
(void)({ const Value t294789[] = {p_120466, Value((num(a2_120467) - 0.2)), TX(3636), made(SHAPE(3073), {t_120468, Value(0.8), Value(1.0), Value(0.0), TX(17103), Value((-1.0)), (truthy(gone2_120469) ? TX(1236) : TX(1320)), (truthy(gone2_120469) ? ({ 0.0; undefined; }) : made(SHAPE(1731), {Value(0.47), Value((-0.1)), listed({Value(0.1), Value((-0.4))}), listed({Value(0.1), Value((-0.4))}), listed({listed({Value(0.12), Value((-0.3))}), listed({Value(0.05), Value((-0.3))})})}))}), Value(0.32)}; call(G.man2_6530, undefined, t294789, uint32_t(5)); });
return undefined;
}
// live 187621
Value w22568(const Call& c) { Globals& G = *now_; (void)c;   const double T6_120548 = num(c.fn->held_()[0]); const double C7_120550 = num(c.fn->held_()[1]); const Value q2_120546 = c.fn->held_()[2]; const bool big4_120547 = truthy(c.fn->held_()[3]); const double V5_120549 = num(c.fn->held_()[4]);  Value p_120557 = c[0]; Value t_120558 = c[1]; 
for (Walk t295027(listed({listed({Value(1.6), Value(1.0), Value(10.0), Value(0.36)}), listed({Value(5.9), Value((-1.0)), Value(9.0), Value(0.4)})})); t295027.next();) { const Value t295028 = listOf(t295027.now()); Value a2_120560 = element(t295028, 0.0); Value b_120561 = element(t295028, 1.0); Value i_120562 = element(t295028, 2.0); Value y_120563 = element(t295028, 3.0);
{
double u_120564 = ((num(t_120558) - num(a2_120560)) / 1.5);
if (((u_120564 > 0.0) && (u_120564 < 1.0))) {
(void)({ const Value t295029 = p_120557; ({ const Value t295030[] = {i_120562, (less(b_120561, Value(0.0), 1) ? ({ const Value t295031[] = {Value((-3.0)), Value(14.0), Value(u_120564)}; call(G.mix37_6522, undefined, t295031, uint32_t(3)); }) : ({ const Value t295032[] = {Value(14.0), Value((-3.0)), Value(u_120564)}; call(G.mix37_6522, undefined, t295032, uint32_t(3)); })), y_120563, Value(0.9), made(SHAPE(3075), {Value(1.0), b_120561, Value(1.0), Value((num(t_120558) * 40.0)), Value(1.0)})}; invoke(t295029, NM(1137), SITE(199807), t295030, uint32_t(5)); }); });
}
}
}
(void)({ const Value t295033 = p_120557; ({ const Value t295034[] = {Value(T6_120548), Value(2.4), Value(0.5), Value(0.07)}; invoke(t295033, NM(239), SITE(199808), t295034, uint32_t(4)); }); });
double lean6_120559 = 0.03;
(void)({ const Value t295035 = p_120557; ({ const Value t295036[] = {Value((T6_120548 + 0.3)), Value(0.3), Value(function(w22569, "", 1, {Value(C7_120550), q2_120546}, 2)), Value((-lean6_120559))}; invoke(t295035, NM(664), SITE(199809), t295036, uint32_t(4)); }); });
(void)({ const Value t295037 = p_120557; ({ const Value t295038[] = {Value((T6_120548 + 0.1)), Value(0.0), Value(function(w22570, "", 1, {}, 2))}; invoke(t295037, NM(664), SITE(199810), t295038, uint32_t(3)); }); });
if (big4_120547) {
(void)({ const Value t295039[] = {p_120557, get(q2_120546, NM(2960), SITE(199811)), Value((V5_120549 + (num(({ const Value t295040[] = {get(q2_120546, NM(2960), SITE(199812))}; call(G.long3_6532, undefined, t295040, uint32_t(1)); })) / 2.0))), Value(1.0)}; call(G.auto_6534, undefined, t295039, uint32_t(4)); });
} else {
{
(void)({ const Value t295041 = p_120557; ({ const Value t295042[] = {Value((V5_120549 + 2.4)), Value(2.6), Value(0.5), Value(0.07)}; invoke(t295041, NM(239), SITE(199813), t295042, uint32_t(4)); }); });
(void)({ const Value t295043 = p_120557; ({ const Value t295044[] = {glue({TX(89), Value(V5_120549), TX(17882), Value((V5_120549 + 5.0)), TX(17883), Value((V5_120549 + 0.12)), TX(393), Value(V5_120549), TX(17884), Value(V5_120549), TX(17885)}), ({ const Value t295045 = p_120557; ({ const Value t295046[] = {Value(0.0), Value(0.4), Value(0.0), Value(2.2), listed({Value(0.0), TX(17886)}), listed({Value(0.6), TX(17140)}), listed({Value(1.0), TX(17846)})}; invoke(t295045, NM(127), SITE(199814), t295046, uint32_t(7)); }); })}; invoke(t295043, NM(550), SITE(199815), t295044, uint32_t(2)); }); });
(void)({ const Value t295047 = p_120557; ({ const Value t295048[] = {Value(V5_120549), Value(0.34), Value(5.0), Value(0.14), TX(5932)}; invoke(t295047, NM(61), SITE(199816), t295048, uint32_t(5)); }); });
(void)({ const Value t295049 = p_120557; ({ const Value t295050[] = {Value((V5_120549 + 0.3)), Value(1.35), Value(1.1), Value(0.5), TX(17887), G.INK21_6520, Value(0.04)}; invoke(t295049, NM(61), SITE(199817), t295050, uint32_t(7)); }); });
(void)({ const Value t295051 = p_120557; ({ const Value t295052[] = {listed({listed({Value((V5_120549 + 1.7)), Value(0.5)}), listed({Value((V5_120549 + 1.7)), Value(2.1)})}), TX(4420), Value(0.015)}; invoke(t295051, NM(117), SITE(199818), t295052, uint32_t(3)); }); });
(void)({ const Value t295053 = p_120557; ({ const Value t295054[] = {Value((V5_120549 - 0.02)), Value(0.72), Value(0.1), Value(0.42), TX(4132)}; invoke(t295053, NM(61), SITE(199819), t295054, uint32_t(5)); }); });
(void)({ const Value t295055 = p_120557; ({ const Value t295056[] = {Value((V5_120549 - 0.02)), Value(1.14), Value(0.1), Value(0.14), TX(6923)}; invoke(t295055, NM(61), SITE(199820), t295056, uint32_t(5)); }); });
(void)({ const Value t295057 = p_120557; ({ const Value t295058[] = {Value((V5_120549 + 1.25)), Value(0.33), Value(0.33), TX(5519)}; invoke(t295057, NM(171), SITE(199821), t295058, uint32_t(4)); }); });
(void)({ const Value t295059 = p_120557; ({ const Value t295060[] = {Value((V5_120549 + 1.25)), Value(0.33), Value(0.18), TX(1900)}; invoke(t295059, NM(171), SITE(199822), t295060, uint32_t(4)); }); });
}
}
(void)({ const Value t295061[] = {p_120557, Value((big4_120547 ? 2.75 : 6.35)), get(q2_120546, NM(80), SITE(199823)), ({ Obj* t295062 = object(5); t295062->put(NM(174), t_120558); t295062->put(NM(361), ((less(t_120558, Value(4.1), 1) && less(t_120558, Value(6.2), 0)) ? TX(1155) : TX(1183))); t295062->put(NM(84), TX(498)); t295062->put(NM(370), Value((-1.0))); copyInto(t295062, ((less(t_120558, Value(4.1), 1) && less(t_120558, Value(6.2), 0)) ? made(SHAPE(3076), {TX(1183), made(SHAPE(3077), {Value(({ double t295065 = (0.3 * num(({ const Value t295063[] = {t_120558, Value(4.1), Value(4.6)}; call(G.st5_6477, undefined, t295063, uint32_t(3)); }))); (t295065 * (1.0 - num(({ const Value t295064[] = {t_120558, Value(5.7), Value(6.2)}; call(G.st5_6477, undefined, t295064, uint32_t(3)); })))); })), Value(({ double t295068 = (0.12 * num(({ const Value t295066[] = {t_120558, Value(4.1), Value(4.6)}; call(G.st5_6477, undefined, t295066, uint32_t(3)); }))); (t295068 * (1.0 - num(({ const Value t295067[] = {t_120558, Value(5.7), Value(6.2)}; call(G.st5_6477, undefined, t295067, uint32_t(3)); })))); }))})}) : Value(0.0))); Value{t295062}; })}; call(G.man2_6530, undefined, t295061, uint32_t(4)); });
(void)({ const Value t295069[] = {p_120557, t_120558, Value(11.0), Value(26.0)}; call(G.splash_6536, undefined, t295069, uint32_t(4)); });
(void)({ const Value t295070[] = {p_120557, t_120558, Value(11.0), Value(2.8), Value(90.0), get(q2_120546, NM(492), SITE(199824))}; call(G.rain_6535, undefined, t295070, uint32_t(6)); });
return undefined;
}
// draw 188769
Value w22760(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(481), SITE(200438)))) {
(void)({ const Value t296461 = self; invoke(t296461, NM(4437), SITE(200439), nullptr, uint32_t(0)); });
}
Value E2_121053 = get(self, NM(704), SITE(200440)); Value x_121054 = get(self, NM(7), SITE(200441)); Value t_121055 = ({ const Value t296462 = self; invoke(t296462, NM(219), SITE(200442), nullptr, uint32_t(0)); }); Value p_121056 = ({ const Value t296463[] = {x_121054, get(self, NM(1416), SITE(200443))}; construct(G.Pen8_6518, t296463, uint32_t(2)); }); Value at19_121057 = Value(function(w22761, "at19", 1, {p_121056, self}, 2));
(void)({ const Value t296464 = x_121054; ({ const Value t296465[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t296464, NM(118), SITE(200444), t296465, uint32_t(6)); }); });
(void)({ const Value t296466 = x_121054; ({ const Value t296467[] = {get(self, NM(481), SITE(200445)), Value(0.0), Value(0.0)}; invoke(t296466, NM(47), SITE(200446), t296467, uint32_t(3)); }); });
(void)({ const Value t296468[] = {Value(function(w22762, "", 1, {E2_121053, t_121055}, 2))}; call(at19_121057, undefined, t296468, uint32_t(1)); });
if (truthy(lengthOf(get(get(self, NM(876), SITE(200447)), NM(1512), SITE(200448)), SITE(200449)))) {
(void)({ const Value t296469[] = {Value(function(w22763, "", 1, {self}, 2))}; call(at19_121057, undefined, t296469, uint32_t(1)); });
}
if (truthy(get(E2_121053, NM(951), SITE(200450)))) {
(void)({ const Value t296470 = self; ({ const Value t296471[] = {get(self, NM(189), SITE(200451)), ({ const Value t296472 = E2_121053; ({ const Value t296473[] = {t_121055}; invoke(t296472, NM(951), SITE(200452), t296473, uint32_t(1)); }); })}; invoke(t296470, NM(133), SITE(200453), t296471, uint32_t(2)); }); });
}
(void)({ const Value t296474 = TX(2067); set(x_121054, NM(517), t296474, SITE(200454)); t296474; });
(void)({ const Value t296475 = x_121054; ({ const Value t296476[] = {get(self, NM(189), SITE(200455)), Value(0.0), Value(0.0)}; invoke(t296475, NM(47), SITE(200456), t296476, uint32_t(3)); }); });
(void)({ const Value t296477 = TX(524); set(x_121054, NM(517), t296477, SITE(200457)); t296477; });
if (truthy(get(E2_121053, NM(159), SITE(200458)))) {
(void)({ const Value t296478[] = {Value(function(w22764, "", 1, {E2_121053, t_121055}, 2))}; call(at19_121057, undefined, t296478, uint32_t(1)); });
}
return undefined;
}
// function 189297
Value w22813(const Call& c) { Globals& G = *now_; (void)c;     Value p2_121300 = c[0]; 
return ({ const Value t296945[] = {p2_121300}; call(G.pegboard_2440, undefined, t296945, uint32_t(1)); });
}
// SHED 189305
Value w22816(const Call& c) { (void)c;     Value wet7_121303 = c[0]; 
return made(SHAPE(3121), {listed({Value(3.3), Value(2.46), Value(0.26), Value(2.0)}), Value(6.1), Value(0.5), (truthy(wet7_121303) ? listed({Value(142.0), Value(140.0), Value(146.0)}) : listed({Value(176.0), Value(166.0), Value(152.0)})), listed({listed({Value(3.3), Value(1.7), Value(2.9), Value(2.1), listed({Value(255.0), Value(228.0), Value(176.0)}), Value(0.55)}), listed({Value(0.95), Value(1.1), Value(1.2), Value(1.4), (truthy(wet7_121303) ? listed({Value(160.0), Value(180.0), Value(200.0)}) : listed({Value(255.0), Value(236.0), Value(190.0)})), Value(0.3)})}), (truthy(wet7_121303) ? listed({listed({Value(0.0), TX(12054), Value((-12.0)), Value(0.2), Value(0.6)}), listed({Value(5.0), TX(1965), Value((-18.0)), Value(0.2), Value(0.9)})}) : listed({listed({Value(0.8), TX(4708), Value((-10.0)), Value(0.6)}), listed({Value(3.0), TX(18168), Value((-18.0)), Value(0.1), Value(0.8)})})), Value(function(w22817, "back", 3, {wet7_121303}, 2)), Value(function(w22818, "live", 3, {wet7_121303}, 2)), Value(function(w22820, "over", 1, {}, 2))});
}
// function 189668
Value w22878(const Call& c) { Globals& G = *now_; (void)c;     Value p_121455 = c[0]; Value t_121456 = c[1]; 
double u_121457 = (Jmod(num(t_121456), 9.0) / 1.1);
if ((u_121457 < 1.0)) {
(void)({ const Value t297458[] = {p_121455, made(SHAPE(1199), {Value(6.0), Value(2.0)}), ({ const Value t297459[] = {Value((-3.0)), Value(9.0), Value(u_121457)}; call(G.mix38_6577, undefined, t297459, uint32_t(3)); }), Value(1.0), made(SHAPE(1201), {Value((num(t_121456) * 40.0)), Value(1.0)}), Value(0.5)}; call(G.auto_6534, undefined, t297458, uint32_t(6)); });
}
return undefined;
}
// doorstep 190512
Value w23027(const Call& c) { Globals& G = *now_; (void)c;     Value q2_121847 = c[0]; 
return ({ const Value t298555[] = {Value(1.0), Value(0.0), Value(function(w23028, "", 3, {}, 2)), made(SHAPE(3176), {listed({Value(236.0), Value(228.0), Value(208.0)}), listed({listed({Value(0.8), Value(0.5), Value(0.6), Value(0.5), listed({Value(255.0), Value(244.0), Value(210.0)}), Value(0.3)})}), listed({listed({Value(0.5), TX(18446), Value((-14.0)), Value(0.3), Value(0.6)})}), Value(function(w23029, "live", 3, {}, 2))})}; call(G.FLAT3_6618, undefined, t298555, uint32_t(4)); });
}
// waltnear 190813
Value w23089(const Call& c) { Globals& G = *now_; (void)c;     Value q2_122049 = c[0]; 
return ({ const Value t299071[] = {Value(1.8), Value(0.0), Value(function(w23090, "", 3, {}, 2)), made(SHAPE(3187), {listed({Value(118.0), Value(112.0), Value(122.0)}), listed({listed({Value(0.8), Value(0.8), Value(0.9), Value(0.8), listed({Value(255.0), Value(222.0), Value(160.0)}), Value(0.75)}), listed({Value(1.0), Value(0.2), Value(0.8), Value(0.4), listed({Value(255.0), Value(236.0), Value(196.0)}), Value(0.35)})}), listed({listed({Value(1.0), TX(4709), Value((-14.0)), Value(0.8)}), listed({Value(3.0), TX(4246), Value((-20.0)), Value(0.5)})}), Value(function(w23091, "live", 3, {}, 2)), Value(function(w23096, "over", 3, {}, 2))})}; call(G.FLAT3_6618, undefined, t299071, uint32_t(4)); });
}
// function 191719
Value w23264(const Call& c) { (void)c;   const Value f3_122555 = c.fn->held_()[0];  Value p_122557 = c[0]; Value k_122558 = c[1]; 
return made(SHAPE(3225), {get(p_122557, NM(495), SITE(202789)), element(get(f3_122555, NM(984), SITE(202790)), k_122558), ({ const Value t300518 = get(p_122557, NM(80), SITE(202791)); truthy(t300518) ? t300518 : TX(2); })});
}
// function 192170
Value w23346(const Call& c) { Globals& G = *now_; (void)c;   const Value W9_122877 = c.fn->held_()[0]; const Value t_122881 = c.fn->held_()[1]; const Value p_122880 = c.fn->held_()[2];  Value v_122884 = c[0]; Value k_122885 = c[1]; 
if (truthy(v_122884)) {
{
Value a2_122886 = ({ const Value t301186[] = {Value((num(W9_122877) * (0.3 + (num(k_122885) * 0.36)))), Value(({ double t301187 = (num(W9_122877) * 1.5); (t301187 + (num(k_122885) * 3.0)); })), ({ const Value t301188[] = {t_122881, Value((0.4 + (num(k_122885) * 0.5))), Value((6.5 - num(k_122885)))}; call(G.st5_6477, undefined, t301188, uint32_t(3)); })}; call(G.mix39_6660, undefined, t301186, uint32_t(3)); });
if (less(a2_122886, add(W9_122877, Value(3.0)), 0)) {
(void)({ const Value t301189 = p_122880; ({ const Value t301190[] = {a2_122886, Value(0.3), Value(function(w23347, "", 1, {v_122884, a2_122886}, 2)), Value(0.0), Value(0.84)}; invoke(t301189, NM(664), SITE(203130), t301190, uint32_t(5)); }); });
}
}
}
return undefined;
}
// function 192508
Value w23411(const Call& c) { Globals& G = *now_; (void)c;     const Value t301560 = listOf(c[0]); Value n3_123032 = element(t301560, 0.0); Value v_123033 = element(t301560, 1.0); 
return glue({TX(18876), ({ const Value t301561[] = {v_123033}; call(G.low8_6727, undefined, t301561, uint32_t(1)); }), TX(5097), n3_123032, TX(18877), Value(Jmax(3.0, Jround(num(v_123033)))), TX(18878)});
}
// function 193050
Value w23527(const Call& c) { Globals& G = *now_; (void)c;     Value l_123260 = c[0]; 
return glue({TX(17600), ({ const Value t302628 = ({ const Value t302627[] = {l_123260}; call(G.h3_6722, undefined, t302627, uint32_t(1)); }); ({ const Value t302629[] = {regex(TX(18993), "g"), TX(18994)}; invoke(t302628, NM(1654), SITE(204516), t302629, uint32_t(2)); }); }), TX(66)});
}
// function 193064
Value w23535(const Call& c) { (void)c;     Value c2_123277 = c[0]; 
return Value((equal(({ Value t302684; t302684 = ({ const Value t302685 = get(c2_123277, NM(1131), SITE(204561)); if (t302685.none()) goto L302683; element(t302685, 0.0); }); L302683: t302684; }), TX(2784)) && !truthy(get(c2_123277, NM(442), SITE(204562)))));
}
// track2 193426
Value w23646(const Call& c) { Globals& G = *now_; (void)c;     Value i_123507 = c[0]; 
Value c2_123508 = element(G.cars5_6741, i_123507); Value d_123509 = ({ Value t303407 = get(c2_123508, NM(1450), SITE(205262)); element(t303407, get(G.S43_6763, NM(1450), SITE(205263))); });
Value finish2_123510 = ({ const Value t303413 = ({ Value t303409; t303409 = ({ const Value t303411 = ({ const Value t303410 = get(G.S43_6763, NM(680), SITE(205264)); if (t303410.none()) goto L303408; get(t303410, NM(617), SITE(205265)); }); if (t303411.none()) goto L303408; get(t303411, NM(1852), SITE(205266)); }); L303408: t303409; }); !t303413.none() ? t303413 : get(({ Value t303412 = G.DIST2_24; element(t303412, get(G.S43_6763, NM(1450), SITE(205267))); }), NM(302), SITE(205268)); });
return made(SHAPE(3271), {finish2_123510, Value((num(({ double t303433 = ({ double t303431 = ({ Value t303428 = ({ const Value t303414 = global(NM(14), SITE(205269)); ({ Arr* t303415 = array(2); t303415->push(get(d_123509, NM(2023), SITE(205270))); spread(t303415, (truthy(({ const Value t303422 = ({ Value t303419; t303419 = ({ const Value t303421 = ({ const Value t303420 = get(G.S43_6763, NM(680), SITE(205279)); if (t303420.none()) goto L303418; get(t303420, NM(617), SITE(205280)); }); if (t303421.none()) goto L303418; get(t303421, NM(2196), SITE(205281)); }); L303418: t303419; }); !truthy(t303422) ? t303422 : get(get(G.S43_6763, NM(680), SITE(205282)), NM(1137), SITE(205283)); })) ? ({ const Value t303416 = listed({get(get(get(G.S43_6763, NM(680), SITE(205271)), NM(1137), SITE(205272)), NM(495), SITE(205273)), get(get(get(get(G.S43_6763, NM(680), SITE(205274)), NM(617), SITE(205275)), NM(2196), SITE(205276)), NM(495), SITE(205277))}); ({ const Value t303417[] = {Value(function(w23647, "", 1, {}, 2))}; invoke(t303416, NM(16), SITE(205278), t303417, uint32_t(1)); }); }) : Value(array()))); const Value t303415r = invoke(t303414, NM(130), SITE(205284), t303415->a, uint32_t(t303415->n)); keep(t303415); t303415r; }); }); (num(t303428) * num(({ const Value t303427 = ({ const bool t303426 = equal(get(G.S43_6763, NM(1221), SITE(205285)), TX(52)); !t303426 ? Value(t303426) : ({ Value t303424; t303424 = get(({ const Value t303425 = G.place8_6766; if (t303425.none()) goto L303423; get(t303425, NM(640), SITE(205286)); }), NM(673), SITE(205287)); L303423: t303424; }); }); truthy(t303427) ? t303427 : Value(1.0); }))); }); (t303431 * num(({ const Value t303430 = ({ const bool t303429 = equal(get(G.S43_6763, NM(1221), SITE(205288)), TX(52)); !t303429 ? Value(t303429) : get(G.S43_6763, NM(673), SITE(205289)); }); truthy(t303430) ? t303430 : Value(1.0); }))); }); add(Value(t303433), get(({ Value t303432 = G.DIST2_24; element(t303432, get(G.S43_6763, NM(1450), SITE(205290))); }), NM(302), SITE(205291))); })) - num(finish2_123510))), get(d_123509, NM(2021), SITE(205292)), get(d_123509, NM(2022), SITE(205293)), get(d_123509, NM(1431), SITE(205294)), get(c2_123508, NM(2617), SITE(205295)), get(c2_123508, NM(4480), SITE(205296)), get(c2_123508, NM(2626), SITE(205297))});
}
// ask 193563
static Sleeper g23661(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;   
if (truthy(({ const Value t303494 = get(global(NM(5), SITE(205375)), NM(1158), SITE(205376)); truthy(t303494) ? t303494 : get(self, NM(2967), SITE(205377)); }))) {
co_return undefined;
}
{ bool t303497 = false; Value t303496; try {
Value r4_123527 = (co_await Wait{({ const Value t303498[] = {TX(6812), made(SHAPE(3273), {TX(6823)})}; call(global(NM(1321), SITE(205378)), undefined, t303498, uint32_t(2)); })});
if (!truthy(get(r4_123527, NM(1328), SITE(205379)))) {
co_return undefined;
}
const Value t303500 = (co_await Wait{({ const Value t303499 = r4_123527; invoke(t303499, NM(1329), SITE(205380), nullptr, uint32_t(0)); })}); needObject(t303500); Value v_123528 = get(t303500, NM(296), SITE(205381));
if (!truthy(v_123528)) {
co_return undefined;
}
if (equal(get(self, NM(296), SITE(205382)), null)) {
(void)({ const Value t303501 = v_123528; set(self, NM(296), t303501, SITE(205383)); t303501; });
} else {
if (!equal(v_123528, get(self, NM(296), SITE(205384)))) {
(void)({ const bool t303502 = true; set(self, NM(2967), Value(t303502), SITE(205385)); t303502; });
}
}
}
 catch (Thrown& t303495) { t303497 = true; t303496 = t303495.v; } if (t303497) { 
} }
co_return undefined;
}
Value w23661(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g23661(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// nosOn 194227
Value w23708(const Call& c) { Globals& G = *now_; (void)c;      
return Value(((less(get(get(get(G.S43_6763, NM(1137), SITE(205798)), NM(2346), SITE(205799)), NM(2289), SITE(205800)), Value(0.0), 1) && !truthy(call(G.off2_6915, undefined, nullptr, uint32_t(0)))) && !(equal(get(G.S43_6763, NM(1221), SITE(205801)), TX(52)) && equal(call(G.phase_6942, undefined, nullptr, uint32_t(0)), Value(0.0)))));
}
// owe 194287
Value w23718(const Call& c) { Globals& G = *now_; (void)c;     Value b_123620 = c[0]; 
(void)(G.owed_6840 = b_123620);
(void)({ const Value t304017[] = {Value(function(w23719, "", 0, {}, 2)), Value(80.0)}; call(global(NM(223), SITE(205842)), undefined, t304017, uint32_t(2)); });
return undefined;
}
// function 195362
Value w23911(const Call& c) { Globals& G = *now_; (void)c;     const Value t305034 = listOf(c[0]); Value k_123852 = element(t305034, 0.0); Value n3_123853 = element(t305034, 1.0); 
return glue({TX(19388), (equal(G.openK_6992, k_123852) ? TX(2978) : TX(2)), TX(19389), k_123852, TX(2981), n3_123853, TX(2953), f23909(k_123852), TX(19347), n3_123853, TX(19390), f23909(k_123852), TX(19010)});
}
// function 195468
Value w23971(const Call& c) { Globals& G = *now_; (void)c;     Value e_123941 = c[0]; 
(void)(G.tagged_7046 = null);
Value b_123942 = ({ Value t305426; t305426 = ({ const Value t305427 = get(e_123941, NM(3870), SITE(207136)); const Value t305428 = get(t305427, NM(2603), SITE(207137)); if (t305428.none()) goto L305425; ({ const Value t305429[] = {TX(19233)}; call(t305428, t305427, t305429, uint32_t(1)); }); }); L305425: t305426; });
(void)call(G.untag_7048, undefined, nullptr, uint32_t(0));
if (truthy(({ const Value t305430 = b_123942; !truthy(t305430) ? t305430 : Value(!G.passing_6834); }))) {
(void)(G.tagT_7045 = ({ const Value t305431[] = {Value(function(w23972, "", 0, {b_123942, e_123941}, 2)), Value(380.0)}; call(global(NM(223), SITE(207138)), undefined, t305431, uint32_t(2)); }));
}
return undefined;
}
// spec 196096
Value w24053(const Call& c) { Globals& G = *now_; (void)c;      
return get(G.S43_6763, NM(1137), SITE(207611));
}
// first3 196632
Value w24152(const Call& c) { Globals& G = *now_; (void)c;      
Value l_124135 = ({ const Value t306431 = call(G.things20_7123, undefined, nullptr, uint32_t(0)); ({ const Value t306432[] = {Value(function(w24153, "", 1, {}, 2))}; invoke(t306431, NM(70), SITE(207989), t306432, uint32_t(1)); }); }); Value a2_124136 = ({ const Value t306433 = l_124135; ({ const Value t306434[] = {Value(function(w24154, "", 1, {}, 2))}; invoke(t306433, NM(70), SITE(207990), t306434, uint32_t(1)); }); });
return ({ const Value t306459 = ({ const Value t306458 = ({ const Value t306455 = ({ const Value t306454 = ({ const Value t306451 = ({ const Value t306448 = ({ const Value t306445 = ({ const Value t306442 = ({ const Value t306436 = ({ const Value t306435 = G.sheet9_6987; !truthy(t306435) ? t306435 : Value(!equal(G.sheet9_6987, TX(3248))); }); !truthy(t306436) ? t306436 : Value(!equal(G.sheet9_6987, TX(3026))); }); !truthy(t306442) ? t306442 : ({ const Value t306441 = ({ const Value t306437 = l_124135; ({ const Value t306438[] = {Value(function(w24155, "", 1, {}, 2))}; invoke(t306437, NM(208), SITE(207991), t306438, uint32_t(1)); }); }); truthy(t306441) ? t306441 : ({ const Value t306439 = a2_124136; ({ const Value t306440[] = {Value(function(w24156, "", 1, {}, 2))}; invoke(t306439, NM(208), SITE(207992), t306440, uint32_t(1)); }); }); }); }); truthy(t306445) ? t306445 : ({ const Value t306443 = a2_124136; ({ const Value t306444[] = {Value(function(w24157, "", 1, {}, 2))}; invoke(t306443, NM(208), SITE(207993), t306444, uint32_t(1)); }); }); }); truthy(t306448) ? t306448 : ({ const Value t306446 = a2_124136; ({ const Value t306447[] = {Value(function(w24158, "", 1, {}, 2))}; invoke(t306446, NM(208), SITE(207994), t306447, uint32_t(1)); }); }); }); truthy(t306451) ? t306451 : ({ const Value t306449 = a2_124136; ({ const Value t306450[] = {Value(function(w24159, "", 1, {}, 2))}; invoke(t306449, NM(208), SITE(207995), t306450, uint32_t(1)); }); }); }); truthy(t306454) ? t306454 : ({ const Value t306452 = a2_124136; ({ const Value t306453[] = {Value(function(w24160, "", 1, {}, 2))}; invoke(t306452, NM(208), SITE(207996), t306453, uint32_t(1)); }); }); }); truthy(t306455) ? t306455 : element(a2_124136, 0.0); }); truthy(t306458) ? t306458 : ({ const Value t306456 = l_124135; ({ const Value t306457[] = {Value(function(w24161, "", 1, {}, 2))}; invoke(t306456, NM(208), SITE(207997), t306457, uint32_t(1)); }); }); }); truthy(t306459) ? t306459 : element(l_124135, 0.0); });
}
// on 196673
Value w24173(const Call& c) { Globals& G = *now_; (void)c;      
return get(G.pad2_7152, NM(220), SITE(208050));
}
void endOf63() {}
extern const Place PLACES63[] = {{(const void*)w111, "traffic.js:152 rear"},
{(const void*)f168, "carforms.js:389 cast"},
{(const void*)w310, "carart.js:1520 function"},
{(const void*)f336, "carart.js:1588 turned3"},
{(const void*)f341, "carart.js:1596 grad"},
{(const void*)f346, "carart.js:1605 lorry"},
{(const void*)f350, "carart.js:1609 metal_"},
{(const void*)w361, "carart.js:1650 function"},
{(const void*)w464, "mould.js:35 function"},
{(const void*)w513, "germanykit.js:64 function"},
{(const void*)f780, "road.js:52 owns"},
{(const void*)f865, "roadcars.js:107 dot4"},
{(const void*)w981, "figure.js:207 bowl"},
{(const void*)w1001, "figure.js:211 paper"},
{(const void*)w1023, "figure.js:212 jack"},
{(const void*)w1111, "fauna.js:294 function"},
{(const void*)w1116, "wildkin.js:17 ring"},
{(const void*)w1187, "stationroom.js:81 function"},
{(const void*)w1214, "stationkinds.js:142 function"},
{(const void*)f1223, "roadstop.js:16 near15"}, {(const void*)w1223, "roadstop.js:16 near15"},
{(const void*)w1308, "restplace.js:66 function"},
{(const void*)g1341, "stationlocal.js:59 function"}, {(const void*)w1341, "stationlocal.js:59 function"},
{(const void*)w1447, "stationlocal.js:125 function"},
{(const void*)w1602, "stationwild.js:47 function"},
{(const void*)g1605, "stationwild.js:49 function"}, {(const void*)w1605, "stationwild.js:49 function"},
{(const void*)g1729, "stationrest.js:66 function"}, {(const void*)w1729, "stationrest.js:66 function"},
{(const void*)w1740, "stationrest.js:71 function"},
{(const void*)g1803, "stationplays.js:25 poo"}, {(const void*)w1803, "stationplays.js:25 poo"},
{(const void*)f1923, "roadsky.js:54 col"}, {(const void*)w1923, "roadsky.js:54 col"},
{(const void*)f1924, "roadsky.js:54 X"},
{(const void*)w2043, "shopwrecks.js:31 function"},
{(const void*)w2049, "shopwrecks.js:42 function"},
{(const void*)f2348, "roadview.js:478 at19"},
{(const void*)f2453, "roadview.js:657 dim22"},
{(const void*)w2480, "roadview.js:736 function"},
{(const void*)f2515, "roadview.js:789 lum2"},
{(const void*)f2548, "roadview.js:869 curb2"},
{(const void*)f2578, "roadview.js:202 onGround"}, {(const void*)w2578, "roadview.js:202 onGround"},
{(const void*)w2865, "nevadaland.js:118 function"},
{(const void*)f2947, "nevadacity.js:154 r4"}, {(const void*)w2947, "nevadacity.js:154 r4"},
{(const void*)w2958, "nevadacity.js:160 function"},
{(const void*)w2962, "nevadacity.js:161 function"},
{(const void*)w3010, "africaview.js:97 function"},
{(const void*)f3095, "asiaview.js:134 terraces"},
{(const void*)f3130, "asiaview.js:197 ok2"},
{(const void*)f3146, "asiaview.js:435 fronts7"}, {(const void*)w3146, "asiaview.js:435 fronts7"},
{(const void*)f3228, "africaplaces.js:75 hut6"}, {(const void*)w3228, "africaplaces.js:75 hut6"},
{(const void*)f3281, "floridaview.js:114 groves3"},
{(const void*)w3341, "floridaplaces.js:98 function"},
{(const void*)w3345, "floridaplaces.js:107 function"},
{(const void*)f3685, "moonrest.js:19 frame5"},
{(const void*)f3705, "dreamview.js:42 r4"},
{(const void*)w3752, "japankit.js:130 function"},
{(const void*)f3868, "japantokyo.js:174 top3"},
{(const void*)w3907, "japantokyo.js:233 function"},
{(const void*)f3919, "japantowns.js:19 pagoda"},
{(const void*)f4036, "coarse.js:36 mantled"},
{(const void*)f4100, "bridges.js:49 strip6"},
{(const void*)w4120, "earth.js:47 function"},
{(const void*)w4126, "earth.js:65 function"},
{(const void*)w4155, "earth.js:83 function"},
{(const void*)f4177, "earth.js:98 shore5"},
{(const void*)f4262, "sown.js:11 r4"},
{(const void*)w4405, "borewall.js:36 function"},
{(const void*)f4427, "fans.js:31 h4"},
{(const void*)w4483, "sites.js:342 function"},
{(const void*)w4619, "form3.js:113 function"},
{(const void*)w4679, "form3.js:137 function"},
{(const void*)f4737, "houses.js:26 afar"},
{(const void*)f4931, "lines.js:26 s2"},
{(const void*)w4996, "wetland.js:27 function"},
{(const void*)w5135, "solid.js:72 face7"},
{(const void*)w5198, "solid.js:105 function"},
{(const void*)w5199, "solid.js:106 function"},
{(const void*)w5366, "crash.js:128 sheet7"},
{(const void*)f5429, "rival.js:29 speed"},
{(const void*)w5479, "board.js:47 big3"},
{(const void*)w5567, "builder.js:90 function"},
{(const void*)w5624, "builder.js:42 function"},
{(const void*)w5682, "story.js:573 function"},
{(const void*)w5746, "careerroad.js:66 function"},
{(const void*)w5757, "career.js:75 function"},
{(const void*)f5820, "career.js:414 whoSells"},
{(const void*)w5865, "career.js:681 function"},
{(const void*)w5967, "career.js:929 function"},
{(const void*)w5969, "career.js:929 function"},
{(const void*)w6024, "shopyard.js:26 function"},
{(const void*)w6118, "shopunder.js:26 at"},
{(const void*)w6190, "shopollie.js:92 function"},
{(const void*)f6223, "shopdrive.js:18 put7"},
{(const void*)w6287, "shophome.js:56 function"},
{(const void*)w6298, "shophome.js:61 function"},
{(const void*)w6367, "shopshed.js:130 function"},
{(const void*)w6371, "shopshed.js:136 at"},
{(const void*)w6394, "shopshed.js:171 view"},
{(const void*)w6431, "shopshed.js:219 fx"},
{(const void*)w6465, "shopshed.js:254 fx"},
{(const void*)w6569, "shopacts.js:46 at"},
{(const void*)f6716, "shopbig.js:13 street8"},
{(const void*)w6732, "shopbig.js:34 function"},
{(const void*)w6839, "main.js:195 function"},
{(const void*)f6843, "main.js:203 restage"}, {(const void*)w6843, "main.js:203 restage"},
{(const void*)w6919, "main.js:819 pad"},
{(const void*)g6923, "main.js:827 begin3"}, {(const void*)w6923, "main.js:827 begin3"},
{(const void*)w6975, "draw.js:50 function"},
{(const void*)w6986, "draw.js:92 evened"},
{(const void*)f6996, "draw.js:118 c2"},
{(const void*)w7032, "draw.js:197 litres"},
{(const void*)w7087, "draw.js:265 function"},
{(const void*)w7109, "draw.js:302 function"},
{(const void*)w7208, "dials2.js:138 back"},
{(const void*)w7224, "dials2.js:182 function"},
{(const void*)w7258, "dials2.js:269 back"},
{(const void*)w7333, "dials2.js:439 function"},
{(const void*)f7367, "dials.js:51 X"},
{(const void*)w7406, "dials.js:122 lamp"},
{(const void*)w7412, "dials.js:128 bright"},
{(const void*)w7440, "dials.js:151 press"},
{(const void*)w7481, "dials.js:270 live"},
{(const void*)w7502, "dials.js:312 front"},
{(const void*)w7547, "dials.js:396 function"},
{(const void*)w7552, "dials.js:405 function"},
{(const void*)w7619, "dials.js:492 unit"},
{(const void*)w7911, "motion.js:42 event"},
{(const void*)w7976, "paint.js:99 first"},
{(const void*)w8000, "loads.js:24 function"},
{(const void*)w8076, "traffic.js:13 pan"},
{(const void*)w8177, "traffic.js:237 nose"},
{(const void*)w8317, "traffic.js:476 nose"},
{(const void*)w8324, "traffic.js:493 L5"},
{(const void*)w8364, "traffic.js:560 front"},
{(const void*)w8548, "bones.js:5 add"},
{(const void*)w8625, "carpipes.js:18 function"},
{(const void*)w8773, "young.js:549 rear"},
{(const void*)w8812, "bikes.js:94 three"},
{(const void*)w8845, "street.js:5 function"},
{(const void*)w8852, "street.js:15 pane3"},
{(const void*)w8856, "street.js:49 slats2"},
{(const void*)w8944, "icons.js:174 rear"},
{(const void*)w9042, "cars3.js:378 bonnet"},
{(const void*)w9205, "ends.js:4 hex2"},
{(const void*)w9298, "eight.js:66 door"},
{(const void*)f9309, "eight.js:94 tube8"},
{(const void*)w9314, "icons.js:16 door"},
{(const void*)w9421, "form.js:39 bezierCurveTo"},
{(const void*)f9480, "townside.js:60 pt"},
{(const void*)w9543, "mould.js:17 strung"},
{(const void*)w9555, "water.js:41 pick"},
{(const void*)w9587, "germanyview.js:6 area"},
{(const void*)w9674, "germanydom.js:12 windowsLit"},
{(const void*)w9761, "pumproofs.js:39 function"},
{(const void*)f9772, "pumproofs.js:63 warm16"},
{(const void*)w9810, "germanystation.js:70 shop"},
{(const void*)w9943, "alpsview.js:165 photo"},
{(const void*)w9956, "germanysights.js:6 function"},
{(const void*)w9983, "germanysights.js:75 onionchurch"},
{(const void*)w10090, "germanyland.js:68 has"},
{(const void*)w10141, "germanyregions.js:33 species"},
{(const void*)w10176, "germanylittles.js:48 maytree"},
{(const void*)w10197, "germanylittles.js:87 fleamarket"},
{(const void*)w10232, "europe.js:24 function"},
{(const void*)w10233, "europe.js:29 species"},
{(const void*)w10262, "groves.js:30 outlook"},
{(const void*)w10267, "meadow.js:8 lushOf"},
{(const void*)w10375, "roadhorn.js:68 function"},
{(const void*)w10395, "roadfast.js:14 taken"},
{(const void*)f10434, "roadfast.js:81 reach9"},
{(const void*)w10554, "roadhand.js:48 y"},
{(const void*)w10646, "traffic.js:19 constructor"},
{(const void*)w10706, "traffic.js:150 beasts"},
{(const void*)f10772, "roadage.js:72 put7"},
{(const void*)w10848, "roadage.js:170 function"},
{(const void*)w10864, "figure.js:10 stand"},
{(const void*)w10869, "figure.js:16 phone"},
{(const void*)w10884, "figure.js:31 stretch"},
{(const void*)w10952, "figure.js:100 bow"},
{(const void*)w10999, "fauna.js:14 P5"},
{(const void*)w11002, "fauna.js:99 bend"},
{(const void*)w11019, "wildkin.js:9 between2"},
{(const void*)w11021, "wildkin.js:11 furry"},
{(const void*)w11033, "wildkin.js:137 macaqueWalk"},
{(const void*)w11070, "roadside.js:50 function"},
{(const void*)w11137, "roadyard.js:86 function"},
{(const void*)w11229, "roadstop.js:48 glow"},
{(const void*)w11308, "stationlocal.js:10 function"},
{(const void*)g11382, "stationplays.js:86 function"}, {(const void*)w11382, "stationplays.js:86 function"},
{(const void*)g11393, "stationplays.js:92 roll5"}, {(const void*)w11393, "stationplays.js:92 roll5"},
{(const void*)g11451, "stationplays.js:127 function"}, {(const void*)w11451, "stationplays.js:127 function"},
{(const void*)w11525, "stationlife.js:106 front"},
{(const void*)w11553, "stationlife.js:145 function"},
{(const void*)w11582, "stationlife.js:177 function"},
{(const void*)w11606, "stationlife.js:204 solids"},
{(const void*)w11675, "stationlife.js:263 basin"},
{(const void*)w11710, "roadsky.js:31 constructor"},
{(const void*)w11714, "roadsky.js:41 function"},
{(const void*)w11759, "roadherd.js:56 herds"},
{(const void*)w11760, "roadherd.js:58 word"},
{(const void*)w11774, "shopwrecks.js:1 plane"},
{(const void*)w11817, "shopthings.js:1 laptop"},
{(const void*)w12001, "weather.js:221 tell"},
{(const void*)w12015, "wild.js:19 when"},
{(const void*)w12089, "wild.js:146 function"},
{(const void*)w12151, "weatherview.js:153 at"},
{(const void*)w12168, "shopthings.js:25 r"},
{(const void*)w12322, "outside.js:11 pipesOf2"},
{(const void*)w12358, "roaddust.js:28 plume"},
{(const void*)w12390, "roadpaint.js:13 tarCol"},
{(const void*)w12501, "roadview.js:153 turning"},
{(const void*)w12558, "alpssights.js:55 palewall"},
{(const void*)f12633, "alpsvillage.js:67 p"},
{(const void*)w12639, "alpsvillage.js:79 behind2"},
{(const void*)w12717, "alpsregions.js:37 function"},
{(const void*)w12760, "alpslittles.js:56 iceposts"},
{(const void*)w12776, "alpslittles.js:81 snowbar"},
{(const void*)w12780, "alps.js:4 cold"},
{(const void*)w12793, "alps.js:45 function"},
{(const void*)w12796, "alps.js:49 species"},
{(const void*)w13015, "nevadaland.js:30 tamarisk"},
{(const void*)w13099, "nevadathird.js:10 species"},
{(const void*)w13104, "lap.js:9 sail"},
{(const void*)w13112, "nevadasights.js:7 people3"},
{(const void*)f13171, "nevadasights.js:68 y"},
{(const void*)w13212, "nevadasights.js:119 granitecape"},
{(const void*)w13228, "nevadasights.js:135 smelter"},
{(const void*)w13269, "nevadalittles.js:16 doer"},
{(const void*)w13303, "nevadalittles.js:62 function"},
{(const void*)w13316, "nevadalittles.js:80 limo"},
{(const void*)w13377, "nevadalittles.js:148 oldadit"},
{(const void*)w13382, "nevadalittles.js:155 ranger"},
{(const void*)w13440, "nevadacity.js:56 canalpalace"},
{(const void*)w13580, "africalittles.js:19 walkOf"},
{(const void*)w13600, "africalittles.js:38 ostriches"},
{(const void*)w13713, "africaview.js:36 function"},
{(const void*)w13731, "africaview.js:55 function"},
{(const void*)w13823, "africamarket.js:17 function"},
{(const void*)w13830, "africamarket.js:23 hens"},
{(const void*)w13840, "africamarket.js:30 grill"},
{(const void*)w13854, "africamarket.js:40 function"},
{(const void*)w13891, "asiaview.js:18 glow3"},
{(const void*)w14031, "asiaview.js:360 bikes"},
{(const void*)w14155, "asiaplaces.js:208 villagemosque"},
{(const void*)w14193, "africaplaces.js:7 PT2"},
{(const void*)w14211, "africaplaces.js:27 atlas"},
{(const void*)w14275, "africaplaces.js:182 function"},
{(const void*)w14293, "africaplaces.js:207 herders"},
{(const void*)w14466, "asia.js:11 wood2"},
{(const void*)w14484, "asia.js:39 snow"},
{(const void*)w14562, "floridaview.js:146 capelight"},
{(const void*)w14749, "floridaplaces.js:158 function"},
{(const void*)w14776, "floridaplaces.js:185 oysterdock"},
{(const void*)w14859, "floridaplaces.js:266 storks"},
{(const void*)w14880, "floridaplaces.js:290 function"},
{(const void*)w14965, "florida.js:84 function"},
{(const void*)w15044, "moonstamp.js:33 kept"},
{(const void*)w15299, "moonlockview.js:118 paint"},
{(const void*)w15337, "mooncars.js:4 add6"},
{(const void*)w15444, "dreamview.js:192 function"},
{(const void*)w15748, "japanlittles.js:40 towers"},
{(const void*)w15910, "japan.js:30 softly2"},
{(const void*)w16055, "earth.js:50 A_"},
{(const void*)f16125, "roofs.js:75 h4"},
{(const void*)w16193, "rails.js:73 wagon"},
{(const void*)w16284, "sites.js:102 power"},
{(const void*)w16319, "sites.js:142 function"},
{(const void*)w16395, "alive.js:10 list"},
{(const void*)w16416, "stop.js:58 function"},
{(const void*)w16421, "backs.js:7 florida"},
{(const void*)w16466, "moon.js:17 function"},
{(const void*)f16592, "moon.js:133 lp"},
{(const void*)w16651, "moon.js:159 falls"},
{(const void*)w16678, "moon.js:167 function"},
{(const void*)w16679, "moon.js:167 function"},
{(const void*)w16688, "moon.js:180 darkAt"},
{(const void*)w16750, "form3.js:44 lit32"},
{(const void*)w16823, "loose.js:4 clamp13"},
{(const void*)w16874, "skyline.js:5 asia"},
{(const void*)w16954, "scene.js:129 once"},
{(const void*)w16970, "scene.js:157 function"},
{(const void*)w17084, "scene.js:265 yard"},
{(const void*)w17143, "scene.js:313 function"},
{(const void*)w17288, "pen.js:19 span6"},
{(const void*)w17319, "skin.js:6 soft8"},
{(const void*)w17371, "out.js:37 rounded"},
{(const void*)w17520, "moonview.js:66 sheet"},
{(const void*)w17651, "hall.js:6 before"},
{(const void*)w17696, "view.js:59 function"},
{(const void*)w17706, "view.js:69 function"},
{(const void*)w17765, "view.js:169 function"},
{(const void*)w17829, "cab.js:79 function"},
{(const void*)w17917, "scene.js:137 phone"},
{(const void*)w17972, "scene.js:319 boxGoes"},
{(const void*)w17975, "scene.js:332 crashStep"},
{(const void*)w18029, "scene.js:572 piece"},
{(const void*)w18046, "scene.js:611 function"},
{(const void*)w18047, "scene.js:612 function"},
{(const void*)w18066, "scene.js:674 flames"},
{(const void*)w18231, "profile.js:5 function"},
{(const void*)w18261, "garage.js:31 at19"},
{(const void*)w18355, "link.js:49 before"},
{(const void*)w18387, "pace.js:22 sideOf2"},
{(const void*)w18451, "eveningroad.js:35 step"},
{(const void*)w18471, "evening.js:35 end"},
{(const void*)f18481, "evening.js:57 note2"},
{(const void*)w18496, "evening.js:116 told"},
{(const void*)w18568, "crowd.js:244 function"},
{(const void*)w18628, "surroundlife.js:26 function"},
{(const void*)w18690, "surroundlife.js:91 function"},
{(const void*)w18787, "surroundlife.js:194 function"},
{(const void*)w18799, "surroundlife.js:200 function"},
{(const void*)w18869, "surround.js:68 function"},
{(const void*)w18905, "surround.js:106 function"},
{(const void*)w18991, "surround.js:186 wave"},
{(const void*)w19176, "radio.js:19 mix14"},
{(const void*)w19265, "announcer.js:88 speaker"},
{(const void*)w19323, "stage.js:41 helps"},
{(const void*)w19429, "venue.js:92 tar"},
{(const void*)w19520, "board.js:38 turn6"},
{(const void*)w19543, "board.js:119 function"},
{(const void*)w19582, "roadaid.js:16 step"},
{(const void*)w19969, "others.js:10 weight"},
{(const void*)w19975, "others.js:25 step"},
{(const void*)w20004, "heat.js:39 function"},
{(const void*)w20054, "story.js:39 act"},
{(const void*)w20069, "story.js:70 none"},
{(const void*)w20123, "story.js:168 tease"},
{(const void*)w20139, "story.js:208 ask"},
{(const void*)w20219, "story.js:335 log"},
{(const void*)w20240, "story.js:367 lines"},
{(const void*)w20254, "story.js:391 with"},
{(const void*)w20312, "story.js:505 night9"},
{(const void*)w20330, "roadwords.js:30 lines"},
{(const void*)w20413, "career.js:236 over22"},
{(const void*)w20616, "career.js:556 function"},
{(const void*)w20645, "career.js:578 unhorn"},
{(const void*)w20791, "career.js:972 function"},
{(const void*)w20919, "career.js:1056 function"},
{(const void*)w21006, "careerrun.js:126 hear"},
{(const void*)w21147, "shopollie.js:1 DECK"},
{(const void*)w21208, "shopollie.js:39 under9"},
{(const void*)w21351, "shophome.js:1 LOW"},
{(const void*)w21387, "shopdrive.js:6 mixc17"},
{(const void*)w21425, "shopdrive.js:70 state2"},
{(const void*)w21591, "shopshed.js:52 function"},
{(const void*)w21600, "shopshed.js:57 function"},
{(const void*)w21653, "shopshed.js:113 brought"},
{(const void*)w21716, "shopacts.js:169 function"},
{(const void*)w21963, "shop.js:47 cues"},
{(const void*)w21976, "shop.js:57 things"},
{(const void*)w22077, "shopview.js:40 play"},
{(const void*)w22080, "shopview.js:40 done"},
{(const void*)w22108, "shopdeal.js:43 function"},
{(const void*)w22116, "shopdeal.js:54 function"},
{(const void*)w22155, "shopbig.js:47 page2"},
{(const void*)w22264, "firstplaces.js:106 cam"},
{(const void*)w22341, "firstevening.js:76 function"},
{(const void*)w22409, "firstevening.js:181 function"},
{(const void*)w22486, "tin.js:110 function"},
{(const void*)f22503, "lastweek.js:48 j"},
{(const void*)w22536, "weekcard.js:27 long3"},
{(const void*)w22551, "weekcard.js:40 boy"},
{(const void*)w22568, "weekcard.js:66 live"},
{(const void*)w22760, "weekcard.js:213 draw"},
{(const void*)w22813, "storyart.js:60 function"},
{(const void*)w22816, "storyart.js:62 SHED"},
{(const void*)w22878, "storyart.js:101 function"},
{(const void*)w23027, "storyart.js:182 doorstep"},
{(const void*)w23089, "storyart.js:205 waltnear"},
{(const void*)w23264, "roadpages.js:48 function"},
{(const void*)w23346, "roadcards.js:81 function"},
{(const void*)w23411, "careerview.js:65 function"},
{(const void*)w23527, "careerview.js:201 function"},
{(const void*)w23535, "careerview.js:206 function"},
{(const void*)w23646, "main.js:40 track2"},
{(const void*)g23661, "main.js:86 ask"}, {(const void*)w23661, "main.js:86 ask"},
{(const void*)w23708, "main.js:229 nosOn"},
{(const void*)w23718, "main.js:239 owe"},
{(const void*)w23911, "main.js:419 function"},
{(const void*)w23971, "main.js:460 function"},
{(const void*)w24053, "main.js:543 spec"},
{(const void*)w24152, "main.js:625 first3"},
{(const void*)w24173, "main.js:636 on"},
{(const void*)endOf63, nullptr}};
extern const size_t PLACED63 = sizeof PLACES63 / sizeof(Place);
