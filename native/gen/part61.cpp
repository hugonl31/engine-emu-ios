#include "game.hpp"
// cast 19287
Value f168(Value list5_9764, double W9_9765, double H7_9766, double s2_9767, double x02_9768, Value high4_9769) { Globals& G = *now_; 
Value out10_9770 = listed({({ const Value t2221[] = {Value((W9_9765 * H7_9766))}; construct(global(NM(205), SITE(1014)), t2221, uint32_t(1)); }), ({ const Value t2222[] = {Value((W9_9765 * H7_9766))}; construct(global(NM(205), SITE(1015)), t2222, uint32_t(1)); }), null, null});
for (Walk t2223(list5_9764); t2223.next();) { Value f3_9771 = t2223.now();
{
if (equal(get(f3_9771, NM(83), SITE(1016)), TX(195))) {
{
(void)({ const Value t2224 = listed({get(f3_9771, NM(152), SITE(1017)), get(f3_9771, NM(214), SITE(1018))}); put(out10_9770, Value(3.0), t2224); t2224; });
continue;
}
}
if (!truthy(({ const Value t2225 = regex(TX(196), ""); ({ const Value t2226[] = {get(f3_9771, NM(83), SITE(1019))}; invoke(t2225, NM(72), SITE(1020), t2226, uint32_t(1)); }); }))) {
continue;
}
if (equal(get(f3_9771, NM(83), SITE(1021)), TX(197))) {
(void)({ const Value t2228 = out10_9770; const Value t2229 = Value(2.0); Value t2227 = element(t2228, t2229); if (!truthy(t2227)) { t2227 = ({ const Value t2230[] = {Value((W9_9765 * H7_9766))}; construct(global(NM(205), SITE(1022)), t2230, uint32_t(1)); }); put(t2228, t2229, t2227); } t2227; });
}
(void)f161(f3_9771, W9_9765, H7_9766, s2_9767, x02_9768, high4_9769, element(out10_9770, ({ Value t2231 = made(SHAPE(13), {Value(0.0), Value(1.0), Value(2.0)}); element(t2231, get(f3_9771, NM(83), SITE(1023))); })));
}
}
for (Walk t2232(list5_9764); t2232.next();) { Value f3_9772 = t2232.now();
if ((equal(get(f3_9772, NM(83), SITE(1024)), TX(198)) || equal(get(f3_9772, NM(83), SITE(1025)), TX(113)))) {
for (Walk t2233(get(f3_9772, NM(210), SITE(1026))); t2233.next();) { Value L5_9773 = t2233.now();
{
if (less(lengthOf(L5_9773, SITE(1027)), Value(2.0), 0)) {
continue;
}
Value at19_9774 = listed({Value(0.0)});
{ double n3_9787 = 1.0;
for (; ({ double t2235 = n3_9787; less(Value(t2235), lengthOf(L5_9773, SITE(1028)), 0); }); (n3_9787 = (n3_9787 + 1.0))) {
(void)({ const Value t2236 = at19_9774; ({ const Value t2237[] = {({ Value t2241 = element(at19_9774, (n3_9787 - 1.0)); add(t2241, Value(({ double t2240 = ({ Value t2238 = element(element(L5_9773, n3_9787), 0.0); (num(t2238) - num(element(element(L5_9773, (n3_9787 - 1.0)), 0.0))); }); Jhypot(t2240, ({ Value t2239 = element(element(L5_9773, n3_9787), 1.0); (num(t2239) - num(element(element(L5_9773, (n3_9787 - 1.0)), 1.0))); })); }))); })}; invoke(t2236, NM(2), SITE(1029), t2237, uint32_t(1)); }); });
} }
Value all6_9775 = ({ const Value t2242 = element(at19_9774, (num(lengthOf(at19_9774, SITE(1030))) - 1.0)); truthy(t2242) ? t2242 : Value(1.0); }); Value R6_9776 = ({ Value t2243 = get(f3_9772, NM(214), SITE(1031)); add(t2243, get(f3_9772, NM(211), SITE(1032))); }); Value lx2_9777 = ({ const Value t2244 = L5_9773; ({ const Value t2245[] = {Value(function(w169, "", 1, {}, 2))}; invoke(t2244, NM(16), SITE(1033), t2245, uint32_t(1)); }); }); Value ly2_9778 = ({ const Value t2246 = L5_9773; ({ const Value t2247[] = {Value(function(w170, "", 1, {}, 2))}; invoke(t2246, NM(16), SITE(1034), t2247, uint32_t(1)); }); }); double bx4_9779 = Jmax(0.0, (std::floor((((num(({ const Value t2248 = global(NM(14), SITE(1035)); ({ Arr* t2249 = array(1); spread(t2249, lx2_9777); const Value t2249r = invoke(t2248, NM(134), SITE(1036), t2249->a, uint32_t(t2249->n)); keep(t2249); t2249r; }); })) - num(R6_9776)) - x02_9768) * s2_9767)) - 1.0)); double by3_9780 = Jmax(0.0, (std::floor((((num(high4_9769) - num(({ const Value t2250 = global(NM(14), SITE(1037)); ({ Arr* t2251 = array(1); spread(t2251, ly2_9778); const Value t2251r = invoke(t2250, NM(130), SITE(1038), t2251->a, uint32_t(t2251->n)); keep(t2251); t2251r; }); }))) - num(R6_9776)) * s2_9767)) - 1.0)); double bw_9781 = (Jmin(W9_9765, (std::ceil(((num(add(({ const Value t2252 = global(NM(14), SITE(1039)); ({ Arr* t2253 = array(1); spread(t2253, lx2_9777); const Value t2253r = invoke(t2252, NM(130), SITE(1040), t2253->a, uint32_t(t2253->n)); keep(t2253); t2253r; }); }), R6_9776)) - x02_9768) * s2_9767)) + 2.0)) - bx4_9779); double bh_9782 = (Jmin(H7_9766, (std::ceil((num(add(Value((num(high4_9769) - num(({ const Value t2254 = global(NM(14), SITE(1041)); ({ Arr* t2255 = array(1); spread(t2255, ly2_9778); const Value t2255r = invoke(t2254, NM(134), SITE(1042), t2255->a, uint32_t(t2255->n)); keep(t2255); t2255r; }); })))), R6_9776)) * s2_9767)) + 2.0)) - by3_9780);
if (!((bw_9781 > 0.0) && (bh_9782 > 0.0))) {
continue;
}
Value DM_9783 = ({ const Value t2257 = ({ const Value t2256[] = {Value((bw_9781 * bh_9782))}; construct(global(NM(213), SITE(1043)), t2256, uint32_t(1)); }); ({ const Value t2258[] = {Value((-1.0))}; invoke(t2257, NM(204), SITE(1044), t2258, uint32_t(1)); }); }); Value DS_9784 = ({ const Value t2259[] = {Value((bw_9781 * bh_9782))}; construct(global(NM(217), SITE(1045)), t2259, uint32_t(1)); }); Value DU_9785 = ({ const Value t2260[] = {Value((bw_9781 * bh_9782))}; construct(global(NM(213), SITE(1046)), t2260, uint32_t(1)); });
{ double n3_9790 = 1.0;
for (; ({ double t2262 = n3_9790; less(Value(t2262), lengthOf(L5_9773, SITE(1047)), 0); }); (n3_9790 = (n3_9790 + 1.0))) {
{
const Value t2263 = listOf(element(L5_9773, (n3_9790 - 1.0))); Value a2_9791 = element(t2263, 0.0); Value b_9792 = element(t2263, 1.0); const Value t2264 = listOf(element(L5_9773, n3_9790)); Value c2_9793 = element(t2264, 0.0); Value d_9794 = element(t2264, 1.0); double ux_9795 = (num(c2_9793) - num(a2_9791)); double uy_9796 = (num(d_9794) - num(b_9792)); double l2_9797 = ((ux_9795 * ux_9795) + (uy_9796 * uy_9796));
if ((l2_9797 < 0.000001)) {
continue;
}
double X0_9798 = Jmax(0.0, std::floor((((Jmin(num(a2_9791), num(c2_9793)) - num(R6_9776)) - x02_9768) * s2_9767))); double X1_9799 = Jmin((W9_9765 - 1.0), std::ceil(((num(add(Value(Jmax(num(a2_9791), num(c2_9793))), R6_9776)) - x02_9768) * s2_9767))); double Y0_9800 = Jmax(0.0, std::floor((((num(high4_9769) - Jmax(num(b_9792), num(d_9794))) - num(R6_9776)) * s2_9767))); double Y1_9801 = Jmin((H7_9766 - 1.0), std::ceil((num(add(Value((num(high4_9769) - Jmin(num(b_9792), num(d_9794)))), R6_9776)) * s2_9767)));
{ double Y_9802 = Y0_9800;
for (; (Y_9802 <= Y1_9801); (Y_9802 = (Y_9802 + 1.0))) {
{ double X_9803 = X0_9798;
for (; (X_9803 <= X1_9799); (X_9803 = (X_9803 + 1.0))) {
{
double x_9804 = (x02_9768 + (X_9803 / s2_9767)); double y_9805 = (num(high4_9769) - (Y_9802 / s2_9767)); double t0_9806 = (({ double t2267 = ((x_9804 - num(a2_9791)) * ux_9795); (t2267 + ((y_9805 - num(b_9792)) * uy_9796)); }) / l2_9797); double t_9807 = ((t0_9806 < 0.0) ? 0.0 : ((t0_9806 > 1.0) ? 1.0 : t0_9806)); double dx_9808 = ((x_9804 - num(a2_9791)) - (ux_9795 * t_9807)); double dy_9809 = ((y_9805 - num(b_9792)) - (uy_9796 * t_9807)); double m3_9810 = ((dx_9808 * dx_9808) + (dy_9809 * dy_9809));
if ((m3_9810 > (num(R6_9776) * num(R6_9776)))) {
continue;
}
double o_9811 = (({ double t2268 = ((Y_9802 - by3_9780) * bw_9781); (t2268 + X_9803); }) - bx4_9779); Value q2_9812 = element(DM_9783, o_9811);
if ((less(q2_9812, Value(0.0), 3) && less(q2_9812, Value(m3_9810), 2))) {
continue;
}
bool past_9813 = (((t0_9806 < 0.0) && (n3_9790 == 1.0)) || ((t0_9806 > 1.0) && ({ double t2269 = n3_9790; (t2269 == (num(lengthOf(L5_9773, SITE(1048))) - 1.0)); })));
(void)({ const double t2270 = m3_9810; put(DM_9783, Value(o_9811), Value(t2270)); t2270; });
(void)({ const double t2271 = (past_9813 ? 0.0 : (((((dy_9809 * ux_9795) - (dx_9808 * uy_9796)) / std::sqrt(l2_9797)) < 0.0) ? 1.0 : (-1.0))); put(DS_9784, Value(o_9811), Value(t2271)); t2271; });
(void)({ const double t2272 = (num(add(element(at19_9774, (n3_9790 - 1.0)), Value((t_9807 * std::sqrt(l2_9797))))) / num(all6_9775)); put(DU_9785, Value(o_9811), Value(t2272)); t2272; });
}
} }
} }
}
} }
Value to2_9786 = element(out10_9770, (equal(get(f3_9772, NM(83), SITE(1049)), TX(198)) ? 0.0 : 1.0));
{ double k_9814 = 0.0;
for (; ({ double t2274 = k_9814; less(Value(t2274), lengthOf(DM_9783, SITE(1050)), 0); }); (k_9814 = (k_9814 + 1.0))) {
{
Value m3_9815 = element(DM_9783, k_9814); Value side8_9816 = element(DS_9784, k_9814); Value u_9817 = element(DU_9785, k_9814);
if ((less(m3_9815, Value(0.0), 0) || !truthy(side8_9816))) {
continue;
}
double o_9818 = (({ double t2275 = ((double(i32((k_9814 / bw_9781)) | i32(0.0)) + by3_9780) * W9_9765); (t2275 + Jmod(k_9814, bw_9781)); }) + bx4_9779); double e_9819 = (std::sqrt(num(m3_9815)) * num(side8_9816)); double on14_9820 = ({ double t2284 = ({ double t2281 = ({ Value t2279 = ({ const Value t2276[] = {Value(({ double t2277 = (e_9819 + (num(get(f3_9772, NM(211), SITE(1051))) / 2.0)); (t2277 / num(get(f3_9772, NM(211), SITE(1052)))); }))}; call(G.ease2_608, undefined, t2276, uint32_t(1)); }); (num(t2279) * (1.0 - num(({ const Value t2278[] = {Value((e_9819 / num(get(f3_9772, NM(214), SITE(1053)))))}; call(G.ease2_608, undefined, t2278, uint32_t(1)); })))); }); (t2281 * num((less(get(f3_9772, NM(60), SITE(1055)), Value(0.0), 1) ? ({ const Value t2280[] = {Value((num(u_9817) / num(get(f3_9772, NM(60), SITE(1054)))))}; call(G.ease2_608, undefined, t2280, uint32_t(1)); }) : Value(1.0)))); }); (t2284 * num((less(get(f3_9772, NM(129), SITE(1057)), Value(0.0), 1) ? ({ const Value t2282[] = {Value(({ double t2283 = (1.0 - num(u_9817)); (t2283 / num(get(f3_9772, NM(129), SITE(1056)))); }))}; call(G.ease2_608, undefined, t2282, uint32_t(1)); }) : Value(1.0)))); });
(void)({ const double t2286 = (1.0 - ({ double t2285 = (1.0 - num(element(to2_9786, o_9818))); (t2285 * (1.0 - (num(get(f3_9772, NM(152), SITE(1058))) * on14_9820))); })); put(to2_9786, Value(o_9818), Value(t2286)); t2286; });
}
} }
}
}
}
}
return out10_9770;
}
// function 19757
Value w193(const Call& c) { (void)c;   const Value q2_10055 = c.fn->held_()[0]; const double e_10056 = num(c.fn->held_()[1]);  Value __10063 = c[0]; Value i_10064 = c[1]; 
return Value(f192(i_10064, q2_10055, e_10056));
}
// dots3 24924
Value f349(double n3_11110, double R6_11111, double h4_11112, Value c2_11113, double off3_11114, Value ctx_10777, Value tone3_10795, Value base11_10805, Value blur3_11101) { Globals& G = *now_; if (missing(off3_11114)) off3_11114 = 0.0; 
(void)({ const Value t5403 = ctx_10777; invoke(t5403, NM(119), SITE(3230), nullptr, uint32_t(0)); });
{ double k2_11115 = 0.0;
for (; (k2_11115 < n3_11110); (k2_11115 = (k2_11115 + 1.0))) {
{
double t_11116 = (({ double t5405 = (k2_11115 + off3_11114); (t5405 * G.TAU6_678); }) / n3_11110);
(void)({ const Value t5406 = ctx_10777; ({ const Value t5407[] = {Value(((R6_11111 * std::cos(t_11116)) + h4_11112)), Value((R6_11111 * std::sin(t_11116)))}; invoke(t5406, NM(326), SITE(3231), t5407, uint32_t(2)); }); });
(void)({ const Value t5408 = ctx_10777; ({ const Value t5409[] = {Value((R6_11111 * std::cos(t_11116))), Value((R6_11111 * std::sin(t_11116))), Value(h4_11112), Value(0.0), Value(G.TAU6_678)}; invoke(t5408, NM(275), SITE(3232), t5409, uint32_t(5)); }); });
}
} }
(void)({ const Value t5411 = ({ const Value t5410[] = {c2_11113}; call(tone3_10795, undefined, t5410, uint32_t(1)); }); set(ctx_10777, NM(27), t5411, SITE(3233)); t5411; });
(void)({ const double t5412 = (num(base11_10805) * (1.0 - (num(blur3_11101) * 0.8))); set(ctx_10777, NM(30), Value(t5412), SITE(3234)); t5412; });
(void)({ const Value t5413 = ctx_10777; invoke(t5413, NM(204), SITE(3235), nullptr, uint32_t(0)); });
(void)({ const Value t5414 = base11_10805; set(ctx_10777, NM(30), t5414, SITE(3236)); t5414; });
return undefined;
}
// function 25214
Value w357(const Call& c) { (void)c;   const Value ctx_10777 = c.fn->held_()[0]; const Value rgb12_10815 = c.fn->held_()[1]; const Value base11_10805 = c.fn->held_()[2]; const double fin2_10792 = num(c.fn->held_()[3]); const double u_10803 = num(c.fn->held_()[4]);  Value q2_11165 = c[0]; 
return f323(q2_11165, 0.0, ctx_10777, rgb12_10815, base11_10805, fin2_10792, u_10803);
}
// edges 37627
Value f377(Value w_11301, Value t_11302) { Globals& G = *now_; 
if (truthy(get(t_11302, NM(454), SITE(3497)))) {
return get(t_11302, NM(454), SITE(3498));
}
Value id_11303 = get(get(w_11301, NM(104), SITE(3499)), NM(80), SITE(3500)); Value c2_11304 = ({ const Value t5816 = w_11301; ({ const Value t5817[] = {Value((num(({ Value t5818 = get(t_11302, NM(103), SITE(3501)); add(t5818, get(t_11302, NM(101), SITE(3502))); })) / 2.0))}; invoke(t5816, NM(455), SITE(3503), t5817, uint32_t(1)); }); });
Value e_11305 = ({ const Value t5819 = element(G.EDGE_990, id_11303); truthy(t5819) ? t5819 : get(G.EDGE_990, NM(456), SITE(3504)); });
if ((equal(id_11303, TX(48)) && equal(get(c2_11304, NM(199), SITE(3505)), TX(486)))) {
(void)(e_11305 = listed({Value(130.0), Value(150.0)}));
}
if ((equal(id_11303, TX(487)) && !truthy(get(get(c2_11304, NM(329), SITE(3506)), NM(256), SITE(3507))))) {
(void)(e_11305 = listed({Value(120.0), Value(140.0)}));
}
if ((equal(id_11303, TX(47)) && equal(get(c2_11304, NM(199), SITE(3508)), TX(488)))) {
(void)(e_11305 = listed({Value(60.0), Value(60.0)}));
}
return ({ const Value t5822 = listed({({ Value t5820 = get(t_11302, NM(103), SITE(3509)); add(t5820, element(e_11305, 0.0)); }), Value(({ Value t5821 = get(t_11302, NM(101), SITE(3510)); (num(t5821) - num(element(e_11305, 1.0))); }))}); set(t_11302, NM(454), t5822, SITE(3511)); t5822; });
}
// lineTo 37876
Value w401(const Call& c) { (void)c; Value self = c.self;  const Value own9_11375 = c.fn->held_()[0]; Box* cur_11378 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* subs_11377 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* M7_11376 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value x_11432 = c[0]; Value y_11433 = c[1]; 
(void)f394(self, x_11432, y_11433, undefined, cur_11378, subs_11377, M7_11376);
(void)({ const Value t5974 = get(own9_11375, NM(276), SITE(3610)); ({ const Value t5975[] = {self, x_11432, y_11433}; invoke(t5974, NM(467), SITE(3611), t5975, uint32_t(3)); }); });
return undefined;
}
// function 37950
Value w414(const Call& c) { (void)c; Value self = c.self;  Box* M7_11376 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value own9_11375 = c.fn->held_()[1]; const Value k_11503 = c.fn->held_()[2];   
(void)(M7_11376->v = null);
return ({ const Value t6061 = element(own9_11375, k_11503); ({ const Value t6062[] = {self, argumentsOf(c)}; invoke(t6061, NM(469), SITE(3656), t6062, uint32_t(2)); }); });
}
// beach 39792
Value f496(Value K2_12227, Value i0_12228, Value N8_12229, Value x02_12230, Value dx_12231, Value SP_12232, Value Y_12233) { Globals& G = *now_; 
const Value t7399 = K2_12227; needObject(t7399); Value c2_12234 = get(t7399, NM(186), SITE(4515)); Value land3_12235 = get(t7399, NM(104), SITE(4516)); Value world_12236 = get(t7399, NM(515), SITE(4517)); Value css12_12237 = get(t7399, NM(479), SITE(4518)); Value mixc18_12238 = get(t7399, NM(480), SITE(4519)); Value tone3_12239 = get(t7399, NM(372), SITE(4520)); Value L5_12240 = get(t7399, NM(207), SITE(4521));
Box* a2_12241 = box(Value((-1.0)));

double i1_12243 = double(i32(num(i0_12228)) & i32(1.0));
{ Box* i_12246 = box(Value(i1_12243));
for (bool t7400 = false;; t7400 = true) { if (t7400) { i_12246 = box(i_12246->v); (void)(i_12246->v = add(i_12246->v, Value(2.0)));
 } if (!({ Value t7401 = i_12246->v; less(t7401, add(N8_12229, Value(1.0)), 2); })) break;
{
bool q2_12247 = f497(num(i_12246->v), N8_12229, land3_12235, i0_12228, dx_12231, world_12236);
if ((q2_12247 && less(a2_12241->v, Value(0.0), 0))) {
(void)(a2_12241->v = i_12246->v);
}
if ((q2_12247 || less(a2_12241->v, Value(0.0), 0))) {
continue;
}
double n3_12248 = ({ Value t7402 = i_12246->v; (num(t7402) - num(a2_12241->v)); }); bool cut3_12249 = equal(a2_12241->v, Value(i1_12243)); bool on14_12250 = less(i_12246->v, N8_12229, 3);
if ((n3_12248 > 4.0)) {
{
Value col_12251 = ({ const Value t7403[] = {Value(95.0), ({ const Value t7404 = K2_12227; ({ const Value t7405[] = {({ const Value t7406 = L5_12240; ({ const Value t7407[] = {listed({Value(198.0), Value(184.0), Value(148.0)})}; invoke(t7406, NM(193), SITE(4522), t7407, uint32_t(1)); }); })}; invoke(t7404, NM(512), SITE(4523), t7405, uint32_t(1)); }); })}; call(tone3_12239, undefined, t7403, uint32_t(2)); });
(void)({ const Value t7408 = c2_12234; invoke(t7408, NM(119), SITE(4524), nullptr, uint32_t(0)); });
{ double e_12256 = num(a2_12241->v);
for (; ({ double t7410 = e_12256; less(Value(t7410), i_12246->v, 2); }); (void)(e_12256 = (e_12256 + 2.0))) {
(void)({ const Value t7411 = c2_12234; ({ Arr* t7412 = array(1); spread(t7412, f499(e_12256, 0.0, cut3_12249, a2_12241, on14_12250, i_12246, x02_12230, SP_12232, Y_12233, N8_12229, world_12236, i0_12228)); const Value t7412r = invoke(t7411, NM(276), SITE(4525), t7412->a, uint32_t(t7412->n)); keep(t7412); t7412r; }); });
} }
{ double e_12257 = num(i_12246->v);
for (; ({ double t7414 = e_12257; less(Value(t7414), a2_12241->v, 3); }); (void)(e_12257 = (e_12257 - 2.0))) {
(void)({ const Value t7415 = c2_12234; ({ Arr* t7416 = array(1); spread(t7416, f499(e_12257, 8.0, cut3_12249, a2_12241, on14_12250, i_12246, x02_12230, SP_12232, Y_12233, N8_12229, world_12236, i0_12228)); const Value t7416r = invoke(t7415, NM(276), SITE(4526), t7416->a, uint32_t(t7416->n)); keep(t7416); t7416r; }); });
} }
(void)({ const Value t7417 = c2_12234; invoke(t7417, NM(277), SITE(4527), nullptr, uint32_t(0)); });
(void)({ const Value t7419 = ({ const Value t7418[] = {col_12251, Value(0.9)}; call(css12_12237, undefined, t7418, uint32_t(2)); }); set(c2_12234, NM(27), t7419, SITE(4528)); t7419; });
(void)({ const Value t7420 = c2_12234; invoke(t7420, NM(204), SITE(4529), nullptr, uint32_t(0)); });
(void)({ const Value t7421 = c2_12234; invoke(t7421, NM(119), SITE(4530), nullptr, uint32_t(0)); });
{ double e_12258 = num(a2_12241->v);
for (; ({ double t7423 = e_12258; less(Value(t7423), i_12246->v, 2); }); (void)(e_12258 = (e_12258 + 2.0))) {
(void)({ const Value t7424 = c2_12234; ({ Arr* t7425 = array(1); spread(t7425, f499(e_12258, 0.2, cut3_12249, a2_12241, on14_12250, i_12246, x02_12230, SP_12232, Y_12233, N8_12229, world_12236, i0_12228)); const Value t7425r = invoke(t7424, NM(276), SITE(4531), t7425->a, uint32_t(t7425->n)); keep(t7425); t7425r; }); });
} }
(void)({ const Value t7428 = ({ const Value t7426[] = {({ const Value t7427[] = {get(L5_12240, NM(49), SITE(4532)), G.WHITE5_1098, Value((0.5 * num(get(L5_12240, NM(502), SITE(4533)))))}; call(mixc18_12238, undefined, t7427, uint32_t(3)); }), Value(0.6)}; call(css12_12237, undefined, t7426, uint32_t(2)); }); set(c2_12234, NM(289), t7428, SITE(4534)); t7428; });
(void)({ const double t7429 = 1.2; set(c2_12234, NM(290), Value(t7429), SITE(4535)); t7429; });
(void)({ const Value t7430 = c2_12234; invoke(t7430, NM(291), SITE(4536), nullptr, uint32_t(0)); });
}
}
(void)(a2_12241->v = Value((-1.0)));
}
} }
return undefined;
}
// vines 39827
Value f500(Value K2_12259, Value q2_12260, Value T6_12261) { Globals& G = *now_; 
const Value t7438 = K2_12259; needObject(t7438); Value c2_12262 = get(t7438, NM(186), SITE(4541)); Value L5_12263 = get(t7438, NM(207), SITE(4542)); Value css12_12264 = get(t7438, NM(479), SITE(4543)); Value mixc18_12265 = get(t7438, NM(480), SITE(4544)); const Value t7439 = T6_12261; needObject(t7439); Value m3_12266 = get(t7439, NM(302), SITE(4545)); Value X_12267 = get(t7439, NM(481), SITE(4546)); Value z_12268 = get(t7439, NM(522), SITE(4547)); Value r4_12269 = get(t7439, NM(61), SITE(4548)); double doy_12270 = Jmod(num(({ Value t7440 = get(get(K2_12259, NM(515), SITE(4549)), NM(576), SITE(4550)); add(t7440, Value((num(get(get(K2_12259, NM(268), SITE(4551)), NM(174), SITE(4552))) / 24.0))); })), 365.0); Value leaf4_12271 = ({ const Value t7445 = ({ const Value t7442 = ({ const Value t7441[] = {Value(doy_12270)}; call(G.VINES_1110, undefined, t7441, uint32_t(1)); }); ({ const Value t7443[] = {Value(double(i32((num(({ const Value t7444[] = {Value(1.0)}; call(r4_12269, undefined, t7444, uint32_t(1)); })) * 3.0)) | i32(0.0)))}; call(t7442, undefined, t7443, uint32_t(1)); }); }); ({ const Value t7446[] = {Value(function(w501, "", 2, {}, 2))}; invoke(t7445, NM(16), SITE(4553), t7446, uint32_t(1)); }); }); double n3_12272 = (14.0 + double(i32((num(({ const Value t7447[] = {Value(2.0)}; call(r4_12269, undefined, t7447, uint32_t(1)); })) * 12.0)) | i32(0.0))); bool bare6_12273 = ((doy_12270 < 118.0) || (doy_12270 > 322.0)); bool pick7_12274 = ((((doy_12270 > 262.0) && (doy_12270 < 296.0)) && less(get(get(K2_12259, NM(207), SITE(4554)), NM(577), SITE(4555)), Value((-0.5)), 1)) && less(get(get(K2_12259, NM(504), SITE(4556)), NM(542), SITE(4557)), Value(0.2), 0));
for (Walk t7448(listed({Value(3.0), Value(0.0)})); t7448.next();) { Value d_12277 = t7448.now();
{

(void)({ const Value t7449 = c2_12262; invoke(t7449, NM(119), SITE(4558), nullptr, uint32_t(0)); });
{ double e_12284 = 0.0;
for (; (e_12284 <= n3_12272); (e_12284 = (e_12284 + 1.0))) {
{
double a2_12285 = ((e_12284 - (n3_12272 / 2.0)) * 1.9);
(void)({ const Value t7451 = c2_12262; ({ const Value t7452[] = {f503(a2_12285, T6_12261, X_12267), Value(f502(a2_12285, T6_12261, X_12267, d_12277, m3_12266))}; invoke(t7451, NM(326), SITE(4559), t7452, uint32_t(2)); }); });
(void)({ const Value t7453 = c2_12262; ({ const Value t7454[] = {f503(a2_12285, T6_12261, X_12267), Value(({ double t7455 = f502(a2_12285, T6_12261, X_12267, d_12277, m3_12266); (t7455 - (1.9 * num(m3_12266))); }))}; invoke(t7453, NM(276), SITE(4560), t7454, uint32_t(2)); }); });
}
} }
(void)({ const Value t7458 = ({ const Value t7456 = T6_12261; ({ const Value t7457[] = {listed({Value(116.0), Value(98.0), Value(78.0)})}; invoke(t7456, NM(204), SITE(4561), t7457, uint32_t(1)); }); }); set(c2_12262, NM(289), t7458, SITE(4562)); t7458; });
(void)({ const double t7459 = Jmax(0.8, (0.09 * num(m3_12266))); set(c2_12262, NM(290), Value(t7459), SITE(4563)); t7459; });
(void)({ const Value t7460 = c2_12262; invoke(t7460, NM(291), SITE(4564), nullptr, uint32_t(0)); });
(void)({ const Value t7461 = c2_12262; invoke(t7461, NM(119), SITE(4565), nullptr, uint32_t(0)); });
{ double e_12286 = 0.0;
for (; (e_12286 < (n3_12272 * 2.0)); (e_12286 = (e_12286 + 1.0))) {
{
double a2_12287 = ((((e_12286 / 2.0) - (n3_12272 / 2.0)) + 0.25) * 1.9); double u_12288 = (0.16 * (num(({ const Value t7463[] = {Value(e_12286), get(q2_12260, NM(532), SITE(4566)), d_12277}; call(G.hash_268, undefined, t7463, uint32_t(3)); })) - 0.5));
(void)({ const Value t7464 = c2_12262; ({ const Value t7465[] = {f503(a2_12287, T6_12261, X_12267), Value(f502(a2_12287, T6_12261, X_12267, d_12277, m3_12266))}; invoke(t7464, NM(326), SITE(4567), t7465, uint32_t(2)); }); });
(void)({ const Value t7466 = c2_12262; ({ const Value t7467[] = {f503((a2_12287 + (u_12288 * 2.0)), T6_12261, X_12267), Value(({ double t7468 = f502(a2_12287, T6_12261, X_12267, d_12277, m3_12266); (t7468 - (0.4 * num(m3_12266))); })), f503((a2_12287 + u_12288), T6_12261, X_12267), Value(({ double t7469 = f502(a2_12287, T6_12261, X_12267, d_12277, m3_12266); (t7469 - (0.85 * num(m3_12266))); }))}; invoke(t7466, NM(327), SITE(4568), t7467, uint32_t(4)); }); });
}
} }
(void)({ const Value t7472 = ({ const Value t7470 = T6_12261; ({ const Value t7471[] = {listed({Value(84.0), Value(68.0), Value(54.0)})}; invoke(t7470, NM(204), SITE(4569), t7471, uint32_t(1)); }); }); set(c2_12262, NM(289), t7472, SITE(4570)); t7472; });
(void)({ const double t7473 = Jmax(0.7, (0.06 * num(m3_12266))); set(c2_12262, NM(290), Value(t7473), SITE(4571)); t7473; });
(void)({ const Value t7474 = c2_12262; invoke(t7474, NM(291), SITE(4572), nullptr, uint32_t(0)); });
(void)({ const Value t7475 = c2_12262; invoke(t7475, NM(119), SITE(4573), nullptr, uint32_t(0)); });
double a0_12280 = (((-n3_12272) / 2.0) * 1.9); double a1_12281 = ((n3_12272 / 2.0) * 1.9);
if (bare6_12273) {
{
{ double a2_12289 = a0_12280;
for (; (a2_12289 < a1_12281); (void)(a2_12289 = (a2_12289 + 0.63))) {
{
(void)({ const Value t7477 = c2_12262; ({ const Value t7478[] = {f503(a2_12289, T6_12261, X_12267), Value(({ double t7479 = f502(a2_12289, T6_12261, X_12267, d_12277, m3_12266); (t7479 - (0.8 * num(m3_12266))); }))}; invoke(t7477, NM(326), SITE(4574), t7478, uint32_t(2)); }); });
(void)({ const Value t7480 = c2_12262; ({ const Value t7481[] = {({ Value t7482 = f503(a2_12289, T6_12261, X_12267); add(t7482, Value((0.2 * num(m3_12266)))); }), Value(({ double t7483 = f502(a2_12289, T6_12261, X_12267, d_12277, m3_12266); (t7483 - (1.3 * num(m3_12266))); })), ({ Value t7485 = f503(a2_12289, T6_12261, X_12267); add(t7485, Value(((num(({ const Value t7484[] = {Value(double(i32((a2_12289 * 9.0)) | i32(0.0))), d_12277}; call(G.hash_268, undefined, t7484, uint32_t(2)); })) - 0.3) * num(m3_12266)))); }), Value(({ double t7486 = f502(a2_12289, T6_12261, X_12267, d_12277, m3_12266); (t7486 - (1.75 * num(m3_12266))); }))}; invoke(t7480, NM(327), SITE(4575), t7481, uint32_t(4)); }); });
}
} }
(void)({ const Value t7489 = ({ const Value t7487 = T6_12261; ({ const Value t7488[] = {listed({Value(104.0), Value(82.0), Value(64.0)})}; invoke(t7487, NM(204), SITE(4576), t7488, uint32_t(1)); }); }); set(c2_12262, NM(289), t7489, SITE(4577)); t7489; });
(void)({ const double t7490 = 0.8; set(c2_12262, NM(290), Value(t7490), SITE(4578)); t7490; });
(void)({ const Value t7491 = c2_12262; invoke(t7491, NM(291), SITE(4579), nullptr, uint32_t(0)); });
}
} else {
{
{ double e_12290 = 0.0;
for (; (e_12290 < n3_12272); (e_12290 = (e_12290 + 1.0))) {
{
double s2_12291 = ({ double t7494 = ({ double t7493 = (num(get(q2_12260, NM(532), SITE(4580))) * 40.0); (t7493 + e_12290); }); (t7494 + (num(d_12277) * 7.0)); }); double a2_12292 = ({ double t7496 = (((e_12290 - (n3_12272 / 2.0)) + 0.5) * 1.9); (t7496 + (0.3 * (num(({ const Value t7495[] = {Value(s2_12291), Value(1.0)}; call(G.hash_268, undefined, t7495, uint32_t(2)); })) - 0.5))); }); double w_12293 = (1.12 + (0.3 * num(({ const Value t7497[] = {Value(s2_12291), Value(2.0)}; call(G.hash_268, undefined, t7497, uint32_t(2)); })))); Value X0_12294 = f503(a2_12292, T6_12261, X_12267); double Y0_12295 = f502(a2_12292, T6_12261, X_12267, d_12277, m3_12266); double up6_12296 = (1.65 + (0.35 * num(({ const Value t7498[] = {Value(s2_12291), Value(3.0)}; call(G.hash_268, undefined, t7498, uint32_t(2)); })))); double lo_12297 = (0.42 + (0.2 * num(({ const Value t7499[] = {Value(s2_12291), Value(4.0)}; call(G.hash_268, undefined, t7499, uint32_t(2)); }))));
{ double v_12298 = 0.0;
for (; (v_12298 <= 11.0); (v_12298 = (v_12298 + 1.0))) {
{
double u_12299 = ({ double t7501 = (v_12298 / 11.0); (t7501 * G.TAU10_1097); }); double r5_12300 = (0.88 + (0.26 * num(({ const Value t7502[] = {Value(s2_12291), Value(Jmod(v_12298, 11.0)), Value(5.0)}; call(G.hash_268, undefined, t7502, uint32_t(3)); }))));
(void)({ const Value t7503 = c2_12262; const Value t7504 = element(t7503, (truthy(v_12298) ? TX(257) : TX(258))); ({ const Value t7505[] = {add(X0_12294, Value((((std::cos(u_12299) * w_12293) * r5_12300) * num(m3_12266)))), Value((Y0_12295 - ((((up6_12296 + lo_12297) / 2.0) + (((std::sin(u_12299) * (up6_12296 - lo_12297)) / 2.0) * r5_12300)) * num(m3_12266))))}; call(t7504, t7503, t7505, uint32_t(2)); }); });
}
} }
}
} }
(void)({ const Value t7516 = ({ const Value t7506[] = {({ const Value t7507[] = {({ const Value t7508 = K2_12259; ({ const Value t7509[] = {z_12268, ({ const Value t7510 = K2_12259; ({ const Value t7511[] = {({ const Value t7512 = L5_12263; ({ const Value t7513[] = {({ const Value t7514 = leaf4_12271; ({ const Value t7515[] = {Value(function(w504, "", 1, {d_12277}, 2))}; invoke(t7514, NM(16), SITE(4581), t7515, uint32_t(1)); }); })}; invoke(t7512, NM(193), SITE(4582), t7513, uint32_t(1)); }); })}; invoke(t7510, NM(512), SITE(4583), t7511, uint32_t(1)); }); })}; invoke(t7508, NM(372), SITE(4584), t7509, uint32_t(2)); }); }), get(L5_12263, NM(104), SITE(4585)), Value((0.35 * num(get(L5_12263, NM(65), SITE(4586)))))}; call(mixc18_12265, undefined, t7507, uint32_t(3)); })}; call(css12_12264, undefined, t7506, uint32_t(1)); }); set(c2_12262, NM(27), t7516, SITE(4587)); t7516; });
(void)({ const Value t7517 = c2_12262; invoke(t7517, NM(204), SITE(4588), nullptr, uint32_t(0)); });
if (!truthy(d_12277)) {
for (Walk t7518(listed({listed({G.BLACK5_1100, Value(0.18)}), listed({listed({Value(255.0), Value(255.0), Value(200.0)}), Value(0.12)})})); t7518.next();) { const Value t7519 = listOf(t7518.now()); Value w__12302 = element(t7519, 0.0); Value k_12303 = element(t7519, 1.0);
{
(void)({ const Value t7520 = c2_12262; invoke(t7520, NM(119), SITE(4589), nullptr, uint32_t(0)); });
{ double e_12304 = 0.0;
for (; (e_12304 < (n3_12272 * 4.0)); (e_12304 = (e_12304 + 1.0))) {
{
double a2_12305 = ({ double t7523 = (((e_12304 / 4.0) - (n3_12272 / 2.0)) * 1.9); (t7523 + (0.3 * num(({ const Value t7522[] = {get(q2_12260, NM(532), SITE(4590)), Value(e_12304), Value((num(k_12303) * 90.0))}; call(G.hash_268, undefined, t7522, uint32_t(3)); })))); }); double b_12306 = ({ double t7525 = (equal(w__12302, G.BLACK5_1100) ? 0.55 : 0.95); (t7525 + (0.8 * num(({ const Value t7524[] = {get(q2_12260, NM(532), SITE(4591)), Value(e_12304), Value((8.0 + (num(k_12303) * 10.0)))}; call(G.hash_268, undefined, t7524, uint32_t(3)); })))); }); double s2_12307 = ((0.12 + (0.1 * num(({ const Value t7526[] = {Value(e_12304), get(q2_12260, NM(532), SITE(4592))}; call(G.hash_268, undefined, t7526, uint32_t(2)); })))) * num(m3_12266));
(void)({ const Value t7527 = c2_12262; ({ const Value t7528[] = {Value((num(f503(a2_12305, T6_12261, X_12267)) - s2_12307)), Value(({ double t7529 = f502(a2_12305, T6_12261, X_12267, d_12277, m3_12266); (t7529 - (b_12306 * num(m3_12266))); }))}; invoke(t7527, NM(326), SITE(4593), t7528, uint32_t(2)); }); });
(void)({ const Value t7530 = c2_12262; ({ const Value t7531[] = {f503(a2_12305, T6_12261, X_12267), Value((({ double t7532 = f502(a2_12305, T6_12261, X_12267, d_12277, m3_12266); (t7532 - (b_12306 * num(m3_12266))); }) - (s2_12307 * 1.2))), add(f503(a2_12305, T6_12261, X_12267), Value(s2_12307)), Value((({ double t7533 = f502(a2_12305, T6_12261, X_12267, d_12277, m3_12266); (t7533 - (b_12306 * num(m3_12266))); }) + (s2_12307 * 0.1)))}; invoke(t7530, NM(327), SITE(4594), t7531, uint32_t(4)); }); });
}
} }
(void)({ const Value t7540 = ({ const Value t7534[] = {({ const Value t7535[] = {({ const Value t7536 = K2_12259; ({ const Value t7537[] = {z_12268, ({ const Value t7538 = L5_12263; ({ const Value t7539[] = {leaf4_12271}; invoke(t7538, NM(193), SITE(4595), t7539, uint32_t(1)); }); })}; invoke(t7536, NM(372), SITE(4596), t7537, uint32_t(2)); }); }), w__12302, Value(0.5)}; call(mixc18_12265, undefined, t7535, uint32_t(3)); }), Value((num(k_12303) * 1.6))}; call(css12_12264, undefined, t7534, uint32_t(2)); }); set(c2_12262, NM(289), t7540, SITE(4597)); t7540; });
(void)({ const double t7541 = Jmax(0.8, (0.05 * num(m3_12266))); set(c2_12262, NM(290), Value(t7541), SITE(4598)); t7541; });
(void)({ const Value t7542 = c2_12262; invoke(t7542, NM(291), SITE(4599), nullptr, uint32_t(0)); });
}
}
}
}
}
if (truthy(({ const Value t7543 = d_12277; !truthy(t7543) ? t7543 : Value(pick7_12274); }))) {
{ double e_12308 = 0.0;
for (; (e_12308 < 3.0); (e_12308 = (e_12308 + 1.0))) {
(void)({ const Value t7545 = K2_12259; ({ const Value t7546[] = {Value(({ double t7549 = ({ double t7547 = (num(X_12267) - 8.0); (t7547 + (e_12308 * 6.5)); }); (t7549 + (num(({ const Value t7548[] = {Value((4.0 + e_12308))}; call(r4_12269, undefined, t7548, uint32_t(1)); })) * 2.0)); })), z_12268, ({ Obj* t7550 = object(4); copyInto(t7550, ({ const Value t7551 = K2_12259; ({ const Value t7552[] = {Value(({ double t7553 = (num(get(q2_12260, NM(532), SITE(4600))) * 5.0); (t7553 + e_12308); }))}; invoke(t7551, NM(578), SITE(4601), t7552, uint32_t(1)); }); })); t7550->put(NM(361), TX(509)); t7550->put(NM(370), Value((truthy(double(i32(e_12308) & i32(1.0))) ? 1.0 : (-1.0)))); t7550->put(NM(84), ((e_12308 == 1.0) ? TX(510) : ({ 0.0; undefined; }))); Value{t7550}; })}; invoke(t7545, NM(579), SITE(4602), t7546, uint32_t(3)); }); });
} }
}
}
}
return undefined;
}
// least 47496
Value f607(Value a2_13120, Value b_13121, Value calm2_13099) { Globals& G = *now_; 
return ({ const Value t9425 = calm2_13099; ({ const Value t9426[] = {Value(function(w608, "", 2, {a2_13120, b_13121}, 2)), Value(G.SMALLEST_1403)}; invoke(t9425, NM(132), SITE(5766), t9426, uint32_t(2)); }); });
}
// placeName 47602
Value f698(Value r4_13590, Value type_13591, Box* NAMES14_13157) { 
return (truthy(({ Value t10307; t10307 = ({ const Value t10308 = get(NAMES14_13157->v, NM(736), SITE(6333)); if (t10308.none()) goto L10306; element(t10308, type_13591); }); L10306: t10307; })) ? ({ Value t10298 = add(({ const Value t10294 = r4_13590; ({ const Value t10295[] = {element(element(get(NAMES14_13157->v, NM(736), SITE(6323)), type_13591), 0.0)}; invoke(t10294, NM(267), SITE(6324), t10295, uint32_t(1)); }); }), TX(67)); add(t10298, ({ const Value t10296 = r4_13590; ({ const Value t10297[] = {element(element(get(NAMES14_13157->v, NM(736), SITE(6325)), type_13591), 1.0)}; invoke(t10296, NM(267), SITE(6326), t10297, uint32_t(1)); }); })); }) : ({ Value t10305 = ({ const Value t10299 = r4_13590; ({ const Value t10300[] = {get(NAMES14_13157->v, NM(60), SITE(6327))}; invoke(t10299, NM(267), SITE(6328), t10300, uint32_t(1)); }); }); add(t10305, ({ const Value t10301 = r4_13590; ({ const Value t10302[] = {({ const Value t10304 = element(get(NAMES14_13157->v, NM(129), SITE(6329)), type_13591); truthy(t10304) ? t10304 : ({ Value t10303 = get(NAMES14_13157->v, NM(129), SITE(6330)); element(t10303, get(NAMES14_13157->v, NM(690), SITE(6331))); }); })}; invoke(t10301, NM(267), SITE(6332), t10302, uint32_t(1)); }); })); }));
}
// nameOf3 47640
Value f723(Value t_13648) { Globals& G = *now_; 
return ({ const Value t10387 = element(G.SAME_987, t_13648); truthy(t10387) ? t10387 : t_13648; });
}
// windAt 48153
Value f761(Value s2_13768, Value t_13769, Box* of4_13207, Box* seed2_13152, Box* blend4_13197, Box* REG_13155, Box* find2_13193, Box* EDGE8_13196, Box* here3_13192, Box* journeys9_13162, Box* JOURNEYS_13156, Box* N8_13170, Box* chapters_13164, Box* build9_13188) { Globals& G = *now_; 
Value W9_13770 = f751(s2_13768, Value(function(w762, "", 1, {}, 2)), blend4_13197, REG_13155, find2_13193, EDGE8_13196, here3_13192, journeys9_13162, JOURNEYS_13156, seed2_13152, N8_13170, chapters_13164, build9_13188); double slow5_13771 = (0.75 + (0.55 * num(({ const Value t10562[] = {seed2_13152->v, Value(81.0), Value(({ double t10563 = (num(s2_13768) / 30000.0); (t10563 + (num(t_13769) * 0.4)); }))}; call(G.noise_269, undefined, t10562, uint32_t(3)); })))); double v_13772 = (num(W9_13770) * (slow5_13771 + (0.18 * num(({ const Value t10564[] = {seed2_13152->v, Value(82.0), Value((num(t_13769) * 220.0))}; call(G.noise_269, undefined, t10564, uint32_t(3)); }))))); double dir_13773 = ({ double t10567 = (250.0 * G.RAD4_1409); (t10567 + (num(({ const Value t10565[] = {seed2_13152->v, Value(83.0), Value(({ double t10566 = (num(s2_13768) / 90000.0); (t10566 + (num(t_13769) * 0.12)); }))}; call(G.noise_269, undefined, t10565, uint32_t(3)); })) * 1.6)); });
return listed({Value(Jmax(0.2, v_13772)), Value(dir_13773), Value((num(W9_13770) * slow5_13771))});
}
Value w761(const Call& c) { (void)c; Box* of4_13207 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* seed2_13152 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* blend4_13197 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* REG_13155 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* find2_13193 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* EDGE8_13196 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* here3_13192 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* journeys9_13162 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* JOURNEYS_13156 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* N8_13170 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* chapters_13164 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* build9_13188 = reinterpret_cast<Box*>(c.fn->held_()[11].b); return Value(f761(c[0], c[1], of4_13207, seed2_13152, blend4_13197, REG_13155, find2_13193, EDGE8_13196, here3_13192, journeys9_13162, JOURNEYS_13156, N8_13170, chapters_13164, build9_13188)); }
// officer 51377
Value f908(Value c2_14913, Value X_14914, Value win3_14915, double w_14916, Value line10_14917, Value tone3_14918, Value look7_14919, Value time_14920) { Globals& G = *now_; 
bool us_14921 = ((equal(look7_14919, TX(724)) || equal(look7_14919, TX(736))) || equal(look7_14919, TX(734))); Value vest_14922 = ((us_14921 || equal(look7_14919, TX(727))) ? TX(754) : (equal(look7_14919, TX(731)) ? TX(755) : TX(756))); double nod_14923 = (0.02 * std::sin((num(time_14920) * 1.3))); double top3_14924 = 1.46;
(void)({ const Value t12552 = line10_14917; set(c2_14913, NM(289), t12552, SITE(8133)); t12552; });
(void)({ const double t12553 = w_14916; set(c2_14913, NM(290), Value(t12553), SITE(8134)); t12553; });

(void)f909(listed({listed({add(X_14914, Value(0.12)), Value((-0.06))}), listed({add(X_14914, Value(0.1)), Value(0.42)}), listed({add(X_14914, Value(0.06)), Value(0.84)})}), 0.13, TX(757), c2_14913, line10_14917, w_14916, tone3_14918);
(void)f909(listed({listed({Value((num(X_14914) - 0.1)), Value((-0.06))}), listed({Value((num(X_14914) - 0.06)), Value(0.42)}), listed({X_14914, Value(0.84)})}), 0.13, TX(757), c2_14913, line10_14917, w_14916, tone3_14918);
(void)({ const Value t12554 = c2_14913; invoke(t12554, NM(119), SITE(8135), nullptr, uint32_t(0)); });
(void)({ const Value t12555 = c2_14913; ({ const Value t12556[] = {Value((num(X_14914) - 0.13)), Value(0.82)}; invoke(t12555, NM(326), SITE(8136), t12556, uint32_t(2)); }); });
(void)({ const Value t12557 = c2_14913; ({ const Value t12558[] = {add(X_14914, Value(0.16)), Value(0.82)}; invoke(t12557, NM(276), SITE(8137), t12558, uint32_t(2)); }); });
(void)({ const Value t12559 = c2_14913; ({ const Value t12560[] = {add(X_14914, Value(0.08)), Value(top3_14924)}; invoke(t12559, NM(276), SITE(8138), t12560, uint32_t(2)); }); });
(void)({ const Value t12561 = c2_14913; ({ const Value t12562[] = {Value((num(X_14914) - 0.16)), Value((top3_14924 - 0.02))}; invoke(t12561, NM(276), SITE(8139), t12562, uint32_t(2)); }); });
(void)({ const Value t12563 = c2_14913; invoke(t12563, NM(277), SITE(8140), nullptr, uint32_t(0)); });
(void)({ const Value t12565 = ({ const Value t12564[] = {vest_14922}; call(tone3_14918, undefined, t12564, uint32_t(1)); }); set(c2_14913, NM(27), t12565, SITE(8141)); t12565; });
(void)({ const Value t12566 = c2_14913; invoke(t12566, NM(204), SITE(8142), nullptr, uint32_t(0)); });
(void)({ const Value t12567 = line10_14917; set(c2_14913, NM(289), t12567, SITE(8143)); t12567; });
(void)({ const double t12568 = w_14916; set(c2_14913, NM(290), Value(t12568), SITE(8144)); t12568; });
(void)({ const Value t12569 = c2_14913; invoke(t12569, NM(291), SITE(8145), nullptr, uint32_t(0)); });
if (equal(vest_14922, TX(756))) {
{
(void)({ const Value t12571 = ({ const Value t12570[] = {TX(739)}; call(tone3_14918, undefined, t12570, uint32_t(1)); }); set(c2_14913, NM(27), t12571, SITE(8146)); t12571; });
(void)({ const Value t12572 = c2_14913; ({ const Value t12573[] = {Value((num(X_14914) - 0.14)), Value(1.06), Value(0.28), Value(0.05)}; invoke(t12572, NM(46), SITE(8147), t12573, uint32_t(4)); }); });
}
}
(void)f909(listed({listed({Value((num(X_14914) - 0.04)), Value((top3_14924 - 0.09))}), listed({Value((num(X_14914) - 0.2)), Value(1.14)}), listed({Value((num(X_14914) - 0.4)), Value((1.18 + nod_14923))})}), 0.08, vest_14922, c2_14913, line10_14917, w_14916, tone3_14918);
(void)({ const Value t12575 = ({ const Value t12574[] = {TX(739)}; call(tone3_14918, undefined, t12574, uint32_t(1)); }); set(c2_14913, NM(27), t12575, SITE(8148)); t12575; });
(void)({ const Value t12576 = c2_14913; ({ const Value t12577[] = {Value((num(X_14914) - 0.5)), Value((1.17 + nod_14923)), Value(0.15), Value(0.1)}; invoke(t12576, NM(46), SITE(8149), t12577, uint32_t(4)); }); });
double hx7_14926 = (num(X_14914) - 0.12); double hy2_14927 = ((top3_14924 + 0.15) + nod_14923);
(void)({ const Value t12578 = c2_14913; invoke(t12578, NM(119), SITE(8150), nullptr, uint32_t(0)); });
(void)({ const Value t12579 = c2_14913; ({ const Value t12580[] = {Value(hx7_14926), Value(hy2_14927), Value(0.115), Value(0.0), Value(G.TAU14_1669)}; invoke(t12579, NM(275), SITE(8151), t12580, uint32_t(5)); }); });
(void)({ const Value t12582 = ({ const Value t12581[] = {TX(374)}; call(tone3_14918, undefined, t12581, uint32_t(1)); }); set(c2_14913, NM(27), t12582, SITE(8152)); t12582; });
(void)({ const Value t12583 = c2_14913; invoke(t12583, NM(204), SITE(8153), nullptr, uint32_t(0)); });
(void)({ const double t12584 = (w_14916 * 0.8); set(c2_14913, NM(290), Value(t12584), SITE(8154)); t12584; });
(void)({ const Value t12585 = c2_14913; invoke(t12585, NM(291), SITE(8155), nullptr, uint32_t(0)); });
(void)({ const Value t12586 = c2_14913; invoke(t12586, NM(119), SITE(8156), nullptr, uint32_t(0)); });
if (us_14921) {
{
(void)({ const Value t12587 = c2_14913; ({ const Value t12588[] = {Value((hx7_14926 - 0.24)), Value((hy2_14927 + 0.05)), Value(0.46), Value(0.035)}; invoke(t12587, NM(120), SITE(8157), t12588, uint32_t(4)); }); });
(void)({ const Value t12589 = c2_14913; ({ const Value t12590[] = {Value((hx7_14926 + 0.1)), Value((hy2_14927 + 0.08))}; invoke(t12589, NM(326), SITE(8158), t12590, uint32_t(2)); }); });
(void)({ const Value t12591 = c2_14913; ({ const Value t12592[] = {Value((hx7_14926 + 0.07)), Value((hy2_14927 + 0.2))}; invoke(t12591, NM(276), SITE(8159), t12592, uint32_t(2)); }); });
(void)({ const Value t12593 = c2_14913; ({ const Value t12594[] = {Value((hx7_14926 - 0.1)), Value((hy2_14927 + 0.2))}; invoke(t12593, NM(276), SITE(8160), t12594, uint32_t(2)); }); });
(void)({ const Value t12595 = c2_14913; ({ const Value t12596[] = {Value((hx7_14926 - 0.12)), Value((hy2_14927 + 0.08))}; invoke(t12595, NM(276), SITE(8161), t12596, uint32_t(2)); }); });
(void)({ const Value t12597 = c2_14913; invoke(t12597, NM(277), SITE(8162), nullptr, uint32_t(0)); });
(void)({ const Value t12599 = ({ const Value t12598[] = {TX(758)}; call(tone3_14918, undefined, t12598, uint32_t(1)); }); set(c2_14913, NM(27), t12599, SITE(8163)); t12599; });
}
} else {
{
(void)({ const Value t12600 = c2_14913; ({ const Value t12601[] = {Value((hx7_14926 - 0.19)), Value((hy2_14927 + 0.04))}; invoke(t12600, NM(326), SITE(8164), t12601, uint32_t(2)); }); });
(void)({ const Value t12602 = c2_14913; ({ const Value t12603[] = {Value((hx7_14926 + 0.12)), Value((hy2_14927 + 0.05))}; invoke(t12602, NM(276), SITE(8165), t12603, uint32_t(2)); }); });
(void)({ const Value t12604 = c2_14913; ({ const Value t12605[] = {Value((hx7_14926 + 0.14)), Value((hy2_14927 + 0.15))}; invoke(t12604, NM(276), SITE(8166), t12605, uint32_t(2)); }); });
(void)({ const Value t12606 = c2_14913; ({ const Value t12607[] = {Value((hx7_14926 - 0.13)), Value((hy2_14927 + 0.17))}; invoke(t12606, NM(276), SITE(8167), t12607, uint32_t(2)); }); });
(void)({ const Value t12608 = c2_14913; invoke(t12608, NM(277), SITE(8168), nullptr, uint32_t(0)); });
(void)({ const Value t12610 = ({ const Value t12609[] = {(equal(look7_14919, TX(716)) ? TX(725) : TX(759))}; call(tone3_14918, undefined, t12609, uint32_t(1)); }); set(c2_14913, NM(27), t12610, SITE(8169)); t12610; });
}
}
(void)({ const Value t12611 = c2_14913; invoke(t12611, NM(204), SITE(8170), nullptr, uint32_t(0)); });
(void)({ const Value t12612 = c2_14913; invoke(t12612, NM(291), SITE(8171), nullptr, uint32_t(0)); });
(void)({ win3_14915; undefined; });
return undefined;
}
// gravel 52295
Value f915(Value K2_14955, Value i_14956, Value XS_14957) { Globals& G = *now_; 
const Value t12680 = K2_14955; needObject(t12680); Value c2_14958 = get(t12680, NM(186), SITE(8223)); Value world_14959 = get(t12680, NM(515), SITE(8224)); Value css12_14960 = get(t12680, NM(479), SITE(8225)); Value mixc18_14961 = get(t12680, NM(480), SITE(8226)); Value L5_14962 = get(t12680, NM(207), SITE(8227)); Value PX_14963 = get(t12680, NM(523), SITE(8228)); Value PY_14964 = get(t12680, NM(524), SITE(8229)); Value g_14965 = ({ const Value t12684 = ({ Value t12682; t12682 = ({ const Value t12683 = get(get(world_14959, NM(104), SITE(8230)), NM(756), SITE(8231)); if (t12683.none()) goto L12681; get(t12683, NM(706), SITE(8232)); }); L12681: t12682; }); truthy(t12684) ? t12684 : listed({Value(146.0), Value(138.0), Value(122.0)}); }); Value q2_14966 = ({ const Value t12685[] = {({ const Value t12686 = L5_14962; ({ const Value t12687[] = {g_14965}; invoke(t12686, NM(193), SITE(8233), t12687, uint32_t(1)); }); }), get(L5_14962, NM(104), SITE(8234)), Value(0.35)}; call(mixc18_14961, undefined, t12685, uint32_t(3)); });
for (Walk t12688(listed({Value((-1.0)), Value(1.0)})); t12688.next();) { Value side8_14967 = t12688.now();
{
Value l_14968 = ({ const Value t12689 = XS_14957; ({ const Value t12690[] = {Value(function(w916, "", 1, {i_14956, side8_14967}, 2))}; invoke(t12689, NM(70), SITE(8235), t12690, uint32_t(1)); }); });
if (less(lengthOf(l_14968, SITE(8236)), Value(2.0), 0)) {
continue;
}
(void)({ const Value t12691 = c2_14958; invoke(t12691, NM(119), SITE(8237), nullptr, uint32_t(0)); });
for (Walk t12692(l_14968); t12692.next();) { Value X_14970 = t12692.now();
(void)({ const Value t12693 = c2_14958; ({ const Value t12694[] = {({ const Value t12695[] = {X_14970, add(({ const Value t12696[] = {Value((num(X_14970) - num(get(i_14956, NM(103), SITE(8238)))))}; call(G.tarmac_1753, undefined, t12696, uint32_t(1)); }), Value(0.4))}; call(PX_14963, undefined, t12695, uint32_t(2)); }), ({ const Value t12697[] = {({ const Value t12698 = world_14959; ({ const Value t12699[] = {X_14970}; invoke(t12698, NM(42), SITE(8239), t12699, uint32_t(1)); }); }), add(({ const Value t12700[] = {Value((num(X_14970) - num(get(i_14956, NM(103), SITE(8240)))))}; call(G.tarmac_1753, undefined, t12700, uint32_t(1)); }), Value(0.4))}; call(PY_14964, undefined, t12697, uint32_t(2)); })}; invoke(t12693, NM(276), SITE(8241), t12694, uint32_t(2)); }); });
}
for (Walk t12701(({ const Value t12702 = l_14968; invoke(t12702, NM(59), SITE(8242), nullptr, uint32_t(0)); })); t12701.next();) { Value X_14971 = t12701.now();
(void)({ const Value t12703 = c2_14958; ({ const Value t12704[] = {({ const Value t12705[] = {X_14971, ({ const Value t12706[] = {Value((num(X_14971) - num(get(i_14956, NM(103), SITE(8243)))))}; call(G.verge_1754, undefined, t12706, uint32_t(1)); })}; call(PX_14963, undefined, t12705, uint32_t(2)); }), ({ const Value t12707[] = {({ const Value t12708 = world_14959; ({ const Value t12709[] = {X_14971}; invoke(t12708, NM(42), SITE(8244), t12709, uint32_t(1)); }); }), ({ const Value t12710[] = {Value((num(X_14971) - num(get(i_14956, NM(103), SITE(8245)))))}; call(G.verge_1754, undefined, t12710, uint32_t(1)); })}; call(PY_14964, undefined, t12707, uint32_t(2)); })}; invoke(t12703, NM(276), SITE(8246), t12704, uint32_t(2)); }); });
}
(void)({ const Value t12711 = c2_14958; invoke(t12711, NM(277), SITE(8247), nullptr, uint32_t(0)); });
(void)({ const Value t12716 = ({ const Value t12712[] = {(less(get(K2_14955, NM(559), SITE(8250)), Value(0.3), 1) ? ({ const Value t12713[] = {q2_14966, ({ const Value t12714 = L5_14962; ({ const Value t12715[] = {listed({Value(214.0), Value(220.0), Value(226.0)})}; invoke(t12714, NM(193), SITE(8248), t12715, uint32_t(1)); }); }), Value((0.8 * num(get(K2_14955, NM(559), SITE(8249)))))}; call(mixc18_14961, undefined, t12713, uint32_t(3)); }) : q2_14966)}; call(css12_14960, undefined, t12712, uint32_t(1)); }); set(c2_14958, NM(27), t12716, SITE(8251)); t12716; });
(void)({ const Value t12717[] = {Value(function(w917, "", 0, {c2_14958}, 2))}; call(G.plain2_1077, undefined, t12717, uint32_t(1)); });
}
}
return undefined;
}
// lit8 56514
Value f940(double a3_15182, Value col_15183, Value fire4_15165, Value line10_15166, Value c2_15144, Value css12_15145, Value K2_15134, double g_15151) { if (missing(col_15183)) col_15183 = fire4_15165; 
double y02_15184 = f936(add(line10_15166, Value(420.0)), K2_15134, g_15151); double y12_15185 = Jmax((y02_15184 + 3.0), f936(Value((num(line10_15166) - 420.0)), K2_15134, g_15151)); Value q2_15186 = ({ const Value t13316 = c2_15144; ({ const Value t13317[] = {Value(0.0), Value(y02_15184), Value(0.0), Value(y12_15185)}; invoke(t13316, NM(301), SITE(8733), t13317, uint32_t(4)); }); });
(void)({ const Value t13318 = q2_15186; ({ const Value t13319[] = {Value(0.0), ({ const Value t13320[] = {col_15183, Value(a3_15182)}; call(css12_15145, undefined, t13320, uint32_t(2)); })}; invoke(t13318, NM(45), SITE(8734), t13319, uint32_t(2)); }); });
(void)({ const Value t13321 = q2_15186; ({ const Value t13322[] = {Value(1.0), ({ const Value t13323[] = {col_15183, Value(0.0)}; call(css12_15145, undefined, t13323, uint32_t(2)); })}; invoke(t13321, NM(45), SITE(8735), t13322, uint32_t(2)); }); });
return q2_15186;
}
// knife 58424
Value w1052(const Call& c) { (void)c;   const Value x_15593 = c.fn->held_()[0]; const Value y_15594 = c.fn->held_()[1]; const Value tint4_15585 = c.fn->held_()[2]; const Value line10_15586 = c.fn->held_()[3]; const Value c2_15582 = c.fn->held_()[4]; const Value w_15583 = c.fn->held_()[5];   
return ({ Value t14514 = listed({listed({x_15593, y_15594}), listed({add(x_15593, Value(0.16)), add(y_15594, Value(0.02))})}); f992(t14514, 0.025, ({ const Value t14513[] = {TX(856)}; call(tint4_15585, undefined, t14513, uint32_t(1)); }), line10_15586, c2_15582, w_15583); });
}
// headload 58550
Value w1085(const Call& c) { (void)c;   const Value area6_15588 = c.fn->held_()[0]; const Value S44_15590 = c.fn->held_()[1]; const Value tint4_15585 = c.fn->held_()[2]; const Value disc2_15589 = c.fn->held_()[3];   
(void)({ const Value t14685[] = {listed({listed({Value((num(element(S44_15590, 0.0)) - 0.26)), add(element(S44_15590, 1.0), Value(0.34))}), listed({add(element(S44_15590, 0.0), Value(0.32)), add(element(S44_15590, 1.0), Value(0.34))}), listed({add(element(S44_15590, 0.0), Value(0.24)), add(element(S44_15590, 1.0), Value(0.52))}), listed({Value((num(element(S44_15590, 0.0)) - 0.18)), add(element(S44_15590, 1.0), Value(0.52))})}), ({ const Value t14686[] = {TX(897)}; call(tint4_15585, undefined, t14686, uint32_t(1)); })}; call(area6_15588, undefined, t14685, uint32_t(2)); });
{ double i_15654 = 0.0;
for (; (i_15654 < 4.0); (i_15654 = (i_15654 + 1.0))) {
(void)({ const Value t14688[] = {Value(({ double t14689 = (num(element(S44_15590, 0.0)) - 0.15); (t14689 + (i_15654 * 0.12)); })), add(element(S44_15590, 1.0), Value(0.55)), Value(0.07), ({ const Value t14690[] = {({ Value t14691 = listed({TX(810), TX(898), TX(891), TX(810)}); element(t14691, i_15654); })}; call(tint4_15585, undefined, t14690, uint32_t(1)); }), Value(false)}; call(disc2_15589, undefined, t14688, uint32_t(5)); });
} }
return undefined;
}
// tail4 59042
Value f1100(Value q2_15680, Value R6_15729, bool step5_15688, double ph_15714, Value T6_15687, Value id_15686, bool fine2_15689, Value itch_15706, Value o_15679, double tilt2_15724, double m3_15683, Value base11_15697, Box* c2_15674, Value pat_15698, Value other2_15699, Value al_15712, Value line10_15693, double lw_15692, bool near14_15690) { Globals& G = *now_; 
Value t_15861 = get(q2_15680, NM(394), SITE(9734)); Value p_15862 = ({ Arr* t15301 = array(1); spread(t15301, get(t_15861, NM(124), SITE(9735))); const Value t15301r = call(R6_15729, undefined, t15301->a, uint32_t(t15301->n)); keep(t15301); t15301r; });
const Value t15302 = listOf(get(t_15861, NM(473), SITE(9736))); Value dx_15863 = element(t15302, 0.0); Value dy_15864 = element(t15302, 1.0);
double sw_15865 = ({ double t15309 = (step5_15688 ? (0.12 * num(({ const Value t15303[] = {Value((ph_15714 * G.TAU17_1953))}; call(G.sin5_1954, undefined, t15303, uint32_t(1)); }))) : 0.0); (t15309 + (truthy(get(t_15861, NM(780), SITE(9739))) ? (0.3 * num(({ const Value t15304[] = {add(Value((num(T6_15687) * 1.6)), id_15686)}; call(G.sin5_1954, undefined, t15304, uint32_t(1)); }))) : (fine2_15689 ? (({ Value t15308 = ({ const Value t15305[] = {T6_15687, id_15686, Value(7.3), Value(0.55), Value(0.2), Value(0.7), Value(0.05), Value(7.0)}; call(G.spell_1993, undefined, t15305, uint32_t(8)); }); (num(t15308) * num(({ const Value t15306[] = {Value((num(T6_15687) * (truthy(({ const Value t15307 = get(t_15861, NM(1030), SITE(9737)); truthy(t15307) ? t15307 : get(t_15861, NM(283), SITE(9738)); })) ? 5.0 : 9.0)))}; call(G.sin5_1954, undefined, t15306, uint32_t(1)); }))); }) * 0.5) : 0.0))); }); double wagd_15866 = (truthy(({ const Value t15313 = ({ const Value t15312 = get(q2_15680, NM(1031), SITE(9741)); !truthy(t15312) ? t15312 : Value(!step5_15688); }); !truthy(t15313) ? t15313 : Value(!truthy(itch_15706)); })) ? (num(({ const Value t15310[] = {Value((num(({ const Value t15311 = get(o_15679, NM(999), SITE(9740)); truthy(t15311) ? t15311 : Value(0.0); })) * 1.7))}; call(G.sin5_1954, undefined, t15310, uint32_t(1)); })) * 0.16) : 0.0); double a2_15867 = (sw_15865 + wagd_15866); Value l_15868 = ({ const Value t15314[] = {dx_15863, dy_15864}; call(G.hypot3_1961, undefined, t15314, uint32_t(2)); }); Value b_15869 = ({ Value t15316 = add(add(({ const Value t15315[] = {dy_15864, dx_15863}; call(G.atan2_1960, undefined, t15315, uint32_t(2)); }), Value(a2_15867)), Value((tilt2_15724 * 0.6))); add(t15316, Value((truthy(get(o_15679, NM(1007), SITE(9742))) ? (-0.5) : 0.0))); }); Value ex_15870 = ({ Value t15318 = element(p_15862, 0.0); add(t15318, Value((num(({ const Value t15317[] = {b_15869}; call(G.cos4_1955, undefined, t15317, uint32_t(1)); })) * num(l_15868)))); }); Value ey_15871 = ({ const Value t15319[] = {Value(0.03), ({ Value t15321 = element(p_15862, 1.0); add(t15321, Value((num(({ const Value t15320[] = {b_15869}; call(G.sin5_1954, undefined, t15320, uint32_t(1)); })) * num(l_15868)))); })}; call(G.max5_1957, undefined, t15319, uint32_t(2)); }); double mx_15872 = ({ Value t15323 = ({ Value t15322 = element(p_15862, 0.0); add(t15322, Value((num(dx_15863) * 0.5))); }); (num(t15323) - (less(dy_15864, Value(0.0), 0) ? 0.08 : 0.0)); }); Value my_15873 = ({ Value t15325 = ({ Value t15324 = element(p_15862, 1.0); add(t15324, Value((num(dy_15864) * 0.5))); }); add(t15325, Value((less(dy_15864, Value(0.0), 0) ? 0.04 : 0.0))); });
Value w_15874 = ({ const Value t15326[] = {get(t_15861, NM(4), SITE(9743)), Value((0.7 / m3_15683))}; call(G.max5_1957, undefined, t15326, uint32_t(2)); });
(void)({ const Value t15327 = base11_15697; set(c2_15674->v, NM(289), t15327, SITE(9744)); t15327; });
(void)({ const Value t15328 = base11_15697; set(c2_15674->v, NM(27), t15328, SITE(9745)); t15328; });
if (truthy(({ const Value t15331 = ({ const Value t15330 = ({ const Value t15329 = get(t_15861, NM(157), SITE(9746)); truthy(t15329) ? t15329 : get(t_15861, NM(283), SITE(9747)); }); truthy(t15330) ? t15330 : get(t_15861, NM(1019), SITE(9748)); }); truthy(t15331) ? t15331 : get(t_15861, NM(145), SITE(9749)); }))) {
{
Value n3_15875 = listed({Value((-(num(ey_15871) - num(element(p_15862, 1.0))))), Value((num(ex_15870) - num(element(p_15862, 0.0))))}); Value d_15876 = ({ const Value t15333 = ({ Arr* t15332 = array(1); spread(t15332, n3_15875); const Value t15332r = call(G.hypot3_1961, undefined, t15332->a, uint32_t(t15332->n)); keep(t15332); t15332r; }); truthy(t15333) ? t15333 : Value(1.0); }); double u_15877 = ((num(element(n3_15875, 0.0)) / num(d_15876)) * num(w_15874)); double v_15878 = ((num(element(n3_15875, 1.0)) / num(d_15876)) * num(w_15874));
(void)({ const Value t15334 = c2_15674->v; invoke(t15334, NM(119), SITE(9750), nullptr, uint32_t(0)); });
(void)({ const Value t15335 = c2_15674->v; ({ const Value t15336[] = {add(element(p_15862, 0.0), Value(0.06)), element(p_15862, 1.0)}; invoke(t15335, NM(326), SITE(9751), t15336, uint32_t(2)); }); });
(void)({ const Value t15337 = c2_15674->v; ({ const Value t15338[] = {Value((mx_15872 + (u_15877 * 1.5))), add(my_15873, Value((v_15878 * 1.5))), ex_15870, ey_15871}; invoke(t15337, NM(327), SITE(9752), t15338, uint32_t(4)); }); });
(void)({ const Value t15339 = c2_15674->v; ({ const Value t15340[] = {Value((mx_15872 - (u_15877 * 1.5))), Value((num(my_15873) - (v_15878 * 1.5))), add(element(p_15862, 0.0), Value(0.05)), Value((num(element(p_15862, 1.0)) - 0.05))}; invoke(t15339, NM(327), SITE(9753), t15340, uint32_t(4)); }); });
(void)({ const Value t15341 = c2_15674->v; invoke(t15341, NM(277), SITE(9754), nullptr, uint32_t(0)); });
(void)({ Value t15344 = c2_15674->v; ({ const Value t15343 = (truthy(get(t_15861, NM(283), SITE(9755))) ? (equal(pat_15698, TX(924)) ? other2_15699 : ({ const Value t15342[] = {base11_15697, TX(904), Value((equal(pat_15698, TX(909)) ? 0.2 : 0.6))}; call(G.blend3_1968, undefined, t15342, uint32_t(3)); })) : base11_15697); set(t15344, NM(27), t15343, SITE(9756)); t15343; }); });
if (fine2_15689) {
{
(void)({ Value t15346 = c2_15674->v; ({ const double t15345 = (num(al_15712) * 0.55); set(t15346, NM(30), Value(t15345), SITE(9757)); t15345; }); });
(void)({ const Value t15347 = line10_15693; set(c2_15674->v, NM(289), t15347, SITE(9758)); t15347; });
(void)({ const double t15348 = (lw_15692 * 2.0); set(c2_15674->v, NM(290), Value(t15348), SITE(9759)); t15348; });
(void)({ const Value t15349 = c2_15674->v; invoke(t15349, NM(291), SITE(9760), nullptr, uint32_t(0)); });
(void)({ const Value t15350 = al_15712; set(c2_15674->v, NM(30), t15350, SITE(9761)); t15350; });
}
}
(void)({ const Value t15351 = c2_15674->v; invoke(t15351, NM(204), SITE(9762), nullptr, uint32_t(0)); });
if (truthy(({ const Value t15352 = get(t_15861, NM(278), SITE(9763)); !truthy(t15352) ? t15352 : Value(fine2_15689); }))) {
{
(void)({ const Value t15353 = c2_15674->v; invoke(t15353, NM(35), SITE(9764), nullptr, uint32_t(0)); });
(void)({ const Value t15354 = c2_15674->v; invoke(t15354, NM(121), SITE(9765), nullptr, uint32_t(0)); });
(void)({ const Value t15355 = c2_15674->v; invoke(t15355, NM(119), SITE(9766), nullptr, uint32_t(0)); });
(void)({ const Value t15356 = c2_15674->v; ({ const Value t15357[] = {ex_15870, ey_15871, Value((num(l_15868) * 0.3)), Value(0.0), Value(G.TAU17_1953)}; invoke(t15356, NM(275), SITE(9767), t15357, uint32_t(5)); }); });
(void)({ Value t15361 = c2_15674->v; ({ const Value t15360 = (truthy(get(o_15679, NM(168), SITE(9771))) ? ({ const Value t15358 = o_15679; ({ const Value t15359[] = {get(t_15861, NM(278), SITE(9768))}; invoke(t15358, NM(168), SITE(9769), t15359, uint32_t(1)); }); }) : get(t_15861, NM(278), SITE(9770))); set(t15361, NM(27), t15360, SITE(9772)); t15360; }); });
(void)({ const Value t15362 = c2_15674->v; invoke(t15362, NM(204), SITE(9773), nullptr, uint32_t(0)); });
(void)({ const Value t15363 = c2_15674->v; invoke(t15363, NM(40), SITE(9774), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t15364 = get(t_15861, NM(802), SITE(9775)); !truthy(t15364) ? t15364 : Value(fine2_15689); }))) {
{
(void)({ const Value t15365 = c2_15674->v; invoke(t15365, NM(35), SITE(9776), nullptr, uint32_t(0)); });
(void)({ const Value t15366 = c2_15674->v; invoke(t15366, NM(121), SITE(9777), nullptr, uint32_t(0)); });
(void)({ Value t15369 = c2_15674->v; ({ const Value t15368 = ({ const Value t15367[] = {base11_15697, TX(904), Value(0.7)}; call(G.blend3_1968, undefined, t15367, uint32_t(3)); }); set(t15369, NM(289), t15368, SITE(9778)); t15368; }); });
(void)({ Value t15371 = c2_15674->v; ({ const double t15370 = (num(l_15868) * 0.09); set(t15371, NM(290), Value(t15370), SITE(9779)); t15370; }); });
{ double i_15879 = 1.0;
for (; (i_15879 < 6.0); (i_15879 = (i_15879 + 1.0))) {
{
double f3_15880 = (i_15879 / 5.4); Value X_15881 = ({ const Value t15373[] = {element(p_15862, 0.0), ex_15870, Value(f3_15880)}; call(G.mix3_265, undefined, t15373, uint32_t(3)); }); Value Y_15882 = ({ const Value t15374[] = {element(p_15862, 1.0), ey_15871, Value(f3_15880)}; call(G.mix3_265, undefined, t15374, uint32_t(3)); });
(void)({ const Value t15375 = c2_15674->v; invoke(t15375, NM(119), SITE(9780), nullptr, uint32_t(0)); });
(void)({ const Value t15376 = c2_15674->v; ({ const Value t15377[] = {add(X_15881, Value((u_15877 * 2.4))), add(Y_15882, Value((v_15878 * 2.4)))}; invoke(t15376, NM(326), SITE(9781), t15377, uint32_t(2)); }); });
(void)({ const Value t15378 = c2_15674->v; ({ const Value t15379[] = {Value((num(X_15881) - (u_15877 * 2.4))), Value((num(Y_15882) - (v_15878 * 2.4)))}; invoke(t15378, NM(276), SITE(9782), t15379, uint32_t(2)); }); });
(void)({ const Value t15380 = c2_15674->v; invoke(t15380, NM(291), SITE(9783), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t15381 = c2_15674->v; invoke(t15381, NM(40), SITE(9784), nullptr, uint32_t(0)); });
}
}
return undefined;
}
}
if (truthy(get(t_15861, NM(48), SITE(9785)))) {
{
(void)({ const Value t15382 = c2_15674->v; invoke(t15382, NM(119), SITE(9786), nullptr, uint32_t(0)); });
(void)({ const Value t15383 = c2_15674->v; ({ const Value t15384[] = {add(element(p_15862, 0.0), Value(0.06)), add(element(p_15862, 1.0), Value(0.12)), Value(0.12), Value((-2.4)), Value(1.9)}; invoke(t15383, NM(275), SITE(9787), t15384, uint32_t(5)); }); });
(void)({ Value t15386 = c2_15674->v; ({ const double t15385 = (num(w_15874) * 1.6); set(t15386, NM(290), Value(t15385), SITE(9788)); t15385; }); });
(void)({ const Value t15387 = c2_15674->v; invoke(t15387, NM(291), SITE(9789), nullptr, uint32_t(0)); });
if (near14_15690) {
{
(void)({ const Value t15388 = c2_15674->v; invoke(t15388, NM(119), SITE(9790), nullptr, uint32_t(0)); });
(void)({ const Value t15389 = c2_15674->v; ({ const Value t15390[] = {add(element(p_15862, 0.0), Value(0.06)), add(element(p_15862, 1.0), Value(0.12)), Value(0.1), Value((-1.2)), Value(1.4)}; invoke(t15389, NM(275), SITE(9791), t15390, uint32_t(5)); }); });
(void)({ const Value t15391 = other2_15699; set(c2_15674->v, NM(289), t15391, SITE(9792)); t15391; });
(void)({ Value t15393 = c2_15674->v; ({ const double t15392 = (num(w_15874) * 0.6); set(t15393, NM(290), Value(t15392), SITE(9793)); t15392; }); });
(void)({ const Value t15394 = c2_15674->v; invoke(t15394, NM(291), SITE(9794), nullptr, uint32_t(0)); });
}
}
return undefined;
}
}
if (truthy(get(t_15861, NM(1032), SITE(9795)))) {
{
(void)({ const Value t15395 = c2_15674->v; invoke(t15395, NM(119), SITE(9796), nullptr, uint32_t(0)); });
(void)({ const Value t15396 = c2_15674->v; ({ const Value t15397[] = {add(element(p_15862, 0.0), Value(0.03)), element(p_15862, 1.0)}; invoke(t15396, NM(326), SITE(9797), t15397, uint32_t(2)); }); });
(void)({ const Value t15398 = c2_15674->v; ({ const Value t15399[] = {Value((num(element(p_15862, 0.0)) - 0.16)), add(element(p_15862, 1.0), Value(0.02)), Value((num(element(p_15862, 0.0)) - 0.13)), add(element(p_15862, 1.0), Value(0.16)), Value((num(element(p_15862, 0.0)) - 0.06)), add(element(p_15862, 1.0), Value(0.1))}; invoke(t15398, NM(338), SITE(9798), t15399, uint32_t(6)); }); });
(void)({ const Value t15400 = c2_15674->v; ({ const Value t15401[] = {Value((num(element(p_15862, 0.0)) - 0.02)), add(element(p_15862, 1.0), Value(0.04)), Value((num(element(p_15862, 0.0)) - 0.12)), Value((num(element(p_15862, 1.0)) - 0.02)), Value((num(element(p_15862, 0.0)) - 0.17)), add(add(element(p_15862, 1.0), Value(0.05)), Value((0.03 * a2_15867)))}; invoke(t15400, NM(338), SITE(9799), t15401, uint32_t(6)); }); });
(void)({ const Value t15402 = w_15874; set(c2_15674->v, NM(290), t15402, SITE(9800)); t15402; });
(void)({ const Value t15403 = c2_15674->v; invoke(t15403, NM(291), SITE(9801), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t15404 = c2_15674->v; invoke(t15404, NM(119), SITE(9802), nullptr, uint32_t(0)); });
(void)({ const Value t15405 = c2_15674->v; ({ const Value t15406[] = {add(element(p_15862, 0.0), Value(0.04)), Value((num(element(p_15862, 1.0)) - 0.01))}; invoke(t15405, NM(326), SITE(9803), t15406, uint32_t(2)); }); });
(void)({ const Value t15407 = c2_15674->v; ({ const Value t15408[] = {Value(mx_15872), my_15873, ex_15870, ey_15871}; invoke(t15407, NM(327), SITE(9804), t15408, uint32_t(4)); }); });
(void)({ Value t15410 = c2_15674->v; ({ const double t15409 = (num(w_15874) * 1.7); set(t15410, NM(290), Value(t15409), SITE(9805)); t15409; }); });
(void)({ const Value t15411 = c2_15674->v; invoke(t15411, NM(291), SITE(9806), nullptr, uint32_t(0)); });
if (truthy(get(t_15861, NM(1030), SITE(9807)))) {
{
(void)({ const Value t15412 = c2_15674->v; invoke(t15412, NM(119), SITE(9808), nullptr, uint32_t(0)); });
(void)({ const Value t15413 = c2_15674->v; ({ const Value t15414[] = {ex_15870, Value((num(ey_15871) - (num(get(t_15861, NM(1030), SITE(9809))) * 0.6))), Value((num(get(t_15861, NM(1030), SITE(9810))) * 0.7)), Value((num(get(t_15861, NM(1030), SITE(9811))) * 1.7)), Value((a2_15867 * 0.5)), Value(0.0), Value(G.TAU17_1953)}; invoke(t15413, NM(324), SITE(9812), t15414, uint32_t(7)); }); });
(void)({ Value t15417 = c2_15674->v; ({ const Value t15416 = ({ const Value t15415[] = {base11_15697, TX(943), Value(0.5)}; call(G.blend3_1968, undefined, t15415, uint32_t(3)); }); set(t15417, NM(27), t15416, SITE(9813)); t15416; }); });
(void)({ const Value t15418 = c2_15674->v; invoke(t15418, NM(204), SITE(9814), nullptr, uint32_t(0)); });
}
}
if (truthy(get(t_15861, NM(1033), SITE(9815)))) {
{
(void)({ const Value t15419 = c2_15674->v; invoke(t15419, NM(119), SITE(9816), nullptr, uint32_t(0)); });
(void)({ const Value t15420 = c2_15674->v; ({ const Value t15421[] = {ex_15870, ey_15871, get(t_15861, NM(1033), SITE(9817)), Value(0.0), Value(G.TAU17_1953)}; invoke(t15420, NM(275), SITE(9818), t15421, uint32_t(5)); }); });
(void)({ const Value t15422 = c2_15674->v; invoke(t15422, NM(204), SITE(9819), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t15424 = ({ const Value t15423 = get(t_15861, NM(780), SITE(9820)); !truthy(t15423) ? t15423 : get(t_15861, NM(278), SITE(9821)); }); !truthy(t15424) ? t15424 : Value(fine2_15689); }))) {
{
(void)({ const Value t15425 = c2_15674->v; invoke(t15425, NM(119), SITE(9822), nullptr, uint32_t(0)); });
(void)({ const Value t15426 = c2_15674->v; ({ const Value t15427[] = {ex_15870, ey_15871, Value((num(w_15874) * 0.9)), Value(0.0), Value(G.TAU17_1953)}; invoke(t15426, NM(275), SITE(9823), t15427, uint32_t(5)); }); });
(void)({ Value t15429 = c2_15674->v; ({ const Value t15428 = get(t_15861, NM(278), SITE(9824)); set(t15429, NM(27), t15428, SITE(9825)); t15428; }); });
(void)({ const Value t15430 = c2_15674->v; invoke(t15430, NM(204), SITE(9826), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 60000
Value w1130(const Call& c) { (void)c;   const Value o_16039 = c.fn->held_()[0];  Value v_16124 = c[0]; 
return (truthy(get(o_16039, NM(168), SITE(10699))) ? ({ const Value t16687 = o_16039; ({ const Value t16688[] = {v_16124}; invoke(t16687, NM(168), SITE(10698), t16688, uint32_t(1)); }); }) : v_16124);
}
// restBack 63597
Value f1284(Value K2_17199, Value i_17200) { Globals& G = *now_; 
const Value t19692 = K2_17199; needObject(t19692); Value c2_17201 = get(t19692, NM(186), SITE(12526)); Value world_17202 = get(t19692, NM(515), SITE(12527)); Value css12_17203 = get(t19692, NM(479), SITE(12528)); Value mixc18_17204 = get(t19692, NM(480), SITE(12529)); Value L5_17205 = get(t19692, NM(207), SITE(12530)); Value PX_17206 = get(t19692, NM(523), SITE(12531)); Value PY_17207 = get(t19692, NM(524), SITE(12532)); Value X0_17208 = get(t19692, NM(613), SITE(12533)); Value X1_17209 = get(t19692, NM(614), SITE(12534)); Value white2_17210 = get(t19692, NM(559), SITE(12535)); double a2_17211 = Jmax((({ Value t19693 = get(i_17200, NM(103), SITE(12536)); (num(t19693) - num(get(G.STOP_1423, NM(123), SITE(12537)))); }) - 30.0), num(X0_17208)); double b_17212 = Jmin(num(add(({ Value t19694 = get(i_17200, NM(103), SITE(12538)); add(t19694, get(G.STOP_1423, NM(123), SITE(12539))); }), Value(30.0))), num(X1_17209));
if ((b_17212 <= a2_17211)) {
return undefined;
}
Value XS_17213 = ({ const Value t19695 = K2_17199; ({ const Value t19696[] = {Value(a2_17211), Value(b_17212), Value(3.0)}; invoke(t19695, NM(615), SITE(12540), t19696, uint32_t(3)); }); }); double n3_17214 = (num(lengthOf(XS_17213, SITE(12541))) - 1.0);
Value near14_17215 = Value(function(w1285, "near14", 1, {i_17200}, 2)); Value far8_17216 = Value(function(w1286, "far8", 1, {i_17200}, 2));
(void)f915(K2_17199, i_17200, XS_17213);
Value tar5_17219 = ({ const Value t19697[] = {({ const Value t19698 = L5_17205; ({ const Value t19699[] = {({ const Value t19703 = ({ Value t19701; t19701 = ({ const Value t19702 = get(get(world_17202, NM(104), SITE(12542)), NM(756), SITE(12543)); if (t19702.none()) goto L19700; get(t19702, NM(611), SITE(12544)); }); L19700: t19701; }); truthy(t19703) ? t19703 : listed({Value(104.0), Value(106.0), Value(107.0)}); })}; invoke(t19698, NM(193), SITE(12545), t19699, uint32_t(1)); }); }), get(L5_17205, NM(49), SITE(12546)), Value(0.08)}; call(mixc18_17204, undefined, t19697, uint32_t(3)); });
(void)({ const Value t19704 = c2_17201; invoke(t19704, NM(119), SITE(12547), nullptr, uint32_t(0)); });
(void)f1288(near14_17215, undefined, n3_17214, XS_17213, c2_17201, PX_17206, PY_17207, world_17202);
(void)f1288(far8_17216, Value(true), n3_17214, XS_17213, c2_17201, PX_17206, PY_17207, world_17202);
(void)({ const Value t19705 = c2_17201; invoke(t19705, NM(277), SITE(12548), nullptr, uint32_t(0)); });
(void)({ const Value t19710 = ({ const Value t19706[] = {(less(white2_17210, Value(0.3), 1) ? ({ const Value t19707[] = {tar5_17219, ({ const Value t19708 = L5_17205; ({ const Value t19709[] = {listed({Value(180.0), Value(188.0), Value(196.0)})}; invoke(t19708, NM(193), SITE(12549), t19709, uint32_t(1)); }); }), Value((0.25 * num(white2_17210)))}; call(mixc18_17204, undefined, t19707, uint32_t(3)); }) : tar5_17219)}; call(css12_17203, undefined, t19706, uint32_t(1)); }); set(c2_17201, NM(27), t19710, SITE(12550)); t19710; });
(void)({ const Value t19711[] = {Value(function(w1289, "", 0, {c2_17201}, 2))}; call(G.plain2_1077, undefined, t19711, uint32_t(1)); });
if (less(get(get(K2_17199, NM(504), SITE(12551)), NM(729), SITE(12552)), Value(0.05), 1)) {
{
(void)({ const Value t19714 = ({ const Value t19712[] = {({ const Value t19713[] = {get(L5_17205, NM(506), SITE(12553)), listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.1)}; call(mixc18_17204, undefined, t19713, uint32_t(3)); }), Value((0.24 * num(get(get(K2_17199, NM(504), SITE(12554)), NM(729), SITE(12555)))))}; call(css12_17203, undefined, t19712, uint32_t(2)); }); set(c2_17201, NM(27), t19714, SITE(12556)); t19714; });
(void)({ const Value t19715 = c2_17201; invoke(t19715, NM(204), SITE(12557), nullptr, uint32_t(0)); });
}
}
Value mark3_17220 = ({ const Value t19716[] = {get(L5_17205, NM(49), SITE(12558)), listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.4)}; call(mixc18_17204, undefined, t19716, uint32_t(3)); }); Value P15_17221 = ({ const Value t19717[] = {K2_17199}; call(G.paintOf2_2142, undefined, t19717, uint32_t(1)); }); Value slab4_17222 = Value(function(w1290, "slab4", 5, {X0_17208, X1_17209, c2_17201, css12_17203, PX_17206, PY_17207, world_17202}, 2));

(void)f1292(Value(function(w1293, "", 1, {near14_17215, i_17200}, 2)), 0.7, 1.4, c2_17201, n3_17214, XS_17213, css12_17203, mark3_17220, PX_17206, PY_17207, world_17202);
Value own9_17224 = ({ const Value t19718[] = {world_17202, i_17200}; call(G.lookOf3_2140, undefined, t19718, uint32_t(2)); }); Value lawn_17225 = (equal(get(own9_17224, NM(1109), SITE(12567)), Value(false)) ? null : (truthy(get(own9_17224, NM(1109), SITE(12566))) ? ({ const Value t19719[] = {get(own9_17224, NM(1109), SITE(12559))}; call(P15_17221, undefined, t19719, uint32_t(1)); }) : (truthy(get(K2_17199, NM(611), SITE(12565))) ? ({ const Value t19720[] = {get(K2_17199, NM(611), SITE(12560)), ({ const Value t19721 = L5_17205; ({ const Value t19722[] = {({ const Value t19723 = get(get(get(K2_17199, NM(104), SITE(12561)), NM(1082), SITE(12562)), NM(1110), SITE(12563)); truthy(t19723) ? t19723 : listed({Value(101.0), Value(116.0), Value(77.0)}); })}; invoke(t19721, NM(193), SITE(12564), t19722, uint32_t(1)); }); }), Value((0.22 * (1.0 - Jmin(1.0, (num(white2_17210) * 1.4)))))}; call(mixc18_17204, undefined, t19720, uint32_t(3)); }) : null)));
if (truthy(lawn_17225)) {
(void)({ double t19724 = (num(get(i_17200, NM(103), SITE(12568))) - 40.0); Value t19725 = add(get(i_17200, NM(103), SITE(12569)), Value(40.0)); f1290(Value(t19724), t19725, Value((G.KERB3_2141 + 0.1)), Value(27.9), lawn_17225, Value(0.85), X0_17208, X1_17209, c2_17201, css12_17203, PX_17206, PY_17207, world_17202); });
}
(void)({ double t19728 = (num(get(i_17200, NM(103), SITE(12570))) - 22.0); Value t19729 = add(get(i_17200, NM(103), SITE(12571)), Value(16.0)); double t19730 = G.KERB3_2141; double t19731 = (G.KERB3_2141 + 0.95); f1290(Value(t19728), t19729, Value(t19730), Value(t19731), ({ const Value t19726[] = {({ const Value t19727[] = {listed({Value(168.0), Value(166.0), Value(160.0)}), listed({Value(200.0), Value(204.0), Value(208.0)}), Value((num(white2_17210) * 0.6))}; call(G.mix32_2143, undefined, t19727, uint32_t(3)); })}; call(P15_17221, undefined, t19726, uint32_t(1)); }), undefined, X0_17208, X1_17209, c2_17201, css12_17203, PX_17206, PY_17207, world_17202); });
(void)({ double t19736 = (num(({ Value t19732 = get(i_17200, NM(103), SITE(12572)); add(t19732, get(G.WC_2131, NM(60), SITE(12573))); })) - 0.4); Value t19737 = add(({ Value t19733 = get(i_17200, NM(103), SITE(12574)); add(t19733, get(G.WC_2131, NM(129), SITE(12575))); }), Value(0.4)); double t19738 = G.KERB3_2141; Value t19739 = add(get(G.WC_2131, NM(522), SITE(12576)), Value(0.1)); f1290(Value(t19736), t19737, Value(t19738), t19739, ({ const Value t19734[] = {({ const Value t19735[] = {listed({Value(176.0), Value(174.0), Value(168.0)}), listed({Value(204.0), Value(208.0), Value(212.0)}), Value((num(white2_17210) * 0.6))}; call(G.mix32_2143, undefined, t19735, uint32_t(3)); })}; call(P15_17221, undefined, t19734, uint32_t(1)); }), undefined, X0_17208, X1_17209, c2_17201, css12_17203, PX_17206, PY_17207, world_17202); });
for (Walk t19740(G.TABLES_2128); t19740.next();) { Value x_17247 = t19740.now();
(void)({ double t19743 = (num(add(get(i_17200, NM(103), SITE(12577)), x_17247)) - 1.9); Value t19744 = add(add(get(i_17200, NM(103), SITE(12578)), x_17247), Value(1.9)); double t19745 = (G.TZ_2130 - 0.75); double t19746 = (G.TZ_2130 + 0.75); f1290(Value(t19743), t19744, Value(t19745), Value(t19746), ({ const Value t19741[] = {({ const Value t19742[] = {listed({Value(150.0), Value(138.0), Value(118.0)}), listed({Value(196.0), Value(200.0), Value(204.0)}), Value((num(white2_17210) * 0.7))}; call(G.mix32_2143, undefined, t19742, uint32_t(3)); })}; call(P15_17221, undefined, t19741, uint32_t(1)); }), Value(0.8), X0_17208, X1_17209, c2_17201, css12_17203, PX_17206, PY_17207, world_17202); });
}
(void)({ double t19748 = (num(get(i_17200, NM(103), SITE(12579))) - 40.0); Value t19749 = add(get(i_17200, NM(103), SITE(12580)), Value(40.0)); double t19750 = (G.KERB3_2141 - 0.14); double t19751 = G.KERB3_2141; f1290(Value(t19748), t19749, Value(t19750), Value(t19751), ({ const Value t19747[] = {listed({Value(190.0), Value(190.0), Value(184.0)})}; call(P15_17221, undefined, t19747, uint32_t(1)); }), undefined, X0_17208, X1_17209, c2_17201, css12_17203, PX_17206, PY_17207, world_17202); });
{ double q2_17248 = (-3.0);
for (; (q2_17248 <= 3.0); (q2_17248 = (q2_17248 + 1.0))) {
{
Value X_17249 = ({ Value t19753 = get(i_17200, NM(103), SITE(12581)); add(t19753, Value((q2_17248 * 6.6))); });
(void)({ double t19754 = (num(X_17249) - 0.06); f1290(Value(t19754), add(X_17249, Value(0.06)), Value(14.5), Value(17.2), mark3_17220, Value(0.5), X0_17208, X1_17209, c2_17201, css12_17203, PX_17206, PY_17207, world_17202); });
(void)({ double t19755 = (num(X_17249) - 0.06); f1290(Value(t19755), add(X_17249, Value(0.06)), Value(19.8), Value(22.1), mark3_17220, Value(0.4), X0_17208, X1_17209, c2_17201, css12_17203, PX_17206, PY_17207, world_17202); });
}
} }
(void)({ Value t19756 = listed({listed({Value(14.4), Value(1.0)}), listed({Value(17.2), Value(0.8)}), listed({Value(19.8), Value(0.8)})}); f1248(K2_17199, i_17200, slab4_17222, mark3_17220, t19756, listed({Value(12.9), Value(18.45)}), 24.0); });
if (less(get(L5_17205, NM(65), SITE(12582)), Value(0.01), 1)) {
for (Walk t19757(G.LAMPS3_2132); t19757.next();) { Value x_17250 = t19757.now();
{
const Value t19758 = listOf(f1287(add(get(i_17200, NM(103), SITE(12583)), x_17250), Value(24.2), PX_17206, PY_17207, world_17202)); Value X_17251 = element(t19758, 0.0); Value Y_17252 = element(t19758, 1.0); double m3_17253 = ({ Value t19759 = get(K2_17199, NM(116), SITE(12584)); (num(t19759) / num(add(Value(24.2), get(K2_17199, NM(517), SITE(12585))))); }); Value g_17254 = ({ const Value t19760 = c2_17201; ({ const Value t19761[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(1.0)}; invoke(t19760, NM(44), SITE(12586), t19761, uint32_t(6)); }); });
(void)({ const Value t19762 = g_17254; ({ const Value t19763[] = {Value(0.0), ({ const Value t19764[] = {listed({Value(255.0), Value(220.0), Value(166.0)}), Value((0.3 * num(get(L5_17205, NM(65), SITE(12587)))))}; call(css12_17203, undefined, t19764, uint32_t(2)); })}; invoke(t19762, NM(45), SITE(12588), t19763, uint32_t(2)); }); });
(void)({ const Value t19765 = g_17254; ({ const Value t19766[] = {Value(1.0), ({ const Value t19767[] = {listed({Value(255.0), Value(220.0), Value(166.0)}), Value(0.0)}; call(css12_17203, undefined, t19767, uint32_t(2)); })}; invoke(t19765, NM(45), SITE(12589), t19766, uint32_t(2)); }); });
(void)({ const Value t19768 = c2_17201; invoke(t19768, NM(35), SITE(12590), nullptr, uint32_t(0)); });
(void)({ const Value t19769 = c2_17201; ({ const Value t19770[] = {X_17251, Y_17252}; invoke(t19769, NM(187), SITE(12591), t19770, uint32_t(2)); }); });
(void)({ const Value t19771 = c2_17201; ({ const Value t19772[] = {Value((7.5 * m3_17253)), Value((1.9 * m3_17253))}; invoke(t19771, NM(188), SITE(12592), t19772, uint32_t(2)); }); });
(void)({ const Value t19773 = g_17254; set(c2_17201, NM(27), t19773, SITE(12593)); t19773; });
(void)({ const Value t19774 = c2_17201; ({ const Value t19775[] = {Value((-1.0)), Value((-1.0)), Value(2.0), Value(2.0)}; invoke(t19774, NM(46), SITE(12594), t19775, uint32_t(4)); }); });
(void)({ const Value t19776 = c2_17201; invoke(t19776, NM(40), SITE(12595), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
Value w1284(const Call& c) { (void)c;  return Value(f1284(c[0], c[1])); }
// function 64259
static Sleeper g1353(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_17517 = c[0]; 
Value v_17518 = (co_await Each{({ const Value t20677 = S44_17517; ({ const Value t20678[] = {made(SHAPE(279), {TX(1391), TX(766), Value((num(({ const Value t20679 = get(get(S44_17517, NM(1145), SITE(13044)), NM(1083), SITE(13045)); !t20679.none() ? t20679 : Value(0.0); })) - 5.0))})}; invoke(t20677, NM(1146), SITE(13046), t20678, uint32_t(1)); }); })});
if (!truthy(v_17518)) {
co_return undefined;
}
Value a2_17519 = ({ const Value t20680 = v_17518; ({ const Value t20681[] = {TX(1123)}; invoke(t20680, NM(143), SITE(13047), t20681, uint32_t(1)); }); }); Value b_17520 = ({ const Value t20682 = v_17518; ({ const Value t20683[] = {TX(1346), Value(0.8)}; invoke(t20682, NM(143), SITE(13048), t20683, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t20684 = S44_17517; ({ const Value t20685[] = {({ const Value t20686 = a2_17519; ({ const Value t20687[] = {Value((num(get(v_17518, NM(158), SITE(13049))) - 0.7)), get(v_17518, NM(271), SITE(13050))}; invoke(t20686, NM(1136), SITE(13051), t20687, uint32_t(2)); }); }), ({ const Value t20688 = b_17520; ({ const Value t20689[] = {add(get(v_17518, NM(149), SITE(13052)), Value(0.8)), get(v_17518, NM(271), SITE(13053))}; invoke(t20688, NM(1136), SITE(13054), t20689, uint32_t(2)); }); })}; invoke(t20684, NM(292), SITE(13055), t20685, uint32_t(2)); }); })});
(void)({ const double t20690 = 1.0; set(a2_17519, NM(370), Value(t20690), SITE(13056)); t20690; });
(void)({ const double t20691 = (-1.0); set(b_17520, NM(370), Value(t20691), SITE(13057)); t20691; });
(void)(co_await Each{({ const Value t20692 = S44_17517; ({ const Value t20693[] = {({ const Value t20694 = a2_17519; ({ const Value t20695[] = {TX(1239), Value(6.0)}; invoke(t20694, NM(1140), SITE(13058), t20695, uint32_t(2)); }); }), ({ const Value t20696 = b_17520; ({ const Value t20697[] = {TX(1142), Value(6.0), made(SHAPE(182), {TX(1231)})}; invoke(t20696, NM(1140), SITE(13059), t20697, uint32_t(3)); }); })}; invoke(t20692, NM(292), SITE(13060), t20693, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20698 = S44_17517; ({ const Value t20699[] = {({ const Value t20700 = a2_17519; ({ const Value t20701[] = {TX(1213), Value(3.0)}; invoke(t20700, NM(1140), SITE(13061), t20701, uint32_t(2)); }); }), ({ const Value t20702 = b_17520; ({ const Value t20703[] = {TX(929), Value(3.0)}; invoke(t20702, NM(1140), SITE(13062), t20703, uint32_t(2)); }); })}; invoke(t20698, NM(292), SITE(13063), t20699, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20704 = a2_17519; ({ const Value t20705[] = {TX(117), Value(4.0)}; invoke(t20704, NM(1140), SITE(13064), t20705, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20706[] = {S44_17517, a2_17519, b_17520, Value(8.0)}; call(G.chat_7562, undefined, t20706, uint32_t(4)); })});
(void)(co_await Each{({ const Value t20707 = S44_17517; ({ const Value t20708[] = {({ const Value t20709 = v_17518; ({ const Value t20710[] = {a2_17519}; invoke(t20709, NM(1147), SITE(13065), t20710, uint32_t(1)); }); }), ({ const Value t20711 = v_17518; ({ const Value t20712[] = {b_17520, Value(0.6)}; invoke(t20711, NM(1147), SITE(13066), t20712, uint32_t(2)); }); })}; invoke(t20707, NM(292), SITE(13067), t20708, uint32_t(2)); }); })});
(void)({ const Value t20713 = v_17518; invoke(t20713, NM(1148), SITE(13068), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t20714 = S44_17517; ({ const Value t20715[] = {Value(1.5)}; invoke(t20714, NM(859), SITE(13069), t20715, uint32_t(1)); }); })});
(void)({ const Value t20716 = v_17518; invoke(t20716, NM(1149), SITE(13070), nullptr, uint32_t(0)); });
co_return undefined;
}
Value w1353(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1353(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 64363
static Sleeper g1370(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_17561 = c[0]; 
Value v_17562 = (co_await Each{({ const Value t20918 = S44_17561; ({ const Value t20919[] = {made(SHAPE(283), {TX(1391), TX(772), Value((num(({ const Value t20920 = get(get(S44_17561, NM(1145), SITE(13207)), NM(1083), SITE(13208)); !t20920.none() ? t20920 : Value(0.0); })) - 5.0)), TX(1405), TX(1406)})}; invoke(t20918, NM(1146), SITE(13209), t20919, uint32_t(1)); }); })});
if (!truthy(v_17562)) {
co_return undefined;
}
(void)({ const Value t20921 = S44_17561; ({ const Value t20922[] = {TX(1407), Value((-14.0)), v_17562}; invoke(t20921, NM(1122), SITE(13210), t20922, uint32_t(3)); }); });
Value l_17563 = ({ const Value t20923[] = {S44_17561, listed({TX(1403), TX(1172), TX(1403), TX(1346)}), ({ const Value t20924 = S44_17561; ({ const Value t20925[] = {Value(3.0), Value(4.0)}; invoke(t20924, NM(1137), SITE(13211), t20925, uint32_t(2)); }); }), TX(9), Value(0.8)}; call(G.group2_2157, undefined, t20923, uint32_t(5)); });
(void)(co_await Each{({ const Value t20926 = S44_17561; ({ Arr* t20927 = array(1); spread(t20927, ({ const Value t20928 = l_17563; ({ const Value t20929[] = {Value(function(w1371, "", 2, {v_17562, S44_17561}, 2))}; invoke(t20928, NM(16), SITE(13212), t20929, uint32_t(1)); }); })); const Value t20927r = invoke(t20926, NM(292), SITE(13213), t20927->a, uint32_t(t20927->n)); keep(t20927); t20927r; }); })});
(void)({ const Value t20930 = l_17563; ({ const Value t20931[] = {Value(function(w1372, "", 1, {}, 2))}; invoke(t20930, NM(21), SITE(13214), t20931, uint32_t(1)); }); });
for (Walk t20932(l_17563); t20932.next();) { Value a2_17567 = t20932.now();
{
(void)(co_await Each{({ const Value t20933 = a2_17567; ({ const Value t20934[] = {({ const Value t20935 = S44_17561; ({ const Value t20936[] = {TX(1408), TX(929), TX(637)}; invoke(t20935, NM(1137), SITE(13215), t20936, uint32_t(3)); }); }), ({ const Value t20937 = S44_17561; ({ const Value t20938[] = {Value(2.0), Value(3.0)}; invoke(t20937, NM(126), SITE(13216), t20938, uint32_t(2)); }); })}; invoke(t20933, NM(1140), SITE(13217), t20934, uint32_t(2)); }); })});
(void)({ const Value t20939 = S44_17561; ({ const Value t20940[] = {TX(1409), Value((-24.0)), a2_17567}; invoke(t20939, NM(1122), SITE(13218), t20940, uint32_t(3)); }); });
(void)({ const Value t20941 = TX(1002); set(a2_17567, NM(84), t20941, SITE(13219)); t20941; });
(void)({ const Value t20944 = ({ const Value t20942 = S44_17561; ({ const Value t20943[] = {TX(813), TX(1410), TX(1411), TX(1412)}; invoke(t20942, NM(1137), SITE(13220), t20943, uint32_t(4)); }); }); set(a2_17567, NM(792), t20944, SITE(13221)); t20944; });
(void)({ const Value t20945 = S44_17561; ({ const Value t20946[] = {({ const Value t20947 = Value(function(w1373, "", 0, {a2_17567, S44_17561}, 0)); call(t20947, undefined, nullptr, uint32_t(0)); })}; invoke(t20945, NM(453), SITE(13222), t20946, uint32_t(1)); }); });
}
}
(void)(co_await Each{({ const Value t20948 = S44_17561; ({ const Value t20949[] = {Value(function(w1374, "", 0, {S44_17561}, 2)), Value(40.0)}; invoke(t20948, NM(1151), SITE(13223), t20949, uint32_t(2)); }); })});
(void)({ const Value t20950 = v_17562; invoke(t20950, NM(1148), SITE(13224), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t20951 = S44_17561; ({ const Value t20952[] = {Value(1.0)}; invoke(t20951, NM(859), SITE(13225), t20952, uint32_t(1)); }); })});
(void)({ const Value t20953 = v_17562; invoke(t20953, NM(1149), SITE(13226), nullptr, uint32_t(0)); });
co_return undefined;
}
Value w1370(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1370(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65365
static Sleeper g1547(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_17917 = c[0]; 
Value v_17918 = (co_await Each{({ const Value t23101 = S44_17917; ({ const Value t23102[] = {made(SHAPE(319), {TX(1565)})}; invoke(t23101, NM(1146), SITE(14670), t23102, uint32_t(1)); }); })});
if (!truthy(v_17918)) {
co_return undefined;
}
Value s2_17919 = ({ const Value t23103 = S44_17917; ({ const Value t23104[] = {TX(1214), Value((num(get(v_17918, NM(149), SITE(14671))) - 0.8)), Value((num(get(v_17918, NM(522), SITE(14672))) - 0.1)), made(SHAPE(320), {Value(0.9), Value(0.5)})}; invoke(t23103, NM(411), SITE(14673), t23104, uint32_t(4)); }); }); Value a2_17920 = ({ const Value t23105 = v_17918; ({ const Value t23106[] = {TX(1135)}; invoke(t23105, NM(143), SITE(14674), t23106, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t23107 = a2_17920; ({ const Value t23108[] = {Value((num(get(v_17918, NM(149), SITE(14675))) - 0.7)), get(v_17918, NM(271), SITE(14676)), made(SHAPE(282), {Value(true)})}; invoke(t23107, NM(1136), SITE(14677), t23108, uint32_t(3)); }); })});
(void)({ const Value t23109 = S44_17917; ({ const Value t23110[] = {TX(1566), Value((-14.0)), a2_17920}; invoke(t23109, NM(1122), SITE(14678), t23110, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t23111 = a2_17920; ({ const Value t23112[] = {TX(1386), Value(2.4)}; invoke(t23111, NM(1140), SITE(14679), t23112, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23113 = a2_17920; ({ const Value t23114[] = {TX(1246), Value(4.0), made(SHAPE(182), {TX(88)})}; invoke(t23113, NM(1140), SITE(14680), t23114, uint32_t(3)); }); })});
Value b_17921 = ({ const Value t23115 = S44_17917; ({ const Value t23116[] = {TX(1445), TX(78)}; invoke(t23115, NM(1138), SITE(14681), t23116, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t23117 = b_17921; ({ const Value t23118[] = {add(get(v_17918, NM(149), SITE(14682)), Value(0.5)), get(v_17918, NM(271), SITE(14683))}; invoke(t23117, NM(1136), SITE(14684), t23118, uint32_t(2)); }); })});
(void)({ const Value t23119 = TX(1144); set(b_17921, NM(84), t23119, SITE(14685)); t23119; });
(void)(co_await Each{({ const Value t23120 = S44_17917; ({ const Value t23121[] = {({ const Value t23122 = b_17921; ({ const Value t23123[] = {TX(1567), Value(6.0), made(SHAPE(277), {Value((-1.0)), ({ 0.0; undefined; })})}; invoke(t23122, NM(1140), SITE(14686), t23123, uint32_t(3)); }); }), ({ const Value t23124 = a2_17920; ({ const Value t23125[] = {TX(1213), Value(6.0)}; invoke(t23124, NM(1140), SITE(14687), t23125, uint32_t(2)); }); })}; invoke(t23120, NM(292), SITE(14688), t23121, uint32_t(2)); }); })});
(void)({ const Value t23126 = S44_17917; ({ const Value t23127[] = {TX(1441), Value((-16.0)), b_17921}; invoke(t23126, NM(1122), SITE(14689), t23127, uint32_t(3)); }); });
(void)({ const double t23128 = 0.9; set(s2_17919, NM(1166), Value(t23128), SITE(14690)); t23128; });
(void)(co_await Each{({ const Value t23129 = S44_17917; ({ const Value t23130[] = {({ const Value t23131 = b_17921; ({ const Value t23132[] = {TX(808), Value(3.0), made(SHAPE(277), {Value((-1.0)), TX(1263)})}; invoke(t23131, NM(1140), SITE(14691), t23132, uint32_t(3)); }); }), ({ const Value t23133 = a2_17920; ({ const Value t23134[] = {TX(278), Value(3.0)}; invoke(t23133, NM(1140), SITE(14692), t23134, uint32_t(2)); }); })}; invoke(t23129, NM(292), SITE(14693), t23130, uint32_t(2)); }); })});
(void)({ const bool t23135 = true; set(s2_17919, NM(1144), Value(t23135), SITE(14694)); t23135; });
(void)(co_await Each{({ const Value t23136 = S44_17917; ({ const Value t23137[] = {({ const Value t23138 = b_17921; ({ const Value t23139[] = {TX(1265), Value(2.0)}; invoke(t23138, NM(1140), SITE(14695), t23139, uint32_t(2)); }); }), ({ const Value t23140 = a2_17920; ({ const Value t23141[] = {TX(1183), Value(2.0)}; invoke(t23140, NM(1140), SITE(14696), t23141, uint32_t(2)); }); })}; invoke(t23136, NM(292), SITE(14697), t23137, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23142 = S44_17917; ({ const Value t23143[] = {({ const Value t23144 = a2_17920; ({ const Value t23145[] = {TX(1568), Value(1.6)}; invoke(t23144, NM(1140), SITE(14698), t23145, uint32_t(2)); }); }), ({ const Value t23146 = b_17921; ({ const Value t23147[] = {TX(1568), Value(1.6)}; invoke(t23146, NM(1140), SITE(14699), t23147, uint32_t(2)); }); })}; invoke(t23142, NM(292), SITE(14700), t23143, uint32_t(2)); }); })});
(void)({ const Value t23148 = S44_17917; ({ const Value t23149[] = {({ const Value t23150 = b_17921; invoke(t23150, NM(690), SITE(14701), nullptr, uint32_t(0)); })}; invoke(t23148, NM(453), SITE(14702), t23149, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t23151 = v_17918; ({ const Value t23152[] = {a2_17920}; invoke(t23151, NM(1147), SITE(14703), t23152, uint32_t(1)); }); })});
(void)({ const Value t23153 = v_17918; invoke(t23153, NM(1148), SITE(14704), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t23154 = S44_17917; ({ const Value t23155[] = {Value(1.6)}; invoke(t23154, NM(859), SITE(14705), t23155, uint32_t(1)); }); })});
(void)({ const Value t23156 = v_17918; invoke(t23156, NM(1149), SITE(14706), nullptr, uint32_t(0)); });
co_return undefined;
}
Value w1547(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1547(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65477
static Sleeper g1568(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S44_17956 = c.fn->held_()[0]; const Value o_17957 = c.fn->held_()[1]; const Value x_17960 = c.fn->held_()[2]; Box* i_17959 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  
(void)(co_await Each{({ const Value t23451 = S44_17956; ({ const Value t23452[] = {Value(0.4)}; invoke(t23451, NM(859), SITE(14897), t23452, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t23453 = o_17957; ({ const Value t23454[] = {add(x_17960, Value((truthy(double(i32(num(i_17959->v)) & i32(1.0))) ? (-1.4) : 1.4))), get(S44_17956, NM(522), SITE(14898)), made(SHAPE(282), {Value(true)})}; invoke(t23453, NM(1136), SITE(14899), t23454, uint32_t(3)); }); })});
co_return undefined;
}
Value w1568(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1568(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65551
Value w1572(const Call& c) { (void)c;   const Value p_17976 = c.fn->held_()[0];  Value b_17977 = c[0]; 
return ({ const Value t23592 = b_17977; ({ const Value t23593[] = {p_17976, Value(3.0)}; invoke(t23592, NM(1140), SITE(14990), t23593, uint32_t(2)); }); });
}
// function 65643
Value w1579(const Call& c) { (void)c;   const Value a2_17998 = c.fn->held_()[0];   
return Value((!truthy(get(a2_17998, NM(1167), SITE(15135))) && !truthy(get(a2_17998, NM(638), SITE(15136)))));
}
// function 66738
static Sleeper g1700(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18276 = c[0]; 
Value g_18277 = ({ const Value t25927[] = {S44_18276}; call(G.truck_2167, undefined, t25927, uint32_t(1)); }); Value a2_18278 = ({ const Value t25928 = S44_18276; ({ const Value t25929[] = {TX(1139), TX(9)}; invoke(t25928, NM(1138), SITE(16601), t25929, uint32_t(2)); }); });
if (!truthy(g_18277)) {
{
(void)(co_await Each{({ const Value t25930 = a2_18278; ({ const Value t25931[] = {get(S44_18276, NM(7), SITE(16602)), get(G.Z_2175, NM(784), SITE(16603))}; invoke(t25930, NM(1136), SITE(16604), t25931, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t25932[] = {S44_18276, a2_18278, Value(14.0)}; call(G.idle_7561, undefined, t25932, uint32_t(3)); })});
(void)(co_await Each{({ const Value t25933 = a2_18278; ({ const Value t25934[] = {Value(1.0)}; invoke(t25933, NM(143), SITE(16605), t25934, uint32_t(1)); }); })});
co_return undefined;
}
}
const Value t25936 = listOf(({ const Value t25935[] = {S44_18276, g_18277}; call(G.ends_2168, undefined, t25935, uint32_t(2)); })); Value b_18279 = element(t25936, 0.0); Value f3_18280 = element(t25936, 1.0);
for (Walk t25937(listed({Value(0.82), Value(0.4), Value(0.18)})); t25937.next();) { Value u_18281 = t25937.now();
{
(void)(co_await Each{({ const Value t25938 = a2_18278; ({ const Value t25939[] = {add(b_18279, Value(((num(f3_18280) - num(b_18279)) * num(u_18281)))), Value(21.0)}; invoke(t25938, NM(1136), SITE(16606), t25939, uint32_t(2)); }); })});
(void)({ const double t25942 = (truthy(({ const Value t25940 = S44_18276; ({ const Value t25941[] = {Value(0.5)}; invoke(t25940, NM(124), SITE(16607), t25941, uint32_t(1)); }); })) ? 1.0 : (-1.0)); set(a2_18278, NM(370), Value(t25942), SITE(16608)); t25942; });
(void)(co_await Each{({ const Value t25943 = a2_18278; ({ const Value t25944[] = {TX(1216), Value(1.6)}; invoke(t25943, NM(1140), SITE(16609), t25944, uint32_t(2)); }); })});
(void)({ const Value t25945 = S44_18276; ({ const Value t25946[] = {TX(1442), Value((-24.0)), a2_18278, Value(0.1)}; invoke(t25945, NM(1122), SITE(16610), t25946, uint32_t(4)); }); });
if (truthy(({ const Value t25947 = S44_18276; ({ const Value t25948[] = {Value(0.5)}; invoke(t25947, NM(124), SITE(16611), t25948, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t25949 = a2_18278; ({ const Value t25950[] = {TX(1239), Value(2.4)}; invoke(t25949, NM(1140), SITE(16612), t25950, uint32_t(2)); }); })});
}
}
}
(void)(co_await Each{({ const Value t25951 = a2_18278; ({ const Value t25952[] = {TX(1213), Value(2.0)}; invoke(t25951, NM(1140), SITE(16613), t25952, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t25953 = a2_18278; ({ const Value t25954[] = {Value(1.0)}; invoke(t25953, NM(143), SITE(16614), t25954, uint32_t(1)); }); })});
co_return undefined;
}
Value w1700(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1700(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 67587
static Sleeper g1799(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18574 = c[0]; 
Value l_18575 = ({ const Value t27830[] = {S44_18574, listed({TX(1403), TX(1172)}), Value(3.0)}; call(G.group4_2171, undefined, t27830, uint32_t(3)); });
(void)(co_await Each{({ const Value t27831 = S44_18574; ({ Arr* t27832 = array(1); spread(t27832, ({ const Value t27833 = l_18575; ({ const Value t27834[] = {Value(function(w1800, "", 2, {S44_18574}, 2))}; invoke(t27833, NM(16), SITE(17816), t27834, uint32_t(1)); }); })); const Value t27832r = invoke(t27831, NM(292), SITE(17817), t27832->a, uint32_t(t27832->n)); keep(t27832); t27832r; }); })});
{ double r4_18579 = 0.0;
for (; (r4_18579 < 4.0); (r4_18579 = (r4_18579 + 1.0))) {
{
Value at19_18580 = ({ Value t27838 = get(S44_18574, NM(7), SITE(17818)); add(t27838, ({ const Value t27836 = S44_18574; ({ const Value t27837[] = {Value((-2.2)), Value(2.2)}; invoke(t27836, NM(126), SITE(17819), t27837, uint32_t(2)); }); })); });
(void)(co_await Each{({ const Value t27839 = S44_18574; ({ Arr* t27840 = array(1); spread(t27840, ({ const Value t27841 = l_18575; ({ const Value t27842[] = {Value(function(w1801, "", 2, {S44_18574, at19_18580}, 2))}; invoke(t27841, NM(16), SITE(17820), t27842, uint32_t(1)); }); })); const Value t27840r = invoke(t27839, NM(292), SITE(17821), t27840->a, uint32_t(t27840->n)); keep(t27840); t27840r; }); })});
if (truthy(({ const Value t27843 = S44_18574; ({ const Value t27844[] = {Value(0.5)}; invoke(t27843, NM(124), SITE(17822), t27844, uint32_t(1)); }); }))) {
(void)({ const Value t27845 = S44_18574; ({ const Value t27846[] = {TX(1416), Value((-21.0)), element(l_18575, Jmod(r4_18579, 3.0))}; invoke(t27845, NM(1122), SITE(17823), t27846, uint32_t(3)); }); });
}
(void)(co_await Each{({ const Value t27847 = S44_18574; ({ const Value t27848[] = {({ const Value t27849 = element(l_18575, Jmod(r4_18579, 3.0)); ({ const Value t27850[] = {TX(1240), Value(1.4)}; invoke(t27849, NM(1140), SITE(17824), t27850, uint32_t(2)); }); }), ({ const Value t27851 = element(l_18575, Jmod((r4_18579 + 1.0), 3.0)); ({ const Value t27852[] = {TX(1183), Value(1.4)}; invoke(t27851, NM(1140), SITE(17825), t27852, uint32_t(2)); }); })}; invoke(t27847, NM(292), SITE(17826), t27848, uint32_t(2)); }); })});
}
} }
Value m3_18576 = ({ const Value t27853 = S44_18574; ({ const Value t27854[] = {TX(1346), TX(13)}; invoke(t27853, NM(1138), SITE(17827), t27854, uint32_t(2)); }); });
(void)({ const Value t27855 = ({ 0.0; undefined; }); set(m3_18576, NM(84), t27855, SITE(17828)); t27855; });
(void)(co_await Each{({ const Value t27856 = m3_18576; ({ const Value t27857[] = {Value((num(get(S44_18574, NM(7), SITE(17829))) - 4.0)), get(S44_18574, NM(522), SITE(17830)), G.slow2_2169}; invoke(t27856, NM(1136), SITE(17831), t27857, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t27858 = m3_18576; ({ const Value t27859[] = {TX(1417), Value(1.8)}; invoke(t27858, NM(1140), SITE(17832), t27859, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t27860 = S44_18574; ({ Arr* t27861 = array(2); t27861->push(({ const Value t27862 = m3_18576; ({ const Value t27863[] = {Value((-1.0)), G.slow2_2169}; invoke(t27862, NM(143), SITE(17833), t27863, uint32_t(2)); }); })); spread(t27861, ({ const Value t27864 = l_18575; ({ const Value t27865[] = {Value(function(w1802, "", 1, {}, 2))}; invoke(t27864, NM(16), SITE(17834), t27865, uint32_t(1)); }); })); const Value t27861r = invoke(t27860, NM(292), SITE(17835), t27861->a, uint32_t(t27861->n)); keep(t27861); t27861r; }); })});
co_return undefined;
}
Value w1799(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1799(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 67618
Value w1806(const Call& c) { (void)c;   const Value S44_18584 = c.fn->held_()[0];  Value q2_18591 = c[0]; 
(void)({ const bool t27927 = true; set(q2_18591, NM(1144), Value(t27927), SITE(17873)); t27927; });
(void)({ const Value t27928 = S44_18584; ({ const Value t27929[] = {TX(25), get(q2_18591, NM(7), SITE(17874)), get(q2_18591, NM(522), SITE(17875)), Value(90.0), made(SHAPE(357), {get(q2_18591, NM(111), SITE(17876)), get(q2_18591, NM(792), SITE(17877))})}; invoke(t27928, NM(1149), SITE(17878), t27929, uint32_t(5)); }); });
return undefined;
}
// function 69569
Value w1913(const Call& c) { (void)c;   const Value P15_18903 = c.fn->held_()[0]; const Value l_18905 = c.fn->held_()[1];  Value x_18919 = c[0]; Value q2_18920 = c[1]; 
if (less(f1912(add(Value(50.0), q2_18920), P15_18903), Value(0.16), 3)) {
(void)({ Value t29756 = add(x_18919, Value((1.6 * (num(f1912(add(Value(80.0), q2_18920), P15_18903)) - 0.5)))); f1911(TX(700), t29756, Value((27.2 - (1.2 * num(f1912(add(Value(90.0), q2_18920), P15_18903))))), 0.22, 0.2, undefined, l_18905); });
}
return undefined;
}
// leg3 72141
Value f1945(Value l_19189, Value c2_19138) { 
(void)({ const Value t30381 = c2_19138; invoke(t30381, NM(119), SITE(19654), nullptr, uint32_t(0)); });
for (Walk t30382(l_19189); t30382.next();) { const Value t30383 = listOf(t30382.now()); Value a2_19190 = element(t30383, 0.0); Value b_19191 = element(t30383, 1.0); Value t_19192 = element(t30383, 2.0);
(void)({ const Value t30384 = c2_19138; ({ const Value t30385[] = {Value((num(a2_19190) - (num(t_19192) / 2.0))), b_19191}; invoke(t30384, NM(276), SITE(19655), t30385, uint32_t(2)); }); });
}
{ double i_19193 = (num(lengthOf(l_19189, SITE(19656))) - 1.0);
for (; (i_19193 >= 0.0); (i_19193 = (i_19193 - 1.0))) {
(void)({ const Value t30387 = c2_19138; ({ const Value t30388[] = {({ Value t30389 = element(element(l_19189, i_19193), 0.0); add(t30389, Value((num(element(element(l_19189, i_19193), 2.0)) / 2.0))); }), element(element(l_19189, i_19193), 1.0)}; invoke(t30387, NM(276), SITE(19657), t30388, uint32_t(2)); }); });
} }
(void)({ const Value t30390 = c2_19138; invoke(t30390, NM(277), SITE(19658), nullptr, uint32_t(0)); });
return undefined;
}
// pool 74010
Value f1994(Value K2_19918, Value H7_19919, Value bot_19920) { Globals& G = *now_; 
Value p_19921 = ({ Value t31831; t31831 = ({ const Value t31832 = H7_19919; if (t31832.none()) goto L31830; get(t31832, NM(911), SITE(20483)); }); L31830: t31831; });
if (!truthy(p_19921)) {
return undefined;
}
const Value t31833 = K2_19918; needObject(t31833); Value c2_19922 = get(t31833, NM(186), SITE(20484)); Value box11_19923 = get(t31833, NM(488), SITE(20485)); Value right3_19924 = get(t31833, NM(526), SITE(20486)); Value yh_19925 = get(t31833, NM(872), SITE(20487));
(void)({ const Value t31834 = c2_19922; invoke(t31834, NM(35), SITE(20488), nullptr, uint32_t(0)); });
(void)({ const Value t31835 = TX(396); set(c2_19922, NM(468), t31835, SITE(20489)); t31835; });
(void)({ const Value t31837 = ({ const Value t31836[] = {Value((0.8 * num(get(p_19921, NM(60), SITE(20490)))))}; call(G.clamp4_264, undefined, t31836, uint32_t(1)); }); set(c2_19922, NM(30), t31837, SITE(20491)); t31837; });
(void)({ const Value t31838 = c2_19922; ({ const Value t31839[] = {get(p_19921, NM(923), SITE(20492)), get(box11_19923, NM(7), SITE(20493)), add(yh_19925, Value(0.5)), Value((num(right3_19924) - num(get(box11_19923, NM(7), SITE(20494))))), Value(((num(bot_19920) - num(yh_19925)) * 0.62))}; invoke(t31838, NM(47), SITE(20495), t31839, uint32_t(5)); }); });
(void)({ const Value t31840 = c2_19922; invoke(t31840, NM(40), SITE(20496), nullptr, uint32_t(0)); });
return undefined;
}
// function 74204
Value w2000(const Call& c) { (void)c;     Value a2_20011 = c[0]; Value q2_20012 = c[1]; 
return Value(Jmax(num(a2_20011), ({ double t32089 = std::fabs(num(element(q2_20012, 1.0))); (t32089 + (num(element(q2_20012, 3.0)) / 2.0)); })));
}
// soft3 76910
Value f2046(Value c2_20492, Value x_20493, Value y_20494, Value rx_20495, Value ry_20496, Value col_20497, Value a2_20498) { Globals& G = *now_; 
if ((less(a2_20498, Value(0.006), 0) || !G.DOM9_2414)) {
return undefined;
}
Value q2_20499 = listed({Value(double(i32(num(element(col_20497, 0.0))) >> (u32(3.0) & 31))), Value(double(i32(num(element(col_20497, 1.0))) >> (u32(3.0) & 31))), Value(double(i32(num(element(col_20497, 2.0))) >> (u32(3.0) & 31)))}); double id_20500 = ({ double t32819 = ({ double t32818 = double(int32_t(u32(num(element(q2_20499, 0.0))) << (u32(10.0) & 31))); double(i32(t32818) | i32(double(int32_t(u32(num(element(q2_20499, 1.0))) << (u32(5.0) & 31))))); }); double(i32(t32819) | i32(num(element(q2_20499, 2.0)))); });
Value p_20501 = ({ const Value t32820 = G.puffs_2415; ({ const Value t32821[] = {Value(id_20500)}; invoke(t32820, NM(75), SITE(21238), t32821, uint32_t(1)); }); });
if (!truthy(p_20501)) {
{
if (less(get(G.puffs_2415, NM(111), SITE(21239)), Value(40.0), 1)) {
(void)({ const Value t32822 = G.puffs_2415; invoke(t32822, NM(478), SITE(21240), nullptr, uint32_t(0)); });
}
(void)(p_20501 = ({ const Value t32823 = global(NM(5), SITE(21241)); ({ const Value t32824[] = {TX(19)}; invoke(t32823, NM(41), SITE(21242), t32824, uint32_t(1)); }); }));
(void)({ Value t32827 = p_20501; ({ const double t32826 = ({ const double t32825 = 48.0; set(p_20501, NM(42), Value(t32825), SITE(21243)); t32825; }); set(t32827, NM(29), Value(t32826), SITE(21244)); t32826; }); });
Value g_20503 = ({ const Value t32828 = p_20501; ({ const Value t32829[] = {TX(20)}; invoke(t32828, NM(43), SITE(21245), t32829, uint32_t(1)); }); }); Value r4_20504 = ({ const Value t32830 = g_20503; ({ const Value t32831[] = {Value(24.0), Value(24.0), Value(0.0), Value(24.0), Value(24.0), Value(24.0)}; invoke(t32830, NM(44), SITE(21246), t32831, uint32_t(6)); }); }); Value t_20505 = glue({Value(double(i32(double(int32_t(u32(num(element(q2_20499, 0.0))) << (u32(3.0) & 31)))) | i32(4.0))), TX(1), Value(double(i32(double(int32_t(u32(num(element(q2_20499, 1.0))) << (u32(3.0) & 31)))) | i32(4.0))), TX(1), Value(double(i32(double(int32_t(u32(num(element(q2_20499, 2.0))) << (u32(3.0) & 31)))) | i32(4.0)))});
(void)({ const Value t32832 = r4_20504; ({ const Value t32833[] = {Value(0.0), glue({TX(218), t_20505, TX(1826)})}; invoke(t32832, NM(45), SITE(21247), t32833, uint32_t(2)); }); });
(void)({ const Value t32834 = r4_20504; ({ const Value t32835[] = {Value(0.35), glue({TX(218), t_20505, TX(1827)})}; invoke(t32834, NM(45), SITE(21248), t32835, uint32_t(2)); }); });
(void)({ const Value t32836 = r4_20504; ({ const Value t32837[] = {Value(0.7), glue({TX(218), t_20505, TX(468)})}; invoke(t32836, NM(45), SITE(21249), t32837, uint32_t(2)); }); });
(void)({ const Value t32838 = r4_20504; ({ const Value t32839[] = {Value(1.0), glue({TX(218), t_20505, TX(469)})}; invoke(t32838, NM(45), SITE(21250), t32839, uint32_t(2)); }); });
(void)({ const Value t32840 = r4_20504; set(g_20503, NM(27), t32840, SITE(21251)); t32840; });
(void)({ const Value t32841 = g_20503; ({ const Value t32842[] = {Value(0.0), Value(0.0), Value(48.0), Value(48.0)}; invoke(t32841, NM(46), SITE(21252), t32842, uint32_t(4)); }); });
(void)({ const Value t32843 = G.puffs_2415; ({ const Value t32844[] = {Value(id_20500), p_20501}; invoke(t32843, NM(76), SITE(21253), t32844, uint32_t(2)); }); });
}
}
Value was_20502 = get(c2_20492, NM(30), SITE(21254));
(void)({ const double t32845 = (num(was_20502) * Jmin(1.0, num(a2_20498))); set(c2_20492, NM(30), Value(t32845), SITE(21255)); t32845; });
(void)({ const Value t32846 = c2_20492; ({ const Value t32847[] = {p_20501, Value((num(x_20493) - num(rx_20495))), Value((num(y_20494) - num(ry_20496))), Value((num(rx_20495) * 2.0)), Value((num(ry_20496) * 2.0))}; invoke(t32846, NM(47), SITE(21256), t32847, uint32_t(5)); }); });
(void)({ const Value t32848 = was_20502; set(c2_20492, NM(30), t32848, SITE(21257)); t32848; });
return undefined;
}
Value w2046(const Call& c) { (void)c;  return Value(f2046(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// function 79184
Value w2081(const Call& c) { (void)c;   const Value f3_20694 = c.fn->held_()[0];  Value q2_20695 = c[0]; 
return Value((truthy(element(q2_20695, f3_20694)) ? 1.0 : 0.0));
}
// trace5 80088
Value f2144(Value m3_21166, double s0_21167, Value c2_21089, Value PX_21090, Value PY_21091, Value H7_21099) { if (missing(s0_21167)) s0_21167 = 0.0; 
return ({ const Value t34258 = get(m3_21166, NM(124), SITE(22080)); ({ const Value t34259[] = {Value(function(w2145, "", 2, {m3_21166, Value(s0_21167), c2_21089, PX_21090, PY_21091, H7_21099}, 2))}; invoke(t34258, NM(21), SITE(22081), t34259, uint32_t(1)); }); });
}
// function 80175
Value w2153(const Call& c) { (void)c;   const Value z_21213 = c.fn->held_()[0]; const Value e_21212 = c.fn->held_()[1];  Value X_21215 = c[0]; 
return add(add(({ const Value t34283[] = {X_21215}; call(z_21213, undefined, t34283, uint32_t(1)); }), e_21212), Value(0.3));
}
// mine7 80376
bool f2200(Value q2_21447) { 
return (less(get(q2_21447, NM(58), SITE(22321)), Value(0.4), 1) && less(get(q2_21447, NM(740), SITE(22322)), Value(0.4), 0));
}
// wall6 80421
bool f2219(Value q2_21492) { 
return (less(get(q2_21492, NM(740), SITE(22337)), Value(0.55), 1) && less(get(q2_21492, NM(1430), SITE(22338)), Value(3.4), 2));
}
Value w2219(const Call& c) { (void)c;  return Value(f2219(c[0])); }
// pooled 82809
Value f2300(Value t_22654, bool close3_22655, Box* LIT6_22322, Box* c2_22179, Box* dz_22192, Box* f3_22200, Box* PX_22215, Box* PY_22216, Box* yh_22212, Box* carX_22210, Box* near14_22331, Box* X0_22315, Box* X1_22316, Box* L5_22237, Box* s2_22202, Box* H0_22209, Box* doy_22226, Value world_22181, Box* now5_22262, Box* RG_22193) { 
if (less(LIT6_22322->v, Value(0.01), 0)) {
return undefined;
}
Value old3_22656 = get(c2_22179->v, NM(468), SITE(24244));
(void)f2637(t_22654, Value(function(w2301, "", 2, {Value(reinterpret_cast<uint64_t>(dz_22192), 0), Value(close3_22655), Value(reinterpret_cast<uint64_t>(f3_22200), 0), Value(reinterpret_cast<uint64_t>(PX_22215), 0), Value(reinterpret_cast<uint64_t>(PY_22216), 0), Value(reinterpret_cast<uint64_t>(yh_22212), 0), Value(reinterpret_cast<uint64_t>(c2_22179), 0), Value(reinterpret_cast<uint64_t>(carX_22210), 0), Value(reinterpret_cast<uint64_t>(s2_22202), 0), Value(reinterpret_cast<uint64_t>(H0_22209), 0)}, 2)), near14_22331, X0_22315, X1_22316, LIT6_22322, L5_22237, doy_22226, world_22181, now5_22262, RG_22193);
(void)({ const Value t37824 = old3_22656; set(c2_22179->v, NM(468), t37824, SITE(24245)); t37824; });
return undefined;
}
// body3 84304
Value f2404(double q2_23495, Value all6_23496, Value lay__23497, Box* c2_22179, Value l_23475, double tk_23488, Box* WX_22238, Value name_23476, double blur3_23419, Value whole3_23490, Box* behind6_22222, Box* sunX_22221, Box* w_22184) { Globals& G = *now_; if (missing(all6_23496)) all6_23496 = Value(true); if (missing(lay__23497)) lay__23497 = G.area4_2695; 
(void)({ const Value t39712 = c2_22179->v; invoke(t39712, NM(119), SITE(25252), nullptr, uint32_t(0)); });
{ double i_23498 = 0.0;
for (; ({ double t39714 = i_23498; less(Value(t39714), lengthOf(l_23475, SITE(25253)), 0); }); (void)(i_23498 = (i_23498 + 5.0))) {
{
Value T7_23499 = element(l_23475, (i_23498 + 3.0)); double e_23500 = (truthy(q2_23495) ? (tk_23488 * Jmin(2.4, (0.7 + (num(T7_23499) * 0.016)))) : 0.0); Value X_23501 = element(l_23475, (i_23498 + 1.0));
if (truthy(WX_22238->v)) {
(void)(G.BEND_2694 = ({ const Value t39715 = WX_22238->v; ({ const Value t39716[] = {X_23501, element(l_23475, (i_23498 + 4.0)), name_23476}; invoke(t39715, NM(683), SITE(25254), t39716, uint32_t(3)); }); }));
}
if (((q2_23495 == 2.0) && less(T7_23499, Value(11.0), 1))) {
{
(void)({ const Value t39717 = c2_22179->v; invoke(t39717, NM(119), SITE(25255), nullptr, uint32_t(0)); });
(void)({ const Value t39718[] = {c2_22179->v, f2403(element(l_23475, i_23498), T7_23499, whole3_23490), Value((num(X_23501) - ({ double t39719 = (tk_23488 * Jmin(2.4, (0.7 + (num(T7_23499) * 0.016)))); (t39719 * f2593(X_23501, behind6_22222, sunX_22221, w_22184)); }))), ({ Value t39720 = element(l_23475, (i_23498 + 2.0)); add(t39720, Value(((tk_23488 * Jmin(2.4, (0.7 + (num(T7_23499) * 0.016)))) * 0.45))); }), T7_23499, Value((1.0 + (blur3_23419 / ((num(T7_23499) * 0.5) + 4.0))))}; call(G.area4_2695, undefined, t39718, uint32_t(6)); });
(void)({ const Value t39721 = c2_22179->v; invoke(t39721, NM(204), SITE(25256), nullptr, uint32_t(0)); });
}
} else {
if (truthy(({ const bool t39723 = (q2_23495 < 2.0); !t39723 ? Value(t39723) : ({ const Value t39722 = all6_23496; truthy(t39722) ? t39722 : Value(less(T7_23499, Value(11.0), 2)); }); }))) {
(void)({ const Value t39724[] = {c2_22179->v, f2403(element(l_23475, i_23498), T7_23499, whole3_23490), (truthy(e_23500) ? Value((num(X_23501) - (e_23500 * f2593(X_23501, behind6_22222, sunX_22221, w_22184)))) : X_23501), (truthy(e_23500) ? add(element(l_23475, (i_23498 + 2.0)), Value((e_23500 * 0.45))) : element(l_23475, (i_23498 + 2.0))), T7_23499, Value((1.0 + (blur3_23419 / ((num(T7_23499) * 0.5) + 4.0))))}; call(lay__23497, undefined, t39724, uint32_t(6)); });
}
}
}
} }
return undefined;
}
// field5 85142
Value f2461(Value X2_23892, Value z_23865, Value world_22181, Box* land3_22197) { 
return (less(z_23865, Value(52.0), 0) ? ({ const Value t41044 = world_22181; ({ const Value t41045[] = {X2_23892}; invoke(t41044, NM(42), SITE(26014), t41045, uint32_t(1)); }); }) : ({ const Value t41046 = land3_22197->v; ({ const Value t41047[] = {X2_23892, z_23865}; invoke(t41046, NM(81), SITE(26015), t41047, uint32_t(2)); }); }));
}
Value w2461(const Call& c) { (void)c; const Value z_23865 = c.fn->held_()[0]; const Value world_22181 = c.fn->held_()[1]; Box* land3_22197 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f2461(c[0], z_23865, world_22181, land3_22197)); }
// function 86793
Value w2588(const Call& c) { (void)c;   Box* c2_22179 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value world_22181 = c.fn->held_()[1]; const Value q2_24608 = c.fn->held_()[2]; const Value A4_24750 = c.fn->held_()[3]; const Value B15_24751 = c.fn->held_()[4]; Box* PX_22215 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const double z_24629 = num(c.fn->held_()[6]); Box* PY_22216 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const double m3_24630 = num(c.fn->held_()[8]); Box* carX_22210 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* s2_22202 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* f3_22200 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* dz_22192 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* yh_22212 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* H0_22209 = reinterpret_cast<Box*>(c.fn->held_()[14].b);  Value X_24784 = c[0]; Value i_24785 = c[1]; 
return ({ const Value t43253 = c2_22179->v; const Value t43254 = element(t43253, (truthy(({ const Value t43255 = i_24785; !truthy(t43255) ? t43255 : Value((f2584(X_24784, world_22181, q2_24608, A4_24750, B15_24751) > 0.0)); })) ? TX(257) : TX(258))); ({ Arr* t43256 = array(1); spread(t43256, f2585(X_24784, Value(f2584(X_24784, world_22181, q2_24608, A4_24750, B15_24751)), PX_22215, z_24629, PY_22216, m3_24630, carX_22210, s2_22202, f3_22200, dz_22192, world_22181, yh_22212, H0_22209)); const Value t43256r = call(t43254, t43253, t43256->a, uint32_t(t43256->n)); keep(t43256); t43256r; }); });
}
// function 82948
Value w2667(const Call& c) { (void)c;   Box* c2_22179 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value x02_25049 = c.fn->held_()[1]; Box* Y_22347 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double N8_25050 = num(c.fn->held_()[3]); Box* SP_22282 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* bot_22213 = reinterpret_cast<Box*>(c.fn->held_()[5].b);   
(void)({ const Value t43630 = c2_22179->v; ({ const Value t43631[] = {x02_25049, element(Y_22347->v, 0.0)}; invoke(t43630, NM(326), SITE(27570), t43631, uint32_t(2)); }); });
{ double i_25053 = 1.0;
for (; (i_25053 < N8_25050); (i_25053 = (i_25053 + 1.0))) {
(void)({ const Value t43633 = c2_22179->v; ({ const Value t43634[] = {add(x02_25049, Value(({ double t43635 = i_25053; (t43635 * num(SP_22282->v)); }))), element(Y_22347->v, i_25053)}; invoke(t43633, NM(276), SITE(27571), t43634, uint32_t(2)); }); });
} }
(void)({ const Value t43636 = c2_22179->v; ({ const Value t43637[] = {add(x02_25049, Value((N8_25050 * num(SP_22282->v)))), add(bot_22213->v, Value(2.0))}; invoke(t43636, NM(276), SITE(27572), t43637, uint32_t(2)); }); });
(void)({ const Value t43638 = c2_22179->v; ({ const Value t43639[] = {x02_25049, add(bot_22213->v, Value(2.0))}; invoke(t43638, NM(276), SITE(27573), t43639, uint32_t(2)); }); });
(void)({ const Value t43640 = c2_22179->v; invoke(t43640, NM(277), SITE(27574), nullptr, uint32_t(0)); });
return undefined;
}
// haze2 90252
Value f2784(Value q2_25716, Value mixc18_25698, Value L5_25696, Value K2_25689, Value z_25701) { Globals& G = *now_; 
return ({ const Value t44758[] = {q2_25716, get(L5_25696, NM(506), SITE(28413)), Value(({ double t44762 = (num(({ const Value t44759 = K2_25689; ({ const Value t44760[] = {z_25701}; invoke(t44759, NM(519), SITE(28414), t44760, uint32_t(1)); }); })) * 0.8); (t44762 + (0.1 * num(({ const Value t44761[] = {z_25701, Value(1500.0), Value(9000.0)}; call(G.ease_267, undefined, t44761, uint32_t(3)); })))); }))}; call(mixc18_25698, undefined, t44758, uint32_t(3)); });
}
// sash 91602
Value f2834(double a2_26057, double b_26058, double w_26059, double h4_26060, double u_26061, Value P15_26035, Value K2_26034, Value r4_26036, bool all6_26046) { Globals& G = *now_; 
(void)({ const Value t45539 = P15_26035; ({ const Value t45540[] = {Value(a2_26057), Value(b_26058), Value(w_26059), Value(h4_26060), ({ const Value t45541[] = {K2_26034, ({ const Value t45542[] = {Value(u_26061)}; call(r4_26036, undefined, t45542, uint32_t(1)); })}; call(G.pane6_2848, undefined, t45541, uint32_t(2)); })}; invoke(t45539, NM(488), SITE(28861), t45540, uint32_t(5)); }); });
if (all6_26046) {
(void)({ const Value t45543 = P15_26035; ({ const Value t45544[] = {listed({listed({listed({Value((a2_26057 + (w_26059 / 2.0))), Value(b_26058)}), listed({Value((a2_26057 + (w_26059 / 2.0))), Value((b_26058 + h4_26060))})}), listed({listed({Value(a2_26057), Value((b_26058 + (h4_26060 * 0.5)))}), listed({Value((a2_26057 + w_26059)), Value((b_26058 + (h4_26060 * 0.5)))})})}), ({ const Value t45545 = K2_26034; ({ const Value t45546[] = {G.BLACK9_2844, Value(0.3)}; invoke(t45545, NM(479), SITE(28862), t45546, uint32_t(2)); }); }), Value(0.6)}; invoke(t45543, NM(210), SITE(28863), t45544, uint32_t(3)); }); });
}
return undefined;
}
// function 97187
Value w2959(const Call& c) { (void)c;   const double h4_26952 = num(c.fn->held_()[0]); const Value C7_26950 = c.fn->held_()[1];  Value K4_26958 = c[0]; Value P16_26959 = c[1]; 
return f2962(K4_26958, P16_26959, 13.0, h4_26952, C7_26950);
}
// function 97195
Value w2960(const Call& c) { (void)c;     Value __26962 = c[0]; Value e_26963 = c[1]; 
return listed({listed({Value((num(e_26963) * 1.06)), Value(3.2)}), listed({Value((num(e_26963) * 1.06)), Value(4.1)})});
}
// r 97361
Value w2981(const Call& c) { (void)c;      
return Value(0.0);
}
// function 100250
Value w3059(const Call& c) { (void)c;   const Value area6_27662 = c.fn->held_()[0]; const Value P15_27658 = c.fn->held_()[1]; const double m3_27655 = num(c.fn->held_()[2]);  Value l_27667 = c[0]; Value f3_27668 = c[1]; Value t48891 = c[2]; if (t48891.undef()) t48891 = Value(true); Value s2_27669 = t48891; 
Value a2_27670 = Value(1000000000.0); Value b_27671 = Value((-1000000000.0)); Value c2_27672 = Value(1000000000.0); Value d_27673 = Value((-1000000000.0));
if (truthy(s2_27669)) {
for (Walk t48892(l_27667); t48892.next();) { Value p_27674 = t48892.now();
{
if (({ Value t48893 = element(p_27674, 0.0); less(t48893, a2_27670, 0); })) {
(void)(a2_27670 = element(p_27674, 0.0));
}
if (({ Value t48894 = element(p_27674, 0.0); less(t48894, b_27671, 1); })) {
(void)(b_27671 = element(p_27674, 0.0));
}
if (({ Value t48895 = element(p_27674, 1.0); less(t48895, c2_27672, 0); })) {
(void)(c2_27672 = element(p_27674, 1.0));
}
if (({ Value t48896 = element(p_27674, 1.0); less(t48896, d_27673, 1); })) {
(void)(d_27673 = element(p_27674, 1.0));
}
}
}
}
(void)({ const Value t48897 = area6_27662; ({ const Value t48898[] = {P15_27658, l_27667, f3_27668, ({ const Value t48902 = s2_27669; !truthy(t48902) ? t48902 : Value(((({ double t48901 = ({ Value t48899 = b_27671; (num(t48899) - num(a2_27670)); }); Jmax(t48901, ({ Value t48900 = d_27673; (num(t48900) - num(c2_27672)); })); }) * m3_27655) > 8.0)); })}; invoke(t48897, NM(467), SITE(30883), t48898, uint32_t(4)); }); });
return undefined;
}
// hung2 100326
Value f3070(Value S44_27747, double x_27748, double y_27749, double w_27750, double n3_27751, Value cols3_27752, double h4_27753) { Globals& G = *now_; if (missing(h4_27753)) h4_27753 = 0.8; 
const Value t48998 = S44_27747; needObject(t48998); Value P15_27754 = get(t48998, NM(892), SITE(30939)); Value mat5_27755 = get(t48998, NM(484), SITE(30940)); Value K2_27756 = get(t48998, NM(1204), SITE(30941)); Value i_27757 = get(t48998, NM(532), SITE(30942));
{ double e_27758 = 0.0;
for (; (e_27758 < n3_27751); (e_27758 = (e_27758 + 1.0))) {
{
double a2_27759 = ((x_27748 - (w_27750 / 2.0)) + ((w_27750 * (e_27758 + 0.5)) / n3_27751)); double b_27760 = ((w_27750 / n3_27751) * 0.84); double s2_27761 = ({ double t49003 = (0.03 * std::sin(num(add(Value(({ double t49000 = (num(get(K2_27756, NM(507), SITE(30943))) * 1.4); (t49000 + e_27758); })), i_27757)))); (t49003 * num(({ const Value t49001[] = {Value((num(({ const Value t49002 = get(get(K2_27756, NM(504), SITE(30944)), NM(505), SITE(30945)); truthy(t49002) ? t49002 : Value(0.0); })) / 4.0)), Value(0.2), Value(1.6)}; call(G.clamp4_264, undefined, t49001, uint32_t(3)); }))); }); double hh_27762 = (h4_27753 * (0.8 + (0.35 * num(({ const Value t49004[] = {i_27757, Value(e_27758), Value(7.0)}; call(G.hash_268, undefined, t49004, uint32_t(3)); })))));
(void)({ const Value t49005 = P15_27754; ({ const Value t49006[] = {listed({listed({Value((a2_27759 - (b_27760 / 2.0))), Value(y_27749)}), listed({Value(((a2_27759 - (b_27760 / 2.0)) + s2_27761)), Value((y_27749 - hh_27762))}), listed({Value(((a2_27759 + (b_27760 / 2.0)) + s2_27761)), Value((y_27749 - hh_27762))}), listed({Value((a2_27759 + (b_27760 / 2.0))), Value(y_27749)})}), ({ const Value t49007[] = {element(cols3_27752, ({ double t49008 = double(i32(num(add(Value((e_27758 * 3.0)), i_27757))) & i32(1023.0)); Jmod(t49008, num(lengthOf(cols3_27752, SITE(30946)))); }))}; call(mat5_27755, undefined, t49007, uint32_t(1)); })}; invoke(t49005, NM(487), SITE(30947), t49006, uint32_t(2)); }); });
}
} }
return undefined;
}
// terraces 101483
Value f3116(Value K2_28040, Value n3_28041, Value z_28042, Value i0_28043, Value N8_28044, Value x02_28045, Value dx_28046, Value SP_28047, Value Y_28048) { Globals& G = *now_; 
const Value t49594 = K2_28040; needObject(t49594); Value c2_28049 = get(t49594, NM(186), SITE(31312)); Value L5_28050 = get(t49594, NM(207), SITE(31313)); Value css12_28051 = get(t49594, NM(479), SITE(31314)); Value mixc18_28052 = get(t49594, NM(480), SITE(31315)); Value world_28053 = get(t49594, NM(515), SITE(31316)); Value land3_28054 = get(t49594, NM(104), SITE(31317)); Value PY_28055 = get(t49594, NM(524), SITE(31318)); Value tone3_28056 = get(t49594, NM(372), SITE(31319)); Value z2_28057 = ({ Value t49595 = G.ROWS5_3192; element(t49595, add(n3_28041, Value(1.0))); }); double dx2_28058 = ({ double t49596 = (num(get(K2_28040, NM(1598), SITE(31320))) * num(z2_28057)); (t49596 / num(get(K2_28040, NM(116), SITE(31321)))); }); bool tea2_28059 = less(({ Value t49601 = ({ const Value t49598 = get(({ Value t49597 = get(K2_28040, NM(619), SITE(31322)); element(t49597, get(K2_28040, NM(620), SITE(31323))); }), NM(1679), SITE(31324)); truthy(t49598) ? t49598 : Value(0.0); }); add(t49601, ({ const Value t49600 = get(({ Value t49599 = get(K2_28040, NM(619), SITE(31325)); element(t49599, get(K2_28040, NM(622), SITE(31326))); }), NM(1679), SITE(31327)); truthy(t49600) ? t49600 : Value(0.0); })); }), Value(0.0), 1); double h0_28060 = (num(element(G.RISE_3237, z_28042)) * (tea2_28059 ? 0.62 : 1.0)); Value sd_28061 = get(world_28053, NM(516), SITE(31328)); Value d0_28062 = ({ const Value t49602[] = {K2_28040}; call(G.dayOf_3196, undefined, t49602, uint32_t(1)); }); Value G23_28063 = construct(global(NM(653), SITE(31329)), nullptr, uint32_t(0)); const Value t49603 = G.FLD_3240; needObject(t49603); Value H1_28065 = get(t49603, NM(1680), SITE(31330)); Value H22_28066 = get(t49603, NM(1681), SITE(31331)); Value Y2_28067 = get(t49603, NM(1682), SITE(31332)); Value on14_28068 = get(t49603, NM(220), SITE(31333)); Value r0_28069 = get(t49603, NM(1683), SITE(31334)); Value r12_28070 = get(t49603, NM(1684), SITE(31335)); Value g0_28071 = get(t49603, NM(1685), SITE(31336)); Value g1_28072 = get(t49603, NM(1686), SITE(31337)); Value lo_28073 = get(t49603, NM(319), SITE(31338)); Value cap5_28074 = get(t49603, NM(440), SITE(31339)); Value was_28075 = get(t49603, NM(1313), SITE(31340)); Value now5_28076 = get(t49603, NM(219), SITE(31341));
(void)(N8_28044 = Value(({ Value t49604 = N8_28044; Jmin(num(t49604), G.ST_3238); })));
Value keep4_28077 = ({ const Value t49606 = land3_28054; Value t49605 = get(t49606, NM(1687), SITE(31342)); if (!truthy(t49605)) { t49605 = construct(global(NM(653), SITE(31344)), nullptr, uint32_t(0)); set(t49606, NM(1687), t49605, SITE(31343)); } t49605; }); double own9_28078 = ({ Value t49607 = get(K2_28040, NM(1598), SITE(31345)); (num(t49607) / num(get(K2_28040, NM(116), SITE(31346)))); });
Value P15_28079 = ({ const Value t49608 = keep4_28077; ({ const Value t49609[] = {z_28042}; invoke(t49608, NM(75), SITE(31347), t49609, uint32_t(1)); }); });
if (!truthy(P15_28079)) {
(void)({ const Value t49610 = keep4_28077; ({ const Value t49611[] = {z_28042, (P15_28079 = made(SHAPE(464), {Value(0.0), ({ const Value t49612[] = {Value(1024.0)}; construct(global(NM(1411), SITE(31348)), t49612, uint32_t(1)); }), ({ const Value t49613[] = {Value((1024.0 * G.KEPT4_3239))}; construct(global(NM(205), SITE(31349)), t49613, uint32_t(1)); })}))}; invoke(t49610, NM(76), SITE(31350), t49611, uint32_t(2)); }); });
}
if (!equal(get(P15_28079, NM(4), SITE(31351)), Value(own9_28078))) {
{
(void)({ const double t49614 = own9_28078; set(P15_28079, NM(4), Value(t49614), SITE(31352)); t49614; });
(void)({ const Value t49615 = get(P15_28079, NM(779), SITE(31353)); ({ const Value t49616[] = {Value((Jpow(2.0, 31.0) - 1.0))}; invoke(t49615, NM(204), SITE(31354), t49616, uint32_t(1)); }); });
}
}
Value V5_28080 = get(P15_28079, NM(296), SITE(31355));
bool any2_28081 = false; double top3_28082 = (-1000000000.0); double low9_28083 = 1000000000.0;
{ double i_28089 = 0.0;
for (; ({ double t49618 = i_28089; less(Value(t49618), N8_28044, 0); }); (i_28089 = (i_28089 + 1.0))) {
{
Value q2_28090 = add(i0_28043, Value(i_28089)); double at19_28091 = double(i32(num(q2_28090)) & i32(1023.0)); double e_28092 = (at19_28091 * G.KEPT4_3239);
if (!equal(element(get(P15_28079, NM(779), SITE(31356)), at19_28091), q2_28090)) {
{
(void)({ const Value t49619 = q2_28090; put(get(P15_28079, NM(779), SITE(31357)), Value(at19_28091), t49619); t49619; });
double X_28096 = (num(q2_28090) * num(dx_28046)); Value here4_28097 = ({ const Value t49620[] = {({ const Value t49621 = world_28053; ({ const Value t49622[] = {Value(((std::floor((num(q2_28090) / 6.0)) * 6.0) * num(dx_28046))), Value(function(w3119, "", 1, {}, 2))}; invoke(t49621, NM(267), SITE(31358), t49622, uint32_t(2)); }); }), Value(0.4), Value(0.95)}; call(G.ease_267, undefined, t49620, uint32_t(3)); }); double k_28098 = Jmod((Jmod(num(q2_28090), 24.0) + 24.0), 24.0);
(void)({ const Value t49623 = here4_28097; put(V5_28080, Value(e_28092), t49623); t49623; });
if (truthy(here4_28097)) {
{
(void)({ const Value t49629 = ({ const Value t49624[] = {({ const Value t49625 = world_28053; ({ const Value t49626[] = {Value(((num(q2_28090) - k_28098) * num(dx_28046)))}; invoke(t49625, NM(42), SITE(31359), t49626, uint32_t(1)); }); }), ({ const Value t49627 = world_28053; ({ const Value t49628[] = {Value((((num(q2_28090) - k_28098) + 24.0) * num(dx_28046)))}; invoke(t49627, NM(42), SITE(31360), t49628, uint32_t(1)); }); }), Value((k_28098 / 24.0))}; call(G.mix3_265, undefined, t49624, uint32_t(3)); }); put(V5_28080, Value((e_28092 + 1.0)), t49629); t49629; });
(void)({ const Value t49633 = ({ const Value t49630[] = {add(({ const Value t49631[] = {sd_28061, Value(1950.0), Value(({ double t49632 = (X_28096 / num(add(Value(700.0), z_28042))); (t49632 + (num(n3_28041) * 1.7)); }))}; call(G.noise_269, undefined, t49631, uint32_t(3)); }), Value((tea2_28059 ? 0.62 : 0.42))), Value((-0.06)), Value(0.5)}; call(G.ease_267, undefined, t49630, uint32_t(3)); }); put(V5_28080, Value((e_28092 + 2.0)), t49633); t49633; });
double a2_28100 = ({ double t49634 = (num(q2_28090) / 36.0); (t49634 + (num(n3_28041) * 7.0)); }); double b_28101 = ({ double t49635 = (num(q2_28090) / 27.0); (t49635 + (num(n3_28041) * 5.0)); }); double lean6_28102 = (1.7 * num(({ const Value t49636[] = {sd_28061, Value(1958.0), Value(({ double t49637 = (num(q2_28090) / 90.0); (t49637 + (num(n3_28041) * 3.0)); }))}; call(G.noise_269, undefined, t49636, uint32_t(3)); })));
(void)({ const double t49641 = ({ double t49640 = (1.5 * num(({ const Value t49638[] = {sd_28061, Value(1951.0), Value(a2_28100)}; call(G.noise_269, undefined, t49638, uint32_t(3)); }))); (t49640 + (0.3 * num(({ const Value t49639[] = {sd_28061, Value(1952.0), Value((num(q2_28090) / 9.0))}; call(G.noise_269, undefined, t49639, uint32_t(3)); })))); }); put(V5_28080, Value((e_28092 + 3.0)), Value(t49641)); t49641; });
(void)({ const double t49645 = ({ double t49644 = (1.5 * num(({ const Value t49642[] = {sd_28061, Value(1951.0), Value((a2_28100 + 0.5))}; call(G.noise_269, undefined, t49642, uint32_t(3)); }))); (t49644 + (0.3 * num(({ const Value t49643[] = {sd_28061, Value(1952.0), Value(((num(q2_28090) / 9.0) + 0.8))}; call(G.noise_269, undefined, t49643, uint32_t(3)); })))); }); put(V5_28080, Value((e_28092 + 4.0)), Value(t49645)); t49645; });
(void)({ const Value t49647 = ({ const Value t49646[] = {sd_28061, Value(1954.0), Value(b_28101)}; call(G.noise_269, undefined, t49646, uint32_t(3)); }); put(V5_28080, Value((e_28092 + 5.0)), t49647); t49647; });
(void)({ const Value t49649 = ({ const Value t49648[] = {sd_28061, Value(1954.0), Value((b_28101 + lean6_28102))}; call(G.noise_269, undefined, t49648, uint32_t(3)); }); put(V5_28080, Value((e_28092 + 6.0)), t49649); t49649; });
(void)({ const double t49651 = (0.84 + (0.16 * num(({ const Value t49650[] = {sd_28061, Value(1959.0), Value((num(q2_28090) / 15.0))}; call(G.noise_269, undefined, t49650, uint32_t(3)); })))); put(V5_28080, Value((e_28092 + 7.0)), Value(t49651)); t49651; });
}
}
}
}
(void)({ const double t49652 = 0.0; put(on14_28068, Value(i_28089), Value(t49652)); t49652; });
if (!(({ Value t49653 = element(V5_28080, e_28092); (num(t49653) * num(element(V5_28080, (e_28092 + 2.0)))); }) > 0.0)) {
continue;
}
Value here3_28093 = element(V5_28080, e_28092); Value x_28094 = add(x02_28045, Value((i_28089 * num(SP_28047))));
(void)({ double t49658 = i_28089; ({ const Value t49657 = ({ Value t49656 = get(element(get(land3_28054, NM(871), SITE(31361)), n3_28041), NM(140), SITE(31362)); element(t49656, ({ const Value t49654 = land3_28054; ({ const Value t49655[] = {n3_28041, get(K2_28040, NM(116), SITE(31363)), q2_28090}; invoke(t49654, NM(1502), SITE(31364), t49655, uint32_t(3)); }); })); }); put(H1_28065, Value(t49658), t49657); t49657; }); });
(void)({ double t49667 = i_28089; ({ const Value t49666 = ({ const Value t49659 = land3_28054; ({ const Value t49660[] = {add(n3_28041, Value(1.0)), get(K2_28040, NM(116), SITE(31365)), Value((num(({ Value t49665 = get(K2_28040, NM(103), SITE(31366)); add(t49665, Value(({ double t49664 = ({ double t49663 = (num(x_28094) - num(({ const Value t49661 = K2_28040; ({ const Value t49662[] = {get(K2_28040, NM(103), SITE(31367)), z2_28057}; invoke(t49661, NM(523), SITE(31368), t49662, uint32_t(2)); }); }))); (t49663 * num(add(z2_28057, get(K2_28040, NM(517), SITE(31369))))); }); (t49664 / num(get(K2_28040, NM(116), SITE(31370)))); }))); })) / dx2_28058))}; invoke(t49659, NM(1500), SITE(31371), t49660, uint32_t(3)); }); }); put(H22_28066, Value(t49667), t49666); t49666; }); });
(void)({ double t49670 = i_28089; ({ const Value t49669 = ({ const Value t49668[] = {element(H22_28066, i_28089), z2_28057}; call(PY_28055, undefined, t49668, uint32_t(2)); }); put(Y2_28067, Value(t49670), t49669); t49669; }); });
(void)({ double t49672 = i_28089; ({ const Value t49671 = element(V5_28080, (e_28092 + 1.0)); put(lo_28073, Value(t49672), t49671); t49671; }); });
double up6_28095 = ({ Value t49673 = element(H1_28065, i_28089); (num(t49673) - num(element(H22_28066, i_28089))); });
if (((up6_28095 > 0.0) && ({ Value t49674 = element(Y2_28067, i_28089); less(t49674, add(element(Y_28048, i_28089), Value(2.0)), 1); }))) {
(void)({ double t49681 = i_28089; ({ const double t49680 = ({ double t49679 = ({ Value t49678 = ({ const Value t49675[] = {Value(({ Value t49676 = element(H1_28065, i_28089); (num(t49676) - num(element(lo_28073, i_28089))); })), Value((2.6 * h0_28060)), Value((4.6 * h0_28060))}; call(G.ease_267, undefined, t49675, uint32_t(3)); }); Jmin(Jmin(num(here3_28093), num(t49678)), num(({ const Value t49677[] = {Value((up6_28095 / (num(z_28042) - num(z2_28057)))), Value(0.05), Value(0.11)}; call(G.ease_267, undefined, t49677, uint32_t(3)); }))); }); (t49679 * num(element(V5_28080, (e_28092 + 2.0)))); }); put(on14_28068, Value(t49681), Value(t49680)); t49680; }); });
}
if (!less(element(on14_28068, i_28089), Value(0.0), 1)) {
continue;
}
(void)(any2_28081 = true);
(void)(top3_28082 = ({ double t49682 = top3_28082; Jmax(t49682, num(element(H1_28065, i_28089))); }));
(void)(low9_28083 = ({ double t49683 = low9_28083; Jmin(t49683, num(element(H22_28066, i_28089))); }));
(void)({ double t49685 = i_28089; ({ const Value t49684 = element(V5_28080, (e_28092 + 3.0)); put(r0_28069, Value(t49685), t49684); t49684; }); });
(void)({ double t49687 = i_28089; ({ const Value t49686 = element(V5_28080, (e_28092 + 4.0)); put(r12_28070, Value(t49687), t49686); t49686; }); });
(void)({ double t49689 = i_28089; ({ const Value t49688 = element(V5_28080, (e_28092 + 5.0)); put(g0_28071, Value(t49689), t49688); t49688; }); });
(void)({ double t49691 = i_28089; ({ const Value t49690 = element(V5_28080, (e_28092 + 6.0)); put(g1_28072, Value(t49691), t49690); t49690; }); });
(void)({ double t49693 = i_28089; ({ const Value t49692 = (tea2_28059 ? Value(9.0) : element(V5_28080, (e_28092 + 7.0))); put(cap5_28074, Value(t49693), t49692); t49692; }); });
}
} }
if (!any2_28081) {
return undefined;
}
double j0_28084 = (std::floor((low9_28083 / h0_28060)) - 2.0); double j1_28085 = Jmin((std::ceil((top3_28082 / h0_28060)) + 2.0), (j0_28084 + 94.0));
if (((!tea2_28059 && less(z_28042, Value(200.0), 1)) && less(z_28042, Value(3000.0), 0))) {
{
(void)({ const Value t49694 = c2_28049; invoke(t49694, NM(119), SITE(31372), nullptr, uint32_t(0)); });
bool pen7_28103 = false;
Value foot8_28104 = Value(array());
{ double i_28105 = 0.0;
for (; ({ double t49696 = i_28105; less(Value(t49696), N8_28044, 2); }); (i_28105 = (i_28105 + 1.0))) {
{
double a2_28106 = ((({ double t49698 = i_28105; less(Value(t49698), N8_28044, 0); }) && less(element(on14_28068, i_28105), Value(0.3), 1)) ? ({ Value t49697 = element(H1_28065, i_28105); (num(t49697) - num(element(lo_28073, i_28105))); }) : 0.0); double h4_28107 = ((a2_28106 > 0.0) ? ({ double t49702 = ({ double t49701 = ({ double t49700 = ((1.0 - Jmin(1.0, num(element(cap5_28074, i_28105)))) * a2_28106); (t49700 * num(({ const Value t49699[] = {element(on14_28068, i_28105), Value(0.3), Value(0.9)}; call(G.ease_267, undefined, t49699, uint32_t(3)); }))); }); (t49701 * num(get(K2_28040, NM(116), SITE(31373)))); }); (t49702 / num(add(z_28042, get(K2_28040, NM(517), SITE(31374))))); }) : 0.0); Value q2_28108 = add(i0_28043, Value(i_28105)); Value x_28109 = add(x02_28045, Value((i_28105 * num(SP_28047))));
if ((h4_28107 > 0.8)) {
{
if (!pen7_28103) {
(void)({ const Value t49703 = c2_28049; ({ const Value t49704[] = {Value((num(x_28109) - num(SP_28047))), element(Y_28048, Jmax(0.0, (i_28105 - 1.0)))}; invoke(t49703, NM(326), SITE(31375), t49704, uint32_t(2)); }); });
} else {
{
Value t_28110 = ({ const Value t49705[] = {sd_28061, Value(1963.0), q2_28108}; call(G.hash_268, undefined, t49705, uint32_t(3)); });
(void)({ const Value t49706 = c2_28049; ({ const Value t49707[] = {Value((num(x_28109) - (num(SP_28047) * (0.25 + (0.5 * num(({ const Value t49708[] = {sd_28061, Value(1962.0), q2_28108}; call(G.hash_268, undefined, t49708, uint32_t(3)); }))))))), Value(({ double t49710 = (num(({ Value t49709 = element(Y_28048, i_28105); add(t49709, element(Y_28048, (i_28105 - 1.0))); })) / 2.0); (t49710 - (less(t_28110, Value(0.4), 0) ? 0.2 : (0.6 + (6.0 * Jpow((num(t_28110) - 0.4), 1.5))))); }))}; invoke(t49706, NM(276), SITE(31376), t49707, uint32_t(2)); }); });
}
}
(void)({ const Value t49711 = c2_28049; ({ const Value t49712[] = {x_28109, Value(({ Value t49714 = element(Y_28048, i_28105); (num(t49714) - (0.9 * num(({ const Value t49713[] = {sd_28061, Value(1964.0), q2_28108}; call(G.hash_268, undefined, t49713, uint32_t(3)); })))); }))}; invoke(t49711, NM(276), SITE(31377), t49712, uint32_t(2)); }); });
(void)({ const Value t49715 = foot8_28104; ({ const Value t49716[] = {listed({x_28109, Value(({ Value t49719 = ({ Value t49718 = element(Y_28048, i_28105); add(t49718, Value((h4_28107 * (0.85 + (0.3 * num(({ const Value t49717[] = {sd_28061, Value(1965.0), q2_28108}; call(G.hash_268, undefined, t49717, uint32_t(3)); }))))))); }); Jmin(num(t49719), num(element(Y2_28067, i_28105))); }))})}; invoke(t49715, NM(2), SITE(31378), t49716, uint32_t(1)); }); });
(void)(pen7_28103 = true);
}
} else {
if (pen7_28103) {
{
(void)({ const Value t49720 = c2_28049; ({ const Value t49721[] = {Value(Jmin(num(x_28109), num(add(x02_28045, Value(((num(N8_28044) - 1.0) * num(SP_28047))))))), element(Y_28048, ({ double t49722 = i_28105; Jmin(t49722, (num(N8_28044) - 1.0)); }))}; invoke(t49720, NM(276), SITE(31379), t49721, uint32_t(2)); }); });
{ double e_28111 = (num(lengthOf(foot8_28104, SITE(31380))) - 1.0);
for (; (e_28111 >= 0.0); (e_28111 = (e_28111 - 1.0))) {
(void)({ const Value t49724 = c2_28049; ({ const Value t49725[] = {element(element(foot8_28104, e_28111), 0.0), element(element(foot8_28104, e_28111), 1.0)}; invoke(t49724, NM(276), SITE(31381), t49725, uint32_t(2)); }); });
} }
(void)({ const Value t49726 = c2_28049; invoke(t49726, NM(277), SITE(31382), nullptr, uint32_t(0)); });
(void)({ const double t49727 = 0.0; set(foot8_28104, NM(82), Value(t49727), SITE(31383)); t49727; });
(void)(pen7_28103 = false);
}
}
}
}
} }
(void)({ const Value t49732 = ({ const Value t49728[] = {({ const Value t49729[] = {z_28042, ({ const Value t49730 = L5_28050; ({ const Value t49731[] = {listed({Value(60.0), Value(84.0), Value(50.0)})}; invoke(t49730, NM(193), SITE(31384), t49731, uint32_t(1)); }); })}; call(tone3_28056, undefined, t49729, uint32_t(2)); }), Value(0.9)}; call(css12_28051, undefined, t49728, uint32_t(2)); }); set(c2_28049, NM(27), t49732, SITE(31385)); t49732; });
(void)({ const Value t49733 = c2_28049; invoke(t49733, NM(204), SITE(31386), nullptr, uint32_t(0)); });
}
}
{ Box* j_28112 = box(Value(j0_28084));
for (bool t49734 = false;; t49734 = true) { if (t49734) { j_28112 = box(j_28112->v); (j_28112->v = Value((num(j_28112->v) + 1.0)));
 } if (!less(j_28112->v, Value(j1_28085), 2)) break;
{
double v0_28114 = num(({ Value t49735 = j_28112->v; add(t49735, Value((0.42 * (num(f3120(1957.0, sd_28061, j_28112)) - 0.5)))); })); double thin4_28115 = (truthy(Jmod(num(j_28112->v), 3.0)) ? (1.9 + (2.4 * num(f3120(1953.0, sd_28061, j_28112)))) : (1.3 + (0.8 * num(f3120(1953.0, sd_28061, j_28112))))); double past_28116 = (less(f3120(1960.0, sd_28061, j_28112), Value(0.42), 0) ? (-1.0) : (0.02 + (0.3 * Jpow(num(f3120(1961.0, sd_28061, j_28112)), 2.0)))); double patchy_28117 = (0.68 * num(({ const Value t49736[] = {Value(({ double t49738 = (0.5 + (0.75 * num(({ const Value t49737[] = {sd_28061, Value(1955.0), add(Value((num(j_28112->v) / 7.0)), z_28042)}; call(G.noise_269, undefined, t49737, uint32_t(3)); })))); (t49738 + (0.5 * (num(f3120(1955.0, sd_28061, j_28112)) - 0.5))); }))}; call(G.clamp4_264, undefined, t49736, uint32_t(1)); }))); double tk_28118 = (0.36 + (0.2 * num(f3120(1962.0, sd_28061, j_28112)))); Value run9_28119 = Value(array()); double long4_28120 = ({ double t49740 = ((num(z_28042) * 0.5) + 70.0); (t49740 * (0.7 + (0.6 * num(({ const Value t49739[] = {sd_28061, Value(1966.0), Value(double(i32(num(j_28112->v)) >> (u32(2.0) & 31)))}; call(G.hash_268, undefined, t49739, uint32_t(3)); }))))); }); Value part3_28121 = ({ Value t49742 = ({ const Value t49741[] = {sd_28061, Value(1967.0), Value(double(i32(num(j_28112->v)) >> (u32(2.0) & 31)))}; call(G.hash_268, undefined, t49741, uint32_t(3)); }); add(t49742, Value((0.35 * num(f3120(1968.0, sd_28061, j_28112))))); });
Box* cell3_28122 = box(Value(NAN));

{ double i_28128 = 0.0;
for (; ({ double t49744 = i_28128; less(Value(t49744), N8_28044, 0); }); (i_28128 = (i_28128 + 1.0))) {
{
(void)({ const double t49745 = NAN; put(now5_28076, Value(i_28128), Value(t49745)); t49745; });
if (((!less(element(on14_28068, i_28128), Value(0.0), 1) || less(Value((v0_28114 * h0_28060)), add(element(H1_28065, i_28128), Value((3.0 * h0_28060))), 1)) || ((v0_28114 * h0_28060) < ({ double t49747 = (num(element(H22_28066, i_28128)) - (4.0 * h0_28060)); (t49747 - (0.1 * ({ Value t49746 = element(H1_28065, i_28128); (num(t49746) - num(element(lo_28073, i_28128))); }))); })))) {
{
if (truthy(lengthOf(run9_28119, SITE(31387)))) {
(void)f3121(run9_28119, i0_28043, dx_28046, sd_28061, j_28112, cell3_28122, d0_28062, G23_28063, tk_28118, tea2_28059, world_28053);
}
continue;
}
}
double a2_28129 = ({ Value t49748 = element(H1_28065, i_28128); (num(t49748) - num(element(lo_28073, i_28128))); }); Value u0_28130 = ({ const Value t49749[] = {Value((((v0_28114 * h0_28060) - num(element(lo_28073, i_28128))) / a2_28129))}; call(G.clamp4_264, undefined, t49749, uint32_t(1)); }); Value gg_28131 = ({ const Value t49750[] = {element(g0_28071, i_28128), element(g1_28072, i_28128), u0_28130}; call(G.mix3_265, undefined, t49750, uint32_t(3)); }); double ag_28132 = std::fabs(num(gg_28131));
double v_28133 = (num(add(add(Value(v0_28114), ({ const Value t49751[] = {element(r0_28069, i_28128), element(r12_28070, i_28128), u0_28130}; call(G.mix3_265, undefined, t49751, uint32_t(3)); })), Value(((ag_28132 < 0.5) ? (0.8 * Jpow((1.0 - ((ag_28132 * ag_28132) * 4.0)), 2.0)) : 0.0)))) * h0_28060);
double u_28134 = (({ double t49752 = v_28133; (t49752 - num(element(lo_28073, i_28128))); }) / a2_28129);
if ((u_28134 > 0.0)) {
(void)(v_28133 = (v_28133 + (((0.34 * u_28134) * a2_28129) * (1.0 - u_28134))));
}
double up6_28135 = ({ Value t49753 = element(H1_28065, i_28128); (num(t49753) - num(element(H22_28066, i_28128))); }); Value y_28136 = ({ double t49757 = i_28128; ({ const Value t49756 = ({ const Value t49754[] = {element(Y2_28067, i_28128), element(Y_28048, i_28128), Value((({ double t49755 = v_28133; (t49755 - num(element(H22_28066, i_28128))); }) / up6_28135))}; call(G.mix3_265, undefined, t49754, uint32_t(3)); }); put(now5_28076, Value(t49757), t49756); t49756; }); }); double gap3_28137 = (num(element(was_28075, i_28128)) - num(y_28136));
if ((((equal(j_28112->v, Value(j0_28084)) || !(gap3_28137 > thin4_28115)) || ({ double t49758 = v_28133; less(Value(t49758), element(H22_28066, i_28128), 2); })) || ({ double t49759 = v_28133; less(Value(t49759), element(H1_28065, i_28128), 3); }))) {
{
if (truthy(lengthOf(run9_28119, SITE(31388)))) {
(void)f3121(run9_28119, i0_28043, dx_28046, sd_28061, j_28112, cell3_28122, d0_28062, G23_28063, tk_28118, tea2_28059, world_28053);
}
continue;
}
}
double full_28138 = ({ double t49762 = (({ double t49760 = v_28133; (t49760 - num(element(H22_28066, i_28128))); }) / (0.35 * h0_28060)); double t49763 = (({ Value t49761 = element(H1_28065, i_28128); (num(t49761) - v_28133); }) / (0.2 * h0_28060)); double t49764 = ((num(element(on14_28068, i_28128)) - patchy_28117) / 0.3); Jmin(Jmin(Jmin(Jmin(Jmin(Jmin(Jmin(1.0, ((gap3_28137 - thin4_28115) / 1.4)), t49762), t49763), (up6_28135 - 1.0)), t49764), ((ag_28132 - past_28116) / 0.06)), ((num(element(cap5_28074, i_28128)) - u_28134) / 0.05)); });
if ((full_28138 < 0.03)) {
{
if (truthy(lengthOf(run9_28119, SITE(31389)))) {
(void)f3121(run9_28119, i0_28043, dx_28046, sd_28061, j_28112, cell3_28122, d0_28062, G23_28063, tk_28118, tea2_28059, world_28053);
}
continue;
}
}
double C7_28139 = std::floor(num(add(Value(((num(add(i0_28043, Value(i_28128))) * num(dx_28046)) / long4_28120)), part3_28121))); Value p_28140 = listed({add(x02_28045, Value((i_28128 * num(SP_28047)))), y_28136, Value(i_28128), Value((Jmin(gap3_28137, 15.0) * full_28138))});
if (truthy(({ const Value t49765 = lengthOf(run9_28119, SITE(31390)); !truthy(t49765) ? t49765 : Value(!equal(Value(C7_28139), cell3_28122->v)); }))) {
{
(void)({ const Value t49766 = run9_28119; ({ const Value t49767[] = {p_28140}; invoke(t49766, NM(2), SITE(31391), t49767, uint32_t(1)); }); });
(void)f3121(run9_28119, i0_28043, dx_28046, sd_28061, j_28112, cell3_28122, d0_28062, G23_28063, tk_28118, tea2_28059, world_28053);
}
}
(void)(cell3_28122->v = Value(C7_28139));
(void)({ const Value t49768 = run9_28119; ({ const Value t49769[] = {p_28140}; invoke(t49768, NM(2), SITE(31392), t49769, uint32_t(1)); }); });
}
} }
(void)f3121(run9_28119, i0_28043, dx_28046, sd_28061, j_28112, cell3_28122, d0_28062, G23_28063, tk_28118, tea2_28059, world_28053);
(void)({ const Value t49770 = was_28075; ({ const Value t49771[] = {({ const Value t49772 = now5_28076; ({ const Value t49773[] = {Value(0.0), N8_28044}; invoke(t49772, NM(237), SITE(31393), t49773, uint32_t(2)); }); })}; invoke(t49770, NM(76), SITE(31394), t49771, uint32_t(1)); }); });
}
} }

for (Walk t49774(G23_28063); t49774.next();) { const Value t49775 = listOf(t49774.now()); Value k_28151 = element(t49775, 0.0); Value l_28152 = element(t49775, 1.0);
{
bool bushy_28153 = (equal(k_28151, TX(1293)) || equal(k_28151, TX(1621)));
(void)f3122(l_28152, (bushy_28153 ? 0.8 : 0.9), (-0.95), c2_28049);
(void)({ const Value t49781 = ({ const Value t49776[] = {({ const Value t49777[] = {z_28042, ({ const Value t49778[] = {({ const Value t49779 = L5_28050; ({ const Value t49780[] = {(bushy_28153 ? listed({Value(61.0), Value(75.0), Value(46.0)}) : listed({Value(84.0), Value(86.0), Value(52.0)}))}; invoke(t49779, NM(193), SITE(31395), t49780, uint32_t(1)); }); }), get(L5_28050, NM(104), SITE(31396)), Value(0.22)}; call(mixc18_28052, undefined, t49778, uint32_t(3)); })}; call(tone3_28056, undefined, t49777, uint32_t(2)); }), Value(0.88)}; call(css12_28051, undefined, t49776, uint32_t(2)); }); set(c2_28049, NM(27), t49781, SITE(31397)); t49781; });
(void)({ const Value t49782 = c2_28049; invoke(t49782, NM(204), SITE(31398), nullptr, uint32_t(0)); });
(void)f3122(l_28152, 0.0, (bushy_28153 ? 1.5 : 1.0), c2_28049);
(void)({ const Value t49788 = ((equal(k_28151, TX(634)) || equal(k_28151, TX(50))) ? ({ const Value t49783[] = {K2_28040}; call(G.sheen_3232, undefined, t49783, uint32_t(1)); }) : ({ const Value t49784[] = {({ const Value t49785[] = {z_28042, ({ const Value t49786 = L5_28050; ({ const Value t49787[] = {(equal(k_28151, TX(1293)) ? listed({Value(121.0), Value(145.0), Value(82.0)}) : (equal(k_28151, TX(1621)) ? listed({Value(134.0), Value(159.0), Value(94.0)}) : (equal(k_28151, TX(57)) ? listed({Value(133.0), Value(156.0), Value(92.0)}) : (equal(k_28151, TX(2182)) ? listed({Value(204.0), Value(170.0), Value(78.0)}) : listed({Value(145.0), Value(144.0), Value(98.0)})))))}; invoke(t49786, NM(193), SITE(31399), t49787, uint32_t(1)); }); })}; call(tone3_28056, undefined, t49785, uint32_t(2)); })}; call(css12_28051, undefined, t49784, uint32_t(1)); })); set(c2_28049, NM(27), t49788, SITE(31400)); t49788; });
(void)({ const Value t49789 = c2_28049; invoke(t49789, NM(204), SITE(31401), nullptr, uint32_t(0)); });
if (equal(k_28151, TX(50))) {
{
(void)({ const Value t49794 = ({ const Value t49790[] = {({ const Value t49791[] = {z_28042, ({ const Value t49792 = L5_28050; ({ const Value t49793[] = {listed({Value(126.0), Value(149.0), Value(88.0)})}; invoke(t49792, NM(193), SITE(31402), t49793, uint32_t(1)); }); })}; call(tone3_28056, undefined, t49791, uint32_t(2)); }), Value(0.4)}; call(css12_28051, undefined, t49790, uint32_t(2)); }); set(c2_28049, NM(27), t49794, SITE(31403)); t49794; });
(void)({ const Value t49795 = c2_28049; invoke(t49795, NM(204), SITE(31404), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t49796 = c2_28049; invoke(t49796, NM(119), SITE(31405), nullptr, uint32_t(0)); });
for (Walk t49797(({ const Value t49798 = G23_28063; invoke(t49798, NM(1419), SITE(31406), nullptr, uint32_t(0)); })); t49797.next();) { Value l_28154 = t49797.now();
for (Walk t49799(l_28154); t49799.next();) { const Value t49800 = listOf(t49799.now()); Value tk_28155 = element(t49800, 0.0); Value q2_28156 = element(t49800, 1.0);
{
bool pen7_28157 = false;
for (Walk t49801(q2_28156); t49801.next();) { Value p_28158 = t49801.now();
{
if (less(element(p_28158, 3.0), Value(1.6), 0)) {
{
(void)(pen7_28157 = false);
continue;
}
}
(void)({ const Value t49802 = c2_28049; const Value t49803 = element(t49802, (pen7_28157 ? TX(257) : TX(258))); ({ const Value t49804[] = {element(p_28158, 0.0), ({ Value t49805 = element(p_28158, 1.0); add(t49805, Value((num(element(p_28158, 3.0)) * num(tk_28155)))); })}; call(t49803, t49802, t49804, uint32_t(2)); }); });
(void)(pen7_28157 = true);
}
}
}
}
}
(void)({ const Value t49810 = ({ const Value t49806[] = {({ const Value t49807[] = {get(K2_28040, NM(49), SITE(31407)), get(L5_28050, NM(506), SITE(31408)), Value((num(({ const Value t49808 = K2_28040; ({ const Value t49809[] = {z_28042}; invoke(t49808, NM(519), SITE(31409), t49809, uint32_t(1)); }); })) * 0.8))}; call(mixc18_28052, undefined, t49807, uint32_t(3)); }), Value(0.34)}; call(css12_28051, undefined, t49806, uint32_t(2)); }); set(c2_28049, NM(289), t49810, SITE(31410)); t49810; });
(void)({ const double t49811 = 0.7; set(c2_28049, NM(290), Value(t49811), SITE(31411)); t49811; });
(void)({ const Value t49812 = c2_28049; invoke(t49812, NM(291), SITE(31412), nullptr, uint32_t(0)); });
return undefined;
}
// function 103360
Value w3163(const Call& c) { (void)c;     Value e_28494 = c[0]; 
return listed({listed({Value(((-1.14) + (num(e_28494) * 0.2))), Value(0.72)}), listed({Value(((-1.14) + (num(e_28494) * 0.2))), Value(1.24)})});
}
// function 104170
Value w3214(const Call& c) { Globals& G = *now_; (void)c;   const double i_28939 = num(c.fn->held_()[0]);  Value K3_29000 = c[0]; Value P16_29001 = c[1]; 
const Value t51783 = K3_29000; needObject(t51783); Value c3_29002 = get(t51783, NM(186), SITE(32495)); Value L6_29003 = get(t51783, NM(207), SITE(32496)); Value time_29004 = get(t51783, NM(507), SITE(32497)); double T6_29005 = ((num(time_29004) / 6.0) + i_28939); double k_29006 = Jmod((Jmod(std::floor(T6_29005), 3.0) + 3.0), 3.0); double v_29007 = (T6_29005 - std::floor(T6_29005)); Value q2_29008 = ({ Value t51784 = G.NEON3_3193; element(t51784, element(G.COLS4_3194, Jmod(double(i32(i_28939) & i32(255.0)), 7.0))); }); Value q22_29009 = ({ Value t51785 = G.NEON3_3193; element(t51785, element(G.COLS4_3194, Jmod(double(i32((i_28939 + 2.0)) & i32(255.0)), 7.0))); }); double on14_29010 = (0.4 + (0.6 * num(get(L6_29003, NM(65), SITE(32498)))));
(void)({ const Value t51786 = c3_29002; invoke(t51786, NM(35), SITE(32499), nullptr, uint32_t(0)); });
(void)({ const Value t51787 = c3_29002; invoke(t51787, NM(119), SITE(32500), nullptr, uint32_t(0)); });
(void)({ const Value t51788 = c3_29002; ({ const Value t51789[] = {({ const Value t51790 = P16_29001; ({ const Value t51791[] = {Value(0.9)}; invoke(t51790, NM(481), SITE(32501), t51791, uint32_t(1)); }); }), ({ const Value t51792 = P16_29001; ({ const Value t51793[] = {Value(18.7)}; invoke(t51792, NM(485), SITE(32502), t51793, uint32_t(1)); }); }), Value((9.8 * num(get(P16_29001, NM(302), SITE(32503))))), Value((12.4 * num(get(P16_29001, NM(302), SITE(32504)))))}; invoke(t51788, NM(120), SITE(32505), t51789, uint32_t(4)); }); });
(void)({ const Value t51794 = c3_29002; invoke(t51794, NM(121), SITE(32506), nullptr, uint32_t(0)); });
(void)({ const Value t51795 = P16_29001; ({ const Value t51796[] = {Value(0.9), Value(6.3), Value(9.8), Value(12.4), ({ const Value t51797 = K3_29000; ({ const Value t51798[] = {({ const Value t51799 = K3_29000; ({ const Value t51800[] = {G.BLACK13_3276, q2_29008, Value((0.3 * on14_29010))}; invoke(t51799, NM(480), SITE(32507), t51800, uint32_t(3)); }); })}; invoke(t51797, NM(479), SITE(32508), t51798, uint32_t(1)); }); }), Value(false)}; invoke(t51795, NM(488), SITE(32509), t51796, uint32_t(6)); }); });
if ((k_29006 == 0.0)) {
{ double e_29011 = 0.0;
for (; (e_29011 < 7.0); (e_29011 = (e_29011 + 1.0))) {
(void)({ const Value t51802 = P16_29001; ({ const Value t51803[] = {Value((1.6 + (e_29011 * 1.4))), Value((6.3 + Jmod(((v_29007 * 14.0) + (e_29011 * 5.3)), 14.0))), Value(0.8), ({ const Value t51804 = K3_29000; ({ const Value t51805[] = {(truthy(double(i32(e_29011) & i32(1.0))) ? q2_29008 : q22_29009), Value((0.8 * on14_29010))}; invoke(t51804, NM(479), SITE(32510), t51805, uint32_t(2)); }); }), Value(false)}; invoke(t51802, NM(349), SITE(32511), t51803, uint32_t(5)); }); });
} }
} else {
if ((k_29006 == 1.0)) {
{ double e_29012 = 0.0;
for (; (e_29012 < 5.0); (e_29012 = (e_29012 + 1.0))) {
(void)({ const Value t51807 = P16_29001; ({ const Value t51808[] = {listed({listed({Value((((-6.0) + (v_29007 * 8.0)) + (e_29012 * 4.0))), Value(6.3)}), listed({Value((((-2.0) + (v_29007 * 8.0)) + (e_29012 * 4.0))), Value(18.7)}), listed({Value(((v_29007 * 8.0) + (e_29012 * 4.0))), Value(18.7)}), listed({Value((((-4.0) + (v_29007 * 8.0)) + (e_29012 * 4.0))), Value(6.3)})}), ({ const Value t51809 = K3_29000; ({ const Value t51810[] = {q22_29009, Value((0.5 * on14_29010))}; invoke(t51809, NM(479), SITE(32512), t51810, uint32_t(2)); }); }), Value(false)}; invoke(t51807, NM(487), SITE(32513), t51808, uint32_t(3)); }); });
} }
} else {
{
(void)({ const Value t51811 = P16_29001; ({ const Value t51812[] = {Value(5.8), Value(12.4), Value((1.0 + (3.4 * v_29007))), null, Value(true)}; invoke(t51811, NM(349), SITE(32514), t51812, uint32_t(5)); }); });
(void)({ const Value t51813 = P16_29001; ({ const Value t51814[] = {Value(5.8), Value(12.4), Value((3.6 * (1.0 - std::fabs(((2.0 * v_29007) - 1.0))))), ({ const Value t51815 = K3_29000; ({ const Value t51816[] = {q2_29008, Value((0.8 * on14_29010))}; invoke(t51815, NM(479), SITE(32515), t51816, uint32_t(2)); }); }), Value(false)}; invoke(t51813, NM(349), SITE(32516), t51814, uint32_t(5)); }); });
(void)({ const Value t51817 = P16_29001; ({ const Value t51818[] = {TX(2207), Value(5.8), Value(11.4), Value(2.4), ({ const Value t51819 = K3_29000; ({ const Value t51820[] = {G.WHITE15_3274, Value(on14_29010)}; invoke(t51819, NM(479), SITE(32517), t51820, uint32_t(2)); }); })}; invoke(t51817, NM(39), SITE(32518), t51818, uint32_t(5)); }); });
}
}
}
(void)({ const Value t51821 = c3_29002; invoke(t51821, NM(40), SITE(32519), nullptr, uint32_t(0)); });
(void)({ const Value t51822[] = {K3_29000, ({ const Value t51823 = P16_29001; ({ const Value t51824[] = {Value(5.8)}; invoke(t51823, NM(481), SITE(32520), t51824, uint32_t(1)); }); }), ({ const Value t51825 = P16_29001; ({ const Value t51826[] = {Value(12.4)}; invoke(t51825, NM(485), SITE(32521), t51826, uint32_t(1)); }); }), Value((11.0 * num(get(P16_29001, NM(302), SITE(32522))))), q2_29008, Value((0.3 * num(get(L6_29003, NM(65), SITE(32523)))))}; call(G.glow3_3199, undefined, t51822, uint32_t(6)); });
return undefined;
}
// r4 104286
Value f3225(Value n3_29115, Value world_29089, Box* i_29109) { Globals& G = *now_; 
return ({ const Value t51985[] = {get(world_29089, NM(516), SITE(32620)), add(Value(2450.0), n3_29115), i_29109->v}; call(G.hash_268, undefined, t51985, uint32_t(3)); });
}
Value w3225(const Call& c) { (void)c; const Value world_29089 = c.fn->held_()[0]; Box* i_29109 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f3225(c[0], world_29089, i_29109)); }
// out10 109854
bool f3291(double X_29704, Value gone2_29699, double G23_29693) { 
return (std::fabs((X_29704 - num(gone2_29699))) < (G23_29693 * 1.2));
}
// p 112485
Value f3372(double x_30490, double y_30491, Value a2_30484, double k_30487) { 
return listed({add(a2_30484, Value((x_30490 * k_30487))), Value((y_30491 * k_30487))});
}
// function 118716
Value w3610(const Call& c) { (void)c;   const double X_32108 = num(c.fn->held_()[0]);  Value q2_32117 = c[0]; 
return Value(((equal(get(q2_32117, NM(83), SITE(36712)), TX(54)) && (std::fabs((X_32108 - num(get(q2_32117, NM(103), SITE(36713))))) < 200.0)) || (equal(get(q2_32117, NM(83), SITE(36714)), TX(55)) && (std::fabs((X_32108 - num(get(q2_32117, NM(103), SITE(36715))))) < 120.0))));
}
// gateFace 119922
Value f3695(Value B14_32776, double w_32777, double h4_32778, Value inner_32779) { Globals& G = *now_; 
Value face7_32780 = ({ const Value t60213 = (truthy(inner_32779) ? listed({Value(214.0), Value(200.0), Value(172.0)}) : listed({Value(168.0), Value(176.0), Value(182.0)})); ({ const Value t60214[] = {Value(function(w3696, "", 1, {}, 2))}; invoke(t60213, NM(16), SITE(37511), t60214, uint32_t(1)); }); }); double x_32781 = ((-w_32777) / 2.0);
for (Walk t60215(listed({Value(0.0), Value(1.0)})); t60215.next();) { Value e_32783 = t60215.now();
{
double y_32784 = ((num(e_32783) * h4_32778) / 2.0);
(void)({ const Value t60216 = B14_32776; ({ const Value t60217[] = {Value(x_32781), Value(y_32784), Value(w_32777), Value((h4_32778 / 2.0)), face7_32780, Value(0.0)}; invoke(t60216, NM(488), SITE(37512), t60217, uint32_t(6)); }); });
for (Walk t60218(listed({Value(0.9), Value(1.5), Value(2.1)})); t60218.next();) { Value r4_32785 = t60218.now();
(void)({ const Value t60219 = B14_32776; ({ const Value t60220[] = {Value(x_32781), (truthy(e_32783) ? add(add(Value(y_32784), r4_32785), Value(0.2)) : Value((((y_32784 + (h4_32778 / 2.0)) - num(r4_32785)) - 0.4))), Value(w_32777), Value(0.14), ({ const Value t60221 = face7_32780; ({ const Value t60222[] = {Value(function(w3697, "", 1, {}, 2))}; invoke(t60221, NM(16), SITE(37513), t60222, uint32_t(1)); }); }), Value(0.0)}; invoke(t60219, NM(488), SITE(37514), t60220, uint32_t(6)); }); });
}
{ double u_32787 = 1.0;
for (; (u_32787 < 6.0); (u_32787 = (u_32787 + 1.0))) {
(void)({ const Value t60224 = B14_32776; ({ const Value t60225[] = {Value(((x_32781 + ((w_32777 * u_32787) / 6.0)) - 0.03)), Value(y_32784), Value(0.06), Value((h4_32778 / 2.0)), ({ const Value t60226 = face7_32780; ({ const Value t60227[] = {Value(function(w3698, "", 1, {}, 2))}; invoke(t60226, NM(16), SITE(37515), t60227, uint32_t(1)); }); }), Value(0.0)}; invoke(t60224, NM(488), SITE(37516), t60225, uint32_t(6)); }); });
} }
(void)({ const Value t60228[] = {B14_32776, Value(x_32781), Value((truthy(e_32783) ? (y_32784 + 0.3) : ((y_32784 + (h4_32778 / 2.0)) - 0.75))), Value(w_32777), Value(0.45)}; call(G.hazard_3791, undefined, t60228, uint32_t(5)); });
(void)({ const Value t60229 = B14_32776; ({ const Value t60230[] = {Value(x_32781), Value((truthy(e_32783) ? y_32784 : ((y_32784 + (h4_32778 / 2.0)) - 0.16))), Value(w_32777), Value(0.16), listed({Value(26.0), Value(28.0), Value(32.0)}), Value(0.0)}; invoke(t60229, NM(488), SITE(37517), t60230, uint32_t(6)); }); });
}
}
return undefined;
}
// leg3 120760
Value f3709(Value q2_32863, Value B14_32850, Value x_32853, Value P15_32852) { 
(void)({ const Value t60422 = B14_32850; ({ const Value t60423[] = {listed({listed({listed({add(x_32853, Value((num(q2_32863) * 1.78))), Value(0.0)}), listed({add(x_32853, Value((num(q2_32863) * 1.8))), Value(1.5)}), listed({add(x_32853, Value((num(q2_32863) * 1.5))), Value(2.3)})}), listed({listed({add(x_32853, Value((num(q2_32863) * 1.8))), Value(1.5)}), listed({add(x_32853, Value((num(q2_32863) * 1.92))), Value(2.24)})})}), Value(Jmax(1.4, (0.07 * num(get(B14_32850, NM(302), SITE(37631)))))), Value(1.0), ({ const Value t60424[] = {listed({Value(170.0), Value(176.0), Value(178.0)})}; call(P15_32852, undefined, t60424, uint32_t(1)); })}; invoke(t60422, NM(210), SITE(37632), t60423, uint32_t(4)); }); });
(void)({ const Value t60425 = B14_32850; ({ const Value t60426[] = {Value((num(add(x_32853, Value((num(q2_32863) * 1.78)))) - 0.16)), Value(0.0), Value(0.32), Value(0.06), ({ const Value t60427[] = {listed({Value(120.0), Value(126.0), Value(130.0)})}; call(P15_32852, undefined, t60427, uint32_t(1)); })}; invoke(t60425, NM(120), SITE(37633), t60426, uint32_t(5)); }); });
return undefined;
}
// function 120890
Value w3716(const Call& c) { (void)c;     Value v_32920 = c[0]; 
return Value((num(v_32920) * 0.62));
}
// sign4 121735
Value f3761(double x_33256, double y_33257, double h4_33258, double post2_33259, Value P15_33237, Value name_33242, Value mat5_33239, Value K2_33236, Value col_33249, Value L5_33243, Value r4_33238) { Globals& G = *now_; if (missing(h4_33258)) h4_33258 = 1.25; if (missing(post2_33259)) post2_33259 = 1.3; 
if (truthy(post2_33259)) {
(void)({ const Value t61253 = P15_33237; ({ const Value t61254[] = {({ const Value t61255 = listed({Value((-1.0)), Value(1.0)}); ({ const Value t61256[] = {Value(function(w3762, "", 1, {Value(x_33256), name_33242, Value(h4_33258), Value(y_33257), Value(post2_33259)}, 2))}; invoke(t61255, NM(16), SITE(38158), t61256, uint32_t(1)); }); }), null, Value(1.4)}; invoke(t61253, NM(210), SITE(38159), t61254, uint32_t(3)); }); });
}
(void)({ const Value t61257 = P15_33237; ({ const Value t61258[] = {Value(((x_33256 - ((num(lengthOf(name_33242, SITE(38160))) * h4_33258) * 0.34)) - 0.4)), Value((y_33257 - 0.35)), Value((((num(lengthOf(name_33242, SITE(38161))) * h4_33258) * 0.68) + 0.8)), Value((h4_33258 + 0.5)), ({ const Value t61259[] = {listed({Value(44.0), Value(50.0), Value(60.0)})}; call(mat5_33239, undefined, t61259, uint32_t(1)); })}; invoke(t61257, NM(488), SITE(38162), t61258, uint32_t(5)); }); });
(void)({ const Value t61260[] = {K2_33236, P15_33237, name_33242, Value(x_33256), Value(y_33257), Value(h4_33258), col_33249, ({ const Value t61261 = L5_33243; ({ const Value t61262[] = {({ const Value t61263[] = {Value(5.0)}; call(r4_33238, undefined, t61263, uint32_t(1)); }), Value(1.0), Value((-2.0)), Value(0.4)}; invoke(t61261, NM(220), SITE(38163), t61262, uint32_t(4)); }); })}; call(G.neonText2_3201, undefined, t61260, uint32_t(8)); });
return undefined;
}
// fuji 122579
Value f3767(Value K2_33285) { Globals& G = *now_; 
const Value t61278 = K2_33285; needObject(t61278); Value c2_33286 = get(t61278, NM(186), SITE(38174)); Value L5_33287 = get(t61278, NM(207), SITE(38175)); Value css12_33288 = get(t61278, NM(479), SITE(38176)); Value mixc18_33289 = get(t61278, NM(480), SITE(38177)); Value world_33290 = get(t61278, NM(515), SITE(38178)); Value here3_33291 = get(t61278, NM(504), SITE(38179)); Value here__33292 = ({ const Value t61279 = world_33290; ({ const Value t61280[] = {get(K2_33285, NM(103), SITE(38180))}; invoke(t61279, NM(455), SITE(38181), t61280, uint32_t(1)); }); }); Value far8_33293 = get(get(here__33292, NM(329), SITE(38182)), NM(1759), SITE(38183)); double on14_33294 = std::fabs(((2.0 * num(({ const Value t61281 = world_33290; ({ const Value t61282[] = {get(K2_33285, NM(103), SITE(38184)), Value(function(w3768, "", 1, {}, 2))}; invoke(t61281, NM(267), SITE(38185), t61282, uint32_t(2)); }); }))) - 1.0));
Value X_33295 = null;
if ((on14_33294 < 0.02)) {
return undefined;
}
if (truthy(far8_33293)) {
{
Value a2_33314 = get(here__33292, NM(461), SITE(38186)); Value b_33315 = get(here__33292, NM(101), SITE(38187));
{ Value q2_33316 = undefined;
for (; truthy(({ const Value t61287 = get(get((q2_33316 = ({ const Value t61284 = world_33290; ({ const Value t61285[] = {Value((num(a2_33314) - 1.0))}; invoke(t61284, NM(455), SITE(38188), t61285, uint32_t(1)); }); })), NM(329), SITE(38189)), NM(1759), SITE(38190)); !truthy(t61287) ? t61287 : Value((({ Value t61286 = get(here__33292, NM(461), SITE(38191)); (num(t61286) - num(a2_33314)); }) < 60000.0)); })); ) {
(void)(a2_33314 = get(q2_33316, NM(461), SITE(38192)));
} }
{ Value q2_33317 = undefined;
for (; truthy(({ const Value t61292 = get(get((q2_33317 = ({ const Value t61289 = world_33290; ({ const Value t61290[] = {add(b_33315, Value(1.0))}; invoke(t61289, NM(455), SITE(38193), t61290, uint32_t(1)); }); })), NM(329), SITE(38194)), NM(1759), SITE(38195)); !truthy(t61292) ? t61292 : Value((({ Value t61291 = b_33315; (num(t61291) - num(get(here__33292, NM(101), SITE(38196)))); }) < 60000.0)); })); ) {
(void)(b_33315 = get(q2_33317, NM(101), SITE(38197)));
} }
(void)(X_33295 = Value((num(({ Value t61293 = a2_33314; add(t61293, b_33315); })) / 2.0)));
}
} else {
(void)(X_33295 = ({ const Value t61294[] = {world_33290, get(K2_33285, NM(103), SITE(38198))}; call(G.placeOf_3973, undefined, t61294, uint32_t(2)); }));
}
if (looseEqual(X_33295, null)) {
return undefined;
}
double D11_33296 = (truthy(far8_33293) ? 98000.0 : 14500.0); Value x_33297 = ({ const Value t61295 = K2_33285; ({ const Value t61296[] = {X_33295, Value(D11_33296)}; invoke(t61295, NM(523), SITE(38199), t61296, uint32_t(2)); }); }); double u_33298 = ((num(get(K2_33285, NM(116), SITE(38200))) / D11_33296) * 1000.0);
if ((less(x_33297, Value((num(get(get(K2_33285, NM(488), SITE(38201)), NM(7), SITE(38202))) - (26.0 * u_33298))), 0) || less(x_33297, add(get(K2_33285, NM(526), SITE(38203)), Value((26.0 * u_33298))), 1))) {
return undefined;
}
double clear2_33299 = ({ double t61302 = ({ double t61299 = (1.0 - num(({ const Value t61297[] = {get(here3_33291, NM(551), SITE(38204)), Value(0.62), Value(0.93)}; call(G.ease_267, undefined, t61297, uint32_t(3)); }))); (t61299 * (1.0 - num(({ const Value t61298[] = {get(here3_33291, NM(542), SITE(38205)), Value(0.02), Value(0.2)}; call(G.ease_267, undefined, t61298, uint32_t(3)); })))); }); (t61302 * (1.0 - num(({ const Value t61300[] = {({ const Value t61301 = get(here3_33291, NM(1255), SITE(38206)); truthy(t61301) ? t61301 : Value(0.0); }), Value(0.05), Value(0.4)}; call(G.ease_267, undefined, t61300, uint32_t(3)); })))); });
if ((clear2_33299 < 0.02)) {
return undefined;
}
Value d_33300 = ({ const Value t61303[] = {K2_33285}; call(G.dayOf2_3916, undefined, t61303, uint32_t(1)); }); Value base11_33301 = ({ const Value t61304 = K2_33285; ({ const Value t61305[] = {Value((truthy(far8_33293) ? 100.0 : 380.0)), Value(D11_33296)}; invoke(t61304, NM(524), SITE(38207), t61305, uint32_t(2)); }); }); Value summer3_33303 = ({ const Value t61306[] = {d_33300, Value(185.0), Value(200.0), Value(262.0), Value(276.0)}; call(G.span4_3920, undefined, t61306, uint32_t(5)); }); double al_33304 = ((clear2_33299 * on14_33294) * (truthy(far8_33293) ? 0.75 : 1.0));
Value air_33305 = (truthy(far8_33293) ? Value(0.74) : ({ const Value t61307[] = {Value(0.56), Value(0.42), ({ const Value t61308[] = {get(get(get(K2_33285, NM(544), SITE(38208)), NM(501), SITE(38209)), NM(547), SITE(38210)), Value(0.05), Value(0.5)}; call(G.ease_267, undefined, t61308, uint32_t(3)); })}; call(G.mix3_265, undefined, t61307, uint32_t(3)); })); Value rock3_33306 = ({ const Value t61309[] = {({ const Value t61310[] = {({ const Value t61311 = L5_33287; ({ const Value t61312[] = {({ const Value t61313[] = {listed({Value(92.0), Value(98.0), Value(112.0)}), listed({Value(118.0), Value(92.0), Value(86.0)}), summer3_33303}; call(G.rgb9_3923, undefined, t61313, uint32_t(3)); })}; invoke(t61311, NM(66), SITE(38211), t61312, uint32_t(1)); }); }), get(L5_33287, NM(506), SITE(38212)), air_33305}; call(mixc18_33289, undefined, t61310, uint32_t(3)); }), get(L5_33287, NM(104), SITE(38213)), Value((0.25 * (1.0 - num(get(L5_33287, NM(502), SITE(38214))))))}; call(mixc18_33289, undefined, t61309, uint32_t(3)); }); Value snow2_33307 = ({ const Value t61314[] = {({ const Value t61315[] = {({ const Value t61316 = L5_33287; ({ const Value t61317[] = {listed({Value(236.0), Value(240.0), Value(244.0)})}; invoke(t61316, NM(66), SITE(38215), t61317, uint32_t(1)); }); }), get(L5_33287, NM(506), SITE(38216)), Value((num(air_33305) * 0.42))}; call(mixc18_33289, undefined, t61315, uint32_t(3)); }), get(L5_33287, NM(104), SITE(38217)), Value((0.5 * (1.0 - num(get(L5_33287, NM(502), SITE(38218))))))}; call(mixc18_33289, undefined, t61314, uint32_t(3)); });
Value flat12_33309 = ({ const Value t61318 = K2_33285; ({ const Value t61319[] = {Value(0.0), Value(D11_33296)}; invoke(t61318, NM(524), SITE(38219), t61319, uint32_t(2)); }); });
if (!truthy(get(K2_33285, NM(777), SITE(38220)))) {
return f3771(c2_33286, al_33304, x_33297, u_33298, base11_33301, css12_33288, rock3_33306, mixc18_33289, L5_33287, d_33300, snow2_33307, far8_33293, K2_33285);
}
double w_33311 = ({ Value t61320 = get(K2_33285, NM(526), SITE(38221)); (num(t61320) - num(get(get(K2_33285, NM(488), SITE(38222)), NM(7), SITE(38223)))); });
(void)({ const Value t61321 = c2_33286; invoke(t61321, NM(35), SITE(38224), nullptr, uint32_t(0)); });
(void)({ const Value t61322 = c2_33286; invoke(t61322, NM(119), SITE(38225), nullptr, uint32_t(0)); });
(void)({ const Value t61323 = c2_33286; ({ const Value t61324[] = {get(get(K2_33285, NM(488), SITE(38226)), NM(7), SITE(38227)), get(get(K2_33285, NM(488), SITE(38228)), NM(8), SITE(38229)), Value(w_33311), Value((({ Value t61325 = get(K2_33285, NM(872), SITE(38230)); (num(t61325) - num(get(get(K2_33285, NM(488), SITE(38231)), NM(8), SITE(38232)))); }) + 0.5))}; invoke(t61323, NM(120), SITE(38233), t61324, uint32_t(4)); }); });
(void)({ const Value t61326 = c2_33286; invoke(t61326, NM(121), SITE(38234), nullptr, uint32_t(0)); });
(void)f3771(c2_33286, al_33304, x_33297, u_33298, base11_33301, css12_33288, rock3_33306, mixc18_33289, L5_33287, d_33300, snow2_33307, far8_33293, K2_33285);
(void)({ const Value t61327 = c2_33286; invoke(t61327, NM(40), SITE(38235), nullptr, uint32_t(0)); });
double calm2_33312 = (0.5 * (1.0 - (1.15 * num(({ const Value t61328[] = {K2_33285}; call(G.roughOf_1092, undefined, t61328, uint32_t(1)); })))));
if (truthy(({ const bool t61332 = ((calm2_33312 > 0.04) && !truthy(far8_33293)); !t61332 ? Value(t61332) : ({ const Value t61331 = get(({ Value t61329 = get(K2_33285, NM(619), SITE(38236)); element(t61329, get(K2_33285, NM(620), SITE(38237))); }), NM(676), SITE(38238)); truthy(t61331) ? t61331 : get(({ Value t61330 = get(K2_33285, NM(619), SITE(38239)); element(t61330, get(K2_33285, NM(622), SITE(38240))); }), NM(676), SITE(38241)); }); }))) {
{
(void)({ const Value t61333 = c2_33286; invoke(t61333, NM(35), SITE(38242), nullptr, uint32_t(0)); });
(void)({ const Value t61334 = c2_33286; invoke(t61334, NM(119), SITE(38243), nullptr, uint32_t(0)); });
(void)({ const Value t61335 = c2_33286; ({ const Value t61336[] = {get(get(K2_33285, NM(488), SITE(38244)), NM(7), SITE(38245)), get(K2_33285, NM(872), SITE(38246)), Value(w_33311), Value(({ Value t61337 = get(K2_33285, NM(521), SITE(38247)); (num(t61337) - num(get(K2_33285, NM(872), SITE(38248)))); }))}; invoke(t61335, NM(120), SITE(38249), t61336, uint32_t(4)); }); });
(void)({ const Value t61338 = c2_33286; invoke(t61338, NM(121), SITE(38250), nullptr, uint32_t(0)); });
(void)({ const Value t61339 = c2_33286; ({ const Value t61340[] = {Value(1.0), Value(0.0), Value(0.0), Value((-1.0)), Value(0.0), Value((2.0 * num(flat12_33309)))}; invoke(t61339, NM(1536), SITE(38251), t61340, uint32_t(6)); }); });
(void)({ const Value t61341 = c2_33286; const Value t61343 = get(t61341, NM(30), SITE(38252)); const double t61344 = (num(t61343) * calm2_33312); set(t61341, NM(30), Value(t61344), SITE(38253)); t61344; });
(void)f3771(c2_33286, al_33304, x_33297, u_33298, base11_33301, css12_33288, rock3_33306, mixc18_33289, L5_33287, d_33300, snow2_33307, far8_33293, K2_33285);
(void)({ const Value t61345 = c2_33286; invoke(t61345, NM(40), SITE(38254), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// X2 122868
Value f3800(double X_33567, Value K2_33499, Value z_33501, Value p0_33539, Value z2_33535) { 
return ({ Value t61934 = get(K2_33499, NM(103), SITE(38564)); add(t61934, Value(({ double t61933 = ({ double t61932 = (num(({ const Value t61930 = K2_33499; ({ const Value t61931[] = {Value(X_33567), z_33501}; invoke(t61930, NM(523), SITE(38565), t61931, uint32_t(2)); }); })) - num(p0_33539)); (t61932 * num(add(z2_33535, get(K2_33499, NM(517), SITE(38566))))); }); (t61933 / num(get(K2_33499, NM(116), SITE(38567)))); }))); });
}
// function 123206
Value w3825(const Call& c) { Globals& G = *now_; (void)c;   const Value css12_33759 = c.fn->held_()[0]; const Value mixc18_33760 = c.fn->held_()[1]; const Value tone3_33761 = c.fn->held_()[2]; const Value z_33749 = c.fn->held_()[3]; const Value L5_33758 = c.fn->held_()[4]; const double dim15_33767 = num(c.fn->held_()[5]); const Value shone_33770 = c.fn->held_()[6]; const double sun_33769 = num(c.fn->held_()[7]);  Value d_33781 = c[0]; 
return ({ const Value t62322 = G.BODY3_3998; ({ const Value t62323[] = {Value(function(w3826, "", 2, {css12_33759, mixc18_33760, tone3_33761, z_33749, L5_33758, Value(dim15_33767), shone_33770, d_33781, Value(sun_33769)}, 2))}; invoke(t62322, NM(16), SITE(38847), t62323, uint32_t(1)); }); });
}
// function 123758
Value w3881(const Call& c) { (void)c;     Value v_34170 = c[0]; 
return Value((num(v_34170) * 0.76));
}
// landmark2 124198
Value f3933(Value K2_34514) { Globals& G = *now_; 
Value q2_34515 = ({ const Value t64167[] = {K2_34514, get(K2_34514, NM(103), SITE(39690))}; call(G.lookAt2_3985, undefined, t64167, uint32_t(2)); });
if ((((!truthy(q2_34515) || !equal(get(q2_34515, NM(256), SITE(39691)), TX(777))) || (std::fabs(({ Value t64168 = get(q2_34515, NM(58), SITE(39692)); (num(t64168) - num(get(K2_34514, NM(103), SITE(39693)))); })) > 70.0)) || !truthy(G.hall2_4022))) {
return undefined;
}
(void)({ const Value t64169[] = {K2_34514, get(q2_34515, NM(58), SITE(39694))}; call(G.hall2_4022, undefined, t64169, uint32_t(2)); });
return undefined;
}
// function 124719
Value w3969(const Call& c) { (void)c;     Value w_34777 = c[0]; 
return Value(less(lengthOf(w_34777, SITE(40048)), Value(4.0), 0));
}
// function 126334
Value w4027(const Call& c) { (void)c;     Value r4_35316 = c[0]; 
return ({ const Value t66486 = get(r4_35316, NM(1784), SITE(40836)); truthy(t66486) ? t66486 : Value(0.0); });
}
// function 129857
Value w4117(const Call& c) { (void)c;     Value t_36049 = c[0]; 
return get(t_36049, NM(140), SITE(41450));
}
// G23 130239
Value f4201(Value e_36417, bool wet__36396, Value sc_36387) { Globals& G = *now_; 
return (wet__36396 ? ({ const Value t68335[] = {sc_36387, get(e_36417, NM(1204), SITE(42149))}; call(G.H_2_4237, undefined, t68335, uint32_t(2)); }) : ({ const Value t68336[] = {sc_36387, get(e_36417, NM(1204), SITE(42150))}; call(G.G__4234, undefined, t68336, uint32_t(2)); }));
}
Value w4201(const Call& c) { (void)c; const bool wet__36396 = truthy(c.fn->held_()[0]); const Value sc_36387 = c.fn->held_()[1]; return Value(f4201(c[0], wet__36396, sc_36387)); }
// face7 131396
Value f4351(Value l_37634, double d_37635, Value c3_37636, Value e_37630, Value a2_37616, Value dock_37613, Value L5_37611) { Globals& G = *now_; 
double o_37637 = ({ double t70291 = G.P13_4294; (t70291 + (num(e_37630) * d_37635)); }); Value g_37638 = ({ const Value t70292 = l_37634; ({ const Value t70293[] = {Value(function(w4352, "", 1, {a2_37616, dock_37613, Value(o_37637)}, 2))}; invoke(t70292, NM(16), SITE(43440), t70293, uint32_t(1)); }); });
(void)({ const Value t70294 = L5_37611; ({ Arr* t70295 = array(3); spread(t70295, (less(e_37630, Value(0.0), 0) ? listed({element(g_37638, 1.0), element(g_37638, 0.0), element(g_37638, 3.0), element(g_37638, 2.0)}) : g_37638)); t70295->push(c3_37636); t70295->push(Value(3.0)); const Value t70295r = invoke(t70294, NM(767), SITE(43441), t70295->a, uint32_t(t70295->n)); keep(t70295); t70295r; }); });
return undefined;
}
// tone3 132185
Value f4377(Value c2_37884, Value i_37885, double j_37886, double y_37887, Value B14_37848, double sd_37852) { Globals& G = *now_; 
return ({ const Value t70785[] = {c2_37884, Value(({ double t70789 = ({ double t70788 = (1.0 - (num(get(B14_37848, NM(1832), SITE(43724))) / 2.0)); (t70788 + ({ Value t70787 = get(B14_37848, NM(1832), SITE(43725)); (num(t70787) * num(({ const Value t70786[] = {Value(sd_37852), add(Value(1211.0), i_37885), Value(j_37886)}; call(G.hash_268, undefined, t70786, uint32_t(3)); }))); })); }); (t70789 * f4376(y_37887, B14_37848)); }))}; call(G.dim8_4353, undefined, t70785, uint32_t(2)); });
}
// y 132785
double f4440(double t_38455, Value a2_38447, Value b_38448) { 
return (num(({ Value t71573 = element(a2_38447, 1.0); add(t71573, Value((({ Value t71572 = element(b_38448, 1.0); (num(t71572) - num(element(a2_38447, 1.0))); }) * t_38455))); })) - (0.08 * std::sin((t_38455 * M_PI))));
}
// function 134968
Value w4478(const Call& c) { (void)c;   const Value L5_38549 = c.fn->held_()[0]; const Value R6_38550 = c.fn->held_()[1]; const Value out10_38548 = c.fn->held_()[2];  Value i_38708 = c[0]; Value X_38709 = c[1]; Value h4_38710 = c[2]; 
for (Walk t72022(listed({listed({L5_38549, Value(1.0), Value(0.0)}), listed({R6_38550, Value((-1.0)), Value(1.0)})})); t72022.next();) { const Value t72023 = listOf(t72022.now()); Value e_38711 = element(t72023, 0.0); Value g_38712 = element(t72023, 1.0); Value j_38713 = element(t72023, 2.0);
if (less(({ const Value t72024[] = {j_38713}; call(h4_38710, undefined, t72024, uint32_t(1)); }), Value(0.7), 0)) {
{
double w_38714 = ((0.7 + (1.3 * num(({ const Value t72025[] = {j_38713, Value(1.0)}; call(h4_38710, undefined, t72025, uint32_t(2)); })))) * num(g_38712)); double l_38715 = (5.0 + (7.0 * num(({ const Value t72026[] = {j_38713, Value(2.0)}; call(h4_38710, undefined, t72026, uint32_t(2)); })))); Value x_38716 = add(X_38709, Value((4.0 * num(({ const Value t72027[] = {j_38713, Value(3.0)}; call(h4_38710, undefined, t72027, uint32_t(2)); })))));
for (Walk t72028(listed({listed({Value(1.0), listed({Value(138.0), Value(119.0), Value(92.0)}), Value(5.0)}), listed({Value(0.66), listed({Value(172.0), Value(146.0), Value(106.0)}), Value(6.0)})})); t72028.next();) { const Value t72029 = listOf(t72028.now()); Value k_38717 = element(t72029, 0.0); Value c2_38718 = element(t72029, 1.0); Value z_38719 = element(t72029, 2.0);
{
(void)({ const Value t72030 = out10_38548; ({ const Value t72031[] = {made(SHAPE(686), {listed({listed({add(x_38716, Value(((l_38715 * (1.0 - num(k_38717))) * 0.4))), e_38711}), listed({add(x_38716, Value((l_38715 * num(k_38717)))), e_38711}), listed({add(x_38716, Value(((l_38715 * num(k_38717)) * 0.74))), add(e_38711, Value(((w_38714 * num(k_38717)) * 0.7)))}), listed({add(x_38716, Value((l_38715 * (0.2 + (0.2 * (1.0 - num(k_38717))))))), add(e_38711, Value((w_38714 * num(k_38717))))})}), c2_38718, z_38719, j_38713})}; invoke(t72030, NM(2), SITE(44247), t72031, uint32_t(1)); }); });
}
}
}
}
}
return undefined;
}
// place4 135614
Value f4552(Value T6_39310, Value L5_39311, Value sc_39312, Value i_39313, Value out10_39314) { Globals& G = *now_; 
const Value t72801 = T6_39310; needObject(t72801); Value a2_39315 = get(t72801, NM(60), SITE(44629)); Value up6_39316 = get(t72801, NM(145), SITE(44630)); Value flat12_39317 = get(t72801, NM(212), SITE(44631)); Value box11_39318 = get(t72801, NM(488), SITE(44632)); Value m3_39319 = get(i_39313, NM(103), SITE(44633)); Value R6_39320 = ({ const Value t72802[] = {get(sc_39312, NM(4), SITE(44634)), i_39313}; call(G.lookOf3_2140, undefined, t72802, uint32_t(2)); }); Value W9_39321 = ({ const Value t72803 = get(R6_39320, NM(53), SITE(44635)); truthy(t72803) ? t72803 : listed({Value(140.0), Value(108.0), Value(76.0)}); }); Value dark5_39323 = f4555(W9_39321, 0.74); Value roof6_39324 = ({ const Value t72804 = get(R6_39320, NM(491), SITE(44636)); truthy(t72804) ? t72804 : listed({Value(120.0), Value(78.0), Value(62.0)}); }); Value top3_39325 = ({ const Value t72805 = sc_39312; ({ const Value t72806[] = {roof6_39324}; invoke(t72805, NM(512), SITE(44637), t72806, uint32_t(1)); }); }); double IN3_39326 = 0.05;

for (Walk t72807(({ Arr* t72809 = array(3); spread(t72809, ({ const Value t72810 = G.TABLES_2128; ({ const Value t72811[] = {Value(function(w4558, "", 1, {}, 2))}; invoke(t72810, NM(16), SITE(44638), t72811, uint32_t(1)); }); })); t72809->push(listed({Value((-30.0)), Value(26.0)})); t72809->push(listed({Value(21.0), Value(26.0)})); Value{t72809}; })); t72807.next();) { const Value t72808 = listOf(t72807.now()); Value q2_39372 = element(t72808, 0.0); Value o_39373 = element(t72808, 1.0);
{
Value s2_39374 = add(m3_39319, q2_39372); Value g_39375 = ({ const Value t72812[] = {s2_39374, o_39373}; call(up6_39316, undefined, t72812, uint32_t(2)); });
(void)({ const Value t72813[] = {Value((num(s2_39374) - 0.56)), add(s2_39374, Value(0.56)), Value((num(o_39373) - 0.9)), add(o_39373, Value(0.9)), add(g_39375, Value(0.7)), add(g_39375, Value(0.78)), W9_39321}; call(box11_39318, undefined, t72813, uint32_t(7)); });
for (Walk t72814(listed({Value((-0.62)), Value(0.62)})); t72814.next();) { Value e_39376 = t72814.now();
(void)({ const Value t72815[] = {Value((num(s2_39374) - 0.3)), add(s2_39374, Value(0.3)), Value((num(add(o_39373, e_39376)) - 0.06)), add(add(o_39373, e_39376), Value(0.06)), Value((num(g_39375) - IN3_39326)), add(g_39375, Value(0.7)), dark5_39323}; call(box11_39318, undefined, t72815, uint32_t(7)); });
}
for (Walk t72816(listed({Value((-1.05)), Value(1.05)})); t72816.next();) { Value e_39377 = t72816.now();
{
(void)({ const Value t72817[] = {Value((num(add(s2_39374, e_39377)) - 0.2)), add(add(s2_39374, e_39377), Value(0.2)), Value((num(o_39373) - 0.9)), add(o_39373, Value(0.9)), add(g_39375, Value(0.41)), add(g_39375, Value(0.48)), W9_39321}; call(box11_39318, undefined, t72817, uint32_t(7)); });
for (Walk t72818(listed({Value((-0.7)), Value(0.7)})); t72818.next();) { Value z_39378 = t72818.now();
(void)({ const Value t72819[] = {Value((num(add(s2_39374, e_39377)) - 0.14)), add(add(s2_39374, e_39377), Value(0.14)), Value((num(add(o_39373, z_39378)) - 0.05)), add(add(o_39373, z_39378), Value(0.05)), Value((num(g_39375) - IN3_39326)), add(g_39375, Value(0.41)), dark5_39323}; call(box11_39318, undefined, t72819, uint32_t(7)); });
}
}
}
if (truthy(get(R6_39320, NM(239), SITE(44639)))) {
(void)f4553(s2_39374, o_39373, g_39375, R6_39320, W9_39321, box11_39318, IN3_39326, L5_39311, a2_39315, roof6_39324, sc_39312, flat12_39317, top3_39325);
}
}
}
Value F6_39329 = get(G.WC_2131, NM(522), SITE(44640)); Value y02_39330 = add(({ const Value t72820[] = {add(m3_39319, get(G.WC_2131, NM(58), SITE(44641))), Value((num(F6_39329) - 0.5))}; call(up6_39316, undefined, t72820, uint32_t(2)); }), Value(0.03));
(void)({ const Value t72821[] = {Value((num(add(m3_39319, get(G.WC_2131, NM(60), SITE(44642)))) - 0.4)), add(add(m3_39319, get(G.WC_2131, NM(129), SITE(44643))), Value(0.4)), Value((num(F6_39329) - 1.6)), add(F6_39329, Value(0.1)), G.WALK3_4454, y02_39330, Value(5.0)}; call(flat12_39317, undefined, t72821, uint32_t(7)); });
(void)({ const Value t72822 = get(out10_39314, NM(637), SITE(44644)); ({ const Value t72823[] = {made(SHAPE(696), {TX(1115), i_39313, add(m3_39319, get(G.WC_2131, NM(58), SITE(44645))), add(m3_39319, get(G.WC_2131, NM(58), SITE(44646))), Value(1.0), listed({Value(({ double t72824 = (num(get(G.WC_2131, NM(60), SITE(44647))) - 0.4); (t72824 - num(get(G.WC_2131, NM(58), SITE(44648)))); })), Value(({ Value t72825 = add(get(G.WC_2131, NM(129), SITE(44649)), Value(0.4)); (num(t72825) - num(get(G.WC_2131, NM(58), SITE(44650)))); })), y02_39330}), Value(1.0)})}; invoke(t72822, NM(2), SITE(44651), t72823, uint32_t(1)); }); });
(void)({ const Value t72826 = get(out10_39314, NM(197), SITE(44652)); ({ const Value t72827[] = {made(SHAPE(675), {({ const Value t72828[] = {add(add(m3_39319, get(G.WC_2131, NM(1083), SITE(44653))), Value(0.8)), Value((num(F6_39329) - 0.6)), Value(2.5)}; call(a2_39315, undefined, t72828, uint32_t(3)); }), Value(2.0), listed({Value(1.0), Value(0.85), Value(0.6)}), Value(0.6), Value(8.0), ({ const Value t72829[] = {add(add(m3_39319, get(G.WC_2131, NM(1083), SITE(44654))), Value(0.8)), Value((num(F6_39329) - 1.5)), Value(0.05)}; call(a2_39315, undefined, t72829, uint32_t(3)); })})}; invoke(t72826, NM(2), SITE(44655), t72827, uint32_t(1)); }); });
{
Value g_39379 = ({ const Value t72830[] = {add(m3_39319, Value(G.BIN_2133)), Value(24.5)}; call(up6_39316, undefined, t72830, uint32_t(2)); });
for (Walk t72831(listed({listed({Value((-0.3)), listed({Value(74.0), Value(96.0), Value(80.0)})}), listed({Value(0.2), listed({Value(92.0), Value(98.0), Value(104.0)})})})); t72831.next();) { const Value t72832 = listOf(t72831.now()); Value x_39380 = element(t72832, 0.0); Value c2_39381 = element(t72832, 1.0);
{
(void)({ const Value t72833[] = {add(add(m3_39319, Value(G.BIN_2133)), x_39380), add(add(add(m3_39319, Value(G.BIN_2133)), x_39380), Value(0.42)), Value(24.3), Value(24.72), Value((num(g_39379) - IN3_39326)), add(g_39379, Value(0.84)), c2_39381}; call(box11_39318, undefined, t72833, uint32_t(7)); });
(void)({ const Value t72834[] = {Value((num(add(add(m3_39319, Value(G.BIN_2133)), x_39380)) - 0.03)), add(add(add(m3_39319, Value(G.BIN_2133)), x_39380), Value(0.45)), Value(24.27), Value(24.75), add(g_39379, Value(0.84)), add(g_39379, Value(0.95)), listed({Value(58.0), Value(64.0), Value(66.0)})}; call(box11_39318, undefined, t72834, uint32_t(7)); });
}
}
}
{
Value s2_39382 = add(m3_39319, Value(G.BOARD2_2134)); double o_39383 = 25.4; Value g_39384 = ({ const Value t72835[] = {s2_39382, Value(o_39383)}; call(up6_39316, undefined, t72835, uint32_t(2)); });
for (Walk t72836(listed({Value((-0.95)), Value(0.95)})); t72836.next();) { Value q2_39389 = t72836.now();
(void)({ const Value t72837[] = {Value((num(add(s2_39382, q2_39389)) - 0.05)), add(add(s2_39382, q2_39389), Value(0.05)), Value((o_39383 - 0.05)), Value((o_39383 + 0.05)), Value((num(g_39384) - IN3_39326)), add(g_39384, Value(2.2)), dark5_39323}; call(box11_39318, undefined, t72837, uint32_t(7)); });
}
(void)({ const Value t72838[] = {Value((num(s2_39382) - 0.9)), add(s2_39382, Value(0.9)), Value((o_39383 - 0.04)), Value((o_39383 + 0.04)), add(g_39384, Value(0.75)), add(g_39384, Value(2.0)), listed({Value(214.0), Value(212.0), Value(196.0)})}; call(box11_39318, undefined, t72838, uint32_t(7)); });
(void)({ const Value t72839 = L5_39311; ({ const Value t72840[] = {f4559(0.8, (-0.05), 0.85, a2_39315, s2_39382, o_39383, g_39384), f4559((-0.8), (-0.05), 0.85, a2_39315, s2_39382, o_39383, g_39384), f4559((-0.8), (-0.05), 1.6, a2_39315, s2_39382, o_39383, g_39384), f4559(0.8, (-0.05), 1.6, a2_39315, s2_39382, o_39383, g_39384), listed({Value(132.0), Value(158.0), Value(116.0)}), Value(3.0)}; invoke(t72839, NM(767), SITE(44656), t72840, uint32_t(6)); }); });
(void)({ const Value t72841 = L5_39311; ({ const Value t72842[] = {f4559(0.8, (-0.06), 1.1, a2_39315, s2_39382, o_39383, g_39384), f4559((-0.8), (-0.06), 1.16, a2_39315, s2_39382, o_39383, g_39384), f4559((-0.8), (-0.06), 1.2, a2_39315, s2_39382, o_39383, g_39384), f4559(0.8, (-0.06), 1.14, a2_39315, s2_39382, o_39383, g_39384), listed({Value(196.0), Value(74.0), Value(60.0)}), Value(3.0)}; invoke(t72841, NM(767), SITE(44657), t72842, uint32_t(6)); }); });
for (Walk t72843(listed({Value((-1.0)), Value(1.0)})); t72843.next();) { Value k_39390 = t72843.now();
{
(void)({ const Value t72844 = L5_39311; ({ const Value t72845[] = {f4559((num(k_39390) * 1.2), (-0.36), 2.16, a2_39315, s2_39382, o_39383, g_39384), f4559((num(k_39390) * 1.2), 0.36, 2.16, a2_39315, s2_39382, o_39383, g_39384), f4559(0.0, 0.36, 2.55, a2_39315, s2_39382, o_39383, g_39384), f4559(0.0, (-0.36), 2.55, a2_39315, s2_39382, o_39383, g_39384), f4555(top3_39325, (less(k_39390, Value(0.0), 0) ? 1.0 : 0.86)), Value(3.0)}; invoke(t72844, NM(767), SITE(44658), t72845, uint32_t(6)); }); });
(void)({ const Value t72846 = L5_39311; ({ const Value t72847[] = {f4559((-1.2), (num(k_39390) * 0.36), 2.16, a2_39315, s2_39382, o_39383, g_39384), f4559(1.2, (num(k_39390) * 0.36), 2.16, a2_39315, s2_39382, o_39383, g_39384), f4559(0.0, (num(k_39390) * 0.36), 2.55, a2_39315, s2_39382, o_39383, g_39384), f4559(0.0, (num(k_39390) * 0.36), 2.55, a2_39315, s2_39382, o_39383, g_39384), f4555(roof6_39324, 0.9), Value(3.0)}; invoke(t72846, NM(767), SITE(44659), t72847, uint32_t(6)); }); });
}
}
(void)({ const Value t72848 = L5_39311; ({ const Value t72849[] = {f4559((-1.2), (-0.36), 2.16, a2_39315, s2_39382, o_39383, g_39384), f4559((-1.2), 0.36, 2.16, a2_39315, s2_39382, o_39383, g_39384), f4559(1.2, 0.36, 2.16, a2_39315, s2_39382, o_39383, g_39384), f4559(1.2, (-0.36), 2.16, a2_39315, s2_39382, o_39383, g_39384), f4555(roof6_39324, 0.55), Value(3.0)}; invoke(t72848, NM(767), SITE(44660), t72849, uint32_t(6)); }); });
}
{
Value s2_39391 = add(m3_39319, Value(G.SCOPE_2135)); Value g_39392 = ({ const Value t72850[] = {s2_39391, Value(27.4)}; call(up6_39316, undefined, t72850, uint32_t(2)); });
(void)({ const Value t72851[] = {Value((num(s2_39391) - 0.06)), add(s2_39391, Value(0.06)), Value(27.34), Value(27.46), Value((num(g_39392) - IN3_39326)), add(g_39392, Value(1.15)), listed({Value(84.0), Value(104.0), Value(112.0)})}; call(box11_39318, undefined, t72851, uint32_t(7)); });
(void)({ const Value t72852[] = {Value((num(s2_39391) - 0.14)), add(s2_39391, Value(0.14)), Value(27.1), Value(27.75), add(g_39392, Value(1.15)), add(g_39392, Value(1.42)), listed({Value(96.0), Value(122.0), Value(132.0)})}; call(box11_39318, undefined, t72852, uint32_t(7)); });
}
if (truthy(get(R6_39320, NM(1112), SITE(44661)))) {
{
double o_39393 = 26.6; Value g_39394 = ({ const Value t72853[] = {Value((num(m3_39319) - 21.0)), Value(o_39393)}; call(up6_39316, undefined, t72853, uint32_t(2)); }); Value wood5_39395 = listed({Value(150.0), Value(112.0), Value(74.0)}); Value red_39396 = listed({Value(190.0), Value(74.0), Value(58.0)});
for (Walk t72854(listed({Value((-23.8)), Value((-20.5))})); t72854.next();) { Value x_39397 = t72854.now();
for (Walk t72855(listed({Value((-0.6)), Value(0.6)})); t72855.next();) { Value z_39398 = t72855.now();
(void)({ Value t72857 = listed({x_39397, add(Value(o_39393), z_39398), Value((num(({ const Value t72856[] = {add(m3_39319, x_39397), add(Value(o_39393), z_39398)}; call(up6_39316, undefined, t72856, uint32_t(2)); })) - IN3_39326))}); f4556(t72857, listed({x_39397, Value(o_39393), add(g_39394, Value(2.2))}), 0.05, wood5_39395, a2_39315, m3_39319, L5_39311); });
}
}
(void)({ Value t72858 = listed({Value((-23.9)), Value(o_39393), add(g_39394, Value(2.2))}); f4556(t72858, listed({Value((-20.4)), Value(o_39393), add(g_39394, Value(2.2))}), 0.06, wood5_39395, a2_39315, m3_39319, L5_39311); });
for (Walk t72859(listed({Value((-22.9)), Value((-21.5))})); t72859.next();) { Value x_39399 = t72859.now();
{
for (Walk t72860(listed({Value((-0.2)), Value(0.2)})); t72860.next();) { Value q2_39400 = t72860.now();
(void)({ Value t72861 = listed({add(x_39399, q2_39400), Value(o_39393), add(g_39394, Value(2.2))}); Value t72862 = listed({add(x_39399, q2_39400), Value(o_39393), add(g_39394, Value(0.5))}); f4556(t72861, t72862, 0.012, listed({Value(60.0), Value(62.0), Value(64.0)}), a2_39315, m3_39319, L5_39311); });
}
(void)({ const Value t72863[] = {Value((num(add(m3_39319, x_39399)) - 0.24)), add(add(m3_39319, x_39399), Value(0.24)), Value((o_39393 - 0.1)), Value((o_39393 + 0.1)), add(g_39394, Value(0.46)), add(g_39394, Value(0.52)), red_39396}; call(box11_39318, undefined, t72863, uint32_t(7)); });
}
}
for (Walk t72864(listed({Value((-0.25)), Value(0.25)})); t72864.next();) { Value z_39401 = t72864.now();
(void)({ Value t72865 = listed({Value((-19.2)), add(Value(o_39393), z_39401), Value((num(g_39394) - IN3_39326))}); f4556(t72865, listed({Value((-18.75)), add(Value(o_39393), z_39401), add(g_39394, Value(1.7))}), 0.035, wood5_39395, a2_39315, m3_39319, L5_39311); });
}
for (Walk t72866(listed({Value(0.35), Value(0.7), Value(1.05), Value(1.4)})); t72866.next();) { Value h4_39402 = t72866.now();
(void)({ Value t72867 = listed({Value(((-19.2) + (0.27 * num(h4_39402)))), Value((o_39393 - 0.25)), add(g_39394, h4_39402)}); f4556(t72867, listed({Value(((-19.2) + (0.27 * num(h4_39402)))), Value((o_39393 + 0.25)), add(g_39394, h4_39402)}), 0.022, wood5_39395, a2_39315, m3_39319, L5_39311); });
}
for (Walk t72868(listed({listed({Value((-18.8)), Value(1.68), Value((-18.5)), Value(1.68)}), listed({Value((-18.5)), Value(1.68), Value((-17.4)), Value(0.34)}), listed({Value((-17.4)), Value(0.34), Value((-16.9)), Value(0.02)})})); t72868.next();) { const Value t72869 = listOf(t72868.now()); Value x02_39403 = element(t72869, 0.0); Value h0_39404 = element(t72869, 1.0); Value x12_39405 = element(t72869, 2.0); Value h1_39406 = element(t72869, 3.0);
{
(void)({ const Value t72870 = L5_39311; ({ const Value t72871[] = {({ const Value t72872[] = {add(m3_39319, x02_39403), Value((o_39393 - 0.25)), add(g_39394, h0_39404)}; call(a2_39315, undefined, t72872, uint32_t(3)); }), ({ const Value t72873[] = {add(m3_39319, x02_39403), Value((o_39393 + 0.25)), add(g_39394, h0_39404)}; call(a2_39315, undefined, t72873, uint32_t(3)); }), ({ const Value t72874[] = {add(m3_39319, x12_39405), Value((o_39393 + 0.25)), add(g_39394, h1_39406)}; call(a2_39315, undefined, t72874, uint32_t(3)); }), ({ const Value t72875[] = {add(m3_39319, x12_39405), Value((o_39393 - 0.25)), add(g_39394, h1_39406)}; call(a2_39315, undefined, t72875, uint32_t(3)); }), red_39396, Value(3.0)}; invoke(t72870, NM(767), SITE(44662), t72871, uint32_t(6)); }); });
for (Walk t72876(listed({Value((-0.25)), Value(0.25)})); t72876.next();) { Value z_39407 = t72876.now();
(void)({ const Value t72877 = L5_39311; ({ const Value t72878[] = {({ const Value t72879[] = {add(m3_39319, x02_39403), add(Value(o_39393), z_39407), add(g_39394, h0_39404)}; call(a2_39315, undefined, t72879, uint32_t(3)); }), ({ const Value t72880[] = {add(m3_39319, x12_39405), add(Value(o_39393), z_39407), add(g_39394, h1_39406)}; call(a2_39315, undefined, t72880, uint32_t(3)); }), ({ const Value t72881[] = {add(m3_39319, x12_39405), add(Value(o_39393), z_39407), add(add(g_39394, h1_39406), Value(0.14))}; call(a2_39315, undefined, t72881, uint32_t(3)); }), ({ const Value t72882[] = {add(m3_39319, x02_39403), add(Value(o_39393), z_39407), add(add(g_39394, h0_39404), Value(0.14))}; call(a2_39315, undefined, t72882, uint32_t(3)); }), f4555(red_39396, 0.8), Value(3.0)}; invoke(t72877, NM(767), SITE(44663), t72878, uint32_t(6)); }); });
}
}
}
(void)({ Value t72883 = listed({Value((-17.1)), Value(o_39393), Value((num(g_39394) - IN3_39326))}); f4556(t72883, listed({Value((-17.1)), Value(o_39393), add(g_39394, Value(0.28))}), 0.05, wood5_39395, a2_39315, m3_39319, L5_39311); });
(void)({ Value t72884 = listed({Value((-18.55)), Value(o_39393), Value((num(g_39394) - IN3_39326))}); f4556(t72884, listed({Value((-18.55)), Value(o_39393), add(g_39394, Value(1.66))}), 0.05, wood5_39395, a2_39315, m3_39319, L5_39311); });
}
}
if (truthy(get(R6_39320, NM(1113), SITE(44664)))) {
{
double o_39408 = 28.0;
{ double q2_39413 = 0.0;
for (; (q2_39413 < 10.0); (q2_39413 = (q2_39413 + 1.0))) {
{
Value s2_39414 = add(m3_39319, Value(f4560(q2_39413)));
(void)({ const Value t72886[] = {Value((num(s2_39414) - 0.06)), add(s2_39414, Value(0.06)), Value((o_39408 - 0.06)), Value((o_39408 + 0.06)), Value((num(f4561(q2_39413, up6_39316, m3_39319, o_39408)) - 0.1)), add(f4561(q2_39413, up6_39316, m3_39319, o_39408), Value(0.95)), listed({Value(126.0), Value(98.0), Value(70.0)})}; call(box11_39318, undefined, t72886, uint32_t(7)); });
if ((q2_39413 < 9.0)) {
for (Walk t72887(listed({Value(0.46), Value(0.84)})); t72887.next();) { Value h4_39415 = t72887.now();
(void)({ Value t72888 = listed({Value(f4560(q2_39413)), Value((o_39408 - 0.08)), add(f4561(q2_39413, up6_39316, m3_39319, o_39408), h4_39415)}); Value t72889 = listed({Value(f4560((q2_39413 + 1.0))), Value((o_39408 - 0.08)), add(f4561((q2_39413 + 1.0), up6_39316, m3_39319, o_39408), h4_39415)}); f4556(t72888, t72889, 0.05, listed({Value(138.0), Value(106.0), Value(76.0)}), a2_39315, m3_39319, L5_39311); });
}
}
}
} }
}
}
return undefined;
}
// function 137558
Value w4584(const Call& c) { (void)c;     Value s2_39599 = c[0]; 
return get(s2_39599, NM(176), SITE(45250));
}
// roof6 137953
Value w4627(const Call& c) { Globals& G = *now_; (void)c;   const Value c0_39749 = c.fn->held_()[0]; const Value c1_39750 = c.fn->held_()[1]; const Value s2_39765 = c.fn->held_()[2]; Box* D11_39778 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* B14_39777 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* col_39776 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value tone3_39746 = c.fn->held_()[6]; Box* over25_39783 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value cut3_39748 = c.fn->held_()[8]; const Value card5_39744 = c.fn->held_()[9]; Box* ex_39772 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* eb_39773 = reinterpret_cast<Box*>(c.fn->held_()[11].b); const Value U2_39755 = c.fn->held_()[12]; const Value V5_39747 = c.fn->held_()[13]; Box* at19_39771 = reinterpret_cast<Box*>(c.fn->held_()[14].b); const Value f3_39743 = c.fn->held_()[15];  Value r5_39786 = c[0]; Value wall6_39787 = c[1]; 
if (equal(get(r5_39786, NM(83), SITE(45816)), TX(143))) {
return undefined;
}
Value rp_39788 = (({ Value t74078 = get(r5_39786, NM(158), SITE(45819)); !equal(t74078, ({ 0.0; undefined; })); }) ? get(r5_39786, NM(124), SITE(45817)) : f4622(get(r5_39786, NM(124), SITE(45818)), cut3_39748, c0_39749, c1_39750));
if (!truthy(rp_39788)) {
return undefined;
}
double X0_39789 = Jmax(num(get(r5_39786, NM(321), SITE(45820))), num(c0_39749)); double X1_39790 = Jmin(num(get(r5_39786, NM(322), SITE(45821))), num(c1_39750)); bool hill2_39791 = ({ Value t74079 = get(r5_39786, NM(158), SITE(45822)); !equal(t74079, ({ 0.0; undefined; })); }); Value o_39792 = (hill2_39791 ? Value(0.0) : ({ const Value t74080[] = {Value((({ Value t74081 = get(r5_39786, NM(4), SITE(45823)); (num(t74081) - num(get(s2_39765, NM(4), SITE(45824)))); }) / 2.0)), Value(0.2), Value(1.4)}; call(G.clamp4_264, undefined, t74080, uint32_t(3)); })); Value rise_39793 = get(r5_39786, NM(140), SITE(45825)); Value back6_39794 = ({ const Value t74083 = get(r5_39786, NM(158), SITE(45826)); !t74083.none() ? t74083 : Value(({ Value t74082 = add(Value((num(D11_39778->v) / 2.0)), o_39792); Jmin(num(t74082), ((1.2 * num(get(r5_39786, NM(140), SITE(45827)))) + 0.3)); })); }); Value rear2_39795 = (hill2_39791 ? back6_39794 : Value((num(add(D11_39778->v, Value((2.0 * num(o_39792))))) - num(back6_39794)))); Value bf_39796 = Value(function(w4628, "bf", 1, {Value(reinterpret_cast<uint64_t>(B14_39777), 0), o_39792, r5_39786, rise_39793, back6_39794}, 2)); Value bb_39797 = Value(function(w4629, "bb", 1, {Value(reinterpret_cast<uint64_t>(B14_39777), 0), Value(reinterpret_cast<uint64_t>(D11_39778), 0), o_39792, r5_39786, rise_39793, rear2_39795}, 2)); double g_39798 = Jhypot(num(rise_39793), num(back6_39794)); Value rc2_39799 = (hill2_39791 ? col_39776->v : ({ const Value t74088 = f4658(r5_39786, card5_39744, tone3_39746); truthy(t74088) ? t74088 : ({ const Value t74084 = tone3_39746; ({ const Value t74085[] = {Value((num(({ Value t74086 = get(r5_39786, NM(321), SITE(45828)); add(t74086, get(r5_39786, NM(322), SITE(45829))); })) / 2.0)), ({ Value t74087 = get(r5_39786, NM(368), SITE(45830)); add(t74087, Value((0.3 * num(get(r5_39786, NM(140), SITE(45831)))))); })}; invoke(t74084, NM(1137), SITE(45832), t74085, uint32_t(2)); }); }); })); Value C7_39800 = ({ const Value t74089 = get(tone3_39746, NM(486), SITE(45833)); truthy(t74089) ? t74089 : rc2_39799; }); Value uv_39801 = Value(function(w4630, "uv", 2, {r5_39786, Value(g_39798), rise_39793}, 2));
(void)({ const double t74090 = 0.0; set(over25_39783->v, NM(82), Value(t74090), SITE(45834)); t74090; });
(void)({ const double t74091 = 0.0; set(over25_39783->v, NM(862), Value(t74091), SITE(45835)); t74091; });
(void)({ Value t74095 = ({ double t74092 = (num(back6_39794) / g_39798); f4656(Value(0.0), t74092, ((-num(rise_39793)) / g_39798), ex_39772, eb_39773); }); f4661(rp_39788, bf_39796, t74095, (hill2_39791 ? ({ const Value t74093 = get(s2_39765, NM(186), SITE(45836)); truthy(t74093) ? t74093 : rc2_39799; }) : ({ const Value t74094 = get(r5_39786, NM(186), SITE(45837)); truthy(t74094) ? t74094 : rc2_39799; })), U2_39755, over25_39783, s2_39765, f3_39743, V5_39747, at19_39771); });
for (Walk t74096(({ const Value t74097[] = {rp_39788}; call(G.pieces2_4529, undefined, t74097, uint32_t(1)); })); t74096.next();) { Value q2_39809 = t74096.now();
(void)({ Value t74101 = ({ const Value t74098 = q2_39809; ({ const Value t74099[] = {Value(function(w4631, "", 1, {bb_39797, Value(reinterpret_cast<uint64_t>(B14_39777), 0), Value(reinterpret_cast<uint64_t>(D11_39778), 0), o_39792, r5_39786, rise_39793, rear2_39795}, 2))}; invoke(t74098, NM(16), SITE(45838), t74099, uint32_t(1)); }); }); double t74102 = G.ROOF6_4538; f4659(t74101, t74102, C7_39800, ({ double t74100 = (num(back6_39794) / g_39798); f4656(Value(0.0), t74100, (num(rise_39793) / g_39798), ex_39772, eb_39773); }), uv_39801, undefined, V5_39747, at19_39771); });
}
Value tp_39802 = ({ const Value t74103[] = {get(r5_39786, NM(124), SITE(45839)), Value((num(get(r5_39786, NM(369), SITE(45840))) - 0.02))}; call(G.span5_4511, undefined, t74103, uint32_t(2)); });
if (truthy(({ const bool t74104 = (hill2_39791 && less(back6_39794, Value(((num(D11_39778->v) / 2.0) - 0.1)), 0)); !t74104 ? Value(t74104) : tp_39802; }))) {
(void)({ Value t74107 = listed({listed({element(tp_39802, 0.0), get(r5_39786, NM(369), SITE(45841)), add(B14_39777->v, back6_39794)}), listed({element(tp_39802, 1.0), get(r5_39786, NM(369), SITE(45842)), add(B14_39777->v, back6_39794)}), listed({element(tp_39802, 1.0), get(r5_39786, NM(369), SITE(45843)), Value((num(add(B14_39777->v, D11_39778->v)) - num(back6_39794)))}), listed({element(tp_39802, 0.0), get(r5_39786, NM(369), SITE(45844)), Value((num(add(B14_39777->v, D11_39778->v)) - num(back6_39794)))})}); double t74108 = G.PLAIN6_4539; Value t74109 = ({ const Value t74106 = get(tone3_39746, NM(486), SITE(45845)); truthy(t74106) ? t74106 : ({ const Value t74105[] = {col_39776->v, Value(1.05)}; call(G.dark4_4542, undefined, t74105, uint32_t(2)); }); }); f4659(t74107, t74108, t74109, listed({Value(0.0), Value(1.0), Value(0.0)}), undefined, undefined, V5_39747, at19_39771); });
}
if (!hill2_39791) {
(void)({ Value t74111 = listed({listed({Value(X0_39789), get(r5_39786, NM(368), SITE(45846)), Value((num(B14_39777->v) - num(o_39792)))}), listed({Value(X1_39790), get(r5_39786, NM(368), SITE(45847)), Value((num(B14_39777->v) - num(o_39792)))}), listed({Value(X1_39790), get(r5_39786, NM(368), SITE(45848)), add(add(B14_39777->v, D11_39778->v), o_39792)}), listed({Value(X0_39789), get(r5_39786, NM(368), SITE(45849)), add(add(B14_39777->v, D11_39778->v), o_39792)})}); double t74112 = G.PLAIN6_4539; Value t74113 = ({ const Value t74110[] = {col_39776->v, Value(0.42)}; call(G.dark4_4542, undefined, t74110, uint32_t(2)); }); f4659(t74111, t74112, t74113, f4656(Value(0.0), (-1.0), 0.0, ex_39772, eb_39773), undefined, undefined, V5_39747, at19_39771); });
}
Value ys_39803 = ({ const Value t74120 = ({ const Value t74118 = ({ Arr* t74114 = array(1); spread(t74114, ({ const Value t74115[] = {({ const Value t74116 = get(r5_39786, NM(124), SITE(45850)); ({ const Value t74117[] = {Value(function(w4632, "", 1, {}, 2))}; invoke(t74116, NM(16), SITE(45851), t74117, uint32_t(1)); }); })}; construct(global(NM(306), SITE(45852)), t74115, uint32_t(1)); })); Value{t74114}; }); ({ const Value t74119[] = {Value(function(w4633, "", 2, {}, 2))}; invoke(t74118, NM(78), SITE(45853), t74119, uint32_t(1)); }); }); ({ const Value t74121[] = {Value(function(w4634, "", 3, {}, 2))}; invoke(t74120, NM(70), SITE(45854), t74121, uint32_t(1)); }); });
if (less(lengthOf(ys_39803, SITE(45855)), Value(2.0), 0)) {
return undefined;
}
Value lv_39804 = ({ const Value t74122 = ys_39803; ({ const Value t74123[] = {Value(function(w4635, "", 2, {r5_39786, ys_39803}, 2))}; invoke(t74122, NM(16), SITE(45856), t74123, uint32_t(1)); }); });
for (Walk t74124(listed({listed({Value(0.0), Value((-1.0))}), listed({Value(1.0), Value(1.0)})})); t74124.next();) { const Value t74125 = listOf(t74124.now()); Value i_39819 = element(t74125, 0.0); Value sx_39820 = element(t74125, 1.0);
{
if ((truthy(i_39819) ? less(get(r5_39786, NM(322), SITE(45857)), c1_39750, 1) : less(get(r5_39786, NM(321), SITE(45858)), c0_39749, 0))) {
continue;
}
Value hip_39821 = ({ const bool t74127 = hill2_39791; t74127 ? Value(t74127) : ({ const Value t74126[] = {r5_39786, i_39819}; call(G.hips_4543, undefined, t74126, uint32_t(2)); }); });
{ double k_39822 = 0.0;
for (; ({ double t74129 = (k_39822 + 1.0); less(Value(t74129), lengthOf(lv_39804, SITE(45859)), 0); }); (k_39822 = (k_39822 + 1.0))) {
{
const Value t74130 = listOf(element(lv_39804, k_39822)); Value ya_39823 = element(t74130, 0.0); Value a2_39824 = element(t74130, 1.0); const Value t74131 = listOf(element(lv_39804, (k_39822 + 1.0))); Value yb_39825 = element(t74131, 0.0); Value b_39826 = element(t74131, 1.0); Value q2_39827 = listed({listed({element(a2_39824, i_39819), ya_39823, Value(f4628(ya_39823, B14_39777, o_39792, r5_39786, rise_39793, back6_39794))}), listed({element(a2_39824, i_39819), ya_39823, Value(f4629(ya_39823, B14_39777, D11_39778, o_39792, r5_39786, rise_39793, rear2_39795))}), listed({element(b_39826, i_39819), yb_39825, Value(f4629(yb_39825, B14_39777, D11_39778, o_39792, r5_39786, rise_39793, rear2_39795))}), listed({element(b_39826, i_39819), yb_39825, Value(f4628(yb_39825, B14_39777, o_39792, r5_39786, rise_39793, back6_39794))})});
if (truthy(hip_39821)) {
{
double h4_39828 = (num(yb_39825) - num(ya_39823)); double d_39829 = (num(sx_39820) * ({ Value t74132 = element(a2_39824, i_39819); (num(t74132) - num(element(b_39826, i_39819))); })); double e_39830 = ({ const double t74133 = Jhypot(h4_39828, d_39829); truthy(t74133) ? t74133 : 1.0; });
(void)({ double t74134 = G.ROOF6_4538; Value t74135 = f4656(Value(((num(sx_39820) * h4_39828) / e_39830)), (d_39829 / e_39830), 0.0, ex_39772, eb_39773); f4659(q2_39827, t74134, C7_39800, t74135, Value(function(w4636, "", 3, {r5_39786, Value(g_39798), rise_39793}, 2)), undefined, V5_39747, at19_39771); });
}
} else {
for (Walk t74136(listed({bf_39796, bb_39797})); t74136.next();) { Value t_39834 = t74136.now();
(void)({ Value t74142 = listed({listed({element(a2_39824, i_39819), Value((num(ya_39823) - 0.24)), ({ const Value t74137[] = {ya_39823}; call(t_39834, undefined, t74137, uint32_t(1)); })}), listed({element(a2_39824, i_39819), ya_39823, ({ const Value t74138[] = {ya_39823}; call(t_39834, undefined, t74138, uint32_t(1)); })}), listed({element(b_39826, i_39819), yb_39825, ({ const Value t74139[] = {yb_39825}; call(t_39834, undefined, t74139, uint32_t(1)); })}), listed({element(b_39826, i_39819), Value((num(yb_39825) - 0.24)), ({ const Value t74140[] = {yb_39825}; call(t_39834, undefined, t74140, uint32_t(1)); })})}); double t74143 = G.PLAIN6_4539; Value t74144 = ({ const Value t74141[] = {rc2_39799, Value(0.78)}; call(G.dark4_4542, undefined, t74141, uint32_t(2)); }); f4659(t74142, t74143, t74144, f4656(sx_39820, 0.0, 0.0, ex_39772, eb_39773), undefined, undefined, V5_39747, at19_39771); });
}
}
}
} }
if (!truthy(hip_39821)) {
{
Value x_39835 = element(({ const Value t74146 = ({ const Value t74145[] = {get(s2_39765, NM(124), SITE(45860)), Value((num(get(s2_39765, NM(369), SITE(45861))) - 0.06))}; call(G.span5_4511, undefined, t74145, uint32_t(2)); }); truthy(t74146) ? t74146 : listed({get(s2_39765, NM(321), SITE(45862)), get(s2_39765, NM(322), SITE(45863))}); }), i_39819); double e_39836 = ({ Value t74147 = get(r5_39786, NM(368), SITE(45864)); Jmin(num(t74147), num(get(s2_39765, NM(369), SITE(45865)))); });
(void)({ const Value t74148[] = {listed({listed({x_39835, Value(e_39836), B14_39777->v}), listed({x_39835, Value(e_39836), add(B14_39777->v, D11_39778->v)}), listed({x_39835, Value((num(get(r5_39786, NM(369), SITE(45866))) - 0.12)), add(add(Value((num(B14_39777->v) - num(o_39792))), back6_39794), Value(0.01))}), listed({x_39835, Value((num(get(r5_39786, NM(369), SITE(45867))) - 0.12)), Value((num(add(Value((num(B14_39777->v) - num(o_39792))), back6_39794)) - 0.01))})}), x_39835, sx_39820}; call(wall6_39787, undefined, t74148, uint32_t(3)); });
}
}
}
}
return undefined;
}
// P32 138024
Value f4654(Value t_39914, Value w2_39915, Value y2_39916, double xs_39886, Value z_39887) { 
return listed({Value((xs_39886 + (num(w2_39915) * std::sin(num(t_39914))))), y2_39916, Value((num(z_39887) - (num(w2_39915) * std::cos(num(t_39914)))))});
}
// Y 139540
double f4811(Value y_40883, Value d_40884, Value V5_40863) { 
return ({ double t75763 = ({ Value t75761 = get(V5_40863, NM(8), SITE(47161)); (num(t75761) - ({ Value t75760 = get(V5_40863, NM(898), SITE(47162)); (num(t75760) * (1.0 - f4810(d_40884))); })); }); (t75763 - ({ double t75762 = (num(y_40883) * num(get(V5_40863, NM(302), SITE(47163)))); (t75762 * f4810(d_40884)); })); });
}
// dim15 139868
Value f4854(Value c2_41090, double f3_41091) { 
return listed({Value((num(element(c2_41090, 0.0)) * f3_41091)), Value((num(element(c2_41090, 1.0)) * f3_41091)), Value((num(element(c2_41090, 2.0)) * f3_41091))});
}
// function 140607
Value w4925(const Call& c) { (void)c;   Box* wood5_41644 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* steel_41645 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value K2_41649 = c[0]; 
const Value t77169 = K2_41649; needObject(t77169); Value L5_41650 = get(t77169, NM(207), SITE(47993));
(void)(wood5_41644->v = f4926(listed({Value(72.0), Value(70.0), Value(68.0)}), K2_41649, L5_41650));
(void)(steel_41645->v = f4926(listed({Value(112.0), Value(120.0), Value(126.0)}), K2_41649, L5_41650));
return Value(1.0);
}
// U2 144754
Value f5120(Value p_42799, double xA_42580, double tw_42566, double kA_42579, double S44_42556, double sideY_42565, double TT_42558) { 
return listed({Value((((xA_42580 + (tw_42566 / 2.0)) + (num(element(p_42799, 0.0)) * kA_42579)) / S44_42556)), Value((((sideY_42565 - 2.0) - (num(element(p_42799, 1.0)) * kA_42579)) / TT_42558))});
}
// function 144777
Value w5125(const Call& c) { (void)c;     Value p_42853 = c[0]; Value q2_42854 = c[1]; 
return Value((num(p_42853) - num(q2_42854)));
}
// at19 145578
Value f5272(double u_43622, double v_43623, double S44_43619, double C7_43620) { 
return glue({({ const Value t80048 = Value(((30.0 + (S44_43619 * u_43622)) + (C7_43620 * v_43623))); ({ const Value t80049[] = {Value(1.0)}; invoke(t80048, NM(437), SITE(49594), t80049, uint32_t(1)); }); }), TX(1), ({ const Value t80050 = Value((((-13.0) + (C7_43620 * u_43622)) - (S44_43619 * v_43623))); ({ const Value t80051[] = {Value(1.0)}; invoke(t80050, NM(437), SITE(49595), t80051, uint32_t(1)); }); })});
}
// function 145607
Value w5276(const Call& c) { (void)c;     Value q2_43651 = c[0]; 
return element(q2_43651, 0.0);
}
// bore 148750
Value f5330(Value x_44065, Value R6_44066, Value X_44067, Value Y_44068, double F6_44069, Value G23_44070) { Globals& G = *now_; 
Value T6_44071 = get(R6_44066, NM(1988), SITE(50178)); double far8_44073 = Jmin(90.0, Jmax(2.5, num(get(T6_44071, NM(473), SITE(50179)))));
(void)({ const Value t80827 = ({ const Value t80826[] = {get(T6_44071, NM(491), SITE(50180))}; call(G.css6_4957, undefined, t80826, uint32_t(1)); }); set(x_44065, NM(27), t80827, SITE(50181)); t80827; });
(void)({ const Value t80828 = x_44065; ({ const Value t80829[] = {Value(({ Value t80830 = get(G23_44070, NM(7), SITE(50182)); (num(t80830) - (num(get(G23_44070, NM(4), SITE(50183))) * 3.0)); })), Value(({ Value t80831 = get(G23_44070, NM(8), SITE(50184)); (num(t80831) - (num(get(G23_44070, NM(4), SITE(50185))) * 3.0)); })), Value((num(get(G23_44070, NM(4), SITE(50186))) * 6.0)), Value((num(get(G23_44070, NM(4), SITE(50187))) * 6.0))}; invoke(t80828, NM(46), SITE(50188), t80829, uint32_t(4)); }); });
(void)f5332(get(T6_44071, NM(191), SITE(50189)), 0.0, 1.0, x_44065, T6_44071, far8_44073, X_44067, Y_44068, F6_44069);
(void)f5332(get(T6_44071, NM(568), SITE(50190)), 1.0, 2.7, x_44065, T6_44071, far8_44073, X_44067, Y_44068, F6_44069);
if (truthy(get(T6_44071, NM(49), SITE(50191)))) {
(void)f5332(get(T6_44071, NM(49), SITE(50192)), 0.95, 1.12, x_44065, T6_44071, far8_44073, X_44067, Y_44068, F6_44069);
}
double m3_44075 = (num(({ Value t80832 = get(T6_44071, NM(117), SITE(50193)); add(t80832, get(T6_44071, NM(61), SITE(50194))); })) / 2.0); double r4_44076 = (std::fabs(({ Value t80833 = get(T6_44071, NM(61), SITE(50195)); (num(t80833) - num(get(T6_44071, NM(117), SITE(50196)))); })) / 2.0);
(void)f5333(far8_44073, (less(get(T6_44071, NM(473), SITE(50200)), Value(90.0), 0) ? get(T6_44071, NM(143), SITE(50197)) : ({ const Value t80834 = get(T6_44071, NM(491), SITE(50198)); ({ const Value t80835[] = {Value(function(w5334, "", 2, {T6_44071}, 2))}; invoke(t80834, NM(16), SITE(50199), t80835, uint32_t(1)); }); })), x_44065, X_44067, T6_44071, m3_44075, r4_44076, Y_44068, F6_44069);
{ double d_44094 = ({ double t80840 = ({ double t80839 = ({ Value t80838 = get(T6_44071, NM(473), SITE(50201)); Jmod(num(t80838), G.LAMPS2_1540); }); (t80839 + G.LAMPS2_1540); }); Jmod(t80840, G.LAMPS2_1540); });
for (; (d_44094 < far8_44073); (void)(d_44094 = ({ double t80836 = d_44094; (t80836 + G.LAMPS2_1540); }))) {
{
if ((d_44094 < 3.0)) {
continue;
}
double w_44095 = 0.55; Value y02_44096 = f5331(d_44094, 5.3, Y_44068, F6_44069); Value y12_44097 = f5331((d_44094 + 1.1), 5.3, Y_44068, F6_44069);
(void)({ const Value t80842 = ({ const Value t80841[] = {get(T6_44071, NM(133), SITE(50202)), Value(0.95)}; call(G.css6_4957, undefined, t80841, uint32_t(2)); }); set(x_44065, NM(27), t80842, SITE(50203)); t80842; });
(void)({ const Value t80843 = x_44065; invoke(t80843, NM(119), SITE(50204), nullptr, uint32_t(0)); });
(void)({ const Value t80844 = x_44065; ({ const Value t80845[] = {({ const Value t80846[] = {Value((m3_44075 - w_44095)), Value(d_44094)}; call(X_44067, undefined, t80846, uint32_t(2)); }), y02_44096}; invoke(t80844, NM(326), SITE(50205), t80845, uint32_t(2)); }); });
(void)({ const Value t80847 = x_44065; ({ const Value t80848[] = {({ const Value t80849[] = {Value((m3_44075 + w_44095)), Value(d_44094)}; call(X_44067, undefined, t80849, uint32_t(2)); }), y02_44096}; invoke(t80847, NM(276), SITE(50206), t80848, uint32_t(2)); }); });
(void)({ const Value t80850 = x_44065; ({ const Value t80851[] = {({ const Value t80852[] = {Value((m3_44075 + w_44095)), Value((d_44094 + 1.1))}; call(X_44067, undefined, t80852, uint32_t(2)); }), y12_44097}; invoke(t80850, NM(276), SITE(50207), t80851, uint32_t(2)); }); });
(void)({ const Value t80853 = x_44065; ({ const Value t80854[] = {({ const Value t80855[] = {Value((m3_44075 - w_44095)), Value((d_44094 + 1.1))}; call(X_44067, undefined, t80855, uint32_t(2)); }), y12_44097}; invoke(t80853, NM(276), SITE(50208), t80854, uint32_t(2)); }); });
(void)({ const Value t80856 = x_44065; invoke(t80856, NM(277), SITE(50209), nullptr, uint32_t(0)); });
(void)({ const Value t80857 = x_44065; invoke(t80857, NM(204), SITE(50210), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// strip6 151240
Value f5354(Value r4_44236, Value w_44237, double a0_44238, double a1_44239, Value fill_44240, double side8_44241, double inner_44242, Value x_44206, Value P15_44214, Value B14_44209) { if (missing(side8_44241)) side8_44241 = 1.0; if (missing(inner_44242)) inner_44242 = 0.0; 
(void)({ const Value t81374 = x_44206; invoke(t81374, NM(119), SITE(50603), nullptr, uint32_t(0)); });
{ double a2_44243 = a0_44238;
for (; (a2_44243 <= (a1_44239 + 0.1)); (void)(a2_44243 = (a2_44243 + 4.0))) {
{
const Value t81376 = listOf(f5353(r4_44236, a2_44243, B14_44209)); Value h4_44244 = element(t81376, 0.0); Value z_44245 = element(t81376, 1.0);
(void)({ const Value t81377 = x_44206; ({ Arr* t81378 = array(1); spread(t81378, ({ const Value t81379[] = {Value((side8_44241 * num(w_44237))), h4_44244, z_44245}; call(P15_44214, undefined, t81379, uint32_t(3)); })); const Value t81378r = invoke(t81377, NM(276), SITE(50604), t81378->a, uint32_t(t81378->n)); keep(t81378); t81378r; }); });
}
} }
{ double a2_44246 = a1_44239;
for (; (a2_44246 >= (a0_44238 - 0.1)); (void)(a2_44246 = (a2_44246 - 4.0))) {
{
const Value t81381 = listOf(f5353(r4_44236, a2_44246, B14_44209)); Value h4_44247 = element(t81381, 0.0); Value z_44248 = element(t81381, 1.0);
(void)({ const Value t81382 = x_44206; ({ Arr* t81383 = array(1); spread(t81383, ({ const Value t81384[] = {Value(((side8_44241 * inner_44242) - num((truthy(inner_44242) ? Value(0.0) : w_44237)))), h4_44247, z_44248}; call(P15_44214, undefined, t81384, uint32_t(3)); })); const Value t81383r = invoke(t81382, NM(276), SITE(50605), t81383->a, uint32_t(t81383->n)); keep(t81383); t81383r; }); });
}
} }
(void)({ const Value t81385 = x_44206; invoke(t81385, NM(277), SITE(50606), nullptr, uint32_t(0)); });
(void)({ const Value t81386 = fill_44240; set(x_44206, NM(27), t81386, SITE(50607)); t81386; });
(void)({ const Value t81387 = x_44206; invoke(t81387, NM(204), SITE(50608), nullptr, uint32_t(0)); });
return undefined;
}
// bark2 173265
Value f5686(Value s2_46145, Value id_46146, Value how_46147, Value m3_46148, Box* ctx_46080, Box* n3_46079, Value D11_46078) { Globals& G = *now_; if (missing(m3_46148)) m3_46148 = Value(object()); 
Value l_46149 = ({ Value t85184; t85184 = ({ const Value t85185 = element(G.BARKS_5729, id_46146); if (t85185.none()) goto L85183; element(t85185, how_46147); }); L85183: t85184; });
if (!truthy(l_46149)) {
return TX(2);
}
Value st6_46150 = get(s2_46145, NM(2212), SITE(53764)); Value x_46151 = ({ Obj* t85186 = object(4); copyInto(t85186, f5695(s2_46145, n3_46079, D11_46078)); t85186->put(NM(2226), ({ Value t85189 = ({ const Value t85187 = get(m3_46148, NM(4), SITE(53765)); truthy(t85187) ? t85187 : Value(0.0); }); add(t85189, ({ const Value t85188 = get(m3_46148, NM(117), SITE(53766)); truthy(t85188) ? t85188 : Value(0.0); })); })); t85186->put(NM(563), ({ const Value t85190 = get(m3_46148, NM(563), SITE(53767)); truthy(t85190) ? t85190 : Value(0.0); })); t85186->put(NM(1458), ({ const Value t85191 = get(m3_46148, NM(1458), SITE(53768)); !t85191.none() ? t85191 : Value(2.0); })); Value{t85186}; }); Value q2_46152 = (truthy(st6_46150) ? ({ const Value t85193 = get(st6_46150, NM(779), SITE(53769)); const Value t85194 = add(id_46146, how_46147); Value t85192 = element(t85193, t85194); if (!truthy(t85192)) { t85192 = Value(array()); put(t85193, t85194, t85192); } t85192; }) : Value(array())); Value can5_46153 = ({ const Value t85197 = ({ const Value t85195 = l_46149; ({ const Value t85196[] = {Value(function(w5687, "", 2, {}, 2))}; invoke(t85195, NM(16), SITE(53770), t85196, uint32_t(1)); }); }); ({ const Value t85198[] = {Value(function(w5688, "", 1, {l_46149, x_46151}, 2))}; invoke(t85197, NM(70), SITE(53771), t85198, uint32_t(1)); }); });
Value free4_46154 = ({ const Value t85199 = can5_46153; ({ const Value t85200[] = {Value(function(w5689, "", 1, {q2_46152}, 2))}; invoke(t85199, NM(70), SITE(53772), t85200, uint32_t(1)); }); });
if (!truthy(lengthOf(free4_46154, SITE(53773)))) {
{
(void)({ const Value t85201 = q2_46152; ({ const Value t85202[] = {Value(0.0), Value((num(lengthOf(q2_46152, SITE(53774))) - 1.0))}; invoke(t85201, NM(540), SITE(53775), t85202, uint32_t(2)); }); });
(void)(free4_46154 = ({ const Value t85203 = can5_46153; ({ const Value t85204[] = {Value(function(w5690, "", 1, {q2_46152}, 2))}; invoke(t85203, NM(70), SITE(53776), t85204, uint32_t(1)); }); }));
if (!truthy(lengthOf(free4_46154, SITE(53777)))) {
(void)(free4_46154 = can5_46153);
}
}
}
Value own9_46155 = ({ const Value t85205 = free4_46154; ({ const Value t85206[] = {Value(function(w5691, "", 1, {l_46149}, 2))}; invoke(t85205, NM(70), SITE(53778), t85206, uint32_t(1)); }); }); Value k_46156 = (truthy(lengthOf(own9_46155, SITE(53786))) ? element(own9_46155, 0.0) : ({ Value t85213 = free4_46154; element(t85213, std::floor(({ Value t85212 = ({ const Value t85207[] = {({ const Value t85208 = get(s2_46145, NM(516), SITE(53779)); truthy(t85208) ? t85208 : Value(1.0); }), get(x_46151, NM(1463), SITE(53780)), get(get(s2_46145, NM(2104), SITE(53781)), NM(1177), SITE(53782)), ({ Value t85211 = lengthOf(id_46146, SITE(53783)); add(t85211, ({ const Value t85209 = how_46147; ({ const Value t85210[] = {Value(0.0)}; invoke(t85209, NM(738), SITE(53784), t85210, uint32_t(1)); }); })); })}; call(G.hash_268, undefined, t85207, uint32_t(4)); }); (num(t85212) * num(lengthOf(free4_46154, SITE(53785)))); }))); }));
(void)({ const Value t85214 = q2_46152; ({ const Value t85215[] = {k_46156}; invoke(t85214, NM(2), SITE(53787), t85215, uint32_t(1)); }); });
return element(element(l_46149, k_46156), 0.0);
}
Value w5686(const Call& c) { (void)c; Box* ctx_46080 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* n3_46079 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value D11_46078 = c.fn->held_()[2]; return Value(f5686(c[0], c[1], c[2], c[3], ctx_46080, n3_46079, D11_46078)); }
// function 173376
Value w5725(const Call& c) { Globals& G = *now_; (void)c;   const Value round53_46230 = c.fn->held_()[0]; const Value q2_46275 = c.fn->held_()[1];  Value v_46279 = c[0]; 
return ({ const Value t85370[] = {Value((num(v_46279) * num(({ Value t85372 = G.LONGER2_5738; element(t85372, get(({ const Value t85371[] = {get(q2_46275, NM(80), SITE(53969))}; call(G.courseIn_5748, undefined, t85371, uint32_t(1)); }), NM(111), SITE(53970))); }))))}; call(round53_46230, undefined, t85370, uint32_t(1)); });
}
// function 173386
Value w5730(const Call& c) { Globals& G = *now_; (void)c;   const Value W9_46290 = c.fn->held_()[0]; const Value when2_46288 = c.fn->held_()[1]; const Value q2_46291 = c.fn->held_()[2];  Value k2_46293 = c[0]; 
return ({ const bool t85418 = (!truthy(element(get(W9_46290, NM(2251), SITE(54003)), k2_46293)) && equal(get(element(G.BEATS_5735, k2_46293), NM(1126), SITE(54004)), when2_46288)); !t85418 ? Value(t85418) : ({ const Value t85416 = element(G.BEATS_5735, k2_46293); ({ const Value t85417[] = {q2_46291}; invoke(t85416, NM(1336), SITE(54005), t85417, uint32_t(1)); }); }); });
}
// you 173989
Value f5781(Value k_46490, Value s2_46478, Value out10_46486) { 
if (!truthy(element(get(s2_46478, NM(38), SITE(54595)), k_46490))) {
(void)({ const Value t86053 = out10_46486; ({ const Value t86054[] = {k_46490}; invoke(t86053, NM(2), SITE(54596), t86054, uint32_t(1)); }); });
}
return undefined;
}
// function 174200
Value w5816(const Call& c) { (void)c;   const Value trip4_46583 = c.fn->held_()[0];  Value x_46614 = c[0]; 
return Value(({ Value t86558 = get(x_46614, NM(80), SITE(55018)); equal(t86558, Value(num(get(trip4_46583, NM(2148), SITE(55019))))); }));
}
// function 174359
Value w5831(const Call& c) { (void)c;   const Value here3_46655 = c.fn->held_()[0]; const Value had_46654 = c.fn->held_()[1];  Value t_46662 = c[0]; 
return Value((!truthy(({ const Value t86619 = here3_46655; ({ const Value t86620[] = {t_46662}; invoke(t86619, NM(443), SITE(55061), t86620, uint32_t(1)); }); })) && !truthy(({ const Value t86621 = had_46654; ({ const Value t86622[] = {t_46662}; invoke(t86621, NM(443), SITE(55062), t86622, uint32_t(1)); }); }))));
}
// job 174567
Value f5859(Value s2_46748, Value car3_46749, Value what_46750, Value who3_46751) { Globals& G = *now_; 
Value c2_46752 = ({ Value t86899 = G.CARS6_5767; element(t86899, get(car3_46749, NM(532), SITE(55312))); }); Value h4_46753 = element(G.HANDS_5801, who3_46751); Value j_46754 = element(G.JOBS_5937, what_46750); Value f3_46755 = element(G.FAULTS_5789, what_46750); Value part3_46756 = ({ const Value t86906 = ({ Value t86901; t86901 = ({ const Value t86902 = j_46754; if (t86902.none()) goto L86900; get(t86902, NM(1946), SITE(55313)); }); L86900: t86901; }); truthy(t86906) ? t86906 : ({ Value t86904; t86904 = ({ const Value t86905 = f3_46755; if (t86905.none()) goto L86903; get(t86905, NM(1946), SITE(55314)); }); L86903: t86904; }); }); Value b_46757 = ({ const Value t86907[] = {get(car3_46749, NM(532), SITE(55315))}; call(G.baseOf2_5840, undefined, t86907, uint32_t(1)); });
Value full_46758 = undefined;
if (truthy(f3_46755)) {
(void)(full_46758 = (equal(what_46750, TX(3025)) ? get(c2_46752, NM(2279), SITE(55316)) : (equal(what_46750, TX(1676)) ? get(c2_46752, NM(2151), SITE(55317)) : Value(({ Value t86908 = get(f3_46755, NM(758), SITE(55318)); (num(t86908) * num(element(b_46757, part3_46756))); })))));
}
if (truthy(({ const Value t86911 = f3_46755; !truthy(t86911) ? t86911 : Value(!truthy(({ const Value t86909 = G.ONCE4_5792; ({ const Value t86910[] = {what_46750}; invoke(t86909, NM(443), SITE(55319), t86910, uint32_t(1)); }); }))); }))) {
(void)(full_46758 = Value(({ Value t86916 = full_46758; (num(t86916) * num(({ const Value t86912[] = {({ const Value t86915 = ({ const Value t86913 = get(car3_46749, NM(2147), SITE(55320)); ({ const Value t86914[] = {Value(function(w5860, "", 1, {what_46750}, 2))}; invoke(t86913, NM(208), SITE(55321), t86914, uint32_t(1)); }); }); truthy(t86915) ? t86915 : Value(object()); })}; call(G.grown5_5791, undefined, t86912, uint32_t(1)); }))); })));
} else {
if (truthy(f3_46755)) {
} else {
if (equal(what_46750, TX(3518))) {
(void)(full_46758 = Value(((((num(get(c2_46752, NM(2261), SITE(55322))) * 0.13) + 250.0) / 0.6) * 1.15)));
} else {
if (equal(what_46750, TX(120))) {
(void)(full_46758 = ({ Value t86919 = ({ const Value t86917[] = {get(car3_46749, NM(532), SITE(55323)), Value(Jmax(4.0, (92.0 - num(get(car3_46749, NM(6), SITE(55324))))))}; call(G.bodyBill_5850, undefined, t86917, uint32_t(2)); }); add(t86919, Value((truthy(({ const Value t86918[] = {car3_46749, TX(3034)}; call(G.has8_5838, undefined, t86918, uint32_t(2)); })) ? (num(get(c2_46752, NM(2261), SITE(55325))) * 0.14) : 0.0))); }));
} else {
(void)(full_46758 = Value(({ double t86921 = ({ Value t86920 = get(j_46754, NM(152), SITE(55326)); (num(t86920) * num(element(b_46757, part3_46756))); }); (t86921 * ((equal(what_46750, TX(3519)) && less(get(car3_46749, NM(2001), SITE(55327)), Value(0.0), 2)) ? 1.3 : 1.0)); })));
}
}
}
}
(void)(full_46758 = Value(({ double t86922 = (equal(get(c2_46752, NM(83), SITE(55328)), TX(1617)) ? 15.0 : 45.0); Jmax(t86922, num(full_46758)); })));
double parts5_46759 = (num(full_46758) * 0.6); double hours2_46760 = ({ double t86924 = Jmax(1.5, ((num(full_46758) * 0.4) / 110.0)); (t86924 * num((equal(who3_46751, TX(3155)) ? Value(1.0) : ({ const Value t86923[] = {car3_46749}; call(G.labour_5890, undefined, t86923, uint32_t(1)); })))); }); bool hard_46761 = ((less(get(c2_46752, NM(2261), SITE(55329)), Value(100000.0), 1) || (equal(get(car3_46749, NM(532), SITE(55330)), Value(21.0)) && equal(part3_46756, TX(178)))) && !truthy(({ const Value t86927 = ({ const Value t86925 = f3_46755; !truthy(t86925) ? t86925 : Value(!equal(part3_46756, TX(178))); }); !truthy(t86927) ? t86927 : Value(less(({ const Value t86926 = get(car3_46749, NM(2201), SITE(55331)); truthy(t86926) ? t86926 : Value(0.0); }), Value(70.0), 3)); })));
Value cost_46762 = ({ const Value t86928[] = {Value((equal(who3_46751, TX(3155)) ? parts5_46759 : (parts5_46759 + (hours2_46760 * num(get(h4_46753, NM(1723), SITE(55332)))))))}; call(G.round52_5757, undefined, t86928, uint32_t(1)); }); double evenings_46763 = (equal(who3_46751, TX(3155)) ? Jmax(1.0, Jround((hours2_46760 / 3.0))) : 0.0); Value weeks4_46764 = (equal(who3_46751, TX(3155)) ? Value(0.0) : ({ Value t86929 = get(h4_46753, NM(2192), SITE(55333)); add(t86929, Value((((equal(who3_46751, TX(3161)) && equal(part3_46756, TX(3028))) && less(full_46758, Value(1500.0), 1)) ? 1.0 : 0.0))); }));
Value off3_46765 = (truthy(get(car3_46749, NM(2161), SITE(55343))) ? TX(3520) : (truthy(({ const Value t86937 = get(car3_46749, NM(288), SITE(55341)); !truthy(t86937) ? t86937 : ({ const Value t86935 = listed({TX(3528), TX(3519)}); ({ const Value t86936[] = {what_46750}; invoke(t86935, NM(443), SITE(55342), t86936, uint32_t(1)); }); }); })) ? TX(3521) : (truthy(({ const bool t86934 = equal(what_46750, TX(3518)); !t86934 ? Value(t86934) : get(car3_46749, NM(584), SITE(55340)); })) ? TX(3522) : ((equal(what_46750, TX(3528)) && less(get(car3_46749, NM(2001), SITE(55339)), Value(0.0), 2)) ? TX(3523) : ((equal(who3_46751, TX(3155)) && hard_46761) ? TX(3524) : ((equal(who3_46751, TX(3159)) && hard_46761) ? TX(3525) : ((equal(who3_46751, TX(3160)) && !truthy(({ const Value t86933[] = {get(car3_46749, NM(532), SITE(55338)), part3_46756}; call(G.ollieDoes_5802, undefined, t86933, uint32_t(2)); }))) ? TX(3205) : (truthy(get(car3_46749, NM(2148), SITE(55337))) ? TX(3526) : (({ Value t86932 = get(car3_46749, NM(143), SITE(55336)); less(t86932, ({ const Value t86931[] = {s2_46748}; call(G.stamp2_5870, undefined, t86931, uint32_t(1)); }), 1); }) ? ({ const Value t86930[] = {s2_46748, car3_46749}; call(G.whoHas_6020, undefined, t86930, uint32_t(2)); }) : (less(cost_46762, get(s2_46748, NM(2121), SITE(55335)), 1) ? TX(3527) : ((equal(who3_46751, TX(3155)) && less(get(s2_46748, NM(2188), SITE(55334)), Value(1.0), 0)) ? TX(3200) : TX(2))))))))))));
Value chance_46766 = (equal(who3_46751, TX(3155)) ? ({ const Value t86938[] = {Value(({ double t86940 = ((0.42 * (1.0 - (num(get(s2_46748, NM(260), SITE(55344))) / 100.0))) * ((hours2_46760 > 10.0) ? 1.3 : 1.0)); (t86940 * (1.0 - ((0.4 * num(({ const Value t86939 = get(car3_46749, NM(2201), SITE(55345)); truthy(t86939) ? t86939 : Value(0.0); }))) / 100.0))); })), Value(0.02), Value(0.4)}; call(G.clamp43_5752, undefined, t86938, uint32_t(3)); }) : get(h4_46753, NM(2202), SITE(55346)));
return made(SHAPE(942), {cost_46762, Value(evenings_46763), weeks4_46764, off3_46765, chance_46766});
}
// recordRun 176107
Value f5928(Value s2_47028, Value e_47029, Value car3_47030, Value me_47031, Value dead2_47032) { Globals& G = *now_; 
({ const Value t88055 = e_47029; const Value t88057 = get(t88055, NM(293), SITE(56536)); const double t88058 = (num(t88057) - 1.0); set(t88055, NM(293), Value(t88058), SITE(56537)); t88058; });
if (truthy(dead2_47032)) {
{
(void)({ const Value t88059 = get(e_47029, NM(2253), SITE(56538)); ({ const Value t88060[] = {dead2_47032}; invoke(t88059, NM(2), SITE(56539), t88060, uint32_t(1)); }); });
(void)({ const bool t88061 = true; set(e_47029, NM(2162), Value(t88061), SITE(56540)); t88061; });
}
}
bool good2_47033 = (!looseEqual(get(me_47031, NM(2105), SITE(56541)), null) && less(get(me_47031, NM(1600), SITE(56542)), Value(0.0), 3));
if (!truthy(get(e_47029, NM(177), SITE(56543)))) {
{
if ((good2_47033 && ({ Value t88062 = get(me_47031, NM(2105), SITE(56544)); less(t88062, get(e_47029, NM(1002), SITE(56545)), 0); }))) {
{
(void)({ const Value t88063 = get(me_47031, NM(2105), SITE(56546)); set(e_47029, NM(177), t88063, SITE(56547)); t88063; });
(void)({ const Value t88067 = glue({({ const Value t88064[] = {get(me_47031, NM(2105), SITE(56548)), Value(3.0)}; call(G.sec5_5758, undefined, t88064, uint32_t(2)); }), TX(3737), ({ const Value t88065[] = {get(e_47029, NM(1002), SITE(56549)), Value(3.0)}; call(G.sec5_5758, undefined, t88065, uint32_t(2)); }), TX(3039), ((less(get(e_47029, NM(293), SITE(56551)), Value(0.0), 1) && !truthy(dead2_47032)) ? glue({TX(3738), ({ const Value t88066[] = {Value((num(get(me_47031, NM(2105), SITE(56550))) * 1.01)), Value(3.0)}; call(G.sec5_5758, undefined, t88066, uint32_t(2)); }), TX(3739)}) : TX(3740))}); set(e_47029, NM(2374), t88067, SITE(56552)); t88067; });
}
} else {
(void)({ const Value t88072 = (looseEqual(get(me_47031, NM(2105), SITE(56558)), null) ? TX(3658) : (less(get(me_47031, NM(1600), SITE(56557)), Value(0.0), 0) ? glue({({ const Value t88068[] = {get(me_47031, NM(2105), SITE(56553)), Value(3.0)}; call(G.sec5_5758, undefined, t88068, uint32_t(2)); }), TX(3741), ({ const Value t88069[] = {get(e_47029, NM(1002), SITE(56554)), Value(3.0)}; call(G.sec5_5758, undefined, t88069, uint32_t(2)); }), TX(2884)}) : glue({({ const Value t88070[] = {get(me_47031, NM(2105), SITE(56555)), Value(3.0)}; call(G.sec5_5758, undefined, t88070, uint32_t(2)); }), TX(3737), ({ const Value t88071[] = {get(e_47029, NM(1002), SITE(56556)), Value(3.0)}; call(G.sec5_5758, undefined, t88071, uint32_t(2)); }), TX(2884)}))); set(e_47029, NM(2374), t88072, SITE(56559)); t88072; });
}
(void)({ const Value t88073 = ((less(get(e_47029, NM(293), SITE(56560)), Value(0.0), 1) && !truthy(dead2_47032)) ? TX(3638) : TX(3306)); set(e_47029, NM(1913), t88073, SITE(56561)); t88073; });
if (truthy(({ const Value t88075 = get(e_47029, NM(177), SITE(56562)); !truthy(t88075) ? t88075 : ({ const bool t88074 = less(get(e_47029, NM(293), SITE(56563)), Value(0.0), 2); t88074 ? Value(t88074) : dead2_47032; }); }))) {
{
(void)({ const Value t88076 = get(e_47029, NM(2253), SITE(56564)); ({ const Value t88077[] = {TX(3742)}; invoke(t88076, NM(2), SITE(56565), t88077, uint32_t(1)); }); });
}
}
return undefined;
}
}
if ((good2_47033 && ({ Value t88078 = get(me_47031, NM(2105), SITE(56566)); less(t88078, Value((num(get(e_47029, NM(177), SITE(56567))) * 1.01)), 2); }))) {
{
double et_47034 = ({ Value t88079 = get(e_47029, NM(177), SITE(56568)); Jmin(num(t88079), num(get(me_47031, NM(2105), SITE(56569)))); });
{
Value k_47035 = glue({get(car3_47030, NM(532), SITE(56570)), TX(2884), get(e_47029, NM(1458), SITE(56571))});
(void)({ Value t88083 = get(s2_47028, NM(1224), SITE(56574)); ({ const Value t88082 = ({ Obj* t88080 = object(3); copyInto(t88080, element(get(s2_47028, NM(1224), SITE(56572)), k_47035)); t88080->put(NM(2105), ({ const Value t88081[] = {Value(et_47034)}; call(G.r3_5754, undefined, t88081, uint32_t(1)); })); t88080->put(NM(8), get(s2_47028, NM(652), SITE(56573))); Value{t88080}; }); put(t88083, k_47035, t88082); t88082; }); });
}
(void)({ const bool t88084 = true; set(e_47029, NM(2266), Value(t88084), SITE(56575)); t88084; });
(void)({ const Value t88085 = TX(2896); set(e_47029, NM(1913), t88085, SITE(56576)); t88085; });
(void)({ const Value t88088 = glue({({ const Value t88086[] = {get(me_47031, NM(2105), SITE(56577)), Value(3.0)}; call(G.sec5_5758, undefined, t88086, uint32_t(2)); }), TX(3743), ({ const Value t88087[] = {Value(et_47034), Value(3.0)}; call(G.sec5_5758, undefined, t88087, uint32_t(2)); }), TX(2884)}); set(e_47029, NM(2374), t88088, SITE(56578)); t88088; });
}
} else {
{
(void)({ const Value t88089 = TX(3306); set(e_47029, NM(1913), t88089, SITE(56579)); t88089; });
(void)({ const Value t88091 = (looseEqual(get(me_47031, NM(2105), SITE(56581)), null) ? TX(3744) : glue({({ const Value t88090[] = {get(me_47031, NM(2105), SITE(56580)), Value(3.0)}; call(G.sec5_5758, undefined, t88090, uint32_t(2)); }), TX(3745)})); set(e_47029, NM(2374), t88091, SITE(56582)); t88091; });
}
}
return undefined;
}
// function 176223
Value w5931(const Call& c) { (void)c;     Value x_47053 = c[0]; 
return Value(!looseEqual(get(x_47053, NM(2105), SITE(56830)), null));
}
// function 176229
Value w5933(const Call& c) { (void)c;     Value x_47057 = c[0]; 
return ({ const Value t88333 = regex(TX(3815), ""); ({ const Value t88334[] = {x_47057}; invoke(t88333, NM(72), SITE(56832), t88334, uint32_t(1)); }); });
}
// function 176581
Value w6002(const Call& c) { Globals& G = *now_; (void)c;     Value k_47226 = c[0]; 
return get(element(G.GEAR_5872, k_47226), NM(718), SITE(57444));
}
// rick 177524
Value f6030(Value p_47368, double g_47369, bool out10_47370, Value dim15_47371) { Globals& G = *now_; 
double k_47372 = 0.13; double x_47373 = ((out10_47370 ? 0.17 : 0.05) - (num(get(element(G.ART2_708, 22.0), NM(394), SITE(57714))) * k_47372)); double y_47374 = (g_47369 * 0.55); double tail4_47375 = (x_47373 + (num(get(element(G.ART2_708, 22.0), NM(394), SITE(57715))) * k_47372));
(void)({ const Value t89385 = p_47368; ({ const Value t89386[] = {Value(22.0), Value(x_47373), Value(y_47374), Value(k_47372), made(SHAPE(986), {Value(0.0), Value(1.0)})}; invoke(t89385, NM(1146), SITE(57716), t89386, uint32_t(5)); }); });
if (!out10_47370) {
return undefined;
}
(void)({ const Value t89387 = p_47368; ({ const Value t89388[] = {listed({listed({Value((tail4_47375 - 0.002)), Value((y_47374 + 0.034))}), listed({Value((tail4_47375 + 0.012)), Value((y_47374 + 0.034))}), listed({Value((tail4_47375 + 0.01)), Value((y_47374 + 0.088))}), listed({Value((tail4_47375 + 0.002)), Value((y_47374 + 0.092))})}), TX(404), Value(0.0)}; invoke(t89387, NM(124), SITE(57717), t89388, uint32_t(3)); }); });
(void)({ const Value t89389 = p_47368; ({ const Value t89390[] = {listed({listed({Value((tail4_47375 + 0.003)), Value((y_47374 + 0.092))}), listed({Value((tail4_47375 - 0.05)), Value((y_47374 + 0.112))})}), ({ const Value t89391[] = {listed({Value(168.0), Value(46.0), Value(38.0)})}; call(dim15_47371, undefined, t89391, uint32_t(1)); }), Value(0.008)}; invoke(t89389, NM(117), SITE(57718), t89390, uint32_t(3)); }); });
(void)({ const Value t89392 = p_47368; ({ const Value t89393[] = {listed({listed({Value((tail4_47375 + 0.012)), Value((y_47374 + 0.088))}), listed({Value((tail4_47375 - 0.03)), Value((y_47374 + 0.105))})}), TX(420), Value(0.003)}; invoke(t89392, NM(117), SITE(57719), t89393, uint32_t(3)); }); });
(void)({ const Value t89394 = p_47368; ({ const Value t89395[] = {Value((tail4_47375 - 0.115)), Value((y_47374 - 0.004)), Value(0.085), Value(0.012), ({ const Value t89396[] = {listed({Value(150.0), Value(116.0), Value(74.0)})}; call(dim15_47371, undefined, t89396, uint32_t(1)); }), Value(0.0)}; invoke(t89394, NM(61), SITE(57720), t89395, uint32_t(6)); }); });
(void)({ const Value t89397 = p_47368; ({ const Value t89398[] = {Value((tail4_47375 - 0.073)), Value((y_47374 + 0.008)), Value(function(w6031, "", 1, {}, 2)), Value(0.0), Value(k_47372)}; invoke(t89397, NM(638), SITE(57721), t89398, uint32_t(5)); }); });
return undefined;
}
// function 177797
Value w6089(const Call& c) { Globals& G = *now_; (void)c;     Value p3_47535 = c[0]; 
return ({ const Value t89745[] = {p3_47535, listed({listed({Value(0.0), Value(0.09), Value(0.12), TX(1835), TX(2)}), listed({Value(0.13), Value(0.11), Value(0.09), TX(4165), TX(2)})})}; call(G.tins_2476, undefined, t89745, uint32_t(2)); });
}
// function 178270
Value w6107(const Call& c) { (void)c;   const Value s2_47615 = c.fn->held_()[0];  Value p2_47632 = c[0]; 
(void)({ const Value t89933 = p2_47632; ({ const Value t89934[] = {Value(0.0), Value(0.0), Value(0.3), Value(0.32), TX(4219), Value(1.0), Value(0.015)}; invoke(t89933, NM(61), SITE(58093), t89934, uint32_t(7)); }); });
(void)({ const Value t89935 = p2_47632; ({ const Value t89936[] = {Value(0.03), Value(0.08), Value(0.24), Value(0.21), TX(4222)}; invoke(t89935, NM(61), SITE(58094), t89936, uint32_t(5)); }); });
if (!equal(get(s2_47615, NM(2421), SITE(58095)), Value(1.0))) {
(void)({ const Value t89937 = p2_47632; ({ const Value t89938[] = {Value(0.09), Value(0.13), Value(function(w6108, "", 1, {}, 2)), Value((-0.75))}; invoke(t89937, NM(638), SITE(58096), t89938, uint32_t(4)); }); });
}
(void)({ const Value t89939 = p2_47632; ({ const Value t89940[] = {TX(4223), Value(0.15), Value(0.025), Value(0.05), TX(309)}; invoke(t89939, NM(174), SITE(58097), t89940, uint32_t(5)); }); });
return undefined;
}
// function 178640
Value w6139(const Call& c) { Globals& G = *now_; (void)c;     Value p2_47751 = c[0]; 
return ({ const Value t90158[] = {p2_47751}; call(G.silencer_2453, undefined, t90158, uint32_t(1)); });
}
// function 180624
Value w6284(const Call& c) { (void)c;     Value p2_48291 = c[0]; 
return ({ const Value t91763 = p2_48291; ({ const Value t91764[] = {TX(4539), Value(0.0), Value(0.0), Value(0.03), TX(4540)}; invoke(t91763, NM(174), SITE(59056), t91764, uint32_t(5)); }); });
}
// function 180693
Value w6298(const Call& c) { Globals& G = *now_; (void)c;     Value p2_48313 = c[0]; 
return ({ const Value t91816[] = {p2_48313, listed({listed({Value(0.0), Value(0.15), Value(0.19), TX(4525), TX(4164)}), listed({Value(0.17), Value(0.13), Value(0.16), TX(4531), TX(4556)}), listed({Value(0.32), Value(0.15), Value(0.19), TX(4557), TX(4317)}), listed({Value(0.49), Value(0.12), Value(0.14), TX(4481), TX(4558)})})}; call(G.tins_2476, undefined, t91816, uint32_t(2)); });
}
// function 180815
Value w6328(const Call& c) { (void)c;     Value p3_48361 = c[0]; 
(void)({ const Value t92004 = p3_48361; ({ const Value t92005[] = {Value(0.2), Value(0.3), Value(0.4)}; invoke(t92004, NM(239), SITE(59177), t92005, uint32_t(3)); }); });
for (Walk t92006(listed({Value(0.03), Value(0.37)})); t92006.next();) { Value a2_48362 = t92006.now();
(void)({ const Value t92007 = p3_48361; ({ const Value t92008[] = {listed({listed({a2_48362, Value(0.0)}), listed({a2_48362, Value(2.28)})}), TX(4613), Value(0.03)}; invoke(t92007, NM(496), SITE(59178), t92008, uint32_t(3)); }); });
}
{ double n3_48363 = 0.0;
for (; (n3_48363 < 8.0); (n3_48363 = (n3_48363 + 1.0))) {
(void)({ const Value t92010 = p3_48361; ({ const Value t92011[] = {Value(0.04), Value((0.2 + (n3_48363 * 0.27))), Value(0.32), Value(0.025), TX(1903)}; invoke(t92010, NM(61), SITE(59179), t92011, uint32_t(5)); }); });
} }
(void)({ const Value t92012 = p3_48361; ({ const Value t92013[] = {Value(0.1), Value(1.02), Value(0.2), Value(0.09), TX(4569), Value(0.0)}; invoke(t92012, NM(61), SITE(59180), t92013, uint32_t(6)); }); });
(void)({ const Value t92014 = p3_48361; ({ const Value t92015[] = {TX(4614), Value(0.2), Value(1.045), Value(0.055), TX(4551)}; invoke(t92014, NM(174), SITE(59181), t92015, uint32_t(5)); }); });
return undefined;
}
// shedV10 181810
Value w6360(const Call& c) { Globals& G = *now_; (void)c;     const Value t92279 = c[0]; needObject(t92279); Value P15_48479 = get(t92279, NM(892), SITE(59327)); 
Value X_48480 = get(P15_48479, NM(186), SITE(59328)); Value r4_48481 = ({ const Value t92280[] = {TX(3052), add(X_48480, Value(1.05))}; construct(G.Way2_6083, t92280, uint32_t(2)); }); Value z_48482 = ({ const Value t92281[] = {TX(3071), Value((num(X_48480) - 0.98))}; construct(G.Way2_6083, t92281, uint32_t(2)); }); Value y_48483 = ({ const Value t92282[] = {TX(3155), Value((num(X_48480) - 2.5))}; construct(G.Way2_6083, t92282, uint32_t(2)); });
(void)({ const Value t92293 = ({ const Value t92291 = ({ const Value t92289 = ({ const Value t92287 = ({ const Value t92285 = ({ const Value t92283 = r4_48481; ({ const Value t92284[] = {Value((-1.0))}; invoke(t92283, NM(169), SITE(59329), t92284, uint32_t(1)); }); }); ({ const Value t92286[] = {TX(1213), Value(2.7)}; invoke(t92285, NM(1140), SITE(59330), t92286, uint32_t(2)); }); }); ({ const Value t92288[] = {TX(4244), Value(1.2), made(SHAPE(1041), {made(SHAPE(1042), {Value(0.88), listed({listed({Value(0.1), Value(0.0)}), listed({Value((-0.1)), Value(0.0)})})})})}; invoke(t92287, NM(1140), SITE(59331), t92288, uint32_t(3)); }); }); ({ const Value t92290[] = {TX(1379), Value(9.0)}; invoke(t92289, NM(1140), SITE(59332), t92290, uint32_t(2)); }); }); ({ const Value t92292[] = {TX(509), Value(9.0)}; invoke(t92291, NM(1140), SITE(59333), t92292, uint32_t(2)); }); }); invoke(t92293, NM(101), SITE(59334), nullptr, uint32_t(0)); });
(void)({ const Value t92304 = ({ const Value t92302 = ({ const Value t92300 = ({ const Value t92298 = ({ const Value t92296 = ({ const Value t92294 = z_48482; ({ const Value t92295[] = {Value((-1.0))}; invoke(t92294, NM(169), SITE(59335), t92295, uint32_t(1)); }); }); ({ const Value t92297[] = {TX(635), Value(2.4)}; invoke(t92296, NM(1140), SITE(59336), t92297, uint32_t(2)); }); }); ({ const Value t92299[] = {Value(1.0)}; invoke(t92298, NM(169), SITE(59337), t92299, uint32_t(1)); }); }); ({ const Value t92301[] = {TX(286), Value(2.2)}; invoke(t92300, NM(1140), SITE(59338), t92301, uint32_t(2)); }); }); ({ const Value t92303[] = {TX(929), Value(40.0)}; invoke(t92302, NM(1140), SITE(59339), t92303, uint32_t(2)); }); }); invoke(t92304, NM(101), SITE(59340), nullptr, uint32_t(0)); });
(void)({ const Value t92313 = ({ const Value t92311 = ({ const Value t92309 = ({ const Value t92307 = ({ const Value t92305 = y_48483; ({ const Value t92306[] = {Value((num(X_48480) - 1.86)), Value(0.9)}; invoke(t92305, NM(1136), SITE(59341), t92306, uint32_t(2)); }); }); ({ const Value t92308[] = {Value(1.0)}; invoke(t92307, NM(169), SITE(59342), t92308, uint32_t(1)); }); }); ({ const Value t92310[] = {TX(1213), Value(5.4)}; invoke(t92309, NM(1140), SITE(59343), t92310, uint32_t(2)); }); }); ({ const Value t92312[] = {TX(4670), Value(40.0)}; invoke(t92311, NM(1140), SITE(59344), t92312, uint32_t(2)); }); }); invoke(t92313, NM(101), SITE(59345), nullptr, uint32_t(0)); });
return made(SHAPE(1043), {Value(16.4), listed({Value(7.6), Value(12.9)}), Value(function(w6361, "view", 1, {X_48480}, 2)), listed({listed({Value(0.2), TX(3071), TX(4671)}), listed({Value(4.0), TX(3071), TX(4672)}), listed({Value(8.1), TX(3052), TX(4673)}), listed({Value(13.3), TX(3071), TX(4674)})}), listed({listed({Value(2.87), TX(1081), Value(5.0)}), listed({Value(10.9), TX(1444)})}), Value(function(w6362, "at", 1, {z_48482, r4_48481, y_48483, X_48480}, 0))});
}
// function 181963
Value w6405(const Call& c) { (void)c;   const Value p2_48580 = c.fn->held_()[0];  Value s2_48581 = c[0]; Value n3_48582 = c[1]; 
return ({ const Value t92637 = p2_48580; ({ const Value t92638[] = {s2_48581, Value(0.0), Value((0.2 - (num(n3_48582) * 0.045))), Value(0.036), TX(4702)}; invoke(t92637, NM(174), SITE(59521), t92638, uint32_t(5)); }); });
}
// function 182221
Value w6484(const Call& c) { Globals& G = *now_; (void)c;     Value p2_48831 = c[0]; 
return ({ const Value t92991[] = {p2_48831, Value(0.5)}; call(G.sack_2512, undefined, t92991, uint32_t(2)); });
}
// function 182517
Value w6550(const Call& c) { (void)c;   const double l_49091 = num(c.fn->held_()[0]); const double W9_49093 = num(c.fn->held_()[1]); const Value high4_49083 = c.fn->held_()[2]; const double r4_49092 = num(c.fn->held_()[3]); const Value V5_49078 = c.fn->held_()[4]; const Value G23_49082 = c.fn->held_()[5]; const Value k_49088 = c.fn->held_()[6]; const Value wx_49084 = c.fn->held_()[7];  Value p2_49094 = c[0]; 
(void)({ const Value t93473 = p2_49094; ({ const Value t93474[] = {Value(l_49091), Value(0.42), Value(W9_49093), Value((num(high4_49083) - 0.42)), ({ const Value t93475 = p2_49094; ({ const Value t93476[] = {Value(0.0), Value(0.42), Value(0.0), high4_49083, listed({Value(0.0), TX(1868)}), listed({Value(0.5), TX(1863)}), listed({Value(1.0), TX(432)})}; invoke(t93475, NM(127), SITE(60129), t93476, uint32_t(7)); }); }), Value(0.0)}; invoke(t93473, NM(61), SITE(60130), t93474, uint32_t(6)); }); });
{ double a2_49098 = (std::ceil((l_49091 / 1.15)) * 1.15);
for (; (a2_49098 < r4_49092); (void)(a2_49098 = (a2_49098 + 1.15))) {
{
(void)({ const Value t93478 = p2_49094; ({ const Value t93479[] = {listed({listed({Value(a2_49098), Value(0.42)}), listed({Value(a2_49098), high4_49083})}), TX(4788), Value(0.012)}; invoke(t93478, NM(117), SITE(60131), t93479, uint32_t(3)); }); });
(void)({ const Value t93480 = p2_49094; ({ const Value t93481[] = {listed({listed({Value((a2_49098 + 0.014)), Value(0.42)}), listed({Value((a2_49098 + 0.014)), high4_49083})}), TX(1855), Value(0.008)}; invoke(t93480, NM(117), SITE(60132), t93481, uint32_t(3)); }); });
}
} }
(void)({ const Value t93482 = p2_49094; ({ const Value t93483[] = {Value(l_49091), Value(0.0), Value(W9_49093), Value(0.42), ({ const Value t93484 = p2_49094; ({ const Value t93485[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.42), listed({Value(0.0), TX(4789)}), listed({Value(1.0), TX(4790)})}; invoke(t93484, NM(127), SITE(60133), t93485, uint32_t(6)); }); }), Value(0.0)}; invoke(t93482, NM(61), SITE(60134), t93483, uint32_t(6)); }); });
(void)({ const Value t93486 = p2_49094; ({ const Value t93487[] = {listed({listed({Value(l_49091), Value(0.42)}), listed({Value(r4_49092), Value(0.42)})}), TX(4583), Value(0.014)}; invoke(t93486, NM(117), SITE(60135), t93487, uint32_t(3)); }); });
double u_49095 = 2.3;
{ double a2_49099 = (std::floor((l_49091 / u_49095)) * u_49095);
for (; (a2_49099 < r4_49092); (void)(a2_49099 = (a2_49099 + u_49095))) {
{
(void)({ const Value t93489 = p2_49094; ({ const Value t93490[] = {Value((a2_49099 + 0.08)), Value((num(high4_49083) - 0.62)), Value((u_49095 - 0.16)), Value(0.44), TX(4791), Value(1.0), Value(0.02)}; invoke(t93489, NM(61), SITE(60136), t93490, uint32_t(7)); }); });
for (Walk t93491(listed({Value(0.1), Value(0.2), Value(0.3)})); t93491.next();) { Value q2_49100 = t93491.now();
(void)({ const Value t93492 = p2_49094; ({ const Value t93493[] = {Value((a2_49099 + 0.16)), add(add(Value((num(high4_49083) - 0.62)), q2_49100), Value(0.01)), Value((u_49095 - 0.32)), Value(0.035), TX(309), Value(0.0), Value(0.017)}; invoke(t93492, NM(61), SITE(60137), t93493, uint32_t(7)); }); });
}
(void)({ const Value t93494 = p2_49094; ({ const Value t93495[] = {Value((a2_49099 + 0.08)), Value((num(high4_49083) - 0.62)), Value((u_49095 - 0.16)), Value(0.44), null, TX(4792), Value(0.02), Value(0.02)}; invoke(t93494, NM(61), SITE(60138), t93495, uint32_t(8)); }); });
}
} }
(void)({ const Value t93496 = p2_49094; ({ const Value t93497[] = {Value(l_49091), Value((num(high4_49083) - 0.12)), Value(W9_49093), Value(0.12), TX(4793), Value(1.0)}; invoke(t93496, NM(61), SITE(60139), t93497, uint32_t(6)); }); });
{ double a2_49101 = (std::floor((l_49091 / 0.6)) * 0.6);
for (; (a2_49101 < r4_49092); (void)(a2_49101 = (a2_49101 + 0.6))) {
(void)({ const Value t93499 = p2_49094; ({ const Value t93500[] = {listed({listed({Value(a2_49101), Value((num(high4_49083) - 0.12))}), listed({Value(a2_49101), high4_49083})}), TX(4794), Value(0.012)}; invoke(t93499, NM(117), SITE(60140), t93500, uint32_t(3)); }); });
} }
(void)({ const Value t93501 = p2_49094; ({ const Value t93502[] = {Value(l_49091), high4_49083, Value(W9_49093), Value(3.0), TX(1836), Value(1.0)}; invoke(t93501, NM(61), SITE(60141), t93502, uint32_t(6)); }); });
(void)({ const Value t93503 = p2_49094; ({ const Value t93504[] = {Value(l_49091), add(high4_49083, Value(0.16)), Value(W9_49093), Value(0.03), TX(829), Value(0.0)}; invoke(t93503, NM(61), SITE(60142), t93504, uint32_t(6)); }); });
Value mid6_49096 = (({ Value t93505 = get(V5_49078, NM(331), SITE(60144)); equal(t93505, ({ 0.0; undefined; })); }) ? get(G23_49082, NM(186), SITE(60143)) : Value((l_49091 + (W9_49093 / 2.0)))); double s2_49097 = 0.3;
if (({ Value t93506 = add(high4_49083, Value(0.95)); less(t93506, Value(((num(get(V5_49078, NM(8), SITE(60145))) / num(k_49088)) + 0.1)), 0); })) {
{
(void)({ const Value t93507 = p2_49094; ({ const Value t93508[] = {Value((num(mid6_49096) - 1.35)), add(high4_49083, Value(0.3)), Value(2.7), Value(0.46), TX(4466), Value(1.0), Value(0.02)}; invoke(t93507, NM(61), SITE(60146), t93508, uint32_t(7)); }); });
(void)({ const Value t93509 = p2_49094; ({ const Value t93510[] = {TX(4795), mid6_49096, add(high4_49083, Value(0.43)), Value(s2_49097), TX(3996)}; invoke(t93509, NM(174), SITE(60147), t93510, uint32_t(5)); }); });
}
}
(void)({ const Value t93511 = p2_49094; ({ const Value t93512[] = {Value((num(wx_49084) - 0.06)), Value(1.06), Value(0.92), Value(0.94), TX(1843), Value(1.0), Value(0.03)}; invoke(t93511, NM(61), SITE(60148), t93512, uint32_t(7)); }); });
(void)({ const Value t93513 = p2_49094; ({ const Value t93514[] = {wx_49084, Value(1.12), Value(0.8), Value(0.82), TX(4796), Value(0.0)}; invoke(t93513, NM(61), SITE(60149), t93514, uint32_t(6)); }); });
(void)({ const Value t93515 = p2_49094; ({ const Value t93516[] = {wx_49084, Value(1.12), Value(0.8), Value(0.82), Value(function(w6551, "", 1, {wx_49084}, 2))}; invoke(t93515, NM(121), SITE(60150), t93516, uint32_t(5)); }); });
return undefined;
}
// function 185654
Value w6751(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_49901 = c.fn->held_()[0]; const Value d_49900 = c.fn->held_()[1]; const Value t_49911 = c.fn->held_()[2]; const double A3_49906 = num(c.fn->held_()[3]);  Value p_49917 = c[0]; 
return ({ const Value t94894[] = {p_49917, get(P15_49901, NM(186), SITE(61054)), Value(1.3), d_49900, ({ const Value t94895[] = {t_49911, Value((A3_49906 + 0.3)), Value((A3_49906 + 1.7))}; call(G.S42_6412, undefined, t94895, uint32_t(3)); })}; call(G.ring5_6422, undefined, t94894, uint32_t(5)); });
}
// filmOf3 185731
Value f6759(Value a2_49937, Value s2_49938, Value n3_49939, Value coat3_49940, Value classes_49941, Value show4_49942, Value homeOf2_49943) { Globals& G = *now_; 
Value w_49944 = made(SHAPE(1188), {get(n3_49939, NM(2136), SITE(61076)), ({ double t94939 = ((num(get(n3_49939, NM(652), SITE(61077))) - 1.0) * 20.0); add(Value(t94939), get(n3_49939, NM(2136), SITE(61078))); })});
if ((equal(({ Value t94941; t94941 = ({ const Value t94942 = show4_49942; if (t94942.none()) goto L94940; get(t94942, NM(2205), SITE(61079)); }); L94940: t94941; }), TX(3020)) && !equal(a2_49937, TX(3097)))) {
{
Value c2_49946 = ({ const Value t94943 = get(n3_49939, NM(1516), SITE(61080)); ({ const Value t94944[] = {Value(function(w6760, "", 1, {show4_49942}, 2))}; invoke(t94943, NM(208), SITE(61081), t94944, uint32_t(1)); }); }); Value b_49947 = ({ const Value t94945 = get(s2_49938, NM(1516), SITE(61082)); ({ const Value t94946[] = {Value(function(w6761, "", 1, {c2_49946}, 2))}; invoke(t94945, NM(208), SITE(61083), t94946, uint32_t(1)); }); });
if (truthy(({ const Value t94950 = ({ const Value t94949 = ({ const Value t94947 = c2_49946; !truthy(t94947) ? t94947 : b_49947; }); !truthy(t94949) ? t94949 : Value(({ Value t94948 = get(b_49947, NM(532), SITE(61084)); !equal(t94948, get(c2_49946, NM(532), SITE(61085))); })); }); !truthy(t94950) ? t94950 : Value(less(get(c2_49946, NM(532), SITE(61086)), Value(0.0), 0)); }))) {
return made(SHAPE(1096), {TX(3027), ({ Obj* t94951 = object(8); copyInto(t94951, w_49944); t94951->put(NM(532), get(c2_49946, NM(532), SITE(61087))); t94951->put(NM(1232), ({ const Value t94952[] = {c2_49946}; call(coat3_49940, undefined, t94952, uint32_t(1)); })); t94951->put(NM(647), get(show4_49942, NM(647), SITE(61088))); t94951->put(NM(1520), ({ const Value t94953 = get(get(show4_49942, NM(171), SITE(61089)), NM(1520), SITE(61090)); truthy(t94953) ? t94953 : null; })); t94951->put(NM(2432), get(get(show4_49942, NM(171), SITE(61091)), NM(2432), SITE(61092))); t94951->put(NM(2433), get(get(show4_49942, NM(171), SITE(61093)), NM(2433), SITE(61094))); copyInto(t94951, (equal(get(show4_49942, NM(647), SITE(61095)), TX(3336)) ? made(SHAPE(1189), {({ const Value t94954[] = {n3_49939}; call(homeOf2_49943, undefined, t94954, uint32_t(1)); })}) : Value(0.0))); Value{t94951}; })});
}
}
}
Value e_49945 = get(s2_49938, NM(2255), SITE(61096));
if (truthy(({ const Value t94959 = ({ const bool t94955 = equal(a2_49937, TX(3356)); !t94955 ? Value(t94955) : e_49945; }); !truthy(t94959) ? t94959 : ({ Value t94957; t94957 = ({ const Value t94958 = get(n3_49939, NM(2222), SITE(61097)); if (t94958.none()) goto L94956; get(t94958, NM(2266), SITE(61098)); }); L94956: t94957; }); }))) {
{
Value l_49950 = ({ const Value t94960 = get(get(n3_49939, NM(2222), SITE(61099)), NM(2104), SITE(61100)); ({ const Value t94961[] = {Value((-1.0))}; invoke(t94960, NM(81), SITE(61101), t94961, uint32_t(1)); }); }); Value car3_49951 = (equal(get(e_49945, NM(2252), SITE(61106)), TX(3615)) ? get(s2_49938, NM(2103), SITE(61102)) : ({ const Value t94964 = ({ const Value t94962 = get(s2_49938, NM(1516), SITE(61103)); ({ const Value t94963[] = {Value(function(w6762, "", 1, {e_49945}, 2))}; invoke(t94962, NM(208), SITE(61104), t94963, uint32_t(1)); }); }); truthy(t94964) ? t94964 : element(get(s2_49938, NM(1516), SITE(61105)), 0.0); })); Value q2_49952 = ({ const Value t94968 = car3_49951; !truthy(t94968) ? t94968 : ({ Obj* t94965 = object(5); copyInto(t94965, w_49944); t94965->put(NM(532), get(car3_49951, NM(532), SITE(61107))); t94965->put(NM(1232), ((looseEqual(get(car3_49951, NM(1232), SITE(61108)), null) && equal(get(e_49945, NM(2252), SITE(61109)), TX(3615))) ? Value(0.0) : ({ const Value t94966[] = {car3_49951}; call(coat3_49940, undefined, t94966, uint32_t(1)); }))); t94965->put(NM(652), get(s2_49938, NM(652), SITE(61110))); t94965->put(NM(633), ({ const Value t94967[] = {e_49945}; call(G.hourOf2_6424, undefined, t94967, uint32_t(1)); })); Value{t94965}; }); });
if (truthy(({ const bool t94971 = ((!truthy(q2_49952) || !truthy(l_49950)) || !less(get(l_49950, NM(2105), SITE(61111)), Value(0.0), 1)); t94971 ? Value(t94971) : ({ const Value t94969 = listed({TX(3554), TX(3555), TX(771)}); ({ const Value t94970[] = {get(e_49945, NM(83), SITE(61112))}; invoke(t94969, NM(443), SITE(61113), t94970, uint32_t(1)); }); }); }))) {
return null;
}
if (equal(get(e_49945, NM(83), SITE(61114)), TX(3552))) {
{
Value m3_49955 = ({ Value t94972 = get(n3_49939, NM(1224), SITE(61115)); element(t94972, glue({get(car3_49951, NM(532), SITE(61116)), TX(2884), get(e_49945, NM(1458), SITE(61117))})); });
return (truthy(m3_49955) ? made(SHAPE(1096), {TX(3307), ({ Obj* t94973 = object(5); copyInto(t94973, q2_49952); t94973->put(NM(83), TX(3552)); t94973->put(NM(2105), get(m3_49955, NM(2105), SITE(61118))); t94973->put(NM(1313), get(e_49945, NM(1002), SITE(61119))); t94973->put(NM(2509), Value(equal(get(e_49945, NM(1458), SITE(61120)), Value(4.0)))); Value{t94973}; })}) : null);
}
}
Value key7_49953 = ({ const Value t94975 = ({ const Value t94974 = get(e_49945, NM(2310), SITE(61121)); truthy(t94974) ? t94974 : get(e_49945, NM(2342), SITE(61122)); }); truthy(t94975) ? t94975 : (truthy(get(e_49945, NM(1580), SITE(61124))) ? TX(2647) : get(e_49945, NM(83), SITE(61123))); });
if (truthy(({ Value t94977; t94977 = ({ const Value t94978 = get(get(n3_49939, NM(2222), SITE(61125)), NM(2210), SITE(61126)); if (t94978.none()) goto L94976; get(t94978, NM(203), SITE(61127)); }); L94976: t94977; }))) {
return null;
}
if (truthy(({ const bool t94983 = !truthy(({ const Value t94981 = ({ const Value t94979 = global(NM(50), SITE(61128)); ({ const Value t94980[] = {get(s2_49938, NM(2295), SITE(61129))}; invoke(t94979, NM(1419), SITE(61130), t94980, uint32_t(1)); }); }); ({ const Value t94982[] = {global(NM(332), SITE(61131))}; invoke(t94981, NM(73), SITE(61132), t94982, uint32_t(1)); }); })); t94983 ? Value(t94983) : get(get(s2_49938, NM(2158), SITE(61133)), NM(2387), SITE(61134)); }))) {
return made(SHAPE(1096), {TX(3307), ({ Obj* t94984 = object(4); copyInto(t94984, q2_49952); t94984->put(NM(83), TX(4897)); t94984->put(NM(1771), Value((truthy(get(get(s2_49938, NM(2158), SITE(61135)), NM(2387), SITE(61136))) ? 1.0 : 0.0))); t94984->put(NM(2105), ({ const Value t94985 = get(l_49950, NM(2105), SITE(61137)); ({ const Value t94986[] = {Value(3.0)}; invoke(t94985, NM(437), SITE(61138), t94986, uint32_t(1)); }); })); Value{t94984}; })});
}
if (truthy(({ const Value t94987 = get(e_49945, NM(2310), SITE(61139)); !truthy(t94987) ? t94987 : Value(!truthy(element(get(s2_49938, NM(2295), SITE(61140)), key7_49953))); }))) {
return made(SHAPE(1096), {TX(3307), ({ Obj* t94988 = object(4); copyInto(t94988, q2_49952); t94988->put(NM(83), TX(4837)); t94988->put(NM(2310), ({ Value t94990; t94990 = ({ const Value t94991 = element(classes_49941, get(e_49945, NM(2310), SITE(61141))); if (t94991.none()) goto L94989; get(t94991, NM(91), SITE(61142)); }); L94989: t94990; })); t94988->put(NM(2105), ({ const Value t94992 = get(l_49950, NM(2105), SITE(61143)); ({ const Value t94993[] = {Value(3.0)}; invoke(t94992, NM(437), SITE(61144), t94993, uint32_t(1)); }); })); Value{t94988}; })});
}
}
}
if (truthy(({ const Value t94998 = ({ Value t94995; t94995 = ({ const Value t94997 = ({ const Value t94996 = get(n3_49939, NM(159), SITE(61145)); if (t94996.none()) goto L94994; get(t94996, NM(107), SITE(61146)); }); if (t94997.none()) goto L94994; lengthOf(t94997, SITE(61147)); }); L94994: t94995; }); !truthy(t94998) ? t94998 : Value(!truthy(get(s2_49938, NM(159), SITE(61148)))); }))) {
{
Value k_49956 = ({ const Value t94999 = get(get(n3_49939, NM(159), SITE(61149)), NM(107), SITE(61150)); ({ const Value t95000[] = {Value((-1.0))}; invoke(t94999, NM(81), SITE(61151), t95000, uint32_t(1)); }); }); Value p_49957 = get(n3_49939, NM(159), SITE(61152)); Value c2_49958 = element(({ const Value t95001 = get(n3_49939, NM(1516), SITE(61153)); ({ const Value t95002[] = {Value(function(w6763, "", 1, {}, 2))}; invoke(t95001, NM(70), SITE(61154), t95002, uint32_t(1)); }); }), 0.0);
if (truthy(c2_49958)) {
return made(SHAPE(1096), {TX(4924), ({ Obj* t95003 = object(7); copyInto(t95003, w_49944); t95003->put(NM(532), get(c2_49958, NM(532), SITE(61155))); t95003->put(NM(1232), ({ const Value t95004[] = {c2_49958}; call(coat3_49940, undefined, t95004, uint32_t(1)); })); t95003->put(NM(2310), get(element(classes_49941, k_49956), NM(91), SITE(61156))); t95003->put(NM(1002), element(get(element(classes_49941, k_49956), NM(91), SITE(61157)), 0.0)); t95003->put(NM(652), get(p_49957, NM(652), SITE(61158))); t95003->put(NM(126), lengthOf(get(n3_49939, NM(2294), SITE(61159)), SITE(61160))); Value{t95003}; })});
}
}
}
return null;
}
// keepBest 194769
bool f6838(Value t_50236) { Globals& G = *now_; if (missing(t_50236)) t_50236 = get(G.host4_6791, NM(219), SITE(61889)); 
Value r4_50237 = get(G.S43_6810, NM(563), SITE(61890));
if (truthy(({ const Value t95804 = ({ const Value t95803 = ({ const Value t95802 = ({ const Value t95801 = ({ const Value t95800 = get(G.S43_6810, NM(654), SITE(61891)); truthy(t95800) ? t95800 : Value(!truthy(r4_50237)); }); truthy(t95801) ? t95801 : Value(looseEqual(get(r4_50237, NM(2105), SITE(61892)), null)); }); truthy(t95802) ? t95802 : get(r4_50237, NM(729), SITE(61893)); }); truthy(t95803) ? t95803 : get(r4_50237, NM(1316), SITE(61894)); }); truthy(t95804) ? t95804 : Value(less(get(t_50236, NM(1911), SITE(61895)), Value(0.0), 1)); }))) {
return false;
}
(void)({ const bool t95805 = true; set(r4_50237, NM(1316), Value(t95805), SITE(61896)); t95805; });
Value b_50238 = ({ const Value t95806 = G.store4_5170; ({ const Value t95807[] = {get(r4_50237, NM(221), SITE(61897)), null}; invoke(t95806, NM(75), SITE(61898), t95807, uint32_t(2)); }); });
if (truthy(({ const Value t95809 = b_50238; !truthy(t95809) ? t95809 : Value(({ Value t95808 = get(b_50238, NM(2105), SITE(61899)); less(t95808, get(r4_50237, NM(2105), SITE(61900)), 2); })); }))) {
return false;
}
(void)({ const Value t95810 = G.store4_5170; ({ const Value t95811[] = {get(r4_50237, NM(221), SITE(61901)), made(SHAPE(1218), {get(r4_50237, NM(2105), SITE(61902)), get(r4_50237, NM(2023), SITE(61903)), get(t_50236, NM(1600), SITE(61904)), get(r4_50237, NM(2560), SITE(61905)), get(r4_50237, NM(1198), SITE(61906)), get(r4_50237, NM(0), SITE(61907)), get(r4_50237, NM(2027), SITE(61908))})}; invoke(t95810, NM(76), SITE(61909), t95811, uint32_t(2)); }); });
return true;
}
// picture4 198617
Value f6916(Value now5_50554) { Globals& G = *now_; 
(void)({ const Value t97645 = G.beat2_7243; ({ const Value t97646[] = {now5_50554}; invoke(t97645, NM(1315), SITE(63904), t97646, uint32_t(1)); }); });
(void)({ Value t97648 = G.TICK_248; ({ const Value t97647 = get(G.beat2_7243, NM(174), SITE(63905)); set(t97648, NM(174), t97647, SITE(63906)); t97647; }); });
(void)({ const Value t97649 = now5_50554; set(G.TICK_248, NM(2527), t97649, SITE(63907)); t97649; });
double dt_50555 = Jmin(0.1, (num(get(G.beat2_7243, NM(2649), SITE(63908))) / 1000.0));
(void)({ const Value t97650[] = {Value(dt_50555)}; call(G.standStill_7002, undefined, t97650, uint32_t(1)); });
Box* t_50556 = box(({ const Value t97651 = G.host4_6791; ({ const Value t97652[] = {get(G.beat2_7243, NM(174), SITE(63909))}; invoke(t97651, NM(386), SITE(63910), t97652, uint32_t(1)); }); }));
(void)({ const Value t97653[] = {get(G.beat2_7243, NM(174), SITE(63911))}; call(G.step4_5203, undefined, t97653, uint32_t(1)); });
(void)({ const Value t97654 = G.evening2_7047; ({ const Value t97655[] = {now5_50554}; invoke(t97654, NM(1315), SITE(63912), t97655, uint32_t(1)); }); });
if (truthy(({ const bool t97656 = (equal(get(G.S43_6810, NM(1230), SITE(63913)), TX(2387)) && equal(get(G.S43_6810, NM(545), SITE(63914)), TX(2387))); !t97656 ? Value(t97656) : get(t_50556->v, NM(127), SITE(63915)); }))) {
(void)(t_50556->v = ({ Obj* t97657 = object(3); copyInto(t97657, t_50556->v); t97657->put(NM(2), get(t_50556->v, NM(127), SITE(63916))); t97657->put(NM(127), Value(0.0)); Value{t97657}; }));
}
if (truthy(({ const bool t97659 = (({ Value t97658 = get(t_50556->v, NM(0), SITE(63917)); equal(t97658, ({ 0.0; undefined; })); }) || !truthy(get(G.S43_6810, NM(1146), SITE(63918)))); t97659 ? Value(t97659) : G.hello_7031; }))) {
return undefined;
}
(void)({ const Value t97660 = G.report_247; ({ const Value t97661[] = {TX(5352)}; invoke(t97660, NM(1002), SITE(63919), t97661, uint32_t(1)); }); });
(void)f6911(t_50556->v, dt_50555);
(void)({ const Value t97662 = G.report_247; ({ const Value t97663[] = {TX(3959)}; invoke(t97662, NM(1002), SITE(63920), t97663, uint32_t(1)); }); });
if ((equal(get(G.S43_6810, NM(545), SITE(63921)), TX(609)) || equal(get(G.S43_6810, NM(545), SITE(63922)), TX(5101)))) {
(void)({ Value t97665; t97665 = ({ const Value t97667 = ({ const Value t97666 = get(G.CHIP_48, NM(514), SITE(63923)); if (t97666.none()) goto L97664; get(t97666, NM(2428), SITE(63924)); }); if (t97667.none()) goto L97664; ({ const Value t97668[] = {Value(false)}; invoke(t97667, NM(2650), SITE(63925), t97668, uint32_t(1)); }); }); L97664: t97665; });
}
(void)f6912();
if (equal(get(G.S43_6810, NM(545), SITE(63926)), TX(609))) {
{
(void)({ const Value t97669 = G.garage2_7135; ({ const Value t97670[] = {t_50556->v}; invoke(t97669, NM(386), SITE(63927), t97670, uint32_t(1)); }); });
return undefined;
}
}
if (equal(get(G.S43_6810, NM(545), SITE(63928)), TX(5101))) {
{
(void)({ const Value t97671 = G.career_7138; ({ const Value t97672[] = {Value(dt_50555)}; invoke(t97671, NM(386), SITE(63929), t97672, uint32_t(1)); }); });
return undefined;
}
}
if (!equal(get(G.S43_6810, NM(1230), SITE(63930)), TX(3063))) {
{
(void)({ const Value t97673 = G.venue_7130; ({ const Value t97674[] = {Value(dt_50555), made(SHAPE(1249), {Value(equal(get(G.S43_6810, NM(1230), SITE(63931)), TX(52))), Value(((!!truthy(get(G.S43_6810, NM(654), SITE(63932))) || equal(get(G.S43_6810, NM(1230), SITE(63933)), TX(2387))) || !!truthy(call(G.friend_5202, undefined, nullptr, uint32_t(0))))), Value(function(w6917, "send", 2, {}, 2)), get(t_50556->v, NM(1912), SITE(63934)), get(t_50556->v, NM(1527), SITE(63935))})}; invoke(t97673, NM(655), SITE(63936), t97674, uint32_t(2)); }); });
(void)({ Value t97676 = get(G.strip5_6802, NM(2217), SITE(63938)); ({ const Value t97675 = get(G.venue_7130, NM(86), SITE(63937)); set(t97676, NM(86), t97675, SITE(63939)); t97675; }); });
if ((equal(get(G.S43_6810, NM(1230), SITE(63940)), TX(52)) && !truthy(call(G.friend_5202, undefined, nullptr, uint32_t(0))))) {
(void)f6913(t_50556->v, dt_50555);
}
if (truthy(({ const Value t97679 = ({ const Value t97678 = ({ const Value t97677 = get(G.S43_6810, NM(563), SITE(63941)); !truthy(t97677) ? t97677 : Value(less(get(t_50556->v, NM(1913), SITE(63942)), Value(1.0), 3)); }); !truthy(t97678) ? t97678 : Value(less(get(t_50556->v, NM(1913), SITE(63943)), Value(3.0), 2)); }); !truthy(t97679) ? t97679 : Value(!truthy(get(G.venue_7130, NM(575), SITE(63944)))); }))) {
(void)({ Value t97681 = get(G.S43_6810, NM(563), SITE(63946)); ({ const Value t97680 = get(G.venue_7130, NM(1642), SITE(63945)); set(t97681, NM(729), t97680, SITE(63947)); t97680; }); });
}
if ((((equal(get(G.S43_6810, NM(1230), SITE(63948)), TX(52)) && !less(get(t_50556->v, NM(1913), SITE(63949)), Value(0.0), 1)) && ({ Value t97682 = get(G.S43_6810, NM(1528), SITE(63950)); !equal(t97682, get(G.venue_7130, NM(611), SITE(63951))); })) && !truthy(({ Value t97684; t97684 = ({ const Value t97685 = get(G.S43_6810, NM(654), SITE(63952)); if (t97685.none()) goto L97683; get(t97685, NM(2251), SITE(63953)); }); L97683: t97684; })))) {
(void)f6823(undefined);
}
if (((equal(get(G.S43_6810, NM(1230), SITE(63954)), TX(52)) && !less(get(t_50556->v, NM(1913), SITE(63955)), Value(0.0), 1)) && (std::fabs(({ Value t97687 = ({ const Value t97686 = get(G.S43_6810, NM(647), SITE(63956)); truthy(t97686) ? t97686 : Value(1.0); }); (num(t97687) - num(get(G.venue_7130, NM(647), SITE(63957)))); })) > 0.08))) {
{
(void)({ Value t97689 = G.S43_6810; ({ const Value t97688 = get(G.venue_7130, NM(647), SITE(63958)); set(t97689, NM(647), t97688, SITE(63959)); t97688; }); });
Value k_50559 = ({ Value t97692 = get(G.S43_6810, NM(1146), SITE(63961)); ({ const Value t97691 = ({ const Value t97690[] = {get(G.S43_6810, NM(532), SITE(63960))}; call(G.track2_6815, undefined, t97690, uint32_t(1)); }); set(t97692, NM(1565), t97691, SITE(63962)); t97691; }); });
(void)({ const Value t97693 = G.strip5_6802; ({ const Value t97694[] = {get(G.S43_6810, NM(532), SITE(63963)), get(G.S43_6810, NM(1146), SITE(63964)), k_50559}; invoke(t97693, NM(2538), SITE(63965), t97694, uint32_t(3)); }); });
(void)({ const Value t97695 = G.host4_6791; ({ const Value t97696[] = {TX(3010), made(SHAPE(1211), {Value(7.0), get(k_50559, NM(2024), SITE(63966))})}; invoke(t97695, NM(2539), SITE(63967), t97696, uint32_t(2)); }); });
(void)({ const Value t97697 = G.stand8_6793; ({ const Value t97698[] = {made(SHAPE(1220), {get(G.S43_6810, NM(532), SITE(63968)), get(k_50559, NM(1853), SITE(63969)), ({ Value t97699 = get(k_50559, NM(1853), SITE(63970)); add(t97699, get(k_50559, NM(2024), SITE(63971))); })})}; invoke(t97697, NM(2217), SITE(63972), t97698, uint32_t(1)); }); });
(void)f6840();
}
}
if (((equal(get(G.S43_6810, NM(1230), SITE(63973)), TX(52)) && !less(get(t_50556->v, NM(1913), SITE(63974)), Value(0.0), 1)) && ({ Value t97700 = get(G.S43_6810, NM(648), SITE(63975)); !equal(t97700, get(G.venue_7130, NM(648), SITE(63976))); }))) {
{
Value first4_50560 = ({ const Value t97704 = ({ const Value t97703 = ({ const bool t97702 = ({ Value t97701 = get(G.S43_6810, NM(648), SITE(63977)); equal(t97701, ({ 0.0; undefined; })); }); !t97702 ? Value(t97702) : get(G.venue_7130, NM(575), SITE(63978)); }); !truthy(t97703) ? t97703 : Value(!truthy(get(get(G.venue_7130, NM(611), SITE(63979)), NM(2020), SITE(63980)))); }); !truthy(t97704) ? t97704 : Value(equal(get(get(G.venue_7130, NM(611), SITE(63981)), NM(183), SITE(63982)), Value(1.0))); });
(void)({ Value t97706 = G.S43_6810; ({ const Value t97705 = get(G.venue_7130, NM(648), SITE(63983)); set(t97706, NM(648), t97705, SITE(63984)); t97705; }); });
if (!truthy(first4_50560)) {
(void)f6840();
}
}
}
}
}
if (((((((equal(get(G.S43_6810, NM(1230), SITE(63985)), TX(3063)) && equal(get(G.S43_6810, NM(545), SITE(63986)), TX(3063))) && !truthy(get(G.S43_6810, NM(654), SITE(63987)))) && !truthy(get(G.tour_7129, NM(2540), SITE(63988)))) && ({ Value t97707 = get(G.S43_6810, NM(2542), SITE(63989)); equal(t97707, get(G.S43_6810, NM(532), SITE(63990))); })) && less(get(t_50556->v, NM(2596), SITE(63991)), Value(0.0), 3)) && (({ Value t97709 = ({ const Value t97708 = global(NM(218), SITE(63992)); invoke(t97708, NM(219), SITE(63993), nullptr, uint32_t(0)); }); (num(t97709) - num(get(G.S43_6810, NM(2546), SITE(63994)))); }) > 1200.0))) {
{
if ((std::fabs(({ Value t97712 = ({ const Value t97711 = ({ Value t97710 = G.tanks_6832; element(t97710, get(G.S43_6810, NM(532), SITE(63995))); }); !t97711.none() ? t97711 : Value((-1.0)); }); (num(t97712) - num(get(t_50556->v, NM(2596), SITE(63996)))); })) > 0.02)) {
{
(void)({ Value t97714 = G.tanks_6832; Value t97715 = get(G.S43_6810, NM(532), SITE(63998)); ({ const Value t97713 = get(t_50556->v, NM(2596), SITE(63997)); put(t97714, t97715, t97713); t97713; }); });
(void)({ const double t97716 = 1.0; set(G.tanks_6832, NM(81), Value(t97716), SITE(63999)); t97716; });
}
}
}
}
(void)({ const Value t97717[] = {t_50556->v, (equal(get(G.S43_6810, NM(1230), SITE(64003)), TX(3063)) ? Value(!!truthy(get(G.tour_7129, NM(65), SITE(64000)))) : ({ const bool t97718 = equal(get(G.S43_6810, NM(1230), SITE(64001)), TX(52)); !t97718 ? Value(t97718) : get(G.venue_7130, NM(65), SITE(64002)); }))}; call(G.lampStep_6955, undefined, t97717, uint32_t(2)); });
(void)({ Value t97726 = G.tour_7129; ({ const Value t97725 = ({ Value t97724 = get(G.strip5_6802, NM(2217), SITE(64008)); ({ const Value t97723 = ({ Value t97722 = get(G.stage_6803, NM(2217), SITE(64006)); ({ const Value t97721 = ({ Value t97720 = get(G.tour_7129, NM(2217), SITE(64004)); ({ const Value t97719 = G.lamps3_6948; set(t97720, NM(197), t97719, SITE(64005)); t97719; }); }); set(t97722, NM(197), t97721, SITE(64007)); t97721; }); }); set(t97724, NM(197), t97723, SITE(64009)); t97723; }); }); set(t97726, NM(197), t97725, SITE(64010)); t97725; }); });
(void)({ const Value t97727[] = {t_50556->v, Value(dt_50555)}; call(G.wipeStep_6947, undefined, t97727, uint32_t(2)); });
(void)({ Value t97731 = G.tour_7129; ({ const Value t97730 = ({ Value t97729 = G.strip5_6802; ({ const Value t97728 = G.wipers_6940; set(t97729, NM(2651), t97728, SITE(64011)); t97728; }); }); set(t97731, NM(2651), t97730, SITE(64012)); t97730; }); });
if (truthy(({ const Value t97735 = ({ const bool t97732 = (less(get(G.S43_6810, NM(2027), SITE(64013)), Value(0.0), 1) || less(get(G.S43_6810, NM(392), SITE(64014)), Value(0.0), 1)); t97732 ? Value(t97732) : get(G.onGrid2_6864, NM(1576), SITE(64015)); }); !truthy(t97735) ? t97735 : Value((({ Value t97734 = ({ const Value t97733 = global(NM(218), SITE(64016)); invoke(t97733, NM(219), SITE(64017), nullptr, uint32_t(0)); }); (num(t97734) - num(G.heldAt_6862)); }) > 250.0)); }))) {
(void)call(G.pedals_6865, undefined, nullptr, uint32_t(0));
}
if (equal(get(G.S43_6810, NM(1230), SITE(64018)), TX(3063))) {
{
{
Value q2_50562 = ({ const Value t97736[] = {TX(5175)}; call(G.__6783, undefined, t97736, uint32_t(1)); }); bool off3_50563 = (!truthy(get(G.tour_7129, NM(2540), SITE(64019))) && !truthy(({ const Value t97740 = get(G.tour_7129, NM(1850), SITE(64020)); !truthy(t97740) ? t97740 : ({ Value t97738; t97738 = ({ const Value t97739 = get(G.tour_7129, NM(1603), SITE(64021)); if (t97739.none()) goto L97737; get(t97739, NM(2642), SITE(64022)); }); L97737: t97738; }); })));
if ((equal(get(G.S43_6810, NM(545), SITE(64023)), TX(3063)) && !equal(get(q2_50562, NM(1167), SITE(64024)), Value(off3_50563)))) {
(void)({ const bool t97741 = off3_50563; set(q2_50562, NM(1167), Value(t97741), SITE(64025)); t97741; });
}
if (truthy(({ const Value t97742 = get(G.tour_7129, NM(2540), SITE(64026)); truthy(t97742) ? t97742 : get(G.tour_7129, NM(2652), SITE(64027)); }))) {
{
(void)({ Value t97748 = G.tilt_7032; ({ const Value t97747 = ({ const Value t97746 = get(G.tour_7129, NM(2600), SITE(64028)); !truthy(t97746) ? t97746 : Value(!!truthy(({ Value t97744; t97744 = ({ const Value t97745 = get(G.tour_7129, NM(2653), SITE(64029)); if (t97745.none()) goto L97743; get(t97745, NM(2654), SITE(64030)); }); L97743: t97744; }))); }); set(t97748, NM(2655), t97747, SITE(64031)); t97747; }); });
(void)({ Value t97750 = G.tilt_7032; ({ const Value t97749 = get(G.tour_7129, NM(2600), SITE(64032)); set(t97750, NM(150), t97749, SITE(64033)); t97749; }); });
(void)({ const Value t97751 = G.tour_7129; ({ const Value t97752[] = {TX(5353), (truthy(G.sheet9_7036) ? Value(0.0) : get(G.tilt_7032, NM(245), SITE(64034)))}; invoke(t97751, NM(737), SITE(64035), t97752, uint32_t(2)); }); });
(void)({ const Value t97753 = G.tour_7129; ({ const Value t97754[] = {TX(31), (truthy(G.sheet9_7036) ? Value(0.0) : ({ const Value t97755 = G.pad2_7200; invoke(t97755, NM(245), SITE(64036), nullptr, uint32_t(0)); }))}; invoke(t97753, NM(737), SITE(64037), t97754, uint32_t(2)); }); });
}
}
}
(void)({ const double t97756 = dt_50555; set(G.tour_7129, NM(2656), Value(t97756), SITE(64038)); t97756; });
(void)({ const Value t97757 = G.tour_7129; ({ const Value t97758[] = {t_50556->v, Value((truthy(get(G.halt_7001, NM(220), SITE(64039))) ? 0.0 : dt_50555))}; invoke(t97757, NM(655), SITE(64040), t97758, uint32_t(2)); }); });
(void)({ Value t97759 = t_50556->v; f6894(t97759, (truthy(get(G.halt_7001, NM(220), SITE(64041))) ? 0.0 : dt_50555)); });
(void)({ const Value t97760 = G.report_247; ({ const Value t97761[] = {TX(575)}; invoke(t97760, NM(1002), SITE(64042), t97761, uint32_t(1)); }); });
(void)({ Value t97763 = G.tour_7129; ({ const Value t97762 = G.trip3_7216; set(t97763, NM(2657), t97762, SITE(64043)); t97762; }); });
{
Value go4_50564 = ({ const Value t97768 = ({ const Value t97764 = get(G.body2_6784, NM(18), SITE(64044)); ({ const Value t97765[] = {TX(5196)}; invoke(t97764, NM(2097), SITE(64045), t97765, uint32_t(1)); }); }); !truthy(t97768) ? t97768 : Value(!truthy(({ const Value t97766 = get(G.body2_6784, NM(18), SITE(64046)); ({ const Value t97767[] = {TX(5354)}; invoke(t97766, NM(2097), SITE(64047), t97767, uint32_t(1)); }); }))); });
if (!truthy(go4_50564)) {
(void)(G.coverAt_7010 = ({ const Value t97769 = global(NM(218), SITE(64048)); invoke(t97769, NM(219), SITE(64049), nullptr, uint32_t(0)); }));
}
(void)({ Value t97776 = G.tour_7129; ({ const Value t97775 = ({ const Value t97774 = go4_50564; !truthy(t97774) ? t97774 : Value((!truthy(({ const Value t97770 = get(G.body2_6784, NM(18), SITE(64050)); ({ const Value t97771[] = {TX(1952)}; invoke(t97770, NM(2097), SITE(64051), t97771, uint32_t(1)); }); })) || (({ Value t97773 = ({ const Value t97772 = global(NM(218), SITE(64052)); invoke(t97772, NM(219), SITE(64053), nullptr, uint32_t(0)); }); (num(t97773) - num(G.coverAt_7010)); }) > 320.0))); }); set(t97776, NM(478), t97775, SITE(64054)); t97775; }); });
}
(void)({ const Value t97777[] = {Value(function(w6918, "", 0, {Value(reinterpret_cast<uint64_t>(t_50556), 0)}, 2))}; call(G.safely_7241, undefined, t97777, uint32_t(1)); });
(void)({ const Value t97778 = G.report_247; ({ const Value t97779[] = {TX(3063)}; invoke(t97778, NM(1002), SITE(64055), t97779, uint32_t(1)); }); });
Value c2_50561 = ({ const Value t97780[] = {TX(5186)}; call(G.__6783, undefined, t97780, uint32_t(1)); });
(void)({ const Value t97781 = get(c2_50561, NM(18), SITE(64056)); ({ const Value t97782[] = {TX(2613), Value((less(get(t_50556->v, NM(2622), SITE(64057)), Value(0.0), 1) || less(({ Value t97784; t97784 = ({ const Value t97785 = get(G.tour_7129, NM(2658), SITE(64058)); if (t97785.none()) goto L97783; get(t97785, NM(1316), SITE(64059)); }); L97783: t97784; }), Value(0.0), 1)))}; invoke(t97781, NM(19), SITE(64060), t97782, uint32_t(2)); }); });
(void)f61(c2_50561, TX(5187), undefined);
}
}
(void)({ const Value t97786[] = {Value(dt_50555)}; call(G.showBuild_7006, undefined, t97786, uint32_t(1)); });
(void)({ const Value t97787 = G.radio2_6795; ({ const Value t97788[] = {({ const Value t97790 = ({ const bool t97789 = equal(get(G.S43_6810, NM(1230), SITE(64061)), TX(2387)); !t97789 ? Value(t97789) : get(G.S43_6810, NM(2558), SITE(64062)); }); !truthy(t97790) ? t97790 : Value(!truthy(get(global(NM(5), SITE(64063)), NM(1167), SITE(64064)))); })}; invoke(t97787, NM(655), SITE(64065), t97788, uint32_t(1)); }); });
(void)({ Value t97792 = G.curve8_6801; ({ const Value t97791 = (equal(get(G.S43_6810, NM(1230), SITE(64066)), TX(2387)) ? G.stage_6803 : null); set(t97792, NM(563), t97791, SITE(64067)); t97791; }); });
if (equal(get(G.S43_6810, NM(1230), SITE(64068)), TX(2387))) {
{
(void)({ const Value t97793 = G.stage_6803; ({ const Value t97794[] = {t_50556->v, Value(dt_50555)}; invoke(t97793, NM(655), SITE(64069), t97794, uint32_t(2)); }); });
if (truthy(get(get(G.stage_6803, NM(103), SITE(64070)), NM(4), SITE(64071)))) {
(void)({ const Value t97795[] = {Value(function(w6919, "", 0, {Value(reinterpret_cast<uint64_t>(t_50556), 0)}, 2))}; call(G.safely_7241, undefined, t97795, uint32_t(1)); });
}
}
}
{
Value B14_50565 = get(G.body2_6784, NM(18), SITE(64072));
if (truthy(({ const bool t97800 = !truthy(({ const Value t97796 = B14_50565; ({ const Value t97797[] = {TX(5196)}; invoke(t97796, NM(2097), SITE(64073), t97797, uint32_t(1)); }); })); t97800 ? Value(t97800) : ({ const Value t97798 = B14_50565; ({ const Value t97799[] = {TX(5354)}; invoke(t97798, NM(2097), SITE(64074), t97799, uint32_t(1)); }); }); }))) {
(void)(G.coverAt_7010 = ({ const Value t97801 = global(NM(218), SITE(64075)); invoke(t97801, NM(219), SITE(64076), nullptr, uint32_t(0)); }));
}
(void)({ Value t97811 = G.HUD_71; ({ const Value t97810 = ({ const Value t97809 = ({ const Value t97806 = ({ const Value t97802 = B14_50565; ({ const Value t97803[] = {TX(1952)}; invoke(t97802, NM(2097), SITE(64077), t97803, uint32_t(1)); }); }); !truthy(t97806) ? t97806 : ({ const Value t97804 = B14_50565; ({ const Value t97805[] = {TX(5117)}; invoke(t97804, NM(2097), SITE(64078), t97805, uint32_t(1)); }); }); }); !truthy(t97809) ? t97809 : Value((({ Value t97808 = ({ const Value t97807 = global(NM(218), SITE(64079)); invoke(t97807, NM(219), SITE(64080), nullptr, uint32_t(0)); }); (num(t97808) - num(G.coverAt_7010)); }) < 320.0)); }); set(t97811, NM(1078), t97810, SITE(64081)); t97810; }); });
}
(void)f6910(t_50556->v);
{
Value seat3_50566 = ({ const Value t97820 = ({ const Value t97816 = ({ const Value t97814 = ({ const Value t97812 = get(G.body2_6784, NM(18), SITE(64082)); ({ const Value t97813[] = {TX(5116)}; invoke(t97812, NM(2097), SITE(64083), t97813, uint32_t(1)); }); }); !truthy(t97814) ? t97814 : Value(!!truthy(get(G.mini_6798, NM(186), SITE(64084)))); }); !truthy(t97816) ? t97816 : Value(!equal(get(({ const Value t97815[] = {get(get(G.mini_6798, NM(103), SITE(64086)), NM(547), SITE(64087))}; call(global(NM(2659), SITE(64085)), undefined, t97815, uint32_t(1)); }), NM(2660), SITE(64088)), TX(305))); }); !truthy(t97820) ? t97820 : Value(!!truthy(({ Value t97818; t97818 = ({ const Value t97819 = (equal(get(G.S43_6810, NM(1230), SITE(64092)), TX(3063)) ? get(G.tour_7129, NM(1603), SITE(64089)) : (equal(get(G.S43_6810, NM(1230), SITE(64091)), TX(52)) ? get(G.strip5_6802, NM(1603), SITE(64090)) : null)); if (t97819.none()) goto L97817; get(t97819, NM(2642), SITE(64093)); }); L97817: t97818; }))); });
if (!equal(({ const Value t97821 = get(G.body2_6784, NM(18), SITE(64094)); ({ const Value t97822[] = {TX(5117)}; invoke(t97821, NM(2097), SITE(64095), t97822, uint32_t(1)); }); }), seat3_50566)) {
{
(void)({ const Value t97823 = get(G.body2_6784, NM(18), SITE(64096)); ({ const Value t97824[] = {TX(5117), Value(!!truthy(seat3_50566))}; invoke(t97823, NM(19), SITE(64097), t97824, uint32_t(2)); }); });
(void)({ Value t97827 = G.tour_7129; ({ const double t97826 = ({ const double t97825 = 0.0; set(G.strip5_6802, NM(1823), Value(t97825), SITE(64098)); t97825; }); set(t97827, NM(1823), Value(t97826), SITE(64099)); t97826; }); });
(void)({ Value t97829 = G.mini_6798; ({ const Value t97828 = (truthy(seat3_50566) ? G.tach_6796 : null); set(t97829, NM(417), t97828, SITE(64100)); t97828; }); });
(void)({ Value t97832 = get(G.mini_6798, NM(103), SITE(64103)); ({ const bool t97831 = ({ const bool t97830 = true; set(get(G.tach_6796, NM(103), SITE(64101)), NM(2580), Value(t97830), SITE(64102)); t97830; }); set(t97832, NM(2580), Value(t97831), SITE(64104)); t97831; }); });
}
}
Value two11_50567 = ({ const Value t97835 = seat3_50566; !truthy(t97835) ? t97835 : ({ const Value t97833 = G.BIKE_6906; ({ const Value t97834[] = {get(G.S43_6810, NM(532), SITE(64105))}; invoke(t97833, NM(443), SITE(64106), t97834, uint32_t(1)); }); }); });
if (!equal(({ const Value t97836 = get(G.body2_6784, NM(18), SITE(64107)); ({ const Value t97837[] = {TX(983)}; invoke(t97836, NM(2097), SITE(64108), t97837, uint32_t(1)); }); }), two11_50567)) {
{
(void)({ const Value t97838 = get(G.body2_6784, NM(18), SITE(64109)); ({ const Value t97839[] = {TX(983), Value(!!truthy(two11_50567))}; invoke(t97838, NM(19), SITE(64110), t97839, uint32_t(2)); }); });
(void)({ Value t97842 = G.tour_7129; ({ const double t97841 = ({ const double t97840 = 0.0; set(G.strip5_6802, NM(1823), Value(t97840), SITE(64111)); t97840; }); set(t97842, NM(1823), Value(t97841), SITE(64112)); t97841; }); });
}
}
Value off3_50568 = ({ const Value t97846 = seat3_50566; !truthy(t97846) ? t97846 : Value(!!truthy(({ Value t97844; t97844 = ({ const Value t97845 = (equal(get(G.S43_6810, NM(1230), SITE(64115)), TX(3063)) ? get(G.tour_7129, NM(1603), SITE(64113)) : get(G.strip5_6802, NM(1603), SITE(64114))); if (t97845.none()) goto L97843; get(t97845, NM(526), SITE(64116)); }); L97843: t97844; }))); });
if (!equal(({ const Value t97847 = get(G.body2_6784, NM(18), SITE(64117)); ({ const Value t97848[] = {TX(5355)}; invoke(t97847, NM(2097), SITE(64118), t97848, uint32_t(1)); }); }), off3_50568)) {
{
(void)({ const Value t97849 = get(G.body2_6784, NM(18), SITE(64119)); ({ const Value t97850[] = {TX(5355), Value(!!truthy(off3_50568))}; invoke(t97849, NM(19), SITE(64120), t97850, uint32_t(2)); }); });
(void)({ Value t97853 = G.tour_7129; ({ const double t97852 = ({ const double t97851 = 0.0; set(G.strip5_6802, NM(1823), Value(t97851), SITE(64121)); t97851; }); set(t97853, NM(1823), Value(t97852), SITE(64122)); t97852; }); });
}
}
}
if (less(get(G.EYE_113, NM(34), SITE(64123)), Value(0.0), 1)) {
({ const Value t97854 = G.EYE_113; const Value t97856 = get(t97854, NM(34), SITE(64124)); const double t97857 = (num(t97856) - 1.0); set(t97854, NM(34), Value(t97857), SITE(64125)); t97857; });
}
{
(void)({ Value t97859 = G.EYE_113; ({ const bool t97858 = equal(get(G.S43_6810, NM(1230), SITE(64126)), TX(52)); set(t97859, NM(654), Value(t97858), SITE(64127)); t97858; }); });
Value run9_50569 = ({ const Value t97860 = get(G.EYE_113, NM(654), SITE(64128)); !truthy(t97860) ? t97860 : Value((equal(get(t_50556->v, NM(1913), SITE(64129)), Value(1.0)) || equal(get(t_50556->v, NM(1913), SITE(64130)), Value(2.0)))); }); double e_50570 = Jmin(1.0, Jmax(0.0, num(({ Value t97861 = get(G.EYE_113, NM(220), SITE(64131)); add(t97861, Value(((truthy(run9_50569) ? dt_50555 : (-dt_50555)) * 4.0))); }))));
(void)({ const double t97862 = e_50570; set(G.EYE_113, NM(220), Value(t97862), SITE(64132)); t97862; });
if (!equal(({ const Value t97863 = get(G.body2_6784, NM(18), SITE(64133)); ({ const Value t97864[] = {TX(3171)}; invoke(t97863, NM(2097), SITE(64134), t97864, uint32_t(1)); }); }), run9_50569)) {
(void)({ const Value t97865 = get(G.body2_6784, NM(18), SITE(64135)); ({ const Value t97866[] = {TX(3171), Value(!!truthy(run9_50569))}; invoke(t97865, NM(19), SITE(64136), t97866, uint32_t(2)); }); });
}
}
{
Value l_50571 = get(G.SEEN_178, NM(133), SITE(64137)); double to2_50572 = ((!equal(get(G.S43_6810, NM(1230), SITE(64138)), TX(2387)) && less(get(G.lamps3_6948, NM(433), SITE(64139)), Value(0.0), 1)) ? 1.0 : 0.0);
(void)({ const Value t97869 = ((std::fabs((to2_50572 - num(get(l_50571, NM(220), SITE(64143))))) < 0.01) ? Value(to2_50572) : ({ Value t97868 = get(l_50571, NM(220), SITE(64140)); add(t97868, Value(({ double t97867 = (less(Value(to2_50572), get(l_50571, NM(220), SITE(64141)), 1) ? 1.0 : (-1.0)); (t97867 * Jmin(std::fabs((to2_50572 - num(get(l_50571, NM(220), SITE(64142))))), (dt_50555 / 0.3))); }))); })); set(l_50571, NM(220), t97869, SITE(64144)); t97869; });
(void)({ const Value t97871 = ({ const Value t97870 = (equal(get(G.S43_6810, NM(1230), SITE(64148)), TX(3063)) ? get(G.tour_7129, NM(732), SITE(64145)) : (equal(get(G.S43_6810, NM(1230), SITE(64147)), TX(52)) ? get(G.strip5_6802, NM(732), SITE(64146)) : null)); truthy(t97870) ? t97870 : call(G.noon_350, undefined, nullptr, uint32_t(0)); }); set(l_50571, NM(732), t97871, SITE(64149)); t97871; });
if (truthy(({ const bool t97874 = ({ Value t97873 = G.nightI_6938; !equal(t97873, ({ const Value t97872[] = {get(G.S43_6810, NM(532), SITE(64150))}; call(G.bodyOf_127, undefined, t97872, uint32_t(1)); })); }); !t97874 ? Value(t97874) : G.panels_6937; }))) {
{
(void)(G.nightI_6938 = ({ const Value t97875[] = {get(G.S43_6810, NM(532), SITE(64151))}; call(G.bodyOf_127, undefined, t97875, uint32_t(1)); }));
(void)({ const Value t97876 = global(NM(50), SITE(64152)); ({ const Value t97877[] = {l_50571, ({ const Value t97878[] = {G.nightI_6938}; call(G.nightOf_6939, undefined, t97878, uint32_t(1)); })}; invoke(t97876, NM(55), SITE(64153), t97877, uint32_t(2)); }); });
}
}
(void)({ const Value t97880 = ({ const Value t97879 = get(G.lamps3_6948, NM(1495), SITE(64154)); !truthy(t97879) ? t97879 : Value(less(get(t_50556->v, NM(449), SITE(64155)), Value(0.0), 1)); }); set(l_50571, NM(1495), t97880, SITE(64156)); t97880; });
}
(void)({ const Value t97881 = global(NM(50), SITE(64157)); ({ const Value t97882[] = {G.SEEN_178, made(SHAPE(1250), {get(get(get(G.S43_6810, NM(1146), SITE(64158)), NM(2359), SITE(64159)), NM(2070), SITE(64160)), Value((!!truthy(get(get(G.S43_6810, NM(2548), SITE(64161)), NM(189), SITE(64162))) && !equal(get(get(G.S43_6810, NM(233), SITE(64163)), NM(189), SITE(64164)), Value(4.0)))), ({ Value t97883 = listed({TX(195), TX(3365), TX(1784), TX(5356), TX(3561)}); element(t97883, get(get(G.S43_6810, NM(233), SITE(64165)), NM(189), SITE(64166))); }), get(G.tach_6796, NM(424), SITE(64167)), get(G.tach_6796, NM(830), SITE(64168))})}; invoke(t97881, NM(55), SITE(64169), t97882, uint32_t(2)); }); });
if (less(get(G.HUD_71, NM(474), SITE(64170)), Value(3.0), 0)) {
{
(void)({ const Value t97884 = G.tach_6796; ({ const Value t97885[] = {t_50556->v, G.SEEN_178, Value(dt_50555)}; invoke(t97884, NM(451), SITE(64171), t97885, uint32_t(3)); }); });
if (truthy(get(get(G.mini_6798, NM(103), SITE(64172)), NM(4), SITE(64173)))) {
(void)({ const Value t97886 = G.mini_6798; ({ const Value t97887[] = {t_50556->v}; invoke(t97886, NM(451), SITE(64174), t97887, uint32_t(1)); }); });
}
}
}
if (truthy(get(get(G.chan_6797, NM(103), SITE(64175)), NM(4), SITE(64176)))) {
(void)({ const Value t97888 = G.chan_6797; ({ const Value t97889[] = {t_50556->v, Value(dt_50555)}; invoke(t97888, NM(451), SITE(64177), t97889, uint32_t(2)); }); });
}
if (truthy(get(get(G.traces2_6799, NM(103), SITE(64178)), NM(4), SITE(64179)))) {
(void)({ const Value t97890 = G.traces2_6799; ({ const Value t97891[] = {t_50556->v}; invoke(t97890, NM(451), SITE(64180), t97891, uint32_t(1)); }); });
}
if (truthy(get(get(G.cyl_6800, NM(103), SITE(64181)), NM(4), SITE(64182)))) {
(void)({ const Value t97892 = G.cyl_6800; ({ const Value t97893[] = {t_50556->v, get(G.host4_6791, NM(2662), SITE(64183))}; invoke(t97892, NM(451), SITE(64184), t97893, uint32_t(2)); }); });
}
if (truthy(get(get(G.curve8_6801, NM(103), SITE(64185)), NM(4), SITE(64186)))) {
(void)({ const Value t97894 = G.curve8_6801; ({ const Value t97895[] = {t_50556->v}; invoke(t97894, NM(451), SITE(64187), t97895, uint32_t(1)); }); });
}
(void)({ const Value t97896 = G.report_247; ({ const Value t97897[] = {TX(5357)}; invoke(t97896, NM(1002), SITE(64188), t97897, uint32_t(1)); }); });
if (truthy(({ const Value t97898 = get(get(G.strip5_6802, NM(103), SITE(64189)), NM(4), SITE(64190)); !truthy(t97898) ? t97898 : Value(equal(get(G.S43_6810, NM(1230), SITE(64191)), TX(52))); }))) {
{
(void)({ const Value t97899[] = {Value(function(w6920, "", 0, {Value(reinterpret_cast<uint64_t>(t_50556), 0), Value(dt_50555)}, 2))}; call(G.safely_7241, undefined, t97899, uint32_t(1)); });
(void)({ const Value t97900 = G.report_247; ({ const Value t97901[] = {TX(52)}; invoke(t97900, NM(1002), SITE(64192), t97901, uint32_t(1)); }); });
}
}
if (((G.slow4_7212 = (G.slow4_7212 + dt_50555)) > 0.5)) {
{
(void)(G.slow4_7212 = 0.0);
(void)({ Value t97904 = ({ const Value t97902[] = {TX(5360)}; call(G.__6783, undefined, t97902, uint32_t(1)); }); ({ const Value t97903 = glue({TX(5358), Value(Jround((num(get(G.host4_6791, NM(2663), SITE(64193))) * 100.0))), TX(5359)}); set(t97904, NM(109), t97903, SITE(64194)); t97903; }); });
}
}
return undefined;
}
// reach 27
Value w6948(const Call& c) { Globals& G = *now_; (void)c;      
return G.reach_228;
}
// clamp 155
Value w6970(const Call& c) { (void)c;     Value x_50632 = c[0]; Value t98062 = c[1]; if (t98062.undef()) t98062 = Value(0.0); Value a2_50633 = t98062; Value t98063 = c[2]; if (t98063.undef()) t98063 = Value(1.0); Value b_50634 = t98063; 
return (less(x_50632, a2_50633, 0) ? a2_50633 : (less(x_50632, b_50634, 1) ? b_50634 : x_50632));
}
// function 971
Value w7085(const Call& c) { (void)c;     Value c2_51022 = c[0]; 
return element(c2_51022, 0.0);
}
// back 2567
Value w7250(const Call& c) { (void)c;   const Value LEAN4_51418 = c.fn->held_()[0];  Value p_52034 = c[0]; Value S44_52035 = c[1]; Value D11_52036 = c[2]; 
Value W9_52037 = TX(4381);
(void)({ const Value t101440 = p_52034; ({ const Value t101441[] = {row({-150.0, 78.0, -146.0, -30.0, -104.0, -78.0, -40.0, -98.0, 40.0, -98.0, 104.0, -78.0, 146.0, -30.0, 150.0, 78.0, 138.0, 98.0, -138.0, 98.0}), row({16.0, 50.0, 56.0, 60.0, 60.0, 60.0, 60.0, 56.0, 50.0, 16.0, 12.0, 12.0}), ({ const Value t101442 = p_52034; ({ const Value t101443[] = {Value(0.0), Value((-98.0)), Value(0.0), Value(98.0), TX(5875), TX(5876), TX(5756)}; invoke(t101442, NM(335), SITE(66954), t101443, uint32_t(7)); }); }), TX(5544), Value(1.4)}; invoke(t101440, NM(509), SITE(66955), t101441, uint32_t(5)); }); });
(void)({ const Value t101444 = p_52034; ({ const Value t101445[] = {row({-140.0, 72.0, -136.0, -26.0, -98.0, -69.0, -37.0, -89.0, 37.0, -89.0, 98.0, -69.0, 136.0, -26.0, 140.0, 72.0, 130.0, 88.0, -130.0, 88.0}), row({12.0, 44.0, 50.0, 54.0, 54.0, 54.0, 54.0, 50.0, 44.0, 12.0, 10.0, 10.0}), TX(404), TX(5877), Value(1.2)}; invoke(t101444, NM(509), SITE(66956), t101445, uint32_t(5)); }); });
(void)({ const Value t101446 = p_52034; ({ const Value t101447[] = {Value(0.0), Value((-2.0)), Value(97.0), TX(5517)}; invoke(t101446, NM(349), SITE(66957), t101447, uint32_t(4)); }); });
(void)({ const Value t101448 = p_52034; ({ const Value t101449[] = {Value(0.0), Value((-2.0)), Value(93.6), Value(6.0), ({ const Value t101450 = p_52034; ({ const Value t101451[] = {Value(0.0), Value((-2.0)), Value(94.0)}; invoke(t101450, NM(312), SITE(66958), t101451, uint32_t(3)); }); })}; invoke(t101448, NM(48), SITE(66959), t101449, uint32_t(5)); }); });
(void)({ const Value t101452 = p_52034; ({ const Value t101453[] = {Value(0.0), Value((-2.0)), Value(90.2), Value(1.0), TX(5878)}; invoke(t101452, NM(48), SITE(66960), t101453, uint32_t(5)); }); });
(void)({ const Value t101454 = p_52034; ({ const Value t101455[] = {Value(0.0), Value((-2.0)), Value(89.4), TX(5879), TX(5849)}; invoke(t101454, NM(930), SITE(66961), t101455, uint32_t(5)); }); });
(void)({ const Value t101456 = p_52034; ({ const Value t101457[] = {S44_52035, get(S44_52035, NM(24), SITE(66962)), get(S44_52035, NM(130), SITE(66963)), Value(86.0), Value(7.0), TX(5880)}; invoke(t101456, NM(1121), SITE(66964), t101457, uint32_t(6)); }); });
(void)({ const Value t101458 = p_52034; ({ const Value t101459[] = {S44_52035, Value(86.0), made(SHAPE(1297), {listed({Value(12.0), Value(7.0), Value(0.0)}), listed({Value(2.8), Value(1.4), Value(0.0)}), listed({W9_52037, TX(5881), W9_52037}), TX(5547)})}; invoke(t101458, NM(2748), SITE(66965), t101459, uint32_t(3)); }); });
(void)({ const Value t101460 = p_52034; ({ const Value t101461[] = {S44_52035, Value(64.0), Value(14.0), W9_52037, made(SHAPE(1298), {LEAN4_51418, TX(5531)})}; invoke(t101460, NM(2749), SITE(66966), t101461, uint32_t(5)); }); });
(void)({ const Value t101462 = p_52034; ({ const Value t101463[] = {add(add(TX(5534), get(S44_52035, NM(2750), SITE(66967))), TX(2829)), Value(0.0), Value((-44.0)), Value(7.0), TX(5881), made(SHAPE(1301), {Value(52.0)})}; invoke(t101462, NM(440), SITE(66968), t101463, uint32_t(6)); }); });
for (Walk t101464(listed({listed({Value((-122.0)), TX(5492)}), listed({Value(122.0), TX(5491)})})); t101464.next();) { const Value t101465 = listOf(t101464.now()); Value x_52038 = element(t101465, 0.0); Value n3_52039 = element(t101465, 1.0);
{
(void)({ const Value t101466 = p_52034; ({ const Value t101467[] = {Value((num(x_52038) - 5.0)), Value((-24.0)), Value(10.0), Value(74.0), Value(2.0), TX(5853), TX(5882), Value(0.8)}; invoke(t101466, NM(488), SITE(66969), t101467, uint32_t(8)); }); });
(void)({ const Value t101468 = p_52034; ({ const Value t101469[] = {n3_52039, x_52038, Value(60.0), Value(6.6), TX(5881), made(SHAPE(1301), {Value(28.0)})}; invoke(t101468, NM(440), SITE(66970), t101469, uint32_t(6)); }); });
{ double i_52040 = 1.0;
for (; (i_52040 < 4.0); (i_52040 = (i_52040 + 1.0))) {
(void)({ const Value t101471 = p_52034; ({ const Value t101472[] = {TX(5882), Value(1.0), Value((num(x_52038) - 9.0)), Value(((-24.0) + (i_52040 * 18.5))), Value((num(x_52038) - 6.0)), Value(((-24.0) + (i_52040 * 18.5)))}; invoke(t101471, NM(49), SITE(66971), t101472, uint32_t(6)); }); });
} }
}
}
return undefined;
}
// max 3363
Value w7319(const Call& c) { (void)c;     Value r4_52532 = c[0]; 
return Value((std::ceil(((num(r4_52532) * 1.05) / 1000.0)) * 1000.0));
}
// bowl 4984
Value w7439(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = homeOf(c); Value px3_53281 = c[0]; Value py2_53282 = c[1]; Value r4_53283 = c[2]; Value c0_53284 = c[3]; Value c1_53285 = c[4]; 
Value h4_53286 = ({ const Value t104111[] = {c0_53284}; call(G.hue_149, undefined, t104111, uint32_t(1)); });
if ((less(get(h4_53286, NM(117), SITE(68580)), Value(0.5), 0) && !truthy(({ const Value t104114 = ({ const Value t104113 = ({ const Value t104112 = get(self, NM(116), SITE(68581)); !truthy(t104112) ? t104112 : Value(less(get(h4_53286, NM(103), SITE(68582)), Value(0.5), 1)); }); !truthy(t104113) ? t104113 : Value(less(get(h4_53286, NM(117), SITE(68583)), Value(0.1), 1)); }); !truthy(t104114) ? t104114 : Value(less(r4_53283, Value(20.0), 1)); })))) {
return undefined;
}
(void)({ const Value t104117 = ({ const Value t104116 = self; Value t104115 = get(t104116, NM(36), SITE(68584)); if (!truthy(t104115)) { t104115 = Value(array()); set(t104116, NM(36), t104115, SITE(68585)); } t104115; }); ({ const Value t104118[] = {listed({px3_53281, py2_53282, r4_53283})}; invoke(t104117, NM(2), SITE(68586), t104118, uint32_t(1)); }); });
(void)({ const bool t104119 = true; set(self, NM(2773), Value(t104119), SITE(68587)); t104119; });
Value n3_53287 = ({ const Value t104123 = get(self, NM(116), SITE(68588)); truthy(t104123) ? t104123 : ({ const Value t104120[] = {({ const Value t104121[] = {c0_53284, ({ const Value t104122 = get(self, NM(126), SITE(68589)); truthy(t104122) ? t104122 : TX(6163); }), Value((less(get(h4_53286, NM(103), SITE(68590)), Value(0.4), 1) ? 0.0 : 0.5))}; call(G.toward_152, undefined, t104121, uint32_t(3)); }), TX(365), Value(0.2)}; call(G.toward_152, undefined, t104120, uint32_t(3)); }); });
(void)({ const Value t104124[] = {px3_53281, py2_53282, r4_53283, n3_53287, ({ const Value t104125[] = {n3_53287, TX(365), Value(0.17)}; call(G.toward_152, undefined, t104125, uint32_t(3)); })}; call(superGet(HOMECLASS, NM(930), false, self), self, t104124, uint32_t(5)); });
(void)({ const bool t104126 = false; set(self, NM(2773), Value(t104126), SITE(68591)); t104126; });
return undefined;
}
// live 5409
Value w7481(const Call& c) { Globals& G = *now_; (void)c;     Value p_53460 = c[0]; Value S44_53461 = c[1]; Value D11_53462 = c[2]; Value v_53463 = c[3]; 
Value t_53464 = get(v_53463, NM(174), SITE(68989));
for (Walk t104741(listed({listed({Value((-101.0)), Value((-48.0)), ({ const Value t104743[] = {t_53464}; call(G.oilP_154, undefined, t104743, uint32_t(1)); })}), listed({Value((-101.0)), Value(24.0), ({ const Value t104744[] = {t_53464}; call(G.oilT_155, undefined, t104744, uint32_t(1)); })}), listed({Value(101.0), Value((-48.0)), ({ const Value t104745[] = {t_53464, D11_53462}; call(G.press_158, undefined, t104745, uint32_t(2)); })}), listed({Value(101.0), Value(24.0), ({ const Value t104746[] = {t_53464}; call(G.water_156, undefined, t104746, uint32_t(1)); })})})); t104741.next();) { const Value t104742 = listOf(t104741.now()); Value px3_53465 = element(t104742, 0.0); Value py2_53466 = element(t104742, 1.0); Value f3_53467 = element(t104742, 2.0);
{
(void)({ const Value t104747 = p_53460; ({ const Value t104748[] = {px3_53465, py2_53466, ({ const Value t104749[] = {Value(((-116.0) + (232.0 * num(({ const Value t104750[] = {f3_53467}; call(G.clamp2_136, undefined, t104750, uint32_t(1)); })))))}; call(G.clk_137, undefined, t104749, uint32_t(1)); }), TX(5566), Value(18.5), Value(3.2), TX(6269), Value(0.0), made(SHAPE(1312), {Value(1.0)})}; invoke(t104747, NM(1520), SITE(68990), t104748, uint32_t(9)); }); });
(void)({ const Value t104751 = p_53460; ({ const Value t104752[] = {px3_53465, py2_53466, Value(5.0), TX(5832)}; invoke(t104751, NM(349), SITE(68991), t104752, uint32_t(4)); }); });
}
}
(void)({ const Value t104753 = p_53460; ({ const Value t104754[] = {get(v_53463, NM(38), SITE(68992)), Value((-27.0)), Value(84.5), Value(15.0), ({ const Value t104755 = v_53463; ({ const Value t104756[] = {TX(6300), TX(6301)}; invoke(t104755, NM(190), SITE(68993), t104756, uint32_t(2)); }); }), ({ Obj* t104757 = object(2); copyInto(t104757, G.BOLD_170); t104757->put(NM(1961), Value(20.0)); Value{t104757}; })}; invoke(t104753, NM(2747), SITE(68994), t104754, uint32_t(6)); }); });
(void)({ const Value t104758 = p_53460; ({ const Value t104759[] = {get(v_53463, NM(1119), SITE(68995)), Value(3.0), Value(84.5), Value(13.0), TX(6300), ({ Obj* t104760 = object(2); copyInto(t104760, G.SANS_166); t104760->put(NM(1961), Value(26.0)); Value{t104760}; })}; invoke(t104758, NM(2747), SITE(68996), t104759, uint32_t(6)); }); });
(void)({ const Value t104761 = p_53460; ({ const Value t104762[] = {get(v_53463, NM(2755), SITE(68997)), Value(30.0), Value(85.0), Value(7.0), TX(6300), made(SHAPE(1353), {Value(22.0), Value(700.0)})}; invoke(t104761, NM(39), SITE(68998), t104762, uint32_t(6)); }); });
(void)({ const Value t104763 = p_53460; ({ const Value t104764[] = {Value(0.0), Value((-8.0)), ({ const Value t104765 = p_53460; ({ const Value t104766[] = {S44_53461, get(v_53463, NM(0), SITE(68999))}; invoke(t104765, NM(1510), SITE(69000), t104766, uint32_t(2)); }); }), TX(5537), Value(74.0), Value(5.6), TX(6302), Value(0.0)}; invoke(t104763, NM(1520), SITE(69001), t104764, uint32_t(8)); }); });
(void)({ const Value t104767 = p_53460; ({ const Value t104768[] = {Value(0.0), Value((-8.0)), Value(17.0), TX(1916)}; invoke(t104767, NM(349), SITE(69002), t104768, uint32_t(4)); }); });
(void)({ const Value t104769 = p_53460; ({ const Value t104770[] = {Value(0.0), Value((-8.0)), Value(17.0), Value(1.0), TX(6303)}; invoke(t104769, NM(48), SITE(69003), t104770, uint32_t(5)); }); });
return undefined;
}
// depth 8280
Value w7780(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_54855 = c[0]; Value c2_54856 = c[1]; 
Value g_54857 = ({ const Value t108542 = x_54855; ({ const Value t108543[] = {Value(0.0), Value(({ Value t108544 = get(c2_54856, NM(485), SITE(72030)); (num(t108544) - num(get(c2_54856, NM(61), SITE(72031)))); })), Value(0.0), Value(({ Value t108545 = get(c2_54856, NM(485), SITE(72032)); (num(t108545) - (num(get(c2_54856, NM(61), SITE(72033))) * 0.35)); }))}; invoke(t108542, NM(301), SITE(72034), t108543, uint32_t(4)); }); });
(void)({ const Value t108546 = g_54857; ({ const Value t108547[] = {Value(0.0), TX(6774)}; invoke(t108546, NM(45), SITE(72035), t108547, uint32_t(2)); }); });
(void)({ const Value t108548 = g_54857; ({ const Value t108549[] = {Value(1.0), TX(308)}; invoke(t108548, NM(45), SITE(72036), t108549, uint32_t(2)); }); });
(void)({ const Value t108550 = g_54857; set(x_54855, NM(27), t108550, SITE(72037)); t108550; });
(void)({ const Value t108551 = x_54855; invoke(t108551, NM(119), SITE(72038), nullptr, uint32_t(0)); });
(void)({ const Value t108552 = x_54855; ({ const Value t108553[] = {get(c2_54856, NM(7), SITE(72039)), get(c2_54856, NM(485), SITE(72040)), get(c2_54856, NM(61), SITE(72041)), Value(0.0), Value(G.TAU3_187)}; invoke(t108552, NM(275), SITE(72042), t108553, uint32_t(5)); }); });
(void)({ const Value t108554 = x_54855; invoke(t108554, NM(204), SITE(72043), nullptr, uint32_t(0)); });
return undefined;
}
// mid 8581
Value w7806(const Call& c) { Globals& G = *now_; (void)c;     Value l_55078 = c[0]; Value f3_55079 = c[1]; 
if (!truthy(lengthOf(l_55078, SITE(72556)))) {
return Value(0.0);
}
Value a2_55080 = ({ const Value t109065 = ({ const Value t109064 = l_55078; invoke(t109064, NM(74), SITE(72557), nullptr, uint32_t(0)); }); ({ const Value t109066[] = {Value(function(w7807, "", 2, {}, 2))}; invoke(t109065, NM(78), SITE(72558), t109066, uint32_t(1)); }); });
return ({ const Value t109067[] = {element(a2_55080, ({ double t109068 = (num(lengthOf(a2_55080, SITE(72559))) - 1.0); Jmin(t109068, double(i32((num(lengthOf(a2_55080, SITE(72560))) * num(f3_55079))) | i32(0.0))); }))}; call(G.r1_244, undefined, t109067, uint32_t(1)); });
}
// round 9074
Value w7884(const Call& c) { Globals& G = *now_; (void)c;     Value l_55298 = c[0]; 
double p_55299 = 0.0;
{ double i_55300 = 0.0; double j_55301 = (num(lengthOf(l_55298, SITE(73131))) - 1.0);
for (; ({ double t109748 = i_55300; less(Value(t109748), lengthOf(l_55298, SITE(73132)), 0); }); (void)(j_55301 = ({ const double t109746 = i_55300; i_55300 = (t109746 + 1.0); t109746; }))) {
(void)(p_55299 = ({ double t109752 = p_55299; (t109752 + ({ double t109751 = ({ Value t109749 = element(element(l_55298, i_55300), 0.0); (num(t109749) - num(element(element(l_55298, j_55301), 0.0))); }); Jhypot(t109751, ({ Value t109750 = element(element(l_55298, i_55300), 1.0); (num(t109750) - num(element(element(l_55298, j_55301), 1.0))); })); })); }));
} }
return Value(({ Value t109756 = ({ const Value t109753[] = {l_55298}; call(G.area_275, undefined, t109753, uint32_t(1)); }); (num(t109756) / ({ const double t109755 = ({ double t109754 = p_55299; (t109754 * p_55299); }); truthy(t109755) ? t109755 : 1.0; })); }));
}
// base 9535
Value w7894(const Call& c) { Globals& G = *now_; (void)c;     Value q2_55355 = c[0]; 
return ({ double t109813 = ({ double t109812 = G.OURS_289; (t109812 + ({ double t109811 = G.LANE_288; (t109811 * num(get(q2_55355, NM(126), SITE(73154)))); })); }); add(Value(t109813), get(q2_55355, NM(1430), SITE(73155))); });
}
// function 10506
Value w7973(const Call& c) { (void)c;   const Value g_55904 = c.fn->held_()[0];  const Value t110873 = listOf(c[0]); Value c2_55905 = element(t110873, 0.0); Value p_55906 = element(t110873, 1.0); 
return ({ const Value t110874 = g_55904; ({ const Value t110875[] = {p_55906, c2_55905}; invoke(t110874, NM(45), SITE(73972), t110875, uint32_t(2)); }); });
}
// function 10762
Value w8019(const Call& c) { Globals& G = *now_; (void)c;   Box* e_56068 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value P15_56069 = c[0]; Value w_56070 = c[1]; Value h4_56071 = c[2]; 
Value q2_56072 = ({ const Value t111165 = ({ Value t111164 = G.TIN_402; element(t111164, e_56068->v); }); ({ const Value t111166[] = {Value(function(w8020, "", 1, {}, 2))}; invoke(t111165, NM(16), SITE(74082), t111166, uint32_t(1)); }); }); Value d_56073 = ({ const Value t111167[] = {Value((num(w_56070) / 2.0)), Value(((num(h4_56071) / 2.0) + 1.0)), Value(18.4)}; call(G.ov_401, undefined, t111167, uint32_t(3)); });
(void)({ const Value t111168 = P15_56069; ({ const Value t111169[] = {d_56073, q2_56072}; invoke(t111168, NM(116), SITE(74083), t111169, uint32_t(2)); }); });
(void)({ const Value t111170 = P15_56069; ({ const Value t111171[] = {d_56073, Value(2.0), Value((num(h4_56071) - 2.0)), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.5), TX(70), Value(0.04)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t111170, NM(127), SITE(74084), t111171, uint32_t(4)); }); });
(void)({ const Value t111172 = P15_56069; ({ const Value t111173[] = {({ const Value t111174[] = {Value((num(w_56070) * 0.36)), Value((num(h4_56071) * 0.68)), Value(3.6), Value(5.0)}; call(G.ov_401, undefined, t111174, uint32_t(4)); }), TX(92), Value(0.6)}; invoke(t111172, NM(116), SITE(74085), t111173, uint32_t(3)); }); });
(void)({ const Value t111175 = P15_56069; ({ const Value t111176[] = {glue({TX(89), Value(((num(w_56070) / 2.0) - 2.4)), TX(6916), Value(((num(w_56070) / 2.0) + 2.4)), TX(6916), Value((num(w_56070) / 2.0)), TX(6917)}), ({ const Value t111177 = q2_56072; ({ const Value t111178[] = {Value(function(w8021, "", 1, {}, 2))}; invoke(t111177, NM(16), SITE(74086), t111178, uint32_t(1)); }); })}; invoke(t111175, NM(116), SITE(74087), t111176, uint32_t(2)); }); });
return undefined;
}
// built 11107
Value w8051(const Call& c) { Globals& G = *now_; (void)c;     Value K2_56231 = c[0]; 
(void)({ const Value t111325 = K2_56231; ({ const Value t111326[] = {listed({Value(54.0), Value(55.0), Value(12.0)}), listed({Value(266.0), Value(0.0), Value(10.0)})}; invoke(t111325, NM(1854), SITE(74135), t111326, uint32_t(2)); }); });
(void)({ const Value t111327[] = {K2_56231, Value(112.0), Value(24.0), Value(0.0), Value(10.0)}; call(G.roll_435, undefined, t111327, uint32_t(5)); });
(void)({ const Value t111328[] = {Value(function(w8052, "", 1, {K2_56231}, 2))}; call(G.both_434, undefined, t111328, uint32_t(1)); });
Value arc2_56232 = Value(array()); double R6_56233 = 28.0;
{ double i_56235 = 0.0;
for (; (i_56235 <= 6.0); (i_56235 = (i_56235 + 1.0))) {
{
double a2_56236 = (((15.0 + (i_56235 * 26.0)) * M_PI) / 180.0);
(void)({ const Value t111330 = arc2_56232; ({ const Value t111331[] = {listed({Value((112.0 + (R6_56233 * std::cos(a2_56236)))), listed({listed({Value((-7.5)), Value((24.0 + (R6_56233 * std::sin(a2_56236))))}), listed({Value(7.5), Value((24.0 + (R6_56233 * std::sin(a2_56236))))})})})}; invoke(t111330, NM(2), SITE(74136), t111331, uint32_t(1)); }); });
}
} }
(void)({ const Value t111332[] = {K2_56231, arc2_56232, TX(120), listed({Value(112.0), Value(24.0)})}; call(G.skin_436, undefined, t111332, uint32_t(4)); });
(void)({ const Value t111333 = K2_56231; ({ const Value t111334[] = {listed({listed({Value(104.0), Value(50.0), Value(0.0), Value(7.0), Value(15.0)}), listed({Value(103.0), Value(60.0), Value(0.0), Value(9.0), Value(25.0)}), listed({Value(98.0), Value(78.0), Value(0.0), Value(10.0), Value(41.0)}), listed({Value(90.0), Value(98.0), Value(0.0), Value(8.0), Value(55.0)}), listed({Value(87.0), Value(103.0), Value(0.0), Value(5.0), Value(55.0)})}), TX(120), Value(16.0), Value(1.0), Value(0.3)}; invoke(t111333, NM(496), SITE(74137), t111334, uint32_t(5)); }); });
(void)({ const Value t111335 = K2_56231; ({ const Value t111336[] = {listed({listed({Value(108.0), Value(82.0), Value(0.0), Value(10.0), Value(10.0)}), listed({Value(117.0), Value(82.0), Value(0.0), Value(10.0), Value(10.0)})}), G.CHROME_417, Value(14.0), Value(1.0), Value(0.1)}; invoke(t111335, NM(496), SITE(74138), t111336, uint32_t(5)); }); });
(void)({ const Value t111337 = K2_56231; ({ const Value t111338[] = {listed({listed({Value(118.4), Value(74.0), Value((-8.0))}), listed({Value(118.4), Value(74.0), Value(8.0)}), listed({Value(118.4), Value(90.0), Value(8.0)}), listed({Value(118.4), Value(90.0), Value((-8.0))})}), TX(132), listed({Value(1.0), Value(0.0), Value(0.0)})}; invoke(t111337, NM(1962), SITE(74139), t111338, uint32_t(3)); }); });
(void)({ const Value t111339[] = {Value(function(w8053, "", 1, {K2_56231}, 2))}; call(G.both_434, undefined, t111339, uint32_t(1)); });
(void)({ const Value t111340[] = {Value(function(w8054, "", 1, {K2_56231}, 2))}; call(G.both_434, undefined, t111340, uint32_t(1)); });
(void)({ const Value t111341[] = {K2_56231, listed({Value(89.0), Value(104.0), Value((-53.0))}), listed({Value(89.0), Value(104.0), Value(53.0)}), Value(1.6), G.CHROME_417}; call(G.rod_433, undefined, t111341, uint32_t(5)); });
(void)({ const Value t111342[] = {K2_56231, listed({Value(71.0), Value(178.0), Value((-55.0))}), listed({Value(71.0), Value(178.0), Value(55.0)}), Value(1.6), G.CHROME_417}; call(G.rod_433, undefined, t111342, uint32_t(5)); });
(void)({ const Value t111343[] = {K2_56231, Value((-146.0)), Value(30.0), Value((-58.0)), Value(92.0), Value(37.0), Value(58.0), G.FLOOR_422}; call(G.box2_432, undefined, t111343, uint32_t(8)); });
(void)({ const Value t111344[] = {Value(function(w8055, "", 1, {K2_56231}, 2))}; call(G.both_434, undefined, t111344, uint32_t(1)); });
(void)({ const Value t111345[] = {Value(function(w8056, "", 1, {K2_56231}, 2))}; call(G.both_434, undefined, t111345, uint32_t(1)); });
(void)({ const Value t111346[] = {K2_56231, Value((-146.0)), Value(38.0), Value((-60.0)), Value((-141.0)), Value(98.0), Value(60.0), TX(120)}; call(G.box2_432, undefined, t111346, uint32_t(8)); });
(void)({ const Value t111347 = K2_56231; ({ const Value t111348[] = {listed({listed({Value((-146.6)), Value(39.0), Value((-66.0))}), listed({Value((-146.6)), Value(39.0), Value(66.0)}), listed({Value((-146.6)), Value(98.0), Value(66.0)}), listed({Value((-146.6)), Value(98.0), Value((-66.0))})}), TX(104), listed({Value((-1.0)), Value(0.0), Value(0.0)})}; invoke(t111347, NM(1962), SITE(74140), t111348, uint32_t(3)); }); });
(void)({ const Value t111349 = K2_56231; ({ const Value t111350[] = {listed({listed({Value((-68.0)), Value(66.0), Value((-58.0)), Value(6.0), Value(23.0)}), listed({Value((-68.0)), Value(66.0), Value(58.0), Value(6.0), Value(23.0)})}), G.RED4_420, Value(10.0), Value(1.0), Value(0.1)}; invoke(t111349, NM(496), SITE(74141), t111350, uint32_t(5)); }); });
(void)({ const Value t111351 = K2_56231; ({ const Value t111352[] = {listed({listed({Value((-100.0)), Value(72.0), Value(0.0), Value(6.0), Value(57.0)}), listed({Value((-106.0)), Value(120.0), Value(0.0), Value(5.0), Value(57.0)})}), G.RED4_420, Value(12.0), Value(1.0), Value(0.4)}; invoke(t111351, NM(496), SITE(74142), t111352, uint32_t(5)); }); });
(void)({ const Value t111353[] = {K2_56231, Value((-98.0)), Value(38.0), Value((-58.0)), Value((-52.0)), Value(62.0), Value(58.0), G.DARK3_418}; call(G.box2_432, undefined, t111353, uint32_t(8)); });
(void)({ const Value t111354[] = {K2_56231, Value(18.0), Value(37.0), Value((-13.0)), Value(48.0), Value(66.0), Value(13.0), G.DARK3_418}; call(G.box2_432, undefined, t111354, uint32_t(8)); });
(void)({ const Value t111355 = K2_56231; ({ const Value t111356[] = {listed({listed({Value(14.0), Value(72.0), Value(0.0), Value(5.0), Value(18.0)}), listed({Value(52.0), Value(72.0), Value(0.0), Value(5.0), Value(17.0)})}), G.RED4_420, Value(10.0), Value(1.0), Value(0.4)}; invoke(t111355, NM(496), SITE(74143), t111356, uint32_t(5)); }); });
(void)({ const Value t111357[] = {K2_56231, listed({Value(97.0), Value(80.0), Value(0.0)}), listed({Value(86.0), Value(104.0), Value(0.0)}), Value(2.0), G.DARK3_418}; call(G.rod_433, undefined, t111357, uint32_t(5)); });
(void)({ const Value t111358[] = {K2_56231, listed({Value(82.0), Value(104.0), Value((-33.0))}), listed({Value(82.0), Value(104.0), Value(33.0)}), Value(1.7), G.DARK3_418}; call(G.rod_433, undefined, t111358, uint32_t(5)); });
(void)({ const Value t111359[] = {K2_56231, listed({Value((-150.0)), Value(34.0), Value((-60.0))}), listed({Value((-150.0)), Value(34.0), Value(60.0)}), Value(3.0), G.CHROME_417, Value(8.0)}; call(G.rod_433, undefined, t111359, uint32_t(6)); });
(void)({ const Value t111360[] = {K2_56231, Value((-152.0)), Value(86.0), Value(182.0), Value(65.0), Value(13.0), TX(120), Value(9.0), G.GOLD2_421}; call(G.roof_437, undefined, t111360, uint32_t(9)); });
(void)({ const Value t111361[] = {K2_56231, Value(58.0), Value(194.0), Value((-21.0)), Value(64.0), Value(207.0), Value(21.0), TX(6922)}; call(G.box2_432, undefined, t111361, uint32_t(8)); });
return undefined;
}
// function 11299
Value w8076(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_56278 = c.fn->held_()[0];  Value s2_56288 = c[0]; 
for (Walk t111561(listed({Value((-171.0)), Value((-98.0)), Value((-30.0)), Value(38.0)})); t111561.next();) { Value x_56289 = t111561.now();
(void)({ const Value t111562[] = {K2_56278, listed({x_56289, Value(92.0), Value((num(s2_56288) * 60.0))}), listed({x_56289, Value(194.0), Value((num(s2_56288) * 60.0))}), Value(1.9), G.GOLD2_421}; call(G.rod_433, undefined, t111562, uint32_t(5)); });
}
(void)({ const Value t111563[] = {K2_56278, listed({Value((-171.0)), Value(122.0), Value((num(s2_56288) * 60.0))}), listed({Value((-98.0)), Value(122.0), Value((num(s2_56288) * 60.0))}), Value(1.5), G.GOLD2_421}; call(G.rod_433, undefined, t111563, uint32_t(5)); });
(void)({ const Value t111564[] = {K2_56278, listed({Value((-30.0)), Value(122.0), Value((num(s2_56288) * 60.0))}), listed({Value(38.0), Value(122.0), Value((num(s2_56288) * 60.0))}), Value(1.5), G.GOLD2_421}; call(G.rod_433, undefined, t111564, uint32_t(5)); });
return undefined;
}
// lid 12041
Value w8141(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56474 = c[0]; 
(void)({ const Value t112180[] = {P15_56474, G.PATOKA_485, ({ const Value t112181 = get(get(P15_56474, NM(171), SITE(74383)), NM(829), SITE(74384)); truthy(t112181) ? t112181 : TX(727); })}; call(G.livery_478, undefined, t112180, uint32_t(3)); });
(void)({ const Value t112182 = P15_56474; ({ const Value t112183[] = {({ const Value t112184[] = {Value(90.0), Value(82.0), Value(100.6), Value(72.0), Value(5.0), Value(1.0), Value(0.0)}; call(G.pan_447, undefined, t112184, uint32_t(7)); }), Value(90.0), Value(100.0), listed({listed({Value(0.0), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.3)})})}; invoke(t112182, NM(127), SITE(74385), t112183, uint32_t(4)); }); });
return undefined;
}
// nose 13226
Value w8230(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56690 = c[0]; 
(void)({ const Value t113601[] = {P15_56690, ({ const Value t113602[] = {G.TROL_514}; call(G.shell_450, undefined, t113602, uint32_t(1)); }), Value(function(w8231, "", 0, {P15_56690}, 2))}; call(G.inside3_452, undefined, t113601, uint32_t(3)); });
(void)({ const Value t113603 = P15_56690; ({ const Value t113604[] = {({ const Value t113605[] = {Value((-52.0)), Value(266.0), Value(52.0), Value(284.0), Value(3.0)}; call(G.bx3_445, undefined, t113605, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t113603, NM(116), SITE(74786), t113604, uint32_t(2)); }); });
(void)({ const Value t113606 = P15_56690; ({ const Value t113607[] = {({ const Value t113608[] = {Value((-52.0)), Value(266.0), Value(52.0), Value(284.0), Value(3.0)}; call(G.bx3_445, undefined, t113608, uint32_t(5)); }), Value(1.2), TX(165), Value(0.9)}; invoke(t113606, NM(117), SITE(74787), t113607, uint32_t(4)); }); });
(void)f115(P15_56690, listed({Value(146.0), Value(108.0), Value(250.0), Value(104.0), Value(10.0)}), undefined);
(void)({ const Value t113609 = P15_56690; ({ const Value t113610[] = {({ const Value t113611[] = {Value(34.0), Value(144.0), Value(40.0), Value(252.0)}; call(G.bx3_445, undefined, t113611, uint32_t(4)); }), TX(120)}; invoke(t113609, NM(129), SITE(74788), t113610, uint32_t(2)); }); });
(void)({ const Value t113612 = P15_56690; ({ const Value t113613[] = {({ const Value t113614[] = {Value(34.0), Value(144.0), Value(40.0), Value(252.0)}; call(G.bx3_445, undefined, t113614, uint32_t(4)); }), Value(0.6), TX(123), Value(0.6)}; invoke(t113612, NM(128), SITE(74789), t113613, uint32_t(4)); }); });
(void)({ const Value t113615 = P15_56690; ({ const Value t113616[] = {({ const Value t113617[] = {Value(0.0), Value(122.0), Value(13.0)}; call(G.ov3_446, undefined, t113617, uint32_t(3)); }), TX(165)}; invoke(t113615, NM(116), SITE(74790), t113616, uint32_t(2)); }); });
(void)({ const Value t113618 = P15_56690; ({ const Value t113619[] = {({ const Value t113620[] = {Value(0.0), Value(122.0), Value(13.0)}; call(G.ov3_446, undefined, t113620, uint32_t(3)); }), Value(0.5), TX(70), Value(0.6)}; invoke(t113618, NM(117), SITE(74791), t113619, uint32_t(4)); }); });
(void)({ const Value t113621 = P15_56690; ({ const Value t113622[] = {({ const Value t113623[] = {Value(0.0), Value(122.0), Value(10.0)}; call(G.ov3_446, undefined, t113623, uint32_t(3)); }), TX(118)}; invoke(t113621, NM(116), SITE(74792), t113622, uint32_t(2)); }); });
(void)({ const Value t113624 = P15_56690; ({ const Value t113625[] = {({ const Value t113626[] = {Value(0.0), Value(122.0), Value(10.0)}; call(G.ov3_446, undefined, t113626, uint32_t(3)); }), Value(112.0), Value(132.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t113624, NM(127), SITE(74793), t113625, uint32_t(4)); }); });
(void)f96(P15_56690, TX(117), Value(82.0), 80.0, 9.0, TX(116), undefined);
(void)({ const Value t113627 = P15_56690; ({ const Value t113628[] = {TX(143), ({ const Value t113629[] = {Value(104.0), Value(80.0), Value(5.0)}; call(G.ov3_446, undefined, t113629, uint32_t(3)); })}; invoke(t113627, NM(133), SITE(74794), t113628, uint32_t(2)); }); });
for (Walk t113630(listed({Value((-44.0)), Value((-15.0)), Value(15.0), Value(44.0)})); t113630.next();) { Value x_56691 = t113630.now();
(void)({ const Value t113631 = P15_56690; ({ const Value t113632[] = {({ const Value t113633[] = {Value((num(x_56691) - 12.0)), Value(56.0), add(x_56691, Value(12.0)), Value(90.0), Value(2.0)}; call(G.bx3_445, undefined, t113633, uint32_t(5)); }), Value(0.9), TX(165), Value(0.6)}; invoke(t113631, NM(117), SITE(74795), t113632, uint32_t(4)); }); });
}
(void)({ const Value t113634 = P15_56690; ({ const Value t113635[] = {({ const Value t113636[] = {listed({Value((-104.0)), Value(26.0), Value(3.0)}), listed({Value(104.0), Value(26.0), Value(3.0)}), listed({Value(114.0), Value(50.0), Value(3.0)}), listed({Value((-114.0)), Value(50.0), Value(3.0)})}; call(G.pp_444, undefined, t113636, uint32_t(4)); }), TX(119)}; invoke(t113634, NM(116), SITE(74796), t113635, uint32_t(2)); }); });
{ double x_56692 = 8.0;
for (; (x_56692 < 100.0); (void)(x_56692 = (x_56692 + 14.0))) {
(void)({ const Value t113638 = P15_56690; ({ const Value t113639[] = {glue({TX(89), Value(x_56692), TX(7061), Value((x_56692 + 1.0)), TX(7062)}), Value(2.0), TX(165), Value(0.55)}; invoke(t113638, NM(128), SITE(74797), t113639, uint32_t(4)); }); });
} }
(void)({ const Value t113640[] = {P15_56690, Value(114.0), Value(180.0), Value(20.0), Value(26.0), TX(119)}; call(G.ears_461, undefined, t113640, uint32_t(6)); });
return undefined;
}
// deck 13548
Value w8251(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56740 = c[0]; Value y_56741 = c[1]; Value t113863 = c[2]; if (t113863.undef()) t113863 = Value(120.0); Value w_56742 = t113863; Value t113864 = c[3]; if (t113864.undef()) t113864 = TX(119); Value col_56743 = t113864; 
Value d_56744 = ({ const Value t113865[] = {Value((-num(w_56742))), y_56741, w_56742, add(y_56741, Value(13.0)), Value(1.5)}; call(G.bx3_445, undefined, t113865, uint32_t(5)); });
(void)({ const Value t113866 = P15_56740; ({ const Value t113867[] = {d_56744, col_56743}; invoke(t113866, NM(116), SITE(74852), t113867, uint32_t(2)); }); });
(void)({ const Value t113868 = P15_56740; ({ const Value t113869[] = {d_56744, y_56741, add(y_56741, Value(13.0)), listed({listed({Value(0.0), TX(70), Value(0.45)}), listed({Value(0.7), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t113868, NM(127), SITE(74853), t113869, uint32_t(4)); }); });
return undefined;
}
// back 14009
Value w8283(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56809 = c[0]; 
(void)({ const Value t114229 = P15_56809; ({ const Value t114230[] = {({ const Value t114231[] = {Value((-114.0)), Value(122.0), Value(114.0), Value(246.0), Value(3.0)}; call(G.bx3_445, undefined, t114231, uint32_t(5)); }), Value(1.2), TX(123), Value(0.8)}; invoke(t114229, NM(117), SITE(74965), t114230, uint32_t(4)); }); });
(void)f132(P15_56809, 126.0, 146.0, MISSING);
Value f3_56810 = ({ const Value t114232[] = {Value(150.0), Value(40.0), Value(214.0), Value(84.0), Value(5.0)}; call(G.pan_447, undefined, t114232, uint32_t(5)); });
(void)({ const Value t114233 = P15_56809; ({ const Value t114234[] = {f3_56810, TX(129)}; invoke(t114233, NM(116), SITE(74966), t114234, uint32_t(2)); }); });
(void)({ const Value t114235 = P15_56809; ({ const Value t114236[] = {f3_56810, Value(150.0), Value(214.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(1.0), TX(92), Value(0.1)})})}; invoke(t114235, NM(127), SITE(74967), t114236, uint32_t(4)); }); });
(void)({ const Value t114237 = P15_56809; ({ const Value t114238[] = {f3_56810, Value(0.7), TX(70), Value(0.7)}; invoke(t114237, NM(117), SITE(74968), t114238, uint32_t(4)); }); });
(void)({ const Value t114239 = P15_56809; ({ const Value t114240[] = {({ const Value t114241[] = {Value((-12.0)), Value(72.0), Value(12.0), Value(152.0), Value(2.0)}; call(G.bx3_445, undefined, t114241, uint32_t(5)); }), TX(128)}; invoke(t114239, NM(116), SITE(74969), t114240, uint32_t(2)); }); });
(void)({ const Value t114242 = P15_56809; ({ const Value t114243[] = {({ const Value t114244[] = {Value(0.0), Value(66.0), Value(34.0), Value(6.0)}; call(G.ov3_446, undefined, t114244, uint32_t(4)); }), TX(128)}; invoke(t114242, NM(116), SITE(74970), t114243, uint32_t(2)); }); });
(void)({ const Value t114245 = P15_56809; ({ const Value t114246[] = {({ const Value t114247[] = {Value(0.0), Value(66.0), Value(34.0), Value(6.0)}; call(G.ov3_446, undefined, t114247, uint32_t(4)); }), Value(0.8), TX(70), Value(0.7)}; invoke(t114245, NM(117), SITE(74971), t114246, uint32_t(4)); }); });
(void)({ const Value t114248 = P15_56809; ({ const Value t114249[] = {({ const Value t114250[] = {Value((-34.0)), Value(226.0), Value(34.0), Value(240.0), Value(1.0)}; call(G.bx3_445, undefined, t114250, uint32_t(5)); }), TX(119)}; invoke(t114248, NM(116), SITE(74972), t114249, uint32_t(2)); }); });
(void)({ const Value t114251 = P15_56809; ({ const Value t114252[] = {({ const Value t114253[] = {Value(56.0), Value(158.0), Value(104.0), Value(206.0), Value(2.0)}; call(G.bx3_445, undefined, t114253, uint32_t(5)); }), listed({Value(206.0), Value(206.0), Value(200.0)})}; invoke(t114251, NM(116), SITE(74973), t114252, uint32_t(2)); }); });
(void)({ const Value t114254 = P15_56809; ({ const Value t114255[] = {({ const Value t114256[] = {listed({Value(80.0), Value(164.0), Value(2.0)}), listed({Value(98.0), Value(196.0), Value(2.0)}), listed({Value(62.0), Value(196.0), Value(2.0)})}; call(G.pp_444, undefined, t114256, uint32_t(3)); }), TX(59)}; invoke(t114254, NM(116), SITE(74974), t114255, uint32_t(2)); }); });
(void)({ const Value t114257 = P15_56809; ({ const Value t114258[] = {({ const Value t114259[] = {listed({Value(80.0), Value(171.0), Value(1.0)}), listed({Value(91.0), Value(192.0), Value(1.0)}), listed({Value(69.0), Value(192.0), Value(1.0)})}; call(G.pp_444, undefined, t114259, uint32_t(3)); }), TX(92)}; invoke(t114257, NM(116), SITE(74975), t114258, uint32_t(2)); }); });
(void)f131(P15_56809, 104.0, made(SHAPE(1426), {Value((-45.0))}));
return undefined;
}
// function 14524
Value w8328(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_56926 = c.fn->held_()[0];   
(void)({ const Value t114799 = P15_56926; ({ const Value t114800[] = {({ const Value t114801[] = {listed({Value(44.0), Value(140.0)}), listed({Value(80.0), Value(140.0)}), listed({Value(80.0), Value(216.0)}), listed({Value(58.0), Value(216.0)})}; call(G.pp_444, undefined, t114801, uint32_t(4)); }), listed({Value(150.0), Value(146.0), Value(136.0)}), Value(0.32)}; invoke(t114799, NM(129), SITE(75146), t114800, uint32_t(3)); }); });
return undefined;
}
// back 15577
Value w8397(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57136 = c[0]; 
Value d_57137 = ({ const Value t116119[] = {Value((-66.0)), Value(60.0), Value(66.0), Value(206.0), Value(5.0)}; call(G.bx3_445, undefined, t116119, uint32_t(5)); });
(void)({ const Value t116120 = P15_57136; ({ const Value t116121[] = {d_57137, listed({Value(196.0), Value(198.0), Value(196.0)})}; invoke(t116120, NM(116), SITE(75641), t116121, uint32_t(2)); }); });
(void)({ const Value t116122 = P15_57136; ({ const Value t116123[] = {({ const Value t116124[] = {Value((-66.0)), Value(108.0), Value(66.0), Value(122.0)}; call(G.bx3_445, undefined, t116124, uint32_t(4)); }), TX(165), Value(0.9)}; invoke(t116122, NM(116), SITE(75642), t116123, uint32_t(3)); }); });
{ double y_57138 = 74.0;
for (; (y_57138 < 204.0); (void)(y_57138 = (y_57138 + 14.0))) {
{
(void)({ const Value t116126 = P15_57136; ({ const Value t116127[] = {glue({TX(7222), Value(y_57138), TX(7223), Value(y_57138)}), Value(0.9), TX(70), Value(0.3)}; invoke(t116126, NM(117), SITE(75643), t116127, uint32_t(4)); }); });
(void)({ const Value t116128 = P15_57136; ({ const Value t116129[] = {glue({TX(7222), Value((y_57138 - 1.2)), TX(7223), Value((y_57138 - 1.2))}), Value(0.7), TX(92), Value(0.4)}; invoke(t116128, NM(117), SITE(75644), t116129, uint32_t(4)); }); });
}
} }
(void)({ const Value t116130 = P15_57136; ({ const Value t116131[] = {d_57137, Value(60.0), Value(206.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(0.5), TX(70), Value(0.0)})})}; invoke(t116130, NM(127), SITE(75645), t116131, uint32_t(4)); }); });
(void)({ const Value t116132 = P15_57136; ({ const Value t116133[] = {d_57137, Value(1.2), TX(119), Value(0.8)}; invoke(t116132, NM(117), SITE(75646), t116133, uint32_t(4)); }); });
(void)({ const Value t116134 = P15_57136; ({ const Value t116135[] = {({ const Value t116136[] = {Value((-12.0)), Value(68.0), Value(12.0), Value(72.0), Value(1.4)}; call(G.bx3_445, undefined, t116136, uint32_t(5)); }), TX(119)}; invoke(t116134, NM(116), SITE(75647), t116135, uint32_t(2)); }); });
(void)({ const Value t116137[] = {P15_57136, TX(60), ({ const Value t116138[] = {Value(75.0), Value(72.0), Value(84.0), Value(104.0), Value(3.0)}; call(G.bx3_445, undefined, t116138, uint32_t(5)); })}; call(G.strip_564, undefined, t116137, uint32_t(3)); });
(void)({ const Value t116139[] = {P15_57136, TX(143), ({ const Value t116140[] = {Value(75.0), Value(62.0), Value(84.0), Value(69.0), Value(2.0)}; call(G.bx3_445, undefined, t116140, uint32_t(5)); })}; call(G.strip_564, undefined, t116139, uint32_t(3)); });
(void)({ const Value t116141 = P15_57136; ({ const Value t116142[] = {TX(287), ({ const Value t116143[] = {Value((-16.0)), Value(218.0), Value(16.0), Value(221.0), Value(1.2)}; call(G.bx3_445, undefined, t116143, uint32_t(5)); })}; invoke(t116141, NM(133), SITE(75648), t116142, uint32_t(2)); }); });
(void)({ const Value t116144[] = {P15_57136, Value(36.0), Value(54.0), TX(129), Value(86.0), Value(80.0)}; call(G.bump_7286, undefined, t116144, uint32_t(6)); });
(void)({ const Value t116145 = P15_57136; ({ const Value t116146[] = {TX(144), ({ const Value t116147[] = {Value(60.0), Value(42.0), Value(74.0), Value(47.0), Value(1.6)}; call(G.bx3_445, undefined, t116147, uint32_t(5)); })}; invoke(t116145, NM(133), SITE(75649), t116146, uint32_t(2)); }); });
return undefined;
}
// back 15821
Value w8418(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57191 = c[0]; 
for (Walk t116367(listed({Value((-34.0)), Value(34.0)})); t116367.next();) { Value x_57193 = t116367.now();
{
(void)f142(P15_57191, x_57193, 168.0, 0.0, 1.0, undefined);
(void)({ const Value t116368 = P15_57191; ({ const Value t116369[] = {({ const Value t116370[] = {Value((num(x_57193) - 25.0)), Value(72.0), add(x_57193, Value(25.0)), Value(120.0), Value(4.0)}; call(G.bx3_445, undefined, t116370, uint32_t(5)); }), listed({Value(70.0), Value(74.0), Value(76.0)})}; invoke(t116368, NM(116), SITE(75714), t116369, uint32_t(2)); }); });
{ double i_57194 = 0.0;
for (; (i_57194 < 5.0); (i_57194 = (i_57194 + 1.0))) {
(void)({ const Value t116372 = P15_57191; ({ const Value t116373[] = {glue({TX(89), Value((num(x_57193) - 23.0)), TX(1), Value((80.0 + (i_57194 * 9.0))), TX(69), add(x_57193, Value(23.0)), TX(1), Value((80.0 + (i_57194 * 9.0)))}), Value(1.4), listed({Value(120.0), Value(126.0), Value(128.0)}), Value(0.8)}; invoke(t116372, NM(117), SITE(75715), t116373, uint32_t(4)); }); });
} }
(void)({ const Value t116374 = P15_57191; ({ const Value t116375[] = {({ const Value t116376[] = {Value((num(x_57193) - 25.0)), Value(72.0), add(x_57193, Value(25.0)), Value(120.0), Value(4.0)}; call(G.bx3_445, undefined, t116376, uint32_t(5)); }), Value(2.2), TX(152), Value(1.0)}; invoke(t116374, NM(117), SITE(75716), t116375, uint32_t(4)); }); });
}
}
Value t_57192 = ({ const Value t116377[] = {Value((-56.0)), Value(72.0), Value(56.0), Value(104.0), Value(2.0)}; call(G.bx3_445, undefined, t116377, uint32_t(5)); });
(void)({ const Value t116378 = P15_57191; ({ const Value t116379[] = {t_57192, listed({Value(198.0), Value(148.0), Value(66.0)})}; invoke(t116378, NM(116), SITE(75717), t116379, uint32_t(2)); }); });
(void)({ const Value t116380 = P15_57191; ({ const Value t116381[] = {t_57192, Value(72.0), Value(104.0), listed({listed({Value(0.0), TX(70), Value(0.45)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t116380, NM(127), SITE(75718), t116381, uint32_t(4)); }); });
for (Walk t116382(listed({Value((-20.0)), Value(18.0)})); t116382.next();) { Value x_57195 = t116382.now();
(void)({ const Value t116383 = P15_57191; ({ const Value t116384[] = {glue({TX(89), x_57195, TX(7234), add(x_57195, Value(3.0)), TX(7235)}), Value(0.6), TX(70), Value(0.4)}; invoke(t116383, NM(117), SITE(75719), t116384, uint32_t(4)); }); });
}
(void)({ const Value t116385 = P15_57191; ({ const Value t116386[] = {t_57192, Value(0.6), TX(70), Value(0.7)}; invoke(t116385, NM(117), SITE(75720), t116386, uint32_t(4)); }); });
(void)({ const Value t116387[] = {P15_57191, listed({listed({Value(60.0), Value(57.0)}), listed({Value(80.0), Value(57.0)}), listed({Value(80.0), Value(66.0)}), listed({Value(60.0), Value(66.0)})}), TX(7137), Value(false), Value(2.0)}; call(G.lam_7283, undefined, t116387, uint32_t(5)); });
(void)({ const Value t116388 = P15_57191; ({ const Value t116389[] = {({ const Value t116390[] = {Value((-16.0)), Value(58.0), Value(16.0), Value(65.0), Value(1.0)}; call(G.bx3_445, undefined, t116390, uint32_t(5)); }), TX(165), Value(0.9)}; invoke(t116388, NM(116), SITE(75721), t116389, uint32_t(3)); }); });
return undefined;
}
// function 15924
Value w8428(const Call& c) { (void)c;   const Value P15_57207 = c.fn->held_()[0];   
return f132(P15_57207, 48.0, 60.0, 82.0);
}
// draw 16435
Value w8476(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57329 = c[0]; 
(void)({ const Value t117159 = P15_57329; ({ const Value t117160[] = {({ const Value t117161[] = {Value(0.0), Value(0.0), Value(21.0)}; call(G.ring_579, undefined, t117161, uint32_t(3)); }), Value(3.3), listed({Value(36.0), Value(37.0), Value(39.0)}), Value(1.0)}; invoke(t117159, NM(117), SITE(75964), t117160, uint32_t(4)); }); });
(void)({ const Value t117162 = P15_57329; ({ const Value t117163[] = {({ const Value t117164[] = {Value(0.0), Value(0.0), Value(21.7)}; call(G.ring_579, undefined, t117164, uint32_t(3)); }), Value(0.5), listed({Value(92.0), Value(95.0), Value(98.0)}), Value(0.55)}; invoke(t117162, NM(117), SITE(75965), t117163, uint32_t(4)); }); });
(void)({ const Value t117165 = P15_57329; ({ const Value t117166[] = {({ const Value t117167[] = {Value(0.0), Value(0.0), Value(19.7)}; call(G.ring_579, undefined, t117167, uint32_t(3)); }), Value(0.28), listed({Value(150.0), Value(146.0), Value(140.0)}), Value(0.55)}; invoke(t117165, NM(117), SITE(75966), t117166, uint32_t(4)); }); });
(void)({ const Value t117168 = P15_57329; ({ const Value t117169[] = {({ const Value t117170[] = {TX(7348)}; call(G.s_576, undefined, t117170, uint32_t(1)); }), TX(119)}; invoke(t117168, NM(129), SITE(75967), t117169, uint32_t(2)); }); });
(void)({ const Value t117171 = P15_57329; ({ const Value t117172[] = {({ const Value t117173[] = {TX(7349)}; call(G.s_576, undefined, t117173, uint32_t(1)); }), TX(152)}; invoke(t117171, NM(129), SITE(75968), t117172, uint32_t(2)); }); });
(void)({ const Value t117174 = P15_57329; ({ const Value t117175[] = {({ const Value t117176[] = {TX(7350)}; call(G.s_576, undefined, t117176, uint32_t(1)); }), TX(70)}; invoke(t117174, NM(129), SITE(75969), t117175, uint32_t(2)); }); });
(void)({ const Value t117177 = P15_57329; ({ const Value t117178[] = {({ const Value t117179[] = {TX(7351)}; call(G.s_576, undefined, t117179, uint32_t(1)); }), TX(152)}; invoke(t117177, NM(116), SITE(75970), t117178, uint32_t(2)); }); });
(void)({ const Value t117180 = P15_57329; ({ const Value t117181[] = {({ const Value t117182[] = {Value(0.0), Value(0.0), Value(9.6)}; call(G.ring_579, undefined, t117182, uint32_t(3)); }), listed({Value(40.0), Value(38.0), Value(38.0)})}; invoke(t117180, NM(116), SITE(75971), t117181, uint32_t(2)); }); });
(void)({ const Value t117183 = P15_57329; ({ const Value t117184[] = {({ const Value t117185[] = {Value(0.0), Value(0.0), Value(9.6)}; call(G.ring_579, undefined, t117185, uint32_t(3)); }), Value(0.4), TX(70), Value(0.8)}; invoke(t117183, NM(117), SITE(75972), t117184, uint32_t(4)); }); });
(void)({ const Value t117186 = P15_57329; ({ const Value t117187[] = {({ const Value t117188[] = {Value(0.0), Value(0.0), Value(7.1)}; call(G.ring_579, undefined, t117188, uint32_t(3)); }), Value(0.8), TX(116), Value(0.95)}; invoke(t117186, NM(117), SITE(75973), t117187, uint32_t(4)); }); });
(void)({ const Value t117189 = P15_57329; ({ const Value t117190[] = {({ const Value t117191[] = {Value(0.0), Value(0.0), Value(6.7)}; call(G.ring_579, undefined, t117191, uint32_t(3)); }), Value((-7.0)), Value(7.0), listed({listed({Value(0.0), TX(70), Value(0.35)}), listed({Value(1.0), listed({Value(92.0), Value(92.0), Value(94.0)}), Value(0.35)})})}; invoke(t117189, NM(127), SITE(75974), t117190, uint32_t(4)); }); });
return undefined;
}
// front 17965
Value w8522(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57696 = c[0]; 
(void)({ const Value t120316 = P15_57696; ({ const Value t120317[] = {({ const Value t120318[] = {Value(73.0), Value(122.0), Value(27.0), Value(16.0), Value(0.4)}; call(G.box3_580, undefined, t120318, uint32_t(5)); }), TX(281)}; invoke(t120316, NM(129), SITE(77067), t120317, uint32_t(2)); }); });
(void)({ const Value t120319 = P15_57696; ({ const Value t120320[] = {({ const Value t120321[] = {Value(73.0), Value(122.0), Value(27.0), Value(16.0), Value(0.4)}; call(G.box3_580, undefined, t120321, uint32_t(5)); }), Value(114.0), Value(130.0), listed({listed({Value(0.0), TX(1974), Value(0.4)}), listed({Value(1.0), TX(281), Value(0.0)})})}; invoke(t120319, NM(135), SITE(77068), t120320, uint32_t(4)); }); });
(void)({ const Value t120322 = P15_57696; ({ const Value t120323[] = {({ const Value t120324[] = {TX(7983)}; call(G.s_576, undefined, t120324, uint32_t(1)); })}; invoke(t120322, NM(129), SITE(77069), t120323, uint32_t(1)); }); });
(void)({ const Value t120325 = P15_57696; ({ const Value t120326[] = {({ const Value t120327[] = {TX(7983)}; call(G.s_576, undefined, t120327, uint32_t(1)); }), Value(0.35), TX(123), Value(0.7)}; invoke(t120325, NM(128), SITE(77070), t120326, uint32_t(4)); }); });
Value B14_57697 = ({ const Value t120328[] = {G.S8_590, TX(7954)}; call(G.hull_578, undefined, t120328, uint32_t(2)); });
(void)({ const Value t120329 = P15_57696; ({ const Value t120330[] = {Value(80.0), Value(30.5), Value(22.6)}; invoke(t120329, NM(150), SITE(77071), t120330, uint32_t(3)); }); });
(void)({ const Value t120331 = P15_57696; ({ const Value t120332[] = {({ const Value t120333[] = {TX(7984)}; call(G.m_577, undefined, t120333, uint32_t(1)); }), TX(70)}; invoke(t120331, NM(116), SITE(77072), t120332, uint32_t(2)); }); });
(void)({ const Value t120334 = P15_57696; ({ const Value t120335[] = {B14_57697}; invoke(t120334, NM(116), SITE(77073), t120335, uint32_t(1)); }); });
(void)({ const Value t120336[] = {P15_57696, B14_57697, Value(186.0), Value(134.4), Value(20.0), Value(60.0)}; call(G.round3_581, undefined, t120336, uint32_t(6)); });
(void)({ const Value t120337 = P15_57696; ({ const Value t120338[] = {({ const Value t120339[] = {TX(7985)}; call(G.m_577, undefined, t120339, uint32_t(1)); }), TX(70)}; invoke(t120337, NM(116), SITE(77074), t120338, uint32_t(2)); }); });
Value S44_57698 = ({ const Value t120340[] = {TX(7986)}; call(G.m_577, undefined, t120340, uint32_t(1)); });
(void)({ const Value t120341 = P15_57696; ({ const Value t120342[] = {S44_57698, Value(93.0), Value(129.0), listed({listed({Value(0.0), TX(273)}), listed({Value(1.0), listed({Value(66.0), Value(80.0), Value(90.0)})})})}; invoke(t120341, NM(127), SITE(77075), t120342, uint32_t(4)); }); });
(void)({ const Value t120343 = P15_57696; ({ const Value t120344[] = {({ const Value t120345[] = {TX(7987)}; call(G.s_576, undefined, t120345, uint32_t(1)); }), Value(0.3), TX(70), Value(0.3)}; invoke(t120343, NM(128), SITE(77076), t120344, uint32_t(4)); }); });
(void)({ const Value t120346 = P15_57696; ({ const Value t120347[] = {({ const Value t120348[] = {TX(7988)}; call(G.s_576, undefined, t120348, uint32_t(1)); }), Value(0.8), TX(70), Value(1.0)}; invoke(t120346, NM(117), SITE(77077), t120347, uint32_t(4)); }); });
(void)({ const Value t120349 = P15_57696; ({ const Value t120350[] = {({ const Value t120351[] = {TX(7989)}; call(G.s_576, undefined, t120351, uint32_t(1)); }), Value(0.8), TX(70), Value(1.0)}; invoke(t120349, NM(117), SITE(77078), t120350, uint32_t(4)); }); });
(void)({ const Value t120352 = P15_57696; ({ const Value t120353[] = {({ const Value t120354[] = {TX(7990)}; call(G.s_576, undefined, t120354, uint32_t(1)); }), TX(70)}; invoke(t120352, NM(129), SITE(77079), t120353, uint32_t(2)); }); });
(void)({ const Value t120355 = P15_57696; ({ const Value t120356[] = {({ const Value t120357[] = {TX(7991)}; call(G.s_576, undefined, t120357, uint32_t(1)); }), Value(0.4), listed({Value(90.0), Value(96.0), Value(100.0)}), Value(0.7)}; invoke(t120355, NM(128), SITE(77080), t120356, uint32_t(4)); }); });
Value K2_57699 = ({ const Value t120358[] = {TX(7992)}; call(G.m_577, undefined, t120358, uint32_t(1)); });
(void)({ const Value t120359 = P15_57696; ({ const Value t120360[] = {K2_57699, Value(75.0), Value(92.0), listed({listed({Value(0.0), TX(281), Value(0.12)}), listed({Value(0.4), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t120359, NM(127), SITE(77081), t120360, uint32_t(4)); }); });
(void)({ const Value t120361 = P15_57696; ({ const Value t120362[] = {({ const Value t120363[] = {TX(7993)}; call(G.s_576, undefined, t120363, uint32_t(1)); }), Value(0.4), TX(123), Value(0.7)}; invoke(t120361, NM(128), SITE(77082), t120362, uint32_t(4)); }); });
(void)({ const Value t120364 = P15_57696; ({ const Value t120365[] = {({ const Value t120366[] = {TX(7994)}; call(G.s_576, undefined, t120366, uint32_t(1)); }), Value(0.3), TX(123), Value(0.28)}; invoke(t120364, NM(128), SITE(77083), t120365, uint32_t(4)); }); });
(void)({ const Value t120367 = P15_57696; ({ const Value t120368[] = {({ const Value t120369[] = {TX(7995)}; call(G.s_576, undefined, t120369, uint32_t(1)); }), listed({Value(120.0), Value(126.0), Value(130.0)})}; invoke(t120367, NM(116), SITE(77084), t120368, uint32_t(2)); }); });
{ double x_57707 = (-39.0);
for (; (x_57707 < (-24.0)); (void)(x_57707 = (x_57707 + 1.4))) {
(void)({ const Value t120371 = P15_57696; ({ const Value t120372[] = {glue({TX(89), Value(x_57707), TX(7996), Value((x_57707 + 0.5)), TX(7997)}), Value(0.3), TX(70), Value(0.6)}; invoke(t120371, NM(117), SITE(77085), t120372, uint32_t(4)); }); });
} }
(void)({ const Value t120373 = P15_57696; ({ const Value t120374[] = {({ const Value t120375[] = {TX(7998)}; call(G.s_576, undefined, t120375, uint32_t(1)); }), listed({Value(120.0), Value(126.0), Value(130.0)})}; invoke(t120373, NM(129), SITE(77086), t120374, uint32_t(2)); }); });
(void)({ const Value t120376 = P15_57696; ({ const Value t120377[] = {({ const Value t120378[] = {TX(7998)}; call(G.s_576, undefined, t120378, uint32_t(1)); }), Value(0.3), TX(123), Value(0.6)}; invoke(t120376, NM(128), SITE(77087), t120377, uint32_t(4)); }); });
{ double x_57708 = 8.0;
for (; (x_57708 < 22.0); (void)(x_57708 = (x_57708 + 1.4))) {
(void)({ const Value t120380 = P15_57696; ({ const Value t120381[] = {glue({TX(89), Value(x_57708), TX(7999), Value(x_57708), TX(1), Value(((x_57708 < 13.6) ? (84.5 + ((x_57708 - 5.4) * 0.48)) : (88.2 - ((x_57708 - 13.6) * 0.36))))}), Value(0.3), TX(70), Value(0.5)}; invoke(t120380, NM(128), SITE(77088), t120381, uint32_t(4)); }); });
} }
(void)({ const Value t120382 = P15_57696; ({ const Value t120383[] = {({ const Value t120384[] = {Value(63.0), Value(80.0), Value(6.0), Value(1.4), Value(0.5)}; call(G.box3_580, undefined, t120384, uint32_t(5)); }), TX(152)}; invoke(t120382, NM(129), SITE(77089), t120383, uint32_t(2)); }); });
(void)({ const Value t120385 = P15_57696; ({ const Value t120386[] = {({ const Value t120387[] = {Value(63.0), Value(80.0), Value(6.0), Value(1.4), Value(0.5)}; call(G.box3_580, undefined, t120387, uint32_t(5)); }), Value(0.3), TX(123), Value(0.7)}; invoke(t120385, NM(128), SITE(77090), t120386, uint32_t(4)); }); });
Value F6_57700 = ({ const Value t120388[] = {TX(8000)}; call(G.s_576, undefined, t120388, uint32_t(1)); });
(void)({ const Value t120389 = P15_57696; ({ const Value t120390[] = {F6_57700}; invoke(t120389, NM(129), SITE(77091), t120390, uint32_t(1)); }); });
(void)({ const Value t120391 = P15_57696; ({ const Value t120392[] = {F6_57700, Value(14.0), Value(84.0), listed({listed({Value(0.0), TX(281), Value(0.55)}), listed({Value(0.4), TX(281), Value(0.16)}), listed({Value(0.8), TX(113), Value(0.05)}), listed({Value(1.0), TX(113), Value(0.4)})})}; invoke(t120391, NM(135), SITE(77092), t120392, uint32_t(4)); }); });
(void)({ const Value t120393 = P15_57696; ({ const Value t120394[] = {({ const Value t120395[] = {TX(8001)}; call(G.s_576, undefined, t120395, uint32_t(1)); }), Value(0.4), TX(123), Value(0.6)}; invoke(t120393, NM(128), SITE(77093), t120394, uint32_t(4)); }); });
(void)({ const Value t120396 = P15_57696; ({ const Value t120397[] = {({ const Value t120398[] = {TX(8002)}; call(G.s_576, undefined, t120398, uint32_t(1)); }), Value(0.35), TX(123), Value(0.6)}; invoke(t120396, NM(128), SITE(77094), t120397, uint32_t(4)); }); });
for (Walk t120399(listed({listed({Value(82.0), Value(74.0)}), listed({Value(82.4), Value(62.0)}), listed({Value(82.6), Value(50.0)}), listed({Value(83.8), Value(40.0)}), listed({Value(86.0), Value(30.0)})})); t120399.next();) { const Value t120400 = listOf(t120399.now()); Value x_57709 = element(t120400, 0.0); Value y_57710 = element(t120400, 1.0);
(void)({ const Value t120401 = P15_57696; ({ const Value t120402[] = {({ const Value t120403[] = {x_57709, y_57710, Value(0.55)}; call(G.ring_579, undefined, t120403, uint32_t(3)); }), TX(152), Value(0.9)}; invoke(t120401, NM(129), SITE(77095), t120402, uint32_t(3)); }); });
}
Value H7_57701 = ({ const Value t120404[] = {Value(0.0), Value(65.7), Value(158.0), Value(17.8), Value(1.4)}; call(G.box3_580, undefined, t120404, uint32_t(5)); });
(void)({ const Value t120405 = P15_57696; ({ const Value t120406[] = {H7_57701, TX(70)}; invoke(t120405, NM(116), SITE(77096), t120406, uint32_t(2)); }); });
(void)({ const Value t120407 = P15_57696; ({ const Value t120408[] = {H7_57701, Value(0.5), TX(123), Value(0.8)}; invoke(t120407, NM(117), SITE(77097), t120408, uint32_t(4)); }); });
{ double y_57711 = 58.8;
for (; (y_57711 < 74.0); (void)(y_57711 = (y_57711 + 2.0))) {
{
(void)({ const Value t120410 = P15_57696; ({ const Value t120411[] = {glue({TX(122), Value(y_57711), TX(8003), Value(y_57711)}), Value(0.9), listed({Value(44.0), Value(48.0), Value(52.0)}), Value(1.0)}; invoke(t120410, NM(128), SITE(77098), t120411, uint32_t(4)); }); });
(void)({ const Value t120412 = P15_57696; ({ const Value t120413[] = {glue({TX(122), Value((y_57711 + 0.4)), TX(8003), Value((y_57711 + 0.4))}), Value(0.2), listed({Value(92.0), Value(98.0), Value(103.0)}), Value(0.6)}; invoke(t120412, NM(128), SITE(77099), t120413, uint32_t(4)); }); });
}
} }
(void)({ const Value t120414 = P15_57696; ({ const Value t120415[] = {({ const Value t120416[] = {Value(27.0), Value(65.7), Value(53.0), Value(16.0), Value(0.8)}; call(G.box3_580, undefined, t120416, uint32_t(5)); }), Value(0.4), listed({Value(60.0), Value(66.0), Value(70.0)}), Value(0.7)}; invoke(t120414, NM(128), SITE(77100), t120415, uint32_t(4)); }); });
Value L5_57702 = ({ const Value t120417[] = {Value(67.6), Value(66.0), Value(19.6), Value(12.6), Value(0.8)}; call(G.box3_580, undefined, t120417, uint32_t(5)); });
(void)({ const Value t120418 = P15_57696; ({ const Value t120419[] = {TX(117), L5_57702}; invoke(t120418, NM(133), SITE(77101), t120419, uint32_t(2)); }); });
(void)({ const Value t120420 = P15_57696; ({ const Value t120421[] = {L5_57702, Value(59.0), Value(72.6), listed({listed({Value(0.0), TX(70), Value(0.35)}), listed({Value(0.5), TX(70), Value(0.02)}), listed({Value(0.75), TX(92), Value(0.3)}), listed({Value(1.0), TX(70), Value(0.12)})})}; invoke(t120420, NM(135), SITE(77102), t120421, uint32_t(4)); }); });
{ double x_57712 = 60.0;
for (; (x_57712 < 77.0); (void)(x_57712 = (x_57712 + 1.7))) {
(void)({ const Value t120423 = P15_57696; ({ const Value t120424[] = {glue({TX(89), Value(x_57712), TX(8004), Value(x_57712), TX(6920)}), Value(0.2), listed({Value(90.0), Value(98.0), Value(104.0)}), Value(0.45)}; invoke(t120423, NM(128), SITE(77103), t120424, uint32_t(4)); }); });
} }
(void)({ const Value t120425 = P15_57696; ({ const Value t120426[] = {L5_57702, Value(0.6), TX(152), Value(0.9)}; invoke(t120425, NM(128), SITE(77104), t120426, uint32_t(4)); }); });
Value N8_57703 = ({ const Value t120427[] = {TX(8005)}; call(G.m_577, undefined, t120427, uint32_t(1)); });
(void)({ const Value t120428 = P15_57696; ({ const Value t120429[] = {N8_57703, Value(43.0), Value(56.6), listed({listed({Value(0.0), TX(281), Value(0.3)}), listed({Value(0.55), TX(113), Value(0.03)}), listed({Value(1.0), TX(113), Value(0.38)})})}; invoke(t120428, NM(127), SITE(77105), t120429, uint32_t(4)); }); });
(void)({ const Value t120430 = P15_57696; ({ const Value t120431[] = {TX(8006), Value(0.4), TX(123), Value(0.7)}; invoke(t120430, NM(117), SITE(77106), t120431, uint32_t(4)); }); });
(void)({ const Value t120432 = P15_57696; ({ const Value t120433[] = {({ const Value t120434[] = {Value(0.0), Value(47.4), Value(66.0), Value(7.6), Value(0.8)}; call(G.box3_580, undefined, t120434, uint32_t(5)); }), TX(70)}; invoke(t120432, NM(116), SITE(77107), t120433, uint32_t(2)); }); });
{ double x_57713 = 1.0;
for (; (x_57713 < 32.0); (void)(x_57713 = (x_57713 + 1.5))) {
(void)({ const Value t120436 = P15_57696; ({ const Value t120437[] = {glue({TX(89), Value(x_57713), TX(8007), Value(x_57713), TX(8008)}), Value(0.25), listed({Value(86.0), Value(92.0), Value(97.0)}), Value(0.7)}; invoke(t120436, NM(128), SITE(77108), t120437, uint32_t(4)); }); });
} }
{ double y_57714 = 44.6;
for (; (y_57714 < 51.0); (void)(y_57714 = (y_57714 + 1.3))) {
(void)({ const Value t120439 = P15_57696; ({ const Value t120440[] = {glue({TX(8009), Value(y_57714), TX(8010), Value(y_57714)}), Value(0.25), listed({Value(86.0), Value(92.0), Value(97.0)}), Value(0.7)}; invoke(t120439, NM(117), SITE(77109), t120440, uint32_t(4)); }); });
} }
Value I2_57704 = ({ const Value t120441[] = {TX(8011)}; call(G.s_576, undefined, t120441, uint32_t(1)); });
(void)({ const Value t120442 = P15_57696; ({ const Value t120443[] = {TX(143), I2_57704}; invoke(t120442, NM(133), SITE(77110), t120443, uint32_t(2)); }); });
{ double x_57715 = 72.6;
for (; (x_57715 < 80.0); (void)(x_57715 = (x_57715 + 1.2))) {
(void)({ const Value t120445 = P15_57696; ({ const Value t120446[] = {glue({TX(89), Value(x_57715), TX(8012), Value(x_57715), TX(8013)}), Value(0.2), listed({Value(120.0), Value(60.0), Value(16.0)}), Value(0.5)}; invoke(t120445, NM(128), SITE(77111), t120446, uint32_t(4)); }); });
} }
(void)({ const Value t120447 = P15_57696; ({ const Value t120448[] = {I2_57704, Value(0.5), TX(70), Value(0.7)}; invoke(t120447, NM(128), SITE(77112), t120448, uint32_t(4)); }); });
Value A3_57705 = ({ const Value t120449[] = {TX(8014)}; call(G.m_577, undefined, t120449, uint32_t(1)); });
(void)({ const Value t120450 = P15_57696; ({ const Value t120451[] = {A3_57705}; invoke(t120450, NM(116), SITE(77113), t120451, uint32_t(1)); }); });
(void)({ const Value t120452 = P15_57696; ({ const Value t120453[] = {A3_57705, Value(24.9), Value(42.6), listed({listed({Value(0.0), TX(113), Value(0.3)}), listed({Value(0.6), TX(281), Value(0.05)}), listed({Value(1.0), TX(281), Value(0.4)})})}; invoke(t120452, NM(127), SITE(77114), t120453, uint32_t(4)); }); });
(void)({ const Value t120454 = P15_57696; ({ const Value t120455[] = {TX(8015), Value(0.35), TX(123), Value(0.4)}; invoke(t120454, NM(117), SITE(77115), t120455, uint32_t(4)); }); });
Value D11_57706 = ({ const Value t120456[] = {TX(8016)}; call(G.m_577, undefined, t120456, uint32_t(1)); });
(void)({ const Value t120457 = P15_57696; ({ const Value t120458[] = {D11_57706}; invoke(t120457, NM(116), SITE(77116), t120458, uint32_t(1)); }); });
(void)({ const Value t120459 = P15_57696; ({ const Value t120460[] = {D11_57706, Value(12.8), Value(24.9), listed({listed({Value(0.0), TX(281), Value(0.5)}), listed({Value(0.7), TX(281), Value(0.16)}), listed({Value(1.0), TX(281), Value(0.02)})})}; invoke(t120459, NM(127), SITE(77117), t120460, uint32_t(4)); }); });
(void)({ const Value t120461 = P15_57696; ({ const Value t120462[] = {TX(8017), Value(0.4), TX(123), Value(0.6)}; invoke(t120461, NM(117), SITE(77118), t120462, uint32_t(4)); }); });
for (Walk t120463(listed({Value(40.0), Value(83.0)})); t120463.next();) { Value x_57716 = t120463.now();
(void)({ const Value t120464 = P15_57696; ({ const Value t120465[] = {({ const Value t120466[] = {x_57716, Value(20.4), Value(0.6)}; call(G.ring_579, undefined, t120466, uint32_t(3)); }), TX(152), Value(0.9)}; invoke(t120464, NM(129), SITE(77119), t120465, uint32_t(3)); }); });
}
(void)({ const Value t120467 = P15_57696; ({ const Value t120468[] = {({ const Value t120469[] = {Value(0.0), Value(19.4), Value(0.6)}; call(G.ring_579, undefined, t120469, uint32_t(3)); }), TX(152), Value(0.9)}; invoke(t120467, NM(116), SITE(77120), t120468, uint32_t(3)); }); });
(void)({ const Value t120470 = P15_57696; ({ const Value t120471[] = {TX(8018), Value(1.2), TX(129), Value(1.0)}; invoke(t120470, NM(128), SITE(77121), t120471, uint32_t(4)); }); });
for (Walk t120472(listed({listed({Value(50.6), Value(47.8)}), listed({Value(22.4), Value(47.8)}), listed({Value(36.6), Value(68.8)})})); t120472.next();) { const Value t120473 = listOf(t120472.now()); Value x_57717 = element(t120473, 0.0); Value y_57718 = element(t120473, 1.0);
{
(void)({ const Value t120474 = P15_57696; ({ const Value t120475[] = {({ const Value t120476[] = {add(x_57717, Value(0.3)), Value((num(y_57718) - 1.4)), Value(10.8)}; call(G.ring_579, undefined, t120476, uint32_t(3)); }), TX(1974), Value(0.3)}; invoke(t120474, NM(129), SITE(77122), t120475, uint32_t(3)); }); });
(void)({ const Value t120477 = P15_57696; ({ const Value t120478[] = {({ const Value t120479[] = {x_57717, y_57718, Value(10.4)}; call(G.ring_579, undefined, t120479, uint32_t(3)); }), TX(70)}; invoke(t120477, NM(129), SITE(77123), t120478, uint32_t(2)); }); });
(void)({ const Value t120480 = P15_57696; ({ const Value t120481[] = {TX(117), ({ const Value t120482[] = {x_57717, y_57718, Value(9.3)}; call(G.ring_579, undefined, t120482, uint32_t(3)); }), listed({Value(172.0), Value(180.0), Value(184.0)})}; invoke(t120480, NM(133), SITE(77124), t120481, uint32_t(3)); }); });
(void)({ const Value t120483 = P15_57696; ({ const Value t120484[] = {({ const Value t120485[] = {x_57717, y_57718, Value(9.3)}; call(G.ring_579, undefined, t120485, uint32_t(3)); }), Value((num(y_57718) - 9.3)), add(y_57718, Value(9.3)), listed({listed({Value(0.0), listed({Value(70.0), Value(78.0), Value(84.0)}), Value(0.5)}), listed({Value(0.45), listed({Value(70.0), Value(78.0), Value(84.0)}), Value(0.08)}), listed({Value(0.75), TX(92), Value(0.4)}), listed({Value(1.0), listed({Value(90.0), Value(98.0), Value(104.0)}), Value(0.35)})})}; invoke(t120483, NM(135), SITE(77125), t120484, uint32_t(4)); }); });
{ double q2_57719 = (-8.0);
for (; (q2_57719 < 8.4); (void)(q2_57719 = (q2_57719 + 1.15))) {
{
double e_57720 = std::sqrt(((9.0 * 9.0) - ({ double t120487 = q2_57719; (t120487 * q2_57719); })));
(void)({ const Value t120488 = P15_57696; ({ const Value t120489[] = {glue({TX(89), add(x_57717, Value(q2_57719)), TX(1), Value((num(y_57718) - e_57720)), TX(69), add(x_57717, Value(q2_57719)), TX(1), add(y_57718, Value(e_57720))}), Value(0.18), listed({Value(84.0), Value(92.0), Value(98.0)}), Value(0.5)}; invoke(t120488, NM(128), SITE(77126), t120489, uint32_t(4)); }); });
}
} }
(void)({ const Value t120490 = P15_57696; ({ const Value t120491[] = {({ const Value t120492[] = {x_57717, y_57718, Value(2.3)}; call(G.ring_579, undefined, t120492, uint32_t(3)); }), Value(0.5), listed({Value(104.0), Value(112.0), Value(118.0)}), Value(0.7)}; invoke(t120490, NM(128), SITE(77127), t120491, uint32_t(4)); }); });
(void)({ const Value t120493 = P15_57696; ({ const Value t120494[] = {({ const Value t120495[] = {x_57717, y_57718, Value(9.7)}; call(G.ring_579, undefined, t120495, uint32_t(3)); }), Value(0.4), listed({Value(150.0), Value(157.0), Value(162.0)}), Value(0.8)}; invoke(t120493, NM(128), SITE(77128), t120494, uint32_t(4)); }); });
}
}
return undefined;
}
// function 24016
Value w8679(const Call& c) { (void)c;     Value q2_58258 = c[0]; 
return ({ const Value t122114 = ({ const Value t122112 = q2_58258; ({ const Value t122113[] = {TX(1)}; invoke(t122112, NM(20), SITE(77899), t122113, uint32_t(1)); }); }); ({ const Value t122115[] = {global(NM(305), SITE(77900))}; invoke(t122114, NM(16), SITE(77901), t122115, uint32_t(1)); }); });
}
// t 24044
Value f8697(double f3_58295, double o_58296, double r4_58297, Value a2_58287, double ux_58292, double uy_58293) { 
return ({ const Value t122210 = ({ const Value t122208 = listed({Value((num(add(element(get(a2_58287, NM(183), SITE(77945)), 0.0), Value((ux_58292 * f3_58295)))) - (uy_58293 * o_58296))), add(add(element(get(a2_58287, NM(183), SITE(77946)), 1.0), Value((uy_58293 * f3_58295))), Value((ux_58292 * o_58296))), Value(r4_58297)}); ({ const Value t122209[] = {Value(function(w8698, "", 1, {}, 2))}; invoke(t122208, NM(16), SITE(77947), t122209, uint32_t(1)); }); }); invoke(t122210, NM(17), SITE(77948), nullptr, uint32_t(0)); });
}
// stalks 25484
Value w8730(const Call& c) { (void)c;     Value P15_58430 = c[0]; Value y_58431 = c[1]; Value t122393 = c[2]; if (t122393.undef()) t122393 = Value(24.0); Value l_58432 = t122393; Value t122394 = c[3]; if (t122394.undef()) t122394 = listed({Value(30.0), Value(33.0), Value(35.0)}); Value col_58433 = t122394; 
(void)({ const Value t122395 = P15_58430; ({ const Value t122396[] = {glue({TX(8181), y_58431, TX(69), Value((-num(l_58432))), TX(1), add(y_58431, Value(2.6))}), Value(1.7), col_58433, Value(1.0)}; invoke(t122395, NM(117), SITE(77990), t122396, uint32_t(4)); }); });
(void)({ const Value t122397 = P15_58430; ({ const Value t122398[] = {glue({TX(8182), y_58431, TX(69), l_58432, TX(1), add(y_58431, Value(2.6))}), Value(1.7), col_58433, Value(1.0)}; invoke(t122397, NM(117), SITE(77991), t122398, uint32_t(4)); }); });
return undefined;
}
// dash 27309
Value w8798(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58757 = c[0]; 
(void)({ const Value t126105 = P15_58757; ({ const Value t126106[] = {({ const Value t126107[] = {TX(8878)}; call(G.run2_740, undefined, t126107, uint32_t(1)); }), Value(0.9), TX(70), Value(0.9)}; invoke(t126105, NM(128), SITE(79228), t126106, uint32_t(4)); }); });
Value h4_58758 = ({ const Value t126108[] = {TX(8879)}; call(G.shut_739, undefined, t126108, uint32_t(1)); });
(void)({ const Value t126109 = P15_58757; ({ const Value t126110[] = {h4_58758, listed({Value(22.0), Value(25.0), Value(27.0)})}; invoke(t126109, NM(116), SITE(79229), t126110, uint32_t(2)); }); });
(void)({ const Value t126111 = P15_58757; ({ const Value t126112[] = {h4_58758, Value((-37.0)), Value((-13.0)), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.8), TX(92), Value(0.04)}), listed({Value(1.0), TX(92), Value(0.22)})})}; invoke(t126111, NM(127), SITE(79230), t126112, uint32_t(4)); }); });
(void)({ const Value t126113 = P15_58757; ({ const Value t126114[] = {h4_58758, Value(0.5), TX(70), Value(0.8)}; invoke(t126113, NM(117), SITE(79231), t126114, uint32_t(4)); }); });
(void)({ const Value t126115 = P15_58757; ({ const Value t126116[] = {({ const Value t126117[] = {TX(8880)}; call(G.shut_739, undefined, t126117, uint32_t(1)); }), listed({Value(11.0), Value(13.0), Value(15.0)})}; invoke(t126115, NM(116), SITE(79232), t126116, uint32_t(2)); }); });
Value y_58759 = ({ const Value t126118[] = {TX(8881)}; call(G.half_737, undefined, t126118, uint32_t(1)); });
(void)({ const Value t126119 = P15_58757; ({ const Value t126120[] = {y_58759, listed({Value(38.0), Value(42.0), Value(45.0)})}; invoke(t126119, NM(116), SITE(79233), t126120, uint32_t(2)); }); });
(void)({ const Value t126121 = P15_58757; ({ const Value t126122[] = {y_58759, Value((-48.0)), Value((-38.0)), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.16)})})}; invoke(t126121, NM(127), SITE(79234), t126122, uint32_t(4)); }); });
(void)({ const Value t126123 = P15_58757; ({ const Value t126124[] = {y_58759, Value(0.4), TX(70), Value(0.8)}; invoke(t126123, NM(117), SITE(79235), t126124, uint32_t(4)); }); });
(void)({ const Value t126125 = P15_58757; ({ const Value t126126[] = {({ const Value t126127[] = {Value(14.0), Value((-42.8)), Value(3.2)}; call(G.ov4_741, undefined, t126127, uint32_t(3)); }), listed({Value(131.0), Value(122.0), Value(114.0)})}; invoke(t126125, NM(129), SITE(79236), t126126, uint32_t(2)); }); });
(void)({ const Value t126128 = P15_58757; ({ const Value t126129[] = {({ const Value t126130[] = {Value(14.0), Value((-42.8)), Value(1.5)}; call(G.ov4_741, undefined, t126130, uint32_t(3)); }), TX(59)}; invoke(t126128, NM(129), SITE(79237), t126129, uint32_t(2)); }); });
(void)({ const Value t126131 = P15_58757; ({ const Value t126132[] = {({ const Value t126133[] = {Value(0.0), Value((-43.4)), Value(2.6)}; call(G.ov4_741, undefined, t126133, uint32_t(3)); }), TX(128)}; invoke(t126131, NM(116), SITE(79238), t126132, uint32_t(2)); }); });
(void)({ const Value t126134 = P15_58757; ({ const Value t126135[] = {({ const Value t126136[] = {Value(0.0), Value((-43.4)), Value(1.7)}; call(G.ov4_741, undefined, t126136, uint32_t(3)); }), TX(70)}; invoke(t126134, NM(116), SITE(79239), t126135, uint32_t(2)); }); });
(void)({ const Value t126137 = P15_58757; ({ const Value t126138[] = {({ const Value t126139[] = {Value(4.0), Value((-41.0)), Value(5.0), Value(6.0), Value(1.0)}; call(G.box4_742, undefined, t126139, uint32_t(5)); }), listed({Value(48.0), Value(52.0), Value(55.0)})}; invoke(t126137, NM(129), SITE(79240), t126138, uint32_t(2)); }); });
Value t_58760 = ({ const Value t126140[] = {TX(8882)}; call(G.half_737, undefined, t126140, uint32_t(1)); });
(void)({ const Value t126141 = P15_58757; ({ const Value t126142[] = {t_58760}; invoke(t126141, NM(116), SITE(79241), t126142, uint32_t(1)); }); });
(void)({ const Value t126143 = P15_58757; ({ const Value t126144[] = {t_58760, Value((-68.0)), Value((-48.4)), listed({listed({Value(0.0), TX(1974), Value(0.5)}), listed({Value(0.6), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.8)})})}; invoke(t126143, NM(127), SITE(79242), t126144, uint32_t(4)); }); });
(void)({ const Value t126145 = P15_58757; ({ const Value t126146[] = {t_58760, Value(0.45), TX(123), Value(0.7)}; invoke(t126145, NM(117), SITE(79243), t126146, uint32_t(4)); }); });
return undefined;
}
// num4 27347
Value w8801(const Call& c) { (void)c;     Value s2_58763 = c[0]; 
return ({ const Value t126171 = ({ const Value t126169 = s2_58763; ({ const Value t126170[] = {TX(1)}; invoke(t126169, NM(20), SITE(79250), t126170, uint32_t(1)); }); }); ({ const Value t126172[] = {global(NM(305), SITE(79251))}; invoke(t126171, NM(16), SITE(79252), t126172, uint32_t(1)); }); });
}
// draw 29544
Value w8909(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59285 = c[0]; 
(void)({ const Value t129099 = P15_59285; ({ const Value t129100[] = {({ const Value t129101[] = {Value(0.0), Value(0.0), Value(18.6)}; call(G.ell_805, undefined, t129101, uint32_t(3)); }), Value(3.4), listed({Value(30.0), Value(32.0), Value(35.0)}), Value(1.0)}; invoke(t129099, NM(117), SITE(80412), t129100, uint32_t(4)); }); });
(void)({ const Value t129102 = P15_59285; ({ const Value t129103[] = {({ const Value t129104[] = {Value(0.0), Value(0.0), Value(19.5)}; call(G.ell_805, undefined, t129104, uint32_t(3)); }), Value(0.6), listed({Value(96.0), Value(100.0), Value(106.0)}), Value(0.5)}; invoke(t129102, NM(117), SITE(80413), t129103, uint32_t(4)); }); });
Value H7_59286 = TX(9468);
(void)({ const Value t129105 = P15_59285; ({ const Value t129106[] = {H7_59286, listed({Value(42.0), Value(44.0), Value(48.0)})}; invoke(t129105, NM(116), SITE(80414), t129106, uint32_t(2)); }); });
(void)({ const Value t129107 = P15_59285; ({ const Value t129108[] = {H7_59286, Value((-17.0)), Value(5.0), listed({listed({Value(0.0), TX(70), Value(0.35)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), listed({Value(98.0), Value(102.0), Value(108.0)}), Value(0.6)})})}; invoke(t129107, NM(127), SITE(80415), t129108, uint32_t(4)); }); });
(void)({ const Value t129109 = P15_59285; ({ const Value t129110[] = {H7_59286, Value(0.4), TX(70), Value(0.7)}; invoke(t129109, NM(117), SITE(80416), t129110, uint32_t(4)); }); });
(void)({ const Value t129111 = P15_59285; ({ const Value t129112[] = {({ const Value t129113[] = {Value(0.0), Value((-0.6)), Value(11.0), Value(9.0), Value(2.0)}; call(G.box5_806, undefined, t129113, uint32_t(5)); }), Value(0.4), TX(70), Value(0.6)}; invoke(t129111, NM(117), SITE(80417), t129112, uint32_t(4)); }); });
(void)({ const Value t129114 = P15_59285; ({ const Value t129115[] = {({ const Value t129116[] = {Value(0.0), Value((-0.6)), Value(2.6)}; call(G.ell_805, undefined, t129116, uint32_t(3)); }), listed({Value(32.0), Value(34.0), Value(37.0)})}; invoke(t129114, NM(116), SITE(80418), t129115, uint32_t(2)); }); });
return undefined;
}
// el 29772
Value w8927(const Call& c) { (void)c;     Value x_59388 = c[0]; Value y_59389 = c[1]; Value a2_59390 = c[2]; Value t129479 = c[3]; if (t129479.undef()) t129479 = a2_59390; Value b_59391 = t129479; 
return glue({TX(89), Value((num(x_59388) - num(a2_59390))), TX(1), y_59389, TX(6931), a2_59390, TX(1), b_59391, TX(2758), Value((2.0 * num(a2_59390))), TX(6932), a2_59390, TX(1), b_59391, TX(2758), Value(((-2.0) * num(a2_59390))), TX(6905)});
}
// dash 32166
Value w9033(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60027 = c[0]; 
Value T6_60028 = TX(10344);
(void)({ const Value t133553 = P15_60027; ({ const Value t133554[] = {T6_60028, listed({Value(27.0), Value(28.0), Value(28.0)})}; invoke(t133553, NM(116), SITE(82152), t133554, uint32_t(2)); }); });
(void)({ const Value t133555 = P15_60027; ({ const Value t133556[] = {TX(10345), Value((-34.0)), Value((-18.0)), listed({listed({Value(0.0), TX(70), Value(0.2)}), listed({Value(0.6), listed({Value(70.0), Value(73.0), Value(73.0)}), Value(0.45)}), listed({Value(1.0), listed({Value(128.0), Value(131.0), Value(130.0)}), Value(0.75)})})}; invoke(t133555, NM(127), SITE(82153), t133556, uint32_t(4)); }); });
(void)({ const Value t133557 = P15_60027; ({ const Value t133558[] = {TX(10346), Value(0.35), TX(70), Value(0.8)}; invoke(t133557, NM(117), SITE(82154), t133558, uint32_t(4)); }); });
(void)({ const Value t133559 = P15_60027; ({ const Value t133560[] = {TX(10347), TX(152)}; invoke(t133559, NM(116), SITE(82155), t133560, uint32_t(2)); }); });
for (Walk t133561(listed({Value((-1.0)), Value(1.0)})); t133561.next();) { Value s2_60031 = t133561.now();
(void)({ const Value t133562 = P15_60027; ({ const Value t133563[] = {glue({TX(89), Value((num(s2_60031) * 2.2)), TX(10348), Value((num(s2_60031) * 5.4)), TX(10349), Value((num(s2_60031) * 2.2)), TX(10350)}), listed({Value(38.0), Value(82.0), Value(60.0)})}; invoke(t133562, NM(116), SITE(82156), t133563, uint32_t(2)); }); });
}
for (Walk t133564(listed({listed({Value((-21.4)), Value((-30.6)), listed({Value(70.0), Value(74.0), Value(76.0)})}), listed({Value((-17.4)), Value((-33.6)), listed({Value(140.0), Value(26.0), Value(26.0)})})})); t133564.next();) { const Value t133565 = listOf(t133564.now()); Value x_60032 = element(t133565, 0.0); Value y_60033 = element(t133565, 1.0); Value c2_60034 = element(t133565, 2.0);
{
(void)({ const Value t133566 = P15_60027; ({ const Value t133567[] = {({ const Value t133568[] = {x_60032, y_60033, Value(1.9)}; call(G.ell_805, undefined, t133568, uint32_t(3)); }), TX(70)}; invoke(t133566, NM(116), SITE(82157), t133567, uint32_t(2)); }); });
(void)({ const Value t133569 = P15_60027; ({ const Value t133570[] = {({ const Value t133571[] = {x_60032, y_60033, Value(1.6)}; call(G.ell_805, undefined, t133571, uint32_t(3)); }), Value(0.5), TX(152), Value(0.9)}; invoke(t133569, NM(117), SITE(82158), t133570, uint32_t(4)); }); });
(void)({ const Value t133572 = P15_60027; ({ const Value t133573[] = {({ const Value t133574[] = {x_60032, y_60033, Value(1.0)}; call(G.ell_805, undefined, t133574, uint32_t(3)); }), c2_60034}; invoke(t133572, NM(116), SITE(82159), t133573, uint32_t(2)); }); });
}
}
Value A3_60029 = TX(10351);
(void)({ const Value t133575 = P15_60027; ({ const Value t133576[] = {A3_60029, Value((-37.0)), Value((-21.0)), listed({listed({Value(0.0), listed({Value(142.0), Value(146.0), Value(146.0)})}), listed({Value(0.5), listed({Value(186.0), Value(190.0), Value(189.0)})}), listed({Value(1.0), listed({Value(164.0), Value(168.0), Value(168.0)})})})}; invoke(t133575, NM(127), SITE(82160), t133576, uint32_t(4)); }); });
{
Value c2_60035 = get(P15_60027, NM(186), SITE(82161));
(void)({ const Value t133577 = c2_60035; invoke(t133577, NM(35), SITE(82162), nullptr, uint32_t(0)); });
(void)({ const Value t133578 = c2_60035; ({ const Value t133579[] = {({ const Value t133580[] = {A3_60029}; construct(global(NM(274), SITE(82163)), t133580, uint32_t(1)); })}; invoke(t133578, NM(121), SITE(82164), t133579, uint32_t(1)); }); });
{ double y_60036 = (-36.6); double i_60037 = 0.0;
for (; (y_60036 < (-21.0)); (void)(y_60036 = (y_60036 + 0.8)), (i_60037 = (i_60037 + 1.0))) {
(void)({ const Value t133582 = P15_60027; ({ const Value t133583[] = {glue({TX(10352), Value(y_60036), TX(10353), Value(y_60036)}), Value(0.22), (truthy(Jmod(i_60037, 2.0)) ? TX(92) : listed({Value(96.0), Value(100.0), Value(102.0)})), Value(0.26)}; invoke(t133582, NM(117), SITE(82165), t133583, uint32_t(4)); }); });
} }
{ double x_60038 = 18.6;
for (; (x_60038 < 53.0); (void)(x_60038 = (x_60038 + 0.8))) {
(void)({ const Value t133585 = P15_60027; ({ const Value t133586[] = {glue({TX(89), Value(x_60038), TX(10354), Value(x_60038), TX(10355)}), Value(0.16), listed({Value(96.0), Value(100.0), Value(102.0)}), Value(0.3)}; invoke(t133585, NM(117), SITE(82166), t133586, uint32_t(4)); }); });
} }
(void)({ const Value t133587 = c2_60035; invoke(t133587, NM(40), SITE(82167), nullptr, uint32_t(0)); });
}
(void)({ const Value t133588 = P15_60027; ({ const Value t133589[] = {A3_60029, Value(0.4), TX(70), Value(0.8)}; invoke(t133588, NM(117), SITE(82168), t133589, uint32_t(4)); }); });
(void)({ const Value t133590 = P15_60027; ({ const Value t133591[] = {({ const Value t133592[] = {Value(35.4), Value((-26.0)), Value(2.6)}; call(G.ell_805, undefined, t133592, uint32_t(3)); }), TX(70)}; invoke(t133590, NM(116), SITE(82169), t133591, uint32_t(2)); }); });
(void)({ const Value t133593 = P15_60027; ({ const Value t133594[] = {({ const Value t133595[] = {Value(35.4), Value((-26.0)), Value(2.4)}; call(G.ell_805, undefined, t133595, uint32_t(3)); }), Value(0.3), TX(152), Value(0.7)}; invoke(t133593, NM(117), SITE(82170), t133594, uint32_t(4)); }); });
(void)({ const Value t133596 = P15_60027; ({ const Value t133597[] = {({ const Value t133598[] = {Value(35.4), Value((-26.0)), Value(1.0)}; call(G.ell_805, undefined, t133598, uint32_t(3)); }), TX(152)}; invoke(t133596, NM(116), SITE(82171), t133597, uint32_t(2)); }); });
(void)({ const Value t133599 = P15_60027; ({ const Value t133600[] = {TX(10356), Value(0.9), TX(152), Value(1.0)}; invoke(t133599, NM(117), SITE(82172), t133600, uint32_t(4)); }); });
(void)({ const Value t133601 = P15_60027; ({ const Value t133602[] = {TX(10357), Value(0.25), TX(92), Value(0.8)}; invoke(t133601, NM(117), SITE(82173), t133602, uint32_t(4)); }); });
for (Walk t133603(listed({Value(21.6), Value(25.0), Value(28.4), Value(42.4), Value(45.8), Value(49.2)})); t133603.next();) { Value x_60039 = t133603.now();
{
(void)({ const Value t133604 = P15_60027; ({ const Value t133605[] = {({ const Value t133606[] = {x_60039, Value((-32.2)), Value(1.05)}; call(G.ell_805, undefined, t133606, uint32_t(3)); }), TX(152)}; invoke(t133604, NM(116), SITE(82174), t133605, uint32_t(2)); }); });
(void)({ const Value t133607 = P15_60027; ({ const Value t133608[] = {({ const Value t133609[] = {x_60039, Value((-32.2)), Value(1.05)}; call(G.ell_805, undefined, t133609, uint32_t(3)); }), Value(0.25), TX(123), Value(0.8)}; invoke(t133607, NM(117), SITE(82175), t133608, uint32_t(4)); }); });
(void)({ const Value t133610 = P15_60027; ({ const Value t133611[] = {glue({TX(89), Value((num(x_60039) - 0.5)), TX(10358), add(x_60039, Value(0.5)), TX(10358), add(x_60039, Value(0.9)), TX(10359), Value((num(x_60039) - 0.9)), TX(10360)}), TX(70)}; invoke(t133610, NM(116), SITE(82176), t133611, uint32_t(2)); }); });
(void)({ const Value t133612 = P15_60027; ({ const Value t133613[] = {glue({TX(89), Value((num(x_60039) - 0.3)), TX(10361), Value((num(x_60039) - 0.5)), TX(10362)}), Value(0.2), TX(129), Value(0.8)}; invoke(t133612, NM(117), SITE(82177), t133613, uint32_t(4)); }); });
}
}
(void)({ const Value t133614 = P15_60027; ({ const Value t133615[] = {({ const Value t133616[] = {Value(31.8), Value((-32.4)), Value(1.0)}; call(G.ell_805, undefined, t133616, uint32_t(3)); }), TX(70)}; invoke(t133614, NM(116), SITE(82178), t133615, uint32_t(2)); }); });
(void)({ const Value t133617 = P15_60027; ({ const Value t133618[] = {({ const Value t133619[] = {Value(31.8), Value((-32.4)), Value(1.0)}; call(G.ell_805, undefined, t133619, uint32_t(3)); }), Value(0.25), TX(152), Value(0.9)}; invoke(t133617, NM(117), SITE(82179), t133618, uint32_t(4)); }); });
(void)({ const Value t133620 = P15_60027; ({ const Value t133621[] = {({ const Value t133622[] = {Value(35.4), Value((-32.4)), Value(1.5)}; call(G.ell_805, undefined, t133622, uint32_t(3)); }), TX(70)}; invoke(t133620, NM(116), SITE(82180), t133621, uint32_t(2)); }); });
(void)({ const Value t133623 = P15_60027; ({ const Value t133624[] = {({ const Value t133625[] = {Value(35.4), Value((-32.4)), Value(1.5)}; call(G.ell_805, undefined, t133625, uint32_t(3)); }), Value(0.3), TX(152), Value(0.9)}; invoke(t133623, NM(117), SITE(82181), t133624, uint32_t(4)); }); });
(void)({ const Value t133626 = P15_60027; ({ const Value t133627[] = {({ const Value t133628[] = {Value(39.0), Value((-32.4)), Value(1.2)}; call(G.ell_805, undefined, t133628, uint32_t(3)); }), TX(152)}; invoke(t133626, NM(116), SITE(82182), t133627, uint32_t(2)); }); });
(void)({ const Value t133629 = P15_60027; ({ const Value t133630[] = {({ const Value t133631[] = {Value(39.0), Value((-32.4)), Value(1.2)}; call(G.ell_805, undefined, t133631, uint32_t(3)); }), Value(0.25), TX(123), Value(0.8)}; invoke(t133629, NM(117), SITE(82183), t133630, uint32_t(4)); }); });
(void)({ const Value t133632 = P15_60027; ({ const Value t133633[] = {TX(10363), Value(0.35), TX(70), Value(0.9)}; invoke(t133632, NM(117), SITE(82184), t133633, uint32_t(4)); }); });
(void)({ const Value t133634 = P15_60027; ({ const Value t133635[] = {TX(10364), TX(70)}; invoke(t133634, NM(116), SITE(82185), t133635, uint32_t(2)); }); });
(void)({ const Value t133636 = P15_60027; ({ const Value t133637[] = {({ const Value t133638[] = {Value(55.4), Value((-28.4)), Value(2.4), Value(9.6), Value(0.8)}; call(G.box5_806, undefined, t133638, uint32_t(5)); }), TX(152)}; invoke(t133636, NM(116), SITE(82186), t133637, uint32_t(2)); }); });
(void)({ const Value t133639 = P15_60027; ({ const Value t133640[] = {({ const Value t133641[] = {Value(55.4), Value((-28.4)), Value(2.4), Value(9.6), Value(0.8)}; call(G.box5_806, undefined, t133641, uint32_t(5)); }), Value(0.3), TX(123), Value(0.8)}; invoke(t133639, NM(117), SITE(82187), t133640, uint32_t(4)); }); });
(void)({ const Value t133642 = P15_60027; ({ const Value t133643[] = {({ const Value t133644[] = {Value(55.4), Value((-28.4)), Value(0.9), Value(8.0), Value(0.3)}; call(G.box5_806, undefined, t133644, uint32_t(5)); }), TX(70)}; invoke(t133642, NM(116), SITE(82188), t133643, uint32_t(2)); }); });
(void)({ const Value t133645 = P15_60027; ({ const Value t133646[] = {({ const Value t133647[] = {Value(55.4), Value((-30.0)), Value(2.2), Value(1.6), Value(0.4)}; call(G.box5_806, undefined, t133647, uint32_t(5)); }), TX(116)}; invoke(t133645, NM(116), SITE(82189), t133646, uint32_t(2)); }); });
(void)({ const Value t133648 = P15_60027; ({ const Value t133649[] = {({ const Value t133650[] = {Value(55.4), Value((-21.9)), Value(0.8)}; call(G.ell_805, undefined, t133650, uint32_t(3)); }), listed({Value(150.0), Value(28.0), Value(26.0)})}; invoke(t133648, NM(116), SITE(82190), t133649, uint32_t(2)); }); });
Value G23_60030 = TX(10365);
(void)({ const Value t133651 = P15_60027; ({ const Value t133652[] = {G23_60030, Value((-34.0)), Value((-23.0)), listed({listed({Value(0.0), listed({Value(38.0), Value(40.0), Value(40.0)})}), listed({Value(0.7), listed({Value(12.0), Value(13.0), Value(13.0)})}), listed({Value(1.0), TX(70)})})}; invoke(t133651, NM(127), SITE(82191), t133652, uint32_t(4)); }); });
(void)({ const Value t133653 = P15_60027; ({ const Value t133654[] = {G23_60030, Value(0.7), listed({Value(74.0), Value(77.0), Value(77.0)}), Value(0.8)}; invoke(t133653, NM(117), SITE(82192), t133654, uint32_t(4)); }); });
(void)({ const Value t133655 = P15_60027; ({ const Value t133656[] = {TX(10366), listed({Value(150.0), Value(154.0), Value(154.0)})}; invoke(t133655, NM(116), SITE(82193), t133656, uint32_t(2)); }); });
(void)({ const Value t133657 = P15_60027; ({ const Value t133658[] = {TX(10366), Value((-62.0)), Value((-39.0)), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), TX(92), Value(0.15)})})}; invoke(t133657, NM(127), SITE(82194), t133658, uint32_t(4)); }); });
(void)({ const Value t133659 = P15_60027; ({ const Value t133660[] = {({ const Value t133661[] = {Value(35.4), Value((-42.6)), Value(9.0), Value(3.4), Value(0.5)}; call(G.box5_806, undefined, t133661, uint32_t(5)); }), TX(116)}; invoke(t133659, NM(116), SITE(82195), t133660, uint32_t(2)); }); });
(void)({ const Value t133662 = P15_60027; ({ const Value t133663[] = {({ const Value t133664[] = {Value(35.4), Value((-42.6)), Value(9.0), Value(3.4), Value(0.5)}; call(G.box5_806, undefined, t133664, uint32_t(5)); }), Value(0.3), TX(123), Value(0.8)}; invoke(t133662, NM(117), SITE(82196), t133663, uint32_t(4)); }); });
(void)({ const Value t133665 = P15_60027; ({ const Value t133666[] = {({ const Value t133667[] = {Value(35.4), Value((-48.8)), Value(17.0), Value(5.0), Value(0.4)}; call(G.box5_806, undefined, t133667, uint32_t(5)); }), TX(70)}; invoke(t133665, NM(116), SITE(82197), t133666, uint32_t(2)); }); });
(void)({ const Value t133668 = P15_60027; ({ const Value t133669[] = {({ const Value t133670[] = {Value(35.4), Value((-48.8)), Value(17.0), Value(5.0), Value(0.4)}; call(G.box5_806, undefined, t133670, uint32_t(5)); }), Value(0.4), TX(152), Value(0.9)}; invoke(t133668, NM(117), SITE(82198), t133669, uint32_t(4)); }); });
(void)({ const Value t133671 = P15_60027; ({ const Value t133672[] = {({ const Value t133673[] = {Value(35.4), Value((-48.0)), Value(9.0), Value(1.8), Value(0.2)}; call(G.box5_806, undefined, t133673, uint32_t(5)); }), listed({Value(58.0), Value(62.0), Value(54.0)})}; invoke(t133671, NM(116), SITE(82199), t133672, uint32_t(2)); }); });
for (Walk t133674(listed({Value(28.6), Value(42.2)})); t133674.next();) { Value x_60040 = t133674.now();
(void)({ const Value t133675 = P15_60027; ({ const Value t133676[] = {({ const Value t133677[] = {x_60040, Value((-48.8)), Value(1.3)}; call(G.ell_805, undefined, t133677, uint32_t(3)); }), TX(152)}; invoke(t133675, NM(116), SITE(82200), t133676, uint32_t(2)); }); });
}
(void)({ const Value t133678[] = {P15_60027, Value(48.0), Value(17.6), Value(19.0), Value(6.0)}; call(G.mirror_811, undefined, t133678, uint32_t(5)); });
return undefined;
}
// two3 35131
Value w9151(const Call& c) { Globals& G = *now_; (void)c;     Value x02_60844 = c[0]; Value y02_60845 = c[1]; Value x12_60846 = c[2]; Value y12_60847 = c[3]; Value t139091 = c[4]; if (t139091.undef()) t139091 = Value(0.0); Value b_60848 = t139091; 
return glue({TX(89), ({ const Value t139092[] = {x02_60844}; call(G.N3_922, undefined, t139092, uint32_t(1)); }), TX(1), ({ const Value t139093[] = {y02_60845}; call(G.N3_922, undefined, t139093, uint32_t(1)); }), TX(90), ({ const Value t139094[] = {add(Value((num(add(x02_60844, x12_60846)) / 2.0)), b_60848)}; call(G.N3_922, undefined, t139094, uint32_t(1)); }), TX(1), ({ const Value t139095[] = {Value((num(add(y02_60845, y12_60847)) / 2.0))}; call(G.N3_922, undefined, t139095, uint32_t(1)); }), TX(67), ({ const Value t139096[] = {x12_60846}; call(G.N3_922, undefined, t139096, uint32_t(1)); }), TX(1), ({ const Value t139097[] = {y12_60847}; call(G.N3_922, undefined, t139097, uint32_t(1)); })});
}
// draw 35347
Value w9179(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60994 = c[0]; Value L5_60995 = c[1]; Value X_60996 = c[2]; 
const Value t139441 = listOf(({ const Value t139440[] = {P15_60994, L5_60995, X_60996, made(SHAPE(1479), {Value(0.5), Value(0.44), Value(18.0), Value(16.0), Value(7.0)})}; call(G.gap_926, undefined, t139440, uint32_t(4)); })); Value x_60997 = element(t139441, 0.0); Value y_60998 = element(t139441, 1.0);
(void)({ const Value t139442[] = {P15_60994, ({ const Value t139443[] = {Value((num(x_60997) * 0.8)), Value(0.0), Value((num(x_60997) * 0.3)), y_60998, Value(3.0)}; call(G.between_937, undefined, t139443, uint32_t(5)); }), Value(0.0), y_60998, Value(0.1)}; call(G.raise_929, undefined, t139442, uint32_t(5)); });
(void)({ const Value t139444[] = {P15_60994, ({ const Value t139445[] = {Value((num(x_60997) * 0.8)), Value(0.0), Value((num(x_60997) * 0.3)), y_60998, Value(3.0)}; call(G.two3_935, undefined, t139445, uint32_t(5)); }), Value(0.5), Value(1.4)}; call(G.fold_928, undefined, t139444, uint32_t(4)); });
(void)({ const Value t139446[] = {P15_60994, ({ const Value t139447[] = {Value((num(x_60997) * 1.55)), Value(0.0), Value((num(x_60997) * 1.62)), y_60998, Value(4.0)}; call(G.two3_935, undefined, t139447, uint32_t(5)); }), Value(0.36), Value(1.8)}; call(G.fold_928, undefined, t139446, uint32_t(4)); });
(void)({ const Value t139448[] = {P15_60994, Value((num(x_60997) * 1.62)), Value((num(x_60997) * 1.7)), Value(0.0), add(L5_60995, Value(20.0)), Value(6.0), Value(28.0), made(SHAPE(1475), {Value(4.0)})}; call(G.wing2_924, undefined, t139448, uint32_t(8)); });
(void)({ const Value t139449 = P15_60994; ({ const Value t139450[] = {glue({TX(89), ({ const Value t139451[] = {Value((num(x_60997) * 0.3))}; call(G.N3_922, undefined, t139451, uint32_t(1)); }), TX(1), ({ const Value t139452[] = {add(y_60998, Value(10.0))}; call(G.N3_922, undefined, t139452, uint32_t(1)); }), TX(69), ({ const Value t139453[] = {Value((num(x_60997) * 0.95))}; call(G.N3_922, undefined, t139453, uint32_t(1)); }), TX(1), ({ const Value t139454[] = {add(y_60998, Value(4.0))}; call(G.N3_922, undefined, t139454, uint32_t(1)); }), TX(69), ({ const Value t139455[] = {Value((num(x_60997) * 0.88))}; call(G.N3_922, undefined, t139455, uint32_t(1)); }), TX(1), ({ const Value t139456[] = {add(y_60998, Value(8.0))}; call(G.N3_922, undefined, t139456, uint32_t(1)); }), TX(69), ({ const Value t139457[] = {Value((num(x_60997) * 0.34))}; call(G.N3_922, undefined, t139457, uint32_t(1)); }), TX(1), ({ const Value t139458[] = {add(y_60998, Value(13.0))}; call(G.N3_922, undefined, t139458, uint32_t(1)); }), TX(91)}), TX(70), Value(0.85)}; invoke(t139449, NM(129), SITE(84213), t139450, uint32_t(3)); }); });
return undefined;
}
// draw 35440
Value w9189(const Call& c) { Globals& G = *now_; (void)c;     Value P15_61058 = c[0]; Value L5_61059 = c[1]; Value X_61060 = c[2]; 

(void)({ const Value t139583[] = {P15_61058, glue({TX(89), ({ const Value t139584[] = {Value((num(({ const Value t139585[] = {Value(2.0)}; call(X_61060, undefined, t139585, uint32_t(1)); })) * 0.78))}; call(G.N3_922, undefined, t139584, uint32_t(1)); }), TX(11329), ({ const Value t139586[] = {Value((num(({ const Value t139587[] = {Value(9.0)}; call(X_61060, undefined, t139587, uint32_t(1)); })) * 0.66))}; call(G.N3_922, undefined, t139586, uint32_t(1)); }), TX(1), ({ const Value t139588[] = {Value((num(L5_61059) * 0.3))}; call(G.N3_922, undefined, t139588, uint32_t(1)); }), TX(67), ({ const Value t139589[] = {Value((num(({ const Value t139590[] = {Value((num(L5_61059) * 0.6))}; call(X_61060, undefined, t139590, uint32_t(1)); })) * 0.56))}; call(G.N3_922, undefined, t139589, uint32_t(1)); }), TX(1), ({ const Value t139591[] = {Value((num(L5_61059) * 0.5))}; call(G.N3_922, undefined, t139591, uint32_t(1)); }), TX(10139), ({ const Value t139592[] = {Value((num(L5_61059) - 26.0))}; call(G.N3_922, undefined, t139592, uint32_t(1)); })}), Value(0.34), Value(1.5)}; call(G.fold_928, undefined, t139583, uint32_t(4)); });
(void)({ const Value t139593[] = {P15_61058, Value((num(({ const Value t139594[] = {Value(8.0)}; call(X_61060, undefined, t139594, uint32_t(1)); })) * 0.9)), Value(66.0), Value(0.0), add(L5_61059, Value(20.0)), Value(6.0), Value(26.0), made(SHAPE(1475), {Value(4.0)})}; call(G.wing2_924, undefined, t139593, uint32_t(8)); });
(void)({ const Value t139595[] = {P15_61058, Value((num(({ const Value t139596[] = {Value(2.0)}; call(X_61060, undefined, t139596, uint32_t(1)); })) * 0.66)), Value(40.0), Value(0.0), Value((num(L5_61059) - 20.0)), Value((-1.2)), Value(10.0), made(SHAPE(1475), {Value((-6.0))})}; call(G.swell_923, undefined, t139595, uint32_t(8)); });
(void)({ const Value t139597 = P15_61058; ({ const Value t139598[] = {glue({TX(89), ({ const Value t139599[] = {Value((num(({ const Value t139600[] = {Value(2.0)}; call(X_61060, undefined, t139600, uint32_t(1)); })) * 0.62))}; call(G.N3_922, undefined, t139599, uint32_t(1)); }), TX(11329), ({ const Value t139601[] = {Value((num(({ const Value t139602[] = {Value(9.0)}; call(X_61060, undefined, t139602, uint32_t(1)); })) * 0.6))}; call(G.N3_922, undefined, t139601, uint32_t(1)); }), TX(1), ({ const Value t139603[] = {Value((num(L5_61059) * 0.3))}; call(G.N3_922, undefined, t139603, uint32_t(1)); }), TX(10751), ({ const Value t139604[] = {Value((num(L5_61059) * 0.5))}; call(G.N3_922, undefined, t139604, uint32_t(1)); }), TX(11330), ({ const Value t139605[] = {Value((num(L5_61059) - 24.0))}; call(G.N3_922, undefined, t139605, uint32_t(1)); }), TX(11331), ({ const Value t139606[] = {Value((num(L5_61059) - 14.0))}; call(G.N3_922, undefined, t139606, uint32_t(1)); }), TX(160), ({ const Value t139607[] = {Value((num(L5_61059) - 12.0))}; call(G.N3_922, undefined, t139607, uint32_t(1)); })}), Value(0.7), TX(70), Value(0.7)}; invoke(t139597, NM(128), SITE(84227), t139598, uint32_t(4)); }); });
(void)({ const Value t139608[] = {P15_61058, Value(4.0), Value(7.0), Value(0.0), Value((num(L5_61059) - 30.0)), Value(1.5), Value(4.0), made(SHAPE(1491), {Value(10.0)})}; call(G.swell_923, undefined, t139608, uint32_t(8)); });
(void)({ const Value t139609[] = {P15_61058, f9192(listed({listed({Value(4.6), Value(46.0)}), listed({Value(16.0), Value(48.0)}), listed({Value(27.0), Value(55.0)}), listed({Value(36.0), Value(65.0)}), listed({Value(41.0), Value(74.0)}), listed({Value(41.0), Value(84.0)}), listed({Value(30.0), Value(78.0)}), listed({Value(18.0), Value(73.0)}), listed({Value(5.4), Value(71.0)})}), X_61060, L5_61059), made(SHAPE(1500), {Value(2.0), Value(0.25)})}; call(G.hole3_930, undefined, t139609, uint32_t(3)); });
{ double k_61073 = 1.0;
for (; (k_61073 < 5.0); (k_61073 = (k_61073 + 1.0))) {
{
double e_61074 = (k_61073 * 4.9); Value a2_61075 = glue({TX(10677), ({ const Value t139611[] = {Value(((num(L5_61059) - 47.0) - e_61074))}; call(G.N3_922, undefined, t139611, uint32_t(1)); }), TX(11332), ({ const Value t139612[] = {Value(((num(L5_61059) - 50.0) - e_61074))}; call(G.N3_922, undefined, t139612, uint32_t(1)); }), TX(67), ({ const Value t139613[] = {Value((34.0 + (k_61073 * 1.4)))}; call(G.N3_922, undefined, t139613, uint32_t(1)); }), TX(1), ({ const Value t139614[] = {Value(((num(L5_61059) - 61.0) - (e_61074 * 0.9)))}; call(G.N3_922, undefined, t139614, uint32_t(1)); })});
(void)({ const Value t139615 = P15_61058; ({ const Value t139616[] = {a2_61075, Value(1.9), listed({Value(44.0), Value(48.0), Value(51.0)}), Value(1.0)}; invoke(t139615, NM(128), SITE(84228), t139616, uint32_t(4)); }); });
(void)({ const Value t139617 = P15_61058; ({ const Value t139618[] = {a2_61075, Value(0.4), listed({Value(104.0), Value(110.0), Value(115.0)}), Value(0.8)}; invoke(t139617, NM(128), SITE(84229), t139618, uint32_t(4)); }); });
}
} }
(void)({ const Value t139619[] = {P15_61058, f9192(listed({listed({Value(42.4), Value(72.0)}), listed({Value(47.0), Value(70.0)}), listed({Value(52.0), Value(84.0)}), listed({Value(51.0), Value(96.0)}), listed({Value(46.0), Value(88.0)})}), X_61060, L5_61059), made(SHAPE(1501), {Value(1.2)})}; call(G.hole3_930, undefined, t139619, uint32_t(3)); });
(void)({ Value t139620 = f9190(listed({listed({Value(49.0), Value(24.0)}), listed({Value(51.0), Value(21.6)}), listed({Value(58.0), Value(23.0)}), listed({Value(70.0), Value(36.0)}), listed({Value(77.0), Value(51.0)}), listed({Value(76.0), Value(58.0)}), listed({Value(69.0), Value(60.0)}), listed({Value(60.0), Value(53.0)}), listed({Value(52.0), Value(38.0)})}), X_61060, L5_61059); f9194(t139620, listed({Value(36.0), Value(40.0), Value(43.0)}), undefined, P15_61058); });
(void)({ Value t139621 = f9190(listed({listed({Value(51.0), Value(25.0)}), listed({Value(57.0), Value(25.0)}), listed({Value(68.0), Value(37.0)}), listed({Value(74.4), Value(51.0)}), listed({Value(73.4), Value(56.0)}), listed({Value(69.0), Value(57.0)}), listed({Value(61.4), Value(51.0)}), listed({Value(54.0), Value(38.0)})}), X_61060, L5_61059); f9194(t139621, listed({Value(128.0), Value(137.0), Value(143.0)}), Value(0.9), P15_61058); });
(void)({ Value t139624 = glue({TX(89), ({ const Value t139622[] = {Value((58.0 + 4.0))}; call(G.N3_922, undefined, t139622, uint32_t(1)); }), TX(1), ({ const Value t139623[] = {Value((num(L5_61059) - 33.0))}; call(G.N3_922, undefined, t139623, uint32_t(1)); }), TX(11333)}); f9194(t139624, listed({Value(24.0), Value(27.0), Value(29.0)}), undefined, P15_61058); });
(void)({ Value t139625 = f9190(listed({listed({Value(58.0), Value(28.0)}), listed({Value(61.4), Value(30.0)}), listed({Value(62.0), Value(34.0)}), listed({Value(59.0), Value(35.4)}), listed({Value(56.0), Value(32.0)})}), X_61060, L5_61059); f9194(t139625, listed({Value(196.0), Value(204.0), Value(208.0)}), undefined, P15_61058); });
(void)({ Value t139626 = f9190(listed({listed({Value(63.0), Value(38.0)}), listed({Value(67.0), Value(40.6)}), listed({Value(68.4), Value(46.0)}), listed({Value(65.0), Value(47.0)}), listed({Value(61.4), Value(42.0)})}), X_61060, L5_61059); f9194(t139626, listed({Value(196.0), Value(204.0), Value(208.0)}), undefined, P15_61058); });
(void)({ Value t139627 = f9190(listed({listed({Value(37.0), Value(12.0)}), listed({Value(42.0), Value(12.6)}), listed({Value(48.0), Value(19.0)}), listed({Value(47.4), Value(29.0)}), listed({Value(44.4), Value(31.0)}), listed({Value(39.6), Value(23.0)})}), X_61060, L5_61059); f9194(t139627, listed({Value(36.0), Value(40.0), Value(43.0)}), undefined, P15_61058); });
(void)({ Value t139628 = f9190(listed({listed({Value(38.6), Value(14.0)}), listed({Value(41.6), Value(14.4)}), listed({Value(46.4), Value(20.0)}), listed({Value(45.8), Value(27.4)}), listed({Value(44.6), Value(28.6)}), listed({Value(41.0), Value(22.0)})}), X_61060, L5_61059); f9194(t139628, listed({Value(188.0), Value(196.0), Value(201.0)}), undefined, P15_61058); });
return undefined;
}
// pillar 35746
Value w9252(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value q2_61349 = get(self, NM(779), SITE(84395)); Value P15_61350 = get(self, NM(892), SITE(84396)); const Value t140140 = listOf(get(q2_61349, NM(191), SITE(84397))); Value uf_61351 = element(t140140, 0.0); Value vf_61352 = element(t140140, 1.0); const Value t140142 = listOf(({ const Value t140141 = get(q2_61349, NM(62), SITE(84398)); truthy(t140141) ? t140141 : listed({Value(9.0), Value(12.0)}); })); Value wf_61353 = element(t140142, 0.0); Value col_61354 = ({ const Value t140143 = get(q2_61349, NM(2902), SITE(84399)); truthy(t140143) ? t140143 : TX(70); }); double H7_61355 = (num(element(get(q2_61349, NM(13), SITE(84400)), 1.0)) - num(vf_61352)); Value fr_61356 = get(q2_61349, NM(386), SITE(84401)); Value base11_61357 = Value(function(w9253, "base11", 1, {uf_61351, self}, 2)); double grow3_61358 = (equal(get(q2_61349, NM(1078), SITE(84402)), Value(0.0)) ? 0.0 : 1.7);
Value side8_61359 = Value(function(w9254, "side8", 1, {Value(H7_61355), base11_61357, vf_61352, self}, 2));
Value sh4_61360 = Value(function(w9256, "sh4", 2, {self}, 2)); Value ln_61361 = Value(function(w9259, "ln", 1, {self}, 2));
if (truthy(fr_61356)) {
{
(void)({ const Value t140144 = P15_61350; ({ const Value t140145[] = {({ const Value t140146[] = {({ const Value t140147[] = {Value(1.0), Value((-0.6))}; call(side8_61359, undefined, t140147, uint32_t(2)); }), ({ const Value t140148[] = {Value(1.0), element(fr_61356, 0.0)}; call(side8_61359, undefined, t140148, uint32_t(2)); })}; call(sh4_61360, undefined, t140146, uint32_t(2)); }), element(fr_61356, 1.0)}; invoke(t140144, NM(116), SITE(84403), t140145, uint32_t(2)); }); });
(void)({ const Value t140149 = P15_61350; ({ const Value t140150[] = {({ const Value t140151[] = {({ const Value t140152[] = {Value(1.0), element(fr_61356, 0.0)}; call(side8_61359, undefined, t140152, uint32_t(2)); })}; call(ln_61361, undefined, t140151, uint32_t(1)); }), Value(0.7), TX(70), Value(0.95)}; invoke(t140149, NM(117), SITE(84404), t140150, uint32_t(4)); }); });
}
}
Value body3_61362 = ({ const Value t140153[] = {({ const Value t140154[] = {Value(0.0), Value(0.0), Value(grow3_61358)}; call(side8_61359, undefined, t140154, uint32_t(3)); }), ({ const Value t140155[] = {Value(1.0)}; call(side8_61359, undefined, t140155, uint32_t(1)); })}; call(sh4_61360, undefined, t140153, uint32_t(2)); });
(void)({ const Value t140156 = P15_61350; ({ const Value t140157[] = {body3_61362, col_61354}; invoke(t140156, NM(116), SITE(84405), t140157, uint32_t(2)); }); });
(void)({ const Value t140158 = P15_61350; ({ const Value t140159[] = {({ const Value t140160[] = {({ const Value t140161[] = {Value(0.5)}; call(side8_61359, undefined, t140161, uint32_t(1)); }), ({ const Value t140162[] = {Value(1.0)}; call(side8_61359, undefined, t140162, uint32_t(1)); })}; call(sh4_61360, undefined, t140160, uint32_t(2)); }), listed({Value(200.0), Value(206.0), Value(210.0)}), Value(0.07)}; invoke(t140158, NM(116), SITE(84406), t140159, uint32_t(3)); }); });
Value c2_61363 = get(P15_61350, NM(186), SITE(84407));
(void)({ const Value t140163 = c2_61363; invoke(t140163, NM(35), SITE(84408), nullptr, uint32_t(0)); });
(void)({ const Value t140164 = c2_61363; ({ const Value t140165[] = {({ const Value t140166[] = {body3_61362}; construct(global(NM(274), SITE(84409)), t140166, uint32_t(1)); })}; invoke(t140164, NM(121), SITE(84410), t140165, uint32_t(1)); }); });
if (!equal(get(q2_61349, NM(1078), SITE(84411)), Value(0.0))) {
{
Value n3_61381 = add(vf_61352, Value(3.6)); double m3_61382 = (num(vf_61352) - 3.0);
(void)({ const Value t140167 = P15_61350; ({ const Value t140168[] = {body3_61362, Value(m3_61382), add(n3_61381, Value(4.0)), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(1.0), TX(70), Value(0.0)})})}; invoke(t140167, NM(127), SITE(84412), t140168, uint32_t(4)); }); });
(void)({ const Value t140169 = P15_61350; ({ const Value t140170[] = {glue({TX(89), Value(({ double t140171 = (num(uf_61351) - 6.0); (t140171 * num(get(self, NM(103), SITE(84413)))); })), TX(1), n3_61381, TX(69), Value(({ Value t140172 = add(add(uf_61351, wf_61353), Value(6.0)); (num(t140172) * num(get(self, NM(103), SITE(84414)))); })), TX(1), Value((num(n3_61381) - 0.5))}), Value(0.35), TX(70), Value(0.7)}; invoke(t140169, NM(117), SITE(84415), t140170, uint32_t(4)); }); });
}
}
(void)({ const Value t140173 = P15_61350; ({ const Value t140174[] = {({ const Value t140175[] = {({ const Value t140176[] = {Value(1.0)}; call(side8_61359, undefined, t140176, uint32_t(1)); })}; call(ln_61361, undefined, t140175, uint32_t(1)); }), Value((truthy(fr_61356) ? 1.0 : 1.8)), TX(70), Value(0.95)}; invoke(t140173, NM(117), SITE(84416), t140174, uint32_t(4)); }); });
if (!truthy(fr_61356)) {
(void)({ const Value t140177 = P15_61350; ({ const Value t140178[] = {({ const Value t140179[] = {({ const Value t140180[] = {Value(1.0), Value((-1.3))}; call(side8_61359, undefined, t140180, uint32_t(2)); })}; call(ln_61361, undefined, t140179, uint32_t(1)); }), Value(0.3), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.3)}; invoke(t140177, NM(117), SITE(84417), t140178, uint32_t(4)); }); });
}
(void)({ const Value t140181 = c2_61363; invoke(t140181, NM(40), SITE(84418), nullptr, uint32_t(0)); });
(void)({ const Value t140182 = P15_61350; ({ const Value t140183[] = {({ const Value t140184[] = {({ const Value t140185[] = {Value(0.0), Value(0.0), Value(grow3_61358)}; call(side8_61359, undefined, t140185, uint32_t(3)); })}; call(ln_61361, undefined, t140184, uint32_t(1)); }), Value(0.45), TX(70), Value(0.85)}; invoke(t140182, NM(117), SITE(84419), t140183, uint32_t(4)); }); });
(void)({ const Value t140186 = P15_61350; ({ const Value t140187[] = {({ const Value t140188[] = {listed({element(({ const Value t140189[] = {Value(0.0), Value(0.0), Value(grow3_61358)}; call(side8_61359, undefined, t140189, uint32_t(3)); }), 0.0), element(({ const Value t140190[] = {Value(1.0)}; call(side8_61359, undefined, t140190, uint32_t(1)); }), 0.0)})}; call(ln_61361, undefined, t140188, uint32_t(1)); }), Value(0.45), TX(70), Value(0.85)}; invoke(t140186, NM(117), SITE(84420), t140187, uint32_t(4)); }); });
return undefined;
}
// ln 35752
Value w9259(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value a2_61379 = c[0]; 
return ({ const Value t140214[] = {({ const Value t140215 = a2_61379; ({ const Value t140216[] = {Value(function(w9260, "", 1, {self}, 2))}; invoke(t140215, NM(16), SITE(84432), t140216, uint32_t(1)); }); }), Value(false)}; call(G.curve2_949, undefined, t140214, uint32_t(2)); });
}
// door 36227
Value w9290(const Call& c) { Globals& G = *now_; (void)c;     Value D11_61518 = c[0]; 
(void)({ const Value t140805 = D11_61518; ({ const Value t140806[] = {TX(11402), TX(70)}; invoke(t140805, NM(116), SITE(84748), t140806, uint32_t(2)); }); });
(void)({ const Value t140807 = D11_61518; ({ const Value t140808[] = {TX(11403), Value(0.7), TX(152), Value(0.85)}; invoke(t140807, NM(117), SITE(84749), t140808, uint32_t(4)); }); });
(void)({ const Value t140809 = D11_61518; ({ const Value t140810[] = {({ const Value t140811 = D11_61518; ({ const Value t140812[] = {Value(4.0), Value(7.4), Value(16.0), Value(13.4), Value(2.4)}; invoke(t140811, NM(488), SITE(84750), t140812, uint32_t(5)); }); }), TX(70)}; invoke(t140809, NM(116), SITE(84751), t140810, uint32_t(2)); }); });
(void)({ const Value t140813 = D11_61518; ({ const Value t140814[] = {({ const Value t140815 = D11_61518; ({ const Value t140816[] = {Value(4.0), Value(7.4), Value(16.0), Value(13.4), Value(2.4)}; invoke(t140815, NM(488), SITE(84752), t140816, uint32_t(5)); }); }), Value(0.5), TX(152), Value(0.85)}; invoke(t140813, NM(48), SITE(84753), t140814, uint32_t(4)); }); });
(void)({ const Value t140817 = D11_61518; ({ const Value t140818[] = {({ const Value t140819 = D11_61518; ({ const Value t140820[] = {Value(6.0), Value(8.8), Value(15.0), Value(11.2), Value(1.0)}; invoke(t140819, NM(488), SITE(84754), t140820, uint32_t(5)); }); }), TX(116), Value(0.85), Value(1.2)}; invoke(t140817, NM(116), SITE(84755), t140818, uint32_t(4)); }); });
Value I2_61519 = TX(11404);
(void)({ const Value t140821 = D11_61518; ({ const Value t140822[] = {I2_61519, listed({Value(70.0), Value(72.0), Value(75.0)})}; invoke(t140821, NM(116), SITE(84756), t140822, uint32_t(2)); }); });
(void)({ const Value t140823 = D11_61518; ({ const Value t140824[] = {I2_61519, listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(1.0), TX(70), Value(0.1)})})}; invoke(t140823, NM(127), SITE(84757), t140824, uint32_t(2)); }); });
(void)({ const Value t140825 = D11_61518; ({ const Value t140826[] = {TX(11405), listed({Value(30.0), Value(31.0), Value(33.0)}), Value(1.0), Value(5.0)}; invoke(t140825, NM(116), SITE(84758), t140826, uint32_t(4)); }); });
(void)({ const Value t140827 = D11_61518; ({ const Value t140828[] = {TX(11406), Value(0.6), listed({Value(118.0), Value(120.0), Value(122.0)}), Value(0.55), Value(5.0)}; invoke(t140827, NM(117), SITE(84759), t140828, uint32_t(5)); }); });
for (Walk t140829(listed({Value(18.0), Value(22.0), Value(26.0)})); t140829.next();) { Value b_61520 = t140829.now();
(void)({ const Value t140830 = D11_61518; ({ const Value t140831[] = {({ const Value t140832 = D11_61518; ({ const Value t140833[] = {b_61520, Value(20.6), add(b_61520, Value(3.0)), Value(22.6), Value(0.5)}; invoke(t140832, NM(488), SITE(84760), t140833, uint32_t(5)); }); }), listed({Value(66.0), Value(68.0), Value(70.0)}), Value(1.0), Value(5.4)}; invoke(t140830, NM(116), SITE(84761), t140831, uint32_t(4)); }); });
}
(void)({ const Value t140834[] = {D11_61518, Value(8.0), Value(33.0), Value(7.0)}; call(G.speaker2_956, undefined, t140834, uint32_t(4)); });
return undefined;
}
// over 37504
Value w9364(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_61780 = c[0]; Value n3_61781 = c[1]; 
Value L5_61782 = ({ Value t142258; t142258 = ({ const Value t142260 = ({ Value t142259 = G.COWL_973; element(t142259, get(self, NM(1146), SITE(85448))); }); if (t142260.none()) goto L142257; element(t142260, n3_61781); }); L142257: t142258; });
if (!truthy(L5_61782)) {
return Value((-16.0));
}
double q2_61783 = ((({ double t142261 = (-num(x_61780)); (t142261 * num(get(self, NM(103), SITE(85449)))); }) + 60.0) / 3.0); double i_61784 = Jmax(0.0, Jmin((num(lengthOf(L5_61782, SITE(85450))) - 2.0), std::floor(q2_61783))); Value a2_61785 = element(L5_61782, i_61784); Value b_61786 = element(L5_61782, (i_61784 + 1.0)); double t_61787 = Jmax(0.0, Jmin(1.0, (q2_61783 - i_61784)));
return Value((num(add(a2_61785, Value(((num(b_61786) - num(a2_61785)) * t_61787)))) / 10.0));
}
// wet 39023
Value w9461(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_62181 = c[0]; Value z_62182 = c[1]; 
if (((({ Value t142916 = get(self, NM(60), SITE(86013)); equal(t142916, ({ 0.0; undefined; })); }) || less(X_62181, get(self, NM(60), SITE(86014)), 0)) || less(X_62181, get(self, NM(129), SITE(86015)), 1))) {
(void)({ const Value t142917 = self; ({ const Value t142918[] = {X_62181, X_62181}; invoke(t142917, NM(100), SITE(86016), t142918, uint32_t(2)); }); });
}
for (Walk t142919(get(self, NM(117), SITE(86017))); t142919.next();) { Value b_62183 = t142919.now();
{
Value S44_62184 = ({ const Value t142920 = self; ({ const Value t142921[] = {b_62183, X_62181}; invoke(t142920, NM(572), SITE(86018), t142921, uint32_t(2)); }); });
if (truthy(({ const Value t142923 = ({ const Value t142922 = S44_62184; !truthy(t142922) ? t142922 : Value(less(z_62182, Value((num(get(b_62183, NM(450), SITE(86019))) * 0.93)), 1)); }); !truthy(t142923) ? t142923 : Value(less(z_62182, Value((num(element(S44_62184, 1.0)) * 1.03)), 0)); }))) {
return Value(true);
}
}
}
return Value(false);
}
// function 39297
Value w9470(const Call& c) { (void)c;   const Value K2_62201 = c.fn->held_()[0];  Value q2_62202 = c[0]; 
return ({ const Value t142956 = K2_62201; ({ const Value t142957[] = {({ const Value t142958 = K2_62201; ({ const Value t142959[] = {({ const Value t142960 = get(K2_62201, NM(207), SITE(86049)); ({ const Value t142961[] = {q2_62202}; invoke(t142960, NM(193), SITE(86050), t142961, uint32_t(1)); }); }), get(get(K2_62201, NM(207), SITE(86051)), NM(104), SITE(86052)), Value(0.14)}; invoke(t142958, NM(480), SITE(86053), t142959, uint32_t(3)); }); })}; invoke(t142956, NM(479), SITE(86054), t142957, uint32_t(1)); }); });
}
// cap 42475
Value w9827(const Call& c) { (void)c;     Value K2_63969 = c[0]; Value P15_63970 = c[1]; Value l_63971 = c[2]; Value down5_63972 = c[3]; 
if (less(lengthOf(l_63971, SITE(88922)), Value(3.0), 0)) {
return undefined;
}
Value low9_63973 = Value(array());
{ double e_63974 = (num(lengthOf(l_63971, SITE(88923))) - 1.0);
for (; (e_63974 >= 0.0); (e_63974 = (e_63974 - 1.0))) {
{
(void)({ const Value t147448 = low9_63973; ({ const Value t147449[] = {listed({element(element(l_63971, e_63974), 0.0), ({ const Value t147450[] = {element(l_63971, e_63974)}; call(down5_63972, undefined, t147450, uint32_t(1)); })})}; invoke(t147448, NM(2), SITE(88924), t147449, uint32_t(1)); }); });
if (truthy(e_63974)) {
{
double a2_63975 = (num(({ Value t147451 = element(element(l_63971, e_63974), 0.0); add(t147451, element(element(l_63971, (e_63974 - 1.0)), 0.0)); })) / 2.0);
double y_63976 = (num(({ Value t147452 = element(element(l_63971, e_63974), 1.0); add(t147452, element(element(l_63971, (e_63974 - 1.0)), 1.0)); })) / 2.0);
(void)({ const Value t147453 = low9_63973; ({ const Value t147454[] = {listed({Value(a2_63975), Value(Jmin((y_63976 - 3.0), ((num(({ Value t147457 = ({ const Value t147455[] = {element(l_63971, e_63974)}; call(down5_63972, undefined, t147455, uint32_t(1)); }); add(t147457, ({ const Value t147456[] = {element(l_63971, (e_63974 - 1.0))}; call(down5_63972, undefined, t147456, uint32_t(1)); })); })) / 2.0) + 5.0)))})}; invoke(t147453, NM(2), SITE(88925), t147454, uint32_t(1)); }); });
}
}
}
} }
(void)({ const Value t147458 = P15_63970; ({ const Value t147459[] = {({ Arr* t147460 = array(2); spread(t147460, l_63971); spread(t147460, low9_63973); Value{t147460}; }), ({ const Value t147461 = K2_63969; ({ const Value t147462[] = {({ const Value t147463 = K2_63969; ({ const Value t147464[] = {get(get(K2_63969, NM(207), SITE(88926)), NM(104), SITE(88927)), listed({Value(222.0), Value(229.0), Value(236.0)}), Value((0.2 + (0.62 * num(get(get(K2_63969, NM(207), SITE(88928)), NM(502), SITE(88929))))))}; invoke(t147463, NM(480), SITE(88930), t147464, uint32_t(3)); }); })}; invoke(t147461, NM(479), SITE(88931), t147462, uint32_t(1)); }); }), Value(false)}; invoke(t147458, NM(487), SITE(88932), t147459, uint32_t(3)); }); });
return undefined;
}
// marterl 42638
Value w9836(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64003 = c[0]; Value q2_64004 = c[1]; Value T6_64005 = c[2]; 
const Value t147506 = K2_64003; needObject(t147506); Value c2_64006 = get(t147506, NM(186), SITE(88970)); Value L5_64007 = get(t147506, NM(207), SITE(88971)); Value css12_64008 = get(t147506, NM(479), SITE(88972)); const Value t147507 = T6_64005; needObject(t147507); Value x_64009 = get(t147507, NM(7), SITE(88973)); Value y_64010 = get(t147507, NM(8), SITE(88974)); Value m3_64011 = get(t147507, NM(302), SITE(88975)); Value fill_64012 = get(t147507, NM(204), SITE(88976)); Value ink2_64013 = get(t147507, NM(190), SITE(88977));
(void)({ const Value t147508 = ink2_64013; set(c2_64006, NM(289), t147508, SITE(88978)); t147508; });
(void)({ const double t147509 = 1.0; set(c2_64006, NM(290), Value(t147509), SITE(88979)); t147509; });
(void)({ const Value t147510 = T6_64005; ({ const Value t147511[] = {x_64009, y_64010, Value(0.5)}; invoke(t147510, NM(239), SITE(88980), t147511, uint32_t(3)); }); });
(void)({ const Value t147513 = ({ const Value t147512[] = {listed({Value(112.0), Value(82.0), Value(56.0)})}; call(fill_64012, undefined, t147512, uint32_t(1)); }); set(c2_64006, NM(27), t147513, SITE(88981)); t147513; });
(void)({ const Value t147514 = c2_64006; invoke(t147514, NM(119), SITE(88982), nullptr, uint32_t(0)); });
(void)({ const Value t147515 = c2_64006; ({ const Value t147516[] = {Value((num(x_64009) - (0.1 * num(m3_64011)))), Value((num(y_64010) - (2.95 * num(m3_64011)))), Value((0.2 * num(m3_64011))), Value((2.95 * num(m3_64011)))}; invoke(t147515, NM(120), SITE(88983), t147516, uint32_t(4)); }); });
(void)({ const Value t147517 = c2_64006; invoke(t147517, NM(204), SITE(88984), nullptr, uint32_t(0)); });
(void)({ const Value t147518 = c2_64006; invoke(t147518, NM(119), SITE(88985), nullptr, uint32_t(0)); });
(void)({ const Value t147519 = c2_64006; ({ const Value t147520[] = {Value((num(x_64009) - (0.62 * num(m3_64011)))), Value((num(y_64010) - (2.35 * num(m3_64011))))}; invoke(t147519, NM(326), SITE(88986), t147520, uint32_t(2)); }); });
(void)({ const Value t147521 = c2_64006; ({ const Value t147522[] = {x_64009, Value((num(y_64010) - (2.9 * num(m3_64011))))}; invoke(t147521, NM(276), SITE(88987), t147522, uint32_t(2)); }); });
(void)({ const Value t147523 = c2_64006; ({ const Value t147524[] = {add(x_64009, Value((0.62 * num(m3_64011)))), Value((num(y_64010) - (2.35 * num(m3_64011))))}; invoke(t147523, NM(276), SITE(88988), t147524, uint32_t(2)); }); });
(void)({ const Value t147525 = c2_64006; ({ const Value t147526[] = {add(x_64009, Value((0.5 * num(m3_64011)))), Value((num(y_64010) - (1.3 * num(m3_64011))))}; invoke(t147525, NM(276), SITE(88989), t147526, uint32_t(2)); }); });
(void)({ const Value t147527 = c2_64006; ({ const Value t147528[] = {Value((num(x_64009) - (0.5 * num(m3_64011)))), Value((num(y_64010) - (1.3 * num(m3_64011))))}; invoke(t147527, NM(276), SITE(88990), t147528, uint32_t(2)); }); });
(void)({ const Value t147529 = c2_64006; invoke(t147529, NM(277), SITE(88991), nullptr, uint32_t(0)); });
(void)({ const Value t147530 = c2_64006; invoke(t147530, NM(204), SITE(88992), nullptr, uint32_t(0)); });
(void)({ const Value t147531 = c2_64006; invoke(t147531, NM(291), SITE(88993), nullptr, uint32_t(0)); });
(void)({ const Value t147532 = c2_64006; invoke(t147532, NM(119), SITE(88994), nullptr, uint32_t(0)); });
(void)({ const Value t147533 = c2_64006; ({ const Value t147534[] = {Value((num(x_64009) - (0.85 * num(m3_64011)))), Value((num(y_64010) - (2.3 * num(m3_64011))))}; invoke(t147533, NM(326), SITE(88995), t147534, uint32_t(2)); }); });
(void)({ const Value t147535 = c2_64006; ({ const Value t147536[] = {x_64009, Value((num(y_64010) - (3.1 * num(m3_64011))))}; invoke(t147535, NM(276), SITE(88996), t147536, uint32_t(2)); }); });
(void)({ const Value t147537 = c2_64006; ({ const Value t147538[] = {add(x_64009, Value((0.85 * num(m3_64011)))), Value((num(y_64010) - (2.3 * num(m3_64011))))}; invoke(t147537, NM(276), SITE(88997), t147538, uint32_t(2)); }); });
(void)({ const Value t147539 = c2_64006; ({ const Value t147540[] = {add(x_64009, Value((0.74 * num(m3_64011)))), Value((num(y_64010) - (2.16 * num(m3_64011))))}; invoke(t147539, NM(276), SITE(88998), t147540, uint32_t(2)); }); });
(void)({ const Value t147541 = c2_64006; ({ const Value t147542[] = {x_64009, Value((num(y_64010) - (2.86 * num(m3_64011))))}; invoke(t147541, NM(276), SITE(88999), t147542, uint32_t(2)); }); });
(void)({ const Value t147543 = c2_64006; ({ const Value t147544[] = {Value((num(x_64009) - (0.74 * num(m3_64011)))), Value((num(y_64010) - (2.16 * num(m3_64011))))}; invoke(t147543, NM(276), SITE(89000), t147544, uint32_t(2)); }); });
(void)({ const Value t147545 = c2_64006; invoke(t147545, NM(277), SITE(89001), nullptr, uint32_t(0)); });
(void)({ const Value t147548 = (less(get(K2_64003, NM(559), SITE(89002)), Value(0.4), 1) ? ({ const Value t147546[] = {listed({Value(222.0), Value(229.0), Value(236.0)})}; call(fill_64012, undefined, t147546, uint32_t(1)); }) : ({ const Value t147547[] = {listed({Value(96.0), Value(72.0), Value(54.0)})}; call(fill_64012, undefined, t147547, uint32_t(1)); })); set(c2_64006, NM(27), t147548, SITE(89003)); t147548; });
(void)({ const Value t147549 = c2_64006; invoke(t147549, NM(204), SITE(89004), nullptr, uint32_t(0)); });
(void)({ const Value t147550 = c2_64006; invoke(t147550, NM(291), SITE(89005), nullptr, uint32_t(0)); });
(void)({ const Value t147552 = ({ const Value t147551[] = {listed({Value(214.0), Value(198.0), Value(170.0)})}; call(fill_64012, undefined, t147551, uint32_t(1)); }); set(c2_64006, NM(289), t147552, SITE(89006)); t147552; });
(void)({ const double t147553 = Jmax(1.0, (0.1 * num(m3_64011))); set(c2_64006, NM(290), Value(t147553), SITE(89007)); t147553; });
(void)({ const Value t147554 = c2_64006; invoke(t147554, NM(119), SITE(89008), nullptr, uint32_t(0)); });
(void)({ const Value t147555 = c2_64006; ({ const Value t147556[] = {x_64009, Value((num(y_64010) - (1.35 * num(m3_64011))))}; invoke(t147555, NM(326), SITE(89009), t147556, uint32_t(2)); }); });
(void)({ const Value t147557 = c2_64006; ({ const Value t147558[] = {x_64009, Value((num(y_64010) - (2.3 * num(m3_64011))))}; invoke(t147557, NM(276), SITE(89010), t147558, uint32_t(2)); }); });
(void)({ const Value t147559 = c2_64006; ({ const Value t147560[] = {Value((num(x_64009) - (0.36 * num(m3_64011)))), Value((num(y_64010) - (2.1 * num(m3_64011))))}; invoke(t147559, NM(326), SITE(89011), t147560, uint32_t(2)); }); });
(void)({ const Value t147561 = c2_64006; ({ const Value t147562[] = {add(x_64009, Value((0.36 * num(m3_64011)))), Value((num(y_64010) - (2.1 * num(m3_64011))))}; invoke(t147561, NM(276), SITE(89012), t147562, uint32_t(2)); }); });
(void)({ const Value t147563 = c2_64006; invoke(t147563, NM(291), SITE(89013), nullptr, uint32_t(0)); });
if (less(get(K2_64003, NM(559), SITE(89014)), Value(0.4), 0)) {
{
(void)({ const Value t147565 = ({ const Value t147564[] = {listed({Value(206.0), Value(70.0), Value(66.0)})}; call(fill_64012, undefined, t147564, uint32_t(1)); }); set(c2_64006, NM(27), t147565, SITE(89015)); t147565; });
{ double e_64014 = (-2.0);
for (; (e_64014 < 3.0); (e_64014 = (e_64014 + 1.0))) {
{
(void)({ const Value t147567 = c2_64006; invoke(t147567, NM(119), SITE(89016), nullptr, uint32_t(0)); });
(void)({ const Value t147568 = c2_64006; ({ const Value t147569[] = {add(x_64009, Value(((e_64014 * 0.13) * num(m3_64011)))), Value((num(y_64010) - ((1.2 + (double(i32(e_64014) & i32(1.0)) * 0.1)) * num(m3_64011)))), Value((0.09 * num(m3_64011))), Value(0.0), Value(G.TAU11_1281)}; invoke(t147568, NM(275), SITE(89017), t147569, uint32_t(5)); }); });
(void)({ const Value t147570 = c2_64006; invoke(t147570, NM(204), SITE(89018), nullptr, uint32_t(0)); });
}
} }
}
}
if (less(get(L5_64007, NM(65), SITE(89019)), Value(0.01), 1)) {
{
(void)({ const Value t147574 = ({ const Value t147571[] = {listed({Value(255.0), Value(90.0), Value(60.0)}), Value((0.9 * num(({ const Value t147572 = L5_64007; ({ const Value t147573[] = {Value(0.5), Value(1.0), Value((-3.0)), Value(1.2)}; invoke(t147572, NM(220), SITE(89020), t147573, uint32_t(4)); }); }))))}; call(css12_64008, undefined, t147571, uint32_t(2)); }); set(c2_64006, NM(27), t147574, SITE(89021)); t147574; });
(void)({ const Value t147575 = c2_64006; ({ const Value t147576[] = {Value((num(x_64009) - 1.0)), Value((num(y_64010) - (1.5 * num(m3_64011)))), Value(2.0), Value(2.0)}; invoke(t147575, NM(46), SITE(89022), t147576, uint32_t(4)); }); });
}
}
return undefined;
}
// side8 43680
Value f9880(double d_64382, Value l_64376, Value a2_64371, Value w_64372) { 
return ({ const Value t148947 = l_64376; ({ const Value t148948[] = {Value(function(w9881, "", 1, {a2_64371, Value(d_64382), w_64372}, 2))}; invoke(t148947, NM(16), SITE(90083), t148948, uint32_t(1)); }); });
}
// function 44343
Value w9922(const Call& c) { (void)c;     const Value t150120 = listOf(c[0]); Value a2_64783 = element(t150120, 0.0); Value b_64784 = element(t150120, 1.0); 
return listed({a2_64783, Value((num(b_64784) - 7.0))});
}
// sailboats 44472
Value w9932(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64860 = c[0]; Value i_64861 = c[1]; Value T6_64862 = c[2]; 
Value R6_64863 = ({ const Value t150342[] = {K2_64860}; call(G.river2_1313, undefined, t150342, uint32_t(1)); });
if ((!truthy(R6_64863) || less(get(get(K2_64860, NM(207), SITE(90906)), NM(65), SITE(90907)), Value(0.97), 1))) {
return undefined;
}
double n3_64864 = (3.0 + double(i32((num(({ const Value t150343 = T6_64862; ({ const Value t150344[] = {Value(1.0)}; invoke(t150343, NM(61), SITE(90908), t150344, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); double calm2_64865 = (1.0 - num(({ const Value t150345[] = {get(get(K2_64860, NM(207), SITE(90909)), NM(65), SITE(90910)), Value(0.45), Value(0.95)}; call(G.ease_267, undefined, t150345, uint32_t(3)); })));
{ double e_64866 = 0.0;
for (; (e_64866 < n3_64864); (e_64866 = (e_64866 + 1.0))) {
{
Value z_64867 = ({ Value t150350 = get(i_64861, NM(522), SITE(90911)); add(t150350, Value(({ double t150349 = (22.0 * (num(({ const Value t150347 = T6_64862; ({ const Value t150348[] = {Value(2.0), Value(e_64866)}; invoke(t150347, NM(61), SITE(90912), t150348, uint32_t(2)); }); })) - 0.3)); (t150349 * Jmod(e_64866, 3.0)); }))); }); Value g_64868 = ({ const Value t150351[] = {K2_64860, Value((60.0 + (40.0 * num(({ const Value t150352 = T6_64862; ({ const Value t150353[] = {Value(3.0), Value(e_64866)}; invoke(t150352, NM(61), SITE(90913), t150353, uint32_t(2)); }); }))))), add(Value(1.1), ({ const Value t150354 = T6_64862; ({ const Value t150355[] = {Value(4.0), Value(e_64866)}; invoke(t150354, NM(61), SITE(90914), t150355, uint32_t(2)); }); })), Value((num(({ const Value t150356 = T6_64862; ({ const Value t150357[] = {Value(5.0), Value(e_64866)}; invoke(t150356, NM(61), SITE(90915), t150357, uint32_t(2)); }); })) * 2.0))}; call(G.toFro_1038, undefined, t150351, uint32_t(4)); }); Value X_64869 = ({ Value t150359 = ({ Value t150358 = get(i_64861, NM(103), SITE(90916)); add(t150358, Value(((e_64866 - (n3_64864 / 2.0)) * 26.0))); }); add(t150359, get(g_64868, NM(7), SITE(90917))); });
if (({ Value t150362 = ({ const Value t150360 = get(K2_64860, NM(104), SITE(90918)); ({ const Value t150361[] = {X_64869, z_64867}; invoke(t150360, NM(81), SITE(90919), t150361, uint32_t(2)); }); }); less(t150362, Value((num(get(R6_64863, NM(677), SITE(90920))) - 0.4)), 1); })) {
continue;
}
double m3_64870 = ({ Value t150363 = get(K2_64860, NM(116), SITE(90921)); (num(t150363) / num(add(z_64867, get(K2_64860, NM(517), SITE(90922))))); }); Value P15_64871 = ({ Value t150369 = ({ Obj* t150364 = object(4); copyInto(t150364, T6_64862); t150364->put(NM(481), ({ const Value t150365 = K2_64860; ({ const Value t150366[] = {X_64869, z_64867}; invoke(t150365, NM(523), SITE(90923), t150366, uint32_t(2)); }); })); t150364->put(NM(8), ({ const Value t150367 = K2_64860; ({ const Value t150368[] = {get(R6_64863, NM(677), SITE(90924)), z_64867}; invoke(t150367, NM(524), SITE(90925), t150368, uint32_t(2)); }); })); t150364->put(NM(302), Value(m3_64870)); Value{t150364}; }); f419(K2_64860, t150369, made(SHAPE(273), {get(g_64868, NM(370), SITE(90926))})); }); double h4_64872 = (8.0 + (3.0 * num(({ const Value t150370 = T6_64862; ({ const Value t150371[] = {Value(6.0), Value(e_64866)}; invoke(t150370, NM(61), SITE(90927), t150371, uint32_t(2)); }); })))); Value q2_64873 = (less(({ const Value t150373 = T6_64862; ({ const Value t150374[] = {Value(7.0), Value(e_64866)}; invoke(t150373, NM(61), SITE(90928), t150374, uint32_t(2)); }); }), Value(0.74), 0) ? listed({Value(230.0), Value(228.0), Value(220.0)}) : ({ Value t150372 = listed({listed({Value(184.0), Value(66.0), Value(54.0)}), listed({Value(70.0), Value(112.0), Value(150.0)})}); element(t150372, double(i32(e_64866) & i32(1.0))); })); double lean6_64874 = ((0.06 * Jmin(12.0, num(({ const Value t150375 = get(get(K2_64860, NM(504), SITE(90929)), NM(541), SITE(90930)); truthy(t150375) ? t150375 : Value(3.0); })))) * 0.5);
(void)({ const Value t150376 = get(K2_64860, NM(186), SITE(90931)); invoke(t150376, NM(35), SITE(90932), nullptr, uint32_t(0)); });
(void)({ const Value t150377 = get(K2_64860, NM(186), SITE(90933)); const Value t150379 = get(t150377, NM(30), SITE(90934)); const double t150380 = (num(t150379) * (0.25 + (0.75 * calm2_64865))); set(t150377, NM(30), Value(t150380), SITE(90935)); t150380; });
(void)({ const Value t150381 = P15_64871; ({ const Value t150382[] = {listed({listed({Value((-3.4)), Value(0.0)}), listed({Value((-3.6)), Value(0.7)}), listed({Value(3.2), Value(0.8)}), listed({Value(4.0), Value(1.1)}), listed({Value(3.0), Value(0.0)})}), listed({Value(226.0), Value(224.0), Value(216.0)})}; invoke(t150381, NM(487), SITE(90936), t150382, uint32_t(2)); }); });
(void)({ const Value t150383 = P15_64871; ({ const Value t150384[] = {listed({listed({listed({Value(0.4), Value(0.8)}), listed({Value((0.4 + (lean6_64874 * 3.0))), Value(h4_64872)})})}), get(P15_64871, NM(190), SITE(90937)), Value(Jmax(0.8, (0.12 * m3_64870)))}; invoke(t150383, NM(210), SITE(90938), t150384, uint32_t(3)); }); });
(void)({ const Value t150385 = P15_64871; ({ const Value t150386[] = {listed({listed({Value(0.2), Value(1.2)}), listed({Value((0.3 + (lean6_64874 * 3.0))), Value((h4_64872 - 0.2))}), listed({Value((-1.6)), Value((h4_64872 * 0.45))}), listed({Value((-3.3)), Value(1.3)})}), q2_64873}; invoke(t150385, NM(487), SITE(90939), t150386, uint32_t(2)); }); });
(void)({ const Value t150387 = P15_64871; ({ const Value t150388[] = {listed({listed({Value(0.7), Value(1.1)}), listed({Value((0.5 + (lean6_64874 * 2.6))), Value((h4_64872 * 0.82))}), listed({Value(2.2), Value((h4_64872 * 0.4))}), listed({Value(3.6), Value(1.2)})}), q2_64873}; invoke(t150387, NM(487), SITE(90940), t150388, uint32_t(2)); }); });
(void)({ const Value t150389 = get(K2_64860, NM(186), SITE(90941)); invoke(t150389, NM(40), SITE(90942), nullptr, uint32_t(0)); });
(void)({ const Value t150390[] = {K2_64860, P15_64871, Value((-3.0)), Value(3.0), Value(1.4)}; call(G.mirror3_1042, undefined, t150390, uint32_t(5)); });
}
} }
return undefined;
}
// function 44867
Value w9959(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65080 = c[0]; Value i_65081 = c[1]; Value T6_65082 = c[2]; 
Value P15_65083 = f419(K2_65080, T6_65082, made(SHAPE(1556), {Value(1.0), Value((less(({ const Value t151111 = T6_65082; ({ const Value t151112[] = {Value(1.0)}; invoke(t151111, NM(61), SITE(91379), t151112, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value wall6_65084 = (less(({ const Value t151113 = T6_65082; ({ const Value t151114[] = {Value(2.0)}; invoke(t151113, NM(61), SITE(91380), t151114, uint32_t(1)); }); }), Value(0.6), 0) ? G.BRICK_1033 : listed({Value(176.0), Value(168.0), Value(152.0)}));
for (Walk t151115(listed({listed({Value(52.0), Value((58.0 + (12.0 * num(({ const Value t151117 = T6_65082; ({ const Value t151118[] = {Value(3.0)}; invoke(t151117, NM(61), SITE(91381), t151118, uint32_t(1)); }); }))))), Value(5.0)}), listed({Value(64.0), Value((74.0 + (10.0 * num(({ const Value t151119 = T6_65082; ({ const Value t151120[] = {Value(4.0)}; invoke(t151119, NM(61), SITE(91382), t151120, uint32_t(1)); }); }))))), Value(5.6)})})); t151115.next();) { const Value t151116 = listOf(t151115.now()); Value a2_65085 = element(t151116, 0.0); Value h4_65086 = element(t151116, 1.0); Value w_65087 = element(t151116, 2.0);
{
(void)({ const Value t151121 = P15_65083; ({ const Value t151122[] = {Value((num(a2_65085) - (num(w_65087) / 2.0))), Value(0.0), w_65087, h4_65086, listed({Value(164.0), Value(104.0), Value(84.0)}), Value((num(w_65087) * 0.62))}; invoke(t151121, NM(496), SITE(91383), t151122, uint32_t(6)); }); });
(void)({ const Value t151123 = P15_65083; ({ const Value t151124[] = {Value((num(a2_65085) - (num(w_65087) * 0.33))), Value((num(h4_65086) - 3.0)), Value((num(w_65087) * 0.66)), Value(1.4), listed({Value(210.0), Value(200.0), Value(184.0)}), Value(false)}; invoke(t151123, NM(488), SITE(91384), t151124, uint32_t(6)); }); });
(void)({ const Value t151125 = P15_65083; ({ const Value t151126[] = {a2_65085, add(h4_65086, Value(1.0)), Value(2.0), listed({Value(226.0), Value(60.0), Value(50.0)}), Value(0.9), Value(0.2)}; invoke(t151125, NM(133), SITE(91385), t151126, uint32_t(6)); }); });
}
}
(void)({ const Value t151127 = P15_65083; ({ const Value t151128[] = {Value(64.0), Value((76.0 + (10.0 * num(({ const Value t151129 = T6_65082; ({ const Value t151130[] = {Value(4.0)}; invoke(t151129, NM(61), SITE(91386), t151130, uint32_t(1)); }); }))))), Value(1.4), Value(7.0), Value(26.0), Value(0.42), Value(13.0)}; invoke(t151127, NM(499), SITE(91387), t151128, uint32_t(7)); }); });
for (Walk t151131(listed({Value(30.0), Value(38.0)})); t151131.next();) { Value a2_65088 = t151131.now();
{
(void)({ const Value t151132 = P15_65083; ({ const Value t151133[] = {a2_65088, Value(0.0), Value(7.0), Value(17.0), listed({Value(170.0), Value(176.0), Value(176.0)})}; invoke(t151132, NM(496), SITE(91388), t151133, uint32_t(5)); }); });
(void)({ const Value t151134 = P15_65083; ({ const Value t151135[] = {add(a2_65088, Value(3.5)), Value(17.0), Value(3.5), Value(1.1), listed({Value(186.0), Value(190.0), Value(190.0)})}; invoke(t151134, NM(490), SITE(91389), t151135, uint32_t(5)); }); });
}
}
{ double e_65089 = 0.0;
for (; (e_65089 < 6.0); (e_65089 = (e_65089 + 1.0))) {
{
double a2_65090 = ((-62.0) + (e_65089 * 11.4));
(void)({ const Value t151137 = P15_65083; ({ const Value t151138[] = {listed({listed({Value(a2_65090), Value(9.6)}), listed({Value(a2_65090), Value(15.0)}), listed({Value((a2_65090 + 11.4)), Value(9.6)})}), ({ const Value t151139 = P15_65083; ({ const Value t151140[] = {listed({Value(126.0), Value(118.0), Value(112.0)})}; invoke(t151139, NM(491), SITE(91390), t151140, uint32_t(1)); }); })}; invoke(t151137, NM(487), SITE(91391), t151138, uint32_t(2)); }); });
(void)({ const Value t151141 = P15_65083; ({ const Value t151142[] = {Value((a2_65090 + 0.1)), Value(10.4), Value(0.9), Value(3.8), listed({Value(104.0), Value(122.0), Value(130.0)}), Value(false)}; invoke(t151141, NM(488), SITE(91392), t151142, uint32_t(6)); }); });
}
} }
(void)({ const Value t151143 = P15_65083; ({ const Value t151144[] = {Value((-62.0)), Value((-0.4)), Value(68.4), Value(10.2), wall6_65084}; invoke(t151143, NM(488), SITE(91393), t151144, uint32_t(5)); }); });
(void)({ const Value t151145 = P15_65083; ({ const Value t151146[] = {Value((-60.0)), Value(3.0), Value(15.0), Value(1.0), Value(4.5), Value(0.0), Value(3.0), Value(4.4), get(i_65081, NM(516), SITE(91394)), made(SHAPE(1520), {Value(0.95)})}; invoke(t151145, NM(495), SITE(91395), t151146, uint32_t(10)); }); });
(void)({ const Value t151147 = P15_65083; ({ const Value t151148[] = {Value((-24.0)), Value(0.0), Value(6.0), Value(5.4), listed({Value(84.0), Value(92.0), Value(96.0)})}; invoke(t151147, NM(488), SITE(91396), t151148, uint32_t(5)); }); });
(void)({ const Value t151149 = P15_65083; ({ const Value t151150[] = {Value(6.4), Value((-0.4)), Value(20.0), Value(17.0), wall6_65084}; invoke(t151149, NM(488), SITE(91397), t151150, uint32_t(5)); }); });
(void)({ const Value t151151 = P15_65083; ({ const Value t151152[] = {Value(5.8), Value(16.4), Value(21.2), Value(1.0), listed({Value(198.0), Value(190.0), Value(174.0)})}; invoke(t151151, NM(488), SITE(91398), t151152, uint32_t(5)); }); });
(void)({ const Value t151153 = P15_65083; ({ const Value t151154[] = {Value(8.0), Value(2.0), Value(5.0), Value(4.0), Value(3.7), Value(3.7), Value(2.2), Value(2.0), add(get(i_65081, NM(516), SITE(91399)), Value(2.0))}; invoke(t151153, NM(495), SITE(91400), t151154, uint32_t(9)); }); });
(void)({ const Value t151155 = P15_65083; ({ const Value t151156[] = {listed({listed({listed({Value(26.4), Value(13.0)}), listed({Value(52.0), Value(13.0)})}), listed({listed({Value(26.4), Value(11.6)}), listed({Value(52.0), Value(11.6)})})}), listed({Value(134.0), Value(138.0), Value(138.0)}), Value(Jmax(1.0, (0.7 * num(get(T6_65082, NM(302), SITE(91401))))))}; invoke(t151155, NM(210), SITE(91402), t151156, uint32_t(3)); }); });
(void)({ const Value t151157 = P15_65083; ({ const Value t151158[] = {({ const Value t151159 = listed({Value((-60.0)), Value((-44.0)), Value((-8.0)), Value(10.0), Value(44.0)}); ({ const Value t151160[] = {Value(function(w9960, "", 1, {}, 2))}; invoke(t151159, NM(16), SITE(91403), t151160, uint32_t(1)); }); }), get(P15_65083, NM(190), SITE(91404)), Value(0.6)}; invoke(t151157, NM(210), SITE(91405), t151158, uint32_t(3)); }); });
for (Walk t151161(listed({Value((-60.0)), Value((-44.0)), Value((-8.0)), Value(10.0), Value(44.0)})); t151161.next();) { Value a2_65092 = t151161.now();
(void)({ const Value t151162 = P15_65083; ({ const Value t151163[] = {a2_65092, Value(7.2), Value(1.8), listed({Value(255.0), Value(226.0), Value(176.0)}), Value(0.9)}; invoke(t151162, NM(133), SITE(91406), t151163, uint32_t(5)); }); });
}
return undefined;
}
// heartsOf 45639
Value w10031(const Call& c) { Globals& G = *now_; (void)c;     Value world_65521 = c[0]; Value t_65522 = c[1]; 
if (({ Value t152004 = get(t_65522, NM(2930), SITE(91894)); equal(t152004, ({ 0.0; undefined; })); })) {
(void)({ const Value t152006 = ({ const Value t152005[] = {world_65521, t_65522}; call(G.church2_1364, undefined, t152005, uint32_t(2)); }); set(t_65522, NM(2930), t152006, SITE(91895)); t152006; });
}
return (truthy(get(t_65522, NM(2930), SITE(91897))) ? listed({get(t_65522, NM(2930), SITE(91896))}) : Value(array()));
}
// function 45670
Value w10034(const Call& c) { (void)c;   const double mid6_65529 = num(c.fn->held_()[0]);  Value e_65530 = c[0]; 
return add(Value(mid6_65529), e_65530);
}
// function 45792
Value w10046(const Call& c) { Globals& G = *now_; (void)c;   const Value k_65565 = c.fn->held_()[0];  Value K2_65566 = c[0]; Value i_65567 = c[1]; Value T6_65568 = c[2]; 
if (truthy(({ const Value t152146[] = {K2_65566, i_65567, Value(200.0)}; call(G.wet2_1372, undefined, t152146, uint32_t(3)); }))) {
(void)({ const Value t152147 = G.sights3_1321; const Value t152148 = element(t152147, k_65565); ({ const Value t152149[] = {K2_65566, i_65567, T6_65568}; call(t152148, t152147, t152149, uint32_t(3)); }); });
}
return undefined;
}
// cyc 46295
Value w10077(const Call& c) { (void)c;     Value K2_65624 = c[0]; Value q2_65625 = c[1]; Value X_65626 = c[2]; Value dir_65627 = c[3]; Value way4_65628 = c[4]; Value i_65629 = c[5]; Value t152216 = c[6]; if (t152216.undef()) t152216 = Value(object()); Value o_65630 = t152216; 
return ({ const Value t152217 = K2_65624; ({ const Value t152218[] = {({ Obj* t152219 = object(9); t152219->put(NM(152), TX(2166)); t152219->put(NM(103), X_65626); t152219->put(NM(370), dir_65627); t152219->put(NM(296), Value(4.0)); t152219->put(NM(85), Value(1.8)); t152219->put(NM(193), ({ Value t152220 = listed({TX(11737), TX(11738), TX(11739), TX(11740)}); element(t152220, double(i32(num(i_65629)) & i32(3.0))); })); t152219->put(NM(374), Value((num(way4_65628) * 3.0))); t152219->put(NM(442), Value(less(get(get(K2_65624, NM(207), SITE(92075)), NM(577), SITE(92076)), Value(1.0), 1))); copyInto(t152219, o_65630); Value{t152219}; }), get(q2_65625, NM(522), SITE(92077)), Value(function(w10078, "", 1, {K2_65624, q2_65625}, 2))}; invoke(t152217, NM(1604), SITE(92078), t152218, uint32_t(3)); }); });
}
// hopharvest 46561
Value w10103(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65795 = c[0]; Value q2_65796 = c[1]; Value T6_65797 = c[2]; 
Value doy_65798 = ({ const Value t152639[] = {K2_65795}; call(G.doyOf_1039, undefined, t152639, uint32_t(1)); }); Value P15_65799 = f419(K2_65795, T6_65797, undefined); bool on14_65800 = (less(doy_65798, Value(236.0), 1) && less(doy_65798, Value(264.0), 0));
if ((on14_65800 && less(get(get(K2_65795, NM(207), SITE(92334)), NM(577), SITE(92335)), Value((-2.0)), 1))) {
{
(void)({ const Value t152640 = K2_65795; ({ const Value t152641[] = {made(SHAPE(1548), {TX(180), get(q2_65796, NM(103), SITE(92336)), Value(1.0), Value(0.0), Value(4.2), TX(11758), Value(0.0), Value(1.0)}), get(q2_65796, NM(522), SITE(92337)), get(T6_65797, NM(1567), SITE(92338))}; invoke(t152640, NM(1604), SITE(92339), t152641, uint32_t(3)); }); });
(void)({ const Value t152642 = P15_65799; ({ const Value t152643[] = {Value((-8.6)), Value(0.8), Value(5.8), Value(0.3), listed({Value(120.0), Value(90.0), Value(66.0)})}; invoke(t152642, NM(488), SITE(92340), t152643, uint32_t(5)); }); });
for (Walk t152644(listed({Value((-7.6)), Value((-4.0))})); t152644.next();) { Value a2_65801 = t152644.now();
(void)({ const Value t152645 = P15_65799; ({ const Value t152646[] = {a2_65801, Value(0.45), Value(0.45), listed({Value(44.0), Value(44.0), Value(44.0)})}; invoke(t152645, NM(349), SITE(92341), t152646, uint32_t(4)); }); });
}
(void)({ const Value t152647 = P15_65799; ({ const Value t152648[] = {listed({listed({Value((-8.6)), Value(1.1)}), listed({Value((-8.2)), Value(2.9)}), listed({Value((-5.6)), Value(3.6)}), listed({Value((-3.0)), Value(2.8)}), listed({Value((-2.8)), Value(1.1)})}), listed({Value(110.0), Value(142.0), Value(72.0)})}; invoke(t152647, NM(487), SITE(92342), t152648, uint32_t(2)); }); });
(void)({ const Value t152649[] = {K2_65795, q2_65796, Value((-9.6)), made(SHAPE(1577), {TX(1080), Value(1.0), Value(2.0), TX(11743)})}; call(G.one4_1388, undefined, t152649, uint32_t(4)); });
(void)({ const Value t152650[] = {K2_65795, q2_65796, Value(3.4), made(SHAPE(124), {TX(1417), Value((-1.0))}), Value(1.0)}; call(G.one4_1388, undefined, t152650, uint32_t(5)); });
}
} else {
{
(void)({ const Value t152651 = P15_65799; ({ const Value t152652[] = {Value((-3.0)), Value(0.0), Value(6.0), Value(1.0), listed({Value(130.0), Value(100.0), Value(70.0)})}; invoke(t152651, NM(488), SITE(92343), t152652, uint32_t(5)); }); });
{ double e_65802 = 0.0;
for (; (e_65802 < 3.0); (e_65802 = (e_65802 + 1.0))) {
(void)({ const Value t152654 = P15_65799; ({ const Value t152655[] = {listed({listed({listed({Value((-3.0)), Value((0.3 + (e_65802 * 0.3)))}), listed({Value(3.0), Value((0.3 + (e_65802 * 0.3)))})})}), get(P15_65799, NM(190), SITE(92344)), Value(0.7)}; invoke(t152654, NM(210), SITE(92345), t152655, uint32_t(3)); }); });
} }
(void)({ const Value t152656 = P15_65799; ({ const Value t152657[] = {listed({listed({listed({Value(4.0), Value(0.0)}), listed({Value(4.8), Value(7.0)})}), listed({listed({Value(5.2), Value(0.0)}), listed({Value(4.8), Value(7.0)})})}), listed({Value(140.0), Value(112.0), Value(80.0)}), Value(1.5)}; invoke(t152656, NM(210), SITE(92346), t152657, uint32_t(3)); }); });
}
}
return undefined;
}
// function 48547
Value w10201(const Call& c) { (void)c;   const Value s2_66240 = c.fn->held_()[0];  Value g_66241 = c[0]; 
return Value((less(s2_66240, get(g_66241, NM(103), SITE(93019)), 1) && less(s2_66240, get(g_66241, NM(101), SITE(93020)), 0)));
}
// signOff 48741
Value w10213(const Call& c) { Globals& G = *now_; (void)c;     Value q2_66276 = c[0]; Value side8_66277 = c[1]; Value rail4_66278 = c[2]; 
return (truthy(rail4_66278) ? add(({ const Value t153775[] = {q2_66276, side8_66277}; call(G.railOff_1512, undefined, t153775, uint32_t(2)); }), Value(0.5)) : add(({ const Value t153776[] = {q2_66276, side8_66277}; call(G.postOff_1513, undefined, t153776, uint32_t(2)); }), Value(0.2)));
}
// R6 49566
double f10296(double e_66703, Value round14_66690, bool crown3_66693, bool stone3_66694, Value n3_66692, Value kind3_66689) { 
return (truthy(({ const Value t154633 = ({ const Value t154632 = round14_66690; !truthy(t154632) ? t154632 : Value(!crown3_66693); }); !truthy(t154633) ? t154633 : Value(!stone3_66694); })) ? (0.95 + (0.08 * num(f10295(e_66703, n3_66692, kind3_66689)))) : (0.87 + (0.22 * num(f10295(e_66703, n3_66692, kind3_66689)))));
}
// do 51638
Value w10469(const Call& c) { (void)c;     Value q2_67400 = c[0]; 
(void)({ const double t155940 = 0.7; set(q2_67400, NM(66), Value(t155940), SITE(94555)); t155940; });
return undefined;
}
// halt 53696
Value w10679(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value T6_68396 = get(self, NM(807), SITE(96956)); double v_68397 = Jmax(0.0, num(get(T6_68396, NM(296), SITE(96957))));
if (truthy(({ const Value t158330 = ({ const Value t158329 = get(self, NM(459), SITE(96958)); truthy(t158329) ? t158329 : Value(!truthy(get(self, NM(220), SITE(96959)))); }); truthy(t158330) ? t158330 : Value(!less(get(T6_68396, NM(143), SITE(96960)), Value(0.0), 1)); }))) {
return null;
}
Value E2_68398 = ({ const Value t158331 = self; ({ const Value t158332[] = {get(T6_68396, NM(103), SITE(96961)), Value((12.0 + (v_68397 * 6.2)))}; invoke(t158331, NM(101), SITE(96962), t158332, uint32_t(2)); }); });
if (!truthy(E2_68398)) {
return null;
}
double m3_68399 = (({ Value t158333 = get(E2_68398, NM(64), SITE(96963)); (num(t158333) / G.LANE_288); }) + 0.1); double turn8_68400 = Jmax(10.0, (1.5 + (9.5 * m3_68399)));
if ((((!truthy(get(self, NM(3030), SITE(96964))) && !truthy(get(self, NM(2655), SITE(96965)))) && less(get(E2_68398, NM(473), SITE(96966)), Value(4.0), 1)) && ((v_68397 * ((m3_68399 / Jmax(0.2, Jmin(0.95, (v_68397 * 0.11)))) + 1.2)) < (num(add(get(E2_68398, NM(473), SITE(96967)), Value(10.0))) - turn8_68400)))) {
return null;
}
return made(SHAPE(1664), {Value(Jmax(1.1, (num(get(E2_68398, NM(473), SITE(96968))) - turn8_68400))), Value(0.0), get(E2_68398, NM(603), SITE(96969))});
}
// gone 54114
Value w10704(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_68591 = c[0]; Value half6_68592 = c[1]; Value rel_68593 = c[2]; 
return Value((less(d_68591, Value(0.0), 0) && (less(d_68591, Value((-num(half6_68592))), 0) || (less(rel_68593, Value(0.5), 1) && ((num(add(d_68591, half6_68592)) / num(rel_68593)) < 0.5)))));
}
// function 57108
Value w10926(const Call& c) { (void)c;   const Value X_69821 = c.fn->held_()[0]; const Value o_69822 = c.fn->held_()[1];  const Value t162867 = listOf(c[0]); Value x_69830 = element(t162867, 0.0); Value y_69831 = element(t162867, 1.0); 
return listed({add(X_69821, y_69831), Value((num(o_69822) - num(x_69830)))});
}
// function 57287
Value w10952(const Call& c) { (void)c;   const Value b_70021 = c.fn->held_()[0]; const Value c2_70013 = c.fn->held_()[1]; Box* i_70019 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double n3_70015 = num(c.fn->held_()[3]);  Value v_70023 = c[0]; Value k_70024 = c[1]; 
return Value(({ double t163178 = (num(add(v_70023, element(b_70021, k_70024))) / 2.0); (t163178 + (0.055 * ({ double t163177 = ({ Value t163176 = add(v_70023, element(b_70021, k_70024)); (num(t163176) - num(element(element(c2_70013, Jmod((num(add(i_70019->v, Value(n3_70015))) - 1.0), n3_70015)), k_70024))); }); (t163177 - num(element(element(c2_70013, Jmod(num(add(i_70019->v, Value(2.0))), n3_70015)), k_70024))); }))); }));
}
// kick 57479
Value w11011(const Call& c) { Globals& G = *now_; (void)c;     Value t_70211 = c[0]; 
Value u_70212 = ({ const Value t163518[] = {t_70211, Value(1.6), Value(0.06), Value(0.1)}; call(G.tog_1943, undefined, t163518, uint32_t(4)); });
return made(SHAPE(1713), {listed({Value(0.1), Value((-0.4))}), listed({Value((-0.1)), Value((-0.35))}), listed({listed({Value((0.12 + (0.42 * num(u_70212)))), Value((0.04 + (0.14 * num(u_70212))))}), listed({Value((-0.06)), Value(0.0)})}), Value(((-0.12) * num(u_70212)))});
}
// hold 57569
Value w11058(const Call& c) { (void)c;      
return made(SHAPE(714), {listed({Value(0.36), Value((-0.3))}), listed({Value(0.32), Value((-0.32))}), Value((-0.04))});
}
// kiss 57585
Value w11074(const Call& c) { (void)c;      
return made(SHAPE(1720), {listed({Value(0.3), Value((-0.1))}), listed({Value(0.28), Value((-0.24))}), Value(0.14), Value(0.06)});
}
// shake 57586
Value w11075(const Call& c) { Globals& G = *now_; (void)c;     Value t_70283 = c[0]; 
return made(SHAPE(714), {listed({Value(0.46), Value(((-0.28) + (0.05 * num(({ const Value t163638[] = {Value((num(t_70283) * 9.0))}; call(G.sin4_1932, undefined, t163638, uint32_t(1)); })))))}), G.E_1946, Value(0.05)});
}
// ride 57623
Value w11097(const Call& c) { Globals& G = *now_; (void)c;     Value t_70311 = c[0]; 
return made(SHAPE(1743), {Value(0.86), Value(0.3), listed({Value(0.42), Value((-0.24))}), listed({Value(0.4), Value((-0.26))}), listed({listed({Value((0.1 + (0.12 * num(({ const Value t163690[] = {Value((num(t_70311) * 5.0))}; call(G.cos3_1933, undefined, t163690, uint32_t(1)); }))))), Value((0.2 + (0.12 * num(({ const Value t163691[] = {Value((num(t_70311) * 5.0))}; call(G.sin4_1932, undefined, t163691, uint32_t(1)); })))))}), listed({Value((0.1 - (0.12 * num(({ const Value t163692[] = {Value((num(t_70311) * 5.0))}; call(G.cos3_1933, undefined, t163692, uint32_t(1)); }))))), Value((0.2 - (0.12 * num(({ const Value t163693[] = {Value((num(t_70311) * 5.0))}; call(G.sin4_1932, undefined, t163693, uint32_t(1)); })))))})})});
}
// overone 57638
Value w11105(const Call& c) { Globals& G = *now_; (void)c;     Value t_70321 = c[0]; 
return made(SHAPE(1706), {Value((-0.04)), listed({Value((0.16 + (0.03 * num(({ const Value t163705[] = {Value((num(t_70321) * 5.0))}; call(G.sin4_1932, undefined, t163705, uint32_t(1)); }))))), Value(0.47)}), G.E_1946, Value((-0.4))});
}
// monkey 61246
Value w11155(const Call& c) { Globals& G = *now_; (void)c;     Value c2_70541 = c[0]; Value x_70542 = c[1]; Value y_70543 = c[2]; Value m3_70544 = c[3]; Value o_70545 = c[4]; 
return f1149(c2_70541, x_70542, y_70543, m3_70544, o_70545, get(G.KINDS4_2024, NM(3135), SITE(102241)), 0.0);
}
// eye3 61334
Value w11172(const Call& c) { Globals& G = *now_; (void)c;     Value c2_70596 = c[0]; Value e_70597 = c[1]; Value m3_70598 = c[2]; Value o_70599 = c[3]; 
const Value t164161 = listOf(e_70597); Value X_70600 = element(t164161, 0.0); Value Y_70601 = element(t164161, 1.0); Value r4_70602 = element(t164161, 2.0); Value T6_70603 = ({ Value t164164 = ({ const Value t164162 = get(o_70599, NM(507), SITE(102299)); truthy(t164162) ? t164162 : Value(0.0); }); add(t164164, Value((num(({ const Value t164163 = get(o_70599, NM(80), SITE(102300)); truthy(t164163) ? t164163 : Value(0.0); })) * 1.7))); }); double R6_70604 = Jmax(num(r4_70602), (0.55 / num(m3_70598)));
(void)({ const Value t164165 = c2_70596; invoke(t164165, NM(119), SITE(102301), nullptr, uint32_t(0)); });
if ((Jmod(num(T6_70603), 4.3) < 0.13)) {
{
(void)({ const Value t164166 = c2_70596; ({ const Value t164167[] = {Value((num(X_70600) - R6_70604)), Y_70601}; invoke(t164166, NM(326), SITE(102302), t164167, uint32_t(2)); }); });
(void)({ const Value t164168 = c2_70596; ({ const Value t164169[] = {add(X_70600, Value(R6_70604)), Y_70601}; invoke(t164168, NM(276), SITE(102303), t164169, uint32_t(2)); }); });
(void)({ const Value t164170 = TX(11882); set(c2_70596, NM(289), t164170, SITE(102304)); t164170; });
(void)({ const double t164171 = (R6_70604 * 0.6); set(c2_70596, NM(290), Value(t164171), SITE(102305)); t164171; });
(void)({ const Value t164172 = c2_70596; invoke(t164172, NM(291), SITE(102306), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t164173 = c2_70596; ({ const Value t164174[] = {X_70600, Y_70601, Value(R6_70604), Value(0.0), Value(G.TAU19_2035)}; invoke(t164173, NM(275), SITE(102307), t164174, uint32_t(5)); }); });
(void)({ const Value t164175 = TX(11882); set(c2_70596, NM(27), t164175, SITE(102308)); t164175; });
(void)({ const Value t164176 = c2_70596; invoke(t164176, NM(204), SITE(102309), nullptr, uint32_t(0)); });
if (((num(r4_70602) * num(m3_70598)) > 1.1)) {
{
(void)({ const Value t164177 = c2_70596; invoke(t164177, NM(119), SITE(102310), nullptr, uint32_t(0)); });
(void)({ const Value t164178 = c2_70596; ({ const Value t164179[] = {add(X_70600, Value((num(r4_70602) * 0.3))), add(Y_70601, Value((num(r4_70602) * 0.35))), Value((num(r4_70602) * 0.3)), Value(0.0), Value(G.TAU19_2035)}; invoke(t164178, NM(275), SITE(102311), t164179, uint32_t(5)); }); });
(void)({ const Value t164180 = TX(984); set(c2_70596, NM(27), t164180, SITE(102312)); t164180; });
(void)({ const Value t164181 = c2_70596; invoke(t164181, NM(204), SITE(102313), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// knee 61608
Value w11178(const Call& c) { (void)c;     Value r4_70619 = c[0]; Value k_70620 = c[1]; Value s2_70621 = c[2]; 
return (less(r4_70619, k_70620, 2) ? r4_70619 : add(k_70620, Value(((num(r4_70619) - num(k_70620)) * num(s2_70621)))));
}
// function 61769
Value w11201(const Call& c) { (void)c;     Value a2_70665 = c[0]; 
return (truthy(({ const Value t164301 = ({ const Value t164300 = a2_70665; !truthy(t164300) ? t164300 : Value(!truthy(get(a2_70665, NM(1144), SITE(102416)))); }); !truthy(t164301) ? t164301 : lengthOf(get(get(a2_70665, NM(863), SITE(102417)), NM(1623), SITE(102418)), SITE(102419)); })) ? a2_70665 : null);
}
// flat4 63038
Value w11273(const Call& c) { (void)c;     Value h4_71035 = c[0]; Value th2_71036 = c[1]; Value t165537 = c[2]; if (t165537.undef()) t165537 = Value(17.0); Value w_71037 = t165537; Value t165538 = c[3]; if (t165538.undef()) t165538 = listed({Value(204.0), Value(206.0), Value(204.0)}); Value q2_71038 = t165538; 
return Value(function(w11274, "", 5, {w_71037, th2_71036, q2_71038}, 2));
}
// function 63425
Value w11322(const Call& c) { (void)c;   const Value t_71259 = c.fn->held_()[0];  Value e_71260 = c[0]; 
return Value(({ Value t166480 = get(e_71260, NM(488), SITE(104015)); f918(t166480, get(t_71259, NM(488), SITE(104016)), Value(0.05), Value(0.05)); }));
}
// function 68221
static Sleeper g11421(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_71555 = c[0]; 
Value o_71556 = ({ const Value t167666 = S44_71555; ({ const Value t167667[] = {TX(1135), ({ const Value t167668 = S44_71555; ({ const Value t167669[] = {TX(13), TX(9)}; invoke(t167668, NM(1137), SITE(104921), t167669, uint32_t(2)); }); })}; invoke(t167666, NM(1138), SITE(104922), t167667, uint32_t(2)); }); }); Value d_71557 = ({ const Value t167670 = S44_71555; ({ const Value t167671[] = {({ const Value t167672[] = {S44_71555}; call(G.breed_2178, undefined, t167672, uint32_t(1)); }), o_71556}; invoke(t167670, NM(1139), SITE(104923), t167671, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t167673 = o_71556; ({ const Value t167674[] = {Value(({ Value t167675 = get(S44_71555, NM(7), SITE(104924)); (num(t167675) - num(get(o_71556, NM(370), SITE(104925)))); })), get(S44_71555, NM(522), SITE(104926))}; invoke(t167673, NM(1136), SITE(104927), t167674, uint32_t(2)); }); })});
(void)({ const Value t167678 = ({ const Value t167676 = S44_71555; ({ const Value t167677[] = {TX(636), TX(637), TX(1213)}; invoke(t167676, NM(1137), SITE(104928), t167677, uint32_t(3)); }); }); set(o_71556, NM(361), t167678, SITE(104929)); t167678; });
(void)({ const Value t167679 = (equal(get(o_71556, NM(361), SITE(104930)), TX(636)) ? TX(636) : ({ 0.0; undefined; })); set(o_71556, NM(84), t167679, SITE(104931)); t167679; });
(void)(co_await Each{({ const Value t167680[] = {S44_71555, d_71557, ({ const Value t167681 = S44_71555; ({ const Value t167682[] = {Value(1.0), Value(2.0), Value(3.0)}; invoke(t167681, NM(1137), SITE(104932), t167682, uint32_t(3)); }); })}; call(G.sniff_7556, undefined, t167680, uint32_t(3)); })});
(void)(co_await Each{({ const Value t167683[] = {S44_71555, d_71557}; call(G.pee_7557, undefined, t167683, uint32_t(2)); })});
if (truthy(({ const Value t167684 = S44_71555; ({ const Value t167685[] = {Value(0.3)}; invoke(t167684, NM(124), SITE(104933), t167685, uint32_t(1)); }); }))) {
{
(void)({ const bool t167686 = true; set(d_71557, NM(1141), Value(t167686), SITE(104934)); t167686; });
(void)(co_await Each{({ const Value t167687 = d_71557; ({ const Value t167688[] = {TX(509), Value(0.5)}; invoke(t167687, NM(1140), SITE(104935), t167688, uint32_t(2)); }); })});
(void)({ const double t167689 = (-num(get(d_71557, NM(370), SITE(104936)))); set(d_71557, NM(370), Value(t167689), SITE(104937)); t167689; });
(void)({ const Value t167690 = S44_71555; ({ const Value t167691[] = {TX(1824), get(d_71557, NM(7), SITE(104938)), get(d_71557, NM(522), SITE(104939)), made(SHAPE(1106), {Value(1.0)})}; invoke(t167690, NM(411), SITE(104940), t167691, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t167692 = S44_71555; ({ const Value t167693[] = {Value(1.2)}; invoke(t167692, NM(859), SITE(104941), t167693, uint32_t(1)); }); })});
(void)({ const bool t167694 = false; set(d_71557, NM(1141), Value(t167694), SITE(104942)); t167694; });
}
}
(void)({ const Value t167695 = TX(509); set(o_71556, NM(361), t167695, SITE(104943)); t167695; });
(void)({ const Value t167696 = ({ 0.0; undefined; }); set(o_71556, NM(84), t167696, SITE(104944)); t167696; });
(void)(co_await Each{({ const Value t167697 = o_71556; ({ const Value t167698[] = {Value((equal(get(o_71556, NM(123), SITE(104945)), TX(13)) ? 1.0 : (-1.0)))}; invoke(t167697, NM(143), SITE(104946), t167698, uint32_t(1)); }); })});
co_return undefined;
}
Value w11421(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11421(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 70621
Value w11624(const Call& c) { (void)c;     Value a2_72186 = c[0]; Value b_72187 = c[1]; 
return Value(({ const double t170784 = ({ Value t170782 = element(get(a2_72186, NM(140), SITE(107409)), 0.0); (num(t170782) - num(element(get(b_72187, NM(140), SITE(107410)), 0.0))); }); truthy(t170784) ? t170784 : ({ Value t170783 = element(get(a2_72186, NM(140), SITE(107411)), 1.0); (num(t170783) - num(element(get(b_72187, NM(140), SITE(107412)), 1.0))); }); }));
}
// function 70623
Value w11625(const Call& c) { (void)c;   const Value L5_72175 = c.fn->held_()[0];  Value q2_72188 = c[0]; 
return Value(({ Value t170785 = element(get(q2_72188, NM(140), SITE(107413)), 0.0); equal(t170785, element(get(element(L5_72175, 0.0), NM(140), SITE(107414)), 0.0)); }));
}
// function 70774
Value w11654(const Call& c) { Globals& G = *now_; (void)c;   Box* z0_72288 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p_72320 = c[0]; Value q2_72321 = c[1]; 
return Value(({ Value t171074 = ({ const Value t171070[] = {Value(({ Value t171071 = element(p_72320, 0.0); (num(t171071) - num(z0_72288->v)); }))}; call(G.abs8_2214, undefined, t171070, uint32_t(1)); }); (num(t171074) - num(({ const Value t171072[] = {Value(({ Value t171073 = element(q2_72321, 0.0); (num(t171073) - num(z0_72288->v)); }))}; call(G.abs8_2214, undefined, t171072, uint32_t(1)); }))); }));
}
// covered 70993
Value w11694(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72469 = c[0]; Value a2_72470 = c[1]; Value x_72471 = c[2]; Value y_72472 = c[3]; Value m3_72473 = c[4]; Value t_72474 = c[5]; Value line10_72475 = c[6]; 
Value P15_72476 = ({ const Value t171341[] = {K2_72469, a2_72470, x_72471, y_72472, m3_72473, line10_72475}; call(G.pen2_2236, undefined, t171341, uint32_t(6)); }); double u_72477 = (truthy(get(a2_72470, NM(66), SITE(107857))) ? 0.75 : 0.22);
(void)({ const Value t171342 = P15_72476; ({ const Value t171343[] = {Value(0.05), Value(0.3), Value(0.9), Value(0.34), glue({TX(11980), ({ const Value t171344 = Value((u_72477 * 0.3)); ({ const Value t171345[] = {Value(3.0)}; invoke(t171344, NM(437), SITE(107858), t171345, uint32_t(1)); }); }), TX(22)})}; invoke(t171342, NM(490), SITE(107859), t171343, uint32_t(5)); }); });
(void)({ const Value t171346 = P15_72476; ({ const Value t171347[] = {listed({listed({Value((-0.72)), Value(0.0)}), listed({Value((-0.66)), Value(0.34)}), listed({Value((-0.3)), Value(0.52)}), listed({Value(0.1), Value(0.66)}), listed({Value(0.5), Value(0.4)}), listed({Value(0.7), Value(0.26)}), listed({Value(0.74), Value(0.0)})}), ({ const Value t171348[] = {TX(11981)}; call(t_72474, undefined, t171348, uint32_t(1)); })}; invoke(t171346, NM(509), SITE(107860), t171347, uint32_t(2)); }); });
(void)({ const Value t171349 = P15_72476; ({ const Value t171350[] = {listed({listed({Value((-0.5)), Value(0.4)}), listed({Value((-0.42)), Value(0.0)})}), ({ const Value t171351[] = {TX(11982)}; call(t_72474, undefined, t171351, uint32_t(1)); }), Value(0.02)}; invoke(t171349, NM(49), SITE(107861), t171350, uint32_t(3)); }); });
(void)({ const Value t171352 = P15_72476; ({ const Value t171353[] = {listed({listed({Value(0.24), Value(0.56)}), listed({Value(0.2), Value(0.0)})}), ({ const Value t171354[] = {TX(11982)}; call(t_72474, undefined, t171354, uint32_t(1)); }), Value(0.02)}; invoke(t171352, NM(49), SITE(107862), t171353, uint32_t(3)); }); });
(void)({ const Value t171355 = P15_72476; ({ const Value t171356[] = {listed({listed({Value((-0.72)), Value(0.03)}), listed({Value(0.74), Value(0.03)})}), glue({TX(11983), ({ const Value t171357 = Value(u_72477); ({ const Value t171358[] = {Value(2.0)}; invoke(t171357, NM(437), SITE(107863), t171358, uint32_t(1)); }); }), TX(22)}), Value(0.035)}; invoke(t171355, NM(49), SITE(107864), t171356, uint32_t(3)); }); });
return undefined;
}
// ice 71330
Value w11750(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72927 = c[0]; Value a2_72928 = c[1]; Value x_72929 = c[2]; Value y_72930 = c[3]; Value m3_72931 = c[4]; 
return ({ const Value t171960 = ({ const Value t171959[] = {K2_72927, a2_72928, x_72929, y_72930, m3_72931}; call(G.pen2_2236, undefined, t171959, uint32_t(5)); }); ({ const Value t171961[] = {Value((-0.16)), Value(0.0), Value(0.32), Value(0.34), ({ const Value t171962 = K2_72927; ({ const Value t171963[] = {listed({Value(206.0), Value(230.0), Value(238.0)}), Value(0.85)}; invoke(t171962, NM(479), SITE(108163), t171963, uint32_t(2)); }); }), Value(false)}; invoke(t171960, NM(488), SITE(108164), t171961, uint32_t(6)); }); });
}
// biplane 71618
Value w11765(const Call& c) { Globals& G = *now_; (void)c;     Value c2_73001 = c[0]; Value x_73002 = c[1]; Value y_73003 = c[2]; Value m3_73004 = c[3]; Value d_73005 = c[4]; Value o_73006 = c[5]; 
double k_73007 = Jmax(num(m3_73004), 0.8);
(void)({ const Value t172330 = c2_73001; invoke(t172330, NM(35), SITE(108494), nullptr, uint32_t(0)); });
(void)({ const Value t172331 = c2_73001; ({ const Value t172332[] = {x_73002, y_73003}; invoke(t172331, NM(187), SITE(108495), t172332, uint32_t(2)); }); });
(void)({ const Value t172333 = c2_73001; ({ const Value t172334[] = {Value((num(d_73005) * k_73007)), Value(k_73007)}; invoke(t172333, NM(188), SITE(108496), t172334, uint32_t(2)); }); });
(void)({ const Value t172335 = get(o_73006, NM(190), SITE(108497)); set(c2_73001, NM(289), t172335, SITE(108498)); t172335; });
(void)({ const double t172336 = (0.7 / k_73007); set(c2_73001, NM(290), Value(t172336), SITE(108499)); t172336; });
(void)({ const Value t172337 = get(o_73006, NM(190), SITE(108500)); set(c2_73001, NM(27), t172337, SITE(108501)); t172337; });
(void)({ const Value t172338 = c2_73001; invoke(t172338, NM(119), SITE(108502), nullptr, uint32_t(0)); });
(void)({ const Value t172339 = c2_73001; ({ const Value t172340[] = {Value(1.5), Value(1.5), Value(0.34), Value(0.0), Value(G.TAU21_2242)}; invoke(t172339, NM(275), SITE(108503), t172340, uint32_t(5)); }); });
(void)({ const Value t172341 = c2_73001; invoke(t172341, NM(204), SITE(108504), nullptr, uint32_t(0)); });
(void)({ const Value t172342 = c2_73001; invoke(t172342, NM(119), SITE(108505), nullptr, uint32_t(0)); });
(void)({ const Value t172343 = c2_73001; ({ const Value t172344[] = {Value(1.9), Value(0.5)}; invoke(t172343, NM(326), SITE(108506), t172344, uint32_t(2)); }); });
(void)({ const Value t172345 = c2_73001; ({ const Value t172346[] = {Value(1.5), Value(1.5)}; invoke(t172345, NM(276), SITE(108507), t172346, uint32_t(2)); }); });
(void)({ const Value t172347 = c2_73001; ({ const Value t172348[] = {Value(1.0), Value(0.5)}; invoke(t172347, NM(276), SITE(108508), t172348, uint32_t(2)); }); });
(void)({ const Value t172349 = c2_73001; invoke(t172349, NM(291), SITE(108509), nullptr, uint32_t(0)); });
(void)({ const Value t172352 = ({ const Value t172350 = o_73006; ({ const Value t172351[] = {listed({Value(190.0), Value(60.0), Value(48.0)})}; invoke(t172350, NM(178), SITE(108510), t172351, uint32_t(1)); }); }); set(c2_73001, NM(27), t172352, SITE(108511)); t172352; });
(void)({ const Value t172353 = c2_73001; invoke(t172353, NM(119), SITE(108512), nullptr, uint32_t(0)); });
(void)({ const Value t172354 = c2_73001; ({ const Value t172355[] = {Value(2.9), Value((-0.5))}; invoke(t172354, NM(326), SITE(108513), t172355, uint32_t(2)); }); });
(void)({ const Value t172356 = c2_73001; ({ const Value t172357[] = {Value(3.2), Value(0.0), Value(2.9), Value(0.5)}; invoke(t172356, NM(327), SITE(108514), t172357, uint32_t(4)); }); });
(void)({ const Value t172358 = c2_73001; ({ const Value t172359[] = {Value(0.5), Value(0.6)}; invoke(t172358, NM(276), SITE(108515), t172359, uint32_t(2)); }); });
(void)({ const Value t172360 = c2_73001; ({ const Value t172361[] = {Value((-3.5)), Value(0.1)}; invoke(t172360, NM(276), SITE(108516), t172361, uint32_t(2)); }); });
(void)({ const Value t172362 = c2_73001; ({ const Value t172363[] = {Value((-4.2)), Value((-0.3)), Value((-3.9)), Value((-1.15))}; invoke(t172362, NM(327), SITE(108517), t172363, uint32_t(4)); }); });
(void)({ const Value t172364 = c2_73001; ({ const Value t172365[] = {Value((-3.3)), Value((-1.2)), Value((-2.8)), Value((-0.35))}; invoke(t172364, NM(327), SITE(108518), t172365, uint32_t(4)); }); });
(void)({ const Value t172366 = c2_73001; ({ const Value t172367[] = {Value((-0.7)), Value((-0.5))}; invoke(t172366, NM(276), SITE(108519), t172367, uint32_t(2)); }); });
(void)({ const Value t172368 = c2_73001; ({ const Value t172369[] = {Value((-0.4)), Value((-0.35))}; invoke(t172368, NM(276), SITE(108520), t172369, uint32_t(2)); }); });
(void)({ const Value t172370 = c2_73001; ({ const Value t172371[] = {Value(0.1), Value((-0.5))}; invoke(t172370, NM(276), SITE(108521), t172371, uint32_t(2)); }); });
(void)({ const Value t172372 = c2_73001; invoke(t172372, NM(277), SITE(108522), nullptr, uint32_t(0)); });
(void)({ const Value t172373 = c2_73001; invoke(t172373, NM(204), SITE(108523), nullptr, uint32_t(0)); });
(void)({ const Value t172374 = c2_73001; invoke(t172374, NM(291), SITE(108524), nullptr, uint32_t(0)); });
(void)({ const Value t172375 = c2_73001; invoke(t172375, NM(119), SITE(108525), nullptr, uint32_t(0)); });
(void)({ const Value t172376 = c2_73001; ({ const Value t172377[] = {Value(0.9), Value((-1.6))}; invoke(t172376, NM(326), SITE(108526), t172377, uint32_t(2)); }); });
(void)({ const Value t172378 = c2_73001; ({ const Value t172379[] = {Value(0.8), Value(0.5)}; invoke(t172378, NM(276), SITE(108527), t172379, uint32_t(2)); }); });
(void)({ const Value t172380 = c2_73001; ({ const Value t172381[] = {Value(2.0), Value((-1.6))}; invoke(t172380, NM(326), SITE(108528), t172381, uint32_t(2)); }); });
(void)({ const Value t172382 = c2_73001; ({ const Value t172383[] = {Value(1.7), Value(0.5)}; invoke(t172382, NM(276), SITE(108529), t172383, uint32_t(2)); }); });
(void)({ const Value t172384 = c2_73001; ({ const Value t172385[] = {Value(2.0), Value((-1.6))}; invoke(t172384, NM(326), SITE(108530), t172385, uint32_t(2)); }); });
(void)({ const Value t172386 = c2_73001; ({ const Value t172387[] = {Value(0.8), Value(0.5)}; invoke(t172386, NM(276), SITE(108531), t172387, uint32_t(2)); }); });
(void)({ const Value t172388 = c2_73001; invoke(t172388, NM(291), SITE(108532), nullptr, uint32_t(0)); });
(void)({ const Value t172389 = c2_73001; ({ const Value t172390[] = {Value(0.5), Value((-1.78)), Value(1.8), Value(0.22)}; invoke(t172389, NM(46), SITE(108533), t172390, uint32_t(4)); }); });
(void)({ const Value t172391 = c2_73001; ({ const Value t172392[] = {Value(0.4), Value(0.45), Value(1.7), Value(0.22)}; invoke(t172391, NM(46), SITE(108534), t172392, uint32_t(4)); }); });
(void)({ const Value t172393 = get(o_73006, NM(190), SITE(108535)); set(c2_73001, NM(27), t172393, SITE(108536)); t172393; });
(void)({ const Value t172394 = c2_73001; invoke(t172394, NM(119), SITE(108537), nullptr, uint32_t(0)); });
(void)({ const Value t172395 = c2_73001; ({ const Value t172396[] = {Value((-0.35)), Value((-0.62)), Value(0.24), Value(0.0), Value(G.TAU21_2242)}; invoke(t172395, NM(275), SITE(108538), t172396, uint32_t(5)); }); });
(void)({ const Value t172397 = c2_73001; invoke(t172397, NM(204), SITE(108539), nullptr, uint32_t(0)); });
(void)({ const double t172398 = 0.5; set(c2_73001, NM(30), Value(t172398), SITE(108540)); t172398; });
(void)({ const Value t172399 = c2_73001; invoke(t172399, NM(119), SITE(108541), nullptr, uint32_t(0)); });
(void)({ const Value t172400 = c2_73001; ({ const Value t172401[] = {Value(3.15), Value((-1.1))}; invoke(t172400, NM(326), SITE(108542), t172401, uint32_t(2)); }); });
(void)({ const Value t172402 = c2_73001; ({ const Value t172403[] = {Value(3.15), Value(1.1)}; invoke(t172402, NM(276), SITE(108543), t172403, uint32_t(2)); }); });
(void)({ const Value t172404 = c2_73001; invoke(t172404, NM(291), SITE(108544), nullptr, uint32_t(0)); });
(void)({ const double t172405 = 1.0; set(c2_73001, NM(30), Value(t172405), SITE(108545)); t172405; });
(void)({ const Value t172406 = c2_73001; invoke(t172406, NM(40), SITE(108546), nullptr, uint32_t(0)); });
return undefined;
}
// plane 72906
Value w11815(const Call& c) { Globals& G = *now_; (void)c;      
return G.plane_7626;
}
// pegboard 72960
Value w11864(const Call& c) { Globals& G = *now_; (void)c;      
return G.pegboard_2464;
}
// function 76752
Value w12121(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value K2_74728 = c.fn->held_()[0]; const Value z_74735 = c.fn->held_()[1]; const Value here3_74730 = c.fn->held_()[2]; const double X_74734 = num(c.fn->held_()[3]); const Value S44_74732 = c.fn->held_()[4]; Box* i_74733 = reinterpret_cast<Box*>(c.fn->held_()[5].b);   
double m3_74736 = ({ Value t176841 = get(K2_74728, NM(116), SITE(111802)); (num(t176841) / num(add(z_74735, get(K2_74728, NM(517), SITE(111803))))); }); const Value t176842 = K2_74728; needObject(t176842); Value c2_74737 = get(t176842, NM(186), SITE(111804));
(void)({ const Value t176843 = c2_74737; invoke(t176843, NM(35), SITE(111805), nullptr, uint32_t(0)); });
(void)({ const Value t176845 = ({ const Value t176844[] = {get(here3_74730, NM(2954), SITE(111806)), Value(1.4), Value(2.4)}; call(G.ease_267, undefined, t176844, uint32_t(3)); }); set(c2_74737, NM(30), t176845, SITE(111807)); t176845; });
(void)({ const Value t176846 = c2_74737; ({ const Value t176847[] = {({ const Value t176848 = K2_74728; ({ const Value t176849[] = {Value(X_74734), z_74735}; invoke(t176848, NM(523), SITE(111808), t176849, uint32_t(2)); }); }), ({ const Value t176850 = K2_74728; ({ const Value t176851[] = {({ const Value t176852 = get(self, NM(4), SITE(111809)); ({ const Value t176853[] = {Value(X_74734)}; invoke(t176852, NM(42), SITE(111810), t176853, uint32_t(1)); }); }), z_74735}; invoke(t176850, NM(524), SITE(111811), t176851, uint32_t(2)); }); })}; invoke(t176846, NM(187), SITE(111812), t176847, uint32_t(2)); }); });
(void)({ const Value t176854 = c2_74737; ({ const Value t176855[] = {Value(m3_74736), Value((-m3_74736))}; invoke(t176854, NM(188), SITE(111813), t176855, uint32_t(2)); }); });
(void)({ const double t176856 = (0.9 / m3_74736); set(c2_74737, NM(290), Value(t176856), SITE(111814)); t176856; });
(void)({ const Value t176858 = ({ const Value t176857 = TX(225); set(c2_74737, NM(325), t176857, SITE(111815)); t176857; }); set(c2_74737, NM(303), t176858, SITE(111816)); t176858; });
(void)({ const Value t176859 = get(K2_74728, NM(190), SITE(111817)); set(c2_74737, NM(289), t176859, SITE(111818)); t176859; });
(void)({ const Value t176860 = self; ({ const Value t176861[] = {c2_74737, Value(function(w12122, "", 2, {K2_74728, z_74735, self}, 2)), ({ const Value t176862[] = {S44_74732, Value(1342.0), i_74733->v}; call(G.hash_268, undefined, t176862, uint32_t(3)); }), Value(1.0)}; invoke(t176860, NM(2440), SITE(111819), t176861, uint32_t(4)); }); });
(void)({ const Value t176863 = c2_74737; invoke(t176863, NM(40), SITE(111820), nullptr, uint32_t(0)); });
return undefined;
}
// frac2 76905
Value w12136(const Call& c) { (void)c;     Value x_74851 = c[0]; 
return Value((num(x_74851) - std::floor(num(x_74851))));
}
// more 77590
Value w12191(const Call& c) { (void)c;   const Value box11_75402 = c.fn->held_()[0]; const Value f3_75403 = c.fn->held_()[1]; const double E2_75408 = num(c.fn->held_()[2]);  Value z_75423 = c[0]; 
return Value(({ double t178166 = ({ double t178164 = f12187(z_75423, box11_75402, E2_75408, f3_75403); (t178164 * f12188(z_75423, box11_75402, E2_75408, f3_75403)); }); (t178166 / ({ double t178165 = (((num(get(box11_75402, NM(4), SITE(112982))) * num(z_75423)) / num(f3_75403)) + 6.0); (t178165 * (((num(get(box11_75402, NM(140), SITE(112983))) * num(z_75423)) / num(f3_75403)) + 4.0)); })); }));
}
// l 77938
Value w12210(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_75760 = c[0]; Value s2_75761 = c[1]; Value w_75762 = c[2]; 
Value x_75763 = get(self, NM(7), SITE(113348));
(void)({ const Value t178673 = x_75763; invoke(t178673, NM(119), SITE(113349), nullptr, uint32_t(0)); });
(void)({ const Value t178674 = q2_75760; ({ const Value t178675[] = {Value(function(w12211, "", 2, {x_75763}, 2))}; invoke(t178674, NM(21), SITE(113350), t178675, uint32_t(1)); }); });
(void)({ const Value t178676 = self; ({ const Value t178677[] = {s2_75761, w_75762}; invoke(t178676, NM(190), SITE(113351), t178677, uint32_t(2)); }); });
return undefined;
}
// pizza 78421
Value w12262(const Call& c) { (void)c;     Value p_75970 = c[0]; Value t179216 = c[1]; if (t179216.undef()) t179216 = Value(object()); Value s2_75971 = t179216; 
(void)({ const Value t179217 = p_75970; ({ const Value t179218[] = {Value(0.0), Value(0.0), Value(0.33), Value(0.036), TX(12130)}; invoke(t179217, NM(61), SITE(113657), t179218, uint32_t(5)); }); });
if (truthy(get(s2_75971, NM(137), SITE(113658)))) {
{
(void)({ const Value t179219 = p_75970; ({ const Value t179220[] = {Value(0.33), Value(0.036), Value(function(w12263, "", 1, {}, 2)), Value(1.92)}; invoke(t179219, NM(638), SITE(113659), t179220, uint32_t(4)); }); });
Value n3_75972 = ({ const Value t179221 = get(s2_75971, NM(12), SITE(113660)); !t179221.none() ? t179221 : Value(3.0); });
{ double i_75974 = 0.0;
for (; less(Value(i_75974), n3_75972, 0); (i_75974 = (i_75974 + 1.0))) {
{
(void)({ const Value t179223 = p_75970; ({ const Value t179224[] = {listed({listed({Value((0.03 + (i_75974 * 0.09))), Value(0.036)}), listed({Value((0.12 + (i_75974 * 0.09))), Value(0.036)}), listed({Value((0.075 + (i_75974 * 0.09))), Value(0.055)})}), TX(12131)}; invoke(t179223, NM(124), SITE(113661), t179224, uint32_t(2)); }); });
(void)({ const Value t179225 = p_75970; ({ const Value t179226[] = {Value((0.075 + (i_75974 * 0.09))), Value(0.046), Value(0.007), TX(12132), Value(0.0)}; invoke(t179225, NM(171), SITE(113662), t179226, uint32_t(5)); }); });
}
} }
}
} else {
(void)({ const Value t179227 = p_75970; ({ const Value t179228[] = {TX(12133), Value(0.165), Value(0.008), Value(0.026), TX(3996)}; invoke(t179227, NM(174), SITE(113663), t179228, uint32_t(5)); }); });
}
return undefined;
}
// hand7 78557
Value f12280(double u_76041, double l_76042, double w_76043, Value c2_76044, Value p_76035) { Globals& G = *now_; if (missing(c2_76044)) c2_76044 = G.INK4_2425; 
return ({ const Value t179458 = p_76035; ({ const Value t179459[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value((std::sin((u_76041 * G.TAU29_2421)) * l_76042)), Value((std::cos((u_76041 * G.TAU29_2421)) * l_76042))})}), c2_76044, Value(w_76043)}; invoke(t179458, NM(117), SITE(113788), t179459, uint32_t(3)); }); });
}
// drainer 78667
Value w12299(const Call& c) { (void)c;     Value p_76096 = c[0]; Value t_76097 = c[1]; 
(void)({ const Value t179628 = p_76096; ({ const Value t179629[] = {Value(0.0), Value(0.34), Value(0.4)}; invoke(t179628, NM(239), SITE(113891), t179629, uint32_t(3)); }); });
for (Walk t179630(listed({Value((-1.0)), Value(1.0)})); t179630.next();) { Value d_76098 = t179630.now();
(void)({ const Value t179631 = p_76096; ({ const Value t179632[] = {Value((num(d_76098) * 0.24)), Value(0.04), Value(0.04), TX(661)}; invoke(t179631, NM(171), SITE(113892), t179632, uint32_t(4)); }); });
}
(void)({ const Value t179633 = p_76096; ({ const Value t179634[] = {Value((-0.26)), Value(0.06), Value(0.52), Value(0.42), ({ const Value t179635 = p_76096; ({ const Value t179636[] = {Value((-0.26)), Value(0.0), Value(0.26), Value(0.0), listed({Value(0.0), TX(12233)}), listed({Value(0.4), TX(12111)}), listed({Value(1.0), TX(12234)})}; invoke(t179635, NM(127), SITE(113893), t179636, uint32_t(7)); }); }), Value(1.0), Value(0.05)}; invoke(t179633, NM(61), SITE(113894), t179634, uint32_t(7)); }); });
(void)({ const Value t179637 = p_76096; ({ const Value t179638[] = {Value((-0.03)), Value(0.48), Value(0.06), Value(0.5), TX(4613)}; invoke(t179637, NM(61), SITE(113895), t179638, uint32_t(5)); }); });
(void)({ const Value t179639 = p_76096; ({ const Value t179640[] = {listed({listed({Value((-0.2)), Value(1.12)}), listed({Value(0.2), Value(1.12)}), listed({Value(0.04), Value(0.95)}), listed({Value((-0.04)), Value(0.95)})}), TX(1843)}; invoke(t179639, NM(124), SITE(113896), t179640, uint32_t(2)); }); });
return undefined;
}
// hexOf2 81491
Value w12489(const Call& c) { Globals& G = *now_; (void)c;     Value c2_76918 = c[0]; 
return add(TX(1791), ({ const Value t181229 = ({ const Value t181227 = Value(({ double t181226 = ({ double t181224 = (double(int32_t(u32(1.0) << (u32(24.0) & 31))) + double(int32_t(u32(num(({ const Value t181222[] = {element(c2_76918, 0.0), Value(0.0), Value(255.0)}; call(G.clamp4_264, undefined, t181222, uint32_t(3)); }))) << (u32(16.0) & 31)))); (t181224 + double(int32_t(u32(num(({ const Value t181223[] = {element(c2_76918, 1.0), Value(0.0), Value(255.0)}; call(G.clamp4_264, undefined, t181223, uint32_t(3)); }))) << (u32(8.0) & 31)))); }); (t181226 + double(i32(num(({ const Value t181225[] = {element(c2_76918, 2.0), Value(0.0), Value(255.0)}; call(G.clamp4_264, undefined, t181225, uint32_t(3)); }))) | i32(0.0))); })); ({ const Value t181228[] = {Value(16.0)}; invoke(t181227, NM(1202), SITE(114887), t181228, uint32_t(1)); }); }); ({ const Value t181230[] = {Value(1.0)}; invoke(t181229, NM(74), SITE(114888), t181230, uint32_t(1)); }); }));
}
// spotOf 82131
Value w12552(const Call& c) { Globals& G = *now_; (void)c;     Value w_77347 = c[0]; Value s2_77348 = c[1]; Value t_77349 = c[2]; Value d_77350 = c[3]; Value el2_77351 = c[4]; Value here3_77352 = c[5]; 
Value a2_77353 = ({ Value t182034; t182034 = ({ const Value t182036 = get(({ const Value t182035[] = {w_77347}; call(G.heavenOf_2359, undefined, t182035, uint32_t(1)); }), NM(329), SITE(115365)); if (t182036.none()) goto L182033; get(t182036, NM(60), SITE(115366)); }); L182033: t182034; });
if (truthy(({ const Value t182038 = ({ const bool t182037 = !truthy(a2_77353); t182037 ? Value(t182037) : get(get(w_77347, NM(104), SITE(115367)), NM(1079), SITE(115368)); }); truthy(t182038) ? t182038 : Value(less(el2_77351, Value(3.0), 0)); }))) {
return Value(0.0);
}
Value dark5_77354 = ({ const Value t182039[] = {Value(({ const double t182042 = ({ Value t182040 = get(a2_77353, NM(417), SITE(115369)); Value t182041 = get(a2_77353, NM(275), SITE(115370)); Jmax(Jmax(num(t182040), num(t182041)), (0.8 * num(get(a2_77353, NM(1275), SITE(115371))))); }); truthy(t182042) ? t182042 : 0.0; }))}; call(G.clamp4_264, undefined, t182039, uint32_t(1)); }); double back6_77355 = ({ Value t182045 = ({ const Value t182043[] = {Value((-std::cos(num(d_77350)))), Value((-0.2)), Value(0.5)}; call(G.ease_267, undefined, t182043, uint32_t(3)); }); Jmax(Jmax(num(t182045), (0.85 * num(({ const Value t182044[] = {el2_77351, Value(26.0), Value(44.0)}; call(G.ease_267, undefined, t182044, uint32_t(3)); })))), 0.55); });
return Value(({ double t182054 = ({ double t182051 = ({ double t182047 = (num(dark5_77354) * back6_77355); (t182047 * num(({ const Value t182046[] = {el2_77351, Value(3.0), Value(10.0)}; call(G.ease_267, undefined, t182046, uint32_t(3)); }))); }); (t182051 * num(({ const Value t182048[] = {({ const Value t182049[] = {get(w_77347, NM(516), SITE(115372)), Value(884.0), Value(({ double t182050 = (num(s2_77348) / 7000.0); (t182050 + (num(t_77349) * 0.8)); }))}; call(G.noise_269, undefined, t182049, uint32_t(3)); }), Value((-0.25)), Value(0.12)}; call(G.ease_267, undefined, t182048, uint32_t(3)); }))); }); (t182054 * (1.0 - num(({ const Value t182052[] = {({ const Value t182053 = get(here3_77352, NM(542), SITE(115373)); truthy(t182053) ? t182053 : Value(0.0); }), Value(0.02), Value(0.2)}; call(G.ease_267, undefined, t182052, uint32_t(3)); })))); }));
}
// at19 87171
double f12571(double u_77439, double w_77434, Value n3_77433) { Globals& G = *now_; 
return (((w_77434 * Jmin(1.0, (0.5 + (u_77439 * 2.6)))) * std::sqrt(Jmax(0.0, (1.0 - (Jpow(((u_77439 - 0.22) / 0.78), 2.0) * double((u_77439 > 0.22))))))) * (1.0 + (0.1 * (num(({ const Value t182295[] = {n3_77433, Value(double(i32((u_77439 * 97.0)) | i32(0.0))), Value(5.0)}; call(G.hash_268, undefined, t182295, uint32_t(3)); })) - 0.5))));
}
// room2 88035
Value w12643(const Call& c) { (void)c;     Value K2_78015 = c[0]; Value X_78016 = c[1]; Value wide4_78017 = c[2]; 
return ({ const Value t183844 = get(K2_78015, NM(450), SITE(116468)); ({ const Value t183845[] = {Value(function(w12644, "", 1, {X_78016, wide4_78017}, 2))}; invoke(t183844, NM(73), SITE(116469), t183845, uint32_t(1)); }); });
}
// function 88035
Value w12644(const Call& c) { Globals& G = *now_; (void)c;   const Value X_78016 = c.fn->held_()[0]; const Value wide4_78017 = c.fn->held_()[1];  Value q2_78018 = c[0]; 
return ({ const Value t183850 = ({ const bool t183847 = equal(get(q2_78018, NM(83), SITE(116470)), TX(587)); !t183847 ? Value(t183847) : ({ Value t183846 = G.AIR6_2748; element(t183846, get(q2_78018, NM(603), SITE(116471))); }); }); !truthy(t183850) ? t183850 : Value(({ double t183849 = std::fabs((num(X_78016) - num(get(q2_78018, NM(103), SITE(116472))))); less(Value(t183849), add(({ Value t183848 = G.AIR6_2748; element(t183848, get(q2_78018, NM(603), SITE(116473))); }), wide4_78017), 0); })); });
}
// z 88268
double f12671(double u_78144) { 
return (96.0 + (280.0 * u_78144));
}
// r4 88659
Value f12729(Value n3_78422, Value o_78411) { Globals& G = *now_; 
return ({ const Value t184801[] = {get(o_78411, NM(516), SITE(117038)), n3_78422}; call(G.hash_268, undefined, t184801, uint32_t(2)); });
}
Value w12729(const Call& c) { (void)c; const Value o_78411 = c.fn->held_()[0]; return Value(f12729(c[0], o_78411)); }
// shown 90619
Value w12910(const Call& c) { (void)c;     Value K2_79145 = c[0]; Value a2_79146 = c[1]; Value draw5_79147 = c[2]; 
if (less(a2_79146, Value(0.015), 0)) {
return undefined;
}
Value was_79148 = get(get(K2_79145, NM(186), SITE(117812)), NM(30), SITE(117813));
(void)({ Value t186134 = get(K2_79145, NM(186), SITE(117814)); ({ const double t186133 = (num(was_79148) * num(a2_79146)); set(t186134, NM(30), Value(t186133), SITE(117815)); t186133; }); });
(void)call(draw5_79147, undefined, nullptr, uint32_t(0));
(void)({ const Value t186135 = was_79148; set(get(K2_79145, NM(186), SITE(117816)), NM(30), t186135, SITE(117817)); t186135; });
return undefined;
}
// dry 92696
Value w13100(const Call& c) { Globals& G = *now_; (void)c;     Value e_80146 = c[0]; 
return ({ const Value t188909 = ({ const Value t188908[] = {e_80146}; call(G.day4_2960, undefined, t188908, uint32_t(1)); }); !truthy(t188909) ? t188909 : Value(less(get(get(e_80146, NM(504), SITE(119571)), NM(542), SITE(119572)), Value(0.1), 0)); });
}
// granitecape 94769
Value w13253(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80934 = c[0]; Value i_80935 = c[1]; Value T6_80936 = c[2]; 
Value o_80937 = ({ const Value t190871[] = {K2_80934, i_80935, T6_80936, Value(10.0)}; call(G.across_2723, undefined, t190871, uint32_t(4)); });
if (!truthy(o_80937)) {
return undefined;
}
Value P15_80938 = ({ const Value t190872[] = {K2_80934, get(o_80937, NM(807), SITE(120753)), made(SHAPE(1560), {Value(Jmax(1.0, (0.85 / num(get(get(o_80937, NM(807), SITE(120754)), NM(302), SITE(120755)))))), Value((less(({ const Value t190873 = T6_80936; ({ const Value t190874[] = {Value(1.0)}; invoke(t190873, NM(61), SITE(120756), t190874, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_3002, undefined, t190872, uint32_t(3)); }); Value s2_80939 = get(i_80935, NM(516), SITE(120757));
(void)({ const Value t190875 = P15_80938; ({ const Value t190876[] = {listed({listed({Value((-80.0)), Value((-5.0))}), listed({Value((-60.0)), Value(4.0)}), listed({Value((-30.0)), Value(13.0)}), listed({Value(10.0), Value(16.0)}), listed({Value(46.0), Value(8.0)}), listed({Value(74.0), Value((-5.0))})}), listed({Value(150.0), Value(146.0), Value(134.0)})}; invoke(t190875, NM(487), SITE(120758), t190876, uint32_t(2)); }); });
{ double e_80940 = 0.0;
for (; (e_80940 < 16.0); (e_80940 = (e_80940 + 1.0))) {
(void)({ const Value t190878[] = {K2_80934, P15_80938, Value(({ double t190880 = ((-70.0) + (e_80940 * 9.0)); (t190880 + (4.0 * num(({ const Value t190879[] = {s2_80939, Value(e_80940)}; call(G.hash_268, undefined, t190879, uint32_t(2)); })))); })), Value(((-5.0) + ({ double t190882 = (9.0 * num(({ const Value t190881[] = {s2_80939, Value(e_80940), Value(1.0)}; call(G.hash_268, undefined, t190881, uint32_t(3)); }))); (t190882 * std::sin(((M_PI * e_80940) / 15.0))); }))), Value((10.0 + (8.0 * num(({ const Value t190883[] = {s2_80939, Value(e_80940), Value(2.0)}; call(G.hash_268, undefined, t190883, uint32_t(3)); }))))), Value((7.0 + (6.0 * num(({ const Value t190884[] = {s2_80939, Value(e_80940), Value(3.0)}; call(G.hash_268, undefined, t190884, uint32_t(3)); }))))), add(s2_80939, Value(e_80940)), listed({Value(206.0), Value(200.0), Value(188.0)})}; call(G.block3_3013, undefined, t190878, uint32_t(8)); });
} }
{ double e_80941 = 0.0;
for (; (e_80941 < 8.0); (e_80941 = (e_80941 + 1.0))) {
(void)({ const Value t190886 = P15_80938; ({ const Value t190887[] = {Value(((-40.0) + (e_80941 * 12.0))), Value((8.0 * std::sin(((M_PI * (e_80941 + 1.0)) / 9.0)))), Value((20.0 + (9.0 * num(({ const Value t190888[] = {s2_80939, Value(e_80941), Value(4.0)}; call(G.hash_268, undefined, t190888, uint32_t(3)); }))))), TX(499), Value(e_80941)}; invoke(t190886, NM(500), SITE(120759), t190887, uint32_t(5)); }); });
} }
(void)({ const Value t190889[] = {K2_80934, P15_80938, Value((-72.0)), Value(70.0), Value(5.0), Value((-4.0))}; call(G.mirror3_1042, undefined, t190889, uint32_t(6)); });
return undefined;
}
// campfire 95479
Value w13337(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81427 = c[0]; Value q2_81428 = c[1]; Value T6_81429 = c[2]; 
Value P15_81430 = f419(K2_81427, T6_81429, undefined); double n3_81431 = (3.0 + double(i32((num(({ const Value t192154 = T6_81429; ({ const Value t192155[] = {Value(1.0)}; invoke(t192154, NM(61), SITE(121554), t192155, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
{ double e_81432 = 0.0;
for (; (e_81432 < 7.0); (e_81432 = (e_81432 + 1.0))) {
(void)({ const Value t192157 = P15_81430; ({ const Value t192158[] = {Value(((-0.75) + (e_81432 * 0.25))), Value(0.06), Value(0.13), listed({Value(120.0), Value(110.0), Value(100.0)}), Value(false)}; invoke(t192157, NM(349), SITE(121555), t192158, uint32_t(5)); }); });
} }
(void)({ const Value t192159[] = {K2_81427, P15_81430, Value(0.0), Value(0.05), Value(1.0)}; call(G.fire_3040, undefined, t192159, uint32_t(5)); });
{ double e_81433 = 0.0;
for (; (e_81433 < n3_81431); (e_81433 = (e_81433 + 1.0))) {
{
Value d_81434 = ({ Value t192161 = listed({Value((-1.7)), Value(1.7), Value((-2.7)), Value(2.8), Value(3.8)}); element(t192161, e_81433); });
(void)({ const Value t192162[] = {K2_81427, q2_81428, d_81434, made(SHAPE(1949), {TX(1324), Value((less(d_81434, Value(0.0), 0) ? 1.0 : (-1.0))), Value((truthy(double(i32(e_81433) & i32(1.0))) ? 2.0 : 0.0))}), Value(e_81433)}; call(G.one7_3028, undefined, t192162, uint32_t(5)); });
}
} }
(void)({ const Value t192163[] = {P15_81430, Value((-6.4)), Value(3.2), Value(1.6), ({ Value t192164 = listed({listed({Value(206.0), Value(120.0), Value(60.0)}), listed({Value(80.0), Value(120.0), Value(130.0)}), listed({Value(120.0), Value(140.0), Value(90.0)})}); element(t192164, Jmod(std::fabs(num(get(q2_81428, NM(532), SITE(121556)))), 3.0)); })}; call(G.tent_3037, undefined, t192163, uint32_t(5)); });
if (less(({ const Value t192165 = T6_81429; ({ const Value t192166[] = {Value(5.0)}; invoke(t192165, NM(61), SITE(121557), t192166, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t192167[] = {K2_81427, q2_81428, Value(9.0), TX(1738), Value(5.4), ({ Value t192168 = G.PAINT2_3032; element(t192168, Jmod(std::fabs(num(get(q2_81428, NM(532), SITE(121558)))), 7.0)); }), Value((-1.0))}; call(G.lying2_3033, undefined, t192167, uint32_t(7)); });
}
return undefined;
}
// chipmunk 96044
Value w13400(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81765 = c[0]; Value q2_81766 = c[1]; Value T6_81767 = c[2]; 
double u_81768 = Jmod((num(get(K2_81765, NM(507), SITE(122032))) * 0.3), 1.0); double a2_81769 = ((-2.0) + (4.0 * num(({ const Value t192966[] = {Value(u_81768), Value(0.3), Value(0.55)}; call(G.ease_267, undefined, t192966, uint32_t(3)); }))));
Value P15_81770 = f419(K2_81765, T6_81767, undefined); double h4_81771 = (((u_81768 > 0.3) && (u_81768 < 0.55)) ? (0.04 * std::fabs(std::sin((num(get(K2_81765, NM(507), SITE(122033))) * 20.0)))) : 0.0); double up6_81772 = ((u_81768 > 0.55) ? 0.05 : 0.0);
(void)({ const Value t192967 = T6_81767; ({ const Value t192968[] = {({ Value t192969 = get(T6_81767, NM(7), SITE(122034)); add(t192969, Value((a2_81769 * num(get(T6_81767, NM(302), SITE(122035)))))); }), get(T6_81767, NM(8), SITE(122036)), Value(0.16)}; invoke(t192967, NM(239), SITE(122037), t192968, uint32_t(3)); }); });
(void)({ const Value t192970 = P15_81770; ({ const Value t192971[] = {Value(a2_81769), Value(function(w13401, "", 0, {P15_81770, Value(h4_81771), T6_81767, Value(up6_81772)}, 2))}; invoke(t192970, NM(224), SITE(122038), t192971, uint32_t(2)); }); });
return undefined;
}
// people4 96492
Value w13454(const Call& c) { (void)c;     Value K2_82052 = c[0]; Value i_82053 = c[1]; Value z_82054 = c[2]; Value l_82055 = c[3]; 
if (((less(get(get(K2_82052, NM(504), SITE(122501)), NM(542), SITE(122502)), Value(0.3), 1) && !truthy(get(({ Value t193697 = get(K2_82052, NM(619), SITE(122503)); element(t193697, get(K2_82052, NM(620), SITE(122504))); }), NM(462), SITE(122505)))) || (less(get(get(K2_82052, NM(207), SITE(122506)), NM(577), SITE(122507)), Value((-6.0)), 0) && !truthy(get(({ Value t193698 = get(K2_82052, NM(619), SITE(122508)); element(t193698, get(K2_82052, NM(620), SITE(122509))); }), NM(462), SITE(122510)))))) {
return undefined;
}
(void)({ const Value t193699 = l_82055; ({ const Value t193700[] = {Value(function(w13455, "", 2, {K2_82052, i_82053, z_82054}, 2))}; invoke(t193699, NM(21), SITE(122511), t193700, uint32_t(1)); }); });
return undefined;
}
// h4 97990
Value f13568(double n4_82770, Value s2_82764) { Globals& G = *now_; 
return ({ const Value t195214[] = {s2_82764, Value(n4_82770)}; call(G.hash_268, undefined, t195214, uint32_t(2)); });
}
// function 100238
Value w13843(const Call& c) { Globals& G = *now_; (void)c;   const Value paint4_84054 = c.fn->held_()[0];  Value k_84056 = c[0]; Value P15_84057 = c[1]; 
return ({ const Value t198692[] = {({ const Value t198693[] = {k_84056}; call(G.onPavement_3165, undefined, t198693, uint32_t(1)); }), P15_84057}; call(paint4_84054, undefined, t198692, uint32_t(2)); });
}
// function 101144
Value w13959(const Call& c) { (void)c;   const Value leafy_84519 = c.fn->held_()[0]; const double x_84535 = num(c.fn->held_()[1]); const double l_84537 = num(c.fn->held_()[2]); Box* y_84540 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value d_84541 = c[0]; 
return ({ const Value t199860 = leafy_84519; ({ const Value t199861[] = {Value(function(w13960, "", 1, {Value(x_84535), Value(l_84537), Value(reinterpret_cast<uint64_t>(y_84540), 0), d_84541}, 2))}; invoke(t199860, NM(73), SITE(126192), t199861, uint32_t(1)); }); });
}
// function 104991
Value w14202(const Call& c) { (void)c;     const Value t205095 = listOf(c[0]); Value a2_86354 = element(t205095, 0.0); Value b_86355 = element(t205095, 1.0); 
return listed({a2_86354, add(b_86355, Value(1.1))});
}
// function 106648
Value w14333(const Call& c) { (void)c;   const Value q2_87285 = c.fn->held_()[0]; const Value K2_87284 = c.fn->held_()[1];  Value X_87291 = c[0]; 
return (less(get(q2_87285, NM(522), SITE(131068)), Value(52.0), 0) ? ({ const Value t207752 = get(K2_87284, NM(515), SITE(131063)); ({ const Value t207753[] = {X_87291}; invoke(t207752, NM(42), SITE(131064), t207753, uint32_t(1)); }); }) : ({ const Value t207754 = get(K2_87284, NM(104), SITE(131065)); ({ const Value t207755[] = {X_87291, get(q2_87285, NM(522), SITE(131066))}; invoke(t207754, NM(81), SITE(131067), t207755, uint32_t(2)); }); }));
}
// school 106876
Value w14367(const Call& c) { Globals& G = *now_; (void)c;     Value e_87475 = c[0]; 
return ({ const Value t208219 = ({ const Value t208218[] = {e_87475}; call(G.dryDay2_3353, undefined, t208218, uint32_t(1)); }); !truthy(t208219) ? t208219 : Value(less(get(e_87475, NM(546), SITE(131396)), Value(5.0), 1)); });
}
// dunes 106888
Value w14372(const Call& c) { Globals& G = *now_; (void)c;     Value X_87494 = c[0]; Value z_87495 = c[1]; Value base11_87496 = c[2]; Value k_87497 = c[3]; Value sd_87498 = c[4]; 
if (less(z_87495, Value(60.0), 0)) {
return base11_87496;
}
Value n3_87499 = ({ const Value t208240[] = {sd_87498, k_87497, X_87494, z_87495}; call(G.roll3_3357, undefined, t208240, uint32_t(4)); }); double W9_87500 = 410.0; double u_87501 = (({ double t208245 = ({ double t208243 = ({ double t208241 = (num(z_87495) * 0.86); (t208241 + (num(X_87494) * 0.62)); }); (t208243 + (60.0 * num(({ const Value t208242[] = {sd_87498, Value(612.0), Value((num(X_87494) / 900.0))}; call(G.noise_269, undefined, t208242, uint32_t(3)); })))); }); (t208245 + (46.0 * num(({ const Value t208244[] = {sd_87498, Value(613.0), Value((num(z_87495) / 700.0))}; call(G.noise_269, undefined, t208244, uint32_t(3)); })))); }) / W9_87500); double a2_87502 = (1.0 - std::fabs((((u_87501 - std::floor(u_87501)) * 2.0) - 1.0))); double tall2_87503 = (14.0 + (7.0 * num(({ const Value t208246[] = {sd_87498, Value(614.0), Value(((std::floor(u_87501) * 3.7) + (num(X_87494) / 5200.0)))}; call(G.noise_269, undefined, t208246, uint32_t(3)); })))); double far8_87504 = (less(z_87495, Value(4000.0), 1) ? 1.6 : 1.0);
return Value(({ double t208251 = (num(add(base11_87496, Value(({ double t208250 = ({ double t208249 = ((tall2_87503 * far8_87504) * num(({ const Value t208247[] = {z_87495, Value(60.0), Value(130.0)}; call(G.ease_267, undefined, t208247, uint32_t(3)); }))); (t208249 * num(({ const Value t208248[] = {Value(a2_87502), Value(0.16), Value(1.0)}; call(G.ease_267, undefined, t208248, uint32_t(3)); }))); }); (t208250 * (0.84 + (0.22 * num(n3_87499)))); })))) - 2.0); (t208251 + (less(z_87495, Value(9000.0), 1) ? (30.0 * num(n3_87499)) : 0.0)); }));
}
// function 108500
Value w14472(const Call& c) { (void)c;     Value e_87774 = c[0]; 
return Value(!equal(e_87774, TX(1127)));
}
// cruiser 110173
Value w14601(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88232 = c[0]; Value i_88233 = c[1]; Value T6_88234 = c[2]; 
const Value t209707 = T6_88234; needObject(t209707); Value r4_88235 = get(t209707, NM(61), SITE(132154)); const Value t209711 = listOf(({ const Value t209708[] = {({ Value t209710 = get(K2_88232, NM(507), SITE(132155)); add(t209710, Value((num(({ const Value t209709[] = {Value(2.0)}; call(r4_88235, undefined, t209709, uint32_t(1)); })) * 1200.0))); }), Value(7.0), Value(1400.0), Value(300.0)}; call(G.lap_2996, undefined, t209708, uint32_t(4)); })); Value u_88236 = element(t209711, 0.0); Value off3_88237 = element(t209711, 1.0); Value h4_88238 = element(t209711, 2.0); Value z_88239 = add(get(i_88233, NM(522), SITE(132156)), off3_88237); double m3_88240 = Jmax(({ Value t209712 = get(K2_88232, NM(116), SITE(132157)); (num(t209712) / num(add(z_88239, get(K2_88232, NM(517), SITE(132158))))); }), 0.05); Value P15_88241 = ({ const Value t209713[] = {K2_88232, ({ const Value t209714 = K2_88232; ({ const Value t209715[] = {add(get(i_88233, NM(103), SITE(132159)), u_88236), z_88239}; invoke(t209714, NM(523), SITE(132160), t209715, uint32_t(2)); }); }), add(({ const Value t209716 = K2_88232; ({ const Value t209717[] = {Value(0.0), z_88239}; invoke(t209716, NM(524), SITE(132161), t209717, uint32_t(2)); }); }), Value(0.5)), Value((m3_88240 * 1.25)), get(T6_88234, NM(49), SITE(132162)), ({ const Value t209718[] = {h4_88238, Value(0.14)}; call(G.broad_2998, undefined, t209718, uint32_t(2)); })}; call(G.pen5_3198, undefined, t209713, uint32_t(6)); }); const Value t209719 = K2_88232; needObject(t209719); Value c2_88242 = get(t209719, NM(186), SITE(132163)); Value q2_88243 = ({ const Value t209720 = T6_88234; ({ const Value t209721[] = {listed({Value(236.0), Value(238.0), Value(236.0)})}; invoke(t209720, NM(484), SITE(132164), t209721, uint32_t(1)); }); });
if ((({ double t209727 = ({ Value t209726 = ({ const Value t209722 = P15_88241; ({ const Value t209723[] = {Value(170.0)}; invoke(t209722, NM(481), SITE(132165), t209723, uint32_t(1)); }); }); Jmax(num(t209726), num(({ const Value t209724 = P15_88241; ({ const Value t209725[] = {Value((-170.0))}; invoke(t209724, NM(481), SITE(132166), t209725, uint32_t(1)); }); }))); }); less(Value(t209727), get(get(K2_88232, NM(488), SITE(132167)), NM(7), SITE(132168)), 0); }) || ({ double t209733 = ({ Value t209732 = ({ const Value t209728 = P15_88241; ({ const Value t209729[] = {Value(170.0)}; invoke(t209728, NM(481), SITE(132169), t209729, uint32_t(1)); }); }); Jmin(num(t209732), num(({ const Value t209730 = P15_88241; ({ const Value t209731[] = {Value((-170.0))}; invoke(t209730, NM(481), SITE(132170), t209731, uint32_t(1)); }); }))); }); less(Value(t209733), get(K2_88232, NM(526), SITE(132171)), 1); }))) {
return undefined;
}
(void)({ const double t209734 = 0.8; set(c2_88242, NM(290), Value(t209734), SITE(132172)); t209734; });
(void)({ const Value t209735 = P15_88241; ({ const Value t209736[] = {listed({listed({Value((-150.0)), Value(0.0)}), listed({Value((-152.0)), Value(14.0)}), listed({Value(120.0), Value(14.0)}), listed({Value(168.0), Value(17.0)}), listed({Value(146.0), Value(0.0)})}), q2_88243}; invoke(t209735, NM(722), SITE(132173), t209736, uint32_t(2)); }); });
(void)({ const Value t209737 = P15_88241; ({ const Value t209738[] = {listed({listed({Value((-146.0)), Value(14.0)}), listed({Value((-140.0)), Value(40.0)}), listed({Value(60.0), Value(40.0)}), listed({Value(84.0), Value(32.0)}), listed({Value(96.0), Value(32.0)}), listed({Value(108.0), Value(22.0)}), listed({Value(124.0), Value(14.0)})}), q2_88243}; invoke(t209737, NM(487), SITE(132174), t209738, uint32_t(2)); }); });
(void)({ const Value t209739 = P15_88241; ({ const Value t209740[] = {Value((-120.0)), Value(40.0), Value(130.0), Value(6.0), q2_88243}; invoke(t209739, NM(488), SITE(132175), t209740, uint32_t(5)); }); });
(void)({ const Value t209741 = P15_88241; ({ const Value t209742[] = {listed({listed({Value((-70.0)), Value(46.0)}), listed({Value((-64.0)), Value(60.0)}), listed({Value((-44.0)), Value(60.0)}), listed({Value((-40.0)), Value(46.0)})}), ({ const Value t209743 = T6_88234; ({ const Value t209744[] = {listed({Value(196.0), Value(74.0), Value(66.0)})}; invoke(t209743, NM(484), SITE(132176), t209744, uint32_t(1)); }); })}; invoke(t209741, NM(487), SITE(132177), t209742, uint32_t(2)); }); });
(void)({ const Value t209745 = P15_88241; ({ const Value t209746[] = {Value(20.0), Value(40.0), Value(14.0), Value(4.0), q2_88243}; invoke(t209745, NM(488), SITE(132178), t209746, uint32_t(5)); }); });
(void)({ const Value t209747 = P15_88241; ({ const Value t209748[] = {({ const Value t209749 = listed({Value(18.0), Value(23.0), Value(28.0), Value(33.0)}); ({ const Value t209750[] = {Value(function(w14602, "", 1, {}, 2))}; invoke(t209749, NM(16), SITE(132179), t209750, uint32_t(1)); }); }), ({ const Value t209751 = K2_88232; ({ const Value t209752[] = {get(K2_88232, NM(49), SITE(132180)), Value(0.45)}; invoke(t209751, NM(479), SITE(132181), t209752, uint32_t(2)); }); }), Value(0.7)}; invoke(t209747, NM(210), SITE(132182), t209748, uint32_t(3)); }); });
(void)({ const Value t209753 = P15_88241; ({ const Value t209754[] = {Value((-148.0)), Value(3.0), Value(270.0), Value(1.6), ({ const Value t209755 = T6_88234; ({ const Value t209756[] = {listed({Value(58.0), Value(108.0), Value(146.0)})}; invoke(t209755, NM(484), SITE(132183), t209756, uint32_t(1)); }); }), Value(false)}; invoke(t209753, NM(488), SITE(132184), t209754, uint32_t(6)); }); });
if (less(get(get(K2_88232, NM(207), SITE(132185)), NM(65), SITE(132186)), Value(0.01), 1)) {
{ double y_88245 = 0.0;
for (; (y_88245 < 6.0); (y_88245 = (y_88245 + 1.0))) {
{ double x_88246 = 0.0;
for (; (x_88246 < 34.0); (x_88246 = (x_88246 + 1.0))) {
{
double on14_88247 = ({ Value t209763 = ({ const Value t209759 = get(K2_88232, NM(207), SITE(132187)); ({ const Value t209760[] = {({ const Value t209761[] = {get(i_88233, NM(516), SITE(132188)), Value(x_88246), Value(y_88245)}; call(G.hash_268, undefined, t209761, uint32_t(3)); }), Value(0.05), Value(0.5), Value(0.1)}; invoke(t209759, NM(220), SITE(132189), t209760, uint32_t(4)); }); }); (num(t209763) * (less(({ const Value t209762[] = {Value(x_88246), Value(y_88245), get(i_88233, NM(516), SITE(132190))}; call(G.hash_268, undefined, t209762, uint32_t(3)); }), Value(0.8), 0) ? 1.0 : 0.0)); });
if ((on14_88247 > 0.02)) {
{
(void)({ const Value t209766 = ({ const Value t209764 = K2_88232; ({ const Value t209765[] = {G.WARM18_3435, Value((0.9 * on14_88247))}; invoke(t209764, NM(479), SITE(132191), t209765, uint32_t(2)); }); }); set(c2_88242, NM(27), t209766, SITE(132192)); t209766; });
(void)({ const Value t209767 = c2_88242; ({ const Value t209768[] = {({ const Value t209769 = P15_88241; ({ const Value t209770[] = {Value(((-136.0) + (x_88246 * 6.6)))}; invoke(t209769, NM(481), SITE(132193), t209770, uint32_t(1)); }); }), ({ const Value t209771 = P15_88241; ({ const Value t209772[] = {Value((17.0 + (y_88245 * 4.6)))}; invoke(t209771, NM(485), SITE(132194), t209772, uint32_t(1)); }); }), Value(1.1), Value(1.0)}; invoke(t209767, NM(46), SITE(132195), t209768, uint32_t(4)); }); });
}
}
}
} }
} }
}
if (less(get(get(K2_88232, NM(207), SITE(132196)), NM(65), SITE(132197)), Value(0.2), 1)) {
(void)({ const Value t209773[] = {K2_88232, ({ const Value t209774 = P15_88241; ({ const Value t209775[] = {Value(0.0)}; invoke(t209774, NM(481), SITE(132198), t209775, uint32_t(1)); }); }), ({ const Value t209776 = P15_88241; ({ const Value t209777[] = {Value(24.0)}; invoke(t209776, NM(485), SITE(132199), t209777, uint32_t(1)); }); }), Value((150.0 * m3_88240)), G.WARM18_3435, Value((0.22 * num(get(get(K2_88232, NM(207), SITE(132200)), NM(65), SITE(132201)))))}; call(G.glow3_3199, undefined, t209773, uint32_t(6)); });
}
(void)({ const double t209778 = 1.0; set(c2_88242, NM(30), Value(t209778), SITE(132202)); t209778; });
return undefined;
}
// shrimpers 110503
Value w14629(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88496 = c[0]; Value i_88497 = c[1]; Value T6_88498 = c[2]; 
const Value t210539 = K2_88496; needObject(t210539); Value time_88499 = get(t210539, NM(507), SITE(132640));
{ double j_88500 = 0.0;
for (; (j_88500 < 3.0); (j_88500 = (j_88500 + 1.0))) {
{
double z_88501 = ({ Value t210541 = get(i_88497, NM(522), SITE(132641)); (num(t210541) * (1.0 + (0.14 * j_88500))); }); Value P15_88502 = ({ const Value t210542[] = {K2_88496, i_88497, T6_88498, Value(z_88501), ({ const Value t210543 = K2_88496; ({ const Value t210544[] = {Value(({ double t210547 = (num(({ Value t210545 = get(i_88497, NM(103), SITE(132642)); add(t210545, Value((j_88500 * 34.0))); })) - 30.0); (t210547 + (6.0 * std::sin(({ double t210546 = (num(time_88499) * 0.03); (t210546 + j_88500); })))); })), Value(z_88501)}; invoke(t210543, NM(523), SITE(132643), t210544, uint32_t(2)); }); })}; call(G.float_3447, undefined, t210542, uint32_t(5)); }); double b_88503 = (0.2 * std::sin(({ double t210548 = (num(time_88499) * 0.8); (t210548 + (j_88500 * 2.0)); })));
Value Q6_88504 = ({ const Value t210549[] = {K2_88496, ({ const Value t210550 = P15_88502; ({ const Value t210551[] = {Value(0.0)}; invoke(t210550, NM(481), SITE(132644), t210551, uint32_t(1)); }); }), ({ const Value t210552 = P15_88502; ({ const Value t210553[] = {Value(b_88503)}; invoke(t210552, NM(485), SITE(132645), t210553, uint32_t(1)); }); }), get(P15_88502, NM(302), SITE(132646)), get(P15_88502, NM(190), SITE(132647))}; call(G.pen5_3198, undefined, t210549, uint32_t(5)); });
(void)({ const Value t210554 = Q6_88504; ({ const Value t210555[] = {listed({listed({Value((-9.0)), Value(2.2)}), listed({Value((-8.0)), Value((-0.2))}), listed({Value(6.0), Value((-0.2))}), listed({Value(8.0), Value(1.4), Value(9.6), Value(3.8)}), listed({Value(3.0), Value(2.0), Value((-9.0)), Value(2.2)})}), ({ const Value t210556 = T6_88498; ({ const Value t210557[] = {({ Value t210558 = listed({listed({Value(232.0), Value(230.0), Value(222.0)}), listed({Value(150.0), Value(186.0), Value(190.0)}), listed({Value(196.0), Value(96.0), Value(78.0)})}); element(t210558, j_88500); })}; invoke(t210556, NM(484), SITE(132648), t210557, uint32_t(1)); }); })}; invoke(t210554, NM(722), SITE(132649), t210555, uint32_t(2)); }); });
(void)({ const Value t210559 = Q6_88504; ({ const Value t210560[] = {Value(1.0), Value(2.0), Value(4.0), Value(3.2), ({ const Value t210561 = T6_88498; ({ const Value t210562[] = {listed({Value(236.0), Value(234.0), Value(226.0)})}; invoke(t210561, NM(484), SITE(132650), t210562, uint32_t(1)); }); })}; invoke(t210559, NM(488), SITE(132651), t210560, uint32_t(5)); }); });
(void)({ const Value t210563 = Q6_88504; ({ const Value t210564[] = {Value(1.7), Value(3.6), Value(2.6), Value(0.9), ({ const Value t210565[] = {K2_88496, ({ const Value t210566 = T6_88498; ({ const Value t210567[] = {Value(j_88500)}; invoke(t210566, NM(61), SITE(132652), t210567, uint32_t(1)); }); })}; call(G.pane7_3197, undefined, t210565, uint32_t(2)); }), Value(false)}; invoke(t210563, NM(488), SITE(132653), t210564, uint32_t(6)); }); });
(void)({ const Value t210568 = Q6_88504; ({ const Value t210569[] = {listed({listed({listed({Value((-1.0)), Value(2.0)}), listed({Value((-1.0)), Value(12.0)})}), listed({listed({Value((-1.0)), Value(11.0)}), listed({Value((-13.0)), Value(13.0)})}), listed({listed({Value((-1.0)), Value(11.0)}), listed({Value(10.0), Value(14.0)})}), listed({listed({Value((-1.0)), Value(4.0)}), listed({Value((-13.0)), Value(13.0)})}), listed({listed({Value((-1.0)), Value(4.0)}), listed({Value(10.0), Value(14.0)})}), listed({listed({Value((-13.0)), Value(13.0)}), listed({Value((-12.0)), Value(5.0)})}), listed({listed({Value(10.0), Value(14.0)}), listed({Value(9.4), Value(6.0)})})}), ({ const Value t210570 = K2_88496; ({ const Value t210571[] = {get(K2_88496, NM(49), SITE(132654)), Value(0.75)}; invoke(t210570, NM(479), SITE(132655), t210571, uint32_t(2)); }); }), Value(0.9)}; invoke(t210568, NM(210), SITE(132656), t210569, uint32_t(3)); }); });
(void)({ const Value t210572 = Q6_88504; ({ const Value t210573[] = {listed({listed({Value((-12.6)), Value(9.0)}), listed({Value((-11.0)), Value(9.0)}), listed({Value((-11.6)), Value(3.0)}), listed({Value((-12.4)), Value(3.0)})}), ({ const Value t210574 = T6_88498; ({ const Value t210575[] = {listed({Value(110.0), Value(150.0), Value(120.0)})}; invoke(t210574, NM(484), SITE(132657), t210575, uint32_t(1)); }); }), Value(false)}; invoke(t210572, NM(487), SITE(132658), t210573, uint32_t(3)); }); });
(void)({ const Value t210576[] = {K2_88496, Q6_88504, listed({listed({Value((-1.0)), Value(12.2)}), listed({Value(3.0), Value(5.6)})}), G.WARM18_3435}; call(G.lampRow_3258, undefined, t210576, uint32_t(4)); });
}
} }
return undefined;
}
// rail_ 110760
double f14650(double x_88671) { 
return (6.0 + ((15.0 * (0.5 + (0.5 * std::cos(((x_88671 + 62.0) * 0.115))))) * (1.0 - ((x_88671 + 62.0) / 150.0))));
}
// function 110773
Value w14651(const Call& c) { (void)c;   const Value time_88659 = c.fn->held_()[0]; const double R6_88667 = num(c.fn->held_()[1]);  Value __88677 = c[0]; Value e_88678 = c[1]; 
double a2_88679 = ({ double t211339 = ((num(e_88678) / 8.0) * M_PI); (t211339 + (num(time_88659) * 0.06)); });
return listed({listed({Value((50.0 - (R6_88667 * std::cos(a2_88679)))), Value((27.0 - (R6_88667 * std::sin(a2_88679))))}), listed({Value((50.0 + (R6_88667 * std::cos(a2_88679)))), Value((27.0 + (R6_88667 * std::sin(a2_88679))))})});
}
// regatta 112634
Value w14782(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89514 = c[0]; Value i_89515 = c[1]; Value T6_89516 = c[2]; 
const Value t213557 = T6_89516; needObject(t213557); Value r4_89517 = get(t213557, NM(61), SITE(134530)); double w_89518 = (num(get(K2_89514, NM(507), SITE(134531))) * 1.1);
{ double e_89519 = 8.0;
for (; (e_89519 >= 0.0); (e_89519 = (e_89519 - 1.0))) {
{
const Value t213562 = listOf(({ const Value t213559[] = {Value(({ double t213561 = (w_89518 + (num(({ const Value t213560[] = {Value(e_89519)}; call(r4_89517, undefined, t213560, uint32_t(1)); })) * 60.0)); (t213561 + (e_89519 * 44.0)); })), Value(1.0), Value(110.0), Value(6.0)}; call(G.lap_2996, undefined, t213559, uint32_t(4)); })); Value u_89520 = element(t213562, 0.0); Value off3_89521 = element(t213562, 1.0); Value turned3_89522 = element(t213562, 2.0); Value z_89523 = add(({ Value t213563 = get(i_89515, NM(522), SITE(134532)); add(t213563, Value((e_89519 * 14.0))); }), off3_89521); double cl_89524 = (1.0 - num(({ const Value t213564[] = {get(get(K2_89514, NM(207), SITE(134533)), NM(65), SITE(134534)), Value(0.55), Value(0.9)}; call(G.ease_267, undefined, t213564, uint32_t(3)); }))); double m3_89525 = ({ Value t213565 = get(K2_89514, NM(116), SITE(134535)); (num(t213565) / num(add(z_89523, get(K2_89514, NM(517), SITE(134536))))); });
if ((cl_89524 < 0.02)) {
continue;
}
Value P15_89526 = ({ const Value t213566[] = {K2_89514, ({ const Value t213567 = K2_89514; ({ const Value t213568[] = {add(get(i_89515, NM(103), SITE(134537)), u_89520), z_89523}; invoke(t213567, NM(523), SITE(134538), t213568, uint32_t(2)); }); }), ({ const Value t213569 = K2_89514; ({ const Value t213570[] = {Value((0.1 * std::sin(num(({ Value t213571 = get(K2_89514, NM(507), SITE(134539)); add(t213571, Value(e_89519)); }))))), z_89523}; invoke(t213569, NM(524), SITE(134540), t213570, uint32_t(2)); }); }), Value(m3_89525), get(T6_89516, NM(49), SITE(134541)), ({ const Value t213572[] = {turned3_89522, Value(0.3)}; call(G.broad_2998, undefined, t213572, uint32_t(2)); })}; call(G.pen5_3198, undefined, t213566, uint32_t(6)); }); const Value t213573 = K2_89514; needObject(t213573); Value c2_89527 = get(t213573, NM(186), SITE(134542)); double h4_89528 = (9.0 + (3.0 * num(({ const Value t213574[] = {Value((20.0 + e_89519))}; call(r4_89517, undefined, t213574, uint32_t(1)); })))); double lean6_89529 = (0.16 + (0.05 * std::sin(({ double t213575 = (num(get(K2_89514, NM(507), SITE(134543))) * 0.5); (t213575 + e_89519); })))); Value f3_89530 = get(T6_89516, NM(484), SITE(134544)); Value g0_89531 = get(c2_89527, NM(30), SITE(134545));
(void)({ const double t213576 = (num(g0_89531) * cl_89524); set(c2_89527, NM(30), Value(t213576), SITE(134546)); t213576; });

(void)({ const Value t213577[] = {K2_89514, P15_89526, Value(0.0), Value(7.4), ({ const Value t213578[] = {(truthy(Jmod(e_89519, 3.0)) ? listed({Value(236.0), Value(236.0), Value(230.0)}) : ({ Value t213579 = G.TRIMS_3546; element(t213579, Jmod(e_89519, 5.0)); }))}; call(f3_89530, undefined, t213578, uint32_t(1)); }), made(SHAPE(575), {Value(0.7)})}; call(G.boat2_3432, undefined, t213577, uint32_t(6)); });
(void)({ const Value t213580 = P15_89526; ({ const Value t213581[] = {listed({f14783(0.2, 1.0, lean6_89529), f14783(0.2, h4_89528, lean6_89529), f14783((-3.2), 1.2, lean6_89529)}), ({ const Value t213582[] = {listed({Value(242.0), Value(242.0), Value(236.0)})}; call(f3_89530, undefined, t213582, uint32_t(1)); })}; invoke(t213580, NM(487), SITE(134547), t213581, uint32_t(2)); }); });
(void)({ const Value t213583 = P15_89526; ({ const Value t213584[] = {listed({f14783(0.6, (h4_89528 * 0.86), lean6_89529), f14783(3.6, 0.9, lean6_89529), f14783(0.8, 1.0, lean6_89529)}), ({ const Value t213585[] = {(truthy(Jmod(e_89519, 2.0)) ? listed({Value(242.0), Value(242.0), Value(236.0)}) : ({ Value t213587 = G.TRIMS_3546; element(t213587, Jmod(num(({ double t213586 = e_89519; add(Value(t213586), get(i_89515, NM(516), SITE(134548))); })), 5.0)); }))}; call(f3_89530, undefined, t213585, uint32_t(1)); })}; invoke(t213583, NM(487), SITE(134549), t213584, uint32_t(2)); }); });
(void)({ const Value t213588 = P15_89526; ({ const Value t213589[] = {listed({listed({f14783(0.4, 0.6, lean6_89529), f14783(0.4, (h4_89528 + 0.4), lean6_89529)})}), ({ const Value t213590[] = {listed({Value(190.0), Value(190.0), Value(184.0)})}; call(f3_89530, undefined, t213590, uint32_t(1)); }), Value(1.0)}; invoke(t213588, NM(210), SITE(134550), t213589, uint32_t(3)); }); });
(void)({ const Value t213591[] = {K2_89514, P15_89526, Value((-2.2)), Value(0.8), ({ const Value t213592[] = {listed({Value(72.0), Value(110.0), Value(126.0)})}; call(f3_89530, undefined, t213592, uint32_t(1)); }), ({ const Value t213593[] = {listed({Value(188.0), Value(146.0), Value(116.0)})}; call(f3_89530, undefined, t213593, uint32_t(1)); })}; call(G.body_3518, undefined, t213591, uint32_t(6)); });
(void)({ const Value t213594 = g0_89531; set(c2_89527, NM(30), t213594, SITE(134551)); t213594; });
}
} }
return undefined;
}
// function 113136
Value w14824(const Call& c) { (void)c;     Value x_89847 = c[0]; 
return listed({listed({x_89847, Value(0.0)}), listed({x_89847, Value(3.4)})});
}
// function 113248
Value w14836(const Call& c) { (void)c;   const double H7_89940 = num(c.fn->held_()[0]);  Value __89945 = c[0]; Value e_89946 = c[1]; 
return listed({listed({f14834((num(e_89946) * 5.0), H7_89940), Value((num(e_89946) * 5.0))}), listed({Value((-num(f14834(((num(e_89946) * 5.0) + 5.0), H7_89940)))), Value(((num(e_89946) * 5.0) + 5.0))})});
}
// function 114554
Value w14978(const Call& c) { (void)c;     Value e_90718 = c[0]; 
return Value(less(get(get(e_90718, NM(504), SITE(136522)), NM(542), SITE(136523)), Value(0.3), 0));
}
// slide 116721
Value w15184(const Call& c) { Globals& G = *now_; (void)c;     Value E2_91556 = c[0]; 
(void)({ const Value t218823 = E2_91556; ({ const Value t218824[] = {TX(1096), Value(0.0), Value(0.0), Value(8.0), Value(5.6)}; invoke(t218823, NM(691), SITE(137382), t218824, uint32_t(5)); }); });
if (truthy(({ const bool t218825 = less(get(E2_91556, NM(1141), SITE(137383)), Value(0.3), 1); !t218825 ? Value(t218825) : get(E2_91556, NM(502), SITE(137384)); }))) {
{
double u_91557 = Jmod(num(({ double t218828 = (num(get(E2_91556, NM(174), SITE(137385))) / 6.0); add(Value(t218828), ({ const Value t218826 = E2_91556; ({ const Value t218827[] = {Value(4.0)}; invoke(t218826, NM(61), SITE(137386), t218827, uint32_t(1)); }); })); })), 1.0);
if ((u_91557 < 0.45)) {
{
double q2_91558 = Jpow(num(({ const Value t218829[] = {Value(u_91557), Value(0.0), Value(0.45)}; call(G.ease_267, undefined, t218829, uint32_t(3)); })), 1.3);
(void)({ const Value t218830[] = {E2_91556, Value(1.0), ({ const Value t218831[] = {Value((-1.0)), Value(3.1), Value(q2_91558)}; call(G.mix3_265, undefined, t218831, uint32_t(3)); }), made(SHAPE(2152), {TX(1324), Value(1.0), ({ const Value t218832[] = {Value(3.3), Value(0.3), Value(Jmin(1.0, (q2_91558 * 1.12)))}; call(G.mix3_265, undefined, t218832, uint32_t(3)); })})}; call(G.kid2_3694, undefined, t218830, uint32_t(4)); });
}
} else {
if ((u_91557 < 0.7)) {
(void)({ const Value t218833[] = {E2_91556, Value(1.0), Value(3.6), made(SHAPE(124), {TX(1240), Value((-1.0))})}; call(G.kid2_3694, undefined, t218833, uint32_t(4)); });
}
}
(void)({ const Value t218834[] = {E2_91556, Value(2.0), Value((-1.6)), made(SHAPE(2152), {TX(286), Value(1.0), Value((0.5 + (1.9 * std::fabs((u_91557 - 0.5)))))})}; call(G.kid2_3694, undefined, t218834, uint32_t(4)); });
}
}
return undefined;
}
// css32 117520
Value w15248(const Call& c) { (void)c;     Value q2_91760 = c[0]; 
return glue({TX(470), Value(double(i32(num(element(q2_91760, 0.0))) | i32(0.0))), TX(1), Value(double(i32(num(element(q2_91760, 1.0))) | i32(0.0))), TX(1), Value(double(i32(num(element(q2_91760, 2.0))) | i32(0.0))), TX(22)});
}
// function 121297
Value w15443(const Call& c) { (void)c;   const double W9_92650 = num(c.fn->held_()[0]);  Value __92655 = c[0]; Value e_92656 = c[1]; 
double x_92657 = ((-W9_92650) + (((2.0 * W9_92650) * num(e_92656)) / 30.0));
return listed({Value(x_92657), Value(f15442(x_92657, W9_92650))});
}
// drillhole 121483
Value w15459(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92795 = c[0]; Value i_92796 = c[1]; Value T6_92797 = c[2]; 
Value P15_92798 = ({ const Value t221976[] = {K2_92795, i_92796, T6_92797}; call(G.begin2_3862, undefined, t221976, uint32_t(3)); }); Value mat5_92799 = ({ const Value t221977[] = {K2_92795, T6_92797}; call(G.matOf_3879, undefined, t221977, uint32_t(2)); }); const Value t221978 = K2_92795; needObject(t221978); Value c2_92800 = get(t221978, NM(186), SITE(139290)); Value L5_92801 = get(t221978, NM(207), SITE(139291)); Value time_92802 = get(t221978, NM(507), SITE(139292));
(void)({ const Value t221979 = P15_92798; ({ const Value t221980[] = {f3745(P15_92798, Value(0.0), 6.0, 1.6, Value(26.0), 6.0), null, Value(1.1)}; invoke(t221979, NM(210), SITE(139293), t221980, uint32_t(3)); }); });
(void)({ const Value t221981 = P15_92798; ({ const Value t221982[] = {Value((-3.0)), Value(25.0), Value(6.0), Value(2.0), ({ const Value t221983[] = {listed({Value(196.0), Value(98.0), Value(62.0)})}; call(mat5_92799, undefined, t221983, uint32_t(1)); })}; invoke(t221981, NM(488), SITE(139294), t221982, uint32_t(5)); }); });
(void)({ const Value t221988 = ({ const Value t221984 = K2_92795; ({ const Value t221985[] = {({ const Value t221986 = K2_92795; ({ const Value t221987[] = {listed({Value(18.0), Value(74.0), Value(104.0)}), listed({Value(90.0), Value(200.0), Value(230.0)}), Value((0.5 * num(get(L5_92801, NM(65), SITE(139295)))))}; invoke(t221986, NM(480), SITE(139296), t221987, uint32_t(3)); }); })}; invoke(t221984, NM(479), SITE(139297), t221985, uint32_t(1)); }); }); set(c2_92800, NM(27), t221988, SITE(139298)); t221988; });
(void)({ const Value t221989 = c2_92800; invoke(t221989, NM(119), SITE(139299), nullptr, uint32_t(0)); });
(void)({ const Value t221990 = c2_92800; ({ const Value t221991[] = {({ const Value t221992 = P15_92798; ({ const Value t221993[] = {Value(0.0)}; invoke(t221992, NM(481), SITE(139300), t221993, uint32_t(1)); }); }), ({ const Value t221994 = P15_92798; ({ const Value t221995[] = {Value((-0.1))}; invoke(t221994, NM(485), SITE(139301), t221995, uint32_t(1)); }); }), Value((5.0 * num(get(P15_92798, NM(302), SITE(139302))))), Value((0.9 * num(get(P15_92798, NM(302), SITE(139303))))), Value(0.0), Value(0.0), Value(G.TAU53_3850)}; invoke(t221990, NM(324), SITE(139304), t221991, uint32_t(7)); }); });
(void)({ const Value t221996 = c2_92800; invoke(t221996, NM(204), SITE(139305), nullptr, uint32_t(0)); });
(void)({ const Value t221997 = c2_92800; invoke(t221997, NM(291), SITE(139306), nullptr, uint32_t(0)); });
const Value t221999 = listOf(({ const Value t221998[] = {add(time_92802, Value(Jmod(num(get(i_92796, NM(516), SITE(139307))), 40.0))), Value(0.8), Value(5.0)}; call(G.turn2_3865, undefined, t221998, uint32_t(3)); })); Value y_92803 = element(t221999, 0.0); Value b_92804 = add(Value(9.0), y_92803);
(void)({ const Value t222000 = P15_92798; ({ const Value t222001[] = {listed({listed({listed({Value(0.0), Value(25.0)}), listed({Value(0.0), add(b_92804, Value(2.0))})})}), null, Value(1.0)}; invoke(t222000, NM(210), SITE(139308), t222001, uint32_t(3)); }); });
(void)({ const Value t222002 = P15_92798; ({ const Value t222003[] = {listed({listed({Value((-1.4)), Value((num(b_92804) - 2.6))}), listed({Value((-1.6)), add(b_92804, Value(1.0))}), listed({Value((-1.4)), add(b_92804, Value(2.2)), Value(0.0), add(b_92804, Value(2.2))}), listed({Value(1.4), add(b_92804, Value(2.2)), Value(1.6), add(b_92804, Value(1.0))}), listed({Value(1.4), Value((num(b_92804) - 2.6))})}), ({ const Value t222004[] = {listed({Value(222.0), Value(178.0), Value(74.0)})}; call(mat5_92799, undefined, t222004, uint32_t(1)); })}; invoke(t222002, NM(722), SITE(139309), t222003, uint32_t(2)); }); });
(void)({ const Value t222005 = P15_92798; ({ const Value t222006[] = {Value(0.0), add(b_92804, Value(0.4)), Value(0.7), ({ const Value t222007[] = {K2_92795, Value(0.3), G.CYAN2_3854}; call(G.pane7_3197, undefined, t222007, uint32_t(3)); }), Value(true)}; invoke(t222005, NM(349), SITE(139310), t222006, uint32_t(5)); }); });
(void)({ const Value t222008 = P15_92798; ({ const Value t222009[] = {Value(11.0), Value(0.0), Value(13.0), Value(5.0), ({ const Value t222010[] = {element(G.HULL4_3859, 1.0)}; call(mat5_92799, undefined, t222010, uint32_t(1)); })}; invoke(t222008, NM(488), SITE(139311), t222009, uint32_t(5)); }); });
(void)({ const Value t222011 = P15_92798; ({ const Value t222012[] = {Value(13.0), Value(2.0), Value(3.0), Value(1.8), ({ const Value t222013[] = {K2_92795, Value(0.5)}; call(G.pane7_3197, undefined, t222013, uint32_t(2)); })}; invoke(t222011, NM(488), SITE(139312), t222012, uint32_t(5)); }); });
(void)({ const Value t222014 = P15_92798; ({ const Value t222015[] = {Value(18.0), Value(0.0), Value(2.2), Value(3.0), ({ const Value t222016[] = {K2_92795, Value(0.6)}; call(G.pane7_3197, undefined, t222016, uint32_t(2)); })}; invoke(t222014, NM(488), SITE(139313), t222015, uint32_t(5)); }); });
(void)({ Value t222019 = ({ const Value t222017[] = {listed({Value(210.0), Value(214.0), Value(214.0)})}; call(mat5_92799, undefined, t222017, uint32_t(1)); }); f3743(K2_92795, P15_92798, 28.0, Value(5.0), Value(2.4), Value(0.8), t222019, ({ const Value t222018[] = {listed({Value(140.0), Value(146.0), Value(150.0)})}; call(mat5_92799, undefined, t222018, uint32_t(1)); })); });
(void)({ const Value t222020[] = {K2_92795, Value((num(get(i_92796, NM(103), SITE(139314))) - 9.0)), Value((num(get(i_92796, NM(522), SITE(139315))) - 2.0)), made(SHAPE(1574), {Value(1.0), TX(1080)})}; call(G.who_3872, undefined, t222020, uint32_t(4)); });
return undefined;
}
// ajisai 122127
Value w15510(const Call& c) { Globals& G = *now_; (void)c;     Value d_93050 = c[0]; 
return ({ const Value t222540[] = {d_93050, Value(154.0), Value(164.0), Value(194.0), Value(206.0)}; call(G.span4_3920, undefined, t222540, uint32_t(5)); });
}
// lit6 122186
Value w15534(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93094 = c[0]; Value q2_93095 = c[1]; Value t222605 = c[2]; if (t222605.undef()) t222605 = Value(1.0); Value on14_93096 = t222605; Value t222606 = c[3]; if (t222606.undef()) t222606 = Value(1.0); Value a2_93097 = t222606; 
const Value t222607 = K2_93094; needObject(t222607); Value L5_93098 = get(t222607, NM(207), SITE(139679)); Value n3_93099 = ({ const Value t222608[] = {Value((num(({ const Value t222609[] = {K2_93094}; call(G.eve3_3928, undefined, t222609, uint32_t(1)); })) * num(on14_93096)))}; call(G.clamp4_264, undefined, t222608, uint32_t(1)); });
return ({ const Value t222610 = K2_93094; ({ const Value t222611[] = {({ const Value t222612 = K2_93094; ({ const Value t222613[] = {({ const Value t222614 = K2_93094; ({ const Value t222615[] = {({ const Value t222616 = L5_93098; ({ const Value t222617[] = {q2_93095}; invoke(t222616, NM(193), SITE(139680), t222617, uint32_t(1)); }); }), get(L5_93098, NM(104), SITE(139681)), Value(0.1)}; invoke(t222614, NM(480), SITE(139682), t222615, uint32_t(3)); }); }), ({ const Value t222618 = K2_93094; ({ const Value t222619[] = {q2_93095, G.WHITE25_3908, Value(0.16)}; invoke(t222618, NM(480), SITE(139683), t222619, uint32_t(3)); }); }), n3_93099}; invoke(t222612, NM(480), SITE(139684), t222613, uint32_t(3)); }); }), a2_93097}; invoke(t222610, NM(479), SITE(139685), t222611, uint32_t(2)); }); });
}
// function 124173
Value w15647(const Call& c) { (void)c;     Value q2_93723 = c[0]; 
return Value((num(({ const Value t223628 = ({ const Value t223627 = get(q2_93723, NM(1703), SITE(140139)); truthy(t223627) ? t223627 : get(q2_93723, NM(1765), SITE(140140)); }); truthy(t223628) ? t223628 : Value(0.0); })) * 0.7));
}
// species 128266
Value w15963(const Call& c) { (void)c;     Value r4_95713 = c[0]; 
return (less(r4_95713, Value(0.3), 0) ? listed({TX(2479), Value(4.0), Value(8.0)}) : (less(r4_95713, Value(0.56), 0) ? listed({TX(2441), Value(6.0), Value(12.0)}) : (less(r4_95713, Value(0.78), 0) ? listed({TX(1823), Value(5.0), Value(8.0)}) : (less(r4_95713, Value(0.9), 0) ? listed({TX(2390), Value(6.0), Value(11.0)}) : listed({TX(2389), Value(10.0), Value(16.0)})))));
}
// function 128604
Value w15973(const Call& c) { (void)c;     Value r4_95723 = c[0]; 
return listed({r4_95723, ({ const Value t228885 = get(r4_95723, NM(1414), SITE(142934)); !t228885.none() ? t228885 : Value(1.0); })});
}
// inside 128776
Value w15988(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_95798 = c[0]; Value o_95799 = c[1]; 
if (truthy(get(self, NM(1754), SITE(143117)))) {
{
(void)({ const double t229180 = ({ const double t229179 = 0.0; set(o_95799, NM(1503), Value(t229179), SITE(143118)); t229179; }); set(o_95799, NM(1859), Value(t229180), SITE(143119)); t229180; });
(void)({ const Value t229181 = s2_95798; set(o_95799, NM(1857), t229181, SITE(143120)); t229181; });
(void)({ const Value t229182 = self; set(o_95799, NM(1856), t229182, SITE(143121)); t229182; });
return o_95799;
}
}
double u_95800 = ((num(s2_95798) - num(get(self, NM(461), SITE(143122)))) / 50.0); double i_95801 = std::floor(u_95800); double t_95802 = (u_95800 - i_95801); Value get_95803 = Value(function(w15989, "get", 1, {self}, 2)); Value a2_95804 = ({ const Value t229183[] = {Value(i_95801)}; call(get_95803, undefined, t229183, uint32_t(1)); }); Value b_95805 = ({ const Value t229184[] = {Value((i_95801 + 1.0))}; call(get_95803, undefined, t229184, uint32_t(1)); });
(void)({ const Value t229187 = ({ Value t229186 = element(a2_95804, 0.0); add(t229186, Value((({ Value t229185 = element(b_95805, 0.0); (num(t229185) - num(element(a2_95804, 0.0))); }) * t_95802))); }); set(o_95799, NM(1859), t229187, SITE(143123)); t229187; });
(void)({ const Value t229190 = ({ Value t229189 = element(a2_95804, 1.0); add(t229189, Value((({ Value t229188 = element(b_95805, 1.0); (num(t229188) - num(element(a2_95804, 1.0))); }) * t_95802))); }); set(o_95799, NM(1503), t229190, SITE(143124)); t229190; });
return o_95799;
}
// hue3 129049
Value w16029(const Call& c) { (void)c;   const Value K2_96026 = c.fn->held_()[0]; const Value at19_95953 = c.fn->held_()[1];  Value q2_96029 = c[0]; 
return ({ const Value t229529 = K2_96026; ({ const Value t229530[] = {({ const Value t229531 = K2_96026; ({ const Value t229532[] = {get(at19_95953, NM(522), SITE(143396)), ({ const Value t229533 = get(K2_96026, NM(207), SITE(143397)); ({ const Value t229534[] = {q2_96029}; invoke(t229533, NM(193), SITE(143398), t229534, uint32_t(1)); }); })}; invoke(t229531, NM(372), SITE(143399), t229532, uint32_t(2)); }); }), get(get(K2_96026, NM(207), SITE(143400)), NM(104), SITE(143401)), Value((0.5 * (1.0 - num(get(get(K2_96026, NM(207), SITE(143402)), NM(502), SITE(143403))))))}; invoke(t229529, NM(480), SITE(143404), t229530, uint32_t(3)); }); });
}
// function 129390
Value w16064(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value Z7_96154 = c.fn->held_()[0];  Value K2_96156 = c[0]; 
(void)({ const Value t229774 = get(K2_96156, NM(104), SITE(143624)); set(self, NM(104), t229774, SITE(143625)); t229774; });
{ double i_96157 = 6.0;
for (; (i_96157 < 12.0); (i_96157 = (i_96157 + 1.0))) {
(void)({ Value t229779 = get(self, NM(3403), SITE(143627)); double t229780 = i_96157; ({ const Value t229778 = ({ const Value t229776 = K2_96156; ({ const Value t229777[] = {Value(i_96157), element(Z7_96154, i_96157)}; invoke(t229776, NM(475), SITE(143626), t229777, uint32_t(2)); }); }); put(t229779, Value(t229780), t229778); t229778; }); });
} }
return Value(1.0);
}
// FAR7 131670
Value w16190(const Call& c) { Globals& G = *now_; (void)c;     Value p_96808 = c[0]; 
return ({ const Value t230664[] = {Value((18.0 * ({ double t230668 = ({ Value t230665 = element(p_96808, 3.0); (num(t230665) - num(element(p_96808, 0.0))); }); double t230669 = ({ Value t230666 = element(p_96808, 4.0); (num(t230666) - num(element(p_96808, 1.0))); }); Jhypot({t230668, t230669, ({ Value t230667 = element(p_96808, 5.0); (num(t230667) - num(element(p_96808, 2.0))); })}); }))), Value(180.0), Value(1500.0)}; call(G.clamp4_264, undefined, t230664, uint32_t(3)); });
}
// wet7 131786
bool f16204(Value z_96871, double a2_96864, Value b_96865, Value c2_96862) { 
{ double X_96872 = a2_96864;
for (; less(Value(X_96872), b_96865, 2); (void)(X_96872 = (X_96872 + 150.0))) {
{
Value p_96873 = ({ Obj* t230787 = object(2); t230787->put(NM(103), Value(X_96872)); copyInto(t230787, ({ const Value t230788 = get(c2_96862, NM(174), SITE(144197)); ({ const Value t230789[] = {Value(X_96872), Value(object())}; invoke(t230788, NM(1197), SITE(144198), t230789, uint32_t(2)); }); })); Value{t230787}; }); Value h4_96874 = ({ const Value t230790 = c2_96862; ({ const Value t230791[] = {Value(X_96872), z_96871}; invoke(t230790, NM(12), SITE(144199), t230791, uint32_t(2)); }); });
(void)({ p_96873; undefined; });
if (!equal(({ const Value t230792 = c2_96862; ({ const Value t230793[] = {Value(X_96872), z_96871, h4_96874}; invoke(t230792, NM(777), SITE(144200), t230793, uint32_t(3)); }); }), null)) {
return true;
}
}
} }
return false;
}
// palm 133606
Value w16330(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_97746 = c[0]; Value d_97747 = c[1]; Value h4_97748 = c[2]; 
(void)({ const Value t232245 = self; ({ const Value t232246[] = {X_97746, d_97747}; invoke(t232245, NM(81), SITE(144977), t232246, uint32_t(2)); }); });
double lean6_97749 = (0.8 * (num(({ const Value t232247 = self; invoke(t232247, NM(61), SITE(144978), nullptr, uint32_t(0)); })) - 0.5)); Value T6_97750 = add(X_97746, Value(((lean6_97749 * num(h4_97748)) * 0.3)));
{ double i_97751 = 0.0;
for (; (i_97751 < 4.0); (i_97751 = (i_97751 + 1.0))) {
{
double u_97752 = (i_97751 / 4.0); double v_97753 = ((i_97751 + 1.0) / 4.0); double w_97754 = (0.17 - (0.02 * i_97751));
(void)({ const Value t232249 = self; ({ const Value t232250[] = {listed({listed({Value((num(f16331(u_97752, X_97746, lean6_97749, h4_97748)) - w_97754)), Value((num(h4_97748) * u_97752)), d_97747}), listed({add(f16331(u_97752, X_97746, lean6_97749, h4_97748), Value(w_97754)), Value((num(h4_97748) * u_97752)), d_97747}), listed({add(f16331(v_97753, X_97746, lean6_97749, h4_97748), Value((w_97754 * 0.9))), Value((num(h4_97748) * v_97753)), d_97747}), listed({Value((num(f16331(v_97753, X_97746, lean6_97749, h4_97748)) - (w_97754 * 0.9))), Value((num(h4_97748) * v_97753)), d_97747})}), ({ const Value t232251[] = {get(G.C2_4392, NM(52), SITE(144979)), Value((truthy(double(i32(i_97751) & i32(1.0))) ? 0.94 : 1.0))}; call(G.dim10_4391, undefined, t232251, uint32_t(2)); })}; invoke(t232249, NM(169), SITE(144980), t232250, uint32_t(2)); }); });
}
} }
{ double i_97757 = 0.0;
for (; (i_97757 < 9.0); (i_97757 = (i_97757 + 1.0))) {
{
double a2_97758 = ((((i_97757 / 9.0) * M_PI) * 2.0) + 0.3); double L5_97759 = (2.1 + (0.5 * num(({ const Value t232253 = self; invoke(t232253, NM(61), SITE(144981), nullptr, uint32_t(0)); })))); double x_97760 = (std::cos(a2_97758) * L5_97759); double z_97761 = ((std::sin(a2_97758) * L5_97759) * 0.8); double up6_97762 = (0.35 + (0.3 * num(({ const Value t232254 = self; invoke(t232254, NM(61), SITE(144982), nullptr, uint32_t(0)); })))); double dn_97763 = (0.5 + (0.5 * num(({ const Value t232255 = self; invoke(t232255, NM(61), SITE(144983), nullptr, uint32_t(0)); })))); double w_97764 = 0.26; Value c2_97765 = ({ const Value t232256[] = {get(G.C2_4392, NM(1082), SITE(144984)), Value((0.8 + (0.35 * num(({ const Value t232257 = self; invoke(t232257, NM(61), SITE(144985), nullptr, uint32_t(0)); })))))}; call(G.dim10_4391, undefined, t232256, uint32_t(2)); });
(void)({ const Value t232258 = self; ({ const Value t232259[] = {listed({listed({T6_97750, h4_97748, d_97747}), listed({add(T6_97750, Value((x_97760 * 0.5))), Value((num(add(h4_97748, Value(up6_97762))) - w_97764)), add(d_97747, Value((z_97761 * 0.5)))}), listed({add(T6_97750, Value((x_97760 * 0.55))), add(add(h4_97748, Value(up6_97762)), Value((w_97764 * 0.7))), add(d_97747, Value((z_97761 * 0.55)))}), listed({T6_97750, add(h4_97748, Value(0.12)), d_97747})}), c2_97765, Value(3.0), Value(1.0)}; invoke(t232258, NM(169), SITE(144986), t232259, uint32_t(4)); }); });
(void)({ const Value t232260 = self; ({ const Value t232261[] = {listed({listed({add(T6_97750, Value((x_97760 * 0.5))), Value((num(add(h4_97748, Value(up6_97762))) - w_97764)), add(d_97747, Value((z_97761 * 0.5)))}), listed({add(T6_97750, Value(x_97760)), Value(((num(add(h4_97748, Value(up6_97762))) - dn_97763) - 0.3)), add(d_97747, Value(z_97761))}), listed({add(T6_97750, Value(x_97760)), Value(((num(add(h4_97748, Value(up6_97762))) - dn_97763) - 0.2)), add(d_97747, Value(z_97761))}), listed({add(T6_97750, Value((x_97760 * 0.55))), add(add(h4_97748, Value(up6_97762)), Value((w_97764 * 0.7))), add(d_97747, Value((z_97761 * 0.55)))})}), ({ const Value t232262[] = {c2_97765, Value(0.88)}; call(G.dim10_4391, undefined, t232262, uint32_t(2)); }), Value(3.0), Value(1.0)}; invoke(t232260, NM(169), SITE(144987), t232261, uint32_t(4)); }); });
}
} }
return undefined;
}
// a2 133888
Value f16375(double i_98007) { 
return listed({Value(std::sin(((i_98007 * M_PI) / 8.0))), Value(std::cos(((i_98007 * M_PI) / 8.0)))});
}
// function 136105
Value w16494(const Call& c) { (void)c;     Value a2_98621 = c[0]; Value b_98622 = c[1]; 
return Value(({ const double t234555 = ({ Value t234553 = element(b_98622, 0.0); (num(t234553) - num(element(a2_98621, 0.0))); }); truthy(t234555) ? t234555 : ({ Value t234554 = element(b_98622, 1.0); (num(t234554) - num(element(a2_98621, 1.0))); }); }));
}
// function 136404
Value w16561(const Call& c) { (void)c;   const Value fine2_98863 = c.fn->held_()[0];  Value f3_98903 = c[0]; 
return f16548(f3_98903, listed({Value(84.0), Value(78.0), Value(52.0)}), fine2_98863);
}
// function 136579
Value w16595(const Call& c) { (void)c;     Value f3_99144 = c[0]; 
return get(f3_99144, NM(770), SITE(146750));
}
// far 137063
Value w16729(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_99790 = c[0]; 
Value a2_99791 = ({ const Value t236189 = get(get(self, NM(779), SITE(147294)), NM(60), SITE(147295)); !t236189.none() ? t236189 : get(get(self, NM(779), SITE(147296)), NM(103), SITE(147297)); }); Value b_99792 = ({ const Value t236190 = get(get(self, NM(779), SITE(147298)), NM(129), SITE(147299)); !t236190.none() ? t236190 : get(get(self, NM(779), SITE(147300)), NM(101), SITE(147301)); });
return Value((less(s2_99790, a2_99791, 0) ? (num(a2_99791) - num(s2_99790)) : (less(s2_99790, b_99792, 1) ? (num(s2_99790) - num(b_99792)) : 0.0)));
}
// helper 138809
Value w16839(const Call& c) { Globals& G = *now_; (void)c;      
return G.helper_8173;
}
// levelOf 140941
Value w16922(const Call& c) { (void)c;     Value sc_100510 = c[0]; Value X_100511 = c[1]; 
const Value t237582 = listOf(({ const Value t237580 = get(sc_100510, NM(4), SITE(148419)); ({ const Value t237581[] = {X_100511}; invoke(t237580, NM(658), SITE(148420), t237581, uint32_t(1)); }); })); Value a2_100512 = element(t237582, 0.0); Value b_100513 = element(t237582, 1.0); Value R6_100514 = get(get(sc_100510, NM(104), SITE(148421)), NM(619), SITE(148422));
return ({ Value t237593 = ({ const Value t237590 = ({ const Value t237589 = ({ Value t237584; t237584 = ({ const Value t237585 = get(element(R6_100514, a2_100512), NM(676), SITE(148423)); if (t237585.none()) goto L237583; get(t237585, NM(677), SITE(148424)); }); L237583: t237584; }); truthy(t237589) ? t237589 : ({ Value t237587; t237587 = ({ const Value t237588 = get(element(R6_100514, b_100513), NM(676), SITE(148425)); if (t237588.none()) goto L237586; get(t237588, NM(677), SITE(148426)); }); L237586: t237587; }); }); truthy(t237590) ? t237590 : Value(0.0); }); add(t237593, Value(Jmax(0.0, (num(({ const Value t237591 = get(sc_100510, NM(4), SITE(148427)); ({ const Value t237592[] = {X_100511}; invoke(t237591, NM(42), SITE(148428), t237592, uint32_t(1)); }); })) - 5.5)))); });
}
// dip 141561
Value w16991(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_100848 = c[0]; Value side8_100849 = c[1]; Value j_100850 = c[2]; Value X_100851 = c[3]; Value z_100852 = c[4]; Value d_100853 = c[5]; 
Value l_100854 = get(self, NM(104), SITE(149060));
if (!truthy(q2_100848)) {
return f16992(l_100854, X_100851, z_100852, side8_100849, d_100853);
}
double n3_100856 = (less(side8_100849, Value(0.0), 0) ? 0.0 : 1.0);
return ({ const Value t238384 = element(get(q2_100848, NM(296), SITE(149061)), n3_100856); const Value t238385 = j_100850; Value t238383 = element(t238384, t238385); if (!truthy(t238383)) { t238383 = f16992(l_100854, X_100851, z_100852, side8_100849, d_100853); put(t238384, t238385, t238383); } t238383; });
}
// function 141819
Value w17031(const Call& c) { (void)c;   const double s2_101148 = num(c.fn->held_()[0]);  Value i_101149 = c[0]; 
return Value((less(Value(s2_101148), get(i_101149, NM(103), SITE(149798)), 1) && less(Value(s2_101148), get(i_101149, NM(101), SITE(149799)), 0)));
}
// function 142812
Value w17209(const Call& c) { (void)c;     Value i_102096 = c[0]; 
return Value((equal(get(i_102096, NM(83), SITE(151217)), TX(486)) && !truthy(get(i_102096, NM(459), SITE(151218)))));
}
// function 142916
Value w17228(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value i_102109 = c.fn->held_()[0]; const Value H8_102160 = c.fn->held_()[1];  Value x_102166 = c[0]; 
return Value((num(({ const Value t241305 = get(self, NM(3404), SITE(151843)); ({ const Value t241306[] = {add(get(i_102109, NM(1938), SITE(151844)), x_102166), get(i_102109, NM(522), SITE(151845))}; invoke(t241305, NM(81), SITE(151846), t241306, uint32_t(2)); }); })) - num(H8_102160)));
}
// back3 143226
Value w17256(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_102418 = c[0]; Value out10_102419 = c[1]; Value H7_102420 = c[2]; Value solid3_102421 = c[3]; 
Value c2_102422 = get(i_102418, NM(778), SITE(152188)); Value V5_102423 = Value(array()); Value S44_102424 = Value(array()); Value sg_102425 = get(i_102418, NM(271), SITE(152189)); double lat2_102426 = (num(sg_102425) * (num(get(i_102418, NM(522), SITE(152190))) - 30.0)); Value hs_102427 = construct(global(NM(653), SITE(152191)), nullptr, uint32_t(0)); Value rise_102428 = Value(function(w17257, "rise", 1, {hs_102427, out10_102419, Value(lat2_102426), sg_102425, i_102418, self}, 2)); Value r0_102429 = ({ const Value t241597[] = {get(i_102418, NM(481), SITE(152192))}; call(rise_102428, undefined, t241597, uint32_t(1)); }); Value r12_102430 = ({ const Value t241598[] = {({ Value t241599 = get(i_102418, NM(481), SITE(152193)); add(t241599, get(i_102418, NM(1013), SITE(152194))); })}; call(rise_102428, undefined, t241598, uint32_t(1)); }); bool level2_102431 = ((std::fabs((num(r12_102430) - num(r0_102429))) < 0.8) && (std::fabs((num(({ const Value t241600[] = {({ Value t241601 = get(i_102418, NM(481), SITE(152195)); add(t241601, Value((num(get(i_102418, NM(1013), SITE(152196))) / 2.0))); })}; call(rise_102428, undefined, t241600, uint32_t(1)); })) - num(r0_102429))) < 0.8)); double n3_102432 = (level2_102431 ? std::ceil((num(get(i_102418, NM(1013), SITE(152197))) / 50.0)) : std::ceil((num(get(i_102418, NM(1013), SITE(152198))) / 10.0))); Value up6_102433 = (level2_102431 ? Value(function(w17258, "", 0, {r0_102429}, 2)) : rise_102428); double Y0_102434 = (num(H7_102420) - num(get(out10_102419, NM(8), SITE(152199)))); Value u_102435 = Value(function(w17259, "u", 1, {c2_102422}, 2)); Value at19_102436 = Value(function(w17260, "at19", 2, {out10_102419, Value(Y0_102434), up6_102433, self}, 2));
if (!truthy(solid3_102421)) {
{
{ double j_102456 = 0.0;
for (; (j_102456 < n3_102432); (j_102456 = (j_102456 + 1.0))) {
{
double ma_102457 = ({ double t241604 = ((-num(get(i_102418, NM(1013), SITE(152200)))) / 2.0); (t241604 + (({ Value t241603 = get(i_102418, NM(1013), SITE(152201)); (num(t241603) * j_102456); }) / n3_102432)); }); double mb_102458 = ({ double t241606 = ((-num(get(i_102418, NM(1013), SITE(152202)))) / 2.0); (t241606 + (({ Value t241605 = get(i_102418, NM(1013), SITE(152203)); (num(t241605) * (j_102456 + 1.0)); }) / n3_102432)); });
(void)({ Value t241613 = ({ const Value t241607[] = {({ Value t241609 = get(i_102418, NM(481), SITE(152204)); add(t241609, Value((({ Value t241608 = get(i_102418, NM(1013), SITE(152205)); (num(t241608) * j_102456); }) / n3_102432))); }), Value(lat2_102426)}; call(at19_102436, undefined, t241607, uint32_t(2)); }); Value t241614 = ({ const Value t241610[] = {({ Value t241612 = get(i_102418, NM(481), SITE(152206)); add(t241612, Value((({ Value t241611 = get(i_102418, NM(1013), SITE(152207)); (num(t241611) * (j_102456 + 1.0)); }) / n3_102432))); }), Value(lat2_102426)}; call(at19_102436, undefined, t241610, uint32_t(2)); }); Value t241615 = get(c2_102422, NM(368), SITE(152208)); Value t241616 = get(c2_102422, NM(369), SITE(152209)); double t241617 = f17259(Value((less(sg_102425, Value(0.0), 0) ? ma_102457 : (-ma_102457))), c2_102422); f17261(V5_102423, t241613, t241614, t241615, t241616, t241617, f17259(Value((less(sg_102425, Value(0.0), 0) ? mb_102458 : (-mb_102458))), c2_102422), c2_102422); });
}
} }
for (Walk t241618(({ const Value t241620 = get(c2_102422, NM(568), SITE(152210)); truthy(t241620) ? t241620 : Value(array()); })); t241618.next();) { const Value t241619 = listOf(t241618.now()); Value m3_102459 = element(t241619, 0.0); Value h4_102460 = element(t241619, 1.0); Value s2_102461 = element(t241619, 3.0);
{
if ((((num(s2_102461) * (-num(sg_102425))) < 0.0) || less(h4_102460, Value(5.0), 0))) {
continue;
}
double X_102462 = ({ Value t241622 = ({ Value t241621 = get(i_102418, NM(481), SITE(152211)); add(t241621, Value((num(get(i_102418, NM(1013), SITE(152212))) / 2.0))); }); (num(t241622) - (num(sg_102425) * num(m3_102459))); }); double deep4_102463 = Jmin(24.0, (6.0 + (num(h4_102460) * 0.4)));
if ((less(Value(X_102462), get(i_102418, NM(481), SITE(152213)), 0) || less(Value(X_102462), ({ Value t241623 = get(i_102418, NM(481), SITE(152214)); add(t241623, get(i_102418, NM(1013), SITE(152215))); }), 1))) {
continue;
}
(void)({ Value t241627 = ({ const Value t241624[] = {Value(X_102462), Value(lat2_102426)}; call(at19_102436, undefined, t241624, uint32_t(2)); }); Value t241628 = ({ const Value t241625[] = {Value(X_102462), Value((lat2_102426 + (num(sg_102425) * deep4_102463)))}; call(at19_102436, undefined, t241625, uint32_t(2)); }); double t241629 = Jmax(num(get(c2_102422, NM(368), SITE(152216))), (-3.0)); double t241630 = ({ Value t241626 = get(c2_102422, NM(369), SITE(152217)); Jmin(num(t241626), num(add(h4_102460, Value(0.4)))); }); double t241631 = f17259(add(m3_102459, Value((num(s2_102461) * 0.3))), c2_102422); f17261(S44_102424, t241627, t241628, Value(t241629), Value(t241630), t241631, f17259(add(m3_102459, Value(((num(s2_102461) * deep4_102463) * 0.7))), c2_102422), c2_102422); });
}
}
(void)({ const Value t241635 = ({ const Value t241632 = get(self, NM(537), SITE(152218)); ({ const Value t241633[] = {TX(2618), ({ const Value t241634[] = {V5_102423}; construct(global(NM(205), SITE(152219)), t241634, uint32_t(1)); })}; invoke(t241632, NM(1890), SITE(152220), t241633, uint32_t(2)); }); }); set(i_102418, NM(302), t241635, SITE(152221)); t241635; });
if (truthy(lengthOf(S44_102424, SITE(152222)))) {
(void)({ const Value t241639 = ({ const Value t241636 = get(self, NM(537), SITE(152223)); ({ const Value t241637[] = {TX(2618), ({ const Value t241638[] = {S44_102424}; construct(global(NM(205), SITE(152224)), t241638, uint32_t(1)); })}; invoke(t241636, NM(1890), SITE(152225), t241637, uint32_t(2)); }); }); set(i_102418, NM(494), t241639, SITE(152226)); t241639; });
}
(void)({ const bool t241640 = true; set(i_102418, NM(3528), Value(t241640), SITE(152227)); t241640; });
}
}
if ((less(get(i_102418, NM(522), SITE(152228)), Value(260.0), 0) && !truthy(solid3_102421))) {
(void)({ const Value t241641 = self; ({ const Value t241642[] = {i_102418, Value(function(w17262, "", 2, {at19_102436, i_102418, sg_102425, Value(lat2_102426)}, 2)), Value((num(get(i_102418, NM(1013), SITE(152229))) / 2.0)), listed({Value(0.0), Value(0.0)}), Value(14.0), u_102435}; invoke(t241641, NM(3529), SITE(152230), t241642, uint32_t(6)); }); });
}
return undefined;
}
// function 143258
Value w17262(const Call& c) { Globals& G = *now_; (void)c;   const Value at19_102436 = c.fn->held_()[0]; const Value i_102418 = c.fn->held_()[1]; const Value sg_102425 = c.fn->held_()[2]; const double lat2_102426 = num(c.fn->held_()[3]);  Value m3_102464 = c[0]; Value b_102465 = c[1]; 
Value q2_102466 = ({ const Value t241676[] = {({ const Value t241677[] = {Value(({ Value t241679 = ({ Value t241678 = get(i_102418, NM(481), SITE(152255)); add(t241678, Value((num(get(i_102418, NM(1013), SITE(152256))) / 2.0))); }); (num(t241679) - (num(sg_102425) * num(m3_102464))); })), get(i_102418, NM(481), SITE(152257)), ({ Value t241680 = get(i_102418, NM(481), SITE(152258)); add(t241680, get(i_102418, NM(1013), SITE(152259))); })}; call(G.clamp4_264, undefined, t241677, uint32_t(3)); }), Value((lat2_102426 + (num(sg_102425) * num(b_102465))))}; call(at19_102436, undefined, t241676, uint32_t(2)); });
return listed({element(q2_102466, 0.0), element(q2_102466, 2.0), element(q2_102466, 1.0)});
}
// footAt 143408
Value w17285(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_102647 = c[0]; Value o_102648 = c[1]; 
Value p_102649 = ({ Obj* t241948 = object(2); t241948->put(NM(103), s2_102647); copyInto(t241948, ({ const Value t241949 = get(self, NM(174), SITE(152486)); ({ const Value t241950[] = {s2_102647, Value(object())}; invoke(t241949, NM(1197), SITE(152487), t241950, uint32_t(2)); }); })); Value{t241948}; }); double z_102650 = (30.0 - num(({ const Value t241951[] = {p_102649, o_102648}; call(G.bow2_4175, undefined, t241951, uint32_t(2)); })));
double low9_102651 = 1000000000.0;
for (Walk t241952(listed({Value((-60.0)), Value(0.0), Value(60.0)})); t241952.next();) { Value e_102652 = t241952.now();
(void)(low9_102651 = ({ double t241962 = low9_102651; Value t241963 = ({ const Value t241953 = self; ({ const Value t241954[] = {({ Obj* t241955 = object(2); copyInto(t241955, p_102649); t241955->put(NM(103), add(s2_102647, e_102652)); Value{t241955}; }), Value((-1.0)), Value((-num(o_102648))), Value(z_102650)}; invoke(t241953, NM(1005), SITE(152488), t241954, uint32_t(4)); }); }); Jmin(Jmin(t241962, num(t241963)), num(({ const Value t241956 = self; ({ const Value t241957[] = {({ const Value t241958 = self; ({ const Value t241959[] = {add(s2_102647, e_102652), ({ const Value t241961 = self; Value t241960 = get(t241961, NM(3531), SITE(152489)); if (!truthy(t241960)) { t241960 = made(SHAPE(2313), {Value(array()), Value(0.0), Value(0.0), Value(0.0)}); set(t241961, NM(3531), t241960, SITE(152490)); } t241960; })}; invoke(t241958, NM(178), SITE(152491), t241959, uint32_t(2)); }); }), Value((-1.0)), Value((-num(o_102648))), add(s2_102647, e_102652)}; invoke(t241956, NM(775), SITE(152492), t241957, uint32_t(4)); }); }))); }));
}
return Value(low9_102651);
}
// behind 144005
Value w17339(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_102907 = c[0]; Value y02_102908 = c[1]; Value y12_102909 = c[2]; const Value t242855 = listOf(c[3]); Value col_102910 = element(t242855, 1.0); Value t242856 = element(t242855, 2.0); if (t242856.undef()) t242856 = Value(1.0); Value a2_102911 = t242856; 
Value k_102912 = (equal(Value(kindOf(col_102910)), TX(495)) ? element(get(self, NM(152), SITE(153455)), col_102910) : col_102910);
if ((((less(y12_102909, Value(Jmax(70.0, (num(get(get(get(self, NM(171), SITE(153456)), NM(426), SITE(153457)), NM(287), SITE(153458))) - 11.0))), 0) || ((num(y12_102909) - num(y02_102908)) < 9.0)) || less(a2_102911, Value(0.9), 0)) || less(({ const Value t242857 = global(NM(14), SITE(153459)); ({ Arr* t242858 = array(1); spread(t242858, k_102912); const Value t242858r = invoke(t242857, NM(130), SITE(153460), t242858->a, uint32_t(t242858->n)); keep(t242858); t242858r; }); }), Value(76.0), 1))) {
return undefined;
}
Value b_102913 = ({ const Value t242859 = self; ({ const Value t242860[] = {d_102907}; invoke(t242859, NM(488), SITE(153461), t242860, uint32_t(1)); }); });
if (((!truthy(b_102913) || less(element(b_102913, 0.0), Value((-20.0)), 1)) || less(element(b_102913, 2.0), Value(20.0), 0))) {
return undefined;
}
(void)({ Value t242862 = get(self, NM(186), SITE(153462)); Value t242863 = element(({ const Value t242861[] = {d_102907}; call(G.path3_4750, undefined, t242861, uint32_t(1)); }), 0.0); Value t242864 = get(get(self, NM(171), SITE(153463)), NM(426), SITE(153464)); f220(t242862, t242863, t242864, 1.0, 1.0, get(get(get(self, NM(171), SITE(153465)), NM(426), SITE(153466)), NM(287), SITE(153467))); });
(void)({ Value t242866; t242866 = ({ const Value t242867 = get(get(get(self, NM(171), SITE(153468)), NM(426), SITE(153469)), NM(220), SITE(153470)); if (t242867.none()) goto L242865; ({ const Value t242868[] = {d_102907}; invoke(t242867, NM(2), SITE(153471), t242868, uint32_t(1)); }); }); L242865: t242866; });
return undefined;
}
// T6 145545
Value f17426(double a3_103263, double b2_103264, double u_103265, Value d_103259, double C7_103260, double y_103244) { 
return listed({Value((num(d_103259) * ((18.0 + (a3_103263 * C7_103260)) + (b2_103264 * C7_103260)))), Value((((y_103244 + 34.0) - (a3_103263 * C7_103260)) + (b2_103264 * C7_103260))), Value(f17424(Value(u_103265)))});
}
// function 146433
Value w17529(const Call& c) { Globals& G = *now_; (void)c;     Value q2_103588 = c[0]; 
return Value((!truthy(get(q2_103588, NM(174), SITE(154835))) || (!truthy(get(q2_103588, NM(757), SITE(154836))) && ({ Value t244434 = get(q2_103588, NM(1245), SITE(154837)); less(t244434, ({ const Value t244433[] = {q2_103588}; call(G.beat_4826, undefined, t244433, uint32_t(1)); }), 3); }))));
}
// constructor 146951
Value w17586(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_103993 = c[0]; 
(void)({ const Value t245183 = gl_103993; set(self, NM(537), t245183, SITE(155388)); t245183; });
(void)({ const Value t245184 = null; set(self, NM(174), t245184, SITE(155389)); t245184; });
(void)({ const Value t245185 = TX(2); set(self, NM(221), t245185, SITE(155390)); t245185; });
(void)({ const double t245186 = 0.0; set(self, NM(126), Value(t245186), SITE(155391)); t245186; });
(void)({ const double t245187 = 0.0; set(self, NM(2025), Value(t245187), SITE(155392)); t245187; });
(void)({ const Value t245189 = ({ const Value t245188[] = {Value((30.0 * G.MOST15_4840))}; construct(global(NM(205), SITE(155393)), t245188, uint32_t(1)); }); set(self, NM(473), t245189, SITE(155394)); t245189; });
(void)({ const Value t245190 = null; set(self, NM(186), t245190, SITE(155395)); t245190; });
return self;
}
// next 147786
Value w17627(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_104306 = c[0]; Value i_104307 = c[1]; 
double j_104308 = (num(i_104307) * G.RP_4874); Value P15_104309 = get(self, NM(892), SITE(156194));
return ({ const Value t246102 = self; ({ const Value t246103[] = {a2_104306, element(P15_104309, (j_104308 + 3.0)), element(P15_104309, (j_104308 + 4.0)), element(P15_104309, (j_104308 + 5.0))}; invoke(t246102, NM(691), SITE(156195), t246103, uint32_t(4)); }); });
}
// function 149814
Value w17798(const Call& c) { (void)c;   const Value l_105245 = c.fn->held_()[0]; const Value S44_105247 = c.fn->held_()[1]; const Value T6_105230 = c.fn->held_()[2]; const Value q2_105240 = c.fn->held_()[3];   
double d_105250 = Jmax(0.0, Jmin(100.0, ({ double t249001 = ({ Value t248999 = element(get(l_105245, NM(769), SITE(158838)), 0.0); (num(t248999) * std::sin(num(get(S44_105247, NM(60), SITE(158839))))); }); (t249001 - ({ Value t249000 = element(get(l_105245, NM(769), SITE(158840)), 2.0); (num(t249000) * std::cos(num(get(S44_105247, NM(60), SITE(158841))))); })); }))); Value e_105251 = ({ const Value t249002 = T6_105230; ({ const Value t249003[] = {add(get(q2_105240, NM(103), SITE(158842)), Value(d_105250)), Value(object())}; invoke(t249002, NM(81), SITE(158843), t249003, uint32_t(2)); }); }); double n3_105252 = (({ Value t249008 = get(({ const Value t249004 = T6_105230; ({ const Value t249005[] = {add(add(get(q2_105240, NM(103), SITE(158844)), Value(d_105250)), Value(6.0)), Value(object())}; invoke(t249004, NM(81), SITE(158845), t249005, uint32_t(2)); }); }), NM(8), SITE(158846)); (num(t249008) - num(get(({ const Value t249006 = T6_105230; ({ const Value t249007[] = {Value((num(add(get(q2_105240, NM(103), SITE(158847)), Value(d_105250))) - 6.0)), Value(object())}; invoke(t249006, NM(81), SITE(158848), t249007, uint32_t(2)); }); }), NM(8), SITE(158849)))); }) / 12.0);
return listed({Value((std::sin(num(get(e_105251, NM(60), SITE(158850)))) * n3_105252)), Value(((-std::cos(num(get(e_105251, NM(60), SITE(158851))))) * n3_105252))});
}
// css 150282
Value w17853(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_105633 = c[0]; Value t249693 = c[1]; if (t249693.undef()) t249693 = Value(1.0); Value a2_105634 = t249693; 
Value v_105635 = (equal(Value(kindOf(q2_105633)), TX(495)) ? element(get(self, NM(152), SITE(159355)), q2_105633) : q2_105633);
if (!truthy(v_105635)) {
throw Thrown{({ const Value t249694[] = {add(TX(13925), q2_105633)}; call(global(NM(1619), SITE(159356)), undefined, t249694, uint32_t(1)); })};
}
return glue({TX(218), ({ const Value t249697 = ({ const Value t249695 = self; ({ const Value t249696[] = {v_105635}; invoke(t249695, NM(372), SITE(159357), t249696, uint32_t(1)); }); }); ({ const Value t249698[] = {Value(function(w17854, "", 1, {}, 2))}; invoke(t249697, NM(16), SITE(159358), t249698, uint32_t(1)); }); }), TX(1), a2_105634, TX(22)});
}
// seatOf2 150296
Value w17856(const Call& c) { (void)c;     Value P15_105643 = c[0]; Value i_105644 = c[1]; 
Value h4_105645 = element(made(SHAPE(2440), {listed({Value(31.0), Value((-64.5))}), listed({Value(27.0), Value((-68.0))}), listed({Value(30.0), Value((-72.0))}), listed({Value(26.0), Value((-72.0))}), listed({Value(30.0), Value((-96.0))}), listed({Value(24.0), Value((-104.0))})}), i_105644);
if (!truthy(h4_105645)) {
return undefined;
}
const Value t249706 = listOf(h4_105645); Value w_105646 = element(t249706, 0.0); Value y_105647 = element(t249706, 1.0);
(void)({ const Value t249707 = P15_105643; ({ const Value t249708[] = {glue({TX(89), Value((-num(w_105646))), TX(1), y_105647, TX(124), Value(((-num(w_105646)) * 0.6)), TX(1), add(y_105647, Value(1.6)), TX(67), Value((num(w_105646) * 0.6)), TX(1), add(y_105647, Value(1.6)), TX(67), w_105646, TX(1), y_105647, TX(69), add(w_105646, Value(3.0)), TX(14021), Value(((-num(w_105646)) - 3.0)), TX(14022)}), y_105647, Value((num(y_105647) - 14.0)), listed({listed({Value(0.0), TX(70)}), listed({Value(0.18), listed({Value(44.0), Value(46.0), Value(48.0)})}), listed({Value(1.0), listed({Value(24.0), Value(26.0), Value(28.0)})})})}; invoke(t249707, NM(127), SITE(159369), t249708, uint32_t(4)); }); });
return undefined;
}
// sweep 151898
Value w17981(const Call& c) { Globals& G = *now_; (void)c;     Value o_106431 = c[0]; Value u_106432 = c[1]; 
(void)({ const Value t251484[] = {o_106431, Value((G.STAND2_5056 - 0.05)), Value(20.0), Value(24.0), TX(14032), TX(1379)}; call(G.pose3_5072, undefined, t251484, uint32_t(6)); });
double s2_106433 = std::sin(((num(u_106432) * G.TAU63_5032) * 0.7));
(void)({ const Value t251485 = o_106431; const Value t251486 = Value(9.0); const Value t251487 = element(t251485, t251486); const Value t251488 = add(t251487, Value((0.12 * s2_106433))); put(t251485, t251486, t251488); t251488; });
(void)({ const Value t251489 = o_106431; const Value t251490 = Value(11.0); const Value t251491 = element(t251489, t251490); const Value t251492 = add(t251491, Value((0.1 * s2_106433))); put(t251489, t251490, t251492); t251492; });
(void)({ const double t251493 = 0.18; put(o_106431, Value(3.0), Value(t251493)); t251493; });
(void)({ const double t251494 = (-0.16); put(o_106431, Value(6.0), Value(t251494)); t251494; });
return undefined;
}
// blend 152069
Value w17991(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value f3_106467 = c[0]; 
(void)(f3_106467 = ({ const Value t251688[] = {f3_106467}; call(G.ease10_5039, undefined, t251688, uint32_t(1)); }));
Value s2_106468 = get(self, NM(103), SITE(160969)); Value o_106469 = get(self, NM(171), SITE(160970)); Value n3_106470 = get(self, NM(126), SITE(160971));
if (less(f3_106467, Value(1.0), 3)) {
(void)({ const Value t251689 = s2_106468; ({ const Value t251690[] = {n3_106470}; invoke(t251689, NM(76), SITE(160972), t251690, uint32_t(1)); }); });
} else {
{
{ double i_106471 = 0.0;
for (; ({ double t251692 = i_106471; (t251692 < G.N6_5069); }); (i_106471 = (i_106471 + 1.0))) {
(void)({ double t251697 = i_106471; ({ const Value t251696 = ({ Value t251695 = element(o_106469, i_106471); add(t251695, Value(({ double t251694 = ({ Value t251693 = element(n3_106470, i_106471); (num(t251693) - num(element(o_106469, i_106471))); }); (t251694 * num(f3_106467)); }))); }); put(s2_106468, Value(t251697), t251696); t251696; }); });
} }
(void)({ double t251699 = G.N6_5069; ({ const Value t251698 = (less(f3_106467, Value(0.5), 1) ? element(n3_106470, G.N6_5069) : Value(0.0)); put(s2_106468, Value(t251699), t251698); t251698; }); });
}
}
return undefined;
}
// one 153932
Value w18104(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_107288 = c[0]; Value v_107289 = c[1]; Value a2_107290 = c[2]; 
Value T6_107291 = get(self, NM(372), SITE(163246)); Value B14_107292 = get(a2_107290, NM(456), SITE(163247));
(void)({ const Value t254288 = (truthy(({ const Value t254287 = T6_107291; truthy(t254287) ? t254287 : get(self, NM(2783), SITE(163253)); })) ? ({ Obj* t254281 = object(3); copyInto(t254281, B14_107292); t254281->put(NM(49), ({ const Value t254282 = get(self, NM(2783), SITE(163248)); truthy(t254282) ? t254282 : get(B14_107292, NM(49), SITE(163249)); })); copyInto(t254281, (truthy(T6_107291) ? ({ const Value t254283 = global(NM(50), SITE(163250)); ({ const Value t254284[] = {({ const Value t254285 = listed({TX(490), TX(2689), TX(88), TX(14066), TX(208), TX(209)}); ({ const Value t254286[] = {Value(function(w18105, "", 1, {T6_107291, B14_107292}, 2))}; invoke(t254285, NM(16), SITE(163251), t254286, uint32_t(1)); }); })}; invoke(t254283, NM(1388), SITE(163252), t254284, uint32_t(1)); }); }) : Value(0.0))); Value{t254281}; }) : B14_107292); set(a2_107290, NM(256), t254288, SITE(163254)); t254288; });
Value X_107293 = ({ const Value t254289 = v_107289; ({ const Value t254290[] = {get(a2_107290, NM(7), SITE(163255))}; invoke(t254289, NM(481), SITE(163256), t254290, uint32_t(1)); }); }); Value k_107294 = get(v_107289, NM(152), SITE(163257)); double late3_107295 = ({ Value t254292 = get(a2_107290, NM(1245), SITE(163258)); (num(t254292) - num(({ const Value t254291 = get(a2_107290, NM(859), SITE(163259)); truthy(t254291) ? t254291 : Value(0.0); }))); });
if (((less(X_107293, Value((-40.0)), 0) || less(X_107293, add(get(v_107289, NM(4), SITE(163260)), Value(40.0)), 1)) || (late3_107295 < 0.0))) {
return undefined;
}
if (truthy(get(a2_107290, NM(3755), SITE(163261)))) {
(void)({ const Value t254294 = ({ const Value t254293[] = {Value((late3_107295 / num(get(a2_107290, NM(3755), SITE(163262)))))}; call(G.clamp21_5037, undefined, t254293, uint32_t(1)); }); set(a2_107290, NM(375), t254294, SITE(163263)); t254294; });
}
if (truthy(({ const Value t254297 = ({ const Value t254296 = get(a2_107290, NM(1197), SITE(163264)); !truthy(t254296) ? t254296 : Value(({ Value t254295 = get(a2_107290, NM(1245), SITE(163265)); less(t254295, get(a2_107290, NM(1197), SITE(163266)), 0); })); }); !truthy(t254297) ? t254297 : Value(!truthy(get(a2_107290, NM(1964), SITE(163267)))); }))) {
return undefined;
}
(void)({ const Value t254298 = x_107288; invoke(t254298, NM(35), SITE(163268), nullptr, uint32_t(0)); });
if (truthy(({ const Value t254300 = get(a2_107290, NM(1197), SITE(163269)); !truthy(t254300) ? t254300 : Value(({ Value t254299 = get(a2_107290, NM(1245), SITE(163270)); less(t254299, get(a2_107290, NM(1197), SITE(163271)), 0); })); }))) {
{
Value d_107297 = get(self, NM(1083), SITE(163272)); Value ox_107298 = ({ const Value t254301 = v_107289; ({ const Value t254302[] = {get(self, NM(321), SITE(163273))}; invoke(t254301, NM(481), SITE(163274), t254302, uint32_t(1)); }); });
(void)({ const Value t254303 = x_107288; invoke(t254303, NM(119), SITE(163275), nullptr, uint32_t(0)); });
if (truthy(({ const Value t254304 = get(self, NM(1082), SITE(163276)); !truthy(t254304) ? t254304 : get(a2_107290, NM(1964), SITE(163277)); }))) {
{
(void)({ const Value t254305 = self; ({ const Value t254306[] = {x_107288, ox_107298, get(v_107289, NM(8), SITE(163278)), k_107294}; invoke(t254305, NM(360), SITE(163279), t254306, uint32_t(4)); }); });
if (({ Value t254307 = get(a2_107290, NM(1245), SITE(163280)); less(t254307, Value((num(get(a2_107290, NM(1197), SITE(163281))) * 0.7)), 1); })) {
(void)({ const Value t254308 = x_107288; ({ const Value t254309[] = {add(ox_107298, Value((num(element(d_107297, 0.0)) * num(k_107294)))), Value(({ Value t254310 = get(v_107289, NM(8), SITE(163282)); (num(t254310) - (num(add(element(d_107297, 2.0), Value(0.02))) * num(k_107294))); })), Value((({ Value t254311 = element(d_107297, 1.0); (num(t254311) - num(element(d_107297, 0.0))); }) * num(k_107294))), Value((num(element(d_107297, 2.0)) * num(k_107294)))}; invoke(t254308, NM(120), SITE(163283), t254309, uint32_t(4)); }); });
}
}
} else {
(void)({ const Value t254312 = x_107288; ({ const Value t254313[] = {add(ox_107298, Value((num(element(d_107297, 0.0)) * num(k_107294)))), Value(({ Value t254314 = get(v_107289, NM(8), SITE(163284)); (num(t254314) - (num(element(d_107297, 3.0)) * num(k_107294))); })), Value((({ Value t254315 = element(d_107297, 1.0); (num(t254315) - num(element(d_107297, 0.0))); }) * num(k_107294))), Value((({ Value t254317 = element(d_107297, 3.0); (num(t254317) - num((({ Value t254316 = get(a2_107290, NM(1245), SITE(163285)); less(t254316, Value((num(get(a2_107290, NM(1197), SITE(163286))) * 0.75)), 1); }) ? Value(0.0) : element(d_107297, 2.0)))); }) * num(k_107294)))}; invoke(t254312, NM(120), SITE(163287), t254313, uint32_t(4)); }); });
}
(void)({ const Value t254318 = x_107288; invoke(t254318, NM(121), SITE(163288), nullptr, uint32_t(0)); });
}
}
(void)f5365(x_107288, X_107293, get(v_107289, NM(8), SITE(163289)), k_107294, a2_107290);
(void)({ const Value t254319 = x_107288; invoke(t254319, NM(40), SITE(163290), nullptr, uint32_t(0)); });
return undefined;
}
// marks 154626
Value w18145(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_107633 = c[0]; Value q2_107634 = c[1]; Value L5_107635 = c[2]; Value from4_107636 = c[3]; 
Value f3_107637 = get(self, NM(744), SITE(164182)); Value l_107638 = ({ const Value t255332 = self; Value t255331 = get(t255332, NM(1413), SITE(164183)); if (!truthy(t255331)) { t255331 = ({ const Value t255333[] = {Value((700.0 * 54.0))}; construct(global(NM(205), SITE(164185)), t255333, uint32_t(1)); }); set(t255332, NM(1413), t255331, SITE(164184)); } t255331; }); Value e_107639 = get(A3_107633, NM(287), SITE(164186)); Value g_107640 = get(get(A3_107633, NM(537), SITE(164187)), NM(127), SITE(164188)); Value pale2_107641 = ({ const Value t255336 = ({ const Value t255334 = L5_107635; ({ const Value t255335[] = {listed({Value(120.0), Value(126.0), Value(130.0)})}; invoke(t255334, NM(193), SITE(164189), t255335, uint32_t(1)); }); }); ({ const Value t255337[] = {Value(function(w18146, "", 1, {}, 2))}; invoke(t255336, NM(16), SITE(164190), t255337, uint32_t(1)); }); });
Box* j_107642 = box(Value(0.0));
Value strip6_107643 = Value(function(w18147, "strip6", 7, {Value(reinterpret_cast<uint64_t>(j_107642), 0), l_107638, A3_107633, q2_107634, e_107639, self}, 2));
double t_107644 = (num(get(get(self, NM(186), SITE(164191)), NM(4), SITE(164192))) * 0.42); Value RUB3_107645 = listed({Value(0.02), Value(0.021), Value(0.024)});
if (truthy(({ Value t255339; t255339 = ({ const Value t255340 = f3_107637; if (t255340.none()) goto L255338; get(t255340, NM(1424), SITE(164193)); }); L255338: t255339; }))) {
{ double i_107660 = 0.0;
for (; ({ double t255342 = i_107660; less(Value(t255342), lengthOf(get(f3_107637, NM(1424), SITE(164194)), SITE(164195)), 0); }); (void)(i_107660 = (i_107660 + 4.0))) {
{
Value k_107661 = ({ Value t255343 = get(f3_107637, NM(1424), SITE(164196)); element(t255343, (i_107660 + 3.0)); });
if ((!truthy(k_107661) || less(({ Value t255344 = get(f3_107637, NM(1424), SITE(164197)); element(t255344, (i_107660 + 1.0)); }), from4_107636, 0))) {
continue;
}
const Value t255348 = listOf(listed({({ Value t255345 = get(f3_107637, NM(1424), SITE(164198)); element(t255345, i_107660); }), ({ Value t255346 = get(f3_107637, NM(1424), SITE(164199)); element(t255346, (i_107660 + 1.0)); }), ({ Value t255347 = get(f3_107637, NM(1424), SITE(164200)); element(t255347, (i_107660 + 2.0)); })})); Value x02_107662 = element(t255348, 0.0); Value x12_107663 = element(t255348, 1.0); Value dark5_107664 = element(t255348, 2.0);
if (equal(k_107661, Value(1.0))) {
{
(void)({ const Value t255349[] = {x02_107662, Value((-t_107644)), x12_107663, Value((-t_107644)), Value(0.13), RUB3_107645, Value((0.75 * num(dark5_107664)))}; call(strip6_107643, undefined, t255349, uint32_t(7)); });
(void)({ const Value t255350[] = {x02_107662, Value(t_107644), x12_107663, Value(t_107644), Value(0.13), RUB3_107645, Value((0.75 * num(dark5_107664)))}; call(strip6_107643, undefined, t255350, uint32_t(7)); });
}
} else {
if (equal(k_107661, Value(2.0))) {
(void)({ const Value t255351[] = {x02_107662, Value(0.12), x12_107663, Value(0.12), Value((0.2 + (0.1 * num(dark5_107664)))), listed({Value(0.045), Value(0.034), Value(0.02)}), Value((0.8 * num(dark5_107664)))}; call(strip6_107643, undefined, t255351, uint32_t(7)); });
} else {
(void)({ const Value t255352[] = {x02_107662, Value((equal(get(self, NM(83), SITE(164201)), TX(11935)) ? t_107644 : (-0.1))), x12_107663, Value((equal(get(self, NM(83), SITE(164202)), TX(11935)) ? t_107644 : (-0.1))), Value(0.05), pale2_107641, Value((0.55 * num(dark5_107664)))}; call(strip6_107643, undefined, t255352, uint32_t(7)); });
}
}
}
} }
}
for (Walk t255353(get(self, NM(3836), SITE(164203))); t255353.next();) { const Value t255354 = listOf(t255353.now()); Value x02_107665 = element(t255354, 0.0); Value z0_107666 = element(t255354, 1.0); Value x12_107667 = element(t255354, 2.0); Value z1_107668 = element(t255354, 3.0); Value dark5_107669 = element(t255354, 4.0); Value k_107670 = element(t255354, 5.0);
(void)({ const Value t255355[] = {x02_107665, z0_107666, x12_107667, z1_107668, Value((truthy(k_107670) ? 0.05 : 0.11)), (truthy(k_107670) ? pale2_107641 : RUB3_107645), Value((0.85 * num(dark5_107669)))}; call(strip6_107643, undefined, t255355, uint32_t(7)); });
}
if (!truthy(j_107642->v)) {
return undefined;
}
(void)({ const Value t255356 = g_107640; ({ const Value t255357[] = {get(g_107640, NM(1826), SITE(164204))}; invoke(t255356, NM(1827), SITE(164205), t255357, uint32_t(1)); }); });
(void)({ const Value t255358 = g_107640; ({ const Value t255359[] = {Value(false)}; invoke(t255358, NM(1828), SITE(164206), t255359, uint32_t(1)); }); });
(void)({ const Value t255360 = get(A3_107633, NM(537), SITE(164207)); ({ const Value t255361[] = {TX(2577)}; invoke(t255360, NM(855), SITE(164208), t255361, uint32_t(1)); }); });
(void)({ const Value t255362 = g_107640; ({ const Value t255363[] = {element(get(get(get(get(get(A3_107633, NM(537), SITE(164209)), NM(124), SITE(164210)), NM(211), SITE(164211)), NM(125), SITE(164212)), NM(81), SITE(164213)), 0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t255362, NM(1829), SITE(164214), t255363, uint32_t(4)); }); });
(void)({ const Value t255364 = get(A3_107633, NM(537), SITE(164215)); ({ const Value t255365[] = {TX(2577), l_107638, j_107642->v}; invoke(t255364, NM(780), SITE(164216), t255365, uint32_t(3)); }); });
(void)({ const Value t255366 = g_107640; ({ const Value t255367[] = {Value(true)}; invoke(t255366, NM(1828), SITE(164217), t255367, uint32_t(1)); }); });
return undefined;
}
// sh4 154676
Value f18150(Value v_107714, Value k_107715) { 
return ({ const Value t255463 = v_107714; ({ const Value t255464[] = {Value(function(w18151, "", 1, {k_107715}, 2))}; invoke(t255463, NM(16), SITE(164291), t255464, uint32_t(1)); }); });
}
// blaze 154812
Value w18158(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_107837 = c[0]; Value q2_107838 = c[1]; Value time_107839 = c[2]; Value in__107840 = c[3]; 
Value f3_107841 = get(self, NM(1326), SITE(164464));
if (less(f3_107841, Value(0.02), 0)) {
return undefined;
}
double m3_107842 = 70.0; double W9_107843 = 256.0; double H7_107844 = 256.0;
(void)({ const Value t255701 = self; ({ const Value t255702[] = {A3_107837, TX(2936), Value(W9_107843), Value(H7_107844), Value(m3_107842), Value(function(w18159, "", 1, {Value(W9_107843), Value(H7_107844), Value(m3_107842), f3_107841, time_107839, self}, 2)), ({ const Value t255703 = self; ({ const Value t255704[] = {A3_107837, q2_107838, ({ const Value t255705 = self; invoke(t255705, NM(2001), SITE(164465), nullptr, uint32_t(0)); }), get(get(self, NM(124), SITE(164466)), NM(271), SITE(164467)), Value((({ Value t255710 = get(get(self, NM(186), SITE(164468)), NM(140), SITE(164469)); (num(t255710) * (0.52 - (0.2 * num(({ const Value t255709 = ({ Value t255707; t255707 = ({ const Value t255708 = get(get(self, NM(744), SITE(164470)), NM(2210), SITE(164471)); if (t255708.none()) goto L255706; get(t255708, NM(2954), SITE(164472)); }); L255706: t255707; }); truthy(t255709) ? t255709 : Value(0.0); }))))); }) - (4.0 / m3_107842)))}; invoke(t255703, NM(81), SITE(164473), t255704, uint32_t(5)); }); }), null, ({ const Value t255711 = in__107840; truthy(t255711) ? t255711 : Value(true); })}; invoke(t255701, NM(778), SITE(164474), t255702, uint32_t(9)); }); });
return undefined;
}
// close3 155346
Value w18220(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const bool t256356 = false; set(self, NM(2399), Value(t256356), SITE(165158)); t256356; });
(void)({ Value t256358; t256358 = ({ const Value t256359 = get(self, NM(1603), SITE(165159)); if (t256359.none()) goto L256357; invoke(t256359, NM(101), SITE(165160), nullptr, uint32_t(0)); }); L256357: t256358; });
(void)({ const Value t256360 = null; set(self, NM(1603), t256360, SITE(165161)); t256360; });
(void)({ const Value t256361 = null; set(self, NM(329), t256361, SITE(165162)); t256361; });
return undefined;
}
// gate3 155576
Value f18239(Value m3_108212, Value c2_108213, Value name_108214, Value dash_108215, Value X_108154, Value w_108117, Value x_108116, Value sky3_108138, Value ve_108158, double foot8_108200, Value wide4_108124, Value h4_108118, Value lane3_108156, Value f3_108123, Value t_108113, double eye5_108153, double k_108152) { Globals& G = *now_; 
double p_108216 = f18236(m3_108212, eye5_108153, k_108152);
if (((p_108216 < (-60.0)) || less(Value(p_108216), add(w_108117, Value(60.0)), 1))) {
return undefined;
}
(void)({ const Value t257244 = c2_108213; set(x_108116, NM(289), t257244, SITE(166078)); t257244; });
(void)({ const double t257245 = 1.5; set(x_108116, NM(290), Value(t257245), SITE(166079)); t257245; });
(void)({ const Value t257246 = x_108116; ({ const Value t257247[] = {({ const Value t257248 = dash_108215; truthy(t257248) ? t257248 : Value(array()); })}; invoke(t257246, NM(445), SITE(166080), t257247, uint32_t(1)); }); });
(void)({ const Value t257249 = x_108116; invoke(t257249, NM(119), SITE(166081), nullptr, uint32_t(0)); });
(void)({ const Value t257250 = x_108116; ({ const Value t257251[] = {Value(p_108216), sky3_108138}; invoke(t257250, NM(326), SITE(166082), t257251, uint32_t(2)); }); });
(void)({ const Value t257252 = x_108116; ({ const Value t257253[] = {Value(p_108216), (truthy(ve_108158) ? Value(foot8_108200) : (truthy(wide4_108124) ? Value(Jmin(num(h4_108118), num(add(element(lane3_108156, 1.0), Value(24.0))))) : h4_108118))}; invoke(t257252, NM(276), SITE(166083), t257253, uint32_t(2)); }); });
(void)({ const Value t257254 = x_108116; invoke(t257254, NM(291), SITE(166084), nullptr, uint32_t(0)); });
(void)({ const Value t257255 = x_108116; ({ const Value t257256[] = {Value(array())}; invoke(t257255, NM(445), SITE(166085), t257256, uint32_t(1)); }); });
if (truthy(({ const Value t257259 = ({ const Value t257257 = wide4_108124; !truthy(t257257) ? t257257 : Value((((p_108216 + 5.0) < (num(get(f3_108123, NM(3879), SITE(166086))) - 8.0)) || ((p_108216 + 40.0) > ((num(w_108117) - num(get(f3_108123, NM(1683), SITE(166087)))) + 8.0)))); }); truthy(t257259) ? t257259 : Value(((!truthy(m3_108212) && equal(get(t_108113, NM(1913), SITE(166088)), Value(0.0))) && ({ Value t257258 = get(t_108113, NM(2634), SITE(166089)); !equal(t257258, ({ 0.0; undefined; })); }))); }))) {
return undefined;
}
(void)({ const Value t257261 = ({ const Value t257260[] = {Value(12.0), Value(600.0)}; call(G.F_31, undefined, t257260, uint32_t(2)); }); set(x_108116, NM(26), t257261, SITE(166090)); t257261; });
if (truthy(ve_108158)) {
(void)({ const Value t257262 = ve_108158; ({ const Value t257263[] = {x_108116, name_108214, Value((p_108216 + 5.0)), add(sky3_108138, Value(10.0)), get(G.C_30, NM(39), SITE(166091))}; invoke(t257262, NM(39), SITE(166092), t257263, uint32_t(5)); }); });
} else {
{
(void)({ const Value t257264 = get(G.C_30, NM(211), SITE(166093)); set(x_108116, NM(27), t257264, SITE(166094)); t257264; });
(void)({ const Value t257265 = x_108116; ({ const Value t257266[] = {name_108214, Value((p_108216 + 5.0)), add(sky3_108138, Value(10.0))}; invoke(t257265, NM(33), SITE(166095), t257266, uint32_t(3)); }); });
}
}
return undefined;
}
// use 156163
Value w18295(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value id_108425 = c[0]; 
if (!truthy(({ const Value t257686 = get(G.D8_5169, NM(100), SITE(166493)); ({ const Value t257687[] = {Value(function(w18296, "", 1, {id_108425}, 2))}; invoke(t257686, NM(73), SITE(166494), t257687, uint32_t(1)); }); }))) {
return Value(false);
}
(void)({ const Value t257688 = id_108425; set(G.D8_5169, NM(219), t257688, SITE(166495)); t257688; });
(void)({ Value t257691 = get(self, NM(219), SITE(166498)); ({ const Value t257690 = ({ const Value t257689 = global(NM(745), SITE(166496)); invoke(t257689, NM(219), SITE(166497), nullptr, uint32_t(0)); }); set(t257691, NM(81), t257690, SITE(166499)); t257690; }); });
return ({ const Value t257692 = self; invoke(t257692, NM(35), SITE(166500), nullptr, uint32_t(0)); });
}
// at19 156353
Value w18316(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t257846 = get(self, NM(488), SITE(166671)); ({ const Value t257847[] = {TX(14151)}; invoke(t257846, NM(2586), SITE(166672), t257847, uint32_t(1)); }); });
}
// again 156576
Value w18353(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t258254 = self; invoke(t258254, NM(271), SITE(167081), nullptr, uint32_t(0)); });
}
// myCar 156868
Value w18382(const Call& c) { Globals& G = *now_; (void)c;     Value net5_108653 = c[0]; Value i_108654 = c[1]; Value coat3_108655 = c[2]; Value t258418 = c[3]; if (t258418.undef()) t258418 = Value(object()); Value more8_108656 = t258418; 
return ({ const Value t258419 = net5_108653; ({ const Value t258420[] = {i_108654, ({ const Value t258427 = ({ Arr* t258421 = array(2); t258421->push(add(TX(14287), ({ const Value t258422[] = {coat3_108655}; call(G.coatText_5204, undefined, t258422, uint32_t(1)); }))); spread(t258421, ({ const Value t258425 = ({ const Value t258423 = global(NM(50), SITE(167251)); ({ const Value t258424[] = {more8_108656}; invoke(t258423, NM(71), SITE(167252), t258424, uint32_t(1)); }); }); ({ const Value t258426[] = {Value(function(w18383, "", 1, {}, 2))}; invoke(t258425, NM(16), SITE(167253), t258426, uint32_t(1)); }); })); Value{t258421}; }); ({ const Value t258428[] = {TX(243)}; invoke(t258427, NM(17), SITE(167254), t258428, uint32_t(1)); }); })}; invoke(t258419, NM(1146), SITE(167255), t258420, uint32_t(2)); }); });
}
// tail3 156922
Value w18389(const Call& c) { Globals& G = *now_; (void)c;     Value o_108669 = c[0]; Value foe_108670 = c[1]; 
return Value((!equal(foe_108670, G.WALL6_5223) && ({ double t258454 = ({ Value t258452 = get(o_108669, NM(103), SITE(167262)); (num(t258452) - num(get(foe_108670, NM(103), SITE(167263)))); }); (t258454 > (0.35 * num(({ Value t258453 = get(o_108669, NM(85), SITE(167264)); add(t258453, get(foe_108670, NM(85), SITE(167265))); })))); })));
}
// cast 158585
Value w18501(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_109274 = c[0]; Value l_109275 = c[1]; 
(void)({ const Value t260065 = get(self, NM(126), SITE(168756)); ({ const Value t260066[] = {s2_109274, l_109275}; invoke(t260065, NM(234), SITE(168757), t260066, uint32_t(2)); }); });
return undefined;
}
// begin 158656
Value w18513(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value link2_109302 = c[0]; 
(void)({ const Value t260167 = link2_109302; set(self, NM(2609), t260167, SITE(168859)); t260167; });
if (({ Value t260168 = get(self, NM(91), SITE(168860)); !equal(t260168, get(get(self, NM(472), SITE(168861)), NM(424), SITE(168862))); })) {
{
(void)({ const Value t260169 = get(get(self, NM(472), SITE(168863)), NM(424), SITE(168864)); set(self, NM(91), t260169, SITE(168865)); t260169; });
(void)({ const Value t260170 = listed({Value(0.0), Value(0.0)}); set(self, NM(2438), t260170, SITE(168866)); t260170; });
}
}
(void)({ const bool t260172 = ({ const bool t260171 = false; set(self, NM(1893), Value(t260171), SITE(168867)); t260171; }); set(self, NM(1892), Value(t260172), SITE(168868)); t260172; });
(void)({ const bool t260173 = false; set(self, NM(3957), Value(t260173), SITE(168869)); t260173; });
(void)({ const Value t260174 = TX(2); set(self, NM(2253), t260174, SITE(168870)); t260174; });
(void)({ const Value t260175 = null; set(self, NM(142), t260175, SITE(168871)); t260175; });
(void)({ const Value t260176 = TX(2); set(self, NM(626), t260176, SITE(168872)); t260176; });
return undefined;
}
// function 159566
Value w18593(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value v_109538 = c[0]; 
return ({ const Value t261220 = get(v_109538, NM(51), SITE(170058)); !truthy(t261220) ? t261220 : Value((({ Value t261219 = get(self, NM(174), SITE(170059)); (num(t261219) - num(get(v_109538, NM(123), SITE(170060)))); }) < 1.6)); });
}
// function 160039
Value w18658(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value b_109746 = c.fn->held_()[0];  Value ok2_109747 = c[0]; Value no_109748 = c[1]; 
Value p_109749 = ({ const Value t262052 = get(self, NM(2220), SITE(170868)); ({ const Value t262053[] = {({ const Value t262054 = b_109746; ({ const Value t262055[] = {Value(0.0)}; invoke(t262054, NM(74), SITE(170869), t262055, uint32_t(1)); }); }), ok2_109747, no_109748}; invoke(t262052, NM(4069), SITE(170870), t262053, uint32_t(3)); }); });
(void)({ Value t262057; t262057 = ({ const Value t262058 = p_109749; if (t262058.none()) goto L262056; const Value t262059 = get(t262058, NM(1340), SITE(170871)); if (t262059.none()) goto L262056; ({ const Value t262060[] = {ok2_109747, no_109748}; call(t262059, t262058, t262060, uint32_t(2)); }); }); L262056: t262057; });
return undefined;
}
// function 160270
Value w18729(const Call& c) { Globals& G = *now_; (void)c;     Value e_109870 = c[0]; 
return Value(({ double t262734 = ({ double t262732 = ({ Value t262729 = ({ const Value t262725 = e_109870; ({ const Value t262726[] = {TX(14457)}; invoke(t262725, NM(81), SITE(171334), t262726, uint32_t(1)); }); }); (num(t262729) * num(({ Value t262728 = ({ Value t262727 = get(e_109870, NM(549), SITE(171335)); add(t262727, Value((0.7 * num(get(e_109870, NM(426), SITE(171336)))))); }); add(t262728, Value((0.15 * num(get(e_109870, NM(502), SITE(171337)))))); }))); }); (t262732 * num(({ const Value t262730 = e_109870; ({ const Value t262731[] = {Value(62.0), Value(270.0)}; invoke(t262730, NM(652), SITE(171338), t262731, uint32_t(2)); }); }))); }); (t262734 * num(({ const Value t262733[] = {get(e_109870, NM(608), SITE(171339)), Value(16.0), Value(21.0)}; call(G.up3_5365, undefined, t262733, uint32_t(3)); }))); }));
}
// function 160551
Value w18942(const Call& c) { (void)c;     Value e_110091 = c[0]; 
return Value((({ bool t264091 = equal(get(e_110091, NM(623), SITE(171982)), TX(11895)); (double(t264091) * num(({ const Value t264089 = e_110091; ({ const Value t264090[] = {Value(0.0), Value(5.0)}; invoke(t264089, NM(624), SITE(171983), t264090, uint32_t(2)); }); }))); }) * 0.8));
}
// function 160564
Value w18953(const Call& c) { (void)c;     Value e_110102 = c[0]; 
return Value(({ Value t264171 = ({ const Value t264167 = e_110102; ({ const Value t264168[] = {TX(486), TX(600), TX(13078), TX(179)}; invoke(t264167, NM(81), SITE(172023), t264168, uint32_t(4)); }); }); (num(t264171) * num(({ const Value t264169 = e_110102; ({ const Value t264170[] = {Value((-2.0)), Value(3.0)}; invoke(t264169, NM(624), SITE(172024), t264170, uint32_t(2)); }); }))); }));
}
// scare 161005
Value w19092(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_110362 = c[0]; Value b_110363 = c[1]; Value t265488 = c[2]; if (t265488.undef()) t265488 = Value(1.0); Value k_110364 = t265488; 
(void)({ const Value t265490 = ({ Value t265489 = get(self, NM(174), SITE(173019)); add(t265489, Value((num(a2_110362) * num(k_110364)))); }); set(self, NM(3138), t265490, SITE(173020)); t265490; });
for (Walk t265491(get(self, NM(780), SITE(173021))); t265491.next();) { Value r4_110365 = t265491.now();
{
double s2_110366 = (num(({ const Value t265492 = get(element(get(r4_110365, NM(806), SITE(173022)), 7.0), NM(3923), SITE(173023)); truthy(t265492) ? t265492 : Value(0.0); })) * num(k_110364));
if (!truthy(s2_110366)) {
continue;
}
double d_110367 = ({ double t265494 = ({ Value t265493 = get(r4_110365, NM(7), SITE(173024)); (num(t265493) - num(get(self, NM(1912), SITE(173025)))); }); Jhypot(t265494, num(get(r4_110365, NM(522), SITE(173026)))); }); Value near14_110368 = ({ const Value t265495[] = {Value((1.25 - (d_110367 / 520.0)))}; call(G.lim4_5386, undefined, t265495, uint32_t(1)); });
if (less(near14_110368, Value(0.0), 2)) {
continue;
}
if (truthy(({ const Value t265497 = get(r4_110365, NM(1481), SITE(173027)); !truthy(t265497) ? t265497 : Value(({ Value t265496 = get(get(r4_110365, NM(1481), SITE(173028)), NM(428), SITE(173029)); less(t265496, get(self, NM(174), SITE(173030)), 1); })); }))) {
(void)({ const Value t265498 = get(self, NM(171), SITE(173031)); ({ const Value t265499[] = {get(r4_110365, NM(1481), SITE(173032)), Value((0.25 + (0.5 * num(({ const Value t265500 = self; invoke(t265500, NM(1391), SITE(173033), nullptr, uint32_t(0)); })))))}; invoke(t265498, NM(1159), SITE(173034), t265499, uint32_t(2)); }); });
}
(void)({ const double t265501 = 0.0; set(r4_110365, NM(126), Value(t265501), SITE(173035)); t265501; });
(void)({ const double t265507 = ({ Value t265506 = get(r4_110365, NM(113), SITE(173036)); Jmax(num(t265506), num(add(({ Value t265505 = get(self, NM(174), SITE(173037)); add(t265505, Value(({ double t265504 = (num(near14_110368) * s2_110366); (t265504 * num(add(a2_110362, Value(({ double t265503 = (num(b_110363) - num(a2_110362)); (t265503 * num(({ const Value t265502 = self; invoke(t265502, NM(1391), SITE(173038), nullptr, uint32_t(0)); }))); }))))); }))); }), Value(3.0)))); }); set(r4_110365, NM(113), Value(t265507), SITE(173039)); t265507; });
}
}
return undefined;
}
// function 161845
Value w19188(const Call& c) { (void)c;   const Value p_110734 = c.fn->held_()[0];  Value v2_110739 = c[0]; 
return ({ const bool t266854 = !equal(get(get(v2_110739, NM(124), SITE(174317)), NM(2342), SITE(174318)), TX(622)); !t266854 ? Value(t266854) : ({ const Value t266853 = f19187(p_110734); truthy(t266853) ? t266853 : Value(!truthy(f19187(get(v2_110739, NM(124), SITE(174319))))); }); });
}
// n3 162289
Value f19227(double k_110923, double p_110924, Value t_110914) { Globals& G = *now_; 
return ({ const Value t267534[] = {Value(83.0), Value(k_110923), Value((num(t_110914) / p_110924))}; call(G.noise_269, undefined, t267534, uint32_t(3)); });
}
// function 162508
Value w19251(const Call& c) { (void)c;   const Value style_111026 = c.fn->held_()[0]; const Value m3_111022 = c.fn->held_()[1];  Value k_111029 = c[0]; 
return made(SHAPE(2648), {k_111029, style_111026, get(element(m3_111022, k_111029), NM(1633), SITE(175266))});
}
// function 162731
Value w19281(const Call& c) { (void)c;      
return Value(object());
}
// function 162855
Value w19309(const Call& c) { (void)c;   const Value w_111209 = c.fn->held_()[0];  Value q2_111213 = c[0]; 
return Value(equal(element(q2_111213, 0.0), w_111209));
}
// say 162921
Value w19332(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value rank_111268 = c[0]; Value what_111269 = restArgs(c, 1); 
if (truthy(({ const Value t268501 = ({ const Value t268496 = ({ const Value t268495 = ({ const bool t268494 = !truthy(get(self, NM(2113), SITE(175804))); !t268494 ? Value(t268494) : rank_111268; }); !truthy(t268495) ? t268495 : get(self, NM(1314), SITE(175805)); }); !truthy(t268496) ? t268496 : get(get(self, NM(76), SITE(175806)), NM(2515), SITE(175807)); }); !truthy(t268501) ? t268501 : Value(!truthy(({ Value t268498; t268498 = ({ const Value t268499 = self; const Value t268500 = get(t268499, NM(1580), SITE(175808)); if (t268500.none()) goto L268497; call(t268500, t268499, nullptr, uint32_t(0)); }); L268497: t268498; }))); }))) {
(void)({ const Value t268503 = listed({({ const Value t268502 = global(NM(218), SITE(175809)); invoke(t268502, NM(219), SITE(175810), nullptr, uint32_t(0)); }), rank_111268, what_111269}); set(self, NM(1771), t268503, SITE(175811)); t268503; });
}
if (truthy(({ const bool t268508 = (!truthy(get(self, NM(2113), SITE(175812))) || !truthy(get(get(self, NM(76), SITE(175813)), NM(2515), SITE(175814)))); t268508 ? Value(t268508) : ({ Value t268505; t268505 = ({ const Value t268506 = self; const Value t268507 = get(t268506, NM(1580), SITE(175815)); if (t268507.none()) goto L268504; call(t268507, t268506, nullptr, uint32_t(0)); }); L268504: t268505; }); }))) {
return Value(false);
}
Value now5_111270 = ({ const Value t268509 = global(NM(218), SITE(175816)); invoke(t268509, NM(219), SITE(175817), nullptr, uint32_t(0)); }); Value lone3_111271 = ({ const Value t268510 = what_111269; invoke(t268510, NM(212), SITE(175818), nullptr, uint32_t(0)); }); Value g_111272 = ({ const Value t268511 = lone3_111271; ({ const Value t268512[] = {Value(function(w19333, "", 1, {}, 2))}; invoke(t268511, NM(208), SITE(175819), t268512, uint32_t(1)); }); }); Value fig_111273 = ({ const Value t268513 = lone3_111271; ({ const Value t268514[] = {Value(function(w19334, "", 1, {}, 2))}; invoke(t268513, NM(208), SITE(175820), t268514, uint32_t(1)); }); });
if ((!truthy(g_111272) && !truthy(fig_111273))) {
return Value(false);
}
if (({ Value t268517 = ({ const Value t268515 = self; invoke(t268515, NM(1391), SITE(175821), nullptr, uint32_t(0)); }); less(t268517, element(({ Value t268516 = G.CHANCE_5429; element(t268516, get(get(self, NM(76), SITE(175822)), NM(2515), SITE(175823))); }), rank_111268), 1); })) {
return Value(false);
}
if (truthy(({ const bool t268522 = equal(rank_111268, Value(0.0)); !t268522 ? Value(t268522) : ({ const Value t268521 = ({ const Value t268518 = self; invoke(t268518, NM(1141), SITE(175824), nullptr, uint32_t(0)); }); truthy(t268521) ? t268521 : Value(({ double t268520 = (num(now5_111270) - num(get(self, NM(2349), SITE(175825)))); (t268520 < (num(({ Value t268519 = G.REST5_5430; element(t268519, get(get(self, NM(76), SITE(175826)), NM(2515), SITE(175827))); })) * 1000.0)); })); }); }))) {
return Value(false);
}
if (truthy(({ const Value t268523 = get(self, NM(892), SITE(175828)); !truthy(t268523) ? t268523 : Value(!truthy(get(get(self, NM(892), SITE(175829)), NM(459), SITE(175830)))); }))) {
{
Value i_111282 = ({ const Value t268524 = lone3_111271; ({ const Value t268525[] = {Value(function(w19335, "", 1, {self}, 2))}; invoke(t268524, NM(686), SITE(175831), t268525, uint32_t(1)); }); }); Value c2_111283 = ({ const bool t268528 = less(i_111282, Value(0.0), 3); !t268528 ? Value(t268528) : ({ const Value t268526 = self; ({ const Value t268527[] = {element(lone3_111271, i_111282)}; invoke(t268526, NM(3579), SITE(175832), t268527, uint32_t(1)); }); }); });
if (truthy(c2_111283)) {
{
(void)({ const Value t268529 = self; ({ const Value t268530[] = {listed({c2_111283}), Value(equal(rank_111268, Value(2.0))), get(get(self, NM(892), SITE(175833)), NM(80), SITE(175834))}; invoke(t268529, NM(1112), SITE(175835), t268530, uint32_t(3)); }); });
(void)({ const Value t268531 = lone3_111271; ({ const Value t268532[] = {i_111282, Value(1.0)}; invoke(t268531, NM(540), SITE(175836), t268532, uint32_t(2)); }); });
while (equal(Value(kindOf(element(lone3_111271, 0.0))), TX(1963))) {
(void)({ const Value t268533 = lone3_111271; invoke(t268533, NM(224), SITE(175837), nullptr, uint32_t(0)); });
}
if (truthy(lengthOf(lone3_111271, SITE(175838)))) {
(void)({ const Value t268534 = self; ({ Arr* t268535 = array(2); t268535->push(Value(1.0)); spread(t268535, lone3_111271); const Value t268535r = invoke(t268534, NM(1182), SITE(175839), t268535->a, uint32_t(t268535->n)); keep(t268535); t268535r; }); });
}
return Value(true);
}
}
}
}
Box* who3_111274 = box(({ const Value t268536 = self; ({ const Value t268537[] = {g_111272}; invoke(t268536, NM(4177), SITE(175840), t268537, uint32_t(1)); }); }));
if (!truthy(who3_111274->v)) {
return Value(false);
}
if (truthy(({ const Value t268540 = fig_111273; !truthy(t268540) ? t268540 : Value(!truthy(lengthOf(({ const Value t268538 = self; ({ const Value t268539[] = {who3_111274->v, fig_111273}; invoke(t268538, NM(762), SITE(175841), t268539, uint32_t(2)); }); }), SITE(175842)))); }))) {
(void)(who3_111274->v = ({ const Value t268545 = ({ const Value t268543 = ({ const Value t268541 = global(NM(50), SITE(175843)); ({ const Value t268542[] = {get(self, NM(219), SITE(175844))}; invoke(t268541, NM(112), SITE(175845), t268542, uint32_t(1)); }); }); ({ const Value t268544[] = {Value(function(w19336, "", 1, {fig_111273, self}, 2))}; invoke(t268543, NM(208), SITE(175846), t268544, uint32_t(1)); }); }); truthy(t268545) ? t268545 : who3_111274->v; }));
}
Value car3_111275 = ({ const Value t268546 = lone3_111271; ({ const Value t268547[] = {Value(function(w19337, "", 1, {}, 2))}; invoke(t268546, NM(70), SITE(175847), t268547, uint32_t(1)); }); });
Value N8_111276 = get(self, NM(219), SITE(175848));
if (truthy(({ const Value t268548 = car3_111275; ({ const Value t268549[] = {Value(function(w19338, "", 1, {N8_111276, Value(reinterpret_cast<uint64_t>(who3_111274), 0)}, 2))}; invoke(t268548, NM(73), SITE(175849), t268549, uint32_t(1)); }); }))) {
(void)(who3_111274->v = ({ const Value t268554 = ({ const Value t268552 = ({ const Value t268550 = global(NM(50), SITE(175850)); ({ const Value t268551[] = {N8_111276}; invoke(t268550, NM(112), SITE(175851), t268551, uint32_t(1)); }); }); ({ const Value t268553[] = {Value(function(w19339, "", 1, {car3_111275, N8_111276}, 2))}; invoke(t268552, NM(208), SITE(175852), t268553, uint32_t(1)); }); }); truthy(t268554) ? t268554 : who3_111274->v; }));
}
{ Value i_111290 = lengthOf(lone3_111271, SITE(175853));
for (; truthy(({ const double t268556 = num(i_111290); i_111290 = Value((t268556 - 1.0)); t268556; })); ) {
if (truthy(({ const Value t268560 = ({ const Value t268557 = regex(TX(14564), ""); ({ const Value t268558[] = {element(lone3_111271, i_111290)}; invoke(t268557, NM(72), SITE(175854), t268558, uint32_t(1)); }); }); !truthy(t268560) ? t268560 : Value(!truthy(({ Value t268559 = element(N8_111276, who3_111274->v); element(t268559, element(lone3_111271, i_111290)); }))); }))) {
{
Value k_111291 = (truthy(({ const Value t268566 = ({ const Value t268561 = regex(TX(14565), ""); ({ const Value t268562[] = {element(lone3_111271, (num(i_111290) - 1.0))}; invoke(t268561, NM(72), SITE(175855), t268562, uint32_t(1)); }); }); !truthy(t268566) ? t268566 : Value(!truthy(({ Value t268564; t268564 = ({ const Value t268565 = get(self, NM(892), SITE(175856)); if (t268565.none()) goto L268563; get(t268565, NM(459), SITE(175857)); }); L268563: t268564; }))); })) ? Value((num(i_111290) - 1.0)) : i_111290);
(void)({ const Value t268567 = lone3_111271; ({ const Value t268568[] = {k_111291, Value(((num(i_111290) - num(k_111291)) + 1.0))}; invoke(t268567, NM(540), SITE(175858), t268568, uint32_t(2)); }); });
}
}
} }
Value rec_111277 = ({ const Value t268569 = lone3_111271; ({ const Value t268570[] = {TX(3552)}; invoke(t268569, NM(443), SITE(175859), t268570, uint32_t(1)); }); }); Value swap4_111278 = ({ const Value t268574 = rec_111277; !truthy(t268574) ? t268574 : Value(({ Value t268573 = ({ const Value t268571 = self; invoke(t268571, NM(1391), SITE(175860), nullptr, uint32_t(0)); }); less(t268573, Value((0.4 * num(element(({ Value t268572 = G.CHANCE_5429; element(t268572, get(get(self, NM(76), SITE(175861)), NM(2515), SITE(175862))); }), 0.0)))), 0); })); });
if (truthy(swap4_111278)) {
(void)({ const Value t268575 = lone3_111271; ({ const Value t268576[] = {({ const Value t268577 = lone3_111271; ({ const Value t268578[] = {TX(3552)}; invoke(t268577, NM(229), SITE(175863), t268578, uint32_t(1)); }); }), Value(1.0)}; invoke(t268575, NM(540), SITE(175864), t268576, uint32_t(2)); }); });
}
Value l_111279 = ({ const Value t268581 = ({ const Value t268579 = lone3_111271; ({ const Value t268580[] = {Value(function(w19341, "", 1, {Value(reinterpret_cast<uint64_t>(who3_111274), 0), self}, 2))}; invoke(t268579, NM(206), SITE(175865), t268580, uint32_t(1)); }); }); ({ const Value t268582[] = {global(NM(332), SITE(175866))}; invoke(t268581, NM(70), SITE(175867), t268582, uint32_t(1)); }); });
if (!truthy(({ const Value t268583 = l_111279; ({ const Value t268584[] = {Value(function(w19342, "", 1, {}, 2))}; invoke(t268583, NM(73), SITE(175868), t268584, uint32_t(1)); }); }))) {
return Value(false);
}
(void)({ const Value t268585 = self; ({ const Value t268586[] = {l_111279, Value(equal(rank_111268, Value(2.0))), who3_111274->v}; invoke(t268585, NM(1112), SITE(175869), t268586, uint32_t(3)); }); });
if (truthy(swap4_111278)) {
{
Value c2_111294 = ({ const bool t268591 = !truthy(({ const Value t268587 = self; ({ const Value t268588[] = {TX(3552)}; invoke(t268587, NM(4178), SITE(175870), t268588, uint32_t(1)); }); })); !t268591 ? Value(t268591) : ({ const Value t268589 = self; ({ const Value t268590[] = {who3_111274->v, TX(3552)}; invoke(t268589, NM(1137), SITE(175871), t268590, uint32_t(2)); }); }); });
if (truthy(c2_111294)) {
(void)({ const Value t268592 = self; ({ const Value t268593[] = {listed({Value(0.2), c2_111294}), Value(false), who3_111274->v}; invoke(t268592, NM(1112), SITE(175872), t268593, uint32_t(3)); }); });
}
}
} else {
if (!truthy(rec_111277)) {
{
Value m3_111295 = ({ const Value t268594 = lone3_111271; ({ const Value t268595[] = {Value(function(w19343, "", 1, {}, 2))}; invoke(t268594, NM(208), SITE(175873), t268595, uint32_t(1)); }); });
if (truthy(m3_111295)) {
(void)({ const Value t268596 = self; ({ const Value t268597[] = {m3_111295, Value((0.4 * num(element(({ Value t268598 = G.CHANCE_5429; element(t268598, get(get(self, NM(76), SITE(175874)), NM(2515), SITE(175875))); }), 0.0))))}; invoke(t268596, NM(4178), SITE(175876), t268597, uint32_t(2)); }); });
}
}
}
}
return Value(true);
}
// way 163047
Value w19374(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who3_111375 = c[0]; Value f3_111376 = c[1]; 
if (truthy(({ const Value t268814 = get(f3_111376, NM(1005), SITE(176045)); !truthy(t268814) ? t268814 : Value(!equal(who3_111375, TX(1974))); }))) {
return Value(array());
}
for (Walk t268815(get(f3_111376, NM(2090), SITE(176046))); t268815.next();) { Value l_111377 = t268815.now();
{
Value c2_111378 = ({ const Value t268816 = l_111377; ({ const Value t268817[] = {Value(function(w19375, "", 1, {who3_111375, self}, 2))}; invoke(t268816, NM(16), SITE(176047), t268817, uint32_t(1)); }); });
if (truthy(({ const Value t268818 = c2_111378; ({ const Value t268819[] = {Value(function(w19376, "", 1, {}, 2))}; invoke(t268818, NM(529), SITE(176048), t268819, uint32_t(1)); }); }))) {
return (truthy(get(f3_111376, NM(1005), SITE(176050))) ? ({ const Value t268820 = c2_111378; ({ const Value t268821[] = {Value(function(w19377, "", 1, {}, 2))}; invoke(t268820, NM(16), SITE(176049), t268821, uint32_t(1)); }); }) : c2_111378);
}
}
}
return Value(array());
}
// function 164268
Value w19449(const Call& c) { (void)c;   const Value h4_111862 = c.fn->held_()[0];  Value i_111863 = c[0]; 
return ({ const Value t270361[] = {({ const Value t270362 = h4_111862; ({ const Value t270363[] = {i_111863, add(i_111863, Value(2.0))}; invoke(t270362, NM(74), SITE(177362), t270363, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(177361)), undefined, t270361, uint32_t(2)); });
}
// function 164269
Value w19450(const Call& c) { (void)c;     Value h4_111864 = c[0]; 
return ({ const Value t270364 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t270365[] = {Value(function(w19451, "", 1, {h4_111864}, 2))}; invoke(t270364, NM(16), SITE(177363), t270365, uint32_t(1)); }); });
}
// function 164747
Value w19513(const Call& c) { (void)c;     Value f3_112173 = c[0]; Value i_112174 = c[1]; 
return ({ const Value t271209 = i_112174; set(f3_112173, NM(532), t271209, SITE(178104)); t271209; });
}
// function 164789
Value w19527(const Call& c) { (void)c;     Value q2_112245 = c[0]; 
return get(q2_112245, NM(220), SITE(178267));
}
// Y 164942
Value f19546(Value o_112391, Value at19_112380, Value y02_112370, Value y12_112371) { Globals& G = *now_; 
return (less(o_112391, Value((-3.7)), 0) ? ({ const Value t271677[] = {({ Value t271679 = element(at19_112380, 0.0); add(t271679, Value((({ Value t271678 = add(o_112391, Value(3.7)); (num(t271678) * (num(element(at19_112380, 0.0)) - num(y02_112370))); }) / 3.25))); }), y02_112370, y12_112371}; call(G.clamp4_264, undefined, t271677, uint32_t(3)); }) : ({ const Value t271680[] = {({ Value t271682 = element(at19_112380, 1.0); add(t271682, Value(((num(o_112391) * ({ Value t271681 = element(at19_112380, 1.0); (num(t271681) - num(element(at19_112380, 0.0))); })) / 3.7))); }), y02_112370, y12_112371}; call(G.clamp4_264, undefined, t271680, uint32_t(3)); }));
}
// function 164958
Value w19549(const Call& c) { (void)c;     Value p_112398 = c[0]; Value q2_112399 = c[1]; 
return Value(({ Value t271683 = get(p_112398, NM(522), SITE(178499)); (num(t271683) - num(get(q2_112399, NM(522), SITE(178500)))); }));
}
// function 165247
Value w19587(const Call& c) { (void)c;     Value q2_112585 = c[0]; 
return element(q2_112585, 0.0);
}
// ways 165678
Value w19614(const Call& c) { (void)c;     const Value t272175 = c[0]; needObject(t272175); Value n3_112681 = get(t272175, NM(126), SITE(178932)); Value hard_112682 = get(t272175, NM(203), SITE(178933)); 
return (!truthy(n3_112681) ? TX(14671) : glue({n3_112681, TX(67), (less(n3_112681, Value(1.0), 1) ? TX(14672) : TX(1238)), ((equal(hard_112682, null) || equal(hard_112682, ({ 0.0; undefined; }))) ? TX(2) : (truthy(hard_112682) ? glue({TX(2835), hard_112682, TX(14673)}) : TX(14674)))}));
}
// change 166743
Value w19696(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value free4_113094 = c[0]; Value v_113095 = c[1]; 
Value W9_113096 = get(self, NM(150), SITE(180267));
(void)({ const Value t273507 = free4_113094; set(W9_113096, NM(710), t273507, SITE(180268)); t273507; });
(void)({ const Value t273508 = null; set(W9_113096, NM(610), t273508, SITE(180269)); t273508; });
(void)({ const double t273514 = ({ const double t273513 = ({ const double t273512 = ({ const double t273511 = ({ const double t273510 = ({ const double t273509 = 0.0; set(W9_113096, NM(1447), Value(t273509), SITE(180270)); t273509; }); set(W9_113096, NM(4), Value(t273510), SITE(180271)); t273510; }); set(W9_113096, NM(2077), Value(t273511), SITE(180272)); t273511; }); set(W9_113096, NM(394), Value(t273512), SITE(180273)); t273512; }); set(W9_113096, NM(268), Value(t273513), SITE(180274)); t273513; }); set(W9_113096, NM(125), Value(t273514), SITE(180275)); t273514; });
(void)({ const double t273515 = 1.0; set(W9_113096, NM(762), Value(t273515), SITE(180276)); t273515; });
(void)({ const bool t273516 = false; set(W9_113096, NM(245), Value(t273516), SITE(180277)); t273516; });
(void)({ const double t273518 = (truthy(({ const Value t273517 = free4_113094; !truthy(t273517) ? t273517 : Value((std::fabs(num(v_113095)) > 2.0)); })) ? (-std::atan2(num(get(W9_113096, NM(866), SITE(180278))), std::fabs(num(v_113095)))) : 0.0); set(W9_113096, NM(645), Value(t273518), SITE(180279)); t273518; });
(void)({ const double t273521 = (truthy(free4_113094) ? (num(v_113095) * num(({ const Value t273519 = self; ({ const Value t273520[] = {get(get(self, NM(3870), SITE(180280)), NM(1912), SITE(180281))}; invoke(t273519, NM(81), SITE(180282), t273520, uint32_t(1)); }); }))) : 0.0); set(W9_113096, NM(61), Value(t273521), SITE(180283)); t273521; });
(void)({ const Value t273522 = get(W9_113096, NM(645), SITE(180284)); set(W9_113096, NM(857), t273522, SITE(180285)); t273522; });
(void)({ const double t273523 = 0.0; set(get(self, NM(112), SITE(180286)), NM(7), Value(t273523), SITE(180287)); t273523; });
return undefined;
}
// topples 167076
Value w19722(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value O2_113239 = c[0]; Value T6_113240 = c[1]; Value mir2_113241 = c[2]; Value s2_113242 = c[3]; Value a2_113243 = c[4]; Value h4_113244 = c[5]; Value L5_113245 = c[6]; Value y_113246 = c[7]; Value dir_113247 = c[8]; 
Value F6_113248 = ({ const Value t273911 = mir2_113241; Value t273910 = get(t273911, NM(1160), SITE(180706)); if (!truthy(t273910)) { t273910 = construct(G.Fallen_4821, nullptr, uint32_t(0)); set(t273911, NM(1160), t273910, SITE(180707)); } t273910; });
for (Walk t273912(({ const Value t273913 = O2_113239; ({ const Value t273914[] = {T6_113240, mir2_113241, Value(((num(s2_113242) - num(L5_113245)) - 1.0)), ({ Value t273915 = add(add(s2_113242, L5_113245), Value(4.0)); add(t273915, Value((0.75 * num(a2_113243)))); })}; invoke(t273913, NM(1196), SITE(180708), t273914, uint32_t(4)); }); })); t273912.next();) { Value b_113249 = t273912.now();
{
if (less(element(b_113249, 4.0), Value(2.0), 0)) {
continue;
}
Value k_113250 = ({ Value t273917 = ({ double t273916 = Jround((num(element(b_113249, 5.0)) * 10.0)); add(Value(t273916), (less(element(b_113249, 6.0), Value(0.0), 0) ? TX(2564) : TX(246))); }); add(t273917, element(b_113249, 4.0)); });
if (truthy(({ const Value t273918 = F6_113248; ({ const Value t273919[] = {k_113250}; invoke(t273918, NM(84), SITE(180709), t273919, uint32_t(1)); }); }))) {
continue;
}
double mid6_113251 = (num(({ Value t273920 = element(b_113249, 2.0); add(t273920, element(b_113249, 3.0)); })) / 2.0); double w_113252 = (({ Value t273921 = element(b_113249, 3.0); (num(t273921) - num(element(b_113249, 2.0))); }) / 2.0);
if (equal(element(b_113249, 4.0), Value(3.0))) {
{
if ((((less(a2_113243, Value(1.5), 0) || ({ Value t273922 = element(b_113249, 1.0); less(t273922, Value((num(s2_113242) - num(L5_113245))), 0); })) || ({ Value t273924 = element(b_113249, 0.0); less(t273924, ({ Value t273923 = add(add(s2_113242, L5_113245), Value(3.0)); add(t273923, Value((0.7 * num(a2_113243)))); }), 1); })) || ({ double t273925 = std::fabs((mid6_113251 - num(y_113246))); less(Value(t273925), add(add(h4_113244, Value(w_113252)), Value(0.5)), 1); }))) {
continue;
}
bool left_113254 = less(Value(mid6_113251), y_113246, 1);
(void)({ const Value t273926 = F6_113248; ({ const Value t273927[] = {k_113250, made(SHAPE(2718), {element(b_113249, 5.0), element(b_113249, 6.0), element(b_113249, 7.0), dir_113247, Value(0.0), a2_113243, element(b_113249, 8.0), Value(((left_113254 ? (-1.0) : 1.0) * ({ Value t273928 = add(add(h4_113244, Value(w_113252)), Value(1.3)); (num(t273928) - std::fabs((mid6_113251 - num(y_113246)))); })))})}; invoke(t273926, NM(307), SITE(180710), t273927, uint32_t(2)); }); });
continue;
}
}
if (truthy(({ const bool t273934 = (((({ Value t273929 = element(b_113249, 1.0); less(t273929, Value((num(s2_113242) - num(L5_113245))), 0); }) || ({ Value t273930 = element(b_113249, 0.0); less(t273930, add(s2_113242, L5_113245), 1); })) || ({ double t273931 = std::fabs((mid6_113251 - num(y_113246))); less(Value(t273931), add(h4_113244, Value(w_113252)), 1); })) || less(a2_113243, Value(0.3), 0)); t273934 ? Value(t273934) : ({ const Value t273932 = F6_113248; ({ const Value t273933[] = {element(b_113249, 5.0), element(b_113249, 6.0)}; invoke(t273932, NM(800), SITE(180711), t273933, uint32_t(2)); }); }); }))) {
continue;
}
(void)({ const Value t273935 = F6_113248; ({ const Value t273936[] = {k_113250, made(SHAPE(2719), {element(b_113249, 5.0), element(b_113249, 6.0), element(b_113249, 7.0), dir_113247, Value((num(({ const Value t273937[] = {Value(((num(y_113246) - mid6_113251) / num(h4_113244))), Value((-1.0)), Value(1.0)}; call(G.clamp34_5549, undefined, t273937, uint32_t(3)); })) * 0.5)), a2_113243, element(b_113249, 8.0)})}; invoke(t273935, NM(307), SITE(180712), t273936, uint32_t(2)); }); });
Value big4_113253 = ({ const Value t273938[] = {Value((num(element(b_113249, 7.0)) / 1.3)), Value(0.12), Value(1.0)}; call(G.clamp34_5549, undefined, t273938, uint32_t(3)); });
(void)({ const Value t273939 = get(self, NM(150), SITE(180713)); const Value t273941 = get(t273939, NM(2057), SITE(180714)); const double t273942 = (num(t273941) - ({ double t273943 = (num(a2_113243) * 0.25); Jmin(t273943, (num(big4_113253) * (0.4 + (0.06 * num(a2_113243))))); })); set(t273939, NM(2057), Value(t273942), SITE(180715)); t273942; });
(void)({ const Value t273944 = self; ({ const Value t273945[] = {Value((num(big4_113253) * num(({ const Value t273946[] = {Value((num(a2_113243) / 30.0)), Value(0.08), Value(0.5)}; call(G.clamp34_5549, undefined, t273946, uint32_t(3)); })))), Value((less(y_113246, Value(mid6_113251), 1) ? 1.0 : (-1.0)))}; invoke(t273944, NM(1852), SITE(180716), t273945, uint32_t(2)); }); });
}
}
return undefined;
}
// constructor 167702
Value w19763(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_113509 = c[0]; Value app_113510 = c[1]; 
(void)({ const Value t274925 = self; ({ const Value t274926[] = {el2_113509}; invoke(t274925, NM(3802), SITE(181595), t274926, uint32_t(1)); }); });
(void)({ const Value t274928 = ({ const Value t274927[] = {el2_113509}; construct(G.Surface_53, t274927, uint32_t(1)); }); set(self, NM(103), t274928, SITE(181596)); t274928; });
(void)({ const bool t274929 = true; set(get(self, NM(103), SITE(181597)), NM(64), Value(t274929), SITE(181598)); t274929; });
(void)({ Value t274932 = get(self, NM(103), SITE(181599)); ({ const Value t274931 = ({ const Value t274930[] = {Value(3.0), Value(1.4), Value(2.2)}; construct(G.Pace_38, t274930, uint32_t(3)); }); set(t274932, NM(721), t274931, SITE(181600)); t274931; }); });
(void)({ const Value t274933 = app_113510; set(self, NM(3876), t274933, SITE(181601)); t274933; });
(void)({ const Value t274936 = ({ const Value t274934 = get(app_113510, NM(1645), SITE(181602)); ({ const Value t274935[] = {TX(14683), Value(object())}; invoke(t274934, NM(75), SITE(181603), t274935, uint32_t(2)); }); }); set(self, NM(1316), t274936, SITE(181604)); t274936; });
{
Value o_113511 = ({ Obj* t274937 = object(1); copyInto(t274937, ({ const Value t274938 = get(app_113510, NM(1645), SITE(181605)); ({ const Value t274939[] = {TX(14684), Value(object())}; invoke(t274938, NM(75), SITE(181606), t274939, uint32_t(2)); }); })); Value{t274937}; });
if ((({ Value t274940 = get(o_113511, NM(296), SITE(181607)); equal(t274940, ({ 0.0; undefined; })); }) && ({ Value t274941 = get(o_113511, NM(633), SITE(181608)); !equal(t274941, ({ 0.0; undefined; })); }))) {
(void)({ const Value t274944 = ({ const Value t274943 = ({ Value t274942 = listed({Value(0.0), Value(1.0), Value(3.0), Value(5.0), Value(6.0)}); element(t274942, get(o_113511, NM(633), SITE(181609))); }); !t274943.none() ? t274943 : Value(0.0); }); set(o_113511, NM(633), t274944, SITE(181610)); t274944; });
}
if (!equal(get(o_113511, NM(296), SITE(181611)), Value(3.0))) {
{
for (Walk t274945(listed({listed({TX(14320), Value(0.0)}), listed({TX(14685), Value(1.0)}), listed({TX(14686), Value(0.0)}), listed({TX(14687), Value(0.0)})})); t274945.next();) { const Value t274946 = listOf(t274945.now()); Value k_113512 = element(t274946, 0.0); Value was_113513 = element(t274946, 1.0);
if (equal(element(o_113511, k_113512), was_113513)) {
(void)eraseAt(o_113511, k_113512);
}
}
(void)({ const double t274947 = 3.0; set(o_113511, NM(296), Value(t274947), SITE(181612)); t274947; });
}
}
(void)({ const Value t274949 = ({ Obj* t274948 = object(2); copyInto(t274948, G.TOUR_5588); copyInto(t274948, o_113511); Value{t274948}; }); set(self, NM(76), t274949, SITE(181613)); t274949; });
}
{
Value b_113514 = ({ const Value t274950 = get(app_113510, NM(1645), SITE(181614)); ({ const Value t274951[] = {TX(14688), null}; invoke(t274950, NM(75), SITE(181615), t274951, uint32_t(2)); }); });
(void)({ const Value t274955 = (truthy(({ const Value t274954 = b_113514; !truthy(t274954) ? t274954 : Value((std::fabs(({ Value t274953 = ({ const Value t274952 = global(NM(745), SITE(181616)); invoke(t274952, NM(219), SITE(181617), nullptr, uint32_t(0)); }); (num(t274953) - num(get(b_113514, NM(81), SITE(181618)))); })) < 600000.0)); })) ? b_113514 : null); set(self, NM(158), t274955, SITE(181619)); t274955; });
}
if (!truthy(({ Value t274956 = G.LANDS2_4153; element(t274956, get(get(self, NM(76), SITE(181620)), NM(104), SITE(181621))); }))) {
(void)({ const double t274957 = 0.0; set(get(self, NM(76), SITE(181622)), NM(104), Value(t274957), SITE(181623)); t274957; });
}
(void)({ const Value t274960 = ({ const Value t274959 = ({ Value t274958 = get(self, NM(1316), SITE(181624)); element(t274958, get(self, NM(80), SITE(181625))); }); truthy(t274959) ? t274959 : (truthy(get(get(self, NM(76), SITE(181627)), NM(104), SITE(181628))) ? Value(object()) : get(self, NM(1316), SITE(181626))); }); set(self, NM(400), t274960, SITE(181629)); t274960; });
(void)({ const Value t274961 = Value(array()); set(self, NM(1457), t274961, SITE(181630)); t274961; });
(void)({ const double t274962 = 0.34; set(self, NM(81), Value(t274962), SITE(181631)); t274962; });
(void)({ const double t274963 = 0.0; set(self, NM(507), Value(t274963), SITE(181632)); t274963; });
(void)({ const double t274964 = 0.0; set(self, NM(150), Value(t274964), SITE(181633)); t274964; });
(void)({ const Value t274965 = construct(G.Scene3_5109, nullptr, uint32_t(0)); set(self, NM(2217), t274965, SITE(181634)); t274965; });
(void)({ const bool t274966 = true; set(get(self, NM(2217), SITE(181635)), NM(3822), Value(t274966), SITE(181636)); t274966; });
(void)({ const Value t274967 = construct(G.Motion_342, nullptr, uint32_t(0)); set(self, NM(1460), t274967, SITE(181637)); t274967; });
(void)({ const bool t274968 = false; set(self, NM(751), Value(t274968), SITE(181638)); t274968; });
(void)({ const Value t274969 = made(SHAPE(2736), {TX(305), Value(0.0)}); set(self, NM(685), t274969, SITE(181639)); t274969; });
(void)({ const double t274970 = 0.0; set(self, NM(2269), Value(t274970), SITE(181640)); t274970; });
(void)({ const double t274971 = 0.0; set(self, NM(126), Value(t274971), SITE(181641)); t274971; });
(void)({ const Value t274973 = ({ const Value t274972 = get(get(self, NM(400), SITE(181642)), NM(103), SITE(181643)); !t274972.none() ? t274972 : Value(1200.0); }); set(self, NM(1912), t274973, SITE(181644)); t274973; });
(void)({ const Value t274975 = ({ const Value t274974 = get(get(self, NM(400), SITE(181645)), NM(2603), SITE(181646)); !t274974.none() ? t274974 : Value(0.0); }); set(self, NM(2603), t274975, SITE(181647)); t274975; });
(void)({ const Value t274976 = null; set(self, NM(515), t274976, SITE(181648)); t274976; });
return self;
}
// slope 167907
Value w19782(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_113555 = c[0]; 
Value q2_113556 = get(self, NM(1005), SITE(181997)); double dt_113557 = (truthy(q2_113556) ? ({ Value t275231 = get(self, NM(507), SITE(181998)); (num(t275231) - num(get(q2_113556, NM(174), SITE(181999)))); }) : 9.0);
if ((((!truthy(q2_113556) || (dt_113557 < 0.0)) || (dt_113557 > 2.0)) || (std::fabs((num(g_113555) - num(get(q2_113556, NM(127), SITE(182000))))) > 6.0))) {
return get(({ const Value t275232 = made(SHAPE(2748), {g_113555, get(self, NM(507), SITE(182001)), g_113555, get(self, NM(507), SITE(182002))}); set(self, NM(1005), t275232, SITE(182003)); t275232; }), NM(555), SITE(182004));
}
(void)({ const Value t275233 = q2_113556; const Value t275235 = get(t275233, NM(127), SITE(182005)); const Value t275236 = add(t275235, Value(((num(g_113555) - num(get(q2_113556, NM(127), SITE(182006)))) * (1.0 - std::exp(((-dt_113557) / 0.5)))))); set(t275233, NM(127), t275236, SITE(182007)); t275236; });
(void)({ const Value t275237 = get(self, NM(507), SITE(182008)); set(q2_113556, NM(174), t275237, SITE(182009)); t275237; });
if ((({ Value t275238 = get(self, NM(507), SITE(182010)); (num(t275238) - num(get(q2_113556, NM(81), SITE(182011)))); }) > 0.5)) {
{
(void)({ const Value t275239 = get(self, NM(507), SITE(182012)); set(q2_113556, NM(81), t275239, SITE(182013)); t275239; });
if ((std::fabs(({ Value t275240 = get(q2_113556, NM(127), SITE(182014)); (num(t275240) - num(get(q2_113556, NM(555), SITE(182015)))); })) > 0.07)) {
(void)({ const Value t275241 = get(q2_113556, NM(127), SITE(182016)); set(q2_113556, NM(555), t275241, SITE(182017)); t275241; });
}
}
}
return get(q2_113556, NM(555), SITE(182018));
}
// giveUp 167983
Value w19789(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value why_113570 = c[0]; 
(void)({ const Value t275282 = global(NM(2510), SITE(182077)); ({ const Value t275283[] = {TX(14692), why_113570}; invoke(t275282, NM(32), SITE(182078), t275283, uint32_t(2)); }); });
(void)({ const bool t275284 = true; set(self, NM(1771), Value(t275284), SITE(182079)); t275284; });
(void)({ const Value t275285 = TX(2); set(self, NM(2604), t275285, SITE(182080)); t275285; });
(void)({ Value t275287; t275287 = ({ const Value t275288 = get(self, NM(1603), SITE(182081)); if (t275288.none()) goto L275286; ({ const Value t275289[] = {Value(0.0)}; invoke(t275288, NM(698), SITE(182082), t275289, uint32_t(1)); }); }); L275286: t275287; });
return undefined;
}
// lay5 168822
Value w19870(const Call& c) { (void)c; const Value self = c.fn->held_()[9];  const Value l_113892 = c.fn->held_()[0]; const Value x_113866 = c.fn->held_()[1]; const double e_113893 = num(c.fn->held_()[2]); const Value inside13_113895 = c.fn->held_()[3]; Box* wedge2_113901 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value soft9_113891 = c.fn->held_()[5]; Box* pour_113908 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* fuel2_113909 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* level2_113911 = reinterpret_cast<Box*>(c.fn->held_()[8].b);  Value y2_113999 = c[0]; Value L5_114000 = c[1]; Value t277203 = c[2]; if (t277203.undef()) t277203 = l_113892; Value l12_114001 = t277203; 

if (less(l12_114001, l_113892, 1)) {
while ((less(lengthOf(L5_114000, SITE(184468)), Value(2.0), 1) && ({ Value t277206 = ({ const Value t277204 = L5_114000; ({ const Value t277205[] = {Value(function(w19872, "", 2, {x_113866}, 2)), Value((-9.0))}; invoke(t277204, NM(132), SITE(184469), t277205, uint32_t(2)); }); }); less(t277206, Value((e_113893 - num(l12_114001))), 1); }))) {
{
Value k_114012 = ({ const Value t277207 = L5_114000; ({ const Value t277208[] = {Value(function(w19873, "", 2, {}, 2))}; invoke(t277207, NM(686), SITE(184470), t277208, uint32_t(1)); }); });
(void)({ const Value t277209 = L5_114000; ({ const Value t277210[] = {(less(k_114012, Value(0.0), 1) ? k_114012 : Value(1.0)), Value(1.0)}; invoke(t277209, NM(540), SITE(184471), t277210, uint32_t(2)); }); });
}
}
}
Value W9_114003 = ({ const Value t277211 = L5_114000; ({ const Value t277212[] = {Value(function(w19874, "", 1, {x_113866}, 2))}; invoke(t277211, NM(16), SITE(184472), t277212, uint32_t(1)); }); }); double free4_114004 = ({ double t277215 = (e_113893 - num(l12_114001)); (t277215 - num(({ const Value t277213 = W9_114003; ({ const Value t277214[] = {Value(function(w19875, "", 2, {}, 2)), Value(0.0)}; invoke(t277213, NM(132), SITE(184473), t277214, uint32_t(2)); }); }))); }); double n3_114005 = (num(lengthOf(L5_114000, SITE(184474))) - 1.0); Value on14_114006 = Value(function(w19876, "on14", 1, {inside13_113895, y2_113999, self}, 2));
Box* X0_114007 = box(l12_114001); Box* done2_114008 = box(l12_114001);
(void)({ const Value t277216 = L5_114000; ({ const Value t277217[] = {Value(function(w19877, "", 2, {Value(reinterpret_cast<uint64_t>(X0_114007), 0), Value(n3_114005), on14_114006, W9_114003, Value(reinterpret_cast<uint64_t>(done2_114008), 0), Value(reinterpret_cast<uint64_t>(wedge2_113901), 0), inside13_113895, y2_113999, soft9_113891, x_113866, Value(e_113893), Value(reinterpret_cast<uint64_t>(pour_113908), 0), Value(reinterpret_cast<uint64_t>(fuel2_113909), 0), Value(reinterpret_cast<uint64_t>(level2_113911), 0), Value(free4_114004), self}, 2))}; invoke(t277216, NM(21), SITE(184475), t277217, uint32_t(1)); }); });
return undefined;
}
// need3 168968
Value f19894(Box* L5_114075, Value x_113866) { 
return ({ const Value t277340 = L5_114075->v; ({ const Value t277341[] = {Value(function(w19895, "", 2, {x_113866}, 2)), Value((-7.0))}; invoke(t277340, NM(132), SITE(184557), t277341, uint32_t(2)); }); });
}
// put7 169017
Value f19900(double y2_114100, Value L5_114101, Value L0__114102, Value L0_113921, double e_113893, Value x_113866, Value at19_114097, Value soft9_113891, Value range3_113927, Box* pour_113908, Box* fuel2_113909, Box* level2_113911) { if (missing(L0__114102)) L0__114102 = L0_113921; 
double W0_114103 = (e_113893 - num(L0__114102)); double air_114105 = (truthy(at19_114097) ? 5.0 : 11.0);
while ((less(lengthOf(L5_114101, SITE(184566)), Value(1.0), 1) && less(f19902(L5_114101, air_114105, x_113866), Value(W0_114103), 1))) {
{
Box* k_114113 = box(Value(0.0));
(void)({ const Value t277362 = L5_114101; ({ const Value t277363[] = {Value(function(w19904, "", 2, {L5_114101, Value(reinterpret_cast<uint64_t>(k_114113), 0)}, 2))}; invoke(t277362, NM(21), SITE(184567), t277363, uint32_t(1)); }); });
(void)({ const Value t277364 = L5_114101; ({ const Value t277365[] = {k_114113->v, Value(1.0)}; invoke(t277364, NM(540), SITE(184568), t277365, uint32_t(2)); }); });
}
}
double n3_114107 = (num(lengthOf(L5_114101, SITE(184569))) - 1.0); double gap3_114108 = (truthy(n3_114107) ? ((W0_114103 - num(({ const Value t277366 = L5_114101; ({ const Value t277367[] = {Value(function(w19905, "", 2, {x_113866}, 2)), Value(0.0)}; invoke(t277366, NM(132), SITE(184570), t277367, uint32_t(2)); }); }))) / n3_114107) : 0.0);
Box* X_114109 = box(L0__114102);
(void)({ const Value t277368 = L5_114101; ({ const Value t277369[] = {Value(function(w19906, "", 2, {soft9_113891, x_113866, Value(n3_114107), range3_113927, Value(e_113893), Value(y2_114100), Value(reinterpret_cast<uint64_t>(X_114109), 0), Value(reinterpret_cast<uint64_t>(pour_113908), 0), Value(reinterpret_cast<uint64_t>(fuel2_113909), 0), Value(reinterpret_cast<uint64_t>(level2_113911), 0), L5_114101, Value(gap3_114108)}, 2))}; invoke(t277368, NM(21), SITE(184571), t277369, uint32_t(1)); }); });
return undefined;
}
// function 169554
Value w19954(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t277849 = self; invoke(t277849, NM(4295), SITE(184954), nullptr, uint32_t(0)); });
}
// codes 170068
Value w20000(const Call& c) { (void)c;     Value s2_114555 = c[0]; 
return (truthy(s2_114555) ? ({ const Value t278409 = s2_114555; ({ const Value t278410[] = {TX(1)}; invoke(t278409, NM(20), SITE(185514), t278410, uint32_t(1)); }); }) : Value(array()));
}
// withMenu 170071
Value w20001(const Call& c) { Globals& G = *now_; (void)c;     Value m3_114556 = c[0]; 
Value ok2_114557 = Value(function(w20002, "ok2", 1, {m3_114556}, 2));
if (truthy(({ const Value t278412 = ({ const Value t278411[] = {get(m3_114556, NM(2623), SITE(185515))}; call(G.codes_5630, undefined, t278411, uint32_t(1)); }); ({ const Value t278413[] = {ok2_114557}; invoke(t278412, NM(73), SITE(185516), t278413, uint32_t(1)); }); }))) {
return ({ Obj* t278414 = object(2); copyInto(t278414, m3_114556); t278414->put(NM(2623), ({ const Value t278418 = ({ const Value t278416 = ({ const Value t278415[] = {get(m3_114556, NM(2623), SITE(185517))}; call(G.codes_5630, undefined, t278415, uint32_t(1)); }); ({ const Value t278417[] = {ok2_114557}; invoke(t278416, NM(70), SITE(185518), t278417, uint32_t(1)); }); }); invoke(t278418, NM(17), SITE(185519), nullptr, uint32_t(0)); })); Value{t278414}; });
}
Value n3_114558 = ({ const Value t278419 = row({9.0, 11.0, 3.0, 12.0, 14.0, 15.0, 2.0, 10.0, 8.0}); ({ const Value t278420[] = {Value(function(w20004, "", 1, {ok2_114557, m3_114556}, 2))}; invoke(t278419, NM(208), SITE(185520), t278420, uint32_t(1)); }); });
return ({ Obj* t278421 = object(2); copyInto(t278421, m3_114556); t278421->put(NM(2623), (equal(n3_114558, ({ 0.0; undefined; })) ? TX(14907) : glue({TX(74), n3_114558, TX(979)}))); Value{t278421}; });
}
// function 170207
Value w20030(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value side8_114610 = c.fn->held_()[0]; const Value p_114608 = c.fn->held_()[1];  Value q2_114617 = c[0]; 
return (truthy(({ const Value t278701 = get(get(self, NM(3595), SITE(185757)), NM(220), SITE(185758)); ({ const Value t278702[] = {q2_114617}; invoke(t278701, NM(84), SITE(185759), t278702, uint32_t(1)); }); })) ? ({ Value t278697 = get(self, NM(4301), SITE(185754)); element(t278697, ({ const Value t278695 = q2_114617; ({ const Value t278696[] = {Value(1.0)}; invoke(t278695, NM(74), SITE(185755), t278696, uint32_t(1)); }); })); }) : Value((f20028(q2_114617, p_114608) && ({ Value t278700 = ({ const Value t278698 = self; ({ const Value t278699[] = {p_114608, q2_114617}; invoke(t278698, NM(1757), SITE(185756), t278699, uint32_t(2)); }); }); less(t278700, Value(G.ON2_5641), 1); }))));
}
// on3 170956
Value w20080(const Call& c) { (void)c;     Value g_114876 = c[0]; Value dt_114877 = c[1]; 
(void)({ const Value t279486 = g_114876; const Value t279488 = get(t279486, NM(1245), SITE(186496)); const Value t279489 = add(t279488, dt_114877); set(t279486, NM(1245), t279489, SITE(186497)); t279489; });
if (less(get(g_114876, NM(1245), SITE(186498)), Value(0.25), 0)) {
{
Value v_114878 = get(g_114876, NM(296), SITE(186499));
(void)({ const Value t279490 = g_114876; const Value t279492 = get(t279490, NM(296), SITE(186500)); const Value t279493 = add(t279492, Value((num(get(g_114876, NM(60), SITE(186501))) * num(dt_114877)))); set(t279490, NM(296), t279493, SITE(186502)); t279493; });
if ((less(v_114878, Value(0.0), 1) && less(get(g_114876, NM(296), SITE(186503)), Value(0.0), 0))) {
(void)({ const double t279494 = 0.0; set(g_114876, NM(296), Value(t279494), SITE(186504)); t279494; });
}
}
}
if (less(get(g_114876, NM(1245), SITE(186505)), Value(0.3), 1)) {
(void)({ const Value t279495 = g_114876; const Value t279497 = get(t279495, NM(866), SITE(186506)); const double t279498 = (num(t279497) * std::exp(((-num(dt_114877)) / 0.15))); set(t279495, NM(866), Value(t279498), SITE(186507)); t279498; });
}
(void)({ const Value t279499 = g_114876; const Value t279501 = get(t279499, NM(103), SITE(186508)); const Value t279502 = add(t279501, Value((num(get(g_114876, NM(296), SITE(186509))) * num(dt_114877)))); set(t279499, NM(103), t279502, SITE(186510)); t279502; });
(void)({ const Value t279503 = g_114876; const Value t279505 = get(t279503, NM(8), SITE(186511)); const Value t279506 = add(t279505, Value((num(get(g_114876, NM(866), SITE(186512))) * num(dt_114877)))); set(t279503, NM(8), t279506, SITE(186513)); t279506; });
return undefined;
}
// ask 172564
Value w20252(const Call& c) { (void)c;      
return listed({TX(2), listed({listed({TX(2651), TX(15388), TX(15389)}), listed({TX(15390), TX(15391), TX(15392)})})});
}
// ask 172757
Value w20315(const Call& c) { (void)c;     Value x_115269 = c[0]; 
return (truthy(get(get(x_115269, NM(116), SITE(187700)), NM(1899), SITE(187701))) ? listed({TX(15604), listed({listed({TX(265), TX(15605), TX(15606)}), listed({TX(3143), TX(15607), TX(15608)})})}) : null);
}
// act 172852
Value w20334(const Call& c) { (void)c;     Value x_115291 = c[0]; Value k_115292 = c[1]; Value D11_115293 = c[2]; 
(void)({ const Value t280441 = TX(2595); set(get(get(x_115291, NM(103), SITE(187740)), NM(2212), SITE(187741)), NM(101), t280441, SITE(187742)); t280441; });
(void)({ const double t280442 = 1.0; set(get(x_115291, NM(116), SITE(187743)), NM(2230), Value(t280442), SITE(187744)); t280442; });
(void)({ const Value t280443 = D11_115293; ({ const Value t280444[] = {get(x_115291, NM(103), SITE(187745))}; invoke(t280443, NM(2744), SITE(187746), t280444, uint32_t(1)); }); });
return undefined;
}
// log 172946
Value w20359(const Call& c) { (void)c;     Value x_115327 = c[0]; Value k_115328 = c[1]; 
return glue({TX(15804), (equal(k_115328, TX(14959)) ? TX(15805) : TX(15806)), TX(15807)});
}
// money 173583
Value w20444(const Call& c) { (void)c;     Value v_115408 = c[0]; 
return ({ Value t280544 = add((less(v_115408, Value(0.0), 0) ? TX(5096) : TX(2)), TX(15929)); add(t280544, ({ const Value t280542 = ({ const Value t280541 = Value(std::fabs(Jround(num(v_115408)))); invoke(t280541, NM(1202), SITE(187953), nullptr, uint32_t(0)); }); ({ const Value t280543[] = {regex(TX(15930), "g"), TX(1)}; invoke(t280542, NM(1662), SITE(187954), t280543, uint32_t(2)); }); })); });
}
// lastRuns 173954
Value w20518(const Call& c) { (void)c;     Value car3_115556 = c[0]; Value t280769 = c[1]; if (t280769.undef()) t280769 = Value(2.0); Value dist_115557 = t280769; Value t280770 = c[2]; if (t280770.undef()) t280770 = TX(2); Value ground9_115558 = t280770; 
return ({ const Value t280775 = ({ const Value t280773 = ({ const Value t280771 = get(car3_115556, NM(2104), SITE(188091)); ({ const Value t280772[] = {Value(function(w20519, "", 1, {dist_115557, ground9_115558, car3_115556}, 2))}; invoke(t280771, NM(70), SITE(188092), t280772, uint32_t(1)); }); }); ({ const Value t280774[] = {Value((-5.0))}; invoke(t280773, NM(74), SITE(188093), t280774, uint32_t(1)); }); }); ({ const Value t280776[] = {Value(function(w20520, "", 1, {}, 2))}; invoke(t280775, NM(16), SITE(188094), t280776, uint32_t(1)); }); });
}
// noRuns 173972
Value w20526(const Call& c) { Globals& G = *now_; (void)c;     Value car3_115578 = c[0]; Value t280816 = c[1]; if (t280816.undef()) t280816 = Value(2.0); Value dist_115579 = t280816; Value t280817 = c[2]; if (t280817.undef()) t280817 = TX(2); Value ground9_115580 = t280817; 
Value l_115581 = ({ const Value t280822 = ({ const Value t280821 = ({ Value t280819; t280819 = ({ const Value t280820 = car3_115578; if (t280820.none()) goto L280818; get(t280820, NM(2104), SITE(188121)); }); L280818: t280819; }); truthy(t280821) ? t280821 : Value(array()); }); ({ const Value t280823[] = {Value(function(w20527, "", 1, {}, 2))}; invoke(t280822, NM(70), SITE(188122), t280823, uint32_t(1)); }); }); Value same_115582 = ({ const Value t280824 = l_115581; ({ const Value t280825[] = {Value(function(w20528, "", 1, {dist_115579}, 2))}; invoke(t280824, NM(70), SITE(188123), t280825, uint32_t(1)); }); }); Value here3_115583 = ({ const Value t280826 = same_115582; ({ const Value t280827[] = {Value(function(w20529, "", 1, {ground9_115580}, 2))}; invoke(t280826, NM(70), SITE(188124), t280827, uint32_t(1)); }); });
if (!truthy(lengthOf(l_115581, SITE(188125)))) {
return glue({TX(15945), ({ const Value t280828[] = {({ Value t280830; t280830 = ({ const Value t280831 = car3_115578; if (t280831.none()) goto L280829; get(t280831, NM(532), SITE(188126)); }); L280829: t280830; })}; call(G.ride5_5782, undefined, t280828, uint32_t(1)); }), TX(15946)});
}
if (!truthy(lengthOf(same_115582, SITE(188127)))) {
return glue({TX(15947), element(G.OVER6_5865, dist_115579), TX(2884)});
}
if (!truthy(lengthOf(here3_115583, SITE(188128)))) {
return (equal(ground9_115580, TX(14629)) ? TX(15948) : TX(15949));
}
return (truthy(({ const Value t280832 = here3_115583; ({ const Value t280833[] = {Value(function(w20530, "", 1, {}, 2))}; invoke(t280832, NM(73), SITE(188129), t280833, uint32_t(1)); }); })) ? TX(15950) : TX(15951));
}
// function 174350
Value w20593(const Call& c) { Globals& G = *now_; (void)c;     Value q2_115686 = c[0]; 
return ({ const Value t281033 = G.LOWDOWN_5920; ({ const Value t281034[] = {get(q2_115686, NM(532), SITE(188271))}; invoke(t281033, NM(443), SITE(188272), t281034, uint32_t(1)); }); });
}
// function 174351
Value w20597(const Call& c) { (void)c;     Value q2_115690 = c[0]; 
return Value(equal(get(q2_115690, NM(152), SITE(188277)), TX(770)));
}
// text 174530
Value w20644(const Call& c) { (void)c;      
return TX(15995);
}
// title 174531
Value w20646(const Call& c) { (void)c;      
return TX(15996);
}
// winter 175454
Value w20796(const Call& c) { Globals& G = *now_; (void)c;     Value s2_116069 = c[0]; Value k_116070 = c[1]; 
(void)({ const Value t282397[] = {({ const Value t282398 = get(s2_116069, NM(159), SITE(189321)); !truthy(t282398) ? t282398 : Value(!truthy(get(s2_116069, NM(2222), SITE(189322)))); }), TX(16232)}; call(G.need2_5943, undefined, t282397, uint32_t(2)); });
(void)f5953(s2_116069, k_116070);
return undefined;
}
// finalNote 175471
Value w20808(const Call& c) { Globals& G = *now_; (void)c;     Value c2_116088 = c[0]; Value f3_116089 = c[1]; Value who3_116090 = c[2]; 
Value k_116091 = ({ Value t282426 = G.CARS6_5767; element(t282426, get(c2_116088, NM(532), SITE(189337))); }); Value best2_116092 = (less(get(k_116091, NM(886), SITE(189339)), Value(0.02), 1) ? get(k_116091, NM(2155), SITE(189338)) : Value(1.0));
if (truthy(get(c2_116088, NM(2066), SITE(189340)))) {
return (!equal(best2_116092, f3_116089) ? TX(16241) : (equal(f3_116089, Value(1.0)) ? TX(16242) : glue({TX(16243), ({ const Value t282427[] = {get(k_116091, NM(886), SITE(189341))}; call(G.sec5_5758, undefined, t282427, uint32_t(1)); }), TX(2940)})));
}
return (equal(who3_116090, TX(3155)) ? element(made(SHAPE(2841), {TX(16244), TX(16245), TX(16246)}), f3_116089) : element(made(SHAPE(2841), {glue({TX(16247), ({ const Value t282428[] = {get(c2_116088, NM(532), SITE(189342)), (equal(({ const Value t282429[] = {get(c2_116088, NM(532), SITE(189343))}; call(G.bodyOf_127, undefined, t282429, uint32_t(1)); }), Value(12.0)) ? TX(16248) : TX(16249)), TX(16250)}; call(G.by2_5784, undefined, t282428, uint32_t(3)); }), TX(16251)}), TX(16252), TX(16253)}), f3_116089));
}
// pays 176537
Value w20864(const Call& c) { Globals& G = *now_; (void)c;     Value s2_116203 = c[0]; Value v_116204 = c[1]; 
return Value(Jround((num(v_116204) * num(({ Value t282654 = G.LEVELPAY_5806; element(t282654, get(s2_116203, NM(677), SITE(189551))); })))));
}
// f 176881
Value w21046(const Call& c) { (void)c;     Value v_116547 = c[0]; Value t284129 = c[1]; if (t284129.undef()) t284129 = Value(3.0); Value d_116548 = t284129; 
return (looseEqual(v_116547, null) ? TX(2921) : ({ const Value t284130 = v_116547; ({ const Value t284131[] = {d_116548}; invoke(t284130, NM(437), SITE(191074), t284131, uint32_t(1)); }); }));
}
// function 177896
Value w21160(const Call& c) { (void)c;   const double L5_116817 = num(c.fn->held_()[0]); const Value c2_116815 = c.fn->held_()[1]; const double a2_116816 = num(c.fn->held_()[2]);  Value p_116820 = c[0]; 
return ({ const Value t284928 = p_116820; ({ const Value t284929[] = {Value(0.0), Value(0.0), Value(function(w21161, "", 1, {Value(L5_116817), c2_116815}, 2)), Value(a2_116816)}; invoke(t284928, NM(638), SITE(192121), t284929, uint32_t(4)); }); });
}
// function 178347
Value w21209(const Call& c) { (void)c;   const Value c2_116988 = c.fn->held_()[0];  Value p_116989 = c[0]; 
if (({ double t285397 = (3.5 * num(get(get(c2_116988, NM(806), SITE(192563)), NM(152), SITE(192564)))); less(Value(t285397), get(get(c2_116988, NM(806), SITE(192565)), NM(456), SITE(192566)), 1); })) {
return undefined;
}
(void)({ const Value t285398 = p_116989; ({ const Value t285399[] = {Value(0.0), Value(0.0), Value(0.9), Value(0.28), TX(798), Value(1.0), Value(0.03)}; invoke(t285398, NM(61), SITE(192567), t285399, uint32_t(7)); }); });
(void)({ const Value t285400 = p_116989; ({ const Value t285401[] = {listed({listed({Value(0.05), Value(0.05)}), listed({Value(0.85), Value(0.05)})}), TX(1832), Value(0.012)}; invoke(t285400, NM(117), SITE(192568), t285401, uint32_t(3)); }); });
(void)({ const Value t285402 = p_116989; ({ const Value t285403[] = {Value(0.82), Value(0.2), Value(0.012), TX(12229), Value(0.0)}; invoke(t285402, NM(171), SITE(192569), t285403, uint32_t(5)); }); });
(void)({ const Value t285404 = get(p_116989, NM(7), SITE(192570)); invoke(t285404, NM(119), SITE(192571), nullptr, uint32_t(0)); });
(void)({ const Value t285405 = get(p_116989, NM(7), SITE(192572)); ({ const Value t285406[] = {Value(0.3), Value(0.02)}; invoke(t285405, NM(326), SITE(192573), t285406, uint32_t(2)); }); });
{ double n3_116990 = 1.0;
for (; (n3_116990 < 6.0); (n3_116990 = (n3_116990 + 1.0))) {
(void)({ const Value t285408 = get(p_116989, NM(7), SITE(192574)); ({ const Value t285409[] = {Value((0.3 + ({ double t285411 = (std::sin(({ double t285410 = (num(get(c2_116988, NM(174), SITE(192575))) * 6.0); (t285410 - n3_116990); })) * 0.012); (t285411 * n3_116990); }))), Value((0.02 - (n3_116990 * 0.045)))}; invoke(t285408, NM(276), SITE(192576), t285409, uint32_t(2)); }); });
} }
(void)({ const Value t285412 = p_116989; ({ const Value t285413[] = {TX(1941), Value(0.014)}; invoke(t285412, NM(190), SITE(192577), t285413, uint32_t(2)); }); });
return undefined;
}
// function 178456
Value w21232(const Call& c) { (void)c;   const Value t_117041 = c.fn->held_()[0];  Value q2_117044 = c[0]; 
return Value((less(t_117041, q2_117044, 0) ? ((num(q2_117044) - num(t_117041)) / 0.09) : ((num(t_117041) - num(q2_117044)) / 0.2)));
}
// function 179631
Value w21411(const Call& c) { (void)c;   const double u_117449 = num(c.fn->held_()[0]);  Value p3_117452 = c[0]; 
(void)({ const Value t286498 = p3_117452; ({ const Value t286499[] = {Value((-0.05)), Value(0.0), Value(0.1), Value((0.1 * u_117449)), TX(16859)}; invoke(t286498, NM(61), SITE(193372), t286499, uint32_t(5)); }); });
{ double n3_117453 = 0.0;
for (; (n3_117453 < 4.0); (n3_117453 = (n3_117453 + 1.0))) {
(void)({ const Value t286501 = p3_117452; ({ const Value t286502[] = {listed({listed({Value((-0.055)), Value((0.015 + ((n3_117453 * 0.022) * u_117449)))}), listed({Value(0.055), Value((0.015 + ((n3_117453 * 0.022) * u_117449)))})}), TX(1867), Value(0.006)}; invoke(t286501, NM(117), SITE(193373), t286502, uint32_t(3)); }); });
} }
return undefined;
}
// function 179687
Value w21429(const Call& c) { Globals& G = *now_; (void)c;     Value c2_117494 = c[0]; 
const Value t286634 = c2_117494; needObject(t286634); Value P15_117495 = get(t286634, NM(892), SITE(193462)); Value r4_117496 = ({ const Value t286635[] = {TX(3159), Value((num(get(P15_117495, NM(12), SITE(193463))) - 0.5))}; construct(G.Way2_6083, t286635, uint32_t(2)); }); Value h4_117497 = ({ const Value t286636[] = {TX(3160), get(P15_117495, NM(690), SITE(193464))}; construct(G.Way2_6083, t286636, uint32_t(2)); }); Value has10_117498 = made(SHAPE(185), {TX(178), TX(4553)});
(void)({ const Value t286639 = ({ const Value t286637 = r4_117496; ({ const Value t286638[] = {Value((num(get(P15_117495, NM(690), SITE(193465))) - 0.72)), Value(1.0), has10_117498}; invoke(t286637, NM(1136), SITE(193466), t286638, uint32_t(3)); }); }); ({ const Value t286640[] = {Value(1.0)}; invoke(t286639, NM(169), SITE(193467), t286640, uint32_t(1)); }); });
Value t0_117499 = get(r4_117496, NM(174), SITE(193468));
(void)({ const Value t286647 = ({ const Value t286645 = ({ const Value t286643 = ({ const Value t286641 = r4_117496; ({ const Value t286642[] = {TX(1379), Value(3.4), has10_117498}; invoke(t286641, NM(1140), SITE(193469), t286642, uint32_t(3)); }); }); ({ const Value t286644[] = {TX(1241), Value(1.8)}; invoke(t286643, NM(1140), SITE(193470), t286644, uint32_t(2)); }); }); ({ const Value t286646[] = {Value((num(get(P15_117495, NM(12), SITE(193471))) - 0.5)), Value(1.1), made(SHAPE(182), {TX(4248)})}; invoke(t286645, NM(1136), SITE(193472), t286646, uint32_t(3)); }); }); ({ const Value t286648[] = {Value(1.0)}; invoke(t286647, NM(101), SITE(193473), t286648, uint32_t(1)); }); });
(void)({ const Value t286661 = ({ const Value t286659 = ({ const Value t286657 = ({ const Value t286655 = ({ const Value t286653 = ({ const Value t286651 = ({ const Value t286649 = h4_117497; ({ const Value t286650[] = {Value((num(t0_117499) - 0.3))}; invoke(t286649, NM(1151), SITE(193474), t286650, uint32_t(1)); }); }); ({ const Value t286652[] = {Value((-1.0))}; invoke(t286651, NM(169), SITE(193475), t286652, uint32_t(1)); }); }); ({ const Value t286654[] = {TX(1400), Value(3.4)}; invoke(t286653, NM(1140), SITE(193476), t286654, uint32_t(2)); }); }); ({ const Value t286656[] = {TX(1379), Value(2.4), has10_117498}; invoke(t286655, NM(1140), SITE(193477), t286656, uint32_t(3)); }); }); ({ const Value t286658[] = {Value(1.0)}; invoke(t286657, NM(169), SITE(193478), t286658, uint32_t(1)); }); }); ({ const Value t286660[] = {TX(1213), Value(1.4)}; invoke(t286659, NM(1140), SITE(193479), t286660, uint32_t(2)); }); }); invoke(t286661, NM(101), SITE(193480), nullptr, uint32_t(0)); });
return made(SHAPE(2954), {add(({ const Value t286662[] = {r4_117496, h4_117497}; call(G.longest_6084, undefined, t286662, uint32_t(2)); }), Value(0.3)), TX(16966), listed({listed({add(t0_117499, Value(0.3)), TX(3159), TX(16967)}), listed({add(t0_117499, Value(3.6)), TX(3160), TX(16968)})}), Value(array()), Value(function(w21430, "at", 1, {h4_117497, r4_117496}, 2))});
}
// host 179742
Value w21460(const Call& c) { Globals& G = *now_; (void)c;      
return G.host2_6197;
}
// function 180213
Value w21510(const Call& c) { (void)c;     Value c2_117583 = c[0]; 
const Value t286868 = c2_117583; needObject(t286868); Value P15_117584 = get(t286868, NM(892), SITE(193674)); double u_117585 = Jmod(num(get(c2_117583, NM(174), SITE(193675))), 31.0);
if (((u_117585 > 14.0) || equal(get(P15_117584, NM(1145), SITE(193676)), TX(3638)))) {
return undefined;
}
Value a2_117586 = add(get(P15_117584, NM(2343), SITE(193677)), Value(0.3)); double y_117587 = (truthy(({ const bool t286869 = equal(get(P15_117584, NM(1145), SITE(193678)), TX(3336)); t286869 ? Value(t286869) : get(get(get(c2_117583, NM(892), SITE(193679)), NM(81), SITE(193680)), NM(2469), SITE(193681)); })) ? 2.42 : 2.78); double fly3_117588 = ((u_117585 > 11.0) ? ((u_117585 - 11.0) / 3.0) : 0.0); double hop2_117589 = (std::floor((u_117585 / 2.4)) * 0.09);
(void)({ const Value t286870 = get(c2_117583, NM(124), SITE(193682)); ({ const Value t286871[] = {({ const Value t286872 = c2_117583; ({ const Value t286873[] = {add(add((truthy(get(get(get(c2_117583, NM(892), SITE(193684)), NM(81), SITE(193685)), NM(2469), SITE(193686))) ? a2_117586 : add(get(P15_117584, NM(186), SITE(193683)), Value(0.4))), Value(hop2_117589)), Value((fly3_117588 * 1.6)))}; invoke(t286872, NM(481), SITE(193687), t286873, uint32_t(1)); }); }), Value(({ Value t286874 = get(get(c2_117583, NM(806), SITE(193688)), NM(456), SITE(193689)); (num(t286874) - ((y_117587 + (fly3_117588 * 1.6)) * num(get(get(c2_117583, NM(806), SITE(193690)), NM(152), SITE(193691))))); })), Value(function(w21511, "", 1, {Value(fly3_117588), c2_117583}, 2))}; invoke(t286870, NM(81), SITE(193692), t286871, uint32_t(3)); }); });
return undefined;
}
// extras2 180285
Value w21522(const Call& c) { (void)c;      
return undefined;
}
// function 181224
Value w21648(const Call& c) { Globals& G = *now_; (void)c;     Value c2_117937 = c[0]; 
const Value t287946 = c2_117937; needObject(t287946); Value P15_117938 = get(t287946, NM(892), SITE(194448)); double x_117939 = (num(get(P15_117938, NM(690), SITE(194449))) - 0.82); Value g_117940 = ({ const Value t287947[] = {TX(4645), ({ const Value t287948[] = {P15_117938}; call(G.door3_6233, undefined, t287948, uint32_t(1)); })}; construct(G.Way2_6083, t287947, uint32_t(2)); }); Value h4_117941 = ({ const Value t287949[] = {TX(3155), get(P15_117938, NM(690), SITE(194450))}; construct(G.Way2_6083, t287949, uint32_t(2)); });
(void)({ const Value t287952 = ({ const Value t287950 = g_117940; ({ const Value t287951[] = {Value(x_117939), Value(0.8)}; invoke(t287950, NM(1136), SITE(194451), t287951, uint32_t(2)); }); }); ({ const Value t287953[] = {Value(1.0)}; invoke(t287952, NM(169), SITE(194452), t287953, uint32_t(1)); }); });
Value t0_117942 = get(g_117940, NM(174), SITE(194453));
(void)({ const Value t287961 = ({ const Value t287958 = ({ const Value t287956 = ({ const Value t287954 = g_117940; ({ const Value t287955[] = {TX(1400), Value(3.2)}; invoke(t287954, NM(1140), SITE(194454), t287955, uint32_t(2)); }); }); ({ const Value t287957[] = {TX(635), Value(2.6)}; invoke(t287956, NM(1140), SITE(194455), t287957, uint32_t(2)); }); }); ({ const Value t287959[] = {({ const Value t287960[] = {P15_117938}; call(G.door3_6233, undefined, t287960, uint32_t(1)); }), Value(0.9)}; invoke(t287958, NM(1136), SITE(194456), t287959, uint32_t(2)); }); }); ({ const Value t287962[] = {Value(1.0)}; invoke(t287961, NM(101), SITE(194457), t287962, uint32_t(1)); }); });
(void)({ const Value t287973 = ({ const Value t287971 = ({ const Value t287969 = ({ const Value t287967 = ({ const Value t287965 = ({ const Value t287963 = h4_117941; ({ const Value t287964[] = {Value(1.0)}; invoke(t287963, NM(169), SITE(194458), t287964, uint32_t(1)); }); }); ({ const Value t287966[] = {TX(4670), add(t0_117942, Value(0.4))}; invoke(t287965, NM(1140), SITE(194459), t287966, uint32_t(2)); }); }); ({ const Value t287968[] = {Value((-1.0))}; invoke(t287967, NM(169), SITE(194460), t287968, uint32_t(1)); }); }); ({ const Value t287970[] = {TX(1386), Value(1.2)}; invoke(t287969, NM(1140), SITE(194461), t287970, uint32_t(2)); }); }); ({ const Value t287972[] = {TX(509), Value(3.0)}; invoke(t287971, NM(1140), SITE(194462), t287972, uint32_t(2)); }); }); invoke(t287973, NM(101), SITE(194463), nullptr, uint32_t(0)); });
return made(SHAPE(2942), {({ const Value t287974[] = {g_117940, h4_117941}; call(G.longest_6084, undefined, t287974, uint32_t(2)); }), listed({listed({add(t0_117942, Value(1.0)), TX(4645), (truthy(Jmod(num(get(c2_117937, NM(126), SITE(194464))), 2.0)) ? TX(17121) : TX(17122))})}), Value(array()), Value(function(w21649, "at", 1, {h4_117941, g_117940}, 2))});
}
// cheese 181367
Value w21674(const Call& c) { (void)c;     Value p_117967 = c[0]; Value t288012 = c[1]; if (t288012.undef()) t288012 = Value(0.3); Value r4_117968 = t288012; Value cut3_117969 = c[2]; 
(void)({ const Value t288013 = p_117967; ({ const Value t288014[] = {Value(0.0), Value(0.0), r4_117968, TX(17123)}; invoke(t288013, NM(171), SITE(194490), t288014, uint32_t(4)); }); });
(void)({ const Value t288015 = p_117967; ({ const Value t288016[] = {Value(0.0), Value(0.0), Value((num(r4_117968) * 0.9)), TX(4761), Value(0.0)}; invoke(t288015, NM(171), SITE(194491), t288016, uint32_t(5)); }); });
(void)({ const Value t288017 = p_117967; ({ const Value t288018[] = {TX(17124), Value(0.0), Value(((-num(r4_117968)) * 0.16)), Value((num(r4_117968) * 0.34)), TX(17125), TX(11), Value(600.0)}; invoke(t288017, NM(174), SITE(194492), t288018, uint32_t(7)); }); });
(void)({ const Value t288019 = p_117967; ({ const Value t288020[] = {Value(0.0), Value(0.0), Value((num(r4_117968) * 0.72)), Value(0.2), Value(5.9), TX(17126), Value(0.008)}; invoke(t288019, NM(275), SITE(194493), t288020, uint32_t(7)); }); });
if (truthy(cut3_117969)) {
(void)({ const Value t288021 = p_117967; ({ const Value t288022[] = {Value((-num(r4_117968))), Value((-num(r4_117968))), Value((num(r4_117968) * 2.0)), r4_117968, TX(15), Value(0.0)}; invoke(t288021, NM(61), SITE(194494), t288022, uint32_t(6)); }); });
}
return undefined;
}
// S39 182579
Value w21802(const Call& c) { Globals& G = *now_; (void)c;     Value t_118354 = c[0]; Value a2_118355 = c[1]; Value b_118356 = c[2]; 
return ({ const Value t288977[] = {Value(({ double t288978 = (num(t_118354) - num(a2_118355)); (t288978 / (num(b_118356) - num(a2_118355))); }))}; call(G.ease23_6298, undefined, t288977, uint32_t(1)); });
}
// arch3 182720
Value w21808(const Call& c) { Globals& G = *now_; (void)c;     Value G23_118372 = c[0]; 
Value d_118373 = ({ const Value t288991[] = {G23_118372}; call(G.side7_6307, undefined, t288991, uint32_t(1)); }); double post2_118374 = (truthy(get(G23_118372, NM(148), SITE(195065))) ? ({ double t288992 = (num(get(G23_118372, NM(2149), SITE(195061))) - 1.32); Jmin(t288992, (num(get(G23_118372, NM(394), SITE(195062))) - 0.14)); }) : ({ Value t288993 = add(get(G23_118372, NM(2149), SITE(195063)), Value(1.32)); Jmax(num(t288993), num(add(get(G23_118372, NM(166), SITE(195064)), Value(0.14)))); })); double out10_118375 = std::fabs((post2_118374 - num(get(G23_118372, NM(2149), SITE(195066)))));
return made(SHAPE(2980), {d_118373, Value(post2_118374), Value(out10_118375)});
}
// function 185368
Value w22219(const Call& c) { (void)c;   const Value c2_119474 = c.fn->held_()[0];  Value p_119488 = c[0]; 
Value G23_119489 = get(c2_119474, NM(678), SITE(198154));
for (Walk t292327(listed({get(G23_119489, NM(158), SITE(198155)), get(G23_119489, NM(149), SITE(198156))})); t292327.next();) { Value w_119490 = t292327.now();
{ double n3_119491 = 0.0;
for (; (n3_119491 < 22.0); (n3_119491 = (n3_119491 + 1.0))) {
{
double a2_119492 = ({ double t292331 = ({ Value t292329 = get(w_119490, NM(7), SITE(198157)); (num(t292329) - (num(get(w_119490, NM(61), SITE(198158))) * 1.15)); }); (t292331 + ((({ double t292330 = n3_119491; (t292330 * num(get(w_119490, NM(61), SITE(198159)))); }) * 2.3) / 21.0)); }); double h4_119493 = (0.1 + (0.16 * std::fabs(std::sin((n3_119491 * 7.3)))));
(void)({ const Value t292332 = p_119488; ({ const Value t292333[] = {listed({listed({Value(a2_119492), Value(0.0)}), listed({Value((a2_119492 + (0.03 * std::sin((n3_119491 * 5.0))))), Value(h4_119493)})}), (truthy(Jmod(n3_119491, 3.0)) ? TX(17381) : TX(17382)), Value(0.012)}; invoke(t292332, NM(117), SITE(198160), t292333, uint32_t(3)); }); });
}
} }
}
return undefined;
}
// function 185374
Value w22220(const Call& c) { (void)c;   const Value c2_119474 = c.fn->held_()[0]; const Value t_119475 = c.fn->held_()[1]; const Value kick_119476 = c.fn->held_()[2];  Value p_119494 = c[0]; 
return ({ const Value t292334 = p_119494; ({ const Value t292335[] = {Value((num(get(get(c2_119474, NM(892), SITE(198161)), NM(526), SITE(198162))) - 0.62)), Value(0.02), Value(function(w22221, "", 1, {t_119475, kick_119476}, 2))}; invoke(t292334, NM(638), SITE(198163), t292335, uint32_t(3)); }); });
}
// show 185773
Value w22276(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_119626 = c[0]; Value t292546 = c[1]; if (t292546.undef()) t292546 = Value(object()); Value o_119627 = t292546; 
(void)({ const Value t292547 = global(NM(50), SITE(198312)); ({ const Value t292548[] = {self, made(SHAPE(3056), {q2_119626, get(q2_119626, NM(647), SITE(198313)), q2_119626, Value(0.0), Value(object()), null, null, Value(object()), null, null, null, Value(array()), null, Value(2.0), Value(0.0), Value(1.0)})}; invoke(t292547, NM(55), SITE(198314), t292548, uint32_t(2)); }); });
(void)({ const Value t292549 = get(self, NM(1146), SITE(198315)); ({ const Value t292550[] = {get(q2_119626, NM(532), SITE(198316)), ({ const Value t292551 = get(q2_119626, NM(1232), SITE(198317)); truthy(t292551) ? t292551 : Value(0.0); }), get(q2_119626, NM(3763), SITE(198318))}; invoke(t292549, NM(76), SITE(198319), t292550, uint32_t(3)); }); });
(void)({ Value t292553 = get(self, NM(1717), SITE(198320)); ({ const Value t292552 = ({ 0.0; undefined; }); set(t292553, NM(532), t292552, SITE(198321)); t292552; }); });
(void)({ const Value t292554 = get(get(self, NM(1146), SITE(198322)), NM(127), SITE(198323)); set(self, NM(678), t292554, SITE(198324)); t292554; });
(void)({ const double t292555 = 1.0; set(get(self, NM(1464), SITE(198325)), NM(522), Value(t292555), SITE(198326)); t292555; });
Value s2_119628 = ({ const Value t292557 = ({ const Value t292556 = get(q2_119626, NM(1463), SITE(198327)); truthy(t292556) ? t292556 : get(q2_119626, NM(2136), SITE(198328)); }); truthy(t292557) ? t292557 : Value(1.0); }); Value set8_119629 = ({ Value t292558 = G.SETS4_6282; element(t292558, get(q2_119626, NM(647), SITE(198329))); });
(void)({ const Value t292559 = (truthy(set8_119629) ? Value(object()) : f6658(get(q2_119626, NM(647), SITE(198330)), q2_119626)); set(self, NM(337), t292559, SITE(198331)); t292559; });
(void)({ const Value t292561 = made(SHAPE(3057), {s2_119628, Value(array()), ({ Value t292560 = listed({TX(3637), TX(4735), TX(4730)}); element(t292560, Jmod(num(s2_119628), 3.0)); })}); set(self, NM(296), t292561, SITE(198332)); t292561; });
const Value t292562 = listOf(listed({get(self, NM(4), SITE(198333)), get(self, NM(140), SITE(198334))})); Value w_119630 = element(t292562, 0.0); Value h4_119631 = element(t292562, 1.0);
if (truthy(w_119630)) {
(void)({ const Value t292563 = self; ({ const Value t292564[] = {w_119630, h4_119631}; invoke(t292563, NM(4309), SITE(198335), t292564, uint32_t(2)); }); });
}
(void)({ const Value t292565 = o_119627; set(self, NM(4045), t292565, SITE(198336)); t292565; });
return self;
}
// function 185973
Value w22313(const Call& c) { (void)c;   const Value look7_119698 = c.fn->held_()[0]; const Value m3_119697 = c.fn->held_()[1]; const Value T6_119699 = c.fn->held_()[2];  Value x_119700 = c[0]; Value k_119701 = c[1]; 
return f959(x_119700, Value(0.0), Value(0.0), k_119701, ({ Obj* t292855 = object(3); copyInto(t292855, look7_119698); copyInto(t292855, m3_119697); t292855->put(NM(507), T6_119699); Value{t292855}; }));
}
// function 186368
Value w22364(const Call& c) { Globals& G = *now_; (void)c;   const Value l_119977 = c.fn->held_()[0]; const Value c2_119976 = c.fn->held_()[1];  Value a2_119983 = c[0]; Value n3_119984 = c[1]; 
return add(a2_119983, (truthy(n3_119984) ? Value(({ double t293413 = ({ Value t293411 = get(element(l_119977, n3_119984), NM(302), SITE(198829)); (num(t293411) - num(get(element(l_119977, (num(n3_119984) - 1.0)), NM(302), SITE(198830)))); }); (t293413 * num(({ const Value t293412[] = {get(c2_119976, NM(174), SITE(198831)), Value((num(element(G.LOTS3_6476, n3_119984)) - 0.75)), add(element(G.LOTS3_6476, n3_119984), Value(0.35))}; call(G.st3_6442, undefined, t293412, uint32_t(3)); }))); })) : get(element(l_119977, 0.0), NM(302), SITE(198832))));
}
// function 187445
Value w22481(const Call& c) { Globals& G = *now_; (void)c;   const Value low9_120532 = c.fn->held_()[0]; const double H7_120539 = num(c.fn->held_()[1]);  Value p2_120540 = c[0]; 
Value A3_120541 = (truthy(low9_120532) ? listed({Value((-1.4)), Value(1.5)}) : listed({Value(1.64), Value(4.54)}));
(void)({ const Value t295076 = p2_120540; ({ Arr* t295077 = array(6); t295077->push(Value((0.05 * H7_120539))); t295077->push(Value(0.05)); t295077->push(Value(0.026)); spread(t295077, A3_120541); t295077->push(G.INK18_6494); t295077->push(Value(0.016)); const Value t295077r = invoke(t295076, NM(275), SITE(200257), t295077->a, uint32_t(t295077->n)); keep(t295077); t295077r; }); });
(void)({ const Value t295078 = p2_120540; ({ Arr* t295079 = array(6); t295079->push(Value((0.05 * H7_120539))); t295079->push(Value(0.05)); t295079->push(Value(0.026)); spread(t295079, A3_120541); t295079->push(TX(17689)); t295079->push(Value(0.01)); const Value t295079r = invoke(t295078, NM(275), SITE(200258), t295079->a, uint32_t(t295079->n)); keep(t295079); t295079r; }); });
(void)({ const Value t295080 = p2_120540; ({ const Value t295081[] = {TX(17690), ({ const Value t295082 = p2_120540; ({ const Value t295083[] = {Value((-0.041)), Value(0.0), Value(0.041), Value(0.0), listed({Value(0.0), TX(17691)}), listed({Value(0.45), TX(17692)}), listed({Value(1.0), TX(17693)})}; invoke(t295082, NM(127), SITE(200259), t295083, uint32_t(7)); }); })}; invoke(t295080, NM(473), SITE(200260), t295081, uint32_t(2)); }); });
(void)({ const Value t295084 = p2_120540; ({ const Value t295085[] = {Value(0.0), Value(0.095), Value(0.041), Value(0.015), TX(17694)}; invoke(t295084, NM(472), SITE(200261), t295085, uint32_t(5)); }); });
(void)({ const Value t295086 = p2_120540; ({ const Value t295087[] = {Value(0.0), Value(0.093), Value(0.035), Value(0.011), TX(17695), Value(0.0)}; invoke(t295086, NM(472), SITE(200262), t295087, uint32_t(6)); }); });
return undefined;
}
// function 187541
Value w22506(const Call& c) { Globals& G = *now_; (void)c;   const double w_120584 = num(c.fn->held_()[0]); const double h4_120585 = num(c.fn->held_()[1]); const double mouth2_120588 = num(c.fn->held_()[2]);  Value p2_120618 = c[0]; 
(void)({ const Value t295252 = p2_120618; ({ const Value t295253[] = {listed({listed({Value(((-w_120584) / 2.0)), Value((h4_120585 / 2.0))}), listed({Value((w_120584 / 2.0)), Value((h4_120585 / 2.0))}), listed({Value(((w_120584 / 2.0) - 0.012)), Value((((h4_120585 / 2.0) - 0.02) + (0.055 * mouth2_120588)))}), listed({Value((((-w_120584) / 2.0) + 0.012)), Value((((h4_120585 / 2.0) - 0.02) + (0.055 * mouth2_120588)))})}), ((mouth2_120588 > 0.4) ? TX(17712) : TX(17713)), Value(1.0), Value(0.0011)}; invoke(t295252, NM(124), SITE(200341), t295253, uint32_t(4)); }); });
(void)({ const Value t295254 = p2_120618; ({ const Value t295255[] = {listed({listed({Value((((-w_120584) / 2.0) + 0.01)), Value((((-h4_120585) / 2.0) + 0.02))}), listed({Value((((-w_120584) / 2.0) + 0.034)), Value((((-h4_120585) / 2.0) + 0.004))})}), TX(17714), Value(0.0012)}; invoke(t295254, NM(117), SITE(200342), t295255, uint32_t(3)); }); });
(void)({ const Value t295256 = p2_120618; ({ const Value t295257[] = {listed({listed({Value(((w_120584 / 2.0) - 0.03)), Value(((h4_120585 / 2.0) - 0.03))}), listed({Value(((w_120584 / 2.0) - 0.008)), Value(((h4_120585 / 2.0) - 0.05))})}), TX(17715), Value(0.0012)}; invoke(t295256, NM(117), SITE(200343), t295257, uint32_t(3)); }); });
(void)({ const Value t295258 = p2_120618; ({ const Value t295259[] = {listed({listed({Value((((-w_120584) / 2.0) + 0.004)), Value((-0.012))}), listed({Value(((w_120584 / 2.0) - 0.004)), Value((-0.016))})}), TX(17716), Value(0.003)}; invoke(t295258, NM(117), SITE(200344), t295259, uint32_t(3)); }); });
(void)({ const Value t295260 = p2_120618; ({ const Value t295261[] = {Value(0.05), Value((-0.034)), Value(0.013), Value(0.011), Value(0.0), TX(17717), Value(0.0016)}; invoke(t295260, NM(472), SITE(200345), t295261, uint32_t(7)); }); });
(void)({ const Value t295262[] = {p2_120618, TX(4396), Value((-0.052)), Value((-0.026)), Value(0.0165), TX(17718), Value(0.0021)}; call(G.hand3_6515, undefined, t295262, uint32_t(7)); });
return undefined;
}
// tin 188034
Value w22579(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_120862 = c[0]; Value q2_120863 = c[1]; Value arm3_120864 = c[2]; 
Value L5_120865 = ({ const Value t295861 = get(get(self, NM(892), SITE(200790)), NM(278), SITE(200791)); ({ const Value t295862[] = {Value(function(w22580, "", 1, {self}, 2))}; invoke(t295861, NM(70), SITE(200792), t295862, uint32_t(1)); }); }); Value e_120866 = ({ const Value t295863 = L5_120865; ({ const Value t295864[] = {Value((-1.0))}; invoke(t295863, NM(81), SITE(200793), t295864, uint32_t(1)); }); }); double u_120867 = ({ Value t295865 = get(self, NM(174), SITE(200794)); (num(t295865) - num(element(e_120866, 0.0))); }); Value from4_120868 = (less(lengthOf(L5_120865, SITE(200796)), Value(1.0), 1) ? element(({ const Value t295866 = L5_120865; ({ const Value t295867[] = {Value((-2.0))}; invoke(t295866, NM(81), SITE(200795), t295867, uint32_t(1)); }); }), 1.0) : element(e_120866, 1.0)); Value f3_120869 = ({ const Value t295868[] = {Value((u_120867 / 0.42))}; call(G.clamp62_6521, undefined, t295868, uint32_t(1)); }); Value tip2_120870 = (equal(from4_120868, element(e_120866, 1.0)) ? element(e_120866, 1.0) : Value((truthy(element(e_120866, 1.0)) ? (less(f3_120869, Value(1.0), 0) ? (num(f3_120869) * num(f3_120869)) : (1.0 - ((0.07 * std::exp(((-7.0) * (u_120867 - 0.42)))) * std::fabs(std::sin(((u_120867 - 0.42) * 13.0)))))) : (1.0 - num(({ const Value t295869[] = {f3_120869}; call(G.ease30_6523, undefined, t295869, uint32_t(1)); })))))); double W9_120871 = 0.08; double H7_120872 = G.TOP15_6530; double r4_120873 = 0.013;
(void)({ const Value t295870 = p_120862; ({ const Value t295871[] = {Value(G.TIN6_6529), Value(0.0), Value(function(w22581, "", 1, {tip2_120870}, 2))}; invoke(t295870, NM(638), SITE(200797), t295871, uint32_t(3)); }); });
(void)({ const Value t295872 = p_120862; ({ const Value t295873[] = {Value(({ double t295874 = G.TIN6_6529; (t295874 + (W9_120871 * num(tip2_120870))); })), Value((({ double t295875 = (W9_120871 * num(tip2_120870)); (t295875 * std::sin(((num(tip2_120870) * M_PI) / 2.0))); }) * 0.02)), Value(function(w22582, "", 1, {Value(W9_120871), tip2_120870, Value(H7_120872), Value(r4_120873), q2_120863, arm3_120864, self}, 2))}; invoke(t295872, NM(638), SITE(200798), t295873, uint32_t(3)); }); });
if (truthy(arm3_120864)) {
{
(void)({ const Value t295876 = self; ({ const Value t295877[] = {p_120862, arm3_120864}; invoke(t295876, NM(183), SITE(200799), t295877, uint32_t(2)); }); });
(void)({ const Value t295878 = self; ({ const Value t295879[] = {p_120862, arm3_120864}; invoke(t295878, NM(214), SITE(200800), t295879, uint32_t(2)); }); });
}
}
return undefined;
}
// function 188038
Value w22584(const Call& c) { (void)c; const Value self = c.fn->held_()[6];  const double W9_120871 = num(c.fn->held_()[0]); const double H7_120872 = num(c.fn->held_()[1]); const double r4_120873 = num(c.fn->held_()[2]); const Value q2_120863 = c.fn->held_()[3]; const Value tip2_120870 = c.fn->held_()[4]; const Value arm3_120864 = c.fn->held_()[5];  Value p4_120878 = c[0]; 
return ({ const Value t295887 = p4_120878; ({ const Value t295888[] = {Value((-W9_120871)), Value(0.0), Value(function(w22585, "", 1, {Value(H7_120872), Value(W9_120871), Value(r4_120873), q2_120863, tip2_120870, arm3_120864, self}, 2))}; invoke(t295887, NM(638), SITE(200805), t295888, uint32_t(3)); }); });
}
// night10 188521
Value w22643(const Call& c) { (void)c;     Value p_121174 = c[0]; Value w_121175 = c[1]; Value h4_121176 = c[2]; Value a2_121177 = c[3]; Value b_121178 = c[4]; 
(void)({ const Value t296530 = p_121174; ({ const Value t296531[] = {Value((-0.1)), Value((-0.1)), add(w_121175, Value(0.2)), add(h4_121176, Value(0.2)), ({ const Value t296532 = p_121174; ({ const Value t296533[] = {Value(0.0), Value(0.0), Value(0.0), h4_121176, listed({Value(0.0), b_121178}), listed({Value(1.0), a2_121177})}; invoke(t296532, NM(127), SITE(201217), t296533, uint32_t(6)); }); }), Value(0.0)}; invoke(t296530, NM(61), SITE(201218), t296531, uint32_t(6)); }); });
return undefined;
}
// back 188796
Value w22675(const Call& c) { (void)c;     Value p_121330 = c[0]; 
(void)({ const Value t296960 = p_121330; ({ const Value t296961[] = {Value((-0.1)), Value(2.2), Value(6.0), Value(0.4), TX(4470)}; invoke(t296960, NM(61), SITE(201383), t296961, uint32_t(5)); }); });
return undefined;
}
// lock 189275
Value w22759(const Call& c) { (void)c;     Value q2_121530 = c[0]; 
return made(SHAPE(3115), {Value(5.0), Value(0.2), Value(8.4), listed({Value(54.0), Value(60.0), Value(84.0)}), listed({listed({Value(0.0), TX(4727), Value((-10.0)), Value(0.7), Value(0.3)}), listed({Value(0.5), TX(4714), Value((-3.0)), Value(0.3)}), listed({Value(3.4), TX(4722), Value((-9.0)), Value(0.5)}), listed({Value(6.6), TX(4685), Value((-17.0)), Value(0.9), Value(0.95)})}), Value(function(w22760, "torch", 1, {}, 2)), Value(function(w22761, "back", 3, {}, 2)), Value(function(w22764, "live", 0, {}, 2))});
}
// back 189626
Value w22819(const Call& c) { Globals& G = *now_; (void)c;   const bool T6_121682 = truthy(c.fn->held_()[0]);  Value p_121689 = c[0]; Value w_121690 = c[1]; Value h4_121691 = c[2]; 
(void)({ const Value t297977 = p_121689; ({ const Value t297978[] = {Value((-0.1)), Value((-0.1)), add(w_121690, Value(0.2)), add(h4_121691, Value(0.2)), TX(18054), Value(0.0)}; invoke(t297977, NM(61), SITE(201773), t297978, uint32_t(6)); }); });
{ double a2_121692 = 0.0; double n3_121693 = 0.0;
for (; less(Value(a2_121692), w_121690, 0); (n3_121693 = (n3_121693 + 1.0))) {
{
double b_121694 = (0.15 + (num(({ const Value t297980[] = {Value(n3_121693), Value(1.0)}; call(G.hash_268, undefined, t297980, uint32_t(2)); })) * 0.06));
(void)({ const Value t297981 = p_121689; ({ const Value t297982[] = {Value(a2_121692), Value(0.0), Value((b_121694 - 0.008)), h4_121691, glue({TX(470), Value(double(i32((92.0 + (num(({ const Value t297983[] = {Value(n3_121693), Value(2.0)}; call(G.hash_268, undefined, t297983, uint32_t(2)); })) * 30.0))) | i32(0.0))), TX(1), Value(double(i32((70.0 + (num(({ const Value t297984[] = {Value(n3_121693), Value(2.0)}; call(G.hash_268, undefined, t297984, uint32_t(2)); })) * 24.0))) | i32(0.0))), TX(1), Value(double(i32((50.0 + (num(({ const Value t297985[] = {Value(n3_121693), Value(2.0)}; call(G.hash_268, undefined, t297985, uint32_t(2)); })) * 18.0))) | i32(0.0))), TX(22)}), Value(0.0)}; invoke(t297981, NM(61), SITE(201774), t297982, uint32_t(6)); }); });
(void)(a2_121692 = (a2_121692 + b_121694));
}
} }
(void)({ const Value t297986 = p_121689; ({ const Value t297987[] = {Value((-0.1)), Value(0.0), Value(0.1), h4_121691, TX(4320), Value(0.0)}; invoke(t297986, NM(61), SITE(201775), t297987, uint32_t(6)); }); });
for (Walk t297988(listed({Value(0.5), Value(1.5)})); t297988.next();) { Value y_121695 = t297988.now();
(void)({ const Value t297989 = p_121689; ({ const Value t297990[] = {Value((-0.1)), y_121695, add(w_121690, Value(0.2)), Value(0.08), TX(18055), Value(0.0)}; invoke(t297989, NM(61), SITE(201776), t297990, uint32_t(6)); }); });
}
if (T6_121682) {
{
(void)({ const Value t297991 = p_121689; ({ const Value t297992[] = {Value(0.25), Value(0.0), Value(1.5), h4_121691, TX(18056), G.INK21_6567}; invoke(t297991, NM(61), SITE(201777), t297992, uint32_t(6)); }); });
(void)({ const Value t297993 = p_121689; ({ const Value t297994[] = {Value(0.25), Value(0.7), Value(1.5), h4_121691, TX(18057), Value(0.0)}; invoke(t297993, NM(61), SITE(201778), t297994, uint32_t(6)); }); });
(void)({ const Value t297995 = p_121689; ({ const Value t297996[] = {Value(0.2), Value(0.0), Value(0.1), h4_121691, TX(12119)}; invoke(t297995, NM(61), SITE(201779), t297996, uint32_t(5)); }); });
(void)({ const Value t297997 = p_121689; ({ const Value t297998[] = {Value(1.72), Value(0.0), Value(0.1), h4_121691, TX(12119)}; invoke(t297997, NM(61), SITE(201780), t297998, uint32_t(5)); }); });
{ double i_121696 = 0.0;
for (; (i_121696 < 26.0); (i_121696 = (i_121696 + 1.0))) {
(void)({ const Value t298000 = p_121689; ({ const Value t298001[] = {listed({listed({Value((0.3 + (num(({ const Value t298002[] = {Value(i_121696), Value(3.0)}; call(G.hash_268, undefined, t298002, uint32_t(2)); })) * 1.4))), Value(0.06)}), listed({Value((0.32 + (num(({ const Value t298003[] = {Value(i_121696), Value(3.0)}; call(G.hash_268, undefined, t298003, uint32_t(2)); })) * 1.4))), Value((0.2 + (0.2 * num(({ const Value t298004[] = {Value(i_121696), Value(4.0)}; call(G.hash_268, undefined, t298004, uint32_t(2)); })))))})}), TX(17142), Value(0.012)}; invoke(t298000, NM(117), SITE(201781), t298001, uint32_t(3)); }); });
} }
}
}
(void)({ const Value t298005 = p_121689; ({ const Value t298006[] = {Value(4.7), Value(1.02), Value(1.6), Value(0.04), TX(12119)}; invoke(t298005, NM(61), SITE(201782), t298006, uint32_t(5)); }); });
{ double i_121697 = 0.0;
for (; (i_121697 < 6.0); (i_121697 = (i_121697 + 1.0))) {
{
(void)({ const Value t298008 = p_121689; ({ const Value t298009[] = {Value((4.76 + (i_121697 * 0.25))), Value(1.06), Value(0.2), Value(0.11), TX(4646), G.INK21_6567, Value(0.01)}; invoke(t298008, NM(61), SITE(201783), t298009, uint32_t(7)); }); });
(void)({ const Value t298010 = p_121689; ({ const Value t298011[] = {Value((4.8 + (i_121697 * 0.25))), Value(1.09), Value(0.1), Value(0.04), TX(17151), Value(0.0)}; invoke(t298010, NM(61), SITE(201784), t298011, uint32_t(6)); }); });
}
} }
(void)({ const Value t298012[] = {p_121689, w_121690, TX(18058), Value(0.06)}; call(G.tarmac2_6588, undefined, t298012, uint32_t(4)); });
return undefined;
}
// function 189665
Value w22823(const Call& c) { (void)c;   const Value draw5_121683 = c.fn->held_()[0];  Value p3_121706 = c[0]; 
return ({ const Value t298051[] = {p3_121706}; call(draw5_121683, undefined, t298051, uint32_t(1)); });
}
// table9 190295
Value w22899(const Call& c) { (void)c;     Value p_121988 = c[0]; Value a2_121989 = c[1]; Value w_121990 = c[2]; Value t298589 = c[3]; if (t298589.undef()) t298589 = Value(0.74); Value y_121991 = t298589; Value t298590 = c[4]; if (t298590.undef()) t298590 = TX(17879); Value c2_121992 = t298590; 
(void)({ const Value t298591 = p_121988; ({ const Value t298592[] = {a2_121989, Value((num(y_121991) - 0.05)), w_121990, Value(0.05), ({ const Value t298593 = p_121988; ({ const Value t298594[] = {Value(0.0), Value((num(y_121991) - 0.05)), Value(0.0), y_121991, listed({Value(0.0), TX(17743)}), listed({Value(1.0), TX(17741)})}; invoke(t298593, NM(127), SITE(202119), t298594, uint32_t(6)); }); })}; invoke(t298591, NM(61), SITE(202120), t298592, uint32_t(5)); }); });
for (Walk t298595(listed({Value(0.06), Value((num(w_121990) - 0.13))})); t298595.next();) { Value x_121993 = t298595.now();
(void)({ const Value t298596 = p_121988; ({ const Value t298597[] = {add(a2_121989, x_121993), Value(0.0), Value(0.07), Value((num(y_121991) - 0.05)), c2_121992}; invoke(t298596, NM(61), SITE(202121), t298597, uint32_t(5)); }); });
}
return undefined;
}
// live 190599
Value w22951(const Call& c) { Globals& G = *now_; (void)c;     Value p_122137 = c[0]; Value t_122138 = c[1]; Value q2_122139 = c[2]; 
if (equal(get(q2_122139, NM(1137), SITE(202350)), TX(1113))) {
(void)({ const Value t299023[] = {p_122137, Value(0.56), Value(0.03), TX(4383), Value(0.9)}; call(G.MUG_6683, undefined, t299023, uint32_t(5)); });
}
if (equal(get(q2_122139, NM(1137), SITE(202351)), TX(272))) {
{
(void)({ const Value t299024 = p_122137; ({ const Value t299025[] = {Value(0.095), Value(0.183), Value(0.05), Value(0.0145), TX(18173), G.INK22_6622, Value(0.003), Value(0.001)}; invoke(t299024, NM(61), SITE(202352), t299025, uint32_t(8)); }); });
(void)({ const Value t299026 = p_122137; ({ const Value t299027[] = {Value(0.103), Value(0.183), Value(0.018), Value(0.0145), TX(4786), Value(0.0)}; invoke(t299026, NM(61), SITE(202353), t299027, uint32_t(6)); }); });
}
}
return undefined;
}
// bus 190842
Value w22998(const Call& c) { (void)c;      
return made(SHAPE(1194), {Value(4.4), Value(0.42), listed({Value(196.0), Value(184.0), Value(166.0)}), listed({listed({Value(3.4), Value(1.1), Value(1.5), Value(1.2), listed({Value(255.0), Value(210.0), Value(150.0)}), Value(0.35)}), listed({Value(1.4), Value(1.7), Value(2.0), Value(1.0), listed({Value(226.0), Value(236.0), Value(240.0)}), Value(0.22)})}), listed({listed({Value(0.6), TX(4709), Value((-6.0)), Value(0.5)}), listed({Value(2.2), TX(4709), Value((-9.0)), Value(0.7)}), listed({Value(1.2), TX(4898), Value((-19.0)), Value(0.1), Value(0.9)})}), Value(function(w22999, "back", 3, {}, 2)), Value(function(w23003, "live", 3, {}, 2)), Value(function(w23004, "over", 1, {}, 2))});
}
// function 191062
Value w23032(const Call& c) { Globals& G = *now_; (void)c;   const Value t_122319 = c.fn->held_()[0]; const Value go4_122321 = c.fn->held_()[1];  Value x_122323 = c[0]; Value k_122324 = c[1]; 
return ({ double t299691 = (num(k_122324) * 0.92); f1089(x_122323, TX(1563), Value(0.0), Value(0.0), Value(t299691), ({ Obj* t299689 = object(5); t299689->put(NM(507), t_122319); t299689->put(NM(370), Value((-1.0))); t299689->put(NM(168), Value(function(w23033, "tint", 1, {}, 2))); t299689->put(NM(80), Value(5.0)); copyInto(t299689, ((less(go4_122321, Value(0.0), 1) && less(go4_122321, Value(9.0), 0)) ? made(SHAPE(2676), {Value((num(go4_122321) * 2.6))}) : made(SHAPE(3168), {Value((0.4 * num(({ const Value t299690[] = {t_122319, Value(2.0), Value(3.0)}; call(G.st5_6524, undefined, t299690, uint32_t(3)); }))))}))); Value{t299689}; })); });
}
// function 191904
Value w23191(const Call& c) { Globals& G = *now_; (void)c;     Value p2_122803 = c[0]; 
{ double i_122804 = 0.0;
for (; (i_122804 < 4.0); (i_122804 = (i_122804 + 1.0))) {
(void)({ const Value t300919 = p2_122803; ({ const Value t300920[] = {Value((-0.08)), Value((0.04 - (i_122804 * 0.02))), Value((0.15 - (0.04 * num(({ const Value t300921[] = {Value(i_122804), Value(2.0)}; call(G.hash_268, undefined, t300921, uint32_t(2)); }))))), Value(0.003), TX(18551), Value(0.0)}; invoke(t300919, NM(61), SITE(203191), t300920, uint32_t(6)); }); });
} }
(void)({ const Value t300922[] = {p2_122803, TX(18475), Value((-0.02)), Value((-0.05)), Value(0.024), TX(18214), Value(0.06)}; call(G.hand5_6666, undefined, t300922, uint32_t(7)); });
return undefined;
}
// fit4 193117
Value w23412(const Call& c) { Globals& G = *now_; (void)c;     Value q2_123531 = c[0]; Value w_123532 = c[1]; 
return Value(Jmax(num(w_123532), (num(add(({ const Value t302832[] = {get(q2_123531, NM(1077), SITE(204589))}; call(G.long3_6579, undefined, t302832, uint32_t(1)); }), w_123532)) - 4.6)));
}
// over 193395
Value w23467(const Call& c) { (void)c;   const Value W9_123678 = c.fn->held_()[0];  Value p_123684 = c[0]; Value t_123685 = c[1]; 
if (less(t_123685, Value(0.5), 1)) {
(void)({ const Value t303168 = p_123684; ({ const Value t303169[] = {Value((num(W9_123678) - 1.92)), Value(1.65), Value(0.5), listed({Value(90.0), Value(230.0), Value(150.0)}), Value(0.7)}; invoke(t303168, NM(470), SITE(204736), t303169, uint32_t(5)); }); });
}
return undefined;
}
// function 193538
Value w23504(const Call& c) { Globals& G = *now_; (void)c;     Value __123768 = c[0]; Value n3_123769 = c[1]; 
return glue({TX(15929), ({ const Value t303362 = Value(({ double t303361 = num(n3_123769); (t303361 / num(element(get(get(G.U_21, NM(779), SITE(204863)), NM(2551), SITE(204864)), 0.0))); })); ({ const Value t303363[] = {Value(2.0)}; invoke(t303362, NM(437), SITE(204865), t303363, uint32_t(1)); }); }), TX(18893)});
}
// do 193731
Value w23535(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_123805 = c[0]; 
Value next3_123806 = undefined;
{ try {
(void)(next3_123806 = ({ Arr* t303574 = array(2); t303574->push(get(self, NM(103), SITE(205067))); spread(t303574, a2_123805); const Value t303574r = call(G.act2_8331, undefined, t303574->a, uint32_t(t303574->n)); keep(t303574); t303574r; }));
}
 catch (Thrown& t303573) { (void)t303573; Value e_123811 = t303573.v;
(void)({ const Value t303575 = get(e_123811, NM(2831), SITE(205068)); set(self, NM(1642), t303575, SITE(205069)); t303575; });
return ({ const Value t303576 = self; ({ const Value t303577[] = {Value(true)}; invoke(t303576, NM(451), SITE(205070), t303577, uint32_t(1)); }); });
} }
Value was_123807 = get(self, NM(103), SITE(205071));
(void)({ const Value t303578 = next3_123806; set(self, NM(103), t303578, SITE(205072)); t303578; });
(void)({ const Value t303579 = self; invoke(t303579, NM(35), SITE(205073), nullptr, uint32_t(0)); });
(void)({ const Value t303580 = self; ({ const Value t303581[] = {was_123807}; invoke(t303580, NM(2356), SITE(205074), t303581, uint32_t(1)); }); });
Value show4_123808 = ({ const Value t303582 = get(self, NM(606), SITE(205075)); ({ const Value t303583[] = {a2_123805, was_123807, next3_123806}; invoke(t303582, NM(2148), SITE(205076), t303583, uint32_t(3)); }); });
if (truthy(lengthOf(({ const Value t303584 = self; ({ const Value t303585[] = {element(a2_123805, 0.0), was_123807, next3_123806, show4_123808}; invoke(t303584, NM(446), SITE(205077), t303585, uint32_t(4)); }); }), SITE(205078)))) {
(void)(show4_123808 = null);
}
(void)({ const Value t303586 = null; set(self, NM(1642), t303586, SITE(205079)); t303586; });
(void)({ const Value t303587 = null; set(self, NM(527), t303587, SITE(205080)); t303587; });
(void)({ const Value t303588 = null; set(self, NM(4499), t303588, SITE(205081)); t303588; });
Value n3_123809 = element(a2_123805, 0.0); double id_123810 = num(element(a2_123805, 1.0));
if (truthy(({ const Value t303589 = listed({TX(4891), TX(4892)}); ({ const Value t303590[] = {n3_123809}; invoke(t303589, NM(443), SITE(205082), t303590, uint32_t(1)); }); }))) {
return ({ const Value t303591 = self; ({ const Value t303592[] = {TX(3167)}; invoke(t303591, NM(4494), SITE(205083), t303592, uint32_t(1)); }); });
}
if (truthy(({ const bool t303594 = equal(n3_123809, TX(3657)); !t303594 ? Value(t303594) : ({ const Value t303593 = self; invoke(t303593, NM(833), SITE(205084), nullptr, uint32_t(0)); }); }))) {
return ({ const Value t303595 = self; invoke(t303595, NM(654), SITE(205085), nullptr, uint32_t(0)); });
}
if (truthy(({ const bool t303599 = (equal(n3_123809, TX(3167)) && !truthy(get(next3_123806, NM(159), SITE(205086)))); !t303599 ? Value(t303599) : ({ Value t303597; t303597 = ({ const Value t303598 = get(next3_123806, NM(2254), SITE(205087)); if (t303598.none()) goto L303596; lengthOf(t303598, SITE(205088)); }); L303596: t303597; }); }))) {
(void)({ const Value t303600 = made(SHAPE(3254), {glue({TX(3966), get(next3_123806, NM(652), SITE(205089)), TX(67), get(next3_123806, NM(2136), SITE(205090)), TX(67), get(next3_123806, NM(516), SITE(205091))}), get(next3_123806, NM(2254), SITE(205092)), get(next3_123806, NM(2136), SITE(205093))}); set(self, NM(4499), t303600, SITE(205094)); t303600; });
}
if (truthy(({ const Value t303601 = listed({TX(3298), TX(3331), TX(4893), TX(3167), TX(16336), TX(3336), TX(2613), TX(4372), TX(3615), TX(3059), TX(3234), TX(16625)}); ({ const Value t303602[] = {n3_123809}; invoke(t303601, NM(443), SITE(205095), t303602, uint32_t(1)); }); }))) {
return ({ const Value t303603 = self; ({ const Value t303604[] = {TX(3167)}; invoke(t303603, NM(4494), SITE(205096), t303604, uint32_t(1)); }); });
}
if ((equal(n3_123809, TX(4889)) && !truthy(({ const Value t303605 = get(next3_123806, NM(1318), SITE(205097)); ({ const Value t303606[] = {Value(function(w23536, "", 1, {Value(id_123810)}, 2))}; invoke(t303605, NM(73), SITE(205098), t303606, uint32_t(1)); }); })))) {
{
(void)({ const Value t303607 = self; ({ const Value t303608[] = {TX(3946)}; invoke(t303607, NM(4494), SITE(205099), t303608, uint32_t(1)); }); });
(void)({ const Value t303611 = get(({ const Value t303609 = get(next3_123806, NM(2293), SITE(205100)); ({ const Value t303610[] = {Value((-1.0))}; invoke(t303609, NM(81), SITE(205101), t303610, uint32_t(1)); }); }), NM(174), SITE(205102)); set(self, NM(1642), t303611, SITE(205103)); t303611; });
return ({ const Value t303612 = self; ({ const Value t303613[] = {Value(true)}; invoke(t303612, NM(451), SITE(205104), t303613, uint32_t(1)); }); });
}
}
if (equal(n3_123809, TX(4889))) {
{
double x_123813 = ({ Value t303618 = get(({ const Value t303614 = get(was_123807, NM(1318), SITE(205105)); ({ const Value t303615[] = {Value(function(w23537, "", 1, {Value(id_123810)}, 2))}; invoke(t303614, NM(208), SITE(205106), t303615, uint32_t(1)); }); }), NM(751), SITE(205107)); (num(t303618) - num(get(({ const Value t303616 = get(next3_123806, NM(1318), SITE(205108)); ({ const Value t303617[] = {Value(function(w23538, "", 1, {Value(id_123810)}, 2))}; invoke(t303616, NM(208), SITE(205109), t303617, uint32_t(1)); }); }), NM(751), SITE(205110)))); });
(void)({ const Value t303620 = ((x_123813 > 0.0) ? glue({({ const Value t303619[] = {Value(x_123813)}; call(G.__2_6770, undefined, t303619, uint32_t(1)); }), TX(18911)}) : TX(18912)); set(self, NM(1642), t303620, SITE(205111)); t303620; });
}
}
if ((equal(n3_123809, TX(14850)) && ({ Value t303621 = lengthOf(get(next3_123806, NM(2166), SITE(205112)), SITE(205113)); less(t303621, lengthOf(get(was_123807, NM(2166), SITE(205114)), SITE(205115)), 0); }))) {
{
(void)({ const Value t303622 = self; ({ const Value t303623[] = {TX(3167)}; invoke(t303622, NM(4494), SITE(205116), t303623, uint32_t(1)); }); });
(void)({ const Value t303626 = get(({ const Value t303624 = get(next3_123806, NM(2293), SITE(205117)); ({ const Value t303625[] = {Value((-1.0))}; invoke(t303624, NM(81), SITE(205118), t303625, uint32_t(1)); }); }), NM(174), SITE(205119)); set(self, NM(1642), t303626, SITE(205120)); t303626; });
return ({ const Value t303627 = self; ({ const Value t303628[] = {Value(true)}; invoke(t303627, NM(451), SITE(205121), t303628, uint32_t(1)); }); });
}
}
if ((((equal(n3_123809, TX(3130)) || equal(n3_123809, TX(3097))) || equal(n3_123809, TX(575))) || equal(n3_123809, TX(55)))) {
(void)({ const Value t303629 = listed({TX(1567), Value(toStr(Value(id_123810)))}); set(self, NM(81), t303629, SITE(205122)); t303629; });
}
if (equal(n3_123809, TX(1567))) {
(void)({ const Value t303630 = listed({TX(1567), glue({Value(id_123810), TX(115), element(a2_123805, 2.0)})}); set(self, NM(81), t303630, SITE(205123)); t303630; });
}
if (truthy(({ const bool t303631 = equal(n3_123809, TX(1324)); !t303631 ? Value(t303631) : get(next3_123806, NM(244), SITE(205124)); }))) {
{
(void)({ const Value t303632 = listed({TX(3167)}); set(self, NM(81), t303632, SITE(205125)); t303632; });
}
}
if (truthy(({ const Value t303643 = ({ const Value t303641 = ({ const Value t303633 = listed({TX(597), TX(2584), TX(3011), TX(1080), TX(3140), TX(1217), TX(3112), TX(1567), TX(3130), TX(575), TX(55), TX(3097), TX(3229), TX(191), TX(3179)}); ({ const Value t303634[] = {n3_123809}; invoke(t303633, NM(443), SITE(205126), t303634, uint32_t(1)); }); }); truthy(t303641) ? t303641 : ({ const bool t303640 = (equal(n3_123809, TX(1324)) && !truthy(get(next3_123806, NM(244), SITE(205127)))); !t303640 ? Value(t303640) : ({ const Value t303635 = regex(TX(18913), ""); ({ const Value t303636[] = {({ Value t303638; t303638 = ({ const Value t303639 = get(was_123807, NM(244), SITE(205128)); if (t303639.none()) goto L303637; get(t303639, NM(152), SITE(205129)); }); L303637: t303638; })}; invoke(t303635, NM(72), SITE(205130), t303636, uint32_t(1)); }); }); }); }); !truthy(t303643) ? t303643 : Value(({ Value t303642 = lengthOf(get(next3_123806, NM(2293), SITE(205131)), SITE(205132)); less(t303642, lengthOf(get(was_123807, NM(2293), SITE(205133)), SITE(205134)), 1); })); }))) {
(void)({ const Value t303646 = get(({ const Value t303644 = get(next3_123806, NM(2293), SITE(205135)); ({ const Value t303645[] = {Value((-1.0))}; invoke(t303644, NM(81), SITE(205136), t303645, uint32_t(1)); }); }), NM(174), SITE(205137)); set(self, NM(1642), t303646, SITE(205138)); t303646; });
} else {
if (equal(n3_123809, TX(597))) {
(void)({ const Value t303647 = TX(18914); set(self, NM(1642), t303647, SITE(205139)); t303647; });
}
}
if ((equal(n3_123809, TX(1324)) && equal(({ Value t303649; t303649 = ({ const Value t303650 = get(was_123807, NM(244), SITE(205140)); if (t303650.none()) goto L303648; get(t303650, NM(152), SITE(205141)); }); L303648: t303649; }), TX(3058)))) {
(void)({ const Value t303657 = ({ const Value t303655 = ({ const Value t303653 = ({ const Value t303651 = get(next3_123806, NM(2293), SITE(205142)); ({ const Value t303652[] = {lengthOf(get(was_123807, NM(2293), SITE(205143)), SITE(205144))}; invoke(t303651, NM(74), SITE(205145), t303652, uint32_t(1)); }); }); ({ const Value t303654[] = {Value(function(w23539, "", 1, {}, 2))}; invoke(t303653, NM(16), SITE(205146), t303654, uint32_t(1)); }); }); ({ const Value t303656[] = {TX(67)}; invoke(t303655, NM(17), SITE(205147), t303656, uint32_t(1)); }); }); set(self, NM(1642), t303657, SITE(205148)); t303657; });
}
if (equal(n3_123809, TX(16658))) {
(void)({ const Value t303658 = TX(18915); set(self, NM(1642), t303658, SITE(205149)); t303658; });
}
if (equal(n3_123809, TX(1217))) {
(void)({ const Value t303659 = listed({TX(609), Value(toStr(Value(id_123810)))}); set(self, NM(81), t303659, SITE(205150)); t303659; });
}
(void)({ const Value t303660 = self; ({ const Value t303661[] = {Value(!equal(n3_123809, TX(1217)))}; invoke(t303660, NM(451), SITE(205151), t303661, uint32_t(1)); }); });
if (truthy(get(get(get(self, NM(606), SITE(205152)), NM(488), SITE(205153)), NM(2017), SITE(205154)))) {
(void)({ Value t303663; t303663 = ({ const Value t303664 = show4_123808; if (t303664.none()) goto L303662; call(t303664, undefined, nullptr, uint32_t(0)); }); L303662: t303663; });
}
return undefined;
}
// function 193753
Value w23536(const Call& c) { (void)c;   const double id_123810 = num(c.fn->held_()[0]);  Value l_123812 = c[0]; 
return Value(equal(get(l_123812, NM(80), SITE(205155)), Value(id_123810)));
}
// words 194058
Value w23593(const Call& c) { (void)c;     Value k_123930 = c[0]; 
return ({ Value t304181 = ({ const Value t304178 = element(k_123930, 0.0); invoke(t304178, NM(1697), SITE(205782), nullptr, uint32_t(0)); }); add(t304181, ({ const Value t304179 = k_123930; ({ const Value t304180[] = {Value(1.0)}; invoke(t304179, NM(74), SITE(205783), t304180, uint32_t(1)); }); })); });
}
// function 194085
Value w23602(const Call& c) { (void)c;   const Value id_123943 = c.fn->held_()[0];  Value x_123950 = c[0]; 
return Value(equal(get(get(x_123950, NM(105), SITE(205849)), NM(1991), SITE(205850)), id_123943));
}
// freshTune 194524
Value w23748(const Call& c) { Globals& G = *now_; (void)c;     Value c2_124258 = c[0]; 
return made(SHAPE(3282), {Value(1.0), Value(1.0), Value(1.0), Value(Jmax(0.3, num(get(c2_124258, NM(2563), SITE(206842))))), Value(0.0), Value(0.0), Value(1.0), get(({ const Value t305261[] = {get(c2_124258, NM(1274), SITE(206843))}; call(G.tankOf_27, undefined, t305261, uint32_t(1)); }), NM(2683), SITE(206844)), ({ const Value t305262 = get(get(c2_124258, NM(1274), SITE(206845)), NM(2026), SITE(206846)); ({ const Value t305263[] = {Value(function(w23749, "", 0, {}, 2))}; invoke(t305262, NM(16), SITE(206847), t305263, uint32_t(1)); }); })});
}
// function 194710
Value w23771(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(({ const bool t305362 = equal(get(G.S43_6810, NM(1230), SITE(206970)), TX(52)); !t305362 ? Value(t305362) : ({ Value t305360; t305360 = ({ const Value t305361 = G.place8_6813; if (t305361.none()) goto L305359; get(t305361, NM(504), SITE(206971)); }); L305359: t305360; }); })) ? get(G.place8_6813, NM(2297), SITE(206969)) : null);
}
// oldBest 194792
Value w23776(const Call& c) { Globals& G = *now_; (void)c;     Value i_124283 = c[0]; 
return ({ const Value t305376 = ({ const Value t305374 = ({ const Value t305372 = ({ const Value t305371[] = {i_124283}; call(G.listsOf_5702, undefined, t305371, uint32_t(1)); }); ({ const Value t305373[] = {Value(1.0)}; invoke(t305372, NM(74), SITE(206982), t305373, uint32_t(1)); }); }); ({ const Value t305375[] = {Value(function(w23777, "", 1, {i_124283}, 2))}; invoke(t305374, NM(16), SITE(206983), t305375, uint32_t(1)); }); }); ({ const Value t305377[] = {global(NM(332), SITE(206984))}; invoke(t305376, NM(70), SITE(206985), t305377, uint32_t(1)); }); });
}
// unseen 195255
Value w23804(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t305779 = ({ const Value t305775 = get(G.body2_6784, NM(18), SITE(207321)); ({ const Value t305776[] = {TX(1952)}; invoke(t305775, NM(2097), SITE(207322), t305776, uint32_t(1)); }); }); truthy(t305779) ? t305779 : ({ const Value t305777 = get(G.body2_6784, NM(18), SITE(207323)); ({ const Value t305778[] = {TX(2596)}; invoke(t305777, NM(2097), SITE(207324), t305778, uint32_t(1)); }); }); });
}
// nosOn 195308
Value w23807(const Call& c) { Globals& G = *now_; (void)c;      
return Value(((less(get(get(get(G.S43_6810, NM(1146), SITE(207333)), NM(2359), SITE(207334)), NM(2304), SITE(207335)), Value(0.0), 1) && !truthy(call(G.off2_6962, undefined, nullptr, uint32_t(0)))) && !(equal(get(G.S43_6810, NM(1230), SITE(207336)), TX(52)) && equal(call(G.phase_6989, undefined, nullptr, uint32_t(0)), Value(0.0)))));
}
// boxNow 195485
Value w23825(const Call& c) { Globals& G = *now_; (void)c;      
return (equal(get(G.S43_6810, NM(1230), SITE(207512)), TX(52)) ? ({ const Value t305953 = get(G.S43_6810, NM(2583), SITE(207507)); truthy(t305953) ? t305953 : Value(Jmax(1.0, num(get(get(G.S43_6810, NM(2548), SITE(207508)), NM(488), SITE(207509))))); }) : get(get(G.S43_6810, NM(2548), SITE(207510)), NM(488), SITE(207511)));
}
// aDown 195820
Value w23879(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.holdA_6964 = (truthy(call(G.off2_6962, undefined, nullptr, uint32_t(0))) ? 4.0 : ((equal(get(G.S43_6810, NM(1230), SITE(207755)), TX(52)) && equal(call(G.phase_6989, undefined, nullptr, uint32_t(0)), Value(0.0))) ? 1.0 : 3.0)));
if ((G.holdA_6964 == 4.0)) {
(void)({ const Value t306211[] = {Value(!less(get(get(G.host4_6791, NM(219), SITE(207756)), NM(449), SITE(207757)), Value(0.0), 1))}; call(G.power_6963, undefined, t306211, uint32_t(1)); });
}
if ((G.holdA_6964 == 1.0)) {
{
if ((equal(get(get(G.host4_6791, NM(219), SITE(207758)), NM(38), SITE(207759)), Value(0.0)) && less(call(G.boxNow_6893, undefined, nullptr, uint32_t(0)), Value(2.0), 0))) {
(void)({ const Value t306212 = G.host4_6791; ({ const Value t306213[] = {TX(5200), made(SHAPE(107), {Value(1.0)})}; invoke(t306212, NM(2539), SITE(207760), t306213, uint32_t(2)); }); });
}
(void)({ const Value t306214 = G.host4_6791; ({ const Value t306215[] = {TX(3010), made(SHAPE(1211), {Value(6.0), Value(1.0)})}; invoke(t306214, NM(2539), SITE(207761), t306215, uint32_t(2)); }); });
(void)({ const Value t306216 = G.pa_6792; ({ const Value t306217[] = {Value(0.0), Value(0.8), TX(14434)}; invoke(t306216, NM(1182), SITE(207762), t306217, uint32_t(3)); }); });
}
}
if (truthy(({ const bool t306219 = (G.holdA_6964 == 3.0); !t306219 ? Value(t306219) : ({ const Value t306218[] = {get(G.host4_6791, NM(219), SITE(207763))}; call(G.isHand_6965, undefined, t306218, uint32_t(1)); }); }))) {
{
(void)(G.holdA_6964 = 5.0);
(void)call(G.handDown_6924, undefined, nullptr, uint32_t(0));
}
} else {
if ((((G.holdA_6964 == 3.0) && !equal(get(G.S43_6810, NM(1230), SITE(207764)), TX(52))) && (({ Value t306221 = ({ const Value t306220 = global(NM(218), SITE(207765)); invoke(t306220, NM(219), SITE(207766), nullptr, uint32_t(0)); }); (num(t306221) - num(G.handAt_6910)); }) > 600.0))) {
(void)({ const Value t306222[] = {Value(false)}; call(G.power_6963, undefined, t306222, uint32_t(1)); });
}
}
return undefined;
}
// placeRow 196449
Value w24000(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t306772[] = {TX(5044), TX(2899), ({ Arr* t306773 = array(2); t306773->push(listed({TX(2), TX(19373)})); spread(t306773, ({ const Value t306774 = G.WHERES_6811; ({ const Value t306775[] = {Value(function(w24001, "", 1, {}, 2))}; invoke(t306774, NM(16), SITE(208258), t306775, uint32_t(1)); }); })); Value{t306773}; }), get(G.S43_6810, NM(1903), SITE(208259)), add(({ const Value t306778 = ({ const Value t306776 = G.WHERES_6811; ({ const Value t306777[] = {Value(function(w24002, "", 1, {}, 2))}; invoke(t306776, NM(16), SITE(208260), t306777, uint32_t(1)); }); }); ({ const Value t306779[] = {TX(3039)}; invoke(t306778, NM(17), SITE(208261), t306779, uint32_t(1)); }); }), TX(19374))}; call(G.ask_7059, undefined, t306772, uint32_t(5)); });
}
// open 197292
Value w24178(const Call& c) { Globals& G = *now_; (void)c;     Value car3_124781 = c[0]; 
if (!truthy(get(G.S43_6810, NM(2558), SITE(209220)))) {
return Value(false);
}
(void)({ const Value t307872 = G.host4_6791; ({ const Value t307873[] = {f6663(TX(3123), ({ const Value t307877 = ({ Value t307875; t307875 = ({ const Value t307876 = get(G.host4_6791, NM(2220), SITE(209221)); if (t307876.none()) goto L307874; get(t307876, NM(4162), SITE(209222)); }); L307874: t307875; }); truthy(t307877) ? t307877 : Value(48000.0); }), undefined)}; invoke(t307872, NM(1507), SITE(209223), t307873, uint32_t(1)); }); });
if (truthy(({ const Value t307878 = G.runs4_7137; ({ const Value t307879[] = {car3_124781, null, Value(true)}; invoke(t307878, NM(2198), SITE(209224), t307879, uint32_t(3)); }); }))) {
return Value(true);
}
(void)({ const Value t307880 = G.host4_6791; ({ const Value t307881[] = {null}; invoke(t307880, NM(1507), SITE(209225), t307881, uint32_t(1)); }); });
return Value(false);
}
// press 197868
Value w24307(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(call(G.justUp_6857, undefined, nullptr, uint32_t(0)))) {
return undefined;
}
Value c2_124908 = call(G.here2_7184, undefined, nullptr, uint32_t(0));
if ((!truthy(c2_124908) || ((!truthy(({ const Value t308483[] = {c2_124908}; call(G.inSight_7177, undefined, t308483, uint32_t(1)); })) && !truthy(({ const Value t308484 = c2_124908; ({ const Value t308485[] = {TX(5203)}; invoke(t308484, NM(2615), SITE(209650), t308485, uint32_t(1)); }); }))) && !truthy(get(({ const Value t308486 = c2_124908; invoke(t308486, NM(11), SITE(209651), nullptr, uint32_t(0)); }), NM(42), SITE(209652)))))) {
return ({ const Value t308487[] = {({ const Value t308488 = c2_124908; truthy(t308488) ? t308488 : call(G.first3_7185, undefined, nullptr, uint32_t(0)); })}; call(G.point_7181, undefined, t308487, uint32_t(1)); });
}
if (truthy(({ const bool t308490 = equal(get(c2_124908, NM(199), SITE(209653)), TX(5204)); t308490 ? Value(t308490) : ({ const Value t308489[] = {c2_124908}; call(G.typing_7175, undefined, t308489, uint32_t(1)); }); }))) {
{
if (G.grip_7173) {
{
(void)f6900();
(void)({ const Value t308491 = G.store4_5170; ({ const Value t308492[] = {TX(5211), add(({ const Value t308493 = G.store4_5170; ({ const Value t308494[] = {TX(5211), Value(0.0)}; invoke(t308493, NM(75), SITE(209654), t308494, uint32_t(2)); }); }), Value(1.0))}; invoke(t308491, NM(76), SITE(209655), t308492, uint32_t(2)); }); });
}
} else {
{
(void)(G.grip_7173 = true);
(void)(G.gripWas_7174 = get(c2_124908, NM(114), SITE(209656)));
}
}
return undefined;
}
}
if (truthy(({ const Value t308495 = c2_124908; ({ const Value t308496[] = {TX(19779)}; invoke(t308495, NM(2579), SITE(209657), t308496, uint32_t(1)); }); }))) {
{
(void)({ const Value t308497 = c2_124908; invoke(t308497, NM(4495), SITE(209658), nullptr, uint32_t(0)); });
return ({ const Value t308498[] = {(truthy(call(G.inMenu_7169, undefined, nullptr, uint32_t(0))) ? call(G.first3_7185, undefined, nullptr, uint32_t(0)) : null)}; call(G.point_7181, undefined, t308498, uint32_t(1)); });
}
}
(void)({ const Value t308499[] = {Value(function(w24308, "", 0, {c2_124908}, 2))}; call(G.keep3_7190, undefined, t308499, uint32_t(1)); });
if (truthy(({ const bool t308501 = equal(G.focusOn_7172, c2_124908); !t308501 ? Value(t308501) : ({ const Value t308500[] = {c2_124908}; call(G.still__7187, undefined, t308500, uint32_t(1)); }); }))) {
(void)({ const Value t308502[] = {call(G.first3_7185, undefined, nullptr, uint32_t(0))}; call(G.point_7181, undefined, t308502, uint32_t(1)); });
}
if (truthy(({ const bool t308504 = !equal(G.focusOn_7172, c2_124908); !t308504 ? Value(t308504) : ({ const Value t308503[] = {G.focusOn_7172}; call(G.typing_7175, undefined, t308503, uint32_t(1)); }); }))) {
{
(void)(G.grip_7173 = true);
(void)(G.gripWas_7174 = get(G.focusOn_7172, NM(114), SITE(209659)));
}
}
return undefined;
}
// par 198949
Value w24353(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t308796 = ({ Value t308794; t308794 = get(({ const Value t308795 = get(G.S43_6810, NM(1146), SITE(210001)); if (t308795.none()) goto L308793; get(t308795, NM(1565), SITE(210002)); }), NM(2022), SITE(210003)); L308793: t308794; }); truthy(t308796) ? t308796 : Value(0.0); });
}
void endOf61() {}
extern const Place PLACES61[] = {{(const void*)f168, "carforms.js:389 cast"},
{(const void*)w193, "bones.js:31 function"},
{(const void*)f349, "carart.js:1605 dots3"},
{(const void*)w357, "carart.js:1639 function"},
{(const void*)f377, "built.js:16 edges"},
{(const void*)w401, "mould.js:34 lineTo"},
{(const void*)w414, "mould.js:44 function"},
{(const void*)f496, "germanyview.js:112 beach"},
{(const void*)f500, "germanyview.js:119 vines"},
{(const void*)f607, "bends.js:13 least"},
{(const void*)f698, "road.js:25 placeName"},
{(const void*)f723, "road.js:48 nameOf3"},
{(const void*)f761, "road.js:206 windAt"}, {(const void*)w761, "road.js:206 windAt"},
{(const void*)f908, "roadcars.js:172 officer"},
{(const void*)f915, "roadyard.js:27 gravel"},
{(const void*)f940, "massif.js:23 lit8"},
{(const void*)w1052, "figure.js:212 knife"},
{(const void*)w1085, "figure.js:215 headload"},
{(const void*)f1100, "fauna.js:174 tail4"},
{(const void*)w1130, "fauna.js:275 function"},
{(const void*)f1284, "restplace.js:21 restBack"}, {(const void*)w1284, "restplace.js:21 restBack"},
{(const void*)g1353, "stationlocal.js:57 function"}, {(const void*)w1353, "stationlocal.js:57 function"},
{(const void*)g1370, "stationlocal.js:65 function"}, {(const void*)w1370, "stationlocal.js:65 function"},
{(const void*)g1547, "stationwild.js:16 function"}, {(const void*)w1547, "stationwild.js:16 function"},
{(const void*)g1568, "stationwild.js:21 function"}, {(const void*)w1568, "stationwild.js:21 function"},
{(const void*)w1572, "stationwild.js:24 function"},
{(const void*)w1579, "stationwild.js:28 function"},
{(const void*)g1700, "stationrest.js:48 function"}, {(const void*)w1700, "stationrest.js:48 function"},
{(const void*)g1799, "stationmoonrest.js:38 function"}, {(const void*)w1799, "stationmoonrest.js:38 function"},
{(const void*)w1806, "stationmoonrest.js:40 function"},
{(const void*)w1913, "stationway.js:22 function"},
{(const void*)f1945, "africabeasts.js:93 leg3"},
{(const void*)f1994, "skylight.js:46 pool"},
{(const void*)w2000, "clouds.js:109 function"},
{(const void*)f2046, "weatherview.js:14 soft3"}, {(const void*)w2046, "weatherview.js:14 soft3"},
{(const void*)w2081, "crops.js:37 function"},
{(const void*)f2144, "roadpaint.js:30 trace5"},
{(const void*)w2153, "roadpaint.js:38 function"},
{(const void*)f2200, "roadpaint.js:78 mine7"},
{(const void*)f2219, "roadpaint.js:88 wall6"}, {(const void*)w2219, "roadpaint.js:88 wall6"},
{(const void*)f2300, "roadview.js:303 pooled"},
{(const void*)f2404, "roadview.js:554 body3"},
{(const void*)f2461, "roadview.js:635 field5"}, {(const void*)w2461, "roadview.js:635 field5"},
{(const void*)w2588, "roadview.js:897 function"},
{(const void*)w2667, "roadview.js:330 function"},
{(const void*)f2784, "nevadaview.js:81 haze2"},
{(const void*)f2834, "nevadaview.js:323 sash"},
{(const void*)w2959, "nevadacity.js:132 function"},
{(const void*)w2960, "nevadacity.js:133 function"},
{(const void*)w2981, "nevadacity.js:160 r"},
{(const void*)w3059, "stalls.js:27 function"},
{(const void*)f3070, "stalls.js:45 hung2"},
{(const void*)f3116, "asiaview.js:134 terraces"},
{(const void*)w3163, "asiaview.js:427 function"},
{(const void*)w3214, "asiaplaces.js:118 function"},
{(const void*)f3225, "asiaplaces.js:137 r4"}, {(const void*)w3225, "asiaplaces.js:137 r4"},
{(const void*)f3291, "floridaview.js:85 out10"},
{(const void*)f3372, "floridaplaces.js:122 p"},
{(const void*)w3610, "mooncity.js:231 function"},
{(const void*)f3695, "moonlockview.js:127 gateFace"},
{(const void*)f3709, "moonrest.js:31 leg3"},
{(const void*)w3716, "dreamview.js:21 function"},
{(const void*)f3761, "dreamview.js:174 sign4"},
{(const void*)f3767, "japankit.js:123 fuji"},
{(const void*)f3800, "japankit.js:174 X2"},
{(const void*)w3825, "japantokyo.js:58 function"},
{(const void*)w3881, "japantokyo.js:164 function"},
{(const void*)f3933, "japantokyo.js:236 landmark2"},
{(const void*)w3969, "japansights.js:39 function"},
{(const void*)w4027, "japanroad.js:34 function"},
{(const void*)w4117, "bridges.js:48 function"},
{(const void*)f4201, "earth.js:100 G23"}, {(const void*)w4201, "earth.js:100 G23"},
{(const void*)f4351, "roofs.js:106 face7"},
{(const void*)f4377, "portal.js:33 tone3"},
{(const void*)f4440, "fans.js:50 y"},
{(const void*)w4478, "sites.js:330 function"},
{(const void*)f4552, "stop.js:34 place4"},
{(const void*)w4584, "form3.js:39 function"},
{(const void*)w4627, "form3.js:143 roof6"},
{(const void*)f4654, "form3.js:159 P32"},
{(const void*)f4811, "storypeople.js:36 Y"},
{(const void*)f4854, "meet.js:17 dim15"},
{(const void*)w4925, "lines.js:8 function"},
{(const void*)f5120, "solid.js:61 U2"},
{(const void*)w5125, "solid.js:65 function"},
{(const void*)f5272, "out.js:76 at19"},
{(const void*)w5276, "out.js:81 function"},
{(const void*)f5330, "rear.js:52 bore"},
{(const void*)f5354, "fork.js:17 strip6"},
{(const void*)f5686, "story.js:572 bark2"}, {(const void*)w5686, "story.js:572 bark2"},
{(const void*)w5725, "careerroad.js:22 function"},
{(const void*)w5730, "careerroad.js:26 function"},
{(const void*)f5781, "career.js:258 you"},
{(const void*)w5816, "career.js:370 function"},
{(const void*)w5831, "career.js:415 function"},
{(const void*)f5859, "career.js:520 job"},
{(const void*)f5928, "career.js:814 recordRun"},
{(const void*)w5931, "career.js:843 function"},
{(const void*)w5933, "career.js:843 function"},
{(const void*)w6002, "career.js:942 function"},
{(const void*)f6030, "shopyard.js:23 rick"},
{(const void*)w6089, "shoprudy.js:53 function"},
{(const void*)w6107, "shopmarta.js:21 function"},
{(const void*)w6139, "shopunder.js:39 function"},
{(const void*)w6284, "shophome.js:50 function"},
{(const void*)w6298, "shophome.js:57 function"},
{(const void*)w6328, "shophome.js:69 function"},
{(const void*)w6360, "shopshed.js:119 shedV10"},
{(const void*)w6405, "shopshed.js:173 function"},
{(const void*)w6484, "shopshed.js:263 function"},
{(const void*)w6550, "shoppaint.js:58 function"},
{(const void*)w6751, "shopbig.js:54 function"},
{(const void*)f6759, "shopbig.js:70 filmOf3"},
{(const void*)f6838, "main.js:110 keepBest"},
{(const void*)f6916, "main.js:786 picture4"},
{(const void*)w6948, "clocks.js:1 reach"},
{(const void*)w6970, "draw.js:8 clamp"},
{(const void*)w7085, "draw.js:256 function"},
{(const void*)w7250, "dials2.js:225 back"},
{(const void*)w7319, "dials2.js:392 max"},
{(const void*)w7439, "dials.js:147 bowl"},
{(const void*)w7481, "dials.js:237 live"},
{(const void*)w7780, "clocks.js:278 depth"},
{(const void*)w7806, "report.js:7 mid"},
{(const void*)w7884, "leafwork.js:10 round"},
{(const void*)w7894, "roadshape.js:17 base"},
{(const void*)w7973, "paint.js:84 function"},
{(const void*)w8019, "loads.js:34 function"},
{(const void*)w8051, "threewheel.js:31 built"},
{(const void*)w8076, "threewheel.js:71 function"},
{(const void*)w8141, "traffic.js:141 lid"},
{(const void*)w8230, "traffic.js:295 nose"},
{(const void*)w8251, "traffic.js:351 deck"},
{(const void*)w8283, "traffic.js:415 back"},
{(const void*)w8328, "traffic.js:484 function"},
{(const void*)w8397, "traffic.js:609 back"},
{(const void*)w8418, "traffic.js:641 back"},
{(const void*)w8428, "traffic.js:651 function"},
{(const void*)w8476, "eight.js:95 draw"},
{(const void*)w8522, "eight.js:607 front"},
{(const void*)w8679, "carart.js:1495 function"},
{(const void*)f8697, "carart.js:1505 t"},
{(const void*)w8730, "young.js:28 stalks"},
{(const void*)w8798, "young.js:659 dash"},
{(const void*)w8801, "bikes.js:8 num4"},
{(const void*)w8909, "street.js:475 draw"},
{(const void*)w8927, "icons.js:7 el"},
{(const void*)w9033, "cars3.js:200 dash"},
{(const void*)w9151, "hoods.js:28 two3"},
{(const void*)w9179, "hoods.js:73 draw"},
{(const void*)w9189, "hoods.js:87 draw"},
{(const void*)w9252, "room.js:49 pillar"},
{(const void*)w9259, "room.js:52 ln"},
{(const void*)w9290, "street.js:35 door"},
{(const void*)w9364, "blades.js:36 over"},
{(const void*)w9461, "water.js:81 wet"},
{(const void*)w9470, "germanyview.js:5 function"},
{(const void*)w9827, "alpsview.js:109 cap"},
{(const void*)w9836, "alpsview.js:134 marterl"},
{(const void*)f9880, "germanysights.js:6 side8"},
{(const void*)w9922, "germanysights.js:97 function"},
{(const void*)w9932, "germanysights.js:110 sailboats"},
{(const void*)w9959, "germanysights.js:169 function"},
{(const void*)w10031, "germanyland.js:140 heartsOf"},
{(const void*)w10034, "germanyland.js:145 function"},
{(const void*)w10046, "germanyland.js:173 function"},
{(const void*)w10077, "germanylittles.js:5 cyc"},
{(const void*)w10103, "germanylittles.js:52 hopharvest"},
{(const void*)w10201, "gallery.js:6 function"},
{(const void*)w10213, "roadside.js:19 signOff"},
{(const void*)f10296, "townside.js:18 R6"},
{(const void*)w10469, "roadhorn.js:62 do"},
{(const void*)w10679, "roadhand.js:42 halt"},
{(const void*)w10704, "roadhand.js:109 gone"},
{(const void*)w10926, "roadage.js:99 function"},
{(const void*)w10952, "roadage.js:146 function"},
{(const void*)w11011, "figure.js:33 kick"},
{(const void*)w11058, "figure.js:81 hold"},
{(const void*)w11074, "figure.js:97 kiss"},
{(const void*)w11075, "figure.js:98 shake"},
{(const void*)w11097, "figure.js:120 ride"},
{(const void*)w11105, "figure.js:129 overone"},
{(const void*)w11155, "wildkin.js:137 monkey"},
{(const void*)w11172, "roadbeasts.js:41 eye3"},
{(const void*)w11178, "nature.js:6 knee"},
{(const void*)w11201, "stationroom.js:24 function"},
{(const void*)w11273, "roadstop.js:74 flat4"},
{(const void*)w11322, "roadstop.js:168 function"},
{(const void*)g11421, "stationplays.js:84 function"}, {(const void*)w11421, "stationplays.js:84 function"},
{(const void*)w11624, "stationlife.js:177 function"},
{(const void*)w11625, "stationlife.js:178 function"},
{(const void*)w11654, "stationlife.js:213 function"},
{(const void*)w11694, "stationlife.js:257 covered"},
{(const void*)w11750, "stationlife.js:267 ice"},
{(const void*)w11765, "roadsky.js:74 biplane"},
{(const void*)w11815, "shopwrecks.js:1 plane"},
{(const void*)w11864, "shopthings.js:1 pegboard"},
{(const void*)w12121, "wild.js:139 function"},
{(const void*)w12136, "weatherview.js:5 frac2"},
{(const void*)w12191, "weatherview.js:153 more"},
{(const void*)w12210, "shopthings.js:26 l"},
{(const void*)w12262, "shopthings.js:106 pizza"},
{(const void*)f12280, "shopthings.js:120 hand7"},
{(const void*)w12299, "shopthings.js:137 drainer"},
{(const void*)w12489, "roadview.js:21 hexOf2"},
{(const void*)w12552, "roadview.js:165 spotOf"},
{(const void*)f12571, "alpssights.js:10 at19"},
{(const void*)w12643, "alpsvillage.js:13 room2"},
{(const void*)w12644, "alpsvillage.js:13 function"},
{(const void*)f12671, "alpsvillage.js:67 z"},
{(const void*)f12729, "alpsland.js:70 r4"}, {(const void*)w12729, "alpsland.js:70 r4"},
{(const void*)w12910, "nevadaview.js:156 shown"},
{(const void*)w13100, "nevadaregions.js:6 dry"},
{(const void*)w13253, "nevadasights.js:119 granitecape"},
{(const void*)w13337, "nevadalittles.js:51 campfire"},
{(const void*)w13400, "nevadalittles.js:129 chipmunk"},
{(const void*)w13454, "nevadacity.js:7 people4"},
{(const void*)f13568, "africaplants.js:31 h4"},
{(const void*)w13843, "stalls.js:23 function"},
{(const void*)w13959, "asiaview.js:50 function"},
{(const void*)w14202, "asiaplaces.js:212 function"},
{(const void*)w14333, "africaplaces.js:205 function"},
{(const void*)w14367, "africa.js:9 school"},
{(const void*)w14372, "africa.js:16 dunes"},
{(const void*)w14472, "asiabazaar.js:53 function"},
{(const void*)w14601, "floridaview.js:144 cruiser"},
{(const void*)w14629, "floridaview.js:178 shrimpers"},
{(const void*)f14650, "floridaview.js:203 rail_"},
{(const void*)w14651, "floridaview.js:204 function"},
{(const void*)w14782, "floridaplaces.js:149 regatta"},
{(const void*)w14824, "floridaplaces.js:194 function"},
{(const void*)w14836, "floridaplaces.js:206 function"},
{(const void*)w14978, "florida.js:36 function"},
{(const void*)w15184, "moontown.js:86 slide"},
{(const void*)w15248, "mooncity.js:85 css32"},
{(const void*)w15443, "dreamview.js:111 function"},
{(const void*)w15459, "dreamview.js:128 drillhole"},
{(const void*)w15510, "japankit.js:15 ajisai"},
{(const void*)w15534, "japankit.js:45 lit6"},
{(const void*)w15647, "japantokyo.js:230 function"},
{(const void*)w15963, "japan.js:73 species"},
{(const void*)w15973, "japan.js:129 function"},
{(const void*)w15988, "track.js:38 inside"},
{(const void*)w16029, "stamps.js:24 hue3"},
{(const void*)w16064, "stamps.js:77 function"},
{(const void*)w16190, "steam.js:2 FAR7"},
{(const void*)f16204, "rails.js:19 wet7"},
{(const void*)w16330, "sites.js:116 palm"},
{(const void*)f16375, "sites.js:165 a2"},
{(const void*)w16494, "close.js:42 function"},
{(const void*)w16561, "moon.js:74 function"},
{(const void*)w16595, "moon.js:112 function"},
{(const void*)w16729, "moon.js:187 far"},
{(const void*)w16839, "meet.js:1 helper"},
{(const void*)w16922, "wetland.js:8 levelOf"},
{(const void*)w16991, "scene.js:131 dip"},
{(const void*)w17031, "scene.js:191 function"},
{(const void*)w17209, "scene.js:367 function"},
{(const void*)w17228, "scene.js:382 function"},
{(const void*)w17256, "scene.js:434 back3"},
{(const void*)w17262, "scene.js:439 function"},
{(const void*)w17285, "scene.js:472 footAt"},
{(const void*)w17339, "pen.js:32 behind"},
{(const void*)f17426, "out.js:62 T6"},
{(const void*)w17529, "herd.js:28 function"},
{(const void*)w17586, "folk.js:6 constructor"},
{(const void*)w17627, "rubber.js:21 next"},
{(const void*)w17798, "view.js:128 function"},
{(const void*)w17853, "cab.js:28 css"},
{(const void*)w17856, "cab.js:35 seatOf2"},
{(const void*)w17981, "scene.js:150 sweep"},
{(const void*)w17991, "scene.js:181 blend"},
{(const void*)w18104, "scene.js:620 one"},
{(const void*)w18145, "crash.js:86 marks"},
{(const void*)f18150, "crash.js:95 sh4"},
{(const void*)w18158, "crash.js:120 blaze"},
{(const void*)w18220, "strip.js:21 close3"},
{(const void*)f18239, "strip.js:58 gate3"},
{(const void*)w18295, "profile.js:15 use"},
{(const void*)w18316, "garage.js:31 at19"},
{(const void*)w18353, "garage.js:76 again"},
{(const void*)w18382, "together.js:10 myCar"},
{(const void*)w18389, "body.js:10 tail3"},
{(const void*)w18501, "eveningroad.js:5 cast"},
{(const void*)w18513, "eveningroad.js:22 begin"},
{(const void*)w18593, "crowd.js:140 function"},
{(const void*)w18658, "crowd.js:278 function"},
{(const void*)w18729, "surroundlife.js:63 function"},
{(const void*)w18942, "surround.js:76 function"},
{(const void*)w18953, "surround.js:88 function"},
{(const void*)w19092, "surround.js:245 scare"},
{(const void*)w19188, "station.js:145 function"},
{(const void*)f19227, "station.js:218 n3"},
{(const void*)w19251, "radio.js:34 function"},
{(const void*)w19281, "announcer.js:39 function"},
{(const void*)w19309, "announcer.js:70 function"},
{(const void*)w19332, "announcer.js:90 say"},
{(const void*)w19374, "announcer.js:128 way"},
{(const void*)w19449, "venue.js:7 function"},
{(const void*)w19450, "venue.js:7 function"},
{(const void*)w19513, "venue.js:119 function"},
{(const void*)w19527, "venue.js:127 function"},
{(const void*)f19546, "venue.js:156 Y"},
{(const void*)w19549, "venue.js:158 function"},
{(const void*)w19587, "board.js:39 function"},
{(const void*)w19614, "board.js:137 ways"},
{(const void*)w19696, "reins.js:20 change"},
{(const void*)w19722, "reins.js:73 topples"},
{(const void*)w19763, "tour.js:22 constructor"},
{(const void*)w19782, "tour.js:54 slope"},
{(const void*)w19789, "tour.js:68 giveUp"},
{(const void*)w19870, "tour.js:263 lay5"},
{(const void*)f19894, "tour.js:299 need3"},
{(const void*)f19900, "tour.js:311 put7"},
{(const void*)w19954, "hello.js:32 function"},
{(const void*)w20000, "pad.js:11 codes"},
{(const void*)w20001, "pad.js:16 withMenu"},
{(const void*)w20030, "pad.js:56 function"},
{(const void*)w20080, "fed.js:10 on3"},
{(const void*)w20252, "story.js:233 ask"},
{(const void*)w20315, "story.js:332 ask"},
{(const void*)w20334, "story.js:361 act"},
{(const void*)w20359, "story.js:404 log"},
{(const void*)w20444, "career.js:15 money"},
{(const void*)w20518, "career.js:240 lastRuns"},
{(const void*)w20526, "career.js:247 noRuns"},
{(const void*)w20593, "career.js:409 function"},
{(const void*)w20597, "career.js:410 function"},
{(const void*)w20644, "career.js:493 text"},
{(const void*)w20646, "career.js:494 title"},
{(const void*)w20796, "career.js:640 winter"},
{(const void*)w20808, "career.js:648 finalNote"},
{(const void*)w20864, "career.js:918 pays"},
{(const void*)w21046, "careerrun.js:7 f"},
{(const void*)w21160, "shoprudy.js:72 function"},
{(const void*)w21209, "shopmarta.js:38 function"},
{(const void*)w21232, "shopway.js:17 function"},
{(const void*)w21411, "shopollie.js:181 function"},
{(const void*)w21429, "shopollie.js:186 function"},
{(const void*)w21460, "shophome.js:1 host"},
{(const void*)w21510, "shopdrive.js:64 function"},
{(const void*)w21522, "shopdrive.js:70 extras2"},
{(const void*)w21648, "shophome.js:140 function"},
{(const void*)w21674, "shopshed.js:34 cheese"},
{(const void*)w21802, "shopacts.js:8 S39"},
{(const void*)w21808, "shopacts.js:60 arch3"},
{(const void*)w22219, "shopdeal.js:55 function"},
{(const void*)w22220, "shopdeal.js:55 function"},
{(const void*)w22276, "shopfilm.js:21 show"},
{(const void*)w22313, "firstplaces.js:12 function"},
{(const void*)w22364, "firstplaces.js:106 function"},
{(const void*)w22481, "firstevening.js:163 function"},
{(const void*)w22506, "firstevening.js:179 function"},
{(const void*)w22579, "tin.js:107 tin"},
{(const void*)w22584, "tin.js:110 function"},
{(const void*)w22643, "weekcard.js:32 night10"},
{(const void*)w22675, "weekcard.js:81 back"},
{(const void*)w22759, "weekcard.js:140 lock"},
{(const void*)w22819, "weekcard.js:181 back"},
{(const void*)w22823, "weekcard.js:182 function"},
{(const void*)w22899, "storyart.js:42 table9"},
{(const void*)w22951, "storyart.js:91 live"},
{(const void*)w22998, "storyart.js:113 bus"},
{(const void*)w23032, "storyart.js:131 function"},
{(const void*)w23191, "storyart.js:205 function"},
{(const void*)w23412, "roadcards.js:58 fit4"},
{(const void*)w23467, "roadcards.js:99 over"},
{(const void*)w23504, "careerview.js:13 function"},
{(const void*)w23535, "careerview.js:87 do"},
{(const void*)w23536, "careerview.js:94 function"},
{(const void*)w23593, "careerview.js:158 words"},
{(const void*)w23602, "careerview.js:173 function"},
{(const void*)w23748, "main.js:43 freshTune"},
{(const void*)w23771, "main.js:93 function"},
{(const void*)w23776, "main.js:113 oldBest"},
{(const void*)w23804, "main.js:216 unseen"},
{(const void*)w23807, "main.js:229 nosOn"},
{(const void*)w23825, "main.js:259 boxNow"},
{(const void*)w23879, "main.js:301 aDown"},
{(const void*)w24000, "main.js:413 placeRow"},
{(const void*)w24178, "main.js:553 open"},
{(const void*)w24307, "main.js:642 press"},
{(const void*)w24353, "main.js:831 par"},
{(const void*)endOf61, nullptr}};
extern const size_t PLACED61 = sizeof PLACES61 / sizeof(Place);
