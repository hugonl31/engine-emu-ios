#include "game.hpp"
// crest2 18421
Value f153(Value c2_9649, Value q2_9650, double d_9651, Value x_9652, Value y_9653, Value style_9654, double a2_9655) { Globals& G = *now_; 
if (((!truthy(q2_9650) || !equal(Value(kindOf(q2_9650)), TX(193))) || (a2_9655 < 0.02))) {
return undefined;
}
(void)({ const Value t2048 = c2_9649; invoke(t2048, NM(35), SITE(932), nullptr, uint32_t(0)); });
(void)({ const Value t2049 = c2_9649; ({ const Value t2050[] = {q2_9650}; invoke(t2049, NM(121), SITE(933), t2050, uint32_t(1)); }); });
(void)({ const Value t2051 = c2_9649; ({ const Value t2052[] = {Value(((-num(x_9652)) * d_9651)), Value(((-num(y_9653)) * d_9651))}; invoke(t2051, NM(187), SITE(934), t2052, uint32_t(2)); }); });
(void)({ const double t2053 = a2_9655; set(c2_9649, NM(30), Value(t2053), SITE(935)); t2053; });
(void)({ const Value t2054 = style_9654; set(c2_9649, NM(27), t2054, SITE(936)); t2054; });
(void)({ const Value t2055 = c2_9649; ({ const Value t2056[] = {({ const Value t2057[] = {q2_9650}; call(G.hole2_596, undefined, t2057, uint32_t(1)); }), TX(194)}; invoke(t2055, NM(204), SITE(937), t2056, uint32_t(2)); }); });
(void)({ const Value t2058 = c2_9649; invoke(t2058, NM(40), SITE(938), nullptr, uint32_t(0)); });
return undefined;
}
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
// edge8 23554
Value f254(Value s2_10516, double g_10517, Value r0_10489, Value r12_10490) { 
return listed({f253(s2_10516, r0_10489, ({ Value t3519 = get(s2_10516, NM(335), SITE(1814)); add(t3519, Value((g_10517 * num(get(s2_10516, NM(333), SITE(1815)))))); })), ({ double t3523 = std::sqrt(({ double t3521 = (num(r12_10490) * num(r12_10490)); (t3521 - Jpow(num(({ Value t3520 = get(s2_10516, NM(245), SITE(1816)); add(t3520, Value((g_10517 * num(get(s2_10516, NM(334), SITE(1817)))))); })), 2.0)); })); f253(s2_10516, Value(t3523), ({ Value t3522 = get(s2_10516, NM(245), SITE(1818)); add(t3522, Value((g_10517 * num(get(s2_10516, NM(334), SITE(1819)))))); })); })});
}
// function 23923
Value w294(const Call& c) { (void)c;     Value p_10760 = c[0]; 
return element(p_10760, 1.0);
}
// function 24878
Value w345(const Call& c) { Globals& G = *now_; (void)c;   const Value m3_11063 = c.fn->held_()[0]; const double r4_11060 = num(c.fn->held_()[1]); const Value base11_10805 = c.fn->held_()[2]; const Value ctx_10777 = c.fn->held_()[3]; const Value lv_10790 = c.fn->held_()[4]; const Value tone3_10795 = c.fn->held_()[5]; const Value line10_11067 = c.fn->held_()[6]; const bool fine2_11068 = truthy(c.fn->held_()[7]); const Value P15_10794 = c.fn->held_()[8]; const double u_10803 = num(c.fn->held_()[9]);   
Value col_11097 = (truthy(get(m3_11063, NM(347), SITE(3184))) ? TX(423) : f350(P15_10794));
(void)f340(Value(r4_11060), Value((r4_11060 - num(get(m3_11063, NM(68), SITE(3185))))), ctx_10777);
(void)({ const Value t5347 = base11_10805; set(ctx_10777, NM(30), t5347, SITE(3186)); t5347; });
(void)({ const Value t5351 = f341(listed({({ const Value t5348[] = {col_11097, TX(309), Value(0.55)}; call(G.mix4_712, undefined, t5348, uint32_t(3)); }), col_11097, ({ const Value t5349[] = {col_11097, TX(365), Value(0.45)}; call(G.mix4_712, undefined, t5349, uint32_t(3)); }), ({ const Value t5350[] = {col_11097, TX(309), Value(0.1)}; call(G.mix4_712, undefined, t5350, uint32_t(3)); })}), Value(r4_11060), ctx_10777, tone3_10795); set(ctx_10777, NM(27), t5351, SITE(3187)); t5351; });
(void)({ const Value t5352 = ctx_10777; ({ const Value t5353[] = {TX(194)}; invoke(t5352, NM(204), SITE(3188), t5353, uint32_t(1)); }); });
if (truthy(({ const Value t5354 = get(m3_11063, NM(348), SITE(3189)); !truthy(t5354) ? t5354 : lv_10790; }))) {
{
(void)({ const Value t5355 = ctx_10777; invoke(t5355, NM(119), SITE(3190), nullptr, uint32_t(0)); });
(void)({ const Value t5356 = ctx_10777; ({ const Value t5357[] = {Value(0.0), Value(0.0), Value((r4_11060 - 0.55)), Value(0.0), Value(G.TAU6_678)}; invoke(t5356, NM(275), SITE(3191), t5357, uint32_t(5)); }); });
(void)({ const double t5358 = 0.7; set(ctx_10777, NM(290), Value(t5358), SITE(3192)); t5358; });
(void)({ const Value t5360 = ({ const Value t5359[] = {get(m3_11063, NM(348), SITE(3193))}; call(tone3_10795, undefined, t5359, uint32_t(1)); }); set(ctx_10777, NM(289), t5360, SITE(3194)); t5360; });
(void)({ const Value t5361 = ctx_10777; invoke(t5361, NM(291), SITE(3195), nullptr, uint32_t(0)); });
(void)f340(Value(r4_11060), Value((r4_11060 - num(get(m3_11063, NM(68), SITE(3196))))), ctx_10777);
}
}
(void)f303(Value(0.7), Value(0.8), u_10803, ctx_10777, base11_10805);
(void)({ const Value t5364 = (less(({ const Value t5363[] = {col_11097}; call(G.lumOf_722, undefined, t5363, uint32_t(1)); }), Value(0.2), 0) ? ({ const Value t5362[] = {TX(421)}; call(tone3_10795, undefined, t5362, uint32_t(1)); }) : line10_11067); set(ctx_10777, NM(289), t5364, SITE(3197)); t5364; });
(void)({ const Value t5365 = ctx_10777; invoke(t5365, NM(291), SITE(3198), nullptr, uint32_t(0)); });
(void)({ const Value t5366 = base11_10805; set(ctx_10777, NM(30), t5366, SITE(3199)); t5366; });
(void)({ const Value t5367 = ctx_10777; invoke(t5367, NM(119), SITE(3200), nullptr, uint32_t(0)); });
(void)({ const Value t5368 = ctx_10777; ({ const Value t5369[] = {Value(0.0), Value(0.0), get(m3_11063, NM(350), SITE(3201)), Value(0.0), Value(G.TAU6_678)}; invoke(t5368, NM(275), SITE(3202), t5369, uint32_t(5)); }); });
(void)({ const Value t5372 = ({ Value t5371 = element(({ Value t5370 = G.STUFF_691; element(t5370, get(m3_11063, NM(351), SITE(3203))); }), 0.0); f341(t5371, get(m3_11063, NM(350), SITE(3204)), ctx_10777, tone3_10795); }); set(ctx_10777, NM(27), t5372, SITE(3205)); t5372; });
(void)({ const Value t5373 = ctx_10777; invoke(t5373, NM(204), SITE(3206), nullptr, uint32_t(0)); });
(void)f303(Value(0.6), Value(0.8), u_10803, ctx_10777, base11_10805);
(void)({ const Value t5374 = line10_11067; set(ctx_10777, NM(289), t5374, SITE(3207)); t5374; });
(void)({ const Value t5375 = ctx_10777; invoke(t5375, NM(291), SITE(3208), nullptr, uint32_t(0)); });
if (fine2_11068) {
{
(void)({ const Value t5376 = ctx_10777; invoke(t5376, NM(119), SITE(3209), nullptr, uint32_t(0)); });
(void)({ const Value t5377 = ctx_10777; ({ const Value t5378[] = {Value(0.0), Value(0.0), Value(Jmin(1.5, (num(get(m3_11063, NM(350), SITE(3210))) * 0.4))), Value(0.0), Value(G.TAU6_678)}; invoke(t5377, NM(275), SITE(3211), t5378, uint32_t(5)); }); });
(void)({ const Value t5379 = base11_10805; set(ctx_10777, NM(30), t5379, SITE(3212)); t5379; });
(void)({ const Value t5381 = ({ const Value t5380[] = {TX(395)}; call(tone3_10795, undefined, t5380, uint32_t(1)); }); set(ctx_10777, NM(27), t5381, SITE(3213)); t5381; });
(void)({ const Value t5382 = ctx_10777; invoke(t5382, NM(204), SITE(3214), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 37800
Value w391(const Call& c) { (void)c;     Value q2_11367 = c[0]; Value a2_11368 = c[1]; 
return Value(!!truthy(get(element(a2_11368, 0.0), NM(189), SITE(3565))));
}
// dim 38154
Value w432(const Call& c) { Globals& G = *now_; (void)c;   Box* P15_11546 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value css12_11529 = c.fn->held_()[1]; const Value L5_11531 = c.fn->held_()[2]; const Value c2_11528 = c.fn->held_()[3];  Value l_11589 = c[0]; Value t6167 = c[1]; if (t6167.undef()) t6167 = Value(0.2); Value a2_11590 = t6167; 
(void)({ const Value t6168 = P15_11546->v; ({ const Value t6169[] = {l_11589}; invoke(t6168, NM(314), SITE(3723), t6169, uint32_t(1)); }); });
(void)({ const Value t6171 = ({ const Value t6170[] = {G.BLACK3_1032, Value((num(a2_11590) * (0.45 + (0.55 * num(get(L5_11531, NM(502), SITE(3724)))))))}; call(css12_11529, undefined, t6170, uint32_t(2)); }); set(c2_11528, NM(27), t6171, SITE(3725)); t6171; });
(void)({ const Value t6172 = c2_11528; invoke(t6172, NM(204), SITE(3726), nullptr, uint32_t(0)); });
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
// area6 45364
Value f582(Value l_12903, Value q2_12904, Value c2_12877, Value X_12887, Value Yb_12888, Value x_12873, Value m3_12875, Value y_12874) { 
(void)({ const Value t8991 = c2_12877; invoke(t8991, NM(119), SITE(5502), nullptr, uint32_t(0)); });
{ double i_12905 = 0.0;
for (; ({ double t8993 = i_12905; less(Value(t8993), lengthOf(l_12903, SITE(5503)), 0); }); (i_12905 = (i_12905 + 1.0))) {
(void)({ const Value t8994 = c2_12877; const Value t8995 = element(t8994, (truthy(i_12905) ? TX(257) : TX(258))); ({ const Value t8996[] = {f580(element(element(l_12903, i_12905), 0.0), x_12873, m3_12875), Value(f581(element(element(l_12903, i_12905), 1.0), y_12874, m3_12875))}; call(t8995, t8994, t8996, uint32_t(2)); }); });
} }
(void)({ const Value t8997 = c2_12877; invoke(t8997, NM(277), SITE(5504), nullptr, uint32_t(0)); });
(void)({ const Value t8998 = q2_12904; set(c2_12877, NM(27), t8998, SITE(5505)); t8998; });
(void)({ const Value t8999 = c2_12877; invoke(t8999, NM(204), SITE(5506), nullptr, uint32_t(0)); });
(void)({ const Value t9000 = c2_12877; invoke(t9000, NM(291), SITE(5507), nullptr, uint32_t(0)); });
return undefined;
}
// function 45553
Value w591(const Call& c) { (void)c;   const double a2_12989 = num(c.fn->held_()[0]); const double g0_12939 = num(c.fn->held_()[1]); Box* f3_12988 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double f0_12940 = num(c.fn->held_()[3]);  Value e_12990 = c[0]; 
return listed({listed({Value(((a2_12989 + 0.1) + (num(e_12990) * 0.457))), Value(((g0_12939 + ((num(f3_12988->v) - 1.0) * f0_12940)) + 0.2))}), listed({Value(((a2_12989 + 0.1) + (num(e_12990) * 0.457))), Value(((g0_12939 + ((num(f3_12988->v) - 1.0) * f0_12940)) + 1.15))})});
}
// function 47491
Value w606(const Call& c) { Globals& G = *now_; (void)c;     Value i_13116 = c[0]; 
const Value t9422 = listOf(({ Value t9421 = G.CALM_1405; element(t9421, get(i_13116, NM(83), SITE(5762))); })); Value a2_13117 = element(t9422, 0.0); Value b_13118 = element(t9422, 1.0); Value r4_13119 = element(t9422, 2.0);
return listed({Value((num(get(i_13116, NM(7), SITE(5763))) - num(a2_13117))), add(({ Value t9424 = get(i_13116, NM(7), SITE(5764)); add(t9424, ({ const Value t9423 = get(i_13116, NM(85), SITE(5765)); truthy(t9423) ? t9423 : Value(0.0); })); }), b_13118), r4_13119});
}
// function 48147
Value w758(const Call& c) { (void)c;     Value R6_13765 = c[0]; 
return ({ const Value t10561 = get(R6_13765, NM(743), SITE(6543)); !t10561.none() ? t10561 : Value((truthy(get(R6_13765, NM(719), SITE(6544))) ? 9.0 : 0.0)); });
}
// heading 48239
Value w777(const Call& c) { Globals& G = *now_; (void)c;   Box* find2_13193 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* here3_13192 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* journeys9_13162 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* JOURNEYS_13156 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* seed2_13152 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* N8_13170 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* chapters_13164 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* build9_13188 = reinterpret_cast<Box*>(c.fn->held_()[7].b);  Value s2_13818 = c[0]; 
Value c2_13819 = f736(s2_13818, here3_13192, journeys9_13162, JOURNEYS_13156, seed2_13152, N8_13170, chapters_13164, build9_13188); double u_13820 = ({ double t10600 = (num(s2_13818) - num(get(c2_13819, NM(461), SITE(6580)))); (t10600 / num(get(c2_13819, NM(207), SITE(6581)))); });
return ({ const Value t10601[] = {Value(f734(c2_13819, seed2_13152)), Value(f734(f706(c2_13819, journeys9_13162, JOURNEYS_13156, seed2_13152), seed2_13152)), ({ const Value t10602[] = {Value(u_13820)}; call(G.S2_266, undefined, t10602, uint32_t(1)); })}; call(G.mix3_265, undefined, t10601, uint32_t(3)); });
}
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
// area6 57771
Value f974(Value p_15508, Value col_15509, Value ink2_15510, Value c2_15417, bool big4_15430, Value line10_15427, double w_15424, Value got_15444) { if (missing(ink2_15510)) ink2_15510 = Value(true); 
(void)f963(got_15444, c2_15417, big4_15430, w_15424, line10_15427);
(void)({ const Value t13860 = c2_15417; invoke(t13860, NM(119), SITE(9044), nullptr, uint32_t(0)); });
(void)({ const Value t13861 = p_15508; ({ const Value t13862[] = {Value(function(w975, "", 2, {c2_15417}, 2))}; invoke(t13861, NM(21), SITE(9045), t13862, uint32_t(1)); }); });
(void)({ const Value t13863 = c2_15417; invoke(t13863, NM(277), SITE(9046), nullptr, uint32_t(0)); });
(void)({ const Value t13864 = col_15509; set(c2_15417, NM(27), t13864, SITE(9047)); t13864; });
(void)({ const Value t13865 = c2_15417; invoke(t13865, NM(204), SITE(9048), nullptr, uint32_t(0)); });
if (truthy(({ const Value t13866 = ink2_15510; !truthy(t13866) ? t13866 : Value(big4_15430); }))) {
{
(void)({ const Value t13867 = line10_15427; set(c2_15417, NM(289), t13867, SITE(9049)); t13867; });
(void)({ const double t13868 = (0.8 * w_15424); set(c2_15417, NM(290), Value(t13868), SITE(9050)); t13868; });
(void)({ const Value t13869 = c2_15417; invoke(t13869, NM(291), SITE(9051), nullptr, uint32_t(0)); });
}
}
return undefined;
}
Value w974(const Call& c) { (void)c; const Value c2_15417 = c.fn->held_()[0]; const bool big4_15430 = truthy(c.fn->held_()[1]); const Value line10_15427 = c.fn->held_()[2]; const double w_15424 = num(c.fn->held_()[3]); const Value got_15444 = c.fn->held_()[4]; return Value(f974(c[0], c[1], c[2], c2_15417, big4_15430, line10_15427, w_15424, got_15444)); }
// go4 57875
Value f982(Value l_15540, double W9_15541, Value col_15542, Value c2_15417) { 
(void)({ const Value t13939 = c2_15417; invoke(t13939, NM(119), SITE(9091), nullptr, uint32_t(0)); });
(void)({ const Value t13940 = l_15540; ({ const Value t13941[] = {Value(function(w983, "", 2, {c2_15417}, 2))}; invoke(t13940, NM(21), SITE(9092), t13941, uint32_t(1)); }); });
(void)({ const Value t13942 = col_15542; set(c2_15417, NM(289), t13942, SITE(9093)); t13942; });
(void)({ const double t13943 = W9_15541; set(c2_15417, NM(290), Value(t13943), SITE(9094)); t13943; });
(void)({ const Value t13944 = c2_15417; invoke(t13944, NM(291), SITE(9095), nullptr, uint32_t(0)); });
return undefined;
}
// headAt 58938
Value f1095(Value f3_15814, Box* c2_15674, Value N8_15741, Value face7_15748, double squeeze2_15747, double hs_15739, Value ha_15742) { 
(void)({ const Value t15183 = c2_15674->v; invoke(t15183, NM(35), SITE(9671), nullptr, uint32_t(0)); });
(void)({ const Value t15184 = c2_15674->v; ({ const Value t15185[] = {element(N8_15741, 0.0), element(N8_15741, 1.0)}; invoke(t15184, NM(187), SITE(9672), t15185, uint32_t(2)); }); });
if (truthy(face7_15748)) {
{
(void)({ const Value t15186 = c2_15674->v; ({ const Value t15187[] = {Value(0.03), Value(0.02)}; invoke(t15186, NM(187), SITE(9673), t15187, uint32_t(2)); }); });
(void)({ const Value t15188 = c2_15674->v; ({ const Value t15189[] = {Value((squeeze2_15747 * hs_15739)), Value(hs_15739)}; invoke(t15188, NM(188), SITE(9674), t15189, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t15190 = c2_15674->v; ({ const Value t15191[] = {ha_15742}; invoke(t15190, NM(279), SITE(9675), t15191, uint32_t(1)); }); });
(void)({ const Value t15192 = c2_15674->v; ({ const Value t15193[] = {Value((hs_15739 * squeeze2_15747)), Value(hs_15739)}; invoke(t15192, NM(188), SITE(9676), t15193, uint32_t(2)); }); });
}
}
(void)call(f3_15814, undefined, nullptr, uint32_t(0));
(void)({ const Value t15194 = c2_15674->v; invoke(t15194, NM(40), SITE(9677), nullptr, uint32_t(0)); });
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
// text 62737
Value w1235(const Call& c) { (void)c;   const Value N8_16848 = c.fn->held_()[0]; const double x02_16860 = num(c.fn->held_()[1]); const Value z_16861 = c.fn->held_()[2]; const Value y2_16909 = c.fn->held_()[3];  Value t2_16917 = c[0]; Value x_16918 = c[1]; Value u_16919 = c[2]; Value h4_16920 = c[3]; Value f3_16921 = c[4]; Value w_16922 = c[5]; Value a2_16923 = c[6]; 
return ({ const Value t19121 = N8_16848; ({ const Value t19122[] = {t2_16917, Value((x02_16860 + (num(x_16918) * num(z_16861)))), add(y2_16909, Value((num(u_16919) * num(z_16861)))), Value((num(h4_16920) * num(z_16861))), f3_16921, w_16922, a2_16923}; invoke(t19121, NM(39), SITE(12121), t19122, uint32_t(7)); }); });
}
// function 62886
Value w1259(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value c2_17031 = c.fn->held_()[0];  const Value t19343 = listOf(c[0]); Value x_17060 = element(t19343, 0.0); Value y_17061 = element(t19343, 1.0); Value q2_17062 = c[1]; 
return ({ const Value t19344 = c2_17031; const Value t19345 = element(t19344, (truthy(q2_17062) ? TX(257) : TX(258))); ({ const Value t19346[] = {({ const Value t19347 = self; ({ const Value t19348[] = {x_17060}; invoke(t19347, NM(481), SITE(12276), t19348, uint32_t(1)); }); }), ({ const Value t19349 = self; ({ const Value t19350[] = {y_17061}; invoke(t19349, NM(485), SITE(12277), t19350, uint32_t(1)); }); })}; call(t19345, t19344, t19346, uint32_t(2)); }); });
}
// disc 62905
Value w1262(const Call& c) { (void)c; Value self = c.self;  const Value c2_17031 = c.fn->held_()[0]; const double m3_17043 = num(c.fn->held_()[1]); const Value css12_17033 = c.fn->held_()[2];  Value x_17071 = c[0]; Value y_17072 = c[1]; Value r4_17073 = c[2]; Value fill_17074 = c[3]; 
(void)({ const Value t19371 = c2_17031; invoke(t19371, NM(119), SITE(12285), nullptr, uint32_t(0)); });
(void)({ const Value t19372 = c2_17031; ({ const Value t19373[] = {({ const Value t19374 = self; ({ const Value t19375[] = {x_17071}; invoke(t19374, NM(481), SITE(12286), t19375, uint32_t(1)); }); }), ({ const Value t19376 = self; ({ const Value t19377[] = {y_17072, x_17071}; invoke(t19376, NM(485), SITE(12287), t19377, uint32_t(2)); }); }), Value((num(r4_17073) * m3_17043)), Value(0.0), Value(7.0)}; invoke(t19372, NM(275), SITE(12288), t19373, uint32_t(5)); }); });
(void)({ const Value t19379 = (equal(Value(kindOf(fill_17074)), TX(495)) ? fill_17074 : ({ const Value t19378[] = {fill_17074, Value(1.0)}; call(css12_17033, undefined, t19378, uint32_t(2)); })); set(c2_17031, NM(27), t19379, SITE(12289)); t19379; });
(void)({ const Value t19380 = c2_17031; invoke(t19380, NM(204), SITE(12290), nullptr, uint32_t(0)); });
return undefined;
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
// function 63712
Value w1310(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_17268 = c.fn->held_()[0];  Value B14_17313 = c[0]; 
for (Walk t19930(listed({listed({Value((G.BIN_2133 - 0.3)), listed({Value(74.0), Value(96.0), Value(80.0)})}), listed({Value((G.BIN_2133 + 0.2)), listed({Value(92.0), Value(98.0), Value(104.0)})})})); t19930.next();) { const Value t19931 = listOf(t19930.now()); Value x_17314 = element(t19931, 0.0); Value col_17315 = element(t19931, 1.0);
{
(void)({ const Value t19932 = B14_17313; ({ const Value t19933[] = {x_17314, Value(0.0), Value(0.42), Value(0.84), ({ const Value t19934[] = {col_17315}; call(P15_17268, undefined, t19934, uint32_t(1)); })}; invoke(t19932, NM(120), SITE(12680), t19933, uint32_t(5)); }); });
(void)({ const Value t19935 = B14_17313; ({ const Value t19936[] = {listed({listed({Value((num(x_17314) - 0.04)), Value(0.84)}), listed({add(x_17314, Value(0.04)), Value(1.0)}), listed({add(x_17314, Value(0.38)), Value(1.0)}), listed({add(x_17314, Value(0.46)), Value(0.84)})}), ({ const Value t19937[] = {listed({Value(58.0), Value(64.0), Value(66.0)})}; call(P15_17268, undefined, t19937, uint32_t(1)); })}; invoke(t19935, NM(509), SITE(12681), t19936, uint32_t(2)); }); });
}
}
return undefined;
}
// function 63742
Value w1322(const Call& c) { (void)c;   const Value css12_17343 = c.fn->held_()[0]; const Value n3_17349 = c.fn->held_()[1];  Value t19994 = c[0]; if (t19994.undef()) t19994 = Value(1.0); Value a2_17350 = t19994; 
return ({ const Value t19995[] = {listed({Value(255.0), Value(196.0), Value(122.0)}), Value(((0.16 + (0.74 * num(n3_17349))) * num(a2_17350)))}; call(css12_17343, undefined, t19995, uint32_t(2)); });
}
// function 64555
Value w1411(const Call& c) { (void)c;     Value a2_17636 = c[0]; 
return ({ const Value t21335 = a2_17636; ({ const Value t21336[] = {Value(1.0)}; invoke(t21335, NM(143), SITE(13484), t21336, uint32_t(1)); }); });
}
// function 65767
Value w1597(const Call& c) { (void)c;   const Value S44_18028 = c.fn->held_()[0];  Value r4_18039 = c[0]; 
return ({ const Value t24052 = r4_18039; ({ const Value t24053[] = {Value((num(element(get(S44_18028, NM(545), SITE(15324)), 0.0)) - 2.0)), get(r4_18039, NM(522), SITE(15325)), made(SHAPE(271), {Value(3.6)})}; invoke(t24052, NM(1136), SITE(15326), t24053, uint32_t(3)); }); });
}
// function 65791
Value w1600(const Call& c) { (void)c;     Value a2_18053 = c[0]; 
return Value(({ const double t24237 = 0.0; set(a2_18053, NM(912), Value(t24237), SITE(15436)); t24237; }));
}
// function 67261
static Sleeper g1766(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value a2_18453 = c.fn->held_()[0]; const Value S44_18445 = c.fn->held_()[1]; const Value i_18454 = c.fn->held_()[2];  
(void)(co_await Each{({ const Value t27095 = a2_18453; ({ const Value t27096[] = {Value(({ Value t27097 = add(get(S44_18445, NM(7), SITE(17365)), Value(3.0)); (num(t27097) - (num(i_18454) * 0.8)); })), get(a2_18453, NM(522), SITE(17366)), made(SHAPE(271), {Value(0.8)})}; invoke(t27095, NM(1136), SITE(17367), t27096, uint32_t(3)); }); })});
(void)({ const double t27098 = 1.0; set(a2_18453, NM(1006), Value(t27098), SITE(17368)); t27098; });
(void)(co_await Each{({ const Value t27099 = S44_18445; ({ const Value t27100[] = {({ const Value t27101 = S44_18445; ({ const Value t27102[] = {Value(12.0), Value(20.0)}; invoke(t27101, NM(126), SITE(17369), t27102, uint32_t(2)); }); })}; invoke(t27099, NM(859), SITE(17370), t27100, uint32_t(1)); }); })});
(void)({ const double t27103 = 0.0; set(a2_18453, NM(1006), Value(t27103), SITE(17371)); t27103; });
(void)(co_await Each{({ const Value t27104 = a2_18453; ({ const Value t27105[] = {Value(1.0), made(SHAPE(271), {Value(0.8)})}; invoke(t27104, NM(143), SITE(17372), t27105, uint32_t(2)); }); })});
co_return undefined;
}
Value w1766(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1766(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 67493
Value w1784(const Call& c) { (void)c;   const Value l_18542 = c.fn->held_()[0]; const Value S44_18541 = c.fn->held_()[1];  Value a2_18543 = c[0]; Value i_18544 = c[1]; 
return ({ const Value t27561 = Value(function(w1785, "", 0, {a2_18543, i_18544, l_18542, S44_18541}, 0)); call(t27561, undefined, nullptr, uint32_t(0)); });
}
// function 69250
static Sleeper g1864(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; const Value g_18800 = c.fn->held_()[0]; const Value a2_18797 = c.fn->held_()[1]; const Value b_18798 = c.fn->held_()[2];  
while (!truthy(get(g_18800, NM(1144), SITE(18701)))) {
{
(void)(co_await Rest{undefined});
(void)({ const double t29176 = (num(({ Value t29175 = get(a2_18797, NM(7), SITE(18702)); add(t29175, get(b_18798, NM(7), SITE(18703))); })) / 2.0); set(g_18800, NM(7), Value(t29176), SITE(18704)); t29176; });
(void)({ const bool t29177 = false; set(g_18800, NM(1167), Value(t29177), SITE(18705)); t29177; });
}
}
co_return undefined;
}
Value w1864(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1864(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 76938
Value w2049(const Call& c) { (void)c;     Value a2_20513 = c[0]; Value b_20514 = c[1]; 
return (({ Value t32864 = element(b_20514, 0.0); less(t32864, add(element(a2_20513, 0.0), Value(0.001)), 1); }) ? b_20514 : a2_20513);
}
// grass4 80421
bool f2218(Value q2_21491) { 
return (less(get(q2_21491, NM(740), SITE(22335)), Value(0.55), 1) && less(get(q2_21491, NM(1430), SITE(22336)), Value(3.4), 1));
}
Value w2218(const Call& c) { (void)c;  return Value(f2218(c[0])); }
// function 83455
Value w2328(const Call& c) { (void)c;   const double lit8_22812 = num(c.fn->held_()[0]); const bool wet__22765 = truthy(c.fn->held_()[1]);  Value v2_22887 = c[0]; Value k__22888 = c[1]; 
return Value(({ double t38249 = (num(v2_22887) * lit8_22812); (t38249 * num((wet__22765 ? Value(1.0) : element(listed({Value(1.14), Value(1.12), Value(1.04)}), k__22888)))); }));
}
// function 85003
Value w2446(const Call& c) { (void)c;   Box* c2_22179 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* X_23660 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double W9_23810 = num(c.fn->held_()[2]); const double m3_23659 = num(c.fn->held_()[3]); Box* y_23661 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const double T7_23811 = num(c.fn->held_()[5]);  const Value t40648 = listOf(c[0]); Value a2_23813 = element(t40648, 0.0); Value b_23814 = element(t40648, 1.0); Value j_23815 = c[1]; 
return ({ const Value t40649 = c2_22179->v; const Value t40650 = element(t40649, (truthy(j_23815) ? TX(257) : TX(258))); ({ const Value t40651[] = {({ Value t40652 = X_23660->v; add(t40652, Value((((num(a2_23813) * W9_23810) * 0.5) * m3_23659))); }), Value(({ Value t40653 = y_23661->v; (num(t40653) - ((num(b_23814) * T7_23811) * m3_23659)); }))}; call(t40650, t40649, t40651, uint32_t(2)); }); });
}
// kit5 82303
Value f2613(Value st6_22182, Box* keep4_22291, Box* big4_22284, Box* turn8_22196, Box* sunX_22221, Box* view10_22217, Box* along4_22411, Box* inTunnel_22297, Box* c2_22179, Value box11_22180, Box* right3_22214, Value world_22181, Box* land3_22197, Box* s2_22202, Box* v_22189, Box* vel_22188, Box* f3_22200, Box* k_22199, Box* dz_22192, Box* PX_22215, Box* PY_22216, Box* H0_22209, Box* yh_22212, Box* bot_22213, Box* X0_22315, Box* X1_22316, Box* L5_22237, Box* line10_22276, Box* pale2_22275, Box* white2_22231, Box* here3_22207, Box* here__22235, Box* time_22194, Box* sky3_22218, Box* lamps4_22250, Box* lampK_22247, Box* glare2_22254, Box* thick_22256, Box* win3_22259, Box* hour_22255, Box* dew_22283, Box* doy_22226, Box* sunEl_22219, Box* bare6_22228, Box* autumn2_22227, Box* snow2_22229, Box* ra_22232, Box* rb_22233, Box* rt_22234, Box* RG_22193, Box* now5_22262, Box* own9_22187, Box* len3_22198, Box* water5_22296, Box* seaNow_22305, Box* FARS2_22310, Box* motor_22311, Box* tone3_22280, Box* across4_22363, Box* airy2_22278, Box* frost_22270, Box* dry6_22271, Box* ground9_22273, Box* rock3_22274, Box* smear_22281, Box* ride6_22450, Box* veh_22452, Box* folk4_22404, Box* lives_22400, Box* herd_22408, Box* animal_22406, Box* stroll2_22405, Box* looks_22403, Box* dust2_22409, Box* blinkOn_22410, Box* headlamp_22454, Box* near14_22331, Box* clearOf_22338, Box* kit__22287) { Globals& G = *now_; 
return ({ Value t43301 = kit__22287->v; if (!truthy(t43301)) { t43301 = made(SHAPE(493), {Value(!!truthy(get(st6_22182, NM(1463), SITE(27356)))), keep4_22291->v, big4_22284->v, turn8_22196->v, sunX_22221->v, view10_22217->v, along4_22411->v, inTunnel_22297->v, Value(G.STEP8_2649), c2_22179->v, box11_22180, right3_22214->v, world_22181, land3_22197->v, st6_22182, s2_22202->v, v_22189->v, vel_22188->v, f3_22200->v, k_22199->v, dz_22192->v, PX_22215->v, PY_22216->v, H0_22209->v, yh_22212->v, bot_22213->v, X0_22315->v, X1_22316->v, L5_22237->v, line10_22276->v, pale2_22275->v, white2_22231->v, here3_22207->v, here__22235->v, time_22194->v, sky3_22218->v, lamps4_22250->v, lampK_22247->v, Value(true), glare2_22254->v, thick_22256->v, win3_22259->v, hour_22255->v, dew_22283->v, doy_22226->v, sunEl_22219->v, bare6_22228->v, autumn2_22227->v, snow2_22229->v, ra_22232->v, rb_22233->v, rt_22234->v, RG_22193->v, now5_22262->v, own9_22187->v, len3_22198->v, water5_22296->v, seaNow_22305->v, FARS2_22310->v, motor_22311->v, G.css2_2578, G.mixc3_2579, G.hex5_2577, G.F_31, tone3_22280->v, across4_22363->v, airy2_22278->v, frost_22270->v, dry6_22271->v, ground9_22273->v, rock3_22274->v, smear_22281->v, ({ const Value t43302[] = {line10_22276->v, Value(0.7)}; call(G.css2_2578, undefined, t43302, uint32_t(2)); }), ride6_22450->v, veh_22452->v, folk4_22404->v, lives_22400->v, herd_22408->v, animal_22406->v, stroll2_22405->v, looks_22403->v, dust2_22409->v, blinkOn_22410->v, headlamp_22454->v, near14_22331->v, clearOf_22338->v, world_22181, G.hash_268, G.noise_269, G.clamp4_264, G.mix3_265, G.ease_267, G.SHAPES2_2685, G.poly_2696, G.area4_2695, G.bird_7512, G.beast_7510, G.person_7511, G.sketch_7484, G.WARM11_2654, G.WHITE10_2655, G.LAMP4_2657, G.RED9_2656, G.BLACK8_2658}); kit__22287->v = t43301; } t43301; });
}
// function 86882
Value w2716(const Call& c) { (void)c;   const double y_25303 = num(c.fn->held_()[0]); const double up6_25313 = num(c.fn->held_()[1]); const Value a2_25335 = c.fn->held_()[2];  Value b_25336 = c[0]; 
return add(Value((y_25303 + (up6_25313 * num(a2_25335)))), b_25336);
}
// function 90304
Value w2791(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_25695 = c.fn->held_()[0]; const double w_25692 = num(c.fn->held_()[1]); const Value x_25690 = c.fn->held_()[2]; const Value y_25691 = c.fn->held_()[3]; const double h4_25693 = num(c.fn->held_()[4]); const double foot8_25711 = num(c.fn->held_()[5]); const Value css12_25697 = c.fn->held_()[6]; const Value shade10_25713 = c.fn->held_()[7]; const double hard_25714 = num(c.fn->held_()[8]); const Value o_25694 = c.fn->held_()[9];  Value side8_25733 = c[0]; Value share9_25734 = c[1]; 
(void)({ const Value t44813 = c2_25695; invoke(t44813, NM(119), SITE(28441), nullptr, uint32_t(0)); });
double m3_25735 = Jround(num(({ const Value t44814[] = {Value((w_25692 / 5.0)), Value(4.0), Value(20.0)}; call(G.clamp4_264, undefined, t44814, uint32_t(3)); })));
{ double i_25736 = 0.0;
for (; (i_25736 < m3_25735); (i_25736 = (i_25736 + 1.0))) {
{
double a2_25737 = (((({ double t44816 = (i_25736 + 0.2); (t44816 + (0.6 * num(f2783((100.0 + i_25736), o_25694)))); }) / m3_25735) * 1.8) - 0.9); Value xx_25738 = add(x_25690, Value(((a2_25737 * w_25692) * 0.5))); double y02_25739 = (num(y_25691) - (h4_25693 * (0.97 - (0.06 * num(f2783((130.0 + i_25736), o_25694)))))); double y12_25740 = (num(y_25691) - (h4_25693 * ((foot8_25711 + 0.02) + (0.12 * num(f2783((150.0 + i_25736), o_25694)))))); double t_25741 = Jmax(0.7, (w_25692 * (0.006 + (0.014 * num(f2783((170.0 + i_25736), o_25694))))));
(void)({ const Value t44817 = c2_25695; ({ const Value t44818[] = {xx_25738, Value(y02_25739)}; invoke(t44817, NM(326), SITE(28442), t44818, uint32_t(2)); }); });
(void)({ const Value t44819 = c2_25695; ({ const Value t44820[] = {add(xx_25738, Value((num(side8_25733) * t_25741))), Value((y02_25739 + 2.0))}; invoke(t44819, NM(276), SITE(28443), t44820, uint32_t(2)); }); });
(void)({ const Value t44821 = c2_25695; ({ const Value t44822[] = {add(xx_25738, Value(((num(side8_25733) * t_25741) * 1.4))), Value(y12_25740)}; invoke(t44821, NM(276), SITE(28444), t44822, uint32_t(2)); }); });
(void)({ const Value t44823 = c2_25695; ({ const Value t44824[] = {xx_25738, Value((y12_25740 + (h4_25693 * 0.03)))}; invoke(t44823, NM(276), SITE(28445), t44824, uint32_t(2)); }); });
(void)({ const Value t44825 = c2_25695; invoke(t44825, NM(277), SITE(28446), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t44827 = ({ const Value t44826[] = {shade10_25713, Value((((0.6 * hard_25714) + 0.12) * num(share9_25734)))}; call(css12_25697, undefined, t44826, uint32_t(2)); }); set(c2_25695, NM(27), t44827, SITE(28447)); t44827; });
(void)({ const Value t44828 = c2_25695; invoke(t44828, NM(204), SITE(28448), nullptr, uint32_t(0)); });
return undefined;
}
// function 90436
Value w2800(const Call& c) { (void)c;     Value q2_25858 = c[0]; 
return Value((truthy(get(q2_25858, NM(1501), SITE(28605))) ? 1.0 : 0.0));
}
// function 92377
Value w2885(const Call& c) { (void)c;   const Value W9_26423 = c.fn->held_()[0]; const Value H7_26424 = c.fn->held_()[1];  const Value t46201 = listOf(c[0]); Value u_26471 = element(t46201, 0.0); Value h4_26472 = element(t46201, 1.0); 
return listed({Value((num(W9_26423) * num(u_26471))), Value((num(H7_26424) * num(h4_26472)))});
}
// function 92466
Value w2902(const Call& c) { (void)c;   const double a2_26532 = num(c.fn->held_()[0]); const double w_26533 = num(c.fn->held_()[1]); const Value K3_26552 = c.fn->held_()[2];  Value e_26554 = c[0]; 
return listed({Value((a2_26532 + ((w_26533 * num(add(e_26554, Value(0.5)))) / 14.0))), Value(5.3), Value((0.45 + (0.45 * std::sin(({ double t46367 = (num(get(K3_26552, NM(507), SITE(29381))) * 2.2); (t46367 - (num(e_26554) * 0.9)); })))))});
}
// top3 93279
Value f2930(Value i_26714, Value h4_26715, Value K2_26668, Value D11_26689, double sh4_26690, Value z_26670, double m3_26685, Value sd_26684, Value i0_26671, Value dx_26674) { Globals& G = *now_; 
return ({ Value t46964 = ({ const Value t46959 = K2_26668; ({ const Value t46960[] = {add(add(h4_26715, D11_26689), Value(sh4_26690)), z_26670}; invoke(t46959, NM(524), SITE(29675), t46960, uint32_t(2)); }); }); add(t46964, Value(({ double t46963 = (m3_26685 * ((num(z_26670) * 0.0014) + 3.0)); (t46963 * num(({ const Value t46961[] = {sd_26684, Value((1700.0 + Jmod(double(i32(num(h4_26715)) | i32(0.0)), 61.0))), Value(({ double t46962 = (num(add(i0_26671, i_26714)) * num(dx_26674)); (t46962 / ((num(z_26670) * 0.016) + 14.0)); }))}; call(G.noise_269, undefined, t46961, uint32_t(3)); }))); }))); });
}
// sack2 100320
Value f3069(Value S44_27740, double x_27741, Value col_27742, double w_27743, double h4_27744) { if (missing(w_27743)) w_27743 = 0.62; if (missing(h4_27744)) h4_27744 = 0.62; 
const Value t48991 = S44_27740; needObject(t48991); Value P15_27745 = get(t48991, NM(892), SITE(30935)); Value mat5_27746 = get(t48991, NM(484), SITE(30936));
(void)({ const Value t48992 = P15_27745; ({ const Value t48993[] = {listed({listed({Value((x_27741 - (w_27743 * 0.42))), Value(0.0)}), listed({Value((x_27741 - (w_27743 / 2.0))), Value((h4_27744 * 0.5))}), listed({Value((x_27741 - (w_27743 * 0.46))), Value(h4_27744)}), listed({Value((x_27741 + (w_27743 * 0.46))), Value(h4_27744)}), listed({Value((x_27741 + (w_27743 / 2.0))), Value((h4_27744 * 0.5))}), listed({Value((x_27741 + (w_27743 * 0.42))), Value(0.0)})}), ({ const Value t48994[] = {listed({Value(214.0), Value(202.0), Value(172.0)})}; call(mat5_27746, undefined, t48994, uint32_t(1)); })}; invoke(t48992, NM(487), SITE(30937), t48993, uint32_t(2)); }); });
(void)({ const Value t48995 = P15_27745; ({ const Value t48996[] = {listed({listed({Value((x_27741 - (w_27743 * 0.5))), Value((h4_27744 - 0.03))}), listed({Value((x_27741 - (w_27743 * 0.46))), Value((h4_27744 + 0.09))}), listed({Value((x_27741 + (w_27743 * 0.46))), Value((h4_27744 + 0.09))}), listed({Value((x_27741 + (w_27743 * 0.5))), Value((h4_27744 - 0.03))})}), ({ const Value t48997[] = {listed({Value(228.0), Value(218.0), Value(192.0)})}; call(mat5_27746, undefined, t48997, uint32_t(1)); })}; invoke(t48995, NM(487), SITE(30938), t48996, uint32_t(2)); }); });
(void)f3066(S44_27740, x_27741, (h4_27744 + 0.07), (w_27743 * 0.84), 0.2, col_27742, 3.0, MISSING);
return undefined;
}
// smoke3 100333
Value f3071(Value S44_27763, double x_27764, double y_27765, double tall2_27766, double al_27767) { Globals& G = *now_; if (missing(tall2_27766)) tall2_27766 = 4.0; if (missing(al_27767)) al_27767 = 0.18; 
const Value t49009 = S44_27763; needObject(t49009); Value K2_27768 = get(t49009, NM(1204), SITE(30948)); Value P15_27769 = get(t49009, NM(892), SITE(30949)); Value c2_27770 = get(K2_27768, NM(186), SITE(30950)); double w_27771 = ((-num(({ const Value t49010 = get(get(K2_27768, NM(504), SITE(30951)), NM(505), SITE(30952)); truthy(t49010) ? t49010 : Value(0.0); }))) * 0.22);
if (less(get(S44_27763, NM(143), SITE(30953)), Value(0.1), 0)) {
return undefined;
}
{ double e_27772 = 0.0;
for (; (e_27772 < 5.0); (e_27772 = (e_27772 + 1.0))) {
{
const Value t49013 = listOf(({ Value t49012 = get(K2_27768, NM(507), SITE(30954)); f380(t49012, Value(0.16), Value(e_27772), Value(((x_27764 * 13.0) + 400.0))); })); Value u_27773 = element(t49013, 0.0); Value r4_27774 = element(t49013, 1.0);
(void)({ Value t49028 = ({ const Value t49014 = P15_27769; ({ const Value t49015[] = {Value(({ double t49019 = ({ double t49017 = (x_27764 + (((w_27771 * num(u_27773)) * num(u_27773)) * 2.0)); (t49017 + ((0.3 * (num(({ const Value t49016[] = {Value(1.0)}; call(r4_27774, undefined, t49016, uint32_t(1)); })) - 0.5)) * num(u_27773))); }); (t49019 + (0.25 * num(({ const Value t49018[] = {Value(e_27772), Value(3.0), Value((num(get(K2_27768, NM(507), SITE(30955))) * 0.5))}; call(G.noise_269, undefined, t49018, uint32_t(3)); })))); }))}; invoke(t49014, NM(481), SITE(30956), t49015, uint32_t(1)); }); }); Value t49029 = ({ const Value t49020 = P15_27769; ({ const Value t49021[] = {Value((y_27765 + (num(u_27773) * tall2_27766)))}; invoke(t49020, NM(485), SITE(30957), t49021, uint32_t(1)); }); }); double t49030 = ({ double t49023 = (0.2 + (num(u_27773) * (0.6 + (0.5 * num(({ const Value t49022[] = {Value(2.0)}; call(r4_27774, undefined, t49022, uint32_t(1)); })))))); (t49023 * num(get(S44_27763, NM(302), SITE(30958)))); }); Value t49031 = ({ const Value t49024 = K2_27768; ({ const Value t49025[] = {get(get(K2_27768, NM(207), SITE(30959)), NM(506), SITE(30960)), G.WHITE13_3159, Value((0.4 * num(get(get(K2_27768, NM(207), SITE(30961)), NM(502), SITE(30962)))))}; invoke(t49024, NM(480), SITE(30963), t49025, uint32_t(3)); }); }); double t49032 = ({ double t49027 = ({ double t49026 = ((1.3 * al_27767) * num(get(S44_27763, NM(143), SITE(30964)))); (t49026 * Jmin(1.0, (num(u_27773) * 6.0))); }); (t49027 * Jpow((1.0 - num(u_27773)), 1.3)); }); f417(c2_27770, t49028, t49029, t49030, t49031, Value(t49032), Value(e_27772)); });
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
// shoals 109750
Value f3282(Value K2_29566) { Globals& G = *now_; 
const Value t52984 = K2_29566; needObject(t52984); Value c2_29567 = get(t52984, NM(186), SITE(33126)); Value css12_29568 = get(t52984, NM(479), SITE(33127)); Value mixc18_29569 = get(t52984, NM(480), SITE(33128)); Value L5_29570 = get(t52984, NM(207), SITE(33129)); Value PX_29571 = get(t52984, NM(523), SITE(33130)); Value PY_29572 = get(t52984, NM(524), SITE(33131)); Value f3_29573 = get(t52984, NM(116), SITE(33132)); Value dz_29574 = get(t52984, NM(517), SITE(33133)); Value box11_29575 = get(t52984, NM(488), SITE(33134)); Value right3_29576 = get(t52984, NM(526), SITE(33135)); Value sd_29577 = get(get(K2_29566, NM(515), SITE(33136)), NM(516), SITE(33137));
if (less(get(L5_29570, NM(502), SITE(33138)), Value(0.02), 0)) {
return undefined;
}
Value pale2_29578 = ({ const Value t52985[] = {({ const Value t52986 = L5_29570; ({ const Value t52987[] = {listed({Value(150.0), Value(214.0), Value(196.0)})}; invoke(t52986, NM(193), SITE(33139), t52987, uint32_t(1)); }); }), get(L5_29570, NM(506), SITE(33140)), Value(0.25)}; call(mixc18_29569, undefined, t52985, uint32_t(3)); }); Value dark5_29579 = ({ const Value t52988[] = {({ const Value t52989 = L5_29570; ({ const Value t52990[] = {listed({Value(22.0), Value(82.0), Value(92.0)})}; invoke(t52989, NM(193), SITE(33141), t52990, uint32_t(1)); }); }), get(L5_29570, NM(104), SITE(33142)), Value(0.2)}; call(mixc18_29569, undefined, t52988, uint32_t(3)); });
{ Box* e_29580 = box(Value(0.0));
for (bool t52991 = false;; t52991 = true) { if (t52991) { e_29580 = box(e_29580->v); (e_29580->v = Value((num(e_29580->v) + 1.0)));
 } if (!less(e_29580->v, Value(7.0), 0)) break;
{
double z_29581 = (150.0 * Jpow(1.42, num(e_29580->v))); double G23_29582 = (z_29581 * 0.95); double m3_29583 = (num(f3_29573) / num(add(Value(z_29581), dz_29574))); Value y_29584 = ({ const Value t52992[] = {Value(0.0), Value(z_29581)}; call(PY_29572, undefined, t52992, uint32_t(2)); });
if ((less(y_29584, get(K2_29566, NM(521), SITE(33143)), 1) || less(y_29584, add(get(K2_29566, NM(872), SITE(33144)), Value(2.0)), 0))) {
continue;
}
{ Box* i_29585 = box(Value(std::floor((((({ Value t52995 = get(box11_29575, NM(7), SITE(33145)); (num(t52995) - num(({ const Value t52994[] = {Value(0.0), Value(z_29581)}; call(PX_29571, undefined, t52994, uint32_t(2)); }))); }) / m3_29583) - G23_29582) / G23_29582))));
for (bool t52993 = false;; t52993 = true) { if (t52993) { i_29585 = box(i_29585->v); (i_29585->v = Value((num(i_29585->v) + 1.0)));
 } if (!({ Value t52997 = i_29585->v; less(t52997, Value(((((num(right3_29576) - num(({ const Value t52996[] = {Value(0.0), Value(z_29581)}; call(PX_29571, undefined, t52996, uint32_t(2)); }))) / m3_29583) + G23_29582) / G23_29582)), 2); })) break;
{

if (less(f3283(0.0, sd_29577, e_29580, i_29585), Value(0.62), 1)) {
continue;
}
double X_29587 = (num(({ Value t52998 = i_29585->v; add(t52998, f3283(1.0, sd_29577, e_29580, i_29585)); })) * G23_29582); double a2_29588 = ({ double t53002 = ({ double t53001 = ({ Value t52999 = get(L5_29570, NM(502), SITE(33146)); (num(t52999) * (less(f3283(2.0, sd_29577, e_29580, i_29585), Value(0.55), 0) ? 0.3 : 0.26)); }); (t53001 * num(({ const Value t53000[] = {K2_29566, Value(X_29587), TX(618)}; call(G.share5_3469, undefined, t53000, uint32_t(3)); }))); }); (t53002 * (1.0 - (0.5 * num(get(get(K2_29566, NM(504), SITE(33147)), NM(551), SITE(33148)))))); });
if ((a2_29588 < 0.02)) {
continue;
}
Value x_29589 = ({ const Value t53003[] = {Value(X_29587), Value(z_29581)}; call(PX_29571, undefined, t53003, uint32_t(2)); }); double w_29590 = ((G23_29582 * m3_29583) * (0.3 + (0.4 * num(f3283(3.0, sd_29577, e_29580, i_29585))))); double h4_29591 = Jmax(1.0, ({ double t53005 = (num(({ const Value t53004[] = {Value(0.0), Value((z_29581 * 0.86))}; call(PY_29572, undefined, t53004, uint32_t(2)); })) - num(y_29584)); (t53005 * (0.5 + (0.7 * num(f3283(4.0, sd_29577, e_29580, i_29585))))); }));
(void)({ const Value t53007 = ({ const Value t53006[] = {(less(f3283(2.0, sd_29577, e_29580, i_29585), Value(0.55), 0) ? pale2_29578 : dark5_29579), Value(a2_29588)}; call(css12_29568, undefined, t53006, uint32_t(2)); }); set(c2_29567, NM(27), t53007, SITE(33149)); t53007; });
(void)({ const Value t53008 = c2_29567; invoke(t53008, NM(119), SITE(33150), nullptr, uint32_t(0)); });
(void)({ const Value t53009 = c2_29567; ({ const Value t53010[] = {x_29589, y_29584, Value(w_29590), Value(h4_29591), Value(0.0), Value(0.0), Value(G.TAU44_3433)}; invoke(t53009, NM(324), SITE(33151), t53010, uint32_t(7)); }); });
(void)({ const Value t53011 = c2_29567; ({ const Value t53012[] = {add(x_29589, Value((w_29590 * (0.5 - num(f3283(5.0, sd_29577, e_29580, i_29585)))))), add(y_29584, Value((h4_29591 * 0.5))), Value((w_29590 * 0.7)), Value((h4_29591 * 0.7)), Value(0.0), Value(0.0), Value(G.TAU44_3433)}; invoke(t53011, NM(324), SITE(33152), t53012, uint32_t(7)); }); });
(void)({ const Value t53013 = c2_29567; invoke(t53013, NM(204), SITE(33153), nullptr, uint32_t(0)); });
}
} }
}
} }
return undefined;
}
// function 112466
Value w3369(const Call& c) { (void)c;   const Value w_30451 = c.fn->held_()[0];  Value __30477 = c[0]; Value e_30478 = c[1]; 
return listed({listed({Value((0.6 + ((num(e_30478) * (num(w_30451) - 1.0)) / 9.0))), Value(2.9)}), listed({Value((0.5 + ((num(e_30478) * (num(w_30451) - 0.8)) / 9.0))), Value(2.35)})});
}
// function 117593
Value w3482(const Call& c) { (void)c;   const Value draw5_31343 = c.fn->held_()[0]; const Value w_31340 = c.fn->held_()[1]; const Value h4_31341 = c.fn->held_()[2]; const Value sd_31342 = c.fn->held_()[3];  Value B14_31344 = c[0]; 
return ({ const Value t56927[] = {B14_31344, w_31340, h4_31341, sd_31342}; call(draw5_31343, undefined, t56927, uint32_t(4)); });
}
// function 119070
Value w3650(const Call& c) { (void)c;   const double r4_32351 = num(c.fn->held_()[0]); const Value li_32353 = c.fn->held_()[1];  Value g_32354 = c[0]; 
return f3643(g_32354, r4_32351, li_32353);
}
// tint 119568
Value w3663(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_32511 = c.fn->held_()[0];  Value v_32549 = c[0]; 
return ({ const Value t59675[] = {K2_32511, ({ const Value t59676[] = {v_32549}; call(G.hexa_3796, undefined, t59676, uint32_t(1)); }), Value(0.92)}; call(G.lit5_3781, undefined, t59675, uint32_t(3)); });
}
// strip6 119735
Value f3678(Value a2_32644, Value b_32645, double d0_32646, double d1_32647, Value col_32648, Value c2_32641, Value p_32642) { 
(void)({ const Value t59917 = c2_32641; invoke(t59917, NM(119), SITE(37341), nullptr, uint32_t(0)); });
(void)({ const Value t59918 = c2_32641; ({ Arr* t59919 = array(1); spread(t59919, ({ const Value t59920[] = {a2_32644, Value(0.02), Value(d0_32646)}; call(p_32642, undefined, t59920, uint32_t(3)); })); const Value t59919r = invoke(t59918, NM(326), SITE(37342), t59919->a, uint32_t(t59919->n)); keep(t59919); t59919r; }); });
(void)({ const Value t59921 = c2_32641; ({ Arr* t59922 = array(1); spread(t59922, ({ const Value t59923[] = {b_32645, Value(0.02), Value(d0_32646)}; call(p_32642, undefined, t59923, uint32_t(3)); })); const Value t59922r = invoke(t59921, NM(276), SITE(37343), t59922->a, uint32_t(t59922->n)); keep(t59922); t59922r; }); });
(void)({ const Value t59924 = c2_32641; ({ Arr* t59925 = array(1); spread(t59925, ({ const Value t59926[] = {b_32645, Value(0.02), Value(d1_32647)}; call(p_32642, undefined, t59926, uint32_t(3)); })); const Value t59925r = invoke(t59924, NM(276), SITE(37344), t59925->a, uint32_t(t59925->n)); keep(t59925); t59925r; }); });
(void)({ const Value t59927 = c2_32641; ({ Arr* t59928 = array(1); spread(t59928, ({ const Value t59929[] = {a2_32644, Value(0.02), Value(d1_32647)}; call(p_32642, undefined, t59929, uint32_t(3)); })); const Value t59928r = invoke(t59927, NM(276), SITE(37345), t59928->a, uint32_t(t59928->n)); keep(t59928); t59928r; }); });
(void)({ const Value t59930 = c2_32641; invoke(t59930, NM(277), SITE(37346), nullptr, uint32_t(0)); });
(void)({ const Value t59931 = col_32648; set(c2_32641, NM(27), t59931, SITE(37347)); t59931; });
(void)({ const Value t59932 = c2_32641; invoke(t59932, NM(204), SITE(37348), nullptr, uint32_t(0)); });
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
// rim4 122595
double f3770(Value r4_33319, Value far8_33293) { Globals& G = *now_; 
return ({ double t61351 = ({ Value t61349 = ({ Value t61347 = ({ const Value t61346[] = {r4_33319}; call(G.high2_3971, undefined, t61346, uint32_t(1)); }); add(t61347, Value(((less(r4_33319, Value((-0.4)), 1) && less(r4_33319, Value(0.4), 0)) ? ((70.0 * std::sin((num(r4_33319) * 21.0))) - 60.0) : 0.0))); }); (num(t61349) - ({ double t61348 = ((less(r4_33319, Value(1.9), 1) && less(r4_33319, Value(3.2), 0)) ? (210.0 * std::sin((((num(r4_33319) - 1.9) / 1.3) * M_PI))) : 0.0); (t61348 * (truthy(far8_33293) ? 0.0 : 1.0)); })); }); (t61351 + ((std::fabs(num(r4_33319)) > 0.5) ? (26.0 * num(({ const Value t61350[] = {Value(5.0), Value(3.0), Value((num(r4_33319) * 3.1))}; call(G.noise_269, undefined, t61350, uint32_t(3)); }))) : 0.0)); });
}
// H7 124142
Value f3923(Value X_34481, Value world_34474) { 
return ({ const Value t64125 = world_34474; ({ const Value t64126[] = {X_34481}; invoke(t64125, NM(42), SITE(39667), t64126, uint32_t(1)); }); });
}
// shrines 124875
Value f3983(Value K2_34894, Value i_34895, Value T6_34896) { Globals& G = *now_; 
Value P15_34897 = ({ const Value t65265[] = {K2_34894, T6_34896}; call(G.at10_4036, undefined, t65265, uint32_t(2)); }); Value s2_34898 = get(i_34895, NM(516), SITE(40170)); Value f3_34899 = ({ const Value t65266[] = {K2_34894}; call(G.near6_3195, undefined, t65266, uint32_t(1)); }); bool red_34900 = less(({ const Value t65267 = T6_34896; ({ const Value t65268[] = {Value(1.0)}; invoke(t65267, NM(61), SITE(40171), t65268, uint32_t(1)); }); }), Value(0.4), 0); double w_34901 = (8.0 + (3.0 * num(({ const Value t65269 = T6_34896; ({ const Value t65270[] = {Value(2.0)}; invoke(t65269, NM(61), SITE(40172), t65270, uint32_t(1)); }); }))));
(void)({ const Value t65271[] = {K2_34894, P15_34897, listed({listed({Value((-12.0)), Value(16.0), TX(2389)}), listed({Value((-8.0)), Value(13.0), TX(2447)}), listed({Value(9.0), Value(15.0), TX(2389)}), listed({Value(13.0), Value(18.0), TX(2389)}), listed({Value(17.0), Value(11.0), TX(2447)})}), s2_34898}; call(G.trees_4041, undefined, t65271, uint32_t(4)); });
(void)f3946(K2_34894, P15_34897, 2.0, w_34901, made(SHAPE(644), {s2_34898, Value(red_34900)}));
(void)({ const Value t65272[] = {K2_34894, P15_34897, Value((-7.6)), Value(5.4), (red_34900 ? G.VERM_3913 : listed({Value(150.0), Value(146.0), Value(136.0)})), made(SHAPE(645), {(less(({ const Value t65275 = T6_34896; ({ const Value t65276[] = {Value(3.0)}; invoke(t65275, NM(61), SITE(40173), t65276, uint32_t(1)); }); }), Value(0.5), 0) ? ({ Value t65274 = listed({TX(2518), TX(2519), TX(2520), TX(2521)}); element(t65274, ({ const Value t65273[] = {s2_34898, Value(4.0)}; call(G.mod2_3982, undefined, t65273, uint32_t(2)); })); }) : null), Value(1.0), Value(!red_34900)})}; call(G.torii_3939, undefined, t65272, uint32_t(6)); });
for (Walk t65277(listed({Value((-11.6)), Value((-4.0))})); t65277.next();) { Value a2_34902 = t65277.now();
(void)({ const Value t65278[] = {K2_34894, P15_34897, a2_34902, Value(1.9)}; call(G.lantern_4030, undefined, t65278, uint32_t(4)); });
}
(void)({ const Value t65279 = P15_34897; ({ const Value t65280[] = {Value(12.0), Value(0.0), Value(3.0), Value(0.8), ({ const Value t65281[] = {listed({Value(160.0), Value(156.0), Value(146.0)})}; call(f3_34899, undefined, t65281, uint32_t(1)); })}; invoke(t65279, NM(488), SITE(40174), t65280, uint32_t(5)); }); });
(void)({ const Value t65282 = P15_34897; ({ const Value t65283[] = {listed({listed({listed({Value(11.8), Value(0.0)}), listed({Value(11.8), Value(2.5)})}), listed({listed({Value(15.2), Value(0.0)}), listed({Value(15.2), Value(2.5)})})}), ({ const Value t65284[] = {element(G.WOOD5_4025, 0.0)}; call(f3_34899, undefined, t65284, uint32_t(1)); }), Value(1.6)}; invoke(t65282, NM(210), SITE(40175), t65283, uint32_t(3)); }); });
(void)({ const Value t65285 = P15_34897; ({ const Value t65286[] = {listed({listed({Value(11.2), Value(2.4)}), listed({Value(13.5), Value(3.5)}), listed({Value(15.8), Value(2.4)})}), ({ const Value t65287[] = {element(G.TILE5_4024, 0.0)}; call(f3_34899, undefined, t65287, uint32_t(1)); })}; invoke(t65285, NM(487), SITE(40176), t65286, uint32_t(2)); }); });
if (((less(({ const Value t65288 = T6_34896; ({ const Value t65289[] = {Value(5.0)}; invoke(t65288, NM(61), SITE(40177), t65289, uint32_t(1)); }); }), Value(0.6), 0) && less(({ const Value t65290[] = {K2_34894}; call(G.hourOf_3917, undefined, t65290, uint32_t(1)); }), Value(6.0), 1)) && less(({ const Value t65291[] = {K2_34894}; call(G.hourOf_3917, undefined, t65291, uint32_t(1)); }), Value(18.0), 0))) {
(void)({ const Value t65292 = K2_34894; ({ const Value t65293[] = {add(get(i_34895, NM(103), SITE(40178)), Value(1.0)), Value((num(get(i_34895, NM(522), SITE(40179))) - 0.3)), ({ Obj* t65294 = object(2); copyInto(t65294, ({ const Value t65295 = K2_34894; ({ const Value t65296[] = {s2_34898}; invoke(t65295, NM(578), SITE(40180), t65296, uint32_t(1)); }); })); t65294->put(NM(370), Value(1.0)); Value{t65294}; })}; invoke(t65292, NM(579), SITE(40181), t65293, uint32_t(3)); }); });
}
return undefined;
}
Value w3983(const Call& c) { (void)c;  return Value(f3983(c[0], c[1], c[2])); }
// r4 125205
Value f4008(double n3_35143, Value s2_35136) { Globals& G = *now_; 
return ({ const Value t66131[] = {s2_35136, Value(n3_35143), Value(85.0)}; call(G.hash_268, undefined, t66131, uint32_t(3)); });
}
// plot2 129429
Value f4048(Value sc_35513, Value X_35514, Value n3_35515, Value side8_35516) { Globals& G = *now_; 
Value w_35517 = get(sc_35513, NM(4), SITE(41036)); Value id_35518 = get(get(w_35517, NM(104), SITE(41037)), NM(80), SITE(41038)); Value T6_35519 = element(G.PLOTS_4187, id_35518); Value W9_35520 = ({ Value t66893; t66893 = ({ const Value t66894 = T6_35519; if (t66894.none()) goto L66892; element(t66894, element(G.Z4_4184, n3_35515)); }); L66892: t66893; });
if (((!truthy(W9_35520) || less(element(G.Z4_4184, n3_35515), Value(900.0), 1)) || less(({ const Value t66895 = w_35517; ({ const Value t66896[] = {X_35514, Value(function(w4049, "", 1, {}, 2))}; invoke(t66895, NM(267), SITE(41039), t66896, uint32_t(2)); }); }), Value(0.75), 0))) {
return null;
}
bool asia2_35521 = equal(id_35518, TX(527)); double k_35522 = (less(side8_35516, Value(0.0), 1) ? G.OTHER2_4185 : 0.0); Value sd_35523 = get(w_35517, NM(516), SITE(41040));
Box* i_35524 = box(Value(std::floor((num(X_35514) / num(W9_35520)))));
if (less(({ const Value t66897[] = {w_35517, i_35524->v, W9_35520, n3_35515, Value(asia2_35521), Value(k_35522)}; call(G.cross3_4191, undefined, t66897, uint32_t(6)); }), X_35514, 1)) {
(i_35524->v = Value((num(i_35524->v) - 1.0)));
}

Value a2_35526 = ({ const Value t66898[] = {w_35517, i_35524->v, W9_35520, n3_35515, Value(asia2_35521), Value(k_35522)}; call(G.cross3_4191, undefined, t66898, uint32_t(6)); }); Value b_35527 = ({ const Value t66899[] = {w_35517, add(i_35524->v, Value(1.0)), W9_35520, n3_35515, Value(asia2_35521), Value(k_35522)}; call(G.cross3_4191, undefined, t66899, uint32_t(6)); });
if ((less(f4050(0.0, sd_35523, asia2_35521, i_35524, k_35522, n3_35515), Value((asia2_35521 ? 0.93 : 0.9)), 1) || less(({ const Value t66900 = get(sc_35513, NM(104), SITE(41041)); ({ const Value t66901[] = {X_35514, element(G.Z4_4184, n3_35515)}; invoke(t66900, NM(531), SITE(41042), t66901, uint32_t(2)); }); }), Value(0.5), 1))) {
return null;
}
const Value t66905 = listOf(({ const Value t66902 = (asia2_35521 ? G.crop_7741 : G.crop2_3922); ({ const Value t66903[] = {({ Value t66904 = get(sc_35513, NM(560), SITE(41043)); add(t66904, Value(((num(f4050(1.0, sd_35523, asia2_35521, i_35524, k_35522, n3_35515)) - 0.5) * (asia2_35521 ? 34.0 : 16.0)))); })}; call(t66902, undefined, t66903, uint32_t(1)); }); })); Value c2_35528 = element(t66905, 0.0); Value u_35529 = element(t66905, 1.0);
if ((!asia2_35521 && less(f4050(7.0, sd_35523, asia2_35521, i_35524, k_35522, n3_35515), Value(0.1), 0))) {
(void)(c2_35528 = TX(2388));
}
Value q2_35530 = (equal(c2_35528, TX(2388)) ? listed({Value(104.0), Value(126.0), Value(70.0)}) : (equal(c2_35528, TX(634)) ? listed({Value(122.0), Value(122.0), Value(104.0)}) : (equal(c2_35528, TX(50)) ? ({ const Value t66906[] = {listed({Value(150.0), Value(164.0), Value(150.0)}), listed({Value(108.0), Value(150.0), Value(60.0)}), Value((0.3 + (0.5 * num(u_35529))))}; call(G.mixc6_4186, undefined, t66906, uint32_t(3)); }) : (equal(c2_35528, TX(57)) ? (asia2_35521 ? ({ const Value t66907[] = {({ const Value t66908[] = {listed({Value(142.0), Value(176.0), Value(74.0)}), listed({Value(104.0), Value(152.0), Value(60.0)}), u_35529}; call(G.mixc6_4186, undefined, t66908, uint32_t(3)); }), listed({Value(132.0), Value(166.0), Value(70.0)}), Value((num(f4050(3.0, sd_35523, asia2_35521, i_35524, k_35522, n3_35515)) * 0.5))}; call(G.mixc6_4186, undefined, t66907, uint32_t(3)); }) : ({ const Value t66909[] = {({ const Value t66910[] = {listed({Value(132.0), Value(174.0), Value(72.0)}), listed({Value(104.0), Value(150.0), Value(62.0)}), ({ const Value t66911[] = {u_35529, Value(0.0), Value(0.5)}; call(G.ease_267, undefined, t66911, uint32_t(3)); })}; call(G.mixc6_4186, undefined, t66910, uint32_t(3)); }), listed({Value(150.0), Value(162.0), Value(70.0)}), Value(({ double t66913 = (num(({ const Value t66912[] = {u_35529, Value(0.7), Value(1.0)}; call(G.ease_267, undefined, t66912, uint32_t(3)); })) * 0.7); (t66913 + (num(f4050(3.0, sd_35523, asia2_35521, i_35524, k_35522, n3_35515)) * 0.12)); }))}; call(G.mixc6_4186, undefined, t66909, uint32_t(3)); })) : (equal(c2_35528, TX(2182)) ? (asia2_35521 ? ({ const Value t66914[] = {listed({Value(150.0), Value(156.0), Value(66.0)}), listed({Value(204.0), Value(168.0), Value(78.0)}), ({ const Value t66915[] = {add(u_35529, Value((0.3 * (num(f4050(3.0, sd_35523, asia2_35521, i_35524, k_35522, n3_35515)) - 0.5)))), Value(0.05), Value(0.6)}; call(G.ease_267, undefined, t66915, uint32_t(3)); })}; call(G.mixc6_4186, undefined, t66914, uint32_t(3)); }) : ({ const Value t66916[] = {listed({Value(158.0), Value(162.0), Value(70.0)}), listed({Value(212.0), Value(172.0), Value(78.0)}), ({ const Value t66917[] = {add(u_35529, Value((0.3 * (num(f4050(3.0, sd_35523, asia2_35521, i_35524, k_35522, n3_35515)) - 0.5)))), Value(0.1), Value(0.6)}; call(G.ease_267, undefined, t66917, uint32_t(3)); })}; call(G.mixc6_4186, undefined, t66916, uint32_t(3)); })) : (asia2_35521 ? listed({Value(156.0), Value(142.0), Value(100.0)}) : ({ const Value t66918[] = {listed({Value(156.0), Value(142.0), Value(98.0)}), listed({Value(128.0), Value(118.0), Value(88.0)}), f4050(4.0, sd_35523, asia2_35521, i_35524, k_35522, n3_35515)}; call(G.mixc6_4186, undefined, t66918, uint32_t(3)); })))))));
return listed({(equal(c2_35528, TX(57)) ? q2_35530 : (asia2_35521 ? ({ const Value t66919 = sc_35513; ({ const Value t66920[] = {f1178(q2_35530, undefined)}; invoke(t66919, NM(575), SITE(41044), t66920, uint32_t(1)); }); }) : f1178(q2_35530, undefined))), Value((equal(c2_35528, TX(634)) && less(get(sc_35513, NM(559), SITE(41045)), Value(0.35), 0))), a2_35526, b_35527});
}
// function 129840
Value w4112(const Call& c) { (void)c;   const Value X_36027 = c.fn->held_()[0]; const Value z_36026 = c.fn->held_()[1]; const Value side8_36023 = c.fn->held_()[2]; const Value sc_35997 = c.fn->held_()[3]; const Value out10_35999 = c.fn->held_()[4];  Value e_36039 = c[0]; 
return f4111(add(X_36027, e_36039), z_36026, side8_36023, sc_35997, out10_35999);
}
// function 130215
Value w4191(const Call& c) { Globals& G = *now_; (void)c;   const Value sc_36368 = c.fn->held_()[0];  Value e_36376 = c[0]; 
return ({ const Value t68285[] = {sc_36368, get(e_36376, NM(1204), SITE(42070))}; call(G.R__4233, undefined, t68285, uint32_t(2)); });
}
// dk 132664
Value f4430(Value v_38394, double f3_38395) { 
return ({ const Value t71560 = v_38394; ({ const Value t71561[] = {Value(function(w4431, "", 1, {Value(f3_38395)}, 2))}; invoke(t71560, NM(16), SITE(44090), t71561, uint32_t(1)); }); });
}
// ww 134985
double f4481(Value X_38732) { Globals& G = *now_; 
return ({ double t72035 = (0.15 - (0.0011 * num(({ const Value t72034[] = {X_38732, Value(0.0), Value(86.0)}; call(G.clamp4_264, undefined, t72034, uint32_t(3)); })))); (t72035 + (0.035 * std::sin((num(X_38732) / 2.3)))); });
}
// r4 135417
Value f4536(double q2_39120, Value e_39121, Value sd_39099, double n3_39103) { Globals& G = *now_; if (missing(e_39121)) e_39121 = Value(0.0); 
return ({ const Value t72555[] = {sd_39099, Value((2030.0 + q2_39120)), Value(n3_39103), e_39121}; call(G.hash_268, undefined, t72555, uint32_t(4)); });
}
// P15 135456
Value f4541(double x_39183, Value y_39184, Value at19_39170, Value f3_39180, Value p_39169) { 
return ({ const Value t72629[] = {f3_39180, Value(x_39183), add(get(p_39169, NM(552), SITE(44540)), y_39184)}; call(at19_39170, undefined, t72629, uint32_t(3)); });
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
// street7 138603
Value f4746(Value sc_40457, Value i_40458, Value out10_40459, Value W9_40460, Value off3_40461, Value ground9_40462, Value drawn2_40463) { 
Value f3_40464 = get(i_40458, NM(628), SITE(46491)); Value sg_40465 = get(i_40458, NM(271), SITE(46492)); Value M7_40466 = ({ Value t74946 = get(i_40458, NM(481), SITE(46493)); add(t74946, Value((num(W9_40460) / 2.0))); }); Value cols3_40467 = construct(global(NM(653), SITE(46494)), nullptr, uint32_t(0)); Value at19_40469 = Value(function(w4748, "at19", 2, {off3_40461, sg_40465, cols3_40467, sc_40457, M7_40466, out10_40459}, 2));
(void)f4727(f3_40464);
Value lots_40471 = construct(global(NM(653), SITE(46495)), nullptr, uint32_t(0)); Value mid6_40473 = construct(global(NM(653), SITE(46496)), nullptr, uint32_t(0));
for (Walk t74947(get(f3_40464, NM(117), SITE(46497))); t74947.next();) { Value s2_40491 = t74947.now();
if (!truthy(get(s2_40491, NM(176), SITE(46498)))) {
{
Value e_40492 = ({ const Value t74948 = mid6_40473; ({ const Value t74949[] = {get(s2_40491, NM(1318), SITE(46499))}; invoke(t74948, NM(75), SITE(46500), t74949, uint32_t(1)); }); });
if (!truthy(e_40492)) {
(void)({ const Value t74950 = mid6_40473; ({ const Value t74951[] = {get(s2_40491, NM(1318), SITE(46501)), listed({get(s2_40491, NM(321), SITE(46502)), get(s2_40491, NM(322), SITE(46503))})}; invoke(t74950, NM(76), SITE(46504), t74951, uint32_t(2)); }); });
} else {
{
(void)({ const double t74953 = ({ Value t74952 = element(e_40492, 0.0); Jmin(num(t74952), num(get(s2_40491, NM(321), SITE(46505)))); }); put(e_40492, Value(0.0), Value(t74953)); t74953; });
(void)({ const double t74955 = ({ Value t74954 = element(e_40492, 1.0); Jmax(num(t74954), num(get(s2_40491, NM(322), SITE(46506)))); }); put(e_40492, Value(1.0), Value(t74955)); t74955; });
}
}
}
}
}

Value p0_40476 = f4747(Value(0.0), cols3_40467, sc_40457, M7_40466, sg_40465, out10_40459); Value side8_40477 = listed({get(p0_40476, NM(186), SITE(46507)), get(p0_40476, NM(126), SITE(46508))});
return made(SHAPE(710), {Value(std::fabs(num(({ const Value t74956[] = {p0_40476}; call(off3_40461, undefined, t74956, uint32_t(1)); })))), listed({Value(((-num(W9_40460)) / 2.0)), Value((num(W9_40460) / 2.0))}), side8_40477, listed({Value(0.0), Value(0.0)}), listed({Value(({ double t74957 = (-num(sg_40465)); (t74957 * num(get(p0_40476, NM(126), SITE(46509)))); })), Value((num(sg_40465) * num(get(p0_40476, NM(186), SITE(46510)))))}), listed({Value((num(sg_40465) * num(get(p0_40476, NM(186), SITE(46511))))), Value((num(sg_40465) * num(get(p0_40476, NM(126), SITE(46512)))))}), Value(function(w4753, "body", 1, {at19_40469, out10_40459, sg_40465, lots_40471, drawn2_40463, ground9_40462, off3_40461, M7_40466, cols3_40467, sc_40457}, 2)), at19_40469, Value(function(w4755, "sheet", 2, {at19_40469, out10_40459, off3_40461, sg_40465, cols3_40467, sc_40457, M7_40466, lots_40471, drawn2_40463, ground9_40462}, 2))});
}
// roam2 140211
Value f4874(Value A3_41287, Value st6_41288, Value K2_41289, Value L5_41290) { 
Value c2_41291 = ({ Value t76538; t76538 = ({ const Value t76539 = get(st6_41288, NM(457), SITE(47553)); if (t76539.none()) goto L76537; get(t76539, NM(234), SITE(47554)); }); L76537: t76538; }); Value m3_41292 = get(get(A3_41287, NM(4), SITE(47555)), NM(457), SITE(47556));
if (!truthy(({ Value t76541; t76541 = ({ const Value t76542 = c2_41291; if (t76542.none()) goto L76540; get(t76542, NM(1915), SITE(47557)); }); L76540: t76541; }))) {
return undefined;
}
Value line10_41293 = ({ const Value t76543 = K2_41289; ({ const Value t76544[] = {get(K2_41289, NM(49), SITE(47558)), Value(0.7)}; invoke(t76543, NM(479), SITE(47559), t76544, uint32_t(2)); }); }); Value tone3_41294 = Value(function(w4875, "tone3", 1, {K2_41289, L5_41290}, 2));
(void)({ const Value t76545 = get(A3_41287, NM(1579), SITE(47560)); ({ const Value t76546[] = {A3_41287, K2_41289, get(st6_41288, NM(103), SITE(47561)), ({ const Value t76548 = ({ const Value t76547 = c2_41291; invoke(t76547, NM(100), SITE(47562), nullptr, uint32_t(0)); }); ({ const Value t76549[] = {Value(function(w4876, "", 1, {m3_41292, A3_41287, K2_41289, tone3_41294, line10_41293, st6_41288}, 2))}; invoke(t76548, NM(16), SITE(47563), t76549, uint32_t(1)); }); })}; invoke(t76545, NM(451), SITE(47564), t76546, uint32_t(4)); }); });
return undefined;
}
Value w4874(const Call& c) { (void)c;  return Value(f4874(c[0], c[1], c[2], c[3])); }
// paint4 140230
Value f4879(Value c2_41317, Value L5_41310) { 
return ({ const Value t76658 = (truthy(L5_41310) ? ({ const Value t76656 = L5_41310; ({ const Value t76657[] = {c2_41317}; invoke(t76656, NM(193), SITE(47645), t76657, uint32_t(1)); }); }) : c2_41317); ({ const Value t76659[] = {Value(function(w4880, "", 1, {}, 2))}; invoke(t76658, NM(16), SITE(47646), t76659, uint32_t(1)); }); });
}
// line10 140618
Value w4927(const Call& c) { (void)c;   const Value g_41643 = c.fn->held_()[0]; const double x02_41639 = num(c.fn->held_()[1]); const double u_41640 = num(c.fn->held_()[2]);  Value l_41653 = restArgs(c, 0); 
return ({ const Value t77176 = l_41653; ({ const Value t77177[] = {Value(function(w4928, "", 2, {g_41643, Value(x02_41639), Value(u_41640)}, 2))}; invoke(t77176, NM(21), SITE(47999), t77177, uint32_t(1)); }); });
}
// function 144157
Value w5016(const Call& c) { (void)c;   const Value f3_42188 = c.fn->held_()[0];  Value q2_42192 = c[0]; 
return ({ const Value t77805[] = {get(q2_42192, NM(124), SITE(48364))}; call(f3_42188, undefined, t77805, uint32_t(1)); });
}
// function 144159
Value w5018(const Call& c) { (void)c;     Value q2_42194 = c[0]; 
return Value(less(q2_42194, Value(0.0), 2));
}
// function 144924
Value w5164(const Call& c) { (void)c;   const Value tub_42811 = c.fn->held_()[0];  Value v_42998 = c[0]; 
return Value((std::fabs(({ Value t79658 = element(get(v_42998, NM(124), SITE(49441)), 1.0); (num(t79658) - num(get(tub_42811, NM(8), SITE(49442)))); })) < 0.1));
}
// function 145274
Value w5242(const Call& c) { (void)c;   const Value M32_43506 = c.fn->held_()[0];  Value i_43511 = c[0]; 
return ({ Value t79899 = ({ Value t79898 = element(element(M32_43506, 0.0), i_43511); add(t79898, element(element(M32_43506, 1.0), i_43511)); }); add(t79899, element(element(M32_43506, 2.0), i_43511)); });
}
// wheel6 145284
Value w5246(const Call& c) { Globals& G = *now_; (void)c;   const Value at__43480 = c.fn->held_()[0]; const Value V32_43481 = c.fn->held_()[1]; const Value N36_43482 = c.fn->held_()[2]; const Value put7_42604 = c.fn->held_()[3]; const Value names6_43476 = c.fn->held_()[4]; const Value c2_42569 = c.fn->held_()[5]; const double S44_42556 = num(c.fn->held_()[6]); const double TT_42558 = num(c.fn->held_()[7]); const Value V5_42603 = c.fn->held_()[8]; const Value len3_42562 = c.fn->held_()[9];  Value a2_43524 = restArgs(c, 0); 
return ({ Arr* t79900 = array(2); spread(t79900, a2_43524); t79900->push(f5239(Value(object()), Value(0.0), at__43480, V32_43481, N36_43482, put7_42604, names6_43476, c2_42569, S44_42556, TT_42558, V5_42603, len3_42562)); const Value t79900r = call(G.wheelMesh_7333, undefined, t79900->a, uint32_t(t79900->n)); keep(t79900); t79900r; });
}
// function 154838
Value w5374(const Call& c) { (void)c;   const double v_44513 = num(c.fn->held_()[0]);  Value n3_44514 = c[0]; 
return Value((num(n3_44514) * v_44513));
}
// function 156121
Value w5406(const Call& c) { (void)c;   const Value l_44644 = c.fn->held_()[0];  Value head6_44660 = c[0]; 
return made(SHAPE(794), {head6_44660, ({ const Value t82159 = ({ const Value t82157 = l_44644; ({ const Value t82158[] = {Value(function(w5407, "", 1, {head6_44660}, 2))}; invoke(t82157, NM(70), SITE(51084), t82158, uint32_t(1)); }); }); ({ const Value t82160[] = {f5401(TX(2864))}; invoke(t82159, NM(78), SITE(51085), t82160, uint32_t(1)); }); })});
}
// far8 171170
double f5543(Value q3_45633, Value has10_45625) { 
return num(({ const Value t84028 = global(NM(14), SITE(52545)); ({ Arr* t84029 = array(1); spread(t84029, ({ const Value t84030 = has10_45625; ({ const Value t84031[] = {Value(function(w5544, "", 1, {q3_45633}, 2))}; invoke(t84030, NM(16), SITE(52546), t84031, uint32_t(1)); }); })); const Value t84029r = invoke(t84028, NM(134), SITE(52547), t84029->a, uint32_t(t84029->n)); keep(t84029); t84029r; }); }));
}
// function 172138
Value w5590(const Call& c) { (void)c;   Box* ch2_45679 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value q2_45863 = c.fn->held_()[1]; const Value c2_45860 = c.fn->held_()[2]; const Value k_45861 = c.fn->held_()[3]; const Value s2_45859 = c.fn->held_()[4]; const Value off3_45865 = c.fn->held_()[5];  Value f3_45871 = c[0]; 
return ({ const Value t84505[] = {get(element(get(q2_45863, NM(123), SITE(53091)), f3_45871), NM(91), SITE(53092)), listed({TX(1567), get(c2_45860, NM(80), SITE(53093)), k_45861, f3_45871}), made(SHAPE(855), {get(element(get(q2_45863, NM(123), SITE(53094)), f3_45871), NM(718), SITE(53095)), get(element(get(q2_45863, NM(123), SITE(53096)), f3_45871), NM(717), SITE(53097)), (less(lengthOf(f5598(s2_45859), SITE(53098)), Value(1.0), 1) ? TX(3133) : off3_45865)})}; call(ch2_45679->v, undefined, t84505, uint32_t(3)); });
}
// home 173522
Value w5747(const Call& c) { Globals& G = *now_; (void)c;   const Value note2_46225 = c.fn->held_()[0]; const Value money2_46229 = c.fn->held_()[1];  Value s2_46367 = c[0]; 
Value e_46368 = get(s2_46367, NM(2255), SITE(54239));
if (equal(get(e_46368, NM(1913), SITE(54240)), TX(2398))) {
{
(void)({ const Value t85654[] = {s2_46367, glue({TX(3322), get(e_46368, NM(91), SITE(54241)), TX(3323), ({ const Value t85655[] = {get(e_46368, NM(2249), SITE(54242))}; call(money2_46229, undefined, t85655, uint32_t(1)); }), TX(3324), get(({ Value t85656 = G.CIRCLES_5733; element(t85656, get(e_46368, NM(104), SITE(54243))); }), NM(91), SITE(54244)), TX(2884)})}; call(note2_46225, undefined, t85654, uint32_t(2)); });
(void)({ const Value t85657 = null; set(get(s2_46367, NM(2090), SITE(54245)), NM(219), t85657, SITE(54246)); t85657; });
}
}
(void)({ const Value t85658 = null; set(s2_46367, NM(2255), t85658, SITE(54247)); t85658; });
return undefined;
}
// function 174394
Value w5838(const Call& c) { (void)c;   const Value s2_46664 = c.fn->held_()[0];  Value l_46676 = c[0]; 
return Value(({ Value t86720 = get(l_46676, NM(751), SITE(55151)); less(t86720, Value(Jmax(1200.0, num(get(s2_46664, NM(2121), SITE(55152))))), 2); }));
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
// function 176549
Value w5975(const Call& c) { (void)c;   const Value s2_47162 = c.fn->held_()[0]; const Value q2_47184 = c.fn->held_()[1];  Value r4_47188 = c[0]; 
return f5879(s2_47162, get(q2_47184, NM(221), SITE(57386)), r4_47188);
}
// function 176581
Value w6001(const Call& c) { Globals& G = *now_; (void)c;     Value k_47225 = c[0]; 
return ({ const Value t88991[] = {get(element(G.GEAR_5872, k_47225), NM(91), SITE(57443))}; call(G.low6_5831, undefined, t88991, uint32_t(1)); });
}
// function 177585
Value w6036(const Call& c) { (void)c;     Value q2_47408 = c[0]; 
return listed({get(q2_47408, NM(80), SITE(57748)), q2_47408});
}
// function 178660
Value w6147(const Call& c) { (void)c;   const bool old3_47773 = truthy(c.fn->held_()[0]); const Value i1_47759 = c.fn->held_()[1]; const Value i2_47760 = c.fn->held_()[2];  Value p2_47782 = c[0]; 
return f2053(p2_47782, (old3_47773 ? i1_47759 : i2_47760), made(SHAPE(992), {Value(0.0)}));
}
// function 179211
Value w6193(const Call& c) { (void)c;   const Value d_47924 = c.fn->held_()[0];  Value q2_47933 = c[0]; 
return Value((num(q2_47933) * (0.2 + (0.8 * num(d_47924)))));
}
// function 179470
Value w6207(const Call& c) { Globals& G = *now_; (void)c;   const Value t_47975 = c.fn->held_()[0]; const Value s2_47974 = c.fn->held_()[1]; const Value r4_47983 = c.fn->held_()[2];  Value p2_47984 = c[0]; 
return ({ const Value t90731 = p2_47984; ({ const Value t90732[] = {Value(0.0), Value((-0.004)), Value(function(w6208, "", 1, {t_47975, s2_47974}, 2)), ({ const Value t90733[] = {r4_47983, Value((-0.3)), Value(0.3)}; call(G.clamp49_6100, undefined, t90733, uint32_t(3)); })}; invoke(t90731, NM(638), SITE(58525), t90732, uint32_t(4)); }); });
}
// function 180679
Value w6293(const Call& c) { Globals& G = *now_; (void)c;   const Value p_48256 = c.fn->held_()[0]; const Value X_48251 = c.fn->held_()[1]; const Value B14_48255 = c.fn->held_()[2]; const Value k_48250 = c.fn->held_()[3]; const Value P15_48247 = c.fn->held_()[4];  Value n3_48306 = c[0]; Value i_48307 = c[1]; 
return ({ Value t91797 = add(TX(4498), i_48307); f6288(t91797, (truthy(({ const Value t91795 = regex(TX(4549), ""); ({ const Value t91796[] = {n3_48306}; invoke(t91795, NM(72), SITE(59075), t91796, uint32_t(1)); }); })) ? G.shell4_6214 : (truthy(({ const Value t91793 = regex(TX(4548), "i"); ({ const Value t91794[] = {n3_48306}; invoke(t91793, NM(72), SITE(59074), t91794, uint32_t(1)); }); })) ? G.piston_6215 : (truthy(({ const Value t91791 = regex(TX(4547), "i"); ({ const Value t91792[] = {n3_48306}; invoke(t91791, NM(72), SITE(59073), t91792, uint32_t(1)); }); })) ? G.pinion_6216 : G.shaft_6217))), p_48256, X_48251, B14_48255, k_48250, P15_48247); });
}
// function 180781
Value w6319(const Call& c) { (void)c;     Value p3_48345 = c[0]; 
(void)({ const Value t91947 = p3_48345; ({ const Value t91948[] = {Value(0.0), Value(0.0), Value(0.19), Value(0.24), TX(4569), Value(0.0)}; invoke(t91947, NM(61), SITE(59147), t91948, uint32_t(6)); }); });
(void)({ const Value t91949 = p3_48345; ({ const Value t91950[] = {TX(4589), Value(0.095), Value(0.19), Value(0.03), TX(4551)}; invoke(t91949, NM(174), SITE(59148), t91950, uint32_t(5)); }); });
(void)({ const Value t91951 = p3_48345; ({ const Value t91952[] = {TX(4590), Value(0.095), Value(0.13), Value(0.03), TX(4551)}; invoke(t91951, NM(174), SITE(59149), t91952, uint32_t(5)); }); });
(void)({ const Value t91953 = p3_48345; ({ const Value t91954[] = {TX(4591), Value(0.095), Value(0.09), Value(0.03), TX(4551)}; invoke(t91953, NM(174), SITE(59150), t91954, uint32_t(5)); }); });
(void)({ const Value t91955 = p3_48345; ({ const Value t91956[] = {TX(4592), Value(0.095), Value(0.05), Value(0.03), TX(4551)}; invoke(t91955, NM(174), SITE(59151), t91956, uint32_t(5)); }); });
return undefined;
}
// at 182018
Value w6408(const Call& c) { Globals& G = *now_; (void)c;   const double dead2_48588 = num(c.fn->held_()[0]); const Value X_48587 = c.fn->held_()[1]; const Value G23_48586 = c.fn->held_()[2]; const Value d_48584 = c.fn->held_()[3]; const double x02_48589 = num(c.fn->held_()[4]);  Value t_48593 = c[0]; 
Value run9_48594 = ({ const Value t92645[] = {t_48593, Value(0.6), Value(dead2_48588)}; call(G.on7_6243, undefined, t92645, uint32_t(3)); }); double u_48595 = (truthy(run9_48594) ? 1.0 : 0.0); Value bad_48596 = ({ const Value t92646[] = {t_48593, Value((dead2_48588 - 1.4)), Value(dead2_48588)}; call(G.on7_6243, undefined, t92646, uint32_t(3)); }); double hop2_48597 = Jmax(0.0, (1.0 - (std::fabs((num(t_48593) - dead2_48588)) * 7.0))); Value y_48598 = ({ Value t92647 = listed({listed({Value(0.0), add(X_48587, Value(0.1)), TX(1213)}), listed({Value((dead2_48588 + 0.5)), add(X_48587, Value(0.1)), TX(509)}), listed({Value(11.0), add(X_48587, Value(0.1)), TX(1446)})}); f6115(t_48593, TX(3155), t92647, made(SHAPE(273), {Value((-1.0))})); }); Value z_48599 = ({ Value t92648 = listed({listed({Value(0.0), add(X_48587, Value(0.85)), TX(1240)}), listed({Value(3.4), add(X_48587, Value(0.85)), TX(1265)}), listed({Value((dead2_48588 - 0.5)), add(X_48587, Value(0.85)), TX(509)}), listed({Value((dead2_48588 + 0.7)), add(X_48587, Value(0.85)), TX(1386)}), listed({Value(11.0), add(X_48587, Value(0.85)), TX(1241)})}); f6115(t_48593, TX(3071), t92648, made(SHAPE(273), {Value((-1.0))})); });
return made(SHAPE(1053), {made(SHAPE(1054), {({ const Value t92649[] = {t_48593, Value(6.0), Value(6.8)}; call(G.S37_6242, undefined, t92649, uint32_t(3)); }), run9_48594, Value(({ double t92650 = (u_48595 * (truthy(bad_48596) ? 0.018 : 0.006)); (t92650 * std::sin((num(t_48593) * (truthy(bad_48596) ? 61.0 : 97.0)))); })), Value(((-0.02) * hop2_48597))}), listed({z_48599, y_48598}), made(SHAPE(1055), {Value(({ Value t92653 = ({ const Value t92651[] = {t_48593, Value(1.6), Value(3.0)}; call(G.S37_6242, undefined, t92651, uint32_t(3)); }); (num(t92653) * (1.0 - num(({ const Value t92652[] = {t_48593, Value(11.0), Value(12.5)}; call(G.S37_6242, undefined, t92652, uint32_t(3)); })))); }))}), Value(function(w6409, "fx", 2, {t_48593, Value(dead2_48588), G23_48586, d_48584, bad_48596}, 2)), listed({Value(function(w6410, "", 1, {t_48593, Value(x02_48589)}, 2))})});
}
// x 182121
double f6441(Value t_48708) { Globals& G = *now_; 
return ((-9.0) * ({ double t92788 = (1.0 - (num(({ const Value t92786[] = {Value(Jmin(1.0, (num(t_48708) / 4.0)))}; call(G.ease22_6239, undefined, t92786, uint32_t(1)); })) * 0.2)); (t92788 - (0.8 * (1.0 - Jpow((1.0 - num(({ const Value t92787[] = {Value((num(t_48708) / 4.0))}; call(G.clamp52_6238, undefined, t92787, uint32_t(1)); }))), 2.0)))); }));
}
// function 182247
Value w6494(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_48839 = c.fn->held_()[0]; const Value t_48849 = c.fn->held_()[1]; const double dx_48850 = num(c.fn->held_()[2]); const Value G23_48840 = c.fn->held_()[3]; const double hit3_48841 = num(c.fn->held_()[4]); const double q2_48854 = num(c.fn->held_()[5]);  Value p_48858 = c[0]; 
(void)({ const Value t93041[] = {p_48858, get(P15_48839, NM(568), SITE(59831)), f6489(t_48849, hit3_48841), Value(1.0)}; call(G.mesh2_2514, undefined, t93041, uint32_t(4)); });
(void)({ const Value t93042 = p_48858; ({ const Value t93043[] = {add(add(Value(dx_48850), get(G23_48840, NM(394), SITE(59832))), Value(0.16)), Value(0.86), Value(function(w6495, "", 1, {}, 2))}; invoke(t93042, NM(638), SITE(59833), t93043, uint32_t(3)); }); });
if (less(t_48849, Value(hit3_48841), 1)) {
(void)({ const Value t93044 = p_48858; ({ const Value t93045[] = {add(add(get(P15_48839, NM(568), SITE(59834)), Value(0.55)), Value((1.1 * q2_48854))), Value(0.1), Value(function(w6496, "", 1, {}, 2)), Value(((-q2_48854) * 11.0))}; invoke(t93044, NM(638), SITE(59835), t93045, uint32_t(4)); }); });
}
return undefined;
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
// function 182704
Value w6584(const Call& c) { Globals& G = *now_; (void)c;   const Value what_49221 = c.fn->held_()[0]; const Value ex_49223 = c.fn->held_()[1]; const Value t_49228 = c.fn->held_()[2]; const double out10_49229 = num(c.fn->held_()[3]); const bool big4_49226 = truthy(c.fn->held_()[4]); const Value hx7_49231 = c.fn->held_()[5]; const Value G23_49222 = c.fn->held_()[6]; const Value hy2_49232 = c.fn->held_()[7];  Value p_49233 = c[0]; 
if (equal(what_49221, TX(4240))) {
{
(void)({ const Value t93753 = p_49233; ({ const Value t93754[] = {Value((num(ex_49223) - 0.2)), Value(0.0), Value(function(w6585, "", 1, {t_49228}, 2))}; invoke(t93753, NM(638), SITE(60262), t93754, uint32_t(3)); }); });
if (truthy(({ const Value t93755[] = {t_49228, Value(1.0), Value(3.4)}; call(G.on9_6301, undefined, t93755, uint32_t(3)); }))) {
(void)({ const Value t93756 = p_49233; ({ const Value t93757[] = {listed({listed({add(ex_49223, Value(0.02)), Value(0.17)}), listed({add(ex_49223, Value(0.02)), Value(0.1)})}), TX(4245), Value(0.016)}; invoke(t93756, NM(117), SITE(60263), t93757, uint32_t(3)); }); });
}
return undefined;
}
}
if ((out10_49229 <= 0.02)) {
return undefined;
}
if (big4_49226) {
{
(void)({ const Value t93758 = p_49233; ({ const Value t93759[] = {add(hx7_49231, Value((0.75 * num(({ const Value t93760[] = {t_49228, Value(2.0), Value(4.0)}; call(G.S39_6300, undefined, t93760, uint32_t(3)); }))))), Value(0.0), Value(function(w6586, "", 1, {G23_49222}, 2))}; invoke(t93758, NM(638), SITE(60264), t93759, uint32_t(3)); }); });
}
} else {
(void)({ const Value t93761 = p_49233; ({ const Value t93762[] = {hx7_49231, hy2_49232, Value(function(w6588, "", 1, {what_49221, t_49228}, 2))}; invoke(t93761, NM(638), SITE(60265), t93762, uint32_t(3)); }); });
}
return undefined;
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
// function 190038
Value w6785(const Call& c) { (void)c;   const Value f3_50064 = c.fn->held_()[0]; const Value o_50063 = c.fn->held_()[1];  Value p4_50086 = c[0]; 
return f6777(p4_50086, f3_50064, o_50063);
}
// live 191390
Value w6795(const Call& c) { (void)c;   const double held6_50121 = num(c.fn->held_()[0]);  Value p_50127 = c[0]; Value t_50128 = c[1]; Value q2_50129 = c[2]; 
(void)({ const Value t95424 = p_50127; ({ const Value t95425[] = {Value(4.45), Value(0.12), Value(function(w6796, "", 1, {}, 2)), Value((truthy(held6_50121) ? (-0.05) : 0.34))}; invoke(t95424, NM(638), SITE(61478), t95425, uint32_t(4)); }); });
(void)({ const Value t95426 = q2_50129; ({ const Value t95427[] = {p_50127, t_50128, TX(3235), Value(2.55), (truthy(held6_50121) ? made(SHAPE(1196), {TX(637), Value(1.0)}) : made(SHAPE(1197), {TX(1083), TX(1083), Value(1.0)}))}; invoke(t95426, NM(2205), SITE(61479), t95427, uint32_t(5)); }); });
return undefined;
}
// function 192690
Value w6806(const Call& c) { (void)c;   const Value prices_50155 = c.fn->held_()[0]; const Value P15_50159 = c.fn->held_()[1]; const Value k_50168 = c.fn->held_()[2];  Value i_50169 = c[0]; 
return Value((({ Value t95532 = element(prices_50155, i_50169); less(t95532, Value((num(P15_50159) * num(k_50168))), 2); }) && ({ Value t95533 = element(prices_50155, i_50169); less(t95533, Value((num(P15_50159) / (num(k_50168) * 2.0))), 3); })));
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
// ask 198793
Value w6925(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t97927 = G.tilt_7032; invoke(t97927, NM(2665), SITE(64207), nullptr, uint32_t(0)); });
return ({ const Value t97928 = G.tilt_7032; ({ const Value t97929[] = {Value(true)}; invoke(t97928, NM(76), SITE(64208), t97929, uint32_t(1)); }); });
}
// function 116
Value w6965(const Call& c) { (void)c;   const double a2_50621 = num(c.fn->held_()[0]); const double b_50622 = num(c.fn->held_()[1]); const Value n3_50620 = c.fn->held_()[2];  Value __50623 = c[0]; Value i_50624 = c[1]; 
return Value((a2_50621 + ({ double t98052 = ((b_50622 - a2_50621) * num(i_50624)); (t98052 / (num(n3_50620) - 1.0)); })));
}
// Q6 1964
Value f7205(double m3_51701, Value f3_51702, Value clk2_51402, Value clamp67_51404, Value p_51694, Value R6_51699) { 
Value w_51703 = ({ const Value t100607[] = {Value(((m3_51701 - 34.0) + (68.0 * num(({ const Value t100608[] = {f3_51702}; call(clamp67_51404, undefined, t100608, uint32_t(1)); })))))}; call(clk2_51402, undefined, t100607, uint32_t(1)); });
(void)({ const Value t100609 = p_51694; ({ const Value t100610[] = {R6_51699, Value(2.2), Value(((-108.0) + (std::cos(num(w_51703)) * 27.0))), Value(((-38.0) + (std::sin(num(w_51703)) * 27.0))), Value(((-108.0) + (std::cos(num(w_51703)) * 36.0))), Value(((-38.0) + (std::sin(num(w_51703)) * 36.0)))}; invoke(t100609, NM(49), SITE(66461), t100610, uint32_t(6)); }); });
return undefined;
}
// max 2762
Value w7265(const Call& c) { (void)c;      
return Value(7000.0);
}
// function 3227
Value w7305(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_52446 = c.fn->held_()[0]; const Value clk2_51402 = c.fn->held_()[1]; const Value clamp67_51404 = c.fn->held_()[2]; const Value N8_52451 = c.fn->held_()[3]; const Value hub2_52452 = c.fn->held_()[4];  Value f3_52453 = c[0]; Value i_52454 = c[1]; 
const Value t102496 = listOf(element(get(self, NM(1262), SITE(67557)), i_52454)); Value X_52455 = element(t102496, 0.0); Value y_52456 = element(t102496, 1.0);
(void)({ const Value t102497 = p_52446; ({ const Value t102498[] = {X_52455, y_52456, ({ const Value t102499[] = {Value(((-120.0) + (240.0 * num(({ const Value t102500[] = {f3_52453, Value((-0.02)), Value(1.02)}; call(clamp67_51404, undefined, t102500, uint32_t(3)); })))))}; call(clk2_51402, undefined, t102499, uint32_t(1)); }), TX(5537), Value(22.0), Value(2.0), N8_52451, Value(0.0), made(SHAPE(1312), {Value(1.0)})}; invoke(t102497, NM(1520), SITE(67558), t102498, uint32_t(9)); }); });
(void)({ const Value t102501 = p_52446; ({ const Value t102502[] = {X_52455, y_52456, Value(5.0), hub2_52452}; invoke(t102501, NM(349), SITE(67559), t102502, uint32_t(4)); }); });
(void)({ const Value t102503 = p_52446; ({ const Value t102504[] = {X_52455, y_52456, Value(5.0), Value(0.7), TX(5957)}; invoke(t102503, NM(48), SITE(67560), t102504, uint32_t(5)); }); });
return undefined;
}
// live 3442
Value w7327(const Call& c) { (void)c; Value self = c.self;  const Value oilP2_51405 = c.fn->held_()[0]; const Value fuel2_51408 = c.fn->held_()[1]; const Value oilT2_51406 = c.fn->held_()[2]; const Value water5_51407 = c.fn->held_()[3]; const Value clk2_51402 = c.fn->held_()[4]; const Value clamp67_51404 = c.fn->held_()[5]; const Value SANS3_51416 = c.fn->held_()[6]; const Value SOFT11_51420 = c.fn->held_()[7]; const Value TOP17_51424 = c.fn->held_()[8]; const Value bodyOf3_51414 = c.fn->held_()[9]; const Value U2_51413 = c.fn->held_()[10];  Value p_52584 = c[0]; Value S44_52585 = c[1]; Value D11_52586 = c[2]; Value v_52587 = c[3]; 
Value t_52588 = get(v_52587, NM(174), SITE(67735)); Value O2_52589 = TX(5562); Value hub2_52590 = TX(5595);
(void)({ const Value t102809 = listed({({ const Value t102805[] = {t_52588}; call(oilP2_51405, undefined, t102805, uint32_t(1)); }), ({ const Value t102806[] = {t_52588, D11_52586}; call(fuel2_51408, undefined, t102806, uint32_t(2)); }), ({ const Value t102807[] = {t_52588}; call(oilT2_51406, undefined, t102807, uint32_t(1)); }), ({ const Value t102808[] = {t_52588}; call(water5_51407, undefined, t102808, uint32_t(1)); })}); ({ const Value t102810[] = {Value(function(w7328, "", 2, {p_52584, clk2_51402, clamp67_51404, O2_52589, hub2_52590, self}, 2))}; invoke(t102809, NM(21), SITE(67736), t102810, uint32_t(1)); }); });
(void)({ const Value t102816 = listed({listed({TX(5833), ({ const Value t102811 = get(v_52587, NM(220), SITE(67737)); !truthy(t102811) ? t102811 : Value(!truthy(get(t_52588, NM(2543), SITE(67738)))); })}), listed({TX(5833), ({ const Value t102814 = ({ const Value t102812 = get(v_52587, NM(220), SITE(67739)); !truthy(t102812) ? t102812 : get(t_52588, NM(2543), SITE(67740)); }); !truthy(t102814) ? t102814 : Value(less(({ const Value t102813 = get(t_52588, NM(2711), SITE(67741)); truthy(t102813) ? t102813 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(5557), ({ const Value t102815 = get(v_52587, NM(220), SITE(67742)); !truthy(t102815) ? t102815 : Value(!!truthy(get(t_52588, NM(2712), SITE(67743)))); })}), listed({TX(5833), Value(!!truthy(get(t_52588, NM(1520), SITE(67744))))})}); ({ const Value t102817[] = {Value(function(w7329, "", 2, {p_52584}, 2))}; invoke(t102816, NM(21), SITE(67745), t102817, uint32_t(1)); }); });
(void)({ const Value t102818 = p_52584; ({ const Value t102819[] = {get(v_52587, NM(38), SITE(67746)), Value(0.0), Value(40.0), Value(15.0), ({ const Value t102820 = v_52587; ({ const Value t102821[] = {TX(6085), TX(6091)}; invoke(t102820, NM(190), SITE(67747), t102821, uint32_t(2)); }); }), ({ Obj* t102822 = object(2); copyInto(t102822, SANS3_51416); t102822->put(NM(1961), Value(14.0)); Value{t102822}; })}; invoke(t102818, NM(2747), SITE(67748), t102819, uint32_t(6)); }); });
(void)f7160(p_52584, get(v_52587, NM(1119), SITE(67749)), Value((-58.0)), Value(20.0), 13.0, 3.0, undefined, undefined, SOFT11_51420);
for (Walk t102823(listed({listed({Value((-58.0)), ({ const Value t102825[] = {Value(((-128.0) + (256.0 * num(f7165(v_52587, (less(({ const Value t102826 = get(get(D11_52586, NM(1146), SITE(67750)), NM(2536), SITE(67751)); truthy(t102826) ? t102826 : Value(0.0); }), Value(215.0), 1) ? f7161(D11_52586, TOP17_51424, bodyOf3_51414) : Value(220.0)), clamp67_51404, U2_51413)))))}; call(clk2_51402, undefined, t102825, uint32_t(1)); })}), listed({Value(60.0), ({ const Value t102827 = p_52584; ({ const Value t102828[] = {S44_52585, get(v_52587, NM(0), SITE(67752))}; invoke(t102827, NM(1510), SITE(67753), t102828, uint32_t(2)); }); })})})); t102823.next();) { const Value t102824 = listOf(t102823.now()); Value x_52598 = element(t102824, 0.0); Value w_52599 = element(t102824, 1.0);
{
(void)({ const Value t102829 = p_52584; ({ const Value t102830[] = {x_52598, Value((-4.0)), w_52599, TX(5537), Value(46.0), Value(4.2), O2_52589, Value(0.0)}; invoke(t102829, NM(1520), SITE(67754), t102830, uint32_t(8)); }); });
(void)({ const Value t102831 = p_52584; ({ const Value t102832[] = {x_52598, Value((-4.0)), Value(9.5), hub2_52590}; invoke(t102831, NM(349), SITE(67755), t102832, uint32_t(4)); }); });
(void)({ const Value t102833 = p_52584; ({ const Value t102834[] = {x_52598, Value((-4.0)), Value(9.5), Value(1.0), TX(5736)}; invoke(t102833, NM(48), SITE(67756), t102834, uint32_t(5)); }); });
}
}
return undefined;
}
// weave 4748
Value w7405(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_53087 = c[0]; Value t_53088 = c[1]; Value w_53089 = c[2]; Value h4_53090 = c[3]; Value t103727 = c[4]; if (t103727.undef()) t103727 = Value(4.0); Value k_53091 = t103727; 
Value x_53092 = get(self, NM(7), SITE(68323));
(void)({ const Value t103728 = x_53092; invoke(t103728, NM(35), SITE(68324), nullptr, uint32_t(0)); });
(void)({ const Value t103729 = x_53092; invoke(t103729, NM(121), SITE(68325), nullptr, uint32_t(0)); });
(void)({ const Value t103730 = self; ({ const Value t103731[] = {l_53087, t_53088, w_53089, h4_53090, TX(685)}; invoke(t103730, NM(120), SITE(68326), t103731, uint32_t(5)); }); });
{ double j_53093 = 0.0;
for (; less(Value((j_53093 * num(k_53091))), h4_53090, 0); (j_53093 = (j_53093 + 1.0))) {
{ double i_53094 = double(i32(j_53093) & i32(1.0));
for (; less(Value((i_53094 * num(k_53091))), w_53089, 0); (void)(i_53094 = (i_53094 + 2.0))) {
(void)({ const Value t103734 = self; ({ const Value t103735[] = {add(l_53087, Value((i_53094 * num(k_53091)))), add(t_53088, Value((j_53093 * num(k_53091)))), k_53091, k_53091, (truthy(double(i32(j_53093) & i32(2.0))) ? TX(6097) : TX(6156))}; invoke(t103734, NM(120), SITE(68327), t103735, uint32_t(5)); }); });
} }
} }
(void)({ const Value t103736 = x_53092; invoke(t103736, NM(40), SITE(68328), nullptr, uint32_t(0)); });
return undefined;
}
// function 4907
Value w7419(const Call& c) { (void)c;   const Value m3_53199 = c.fn->held_()[0];  Value i_53204 = c[0]; 
return ({ const Value t103996[] = {element(m3_53199, i_53204), Value(16.0)}; call(global(NM(414), SITE(68510)), undefined, t103996, uint32_t(2)); });
}
// live 5119
Value w7459(const Call& c) { Globals& G = *now_; (void)c;     Value p_53340 = c[0]; Value S44_53341 = c[1]; Value D11_53342 = c[2]; Value v_53343 = c[3]; 
(void)({ const Value t104297 = p_53340; ({ const Value t104298[] = {Value(0.0), Value((-20.0)), ({ const Value t104299 = p_53340; ({ const Value t104300[] = {S44_53341, get(v_53343, NM(0), SITE(68703))}; invoke(t104299, NM(1510), SITE(68704), t104300, uint32_t(2)); }); }), TX(5537), Value(63.0), Value(6.0), TX(6196), Value(14.0)}; invoke(t104297, NM(1520), SITE(68705), t104298, uint32_t(8)); }); });
(void)({ const Value t104301 = p_53340; ({ const Value t104302[] = {Value(0.0), Value((-20.0)), Value(13.0), TX(685)}; invoke(t104301, NM(349), SITE(68706), t104302, uint32_t(4)); }); });
(void)({ const Value t104303 = p_53340; ({ const Value t104304[] = {Value(0.0), Value((-20.0)), Value(13.0), Value(1.2), TX(4019)}; invoke(t104303, NM(48), SITE(68707), t104304, uint32_t(5)); }); });
(void)({ const Value t104305 = p_53340; ({ const Value t104306[] = {Value(82.0), Value((-68.0)), Value(11.5), TX(6197), get(v_53343, NM(224), SITE(68708)), TX(5858)}; invoke(t104305, NM(133), SITE(68709), t104306, uint32_t(6)); }); });
(void)({ const Value t104307 = p_53340; ({ const Value t104308[] = {get(v_53343, NM(38), SITE(68710)), Value((-21.0)), Value(75.0), Value(17.0), ({ const Value t104309 = v_53343; ({ const Value t104310[] = {TX(6198), TX(6199)}; invoke(t104309, NM(190), SITE(68711), t104310, uint32_t(2)); }); }), ({ Obj* t104311 = object(2); copyInto(t104311, G.BOLD_170); t104311->put(NM(1961), Value(22.0)); Value{t104311}; })}; invoke(t104307, NM(2747), SITE(68712), t104308, uint32_t(6)); }); });
(void)({ const Value t104312 = p_53340; ({ const Value t104313[] = {get(v_53343, NM(1119), SITE(68713)), Value(15.5), Value(69.5), Value(12.5), TX(6198), ({ Obj* t104314 = object(2); copyInto(t104314, G.SANS_166); t104314->put(NM(1961), Value(34.0)); Value{t104314}; })}; invoke(t104312, NM(2747), SITE(68714), t104313, uint32_t(6)); }); });
(void)({ const Value t104315 = p_53340; ({ const Value t104316[] = {get(v_53343, NM(2755), SITE(68715)), Value(15.5), Value(83.0), Value(6.6), TX(6200), made(SHAPE(1303), {Value(1.0), Value(34.0)})}; invoke(t104315, NM(39), SITE(68716), t104316, uint32_t(6)); }); });
return undefined;
}
// back 5298
Value w7475(const Call& c) { Globals& G = *now_; (void)c;     Value p_53411 = c[0]; Value S44_53412 = c[1]; 
(void)({ const Value t104575 = p_53411; ({ const Value t104576[] = {row({-167.0, 0.0, -157.0, -48.0, -92.0, -78.0, -40.0, -96.0, 40.0, -96.0, 92.0, -78.0, 157.0, -48.0, 167.0, 0.0, 160.0, 62.0, -160.0, 62.0}), row({30.0, 30.0, 40.0, 40.0, 40.0, 40.0, 30.0, 30.0, 30.0, 30.0}), TX(685), TX(6261), Value(1.2)}; invoke(t104575, NM(509), SITE(68888), t104576, uint32_t(5)); }); });

(void)f7476((-120.0), 6.0, 46.0, 226.0, 314.0, 4.0, undefined, p_53411);
(void)f7476(120.0, 6.0, 46.0, 46.0, 134.0, 6.0, undefined, p_53411);
(void)f7476((-89.0), 5.0, 58.0, 232.0, 308.0, 6.0, Value(1.0), p_53411);
(void)f7476(89.0, 5.0, 58.0, 52.0, 128.0, 8.0, undefined, p_53411);
(void)({ const Value t104577 = p_53411; ({ const Value t104578[] = {TX(6262), Value((-108.0)), Value(41.0), Value(Jmax(12.0, (8.6 / num(get(p_53411, NM(152), SITE(68889)))))), TX(6263)}; invoke(t104577, NM(626), SITE(68890), t104578, uint32_t(5)); }); });
(void)({ const Value t104579 = p_53411; ({ const Value t104580[] = {get(G.U_21, NM(126), SITE(68891)), Value(107.0), Value(43.0), Value(7.4), TX(6263), (less(get(p_53411, NM(152), SITE(68892)), Value(0.68), 0) ? made(SHAPE(1301), {Value(28.0)}) : made(SHAPE(1303), {Value(1.0), Value(20.0)}))}; invoke(t104579, NM(39), SITE(68893), t104580, uint32_t(6)); }); });
(void)({ const Value t104581 = p_53411; ({ const Value t104582[] = {Value(0.0), Value(0.0), Value(100.0), TX(5517)}; invoke(t104581, NM(349), SITE(68894), t104582, uint32_t(4)); }); });
(void)({ const Value t104583 = p_53411; ({ const Value t104584[] = {Value(0.0), Value(0.0), Value(99.0), Value(1.6), TX(6264)}; invoke(t104583, NM(48), SITE(68895), t104584, uint32_t(5)); }); });
(void)({ const Value t104585 = p_53411; ({ const Value t104586[] = {Value(0.0), Value(0.0), Value(94.0), TX(5544)}; invoke(t104585, NM(349), SITE(68896), t104586, uint32_t(4)); }); });
(void)({ const Value t104587 = p_53411; ({ const Value t104588[] = {Value(0.0), Value(0.0), Value(92.0), TX(1916), TX(5773)}; invoke(t104587, NM(930), SITE(68897), t104588, uint32_t(5)); }); });
(void)({ const Value t104589 = p_53411; ({ const Value t104590[] = {S44_53412, Value(90.0), made(SHAPE(1297), {listed({Value(13.0), Value(9.0), Value(6.0)}), listed({Value(3.6), Value(2.0), Value(1.3)}), listed({TX(200), TX(200), TX(6265)}), TX(6266)})}; invoke(t104589, NM(2748), SITE(68898), t104590, uint32_t(3)); }); });
(void)({ const Value t104591 = p_53411; ({ const Value t104592[] = {S44_53412, get(S44_53412, NM(24), SITE(68899)), get(S44_53412, NM(130), SITE(68900)), Value(91.0), Value(2.6), TX(6266)}; invoke(t104591, NM(1121), SITE(68901), t104592, uint32_t(6)); }); });
(void)({ const Value t104593 = p_53411; ({ const Value t104594[] = {S44_53412, Value(65.0), Value(16.5), TX(309), made(SHAPE(1313), {G.DIN_167})}; invoke(t104593, NM(2749), SITE(68902), t104594, uint32_t(5)); }); });
(void)({ const Value t104595 = p_53411; ({ const Value t104596[] = {add(TX(5584), get(S44_53412, NM(2750), SITE(68903))), Value(0.0), Value(33.0), Value(8.0), TX(6263)}; invoke(t104595, NM(440), SITE(68904), t104596, uint32_t(5)); }); });
(void)({ const Value t104597 = p_53411; ({ const Value t104598[] = {Value((-30.0)), Value(50.0), Value(60.0), Value(27.0), Value(2.5), TX(4857), TX(6267)}; invoke(t104597, NM(154), SITE(68905), t104598, uint32_t(7)); }); });
return undefined;
}
// function 6336
Value w7555(const Call& c) { Globals& G = *now_; (void)c;   const Value p_53859 = c.fn->held_()[0];  Value f3_53864 = c[0]; Value i_53865 = c[1]; 
Value a2_53866 = ({ const Value t106141[] = {Value(((-76.0) + (num(i_53865) * 38.0)))}; call(G.clk_137, undefined, t106141, uint32_t(1)); });
(void)({ const Value t106142 = p_53859; ({ const Value t106143[] = {Value((std::cos(num(a2_53866)) * 68.0)), Value((4.0 + (std::sin(num(a2_53866)) * 68.0))), Value(11.6), Value((-120.0)), Value(120.0), f3_53864, TX(5562), Value(0.12)}; invoke(t106142, NM(2753), SITE(69869), t106143, uint32_t(8)); }); });
return undefined;
}
// function 6458
Value w7569(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value p_53907 = c.fn->held_()[0]; const Value S44_53908 = c.fn->held_()[1];  Value i_53913 = c[0]; Value f3_53914 = c[1]; 
(void)({ const Value t106320 = self; ({ const Value t106321[] = {p_53907, Value((-1.0)), f3_53914, (({ double t106322 = (num(f3_53914) * num(get(S44_53908, NM(130), SITE(69987)))); less(Value(t106322), get(S44_53908, NM(24), SITE(69988)), 3); }) ? TX(6583) : TX(6584))}; invoke(t106320, NM(1734), SITE(69989), t106321, uint32_t(4)); }); });
return undefined;
}
// P 6466
Value w7571(const Call& c) { Globals& G = *now_; (void)c;     Value m3_53918 = c[0]; Value f3_53919 = c[1]; 
return listed({Value((num(m3_53918) * num(({ const Value t106325[] = {Value(92.0), Value(26.0), f3_53919}; call(G.mix_138, undefined, t106325, uint32_t(3)); })))), Value((80.0 - (100.0 * num(f3_53919))))});
}
// function 8776
Value w7836(const Call& c) { (void)c;     Value q2_55137 = c[0]; 
return Value(!equal(q2_55137, TX(2)));
}
// function 8799
Value w7840(const Call& c) { (void)c;   const Value G23_55138 = c.fn->held_()[0];  Value b_55153 = c[0]; Value i_55154 = c[1]; Value a2_55155 = c[2]; 
return lengthOf(({ const Value t109408 = G23_55138; ({ const Value t109409[] = {Value(function(w7841, "", 1, {b_55153, a2_55155, i_55154}, 2))}; invoke(t109408, NM(70), SITE(72893), t109409, uint32_t(1)); }); }), SITE(72894));
}
// function 8950
Value w7863(const Call& c) { (void)c;     Value a2_55210 = c[0]; const Value t109584 = listOf(c[1]); Value v_55211 = element(t109584, 1.0); Value g_55212 = element(t109584, 2.0); 
return add(a2_55210, Value((num(v_55211) * num(g_55212))));
}
// S2 9029
Value w7876(const Call& c) { (void)c;     Value t_55267 = c[0]; 
return Value(({ double t109706 = (num(t_55267) * num(t_55267)); (t109706 * (3.0 - (2.0 * num(t_55267)))); }));
}
// noise 9038
Value w7879(const Call& c) { Globals& G = *now_; (void)c;     Value seed2_55276 = c[0]; Value k_55277 = c[1]; Value x_55278 = c[2]; 
double i_55279 = std::floor(num(x_55278));
return Value(((num(({ const Value t109720[] = {({ const Value t109721[] = {seed2_55276, k_55277, Value(i_55279)}; call(G.hash_268, undefined, t109721, uint32_t(3)); }), ({ const Value t109722[] = {seed2_55276, k_55277, Value((i_55279 + 1.0))}; call(G.hash_268, undefined, t109722, uint32_t(3)); }), ({ const Value t109723[] = {Value((num(x_55278) - i_55279))}; call(G.S2_266, undefined, t109723, uint32_t(1)); })}; call(G.mix3_265, undefined, t109720, uint32_t(3)); })) * 2.0) - 1.0));
}
// glint 10145
Value w7943(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_55754 = c[0]; Value x_55755 = c[1]; Value y_55756 = c[2]; Value k_55757 = c[3]; Value len3_55758 = c[4]; Value high4_55759 = c[5]; Value s2_55760 = c[6]; 
double v_55761 = std::fabs(num(get(self, NM(296), SITE(73787))));
if (((!truthy(get(self, NM(1588), SITE(73788))) || (v_55761 < 2.0)) || !truthy(get(self, NM(1204), SITE(73789))))) {
return undefined;
}
const Value t110594 = get(self, NM(1204), SITE(73790)); needObject(t110594); Value css12_55762 = get(t110594, NM(479), SITE(73791)); Value WARM29_55763 = get(t110594, NM(882), SITE(73792)); double X_55764 = ((Jround((num(s2_55760) / 12.0)) * 12.0) - num(s2_55760)); double a2_55765 = ({ double t110597 = (0.5 * (1.0 - (0.55 * num(({ const Value t110595[] = {Value(v_55761), Value(10.0), Value(60.0)}; call(G.ease_267, undefined, t110595, uint32_t(3)); }))))); (t110597 * (1.0 - num(({ const Value t110596[] = {Value(std::fabs(X_55764)), Value((num(len3_55758) * 0.4)), Value(((num(len3_55758) * 0.5) + 1.4))}; call(G.ease_267, undefined, t110596, uint32_t(3)); })))); });
if ((a2_55765 < 0.02)) {
return undefined;
}
(void)({ const Value t110598 = c2_55754; invoke(t110598, NM(35), SITE(73793), nullptr, uint32_t(0)); });
(void)({ const Value t110599 = TX(751); set(c2_55754, NM(468), t110599, SITE(73794)); t110599; });
double w_55766 = ((0.8 + (v_55761 * 0.012)) * num(k_55757)); Value px3_55767 = add(x_55755, Value((num(({ const Value t110600[] = {Value(X_55764), Value(((-num(len3_55758)) * 0.46)), Value((num(len3_55758) * 0.46))}; call(G.clamp4_264, undefined, t110600, uint32_t(3)); })) * num(k_55757)))); Value g_55768 = ({ const Value t110601 = c2_55754; ({ const Value t110602[] = {Value((num(px3_55767) - w_55766)), Value(0.0), add(px3_55767, Value(w_55766)), Value(0.0)}; invoke(t110601, NM(301), SITE(73795), t110602, uint32_t(4)); }); });
(void)({ const Value t110603 = g_55768; ({ const Value t110604[] = {Value(0.0), ({ const Value t110605[] = {WARM29_55763, Value(0.0)}; call(css12_55762, undefined, t110605, uint32_t(2)); })}; invoke(t110603, NM(45), SITE(73796), t110604, uint32_t(2)); }); });
(void)({ const Value t110606 = g_55768; ({ const Value t110607[] = {Value(0.5), ({ const Value t110608[] = {WARM29_55763, Value(a2_55765)}; call(css12_55762, undefined, t110608, uint32_t(2)); })}; invoke(t110606, NM(45), SITE(73797), t110607, uint32_t(2)); }); });
(void)({ const Value t110609 = g_55768; ({ const Value t110610[] = {Value(1.0), ({ const Value t110611[] = {WARM29_55763, Value(0.0)}; call(css12_55762, undefined, t110611, uint32_t(2)); })}; invoke(t110609, NM(45), SITE(73798), t110610, uint32_t(2)); }); });
(void)({ const Value t110612 = g_55768; set(c2_55754, NM(27), t110612, SITE(73799)); t110612; });
(void)({ const Value t110613 = c2_55754; ({ const Value t110614[] = {Value((num(px3_55767) - w_55766)), Value((num(y_55756) - ({ double t110615 = (num(high4_55759) * num(k_55757)); (t110615 * ((std::fabs(X_55764) < (num(len3_55758) * 0.22)) ? 1.0 : 0.68)); }))), Value((w_55766 * 2.0)), Value(1.4)}; invoke(t110613, NM(46), SITE(73800), t110614, uint32_t(4)); }); });
(void)({ const Value t110616 = c2_55754; invoke(t110616, NM(40), SITE(73801), nullptr, uint32_t(0)); });
return undefined;
}
// straw 10651
Value w7997(const Call& c) { Globals& G = *now_; (void)c;     Value o_55983 = c[0]; 
return ({ const Value t111018 = ({ const Value t111016 = ({ const Value t111014[] = {o_55983}; call(G.isLoaded_393, undefined, t111014, uint32_t(1)); }); !truthy(t111016) ? t111016 : Value(!truthy(({ const Value t111015[] = {Value(std::fabs(num(get(o_55983, NM(80), SITE(74034)))))}; call(G.loadOf_391, undefined, t111015, uint32_t(1)); }))); }); !truthy(t111018) ? t111018 : Value(less(({ const Value t111017[] = {Value(std::fabs(num(get(o_55983, NM(80), SITE(74035))))), Value(6.0), Value(91.0)}; call(G.hash_268, undefined, t111017, uint32_t(3)); }), Value(0.8), 0)); });
}
// has 10769
Value w8022(const Call& c) { Globals& G = *now_; (void)c;     Value kind3_56076 = c[0]; 
return Value(!!truthy(element(G.PICS_409, kind3_56076)));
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
// A3 11214
Value f8067(double y12_56267, double w_56268) { 
return f8060(w_56268, 95.0, y12_56267, 26.0);
}
// function 11259
Value w8071(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_56278 = c.fn->held_()[0];  Value s2_56280 = c[0]; 
(void)({ const Value t111548[] = {K2_56278, listed({Value(200.0), Value(30.0), Value((num(s2_56280) * 7.0))}), listed({Value(178.0), Value(92.0), Value((num(s2_56280) * 7.0))}), Value(2.0), G.CHROME_417}; call(G.rod_433, undefined, t111548, uint32_t(5)); });
(void)({ const Value t111549[] = {K2_56278, listed({Value(75.0), Value(30.0), Value((num(s2_56280) * 8.0))}), listed({Value(118.0), Value(48.0), Value((num(s2_56280) * 6.0))}), Value(2.0), G.DARK3_418}; call(G.rod_433, undefined, t111549, uint32_t(5)); });
(void)({ const Value t111550[] = {K2_56278, listed({Value(75.0), Value(34.0), Value((num(s2_56280) * 9.0))}), listed({Value(90.0), Value(78.0), Value((num(s2_56280) * 8.0))}), Value(2.2), G.DARK3_418}; call(G.rod_433, undefined, t111550, uint32_t(5)); });
return undefined;
}
// back 11818
Value w8121(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value P15_56433 = c[0]; 
(void)({ const Value t111969 = P15_56433; ({ const Value t111970[] = {TX(6960), Value(2.6), TX(70), Value(1.0)}; invoke(t111969, NM(128), SITE(74314), t111970, uint32_t(4)); }); });
(void)({ const Value t111971 = P15_56433; ({ const Value t111972[] = {({ const Value t111973[] = {Value(88.0), Value(64.0), Value(118.0), Value(52.6), Value(6.0), Value(0.0), Value(1.6)}; call(G.pan_447, undefined, t111973, uint32_t(7)); }), G.SKY_455, Value(0.28)}; invoke(t111971, NM(116), SITE(74315), t111972, uint32_t(3)); }); });
Value s2_56434 = ({ const Value t111974[] = {P15_56433, self}; call(G.drv_457, undefined, t111974, uint32_t(2)); });
(void)({ const Value t111975[] = {P15_56433, ({ const Value t111976[] = {Value((-80.0)), Value(87.0), Value(80.0), Value(200.0)}; call(G.bx3_445, undefined, t111976, uint32_t(4)); }), Value(function(w8122, "", 0, {P15_56433, s2_56434}, 2))}; call(G.inside3_452, undefined, t111975, uint32_t(3)); });
for (Walk t111977(listed({Value(34.0)})); t111977.next();) { Value x_56435 = t111977.now();
{
(void)({ const Value t111978 = P15_56433; ({ const Value t111979[] = {glue({TX(89), Value((num(x_56435) - 13.0)), TX(6961), Value((num(x_56435) - 13.0)), TX(6962), Value((num(x_56435) - 13.0)), TX(6963), Value((num(x_56435) - 6.0)), TX(6964), add(x_56435, Value(6.0)), TX(6965), add(x_56435, Value(13.0)), TX(6963), add(x_56435, Value(13.0)), TX(6966), add(x_56435, Value(13.0)), TX(6967)}), Value(3.0), TX(119), Value(1.0)}; invoke(t111978, NM(128), SITE(74316), t111979, uint32_t(4)); }); });
(void)({ const Value t111980 = P15_56433; ({ const Value t111981[] = {({ const Value t111982[] = {Value((num(x_56435) - 9.0)), Value(88.0), add(x_56435, Value(9.0)), Value(103.0), Value(4.0)}; call(G.bx3_445, undefined, t111982, uint32_t(5)); }), listed({Value(34.0), Value(36.0), Value(38.0)}), Value(0.95)}; invoke(t111980, NM(129), SITE(74317), t111981, uint32_t(3)); }); });
}
}
(void)({ const Value t111983 = P15_56433; ({ const Value t111984[] = {({ const Value t111985[] = {Value(85.0), Value(62.0), Value(91.6), Value(56.0), Value(4.0), Value(0.0), Value(1.0)}; call(G.pan_447, undefined, t111985, uint32_t(7)); }), TX(119)}; invoke(t111983, NM(116), SITE(74318), t111984, uint32_t(2)); }); });
(void)({ const Value t111986 = P15_56433; ({ const Value t111987[] = {({ const Value t111988[] = {Value(76.0), Value(80.0), Value(88.0), Value(70.0), Value(6.0), Value(1.0), Value(1.0)}; call(G.pan_447, undefined, t111988, uint32_t(7)); }), Value(74.0), Value(90.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(0.7), TX(113), Value(0.5)}), listed({Value(1.0), TX(113), Value(0.1)})})}; invoke(t111986, NM(127), SITE(74319), t111987, uint32_t(4)); }); });
(void)({ const Value t111989[] = {P15_56433, TX(6968)}; call(G.line_468, undefined, t111989, uint32_t(2)); });
(void)({ const Value t111990 = P15_56433; ({ const Value t111991[] = {TX(6969), Value(0.5), TX(123), Value(0.7)}; invoke(t111990, NM(117), SITE(74320), t111991, uint32_t(4)); }); });
(void)({ const Value t111992[] = {P15_56433, listed({listed({Value(52.0), Value(60.0)}), listed({Value(80.0), Value(61.0)}), listed({Value(78.0), Value(73.0)}), listed({Value(54.0), Value(74.0)})}), TX(6970), Value(false), Value(5.0)}; call(G.lam_7283, undefined, t111992, uint32_t(5)); });
(void)({ const Value t111993 = P15_56433; ({ const Value t111994[] = {TX(287), ({ const Value t111995[] = {Value((-8.0)), Value(83.0), Value(8.0), Value(85.0), Value(0.8)}; call(G.bx3_445, undefined, t111995, uint32_t(5)); })}; invoke(t111993, NM(133), SITE(74321), t111994, uint32_t(2)); }); });
(void)({ const Value t111996 = P15_56433; ({ const Value t111997[] = {({ const Value t111998[] = {Value(20.0), Value(46.0), Value(27.0), Value(50.0), Value(3.0)}; call(G.pan_447, undefined, t111998, uint32_t(5)); }), TX(119)}; invoke(t111996, NM(116), SITE(74322), t111997, uint32_t(2)); }); });
return undefined;
}
// discs 12428
Value w8168(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56554 = c[0]; Value x_56555 = c[1]; Value r4_56556 = c[2]; Value l_56557 = c[3]; Value t112588 = c[4]; if (t112588.undef()) t112588 = TX(119); Value rim4_56558 = t112588; 
for (Walk t112589(l_56557); t112589.next();) { const Value t112590 = listOf(t112589.now()); Value k_56559 = element(t112590, 0.0); Value y_56560 = element(t112590, 1.0);
{
(void)({ const Value t112591 = P15_56554; ({ const Value t112592[] = {({ const Value t112593[] = {x_56555, y_56560, add(r4_56556, Value(1.3))}; call(G.ov3_446, undefined, t112593, uint32_t(3)); }), rim4_56558}; invoke(t112591, NM(129), SITE(74498), t112592, uint32_t(2)); }); });
(void)({ const Value t112594 = P15_56554; ({ const Value t112595[] = {k_56559, ({ const Value t112596[] = {x_56555, y_56560, r4_56556}; call(G.ov3_446, undefined, t112596, uint32_t(3)); })}; invoke(t112594, NM(133), SITE(74499), t112595, uint32_t(2)); }); });
if (truthy(({ const Value t112597[] = {P15_56554}; call(G.dim_454, undefined, t112597, uint32_t(1)); }))) {
(void)({ const Value t112598 = P15_56554; ({ const Value t112599[] = {({ const Value t112600[] = {x_56555, y_56560, r4_56556}; call(G.ov3_446, undefined, t112600, uint32_t(3)); }), Value((num(y_56560) - num(r4_56556))), add(y_56560, r4_56556), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(0.6), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.18)})})}; invoke(t112598, NM(135), SITE(74500), t112599, uint32_t(4)); }); });
}
}
}
return undefined;
}
// back 14497
Value w8324(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56919 = c[0]; 
(void)({ const Value t114735 = P15_56919; ({ const Value t114736[] = {({ const Value t114737[] = {Value((-122.0)), Value(130.0), Value(122.0), Value(397.0)}; call(G.bx3_445, undefined, t114737, uint32_t(4)); }), Value((-122.0)), Value(122.0), listed({listed({Value(0.0), TX(70), Value(0.22)}), listed({Value(0.12), TX(92), Value(0.1)}), listed({Value(0.5), TX(70), Value(0.12)}), listed({Value(0.9), TX(70), Value(0.04)}), listed({Value(1.0), TX(70), Value(0.24)})})}; invoke(t114735, NM(131), SITE(75127), t114736, uint32_t(4)); }); });
(void)f117(P15_56919, 121.0, 132.0, 395.0, made(SHAPE(1420), {listed({Value(30.0), Value(74.0)})}));
{ double y_56920 = 150.0;
for (; (y_56920 < 390.0); (void)(y_56920 = (y_56920 + 22.0))) {
(void)({ const Value t114739 = P15_56919; ({ const Value t114740[] = {glue({TX(7074), Value(y_56920), TX(7075), Value((y_56920 - 3.0))}), Value(1.6), TX(119), Value(0.8)}; invoke(t114739, NM(128), SITE(75128), t114740, uint32_t(4)); }); });
} }
(void)f118(P15_56919, 128.0, undefined);
(void)({ const Value t114741[] = {P15_56919, Value(138.0)}; call(G.sheets_522, undefined, t114741, uint32_t(2)); });
(void)({ const Value t114742[] = {P15_56919, Value(118.0), Value(398.6)}; call(G.tops_524, undefined, t114742, uint32_t(3)); });
return undefined;
}
// tyre 14926
Value w8355(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56993 = c[0]; Value r4_56994 = c[1]; Value w_56995 = c[2]; Value t115250 = c[3]; if (t115250.undef()) t115250 = Value(0.0); Value y_56996 = t115250; 
Value d_56997 = ({ const Value t115251[] = {Value(((-num(w_56995)) / 2.0)), y_56996, Value((num(w_56995) / 2.0)), add(y_56996, Value((2.0 * num(r4_56994)))), Value((num(w_56995) * 0.45))}; call(G.bx3_445, undefined, t115251, uint32_t(5)); });
(void)({ const Value t115252 = P15_56993; ({ const Value t115253[] = {d_56997, TX(154)}; invoke(t115252, NM(116), SITE(75292), t115253, uint32_t(2)); }); });
(void)({ const Value t115254 = P15_56993; ({ const Value t115255[] = {d_56997, Value(((-num(w_56995)) / 2.0)), Value((num(w_56995) / 2.0)), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.5), listed({Value(58.0), Value(62.0), Value(65.0)}), Value(0.5)}), listed({Value(1.0), TX(70), Value(0.5)})})}; invoke(t115254, NM(131), SITE(75293), t115255, uint32_t(4)); }); });
if (less(w_56995, Value(8.0), 1)) {
{ double i_56998 = 1.0;
for (; (i_56998 < 9.0); (i_56998 = (i_56998 + 1.0))) {
(void)({ const Value t115257 = P15_56993; ({ const Value t115258[] = {glue({TX(89), Value((num(w_56995) * 0.12)), TX(1), add(y_56996, Value((({ double t115259 = (num(r4_56994) * 2.0); (t115259 * i_56998); }) / 9.0))), TX(69), Value((num(w_56995) * 0.42)), TX(1), add(add(y_56996, Value((({ double t115260 = (num(r4_56994) * 2.0); (t115260 * i_56998); }) / 9.0))), Value(4.0))}), Value(0.8), TX(70), Value(0.7)}; invoke(t115257, NM(128), SITE(75294), t115258, uint32_t(4)); }); });
} }
}
return undefined;
}
// clad 14975
Value w8362(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57031 = c[0]; 
Value w_57032 = get(get(P15_57031, NM(171), SITE(75322)), NM(785), SITE(75323));
return (truthy(w_57032) ? made(SHAPE(1437), {({ const Value t115335[] = {get(w_57032, NM(284), SITE(75324))}; call(G.rgb3_553, undefined, t115335, uint32_t(1)); }), ({ const Value t115336[] = {get(w_57032, NM(406), SITE(75325))}; call(G.rgb3_553, undefined, t115336, uint32_t(1)); }), ({ const Value t115337[] = {get(w_57032, NM(407), SITE(75326))}; call(G.rgb3_553, undefined, t115337, uint32_t(1)); }), ({ const Value t115338[] = {get(w_57032, NM(281), SITE(75327))}; call(G.rgb3_553, undefined, t115338, uint32_t(1)); })}) : made(SHAPE(1437), {listed({Value(146.0), Value(102.0), Value(74.0)}), TX(165), G.JEANS_548, listed({Value(190.0), Value(60.0), Value(48.0)})}));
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
// len 19679
Value w8559(const Call& c) { (void)c;     Value a2_57907 = c[0]; 
return Value(({ Value t121378 = element(a2_57907, 0.0); Value t121379 = element(a2_57907, 1.0); Jhypot({num(t121378), num(t121379), num(element(a2_57907, 2.0))}); }));
}
// rest5 20014
Value f8613(Value x_58060, Value l_58055, Value C7_58053, Value bare6_58049, Value H7_58054) { Globals& G = *now_; 
(void)({ const Value t121659 = l_58055; ({ const Value t121660[] = {listed({({ const Value t121661[] = {Value((num(x_58060) - 14.0)), Value((num(C7_58053) - 9.5)), Value(8.0)}; call(G.st2_657, undefined, t121661, uint32_t(3)); }), ({ const Value t121662[] = {x_58060, Value((num(C7_58053) - 9.0)), Value(8.6)}; call(G.st2_657, undefined, t121662, uint32_t(3)); }), ({ const Value t121663[] = {add(x_58060, Value(14.0)), Value((num(C7_58053) - 9.5)), Value(8.0)}; call(G.st2_657, undefined, t121663, uint32_t(3)); })}), listed({({ const Value t121664[] = {x_58060, Value((num(C7_58053) - 40.0)), Value(22.0)}; call(G.st2_657, undefined, t121664, uint32_t(3)); }), ({ const Value t121665[] = {x_58060, Value((num(C7_58053) - 25.0)), Value(21.5)}; call(G.st2_657, undefined, t121665, uint32_t(3)); })})}; invoke(t121659, NM(2), SITE(77650), t121660, uint32_t(2)); }); });
if (!truthy(bare6_58049)) {
(void)({ const Value t121666 = l_58055; ({ Arr* t121667 = array(2); t121667->push(listed({({ const Value t121668[] = {Value((num(x_58060) - 4.6)), Value((num(element(H7_58054, 1.0)) - 7.0)), Value(6.6)}; call(G.st2_657, undefined, t121668, uint32_t(3)); }), ({ const Value t121669[] = {add(x_58060, Value(4.6)), Value((num(element(H7_58054, 1.0)) - 7.0)), Value(6.6)}; call(G.st2_657, undefined, t121669, uint32_t(3)); })})); spread(t121667, ({ const Value t121670 = listed({Value((-5.0)), Value(5.0)}); ({ const Value t121671[] = {Value(function(w8614, "", 1, {x_58060, C7_58053, H7_58054}, 2))}; invoke(t121670, NM(16), SITE(77651), t121671, uint32_t(1)); }); })); const Value t121667r = invoke(t121666, NM(2), SITE(77652), t121667->a, uint32_t(t121667->n)); keep(t121667); t121667r; }); });
}
return undefined;
}
// rear 25999
Value w8746(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58544 = c[0]; 
Value wood5_58545 = listed({Value(168.0), Value(118.0), Value(66.0)}); Value steel_58546 = listed({Value(150.0), Value(156.0), Value(160.0)});
(void)({ const Value t123452 = P15_58544; ({ const Value t123453[] = {({ const Value t123454[] = {Value((-19.0)), Value(26.0), Value(38.0), Value(5.0)}; call(G.box4_742, undefined, t123454, uint32_t(4)); }), Value(26.0), Value(31.0), listed({listed({Value(0.0), listed({Value(104.0), Value(70.0), Value(38.0)})}), listed({Value(1.0), wood5_58545})})}; invoke(t123452, NM(127), SITE(78343), t123453, uint32_t(4)); }); });
(void)({ const Value t123455 = P15_58544; invoke(t123455, NM(200), SITE(78344), nullptr, uint32_t(0)); });
for (Walk t123456(listed({Value((-1.0)), Value(1.0)})); t123456.next();) { Value s2_58547 = t123456.now();
{
(void)({ const Value t123457 = P15_58544; ({ const Value t123458[] = {({ const Value t123459[] = {Value(((num(s2_58547) * 14.0) - 2.0)), Value(13.0), Value(4.0), Value(14.0)}; call(G.box4_742, undefined, t123459, uint32_t(4)); }), listed({Value(112.0), Value(78.0), Value(44.0)})}; invoke(t123457, NM(116), SITE(78345), t123458, uint32_t(2)); }); });
}
}
(void)({ const Value t123460 = P15_58544; ({ const Value t123461[] = {({ const Value t123462[] = {Value((-20.0)), Value(25.0), Value(40.0), Value(5.6)}; call(G.box4_742, undefined, t123462, uint32_t(4)); }), Value(25.0), Value(31.0), listed({listed({Value(0.0), listed({Value(104.0), Value(70.0), Value(38.0)})}), listed({Value(1.0), wood5_58545})})}; invoke(t123460, NM(135), SITE(78346), t123461, uint32_t(4)); }); });
(void)({ const Value t123463 = P15_58544; ({ const Value t123464[] = {({ const Value t123465[] = {Value((-19.0)), Value(38.0), Value(38.0), Value(30.0), Value(2.0)}; call(G.box4_742, undefined, t123465, uint32_t(5)); }), Value(38.0), Value(68.0), listed({listed({Value(0.0), listed({Value(124.0), Value(84.0), Value(46.0)})}), listed({Value(1.0), listed({Value(180.0), Value(130.0), Value(76.0)})})})}; invoke(t123463, NM(135), SITE(78347), t123464, uint32_t(4)); }); });
for (Walk t123466(listed({Value(48.0), Value(58.0)})); t123466.next();) { Value y_58548 = t123466.now();
(void)({ const Value t123467 = P15_58544; ({ const Value t123468[] = {glue({TX(8378), y_58548, TX(8379)}), Value(0.5), TX(123), Value(0.6)}; invoke(t123467, NM(117), SITE(78348), t123468, uint32_t(4)); }); });
}
(void)({ const Value t123469 = P15_58544; ({ const Value t123470[] = {({ const Value t123471[] = {Value((-13.0)), Value(31.0), Value(26.0), Value(20.0), Value(2.0)}; call(G.box4_742, undefined, t123471, uint32_t(5)); }), Value(31.0), Value(51.0), listed({listed({Value(0.0), listed({Value(34.0), Value(38.0), Value(41.0)})}), listed({Value(1.0), listed({Value(92.0), Value(98.0), Value(102.0)})})})}; invoke(t123469, NM(135), SITE(78349), t123470, uint32_t(4)); }); });
(void)({ const Value t123472 = P15_58544; ({ const Value t123473[] = {({ const Value t123474[] = {Value(4.0), Value(42.0), Value(8.6)}; call(G.ov4_741, undefined, t123474, uint32_t(3)); }), listed({Value(158.0), Value(40.0), Value(32.0)})}; invoke(t123472, NM(116), SITE(78350), t123473, uint32_t(2)); }); });
(void)({ const Value t123475 = P15_58544; ({ const Value t123476[] = {({ const Value t123477[] = {Value(4.0), Value(42.0), Value(6.2)}; call(G.ov4_741, undefined, t123477, uint32_t(3)); }), Value(1.0), listed({Value(96.0), Value(22.0), Value(18.0)})}; invoke(t123475, NM(117), SITE(78351), t123476, uint32_t(3)); }); });
(void)({ const Value t123478 = P15_58544; ({ const Value t123479[] = {({ const Value t123480[] = {Value(4.0), Value(42.0), Value(2.4)}; call(G.ov4_741, undefined, t123480, uint32_t(3)); }), steel_58546}; invoke(t123478, NM(116), SITE(78352), t123479, uint32_t(2)); }); });
(void)({ const Value t123481 = P15_58544; ({ const Value t123482[] = {({ const Value t123483[] = {Value((-17.0)), Value(41.0), Value(8.0), Value(13.0), Value(1.4)}; call(G.box4_742, undefined, t123483, uint32_t(5)); }), Value(41.0), Value(54.0), listed({listed({Value(0.0), listed({Value(70.0), Value(76.0), Value(80.0)})}), listed({Value(1.0), listed({Value(168.0), Value(174.0), Value(178.0)})})})}; invoke(t123481, NM(135), SITE(78353), t123482, uint32_t(4)); }); });
for (Walk t123484(listed({Value(43.5), Value(46.0), Value(48.5), Value(51.0)})); t123484.next();) { Value y_58549 = t123484.now();
(void)({ const Value t123485 = P15_58544; ({ const Value t123486[] = {glue({TX(8380), y_58549, TX(8381)}), Value(0.5), TX(123), Value(0.7)}; invoke(t123485, NM(117), SITE(78354), t123486, uint32_t(4)); }); });
}
(void)({ const Value t123487 = P15_58544; ({ const Value t123488[] = {({ const Value t123489[] = {Value((-12.0)), Value(56.0), Value(25.0), Value(9.0), Value(3.0)}; call(G.box4_742, undefined, t123489, uint32_t(5)); }), Value(56.0), Value(65.0), listed({listed({Value(0.0), listed({Value(150.0), Value(154.0), Value(156.0)})}), listed({Value(1.0), listed({Value(236.0), Value(238.0), Value(238.0)})})})}; invoke(t123487, NM(135), SITE(78355), t123488, uint32_t(4)); }); });
(void)({ const Value t123490 = P15_58544; ({ const Value t123491[] = {({ const Value t123492[] = {Value((-3.0)), Value(65.0), Value(7.0), Value(2.2), Value(0.8)}; call(G.box4_742, undefined, t123492, uint32_t(5)); }), TX(70)}; invoke(t123490, NM(116), SITE(78356), t123491, uint32_t(2)); }); });
return undefined;
}
// race 27463
Value w8819(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58855 = c[0]; Value kind3_58856 = c[1]; Value x_58857 = c[2]; Value y_58858 = c[3]; Value r4_58859 = c[4]; 
Value l_58860 = get(get(P15_58855, NM(171), SITE(79344)), NM(66), SITE(79345)); bool on14_58861 = (equal(l_58860, TX(8183)) || less((equal(kind3_58856, TX(117)) ? ({ Value t126358; t126358 = ({ const Value t126359 = l_58860; if (t126359.none()) goto L126357; get(t126359, NM(433), SITE(79346)); }); L126357: t126358; }) : Value(({ Value t126368 = ({ const Value t126363 = ({ Value t126361; t126361 = ({ const Value t126362 = l_58860; if (t126362.none()) goto L126360; get(t126362, NM(394), SITE(79347)); }); L126360: t126361; }); truthy(t126363) ? t126363 : Value(0.0); }); Jmax(num(t126368), num(({ const Value t126367 = ({ Value t126365; t126365 = ({ const Value t126366 = l_58860; if (t126366.none()) goto L126364; get(t126366, NM(392), SITE(79348)); }); L126364: t126365; }); truthy(t126367) ? t126367 : Value(0.0); }))); }))), Value(0.0), 1));
if (!on14_58861) {
{
if (truthy(get(get(P15_58855, NM(171), SITE(79349)), NM(717), SITE(79350)))) {
(void)({ const Value t126369 = get(get(P15_58855, NM(171), SITE(79351)), NM(717), SITE(79352)); ({ const Value t126370[] = {made(SHAPE(1463), {kind3_58856, listed({x_58857, Value((num(y_58858) - num(r4_58859))), add(x_58857, r4_58859), add(y_58858, r4_58859)})})}; invoke(t126369, NM(2), SITE(79353), t126370, uint32_t(1)); }); });
}
return undefined;
}
}
(void)({ const Value t126371 = P15_58855; ({ const Value t126372[] = {({ const Value t126373[] = {x_58857, y_58858, add(r4_58859, Value(0.7))}; call(G.ov4_741, undefined, t126373, uint32_t(3)); }), listed({Value(30.0), Value(33.0), Value(35.0)})}; invoke(t126371, NM(116), SITE(79354), t126372, uint32_t(2)); }); });
(void)({ const Value t126374 = P15_58855; ({ const Value t126375[] = {kind3_58856, glue({TX(89), x_58857, TX(1), Value((num(y_58858) - num(r4_58859))), TX(6902), r4_58859, TX(1), r4_58859, TX(8179), x_58857, TX(1), add(y_58858, r4_58859), TX(91)}), element(G.LENS_787, kind3_58856)}; invoke(t126374, NM(133), SITE(79355), t126375, uint32_t(3)); }); });
return undefined;
}
// draw 30746
Value w8974(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59631 = c[0]; 
Value c2_59632 = listed({Value(44.0), Value(47.0), Value(50.0)});
(void)f8975(TX(9870), P15_59631, c2_59632);
(void)f8975(TX(9871), P15_59631, c2_59632);
(void)({ const Value t131213 = P15_59631; ({ const Value t131214[] = {TX(9872), Value(1.8), c2_59632, Value(1.0)}; invoke(t131213, NM(128), SITE(81228), t131214, uint32_t(4)); }); });
(void)({ const Value t131215[] = {P15_59631, Value(18.2), Value(3.0), listed({Value(28.0), Value(30.0), Value(32.0)}), listed({Value(108.0), Value(112.0), Value(115.0)})}; call(G.rim2_848, undefined, t131215, uint32_t(5)); });
(void)({ const Value t131216 = P15_59631; ({ const Value t131217[] = {({ const Value t131218[] = {Value(0.0), Value(0.0), Value(6.6)}; call(G.el_838, undefined, t131218, uint32_t(3)); }), listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t131216, NM(116), SITE(81229), t131217, uint32_t(2)); }); });
(void)({ const Value t131219 = P15_59631; ({ const Value t131220[] = {({ const Value t131221[] = {Value(0.0), Value(0.0), Value(6.6)}; call(G.el_838, undefined, t131221, uint32_t(3)); }), Value((-6.6)), Value(6.6), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), listed({Value(110.0), Value(115.0), Value(119.0)}), Value(0.35)})})}; invoke(t131219, NM(127), SITE(81230), t131220, uint32_t(4)); }); });
(void)({ const Value t131222 = P15_59631; ({ const Value t131223[] = {({ const Value t131224[] = {Value(0.0), Value(0.0), Value(6.6)}; call(G.el_838, undefined, t131224, uint32_t(3)); }), Value(0.35), TX(70), Value(0.8)}; invoke(t131222, NM(117), SITE(81231), t131223, uint32_t(4)); }); });
{ double i_59635 = 0.0;
for (; (i_59635 < 6.0); (i_59635 = (i_59635 + 1.0))) {
{
double q2_59636 = (((30.0 + (i_59635 * 60.0)) * M_PI) / 180.0);
(void)({ const Value t131226 = P15_59631; ({ const Value t131227[] = {({ const Value t131228[] = {Value((std::cos(q2_59636) * 5.0)), Value((std::sin(q2_59636) * 5.0)), Value(0.65)}; call(G.el_838, undefined, t131228, uint32_t(3)); }), listed({Value(150.0), Value(140.0), Value(122.0)})}; invoke(t131226, NM(116), SITE(81232), t131227, uint32_t(2)); }); });
}
} }
(void)({ const Value t131229 = P15_59631; ({ const Value t131230[] = {({ const Value t131231[] = {Value(0.0), Value(0.0), Value(3.3)}; call(G.el_838, undefined, t131231, uint32_t(3)); }), TX(70)}; invoke(t131229, NM(116), SITE(81233), t131230, uint32_t(2)); }); });
(void)({ const Value t131232 = P15_59631; ({ const Value t131233[] = {({ const Value t131234[] = {Value(0.0), Value(0.0), Value(3.3)}; call(G.el_838, undefined, t131234, uint32_t(3)); }), Value(0.35), listed({Value(92.0), Value(96.0), Value(100.0)}), Value(0.7)}; invoke(t131232, NM(117), SITE(81234), t131233, uint32_t(4)); }); });
return undefined;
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
// function 33636
Value w9083(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_60385 = c.fn->held_()[0];   
Value b_60386 = ({ const Value t136215[] = {TX(10851)}; call(G.shut_739, undefined, t136215, uint32_t(1)); });
(void)({ const Value t136216 = P15_60385; ({ const Value t136217[] = {b_60386, Value((-30.0)), Value((-15.0)), listed({listed({Value(0.0), TX(281)}), listed({Value(0.6), TX(120)}), listed({Value(1.0), TX(113)})})}; invoke(t136216, NM(127), SITE(83162), t136217, uint32_t(4)); }); });
(void)({ const Value t136218 = P15_60385; ({ const Value t136219[] = {({ const Value t136220[] = {TX(10852)}; call(G.run2_740, undefined, t136220, uint32_t(1)); }), Value(0.5), TX(123), Value(0.7)}; invoke(t136218, NM(117), SITE(83163), t136219, uint32_t(4)); }); });
(void)({ const Value t136221 = P15_60385; ({ const Value t136222[] = {({ const Value t136223[] = {TX(10853)}; call(G.run2_740, undefined, t136223, uint32_t(1)); }), Value(0.4), TX(123), Value(0.5)}; invoke(t136221, NM(117), SITE(83164), t136222, uint32_t(4)); }); });
(void)({ const Value t136224 = P15_60385; ({ const Value t136225[] = {({ const Value t136226[] = {TX(10854)}; call(G.run2_740, undefined, t136226, uint32_t(1)); }), Value(0.4), TX(123), Value(0.5)}; invoke(t136224, NM(117), SITE(83165), t136225, uint32_t(4)); }); });
return undefined;
}
// draw 34405
Value w9105(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60553 = c[0]; 
(void)({ const Value t137780[] = {P15_60553, Value(3.6), Value(25.0)}; call(G.stalks_751, undefined, t137780, uint32_t(3)); });
Value c2_60554 = listed({Value(40.0), Value(43.0), Value(45.0)});
for (Walk t137781(listed({Value((-1.0)), Value(1.0)})); t137781.next();) { Value k_60556 = t137781.now();
(void)({ const Value t137782[] = {P15_60553, listed({listed({Value((num(k_60556) * 5.0)), Value(1.4)}), listed({Value((num(k_60556) * 17.0)), Value(3.0)})}), Value(7.0), Value(5.6), c2_60554}; call(G.spoke2_749, undefined, t137782, uint32_t(5)); });
}
(void)({ const Value t137783[] = {P15_60553, listed({listed({Value((-3.0)), Value((-6.0))}), listed({Value((-6.0)), Value((-16.4))})}), Value(4.6), Value(3.6), c2_60554}; call(G.spoke2_749, undefined, t137783, uint32_t(5)); });
(void)({ const Value t137784[] = {P15_60553, listed({listed({Value(3.0), Value((-6.0))}), listed({Value(6.0), Value((-16.4))})}), Value(4.6), Value(3.6), c2_60554}; call(G.spoke2_749, undefined, t137784, uint32_t(5)); });
(void)({ const Value t137785[] = {P15_60553, Value(18.4), Value(3.2), listed({Value(36.0), Value(38.0), Value(40.0)})}; call(G.rim_748, undefined, t137785, uint32_t(4)); });
Value h4_60555 = ({ const Value t137786[] = {TX(11119)}; call(G.half_737, undefined, t137786, uint32_t(1)); });
(void)({ const Value t137787 = P15_60553; ({ const Value t137788[] = {h4_60555, Value((-11.0)), Value(8.4), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(0.7), listed({Value(50.0), Value(54.0), Value(57.0)})}), listed({Value(1.0), listed({Value(84.0), Value(89.0), Value(93.0)})})})}; invoke(t137787, NM(127), SITE(83680), t137788, uint32_t(4)); }); });
(void)({ const Value t137789 = P15_60553; ({ const Value t137790[] = {h4_60555, Value(0.45), TX(70), Value(0.8)}; invoke(t137789, NM(117), SITE(83681), t137790, uint32_t(4)); }); });
(void)({ const Value t137791 = P15_60553; ({ const Value t137792[] = {({ const Value t137793[] = {TX(11120)}; call(G.arch_738, undefined, t137793, uint32_t(1)); }), Value(0.3), TX(70), Value(0.6)}; invoke(t137791, NM(117), SITE(83682), t137792, uint32_t(4)); }); });
return undefined;
}
// draw 35196
Value w9160(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60893 = c[0]; Value L5_60894 = c[1]; Value X_60895 = c[2]; 
const Value t139203 = listOf(({ const Value t139202[] = {P15_60893, L5_60894, X_60895, made(SHAPE(1479), {Value(0.84), Value(0.7), Value(13.0), Value(20.0), Value(9.0)})}; call(G.gap_926, undefined, t139202, uint32_t(4)); })); Value x_60896 = element(t139203, 0.0); Value y_60897 = element(t139203, 1.0);
(void)({ const Value t139204[] = {P15_60893, ({ const Value t139205[] = {Value((num(x_60896) * 0.62)), Value(0.0), Value((num(x_60896) * 0.34)), Value((num(y_60897) - 6.0)), Value(8.0)}; call(G.between_937, undefined, t139205, uint32_t(5)); }), Value(0.0), y_60897, Value(0.08)}; call(G.raise_929, undefined, t139204, uint32_t(5)); });
(void)({ const Value t139206[] = {P15_60893, ({ const Value t139207[] = {Value((num(x_60896) * 0.62)), Value(0.0), Value((num(x_60896) * 0.34)), Value((num(y_60897) - 6.0)), Value(8.0)}; call(G.two3_935, undefined, t139207, uint32_t(5)); }), Value(0.26), Value(1.6)}; call(G.fold_928, undefined, t139206, uint32_t(4)); });
(void)({ const Value t139208[] = {P15_60893, Value((num(x_60896) * 0.4)), Value(12.0)}; call(G.jets_934, undefined, t139208, uint32_t(3)); });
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
// door 36439
Value w9303(const Call& c) { (void)c;     Value D11_61557 = c[0]; 
(void)({ const Value t141064 = D11_61557; ({ const Value t141065[] = {TX(11445), listed({Value(50.0), Value(53.0), Value(57.0)})}; invoke(t141064, NM(116), SITE(84867), t141065, uint32_t(2)); }); });
(void)({ const Value t141066 = D11_61557; ({ const Value t141067[] = {TX(11445), Value(0.4), TX(70), Value(0.7)}; invoke(t141066, NM(48), SITE(84868), t141067, uint32_t(4)); }); });
(void)({ const Value t141068 = D11_61557; ({ const Value t141069[] = {TX(11446), Value(0.3), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.5)}; invoke(t141068, NM(117), SITE(84869), t141069, uint32_t(4)); }); });
(void)({ const Value t141070 = D11_61557; ({ const Value t141071[] = {TX(11447), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(1.0), Value(1.5)}; invoke(t141070, NM(116), SITE(84870), t141071, uint32_t(4)); }); });
(void)({ const Value t141072 = D11_61557; ({ const Value t141073[] = {TX(11448), TX(70), Value(0.85), Value(1.5)}; invoke(t141072, NM(116), SITE(84871), t141073, uint32_t(4)); }); });
(void)({ const Value t141074 = D11_61557; ({ const Value t141075[] = {TX(11449), listed({Value(128.0), Value(134.0), Value(139.0)}), Value(1.0), Value(3.0)}; invoke(t141074, NM(116), SITE(84872), t141075, uint32_t(4)); }); });
(void)({ const Value t141076 = D11_61557; ({ const Value t141077[] = {TX(11449), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(1.0), TX(92), Value(0.1)})}), Value(3.0)}; invoke(t141076, NM(127), SITE(84873), t141077, uint32_t(3)); }); });
(void)({ const Value t141078 = D11_61557; ({ const Value t141079[] = {TX(11450), listed({Value(19.0), Value(21.0), Value(23.0)})}; invoke(t141078, NM(116), SITE(84874), t141079, uint32_t(2)); }); });
(void)({ const Value t141080 = D11_61557; ({ const Value t141081[] = {TX(11450), Value(0.35), listed({Value(90.0), Value(96.0), Value(100.0)}), Value(0.6)}; invoke(t141080, NM(48), SITE(84875), t141081, uint32_t(4)); }); });
return undefined;
}
// begins 37662
Value w9384(const Call& c) { (void)c;     Value t_61862 = c[0]; Value l_61863 = c[1]; Value e_61864 = c[2]; 
Value a2_61865 = add(get(t_61862, NM(103), SITE(85565)), e_61864);
for (Walk t142389(l_61863); t142389.next();) { Value q2_61866 = t142389.now();
if ((((!equal(q2_61866, t_61862) && equal(get(q2_61866, NM(83), SITE(85566)), TX(486))) && !truthy(get(q2_61866, NM(459), SITE(85567)))) && ({ Value t142390 = get(q2_61866, NM(103), SITE(85568)); less(t142390, get(t_61862, NM(103), SITE(85569)), 0); }))) {
(void)(a2_61865 = Value(({ Value t142391 = a2_61865; Jmax(num(t142391), (num(get(q2_61866, NM(101), SITE(85570))) - num(e_61864))); })));
}
}
return a2_61865;
}
// kindAt 40180
Value w9550(const Call& c) { Globals& G = *now_; (void)c;     Value K2_62714 = c[0]; Value z_62715 = c[1]; Value g_62716 = c[2]; Value G23_62717 = c[3]; 
Value type_62718 = get(({ const Value t144312 = get(K2_62714, NM(515), SITE(86877)); ({ const Value t144313[] = {Value((num(add(g_62716, Value(0.5))) * num(G23_62717)))}; invoke(t144312, NM(455), SITE(86878), t144313, uint32_t(1)); }); }), NM(199), SITE(86879)); Value p_62719 = element(G.PLACES_1141, type_62718);
return (truthy(({ const Value t144318 = p_62719; !truthy(t144318) ? t144318 : ({ const Value t144316 = element(p_62719, 0.0); ({ const Value t144317[] = {z_62715}; invoke(t144316, NM(443), SITE(86881), t144317, uint32_t(1)); }); }); })) ? ({ Value t144314 = get(K2_62714, NM(515), SITE(86880)); Value t144315 = element(p_62719, 0.0); f505(t144314, type_62718, t144315, element(p_62719, 1.0), z_62715, g_62716, G23_62717); }) : null);
}
// function 41490
Value w9730(const Call& c) { (void)c;     Value x_63468 = c[0]; 
return ({ const Value t146202 = listed({Value(1.15), Value(1.6), Value(2.0), Value(2.45), Value(2.95), Value(3.4), Value(3.8)}); ({ const Value t146203[] = {Value(function(w9731, "", 2, {x_63468}, 2))}; invoke(t146202, NM(206), SITE(88070), t146203, uint32_t(1)); }); });
}
// hut 41927
Value w9764(const Call& c) { Globals& G = *now_; (void)c;     Value K2_63587 = c[0]; Value x_63588 = c[1]; Value y_63589 = c[2]; Value m3_63590 = c[3]; Value seed2_63591 = c[4]; Value mat5_63592 = c[5]; Value stone3_63593 = c[6]; 
const Value t146469 = K2_63587; needObject(t146469); Value c2_63594 = get(t146469, NM(186), SITE(88236)); double w_63595 = (6.0 + (3.0 * num(({ const Value t146470[] = {seed2_63591, Value(1.0)}; call(G.hash_268, undefined, t146470, uint32_t(2)); }))));
(void)({ const Value t146471 = get(K2_63587, NM(190), SITE(88237)); set(c2_63594, NM(289), t146471, SITE(88238)); t146471; });
(void)({ const double t146472 = (less(m3_63590, Value(3.0), 1) ? 1.0 : 0.7); set(c2_63594, NM(290), Value(t146472), SITE(88239)); t146472; });

(void)({ Value t146474 = listed({listed({Value(0.0), Value((-0.3))}), listed({Value(0.0), Value(2.4)}), listed({Value(w_63595), Value(2.4)}), listed({Value(w_63595), Value((-0.3))})}); f9767(t146474, ({ const Value t146473[] = {(truthy(stone3_63593) ? listed({Value(134.0), Value(130.0), Value(122.0)}) : listed({Value(104.0), Value(78.0), Value(56.0)}))}; call(mat5_63592, undefined, t146473, uint32_t(1)); }), c2_63594, x_63588, m3_63590, y_63589); });
(void)({ Value t146477 = listed({listed({Value((-0.8)), Value(2.2)}), listed({Value(0.2), Value(4.3)}), listed({Value((w_63595 - 0.2)), Value(4.3)}), listed({Value((w_63595 + 0.8)), Value(2.2)})}); f9767(t146477, (less(get(K2_63587, NM(559), SITE(88240)), Value(0.3), 1) ? ({ const Value t146475[] = {listed({Value(222.0), Value(229.0), Value(236.0)})}; call(mat5_63592, undefined, t146475, uint32_t(1)); }) : ({ const Value t146476[] = {(truthy(stone3_63593) ? listed({Value(110.0), Value(108.0), Value(104.0)}) : listed({Value(92.0), Value(76.0), Value(64.0)}))}; call(mat5_63592, undefined, t146476, uint32_t(1)); })), c2_63594, x_63588, m3_63590, y_63589); });
if (less(m3_63590, Value(1.0), 1)) {
{
(void)({ const Value t146485 = ({ const Value t146478 = K2_63587; ({ const Value t146479[] = {({ const Value t146480[] = {K2_63587, listed({Value(52.0), Value(44.0), Value(38.0)}), Value((0.8 * num(({ const Value t146481 = get(K2_63587, NM(207), SITE(88241)); ({ const Value t146482[] = {({ const Value t146483[] = {seed2_63591, Value(2.0)}; call(G.hash_268, undefined, t146483, uint32_t(2)); }), ({ const Value t146484[] = {seed2_63591, Value(3.0)}; call(G.hash_268, undefined, t146484, uint32_t(2)); })}; invoke(t146481, NM(154), SITE(88242), t146482, uint32_t(2)); }); }))))}; call(G.lamp2_1290, undefined, t146480, uint32_t(3)); })}; invoke(t146478, NM(479), SITE(88243), t146479, uint32_t(1)); }); }); set(c2_63594, NM(27), t146485, SITE(88244)); t146485; });
(void)({ const Value t146486 = c2_63594; ({ const Value t146487[] = {f9765(Value((w_63595 * 0.22)), x_63588, m3_63590), Value(f9766(Value(1.7), y_63589, m3_63590)), Value((0.9 * num(m3_63590))), Value((0.8 * num(m3_63590)))}; invoke(t146486, NM(46), SITE(88245), t146487, uint32_t(4)); }); });
(void)({ const Value t146488 = c2_63594; ({ const Value t146489[] = {f9765(Value((w_63595 * 0.6)), x_63588, m3_63590), Value(f9766(Value(1.8), y_63589, m3_63590)), Value((1.0 * num(m3_63590))), Value((1.8 * num(m3_63590)))}; invoke(t146488, NM(46), SITE(88246), t146489, uint32_t(4)); }); });
if ((!truthy(stone3_63593) && less(m3_63590, Value(3.0), 1))) {
{
(void)({ const Value t146490 = c2_63594; invoke(t146490, NM(119), SITE(88247), nullptr, uint32_t(0)); });
{ double b_63606 = 0.4;
for (; (b_63606 < 2.3); (void)(b_63606 = (b_63606 + 0.4))) {
{
(void)({ const Value t146492 = c2_63594; ({ const Value t146493[] = {f9765(Value(0.0), x_63588, m3_63590), Value(f9766(Value(b_63606), y_63589, m3_63590))}; invoke(t146492, NM(326), SITE(88248), t146493, uint32_t(2)); }); });
(void)({ const Value t146494 = c2_63594; ({ const Value t146495[] = {f9765(Value(w_63595), x_63588, m3_63590), Value(f9766(Value(b_63606), y_63589, m3_63590))}; invoke(t146494, NM(276), SITE(88249), t146495, uint32_t(2)); }); });
}
} }
(void)({ const double t146496 = 0.5; set(c2_63594, NM(290), Value(t146496), SITE(88250)); t146496; });
(void)({ const Value t146497 = c2_63594; invoke(t146497, NM(291), SITE(88251), nullptr, uint32_t(0)); });
}
}
}
}
return Value(w_63595);
}
// q2 42028
Value f9779(Value l_63675, Value f3_63676, Value c2_63660, Value X_63664, Value m3_63663, Value y_63665) { 
(void)({ const Value t146716 = c2_63660; invoke(t146716, NM(119), SITE(88424), nullptr, uint32_t(0)); });
(void)({ const Value t146717 = l_63675; ({ const Value t146718[] = {Value(function(w9780, "", 2, {c2_63660, X_63664, m3_63663, y_63665}, 2))}; invoke(t146717, NM(21), SITE(88425), t146718, uint32_t(1)); }); });
(void)({ const Value t146719 = c2_63660; invoke(t146719, NM(277), SITE(88426), nullptr, uint32_t(0)); });
(void)({ const Value t146720 = f3_63676; set(c2_63660, NM(27), t146720, SITE(88427)); t146720; });
(void)({ const Value t146721 = c2_63660; invoke(t146721, NM(204), SITE(88428), nullptr, uint32_t(0)); });
(void)({ const Value t146722 = c2_63660; invoke(t146722, NM(291), SITE(88429), nullptr, uint32_t(0)); });
return undefined;
}
// rim4 42276
Value f9816(Value q2_63884, double d_63885, double n3_63871, Value c2_63859, Value X_63863, double w_63867, Value m3_63862, Value y_63864) { 
{ double e_63886 = 0.0;
for (; (e_63886 <= n3_63871); (e_63886 = (e_63886 + 1.0))) {
{
double u_63887 = (((((d_63885 > 0.0) ? e_63886 : (n3_63871 - e_63886)) / n3_63871) * 2.0) - 1.0);
(void)({ const Value t147288 = c2_63859; ({ const Value t147289[] = {add(X_63863, Value(((u_63887 * w_63867) * num(m3_63862)))), Value((num(y_63864) - (num(({ const Value t147290[] = {Value(u_63887)}; call(q2_63884, undefined, t147290, uint32_t(1)); })) * num(m3_63862))))}; invoke(t147288, NM(276), SITE(88810), t147289, uint32_t(2)); }); });
}
} }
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
// snowblower 43312
Value w9870(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64304 = c[0]; Value q2_64305 = c[1]; Value T6_64306 = c[2]; 
const Value t148696 = K2_64304; needObject(t148696); Value c2_64307 = get(t148696, NM(186), SITE(89889)); Value css12_64308 = get(t148696, NM(479), SITE(89890)); Value L5_64309 = get(t148696, NM(207), SITE(89891)); Value a2_64310 = ({ const Value t148697[] = {K2_64304, Value(0.0), Value(40.0), Value(0.7), Value((num(({ const Value t148698 = T6_64306; ({ const Value t148699[] = {Value(1.0)}; invoke(t148698, NM(61), SITE(89892), t148699, uint32_t(1)); }); })) * 2.0))}; call(G.loop_1291, undefined, t148697, uint32_t(5)); }); Value X_64311 = ({ Value t148700 = get(q2_64305, NM(103), SITE(89893)); add(t148700, get(a2_64310, NM(7), SITE(89894))); });
(void)({ const Value t148701 = K2_64304; ({ const Value t148702[] = {made(SHAPE(1548), {TX(180), X_64311, get(a2_64310, NM(370), SITE(89895)), Value(0.7), Value(4.0), TX(11723), get(a2_64310, NM(762), SITE(89896)), Value(less(get(L5_64309, NM(577), SITE(89897)), Value(1.5), 1))}), get(q2_64305, NM(522), SITE(89898)), get(T6_64306, NM(1567), SITE(89899))}; invoke(t148701, NM(1604), SITE(89900), t148702, uint32_t(3)); }); });
const Value t148705 = listOf(({ const Value t148703 = T6_64306; ({ const Value t148704[] = {add(X_64311, Value((num(get(a2_64310, NM(370), SITE(89901))) * 2.4)))}; invoke(t148703, NM(81), SITE(89902), t148704, uint32_t(1)); }); })); Value x_64312 = element(t148705, 0.0); Value y_64313 = element(t148705, 1.0); Value m3_64314 = get(T6_64306, NM(302), SITE(89903));
{ double e_64315 = 0.0;
for (; (e_64315 < 22.0); (e_64315 = (e_64315 + 1.0))) {
{
Value u_64316 = ({ Value t148707 = get(K2_64304, NM(507), SITE(89904)); f379(t148707, 0.9, e_64315, Value(22.0), undefined); });
(void)({ Value t148711 = add(x_64312, Value((((num(get(a2_64310, NM(370), SITE(89905))) * num(u_64316)) * 8.0) * num(m3_64314)))); double t148712 = (num(y_64313) - ((1.0 + ({ double t148708 = (num(u_64316) * 10.0); (t148708 * (1.0 - num(u_64316))); })) * num(m3_64314))); double t148713 = ((0.22 + (num(u_64316) * 1.1)) * num(m3_64314)); Value t148714 = ({ const Value t148709 = K2_64304; ({ const Value t148710[] = {get(L5_64309, NM(506), SITE(89906)), G.WHITE6_1282, Value(0.6)}; invoke(t148709, NM(480), SITE(89907), t148710, uint32_t(3)); }); }); double t148715 = (0.7 * (1.0 - (num(u_64316) * 0.8))); f417(c2_64307, t148711, Value(t148712), t148713, t148714, Value(t148715), Value(e_64315)); });
}
} }
(void)({ css12_64308; undefined; });
return undefined;
}
// marshchurch 44101
Value w9907(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64648 = c[0]; Value i_64649 = c[1]; Value T6_64650 = c[2]; 
Value P15_64651 = f419(K2_64648, T6_64650, made(SHAPE(1556), {Value(1.0), Value((less(({ const Value t149649 = T6_64650; ({ const Value t149650[] = {Value(1.0)}; invoke(t149649, NM(61), SITE(90499), t149650, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value white2_64652 = listed({Value(222.0), Value(218.0), Value(206.0)});
(void)({ const Value t149651 = P15_64651; ({ const Value t149652[] = {Value(0.0), Value((-0.3)), Value(24.0), Value(7.0), Value(7.0), listed({Value(152.0), Value(84.0), Value(64.0)}), G.TILE_1035, Value(0.0)}; invoke(t149651, NM(282), SITE(90500), t149652, uint32_t(8)); }); });
(void)({ const Value t149653 = P15_64651; ({ const Value t149654[] = {Value(3.0), Value(2.4), Value(5.0), Value(1.0), Value(4.3), Value(0.0), Value(1.6), Value(3.2), get(i_64649, NM(516), SITE(90501)), made(SHAPE(1557), {Value(1.0), white2_64652})}; invoke(t149653, NM(495), SITE(90502), t149654, uint32_t(10)); }); });
(void)({ const Value t149655 = P15_64651; ({ const Value t149656[] = {Value((-13.0)), Value(0.0), Value(8.0), Value(11.0), listed({Value(96.0), Value(72.0), Value(56.0)})}; invoke(t149655, NM(488), SITE(90503), t149656, uint32_t(5)); }); });
Value l_64653 = Value(array());
{ double e_64654 = 1.0;
for (; (e_64654 < 8.0); (e_64654 = (e_64654 + 1.0))) {
(void)({ const Value t149658 = l_64653; ({ const Value t149659[] = {listed({listed({Value(((-13.0) + e_64654)), Value(0.0)}), listed({Value(((-13.0) + e_64654)), Value(11.0)})})}; invoke(t149658, NM(2), SITE(90504), t149659, uint32_t(1)); }); });
} }
(void)({ const Value t149660 = P15_64651; ({ const Value t149661[] = {l_64653, get(P15_64651, NM(190), SITE(90505)), Value(0.5)}; invoke(t149660, NM(210), SITE(90506), t149661, uint32_t(3)); }); });
(void)({ const Value t149662 = P15_64651; ({ const Value t149663[] = {listed({listed({Value((-13.8)), Value(11.0)}), listed({Value((-11.0)), Value(16.0)}), listed({Value((-9.0)), Value(38.0)}), listed({Value((-7.0)), Value(16.0)}), listed({Value((-4.2)), Value(11.0)})}), ({ const Value t149664 = P15_64651; ({ const Value t149665[] = {listed({Value(88.0), Value(100.0), Value(98.0)})}; invoke(t149664, NM(491), SITE(90507), t149665, uint32_t(1)); }); })}; invoke(t149662, NM(487), SITE(90508), t149663, uint32_t(2)); }); });
(void)({ const Value t149666 = P15_64651; ({ const Value t149667[] = {listed({listed({listed({Value((-9.0)), Value(38.0)}), listed({Value((-9.0)), Value(40.4)})}), listed({listed({Value((-9.7)), Value(39.4)}), listed({Value((-8.3)), Value(39.4)})})}), get(P15_64651, NM(190), SITE(90509)), Value(0.9)}; invoke(t149666, NM(210), SITE(90510), t149667, uint32_t(3)); }); });
(void)({ const Value t149668 = P15_64651; ({ const Value t149669[] = {Value((-9.0)), Value(9.0), Value(1.0), white2_64652, Value(false)}; invoke(t149668, NM(349), SITE(90511), t149669, uint32_t(5)); }); });
(void)({ const Value t149670 = P15_64651; ({ const Value t149671[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(7.0)}), listed({Value(24.0), Value(7.0)}), listed({Value(24.0), Value(0.0)})}), Value(0.3), Value(0.4)}; invoke(t149670, NM(493), SITE(90512), t149671, uint32_t(3)); }); });
(void)({ const Value t149672 = P15_64651; ({ const Value t149673[] = {Value(30.0), Value(0.0), Value(14.0), TX(225), Value(1.0)}; invoke(t149672, NM(500), SITE(90513), t149673, uint32_t(5)); }); });
(void)({ const Value t149674 = P15_64651; ({ const Value t149675[] = {Value((-19.0)), Value(0.0), Value(15.0), TX(225), Value(3.0)}; invoke(t149674, NM(500), SITE(90514), t149675, uint32_t(5)); }); });
return undefined;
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
// slew 45222
Value w9995(const Call& c) { Globals& G = *now_; (void)c;     Value P15_65350 = c[0]; Value r4_65351 = c[1]; Value s2_65352 = c[2]; 
for (Walk t151723(listed({Value((-30.0)), Value(6.0)})); t151723.next();) { Value a2_65353 = t151723.now();
{
double d_65354 = (less(({ const Value t151724[] = {s2_65352, a2_65353}; call(G.hash_268, undefined, t151724, uint32_t(2)); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value q2_65355 = ({ Value t151726 = listed({listed({Value(70.0), Value(110.0), Value(140.0)}), listed({Value(190.0), Value(150.0), Value(60.0)}), listed({Value(90.0), Value(120.0), Value(104.0)})}); element(t151726, double(i32((num(({ const Value t151725[] = {Value(2.0)}; call(r4_65351, undefined, t151725, uint32_t(1)); })) * 3.0)) | i32(0.0))); }); double u_65356 = (0.9 + (0.25 * num(({ const Value t151727[] = {s2_65352, a2_65353, Value(1.0)}; call(G.hash_268, undefined, t151727, uint32_t(3)); }))));
(void)({ const Value t151728 = P15_65350; ({ const Value t151729[] = {listed({listed({listed({Value((num(a2_65353) - 4.0)), Value(0.0)}), listed({Value((num(a2_65353) - 2.0)), Value(14.0)})}), listed({listed({add(a2_65353, Value(4.0)), Value(0.0)}), listed({add(a2_65353, Value(2.0)), Value(14.0)})})}), q2_65355, Value(Jmax(1.2, (1.2 * num(get(P15_65350, NM(302), SITE(91715))))))}; invoke(t151728, NM(210), SITE(91716), t151729, uint32_t(3)); }); });
(void)({ const Value t151730 = P15_65350; ({ const Value t151731[] = {Value((num(a2_65353) - 3.6)), Value(14.0), Value(8.0), Value(6.0), q2_65355}; invoke(t151730, NM(488), SITE(91717), t151731, uint32_t(5)); }); });
(void)({ const Value t151732 = P15_65350; ({ const Value t151733[] = {listed({listed({add(a2_65353, Value((d_65354 * 3.0))), Value(19.0)}), listed({add(a2_65353, Value((d_65354 * (3.0 + (30.0 * std::cos(u_65356)))))), Value((19.0 + (34.0 * std::sin(u_65356))))})}), listed({listed({add(a2_65353, Value((d_65354 * 5.0))), Value(17.0)}), listed({add(a2_65353, Value((d_65354 * (3.6 + (30.0 * std::cos(u_65356)))))), Value((18.0 + (34.0 * std::sin(u_65356))))})}), Value(7.0), q2_65355, Value(0.8)}; invoke(t151732, NM(497), SITE(91718), t151733, uint32_t(5)); }); });
(void)({ const Value t151734 = P15_65350; ({ const Value t151735[] = {listed({listed({listed({add(a2_65353, Value((d_65354 * (3.0 + (30.0 * std::cos(u_65356)))))), Value((19.0 + (34.0 * std::sin(u_65356))))}), listed({add(a2_65353, Value((d_65354 * (3.0 + (30.0 * std::cos(u_65356)))))), Value(11.0)})})}), get(P15_65350, NM(190), SITE(91719)), Value(0.8)}; invoke(t151734, NM(210), SITE(91720), t151735, uint32_t(3)); }); });
}
}
(void)({ const Value t151736 = P15_65350; ({ const Value t151737[] = {Value(24.0), Value((-1.0)), Value(46.0), Value(9.0), Value(2.6), listed({Value(168.0), Value(160.0), Value(146.0)}), listed({Value(120.0), Value(122.0), Value(122.0)}), Value(0.0)}; invoke(t151736, NM(282), SITE(91721), t151737, uint32_t(8)); }); });
(void)({ const Value t151738 = P15_65350; ({ const Value t151739[] = {Value(27.0), Value(1.0), Value(7.0), Value(1.0), Value(6.0), Value(0.0), Value(3.4), Value(4.6), s2_65352, made(SHAPE(519), {Value(0.5)})}; invoke(t151738, NM(495), SITE(91722), t151739, uint32_t(10)); }); });
return undefined;
}
// species 47313
Value w10162(const Call& c) { (void)c;     Value r4_66151 = c[0]; 
return (less(r4_66151, Value(0.4), 0) ? listed({TX(225), Value(6.0), Value(11.0)}) : listed({TX(24), Value(1.0), Value(3.0)}));
}
// dockAt 48281
Value w10183(const Call& c) { Globals& G = *now_; (void)c;     Value i_66186 = c[0]; Value n3_66187 = c[1]; 
return ({ Value t153650 = get(i_66186, NM(103), SITE(92941)); add(t153650, Value(({ double t153649 = (num(n3_66187) - ((num(get(G.STOP_1423, NM(1099), SITE(92942))) - 1.0) / 2.0)); (t153649 * num(get(G.STOP_1423, NM(359), SITE(92943)))); }))); });
}
// function 48532
Value w10198(const Call& c) { (void)c;   const Value k_66232 = c.fn->held_()[0];  Value v_66233 = c[0]; 
return Value((num(v_66233) * num(k_66232)));
}
// edge 49710
Value w10321(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_66823 = c[0]; 
return ({ const Value t154875 = self; ({ const Value t154876[] = {get(get(self, NM(81), SITE(93759)), NM(556), SITE(93760)), X_66823}; invoke(t154875, NM(2954), SITE(93761), t154876, uint32_t(2)); }); });
}
// straw2 50223
Value w10370(const Call& c) { Globals& G = *now_; (void)c;     Value id_67098 = c[0]; Value c2_67099 = c[1]; Value doy_67100 = c[2]; Value up6_67101 = c[3]; 
if ((!truthy(element(G.LANDS_1593, id_67098)) || less(up6_67101, Value(900.0), 0))) {
return c2_67099;
}
double D11_67102 = (100.0 + ((num(up6_67101) - 900.0) * 0.046)); double k_67103 = ({ Value t155285 = ({ const Value t155281[] = {up6_67101, Value(900.0), Value(1350.0)}; call(G.ease_267, undefined, t155281, uint32_t(3)); }); (num(t155285) * ({ double t155284 = (1.0 - num(({ const Value t155282[] = {doy_67100, Value((D11_67102 - 14.0)), Value((D11_67102 + 12.0))}; call(G.ease_267, undefined, t155282, uint32_t(3)); }))); Jmax(t155284, num(({ const Value t155283[] = {doy_67100, Value((292.0 - ((num(up6_67101) - 900.0) * 0.014))), Value(326.0)}; call(G.ease_267, undefined, t155283, uint32_t(3)); }))); })); });
if ((k_67103 <= 0.0)) {
return c2_67099;
}
double u_67104 = ((0.86 * k_67103) * num(({ const Value t155286[] = {Value(({ Value t155288 = element(c2_67099, 1.0); (num(t155288) - ({ Value t155287 = element(c2_67099, 0.0); Jmax(num(t155287), num(element(c2_67099, 2.0))); })); })), Value(1.0), Value(9.0)}; call(G.ease_267, undefined, t155286, uint32_t(3)); }))); double l_67105 = (num(({ Value t155290 = ({ Value t155289 = element(c2_67099, 0.0); add(t155289, element(c2_67099, 1.0)); }); add(t155290, element(c2_67099, 2.0)); })) / 280.0);
return ((u_67104 > 0.0) ? listed({({ const Value t155291[] = {element(c2_67099, 0.0), Value((152.0 * l_67105)), Value(u_67104)}; call(G.mix3_265, undefined, t155291, uint32_t(3)); }), ({ const Value t155292[] = {element(c2_67099, 1.0), Value((128.0 * l_67105)), Value(u_67104)}; call(G.mix3_265, undefined, t155292, uint32_t(3)); }), ({ const Value t155293[] = {element(c2_67099, 2.0), Value((82.0 * l_67105)), Value(u_67104)}; call(G.mix3_265, undefined, t155293, uint32_t(3)); })}) : c2_67099);
}
// two5 50271
Value w10374(const Call& c) { (void)c;     Value o_67129 = c[0]; 
return Value((truthy(get(o_67129, NM(1518), SITE(94080))) ? (((equal(get(o_67129, NM(152), SITE(94073)), Value(12.0)) || equal(get(o_67129, NM(152), SITE(94074)), Value(13.0))) || equal(get(o_67129, NM(152), SITE(94075)), Value(14.0))) || equal(get(o_67129, NM(152), SITE(94076)), Value(20.0))) : ((equal(get(o_67129, NM(152), SITE(94077)), TX(259)) || equal(get(o_67129, NM(152), SITE(94078)), TX(1618))) || equal(get(o_67129, NM(152), SITE(94079)), TX(2166)))));
}
// soon2 51650
Value w10473(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  Box* n3_67407 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value o_67412 = c[0]; Value f3_67413 = c[1]; 
return ({ const Value t155962 = get(self, NM(2177), SITE(94583)); ({ const Value t155963[] = {made(SHAPE(1623), {o_67412, Value(({ double t155965 = (0.45 + (1.3 * num(({ const Value t155964 = self; invoke(t155964, NM(1391), SITE(94584), nullptr, uint32_t(0)); })))); (t155965 + (num(n3_67407->v) * 0.5)); })), f3_67413})}; invoke(t155962, NM(2), SITE(94585), t155963, uint32_t(1)); }); });
}
// function 52117
Value w10508(const Call& c) { (void)c;     Value o_67563 = c[0]; 
return get(o_67563, NM(838), SITE(95080));
}
// lat 52286
Value w10538(const Call& c) { Globals& G = *now_; (void)c;     Value d_67667 = c[0]; Value u_67668 = c[1]; 
return Value(({ double t156669 = ({ Value t156665 = ({ const Value t156663[] = {d_67667}; call(G.slip_1428, undefined, t156663, uint32_t(1)); }); (num(t156665) * num(({ const Value t156664[] = {u_67668, get(G.STOP_1423, NM(442), SITE(95296))}; call(G.min2_1738, undefined, t156664, uint32_t(2)); }))); }); (t156669 + ({ Value t156668 = ({ const Value t156666[] = {Value(0.0), Value((num(u_67668) - num(get(G.STOP_1423, NM(442), SITE(95297)))))}; call(G.max2_1739, undefined, t156666, uint32_t(2)); }); (num(t156668) * num(({ const Value t156667[] = {d_67667}; call(G.beside2_1750, undefined, t156667, uint32_t(1)); }))); })); }));
}
// back 52814
Value w10595(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value M7_67928 = c[0]; Value tm_67929 = c[1]; 
if (equal(M7_67928, get(self, NM(807), SITE(95942)))) {
{
(void)({ const Value t157294 = made(SHAPE(1645), {Value(0.0), Value(true), Value((less(tm_67929, Value(2.2), 0) && less(get(M7_67928, NM(143), SITE(95943)), Value(0.4), 1)))}); set(self, NM(3006), t157294, SITE(95944)); t157294; });
if ((less(get(M7_67928, NM(143), SITE(95945)), Value(0.5), 1) && !truthy(get(self, NM(3022), SITE(95946))))) {
{
(void)({ const bool t157295 = true; set(self, NM(3022), Value(t157295), SITE(95947)); t157295; });
({ const Value t157296 = get(self, NM(1973), SITE(95948)); const Value t157298 = get(t157296, NM(158), SITE(95949)); const double t157299 = (num(t157298) + 1.0); set(t157296, NM(158), Value(t157299), SITE(95950)); t157299; });
}
}
if (less(get(M7_67928, NM(143), SITE(95951)), Value(0.1), 0)) {
(void)({ const bool t157300 = false; set(self, NM(3022), Value(t157300), SITE(95952)); t157300; });
}
}
} else {
{
(void)({ const double t157301 = 0.0; set(M7_67928, NM(753), Value(t157301), SITE(95953)); t157301; });
(void)({ const double t157302 = 0.0; set(M7_67928, NM(2055), Value(t157302), SITE(95954)); t157302; });
(void)({ const double t157303 = 0.0; set(M7_67928, NM(2222), Value(t157303), SITE(95955)); t157303; });
(void)({ const double t157304 = 0.4; set(M7_67928, NM(3007), Value(t157304), SITE(95956)); t157304; });
(void)({ const bool t157305 = true; set(M7_67928, NM(1233), Value(t157305), SITE(95957)); t157305; });
}
}
return undefined;
}
// word 53131
Value w10618(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value T6_68023 = get(self, NM(807), SITE(96244));
return (((({ Value t157562 = get(T6_68023, NM(507), SITE(96245)); (num(t157562) - num(get(self, NM(1507), SITE(96246)))); }) < 1.6) && ({ Value t157563 = get(T6_68023, NM(507), SITE(96247)); less(t157563, get(self, NM(1507), SITE(96248)), 3); })) ? listed({TX(11842), TX(5299)}) : null);
}
// near 53958
Value w10697(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68496 = c[0]; 
return Value(({ Value t158654 = add(({ Value t158653 = ({ const Value t158651[] = {o_68496}; call(G.halfOf_1802, undefined, t158651, uint32_t(1)); }); add(t158653, ({ const Value t158652[] = {get(self, NM(807), SITE(97300))}; call(G.halfOf_1802, undefined, t158652, uint32_t(1)); })); }), Value(0.2)); (num(t158654) / G.LANE_288); }));
}
// nose 54920
Value w10762(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68954 = c[0]; 
double r4_68955 = 99.0;
if ((less(get(o_68954, NM(81), SITE(98905)), Value(0.1), 0) && !(equal(get(o_68954, NM(3009), SITE(98906)), Value(2.0)) && less(get(o_68954, NM(1145), SITE(98907)), Value(0.1), 1)))) {
return Value(r4_68955);
}
for (Walk t160177(get(get(self, NM(807), SITE(98908)), NM(117), SITE(98909))); t160177.next();) { Value x_68956 = t160177.now();
if (((((less(get(x_68956, NM(370), SITE(98910)), Value(0.0), 0) && !equal(x_68956, o_68954)) && ({ Value t160178 = get(x_68956, NM(103), SITE(98911)); less(t160178, Value((num(get(o_68954, NM(103), SITE(98912))) - 1.0)), 1); })) && (({ Value t160179 = get(x_68956, NM(103), SITE(98913)); (num(t160179) - num(get(o_68954, NM(103), SITE(98914)))); }) < 90.0)) && !truthy(({ const Value t160180 = self; ({ const Value t160181[] = {o_68954, Value((({ Value t160183 = get(o_68954, NM(81), SITE(98915)); Jmax(num(t160183), num((equal(get(o_68954, NM(3009), SITE(98917)), Value(2.0)) ? ({ const Value t160182 = get(o_68954, NM(1145), SITE(98916)); truthy(t160182) ? t160182 : Value(0.0); }) : Value(0.0)))); }) - 0.03)), x_68956}; invoke(t160180, NM(1850), SITE(98918), t160181, uint32_t(3)); }); })))) {
{
double g_68957 = ({ double t160188 = (({ double t160186 = ({ Value t160184 = get(x_68956, NM(103), SITE(98919)); (num(t160184) - num(get(o_68954, NM(103), SITE(98920)))); }); (t160186 - (num(({ Value t160185 = get(x_68956, NM(85), SITE(98921)); add(t160185, get(o_68954, NM(85), SITE(98922))); })) / 2.0)); }) - 1.0); (t160188 - (truthy(get(x_68956, NM(757), SITE(98925))) ? 0.0 : (({ Value t160187 = get(x_68956, NM(296), SITE(98923)); (num(t160187) * num(get(x_68956, NM(296), SITE(98924)))); }) / 7.0))); });
if (((g_68957 > (-num(get(o_68954, NM(85), SITE(98926))))) && (g_68957 < r4_68955))) {
(void)(r4_68955 = g_68957);
}
}
}
}
return Value(r4_68955);
}
// function 55183
Value w10791(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value k_69037 = c.fn->held_()[0];  Value o_69038 = c[0]; 
return ({ const Value t160430 = ({ const Value t160428 = ({ const Value t160426 = ({ const Value t160425 = get(o_69038, NM(757), SITE(99154)); truthy(t160425) ? t160425 : get(o_69038, NM(838), SITE(99155)); }); truthy(t160426) ? t160426 : get(o_69038, NM(765), SITE(99156)); }); truthy(t160428) ? t160428 : Value((std::fabs(({ Value t160427 = get(o_69038, NM(103), SITE(99157)); (num(t160427) - num(get(self, NM(103), SITE(99158)))); })) < 90.0)); }); truthy(t160430) ? t160430 : Value(less(({ const Value t160429 = self; invoke(t160429, NM(1391), SITE(99159), nullptr, uint32_t(0)); }), k_69037, 0)); });
}
// function 57169
Value w10939(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[10];  const double S03_69742 = num(c.fn->held_()[0]); const Value far8_69752 = c.fn->held_()[1]; const Value near14_69751 = c.fn->held_()[2]; const Value someLane_69756 = c.fn->held_()[3]; const Value on14_69768 = c.fn->held_()[4]; const Value j_69738 = c.fn->held_()[5]; const Value pit3_69757 = c.fn->held_()[6]; const Value w_69740 = c.fn->held_()[7]; const Value free4_69750 = c.fn->held_()[8]; const Value N8_69743 = c.fn->held_()[9];  Value h4_69903 = c[0]; 
double X_69904 = (S03_69742 + ({ Value t162983 = ({ const Value t162982[] = {Value(0.0)}; call(h4_69903, undefined, t162982, uint32_t(1)); }); (num(t162983) * G.CELL8_1903); })); bool side8_69905 = less(({ const Value t162984[] = {Value(1.0)}; call(h4_69903, undefined, t162984, uint32_t(1)); }), Value(0.36), 0); double o_69906 = (side8_69905 ? (less(({ const Value t162985[] = {Value(2.0)}; call(h4_69903, undefined, t162985, uint32_t(1)); }), Value(0.5), 0) ? (f10917(Value(X_69904), w_69740) - 0.75) : (f10916(Value(X_69904), w_69740) + 0.62)) : ({ double t162991 = f10923(Value(X_69904), ({ const Value t162986[] = {Value(2.0)}; call(h4_69903, undefined, t162986, uint32_t(1)); }), w_69740); (t162991 + ({ double t162990 = ({ double t162988 = (less(({ const Value t162987[] = {Value(3.0)}; call(h4_69903, undefined, t162987, uint32_t(1)); }), Value(0.5), 0) ? (-1.0) : 1.0); (t162988 * G.TRACK_313); }); (t162990 * (0.92 + (0.16 * num(({ const Value t162989[] = {Value(4.0)}; call(h4_69903, undefined, t162989, uint32_t(1)); }))))); })); })); Value n3_69907 = add(Value(1.0), ({ const Value t162992[] = {Value((3.3 * Jpow(num(({ const Value t162993[] = {Value(5.0)}; call(h4_69903, undefined, t162993, uint32_t(1)); })), 1.3)))}; call(G.floor_1910, undefined, t162992, uint32_t(1)); }));
if (!truthy(f10930(Value((X_69904 - 4.0)), Value((X_69904 + 9.0)), free4_69750, N8_69743))) {
return undefined;
}
double at19_69908 = X_69904;
{ Box* e_69909 = box(Value(0.0));
for (bool t162994 = false;; t162994 = true) { if (t162994) { e_69909 = box(e_69909->v); (e_69909->v = Value((num(e_69909->v) + 1.0)));
 } if (!less(e_69909->v, n3_69907, 0)) break;
{
Value g_69910 = Value(function(w10940, "g", 1, {j_69738, Value(reinterpret_cast<uint64_t>(e_69909), 0), h4_69903, self}, 2)); double r4_69911 = ((truthy(e_69909->v) ? (0.15 + (0.17 * num(({ const Value t162995[] = {Value(0.0)}; call(g_69910, undefined, t162995, uint32_t(1)); })))) : (0.25 + (0.19 * num(({ const Value t162996[] = {Value(0.0)}; call(g_69910, undefined, t162996, uint32_t(1)); }))))) * (side8_69905 ? 1.15 : 1.0)); double long4_69912 = (1.05 + (0.75 * num(({ const Value t162997[] = {Value(1.0)}; call(g_69910, undefined, t162997, uint32_t(1)); }))));
if (truthy(e_69909->v)) {
(void)(at19_69908 = ({ double t162999 = at19_69908; (t162999 + ((0.55 + (r4_69911 * long4_69912)) + (1.0 * num(({ const Value t162998[] = {Value(2.0)}; call(g_69910, undefined, t162998, uint32_t(1)); }))))); }));
}
(void)({ const Value t163000[] = {Value(0.0), Value(at19_69908), Value((o_69906 + (truthy(e_69909->v) ? ((num(({ const Value t163001[] = {Value(3.0)}; call(g_69910, undefined, t163001, uint32_t(1)); })) - 0.5) * 0.55) : 0.0))), f10927(g_69910, r4_69911, long4_69912), made(SHAPE(1699), {Value(((0.04 + (0.11 * r4_69911)) + (0.02 * num(({ const Value t163002[] = {Value(4.0)}; call(g_69910, undefined, t163002, uint32_t(1)); }))))), ({ const Value t163003[] = {Value(((r4_69911 - 0.24) * 3.2))}; call(G.clamp4_264, undefined, t163003, uint32_t(1)); }), ({ double t163004 = ((num(j_69738) * 16.0) + 8.0); add(Value(t163004), e_69909->v); })})}; call(pit3_69757, undefined, t163000, uint32_t(5)); });
(void)(at19_69908 = (at19_69908 + (r4_69911 * long4_69912)));
}
} }
return undefined;
}
// mouth 57261
Value w10950(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value N8_69991 = c[0]; Value S03_69992 = c[1]; Value line10_69993 = c[2]; Value area6_69994 = c[3]; 
Value w_69995 = get(self, NM(4), SITE(101954));
for (Walk t163123(get(N8_69991, NM(1159), SITE(101955))); t163123.next();) { Value i_69996 = t163123.now();
for (Walk t163124(listed({Value((-1.0)), Value(1.0)})); t163124.next();) { Value d_69997 = t163124.now();
{
Value e_69998 = ({ Value t163125 = get(i_69996, NM(103), SITE(101956)); add(t163125, Value((num(d_69997) * num(get(G.STOP_1423, NM(123), SITE(101957)))))); }); Value a2_69999 = ({ const Value t163126[] = {e_69998, Value((num(e_69998) - (num(d_69997) * 46.0)))}; call(G.min3_1912, undefined, t163126, uint32_t(2)); }); Value b_70000 = ({ const Value t163127[] = {e_69998, Value((num(e_69998) - (num(d_69997) * 46.0)))}; call(G.max3_1913, undefined, t163127, uint32_t(2)); });
if ((less(b_70000, S03_69992, 0) || less(a2_69999, add(S03_69992, Value(G.CELL8_1903)), 3))) {
continue;
}
Value p_70001 = Value(array());
{ Value X_70002 = ({ const Value t163129[] = {a2_69999, S03_69992}; call(G.max3_1913, undefined, t163129, uint32_t(2)); });
for (; ({ Value t163131 = X_70002; less(t163131, add(({ const Value t163130[] = {b_70000, add(S03_69992, Value(G.CELL8_1903))}; call(G.min3_1912, undefined, t163130, uint32_t(2)); }), Value(0.01)), 2); }); (void)(X_70002 = add(X_70002, Value(5.0)))) {
(void)({ const Value t163132 = p_70001; ({ const Value t163133[] = {listed({X_70002, Value((({ Value t163137 = ({ const Value t163134[] = {({ const Value t163135 = w_69995; ({ const Value t163136[] = {X_70002}; invoke(t163135, NM(661), SITE(101958), t163136, uint32_t(1)); }); })}; call(G.nearOf_298, undefined, t163134, uint32_t(1)); }); (num(t163137) - G.OURS_289); }) + 0.1))})}; invoke(t163132, NM(2), SITE(101959), t163133, uint32_t(1)); }); });
} }
(void)({ const Value t163138[] = {p_70001, Value(0.07), Value(0.5)}; call(line10_69993, undefined, t163138, uint32_t(3)); });
for (Walk t163139(listed({Value((-G.TRACK_313)), Value(G.TRACK_313)})); t163139.next();) { Value u_70003 = t163139.now();
for (Walk t163140(listed({Value(0.0), Value(0.55)})); t163140.next();) { Value v_70004 = t163140.now();
{
Value q2_70005 = Value(array());
{ Value X_70006 = ({ const Value t163142[] = {Value((num(a2_69999) - 24.0)), S03_69992}; call(G.max3_1913, undefined, t163142, uint32_t(2)); });
for (; ({ Value t163144 = X_70006; less(t163144, add(({ const Value t163143[] = {add(b_70000, Value(24.0)), add(S03_69992, Value(G.CELL8_1903))}; call(G.min3_1912, undefined, t163143, uint32_t(2)); }), Value(0.01)), 2); }); (void)(X_70006 = add(X_70006, Value(5.0)))) {
{
double o_70007 = (num(u_70003) - ({ Value t163148 = ({ const Value t163145[] = {Value(({ double t163147 = ({ Value t163146 = X_70006; (num(t163146) - ((num(v_70004) * 12.0) * num(d_69997))); }); (t163147 - num(get(i_69996, NM(103), SITE(101960)))); }))}; call(G.slip_1428, undefined, t163145, uint32_t(1)); }); (num(t163148) * num(get(G.STOP_1423, NM(442), SITE(101961)))); }));
if (((o_70007 > (({ Value t163152 = ({ const Value t163149[] = {({ const Value t163150 = w_69995; ({ const Value t163151[] = {X_70006}; invoke(t163150, NM(661), SITE(101962), t163151, uint32_t(1)); }); })}; call(G.nearOf_298, undefined, t163149, uint32_t(1)); }); (num(t163152) - G.OURS_289); }) + 0.15)) && less(({ const Value t163153[] = {Value(({ double t163155 = ({ Value t163154 = X_70006; (num(t163154) - ((num(v_70004) * 12.0) * num(d_69997))); }); (t163155 - num(get(i_69996, NM(103), SITE(101963)))); }))}; call(G.slip_1428, undefined, t163153, uint32_t(1)); }), Value(0.0005), 1))) {
(void)({ const Value t163156 = q2_70005; ({ const Value t163157[] = {listed({X_70006, Value(o_70007)})}; invoke(t163156, NM(2), SITE(101964), t163157, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t163158[] = {q2_70005, Value(0.34), Value(0.9), made(SHAPE(1702), {Value(1.0)})}; call(line10_69993, undefined, t163158, uint32_t(4)); });
}
}
}
}
}
}
return undefined;
}
// sweep 57577
Value w11066(const Call& c) { Globals& G = *now_; (void)c;     Value t_70276 = c[0]; 
return made(SHAPE(1720), {listed({Value((0.3 + (0.08 * num(({ const Value t163629[] = {Value((num(t_70276) * 3.0))}; call(G.sin4_1932, undefined, t163629, uint32_t(1)); }))))), Value((-0.36))}), listed({Value((0.26 + (0.06 * num(({ const Value t163630[] = {Value((num(t_70276) * 3.0))}; call(G.sin4_1932, undefined, t163630, uint32_t(1)); }))))), Value((-0.12))}), Value(0.16), Value(0.2)});
}
// offer 57646
Value w11110(const Call& c) { (void)c;     Value t_70327 = c[0]; 
return made(SHAPE(1746), {Value(0.5), Value(0.34), Value((-0.06)), listed({Value(0.42), Value((-0.2))}), listed({Value(0.4), Value((-0.4))}), listed({listed({Value(0.34), Value(0.0)}), listed({Value((-0.4)), Value(0.03)})}), Value(0.1)});
}
// joint 57656
Value w11116(const Call& c) { Globals& G = *now_; (void)c;     Value a2_70334 = c[0]; Value b_70335 = c[1]; Value p_70336 = c[2]; Value q2_70337 = c[3]; Value s2_70338 = c[4]; 
double dx_70339 = ({ Value t163713 = element(b_70335, 0.0); (num(t163713) - num(element(a2_70334, 0.0))); }); double dy_70340 = ({ Value t163714 = element(b_70335, 1.0); (num(t163714) - num(element(a2_70334, 1.0))); }); Value d_70341 = ({ const Value t163716 = ({ const Value t163715[] = {Value(dx_70339), Value(dy_70340)}; call(G.hypot2_1938, undefined, t163715, uint32_t(2)); }); truthy(t163716) ? t163716 : Value(0.000001); });
double top3_70342 = (num(add(p_70336, q2_70337)) * 0.999);
if (less(d_70341, Value(top3_70342), 1)) {
{
(void)(dx_70339 = ({ double t163717 = dx_70339; (t163717 * (top3_70342 / num(d_70341))); }));
(void)(dy_70340 = ({ double t163718 = dy_70340; (t163718 * (top3_70342 / num(d_70341))); }));
(void)(d_70341 = Value(top3_70342));
(void)(b_70335 = listed({({ Value t163719 = element(a2_70334, 0.0); add(t163719, Value(dx_70339)); }), ({ Value t163720 = element(a2_70334, 1.0); add(t163720, Value(dy_70340)); })}));
}
}
double u_70343 = ({ double t163724 = ({ double t163723 = ({ double t163721 = (num(p_70336) * num(p_70336)); (t163721 - (num(q2_70337) * num(q2_70337))); }); (t163723 + ({ Value t163722 = d_70341; (num(t163722) * num(d_70341)); })); }); (t163724 / (2.0 * num(d_70341))); }); Value v_70344 = ({ const Value t163725[] = {({ const Value t163726[] = {Value(0.0), Value(((num(p_70336) * num(p_70336)) - (u_70343 * u_70343)))}; call(G.max4_1935, undefined, t163726, uint32_t(2)); })}; call(G.sqrt3_1939, undefined, t163725, uint32_t(1)); });
return listed({listed({Value(({ Value t163730 = ({ Value t163728 = element(a2_70334, 0.0); add(t163728, Value((({ double t163727 = dx_70339; (t163727 / num(d_70341)); }) * u_70343))); }); (num(t163730) - ((({ double t163729 = dy_70340; (t163729 / num(d_70341)); }) * num(v_70344)) * num(s2_70338))); })), ({ Value t163734 = ({ Value t163732 = element(a2_70334, 1.0); add(t163732, Value((({ double t163731 = dy_70340; (t163731 / num(d_70341)); }) * u_70343))); }); add(t163734, Value(((({ double t163733 = dx_70339; (t163733 / num(d_70341)); }) * num(v_70344)) * num(s2_70338)))); })}), b_70335});
}
// f3 58598
double f11123(Value v_70365) { 
return num(({ const Value t163784 = v_70365; ({ const Value t163785[] = {Value(4.0)}; invoke(t163784, NM(437), SITE(102109), t163785, uint32_t(1)); }); }));
}
// function 60474
Value w11145(const Call& c) { Globals& G = *now_; (void)c;   const Value b_70489 = c.fn->held_()[0]; const Value k_70490 = c.fn->held_()[1];  Value p_70491 = c[0]; Value i_70492 = c[1]; 
return listed({({ const Value t163965[] = {element(p_70491, 0.0), element(element(b_70489, i_70492), 0.0), k_70490}; call(G.mix3_265, undefined, t163965, uint32_t(3)); }), ({ const Value t163966[] = {element(p_70491, 1.0), element(element(b_70489, i_70492), 1.0), k_70490}; call(G.mix3_265, undefined, t163966, uint32_t(3)); })});
}
// ready2 61276
Value w11164(const Call& c) { Globals& G = *now_; (void)c;     Value q2_70563 = c[0]; 
if (!truthy(get(q2_70563, NM(1336), SITE(102246)))) {
{
for (Walk t164088(listed({TX(74), TX(979), TX(249), TX(11875), TX(11876), TX(778)})); t164088.next();) { Value k_70564 = t164088.now();
if (equal(Value(kindOf(element(q2_70563, k_70564))), TX(495))) {
{
if (equal(k_70564, TX(979))) {
{
(void)({ const Value t164089 = element(q2_70563, k_70564); set(q2_70563, NM(1076), t164089, SITE(102247)); t164089; });
if (truthy(({ const Value t164091 = ({ const Value t164090 = get(q2_70563, NM(1006), SITE(102248)); !truthy(t164090) ? t164090 : get(q2_70563, NM(124), SITE(102249)); }); !truthy(t164091) ? t164091 : get(q2_70563, NM(258), SITE(102250)); }))) {
(void)({ const Value t164093 = ({ const Value t164092[] = {q2_70563}; call(G.reach3_2041, undefined, t164092, uint32_t(1)); }); set(q2_70563, NM(1073), t164093, SITE(102251)); t164093; });
}
}
}
if (equal(k_70564, TX(74))) {
(void)({ const Value t164095 = ({ const Value t164094[] = {element(q2_70563, k_70564), get(q2_70563, NM(227), SITE(102252))}; call(G.ridge_2042, undefined, t164094, uint32_t(2)); }); set(q2_70563, NM(158), t164095, SITE(102253)); t164095; });
}
(void)({ const Value t164097 = ({ const Value t164096[] = {element(q2_70563, k_70564)}; call(G.P7_2037, undefined, t164096, uint32_t(1)); }); put(q2_70563, k_70564, t164097); t164097; });
}
}
}
(void)({ const bool t164098 = true; set(q2_70563, NM(1336), Value(t164098), SITE(102254)); t164098; });
}
}
return q2_70563;
}
// at19 62744
Value f11262(double u_71011, double w_71012, Value x_71000, double s2_71004, double l_71006, double f3_71005, Value h4_71001, double up6_71007, double d_71008) { 
return listed({add(add(x_71000, Value(0.28)), Value((((s2_71004 * l_71006) * u_71011) * (1.0 - ((0.18 * u_71011) * f3_71005))))), Value(((num(add(h4_71001, Value((up6_71007 * u_71011)))) - ((d_71008 * u_71011) * u_71011)) - w_71012))});
}
// function 64042
static Sleeper g11362(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S44_71394 = c.fn->held_()[0]; const double i_71405 = num(c.fn->held_()[1]); const Value o_71393 = c.fn->held_()[2]; const Value h4_71398 = c.fn->held_()[3];  
Value b_71406 = ({ const Value t166970 = S44_71394; ({ const Value t166971[] = {TX(1135), ({ const Value t166972 = S44_71394; ({ const Value t166973[] = {TX(13), TX(9)}; invoke(t166972, NM(1137), SITE(104419), t166973, uint32_t(2)); }); })}; invoke(t166970, NM(1138), SITE(104420), t166971, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t166974 = b_71406; ({ const Value t166975[] = {add(add(get(S44_71394, NM(7), SITE(104421)), Value(1.5)), Value((Jmod(i_71405, 4.0) * 0.75))), get(S44_71394, NM(522), SITE(104422))}; invoke(t166974, NM(1136), SITE(104423), t166975, uint32_t(2)); }); })});
(void)({ const double t166976 = (-1.0); set(b_71406, NM(370), Value(t166976), SITE(104424)); t166976; });
Value how_71407 = ({ const Value t166977 = S44_71394; ({ const Value t166978[] = {TX(1432), TX(1431), TX(1188), TX(637), TX(1434), TX(1075), TX(1433)}; invoke(t166977, NM(1137), SITE(104425), t166978, uint32_t(7)); }); });
if (truthy(({ const bool t166979 = equal(how_71407, TX(1188)); !t166979 ? Value(t166979) : get(o_71393, NM(1133), SITE(104426)); }))) {
(void)({ const Value t166980 = S44_71394; ({ const Value t166981[] = {TX(1184), Value((-26.0)), b_71406}; invoke(t166980, NM(1122), SITE(104427), t166981, uint32_t(3)); }); });
}
(void)(co_await Each{({ const Value t166982 = b_71406; ({ const Value t166983[] = {how_71407, ({ const Value t166984 = S44_71394; ({ const Value t166985[] = {Value(6.0), Value(18.0)}; invoke(t166984, NM(126), SITE(104428), t166985, uint32_t(2)); }); }), made(SHAPE(182), {(equal(how_71407, TX(1075)) ? TX(636) : ({ 0.0; undefined; }))})}; invoke(t166982, NM(1140), SITE(104429), t166983, uint32_t(3)); }); })});
if (truthy(({ const Value t166986 = S44_71394; ({ const Value t166987[] = {Value(0.6)}; invoke(t166986, NM(124), SITE(104430), t166987, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t166988 = b_71406; ({ const Value t166989[] = {add(get(h4_71398, NM(7), SITE(104431)), Value(0.5)), get(S44_71394, NM(522), SITE(104432))}; invoke(t166988, NM(1136), SITE(104433), t166989, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t166990 = b_71406; ({ const Value t166991[] = {TX(1238), Value(1.2), made(SHAPE(273), {Value((-1.0))})}; invoke(t166990, NM(1140), SITE(104434), t166991, uint32_t(3)); }); })});
(void)({ const Value t166992 = S44_71394; ({ const Value t166993[] = {TX(1409), Value((-22.0)), h4_71398}; invoke(t166992, NM(1122), SITE(104435), t166993, uint32_t(3)); }); });
({ const Value t166994 = h4_71398; const Value t166996 = get(t166994, NM(3149), SITE(104436)); const double t166997 = (num(t166996) + 1.0); set(t166994, NM(3149), Value(t166997), SITE(104437)); t166997; });
}
}
if (truthy(({ const Value t166998 = S44_71394; ({ const Value t166999[] = {Value(0.4)}; invoke(t166998, NM(124), SITE(104438), t166999, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t167000 = b_71406; ({ const Value t167001[] = {TX(1265), Value(1.3)}; invoke(t167000, NM(1140), SITE(104439), t167001, uint32_t(2)); }); })});
}
(void)(co_await Each{({ const Value t167002 = b_71406; invoke(t167002, NM(143), SITE(104440), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w11362(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11362(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// meal 66612
Value w11386(const Call& c) { (void)c;     Value t167226 = c[0]; if (t167226.undef()) t167226 = Value(object()); Value o_71464 = t167226; 
return Value(function(w11387, "", 1, {o_71464}, 0));
}
// roll6 68408
static Sleeper g11434(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; const Value a2_71601 = c.fn->held_()[0]; const Value b_71602 = c.fn->held_()[1]; const Value S44_71599 = c.fn->held_()[2]; Value x_71604 = c[0]; Value end2_71605 = c[1]; 
(void)({ const Value t168053 = TX(2060); set(a2_71601, NM(698), t168053, SITE(105203)); t168053; });
(void)({ const Value t168054 = TX(2060); set(a2_71601, NM(361), t168054, SITE(105204)); t168054; });
double dir_71606 = (less(x_71604, get(a2_71601, NM(7), SITE(105205)), 0) ? (-1.0) : 1.0);
(void)({ const double t168056 = ({ const double t168055 = dir_71606; set(b_71602, NM(370), Value(t168055), SITE(105206)); t168055; }); set(a2_71601, NM(370), Value(t168056), SITE(105207)); t168056; });
while ((((num(x_71604) - num(get(a2_71601, NM(7), SITE(105208)))) * dir_71606) > 0.0)) {
{
Value dt_71607 = (co_await Rest{undefined});
if (truthy(({ const Value t168057 = get(S44_71599, NM(1093), SITE(105209)); ({ const Value t168058[] = {add(get(a2_71601, NM(7), SITE(105210)), Value((dir_71606 * 1.2))), get(a2_71601, NM(522), SITE(105211)), get(a2_71601, NM(7), SITE(105212)), get(a2_71601, NM(522), SITE(105213))}; invoke(t168057, NM(1156), SITE(105214), t168058, uint32_t(4)); }); }))) {
continue;
}
(void)({ const Value t168059 = a2_71601; const Value t168061 = get(t168059, NM(7), SITE(105215)); const Value t168062 = add(t168061, Value(((dir_71606 * 3.4) * num(dt_71607)))); set(t168059, NM(7), t168062, SITE(105216)); t168062; });
(void)({ const Value t168063 = add(get(a2_71601, NM(7), SITE(105217)), Value((dir_71606 * 0.1))); set(b_71602, NM(7), t168063, SITE(105218)); t168063; });
}
}
co_return undefined;
}
Value w11434(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11434(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68798
Value w11470(const Call& c) { (void)c;   const Value S44_71690 = c.fn->held_()[0];  Value g_71707 = c[0]; 
return ({ const Value t168854 = S44_71690; ({ const Value t168855[] = {g_71707}; invoke(t168854, NM(453), SITE(105755), t168855, uint32_t(1)); }); });
}
// function 69062
static Sleeper g11500(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_71782 = c[0]; 
Value a2_71783 = ({ const Value t169390 = S44_71782; ({ const Value t169391[] = {TX(1135), ({ const Value t169392 = S44_71782; ({ const Value t169393[] = {TX(13), TX(9)}; invoke(t169392, NM(1137), SITE(106137), t169393, uint32_t(2)); }); })}; invoke(t169390, NM(1138), SITE(106138), t169391, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t169394 = a2_71783; ({ const Value t169395[] = {Value((num(get(get(S44_71782, NM(1145), SITE(106139)), NM(1083), SITE(106140))) - 1.4)), get(G.Z_2175, NM(568), SITE(106141)), made(SHAPE(282), {Value(true)})}; invoke(t169394, NM(1136), SITE(106142), t169395, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t169396 = a2_71783; ({ const Value t169397[] = {TX(1158), ({ const Value t169398 = S44_71782; ({ const Value t169399[] = {Value(2.0), Value(5.0)}; invoke(t169398, NM(126), SITE(106143), t169399, uint32_t(2)); }); })}; invoke(t169396, NM(1140), SITE(106144), t169397, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t169400 = a2_71783; ({ const Value t169401[] = {({ const Value t169402 = S44_71782; ({ const Value t169403[] = {Value(18.0), Value(40.0)}; invoke(t169402, NM(126), SITE(106145), t169403, uint32_t(2)); }); }), made(SHAPE(1771), {Value(true), Value(true)})}; invoke(t169400, NM(606), SITE(106146), t169401, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t169404 = a2_71783; ({ const Value t169405[] = {TX(1182), Value(3.0)}; invoke(t169404, NM(1140), SITE(106147), t169405, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t169406 = a2_71783; ({ const Value t169407[] = {TX(637), Value(1.0)}; invoke(t169406, NM(1140), SITE(106148), t169407, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t169408 = a2_71783; ({ const Value t169409[] = {Value(0.0), made(SHAPE(271), {Value(1.0)})}; invoke(t169408, NM(143), SITE(106149), t169409, uint32_t(2)); }); })});
co_return undefined;
}
Value w11500(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11500(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// enter 70142
Value w11545(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_71961 = c[0]; Value t169984 = c[1]; if (t169984.undef()) t169984 = ({ const Value t169985 = self; ({ const Value t169986[] = {TX(13), TX(9), TX(78)}; invoke(t169985, NM(1137), SITE(106630), t169986, uint32_t(3)); }); }); Value from4_71962 = t169984; Value t169987 = c[2]; if (t169987.undef()) t169987 = get(self, NM(522), SITE(106631)); Value z_71963 = t169987; 
const Value t169988 = listOf(get(self, NM(545), SITE(106632))); Value a2_71964 = element(t169988, 0.0); Value b_71965 = element(t169988, 1.0); Value P15_71966 = get(self, NM(1145), SITE(106633));
if ((equal(from4_71962, TX(78)) && ({ Value t169989 = get(P15_71966, NM(1083), SITE(106634)); equal(t169989, ({ 0.0; undefined; })); }))) {
(void)(from4_71962 = ({ const Value t169990 = self; ({ const Value t169991[] = {TX(13), TX(9)}; invoke(t169990, NM(1137), SITE(106635), t169991, uint32_t(2)); }); }));
}
if (equal(from4_71962, TX(78))) {
{
(void)({ const Value t169992 = self; ({ const Value t169993[] = {TX(1593), Value((-20.0)), made(SHAPE(288), {get(P15_71966, NM(1083), SITE(106636)), get(G.Z2_2220, NM(568), SITE(106637))}), Value(0.6)}; invoke(t169992, NM(1122), SITE(106638), t169993, uint32_t(4)); }); });
Value R6_71969 = get(get(self, NM(1093), SITE(106639)), NM(647), SITE(106640));
if (truthy(R6_71969)) {
{
Value m4_71970 = ({ const Value t169994 = self; ({ const Value t169995[] = {o_71961, ({ Value t169998 = get(P15_71966, NM(1083), SITE(106641)); add(t169998, ({ const Value t169996 = self; ({ const Value t169997[] = {Value((-0.5)), Value(0.5)}; invoke(t169996, NM(126), SITE(106642), t169997, uint32_t(2)); }); })); }), get(G.IN_2080, NM(149), SITE(106643))}; invoke(t169994, NM(691), SITE(106644), t169995, uint32_t(3)); }); });
(void)({ const bool t169999 = true; set(m4_71970, NM(638), Value(t169999), SITE(106645)); t169999; });
return m4_71970;
}
}
return ({ const Value t170000 = self; ({ const Value t170001[] = {o_71961, get(P15_71966, NM(1083), SITE(106646)), get(G.Z2_2220, NM(568), SITE(106647))}; invoke(t170000, NM(691), SITE(106648), t170001, uint32_t(3)); }); });
}
}
Box* X_71967 = box((equal(from4_71962, TX(13)) ? ({ const Value t170002[] = {Value((-75.0)), Value((num(a2_71964) - 2.0))}; call(G.max9_2213, undefined, t170002, uint32_t(2)); }) : ({ const Value t170003[] = {Value(75.0), add(b_71965, Value(2.0))}; call(G.min9_2212, undefined, t170003, uint32_t(2)); })));
{ double n3_71971 = 0.0;
for (; truthy(({ const bool t170007 = (n3_71971 < 9.0); !t170007 ? Value(t170007) : ({ const Value t170005 = get(get(get(self, NM(1093), SITE(106649)), NM(1524), SITE(106650)), NM(117), SITE(106651)); ({ const Value t170006[] = {Value(function(w11546, "", 1, {Value(reinterpret_cast<uint64_t>(X_71967), 0), P15_71966, z_71963}, 2))}; invoke(t170005, NM(73), SITE(106652), t170006, uint32_t(1)); }); }); })); (n3_71971 = (n3_71971 + 1.0))) {
(void)(X_71967->v = ({ Value t170008 = X_71967->v; add(t170008, Value((equal(from4_71962, TX(13)) ? (-1.0) : 1.0))); }));
} }
Value m3_71968 = ({ const Value t170009 = self; ({ const Value t170010[] = {o_71961, X_71967->v, z_71963}; invoke(t170009, NM(691), SITE(106653), t170010, uint32_t(3)); }); });
(void)({ const double t170011 = (equal(from4_71962, TX(13)) ? 1.0 : (-1.0)); set(m3_71968, NM(370), Value(t170011), SITE(106654)); t170011; });
(void)({ const Value t170012 = from4_71962; set(m3_71968, NM(123), t170012, SITE(106655)); t170012; });
return m3_71968;
}
// inCar 70227
Value w11560(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_72007 = c[0]; 
Value L5_72008 = self; bool near14_72010 = (equal(get(g_72007, NM(753), SITE(106724)), TX(1565)) || equal(get(g_72007, NM(753), SITE(106725)), TX(1391)));
return ({ Obj* t170090 = object(12); t170090->put(NM(127), g_72007); accessor(t170090, NM(7), Value(function(w11562, "x", 0, {g_72007, L5_72008}, 0)), false); accessor(t170090, NM(522), Value(function(w11563, "z", 0, {g_72007}, 0)), false); accessor(t170090, NM(271), Value(function(w11564, "side", 0, {g_72007, Value(near14_72010)}, 0)), false); t170090->put(NM(85), get(g_72007, NM(85), SITE(106726))); accessor(t170090, NM(158), Value(function(w11565, "back", 0, {g_72007}, 0)), false); accessor(t170090, NM(149), Value(function(w11566, "front", 0, {g_72007}, 0)), false); t170090->put(NM(143), Value(function(w11567, "out", 1, {L5_72008, Value(near14_72010)}, 0))); t170090->put(NM(1147), Value(function(w11568, "into", 1, {L5_72008, g_72007}, 0))); t170090->put(NM(1148), Value(function(w11569, "start", 0, {L5_72008}, 0))); t170090->put(NM(1149), Value(function(w11570, "leave", 0, {g_72007, L5_72008}, 0))); t170090->put(NM(1170), Value(function(w11571, "dash", 0, {g_72007, L5_72008}, 0))); Value{t170090}; });
}
// shut3 70323
Value f11579(Value x_72046, Value z_72047, Value L5_72035, Value a2_72032, Value w_72036, Value h4_72037) { Globals& G = *now_; 
return ({ const Value t170311 = ({ const Value t170309[] = {L5_72035, a2_72032, x_72046, z_72047, made(SHAPE(1773), {Value(false)})}; call(G.touch_7575, undefined, t170309, uint32_t(5)); }); truthy(t170311) ? t170311 : ({ const Value t170310[] = {L5_72035, x_72046, z_72047, Value((num(w_72036) * 0.8)), h4_72037}; call(G.deepIn_2208, undefined, t170310, uint32_t(5)); }); });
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
// function 72627
Value w11796(const Call& c) { (void)c;   const Value q2_73177 = c.fn->held_()[0]; const Value a2_73182 = c.fn->held_()[1]; const Value b_73183 = c.fn->held_()[2]; const Value K2_73161 = c.fn->held_()[3]; const double T6_73188 = num(c.fn->held_()[4]);  Value x_73191 = c[0]; Value y_73192 = c[1]; 
return Value(({ double t172886 = f11795(x_73191, q2_73177, a2_73182, b_73183, K2_73161, T6_73188); (t172886 - f11795(y_73192, q2_73177, a2_73182, b_73183, K2_73161, T6_73188)); }));
}
// box 72926
Value w11830(const Call& c) { Globals& G = *now_; (void)c;      
return G.box9_2475;
}
// chain 72932
Value w11836(const Call& c) { Globals& G = *now_; (void)c;      
return G.chain2_2456;
}
// jacket 72952
Value w11856(const Call& c) { Globals& G = *now_; (void)c;      
return G.jacket_2473;
}
// h4 75685
Value w12033(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value i_74302 = c.fn->held_()[0];  Value n3_74326 = c[0]; 
return ({ const Value t175428[] = {get(self, NM(516), SITE(110684)), n3_74326, i_74302}; call(G.hash_268, undefined, t175428, uint32_t(3)); });
}
// P15 76331
Value w12090(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value K2_74570 = c.fn->held_()[0]; const Value y_74571 = c.fn->held_()[1];  Value col_74593 = c[0]; Value a2_74594 = c[1]; 
return ({ const Value t176233 = self; ({ const Value t176234[] = {K2_74570, get(y_74571, NM(522), SITE(111320)), col_74593, a2_74594}; invoke(t176233, NM(193), SITE(111321), t176234, uint32_t(4)); }); });
}
// o 77960
Value w12215(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_75776 = c[0]; Value b_75777 = c[1]; Value r4_75778 = c[2]; Value f3_75779 = c[3]; Value t178699 = c[4]; if (t178699.undef()) t178699 = Value(1.0); Value s2_75780 = t178699; Value lw_75781 = c[5]; 
Value x_75782 = get(self, NM(7), SITE(113366));
(void)({ const Value t178700 = x_75782; invoke(t178700, NM(119), SITE(113367), nullptr, uint32_t(0)); });
(void)({ const Value t178701 = x_75782; ({ const Value t178702[] = {a2_75776, b_75777, r4_75778, Value(0.0), Value(G.TAU29_2421)}; invoke(t178701, NM(275), SITE(113368), t178702, uint32_t(5)); }); });
if (truthy(f3_75779)) {
{
(void)({ const Value t178703 = f3_75779; set(x_75782, NM(27), t178703, SITE(113369)); t178703; });
(void)({ const Value t178704 = x_75782; invoke(t178704, NM(204), SITE(113370), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t178705 = self; ({ const Value t178706[] = {s2_75780, lw_75781}; invoke(t178705, NM(190), SITE(113371), t178706, uint32_t(2)); }); });
return undefined;
}
// spanner 78378
Value w12256(const Call& c) { (void)c;     Value p_75953 = c[0]; Value L5_75954 = c[1]; Value t179149 = c[2]; if (t179149.undef()) t179149 = TX(4354); Value c2_75955 = t179149; 
(void)({ const Value t179150 = p_75953; ({ const Value t179151[] = {listed({listed({Value(0.0), Value(0.015)}), listed({Value(0.0), Value((num(L5_75954) - 0.02))})}), c2_75955, Value(0.016)}; invoke(t179150, NM(117), SITE(113619), t179151, uint32_t(3)); }); });
(void)({ const Value t179152 = p_75953; ({ const Value t179153[] = {Value(0.0), Value((num(L5_75954) - 0.012)), Value(0.02), Value(0.0), c2_75955, Value(0.012)}; invoke(t179152, NM(171), SITE(113620), t179153, uint32_t(6)); }); });
(void)({ const Value t179154 = p_75953; ({ const Value t179155[] = {Value(0.0), Value(0.008), Value(0.016), Value((M_PI * 0.85)), Value((M_PI * 2.15)), c2_75955, Value(0.013)}; invoke(t179154, NM(275), SITE(113621), t179155, uint32_t(7)); }); });
return undefined;
}
// wallfan 78502
Value w12268(const Call& c) { Globals& G = *now_; (void)c;     Value p_76001 = c[0]; Value s2_76002 = c[1]; 
(void)({ const Value t179333 = p_76001; ({ const Value t179334[] = {listed({listed({Value(0.0), Value((-0.24))}), listed({Value(0.0), Value((-0.12))})}), TX(1843), Value(0.03)}; invoke(t179333, NM(117), SITE(113724), t179334, uint32_t(3)); }); });
(void)({ const Value t179335 = p_76001; ({ const Value t179336[] = {Value(0.0), Value(0.0), Value(0.21), TX(12162), TX(12100), Value(0.012)}; invoke(t179335, NM(171), SITE(113725), t179336, uint32_t(6)); }); });
(void)({ const Value t179337 = p_76001; ({ const Value t179338[] = {Value(0.0), Value(0.0), Value(function(w12269, "", 1, {}, 2)), ({ const Value t179339 = get(s2_76002, NM(60), SITE(113726)); truthy(t179339) ? t179339 : Value(0.0); })}; invoke(t179337, NM(638), SITE(113727), t179338, uint32_t(4)); }); });
for (Walk t179340(listed({Value(0.07), Value(0.14)})); t179340.next();) { Value r4_76007 = t179340.now();
(void)({ const Value t179341 = p_76001; ({ const Value t179342[] = {Value(0.0), Value(0.0), r4_76007, Value(0.0), Value(G.TAU29_2421), TX(12163), Value(0.006)}; invoke(t179341, NM(275), SITE(113728), t179342, uint32_t(7)); }); });
}
(void)({ const Value t179343 = p_76001; ({ const Value t179344[] = {Value(0.0), Value(0.0), Value(0.035), TX(1843)}; invoke(t179343, NM(171), SITE(113729), t179344, uint32_t(4)); }); });
Value u_76003 = ({ const Value t179345 = get(s2_76002, NM(174), SITE(113730)); truthy(t179345) ? t179345 : Value(0.0); });
(void)({ const Value t179346 = get(p_76001, NM(7), SITE(113731)); invoke(t179346, NM(119), SITE(113732), nullptr, uint32_t(0)); });
(void)({ const Value t179347 = get(p_76001, NM(7), SITE(113733)); ({ const Value t179348[] = {Value(0.04), Value((-0.17))}; invoke(t179347, NM(326), SITE(113734), t179348, uint32_t(2)); }); });
{ double n3_76008 = 1.0;
for (; (n3_76008 < 6.0); (n3_76008 = (n3_76008 + 1.0))) {
(void)({ const Value t179350 = get(p_76001, NM(7), SITE(113735)); ({ const Value t179351[] = {Value((0.04 + (n3_76008 * 0.045))), Value(({ double t179354 = ((-0.17) - (n3_76008 * 0.012)); (t179354 + (({ double t179353 = (std::sin(({ double t179352 = (num(u_76003) * 13.0); (t179352 - (n3_76008 * 1.3)); })) * 0.012); (t179353 * n3_76008); }) * 0.5)); }))}; invoke(t179350, NM(276), SITE(113736), t179351, uint32_t(2)); }); });
} }
(void)({ const Value t179355 = p_76001; ({ const Value t179356[] = {TX(12164), Value(0.014)}; invoke(t179355, NM(190), SITE(113737), t179356, uint32_t(2)); }); });
return undefined;
}
// pole 79199
Value w12371(const Call& c) { (void)c;     Value x02_76293 = c[0]; Value y02_76294 = c[1]; Value x12_76295 = c[2]; Value y12_76296 = c[3]; Value a2_76297 = c[4]; Value b_76298 = c[5]; 
return listed({listed({Value((num(x02_76293) - num(a2_76297))), y02_76294}), listed({Value((num(x12_76295) - num(b_76298))), y12_76296}), listed({add(x12_76295, b_76298), y12_76296}), listed({add(x02_76293, a2_76297), y02_76294})});
}
// function 79226
Value w12377(const Call& c) { (void)c;     Value p_76328 = c[0]; 
return Value(less(element(p_76328, 1.0), Value(0.55), 1));
}
// piece 80012
Value w12433(const Call& c) { Globals& G = *now_; (void)c;     Value K2_76688 = c[0]; Value R6_76689 = c[1]; Value a2_76690 = c[2]; Value b_76691 = c[3]; Value o0_76692 = c[4]; Value o1_76693 = c[5]; 
const Value t180756 = K2_76688; needObject(t180756); Value c2_76694 = get(t180756, NM(186), SITE(114624)); Value PX_76695 = get(t180756, NM(523), SITE(114625)); Value PY_76696 = get(t180756, NM(524), SITE(114626)); Value world_76697 = get(t180756, NM(515), SITE(114627)); Value XS_76698 = ({ const Value t180757 = K2_76688; ({ const Value t180758[] = {a2_76690, b_76691, get(R6_76689, NM(1422), SITE(114628))}; invoke(t180757, NM(615), SITE(114629), t180758, uint32_t(3)); }); }); double n3_76699 = (num(lengthOf(XS_76698, SITE(114630))) - 1.0);
{ double k_76700 = 0.0;
for (; (k_76700 <= n3_76699); (k_76700 = (k_76700 + 1.0))) {
{
Value X_76701 = element(XS_76698, k_76700); Value z_76702 = ({ double t180761 = G.OURS_289; add(Value(t180761), ({ const Value t180760[] = {X_76701}; call(o0_76692, undefined, t180760, uint32_t(1)); })); });
(void)({ const Value t180762 = c2_76694; const Value t180763 = element(t180762, (truthy(k_76700) ? TX(257) : TX(258))); ({ const Value t180764[] = {({ const Value t180765[] = {X_76701, z_76702}; call(PX_76695, undefined, t180765, uint32_t(2)); }), ({ const Value t180766[] = {({ const Value t180767 = world_76697; ({ const Value t180768[] = {X_76701}; invoke(t180767, NM(42), SITE(114631), t180768, uint32_t(1)); }); }), z_76702}; call(PY_76696, undefined, t180766, uint32_t(2)); })}; call(t180763, t180762, t180764, uint32_t(2)); }); });
}
} }
{ double k_76703 = n3_76699;
for (; (k_76703 >= 0.0); (k_76703 = (k_76703 - 1.0))) {
{
Value X_76704 = element(XS_76698, k_76703); Value z_76705 = ({ double t180771 = G.OURS_289; add(Value(t180771), ({ const Value t180770[] = {X_76704}; call(o1_76693, undefined, t180770, uint32_t(1)); })); });
(void)({ const Value t180772 = c2_76694; ({ const Value t180773[] = {({ const Value t180774[] = {X_76704, z_76705}; call(PX_76695, undefined, t180774, uint32_t(2)); }), ({ const Value t180775[] = {({ const Value t180776 = world_76697; ({ const Value t180777[] = {X_76704}; invoke(t180776, NM(42), SITE(114632), t180777, uint32_t(1)); }); }), z_76705}; call(PY_76696, undefined, t180775, uint32_t(2)); })}; invoke(t180772, NM(276), SITE(114633), t180773, uint32_t(2)); }); });
}
} }
(void)({ const Value t180778 = c2_76694; invoke(t180778, NM(277), SITE(114634), nullptr, uint32_t(0)); });
return undefined;
}
// L5 81643
double f12494(double q2_76982, double T03_76976) { 
return ((T03_76976 + 1.0) + Jmin(5.0, Jmax(0.0, q2_76982)));
}
// function 82082
Value w12543(const Call& c) { (void)c;   const Value l_77310 = c.fn->held_()[0];  Value a2_77311 = c[0]; Value p_77312 = c[1]; Value i_77313 = c[2]; 
Value q2_77314 = element(l_77310, ({ Value t181972 = add(i_77313, Value(1.0)); Jmod(num(t181972), num(lengthOf(l_77310, SITE(115341)))); }));
return Value(({ Value t181975 = add(a2_77311, Value(({ Value t181973 = element(p_77312, 0.0); (num(t181973) * num(element(q2_77314, 1.0))); }))); (num(t181975) - ({ Value t181974 = element(q2_77314, 0.0); (num(t181974) * num(element(p_77312, 1.0))); })); }));
}
// function 87336
Value w12584(const Call& c) { (void)c;     Value __77573 = c[0]; Value e_77574 = c[1]; 
return listed({add(Value(6.0), e_77574), Value((8.0 - (double(i32(num(e_77574)) & i32(1.0)) * 0.5)))});
}
// function 88038
Value w12646(const Call& c) { Globals& G = *now_; (void)c;   const Value first4_78019 = c.fn->held_()[0];  Value K2_78020 = c[0]; Value n3_78021 = c[1]; Value z_78022 = c[2]; Value i0_78023 = c[3]; Value N8_78024 = c[4]; Value x02_78025 = c[5]; Value dx_78026 = c[6]; Value SP_78027 = c[7]; Value Y_78028 = c[8]; 
(void)({ const Value t183851[] = {K2_78020, n3_78021, z_78022, i0_78023, N8_78024, x02_78025, dx_78026, SP_78027, Y_78028}; call(first4_78019, undefined, t183851, uint32_t(9)); });
if (((!truthy(get(({ Value t183852 = get(K2_78020, NM(619), SITE(116474)); element(t183852, get(K2_78020, NM(620), SITE(116475))); }), NM(1636), SITE(116476))) && !truthy(get(({ Value t183853 = get(K2_78020, NM(619), SITE(116477)); element(t183853, get(K2_78020, NM(622), SITE(116478))); }), NM(1636), SITE(116479)))) || !truthy(element(G.rows4_2745, z_78022)))) {
return undefined;
}
for (Walk t183854(element(G.rows4_2745, z_78022)); t183854.next();) { Value zz_78029 = t183854.now();
(void)f454(K2_78020, made(SHAPE(513), {zz_78029, Value(16.5), Value(62.0), Value(0.0), Value((less(zz_78029, Value(200.0), 1) ? 0.62 : 0.9)), add(Value(200.0), zz_78029), Value(10.0), Value(true), Value(function(w12647, "has", 1, {}, 2)), Value(function(w12648, "draw", 3, {}, 2))}));
}
return undefined;
}
// function 88242
Value w12667(const Call& c) { (void)c;   const Value a2_78122 = c.fn->held_()[0];  Value __78123 = c[0]; Value e_78124 = c[1]; 
return listed({listed({({ Value t184203 = add(a2_78122, Value(0.3)); add(t184203, Value((num(e_78124) * 0.27))); }), Value(0.0)}), listed({({ Value t184204 = add(a2_78122, Value(0.2)); add(t184204, Value((num(e_78124) * 0.28))); }), Value(1.72)})});
}
// vineyards 88436
Value w12696(const Call& c) { Globals& G = *now_; (void)c;     Value X_78245 = c[0]; Value z_78246 = c[1]; Value base11_78247 = c[2]; Value k_78248 = c[3]; Value sd_78249 = c[4]; Value w_78250 = c[5]; 
Value V5_78251 = get(G.LEVEL4_2770, NM(3288), SITE(116823)); Value B14_78252 = ({ const Value t184462[] = {w_78250, X_78245}; call(G.far3_1114, undefined, t184462, uint32_t(2)); }); Value R6_78253 = ({ const Value t184463[] = {sd_78249, add(Value(1430.0), k_78248), Value((num(X_78245) / ((num(z_78246) * 0.9) + 300.0)))}; call(G.noise_269, undefined, t184463, uint32_t(3)); }); Value q2_78254 = ({ const Value t184464[] = {sd_78249, add(Value(1440.0), k_78248), Value((num(X_78245) / ((num(z_78246) * 0.16) + 60.0)))}; call(G.noise_269, undefined, t184464, uint32_t(3)); });
if (less(z_78246, Value(62.0), 0)) {
return Value(({ double t184466 = ({ Value t184465 = add(V5_78251, Value(2.0)); Jmax(num(t184465), (num(base11_78247) - 3.0)); }); (t184466 + (0.4 * num(q2_78254))); }));
}
if (less(z_78246, Value(80.0), 0)) {
return Value(({ double t184468 = ({ Value t184467 = add(V5_78251, Value(1.6)); Jmax(num(t184467), (num(base11_78247) - 5.0)); }); (t184468 + (0.4 * num(q2_78254))); }));
}
if (less(z_78246, B14_78252, 0)) {
return Value((num(V5_78251) - 3.0));
}
double d_78255 = (num(z_78246) - Jmax(80.0, num(B14_78252)));
return ({ Value t184470 = ({ Value t184469 = add(V5_78251, Value(4.0)); add(t184469, Value(((1.0 - std::exp(((-d_78255) / 900.0))) * (205.0 + (60.0 * num(R6_78253)))))); }); add(t184470, Value(((1.4 + (num(z_78246) * 0.008)) * num(q2_78254)))); });
}
// function 88791
Value w12748(const Call& c) { (void)c;   const Value b_78468 = c.fn->held_()[0]; const Value u_78469 = c.fn->held_()[1];  Value q2_78470 = c[0]; Value i_78471 = c[1]; 
return add(q2_78470, Value(((num(element(b_78468, i_78471)) - num(q2_78470)) * num(u_78469))));
}
// carver 89338
Value w12800(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78685 = c[0]; Value q2_78686 = c[1]; Value T6_78687 = c[2]; 
Value P15_78688 = f419(K2_78685, T6_78687, undefined);
for (Walk t185268(listed({listed({Value((-2.6)), Value(1.5)}), listed({Value((-1.3)), Value(1.05)}), listed({Value(2.4), Value(1.9)})})); t185268.next();) { const Value t185269 = listOf(t185268.now()); Value a2_78689 = element(t185269, 0.0); Value h4_78690 = element(t185269, 1.0);
{
(void)({ const Value t185270 = P15_78688; ({ const Value t185271[] = {listed({listed({Value((num(a2_78689) - 0.32)), Value(0.0)}), listed({Value((num(a2_78689) - 0.42)), Value((num(h4_78690) * 0.5))}), listed({Value((num(a2_78689) - 0.26)), Value((num(h4_78690) * 0.8))}), listed({Value((num(a2_78689) - 0.22)), h4_78690}), listed({add(a2_78689, Value(0.22)), h4_78690}), listed({add(a2_78689, Value(0.26)), Value((num(h4_78690) * 0.8))}), listed({add(a2_78689, Value(0.42)), Value((num(h4_78690) * 0.5))}), listed({add(a2_78689, Value(0.32)), Value(0.0)})}), listed({Value(156.0), Value(114.0), Value(76.0)})}; invoke(t185270, NM(487), SITE(117355), t185271, uint32_t(2)); }); });
(void)({ const Value t185272 = P15_78688; ({ const Value t185273[] = {Value((num(a2_78689) - 0.1)), Value((num(h4_78690) * 0.88)), Value(0.04), listed({Value(40.0), Value(32.0), Value(28.0)}), Value(false)}; invoke(t185272, NM(349), SITE(117356), t185273, uint32_t(5)); }); });
(void)({ const Value t185274 = P15_78688; ({ const Value t185275[] = {add(a2_78689, Value(0.12)), Value((num(h4_78690) * 0.88)), Value(0.04), listed({Value(40.0), Value(32.0), Value(28.0)}), Value(false)}; invoke(t185274, NM(349), SITE(117357), t185275, uint32_t(5)); }); });
}
}
(void)({ const Value t185276 = P15_78688; ({ const Value t185277[] = {Value((-0.4)), Value(0.0), Value(0.8), Value(0.7), listed({Value(128.0), Value(96.0), Value(68.0)})}; invoke(t185276, NM(496), SITE(117358), t185277, uint32_t(5)); }); });
(void)({ const Value t185278 = P15_78688; ({ const Value t185279[] = {listed({listed({Value((-0.5)), Value(0.02)}), listed({Value((-0.9)), Value(0.1)}), listed({Value(0.9), Value(0.1)}), listed({Value(0.6), Value(0.02)})}), listed({Value(206.0), Value(172.0), Value(120.0)}), Value(false)}; invoke(t185278, NM(487), SITE(117359), t185279, uint32_t(3)); }); });
if (truthy(({ const Value t185280[] = {K2_78685}; call(G.out4_2813, undefined, t185280, uint32_t(1)); }))) {
(void)({ const Value t185281[] = {K2_78685, q2_78686, Value(0.9), made(SHAPE(1577), {TX(1080), Value((-1.0)), Value(2.0), TX(12476)})}; call(G.one6_2816, undefined, t185281, uint32_t(4)); });
}
return undefined;
}
// roped 89364
Value w12803(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78697 = c[0]; Value q2_78698 = c[1]; Value T6_78699 = c[2]; 
if (!truthy(({ const Value t185294[] = {K2_78697}; call(G.out4_2813, undefined, t185294, uint32_t(1)); }))) {
return undefined;
}
Value g_78700 = ({ const Value t185295[] = {K2_78697, Value(60.0), Value(0.8), Value((num(({ const Value t185296 = T6_78699; ({ const Value t185297[] = {Value(1.0)}; invoke(t185296, NM(61), SITE(117364), t185297, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_1038, undefined, t185295, uint32_t(4)); }); Value P15_78701 = f419(K2_78697, T6_78699, undefined); Value l_78702 = Value(array());
{ double e_78704 = 0.0;
for (; (e_78704 < 5.0); (e_78704 = (e_78704 + 1.0))) {
{
double X_78705 = ({ Value t185301 = ({ Value t185299 = get(q2_78698, NM(103), SITE(117365)); add(t185299, get(g_78700, NM(7), SITE(117366))); }); (num(t185301) - (({ Value t185300 = get(g_78700, NM(370), SITE(117367)); (num(t185300) * e_78704); }) * 2.6)); }); const Value t185304 = listOf(({ const Value t185302 = T6_78699; ({ const Value t185303[] = {Value(X_78705)}; invoke(t185302, NM(81), SITE(117368), t185303, uint32_t(1)); }); })); Value x_78706 = element(t185304, 0.0); Value y_78707 = element(t185304, 1.0);
(void)({ const Value t185305 = K2_78697; ({ const Value t185306[] = {Value(X_78705), get(q2_78698, NM(522), SITE(117369)), ({ Obj* t185307 = object(6); copyInto(t185307, ({ const Value t185308 = K2_78697; ({ const Value t185309[] = {({ Value t185310 = get(q2_78698, NM(532), SITE(117370)); add(t185310, Value(e_78704)); })}; invoke(t185308, NM(578), SITE(117371), t185309, uint32_t(1)); }); })); t185307->put(NM(784), Value(({ double t185311 = (num(get(g_78700, NM(762), SITE(117372))) * 4.4); (t185311 + e_78704); }))); t185307->put(NM(370), get(g_78700, NM(370), SITE(117373))); t185307->put(NM(84), TX(510)); t185307->put(NM(297), Value(1.0)); t185307->put(NM(597), ({ Value t185312 = listed({TX(12480), TX(12481), TX(12482)}); element(t185312, Jmod(e_78704, 3.0)); })); Value{t185307}; })}; invoke(t185305, NM(579), SITE(117374), t185306, uint32_t(3)); }); });
(void)({ const Value t185313 = l_78702; ({ const Value t185314[] = {listed({x_78706, Value((num(y_78707) - (0.95 * num(get(T6_78699, NM(302), SITE(117375))))))})}; invoke(t185313, NM(2), SITE(117376), t185314, uint32_t(1)); }); });
}
} }
const Value t185315 = K2_78697; needObject(t185315); Value c2_78703 = get(t185315, NM(186), SITE(117377));
(void)({ const Value t185316 = c2_78703; invoke(t185316, NM(119), SITE(117378), nullptr, uint32_t(0)); });
(void)({ const Value t185317 = l_78702; ({ const Value t185318[] = {Value(function(w12804, "", 2, {l_78702, c2_78703, T6_78699}, 2))}; invoke(t185317, NM(21), SITE(117379), t185318, uint32_t(1)); }); });
(void)({ const Value t185321 = ({ const Value t185319 = T6_78699; ({ const Value t185320[] = {listed({Value(214.0), Value(100.0), Value(60.0)})}; invoke(t185319, NM(204), SITE(117380), t185320, uint32_t(1)); }); }); set(c2_78703, NM(289), t185321, SITE(117381)); t185321; });
(void)({ const double t185322 = 1.0; set(c2_78703, NM(290), Value(t185322), SITE(117382)); t185322; });
(void)({ const Value t185323 = c2_78703; invoke(t185323, NM(291), SITE(117383), nullptr, uint32_t(0)); });
(void)({ P15_78701; undefined; });
return undefined;
}
// near5 89970
Value w12856(const Call& c) { (void)c;     Value K2_78901 = c[0]; 
return Value(function(w12857, "", 1, {K2_78901}, 2));
}
// yucca 90123
Value w12883(const Call& c) { Globals& G = *now_; (void)c;     Value s2_79043 = c[0]; 
Value m3_79044 = Value(array());
{ double i_79045 = 0.0;
for (; (i_79045 < 13.0); (i_79045 = (i_79045 + 1.0))) {
{
double a2_79046 = ((-1.35) + ((2.7 * i_79045) / 12.0)); double L5_79047 = (0.5 + (0.16 * num(({ const Value t185994[] = {s2_79043, Value(i_79045)}; call(G.hash_268, undefined, t185994, uint32_t(2)); }))));
(void)({ const Value t185995 = m3_79044; ({ const Value t185996[] = {listed({listed({Value((-0.02)), Value(0.06)}), listed({Value((std::sin(a2_79046) * L5_79047)), Value((0.06 + (std::cos(a2_79046) * L5_79047)))}), listed({Value(0.02), Value(0.06)})})}; invoke(t185995, NM(2), SITE(117778), t185996, uint32_t(1)); }); });
}
} }
if (less(({ const Value t185997[] = {s2_79043, Value(40.0)}; call(G.hash_268, undefined, t185997, uint32_t(2)); }), Value(0.5), 0)) {
{
(void)({ const Value t185998 = m3_79044; ({ const Value t185999[] = {({ const Value t186000[] = {Value(0.0), Value(0.3), Value(0.02), Value(0.9), Value(0.012), Value(0.008)}; call(G.stick_2857, undefined, t186000, uint32_t(6)); })}; invoke(t185998, NM(2), SITE(117779), t185999, uint32_t(1)); }); });
(void)({ const Value t186001 = m3_79044; ({ const Value t186002[] = {listed({listed({Value((-0.05)), Value(0.66)}), listed({Value(0.0), Value(1.0)}), listed({Value(0.07), Value(0.68)}), listed({Value(0.02), Value(0.6)})})}; invoke(t186001, NM(2), SITE(117780), t186002, uint32_t(1)); }); });
}
}
return ({ const Value t186003[] = {m3_79044}; call(G.many_2855, undefined, t186003, uint32_t(1)); });
}
// aspen 91920
Value w13057(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t188644[] = {Value(6.0), G.aspen_2922}; call(G.set5_2918, undefined, t188644, uint32_t(2)); });
}
// function 92264
Value w13069(const Call& c) { Globals& G = *now_; (void)c;   const Value l_80031 = c.fn->held_()[0]; const Value q2_80032 = c.fn->held_()[1]; const Value w_80033 = c.fn->held_()[2];  Value K3_80035 = c[0]; Value P16_80036 = c[1]; 
return ({ const Value t188723[] = {K3_80035, P16_80036, l_80031, ({ const Value t188724[] = {K3_80035, q2_80032}; call(G.hue2_2936, undefined, t188724, uint32_t(2)); }), w_80033}; call(G.lightLine_2937, undefined, t188723, uint32_t(5)); });
}
// hillletter 94978
Value w13274(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81069 = c[0]; Value i_81070 = c[1]; Value T6_81071 = c[2]; 
Value P15_81072 = ({ const Value t191252[] = {K2_81069, T6_81071, made(SHAPE(965), {({ const Value t191253 = K2_81069; ({ const Value t191254[] = {Value(0.5), get(T6_81071, NM(302), SITE(120944))}; invoke(t191253, NM(34), SITE(120945), t191254, uint32_t(2)); }); })})}; call(G.kit3_3002, undefined, t191252, uint32_t(3)); }); Value l_81073 = listed({listed({Value((-300.0)), Value((-150.0))})});
{ double e_81077 = 0.0;
for (; (e_81077 <= 24.0); (e_81077 = (e_81077 + 1.0))) {
{
double a2_81078 = ((-264.0) + (e_81077 * 22.0));
(void)({ const Value t191256 = l_81073; ({ const Value t191257[] = {listed({Value(a2_81078), Value(((((100.0 * std::exp((-Jpow(((a2_81078 + 4.0) / 104.0), 2.0)))) + (30.0 * std::exp((-Jpow(((a2_81078 - 170.0) / 70.0), 2.0))))) - 12.0) + (5.0 * num(({ const Value t191258[] = {get(i_81070, NM(516), SITE(120946)), Value(e_81077)}; call(G.hash_268, undefined, t191258, uint32_t(2)); })))))})}; invoke(t191256, NM(2), SITE(120947), t191257, uint32_t(1)); }); });
}
} }
(void)({ const Value t191259 = l_81073; ({ const Value t191260[] = {listed({Value(300.0), Value((-150.0))})}; invoke(t191259, NM(2), SITE(120948), t191260, uint32_t(1)); }); });
(void)({ const Value t191261 = P15_81072; ({ const Value t191262[] = {l_81073, ({ const Value t191263 = K2_81069; ({ const Value t191264[] = {listed({Value(158.0), Value(118.0), Value(94.0)}), Value(0.7)}; invoke(t191263, NM(512), SITE(120949), t191264, uint32_t(2)); }); })}; invoke(t191261, NM(487), SITE(120950), t191262, uint32_t(2)); }); });
(void)({ const Value t191265[] = {K2_81069, P15_81072, l_81073, listed({listed({Value(14.0), Value(130.0)}), listed({Value(300.0), Value(130.0)}), listed({Value(300.0), Value((-150.0))}), listed({Value(70.0), Value((-150.0))}), listed({Value(54.0), Value(10.0)})}), Value(0.13)}; call(G.shade5_3015, undefined, t191265, uint32_t(5)); });
Value q2_81074 = listed({Value(226.0), Value(220.0), Value(206.0)}); double t_81075 = Jmod(num(get(i_81070, NM(516), SITE(120951))), 4.0); Value S44_81076 = element(listed({listed({listed({listed({Value((-9.0)), Value(56.0)}), listed({Value(9.0), Value(56.0)}), listed({Value(9.0), Value(50.0)}), listed({Value(3.0), Value(50.0)}), listed({Value(3.0), Value(26.0)}), listed({Value((-3.0)), Value(26.0)}), listed({Value((-3.0)), Value(50.0)}), listed({Value((-9.0)), Value(50.0)})})}), listed({listed({listed({Value((-9.0)), Value(56.0)}), listed({Value((-3.0)), Value(56.0)}), listed({Value((-3.0)), Value(26.0)}), listed({Value((-9.0)), Value(26.0)})}), listed({listed({Value(3.0), Value(56.0)}), listed({Value(9.0), Value(56.0)}), listed({Value(9.0), Value(26.0)}), listed({Value(3.0), Value(26.0)})}), listed({listed({Value((-3.0)), Value(44.0)}), listed({Value(3.0), Value(44.0)}), listed({Value(3.0), Value(38.0)}), listed({Value((-3.0)), Value(38.0)})})}), listed({listed({listed({Value((-9.0)), Value(56.0)}), listed({Value((-3.0)), Value(56.0)}), listed({Value((-3.0)), Value(32.0)}), listed({Value(9.0), Value(32.0)}), listed({Value(9.0), Value(26.0)}), listed({Value((-9.0)), Value(26.0)})})}), listed({listed({listed({Value((-9.0)), Value(56.0)}), listed({Value(9.0), Value(56.0)}), listed({Value(9.0), Value(50.0)}), listed({Value((-3.0)), Value(50.0)}), listed({Value((-3.0)), Value(44.0)}), listed({Value(6.0), Value(44.0)}), listed({Value(6.0), Value(38.0)}), listed({Value((-3.0)), Value(38.0)}), listed({Value((-3.0)), Value(32.0)}), listed({Value(9.0), Value(32.0)}), listed({Value(9.0), Value(26.0)}), listed({Value((-9.0)), Value(26.0)})})})}), t_81075);
for (Walk t191266(S44_81076); t191266.next();) { Value p_81079 = t191266.now();
(void)({ const Value t191267 = P15_81072; ({ const Value t191268[] = {p_81079, q2_81074, Value(false)}; invoke(t191267, NM(487), SITE(120952), t191268, uint32_t(3)); }); });
}
return undefined;
}
// cars3 96499
Value w13456(const Call& c) { (void)c;     Value K2_82059 = c[0]; Value i_82060 = c[1]; Value z_82061 = c[2]; Value l_82062 = c[3]; 
for (Walk t193710(l_82062); t193710.next();) { const Value t193711 = listOf(t193710.now()); Value d_82063 = element(t193711, 0.0); Value k_82064 = element(t193711, 1.0); Value paint4_82065 = element(t193711, 2.0); Value t193712 = element(t193711, 3.0); if (t193712.undef()) t193712 = Value(1.0); Value dir_82066 = t193712; Value t193713 = element(t193711, 4.0); if (t193713.undef()) t193713 = Value(4.7); Value len3_82067 = t193713;
(void)({ const Value t193714 = K2_82059; ({ const Value t193715[] = {made(SHAPE(521), {k_82064, add(get(i_82060, NM(103), SITE(122520)), d_82063), dir_82066, Value(0.0), len3_82067, paint4_82065, Value(0.0), Value(1.0), Value(true)}), z_82061, Value(function(w13457, "", 1, {z_82061, K2_82059}, 2))}; invoke(t193714, NM(1604), SITE(122521), t193715, uint32_t(3)); }); });
}
return undefined;
}
// warm10 97391
Value w13521(const Call& c) { Globals& G = *now_; (void)c;     Value e_82496 = c[0]; 
return ({ const Value t194907 = ({ const Value t194906[] = {e_82496}; call(G.day9_3064, undefined, t194906, uint32_t(1)); }); !truthy(t194907) ? t194907 : Value(less(get(get(e_82496, NM(504), SITE(123251)), NM(608), SITE(123252)), Value(9.0), 1)); });
}
// function 97556
Value w13528(const Call& c) { (void)c;     Value q2_82527 = c[0]; 
return Value(!truthy(({ const Value t194940 = listed({TX(12695), TX(12804), TX(2019)}); ({ const Value t194941[] = {element(q2_82527, 0.0)}; invoke(t194940, NM(443), SITE(123260), t194941, uint32_t(1)); }); })));
}
// giraffes 98386
Value w13633(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82973 = c[0]; Value q2_82974 = c[1]; Value T6_82975 = c[2]; 
Value n3_82976 = ({ const Value t195484[] = {T6_82975, Value(1.0), Value(2.0), Value(5.0)}; call(G.some_3122, undefined, t195484, uint32_t(4)); });
if (less(({ const Value t195485 = T6_82975; ({ const Value t195486[] = {Value(3.0)}; invoke(t195485, NM(61), SITE(123442), t195486, uint32_t(1)); }); }), Value(0.35), 0)) {
(void)f3004(K2_82973, q2_82974, T6_82975, TX(1794), n3_82976, 6.5, 1.3, 120.0, made(SHAPE(2020), {Value(function(w13634, "each", 1, {}, 2))}));
} else {
(void)({ double t195487 = (7.0 * num(n3_82976)); f3002(K2_82973, q2_82974, T6_82975, TX(1794), n3_82976, t195487, made(SHAPE(2025), {Value(2.0), Value(true), Value(0.2)})); });
}
return undefined;
}
// function 100218
Value w13828(const Call& c) { (void)c;   const Value K2_84002 = c.fn->held_()[0]; const Value c2_84008 = c.fn->held_()[1]; const Value i_84003 = c.fn->held_()[2];  Value X_84021 = c[0]; Value z_84022 = c[1]; Value o_84023 = c[2]; 
return f13827(X_84021, z_84022, Value(function(w13829, "", 0, {K2_84002, X_84021, z_84022, o_84023}, 2)), c2_84008, K2_84002, i_84003);
}
// function 100238
Value w13842(const Call& c) { (void)c;   const Value K2_84031 = c.fn->held_()[0];  Value key7_84049 = c[0]; Value x_84050 = c[1]; Value y_84051 = c[2]; Value m3_84052 = c[3]; Value box11_84053 = c[4]; Value paint4_84054 = c[5]; Value mk_84055 = c[6]; 
return ({ const Value t198690 = K2_84031; ({ const Value t198691[] = {key7_84049, x_84050, y_84051, m3_84052, box11_84053, Value(function(w13843, "", 2, {paint4_84054}, 2)), mk_84055}; invoke(t198690, NM(400), SITE(125573), t198691, uint32_t(7)); }); });
}
// fern 101179
Value w13962(const Call& c) { Globals& G = *now_; (void)c;     Value s2_84555 = c[0]; 
Value m3_84556 = Value(array());
{ double i_84557 = 0.0;
for (; (i_84557 < 9.0); (i_84557 = (i_84557 + 1.0))) {
{
Value a2_84558 = ({ Value t199897 = ({ const Value t199895[] = {Value(0.05), Value((M_PI - 0.05)), Value((i_84557 / 8.0))}; call(G.mix3_265, undefined, t199895, uint32_t(3)); }); add(t199897, Value((0.1 * (num(({ const Value t199896[] = {s2_84555, Value(i_84557)}; call(G.hash_268, undefined, t199896, uint32_t(2)); })) - 0.5)))); });
(void)({ const Value t199898 = m3_84556; ({ const Value t199899[] = {({ const Value t199900[] = {Value(0.0), Value(0.04), a2_84558, Value((0.72 + (0.3 * num(({ const Value t199901[] = {s2_84555, Value(i_84557), Value(2.0)}; call(G.hash_268, undefined, t199901, uint32_t(3)); }))))), Value(((0.34 * std::fabs(std::cos(num(a2_84558)))) + 0.04)), Value(0.1)}; call(G.frond_3212, undefined, t199900, uint32_t(6)); })}; invoke(t199898, NM(2), SITE(126203), t199899, uint32_t(1)); }); });
}
} }
return ({ const Value t199902[] = {m3_84556}; call(G.many3_3207, undefined, t199902, uint32_t(1)); });
}
// squid 102506
Value w14044(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85096 = c[0]; Value i_85097 = c[1]; Value T6_85098 = c[2]; 
const Value t201385 = K2_85096; needObject(t201385); Value c2_85099 = get(t201385, NM(186), SITE(127118)); Value css12_85100 = get(t201385, NM(479), SITE(127119)); Value L5_85101 = get(t201385, NM(207), SITE(127120)); const Value t201386 = T6_85098; needObject(t201386); Value r4_85102 = get(t201386, NM(61), SITE(127121)); Value y_85103 = ({ const Value t201387 = K2_85096; ({ const Value t201388[] = {Value(0.0), get(i_85097, NM(522), SITE(127122))}; invoke(t201387, NM(524), SITE(127123), t201388, uint32_t(2)); }); }); double n3_85104 = 6.0;
{ double j_85105 = 0.0;
for (; (j_85105 < n3_85104); (j_85105 = (j_85105 + 1.0))) {
{
Value x_85106 = ({ Value t201393 = get(T6_85098, NM(481), SITE(127124)); add(t201393, Value(({ double t201392 = ({ double t201391 = ((j_85105 - (n3_85104 / 2.0)) * 240.0); (t201391 + (160.0 * num(({ const Value t201390[] = {Value(j_85105)}; call(r4_85102, undefined, t201390, uint32_t(1)); })))); }); (t201392 * num(get(T6_85098, NM(302), SITE(127125)))); }))); });
if (less(get(L5_85101, NM(65), SITE(127126)), Value(0.9), 0)) {
{
(void)({ const Value t201396 = ({ const Value t201394 = T6_85098; ({ const Value t201395[] = {listed({Value(86.0), Value(100.0), Value(110.0)})}; invoke(t201394, NM(484), SITE(127127), t201395, uint32_t(1)); }); }); set(c2_85099, NM(27), t201396, SITE(127128)); t201396; });
(void)({ const Value t201397 = c2_85099; ({ const Value t201398[] = {Value((num(x_85106) - 2.4)), Value((num(y_85103) - 1.6)), Value(4.8), Value(1.8)}; invoke(t201397, NM(46), SITE(127129), t201398, uint32_t(4)); }); });
(void)({ const Value t201399 = c2_85099; ({ const Value t201400[] = {Value((num(x_85106) - 1.0)), Value((num(y_85103) - 3.4)), Value(1.0), Value(2.0)}; invoke(t201399, NM(46), SITE(127130), t201400, uint32_t(4)); }); });
}
}
if (less(get(L5_85101, NM(65), SITE(127131)), Value(0.01), 0)) {
continue;
}
(void)({ const Value t201401[] = {K2_85096, x_85106, Value((num(y_85103) - 2.0)), Value(30.0), (less(({ const Value t201402[] = {Value((10.0 + j_85105))}; call(r4_85102, undefined, t201402, uint32_t(1)); }), Value(0.7), 0) ? listed({Value(120.0), Value(255.0), Value(190.0)}) : listed({Value(220.0), Value(240.0), Value(255.0)})), Value((0.5 * num(get(L5_85101, NM(65), SITE(127132)))))}; call(G.glow3_3199, undefined, t201401, uint32_t(6)); });
(void)({ const Value t201404 = ({ const Value t201403[] = {listed({Value(226.0), Value(255.0), Value(240.0)}), get(L5_85101, NM(65), SITE(127133))}; call(css12_85100, undefined, t201403, uint32_t(2)); }); set(c2_85099, NM(27), t201404, SITE(127134)); t201404; });
(void)({ const Value t201405 = c2_85099; ({ const Value t201406[] = {Value((num(x_85106) - 1.8)), Value((num(y_85103) - 2.4)), Value(3.6), Value(1.8)}; invoke(t201405, NM(46), SITE(127135), t201406, uint32_t(4)); }); });
(void)({ const Value t201408 = ({ const Value t201407[] = {listed({Value(120.0), Value(255.0), Value(190.0)}), Value((0.26 * num(get(L5_85101, NM(65), SITE(127136)))))}; call(css12_85100, undefined, t201407, uint32_t(2)); }); set(c2_85099, NM(27), t201408, SITE(127137)); t201408; });
(void)({ const Value t201409 = c2_85099; ({ const Value t201410[] = {Value((num(x_85106) - 0.8)), add(y_85103, Value(0.6)), Value(1.6), Value(9.0)}; invoke(t201409, NM(46), SITE(127138), t201410, uint32_t(4)); }); });
}
} }
return undefined;
}
// region 103659
Value w14123(const Call& c) { (void)c;     Value K2_85745 = c[0]; Value X_85746 = c[1]; 
return get(({ const Value t203272 = get(K2_85745, NM(515), SITE(128450)); ({ const Value t203273[] = {X_85746}; invoke(t203272, NM(455), SITE(128451), t203273, uint32_t(1)); }); }), NM(329), SITE(128452));
}
// fumaroles 104587
Value w14165(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86036 = c[0]; Value i_86037 = c[1]; Value T6_86038 = c[2]; 
Value P15_86039 = ({ const Value t204128[] = {K2_86036, T6_86038, Value(1.0), Value(2.0)}; call(G.P0_3278, undefined, t204128, uint32_t(4)); }); const Value t204129 = T6_86038; needObject(t204129); Value r4_86040 = get(t204129, NM(61), SITE(128925)); const Value t204130 = K2_86036; needObject(t204130); Value c2_86041 = get(t204130, NM(186), SITE(128926)); Value L5_86042 = get(t204130, NM(207), SITE(128927)); Value time_86043 = get(t204130, NM(507), SITE(128928));
(void)({ const Value t204131 = P15_86039; ({ const Value t204132[] = {listed({listed({Value((-30.0)), Value(0.0)}), listed({Value((-26.0)), Value(2.4)}), listed({Value((-17.0)), Value(3.4)}), listed({Value((-9.0)), Value(2.4)}), listed({Value((-2.0)), Value(4.6)}), listed({Value(8.0), Value(5.4)}), listed({Value(15.0), Value(3.4)}), listed({Value(24.0), Value(3.6)}), listed({Value(31.0), Value(0.0)})}), ({ const Value t204133 = T6_86038; ({ const Value t204134[] = {listed({Value(156.0), Value(146.0), Value(126.0)})}; invoke(t204133, NM(484), SITE(128929), t204134, uint32_t(1)); }); })}; invoke(t204131, NM(487), SITE(128930), t204132, uint32_t(2)); }); });
{ double e_86044 = 0.0;
for (; (e_86044 < 7.0); (e_86044 = (e_86044 + 1.0))) {
(void)({ const Value t204136 = P15_86039; ({ const Value t204137[] = {({ const Value t204138[] = {({ Value t204139 = get(i_86037, NM(516), SITE(128931)); add(t204139, Value(e_86044)); }), Value(({ double t204141 = ((-21.0) + (e_86044 * 7.0)); (t204141 + (2.0 * num(({ const Value t204140[] = {Value(e_86044)}; call(r4_86040, undefined, t204140, uint32_t(1)); })))); })), Value((1.4 + (1.8 * num(({ const Value t204142[] = {Value((10.0 + e_86044))}; call(r4_86040, undefined, t204142, uint32_t(1)); }))))), Value(2.6), Value(0.8), Value(11.0), Value(0.4)}; call(G.blob2_3211, undefined, t204138, uint32_t(7)); }), ({ const Value t204143 = T6_86038; ({ const Value t204144[] = {(truthy(double(i32(e_86044) & i32(1.0))) ? listed({Value(206.0), Value(190.0), Value(92.0)}) : listed({Value(222.0), Value(212.0), Value(138.0)}))}; invoke(t204143, NM(484), SITE(128932), t204144, uint32_t(1)); }); }), Value(false)}; invoke(t204136, NM(487), SITE(128933), t204137, uint32_t(3)); }); });
} }
{ double e_86045 = 0.0;
for (; (e_86045 < 14.0); (e_86045 = (e_86045 + 1.0))) {
{
double a2_86046 = ({ double t204147 = ((-30.0) + (e_86045 * 4.6)); (t204147 + (2.0 * num(({ const Value t204146[] = {Value((20.0 + e_86045))}; call(r4_86040, undefined, t204146, uint32_t(1)); })))); }); double s2_86047 = (0.7 + (1.5 * num(({ const Value t204148[] = {Value((40.0 + e_86045))}; call(r4_86040, undefined, t204148, uint32_t(1)); }))));
(void)({ const Value t204149 = P15_86039; ({ const Value t204150[] = {listed({listed({Value((a2_86046 - (s2_86047 * 1.3))), Value((-0.2))}), listed({Value((a2_86046 - (s2_86047 * 0.9))), Value((s2_86047 * 0.5))}), listed({Value((a2_86046 - (s2_86047 * 0.3))), Value((s2_86047 * (0.7 + (0.5 * num(({ const Value t204151[] = {Value((60.0 + e_86045))}; call(r4_86040, undefined, t204151, uint32_t(1)); }))))))}), listed({Value((a2_86046 + (s2_86047 * 0.4))), Value((s2_86047 * 0.8))}), listed({Value((a2_86046 + (s2_86047 * 0.9))), Value((s2_86047 * 0.3))}), listed({Value((a2_86046 + (s2_86047 * 1.4))), Value((-0.2))})}), ({ const Value t204152 = T6_86038; ({ const Value t204153[] = {(truthy(double(i32(e_86045) & i32(1.0))) ? listed({Value(78.0), Value(74.0), Value(74.0)}) : listed({Value(96.0), Value(90.0), Value(86.0)}))}; invoke(t204152, NM(484), SITE(128934), t204153, uint32_t(1)); }); }), Value(false)}; invoke(t204149, NM(487), SITE(128935), t204150, uint32_t(3)); }); });
}
} }
{ double j_86048 = 0.0;
for (; (j_86048 < 4.0); (j_86048 = (j_86048 + 1.0))) {
{ double e_86049 = 0.0;
for (; (e_86049 < 7.0); (e_86049 = (e_86049 + 1.0))) {
{
Value u_86050 = ({ double t204156 = e_86049; f379(time_86043, 0.1, t204156, Value(7.0), Value((j_86048 * 0.13))); });
(void)({ Value t204169 = ({ const Value t204157 = P15_86039; ({ const Value t204158[] = {Value(({ double t204161 = ({ double t204159 = ((-20.0) + (j_86048 * 13.0)); (t204159 + ((9.0 * num(u_86050)) * num(u_86050))); }); (t204161 + (std::sin(({ double t204160 = (num(u_86050) * 6.0); (t204160 + j_86048); })) * 0.8)); }))}; invoke(t204157, NM(481), SITE(128936), t204158, uint32_t(1)); }); }); Value t204170 = ({ const Value t204162 = P15_86039; ({ const Value t204163[] = {Value((3.0 + (14.0 * num(u_86050))))}; invoke(t204162, NM(485), SITE(128937), t204163, uint32_t(1)); }); }); double t204171 = ({ double t204164 = (1.0 + (4.4 * num(u_86050))); (t204164 * num(get(T6_86038, NM(302), SITE(128938)))); }); Value t204172 = ({ const Value t204165 = K2_86036; ({ const Value t204166[] = {get(L5_86042, NM(506), SITE(128939)), G.WHITE15_3274, Value((0.3 + (0.4 * num(get(L5_86042, NM(502), SITE(128940))))))}; invoke(t204165, NM(480), SITE(128941), t204166, uint32_t(3)); }); }); double t204173 = ({ double t204168 = (0.55 * (1.0 - num(u_86050))); (t204168 * num(({ const Value t204167[] = {u_86050, Value(0.0), Value(0.08)}; call(G.ease_267, undefined, t204167, uint32_t(3)); }))); }); f417(c2_86041, t204169, t204170, t204171, t204172, Value(t204173), Value(e_86049)); });
}
} }
} }
return undefined;
}
// woolstore 106567
Value w14324(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87233 = c[0]; Value i_87234 = c[1]; Value T6_87235 = c[2]; 
Value P15_87236 = ({ const Value t207618[] = {K2_87233, T6_87235, ({ const Value t207619[] = {T6_87235}; call(G.flip2_3317, undefined, t207619, uint32_t(1)); })}; call(G.P02_3314, undefined, t207618, uint32_t(3)); }); const Value t207620 = T6_87235; needObject(t207620); Value r4_87237 = get(t207620, NM(61), SITE(130966));
(void)({ const Value t207621 = P15_87236; ({ const Value t207622[] = {Value((-9.0)), Value(0.0), Value(18.0), Value(4.0), ({ const Value t207623 = T6_87235; ({ const Value t207624[] = {listed({Value(176.0), Value(172.0), Value(160.0)})}; invoke(t207623, NM(484), SITE(130967), t207624, uint32_t(1)); }); })}; invoke(t207621, NM(488), SITE(130968), t207622, uint32_t(5)); }); });
(void)({ const Value t207625 = P15_87236; ({ const Value t207626[] = {listed({listed({Value((-9.6)), Value(3.9)}), listed({Value(0.0), Value(6.6)}), listed({Value(9.6), Value(3.9)})}), ({ const Value t207627 = T6_87235; ({ const Value t207628[] = {({ Value t207630 = listed({listed({Value(150.0), Value(84.0), Value(66.0)}), listed({Value(96.0), Value(126.0), Value(122.0)})}); element(t207630, double(i32((num(({ const Value t207629[] = {Value(1.0)}; call(r4_87237, undefined, t207629, uint32_t(1)); })) * 2.0)) | i32(0.0))); })}; invoke(t207627, NM(484), SITE(130969), t207628, uint32_t(1)); }); })}; invoke(t207625, NM(487), SITE(130970), t207626, uint32_t(2)); }); });
(void)({ const Value t207631 = P15_87236; ({ const Value t207632[] = {Value((-2.0)), Value(0.0), Value(4.0), Value(3.0), ({ const Value t207633[] = {K2_87233, Value(0.5)}; call(G.shade8_3316, undefined, t207633, uint32_t(2)); })}; invoke(t207631, NM(488), SITE(130971), t207632, uint32_t(5)); }); });
(void)({ const Value t207634 = P15_87236; ({ const Value t207635[] = {TX(13198), Value(0.0), Value(4.4), Value(1.1), ({ const Value t207636 = K2_87233; ({ const Value t207637[] = {listed({Value(54.0), Value(46.0), Value(44.0)}), Value(0.9)}; invoke(t207636, NM(479), SITE(130972), t207637, uint32_t(2)); }); })}; invoke(t207634, NM(39), SITE(130973), t207635, uint32_t(5)); }); });
(void)({ const Value t207638 = P15_87236; ({ const Value t207639[] = {Value((-6.8)), Value(1.2), Value(1.4), Value(1.2), ({ const Value t207640[] = {K2_87233, Value(0.3)}; call(G.pane7_3197, undefined, t207640, uint32_t(2)); })}; invoke(t207638, NM(488), SITE(130974), t207639, uint32_t(5)); }); });
(void)({ const Value t207641 = P15_87236; ({ const Value t207642[] = {Value(5.2), Value(1.2), Value(1.4), Value(1.2), ({ const Value t207643[] = {K2_87233, Value(0.6)}; call(G.pane7_3197, undefined, t207643, uint32_t(2)); })}; invoke(t207641, NM(488), SITE(130975), t207642, uint32_t(5)); }); });
{ double e_87238 = 0.0;
for (; (e_87238 < 7.0); (e_87238 = (e_87238 + 1.0))) {
(void)({ const Value t207645 = P15_87236; ({ const Value t207646[] = {listed({listed({Value(((-15.0) + (Jmod(e_87238, 4.0) * 1.4))), Value((double(i32(e_87238) >> (u32(2.0) & 31)) * 1.0))}), listed({Value(((-15.1) + (Jmod(e_87238, 4.0) * 1.4))), Value((1.0 + double(i32(e_87238) >> (u32(2.0) & 31)))), Value(((-14.4) + (Jmod(e_87238, 4.0) * 1.4))), Value((1.0 + double(i32(e_87238) >> (u32(2.0) & 31))))}), listed({Value(((-13.7) + (Jmod(e_87238, 4.0) * 1.4))), Value((1.0 + double(i32(e_87238) >> (u32(2.0) & 31)))), Value(((-13.7) + (Jmod(e_87238, 4.0) * 1.4))), Value((double(i32(e_87238) >> (u32(2.0) & 31)) * 1.0))})}), ({ const Value t207647 = T6_87235; ({ const Value t207648[] = {listed({Value(222.0), Value(214.0), Value(194.0)})}; invoke(t207647, NM(484), SITE(130976), t207648, uint32_t(1)); }); })}; invoke(t207645, NM(722), SITE(130977), t207646, uint32_t(2)); }); });
} }
(void)({ const Value t207649 = P15_87236; ({ const Value t207650[] = {listed({listed({listed({Value(11.0), Value(1.0)}), listed({Value(19.0), Value(1.0)})}), listed({listed({Value(11.0), Value(0.0)}), listed({Value(11.0), Value(1.1)})}), listed({listed({Value(15.0), Value(0.0)}), listed({Value(15.0), Value(1.1)})}), listed({listed({Value(19.0), Value(0.0)}), listed({Value(19.0), Value(1.1)})})}), ({ const Value t207651 = T6_87235; ({ const Value t207652[] = {listed({Value(128.0), Value(100.0), Value(76.0)})}; invoke(t207651, NM(484), SITE(130978), t207652, uint32_t(1)); }); }), Value(Jmax(1.2, (0.14 * num(get(T6_87235, NM(302), SITE(130979))))))}; invoke(t207649, NM(210), SITE(130980), t207650, uint32_t(3)); }); });
(void)({ const Value t207653[] = {K2_87233, ({ const Value t207654[] = {K2_87233, get(i_87234, NM(516), SITE(130981))}; call(G.day10_3104, undefined, t207654, uint32_t(2)); }), Value(function(w14325, "", 0, {K2_87233, i_87234, P15_87236}, 2))}; call(G.show_3106, undefined, t207653, uint32_t(3)); });
return undefined;
}
// dry 107280
Value w14397(const Call& c) { Globals& G = *now_; (void)c;     Value d_87593 = c[0]; 
return Value(((0.3 * num(({ const Value t208340[] = {d_87593}; call(G.green3_3348, undefined, t208340, uint32_t(1)); }))) - 0.05));
}
// buyers2 108193
Value w14429(const Call& c) { (void)c;     Value S44_87638 = c[0]; Value l_87639 = c[1]; 
return ({ const Value t208387 = S44_87638; ({ const Value t208388[] = {Value(function(w14430, "", 0, {l_87639, S44_87638}, 2))}; invoke(t208387, NM(233), SITE(131439), t208388, uint32_t(1)); }); });
}
// function 108566
Value w14486(const Call& c) { (void)c;     Value __87825 = c[0]; Value e_87826 = c[1]; 
return listed({Value(((-30.0) + (num(e_87826) * 6.0))), Value(6.8)});
}
// clouds 108699
Value w14511(const Call& c) { Globals& G = *now_; (void)c;     Value X_87937 = c[0]; Value z_87938 = c[1]; Value base11_87939 = c[2]; Value k_87940 = c[3]; Value sd_87941 = c[4]; 
Value n3_87942 = ({ const Value t209196[] = {sd_87941, k_87940, X_87937, Value(((num(z_87938) * 0.42) + 230.0)), Value(((num(z_87938) * 0.15) + 70.0)), Value(((num(z_87938) * 0.05) + 22.0))}; call(G.N32_3413, undefined, t209196, uint32_t(6)); }); double off3_87943 = Jmax(0.0, (num(z_87938) - 38.0)); Value open11_87944 = ({ const Value t209197[] = {z_87938, Value(function(w14512, "", 1, {sd_87941, X_87937}, 2))}; call(G.softly_3419, undefined, t209197, uint32_t(2)); }); Value r4_87945 = ({ const Value t209198[] = {sd_87941, add(k_87940, Value(100.0)), X_87937, Value(((num(z_87938) * 0.28) + 700.0))}; call(G.ridge5_3414, undefined, t209198, uint32_t(4)); });
if (less(z_87938, Value(60.0), 0)) {
return Value((num(base11_87939) - ((off3_87943 * 0.5) * num(open11_87944))));
}
Value hill2_87946 = ({ Value t209199 = add(base11_87939, Value(((Jmin(off3_87943, 1100.0) * 0.36) * (0.75 + (0.7 * num(n3_87942)))))); add(t209199, Value((Jmax(0.0, (num(z_87938) - 2200.0)) * 0.02))); }); double cape2_87947 = (num(({ const Value t209200[] = {sd_87941, add(k_87940, Value(200.0)), Value((num(X_87937) / ((num(z_87938) * 0.5) + 800.0)))}; call(G.noise_269, undefined, t209200, uint32_t(3)); })) - 0.06); Value out10_87948 = (less(z_87938, Value(2000.0), 0) ? Value(({ Value t209202 = ({ const Value t209201[] = {Value(20.0), z_87938}; call(G.deep2_3418, undefined, t209201, uint32_t(2)); }); Jmax(num(t209202), (num(base11_87939) - (off3_87943 * (0.62 + (0.35 * num(n3_87942)))))); })) : ((cape2_87947 > 0.0) ? Value(({ double t209203 = ((1.0 - std::exp(((-cape2_87947) * 4.2))) * (less(z_87938, Value(20000.0), 1) ? 900.0 : 620.0)); (t209203 * (0.55 + (0.6 * num(r4_87945)))); })) : ({ const Value t209204[] = {Value(25.0), z_87938}; call(G.deep2_3418, undefined, t209204, uint32_t(2)); })));
return ({ const Value t209205[] = {hill2_87946, out10_87948, open11_87944}; call(G.mix3_265, undefined, t209205, uint32_t(3)); });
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
// function 110488
Value w14628(const Call& c) { (void)c;   const double w_88488 = num(c.fn->held_()[0]);  Value __88491 = c[0]; Value e_88492 = c[1]; 
return listed({listed({Value(((((-w_88488) / 2.0) - 2.0) + ((num(e_88492) * (w_88488 + 4.0)) / 6.0))), Value((-0.6))}), listed({Value(((((-w_88488) / 2.0) - 2.0) + ((num(e_88492) * (w_88488 + 4.0)) / 6.0))), Value(3.4)})});
}
// PT3 111929
Value w14747(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89319 = c[0]; Value i_89320 = c[1]; Value T6_89321 = c[2]; Value t213187 = c[3]; if (t213187.undef()) t213187 = Value(1.0); Value dir_89322 = t213187; 
(void)({ const double t213188 = 0.9; set(get(K2_89319, NM(186), SITE(134357)), NM(290), Value(t213188), SITE(134358)); t213188; });
return ({ const Value t213189[] = {K2_89319, get(T6_89321, NM(481), SITE(134359)), add(({ const Value t213190 = K2_89319; ({ const Value t213191[] = {({ const Value t213192 = get(K2_89319, NM(515), SITE(134360)); ({ const Value t213193[] = {get(i_89320, NM(103), SITE(134361))}; invoke(t213192, NM(42), SITE(134362), t213193, uint32_t(1)); }); }), get(i_89320, NM(522), SITE(134363))}; invoke(t213190, NM(524), SITE(134364), t213191, uint32_t(2)); }); }), Value(2.0)), get(T6_89321, NM(302), SITE(134365)), get(T6_89321, NM(49), SITE(134366)), dir_89322}; call(G.pen5_3198, undefined, t213189, uint32_t(6)); });
}
// quay2 111940
Value w14752(const Call& c) { (void)c;     Value K2_89329 = c[0]; Value P15_89330 = c[1]; Value i_89331 = c[2]; Value a2_89332 = c[3]; Value b_89333 = c[4]; Value mat5_89334 = c[5]; 
double d_89335 = ({ Value t213207 = ({ const Value t213201 = get(K2_89329, NM(515), SITE(134376)); ({ const Value t213202[] = {get(i_89331, NM(103), SITE(134377))}; invoke(t213201, NM(42), SITE(134378), t213202, uint32_t(1)); }); }); (num(t213207) - num(({ const Value t213203 = global(NM(14), SITE(134379)); ({ Arr* t213204 = array(1); spread(t213204, ({ const Value t213205 = listed({a2_89332, Value(0.0), b_89333}); ({ const Value t213206[] = {Value(function(w14753, "", 1, {K2_89329, i_89331}, 2))}; invoke(t213205, NM(16), SITE(134380), t213206, uint32_t(1)); }); })); const Value t213204r = invoke(t213203, NM(134), SITE(134381), t213204->a, uint32_t(t213204->n)); keep(t213204); t213204r; }); }))); });
if ((d_89335 < 0.4)) {
return Value(0.0);
}
(void)({ const Value t213208 = P15_89330; ({ const Value t213209[] = {a2_89332, Value(((-d_89335) - 1.4)), Value((num(b_89333) - num(a2_89332))), Value((d_89335 + 1.4)), ({ const Value t213210[] = {listed({Value(176.0), Value(170.0), Value(156.0)})}; call(mat5_89334, undefined, t213210, uint32_t(1)); })}; invoke(t213208, NM(488), SITE(134382), t213209, uint32_t(5)); }); });
(void)({ const Value t213211 = P15_89330; ({ const Value t213212[] = {a2_89332, Value((-0.5)), Value((num(b_89333) - num(a2_89332))), Value(0.5), ({ const Value t213213[] = {listed({Value(206.0), Value(202.0), Value(192.0)})}; call(mat5_89334, undefined, t213213, uint32_t(1)); })}; invoke(t213211, NM(488), SITE(134383), t213212, uint32_t(5)); }); });
return Value(d_89335);
}
// soundAt 115713
Value w15060(const Call& c) { Globals& G = *now_; (void)c;     Value w_90896 = c[0]; Value s2_90897 = c[1]; 
Value r4_90898 = ({ const Value t217465[] = {w_90896, s2_90897}; call(G.roofOver_3633, undefined, t217465, uint32_t(2)); });
return (!truthy(r4_90898) ? TX(2) : (truthy(({ const Value t217471[] = {w_90896, s2_90897}; call(G.lockAt_3613, undefined, t217471, uint32_t(2)); })) ? TX(1105) : (equal(r4_90898, TX(273)) ? TX(273) : ({ const Value t217470 = ({ Value t217467; t217467 = ({ const Value t217469 = ({ const Value t217468[] = {w_90896, s2_90897}; call(G.hallAt_3632, undefined, t217468, uint32_t(2)); }); if (t217469.none()) goto L217466; get(t217469, NM(83), SITE(136754)); }); L217466: t217467; }); truthy(t217470) ? t217470 : TX(1105); }))));
}
// feels 115730
Value w15064(const Call& c) { Globals& G = *now_; (void)c;     Value w_90909 = c[0]; Value s2_90910 = c[1]; Value hour_90911 = c[2]; 
double h4_90912 = Jmod((Jmod(num(hour_90911), 24.0) + 24.0), 24.0); double day17_90913 = (Jpow(Jmax(0.0, std::sin((((h4_90912 - 6.2) / 11.6) * M_PI))), 0.35) * (((h4_90912 > 6.2) && (h4_90912 < 17.8)) ? 1.0 : 0.0)); Value cool_90914 = ({ const Value t217484[] = {Value((((h4_90912 > 12.0) ? (h4_90912 - 17.8) : (h4_90912 + 6.2)) / 12.0))}; call(G.clamp4_264, undefined, t217484, uint32_t(1)); }); const Value t217487 = listOf(({ const Value t217485 = w_90909; ({ const Value t217486[] = {s2_90910}; invoke(t217485, NM(658), SITE(136763), t217486, uint32_t(1)); }); })); Value a2_90916 = element(t217487, 0.0); Value b_90917 = element(t217487, 1.0); Value t_90918 = element(t217487, 2.0); Value dome3_90919 = get(({ const Value t217488[] = {w_90909, s2_90910}; call(G.chapter_3629, undefined, t217488, uint32_t(2)); }), NM(1075), SITE(136764)); Value L5_90920 = ({ Value t217490; t217490 = ({ const Value t217491 = dome3_90919; if (t217491.none()) goto L217489; get(t217491, NM(2939), SITE(136765)); }); L217489: t217490; }); double air_90921 = ({ Value t217504 = ({ const Value t217492[] = {w_90909, s2_90910}; call(G.depthAt_3639, undefined, t217492, uint32_t(2)); }); Jmax(num(t217504), (truthy(L5_90920) ? ({ Value t217503 = ({ const Value t217493[] = {s2_90910, element(get(element(L5_90920, 0.0), NM(1718), SITE(136766)), 0.0), Value((num(({ const Value t217494 = get(element(L5_90920, 0.0), NM(1718), SITE(136767)); ({ const Value t217495[] = {Value((-1.0))}; invoke(t217494, NM(81), SITE(136768), t217495, uint32_t(1)); }); })) - 30.0))}; call(G.ease_267, undefined, t217493, uint32_t(3)); }); (num(t217503) * (1.0 - num(({ const Value t217496[] = {s2_90910, add(element(get(({ const Value t217497 = L5_90920; ({ const Value t217498[] = {Value((-1.0))}; invoke(t217497, NM(81), SITE(136769), t217498, uint32_t(1)); }); }), NM(1718), SITE(136770)), 0.0), Value(30.0)), ({ const Value t217501 = get(({ const Value t217499 = L5_90920; ({ const Value t217500[] = {Value((-1.0))}; invoke(t217499, NM(81), SITE(136771), t217500, uint32_t(1)); }); }), NM(1718), SITE(136772)); ({ const Value t217502[] = {Value((-1.0))}; invoke(t217501, NM(81), SITE(136773), t217502, uint32_t(1)); }); })}; call(G.ease_267, undefined, t217496, uint32_t(3)); })))); }) : 0.0)); });
return Value(Jround(num(({ const Value t217505[] = {({ const Value t217506[] = {f15065(a2_90916, cool_90914, day17_90913), f15065(b_90917, cool_90914, day17_90913), t_90918}; call(G.mix3_265, undefined, t217506, uint32_t(3)); }), Value(21.0), Value(air_90921)}; call(G.mix3_265, undefined, t217505, uint32_t(3)); }))));
}
// kept 115915
Value w15085(const Call& c) { Globals& G = *now_; (void)c;      
return listed({get(G.kept9_3659, NM(111), SITE(136905)), G.sum_3660});
}
// function 116487
Value w15145(const Call& c) { (void)c;     Value v_91419 = c[0]; 
return Value((num(v_91419) * 0.4));
}
// BENCH2 117542
Value w15251(const Call& c) { (void)c;     Value B14_91775 = c[0]; 
(void)({ const Value t219290 = B14_91775; ({ const Value t219291[] = {Value((-0.95)), Value(0.42), Value(1.9), Value(0.1), listed({Value(150.0), Value(116.0), Value(84.0)})}; invoke(t219290, NM(488), SITE(137734), t219291, uint32_t(5)); }); });
(void)({ const Value t219292 = B14_91775; ({ const Value t219293[] = {Value((-0.95)), Value(0.72), Value(1.9), Value(0.16), listed({Value(150.0), Value(116.0), Value(84.0)})}; invoke(t219292, NM(488), SITE(137735), t219293, uint32_t(5)); }); });
(void)({ const Value t219294 = B14_91775; ({ const Value t219295[] = {listed({listed({Value((-0.7)), Value(0.0)}), listed({Value((-0.7)), Value(0.9)})}), listed({Value(90.0), Value(96.0), Value(100.0)}), Value(0.08)}; invoke(t219294, NM(49), SITE(137736), t219295, uint32_t(3)); }); });
(void)({ const Value t219296 = B14_91775; ({ const Value t219297[] = {listed({listed({Value(0.7), Value(0.0)}), listed({Value(0.7), Value(0.9)})}), listed({Value(90.0), Value(96.0), Value(100.0)}), Value(0.08)}; invoke(t219296, NM(49), SITE(137737), t219297, uint32_t(3)); }); });
return undefined;
}
// function 118759
Value w15291(const Call& c) { (void)c;      
return Value(0.0);
}
// iceworks 120091
Value w15363(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92188 = c[0]; Value i_92189 = c[1]; Value T6_92190 = c[2]; 
Value P15_92191 = ({ const Value t220203[] = {K2_92188, i_92189, T6_92190}; call(G.begin2_3862, undefined, t220203, uint32_t(3)); }); Value mat5_92192 = ({ const Value t220204[] = {K2_92188, T6_92190}; call(G.matOf_3879, undefined, t220204, uint32_t(2)); }); const Value t220205 = K2_92188; needObject(t220205); Value L5_92193 = get(t220205, NM(207), SITE(138269)); Value c2_92194 = get(t220205, NM(186), SITE(138270)); Value time_92195 = get(t220205, NM(507), SITE(138271));
{ double e_92196 = 0.0;
for (; (e_92196 < 4.0); (e_92196 = (e_92196 + 1.0))) {
{
double x_92197 = ((-26.0) + (e_92196 * 9.0)); double R6_92198 = 3.8;
(void)({ const Value t220207 = P15_92191; ({ const Value t220208[] = {Value(x_92197), Value(5.2), Value(R6_92198), ({ const Value t220209[] = {listed({Value(214.0), Value(214.0), Value(208.0)})}; call(mat5_92192, undefined, t220209, uint32_t(1)); }), Value(true)}; invoke(t220207, NM(349), SITE(138272), t220208, uint32_t(5)); }); });
(void)({ const Value t220210 = P15_92191; ({ const Value t220211[] = {listed({listed({listed({Value((x_92197 - 3.0)), Value(0.0)}), listed({Value((x_92197 - 2.0)), Value(2.4)})}), listed({listed({Value((x_92197 + 3.0)), Value(0.0)}), listed({Value((x_92197 + 2.0)), Value(2.4)})}), listed({listed({Value((x_92197 - R6_92198)), Value(5.2)}), listed({Value((x_92197 + R6_92198)), Value(5.2)})})}), null, Value(1.0)}; invoke(t220210, NM(210), SITE(138273), t220211, uint32_t(3)); }); });
}
} }
(void)({ const Value t220212 = P15_92191; ({ const Value t220213[] = {Value(12.0), Value(0.0), Value(16.0), Value(9.0), ({ const Value t220214[] = {listed({Value(150.0), Value(158.0), Value(164.0)})}; call(mat5_92192, undefined, t220214, uint32_t(1)); })}; invoke(t220212, NM(488), SITE(138274), t220213, uint32_t(5)); }); });
(void)({ const Value t220215 = P15_92191; ({ const Value t220216[] = {Value(13.0), Value(5.0), Value(14.0), Value(2.0), ({ const Value t220217 = K2_92188; ({ const Value t220218[] = {({ const Value t220219 = K2_92188; ({ const Value t220220[] = {({ const Value t220221 = mat5_92192; ({ const Value t220222[] = {listed({Value(80.0), Value(92.0), Value(104.0)})}; invoke(t220221, NM(1757), SITE(138275), t220222, uint32_t(1)); }); }), G.WARM21_3648, Value((0.8 * num(get(L5_92193, NM(65), SITE(138276)))))}; invoke(t220219, NM(480), SITE(138277), t220220, uint32_t(3)); }); })}; invoke(t220217, NM(479), SITE(138278), t220218, uint32_t(1)); }); })}; invoke(t220215, NM(488), SITE(138279), t220216, uint32_t(5)); }); });
(void)({ const Value t220223 = P15_92191; ({ const Value t220224[] = {f3745(P15_92191, Value(32.0), 2.2, 1.2, Value(25.0), 6.0), null, Value(0.9)}; invoke(t220223, NM(210), SITE(138280), t220224, uint32_t(3)); }); });
(void)({ const Value t220225 = P15_92191; ({ const Value t220226[] = {listed({listed({listed({Value(12.0), Value(7.0)}), listed({Value(6.0), Value(7.0)}), listed({Value(6.0), Value(5.2)})}), listed({listed({Value(28.0), Value(7.0)}), listed({Value(32.0), Value(20.0)})}), listed({listed({Value((-40.0)), Value(3.0)}), listed({Value((-52.0)), Value(0.0)})}), listed({listed({Value((-40.0)), Value(3.0)}), listed({Value(12.0), Value(8.4)})})}), ({ const Value t220227[] = {listed({Value(170.0), Value(176.0), Value(180.0)})}; call(mat5_92192, undefined, t220227, uint32_t(1)); }), Value(1.8)}; invoke(t220225, NM(210), SITE(138281), t220226, uint32_t(3)); }); });
(void)({ const Value t220228 = P15_92191; ({ const Value t220229[] = {listed({listed({Value((-62.0)), Value(0.0)}), listed({Value((-54.0)), Value(5.0), Value((-46.0)), Value(0.0)})}), ({ const Value t220230[] = {listed({Value(188.0), Value(204.0), Value(216.0)})}; call(mat5_92192, undefined, t220230, uint32_t(1)); })}; invoke(t220228, NM(722), SITE(138282), t220229, uint32_t(2)); }); });
{ double e_92199 = 0.0;
for (; (e_92199 < 6.0); (e_92199 = (e_92199 + 1.0))) {
{
double u_92200 = Jmod(({ double t220232 = (num(time_92195) * 0.12); (t220232 + (e_92199 / 6.0)); }), 1.0);
(void)({ const Value t220233 = P15_92191; ({ const Value t220234[] = {({ const Value t220235[] = {Value((-40.0)), Value(12.0), Value(u_92200)}; call(G.mix3_265, undefined, t220235, uint32_t(3)); }), ({ const Value t220236[] = {Value(3.4), Value(8.8), Value(u_92200)}; call(G.mix3_265, undefined, t220236, uint32_t(3)); }), Value(0.5), ({ const Value t220237[] = {listed({Value(206.0), Value(222.0), Value(234.0)})}; call(mat5_92192, undefined, t220237, uint32_t(1)); }), Value(false)}; invoke(t220233, NM(349), SITE(138283), t220234, uint32_t(5)); }); });
}
} }
(void)({ const Value t220238[] = {K2_92188, P15_92191, Value(32.0), Value(25.6)}; call(G.blinker_3880, undefined, t220238, uint32_t(4)); });
if (less(get(L5_92193, NM(65), SITE(138284)), Value(0.02), 1)) {
for (Walk t220239(listed({Value((-10.0)), Value(20.0)})); t220239.next();) { Value x_92201 = t220239.now();
(void)({ const Value t220240[] = {K2_92188, ({ const Value t220241 = P15_92191; ({ const Value t220242[] = {x_92201}; invoke(t220241, NM(481), SITE(138285), t220242, uint32_t(1)); }); }), ({ const Value t220243 = P15_92191; ({ const Value t220244[] = {Value(6.0)}; invoke(t220243, NM(485), SITE(138286), t220244, uint32_t(1)); }); }), Value((18.0 * num(get(P15_92191, NM(302), SITE(138287))))), G.COOL2_3649, Value((0.3 * num(get(L5_92193, NM(65), SITE(138288)))))}; call(G.glow3_3199, undefined, t220240, uint32_t(6)); });
}
}
(void)({ const double t220245 = 1.0; set(c2_92194, NM(30), Value(t220245), SITE(138289)); t220245; });
return undefined;
}
// add6 120330
Value w15378(const Call& c) { Globals& G = *now_; (void)c;     Value name_92308 = c[0]; Value q2_92309 = c[1]; Value can5_92310 = c[2]; 
for (Walk t220640(listed({TX(74), TX(11818), TX(199), TX(2564), TX(2399), TX(11819), TX(11820)})); t220640.next();) { Value k_92311 = t220640.now();
if (equal(Value(kindOf(element(q2_92309, k_92311))), TX(495))) {
(void)({ const Value t220642 = ({ const Value t220641[] = {element(q2_92309, k_92311)}; call(G.P23_2836, undefined, t220641, uint32_t(1)); }); put(q2_92309, k_92311, t220642); t220642; });
}
}
(void)({ const Value t220644 = G.CARS_1682; const Value t220645 = name_92308; Value t220643 = element(t220644, t220645); if (!truthy(t220643)) { t220643 = q2_92309; put(t220644, t220645, t220643); } t220643; });
(void)({ const Value t220647 = G.CAN_1716; const Value t220648 = name_92308; Value t220646 = element(t220647, t220648); if (!truthy(t220646)) { t220646 = can5_92310; put(t220647, t220648, t220646); } t220646; });
return undefined;
}
// seatorii 125739
Value w15721(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94299 = c[0]; Value i_94300 = c[1]; Value T6_94301 = c[2]; 
Value P15_94302 = ({ const Value t225131[] = {K2_94299, get(T6_94301, NM(481), SITE(140893)), ({ const Value t225132 = K2_94299; ({ const Value t225133[] = {Value(0.0), get(i_94300, NM(522), SITE(140894))}; invoke(t225132, NM(524), SITE(140895), t225133, uint32_t(2)); }); }), get(T6_94301, NM(302), SITE(140896)), get(T6_94301, NM(49), SITE(140897))}; call(G.pen6_3919, undefined, t225131, uint32_t(5)); });
for (Walk t225134(listed({Value((-1.0)), Value(1.0)})); t225134.next();) { Value d_94303 = t225134.now();
(void)({ const Value t225135 = P15_94302; ({ const Value t225136[] = {listed({listed({listed({Value((num(d_94303) * 7.0)), Value(0.0)}), listed({Value((num(d_94303) * 6.1)), Value(6.0)})})}), ({ const Value t225137 = T6_94301; ({ const Value t225138[] = {listed({Value(176.0), Value(60.0), Value(40.0)})}; invoke(t225137, NM(484), SITE(140898), t225138, uint32_t(1)); }); }), Value(Jmax(1.6, (0.7 * num(get(P15_94302, NM(302), SITE(140899))))))}; invoke(t225135, NM(210), SITE(140900), t225136, uint32_t(3)); }); });
}
(void)({ const Value t225139[] = {K2_94299, P15_94302, Value(0.0), Value(16.0), G.VERM_3913, made(SHAPE(2220), {null, Value(1.0)})}; call(G.torii_3939, undefined, t225139, uint32_t(6)); });
(void)({ const Value t225140[] = {K2_94299, P15_94302, listed({listed({Value((-5.6)), Value(1.2), Value(13.0)}), listed({Value(5.6), Value(1.2), Value(13.0)}), listed({Value(0.0), Value(9.0), Value(3.0)})}), listed({Value(190.0), Value(60.0), Value(40.0)})}; call(G.reflect_4058, undefined, t225140, uint32_t(4)); });
if (less(({ const Value t225141[] = {K2_94299}; call(G.eve3_3928, undefined, t225141, uint32_t(1)); }), Value(0.1), 1)) {
(void)({ const Value t225142[] = {K2_94299, P15_94302, Value((-9.0)), Value(0.0), Value(18.0), Value(17.0), listed({Value(255.0), Value(190.0), Value(110.0)}), Value(0.5)}; call(G.halo4_3933, undefined, t225142, uint32_t(8)); });
}
return undefined;
}
// truckshow 127070
Value w15851(const Call& c) { Globals& G = *now_; (void)c;     Value K2_95157 = c[0]; Value q2_95158 = c[1]; Value T6_95159 = c[2]; 
Value H7_95160 = get(get(K2_95157, NM(515), SITE(142289)), NM(42), SITE(142290)); Value P15_95161 = get(get(get(get(K2_95157, NM(515), SITE(142291)), NM(104), SITE(142292)), NM(843), SITE(142293)), NM(193), SITE(142294));
{ double e_95162 = 0.0;
for (; (e_95162 < 1.0); (e_95162 = (e_95162 + 1.0))) {
(void)({ const Value t227653 = K2_95157; ({ const Value t227654[] = {made(SHAPE(564), {TX(13786), add(Value(40.0), ({ const Value t227655[] = {get(q2_95158, NM(532), SITE(142295)), Value(60.0)}; call(G.mod2_3982, undefined, t227655, uint32_t(2)); })), ({ Value t227656 = get(q2_95158, NM(103), SITE(142296)); add(t227656, Value((e_95162 * 14.0))); }), Value(1.0), Value(0.0), Value(12.2), element(P15_95161, ({ const Value t227657[] = {get(q2_95158, NM(532), SITE(142297)), lengthOf(P15_95161, SITE(142298))}; call(G.mod2_3982, undefined, t227657, uint32_t(2)); })), Value(0.0), Value(0.0)}), get(q2_95158, NM(522), SITE(142299)), H7_95160}; invoke(t227653, NM(1604), SITE(142300), t227654, uint32_t(3)); }); });
} }
return undefined;
}
// tsunamisign 127227
Value w15869(const Call& c) { Globals& G = *now_; (void)c;     Value K2_95280 = c[0]; Value q2_95281 = c[1]; Value T6_95282 = c[2]; 
Value P15_95283 = ({ const Value t227982[] = {K2_95280, T6_95282}; call(G.at11_4075, undefined, t227982, uint32_t(2)); }); Value f3_95284 = ({ const Value t227983[] = {K2_95280}; call(G.near6_3195, undefined, t227983, uint32_t(1)); });
(void)({ const Value t227984[] = {K2_95280, P15_95283, Value(0.0), Value(2.6)}; call(G.mast3_4084, undefined, t227984, uint32_t(4)); });
(void)({ const Value t227985 = P15_95283; ({ const Value t227986[] = {Value((-0.9)), Value(1.6), Value(1.8), Value(1.2), ({ const Value t227987[] = {listed({Value(40.0), Value(140.0), Value(96.0)})}; call(f3_95284, undefined, t227987, uint32_t(1)); })}; invoke(t227985, NM(488), SITE(142507), t227986, uint32_t(5)); }); });
(void)({ const Value t227988 = P15_95283; ({ const Value t227989[] = {listed({listed({Value((-0.7)), Value(1.72)}), listed({Value(0.1), Value(1.72)}), listed({Value(0.5), Value(2.3)}), listed({Value(0.7), Value(2.3)}), listed({Value(0.7), Value(1.72)})}), ({ const Value t227990[] = {listed({Value(240.0), Value(242.0), Value(240.0)})}; call(f3_95284, undefined, t227990, uint32_t(1)); }), Value(false)}; invoke(t227988, NM(487), SITE(142508), t227989, uint32_t(3)); }); });
(void)({ const Value t227991 = P15_95283; ({ const Value t227992[] = {listed({listed({Value((-0.75)), Value(2.0)}), listed({Value((-0.6)), Value(2.5), Value((-0.3)), Value(2.4)}), listed({Value((-0.45)), Value(2.3), Value((-0.3)), Value(2.1)}), listed({Value((-0.2)), Value(1.9), Value((-0.05)), Value(1.9)}), listed({Value((-0.05)), Value(1.8)}), listed({Value((-0.75)), Value(1.8)})}), ({ const Value t227993[] = {listed({Value(240.0), Value(242.0), Value(240.0)})}; call(f3_95284, undefined, t227993, uint32_t(1)); }), null}; invoke(t227991, NM(722), SITE(142509), t227992, uint32_t(3)); }); });
(void)({ const Value t227994 = P15_95283; ({ const Value t227995[] = {Value(0.3), Value(2.52), Value(0.08), ({ const Value t227996[] = {listed({Value(240.0), Value(242.0), Value(240.0)})}; call(f3_95284, undefined, t227996, uint32_t(1)); }), Value(false)}; invoke(t227994, NM(349), SITE(142510), t227995, uint32_t(5)); }); });
(void)({ const Value t227997 = P15_95283; ({ const Value t227998[] = {TX(13794), Value(0.0), Value(2.62), Value(0.01), TX(2)}; invoke(t227997, NM(39), SITE(142511), t227998, uint32_t(5)); }); });
(void)({ const Value t227999 = P15_95283; ({ const Value t228000[] = {Value((-0.9)), Value(1.24), Value(1.8), Value(0.34), ({ const Value t228001[] = {listed({Value(240.0), Value(242.0), Value(240.0)})}; call(f3_95284, undefined, t228001, uint32_t(1)); })}; invoke(t227999, NM(488), SITE(142512), t228000, uint32_t(5)); }); });
(void)({ const Value t228002 = P15_95283; ({ const Value t228003[] = {TX(13794), Value(0.0), Value(1.32), Value(0.22), ({ const Value t228004[] = {listed({Value(30.0), Value(100.0), Value(70.0)})}; call(f3_95284, undefined, t228004, uint32_t(1)); })}; invoke(t228002, NM(39), SITE(142513), t228003, uint32_t(5)); }); });
return undefined;
}
// lark 127581
Value w15902(const Call& c) { Globals& G = *now_; (void)c;     Value i_95480 = c[0]; Value T6_95481 = c[1]; 
bool on14_95482 = equal(({ const Value t228517[] = {TX(531), i_95480}; call(G.kindOf2_1242, undefined, t228517, uint32_t(2)); }), TX(532));
if (on14_95482) {
(void)({ const Value t228518 = G.LARK_1215; set(T6_95481, NM(1089), t228518, SITE(142771)); t228518; });
}
return Value(on14_95482);
}
// canopy2 127682
Value w15918(const Call& c) { Globals& G = *now_; (void)c;     Value K2_95561 = c[0]; Value n3_95562 = c[1]; Value z_95563 = c[2]; Value i0_95564 = c[3]; Value N8_95565 = c[4]; Value x02_95566 = c[5]; Value dx_95567 = c[6]; Value SP_95568 = c[7]; Value Y_95569 = c[8]; 
if (truthy(({ const bool t228751 = (less(z_95563, Value(480.0), 2) && less(z_95563, Value(95.0), 3)); !t228751 ? Value(t228751) : ({ const Value t228750 = get(({ Value t228748 = get(K2_95561, NM(619), SITE(142904)); element(t228748, get(K2_95561, NM(620), SITE(142905))); }), NM(1118), SITE(142906)); truthy(t228750) ? t228750 : get(({ Value t228749 = get(K2_95561, NM(619), SITE(142907)); element(t228749, get(K2_95561, NM(622), SITE(142908))); }), NM(1118), SITE(142909)); }); }))) {
(void)({ const Value t228752[] = {Value(function(w15919, "", 0, {K2_95561, n3_95562, z_95563, i0_95564, N8_95565, x02_95566, dx_95567, SP_95568, Y_95569}, 2))}; call(G.plain2_1077, undefined, t228752, uint32_t(1)); });
}
return undefined;
}
// draw 127871
Value w15924(const Call& c) { (void)c;     Value K2_95582 = c[0]; 
(void)f3955(K2_95582);
(void)f3925(K2_95582, Value(true));
(void)f3931(K2_95582);
return undefined;
}
// bay2 127907
Value w15942(const Call& c) { Globals& G = *now_; (void)c;     Value X_95628 = c[0]; Value z_95629 = c[1]; Value base11_95630 = c[2]; Value k_95631 = c[3]; Value sd_95632 = c[4]; 
return Value((less(z_95629, Value(72.0), 0) ? (num(base11_95630) - 1.2) : (less(z_95629, Value(800.0), 0) ? (-8.0) : (less(z_95629, Value(9000.0), 0) ? 3.0 : (3.0 + (300.0 * num(({ const Value t228781[] = {sd_95632, add(k_95631, Value(100.0)), X_95628, Value((num(z_95629) * 0.3))}; call(G.ribs2_4127, undefined, t228781, uint32_t(4)); }))))))));
}
// alp 127957
Value w15952(const Call& c) { Globals& G = *now_; (void)c;     Value X_95690 = c[0]; Value z_95691 = c[1]; Value base11_95692 = c[2]; Value k_95693 = c[3]; Value sd_95694 = c[4]; 
Value n3_95695 = ({ const Value t228858[] = {sd_95694, k_95693, X_95690, Value(((num(z_95691) * 0.42) + 230.0)), Value(((num(z_95691) * 0.15) + 70.0)), Value(((num(z_95691) * 0.05) + 22.0))}; call(G.N35_4125, undefined, t228858, uint32_t(6)); }); double off3_95696 = Jmax(0.0, (num(z_95691) - 38.0)); Value open11_95697 = ({ const Value t228859[] = {z_95691, Value(function(w15953, "", 1, {sd_95694, X_95690}, 2))}; call(G.softly2_4140, undefined, t228859, uint32_t(2)); }); Value r4_95698 = ({ const Value t228860[] = {sd_95694, add(k_95693, Value(100.0)), X_95690, Value(((num(z_95691) * 0.24) + 420.0))}; call(G.ribs2_4127, undefined, t228860, uint32_t(4)); });
if (less(z_95691, Value(60.0), 0)) {
return Value((num(base11_95692) - ((off3_95696 * 0.3) * num(open11_95697))));
}
Value hill2_95699 = add(base11_95692, Value(((Jmin(off3_95696, 1000.0) * 0.5) * ({ double t228861 = (0.45 + (0.8 * num(r4_95698))); (t228861 + (0.3 * num(n3_95695))); })))); double out10_95700 = (less(z_95691, Value(1500.0), 0) ? (num(base11_95692) - (Jmin((off3_95696 * 0.5), 260.0) * (0.8 + (0.4 * num(n3_95695))))) : ({ double t228864 = ({ double t228863 = ({ double t228862 = (num(base11_95692) - 260.0); (t228862 + (640.0 * num(r4_95698))); }); (t228863 + (less(z_95691, Value(5000.0), 1) ? (260.0 * num(r4_95698)) : 0.0)); }); (t228864 + (less(z_95691, Value(12000.0), 1) ? (500.0 * num(r4_95698)) : 0.0)); }));
return Value(Jmax(1.0, num(({ const Value t228865[] = {hill2_95699, Value(out10_95700), open11_95697}; call(G.mix3_265, undefined, t228865, uint32_t(3)); }))));
}
// closeTo 129443
Value w16074(const Call& c) { Globals& G = *now_; (void)c;     Value sc_96182 = c[0]; Value X_96183 = c[1]; Value z_96184 = c[2]; Value side8_96185 = c[3]; 
return Value(((less(z_96184, Value(57.0), 2) && less(z_96184, add(({ const Value t229803[] = {get(sc_96182, NM(4), SITE(143644)), X_96183, side8_96185}; call(G.tarAt_1495, undefined, t229803, uint32_t(3)); }), Value(4.2)), 1)) && (truthy(f2075(get(sc_96182, NM(4), SITE(143654)), X_96183, side8_96185)) ? less(z_96184, add(({ const Value t229804[] = {get(sc_96182, NM(4), SITE(143645)), X_96183, side8_96185}; call(G.tarAt_1495, undefined, t229804, uint32_t(3)); }), Value(5.5)), 1) : ((equal(get(get(get(sc_96182, NM(4), SITE(143646)), NM(104), SITE(143647)), NM(80), SITE(143648)), TX(531)) || equal(get(get(get(sc_96182, NM(4), SITE(143649)), NM(104), SITE(143650)), NM(80), SITE(143651)), TX(527))) && less(({ const Value t229805 = get(sc_96182, NM(4), SITE(143652)); ({ const Value t229806[] = {X_96183, Value(function(w16075, "", 1, {}, 2))}; invoke(t229805, NM(267), SITE(143653), t229806, uint32_t(2)); }); }), Value(0.75), 1)))));
}
// light3 129912
Value w16086(const Call& c) { (void)c;     Value side8_96208 = c[0]; Value up6_96209 = c[1]; Value on14_96210 = c[2]; Value soft9_96211 = c[3]; 
double v_96212 = ({ double t229834 = ((num(side8_96208) * num(up6_96209)) * 0.35); (t229834 - (num(on14_96210) * (truthy(soft9_96211) ? 0.22 : 0.5))); });
return Value((1.0 + ((v_96212 > 0.0) ? (0.22 * (1.0 - std::exp(((-v_96212) / 0.2)))) : ((-0.27) * (1.0 - std::exp((v_96212 / 0.25)))))));
}
// young 130470
Value w16110(const Call& c) { (void)c;     Value name_96293 = c[0]; Value at19_96294 = c[1]; Value low9_96295 = c[2]; Value D11_96296 = c[3]; Value drop4_96297 = c[4]; 
return ((equal(name_96293, TX(13317)) && (less(at19_96294, Value(42.0), 0) || (less(D11_96296, Value(48.0), 0) && less(drop4_96297, Value(30.0), 0)))) ? (less(at19_96294, Value(26.0), 0) ? low9_96295 : TX(13319)) : (((less(at19_96294, Value(26.0), 0) && !equal(name_96293, TX(2389))) && !equal(name_96293, TX(2566))) ? low9_96295 : name_96293));
}
// mixc9 132296
Value w16251(const Call& c) { Globals& G = *now_; (void)c;     Value a2_97192 = c[0]; Value b_97193 = c[1]; Value t_97194 = c[2]; 
return listed({({ const Value t231155[] = {element(a2_97192, 0.0), element(b_97193, 0.0), t_97194}; call(G.mix3_265, undefined, t231155, uint32_t(3)); }), ({ const Value t231156[] = {element(a2_97192, 1.0), element(b_97193, 1.0), t_97194}; call(G.mix3_265, undefined, t231156, uint32_t(3)); }), ({ const Value t231157[] = {element(a2_97192, 2.0), element(b_97193, 2.0), t_97194}; call(G.mix3_265, undefined, t231157, uint32_t(3)); })});
}
// function 133235
Value w16299(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  Box* i_97476 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_97477 = restArgs(c, 0); 
return ({ Arr* t231654 = array(3); t231654->push(i_97476->v); t231654->push(Value((670.0 + (less(get(self, NM(103), SITE(144719)), Value(0.0), 1) ? 1.0 : 0.0)))); spread(t231654, q2_97477); const Value t231654r = call(G.hash_268, undefined, t231654->a, uint32_t(t231654->n)); keep(t231654); t231654r; });
}
// function 135942
Value w16474(const Call& c) { Globals& G = *now_; (void)c;     Value c2_98472 = c[0]; Value p_98473 = c[1]; 
double w_98474 = (0.75 + (0.5 * num(({ const Value t234216[] = {p_98473, Value(1.0), Value(31.0)}; call(G.hash_268, undefined, t234216, uint32_t(3)); })))); Value P15_98476 = listed({listed({Value((-w_98474)), Value(0.0)}), listed({Value((((-w_98474) * 0.92) * f16475(1.0, p_98473))), Value((0.42 * f16475(2.0, p_98473)))}), listed({Value(((-w_98474) * 0.45)), Value((0.86 * f16475(3.0, p_98473)))}), listed({Value((w_98474 * 0.25)), Value(0.98)}), listed({Value((w_98474 * 0.82)), Value((0.62 * f16475(4.0, p_98473)))}), listed({Value(w_98474), Value(0.16)}), listed({Value((w_98474 * 0.94)), Value(0.0)})});
(void)({ const Value t234217 = c2_98472; invoke(t234217, NM(119), SITE(146024), nullptr, uint32_t(0)); });
(void)({ const Value t234218 = P15_98476; ({ const Value t234219[] = {Value(function(w16476, "", 2, {c2_98472}, 2))}; invoke(t234218, NM(21), SITE(146025), t234219, uint32_t(1)); }); });
(void)({ const Value t234220 = c2_98472; invoke(t234220, NM(277), SITE(146026), nullptr, uint32_t(0)); });
(void)({ const Value t234221 = TX(13874); set(c2_98472, NM(27), t234221, SITE(146027)); t234221; });
(void)({ const Value t234222 = c2_98472; invoke(t234222, NM(204), SITE(146028), nullptr, uint32_t(0)); });
(void)({ const Value t234223 = c2_98472; invoke(t234223, NM(119), SITE(146029), nullptr, uint32_t(0)); });
(void)({ const Value t234224 = c2_98472; ({ Arr* t234225 = array(1); spread(t234225, element(P15_98476, 1.0)); const Value t234225r = invoke(t234224, NM(326), SITE(146030), t234225->a, uint32_t(t234225->n)); keep(t234225); t234225r; }); });
(void)({ const Value t234226 = c2_98472; ({ Arr* t234227 = array(1); spread(t234227, element(P15_98476, 2.0)); const Value t234227r = invoke(t234226, NM(276), SITE(146031), t234227->a, uint32_t(t234227->n)); keep(t234227); t234227r; }); });
(void)({ const Value t234228 = c2_98472; ({ Arr* t234229 = array(1); spread(t234229, element(P15_98476, 3.0)); const Value t234229r = invoke(t234228, NM(276), SITE(146032), t234229->a, uint32_t(t234229->n)); keep(t234229); t234229r; }); });
(void)({ const Value t234230 = c2_98472; ({ Arr* t234231 = array(1); spread(t234231, element(P15_98476, 4.0)); const Value t234231r = invoke(t234230, NM(276), SITE(146033), t234231->a, uint32_t(t234231->n)); keep(t234231); t234231r; }); });
(void)({ const Value t234232 = c2_98472; ({ const Value t234233[] = {Value((w_98474 * 0.3)), Value(0.62)}; invoke(t234232, NM(276), SITE(146034), t234233, uint32_t(2)); }); });
(void)({ const Value t234234 = c2_98472; ({ const Value t234235[] = {Value(((-w_98474) * 0.3)), Value(0.56)}; invoke(t234234, NM(276), SITE(146035), t234235, uint32_t(2)); }); });
(void)({ const Value t234236 = c2_98472; invoke(t234236, NM(277), SITE(146036), nullptr, uint32_t(0)); });
(void)({ const Value t234237 = TX(13875); set(c2_98472, NM(27), t234237, SITE(146037)); t234237; });
(void)({ const Value t234238 = c2_98472; invoke(t234238, NM(204), SITE(146038), nullptr, uint32_t(0)); });
(void)({ const Value t234239 = c2_98472; invoke(t234239, NM(119), SITE(146039), nullptr, uint32_t(0)); });
(void)({ const Value t234240 = c2_98472; ({ const Value t234241[] = {Value((w_98474 * 0.3)), Value(0.62)}; invoke(t234240, NM(326), SITE(146040), t234241, uint32_t(2)); }); });
(void)({ const Value t234242 = c2_98472; ({ Arr* t234243 = array(1); spread(t234243, element(P15_98476, 4.0)); const Value t234243r = invoke(t234242, NM(276), SITE(146041), t234243->a, uint32_t(t234243->n)); keep(t234243); t234243r; }); });
(void)({ const Value t234244 = c2_98472; ({ Arr* t234245 = array(1); spread(t234245, element(P15_98476, 5.0)); const Value t234245r = invoke(t234244, NM(276), SITE(146042), t234245->a, uint32_t(t234245->n)); keep(t234245); t234245r; }); });
(void)({ const Value t234246 = c2_98472; ({ Arr* t234247 = array(1); spread(t234247, element(P15_98476, 6.0)); const Value t234247r = invoke(t234246, NM(276), SITE(146043), t234247->a, uint32_t(t234247->n)); keep(t234247); t234247r; }); });
(void)({ const Value t234248 = c2_98472; ({ const Value t234249[] = {Value((w_98474 * 0.4)), Value(0.0)}; invoke(t234248, NM(276), SITE(146044), t234249, uint32_t(2)); }); });
(void)({ const Value t234250 = c2_98472; invoke(t234250, NM(277), SITE(146045), nullptr, uint32_t(0)); });
(void)({ const Value t234251 = TX(13876); set(c2_98472, NM(27), t234251, SITE(146046)); t234251; });
(void)({ const Value t234252 = c2_98472; invoke(t234252, NM(204), SITE(146047), nullptr, uint32_t(0)); });
return undefined;
}
// fix 136017
Value w16482(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value name_98502 = c[0]; Value pick7_98503 = c[1]; 
Value q2_98504 = ({ const Value t234305 = get(self, NM(1743), SITE(146083)); ({ const Value t234306[] = {add(add(TX(2594), name_98502), pick7_98503)}; invoke(t234305, NM(75), SITE(146084), t234306, uint32_t(1)); }); });
if (truthy(({ const Value t234307 = q2_98504; !truthy(t234307) ? t234307 : Value(!truthy(get(q2_98504, NM(1336), SITE(146085)))); }))) {
{
(void)({ const bool t234308 = true; set(q2_98504, NM(1336), Value(t234308), SITE(146086)); t234308; });
(void)({ const double t234310 = ({ const double t234309 = (num(get(self, NM(62), SITE(146087))) / 0.97); set(q2_98504, NM(140), Value(t234309), SITE(146088)); t234309; }); set(q2_98504, NM(4), Value(t234310), SITE(146089)); t234310; });
}
}
return q2_98504;
}
// ARC 136362
Value w16542(const Call& c) { (void)c;     Value f3_98839 = c[0]; Value u_98840 = c[1]; Value t234863 = c[2]; if (t234863.undef()) t234863 = Value(0.0); Value d_98841 = t234863; 
double a2_98842 = (-8.3); Value b_98843 = add(get(f3_98839, NM(770), SITE(146534)), Value(1.4)); double r4_98844 = ((num(b_98843) - a2_98842) / 2.0); double t_98845 = (M_PI * num(u_98840));
return listed({Value(({ double t234864 = (num(add(Value(a2_98842), b_98843)) / 2.0); (t234864 - ((r4_98844 - num(d_98841)) * std::cos(t_98845))); })), Value((3.2 + ((3.7 - num(d_98841)) * Jpow(Jmax(0.0, std::sin(t_98845)), 0.92))))});
}
// function 136402
Value w16556(const Call& c) { (void)c;     Value f3_98898 = c[0]; 
return Value(((-num(get(f3_98898, NM(768), SITE(146591)))) - 0.5));
}
// pipe6 136412
Value f16567(double u_98909, double r4_98910, Value q2_98911, Value l_98868, Value F6_98859, Value L5_98858, Value fine2_98863, Value pt_98860, Value A3_98870) { Globals& G = *now_; 
{ double i_98912 = 0.0;
for (; ({ double t235002 = (i_98912 + 1.0); less(Value(t235002), lengthOf(l_98868, SITE(146600)), 0); }); (i_98912 = (i_98912 + 1.0))) {
{
Value f3_98913 = ({ const Value t235003[] = {element(l_98868, i_98912)}; call(F6_98859, undefined, t235003, uint32_t(1)); }); Value g_98914 = ({ const Value t235004[] = {element(l_98868, (i_98912 + 1.0))}; call(F6_98859, undefined, t235004, uint32_t(1)); }); double e_98915 = ((u_98909 < 0.5) ? (r4_98910 / 11.0) : ((-r4_98910) / 11.0));
for (Walk t235005(listed({listed({Value((u_98909 - e_98915)), Value(0.08), Value((u_98909 - e_98915)), Value((0.08 + r4_98910)), Value(0.7)}), listed({Value((u_98909 - e_98915)), Value((0.08 + r4_98910)), Value((u_98909 + e_98915)), Value((0.08 + r4_98910)), Value(1.0)}), listed({Value((u_98909 + e_98915)), Value((0.08 + r4_98910)), Value((u_98909 + e_98915)), Value(0.08), Value(0.55)})})); t235005.next();) { const Value t235006 = listOf(t235005.now()); Value u0_98916 = element(t235006, 0.0); Value d0_98917 = element(t235006, 1.0); Value u1_98918 = element(t235006, 2.0); Value d1_98919 = element(t235006, 3.0); Value h4_98920 = element(t235006, 4.0);
{
Value x_98921 = ({ const Value t235007[] = {f16548(f3_98913, q2_98911, fine2_98863), h4_98920}; call(G.dim12_4489, undefined, t235007, uint32_t(2)); }); Value y_98922 = ({ const Value t235008[] = {f16548(g_98914, q2_98911, fine2_98863), h4_98920}; call(G.dim12_4489, undefined, t235008, uint32_t(2)); }); Value A4_98923 = f16549(f3_98913, u0_98916, d0_98917, pt_98860, A3_98870); Value B14_98924 = f16549(g_98914, u0_98916, d0_98917, pt_98860, A3_98870); Value C7_98925 = f16549(g_98914, u1_98918, d1_98919, pt_98860, A3_98870); Value D11_98926 = f16549(f3_98913, u1_98918, d1_98919, pt_98860, A3_98870);
(void)({ const Value t235009 = L5_98858; ({ const Value t235010[] = {A4_98923, x_98921, Value(18.0)}; invoke(t235009, NM(691), SITE(146601), t235010, uint32_t(3)); }); });
(void)({ const Value t235011 = L5_98858; ({ const Value t235012[] = {B14_98924, y_98922, Value(18.0)}; invoke(t235011, NM(691), SITE(146602), t235012, uint32_t(3)); }); });
(void)({ const Value t235013 = L5_98858; ({ const Value t235014[] = {C7_98925, y_98922, Value(18.0)}; invoke(t235013, NM(691), SITE(146603), t235014, uint32_t(3)); }); });
(void)({ const Value t235015 = L5_98858; ({ const Value t235016[] = {A4_98923, x_98921, Value(18.0)}; invoke(t235015, NM(691), SITE(146604), t235016, uint32_t(3)); }); });
(void)({ const Value t235017 = L5_98858; ({ const Value t235018[] = {C7_98925, y_98922, Value(18.0)}; invoke(t235017, NM(691), SITE(146605), t235018, uint32_t(3)); }); });
(void)({ const Value t235019 = L5_98858; ({ const Value t235020[] = {D11_98926, x_98921, Value(18.0)}; invoke(t235019, NM(691), SITE(146606), t235020, uint32_t(3)); }); });
}
}
}
} }
return undefined;
}
// stopNear 136479
Value f16573(Value s2_98986, Value stops2_98981) { 
return ({ const Value t235262 = stops2_98981; ({ const Value t235263[] = {Value(function(w16574, "", 1, {s2_98986}, 2))}; invoke(t235262, NM(73), SITE(146686), t235263, uint32_t(1)); }); });
}
Value w16573(const Call& c) { (void)c; const Value stops2_98981 = c.fn->held_()[0]; return Value(f16573(c[0], stops2_98981)); }
// avenue 136880
Value w16689(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return undefined;
}
// repaint 137146
Value w16739(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t236294 = self; ({ const Value t236295[] = {({ const Value t236296 = get(self, NM(1763), SITE(147444)); invoke(t236296, NM(79), SITE(147445), nullptr, uint32_t(0)); })}; invoke(t236294, NM(691), SITE(147446), t236295, uint32_t(1)); }); });
if (!truthy(lengthOf(get(self, NM(1763), SITE(147447)), SITE(147448)))) {
(void)({ const Value t236297 = get(get(self, NM(1424), SITE(147449)), NM(537), SITE(147450)); ({ const Value t236298[] = {get(self, NM(174), SITE(147451))}; invoke(t236297, NM(3401), SITE(147452), t236298, uint32_t(1)); }); });
}
return undefined;
}
// put 137240
Value w16746(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_99879 = c[0]; 
const Value t236384 = get(self, NM(1424), SITE(147518)); needObject(t236384); Value c2_99880 = get(t236384, NM(186), SITE(147519)); Value c22_99881 = get(t236384, NM(1805), SITE(147520)); Value gl_99882 = get(t236384, NM(537), SITE(147521));
Value n3_99884 = (equal(get(d_99879, NM(501), SITE(147523)), Value(false)) ? Value(0.0) : get(self, NM(126), SITE(147522)));
if (less(n3_99884, Value(0.99), 1)) {
(void)f16747(c2_99880, 1.0, d_99879);
} else {
{
(void)f16747(c2_99880, 0.0, d_99879);
if (less(n3_99884, Value(0.01), 1)) {
{
(void)f16747(c22_99881, 1.0, d_99879);
(void)({ const Value t236385 = c2_99880; ({ const Value t236386[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t236385, NM(118), SITE(147524), t236386, uint32_t(6)); }); });
(void)({ const Value t236387 = n3_99884; set(c2_99880, NM(30), t236387, SITE(147525)); t236387; });
(void)({ const Value t236388 = c2_99880; ({ const Value t236389[] = {get(c22_99881, NM(1626), SITE(147526)), Value(0.0), Value(0.0)}; invoke(t236388, NM(47), SITE(147527), t236389, uint32_t(3)); }); });
(void)({ const double t236390 = 1.0; set(c2_99880, NM(30), Value(t236390), SITE(147528)); t236390; });
}
}
}
}
if (truthy(({ const Value t236391 = G.GLOWS_4501; ({ const Value t236392[] = {get(d_99879, NM(221), SITE(147529))}; invoke(t236391, NM(72), SITE(147530), t236392, uint32_t(1)); }); }))) {
{
double e_99887 = ({ double t236393 = (4.0 * num(get(d_99879, NM(779), SITE(147531)))); Jmin(t236393, (num(get(d_99879, NM(1013), SITE(147532))) * 0.2)); }); double f3_99888 = ({ double t236394 = (4.0 * num(get(d_99879, NM(779), SITE(147533)))); Jmin(t236394, (num(get(d_99879, NM(552), SITE(147534))) * 0.3)); });
(void)({ const Value t236395 = c2_99880; ({ const Value t236396[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t236395, NM(118), SITE(147535), t236396, uint32_t(6)); }); });
(void)({ const Value t236397 = TX(2071); set(c2_99880, NM(468), t236397, SITE(147536)); t236397; });
Value g_99889 = ({ const Value t236398 = c2_99880; ({ const Value t236399[] = {Value(0.0), Value(0.0), get(d_99879, NM(1013), SITE(147537)), Value(0.0)}; invoke(t236398, NM(301), SITE(147538), t236399, uint32_t(4)); }); });
for (Walk t236400(listed({listed({Value(0.0), Value(0.0)}), listed({Value((e_99887 / num(get(d_99879, NM(1013), SITE(147539))))), Value(1.0)}), listed({Value((1.0 - (e_99887 / num(get(d_99879, NM(1013), SITE(147540)))))), Value(1.0)}), listed({Value(1.0), Value(0.0)})})); t236400.next();) { const Value t236401 = listOf(t236400.now()); Value u_99891 = element(t236401, 0.0); Value v_99892 = element(t236401, 1.0);
(void)({ const Value t236402 = g_99889; ({ const Value t236403[] = {u_99891, glue({TX(5462), v_99892, TX(22)})}; invoke(t236402, NM(45), SITE(147541), t236403, uint32_t(2)); }); });
}
(void)({ const Value t236404 = g_99889; set(c2_99880, NM(27), t236404, SITE(147542)); t236404; });
(void)({ const Value t236405 = c2_99880; ({ const Value t236406[] = {Value(0.0), Value(0.0), get(d_99879, NM(1013), SITE(147543)), get(d_99879, NM(552), SITE(147544))}; invoke(t236405, NM(46), SITE(147545), t236406, uint32_t(4)); }); });
bool up6_99890 = !equal(get(d_99879, NM(83), SITE(147546)), TX(2336));
(void)(g_99889 = ({ const Value t236407 = c2_99880; ({ const Value t236408[] = {Value(0.0), (up6_99890 ? Value(0.0) : get(d_99879, NM(552), SITE(147547))), Value(0.0), (up6_99890 ? get(d_99879, NM(552), SITE(147548)) : Value(0.0))}; invoke(t236407, NM(301), SITE(147549), t236408, uint32_t(4)); }); }));
for (Walk t236409(listed({listed({Value(0.0), Value(0.0)}), listed({Value((f3_99888 / num(get(d_99879, NM(552), SITE(147550))))), Value(1.0)}), listed({Value(1.0), Value(1.0)})})); t236409.next();) { const Value t236410 = listOf(t236409.now()); Value u_99893 = element(t236410, 0.0); Value v_99894 = element(t236410, 1.0);
(void)({ const Value t236411 = g_99889; ({ const Value t236412[] = {u_99893, glue({TX(5462), v_99894, TX(22)})}; invoke(t236411, NM(45), SITE(147551), t236412, uint32_t(2)); }); });
}
(void)({ const Value t236413 = g_99889; set(c2_99880, NM(27), t236413, SITE(147552)); t236413; });
(void)({ const Value t236414 = c2_99880; ({ const Value t236415[] = {Value(0.0), Value(0.0), get(d_99879, NM(1013), SITE(147553)), get(d_99879, NM(552), SITE(147554))}; invoke(t236414, NM(46), SITE(147555), t236415, uint32_t(4)); }); });
}
}
(void)({ const Value t236416 = gl_99882; ({ const Value t236417[] = {get(self, NM(174), SITE(147556)), get(c2_99880, NM(1626), SITE(147557)), get(d_99879, NM(7), SITE(147558)), get(d_99879, NM(8), SITE(147559)), Value(false)}; invoke(t236416, NM(204), SITE(147560), t236417, uint32_t(5)); }); });
return undefined;
}
// function 137920
Value w16803(const Call& c) { Globals& G = *now_; (void)c;   const Value o_100160 = c.fn->held_()[0]; const Value k_100163 = c.fn->held_()[1];  Value v_100164 = c[0]; Value i_100165 = c[1]; 
return ({ const Value t236794[] = {element(o_100160, i_100165), v_100164, k_100163}; call(G.mix3_265, undefined, t236794, uint32_t(3)); });
}
// marks 141464
Value w16979(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value S03_100781 = c[0]; Value len3_100782 = c[1]; Value fine2_100783 = c[2]; 
Value w_100784 = get(self, NM(4), SITE(148896)); Value M7_100785 = ({ Value t238213; t238213 = ({ const Value t238214 = get(self, NM(548), SITE(148897)); if (t238214.none()) goto L238212; ({ const Value t238215[] = {S03_100781, add(S03_100781, len3_100782)}; invoke(t238214, NM(450), SITE(148898), t238215, uint32_t(2)); }); }); L238212: t238213; }); Value more8_100786 = (truthy(M7_100785) ? ({ const Value t238218 = ({ const Value t238216 = w_100784; ({ const Value t238217[] = {Value((num(S03_100781) - 5.0)), add(add(S03_100781, len3_100782), Value(5.0)), TX(61)}; invoke(t238216, NM(100), SITE(148899), t238217, uint32_t(3)); }); }); ({ const Value t238219[] = {Value(function(w16980, "", 1, {}, 2))}; invoke(t238218, NM(206), SITE(148900), t238219, uint32_t(1)); }); }) : f4370(w_100784, S03_100781, add(S03_100781, len3_100782)));
(void)({ const Value t238220 = more8_100786; ({ Arr* t238221 = array(1); spread(t238221, ({ Value t238222 = get(self, NM(104), SITE(148901)); f4092(w_100784, t238222, S03_100781, add(S03_100781, len3_100782), fine2_100783); })); const Value t238221r = invoke(t238220, NM(2), SITE(148902), t238221->a, uint32_t(t238221->n)); keep(t238221); t238221r; }); });
if (truthy(({ const Value t238224 = ({ const Value t238223 = fine2_100783; !truthy(t238223) ? t238223 : Value(!truthy(M7_100785)); }); !truthy(t238224) ? t238224 : Value(!truthy(get(w_100784, NM(457), SITE(148903)))); }))) {
for (Walk t238225(({ const Value t238226 = get(self, NM(104), SITE(148904)); ({ const Value t238227[] = {Value((num(S03_100781) - 30.0)), add(add(S03_100781, len3_100782), Value(30.0))}; invoke(t238226, NM(1480), SITE(148905), t238227, uint32_t(2)); }); })); t238225.next();) { Value q2_100788 = t238225.now();
for (Walk t238228(listed({Value(0.0), Value(3.0), Value(6.0), Value(10.0), Value(15.0), Value(20.0), Value(26.0)})); t238228.next();) { Value e_100789 = t238228.now();
(void)({ const Value t238229 = more8_100786; ({ const Value t238230[] = {add(get(q2_100788, NM(60), SITE(148906)), e_100789), Value((num(get(q2_100788, NM(129), SITE(148907))) - num(e_100789)))}; invoke(t238229, NM(2), SITE(148908), t238230, uint32_t(2)); }); });
}
}
}
return more8_100786;
}
// dim15 142326
Value f17125(Value c2_101540, double k_101541) { 
return listed({Value((num(element(c2_101540, 0.0)) * k_101541)), Value((num(element(c2_101540, 1.0)) * k_101541)), Value((num(element(c2_101540, 2.0)) * k_101541))});
}
// back 142439
Value w17142(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_101658 = c[0]; Value m3_101659 = c[1]; 
return ({ Obj* t240044 = object(3); copyInto(t240044, p_101658); t240044->put(NM(7), Value(({ Value t240045 = get(p_101658, NM(7), SITE(150481)); (num(t240045) - (num(get(p_101658, NM(126), SITE(150482))) * num(m3_101659))); }))); t240044->put(NM(522), ({ Value t240046 = get(p_101658, NM(522), SITE(150483)); add(t240046, Value((num(get(p_101658, NM(186), SITE(150484))) * num(m3_101659)))); })); Value{t240044}; });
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
// one11 143537
Value w17296(const Call& c) { (void)c; const Value self = c.fn->held_()[10];  Box* kind3_102699 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value stay_102695 = c.fn->held_()[1]; const Value c2_102689 = c.fn->held_()[2]; const Value W9_102691 = c.fn->held_()[3]; const Value H7_102692 = c.fn->held_()[4]; const Value q2_102688 = c.fn->held_()[5]; const Value F6_102693 = c.fn->held_()[6]; const Value a2_102690 = c.fn->held_()[7]; const double low9_102696 = num(c.fn->held_()[8]); Box* r4_102697 = reinterpret_cast<Box*>(c.fn->held_()[9].b);  Value dry6_102709 = c[0]; 
Value was_102710 = get(kind3_102699->v, NM(1164), SITE(152836));
(void)({ const bool t242219 = true; set(kind3_102699->v, NM(1164), Value(t242219), SITE(152837)); t242219; });
(void)({ const double t242220 = 0.0; set(get(stay_102695, NM(100), SITE(152838)), NM(82), Value(t242220), SITE(152839)); t242220; });
(void)({ const Value t242221 = c2_102689; invoke(t242221, NM(35), SITE(152840), nullptr, uint32_t(0)); });
{ Finally fin_242222([&] {
(void)({ const Value t242223 = c2_102689; invoke(t242223, NM(40), SITE(152841), nullptr, uint32_t(0)); });
(void)({ const Value t242224 = was_102710; set(kind3_102699->v, NM(1164), t242224, SITE(152842)); t242224; });
});
{
(void)({ const Value t242225 = c2_102689; ({ const Value t242226[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t242225, NM(118), SITE(152843), t242226, uint32_t(6)); }); });
if (truthy(dry6_102709)) {
{
(void)({ const Value t242227 = c2_102689; invoke(t242227, NM(119), SITE(152844), nullptr, uint32_t(0)); });
(void)({ const Value t242228 = c2_102689; ({ const Value t242229[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t242228, NM(120), SITE(152845), t242229, uint32_t(4)); }); });
(void)({ const Value t242230 = c2_102689; invoke(t242230, NM(121), SITE(152846), nullptr, uint32_t(0)); });
}
}
(void)(r4_102697->v = ({ Value t242236 = made(SHAPE(2235), {Value(0.0), Value(0.0), W9_102691, H7_102692}); Value t242237 = get(self, NM(4), SITE(152847)); f2279(c2_102689, t242236, t242237, ({ Obj* t242231 = object(14); copyInto(t242231, get(q2_102688, NM(268), SITE(152848))); t242231->put(NM(507), ({ const Value t242232 = self; const Value t242234 = get(t242232, NM(2227), SITE(152849)); const Value t242235 = add(t242234, Value(0.2)); set(t242232, NM(2227), t242235, SITE(152850)); t242235; })); t242231->put(NM(1460), null); t242231->put(NM(81), Value(0.5)); t242231->put(NM(188), Value((num(F6_102693) / 30.0))); t242231->put(NM(1461), Value(1.0)); t242231->put(NM(450), Value(0.0)); t242231->put(NM(256), Value(0.0)); t242231->put(NM(442), Value(0.0)); t242231->put(NM(545), a2_102690); t242231->put(NM(382), TX(1721)); t242231->put(NM(433), Value(low9_102696)); t242231->put(NM(15), Value(true)); t242231->put(NM(1132), stay_102695); Value{t242231}; })); }));
}
}
return undefined;
}
// r4 143907
double f17320(double k_102845, Value e_102837) { 
double x_102846 = (std::sin(((num(get(e_102837, NM(126), SITE(153368))) * 12.9898) + (k_102845 * 78.233))) * 43758.5453);
return (x_102846 - std::floor(x_102846));
}
// lamp 144036
Value w17347(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kind3_102940 = c[0]; Value d_102941 = c[1]; Value t242908 = c[2]; if (t242908.undef()) t242908 = (equal(kind3_102940, TX(143)) ? TX(149) : (truthy(({ const Value t242909 = regex(TX(13926), ""); ({ const Value t242910[] = {kind3_102940}; invoke(t242909, NM(72), SITE(153507), t242910, uint32_t(1)); }); })) ? TX(59) : TX(118))); Value col_102942 = t242908; 
Value p_102943 = ({ Value t242912 = ({ const Value t242911[] = {d_102941}; call(G.path3_4750, undefined, t242911, uint32_t(1)); }); element(t242912, (equal(kind3_102940, TX(287)) ? 0.0 : 1.0)); }); Value raw_102944 = (equal(Value(kindOf(col_102942)), TX(495)) ? element(get(self, NM(152), SITE(153508)), col_102942) : col_102942); Value glass3_102945 = ({ const Value t242913[] = {raw_102944, get(get(self, NM(152), SITE(153509)), NM(6), SITE(153510)), Value(1.0)}; call(G.ruby_390, undefined, t242913, uint32_t(3)); }); bool red_102946 = !equal(glass3_102945, raw_102944); Value on14_102947 = (equal(get(get(self, NM(171), SITE(153513)), NM(66), SITE(153514)), TX(8183)) ? Value(1.0) : ({ const Value t242917 = ({ Value t242915; t242915 = ({ const Value t242916 = get(get(self, NM(171), SITE(153511)), NM(66), SITE(153512)); if (t242916.none()) goto L242914; element(t242916, (equal(kind3_102940, TX(60)) ? TX(279) : (equal(kind3_102940, TX(287)) ? TX(5218) : (equal(kind3_102940, TX(7020)) ? TX(117) : kind3_102940)))); }); L242914: t242915; }); truthy(t242917) ? t242917 : Value(0.0); }));
(void)({ const bool t242918 = true; set(self, NM(470), Value(t242918), SITE(153515)); t242918; });
(void)({ const Value t242919 = self; ({ const Value t242920[] = {p_102943, glass3_102945, Value(1.0)}; invoke(t242919, NM(3563), SITE(153516), t242920, uint32_t(3)); }); });
if (red_102946) {
(void)({ const Value t242921 = self; ({ const Value t242922[] = {p_102943, Value(0.8), listed({Value(11.0), Value(8.0), Value(9.0)}), Value(0.85)}; invoke(t242921, NM(49), SITE(153517), t242922, uint32_t(4)); }); });
} else {
(void)({ const Value t242923 = self; ({ const Value t242924[] = {p_102943, Value(0.35), listed({Value(8.0), Value(9.0), Value(10.0)}), Value(0.55)}; invoke(t242923, NM(49), SITE(153518), t242924, uint32_t(4)); }); });
}
if (truthy(get(get(self, NM(171), SITE(153519)), NM(717), SITE(153520)))) {
{
Value n3_102948 = ({ const Value t242925[] = {d_102941}; call(G.nums2_4751, undefined, t242925, uint32_t(1)); }); Value x_102949 = ({ const Value t242926 = n3_102948; ({ const Value t242927[] = {Value(function(w17348, "", 2, {}, 2))}; invoke(t242926, NM(70), SITE(153521), t242927, uint32_t(1)); }); }); Value y_102950 = ({ const Value t242928 = n3_102948; ({ const Value t242929[] = {Value(function(w17349, "", 2, {}, 2))}; invoke(t242928, NM(70), SITE(153522), t242929, uint32_t(1)); }); });
(void)({ const Value t242930 = get(get(self, NM(171), SITE(153523)), NM(717), SITE(153524)); ({ const Value t242931[] = {made(SHAPE(1463), {kind3_102940, ({ const Value t242942 = ({ const Value t242932 = self; ({ const Value t242933[] = {d_102941}; invoke(t242932, NM(488), SITE(153525), t242933, uint32_t(1)); }); }); truthy(t242942) ? t242942 : listed({({ const Value t242934 = global(NM(14), SITE(153526)); ({ Arr* t242935 = array(1); spread(t242935, x_102949); const Value t242935r = invoke(t242934, NM(134), SITE(153527), t242935->a, uint32_t(t242935->n)); keep(t242935); t242935r; }); }), ({ const Value t242936 = global(NM(14), SITE(153528)); ({ Arr* t242937 = array(1); spread(t242937, y_102950); const Value t242937r = invoke(t242936, NM(134), SITE(153529), t242937->a, uint32_t(t242937->n)); keep(t242937); t242937r; }); }), ({ const Value t242938 = global(NM(14), SITE(153530)); ({ Arr* t242939 = array(1); spread(t242939, x_102949); const Value t242939r = invoke(t242938, NM(130), SITE(153531), t242939->a, uint32_t(t242939->n)); keep(t242939); t242939r; }); }), ({ const Value t242940 = global(NM(14), SITE(153532)); ({ Arr* t242941 = array(1); spread(t242941, y_102950); const Value t242941r = invoke(t242940, NM(130), SITE(153533), t242941->a, uint32_t(t242941->n)); keep(t242941); t242941r; }); })}); })})}; invoke(t242930, NM(2), SITE(153534), t242931, uint32_t(1)); }); });
}
}
if (less(on14_102947, Value(0.01), 1)) {
{
(void)({ const Value t242943 = self; ({ const Value t242944[] = {p_102943, element(G.GLOW2_4756, kind3_102940), on14_102947}; invoke(t242943, NM(3563), SITE(153535), t242944, uint32_t(3)); }); });
(void)({ const Value t242945 = self; ({ const Value t242946[] = {p_102943, listed({Value(255.0), Value(255.0), Value(255.0)}), Value((((equal(kind3_102940, TX(279)) || (equal(kind3_102940, TX(60)) && !truthy(({ Value t242948; t242948 = ({ const Value t242949 = get(get(self, NM(171), SITE(153536)), NM(66), SITE(153537)); if (t242949.none()) goto L242947; get(t242949, NM(392), SITE(153538)); }); L242947: t242948; })))) ? 0.04 : 0.12) * num(on14_102947)))}; invoke(t242945, NM(3563), SITE(153539), t242946, uint32_t(3)); }); });
}
}
(void)({ const bool t242950 = false; set(self, NM(470), Value(t242950), SITE(153540)); t242950; });
return undefined;
}
// function 145358
Value w17368(const Call& c) { (void)c;   const double g_103015 = num(c.fn->held_()[0]);  Value t_103016 = c[0]; 
return Value((num(t_103016) / g_103015));
}
// function 145382
Value w17377(const Call& c) { (void)c;   const Value b_103053 = c.fn->held_()[0];  Value v_103054 = c[0]; Value i_103055 = c[1]; 
return Value((num(v_103054) - num(element(b_103053, i_103055))));
}
// box 145452
Value w17399(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x02_103125 = c[0]; Value x12_103126 = c[1]; Value y02_103127 = c[2]; Value y12_103128 = c[3]; Value z0_103129 = c[4]; Value z1_103130 = c[5]; Value col_103131 = c[6]; 

(void)({ const Value t243220 = self; ({ const Value t243221[] = {listed({f17400(z0_103129, x02_103125, y02_103127, x12_103126, y12_103128), f17400(z1_103130, x02_103125, y02_103127, x12_103126, y12_103128)}), col_103131}; invoke(t243220, NM(3567), SITE(153681), t243221, uint32_t(2)); }); });
return undefined;
}
// function 145474
Value w17407(const Call& c) { Globals& G = *now_; (void)c;   const Value e_103159 = c.fn->held_()[0];  Value i_103164 = c[0]; 
return ({ const Value t243277[] = {get(e_103159, NM(124), SITE(153726)), element(get(e_103159, NM(117), SITE(153727)), i_103164), get(e_103159, NM(779), SITE(153728))}; call(G.add10_4770, undefined, t243277, uint32_t(3)); });
}
// full 146164
Value w17489(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_103452 = c[0]; Value t244079 = c[1]; if (t244079.undef()) t244079 = Value(1500.0); Value far8_103453 = t244079; 
double b_103454 = (less(far8_103453, Value(100.0), 0) ? 12.0 : 30.0);
{ double k_103455 = std::floor(((num(s2_103452) - b_103454) / 100.0));
for (; ({ double t244081 = k_103455; (t244081 < std::floor((num(add(s2_103452, far8_103453)) / 100.0))); }); (k_103455 = (k_103455 + 1.0))) {
if (!truthy(({ const Value t244082 = get(self, NM(450), SITE(154512)); ({ const Value t244083[] = {Value(k_103455)}; invoke(t244082, NM(84), SITE(154513), t244083, uint32_t(1)); }); }))) {
return Value(false);
}
} }
{ double k_103456 = std::floor(((num(s2_103452) - b_103454) / 200.0));
for (; ({ double t244085 = k_103456; (t244085 < std::floor((num(add(s2_103452, far8_103453)) / 200.0))); }); (k_103456 = (k_103456 + 1.0))) {
if (!truthy(({ const Value t244086 = get(self, NM(53), SITE(154514)); ({ const Value t244087[] = {Value(k_103456)}; invoke(t244086, NM(84), SITE(154515), t244087, uint32_t(1)); }); }))) {
return Value(false);
}
} }
return Value(!!truthy(({ Value t244089; t244089 = element(({ const Value t244090 = get(self, NM(544), SITE(154516)); if (t244090.none()) goto L244088; get(t244090, NM(152), SITE(154517)); }), 0.0); L244088: t244089; })));
}
// function 146507
Value w17535(const Call& c) { (void)c;   const Value y_103635 = c.fn->held_()[0]; const Value PY_103639 = c.fn->held_()[1]; const double r4_103636 = num(c.fn->held_()[2]);  Value h4_103642 = c[0]; Value z__103643 = c[1]; 
return add(y_103635, Value(((num(({ const Value t244539[] = {h4_103642, z__103643}; call(PY_103639, undefined, t244539, uint32_t(2)); })) - num(y_103635)) * r4_103636)));
}
// ours 147194
Value w17604(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_104129 = c[0]; Value st6_104130 = c[1]; Value s2_104131 = c[2]; Value ux_104132 = c[3]; Value uz_104133 = c[4]; 
Value v_104134 = ({ const Value t245588[] = {({ const Value t245589 = get(st6_104130, NM(296), SITE(155746)); truthy(t245589) ? t245589 : Value(0.0); })}; call(G.abs11_4844, undefined, t245588, uint32_t(1)); });
if ((less(v_104134, Value(0.3), 0) || !truthy(get(self, NM(81), SITE(155747))))) {
return Value(0.0);
}
Value X_104135 = ({ Value t245590 = get(get(self, NM(81), SITE(155748)), NM(103), SITE(155749)); add(t245590, get(q2_104129, NM(7), SITE(155750))); }); Value len3_104136 = ({ const Value t245591 = get(st6_104130, NM(85), SITE(155751)); truthy(t245591) ? t245591 : Value(4.5); }); Value on14_104137 = Value(function(w17605, "on14", 2, {s2_104131, st6_104130, len3_104136, v_104134, self}, 2));
return Value((truthy(({ const Value t245595[] = {X_104135, get(q2_104129, NM(171), SITE(155753))}; call(on14_104137, undefined, t245595, uint32_t(2)); })) ? 1.0 : (truthy(({ const Value t245594 = ux_104132; truthy(t245594) ? t245594 : uz_104133; })) ? (truthy(({ const Value t245592[] = {add(X_104135, Value((num(ux_104132) * 0.5))), ({ Value t245593 = get(q2_104129, NM(171), SITE(155752)); add(t245593, Value((num(uz_104133) * 0.5))); })}; call(on14_104137, undefined, t245592, uint32_t(2)); })) ? (-1.0) : 0.0) : 0.0)));
}
// function 149473
Value w17759(const Call& c) { Globals& G = *now_; (void)c;     Value v2_105071 = c[0]; 
return ({ const Value t248487[] = {v2_105071, Value(0.4), Value(2.5)}; call(G.clamp4_264, undefined, t248487, uint32_t(3)); });
}
// roofed_ 149922
Value w17805(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_105342 = c[0]; Value z_105343 = c[1]; 
Value l_105344 = get(self, NM(2100), SITE(158925)); Value e_105345 = get(self, NM(287), SITE(158926));
double k_105346 = 1000000.0;
if (!truthy(l_105344)) {
return Value((-1.0));
}
for (Walk t249131(l_105344); t249131.next();) { Value q2_105347 = t249131.now();
{ double n3_105348 = 0.0;
for (; (n3_105348 < 3.0); (n3_105348 = (n3_105348 + 1.0))) {
(void)(k_105346 = ({ double t249137 = k_105346; Jmin(t249137, num(({ double t249136 = ({ double t249135 = ({ Value t249133 = element(q2_105347, (n3_105348 * 4.0)); (num(t249133) * (num(x_105342) - num(element(e_105345, 0.0)))); }); (t249135 + ({ Value t249134 = element(q2_105347, ((n3_105348 * 4.0) + 1.0)); (num(t249134) * (num(z_105343) - num(element(e_105345, 2.0)))); })); }); add(Value(t249136), element(q2_105347, ((n3_105348 * 4.0) + 2.0))); }))); }));
} }
}
return Value(k_105346);
}
// under_ 149929
Value w17806(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_105349 = c[0]; Value K2_105350 = c[1]; Value x_105351 = c[2]; Value z_105352 = c[3]; 
Value d_105353 = ({ const Value t249139 = self; Value t249138 = get(t249139, NM(2436), SITE(158927)); if (!truthy(t249138)) { t249138 = ({ Arr* t249140 = array(2); spread(t249140, G.LAMPS_347); t249140->push(Value(0.0)); Value{t249140}; }); set(t249139, NM(2436), t249138, SITE(158928)); } t249138; }); Value t_105354 = ({ const Value t249143 = get(self, NM(548), SITE(158929)); !truthy(t249143) ? t249143 : get(({ const Value t249141 = get(self, NM(4), SITE(158930)); ({ const Value t249142[] = {s2_105349}; invoke(t249141, NM(455), SITE(158931), t249142, uint32_t(1)); }); }), NM(176), SITE(158932)); }); Value m3_105355 = ({ const Value t249145 = t_105354; !truthy(t249145) ? t249145 : ({ const Value t249144[] = {self}; call(G.gl2_4968, undefined, t249144, uint32_t(1)); }); });
if (truthy(m3_105355)) {
{
{ double i_105359 = 0.0;
for (; (i_105359 < 3.0); (i_105359 = (i_105359 + 1.0))) {
(void)({ double t249152 = i_105359; ({ const Value t249151 = ({ const Value t249147[] = {({ Value t249150 = ({ Value t249149 = ({ Value t249148 = element(m3_105355, i_105359); add(t249148, element(m3_105355, (4.0 + i_105359))); }); add(t249149, element(m3_105355, (8.0 + i_105359))); }); add(t249150, element(m3_105355, (12.0 + i_105359))); })}; call(G.clamp4_264, undefined, t249147, uint32_t(1)); }); put(d_105353, Value(t249152), t249151); t249151; }); });
} }
(void)({ const double t249156 = ({ Value t249155 = ({ const Value t249153[] = {Value((num(s2_105349) - num(get(t_105354, NM(103), SITE(158933))))), Value((-1.0)), Value(15.0)}; call(G.ease_267, undefined, t249153, uint32_t(3)); }); (num(t249155) * (1.0 - num(({ const Value t249154[] = {Value((num(s2_105349) - num(get(t_105354, NM(101), SITE(158934))))), Value((-15.0)), Value(1.0)}; call(G.ease_267, undefined, t249154, uint32_t(3)); })))); }); put(d_105353, Value(3.0), Value(t249156)); t249156; });
}
} else {
{
{ double i_105360 = 0.0;
for (; (i_105360 < 3.0); (i_105360 = (i_105360 + 1.0))) {
(void)({ double t249160 = i_105360; ({ const Value t249159 = ({ Value t249158 = G.LAMPS_347; element(t249158, i_105360); }); put(d_105353, Value(t249160), t249159); t249159; }); });
} }
(void)({ const double t249161 = f60(get(self, NM(4), SITE(158935)), s2_105349); put(d_105353, Value(3.0), Value(t249161)); t249161; });
}
}
if (truthy(({ Value t249163; t249163 = ({ const Value t249164 = get(get(self, NM(4), SITE(158936)), NM(1903), SITE(158937)); if (t249164.none()) goto L249162; get(t249164, NM(491), SITE(158938)); }); L249162: t249163; }))) {
{
{ double i_105361 = 0.0;
for (; (i_105361 < 3.0); (i_105361 = (i_105361 + 1.0))) {
(void)({ double t249168 = i_105361; ({ const Value t249167 = ({ Value t249166 = G.LEVEL8_4966; element(t249166, i_105361); }); put(d_105353, Value(t249168), t249167); t249167; }); });
} }
(void)({ const double t249169 = 1.0; put(d_105353, Value(3.0), Value(t249169)); t249169; });
}
}
Value u_105356 = ({ const Value t249171 = self; Value t249170 = get(t249171, NM(898), SITE(158939)); if (!truthy(t249170)) { t249170 = listed({Value(0.0), Value(0.0), Value(0.0)}); set(t249171, NM(898), t249170, SITE(158940)); } t249170; }); double k_105357 = ((equal(x_105351, ({ 0.0; undefined; })) || less(element(d_105353, 3.0), Value(1.0), 3)) ? 0.0 : ({ Value t249175 = ({ const Value t249172[] = {({ const Value t249173 = self; ({ const Value t249174[] = {x_105351, z_105352}; invoke(t249173, NM(3691), SITE(158941), t249174, uint32_t(2)); }); }), Value((-5.0)), Value(0.5)}; call(G.ease_267, undefined, t249172, uint32_t(3)); }); (num(t249175) * (1.0 - num(element(d_105353, 3.0)))); })); Value q2_105358 = ((k_105357 > 0.01) ? ({ const Value t249176 = get(K2_105350, NM(207), SITE(158942)); ({ const Value t249177[] = {listed({Value(255.0), Value(255.0), Value(255.0)})}; invoke(t249176, NM(193), SITE(158943), t249177, uint32_t(1)); }); }) : null);
{ double i_105362 = 0.0;
for (; (i_105362 < 3.0); (i_105362 = (i_105362 + 1.0))) {
(void)({ double t249182 = i_105362; ({ const double t249181 = (truthy(q2_105358) ? (k_105357 * ({ double t249180 = ((num(element(q2_105358, i_105362)) / 255.0) * 0.78); Jmax(t249180, num(({ Value t249179 = G.CEILING_4980; element(t249179, i_105362); }))); })) : 0.0); put(u_105356, Value(t249182), Value(t249181)); t249181; }); });
} }
return element(d_105353, 3.0);
}
// function 151490
Value w17938(const Call& c) { (void)c;     Value q2_106232 = c[0]; 
return Value(({ Value t251154 = get(q2_106232, NM(1245), SITE(160687)); less(t251154, get(q2_106232, NM(1093), SITE(160688)), 0); }));
}
// function 151661
Value w17950(const Call& c) { (void)c;     Value p_106342 = c[0]; 
return element(p_106342, 0.0);
}
// shrug 151778
Value w17961(const Call& c) { Globals& G = *now_; (void)c;     Value o_106375 = c[0]; Value u_106376 = c[1]; 
double s2_106377 = ({ Value t251346 = ({ const Value t251344[] = {Value((num(u_106376) * 4.0))}; call(G.ease10_5039, undefined, t251344, uint32_t(1)); }); (num(t251346) * (1.0 - num(({ const Value t251345[] = {Value(((num(u_106376) * 4.0) - 4.4))}; call(G.ease10_5039, undefined, t251345, uint32_t(1)); })))); });
(void)({ const Value t251347[] = {o_106375, Value(G.STAND2_5056), Value((-2.0)), Value((6.0 - (10.0 * s2_106377))), TX(2301), TX(2301)}; call(G.pose3_5072, undefined, t251347, uint32_t(6)); });
{ double h4_106378 = 9.0;
for (; (h4_106378 < 13.0); (void)(h4_106378 = (h4_106378 + 2.0))) {
{
(void)({ double t251351 = h4_106378; ({ const Value t251350 = ({ const Value t251349[] = {element(o_106375, h4_106378), element(get(G.SPOTS_5070, NM(143), SITE(160811)), 0.0), Value(s2_106377)}; call(G.mix12_5038, undefined, t251349, uint32_t(3)); }); put(o_106375, Value(t251351), t251350); t251350; }); });
(void)({ double t251354 = (h4_106378 + 1.0); ({ const Value t251353 = ({ const Value t251352[] = {element(o_106375, (h4_106378 + 1.0)), Value((num(element(get(G.SPOTS_5070, NM(143), SITE(160812)), 1.0)) - 0.06)), Value(s2_106377)}; call(G.mix12_5038, undefined, t251352, uint32_t(3)); }); put(o_106375, Value(t251354), t251353); t251353; }); });
}
} }
(void)({ const double t251355 = (1.0 + s2_106377); put(o_106375, Value(13.0), Value(t251355)); t251355; });
return undefined;
}
// Y 153748
double f18086(Value m3_107199, Value y_107191, Value k_107192) { 
return (num(y_107191) - (num(m3_107199) * num(k_107192)));
}
// function 153831
Value w18091(const Call& c) { (void)c;   const Value q2_107208 = c.fn->held_()[0];  Value p_107238 = c[0]; 
return Value(({ Value t254196 = element(p_107238, 1.0); less(t254196, add(get(q2_107208, NM(138), SITE(163166)), Value(0.01)), 1); }));
}
// T6 153874
Value f18094(Value p_107262, double d_107263, Value P15_107252, Value k_107247, Value hx7_107257, double C1_107255, double S110_107256, double hy2_107258) { 
double X_107264 = (({ Value t254252 = element(p_107262, 0.0); (num(t254252) - num(element(element(P15_107252, 0.0), 0.0))); }) * num(k_107247)); double Y_107265 = ((-({ double t254253 = (num(element(p_107262, 1.0)) - d_107263); (t254253 - num(element(element(P15_107252, 0.0), 1.0))); })) * num(k_107247));
return listed({Value((num(add(hx7_107257, Value((X_107264 * C1_107255)))) - (Y_107265 * S110_107256))), Value(((hy2_107258 + (X_107264 * S110_107256)) + (Y_107265 * C1_107255)))});
}
// cheer 153921
Value w18101(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value f3_107285 = get(self, NM(404), SITE(163229));
return (truthy(f3_107285) ? made(SHAPE(2480), {Value(({ Value t254275 = ({ const Value t254273[] = {Value((num(get(f3_107285, NM(174), SITE(163230))) * 3.0))}; call(G.ease10_5039, undefined, t254273, uint32_t(1)); }); (num(t254275) * (1.0 - num(({ const Value t254274[] = {Value(((num(get(f3_107285, NM(174), SITE(163231))) * 3.0) - 11.0))}; call(G.ease10_5039, undefined, t254274, uint32_t(1)); })))); })), Value((equal(get(f3_107285, NM(83), SITE(163233)), TX(1417)) ? std::sin((({ Value t254276 = get(f3_107285, NM(174), SITE(163232)); (num(t254276) * G.TAU63_5032); }) * 1.6)) : 0.0)), Value((equal(get(f3_107285, NM(83), SITE(163235)), TX(14036)) ? (std::sin((({ Value t254277 = get(f3_107285, NM(174), SITE(163234)); (num(t254277) * G.TAU63_5032); }) * 2.0)) * 0.05) : 0.0)), Value(equal(get(f3_107285, NM(83), SITE(163236)), TX(14036)))}) : null);
}
// function 154627
Value w18146(const Call& c) { (void)c;     Value v_107646 = c[0]; 
return Value((num(v_107646) / 255.0));
}
// function 155034
Value w18177(const Call& c) { (void)c;   const Value now5_107882 = c.fn->held_()[0];  Value t_107883 = c[0]; 
return Value(((num(now5_107882) - num(t_107883)) < 60000.0));
}
// wide 155113
Value w18187(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_107915 = c[0]; Value box11_107916 = c[1]; Value q2_107917 = c[2]; 
double more8_107918 = (truthy(get(q2_107917, NM(654), SITE(164691))) ? 0.5 : 1.0); double base11_107919 = (truthy(get(q2_107917, NM(260), SITE(164692))) ? 0.33 : 0.29); Value C7_107920 = ({ const bool t255900 = equal(get(q2_107917, NM(1464), SITE(164693)), Value(2.0)); !t255900 ? Value(t255900) : ({ Value t255898; t255898 = ({ const Value t255899 = element(G.ENDS_940, i_107915); if (t255899.none()) goto L255897; get(t255899, NM(1582), SITE(164694)); }); L255897: t255898; }); });
if (!truthy(C7_107920)) {
return Value((base11_107919 + (more8_107918 * (equal(get(q2_107917, NM(1464), SITE(164700)), Value(0.0)) ? (truthy(get(q2_107917, NM(260), SITE(164696))) ? 0.11 : ((equal(i_107915, Value(15.0)) && !truthy(get(q2_107917, NM(654), SITE(164695)))) ? 0.012 : 0.025)) : (truthy(({ const bool t255902 = equal(get(q2_107917, NM(1464), SITE(164699)), Value(1.0)); !t255902 ? Value(t255902) : ({ const Value t255901[] = {i_107915}; call(G.lensOf_5019, undefined, t255901, uint32_t(1)); }); })) ? (truthy(get(q2_107917, NM(260), SITE(164697))) ? 0.09 : 0.07) : (truthy(get(q2_107917, NM(260), SITE(164698))) ? 0.17 : 0.13))))));
}
return ({ const Value t255903[] = {Value(({ double t255907 = (-num(({ const Value t255904 = G.Cab_5005; ({ const Value t255905[] = {i_107915, box11_107916, ({ const Value t255906[] = {box11_107916}; call(G.scaleOf_5127, undefined, t255906, uint32_t(1)); }), q2_107917}; invoke(t255904, NM(3861), SITE(164701), t255905, uint32_t(4)); }); }))); (t255907 / num(get(box11_107916, NM(140), SITE(164702)))); })), Value(base11_107919), Value((truthy(get(q2_107917, NM(260), SITE(164703))) ? 0.48 : 0.42))}; call(G.clamp23_5125, undefined, t255903, uint32_t(3)); });
}
// function 155245
Value w18207(const Call& c) { (void)c;   const Value h4_108019 = c.fn->held_()[0];  Value n3_108021 = c[0]; 
return ({ const Value t256312[] = {({ const Value t256313 = h4_108019; ({ const Value t256314[] = {n3_108021, add(n3_108021, Value(2.0))}; invoke(t256313, NM(74), SITE(165109), t256314, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(165108)), undefined, t256312, uint32_t(2)); });
}
// function 155380
Value w18224(const Call& c) { Globals& G = *now_; (void)c;   const Value ve_108054 = c.fn->held_()[0];  Value o_108064 = c[0]; 
Value h4_108065 = get(ve_108054, NM(504), SITE(165218));
if (truthy(h4_108065)) {
{
for (Keys t256402(h4_108065); t256402.next();) { Value k_108066 = t256402.now();
if (!truthy(({ const Value t256403 = G.PLACE2_5138; ({ const Value t256404[] = {k_108066}; invoke(t256403, NM(84), SITE(165219), t256404, uint32_t(1)); }); }))) {
(void)({ const Value t256405 = element(h4_108065, k_108066); put(o_108064, k_108066, t256405); t256405; });
}
}
}
}
return o_108064;
}
// function 155798
Value w18242(const Call& c) { (void)c;   const Value cab3_108263 = c.fn->held_()[0];  Value q3_108278 = c[0]; 
return ({ const Value t257325 = cab3_108263; truthy(t257325) ? t257325 : Value(equal(element(q3_108278, 0.0), TX(5198))); });
}
// function 156449
Value w18332(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value best2_108506 = c.fn->held_()[0]; const Value i_108504 = c.fn->held_()[1];  Value c3_108519 = c[0]; 
Value b2_108520 = ({ const Value t258074[] = {get(c3_108519, NM(532), SITE(166886))}; call(best2_108506, undefined, t258074, uint32_t(1)); });
return glue({TX(14224), get(c3_108519, NM(532), SITE(166887)), TX(5155), (equal(get(c3_108519, NM(532), SITE(166888)), i_108504) ? TX(2613) : TX(2)), TX(14225), ({ const Value t258075[] = {({ const Value t258076[] = {c3_108519}; call(G.called_5178, undefined, t258076, uint32_t(1)); })}; call(G.h_5179, undefined, t258075, uint32_t(1)); }), TX(14226), ({ ({ const Value t258077 = G.U_21; ({ const Value t258078[] = {null, c3_108519}; invoke(t258077, NM(76), SITE(166889), t258078, uint32_t(2)); }); }); (({ const Value t258079 = G.U_21; ({ const Value t258080[] = {TX(2824), get(c3_108519, NM(2003), SITE(166890))}; invoke(t258079, NM(103), SITE(166891), t258080, uint32_t(2)); }); })); }), TX(14227), (less(get(get(c3_108519, NM(1274), SITE(166897)), NM(755), SITE(166898)), Value(1.0), 0) ? add(Value(Jround((num(get(get(c3_108519, NM(1274), SITE(166892)), NM(755), SITE(166893))) * 1000.0))), TX(14228)) : add(({ const Value t258081 = get(get(c3_108519, NM(1274), SITE(166894)), NM(755), SITE(166895)); ({ const Value t258082[] = {Value(1.0)}; invoke(t258081, NM(437), SITE(166896), t258082, uint32_t(1)); }); }), TX(69))), TX(2992), (truthy(b2_108520) ? add(TX(14229), ({ const Value t258083 = get(b2_108520, NM(2105), SITE(166899)); ({ const Value t258084[] = {Value(2.0)}; invoke(t258083, NM(437), SITE(166900), t258084, uint32_t(1)); }); })) : add(TX(14230), ({ const Value t258086 = get(({ Value t258085 = get(c3_108519, NM(1458), SITE(166901)); element(t258085, get(get(get(self, NM(3876), SITE(166902)), NM(3896), SITE(166903)), NM(1458), SITE(166904))); }), NM(2022), SITE(166905)); ({ const Value t258087[] = {Value(2.0)}; invoke(t258086, NM(437), SITE(166906), t258087, uint32_t(1)); }); }))), TX(14231)});
}
// function 156635
Value w18360(const Call& c) { Globals& G = *now_; (void)c;   const Value o_108588 = c.fn->held_()[0]; const Value s2_108586 = c.fn->held_()[1];  Value r4_108600 = c[0]; Value g_108601 = c[1]; 
return ({ const Value t258332[] = {add(TX(199), g_108601), glue({({ const Value t258333 = G.U_21; ({ const Value t258334[] = {Value(((((num(get(s2_108586, NM(2006), SITE(167175))) * M_PI) / 30.0) / num(r4_108600)) * 3.6))}; invoke(t258333, NM(296), SITE(167176), t258334, uint32_t(1)); }); }), TX(67), get(G.U_21, NM(126), SITE(167177))})}; call(o_108588, undefined, t258332, uint32_t(2)); });
}
// crossing 156809
Value w18376(const Call& c) { (void)c;     Value g_108644 = c[0]; Value finish2_108645 = c[1]; 
{ double k_108646 = 1.0;
for (; ({ double t258396 = k_108646; less(Value(t258396), lengthOf(g_108644, SITE(167240)), 0); }); (k_108646 = (k_108646 + 1.0))) {
if (less(element(g_108644, k_108646), finish2_108645, 3)) {
return Value((({ double t258399 = (k_108646 - 1.0); (t258399 + ({ double t258398 = (num(finish2_108645) - num(element(g_108644, (k_108646 - 1.0)))); (t258398 / ({ Value t258397 = element(g_108644, k_108646); (num(t258397) - num(element(g_108644, (k_108646 - 1.0)))); })); })); }) / 10.0));
}
} }
return null;
}
// halfWide 156917
Value w18388(const Call& c) { (void)c;     Value o_108667 = c[0]; 
double a2_108668 = Jmin(0.5, std::fabs(num(({ const Value t258450 = get(o_108667, NM(857), SITE(167259)); truthy(t258450) ? t258450 : Value(0.0); }))));
return Value(({ double t258451 = ((num(get(o_108667, NM(4), SITE(167260))) / 2.0) * std::cos(a2_108668)); (t258451 + ((Jmin(num(get(o_108667, NM(85), SITE(167261))), 5.0) / 2.0) * std::sin(a2_108668))); }));
}
// fresh 159218
Value w18572(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t260822 = made(SHAPE(2565), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(false), Value(object()), get(self, NM(174), SITE(169710)), get(self, NM(174), SITE(169711))}); set(self, NM(219), t260822, SITE(169712)); t260822; });
(void)({ const double t260823 = G.READY2_5343; set(self, NM(2875), Value(t260823), SITE(169713)); t260823; });
return undefined;
}
// function 159841
Value w18625(const Call& c) { (void)c;     Value a2_109652 = c[0]; Value b_109653 = c[1]; 
return add(a2_109652, b_109653);
}
// function 160251
Value w18712(const Call& c) { Globals& G = *now_; (void)c;     Value e_109853 = c[0]; 
return Value((({ double t262606 = ({ double t262603 = ({ Value t262601 = ({ const Value t262598 = e_109853; ({ const Value t262599[] = {TX(14451), TX(608)}; invoke(t262598, NM(81), SITE(171272), t262599, uint32_t(2)); }); }); (num(t262601) * (truthy(({ const Value t262600[] = {e_109853, TX(14452), TX(14453)}; call(G.at16_5367, undefined, t262600, uint32_t(3)); })) ? 0.0 : 1.0)); }); (t262603 * num(({ Value t262602 = get(e_109853, NM(549), SITE(171273)); add(t262602, Value((0.3 * num(get(e_109853, NM(426), SITE(171274)))))); }))); }); (t262606 * num(add(Value(0.35), ({ const Value t262604 = e_109853; ({ const Value t262605[] = {Value(20.0), Value(160.0)}; invoke(t262604, NM(652), SITE(171275), t262605, uint32_t(2)); }); })))); }) * 0.8));
}
// function 160253
Value w18714(const Call& c) { (void)c;     Value e_109855 = c[0]; 
return Value((({ double t262620 = ({ Value t262617 = ({ const Value t262613 = e_109855; ({ const Value t262614[] = {TX(14451), TX(608)}; invoke(t262613, NM(81), SITE(171279), t262614, uint32_t(2)); }); }); (num(t262617) * num(({ Value t262616 = get(e_109855, NM(4086), SITE(171280)); add(t262616, Value(({ double t262615 = (0.5 * num(get(e_109855, NM(502), SITE(171281)))); (t262615 * num(get(e_109855, NM(4087), SITE(171282)))); }))); }))); }); (t262620 * num(({ const Value t262618 = e_109855; ({ const Value t262619[] = {Value(60.0), Value(205.0)}; invoke(t262618, NM(652), SITE(171283), t262619, uint32_t(2)); }); }))); }) * 0.8));
}
// function 160279
Value w18738(const Call& c) { (void)c;     Value e_109879 = c[0]; 
return Value((({ Value t262795 = ({ const Value t262791 = e_109879; ({ const Value t262792[] = {TX(2240), TX(14457)}; invoke(t262791, NM(81), SITE(171366), t262792, uint32_t(2)); }); }); (num(t262795) * num(({ const Value t262793 = e_109879; ({ const Value t262794[] = {Value(0.0), Value(5.0)}; invoke(t262793, NM(624), SITE(171367), t262794, uint32_t(2)); }); }))); }) * 0.5));
}
// function 160360
Value w18812(const Call& c) { Globals& G = *now_; (void)c;     Value e_109953 = c[0]; 
return Value((({ double t263295 = ({ Value t263293 = ({ Value t263291 = ({ const Value t263287 = e_109953; ({ const Value t263288[] = {Value(1800.0)}; invoke(t263287, NM(450), SITE(171598), t263288, uint32_t(1)); }); }); add(t263291, Value((0.5 * num(({ const Value t263289 = e_109953; ({ const Value t263290[] = {TX(486)}; invoke(t263289, NM(81), SITE(171599), t263290, uint32_t(1)); }); }))))); }); (num(t263293) * num(({ const Value t263292[] = {e_109953}; call(G.work_5370, undefined, t263292, uint32_t(1)); }))); }); (t263295 * num(({ const Value t263294[] = {get(e_109953, NM(608), SITE(171600)), Value((-4.0)), Value(3.0)}; call(G.up3_5365, undefined, t263294, uint32_t(3)); }))); }) * 0.5));
}
// function 160411
Value w18865(const Call& c) { Globals& G = *now_; (void)c;     Value e_110006 = c[0]; 
return Value((({ double t263699 = ({ Value t263698 = ({ const Value t263696 = get(e_110006, NM(1751), SITE(171783)); truthy(t263696) ? t263696 : ({ const Value t263695[] = {e_110006, TX(2077), TX(14447)}; call(G.at16_5367, undefined, t263695, uint32_t(3)); }); }); (num(t263698) * num(({ const Value t263697[] = {get(e_110006, NM(505), SITE(171784)), Value(1.0), Value(4.0)}; call(G.up3_5365, undefined, t263697, uint32_t(3)); }))); }); (t263699 * double(less(get(e_110006, NM(608), SITE(171785)), Value((-2.0)), 1))); }) * 0.9));
}
// function 160531
Value w18923(const Call& c) { (void)c;     Value e_110072 = c[0]; 
return Value((({ double t263939 = ({ double t263936 = ({ bool t263933 = less(get(e_110072, NM(140), SITE(171893)), Value(1500.0), 1); (double(t263933) * num(({ const Value t263931 = e_110072; ({ const Value t263932[] = {TX(14450)}; invoke(t263931, NM(81), SITE(171894), t263932, uint32_t(1)); }); }))); }); (t263936 * num(({ const Value t263934 = e_110072; ({ const Value t263935[] = {Value(4.0), Value(12.0)}; invoke(t263934, NM(624), SITE(171895), t263935, uint32_t(2)); }); }))); }); (t263939 * num(({ const Value t263937 = e_110072; ({ const Value t263938[] = {Value(118.0), Value(272.0)}; invoke(t263937, NM(652), SITE(171896), t263938, uint32_t(2)); }); }))); }) * 1.5));
}
// sun_ 160737
Value w19054(const Call& c) { Globals& G = *now_; (void)c;   const Value sun_110213 = c.fn->held_()[0];  Value a3_110223 = c[0]; Value b_110224 = c[1]; 
return ({ const Value t264963[] = {sun_110213, a3_110223, b_110224}; call(G.up4_5387, undefined, t264963, uint32_t(3)); });
}
// takes 160844
Value w19066(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_110262 = c[0]; 
return ({ const Value t265127 = get(self, NM(171), SITE(172668)); ({ const Value t265128[] = {({ const Value t265129 = get(element(element(G.VOX_5393, v_110262), 7.0), NM(304), SITE(172669)); truthy(t265129) ? t265129 : v_110262; })}; invoke(t265127, NM(3126), SITE(172670), t265128, uint32_t(1)); }); });
}
// takes 161375
Value w19128(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_110525 = c[0]; 
return ({ const Value t266040 = self; ({ const Value t266041[] = {k_110525}; invoke(t266040, NM(3126), SITE(173563), t266041, uint32_t(1)); }); });
}
// function 162218
Value w19220(const Call& c) { (void)c;   const Value g_110880 = c.fn->held_()[0]; const Value s2_110879 = c.fn->held_()[1];   
{ try {
(void)({ const Value t267401 = g_110880; invoke(t267401, NM(3908), SITE(174887), nullptr, uint32_t(0)); });
(void)({ const Value t267402 = s2_110879; invoke(t267402, NM(3908), SITE(174888), nullptr, uint32_t(0)); });
}
 catch (Thrown& t267400) { (void)t267400; 
} }
return undefined;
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
// event 163164
Value w19384(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_111393 = c[0]; Value a2_111394 = c[1]; Value b_111395 = c[2]; 
(void)({ const Value t268879 = get(self, NM(2217), SITE(176105)); ({ const Value t268880[] = {e_111393, a2_111394, b_111395}; invoke(t268879, NM(2255), SITE(176106), t268880, uint32_t(3)); }); });
return undefined;
}
// mouth2 163910
Value f19433(Value a3_111739, double y2_111740, double d_111741, Value x_111719, Value k_111721, double r4_111730) { Globals& G = *now_; 
(void)({ const Value t269931 = x_111719; invoke(t269931, NM(35), SITE(177023), nullptr, uint32_t(0)); });
(void)({ const Value t269932 = x_111719; ({ const Value t269933[] = {a3_111739, Value(y2_111740)}; invoke(t269932, NM(187), SITE(177024), t269933, uint32_t(2)); }); });
(void)({ const Value t269934 = x_111719; ({ const Value t269935[] = {Value(d_111741)}; invoke(t269934, NM(279), SITE(177025), t269935, uint32_t(1)); }); });
(void)({ const Value t269936 = TX(4199); set(x_111719, NM(27), t269936, SITE(177026)); t269936; });
(void)({ const Value t269937 = G.INK8_5445; set(x_111719, NM(289), t269937, SITE(177027)); t269937; });
(void)({ const double t269938 = 1.0; set(x_111719, NM(290), Value(t269938), SITE(177028)); t269938; });
(void)({ const Value t269939 = x_111719; invoke(t269939, NM(119), SITE(177029), nullptr, uint32_t(0)); });
(void)({ const Value t269940 = x_111719; ({ const Value t269941[] = {Value(0.0), Value(((-0.15) * num(k_111721)))}; invoke(t269940, NM(326), SITE(177030), t269941, uint32_t(2)); }); });
(void)({ const Value t269942 = x_111719; ({ const Value t269943[] = {Value(((-0.2) * num(k_111721))), Value(((-r4_111730) / 2.0))}; invoke(t269942, NM(276), SITE(177031), t269943, uint32_t(2)); }); });
(void)({ const Value t269944 = x_111719; ({ const Value t269945[] = {Value(((-0.2) * num(k_111721))), Value((r4_111730 / 2.0))}; invoke(t269944, NM(276), SITE(177032), t269945, uint32_t(2)); }); });
(void)({ const Value t269946 = x_111719; ({ const Value t269947[] = {Value(0.0), Value((0.15 * num(k_111721)))}; invoke(t269946, NM(276), SITE(177033), t269947, uint32_t(2)); }); });
(void)({ const Value t269948 = x_111719; invoke(t269948, NM(277), SITE(177034), nullptr, uint32_t(0)); });
(void)({ const Value t269949 = x_111719; invoke(t269949, NM(204), SITE(177035), nullptr, uint32_t(0)); });
(void)({ const Value t269950 = x_111719; invoke(t269950, NM(291), SITE(177036), nullptr, uint32_t(0)); });
(void)({ const Value t269951 = TX(14614); set(x_111719, NM(27), t269951, SITE(177037)); t269951; });
(void)({ const Value t269952 = x_111719; invoke(t269952, NM(119), SITE(177038), nullptr, uint32_t(0)); });
(void)({ const Value t269953 = x_111719; ({ const Value t269954[] = {Value(0.0), Value(0.0), Value((0.04 * num(k_111721))), Value((0.15 * num(k_111721))), Value(0.0), Value(0.0), Value(G.TAU66_5443)}; invoke(t269953, NM(324), SITE(177039), t269954, uint32_t(7)); }); });
(void)({ const Value t269955 = x_111719; invoke(t269955, NM(204), SITE(177040), nullptr, uint32_t(0)); });
(void)({ const Value t269956 = x_111719; invoke(t269956, NM(40), SITE(177041), nullptr, uint32_t(0)); });
return undefined;
}
// function 164650
Value w19505(const Call& c) { Globals& G = *now_; (void)c;   const Value L5_112066 = c.fn->held_()[0]; const double li_112113 = num(c.fn->held_()[1]); const double hz_112112 = num(c.fn->held_()[2]);  Value q2_112120 = c[0]; 
return ({ const Value t271161[] = {({ const Value t271162[] = {({ const Value t271163 = L5_112066; ({ const Value t271164[] = {q2_112120}; invoke(t271163, NM(193), SITE(178063), t271164, uint32_t(1)); }); }), q2_112120, Value((0.3 * li_112113))}; call(G.mixc3_2579, undefined, t271162, uint32_t(3)); }), get(L5_112066, NM(506), SITE(178064)), Value(hz_112112)}; call(G.mixc3_2579, undefined, t271161, uint32_t(3)); });
}
// constructor 167475
Value w19743(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t274649 = ({ const double t274648 = 0.0; set(self, NM(129), Value(t274648), SITE(181335)); t274648; }); set(self, NM(522), Value(t274649), SITE(181336)); t274649; });
return self;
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
// function 168362
Value w19823(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_113685 = c[0]; Value v2_113686 = c[1]; 
return ({ const Value t275935 = get(self, NM(3876), SITE(182810)); ({ const Value t275936[] = {TX(3010), made(SHAPE(1211), {k_113685, v2_113686})}; invoke(t275935, NM(2539), SITE(182811), t275936, uint32_t(2)); }); });
}
// way 168382
Value w19825(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_113697 = c[0]; Value v_113698 = c[1]; Value was_113699 = c[2]; 
Value D11_113700 = get(self, NM(1107), SITE(182855)); Value f3_113701 = get(self, NM(685), SITE(182856)); Value note2_113702 = Value(function(w19826, "note2", 2, {self}, 2));
if (truthy(({ const Value t275967 = get(was_113699, NM(433), SITE(182857)); !truthy(t275967) ? t275967 : get(D11_113700, NM(610), SITE(182858)); }))) {
(void)({ const Value t275968[] = {TX(117), Value(5.0)}; call(note2_113702, undefined, t275968, uint32_t(2)); });
} else {
if (truthy(({ const Value t275969 = get(D11_113700, NM(3178), SITE(182859)); !truthy(t275969) ? t275969 : Value(!truthy(get(was_113699, NM(2062), SITE(182860)))); }))) {
{
(void)({ const Value t275970[] = {TX(14697), Value(4.5)}; call(note2_113702, undefined, t275970, uint32_t(2)); });
(void)({ Value t275976 = get(self, NM(781), SITE(182863)); ({ const Value t275975 = ({ const Value t275974 = ({ Value t275972; t275972 = ({ const Value t275973 = get(f3_113701, NM(756), SITE(182861)); if (t275973.none()) goto L275971; get(t275973, NM(83), SITE(182862)); }); L275971: t275972; }); truthy(t275974) ? t275974 : TX(54); }); set(t275976, NM(83), t275975, SITE(182864)); t275975; }); });
(void)({ Value t275982 = get(self, NM(781), SITE(182868)); ({ const Value t275981 = ({ const Value t275980 = ({ Value t275978; t275978 = ({ const Value t275979 = get(f3_113701, NM(756), SITE(182865)); if (t275979.none()) goto L275977; get(t275979, NM(103), SITE(182866)); }); L275977: t275978; }); !t275980.none() ? t275980 : get(self, NM(1912), SITE(182867)); }); set(t275982, NM(123), t275981, SITE(182869)); t275981; }); });
}
} else {
if (truthy(({ const Value t275984 = ({ const Value t275983 = get(was_113699, NM(3047), SITE(182870)); !truthy(t275983) ? t275983 : Value(!truthy(get(was_113699, NM(1197), SITE(182871)))); }); !truthy(t275984) ? t275984 : Value(!truthy(get(self, NM(143), SITE(182872)))); }))) {
{
if (!truthy(get(f3_113701, NM(756), SITE(182873)))) {
(void)({ const Value t275985[] = {TX(305), Value(3.5)}; call(note2_113702, undefined, t275985, uint32_t(2)); });
} else {
if (({ Value t275986 = get(D11_113700, NM(610), SITE(182874)); !equal(t275986, get(was_113699, NM(4254), SITE(182875))); })) {
(void)({ const Value t275987[] = {(truthy(get(D11_113700, NM(610), SITE(182876))) ? TX(2613) : TX(3561)), Value((truthy(get(D11_113700, NM(610), SITE(182877))) ? 2.3 : 2.0))}; call(note2_113702, undefined, t275987, uint32_t(2)); });
}
}
}
}
}
}
if (truthy(({ const Value t275989 = ({ const Value t275988 = get(D11_113700, NM(638), SITE(182878)); !truthy(t275988) ? t275988 : Value(!truthy(get(was_113699, NM(1197), SITE(182879)))); }); !truthy(t275989) ? t275989 : Value(less(v_113698, Value(0.0), 1)); }))) {
(void)({ const Value t275990[] = {TX(1297), Value(3.0)}; call(note2_113702, undefined, t275990, uint32_t(2)); });
}
return undefined;
}
// code 169372
Value w19930(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_114205 = c[0]; 
if (less(get(self, NM(126), SITE(184775)), Value(16.0), 0)) {
(void)({ const Value t277580 = self; invoke(t277580, NM(147), SITE(184776), nullptr, uint32_t(0)); });
}
Value q2_114206 = ({ Value t277584 = get(t_114205, NM(1445), SITE(184777)); element(t277584, ({ double t277583 = ({ Value t277582 = get(self, NM(3259), SITE(184778)); double(i32(num(t277582)) >> (u32(({ Value t277581 = get(self, NM(126), SITE(184779)); (num(t277581) - G.QUICK2_5609); })) & 31)); }); double(i32(t277583) & i32((double(int32_t(u32(1.0) << (u32(G.QUICK2_5609) & 31))) - 1.0))); })); });
if (less(q2_114206, Value(0.0), 3)) {
{
(void)({ const Value t277585 = self; const Value t277587 = get(t277585, NM(126), SITE(184780)); const double t277588 = (num(t277587) - double(i32(num(q2_114206)) >> (u32(8.0) & 31))); set(t277585, NM(126), Value(t277588), SITE(184781)); t277588; });
return Value(double(i32(num(q2_114206)) & i32(255.0)));
}
}
{ double k_114207 = (G.QUICK2_5609 + 1.0);
for (; (k_114207 <= 16.0); (k_114207 = (k_114207 + 1.0))) {
{
double v_114208 = ({ double t277592 = ({ Value t277591 = get(self, NM(3259), SITE(184782)); double(i32(num(t277591)) >> (u32(({ Value t277590 = get(self, NM(126), SITE(184783)); (num(t277590) - k_114207); })) & 31)); }); double(i32(t277592) & i32((double(int32_t(u32(1.0) << (u32(k_114207) & 31))) - 1.0))); });
if ((less(({ Value t277593 = get(t_114205, NM(3), SITE(184784)); element(t277593, k_114207); }), Value(0.0), 3) && less(Value(v_114208), ({ Value t277594 = get(t_114205, NM(3), SITE(184785)); element(t277594, k_114207); }), 2))) {
{
(void)({ const Value t277595 = self; const Value t277597 = get(t277595, NM(126), SITE(184786)); const double t277598 = (num(t277597) - k_114207); set(t277595, NM(126), Value(t277598), SITE(184787)); t277598; });
return ({ Value t277602 = get(t_114205, NM(2094), SITE(184788)); element(t277602, ({ Value t277601 = add(({ Value t277599 = get(t_114205, NM(123), SITE(184789)); element(t277599, k_114207); }), Value(v_114208)); (num(t277601) - num(({ Value t277600 = get(t_114205, NM(177), SITE(184790)); element(t277600, k_114207); }))); })); });
}
}
}
} }
throw Thrown{({ const Value t277603[] = {TX(14781)}; construct(global(NM(1619), SITE(184791)), t277603, uint32_t(1)); })};
}
// function 170210
Value w20031(const Call& c) { Globals& G = *now_; (void)c;     Value b_114619 = c[0]; 
return ({ const Value t278704 = get(b_114619, NM(3047), SITE(185760)); truthy(t278704) ? t278704 : Value(({ Value t278703 = get(b_114619, NM(114), SITE(185761)); less(t278703, Value(G.ON2_5641), 1); })); });
}
// function 171206
Value w20097(const Call& c) { Globals& G = *now_; (void)c;   const Value X_114930 = c.fn->held_()[0];  Value p2_114945 = c[0]; 
return ({ const Value t279819[] = {p2_114945, X_114930}; construct(G.Fed_5676, t279819, uint32_t(2)); });
}
// tease 172241
Value w20156(const Call& c) { (void)c;      
return TX(14970);
}
// ask 172694
Value w20299(const Call& c) { Globals& G = *now_; (void)c;     Value x_115252 = c[0]; 
return listed({TX(2), listed({(truthy(({ const Value t280409[] = {x_115252}; call(G.know_5716, undefined, t280409, uint32_t(1)); })) ? listed({TX(3232), TX(15522), glue({({ const Value t280408[] = {G.FOOT4_5710}; call(G.cap2_5712, undefined, t280408, uint32_t(1)); }), TX(2884)})}) : listed({TX(15523), TX(15524), TX(15525)})), listed({TX(2651), TX(15526), TX(15527)})})});
}
// none 172730
Value w20311(const Call& c) { (void)c;     Value x_115266 = c[0]; 
(void)({ const Value t280417 = TX(3059); set(get(x_115266, NM(116), SITE(187696)), NM(142), t280417, SITE(187697)); t280417; });
return TX(15585);
}
// function 173095
Value w20416(const Call& c) { Globals& G = *now_; (void)c;     Value x_115373 = c[0]; 
return ({ const Value t280513 = ({ const Value t280511[] = {x_115373}; call(G.told3_5713, undefined, t280511, uint32_t(1)); }); truthy(t280513) ? t280513 : ({ const Value t280512[] = {x_115373}; call(G.open8_5727, undefined, t280512, uint32_t(1)); }); });
}
// movesText 173851
Value w20491(const Call& c) { Globals& G = *now_; (void)c;     Value l_115498 = c[0]; 
return ({ const Value t280677 = ({ const Value t280675 = ({ const Value t280674[] = {l_115498}; call(G.added_5834, undefined, t280674, uint32_t(1)); }); ({ const Value t280676[] = {Value(function(w20492, "", 1, {}, 2))}; invoke(t280675, NM(16), SITE(188017), t280676, uint32_t(1)); }); }); ({ const Value t280678[] = {TX(2835)}; invoke(t280677, NM(17), SITE(188018), t280678, uint32_t(1)); }); });
}
// function 174350
Value w20590(const Call& c) { (void)c;     Value q2_115683 = c[0]; 
return Value(!equal(get(q2_115683, NM(152), SITE(188266)), TX(770)));
}
// ok 174521
Value w20620(const Call& c) { (void)c;     Value s2_115733 = c[0]; 
return ({ const Value t281112 = get(s2_115733, NM(1516), SITE(188338)); ({ const Value t281113[] = {Value(function(w20621, "", 1, {}, 2))}; invoke(t281112, NM(73), SITE(188339), t281113, uint32_t(1)); }); });
}
// ok 174535
Value w20658(const Call& c) { (void)c;     Value s2_115754 = c[0]; 
return ({ const Value t281144 = get(s2_115754, NM(1516), SITE(188368)); ({ const Value t281145[] = {Value(function(w20659, "", 1, {s2_115754}, 2))}; invoke(t281144, NM(73), SITE(188369), t281145, uint32_t(1)); }); });
}
// function 174740
Value w20723(const Call& c) { (void)c;   const Value f3_115837 = c.fn->held_()[0];  Value y_115839 = c[0]; 
return Value(equal(get(y_115839, NM(116), SITE(188555)), f3_115837));
}
// horn 174929
Value w20743(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115910 = c[0]; Value id_115911 = c[1]; Value n3_115912 = c[2]; 
(void)({ const Value t281669[] = {s2_115910}; call(G.free2_5944, undefined, t281669, uint32_t(1)); });
Value c2_115913 = ({ const Value t281670[] = {s2_115910, id_115911}; call(G.own8_5871, undefined, t281670, uint32_t(2)); }); Value h4_115914 = ({ const Value t281671[] = {Value(num(n3_115912))}; call(G.hornAt_5883, undefined, t281671, uint32_t(1)); });
(void)({ const Value t281672[] = {({ const Value t281676 = ({ const Value t281673 = c2_115913; !truthy(t281673) ? t281673 : Value(!truthy(get(c2_115913, NM(2148), SITE(188768)))); }); !truthy(t281676) ? t281676 : Value(({ Value t281675 = get(c2_115913, NM(143), SITE(188769)); less(t281675, ({ const Value t281674[] = {s2_115910}; call(G.stamp2_5870, undefined, t281674, uint32_t(1)); }), 2); })); }), TX(3086)}; call(G.need2_5943, undefined, t281672, uint32_t(2)); });
(void)({ const Value t281677[] = {({ const Value t281681 = h4_115914; !truthy(t281681) ? t281681 : ({ const Value t281679 = ({ const Value t281678[] = {get(c2_115913, NM(532), SITE(188770))}; call(G.hornsFor_5885, undefined, t281678, uint32_t(1)); }); ({ const Value t281680[] = {h4_115914}; invoke(t281679, NM(443), SITE(188771), t281680, uint32_t(1)); }); }); }), TX(16090)}; call(G.need2_5943, undefined, t281677, uint32_t(2)); });
(void)({ const Value t281682[] = {Value(({ Value t281683 = get(c2_115913, NM(1028), SITE(188772)); !equal(t281683, get(h4_115914, NM(126), SITE(188773))); })), TX(16091)}; call(G.need2_5943, undefined, t281682, uint32_t(2)); });
(void)({ const Value t281685 = s2_115910; Value t281684 = get(t281685, NM(3422), SITE(188774)); if (!truthy(t281684)) { t281684 = Value(array()); set(t281685, NM(3422), t281684, SITE(188775)); } t281684; });
Value k_115915 = ({ const Value t281686 = get(s2_115910, NM(3422), SITE(188776)); ({ const Value t281687[] = {get(h4_115914, NM(126), SITE(188777))}; invoke(t281686, NM(229), SITE(188778), t281687, uint32_t(1)); }); });
if (less(k_115915, Value(0.0), 0)) {
{
(void)({ const Value t281688[] = {s2_115910, get(h4_115914, NM(718), SITE(188779))}; call(G.cash_5946, undefined, t281688, uint32_t(2)); });
(void)f5774(s2_115910, Value((-num(get(h4_115914, NM(718), SITE(188780))))), TX(3194));
}
} else {
(void)({ const Value t281689 = get(s2_115910, NM(3422), SITE(188781)); ({ const Value t281690[] = {k_115915, Value(1.0)}; invoke(t281689, NM(540), SITE(188782), t281690, uint32_t(2)); }); });
}
if (truthy(({ const Value t281691[] = {c2_115913}; call(G.hornOf_5884, undefined, t281691, uint32_t(1)); }))) {
(void)({ const Value t281692 = get(s2_115910, NM(3422), SITE(188783)); ({ const Value t281693[] = {get(c2_115913, NM(1028), SITE(188784))}; invoke(t281692, NM(2), SITE(188785), t281693, uint32_t(1)); }); });
}
(void)({ const Value t281694 = get(h4_115914, NM(126), SITE(188786)); set(c2_115913, NM(1028), t281694, SITE(188787)); t281694; });
if (less(k_115915, Value(0.0), 0)) {
(void)({ const Value t281695[] = {s2_115910, (truthy(get(h4_115914, NM(2320), SITE(188796))) ? ({ const Value t281696[] = {s2_115910, TX(16092), listed({glue({get(h4_115914, NM(91), SITE(188788)), TX(16093), ({ const Value t281697[] = {get(c2_115913, NM(532), SITE(188789))}; call(G.the_5777, undefined, t281697, uint32_t(1)); }), TX(3039), ({ const Value t281698[] = {get(h4_115914, NM(718), SITE(188790))}; call(G.money_5756, undefined, t281698, uint32_t(1)); }), TX(16094)}), glue({TX(16095), ({ const Value t281699[] = {get(h4_115914, NM(91), SITE(188791))}; call(G.low6_5831, undefined, t281699, uint32_t(1)); }), TX(16096)})})}; call(G.say3_5765, undefined, t281696, uint32_t(3)); }) : ({ const Value t281700[] = {s2_115910, TX(778), listed({glue({TX(16097), ({ const Value t281701[] = {get(c2_115913, NM(532), SITE(188792))}; call(G.the_5777, undefined, t281701, uint32_t(1)); }), TX(2954), ({ const Value t281702[] = {get(h4_115914, NM(91), SITE(188793))}; call(G.low6_5831, undefined, t281702, uint32_t(1)); }), TX(16098)}), glue({get(h4_115914, NM(91), SITE(188794)), TX(2835), ({ const Value t281703[] = {get(h4_115914, NM(718), SITE(188795))}; call(G.money_5756, undefined, t281703, uint32_t(1)); }), TX(16099)})})}; call(G.say3_5765, undefined, t281700, uint32_t(3)); }))}; call(G.note_5833, undefined, t281695, uint32_t(2)); });
}
return undefined;
}
// swap 174952
Value w20745(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115919 = c[0]; Value id_115920 = c[1]; Value k_115921 = c[2]; 
(void)({ const Value t281718[] = {s2_115919}; call(G.free2_5944, undefined, t281718, uint32_t(1)); });
Value c2_115922 = ({ const Value t281719[] = {s2_115919, id_115920}; call(G.own8_5871, undefined, t281719, uint32_t(2)); }); Value n3_115923 = ({ Value t281721; t281721 = ({ Value t281723 = ({ const Value t281722 = c2_115922; if (t281722.none()) goto L281720; get(t281722, NM(1090), SITE(188804)); }); element(t281723, num(k_115921)); }); L281720: t281721; });
(void)({ const Value t281724[] = {n3_115923, TX(3199)}; call(G.need2_5943, undefined, t281724, uint32_t(2)); });
(void)({ Value t281726 = get(c2_115922, NM(1090), SITE(188806)); double t281727 = num(k_115921); ({ const Value t281725 = get(c2_115922, NM(1845), SITE(188805)); put(t281726, Value(t281727), t281725); t281725; }); });
(void)({ const Value t281728 = n3_115923; set(c2_115922, NM(1845), t281728, SITE(188807)); t281728; });
return undefined;
}
// sponsor 175088
Value w20761(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115974 = c[0]; Value k_115975 = c[1]; 
(void)({ const Value t281922[] = {s2_115974}; call(G.free2_5944, undefined, t281922, uint32_t(1)); });
Value o_115976 = ({ Value t281923 = get(s2_115974, NM(2159), SITE(188914)); element(t281923, num(k_115975)); });
(void)({ const Value t281924[] = {({ const Value t281925 = o_115976; !truthy(t281925) ? t281925 : Value(less(lengthOf(get(s2_115974, NM(2160), SITE(188915)), SITE(188916)), Value(2.0), 0)); }), TX(16127)}; call(G.need2_5943, undefined, t281924, uint32_t(2)); });
(void)({ const Value t281926 = get(s2_115974, NM(2160), SITE(188917)); ({ const Value t281927[] = {o_115976}; invoke(t281926, NM(2), SITE(188918), t281927, uint32_t(1)); }); });
(void)({ const Value t281928 = Value(array()); set(s2_115974, NM(2159), t281928, SITE(188919)); t281928; });
(void)f5774(s2_115974, get(o_115976, NM(145), SITE(188920)), TX(3505));
(void)({ const Value t281929[] = {s2_115974, glue({({ const Value t281930[] = {get(o_115976, NM(1633), SITE(188921))}; call(G.cap3_5830, undefined, t281930, uint32_t(1)); }), TX(16128), ({ const Value t281936 = ({ Value t281935 = made(SHAPE(2817), {TX(12533), TX(15935)}); element(t281935, ({ const Value t281931[] = {({ Value t281933; t281933 = ({ const Value t281934 = element(get(s2_115974, NM(1516), SITE(188922)), 0.0); if (t281934.none()) goto L281932; get(t281934, NM(532), SITE(188923)); }); L281932: t281933; })}; call(G.kindOf8_5780, undefined, t281931, uint32_t(1)); })); }); truthy(t281936) ? t281936 : TX(78); }), TX(16129), (truthy(({ const Value t281938 = regex(TX(16131), ""); ({ const Value t281939[] = {get(o_115976, NM(39), SITE(188926))}; invoke(t281938, NM(72), SITE(188927), t281939, uint32_t(1)); }); })) ? get(o_115976, NM(39), SITE(188924)) : add(TX(16130), ({ const Value t281937[] = {get(o_115976, NM(39), SITE(188925))}; call(G.low6_5831, undefined, t281937, uint32_t(1)); }))), TX(16132), get(o_115976, NM(1091), SITE(188928)), TX(16133), ({ const Value t281940[] = {get(o_115976, NM(145), SITE(188929))}; call(G.money_5756, undefined, t281940, uint32_t(1)); }), TX(16134), ({ const Value t281941[] = {Value(({ Value t281942 = get(o_115976, NM(1085), SITE(188930)); (num(t281942) - num(get(o_115976, NM(145), SITE(188931)))); }))}; call(G.money_5756, undefined, t281941, uint32_t(1)); }), TX(16135)})}; call(G.note_5833, undefined, t281929, uint32_t(2)); });
return undefined;
}
// function 175270
Value w20776(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_115986 = c.fn->held_()[0];  Value c3_116014 = c[0]; 
return ({ const Value t282227 = ({ const Value t282224[] = {s2_115986, c3_116014}; call(G.fit2_5935, undefined, t282224, uint32_t(2)); }); !truthy(t282227) ? t282227 : ({ const Value t282225 = get(c3_116014, NM(2147), SITE(189157)); ({ const Value t282226[] = {Value(function(w20777, "", 1, {}, 2))}; invoke(t282225, NM(73), SITE(189158), t282226, uint32_t(1)); }); }); });
}
// carOf2 175528
Value w20825(const Call& c) { Globals& G = *now_; (void)c;     Value s2_116119 = c[0]; 
Value e_116120 = get(s2_116119, NM(2255), SITE(189398));
return (equal(get(e_116120, NM(2252), SITE(189402)), TX(3615)) ? get(s2_116119, NM(2103), SITE(189399)) : ({ const Value t282489 = get(e_116120, NM(1128), SITE(189400)); truthy(t282489) ? t282489 : ({ const Value t282488[] = {s2_116119, get(e_116120, NM(2252), SITE(189401))}; call(G.own8_5871, undefined, t282488, uint32_t(2)); }); }));
}
// homeSum 176151
Value w20847(const Call& c) { Globals& G = *now_; (void)c;     Value s2_116169 = c[0]; 
Value z_116170 = ({ const Value t282573[] = {s2_116169}; call(global(NM(2203), SITE(189470)), undefined, t282573, uint32_t(1)); });
(void)({ const Value t282574 = Value(array()); set(z_116170, NM(2254), t282574, SITE(189471)); t282574; });
(void)({ const Value t282575 = G.A2_5947; ({ const Value t282576[] = {z_116170}; invoke(t282575, NM(690), SITE(189472), t282576, uint32_t(1)); }); });
return ({ Obj* t282577 = object(2); copyInto(t282577, ({ const Value t282578[] = {Value(({ Value t282579 = get(z_116170, NM(2121), SITE(189473)); (num(t282579) - num(get(s2_116169, NM(2121), SITE(189474)))); }))}; call(G.net4_5957, undefined, t282578, uint32_t(1)); })); t282577->put(NM(717), ({ const Value t282580[] = {get(z_116170, NM(2254), SITE(189475))}; call(G.movesText_5836, undefined, t282580, uint32_t(1)); })); Value{t282577}; });
}
// function 176483
Value w20857(const Call& c) { Globals& G = *now_; (void)c;     const Value t282633 = listOf(c[0]); Value k_116192 = element(t282633, 0.0); Value x_116193 = element(t282633, 1.0); 
return listed({k_116192, ({ const Value t282634[] = {x_116193}; call(G.renamed_5998, undefined, t282634, uint32_t(1)); })});
}
// function 176620
Value w20881(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_116236 = c.fn->held_()[0]; const Value s2_116237 = c.fn->held_()[1];  Value v_116239 = c[0]; 
return ({ const Value t282722[] = {(truthy(get(q2_116236, NM(1128), SITE(189642))) ? v_116239 : ({ const Value t282723[] = {s2_116237, v_116239}; call(G.pays_6003, undefined, t282723, uint32_t(2)); }))}; call(G.money_5756, undefined, t282722, uint32_t(1)); });
}
// whoHas 176624
Value w20883(const Call& c) { Globals& G = *now_; (void)c;     Value s2_116242 = c[0]; Value c2_116243 = c[1]; 
return (({ Value t282732 = ({ Value t282730; t282730 = ({ const Value t282731 = get(c2_116243, NM(81), SITE(189648)); if (t282731.none()) goto L282729; element(t282731, 1.0); }); L282729: t282730; }); equal(t282732, get(c2_116243, NM(143), SITE(189649))); }) ? glue({get(({ Value t282728 = G.HANDS_5801; element(t282728, element(get(c2_116243, NM(81), SITE(189646)), 0.0)); }), NM(91), SITE(189647)), TX(16303)}) : TX(16304));
}
// function 176669
Value w20906(const Call& c) { (void)c;     Value x_116296 = c[0]; Value y_116297 = c[1]; 
return Value(({ Value t283011 = ({ const Value t283009 = get(y_116297, NM(4370), SITE(189995)); !t283009.none() ? t283009 : Value(1000000000.0); }); (num(t283011) - num(({ const Value t283010 = get(x_116296, NM(4370), SITE(189996)); !t283010.none() ? t283010 : Value(1000000000.0); }))); }));
}
// function 176759
Value w20974(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_116377 = c.fn->held_()[0]; const Value c2_116380 = c.fn->held_()[1]; const Value m3_116425 = c.fn->held_()[2];  Value h4_116426 = c[0]; 
Value q2_116427 = ({ const Value t283769[] = {s2_116377, c2_116380, h4_116426}; call(G.mixJob_5951, undefined, t283769, uint32_t(3)); });
return ({ const Value t283770[] = {glue({({ const Value t283771[] = {m3_116425}; call(G.cap3_5830, undefined, t283771, uint32_t(1)); }), TX(3851), (equal(h4_116426, TX(3155)) ? TX(16607) : element(({ const Value t283772 = get(element(G.HANDS_5801, h4_116426), NM(91), SITE(190694)); ({ const Value t283773[] = {TX(67)}; invoke(t283772, NM(20), SITE(190695), t283773, uint32_t(1)); }); }), 0.0))}), listed({TX(4838), get(c2_116380, NM(80), SITE(190696)), m3_116425, h4_116426}), made(SHAPE(858), {get(q2_116427, NM(758), SITE(190697)), Value((equal(h4_116426, TX(3155)) ? 1.0 : 0.0)), ({ const Value t283775 = glue({(equal(m3_116425, TX(15160)) ? glue({TX(3102), ({ const Value t283774[] = {Value((f5779(c2_116380, undefined, undefined) * 0.006))}; call(G.sec5_5758, undefined, t283774, uint32_t(1)); }), TX(16608)}) : TX(16609)), TX(67), (equal(h4_116426, TX(3155)) ? (truthy(get(c2_116380, NM(2066), SITE(190699))) ? TX(16610) : glue({TX(16611), Value(Jround((num(get(q2_116427, NM(1134), SITE(190698))) * 100.0))), TX(16612)})) : TX(2))}); invoke(t283775, NM(328), SITE(190700), nullptr, uint32_t(0)); }), (truthy(({ const Value t283781[] = {s2_116377, c2_116380}; call(G.ready6_5868, undefined, t283781, uint32_t(2)); })) ? (truthy(({ const Value t283780 = ({ const bool t283779 = equal(({ Value t283777; t283777 = ({ const Value t283778 = get(c2_116380, NM(845), SITE(190701)); if (t283778.none()) goto L283776; get(t283778, NM(152), SITE(190702)); }); L283776: t283777; }), m3_116425); !t283779 ? Value(t283779) : get(get(c2_116380, NM(845), SITE(190703)), NM(1336), SITE(190704)); }); !truthy(t283780) ? t283780 : get(get(c2_116380, NM(845), SITE(190705)), NM(2251), SITE(190706)); })) ? TX(16108) : TX(2)) : TX(3422))})}; call(G.ch_6013, undefined, t283770, uint32_t(3)); });
}
// waiting 176875
Value w21036(const Call& c) { Globals& G = *now_; (void)c;     Value s2_116535 = c[0]; 
return ({ const Value t284113 = G.TALE_6025; ({ const Value t284114[] = {s2_116535}; invoke(t284113, NM(2216), SITE(191066), t284114, uint32_t(1)); }); });
}
// honk 177172
Value w21090(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_116673 = c[0]; 
const Value t284583 = get(self, NM(3876), SITE(191670)); needObject(t284583); Value host5_116674 = get(t284583, NM(2428), SITE(191671)); Value S44_116675 = get(t284583, NM(863), SITE(191672));
if ((!truthy(n3_116673) && !truthy(get(self, NM(4381), SITE(191673))))) {
return undefined;
}
(void)({ const Value t284584[] = {get(self, NM(4382), SITE(191675))}; call(global(NM(1335), SITE(191674)), undefined, t284584, uint32_t(1)); });
if (truthy(n3_116673)) {
{
(void)({ const Value t284586 = ({ const Value t284585 = global(NM(218), SITE(191676)); invoke(t284585, NM(219), SITE(191677), nullptr, uint32_t(0)); }); set(self, NM(4381), t284586, SITE(191678)); t284586; });
(void)f21091(76.0, n3_116673, host5_116674);
(void)f21091(75.0, Value(1.0), host5_116674);
}
} else {
if (truthy(get(self, NM(4381), SITE(191679)))) {
{
double t_116679 = ({ Value t284588 = add(get(self, NM(4381), SITE(191680)), Value(450.0)); (num(t284588) - num(({ const Value t284587 = global(NM(218), SITE(191681)); invoke(t284587, NM(219), SITE(191682), nullptr, uint32_t(0)); }))); });
if ((t_116679 > 0.0)) {
{
(void)({ const Value t284590 = ({ const Value t284589[] = {Value(function(w21092, "", 0, {self}, 2)), Value(t_116679)}; call(global(NM(223), SITE(191683)), undefined, t284589, uint32_t(2)); }); set(self, NM(4382), t284590, SITE(191684)); t284590; });
return undefined;
}
}
(void)({ const double t284591 = 0.0; set(self, NM(4381), Value(t284591), SITE(191685)); t284591; });
(void)f21091(75.0, Value(0.0), host5_116674);
(void)({ const Value t284593 = ({ const Value t284592[] = {Value(function(w21093, "", 0, {S44_116675, host5_116674}, 2)), Value(900.0)}; call(global(NM(223), SITE(191686)), undefined, t284592, uint32_t(2)); }); set(self, NM(4382), t284593, SITE(191687)); t284593; });
}
}
}
return undefined;
}
// rival 177199
Value w21096(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t284610 = get(self, NM(3876), SITE(191700)); needObject(t284610); Value S44_116683 = get(t284610, NM(863), SITE(191701)); Value cars6_116684 = get(t284610, NM(1516), SITE(191702)); Value track3_116685 = get(t284610, NM(1565), SITE(191703)); Value describe2_116686 = get(t284610, NM(3901), SITE(191704)); Value run9_116687 = get(get(S44_116683, NM(654), SITE(191705)), NM(563), SITE(191706)); Value t_116688 = ({ Value t284612; t284612 = ({ const Value t284613 = run9_116687; if (t284613.none()) goto L284611; get(t284613, NM(2211), SITE(191707)); }); L284611: t284612; });
if (!truthy(t_116688)) {
return null;
}
Value c2_116689 = element(cars6_116684, get(t_116688, NM(532), SITE(191708))); Value tr_116690 = ({ const Value t284614[] = {get(t_116688, NM(532), SITE(191709))}; call(track3_116685, undefined, t284614, uint32_t(1)); }); Value car3_116691 = ({ Obj* t284615 = object(1); copyInto(t284615, ({ const Value t284616[] = {get(t_116688, NM(532), SITE(191710)), TX(52)}; call(describe2_116686, undefined, t284616, uint32_t(2)); })); Value{t284615}; }); Value g_116692 = f5426(get(c2_116689, NM(1198), SITE(191711)), MISSING); Value end2_116693 = ({ Value t284617 = get(tr_116690, NM(1853), SITE(191712)); add(t284617, get(tr_116690, NM(2024), SITE(191713))); }); Value go4_116694 = ({ const Value t284618 = g_116692; ({ const Value t284619[] = {Value(function(w21097, "", 1, {}, 2))}; invoke(t284618, NM(686), SITE(191714), t284619, uint32_t(1)); }); }); double t0_116695 = (less(go4_116694, Value(0.0), 1) ? ((num(go4_116694) - ({ double t284621 = (num(element(g_116692, go4_116694)) - 0.305); (t284621 / Jmax(0.000001, ({ Value t284620 = element(g_116692, go4_116694); (num(t284620) - num(element(g_116692, (num(go4_116694) - 1.0)))); }))); })) / 10.0) : 0.0); double base11_116696 = (num(({ const Value t284622[] = {g_116692, get(tr_116690, NM(1853), SITE(191715))}; call(G.crossing_5198, undefined, t284622, uint32_t(2)); })) - t0_116695); Value et_116697 = ({ const Value t284624 = ({ const Value t284623 = get(t_116688, NM(2105), SITE(191716)); !t284623.none() ? t284623 : get(t_116688, NM(2306), SITE(191717)); }); !t284624.none() ? t284624 : Value(base11_116696); }); double k_116698 = (base11_116696 / num(et_116697)); Value pos_116699 = Value(array());
{ double n3_116706 = 0.0;
for (; (n3_116706 < 1800.0); (n3_116706 = (n3_116706 + 1.0))) {
{
Value p_116707 = ({ const Value t284626[] = {g_116692, Value((Jmax(0.0, (t0_116695 + (({ double t284627 = (n3_116706 / 10.0); (t284627 - num(get(t_116688, NM(1600), SITE(191718)))); }) * k_116698))) * 10.0))}; call(G.along2_5196, undefined, t284626, uint32_t(2)); });
(void)({ const Value t284628 = pos_116699; ({ const Value t284629[] = {p_116707}; invoke(t284628, NM(2), SITE(191719), t284629, uint32_t(1)); }); });
if (less(p_116707, (looseEqual(get(t_116688, NM(2105), SITE(191722)), null) ? Value((num(get(tr_116690, NM(1853), SITE(191720))) * 0.4)) : get(tr_116690, NM(1853), SITE(191721))), 3)) {
break;
}
}
} }
Value all6_116700 = (looseEqual(get(t_116688, NM(2105), SITE(191725)), null) ? f5431(pos_116699, Value((num(get(tr_116690, NM(1853), SITE(191723))) * 0.4)), end2_116693) : f5431(pos_116699, get(tr_116690, NM(1853), SITE(191724)), end2_116693)); Value own9_116701 = ({ Obj* t284630 = object(3); copyInto(t284630, car3_116691); t284630->put(NM(2026), get(get(c2_116689, NM(1274), SITE(191726)), NM(2026), SITE(191727))); t284630->put(NM(2069), get(c2_116689, NM(2069), SITE(191728))); Value{t284630}; }); Value v_116702 = ({ Value t284631 = get(own9_116701, NM(2069), SITE(191729)); Value t284632 = get(c2_116689, NM(2563), SITE(191730)); f5433(own9_116701, t284631, t284632, all6_116700, get(tr_116690, NM(1853), SITE(191731))); }); Value d_116703 = ({ const Value t284633 = self; ({ const Value t284634[] = {run9_116687}; invoke(t284633, NM(859), SITE(191732), t284634, uint32_t(1)); }); }); Value x_116704 = (looseEqual(get(t_116688, NM(2105), SITE(191734)), null) ? null : add(({ const Value t284635[] = {all6_116700, get(tr_116690, NM(1853), SITE(191733))}; call(G.crossing_5198, undefined, t284635, uint32_t(2)); }), d_116703));
return made(SHAPE(2923), {get(t_116688, NM(91), SITE(191735)), all6_116700, get(t_116688, NM(532), SITE(191736)), d_116703, x_116704, (looseEqual(get(t_116688, NM(2105), SITE(191738)), null) ? Value((num(get(tr_116690, NM(1853), SITE(191737))) * 0.4)) : ({ 0.0; undefined; })), made(SHAPE(2924), {get(t_116688, NM(532), SITE(191739)), ({ Value t284638 = get(own9_116701, NM(2025), SITE(191740)); add(t284638, Value(({ Value t284637 = get(c2_116689, NM(2563), SITE(191741)); (num(t284637) * ({ Value t284636 = get(own9_116701, NM(2006), SITE(191742)); (num(t284636) - num(get(own9_116701, NM(2025), SITE(191743)))); })); }))); }), all6_116700, get(v_116702, NM(0), SITE(191744)), get(v_116702, NM(2027), SITE(191745)), d_116703})});
}
// HALF 178509
Value w21248(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.HALF6_6111);
}
// function 179312
Value w21351(const Call& c) { (void)c;   const Value c2_117278 = c.fn->held_()[0];  Value p_117280 = c[0]; 
(void)({ const Value t286124 = p_117280; ({ const Value t286125[] = {Value(0.02), Value(0.0), Value(function(w21352, "", 1, {}, 2))}; invoke(t286124, NM(638), SITE(193071), t286125, uint32_t(3)); }); });
{ double n3_117282 = 0.0;
for (; (n3_117282 < 3.0); (n3_117282 = (n3_117282 + 1.0))) {
{
Value f3_117283 = ({ Value t286127 = get(c2_117278, NM(174), SITE(193072)); f379(t286127, 0.3, n3_117282, Value(3.0), undefined); });
(void)({ const Value t286128 = p_117280; ({ const Value t286129[] = {Value((0.02 + (0.02 * std::sin(({ double t286130 = (num(get(c2_117278, NM(174), SITE(193073))) * 1.6); (t286130 + (n3_117282 * 2.0)); }))))), Value((0.11 + (num(f3_117283) * 0.3))), Value((0.025 + (num(f3_117283) * 0.05))), listed({Value(236.0), Value(238.0), Value(236.0)}), Value((0.3 * std::sin((num(f3_117283) * M_PI))))}; invoke(t286128, NM(470), SITE(193074), t286129, uint32_t(5)); }); });
}
} }
return undefined;
}
// function 179714
Value w21438(const Call& c) { (void)c;     Value c2_117511 = c[0]; 
return Value((less(get(c2_117511, NM(633), SITE(193513)), Value(1.0), 3) && less(get(c2_117511, NM(633), SITE(193514)), Value(4.0), 0)));
}
// homeOf 180302
Value w21530(const Call& c) { (void)c;     Value s2_117638 = c[0]; 
return made(SHAPE(2958), {Value(Jround(num(({ const Value t286980 = get(s2_117638, NM(260), SITE(193785)); !t286980.none() ? t286980 : Value(25.0); })))), ({ Obj* t286981 = object(1); copyInto(t286981, get(s2_117638, NM(38), SITE(193786))); Value{t286981}; }), lengthOf(({ const Value t286982 = get(s2_117638, NM(2294), SITE(193787)); truthy(t286982) ? t286982 : Value(array()); }), SITE(193788)), lengthOf(({ const Value t286983 = global(NM(50), SITE(193789)); ({ const Value t286984[] = {({ const Value t286985 = get(s2_117638, NM(1224), SITE(193790)); truthy(t286985) ? t286985 : Value(object()); })}; invoke(t286983, NM(112), SITE(193791), t286984, uint32_t(1)); }); }), SITE(193792)), ({ const Value t286990 = ({ const Value t286989 = ({ Value t286987; t286987 = ({ const Value t286988 = get(s2_117638, NM(364), SITE(193793)); if (t286988.none()) goto L286986; get(t286988, NM(2199), SITE(193794)); }); L286986: t286987; }); truthy(t286989) ? t286989 : Value(array()); }); ({ const Value t286991[] = {Value(function(w21531, "", 1, {}, 2))}; invoke(t286990, NM(16), SITE(193795), t286991, uint32_t(1)); }); }), ({ const Value t286996 = ({ const Value t286995 = ({ Value t286993; t286993 = ({ const Value t286994 = get(s2_117638, NM(364), SITE(193796)); if (t286994.none()) goto L286992; get(t286994, NM(1485), SITE(193797)); }); L286992: t286993; }); truthy(t286995) ? t286995 : Value(array()); }); ({ const Value t286997[] = {Value(function(w21532, "", 1, {}, 2))}; invoke(t286996, NM(16), SITE(193798), t286997, uint32_t(1)); }); }), ({ const Value t287002 = ({ Value t286999; t286999 = lengthOf(({ const Value t287000 = get(s2_117638, NM(1516), SITE(193799)); if (t287000.none()) goto L286998; ({ const Value t287001[] = {Value(function(w21533, "", 1, {}, 2))}; invoke(t287000, NM(70), SITE(193800), t287001, uint32_t(1)); }); }), SITE(193801)); L286998: t286999; }); truthy(t287002) ? t287002 : Value(0.0); })});
}
// mowed 180518
Value w21559(const Call& c) { (void)c;     Value p_117711 = c[0]; Value t_117712 = c[1]; Value run9_117713 = c[2]; 
(void)({ const Value t287311 = p_117711; ({ const Value t287312[] = {Value(0.0), Value(0.36), Value(0.5)}; invoke(t287311, NM(239), SITE(193967), t287312, uint32_t(3)); }); });
double j_117714 = (truthy(run9_117713) ? (std::sin((num(t_117712) * 60.0)) * 0.004) : 0.0);
(void)({ const Value t287313 = p_117711; ({ const Value t287314[] = {Value(0.0), Value(j_117714), Value(function(w21560, "", 1, {}, 2))}; invoke(t287313, NM(638), SITE(193968), t287314, uint32_t(3)); }); });
return undefined;
}
// function 180965
Value w21599(const Call& c) { (void)c;   const Value c2_117801 = c.fn->held_()[0];  Value p2_117805 = c[0]; 
return ({ const Value t287541 = p2_117805; ({ const Value t287542[] = {Value(0.0), Value(0.0), Value(0.04), Value(0.018), (equal(get(get(c2_117801, NM(103), SITE(194151)), NM(1468), SITE(194152)), TX(4373)) ? TX(17101) : TX(16997)), Value(0.0)}; invoke(t287541, NM(472), SITE(194153), t287542, uint32_t(6)); }); });
}
// function 181180
Value w21634(const Call& c) { (void)c;     Value p2_117901 = c[0]; 
(void)({ const Value t287815 = p2_117901; ({ const Value t287816[] = {Value(0.2), Value(0.28), Value(0.5)}; invoke(t287815, NM(239), SITE(194362), t287816, uint32_t(3)); }); });
(void)({ const Value t287817 = p2_117901; ({ const Value t287818[] = {Value(0.0), Value(0.0), Value(0.4), Value(0.44), TX(17117), Value(1.0), Value(0.01)}; invoke(t287817, NM(61), SITE(194363), t287818, uint32_t(7)); }); });
{ double n3_117902 = 0.0;
for (; (n3_117902 < 3.0); (n3_117902 = (n3_117902 + 1.0))) {
(void)({ const Value t287820 = p2_117901; ({ const Value t287821[] = {Value(0.04), Value((0.06 + (n3_117902 * 0.13))), Value(0.32), Value(0.08), TX(17118), Value(0.0)}; invoke(t287820, NM(61), SITE(194364), t287821, uint32_t(6)); }); });
} }
return undefined;
}
// lift 181266
Value w21670(const Call& c) { (void)c;      
return undefined;
}
// function 181568
Value w21702(const Call& c) { (void)c;     Value p2_118057 = c[0]; 
return ({ const Value t288340 = p2_118057; ({ const Value t288341[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.03), Value(0.0)}), listed({Value(0.012), Value(0.02)})}), TX(4761), Value(0.0)}; invoke(t288340, NM(124), SITE(194673), t288341, uint32_t(3)); }); });
}
// function 181571
Value w21703(const Call& c) { (void)c;     Value c2_118058 = c[0]; 
{ double n3_118059 = 0.0;
for (; (n3_118059 < 9.0); (n3_118059 = (n3_118059 + 1.0))) {
{
Value u_118060 = ({ Value t288343 = get(c2_118058, NM(174), SITE(194674)); f379(t288343, 0.05, n3_118059, Value(9.0), undefined); });
(void)({ const Value t288344 = get(c2_118058, NM(124), SITE(194675)); ({ const Value t288345[] = {({ const Value t288346 = c2_118058; ({ const Value t288347[] = {Value(({ double t288350 = ({ double t288348 = (num(get(get(c2_118058, NM(892), SITE(194676)), NM(186), SITE(194677))) - 0.9); (t288348 + (n3_118059 * 0.22)); }); (t288350 + (0.1 * std::sin(num(({ Value t288349 = get(c2_118058, NM(174), SITE(194678)); add(t288349, Value(n3_118059)); }))))); }))}; invoke(t288346, NM(481), SITE(194679), t288347, uint32_t(1)); }); }), Value(({ Value t288352 = get(get(c2_118058, NM(806), SITE(194680)), NM(8), SITE(194681)); (num(t288352) - ({ double t288351 = (0.4 + (num(u_118060) * 1.7)); (t288351 * num(get(get(c2_118058, NM(806), SITE(194682)), NM(152), SITE(194683)))); })); })), Value(function(w21704, "", 1, {u_118060}, 2))}; invoke(t288344, NM(81), SITE(194684), t288345, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 181631
Value w21711(const Call& c) { Globals& G = *now_; (void)c;   Box* n3_118089 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p_118092 = c[0]; 
(void)({ const Value t288433 = p_118092; ({ const Value t288434[] = {Value((-0.17)), Value(0.0), Value(0.34), Value(0.42), ({ Value t288435 = listed({TX(4448), TX(1837), TX(4162), TX(4449), TX(1944)}); element(t288435, Jmod(num(n3_118089->v), 5.0)); }), G.INK14_6241, Value(0.06)}; invoke(t288433, NM(61), SITE(194741), t288434, uint32_t(7)); }); });
(void)({ const Value t288436 = p_118092; ({ const Value t288437[] = {Value(0.0), Value(0.54), Value(0.115), ({ Value t288438 = listed({TX(4450), TX(4451), TX(4144)}); element(t288438, Jmod(num(n3_118089->v), 3.0)); }), G.INK14_6241, Value(0.01)}; invoke(t288436, NM(171), SITE(194742), t288437, uint32_t(6)); }); });
(void)({ const Value t288439 = p_118092; ({ const Value t288440[] = {Value(0.0), Value(0.56), Value(0.11), Value((-0.2)), Value(3.4), ({ Value t288441 = listed({TX(6533), TX(17199), TX(4625)}); element(t288441, Jmod(num(n3_118089->v), 3.0)); }), Value(0.06)}; invoke(t288439, NM(275), SITE(194743), t288440, uint32_t(7)); }); });
if (equal(n3_118089->v, Value(4.0))) {
(void)({ const Value t288442 = p_118092; ({ const Value t288443[] = {Value(0.02), Value(0.54), Value(function(w21712, "", 1, {}, 2))}; invoke(t288442, NM(638), SITE(194744), t288443, uint32_t(3)); }); });
}
return undefined;
}
// at 183420
Value w21875(const Call& c) { Globals& G = *now_; (void)c;   const Value w_118536 = c.fn->held_()[0]; const double x_118535 = num(c.fn->held_()[1]); const Value P15_118534 = c.fn->held_()[2];  Value t_118538 = c[0]; 
return made(SHAPE(2955), {({ const Value t289295 = w_118536; ({ const Value t289296[] = {t_118538}; invoke(t289295, NM(81), SITE(195304), t289296, uint32_t(1)); }); }), made(SHAPE(2996), {({ const Value t289297[] = {Value((-0.07)), Value(0.1), ({ const Value t289298[] = {t_118538, Value((((x_118535 - num(get(P15_118534, NM(690), SITE(195305)))) / 1.15) + 1.6)), Value((((x_118535 - num(get(P15_118534, NM(690), SITE(195306)))) / 1.15) + 2.8))}; call(G.S40_6327, undefined, t289298, uint32_t(3)); })}; call(G.mix27_6324, undefined, t289297, uint32_t(3)); })})});
}
// function 183507
Value w21899(const Call& c) { (void)c;     Value c2_118614 = c[0]; 
return get(get(c2_118614, NM(678), SITE(195467)), NM(1146), SITE(195468));
}
// function 183657
Value w21953(const Call& c) { (void)c;      
return Value(1.0);
}
// function 184077
Value w21994(const Call& c) { (void)c;   const Value I2_118846 = c.fn->held_()[0];  Value q2_118848 = c[0]; 
return element(I2_118846, q2_118848);
}
// function 184602
Value w22066(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value s2_119045 = c.fn->held_()[0];   
return ({ Value t290994 = get(s2_119045, NM(174), SITE(196839)); add(t290994, get(self, NM(4442), SITE(196840))); });
}
// ctx 184612
Value w22068(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return made(SHAPE(3027), {get(self, NM(142), SITE(196847)), get(self, NM(678), SITE(196848)), get(get(self, NM(296), SITE(196849)), NM(126), SITE(196850)), ({ const Value t291000 = get(get(self, NM(779), SITE(196851)), NM(1232), SITE(196852)); truthy(t291000) ? t291000 : Value(0.0); }), get(get(self, NM(296), SITE(196853)), NM(1128), SITE(196854))});
}
// function 184663
Value w22081(const Call& c) { (void)c;   Box* X_119072 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value Y_119073 = c.fn->held_()[1];  Value q2_119076 = c[0]; 
double dx_119077 = ({ double t291114 = ({ Value t291111 = get(q2_119076, NM(7), SITE(196974)); (num(t291111) - num(X_119072->v)); }); Jmax(Jmax(t291114, 0.0), ({ double t291113 = ({ Value t291112 = X_119072->v; (num(t291112) - num(get(q2_119076, NM(7), SITE(196975)))); }); (t291113 - num(get(q2_119076, NM(4), SITE(196976)))); })); }); double dy_119078 = ({ double t291116 = (num(get(q2_119076, NM(8), SITE(196977))) - num(Y_119073)); Jmax(Jmax(t291116, 0.0), ({ double t291115 = (num(Y_119073) - num(get(q2_119076, NM(8), SITE(196978)))); (t291115 - num(get(q2_119076, NM(140), SITE(196979)))); })); });
return listed({Value(((Jhypot(dx_119077, dy_119078) * 40.0) + std::sqrt(({ Value t291117 = get(q2_119076, NM(4), SITE(196980)); (num(t291117) * num(get(q2_119076, NM(140), SITE(196981)))); })))), q2_119076, Value(Jhypot(dx_119077, dy_119078))});
}
// scene2 185393
Value w22225(const Call& c) { Globals& G = *now_; (void)c;     Value d_119505 = c[0]; Value play_119506 = c[1]; Value t292356 = c[2]; if (t292356.undef()) t292356 = Value(15.4); Value hour_119507 = t292356; 
return made(SHAPE(3048), {TX(2387), (equal(get(d_119505, NM(101), SITE(198179)), TX(4862)) ? TX(628) : get(({ Value t292357 = G.SELLERS_6394; element(t292357, get(d_119505, NM(123), SITE(198177))); }), NM(1145), SITE(198178))), get(d_119505, NM(532), SITE(198180)), get(d_119505, NM(1232), SITE(198181)), get(d_119505, NM(2136), SITE(198182)), get(d_119505, NM(1463), SITE(198183)), Value(0.0), hour_119507, play_119506});
}
// kept16 185953
Value w22305(const Call& c) { Globals& G = *now_; (void)c;     Value store5_119678 = c[0]; Value s2_119679 = c[1]; Value l_119680 = c[2]; 
return ({ const Value t292841 = ({ Value t292840 = ({ const Value t292837 = store5_119678; ({ const Value t292838[] = {TX(4926), Value(object())}; invoke(t292837, NM(75), SITE(198570), t292838, uint32_t(2)); }); }); element(t292840, ({ const Value t292839[] = {s2_119679, l_119680}; call(G.line7_6435, undefined, t292839, uint32_t(2)); })); }); truthy(t292841) ? t292841 : Value(array()); });
}
// function 186255
Value w22344(const Call& c) { Globals& G = *now_; (void)c;     Value p2_119888 = c[0]; 
(void)({ const Value t293249 = p2_119888; ({ const Value t293250[] = {Value(1.1), Value(1.9), Value(0.5), Value(0.07)}; invoke(t293249, NM(239), SITE(198737), t293250, uint32_t(4)); }); });
(void)({ const Value t293251[] = {p2_119888}; call(G.tractor_6458, undefined, t293251, uint32_t(1)); });
return undefined;
}
// bake 187051
Value w22450(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_120276 = c[0]; 
return ({ const Value t294396 = get(self, NM(4464), SITE(199630)); const Value t294397 = k_120276; Value t294395 = element(t294396, t294397); if (!truthy(t294395)) { t294395 = (equal(k_120276, TX(1535)) ? ({ const Value t294398 = self; invoke(t294398, NM(568), SITE(199631), nullptr, uint32_t(0)); }) : (equal(k_120276, TX(1113)) ? ({ const Value t294399 = self; invoke(t294399, NM(1174), SITE(199632), nullptr, uint32_t(0)); }) : ({ const Value t294400 = self; ({ const Value t294401[] = {k_120276}; invoke(t294400, NM(1145), SITE(199633), t294401, uint32_t(1)); }); }))); put(t294396, t294397, t294395); } t294395; });
}
// function 187942
Value w22564(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_120802 = c.fn->held_()[0];  Value p3_120804 = c[0]; 
(void)({ const Value t295706 = p3_120804; ({ const Value t295707[] = {Value((-0.08)), Value(0.014), Value(0.16), Value(0.104), ({ const Value t295708 = p3_120804; ({ const Value t295709[] = {Value(0.0), Value(0.014), Value(0.0), Value(0.118), listed({Value(0.0), TX(17769)}), listed({Value(0.36), TX(17770)}), listed({Value(0.37), TX(17771)}), listed({Value(1.0), TX(17772)})}; invoke(t295708, NM(127), SITE(200683), t295709, uint32_t(8)); }); }), Value(0.0)}; invoke(t295706, NM(61), SITE(200684), t295707, uint32_t(6)); }); });
(void)({ const Value t295710 = p3_120804; ({ const Value t295711[] = {Value(0.045), Value(0.062), Value(0.02), TX(17773), Value(0.0)}; invoke(t295710, NM(171), SITE(200685), t295711, uint32_t(5)); }); });
(void)({ const Value t295712 = p3_120804; ({ const Value t295713[] = {Value(0.062), Value(0.058), Value(0.017), TX(17774), Value(0.0)}; invoke(t295712, NM(171), SITE(200686), t295713, uint32_t(5)); }); });
(void)({ const Value t295714 = p3_120804; ({ const Value t295715[] = {Value((-0.066)), Value(0.058), Value(0.018), TX(17775), Value(0.0)}; invoke(t295714, NM(171), SITE(200687), t295715, uint32_t(5)); }); });
(void)({ const Value t295716 = p3_120804; ({ const Value t295717[] = {Value((-0.08)), Value(0.014), Value(0.16), Value(0.024), TX(17776), Value(0.0)}; invoke(t295716, NM(61), SITE(200688), t295717, uint32_t(6)); }); });
if (truthy(q2_120802)) {
{
double s2_120805 = 0.031; double big4_120806 = 60.0; Value c2_120807 = ({ const Value t295718 = global(NM(5), SITE(200689)); ({ const Value t295719[] = {TX(19)}; invoke(t295718, NM(41), SITE(200690), t295719, uint32_t(1)); }); });
(void)({ const double t295720 = (5.4 * big4_120806); set(c2_120807, NM(29), Value(t295720), SITE(200691)); t295720; });
(void)({ const double t295721 = (2.6 * big4_120806); set(c2_120807, NM(42), Value(t295721), SITE(200692)); t295721; });
Value o_120808 = ({ const Value t295722[] = {({ const Value t295723 = c2_120807; ({ const Value t295724[] = {TX(20)}; invoke(t295723, NM(43), SITE(200693), t295724, uint32_t(1)); }); }), Value(big4_120806)}; construct(G.Pen6_6518, t295722, uint32_t(2)); });
{ try {
(void)({ const Value t295726 = o_120808; ({ const Value t295727[] = {Value((num(get(c2_120807, NM(29), SITE(200694))) * 0.1)), Value((num(get(c2_120807, NM(42), SITE(200695))) * 0.86)), Value(function(w22565, "", 1, {q2_120802}, 2))}; invoke(t295726, NM(81), SITE(200696), t295727, uint32_t(3)); }); });
(void)({ const Value t295728 = get(p3_120804, NM(7), SITE(200697)); ({ const Value t295729[] = {get(get(p3_120804, NM(7), SITE(200698)), NM(1626), SITE(200699)), Value(0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t295728, NM(47), SITE(200700), t295729, uint32_t(5)); }); });
}
 catch (Thrown& t295725) { (void)t295725; 
} }
(void)({ const Value t295730 = get(p3_120804, NM(7), SITE(200701)); invoke(t295730, NM(35), SITE(200702), nullptr, uint32_t(0)); });
(void)({ const Value t295731 = get(p3_120804, NM(7), SITE(200703)); ({ const Value t295732[] = {Value(1.0), Value((-1.0))}; invoke(t295731, NM(188), SITE(200704), t295732, uint32_t(2)); }); });
(void)({ const Value t295733 = get(p3_120804, NM(7), SITE(200705)); ({ const Value t295734[] = {c2_120807, Value((-0.078)), Value((-(0.03 + ((2.6 * 0.86) * s2_120805)))), Value((5.4 * s2_120805)), Value((2.6 * s2_120805))}; invoke(t295733, NM(47), SITE(200706), t295734, uint32_t(5)); }); });
(void)({ const Value t295735 = get(p3_120804, NM(7), SITE(200707)); invoke(t295735, NM(40), SITE(200708), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// cell2 188123
Value w22592(const Call& c) { Globals& G = *now_; (void)c;     Value n3_120899 = c[0]; 
const Value t295973 = listOf(G.CAL_6553); Value x_120900 = element(t295973, 0.0); Value w_120901 = element(t295973, 2.0); double W9_120902 = ((0.92 / 4.0) * num(w_120901)); double H7_120903 = ((1.06 / 5.0) * num(w_120901));
return listed({({ Value t295974 = add(x_120900, Value((0.04 * num(w_120901)))); add(t295974, Value(((Jmod(num(n3_120899), 4.0) + 0.5) * W9_120902))); }), Value(({ double t295977 = ({ Value t295976 = ({ Value t295975 = element(G.CAL_6553, 1.0); add(t295975, Value((1.42 * num(w_120901)))); }); (num(t295976) - (0.32 * num(w_120901))); }); (t295977 - ((double(i32((num(n3_120899) / 4.0)) | i32(0.0)) + 0.5) * H7_120903)); })), Value(W9_120902), Value(H7_120903)});
}
// back 189148
Value w22735(const Call& c) { Globals& G = *now_; (void)c;     Value p_121476 = c[0]; Value w_121477 = c[1]; Value h4_121478 = c[2]; 
return ({ const Value t297340[] = {p_121476, w_121477, h4_121478, made(SHAPE(3103), {listed({listed({Value(3.0), Value(2.6)})})})}; call(G.fore_6593, undefined, t297340, uint32_t(4)); });
}
// function 189240
Value w22753(const Call& c) { Globals& G = *now_; (void)c;     Value p3_121519 = c[0]; 
(void)({ const Value t297444[] = {p3_121519, made(SHAPE(1035), {TX(17969)})}; call(G.drum_2468, undefined, t297444, uint32_t(2)); });
(void)({ const Value t297445 = p3_121519; ({ const Value t297446[] = {Value(0.07), Value(0.3), Value(0.44), Value(0.3), TX(17970), G.INK21_6567, Value(0.01)}; invoke(t297445, NM(61), SITE(201593), t297446, uint32_t(7)); }); });
(void)({ const Value t297447 = p3_121519; ({ const Value t297448[] = {TX(17971), TX(12076), G.INK21_6567, Value(0.008)}; invoke(t297447, NM(473), SITE(201594), t297448, uint32_t(4)); }); });
(void)({ const Value t297449 = p3_121519; ({ const Value t297450[] = {Value(0.255), Value(0.465), Value(0.011), TX(17914), Value(0.0)}; invoke(t297449, NM(171), SITE(201595), t297450, uint32_t(5)); }); });
(void)({ const Value t297451 = p3_121519; ({ const Value t297452[] = {Value(0.325), Value(0.465), Value(0.011), TX(17914), Value(0.0)}; invoke(t297451, NM(171), SITE(201596), t297452, uint32_t(5)); }); });
(void)({ const Value t297453 = p3_121519; ({ const Value t297454[] = {Value(0.29), Value(0.37), Value(0.014), TX(1916), Value(0.0)}; invoke(t297453, NM(171), SITE(201597), t297454, uint32_t(5)); }); });
return undefined;
}
// function 189522
Value w22801(const Call& c) { Globals& G = *now_; (void)c;   const Value t_121638 = c.fn->held_()[0];  Value x_121642 = c[0]; Value k_121643 = c[1]; 
return ({ double t297840 = (num(k_121643) * 0.84); f1089(x_121642, TX(1435), Value(0.0), Value(0.0), Value(t297840), made(SHAPE(3122), {t_121638, Value((-1.0)), Value(function(w22802, "tint", 1, {}, 2)), Value(3.0), Value(({ double t297839 = (0.5 * num(({ const Value t297837[] = {t_121638, Value(2.2), Value(3.0)}; call(G.st5_6524, undefined, t297837, uint32_t(3)); }))); (t297839 * (1.0 - num(({ const Value t297838[] = {t_121638, Value(5.0), Value(6.0)}; call(G.st5_6524, undefined, t297838, uint32_t(3)); })))); })), Value(1.2)})); });
}
// moth 190137
Value w22869(const Call& c) { Globals& G = *now_; (void)c;     Value p_121833 = c[0]; Value t_121834 = c[1]; Value a2_121835 = c[2]; Value b_121836 = c[3]; Value t298333 = c[4]; if (t298333.undef()) t298333 = Value(0.16); Value r4_121837 = t298333; Value t298334 = c[5]; if (t298334.undef()) t298334 = Value(1.0); Value k_121838 = t298334; 
double q2_121839 = (num(t_121834) * 2.1); Value x_121840 = add(a2_121835, Value((num(r4_121837) * num(({ Value t298337 = ({ const Value t298335[] = {Value(q2_121839)}; call(G.sin11_6607, undefined, t298335, uint32_t(1)); }); add(t298337, Value((0.35 * num(({ const Value t298336[] = {Value(((q2_121839 * 2.7) + 1.0))}; call(G.sin11_6607, undefined, t298336, uint32_t(1)); }))))); }))))); Value y_121841 = add(b_121836, Value(({ double t298341 = (num(r4_121837) * 0.7); (t298341 * num(({ Value t298340 = ({ const Value t298338[] = {Value((q2_121839 * 1.3))}; call(G.cos10_6608, undefined, t298338, uint32_t(1)); }); add(t298340, Value((0.3 * num(({ const Value t298339[] = {Value((q2_121839 * 3.1))}; call(G.sin11_6607, undefined, t298339, uint32_t(1)); }))))); }))); }))); double f3_121842 = (0.35 + (0.65 * num(({ const Value t298342[] = {({ const Value t298343[] = {Value((num(t_121834) * 31.0))}; call(G.sin11_6607, undefined, t298343, uint32_t(1)); })}; call(G.abs12_6609, undefined, t298342, uint32_t(1)); }))));
(void)({ const Value t298344 = p_121833; ({ const Value t298345[] = {x_121840, y_121841, Value(function(w22870, "", 1, {Value(f3_121842)}, 2)), Value((0.4 * num(({ const Value t298346[] = {Value((q2_121839 * 1.7))}; call(G.sin11_6607, undefined, t298346, uint32_t(1)); })))), k_121838}; invoke(t298344, NM(638), SITE(202021), t298345, uint32_t(5)); }); });
return undefined;
}
// function 190648
Value w22961(const Call& c) { Globals& G = *now_; (void)c;     Value p_122156 = c[0]; Value w_122157 = c[1]; Value h4_122158 = c[2]; Value q2_122159 = c[3]; 
(void)({ const Value t299110 = p_122156; ({ const Value t299111[] = {Value((-0.1)), Value((-0.2)), add(w_122157, Value(0.2)), add(h4_122158, Value(0.3)), TX(6052), Value(0.0)}; invoke(t299110, NM(61), SITE(202389), t299111, uint32_t(6)); }); });
{ double i_122160 = 0.0;
for (; (i_122160 < 700.0); (i_122160 = (i_122160 + 1.0))) {
(void)({ const Value t299113 = p_122156; ({ const Value t299114[] = {Value((num(({ const Value t299115[] = {Value(1.0), Value(i_122160)}; call(G.hash_268, undefined, t299115, uint32_t(2)); })) * num(w_122157))), Value(((-0.1) + ({ Value t299117 = ({ const Value t299116[] = {Value(2.0), Value(i_122160)}; call(G.hash_268, undefined, t299116, uint32_t(2)); }); (num(t299117) * num(add(h4_122158, Value(0.1)))); }))), Value(0.008), Value(0.005), (truthy(Jmod(i_122160, 2.0)) ? TX(18241) : TX(18242)), Value(0.0)}; invoke(t299113, NM(61), SITE(202390), t299114, uint32_t(6)); }); });
} }
(void)({ const Value t299118 = p_122156; ({ const Value t299119[] = {Value((-0.1)), Value(0.41), add(w_122157, Value(0.2)), Value(0.1), TX(18243), Value(0.0)}; invoke(t299118, NM(61), SITE(202391), t299119, uint32_t(6)); }); });
{ double i_122161 = 0.0;
for (; (i_122161 < 30.0); (i_122161 = (i_122161 + 1.0))) {
(void)({ const Value t299121 = p_122156; ({ const Value t299122[] = {Value((num(({ const Value t299123[] = {Value(i_122161), Value(3.0)}; call(G.hash_268, undefined, t299123, uint32_t(2)); })) * num(w_122157))), Value((0.41 + (0.1 * num(({ const Value t299124[] = {Value(i_122161), Value(4.0)}; call(G.hash_268, undefined, t299124, uint32_t(2)); }))))), Value(0.02), Value(0.008), TX(6052), Value(0.0)}; invoke(t299121, NM(472), SITE(202392), t299122, uint32_t(6)); }); });
} }
if (truthy(({ const Value t299125 = q2_122159; ({ const Value t299126[] = {TX(3245), TX(600)}; invoke(t299125, NM(4479), SITE(202393), t299126, uint32_t(2)); }); }))) {
(void)({ const Value t299127 = p_122156; ({ const Value t299128[] = {Value((-0.1)), Value(0.13), Value(function(w22962, "", 1, {}, 2)), Value(0.012)}; invoke(t299127, NM(638), SITE(202394), t299128, uint32_t(4)); }); });
} else {
(void)({ const Value t299129 = p_122156; ({ const Value t299130[] = {Value((-0.1)), Value(0.13), Value(function(w22963, "", 1, {}, 2)), Value(0.012)}; invoke(t299129, NM(638), SITE(202395), t299130, uint32_t(4)); }); });
}
(void)({ const Value t299131 = p_122156; ({ const Value t299132[] = {listed({listed({Value(0.72), Value(0.05)}), listed({Value(0.735), Value(0.33)})}), TX(4333), Value(0.016)}; invoke(t299131, NM(117), SITE(202396), t299132, uint32_t(3)); }); });
(void)({ const Value t299133[] = {p_122156, TX(18244), Value(0.8), Value(0.25), Value(0.11), TX(4333), Value(0.06)}; call(G.hand5_6666, undefined, t299133, uint32_t(7)); });
for (Walk t299134(listed({listed({Value(1.12), Value(0.6)}), listed({Value(1.36), Value(0.6)}), listed({Value(1.12), Value(0.73)}), listed({Value(1.36), Value(0.73)})})); t299134.next();) { const Value t299135 = listOf(t299134.now()); Value a2_122169 = element(t299135, 0.0); Value b_122170 = element(t299135, 1.0);
{
(void)({ const Value t299136 = p_122156; ({ const Value t299137[] = {a2_122169, b_122170, Value(0.03), TX(18146), G.INK22_6622, Value(0.003)}; invoke(t299136, NM(171), SITE(202397), t299137, uint32_t(6)); }); });
(void)({ const Value t299138 = p_122156; ({ const Value t299139[] = {a2_122169, b_122170, Value(0.02), TX(18147), Value(0.0)}; invoke(t299138, NM(171), SITE(202398), t299139, uint32_t(5)); }); });
}
}
(void)({ const Value t299140 = p_122156; ({ const Value t299141[] = {Value(1.36), Value(0.6), Value(function(w22964, "", 1, {}, 2))}; invoke(t299140, NM(638), SITE(202399), t299141, uint32_t(3)); }); });
return undefined;
}
// speck2 191464
Value w23090(const Call& c) { Globals& G = *now_; (void)c;     Value p_122474 = c[0]; Value w_122475 = c[1]; Value h4_122476 = c[2]; Value base11_122477 = c[3]; 
(void)({ const Value t300138 = p_122474; ({ const Value t300139[] = {Value((-0.1)), Value((-0.2)), add(w_122475, Value(0.2)), add(h4_122476, Value(0.4)), base11_122477, Value(0.0)}; invoke(t300138, NM(61), SITE(202826), t300139, uint32_t(6)); }); });
{ double i_122478 = 0.0;
for (; (i_122478 < 420.0); (i_122478 = (i_122478 + 1.0))) {
(void)({ const Value t300141 = p_122474; ({ const Value t300142[] = {Value((num(({ const Value t300143[] = {Value(1.0), Value(i_122478)}; call(G.hash_268, undefined, t300143, uint32_t(2)); })) * num(w_122475))), Value((num(({ const Value t300144[] = {Value(2.0), Value(i_122478)}; call(G.hash_268, undefined, t300144, uint32_t(2)); })) * num(h4_122476))), Value((0.006 * num(w_122475))), Value((0.004 * num(w_122475))), (truthy(Jmod(i_122478, 2.0)) ? TX(18241) : TX(18415)), Value(0.0)}; invoke(t300141, NM(61), SITE(202827), t300142, uint32_t(6)); }); });
} }
return undefined;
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
// function 194143
Value w23632(const Call& c) { (void)c;     Value c2_124018 = c[0]; 
return get(c2_124018, NM(2191), SITE(206095));
}
// function 194167
Value w23646(const Call& c) { (void)c;     Value c2_124041 = c[0]; 
return Value(equal(({ Value t304620; t304620 = ({ const Value t304621 = get(c2_124041, NM(1140), SITE(206205)); if (t304621.none()) goto L304619; element(t304621, 0.0); }); L304619: t304620; }), TX(3336)));
}
// function 194171
Value w23648(const Call& c) { (void)c;   const Value q2_124044 = c.fn->held_()[0];  Value a2_124047 = c[0]; Value c2_124048 = c[1]; 
return (({ double t304622 = std::fabs((num(get(c2_124048, NM(2306), SITE(206207))) - num(q2_124044))); (t304622 < (std::fabs((num(get(a2_124047, NM(2306), SITE(206208))) - num(q2_124044))) - 1e-9)); }) ? c2_124048 : a2_124047);
}
// function 194206
Value w23660(const Call& c) { Globals& G = *now_; (void)c;   const Value keys4_124076 = c.fn->held_()[0];  Value x_124082 = c[0]; 
return glue({TX(19080), ({ const Value t304698[] = {element(keys4_124076, x_124082)}; call(G.h3_6769, undefined, t304698, uint32_t(1)); }), TX(19081)});
}
// function 194490
Value w23743(const Call& c) { (void)c;     const Value t305221 = listOf(c[0]); Value l_124248 = element(t305221, 0.0); Value s2_124249 = element(t305221, 1.0); 
return listed({s2_124249, l_124248});
}
// wipeKey 195690
Value w23861(const Call& c) { Globals& G = *now_; (void)c;      
Value on14_124411 = ({ const Value t306098 = ({ const Value t306095 = ({ const Value t306092 = get(G.wipers_6940, NM(4524), SITE(207635)); !truthy(t306092) ? t306092 : Value(!!truthy(({ const Value t306091[] = {get(G.S43_6810, NM(532), SITE(207636))}; call(G.paneOf_983, undefined, t306091, uint32_t(1)); }))); }); !truthy(t306095) ? t306095 : ({ const Value t306093 = get(G.body2_6784, NM(18), SITE(207637)); ({ const Value t306094[] = {TX(5116)}; invoke(t306093, NM(2097), SITE(207638), t306094, uint32_t(1)); }); }); }); !truthy(t306098) ? t306098 : ({ const Value t306096 = get(G.body2_6784, NM(18), SITE(207639)); ({ const Value t306097[] = {TX(5117)}; invoke(t306096, NM(2097), SITE(207640), t306097, uint32_t(1)); }); }); });
if (equal(get(G.WIPE_6944, NM(1167), SITE(207641)), on14_124411)) {
(void)({ Value t306100 = G.WIPE_6944; ({ const bool t306099 = !truthy(on14_124411); set(t306100, NM(1167), Value(t306099), SITE(207642)); t306099; }); });
}
if (truthy(on14_124411)) {
{
(void)({ Value t306102 = G.WIPE_6944; f61(t306102, ({ Value t306101 = G.WIPES_356; element(t306101, get(G.wipers_6940, NM(1230), SITE(207643))); }), undefined); });
if (({ Value t306105 = ({ const Value t306103 = get(G.WIPE_6944, NM(18), SITE(207644)); ({ const Value t306104[] = {TX(2613)}; invoke(t306103, NM(2097), SITE(207645), t306104, uint32_t(1)); }); }); !equal(t306105, Value(less(get(G.wipers_6940, NM(1136), SITE(207646)), Value(0.0), 1))); })) {
(void)({ const Value t306106 = get(G.WIPE_6944, NM(18), SITE(207647)); ({ const Value t306107[] = {TX(2613), Value(less(get(G.wipers_6940, NM(1136), SITE(207648)), Value(0.0), 1))}; invoke(t306106, NM(19), SITE(207649), t306107, uint32_t(2)); }); });
}
}
}
return undefined;
}
// function 196407
Value w23986(const Call& c) { Globals& G = *now_; (void)c;   const Value v_124550 = c.fn->held_()[0];  Value e_124551 = c[0]; 
return ({ const Value t306690[] = {element(e_124551, 0.0), v_124550}; call(G.isOn_7052, undefined, t306690, uint32_t(2)); });
}
// rules 196602
Value w24073(const Call& c) { Globals& G = *now_; (void)c;      
return f6865(get(G.S43_6810, NM(677), SITE(208690)), Value(true));
}
// function 196837
Value w24117(const Call& c) { Globals& G = *now_; (void)c;     const Value t307757 = listOf(c[0]); Value a2_124731 = element(t307757, 0.0); Value c2_124732 = element(t307757, 1.0); 
return listed({a2_124731, ({ const Value t307761 = ({ const Value t307759 = ({ const Value t307758[] = {c2_124732}; call(G.codes_5630, undefined, t307758, uint32_t(1)); }); ({ const Value t307760[] = {Value(function(w24118, "", 1, {}, 2))}; invoke(t307759, NM(70), SITE(209081), t307760, uint32_t(1)); }); }); invoke(t307761, NM(17), SITE(209082), nullptr, uint32_t(0)); })});
}
// race 197292
Value w24170(const Call& c) { Globals& G = *now_; (void)c;     Value run9_124770 = c[0]; Value o_124771 = c[1]; 
return ({ const Value t307860 = G.runs4_7137; ({ const Value t307861[] = {run9_124770, o_124771}; invoke(t307860, NM(654), SITE(209210), t307861, uint32_t(2)); }); });
}
// page 197938
Value w24311(const Call& c) { Globals& G = *now_; (void)c;     Value d_124912 = c[0]; 
if (truthy(G.hello_7031)) {
return ({ const Value t308529 = G.hello_7031; ({ const Value t308530[] = {d_124912}; invoke(t308529, NM(610), SITE(209675), t308530, uint32_t(1)); }); });
}
if (!truthy(get(G.S43_6810, NM(2558), SITE(209676)))) {
return undefined;
}
if (truthy(({ const Value t308532 = ({ const Value t308531 = G.sheet9_7036; !truthy(t308531) ? t308531 : Value(!equal(G.sheet9_7036, TX(3249))); }); !truthy(t308532) ? t308532 : Value(!equal(G.sheet9_7036, TX(3027))); }))) {
{
(void)(G.openK_7041 = TX(2));
Value k_124913 = ({ const Value t308533 = G.PAGES3_7039; ({ const Value t308534[] = {Value(function(w24312, "", 1, {}, 2))}; invoke(t308533, NM(16), SITE(209677), t308534, uint32_t(1)); }); });
(void)f6869(element(k_124913, ({ Value t308538 = ({ Value t308537 = add(({ const Value t308535 = k_124913; ({ const Value t308536[] = {G.sheet9_7036}; invoke(t308535, NM(229), SITE(209678), t308536, uint32_t(1)); }); }), d_124912); add(t308537, lengthOf(k_124913, SITE(209679))); }); Jmod(num(t308538), num(lengthOf(k_124913, SITE(209680)))); })), Value(true));
(void)({ const Value t308539[] = {call(G.first3_7185, undefined, nullptr, uint32_t(0))}; call(G.point_7181, undefined, t308539, uint32_t(1)); });
}
} else {
if (!equal(G.sheet9_7036, TX(3249))) {
{
Value v_124915 = ({ const Value t308543 = ({ Arr* t308540 = array(1); spread(t308540, ({ const Value t308541 = global(NM(5), SITE(209681)); ({ const Value t308542[] = {TX(19779)}; invoke(t308541, NM(2590), SITE(209682), t308542, uint32_t(1)); }); })); Value{t308540}; }); ({ const Value t308544[] = {Value(function(w24313, "", 1, {}, 2))}; invoke(t308543, NM(16), SITE(209683), t308544, uint32_t(1)); }); }); Value at19_124916 = (equal(G.sheet9_7036, TX(3027)) ? TX(3356) : call(G.lit7_7164, undefined, nullptr, uint32_t(0)));
(void)(G.tabbed_7128 = equal(G.sheet9_7036, TX(3027)));
if (truthy(G.sheet9_7036)) {
(void)f6869(G.sheet9_7036, undefined);
}
Value to__124917 = element(v_124915, ({ Value t308548 = ({ Value t308547 = add(({ const Value t308545 = v_124915; ({ const Value t308546[] = {at19_124916}; invoke(t308545, NM(229), SITE(209684), t308546, uint32_t(1)); }); }), d_124912); add(t308547, lengthOf(v_124915, SITE(209685))); }); Jmod(num(t308548), num(lengthOf(v_124915, SITE(209686)))); }));
if ((({ Value t308549 = to__124917; equal(t308549, get(G.S43_6810, NM(545), SITE(209687))); }) && !truthy(get(G.tour_7129, NM(2540), SITE(209688))))) {
(void)(to__124917 = element(v_124915, ({ Value t308553 = ({ Value t308552 = add(({ const Value t308550 = v_124915; ({ const Value t308551[] = {to__124917}; invoke(t308550, NM(229), SITE(209689), t308551, uint32_t(1)); }); }), d_124912); add(t308552, lengthOf(v_124915, SITE(209690))); }); Jmod(num(t308553), num(lengthOf(v_124915, SITE(209691)))); })));
}
(void)({ const Value t308554[] = {to__124917}; call(G.toward2_7163, undefined, t308554, uint32_t(1)); });
(void)(G.tabbed_7128 = false);
(void)call(G.settle4_7193, undefined, nullptr, uint32_t(0));
}
}
}
return undefined;
}
void endOf61() {}
extern const Place PLACES61[] = {{(const void*)f153, "edgelight.js:5 crest2"},
{(const void*)f168, "carforms.js:389 cast"},
{(const void*)f254, "carart.js:1380 edge8"},
{(const void*)w294, "carart.js:1461 function"},
{(const void*)w345, "carart.js:1602 function"},
{(const void*)w391, "mould.js:25 function"},
{(const void*)w432, "germanykit.js:17 dim"},
{(const void*)f500, "germanyview.js:119 vines"},
{(const void*)f582, "germanyland.js:84 area6"},
{(const void*)w591, "germanyland.js:128 function"},
{(const void*)w606, "bends.js:12 function"},
{(const void*)w758, "road.js:203 function"},
{(const void*)w777, "road.js:222 heading"},
{(const void*)f908, "roadcars.js:172 officer"},
{(const void*)f974, "figure.js:159 area6"}, {(const void*)w974, "figure.js:159 area6"},
{(const void*)f982, "figure.js:171 go4"},
{(const void*)f1095, "fauna.js:156 headAt"},
{(const void*)f1100, "fauna.js:174 tail4"},
{(const void*)w1235, "stationkinds.js:146 text"},
{(const void*)w1259, "roadstop.js:36 function"},
{(const void*)w1262, "roadstop.js:38 disc"},
{(const void*)f1284, "restplace.js:21 restBack"}, {(const void*)w1284, "restplace.js:21 restBack"},
{(const void*)w1310, "restplace.js:46 function"},
{(const void*)w1322, "restplace.js:57 function"},
{(const void*)w1411, "stationlocal.js:92 function"},
{(const void*)w1597, "stationwild.js:33 function"},
{(const void*)w1600, "stationwild.js:39 function"},
{(const void*)g1766, "stationrest.js:74 function"}, {(const void*)w1766, "stationrest.js:74 function"},
{(const void*)w1784, "stationmoonrest.js:30 function"},
{(const void*)g1864, "stationmoon.js:21 function"}, {(const void*)w1864, "stationmoon.js:21 function"},
{(const void*)w2049, "weatherview.js:22 function"},
{(const void*)f2218, "roadpaint.js:88 grass4"}, {(const void*)w2218, "roadpaint.js:88 grass4"},
{(const void*)w2328, "roadview.js:406 function"},
{(const void*)w2446, "roadview.js:611 function"},
{(const void*)f2613, "roadview.js:214 kit5"},
{(const void*)w2716, "roadview.js:916 function"},
{(const void*)w2791, "nevadaview.js:90 function"},
{(const void*)w2800, "nevadaview.js:116 function"},
{(const void*)w2885, "nevadaland.js:117 function"},
{(const void*)w2902, "nevadaland.js:139 function"},
{(const void*)f2930, "nevadacanyon.js:37 top3"},
{(const void*)f3069, "stalls.js:43 sack2"},
{(const void*)f3071, "stalls.js:46 smoke3"},
{(const void*)f3116, "asiaview.js:134 terraces"},
{(const void*)f3282, "floridaview.js:64 shoals"},
{(const void*)w3369, "floridaplaces.js:116 function"},
{(const void*)w3482, "mooncity.js:95 function"},
{(const void*)w3650, "moonsky.js:67 function"},
{(const void*)w3663, "moonlockview.js:57 tint"},
{(const void*)f3678, "moonlockview.js:93 strip6"},
{(const void*)f3767, "japankit.js:123 fuji"},
{(const void*)f3770, "japankit.js:127 rim4"},
{(const void*)f3923, "japantokyo.js:226 H7"},
{(const void*)f3983, "japansights.js:60 shrines"}, {(const void*)w3983, "japansights.js:60 shrines"},
{(const void*)f4008, "japanplaces.js:9 r4"},
{(const void*)f4048, "coarse.js:12 plot2"},
{(const void*)w4112, "bridges.js:46 function"},
{(const void*)w4191, "earth.js:90 function"},
{(const void*)f4430, "fans.js:31 dk"},
{(const void*)f4481, "sites.js:335 ww"},
{(const void*)f4536, "canyon.js:39 r4"},
{(const void*)f4541, "stakes.js:11 P15"},
{(const void*)f4552, "stop.js:34 place4"},
{(const void*)w4627, "form3.js:143 roof6"},
{(const void*)f4746, "houses.js:31 street7"},
{(const void*)f4874, "meet.js:97 roam2"}, {(const void*)w4874, "meet.js:97 roam2"},
{(const void*)f4879, "meet.js:103 paint4"},
{(const void*)w4927, "lines.js:9 line10"},
{(const void*)w5016, "skin.js:15 function"},
{(const void*)w5018, "skin.js:15 function"},
{(const void*)w5164, "solid.js:81 function"},
{(const void*)w5242, "solid.js:145 function"},
{(const void*)w5246, "solid.js:147 wheel6"},
{(const void*)w5374, "crash.js:129 function"},
{(const void*)w5406, "order.js:13 function"},
{(const void*)f5543, "heat.js:28 far8"},
{(const void*)w5590, "builder.js:119 function"},
{(const void*)w5747, "careerroad.js:62 home"},
{(const void*)w5838, "career.js:425 function"},
{(const void*)f5859, "career.js:520 job"},
{(const void*)w5975, "career.js:929 function"},
{(const void*)w6001, "career.js:942 function"},
{(const void*)w6036, "shoprudy.js:15 function"},
{(const void*)w6147, "shopunder.js:47 function"},
{(const void*)w6193, "shopollie.js:89 function"},
{(const void*)w6207, "shopollie.js:131 function"},
{(const void*)w6293, "shophome.js:56 function"},
{(const void*)w6319, "shophome.js:64 function"},
{(const void*)w6408, "shopshed.js:184 at"},
{(const void*)f6441, "shopshed.js:223 x"},
{(const void*)w6494, "shopshed.js:272 function"},
{(const void*)w6550, "shoppaint.js:58 function"},
{(const void*)w6584, "shopacts.js:56 function"},
{(const void*)f6759, "shopbig.js:70 filmOf3"},
{(const void*)w6785, "storynear.js:75 function"},
{(const void*)w6795, "storyart.js:153 live"},
{(const void*)w6806, "careerfield.js:12 function"},
{(const void*)f6916, "main.js:786 picture4"},
{(const void*)w6925, "main.js:815 ask"},
{(const void*)w6965, "tune.js:20 function"},
{(const void*)f7205, "dials2.js:100 Q6"},
{(const void*)w7265, "dials2.js:268 max"},
{(const void*)w7305, "dials2.js:364 function"},
{(const void*)w7327, "dials2.js:413 live"},
{(const void*)w7405, "dials.js:96 weave"},
{(const void*)w7419, "dials.js:128 function"},
{(const void*)w7459, "dials.js:179 live"},
{(const void*)w7475, "dials.js:216 back"},
{(const void*)w7555, "dials.js:396 function"},
{(const void*)w7569, "dials.js:411 function"},
{(const void*)w7571, "dials.js:413 P"},
{(const void*)w7836, "report.js:37 function"},
{(const void*)w7840, "report.js:42 function"},
{(const void*)w7863, "ready.js:21 function"},
{(const void*)w7876, "noise.js:2 S2"},
{(const void*)w7879, "noise.js:7 noise"},
{(const void*)w7943, "motion.js:142 glint"},
{(const void*)w7997, "loads.js:14 straw"},
{(const void*)w8022, "loads.js:35 has"},
{(const void*)w8051, "threewheel.js:31 built"},
{(const void*)f8067, "threewheel.js:55 A3"},
{(const void*)w8071, "threewheel.js:64 function"},
{(const void*)w8121, "traffic.js:105 back"},
{(const void*)w8168, "traffic.js:208 discs"},
{(const void*)w8324, "traffic.js:475 back"},
{(const void*)w8355, "traffic.js:532 tyre"},
{(const void*)w8362, "traffic.js:542 clad"},
{(const void*)w8522, "eight.js:607 front"},
{(const void*)w8559, "bones.js:5 len"},
{(const void*)f8613, "dusk.js:32 rest5"},
{(const void*)w8746, "young.js:202 rear"},
{(const void*)w8819, "bikes.js:37 race"},
{(const void*)w8974, "icons.js:440 draw"},
{(const void*)w9033, "cars3.js:200 dash"},
{(const void*)w9083, "cars2.js:189 function"},
{(const void*)w9105, "cars2.js:441 draw"},
{(const void*)w9160, "hoods.js:44 draw"},
{(const void*)w9189, "hoods.js:87 draw"},
{(const void*)w9252, "room.js:49 pillar"},
{(const void*)w9303, "eight.js:39 door"},
{(const void*)w9384, "built.js:30 begins"},
{(const void*)w9550, "germanchurches.js:57 kindAt"},
{(const void*)w9730, "germanystation.js:71 function"},
{(const void*)w9764, "alpsview.js:33 hut"},
{(const void*)f9779, "alpsview.js:44 q2"},
{(const void*)f9816, "alpsview.js:85 rim4"},
{(const void*)w9836, "alpsview.js:134 marterl"},
{(const void*)w9870, "alpsview.js:167 snowblower"},
{(const void*)w9907, "germanysights.js:73 marshchurch"},
{(const void*)w9932, "germanysights.js:110 sailboats"},
{(const void*)w9959, "germanysights.js:169 function"},
{(const void*)w9995, "germanyland.js:47 slew"},
{(const void*)w10162, "europe.js:50 species"},
{(const void*)w10183, "road.js:260 dockAt"},
{(const void*)w10198, "gallery.js:4 function"},
{(const void*)w10321, "townside.js:53 edge"},
{(const void*)w10370, "meadow.js:15 straw2"},
{(const void*)w10374, "roadlean.js:8 two5"},
{(const void*)w10473, "roadhorn.js:66 soon2"},
{(const void*)w10508, "roadfast.js:55 function"},
{(const void*)w10538, "roadyard.js:20 lat"},
{(const void*)w10595, "roadclose.js:79 back"},
{(const void*)w10618, "roadsolid.js:45 word"},
{(const void*)w10697, "roadhand.js:77 near"},
{(const void*)w10762, "roadpast.js:70 nose"},
{(const void*)w10791, "traffic.js:36 function"},
{(const void*)w10939, "roadage.js:120 function"},
{(const void*)w10950, "roadage.js:143 mouth"},
{(const void*)w11066, "figure.js:89 sweep"},
{(const void*)w11110, "figure.js:134 offer"},
{(const void*)w11116, "figure.js:141 joint"},
{(const void*)f11123, "fauna.js:13 f3"},
{(const void*)w11145, "wildkin.js:9 function"},
{(const void*)w11164, "roadbeasts.js:28 ready2"},
{(const void*)f11262, "stationkinds.js:151 at19"},
{(const void*)g11362, "stationlocal.js:26 function"}, {(const void*)w11362, "stationlocal.js:26 function"},
{(const void*)w11386, "stationrest.js:28 meal"},
{(const void*)g11434, "stationplays.js:92 roll6"}, {(const void*)w11434, "stationplays.js:92 roll6"},
{(const void*)w11470, "stationplays.js:112 function"},
{(const void*)g11500, "stationplays.js:131 function"}, {(const void*)w11500, "stationplays.js:131 function"},
{(const void*)w11545, "stationlife.js:88 enter"},
{(const void*)w11560, "stationlife.js:106 inCar"},
{(const void*)f11579, "stationlife.js:115 shut3"},
{(const void*)w11765, "roadsky.js:74 biplane"},
{(const void*)w11796, "roadherd.js:47 function"},
{(const void*)w11830, "shopthings.js:1 box"},
{(const void*)w11836, "shopthings.js:1 chain"},
{(const void*)w11856, "shopthings.js:1 jacket"},
{(const void*)w12033, "weather.js:198 h4"},
{(const void*)w12090, "wild.js:83 P15"},
{(const void*)w12215, "shopthings.js:29 o"},
{(const void*)w12256, "shopthings.js:102 spanner"},
{(const void*)w12268, "shopthings.js:114 wallfan"},
{(const void*)w12371, "cropforms.js:5 pole"},
{(const void*)w12377, "cropforms.js:9 function"},
{(const void*)w12433, "roadpaint.js:13 piece"},
{(const void*)f12494, "roadview.js:55 L5"},
{(const void*)w12543, "roadview.js:153 function"},
{(const void*)w12584, "alpssights.js:33 function"},
{(const void*)w12646, "alpsvillage.js:16 function"},
{(const void*)w12667, "alpsvillage.js:57 function"},
{(const void*)w12696, "alpsland.js:18 vineyards"},
{(const void*)w12748, "alpsregions.js:7 function"},
{(const void*)w12800, "alpslittles.js:53 carver"},
{(const void*)w12803, "alpslittles.js:58 roped"},
{(const void*)w12856, "nevadaview.js:9 near5"},
{(const void*)w12883, "nevadaview.js:35 yucca"},
{(const void*)w13057, "nevadaland.js:30 aspen"},
{(const void*)w13069, "nevadaland.js:101 function"},
{(const void*)w13274, "nevadasights.js:141 hillletter"},
{(const void*)w13456, "nevadacity.js:8 cars3"},
{(const void*)w13521, "nevada.js:4 warm10"},
{(const void*)w13528, "nevada.js:38 function"},
{(const void*)w13633, "africalittles.js:34 giraffes"},
{(const void*)w13828, "stalls.js:18 function"},
{(const void*)w13842, "stalls.js:23 function"},
{(const void*)w13962, "asiaview.js:53 fern"},
{(const void*)w14044, "asiaview.js:322 squid"},
{(const void*)w14123, "asiaplaces.js:9 region"},
{(const void*)w14165, "asiaplaces.js:177 fumaroles"},
{(const void*)w14324, "africaplaces.js:190 woolstore"},
{(const void*)w14397, "africa.js:77 dry"},
{(const void*)w14429, "asiabazaar.js:9 buyers2"},
{(const void*)w14486, "asiabazaar.js:68 function"},
{(const void*)w14511, "asia.js:18 clouds"},
{(const void*)w14601, "floridaview.js:144 cruiser"},
{(const void*)w14628, "floridaview.js:177 function"},
{(const void*)w14747, "floridaplaces.js:7 PT3"},
{(const void*)w14752, "floridaplaces.js:11 quay2"},
{(const void*)w15060, "moonplace.js:33 soundAt"},
{(const void*)w15064, "moonplace.js:42 feels"},
{(const void*)w15085, "moonstamp.js:33 kept"},
{(const void*)w15145, "moontown.js:44 function"},
{(const void*)w15251, "mooncity.js:88 BENCH2"},
{(const void*)w15291, "mooncity.js:244 function"},
{(const void*)w15363, "moonsights.js:22 iceworks"},
{(const void*)w15378, "mooncars.js:4 add6"},
{(const void*)w15721, "japanplaces.js:59 seatorii"},
{(const void*)w15851, "japanlittles.js:106 truckshow"},
{(const void*)w15869, "japanlittles.js:124 tsunamisign"},
{(const void*)w15902, "japancars.js:33 lark"},
{(const void*)w15918, "japanview.js:9 canopy2"},
{(const void*)w15924, "japanview.js:38 draw"},
{(const void*)w15942, "japan.js:15 bay2"},
{(const void*)w15952, "japan.js:32 alp"},
{(const void*)w16074, "coarse.js:19 closeTo"},
{(const void*)w16086, "earth.js:11 light3"},
{(const void*)w16110, "gorge.js:34 young"},
{(const void*)w16251, "borewall.js:4 mixc9"},
{(const void*)w16299, "sites.js:69 function"},
{(const void*)w16474, "close.js:17 function"},
{(const void*)w16482, "close.js:20 fix"},
{(const void*)w16542, "moon.js:65 ARC"},
{(const void*)w16556, "moon.js:74 function"},
{(const void*)f16567, "moon.js:78 pipe6"},
{(const void*)f16573, "moon.js:89 stopNear"}, {(const void*)w16573, "moon.js:89 stopNear"},
{(const void*)w16689, "moon.js:160 avenue"},
{(const void*)w16739, "moon.js:204 repaint"},
{(const void*)w16746, "moon.js:216 put"},
{(const void*)w16803, "form3.js:104 function"},
{(const void*)w16979, "scene.js:108 marks"},
{(const void*)f17125, "scene.js:269 dim15"},
{(const void*)w17142, "scene.js:288 back"},
{(const void*)w17256, "scene.js:434 back3"},
{(const void*)w17296, "sky.js:17 one11"},
{(const void*)f17320, "sky.js:77 r4"},
{(const void*)w17347, "pen.js:40 lamp"},
{(const void*)w17368, "solid.js:165 function"},
{(const void*)w17377, "out.js:6 function"},
{(const void*)w17399, "out.js:26 box"},
{(const void*)w17407, "out.js:31 function"},
{(const void*)w17489, "mirror.js:44 full"},
{(const void*)w17535, "herd.js:42 function"},
{(const void*)w17604, "yard.js:31 ours"},
{(const void*)w17759, "view.js:78 function"},
{(const void*)w17805, "view.js:152 roofed_"},
{(const void*)w17806, "view.js:153 under_"},
{(const void*)w17938, "heat.js:12 function"},
{(const void*)w17950, "scene.js:87 function"},
{(const void*)w17961, "scene.js:130 shrug"},
{(const void*)f18086, "scene.js:596 Y"},
{(const void*)w18091, "scene.js:605 function"},
{(const void*)f18094, "scene.js:609 T6"},
{(const void*)w18101, "scene.js:617 cheer"},
{(const void*)w18146, "crash.js:87 function"},
{(const void*)w18177, "ride.js:22 function"},
{(const void*)w18187, "ride.js:45 wide"},
{(const void*)w18207, "ride.js:82 function"},
{(const void*)w18224, "strip.js:24 function"},
{(const void*)w18242, "strip.js:89 function"},
{(const void*)w18332, "garage.js:46 function"},
{(const void*)w18360, "garage.js:86 function"},
{(const void*)w18376, "rival.js:19 crossing"},
{(const void*)w18388, "body.js:8 halfWide"},
{(const void*)w18572, "crowd.js:39 fresh"},
{(const void*)w18625, "crowd.js:231 function"},
{(const void*)w18712, "surroundlife.js:45 function"},
{(const void*)w18714, "surroundlife.js:47 function"},
{(const void*)w18738, "surroundlife.js:72 function"},
{(const void*)w18812, "surroundlife.js:151 function"},
{(const void*)w18865, "surroundlife.js:200 function"},
{(const void*)w18923, "surround.js:56 function"},
{(const void*)w19054, "surround.js:186 sun_"},
{(const void*)w19066, "surround.js:212 takes"},
{(const void*)w19128, "station.js:37 takes"},
{(const void*)w19220, "station.js:207 function"},
{(const void*)w19332, "announcer.js:90 say"},
{(const void*)w19384, "stage.js:25 event"},
{(const void*)f19433, "stage.js:143 mouth2"},
{(const void*)w19505, "venue.js:107 function"},
{(const void*)w19743, "jolt.js:12 constructor"},
{(const void*)w19763, "tour.js:22 constructor"},
{(const void*)w19823, "tour.js:136 function"},
{(const void*)w19825, "tour.js:145 way"},
{(const void*)w19930, "jpg.js:29 code"},
{(const void*)w20031, "pad.js:59 function"},
{(const void*)w20097, "heat.js:34 function"},
{(const void*)w20156, "story.js:45 tease"},
{(const void*)w20299, "story.js:304 ask"},
{(const void*)w20311, "story.js:322 none"},
{(const void*)w20416, "story.js:509 function"},
{(const void*)w20491, "career.js:192 movesText"},
{(const void*)w20590, "career.js:409 function"},
{(const void*)w20620, "career.js:487 ok"},
{(const void*)w20658, "career.js:498 ok"},
{(const void*)w20723, "career.js:558 function"},
{(const void*)w20743, "career.js:576 horn"},
{(const void*)w20745, "career.js:579 swap"},
{(const void*)w20761, "career.js:594 sponsor"},
{(const void*)w20776, "career.js:615 function"},
{(const void*)w20825, "career.js:675 carOf2"},
{(const void*)w20847, "career.js:827 homeSum"},
{(const void*)w20857, "career.js:901 function"},
{(const void*)w20881, "career.js:963 function"},
{(const void*)w20883, "career.js:966 whoHas"},
{(const void*)w20906, "career.js:987 function"},
{(const void*)w20974, "career.js:1029 function"},
{(const void*)w21036, "career.js:1075 waiting"},
{(const void*)w21090, "careerrun.js:99 honk"},
{(const void*)w21096, "careerrun.js:102 rival"},
{(const void*)w21248, "shopollie.js:1 HALF"},
{(const void*)w21351, "shopollie.js:107 function"},
{(const void*)w21438, "shopollie.js:191 function"},
{(const void*)w21530, "shophome.js:8 homeOf"},
{(const void*)w21559, "shophome.js:39 mowed"},
{(const void*)w21599, "shophome.js:98 function"},
{(const void*)w21634, "shophome.js:135 function"},
{(const void*)w21670, "shopshed.js:5 lift"},
{(const void*)w21702, "shopshed.js:58 function"},
{(const void*)w21703, "shopshed.js:59 function"},
{(const void*)w21711, "shopshed.js:72 function"},
{(const void*)w21875, "shoplife.js:29 at"},
{(const void*)w21899, "shoplife.js:36 function"},
{(const void*)w21953, "shoplife.js:57 function"},
{(const void*)w21994, "shopsound.js:18 function"},
{(const void*)w22066, "shop.js:48 function"},
{(const void*)w22068, "shop.js:51 ctx"},
{(const void*)w22081, "shop.js:59 function"},
{(const void*)w22225, "shopdeal.js:59 scene2"},
{(const void*)w22305, "shopfilm.js:59 kept16"},
{(const void*)w22344, "firstplaces.js:74 function"},
{(const void*)w22450, "firstevening.js:95 bake"},
{(const void*)w22564, "tin.js:86 function"},
{(const void*)w22592, "lastweek.js:10 cell2"},
{(const void*)w22735, "weekcard.js:124 back"},
{(const void*)w22753, "weekcard.js:135 function"},
{(const void*)w22801, "weekcard.js:170 function"},
{(const void*)w22869, "storynear.js:102 moth"},
{(const void*)w22961, "storyart.js:95 function"},
{(const void*)w23090, "storyart.js:163 speck2"},
{(const void*)w23535, "careerview.js:87 do"},
{(const void*)w23632, "careerview.js:206 function"},
{(const void*)w23646, "careerview.js:212 function"},
{(const void*)w23648, "careerview.js:214 function"},
{(const void*)w23660, "careerview.js:230 function"},
{(const void*)w23743, "main.js:36 function"},
{(const void*)w23861, "main.js:285 wipeKey"},
{(const void*)w23986, "main.js:399 function"},
{(const void*)w24073, "main.js:468 rules"},
{(const void*)w24117, "main.js:497 function"},
{(const void*)w24170, "main.js:553 race"},
{(const void*)w24311, "main.js:645 page"},
{(const void*)endOf61, nullptr}};
extern const size_t PLACED61 = sizeof PLACES61 / sizeof(Place);
