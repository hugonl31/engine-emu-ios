#include "game.hpp"
// function 9367
Value w34(const Call& c) { (void)c;     Value q2_8921 = c[0]; 
return Value((truthy(q2_8921) ? ({ Value t474 = element(q2_8921, 1.0); (num(t474) - num(element(q2_8921, 0.0))); }) : 1.0));
}
// stripes 14271
Value f132(Value P15_9534, double y02_9535, double y12_9536, double w_9537) { Globals& G = *now_; if (missing(w_9537)) w_9537 = 114.0; 
(void)({ const Value t1650[] = {P15_9534, ({ const Value t1651[] = {Value((-w_9537)), Value(y02_9535), Value(w_9537), Value(y12_9536)}; call(G.bx3_445, undefined, t1651, uint32_t(4)); }), Value(function(w133, "", 0, {P15_9534, Value(w_9537), Value(y02_9535), Value(y12_9536)}, 2))}; call(G.inside3_452, undefined, t1650, uint32_t(3)); });
return undefined;
}
// brush 16200
Value f147(Value P15_9618) { Globals& G = *now_; 
double x_9619 = 82.0;
{ double i_9620 = 0.0;
for (; (i_9620 < 15.0); (i_9620 = (i_9620 + 1.0))) {
{
double a2_9621 = (((i_9620 / 14.0) - 0.5) * 2.0);
(void)({ const Value t1995 = P15_9618; ({ const Value t1996[] = {glue({TX(89), ({ const Value t1997[] = {Value((x_9619 + (a2_9621 * 9.0)))}; call(G.N2_442, undefined, t1997, uint32_t(1)); }), TX(174), ({ const Value t1998[] = {Value((x_9619 + (a2_9621 * 22.0)))}; call(G.N2_442, undefined, t1998, uint32_t(1)); }), TX(1), ({ const Value t1999[] = {Value((2.0 + ((2.0 * a2_9621) * a2_9621)))}; call(G.N2_442, undefined, t1999, uint32_t(1)); })}), Value(1.8), (truthy(double(i32(i_9620) & i32(1.0))) ? listed({Value(150.0), Value(112.0), Value(48.0)}) : listed({Value(104.0), Value(80.0), Value(40.0)})), Value(1.0)}; invoke(t1995, NM(128), SITE(895), t1996, uint32_t(4)); }); });
}
} }
(void)({ const Value t2000 = P15_9618; ({ const Value t2001[] = {({ const Value t2002[] = {Value(x_9619), Value(23.0), Value(11.0), Value(4.0)}; call(G.ov3_446, undefined, t2002, uint32_t(4)); }), TX(129)}; invoke(t2000, NM(129), SITE(896), t2001, uint32_t(2)); }); });
(void)({ const Value t2003 = P15_9618; ({ const Value t2004[] = {({ const Value t2005[] = {Value(x_9619), Value(23.0), Value(11.0), Value(4.0)}; call(G.ov3_446, undefined, t2005, uint32_t(4)); }), Value(0.6), TX(70), Value(0.7)}; invoke(t2003, NM(128), SITE(897), t2004, uint32_t(4)); }); });
return undefined;
}
// cast 19287
Value f168(Value list5_9765, double W9_9766, double H7_9767, double s2_9768, double x02_9769, Value high4_9770) { Globals& G = *now_; 
Value out10_9771 = listed({({ const Value t2221[] = {Value((W9_9766 * H7_9767))}; construct(global(NM(205), SITE(1014)), t2221, uint32_t(1)); }), ({ const Value t2222[] = {Value((W9_9766 * H7_9767))}; construct(global(NM(205), SITE(1015)), t2222, uint32_t(1)); }), null, null});
for (Walk t2223(list5_9765); t2223.next();) { Value f3_9772 = t2223.now();
{
if (equal(get(f3_9772, NM(83), SITE(1016)), TX(195))) {
{
(void)({ const Value t2224 = listed({get(f3_9772, NM(152), SITE(1017)), get(f3_9772, NM(214), SITE(1018))}); put(out10_9771, Value(3.0), t2224); t2224; });
continue;
}
}
if (!truthy(({ const Value t2225 = regex(TX(196), ""); ({ const Value t2226[] = {get(f3_9772, NM(83), SITE(1019))}; invoke(t2225, NM(72), SITE(1020), t2226, uint32_t(1)); }); }))) {
continue;
}
if (equal(get(f3_9772, NM(83), SITE(1021)), TX(197))) {
(void)({ const Value t2228 = out10_9771; const Value t2229 = Value(2.0); Value t2227 = element(t2228, t2229); if (!truthy(t2227)) { t2227 = ({ const Value t2230[] = {Value((W9_9766 * H7_9767))}; construct(global(NM(205), SITE(1022)), t2230, uint32_t(1)); }); put(t2228, t2229, t2227); } t2227; });
}
(void)f161(f3_9772, W9_9766, H7_9767, s2_9768, x02_9769, high4_9770, element(out10_9771, ({ Value t2231 = made(SHAPE(13), {Value(0.0), Value(1.0), Value(2.0)}); element(t2231, get(f3_9772, NM(83), SITE(1023))); })));
}
}
for (Walk t2232(list5_9765); t2232.next();) { Value f3_9773 = t2232.now();
if ((equal(get(f3_9773, NM(83), SITE(1024)), TX(198)) || equal(get(f3_9773, NM(83), SITE(1025)), TX(113)))) {
for (Walk t2233(get(f3_9773, NM(210), SITE(1026))); t2233.next();) { Value L5_9774 = t2233.now();
{
if (less(lengthOf(L5_9774, SITE(1027)), Value(2.0), 0)) {
continue;
}
Value at19_9775 = listed({Value(0.0)});
{ double n3_9788 = 1.0;
for (; ({ double t2235 = n3_9788; less(Value(t2235), lengthOf(L5_9774, SITE(1028)), 0); }); (n3_9788 = (n3_9788 + 1.0))) {
(void)({ const Value t2236 = at19_9775; ({ const Value t2237[] = {({ Value t2241 = element(at19_9775, (n3_9788 - 1.0)); add(t2241, Value(({ double t2240 = ({ Value t2238 = element(element(L5_9774, n3_9788), 0.0); (num(t2238) - num(element(element(L5_9774, (n3_9788 - 1.0)), 0.0))); }); Jhypot(t2240, ({ Value t2239 = element(element(L5_9774, n3_9788), 1.0); (num(t2239) - num(element(element(L5_9774, (n3_9788 - 1.0)), 1.0))); })); }))); })}; invoke(t2236, NM(2), SITE(1029), t2237, uint32_t(1)); }); });
} }
Value all6_9776 = ({ const Value t2242 = element(at19_9775, (num(lengthOf(at19_9775, SITE(1030))) - 1.0)); truthy(t2242) ? t2242 : Value(1.0); }); Value R6_9777 = ({ Value t2243 = get(f3_9773, NM(214), SITE(1031)); add(t2243, get(f3_9773, NM(211), SITE(1032))); }); Value lx2_9778 = ({ const Value t2244 = L5_9774; ({ const Value t2245[] = {Value(function(w169, "", 1, {}, 2))}; invoke(t2244, NM(16), SITE(1033), t2245, uint32_t(1)); }); }); Value ly2_9779 = ({ const Value t2246 = L5_9774; ({ const Value t2247[] = {Value(function(w170, "", 1, {}, 2))}; invoke(t2246, NM(16), SITE(1034), t2247, uint32_t(1)); }); }); double bx4_9780 = Jmax(0.0, (std::floor((((num(({ const Value t2248 = global(NM(14), SITE(1035)); ({ Arr* t2249 = array(1); spread(t2249, lx2_9778); const Value t2249r = invoke(t2248, NM(134), SITE(1036), t2249->a, uint32_t(t2249->n)); keep(t2249); t2249r; }); })) - num(R6_9777)) - x02_9769) * s2_9768)) - 1.0)); double by3_9781 = Jmax(0.0, (std::floor((((num(high4_9770) - num(({ const Value t2250 = global(NM(14), SITE(1037)); ({ Arr* t2251 = array(1); spread(t2251, ly2_9779); const Value t2251r = invoke(t2250, NM(130), SITE(1038), t2251->a, uint32_t(t2251->n)); keep(t2251); t2251r; }); }))) - num(R6_9777)) * s2_9768)) - 1.0)); double bw_9782 = (Jmin(W9_9766, (std::ceil(((num(add(({ const Value t2252 = global(NM(14), SITE(1039)); ({ Arr* t2253 = array(1); spread(t2253, lx2_9778); const Value t2253r = invoke(t2252, NM(130), SITE(1040), t2253->a, uint32_t(t2253->n)); keep(t2253); t2253r; }); }), R6_9777)) - x02_9769) * s2_9768)) + 2.0)) - bx4_9780); double bh_9783 = (Jmin(H7_9767, (std::ceil((num(add(Value((num(high4_9770) - num(({ const Value t2254 = global(NM(14), SITE(1041)); ({ Arr* t2255 = array(1); spread(t2255, ly2_9779); const Value t2255r = invoke(t2254, NM(134), SITE(1042), t2255->a, uint32_t(t2255->n)); keep(t2255); t2255r; }); })))), R6_9777)) * s2_9768)) + 2.0)) - by3_9781);
if (!((bw_9782 > 0.0) && (bh_9783 > 0.0))) {
continue;
}
Value DM_9784 = ({ const Value t2257 = ({ const Value t2256[] = {Value((bw_9782 * bh_9783))}; construct(global(NM(213), SITE(1043)), t2256, uint32_t(1)); }); ({ const Value t2258[] = {Value((-1.0))}; invoke(t2257, NM(204), SITE(1044), t2258, uint32_t(1)); }); }); Value DS_9785 = ({ const Value t2259[] = {Value((bw_9782 * bh_9783))}; construct(global(NM(217), SITE(1045)), t2259, uint32_t(1)); }); Value DU_9786 = ({ const Value t2260[] = {Value((bw_9782 * bh_9783))}; construct(global(NM(213), SITE(1046)), t2260, uint32_t(1)); });
{ double n3_9791 = 1.0;
for (; ({ double t2262 = n3_9791; less(Value(t2262), lengthOf(L5_9774, SITE(1047)), 0); }); (n3_9791 = (n3_9791 + 1.0))) {
{
const Value t2263 = listOf(element(L5_9774, (n3_9791 - 1.0))); Value a2_9792 = element(t2263, 0.0); Value b_9793 = element(t2263, 1.0); const Value t2264 = listOf(element(L5_9774, n3_9791)); Value c2_9794 = element(t2264, 0.0); Value d_9795 = element(t2264, 1.0); double ux_9796 = (num(c2_9794) - num(a2_9792)); double uy_9797 = (num(d_9795) - num(b_9793)); double l2_9798 = ((ux_9796 * ux_9796) + (uy_9797 * uy_9797));
if ((l2_9798 < 0.000001)) {
continue;
}
double X0_9799 = Jmax(0.0, std::floor((((Jmin(num(a2_9792), num(c2_9794)) - num(R6_9777)) - x02_9769) * s2_9768))); double X1_9800 = Jmin((W9_9766 - 1.0), std::ceil(((num(add(Value(Jmax(num(a2_9792), num(c2_9794))), R6_9777)) - x02_9769) * s2_9768))); double Y0_9801 = Jmax(0.0, std::floor((((num(high4_9770) - Jmax(num(b_9793), num(d_9795))) - num(R6_9777)) * s2_9768))); double Y1_9802 = Jmin((H7_9767 - 1.0), std::ceil((num(add(Value((num(high4_9770) - Jmin(num(b_9793), num(d_9795)))), R6_9777)) * s2_9768)));
{ double Y_9803 = Y0_9801;
for (; (Y_9803 <= Y1_9802); (Y_9803 = (Y_9803 + 1.0))) {
{ double X_9804 = X0_9799;
for (; (X_9804 <= X1_9800); (X_9804 = (X_9804 + 1.0))) {
{
double x_9805 = (x02_9769 + (X_9804 / s2_9768)); double y_9806 = (num(high4_9770) - (Y_9803 / s2_9768)); double t0_9807 = (({ double t2267 = ((x_9805 - num(a2_9792)) * ux_9796); (t2267 + ((y_9806 - num(b_9793)) * uy_9797)); }) / l2_9798); double t_9808 = ((t0_9807 < 0.0) ? 0.0 : ((t0_9807 > 1.0) ? 1.0 : t0_9807)); double dx_9809 = ((x_9805 - num(a2_9792)) - (ux_9796 * t_9808)); double dy_9810 = ((y_9806 - num(b_9793)) - (uy_9797 * t_9808)); double m3_9811 = ((dx_9809 * dx_9809) + (dy_9810 * dy_9810));
if ((m3_9811 > (num(R6_9777) * num(R6_9777)))) {
continue;
}
double o_9812 = (({ double t2268 = ((Y_9803 - by3_9781) * bw_9782); (t2268 + X_9804); }) - bx4_9780); Value q2_9813 = element(DM_9784, o_9812);
if ((less(q2_9813, Value(0.0), 3) && less(q2_9813, Value(m3_9811), 2))) {
continue;
}
bool past_9814 = (((t0_9807 < 0.0) && (n3_9791 == 1.0)) || ((t0_9807 > 1.0) && ({ double t2269 = n3_9791; (t2269 == (num(lengthOf(L5_9774, SITE(1048))) - 1.0)); })));
(void)({ const double t2270 = m3_9811; put(DM_9784, Value(o_9812), Value(t2270)); t2270; });
(void)({ const double t2271 = (past_9814 ? 0.0 : (((((dy_9810 * ux_9796) - (dx_9809 * uy_9797)) / std::sqrt(l2_9798)) < 0.0) ? 1.0 : (-1.0))); put(DS_9785, Value(o_9812), Value(t2271)); t2271; });
(void)({ const double t2272 = (num(add(element(at19_9775, (n3_9791 - 1.0)), Value((t_9808 * std::sqrt(l2_9798))))) / num(all6_9776)); put(DU_9786, Value(o_9812), Value(t2272)); t2272; });
}
} }
} }
}
} }
Value to2_9787 = element(out10_9771, (equal(get(f3_9773, NM(83), SITE(1049)), TX(198)) ? 0.0 : 1.0));
{ double k_9815 = 0.0;
for (; ({ double t2274 = k_9815; less(Value(t2274), lengthOf(DM_9784, SITE(1050)), 0); }); (k_9815 = (k_9815 + 1.0))) {
{
Value m3_9816 = element(DM_9784, k_9815); Value side8_9817 = element(DS_9785, k_9815); Value u_9818 = element(DU_9786, k_9815);
if ((less(m3_9816, Value(0.0), 0) || !truthy(side8_9817))) {
continue;
}
double o_9819 = (({ double t2275 = ((double(i32((k_9815 / bw_9782)) | i32(0.0)) + by3_9781) * W9_9766); (t2275 + Jmod(k_9815, bw_9782)); }) + bx4_9780); double e_9820 = (std::sqrt(num(m3_9816)) * num(side8_9817)); double on14_9821 = ({ double t2284 = ({ double t2281 = ({ Value t2279 = ({ const Value t2276[] = {Value(({ double t2277 = (e_9820 + (num(get(f3_9773, NM(211), SITE(1051))) / 2.0)); (t2277 / num(get(f3_9773, NM(211), SITE(1052)))); }))}; call(G.ease2_608, undefined, t2276, uint32_t(1)); }); (num(t2279) * (1.0 - num(({ const Value t2278[] = {Value((e_9820 / num(get(f3_9773, NM(214), SITE(1053)))))}; call(G.ease2_608, undefined, t2278, uint32_t(1)); })))); }); (t2281 * num((less(get(f3_9773, NM(60), SITE(1055)), Value(0.0), 1) ? ({ const Value t2280[] = {Value((num(u_9818) / num(get(f3_9773, NM(60), SITE(1054)))))}; call(G.ease2_608, undefined, t2280, uint32_t(1)); }) : Value(1.0)))); }); (t2284 * num((less(get(f3_9773, NM(129), SITE(1057)), Value(0.0), 1) ? ({ const Value t2282[] = {Value(({ double t2283 = (1.0 - num(u_9818)); (t2283 / num(get(f3_9773, NM(129), SITE(1056)))); }))}; call(G.ease2_608, undefined, t2282, uint32_t(1)); }) : Value(1.0)))); });
(void)({ const double t2286 = (1.0 - ({ double t2285 = (1.0 - num(element(to2_9787, o_9819))); (t2285 * (1.0 - (num(get(f3_9773, NM(152), SITE(1058))) * on14_9821))); })); put(to2_9787, Value(o_9819), Value(t2286)); t2286; });
}
} }
}
}
}
}
return out10_9771;
}
// function 37677
Value w381(const Call& c) { Globals& G = *now_; (void)c;   const Value seed2_11332 = c.fn->held_()[0]; const Value j_11331 = c.fn->held_()[1]; const double k_11334 = num(c.fn->held_()[2]);  Value e_11335 = c[0]; 
return ({ const Value t5845[] = {Value((({ double t5846 = double(i32(num(seed2_11332)) | i32(0.0)); (t5846 + (97.0 * num(e_11335))); }) + 33.0)), j_11331, Value(k_11334)}; call(G.hash_268, undefined, t5845, uint32_t(3)); });
}
// set8 37766
Value f385(Value k_11354, Value q2_11355, Value c2_11346, Value was_11349) { 
if (truthy(({ const Value t5860 = get(get(global(NM(50), SITE(3543)), NM(465), SITE(3544)), NM(466), SITE(3545)); ({ const Value t5861[] = {c2_11346, k_11354}; invoke(t5860, NM(467), SITE(3546), t5861, uint32_t(2)); }); }))) {
(void)({ const Value t5862 = element(c2_11346, k_11354); put(was_11349, k_11354, t5862); t5862; });
}
(void)({ const Value t5863 = q2_11355; put(c2_11346, k_11354, t5863); t5863; });
return undefined;
}
// function 37800
Value w391(const Call& c) { (void)c;     Value q2_11368 = c[0]; Value a2_11369 = c[1]; 
return Value(!!truthy(get(element(a2_11369, 0.0), NM(189), SITE(3565))));
}
// trend 47671
Value w628(const Call& c) { Globals& G = *now_; (void)c;   const Value V5_13298 = c.fn->held_()[0]; const Value Ha_13227 = c.fn->held_()[1]; const double a2_13300 = num(c.fn->held_()[2]); const Value Hb_13228 = c.fn->held_()[3]; const Value L5_13226 = c.fn->held_()[4]; const double b_13301 = num(c.fn->held_()[5]);  Value x2_13303 = c[0]; 
return ({ Value t9993 = add(V5_13298, Value(({ double t9990 = (num(Ha_13227) - num(V5_13298)); (t9990 * (1.0 - num(({ const Value t9989[] = {x2_13303, Value(0.0), Value(a2_13300)}; call(G.ease_267, undefined, t9989, uint32_t(3)); })))); }))); add(t9993, Value(({ double t9992 = (num(Hb_13228) - num(V5_13298)); (t9992 * (1.0 - num(({ const Value t9991[] = {Value((num(L5_13226) - num(x2_13303))), Value(0.0), Value(b_13301)}; call(G.ease_267, undefined, t9991, uint32_t(3)); })))); }))); });
}
// levelOf2 47619
Value f708(Value c2_13614, Box* REG_13156, Box* seed2_13153) { Globals& G = *now_; 
Value R6_13615 = element(REG_13156->v, get(c2_13614, NM(199), SITE(6354)));
return (truthy(({ const Value t10335 = ({ const Value t10334 = get(R6_13615, NM(674), SITE(6359)); truthy(t10334) ? t10334 : get(R6_13615, NM(676), SITE(6360)); }); truthy(t10335) ? t10335 : get(R6_13615, NM(90), SITE(6361)); })) ? get(R6_13615, NM(677), SITE(6355)) : Value(({ Value t10333 = get(R6_13615, NM(677), SITE(6356)); (num(t10333) * num(({ const Value t10331[] = {Value(0.8), Value(1.25), ({ const Value t10332[] = {seed2_13153->v, Value(31.0), get(c2_13614, NM(580), SITE(6357)), get(c2_13614, NM(532), SITE(6358))}; call(G.hash_268, undefined, t10332, uint32_t(4)); })}; call(G.mix3_265, undefined, t10331, uint32_t(3)); }))); })));
}
// height 48044
Value f738(Value s2_13678, Box* find2_13194, Box* here3_13193, Box* journeys9_13163, Box* JOURNEYS_13157, Box* seed2_13153, Box* N8_13171, Box* chapters_13165, Box* build9_13189) { 
Value c2_13679 = f736(s2_13678, here3_13193, journeys9_13163, JOURNEYS_13157, seed2_13153, N8_13171, chapters_13165, build9_13189);
return element(({ const Value t10425 = c2_13679; ({ const Value t10426[] = {Value((num(s2_13678) - num(get(c2_13679, NM(461), SITE(6417)))))}; invoke(t10425, NM(227), SITE(6418), t10426, uint32_t(1)); }); }), 0.0);
}
Value w738(const Call& c) { (void)c; Box* find2_13194 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* here3_13193 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* journeys9_13163 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* JOURNEYS_13157 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* seed2_13153 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* N8_13171 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* chapters_13165 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* build9_13189 = reinterpret_cast<Box*>(c.fn->held_()[7].b); return Value(f738(c[0], find2_13194, here3_13193, journeys9_13163, JOURNEYS_13157, seed2_13153, N8_13171, chapters_13165, build9_13189)); }
// function 48104
Value w745(const Call& c) { (void)c;   Box* c2_13716 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* journeys9_13163 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* JOURNEYS_13157 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* seed2_13153 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* land3_13155 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* REG_13156 = reinterpret_cast<Box*>(c.fn->held_()[5].b);   
Value r4_13719 = Value(array());
Value e_13721 = f741(f706(c2_13716->v, journeys9_13163, JOURNEYS_13157, seed2_13153), land3_13155, REG_13156, seed2_13153);
{ double i_13727 = 1.0;
for (; ({ double t10487 = i_13727; less(Value(t10487), lengthOf(get(c2_13716->v, NM(707), SITE(6491)), SITE(6492)), 0); }); (i_13727 = (i_13727 + 1.0))) {
(void)({ Value t10492 = ({ Value t10489 = get(c2_13716->v, NM(461), SITE(6493)); add(t10489, get(({ Value t10488 = get(c2_13716->v, NM(707), SITE(6494)); element(t10488, i_13727); }), NM(7), SITE(6495))); }); Value t10493 = get(({ Value t10490 = get(c2_13716->v, NM(707), SITE(6496)); element(t10490, (i_13727 - 1.0)); }), NM(80), SITE(6497)); f746(t10492, t10493, get(({ Value t10491 = get(c2_13716->v, NM(707), SITE(6498)); element(t10491, i_13727); }), NM(80), SITE(6499)), r4_13719); });
} }
if (!equal(e_13721, get(({ const Value t10494 = get(c2_13716->v, NM(707), SITE(6500)); ({ const Value t10495[] = {Value((-1.0))}; invoke(t10494, NM(81), SITE(6501), t10495, uint32_t(1)); }); }), NM(80), SITE(6502)))) {
(void)({ Value t10498 = get(c2_13716->v, NM(101), SITE(6503)); f746(t10498, get(({ const Value t10496 = get(c2_13716->v, NM(707), SITE(6504)); ({ const Value t10497[] = {Value((-1.0))}; invoke(t10496, NM(81), SITE(6505), t10497, uint32_t(1)); }); }), NM(80), SITE(6506)), e_13721, r4_13719); });
}
return r4_13719;
}
// h4 49411
Value f840(Value e_14281, Value n3_14270, Value land3_14269) { Globals& G = *now_; 
return ({ const Value t11240[] = {add(Value(5300.0), e_14281), n3_14270, ({ double t11243 = (num(lengthOf(get(land3_14269, NM(80), SITE(7043)), SITE(7044))) * 7.0); add(Value(t11243), ({ const Value t11241 = get(land3_14269, NM(80), SITE(7045)); ({ const Value t11242[] = {Value(1.0)}; invoke(t11241, NM(738), SITE(7046), t11242, uint32_t(1)); }); })); })}; call(G.hash_268, undefined, t11240, uint32_t(3)); });
}
Value w840(const Call& c) { (void)c; const Value n3_14270 = c.fn->held_()[0]; const Value land3_14269 = c.fn->held_()[1]; return Value(f840(c[0], n3_14270, land3_14269)); }
// function 50156
Value w861(const Call& c) { (void)c;   const Value D11_14430 = c.fn->held_()[0]; const Value ground9_14433 = c.fn->held_()[1]; const Value o_14432 = c.fn->held_()[2]; const Value z_14434 = c.fn->held_()[3]; const double high4_14442 = num(c.fn->held_()[4]); const Value prof_14437 = c.fn->held_()[5]; const double near14_14438 = num(c.fn->held_()[6]); const double reach9_14439 = num(c.fn->held_()[7]); const Value q2_14441 = c.fn->held_()[8]; const double k_14440 = num(c.fn->held_()[9]); const Value S44_14431 = c.fn->held_()[10];  Value e_14447 = c[0]; 
return ({ Value t11446 = get(o_14432, NM(481), SITE(7235)); Value t11447 = get(o_14432, NM(552), SITE(7236)); double t11448 = ((num(e_14447) * num(get(S44_14431, NM(452), SITE(7237)))) * 0.5); f857(D11_14430, ground9_14433, t11446, t11447, z_14434, high4_14442, prof_14437, near14_14438, reach9_14439, q2_14441, k_14440, t11448, ((num(e_14447) * num(get(S44_14431, NM(191), SITE(7238)))) / 2.0)); });
}
// r4 51229
double f903(double q2_14847, double t_14845) { Globals& G = *now_; 
return Jpow(Jmax(0.0, std::cos(((t_14845 + q2_14847) * G.TAU14_1669))), 2.0);
}
// r4 56455
Value f933(double k_15119, Value sd_15111, Value n3_15112, Value i_15113) { Globals& G = *now_; 
return ({ const Value t13072[] = {sd_15111, Value(((1200.0 + (num(n3_15112) * 16.0)) + k_15119)), i_15113}; call(G.hash_268, undefined, t13072, uint32_t(3)); });
}
// X 56509
Value f937(double i_15180, Value x02_15141, double SP_15142) { 
return add(x02_15141, Value((i_15180 * SP_15142)));
}
// function 57737
Value w967(const Call& c) { (void)c;     Value q2_15494 = c[0]; 
return element(q2_15494, 3.0);
}
// hare 61086
Value f1166(Value c2_16417, Value x_16418, Value y_16419, Value m0_16420, Value o_16421) { Globals& G = *now_; 
Value K2_16422 = f1141(c2_16417, x_16418, y_16419, m0_16420, o_16421); const Value t17730 = K2_16422; needObject(t17730); Value id_16423 = get(t17730, NM(80), SITE(11204)); Value T6_16424 = get(t17730, NM(807), SITE(11205)); Value base11_16425 = get(t17730, NM(456), SITE(11206)); Value near14_16426 = get(t17730, NM(450), SITE(11207)); Value fine2_16427 = get(t17730, NM(285), SITE(11208)); Value close3_16428 = get(t17730, NM(1064), SITE(11209)); Value al_16429 = get(t17730, NM(265), SITE(11210)); Value eat_16430 = get(t17730, NM(1006), SITE(11211)); Value far8_16431 = get(t17730, NM(57), SITE(11212)); bool go4_16432 = ({ Value t17731 = get(o_16421, NM(784), SITE(11213)); !equal(t17731, ({ 0.0; undefined; })); }); double f3_16433 = (go4_16432 ? Jmod((Jmod(({ Value t17732 = get(o_16421, NM(784), SITE(11214)); (num(t17732) / G.TAU18_2005); }), 1.0) + 1.0), 1.0) : 0.0); double big4_16434 = (truthy(get(o_16421, NM(563), SITE(11215))) ? 1.0 : 0.62); Value tall2_16435 = (truthy(({ const Value t17734 = get(K2_16422, NM(1005), SITE(11217)); truthy(t17734) ? t17734 : eat_16430; })) ? Value(0.0) : (truthy(get(o_16421, NM(256), SITE(11216))) ? Value(0.0) : ({ const Value t17733[] = {T6_16424, id_16423, Value(17.0), Value(0.5), Value(0.25), Value(0.75), Value(0.05), Value(1.0)}; call(G.spell_1993, undefined, t17733, uint32_t(8)); }))); Value belly_16436 = ({ const Value t17735[] = {base11_16425, TX(1060), Value(0.7)}; call(G.blend3_1968, undefined, t17735, uint32_t(3)); }); Value tip2_16437 = ({ const Value t17736[] = {base11_16425, TX(1061), Value(0.86)}; call(G.blend3_1968, undefined, t17736, uint32_t(3)); });
Value s2_16438 = (go4_16432 ? ({ const Value t17737[] = {Value(1.0), Value((0.5 - (0.5 * num(({ const Value t17738[] = {Value((f3_16433 * G.TAU18_2005))}; call(G.cos5_2007, undefined, t17738, uint32_t(1)); }))))), Value((0.4 + (0.6 * big4_16434)))}; call(G.mix3_265, undefined, t17737, uint32_t(3)); }) : Value(0.0)); double E2_16439 = (go4_16432 ? (0.5 - (0.5 * num(({ const Value t17739[] = {Value((f3_16433 * G.TAU18_2005))}; call(G.cos5_2007, undefined, t17739, uint32_t(1)); })))) : 0.0); double air_16440 = (go4_16432 ? (big4_16434 * (0.05 + (0.034 * num(({ const Value t17740[] = {Value(((f3_16433 * G.TAU18_2005) * 2.0))}; call(G.cos5_2007, undefined, t17740, uint32_t(1)); }))))) : 0.0); Value B14_16441 = ({ const Value t17744 = (go4_16432 ? ({ const Value t17741[] = {get(G.H__2032, NM(261), SITE(11218)), get(G.H__2032, NM(282), SITE(11219)), Value((E2_16439 * (0.45 + (0.55 * big4_16434))))}; call(G.between2_2016, undefined, t17741, uint32_t(3)); }) : (truthy(eat_16430) ? ({ const Value t17742[] = {get(G.H__2032, NM(244), SITE(11220)), get(G.H__2032, NM(433), SITE(11221)), eat_16430}; call(G.between2_2016, undefined, t17742, uint32_t(3)); }) : ({ const Value t17743[] = {get(G.H__2032, NM(244), SITE(11222)), get(G.H__2032, NM(145), SITE(11223)), tall2_16435}; call(G.between2_2016, undefined, t17743, uint32_t(3)); }))); ({ const Value t17745[] = {Value(function(w1167, "", 1, {Value(air_16440)}, 2))}; invoke(t17744, NM(16), SITE(11224), t17745, uint32_t(1)); }); }); Value st6_16442 = element(B14_16441, 3.0); Value fr_16443 = element(B14_16441, 7.0);


(void)f1169(1.0, c2_16417, go4_16432, B14_16441, fr_16443, tall2_16435, eat_16430, f3_16433, big4_16434);
(void)({ const Value t17746 = K2_16422; invoke(t17746, NM(48), SITE(11225), nullptr, uint32_t(0)); });
(void)({ const Value t17747 = K2_16422; ({ const Value t17748[] = {far8_16431}; invoke(t17747, NM(204), SITE(11226), t17748, uint32_t(1)); }); });
Value t_16446 = listed({Value((num(({ const Value t17749[] = {element(element(B14_16441, 1.0), 0.0), element(element(B14_16441, 2.0), 0.0), Value(0.3)}; call(G.mix3_265, undefined, t17749, uint32_t(3)); })) - 0.012)), ({ const Value t17750[] = {element(element(B14_16441, 1.0), 1.0), element(element(B14_16441, 2.0), 1.0), Value(0.3)}; call(G.mix3_265, undefined, t17750, uint32_t(3)); })});
(void)({ const Value t17751 = c2_16417; invoke(t17751, NM(119), SITE(11227), nullptr, uint32_t(0)); });
(void)({ const Value t17752 = c2_16417; ({ const Value t17753[] = {element(t_16446, 0.0), element(t_16446, 1.0), Value(0.04), Value(0.024), Value((go4_16432 ? (-0.5) : 0.5)), Value(0.0), Value(G.TAU18_2005)}; invoke(t17752, NM(324), SITE(11228), t17753, uint32_t(7)); }); });
(void)({ const Value t17754 = K2_16422; invoke(t17754, NM(48), SITE(11229), nullptr, uint32_t(0)); });
(void)({ const Value t17755 = K2_16422; ({ const Value t17756[] = {belly_16436}; invoke(t17755, NM(204), SITE(11230), t17756, uint32_t(1)); }); });
(void)({ const Value t17757 = c2_16417; invoke(t17757, NM(119), SITE(11231), nullptr, uint32_t(0)); });
(void)({ const Value t17758 = c2_16417; ({ const Value t17759[] = {Value((num(element(t_16446, 0.0)) - 0.002)), add(element(t_16446, 1.0), Value(0.011)), Value(0.034), Value(0.013), Value((go4_16432 ? (-0.5) : 0.4)), Value(0.0), Value(G.TAU18_2005)}; invoke(t17758, NM(324), SITE(11232), t17759, uint32_t(7)); }); });
(void)({ const Value t17760 = K2_16422; ({ const Value t17761[] = {tip2_16437}; invoke(t17760, NM(204), SITE(11233), t17761, uint32_t(1)); }); });
Value N8_16447 = (go4_16432 ? listed({Value((num(element(fr_16443, 0.0)) - 0.012)), add(element(fr_16443, 1.0), Value(0.015))}) : listed({({ const Value t17762[] = {({ const Value t17763[] = {Value(0.128), Value(0.178), eat_16430}; call(G.mix3_265, undefined, t17763, uint32_t(3)); }), Value(0.042), tall2_16435}; call(G.mix3_265, undefined, t17762, uint32_t(3)); }), ({ const Value t17764[] = {({ const Value t17765[] = {Value(0.275), Value(0.165), eat_16430}; call(G.mix3_265, undefined, t17765, uint32_t(3)); }), Value(0.405), tall2_16435}; call(G.mix3_265, undefined, t17764, uint32_t(3)); })})); Value turn8_16448 = (go4_16432 ? Value(((-0.12) + (0.1 * E2_16439))) : ({ Value t17767 = ({ const Value t17766[] = {Value((-0.12)), Value((-0.72)), eat_16430}; call(G.mix3_265, undefined, t17766, uint32_t(3)); }); add(t17767, Value((0.06 * num(tall2_16435)))); }));
if ((go4_16432 || less(tall2_16435, Value(0.3), 0))) {
{
(void)f1169((go4_16432 ? 0.0 : 2.0), c2_16417, go4_16432, B14_16441, fr_16443, tall2_16435, eat_16430, f3_16433, big4_16434);
(void)({ const Value t17768 = K2_16422; invoke(t17768, NM(48), SITE(11234), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t17769 = c2_16417; invoke(t17769, NM(119), SITE(11235), nullptr, uint32_t(0)); });
(void)({ const Value t17770[] = {c2_16417, B14_16441}; call(G.trace3_2015, undefined, t17770, uint32_t(2)); });
(void)({ const Value t17771 = K2_16422; invoke(t17771, NM(48), SITE(11236), nullptr, uint32_t(0)); });
(void)({ const Value t17772 = K2_16422; ({ const Value t17773[] = {base11_16425}; invoke(t17772, NM(204), SITE(11237), t17773, uint32_t(1)); }); });
(void)({ const Value t17774 = K2_16422; ({ const Value t17775[] = {Value(((0.3 + air_16440) + (num(tall2_16435) * 0.1))), Value(0.2), Value(0.13)}; invoke(t17774, NM(1067), SITE(11238), t17775, uint32_t(3)); }); });
if (truthy(fine2_16427)) {
{
(void)({ const Value t17776 = c2_16417; invoke(t17776, NM(119), SITE(11239), nullptr, uint32_t(0)); });
(void)({ const Value t17777[] = {c2_16417, listed({element(B14_16441, 9.0), listed({Value((num(({ const Value t17778[] = {element(element(B14_16441, 9.0), 0.0), element(element(B14_16441, 8.0), 0.0), Value(0.5)}; call(G.mix3_265, undefined, t17778, uint32_t(3)); })) - 0.012)), add(({ const Value t17779[] = {element(element(B14_16441, 9.0), 1.0), element(element(B14_16441, 8.0), 1.0), Value(0.5)}; call(G.mix3_265, undefined, t17779, uint32_t(3)); }), Value(0.004))}), listed({({ const Value t17780[] = {element(element(B14_16441, 9.0), 0.0), element(element(B14_16441, 10.0), 0.0), Value(0.4)}; call(G.mix3_265, undefined, t17780, uint32_t(3)); }), add(({ const Value t17781[] = {element(element(B14_16441, 9.0), 1.0), element(element(B14_16441, 10.0), 1.0), Value(0.4)}; call(G.mix3_265, undefined, t17781, uint32_t(3)); }), Value(0.035))}), listed({({ const Value t17782[] = {element(element(B14_16441, 10.0), 0.0), element(element(B14_16441, 11.0), 0.0), Value(0.4)}; call(G.mix3_265, undefined, t17782, uint32_t(3)); }), add(({ const Value t17783[] = {element(element(B14_16441, 10.0), 1.0), element(element(B14_16441, 11.0), 1.0), Value(0.4)}; call(G.mix3_265, undefined, t17783, uint32_t(3)); }), Value(0.03))}), listed({Value((num(element(element(B14_16441, 11.0), 0.0)) - 0.05)), add(element(element(B14_16441, 11.0), 1.0), Value(0.012))}), element(B14_16441, 11.0), element(B14_16441, 10.0)})}; call(G.trace3_2015, undefined, t17777, uint32_t(2)); });
(void)({ const Value t17784 = K2_16422; ({ const Value t17785[] = {({ const Value t17786[] = {base11_16425, TX(1060), Value(0.55)}; call(G.blend3_1968, undefined, t17786, uint32_t(3)); })}; invoke(t17784, NM(204), SITE(11240), t17785, uint32_t(1)); }); });
}
}
if (!go4_16432) {
{
(void)({ const Value t17787 = c2_16417; invoke(t17787, NM(119), SITE(11241), nullptr, uint32_t(0)); });
(void)({ const Value t17788[] = {c2_16417, listed({listed({Value((-0.262)), Value(0.035)}), listed({Value((-0.285)), Value(0.1)}), listed({Value((-0.24)), Value(0.175)}), listed({Value((-0.16)), Value(0.2)}), listed({Value((-0.075)), Value(0.175)}), listed({Value((-0.045)), Value(0.11)}), listed({Value((-0.08)), Value(0.045)}), listed({Value((-0.17)), Value(0.022)})})}; call(G.trace3_2015, undefined, t17788, uint32_t(2)); });
(void)({ const Value t17789 = K2_16422; ({ const Value t17790[] = {base11_16425}; invoke(t17789, NM(204), SITE(11242), t17790, uint32_t(1)); }); });
(void)({ const Value t17791 = K2_16422; ({ const Value t17792[] = {Value(0.24), Value(0.22)}; invoke(t17791, NM(1067), SITE(11243), t17792, uint32_t(2)); }); });
if (truthy(near14_16426)) {
{
(void)({ const Value t17793 = c2_16417; invoke(t17793, NM(119), SITE(11244), nullptr, uint32_t(0)); });
(void)({ const Value t17794 = c2_16417; ({ const Value t17795[] = {Value((-0.2)), Value(0.195)}; invoke(t17794, NM(326), SITE(11245), t17795, uint32_t(2)); }); });
(void)({ const Value t17796 = c2_16417; ({ const Value t17797[] = {Value((-0.1)), Value(0.215), Value((-0.03)), Value(0.15), Value((-0.052)), Value(0.085)}; invoke(t17796, NM(338), SITE(11246), t17797, uint32_t(6)); }); });
(void)({ const Value t17798 = c2_16417; ({ const Value t17799[] = {Value((-0.06)), Value(0.055), Value((-0.085)), Value(0.042)}; invoke(t17798, NM(327), SITE(11247), t17799, uint32_t(4)); }); });
(void)({ const Value t17800 = K2_16422; ({ const Value t17801[] = {TX(1062), Value(0.006)}; invoke(t17800, NM(451), SITE(11248), t17801, uint32_t(2)); }); });
}
}
}
}
if (!go4_16432) {
{
(void)f1169(2.0, c2_16417, go4_16432, B14_16441, fr_16443, tall2_16435, eat_16430, f3_16433, big4_16434);
if (less(tall2_16435, Value(0.3), 3)) {
(void)({ const Value t17802 = K2_16422; invoke(t17802, NM(48), SITE(11249), nullptr, uint32_t(0)); });
}
(void)({ const Value t17803 = K2_16422; ({ const Value t17804[] = {base11_16425}; invoke(t17803, NM(204), SITE(11250), t17804, uint32_t(1)); }); });
(void)({ const Value t17805 = K2_16422; ({ const Value t17806[] = {Value((0.24 + (num(tall2_16435) * 0.16))), Value(0.16)}; invoke(t17805, NM(1067), SITE(11251), t17806, uint32_t(2)); }); });
(void)f1169(0.0, c2_16417, go4_16432, B14_16441, fr_16443, tall2_16435, eat_16430, f3_16433, big4_16434);
(void)({ const Value t17807 = K2_16422; invoke(t17807, NM(48), SITE(11252), nullptr, uint32_t(0)); });
(void)({ const Value t17808 = K2_16422; ({ const Value t17809[] = {({ const Value t17810[] = {base11_16425, TX(1060), Value(0.12)}; call(G.blend3_1968, undefined, t17810, uint32_t(3)); })}; invoke(t17808, NM(204), SITE(11253), t17809, uint32_t(1)); }); });
if (truthy(({ const Value t17811 = near14_16426; !truthy(t17811) ? t17811 : Value(less(tall2_16435, Value(0.3), 0)); }))) {
{
(void)({ const Value t17812 = c2_16417; invoke(t17812, NM(119), SITE(11254), nullptr, uint32_t(0)); });
(void)({ const Value t17813 = c2_16417; ({ const Value t17814[] = {Value(0.085), Value(0.1)}; invoke(t17813, NM(326), SITE(11255), t17814, uint32_t(2)); }); });
(void)({ const Value t17815 = c2_16417; ({ const Value t17816[] = {Value(0.07), Value(0.16), Value(0.1), Value(0.21)}; invoke(t17815, NM(327), SITE(11256), t17816, uint32_t(4)); }); });
(void)({ const Value t17817 = K2_16422; ({ const Value t17818[] = {TX(1063), Value(0.006)}; invoke(t17817, NM(451), SITE(11257), t17818, uint32_t(2)); }); });
}
}
}
} else {
{
(void)f1169(0.0, c2_16417, go4_16432, B14_16441, fr_16443, tall2_16435, eat_16430, f3_16433, big4_16434);
(void)({ const Value t17819 = K2_16422; ({ const Value t17820[] = {base11_16425}; invoke(t17819, NM(204), SITE(11258), t17820, uint32_t(1)); }); });
(void)({ const Value t17821 = K2_16422; ({ const Value t17822[] = {Value((0.24 + air_16440)), Value(0.16)}; invoke(t17821, NM(1067), SITE(11259), t17822, uint32_t(2)); }); });
}
}
(void)({ const Value t17823 = c2_16417; invoke(t17823, NM(119), SITE(11260), nullptr, uint32_t(0)); });
(void)({ Value t17828 = listed({listed({({ const Value t17824[] = {element(element(B14_16441, 5.0), 0.0), element(element(B14_16441, 7.0), 0.0), Value(0.55)}; call(G.mix3_265, undefined, t17824, uint32_t(3)); }), ({ const Value t17825[] = {element(element(B14_16441, 5.0), 1.0), element(element(B14_16441, 8.0), 1.0), Value(0.4)}; call(G.mix3_265, undefined, t17825, uint32_t(3)); })}), listed({Value((num(({ const Value t17826[] = {element(fr_16443, 0.0), element(N8_16447, 0.0), Value(0.55)}; call(G.mix3_265, undefined, t17826, uint32_t(3)); })) - 0.01)), Value((num(({ const Value t17827[] = {element(fr_16443, 1.0), element(N8_16447, 1.0), Value(0.5)}; call(G.mix3_265, undefined, t17827, uint32_t(3)); })) - 0.012))}), listed({add(element(N8_16447, 0.0), Value(0.004)), add(element(N8_16447, 1.0), Value(0.018))})}); f1088(c2_16417, t17828, listed({Value(0.074), Value(0.06), Value(0.044)})); });
(void)({ const Value t17829 = K2_16422; ({ const Value t17830[] = {base11_16425}; invoke(t17829, NM(204), SITE(11261), t17830, uint32_t(1)); }); });
(void)({ const Value t17831 = c2_16417; invoke(t17831, NM(35), SITE(11262), nullptr, uint32_t(0)); });
(void)({ const Value t17832 = c2_16417; ({ const Value t17833[] = {element(N8_16447, 0.0), element(N8_16447, 1.0)}; invoke(t17832, NM(187), SITE(11263), t17833, uint32_t(2)); }); });
(void)({ const Value t17834 = c2_16417; ({ const Value t17835[] = {turn8_16448}; invoke(t17834, NM(279), SITE(11264), t17835, uint32_t(1)); }); });
double hs_16449 = (truthy(get(K2_16422, NM(1065), SITE(11265))) ? 1.2 : 1.0);
(void)({ const Value t17836 = c2_16417; ({ const Value t17837[] = {Value(hs_16449), Value(hs_16449)}; invoke(t17836, NM(188), SITE(11266), t17837, uint32_t(2)); }); });
double fl_16450 = (truthy(near14_16426) ? (({ Value t17840 = ({ const Value t17838[] = {T6_16424, id_16423, Value(3.7), Value(0.5), Value(0.3), Value(0.44), Value(0.03), Value(4.0)}; call(G.spell_1993, undefined, t17838, uint32_t(8)); }); (num(t17840) * num(({ const Value t17839[] = {Value((num(T6_16424) * 30.0))}; call(G.sin6_2006, undefined, t17839, uint32_t(1)); }))); }) * 0.12) : 0.0);

double A3_16452 = (go4_16432 ? (2.62 - (0.25 * E2_16439)) : ({ double t17843 = ({ Value t17842 = ({ const Value t17841[] = {Value(1.92), Value(2.15), eat_16430}; call(G.mix3_265, undefined, t17841, uint32_t(3)); }); (num(t17842) - (0.14 * num(tall2_16435))); }); (t17843 - (num(turn8_16448) * 0.8)); }));
(void)f1170(((A3_16452 - 0.26) - fl_16450), 0.016, K2_16422, o_16421, c2_16417, base11_16425, fine2_16427, tip2_16437, near14_16426);
if (truthy(fine2_16427)) {
{
(void)({ const double t17844 = (num(al_16429) * num(get(K2_16422, NM(452), SITE(11267)))); set(c2_16417, NM(30), Value(t17844), SITE(11268)); t17844; });
(void)({ const Value t17845 = get(K2_16422, NM(49), SITE(11269)); set(c2_16417, NM(289), t17845, SITE(11270)); t17845; });
(void)({ const double t17846 = (num(get(K2_16422, NM(1063), SITE(11271))) * 2.0); set(c2_16417, NM(290), Value(t17846), SITE(11272)); t17846; });
(void)({ const Value t17847 = c2_16417; ({ const Value t17848[] = {G.HH_2033}; invoke(t17847, NM(291), SITE(11273), t17848, uint32_t(1)); }); });
(void)({ const Value t17849 = al_16429; set(c2_16417, NM(30), t17849, SITE(11274)); t17849; });
}
}
(void)({ const Value t17850 = base11_16425; set(c2_16417, NM(27), t17850, SITE(11275)); t17850; });
(void)({ const Value t17851 = c2_16417; ({ const Value t17852[] = {G.HH_2033}; invoke(t17851, NM(204), SITE(11276), t17852, uint32_t(1)); }); });
if (truthy(fine2_16427)) {
{
(void)({ const Value t17853 = c2_16417; invoke(t17853, NM(119), SITE(11277), nullptr, uint32_t(0)); });
(void)({ const Value t17854[] = {c2_16417, listed({listed({Value(0.118), Value((-0.01))}), listed({Value(0.085), Value((-0.029))}), listed({Value(0.025), Value((-0.038))}), listed({Value((-0.01)), Value((-0.03))}), listed({Value(0.03), Value((-0.012))}), listed({Value(0.08), Value((-0.002))})})}; call(G.trace3_2015, undefined, t17854, uint32_t(2)); });
(void)({ const Value t17855 = K2_16422; ({ const Value t17856[] = {belly_16436}; invoke(t17855, NM(204), SITE(11278), t17856, uint32_t(1)); }); });
(void)({ const Value t17857 = c2_16417; invoke(t17857, NM(119), SITE(11279), nullptr, uint32_t(0)); });
(void)({ const Value t17858 = c2_16417; ({ const Value t17859[] = {Value(0.05), Value(0.035), Value(0.023), Value(0.019), Value((-0.3)), Value(0.0), Value(G.TAU18_2005)}; invoke(t17858, NM(324), SITE(11280), t17859, uint32_t(7)); }); });
(void)({ const Value t17860 = K2_16422; ({ const Value t17861[] = {({ const Value t17862[] = {base11_16425, TX(1060), Value(0.42)}; call(G.blend3_1968, undefined, t17862, uint32_t(3)); })}; invoke(t17860, NM(204), SITE(11281), t17861, uint32_t(1)); }); });
}
}
(void)f1170((A3_16452 + fl_16450), 0.0, K2_16422, o_16421, c2_16417, base11_16425, fine2_16427, tip2_16437, near14_16426);
(void)({ const Value t17863 = K2_16422; ({ const Value t17864[] = {Value(0.052), Value(0.036), Value(0.0132), TX(1064)}; invoke(t17863, NM(287), SITE(11282), t17864, uint32_t(4)); }); });
if (truthy(near14_16426)) {
{
(void)({ const Value t17865 = c2_16417; invoke(t17865, NM(119), SITE(11283), nullptr, uint32_t(0)); });
(void)({ const Value t17866 = c2_16417; ({ const Value t17867[] = {Value(0.119), Value(0.01), Value(0.007), Value(0.0055), Value((-0.6)), Value(0.0), Value(G.TAU18_2005)}; invoke(t17866, NM(324), SITE(11284), t17867, uint32_t(7)); }); });
(void)({ const Value t17868 = K2_16422; ({ const Value t17869[] = {TX(1065)}; invoke(t17868, NM(204), SITE(11285), t17869, uint32_t(1)); }); });
(void)({ const Value t17870 = c2_16417; invoke(t17870, NM(119), SITE(11286), nullptr, uint32_t(0)); });
(void)({ const Value t17871 = c2_16417; ({ const Value t17872[] = {Value(0.119), Value(0.004)}; invoke(t17871, NM(326), SITE(11287), t17872, uint32_t(2)); }); });
(void)({ const Value t17873 = c2_16417; ({ const Value t17874[] = {Value(0.112), Value(((-0.008) - (truthy(eat_16430) ? (0.004 * num(({ const Value t17875[] = {Value((num(T6_16424) * 22.0))}; call(G.sin6_2006, undefined, t17875, uint32_t(1)); }))) : 0.0))), Value(0.098), Value((-0.01))}; invoke(t17873, NM(327), SITE(11288), t17874, uint32_t(4)); }); });
(void)({ const Value t17876 = K2_16422; ({ const Value t17877[] = {TX(1066), Value(0.004)}; invoke(t17876, NM(451), SITE(11289), t17877, uint32_t(2)); }); });
if (truthy(close3_16428)) {
{
(void)({ const Value t17878 = c2_16417; invoke(t17878, NM(119), SITE(11290), nullptr, uint32_t(0)); });
for (Walk t17879(listed({Value((-0.018)), Value(0.0), Value(0.016)})); t17879.next();) { Value e_16495 = t17879.now();
{
(void)({ const Value t17880 = c2_16417; ({ const Value t17881[] = {Value(0.1), Value((0.0 + (num(e_16495) * 0.3)))}; invoke(t17880, NM(326), SITE(11291), t17881, uint32_t(2)); }); });
(void)({ const Value t17882 = c2_16417; ({ const Value t17883[] = {Value(0.12), add(Value((-0.012)), e_16495), Value(0.15), Value(((-0.016) + (num(e_16495) * 1.8)))}; invoke(t17882, NM(327), SITE(11292), t17883, uint32_t(4)); }); });
}
}
(void)({ const Value t17884 = K2_16422; ({ const Value t17885[] = {TX(1067), Value(0.0025)}; invoke(t17884, NM(451), SITE(11293), t17885, uint32_t(2)); }); });
}
}
}
}
(void)({ const Value t17886 = c2_16417; invoke(t17886, NM(40), SITE(11294), nullptr, uint32_t(0)); });
(void)({ const Value t17887 = c2_16417; invoke(t17887, NM(40), SITE(11295), nullptr, uint32_t(0)); });
return undefined;
}
Value w1166(const Call& c) { (void)c;  return Value(f1166(c[0], c[1], c[2], c[3], c[4])); }
// function 62044
Value w1209(const Call& c) { (void)c;   const Value c2_16669 = c.fn->held_()[0]; const Value G23_16682 = c.fn->held_()[1]; const double light5_16750 = num(c.fn->held_()[2]); const Value css12_16670 = c.fn->held_()[3]; const Value I2_16685 = c.fn->held_()[4]; const Value T6_16663 = c.fn->held_()[5]; const Value n3_16675 = c.fn->held_()[6];  Value l_16751 = c[0]; Value k_16752 = c[1]; 
if (!truthy(lengthOf(l_16751, SITE(11932)))) {
return undefined;
}
(void)({ const Value t18865 = c2_16669; invoke(t18865, NM(119), SITE(11933), nullptr, uint32_t(0)); });
for (Walk t18866(l_16751); t18866.next();) { Value e_16753 = t18866.now();
(void)({ const Value t18867 = c2_16669; ({ Arr* t18868 = array(1); spread(t18868, e_16753); const Value t18868r = invoke(t18867, NM(120), SITE(11934), t18868->a, uint32_t(t18868->n)); keep(t18868); t18868r; }); });
}
(void)({ const Value t18871 = f1198(({ const Value t18869 = element(G23_16682, k_16752); ({ const Value t18870[] = {Value(function(w1210, "", 1, {Value(light5_16750)}, 2))}; invoke(t18869, NM(16), SITE(11935), t18870, uint32_t(1)); }); }), undefined, css12_16670, I2_16685, T6_16663, n3_16675); set(c2_16669, NM(27), t18871, SITE(11936)); t18871; });
(void)({ const Value t18872 = c2_16669; invoke(t18872, NM(204), SITE(11937), nullptr, uint32_t(0)); });
(void)({ const double t18873 = 0.0; set(l_16751, NM(82), Value(t18873), SITE(11938)); t18873; });
return undefined;
}
// function 62669
Value w1227(const Call& c) { (void)c;   const Value c2_16846 = c.fn->held_()[0];  const Value t19079 = listOf(c[0]); Value x_16872 = element(t19079, 0.0); Value y_16873 = element(t19079, 1.0); Value e_16874 = c[1]; 
return ({ const Value t19080 = c2_16846; const Value t19081 = element(t19080, (truthy(e_16874) ? TX(257) : TX(258))); ({ const Value t19082[] = {x_16872, y_16873}; call(t19081, t19080, t19082, uint32_t(2)); }); });
}
// shopCard 62924
Value f1264(Value K2_17083, Value i_17084, double shop2_17085, Value level2_17086, Value hush2_17087) { Globals& G = *now_; 
const Value t19395 = K2_17083; needObject(t19395); Value css12_17088 = get(t19395, NM(479), SITE(12299)); Value mixc18_17089 = get(t19395, NM(480), SITE(12300)); Value L5_17090 = get(t19395, NM(207), SITE(12301)); Value line10_17091 = get(t19395, NM(49), SITE(12302)); Value c2_17092 = get(t19395, NM(186), SITE(12303)); Value world_17093 = get(t19395, NM(515), SITE(12304)); Value ink2_17094 = ({ const Value t19396[] = {({ const Value t19397[] = {line10_17091, listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.2)}; call(mixc18_17089, undefined, t19397, uint32_t(3)); }), Value(0.9)}; call(css12_17088, undefined, t19396, uint32_t(2)); }); Value box11_17095 = f1251(K2_17083, i_17084, ink2_17094, level2_17086); Value look7_17096 = ({ const Value t19398 = get(get(world_17093, NM(104), SITE(12305)), NM(756), SITE(12306)); truthy(t19398) ? t19398 : Value(object()); }); Value own9_17097 = ({ const Value t19403 = ({ const Value t19402 = ({ Value t19400 = G.LOOK4_2119; element(t19400, ({ const Value t19399[] = {get(get(world_17093, NM(104), SITE(12307)), NM(80), SITE(12308)), i_17084}; call(G.kindOf2_1242, undefined, t19399, uint32_t(2)); })); }); truthy(t19402) ? t19402 : ({ Value t19401 = G.LOOK4_2119; element(t19401, get(i_17084, NM(256), SITE(12309))); }); }); truthy(t19403) ? t19403 : get(G.LOOK4_2119, NM(756), SITE(12310)); }); Value T6_17098 = ({ const Value t19404[] = {K2_17083, i_17084, look7_17096, ink2_17094}; call(G.tint_2104, undefined, t19404, uint32_t(4)); });
(void)({ const Value t19405 = Value(function(w1265, "", 1, {world_17093, i_17084, K2_17083, T6_17098, box11_17095, hush2_17087}, 2)); set(T6_17098, NM(647), t19405, SITE(12311)); t19405; });
(void)({ const bool t19406 = !equal(level2_17086, ({ 0.0; undefined; })); set(T6_17098, NM(656), Value(t19406), SITE(12312)); t19406; });
(void)({ const Value t19407 = c2_17092; invoke(t19407, NM(35), SITE(12313), nullptr, uint32_t(0)); });
if (truthy(shop2_17085)) {
(void)({ const Value t19412 = ({ const Value t19411 = ({ const Value t19410 = ({ Value t19409 = G.KINDS5_2096; element(t19409, ({ const Value t19408[] = {get(get(world_17093, NM(104), SITE(12314)), NM(80), SITE(12315)), i_17084}; call(G.kindOf2_1242, undefined, t19408, uint32_t(2)); })); }); truthy(t19410) ? t19410 : get(look7_17096, NM(606), SITE(12316)); }); truthy(t19411) ? t19411 : get(own9_17097, NM(606), SITE(12317)); }); ({ const Value t19413[] = {K2_17083, i_17084, ({ const Value t19414[] = {get(G.AT2_2101, NM(606), SITE(12318))}; call(box11_17095, undefined, t19414, uint32_t(1)); }), T6_17098}; call(t19412, undefined, t19413, uint32_t(4)); }); });
} else {
(void)({ const Value t19416 = ({ const Value t19415 = get(look7_17096, NM(718), SITE(12319)); truthy(t19415) ? t19415 : G.price_7530; }); ({ const Value t19417[] = {K2_17083, i_17084, ({ const Value t19418[] = {Value(26.3)}; call(box11_17095, undefined, t19418, uint32_t(1)); }), T6_17098, Value((-58.0))}; call(t19416, undefined, t19417, uint32_t(5)); }); });
}
(void)({ const Value t19419 = c2_17092; invoke(t19419, NM(40), SITE(12320), nullptr, uint32_t(0)); });
return undefined;
}
// function 65128
Value w1512(const Call& c) { (void)c;     Value a2_17838 = c[0]; 
return get(a2_17838, NM(1144), SITE(14362));
}
// function 65222
Value w1526(const Call& c) { (void)c;   const Value S44_17873 = c.fn->held_()[0]; const Value KIMONO_17488 = c.fn->held_()[1];  Value i_17875 = c[0]; 
return ({ const Value t22829 = S44_17873; ({ const Value t22830[] = {({ const Value t22831 = S44_17873; ({ const Value t22832[] = {TX(1346), made(SHAPE(300), {element(KIMONO_17488, Jmod(num(({ double t22835 = (num(i_17875) * 2.0); add(Value(t22835), ({ const Value t22833 = S44_17873; ({ const Value t22834[] = {Value(0.0), Value(1.0)}; invoke(t22833, NM(1137), SITE(14518), t22834, uint32_t(2)); }); })); })), 5.0)), Value(1.05), element(KIMONO_17488, Jmod(num(({ double t22838 = (num(i_17875) * 2.0); add(Value(t22838), ({ const Value t22836 = S44_17873; ({ const Value t22837[] = {Value(0.0), Value(1.0)}; invoke(t22836, NM(1137), SITE(14519), t22837, uint32_t(2)); }); })); })), 5.0)), Value(1.0), Value(0.0), Value(0.0), Value(0.0), Value(0.75)})}; invoke(t22831, NM(425), SITE(14520), t22832, uint32_t(2)); }); }), TX(13)}; invoke(t22829, NM(1138), SITE(14521), t22830, uint32_t(2)); }); });
}
// function 65554
Value w1572(const Call& c) { (void)c;   const Value p_17977 = c.fn->held_()[0];  Value b_17978 = c[0]; 
return ({ const Value t23592 = b_17978; ({ const Value t23593[] = {p_17977, Value(3.0)}; invoke(t23592, NM(1140), SITE(14990), t23593, uint32_t(2)); }); });
}
// function 66446
Value w1666(const Call& c) { (void)c;   const Value S44_18181 = c.fn->held_()[0];  Value m3_18192 = c[0]; Value i_18193 = c[1]; 
return ({ const Value t25428 = Value(function(w1667, "", 0, {S44_18181, i_18193, m3_18192}, 0)); call(t25428, undefined, nullptr, uint32_t(0)); });
}
// function 66521
Value w1679(const Call& c) { (void)c;     Value q2_18217 = c[0]; 
return ({ const Value t25618 = q2_18217; ({ const Value t25619[] = {TX(1213), Value(3.0)}; invoke(t25618, NM(1140), SITE(16431), t25619, uint32_t(2)); }); });
}
// function 66540
static Sleeper g1682(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S44_18221 = c[0]; 
Value l_18222 = ({ const Value t25625[] = {S44_18221, TX(1123), Value(3.0)}; call(G.group3_2160, undefined, t25625, uint32_t(3)); }); Value f3_18223 = ({ const Value t25626 = S44_18221; ({ const Value t25627[] = {TX(178), get(S44_18221, NM(7), SITE(16435)), get(S44_18221, NM(522), SITE(16436))}; invoke(t25626, NM(411), SITE(16437), t25627, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t25628 = S44_18221; ({ Arr* t25629 = array(1); spread(t25629, ({ const Value t25630 = l_18222; ({ const Value t25631[] = {Value(function(w1683, "", 2, {S44_18221}, 2))}; invoke(t25630, NM(16), SITE(16438), t25631, uint32_t(1)); }); })); const Value t25629r = invoke(t25628, NM(292), SITE(16439), t25629->a, uint32_t(t25629->n)); keep(t25629); t25629r; }); })});
(void)(co_await Each{({ const Value t25632 = S44_18221; ({ Arr* t25633 = array(1); spread(t25633, ({ const Value t25634 = l_18222; ({ const Value t25635[] = {Value(function(w1684, "", 1, {}, 2))}; invoke(t25634, NM(16), SITE(16440), t25635, uint32_t(1)); }); })); const Value t25633r = invoke(t25632, NM(292), SITE(16441), t25633->a, uint32_t(t25633->n)); keep(t25633); t25633r; }); })});
double t_18224 = 0.0;
(void)({ const Value t25636 = S44_18221; ({ const Value t25637[] = {TX(1587), Value((-12.0)), f3_18223}; invoke(t25636, NM(1122), SITE(16442), t25637, uint32_t(3)); }); });
while ((t_18224 < 1.0)) {
{
(void)(t_18224 = ({ double t25638 = t_18224; (t25638 + (num((co_await Rest{undefined})) / 6.0)); }));
(void)({ const double t25640 = ({ double t25639 = (11.0 * t_18224); (t25639 * t_18224); }); set(f3_18223, NM(145), Value(t25640), SITE(16443)); t25640; });
(void)({ const Value t25641 = l_18222; ({ const Value t25642[] = {Value(function(w1685, "", 1, {}, 2))}; invoke(t25641, NM(21), SITE(16444), t25642, uint32_t(1)); }); });
}
}
(void)({ const bool t25643 = true; set(f3_18223, NM(1144), Value(t25643), SITE(16445)); t25643; });
(void)(co_await Each{({ const Value t25644 = S44_18221; ({ const Value t25645[] = {({ const Value t25646 = element(l_18222, 0.0); ({ const Value t25647[] = {TX(1386), Value(2.0)}; invoke(t25646, NM(1140), SITE(16446), t25647, uint32_t(2)); }); }), ({ const Value t25648 = element(l_18222, 1.0); ({ const Value t25649[] = {TX(1241), Value(2.0)}; invoke(t25648, NM(1140), SITE(16447), t25649, uint32_t(2)); }); }), ({ const Value t25650 = element(l_18222, 2.0); ({ const Value t25651[] = {TX(1183), Value(2.0)}; invoke(t25650, NM(1140), SITE(16448), t25651, uint32_t(2)); }); })}; invoke(t25644, NM(292), SITE(16449), t25645, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t25652 = S44_18221; ({ Arr* t25653 = array(1); spread(t25653, ({ const Value t25654 = l_18222; ({ const Value t25655[] = {Value(function(w1686, "", 1, {}, 2))}; invoke(t25654, NM(16), SITE(16450), t25655, uint32_t(1)); }); })); const Value t25653r = invoke(t25652, NM(292), SITE(16451), t25653->a, uint32_t(t25653->n)); keep(t25653); t25653r; }); })});
co_return undefined;
}
Value w1682(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1682(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 67213
static Sleeper g1759(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18440 = c[0]; 
Value T6_18441 = ({ const Value t26976 = get(S44_18440, NM(1093), SITE(17290)); ({ const Value t26977[] = {S44_18440, get(S44_18440, NM(7), SITE(17291))}; invoke(t26976, NM(1174), SITE(17292), t26977, uint32_t(2)); }); });
if (!truthy(T6_18441)) {
co_return undefined;
}
double z_18442 = (G.TZ_2130 - 0.05); Value o_18443 = ({ const Value t26978 = S44_18440; ({ const Value t26979[] = {({ const Value t26980 = S44_18440; ({ const Value t26981[] = {TX(53), TX(1123), TX(1172)}; invoke(t26980, NM(1137), SITE(17293), t26981, uint32_t(3)); }); }), TX(13)}; invoke(t26978, NM(1138), SITE(17294), t26979, uint32_t(2)); }); }); Value g_18444 = ({ const Value t26982 = S44_18440; ({ const Value t26983[] = {TX(1146), null, made(SHAPE(296), {add(get(o_18443, NM(7), SITE(17295)), Value(2.4)), Value(z_18442), Value(1.0)})}; invoke(t26982, NM(1139), SITE(17296), t26983, uint32_t(3)); }); });
(void)({ const Value t26984 = S44_18440; ({ const Value t26985[] = {TX(1146), Value((-18.0)), g_18444}; invoke(t26984, NM(1122), SITE(17297), t26985, uint32_t(3)); }); });
(void)({ const Value t26986 = S44_18440; ({ const Value t26987[] = {({ const Value t26988 = o_18443; ({ const Value t26989[] = {Value((num(get(T6_18441, NM(7), SITE(17298))) - 3.4)), Value(z_18442), made(SHAPE(271), {Value(0.75)})}; invoke(t26988, NM(1136), SITE(17299), t26989, uint32_t(3)); }); })}; invoke(t26986, NM(453), SITE(17300), t26987, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t26990 = g_18444; ({ const Value t26991[] = {Value((num(get(T6_18441, NM(7), SITE(17301))) - 1.75)), Value(z_18442), made(SHAPE(271), {Value(0.95)})}; invoke(t26990, NM(1136), SITE(17302), t26991, uint32_t(3)); }); })});
(void)({ const double t26992 = 1.0; set(g_18444, NM(256), Value(t26992), SITE(17303)); t26992; });
(void)(co_await Each{({ const Value t26993 = S44_18440; ({ const Value t26994[] = {Value(1.6)}; invoke(t26993, NM(859), SITE(17304), t26994, uint32_t(1)); }); })});
(void)({ const Value t26995 = ({ 0.0; undefined; }); set(g_18444, NM(256), t26995, SITE(17305)); t26995; });
(void)(co_await Each{({ const Value t26996[] = {S44_18440, g_18444, Value((num(get(T6_18441, NM(7), SITE(17306))) - 0.3)), Value(0.79), Value(0.3)}; call(G.hop_7541, undefined, t26996, uint32_t(5)); })});
(void)(co_await Each{({ const Value t26997 = S44_18440; ({ const Value t26998[] = {Value(1.2)}; invoke(t26997, NM(859), SITE(17307), t26998, uint32_t(1)); }); })});
(void)({ const double t26999 = 1.0; set(g_18444, NM(256), Value(t26999), SITE(17308)); t26999; });
(void)({ const Value t27000 = S44_18440; ({ const Value t27001[] = {TX(1146), Value((-14.0)), g_18444}; invoke(t27000, NM(1122), SITE(17309), t27001, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t27002 = S44_18440; ({ const Value t27003[] = {({ const Value t27004 = S44_18440; ({ const Value t27005[] = {Value(2.5), Value(4.0)}; invoke(t27004, NM(126), SITE(17310), t27005, uint32_t(2)); }); })}; invoke(t27002, NM(859), SITE(17311), t27003, uint32_t(1)); }); })});
(void)({ const Value t27006 = ({ 0.0; undefined; }); set(g_18444, NM(256), t27006, SITE(17312)); t27006; });
Value b_18445 = ({ const Value t27007 = S44_18440; ({ const Value t27008[] = {TX(1135), TX(9)}; invoke(t27007, NM(1138), SITE(17313), t27008, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t27009 = b_18445; ({ const Value t27010[] = {add(get(T6_18441, NM(7), SITE(17314)), Value(2.7)), Value(z_18442)}; invoke(t27009, NM(1136), SITE(17315), t27010, uint32_t(2)); }); })});
(void)({ const double t27011 = (-1.0); set(b_18445, NM(370), Value(t27011), SITE(17316)); t27011; });
(void)(co_await Each{({ const Value t27012 = S44_18440; ({ const Value t27013[] = {({ const Value t27014 = b_18445; ({ const Value t27015[] = {TX(1075), ({ const Value t27016 = S44_18440; ({ const Value t27017[] = {Value(4.0), Value(7.0)}; invoke(t27016, NM(126), SITE(17317), t27017, uint32_t(2)); }); }), made(SHAPE(182), {TX(636)})}; invoke(t27014, NM(1140), SITE(17318), t27015, uint32_t(3)); }); }), ({ const Value t27018 = Value(function(w1760, "", 0, {S44_18440, g_18444}, 0)); call(t27018, undefined, nullptr, uint32_t(0)); })}; invoke(t27012, NM(292), SITE(17319), t27013, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t27019 = o_18443; ({ const Value t27020[] = {TX(1187), Value(1.6), made(SHAPE(273), {Value(1.0)})}; invoke(t27019, NM(1140), SITE(17320), t27020, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t27021 = S44_18440; ({ const Value t27022[] = {({ const Value t27023 = S44_18440; ({ const Value t27024[] = {Value(2.0), Value(5.0)}; invoke(t27023, NM(126), SITE(17321), t27024, uint32_t(2)); }); })}; invoke(t27021, NM(859), SITE(17322), t27022, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t27025 = o_18443; ({ const Value t27026[] = {TX(1417), Value(1.6), made(SHAPE(273), {Value(1.0)})}; invoke(t27025, NM(1140), SITE(17323), t27026, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t27027 = o_18443; ({ const Value t27028[] = {TX(1241), Value(1.5)}; invoke(t27027, NM(1140), SITE(17324), t27028, uint32_t(2)); }); })});
(void)({ const double t27029 = (-1.0); set(g_18444, NM(370), Value(t27029), SITE(17325)); t27029; });
(void)(co_await Each{({ const Value t27030 = S44_18440; ({ const Value t27031[] = {Value(0.6)}; invoke(t27030, NM(859), SITE(17326), t27031, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t27032[] = {S44_18440, g_18444, Value((num(get(T6_18441, NM(7), SITE(17327))) - 1.85)), Value(0.0), Value(0.22)}; call(G.hop_7541, undefined, t27032, uint32_t(5)); })});
(void)(co_await Each{({ const Value t27033 = S44_18440; ({ const Value t27034[] = {Value(0.5)}; invoke(t27033, NM(859), SITE(17328), t27034, uint32_t(1)); }); })});
(void)({ const Value t27035 = S44_18440; ({ const Value t27036[] = {({ const Value t27037 = b_18445; ({ const Value t27038[] = {Value(1.0)}; invoke(t27037, NM(143), SITE(17329), t27038, uint32_t(1)); }); })}; invoke(t27035, NM(453), SITE(17330), t27036, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t27039 = S44_18440; ({ const Value t27040[] = {({ const Value t27041 = o_18443; ({ const Value t27042[] = {Value((-1.0)), made(SHAPE(271), {Value(0.9)})}; invoke(t27041, NM(143), SITE(17331), t27042, uint32_t(2)); }); }), ({ const Value t27043 = Value(function(w1761, "", 0, {S44_18440, g_18444}, 0)); call(t27043, undefined, nullptr, uint32_t(0)); })}; invoke(t27039, NM(292), SITE(17332), t27040, uint32_t(2)); }); })});
co_return undefined;
}
Value w1759(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1759(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 72236
Value w1955(const Call& c) { (void)c;   const double W9_19225 = num(c.fn->held_()[0]); const Value c2_19139 = c.fn->held_()[1]; const Value q2_19145 = c.fn->held_()[2]; const Value o_19144 = c.fn->held_()[3]; const Value wag_19151 = c.fn->held_()[4]; const bool moving_19152 = truthy(c.fn->held_()[5]); const double ph_19156 = num(c.fn->held_()[6]);   
(void)({ const double t30473 = W9_19225; set(c2_19139, NM(290), Value(t30473), SITE(19729)); t30473; });
(void)({ const Value t30474 = c2_19139; ({ const Value t30475[] = {get(q2_19145, NM(140), SITE(19730))}; invoke(t30474, NM(291), SITE(19731), t30475, uint32_t(1)); }); });
if (truthy(get(q2_19145, NM(52), SITE(19732)))) {
{
(void)f1950(0.0, q2_19145, o_19144, wag_19151, moving_19152, ph_19156, c2_19139);
(void)({ const double t30476 = W9_19225; set(c2_19139, NM(290), Value(t30476), SITE(19733)); t30476; });
(void)({ const Value t30477 = c2_19139; invoke(t30477, NM(291), SITE(19734), nullptr, uint32_t(0)); });
}
}
if (truthy(get(q2_19145, NM(1217), SITE(19735)))) {
(void)({ const Value t30478 = c2_19139; ({ const Value t30479[] = {get(q2_19145, NM(1217), SITE(19736))}; invoke(t30478, NM(291), SITE(19737), t30479, uint32_t(1)); }); });
}
if (truthy(({ const Value t30480 = get(q2_19145, NM(1218), SITE(19738)); !truthy(t30480) ? t30480 : get(o_19144, NM(1219), SITE(19739)); }))) {
(void)({ const Value t30481 = c2_19139; ({ const Value t30482[] = {get(q2_19145, NM(1218), SITE(19740))}; invoke(t30481, NM(291), SITE(19741), t30482, uint32_t(1)); }); });
}
return undefined;
}
// unlike3 74792
Value f2007(Value k_20082, Value x_20083, Value id_20084, Value H7_20029) { 
Value a3_20085 = null; Value b_20086 = null;
for (Walk t32255(listed({get(H7_20029, NM(1298), SITE(20783)), get(H7_20029, NM(1299), SITE(20784))})); t32255.next();) { Value l_20087 = t32255.now();
for (Walk t32256(l_20087); t32256.next();) { Value q2_20088 = t32256.now();
{
if (equal(element(q2_20088, 1.0), id_20084)) {
continue;
}
if (less(element(q2_20088, 0.0), x_20083, 0)) {
{
if ((!truthy(a3_20085) || ({ Value t32257 = element(q2_20088, 0.0); less(t32257, element(a3_20085, 0.0), 1); }))) {
(void)(a3_20085 = q2_20088);
}
}
} else {
if ((!truthy(b_20086) || ({ Value t32258 = element(q2_20088, 0.0); less(t32258, element(b_20086, 0.0), 0); }))) {
(void)(b_20086 = q2_20088);
}
}
}
}
}
{ double e_20089 = 0.0;
for (; truthy(({ const bool t32265 = (e_20089 < 3.0); !t32265 ? Value(t32265) : ({ const Value t32264 = ({ const Value t32261 = a3_20085; !truthy(t32261) ? t32261 : Value(({ Value t32260 = element(a3_20085, 2.0); equal(t32260, k_20082); })); }); truthy(t32264) ? t32264 : ({ const Value t32263 = b_20086; !truthy(t32263) ? t32263 : Value(({ Value t32262 = element(b_20086, 2.0); equal(t32262, k_20082); })); }); }); })); (e_20089 = (e_20089 + 1.0))) {
(void)(k_20082 = Value(Jmod(num(add(k_20082, Value(1.0))), 4.0)));
} }
return k_20082;
}
// soft3 76913
Value f2046(Value c2_20493, Value x_20494, Value y_20495, Value rx_20496, Value ry_20497, Value col_20498, Value a2_20499) { Globals& G = *now_; 
if ((less(a2_20499, Value(0.006), 0) || !G.DOM9_2414)) {
return undefined;
}
Value q2_20500 = listed({Value(double(i32(num(element(col_20498, 0.0))) >> (u32(3.0) & 31))), Value(double(i32(num(element(col_20498, 1.0))) >> (u32(3.0) & 31))), Value(double(i32(num(element(col_20498, 2.0))) >> (u32(3.0) & 31)))}); double id_20501 = ({ double t32819 = ({ double t32818 = double(int32_t(u32(num(element(q2_20500, 0.0))) << (u32(10.0) & 31))); double(i32(t32818) | i32(double(int32_t(u32(num(element(q2_20500, 1.0))) << (u32(5.0) & 31))))); }); double(i32(t32819) | i32(num(element(q2_20500, 2.0)))); });
Value p_20502 = ({ const Value t32820 = G.puffs_2415; ({ const Value t32821[] = {Value(id_20501)}; invoke(t32820, NM(75), SITE(21238), t32821, uint32_t(1)); }); });
if (!truthy(p_20502)) {
{
if (less(get(G.puffs_2415, NM(111), SITE(21239)), Value(40.0), 1)) {
(void)({ const Value t32822 = G.puffs_2415; invoke(t32822, NM(478), SITE(21240), nullptr, uint32_t(0)); });
}
(void)(p_20502 = ({ const Value t32823 = global(NM(5), SITE(21241)); ({ const Value t32824[] = {TX(19)}; invoke(t32823, NM(41), SITE(21242), t32824, uint32_t(1)); }); }));
(void)({ Value t32827 = p_20502; ({ const double t32826 = ({ const double t32825 = 48.0; set(p_20502, NM(42), Value(t32825), SITE(21243)); t32825; }); set(t32827, NM(29), Value(t32826), SITE(21244)); t32826; }); });
Value g_20504 = ({ const Value t32828 = p_20502; ({ const Value t32829[] = {TX(20)}; invoke(t32828, NM(43), SITE(21245), t32829, uint32_t(1)); }); }); Value r4_20505 = ({ const Value t32830 = g_20504; ({ const Value t32831[] = {Value(24.0), Value(24.0), Value(0.0), Value(24.0), Value(24.0), Value(24.0)}; invoke(t32830, NM(44), SITE(21246), t32831, uint32_t(6)); }); }); Value t_20506 = glue({Value(double(i32(double(int32_t(u32(num(element(q2_20500, 0.0))) << (u32(3.0) & 31)))) | i32(4.0))), TX(1), Value(double(i32(double(int32_t(u32(num(element(q2_20500, 1.0))) << (u32(3.0) & 31)))) | i32(4.0))), TX(1), Value(double(i32(double(int32_t(u32(num(element(q2_20500, 2.0))) << (u32(3.0) & 31)))) | i32(4.0)))});
(void)({ const Value t32832 = r4_20505; ({ const Value t32833[] = {Value(0.0), glue({TX(218), t_20506, TX(1826)})}; invoke(t32832, NM(45), SITE(21247), t32833, uint32_t(2)); }); });
(void)({ const Value t32834 = r4_20505; ({ const Value t32835[] = {Value(0.35), glue({TX(218), t_20506, TX(1827)})}; invoke(t32834, NM(45), SITE(21248), t32835, uint32_t(2)); }); });
(void)({ const Value t32836 = r4_20505; ({ const Value t32837[] = {Value(0.7), glue({TX(218), t_20506, TX(468)})}; invoke(t32836, NM(45), SITE(21249), t32837, uint32_t(2)); }); });
(void)({ const Value t32838 = r4_20505; ({ const Value t32839[] = {Value(1.0), glue({TX(218), t_20506, TX(469)})}; invoke(t32838, NM(45), SITE(21250), t32839, uint32_t(2)); }); });
(void)({ const Value t32840 = r4_20505; set(g_20504, NM(27), t32840, SITE(21251)); t32840; });
(void)({ const Value t32841 = g_20504; ({ const Value t32842[] = {Value(0.0), Value(0.0), Value(48.0), Value(48.0)}; invoke(t32841, NM(46), SITE(21252), t32842, uint32_t(4)); }); });
(void)({ const Value t32843 = G.puffs_2415; ({ const Value t32844[] = {Value(id_20501), p_20502}; invoke(t32843, NM(76), SITE(21253), t32844, uint32_t(2)); }); });
}
}
Value was_20503 = get(c2_20493, NM(30), SITE(21254));
(void)({ const double t32845 = (num(was_20503) * Jmin(1.0, num(a2_20499))); set(c2_20493, NM(30), Value(t32845), SITE(21255)); t32845; });
(void)({ const Value t32846 = c2_20493; ({ const Value t32847[] = {p_20502, Value((num(x_20494) - num(rx_20496))), Value((num(y_20495) - num(ry_20497))), Value((num(rx_20496) * 2.0)), Value((num(ry_20497) * 2.0))}; invoke(t32846, NM(47), SITE(21256), t32847, uint32_t(5)); }); });
(void)({ const Value t32848 = was_20503; set(c2_20493, NM(30), t32848, SITE(21257)); t32848; });
return undefined;
}
Value w2046(const Call& c) { (void)c;  return Value(f2046(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// bare6 79590
Value f2119(Value p_21018, Value x_21019, Value y_21020, Value k_21021, double d_21022, double g_21023, Value c2_20931) { 
double w_21024 = (((0.8 + (1.7 * num(get(p_21018, NM(580), SITE(21784))))) * num(k_21021)) * g_21023); double h4_21025 = (w_21024 * 0.2);
(void)({ const Value t33941 = c2_20931; ({ const Value t33942[] = {Value((num(x_21019) - w_21024)), add(y_21020, Value(d_21022))}; invoke(t33941, NM(326), SITE(21785), t33942, uint32_t(2)); }); });
(void)({ const Value t33943 = c2_20931; ({ const Value t33944[] = {Value((num(x_21019) - (w_21024 * 0.5))), Value((num(add(y_21020, Value(d_21022))) - h4_21025))}; invoke(t33943, NM(276), SITE(21786), t33944, uint32_t(2)); }); });
(void)({ const Value t33945 = c2_20931; ({ const Value t33946[] = {add(x_21019, Value((w_21024 * 0.2))), Value((num(add(y_21020, Value(d_21022))) - (h4_21025 * 0.8)))}; invoke(t33945, NM(276), SITE(21787), t33946, uint32_t(2)); }); });
(void)({ const Value t33947 = c2_20931; ({ const Value t33948[] = {add(x_21019, Value((w_21024 * 0.95))), Value((num(add(y_21020, Value(d_21022))) - (h4_21025 * 0.1)))}; invoke(t33947, NM(276), SITE(21788), t33948, uint32_t(2)); }); });
(void)({ const Value t33949 = c2_20931; ({ const Value t33950[] = {add(x_21019, Value((w_21024 * 0.5))), add(add(y_21020, Value(d_21022)), Value((h4_21025 * 0.8)))}; invoke(t33949, NM(276), SITE(21789), t33950, uint32_t(2)); }); });
(void)({ const Value t33951 = c2_20931; ({ const Value t33952[] = {Value((num(x_21019) - (w_21024 * 0.35))), add(add(y_21020, Value(d_21022)), Value(h4_21025))}; invoke(t33951, NM(276), SITE(21790), t33952, uint32_t(2)); }); });
(void)({ const Value t33953 = c2_20931; invoke(t33953, NM(277), SITE(21791), nullptr, uint32_t(0)); });
return undefined;
}
// lights 80533
Value f2234(Value K2_21568, Value time_21569) { Globals& G = *now_; 
Value out10_21570 = Value(array()); const Value t34809 = K2_21568; needObject(t34809); Value c2_21571 = get(t34809, NM(186), SITE(22429)); Value PX_21572 = get(t34809, NM(523), SITE(22430)); Value PY_21573 = get(t34809, NM(524), SITE(22431)); Value world_21574 = get(t34809, NM(515), SITE(22432)); Value css12_21575 = get(t34809, NM(479), SITE(22433)); Value mixc18_21576 = get(t34809, NM(480), SITE(22434)); Value L5_21577 = get(t34809, NM(207), SITE(22435)); Value near14_21578 = get(t34809, NM(450), SITE(22436)); Value f3_21579 = get(t34809, NM(116), SITE(22437)); Value dz_21580 = get(t34809, NM(517), SITE(22438)); Value BLACK23_21581 = get(t34809, NM(1235), SITE(22439)); Value box11_21582 = get(t34809, NM(488), SITE(22440)); Value right3_21583 = get(t34809, NM(526), SITE(22441)); Value smear_21584 = get(t34809, NM(618), SITE(22442)); Value kind3_21585 = ({ const Value t34815 = ({ const Value t34814 = ({ Value t34811; t34811 = ({ const Value t34812 = get(get(world_21574, NM(104), SITE(22443)), NM(98), SITE(22444)); if (t34812.none()) goto L34810; get(t34812, NM(83), SITE(22445)); }); L34810: t34811; }); truthy(t34814) ? t34814 : ({ Value t34813 = made(SHAPE(416), {TX(1964), TX(1964), TX(577), TX(1964)}); element(t34813, get(get(world_21574, NM(104), SITE(22446)), NM(80), SITE(22447))); }); }); truthy(t34815) ? t34815 : TX(1783); });
for (Walk t34816(near14_21578); t34816.next();) { Value i_21586 = t34816.now();
{
if (!equal(get(i_21586, NM(83), SITE(22448)), TX(616))) {
continue;
}
Value q2_21587 = ({ const Value t34817 = world_21574; ({ const Value t34818[] = {get(i_21586, NM(103), SITE(22449))}; invoke(t34817, NM(661), SITE(22450), t34818, uint32_t(1)); }); }); Value zf_21588 = add(({ const Value t34819[] = {q2_21587}; call(G.farOf_299, undefined, t34819, uint32_t(1)); }), Value(0.9)); double zn_21589 = (num(({ const Value t34820[] = {q2_21587}; call(G.nearOf_298, undefined, t34820, uint32_t(1)); })) - 0.7);
if ((({ Value t34822 = ({ const Value t34821[] = {add(get(i_21586, NM(103), SITE(22451)), Value(14.0)), zf_21588}; call(PX_21572, undefined, t34821, uint32_t(2)); }); less(t34822, Value((num(get(box11_21582, NM(7), SITE(22452))) - 60.0)), 0); }) || ({ Value t34824 = ({ const Value t34823[] = {Value((num(get(i_21586, NM(103), SITE(22453))) - 14.0)), zf_21588}; call(PX_21572, undefined, t34823, uint32_t(2)); }); less(t34824, add(right3_21583, Value(60.0)), 1); }))) {
continue;
}
const Value t34825 = listOf(f58(i_21586, time_21569, get(world_21574, NM(104), SITE(22454)))); Value now5_21590 = element(t34825, 0.0);

if (equal(kind3_21585, TX(1783))) {
{
(void)f2236(zf_21588, Value((num(get(i_21586, NM(103), SITE(22455))) - 9.0)), 3.0, 0.0, out10_21570, f3_21579, dz_21580, PX_21572, PY_21573, world_21574, mixc18_21576, L5_21577, kind3_21585, smear_21584, css12_21575, c2_21571, BLACK23_21581, now5_21590);
(void)f2236(Value(zn_21589), Value((num(get(i_21586, NM(103), SITE(22456))) - 9.4)), 3.0, 0.0, out10_21570, f3_21579, dz_21580, PX_21572, PY_21573, world_21574, mixc18_21576, L5_21577, kind3_21585, smear_21584, css12_21575, c2_21571, BLACK23_21581, now5_21590);
}
} else {
{
(void)f2236(zf_21588, add(get(i_21586, NM(103), SITE(22457)), Value(9.0)), 5.2, (-2.4), out10_21570, f3_21579, dz_21580, PX_21572, PY_21573, world_21574, mixc18_21576, L5_21577, kind3_21585, smear_21584, css12_21575, c2_21571, BLACK23_21581, now5_21590);
(void)f2236(Value(zn_21589), Value((num(get(i_21586, NM(103), SITE(22458))) - 10.0)), 3.0, 0.0, out10_21570, f3_21579, dz_21580, PX_21572, PY_21573, world_21574, mixc18_21576, L5_21577, kind3_21585, smear_21584, css12_21575, c2_21571, BLACK23_21581, now5_21590);
}
}
}
}
return out10_21570;
}
// finely 81118
Value f2264(Value T6_21940, Value into2_21941, double W9_21942, double H7_21943) { Globals& G = *now_; 
Value row9_21944 = ({ const Value t35604[] = {Value((G.TX_2609 * 3.0))}; construct(global(NM(205), SITE(22669)), t35604, uint32_t(1)); }); double S44_21946 = 8.0; double C7_21947 = (std::ceil((W9_21942 / S44_21946)) + 1.0); Value at19_21948 = Value(array()); Value a2_21949 = ({ const Value t35605[] = {Value((C7_21947 * 3.0))}; construct(global(NM(205), SITE(22670)), t35605, uint32_t(1)); });
{ double k_21955 = 0.0;
for (; (k_21955 < C7_21947); (k_21955 = (k_21955 + 1.0))) {
(void)({ const Value t35607 = at19_21948; ({ const Value t35608[] = {({ double t35611 = ({ double t35610 = (G.TX_2609 - 1.0); Jmin(t35610, ({ double t35609 = (((k_21955 * S44_21946) + 0.5) / W9_21942); (t35609 * (G.TX_2609 - 1.0)); })); }); f2265(t35611, G.TX_2609); })}; invoke(t35607, NM(2), SITE(22671), t35608, uint32_t(1)); }); });
} }
{ double y_21956 = 0.0;
for (; (y_21956 < H7_21943); (y_21956 = (y_21956 + 1.0))) {
{
const Value t35615 = listOf(({ double t35614 = ({ double t35613 = ((y_21956 + 0.5) / H7_21943); (t35613 * (G.TY_2610 - 1.0)); }); f2265(t35614, G.TY_2610); })); Value i_21957 = element(t35615, 0.0); Value p_21958 = element(t35615, 1.0); Value q2_21959 = element(t35615, 2.0); Value r4_21960 = element(t35615, 3.0); Value s2_21961 = element(t35615, 4.0); double o0_21962 = (({ double t35616 = Jmax(0.0, (num(i_21957) - 1.0)); (t35616 * G.TX_2609); }) * 4.0); double o1_21963 = ((num(i_21957) * G.TX_2609) * 4.0); double o2_21964 = (({ Value t35617 = add(i_21957, Value(1.0)); (num(t35617) * G.TX_2609); }) * 4.0); double o3_21965 = (({ double t35619 = ({ double t35618 = (G.TY_2610 - 1.0); Jmin(t35618, num(add(i_21957, Value(2.0)))); }); (t35619 * G.TX_2609); }) * 4.0);
{ double x_21968 = 0.0; double n3_21969 = 0.0;
for (; ({ double t35621 = x_21968; (t35621 < G.TX_2609); }); (x_21968 = (x_21968 + 1.0))) {
{ double e_21970 = 0.0;
for (; (e_21970 < 3.0); (e_21970 = (e_21970 + 1.0)), (n3_21969 = (n3_21969 + 1.0))) {
{
double j_21971 = ({ double t35623 = (x_21968 * 4.0); (t35623 + e_21970); });
(void)({ double t35628 = n3_21969; ({ const double t35627 = ({ double t35626 = ({ double t35625 = ({ double t35624 = (num(p_21958) * num(element(T6_21940, (o0_21962 + j_21971)))); (t35624 + (num(q2_21959) * num(element(T6_21940, (o1_21963 + j_21971))))); }); (t35625 + (num(r4_21960) * num(element(T6_21940, (o2_21964 + j_21971))))); }); (t35626 + (num(s2_21961) * num(element(T6_21940, (o3_21965 + j_21971))))); }); put(row9_21944, Value(t35628), Value(t35627)); t35627; }); });
}
} }
} }
{ double k_21972 = 0.0;
for (; (k_21972 < C7_21947); (k_21972 = (k_21972 + 1.0))) {
{
const Value t35630 = listOf(element(at19_21948, k_21972)); Value i2_21973 = element(t35630, 0.0); Value p2_21974 = element(t35630, 1.0); Value q3_21975 = element(t35630, 2.0); Value r5_21976 = element(t35630, 3.0); Value s3_21977 = element(t35630, 4.0); double b0_21978 = (Jmax(0.0, (num(i2_21973) - 1.0)) * 3.0); double b1_21979 = (num(i2_21973) * 3.0); double b2_21980 = (b1_21979 + 3.0); double b3_21981 = (({ double t35631 = (G.TX_2609 - 1.0); Jmin(t35631, num(add(i2_21973, Value(2.0)))); }) * 3.0);
{ double e_21982 = 0.0;
for (; (e_21982 < 3.0); (e_21982 = (e_21982 + 1.0))) {
(void)({ double t35638 = ({ double t35636 = (k_21972 * 3.0); (t35636 + e_21982); }); ({ const double t35637 = ({ double t35635 = ({ double t35634 = ({ double t35633 = (num(p2_21974) * num(element(row9_21944, (b0_21978 + e_21982)))); (t35633 + (num(q3_21975) * num(element(row9_21944, (b1_21979 + e_21982))))); }); (t35634 + (num(r5_21976) * num(element(row9_21944, (b2_21980 + e_21982))))); }); (t35635 + (num(s3_21977) * num(element(row9_21944, (b3_21981 + e_21982))))); }); put(a2_21949, Value(t35638), Value(t35637)); t35637; }); });
} }
}
} }
double o_21966 = ((y_21956 * W9_21942) * 4.0); double g_21967 = double(i32(double(u32(Jimul((y_21956 + 1.0), 40503.0)) >> (u32(3.0) & 31))) & i32(8191.0));
{ double k_21983 = 0.0; double x_21984 = 0.0;
for (; (x_21984 < W9_21942); (k_21983 = (k_21983 + 1.0))) {
{
Value R6_21985 = element(a2_21949, (k_21983 * 3.0)); Value G23_21986 = element(a2_21949, ((k_21983 * 3.0) + 1.0)); Value B14_21987 = element(a2_21949, ((k_21983 * 3.0) + 2.0));
double dR_21988 = (({ Value t35640 = element(a2_21949, ((k_21983 * 3.0) + 3.0)); (num(t35640) - num(R6_21985)); }) / S44_21946); double dG_21989 = (({ Value t35641 = element(a2_21949, ((k_21983 * 3.0) + 4.0)); (num(t35641) - num(G23_21986)); }) / S44_21946); double dB_21990 = (({ Value t35642 = element(a2_21949, ((k_21983 * 3.0) + 5.0)); (num(t35642) - num(B14_21987)); }) / S44_21946);
{ double n3_21991 = Jmin(S44_21946, (W9_21942 - x_21984));
for (; (n3_21991 > 0.0); (n3_21991 = (n3_21991 - 1.0)), (x_21984 = (x_21984 + 1.0)), (void)(o_21966 = (o_21966 + 4.0))) {
{
(void)({ double t35647 = o_21966; ({ const double t35646 = (num(({ Value t35645 = R6_21985; add(t35645, ({ Value t35644 = G.GRAIN_271; element(t35644, g_21967); })); })) - 0.5); put(into2_21941, Value(t35647), Value(t35646)); t35646; }); });
(void)({ double t35651 = (o_21966 + 1.0); ({ const double t35650 = (num(({ Value t35649 = G23_21986; add(t35649, ({ Value t35648 = G.GRAIN_271; element(t35648, double(i32((g_21967 + 2711.0)) & i32(8191.0))); })); })) - 0.5); put(into2_21941, Value(t35651), Value(t35650)); t35650; }); });
(void)({ double t35655 = (o_21966 + 2.0); ({ const double t35654 = (num(({ Value t35653 = B14_21987; add(t35653, ({ Value t35652 = G.GRAIN_271; element(t35652, double(i32((g_21967 + 5417.0)) & i32(8191.0))); })); })) - 0.5); put(into2_21941, Value(t35655), Value(t35654)); t35654; }); });
(void)({ const double t35656 = 255.0; put(into2_21941, Value((o_21966 + 3.0)), Value(t35656)); t35656; });
(void)(g_21967 = double(i32((g_21967 + 1.0)) & i32(8191.0)));
(void)(R6_21985 = add(R6_21985, Value(dR_21988)));
(void)(G23_21986 = add(G23_21986, Value(dG_21989)));
(void)(B14_21987 = add(B14_21987, Value(dB_21990)));
}
} }
}
} }
}
} }
return undefined;
}
// span7 86588
Value f2576(double z2_24651, Box* s2_22210, Box* carX_22218, Value box11_22188, Box* dz_22200, Box* f3_22208, Box* right3_22222) { 
return listed({Value(((num(s2_22210->v) - (({ double t43209 = (num(carX_22218->v) - num(get(box11_22188, NM(7), SITE(27321)))); (t43209 * num(add(Value(z2_24651), dz_22200->v))); }) / num(f3_22208->v))) - 1.0)), add(add(s2_22210->v, Value((({ double t43210 = (num(right3_22222->v) - num(carX_22218->v)); (t43210 * num(add(Value(z2_24651), dz_22200->v))); }) / num(f3_22208->v)))), Value(1.0))});
}
// function 86470
Value w2709(const Call& c) { (void)c;   Box* PX_22223 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* PY_22224 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value world_22189 = c.fn->held_()[2]; Box* carX_22218 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* s2_22210 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* f3_22208 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* dz_22200 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* yh_22220 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* H0_22217 = reinterpret_cast<Box*>(c.fn->held_()[8].b);  Value s3_25279 = c[0]; Value z_25280 = c[1]; 
return listed({f2592(s3_25279, z_25280, carX_22218, s2_22210, f3_22208, dz_22200), Value(f2593(({ const Value t43772 = world_22189; ({ const Value t43773[] = {s3_25279}; invoke(t43772, NM(42), SITE(27639), t43773, uint32_t(1)); }); }), z_25280, yh_22220, H0_22217, f3_22208, dz_22200))});
}
// function 90397
Value w2800(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_25797 = c.fn->held_()[0]; const Value S44_25810 = c.fn->held_()[1]; const Value x02_25794 = c.fn->held_()[2]; const Value SP_25795 = c.fn->held_()[3]; const Value Y_25796 = c.fn->held_()[4]; const Value i0_25792 = c.fn->held_()[5]; const Value sd_25801 = c.fn->held_()[6]; const Value n3_25790 = c.fn->held_()[7]; const Value N8_25793 = c.fn->held_()[8]; const Value css12_25798 = c.fn->held_()[9]; const Value dark5_25809 = c.fn->held_()[10]; const double hard_25804 = num(c.fn->held_()[11]); const Value G23_25811 = c.fn->held_()[12]; const Value feet4_25806 = c.fn->held_()[13]; const Value Rw_25805 = c.fn->held_()[14]; const Value K2_25789 = c.fn->held_()[15]; const Value z_25791 = c.fn->held_()[16];  Value side8_25821 = c[0]; Value share9_25822 = c[1]; 
(void)({ const Value t44930 = c2_25797; invoke(t44930, NM(119), SITE(28517), nullptr, uint32_t(0)); });
for (Walk t44931(S44_25810); t44931.next();) { Value i_25823 = t44931.now();
{
Value x_25824 = add(x02_25794, Value((num(i_25823) * num(SP_25795)))); Value foot8_25825 = f2799(i_25823, i0_25792, feet4_25806, Rw_25805, K2_25789, n3_25790, z_25791); double len3_25826 = (num(foot8_25825) - num(element(Y_25796, i_25823))); Value j_25827 = add(i0_25792, i_25823); double lean6_25828 = ({ double t44933 = (num(side8_25821) * len3_25826); (t44933 * (0.1 + (0.3 * num(({ const Value t44932[] = {sd_25801, add(Value(1741.0), n3_25790), j_25827}; call(G.hash_268, undefined, t44932, uint32_t(3)); }))))); });
Value e_25829 = i_25823;
(void)({ const Value t44934 = c2_25797; ({ const Value t44935[] = {x_25824, element(Y_25796, i_25823)}; invoke(t44934, NM(326), SITE(28518), t44935, uint32_t(2)); }); });
while ((((less(add(e_25829, side8_25821), Value(0.0), 1) && ({ Value t44936 = add(e_25829, side8_25821); less(t44936, Value((num(N8_25793) - 1.0)), 0); })) && (std::fabs((num(e_25829) - num(i_25823))) < 14.0)) && ({ Value t44937 = element(Y_25796, add(e_25829, side8_25821)); less(t44937, Value((num(element(Y_25796, e_25829)) - 1.0)), 3); }))) {
{
(void)(e_25829 = add(e_25829, side8_25821));
(void)({ const Value t44938 = c2_25797; ({ const Value t44939[] = {add(x02_25794, Value((num(e_25829) * num(SP_25795)))), element(Y_25796, e_25829)}; invoke(t44938, NM(276), SITE(28519), t44939, uint32_t(2)); }); });
}
}
Value xe_25830 = add(x02_25794, Value((num(e_25829) * num(SP_25795))));
(void)({ const Value t44940 = c2_25797; ({ const Value t44941[] = {add(xe_25830, Value((num(side8_25821) * 3.0))), ({ const Value t44942[] = {element(Y_25796, e_25829), foot8_25825, Value(0.55)}; call(G.mix3_265, undefined, t44942, uint32_t(3)); })}; invoke(t44940, NM(276), SITE(28520), t44941, uint32_t(2)); }); });
{ double q2_25831 = 1.0;
for (; (q2_25831 < 6.0); (q2_25831 = (q2_25831 + 1.0))) {
(void)({ const Value t44944 = c2_25797; ({ const Value t44945[] = {({ const Value t44946[] = {xe_25830, add(x_25824, Value(lean6_25828)), Value((q2_25831 / 6.0))}; call(G.mix3_265, undefined, t44946, uint32_t(3)); }), Value((num(foot8_25825) - (len3_25826 * (truthy(double(i32(q2_25831) & i32(1.0))) ? (0.02 + (0.1 * num(({ const Value t44947[] = {sd_25801, Value((1743.0 + q2_25831)), j_25827}; call(G.hash_268, undefined, t44947, uint32_t(3)); })))) : (0.2 + (0.16 * num(({ const Value t44948[] = {sd_25801, Value((1743.0 + q2_25831)), j_25827}; call(G.hash_268, undefined, t44948, uint32_t(3)); }))))))))}; invoke(t44944, NM(276), SITE(28521), t44945, uint32_t(2)); }); });
} }
{ double q2_25832 = 5.0;
for (; (q2_25832 > 0.0); (q2_25832 = (q2_25832 - 1.0))) {
{
double u_25833 = (q2_25832 / 5.0);
(void)({ const Value t44950 = c2_25797; ({ const Value t44951[] = {({ Value t44952 = add(x_25824, Value((lean6_25828 * u_25833))); add(t44952, Value(((num(side8_25821) * (truthy(double(i32(q2_25832) & i32(1.0))) ? 0.07 : (-0.05))) * len3_25826))); }), ({ Value t44954 = element(Y_25796, i_25823); add(t44954, Value(((len3_25826 * u_25833) * (0.86 + (0.1 * num(({ const Value t44953[] = {sd_25801, Value((1742.0 + q2_25832)), j_25827}; call(G.hash_268, undefined, t44953, uint32_t(3)); }))))))); })}; invoke(t44950, NM(276), SITE(28522), t44951, uint32_t(2)); }); });
}
} }
(void)({ const Value t44955 = c2_25797; invoke(t44955, NM(277), SITE(28523), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t44957 = ({ const Value t44956[] = {dark5_25809, Value(((0.56 * hard_25804) * num(share9_25822)))}; call(css12_25798, undefined, t44956, uint32_t(2)); }); set(c2_25797, NM(27), t44957, SITE(28524)); t44957; });
(void)({ const Value t44958 = c2_25797; invoke(t44958, NM(204), SITE(28525), nullptr, uint32_t(0)); });
(void)({ const Value t44959 = c2_25797; invoke(t44959, NM(119), SITE(28526), nullptr, uint32_t(0)); });
for (Walk t44960(G23_25811); t44960.next();) { Value i_25834 = t44960.now();
{
Value x_25835 = add(add(x02_25794, Value((num(i_25834) * num(SP_25795)))), Value(2.0)); Value foot8_25836 = f2799(i_25834, i0_25792, feet4_25806, Rw_25805, K2_25789, n3_25790, z_25791); Value j_25837 = add(i0_25792, i_25834); double len3_25838 = ({ double t44962 = (num(foot8_25836) - num(element(Y_25796, i_25834))); (t44962 * (0.14 + (0.62 * Jpow(num(({ const Value t44961[] = {sd_25801, add(Value(1751.0), n3_25790), j_25837}; call(G.hash_268, undefined, t44961, uint32_t(3)); })), 1.6)))); }); double w_25839 = (1.0 + (len3_25838 * (0.05 + (0.1 * num(({ const Value t44963[] = {sd_25801, add(Value(1755.0), n3_25790), j_25837}; call(G.hash_268, undefined, t44963, uint32_t(3)); })))))); double d_25840 = (((num(({ const Value t44964[] = {sd_25801, add(Value(1752.0), n3_25790), j_25837}; call(G.hash_268, undefined, t44964, uint32_t(3)); })) - 0.5) * len3_25838) * 0.4); double y_25841 = (({ Value t44965 = element(Y_25796, i_25834); Jmax(num(t44965), num(element(Y_25796, add(i_25834, Value(1.0))))); }) + 0.5);
(void)({ const Value t44966 = c2_25797; ({ const Value t44967[] = {x_25835, Value(y_25841)}; invoke(t44966, NM(326), SITE(28527), t44967, uint32_t(2)); }); });
(void)({ const Value t44968 = c2_25797; ({ const Value t44969[] = {({ Value t44970 = add(x_25835, Value((d_25840 * 0.5))); add(t44970, Value((w_25839 * num(side8_25821)))); }), Value((y_25841 + (len3_25838 * 0.5)))}; invoke(t44968, NM(276), SITE(28528), t44969, uint32_t(2)); }); });
(void)({ const Value t44971 = c2_25797; ({ const Value t44972[] = {({ Value t44973 = add(x_25835, Value(d_25840)); add(t44973, Value(((w_25839 * num(side8_25821)) * 0.6))); }), Value((y_25841 + len3_25838))}; invoke(t44971, NM(276), SITE(28529), t44972, uint32_t(2)); }); });
(void)({ const Value t44974 = c2_25797; ({ const Value t44975[] = {add(x_25835, Value((d_25840 * 0.5))), Value((y_25841 + (len3_25838 * 0.55)))}; invoke(t44974, NM(276), SITE(28530), t44975, uint32_t(2)); }); });
(void)({ const Value t44976 = c2_25797; invoke(t44976, NM(277), SITE(28531), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t44978 = ({ const Value t44977[] = {dark5_25809, Value(((0.38 * hard_25804) * num(share9_25822)))}; call(css12_25798, undefined, t44977, uint32_t(2)); }); set(c2_25797, NM(27), t44978, SITE(28532)); t44978; });
(void)({ const Value t44979 = c2_25797; invoke(t44979, NM(204), SITE(28533), nullptr, uint32_t(0)); });
return undefined;
}
// function 92418
Value w2892(const Call& c) { (void)c;     Value q2_26500 = c[0]; 
return Value((equal(get(q2_26500, NM(83), SITE(29322)), TX(486)) && !truthy(get(q2_26500, NM(459), SITE(29323)))));
}
// rail 97364
Value f2977(Value K2_27073) { Globals& G = *now_; 
double z_27074 = 98.0; double m3_27076 = ({ Value t47583 = get(K2_27073, NM(116), SITE(30077)); (num(t47583) / num(add(Value(z_27074), get(K2_27073, NM(517), SITE(30078))))); }); Value xl_27077 = ({ const Value t47584 = K2_27073; ({ const Value t47585[] = {get(K2_27073, NM(103), SITE(30079)), Value(z_27074)}; invoke(t47584, NM(523), SITE(30080), t47585, uint32_t(2)); }); }); double Xa_27078 = ({ Value t47586 = get(K2_27073, NM(103), SITE(30081)); (num(t47586) - (((num(xl_27077) - num(get(get(K2_27073, NM(488), SITE(30082)), NM(7), SITE(30083)))) + 20.0) / m3_27076)); }); Value Xb_27079 = ({ Value t47587 = get(K2_27073, NM(103), SITE(30084)); add(t47587, Value(((num(add(get(K2_27073, NM(526), SITE(30085)), Value(20.0))) - num(xl_27077)) / m3_27076))); });
Value t_27080 = ({ const Value t47588 = get(K2_27073, NM(450), SITE(30086)); ({ const Value t47589[] = {Value(function(w2979, "", 1, {Value(Xa_27078), Xb_27079}, 2))}; invoke(t47588, NM(208), SITE(30087), t47589, uint32_t(1)); }); });
if ((!truthy(t_27080) || !truthy(f2978((num(({ Value t47590 = get(t_27080, NM(103), SITE(30088)); add(t47590, get(t_27080, NM(101), SITE(30089))); })) / 2.0), K2_27073)))) {
return undefined;
}
double a2_27081 = Jmax(Xa_27078, num(add(get(t_27080, NM(103), SITE(30090)), Value(260.0)))); double b_27082 = Jmin(num(Xb_27079), (num(get(t_27080, NM(101), SITE(30091))) - 260.0));
if ((b_27082 <= a2_27081)) {
return undefined;
}
Value hid_27083 = Value(function(w2980, "hid", 1, {K2_27073}, 2)); Value P15_27085 = f419(K2_27073, made(SHAPE(76), {({ const Value t47591 = K2_27073; ({ const Value t47592[] = {get(K2_27073, NM(103), SITE(30092)), Value(z_27074)}; invoke(t47591, NM(523), SITE(30093), t47592, uint32_t(2)); }); }), ({ const Value t47593 = K2_27073; ({ const Value t47594[] = {({ const Value t47595 = get(K2_27073, NM(515), SITE(30094)); ({ const Value t47596[] = {get(K2_27073, NM(103), SITE(30095))}; invoke(t47595, NM(42), SITE(30096), t47596, uint32_t(1)); }); }), Value(z_27074)}; invoke(t47593, NM(524), SITE(30097), t47594, uint32_t(2)); }); }), Value(m3_27076), ({ const Value t47597[] = {K2_27073, Value(z_27074)}; call(G.near23_2780, undefined, t47597, uint32_t(2)); }), ({ const Value t47598 = K2_27073; ({ const Value t47599[] = {get(K2_27073, NM(49), SITE(30098)), Value(0.5)}; invoke(t47598, NM(479), SITE(30099), t47599, uint32_t(2)); }); }), Value(function(w2983, "r", 0, {}, 2))}), undefined); Value q2_27086 = listed({Value(178.0), Value(176.0), Value(170.0)});
(void)({ hid_27083; undefined; });
double n3_27088 = std::ceil(((b_27082 - a2_27081) / 10.0)); Value l_27089 = ({ const Value t47600[] = {Value(n3_27088), Value(function(w2985, "", 1, {Value(a2_27081), Value(b_27082)}, 2))}; call(G.ring2_3053, undefined, t47600, uint32_t(2)); });
{ double X_27099 = (std::ceil((a2_27081 / 32.0)) * 32.0);
for (; (X_27099 < b_27082); (void)(X_27099 = (X_27099 + 32.0))) {
(void)({ const Value t47602 = P15_27085; ({ const Value t47603[] = {listed({listed({Value((({ double t47604 = X_27099; (t47604 - num(get(K2_27073, NM(103), SITE(30100)))); }) - 0.55)), Value((f2984(Value(X_27099), K2_27073) - 2.0))}), listed({Value((({ double t47605 = X_27099; (t47605 - num(get(K2_27073, NM(103), SITE(30101)))); }) - 0.55)), Value((({ double t47606 = f2984(Value(X_27099), K2_27073); (t47606 + f2982(Value(X_27099), K2_27073)); }) - 1.2))}), listed({Value((({ double t47607 = X_27099; (t47607 - num(get(K2_27073, NM(103), SITE(30102)))); }) + 0.55)), Value((({ double t47608 = f2984(Value(X_27099), K2_27073); (t47608 + f2982(Value(X_27099), K2_27073)); }) - 1.2))}), listed({Value((({ double t47609 = X_27099; (t47609 - num(get(K2_27073, NM(103), SITE(30103)))); }) + 0.55)), Value((f2984(Value(X_27099), K2_27073) - 2.0))})}), q2_27086}; invoke(t47602, NM(487), SITE(30104), t47603, uint32_t(2)); }); });
} }
(void)({ const Value t47610 = P15_27085; ({ const Value t47611[] = {({ Arr* t47612 = array(2); spread(t47612, ({ const Value t47613 = l_27089; ({ const Value t47614[] = {Value(function(w2986, "", 1, {K2_27073}, 2))}; invoke(t47613, NM(16), SITE(30105), t47614, uint32_t(1)); }); })); spread(t47612, ({ const Value t47617 = ({ const Value t47616 = ({ const Value t47615 = l_27089; invoke(t47615, NM(74), SITE(30106), nullptr, uint32_t(0)); }); invoke(t47616, NM(59), SITE(30107), nullptr, uint32_t(0)); }); ({ const Value t47618[] = {Value(function(w2987, "", 1, {K2_27073}, 2))}; invoke(t47617, NM(16), SITE(30108), t47618, uint32_t(1)); }); })); Value{t47612}; }), q2_27086}; invoke(t47610, NM(487), SITE(30109), t47611, uint32_t(2)); }); });
for (Walk t47619(listed({listed({add(get(t_27080, NM(103), SITE(30110)), Value(260.0)), Value(1.0)}), listed({Value((num(get(t_27080, NM(101), SITE(30111))) - 260.0)), Value((-1.0))})})); t47619.next();) { const Value t47620 = listOf(t47619.now()); Value X_27102 = element(t47620, 0.0); Value d_27103 = element(t47620, 1.0);
if ((less(X_27102, Value((Xa_27078 - 30.0)), 1) && less(X_27102, add(Xb_27079, Value(30.0)), 0))) {
{
double x_27104 = ({ double t47621 = (num(X_27102) - num(get(K2_27073, NM(103), SITE(30112)))); (t47621 + (less(d_27103, Value(0.0), 1) ? (-4.0) : (-14.0))); }); double y_27105 = f2984(X_27102, K2_27073);
(void)({ const Value t47622 = P15_27085; ({ const Value t47623[] = {Value(x_27104), Value((y_27105 - 2.0)), Value(18.0), Value((f2982(X_27102, K2_27073) + 0.6)), listed({Value(196.0), Value(186.0), Value(170.0)})}; invoke(t47622, NM(488), SITE(30113), t47623, uint32_t(5)); }); });
(void)({ const Value t47624 = P15_27085; ({ const Value t47625[] = {Value((x_27104 - 1.0)), Value(((y_27105 + f2982(X_27102, K2_27073)) + 2.6)), Value(20.0), Value(0.5), listed({Value(150.0), Value(100.0), Value(84.0)})}; invoke(t47624, NM(488), SITE(30114), t47625, uint32_t(5)); }); });
(void)({ const Value t47626 = P15_27085; ({ const Value t47627[] = {listed({listed({listed({Value((x_27104 + 1.0)), Value(((y_27105 + f2982(X_27102, K2_27073)) - 1.6))}), listed({Value((x_27104 + 1.0)), Value(((y_27105 + f2982(X_27102, K2_27073)) + 2.8))})}), listed({listed({Value((x_27104 + 17.0)), Value(((y_27105 + f2982(X_27102, K2_27073)) - 1.6))}), listed({Value((x_27104 + 17.0)), Value(((y_27105 + f2982(X_27102, K2_27073)) + 2.8))})})}), get(P15_27085, NM(190), SITE(30115)), Value(1.2)}; invoke(t47626, NM(210), SITE(30116), t47627, uint32_t(3)); }); });
(void)({ const Value t47628 = P15_27085; ({ const Value t47629[] = {Value((x_27104 + 1.4)), Value((y_27105 + 1.0)), Value(5.0), Value(1.0), Value(3.2), Value(0.0), Value(2.2), Value(2.6), Value(7.0), made(SHAPE(519), {Value(0.8)})}; invoke(t47628, NM(495), SITE(30117), t47629, uint32_t(10)); }); });
}
}
}
double c2_27090 = (num(({ Value t47630 = get(t_27080, NM(103), SITE(30118)); add(t47630, get(t_27080, NM(101), SITE(30119))); })) / 2.0); double way4_27091 = (({ Value t47631 = get(t_27080, NM(101), SITE(30120)); (num(t47631) - num(get(t_27080, NM(103), SITE(30121)))); }) + 500.0);
for (Walk t47632(listed({listed({Value(1.0), Value(0.1)}), listed({Value((-1.0)), Value(0.62)})})); t47632.next();) { const Value t47633 = listOf(t47632.now()); Value dir_27106 = element(t47633, 0.0); Value ph_27107 = element(t47633, 1.0);
{
Value X_27108 = add(Value(c2_27090), ({ const Value t47634[] = {K2_27073, Value(way4_27091), Value(14.0), ph_27107, dir_27106}; call(G.run3_1037, undefined, t47634, uint32_t(5)); }));
if (((less(X_27108, Value((a2_27081 - 30.0)), 0) || less(X_27108, Value((b_27082 + 30.0)), 1)) || ({ double t47636 = std::fabs((num(X_27108) - c2_27090)); (t47636 > ((({ Value t47635 = get(t_27080, NM(101), SITE(30122)); (num(t47635) - num(get(t_27080, NM(103), SITE(30123)))); }) / 2.0) - 300.0)); }))) {
continue;
}
{ double e_27109 = 0.0;
for (; (e_27109 < 4.0); (e_27109 = (e_27109 + 1.0))) {
{
double x_27110 = ({ double t47638 = (num(X_27108) - num(get(K2_27073, NM(103), SITE(30124)))); (t47638 + ((e_27109 - 1.5) * 9.6)); }); double y_27111 = (({ double t47639 = f2984(X_27108, K2_27073); (t47639 + f2982(X_27108, K2_27073)); }) - 0.9); double w_27112 = 9.2;
(void)({ const Value t47640 = P15_27085; ({ const Value t47641[] = {listed({listed({Value((x_27110 - (w_27112 / 2.0))), Value(y_27111)}), listed({Value(((x_27110 - (w_27112 / 2.0)) - ((less(dir_27106, Value(0.0), 0) && !truthy(e_27109)) ? 1.6 : 0.0))), Value((y_27111 + 1.6))}), listed({Value((x_27110 - (w_27112 / 2.0))), Value((y_27111 + 3.7))}), listed({Value((x_27110 + (w_27112 / 2.0))), Value((y_27111 + 3.7))}), listed({Value(((x_27110 + (w_27112 / 2.0)) + ((less(dir_27106, Value(0.0), 1) && (e_27109 == 3.0)) ? 1.6 : 0.0))), Value((y_27111 + 1.6))}), listed({Value((x_27110 + (w_27112 / 2.0))), Value(y_27111)})}), listed({Value(226.0), Value(228.0), Value(230.0)})}; invoke(t47640, NM(487), SITE(30125), t47641, uint32_t(2)); }); });
(void)({ const Value t47642 = P15_27085; ({ const Value t47643[] = {Value(((x_27110 - (w_27112 / 2.0)) + 0.5)), Value((y_27111 + 1.7)), Value((w_27112 - 1.0)), Value(1.3), ({ const Value t47644 = K2_27073; ({ const Value t47645[] = {({ const Value t47646 = K2_27073; ({ const Value t47647[] = {({ const Value t47648 = get(K2_27073, NM(207), SITE(30126)); ({ const Value t47649[] = {listed({Value(60.0), Value(72.0), Value(82.0)})}; invoke(t47648, NM(193), SITE(30127), t47649, uint32_t(1)); }); }), G.WARM3_1031, Value((0.85 * num(({ const Value t47650 = get(K2_27073, NM(207), SITE(30128)); ({ const Value t47651[] = {Value(0.3), Value(0.6), Value((-3.0)), Value(1.0)}; invoke(t47650, NM(220), SITE(30129), t47651, uint32_t(4)); }); }))))}; invoke(t47646, NM(480), SITE(30130), t47647, uint32_t(3)); }); })}; invoke(t47644, NM(479), SITE(30131), t47645, uint32_t(1)); }); }), Value(false)}; invoke(t47642, NM(488), SITE(30132), t47643, uint32_t(6)); }); });
(void)({ const Value t47652 = P15_27085; ({ const Value t47653[] = {Value((x_27110 - (w_27112 / 2.0))), Value((y_27111 + 0.7)), Value(w_27112), Value(0.5), listed({Value(70.0), Value(110.0), Value(170.0)}), Value(false)}; invoke(t47652, NM(488), SITE(30133), t47653, uint32_t(6)); }); });
}
} }
}
}
return undefined;
}
// pick 100269
Value w3062(const Call& c) { (void)c;   const Value r4_27668 = c.fn->held_()[0]; const double i_27661 = num(c.fn->held_()[1]);  Value l_27683 = c[0]; Value n3_27684 = c[1]; 
return element(l_27683, double(i32(({ Value t48913 = f3060(n3_27684, i_27661); (num(t48913) * num(lengthOf(l_27683, SITE(30896)))); })) | i32(0.0)));
}
// smoke3 100342
Value f3073(Value S44_27771, double x_27772, double y_27773, double tall2_27774, double al_27775) { Globals& G = *now_; if (missing(tall2_27774)) tall2_27774 = 4.0; if (missing(al_27775)) al_27775 = 0.18; 
const Value t49019 = S44_27771; needObject(t49019); Value K2_27776 = get(t49019, NM(1204), SITE(30960)); Value P15_27777 = get(t49019, NM(892), SITE(30961)); Value c2_27778 = get(K2_27776, NM(186), SITE(30962)); double w_27779 = ((-num(({ const Value t49020 = get(get(K2_27776, NM(504), SITE(30963)), NM(505), SITE(30964)); truthy(t49020) ? t49020 : Value(0.0); }))) * 0.22);
if (less(get(S44_27771, NM(143), SITE(30965)), Value(0.1), 0)) {
return undefined;
}
{ double e_27780 = 0.0;
for (; (e_27780 < 5.0); (e_27780 = (e_27780 + 1.0))) {
{
const Value t49023 = listOf(({ Value t49022 = get(K2_27776, NM(507), SITE(30966)); f380(t49022, Value(0.16), Value(e_27780), Value(((x_27772 * 13.0) + 400.0))); })); Value u_27781 = element(t49023, 0.0); Value r4_27782 = element(t49023, 1.0);
(void)({ Value t49038 = ({ const Value t49024 = P15_27777; ({ const Value t49025[] = {Value(({ double t49029 = ({ double t49027 = (x_27772 + (((w_27779 * num(u_27781)) * num(u_27781)) * 2.0)); (t49027 + ((0.3 * (num(({ const Value t49026[] = {Value(1.0)}; call(r4_27782, undefined, t49026, uint32_t(1)); })) - 0.5)) * num(u_27781))); }); (t49029 + (0.25 * num(({ const Value t49028[] = {Value(e_27780), Value(3.0), Value((num(get(K2_27776, NM(507), SITE(30967))) * 0.5))}; call(G.noise_269, undefined, t49028, uint32_t(3)); })))); }))}; invoke(t49024, NM(481), SITE(30968), t49025, uint32_t(1)); }); }); Value t49039 = ({ const Value t49030 = P15_27777; ({ const Value t49031[] = {Value((y_27773 + (num(u_27781) * tall2_27774)))}; invoke(t49030, NM(485), SITE(30969), t49031, uint32_t(1)); }); }); double t49040 = ({ double t49033 = (0.2 + (num(u_27781) * (0.6 + (0.5 * num(({ const Value t49032[] = {Value(2.0)}; call(r4_27782, undefined, t49032, uint32_t(1)); })))))); (t49033 * num(get(S44_27771, NM(302), SITE(30970)))); }); Value t49041 = ({ const Value t49034 = K2_27776; ({ const Value t49035[] = {get(get(K2_27776, NM(207), SITE(30971)), NM(506), SITE(30972)), G.WHITE13_3159, Value((0.4 * num(get(get(K2_27776, NM(207), SITE(30973)), NM(502), SITE(30974)))))}; invoke(t49034, NM(480), SITE(30975), t49035, uint32_t(3)); }); }); double t49042 = ({ double t49037 = ({ double t49036 = ((1.3 * al_27775) * num(get(S44_27771, NM(143), SITE(30976)))); (t49036 * Jmin(1.0, (num(u_27781) * 6.0))); }); (t49037 * Jpow((1.0 - num(u_27781)), 1.3)); }); f417(c2_27778, t49038, t49039, t49040, t49041, Value(t49042), Value(e_27780)); });
}
} }
return undefined;
}
// crop 101006
Value f3096(Value d_27892, Value high4_27893) { if (missing(high4_27893)) high4_27893 = Value(0.0); 
(void)(d_27892 = Value(Jmod((Jmod(num(d_27892), 365.0) + 365.0), 365.0)));
Value l_27894 = (truthy(high4_27893) ? listed({listed({Value(142.0), Value(172.0), TX(634)}), listed({Value(172.0), Value(192.0), TX(50)}), listed({Value(192.0), Value(248.0), TX(57)}), listed({Value(248.0), Value(282.0), TX(2182)})}) : listed({listed({Value(12.0), Value(28.0), TX(634)}), listed({Value(28.0), Value(48.0), TX(50)}), listed({Value(48.0), Value(108.0), TX(57)}), listed({Value(108.0), Value(138.0), TX(2182)}), listed({Value(152.0), Value(166.0), TX(634)}), listed({Value(166.0), Value(186.0), TX(50)}), listed({Value(186.0), Value(246.0), TX(57)}), listed({Value(246.0), Value(278.0), TX(2182)}), listed({Value(318.0), Value(365.0), TX(634)})}));
for (Walk t49316(l_27894); t49316.next();) { const Value t49317 = listOf(t49316.now()); Value a2_27895 = element(t49317, 0.0); Value b_27896 = element(t49317, 1.0); Value k_27897 = element(t49317, 2.0);
if ((less(d_27892, a2_27895, 3) && less(d_27892, b_27896, 0))) {
return listed({k_27897, Value(({ double t49318 = (num(d_27892) - num(a2_27895)); (t49318 / (num(b_27896) - num(a2_27895))); }))});
}
}
return listed({TX(2183), Value(0.5)});
}
Value w3096(const Call& c) { (void)c;  return Value(f3096(c[0], c[1])); }
// tree3 110923
Value f3307(Value K2_29917, Value P15_29918, Value a2_29919, Value h4_29920, Value s2_29921, Value col_29922, Value kind3_29923) { Globals& G = *now_; if (missing(kind3_29923)) kind3_29923 = TX(2241); 
Value g_29924 = element(({ const Value t53556 = G.TREES_3479; const Value t53557 = kind3_29923; Value t53555 = element(t53556, t53557); if (!truthy(t53555)) { t53555 = ({ const Value t53558 = G.shapes6_3463; const Value t53559 = element(t53558, kind3_29923); call(t53559, t53558, nullptr, uint32_t(0)); }); put(t53556, t53557, t53555); } t53555; }), Jmod(std::fabs(num(s2_29921)), 4.0)); Value l_29925 = ({ const Value t53561 = ({ const bool t53560 = ((num(get(P15_29918, NM(302), SITE(33540))) * num(h4_29920)) < 62.0); !t53560 ? Value(t53560) : get(g_29924, NM(58), SITE(33541)); }); truthy(t53561) ? t53561 : g_29924; }); const Value t53562 = K2_29917; needObject(t53562); Value c2_29926 = get(t53562, NM(186), SITE(33542));
(void)({ const Value t53563 = c2_29926; invoke(t53563, NM(119), SITE(33543), nullptr, uint32_t(0)); });
for (Walk t53564(get(l_29925, NM(51), SITE(33544))); t53564.next();) { Value q2_29927 = t53564.now();
(void)({ const Value t53565 = q2_29927; ({ const Value t53566[] = {Value(function(w3308, "", 2, {c2_29926, P15_29918, a2_29919, h4_29920}, 2))}; invoke(t53565, NM(21), SITE(33545), t53566, uint32_t(1)); }); });
}
(void)({ const Value t53567 = col_29922; set(c2_29926, NM(27), t53567, SITE(33546)); t53567; });
(void)({ const Value t53568 = c2_29926; invoke(t53568, NM(204), SITE(33547), nullptr, uint32_t(0)); });
if (truthy(get(g_29924, NM(52), SITE(33548)))) {
{
(void)({ const Value t53569 = c2_29926; invoke(t53569, NM(119), SITE(33549), nullptr, uint32_t(0)); });
(void)({ const Value t53570 = get(g_29924, NM(52), SITE(33550)); ({ const Value t53571[] = {Value(function(w3309, "", 2, {c2_29926, P15_29918, a2_29919, h4_29920}, 2))}; invoke(t53570, NM(21), SITE(33551), t53571, uint32_t(1)); }); });
(void)({ const Value t53578 = ({ const Value t53572 = K2_29917; ({ const Value t53573[] = {({ const Value t53574 = K2_29917; ({ const Value t53575[] = {({ const Value t53576 = get(K2_29917, NM(207), SITE(33552)); ({ const Value t53577[] = {(equal(kind3_29923, TX(2242)) ? listed({Value(186.0), Value(182.0), Value(170.0)}) : listed({Value(152.0), Value(140.0), Value(122.0)}))}; invoke(t53576, NM(193), SITE(33553), t53577, uint32_t(1)); }); }), get(get(K2_29917, NM(207), SITE(33554)), NM(104), SITE(33555)), Value(0.14)}; invoke(t53574, NM(480), SITE(33556), t53575, uint32_t(3)); }); })}; invoke(t53572, NM(479), SITE(33557), t53573, uint32_t(1)); }); }); set(c2_29926, NM(27), t53578, SITE(33558)); t53578; });
(void)({ const Value t53579 = c2_29926; invoke(t53579, NM(204), SITE(33559), nullptr, uint32_t(0)); });
}
}
if ((((num(get(P15_29918, NM(302), SITE(33560))) * num(h4_29920)) > 40.0) && !equal(kind3_29923, TX(2243)))) {
{
(void)({ const Value t53580 = c2_29926; invoke(t53580, NM(119), SITE(33561), nullptr, uint32_t(0)); });
for (Walk t53581(get(l_29925, NM(51), SITE(33562))); t53581.next();) { Value q2_29934 = t53581.now();
(void)({ const Value t53582 = q2_29934; ({ const Value t53583[] = {Value(function(w3310, "", 2, {c2_29926, P15_29918, a2_29919, h4_29920}, 2))}; invoke(t53582, NM(21), SITE(33563), t53583, uint32_t(1)); }); });
}
(void)({ const Value t53586 = ({ const Value t53584 = K2_29917; ({ const Value t53585[] = {get(K2_29917, NM(49), SITE(33564)), Value(0.28)}; invoke(t53584, NM(479), SITE(33565), t53585, uint32_t(2)); }); }); set(c2_29926, NM(289), t53586, SITE(33566)); t53586; });
(void)({ const double t53587 = 0.8; set(c2_29926, NM(290), Value(t53587), SITE(33567)); t53587; });
(void)({ const Value t53588 = c2_29926; invoke(t53588, NM(291), SITE(33568), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 112353
Value w3362(const Call& c) { (void)c;   const double a2_30394 = num(c.fn->held_()[0]); const double b_30395 = num(c.fn->held_()[1]);  const Value t54624 = listOf(c[0]); Value x_30400 = element(t54624, 0.0); Value y_30401 = element(t54624, 1.0); 
return listed({Value(Jmin(num(x_30400), (a2_30394 + b_30395))), y_30401});
}
// tube7 117320
Value f3457(Value K2_31148, Value Q6_31149, double z_31150, double H7_31151, Value o_31152) { Globals& G = *now_; if (missing(o_31152)) o_31152 = Value(object()); 
if (truthy(get(K2_31148, NM(1728), SITE(35227)))) {
{
(void)({ const Value t56433 = K2_31148; ({ const Value t56434[] = {TX(2304), made(SHAPE(555), {Value(z_31150), Value(H7_31151), ({ const Value t56435 = get(o_31152, NM(51), SITE(35228)); truthy(t56435) ? t56435 : Value(2.0); })})}; invoke(t56433, NM(1728), SITE(35229), t56434, uint32_t(2)); }); });
return undefined;
}
}
const Value t56436 = K2_31148; needObject(t56436); Value c2_31153 = get(t56436, NM(186), SITE(35230)); Value f3_31154 = get(t56436, NM(116), SITE(35231)); Value dz_31155 = get(t56436, NM(517), SITE(35232)); Value time_31156 = get(t56436, NM(507), SITE(35233)); const Value t56438 = listOf(({ const Value t56437[] = {K2_31148, Value(z_31150), Value(30.0)}; call(G.span3_3705, undefined, t56437, uint32_t(3)); })); Value x02_31157 = element(t56438, 0.0); Value x12_31158 = element(t56438, 1.0); double a2_31159 = Jmax(num(x02_31157), num(({ const Value t56439 = Q6_31149; ({ const Value t56440[] = {Value(z_31150)}; invoke(t56439, NM(60), SITE(35234), t56440, uint32_t(1)); }); }))); double b_31160 = Jmin(num(x12_31158), num(({ const Value t56441 = Q6_31149; ({ const Value t56442[] = {Value(z_31150)}; invoke(t56441, NM(129), SITE(35235), t56442, uint32_t(1)); }); })));
if ((b_31160 <= a2_31159)) {
return undefined;
}
double m3_31161 = (num(f3_31154) / num(add(Value(z_31150), dz_31155))); double G23_31162 = 46.0; Value st6_31165 = ({ const Value t56443 = K2_31148; ({ const Value t56444[] = {({ const Value t56445 = get(K2_31148, NM(207), SITE(35236)); ({ const Value t56446[] = {listed({Value(176.0), Value(180.0), Value(182.0)})}; invoke(t56445, NM(193), SITE(35237), t56446, uint32_t(1)); }); }), get(get(K2_31148, NM(207), SITE(35238)), NM(104), SITE(35239)), Value(0.15)}; invoke(t56443, NM(480), SITE(35240), t56444, uint32_t(3)); }); });
(void)({ const Value t56447 = c2_31153; invoke(t56447, NM(119), SITE(35241), nullptr, uint32_t(0)); });
{ double X_31172 = (std::ceil((a2_31159 / G23_31162)) * G23_31162);
for (; (X_31172 < b_31160); (void)(X_31172 = (X_31172 + G23_31162))) {
{
Value x_31173 = ({ const Value t56449 = K2_31148; ({ const Value t56450[] = {Value(X_31172), Value(z_31150)}; invoke(t56449, NM(523), SITE(35242), t56450, uint32_t(2)); }); }); Value Y_31174 = ({ const Value t56451 = K2_31148; ({ const Value t56452[] = {({ const Value t56453 = Q6_31149; ({ const Value t56454[] = {Value(X_31172)}; invoke(t56453, NM(611), SITE(35243), t56454, uint32_t(1)); }); }), Value(z_31150)}; invoke(t56451, NM(524), SITE(35244), t56452, uint32_t(2)); }); });
(void)({ const Value t56455 = c2_31153; ({ const Value t56456[] = {x_31173, f3458(X_31172, (-0.4), K2_31148, Q6_31149, H7_31151, z_31150)}; invoke(t56455, NM(326), SITE(35245), t56456, uint32_t(2)); }); });
(void)({ const Value t56457 = c2_31153; ({ const Value t56458[] = {x_31173, Y_31174}; invoke(t56457, NM(276), SITE(35246), t56458, uint32_t(2)); }); });
(void)({ const Value t56459 = c2_31153; ({ const Value t56460[] = {Value((num(x_31173) - (4.0 * m3_31161))), f3458(X_31172, (-0.4), K2_31148, Q6_31149, H7_31151, z_31150)}; invoke(t56459, NM(326), SITE(35247), t56460, uint32_t(2)); }); });
(void)({ const Value t56461 = c2_31153; ({ const Value t56462[] = {x_31173, f3458(X_31172, (-4.0), K2_31148, Q6_31149, H7_31151, z_31150)}; invoke(t56461, NM(276), SITE(35248), t56462, uint32_t(2)); }); });
(void)({ const Value t56463 = c2_31153; ({ const Value t56464[] = {add(x_31173, Value((4.0 * m3_31161))), f3458(X_31172, (-0.4), K2_31148, Q6_31149, H7_31151, z_31150)}; invoke(t56463, NM(276), SITE(35249), t56464, uint32_t(2)); }); });
}
} }
(void)({ const Value t56467 = ({ const Value t56465 = K2_31148; ({ const Value t56466[] = {st6_31165}; invoke(t56465, NM(479), SITE(35250), t56466, uint32_t(1)); }); }); set(c2_31153, NM(289), t56467, SITE(35251)); t56467; });
(void)({ const double t56468 = Jmax(1.0, (0.9 * m3_31161)); set(c2_31153, NM(290), Value(t56468), SITE(35252)); t56468; });
(void)({ const Value t56469 = c2_31153; invoke(t56469, NM(291), SITE(35253), nullptr, uint32_t(0)); });
(void)f3459(1.7, (4.4 * m3_31161), ({ const Value t56470 = K2_31148; ({ const Value t56471[] = {listed({Value(150.0), Value(200.0), Value(220.0)}), Value((0.16 + (0.1 * num(get(get(K2_31148, NM(207), SITE(35254)), NM(65), SITE(35255))))))}; invoke(t56470, NM(479), SITE(35256), t56471, uint32_t(2)); }); }), c2_31153, K2_31148, a2_31159, z_31150, G23_31162, b_31160, Q6_31149, H7_31151);
for (Walk t56472(({ const Value t56474[] = {Q6_31149, Value(z_31150), time_31156, ({ const Value t56475 = get(o_31152, NM(51), SITE(35259)); truthy(t56475) ? t56475 : Value(2.0); })}; call(G.tubesAt_3709, undefined, t56474, uint32_t(4)); })); t56472.next();) { const Value t56473 = t56472.now(); needObject(t56473); Value X_31175 = get(t56473, NM(481), SITE(35257)); Value d_31176 = get(t56473, NM(473), SITE(35258));
{
{ double e_31177 = 0.0;
for (; (e_31177 < 5.0); (e_31177 = (e_31177 + 1.0))) {
{
double xa_31178 = ((num(X_31175) - ((num(d_31176) * e_31177) * 13.4)) - 6.4); double xb_31179 = (xa_31178 + 12.8);
if (((xb_31179 < a2_31159) || (xa_31178 > b_31160))) {
continue;
}
Value p_31180 = ({ const Value t56477 = K2_31148; ({ const Value t56478[] = {Value(Jmax(a2_31159, xa_31178)), Value(z_31150)}; invoke(t56477, NM(523), SITE(35260), t56478, uint32_t(2)); }); }); Value q2_31181 = ({ const Value t56479 = K2_31148; ({ const Value t56480[] = {Value(Jmin(b_31160, xb_31179)), Value(z_31150)}; invoke(t56479, NM(523), SITE(35261), t56480, uint32_t(2)); }); }); Value Y_31182 = f3458(xa_31178, 0.2, K2_31148, Q6_31149, H7_31151, z_31150);
(void)({ const Value t56487 = ({ const Value t56481 = K2_31148; ({ const Value t56482[] = {({ const Value t56483 = K2_31148; ({ const Value t56484[] = {({ const Value t56485 = get(K2_31148, NM(207), SITE(35262)); ({ const Value t56486[] = {listed({Value(214.0), Value(218.0), Value(218.0)})}; invoke(t56485, NM(193), SITE(35263), t56486, uint32_t(1)); }); }), G.WHITE20_3702, Value(0.2)}; invoke(t56483, NM(480), SITE(35264), t56484, uint32_t(3)); }); })}; invoke(t56481, NM(479), SITE(35265), t56482, uint32_t(1)); }); }); set(c2_31153, NM(27), t56487, SITE(35266)); t56487; });
(void)({ const Value t56488 = c2_31153; ({ const Value t56489[] = {p_31180, Value((num(Y_31182) - (3.0 * m3_31161))), Value((num(q2_31181) - num(p_31180))), Value((3.0 * m3_31161))}; invoke(t56488, NM(46), SITE(35267), t56489, uint32_t(4)); }); });
(void)({ const Value t56492 = ({ const Value t56490 = K2_31148; ({ const Value t56491[] = {G.WARM21_3648, Value(0.95)}; invoke(t56490, NM(479), SITE(35268), t56491, uint32_t(2)); }); }); set(c2_31153, NM(27), t56492, SITE(35269)); t56492; });
(void)({ const Value t56493 = c2_31153; ({ const Value t56494[] = {add(p_31180, Value(1.0)), Value((num(Y_31182) - (2.3 * m3_31161))), Value(((num(q2_31181) - num(p_31180)) - 2.0)), Value((1.1 * m3_31161))}; invoke(t56493, NM(46), SITE(35270), t56494, uint32_t(4)); }); });
}
} }
}
}
(void)f3459(3.9, 0.9, ({ const Value t56495 = K2_31148; ({ const Value t56496[] = {({ const Value t56497 = K2_31148; ({ const Value t56498[] = {st6_31165, G.WHITE20_3702, Value(0.3)}; invoke(t56497, NM(480), SITE(35271), t56498, uint32_t(3)); }); }), Value(0.8)}; invoke(t56495, NM(479), SITE(35272), t56496, uint32_t(2)); }); }), c2_31153, K2_31148, a2_31159, z_31150, G23_31162, b_31160, Q6_31149, H7_31151);
(void)f3459((-0.3), Jmax(1.0, (0.8 * m3_31161)), ({ const Value t56499 = K2_31148; ({ const Value t56500[] = {st6_31165}; invoke(t56499, NM(479), SITE(35273), t56500, uint32_t(1)); }); }), c2_31153, K2_31148, a2_31159, z_31150, G23_31162, b_31160, Q6_31149, H7_31151);
return undefined;
}
// function 117620
Value w3487(const Call& c) { Globals& G = *now_; (void)c;   const double h4_31357 = num(c.fn->held_()[0]); const double sd_31358 = num(c.fn->held_()[1]); const bool rock3_31325 = truthy(c.fn->held_()[2]); const Value i_31354 = c.fn->held_()[3]; const Value Q6_31317 = c.fn->held_()[4];  Value B14_31362 = c[0]; 
return f3473(B14_31362, 14.4, h4_31357, sd_31358, rock3_31325, add(i_31354, Value(std::floor((num(({ const Value t57032[] = {get(Q6_31317, NM(516), SITE(35618)), Value(7450.0)}; call(G.hash_268, undefined, t57032, uint32_t(2)); })) * 22.0)))));
}
// function 117682
Value w3491(const Call& c) { (void)c;   Box* e_31399 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value j_31397 = c.fn->held_()[1];  Value B14_31401 = c[0]; 
return f3518(B14_31401, (equal(e_31399->v, Value(0.0)) ? 1.0 : (equal(e_31399->v, Value(2.0)) ? (-1.0) : 0.0)), j_31397);
}
// function 117747
Value w3503(const Call& c) { (void)c;   const Value K2_31316 = c.fn->held_()[0]; const Value Q6_31317 = c.fn->held_()[1]; const double S44_31332 = num(c.fn->held_()[2]); const Value st6_31318 = c.fn->held_()[3];   
return f3471(K2_31316, Q6_31317, 45.2, (-1.25), 7.0, (0.55 * S44_31332), 2.0, st6_31318);
}
// function 118728
Value w3613(const Call& c) { Globals& G = *now_; (void)c;   Box* i_32115 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value Q6_32110 = c.fn->held_()[1];  Value B14_32126 = c[0]; 
return ({ const Value t58882 = G.TOWER2_3665; ({ const Value t58883[] = {B14_32126, Value(2.0), Value(1.4), Value(f3611(6.0, i_32115, Q6_32110))}; invoke(t58882, NM(1752), SITE(36728), t58883, uint32_t(4)); }); });
}
// G23 119628
Value f3670(double X_32589, Value K2_32578) { 
return ({ const Value t59762 = get(K2_32578, NM(515), SITE(37275)); ({ const Value t59763[] = {Value(X_32589)}; invoke(t59762, NM(42), SITE(37276), t59763, uint32_t(1)); }); });
}
// function 119732
Value w3674(const Call& c) { (void)c;   const Value K2_32635 = c.fn->held_()[0]; const Value q2_32639 = c.fn->held_()[1]; const Value X_32642 = c.fn->held_()[2];   
return f3679(K2_32635, q2_32639, X_32642);
}
// hi 122692
Value f3778(double X_33386, Value dx_33363, Value i0_33360, Value N8_33361, Value Y_33365) { Globals& G = *now_; 
Value u_33387 = ({ const Value t61559[] = {Value(((X_33386 / num(dx_33363)) - num(i0_33360))), Value(0.0), Value((num(N8_33361) - 1.001))}; call(G.clamp4_264, undefined, t61559, uint32_t(3)); }); double j_33388 = double(i32(num(u_33387)) | i32(0.0));
return ({ const Value t61560[] = {element(Y_33365, j_33388), element(Y_33365, (j_33388 + 1.0)), Value((num(u_33387) - j_33388))}; call(G.mix3_265, undefined, t61560, uint32_t(3)); });
}
// ryokan 124441
Value f3955(Value K2_34653, Value P15_34654, double a2_34655, double w_34656, double s2_34657, Value X_34658) { Globals& G = *now_; 
Value f3_34659 = ({ const Value t64530[] = {K2_34653}; call(G.near6_3195, undefined, t64530, uint32_t(1)); }); double fl_34661 = (3.0 + (less(f3956(1.0, s2_34657), Value(0.5), 0) ? 1.0 : 0.0)); double h4_34662 = 3.0; Value wood5_34663 = ({ const Value t64531[] = {({ Value t64532 = G.WOOD5_4025; element(t64532, double(i32((num(f3956(2.0, s2_34657)) * 3.0)) | i32(0.0))); })}; call(f3_34659, undefined, t64531, uint32_t(1)); }); Value tile2_34664 = ({ const Value t64533[] = {({ Value t64534 = G.TILE5_4024; element(t64534, double(i32((num(f3956(3.0, s2_34657)) * 3.0)) | i32(0.0))); })}; call(f3_34659, undefined, t64533, uint32_t(1)); }); Value wall6_34665 = ({ const Value t64535[] = {({ Value t64536 = listed({listed({Value(226.0), Value(214.0), Value(188.0)}), listed({Value(206.0), Value(190.0), Value(160.0)}), listed({Value(236.0), Value(230.0), Value(216.0)})}); element(t64536, double(i32((num(f3956(4.0, s2_34657)) * 3.0)) | i32(0.0))); })}; call(f3_34659, undefined, t64535, uint32_t(1)); });
(void)({ const Value t64537[] = {K2_34653, P15_34654, X_34658, Value((a2_34655 + 0.3)), Value((w_34656 - 0.6)), Value((fl_34661 * h4_34662)), Value(G.FZ_3981), Value(9.0), ({ const Value t64538[] = {listed({Value(140.0), Value(122.0), Value(100.0)})}; call(f3_34659, undefined, t64538, uint32_t(1)); })}; call(G.flank2_3989, undefined, t64537, uint32_t(9)); });
(void)({ const Value t64539 = P15_34654; ({ const Value t64540[] = {Value((a2_34655 + 0.3)), Value(0.0), Value((w_34656 - 0.6)), Value((fl_34661 * h4_34662)), wall6_34665}; invoke(t64539, NM(488), SITE(39890), t64540, uint32_t(5)); }); });
{ double e_34667 = 1.0;
for (; (e_34667 < fl_34661); (e_34667 = (e_34667 + 1.0))) {
{
double y_34668 = (e_34667 * h4_34662); double n3_34669 = Jround((w_34656 / 2.4));
{ double k_34672 = 0.0;
for (; (k_34672 < n3_34669); (k_34672 = (k_34672 + 1.0))) {
(void)({ const Value t64543[] = {K2_34653, P15_34654, Value(((a2_34655 + 0.7) + ((k_34672 * (w_34656 - 1.4)) / n3_34669))), Value((y_34668 + 0.5)), Value((((w_34656 - 1.4) / n3_34669) - 0.22)), Value(1.7), Value(3.0), Value(({ double t64544 = ((s2_34657 * 9.0) + (e_34667 * 5.0)); (t64544 + k_34672); })), wood5_34663}; call(G.shoji_4028, undefined, t64543, uint32_t(9)); });
} }
(void)({ const Value t64545 = P15_34654; ({ const Value t64546[] = {Value((a2_34655 - 0.1)), Value((y_34668 + 0.1)), Value((w_34656 + 0.2)), Value(0.16), wood5_34663, Value(false)}; invoke(t64545, NM(488), SITE(39891), t64546, uint32_t(6)); }); });
Value l_34670 = listed({listed({listed({Value((a2_34655 - 0.1)), Value((y_34668 + 0.95))}), listed({Value(((a2_34655 + w_34656) + 0.1)), Value((y_34668 + 0.95))})})});
double q2_34671 = Jround((w_34656 / 0.5));
{ double k_34673 = 0.0;
for (; (k_34673 <= q2_34671); (k_34673 = (k_34673 + 1.0))) {
(void)({ const Value t64548 = l_34670; ({ const Value t64549[] = {listed({listed({Value(((a2_34655 - 0.1) + ((k_34673 * (w_34656 + 0.2)) / q2_34671))), Value((y_34668 + 0.1))}), listed({Value(((a2_34655 - 0.1) + ((k_34673 * (w_34656 + 0.2)) / q2_34671))), Value((y_34668 + 0.95))})})}; invoke(t64548, NM(2), SITE(39892), t64549, uint32_t(1)); }); });
} }
if (less(get(P15_34654, NM(302), SITE(39893)), Value(4.0), 1)) {
(void)({ const Value t64550 = P15_34654; ({ const Value t64551[] = {l_34670, wood5_34663, Value(0.9)}; invoke(t64550, NM(210), SITE(39894), t64551, uint32_t(3)); }); });
}
if ((e_34667 > 1.0)) {
(void)({ const Value t64552 = P15_34654; ({ const Value t64553[] = {listed({listed({Value((a2_34655 - 0.4)), Value((y_34668 - 0.1))}), listed({Value(a2_34655), Value((y_34668 + 0.3))}), listed({Value((a2_34655 + w_34656)), Value((y_34668 + 0.3))}), listed({Value(((a2_34655 + w_34656) + 0.4)), Value((y_34668 - 0.1))})}), tile2_34664}; invoke(t64552, NM(487), SITE(39895), t64553, uint32_t(2)); }); });
}
}
} }
(void)({ const Value t64554 = P15_34654; ({ const Value t64555[] = {listed({listed({Value((a2_34655 - 0.6)), Value((h4_34662 - 0.2))}), listed({Value(a2_34655), Value((h4_34662 + 0.4))}), listed({Value((a2_34655 + w_34656)), Value((h4_34662 + 0.4))}), listed({Value(((a2_34655 + w_34656) + 0.6)), Value((h4_34662 - 0.2))})}), tile2_34664}; invoke(t64554, NM(487), SITE(39896), t64555, uint32_t(2)); }); });
(void)({ const Value t64556[] = {K2_34653, P15_34654, Value((a2_34655 + 0.7)), Value(0.5), Value((w_34656 * 0.32)), Value(1.8), Value(4.0), Value(s2_34657), wood5_34663}; call(G.shoji_4028, undefined, t64556, uint32_t(9)); });
(void)({ const Value t64557[] = {K2_34653, P15_34654, Value((a2_34655 + (w_34656 * 0.64))), Value(0.5), Value((w_34656 * 0.3)), Value(1.8), Value(4.0), Value((s2_34657 + 1.0)), wood5_34663}; call(G.shoji_4028, undefined, t64557, uint32_t(9)); });
(void)({ const Value t64558 = P15_34654; ({ const Value t64559[] = {Value((a2_34655 + (w_34656 * 0.4))), Value(0.0), Value((w_34656 * 0.2)), Value(2.4), ({ const Value t64560 = K2_34653; ({ const Value t64561[] = {({ const Value t64562 = K2_34653; ({ const Value t64563[] = {({ const Value t64564 = get(K2_34653, NM(207), SITE(39897)); ({ const Value t64565[] = {listed({Value(104.0), Value(76.0), Value(56.0)})}; invoke(t64564, NM(193), SITE(39898), t64565, uint32_t(1)); }); }), G.WARM25_3909, Value(((0.9 * num(({ const Value t64566[] = {K2_34653}; call(G.eve3_3928, undefined, t64566, uint32_t(1)); }))) + 0.05))}; invoke(t64562, NM(480), SITE(39899), t64563, uint32_t(3)); }); })}; invoke(t64560, NM(479), SITE(39900), t64561, uint32_t(1)); }); })}; invoke(t64558, NM(488), SITE(39901), t64559, uint32_t(5)); }); });
(void)({ const Value t64567[] = {K2_34653, P15_34654, Value((a2_34655 + (w_34656 * 0.38))), Value(2.5), Value((w_34656 * 0.24)), Value(0.8), ({ Value t64568 = listed({listed({Value(40.0), Value(56.0), Value(100.0)}), listed({Value(130.0), Value(40.0), Value(44.0)}), listed({Value(54.0), Value(84.0), Value(64.0)})}); element(t64568, double(i32((num(f3956(5.0, s2_34657)) * 3.0)) | i32(0.0))); }), TX(2468)}; call(G.noren_3942, undefined, t64567, uint32_t(8)); });
for (Walk t64569(listed({Value(0.36), Value(0.64)})); t64569.next();) { Value d_34674 = t64569.now();
(void)({ const Value t64570[] = {K2_34653, P15_34654, Value((a2_34655 + (w_34656 * num(d_34674)))), Value(2.0), Value(0.5), Value(0.8), ({ const Value t64571[] = {listed({TX(2469), TX(2461), TX(2470)}), f3956(6.0, s2_34657)}; call(G.pickOf3_3983, undefined, t64571, uint32_t(2)); }), listed({Value(240.0), Value(232.0), Value(210.0)}), listed({Value(60.0), Value(36.0), Value(30.0)})}; call(G.chochin_3941, undefined, t64570, uint32_t(9)); });
}
(void)({ const Value t64572[] = {K2_34653, P15_34654, Value((a2_34655 + (w_34656 * 0.3))), Value((h4_34662 + 0.5)), Value((w_34656 * 0.4)), Value(0.62), ({ const Value t64573[] = {listed({TX(2471), TX(2472), TX(2473), TX(2474), TX(2475), TX(2476)}), Value(s2_34657)}; call(G.turnOf2_3980, undefined, t64573, uint32_t(2)); }), listed({Value(70.0), Value(50.0), Value(40.0)}), made(SHAPE(614), {Value(0.5), listed({Value(244.0), Value(226.0), Value(176.0)})})}; call(G.plate5_3934, undefined, t64572, uint32_t(9)); });
(void)({ const Value t64574[] = {K2_34653, P15_34654, Value((a2_34655 + (w_34656 / 2.0))), Value((w_34656 - 0.6)), Value((fl_34661 * h4_34662)), Value(2.6), tile2_34664, made(SHAPE(635), {Value(1.0), (less(f3956(8.0, s2_34657), Value(0.5), 0) ? TX(2477) : TX(574)), Value(0.7)})}; call(G.roof4_3937, undefined, t64574, uint32_t(8)); });
if (less(({ const Value t64575[] = {K2_34653}; call(G.eve3_3928, undefined, t64575, uint32_t(1)); }), Value(0.04), 1)) {
(void)({ const Value t64576[] = {K2_34653, P15_34654, Value(a2_34655), Value(0.0), Value(w_34656), Value((fl_34661 * h4_34662)), listed({Value(255.0), Value(184.0), Value(100.0)}), Value(0.3)}; call(G.halo4_3933, undefined, t64576, uint32_t(8)); });
}
if (less(f3956(9.0, s2_34657), Value(0.6), 0)) {
(void)({ const Value t64577[] = {K2_34653, P15_34654, Value((a2_34655 + (w_34656 * 0.84))), Value(((fl_34661 * h4_34662) + 1.0)), Value(1.6), Value(9.0), Value(0.8), Value(s2_34657)}; call(G.steam_3977, undefined, t64577, uint32_t(8)); });
}
return undefined;
}
// r4 124442
Value f3956(double n3_34666, double s2_34657) { Globals& G = *now_; 
return ({ const Value t64578[] = {Value(s2_34657), Value(n3_34666), Value(65.0)}; call(G.hash_268, undefined, t64578, uint32_t(3)); });
}
// function 124594
Value w3965(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_34709 = c.fn->held_()[0]; const double a2_34710 = num(c.fn->held_()[1]); const double h4_34720 = num(c.fn->held_()[2]); const double bh_34723 = num(c.fn->held_()[3]); const double w_34711 = num(c.fn->held_()[4]); const Value K2_34708 = c.fn->held_()[5]; const double on14_34722 = num(c.fn->held_()[6]);  Value q2_34730 = c[0]; Value e_34731 = c[1]; 
return ({ const Value t64745 = P15_34709; ({ const Value t64746[] = {Value((a2_34710 - 0.1)), Value(((h4_34720 - 0.06) - ((num(add(e_34731, Value(1.0))) * bh_34723) / 3.0))), Value((w_34711 + 0.2)), Value(((bh_34723 / 3.0) + 0.02)), ({ const Value t64747[] = {K2_34708, q2_34730, Value(on14_34722)}; call(G.lit6_3930, undefined, t64747, uint32_t(3)); }), Value(false)}; invoke(t64745, NM(488), SITE(39958), t64746, uint32_t(6)); }); });
}
// flag2 124948
Value f3989(Value K2_34951, Value P15_34952, double a2_34953, double h4_34954, Value q2_34955, Value t_34956, Value seed2_34957) { Globals& G = *now_; if (missing(seed2_34957)) seed2_34957 = Value(0.0); 
Value f3_34958 = ({ const Value t65449[] = {K2_34951}; call(G.near6_3195, undefined, t65449, uint32_t(1)); }); double sw_34959 = ({ double t65451 = (0.12 * std::sin(num(add(Value(((num(get(K2_34951, NM(507), SITE(40248))) * 2.1) + (a2_34953 * 1.7))), seed2_34957)))); (t65451 + (num(({ const Value t65450 = get(get(K2_34951, NM(504), SITE(40249)), NM(505), SITE(40250)); truthy(t65450) ? t65450 : Value(0.0); })) * 0.012)); });
(void)({ const Value t65452 = P15_34952; ({ const Value t65453[] = {listed({listed({listed({Value(a2_34953), Value(0.0)}), listed({Value(a2_34953), Value(h4_34954)}), listed({Value((a2_34953 + 0.62)), Value(h4_34954)})})}), ({ const Value t65454[] = {listed({Value(210.0), Value(212.0), Value(212.0)})}; call(f3_34958, undefined, t65454, uint32_t(1)); }), Value(Jmax(0.9, (0.05 * num(get(P15_34952, NM(302), SITE(40251))))))}; invoke(t65452, NM(210), SITE(40252), t65453, uint32_t(3)); }); });
(void)({ const Value t65455 = P15_34952; ({ const Value t65456[] = {listed({listed({Value((a2_34953 + 0.02)), Value((h4_34954 - 0.02))}), listed({Value((a2_34953 + 0.6)), Value((h4_34954 - 0.02))}), listed({Value(((a2_34953 + 0.62) + sw_34959)), Value((h4_34954 * 0.56))}), listed({Value(((a2_34953 + 0.58) + (sw_34959 * 1.7))), Value((h4_34954 * 0.24))}), listed({Value((a2_34953 + 0.03)), Value((h4_34954 * 0.24))})}), ({ const Value t65457[] = {q2_34955}; call(f3_34958, undefined, t65457, uint32_t(1)); })}; invoke(t65455, NM(487), SITE(40253), t65456, uint32_t(2)); }); });
if (truthy(t_34956)) {
(void)({ const Value t65458[] = {K2_34951, P15_34952, t_34956, Value(((a2_34953 + 0.32) + (sw_34959 * 0.5))), Value((h4_34954 * 0.96)), Value(Jmin(0.44, ((h4_34954 * 0.68) / num(lengthOf(({ Arr* t65459 = array(1); spread(t65459, t_34956); Value{t65459}; }), SITE(40254)))))), ({ const Value t65460 = K2_34951; ({ const Value t65461[] = {({ const Value t65462 = K2_34951; ({ const Value t65463[] = {({ const Value t65464 = get(K2_34951, NM(207), SITE(40255)); ({ const Value t65465[] = {(less(({ Value t65467 = ({ Value t65466 = element(q2_34955, 0.0); add(t65466, element(q2_34955, 1.0)); }); add(t65467, element(q2_34955, 2.0)); }), Value(560.0), 1) ? listed({Value(60.0), Value(40.0), Value(40.0)}) : G.WHITE25_3908)}; invoke(t65464, NM(193), SITE(40256), t65465, uint32_t(1)); }); }), get(get(K2_34951, NM(207), SITE(40257)), NM(104), SITE(40258)), Value(0.1)}; invoke(t65462, NM(480), SITE(40259), t65463, uint32_t(3)); }); })}; invoke(t65460, NM(479), SITE(40260), t65461, uint32_t(1)); }); })}; call(G.down2_3927, undefined, t65458, uint32_t(7)); });
}
return undefined;
}
// one11 126495
Value f4036(double X2_35391, double s3_35392, bool still13_35383, Value u_35384, Value look7_35379, bool dress9_35370, Value t_35365, Value K2_35364, double z_35387, Value d_35369, double dir_35382) { Globals& G = *now_; 
Value w_35393 = (still13_35383 ? ({ 0.0; undefined; }) : ({ Value t66631 = ({ const Value t66629[] = {u_35384}; call(G.step3_4080, undefined, t66629, uint32_t(1)); }); add(t66631, Value((num(({ const Value t66630[] = {Value(s3_35392), Value(79.0)}; call(G.hash_268, undefined, t66630, uint32_t(2)); })) * 3.0))); })); bool town2_35394 = ((equal(look7_35379, TX(2478)) || equal(look7_35379, TX(573))) || equal(look7_35379, TX(2395)));
if (((town2_35394 && dress9_35370) && ({ Value t66633 = ({ const Value t66632[] = {Value(s3_35392), Value(80.0)}; call(G.hash_268, undefined, t66632, uint32_t(2)); }); less(t66633, Value(((equal(look7_35379, TX(573)) && less(t_35365, Value(16.0), 1)) ? 0.7 : 0.2)), 0); }))) {
return ({ Value t66638 = ({ const Value t66634[] = {Value(s3_35392), Value(997.0)}; call(G.mod2_3982, undefined, t66634, uint32_t(2)); }); f4033(K2_35364, Value(X2_35391), Value(z_35387), t66638, made(SHAPE(649), {Value((equal(look7_35379, TX(573)) || less(({ const Value t66635 = G.WHEN_3921; ({ const Value t66636[] = {d_35369}; invoke(t66635, NM(1787), SITE(40920), t66636, uint32_t(1)); }); }), Value(0.5), 1))), Value(dir_35382), w_35393, Value(0.94), Value((less(({ const Value t66637[] = {Value(s3_35392), Value(81.0)}; call(G.hash_268, undefined, t66637, uint32_t(2)); }), Value(0.3), 0) ? 1.0 : 0.0))})); });
}
bool suit2_35395 = (((equal(look7_35379, TX(777)) || equal(look7_35379, TX(2394))) || equal(look7_35379, TX(2111))) && less(({ const Value t66639[] = {Value(s3_35392), Value(82.0)}; call(G.hash_268, undefined, t66639, uint32_t(2)); }), Value(0.4), 0));
(void)({ const Value t66640 = K2_35364; ({ const Value t66641[] = {Value(X2_35391), Value(z_35387), ({ Obj* t66642 = object(7); copyInto(t66642, ({ const Value t66643 = K2_35364; ({ const Value t66644[] = {({ const Value t66645[] = {Value(s3_35392), Value(9973.0)}; call(G.mod2_3982, undefined, t66645, uint32_t(2)); })}; invoke(t66643, NM(578), SITE(40921), t66644, uint32_t(1)); }); })); t66642->put(NM(370), Value(dir_35382)); t66642->put(NM(784), w_35393); t66642->put(NM(361), (still13_35383 ? (less(({ const Value t66646[] = {Value(s3_35392), Value(83.0)}; call(G.hash_268, undefined, t66646, uint32_t(2)); }), Value(0.6), 0) ? TX(636) : TX(509)) : ({ 0.0; undefined; }))); t66642->put(NM(152), Value((0.95 + (0.08 * num(({ const Value t66647[] = {Value(s3_35392), Value(84.0)}; call(G.hash_268, undefined, t66647, uint32_t(2)); })))))); t66642->put(NM(84), (less(({ const Value t66648[] = {Value(s3_35392), Value(85.0)}; call(G.hash_268, undefined, t66648, uint32_t(2)); }), Value(0.3), 0) ? TX(510) : ({ 0.0; undefined; }))); copyInto(t66642, (suit2_35395 ? made(SHAPE(248), {((less(d_35369, Value(150.0), 1) && less(d_35369, Value(272.0), 0)) ? TX(2542) : TX(2543)), TX(2544), ({ 0.0; undefined; })}) : Value(object()))); Value{t66642}; })}; invoke(t66640, NM(579), SITE(40922), t66641, uint32_t(3)); }); });
return undefined;
}
// function 127580
Value w4040(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_35432 = c.fn->held_()[0]; const Value b_35433 = c.fn->held_()[1]; const Value n3_35434 = c.fn->held_()[2]; const Value yy_35431 = c.fn->held_()[3];  Value __35436 = c[0]; Value e_35437 = c[1]; 
return listed({({ const Value t66787[] = {a2_35432, b_35433, Value((num(e_35437) / (num(n3_35434) - 1.0)))}; call(G.mix3_265, undefined, t66787, uint32_t(3)); }), yy_35431});
}
// function 129464
Value w4055(const Call& c) { (void)c;     Value q2_35558 = c[0]; 
return ({ const Value t66950 = get(q2_35558, NM(1688), SITE(41069)); truthy(t66950) ? t66950 : Value(0.0); });
}
// ground9 129862
Value f4116(Value t_36053, Value sc_36005, Value X_36035, Value z_36034, Value side8_36031) { 
Value c2_36054 = get(({ const Value t67605 = sc_36005; ({ const Value t67606[] = {X_36035, z_36034, get(t_36053, NM(140), SITE(41456)), side8_36031}; invoke(t67605, NM(1792), SITE(41457), t67606, uint32_t(4)); }); }), NM(186), SITE(41458));
return ({ const Value t67607 = sc_36005; ({ const Value t67608[] = {listed({Value((num(element(c2_36054, 0.0)) * 0.96)), Value((num(element(c2_36054, 1.0)) * 0.96)), Value((num(element(c2_36054, 2.0)) * 0.96))})}; invoke(t67607, NM(512), SITE(41459), t67608, uint32_t(1)); }); });
}
// lookOf6 130271
Value f4209(Value sc_36430, Value cut3_36431) { Globals& G = *now_; 
Value id_36432 = get(get(get(sc_36430, NM(4), SITE(42173)), NM(104), SITE(42174)), NM(80), SITE(42175));
if (truthy(({ const Value t68353 = ({ const bool t68351 = equal(id_36432, TX(531)); !t68351 ? Value(t68351) : get(cut3_36431, NM(1400), SITE(42176)); }); !truthy(t68353) ? t68353 : Value(!truthy(({ Value t68352 = get(G.TYPE_4242, NM(1433), SITE(42177)); element(t68352, get(cut3_36431, NM(83), SITE(42178))); }))); }))) {
return get(G.LOOKS4_4241, NM(1804), SITE(42179));
}
if (({ Value t68355 = ({ const Value t68354[] = {id_36432, get(cut3_36431, NM(83), SITE(42180))}; call(G.soilOf2_2542, undefined, t68354, uint32_t(2)); }); !equal(t68355, ({ 0.0; undefined; })); })) {
return get(G.LOOKS4_4241, NM(86), SITE(42181));
}
return ({ const Value t68361 = ({ Value t68360 = G.LOOKS4_4241; element(t68360, ({ const Value t68359 = ({ Value t68357; t68357 = ({ const Value t68358 = element(G.TYPE_4242, id_36432); if (t68358.none()) goto L68356; element(t68358, get(cut3_36431, NM(83), SITE(42182))); }); L68356: t68357; }); truthy(t68359) ? t68359 : (equal(id_36432, TX(531)) ? TX(586) : element(G.BASE_4243, id_36432)); })); }); truthy(t68361) ? t68361 : get(G.LOOKS4_4241, NM(574), SITE(42183)); });
}
// r4 130984
Value f4329(double e_37471, Value sd_37438, Box* n3_37441, Value side8_37440, Box* i_37448) { Globals& G = *now_; 
return ({ const Value t70082[] = {sd_37438, Value(({ double t70083 = ((1900.0 + (num(n3_37441->v) * 20.0)) + e_37471); (t70083 + (less(side8_37440, Value(0.0), 1) ? 10.0 : 0.0)); })), i_37448->v}; call(G.hash_268, undefined, t70082, uint32_t(3)); });
}
// slab4 132254
Value f4386(double x02_37952, Value x12_37953, double y_37954, double h4_37955, Value col_37956, double e0_37957, double e1_37958, Value at19_37862, Value sc_37849, Value L5_37850) { Globals& G = *now_; if (missing(e0_37957)) e0_37957 = (-0.75); if (missing(e1_37958)) e1_37958 = 0.35; 
(void)({ Value t70846 = ({ const Value t70842[] = {Value(x02_37952), Value(y_37954), Value(e0_37957)}; call(at19_37862, undefined, t70842, uint32_t(3)); }); Value t70847 = ({ const Value t70843[] = {x12_37953, Value(y_37954), Value(e0_37957)}; call(at19_37862, undefined, t70843, uint32_t(3)); }); Value t70848 = ({ const Value t70844[] = {x12_37953, Value((y_37954 + h4_37955)), Value(e0_37957)}; call(at19_37862, undefined, t70844, uint32_t(3)); }); f4380(t70846, t70847, t70848, ({ const Value t70845[] = {Value(x02_37952), Value((y_37954 + h4_37955)), Value(e0_37957)}; call(at19_37862, undefined, t70845, uint32_t(3)); }), col_37956, L5_37850); });
(void)({ Value t70856 = ({ const Value t70849[] = {Value(x02_37952), Value((y_37954 + h4_37955)), Value(e0_37957)}; call(at19_37862, undefined, t70849, uint32_t(3)); }); Value t70857 = ({ const Value t70850[] = {x12_37953, Value((y_37954 + h4_37955)), Value(e0_37957)}; call(at19_37862, undefined, t70850, uint32_t(3)); }); Value t70858 = ({ const Value t70851[] = {x12_37953, Value((y_37954 + h4_37955)), Value(e1_37958)}; call(at19_37862, undefined, t70851, uint32_t(3)); }); Value t70859 = ({ const Value t70852[] = {Value(x02_37952), Value((y_37954 + h4_37955)), Value(e1_37958)}; call(at19_37862, undefined, t70852, uint32_t(3)); }); f4380(t70856, t70857, t70858, t70859, ({ const Value t70853 = sc_37849; ({ const Value t70854[] = {({ const Value t70855[] = {col_37956, Value(1.06)}; call(G.dim8_4353, undefined, t70855, uint32_t(2)); })}; invoke(t70853, NM(512), SITE(43747), t70854, uint32_t(1)); }); }), L5_37850); });
(void)({ Value t70865 = ({ const Value t70860[] = {Value(x02_37952), Value(y_37954), Value(e0_37957)}; call(at19_37862, undefined, t70860, uint32_t(3)); }); Value t70866 = ({ const Value t70861[] = {x12_37953, Value(y_37954), Value(e0_37957)}; call(at19_37862, undefined, t70861, uint32_t(3)); }); Value t70867 = ({ const Value t70862[] = {x12_37953, Value(y_37954), Value(e1_37958)}; call(at19_37862, undefined, t70862, uint32_t(3)); }); Value t70868 = ({ const Value t70863[] = {Value(x02_37952), Value(y_37954), Value(e1_37958)}; call(at19_37862, undefined, t70863, uint32_t(3)); }); f4380(t70865, t70866, t70867, t70868, ({ const Value t70864[] = {col_37956, Value(0.55)}; call(G.dim8_4353, undefined, t70864, uint32_t(2)); }), L5_37850); });
(void)({ Value t70874 = ({ const Value t70869[] = {Value(x02_37952), Value(y_37954), Value(e1_37958)}; call(at19_37862, undefined, t70869, uint32_t(3)); }); Value t70875 = ({ const Value t70870[] = {Value(x02_37952), Value(y_37954), Value(e0_37957)}; call(at19_37862, undefined, t70870, uint32_t(3)); }); Value t70876 = ({ const Value t70871[] = {Value(x02_37952), Value((y_37954 + h4_37955)), Value(e0_37957)}; call(at19_37862, undefined, t70871, uint32_t(3)); }); Value t70877 = ({ const Value t70872[] = {Value(x02_37952), Value((y_37954 + h4_37955)), Value(e1_37958)}; call(at19_37862, undefined, t70872, uint32_t(3)); }); f4380(t70874, t70875, t70876, t70877, ({ const Value t70873[] = {col_37956, Value(0.82)}; call(G.dim8_4353, undefined, t70873, uint32_t(2)); }), L5_37850); });
(void)({ Value t70883 = ({ const Value t70878[] = {x12_37953, Value(y_37954), Value(e0_37957)}; call(at19_37862, undefined, t70878, uint32_t(3)); }); Value t70884 = ({ const Value t70879[] = {x12_37953, Value(y_37954), Value(e1_37958)}; call(at19_37862, undefined, t70879, uint32_t(3)); }); Value t70885 = ({ const Value t70880[] = {x12_37953, Value((y_37954 + h4_37955)), Value(e1_37958)}; call(at19_37862, undefined, t70880, uint32_t(3)); }); Value t70886 = ({ const Value t70881[] = {x12_37953, Value((y_37954 + h4_37955)), Value(e0_37957)}; call(at19_37862, undefined, t70881, uint32_t(3)); }); f4380(t70883, t70884, t70885, t70886, ({ const Value t70882[] = {col_37956, Value(0.74)}; call(G.dim8_4353, undefined, t70882, uint32_t(2)); }), L5_37850); });
return undefined;
}
// half0 132367
double f4406(Value p_38105) { 
return ((num(({ Value t71411 = get(p_38105, NM(768), SITE(44022)); add(t71411, get(p_38105, NM(774), SITE(44023))); })) / 2.0) + 1.0);
}
// function 134890
Value w4463(const Call& c) { (void)c;   const Value out10_38556 = c.fn->held_()[0]; const Value L5_38557 = c.fn->held_()[1]; const Value R6_38558 = c.fn->held_()[2];  Value i_38604 = c[0]; Value X_38605 = c[1]; Value h4_38606 = c[2]; 
if (less(({ const Value t71930[] = {Value(0.0)}; call(h4_38606, undefined, t71930, uint32_t(1)); }), Value(0.6), 0)) {
(void)({ const Value t71931 = out10_38556; ({ const Value t71932[] = {made(SHAPE(684), {listed({listed({X_38605, L5_38557}), listed({add(X_38605, Value(0.5)), add(Value((-3.0)), ({ const Value t71933[] = {Value(1.0)}; call(h4_38606, undefined, t71933, uint32_t(1)); }))}), listed({add(X_38605, Value(0.2)), R6_38558})}), Value(0.07), listed({Value(0.58), Value(0.58), Value(0.59)})})}; invoke(t71931, NM(2), SITE(44247), t71932, uint32_t(1)); }); });
}
return undefined;
}
// function 134942
Value w4477(const Call& c) { Globals& G = *now_; (void)c;   const Value L5_38557 = c.fn->held_()[0]; const Value out10_38556 = c.fn->held_()[1];  Value i_38684 = c[0]; Value X_38685 = c[1]; Value h4_38686 = c[2]; 
if (less(({ const Value t72003[] = {Value(0.0)}; call(h4_38686, undefined, t72003, uint32_t(1)); }), Value(0.62), 0)) {
{
Value o_38687 = (less(({ const Value t72007[] = {Value(1.0)}; call(h4_38686, undefined, t72007, uint32_t(1)); }), Value(0.5), 0) ? ({ Value t72005 = add(L5_38557, Value(0.9)); add(t72005, Value((1.2 * num(({ const Value t72004[] = {Value(2.0)}; call(h4_38686, undefined, t72004, uint32_t(1)); }))))); }) : Value(((-2.5) + (1.0 * num(({ const Value t72006[] = {Value(2.0)}; call(h4_38686, undefined, t72006, uint32_t(1)); })))))); double r4_38688 = (0.3 + (0.3 * num(({ const Value t72008[] = {Value(3.0)}; call(h4_38686, undefined, t72008, uint32_t(1)); })))); Value x_38689 = add(X_38685, Value((9.0 * num(({ const Value t72009[] = {Value(4.0)}; call(h4_38686, undefined, t72009, uint32_t(1)); }))))); bool brick2_38690 = less(({ const Value t72010[] = {Value(5.0)}; call(h4_38686, undefined, t72010, uint32_t(1)); }), Value(0.5), 0);
(void)({ Value t72011 = listed({listed({x_38689, Value((num(o_38687) - r4_38688))}), listed({add(x_38689, Value((1.5 * r4_38688))), Value((num(o_38687) - (r4_38688 * 0.7)))}), listed({add(x_38689, Value((1.6 * r4_38688))), add(o_38687, Value(r4_38688))}), listed({Value((num(x_38689) - (0.2 * r4_38688))), add(o_38687, Value((r4_38688 * 0.8)))})}); f4466(t72011, listed({Value(66.0), Value(62.0), Value(58.0)}), 3.0, undefined, out10_38556); });
{ double k_38691 = 0.0;
for (; (k_38691 < 4.0); (k_38691 = (k_38691 + 1.0))) {
{
Value u_38692 = ({ Value t72013 = add(x_38689, Value(0.12)); add(t72013, Value(((double(i32(k_38691) & i32(1.0)) * r4_38688) * 0.72))); }); double g_38693 = ({ double t72014 = (num(o_38687) - (r4_38688 * 0.55)); (t72014 + ((double(i32(k_38691) >> (u32(1.0) & 31)) * r4_38688) * 0.68)); });
(void)({ Value t72017 = listed({listed({u_38692, Value(g_38693)}), listed({add(u_38692, Value((r4_38688 * 0.6))), Value((g_38693 + 0.03))}), listed({add(u_38692, Value((r4_38688 * 0.6))), Value((g_38693 + (r4_38688 * 0.5)))}), listed({u_38692, Value((g_38693 + (r4_38688 * 0.52)))})}); f4466(t72017, ({ const Value t72015[] = {(brick2_38690 ? listed({Value(152.0), Value(88.0), Value(64.0)}) : listed({Value(146.0), Value(138.0), Value(122.0)})), Value((less(({ const Value t72016[] = {Value(6.0), Value(k_38691)}; call(h4_38686, undefined, t72016, uint32_t(2)); }), Value(0.5), 0) ? 0.88 : 1.08))}; call(G.dim10_4391, undefined, t72015, uint32_t(2)); }), 4.0, undefined, out10_38556); });
}
} }
}
}
return undefined;
}
// oo 134994
double f4482(Value X_38739) { 
return ({ double t72043 = ({ double t72042 = ((-1.85) + (0.17 * std::sin(((num(X_38739) / 4.1) + 1.0)))); (t72042 + (0.08 * std::sin((num(X_38739) / 1.7)))); }); (t72043 + (less(X_38739, Value(78.0), 1) ? ((-0.016) * Jpow((num(X_38739) - 78.0), 2.0)) : 0.0)); });
}
// parkedAt 135830
Value f4570(Value w_39517, Value i_39518) { Globals& G = *now_; 
Value l_39519 = ({ const Value t73173 = G.kept12_4471; ({ const Value t73174[] = {i_39518}; invoke(t73173, NM(75), SITE(44764), t73174, uint32_t(1)); }); });
if (truthy(l_39519)) {
return l_39519;
}
(void)({ const Value t73175 = G.kept12_4471; ({ const Value t73176[] = {i_39518, (l_39519 = Value(array()))}; invoke(t73175, NM(76), SITE(44765), t73176, uint32_t(2)); }); });
if (!equal(get(i_39518, NM(83), SITE(44766)), TX(54))) {
return l_39519;
}
Value land3_39520 = get(get(w_39517, NM(104), SITE(44767)), NM(843), SITE(44768)); Value kinds4_39521 = ({ const Value t73185 = ({ const Value t73184 = ({ const Value t73183 = ({ const Value t73182 = ({ Value t73178; t73178 = ({ const Value t73179 = get(w_39517, NM(104), SITE(44769)); const Value t73180 = get(t73179, NM(601), SITE(44770)); if (t73180.none()) goto L73177; ({ const Value t73181[] = {w_39517, get(i_39518, NM(103), SITE(44771))}; call(t73180, t73179, t73181, uint32_t(2)); }); }); L73177: t73178; }); !truthy(t73182) ? t73182 : get(land3_39520, NM(1863), SITE(44772)); }); truthy(t73183) ? t73183 : get(land3_39520, NM(1524), SITE(44773)); }); truthy(t73184) ? t73184 : listed({listed({TX(138), Value(2.0)}), listed({TX(137), Value(2.0)}), listed({TX(187), Value(2.0)}), listed({TX(139), Value(1.4)}), listed({TX(186), Value(1.6)})}); }); ({ const Value t73186[] = {Value(function(w4571, "", 1, {}, 2))}; invoke(t73185, NM(70), SITE(44774), t73186, uint32_t(1)); }); });
double n3_39523 = 0.0; Value last4_39524 = TX(2);
for (Walk t73187(G.BAYS_4459); t73187.next();) { const Value t73188 = listOf(t73187.now()); Value b0_39527 = element(t73188, 0.0); Value b1_39528 = element(t73188, 1.0);
{ Value q2_39529 = b0_39527; double e_39530 = 0.0;
for (; ({ Value t73192 = ({ Value t73191 = q2_39529; add(t73191, Value(G.BAY3_4456)); }); less(t73192, add(b1_39528, Value(0.1)), 2); }); (void)(q2_39529 = ({ Value t73189 = q2_39529; add(t73189, Value(G.BAY3_4456)); })), (e_39530 = (e_39530 + 1.0))) {
{
if ((less(f4572(({ double t73193 = e_39530; (t73193 + (less(b0_39527, Value(0.0), 1) ? 40.0 : 0.0)); }), w_39517, i_39518), Value(0.3), 1) || (n3_39523 > 5.0))) {
continue;
}
Value k_39531 = element(({ const Value t73194[] = {kinds4_39521, f4572(({ double t73195 = (100.0 + e_39530); (t73195 + (n3_39523 * 7.0)); }), w_39517, i_39518)}; call(G.pick2_1698, undefined, t73194, uint32_t(2)); }), 0.0); Value paint4_39532 = ({ Value t73198 = get(land3_39520, NM(193), SITE(44775)); element(t73198, double(i32(({ Value t73197 = f4572(({ double t73196 = (200.0 + e_39530); (t73196 + (n3_39523 * 5.0)); }), w_39517, i_39518); (num(t73197) * num(lengthOf(get(land3_39520, NM(193), SITE(44776)), SITE(44777)))); })) | i32(0.0))); });
if (({ Value t73199 = add(k_39531, paint4_39532); equal(t73199, last4_39524); })) {
continue;
}
(void)(last4_39524 = add(k_39531, paint4_39532));
(n3_39523 = (n3_39523 + 1.0));
(void)({ const Value t73200 = l_39519; ({ const Value t73201[] = {made(SHAPE(701), {k_39531, TX(2), Value(1.0), ({ Value t73203 = ({ Value t73202 = get(i_39518, NM(103), SITE(44778)); add(t73202, q2_39529); }); add(t73203, Value((G.BAY3_4456 / 2.0))); }), Value(21.7), Value((less(f4572((300.0 + n3_39523), w_39517, i_39518), Value(0.7), 0) ? (M_PI / 2.0) : ((-M_PI) / 2.0))), paint4_39532, TX(2611), Value(0.0), Value(99.0), Value(0.0), Value((7000.0 + n3_39523))})}; invoke(t73200, NM(2), SITE(44779), t73201, uint32_t(1)); }); });
}
} }
}
return l_39519;
}
// function 137443
Value w4577(const Call& c) { Globals& G = *now_; (void)c;   const Value notes_39548 = c.fn->held_()[0]; const Value L5_39552 = c.fn->held_()[1]; const Value roofs_39554 = c.fn->held_()[2];  Value r4_39562 = c[0]; Value i_39563 = c[1]; 
Value up6_39564 = ({ const Value t73450[] = {get(r4_39562, NM(124), SITE(45090)), ({ Value t73451 = get(r4_39562, NM(368), SITE(45091)); add(t73451, Value((0.16 * num(get(r4_39562, NM(140), SITE(45092)))))); })}; call(G.span5_4511, undefined, t73450, uint32_t(2)); });
if (truthy(({ const Value t73466 = ({ const Value t73462 = ({ const Value t73460 = ({ const Value t73459 = ({ const Value t73458 = ({ const Value t73457 = ({ const Value t73456 = ({ const bool t73453 = (({ Value t73452 = get(r4_39562, NM(13), SITE(45093)); less(t73452, Value((0.3 * num(get(r4_39562, NM(433), SITE(45094))))), 0); }) && less(get(r4_39562, NM(4), SITE(45095)), Value(5.0), 1)); !t73453 ? Value(t73453) : up6_39564; }); !truthy(t73456) ? t73456 : Value(({ double t73455 = ({ Value t73454 = element(up6_39564, 1.0); (num(t73454) - num(element(up6_39564, 0.0))); }); (t73455 > (0.985 * num(get(r4_39562, NM(4), SITE(45096))))); })); }); truthy(t73457) ? t73457 : get(r4_39562, NM(1082), SITE(45097)); }); truthy(t73458) ? t73458 : get(r4_39562, NM(1399), SITE(45098)); }); truthy(t73459) ? t73459 : Value(less(get(r4_39562, NM(4), SITE(45099)), Value(1.8), 0)); }); truthy(t73460) ? t73460 : Value(less(get(r4_39562, NM(140), SITE(45100)), Value(0.7), 0)); }); truthy(t73462) ? t73462 : Value(({ Value t73461 = get(r4_39562, NM(368), SITE(45101)); less(t73461, add(get(r4_39562, NM(127), SITE(45102)), Value(1.3)), 0); })); }); truthy(t73466) ? t73466 : Value(({ Value t73465 = get(r4_39562, NM(204), SITE(45103)); less(t73465, Value(((({ Value t73463 = get(r4_39562, NM(140), SITE(45104)); less(t73463, get(r4_39562, NM(4), SITE(45105)), 1); }) && ({ Value t73464 = get(r4_39562, NM(13), SITE(45106)); less(t73464, Value((0.2 * num(get(r4_39562, NM(433), SITE(45107))))), 0); })) ? 0.24 : 0.4)), 0); })); }))) {
return undefined;
}
bool lean6_39565 = ({ Value t73467 = get(r4_39562, NM(13), SITE(45108)); less(t73467, Value((num(get(r4_39562, NM(433), SITE(45109))) * 0.985)), 0); }); bool flat12_39566 = (equal(lengthOf(get(r4_39562, NM(124), SITE(45110)), SITE(45111)), Value(4.0)) && less(get(r4_39562, NM(204), SITE(45112)), Value(0.97), 1)); Value told6_39567 = ({ Value t73469; t73469 = ({ const Value t73470 = get(notes_39548, NM(477), SITE(45113)); if (t73470.none()) goto L73468; ({ const Value t73471[] = {Value(function(w4578, "", 1, {r4_39562}, 2))}; invoke(t73470, NM(73), SITE(45114), t73471, uint32_t(1)); }); }); L73468: t73469; });
Value best2_39568 = null; double d_39569 = 0.95;
if (((((lean6_39565 && ({ Value t73472 = get(r4_39562, NM(140), SITE(45115)); less(t73472, Value((0.5 * num(get(r4_39562, NM(4), SITE(45116))))), 1); })) && less(get(r4_39562, NM(204), SITE(45117)), Value(0.7), 1)) && !truthy(({ const Value t73473[] = {r4_39562}; call(G.taper2_4522, undefined, t73473, uint32_t(1)); }))) || ((({ Value t73474 = get(r4_39562, NM(140), SITE(45118)); less(t73474, Value((1.6 * num(get(r4_39562, NM(4), SITE(45119))))), 1); }) && ({ Value t73475 = get(r4_39562, NM(13), SITE(45120)); less(t73475, Value((0.3 * num(get(r4_39562, NM(433), SITE(45121))))), 1); })) && less(get(r4_39562, NM(4), SITE(45122)), Value(6.0), 1)))) {
return undefined;
}
{ double e_39572 = Jmax(0.0, (num(i_39563) - 60.0));
for (; ({ double t73478 = e_39572; (t73478 < ({ Value t73477 = lengthOf(L5_39552, SITE(45123)); Jmin(num(t73477), num(add(i_39563, Value(7.0)))); })); }); (e_39572 = (e_39572 + 1.0))) {
{
Value q2_39573 = element(L5_39552, e_39572);
if (((equal(Value(e_39572), i_39563) || !f4576(q2_39573)) || less(get(q2_39573, NM(140), SITE(45124)), Value(1.5), 0))) {
continue;
}
Value g_39574 = ({ const Value t73479[] = {Value(({ Value t73480 = get(q2_39573, NM(369), SITE(45125)); (num(t73480) - num(get(r4_39562, NM(368), SITE(45126)))); }))}; call(G.abs10_4509, undefined, t73479, uint32_t(1)); });
if (((((lean6_39565 && ({ Value t73481 = get(r4_39562, NM(13), SITE(45127)); less(t73481, Value((0.3 * num(get(r4_39562, NM(433), SITE(45128))))), 0); })) && less(lengthOf(get(r4_39562, NM(124), SITE(45129)), SITE(45130)), Value(6.0), 0)) && less(get(r4_39562, NM(4), SITE(45131)), Value(3.5), 1)) && less(({ const Value t73482[] = {get(q2_39573, NM(186), SITE(45132)), get(r4_39562, NM(186), SITE(45133))}; call(G.far5_4515, undefined, t73482, uint32_t(2)); }), Value(34.0), 0))) {
continue;
}
if (({ Value t73483 = get(r4_39562, NM(1032), SITE(45134)); equal(t73483, ({ 0.0; undefined; })); })) {
(void)({ const Value t73485 = ({ const Value t73484[] = {r4_39562}; call(G.curled_4520, undefined, t73484, uint32_t(1)); }); set(r4_39562, NM(1032), t73485, SITE(45135)); t73485; });
}
if (truthy(({ const Value t73496 = ({ const Value t73492 = ({ const Value t73491 = ({ const Value t73489 = ({ const Value t73488 = ({ const Value t73487 = ({ const Value t73486 = get(r4_39562, NM(1032), SITE(45136)); !truthy(t73486) ? t73486 : Value(lean6_39565); }); !truthy(t73487) ? t73487 : Value(less(get(q2_39573, NM(4), SITE(45137)), Value(4.5), 1)); }); !truthy(t73488) ? t73488 : Value(less(get(q2_39573, NM(368), SITE(45138)), Value(1.35), 0)); }); !truthy(t73489) ? t73489 : Value(less(get(q2_39573, NM(204), SITE(45139)), Value(0.9), 1)); }); !truthy(t73491) ? t73491 : Value(less(({ const Value t73490[] = {get(q2_39573, NM(186), SITE(45140)), get(r4_39562, NM(186), SITE(45141))}; call(G.far5_4515, undefined, t73490, uint32_t(2)); }), Value(34.0), 0)); }); !truthy(t73492) ? t73492 : Value(less(g_39574, Value(d_39569), 2)); }); !truthy(t73496) ? t73496 : Value(({ Value t73495 = ({ const Value t73493[] = {get(q2_39573, NM(321), SITE(45142)), get(q2_39573, NM(322), SITE(45143)), get(r4_39562, NM(321), SITE(45144)), get(r4_39562, NM(322), SITE(45145))}; call(G.cross4_4518, undefined, t73493, uint32_t(4)); }); less(t73495, Value((0.85 * ({ Value t73494 = get(q2_39573, NM(4), SITE(45146)); Jmax(num(t73494), num(get(r4_39562, NM(4), SITE(45147)))); }))), 1); })); }))) {
{
(void)({ const double t73497 = 1.0; set(r4_39562, NM(1874), Value(t73497), SITE(45148)); t73497; });
(void)(best2_39568 = null);
break;
}
}
if (((less(g_39574, Value(d_39569), 1) || ({ Value t73500 = ({ const Value t73498[] = {get(q2_39573, NM(321), SITE(45149)), get(q2_39573, NM(322), SITE(45150)), get(r4_39562, NM(321), SITE(45151)), get(r4_39562, NM(322), SITE(45152))}; call(G.cross4_4518, undefined, t73498, uint32_t(4)); }); less(t73500, Value((0.72 * ({ Value t73499 = get(q2_39573, NM(4), SITE(45153)); Jmax(num(t73499), num(get(r4_39562, NM(4), SITE(45154)))); }))), 0); })) || ({ Value t73501 = get(q2_39573, NM(369), SITE(45155)); less(t73501, Value((num(get(r4_39562, NM(369), SITE(45156))) - 0.4)), 1); }))) {
continue;
}
if ((flat12_39566 && ((less(({ const Value t73502[] = {get(q2_39573, NM(186), SITE(45157)), get(r4_39562, NM(186), SITE(45158))}; call(G.far5_4515, undefined, t73502, uint32_t(2)); }), Value(26.0), 0) || less(get(r4_39562, NM(140), SITE(45159)), Value(1.1), 0)) || ({ Value t73503 = get(r4_39562, NM(140), SITE(45160)); less(t73503, Value((num(get(q2_39573, NM(4), SITE(45161))) * 0.5)), 1); })))) {
continue;
}
if ((!lean6_39565 && !flat12_39566)) {
continue;
}
if (truthy(({ const Value t73507 = ({ const Value t73505 = told6_39567; !truthy(t73505) ? t73505 : Value((flat12_39566 || less(({ const Value t73504[] = {get(q2_39573, NM(186), SITE(45162)), get(r4_39562, NM(186), SITE(45163))}; call(G.far5_4515, undefined, t73504, uint32_t(2)); }), Value(34.0), 0))); }); !truthy(t73507) ? t73507 : Value(less(({ const Value t73506[] = {L5_39552, r4_39562}; call(G.lit32_4519, undefined, t73506, uint32_t(2)); }), Value(4.0), 0)); }))) {
{
(void)({ const double t73508 = 1.0; set(r4_39562, NM(1868), Value(t73508), SITE(45164)); t73508; });
(void)(best2_39568 = null);
break;
}
}
(void)(d_39569 = (num(g_39574) - (less(Value(e_39572), i_39563, 0) ? 0.05 : 0.0)));
(void)(best2_39568 = q2_39573);
}
} }
if (truthy(({ const Value t73511 = best2_39568; !truthy(t73511) ? t73511 : Value(!truthy(({ const Value t73509 = roofs_39554; ({ const Value t73510[] = {best2_39568}; invoke(t73509, NM(84), SITE(45165), t73510, uint32_t(1)); }); }))); }))) {
{
Value n3_39575 = lengthOf(({ const Value t73512 = L5_39552; ({ const Value t73513[] = {Value(function(w4579, "", 1, {r4_39562}, 2))}; invoke(t73512, NM(70), SITE(45166), t73513, uint32_t(1)); }); }), SITE(45167));
if ((flat12_39566 && less(n3_39575, Value(5.0), 1))) {
return undefined;
}
(void)({ const Value t73514 = roofs_39554; ({ const Value t73515[] = {best2_39568, r4_39562}; invoke(t73514, NM(76), SITE(45168), t73515, uint32_t(2)); }); });
(void)({ const Value t73516 = best2_39568; set(r4_39562, NM(1867), t73516, SITE(45169)); t73516; });
}
}
return undefined;
}
// function 137718
Value w4601(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_39676 = c.fn->held_()[0]; const double G23_39659 = num(c.fn->held_()[1]);  Value e_39683 = c[0]; 
return (less(({ const Value t73762[] = {Value(({ Value t73763 = element(e_39683, 1.0); (num(t73763) - num(get(s2_39676, NM(369), SITE(45490)))); }))}; call(G.abs10_4509, undefined, t73762, uint32_t(1)); }), Value(0.03), 0) ? listed({element(e_39683, 0.0), Value((num(element(e_39683, 1.0)) - G23_39659))}) : e_39683);
}
// wall22 138144
Value f4675(Value q2_40040, Value x_40041, Value sx_40042, Value n3_40043, Value col2_40044, bool tall2_39997, Box* B14_39785, Value s2_39773, Value U2_39763, Value c0_39757, Value c1_39758, Box* D11_39786, Value win3_39998, Value nc_40001, Value y02_39999, Value dy_40000, Value V5_39755, Box* at19_39779, Value card5_39752, double W9_39761, double T6_39762) { Globals& G = *now_; 
if (tall2_39997) {
{
Value uv_40045 = Value(function(w4676, "uv", 3, {Value(reinterpret_cast<uint64_t>(B14_39785), 0), s2_39773, U2_39763, sx_40042, c0_39757, c1_39758, card5_39752, Value(W9_39761), Value(T6_39762)}, 2)); double k_40046 = std::ceil(((num(D11_39786->v) / num(get(s2_39773, NM(4), SITE(45996)))) - 0.05));
if ((k_40046 < 2.0)) {
(void)f4661(q2_40040, G.SKIN7_4536, col2_40044, n3_40043, uv_40045, undefined, V5_39755, at19_39779);
} else {
{ double i_40051 = 0.0;
for (; (i_40051 < k_40046); (i_40051 = (i_40051 + 1.0))) {
{
Value b0_40052 = add(B14_39785->v, Value(((num(D11_39786->v) * i_40051) / k_40046))); Value b1_40053 = add(B14_39785->v, Value(((num(D11_39786->v) * (i_40051 + 1.0)) / k_40046))); Value ys_40054 = ({ const Value t74342 = q2_40040; ({ const Value t74343[] = {Value(function(w4677, "", 1, {}, 2))}; invoke(t74342, NM(16), SITE(45997), t74343, uint32_t(1)); }); }); double lo_40055 = num(({ const Value t74344 = global(NM(14), SITE(45998)); ({ Arr* t74345 = array(1); spread(t74345, ys_40054); const Value t74345r = invoke(t74344, NM(134), SITE(45999), t74345->a, uint32_t(t74345->n)); keep(t74345); t74345r; }); })); double hi_40056 = num(({ const Value t74346 = global(NM(14), SITE(46000)); ({ Arr* t74347 = array(1); spread(t74347, ys_40054); const Value t74347r = invoke(t74346, NM(130), SITE(46001), t74347->a, uint32_t(t74347->n)); keep(t74347); t74347r; }); }));
(void)({ Value t74348 = listed({listed({x_40041, Value(lo_40055), b0_40052}), listed({x_40041, Value(lo_40055), b1_40053}), listed({x_40041, Value(hi_40056), b1_40053}), listed({x_40041, Value(hi_40056), b0_40052})}); double t74349 = G.SKIN7_4536; f4661(t74348, t74349, col2_40044, n3_40043, Value(function(w4678, "", 3, {U2_39763, s2_39773, c0_39757, c1_39758, b0_40052, b1_40053, card5_39752, Value(W9_39761), Value(T6_39762)}, 2)), undefined, V5_39755, at19_39779); });
}
} }
}
}
} else {
(void)({ double t74350 = (truthy(win3_39998) ? G.WALL5_4537 : G.PLAIN6_4539); f4661(q2_40040, t74350, col2_40044, n3_40043, Value(function(w4679, "", 3, {sx_40042, Value(reinterpret_cast<uint64_t>(B14_39785), 0), Value(reinterpret_cast<uint64_t>(D11_39786), 0), nc_40001, y02_39999, dy_40000}, 2)), win3_39998, V5_39755, at19_39779); });
}
return undefined;
}
// function 139541
Value w4810(const Call& c) { (void)c;     Value a2_40880 = c[0]; Value b_40881 = c[1]; 
return Value(({ const double t75768 = ({ Value t75766 = get(b_40881, NM(473), SITE(47167)); (num(t75766) - num(get(a2_40880, NM(473), SITE(47168)))); }); truthy(t75768) ? t75768 : ({ Value t75767 = get(a2_40880, NM(532), SITE(47169)); (num(t75767) - num(get(b_40881, NM(532), SITE(47170)))); }); }));
}
// Y 140610
double f4925(Value h4_41655, double u_41648) { Globals& G = *now_; 
return ({ double t77178 = (G.H5_4664 - 4.0); (t77178 - (num(h4_41655) * u_41648)); });
}
// wire3 140653
Value f4933(Value V5_41673, Value a2_41674, Value b_41675, Value sag_41676, double n3_41677) { Globals& G = *now_; 

{ double e_41683 = 0.0;
for (; (e_41683 < n3_41677); (e_41683 = (e_41683 + 1.0))) {
{
Value p_41684 = f4934((e_41683 / n3_41677), a2_41674, b_41675, sag_41676); Value q2_41685 = f4934(((e_41683 + 1.0) / n3_41677), a2_41674, b_41675, sag_41676);
(void)({ const Value t77197[] = {V5_41673, f4935(p_41684, (-0.26)), f4935(q2_41685, (-0.26)), f4935(q2_41685, 0.26), f4935(p_41684, 0.26), element(G.WIRE_4665, 0.0), Value(0.3), element(G.WIRE_4665, 1.0), Value(0.7)}; call(G.quad_4668, undefined, t77197, uint32_t(9)); });
}
} }
return undefined;
}
// q2 140968
Value f4994(Value p_42066, Value z_42067, Value at19_41996, Value sc_41993) { 
return ({ const Value t77723[] = {p_42066, Value((30.0 - num(z_42067))), f4992(p_42066, sc_41993)}; call(at19_41996, undefined, t77723, uint32_t(3)); });
}
// front 144163
Value w5016(const Call& c) { (void)c;   const Value front7_42172 = c.fn->held_()[0]; const Value base11_42161 = c.fn->held_()[1]; const double N8_42165 = num(c.fn->held_()[2]);  Value y_42194 = c[0]; 
return f5009(front7_42172, y_42194, base11_42161, N8_42165);
}
// f3 144855
Value w5149(const Call& c) { (void)c;   const double tw_42574 = num(c.fn->held_()[0]); const double kE_42576 = num(c.fn->held_()[1]); const double S44_42564 = num(c.fn->held_()[2]); const double sideY_42573 = num(c.fn->held_()[3]); const double th2_42575 = num(c.fn->held_()[4]); const double TT_42566 = num(c.fn->held_()[5]);  Value p_42940 = c[0]; 
return ({ Value t79567 = element(p_42940, 0.0); f5118(t79567, element(p_42940, 1.0), Value(0.0), tw_42574, kE_42576, S44_42564, sideY_42573, th2_42575, TT_42566); });
}
// at20 145109
Value f5211(double e_43255, Value r4_43256, double x_43257, Value G23_43249, double N8_43251, Value a2_43250) { 
double t_43258 = ((num(({ Value t79813 = element(get(G23_43249, NM(60), SITE(49516)), 0.0); add(t79813, Value(((({ Value t79812 = element(get(G23_43249, NM(60), SITE(49517)), 1.0); (num(t79812) - num(element(get(G23_43249, NM(60), SITE(49518)), 0.0))); }) * e_43255) / N8_43251))); })) * M_PI) / 180.0);
return listed({listed({Value(x_43257), ({ Value t79814 = get(a2_43250, NM(61), SITE(49519)); add(t79814, Value((num(r4_43256) * std::sin(t_43258)))); }), ({ Value t79815 = get(a2_43250, NM(7), SITE(49520)); add(t79815, Value((num(r4_43256) * std::cos(t_43258)))); })}), listed({Value(0.0), Value(std::sin(t_43258)), Value(std::cos(t_43258))})});
}
// function 145659
Value w5283(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_43670 = c.fn->held_()[0]; const Value K2_43673 = c.fn->held_()[1]; const Value more8_43675 = c.fn->held_()[2]; const Value names6_43674 = c.fn->held_()[3]; const Value two11_43677 = c.fn->held_()[4]; const Value body3_43676 = c.fn->held_()[5]; const Value gl_43669 = c.fn->held_()[6]; const Value out10_43671 = c.fn->held_()[7];  Value p_43690 = c[0]; Value n3_43691 = c[1]; 
Value side8_43692 = f5055(made(SHAPE(781), {get(q2_43670, NM(83), SITE(49658)), get(q2_43670, NM(148), SITE(49659)), get(q2_43670, NM(373), SITE(49660)), get(q2_43670, NM(1950), SITE(49661)), (less(lengthOf(get(K2_43673, NM(815), SITE(49662)), SITE(49663)), Value(1.0), 1) ? n3_43691 : ({ 0.0; undefined; })), more8_43675})); double h4_43693 = (num(get(p_43690, NM(227), SITE(49664))) * 100.0); Value E2_43694 = ({ const Value t80108 = ({ Value t80107 = G.KINDS_471; element(t80107, element(names6_43674, n3_43691)); }); truthy(t80108) ? t80108 : f5082(((h4_43693 > 220.0) ? 245.0 : 180.0), h4_43693, ((h4_43693 > 220.0) ? 200.0 : 95.0), Value((h4_43693 > 220.0))); });
(void)({ const Value t80113 = ({ const bool t80112 = !!truthy(get(side8_43692, NM(294), SITE(49665))); !t80112 ? Value(t80112) : ({ const Value t80109 = regex(TX(2760), ""); ({ const Value t80110[] = {({ const Value t80111 = element(names6_43674, n3_43691); truthy(t80111) ? t80111 : TX(2); })}; invoke(t80109, NM(72), SITE(49666), t80110, uint32_t(1)); }); }); }); set(side8_43692, NM(294), t80113, SITE(49667)); t80113; });
(void)({ Value t80117 = (truthy(({ const Value t80115 = ({ const Value t80114 = n3_43691; !truthy(t80114) ? t80114 : two11_43677; }); !truthy(t80115) ? t80115 : Value(!truthy(get(p_43690, NM(284), SITE(49668)))); })) ? two11_43677 : body3_43676); Value t80118 = (truthy(n3_43691) ? null : two11_43677); f5282(side8_43692, E2_43694, t80117, t80118, more8_43675, (num(({ Value t80116 = get(p_43690, NM(166), SITE(49669)); add(t80116, get(p_43690, NM(158), SITE(49670))); })) / 2.0), n3_43691, gl_43669, q2_43670, out10_43671); });
return undefined;
}
// bore 148759
Value f5332(Value x_44073, Value R6_44074, Value X_44075, Value Y_44076, double F6_44077, Value G23_44078) { Globals& G = *now_; 
Value T6_44079 = get(R6_44074, NM(1988), SITE(50190)); double far8_44081 = Jmin(90.0, Jmax(2.5, num(get(T6_44079, NM(473), SITE(50191)))));
(void)({ const Value t80837 = ({ const Value t80836[] = {get(T6_44079, NM(491), SITE(50192))}; call(G.css6_4957, undefined, t80836, uint32_t(1)); }); set(x_44073, NM(27), t80837, SITE(50193)); t80837; });
(void)({ const Value t80838 = x_44073; ({ const Value t80839[] = {Value(({ Value t80840 = get(G23_44078, NM(7), SITE(50194)); (num(t80840) - (num(get(G23_44078, NM(4), SITE(50195))) * 3.0)); })), Value(({ Value t80841 = get(G23_44078, NM(8), SITE(50196)); (num(t80841) - (num(get(G23_44078, NM(4), SITE(50197))) * 3.0)); })), Value((num(get(G23_44078, NM(4), SITE(50198))) * 6.0)), Value((num(get(G23_44078, NM(4), SITE(50199))) * 6.0))}; invoke(t80838, NM(46), SITE(50200), t80839, uint32_t(4)); }); });
(void)f5334(get(T6_44079, NM(191), SITE(50201)), 0.0, 1.0, x_44073, T6_44079, far8_44081, X_44075, Y_44076, F6_44077);
(void)f5334(get(T6_44079, NM(568), SITE(50202)), 1.0, 2.7, x_44073, T6_44079, far8_44081, X_44075, Y_44076, F6_44077);
if (truthy(get(T6_44079, NM(49), SITE(50203)))) {
(void)f5334(get(T6_44079, NM(49), SITE(50204)), 0.95, 1.12, x_44073, T6_44079, far8_44081, X_44075, Y_44076, F6_44077);
}
double m3_44083 = (num(({ Value t80842 = get(T6_44079, NM(117), SITE(50205)); add(t80842, get(T6_44079, NM(61), SITE(50206))); })) / 2.0); double r4_44084 = (std::fabs(({ Value t80843 = get(T6_44079, NM(61), SITE(50207)); (num(t80843) - num(get(T6_44079, NM(117), SITE(50208)))); })) / 2.0);
(void)f5335(far8_44081, (less(get(T6_44079, NM(473), SITE(50212)), Value(90.0), 0) ? get(T6_44079, NM(143), SITE(50209)) : ({ const Value t80844 = get(T6_44079, NM(491), SITE(50210)); ({ const Value t80845[] = {Value(function(w5336, "", 2, {T6_44079}, 2))}; invoke(t80844, NM(16), SITE(50211), t80845, uint32_t(1)); }); })), x_44073, X_44075, T6_44079, m3_44083, r4_44084, Y_44076, F6_44077);
{ double d_44102 = ({ double t80850 = ({ double t80849 = ({ Value t80848 = get(T6_44079, NM(473), SITE(50213)); Jmod(num(t80848), G.LAMPS2_1540); }); (t80849 + G.LAMPS2_1540); }); Jmod(t80850, G.LAMPS2_1540); });
for (; (d_44102 < far8_44081); (void)(d_44102 = ({ double t80846 = d_44102; (t80846 + G.LAMPS2_1540); }))) {
{
if ((d_44102 < 3.0)) {
continue;
}
double w_44103 = 0.55; Value y02_44104 = f5333(d_44102, 5.3, Y_44076, F6_44077); Value y12_44105 = f5333((d_44102 + 1.1), 5.3, Y_44076, F6_44077);
(void)({ const Value t80852 = ({ const Value t80851[] = {get(T6_44079, NM(133), SITE(50214)), Value(0.95)}; call(G.css6_4957, undefined, t80851, uint32_t(2)); }); set(x_44073, NM(27), t80852, SITE(50215)); t80852; });
(void)({ const Value t80853 = x_44073; invoke(t80853, NM(119), SITE(50216), nullptr, uint32_t(0)); });
(void)({ const Value t80854 = x_44073; ({ const Value t80855[] = {({ const Value t80856[] = {Value((m3_44083 - w_44103)), Value(d_44102)}; call(X_44075, undefined, t80856, uint32_t(2)); }), y02_44104}; invoke(t80854, NM(326), SITE(50217), t80855, uint32_t(2)); }); });
(void)({ const Value t80857 = x_44073; ({ const Value t80858[] = {({ const Value t80859[] = {Value((m3_44083 + w_44103)), Value(d_44102)}; call(X_44075, undefined, t80859, uint32_t(2)); }), y02_44104}; invoke(t80857, NM(276), SITE(50218), t80858, uint32_t(2)); }); });
(void)({ const Value t80860 = x_44073; ({ const Value t80861[] = {({ const Value t80862[] = {Value((m3_44083 + w_44103)), Value((d_44102 + 1.1))}; call(X_44075, undefined, t80862, uint32_t(2)); }), y12_44105}; invoke(t80860, NM(276), SITE(50219), t80861, uint32_t(2)); }); });
(void)({ const Value t80863 = x_44073; ({ const Value t80864[] = {({ const Value t80865[] = {Value((m3_44083 - w_44103)), Value((d_44102 + 1.1))}; call(X_44075, undefined, t80865, uint32_t(2)); }), y12_44105}; invoke(t80863, NM(276), SITE(50220), t80864, uint32_t(2)); }); });
(void)({ const Value t80866 = x_44073; invoke(t80866, NM(277), SITE(50221), nullptr, uint32_t(0)); });
(void)({ const Value t80867 = x_44073; invoke(t80867, NM(204), SITE(50222), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 156128
Value w5407(const Call& c) { (void)c;     Value g2_44667 = c[0]; 
return lengthOf(get(g2_44667, NM(1516), SITE(51094)), SITE(51095));
}
// function 162480
Value w5471(const Call& c) { (void)c;   const double far8_45181 = num(c.fn->held_()[0]); const Value near14_45200 = c.fn->held_()[1];  Value k_45205 = c[0]; 
return Value((!truthy(far8_45181) || !truthy(({ const Value t83165 = near14_45200; ({ const Value t83166[] = {k_45205}; invoke(t83165, NM(443), SITE(51811), t83166, uint32_t(1)); }); }))));
}
// dreamFor 171763
Value f5615(Value s2_45938, Value c2_45939, Box* die2_45686) { 
Value k_45940 = ({ const Value t84639 = f5612(s2_45938, die2_45686); ({ const Value t84640[] = {Value(function(w5616, "", 1, {c2_45939}, 2))}; invoke(t84639, NM(208), SITE(53271), t84640, uint32_t(1)); }); });
return (truthy(({ const Value t84643 = k_45940; !truthy(t84643) ? t84643 : Value(!truthy(({ const Value t84642 = get(get(s2_45938, NM(2158), SITE(53272)), NM(2161), SITE(53273)); !truthy(t84642) ? t84642 : Value(({ Value t84641 = get(get(get(s2_45938, NM(2158), SITE(53274)), NM(2161), SITE(53275)), NM(80), SITE(53276)); !equal(t84641, get(c2_45939, NM(80), SITE(53277))); })); }))); })) ? k_45940 : TX(2));
}
// chance 171767
Value f5617(Value s2_45942, Value c2_45943, Value x_45944, Value who3_45945, Box* clamp67_45702, Box* HANDS3_45669) { 
return (equal(who3_45945, TX(3155)) ? ({ const Value t84645[] = {Value(({ double t84648 = ({ double t84646 = (0.21 * (1.0 - (num(get(s2_45942, NM(260), SITE(53280))) / 100.0))); (t84646 * (less(get(x_45944, NM(2188), SITE(53281)), Value(3.0), 1) ? 1.3 : 1.0)); }); (t84648 * (1.0 - ((0.4 * num(({ const Value t84647 = get(c2_45943, NM(2201), SITE(53282)); truthy(t84647) ? t84647 : Value(0.0); }))) / 100.0))); })), Value(0.01), Value(0.2)}; call(clamp67_45702->v, undefined, t84645, uint32_t(3)); }) : Value(({ Value t84649 = get(element(HANDS3_45669->v, who3_45945), NM(2202), SITE(53283)); (num(t84649) * (equal(who3_45945, TX(3159)) ? 0.6 : 1.0)); })));
}
// worthOf 171768
Value f5619(Value e_45948, Box* round53_45701) { Globals& G = *now_; 
return ({ const Value t84655[] = {Value((({ double t84659 = ({ double t84658 = ({ double t84657 = G.SHARE5_5704; (t84657 * num(get(get(get(({ Value t84656 = G.KITS_130; element(t84656, get(e_45948, NM(152), SITE(53287))); }), NM(123), SITE(53288)), NM(1533), SITE(53289)), NM(718), SITE(53290)))); }); (t84658 * (truthy(get(e_45948, NM(1892), SITE(53291))) ? 0.6 : 1.0)); }); (t84659 * num(get(e_45948, NM(2150), SITE(53292)))); }) / 100.0))}; call(round53_45701->v, undefined, t84655, uint32_t(1)); });
}
// bike3 173403
bool f5721(Value i_46272, Value CARS7_46229) { Globals& G = *now_; 
return equal(({ Value t85354; t85354 = ({ const Value t85356 = element(CARS7_46229, ({ const Value t85355[] = {i_46272}; call(G.bodyOf_127, undefined, t85355, uint32_t(1)); })); if (t85356.none()) goto L85353; get(t85356, NM(83), SITE(53958)); }); L85353: t85354; }), TX(776));
}
// prace 174228
Value w5811(const Call& c) { Globals& G = *now_; (void)c;   const Value r4_46578 = c.fn->held_()[0]; const Value car3_46573 = c.fn->held_()[1]; const Value q2_46577 = c.fn->held_()[2];   
return glue({({ const Value t86318[] = {({ const Value t86319[] = {r4_46578}; call(G.he_5828, undefined, t86319, uint32_t(1)); })}; call(G.cap3_5830, undefined, t86318, uint32_t(1)); }), TX(3404), ({ const Value t86320[] = {get(car3_46573, NM(532), SITE(54789))}; call(G.ride5_5782, undefined, t86320, uint32_t(1)); }), TX(3405), ({ const Value t86321[] = {r4_46578}; call(G.his_5829, undefined, t86321, uint32_t(1)); }), TX(3406), ({ const Value t86322[] = {r4_46578}; call(G.he_5828, undefined, t86322, uint32_t(1)); }), TX(3407), ({ const Value t86323[] = {get(get(q2_46577, NM(127), SITE(54790)), NM(2319), SITE(54791))}; call(G.money_5756, undefined, t86323, uint32_t(1)); }), TX(3408)});
}
// out8 174233
Value f5817(Value s2_46589, Value id_46590, Value trip4_46591) { Globals& G = *now_; 
Value j_46592 = (!looseEqual(get(trip4_46591, NM(2148), SITE(54822)), null) ? ({ const Value t86334 = get(s2_46589, NM(670), SITE(54820)); ({ const Value t86335[] = {Value(function(w5818, "", 1, {trip4_46591}, 2))}; invoke(t86334, NM(208), SITE(54821), t86335, uint32_t(1)); }); }) : null); bool theirs2_46593 = equal(({ Value t86337; t86337 = ({ const Value t86338 = j_46592; if (t86338.none()) goto L86336; get(t86338, NM(152), SITE(54823)); }); L86336: t86337; }), TX(2744)); Value c2_46594 = (theirs2_46593 ? get(j_46592, NM(1146), SITE(54824)) : ({ const Value t86339[] = {s2_46589, id_46590}; call(G.own8_5871, undefined, t86339, uint32_t(2)); })); double far8_46595 = Jmax(0.0, ({ const double t86340 = num(get(trip4_46591, NM(1628), SITE(54825))); truthy(t86340) ? t86340 : 0.0; }));
(void)({ const Value t86341[] = {({ const Value t86344 = c2_46594; !truthy(t86344) ? t86344 : ({ const bool t86343 = theirs2_46593; t86343 ? Value(t86343) : ({ const Value t86342[] = {s2_46589, c2_46594}; call(G.ready6_5868, undefined, t86342, uint32_t(2)); }); }); }), TX(3422)}; call(G.need2_5943, undefined, t86341, uint32_t(2)); });
Value did_46596 = ({ const Value t86347 = ({ const Value t86345 = G.ROADDO_5897; ({ const Value t86346[] = {Value(function(w5819, "", 1, {}, 2))}; invoke(t86345, NM(16), SITE(54826), t86346, uint32_t(1)); }); }); ({ const Value t86348[] = {Value(function(w5820, "", 1, {trip4_46591}, 2))}; invoke(t86347, NM(70), SITE(54827), t86348, uint32_t(1)); }); }); Value at19_46597 = ({ const Value t86353 = get(trip4_46591, NM(1580), SITE(54828)); !truthy(t86353) ? t86353 : ({ Value t86350; t86350 = ({ const Value t86352 = ({ Value t86351 = G.LAND2_5901; element(t86351, get(trip4_46591, NM(1580), SITE(54829))); }); if (t86352.none()) goto L86349; get(t86352, NM(1580), SITE(54830)); }); L86349: t86350; }); }); Value land3_46598 = ({ const Value t86354[] = {(truthy(at19_46597) ? get(trip4_46591, NM(1580), SITE(54831)) : get(trip4_46591, NM(104), SITE(54832)))}; call(G.landOf3_5903, undefined, t86354, uint32_t(1)); }); Value price2_46599 = ({ const Value t86355[] = {s2_46589, land3_46598}; call(G.fuelPrice_5904, undefined, t86355, uint32_t(2)); }); bool there2_46600 = (!!truthy(at19_46597) && (far8_46595 >= 6.0)); Value done2_46601 = ({ const Value t86356 = j_46592; !truthy(t86356) ? t86356 : Value(less(Value(far8_46595), get(j_46592, NM(1628), SITE(54833)), 3)); }); bool short2_46602 = (far8_46595 < 2.0); Value feel0_46603 = ({ const Value t86357 = get(c2_46594, NM(2201), SITE(54834)); truthy(t86357) ? t86357 : Value(0.0); }); Value start3_46604 = f5909(s2_46589, c2_46594); double w0_46605 = f5780(c2_46594); Value odo0_46606 = ({ const Value t86358 = get(c2_46594, NM(2164), SITE(54835)); truthy(t86358) ? t86358 : Value(0.0); });
if (!short2_46602) {
{
(void)({ const Value t86359[] = {Value(less(get(s2_46589, NM(2188), SITE(54836)), Value(0.0), 1)), TX(3200)}; call(G.need2_5943, undefined, t86359, uint32_t(2)); });
(void)({ const Value t86360[] = {s2_46589}; call(G.evening_5945, undefined, t86360, uint32_t(1)); });
}
}
double pump_46607 = (Jmax(0.0, ({ const double t86361 = num(get(trip4_46591, NM(2321), SITE(54837))); truthy(t86361) ? t86361 : 0.0; })) * num(price2_46599)); double rate_46608 = (num(({ const Value t86362[] = {(((far8_46595 > 1.0) && less(get(trip4_46591, NM(2263), SITE(54840)), Value(0.0), 1)) ? Value(((num(get(trip4_46591, NM(2263), SITE(54838))) / far8_46595) * 100.0)) : ({ const Value t86363[] = {get(c2_46594, NM(532), SITE(54839))}; call(G.thirst2_5905, undefined, t86363, uint32_t(1)); })), Value((0.8 * num(({ const Value t86364[] = {get(c2_46594, NM(532), SITE(54841))}; call(G.thirst2_5905, undefined, t86364, uint32_t(1)); })))), Value((1.5 * num(({ const Value t86365[] = {get(c2_46594, NM(532), SITE(54842))}; call(G.thirst2_5905, undefined, t86365, uint32_t(1)); }))))}; call(G.clamp43_5752, undefined, t86362, uint32_t(3)); })) / 100.0);
Value way4_46609 = (short2_46602 ? Value(far8_46595) : (there2_46600 ? Value((num(get(at19_46597, NM(1628), SITE(54843))) * 2.0)) : (truthy(done2_46601) ? get(j_46592, NM(2312), SITE(54844)) : ({ const Value t86366[] = {Value(far8_46595)}; call(G.wayOf_5908, undefined, t86366, uint32_t(1)); })))); double rest5_46610 = Jmax(0.0, (num(way4_46609) - far8_46595)); double bill_46611 = 0.0;
if (!truthy(({ const bool t86367 = theirs2_46593; !t86367 ? Value(t86367) : done2_46601; }))) {
{
double room9_46625 = Jmax(0.0, (num(get(s2_46589, NM(2121), SITE(54845))) - pump_46607)); double cost_46626 = ((rest5_46610 * rate_46608) * num(price2_46599));
if ((cost_46626 > room9_46625)) {
(void)(rest5_46610 = std::floor((room9_46625 / (rate_46608 * num(price2_46599)))));
}
(void)(way4_46609 = Value((far8_46595 + rest5_46610)));
(void)(bill_46611 = Jround((pump_46607 + ((rest5_46610 * rate_46608) * num(price2_46599)))));
if (truthy(bill_46611)) {
(void)f5776(s2_46589, Value((-bill_46611)), TX(54));
}
}
}
if ((!looseEqual(get(trip4_46591, NM(752), SITE(54846)), null) && !theirs2_46593)) {
(void)({ const double t86369 = Jmax(0.0, num(({ const Value t86368[] = {Value(num(get(trip4_46591, NM(752), SITE(54847))))}; call(G.r2_5753, undefined, t86368, uint32_t(1)); }))); set(c2_46594, NM(685), Value(t86369), SITE(54848)); t86369; });
}
double k_46613 = ({ double t86372 = ({ Value t86370 = way4_46609; (num(t86370) / G.EVENINGKM_5906); }); (t86372 * num(({ Value t86371 = G.LEVELWEAR_5807; element(t86371, get(s2_46589, NM(677), SITE(54849))); }))); });
(void)f5822(TX(1567), ({ double t86379 = ({ double t86377 = ({ double t86375 = ((0.16 * k_46613) * num(({ const Value t86373[] = {c2_46594, TX(3028)}; call(G.wearOf_5839, undefined, t86373, uint32_t(2)); }))); (t86375 * num(({ const Value t86374[] = {c2_46594}; call(G.mixWear_5852, undefined, t86374, uint32_t(1)); }))); }); (t86377 * num(({ const Value t86376 = get(c2_46594, NM(2153), SITE(54850)); truthy(t86376) ? t86376 : Value(1.0); }))); }); (t86379 * num(({ const Value t86378[] = {c2_46594}; call(G.spare3_5892, undefined, t86378, uint32_t(1)); }))); }), c2_46594);
(void)f5822(TX(3006), ({ double t86382 = ((0.12 * k_46613) * num(({ const Value t86380[] = {c2_46594, TX(178)}; call(G.wearOf_5839, undefined, t86380, uint32_t(2)); }))); (t86382 * num(({ const Value t86381[] = {c2_46594}; call(G.spare3_5892, undefined, t86381, uint32_t(1)); }))); }), c2_46594);
(void)f5822(TX(3007), (0.2 * k_46613), c2_46594);
if (truthy(get(({ Value t86383 = G.CARS6_5767; element(t86383, get(c2_46594, NM(532), SITE(54851))); }), NM(2151), SITE(54852)))) {
(void)f5822(TX(2876), (0.15 * k_46613), c2_46594);
}
(void)({ const double t86385 = Jmax(0.0, ({ Value t86384 = get(c2_46594, NM(2001), SITE(54853)); (num(t86384) - f5821(TX(1567), get(trip4_46591, NM(2001), SITE(54854)), start3_46604)); })); set(c2_46594, NM(2001), Value(t86385), SITE(54855)); t86385; });
(void)({ const double t86387 = Jmax(0.0, ({ Value t86386 = get(c2_46594, NM(2008), SITE(54856)); (num(t86386) - f5821(TX(3006), get(trip4_46591, NM(2008), SITE(54857)), start3_46604)); })); set(c2_46594, NM(2008), Value(t86387), SITE(54858)); t86387; });
if (truthy(({ const Value t86389 = get(trip4_46591, NM(2154), SITE(54859)); !truthy(t86389) ? t86389 : get(({ Value t86388 = G.CARS6_5767; element(t86388, get(c2_46594, NM(532), SITE(54860))); }), NM(2151), SITE(54861)); }))) {
(void)({ const double t86390 = 0.0; set(c2_46594, NM(2154), Value(t86390), SITE(54862)); t86390; });
}
(void)({ Value t86397 = get(c2_46594, NM(1845), SITE(54871)); ({ const double t86396 = (truthy(get(trip4_46591, NM(2260), SITE(54870))) ? 0.0 : ({ double t86395 = Jmin(num(get(get(c2_46594, NM(1845), SITE(54863)), NM(12), SITE(54864))), 1.0); Jmax(t86395, ({ double t86394 = ({ Value t86393 = get(get(c2_46594, NM(1845), SITE(54865)), NM(12), SITE(54866)); (num(t86393) - (({ Value t86392 = way4_46609; (num(t86392) / num(({ Value t86391 = G.TYREKM2_5909; element(t86391, get(get(c2_46594, NM(1845), SITE(54867)), NM(83), SITE(54868))); }))); }) * 100.0)); }); (t86394 - (f5821(TX(3303), get(trip4_46591, NM(1845), SITE(54869)), start3_46604) * 0.5)); })); })); set(t86397, NM(12), Value(t86396), SITE(54872)); t86396; }); });
if (!looseEqual(get(c2_46594, NM(2164), SITE(54873)), null)) {
(void)({ const double t86399 = Jround(num(({ Value t86398 = get(c2_46594, NM(2164), SITE(54874)); add(t86398, way4_46609); }))); set(c2_46594, NM(2164), Value(t86399), SITE(54875)); t86399; });
}
Value fell_46615 = (truthy(({ const Value t86403 = ({ const bool t86402 = !theirs2_46593; !t86402 ? Value(t86402) : get(c2_46594, NM(2161), SITE(54877)); }); !truthy(t86403) ? t86403 : Value((((far8_46595 > 0.05) || less(get(c2_46594, NM(2001), SITE(54878)), Value(0.0), 2)) || less(get(c2_46594, NM(2008), SITE(54879)), Value(0.0), 2))); })) ? ({ const Value t86400 = G.W8_6022; ({ const Value t86401[] = {s2_46589, c2_46594, TX(3063)}; invoke(t86400, NM(2139), SITE(54876), t86401, uint32_t(3)); }); }) : TX(2)); Value broke_46616 = (truthy(fell_46615) ? ({ const Value t86406 = get(({ Value t86404 = G.DOOMED_131; element(t86404, get(c2_46594, NM(2161), SITE(54880))); }), NM(1946), SITE(54881)); truthy(t86406) ? t86406 : get(({ Value t86405 = G.DOOMED_131; element(t86405, get(c2_46594, NM(2161), SITE(54882))); }), NM(225), SITE(54883)); }) : (less(get(c2_46594, NM(2001), SITE(54885)), Value(0.0), 2) ? TX(1567) : (less(get(c2_46594, NM(2008), SITE(54884)), Value(0.0), 2) ? TX(3006) : TX(2)))); Value lines7_46617 = Value(array()); double q2_46618 = (1.0 - std::exp(((-far8_46595) / 5.0)));
if (!short2_46602) {
{
(void)({ const Value t86407[] = {c2_46594, Value((((0.16 * q2_46618) * (0.4 + (0.1 * num(lengthOf(did_46596, SITE(54886)))))) * (there2_46600 ? 1.5 : 1.0)))}; call(G.learn_5889, undefined, t86407, uint32_t(2)); });
if (!theirs2_46593) {
(void)f5797(s2_46589, c2_46594, Value(({ double t86408 = (1.5 * num(way4_46609)); (t86408 / G.EVENINGKM_5906); })));
}
}
}
if ((less(get(c2_46594, NM(1628), SITE(54887)), Value(800.0), 0) && !short2_46602)) {
{
double hard_46631 = ({ const double t86409 = num(get(trip4_46591, NM(203), SITE(54888))); truthy(t86409) ? t86409 : 0.0; });
(void)({ const Value t86410 = c2_46594; const Value t86412 = get(t86410, NM(1628), SITE(54889)); const Value t86413 = add(t86412, Value(({ Value t86415 = way4_46609; (num(t86415) * num(({ const Value t86414[] = {Value((1.0 - (hard_46631 * 1.5)))}; call(G.clamp43_5752, undefined, t86414, uint32_t(1)); }))); }))); set(t86410, NM(1628), t86413, SITE(54890)); t86413; });
if ((hard_46631 > 0.5)) {
{
(void)({ const double t86416 = Jmax(5.0, (num(get(c2_46594, NM(2001), SITE(54891))) - 6.0)); set(c2_46594, NM(2001), Value(t86416), SITE(54892)); t86416; });
(void)({ const Value t86417 = lines7_46617; ({ const Value t86418[] = {TX(3423)}; invoke(t86417, NM(2), SITE(54893), t86418, uint32_t(1)); }); });
}
} else {
if (((hard_46631 < 0.12) && less(lengthOf(did_46596, SITE(54894)), Value(2.0), 1))) {
(void)({ const Value t86420 = add(({ const Value t86419 = get(c2_46594, NM(211), SITE(54895)); truthy(t86419) ? t86419 : Value(0.0); }), Value(1.0)); set(c2_46594, NM(211), t86420, SITE(54896)); t86420; });
}
}
if (less(get(c2_46594, NM(1628), SITE(54897)), Value(800.0), 3)) {
{
(void)({ const double t86421 = 9999.0; set(c2_46594, NM(1628), Value(t86421), SITE(54898)); t86421; });
if (less(get(c2_46594, NM(211), SITE(54899)), Value(1.0), 1)) {
{
(void)({ const double t86423 = Jmin(num(({ const Value t86422 = get(c2_46594, NM(2153), SITE(54900)); truthy(t86422) ? t86422 : Value(1.0); })), 0.9); set(c2_46594, NM(2153), Value(t86423), SITE(54901)); t86423; });
(void)({ const Value t86424 = lines7_46617; ({ const Value t86425[] = {TX(3424)}; invoke(t86424, NM(2), SITE(54902), t86425, uint32_t(1)); }); });
}
} else {
(void)({ const Value t86426 = lines7_46617; ({ const Value t86427[] = {TX(3425)}; invoke(t86426, NM(2), SITE(54903), t86427, uint32_t(1)); }); });
}
(void)({ const double t86428 = 0.0; set(c2_46594, NM(211), Value(t86428), SITE(54904)); t86428; });
}
} else {
(void)({ const Value t86429 = lines7_46617; ({ const Value t86430[] = {glue({Value(Jround((800.0 - num(get(c2_46594, NM(1628), SITE(54905)))))), TX(3426)})}; invoke(t86429, NM(2), SITE(54906), t86430, uint32_t(1)); }); });
}
}
}
Value news2_46619 = Value(array());
if ((!theirs2_46593 && !short2_46602)) {
for (Walk t86431(get(c2_46594, NM(2147), SITE(54907))); t86431.next();) { Value x_46632 = t86431.now();
{
if (truthy(({ const Value t86433 = get(x_46632, NM(833), SITE(54908)); truthy(t86433) ? t86433 : Value(!truthy(({ const Value t86432[] = {c2_46594, x_46632}; call(G.plain11_5898, undefined, t86432, uint32_t(2)); }))); }))) {
continue;
}
Value shown3_46633 = ({ const Value t86435 = get(({ Value t86434 = G.FAULTS_5789; element(t86434, get(x_46632, NM(116), SITE(54909))); }), NM(1126), SITE(54910)); ({ const Value t86436[] = {Value(function(w5823, "", 1, {did_46596}, 2))}; invoke(t86435, NM(73), SITE(54911), t86436, uint32_t(1)); }); }); Value was_46634 = get(x_46632, NM(2131), SITE(54912));
if (truthy(shown3_46633)) {
{
(void)({ const bool t86437 = true; set(x_46632, NM(2131), Value(t86437), SITE(54913)); t86437; });
(void)({ const Value t86441 = ({ const Value t86438[] = {({ Value t86440 = ({ const Value t86439 = get(x_46632, NM(126), SITE(54914)); truthy(t86439) ? t86439 : Value(0.0); }); add(t86440, Value((less(get(c2_46594, NM(2201), SITE(54916)), Value(90.0), 3) ? 1.0 : ((0.2 + ((0.6 * num(get(c2_46594, NM(2201), SITE(54915)))) / 100.0)) * Jmin(1.0, (q2_46618 * 1.3)))))); })}; call(G.r2_5753, undefined, t86438, uint32_t(1)); }); set(x_46632, NM(126), t86441, SITE(54917)); t86441; });
if (less(get(x_46632, NM(126), SITE(54918)), Value(1.0), 3)) {
{
(void)({ const bool t86442 = true; set(x_46632, NM(833), Value(t86442), SITE(54919)); t86442; });
(void)({ const Value t86443 = news2_46619; ({ const Value t86444[] = {made(SHAPE(928), {({ const Value t86445[] = {s2_46589, c2_46594, x_46632}; call(G.spell3_5900, undefined, t86445, uint32_t(3)); }), Value(1.0)})}; invoke(t86443, NM(2), SITE(54920), t86444, uint32_t(1)); }); });
}
} else {
if (!truthy(was_46634)) {
(void)({ const Value t86446 = news2_46619; ({ const Value t86447[] = {made(SHAPE(929), {get(({ const Value t86448[] = {get(x_46632, NM(116), SITE(54921)), get(c2_46594, NM(532), SITE(54922))}; call(G.faultOf_5799, undefined, t86448, uint32_t(2)); }), NM(186), SITE(54923))})}; invoke(t86446, NM(2), SITE(54924), t86447, uint32_t(1)); }); });
}
}
}
} else {
if (((!truthy(was_46634) && !truthy(get(x_46632, NM(2323), SITE(54925)))) && less(get(c2_46594, NM(2201), SITE(54926)), Value(20.0), 3))) {
{
(void)({ const bool t86449 = true; set(x_46632, NM(2323), Value(t86449), SITE(54927)); t86449; });
(void)({ const Value t86450 = news2_46619; ({ const Value t86451[] = {made(SHAPE(929), {get(({ const Value t86452[] = {get(x_46632, NM(116), SITE(54928)), get(c2_46594, NM(532), SITE(54929))}; call(G.faultOf_5799, undefined, t86452, uint32_t(2)); }), NM(2324), SITE(54930))})}; invoke(t86450, NM(2), SITE(54931), t86451, uint32_t(1)); }); });
}
}
}
}
}
}
if (truthy(({ const Value t86457 = ({ const bool t86455 = ((((!theirs2_46593 && !truthy(broke_46616)) && less(get(c2_46594, NM(1628), SITE(54932)), Value(800.0), 3)) && less(get(c2_46594, NM(2201), SITE(54933)), Value(20.0), 3)) && (far8_46595 >= 5.0)); !t86455 ? Value(t86455) : ({ const Value t86453 = did_46596; ({ const Value t86454[] = {TX(3427)}; invoke(t86453, NM(443), SITE(54934), t86454, uint32_t(1)); }); }); }); !truthy(t86457) ? t86457 : Value(less(({ const Value t86456 = get(c2_46594, NM(328), SITE(54935)); truthy(t86456) ? t86456 : Value(0.0); }), Value(3.0), 0)); }))) {
{
(void)({ const Value t86459 = add(({ const Value t86458 = get(c2_46594, NM(328), SITE(54936)); truthy(t86458) ? t86458 : Value(0.0); }), Value(1.0)); set(c2_46594, NM(328), t86459, SITE(54937)); t86459; });
(void)({ const Value t86460 = lines7_46617; ({ const Value t86461[] = {glue({TX(3428), ({ const Value t86462[] = {Value(({ Value t86464 = element(get(({ Value t86463 = G.T5_5772; element(t86463, get(c2_46594, NM(532), SITE(54938))); }), NM(2022), SITE(54939)), 2.0); (num(t86464) * G.TRIM2_5891); })), Value(2.0)}; call(G.sec5_5758, undefined, t86462, uint32_t(2)); }), TX(2838), (less(get(c2_46594, NM(328), SITE(54940)), Value(2.0), 1) ? TX(3429) : TX(2884))})}; invoke(t86460, NM(2), SITE(54941), t86461, uint32_t(1)); }); });
}
}
Value deed_46620 = null;
if ((there2_46600 && !truthy(broke_46616))) {
{
(void)({ Value t86467 = get(s2_46589, NM(2158), SITE(54944)); ({ const Value t86466 = made(SHAPE(930), {({ const Value t86465[] = {s2_46589}; call(G.stamp2_5870, undefined, t86465, uint32_t(1)); }), get(trip4_46591, NM(1580), SITE(54942)), get(c2_46594, NM(80), SITE(54943))}); set(t86467, NM(2325), t86466, SITE(54945)); t86466; }); });
(void)(deed_46620 = made(SHAPE(931), {Value(true), glue({TX(3430), get(at19_46597, NM(91), SITE(54946)), TX(3431)})}));
(void)({ const Value t86468[] = {s2_46589, glue({({ const Value t86469[] = {get(c2_46594, NM(532), SITE(54947)), TX(3432), TX(3433)}; call(G.by2_5784, undefined, t86469, uint32_t(3)); }), TX(67), ({ const Value t86470[] = {get(c2_46594, NM(532), SITE(54948))}; call(G.the_5777, undefined, t86470, uint32_t(1)); }), TX(3104), get(at19_46597, NM(91), SITE(54949)), TX(2835), get(at19_46597, NM(1628), SITE(54950)), TX(3434), (equal(get(({ Value t86471 = G.CARS6_5767; element(t86471, get(c2_46594, NM(532), SITE(54951))); }), NM(83), SITE(54952)), TX(776)) ? TX(3435) : TX(1297)), TX(3436)})}; call(G.note_5833, undefined, t86468, uint32_t(2)); });
}
} else {
if (truthy(at19_46597)) {
(void)(deed_46620 = made(SHAPE(931), {Value(false), TX(3437)}));
}
}
if (truthy(j_46592)) {
{
(void)({ const Value t86474 = ({ const Value t86472 = get(s2_46589, NM(670), SITE(54953)); ({ const Value t86473[] = {Value(function(w5824, "", 1, {j_46592}, 2))}; invoke(t86472, NM(70), SITE(54954), t86473, uint32_t(1)); }); }); set(s2_46589, NM(670), t86474, SITE(54955)); t86474; });
if (truthy(({ const Value t86475 = done2_46601; !truthy(t86475) ? t86475 : Value(!truthy(broke_46616)); }))) {
{
double hurt_46637 = f5821(TX(1567), get(trip4_46591, NM(2001), SITE(54956)), start3_46604); double lost2_46638 = ((theirs2_46593 && (hurt_46637 > 5.0)) ? Jround(({ Value t86477 = get(c2_46594, NM(2286), SITE(54957)); Jmin(num(t86477), (((hurt_46637 / 100.0) * num(get(({ Value t86476 = G.CARS6_5767; element(t86476, get(c2_46594, NM(532), SITE(54958))); }), NM(2149), SITE(54959)))) * 0.5)); })) : 0.0);
(void)f5776(s2_46589, get(j_46592, NM(1085), SITE(54960)), TX(3438));
(void)({ const Value t86478[] = {s2_46589, Value(0.6)}; call(G.known3_5837, undefined, t86478, uint32_t(2)); });
(void)({ const Value t86480 = add(({ const Value t86479 = get(s2_46589, NM(2326), SITE(54961)); truthy(t86479) ? t86479 : Value(0.0); }), Value(1.0)); set(s2_46589, NM(2326), t86480, SITE(54962)); t86480; });
if (equal(get(s2_46589, NM(2326), SITE(54963)), Value(1.0))) {
(void)({ const Value t86481 = lines7_46617; ({ const Value t86482[] = {TX(3439)}; invoke(t86481, NM(2), SITE(54964), t86482, uint32_t(1)); }); });
}
if (equal(get(s2_46589, NM(2326), SITE(54965)), Value(4.0))) {
(void)({ const Value t86483 = lines7_46617; ({ const Value t86484[] = {TX(3440)}; invoke(t86483, NM(2), SITE(54966), t86484, uint32_t(1)); }); });
}
if ((lost2_46638 > 20.0)) {
{
(void)f5776(s2_46589, Value((-lost2_46638)), TX(3304));
(void)({ const Value t86485 = lines7_46617; ({ const Value t86486[] = {glue({TX(3441), ({ const Value t86487[] = {Value(lost2_46638)}; call(G.money_5756, undefined, t86487, uint32_t(1)); }), TX(2884)})}; invoke(t86485, NM(2), SITE(54967), t86486, uint32_t(1)); }); });
}
}
if (truthy(get(j_46592, NM(1914), SITE(54968)))) {
{
Value m3_46639 = ({ Value t86488 = get(s2_46589, NM(2181), SITE(54969)); element(t86488, get(j_46592, NM(1914), SITE(54970))); });
(void)({ const double t86489 = Jmax(0.0, (num(get(m3_46639, NM(2297), SITE(54971))) - 1.0)); set(m3_46639, NM(2297), Value(t86489), SITE(54972)); t86489; });
if (truthy(({ const Value t86490[] = {s2_46589, Value(0.25)}; call(G.hit_5763, undefined, t86490, uint32_t(2)); }))) {
{
(void)({ const bool t86491 = true; set(m3_46639, NM(2300), Value(t86491), SITE(54973)); t86491; });
(void)({ const Value t86492 = lines7_46617; ({ const Value t86493[] = {glue({get(({ Value t86494 = G.RIVALS_5820; element(t86494, get(j_46592, NM(1914), SITE(54974))); }), NM(126), SITE(54975)), TX(3442)})}; invoke(t86492, NM(2), SITE(54976), t86493, uint32_t(1)); }); });
}
}
}
}
(void)(deed_46620 = made(SHAPE(931), {Value(true), glue({TX(3443), ({ const Value t86495[] = {get(j_46592, NM(1085), SITE(54977))}; call(G.money_5756, undefined, t86495, uint32_t(1)); }), TX(2884)})}));
(void)({ const Value t86496[] = {s2_46589, (theirs2_46593 ? ({ const Value t86497[] = {s2_46589, TX(3444), listed({glue({TX(3445), ({ const Value t86498[] = {get(c2_46594, NM(532), SITE(54978))}; call(G.a_5785, undefined, t86498, uint32_t(1)); }), TX(3446), ({ const Value t86499[] = {get(j_46592, NM(1085), SITE(54979))}; call(G.money_5756, undefined, t86499, uint32_t(1)); }), TX(3447)}), glue({get(j_46592, NM(425), SITE(54980)), TX(3448), ({ const Value t86500[] = {get(c2_46594, NM(532), SITE(54981))}; call(G.a_5785, undefined, t86500, uint32_t(1)); }), TX(3449), get(j_46592, NM(2312), SITE(54982)), TX(3450), ({ const Value t86501[] = {get(j_46592, NM(1085), SITE(54983))}; call(G.money_5756, undefined, t86501, uint32_t(1)); }), TX(3451)}), glue({TX(3452), ({ const Value t86502[] = {get(c2_46594, NM(532), SITE(54984))}; call(G.a_5785, undefined, t86502, uint32_t(1)); }), TX(3453), ({ const Value t86503[] = {get(j_46592, NM(1085), SITE(54985))}; call(G.money_5756, undefined, t86503, uint32_t(1)); }), TX(3454)})})}; call(G.say3_5765, undefined, t86497, uint32_t(3)); }) : ({ const Value t86504[] = {s2_46589, TX(3455), listed({glue({TX(3456), get(j_46592, NM(603), SITE(54986)), TX(3449), get(({ Value t86505 = G.RIVALS_5820; element(t86505, get(j_46592, NM(1914), SITE(54987))); }), NM(126), SITE(54988)), TX(3039), ({ const Value t86506[] = {get(j_46592, NM(1085), SITE(54989))}; call(G.money_5756, undefined, t86506, uint32_t(1)); }), TX(3457)}), glue({({ const Value t86507[] = {get(j_46592, NM(603), SITE(54990))}; call(G.cap3_5830, undefined, t86507, uint32_t(1)); }), TX(67), ({ const Value t86510 = ({ Value t86509 = made(SHAPE(932), {TX(3458), TX(3459)}); element(t86509, ({ const Value t86508[] = {get(c2_46594, NM(532), SITE(54991))}; call(G.kindOf8_5780, undefined, t86508, uint32_t(1)); })); }); truthy(t86510) ? t86510 : TX(3460); }), TX(2835), get(j_46592, NM(2312), SITE(54992)), TX(3450), ({ const Value t86511[] = {get(j_46592, NM(1085), SITE(54993))}; call(G.money_5756, undefined, t86511, uint32_t(1)); }), TX(3461), get(({ Value t86512 = G.RIVALS_5820; element(t86512, get(j_46592, NM(1914), SITE(54994))); }), NM(126), SITE(54995)), TX(2884)})})}; call(G.say3_5765, undefined, t86504, uint32_t(3)); })), TX(3062)}; call(G.note_5833, undefined, t86496, uint32_t(3)); });
}
} else {
{
(void)({ const Value t86513[] = {s2_46589, Value((-1.5))}; call(G.known3_5837, undefined, t86513, uint32_t(2)); });
(void)({ const double t86515 = Jmax(0.0, (num(({ const Value t86514 = get(s2_46589, NM(2326), SITE(54996)); truthy(t86514) ? t86514 : Value(0.0); })) - 3.0)); set(s2_46589, NM(2326), Value(t86515), SITE(54997)); t86515; });
(void)(deed_46620 = made(SHAPE(931), {Value(false), glue({(theirs2_46593 ? TX(3462) : glue({get(({ Value t86516 = G.RIVALS_5820; element(t86516, get(j_46592, NM(1914), SITE(54998))); }), NM(126), SITE(54999)), TX(3463)})), TX(3464)})}));
if (truthy(({ const bool t86517 = theirs2_46593; !t86517 ? Value(t86517) : broke_46616; }))) {
{
double b_46640 = Jround(num(get(c2_46594, NM(2286), SITE(55000))));
(void)f5776(s2_46589, Value((-b_46640)), TX(3304));
(void)({ const Value t86518 = lines7_46617; ({ const Value t86519[] = {glue({TX(3210), broke_46616, TX(3465), ({ const Value t86520[] = {Value(b_46640)}; call(G.money_5756, undefined, t86520, uint32_t(1)); }), TX(3466)})}; invoke(t86518, NM(2), SITE(55001), t86519, uint32_t(1)); }); });
}
}
(void)({ const Value t86521[] = {s2_46589, (theirs2_46593 ? glue({TX(3467), ({ const Value t86522[] = {get(c2_46594, NM(532), SITE(55002))}; call(G.a_5785, undefined, t86522, uint32_t(1)); }), TX(3468)}) : glue({get(({ Value t86523 = G.RIVALS_5820; element(t86523, get(j_46592, NM(1914), SITE(55003))); }), NM(126), SITE(55004)), TX(3469), get(j_46592, NM(603), SITE(55005)), TX(2884)})), TX(3031)}; call(G.note_5833, undefined, t86521, uint32_t(3)); });
}
}
}
}
if ((!theirs2_46593 && !short2_46602)) {
{
Value t_46641 = ({ const Value t86524 = G.W8_6022; ({ const Value t86525[] = {s2_46589, c2_46594}; invoke(t86524, NM(446), SITE(55006), t86525, uint32_t(2)); }); });
if (truthy(t_46641)) {
(void)({ const Value t86526 = lines7_46617; ({ const Value t86527[] = {t_46641}; invoke(t86526, NM(2), SITE(55007), t86527, uint32_t(1)); }); });
}
}
}
if (truthy(({ const Value t86528 = broke_46616; !truthy(t86528) ? t86528 : Value(!theirs2_46593); }))) {
{
(void)f5776(s2_46589, Value((-G.TOW3_5816)), TX(3304));
(void)({ const Value t86529 = lines7_46617; ({ const Value t86530[] = {glue({({ const Value t86531 = fell_46615; truthy(t86531) ? t86531 : glue({TX(3210), broke_46616, TX(3470)}); }), TX(3471), ({ const Value t86532[] = {Value(G.TOW3_5816)}; call(G.money_5756, undefined, t86532, uint32_t(1)); }), TX(2884)})}; invoke(t86529, NM(2), SITE(55008), t86530, uint32_t(1)); }); });
if (!truthy(fell_46615)) {
(void)({ const Value t86533[] = {s2_46589, glue({TX(3210), broke_46616, TX(2938), ({ const Value t86534[] = {get(c2_46594, NM(532), SITE(55009))}; call(G.the_5777, undefined, t86534, uint32_t(1)); }), TX(3472), ({ const Value t86535[] = {Value(G.TOW3_5816)}; call(G.money_5756, undefined, t86535, uint32_t(1)); }), TX(3473)}), TX(3031)}; call(G.note_5833, undefined, t86533, uint32_t(3)); });
}
}
}
bool dog3_46621 = less(get(get(s2_46589, NM(2158), SITE(55010)), NM(2327), SITE(55011)), Value(0.0), 1);
if ((((!truthy(j_46592) && !truthy(broke_46616)) && !short2_46602) && !truthy(at19_46597))) {
{
Value named_46642 = ({ const Value t86536 = news2_46619; ({ const Value t86537[] = {Value(function(w5825, "", 1, {}, 2))}; invoke(t86536, NM(208), SITE(55012), t86537, uint32_t(1)); }); });
if (truthy(named_46642)) {
(void)({ const Value t86538[] = {s2_46589, glue({({ const Value t86539[] = {get(c2_46594, NM(532), SITE(55013)), TX(3432), TX(3433)}; call(G.by2_5784, undefined, t86539, uint32_t(3)); }), TX(67), Value(Jround(num(way4_46609))), TX(3474), get(named_46642, NM(174), SITE(55014))}), TX(3062)}; call(G.note_5833, undefined, t86538, uint32_t(3)); });
} else {
if (truthy(({ const Value t86540[] = {s2_46589, Value(0.4)}; call(G.hit_5763, undefined, t86540, uint32_t(2)); }))) {
(void)({ const Value t86541[] = {s2_46589, ({ const Value t86542[] = {s2_46589, TX(3063), ({ Arr* t86543 = array(4); t86543->push(glue({TX(3475), ({ const Value t86544[] = {get(c2_46594, NM(532), SITE(55015))}; call(G.the_5777, undefined, t86544, uint32_t(1)); }), TX(3476), Value(Jround(num(way4_46609))), TX(3477)})); t86543->push(glue({Value(Jround(num(way4_46609))), TX(3478)})); t86543->push(glue({TX(3479), ({ const Value t86545[] = {get(c2_46594, NM(532), SITE(55016))}; call(G.The_5778, undefined, t86545, uint32_t(1)); }), TX(3480), ({ const Value t86546[] = {get(c2_46594, NM(532), SITE(55017)), TX(3481), TX(3482)}; call(G.by2_5784, undefined, t86546, uint32_t(3)); }), TX(2884)})); spread(t86543, ((dog3_46621 && !truthy(({ const Value t86547[] = {get(c2_46594, NM(532), SITE(55018))}; call(G.bikey_5781, undefined, t86547, uint32_t(1)); }))) ? listed({TX(3483), TX(3484)}) : Value(array()))); Value{t86543}; })}; call(G.say3_5765, undefined, t86542, uint32_t(3)); })}; call(G.note_5833, undefined, t86541, uint32_t(2)); });
}
}
}
}
if (truthy(({ const bool t86549 = (((!short2_46602 && !truthy(broke_46616)) && !truthy(get(s2_46589, NM(244), SITE(55019)))) && less(get(trip4_46591, NM(2321), SITE(55020)), Value(1.0), 1)); !t86549 ? Value(t86549) : ({ const Value t86548[] = {s2_46589, Value(0.5)}; call(G.hit_5763, undefined, t86548, uint32_t(2)); }); }))) {
(void)f5805(s2_46589, c2_46594);
}
if ((((short2_46602 && !truthy(broke_46616)) && !truthy(bill_46611)) && !truthy(j_46592))) {
return undefined;
}
(void)({ const Value t86567 = made(SHAPE(933), {Value(1.0), get(c2_46594, NM(532), SITE(55021)), (truthy(({ const Value t86551 = j_46592; !truthy(t86551) ? t86551 : Value(!truthy(({ const Value t86550 = done2_46601; !truthy(t86550) ? t86550 : Value(!truthy(broke_46616)); }))); })) ? TX(3485) : (theirs2_46593 ? TX(3486) : (there2_46600 ? TX(3487) : TX(3488)))), ({ const Value t86552[] = {get(s2_46589, NM(2254), SITE(55022))}; call(G.added_5834, undefined, t86552, uint32_t(1)); }), ({ const Value t86553[] = {Value(far8_46595)}; call(G.r2_5753, undefined, t86553, uint32_t(1)); }), Value(Jround(num(way4_46609))), (truthy(({ const Value t86555 = j_46592; !truthy(t86555) ? t86555 : Value(!truthy(({ const Value t86554 = done2_46601; !truthy(t86554) ? t86554 : Value(!truthy(broke_46616)); }))); })) ? get(j_46592, NM(2312), SITE(55023)) : Value(0.0)), did_46596, feel0_46603, (theirs2_46593 ? null : get(c2_46594, NM(2201), SITE(55024))), news2_46619, lines7_46617, deed_46620, ({ const Value t86556 = get(c2_46594, NM(2164), SITE(55025)); truthy(t86556) ? t86556 : Value(0.0); }), Value(Jmax(0.0, Jround((w0_46605 - f5780(c2_46594))))), Value((({ Value t86559 = ({ const Value t86557[] = {c2_46594}; call(G.feelAt_5888, undefined, t86557, uint32_t(1)); }); less(t86559, ({ const Value t86558[] = {made(SHAPE(934), {feel0_46603})}; call(G.feelAt_5888, undefined, t86558, uint32_t(1)); }), 1); }) && !theirs2_46593)), Value(0.0), Value(array()), Value(array()), Value(equal(({ Value t86561; t86561 = ({ const Value t86566 = ({ Value t86565 = G.SITS4_5936; element(t86565, ({ Value t86563; t86563 = ({ const Value t86564 = get(s2_46589, NM(244), SITE(55026)); if (t86564.none()) goto L86562; get(t86564, NM(152), SITE(55027)); }); L86562: t86563; })); }); if (t86566.none()) goto L86560; get(t86566, NM(670), SITE(55028)); }); L86560: t86561; }), Value(1.0)))}); set(s2_46589, NM(2222), t86567, SITE(55029)); t86567; });
return undefined;
}
// whoSells 174392
Value f5829(Value s2_46658, Value i_46659, Value mood_46660) { Globals& G = *now_; 
Value all6_46661 = ({ const Value t86614 = ({ const Value t86612 = element(G.SELLER_5923, mood_46660); ({ const Value t86613[] = {Value(function(w5830, "", 1, {i_46659}, 2))}; invoke(t86612, NM(70), SITE(55058), t86613, uint32_t(1)); }); }); ({ const Value t86615[] = {Value(function(w5831, "", 1, {}, 2))}; invoke(t86614, NM(16), SITE(55059), t86615, uint32_t(1)); }); }); Value had_46662 = ({ const Value t86617 = get(s2_46658, NM(2158), SITE(55062)); Value t86616 = get(t86617, NM(2333), SITE(55060)); if (!truthy(t86616)) { t86616 = Value(array()); set(t86617, NM(2333), t86616, SITE(55061)); } t86616; }); Value here3_46663 = ({ const Value t86618 = get(s2_46658, NM(1318), SITE(55063)); ({ const Value t86619[] = {Value(function(w5832, "", 1, {}, 2))}; invoke(t86618, NM(16), SITE(55064), t86619, uint32_t(1)); }); }); Value fresh5_46664 = ({ const Value t86620 = all6_46661; ({ const Value t86621[] = {Value(function(w5833, "", 1, {here3_46663, had_46662}, 2))}; invoke(t86620, NM(70), SITE(55065), t86621, uint32_t(1)); }); }); Value some2_46665 = (truthy(lengthOf(fresh5_46664, SITE(55067))) ? fresh5_46664 : ({ const Value t86622 = all6_46661; ({ const Value t86623[] = {Value(function(w5834, "", 1, {here3_46663, had_46662}, 2))}; invoke(t86622, NM(70), SITE(55066), t86623, uint32_t(1)); }); })); Value from4_46666 = ({ const Value t86624[] = {s2_46658, (truthy(lengthOf(some2_46665, SITE(55068))) ? some2_46665 : all6_46661)}; call(G.pick4_5761, undefined, t86624, uint32_t(2)); });
(void)({ const Value t86625 = had_46662; ({ const Value t86626[] = {from4_46666}; invoke(t86625, NM(2), SITE(55069), t86626, uint32_t(1)); }); });
if (less(lengthOf(had_46662, SITE(55070)), Value(12.0), 1)) {
(void)({ const Value t86627 = had_46662; invoke(t86627, NM(224), SITE(55071), nullptr, uint32_t(0)); });
}
return from4_46666;
}
// south 176460
Value w5960(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_47135 = c.fn->held_()[0];   
Value c2_47143 = element(({ const Value t88665 = get(s2_47135, NM(1516), SITE(57174)); ({ const Value t88666[] = {Value(function(w5961, "", 1, {s2_47135}, 2))}; invoke(t88665, NM(70), SITE(57175), t88666, uint32_t(1)); }); }), 0.0);
(void)({ const Value t88667[] = {c2_47143, TX(3926)}; call(G.need2_5943, undefined, t88667, uint32_t(2)); });
(void)({ const Value t88668[] = {s2_47135, Value(G.SOUTH3_5818)}; call(G.cash_5946, undefined, t88668, uint32_t(2)); });
(void)f5776(s2_47135, Value((-G.SOUTH3_5818)), TX(54));
(void)({ const Value t88669[] = {s2_47135, Value(12.0)}; call(G.known3_5837, undefined, t88669, uint32_t(2)); });
Value q2_47144 = ({ const Value t88670[] = {s2_47135}; call(G.southern_5994, undefined, t88670, uint32_t(1)); });
double n3_47145 = 0.0; Value v_47146 = Value(0.0);
{ double k2_47148 = 0.0;
for (; (k2_47148 < 3.0); (k2_47148 = (k2_47148 + 1.0))) {
if (truthy(({ const Value t88672[] = {s2_47135, get(q2_47144, NM(124), SITE(57176))}; call(G.hit_5763, undefined, t88672, uint32_t(2)); }))) {
{
(n3_47145 = (n3_47145 + 1.0));
(void)(v_47146 = ({ Value t88676 = v_47146; add(t88676, ({ const Value t88673[] = {Value(({ Value t88675 = get(q2_47144, NM(1085), SITE(57177)); (num(t88675) * num(({ const Value t88674[] = {s2_47135, Value(0.75), Value(1.25)}; call(G.between5_5762, undefined, t88674, uint32_t(3)); }))); }))}; call(G.round52_5757, undefined, t88673, uint32_t(1)); })); }));
}
}
} }
if (truthy(v_47146)) {
{
(void)f5777(s2_47135, v_47146, TX(3352), Value(false));
(void)({ const Value t88677[] = {s2_47135, glue({({ const Value t88678[] = {({ Value t88679 = listed({TX(2), TX(2595), TX(767), TX(3927)}); element(t88679, n3_47145); })}; call(G.cap3_5830, undefined, t88678, uint32_t(1)); }), TX(3928), ((n3_47145 > 1.0) ? TX(295) : TX(2)), TX(3929), ({ const Value t88680[] = {v_47146}; call(G.money_5756, undefined, t88680, uint32_t(1)); }), TX(3930)}), TX(3062)}; call(G.note_5833, undefined, t88677, uint32_t(3)); });
}
}
for (Walk t88681(get(c2_47143, NM(2147), SITE(57178))); t88681.next();) { Value x_47149 = t88681.now();
(void)({ const bool t88682 = true; set(x_47149, NM(2131), Value(t88682), SITE(57179)); t88682; });
}
(void)({ const Value t88683[] = {s2_47135, TX(3931)}; call(G.note_5833, undefined, t88683, uint32_t(2)); });
return undefined;
}
// function 176558
Value w5971(const Call& c) { (void)c;   const Value car3_47166 = c.fn->held_()[0];  Value l_47169 = c[0]; 
return f5970(get(l_47169, NM(1146), SITE(57250)));
}
// function 176595
Value w5996(const Call& c) { (void)c;     Value c2_47221 = c[0]; 
return Value(!truthy(({ const Value t88970 = get(c2_47221, NM(442), SITE(57433)); !truthy(t88970) ? t88970 : ({ const Value t88968 = regex(TX(3973), ""); ({ const Value t88969[] = {get(c2_47221, NM(442), SITE(57434))}; invoke(t88968, NM(72), SITE(57435), t88969, uint32_t(1)); }); }); })));
}
// function 177720
Value w6057(const Call& c) { Globals& G = *now_; (void)c;     Value p2_47478 = c[0]; 
return ({ const Value t89586[] = {p2_47478, listed({listed({Value(0.0), Value(0.1), Value(0.15), TX(1835), TX(4147)}), listed({Value(0.12), Value(0.09), Value(0.12), TX(1837), TX(2)}), listed({Value(0.23), Value(0.15), Value(0.11), TX(4148), TX(4149)}), listed({Value(0.4), Value(0.09), Value(0.17), TX(4150), TX(2)}), listed({Value(0.51), Value(0.1), Value(0.13), TX(1838), TX(4151)})})}; call(G.tins_2476, undefined, t89586, uint32_t(2)); });
}
// bury 177786
Value f6082(Value m3_47520, double y_47521, Value f3_47522, double rot_47523, double sc_47524, Value p_47506, Value X_47509, Value g_47510, Value k_47508) { if (missing(rot_47523)) rot_47523 = 0.0; if (missing(sc_47524)) sc_47524 = 1.0; 
return ({ const Value t89704 = p_47506; ({ const Value t89705[] = {({ const Value t89706[] = {m3_47520}; call(X_47509, undefined, t89706, uint32_t(1)); }), add(g_47510, Value((y_47521 * num(k_47508)))), Value(function(w6083, "", 1, {f3_47522, Value(rot_47523), Value(sc_47524)}, 2))}; invoke(t89704, NM(81), SITE(57911), t89705, uint32_t(3)); }); });
}
// at 178649
Value w6135(const Call& c) { Globals& G = *now_; (void)c;   const double cut3_47728 = num(c.fn->held_()[0]); const Value a2_47725 = c.fn->held_()[1]; const Value c2_47723 = c.fn->held_()[2]; const Value x_47731 = c.fn->held_()[3]; const double d_47730 = num(c.fn->held_()[4]); const Value ex_47729 = c.fn->held_()[5]; const Value y02_47732 = c.fn->held_()[6]; const Value up6_47727 = c.fn->held_()[7];  Value t_47736 = c[0]; 
if (less(t_47736, Value(cut3_47728), 3)) {
{
Value q2_47739 = ({ const Value t90115 = a2_47725; ({ const Value t90116[] = {t_47736}; invoke(t90115, NM(81), SITE(58211), t90116, uint32_t(1)); }); });
for (Walk t90117(get(q2_47739, NM(2426), SITE(58212))); t90117.next();) { Value m4_47740 = t90117.now();
(void)({ const Value t90118 = get(c2_47723, NM(425), SITE(58213)); set(m4_47740, NM(425), t90118, SITE(58214)); t90118; });
}
return q2_47739;
}
}
double run9_47737 = ({ Value t90121 = ({ const Value t90119[] = {t_47736, Value(0.6), Value(0.75)}; call(G.S24_6089, undefined, t90119, uint32_t(3)); }); (num(t90121) * (1.0 - (0.55 * num(({ const Value t90120[] = {t_47736, Value(1.5), Value(cut3_47728)}; call(G.S24_6089, undefined, t90120, uint32_t(3)); }))))); }); Value m3_47738 = ({ const Value t90122[] = {t_47736, get(c2_47723, NM(425), SITE(58215)), x_47731, Value(d_47730), made(SHAPE(182), {(less(t_47736, Value(0.7), 0) ? TX(4242) : ({ 0.0; undefined; }))})}; call(G.lies2_6096, undefined, t90122, uint32_t(5)); });
if (less(t_47736, Value(0.7), 0)) {
(void)({ const Value t90123[] = {m3_47738, add(ex_47729, Value((d_47730 * 0.12))), add(y02_47732, Value((0.03 * num(({ const Value t90124[] = {Value(Jmin(num(t_47736), 0.6)), Value(0.02)}; call(G.swing2_6077, undefined, t90124, uint32_t(2)); })))))}; call(G.reach7_6092, undefined, t90123, uint32_t(3)); });
} else {
(void)({ const Value t90125[] = {m3_47738, add(ex_47729, Value((d_47730 * 0.5))), Value((G.LIE_6091 + 0.34))}; call(G.reach7_6092, undefined, t90125, uint32_t(3)); });
}
return made(SHAPE(1006), {made(SHAPE(8), {up6_47727}), listed({m3_47738}), listed({({ const Value t90126[] = {x_47731, Value(d_47730)}; call(G.board8_6093, undefined, t90126, uint32_t(2)); })}), listed({Value(function(w6136, "", 1, {ex_47729, t_47736, Value(run9_47737), y02_47732}, 2))})});
}
// function 179081
Value w6177(const Call& c) { (void)c;     Value p2_47901 = c[0]; 
return ({ const Value t90499 = p2_47901; ({ const Value t90500[] = {Value(0.2), Value(0.28), Value(function(w6178, "", 1, {}, 2)), Value((-0.03))}; invoke(t90499, NM(638), SITE(58407), t90500, uint32_t(4)); }); });
}
// function 179119
Value w6183(const Call& c) { (void)c;   const Value p2_47912 = c.fn->held_()[0];  const Value t90559 = listOf(c[0]); Value n3_47913 = element(t90559, 0.0); Value z_47914 = element(t90559, 1.0); Value i_47915 = c[1]; 
double a2_47916 = (0.1 + (num(i_47915) * 0.2));
(void)({ const Value t90560 = p2_47912; ({ const Value t90561[] = {Value(a2_47916), Value(0.4), Value(function(w6184, "", 1, {}, 2)), Value(0.0), Value((num(z_47914) * 0.8))}; invoke(t90560, NM(638), SITE(58434), t90561, uint32_t(5)); }); });
(void)({ const Value t90562 = p2_47912; ({ const Value t90563[] = {Value((a2_47916 - 0.075)), Value(0.018), Value(0.15), Value(0.046), TX(4308), TX(4309), Value(0.005)}; invoke(t90562, NM(61), SITE(58435), t90563, uint32_t(7)); }); });
(void)({ const Value t90564 = p2_47912; ({ const Value t90565[] = {n3_47913, Value(a2_47916), Value(0.03), Value(0.034), TX(4310)}; invoke(t90564, NM(174), SITE(58436), t90565, uint32_t(5)); }); });
return undefined;
}
// idle2 179484
Value f6204(Value t_47967, Value P15_47968, Value s2_47969) { 
Value l_47970 = listed({listed({TX(1125), made(SHAPE(185), {TX(1078), TX(4383)})}), listed({TX(1385), made(SHAPE(182), {TX(1143)})}), listed({TX(1213)}), listed({TX(509), made(SHAPE(182), {TX(1231)})}), listed({TX(637)}), listed({TX(1511)}), listed({TX(1446)})}); double q2_47971 = (num(t_47967) / 7.4); double i_47972 = std::floor(q2_47971); const Value t90711 = listOf(element(l_47970, ({ Value t90710 = add(Value((i_47972 * 3.0)), ({ const Value t90709 = get(s2_47969, NM(126), SITE(58494)); truthy(t90709) ? t90709 : Value(0.0); })); Jmod(num(t90710), num(lengthOf(l_47970, SITE(58495)))); }))); Value pose4_47973 = element(t90711, 0.0); Value o_47974 = element(t90711, 1.0);
return ({ Obj* t90712 = object(6); t90712->put(NM(425), TX(3160)); t90712->put(NM(7), get(P15_47968, NM(690), SITE(58496))); t90712->put(NM(361), pose4_47973); t90712->put(NM(174), Value(((q2_47971 - i_47972) * 7.4))); t90712->put(NM(370), Value(1.0)); copyInto(t90712, o_47974); Value{t90712}; });
}
Value w6204(const Call& c) { (void)c;  return Value(f6204(c[0], c[1], c[2])); }
// at 179604
Value w6230(const Call& c) { (void)c;   const Value a2_48072 = c.fn->held_()[0]; const double h4_48071 = num(c.fn->held_()[1]);  Value t_48073 = c[0]; 
Value q2_48074 = ({ const Value t90899 = a2_48072; ({ const Value t90900[] = {t_48073}; invoke(t90899, NM(81), SITE(58606), t90900, uint32_t(1)); }); });
return ({ Obj* t90901 = object(2); copyInto(t90901, q2_48074); t90901->put(NM(1146), ({ Obj* t90902 = object(2); copyInto(t90902, get(q2_48074, NM(1146), SITE(58607))); t90902->put(NM(145), Value(h4_48071)); Value{t90902}; })); Value{t90901}; });
}
// function 179869
Value w6235(const Call& c) { Globals& G = *now_; (void)c;   const Value up6_48108 = c.fn->held_()[0];  Value p2_48121 = c[0]; 
(void)({ const Value t91020 = p2_48121; ({ const Value t91021[] = {Value(0.0), Value(0.0), Value(0.6), listed({Value(230.0), Value(236.0), Value(250.0)}), Value(0.3)}; invoke(t91020, NM(470), SITE(58703), t91021, uint32_t(5)); }); });
(void)({ const Value t91022 = p2_48121; ({ const Value t91023[] = {Value(0.0), Value(0.0), Value(0.14), TX(4410), Value(0.0)}; invoke(t91022, NM(171), SITE(58704), t91023, uint32_t(5)); }); });
(void)({ const Value t91024 = p2_48121; ({ const Value t91025[] = {Value(0.05), Value(0.03), Value(0.12), ({ const Value t91026[] = {up6_48108}; call(G.css11_6178, undefined, t91026, uint32_t(1)); }), Value(0.0)}; invoke(t91024, NM(171), SITE(58705), t91025, uint32_t(5)); }); });
return undefined;
}
// hang3 179890
Value f6241(Value id_48138, Value f3_48139, Value p_48103, Value X_48098, Value B14_48102, Value k_48097, Value P15_48095) { 
Value q2_48140 = f6240(id_48138, P15_48095);
if (truthy(q2_48140)) {
(void)({ const Value t91063 = p_48103; ({ const Value t91064[] = {({ const Value t91065[] = {get(q2_48140, NM(7), SITE(58717))}; call(X_48098, undefined, t91065, uint32_t(1)); }), Value((num(B14_48102) - (num(get(q2_48140, NM(8), SITE(58718))) * num(k_48097)))), f3_48139}; invoke(t91063, NM(81), SITE(58719), t91064, uint32_t(3)); }); });
}
return undefined;
}
// function 179937
Value w6248(const Call& c) { (void)c;   const Value dim15_48107 = c.fn->held_()[0]; const Value D11_48105 = c.fn->held_()[1]; const Value d_48106 = c.fn->held_()[2];  Value p2_48160 = c[0]; 
(void)({ const Value t91150 = p2_48160; ({ const Value t91151[] = {Value((-0.07)), Value((-0.02)), Value(1.0), Value(2.12), ({ const Value t91152[] = {get(D11_48105, NM(328), SITE(58772))}; call(dim15_48107, undefined, t91152, uint32_t(1)); })}; invoke(t91150, NM(61), SITE(58773), t91151, uint32_t(5)); }); });
(void)({ const Value t91153 = p2_48160; ({ const Value t91154[] = {Value(0.0), Value(0.0), Value(0.86), Value(2.02), ({ const Value t91155[] = {get(D11_48105, NM(1083), SITE(58774))}; call(dim15_48107, undefined, t91155, uint32_t(1)); })}; invoke(t91153, NM(61), SITE(58775), t91154, uint32_t(5)); }); });
(void)({ const Value t91156 = p2_48160; ({ const Value t91157[] = {Value(0.14), Value(1.12), Value(0.58), Value(0.7), (less(d_48106, Value(0.5), 0) ? TX(4420) : ({ const Value t91158[] = {listed({Value(96.0), Value(112.0), Value(118.0)})}; call(dim15_48107, undefined, t91158, uint32_t(1)); }))}; invoke(t91156, NM(61), SITE(58776), t91157, uint32_t(5)); }); });
for (Walk t91159(listed({listed({Value(0.14), Value(0.16)}), listed({Value(0.47), Value(0.16)})})); t91159.next();) { const Value t91160 = listOf(t91159.now()); Value a2_48161 = element(t91160, 0.0); Value b_48162 = element(t91160, 1.0);
(void)({ const Value t91161 = p2_48160; ({ const Value t91162[] = {a2_48161, b_48162, Value(0.25), Value(0.72), Value(0.0), TX(4421)}; invoke(t91161, NM(61), SITE(58777), t91162, uint32_t(6)); }); });
}
(void)({ const Value t91163 = p2_48160; ({ const Value t91164[] = {Value(0.76), Value(1.02), Value(0.028), ({ const Value t91165[] = {TX(4162)}; call(dim15_48107, undefined, t91165, uint32_t(1)); })}; invoke(t91163, NM(171), SITE(58778), t91164, uint32_t(4)); }); });
(void)({ const Value t91166 = p2_48160; ({ const Value t91167[] = {Value(0.3), Value(0.98), Value(0.26), Value(0.05), ({ const Value t91168[] = {TX(4162)}; call(dim15_48107, undefined, t91168, uint32_t(1)); })}; invoke(t91166, NM(61), SITE(58779), t91167, uint32_t(5)); }); });
(void)({ const Value t91169 = p2_48160; ({ const Value t91170[] = {Value((-0.16)), Value((-0.1)), Value(1.18), Value(0.1), ({ const Value t91171[] = {TX(4422)}; call(dim15_48107, undefined, t91171, uint32_t(1)); })}; invoke(t91169, NM(61), SITE(58780), t91170, uint32_t(5)); }); });
return undefined;
}
// function 180765
Value w6307(const Call& c) { Globals& G = *now_; (void)c;   const Value H7_48266 = c.fn->held_()[0];  Value p2_48333 = c[0]; 
return ({ const Value t91881[] = {p2_48333, made(SHAPE(369), {Value((truthy(get(get(H7_48266, NM(38), SITE(59126)), NM(2454), SITE(59127))) ? 2.0 : (truthy(get(get(H7_48266, NM(38), SITE(59124)), NM(2459), SITE(59125))) ? 1.0 : 0.0)))})}; call(G.overall_6219, undefined, t91881, uint32_t(2)); });
}
// function 182224
Value w6469(const Call& c) { (void)c;   const Value P15_48785 = c.fn->held_()[0];  Value m3_48802 = c[0]; 
return ({ const Value t92942 = ({ const Value t92940 = m3_48802; !truthy(t92940) ? t92940 : Value(({ Value t92939 = get(m3_48802, NM(7), SITE(59759)); less(t92939, Value((num(get(P15_48785, NM(12), SITE(59760))) - 0.5)), 1); })); }); !truthy(t92942) ? t92942 : Value(({ Value t92941 = get(m3_48802, NM(7), SITE(59761)); less(t92941, add(get(P15_48785, NM(526), SITE(59762)), Value(0.4)), 0); })); });
}
// x 182243
double f6476(Value t_48822, double hit3_48818) { 
return (less(t_48822, Value(hit3_48818), 0) ? ((-9.5) * Jpow((1.0 - (num(t_48822) / hit3_48818)), 1.5)) : 0.0);
}
// function 182283
Value w6497(const Call& c) { Globals& G = *now_; (void)c;     Value p2_48867 = c[0]; 
return ({ const Value t93056[] = {p2_48867, Value(0.36)}; call(G.packed_2515, undefined, t93056, uint32_t(2)); });
}
// function 182652
Value w6561(const Call& c) { (void)c;     Value p2_49157 = c[0]; 
return ({ const Value t93611 = p2_49157; ({ const Value t93612[] = {Value(0.0), Value(0.3), Value(0.5)}; invoke(t93611, NM(239), SITE(60197), t93612, uint32_t(3)); }); });
}
// pads 182663
Value f6565(Value c2_49161) { Globals& G = *now_; 
Value w_49162 = get(get(c2_49161, NM(678), SITE(60203)), NM(149), SITE(60204)); Value cx_49163 = ({ Value t93618 = get(w_49162, NM(7), SITE(60205)); add(t93618, Value((equal(get(get(c2_49161, NM(678), SITE(60206)), NM(83), SITE(60207)), TX(776)) ? 0.1 : (-0.06)))); }); Value cy_49164 = add(get(w_49162, NM(61), SITE(60208)), Value(0.1)); Value mx_49165 = add(({ Value t93619 = get(w_49162, NM(7), SITE(60209)); add(t93619, get(w_49162, NM(61), SITE(60210))); }), Value(0.26));
return made(SHAPE(1005), {TX(4395), listed({Value((num(get(w_49162, NM(7), SITE(60211))) - 0.1)), Value(0.75), Value(2.4)}), Value(4.4), listed({Value(0.8), Value(3.4)}), listed({listed({Value(0.8), get(c2_49161, NM(425), SITE(60212)), TX(4395)})}), ({ Arr* t93620 = array(3); spread(t93620, ({ const Value t93621[] = {({ const Value t93622[] = {Value(0.02), Value(0.7)}; call(G.backs2_6078, undefined, t93622, uint32_t(2)); }), TX(4242)}; call(G.cue_6082, undefined, t93621, uint32_t(2)); })); t93620->push(listed({Value(1.72), TX(4806)})); spread(t93620, ({ const Value t93623[] = {({ const Value t93624[] = {Value(3.12), Value(3.9)}; call(G.backs2_6078, undefined, t93624, uint32_t(2)); }), TX(4242)}; call(G.cue_6082, undefined, t93623, uint32_t(2)); })); Value{t93620}; }), Value(function(w6566, "at", 1, {cx_49163, cy_49164, c2_49161, mx_49165}, 0))});
}
// pipe4 182824
Value f6610(Value c2_49319) { Globals& G = *now_; 
const Value t93891 = c2_49319; needObject(t93891); Value G23_49320 = get(t93891, NM(678), SITE(60342)); bool lift6_49321 = equal(get(c2_49319, NM(425), SITE(60343)), TX(3161)); double up6_49322 = (lift6_49321 ? 1.55 : 0.0); double F6_49323 = (lift6_49321 ? 0.0 : (-G.DEEP5_6048)); double X_49324 = (lift6_49321 ? (({ Value t93892 = get(get(G23_49320, NM(158), SITE(60344)), NM(7), SITE(60345)); (num(t93892) - num(get(get(G23_49320, NM(158), SITE(60346)), NM(61), SITE(60347)))); }) - 0.02) : (num(get(G23_49320, NM(186), SITE(60348))) - 1.25)); double y02_49325 = (num(add(Value(up6_49322), get(G23_49320, NM(813), SITE(60349)))) - 0.08); double mx_49326 = (X_49324 + 0.75); Value HITS_49327 = listed({Value(0.16), Value(0.56)});
return made(SHAPE(1005), {TX(4241), listed({Value((X_49324 + 0.3)), Value((lift6_49321 ? 1.4 : 0.0)), Value(1.6)}), Value(4.6), listed({Value(0.8), Value(3.4)}), listed({listed({Value(1.2), get(c2_49319, NM(425), SITE(60350)), TX(4241)})}), ({ Arr* t93893 = array(3); spread(t93893, ({ const Value t93894[] = {HITS_49327, TX(4246)}; call(G.cue_6082, undefined, t93894, uint32_t(2)); })); t93893->push(listed({Value(1.28), TX(4247)})); spread(t93893, ({ const Value t93895[] = {({ const Value t93896[] = {Value(2.82), Value(4.6)}; call(G.backs2_6078, undefined, t93896, uint32_t(2)); }), TX(4242)}; call(G.cue_6082, undefined, t93895, uint32_t(2)); })); Value{t93893}; }), Value(function(w6611, "at", 1, {c2_49319, Value(mx_49326), Value(F6_49323), Value(y02_49325), Value(X_49324), HITS_49327, Value(up6_49322), Value(lift6_49321)}, 0))});
}
Value w6610(const Call& c) { (void)c;  return Value(f6610(c[0])); }
// function 182967
Value w6642(const Call& c) { Globals& G = *now_; (void)c;   const Value h4_49435 = c.fn->held_()[0]; const bool a2_49432 = truthy(c.fn->held_()[1]); const Value i1_49417 = c.fn->held_()[2]; const Value t_49431 = c.fn->held_()[3]; const Value i2_49418 = c.fn->held_()[4]; const Value H1_49419 = c.fn->held_()[5]; const Value H22_49423 = c.fn->held_()[6]; const Value c2_49415 = c.fn->held_()[7]; const Value G23_49416 = c.fn->held_()[8];  Value p_49442 = c[0]; 
return ({ const Value t94095 = h4_49435; ({ const Value t94096[] = {p_49442, (a2_49432 ? i1_49417 : (less(t_49431, Value(7.15), 0) ? i2_49418 : ({ 0.0; undefined; }))), made(SHAPE(1146), {Value((0.04 * std::sin((num(t_49431) * 4.0)))), (a2_49432 ? H1_49419 : H22_49423), Value(((a2_49432 && equal(get(c2_49415, NM(425), SITE(60465)), TX(3159))) && equal(i1_49417, ({ const Value t94097[] = {get(G23_49416, NM(532), SITE(60466))}; call(G.bodyOf_127, undefined, t94097, uint32_t(1)); }))))})}; invoke(t94095, NM(451), SITE(60467), t94096, uint32_t(3)); }); });
}
// function 185555
Value w6719(const Call& c) { (void)c;   const Value c2_49792 = c.fn->held_()[0];  Value q2_49793 = c[0]; 
return Value(({ Value t94774 = get(q2_49793, NM(80), SITE(60975)); equal(t94774, get(c2_49792, NM(80), SITE(60976))); }));
}
// finer 183
Value w6974(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value cap5_50646 = (truthy(get(self, NM(2686), SITE(64366))) ? get(self, NM(374), SITE(64364)) : get(self, NM(13), SITE(64365)));
return (truthy(get(self, NM(2685), SITE(64371))) ? cap5_50646 : Value(({ double t98099 = ({ double t98098 = Jmin(num(cap5_50646), num(get(self, NM(1674), SITE(64367)))); Jmax(t98098, (num(cap5_50646) * num(get(self, NM(152), SITE(64368))))); }); (t98099 * num((truthy(get(self, NM(2686), SITE(64370))) ? get(G.WARM_37, NM(152), SITE(64369)) : Value(1.0)))); })));
}
// function 590
Value w7017(const Call& c) { (void)c;   const double rows6_50779 = num(c.fn->held_()[0]); Box* row9_50764 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value it_50784 = c[0]; Value i_50785 = c[1]; 
return ({ Obj* t98560 = object(3); copyInto(t98560, it_50784); t98560->put(NM(178), Value(double(i32((num(i_50785) / rows6_50779)) | i32(0.0)))); t98560->put(NM(8), Value(({ double t98561 = Jmod(num(i_50785), rows6_50779); (t98561 * num(row9_50764->v)); }))); Value{t98560}; });
}
// function 831
Value w7055(const Call& c) { (void)c;     Value a2_50919 = c[0]; Value b_50920 = c[1]; 
return add(a2_50919, b_50920);
}
// dusk 844
Value w7061(const Call& c) { Globals& G = *now_; (void)c;     Value x_50934 = c[0]; Value w_50935 = c[1]; Value y02_50936 = c[2]; Value y12_50937 = c[3]; Value a2_50938 = c[4]; 
if (less(a2_50938, Value(0.015), 0)) {
return undefined;
}
Value q2_50939 = ({ const Value t98879 = x_50934; ({ const Value t98880[] = {Value(0.0), y02_50936, Value(0.0), y12_50937}; invoke(t98879, NM(301), SITE(65120), t98880, uint32_t(4)); }); });
(void)({ const Value t98881 = q2_50939; ({ const Value t98882[] = {Value(0.0), TX(5443)}; invoke(t98881, NM(45), SITE(65121), t98882, uint32_t(2)); }); });
(void)({ const Value t98883 = q2_50939; ({ const Value t98884[] = {Value(0.45), glue({TX(21), ({ const Value t98885 = Value((num(a2_50938) * 0.7)); ({ const Value t98886[] = {Value(3.0)}; invoke(t98885, NM(437), SITE(65122), t98886, uint32_t(1)); }); }), TX(22)})}; invoke(t98883, NM(45), SITE(65123), t98884, uint32_t(2)); }); });
(void)({ const Value t98887 = q2_50939; ({ const Value t98888[] = {Value(1.0), glue({TX(21), ({ const Value t98889 = a2_50938; ({ const Value t98890[] = {Value(3.0)}; invoke(t98889, NM(437), SITE(65124), t98890, uint32_t(1)); }); }), TX(22)})}; invoke(t98887, NM(45), SITE(65125), t98888, uint32_t(2)); }); });
(void)({ const Value t98891 = q2_50939; set(x_50934, NM(27), t98891, SITE(65126)); t98891; });
(void)({ const Value t98892 = x_50934; ({ const Value t98893[] = {Value(0.0), y02_50936, w_50935, Value((num(y12_50937) - num(y02_50936)))}; invoke(t98892, NM(46), SITE(65127), t98893, uint32_t(4)); }); });
if (less(get(G.HUD_71, NM(394), SITE(65128)), Value(0.0), 1)) {
{
Value p_50940 = ({ const Value t98894 = x_50934; ({ const Value t98895[] = {Value(0.0), y12_50937, Value(0.0), add(y12_50937, get(G.HUD_71, NM(394), SITE(65129)))}; invoke(t98894, NM(301), SITE(65130), t98895, uint32_t(4)); }); });
(void)({ const Value t98896 = p_50940; ({ const Value t98897[] = {Value(0.0), glue({TX(21), ({ const Value t98898 = a2_50938; ({ const Value t98899[] = {Value(3.0)}; invoke(t98898, NM(437), SITE(65131), t98899, uint32_t(1)); }); }), TX(22)})}; invoke(t98896, NM(45), SITE(65132), t98897, uint32_t(2)); }); });
(void)({ const Value t98900 = p_50940; ({ const Value t98901[] = {Value(1.0), glue({TX(21), ({ const Value t98902 = Value((num(a2_50938) * 0.4)); ({ const Value t98903[] = {Value(3.0)}; invoke(t98902, NM(437), SITE(65133), t98903, uint32_t(1)); }); }), TX(22)})}; invoke(t98900, NM(45), SITE(65134), t98901, uint32_t(2)); }); });
(void)({ const Value t98904 = p_50940; set(x_50934, NM(27), t98904, SITE(65135)); t98904; });
(void)({ const Value t98905 = x_50934; ({ const Value t98906[] = {Value(0.0), y12_50937, w_50935, get(G.HUD_71, NM(394), SITE(65136))}; invoke(t98905, NM(46), SITE(65137), t98906, uint32_t(4)); }); });
}
}
return undefined;
}
// kmOf 1509
Value f7164(Value D11_51457, Value TOP17_51432, Value bodyOf3_51422) { 
return (less(({ const Value t99920 = get(get(D11_51457, NM(1146), SITE(66070)), NM(2536), SITE(66071)); truthy(t99920) ? t99920 : Value(0.0); }), Value(125.0), 1) ? f7163(D11_51457, TOP17_51432, bodyOf3_51422) : Value(120.0));
}
// max 2709
Value w7262(const Call& c) { (void)c;      
return Value(10000.0);
}
// function 2987
Value w7285(const Call& c) { (void)c;   const Value p_52291 = c.fn->held_()[0]; const Value v_52294 = c.fn->held_()[1]; const Value on14_52298 = c.fn->held_()[2];  const Value t102137 = listOf(c[0]); Value x_52299 = element(t102137, 0.0); Value y_52300 = element(t102137, 1.0); Value c2_52301 = element(t102137, 2.0); Value i_52302 = c[1]; 
(void)({ const Value t102138 = p_52291; ({ const Value t102139[] = {x_52299, y_52300, Value(7.4), TX(4832)}; invoke(t102138, NM(349), SITE(67367), t102139, uint32_t(4)); }); });
(void)({ const Value t102140 = p_52291; ({ const Value t102141[] = {x_52299, y_52300, Value(6.0), c2_52301, ({ const Value t102142 = get(v_52294, NM(72), SITE(67368)); truthy(t102142) ? t102142 : element(on14_52298, i_52302); }), TX(5986)}; invoke(t102140, NM(133), SITE(67369), t102141, uint32_t(6)); }); });
return undefined;
}
// function 3042
Value w7290(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_52326 = c.fn->held_()[0]; const Value clk2_51410 = c.fn->held_()[1]; const Value clamp67_51412 = c.fn->held_()[2]; const Value N8_52331 = c.fn->held_()[3]; const Value hub2_52332 = c.fn->held_()[4];  Value f3_52333 = c[0]; Value i_52334 = c[1]; 
const Value t102224 = listOf(element(get(self, NM(1262), SITE(67415)), i_52334)); Value X_52335 = element(t102224, 0.0); Value y_52336 = element(t102224, 1.0); Value r4_52337 = element(t102224, 5.0); double q2_52338 = (num(r4_52337) / 26.0);
(void)({ const Value t102225 = p_52326; ({ const Value t102226[] = {X_52335, y_52336, ({ const Value t102227[] = {Value(((-120.0) + (240.0 * num(({ const Value t102228[] = {f3_52333, Value((-0.02)), Value(1.02)}; call(clamp67_51412, undefined, t102228, uint32_t(3)); })))))}; call(clk2_51410, undefined, t102227, uint32_t(1)); }), TX(5537), Value((22.0 * q2_52338)), Value(1.8), N8_52331, Value(0.0), made(SHAPE(1312), {Value(1.0)})}; invoke(t102225, NM(1520), SITE(67416), t102226, uint32_t(9)); }); });
(void)({ const Value t102229 = p_52326; ({ const Value t102230[] = {X_52335, y_52336, Value((5.0 * q2_52338)), hub2_52332}; invoke(t102229, NM(349), SITE(67417), t102230, uint32_t(4)); }); });
(void)({ const Value t102231 = p_52326; ({ const Value t102232[] = {X_52335, y_52336, Value((5.0 * q2_52338)), Value(0.7), TX(6018)}; invoke(t102231, NM(48), SITE(67418), t102232, uint32_t(5)); }); });
return undefined;
}
// box 4952
Value w7435(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = homeOf(c); Value l_53260 = c[0]; Value t_53261 = c[1]; Value w_53262 = c[2]; Value h4_53263 = c[3]; Value r4_53264 = c[4]; Value c2_53265 = c[5]; Value e_53266 = c[6]; Value ew_53267 = c[7]; 
if (truthy(({ const Value t104070 = get(self, NM(36), SITE(68559)); !truthy(t104070) ? t104070 : ({ const Value t104068 = self; ({ const Value t104069[] = {add(l_53260, Value((num(w_53262) / 2.0))), add(t_53261, Value((num(h4_53263) / 2.0)))}; invoke(t104068, NM(159), SITE(68560), t104069, uint32_t(2)); }); }); }))) {
(void)({ const Value t104071[] = {l_53260, t_53261, w_53262, h4_53263, r4_53264, c2_53265, e_53266, ew_53267}; call(superGet(HOMECLASS, NM(488), false, self), self, t104071, uint32_t(8)); });
} else {
if (truthy(({ const Value t104072 = c2_53265; !truthy(t104072) ? t104072 : Value(equal(get(self, NM(947), SITE(68561)), c2_53265)); }))) {
(void)({ const Value t104073[] = {l_53260, t_53261, w_53262, h4_53263, r4_53264, ({ const Value t104077 = get(self, NM(116), SITE(68562)); truthy(t104077) ? t104077 : ({ const Value t104074[] = {({ const Value t104075[] = {TX(5757), ({ const Value t104076 = get(self, NM(126), SITE(68563)); truthy(t104076) ? t104076 : TX(6163); }), Value(0.5)}; call(G.toward_152, undefined, t104075, uint32_t(3)); }), TX(365), Value(0.25)}; call(G.toward_152, undefined, t104074, uint32_t(3)); }); })}; call(superGet(HOMECLASS, NM(488), false, self), self, t104073, uint32_t(6)); });
} else {
if (truthy(({ const Value t104085 = ({ const Value t104078 = c2_53265; !truthy(t104078) ? t104078 : Value(equal(get(self, NM(2772), SITE(68564)), c2_53265)); }); truthy(t104085) ? t104085 : ({ const bool t104084 = equal(Value(kindOf(c2_53265)), TX(495)); !t104084 ? Value(t104084) : ({ const Value t104083 = ({ const Value t104079 = self; ({ const Value t104080[] = {c2_53265}; invoke(t104079, NM(1752), SITE(68565), t104080, uint32_t(1)); }); }); truthy(t104083) ? t104083 : Value((less(get(({ const Value t104081[] = {c2_53265}; call(G.hue_149, undefined, t104081, uint32_t(1)); }), NM(103), SITE(68566)), Value(0.6), 1) && less(get(({ const Value t104082[] = {c2_53265}; call(G.hue_149, undefined, t104082, uint32_t(1)); }), NM(117), SITE(68567)), Value(0.5), 1))); }); }); }))) {
(void)({ const Value t104086[] = {l_53260, t_53261, w_53262, h4_53263, r4_53264, c2_53265}; call(superGet(HOMECLASS, NM(488), false, self), self, t104086, uint32_t(6)); });
} else {
{
(void)({ const Value t104087 = get(self, NM(7), SITE(68568)); invoke(t104087, NM(119), SITE(68569), nullptr, uint32_t(0)); });
(void)({ const Value t104088 = get(self, NM(7), SITE(68570)); ({ const Value t104089[] = {l_53260, t_53261, w_53262, h4_53263}; invoke(t104088, NM(120), SITE(68571), t104089, uint32_t(4)); }); });
}
}
}
}
return undefined;
}
// fuel 5007
Value w7449(const Call& c) { Globals& G = *now_; (void)c;     Value t_53303 = c[0]; Value D11_53304 = c[1]; 
return ({ const Value t104143[] = {Value(({ Value t104149 = ({ const Value t104144 = get(t_53303, NM(2596), SITE(68611)); truthy(t104144) ? t104144 : Value(0.0); }); (num(t104149) / num(({ const Value t104148 = ({ Value t104146; t104146 = ({ const Value t104147 = get(get(D11_53304, NM(1146), SITE(68612)), NM(752), SITE(68613)); if (t104147.none()) goto L104145; get(t104147, NM(130), SITE(68614)); }); L104145: t104146; }); truthy(t104148) ? t104148 : Value(60.0); }))); }))}; call(G.clamp2_136, undefined, t104143, uint32_t(1)); });
}
// live 6376
Value w7560(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_53883 = c[0]; Value S44_53884 = c[1]; Value D11_53885 = c[2]; Value v_53886 = c[3]; 
(void)({ const Value t106190 = p_53883; ({ const Value t106191[] = {get(v_53886, NM(1119), SITE(69905)), Value(78.0), Value(30.5), Value(13.0), TX(6556), ({ Obj* t106192 = object(2); copyInto(t106192, G.SANS_166); t106192->put(NM(1961), Value(37.0)); Value{t106192}; })}; invoke(t106190, NM(2747), SITE(69906), t106191, uint32_t(6)); }); });
(void)({ const Value t106193 = p_53883; ({ const Value t106194[] = {get(v_53886, NM(2755), SITE(69907)), Value(78.0), Value(48.0), Value(7.6), TX(6558), made(SHAPE(1301), {Value(30.0)})}; invoke(t106193, NM(39), SITE(69908), t106194, uint32_t(6)); }); });
(void)({ const Value t106195 = p_53883; ({ const Value t106196[] = {get(v_53886, NM(38), SITE(69909)), Value(0.0), Value(45.0), Value(22.0), ({ const Value t106197 = v_53886; ({ const Value t106198[] = {TX(6556), TX(6560)}; invoke(t106197, NM(190), SITE(69910), t106198, uint32_t(2)); }); }), ({ Obj* t106199 = object(2); copyInto(t106199, G.SANS_166); t106199->put(NM(1961), Value(24.0)); Value{t106199}; })}; invoke(t106195, NM(2747), SITE(69911), t106196, uint32_t(6)); }); });
(void)({ const Value t106200 = p_53883; ({ const Value t106201[] = {Value(78.0), Value(0.0), ({ const Value t106202 = p_53883; ({ const Value t106203[] = {get(self, NM(806), SITE(69912)), Value(({ Value t106204 = get(v_53886, NM(1992), SITE(69913)); (num(t106204) * num(get(G.U_21, NM(152), SITE(69914)))); }))}; invoke(t106202, NM(1510), SITE(69915), t106203, uint32_t(2)); }); }), TX(5537), Value(61.0), Value(5.0), TX(5562), Value(10.0)}; invoke(t106200, NM(1520), SITE(69916), t106201, uint32_t(8)); }); });
(void)({ const Value t106205 = p_53883; ({ const Value t106206[] = {Value(78.0), Value(0.0), Value(11.0), TX(5578)}; invoke(t106205, NM(349), SITE(69917), t106206, uint32_t(4)); }); });
(void)({ const Value t106207 = p_53883; ({ const Value t106208[] = {Value((-78.0)), Value(0.0), ({ const Value t106209 = p_53883; ({ const Value t106210[] = {S44_53884, get(v_53886, NM(0), SITE(69918))}; invoke(t106209, NM(1510), SITE(69919), t106210, uint32_t(2)); }); }), TX(5537), Value(61.0), Value(5.0), TX(5562), Value(10.0)}; invoke(t106207, NM(1520), SITE(69920), t106208, uint32_t(8)); }); });
(void)({ const Value t106211 = p_53883; ({ const Value t106212[] = {Value((-78.0)), Value(0.0), Value(11.0), TX(5578)}; invoke(t106211, NM(349), SITE(69921), t106212, uint32_t(4)); }); });
return undefined;
}
// pos 6628
Value w7597(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value S44_54014 = c[0]; Value r4_54015 = c[1]; 
return listed({({ const Value t106570 = self; ({ const Value t106571[] = {({ const Value t106572[] = {Value((num(r4_54015) / num(get(S44_54014, NM(130), SITE(70168)))))}; call(G.clamp2_136, undefined, t106572, uint32_t(1)); })}; invoke(t106570, NM(481), SITE(70169), t106571, uint32_t(1)); }); }), Value((-10.0)), Value(0.0), Value((-1.0))});
}
// quiet 6977
Value w7631(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value D11_54152 = get(self, NM(473), SITE(70486));
return ({ const bool t107039 = !truthy(get(self, NM(34), SITE(70487))); !t107039 ? Value(t107039) : ({ const Value t107038 = call(G.few_83, undefined, nullptr, uint32_t(0)); truthy(t107038) ? t107038 : Value(((((less(get(G.EYE_113, NM(34), SITE(70488)), Value(0.0), 1) && less(global(NM(10), SITE(70489)), Value(520.0), 2)) && !truthy(get(D11_54152, NM(2185), SITE(70490)))) && !truthy(get(D11_54152, NM(2772), SITE(70491)))) && !truthy(({ const Value t107034 = G.DIGITAL_182; ({ const Value t107035[] = {({ const Value t107036 = G.DIALS_174; ({ const Value t107037[] = {D11_54152}; invoke(t107036, NM(229), SITE(70492), t107037, uint32_t(1)); }); })}; invoke(t107034, NM(84), SITE(70493), t107035, uint32_t(1)); }); })))); }); });
}
// v 7502
Value w7682(const Call& c) { (void)c;     Value t_54480 = c[0]; 
return ({ const Value t107778 = get(t_54480, NM(2711), SITE(71331)); truthy(t107778) ? t107778 : Value(0.0); });
}
// function 7576
Value w7700(const Call& c) { Globals& G = *now_; (void)c;     Value c2_54552 = c[0]; 
return ({ Value t107856 = G.SAYS_222; element(t107856, get(c2_54552, NM(152), SITE(71391))); });
}
// mixc 8963
Value w7868(const Call& c) { (void)c;     Value a2_55224 = c[0]; Value b_55225 = c[1]; Value k_55226 = c[2]; 
return ({ const Value t109596 = a2_55224; ({ const Value t109597[] = {Value(function(w7869, "", 2, {b_55225, k_55226}, 2))}; invoke(t109596, NM(16), SITE(73066), t109597, uint32_t(1)); }); });
}
// ease 9030
Value w7879(const Call& c) { Globals& G = *now_; (void)c;     Value x_55276 = c[0]; Value a2_55277 = c[1]; Value b_55278 = c[2]; 
return ({ const Value t109717[] = {({ const Value t109718[] = {Value(({ double t109719 = (num(x_55276) - num(a2_55277)); (t109719 / (num(b_55278) - num(a2_55277))); }))}; call(G.clamp4_264, undefined, t109718, uint32_t(1)); })}; call(G.S2_266, undefined, t109717, uint32_t(1)); });
}
// known 9561
Value w7902(const Call& c) { Globals& G = *now_; (void)c;     Value land3_55373 = c[0]; 
if (truthy(get(land3_55373, NM(2869), SITE(73175)))) {
return undefined;
}
(void)({ const bool t109837 = true; set(land3_55373, NM(2869), Value(t109837), SITE(73176)); t109837; });
for (Walk t109838(({ const Value t109840 = global(NM(50), SITE(73177)); ({ const Value t109841[] = {({ const Value t109843 = ({ Value t109842 = G.TOWNS_304; element(t109842, get(land3_55373, NM(80), SITE(73178))); }); truthy(t109843) ? t109843 : Value(object()); })}; invoke(t109840, NM(71), SITE(73179), t109841, uint32_t(1)); }); })); t109838.next();) { const Value t109839 = listOf(t109838.now()); Value id_55374 = element(t109839, 0.0); Value q2_55375 = element(t109839, 1.0);
{
Value R6_55376 = ({ Value t109845; t109845 = ({ const Value t109846 = get(land3_55373, NM(649), SITE(73180)); if (t109846.none()) goto L109844; element(t109846, id_55374); }); L109844: t109845; });
if (!truthy(R6_55376)) {
continue;
}
(void)({ const Value t109848 = R6_55376; Value t109847 = get(t109848, NM(98), SITE(73181)); if (t109847.none()) { t109847 = get(q2_55375, NM(98), SITE(73183)); set(t109848, NM(98), t109847, SITE(73182)); } t109847; });
if (truthy(({ const Value t109849 = get(q2_55375, NM(2870), SITE(73184)); !truthy(t109849) ? t109849 : Value(!truthy(get(R6_55376, NM(666), SITE(73185)))); }))) {
(void)({ const Value t109851 = R6_55376; Value t109850 = get(t109851, NM(2870), SITE(73186)); if (t109850.none()) { t109850 = get(q2_55375, NM(2870), SITE(73188)); set(t109851, NM(2870), t109850, SITE(73187)); } t109850; });
}
}
}
return undefined;
}
// tracksOf 9665
Value w7908(const Call& c) { (void)c;     Value q2_55396 = c[0]; 
return Value((2.0 * ({ double t109880 = Jround(num(add(get(q2_55396, NM(126), SITE(73202)), Value(0.3)))); (t109880 + Jround(num(add(get(q2_55396, NM(302), SITE(73203)), Value(0.3))))); })));
}
// coats 10326
Value w7961(const Call& c) { (void)c;     Value l_55810 = c[0]; 
return ({ const Value t110732 = l_55810; ({ const Value t110733[] = {Value(function(w7962, "", 1, {}, 2))}; invoke(t110732, NM(16), SITE(73910), t110733, uint32_t(1)); }); });
}
// function 10763
Value w8022(const Call& c) { (void)c;     Value v_56082 = c[0]; 
return Value((num(v_56082) * 0.92));
}
// roll 11043
Value w8041(const Call& c) { Globals& G = *now_; (void)c;     Value K2_56175 = c[0]; Value x_56176 = c[1]; Value r4_56177 = c[2]; Value z_56178 = c[3]; Value w_56179 = c[4]; Value t111237 = c[5]; if (t111237.undef()) t111237 = G.STEEL_423; Value rim4_56180 = t111237; 
(void)({ const Value t111238 = K2_56175; ({ const Value t111239[] = {listed({listed({x_56176, r4_56177, Value((num(z_56178) - (num(w_56179) / 2.0))), Value((num(r4_56177) - 1.6)), Value((num(r4_56177) - 1.6))}), listed({x_56176, r4_56177, Value(((num(z_56178) - (num(w_56179) / 2.0)) + 1.4)), r4_56177, r4_56177}), listed({x_56176, r4_56177, Value((num(add(z_56178, Value((num(w_56179) / 2.0)))) - 1.4)), r4_56177, r4_56177}), listed({x_56176, r4_56177, add(z_56178, Value((num(w_56179) / 2.0))), Value((num(r4_56177) - 1.6)), Value((num(r4_56177) - 1.6))})}), G.RUBBER_419, Value(16.0), Value(1.0), Value(0.04)}; invoke(t111238, NM(496), SITE(74124), t111239, uint32_t(5)); }); });
(void)({ const Value t111240 = K2_56175; ({ const Value t111241[] = {listed({listed({x_56176, r4_56177, Value(((num(z_56178) - (num(w_56179) / 2.0)) - 0.4)), Value((num(r4_56177) * 0.56)), Value((num(r4_56177) * 0.56))}), listed({x_56176, r4_56177, add(add(z_56178, Value((num(w_56179) / 2.0))), Value(0.4)), Value((num(r4_56177) * 0.56)), Value((num(r4_56177) * 0.56))})}), rim4_56180, Value(12.0), Value(1.0), Value(0.05)}; invoke(t111240, NM(496), SITE(74125), t111241, uint32_t(5)); }); });
(void)({ const Value t111242 = K2_56175; ({ const Value t111243[] = {listed({listed({x_56176, r4_56177, Value(((num(z_56178) - (num(w_56179) / 2.0)) - 1.6)), Value((num(r4_56177) * 0.17)), Value((num(r4_56177) * 0.17))}), listed({x_56176, r4_56177, add(add(z_56178, Value((num(w_56179) / 2.0))), Value(1.6)), Value((num(r4_56177) * 0.17)), Value((num(r4_56177) * 0.17))})}), G.DARK3_418, Value(6.0), Value(1.0), Value(0.1)}; invoke(t111242, NM(496), SITE(74126), t111243, uint32_t(5)); }); });
return undefined;
}
// function 11197
Value w8065(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_56255 = c.fn->held_()[0];  Value s2_56271 = c[0]; 
return ({ const Value t111486[] = {K2_56255, listed({Value(100.0), Value(21.0), Value((num(s2_56271) * 7.0))}), listed({Value(94.0), Value(48.0), Value((num(s2_56271) * 7.0))}), Value(2.0), G.DARK3_418}; call(G.rod_433, undefined, t111486, uint32_t(5)); });
}
// shell 11351
Value w8091(const Call& c) { Globals& G = *now_; (void)c;     Value s2_56357 = c[0]; 
Value d_56358 = ({ const Value t111673 = G.shells_449; ({ const Value t111674[] = {s2_56357}; invoke(t111673, NM(75), SITE(74223), t111674, uint32_t(1)); }); });
if (!truthy(d_56358)) {
(void)({ const Value t111675 = G.shells_449; ({ const Value t111676[] = {s2_56357, (d_56358 = add(add(TX(89), ({ const Value t111685 = ({ const Value t111683 = ({ Arr* t111677 = array(2); spread(t111677, s2_56357); spread(t111677, ({ const Value t111681 = ({ const Value t111680 = ({ const Value t111678 = s2_56357; ({ const Value t111679[] = {Value(0.0), (truthy(element(element(s2_56357, (num(lengthOf(s2_56357, SITE(74224))) - 1.0)), 0.0)) ? ({ 0.0; undefined; }) : Value((-1.0)))}; invoke(t111678, NM(74), SITE(74225), t111679, uint32_t(2)); }); }); invoke(t111680, NM(59), SITE(74226), nullptr, uint32_t(0)); }); ({ const Value t111682[] = {Value(function(w8092, "", 1, {}, 2))}; invoke(t111681, NM(16), SITE(74227), t111682, uint32_t(1)); }); })); Value{t111677}; }); ({ const Value t111684[] = {Value(function(w8093, "", 1, {}, 2))}; invoke(t111683, NM(16), SITE(74228), t111684, uint32_t(1)); }); }); ({ const Value t111686[] = {TX(69)}; invoke(t111685, NM(17), SITE(74229), t111686, uint32_t(1)); }); })), TX(91)))}; invoke(t111675, NM(76), SITE(74230), t111676, uint32_t(2)); }); });
}
return d_56358;
}
// back 11944
Value w8134(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56471 = c[0]; 
(void)({ const Value t112104[] = {P15_56471, TX(6953)}; call(G.line_468, undefined, t112104, uint32_t(2)); });
(void)({ const Value t112105 = P15_56471; ({ const Value t112106[] = {({ const Value t112107[] = {Value(63.5), Value(31.0), Value(79.0), Value(33.0), Value(2.5)}; call(G.pan_447, undefined, t112107, uint32_t(5)); }), Value(0.5), TX(123), Value(0.7)}; invoke(t112105, NM(117), SITE(74366), t112106, uint32_t(4)); }); });
(void)({ const Value t112108 = P15_56471; ({ const Value t112109[] = {({ const Value t112110[] = {Value((-24.0)), Value(79.6), Value(24.0), Value(81.8), Value(0.8)}; call(G.bx3_445, undefined, t112110, uint32_t(5)); }), TX(119), Value(0.8)}; invoke(t112108, NM(116), SITE(74367), t112109, uint32_t(3)); }); });
(void)({ const Value t112111[] = {P15_56471, listed({listed({Value(63.0), Value(64.0)}), listed({Value(86.0), Value(65.0)}), listed({Value(84.6), Value(86.0)}), listed({Value(68.0), Value(90.0)})}), TX(6954), Value(true), Value(2.2)}; call(G.lam_7283, undefined, t112111, uint32_t(5)); });
(void)({ const Value t112112 = P15_56471; ({ const Value t112113[] = {TX(287), ({ const Value t112114[] = {Value((-10.0)), Value(138.0), Value(10.0), Value(140.0), Value(0.8)}; call(G.bx3_445, undefined, t112114, uint32_t(5)); })}; invoke(t112112, NM(133), SITE(74368), t112113, uint32_t(2)); }); });
(void)({ const Value t112115 = P15_56471; ({ const Value t112116[] = {({ const Value t112117[] = {Value(58.0), Value(31.0), Value(70.0), Value(33.8), Value(1.0)}; call(G.bx3_445, undefined, t112117, uint32_t(5)); }), TX(6947)}; invoke(t112115, NM(129), SITE(74369), t112116, uint32_t(2)); }); });
return undefined;
}
// face 11985
Value w8137(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56475 = c[0]; 
if (equal(get(get(P15_56475, NM(171), SITE(74374)), NM(829), SITE(74375)), TX(734))) {
(void)({ const Value t112137[] = {P15_56475, G.PATROL_484}; call(G.livery_478, undefined, t112137, uint32_t(2)); });
}
return undefined;
}
// back 12389
Value w8168(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56557 = c[0]; 
for (Walk t112552(listed({listed({Value(70.0), Value(94.0)}), listed({Value(144.0), Value(93.0)}), listed({Value(200.0), Value(88.0)}), listed({Value(246.0), Value(82.0)})})); t112552.next();) { const Value t112553 = listOf(t112552.now()); Value y_56558 = element(t112553, 0.0); Value x_56559 = element(t112553, 1.0);
(void)({ const Value t112554 = P15_56557; ({ const Value t112555[] = {({ const Value t112556[] = {Value((num(x_56559) - 4.0)), y_56558, add(x_56559, Value(3.0)), add(y_56558, Value(6.0)), Value(1.4)}; call(G.bx3_445, undefined, t112556, uint32_t(5)); }), TX(119), Value(0.8)}; invoke(t112554, NM(129), SITE(74500), t112555, uint32_t(3)); }); });
}
(void)({ const Value t112557 = P15_56557; ({ const Value t112558[] = {TX(7006), Value(0.9), TX(123), Value(0.9)}; invoke(t112557, NM(117), SITE(74501), t112558, uint32_t(4)); }); });
(void)({ const Value t112559 = P15_56557; ({ const Value t112560[] = {TX(7007), Value(0.6), TX(123), Value(0.7)}; invoke(t112559, NM(128), SITE(74502), t112560, uint32_t(4)); }); });
(void)({ const Value t112561[] = {P15_56557, ({ const Value t112562[] = {listed({Value(10.0), Value(164.0), Value(6.0)}), listed({Value(76.0), Value(164.0), Value(6.0)}), listed({Value(71.0), Value(216.0), Value(8.0)}), listed({Value(10.0), Value(217.0), Value(6.0)})}; call(G.pp_444, undefined, t112562, uint32_t(4)); }), Value(164.0), Value(217.0), Value(2.2)}; call(G.pane_487, undefined, t112561, uint32_t(5)); });
(void)({ const Value t112563 = P15_56557; ({ const Value t112564[] = {({ const Value t112565[] = {listed({Value(10.0), Value(200.0), Value(2.0)}), listed({Value(73.0), Value(200.0), Value(2.0)}), listed({Value(71.0), Value(216.0), Value(6.0)}), listed({Value(10.0), Value(217.0), Value(6.0)})}; call(G.pp_444, undefined, t112565, uint32_t(4)); }), Value(200.0), Value(217.0), listed({listed({Value(0.0), listed({Value(176.0), Value(168.0), Value(150.0)}), Value(0.32)}), listed({Value(1.0), listed({Value(176.0), Value(168.0), Value(150.0)}), Value(0.32)})})}; invoke(t112563, NM(135), SITE(74503), t112564, uint32_t(4)); }); });
(void)({ const Value t112566[] = {P15_56557, Value(36.0), Value(57.0), TX(119), Value(100.0), Value(88.0), Value(0.0)}; call(G.bump_7286, undefined, t112566, uint32_t(7)); });
(void)({ const Value t112567[] = {P15_56557, listed({listed({Value(91.0), Value(82.0)}), listed({Value(102.0), Value(82.0)}), listed({Value(101.0), Value(136.0)}), listed({Value(92.6), Value(136.0)})}), TX(6994), Value(true), Value(1.6)}; call(G.lam_7283, undefined, t112567, uint32_t(5)); });
(void)({ const Value t112568 = P15_56557; ({ const Value t112569[] = {({ const Value t112570[] = {Value((-6.0)), Value(108.0), Value(3.0), Value(120.0), Value(2.0)}; call(G.bx3_445, undefined, t112570, uint32_t(5)); }), TX(119)}; invoke(t112568, NM(116), SITE(74504), t112569, uint32_t(2)); }); });
(void)({ const Value t112571 = P15_56557; ({ const Value t112572[] = {({ const Value t112573[] = {Value((-59.5)), Value(87.0), Value((-2.0)), Value(105.0), Value(2.0)}; call(G.bx3_445, undefined, t112573, uint32_t(5)); }), TX(281), Value(0.6)}; invoke(t112571, NM(116), SITE(74505), t112572, uint32_t(3)); }); });
(void)({ const Value t112574[] = {P15_56557, Value(96.0), TX(121), Value((-31.0))}; call(G.plate_7287, undefined, t112574, uint32_t(4)); });
(void)({ const Value t112575[] = {P15_56557, Value(22.0), Value(42.0), Value(74.0), Value(156.0), Value(4.0)}; call(G.rungs_489, undefined, t112575, uint32_t(6)); });
(void)({ const Value t112576 = P15_56557; ({ const Value t112577[] = {TX(287), ({ const Value t112578[] = {Value((-12.0)), Value(269.0), Value(12.0), Value(272.0), Value(1.0)}; call(G.bx3_445, undefined, t112578, uint32_t(5)); })}; invoke(t112576, NM(133), SITE(74506), t112577, uint32_t(2)); }); });
(void)({ const Value t112579[] = {P15_56557, Value((-58.0)), Value(31.0), Value(3.0)}; call(G.pipe_460, undefined, t112579, uint32_t(4)); });
return undefined;
}
// lid 13098
Value w8216(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56676 = c[0]; 
(void)({ const Value t113431 = P15_56676; ({ const Value t113432[] = {({ const Value t113433[] = {Value((-125.0)), Value(72.0), Value(125.0), Value(106.0)}; call(G.bx3_445, undefined, t113433, uint32_t(4)); }), TX(165)}; invoke(t113431, NM(116), SITE(74747), t113432, uint32_t(2)); }); });
(void)({ const Value t113434 = P15_56676; ({ const Value t113435[] = {({ const Value t113436[] = {Value((-125.0)), Value(110.0), Value(125.0), Value(114.0)}; call(G.bx3_445, undefined, t113436, uint32_t(4)); }), TX(165), Value(0.8)}; invoke(t113434, NM(116), SITE(74748), t113435, uint32_t(3)); }); });
return undefined;
}
// first 14750
Value w8345(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56973 = c[0]; 
for (Walk t115063(listed({Value(0.0)})); t115063.next();) { Value x_56974 = t115063.now();
{
Value d_56975 = ({ const Value t115064[] = {Value(358.0), Value(52.0), Value(372.0), Value(46.0), Value(5.0)}; call(G.pan_447, undefined, t115064, uint32_t(5)); });
(void)({ const Value t115065 = P15_56973; ({ const Value t115066[] = {d_56975, TX(113)}; invoke(t115065, NM(116), SITE(75237), t115066, uint32_t(2)); }); });
(void)({ const Value t115067 = P15_56973; ({ const Value t115068[] = {d_56975, Value(358.0), Value(373.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), TX(70), Value(0.0)})})}; invoke(t115067, NM(127), SITE(75238), t115068, uint32_t(4)); }); });
(void)({ const Value t115069 = P15_56973; ({ const Value t115070[] = {d_56975, Value(0.5), TX(123), Value(0.6)}; invoke(t115069, NM(117), SITE(75239), t115070, uint32_t(4)); }); });
}
}
return undefined;
}
// nose 16150
Value w8452(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57259 = c[0]; 
(void)({ const Value t116734[] = {P15_57259, Value((-138.0)), Value(92.0), Value(138.0), Value(136.0)}; call(G.dust_569, undefined, t116734, uint32_t(5)); });
(void)({ const Value t116735[] = {P15_57259, Value(142.0), listed({Value(190.0), Value(118.0), Value(304.0), Value(102.0), Value(20.0), Value((-3.0)), Value(2.0)}), Value(126.0), Value(92.0)}; call(G.moonface_566, undefined, t116735, uint32_t(5)); });
(void)({ const Value t116736[] = {P15_57259, ({ const Value t116737[] = {Value((-130.0)), Value(96.0), Value(130.0), Value(114.0)}; call(G.bx3_445, undefined, t116737, uint32_t(4)); }), Value(function(w8453, "", 0, {P15_57259}, 2))}; call(G.inside3_452, undefined, t116736, uint32_t(3)); });
for (Walk t116738(listed({Value(40.0), Value(84.0)})); t116738.next();) { Value x_57260 = t116738.now();
{
(void)({ const Value t116739 = P15_57259; ({ const Value t116740[] = {({ const Value t116741[] = {Value((num(x_57260) - 9.0)), Value(312.0), add(x_57260, Value(9.0)), Value(323.0), Value(2.0)}; call(G.bx3_445, undefined, t116741, uint32_t(5)); }), TX(70)}; invoke(t116739, NM(129), SITE(75827), t116740, uint32_t(2)); }); });
(void)({ const Value t116742 = P15_57259; ({ const Value t116743[] = {({ const Value t116744[] = {Value((num(x_57260) - 7.0)), Value(313.4), add(x_57260, Value(7.0)), Value(321.6), Value(2.0)}; call(G.bx3_445, undefined, t116744, uint32_t(5)); }), TX(118)}; invoke(t116742, NM(129), SITE(75828), t116743, uint32_t(2)); }); });
}
}
return undefined;
}
// function 19772
Value w8583(const Call& c) { Globals& G = *now_; (void)c;   const double m3_57988 = num(c.fn->held_()[0]); const Value o_57987 = c.fn->held_()[1];  Value q2_57991 = c[0]; 
return ({ Obj* t121543 = object(5); copyInto(t121543, q2_57991); t121543->put(NM(302), Value(m3_57988)); t121543->put(NM(295), (truthy(({ const Value t121548 = get(o_57987, NM(273), SITE(77579)); !truthy(t121548) ? t121548 : ({ const Value t121547[] = {q2_57991}; call(G.HALF2_644, undefined, t121547, uint32_t(1)); }); })) ? f191(({ const Value t121545 = ({ const Value t121544[] = {q2_57991}; call(G.HALF2_644, undefined, t121544, uint32_t(1)); }); ({ const Value t121546[] = {Value(function(w8584, "", 1, {}, 2))}; invoke(t121545, NM(16), SITE(77578), t121546, uint32_t(1)); }); }), 1.0, 0.0, 0.0, Value(false), Value(m3_57988)) : null)); t121543->put(NM(124), ({ Value t121549 = get(q2_57991, NM(268), SITE(77580)); f191(t121549, 1.0, 0.0, 0.0, get(q2_57991, NM(269), SITE(77581)), Value(m3_57988)); })); t121543->put(NM(66), (truthy(({ const Value t121555 = ({ const bool t121554 = equal(get(q2_57991, NM(267), SITE(77587)), TX(201)); t121554 ? Value(t121554) : get(q2_57991, NM(272), SITE(77588)); }); truthy(t121555) ? t121555 : Value(equal(get(q2_57991, NM(267), SITE(77589)), TX(205))); })) ? null : ({ Value t121552 = ({ const Value t121550 = get(q2_57991, NM(268), SITE(77582)); ({ const Value t121551[] = {Value(function(w8585, "", 3, {}, 2))}; invoke(t121550, NM(16), SITE(77583), t121551, uint32_t(1)); }); }); double t121553 = (truthy(get(q2_57991, NM(191), SITE(77585))) ? 0.0 : ((-num(element(element(get(q2_57991, NM(268), SITE(77584)), 1.0), 3.0))) * 0.3)); f191(t121552, 0.4, t121553, (num(element(element(get(q2_57991, NM(268), SITE(77586)), 1.0), 3.0)) * 0.32), Value(false), Value(m3_57988)); }))); Value{t121543}; });
}
// function 23995
Value w8670(const Call& c) { (void)c;     Value a2_58241 = c[0]; 
return element(a2_58241, 0.0);
}
// t 24044
Value f8699(double f3_58303, double o_58304, double r4_58305, Value a2_58295, double ux_58300, double uy_58301) { 
return ({ const Value t122220 = ({ const Value t122218 = listed({Value((num(add(element(get(a2_58295, NM(183), SITE(77957)), 0.0), Value((ux_58300 * f3_58303)))) - (uy_58301 * o_58304))), add(add(element(get(a2_58295, NM(183), SITE(77958)), 1.0), Value((uy_58301 * f3_58303))), Value((ux_58300 * o_58304))), Value(r4_58305)}); ({ const Value t122219[] = {Value(function(w8700, "", 1, {}, 2))}; invoke(t122218, NM(16), SITE(77959), t122219, uint32_t(1)); }); }); invoke(t122220, NM(17), SITE(77960), nullptr, uint32_t(0)); });
}
// spoke2 25473
Value w8730(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58417 = c[0]; const Value t122369 = listOf(c[1]); const Value t122370 = listOf(element(t122369, 0.0)); Value a2_58418 = element(t122370, 0.0); Value b_58419 = element(t122370, 1.0); const Value t122371 = listOf(element(t122369, 1.0)); Value c2_58420 = element(t122371, 0.0); Value d_58421 = element(t122371, 1.0); Value w_58422 = c[2]; Value v_58423 = c[3]; Value col_58424 = c[4]; 
double l_58425 = ({ double t122372 = (num(c2_58420) - num(a2_58418)); Jhypot(t122372, (num(d_58421) - num(b_58419))); }); double x_58426 = (((-(num(d_58421) - num(b_58419))) / l_58425) / 2.0); double y_58427 = (((num(c2_58420) - num(a2_58418)) / l_58425) / 2.0); Value q2_58428 = glue({TX(89), ({ const Value t122373[] = {add(a2_58418, Value((x_58426 * num(w_58422))))}; call(G.R_733, undefined, t122373, uint32_t(1)); }), TX(1), ({ const Value t122374[] = {add(b_58419, Value((y_58427 * num(w_58422))))}; call(G.R_733, undefined, t122374, uint32_t(1)); }), TX(69), ({ const Value t122375[] = {add(c2_58420, Value((x_58426 * num(v_58423))))}; call(G.R_733, undefined, t122375, uint32_t(1)); }), TX(1), ({ const Value t122376[] = {add(d_58421, Value((y_58427 * num(v_58423))))}; call(G.R_733, undefined, t122376, uint32_t(1)); }), TX(69), ({ const Value t122377[] = {Value((num(c2_58420) - (x_58426 * num(v_58423))))}; call(G.R_733, undefined, t122377, uint32_t(1)); }), TX(1), ({ const Value t122378[] = {Value((num(d_58421) - (y_58427 * num(v_58423))))}; call(G.R_733, undefined, t122378, uint32_t(1)); }), TX(69), ({ const Value t122379[] = {Value((num(a2_58418) - (x_58426 * num(w_58422))))}; call(G.R_733, undefined, t122379, uint32_t(1)); }), TX(1), ({ const Value t122380[] = {Value((num(b_58419) - (y_58427 * num(w_58422))))}; call(G.R_733, undefined, t122380, uint32_t(1)); }), TX(91)});
(void)({ const Value t122381 = P15_58417; ({ const Value t122382[] = {q2_58428, col_58424}; invoke(t122381, NM(116), SITE(77996), t122382, uint32_t(2)); }); });
(void)({ const Value t122383 = P15_58417; ({ const Value t122384[] = {q2_58428, Value(0.3), TX(70), Value(0.5)}; invoke(t122383, NM(117), SITE(77997), t122384, uint32_t(4)); }); });
return undefined;
}
// front 26950
Value w8784(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58685 = c[0]; 
Value b_58686 = ({ const Value t125497[] = {G.E15_775}; call(G.half_737, undefined, t125497, uint32_t(1)); });
(void)({ const Value t125498 = P15_58685; ({ const Value t125499[] = {b_58686}; invoke(t125498, NM(116), SITE(79026), t125499, uint32_t(1)); }); });
(void)({ const Value t125500 = P15_58685; ({ const Value t125501[] = {b_58686, Value(98.0), Value(330.0), listed({listed({Value(0.0), TX(1974), Value(0.8)}), listed({Value(0.6), TX(1974), Value(0.4)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t125500, NM(127), SITE(79027), t125501, uint32_t(4)); }); });
(void)({ const Value t125502 = P15_58685; ({ const Value t125503[] = {b_58686, Value((-112.0)), Value(112.0), listed({listed({Value(0.0), TX(1974), Value(0.6)}), listed({Value(0.08), TX(1974), Value(0.1)}), listed({Value(0.92), TX(1974), Value(0.1)}), listed({Value(1.0), TX(1974), Value(0.6)})})}; invoke(t125502, NM(131), SITE(79028), t125503, uint32_t(4)); }); });
(void)({ const Value t125504 = P15_58685; ({ const Value t125505[] = {b_58686, Value(0.9), TX(123), Value(0.75)}; invoke(t125504, NM(117), SITE(79029), t125505, uint32_t(4)); }); });
(void)({ const Value t125506 = P15_58685; ({ const Value t125507[] = {({ const Value t125508[] = {Value(96.6), Value(98.0), Value(15.0), Value(180.0)}; call(G.box4_742, undefined, t125508, uint32_t(4)); }), TX(116)}; invoke(t125506, NM(129), SITE(79030), t125507, uint32_t(2)); }); });
(void)({ const Value t125509[] = {P15_58685, Value(96.6), Value(98.0), Value(15.0), Value(180.0)}; call(G.CHROME2_755, undefined, t125509, uint32_t(5)); });
(void)({ const Value t125510 = P15_58685; ({ const Value t125511[] = {({ const Value t125512[] = {TX(8783)}; call(G.shut_739, undefined, t125512, uint32_t(1)); }), TX(116)}; invoke(t125510, NM(129), SITE(79031), t125511, uint32_t(2)); }); });
(void)({ const Value t125513[] = {P15_58685, Value(97.4), Value(277.0), Value(13.4), Value(82.0)}; call(G.CHROME2_755, undefined, t125513, uint32_t(5)); });
(void)({ const Value t125514 = P15_58685; ({ const Value t125515[] = {TX(8784), Value(0.7), TX(70), Value(0.6)}; invoke(t125514, NM(128), SITE(79032), t125515, uint32_t(4)); }); });
{ double y_58695 = 111.0;
for (; (y_58695 < 270.0); (void)(y_58695 = (y_58695 + 25.6))) {
(void)({ const Value t125517 = P15_58685; ({ const Value t125518[] = {glue({TX(8785), ({ const Value t125519[] = {Value(y_58695)}; call(G.R_733, undefined, t125519, uint32_t(1)); }), TX(8786)}), Value(1.8), listed({Value(90.0), Value(97.0), Value(102.0)}), Value(0.9)}; invoke(t125517, NM(128), SITE(79033), t125518, uint32_t(4)); }); });
} }
(void)({ const Value t125520 = P15_58685; ({ const Value t125521[] = {({ const Value t125522[] = {Value(70.0), Value(22.0), Value(46.0), Value(64.0), Value(3.0)}; call(G.box4_742, undefined, t125522, uint32_t(5)); }), TX(128)}; invoke(t125520, NM(129), SITE(79034), t125521, uint32_t(2)); }); });
(void)({ const Value t125523 = P15_58685; ({ const Value t125524[] = {({ const Value t125525[] = {Value(70.0), Value(22.0), Value(46.0), Value(64.0), Value(3.0)}; call(G.box4_742, undefined, t125525, uint32_t(5)); }), Value(22.0), Value(86.0), listed({listed({Value(0.0), TX(70), Value(0.7)}), listed({Value(1.0), TX(70), Value(0.3)})})}; invoke(t125523, NM(135), SITE(79035), t125524, uint32_t(4)); }); });
(void)({ const Value t125526 = P15_58685; ({ const Value t125527[] = {({ const Value t125528[] = {Value((-70.0)), Value(34.0), Value(140.0), Value(60.0)}; call(G.box4_742, undefined, t125528, uint32_t(4)); }), TX(70)}; invoke(t125526, NM(116), SITE(79036), t125527, uint32_t(2)); }); });
(void)({ const Value t125529 = P15_58685; ({ const Value t125530[] = {Value(106.0), Value(52.0), Value(29.0)}; invoke(t125529, NM(150), SITE(79037), t125530, uint32_t(3)); }); });
Value c2_58687 = ({ const Value t125531[] = {TX(8787)}; call(G.half_737, undefined, t125531, uint32_t(1)); });
(void)({ const Value t125532 = P15_58685; ({ const Value t125533[] = {c2_58687}; invoke(t125532, NM(116), SITE(79038), t125533, uint32_t(1)); }); });
(void)({ const Value t125534 = P15_58685; ({ const Value t125535[] = {c2_58687, Value(100.0), Value(280.0), listed({listed({Value(0.0), TX(1974), Value(0.7)}), listed({Value(0.5), TX(1974), Value(0.2)}), listed({Value(0.9), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.7)})})}; invoke(t125534, NM(127), SITE(79039), t125535, uint32_t(4)); }); });
(void)({ const Value t125536 = P15_58685; ({ const Value t125537[] = {c2_58687, Value((-97.0)), Value(97.0), listed({listed({Value(0.0), TX(1974), Value(0.6)}), listed({Value(0.08), TX(1974), Value(0.1)}), listed({Value(0.92), TX(1974), Value(0.1)}), listed({Value(1.0), TX(1974), Value(0.6)})})}; invoke(t125536, NM(131), SITE(79040), t125537, uint32_t(4)); }); });
(void)({ const Value t125538 = P15_58685; ({ const Value t125539[] = {c2_58687, Value(0.8), TX(123), Value(0.75)}; invoke(t125538, NM(117), SITE(79041), t125539, uint32_t(4)); }); });
(void)({ const Value t125540 = P15_58685; ({ const Value t125541[] = {({ const Value t125542[] = {TX(8788)}; call(G.shut_739, undefined, t125542, uint32_t(1)); }), TX(70)}; invoke(t125540, NM(129), SITE(79042), t125541, uint32_t(2)); }); });
(void)({ const Value t125543 = P15_58685; ({ const Value t125544[] = {({ const Value t125545[] = {Value((-3.6)), Value(200.0), Value(7.2), Value(50.0)}; call(G.box4_742, undefined, t125545, uint32_t(4)); }), TX(70)}; invoke(t125543, NM(116), SITE(79043), t125544, uint32_t(2)); }); });
(void)({ const Value t125546 = P15_58685; ({ const Value t125547[] = {TX(8789), Value(0.8), listed({Value(70.0), Value(77.0), Value(82.0)}), Value(0.8)}; invoke(t125546, NM(117), SITE(79044), t125547, uint32_t(4)); }); });
(void)({ const Value t125548 = P15_58685; ({ const Value t125549[] = {({ const Value t125550[] = {TX(8790)}; call(G.shut_739, undefined, t125550, uint32_t(1)); }), Value(202.0), Value(248.0), listed({listed({Value(0.0), listed({Value(26.0), Value(33.0), Value(38.0)})}), listed({Value(0.45), TX(273)}), listed({Value(1.0), G.PANE2_745})})}; invoke(t125548, NM(135), SITE(79045), t125549, uint32_t(4)); }); });
for (Walk t125551(listed({Value((-60.0)), Value(14.0)})); t125551.next();) { Value x_58696 = t125551.now();
(void)({ const Value t125552 = P15_58685; ({ const Value t125553[] = {glue({TX(89), x_58696, TX(8791), add(x_58696, Value(34.0)), TX(8792)}), Value(1.1), TX(70), Value(0.9)}; invoke(t125552, NM(117), SITE(79046), t125553, uint32_t(4)); }); });
}
Value v_58688 = ({ const Value t125554[] = {TX(8793)}; call(G.half_737, undefined, t125554, uint32_t(1)); });
(void)({ const Value t125555 = P15_58685; ({ const Value t125556[] = {v_58688, TX(116)}; invoke(t125555, NM(116), SITE(79047), t125556, uint32_t(2)); }); });
(void)({ const Value t125557 = P15_58685; ({ const Value t125558[] = {v_58688, Value(245.0), Value(268.4), listed({listed({Value(0.0), listed({Value(58.0), Value(66.0), Value(71.0)})}), listed({Value(0.4), listed({Value(120.0), Value(130.0), Value(136.0)})}), listed({Value(0.52), listed({Value(86.0), Value(98.0), Value(106.0)})}), listed({Value(0.8), TX(116)}), listed({Value(1.0), TX(92)})})}; invoke(t125557, NM(127), SITE(79048), t125558, uint32_t(4)); }); });
(void)({ const Value t125559 = P15_58685; ({ const Value t125560[] = {v_58688, Value(0.6), TX(70), Value(0.6)}; invoke(t125559, NM(117), SITE(79049), t125560, uint32_t(4)); }); });
for (Walk t125561(listed({Value(0.0), Value(30.0), Value(60.0)})); t125561.next();) { Value x_58697 = t125561.now();
{
Value q2_58698 = ({ const Value t125562[] = {x_58697, Value((276.4 - (num(x_58697) * 0.03))), Value(4.4), Value(2.6)}; call(G.ov4_741, undefined, t125562, uint32_t(4)); });
(void)({ const Value t125563 = P15_58685; const Value t125564 = element(t125563, (truthy(x_58697) ? TX(74) : TX(250))); ({ const Value t125565[] = {q2_58698, (truthy(({ const Value t125566[] = {P15_58685}; call(G.LIT2_752, undefined, t125566, uint32_t(1)); })) ? listed({Value(255.0), Value(186.0), Value(84.0)}) : TX(149))}; call(t125564, t125563, t125565, uint32_t(2)); }); });
(void)({ const Value t125567 = P15_58685; const Value t125568 = element(t125567, (truthy(x_58697) ? TX(7381) : TX(2564))); ({ const Value t125569[] = {q2_58698, Value(0.5), TX(70), Value(0.6)}; call(t125568, t125567, t125569, uint32_t(4)); }); });
}
}
(void)({ const Value t125570 = P15_58685; ({ const Value t125571[] = {({ const Value t125572[] = {Value(40.0), Value(285.0), Value(6.4)}; call(G.ov4_741, undefined, t125572, uint32_t(3)); }), TX(116)}; invoke(t125570, NM(129), SITE(79050), t125571, uint32_t(2)); }); });
(void)({ const Value t125573 = P15_58685; ({ const Value t125574[] = {({ const Value t125575[] = {Value(40.0), Value(285.0), Value(6.4)}; call(G.ov4_741, undefined, t125575, uint32_t(3)); }), Value(278.0), Value(292.0), listed({listed({Value(0.0), listed({Value(58.0), Value(66.0), Value(71.0)}), Value(0.8)}), listed({Value(1.0), TX(92), Value(0.5)})})}; invoke(t125573, NM(135), SITE(79051), t125574, uint32_t(4)); }); });
(void)({ const Value t125576 = P15_58685; ({ const Value t125577[] = {({ const Value t125578[] = {Value(40.0), Value(285.0), Value(4.4)}; call(G.ov4_741, undefined, t125578, uint32_t(3)); }), listed({Value(40.0), Value(45.0), Value(49.0)})}; invoke(t125576, NM(129), SITE(79052), t125577, uint32_t(2)); }); });
(void)({ const Value t125579 = P15_58685; ({ const Value t125580[] = {({ const Value t125581[] = {Value(40.0), Value(285.0), Value(6.4)}; call(G.ov4_741, undefined, t125581, uint32_t(3)); }), Value(0.5), TX(70), Value(0.6)}; invoke(t125579, NM(128), SITE(79053), t125580, uint32_t(4)); }); });
(void)({ const Value t125582 = P15_58685; ({ const Value t125583[] = {TX(8794), Value(1.8), TX(116), Value(1.0)}; invoke(t125582, NM(128), SITE(79054), t125583, uint32_t(4)); }); });
(void)({ const Value t125584 = P15_58685; ({ const Value t125585[] = {TX(8795), Value(1.8), TX(116), Value(1.0)}; invoke(t125584, NM(128), SITE(79055), t125585, uint32_t(4)); }); });
(void)({ const Value t125586 = P15_58685; ({ const Value t125587[] = {({ const Value t125588[] = {Value(118.6), Value(206.0), Value(18.0), Value(47.0), Value(2.6)}; call(G.box4_742, undefined, t125588, uint32_t(5)); }), TX(116)}; invoke(t125586, NM(129), SITE(79056), t125587, uint32_t(2)); }); });
(void)({ const Value t125589[] = {P15_58685, Value(118.6), Value(206.0), Value(18.0), Value(47.0)}; call(G.CHROME2_755, undefined, t125589, uint32_t(5)); });
(void)({ const Value t125590 = P15_58685; ({ const Value t125591[] = {({ const Value t125592[] = {Value(118.6), Value(206.0), Value(18.0), Value(47.0), Value(2.6)}; call(G.box4_742, undefined, t125592, uint32_t(5)); }), Value(0.6), TX(70), Value(0.6)}; invoke(t125590, NM(128), SITE(79057), t125591, uint32_t(4)); }); });
(void)({ const Value t125593 = P15_58685; ({ const Value t125594[] = {({ const Value t125595[] = {Value(68.0), Value(110.0), Value(34.0), Value(84.0), Value(4.0)}; call(G.box4_742, undefined, t125595, uint32_t(5)); }), TX(116)}; invoke(t125593, NM(129), SITE(79058), t125594, uint32_t(2)); }); });
(void)({ const Value t125596[] = {P15_58685, Value(68.0), Value(112.0), Value(34.0), Value(62.0)}; call(G.CHROME2_755, undefined, t125596, uint32_t(5)); });
(void)({ const Value t125597 = P15_58685; ({ const Value t125598[] = {({ const Value t125599[] = {Value(68.0), Value(174.0), Value(34.0), Value(17.0)}; call(G.box4_742, undefined, t125599, uint32_t(4)); }), listed({Value(26.0), Value(29.0), Value(31.0)})}; invoke(t125597, NM(129), SITE(79059), t125598, uint32_t(2)); }); });
{ double y_58699 = 176.0;
for (; (y_58699 < 190.0); (void)(y_58699 = (y_58699 + 2.6))) {
(void)({ const Value t125601 = P15_58685; ({ const Value t125602[] = {glue({TX(8796), ({ const Value t125603[] = {Value(y_58699)}; call(G.R_733, undefined, t125603, uint32_t(1)); }), TX(8797)}), Value(0.6), listed({Value(84.0), Value(91.0), Value(96.0)}), Value(0.7)}; invoke(t125601, NM(128), SITE(79060), t125602, uint32_t(4)); }); });
} }
(void)({ const Value t125604 = P15_58685; ({ const Value t125605[] = {({ const Value t125606[] = {Value(66.6), Value(190.6), Value(36.8), Value(4.4), Value(2.0)}; call(G.box4_742, undefined, t125606, uint32_t(5)); }), TX(128)}; invoke(t125604, NM(129), SITE(79061), t125605, uint32_t(2)); }); });
(void)({ const Value t125607 = P15_58685; ({ const Value t125608[] = {({ const Value t125609[] = {Value(66.6), Value(190.6), Value(36.8), Value(4.4), Value(2.0)}; call(G.box4_742, undefined, t125609, uint32_t(5)); }), Value(190.0), Value(195.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.5)})})}; invoke(t125607, NM(135), SITE(79062), t125608, uint32_t(4)); }); });
for (Walk t125610(listed({Value(118.0), Value(141.0), Value(174.0)})); t125610.next();) { Value y_58700 = t125610.now();
(void)({ const Value t125611 = P15_58685; ({ const Value t125612[] = {glue({TX(8798), y_58700, TX(8799)}), Value(0.8), TX(70), Value(0.5)}; invoke(t125611, NM(128), SITE(79063), t125612, uint32_t(4)); }); });
}
Value h4_58689 = ({ const Value t125613[] = {TX(8800)}; call(G.half_737, undefined, t125613, uint32_t(1)); });
(void)({ const Value t125614 = P15_58685; ({ const Value t125615[] = {h4_58689}; invoke(t125614, NM(116), SITE(79064), t125615, uint32_t(1)); }); });
(void)({ const Value t125616 = P15_58685; ({ const Value t125617[] = {h4_58689, Value(96.0), Value(202.0), listed({listed({Value(0.0), TX(1974), Value(0.6)}), listed({Value(0.8), TX(1974), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.7)})})}; invoke(t125616, NM(127), SITE(79065), t125617, uint32_t(4)); }); });
(void)({ const Value t125618 = P15_58685; ({ const Value t125619[] = {h4_58689, Value((-67.0)), Value(67.0), listed({listed({Value(0.0), TX(1974), Value(0.5)}), listed({Value(0.06), TX(113), Value(0.3)}), listed({Value(0.12), TX(1974), Value(0.1)}), listed({Value(0.88), TX(1974), Value(0.1)}), listed({Value(0.94), TX(113), Value(0.3)}), listed({Value(1.0), TX(1974), Value(0.5)})})}; invoke(t125618, NM(131), SITE(79066), t125619, uint32_t(4)); }); });
(void)({ const Value t125620 = P15_58685; ({ const Value t125621[] = {h4_58689, Value(0.7), TX(123), Value(0.75)}; invoke(t125620, NM(117), SITE(79067), t125621, uint32_t(4)); }); });
Value w_58690 = ({ const Value t125622[] = {TX(8801)}; call(G.shut_739, undefined, t125622, uint32_t(1)); });
(void)({ const Value t125623 = P15_58685; ({ const Value t125624[] = {w_58690}; invoke(t125623, NM(129), SITE(79068), t125624, uint32_t(1)); }); });
(void)({ const Value t125625 = P15_58685; ({ const Value t125626[] = {w_58690, Value(70.0), Value(119.0), listed({listed({Value(0.0), TX(1974), Value(0.7)}), listed({Value(0.5), TX(1974), Value(0.2)}), listed({Value(0.85), TX(113), Value(0.25)}), listed({Value(1.0), TX(113), Value(0.9)})})}; invoke(t125625, NM(135), SITE(79069), t125626, uint32_t(4)); }); });
(void)({ const Value t125627 = P15_58685; ({ const Value t125628[] = {w_58690, Value(0.7), TX(123), Value(0.75)}; invoke(t125627, NM(128), SITE(79070), t125628, uint32_t(4)); }); });
Value g_58691 = ({ const Value t125629[] = {TX(8802)}; call(G.half_737, undefined, t125629, uint32_t(1)); });
(void)({ const Value t125630 = P15_58685; ({ const Value t125631[] = {g_58691, TX(116)}; invoke(t125630, NM(116), SITE(79071), t125631, uint32_t(2)); }); });
(void)({ const Value t125632 = P15_58685; ({ const Value t125633[] = {g_58691, Value((-58.0)), Value(58.0), listed({listed({Value(0.0), listed({Value(70.0), Value(78.0), Value(84.0)})}), listed({Value(0.04), TX(92)}), listed({Value(0.09), listed({Value(120.0), Value(130.0), Value(136.0)})}), listed({Value(0.5), TX(116)}), listed({Value(0.91), listed({Value(120.0), Value(130.0), Value(136.0)})}), listed({Value(0.96), TX(92)}), listed({Value(1.0), listed({Value(70.0), Value(78.0), Value(84.0)})})})}; invoke(t125632, NM(131), SITE(79072), t125633, uint32_t(4)); }); });
(void)({ const Value t125634 = P15_58685; ({ const Value t125635[] = {g_58691, Value(82.0), Value(198.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(0.4), TX(70), Value(0.0)}), listed({Value(0.88), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.7)})})}; invoke(t125634, NM(127), SITE(79073), t125635, uint32_t(4)); }); });
(void)({ const Value t125636 = P15_58685; ({ const Value t125637[] = {g_58691, Value(0.7), TX(70), Value(0.6)}; invoke(t125636, NM(117), SITE(79074), t125637, uint32_t(4)); }); });
Value n3_58692 = ({ const Value t125638[] = {TX(8803)}; call(G.half_737, undefined, t125638, uint32_t(1)); });
(void)({ const Value t125639 = P15_58685; ({ const Value t125640[] = {n3_58692, TX(70)}; invoke(t125639, NM(116), SITE(79075), t125640, uint32_t(2)); }); });
(void)({ const Value t125641 = P15_58685; ({ const Value t125642[] = {n3_58692, Value(86.0), Value(187.0), listed({listed({Value(0.0), listed({Value(26.0), Value(29.0), Value(31.0)})}), listed({Value(1.0), listed({Value(62.0), Value(68.0), Value(72.0)})})})}; invoke(t125641, NM(127), SITE(79076), t125642, uint32_t(4)); }); });
{ double y_58701 = 88.0;
for (; (y_58701 < 186.0); (void)(y_58701 = (y_58701 + 1.9))) {
(void)({ const Value t125644 = P15_58685; ({ const Value t125645[] = {glue({TX(8804), ({ const Value t125646[] = {Value(y_58701)}; call(G.R_733, undefined, t125646, uint32_t(1)); }), TX(8805)}), Value(0.4), listed({Value(120.0), Value(128.0), Value(133.0)}), Value(0.4)}; invoke(t125644, NM(117), SITE(79077), t125645, uint32_t(4)); }); });
} }
{ double x_58702 = 1.9;
for (; (x_58702 < 49.0); (void)(x_58702 = (x_58702 + 1.9))) {
(void)({ const Value t125648 = P15_58685; ({ const Value t125649[] = {glue({TX(89), ({ const Value t125650[] = {Value(x_58702)}; call(G.R_733, undefined, t125650, uint32_t(1)); }), TX(8806), Value(((x_58702 > 44.0) ? 181.0 : 185.6))}), Value(0.3), listed({Value(120.0), Value(128.0), Value(133.0)}), Value(0.35)}; invoke(t125648, NM(128), SITE(79078), t125649, uint32_t(4)); }); });
} }
for (Walk t125651(listed({Value(0.0), Value(12.3), Value(24.6), Value(36.9)})); t125651.next();) { Value x_58703 = t125651.now();
{
(void)({ const Value t125652 = P15_58685; ({ const Value t125653[] = {glue({TX(89), x_58703, TX(8807)}), Value(2.4), TX(70), Value(0.6)}; invoke(t125652, NM(128), SITE(79079), t125653, uint32_t(4)); }); });
(void)({ const Value t125654 = P15_58685; ({ const Value t125655[] = {glue({TX(89), x_58703, TX(8807)}), Value(1.9), TX(128), Value(1.0)}; invoke(t125654, NM(128), SITE(79080), t125655, uint32_t(4)); }); });
(void)({ const Value t125656 = P15_58685; ({ const Value t125657[] = {glue({TX(89), Value((num(x_58703) - 0.3)), TX(8807)}), Value(0.6), TX(92), Value(0.5)}; invoke(t125656, NM(128), SITE(79081), t125657, uint32_t(4)); }); });
}
}
(void)({ const Value t125658 = P15_58685; ({ const Value t125659[] = {n3_58692, Value(0.5), TX(70), Value(0.8)}; invoke(t125658, NM(117), SITE(79082), t125659, uint32_t(4)); }); });
(void)({ const Value t125660 = P15_58685; ({ const Value t125661[] = {({ const Value t125662[] = {Value(0.0), Value(192.0), Value(8.0), Value(2.8)}; call(G.ov4_741, undefined, t125662, uint32_t(4)); }), listed({Value(150.0), Value(160.0), Value(166.0)})}; invoke(t125660, NM(116), SITE(79083), t125661, uint32_t(2)); }); });
(void)({ const Value t125663 = P15_58685; ({ const Value t125664[] = {({ const Value t125665[] = {Value(0.0), Value(192.0), Value(8.0), Value(2.8)}; call(G.ov4_741, undefined, t125665, uint32_t(4)); }), Value(0.4), TX(70), Value(0.6)}; invoke(t125663, NM(117), SITE(79084), t125664, uint32_t(4)); }); });
Value o_58693 = ({ const Value t125666[] = {TX(8808)}; call(G.shut_739, undefined, t125666, uint32_t(1)); });
(void)({ const Value t125667 = P15_58685; ({ const Value t125668[] = {o_58693, TX(116)}; invoke(t125667, NM(129), SITE(79085), t125668, uint32_t(2)); }); });
(void)({ const Value t125669 = P15_58685; ({ const Value t125670[] = {o_58693, Value(100.0), Value(121.0), listed({listed({Value(0.0), listed({Value(58.0), Value(66.0), Value(71.0)}), Value(0.9)}), listed({Value(0.55), TX(116), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.7)})})}; invoke(t125669, NM(135), SITE(79086), t125670, uint32_t(4)); }); });
(void)({ const Value t125671 = P15_58685; ({ const Value t125672[] = {o_58693, Value(0.6), TX(70), Value(0.6)}; invoke(t125671, NM(128), SITE(79087), t125672, uint32_t(4)); }); });
(void)({ const Value t125673 = P15_58685; ({ const Value t125674[] = {({ const Value t125675[] = {TX(8809)}; call(G.shut_739, undefined, t125675, uint32_t(1)); }), listed({Value(40.0), Value(45.0), Value(49.0)})}; invoke(t125673, NM(129), SITE(79088), t125674, uint32_t(2)); }); });
(void)({ const Value t125676 = P15_58685; ({ const Value t125677[] = {TX(7020), ({ const Value t125678[] = {TX(8810)}; call(G.shut_739, undefined, t125678, uint32_t(1)); }), listed({Value(140.0), Value(149.0), Value(154.0)})}; invoke(t125676, NM(133), SITE(79089), t125677, uint32_t(3)); }); });
(void)({ const Value t125679 = P15_58685; ({ const Value t125680[] = {TX(117), ({ const Value t125681[] = {TX(8811)}; call(G.shut_739, undefined, t125681, uint32_t(1)); }), listed({Value(152.0), Value(161.0), Value(166.0)})}; invoke(t125679, NM(133), SITE(79090), t125680, uint32_t(3)); }); });
(void)({ const Value t125682 = P15_58685; ({ const Value t125683[] = {TX(143), ({ const Value t125684[] = {TX(8812)}; call(G.shut_739, undefined, t125684, uint32_t(1)); }), listed({Value(206.0), Value(120.0), Value(40.0)})}; invoke(t125682, NM(133), SITE(79091), t125683, uint32_t(3)); }); });
(void)({ const Value t125685 = P15_58685; ({ const Value t125686[] = {({ const Value t125687[] = {Value(87.6), Value(110.8), Value(5.4)}; call(G.ov4_741, undefined, t125687, uint32_t(3)); }), Value(0.4), TX(119), Value(0.5)}; invoke(t125685, NM(128), SITE(79092), t125686, uint32_t(4)); }); });
(void)({ const Value t125688 = P15_58685; ({ const Value t125689[] = {({ const Value t125690[] = {Value(72.4), Value(110.8), Value(4.9)}; call(G.ov4_741, undefined, t125690, uint32_t(3)); }), Value(0.4), TX(119), Value(0.5)}; invoke(t125688, NM(128), SITE(79093), t125689, uint32_t(4)); }); });
(void)({ const Value t125691 = P15_58685; ({ const Value t125692[] = {({ const Value t125693[] = {TX(8813)}; call(G.shut_739, undefined, t125693, uint32_t(1)); }), Value(104.0), Value(118.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t125691, NM(135), SITE(79094), t125692, uint32_t(4)); }); });
Value u_58694 = ({ const Value t125694[] = {TX(8814)}; call(G.half_737, undefined, t125694, uint32_t(1)); });
(void)({ const Value t125695 = P15_58685; ({ const Value t125696[] = {u_58694, TX(116)}; invoke(t125695, NM(116), SITE(79095), t125696, uint32_t(2)); }); });
(void)({ const Value t125697 = P15_58685; ({ const Value t125698[] = {u_58694, Value(27.0), Value(80.0), listed({listed({Value(0.0), listed({Value(54.0), Value(58.0), Value(60.0)})}), listed({Value(0.34), listed({Value(96.0), Value(102.0), Value(104.0)})}), listed({Value(0.46), listed({Value(60.0), Value(70.0), Value(76.0)})}), listed({Value(0.5), listed({Value(150.0), Value(164.0), Value(174.0)})}), listed({Value(0.85), listed({Value(204.0), Value(214.0), Value(220.0)})}), listed({Value(1.0), TX(92)})})}; invoke(t125697, NM(127), SITE(79096), t125698, uint32_t(4)); }); });
(void)({ const Value t125699 = P15_58685; ({ const Value t125700[] = {u_58694, Value((-122.0)), Value(122.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.08), TX(70), Value(0.0)}), listed({Value(0.92), TX(70), Value(0.0)}), listed({Value(1.0), TX(70), Value(0.4)})})}; invoke(t125699, NM(131), SITE(79097), t125700, uint32_t(4)); }); });
(void)({ const Value t125701 = P15_58685; ({ const Value t125702[] = {u_58694, Value(0.7), TX(70), Value(0.65)}; invoke(t125701, NM(117), SITE(79098), t125702, uint32_t(4)); }); });
(void)({ const Value t125703 = P15_58685; ({ const Value t125704[] = {({ const Value t125705[] = {Value(37.0), Value(64.0), Value(6.0), Value(6.0), Value(0.6)}; call(G.box4_742, undefined, t125705, uint32_t(5)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t125703, NM(129), SITE(79099), t125704, uint32_t(2)); }); });
(void)({ const Value t125706 = P15_58685; ({ const Value t125707[] = {({ const Value t125708[] = {Value(37.0), Value(64.0), Value(6.0), Value(6.0), Value(0.6)}; call(G.box4_742, undefined, t125708, uint32_t(5)); }), Value(0.5), TX(128), Value(0.8)}; invoke(t125706, NM(128), SITE(79100), t125707, uint32_t(4)); }); });
for (Walk t125709(listed({listed({Value(20.0), Value(57.0)}), listed({Value(20.0), Value(45.0)}), listed({Value(98.0), Value(57.0)}), listed({Value(98.0), Value(45.0)})})); t125709.next();) { const Value t125710 = listOf(t125709.now()); Value x_58704 = element(t125710, 0.0); Value y_58705 = element(t125710, 1.0);
(void)({ const Value t125711 = P15_58685; ({ const Value t125712[] = {({ const Value t125713[] = {x_58704, y_58705, Value(1.0)}; call(G.ov4_741, undefined, t125713, uint32_t(3)); }), listed({Value(96.0), Value(103.0), Value(108.0)})}; invoke(t125711, NM(129), SITE(79101), t125712, uint32_t(2)); }); });
}
(void)({ const Value t125714 = P15_58685; ({ const Value t125715[] = {Value(0.0), Value(53.0), Value(30.0), Value(15.0)}; invoke(t125714, NM(136), SITE(79102), t125715, uint32_t(4)); }); });
return undefined;
}
// round6 28247
Value w8859(const Call& c) { (void)c;     Value P15_58998 = c[0]; Value d_58999 = c[1]; Value w_59000 = c[2]; Value y02_59001 = c[3]; Value y12_59002 = c[4]; Value t126965 = c[5]; if (t126965.undef()) t126965 = Value(1.0); Value k_59003 = t126965; 
(void)({ const Value t126966 = P15_58998; ({ const Value t126967[] = {d_58999, y02_59001, y12_59002, listed({listed({Value(0.0), TX(1974), Value((0.7 * num(k_59003)))}), listed({Value(0.2), TX(1974), Value((0.24 * num(k_59003)))}), listed({Value(0.46), TX(1974), Value(0.0)}), listed({Value(0.74), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value((0.4 * num(k_59003)))})})}; invoke(t126966, NM(127), SITE(79565), t126967, uint32_t(4)); }); });
for (Walk t126968(listed({Value(1.0), Value((-1.0))})); t126968.next();) { Value s2_59004 = t126968.now();
(void)({ const Value t126969 = P15_58998; ({ const Value t126970[] = {d_58999, Value(((num(s2_59004) * num(w_59000)) * 0.7)), Value((num(s2_59004) * num(w_59000))), listed({listed({Value(0.0), TX(1974), Value(0.0)}), listed({Value(0.6), TX(1974), Value((0.16 * num(k_59003)))}), listed({Value(1.0), TX(1974), Value((0.55 * num(k_59003)))})})}; invoke(t126969, NM(131), SITE(79566), t126970, uint32_t(4)); }); });
}
return undefined;
}
// rear 28461
Value w8873(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59078 = c[0]; 
Value D11_59079 = ({ const Value t127272[] = {G.B10_815}; call(G.sym_803, undefined, t127272, uint32_t(1)); });
(void)({ const Value t127273 = P15_59078; ({ const Value t127274[] = {Value(74.4), Value(31.7), Value(22.5)}; invoke(t127273, NM(150), SITE(79682), t127274, uint32_t(3)); }); });
(void)({ const Value t127275[] = {P15_59078, Value(124.0), Value(14.0), Value(33.0)}; call(G.under2_809, undefined, t127275, uint32_t(4)); });
(void)({ const Value t127276 = P15_59078; ({ const Value t127277[] = {D11_59079}; invoke(t127276, NM(116), SITE(79683), t127277, uint32_t(1)); }); });
(void)({ const Value t127278[] = {P15_59078, D11_59079, Value(87.0), Value(25.0), Value(144.0)}; call(G.round6_807, undefined, t127278, uint32_t(5)); });
(void)({ const Value t127279[] = {P15_59078, D11_59079, Value(57.0), Value(62.6), Value(65.4), TX(113), Value(0.55)}; call(G.band3_808, undefined, t127279, uint32_t(7)); });
(void)({ const Value t127280[] = {P15_59078, D11_59079, Value(34.0), Value(46.0), Value(58.0), TX(281), Value(0.4)}; call(G.band3_808, undefined, t127280, uint32_t(7)); });
(void)({ const Value t127281[] = {P15_59078, TX(9042), TX(9043), Value(104.0), Value(136.0)}; call(G.pane3_810, undefined, t127281, uint32_t(5)); });
(void)({ const Value t127282 = P15_59078; ({ const Value t127283[] = {TX(9044), Value(0.4), TX(123), Value(0.3)}; invoke(t127282, NM(128), SITE(79684), t127283, uint32_t(4)); }); });
(void)({ const Value t127284 = P15_59078; ({ const Value t127285[] = {TX(9045), Value(98.0), Value(105.0), listed({listed({Value(0.0), TX(281), Value(0.3)}), listed({Value(0.4), TX(113), Value(0.5)}), listed({Value(1.0), TX(113), Value(0.15)})})}; invoke(t127284, NM(127), SITE(79685), t127285, uint32_t(4)); }); });
(void)({ const Value t127286 = P15_59078; ({ const Value t127287[] = {TX(9046), Value(0.5), TX(123), Value(0.55)}; invoke(t127286, NM(117), SITE(79686), t127287, uint32_t(4)); }); });
(void)({ const Value t127288 = P15_59078; ({ const Value t127289[] = {TX(9047), Value(0.55), TX(123), Value(0.85)}; invoke(t127288, NM(128), SITE(79687), t127289, uint32_t(4)); }); });
(void)({ const Value t127290 = P15_59078; ({ const Value t127291[] = {TX(9048), Value(72.0), Value(98.0), listed({listed({Value(0.0), TX(281), Value(0.4)}), listed({Value(0.5), TX(281), Value(0.12)}), listed({Value(1.0), TX(113), Value(0.22)})})}; invoke(t127290, NM(135), SITE(79688), t127291, uint32_t(4)); }); });
(void)({ const Value t127292 = P15_59078; ({ const Value t127293[] = {({ const Value t127294[] = {Value(27.0), Value(74.0), Value(1.5)}; call(G.ell_805, undefined, t127294, uint32_t(3)); }), TX(281)}; invoke(t127292, NM(116), SITE(79689), t127293, uint32_t(2)); }); });
(void)({ const Value t127295 = P15_59078; ({ const Value t127296[] = {({ const Value t127297[] = {Value(27.0), Value(74.0), Value(1.1)}; call(G.ell_805, undefined, t127297, uint32_t(3)); }), TX(152)}; invoke(t127295, NM(116), SITE(79690), t127296, uint32_t(2)); }); });
(void)({ const Value t127298 = P15_59078; ({ const Value t127299[] = {TX(9049), Value(0.9), TX(70)}; invoke(t127298, NM(117), SITE(79691), t127299, uint32_t(3)); }); });
(void)({ const Value t127300 = P15_59078; ({ const Value t127301[] = {TX(9050), Value(0.7), TX(70), Value(0.9)}; invoke(t127300, NM(117), SITE(79692), t127301, uint32_t(4)); }); });
(void)({ const Value t127302 = P15_59078; ({ const Value t127303[] = {({ const Value t127304[] = {Value(19.0), Value(106.4), Value(1.9), Value(1.4)}; call(G.ell_805, undefined, t127304, uint32_t(4)); }), TX(70)}; invoke(t127302, NM(116), SITE(79693), t127303, uint32_t(2)); }); });
Value L5_59080 = TX(9051);
(void)({ const Value t127305 = P15_59078; ({ const Value t127306[] = {L5_59080, TX(70)}; invoke(t127305, NM(129), SITE(79694), t127306, uint32_t(2)); }); });
(void)({ const Value t127307 = P15_59078; ({ const Value t127308[] = {TX(60), TX(9052), listed({Value(168.0), Value(28.0), Value(30.0)})}; invoke(t127307, NM(133), SITE(79695), t127308, uint32_t(3)); }); });
Value C7_59081 = TX(9053);
(void)({ const Value t127309 = P15_59078; ({ const Value t127310[] = {C7_59081, listed({Value(178.0), Value(183.0), Value(187.0)})}; invoke(t127309, NM(129), SITE(79696), t127310, uint32_t(2)); }); });
(void)({ const Value t127311 = P15_59078; ({ const Value t127312[] = {C7_59081, Value(68.0), Value(82.0), listed({listed({Value(0.0), TX(70), Value(0.2)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t127311, NM(135), SITE(79697), t127312, uint32_t(4)); }); });
(void)({ const Value t127313 = P15_59078; ({ const Value t127314[] = {C7_59081, Value(0.4), listed({Value(70.0), Value(74.0), Value(78.0)}), Value(0.8)}; invoke(t127313, NM(128), SITE(79698), t127314, uint32_t(4)); }); });
for (Walk t127315(listed({Value(84.0), Value(86.6), Value(89.0)})); t127315.next();) { Value y_59084 = t127315.now();
(void)({ const Value t127316 = P15_59078; ({ const Value t127317[] = {glue({TX(89), Value((56.0 - ((89.0 - num(y_59084)) * 0.5))), TX(1), y_59084, TX(7205), add(y_59084, Value(0.8))}), Value(0.22), TX(70), Value(0.3)}; invoke(t127316, NM(128), SITE(79699), t127317, uint32_t(4)); }); });
}
for (Walk t127318(listed({listed({TX(144), Value(56.0), Value(73.8), Value(4.5)}), listed({TX(143), Value(69.4), Value(74.9), Value(5.3)})})); t127318.next();) { const Value t127319 = listOf(t127318.now()); Value k_59085 = element(t127319, 0.0); Value x_59086 = element(t127319, 1.0); Value y_59087 = element(t127319, 2.0); Value r4_59088 = element(t127319, 3.0);
{
(void)({ const Value t127320 = P15_59078; ({ const Value t127321[] = {({ const Value t127322[] = {x_59086, y_59087, add(r4_59088, Value(0.7))}; call(G.ell_805, undefined, t127322, uint32_t(3)); }), listed({Value(92.0), Value(98.0), Value(103.0)})}; invoke(t127320, NM(129), SITE(79700), t127321, uint32_t(2)); }); });
(void)({ const Value t127323 = P15_59078; ({ const Value t127324[] = {k_59085, ({ const Value t127325[] = {x_59086, y_59087, r4_59088}; call(G.ell_805, undefined, t127325, uint32_t(3)); }), listed({Value(206.0), Value(211.0), Value(214.0)})}; invoke(t127323, NM(133), SITE(79701), t127324, uint32_t(3)); }); });
(void)({ const Value t127326 = P15_59078; ({ const Value t127327[] = {({ const Value t127328[] = {x_59086, y_59087, Value((num(r4_59088) * 0.55))}; call(G.ell_805, undefined, t127328, uint32_t(3)); }), Value(0.4), listed({Value(120.0), Value(126.0), Value(131.0)}), Value(0.8)}; invoke(t127326, NM(128), SITE(79702), t127327, uint32_t(4)); }); });
(void)({ const Value t127329 = P15_59078; ({ const Value t127330[] = {({ const Value t127331[] = {Value((num(x_59086) - (num(r4_59088) * 0.3))), add(y_59087, Value((num(r4_59088) * 0.4))), Value((num(r4_59088) * 0.32)), Value((num(r4_59088) * 0.2))}; call(G.ell_805, undefined, t127331, uint32_t(4)); }), TX(92), Value(0.7)}; invoke(t127329, NM(129), SITE(79703), t127330, uint32_t(3)); }); });
}
}
(void)({ const Value t127332 = P15_59078; ({ const Value t127333[] = {L5_59080, Value(0.5), TX(123), Value(0.8)}; invoke(t127332, NM(128), SITE(79704), t127333, uint32_t(4)); }); });
(void)({ const Value t127334 = P15_59078; ({ const Value t127335[] = {TX(9054), Value(0.5), TX(123), Value(0.75)}; invoke(t127334, NM(128), SITE(79705), t127335, uint32_t(4)); }); });
Value N8_59082 = TX(9055);
(void)({ const Value t127336 = P15_59078; ({ const Value t127337[] = {N8_59082, Value(38.0), Value(59.0), listed({listed({Value(0.0), TX(281), Value(0.25)}), listed({Value(0.8), TX(281), Value(0.75)}), listed({Value(1.0), TX(1974), Value(0.85)})})}; invoke(t127336, NM(127), SITE(79706), t127337, uint32_t(4)); }); });
(void)({ const Value t127338 = P15_59078; ({ const Value t127339[] = {N8_59082, Value(0.4), TX(123), Value(0.5)}; invoke(t127338, NM(117), SITE(79707), t127339, uint32_t(4)); }); });
(void)({ const Value t127340 = P15_59078; ({ const Value t127341[] = {({ const Value t127342[] = {Value(0.0), Value(48.4), Value(34.0), Value(18.0), Value(0.8)}; call(G.box5_806, undefined, t127342, uint32_t(5)); }), TX(70)}; invoke(t127340, NM(116), SITE(79708), t127341, uint32_t(2)); }); });
(void)({ const Value t127343 = P15_59078; ({ const Value t127344[] = {Value(0.0), Value(48.4), Value(31.0), Value(15.4)}; invoke(t127343, NM(136), SITE(79709), t127344, uint32_t(4)); }); });
(void)({ const Value t127345 = P15_59078; ({ const Value t127346[] = {TX(9056), TX(70)}; invoke(t127345, NM(116), SITE(79710), t127346, uint32_t(2)); }); });
(void)({ const Value t127347 = P15_59078; ({ const Value t127348[] = {Value((-48.4)), Value(30.6), Value(5.6), Value(5.6), Value(false)}; invoke(t127347, NM(153), SITE(79711), t127348, uint32_t(5)); }); });
(void)({ const Value t127349 = P15_59078; ({ const Value t127350[] = {TX(9057), Value(0.5), TX(123), Value(0.6)}; invoke(t127349, NM(128), SITE(79712), t127350, uint32_t(4)); }); });
Value G23_59083 = TX(9058);
(void)({ const Value t127351 = P15_59078; ({ const Value t127352[] = {G23_59083}; invoke(t127351, NM(116), SITE(79713), t127352, uint32_t(1)); }); });
(void)({ const Value t127353 = P15_59078; ({ const Value t127354[] = {G23_59083, Value(103.0), Value(109.0), listed({listed({Value(0.0), TX(1974), Value(0.6)}), listed({Value(0.6), TX(120), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.6)})})}; invoke(t127353, NM(127), SITE(79714), t127354, uint32_t(4)); }); });
(void)({ const Value t127355 = P15_59078; ({ const Value t127356[] = {TX(9059), Value(0.5), TX(123), Value(0.8)}; invoke(t127355, NM(117), SITE(79715), t127356, uint32_t(4)); }); });
(void)({ const Value t127357 = P15_59078; ({ const Value t127358[] = {TX(287), TX(9060)}; invoke(t127357, NM(133), SITE(79716), t127358, uint32_t(2)); }); });
if (!truthy(get(get(P15_59078, NM(171), SITE(79717)), NM(1194), SITE(79718)))) {
{
Value U2_59089 = TX(9061);
(void)({ const Value t127359 = P15_59078; ({ const Value t127360[] = {U2_59089}; invoke(t127359, NM(129), SITE(79719), t127360, uint32_t(1)); }); });
(void)({ const Value t127361 = P15_59078; ({ const Value t127362[] = {TX(9061), Value(60.0), Value(71.0), listed({listed({Value(0.0), TX(1974), Value(0.6)}), listed({Value(0.45), TX(1974), Value(0.15)}), listed({Value(1.0), TX(1974), Value(0.5)})})}; invoke(t127361, NM(131), SITE(79720), t127362, uint32_t(4)); }); });
(void)({ const Value t127363 = P15_59078; ({ const Value t127364[] = {TX(9062), Value((-60.0)), Value((-71.0)), listed({listed({Value(0.0), TX(1974), Value(0.6)}), listed({Value(0.45), TX(1974), Value(0.15)}), listed({Value(1.0), TX(1974), Value(0.5)})})}; invoke(t127363, NM(131), SITE(79721), t127364, uint32_t(4)); }); });
(void)({ const Value t127365 = P15_59078; ({ const Value t127366[] = {U2_59089, Value(0.4), TX(123), Value(0.6)}; invoke(t127365, NM(128), SITE(79722), t127366, uint32_t(4)); }); });
Value W9_59090 = TX(9063);
(void)({ const Value t127367 = P15_59078; ({ const Value t127368[] = {W9_59090}; invoke(t127367, NM(116), SITE(79723), t127368, uint32_t(1)); }); });
(void)({ const Value t127369 = P15_59078; ({ const Value t127370[] = {W9_59090, Value(124.6), Value(130.2), listed({listed({Value(0.0), TX(1974), Value(0.7)}), listed({Value(0.5), TX(281), Value(0.15)}), listed({Value(1.0), TX(113), Value(0.75)})})}; invoke(t127369, NM(127), SITE(79724), t127370, uint32_t(4)); }); });
(void)({ const Value t127371 = P15_59078; ({ const Value t127372[] = {W9_59090, Value(0.4), TX(123), Value(0.6)}; invoke(t127371, NM(117), SITE(79725), t127372, uint32_t(4)); }); });
}
}
return undefined;
}
// dash 28584
Value w8876(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59102 = c[0]; 
(void)({ const Value t127474 = P15_59102; ({ const Value t127475[] = {TX(9097), listed({Value(46.0), Value(49.0), Value(52.0)})}; invoke(t127474, NM(116), SITE(79771), t127475, uint32_t(2)); }); });
(void)({ const Value t127476 = P15_59102; ({ const Value t127477[] = {TX(9098), Value((-26.0)), Value((-12.0)), listed({listed({Value(0.0), TX(70), Value(0.0)}), listed({Value(1.0), listed({Value(112.0), Value(116.0), Value(119.0)}), Value(0.7)})})}; invoke(t127476, NM(127), SITE(79772), t127477, uint32_t(4)); }); });
Value H7_59103 = TX(9099);
(void)({ const Value t127478 = P15_59102; ({ const Value t127479[] = {H7_59103, TX(70)}; invoke(t127478, NM(116), SITE(79773), t127479, uint32_t(2)); }); });
(void)({ const Value t127480 = P15_59102; ({ const Value t127481[] = {TX(9100), Value(0.8), listed({Value(128.0), Value(132.0), Value(134.0)}), Value(0.6)}; invoke(t127480, NM(117), SITE(79774), t127481, uint32_t(4)); }); });
(void)({ const Value t127482[] = {P15_59102, Value((-30.4)), Value((-30.0)), Value(5.8), listed({Value(82.0), Value(86.0), Value(89.0)})}; call(G.vent3_831, undefined, t127482, uint32_t(5)); });
(void)({ const Value t127483 = P15_59102; ({ const Value t127484[] = {TX(9101), Value((-60.0)), Value((-20.0)), listed({listed({Value(0.0), listed({Value(74.0), Value(78.0), Value(81.0)})}), listed({Value(1.0), listed({Value(134.0), Value(138.0), Value(141.0)})})})}; invoke(t127483, NM(127), SITE(79775), t127484, uint32_t(4)); }); });
(void)({ const Value t127485[] = {P15_59102, Value(31.4), Value((-25.4)), Value(10.6), Value(7.4), Value(4.0)}; call(G.slats2_832, undefined, t127485, uint32_t(6)); });
(void)({ const Value t127486[] = {P15_59102, Value(43.2), Value((-25.4)), Value(10.6), Value(7.4), Value(4.0)}; call(G.slats2_832, undefined, t127486, uint32_t(6)); });
(void)({ const Value t127487 = P15_59102; ({ const Value t127488[] = {({ const Value t127489[] = {Value(37.2), Value((-33.6)), Value(21.0), Value(5.6), Value(0.8)}; call(G.box5_806, undefined, t127489, uint32_t(5)); }), TX(70)}; invoke(t127487, NM(116), SITE(79776), t127488, uint32_t(2)); }); });
(void)({ const Value t127490 = P15_59102; ({ const Value t127491[] = {({ const Value t127492[] = {Value(37.2), Value((-40.4)), Value(21.0), Value(5.6), Value(0.8)}; call(G.box5_806, undefined, t127492, uint32_t(5)); }), TX(70)}; invoke(t127490, NM(116), SITE(79777), t127491, uint32_t(2)); }); });
(void)({ const Value t127493 = P15_59102; ({ const Value t127494[] = {({ const Value t127495[] = {Value(37.2), Value((-39.6)), Value(11.0), Value(2.2), Value(0.3)}; call(G.box5_806, undefined, t127495, uint32_t(5)); }), listed({Value(54.0), Value(74.0), Value(82.0)})}; invoke(t127493, NM(116), SITE(79778), t127494, uint32_t(2)); }); });
for (Walk t127496(listed({Value(30.0), Value(37.2), Value(44.4)})); t127496.next();) { Value x_59104 = t127496.now();
{
(void)({ const Value t127497 = P15_59102; ({ const Value t127498[] = {({ const Value t127499[] = {x_59104, Value((-47.6)), Value(2.9)}; call(G.ell_805, undefined, t127499, uint32_t(3)); }), TX(70)}; invoke(t127497, NM(116), SITE(79779), t127498, uint32_t(2)); }); });
(void)({ const Value t127500 = P15_59102; ({ const Value t127501[] = {({ const Value t127502[] = {x_59104, Value((-47.6)), Value(2.9)}; call(G.ell_805, undefined, t127502, uint32_t(3)); }), Value(0.5), TX(152), Value(0.7)}; invoke(t127500, NM(117), SITE(79780), t127501, uint32_t(4)); }); });
(void)({ const Value t127503 = P15_59102; ({ const Value t127504[] = {glue({TX(89), x_59104, TX(9102)}), Value(0.5), TX(152), Value(0.9)}; invoke(t127503, NM(117), SITE(79781), t127504, uint32_t(4)); }); });
}
}
(void)({ const Value t127505 = P15_59102; ({ const Value t127506[] = {TX(9103), Value(0.5), TX(70), Value(0.6)}; invoke(t127505, NM(117), SITE(79782), t127506, uint32_t(4)); }); });
(void)({ const Value t127507 = P15_59102; ({ const Value t127508[] = {TX(9104), Value(0.6), TX(70), Value(0.7)}; invoke(t127507, NM(117), SITE(79783), t127508, uint32_t(4)); }); });
(void)({ const Value t127509[] = {P15_59102, Value(74.0), Value((-28.6)), Value(4.0), listed({Value(82.0), Value(86.0), Value(89.0)})}; call(G.vent3_831, undefined, t127509, uint32_t(5)); });
(void)({ const Value t127510[] = {P15_59102, Value(50.0), Value(21.0)}; call(G.mirror_811, undefined, t127510, uint32_t(3)); });
return undefined;
}
// draw 31487
Value w9000(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59810 = c[0]; 
Value s2_59811 = TX(10116);
(void)({ const Value t132485 = P15_59810; ({ const Value t132486[] = {s2_59811, listed({Value(150.0), Value(154.0), Value(157.0)})}; invoke(t132485, NM(129), SITE(81737), t132486, uint32_t(2)); }); });
(void)({ const Value t132487 = P15_59810; ({ const Value t132488[] = {s2_59811, Value((-6.0)), Value(4.6), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), TX(92), Value(0.25)})})}; invoke(t132487, NM(135), SITE(81738), t132488, uint32_t(4)); }); });
(void)({ const Value t132489 = P15_59810; ({ const Value t132490[] = {s2_59811, Value(0.35), TX(70), Value(0.8)}; invoke(t132489, NM(128), SITE(81739), t132490, uint32_t(4)); }); });
for (Walk t132491(listed({Value(1.2), Value((-1.0)), Value((-3.2))})); t132491.next();) { Value y_59814 = t132491.now();
(void)({ const Value t132492 = P15_59810; ({ const Value t132493[] = {({ const Value t132494[] = {Value(11.0), y_59814, Value(3.6), Value(1.4), Value(0.3)}; call(G.rr_837, undefined, t132494, uint32_t(5)); }), listed({Value(28.0), Value(30.0), Value(33.0)})}; invoke(t132492, NM(116), SITE(81740), t132493, uint32_t(2)); }); });
}
Value l_59812 = TX(10117);
(void)({ const Value t132495 = P15_59810; ({ const Value t132496[] = {l_59812, listed({Value(48.0), Value(51.0), Value(54.0)})}; invoke(t132495, NM(116), SITE(81741), t132496, uint32_t(2)); }); });
(void)({ const Value t132497 = P15_59810; ({ const Value t132498[] = {l_59812, Value(0.4), TX(70), Value(0.8)}; invoke(t132497, NM(117), SITE(81742), t132498, uint32_t(4)); }); });
(void)({ const Value t132499[] = {P15_59810, Value(18.4), Value(2.8), listed({Value(38.0), Value(40.0), Value(43.0)}), listed({Value(116.0), Value(121.0), Value(124.0)})}; call(G.rim2_848, undefined, t132499, uint32_t(5)); });
Value b_59813 = TX(10118);
(void)({ const Value t132500 = P15_59810; ({ const Value t132501[] = {b_59813, listed({Value(48.0), Value(51.0), Value(54.0)})}; invoke(t132500, NM(116), SITE(81743), t132501, uint32_t(2)); }); });
(void)({ const Value t132502 = P15_59810; ({ const Value t132503[] = {b_59813, Value((-11.0)), Value(6.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), listed({Value(130.0), Value(136.0), Value(140.0)}), Value(0.35)})})}; invoke(t132502, NM(127), SITE(81744), t132503, uint32_t(4)); }); });
(void)({ const Value t132504 = P15_59810; ({ const Value t132505[] = {b_59813, Value(0.45), TX(70), Value(0.85)}; invoke(t132504, NM(117), SITE(81745), t132505, uint32_t(4)); }); });
(void)({ const Value t132506 = P15_59810; ({ const Value t132507[] = {({ const Value t132508[] = {Value(0.0), Value(0.0), Value(3.8)}; call(G.el_838, undefined, t132508, uint32_t(3)); }), Value(0.4), TX(70), Value(0.7)}; invoke(t132506, NM(117), SITE(81746), t132507, uint32_t(4)); }); });
return undefined;
}
// draw 32911
Value w9056(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60247 = c[0]; 
(void)({ const Value t134884 = P15_60247; ({ const Value t134885[] = {({ const Value t134886[] = {Value(0.0), Value(0.0), Value(16.3)}; call(G.ell_805, undefined, t134886, uint32_t(3)); }), Value(3.1), listed({Value(22.0), Value(23.0), Value(24.0)}), Value(1.0)}; invoke(t134884, NM(117), SITE(82687), t134885, uint32_t(4)); }); });
(void)({ const Value t134887 = P15_60247; ({ const Value t134888[] = {({ const Value t134889[] = {Value(0.0), Value(0.0), Value(17.2)}; call(G.ell_805, undefined, t134889, uint32_t(3)); }), Value(0.7), listed({Value(96.0), Value(101.0), Value(104.0)}), Value(0.55)}; invoke(t134887, NM(117), SITE(82688), t134888, uint32_t(4)); }); });
(void)({ const Value t134890 = P15_60247; ({ const Value t134891[] = {({ const Value t134892[] = {Value(0.0), Value(0.0), Value(15.0)}; call(G.ell_805, undefined, t134892, uint32_t(3)); }), Value(0.5), TX(70), Value(0.9)}; invoke(t134890, NM(117), SITE(82689), t134891, uint32_t(4)); }); });
{ double i_60248 = 0.0;
for (; (i_60248 < 52.0); (i_60248 = (i_60248 + 1.0))) {
{
double a2_60249 = (i_60248 * 0.1208);
(void)({ const Value t134894 = P15_60247; ({ const Value t134895[] = {glue({TX(89), ({ const Value t134896 = Value((14.9 * std::cos(a2_60249))); ({ const Value t134897[] = {Value(2.0)}; invoke(t134896, NM(437), SITE(82690), t134897, uint32_t(1)); }); }), TX(1), ({ const Value t134898 = Value((14.9 * std::sin(a2_60249))); ({ const Value t134899[] = {Value(2.0)}; invoke(t134898, NM(437), SITE(82691), t134899, uint32_t(1)); }); }), TX(69), ({ const Value t134900 = Value((15.5 * std::cos(a2_60249))); ({ const Value t134901[] = {Value(2.0)}; invoke(t134900, NM(437), SITE(82692), t134901, uint32_t(1)); }); }), TX(1), ({ const Value t134902 = Value((15.5 * std::sin(a2_60249))); ({ const Value t134903[] = {Value(2.0)}; invoke(t134902, NM(437), SITE(82693), t134903, uint32_t(1)); }); })}), Value(0.2), listed({Value(92.0), Value(97.0), Value(100.0)}), Value(0.5)}; invoke(t134894, NM(117), SITE(82694), t134895, uint32_t(4)); }); });
}
} }
for (Walk t134904(listed({Value(4.0), Value(176.0), Value(270.0)})); t134904.next();) { Value a2_60250 = t134904.now();
{
double c2_60251 = std::cos(((num(a2_60250) * M_PI) / 180.0)); double s2_60252 = std::sin(((num(a2_60250) * M_PI) / 180.0)); Value S44_60254 = glue({TX(89), f9057(4.0, 3.4, c2_60251, s2_60252), TX(69), f9057(10.0, 2.3, c2_60251, s2_60252), TX(69), f9057(15.0, 2.8, c2_60251, s2_60252), TX(69), f9057(15.0, (-2.8), c2_60251, s2_60252), TX(69), f9057(10.0, (-2.3), c2_60251, s2_60252), TX(69), f9057(4.0, (-3.4), c2_60251, s2_60252), TX(91)});
(void)({ const Value t134905 = P15_60247; ({ const Value t134906[] = {S44_60254, listed({Value(44.0), Value(47.0), Value(50.0)})}; invoke(t134905, NM(116), SITE(82695), t134906, uint32_t(2)); }); });
(void)({ const Value t134907 = P15_60247; ({ const Value t134908[] = {S44_60254, Value(0.3), listed({Value(104.0), Value(109.0), Value(113.0)}), Value(0.7)}; invoke(t134907, NM(117), SITE(82696), t134908, uint32_t(4)); }); });
(void)({ const Value t134909 = P15_60247; ({ const Value t134910[] = {glue({TX(89), f9057(8.0, 1.0, c2_60251, s2_60252), TX(69), f9057(13.4, 1.3, c2_60251, s2_60252), TX(69), f9057(13.4, (-1.3), c2_60251, s2_60252), TX(69), f9057(8.0, (-1.0), c2_60251, s2_60252), TX(91)}), TX(70)}; invoke(t134909, NM(116), SITE(82697), t134910, uint32_t(2)); }); });
}
}
(void)({ const Value t134911 = P15_60247; ({ const Value t134912[] = {({ const Value t134913[] = {Value(0.0), Value(0.0), Value(5.9)}; call(G.ell_805, undefined, t134913, uint32_t(3)); }), listed({Value(28.0), Value(30.0), Value(31.0)})}; invoke(t134911, NM(116), SITE(82698), t134912, uint32_t(2)); }); });
(void)({ const Value t134914 = P15_60247; ({ const Value t134915[] = {({ const Value t134916[] = {Value(0.0), Value(0.0), Value(5.9)}; call(G.ell_805, undefined, t134916, uint32_t(3)); }), Value((-6.0)), Value(6.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), listed({Value(120.0), Value(125.0), Value(128.0)}), Value(0.5)})})}; invoke(t134914, NM(127), SITE(82699), t134915, uint32_t(4)); }); });
(void)({ const Value t134917 = P15_60247; ({ const Value t134918[] = {({ const Value t134919[] = {Value(0.0), Value(0.0), Value(5.9)}; call(G.ell_805, undefined, t134919, uint32_t(3)); }), Value(0.4), TX(70), Value(0.9)}; invoke(t134917, NM(117), SITE(82700), t134918, uint32_t(4)); }); });
(void)({ const Value t134920 = P15_60247; ({ const Value t134921[] = {({ const Value t134922[] = {Value(0.0), Value(0.0), Value(6.6), Value(1.7), Value(0.4)}; call(G.box5_806, undefined, t134922, uint32_t(5)); }), listed({Value(70.0), Value(74.0), Value(77.0)})}; invoke(t134920, NM(116), SITE(82701), t134921, uint32_t(2)); }); });
(void)({ const Value t134923 = P15_60247; ({ const Value t134924[] = {({ const Value t134925[] = {Value(0.0), Value(0.0), Value(6.6), Value(1.7), Value(0.4)}; call(G.box5_806, undefined, t134925, uint32_t(5)); }), Value(0.2), TX(152), Value(0.7)}; invoke(t134923, NM(117), SITE(82702), t134924, uint32_t(4)); }); });
return undefined;
}
// function 35441
Value w9195(const Call& c) { (void)c;   const Value X_61068 = c.fn->held_()[0]; const Value L5_61067 = c.fn->held_()[1];  const Value t139649 = listOf(c[0]); Value x_61076 = element(t139649, 0.0); Value d_61077 = element(t139649, 1.0); 
return listed({Value(Jmin(num(x_61076), (num(({ const Value t139650[] = {Value((num(L5_61067) - num(d_61077)))}; call(X_61068, undefined, t139650, uint32_t(1)); })) * 0.97))), Value((num(L5_61067) - num(d_61077)))});
}
// at19 35619
Value f9224(double i_61213, Value shut3_61207, Value a2_61206, Value n3_61208) { 
return (truthy(shut3_61207) ? element(a2_61206, Jmod(num(add(Value(i_61213), n3_61208)), num(n3_61208))) : element(a2_61206, Jmax(0.0, Jmin((num(n3_61208) - 1.0), i_61213))));
}
// door 36127
Value w9288(const Call& c) { Globals& G = *now_; (void)c;     Value D11_61515 = c[0]; 
(void)({ const Value t140711 = D11_61515; ({ const Value t140712[] = {TX(11384), Value(0.5), TX(70), Value(0.7)}; invoke(t140711, NM(117), SITE(84712), t140712, uint32_t(4)); }); });
Value I2_61516 = TX(11385);
(void)({ const Value t140713 = D11_61515; ({ const Value t140714[] = {I2_61516, listed({Value(62.0), Value(66.0), Value(70.0)})}; invoke(t140713, NM(116), SITE(84713), t140714, uint32_t(2)); }); });
(void)({ const Value t140715 = D11_61515; ({ const Value t140716[] = {I2_61516, listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(1.0), TX(70), Value(0.1)})})}; invoke(t140715, NM(127), SITE(84714), t140716, uint32_t(2)); }); });
(void)({ const Value t140717 = D11_61515; ({ const Value t140718[] = {I2_61516, Value(0.4), TX(70), Value(0.7)}; invoke(t140717, NM(48), SITE(84715), t140718, uint32_t(4)); }); });
(void)({ const Value t140719[] = {D11_61515, Value(5.0), Value(10.0)}; call(G.opener_957, undefined, t140719, uint32_t(3)); });
(void)({ const Value t140720 = D11_61515; ({ const Value t140721[] = {TX(11386), listed({Value(30.0), Value(33.0), Value(36.0)}), Value(1.0), Value(5.0)}; invoke(t140720, NM(116), SITE(84716), t140721, uint32_t(4)); }); });
(void)({ const Value t140722 = D11_61515; ({ const Value t140723[] = {TX(11387), Value(0.6), listed({Value(112.0), Value(118.0), Value(122.0)}), Value(0.55), Value(5.0)}; invoke(t140722, NM(117), SITE(84717), t140723, uint32_t(5)); }); });
(void)({ const Value t140724 = D11_61515; ({ const Value t140725[] = {({ const Value t140726 = D11_61515; ({ const Value t140727[] = {Value(24.0), Value(20.6), Value(34.0), Value(22.6), Value(0.8)}; invoke(t140726, NM(488), SITE(84718), t140727, uint32_t(5)); }); }), TX(70), Value(0.8), Value(5.4)}; invoke(t140724, NM(116), SITE(84719), t140725, uint32_t(4)); }); });
(void)({ const Value t140728[] = {D11_61515, Value(9.0), Value(31.0), Value(7.0)}; call(G.speaker2_956, undefined, t140728, uint32_t(4)); });
return undefined;
}
// homeAt 37636
Value w9383(const Call& c) { (void)c;     Value K2_61861 = c[0]; Value X_61862 = c[1]; Value t142393 = c[2]; if (t142393.undef()) t142393 = X_61862; Value X2_61863 = t142393; 
return ({ const Value t142394 = get(K2_61861, NM(450), SITE(85570)); ({ const Value t142395[] = {Value(function(w9384, "", 1, {K2_61861, X_61862, X2_61863}, 2))}; invoke(t142394, NM(208), SITE(85571), t142395, uint32_t(1)); }); });
}
// function 37667
Value w9388(const Call& c) { (void)c;   const Value X_61876 = c.fn->held_()[0]; const Value r4_61877 = c.fn->held_()[1];  Value i_61878 = c[0]; 
return Value(((({ Value t142405 = get(i_61878, NM(101), SITE(85592)); !equal(t142405, ({ 0.0; undefined; })); }) && !equal(get(i_61878, NM(83), SITE(85593)), TX(486))) ? (less(X_61876, Value((num(get(i_61878, NM(103), SITE(85584))) - num(r4_61877))), 1) && less(X_61876, add(get(i_61878, NM(101), SITE(85585)), r4_61877), 0)) : (((!equal(get(i_61878, NM(83), SITE(85586)), TX(486)) && !equal(get(i_61878, NM(83), SITE(85587)), TX(587))) || less(Value(std::fabs((num(X_61876) - num(get(i_61878, NM(103), SITE(85588)))))), r4_61877, 0)) && ({ double t142404 = std::fabs((num(X_61876) - num(get(i_61878, NM(103), SITE(85589))))); less(Value(t142404), ((equal(get(i_61878, NM(83), SITE(85590)), TX(54)) || equal(get(i_61878, NM(83), SITE(85591)), TX(55))) ? Value(90.0) : r4_61877), 0); }))));
}
// cell 38901
Value w9448(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_62085 = c[0]; 
Value b_62086 = ({ const Value t142722 = get(self, NM(1743), SITE(85828)); ({ const Value t142723[] = {i_62085}; invoke(t142722, NM(75), SITE(85829), t142723, uint32_t(1)); }); });
if (({ Value t142724 = b_62086; !equal(t142724, ({ 0.0; undefined; })); })) {
return b_62086;
}
Value w_62087 = get(self, NM(4), SITE(85830)); Value sd_62088 = get(w_62087, NM(516), SITE(85831)); Value RG_62090 = get(get(w_62087, NM(104), SITE(85832)), NM(649), SITE(85833));
(void)(b_62086 = null);
{ double t_62092 = 0.0;
for (; ((t_62092 < 7.0) && !truthy(b_62086)); (t_62092 = (t_62092 + 1.0))) {
{
double s2_62093 = ({ Value t142728 = ({ Value t142727 = add(i_62085, Value(0.2)); add(t142727, Value((0.6 * num(({ const Value t142726[] = {sd_62088, Value((2620.0 + t_62092)), i_62085}; call(G.hash_268, undefined, t142726, uint32_t(3)); }))))); }); (num(t142728) * G.CELL3_1080); }); const Value t142731 = listOf(({ const Value t142729 = w_62087; ({ const Value t142730[] = {Value(s2_62093)}; invoke(t142729, NM(658), SITE(85834), t142730, uint32_t(1)); }); })); Value ka_62094 = element(t142731, 0.0); Value kb_62095 = element(t142731, 1.0); Value u_62096 = element(t142731, 2.0); Value name_62097 = (less(u_62096, Value(0.5), 1) ? kb_62095 : ka_62094); Value T6_62098 = element(get(self, NM(1174), SITE(85835)), name_62097);
if ((!truthy(T6_62098) || ({ Value t142732 = f9449(0.0, sd_62088, i_62085); less(t142732, element(T6_62098, 0.0), 1); }))) {
continue;
}
(void)(b_62086 = ({ const Value t142733 = self; ({ const Value t142734[] = {Value(s2_62093), element(T6_62098, (1.0 + ({ double t142737 = ({ double t142736 = std::floor(({ Value t142735 = f9449(1.0, sd_62088, i_62085); (num(t142735) * (num(lengthOf(T6_62098, SITE(85836))) - 1.0)); })); (t142736 + double(i32(t_62092) >> (u32(1.0) & 31))); }); Jmod(t142737, (num(lengthOf(T6_62098, SITE(85837))) - 1.0)); }))), name_62097, i_62085, Value(t_62092)}; invoke(t142733, NM(222), SITE(85838), t142734, uint32_t(5)); }); }));
}
} }
if (less(get(get(self, NM(1743), SITE(85839)), NM(111), SITE(85840)), Value(400.0), 1)) {
(void)({ const Value t142738 = get(self, NM(1743), SITE(85841)); invoke(t142738, NM(478), SITE(85842), nullptr, uint32_t(0)); });
}
(void)({ const Value t142739 = get(self, NM(1743), SITE(85843)); ({ const Value t142740[] = {i_62085, b_62086}; invoke(t142739, NM(76), SITE(85844), t142740, uint32_t(2)); }); });
return b_62086;
}
// rowers 39478
Value w9489(const Call& c) { Globals& G = *now_; (void)c;     Value K2_62331 = c[0]; Value i_62332 = c[1]; Value T6_62333 = c[2]; 
const Value t143317 = T6_62333; needObject(t143317); Value r4_62334 = get(t143317, NM(61), SITE(86278)); Value R6_62335 = ({ const Value t143318[] = {K2_62331}; call(G.river_1106, undefined, t143318, uint32_t(1)); });
if (((!truthy(R6_62335) || less(get(get(K2_62331, NM(207), SITE(86279)), NM(577), SITE(86280)), Value((-2.5)), 0)) || less(get(get(K2_62331, NM(504), SITE(86281)), NM(608), SITE(86282)), Value(8.0), 0))) {
return undefined;
}
double z_62336 = (130.0 + (30.0 * num(({ const Value t143319[] = {Value(1.0)}; call(r4_62334, undefined, t143319, uint32_t(1)); })))); double dir_62337 = (less(({ const Value t143320[] = {Value(2.0)}; call(r4_62334, undefined, t143320, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)); double m3_62338 = ({ Value t143321 = get(K2_62331, NM(116), SITE(86283)); (num(t143321) / num(add(Value(z_62336), get(K2_62331, NM(517), SITE(86284))))); }); Value y_62339 = ({ const Value t143322 = K2_62331; ({ const Value t143323[] = {get(R6_62335, NM(677), SITE(86285)), Value(z_62336)}; invoke(t143322, NM(524), SITE(86286), t143323, uint32_t(2)); }); }); double h4_62340 = Jmod(num(get(get(K2_62331, NM(268), SITE(86287)), NM(174), SITE(86288))), 24.0); bool eight_62341 = ((h4_62340 < 10.0) || (h4_62340 > 16.5)); Value x_62342 = ({ Value t143326 = get(i_62332, NM(103), SITE(86289)); add(t143326, ({ const Value t143324[] = {K2_62331, Value(400.0), Value((eight_62341 ? 4.6 : 1.4)), ({ const Value t143325[] = {Value(3.0)}; call(r4_62334, undefined, t143325, uint32_t(1)); }), Value(dir_62337)}; call(G.run4_1107, undefined, t143324, uint32_t(5)); })); }); const Value t143327 = K2_62331; needObject(t143327); Value c2_62343 = get(t143327, NM(186), SITE(86290));
{ double b_62344 = 0.0;
for (; (b_62344 < (eight_62341 ? 1.0 : 4.0)); (b_62344 = (b_62344 + 1.0))) {
{
Value X_62345 = ({ const Value t143329 = K2_62331; ({ const Value t143330[] = {Value((num(add(x_62342, Value((b_62344 * 9.0)))) - 12.0)), Value((z_62336 + (b_62344 * 3.0)))}; invoke(t143329, NM(523), SITE(86291), t143330, uint32_t(2)); }); }); double L5_62346 = (eight_62341 ? 17.6 : 4.4); double n3_62347 = (eight_62341 ? 9.0 : 1.0);
if ((less(X_62345, Value((num(get(get(K2_62331, NM(488), SITE(86292)), NM(7), SITE(86293))) - 40.0)), 0) || less(X_62345, add(get(K2_62331, NM(526), SITE(86294)), Value(40.0)), 1))) {
continue;
}
Value P15_62348 = ({ const Value t143331[] = {K2_62331, X_62345, y_62339, Value(m3_62338), get(T6_62333, NM(49), SITE(86295)), Value(dir_62337)}; call(G.pen_1102, undefined, t143331, uint32_t(6)); });
(void)({ const double t143332 = 0.7; set(get(K2_62331, NM(186), SITE(86296)), NM(290), Value(t143332), SITE(86297)); t143332; });
(void)({ const Value t143333 = P15_62348; ({ const Value t143334[] = {listed({listed({Value(((-L5_62346) / 2.0)), Value(0.05)}), listed({Value((((-L5_62346) / 2.0) + 0.8)), Value(0.32)}), listed({Value(((L5_62346 / 2.0) - 0.8)), Value(0.32)}), listed({Value((L5_62346 / 2.0)), Value(0.05)})}), ({ const Value t143335 = T6_62333; ({ const Value t143336[] = {(eight_62341 ? listed({Value(206.0), Value(186.0), Value(132.0)}) : ({ Value t143337 = listed({listed({Value(186.0), Value(74.0), Value(54.0)}), listed({Value(212.0), Value(172.0), Value(66.0)}), listed({Value(72.0), Value(118.0), Value(96.0)})}); element(t143337, Jmod(b_62344, 3.0)); }))}; invoke(t143335, NM(484), SITE(86298), t143336, uint32_t(1)); }); })}; invoke(t143333, NM(487), SITE(86299), t143334, uint32_t(2)); }); });
double beat3_62349 = (({ Value t143338 = get(K2_62331, NM(507), SITE(86300)); (num(t143338) * G.TAU10_1097); }) / (eight_62341 ? 2.0 : 2.6)); double lean6_62350 = (0.34 * std::sin(beat3_62349));
{ double e_62351 = 0.0;
for (; (e_62351 < n3_62347); (e_62351 = (e_62351 + 1.0))) {
{
double a2_62352 = (eight_62341 ? ((-6.6) + (e_62351 * 1.55)) : 0.0);
(void)({ const Value t143340 = P15_62348; ({ const Value t143341[] = {listed({listed({listed({Value(a2_62352), Value(0.3)}), listed({Value((a2_62352 + lean6_62350)), Value(1.1)})})}), ({ const Value t143342 = T6_62333; ({ const Value t143343[] = {listed({Value(64.0), Value(92.0), Value(130.0)})}; invoke(t143342, NM(484), SITE(86301), t143343, uint32_t(1)); }); }), Value(Jmax(1.1, (0.3 * m3_62338)))}; invoke(t143340, NM(210), SITE(86302), t143341, uint32_t(3)); }); });
(void)({ const Value t143346 = ({ const Value t143344 = T6_62333; ({ const Value t143345[] = {listed({Value(188.0), Value(152.0), Value(126.0)})}; invoke(t143344, NM(484), SITE(86303), t143345, uint32_t(1)); }); }); set(c2_62343, NM(27), t143346, SITE(86304)); t143346; });
(void)({ const Value t143347 = c2_62343; invoke(t143347, NM(119), SITE(86305), nullptr, uint32_t(0)); });
(void)({ const Value t143348 = c2_62343; ({ const Value t143349[] = {({ const Value t143350 = P15_62348; ({ const Value t143351[] = {Value((a2_62352 + (lean6_62350 * 1.1)))}; invoke(t143350, NM(481), SITE(86306), t143351, uint32_t(1)); }); }), ({ const Value t143352 = P15_62348; ({ const Value t143353[] = {Value(1.28)}; invoke(t143352, NM(485), SITE(86307), t143353, uint32_t(1)); }); }), Value(Jmax(0.7, (0.15 * m3_62338))), Value(0.0), Value(G.TAU10_1097)}; invoke(t143348, NM(275), SITE(86308), t143349, uint32_t(5)); }); });
(void)({ const Value t143354 = c2_62343; invoke(t143354, NM(204), SITE(86309), nullptr, uint32_t(0)); });
if ((e_62351 < 8.0)) {
{
double q2_62353 = (std::cos(beat3_62349) * 1.3);
(void)({ const Value t143355 = P15_62348; ({ const Value t143356[] = {listed({listed({listed({Value((a2_62352 + lean6_62350)), Value(0.75)}), listed({Value((a2_62352 + q2_62353)), Value((0.02 + ((std::sin(beat3_62349) > 0.0) ? 0.5 : 0.0)))})})}), get(T6_62333, NM(49), SITE(86310)), Value(0.7)}; invoke(t143355, NM(210), SITE(86311), t143356, uint32_t(3)); }); });
}
}
}
} }
}
} }
return undefined;
}
// function 39648
Value w9510(const Call& c) { (void)c;   const double X_62503 = num(c.fn->held_()[0]);  Value q2_62505 = c[0]; 
return Value(((equal(get(q2_62505, NM(83), SITE(86640)), TX(486)) && (X_62503 > (num(get(q2_62505, NM(103), SITE(86641))) - 40.0))) && less(Value(X_62503), add(get(q2_62505, NM(101), SITE(86642)), Value(40.0)), 0)));
}
// hi 39655
Value f9513(double X_62517, Value dx_62472, Value i0_62469, Value N8_62470, Value Y_62474) { Globals& G = *now_; 
Value u_62518 = ({ const Value t143846[] = {Value(((X_62517 / num(dx_62472)) - num(i0_62469))), Value(0.0), Value((num(N8_62470) - 1.001))}; call(G.clamp4_264, undefined, t143846, uint32_t(3)); }); double j_62519 = double(i32(num(u_62518)) | i32(0.0));
return ({ const Value t143847[] = {element(Y_62474, j_62519), element(Y_62474, (j_62519 + 1.0)), Value((num(u_62518) - j_62519))}; call(G.mix3_265, undefined, t143847, uint32_t(3)); });
}
// squares 40514
Value w9590(const Call& c) { Globals& G = *now_; (void)c;     Value K2_62894 = c[0]; 
for (Walk t144686(get(K2_62894, NM(450), SITE(87142))); t144686.next();) { Value i_62895 = t144686.now();
if (equal(get(i_62895, NM(83), SITE(87143)), TX(587))) {
{
if (equal(get(i_62895, NM(603), SITE(87144)), TX(511))) {
(void)({ const Value t144687[] = {K2_62894, i_62895, Value(63.0), Value(150.0)}; call(G.before_1165, undefined, t144687, uint32_t(4)); });
} else {
if (equal(get(i_62895, NM(603), SITE(87145)), TX(11607))) {
(void)({ const Value t144688[] = {K2_62894, i_62895, Value(63.0), Value(142.0), Value(function(w9591, "", 1, {K2_62894, i_62895}, 2))}; call(G.before_1165, undefined, t144688, uint32_t(5)); });
} else {
if (equal(get(i_62895, NM(603), SITE(87146)), TX(11608))) {
(void)({ const Value t144689[] = {K2_62894, i_62895, Value(63.0), Value(118.0), Value(function(w9593, "", 1, {i_62895, K2_62894}, 2))}; call(G.before_1165, undefined, t144689, uint32_t(5)); });
}
}
}
}
}
}
return undefined;
}
// roof 41413
Value w9720(const Call& c) { Globals& G = *now_; (void)c;     Value K2_63405 = c[0]; Value i_63406 = c[1]; Value B14_63407 = c[2]; Value T6_63408 = c[3]; Value box11_63409 = c[4]; 
Value F6_63410 = ({ const Value t145980[] = {Value(22.0)}; call(box11_63409, undefined, t145980, uint32_t(1)); }); Value P15_63411 = get(T6_63408, NM(892), SITE(87955)); double y_63412 = 4.55; double w_63413 = 6.4;
(void)({ const Value t145981[] = {K2_63405, B14_63407, F6_63410, T6_63408, Value(w_63413), Value(y_63412), Value(y_63412), listed({Value(168.0), Value(172.0), Value(170.0)})}; call(G.under3_1272, undefined, t145981, uint32_t(8)); });
(void)({ const Value t145982 = B14_63407; ({ const Value t145983[] = {Value((-w_63413)), Value(y_63412), Value((2.0 * w_63413)), Value(0.42), ({ const Value t145984[] = {G.SHEET_1264}; call(P15_63411, undefined, t145984, uint32_t(1)); })}; invoke(t145982, NM(120), SITE(87956), t145983, uint32_t(5)); }); });
(void)({ const Value t145985 = B14_63407; ({ const Value t145986[] = {Value((-w_63413)), Value((y_63412 + 0.13)), Value((2.0 * w_63413)), Value(0.16), ({ const Value t145987[] = {G.BARN_1223}; call(P15_63411, undefined, t145987, uint32_t(1)); }), Value(false)}; invoke(t145985, NM(120), SITE(87957), t145986, uint32_t(6)); }); });
(void)({ const Value t145988[] = {K2_63405, B14_63407, T6_63408, Value((-6.0)), Value((y_63412 + 0.3)), Value(5.4), Value(0.84)}; call(G.shine_1270, undefined, t145988, uint32_t(7)); });
(void)({ const Value t145989 = B14_63407; ({ const Value t145990[] = {TX(522), Value((-3.3)), Value((y_63412 + 0.5)), Value(0.58), ({ const Value t145991 = K2_63405; ({ const Value t145992[] = {(less(get(get(K2_63405, NM(207), SITE(87958)), NM(65), SITE(87959)), Value(0.3), 1) ? G.BARN_1223 : ({ const Value t145993[] = {G.BARN_1223}; call(P15_63411, undefined, t145993, uint32_t(1)); }))}; invoke(t145991, NM(479), SITE(87960), t145992, uint32_t(1)); }); }), Value(700.0), TX(11)}; invoke(t145989, NM(39), SITE(87961), t145990, uint32_t(7)); }); });
return undefined;
}
// near2 41685
Value w9758(const Call& c) { (void)c;     Value K2_63563 = c[0]; 
return ({ const Value t146445 = global(NM(50), SITE(88219)); ({ const Value t146446[] = {Value(function(w9759, "", 1, {K2_63563}, 2)), made(SHAPE(587), {Value(function(w9760, "sun", 1, {K2_63563}, 2))})}; invoke(t146445, NM(55), SITE(88220), t146446, uint32_t(2)); }); });
}
// at19 41959
double f9772(double a2_63625, Value T6_63617) { 
return (num(get(T6_63617, NM(8), SITE(88284))) - (0.0 * a2_63625));
}
// soil 42276
double f9816(Value a2_63890, Value K2_63864, Value i_63865, double w_63875) { 
return ({ Value t147294 = ({ const Value t147289 = get(K2_63864, NM(104), SITE(88813)); ({ const Value t147290[] = {({ Value t147291 = get(i_63865, NM(103), SITE(88814)); add(t147291, Value((num(a2_63890) * w_63875))); }), get(i_63865, NM(522), SITE(88815))}; invoke(t147289, NM(81), SITE(88816), t147290, uint32_t(2)); }); }); (num(t147294) - num(({ const Value t147292 = get(K2_63864, NM(104), SITE(88817)); ({ const Value t147293[] = {get(i_63865, NM(103), SITE(88818)), get(i_63865, NM(522), SITE(88819))}; invoke(t147292, NM(81), SITE(88820), t147293, uint32_t(2)); }); }))); });
}
// cattledrive 42984
Value w9852(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64155 = c[0]; Value q2_64156 = c[1]; Value T6_64157 = c[2]; 
double a2_64158 = (Jmod(({ double t148099 = (num(get(K2_64155, NM(507), SITE(89429))) * 1.05); (t148099 + (num(({ const Value t148097 = T6_64157; ({ const Value t148098[] = {Value(1.0)}; invoke(t148097, NM(61), SITE(89430), t148098, uint32_t(1)); }); })) * 200.0)); }), 240.0) - 120.0); const Value t148100 = K2_64155; needObject(t148100); Value c2_64159 = get(t148100, NM(186), SITE(89431)); const Value t148101 = T6_64157; needObject(t148101); Value m3_64160 = get(t148101, NM(302), SITE(89432));
(void)({ const Value t148102 = c2_64159; const Value t148104 = get(t148102, NM(30), SITE(89433)); const double t148105 = (num(t148104) * num(({ const Value t148106[] = {Value(((119.0 - std::fabs(a2_64158)) / 9.0))}; call(G.clamp4_264, undefined, t148106, uint32_t(1)); }))); set(t148102, NM(30), Value(t148105), SITE(89434)); t148105; });
{ double j_64161 = 0.0;
for (; (j_64161 < 8.0); (j_64161 = (j_64161 + 1.0))) {
{
double X_64162 = ({ double t148109 = ({ Value t148108 = add(get(q2_64156, NM(103), SITE(89435)), Value(a2_64158)); (num(t148108) - (j_64161 * 3.1)); }); (t148109 - (truthy(j_64161) ? 2.0 : 0.0)); }); const Value t148112 = listOf(({ const Value t148110 = T6_64157; ({ const Value t148111[] = {Value(X_64162)}; invoke(t148110, NM(81), SITE(89436), t148111, uint32_t(1)); }); })); Value x_64163 = element(t148112, 0.0); Value y_64164 = element(t148112, 1.0);
if (!truthy(j_64161)) {
{
(void)({ const Value t148113 = K2_64155; ({ const Value t148114[] = {Value((X_64162 + 1.8)), get(q2_64156, NM(522), SITE(89437)), made(SHAPE(1545), {TX(824), TX(378), Value(2.0), TX(11698), Value((num(get(K2_64155, NM(507), SITE(89438))) * 4.6)), TX(1393), Value(1.0)})}; invoke(t148113, NM(579), SITE(89439), t148114, uint32_t(3)); }); });
}
}
(void)({ const Value t148115 = K2_64155; ({ const Value t148116[] = {TX(910), Value(X_64162), get(q2_64156, NM(522), SITE(89440)), made(SHAPE(1546), {Value(1.0), Value(({ double t148117 = (num(get(K2_64155, NM(507), SITE(89441))) * 3.4); (t148117 + (j_64161 * 1.3)); })), ({ Value t148118 = listed({TX(11681), TX(11682), TX(11684)}); element(t148118, Jmod(j_64161, 3.0)); }), ((Jmod(j_64161, 3.0) == 2.0) ? TX(11685) : null), Value(true), ({ Value t148119 = get(K2_64155, NM(507), SITE(89442)); add(t148119, Value(j_64161)); })})}; invoke(t148115, NM(1161), SITE(89443), t148116, uint32_t(4)); }); });
{ double e_64165 = 0.0;
for (; (e_64165 < 7.0); (e_64165 = (e_64165 + 1.0))) {
{
(void)({ const Value t148125 = ({ const Value t148121 = T6_64157; ({ const Value t148122[] = {({ Value t148124 = listed({listed({Value(214.0), Value(70.0), Value(70.0)}), listed({Value(232.0), Value(200.0), Value(80.0)}), listed({Value(236.0), Value(232.0), Value(224.0)}), listed({Value(127.0), Value(147.0), Value(94.0)})}); element(t148124, Jmod(({ double t148123 = e_64165; (t148123 + j_64161); }), 4.0)); })}; invoke(t148121, NM(204), SITE(89444), t148122, uint32_t(1)); }); }); set(c2_64159, NM(27), t148125, SITE(89445)); t148125; });
(void)({ const Value t148126 = c2_64159; invoke(t148126, NM(119), SITE(89446), nullptr, uint32_t(0)); });
(void)({ const Value t148127 = c2_64159; ({ const Value t148128[] = {add(x_64163, Value(((1.12 + (Jmod(e_64165, 4.0) * 0.14)) * num(m3_64160)))), Value((num(y_64164) - (({ double t148129 = (1.7 + ((e_64165 > 3.0) ? 0.2 : 0.0)); (t148129 + (truthy(j_64161) ? 0.0 : 0.12)); }) * num(m3_64160)))), Value((0.1 * num(m3_64160))), Value(0.0), Value(G.TAU11_1281)}; invoke(t148127, NM(275), SITE(89447), t148128, uint32_t(5)); }); });
(void)({ const Value t148130 = c2_64159; invoke(t148130, NM(204), SITE(89448), nullptr, uint32_t(0)); });
}
} }
}
} }
(void)({ const Value t148131 = K2_64155; ({ const Value t148132[] = {({ Obj* t148133 = object(2); copyInto(t148133, q2_64156); t148133->put(NM(103), Value(((num(add(get(q2_64156, NM(103), SITE(89449)), Value(a2_64158))) - 28.0) + 0.0))); Value{t148133}; }), Value(0.01), Value(9.0), ({ Obj* t148134 = object(4); copyInto(t148134, ({ const Value t148135 = K2_64155; ({ const Value t148136[] = {get(q2_64156, NM(532), SITE(89450))}; invoke(t148135, NM(578), SITE(89451), t148136, uint32_t(1)); }); })); t148134->put(NM(84), TX(1393)); t148134->put(NM(297), Value(2.0)); t148134->put(NM(597), TX(11698)); Value{t148134}; }), null}; invoke(t148131, NM(1606), SITE(89452), t148132, uint32_t(5)); }); });
return undefined;
}
// tablefort 44452
Value w9933(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64857 = c[0]; Value i_64858 = c[1]; Value T6_64859 = c[2]; 
Value g_64860 = ({ const Value t150308 = K2_64857; ({ const Value t150309[] = {Value(0.34), get(T6_64859, NM(302), SITE(90895))}; invoke(t150308, NM(34), SITE(90896), t150309, uint32_t(2)); }); }); Value P15_64861 = f419(K2_64857, T6_64859, made(SHAPE(965), {g_64860}));
(void)({ const Value t150310 = P15_64861; ({ const Value t150311[] = {listed({listed({Value((-250.0)), Value((-20.0))}), listed({Value((-190.0)), Value(60.0)}), listed({Value((-168.0)), Value(72.0)}), listed({Value((-160.0)), Value(168.0)}), listed({Value(150.0), Value(172.0)}), listed({Value(160.0), Value(76.0)}), listed({Value(190.0), Value(60.0)}), listed({Value(260.0), Value((-20.0))})}), ({ const Value t150312 = K2_64857; ({ const Value t150313[] = {({ const Value t150314 = K2_64857; ({ const Value t150315[] = {get(i_64858, NM(522), SITE(90897)), ({ const Value t150316 = K2_64857; ({ const Value t150317[] = {({ const Value t150318 = get(K2_64857, NM(207), SITE(90898)); ({ const Value t150319[] = {listed({Value(88.0), Value(101.0), Value(68.0)})}; invoke(t150318, NM(193), SITE(90899), t150319, uint32_t(1)); }); })}; invoke(t150316, NM(512), SITE(90900), t150317, uint32_t(1)); }); })}; invoke(t150314, NM(372), SITE(90901), t150315, uint32_t(2)); }); })}; invoke(t150312, NM(479), SITE(90902), t150313, uint32_t(1)); }); })}; invoke(t150310, NM(487), SITE(90903), t150311, uint32_t(2)); }); });
(void)({ const Value t150320 = P15_64861; ({ const Value t150321[] = {listed({listed({Value((-170.0)), Value(74.0)}), listed({Value((-161.0)), Value(168.0)}), listed({Value(151.0), Value(172.0)}), listed({Value(161.0), Value(78.0)}), listed({Value(120.0), Value(88.0)}), listed({Value(40.0), Value(80.0)}), listed({Value((-60.0)), Value(90.0)})}), listed({Value(176.0), Value(156.0), Value(128.0)})}; invoke(t150320, NM(487), SITE(90904), t150321, uint32_t(2)); }); });
Value l_64862 = Value(array());
{ double e_64863 = 0.0;
for (; (e_64863 < 17.0); (e_64863 = (e_64863 + 1.0))) {
{
double a2_64864 = ({ double t150325 = ((-158.0) + (e_64863 * 19.0)); (t150325 + (8.0 * num(({ const Value t150323 = T6_64859; ({ const Value t150324[] = {Value(1.0), Value(e_64863)}; invoke(t150323, NM(61), SITE(90905), t150324, uint32_t(2)); }); })))); });
(void)({ const Value t150326 = l_64862; ({ const Value t150327[] = {listed({listed({Value(a2_64864), Value(166.0)}), listed({Value((a2_64864 + 2.0)), Value((104.0 + (20.0 * num(({ const Value t150328 = T6_64859; ({ const Value t150329[] = {Value(2.0), Value(e_64863)}; invoke(t150328, NM(61), SITE(90906), t150329, uint32_t(2)); }); })))))})})}; invoke(t150326, NM(2), SITE(90907), t150327, uint32_t(1)); }); });
}
} }
(void)({ const Value t150330 = P15_64861; ({ const Value t150331[] = {l_64862, ({ const Value t150332 = K2_64857; ({ const Value t150333[] = {G.BLACK3_1032, Value(0.28)}; invoke(t150332, NM(479), SITE(90908), t150333, uint32_t(2)); }); }), Value(0.8)}; invoke(t150330, NM(210), SITE(90909), t150331, uint32_t(3)); }); });
(void)({ const Value t150334 = P15_64861; ({ const Value t150335[] = {Value((-159.0)), Value(166.0), Value(309.0), Value(12.0), listed({Value(190.0), Value(166.0), Value(132.0)})}; invoke(t150334, NM(488), SITE(90910), t150335, uint32_t(5)); }); });
for (Walk t150336(listed({listed({Value((-120.0)), Value(40.0), Value(18.0)}), listed({Value((-60.0)), Value(26.0), Value(15.0)}), listed({Value(20.0), Value(52.0), Value(20.0)}), listed({Value(96.0), Value(30.0), Value(16.0)})})); t150336.next();) { const Value t150337 = listOf(t150336.now()); Value a2_64865 = element(t150337, 0.0); Value w_64866 = element(t150337, 1.0); Value h4_64867 = element(t150337, 2.0);
{
(void)({ const Value t150338 = P15_64861; ({ const Value t150339[] = {a2_64865, Value(176.0), w_64866, h4_64867, listed({Value(214.0), Value(200.0), Value(170.0)})}; invoke(t150338, NM(488), SITE(90911), t150339, uint32_t(5)); }); });
(void)({ const Value t150340 = P15_64861; ({ const Value t150341[] = {listed({listed({Value((num(a2_64865) - 1.0)), add(Value(176.0), h4_64867)}), listed({add(a2_64865, Value(4.0)), add(Value(184.0), h4_64867)}), listed({Value((num(add(a2_64865, w_64866)) - 4.0)), add(Value(184.0), h4_64867)}), listed({add(add(a2_64865, w_64866), Value(1.0)), add(Value(176.0), h4_64867)})}), ({ const Value t150342 = P15_64861; ({ const Value t150343[] = {G.TILE_1035}; invoke(t150342, NM(491), SITE(90912), t150343, uint32_t(1)); }); })}; invoke(t150340, NM(487), SITE(90913), t150341, uint32_t(2)); }); });
}
}
(void)({ const Value t150344 = P15_64861; ({ const Value t150345[] = {Value(0.0), Value(178.0), Value(8.0), Value(34.0), listed({Value(206.0), Value(188.0), Value(156.0)})}; invoke(t150344, NM(488), SITE(90914), t150345, uint32_t(5)); }); });
(void)({ const Value t150346 = P15_64861; ({ const Value t150347[] = {listed({listed({Value((-1.0)), Value(212.0)}), listed({Value(4.0), Value(224.0)}), listed({Value(9.0), Value(212.0)})}), ({ const Value t150348 = P15_64861; ({ const Value t150349[] = {G.SLATE_1034}; invoke(t150348, NM(491), SITE(90915), t150349, uint32_t(1)); }); })}; invoke(t150346, NM(487), SITE(90916), t150347, uint32_t(2)); }); });
(void)({ const Value t150350 = P15_64861; ({ const Value t150351[] = {listed({listed({Value((-160.0)), Value(100.0)}), listed({Value((-160.0)), Value(190.0)}), listed({Value(150.0), Value(190.0)}), listed({Value(150.0), Value(100.0)})}), Value(0.3), Value(0.1)}; invoke(t150350, NM(493), SITE(90917), t150351, uint32_t(3)); }); });
return undefined;
}
// reach_ 49061
Value w10270(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_66529 = c[0]; Value side8_66530 = c[1]; Value t154304 = c[2]; if (t154304.undef()) t154304 = Value(false); Value free4_66531 = t154304; 
Value w_66532 = get(self, NM(4), SITE(93432)); Value v_66533 = ({ const Value t154305 = self; ({ const Value t154306[] = {s2_66529, side8_66530}; invoke(t154305, NM(1415), SITE(93433), t154306, uint32_t(2)); }); });
if (truthy(get(w_66532, NM(457), SITE(93434)))) {
return v_66533;
}
double y_66534 = G.ROOM2_1509;
Value q2_66535 = ({ const Value t154307 = w_66532; ({ const Value t154308[] = {s2_66529}; invoke(t154307, NM(661), SITE(93435), t154308, uint32_t(1)); }); });
for (Walk t154309(listed({Value((-5.0)), Value(0.0), Value(5.0)})); t154309.next();) { Value d_66536 = t154309.now();
{
Value X_66537 = add(s2_66529, d_66536); Value k_66538 = ({ const Value t154310 = self; ({ const Value t154311[] = {X_66537, side8_66530}; invoke(t154310, NM(629), SITE(93436), t154311, uint32_t(2)); }); });
if (truthy(({ const Value t154316 = ({ const Value t154312 = self; ({ const Value t154313[] = {Value(std::floor((num(X_66537) / G.STEP_1503))), side8_66530}; invoke(t154312, NM(220), SITE(93437), t154313, uint32_t(2)); }); }); truthy(t154316) ? t154316 : ({ const Value t154315 = ({ const Value t154314 = k_66538; !truthy(t154314) ? t154314 : Value(!equal(k_66538, TX(11794))); }); !truthy(t154315) ? t154315 : Value(!equal(k_66538, TX(587))); }); }))) {
{
Value I2_66539 = ((less(side8_66530, Value(0.0), 1) && (equal(k_66538, TX(54)) || equal(k_66538, TX(55)))) ? (truthy(free4_66531) ? Value(G.ROOM2_1509) : ({ const Value t154317 = self; ({ const Value t154318[] = {X_66537}; invoke(t154317, NM(2945), SITE(93438), t154318, uint32_t(1)); }); })) : null);
(void)(y_66534 = ({ double t154322 = y_66534; Jmin(t154322, num(({ const Value t154321 = I2_66539; !t154321.none() ? t154321 : ({ const Value t154319 = self; ({ const Value t154320[] = {X_66537, side8_66530}; invoke(t154319, NM(2943), SITE(93439), t154320, uint32_t(2)); }); }); }))); }));
}
}
(void)(y_66534 = ({ double t154323 = y_66534; Jmin(t154323, Jmax(1.2, (num(f814(w_66532, X_66537, side8_66530)) - 0.7))); }));
}
}
if (!equal(({ const Value t154324 = self; ({ const Value t154325[] = {Value((num(s2_66529) - 5.0)), add(s2_66529, Value(5.0)), side8_66530}; invoke(t154324, NM(2449), SITE(93440), t154325, uint32_t(3)); }); }), null)) {
return v_66533;
}
if (truthy(({ const bool t154331 = less(side8_66530, Value(0.0), 0); !t154331 ? Value(t154331) : ({ Value t154327; t154327 = lengthOf(({ const Value t154328 = get(self, NM(104), SITE(93441)); const Value t154329 = get(t154328, NM(1480), SITE(93442)); if (t154329.none()) goto L154326; ({ const Value t154330[] = {Value((num(s2_66529) - 6.0)), add(s2_66529, Value(6.0))}; call(t154329, t154328, t154330, uint32_t(2)); }); }), SITE(93443)); L154326: t154327; }); }))) {
(void)(y_66534 = Jmin(y_66534, 1.6));
}
for (Walk t154332((truthy(get(get(w_66532, NM(104), SITE(93445)), NM(1079), SITE(93446))) ? Value(array()) : ({ const Value t154333 = w_66532; ({ const Value t154334[] = {Value((num(s2_66529) - 26.0)), add(s2_66529, Value(26.0)), TX(61)}; invoke(t154333, NM(100), SITE(93444), t154334, uint32_t(3)); }); }))); t154332.next();) { Value t_66540 = t154332.now();
if (truthy(t_66540)) {
(void)(y_66534 = Jmin(y_66534, 1.7));
}
}
if (less(side8_66530, Value(0.0), 0)) {
{
{ double d_66541 = 0.5;
for (; (({ double t154336 = d_66541; (t154336 < y_66534); }) && equal(get(get(w_66532, NM(104), SITE(93447)), NM(80), SITE(93448)), TX(56))); (void)(d_66541 = (d_66541 + 0.5))) {
if (({ Value t154341 = f797(w_66532, s2_66529, ({ Value t154338 = ({ const Value t154337[] = {q2_66535}; call(G.farOf_299, undefined, t154337, uint32_t(1)); }); add(t154338, Value(d_66541)); }), Value(0.0)); less(t154341, add(({ const Value t154339 = w_66532; ({ const Value t154340[] = {s2_66529}; invoke(t154339, NM(42), SITE(93449), t154340, uint32_t(1)); }); }), Value(0.5)), 1); })) {
(void)(y_66534 = Jmax(0.2, (d_66541 - 0.3)));
}
} }
}
}
if (less(Value(y_66534), v_66533, 2)) {
return Value(y_66534);
}
for (Walk t154342(({ const Value t154343 = self; ({ const Value t154344[] = {Value((num(s2_66529) - 18.0)), add(s2_66529, Value(18.0)), side8_66530}; invoke(t154343, NM(1562), SITE(93450), t154344, uint32_t(3)); }); })); t154342.next();) { Value b_66542 = t154342.now();
if (truthy(({ const Value t154349 = get(b_66542, NM(779), SITE(93451)); !truthy(t154349) ? t154349 : Value(!truthy(({ Value t154346; t154346 = ({ const Value t154347 = get(w_66532, NM(1561), SITE(93452)); if (t154347.none()) goto L154345; ({ const Value t154348[] = {get(get(b_66542, NM(779), SITE(93453)), NM(532), SITE(93454))}; invoke(t154347, NM(84), SITE(93455), t154348, uint32_t(1)); }); }); L154345: t154346; }))); }))) {
{
double d_66543 = std::fabs((num(get(get(b_66542, NM(779), SITE(93456)), NM(103), SITE(93457))) - num(s2_66529)));
if ((d_66543 < (truthy(({ const Value t154350 = G.LONGER_1519; ({ const Value t154351[] = {get(get(b_66542, NM(779), SITE(93458)), NM(91), SITE(93459))}; invoke(t154350, NM(84), SITE(93460), t154351, uint32_t(1)); }); })) ? 18.0 : 14.0))) {
(void)(y_66534 = ({ double t154352 = y_66534; Jmin(t154352, Jmax(0.2, (num(get(get(b_66542, NM(779), SITE(93461)), NM(442), SITE(93462))) - 1.1))); }));
} else {
if ((d_66543 < 24.0)) {
(void)(y_66534 = ({ double t154353 = y_66534; Jmin(t154353, (num(get(G.BAY2_1500, NM(62), SITE(93463))) - 0.3)); }));
}
}
}
}
}
if (truthy(({ const bool t154358 = (less(side8_66530, Value(0.0), 1) && !truthy(free4_66531)); !t154358 ? Value(t154358) : ({ const Value t154356 = ({ const Value t154354 = self; ({ const Value t154355[] = {Value(std::floor((num(s2_66529) / 500.0)))}; invoke(t154354, NM(1435), SITE(93464), t154355, uint32_t(1)); }); }); ({ const Value t154357[] = {Value(function(w10271, "", 1, {s2_66529}, 2))}; invoke(t154356, NM(73), SITE(93465), t154357, uint32_t(1)); }); }); }))) {
(void)(y_66534 = ({ double t154362 = y_66534; Jmin(t154362, (!equal(({ const Value t154360 = self; ({ const Value t154361[] = {s2_66529}; invoke(t154360, NM(2945), SITE(93466), t154361, uint32_t(1)); }); }), null) ? 0.6 : (num(({ const Value t154359[] = {q2_66535, Value(1.0), Value(false)}; call(G.signOff_1514, undefined, t154359, uint32_t(3)); })) - 0.3))); }));
}
if (less(side8_66530, Value(0.0), 0)) {
{
Value F6_66545 = ({ const Value t154363[] = {q2_66535}; call(G.farOf_299, undefined, t154363, uint32_t(1)); }); Value H7_66546 = ({ const Value t154364 = w_66532; ({ const Value t154365[] = {s2_66529}; invoke(t154364, NM(42), SITE(93467), t154365, uint32_t(1)); }); }); Value a2_66547 = ({ const Value t154366 = self; ({ const Value t154367[] = {s2_66529}; invoke(t154366, NM(677), SITE(93468), t154367, uint32_t(1)); }); }); double A3_66548 = (num(({ const Value t154368 = get(self, NM(104), SITE(93469)); ({ const Value t154369[] = {s2_66529, add(a2_66547, Value(8.0))}; invoke(t154368, NM(81), SITE(93470), t154369, uint32_t(2)); }); })) - num(H7_66546));
{ double d_66549 = Jmax(0.5, (45.0 - num(F6_66545)));
for (; ({ double t154371 = d_66549; (t154371 < (y_66534 + 0.5)); }); (void)(d_66549 = (d_66549 + 0.5))) {
if (truthy(({ const bool t154374 = (((std::fabs(A3_66548) * (num(add(F6_66545, Value(d_66549))) - num(a2_66547))) / 8.0) > 0.45); t154374 ? Value(t154374) : ({ const Value t154372 = self; ({ const Value t154373[] = {s2_66529, side8_66530, add(F6_66545, Value(d_66549))}; invoke(t154372, NM(729), SITE(93471), t154373, uint32_t(3)); }); }); }))) {
{
(void)(y_66534 = Jmax(0.2, (d_66549 - 0.6)));
break;
}
}
} }
}
}
return Value(y_66534);
}
// clamp6 49120
Value w10273(const Call& c) { (void)c;     Value x_66557 = c[0]; Value t154397 = c[1]; if (t154397.undef()) t154397 = Value(0.0); Value a2_66558 = t154397; Value t154398 = c[2]; if (t154398.undef()) t154398 = Value(1.0); Value b_66559 = t154398; 
return (less(x_66557, a2_66558, 0) ? a2_66558 : (less(x_66557, b_66559, 1) ? b_66559 : x_66557));
}
// constructor 49125
Value w10274(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t154401 = ({ const double t154400 = ({ const double t154399 = 0.0; set(self, NM(374), Value(t154399), SITE(93486)); t154399; }); set(self, NM(380), Value(t154400), SITE(93487)); t154400; }); set(self, NM(8), Value(t154401), SITE(93488)); t154401; });
(void)({ const Value t154402 = null; set(self, NM(81), t154402, SITE(93489)); t154402; });
return self;
}
// function 52151
Value w10514(const Call& c) { (void)c;   const Value s2_67562 = c.fn->held_()[0];  Value o_67586 = c[0]; 
return Value(({ Value t156452 = get(o_67586, NM(103), SITE(95109)); less(t156452, add(s2_67562, Value(200.0)), 1); }));
}
// claim 53511
Value w10661(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68291 = c[0]; Value t_68292 = c[1]; Value me_68293 = c[2]; Value W9_68294 = c[3]; 
Value l_68295 = ({ const Value t158098 = self; ({ const Value t158099[] = {o_68291, t_68292, me_68293, W9_68294}; invoke(t158098, NM(100), SITE(96757), t158099, uint32_t(4)); }); }); Value E2_68296 = ({ const Value t158100 = self; ({ const Value t158101[] = {o_68291, W9_68294}; invoke(t158100, NM(1428), SITE(96758), t158101, uint32_t(2)); }); }); Value wrong_68297 = ({ const Value t158102 = l_68295; ({ const Value t158103[] = {Value(function(w10662, "", 1, {o_68291, E2_68296, self}, 2))}; invoke(t158102, NM(70), SITE(96759), t158103, uint32_t(1)); }); });
for (Walk t158104(wrong_68297); t158104.next();) { Value e_68299 = t158104.now();
{
Value rest5_68300 = ({ const Value t158105 = l_68295; ({ const Value t158106[] = {Value(function(w10663, "", 1, {e_68299}, 2))}; invoke(t158105, NM(70), SITE(96760), t158106, uint32_t(1)); }); }); Value r4_68301 = ({ const Value t158107 = self; ({ const Value t158108[] = {o_68291, t_68292, me_68293, W9_68294, rest5_68300}; invoke(t158107, NM(208), SITE(96761), t158108, uint32_t(5)); }); });
if (truthy(({ const Value t158110 = ({ const bool t158109 = !truthy(r4_68301); t158109 ? Value(t158109) : get(r4_68301, NM(3039), SITE(96762)); }); truthy(t158110) ? t158110 : Value(less(get(r4_68301, NM(859), SITE(96763)), Value(0.0), 1)); }))) {
continue;
}
Value q2_68302 = get(e_68299, NM(779), SITE(96764)); Value h4_68303 = ({ const Value t158111[] = {o_68291}; call(G.halfOf_1802, undefined, t158111, uint32_t(1)); }); Value L5_68304 = ({ const Value t158112 = self; ({ const Value t158113[] = {q2_68302, W9_68294, o_68291}; invoke(t158112, NM(1195), SITE(96765), t158113, uint32_t(3)); }); }); Value u_68305 = ({ Value t158115; t158115 = ({ const Value t158116 = self; const Value t158117 = get(t158116, NM(2682), SITE(96766)); if (t158117.none()) goto L158114; ({ const Value t158118[] = {q2_68302}; call(t158117, t158116, t158118, uint32_t(1)); }); }); L158114: t158115; });
if (truthy(u_68305)) {
(void)({ const Value t158119 = L5_68304; ({ const Value t158120[] = {u_68305}; invoke(t158119, NM(2), SITE(96767), t158120, uint32_t(1)); }); });
}
Value m3_68306 = Value(function(w10664, "m3", 1, {r4_68301, o_68291, h4_68303, self}, 2)); Value way4_68308 = ({ const Value t158121 = self; ({ const Value t158122[] = {q2_68302, Value(function(w10666, "", 0, {q2_68302, e_68299, m3_68306, W9_68294, h4_68303, L5_68304, o_68291, self}, 2))}; invoke(t158121, NM(634), SITE(96768), t158122, uint32_t(2)); }); });
if (truthy(({ const Value t158123 = way4_68308; !truthy(t158123) ? t158123 : Value(!less(get(way4_68308, NM(859), SITE(96769)), Value(0.0), 1)); }))) {
return ({ Obj* t158124 = object(4); copyInto(t158124, r4_68301); t158124->put(NM(453), q2_68302); t158124->put(NM(428), get(way4_68308, NM(522), SITE(96770))); t158124->put(NM(762), way4_68308); Value{t158124}; });
}
}
}
return null;
}
// function 57037
Value w10911(const Call& c) { (void)c;   const Value o_69735 = c.fn->held_()[0];   
return add(o_69735, Value(0.3));
}
// bite 57296
Value w10956(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_70037 = c[0]; Value l_70038 = c[1]; Value d_70039 = c[2]; Value side8_70040 = c[3]; Value near14_70041 = c[4]; Value far8_70042 = c[5]; Value j_70043 = c[6]; Value u_70044 = c[7]; Value put7_70045 = c[8]; 
if (truthy(({ const bool t163200 = less(side8_70040, Value(0.0), 1); !t163200 ? Value(t163200) : ({ const Value t163198 = get(({ const Value t163196 = self; ({ const Value t163197[] = {Value(((num(j_70043) * G.CELL8_1903) + 1.0))}; invoke(t163196, NM(1485), SITE(101994), t163197, uint32_t(1)); }); }), NM(1159), SITE(101995)); ({ const Value t163199[] = {Value(function(w10957, "", 1, {X_70037, l_70038}, 2))}; invoke(t163198, NM(73), SITE(101996), t163199, uint32_t(1)); }); }); }))) {
return undefined;
}
Value n3_70046 = ({ const Value t163201[] = {Value(5.0), ({ const Value t163202[] = {Value((num(l_70038) / 0.5))}; call(G.round7_1911, undefined, t163202, uint32_t(1)); })}; call(G.max3_1913, undefined, t163201, uint32_t(2)); }); Value out10_70047 = Value(array()); Value back6_70048 = Value(array()); Value id_70049 = ({ const Value t163203[] = {Value((num(u_70044) * 9999.0))}; call(G.floor_1910, undefined, t163203, uint32_t(1)); });
{ double i_70051 = 0.0;
for (; less(Value(i_70051), n3_70046, 2); (i_70051 = (i_70051 + 1.0))) {
{
Value s2_70052 = add(X_70037, Value(((num(l_70038) * i_70051) / num(n3_70046)))); Value e_70053 = (less(side8_70040, Value(0.0), 1) ? Value((num(({ const Value t163205[] = {s2_70052}; call(near14_70041, undefined, t163205, uint32_t(1)); })) - 0.02)) : add(({ const Value t163206[] = {s2_70052}; call(far8_70042, undefined, t163206, uint32_t(1)); }), Value(0.02))); double k_70054 = ({ double t163213 = (Jpow(num(({ const Value t163207[] = {Value(((M_PI * i_70051) / num(n3_70046)))}; call(G.sin3_1915, undefined, t163207, uint32_t(1)); })), 0.6) * num(d_70039)); (t163213 * ({ double t163212 = (0.5 + (0.35 * num(({ const Value t163208 = self; ({ const Value t163209[] = {Value(206.0), add(id_70049, j_70043), Value(i_70051)}; invoke(t163208, NM(140), SITE(101997), t163209, uint32_t(3)); }); })))); (t163212 + (0.6 * num(({ const Value t163210 = self; ({ const Value t163211[] = {Value(206.0), add(id_70049, j_70043), Value(double(i32(i_70051) >> (u32(2.0) & 31)))}; invoke(t163210, NM(140), SITE(101998), t163211, uint32_t(3)); }); })))); })); });
(void)({ const Value t163214 = out10_70047; ({ const Value t163215[] = {listed({s2_70052, e_70053})}; invoke(t163214, NM(2), SITE(101999), t163215, uint32_t(1)); }); });
if (truthy(({ const double t163216 = i_70051; !truthy(t163216) ? Value(t163216) : Value(less(Value(i_70051), n3_70046, 0)); }))) {
(void)({ const Value t163217 = back6_70048; ({ const Value t163218[] = {listed({s2_70052, add(e_70053, Value((num(side8_70040) * k_70054)))})}; invoke(t163217, NM(1190), SITE(102000), t163218, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t163219[] = {({ Arr* t163220 = array(2); spread(t163220, out10_70047); spread(t163220, back6_70048); Value{t163220}; })}; call(put7_70045, undefined, t163219, uint32_t(1)); });
return undefined;
}
// fiddle 57540
Value w11040(const Call& c) { Globals& G = *now_; (void)c;     Value t_70258 = c[0]; 
return made(SHAPE(1725), {listed({Value(0.42), Value(0.06)}), listed({Value((0.3 + (0.12 * num(({ const Value t163595[] = {Value((num(t_70258) * 8.0))}; call(G.sin4_1932, undefined, t163595, uint32_t(1)); }))))), Value((0.02 - (0.1 * num(({ const Value t163596[] = {Value((num(t_70258) * 8.0))}; call(G.sin4_1932, undefined, t163596, uint32_t(1)); })))))}), Value(0.14), Value((0.03 * num(({ const Value t163597[] = {Value((num(t_70258) * 4.0))}; call(G.sin4_1932, undefined, t163597, uint32_t(1)); })))), listed({listed({Value(0.12), Value((0.04 * num(({ const Value t163598[] = {Value(0.0), ({ const Value t163599[] = {Value((num(t_70258) * 8.0))}; call(G.sin4_1932, undefined, t163599, uint32_t(1)); })}; call(G.max4_1935, undefined, t163598, uint32_t(2)); }))))}), listed({Value((-0.06)), Value(0.0)})})});
}
// wai 57590
Value w11078(const Call& c) { Globals& G = *now_; (void)c;     Value t_70294 = c[0]; 
return made(SHAPE(1734), {listed({Value(0.2), Value((-0.08))}), listed({Value(0.19), Value((-0.09))}), Value((0.4 * num(({ const Value t163653[] = {t_70294, Value(3.0), Value(0.6), Value(0.1)}; call(G.tog_1943, undefined, t163653, uint32_t(4)); })))), Value((0.1 * num(({ const Value t163654[] = {t_70294, Value(3.0), Value(0.6), Value(0.1)}; call(G.tog_1943, undefined, t163654, uint32_t(4)); }))))});
}
// furry 60478
Value w11148(const Call& c) { Globals& G = *now_; (void)c;     Value l_70503 = c[0]; Value i_70504 = c[1]; Value j_70505 = c[2]; Value len3_70506 = c[3]; Value gap3_70507 = c[4]; 
Value s2_70508 = Value(array());
{ double n3_70509 = 0.0;
for (; ({ double t163982 = n3_70509; less(Value(t163982), lengthOf(l_70503, SITE(102215)), 0); }); (n3_70509 = (n3_70509 + 1.0))) {
{
Value a2_70510 = element(l_70503, n3_70509); Value b_70511 = element(l_70503, ({ double t163983 = (n3_70509 + 1.0); Jmod(t163983, num(lengthOf(l_70503, SITE(102216)))); }));
if ((less(Value(n3_70509), i_70504, 0) || less(Value(n3_70509), j_70505, 3))) {
{
(void)({ const Value t163984 = s2_70508; ({ const Value t163985[] = {glue({TX(473), element(a2_70510, 0.0), TX(67), element(a2_70510, 1.0)})}; invoke(t163984, NM(2), SITE(102217), t163985, uint32_t(1)); }); });
continue;
}
}
double d_70512 = ({ double t163988 = ({ Value t163986 = element(b_70511, 0.0); (num(t163986) - num(element(a2_70510, 0.0))); }); Jhypot(t163988, ({ Value t163987 = element(b_70511, 1.0); (num(t163987) - num(element(a2_70510, 1.0))); })); }); Value k_70513 = ({ const Value t163989[] = {Value(1.0), Value(Jround((d_70512 / num(gap3_70507))))}; call(G.max6_2008, undefined, t163989, uint32_t(2)); }); double u_70514 = (({ Value t163990 = element(b_70511, 0.0); (num(t163990) - num(element(a2_70510, 0.0))); }) / d_70512); double v_70515 = (({ Value t163991 = element(b_70511, 1.0); (num(t163991) - num(element(a2_70510, 1.0))); }) / d_70512);
{ double e_70516 = 0.0;
for (; less(Value(e_70516), k_70513, 0); (e_70516 = (e_70516 + 1.0))) {
{
Value x_70517 = ({ const Value t163993[] = {element(a2_70510, 0.0), element(b_70511, 0.0), Value((e_70516 / num(k_70513)))}; call(G.mix3_265, undefined, t163993, uint32_t(3)); }); Value y_70518 = ({ const Value t163994[] = {element(a2_70510, 1.0), element(b_70511, 1.0), Value((e_70516 / num(k_70513)))}; call(G.mix3_265, undefined, t163994, uint32_t(3)); }); double h4_70519 = (num(len3_70506) * (0.7 + (0.6 * num(({ const Value t163995[] = {Value(n3_70509), Value(e_70516), Value(5.0)}; call(G.hash_268, undefined, t163995, uint32_t(3)); }))))); double r4_70520 = (d_70512 / num(k_70513));
(void)({ const Value t163996 = s2_70508; ({ const Value t163997[] = {glue({TX(473), ({ const Value t163998 = x_70517; ({ const Value t163999[] = {Value(4.0)}; invoke(t163998, NM(437), SITE(102218), t163999, uint32_t(1)); }); }), TX(67), ({ const Value t164000 = y_70518; ({ const Value t164001[] = {Value(4.0)}; invoke(t164000, NM(437), SITE(102219), t164001, uint32_t(1)); }); }), TX(393), ({ const Value t164002 = Value((num(add(x_70517, Value(((u_70514 * r4_70520) * 0.5)))) - ((v_70515 * h4_70519) * 0.6))); ({ const Value t164003[] = {Value(4.0)}; invoke(t164002, NM(437), SITE(102220), t164003, uint32_t(1)); }); }), TX(67), ({ const Value t164004 = add(add(y_70518, Value(((v_70515 * r4_70520) * 0.5))), Value(((u_70514 * h4_70519) * 0.6))); ({ const Value t164005[] = {Value(4.0)}; invoke(t164004, NM(437), SITE(102221), t164005, uint32_t(1)); }); }), TX(67), ({ const Value t164006 = Value((num(add(x_70517, Value(((u_70514 * r4_70520) * 1.15)))) - (v_70515 * h4_70519))); ({ const Value t164007[] = {Value(4.0)}; invoke(t164006, NM(437), SITE(102222), t164007, uint32_t(1)); }); }), TX(67), ({ const Value t164008 = add(add(y_70518, Value(((v_70515 * r4_70520) * 1.15))), Value((u_70514 * h4_70519))); ({ const Value t164009[] = {Value(4.0)}; invoke(t164008, NM(437), SITE(102223), t164009, uint32_t(1)); }); })})}; invoke(t163996, NM(2), SITE(102224), t163997, uint32_t(1)); }); });
}
} }
}
} }
return add(add(TX(89), ({ const Value t164012 = ({ const Value t164010 = s2_70508; ({ const Value t164011[] = {TX(2)}; invoke(t164010, NM(17), SITE(102225), t164011, uint32_t(1)); }); }); ({ const Value t164013[] = {Value(1.0)}; invoke(t164012, NM(74), SITE(102226), t164013, uint32_t(1)); }); })), TX(4008));
}
// function 63290
Value w11316(const Call& c) { (void)c;     Value q2_71200 = c[0]; 
return Value(equal(Value(kindOf(element(q2_71200, 0.0))), TX(495)));
}
// function 63405
Value w11321(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value g_71208 = c.fn->held_()[0]; const Value i_71209 = c.fn->held_()[1]; Box* r4_71259 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value q3_71261 = c[0]; 
return ({ const Value t166489 = ({ const Value t166485 = ({ const Value t166484 = ({ const bool t166483 = ((!equal(q3_71261, g_71208) && !truthy(get(q3_71261, NM(1594), SITE(104026)))) && !truthy(get(q3_71261, NM(610), SITE(104027)))); !t166483 ? Value(t166483) : ({ const bool t166482 = less(get(q3_71261, NM(174), SITE(104028)), Value(0.0), 0); t166482 ? Value(t166482) : get(q3_71261, NM(1144), SITE(104029)); }); }); !truthy(t166484) ? t166484 : Value((std::fabs(num(get(q3_71261, NM(296), SITE(104030)))) < 0.1)); }); !truthy(t166485) ? t166485 : Value(!less(get(q3_71261, NM(158), SITE(104031)), Value(0.0), 1)); }); !truthy(t166489) ? t166489 : Value(({ Value t166488 = get(q3_71261, NM(488), SITE(104032)); f918(t166488, ({ const Value t166486 = self; ({ const Value t166487[] = {g_71208, i_71209, add(r4_71259->v, Value(0.5))}; invoke(t166486, NM(148), SITE(104033), t166487, uint32_t(3)); }); }), Value(0.05), Value(0.05)); })); });
}
// function 68663
static Sleeper g11456(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S44_71666 = c[0]; 
if ((!truthy(get(S44_71666, NM(1077), SITE(105570))) || less(get(get(S44_71666, NM(1077), SITE(105571)), NM(522), SITE(105572)), Value(17.0), 1))) {
co_return undefined;
}
Value a2_71667 = ({ const Value t168574 = S44_71666; ({ const Value t168575[] = {({ const Value t168576 = S44_71666; ({ const Value t168577[] = {TX(1123), TX(1169), TX(53), TX(1403), TX(1346)}; invoke(t168576, NM(1137), SITE(105573), t168577, uint32_t(5)); }); }), ({ const Value t168578 = S44_71666; ({ const Value t168579[] = {TX(13), TX(9)}; invoke(t168578, NM(1137), SITE(105574), t168579, uint32_t(2)); }); })}; invoke(t168574, NM(1138), SITE(105575), t168575, uint32_t(2)); }); }); Value m3_71668 = get(S44_71666, NM(1077), SITE(105576)); Value F6_71669 = add(({ Value t168580 = get(m3_71668, NM(7), SITE(105577)); add(t168580, Value((num(get(m3_71668, NM(85), SITE(105578))) / 2.0))); }), Value(0.9)); double B14_71670 = (({ Value t168581 = get(m3_71668, NM(7), SITE(105579)); (num(t168581) - (num(get(m3_71668, NM(85), SITE(105580))) / 2.0)); }) - 0.9);
(void)(co_await Each{({ const Value t168582 = a2_71667; ({ const Value t168583[] = {Value(B14_71670), get(G.Z_2175, NM(450), SITE(105581))}; invoke(t168582, NM(1136), SITE(105582), t168583, uint32_t(2)); }); })});
(void)({ const double t168584 = 1.0; set(a2_71667, NM(370), Value(t168584), SITE(105583)); t168584; });
(void)(co_await Each{({ const Value t168585 = a2_71667; ({ const Value t168586[] = {TX(1213), Value(2.5)}; invoke(t168585, NM(1140), SITE(105584), t168586, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t168587 = a2_71667; ({ const Value t168588[] = {({ Value t168591 = get(m3_71668, NM(7), SITE(105585)); add(t168591, ({ const Value t168589 = S44_71666; ({ const Value t168590[] = {Value((-0.6)), Value(0.6)}; invoke(t168589, NM(126), SITE(105586), t168590, uint32_t(2)); }); })); }), get(G.Z_2175, NM(450), SITE(105587)), made(SHAPE(271), {Value(0.7)})}; invoke(t168587, NM(1136), SITE(105588), t168588, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t168592 = a2_71667; ({ const Value t168593[] = {({ const Value t168594 = S44_71666; ({ const Value t168595[] = {TX(117), TX(1075), TX(1239)}; invoke(t168594, NM(1137), SITE(105589), t168595, uint32_t(3)); }); }), Value(3.0), made(SHAPE(182), {(truthy(({ const Value t168596 = S44_71666; ({ const Value t168597[] = {Value(0.5)}; invoke(t168596, NM(124), SITE(105590), t168597, uint32_t(1)); }); })) ? TX(1079) : ({ 0.0; undefined; }))})}; invoke(t168592, NM(1140), SITE(105591), t168593, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t168598 = a2_71667; ({ const Value t168599[] = {F6_71669, get(G.Z_2175, NM(450), SITE(105592)), made(SHAPE(271), {Value(0.8)})}; invoke(t168598, NM(1136), SITE(105593), t168599, uint32_t(3)); }); })});
(void)({ const double t168600 = (-1.0); set(a2_71667, NM(370), Value(t168600), SITE(105594)); t168600; });
(void)(co_await Each{({ const Value t168601 = a2_71667; ({ const Value t168602[] = {({ const Value t168603 = S44_71666; ({ const Value t168604[] = {TX(1265), TX(1075), TX(1213)}; invoke(t168603, NM(1137), SITE(105595), t168604, uint32_t(3)); }); }), Value(2.6), made(SHAPE(182), {({ 0.0; undefined; })})}; invoke(t168601, NM(1140), SITE(105596), t168602, uint32_t(3)); }); })});
Value t_71671 = Value(0.0);

while ((less(t_71671, Value(6.0), 0) && !f11457(S44_71666))) {
(void)(t_71671 = ({ Value t168605 = t_71671; add(t168605, (co_await Rest{undefined})); }));
}
if (f11457(S44_71666)) {
{
(void)({ const Value t168606 = S44_71666; ({ const Value t168607[] = {TX(1240), Value((-20.0)), a2_71667}; invoke(t168606, NM(1122), SITE(105597), t168607, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t168608 = a2_71667; ({ const Value t168609[] = {TX(1240), Value(3.0)}; invoke(t168608, NM(1140), SITE(105598), t168609, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t168610 = a2_71667; ({ const Value t168611[] = {TX(1265), Value(2.0)}; invoke(t168610, NM(1140), SITE(105599), t168611, uint32_t(2)); }); })});
}
} else {
if (truthy(({ const Value t168612 = S44_71666; ({ const Value t168613[] = {Value(0.3)}; invoke(t168612, NM(124), SITE(105600), t168613, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t168614 = a2_71667; ({ const Value t168615[] = {TX(1241), Value(2.4)}; invoke(t168614, NM(1140), SITE(105601), t168615, uint32_t(2)); }); })});
}
}
(void)(co_await Each{({ const Value t168616 = a2_71667; invoke(t168616, NM(143), SITE(105602), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w11456(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11456(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 69793
Value w11518(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value b_71851 = c[0]; 
return Value((((((!equal(b_71851, self) && !truthy(get(b_71851, NM(1152), SITE(106336)))) && !truthy(get(b_71851, NM(1144), SITE(106337)))) && !equal(get(b_71851, NM(1172), SITE(106338)), self)) && less(({ const Value t169621[] = {Value(({ Value t169622 = get(b_71851, NM(7), SITE(106339)); (num(t169622) - num(get(self, NM(7), SITE(106340)))); }))}; call(G.abs8_2214, undefined, t169621, uint32_t(1)); }), Value(0.55), 0)) && less(({ const Value t169623[] = {Value(({ Value t169624 = get(b_71851, NM(522), SITE(106341)); (num(t169624) - num(get(self, NM(522), SITE(106342)))); }))}; call(G.abs8_2214, undefined, t169623, uint32_t(1)); }), Value(0.3), 0)));
}
// into 70249
static Sleeper g11570(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; const Value L5_72018 = c.fn->held_()[0]; const Value g_72017 = c.fn->held_()[1]; Value a2_72025 = c[0]; Value t170131 = c[1]; if (t170131.undef()) t170131 = Value(0.0); Value seat3_72026 = t170131; 
(void)(co_await Each{({ const Value t170132 = a2_72025; ({ const Value t170133[] = {Value(({ Value t170134 = add(get(self, NM(7), SITE(106770)), Value(0.3)); (num(t170134) - (num(seat3_72026) * 0.9)); })), ({ Value t170135 = get(self, NM(271), SITE(106771)); add(t170135, Value((num(seat3_72026) * 0.05))); })}; invoke(t170132, NM(1136), SITE(106772), t170133, uint32_t(2)); }); })});
(void)({ const Value t170136 = L5_72018; ({ const Value t170137[] = {(truthy(({ const Value t170138 = L5_72018; ({ const Value t170139[] = {Value(0.5)}; invoke(t170138, NM(124), SITE(106773), t170139, uint32_t(1)); }); })) ? TX(1523) : TX(1622)), Value((-14.0)), self}; invoke(t170136, NM(1122), SITE(106774), t170137, uint32_t(3)); }); });
(void)({ const bool t170140 = true; set(a2_72025, NM(1144), Value(t170140), SITE(106775)); t170140; });
if (!truthy(seat3_72026)) {
(void)({ const bool t170141 = true; set(g_72017, NM(1175), Value(t170141), SITE(106776)); t170141; });
}
co_return undefined;
}
Value w11570(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11570(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// step 70283
Value w11577(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_72036 = c[0]; 
(void)({ const Value t170180 = self; const Value t170182 = get(t170180, NM(174), SITE(106806)); const Value t170183 = add(t170182, dt_72036); set(t170180, NM(174), t170183, SITE(106807)); t170183; });
for (Walk t170184(({ Arr* t170185 = array(1); spread(t170185, get(self, NM(1623), SITE(106808))); Value{t170185}; })); t170184.next();) { Value q2_72037 = t170184.now();
if (truthy(({ const bool t170188 = !truthy(get(q2_72037, NM(862), SITE(106809))); !t170188 ? Value(t170188) : get(({ const Value t170186 = get(q2_72037, NM(1157), SITE(106810)); ({ const Value t170187[] = {dt_72036}; invoke(t170186, NM(113), SITE(106811), t170187, uint32_t(1)); }); }), NM(862), SITE(106812)); }))) {
(void)({ const bool t170189 = true; set(q2_72037, NM(862), Value(t170189), SITE(106813)); t170189; });
}
}
(void)({ const Value t170192 = ({ const Value t170190 = get(self, NM(1623), SITE(106814)); ({ const Value t170191[] = {Value(function(w11578, "", 1, {}, 2))}; invoke(t170190, NM(70), SITE(106815), t170191, uint32_t(1)); }); }); set(self, NM(1623), t170192, SITE(106816)); t170192; });
for (Walk t170193(get(self, NM(117), SITE(106817))); t170193.next();) { Value a2_72039 = t170193.now();
{
if (less(get(a2_72039, NM(145), SITE(106818)), Value(0.0), 0)) {
(void)({ const double t170194 = 0.0; set(a2_72039, NM(145), Value(t170194), SITE(106819)); t170194; });
}
(void)({ const Value t170195 = a2_72039; const Value t170197 = get(t170195, NM(174), SITE(106820)); const Value t170198 = add(t170197, dt_72036); set(t170195, NM(174), t170198, SITE(106821)); t170198; });
if (truthy(({ const Value t170201 = ({ const Value t170199 = get(a2_72039, NM(1161), SITE(106822)); !truthy(t170199) ? t170199 : Value(!truthy(get(a2_72039, NM(3153), SITE(106823)))); }); !truthy(t170201) ? t170201 : ({ Value t170200 = G.FOWL_2003; element(t170200, get(a2_72039, NM(1161), SITE(106824))); }); }))) {
{
double v_72040 = (less(dt_72036, Value(0.0), 1) ? (num(({ const Value t170202[] = {Value(({ Value t170206 = ({ const Value t170203 = get(a2_72039, NM(145), SITE(106825)); truthy(t170203) ? t170203 : Value(0.0); }); (num(t170206) - num(({ const Value t170205 = ({ const Value t170204 = get(a2_72039, NM(3164), SITE(106826)); !t170204.none() ? t170204 : get(a2_72039, NM(145), SITE(106827)); }); !t170205.none() ? t170205 : Value(0.0); }))); }))}; call(G.abs8_2214, undefined, t170202, uint32_t(1)); })) / num(dt_72036)) : 0.0);
(void)({ const Value t170210 = ({ const Value t170207[] = {({ Value t170209 = ({ const Value t170208 = get(a2_72039, NM(390), SITE(106828)); truthy(t170208) ? t170208 : Value(0.0); }); add(t170209, Value(((v_72040 > 0.4) ? (num(dt_72036) / 0.15) : ((-num(dt_72036)) / 0.4)))); })}; call(G.clamp8_2218, undefined, t170207, uint32_t(1)); }); set(a2_72039, NM(390), t170210, SITE(106829)); t170210; });
if (truthy(get(a2_72039, NM(390), SITE(106830)))) {
{
(void)({ const Value t170215 = ({ Value t170214 = ({ const Value t170211 = get(a2_72039, NM(1054), SITE(106831)); truthy(t170211) ? t170211 : Value(0.0); }); add(t170214, Value(({ double t170213 = (num(dt_72036) * G.TAU20_2217); (t170213 * num(get(({ Value t170212 = G.FOWL_2003; element(t170212, get(a2_72039, NM(1161), SITE(106832))); }), NM(2706), SITE(106833)))); }))); }); set(a2_72039, NM(1054), t170215, SITE(106834)); t170215; });
(void)({ const double t170216 = ((v_72040 > 0.4) ? 1.0 : 0.0); set(a2_72039, NM(258), Value(t170216), SITE(106835)); t170216; });
}
}
}
}
(void)({ const Value t170218 = ({ const Value t170217 = get(a2_72039, NM(145), SITE(106836)); truthy(t170217) ? t170217 : Value(0.0); }); set(a2_72039, NM(3164), t170218, SITE(106837)); t170218; });
if (truthy(({ const Value t170219 = get(a2_72039, NM(1172), SITE(106838)); !truthy(t170219) ? t170219 : Value(!truthy(get(a2_72039, NM(710), SITE(106839)))); }))) {
(void)({ const Value t170220 = self; ({ const Value t170221[] = {a2_72039, dt_72036}; invoke(t170220, NM(2707), SITE(106840), t170221, uint32_t(2)); }); });
}
}
}
(void)({ const Value t170224 = ({ const Value t170222 = get(self, NM(117), SITE(106841)); ({ const Value t170223[] = {Value(function(w11579, "", 1, {}, 2))}; invoke(t170222, NM(70), SITE(106842), t170223, uint32_t(1)); }); }); set(self, NM(117), t170224, SITE(106843)); t170224; });
if (((less(get(self, NM(174), SITE(106844)), Value(420.0), 1) && !truthy(get(get(self, NM(1112), SITE(106845)), NM(647), SITE(106846)))) && !truthy(get(get(self, NM(1112), SITE(106847)), NM(459), SITE(106848))))) {
(void)({ const Value t170225 = Value(array()); set(self, NM(1623), t170225, SITE(106849)); t170225; });
}
return Value(less(lengthOf(get(self, NM(1623), SITE(106850)), SITE(106851)), Value(0.0), 1));
}
// function 70624
Value w11626(const Call& c) { (void)c;     Value a2_72196 = c[0]; Value b_72197 = c[1]; 
return Value(({ const double t170798 = ({ Value t170796 = element(get(a2_72196, NM(140), SITE(107432)), 0.0); (num(t170796) - num(element(get(b_72197, NM(140), SITE(107433)), 0.0))); }); truthy(t170798) ? t170798 : ({ Value t170797 = element(get(a2_72196, NM(140), SITE(107434)), 1.0); (num(t170797) - num(element(get(b_72197, NM(140), SITE(107435)), 1.0))); }); }));
}
// blanket 71064
Value w11708(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72586 = c[0]; Value a2_72587 = c[1]; Value x_72588 = c[2]; Value y_72589 = c[3]; Value m3_72590 = c[4]; Value t_72591 = c[5]; 
Value P15_72592 = ({ const Value t171480[] = {K2_72586, a2_72587, x_72588, y_72589, m3_72590}; call(G.pen2_2236, undefined, t171480, uint32_t(5)); });
(void)({ const Value t171481 = P15_72592; ({ const Value t171482[] = {Value(0.0), Value(0.01), ({ const Value t171483 = get(a2_72587, NM(111), SITE(107932)); truthy(t171483) ? t171483 : Value(1.1); }), Value(0.055), ({ const Value t171484[] = {({ const Value t171485 = get(a2_72587, NM(792), SITE(107933)); truthy(t171485) ? t171485 : TX(1669); })}; call(t_72591, undefined, t171484, uint32_t(1)); })}; invoke(t171481, NM(490), SITE(107934), t171482, uint32_t(5)); }); });
return undefined;
}
// case 71079
Value w11712(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72616 = c[0]; Value a2_72617 = c[1]; Value x_72618 = c[2]; Value y_72619 = c[3]; Value m3_72620 = c[4]; Value t_72621 = c[5]; Value line10_72622 = c[6]; 
return ({ const Value t171508 = ({ const Value t171507[] = {K2_72616, a2_72617, x_72618, y_72619, m3_72620, line10_72622}; call(G.pen2_2236, undefined, t171507, uint32_t(6)); }); ({ const Value t171509[] = {Value((-0.22)), Value(0.0), Value(0.44), Value(0.55), ({ const Value t171510[] = {({ const Value t171511 = get(a2_72617, NM(792), SITE(107943)); truthy(t171511) ? t171511 : TX(11996); })}; call(t_72621, undefined, t171510, uint32_t(1)); })}; invoke(t171508, NM(488), SITE(107944), t171509, uint32_t(5)); }); });
}
// can 71081
Value w11714(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72630 = c[0]; Value a2_72631 = c[1]; Value x_72632 = c[2]; Value y_72633 = c[3]; Value m3_72634 = c[4]; Value t_72635 = c[5]; Value line10_72636 = c[6]; 
return ({ const Value t171517 = ({ const Value t171516[] = {K2_72630, a2_72631, x_72632, y_72633, m3_72634, line10_72636}; call(G.pen2_2236, undefined, t171516, uint32_t(6)); }); ({ const Value t171518[] = {Value((-0.035)), Value(0.0), Value(0.07), Value(0.12), ({ const Value t171519[] = {({ const Value t171520 = get(a2_72631, NM(792), SITE(107946)); truthy(t171520) ? t171520 : TX(1281); })}; call(t_72635, undefined, t171519, uint32_t(1)); })}; invoke(t171517, NM(488), SITE(107947), t171518, uint32_t(5)); }); });
}
// function 72111
Value w11777(const Call& c) { Globals& G = *now_; (void)c;     const Value t172631 = listOf(c[0]); Value w_73075 = element(t172631, 0.0); Value h4_73076 = element(t172631, 1.0); Value p_73077 = element(t172631, 2.0); Value col_73078 = element(t172631, 3.0); Value T6_73079 = element(t172631, 4.0); 
return listed({w_73075, h4_73076, ({ const Value t172632[] = {p_73077}; call(G.P9_2248, undefined, t172632, uint32_t(1)); }), col_73078, T6_73079});
}
// small 74364
Value w11975(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_73989 = c[0]; Value want_73990 = c[1]; Value in__73991 = c[2]; Value swift_73992 = c[3]; 
if ((less(want_73990, Value(0.0), 2) && !truthy(({ const Value t174075 = get(self, NM(1317), SITE(109338)); ({ const Value t174076[] = {id_73989}; invoke(t174075, NM(84), SITE(109339), t174076, uint32_t(1)); }); })))) {
return Value(0.0);
}
Value q2_73993 = ({ const Value t174077 = self; ({ const Value t174078[] = {id_73989}; invoke(t174077, NM(1318), SITE(109340), t174078, uint32_t(1)); }); });
if (truthy(({ const Value t174081 = ({ const Value t174079 = get(self, NM(460), SITE(109341)); truthy(t174079) ? t174079 : Value(!truthy(in__73991)); }); truthy(t174081) ? t174081 : ({ const bool t174080 = less(get(q2_73993, NM(296), SITE(109342)), Value(0.0), 0); !t174080 ? Value(t174080) : get(self, NM(3045), SITE(109343)); }); }))) {
(void)({ const Value t174082 = want_73990; set(q2_73993, NM(296), t174082, SITE(109344)); t174082; });
} else {
{
double e_73994 = ({ Value t174084 = get(self, NM(1315), SITE(109345)); (num(t174084) / num(get(({ Value t174083 = G.PACE2_2352; element(t174083, (truthy(swift_73992) ? TX(761) : TX(5064))); }), NM(589), SITE(109346)))); });
(void)({ const double t174085 = Jmax(0.0, num(get(q2_73993, NM(296), SITE(109347)))); set(q2_73993, NM(296), Value(t174085), SITE(109348)); t174085; });
(void)({ const Value t174086 = q2_73993; const Value t174088 = get(t174086, NM(296), SITE(109349)); const Value t174089 = add(t174088, ({ const Value t174090[] = {Value((num(want_73990) - num(get(q2_73993, NM(296), SITE(109350))))), Value((-e_73994)), Value(e_73994)}; call(G.clamp4_264, undefined, t174090, uint32_t(3)); })); set(t174086, NM(296), t174089, SITE(109351)); t174089; });
}
}
return get(q2_73993, NM(296), SITE(109352));
}
// yAt 76813
Value f12128(Value h4_74800, Value K2_74767, Value G23_74778, Value z_74776) { 
return ({ const Value t177040 = K2_74767; ({ const Value t177041[] = {add(G23_74778, h4_74800), z_74776}; invoke(t177040, NM(524), SITE(111964), t177041, uint32_t(2)); }); });
}
// function 77428
Value w12179(const Call& c) { (void)c; const Value self = c.fn->held_()[7];  const Value K2_75237 = c.fn->held_()[0]; const Value x_75271 = c.fn->held_()[1]; const Value o_75268 = c.fn->held_()[2]; const double m3_75270 = num(c.fn->held_()[3]); const Value PY_75245 = c.fn->held_()[4]; const Value world_75246 = c.fn->held_()[5]; const Value z_75269 = c.fn->held_()[6];   
return ({ const Value t177906 = self; ({ const Value t177907[] = {K2_75237, add(x_75271, Value(((({ Value t177908 = get(o_75268, NM(370), SITE(112728)); (num(t177908) * num(get(o_75268, NM(85), SITE(112729)))); }) * 0.46) * m3_75270))), Value((num(x_75271) - ((({ Value t177909 = get(o_75268, NM(370), SITE(112730)); (num(t177909) * num(get(o_75268, NM(85), SITE(112731)))); }) * 0.46) * m3_75270))), ({ const Value t177910[] = {({ const Value t177911 = world_75246; ({ const Value t177912[] = {get(o_75268, NM(103), SITE(112732))}; invoke(t177911, NM(42), SITE(112733), t177912, uint32_t(1)); }); }), z_75269}; call(PY_75245, undefined, t177910, uint32_t(2)); }), Value(m3_75270)}; invoke(t177906, NM(397), SITE(112734), t177907, uint32_t(5)); }); });
}
// function 78899
Value w12331(const Call& c) { (void)c;   const Value G23_76172 = c.fn->held_()[0]; const Value j_76174 = c.fn->held_()[1]; const Value o_76175 = c.fn->held_()[2];  Value p2_76176 = c[0]; 
(void)({ const Value t179781 = p2_76176; ({ const Value t179782[] = {Value((num(get(G23_76172, NM(166), SITE(113980))) - 0.06)), add(Value((0.79 - num(get(G23_76172, NM(61), SITE(113981))))), j_76174), Value(function(w12332, "", 1, {o_76175}, 2))}; invoke(t179781, NM(638), SITE(113982), t179782, uint32_t(3)); }); });
(void)({ const Value t179783 = p2_76176; ({ const Value t179784[] = {Value(0.66), Value((1.45 - num(get(G23_76172, NM(61), SITE(113983))))), Value(function(w12333, "", 1, {o_76175}, 2))}; invoke(t179783, NM(638), SITE(113984), t179784, uint32_t(3)); }); });
return undefined;
}
// function 79034
Value w12356(const Call& c) { Globals& G = *now_; (void)c;     Value p3_76258 = c[0]; 
for (Walk t179961(listed({Value((-0.8)), Value(0.8)})); t179961.next();) { Value a2_76259 = t179961.now();
(void)({ const Value t179962 = p3_76258; ({ const Value t179963[] = {listed({listed({a2_76259, Value(0.0)}), listed({a2_76259, Value(0.9)})}), TX(1843), Value(0.04)}; invoke(t179962, NM(117), SITE(114097), t179963, uint32_t(3)); }); });
}
(void)({ const Value t179964 = p3_76258; ({ const Value t179965[] = {Value((-1.0)), Value(0.62), Value(2.0), Value(0.5), TX(1916), G.INK5_2494, Value(0.02)}; invoke(t179964, NM(61), SITE(114098), t179965, uint32_t(7)); }); });
(void)({ const Value t179966 = p3_76258; ({ const Value t179967[] = {TX(12320), Value(0.0), Value(0.7), Value(0.36), TX(12321)}; invoke(t179966, NM(174), SITE(114099), t179967, uint32_t(5)); }); });
return undefined;
}
// function 82159
Value w12557(const Call& c) { (void)c;   Box* l_77369 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value a3_77373 = c[0]; Value b_77374 = c[1]; 
return Value(less(lengthOf(({ const Value t182138 = l_77369->v; ({ const Value t182139[] = {a3_77373, b_77374}; invoke(t182138, NM(1480), SITE(115442), t182139, uint32_t(2)); }); }), SITE(115443)), Value(0.0), 1));
}
// isola 87385
Value w12589(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77597 = c[0]; Value i_77598 = c[1]; Value T6_77599 = c[2]; 
Value R6_77600 = ({ const Value t182630[] = {K2_77597}; call(G.river3_2717, undefined, t182630, uint32_t(1)); });
if (!truthy(R6_77600)) {
return undefined;
}
Value B14_77601 = ({ const Value t182631[] = {get(K2_77597, NM(515), SITE(115707)), get(i_77598, NM(103), SITE(115708))}; call(G.far3_1114, undefined, t182631, uint32_t(2)); }); double z_77602 = Jmin(470.0, (num(B14_77601) * (0.5 + (0.14 * num(({ const Value t182632 = T6_77599; ({ const Value t182633[] = {Value(6.0)}; invoke(t182632, NM(61), SITE(115709), t182633, uint32_t(1)); }); }))))));
if ((less(B14_77601, Value(420.0), 0) || ({ Value t182636 = ({ const Value t182634 = get(K2_77597, NM(104), SITE(115710)); ({ const Value t182635[] = {get(i_77598, NM(103), SITE(115711)), Value(z_77602)}; invoke(t182634, NM(81), SITE(115712), t182635, uint32_t(2)); }); }); less(t182636, Value((num(get(R6_77600, NM(677), SITE(115713))) - 1.0)), 1); }))) {
return undefined;
}
double m3_77603 = ({ Value t182637 = get(K2_77597, NM(116), SITE(115714)); (num(t182637) / num(add(Value(z_77602), get(K2_77597, NM(517), SITE(115715))))); }); Value P15_77604 = ({ const Value t182638[] = {K2_77597, ({ Obj* t182639 = object(4); copyInto(t182639, T6_77599); t182639->put(NM(481), ({ const Value t182640 = K2_77597; ({ const Value t182641[] = {get(i_77598, NM(103), SITE(115716)), Value(z_77602)}; invoke(t182640, NM(523), SITE(115717), t182641, uint32_t(2)); }); })); t182639->put(NM(8), ({ const Value t182642 = K2_77597; ({ const Value t182643[] = {get(R6_77600, NM(677), SITE(115718)), Value(z_77602)}; invoke(t182642, NM(524), SITE(115719), t182643, uint32_t(2)); }); })); t182639->put(NM(302), Value(m3_77603)); Value{t182639}; }), made(SHAPE(1891), {Value((less(({ const Value t182644 = T6_77599; ({ const Value t182645[] = {Value(1.0)}; invoke(t182644, NM(61), SITE(115720), t182645, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(0.8)})}; call(G.kit2_2728, undefined, t182638, uint32_t(3)); });
(void)({ const Value t182646 = P15_77604; ({ const Value t182647[] = {listed({listed({Value((-122.0)), Value((-1.0))}), listed({Value((-116.0)), Value(3.0)}), listed({Value(116.0), Value(3.0)}), listed({Value(124.0), Value((-1.0))})}), G.STONE2_2720}; invoke(t182646, NM(487), SITE(115721), t182647, uint32_t(2)); }); });
(void)({ const Value t182648 = P15_77604; ({ const Value t182649[] = {Value((-106.0)), Value(3.0), Value(84.0), Value(17.0), listed({Value(226.0), Value(206.0), Value(166.0)})}; invoke(t182648, NM(488), SITE(115722), t182649, uint32_t(5)); }); });
(void)({ const Value t182650 = P15_77604; ({ const Value t182651[] = {Value((-103.0)), Value(5.0), Value(17.0), Value(3.0), Value(4.8), Value(5.0), Value(1.7), Value(2.8), get(i_77598, NM(516), SITE(115723))}; invoke(t182650, NM(495), SITE(115724), t182651, uint32_t(9)); }); });
(void)({ const Value t182652 = P15_77604; ({ const Value t182653[] = {listed({listed({Value((-108.0)), Value(20.0)}), listed({Value((-103.0)), Value(24.0)}), listed({Value((-26.0)), Value(24.0)}), listed({Value((-20.0)), Value(20.0)})}), ({ const Value t182654 = P15_77604; ({ const Value t182655[] = {G.TERRA_2719}; invoke(t182654, NM(491), SITE(115725), t182655, uint32_t(1)); }); })}; invoke(t182652, NM(487), SITE(115726), t182653, uint32_t(2)); }); });
(void)({ const Value t182656 = P15_77604; ({ const Value t182657[] = {Value((-72.0)), Value(20.0), Value(16.0), Value(9.0), listed({Value(226.0), Value(206.0), Value(166.0)})}; invoke(t182656, NM(488), SITE(115727), t182657, uint32_t(5)); }); });
(void)({ const Value t182658 = P15_77604; ({ const Value t182659[] = {listed({listed({Value((-74.0)), Value(29.0)}), listed({Value((-64.0)), Value(35.0)}), listed({Value((-54.0)), Value(29.0)})}), ({ const Value t182660 = P15_77604; ({ const Value t182661[] = {G.TERRA_2719}; invoke(t182660, NM(491), SITE(115728), t182661, uint32_t(1)); }); })}; invoke(t182658, NM(487), SITE(115729), t182659, uint32_t(2)); }); });
{ double e_77605 = 0.0;
for (; (e_77605 < 5.0); (e_77605 = (e_77605 + 1.0))) {
(void)({ const Value t182663 = P15_77604; ({ const Value t182664[] = {Value((20.0 + (e_77605 * 8.0))), Value((3.0 + (e_77605 * 5.0))), Value((84.0 - (e_77605 * 16.0))), Value(5.0), (truthy(double(i32(e_77605) & i32(1.0))) ? listed({Value(128.0), Value(148.0), Value(96.0)}) : listed({Value(214.0), Value(206.0), Value(188.0)}))}; invoke(t182663, NM(488), SITE(115730), t182664, uint32_t(5)); }); });
} }
{ double e_77606 = 0.0;
for (; (e_77606 < 9.0); (e_77606 = (e_77606 + 1.0))) {
if (!(e_77606 == 4.0)) {
(void)({ const Value t182666[] = {P15_77604, Value((24.0 + (e_77606 * 9.4))), Value((6.0 + (({ double t182667 = e_77606; Jmin(t182667, (8.0 - e_77606)); }) * 5.0))), Value(9.0), Value(e_77606)}; call(G.cypress_2726, undefined, t182666, uint32_t(5)); });
}
} }
(void)({ const Value t182668 = P15_77604; ({ const Value t182669[] = {Value(56.0), Value(28.0), Value(12.0), Value(7.0), listed({Value(214.0), Value(206.0), Value(188.0)})}; invoke(t182668, NM(488), SITE(115731), t182669, uint32_t(5)); }); });
(void)({ const Value t182670 = P15_77604; ({ const Value t182671[] = {Value((-10.0)), Value(3.0), Value(17.0), TX(225), Value(1.0)}; invoke(t182670, NM(500), SITE(115732), t182671, uint32_t(5)); }); });
(void)({ const Value t182672 = P15_77604; ({ const Value t182673[] = {Value(4.0), Value(3.0), Value(20.0), TX(225), Value(2.0)}; invoke(t182672, NM(500), SITE(115733), t182673, uint32_t(5)); }); });
(void)({ const Value t182674 = P15_77604; ({ const Value t182675[] = {Value(12.0), Value(3.0), Value(14.0), TX(225), Value(4.0)}; invoke(t182674, NM(500), SITE(115734), t182675, uint32_t(5)); }); });
(void)({ const Value t182676 = P15_77604; ({ const Value t182677[] = {listed({listed({Value((-106.0)), Value(3.0)}), listed({Value((-106.0)), Value(20.0)}), listed({Value((-22.0)), Value(20.0)}), listed({Value((-22.0)), Value(3.0)})}), Value(0.4), Value(0.1)}; invoke(t182676, NM(493), SITE(115735), t182677, uint32_t(3)); }); });
(void)({ const Value t182678[] = {K2_77597, P15_77604, Value((-116.0)), Value(118.0), Value(12.0)}; call(G.mirror3_1042, undefined, t182678, uint32_t(5)); });
return undefined;
}
// function 87567
Value w12602(const Call& c) { (void)c;     Value v2_77713 = c[0]; 
return Value((num(v2_77713) * 0.93));
}
// X 88057
Value f12653(Value z_78053, Value i_78049, double dir_78050) { 
return ({ Value t183884 = get(i_78049, NM(103), SITE(116513)); add(t183884, Value(((dir_78050 * (num(z_78053) - 50.0)) * 0.22))); });
}
Value w12653(const Call& c) { (void)c; const Value i_78049 = c.fn->held_()[0]; const double dir_78050 = num(c.fn->held_()[1]); return Value(f12653(c[0], i_78049, dir_78050)); }
// lift 88065
Value w12656(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78063 = c[0]; Value i_78064 = c[1]; Value from4_78065 = c[2]; Value to2_78066 = c[3]; 
const Value t183897 = K2_78063; needObject(t183897); Value c2_78067 = get(t183897, NM(186), SITE(116517)); Value css12_78068 = get(t183897, NM(479), SITE(116518)); Value L5_78069 = get(t183897, NM(207), SITE(116519)); Value R6_78070 = ({ const Value t183898[] = {K2_78063, i_78064}; call(G.ropeOf_2752, undefined, t183898, uint32_t(2)); }); Value cols3_78071 = ({ const Value t183899 = K2_78063; ({ const Value t183900[] = {({ const Value t183901 = K2_78063; ({ const Value t183902[] = {({ const Value t183903 = get(K2_78063, NM(207), SITE(116520)); ({ const Value t183904[] = {listed({Value(70.0), Value(76.0), Value(80.0)})}; invoke(t183903, NM(193), SITE(116521), t183904, uint32_t(1)); }); }), get(get(K2_78063, NM(207), SITE(116522)), NM(104), SITE(116523)), Value((0.4 * num(get(get(K2_78063, NM(207), SITE(116524)), NM(65), SITE(116525)))))}; invoke(t183901, NM(480), SITE(116526), t183902, uint32_t(3)); }); })}; invoke(t183899, NM(479), SITE(116527), t183900, uint32_t(1)); }); });
if ((({ double t183914 = ({ Value t183913 = ({ const Value t183905 = K2_78063; ({ const Value t183906[] = {({ const Value t183907 = R6_78070; ({ const Value t183908[] = {to2_78066}; invoke(t183907, NM(481), SITE(116528), t183908, uint32_t(1)); }); }), to2_78066}; invoke(t183905, NM(523), SITE(116529), t183906, uint32_t(2)); }); }); Jmin(num(t183913), num(({ const Value t183909 = K2_78063; ({ const Value t183910[] = {({ const Value t183911 = R6_78070; ({ const Value t183912[] = {from4_78065}; invoke(t183911, NM(481), SITE(116530), t183912, uint32_t(1)); }); }), from4_78065}; invoke(t183909, NM(523), SITE(116531), t183910, uint32_t(2)); }); }))); }); less(Value(t183914), add(get(K2_78063, NM(526), SITE(116532)), Value(90.0)), 1); }) || ({ double t183924 = ({ Value t183923 = ({ const Value t183915 = K2_78063; ({ const Value t183916[] = {({ const Value t183917 = R6_78070; ({ const Value t183918[] = {to2_78066}; invoke(t183917, NM(481), SITE(116533), t183918, uint32_t(1)); }); }), to2_78066}; invoke(t183915, NM(523), SITE(116534), t183916, uint32_t(2)); }); }); Jmax(num(t183923), num(({ const Value t183919 = K2_78063; ({ const Value t183920[] = {({ const Value t183921 = R6_78070; ({ const Value t183922[] = {from4_78065}; invoke(t183921, NM(481), SITE(116535), t183922, uint32_t(1)); }); }), from4_78065}; invoke(t183919, NM(523), SITE(116536), t183920, uint32_t(2)); }); }))); }); (t183924 < (num(get(get(K2_78063, NM(488), SITE(116537)), NM(7), SITE(116538))) - 90.0)); }))) {
return undefined;
}
for (Walk t183925(listed({Value(3.4), Value((-3.4))})); t183925.next();) { Value d_78073 = t183925.now();
{
(void)({ const Value t183926 = c2_78067; invoke(t183926, NM(119), SITE(116539), nullptr, uint32_t(0)); });
double n3_78074 = 22.0;
{ double e_78075 = 0.0;
for (; (e_78075 <= n3_78074); (e_78075 = (e_78075 + 1.0))) {
{
Value z_78076 = add(from4_78065, Value(({ double t183928 = (num(to2_78066) - num(from4_78065)); (t183928 * Jpow((e_78075 / n3_78074), 1.6)); })));
(void)({ const Value t183929 = c2_78067; const Value t183930 = element(t183929, (truthy(e_78075) ? TX(257) : TX(258))); ({ const Value t183931[] = {({ const Value t183932 = K2_78063; ({ const Value t183933[] = {add(({ const Value t183934 = R6_78070; ({ const Value t183935[] = {z_78076}; invoke(t183934, NM(481), SITE(116540), t183935, uint32_t(1)); }); }), d_78073), z_78076}; invoke(t183932, NM(523), SITE(116541), t183933, uint32_t(2)); }); }), ({ const Value t183936 = K2_78063; ({ const Value t183937[] = {({ const Value t183938 = R6_78070; ({ const Value t183939[] = {z_78076}; invoke(t183938, NM(8), SITE(116542), t183939, uint32_t(1)); }); }), z_78076}; invoke(t183936, NM(524), SITE(116543), t183937, uint32_t(2)); }); })}; call(t183930, t183929, t183931, uint32_t(2)); }); });
}
} }
(void)({ const Value t183940 = cols3_78071; set(c2_78067, NM(289), t183940, SITE(116544)); t183940; });
(void)({ const double t183941 = (less(from4_78065, Value(100.0), 0) ? 1.1 : 0.8); set(c2_78067, NM(290), Value(t183941), SITE(116545)); t183941; });
(void)({ const Value t183942 = c2_78067; invoke(t183942, NM(291), SITE(116546), nullptr, uint32_t(0)); });
}
}
Value draw5_78072 = Value(array());
for (Walk t183943(G.TOWERS_2751); t183943.next();) { const Value t183944 = listOf(t183943.now()); Value z_78077 = element(t183944, 0.0); Value h4_78078 = element(t183944, 1.0);
if ((less(z_78077, from4_78065, 3) && less(z_78077, to2_78066, 0))) {
(void)({ const Value t183945 = draw5_78072; ({ const Value t183946[] = {listed({z_78077, Value(0.0), h4_78078})}; invoke(t183945, NM(2), SITE(116547), t183946, uint32_t(1)); }); });
}
}
if (((less(get(K2_78063, NM(633), SITE(116548)), Value(7.6), 1) && less(get(K2_78063, NM(633), SITE(116549)), Value(22.5), 0)) && less(get(get(K2_78063, NM(504), SITE(116550)), NM(505), SITE(116551)), Value(19.0), 0))) {
{
double len3_78079 = 936.0; double gap3_78080 = 62.0; double go4_78081 = (num(get(K2_78063, NM(507), SITE(116552))) * 5.0);
for (Walk t183947(listed({Value(1.0), Value((-1.0))})); t183947.next();) { Value d_78082 = t183947.now();
{ double e_78083 = 0.0;
for (; (e_78083 < std::ceil((len3_78079 / gap3_78080))); (e_78083 = (e_78083 + 1.0))) {
{
double u_78084 = Jmod((Jmod(({ double t183950 = ({ double t183949 = (e_78083 * gap3_78080); (t183949 + (go4_78081 * num(d_78082))); }); (t183950 + (less(d_78082, Value(0.0), 1) ? 0.0 : 31.0)); }), len3_78079) + len3_78079), len3_78079); double z_78085 = (4.0 + u_78084);
if (((less(Value(z_78085), from4_78065, 3) && less(Value(z_78085), to2_78066, 0)) && (z_78085 > 11.0))) {
(void)({ const Value t183951 = draw5_78072; ({ const Value t183952[] = {listed({Value(z_78085), d_78082, Value(e_78083)})}; invoke(t183951, NM(2), SITE(116553), t183952, uint32_t(1)); }); });
}
}
} }
}
}
}
for (Walk t183953(({ const Value t183955 = draw5_78072; ({ const Value t183956[] = {Value(function(w12657, "", 2, {}, 2))}; invoke(t183955, NM(78), SITE(116554), t183956, uint32_t(1)); }); })); t183953.next();) { const Value t183954 = listOf(t183953.now()); Value z_78088 = element(t183954, 0.0); Value d_78089 = element(t183954, 1.0); Value e_78090 = element(t183954, 2.0);
{
double m3_78091 = ({ Value t183957 = get(K2_78063, NM(116), SITE(116555)); (num(t183957) / num(add(z_78088, get(K2_78063, NM(517), SITE(116556))))); }); Value mat5_78092 = ({ const Value t183958[] = {K2_78063, Value(Jmax(num(z_78088), 60.0))}; call(G.matAt2_2740, undefined, t183958, uint32_t(2)); }); Value X_78093 = ({ Value t183961 = ({ const Value t183959 = R6_78070; ({ const Value t183960[] = {z_78088}; invoke(t183959, NM(481), SITE(116557), t183960, uint32_t(1)); }); }); add(t183961, Value((num(d_78089) * 3.4))); }); Value P15_78094 = f419(K2_78063, made(SHAPE(76), {({ const Value t183962 = K2_78063; ({ const Value t183963[] = {X_78093, z_78088}; invoke(t183962, NM(523), SITE(116558), t183963, uint32_t(2)); }); }), ({ const Value t183964 = K2_78063; ({ const Value t183965[] = {(truthy(d_78089) ? ({ const Value t183966 = R6_78070; ({ const Value t183967[] = {z_78088}; invoke(t183966, NM(8), SITE(116559), t183967, uint32_t(1)); }); }) : ({ const Value t183968 = get(K2_78063, NM(104), SITE(116560)); ({ const Value t183969[] = {X_78093, z_78088}; invoke(t183968, NM(81), SITE(116561), t183969, uint32_t(2)); }); })), z_78088}; invoke(t183964, NM(524), SITE(116562), t183965, uint32_t(2)); }); }), Value(m3_78091), mat5_78092, ({ const Value t183970[] = {({ const Value t183971 = K2_78063; ({ const Value t183972[] = {get(K2_78063, NM(49), SITE(116563)), get(L5_78069, NM(506), SITE(116564)), ({ const Value t183973 = K2_78063; ({ const Value t183974[] = {Value(Jmax(num(z_78088), 60.0))}; invoke(t183973, NM(519), SITE(116565), t183974, uint32_t(1)); }); })}; invoke(t183971, NM(480), SITE(116566), t183972, uint32_t(3)); }); }), Value(0.7)}; call(css12_78068, undefined, t183970, uint32_t(2)); }), Value(function(w12658, "r", 1, {i_78064, e_78090}, 2))}), undefined);
if (!truthy(d_78089)) {
{
(void)({ const Value t183975 = P15_78094; ({ const Value t183976[] = {Value((-0.55)), Value((-1.0)), Value(1.1), add(e_78090, Value(1.0)), listed({Value(168.0), Value(174.0), Value(176.0)}), Value(0.8)}; invoke(t183975, NM(496), SITE(116567), t183976, uint32_t(6)); }); });
(void)({ const Value t183977 = P15_78094; ({ const Value t183978[] = {Value((-4.4)), Value((num(e_78090) - 0.5)), Value(8.8), Value(0.6), listed({Value(150.0), Value(156.0), Value(160.0)})}; invoke(t183977, NM(488), SITE(116568), t183978, uint32_t(5)); }); });
for (Walk t183979(listed({Value((-3.4)), Value(3.4)})); t183979.next();) { Value q3_78097 = t183979.now();
(void)({ const Value t183980 = P15_78094; ({ const Value t183981[] = {Value((num(q3_78097) - 1.1)), Value((num(e_78090) - 0.1)), Value(2.2), Value(0.45), listed({Value(70.0), Value(76.0), Value(80.0)})}; invoke(t183980, NM(488), SITE(116569), t183981, uint32_t(5)); }); });
}
(void)({ const Value t183982 = P15_78094; ({ const Value t183983[] = {Value(0.0), add(e_78090, Value(0.6)), Value(1.6), listed({Value(230.0), Value(70.0), Value(60.0)}), Value(0.5)}; invoke(t183982, NM(133), SITE(116570), t183983, uint32_t(5)); }); });
continue;
}
}
Value q2_78095 = ({ Value t183985 = G.TINT_2737; element(t183985, Jmod(num(({ Value t183984 = get(i_78064, NM(516), SITE(116571)); add(t183984, Value((truthy(Jmod(num(e_78090), 5.0)) ? 0.0 : 3.0))); })), 5.0)); });
(void)({ const Value t183986 = P15_78094; ({ const Value t183987[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value((-1.5))})})}), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(Jmax(1.0, (0.1 * m3_78091)))}; invoke(t183986, NM(210), SITE(116572), t183987, uint32_t(3)); }); });
(void)({ const Value t183988 = P15_78094; ({ const Value t183989[] = {listed({listed({Value((-0.95)), Value((-1.6))}), listed({Value((-1.15)), Value((-2.1))}), listed({Value((-1.15)), Value((-3.5))}), listed({Value((-0.9)), Value((-3.9))}), listed({Value(0.9), Value((-3.9))}), listed({Value(1.15), Value((-3.5))}), listed({Value(1.15), Value((-2.1))}), listed({Value(0.95), Value((-1.6))})}), q2_78095}; invoke(t183988, NM(487), SITE(116573), t183989, uint32_t(2)); }); });
(void)({ const Value t183990 = P15_78094; ({ const Value t183991[] = {listed({listed({Value((-1.02)), Value((-2.0))}), listed({Value((-1.02)), Value((-2.95))}), listed({Value(1.02), Value((-2.95))}), listed({Value(1.02), Value((-2.0))})}), ({ const Value t183992[] = {({ const Value t183993 = K2_78063; ({ const Value t183994[] = {({ const Value t183995 = K2_78063; ({ const Value t183996[] = {({ const Value t183997 = L5_78069; ({ const Value t183998[] = {listed({Value(72.0), Value(92.0), Value(104.0)})}; invoke(t183997, NM(193), SITE(116574), t183998, uint32_t(1)); }); }), get(L5_78069, NM(506), SITE(116575)), Value(0.3)}; invoke(t183995, NM(480), SITE(116576), t183996, uint32_t(3)); }); }), G.WARM3_1031, Value((0.55 * num(({ const Value t183999 = L5_78069; ({ const Value t184000[] = {Value(0.4), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t183999, NM(220), SITE(116577), t184000, uint32_t(4)); }); }))))}; invoke(t183993, NM(480), SITE(116578), t183994, uint32_t(3)); }); })}; call(css12_78068, undefined, t183992, uint32_t(1)); })}; invoke(t183990, NM(487), SITE(116579), t183991, uint32_t(2)); }); });
if ((m3_78091 > 5.0)) {
{
{ double u_78098 = 0.0;
for (; (u_78098 < 3.0); (u_78098 = (u_78098 + 1.0))) {
if (less(({ const Value t184002[] = {get(i_78064, NM(516), SITE(116580)), e_78090, Value(u_78098)}; call(G.hash_268, undefined, t184002, uint32_t(3)); }), Value(0.8), 0)) {
{
(void)({ const Value t184003 = P15_78094; ({ const Value t184004[] = {Value(((-0.62) + (u_78098 * 0.6))), Value((-2.42)), Value(0.2), listed({Value(196.0), Value(160.0), Value(136.0)}), Value(false)}; invoke(t184003, NM(349), SITE(116581), t184004, uint32_t(5)); }); });
(void)({ const Value t184005 = P15_78094; ({ const Value t184006[] = {Value(((-0.84) + (u_78098 * 0.6))), Value((-2.95)), Value(0.46), Value(0.36), ({ Value t184008 = G.SUITS__2754; element(t184008, Jmod(({ double t184007 = (num(e_78090) * 3.0); (t184007 + u_78098); }), 6.0)); }), Value(false)}; invoke(t184005, NM(488), SITE(116582), t184006, uint32_t(6)); }); });
}
}
} }
(void)({ const Value t184009 = P15_78094; ({ const Value t184010[] = {listed({listed({listed({Value(0.0), Value((-2.0))}), listed({Value(0.0), Value((-3.8))})})}), get(P15_78094, NM(190), SITE(116583)), Value(1.0)}; invoke(t184009, NM(210), SITE(116584), t184010, uint32_t(3)); }); });
if (truthy(({ const Value t184011[] = {K2_78063}; call(G.snowy_2742, undefined, t184011, uint32_t(1)); }))) {
(void)({ const Value t184012 = P15_78094; ({ const Value t184013[] = {({ const Value t184014 = listed({Value(0.35), Value(0.5), Value(0.65)}); ({ const Value t184015[] = {Value(function(w12659, "", 1, {}, 2))}; invoke(t184014, NM(16), SITE(116585), t184015, uint32_t(1)); }); }), ({ Value t184016 = listed({listed({Value(210.0), Value(70.0), Value(60.0)}), listed({Value(60.0), Value(110.0), Value(170.0)}), listed({Value(230.0), Value(200.0), Value(80.0)})}); element(t184016, Jmod(num(e_78090), 3.0)); }), Value(Jmax(1.0, (0.07 * m3_78091)))}; invoke(t184012, NM(210), SITE(116586), t184013, uint32_t(3)); }); });
} else {
if (less(({ const Value t184017[] = {get(i_78064, NM(516), SITE(116587)), e_78090, Value(9.0)}; call(G.hash_268, undefined, t184017, uint32_t(3)); }), Value(0.5), 0)) {
{
for (Walk t184018(listed({Value((-0.45)), Value(0.45)})); t184018.next();) { Value a2_78100 = t184018.now();
(void)({ const Value t184019 = P15_78094; ({ const Value t184020[] = {a2_78100, Value((-3.3)), Value(0.33), null}; invoke(t184019, NM(349), SITE(116588), t184020, uint32_t(4)); }); });
}
(void)({ const Value t184021 = P15_78094; ({ const Value t184022[] = {listed({listed({listed({Value((-0.45)), Value((-3.3))}), listed({Value((-0.1)), Value((-2.95))}), listed({Value(0.3), Value((-2.95))}), listed({Value(0.45), Value((-3.3))})}), listed({listed({Value((-0.1)), Value((-2.95))}), listed({Value(0.0), Value((-3.35))}), listed({Value(0.3), Value((-2.95))})})}), listed({Value(200.0), Value(70.0), Value(50.0)}), Value(1.2)}; invoke(t184021, NM(210), SITE(116589), t184022, uint32_t(3)); }); });
}
}
}
}
}
}
}
return undefined;
}
// shop 89860
Value w12847(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78870 = c[0]; Value i_78871 = c[1]; Value B14_78872 = c[2]; Value T6_78873 = c[3]; 
const Value t185614 = K2_78870; needObject(t185614); Value c2_78874 = get(t185614, NM(186), SITE(117576)); Value css12_78875 = get(t185614, NM(479), SITE(117577));
(void)({ Value t185619 = ({ const Value t185615 = B14_78872; ({ const Value t185616[] = {Value((-9.4))}; invoke(t185615, NM(481), SITE(117578), t185616, uint32_t(1)); }); }); Value t185620 = ({ const Value t185617 = B14_78872; ({ const Value t185618[] = {Value(0.0)}; invoke(t185617, NM(485), SITE(117579), t185618, uint32_t(1)); }); }); Value t185621 = get(B14_78872, NM(302), SITE(117580)); f536(K2_78870, t185619, t185620, t185621, made(SHAPE(1923), {Value(13.0), Value(2.0), get(i_78871, NM(516), SITE(117581)), Value(true), Value(true), Value(true)})); });
(void)({ const Value t185622 = B14_78872; ({ const Value t185623[] = {Value((-9.4)), Value(0.0), Value(13.0), Value(2.6), ({ const Value t185624 = T6_78873; ({ const Value t185625[] = {listed({Value(222.0), Value(214.0), Value(196.0)})}; invoke(t185624, NM(892), SITE(117582), t185625, uint32_t(1)); }); })}; invoke(t185622, NM(120), SITE(117583), t185623, uint32_t(5)); }); });
(void)({ const Value t185626 = T6_78873; ({ const Value t185627[] = {B14_78872}; invoke(t185626, NM(647), SITE(117584), t185627, uint32_t(1)); }); });
(void)({ const Value t185628 = c2_78874; invoke(t185628, NM(35), SITE(117585), nullptr, uint32_t(0)); });
(void)({ const Value t185629 = B14_78872; ({ const Value t185630[] = {Value(4.2), Value(0.0), Value(7.2), Value(3.0), ({ const Value t185631 = T6_78873; ({ const Value t185632[] = {listed({Value(196.0), Value(188.0), Value(172.0)})}; invoke(t185631, NM(892), SITE(117586), t185632, uint32_t(1)); }); })}; invoke(t185629, NM(120), SITE(117587), t185630, uint32_t(5)); }); });
(void)({ const Value t185633 = B14_78872; ({ const Value t185634[] = {listed({listed({Value(3.8), Value(2.9)}), listed({Value(4.6), Value(4.3)}), listed({Value(11.0), Value(4.3)}), listed({Value(11.8), Value(2.9)})}), ({ const Value t185635 = T6_78873; ({ const Value t185636[] = {(less(get(K2_78870, NM(559), SITE(117588)), Value(0.4), 1) ? listed({Value(214.0), Value(220.0), Value(226.0)}) : listed({Value(104.0), Value(80.0), Value(62.0)}))}; invoke(t185635, NM(892), SITE(117589), t185636, uint32_t(1)); }); })}; invoke(t185633, NM(509), SITE(117590), t185634, uint32_t(2)); }); });
for (Walk t185637(listed({Value(5.0), Value(7.4)})); t185637.next();) { Value x_78876 = t185637.now();
{
(void)({ const Value t185638 = B14_78872; ({ const Value t185639[] = {x_78876, Value(0.9), Value(1.7), Value(1.3), ({ const Value t185640 = T6_78873; ({ const Value t185641[] = {listed({Value(70.0), Value(84.0), Value(92.0)})}; invoke(t185640, NM(892), SITE(117591), t185641, uint32_t(1)); }); })}; invoke(t185638, NM(120), SITE(117592), t185639, uint32_t(5)); }); });
(void)({ const Value t185642 = B14_78872; ({ const Value t185643[] = {x_78876, Value(0.9), Value(1.7), Value(1.3), ({ const Value t185644 = T6_78873; ({ const Value t185645[] = {Value(0.9)}; invoke(t185644, NM(470), SITE(117593), t185645, uint32_t(1)); }); }), Value(false)}; invoke(t185642, NM(120), SITE(117594), t185643, uint32_t(6)); }); });
(void)({ const Value t185646 = B14_78872; ({ const Value t185647[] = {listed({listed({listed({add(x_78876, Value(0.85)), Value(0.9)}), listed({add(x_78876, Value(0.85)), Value(2.2)})}), listed({listed({x_78876, Value(1.6)}), listed({add(x_78876, Value(1.7)), Value(1.6)})})}), Value(1.0), Value(0.9)}; invoke(t185646, NM(210), SITE(117595), t185647, uint32_t(3)); }); });
for (Walk t185648(listed({Value(0.0), Value(1.0)})); t185648.next();) { Value s2_78877 = t185648.now();
(void)({ const Value t185649 = B14_78872; ({ const Value t185650[] = {listed({listed({add(x_78876, Value((num(s2_78877) * 1.7))), Value(0.9)}), listed({add(x_78876, Value((num(s2_78877) * 1.7))), Value(2.2)}), listed({add(x_78876, Value((truthy(s2_78877) ? 1.2 : 0.5))), Value(2.2)}), listed({add(x_78876, Value((truthy(s2_78877) ? 1.5 : 0.2))), Value(0.9)})}), ({ const Value t185651 = T6_78873; ({ const Value t185652[] = {listed({Value(206.0), Value(196.0), Value(178.0)})}; invoke(t185651, NM(892), SITE(117596), t185652, uint32_t(1)); }); }), Value(false), Value(0.85)}; invoke(t185649, NM(509), SITE(117597), t185650, uint32_t(4)); }); });
}
(void)({ const Value t185653 = B14_78872; ({ const Value t185654[] = {Value((num(x_78876) - 0.5)), Value(0.85), Value(0.42), Value(1.4), ({ const Value t185655 = T6_78873; ({ const Value t185656[] = {listed({Value(122.0), Value(60.0), Value(48.0)})}; invoke(t185655, NM(892), SITE(117598), t185656, uint32_t(1)); }); })}; invoke(t185653, NM(120), SITE(117599), t185654, uint32_t(5)); }); });
(void)({ const Value t185657 = B14_78872; ({ const Value t185658[] = {add(x_78876, Value(1.78)), Value(0.85), Value(0.42), Value(1.4), ({ const Value t185659 = T6_78873; ({ const Value t185660[] = {listed({Value(122.0), Value(60.0), Value(48.0)})}; invoke(t185659, NM(892), SITE(117600), t185660, uint32_t(1)); }); })}; invoke(t185657, NM(120), SITE(117601), t185658, uint32_t(5)); }); });
}
}
(void)({ const Value t185661 = B14_78872; ({ const Value t185662[] = {Value(9.7), Value(0.0), Value(1.0), Value(2.1), ({ const Value t185663 = T6_78873; ({ const Value t185664[] = {listed({Value(92.0), Value(64.0), Value(44.0)})}; invoke(t185663, NM(892), SITE(117602), t185664, uint32_t(1)); }); })}; invoke(t185661, NM(120), SITE(117603), t185662, uint32_t(5)); }); });
(void)({ const Value t185665 = B14_78872; ({ const Value t185666[] = {Value((-5.1)), Value(2.5), Value(3.4), Value(0.52), ({ const Value t185667 = T6_78873; ({ const Value t185668[] = {listed({Value(70.0), Value(50.0), Value(36.0)})}; invoke(t185667, NM(892), SITE(117604), t185668, uint32_t(1)); }); })}; invoke(t185665, NM(120), SITE(117605), t185666, uint32_t(5)); }); });
(void)({ const Value t185669 = B14_78872; ({ const Value t185670[] = {(truthy(({ const bool t185676 = (Jmod(num(get(i_78871, NM(516), SITE(117608))), 3.0) == 2.0); !t185676 ? Value(t185676) : ({ const Value t185673 = listed({TX(624), TX(1161), TX(1118)}); ({ const Value t185674[] = {({ const Value t185675[] = {get(K2_78870, NM(515), SITE(117609)), get(i_78871, NM(103), SITE(117610))}; call(G.peopleAt_1189, undefined, t185675, uint32_t(2)); })}; invoke(t185673, NM(443), SITE(117611), t185674, uint32_t(1)); }); }); })) ? TX(12495) : ({ const Value t185672 = ({ const Value t185671[] = {get(K2_78870, NM(515), SITE(117606)), get(i_78871, NM(103), SITE(117607)), TX(54)}; call(G.wordAt_1196, undefined, t185671, uint32_t(3)); }); truthy(t185672) ? t185672 : TX(522); })), Value((-4.9)), Value(2.61), Value(0.46), ({ const Value t185677[] = {listed({Value(238.0), Value(228.0), Value(204.0)}), Value(0.95)}; call(css12_78875, undefined, t185677, uint32_t(2)); }), Value(700.0)}; invoke(t185669, NM(39), SITE(117612), t185670, uint32_t(6)); }); });
{ double e_78878 = 0.0;
for (; (e_78878 < 5.0); (e_78878 = (e_78878 + 1.0))) {
{ double q2_78879 = 0.0;
for (; ({ double t185680 = q2_78879; (t185680 < (3.0 - double(i32(e_78878) & i32(1.0)))); }); (q2_78879 = (q2_78879 + 1.0))) {
{
(void)({ const Value t185681 = c2_78874; invoke(t185681, NM(119), SITE(117613), nullptr, uint32_t(0)); });
(void)({ const Value t185682 = c2_78874; ({ const Value t185683[] = {({ const Value t185684 = B14_78872; ({ const Value t185685[] = {Value((12.4 + (e_78878 * 0.32)))}; invoke(t185684, NM(481), SITE(117614), t185685, uint32_t(1)); }); }), ({ const Value t185686 = B14_78872; ({ const Value t185687[] = {Value((0.16 + (q2_78879 * 0.3)))}; invoke(t185686, NM(485), SITE(117615), t185687, uint32_t(1)); }); }), Value((0.15 * num(get(B14_78872, NM(302), SITE(117616))))), Value(0.0), Value(7.0)}; invoke(t185682, NM(275), SITE(117617), t185683, uint32_t(5)); }); });
(void)({ const Value t185691 = ({ const Value t185688[] = {({ const Value t185689 = T6_78873; ({ const Value t185690[] = {listed({Value(156.0), Value(116.0), Value(78.0)})}; invoke(t185689, NM(892), SITE(117618), t185690, uint32_t(1)); }); })}; call(css12_78875, undefined, t185688, uint32_t(1)); }); set(c2_78874, NM(27), t185691, SITE(117619)); t185691; });
(void)({ const Value t185692 = c2_78874; invoke(t185692, NM(204), SITE(117620), nullptr, uint32_t(0)); });
(void)({ const Value t185693 = get(T6_78873, NM(190), SITE(117621)); set(c2_78874, NM(289), t185693, SITE(117622)); t185693; });
(void)({ const double t185694 = 0.6; set(c2_78874, NM(290), Value(t185694), SITE(117623)); t185694; });
(void)({ const Value t185695 = c2_78874; invoke(t185695, NM(291), SITE(117624), nullptr, uint32_t(0)); });
}
} }
} }
(void)({ Value t185700 = ({ const Value t185696 = B14_78872; ({ const Value t185697[] = {Value((-11.4))}; invoke(t185696, NM(481), SITE(117625), t185697, uint32_t(1)); }); }); Value t185701 = ({ const Value t185698 = B14_78872; ({ const Value t185699[] = {Value(0.0)}; invoke(t185698, NM(485), SITE(117626), t185699, uint32_t(1)); }); }); Value t185702 = get(B14_78872, NM(302), SITE(117627)); f535(K2_78870, t185700, t185701, t185702, 7.0, get(i_78871, NM(516), SITE(117628))); });
(void)({ const Value t185703 = c2_78874; invoke(t185703, NM(40), SITE(117629), nullptr, uint32_t(0)); });
return undefined;
}
// ready5 89944
Value w12854(const Call& c) { Globals& G = *now_; (void)c;     Value q2_78908 = c[0]; 
for (Walk t185790(G.KEYS2_2838); t185790.next();) { Value k_78909 = t185790.now();
if (equal(Value(kindOf(element(q2_78908, k_78909))), TX(495))) {
(void)({ const Value t185792 = ({ const Value t185791[] = {element(q2_78908, k_78909)}; call(G.P23_2836, undefined, t185791, uint32_t(1)); }); put(q2_78908, k_78909, t185792); t185792; });
}
}
return q2_78908;
}
// at8 91214
Value w12957(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79500 = c[0]; Value q2_79501 = c[1]; Value T6_79502 = c[2]; 
return ({ const Value t187512[] = {K2_79500, get(T6_79502, NM(7), SITE(118684)), get(T6_79502, NM(8), SITE(118685)), get(T6_79502, NM(302), SITE(118686)), get(T6_79502, NM(190), SITE(118687)), Value((less(({ const Value t187513 = T6_79502; ({ const Value t187514[] = {Value(41.0)}; invoke(t187513, NM(61), SITE(118688), t187514, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.pen4_2849, undefined, t187512, uint32_t(6)); });
}
// straight2 91215
Value w12958(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79503 = c[0]; Value q2_79504 = c[1]; Value T6_79505 = c[2]; 
return ({ const Value t187515[] = {K2_79503, get(T6_79505, NM(7), SITE(118689)), get(T6_79505, NM(8), SITE(118690)), get(T6_79505, NM(302), SITE(118691)), get(T6_79505, NM(190), SITE(118692))}; call(G.pen4_2849, undefined, t187515, uint32_t(5)); });
}
// mustangs 91285
Value w12971(const Call& c) { (void)c;     Value K2_79568 = c[0]; Value q2_79569 = c[1]; Value T6_79570 = c[2]; 
(void)({ const Value t187693 = K2_79568; ({ const Value t187694[] = {q2_79569, TX(1435), made(SHAPE(1516), {Value(double(i32((3.0 + (num(({ const Value t187695 = T6_79570; ({ const Value t187696[] = {Value(1.0)}; invoke(t187695, NM(61), SITE(118829), t187696, uint32_t(1)); }); })) * 5.0))) | i32(0.0))), Value(20.0), listed({listed({TX(12513), TX(1026)}), listed({TX(12515), TX(12546)}), listed({TX(12514), TX(907)}), listed({TX(12547), TX(12548)}), listed({TX(12549), TX(1026)})})})}; invoke(t187693, NM(1579), SITE(118830), t187694, uint32_t(3)); }); });
return undefined;
}
// function 91821
Value w13030(const Call& c) { Globals& G = *now_; (void)c;     Value q2_79870 = c[0]; Value i_79871 = c[1]; 
return ({ const Value t188541[] = {q2_79870, element(listed({Value(138.0), Value(124.0), Value(98.0)}), i_79871), Value(0.6)}; call(G.mix3_265, undefined, t188541, uint32_t(3)); });
}
// share 92196
Value w13066(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_80025 = c.fn->held_()[0]; const Value K2_80016 = c.fn->held_()[1];  Value X_80026 = c[0]; Value zz_80027 = c[1]; 
return Value(({ Value t188714 = ({ const Value t188710[] = {sd_80025, X_80026, zz_80027}; call(G.mesa2_2912, undefined, t188710, uint32_t(3)); }); (num(t188714) * num(({ const Value t188712 = ({ const Value t188711[] = {K2_80016, TX(12356)}; call(G.share3_2917, undefined, t188711, uint32_t(2)); }); ({ const Value t188713[] = {X_80026}; call(t188712, undefined, t188713, uint32_t(1)); }); }))); }));
}
// people3 93761
Value w13155(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80297 = c[0]; Value i_80298 = c[1]; Value z_80299 = c[2]; Value l_80300 = c[3]; 
if (!truthy(({ const Value t189078[] = {K2_80297}; call(G.day6_3003, undefined, t189078, uint32_t(1)); }))) {
return undefined;
}
(void)({ const Value t189079 = l_80300; ({ const Value t189080[] = {Value(function(w13156, "", 2, {K2_80297, i_80298, z_80299}, 2))}; invoke(t189079, NM(21), SITE(119672), t189080, uint32_t(1)); }); });
return undefined;
}
// school 94333
Value w13217(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80714 = c[0]; Value i_80715 = c[1]; Value T6_80716 = c[2]; 
Value P15_80717 = ({ const Value t190142[] = {K2_80714, T6_80716}; call(G.kit3_3002, undefined, t190142, uint32_t(2)); }); Value W9_80718 = listed({Value(206.0), Value(176.0), Value(142.0)});
(void)({ const Value t190143 = P15_80717; ({ const Value t190144[] = {Value((-42.0)), Value((-1.0)), Value(40.0), Value(5.4), W9_80718}; invoke(t190143, NM(488), SITE(120285), t190144, uint32_t(5)); }); });
(void)({ const Value t190145 = P15_80717; ({ const Value t190146[] = {Value((-40.0)), Value(1.0), Value(10.0), Value(1.0), Value(3.9), Value(0.0), Value(2.6), Value(2.0), get(i_80715, NM(516), SITE(120286))}; invoke(t190145, NM(495), SITE(120287), t190146, uint32_t(9)); }); });
(void)({ const Value t190147 = P15_80717; ({ const Value t190148[] = {Value((-14.0)), Value((-1.0)), Value(12.0), Value(8.6), listed({Value(168.0), Value(96.0), Value(74.0)})}; invoke(t190147, NM(488), SITE(120288), t190148, uint32_t(5)); }); });
(void)({ const Value t190149 = P15_80717; ({ const Value t190150[] = {TX(12854), Value((-8.0)), Value(5.8), Value(1.3), listed({Value(246.0), Value(238.0), Value(220.0)})}; invoke(t190149, NM(39), SITE(120289), t190150, uint32_t(5)); }); });
(void)({ const Value t190151 = P15_80717; ({ const Value t190152[] = {listed({listed({listed({Value(2.0), Value(0.0)}), listed({Value(2.0), Value(10.0)})})}), listed({Value(206.0), Value(206.0), Value(206.0)}), Value(1.2)}; invoke(t190151, NM(210), SITE(120290), t190152, uint32_t(3)); }); });
(void)({ const Value t190153 = P15_80717; ({ const Value t190154[] = {listed({listed({Value(2.0), Value(10.0)}), listed({Value(5.4), Value((9.8 + (0.2 * std::sin((num(get(K2_80714, NM(507), SITE(120291))) * 2.0)))))}), listed({Value(5.4), Value(8.0)}), listed({Value(2.0), Value(8.0)})}), listed({Value(196.0), Value(66.0), Value(58.0)})}; invoke(t190153, NM(487), SITE(120292), t190154, uint32_t(2)); }); });
(void)({ const Value t190155 = P15_80717; ({ const Value t190156[] = {listed({listed({Value(8.0), Value((-2.0))}), listed({Value(10.0), Value(0.5)}), listed({Value(54.0), Value(0.5)}), listed({Value(58.0), Value((-2.0))})}), ({ const Value t190157 = K2_80714; ({ const Value t190158[] = {listed({Value(98.0), Value(144.0), Value(66.0)}), Value(0.8)}; invoke(t190157, NM(512), SITE(120293), t190158, uint32_t(2)); }); })}; invoke(t190155, NM(487), SITE(120294), t190156, uint32_t(2)); }); });
(void)({ const Value t190159 = P15_80717; ({ const Value t190160[] = {listed({listed({listed({Value(13.0), Value(0.5)}), listed({Value(13.0), Value(4.0)}), listed({Value(11.6), Value(4.0)}), listed({Value(11.6), Value(7.4)})}), listed({listed({Value(13.0), Value(4.0)}), listed({Value(14.4), Value(4.0)}), listed({Value(14.4), Value(7.4)})})}), listed({Value(232.0), Value(196.0), Value(70.0)}), Value(1.4)}; invoke(t190159, NM(210), SITE(120295), t190160, uint32_t(3)); }); });
for (Walk t190161(listed({Value(9.0), Value(53.0)})); t190161.next();) { Value a2_80719 = t190161.now();
{
(void)({ const Value t190162 = P15_80717; ({ const Value t190163[] = {listed({listed({listed({a2_80719, Value(0.0)}), listed({a2_80719, Value(21.0)})})}), get(P15_80717, NM(190), SITE(120296)), Value(1.3)}; invoke(t190162, NM(210), SITE(120297), t190163, uint32_t(3)); }); });
(void)({ const Value t190164 = P15_80717; ({ const Value t190165[] = {Value((num(a2_80719) - 2.2)), Value(20.0), Value(4.4), Value(2.6), listed({Value(186.0), Value(190.0), Value(192.0)})}; invoke(t190164, NM(488), SITE(120298), t190165, uint32_t(5)); }); });
{ double e_80720 = 0.0;
for (; (e_80720 < 4.0); (e_80720 = (e_80720 + 1.0))) {
(void)({ const Value t190167 = P15_80717; ({ const Value t190168[] = {Value(({ double t190169 = (num(a2_80719) - 1.5); (t190169 + e_80720); })), Value(21.3), Value(2.4), listed({Value(244.0), Value(246.0), Value(236.0)}), Value(0.95), Value(0.6)}; invoke(t190167, NM(133), SITE(120299), t190168, uint32_t(6)); }); });
} }
(void)({ const Value t190170 = P15_80717; ({ const Value t190171[] = {a2_80719, Value(20.0), Value(9.0), listed({Value(236.0), Value(242.0), Value(246.0)}), Value(0.4), Value(0.6)}; invoke(t190170, NM(498), SITE(120300), t190171, uint32_t(6)); }); });
}
}
(void)({ const Value t190172 = P15_80717; ({ const Value t190173[] = {Value(28.0), Value(0.0), Value(0.5), Value(3.0), listed({Value(120.0), Value(120.0), Value(124.0)})}; invoke(t190172, NM(488), SITE(120301), t190173, uint32_t(5)); }); });
(void)({ const Value t190174 = P15_80717; ({ const Value t190175[] = {Value(24.0), Value(3.0), Value(9.0), Value(4.0), listed({Value(44.0), Value(48.0), Value(60.0)})}; invoke(t190174, NM(488), SITE(120302), t190175, uint32_t(5)); }); });
(void)({ const Value t190176 = P15_80717; ({ const Value t190177[] = {TX(12855), Value(28.5), Value(4.6), Value(0.9), listed({Value(255.0), Value(206.0), Value(110.0)})}; invoke(t190176, NM(39), SITE(120303), t190177, uint32_t(5)); }); });
(void)({ const Value t190178 = K2_80714; ({ const Value t190179[] = {made(SHAPE(521), {TX(12856), Value((num(get(i_80715, NM(103), SITE(120304))) - 32.0)), Value(1.0), Value(0.0), Value(10.6), TX(12857), Value(0.0), Value(1.0), Value(true)}), Value((num(get(i_80715, NM(522), SITE(120305))) - 1.0)), Value(function(w13218, "", 1, {K2_80714, i_80715}, 2))}; invoke(t190178, NM(1604), SITE(120306), t190179, uint32_t(3)); }); });
(void)({ const Value t190180[] = {K2_80714, i_80715, Value((num(get(i_80715, NM(522), SITE(120307))) - 1.0)), listed({listed({Value((num(get(P15_80717, NM(370), SITE(120308))) * 24.0)), made(SHAPE(1953), {Value(1.0), Value(1.0), Value((num(get(K2_80714, NM(507), SITE(120309))) * 6.0)), Value(0.92)})}), listed({Value((num(get(P15_80717, NM(370), SITE(120310))) * 31.0)), made(SHAPE(1953), {Value(1.0), Value((-1.0)), Value(((num(get(K2_80714, NM(507), SITE(120311))) * 6.0) + 2.0)), Value(0.92)})}), listed({Value((-20.0)), made(SHAPE(1954), {Value(1.0), TX(510), Value(0.84)})})})}; call(G.people3_3008, undefined, t190180, uint32_t(4)); });
return undefined;
}
// sailcart 95365
Value w13328(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81373 = c[0]; Value q2_81374 = c[1]; Value T6_81375 = c[2]; 
Value g_81376 = ({ const Value t191972[] = {K2_81373, Value(240.0), Value((9.0 + (num(({ const Value t191973 = get(get(K2_81373, NM(504), SITE(121428)), NM(541), SITE(121429)); truthy(t191973) ? t191973 : Value(3.0); })) * 0.6))), Value((num(({ const Value t191974 = T6_81375; ({ const Value t191975[] = {Value(1.0)}; invoke(t191974, NM(61), SITE(121430), t191975, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_1038, undefined, t191972, uint32_t(4)); }); const Value t191979 = listOf(({ const Value t191976 = T6_81375; ({ const Value t191977[] = {({ Value t191978 = get(q2_81374, NM(103), SITE(121431)); add(t191978, get(g_81376, NM(7), SITE(121432))); })}; invoke(t191976, NM(81), SITE(121433), t191977, uint32_t(1)); }); })); Value x_81377 = element(t191979, 0.0); Value y_81378 = element(t191979, 1.0); Value P15_81379 = ({ Value t191982 = ({ Obj* t191980 = object(3); copyInto(t191980, T6_81375); t191980->put(NM(7), x_81377); t191980->put(NM(8), y_81378); Value{t191980}; }); f419(K2_81373, t191982, made(SHAPE(273), {({ const Value t191981 = get(g_81376, NM(370), SITE(121434)); truthy(t191981) ? t191981 : Value(1.0); })})); });
(void)({ const Value t191983 = T6_81375; ({ const Value t191984[] = {x_81377, y_81378, Value(1.8)}; invoke(t191983, NM(239), SITE(121435), t191984, uint32_t(3)); }); });
(void)({ const Value t191985 = P15_81379; ({ const Value t191986[] = {listed({listed({listed({Value((-1.5)), Value(0.4)}), listed({Value(1.7), Value(0.4)})}), listed({listed({Value((-0.2)), Value(0.4)}), listed({Value((-0.5)), Value(5.0)})})}), get(P15_81379, NM(190), SITE(121436)), Value(1.3)}; invoke(t191985, NM(210), SITE(121437), t191986, uint32_t(3)); }); });
(void)({ const Value t191987 = P15_81379; ({ const Value t191988[] = {listed({listed({Value((-0.5)), Value(4.9)}), listed({Value((-0.35)), Value(1.0)}), listed({Value((-2.2)), Value(0.9)}), listed({Value((-1.5)), Value(3.0)})}), ({ Value t191989 = listed({listed({Value(214.0), Value(80.0), Value(60.0)}), listed({Value(60.0), Value(120.0), Value(160.0)}), listed({Value(232.0), Value(190.0), Value(80.0)})}); element(t191989, Jmod(std::fabs(num(get(q2_81374, NM(532), SITE(121438)))), 3.0)); })}; invoke(t191987, NM(487), SITE(121439), t191988, uint32_t(2)); }); });
(void)({ const Value t191990 = P15_81379; ({ const Value t191991[] = {Value((-1.4)), Value(0.3), Value(0.3), listed({Value(50.0), Value(50.0), Value(52.0)})}; invoke(t191990, NM(349), SITE(121440), t191991, uint32_t(4)); }); });
(void)({ const Value t191992 = P15_81379; ({ const Value t191993[] = {Value(1.6), Value(0.28), Value(0.28), listed({Value(50.0), Value(50.0), Value(52.0)})}; invoke(t191992, NM(349), SITE(121441), t191993, uint32_t(4)); }); });
(void)({ const Value t191994 = K2_81373; ({ const Value t191995[] = {({ Value t191996 = get(q2_81374, NM(103), SITE(121442)); add(t191996, get(g_81376, NM(7), SITE(121443))); }), get(q2_81374, NM(522), SITE(121444)), ({ Obj* t191997 = object(5); copyInto(t191997, ({ const Value t191998 = K2_81373; ({ const Value t191999[] = {get(q2_81374, NM(532), SITE(121445))}; invoke(t191998, NM(578), SITE(121446), t191999, uint32_t(1)); }); })); t191997->put(NM(361), TX(1324)); t191997->put(NM(370), ({ const Value t192000 = get(g_81376, NM(370), SITE(121447)); truthy(t192000) ? t192000 : Value(1.0); })); t191997->put(NM(297), Value(4.0)); t191997->put(NM(597), TX(11695)); Value{t191997}; })}; invoke(t191994, NM(579), SITE(121448), t191995, uint32_t(3)); }); });
return undefined;
}
// chipmunk 96053
Value w13402(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81777 = c[0]; Value q2_81778 = c[1]; Value T6_81779 = c[2]; 
double u_81780 = Jmod((num(get(K2_81777, NM(507), SITE(122055))) * 0.3), 1.0); double a2_81781 = ((-2.0) + (4.0 * num(({ const Value t192984[] = {Value(u_81780), Value(0.3), Value(0.55)}; call(G.ease_267, undefined, t192984, uint32_t(3)); }))));
Value P15_81782 = f419(K2_81777, T6_81779, undefined); double h4_81783 = (((u_81780 > 0.3) && (u_81780 < 0.55)) ? (0.04 * std::fabs(std::sin((num(get(K2_81777, NM(507), SITE(122056))) * 20.0)))) : 0.0); double up6_81784 = ((u_81780 > 0.55) ? 0.05 : 0.0);
(void)({ const Value t192985 = T6_81779; ({ const Value t192986[] = {({ Value t192987 = get(T6_81779, NM(7), SITE(122057)); add(t192987, Value((a2_81781 * num(get(T6_81779, NM(302), SITE(122058)))))); }), get(T6_81779, NM(8), SITE(122059)), Value(0.16)}; invoke(t192985, NM(239), SITE(122060), t192986, uint32_t(3)); }); });
(void)({ const Value t192988 = P15_81782; ({ const Value t192989[] = {Value(a2_81781), Value(function(w13403, "", 0, {P15_81782, Value(h4_81783), T6_81779, Value(up6_81784)}, 2))}; invoke(t192988, NM(224), SITE(122061), t192989, uint32_t(2)); }); });
return undefined;
}
// farmstand 96302
Value w13433(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81944 = c[0]; Value q2_81945 = c[1]; Value T6_81946 = c[2]; 
Value P15_81947 = f419(K2_81944, T6_81946, undefined);
(void)({ const Value t193378 = P15_81947; ({ const Value t193379[] = {listed({listed({listed({Value((-2.4)), Value(0.0)}), listed({Value((-2.4)), Value(2.4)})}), listed({listed({Value(2.4), Value(0.0)}), listed({Value(2.4), Value(2.4)})})}), listed({Value(140.0), Value(106.0), Value(76.0)}), Value(1.6)}; invoke(t193378, NM(210), SITE(122299), t193379, uint32_t(3)); }); });
(void)({ const Value t193380 = P15_81947; ({ const Value t193381[] = {listed({listed({Value((-2.9)), Value(2.3)}), listed({Value((-2.6)), Value(2.8)}), listed({Value(2.6), Value(2.8)}), listed({Value(2.9), Value(2.3)})}), listed({Value(92.0), Value(130.0), Value(90.0)})}; invoke(t193380, NM(487), SITE(122300), t193381, uint32_t(2)); }); });
(void)({ const Value t193382[] = {P15_81947, Value((-2.2)), Value(4.4)}; call(G.table5_3036, undefined, t193382, uint32_t(3)); });
{ double e_81948 = 0.0;
for (; (e_81948 < 6.0); (e_81948 = (e_81948 + 1.0))) {
(void)({ const Value t193384 = P15_81947; ({ const Value t193385[] = {Value(((-1.9) + (e_81948 * 0.36))), Value(0.92), Value(0.17), Value(0.14), listed({Value(96.0), Value(140.0), Value(74.0)}), Value(false)}; invoke(t193384, NM(490), SITE(122301), t193385, uint32_t(6)); }); });
} }
{ double e_81949 = 0.0;
for (; (e_81949 < 6.0); (e_81949 = (e_81949 + 1.0))) {
(void)({ const Value t193387 = P15_81947; ({ const Value t193388[] = {Value((0.4 + (e_81949 * 0.24))), Value(0.8), Value(0.14), Value(0.4), listed({Value(232.0), Value(200.0), Value(90.0)}), Value(false)}; invoke(t193387, NM(488), SITE(122302), t193388, uint32_t(6)); }); });
} }
(void)({ const Value t193389 = P15_81947; ({ const Value t193390[] = {Value(1.98), Value(0.92), Value(0.18), Value(0.15), listed({Value(226.0), Value(130.0), Value(50.0)}), Value(false)}; invoke(t193389, NM(490), SITE(122303), t193390, uint32_t(6)); }); });
(void)({ const Value t193391[] = {P15_81947, TX(12963), Value(4.2), Value(0.9), Value(0.42), listed({Value(160.0), Value(60.0), Value(48.0)}), Value(0.0)}; call(G.board4_3034, undefined, t193391, uint32_t(7)); });
if (truthy(({ const Value t193392[] = {K2_81944}; call(G.out5_3025, undefined, t193392, uint32_t(1)); }))) {
{
(void)({ const Value t193393[] = {K2_81944, q2_81945, Value((-3.2)), made(SHAPE(1904), {Value(1.0), Value(2.0), TX(11775)})}; call(G.one7_3028, undefined, t193393, uint32_t(4)); });
(void)({ const Value t193394[] = {K2_81944, q2_81945, Value(2.9), made(SHAPE(273), {Value((-1.0))}), Value(1.0)}; call(G.one7_3028, undefined, t193394, uint32_t(5)); });
}
}
return undefined;
}
// h4 97921
Value f13559(double n4_82692, Value s2_82686) { Globals& G = *now_; 
return ({ const Value t195138[] = {s2_82686, Value(n4_82692)}; call(G.hash_268, undefined, t195138, uint32_t(2)); });
}
// each 98470
Value w13655(const Call& c) { (void)c;     Value j_83062 = c[0]; 
return made(SHAPE(2030), {Value(!(Jmod(num(j_83062), 3.0) == 0.0))});
}
// at9 98950
Value w13723(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83398 = c[0]; Value i_83399 = c[1]; Value T6_83400 = c[2]; Value t196662 = c[3]; if (t196662.undef()) t196662 = Value(0.0); Value a2_83401 = t196662; 
Value P15_83402 = ({ const Value t196663[] = {K2_83398, add(get(i_83399, NM(103), SITE(124185)), a2_83401), get(i_83399, NM(522), SITE(124186)), get(T6_83400, NM(49), SITE(124187))}; call(G.spot_3115, undefined, t196663, uint32_t(4)); });
(void)({ const double t196664 = 0.9; set(get(K2_83398, NM(186), SITE(124188)), NM(290), Value(t196664), SITE(124189)); t196664; });
(void)({ Value t196666 = get(K2_83398, NM(186), SITE(124191)); ({ const Value t196665 = get(T6_83400, NM(49), SITE(124190)); set(t196666, NM(289), t196665, SITE(124192)); t196665; }); });
return P15_83402;
}
// function 99092
Value w13742(const Call& c) { (void)c;   const Value K2_83504 = c.fn->held_()[0]; const Value i_83505 = c.fn->held_()[1]; const double n3_83507 = num(c.fn->held_()[2]); const Value T6_83506 = c.fn->held_()[3];   
{ double j_83524 = 0.0;
for (; (j_83524 < 4.0); (j_83524 = (j_83524 + 1.0))) {
{
double u_83525 = ({ double t196957 = (num(get(K2_83504, NM(507), SITE(124384))) * 0.06); (t196957 + j_83524); });
(void)({ const Value t196958 = K2_83504; ({ const Value t196959[] = {({ Value t196961 = add(({ Value t196960 = get(i_83505, NM(103), SITE(124385)); add(t196960, Value(f13739(1.0, n3_83507, T6_83506))); }), Value(4.0)); add(t196961, Value((5.0 * std::sin((u_83525 + (j_83524 * 2.0)))))); }), Value((num(get(i_83505, NM(522), SITE(124386))) - 1.5)), ({ Obj* t196962 = object(4); copyInto(t196962, ({ const Value t196963 = K2_83504; ({ const Value t196964[] = {Value(Jmod(num(({ Value t196965 = get(i_83505, NM(516), SITE(124387)); add(t196965, Value(j_83524)); })), 89.0))}; invoke(t196963, NM(578), SITE(124388), t196964, uint32_t(1)); }); })); t196962->put(NM(152), Value(((j_83524 > 1.0) ? 0.66 : 1.0))); t196962->put(NM(370), Value(((std::cos((u_83525 + (j_83524 * 2.0))) > 0.0) ? 1.0 : (-1.0)))); t196962->put(NM(784), ((j_83524 > 1.0) ? Value(({ double t196966 = (num(get(K2_83504, NM(507), SITE(124389))) * 5.0); (t196966 + j_83524); })) : ({ 0.0; undefined; }))); Value{t196962}; })}; invoke(t196958, NM(579), SITE(124390), t196959, uint32_t(3)); }); });
}
} }
return undefined;
}
// hippos 99295
Value w13769(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83646 = c[0]; Value i_83647 = c[1]; Value T6_83648 = c[2]; 
if (!truthy(({ const Value t197429[] = {K2_83646, i_83647, Value((-30.0)), Value(34.0)}; call(G.wide2_3142, undefined, t197429, uint32_t(4)); }))) {
return undefined;
}
Value y_83649 = ({ const Value t197430 = K2_83646; ({ const Value t197431[] = {Value(G.RIVER2_3150), get(i_83647, NM(522), SITE(124716))}; invoke(t197430, NM(524), SITE(124717), t197431, uint32_t(2)); }); }); Value P15_83650 = ({ const Value t197432[] = {K2_83646, get(T6_83648, NM(481), SITE(124718)), y_83649, get(T6_83648, NM(302), SITE(124719)), get(T6_83648, NM(49), SITE(124720))}; call(G.pen4_2849, undefined, t197432, uint32_t(5)); }); Value skin4_83651 = ({ const Value t197433 = T6_83648; ({ const Value t197434[] = {listed({Value(128.0), Value(100.0), Value(98.0)})}; invoke(t197433, NM(484), SITE(124721), t197434, uint32_t(1)); }); }); Value rose_83652 = ({ const Value t197435 = T6_83648; ({ const Value t197436[] = {listed({Value(196.0), Value(138.0), Value(128.0)})}; invoke(t197435, NM(484), SITE(124722), t197436, uint32_t(1)); }); });
{ double j_83653 = 0.0;
for (; (j_83653 < 8.0); (j_83653 = (j_83653 + 1.0))) {
{
double x_83654 = ({ double t197440 = ((-20.0) + (j_83653 * 5.2)); (t197440 + (2.0 * num(({ const Value t197438 = T6_83648; ({ const Value t197439[] = {Value((10.0 + j_83653))}; invoke(t197438, NM(61), SITE(124723), t197439, uint32_t(1)); }); })))); }); double t_83655 = ({ double t197443 = (num(get(K2_83646, NM(507), SITE(124724))) * 0.11); (t197443 + (num(({ const Value t197441 = T6_83648; ({ const Value t197442[] = {Value((20.0 + j_83653))}; invoke(t197441, NM(61), SITE(124725), t197442, uint32_t(1)); }); })) * 9.0)); }); bool dive_83656 = (std::sin(t_83655) > 0.86); double d_83657 = (less(({ const Value t197444 = T6_83648; ({ const Value t197445[] = {Value((30.0 + j_83653))}; invoke(t197444, NM(61), SITE(124726), t197445, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); bool yawn_83658 = (std::sin(((t_83655 * 1.7) + 2.0)) > 0.93);
(void)({ const Value t197446[] = {K2_83646, ({ const Value t197447 = P15_83650; ({ const Value t197448[] = {Value(x_83654)}; invoke(t197447, NM(481), SITE(124727), t197448, uint32_t(1)); }); }), add(y_83649, Value(1.0)), Value((1.8 * num(get(T6_83648, NM(302), SITE(124728))))), Value(2.0)}; call(G.ripple_3148, undefined, t197446, uint32_t(5)); });
if (dive_83656) {
continue;
}
(void)({ const Value t197449 = P15_83650; ({ const Value t197450[] = {listed({listed({Value((x_83654 - (1.5 * d_83657))), Value(0.0)}), listed({Value((x_83654 - (1.2 * d_83657))), Value(0.45)}), listed({Value((x_83654 - (0.3 * d_83657))), Value(0.55)}), listed({Value((x_83654 + (0.4 * d_83657))), Value(0.34)}), listed({Value((x_83654 + (0.6 * d_83657))), Value(0.0)})}), skin4_83651}; invoke(t197449, NM(487), SITE(124729), t197450, uint32_t(2)); }); });
if (yawn_83658) {
{
(void)({ const Value t197451 = P15_83650; ({ const Value t197452[] = {listed({listed({Value((x_83654 + (0.5 * d_83657))), Value(0.1)}), listed({Value((x_83654 + (0.6 * d_83657))), Value(0.7)}), listed({Value((x_83654 + (1.4 * d_83657))), Value(1.5)}), listed({Value((x_83654 + (1.65 * d_83657))), Value(1.3)}), listed({Value((x_83654 + (1.1 * d_83657))), Value(0.5)}), listed({Value((x_83654 + (1.7 * d_83657))), Value(0.3)}), listed({Value((x_83654 + (1.6 * d_83657))), Value(0.0)})}), skin4_83651}; invoke(t197451, NM(487), SITE(124730), t197452, uint32_t(2)); }); });
(void)({ const Value t197453 = P15_83650; ({ const Value t197454[] = {listed({listed({Value((x_83654 + (0.8 * d_83657))), Value(0.45)}), listed({Value((x_83654 + (1.35 * d_83657))), Value(1.2)}), listed({Value((x_83654 + (1.1 * d_83657))), Value(0.5)}), listed({Value((x_83654 + (1.5 * d_83657))), Value(0.3)})}), rose_83652, Value(false)}; invoke(t197453, NM(487), SITE(124731), t197454, uint32_t(3)); }); });
}
} else {
(void)({ const Value t197455 = P15_83650; ({ const Value t197456[] = {listed({listed({Value((x_83654 + (0.5 * d_83657))), Value(0.0)}), listed({Value((x_83654 + (0.55 * d_83657))), Value(0.5)}), listed({Value((x_83654 + (0.7 * d_83657))), Value(0.62)}), listed({Value((x_83654 + (1.0 * d_83657))), Value(0.52)}), listed({Value((x_83654 + (1.6 * d_83657))), Value(0.42)}), listed({Value((x_83654 + (1.75 * d_83657))), Value(0.2)}), listed({Value((x_83654 + (1.7 * d_83657))), Value(0.0)})}), skin4_83651}; invoke(t197455, NM(487), SITE(124732), t197456, uint32_t(2)); }); });
}
(void)({ const Value t197457 = P15_83650; ({ const Value t197458[] = {Value((x_83654 + (0.62 * d_83657))), Value(0.64), Value(0.09), skin4_83651, Value(true)}; invoke(t197457, NM(349), SITE(124733), t197458, uint32_t(5)); }); });
if ((std::sin((t_83655 * 2.3)) > 0.9)) {
{
(void)({ Value t197462 = get(K2_83646, NM(186), SITE(124735)); ({ const Value t197461 = ({ const Value t197459 = K2_83646; ({ const Value t197460[] = {G.WHITE12_3109, Value(0.5)}; invoke(t197459, NM(479), SITE(124734), t197460, uint32_t(2)); }); }); set(t197462, NM(27), t197461, SITE(124736)); t197461; }); });
{ double e_83659 = 0.0;
for (; (e_83659 < 5.0); (e_83659 = (e_83659 + 1.0))) {
{
(void)({ const Value t197464 = get(K2_83646, NM(186), SITE(124737)); invoke(t197464, NM(119), SITE(124738), nullptr, uint32_t(0)); });
(void)({ const Value t197465 = get(K2_83646, NM(186), SITE(124739)); ({ const Value t197466[] = {({ const Value t197467 = P15_83650; ({ const Value t197468[] = {Value((x_83654 + ((1.7 + ({ double t197470 = (0.2 * e_83659); (t197470 * num(({ const Value t197469[] = {Value(j_83653), Value(e_83659)}; call(G.hash_268, undefined, t197469, uint32_t(2)); }))); })) * d_83657)))}; invoke(t197467, NM(481), SITE(124740), t197468, uint32_t(1)); }); }), ({ const Value t197471 = P15_83650; ({ const Value t197472[] = {Value((0.5 + (0.3 * e_83659)))}; invoke(t197471, NM(485), SITE(124741), t197472, uint32_t(1)); }); }), Value((0.16 * num(get(T6_83648, NM(302), SITE(124742))))), Value(0.0), Value(G.TAU39_3108)}; invoke(t197465, NM(275), SITE(124743), t197466, uint32_t(5)); }); });
(void)({ const Value t197473 = get(K2_83646, NM(186), SITE(124744)); invoke(t197473, NM(204), SITE(124745), nullptr, uint32_t(0)); });
}
} }
}
}
}
} }
(void)({ const Value t197474 = K2_83646; ({ const Value t197475[] = {TX(13032), Value((num(get(i_83647, NM(103), SITE(124746))) - 14.6)), get(i_83647, NM(522), SITE(124747)), made(SHAPE(1125), {Value(1.0), Value((num(y_83649) - (0.5 * num(get(T6_83648, NM(302), SITE(124748))))))})}; invoke(t197474, NM(1161), SITE(124749), t197475, uint32_t(4)); }); });
return undefined;
}
// function 100387
Value w13853(const Call& c) { (void)c;   const Value l_84091 = c.fn->held_()[0]; const Value S44_84090 = c.fn->held_()[1];   
return ({ const Value t198785 = l_84091; ({ const Value t198786[] = {Value(function(w13854, "", 2, {S44_84090}, 2))}; invoke(t198785, NM(21), SITE(125630), t198786, uint32_t(1)); }); });
}
// function 100571
Value w13884(const Call& c) { (void)c;   const Value P15_84183 = c.fn->held_()[0]; const Value K2_84185 = c.fn->held_()[1]; const Value S44_84182 = c.fn->held_()[2]; const Value mat5_84184 = c.fn->held_()[3];   
(void)({ const Value t199104 = P15_84183; ({ const Value t199105[] = {Value((-0.82)), Value(0.78), Value(1.64), Value(0.06), ({ const Value t199106 = K2_84185; ({ const Value t199107[] = {({ const Value t199108 = K2_84185; ({ const Value t199109[] = {listed({Value(176.0), Value(66.0), Value(36.0)}), listed({Value(255.0), Value(150.0), Value(60.0)}), Value((0.5 + (0.3 * std::sin(num(({ double t199110 = (num(get(K2_84185, NM(507), SITE(125825))) * 5.0); add(Value(t199110), get(S44_84182, NM(532), SITE(125826))); }))))))}; invoke(t199108, NM(480), SITE(125827), t199109, uint32_t(3)); }); }), Value(0.9)}; invoke(t199106, NM(479), SITE(125828), t199107, uint32_t(2)); }); }), Value(false)}; invoke(t199104, NM(488), SITE(125829), t199105, uint32_t(6)); }); });
{ double e_84186 = 0.0;
for (; (e_84186 < 6.0); (e_84186 = (e_84186 + 1.0))) {
(void)({ const Value t199112 = P15_84183; ({ const Value t199113[] = {listed({listed({Value(((-0.75) + (e_84186 * 0.26))), Value(0.84)}), listed({Value(((-0.75) + (e_84186 * 0.26))), Value(0.93)}), listed({Value(((-0.54) + (e_84186 * 0.26))), Value(0.93)}), listed({Value(((-0.54) + (e_84186 * 0.26))), Value(0.84)})}), ({ const Value t199114[] = {(truthy(double(i32(num(get(S44_84182, NM(532), SITE(125830)))) & i32(1.0))) ? listed({Value(222.0), Value(176.0), Value(72.0)}) : listed({Value(140.0), Value(78.0), Value(50.0)}))}; call(mat5_84184, undefined, t199114, uint32_t(1)); }), get(S44_84182, NM(34), SITE(125831))}; invoke(t199112, NM(487), SITE(125832), t199113, uint32_t(3)); }); });
} }
return undefined;
}
// pots 100595
Value w13887(const Call& c) { Globals& G = *now_; (void)c;     Value S44_84192 = c[0]; 
const Value t199139 = S44_84192; needObject(t199139); Value P15_84193 = get(t199139, NM(892), SITE(125848)); Value mat5_84194 = get(t199139, NM(484), SITE(125849)); Value r4_84195 = get(t199139, NM(61), SITE(125850));
{ double e_84201 = 0.0;
for (; (e_84201 < 5.0); (e_84201 = (e_84201 + 1.0))) {
(void)({ double t199143 = ((-1.9) + (e_84201 * 0.84)); f13888(t199143, 0.0, 0.78, ({ Value t199142 = listed({listed({Value(176.0), Value(104.0), Value(72.0)}), listed({Value(150.0), Value(86.0), Value(62.0)}), listed({Value(196.0), Value(128.0), Value(88.0)})}); element(t199142, Jmod(num(({ double t199141 = e_84201; add(Value(t199141), get(S44_84192, NM(532), SITE(125851))); })), 3.0)); }), P15_84193, mat5_84194); });
} }
{ double e_84202 = 0.0;
for (; (e_84202 < 3.0); (e_84202 = (e_84202 + 1.0))) {
(void)({ double t199146 = ((-1.3) + (e_84202 * 0.92)); f13888(t199146, 0.7, 0.62, ({ Value t199145 = listed({listed({Value(196.0), Value(128.0), Value(88.0)}), listed({Value(70.0), Value(58.0), Value(54.0)}), listed({Value(176.0), Value(104.0), Value(72.0)})}); element(t199145, e_84202); }), P15_84193, mat5_84194); });
} }
(void)({ const Value t199147 = S44_84192; ({ const Value t199148[] = {Value(function(w13889, "", 0, {P15_84193, mat5_84194}, 2))}; invoke(t199147, NM(233), SITE(125852), t199148, uint32_t(1)); }); });
(void)({ const Value t199149[] = {S44_84192, Value(1.3)}; call(G.seller_3176, undefined, t199149, uint32_t(2)); });
(void)({ const Value t199150[] = {S44_84192, listed({Value((-2.7))})}; call(G.buyers_3177, undefined, t199150, uint32_t(2)); });
if (less(({ const Value t199151[] = {Value(4.0)}; call(r4_84195, undefined, t199151, uint32_t(1)); }), Value(0.4), 0)) {
(void)({ const Value t199152[] = {S44_84192, Value(0.8), ({ const Value t199153 = S44_84192; ({ const Value t199154[] = {G.CLOTHS_3162, Value(2.0)}; invoke(t199153, NM(1137), SITE(125853), t199154, uint32_t(2)); }); })}; call(G.sunshade_7733, undefined, t199152, uint32_t(3)); });
}
return undefined;
}
// buffalo 102930
Value w14079(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85420 = c[0]; Value q2_85421 = c[1]; Value T6_85422 = c[2]; 
const Value t202340 = T6_85422; needObject(t202340); Value r4_85423 = get(t202340, NM(61), SITE(127770)); double n3_85424 = (1.0 + double(i32((num(({ const Value t202341[] = {Value(1.0)}; call(r4_85423, undefined, t202341, uint32_t(1)); })) * 4.0)) | i32(0.0)));
{ double j_85425 = 0.0;
for (; (j_85425 < 3.0); (j_85425 = (j_85425 + 1.0))) {
if (less(({ const Value t202343[] = {Value((12.0 + j_85425))}; call(r4_85423, undefined, t202343, uint32_t(1)); }), Value(0.75), 0)) {
(void)({ const Value t202344 = K2_85420; ({ const Value t202345[] = {TX(13142), ({ double t202348 = ({ double t202346 = (num(get(q2_85421, NM(103), SITE(127771))) - 6.0); (t202346 + (j_85425 * 4.0)); }); add(Value(t202348), ({ const Value t202347[] = {Value((15.0 + j_85425))}; call(r4_85423, undefined, t202347, uint32_t(1)); })); }), add(get(q2_85421, NM(522), SITE(127772)), Value(1.0)), made(SHAPE(1933), {Value((truthy(double(i32(j_85425) & i32(1.0))) ? 1.0 : (-1.0))), TX(13143)})}; invoke(t202344, NM(1161), SITE(127773), t202345, uint32_t(4)); }); });
}
} }
{ double j_85426 = 0.0;
for (; (j_85426 < n3_85424); (j_85426 = (j_85426 + 1.0))) {
{
Value X_85427 = ({ Value t202352 = ({ Value t202350 = get(q2_85421, NM(103), SITE(127774)); add(t202350, Value(((j_85426 - (n3_85424 / 2.0)) * 4.4))); }); add(t202352, Value((2.0 * num(({ const Value t202351[] = {Value((3.0 + j_85426))}; call(r4_85423, undefined, t202351, uint32_t(1)); }))))); }); double dir_85428 = (less(({ const Value t202353[] = {Value((6.0 + j_85426))}; call(r4_85423, undefined, t202353, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0));
(void)({ const Value t202354 = K2_85420; ({ const Value t202355[] = {TX(1563), X_85427, get(q2_85421, NM(522), SITE(127775)), made(SHAPE(2083), {Value(dir_85428), ({ const Value t202356[] = {Value(std::sin(({ double t202359 = ({ double t202357 = (num(get(K2_85420, NM(507), SITE(127776))) * 0.13); (t202357 + (j_85426 * 2.0)); }); (t202359 + (num(({ const Value t202358[] = {Value(2.0)}; call(r4_85423, undefined, t202358, uint32_t(1)); })) * 6.0)); }))), Value((-0.4)), Value(0.2)}; call(G.ease_267, undefined, t202356, uint32_t(3)); }), ((Jmod(j_85426, 3.0) == 2.0) ? TX(13144) : TX(12548)), Value(({ double t202360 = (num(get(K2_85420, NM(507), SITE(127777))) * 1.4); (t202360 + j_85426); })), TX(13145)})}; invoke(t202354, NM(1161), SITE(127778), t202355, uint32_t(4)); }); });
if ((!truthy(j_85426) && less(({ const Value t202361[] = {Value(9.0)}; call(r4_85423, undefined, t202361, uint32_t(1)); }), Value(0.55), 0))) {
{
const Value t202363 = listOf(({ const Value t202362[] = {K2_85420, X_85427, get(q2_85421, NM(522), SITE(127779))}; call(G.foot4_3249, undefined, t202362, uint32_t(3)); })); Value x_85429 = element(t202363, 0.0); Value y_85430 = element(t202363, 1.0); Value m3_85431 = element(t202363, 2.0); Value P15_85432 = ({ const Value t202364[] = {K2_85420, x_85429, y_85430, m3_85431, get(T6_85422, NM(190), SITE(127780)), Value(dir_85428)}; call(G.pen5_3198, undefined, t202364, uint32_t(6)); });
if (less(m3_85431, Value(3.0), 1)) {
{
(void)({ const Value t202365 = P15_85432; ({ const Value t202366[] = {listed({listed({listed({Value((-0.2)), Value(1.5)}), listed({Value(0.1), Value(1.3)}), listed({Value(0.04), Value(0.95)})}), listed({listed({Value((-0.24)), Value(1.5)}), listed({Value(0.16), Value(1.36)}), listed({Value(0.18), Value(1.0)})})}), ({ const Value t202367 = T6_85422; ({ const Value t202368[] = {listed({Value(74.0), Value(92.0), Value(128.0)})}; invoke(t202367, NM(204), SITE(127781), t202368, uint32_t(1)); }); }), Value(Jmax(1.3, (0.12 * num(m3_85431))))}; invoke(t202365, NM(210), SITE(127782), t202366, uint32_t(3)); }); });
(void)({ const Value t202369 = P15_85432; ({ const Value t202370[] = {listed({listed({Value((-0.36)), Value(1.42)}), listed({Value((-0.3)), Value(1.95)}), listed({Value(0.02), Value(1.95)}), listed({Value(0.06), Value(1.42)})}), ({ const Value t202371 = T6_85422; ({ const Value t202372[] = {listed({Value(188.0), Value(84.0), Value(66.0)})}; invoke(t202371, NM(204), SITE(127783), t202372, uint32_t(1)); }); })}; invoke(t202369, NM(487), SITE(127784), t202370, uint32_t(2)); }); });
(void)({ const Value t202373 = P15_85432; ({ const Value t202374[] = {Value((-0.1)), Value(2.1), Value(0.13), ({ const Value t202375 = T6_85422; ({ const Value t202376[] = {listed({Value(160.0), Value(118.0), Value(88.0)})}; invoke(t202375, NM(204), SITE(127785), t202376, uint32_t(1)); }); })}; invoke(t202373, NM(349), SITE(127786), t202374, uint32_t(4)); }); });
(void)({ const Value t202377[] = {K2_85420, ({ const Value t202378 = P15_85432; ({ const Value t202379[] = {Value((-0.1))}; invoke(t202378, NM(481), SITE(127787), t202379, uint32_t(1)); }); }), y_85430, m3_85431, Value(2.2), Value(0.24), get(q2_85421, NM(522), SITE(127788))}; call(G.cone4_3247, undefined, t202377, uint32_t(7)); });
}
}
}
}
}
} }
return undefined;
}
// function 104668
Value w14174(const Call& c) { (void)c;     Value __86112 = c[0]; Value e_86113 = c[1]; 
return listed({listed({Value(((-26.0) + (num(e_86113) * 4.3))), Value(13.4)}), listed({Value(((-24.4) + (num(e_86113) * 4.05))), Value(16.4)})});
}
// griot 106782
Value w14351(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87396 = c[0]; Value q2_87397 = c[1]; Value T6_87398 = c[2]; 
Value P15_87399 = ({ const Value t208022[] = {K2_87396, get(T6_87398, NM(7), SITE(131267)), get(T6_87398, NM(8), SITE(131268)), get(T6_87398, NM(302), SITE(131269)), get(T6_87398, NM(190), SITE(131270))}; call(G.pen5_3198, undefined, t208022, uint32_t(5)); }); Value f3_87400 = get(T6_87398, NM(204), SITE(131271));
(void)({ const Value t208023 = K2_87396; ({ const Value t208024[] = {get(q2_87397, NM(103), SITE(131272)), get(q2_87397, NM(522), SITE(131273)), ({ Obj* t208025 = object(4); copyInto(t208025, ({ const Value t208026 = K2_87396; ({ const Value t208027[] = {get(q2_87397, NM(532), SITE(131274))}; invoke(t208026, NM(578), SITE(131275), t208027, uint32_t(1)); }); })); t208025->put(NM(361), TX(1324)); t208025->put(NM(818), TX(1501)); t208025->put(NM(370), Value(1.0)); Value{t208025}; })}; invoke(t208023, NM(579), SITE(131276), t208024, uint32_t(3)); }); });
(void)({ const Value t208028 = P15_87399; ({ const Value t208029[] = {Value(0.46), Value(0.72), Value(0.27), ({ const Value t208030[] = {listed({Value(196.0), Value(142.0), Value(82.0)})}; call(f3_87400, undefined, t208030, uint32_t(1)); })}; invoke(t208028, NM(349), SITE(131277), t208029, uint32_t(4)); }); });
(void)({ const Value t208031 = P15_87399; ({ const Value t208032[] = {listed({listed({listed({Value(0.42), Value(0.7)}), listed({Value(0.3), Value(1.62)})})}), ({ const Value t208033[] = {listed({Value(112.0), Value(80.0), Value(56.0)})}; call(f3_87400, undefined, t208033, uint32_t(1)); }), Value(Jmax(1.4, (0.08 * num(get(T6_87398, NM(302), SITE(131278))))))}; invoke(t208031, NM(210), SITE(131279), t208032, uint32_t(3)); }); });
if (less(get(T6_87398, NM(302), SITE(131280)), Value(5.0), 1)) {
(void)({ const Value t208034 = P15_87399; ({ const Value t208035[] = {listed({listed({listed({Value(0.5), Value(0.74)}), listed({Value(0.36), Value(1.4)})}), listed({listed({Value(0.54), Value(0.74)}), listed({Value(0.36), Value(1.52)})})}), ({ const Value t208036 = K2_87396; ({ const Value t208037[] = {G.WHITE16_3309, Value(0.7)}; invoke(t208036, NM(479), SITE(131281), t208037, uint32_t(2)); }); }), Value(0.6)}; invoke(t208034, NM(210), SITE(131282), t208035, uint32_t(3)); }); });
}
{ double j_87401 = 0.0;
for (; (j_87401 < 4.0); (j_87401 = (j_87401 + 1.0))) {
(void)({ const Value t208039 = K2_87396; ({ const Value t208040[] = {({ Value t208041 = add(get(q2_87397, NM(103), SITE(131283)), Value(1.8)); add(t208041, Value((j_87401 * 0.7))); }), ({ Value t208042 = get(q2_87397, NM(522), SITE(131284)); add(t208042, Value((double(i32(j_87401) & i32(1.0)) * 0.5))); }), ({ Obj* t208043 = object(4); copyInto(t208043, ({ const Value t208044 = K2_87396; ({ const Value t208045[] = {({ Value t208046 = add(get(q2_87397, NM(532), SITE(131285)), Value(3.0)); add(t208046, Value(j_87401)); })}; invoke(t208044, NM(578), SITE(131286), t208045, uint32_t(1)); }); })); t208043->put(NM(152), Value((0.62 + (0.1 * Jmod(j_87401, 3.0))))); t208043->put(NM(370), Value((-1.0))); t208043->put(NM(361), ((std::sin(({ double t208047 = (num(get(K2_87396, NM(507), SITE(131287))) * 3.0); (t208047 + j_87401); })) > 0.2) ? TX(1417) : TX(509))); Value{t208043}; })}; invoke(t208039, NM(579), SITE(131288), t208040, uint32_t(3)); }); });
} }
return undefined;
}
// green3 106878
Value w14360(const Call& c) { Globals& G = *now_; (void)c;     Value d_87473 = c[0]; 
return (less(d_87473, Value(105.0), 0) ? Value(1.0) : (less(d_87473, Value(170.0), 0) ? Value((1.0 - num(({ const Value t208226[] = {d_87473, Value(105.0), Value(170.0)}; call(G.ease_267, undefined, t208226, uint32_t(3)); })))) : ({ const Value t208227[] = {d_87473, Value(322.0), Value(362.0)}; call(G.ease_267, undefined, t208227, uint32_t(3)); })));
}
// vn 108737
Value w14519(const Call& c) { (void)c;     Value k_87981 = c[0]; 
return listed({listed({TX(13236), TX(13237), TX(13238), TX(13239), TX(13240), TX(13241), TX(13242), TX(13243), TX(13244), TX(13245), TX(13246)}), (equal(k_87981, TX(2103)) ? listed({TX(13247), TX(13248), TX(13249), TX(13250), TX(13251), TX(13252)}) : ((equal(k_87981, TX(13265)) || equal(k_87981, TX(594))) ? listed({TX(13253), TX(13254), TX(13255), TX(13256), TX(13257)}) : (equal(k_87981, TX(13264)) ? listed({TX(13258), TX(13259), TX(13260), TX(13261)}) : listed({TX(13262), TX(13263), TX(13259), TX(13261), TX(13260)}))))});
}
// seagrape 109712
Value w14583(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t209514[] = {Value(5.0), ({ const Value t209515[] = {G.seagrape_3458}; call(G.mid3_3228, undefined, t209515, uint32_t(1)); })}; call(G.set7_3205, undefined, t209514, uint32_t(2)); });
}
// balloons 110712
Value w14646(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88621 = c[0]; Value i_88622 = c[1]; Value T6_88623 = c[2]; 
const Value t211096 = K2_88621; needObject(t211096); Value c2_88624 = get(t211096, NM(186), SITE(132994)); Value time_88625 = get(t211096, NM(507), SITE(132995)); Value L5_88626 = get(t211096, NM(207), SITE(132996)); double a2_88627 = ({ double t211100 = ({ Value t211099 = ({ const Value t211097[] = {Value(Jmod(num(get(get(K2_88621, NM(268), SITE(132997)), NM(174), SITE(132998))), 24.0)), Value(5.6), Value(6.6)}; call(G.ease_267, undefined, t211097, uint32_t(3)); }); (num(t211099) * (1.0 - num(({ const Value t211098[] = {Value(Jmod(num(get(get(K2_88621, NM(268), SITE(132999)), NM(174), SITE(133000))), 24.0)), Value(9.6), Value(11.0)}; call(G.ease_267, undefined, t211098, uint32_t(3)); })))); }); (t211100 * ((less(get(get(K2_88621, NM(504), SITE(133001)), NM(541), SITE(133002)), Value(7.0), 0) && less(get(get(K2_88621, NM(504), SITE(133003)), NM(542), SITE(133004)), Value(0.1), 0)) ? 1.0 : 0.0)); });
if ((a2_88627 < 0.02)) {
return undefined;
}
(void)({ const Value t211101 = c2_88624; invoke(t211101, NM(35), SITE(133005), nullptr, uint32_t(0)); });
(void)({ const double t211102 = a2_88627; set(c2_88624, NM(30), Value(t211102), SITE(133006)); t211102; });
{ Box* j_88628 = box(Value(0.0));
for (bool t211103 = false;; t211103 = true) { if (t211103) { j_88628 = box(j_88628->v); (j_88628->v = Value((num(j_88628->v) + 1.0)));
 } if (!less(j_88628->v, Value(4.0), 0)) break;
{
double z_88630 = ({ Value t211104 = get(i_88622, NM(522), SITE(133007)); (num(t211104) * (0.8 + (0.6 * num(f14647(1.0, i_88622, j_88628))))); }); double m3_88631 = ({ Value t211105 = get(K2_88621, NM(116), SITE(133008)); (num(t211105) / num(add(Value(z_88630), get(K2_88621, NM(517), SITE(133009))))); }); Value P15_88632 = ({ const Value t211106[] = {K2_88621, ({ const Value t211107 = K2_88621; ({ const Value t211108[] = {({ Value t211110 = ({ Value t211109 = get(i_88622, NM(103), SITE(133010)); add(t211109, Value(((num(j_88628->v) - 1.5) * 90.0))); }); add(t211110, Value((40.0 * num(f14647(2.0, i_88622, j_88628))))); }), Value(z_88630)}; invoke(t211107, NM(523), SITE(133011), t211108, uint32_t(2)); }); }), Value(({ Value t211118 = add(get(get(K2_88621, NM(488), SITE(133012)), NM(8), SITE(133013)), Value(116.0)); Jmax(num(t211118), ({ Value t211117 = ({ const Value t211111 = K2_88621; ({ const Value t211112[] = {({ const Value t211113 = get(K2_88621, NM(515), SITE(133014)); ({ const Value t211114[] = {get(i_88622, NM(103), SITE(133015))}; invoke(t211113, NM(42), SITE(133016), t211114, uint32_t(1)); }); }), Value(z_88630)}; invoke(t211111, NM(524), SITE(133017), t211112, uint32_t(2)); }); }); (num(t211117) - (({ double t211116 = (20.0 + (60.0 * num(f14647(3.0, i_88622, j_88628)))); (t211116 + (4.0 * std::sin(num(({ double t211115 = (num(time_88625) * 0.05); add(Value(t211115), j_88628->v); }))))); }) * m3_88631)); })); })), Value((Jmax(m3_88631, 0.5) * 1.2)), get(T6_88623, NM(49), SITE(133018))}; call(G.pen5_3198, undefined, t211106, uint32_t(5)); }); Value cols3_88633 = listed({({ Value t211120 = G.SHADE_3441; element(t211120, Jmod(num(({ Value t211119 = j_88628->v; add(t211119, get(i_88622, NM(516), SITE(133019))); })), 6.0)); }), ({ Value t211122 = G.SHADE_3441; element(t211122, Jmod(num(({ double t211121 = ((num(j_88628->v) * 2.0) + 3.0); add(Value(t211121), get(i_88622, NM(516), SITE(133020))); })), 6.0)); })});
(void)({ const double t211123 = 0.8; set(c2_88624, NM(290), Value(t211123), SITE(133021)); t211123; });
{ double e_88636 = 0.0;
for (; (e_88636 < 6.0); (e_88636 = (e_88636 + 1.0))) {
{

(void)({ const Value t211125 = P15_88632; ({ const Value t211126[] = {listed({listed({Value((f14648(e_88636) * 0.16)), Value(0.0)}), listed({Value(f14648(e_88636)), Value(6.0), Value(f14648(e_88636)), Value(12.0)}), listed({Value(f14648(e_88636)), Value(20.0), Value(0.0), Value(21.0)}), listed({Value(f14648((e_88636 + 1.0))), Value(20.0), Value(f14648((e_88636 + 1.0))), Value(12.0)}), listed({Value(f14648((e_88636 + 1.0))), Value(6.0), Value((f14648((e_88636 + 1.0)) * 0.16)), Value(0.0)})}), ({ const Value t211127 = T6_88623; ({ const Value t211128[] = {element(cols3_88633, double(i32(e_88636) & i32(1.0)))}; invoke(t211127, NM(484), SITE(133022), t211128, uint32_t(1)); }); }), Value(false)}; invoke(t211125, NM(722), SITE(133023), t211126, uint32_t(3)); }); });
}
} }
(void)({ const Value t211129 = P15_88632; ({ const Value t211130[] = {listed({listed({Value((-1.4)), Value(0.0)}), listed({Value((-9.0)), Value(6.0), Value((-9.0)), Value(12.0)}), listed({Value((-9.0)), Value(20.6), Value(0.0), Value(21.0)}), listed({Value(9.0), Value(20.6), Value(9.0), Value(12.0)}), listed({Value(9.0), Value(6.0), Value(1.4), Value(0.0)})}), null}; invoke(t211129, NM(722), SITE(133024), t211130, uint32_t(2)); }); });
(void)({ const Value t211131 = P15_88632; ({ const Value t211132[] = {Value((-1.1)), Value((-4.0)), Value(2.2), Value(1.6), ({ const Value t211133 = T6_88623; ({ const Value t211134[] = {listed({Value(140.0), Value(104.0), Value(72.0)})}; invoke(t211133, NM(484), SITE(133025), t211134, uint32_t(1)); }); })}; invoke(t211131, NM(488), SITE(133026), t211132, uint32_t(5)); }); });
(void)({ const Value t211135 = P15_88632; ({ const Value t211136[] = {listed({listed({listed({Value((-1.1)), Value((-2.4))}), listed({Value((-1.4)), Value(0.0)})}), listed({listed({Value(1.1), Value((-2.4))}), listed({Value(1.4), Value(0.0)})})})}; invoke(t211135, NM(210), SITE(133027), t211136, uint32_t(1)); }); });
double fire4_88634 = ((std::sin(({ double t211137 = (num(time_88625) * 0.7); (t211137 + (num(j_88628->v) * 2.0)); })) > 0.8) ? 1.0 : 0.0);
if (truthy(fire4_88634)) {
(void)({ const Value t211138[] = {K2_88621, ({ const Value t211139 = P15_88632; ({ const Value t211140[] = {Value(0.0)}; invoke(t211139, NM(481), SITE(133028), t211140, uint32_t(1)); }); }), ({ const Value t211141 = P15_88632; ({ const Value t211142[] = {Value(3.0)}; invoke(t211141, NM(485), SITE(133029), t211142, uint32_t(1)); }); }), Value((12.0 * num(get(P15_88632, NM(302), SITE(133030))))), listed({Value(255.0), Value(190.0), Value(100.0)}), Value((0.3 + (0.4 * num(get(L5_88626, NM(65), SITE(133031))))))}; call(G.glow3_3199, undefined, t211138, uint32_t(6)); });
}
}
} }
(void)({ const Value t211143 = c2_88624; invoke(t211143, NM(40), SITE(133032), nullptr, uint32_t(0)); });
return undefined;
}
// function 110913
Value w14661(const Call& c) { (void)c;     Value __88773 = c[0]; Value e_88774 = c[1]; 
return listed({listed({add(Value((-10.0)), e_88774), Value(3.8)}), listed({add(Value((-10.0)), e_88774), Value(4.7)})});
}
// shower 111154
Value w14682(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88944 = c[0]; Value q2_88945 = c[1]; Value T6_88946 = c[2]; 
Value P15_88947 = ({ const Value t212023[] = {K2_88944, T6_88946}; call(G.small6_3446, undefined, t212023, uint32_t(2)); });
(void)({ const Value t212024 = P15_88947; ({ const Value t212025[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.3)}), listed({Value(0.4), Value(2.3)})})}), ({ const Value t212026 = T6_88946; ({ const Value t212027[] = {listed({Value(196.0), Value(200.0), Value(200.0)})}; invoke(t212026, NM(204), SITE(133550), t212027, uint32_t(1)); }); }), Value(1.6)}; invoke(t212024, NM(210), SITE(133551), t212025, uint32_t(3)); }); });
(void)({ const Value t212028 = P15_88947; ({ const Value t212029[] = {Value((-0.9)), Value(0.0), Value(1.8), Value(0.14), ({ const Value t212030 = T6_88946; ({ const Value t212031[] = {listed({Value(196.0), Value(190.0), Value(176.0)})}; invoke(t212030, NM(204), SITE(133552), t212031, uint32_t(1)); }); })}; invoke(t212028, NM(488), SITE(133553), t212029, uint32_t(5)); }); });
if ((less(get(get(K2_88944, NM(207), SITE(133554)), NM(65), SITE(133555)), Value(0.5), 0) && less(get(get(K2_88944, NM(504), SITE(133556)), NM(608), SITE(133557)), Value(20.0), 1))) {
{
(void)({ const Value t212032[] = {K2_88944, add(get(q2_88945, NM(103), SITE(133558)), Value(0.3)), get(q2_88945, NM(522), SITE(133559)), get(q2_88945, NM(532), SITE(133560)), made(SHAPE(2122), {TX(509), listed({Value(0.04), Value((0.3 + (0.04 * std::sin((num(get(K2_88944, NM(507), SITE(133561))) * 6.0)))))})})}; call(G.swim_3452, undefined, t212032, uint32_t(5)); });
(void)({ const Value t212033 = P15_88947; ({ const Value t212034[] = {({ const Value t212035 = global(NM(122), SITE(133562)); ({ const Value t212036[] = {made(SHAPE(6), {Value(7.0)}), Value(function(w14683, "", 2, {K2_88944, q2_88945}, 2))}; invoke(t212035, NM(123), SITE(133563), t212036, uint32_t(2)); }); }), ({ const Value t212037 = K2_88944; ({ const Value t212038[] = {G.WHITE17_3434, Value(0.5)}; invoke(t212037, NM(479), SITE(133564), t212038, uint32_t(2)); }); }), Value(0.8)}; invoke(t212033, NM(210), SITE(133565), t212034, uint32_t(3)); }); });
}
}
return undefined;
}
// regatta 112643
Value w14784(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89526 = c[0]; Value i_89527 = c[1]; Value T6_89528 = c[2]; 
const Value t213575 = T6_89528; needObject(t213575); Value r4_89529 = get(t213575, NM(61), SITE(134553)); double w_89530 = (num(get(K2_89526, NM(507), SITE(134554))) * 1.1);
{ double e_89531 = 8.0;
for (; (e_89531 >= 0.0); (e_89531 = (e_89531 - 1.0))) {
{
const Value t213580 = listOf(({ const Value t213577[] = {Value(({ double t213579 = (w_89530 + (num(({ const Value t213578[] = {Value(e_89531)}; call(r4_89529, undefined, t213578, uint32_t(1)); })) * 60.0)); (t213579 + (e_89531 * 44.0)); })), Value(1.0), Value(110.0), Value(6.0)}; call(G.lap_2996, undefined, t213577, uint32_t(4)); })); Value u_89532 = element(t213580, 0.0); Value off3_89533 = element(t213580, 1.0); Value turned3_89534 = element(t213580, 2.0); Value z_89535 = add(({ Value t213581 = get(i_89527, NM(522), SITE(134555)); add(t213581, Value((e_89531 * 14.0))); }), off3_89533); double cl_89536 = (1.0 - num(({ const Value t213582[] = {get(get(K2_89526, NM(207), SITE(134556)), NM(65), SITE(134557)), Value(0.55), Value(0.9)}; call(G.ease_267, undefined, t213582, uint32_t(3)); }))); double m3_89537 = ({ Value t213583 = get(K2_89526, NM(116), SITE(134558)); (num(t213583) / num(add(z_89535, get(K2_89526, NM(517), SITE(134559))))); });
if ((cl_89536 < 0.02)) {
continue;
}
Value P15_89538 = ({ const Value t213584[] = {K2_89526, ({ const Value t213585 = K2_89526; ({ const Value t213586[] = {add(get(i_89527, NM(103), SITE(134560)), u_89532), z_89535}; invoke(t213585, NM(523), SITE(134561), t213586, uint32_t(2)); }); }), ({ const Value t213587 = K2_89526; ({ const Value t213588[] = {Value((0.1 * std::sin(num(({ Value t213589 = get(K2_89526, NM(507), SITE(134562)); add(t213589, Value(e_89531)); }))))), z_89535}; invoke(t213587, NM(524), SITE(134563), t213588, uint32_t(2)); }); }), Value(m3_89537), get(T6_89528, NM(49), SITE(134564)), ({ const Value t213590[] = {turned3_89534, Value(0.3)}; call(G.broad_2998, undefined, t213590, uint32_t(2)); })}; call(G.pen5_3198, undefined, t213584, uint32_t(6)); }); const Value t213591 = K2_89526; needObject(t213591); Value c2_89539 = get(t213591, NM(186), SITE(134565)); double h4_89540 = (9.0 + (3.0 * num(({ const Value t213592[] = {Value((20.0 + e_89531))}; call(r4_89529, undefined, t213592, uint32_t(1)); })))); double lean6_89541 = (0.16 + (0.05 * std::sin(({ double t213593 = (num(get(K2_89526, NM(507), SITE(134566))) * 0.5); (t213593 + e_89531); })))); Value f3_89542 = get(T6_89528, NM(484), SITE(134567)); Value g0_89543 = get(c2_89539, NM(30), SITE(134568));
(void)({ const double t213594 = (num(g0_89543) * cl_89536); set(c2_89539, NM(30), Value(t213594), SITE(134569)); t213594; });

(void)({ const Value t213595[] = {K2_89526, P15_89538, Value(0.0), Value(7.4), ({ const Value t213596[] = {(truthy(Jmod(e_89531, 3.0)) ? listed({Value(236.0), Value(236.0), Value(230.0)}) : ({ Value t213597 = G.TRIMS_3546; element(t213597, Jmod(e_89531, 5.0)); }))}; call(f3_89542, undefined, t213596, uint32_t(1)); }), made(SHAPE(575), {Value(0.7)})}; call(G.boat2_3432, undefined, t213595, uint32_t(6)); });
(void)({ const Value t213598 = P15_89538; ({ const Value t213599[] = {listed({f14785(0.2, 1.0, lean6_89541), f14785(0.2, h4_89540, lean6_89541), f14785((-3.2), 1.2, lean6_89541)}), ({ const Value t213600[] = {listed({Value(242.0), Value(242.0), Value(236.0)})}; call(f3_89542, undefined, t213600, uint32_t(1)); })}; invoke(t213598, NM(487), SITE(134570), t213599, uint32_t(2)); }); });
(void)({ const Value t213601 = P15_89538; ({ const Value t213602[] = {listed({f14785(0.6, (h4_89540 * 0.86), lean6_89541), f14785(3.6, 0.9, lean6_89541), f14785(0.8, 1.0, lean6_89541)}), ({ const Value t213603[] = {(truthy(Jmod(e_89531, 2.0)) ? listed({Value(242.0), Value(242.0), Value(236.0)}) : ({ Value t213605 = G.TRIMS_3546; element(t213605, Jmod(num(({ double t213604 = e_89531; add(Value(t213604), get(i_89527, NM(516), SITE(134571))); })), 5.0)); }))}; call(f3_89542, undefined, t213603, uint32_t(1)); })}; invoke(t213601, NM(487), SITE(134572), t213602, uint32_t(2)); }); });
(void)({ const Value t213606 = P15_89538; ({ const Value t213607[] = {listed({listed({f14785(0.4, 0.6, lean6_89541), f14785(0.4, (h4_89540 + 0.4), lean6_89541)})}), ({ const Value t213608[] = {listed({Value(190.0), Value(190.0), Value(184.0)})}; call(f3_89542, undefined, t213608, uint32_t(1)); }), Value(1.0)}; invoke(t213606, NM(210), SITE(134573), t213607, uint32_t(3)); }); });
(void)({ const Value t213609[] = {K2_89526, P15_89538, Value((-2.2)), Value(0.8), ({ const Value t213610[] = {listed({Value(72.0), Value(110.0), Value(126.0)})}; call(f3_89542, undefined, t213610, uint32_t(1)); }), ({ const Value t213611[] = {listed({Value(188.0), Value(146.0), Value(116.0)})}; call(f3_89542, undefined, t213611, uint32_t(1)); })}; call(G.body_3518, undefined, t213609, uint32_t(6)); });
(void)({ const Value t213612 = g0_89543; set(c2_89539, NM(30), t213612, SITE(134574)); t213612; });
}
} }
return undefined;
}
// function 112749
Value w14793(const Call& c) { (void)c;   const double y_89614 = num(c.fn->held_()[0]);  Value x_89615 = c[0]; 
return listed({listed({x_89615, Value(y_89614)}), listed({x_89615, Value((y_89614 + 3.0))})});
}
// function 113279
Value w14843(const Call& c) { (void)c;   const double x02_89973 = num(c.fn->held_()[0]);  Value __89980 = c[0]; Value e_89981 = c[1]; 
return Value((num(add(Value(std::ceil((x02_89973 / 42.0))), e_89981)) * 42.0));
}
// function 113780
Value w14897(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_90332 = c.fn->held_()[0]; const Value u_90335 = c.fn->held_()[1]; const Value K2_90331 = c.fn->held_()[2]; const Value T6_90333 = c.fn->held_()[3]; const Value f3_90334 = c.fn->held_()[4];   
{ double e_90337 = 0.0;
for (; (e_90337 < 5.0); (e_90337 = (e_90337 + 1.0))) {
{
double X_90338 = (num(({ Value t216246 = add(get(q2_90332, NM(103), SITE(135975)), u_90335); add(t216246, Value((e_90337 * 1.9))); })) - 4.0); Value P15_90339 = ({ const Value t216247[] = {K2_90331, T6_90333, Value(X_90338), ({ Value t216248 = get(q2_90332, NM(522), SITE(135976)); add(t216248, Value((double(i32(e_90337) & i32(1.0)) * 1.6))); })}; call(G.afloat3_3553, undefined, t216247, uint32_t(4)); }); Value c0_90340 = ({ const Value t216249[] = {({ Value t216251 = listed({listed({Value(236.0), Value(96.0), Value(122.0)}), listed({Value(246.0), Value(206.0), Value(90.0)}), listed({Value(84.0), Value(180.0), Value(190.0)}), listed({Value(165.0), Value(194.0), Value(120.0)}), listed({Value(240.0), Value(150.0), Value(70.0)})}); element(t216251, Jmod(double(i32(num(({ double t216250 = e_90337; add(Value(t216250), get(q2_90332, NM(532), SITE(135977))); }))) & i32(1023.0)), 5.0)); })}; call(f3_90334, undefined, t216249, uint32_t(1)); }); double b_90341 = (0.04 * std::sin(({ double t216252 = (num(get(K2_90331, NM(507), SITE(135978))) * 1.4); (t216252 + e_90337); })));
(void)({ const Value t216253 = P15_90339; ({ const Value t216254[] = {listed({listed({Value((-0.8)), Value((0.1 + b_90341))}), listed({Value((-0.8)), Value((0.42 + b_90341)), Value(0.0), Value((0.42 + b_90341))}), listed({Value(0.8), Value((0.42 + b_90341)), Value(0.8), Value((0.1 + b_90341))}), listed({Value(0.7), Value(((-0.12) + b_90341)), Value(0.0), Value(((-0.12) + b_90341))}), listed({Value((-0.7)), Value(((-0.12) + b_90341)), Value((-0.8)), Value((0.1 + b_90341))})}), c0_90340}; invoke(t216253, NM(722), SITE(135979), t216254, uint32_t(2)); }); });
if ((e_90337 == 2.0)) {
{
(void)({ const Value t216255 = P15_90339; ({ const Value t216256[] = {Value((-0.32)), Value((0.3 + b_90341)), Value(0.64), Value(0.36), ({ const Value t216257[] = {listed({Value(206.0), Value(62.0), Value(56.0)})}; call(f3_90334, undefined, t216257, uint32_t(1)); })}; invoke(t216255, NM(488), SITE(135980), t216256, uint32_t(5)); }); });
(void)({ const Value t216258 = P15_90339; ({ const Value t216259[] = {Value((-0.34)), Value((0.62 + b_90341)), Value(0.68), Value(0.1), ({ const Value t216260[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(f3_90334, undefined, t216260, uint32_t(1)); })}; invoke(t216258, NM(488), SITE(135981), t216259, uint32_t(5)); }); });
continue;
}
}
Value sk_90342 = ({ const Value t216261[] = {({ Value t216262 = listed({listed({Value(188.0), Value(146.0), Value(116.0)}), listed({Value(124.0), Value(86.0), Value(66.0)}), listed({Value(212.0), Value(170.0), Value(138.0)})}); element(t216262, Jmod(e_90337, 3.0)); })}; call(f3_90334, undefined, t216261, uint32_t(1)); });
(void)({ const Value t216263 = P15_90339; ({ const Value t216264[] = {listed({listed({listed({Value((-0.5)), Value((0.48 + b_90341))}), listed({Value(0.3), Value((0.42 + b_90341))}), listed({Value(1.0), Value((0.36 + b_90341))})})}), sk_90342, Value(Jmax(1.4, (0.18 * num(get(P15_90339, NM(302), SITE(135982))))))}; invoke(t216263, NM(210), SITE(135983), t216264, uint32_t(3)); }); });
(void)({ const Value t216265 = P15_90339; ({ const Value t216266[] = {listed({listed({listed({Value((-0.3)), Value((0.5 + b_90341))}), listed({Value(0.12), Value((0.46 + b_90341))})})}), ({ const Value t216267[] = {({ Value t216269 = G.SHADE_3441; element(t216269, Jmod(double(i32(num(({ double t216268 = e_90337; add(Value(t216268), get(q2_90332, NM(532), SITE(135984))); }))) & i32(1023.0)), 6.0)); })}; call(f3_90334, undefined, t216267, uint32_t(1)); }), Value(Jmax(1.6, (0.24 * num(get(P15_90339, NM(302), SITE(135985))))))}; invoke(t216265, NM(210), SITE(135986), t216266, uint32_t(3)); }); });
(void)({ const Value t216270 = P15_90339; ({ const Value t216271[] = {Value((-0.62)), Value((0.6 + b_90341)), Value(0.14), sk_90342, Value(false)}; invoke(t216270, NM(349), SITE(135987), t216271, uint32_t(5)); }); });
(void)({ const Value t216272 = P15_90339; ({ const Value t216273[] = {listed({listed({Value((-0.86)), Value((0.66 + b_90341))}), listed({Value((-0.62)), Value((0.82 + b_90341))}), listed({Value((-0.4)), Value((0.66 + b_90341))})}), ({ const Value t216274[] = {listed({Value(226.0), Value(206.0), Value(150.0)})}; call(f3_90334, undefined, t216274, uint32_t(1)); }), Value(false)}; invoke(t216272, NM(487), SITE(135988), t216273, uint32_t(3)); }); });
}
} }
return undefined;
}
// city 114156
Value w14930(const Call& c) { Globals& G = *now_; (void)c;     Value X_90561 = c[0]; Value z_90562 = c[1]; Value base11_90563 = c[2]; Value k_90564 = c[3]; Value sd_90565 = c[4]; 
Value shore6_90566 = add(({ const Value t216912[] = {sd_90565, X_90561}; call(G.SHORE_3202, undefined, t216912, uint32_t(2)); }), Value(10.0)); Value n3_90567 = ({ const Value t216913[] = {sd_90565, k_90564, Value((num(X_90561) / 60.0))}; call(G.noise_269, undefined, t216913, uint32_t(3)); });
if (less(z_90562, shore6_90566, 0)) {
return ({ Value t216918 = ({ const Value t216914[] = {Value((num(base11_90563) - 0.06)), ({ const Value t216915[] = {Value(Jmax(2.0, (num(base11_90563) - 2.6))), Value(0.9), ({ const Value t216916[] = {z_90562, Value(80.0), shore6_90566}; call(G.ease_267, undefined, t216916, uint32_t(3)); })}; call(G.mix3_265, undefined, t216915, uint32_t(3)); }), ({ const Value t216917[] = {z_90562, Value(66.0), Value(76.0)}; call(G.ease_267, undefined, t216917, uint32_t(3)); })}; call(G.mix3_265, undefined, t216914, uint32_t(3)); }); add(t216918, Value((less(z_90562, Value(76.0), 1) ? (0.2 * num(n3_90567)) : 0.0))); });
}
return Value((-8.0));
}
// function 114468
Value w14974(const Call& c) { (void)c;     Value e_90725 = c[0]; 
return Value((less(get(e_90725, NM(560), SITE(136541)), Value(90.0), 1) && less(get(e_90725, NM(560), SITE(136542)), Value(300.0), 0)));
}
// species 115007
Value w15007(const Call& c) { (void)c;     Value r4_90757 = c[0]; 
return (less(r4_90757, Value(0.5), 0) ? listed({TX(2243), Value(9.0), Value(14.0)}) : (less(r4_90757, Value(0.84), 0) ? listed({TX(2249), Value(6.0), Value(11.0)}) : listed({TX(2242), Value(9.0), Value(13.0)})));
}
// locksNear 115401
Value w15035(const Call& c) { Globals& G = *now_; (void)c;     Value w_90817 = c[0]; Value a2_90818 = c[1]; Value b_90819 = c[2]; 
Value out10_90820 = Value(array());
Value was_90821 = null;
for (Walk t217339(listed({a2_90818, Value((num(add(a2_90818, b_90819)) / 2.0)), b_90819})); t217339.next();) { Value s2_90822 = t217339.now();
{
Value l_90823 = ({ const Value t217340[] = {w_90817, s2_90822}; call(G.spot2_3612, undefined, t217340, uint32_t(2)); });
if (truthy(({ const Value t217341 = l_90823; !truthy(t217341) ? t217341 : Value(!equal(l_90823, was_90821)); }))) {
{
for (Walk t217342(l_90823); t217342.next();) { Value q2_90824 = t217342.now();
if (((less(get(q2_90824, NM(129), SITE(136647)), a2_90818, 1) && less(get(q2_90824, NM(60), SITE(136648)), b_90819, 0)) && !truthy(({ const Value t217343 = out10_90820; ({ const Value t217344[] = {q2_90824}; invoke(t217343, NM(443), SITE(136649), t217344, uint32_t(1)); }); })))) {
(void)({ const Value t217345 = out10_90820; ({ const Value t217346[] = {q2_90824}; invoke(t217345, NM(2), SITE(136650), t217346, uint32_t(1)); }); });
}
}
}
}
(void)(was_90821 = l_90823);
}
}
return out10_90820;
}
// function 115424
Value w15040(const Call& c) { (void)c;      
return Value(0.0);
}
// goal 116574
Value w15161(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91470 = c[0]; Value w_91471 = c[1]; 
(void)({ const Value t218594 = B14_91470; ({ const Value t218595[] = {listed({listed({Value(((-num(w_91471)) / 2.0)), Value(0.0)}), listed({Value(((-num(w_91471)) / 2.0)), Value(2.44)}), listed({Value((num(w_91471) / 2.0)), Value(2.44)}), listed({Value((num(w_91471) / 2.0)), Value(0.0)})}), G.WHITE19_3668, Value(0.12)}; invoke(t218594, NM(49), SITE(137269), t218595, uint32_t(3)); }); });
{ double x_91472 = ((-num(w_91471)) / 2.0);
for (; ({ double t218597 = x_91472; (t218597 <= (num(w_91471) / 2.0)); }); (void)(x_91472 = (x_91472 + 0.3))) {
(void)({ const Value t218598 = B14_91470; ({ const Value t218599[] = {listed({listed({Value(x_91472), Value(0.0)}), listed({Value(x_91472), Value(2.44)})}), G.WHITE19_3668, Value(0.02), Value(0.5)}; invoke(t218598, NM(49), SITE(137270), t218599, uint32_t(4)); }); });
} }
{ double y_91473 = 0.3;
for (; (y_91473 < 2.4); (void)(y_91473 = (y_91473 + 0.3))) {
(void)({ const Value t218601 = B14_91470; ({ const Value t218602[] = {listed({listed({Value(((-num(w_91471)) / 2.0)), Value(y_91473)}), listed({Value((num(w_91471) / 2.0)), Value(y_91473)})}), G.WHITE19_3668, Value(0.02), Value(0.5)}; invoke(t218601, NM(49), SITE(137271), t218602, uint32_t(4)); }); });
} }
return undefined;
}
// bikes 116805
Value w15195(const Call& c) { (void)c;     Value E2_91601 = c[0]; 
{ double k_91602 = 0.0;
for (; (k_91602 < 6.0); (k_91602 = (k_91602 + 1.0))) {
{
if (less(({ const Value t218950 = E2_91601; ({ const Value t218951[] = {Value((5.0 + k_91602))}; invoke(t218950, NM(61), SITE(137496), t218951, uint32_t(1)); }); }), Value(0.75), 1)) {
continue;
}
double x_91603 = ((-2.4) + (k_91602 * 0.9)); Value q2_91604 = ({ const Value t218952 = E2_91601; ({ const Value t218953[] = {({ Value t218955 = listed({listed({Value(196.0), Value(84.0), Value(60.0)}), listed({Value(62.0), Value(116.0), Value(142.0)}), listed({Value(90.0), Value(96.0), Value(100.0)}), listed({Value(214.0), Value(164.0), Value(72.0)})}); element(t218955, double(i32(num(({ double t218954 = k_91602; add(Value(t218954), get(E2_91601, NM(532), SITE(137497))); }))) & i32(3.0))); })}; invoke(t218952, NM(178), SITE(137498), t218953, uint32_t(1)); }); }); Value P15_91605 = get(E2_91601, NM(892), SITE(137499));
for (Walk t218956(listed({Value((-0.34)), Value(0.34)})); t218956.next();) { Value e_91606 = t218956.now();
(void)({ const Value t218957 = P15_91605; ({ const Value t218958[] = {add(Value(x_91603), e_91606), Value(0.33), Value(0.32), null, Value(true)}; invoke(t218957, NM(349), SITE(137500), t218958, uint32_t(5)); }); });
}
(void)({ const Value t218959 = P15_91605; ({ const Value t218960[] = {listed({listed({listed({Value((x_91603 - 0.34)), Value(0.33)}), listed({Value((x_91603 - 0.12)), Value(0.8)}), listed({Value((x_91603 + 0.24)), Value(0.82)}), listed({Value(x_91603), Value(0.33)}), listed({Value((x_91603 - 0.12)), Value(0.8)})}), listed({listed({Value((x_91603 + 0.34)), Value(0.33)}), listed({Value((x_91603 + 0.22)), Value(0.98)}), listed({Value((x_91603 + 0.36)), Value(1.0)})})}), q2_91604, Value(Jmax(1.0, (0.05 * num(get(E2_91601, NM(302), SITE(137501))))))}; invoke(t218959, NM(210), SITE(137502), t218960, uint32_t(3)); }); });
}
} }
return undefined;
}
// sketch 116967
Value w15212(const Call& c) { Globals& G = *now_; (void)c;     Value E2_91674 = c[0]; 
(void)({ const Value t219155 = E2_91674; ({ const Value t219156[] = {TX(13602), Value(0.0), Value(0.0), Value(2.0), Value(2.0)}; invoke(t219155, NM(691), SITE(137645), t219156, uint32_t(5)); }); });
if (less(get(E2_91674, NM(1141), SITE(137646)), Value(0.3), 1)) {
{
(void)({ const Value t219157 = get(E2_91674, NM(892), SITE(137647)); ({ const Value t219158[] = {Value((-1.3)), Value(0.0), Value(0.45), Value(0.45), ({ const Value t219159 = E2_91674; ({ const Value t219160[] = {G.POST2_3688}; invoke(t219159, NM(178), SITE(137648), t219160, uint32_t(1)); }); }), Value(true)}; invoke(t219157, NM(488), SITE(137649), t219158, uint32_t(6)); }); });
(void)({ const Value t219161 = E2_91674; ({ const Value t219162[] = {Value(1.0), Value((-1.05)), made(SHAPE(2148), {TX(1380), Value(1.0), Value(0.0)})}; invoke(t219161, NM(425), SITE(137650), t219162, uint32_t(3)); }); });
}
}
return undefined;
}
// panelAt 119473
Value w15325(const Call& c) { Globals& G = *now_; (void)c;     Value q2_92021 = c[0]; Value i_92022 = c[1]; Value j_92023 = c[2]; 
Value u_92024 = ({ const Value t219844[] = {q2_92021, i_92022}; call(G.role_3783, undefined, t219844, uint32_t(2)); }); Value l_92025 = element(G.ORDER_3793, u_92024); double n3_92026 = Jround(({ double t219847 = ({ Value t219846 = ({ Value t219845 = get(q2_92021, NM(1718), SITE(138058)); element(t219845, add(i_92022, Value(1.0))); }); (num(t219846) - num(element(get(q2_92021, NM(1718), SITE(138059)), i_92022))); }); (t219847 / G.P12_3779); })); bool back6_92027 = less(get(q2_92021, NM(271), SITE(138060)), Value(0.0), 0);
Value k_92028 = element(l_92025, ({ Value t219848 = (back6_92027 ? Value(((n3_92026 - 1.0) - num(j_92023))) : j_92023); Jmod(num(t219848), num(lengthOf(l_92025, SITE(138061)))); }));
if ((equal(k_92028, TX(581)) && !equal(get(q2_92021, NM(83), SITE(138062)), TX(273)))) {
(void)(k_92028 = (truthy(Jmod(num(j_92023), 2.0)) ? TX(2375) : TX(2377)));
}
return k_92028;
}
// function 120037
Value w15361(const Call& c) { (void)c;   const Value x_92162 = c.fn->held_()[0]; const double w_92163 = num(c.fn->held_()[1]);  Value __92165 = c[0]; Value e_92166 = c[1]; 
return listed({listed({Value((num(x_92162) - w_92163)), Value((0.6 + (num(e_92166) * 0.6)))}), listed({add(x_92162, Value(w_92163)), Value((0.6 + (num(e_92166) * 0.6)))})});
}
// massdriver 121305
Value w15443(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92655 = c[0]; Value i_92656 = c[1]; Value T6_92657 = c[2]; 
Value P15_92658 = ({ const Value t221609[] = {K2_92655, i_92656, T6_92657}; call(G.begin2_3862, undefined, t221609, uint32_t(3)); }); Value mat5_92659 = ({ const Value t221610[] = {K2_92655, T6_92657}; call(G.matOf_3879, undefined, t221610, uint32_t(2)); }); const Value t221611 = K2_92655; needObject(t221611); Value L5_92660 = get(t221611, NM(207), SITE(139110)); Value c2_92661 = get(t221611, NM(186), SITE(139111)); double W9_92662 = 360.0; Value l_92664 = ({ const Value t221612 = global(NM(122), SITE(139112)); ({ const Value t221613[] = {made(SHAPE(6), {Value(31.0)}), Value(function(w15445, "", 2, {Value(W9_92662)}, 2))}; invoke(t221612, NM(123), SITE(139113), t221613, uint32_t(2)); }); });
(void)({ const Value t221614 = P15_92658; ({ const Value t221615[] = {({ const Value t221618 = ({ const Value t221616 = l_92664; ({ const Value t221617[] = {Value(function(w15446, "", 2, {}, 2))}; invoke(t221616, NM(70), SITE(139114), t221617, uint32_t(1)); }); }); ({ const Value t221619[] = {Value(function(w15447, "", 1, {}, 2))}; invoke(t221618, NM(206), SITE(139115), t221619, uint32_t(1)); }); }), null, Value(0.8)}; invoke(t221614, NM(210), SITE(139116), t221615, uint32_t(3)); }); });
(void)({ const Value t221620 = P15_92658; ({ const Value t221621[] = {listed({l_92664}), ({ const Value t221622 = T6_92657; ({ const Value t221623[] = {listed({Value(190.0), Value(194.0), Value(200.0)})}; invoke(t221622, NM(484), SITE(139117), t221623, uint32_t(1)); }); }), Value(Jmax(2.4, (5.0 * num(get(P15_92658, NM(302), SITE(139118))))))}; invoke(t221620, NM(210), SITE(139119), t221621, uint32_t(3)); }); });
(void)({ const Value t221624 = P15_92658; ({ const Value t221625[] = {listed({l_92664}), null, Value(0.8)}; invoke(t221624, NM(210), SITE(139120), t221625, uint32_t(3)); }); });
for (Walk t221626(l_92664); t221626.next();) { const Value t221627 = listOf(t221626.now()); Value x_92674 = element(t221627, 0.0); Value y_92675 = element(t221627, 1.0);
{
(void)({ const Value t221628 = P15_92658; ({ const Value t221629[] = {Value((num(x_92674) - 1.4)), Value((num(y_92675) - 4.6)), Value(2.8), Value(9.2), ({ const Value t221630[] = {listed({Value(150.0), Value(154.0), Value(164.0)})}; call(mat5_92659, undefined, t221630, uint32_t(1)); })}; invoke(t221628, NM(488), SITE(139121), t221629, uint32_t(5)); }); });
}
}
double u_92665 = (truthy(get(K2_92655, NM(757), SITE(139124))) ? 9.0 : (Jmod(num(({ Value t221631 = get(K2_92655, NM(507), SITE(139122)); add(t221631, Value(Jmod(num(get(i_92656, NM(516), SITE(139123))), 17.0))); })), 17.0) / 2.4));
if ((u_92665 < 1.0)) {
{
double x_92676 = ((-W9_92662) + (((2.0 * W9_92662) * u_92665) * u_92665)); double y_92677 = f15444(x_92676, W9_92662);
(void)({ const Value t221634 = ({ const Value t221632 = K2_92655; ({ const Value t221633[] = {G.CYAN2_3854, Value(0.95)}; invoke(t221632, NM(479), SITE(139125), t221633, uint32_t(2)); }); }); set(c2_92661, NM(27), t221634, SITE(139126)); t221634; });
(void)({ const Value t221635 = c2_92661; ({ const Value t221636[] = {Value((num(({ const Value t221637 = P15_92658; ({ const Value t221638[] = {Value(x_92676)}; invoke(t221637, NM(481), SITE(139127), t221638, uint32_t(1)); }); })) - 3.0)), Value((num(({ const Value t221639 = P15_92658; ({ const Value t221640[] = {Value(y_92677)}; invoke(t221639, NM(485), SITE(139128), t221640, uint32_t(1)); }); })) - 1.0)), Value(6.0), Value(2.0)}; invoke(t221635, NM(46), SITE(139129), t221636, uint32_t(4)); }); });
(void)({ const Value t221641[] = {K2_92655, ({ const Value t221642 = P15_92658; ({ const Value t221643[] = {Value(x_92676)}; invoke(t221642, NM(481), SITE(139130), t221643, uint32_t(1)); }); }), ({ const Value t221644 = P15_92658; ({ const Value t221645[] = {Value(y_92677)}; invoke(t221644, NM(485), SITE(139131), t221645, uint32_t(1)); }); }), Value(16.0), G.CYAN2_3854, Value(0.7)}; call(G.glow3_3199, undefined, t221641, uint32_t(6)); });
}
} else {
if ((u_92665 < 1.9)) {
{
double q2_92678 = (u_92665 - 1.0); double x_92679 = (W9_92662 + (q2_92678 * 900.0)); double y_92680 = (f15444(W9_92662, W9_92662) + (q2_92678 * 420.0));
(void)({ const Value t221648 = ({ const Value t221646 = K2_92655; ({ const Value t221647[] = {G.WHITE24_3852, Value((1.0 - q2_92678))}; invoke(t221646, NM(479), SITE(139132), t221647, uint32_t(2)); }); }); set(c2_92661, NM(27), t221648, SITE(139133)); t221648; });
(void)({ const Value t221649 = c2_92661; ({ const Value t221650[] = {Value((num(({ const Value t221651 = P15_92658; ({ const Value t221652[] = {Value(x_92679)}; invoke(t221651, NM(481), SITE(139134), t221652, uint32_t(1)); }); })) - 1.0)), Value((num(({ const Value t221653 = P15_92658; ({ const Value t221654[] = {Value(y_92680)}; invoke(t221653, NM(485), SITE(139135), t221654, uint32_t(1)); }); })) - 1.0)), Value(2.0), Value(2.0)}; invoke(t221649, NM(46), SITE(139136), t221650, uint32_t(4)); }); });
}
}
}
(void)({ const Value t221655 = P15_92658; ({ const Value t221656[] = {Value(((-W9_92662) - 26.0)), Value(0.0), Value(40.0), Value(14.0), ({ const Value t221657[] = {listed({Value(180.0), Value(182.0), Value(180.0)})}; call(mat5_92659, undefined, t221657, uint32_t(1)); })}; invoke(t221655, NM(488), SITE(139137), t221656, uint32_t(5)); }); });
(void)({ L5_92660; undefined; });
return undefined;
}
// bays 124269
Value w15655(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93776 = c[0]; Value P15_93777 = c[1]; Value x_93778 = c[2]; Value w_93779 = c[3]; Value b_93780 = c[4]; Value h4_93781 = c[5]; Value n3_93782 = c[6]; Value red_93783 = c[7]; Value s2_93784 = c[8]; Value t223719 = c[9]; if (t223719.undef()) t223719 = Value(1.0); Value open11_93785 = t223719; 
Value f3_93786 = ({ const Value t223720[] = {K2_93776}; call(G.near6_3195, undefined, t223720, uint32_t(1)); }); Value wood5_93787 = ({ const Value t223721[] = {(truthy(red_93783) ? G.VERM_3913 : element(G.WOOD5_4025, 1.0))}; call(f3_93786, undefined, t223721, uint32_t(1)); }); double W9_93788 = (num(w_93779) / num(n3_93782));
(void)({ const Value t223722 = P15_93777; ({ const Value t223723[] = {Value((num(x_93778) - (num(w_93779) / 2.0))), b_93780, w_93779, h4_93781, ({ const Value t223724[] = {G.PLASTER4_4026}; call(f3_93786, undefined, t223724, uint32_t(1)); })}; invoke(t223722, NM(488), SITE(140198), t223723, uint32_t(5)); }); });
{ double e_93789 = 0.0;
for (; less(Value(e_93789), n3_93782, 0); (e_93789 = (e_93789 + 1.0))) {
{
double a2_93790 = ({ double t223726 = (num(x_93778) - (num(w_93779) / 2.0)); (t223726 + (e_93789 * W9_93788)); }); bool mid6_93791 = less(Value(std::fabs(({ double t223727 = e_93789; (t223727 - ((num(n3_93782) - 1.0) / 2.0)); }))), open11_93785, 2);
if (mid6_93791) {
(void)({ const Value t223728[] = {K2_93776, P15_93777, Value((a2_93790 + 0.1)), b_93780, Value((W9_93788 - 0.2)), Value((num(h4_93781) * 0.72)), Value(4.0), s2_93784, wood5_93787}; call(G.shoji_4028, undefined, t223728, uint32_t(9)); });
} else {
{
(void)({ const Value t223729 = P15_93777; ({ const Value t223730[] = {Value((a2_93790 + 0.1)), b_93780, Value((W9_93788 - 0.2)), Value((num(h4_93781) * 0.34)), ({ const Value t223731[] = {(truthy(red_93783) ? listed({Value(176.0), Value(60.0), Value(42.0)}) : listed({Value(120.0), Value(94.0), Value(70.0)}))}; call(f3_93786, undefined, t223731, uint32_t(1)); })}; invoke(t223729, NM(488), SITE(140199), t223730, uint32_t(5)); }); });
if (less(get(P15_93777, NM(302), SITE(140200)), Value(3.0), 1)) {
(void)({ const Value t223732 = P15_93777; ({ const Value t223733[] = {({ const Value t223734 = global(NM(122), SITE(140201)); ({ const Value t223735[] = {made(SHAPE(6), {Value(5.0)}), Value(function(w15656, "", 2, {Value(a2_93790), Value(W9_93788), b_93780, h4_93781}, 2))}; invoke(t223734, NM(123), SITE(140202), t223735, uint32_t(2)); }); }), ({ const Value t223736[] = {(truthy(red_93783) ? listed({Value(85.0), Value(107.0), Value(76.0)}) : listed({Value(92.0), Value(76.0), Value(60.0)}))}; call(f3_93786, undefined, t223736, uint32_t(1)); }), Value(1.0)}; invoke(t223732, NM(210), SITE(140203), t223733, uint32_t(3)); }); });
}
}
}
}
} }
(void)({ const Value t223737 = P15_93777; ({ const Value t223738[] = {({ const Value t223739 = global(NM(122), SITE(140204)); ({ const Value t223740[] = {made(SHAPE(6), {add(n3_93782, Value(1.0))}), Value(function(w15657, "", 2, {x_93778, w_93779, Value(W9_93788), b_93780, h4_93781}, 2))}; invoke(t223739, NM(123), SITE(140205), t223740, uint32_t(2)); }); }), wood5_93787, Value(Jmax(1.2, (0.34 * num(get(P15_93777, NM(302), SITE(140206))))))}; invoke(t223737, NM(210), SITE(140207), t223738, uint32_t(3)); }); });
(void)({ const Value t223741 = P15_93777; ({ const Value t223742[] = {Value(((num(x_93778) - (num(w_93779) / 2.0)) - 0.2)), add(b_93780, Value((num(h4_93781) * 0.74))), add(w_93779, Value(0.4)), Value(0.26), wood5_93787, Value(false)}; invoke(t223741, NM(488), SITE(140208), t223742, uint32_t(6)); }); });
(void)({ const Value t223743 = P15_93777; ({ const Value t223744[] = {Value(((num(x_93778) - (num(w_93779) / 2.0)) - 0.2)), Value((num(add(b_93780, h4_93781)) - 0.3)), add(w_93779, Value(0.4)), Value(0.3), wood5_93787, Value(false)}; invoke(t223743, NM(488), SITE(140209), t223744, uint32_t(6)); }); });
return undefined;
}
// H7 125331
Value f15686(Value X_94007, Value K2_93993, Value z_93998) { 
return ({ const Value t224271 = K2_93993; ({ const Value t224272[] = {add(({ const Value t224273 = get(K2_93993, NM(104), SITE(140499)); ({ const Value t224274[] = {X_94007, z_93998}; invoke(t224273, NM(81), SITE(140500), t224274, uint32_t(2)); }); }), Value(1.3)), z_93998}; invoke(t224271, NM(524), SITE(140501), t224272, uint32_t(2)); }); });
}
// mikan 125650
Value w15715(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94233 = c[0]; Value i_94234 = c[1]; Value T6_94235 = c[2]; 
Value P15_94236 = ({ const Value t224903[] = {K2_94233, T6_94235}; call(G.at10_4036, undefined, t224903, uint32_t(2)); }); Value f3_94237 = ({ const Value t224904[] = {K2_94233}; call(G.near6_3195, undefined, t224904, uint32_t(1)); }); Value s2_94238 = get(i_94234, NM(516), SITE(140796)); Value d_94239 = ({ const Value t224905[] = {K2_94233}; call(G.dayOf2_3916, undefined, t224905, uint32_t(1)); }); double ripe_94240 = ({ double t224909 = ({ Value t224908 = ({ const Value t224906[] = {d_94239, Value(285.0), Value(320.0)}; call(G.ease_267, undefined, t224906, uint32_t(3)); }); (num(t224908) * (1.0 - num(({ const Value t224907[] = {d_94239, Value(350.0), Value(364.0)}; call(G.ease_267, undefined, t224907, uint32_t(3)); })))); }); (t224909 + (less(d_94239, Value(25.0), 0) ? (1.0 - (num(d_94239) / 25.0)) : 0.0)); });
{ double y2_94246 = 2.0;
for (; (y2_94246 >= 0.0); (y2_94246 = (y2_94246 - 1.0))) {
{
(void)({ const Value t224911 = P15_94236; ({ const Value t224912[] = {Value(((-22.0) + (y2_94246 * 2.0))), Value(((y2_94246 * 3.0) - 0.9)), Value((44.0 - (y2_94246 * 4.0))), Value(1.1), ({ const Value t224913[] = {listed({Value(150.0), Value(146.0), Value(134.0)})}; call(f3_94237, undefined, t224913, uint32_t(1)); })}; invoke(t224911, NM(488), SITE(140797), t224912, uint32_t(5)); }); });
{ double e_94247 = 0.0;
for (; ({ double t224915 = e_94247; (t224915 < (10.0 - y2_94246)); }); (e_94247 = (e_94247 + 1.0))) {
{
Value a3_94248 = ({ double t224918 = ({ double t224916 = ((-20.0) + (y2_94246 * 2.0)); (t224916 + (e_94247 * 4.4)); }); add(Value(t224918), ({ const Value t224917[] = {s2_94238, Value(e_94247), Value(y2_94246)}; call(G.hash_268, undefined, t224917, uint32_t(3)); })); });
(void)({ const Value t224919 = P15_94236; ({ const Value t224920[] = {({ const Value t224921[] = {({ Value t224922 = add(s2_94238, Value((e_94247 * 3.0))); add(t224922, Value(y2_94246)); }), a3_94248, Value(((y2_94246 * 3.0) + 1.7)), Value(1.7), Value(1.5), Value(13.0), Value(0.2)}; call(G.blob2_3211, undefined, t224921, uint32_t(7)); }), ({ const Value t224923[] = {listed({Value(74.0), Value(91.0), Value(55.0)})}; call(f3_94237, undefined, t224923, uint32_t(1)); })}; invoke(t224919, NM(487), SITE(140798), t224920, uint32_t(2)); }); });
if ((ripe_94240 > 0.05)) {
{
{ double k_94249 = 0.0;
for (; (k_94249 < 9.0); (k_94249 = (k_94249 + 1.0))) {
if (less(({ const Value t224925[] = {s2_94238, Value(({ double t224926 = (e_94247 * 9.0); (t224926 + k_94249); })), Value(y2_94246)}; call(G.hash_268, undefined, t224925, uint32_t(3)); }), Value(ripe_94240), 0)) {
(void)({ const Value t224927 = P15_94236; ({ const Value t224928[] = {add(a3_94248, Value((2.6 * (num(({ const Value t224929[] = {s2_94238, Value(k_94249), Value(e_94247)}; call(G.hash_268, undefined, t224929, uint32_t(3)); })) - 0.5)))), Value(({ double t224931 = ((y2_94246 * 3.0) + 0.9); (t224931 + (1.7 * num(({ const Value t224930[] = {s2_94238, Value((k_94249 + 9.0)), Value(e_94247)}; call(G.hash_268, undefined, t224930, uint32_t(3)); })))); })), Value(0.17), ({ const Value t224932[] = {listed({Value(238.0), Value(140.0), Value(36.0)})}; call(f3_94237, undefined, t224932, uint32_t(1)); }), Value(false)}; invoke(t224927, NM(349), SITE(140799), t224928, uint32_t(5)); }); });
}
} }
}
}
}
} }
}
} }
(void)({ const Value t224933 = P15_94236; ({ const Value t224934[] = {listed({listed({listed({Value((-24.0)), Value(0.4)}), listed({Value(24.0), Value(8.6)})})}), ({ const Value t224935[] = {listed({Value(150.0), Value(152.0), Value(150.0)})}; call(f3_94237, undefined, t224935, uint32_t(1)); }), Value(1.4)}; invoke(t224933, NM(210), SITE(140800), t224934, uint32_t(3)); }); });
double u_94241 = Jmod(num(({ double t224938 = (num(get(K2_94233, NM(507), SITE(140801))) * 0.02); add(Value(t224938), ({ const Value t224936 = T6_94235; ({ const Value t224937[] = {Value(2.0)}; invoke(t224936, NM(61), SITE(140802), t224937, uint32_t(1)); }); })); })), 1.0); double a2_94242 = Jmin(Jmin(1.0, (u_94241 * 9.0)), ((1.0 - u_94241) * 9.0)); Value g_94243 = get(get(K2_94233, NM(186), SITE(140803)), NM(30), SITE(140804));
(void)({ Value t224940 = get(K2_94233, NM(186), SITE(140805)); ({ const double t224939 = (num(g_94243) * a2_94242); set(t224940, NM(30), Value(t224939), SITE(140806)); t224939; }); });
double x_94244 = ((-23.0) + (46.0 * u_94241)); double y_94245 = (0.4 + ((8.2 * (x_94244 + 24.0)) / 48.0));
(void)({ const Value t224941 = P15_94236; ({ const Value t224942[] = {Value((x_94244 - 1.0)), Value((y_94245 + 0.15)), Value(2.0), Value(0.8), ({ const Value t224943[] = {listed({Value(200.0), Value(70.0), Value(50.0)})}; call(f3_94237, undefined, t224943, uint32_t(1)); })}; invoke(t224941, NM(488), SITE(140807), t224942, uint32_t(5)); }); });
(void)({ const Value t224944 = P15_94236; ({ const Value t224945[] = {Value((x_94244 - 3.4)), Value((y_94245 - 0.25)), Value(2.0), Value(0.7), ({ const Value t224946[] = {listed({Value(236.0), Value(150.0), Value(50.0)})}; call(f3_94237, undefined, t224946, uint32_t(1)); })}; invoke(t224944, NM(488), SITE(140808), t224945, uint32_t(5)); }); });
(void)({ const Value t224947 = g_94243; set(get(K2_94233, NM(186), SITE(140809)), NM(30), t224947, SITE(140810)); t224947; });
return undefined;
}
// ring3 126453
Value w15783(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94714 = c[0]; Value P15_94715 = c[1]; Value a2_94716 = c[2]; Value b_94717 = c[3]; Value n3_94718 = c[4]; Value t226246 = c[5]; if (t226246.undef()) t226246 = Value(0.3); Value r4_94719 = t226246; 
(void)({ const Value t226247 = P15_94715; ({ const Value t226248[] = {a2_94716, b_94717, r4_94719, ({ const Value t226250 = ({ const Value t226249[] = {K2_94714}; call(G.near6_3195, undefined, t226249, uint32_t(1)); }); ({ const Value t226251[] = {listed({Value(206.0), Value(44.0), Value(42.0)})}; call(t226250, undefined, t226251, uint32_t(1)); }); })}; invoke(t226247, NM(349), SITE(141500), t226248, uint32_t(4)); }); });
(void)({ const Value t226252 = P15_94715; ({ const Value t226253[] = {a2_94716, b_94717, Value((num(r4_94719) * 0.76)), ({ const Value t226255 = ({ const Value t226254[] = {K2_94714}; call(G.near6_3195, undefined, t226254, uint32_t(1)); }); ({ const Value t226256[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(t226255, undefined, t226256, uint32_t(1)); }); }), Value(false)}; invoke(t226252, NM(349), SITE(141501), t226253, uint32_t(5)); }); });
(void)({ const Value t226257 = P15_94715; ({ const Value t226258[] = {Value(toStr(n3_94718)), a2_94716, Value((num(b_94717) - (num(r4_94719) * 0.36))), Value((num(r4_94719) * 0.98)), ({ const Value t226260 = ({ const Value t226259[] = {K2_94714}; call(G.near6_3195, undefined, t226259, uint32_t(1)); }); ({ const Value t226261[] = {listed({Value(32.0), Value(70.0), Value(160.0)})}; call(t226260, undefined, t226261, uint32_t(1)); }); })}; invoke(t226257, NM(39), SITE(141502), t226258, uint32_t(5)); }); });
return undefined;
}
// fireworks 127153
Value w15862(const Call& c) { Globals& G = *now_; (void)c;     Value K2_95220 = c[0]; Value q2_95221 = c[1]; Value T6_95222 = c[2]; 
const Value t227843 = K2_95220; needObject(t227843); Value c2_95223 = get(t227843, NM(186), SITE(142440)); Value L5_95224 = get(t227843, NM(207), SITE(142441)); Value C7_95225 = listed({listed({Value(255.0), Value(110.0), Value(90.0)}), listed({Value(120.0), Value(200.0), Value(255.0)}), listed({Value(255.0), Value(214.0), Value(120.0)}), listed({Value(160.0), Value(255.0), Value(170.0)}), listed({Value(255.0), Value(140.0), Value(220.0)}), listed({Value(250.0), Value(250.0), Value(255.0)})});
if (less(({ const Value t227844[] = {K2_95220}; call(G.eve3_3928, undefined, t227844, uint32_t(1)); }), Value(0.3), 0)) {
return undefined;
}
(void)({ const Value t227845 = c2_95223; invoke(t227845, NM(35), SITE(142442), nullptr, uint32_t(0)); });
(void)({ const Value t227846 = TX(751); set(c2_95223, NM(468), t227846, SITE(142443)); t227846; });
{ Box* j_95226 = box(Value(0.0));
for (bool t227847 = false;; t227847 = true) { if (t227847) { j_95226 = box(j_95226->v); (j_95226->v = Value((num(j_95226->v) + 1.0)));
 } if (!less(j_95226->v, Value(4.0), 0)) break;
{
Value p_95227 = ({ double t227851 = ({ Value t227849 = get(K2_95220, NM(507), SITE(142444)); (num(t227849) / (3.4 + (0.7 * num(({ const Value t227848[] = {get(q2_95221, NM(532), SITE(142445)), j_95226->v}; call(G.hash_268, undefined, t227848, uint32_t(2)); }))))); }); add(Value(t227851), ({ const Value t227850[] = {get(q2_95221, NM(532), SITE(142446)), j_95226->v, Value(1.0)}; call(G.hash_268, undefined, t227850, uint32_t(3)); })); }); double k_95228 = std::floor(num(p_95227)); double u_95229 = (num(p_95227) - k_95228); Value X_95231 = ({ Value t227853 = get(T6_95222, NM(7), SITE(142447)); add(t227853, Value(({ double t227852 = ((num(f15863(1.0, q2_95221, j_95226, k_95228)) - 0.5) * 210.0); (t227852 * num(get(T6_95222, NM(302), SITE(142448)))); }))); }); double H7_95232 = ({ double t227854 = (90.0 + (130.0 * num(f15863(2.0, q2_95221, j_95226, k_95228)))); (t227854 * num(get(T6_95222, NM(302), SITE(142449)))); });
if (less(f15863(9.0, q2_95221, j_95226, k_95228), Value(0.2), 0)) {
continue;
}
if ((u_95229 < 0.25)) {
{
double e2_95242 = (u_95229 / 0.25);
(void)({ const Value t227858 = ({ const Value t227855 = K2_95220; ({ const Value t227856[] = {listed({Value(255.0), Value(230.0), Value(180.0)}), Value((0.8 * num(({ const Value t227857[] = {K2_95220}; call(G.eve3_3928, undefined, t227857, uint32_t(1)); }))))}; invoke(t227855, NM(479), SITE(142450), t227856, uint32_t(2)); }); }); set(c2_95223, NM(27), t227858, SITE(142451)); t227858; });
(void)({ const Value t227859 = c2_95223; ({ const Value t227860[] = {Value((num(X_95231) - 0.7)), Value((num(get(T6_95222, NM(8), SITE(142452))) - (H7_95232 * (1.0 - Jpow((1.0 - e2_95242), 2.0))))), Value(1.4), Value(5.0)}; invoke(t227859, NM(46), SITE(142453), t227860, uint32_t(4)); }); });
continue;
}
}
double e_95233 = ((u_95229 - 0.25) / 0.75); double R6_95234 = (({ double t227861 = (34.0 + (40.0 * num(f15863(3.0, q2_95221, j_95226, k_95228)))); (t227861 * num(get(T6_95222, NM(302), SITE(142454)))); }) * (1.0 - Jpow((1.0 - e_95233), 3.0))); double a2_95235 = (Jpow((1.0 - e_95233), 1.2) * num(({ const Value t227862[] = {K2_95220}; call(G.eve3_3928, undefined, t227862, uint32_t(1)); }))); Value col_95236 = element(C7_95225, double(i32((num(f15863(4.0, q2_95221, j_95226, k_95228)) * 6.0)) | i32(0.0))); Value col2_95237 = element(C7_95225, double(i32((num(f15863(5.0, q2_95221, j_95226, k_95228)) * 6.0)) | i32(0.0))); double n3_95238 = 26.0; bool will_95239 = less(f15863(6.0, q2_95221, j_95226, k_95228), Value(0.3), 0); double fall3_95240 = (((e_95233 * e_95233) * (will_95239 ? 40.0 : 16.0)) * num(get(T6_95222, NM(302), SITE(142455))));
if ((e_95233 < 0.3)) {
(void)({ const Value t227863[] = {K2_95220, X_95231, Value((num(get(T6_95222, NM(8), SITE(142456))) - H7_95232)), Value(((R6_95234 * 1.6) + 8.0)), col_95236, Value(((0.5 * (1.0 - (e_95233 / 0.3))) * num(({ const Value t227864[] = {K2_95220}; call(G.eve3_3928, undefined, t227864, uint32_t(1)); }))))}; call(G.glow3_3199, undefined, t227863, uint32_t(6)); });
}
for (Walk t227865(listed({listed({Value(1.0), col_95236}), listed({Value(0.62), col2_95237})})); t227865.next();) { const Value t227866 = listOf(t227865.now()); Value rr2_95243 = element(t227866, 0.0); Value qq_95244 = element(t227866, 1.0);
{
(void)({ const Value t227867 = c2_95223; invoke(t227867, NM(119), SITE(142457), nullptr, uint32_t(0)); });
{ double s2_95245 = 0.0;
for (; (s2_95245 < n3_95238); (s2_95245 = (s2_95245 + 1.0))) {
{
Value A3_95246 = ({ double t227870 = ({ double t227869 = (s2_95245 / n3_95238); (t227869 * G.TAU54_3907); }); add(Value(t227870), f15863(7.0, q2_95221, j_95226, k_95228)); }); Value x_95247 = add(X_95231, Value(((std::cos(num(A3_95246)) * R6_95234) * num(rr2_95243)))); double y_95248 = (({ double t227871 = (num(get(T6_95222, NM(8), SITE(142458))) - H7_95232); (t227871 - ((std::sin(num(A3_95246)) * R6_95234) * num(rr2_95243))); }) + fall3_95240);
(void)({ const Value t227872 = c2_95223; ({ const Value t227873[] = {add(X_95231, Value((((std::cos(num(A3_95246)) * R6_95234) * num(rr2_95243)) * (will_95239 ? 0.5 : 0.8)))), Value((({ double t227874 = (num(get(T6_95222, NM(8), SITE(142459))) - H7_95232); (t227874 - (((std::sin(num(A3_95246)) * R6_95234) * num(rr2_95243)) * (will_95239 ? 0.5 : 0.8))); }) + (fall3_95240 * 0.8)))}; invoke(t227872, NM(326), SITE(142460), t227873, uint32_t(2)); }); });
(void)({ const Value t227875 = c2_95223; ({ const Value t227876[] = {x_95247, Value(y_95248)}; invoke(t227875, NM(276), SITE(142461), t227876, uint32_t(2)); }); });
}
} }
(void)({ const Value t227879 = ({ const Value t227877 = K2_95220; ({ const Value t227878[] = {qq_95244, Value(a2_95235)}; invoke(t227877, NM(479), SITE(142462), t227878, uint32_t(2)); }); }); set(c2_95223, NM(289), t227879, SITE(142463)); t227879; });
(void)({ const double t227880 = 1.3; set(c2_95223, NM(290), Value(t227880), SITE(142464)); t227880; });
(void)({ const Value t227881 = c2_95223; invoke(t227881, NM(291), SITE(142465), nullptr, uint32_t(0)); });
}
}
if (({ Value t227882 = get(get(K2_95220, NM(504), SITE(142466)), NM(623), SITE(142467)); !equal(t227882, ({ 0.0; undefined; })); })) {
{
(void)({ const Value t227885 = ({ const Value t227883 = K2_95220; ({ const Value t227884[] = {col_95236, Value((0.1 * a2_95235))}; invoke(t227883, NM(479), SITE(142468), t227884, uint32_t(2)); }); }); set(c2_95223, NM(27), t227885, SITE(142469)); t227885; });
(void)({ const Value t227886 = c2_95223; ({ const Value t227887[] = {Value((num(X_95231) - 12.0)), ({ const Value t227888 = K2_95220; ({ const Value t227889[] = {Value(0.0), get(q2_95221, NM(522), SITE(142470))}; invoke(t227888, NM(524), SITE(142471), t227889, uint32_t(2)); }); }), Value(24.0), Value(26.0)}; invoke(t227886, NM(46), SITE(142472), t227887, uint32_t(4)); }); });
}
}
}
} }
(void)({ const Value t227890 = c2_95223; invoke(t227890, NM(40), SITE(142473), nullptr, uint32_t(0)); });
return undefined;
}
// function 127313
Value w15880(const Call& c) { (void)c;   const Value K2_95344 = c.fn->held_()[0]; const Value q2_95345 = c.fn->held_()[1];  Value X_95347 = c[0]; Value d_95348 = c[1]; Value u_95349 = c[2]; 
(void)({ const Value t228172 = K2_95344; ({ const Value t228173[] = {TX(13808), X_95347, get(q2_95345, NM(522), SITE(142608)), made(SHAPE(1916), {d_95348, Value((num(u_95349) * 5.0)), TX(1088)})}; invoke(t228172, NM(1161), SITE(142609), t228173, uint32_t(4)); }); });
{ double j_95350 = 0.0;
for (; (j_95350 < 4.0); (j_95350 = (j_95350 + 1.0))) {
(void)({ const Value t228175 = K2_95344; ({ const Value t228176[] = {TX(13808), Value((num(X_95347) - (num(d_95348) * (1.5 + (j_95350 * 0.7))))), get(q2_95345, NM(522), SITE(142610)), made(SHAPE(1995), {d_95348, Value(({ double t228177 = (num(u_95349) * 11.0); (t228177 + j_95350); })), TX(517), Value(0.36)})}; invoke(t228175, NM(1161), SITE(142611), t228176, uint32_t(4)); }); });
} }
return undefined;
}
// bay2 127916
Value w15944(const Call& c) { Globals& G = *now_; (void)c;     Value X_95640 = c[0]; Value z_95641 = c[1]; Value base11_95642 = c[2]; Value k_95643 = c[3]; Value sd_95644 = c[4]; 
return Value((less(z_95641, Value(72.0), 0) ? (num(base11_95642) - 1.2) : (less(z_95641, Value(800.0), 0) ? (-8.0) : (less(z_95641, Value(9000.0), 0) ? 3.0 : (3.0 + (300.0 * num(({ const Value t228799[] = {sd_95644, add(k_95643, Value(100.0)), X_95640, Value((num(z_95641) * 0.3))}; call(G.ribs2_4127, undefined, t228799, uint32_t(4)); }))))))));
}
// spanOf 129251
Value w16052(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value name_96115 = c[0]; 
Value v_96116 = ({ const Value t229690 = self; ({ const Value t229691[] = {name_96115}; invoke(t229690, NM(3398), SITE(143553), t229691, uint32_t(1)); }); }); Value q2_96117 = ({ Value t229693; t229693 = ({ const Value t229694 = get(self, NM(1470), SITE(143554)); if (t229694.none()) goto L229692; ({ const Value t229695[] = {name_96115}; invoke(t229694, NM(75), SITE(143555), t229695, uint32_t(1)); }); }); L229692: t229693; });
return (truthy(q2_96117) ? listed({Value((num(element(q2_96117, 0.0)) * num(v_96116))), Value((num(element(q2_96117, 1.0)) * num(v_96116)))}) : null);
}
// function 129729
Value w16083(const Call& c) { (void)c;   const Value X_96210 = c.fn->held_()[0];  Value b_96211 = c[0]; 
return Value((less(X_96210, get(b_96211, NM(103), SITE(143698)), 1) && less(X_96210, get(b_96211, NM(101), SITE(143699)), 0)));
}
// rise 131861
double f16218(double e_96965) { 
return std::sqrt(Jmax(0.0, (1.0 - Jpow((e_96965 / 74.0), 2.0))));
}
// place9 131943
Value f16229(Value X_97045, Value h4_97036, Value o_97037, Value l_97035, Value T6_97038, Value k_97042, Value E2_97039) { Globals& G = *now_; 
double n3_97046 = std::floor((num(X_97045) / 100.0)); Value H7_97047 = ({ const Value t231037 = h4_97036; ({ const Value t231038[] = {Value(n3_97046)}; invoke(t231037, NM(75), SITE(144415), t231038, uint32_t(1)); }); }); Value O2_97048 = ({ const Value t231039 = o_97037; ({ const Value t231040[] = {Value(n3_97046)}; invoke(t231039, NM(75), SITE(144416), t231040, uint32_t(1)); }); });
if ((((!truthy(H7_97047) || !truthy(O2_97048)) || less(X_97045, get(l_97035, NM(123), SITE(144417)), 0)) || less(X_97045, get(l_97035, NM(428), SITE(144418)), 1))) {
return null;
}
double u_97049 = ({ double t231041 = (num(X_97045) - (n3_97046 * 100.0)); (t231041 / G.PACE3_4339); }); double i_97050 = Jmin((num(lengthOf(H7_97047, SITE(144419))) - 2.0), std::floor(u_97049)); Value p_97051 = ({ const Value t231042 = T6_97038; ({ const Value t231043[] = {X_97045, Value(object())}; invoke(t231042, NM(81), SITE(144420), t231043, uint32_t(2)); }); }); Value b_97052 = ({ const Value t231044 = T6_97038; ({ const Value t231045[] = {p_97051, X_97045, Value(({ Value t231047 = ({ const Value t231046[] = {element(O2_97048, i_97050), element(O2_97048, (i_97050 + 1.0)), Value((u_97049 - i_97050))}; call(G.mix3_265, undefined, t231046, uint32_t(3)); }); (num(t231047) - num(element(get(l_97035, NM(1565), SITE(144421)), k_97042))); }))}; invoke(t231044, NM(2467), SITE(144422), t231045, uint32_t(3)); }); });
return listed({Value(({ Value t231049 = ({ Value t231048 = get(p_97051, NM(7), SITE(144423)); add(t231048, element(b_97052, 0.0)); }); (num(t231049) - num(element(E2_97039, 0.0))); })), Value(({ Value t231051 = ({ const Value t231050[] = {element(H7_97047, i_97050), element(H7_97047, (i_97050 + 1.0)), Value((u_97049 - i_97050))}; call(G.mix3_265, undefined, t231050, uint32_t(3)); }); (num(t231051) - num(element(E2_97039, 1.0))); })), Value(({ Value t231053 = ({ Value t231052 = get(p_97051, NM(522), SITE(144424)); add(t231052, element(b_97052, 1.0)); }); (num(t231053) - num(element(E2_97039, 2.0))); }))});
}
// front5 132132
Value w16248(const Call& c) { Globals& G = *now_; (void)c;     Value w_97191 = c[0]; Value X_97192 = c[1]; 
for (Walk t231163(({ const Value t231164[] = {w_97191, X_97192}; call(G.near9_4355, undefined, t231164, uint32_t(2)); })); t231163.next();) { Value t_97193 = t231163.now();
{
double e_97194 = ({ double t231165 = (num(X_97192) - num(get(t_97193, NM(103), SITE(144456)))); Jmin(t231165, (num(get(t_97193, NM(101), SITE(144457))) - num(X_97192))); });
if (((e_97194 < 0.0) && (e_97194 >= ((-G.RUN3_4347) - 0.01)))) {
return Value(e_97194);
}
}
}
return null;
}
// tractor 133548
Value w16327(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_97714 = c[0]; Value d_97715 = c[1]; Value c2_97716 = c[2]; 
(void)({ const Value t232155 = self; ({ const Value t232156[] = {X_97714, d_97715}; invoke(t232155, NM(81), SITE(144947), t232156, uint32_t(2)); }); });
Value D11_97717 = add(d_97715, Value(1.6));
(void)({ const Value t232157 = self; ({ const Value t232158[] = {add(X_97714, Value(1.1)), add(X_97714, Value(2.9)), add(d_97715, Value(0.5)), Value((num(D11_97717) - 0.5)), Value(0.75), Value(1.35), c2_97716}; invoke(t232157, NM(488), SITE(144948), t232158, uint32_t(7)); }); });
(void)({ const Value t232159 = self; ({ const Value t232160[] = {add(X_97714, Value(2.9)), add(X_97714, Value(2.95)), Value(0.8), Value(1.3), add(d_97715, Value(0.5)), get(G.C2_4392, NM(1848), SITE(144949))}; invoke(t232159, NM(568), SITE(144950), t232160, uint32_t(6)); }); });
(void)({ const Value t232161 = self; ({ const Value t232162[] = {add(X_97714, Value(2.3)), add(d_97715, Value(0.8)), Value(1.35), Value(2.1), Value(0.07), get(G.C2_4392, NM(65), SITE(144951))}; invoke(t232161, NM(700), SITE(144952), t232162, uint32_t(6)); }); });
(void)({ const Value t232163 = self; ({ const Value t232164[] = {add(X_97714, Value(0.1)), add(X_97714, Value(1.1)), add(d_97715, Value(0.35)), Value((num(D11_97717) - 0.35)), Value(0.8), Value(1.0), ({ const Value t232165[] = {c2_97716, Value(0.8)}; call(G.dim10_4391, undefined, t232165, uint32_t(2)); })}; invoke(t232163, NM(488), SITE(144953), t232164, uint32_t(7)); }); });
(void)({ const Value t232166 = self; ({ const Value t232167[] = {add(X_97714, Value(0.3)), add(X_97714, Value(0.75)), add(d_97715, Value(0.6)), Value((num(D11_97717) - 0.6)), Value(1.0), Value(1.3), get(G.C2_4392, NM(65), SITE(144954))}; invoke(t232166, NM(488), SITE(144955), t232167, uint32_t(7)); }); });
(void)({ const Value t232168 = self; ({ const Value t232169[] = {add(X_97714, Value(1.1)), Value(1.35), add(d_97715, Value(0.8)), add(X_97714, Value(0.85)), Value(1.65), add(d_97715, Value(0.8)), Value(0.05), get(G.C2_4392, NM(65), SITE(144956))}; invoke(t232168, NM(146), SITE(144957), t232169, uint32_t(8)); }); });
(void)({ const Value t232170 = self; ({ const Value t232171[] = {add(X_97714, Value(0.5)), Value(0.78), Value(0.78), d_97715, get(G.C2_4392, NM(995), SITE(144958))}; invoke(t232170, NM(349), SITE(144959), t232171, uint32_t(5)); }); });
(void)({ const Value t232172 = self; ({ const Value t232173[] = {add(X_97714, Value(0.5)), Value(0.78), Value(0.42), Value((num(d_97715) - 0.03)), listed({Value(188.0), Value(156.0), Value(80.0)})}; invoke(t232172, NM(349), SITE(144960), t232173, uint32_t(5)); }); });
(void)({ const Value t232174 = self; ({ const Value t232175[] = {add(X_97714, Value(2.6)), Value(0.42), Value(0.42), add(d_97715, Value(0.1)), get(G.C2_4392, NM(995), SITE(144961))}; invoke(t232174, NM(349), SITE(144962), t232175, uint32_t(5)); }); });
(void)({ const Value t232176 = self; ({ const Value t232177[] = {add(X_97714, Value(2.6)), Value(0.42), Value(0.22), add(d_97715, Value(0.07)), listed({Value(188.0), Value(156.0), Value(80.0)})}; invoke(t232176, NM(349), SITE(144963), t232177, uint32_t(5)); }); });
(void)({ const Value t232178 = self; ({ const Value t232179[] = {Value((num(X_97714) - 0.05)), add(X_97714, Value(1.05)), Value((num(d_97715) - 0.02)), add(d_97715, Value(0.42)), Value(1.55), Value(1.63), ({ const Value t232180[] = {c2_97716, Value(0.92)}; call(G.dim10_4391, undefined, t232180, uint32_t(2)); })}; invoke(t232178, NM(488), SITE(144964), t232179, uint32_t(7)); }); });
return undefined;
}
// shade 135911
Value w16470(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_98460 = c[0]; Value t234186 = c[1]; if (t234186.undef()) t234186 = Value(1.0); Value h4_98461 = t234186; 
Value g_98462 = ({ const Value t234187 = c2_98460; ({ const Value t234188[] = {Value(0.0), Value(0.0), Value(0.0), h4_98461}; invoke(t234187, NM(301), SITE(146024), t234188, uint32_t(4)); }); });
(void)({ const Value t234189 = g_98462; ({ const Value t234190[] = {Value(0.0), TX(13870)}; invoke(t234189, NM(45), SITE(146025), t234190, uint32_t(2)); }); });
(void)({ const Value t234191 = g_98462; ({ const Value t234192[] = {Value(0.45), TX(13871)}; invoke(t234191, NM(45), SITE(146026), t234192, uint32_t(2)); }); });
(void)({ const Value t234193 = g_98462; ({ const Value t234194[] = {Value(1.0), TX(200)}; invoke(t234193, NM(45), SITE(146027), t234194, uint32_t(2)); }); });
return g_98462;
}
// function 136588
Value w16597(const Call& c) { (void)c;     Value f3_99156 = c[0]; 
return get(f3_99156, NM(770), SITE(146773));
}
// function 137356
Value w16774(const Call& c) { (void)c;   const Value put7_99995 = c.fn->held_()[0]; const Value q2_99989 = c.fn->held_()[1]; const Value sc_99985 = c.fn->held_()[2]; const Value out10_99986 = c.fn->held_()[3]; const double a2_99990 = num(c.fn->held_()[4]); const double b_99991 = num(c.fn->held_()[5]);  Value s2_100037 = c[0]; Value n3_100038 = c[1]; 
Value f3_100039 = f16767(Value((num(s2_100037) - 0.66)), sc_99985, out10_99986);
if (f16771(s2_100037, a2_99990, b_99991)) {
{
(void)f16775(add(TX(13895), n3_100038), (-5.9), 1.5, 5.64, 0.52, put7_99995, f3_100039, out10_99986);
if (equal(n3_100038, Value(0.0))) {
(void)f16775(TX(13892), (-3.1), 3.6, 5.64, 0.52, put7_99995, f3_100039, out10_99986);
}
if (((equal(n3_100038, Value(0.0)) && equal(get(q2_99989, NM(83), SITE(147735)), TX(273))) && less(get(q2_99989, NM(271), SITE(147736)), Value(0.0), 1))) {
{
Value g_100046 = f16767(Value((num(s2_100037) - 1.56)), sc_99985, out10_99986);
(void)({ const Value t236598[] = {TX(13891), f16768(g_100046, Value((-5.8)), Value(10.2), out10_99986), f16768(g_100046, Value(0.6), Value(10.2), out10_99986), f16768(g_100046, Value(0.6), Value(11.25), out10_99986), f16768(g_100046, Value((-5.8)), Value(11.25), out10_99986)}; call(put7_99995, undefined, t236598, uint32_t(5)); });
}
}
}
}
return undefined;
}
// stands5 139679
Value w16890(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value q2_100431 = c[0]; Value side8_100432 = c[1]; Value t237457 = c[2]; if (t237457.undef()) t237457 = Value(object()); Value o_100433 = t237457; 
return ({ Obj* t237458 = object(6); copyInto(t237458, q2_100431); t237458->put(NM(481), ({ Value t237459 = get(self, NM(81), SITE(148309)); add(t237459, element(get(q2_100431, NM(103), SITE(148310)), 0.0)); })); t237458->put(NM(171), (less(side8_100432, Value(0.0), 1) ? ({ double t237460 = G.ER_4600; add(Value(t237460), element(get(q2_100431, NM(103), SITE(148311)), 1.0)); }) : Value(({ double t237461 = G.EL_4599; (t237461 - num(element(get(q2_100431, NM(103), SITE(148312)), 1.0))); })))); t237458->put(NM(1136), Value((-num(side8_100432)))); copyInto(t237458, o_100433); t237458->put(NM(80), ({ const Value t237462 = get(q2_100431, NM(80), SITE(148313)); !t237462.none() ? t237462 : get(o_100433, NM(80), SITE(148314)); })); Value{t237458}; });
}
// leafy 141781
Value w17020(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_101086 = c[0]; Value z_101087 = c[1]; Value side8_101088 = c[2]; 
if (((equal(get(get(get(self, NM(4), SITE(149352)), NM(104), SITE(149353)), NM(80), SITE(149354)), TX(531)) || equal(get(get(get(self, NM(4), SITE(149355)), NM(104), SITE(149356)), NM(80), SITE(149357)), TX(56))) && less(({ const Value t238794 = get(self, NM(4), SITE(149358)); ({ const Value t238795[] = {X_101086, Value(function(w17021, "", 1, {}, 2))}; invoke(t238794, NM(267), SITE(149359), t238795, uint32_t(2)); }); }), Value(0.05), 1))) {
return f4060(self, X_101086, z_101087, side8_101088);
}
const Value t238798 = listOf(({ const Value t238796 = get(self, NM(4), SITE(149360)); ({ const Value t238797[] = {X_101086}; invoke(t238796, NM(658), SITE(149361), t238797, uint32_t(1)); }); })); Value a2_101089 = element(t238798, 0.0); Value b_101090 = element(t238798, 1.0); Value t_101091 = element(t238798, 2.0); Value A3_101092 = get(element(get(get(self, NM(104), SITE(149362)), NM(619), SITE(149363)), a2_101089), NM(138), SITE(149364)); Value B14_101093 = get(element(get(get(self, NM(104), SITE(149365)), NM(619), SITE(149366)), b_101090), NM(138), SITE(149367)); Value F6_101094 = (less(t_101091, Value(0.5), 0) ? ({ const Value t238799 = A3_101092; truthy(t238799) ? t238799 : B14_101093; }) : ({ const Value t238800 = B14_101093; truthy(t238800) ? t238800 : A3_101092; }));
return (truthy(F6_101094) ? ({ const Value t238801 = self; ({ const Value t238802[] = {element(F6_101094, 2.0)}; invoke(t238801, NM(219), SITE(149368), t238802, uint32_t(1)); }); }) : (equal(get(get(get(self, NM(4), SITE(149369)), NM(104), SITE(149370)), NM(80), SITE(149371)), TX(48)) ? listed({Value(76.0), Value(92.0), Value(60.0)}) : listed({Value(62.0), Value(86.0), Value(54.0)})));
}
// at19 141841
Value f17038(Value p_101172, Value o_101173, Value h4_101174, Value oy_101122) { Globals& G = *now_; 
Value v_101175 = ({ const Value t239309[] = {p_101172, o_101173}; call(G.lay3_4171, undefined, t239309, uint32_t(2)); });
return listed({({ Value t239310 = get(p_101172, NM(7), SITE(149838)); add(t239310, element(v_101175, 0.0)); }), Value((num(h4_101174) - num(oy_101122))), ({ Value t239311 = get(p_101172, NM(522), SITE(149839)); add(t239311, element(v_101175, 1.0)); })});
}
Value w17038(const Call& c) { (void)c; const Value oy_101122 = c.fn->held_()[0]; return Value(f17038(c[0], c[1], c[2], oy_101122)); }
// function 142127
Value w17085(const Call& c) { (void)c;   const Value X2_101391 = c.fn->held_()[0]; const Value r4_101392 = c.fn->held_()[1];  Value q2_101393 = c[0]; 
return Value((less(X2_101391, Value(((num(get(q2_101393, NM(103), SITE(150055))) - num(r4_101392)) - 20.0)), 1) && less(X2_101391, add(add(get(q2_101393, NM(101), SITE(150056)), r4_101392), Value(20.0)), 0)));
}
// function 142422
Value w17142(const Call& c) { (void)c;   const Value X_101650 = c.fn->held_()[0];  Value i_101657 = c[0]; 
return Value((less(X_101650, Value((num(get(i_101657, NM(103), SITE(150489))) - 5.0)), 1) && less(X_101650, add(get(i_101657, NM(101), SITE(150490)), Value(5.0)), 0)));
}
// wrap 143504
Value w17291(const Call& c) { (void)c;     Value d_102691 = c[0]; 
return Value((num(d_102691) - ((2.0 * M_PI) * Jround(((num(d_102691) / 2.0) / M_PI)))));
}
// soft7 143511
Value w17294(const Call& c) { (void)c;     Value u_102694 = c[0]; 
(void)(u_102694 = Value(Jmax(0.0, Jmin(1.0, num(u_102694)))));
return Value(({ double t242132 = ({ Value t242131 = u_102694; (num(t242131) * num(u_102694)); }); (t242132 * (3.0 - (2.0 * num(u_102694)))); }));
}
// hi 143872
double f17316(Value e_102832) { 
return ({ Value t242729 = get(e_102832, NM(872), SITE(153376)); (num(t242729) / num(get(e_102832, NM(552), SITE(153377)))); });
}
// function 145637
Value w17435(const Call& c) { (void)c;   const Value q2_103299 = c.fn->held_()[0];  Value i_103300 = c[0]; 
return ({ const Value t243441[] = {({ const Value t243442 = element(q2_103299, 1.0); ({ const Value t243443[] = {i_103300, add(i_103300, Value(2.0))}; invoke(t243442, NM(74), SITE(153798), t243443, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(153797)), undefined, t243441, uint32_t(2)); });
}
// Ride 146270
Value w17506(const Call& c) { Globals& G = *now_; (void)c;      
return G.Ride_5131;
}
// add 146292
Value w17513(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_103502 = c[0]; Value o_103503 = c[1]; 
if (({ Value t244169 = get(get(self, NM(302), SITE(154584)), NM(111), SITE(154585)); less(t244169, Value(G.LAST_4818), 1); })) {
(void)({ const Value t244170 = get(self, NM(302), SITE(154586)); ({ const Value t244171[] = {get(({ const Value t244173 = ({ const Value t244172 = get(self, NM(302), SITE(154587)); invoke(t244172, NM(112), SITE(154588), nullptr, uint32_t(0)); }); invoke(t244173, NM(113), SITE(154589), nullptr, uint32_t(0)); }), NM(114), SITE(154590))}; invoke(t244170, NM(115), SITE(154591), t244171, uint32_t(1)); }); });
}
(void)({ const Value t244174 = call(G.now3_4819, undefined, nullptr, uint32_t(0)); set(o_103503, NM(81), t244174, SITE(154592)); t244174; });
(void)({ const Value t244176 = (truthy(get(o_103503, NM(1231), SITE(154594))) ? Value(0.5) : ({ const Value t244175[] = {Value((2.6 / Jmax(1.0, num(get(o_103503, NM(296), SITE(154593)))))), Value(0.14), Value(0.7)}; call(G.clamp15_4820, undefined, t244175, uint32_t(3)); })); set(o_103503, NM(1009), t244176, SITE(154595)); t244176; });
(void)({ const Value t244177 = get(self, NM(302), SITE(154596)); ({ const Value t244178[] = {k_103502, o_103503}; invoke(t244177, NM(76), SITE(154597), t244178, uint32_t(2)); }); });
if (truthy(get(o_103503, NM(792), SITE(154598)))) {
(void)({ const Value t244179 = o_103503; set(get(o_103503, NM(792), SITE(154599)), NM(2139), t244179, SITE(154600)); t244179; });
}
return o_103503;
}
// draw 146384
Value w17526(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_103557 = c[0]; Value K2_103558 = c[1]; Value s2_103559 = c[2]; Value t244289 = c[3]; if (t244289.undef()) t244289 = Value(array()); Value more8_103560 = t244289; 
Value live3_103561 = ({ Value t244291; t244291 = ({ const Value t244292 = get(get(A3_103557, NM(4), SITE(154717)), NM(1515), SITE(154718)); if (t244292.none()) goto L244290; get(t244292, NM(780), SITE(154719)); }); L244290: t244291; });
(void)({ const Value t244293 = null; set(self, NM(143), t244293, SITE(154720)); t244293; });
if (((!truthy(({ Value t244295; t244295 = ({ const Value t244296 = live3_103561; if (t244296.none()) goto L244294; get(t244296, NM(111), SITE(154721)); }); L244294: t244295; })) && !truthy(get(get(self, NM(779), SITE(154722)), NM(111), SITE(154723)))) && !truthy(lengthOf(more8_103560, SITE(154724))))) {
return Value(0.0);
}
({ const Value t244297 = self; const Value t244299 = get(t244297, NM(126), SITE(154725)); const double t244300 = (num(t244299) + 1.0); set(t244297, NM(126), Value(t244300), SITE(154726)); t244300; });
(void)({ const bool t244302 = (std::fabs((num(s2_103559) - num(({ const Value t244301 = get(self, NM(81), SITE(154727)); !t244301.none() ? t244301 : s2_103559; })))) > 0.28); set(self, NM(765), Value(t244302), SITE(154728)); t244302; });
(void)({ const Value t244303 = s2_103559; set(self, NM(81), t244303, SITE(154729)); t244303; });
const Value t244304 = A3_103557; needObject(t244304); Value T6_103562 = get(t244304, NM(1565), SITE(154730)); Value eye5_103563 = get(t244304, NM(287), SITE(154731)); Value w_103564 = get(t244304, NM(4), SITE(154732)); Value l_103565 = Value(array());
Value add11_103566 = Value(function(w17527, "add11", 8, {s2_103559, T6_103562, w_103564, eye5_103563, A3_103557, l_103565, self}, 2));
for (Walk t244305(more8_103560); t244305.next();) { Value m3_103583 = t244305.now();
{
Value q2_103584 = ({ const Value t244306[] = {get(m3_103583, NM(80), SITE(154733)), get(m3_103583, NM(481), SITE(154734)), Value((30.0 - num(get(m3_103583, NM(171), SITE(154735))))), get(m3_103583, NM(62), SITE(154736)), get(m3_103583, NM(145), SITE(154737)), get(m3_103583, NM(1009), SITE(154738)), get(m3_103583, NM(193), SITE(154739))}; call(add11_103566, undefined, t244306, uint32_t(7)); });
if (truthy(q2_103584)) {
{
(void)({ const Value t244307 = get(m3_103583, NM(1163), SITE(154740)); set(q2_103584, NM(1163), t244307, SITE(154741)); t244307; });
(void)({ const Value t244308 = get(m3_103583, NM(280), SITE(154742)); set(q2_103584, NM(280), t244308, SITE(154743)); t244308; });
if (({ Value t244309 = get(m3_103583, NM(191), SITE(154744)); !equal(t244309, ({ 0.0; undefined; })); })) {
(void)({ const Value t244310 = get(m3_103583, NM(191), SITE(154745)); set(q2_103584, NM(8), t244310, SITE(154746)); t244310; });
}
(void)({ const Value t244311 = get(m3_103583, NM(1916), SITE(154747)); set(q2_103584, NM(1916), t244311, SITE(154748)); t244311; });
(void)({ const Value t244312 = get(m3_103583, NM(1917), SITE(154749)); set(q2_103584, NM(1917), t244312, SITE(154750)); t244312; });
}
}
}
}
for (Walk t244313(({ const Value t244317 = ({ Value t244315; t244315 = ({ const Value t244316 = live3_103561; if (t244316.none()) goto L244314; invoke(t244316, NM(1419), SITE(154751), nullptr, uint32_t(0)); }); L244314: t244315; }); truthy(t244317) ? t244317 : Value(array()); })); t244313.next();) { Value g_103585 = t244313.now();
{
for (Walk t244318(get(g_103585, NM(117), SITE(154752))); t244318.next();) { Value b_103587 = t244318.now();
{
Value p_103588 = f1963(g_103585, b_103587, K2_103558);
if (!truthy(p_103588)) {
continue;
}
Value k_103589 = get(b_103587, NM(111), SITE(154753)); Value B14_103590 = get(p_103588, NM(365), SITE(154754)); double half6_103591 = ((({ Value t244320 = ({ const Value t244319 = get(B14_103590, NM(62), SITE(154755)); truthy(t244319) ? t244319 : Value(0.0); }); Jmax(Jmax(num(t244320), (num(get(B14_103590, NM(227), SITE(154756))) * 0.85)), 0.6); }) * 1.3) * num(k_103589)); Value up6_103592 = add(({ double t244324 = ((({ Value t244322 = ({ const Value t244321 = get(B14_103590, NM(226), SITE(154757)); truthy(t244321) ? t244321 : Value(0.0); }); Jmax(num(t244322), (num(get(B14_103590, NM(227), SITE(154758))) * 1.25)); }) * 1.12) * num(k_103589)); add(Value(t244324), ({ const Value t244323 = get(get(p_103588, NM(171), SITE(154759)), NM(1211), SITE(154760)); !t244323.none() ? t244323 : Value(0.0); })); }), Value(0.15));
Value id_103593 = ({ Value t244325 = add(get(g_103585, NM(126), SITE(154761)), TX(115)); add(t244325, get(b_103587, NM(580), SITE(154762))); });
Value e2_103594 = ({ const Value t244326[] = {id_103593, get(b_103587, NM(481), SITE(154763)), get(b_103587, NM(522), SITE(154764)), Value((half6_103591 * 2.0)), up6_103592, Value(0.3), Value(function(w17528, "", 0, {K2_103558, p_103588, b_103587, id_103593, g_103585, self}, 2))}; call(add11_103566, undefined, t244326, uint32_t(7)); });
if (truthy(e2_103594)) {
(void)({ const Value t244328 = ({ const Value t244327[] = {get(p_103588, NM(152), SITE(154765)), k_103589}; call(G.fullAt_2049, undefined, t244327, uint32_t(2)); }); set(e2_103594, NM(280), t244328, SITE(154766)); t244328; });
}
}
}
if (truthy(get(g_103585, NM(1785), SITE(154767)))) {
{
Value m3_103595 = get(g_103585, NM(1785), SITE(154768)); Value id_103596 = add(get(g_103585, NM(126), SITE(154769)), TX(13954)); Value e2_103597 = ({ const Value t244329[] = {id_103596, get(m3_103595, NM(481), SITE(154770)), get(m3_103595, NM(522), SITE(154771)), Value(2.2), Value(2.3), Value(0.2), Value(function(w17529, "", 0, {K2_103558, m3_103595, id_103596, self}, 2))}; call(add11_103566, undefined, t244329, uint32_t(7)); });
if (truthy(e2_103597)) {
(void)({ const Value t244331 = ({ const Value t244330[] = {TX(1123)}; call(G.fullAt_2049, undefined, t244330, uint32_t(1)); }); set(e2_103597, NM(280), t244331, SITE(154772)); t244331; });
}
}
}
Value e_103586 = ({ const Value t244332 = w_103564; ({ const Value t244333[] = {Value(({ Value t244334 = get(g_103585, NM(103), SITE(154773)); (num(t244334) - G.SIGN2_2264); }))}; invoke(t244332, NM(661), SITE(154774), t244333, uint32_t(1)); }); });
(void)({ const Value t244335[] = {add(get(g_103585, NM(126), SITE(154775)), TX(13955)), Value(({ Value t244336 = get(g_103585, NM(103), SITE(154776)); (num(t244336) - G.SIGN2_2264); })), Value(((30.0 - num(({ const Value t244337 = get(e_103586, NM(295), SITE(154777)); !t244337.none() ? t244337 : Value(3.7); }))) - 1.6)), Value(3.4), Value(4.2), Value(0.2), Value(function(w17530, "", 0, {K2_103558, g_103585}, 2)), Value(true)}; call(add11_103566, undefined, t244335, uint32_t(8)); });
}
}
for (Walk t244338(get(self, NM(779), SITE(154778))); t244338.next();) { const Value t244339 = listOf(t244338.now()); Value k_103598 = element(t244339, 0.0); Value q2_103599 = element(t244339, 1.0);
if (({ Value t244340 = get(q2_103599, NM(219), SITE(154779)); !equal(t244340, get(self, NM(126), SITE(154780))); })) {
(void)({ const Value t244341 = self; ({ const Value t244342[] = {k_103598}; invoke(t244341, NM(1131), SITE(154781), t244342, uint32_t(1)); }); });
}
}
if (!truthy(lengthOf(l_103565, SITE(154782)))) {
return Value(0.0);
}
Value due2_103567 = ({ const Value t244345 = ({ const Value t244343 = l_103565; ({ const Value t244344[] = {Value(function(w17531, "", 1, {}, 2))}; invoke(t244343, NM(70), SITE(154783), t244344, uint32_t(1)); }); }); ({ const Value t244346[] = {Value(function(w17532, "", 2, {}, 2))}; invoke(t244345, NM(78), SITE(154784), t244346, uint32_t(1)); }); });
double n3_103568 = 0.0; double sum5_103569 = 0.0;
for (Walk t244347(due2_103567); t244347.next();) { Value q2_103603 = t244347.now();
{
double S44_103604 = ({ Value t244354 = ({ const Value t244348 = self; ({ const Value t244349[] = {q2_103603}; invoke(t244348, NM(111), SITE(154785), t244349, uint32_t(1)); }); }); Jmax(num(t244354), num((truthy(({ const Value t244353 = get(q2_103603, NM(174), SITE(154788)); !truthy(t244353) ? t244353 : Value(({ Value t244352 = get(get(q2_103603, NM(174), SITE(154789)), NM(4), SITE(154790)); less(t244352, Value((2.0 * num(({ const Value t244350 = self; ({ const Value t244351[] = {q2_103603}; invoke(t244350, NM(111), SITE(154791), t244351, uint32_t(1)); }); })))), 2); })); })) ? get(get(q2_103603, NM(174), SITE(154786)), NM(4), SITE(154787)) : Value(0.0)))); });
if (truthy(({ const bool t244358 = ({ double t244355 = n3_103568; (t244355 >= G.BUDGET_4822); }); t244358 ? Value(t244358) : ({ const double t244357 = n3_103568; !truthy(t244357) ? Value(t244357) : Value(({ double t244356 = (sum5_103569 + (S44_103604 * S44_103604)); (t244356 > G.POINTS_4823); })); }); }))) {
break;
}
(n3_103568 = (n3_103568 + 1.0));
(void)(sum5_103569 = (sum5_103569 + (S44_103604 * S44_103604)));
(void)({ const Value t244359 = self; ({ const Value t244360[] = {K2_103558, q2_103603}; invoke(t244359, NM(193), SITE(154792), t244360, uint32_t(2)); }); });
}
}
const Value t244361 = self; needObject(t244361); Value gl_103570 = get(t244361, NM(537), SITE(154793)); Value d_103571 = get(t244361, NM(473), SITE(154794));
(void)({ const Value t244362 = l_103565; set(self, NM(143), t244362, SITE(154795)); t244362; });
(void)({ const Value t244363 = gl_103570; ({ const Value t244364[] = {TX(624), listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t244363, NM(76), SITE(154796), t244364, uint32_t(2)); }); });
(void)({ const Value t244365 = gl_103570; ({ const Value t244366[] = {TX(13956), listed({Value(0.0), Value(1.0), Value((G.FAR10_4825 * 1.25)), Value(0.0)})}; invoke(t244365, NM(76), SITE(154797), t244366, uint32_t(2)); }); });
(void)({ const Value t244367 = l_103565; ({ const Value t244368[] = {Value(function(w17533, "", 2, {}, 2))}; invoke(t244367, NM(78), SITE(154798), t244368, uint32_t(1)); }); });
for (Walk t244369(l_103565); t244369.next();) { Value q2_103607 = t244369.now();
{
if (!truthy(get(q2_103607, NM(174), SITE(154799)))) {
continue;
}
double S44_103608 = ({ Value t244370 = get(get(q2_103607, NM(174), SITE(154800)), NM(4), SITE(154801)); (num(t244370) / num(get(q2_103607, NM(1424), SITE(154802)))); }); double x02_103609 = ((-S44_103608) / 2.0); double x12_103610 = (S44_103608 / 2.0); double y02_103611 = (-num(get(q2_103607, NM(3589), SITE(154803)))); double y12_103612 = (S44_103608 - num(get(q2_103607, NM(3589), SITE(154804)))); double x_103613 = ({ Value t244371 = get(q2_103607, NM(7), SITE(154805)); (num(t244371) - num(element(eye5_103563, 0.0))); }); double y_103614 = ({ Value t244372 = get(q2_103607, NM(8), SITE(154806)); (num(t244372) - num(element(eye5_103563, 1.0))); }); double z_103615 = ({ Value t244373 = get(q2_103607, NM(4), SITE(154807)); (num(t244373) - num(element(eye5_103563, 2.0))); }); double a2_103616 = ({ const double t244374 = Jhypot(x_103613, z_103615); truthy(t244374) ? t244374 : 1.0; }); double cx_103617 = ((-z_103615) / a2_103616); double cz_103618 = (x_103613 / a2_103616);
double j_103619 = 0.0;
for (Walk t244375(listed({listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(1.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(0.0), Value(0.0)})})); t244375.next();) { const Value t244376 = listOf(t244375.now()); Value u_103620 = element(t244376, 0.0); Value v_103621 = element(t244376, 1.0);
{
double X_103622 = (truthy(u_103620) ? x12_103610 : x02_103609);
(void)({ const double t244378 = (x_103613 + (cx_103617 * X_103622)); put(d_103571, Value(({ const double t244377 = j_103619; j_103619 = (t244377 + 1.0); t244377; })), Value(t244378)); t244378; });
(void)({ double t244381 = ({ const double t244379 = j_103619; j_103619 = (t244379 + 1.0); t244379; }); ({ const double t244380 = (y_103614 + (truthy(v_103621) ? y02_103611 : y12_103612)); put(d_103571, Value(t244381), Value(t244380)); t244380; }); });
(void)({ const double t244383 = (z_103615 + (cz_103618 * X_103622)); put(d_103571, Value(({ const double t244382 = j_103619; j_103619 = (t244382 + 1.0); t244382; })), Value(t244383)); t244383; });
(void)({ const Value t244385 = u_103620; put(d_103571, Value(({ const double t244384 = j_103619; j_103619 = (t244384 + 1.0); t244384; })), t244385); t244385; });
(void)({ const Value t244387 = v_103621; put(d_103571, Value(({ const double t244386 = j_103619; j_103619 = (t244386 + 1.0); t244386; })), t244387); t244387; });
}
}
(void)({ const Value t244388 = gl_103570; ({ const Value t244389[] = {get(q2_103607, NM(174), SITE(154808))}; invoke(t244388, NM(1137), SITE(154809), t244389, uint32_t(1)); }); });
(void)({ const Value t244390 = gl_103570; ({ const Value t244391[] = {TX(2618), d_103571, Value(30.0)}; invoke(t244390, NM(780), SITE(154810), t244391, uint32_t(3)); }); });
}
}
(void)({ const Value t244392 = gl_103570; ({ const Value t244393[] = {TX(13956), listed({Value(0.0), Value(0.0), Value(2352.0), Value(0.0)})}; invoke(t244392, NM(76), SITE(154811), t244393, uint32_t(2)); }); });
return lengthOf(l_103565, SITE(154812));
}
// function 146544
Value w17541(const Call& c) { (void)c;   const Value k_103663 = c.fn->held_()[0];  Value v_103664 = c[0]; 
return Value(Jmin(255.0, (num(v_103664) * num(k_103663))));
}
// quad2 146766
Value f17574(Value a2_103851, Value b_103852, Value c2_103853, Value d_103854, double u0_103855, double v0_103856, double u1_103857, double v1_103858, double k_103859, Box* n3_103846, Value v_103845) { 
if (({ Value t244983 = add(n3_103846->v, Value(42.0)); less(t244983, lengthOf(v_103845, SITE(155298)), 1); })) {
return undefined;
}
for (Walk t244984(listed({listed({a2_103851, Value(u0_103855), Value(v0_103856)}), listed({b_103852, Value(u1_103857), Value(v0_103856)}), listed({c2_103853, Value(u1_103857), Value(v1_103858)}), listed({a2_103851, Value(u0_103855), Value(v0_103856)}), listed({c2_103853, Value(u1_103857), Value(v1_103858)}), listed({d_103854, Value(u0_103855), Value(v1_103858)})})); t244984.next();) { const Value t244985 = listOf(t244984.now()); Value p_103860 = element(t244985, 0.0); Value x_103861 = element(t244985, 1.0); Value y_103862 = element(t244985, 2.0);
{
(void)({ double t244988 = ({ const double t244986 = num(n3_103846->v); n3_103846->v = Value((t244986 + 1.0)); t244986; }); ({ const Value t244987 = element(p_103860, 0.0); put(v_103845, Value(t244988), t244987); t244987; }); });
(void)({ double t244991 = ({ const double t244989 = num(n3_103846->v); n3_103846->v = Value((t244989 + 1.0)); t244989; }); ({ const Value t244990 = element(p_103860, 1.0); put(v_103845, Value(t244991), t244990); t244990; }); });
(void)({ double t244994 = ({ const double t244992 = num(n3_103846->v); n3_103846->v = Value((t244992 + 1.0)); t244992; }); ({ const Value t244993 = element(p_103860, 2.0); put(v_103845, Value(t244994), t244993); t244993; }); });
(void)({ const Value t244996 = x_103861; put(v_103845, Value(({ const double t244995 = num(n3_103846->v); n3_103846->v = Value((t244995 + 1.0)); t244995; })), t244996); t244996; });
(void)({ const Value t244998 = y_103862; put(v_103845, Value(({ const double t244997 = num(n3_103846->v); n3_103846->v = Value((t244997 + 1.0)); t244997; })), t244998); t244998; });
(void)({ const double t245000 = 0.0; put(v_103845, Value(({ const double t244999 = num(n3_103846->v); n3_103846->v = Value((t244999 + 1.0)); t244999; })), Value(t245000)); t245000; });
(void)({ const double t245002 = k_103859; put(v_103845, Value(({ const double t245001 = num(n3_103846->v); n3_103846->v = Value((t245001 + 1.0)); t245001; })), Value(t245002)); t245002; });
}
}
return undefined;
}
// constructor 147144
Value w17598(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t245501 = construct(global(NM(653), SITE(155644)), nullptr, uint32_t(0)); set(self, NM(117), t245501, SITE(155645)); t245501; });
(void)({ const Value t245502 = null; set(self, NM(81), t245502, SITE(155646)); t245502; });
(void)({ const double t245503 = 0.0; set(self, NM(507), Value(t245503), SITE(155647)); t245503; });
return self;
}
// unlit 148086
Value w17637(const Call& c) { (void)c;     Value o_104355 = c[0]; 
return Value((equal(get(o_104355, NM(442), SITE(156244)), Value(1.0)) || equal(get(o_104355, NM(442), SITE(156245)), Value(true))));
}
// function 148296
Value w17662(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value st6_104494 = c.fn->held_()[0]; const Value o_104489 = c.fn->held_()[1]; const Value t_104480 = c.fn->held_()[2]; const Value s2_104477 = c.fn->held_()[3]; const Value v_104483 = c.fn->held_()[4];  Value p_104495 = c[0]; Value n3_104496 = c[1]; 
Value q2_104497 = ({ const Value t246725 = element(st6_104494, n3_104496); truthy(t246725) ? t246725 : element(st6_104494, 0.0); }); Value X_104498 = ({ Value t246727 = get(q2_104497, NM(481), SITE(156781)); add(t246727, Value((truthy(get(o_104489, NM(1518), SITE(156784))) ? 0.0 : ({ Value t246726 = get(o_104489, NM(370), SITE(156782)); (num(t246726) * num(get(p_104495, NM(58), SITE(156783)))); })))); }); Value at19_104499 = ({ const Value t246728 = t_104480; ({ const Value t246729[] = {X_104498, Value(object())}; invoke(t246728, NM(81), SITE(156785), t246729, uint32_t(2)); }); });
(void)({ const Value t246730 = get(self, NM(117), SITE(156786)); ({ const Value t246731[] = {made(SHAPE(2410), {o_104489, p_104495, n3_104496, Value((num(X_104498) - num(s2_104477))), ({ Value t246733 = get(at19_104499, NM(7), SITE(156787)); add(t246733, Value(({ double t246732 = std::cos(num(get(at19_104499, NM(60), SITE(156788)))); (t246732 * num(get(v_104483, NM(651), SITE(156789)))); }))); }), ({ Value t246735 = get(q2_104497, NM(140), SITE(156790)); add(t246735, Value(({ double t246734 = (num(X_104498) - num(get(q2_104497, NM(481), SITE(156791)))); (t246734 * std::tan(num(get(q2_104497, NM(60), SITE(156792))))); }))); }), ({ Value t246737 = get(at19_104499, NM(522), SITE(156793)); add(t246737, Value(({ double t246736 = std::sin(num(get(at19_104499, NM(60), SITE(156794)))); (t246736 * num(get(v_104483, NM(651), SITE(156795)))); }))); }), ({ Value t246738 = get(at19_104499, NM(60), SITE(156796)); add(t246738, Value((less(get(o_104489, NM(370), SITE(156797)), Value(0.0), 1) ? 0.0 : M_PI))); }), Value(({ Value t246739 = get(q2_104497, NM(60), SITE(156798)); (num(t246739) * num(get(o_104489, NM(370), SITE(156799)))); })), Value(0.0)})}; invoke(t246730, NM(2), SITE(156800), t246731, uint32_t(1)); }); });
return undefined;
}
// unit4 149047
Value w17713(const Call& c) { (void)c;     Value c2_104801 = c[0]; 
return listed({Value((num(element(c2_104801, 0.0)) / 255.0)), Value((num(element(c2_104801, 1.0)) / 255.0)), Value((num(element(c2_104801, 2.0)) / 255.0))});
}
// P15 149814
Value f17799(Value p_105256, Value O2_105253) { 
return listed({({ Value t249014 = element(p_105256, 0.0); add(t249014, element(O2_105253, 0.0)); }), ({ Value t249015 = element(p_105256, 1.0); add(t249015, element(O2_105253, 1.0)); }), ({ Value t249016 = element(p_105256, 2.0); add(t249016, element(O2_105253, 2.0)); })});
}
// function 150063
Value w17823(const Call& c) { (void)c;     Value a2_105478 = c[0]; Value b_105479 = c[1]; 
return Value(({ Value t249448 = element(a2_105478, 0.0); (num(t249448) - num(element(b_105479, 0.0))); }));
}
// far 150901
Value w17900(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_105964 = c[0]; Value a2_105965 = c[1]; 
double s2_105966 = std::sin((2.0 * num(a2_105965)));
return Value((1.0 + (((0.06 * num(get(A3_105964, NM(1543), SITE(160279)))) * s2_105966) * s2_105966)));
}
// crystals 151064
Value w17909(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_106100 = c[0]; 
Value q2_106101 = construct(global(NM(274), SITE(160467)), nullptr, uint32_t(0)); Value S44_106102 = get(p_106100, NM(192), SITE(160468));
Box* seed2_106103 = box(Value(7.0));
double mx_106105 = ({ Value t250873 = ({ const Value t250871 = S44_106102; ({ const Value t250872[] = {Value(function(w17911, "", 2, {}, 2)), Value(0.0)}; invoke(t250871, NM(132), SITE(160469), t250872, uint32_t(2)); }); }); (num(t250873) / num(lengthOf(S44_106102, SITE(160470)))); }); double my_106106 = 14.0;
{ double i_106109 = 0.0;
for (; ({ double t250875 = i_106109; less(Value(t250875), lengthOf(S44_106102, SITE(160471)), 0); }); (i_106109 = (i_106109 + 1.0))) {
{
const Value t250876 = listOf(element(S44_106102, i_106109)); Value x02_106110 = element(t250876, 0.0); Value y02_106111 = element(t250876, 1.0); const Value t250878 = listOf(element(S44_106102, ({ double t250877 = (i_106109 + 1.0); Jmod(t250877, num(lengthOf(S44_106102, SITE(160472)))); }))); Value x12_106112 = element(t250878, 0.0); Value y12_106113 = element(t250878, 1.0); double n3_106114 = Jmax(1.0, Jround((({ double t250879 = (num(x12_106112) - num(x02_106110)); Jhypot(t250879, (num(y12_106113) - num(y02_106111))); }) / 0.55)));
{ double j_106115 = 0.0;
for (; (j_106115 < n3_106114); (j_106115 = (j_106115 + 1.0))) {
{
double t_106116 = (({ double t250881 = j_106115; (t250881 + f17910(seed2_106103)); }) / n3_106114); Value x_106117 = add(x02_106110, Value(((num(x12_106112) - num(x02_106110)) * t_106116))); Value y_106118 = add(y02_106111, Value(((num(y12_106113) - num(y02_106111)) * t_106116))); double a2_106119 = ({ double t250883 = ({ double t250882 = (my_106106 - num(y_106118)); std::atan2(t250882, (mx_106105 - num(x_106117))); }); (t250883 + ((f17910(seed2_106103) - 0.5) * 1.5)); }); double l_106120 = (1.5 + ({ double t250885 = ({ double t250884 = (7.0 * f17910(seed2_106103)); (t250884 * f17910(seed2_106103)); }); (t250885 * f17910(seed2_106103)); })); double ca_106121 = std::cos(a2_106119); double sa_106122 = std::sin(a2_106119);
(void)({ const Value t250886 = q2_106101; ({ const Value t250887[] = {x_106117, y_106118}; invoke(t250886, NM(326), SITE(160473), t250887, uint32_t(2)); }); });
(void)({ const Value t250888 = q2_106101; ({ const Value t250889[] = {add(x_106117, Value((ca_106121 * l_106120))), add(y_106118, Value((sa_106122 * l_106120)))}; invoke(t250888, NM(276), SITE(160474), t250889, uint32_t(2)); }); });
{ double k_106123 = 1.0;
for (; (k_106123 < 5.0); (k_106123 = (k_106123 + 1.0))) {
{
double d_106124 = ((l_106120 * k_106123) / 5.0); double b_106125 = ((l_106120 - d_106124) * 0.42); double e_106126 = (truthy(Jmod(k_106123, 2.0)) ? 1.0 : (-1.0)); Value px3_106127 = add(x_106117, Value((ca_106121 * d_106124))); Value py2_106128 = add(y_106118, Value((sa_106122 * d_106124)));
(void)({ const Value t250891 = q2_106101; ({ const Value t250892[] = {px3_106127, py2_106128}; invoke(t250891, NM(326), SITE(160475), t250892, uint32_t(2)); }); });
(void)({ const Value t250893 = q2_106101; ({ const Value t250894[] = {add(px3_106127, Value((std::cos((a2_106119 + e_106126)) * b_106125))), add(py2_106128, Value((std::sin((a2_106119 + e_106126)) * b_106125)))}; invoke(t250893, NM(276), SITE(160476), t250894, uint32_t(2)); }); });
}
} }
}
} }
}
} }
return q2_106101;
}
// over 151119
Value w17914(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Glass_105835 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value x_106149 = c[0]; Value q2_106150 = c[1]; 
Value p_106151 = get(self, NM(124), SITE(160505)); Value s2_106152 = get(self, NM(779), SITE(160506));
if ((!truthy(p_106151) || !truthy(s2_106152))) {
return undefined;
}
Value W9_106153 = get(s2_106152, NM(2651), SITE(160507)); Value k_106154 = get(q2_106150, NM(152), SITE(160508)); Value L5_106155 = get(q2_106150, NM(189), SITE(160509)); Value arms_106156 = get(p_106151, NM(257), SITE(160510)); Value F6_106157 = get(self, NM(149), SITE(160511));
(void)({ const Value t250944 = x_106149; invoke(t250944, NM(35), SITE(160512), nullptr, uint32_t(0)); });
(void)({ const Value t250945 = x_106149; ({ const Value t250946[] = {get(q2_106150, NM(481), SITE(160513)), get(q2_106150, NM(485), SITE(160514))}; invoke(t250945, NM(187), SITE(160515), t250946, uint32_t(2)); }); });
(void)({ const Value t250947 = x_106149; ({ const Value t250948[] = {k_106154, Value((-num(k_106154)))}; invoke(t250947, NM(188), SITE(160516), t250948, uint32_t(2)); }); });
if (!truthy(get(self, NM(49), SITE(160517)))) {
{
Value l_106165 = ({ const Value t250949 = construct(global(NM(274), SITE(160518)), nullptr, uint32_t(0)); set(self, NM(49), t250949, SITE(160519)); t250949; });
(void)({ const Value t250950 = get(p_106151, NM(192), SITE(160520)); ({ const Value t250951[] = {Value(function(w17915, "", 2, {l_106165}, 2))}; invoke(t250950, NM(21), SITE(160521), t250951, uint32_t(1)); }); });
(void)({ const Value t250952 = l_106165; invoke(t250952, NM(277), SITE(160522), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t250953 = x_106149; ({ const Value t250954[] = {get(self, NM(49), SITE(160523))}; invoke(t250953, NM(121), SITE(160524), t250954, uint32_t(1)); }); });
if (less(get(self, NM(915), SITE(160525)), Value(0.06), 1)) {
{
if (!truthy(get(self, NM(54), SITE(160526)))) {
{
Value f3_106169 = ({ const Value t250955 = construct(global(NM(274), SITE(160527)), nullptr, uint32_t(0)); set(self, NM(54), t250955, SITE(160528)); t250955; });
(void)({ const Value t250956 = f3_106169; ({ const Value t250957[] = {get(self, NM(49), SITE(160529))}; invoke(t250956, NM(379), SITE(160530), t250957, uint32_t(1)); }); });
for (Walk t250958(arms_106156); t250958.next();) { Value A3_106170 = t250958.now();
{
double N8_106171 = 24.0;
{ double j_106175 = 0.0;
for (; (j_106175 <= ((2.0 * N8_106171) + 1.0)); (j_106175 = (j_106175 + 1.0))) {
{
bool up6_106176 = (j_106175 <= N8_106171); Value a2_106177 = ({ Value t250962 = get(A3_106170, NM(2745), SITE(160531)); add(t250962, Value((({ double t250961 = ({ Value t250960 = get(A3_106170, NM(2746), SITE(160532)); (num(t250960) - num(get(A3_106170, NM(2745), SITE(160533)))); }); (t250961 * (up6_106176 ? j_106175 : (((2.0 * N8_106171) + 1.0) - j_106175))); }) / N8_106171))); }); const Value t250966 = listOf(f17916(a2_106177, ({ Value t250965 = (up6_106176 ? get(A3_106170, NM(1684), SITE(160534)) : get(A3_106170, NM(1683), SITE(160535))); (num(t250965) * num(({ const Value t250963 = _Glass_105835->v; ({ const Value t250964[] = {A3_106170, a2_106177}; invoke(t250963, NM(57), SITE(160536), t250964, uint32_t(2)); }); }))); }), p_106151, A3_106170)); Value e_106178 = element(t250966, 0.0); Value h4_106179 = element(t250966, 1.0);
if (truthy(j_106175)) { (void)({ const Value t250967 = f3_106169; ({ const Value t250968[] = {e_106178, h4_106179}; invoke(t250967, NM(276), SITE(160537), t250968, uint32_t(2)); }); });
 } else { (void)({ const Value t250969 = f3_106169; ({ const Value t250970[] = {e_106178, h4_106179}; invoke(t250969, NM(326), SITE(160538), t250970, uint32_t(2)); }); });
 }
}
} }
(void)({ const Value t250971 = f3_106169; invoke(t250971, NM(277), SITE(160539), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t250975 = ({ const Value t250972[] = {({ const Value t250973 = L5_106155; ({ const Value t250974[] = {listed({Value(176.0), Value(152.0), Value(116.0)})}; invoke(t250973, NM(193), SITE(160540), t250974, uint32_t(1)); }); }), Value((0.15 * num(get(self, NM(915), SITE(160541)))))}; call(G.css7_5008, undefined, t250972, uint32_t(2)); }); set(x_106149, NM(27), t250975, SITE(160542)); t250975; });
(void)({ const Value t250976 = x_106149; ({ const Value t250977[] = {get(self, NM(54), SITE(160543)), TX(194)}; invoke(t250976, NM(204), SITE(160544), t250977, uint32_t(2)); }); });
(void)({ const Value t250981 = ({ const Value t250978[] = {({ const Value t250979 = L5_106155; ({ const Value t250980[] = {listed({Value(176.0), Value(152.0), Value(116.0)})}; invoke(t250979, NM(193), SITE(160545), t250980, uint32_t(1)); }); }), Value((0.05 * num(get(self, NM(915), SITE(160546)))))}; call(G.css7_5008, undefined, t250978, uint32_t(2)); }); set(x_106149, NM(27), t250981, SITE(160547)); t250981; });
(void)({ const Value t250982 = x_106149; ({ const Value t250983[] = {get(self, NM(49), SITE(160548))}; invoke(t250982, NM(204), SITE(160549), t250983, uint32_t(1)); }); });
}
}
if (less(get(self, NM(512), SITE(160550)), Value(0.02), 1)) {
{
if (!truthy(get(self, NM(3189), SITE(160551)))) {
(void)({ const Value t250986 = ({ const Value t250984 = _Glass_105835->v; ({ const Value t250985[] = {p_106151}; invoke(t250984, NM(3744), SITE(160552), t250985, uint32_t(1)); }); }); set(self, NM(3189), t250986, SITE(160553)); t250986; });
}
Value white2_106181 = f17917(44.0, L5_106155); Value f3_106182 = get(self, NM(512), SITE(160554));
(void)({ const Value t250987 = TX(225); set(x_106149, NM(303), t250987, SITE(160555)); t250987; });
(void)({ const Value t250989 = ({ const Value t250988[] = {white2_106181, Value((0.085 * num(f3_106182)))}; call(G.css7_5008, undefined, t250988, uint32_t(2)); }); set(x_106149, NM(289), t250989, SITE(160556)); t250989; });
{ double j_106185 = 1.0;
for (; (j_106185 < 11.0); (j_106185 = (j_106185 + 1.0))) {
{
(void)({ const double t250992 = ({ double t250991 = (3.1 * j_106185); (t250991 * (0.35 + (0.65 * num(f3_106182)))); }); set(x_106149, NM(290), Value(t250992), SITE(160557)); t250992; });
(void)({ const Value t250993 = x_106149; ({ const Value t250994[] = {get(self, NM(49), SITE(160558))}; invoke(t250993, NM(291), SITE(160559), t250994, uint32_t(1)); }); });
}
} }
(void)({ const Value t250996 = ({ const Value t250995[] = {f17917(165.0, L5_106155), Value((0.3 * num(f3_106182)))}; call(G.css7_5008, undefined, t250995, uint32_t(2)); }); set(x_106149, NM(289), t250996, SITE(160560)); t250996; });
(void)({ const double t250997 = 0.11; set(x_106149, NM(290), Value(t250997), SITE(160561)); t250997; });
(void)({ const Value t250998 = x_106149; ({ const Value t250999[] = {get(self, NM(3189), SITE(160562))}; invoke(t250998, NM(291), SITE(160563), t250999, uint32_t(1)); }); });
}
}
Value hue3_106158 = (truthy(({ const bool t251004 = less(get(self, NM(3740), SITE(160567)), Value(0.08), 1); t251004 ? Value(t251004) : lengthOf(F6_106157, SITE(160568)); })) ? listed({({ const Value t251000 = L5_106155; ({ const Value t251001[] = {listed({Value(40.0), Value(45.0), Value(45.0)})}; invoke(t251000, NM(193), SITE(160564), t251001, uint32_t(1)); }); }), ({ const Value t251002 = get(L5_106155, NM(506), SITE(160565)); ({ const Value t251003[] = {Value(function(w17919, "", 1, {L5_106155}, 2))}; invoke(t251002, NM(16), SITE(160566), t251003, uint32_t(1)); }); })}) : null); Value tint4_106159 = ({ const Value t251009 = hue3_106158; !truthy(t251009) ? t251009 : ({ const Value t251008 = ({ const Value t251006 = ({ const Value t251005 = hue3_106158; invoke(t251005, NM(212), SITE(160569), nullptr, uint32_t(0)); }); ({ const Value t251007[] = {Value(function(w17920, "", 1, {}, 2))}; invoke(t251006, NM(16), SITE(160570), t251007, uint32_t(1)); }); }); invoke(t251008, NM(17), SITE(160571), nullptr, uint32_t(0)); }); });
if (less(get(self, NM(3740), SITE(160572)), Value(0.08), 1)) {
{
Value key7_106188 = glue({get(self, NM(1146), SITE(160573)), TX(67), k_106154, TX(67), tint4_106159});
if (!equal(get(self, NM(3745), SITE(160574)), key7_106188)) {
{
(void)({ const Value t251010 = key7_106188; set(self, NM(3745), t251010, SITE(160575)); t251010; });
(void)({ const Value t251017 = ({ const Value t251011 = _Glass_105835->v; ({ const Value t251012[] = {({ const Value t251014 = self; Value t251013 = get(t251014, NM(193), SITE(160576)); if (!truthy(t251013)) { t251013 = ({ const Value t251015 = _Glass_105835->v; ({ const Value t251016[] = {p_106151}; invoke(t251015, NM(3746), SITE(160578), t251016, uint32_t(1)); }); }); set(t251014, NM(193), t251013, SITE(160577)); } t251013; }), p_106151, Value((num(k_106154) * 1.5)), hue3_106158}; invoke(t251011, NM(3747), SITE(160579), t251012, uint32_t(4)); }); }); set(self, NM(775), t251017, SITE(160580)); t251017; });
}
}
Value c2_106189 = get(self, NM(775), SITE(160581));
(void)({ const double t251018 = Jmin(1.0, (num(get(self, NM(3740), SITE(160582))) * 1.6)); set(x_106149, NM(30), Value(t251018), SITE(160583)); t251018; });
(void)({ const Value t251019 = x_106149; ({ const Value t251020[] = {get(c2_106189, NM(186), SITE(160584)), get(c2_106189, NM(7), SITE(160585)), get(c2_106189, NM(8), SITE(160586)), get(c2_106189, NM(4), SITE(160587)), get(c2_106189, NM(140), SITE(160588))}; invoke(t251019, NM(47), SITE(160589), t251020, uint32_t(5)); }); });
(void)({ const double t251021 = 1.0; set(x_106149, NM(30), Value(t251021), SITE(160590)); t251021; });
}
}
if (truthy(lengthOf(F6_106157, SITE(160591)))) {
{
if (!equal(get(self, NM(1532), SITE(160592)), tint4_106159)) {
{
(void)({ const Value t251022 = tint4_106159; set(self, NM(1532), t251022, SITE(160593)); t251022; });
(void)({ const Value t251025 = ({ const Value t251023 = _Glass_105835->v; ({ const Value t251024[] = {hue3_106158, get(self, NM(3748), SITE(160594))}; invoke(t251023, NM(3748), SITE(160595), t251024, uint32_t(2)); }); }); set(self, NM(3748), t251025, SITE(160596)); t251025; });
}
}
Value c2_106190 = get(self, NM(3748), SITE(160597));
{ double i_106191 = 0.0;
for (; ({ double t251027 = i_106191; less(Value(t251027), lengthOf(F6_106157, SITE(160598)), 0); }); (void)(i_106191 = (i_106191 + 4.0))) {
(void)({ const Value t251028 = x_106149; ({ const Value t251029[] = {c2_106190, Value(({ Value t251030 = element(F6_106157, i_106191); (num(t251030) - num(element(F6_106157, (i_106191 + 2.0)))); })), Value(({ Value t251031 = element(F6_106157, (i_106191 + 1.0)); (num(t251031) - num(element(F6_106157, (i_106191 + 3.0)))); })), Value((2.0 * num(element(F6_106157, (i_106191 + 2.0))))), Value((2.0 * num(element(F6_106157, (i_106191 + 3.0)))))}; invoke(t251028, NM(47), SITE(160599), t251029, uint32_t(5)); }); });
} }
}
}
Value at19_106160 = (truthy(W9_106153) ? get(W9_106153, NM(81), SITE(160600)) : Value(0.0)); Value rub3_106161 = ({ const Value t251032[] = {({ const Value t251033 = L5_106155; ({ const Value t251034[] = {listed({Value(14.0), Value(15.0), Value(16.0)})}; invoke(t251033, NM(193), SITE(160601), t251034, uint32_t(1)); }); }), Value(1.0)}; call(G.css7_5008, undefined, t251032, uint32_t(2)); }); Value shine5_106162 = ({ const Value t251035[] = {({ const Value t251036 = L5_106155; ({ const Value t251037[] = {listed({Value(96.0), Value(102.0), Value(106.0)})}; invoke(t251036, NM(193), SITE(160602), t251037, uint32_t(1)); }); }), Value(0.55)}; call(G.css7_5008, undefined, t251035, uint32_t(2)); });
(void)({ const Value t251038 = TX(225); set(x_106149, NM(325), t251038, SITE(160603)); t251038; });
(void)({ const Value t251039 = TX(225); set(x_106149, NM(303), t251039, SITE(160604)); t251039; });
Value line10_106164 = Value(function(w17922, "line10", 0, {x_106149}, 2));
for (Walk t251040(arms_106156); t251040.next();) { Value A3_106200 = t251040.now();
{
Value a2_106201 = ({ Value t251042 = get(A3_106200, NM(2745), SITE(160605)); add(t251042, Value((({ Value t251041 = get(A3_106200, NM(2746), SITE(160606)); (num(t251041) - num(get(A3_106200, NM(2745), SITE(160607)))); }) * num(at19_106160)))); }); Value f3_106202 = ({ const Value t251043 = _Glass_105835->v; ({ const Value t251044[] = {A3_106200, a2_106201}; invoke(t251043, NM(57), SITE(160608), t251044, uint32_t(2)); }); }); double r0_106203 = (num(get(A3_106200, NM(1683), SITE(160609))) * num(f3_106202)); double r12_106204 = (num(get(A3_106200, NM(1684), SITE(160610))) * num(f3_106202)); double mid6_106205 = ((r0_106203 + r12_106204) / 2.0); double d_106206 = Jsign(({ Value t251045 = get(A3_106200, NM(2746), SITE(160611)); (num(t251045) - num(get(A3_106200, NM(2745), SITE(160612)))); })); Value arm3_106207 = ({ const Value t251046[] = {({ const Value t251047 = L5_106155; ({ const Value t251048[] = {(truthy(get(A3_106200, NM(1848), SITE(160613))) ? listed({Value(150.0), Value(155.0), Value(158.0)}) : listed({Value(24.0), Value(26.0), Value(27.0)}))}; invoke(t251047, NM(193), SITE(160614), t251048, uint32_t(1)); }); }), Value(1.0)}; call(G.css7_5008, undefined, t251046, uint32_t(2)); }); Value body3_106208 = get(p_106151, NM(2910), SITE(160615));
for (Walk t251049((truthy(get(A3_106200, NM(2911), SITE(160616))) ? listed({Value((-1.1)), Value(2.6)}) : listed({Value(0.0)}))); t251049.next();) { Value o_106209 = t251049.now();
{
double h4_106210 = (truthy(get(A3_106200, NM(2911), SITE(160617))) ? 0.42 : 0.62); double n3_106211 = (truthy(get(A3_106200, NM(1848), SITE(160618))) ? 0.8 : 1.0); double c2_106212 = (num(o_106209) - (0.9 * d_106206));
(void)({ const Value t251050 = x_106149; invoke(t251050, NM(119), SITE(160619), nullptr, uint32_t(0)); });
(void)({ const Value t251051 = listed({f17921(A3_106200, 0.0, a2_106201, Value((num(o_106209) - (h4_106210 * n3_106211))), p_106151), f17921(A3_106200, (mid6_106205 * 0.3), a2_106201, Value((c2_106212 - ((h4_106210 * 0.9) * n3_106211))), p_106151), f17921(A3_106200, mid6_106205, a2_106201, Value((((num(o_106209) * 0.5) - (0.45 * d_106206)) - 0.24)), p_106151), f17921(A3_106200, mid6_106205, a2_106201, Value((((num(o_106209) * 0.5) - (0.45 * d_106206)) + 0.24)), p_106151), f17921(A3_106200, (mid6_106205 * 0.3), a2_106201, Value((c2_106212 + ((h4_106210 * 0.9) * n3_106211))), p_106151), f17921(A3_106200, 0.0, a2_106201, add(o_106209, Value((h4_106210 * n3_106211))), p_106151)}); ({ const Value t251052[] = {Value(function(w17924, "", 2, {x_106149}, 2))}; invoke(t251051, NM(21), SITE(160620), t251052, uint32_t(1)); }); });
(void)({ const Value t251053 = x_106149; invoke(t251053, NM(277), SITE(160621), nullptr, uint32_t(0)); });
(void)({ const Value t251054 = arm3_106207; set(x_106149, NM(27), t251054, SITE(160622)); t251054; });
(void)({ const Value t251055 = x_106149; invoke(t251055, NM(204), SITE(160623), nullptr, uint32_t(0)); });
(void)({ const Value t251056[] = {f17921(A3_106200, 2.0, a2_106201, add(o_106209, Value(0.2)), p_106151), f17921(A3_106200, (mid6_106205 * 0.3), a2_106201, Value((c2_106212 + 0.2)), p_106151), f17921(A3_106200, (mid6_106205 * 0.9), a2_106201, Value((((num(o_106209) * 0.5) - (0.45 * d_106206)) + 0.1)), p_106151)}; call(line10_106164, undefined, t251056, uint32_t(3)); });
(void)({ const Value t251057 = shine5_106162; set(x_106149, NM(289), t251057, SITE(160624)); t251057; });
(void)({ const double t251058 = (0.13 * num(body3_106208)); set(x_106149, NM(290), Value(t251058), SITE(160625)); t251058; });
(void)({ const Value t251059 = x_106149; invoke(t251059, NM(291), SITE(160626), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t251060[] = {f17921(A3_106200, (r0_106203 + 1.5), a2_106201, Value(((-0.16) * d_106206)), p_106151), f17921(A3_106200, ((r0_106203 + mid6_106205) / 2.0), a2_106201, Value(((-0.34) * d_106206)), p_106151), f17921(A3_106200, mid6_106205, a2_106201, Value(((-0.5) * d_106206)), p_106151), f17921(A3_106200, ((r12_106204 + mid6_106205) / 2.0), a2_106201, Value(((-0.34) * d_106206)), p_106151), f17921(A3_106200, (r12_106204 - 1.5), a2_106201, Value(((-0.16) * d_106206)), p_106151)}; call(line10_106164, undefined, t251060, uint32_t(5)); });
(void)({ const Value t251061 = arm3_106207; set(x_106149, NM(289), t251061, SITE(160627)); t251061; });
(void)({ const double t251062 = 0.3; set(x_106149, NM(290), Value(t251062), SITE(160628)); t251062; });
(void)({ const Value t251063 = x_106149; invoke(t251063, NM(291), SITE(160629), nullptr, uint32_t(0)); });
(void)({ const Value t251064[] = {f17921(A3_106200, r0_106203, a2_106201, Value(0.0), p_106151), f17921(A3_106200, r12_106204, a2_106201, Value(0.0), p_106151)}; call(line10_106164, undefined, t251064, uint32_t(2)); });
(void)({ const Value t251065 = rub3_106161; set(x_106149, NM(289), t251065, SITE(160630)); t251065; });
(void)({ const double t251066 = 0.4; set(x_106149, NM(290), Value(t251066), SITE(160631)); t251066; });
(void)({ const Value t251067 = x_106149; invoke(t251067, NM(291), SITE(160632), nullptr, uint32_t(0)); });
(void)({ const Value t251068[] = {f17921(A3_106200, (mid6_106205 - 1.5), a2_106201, Value(((-0.4) * d_106206)), p_106151), f17921(A3_106200, (mid6_106205 + 1.5), a2_106201, Value(((-0.4) * d_106206)), p_106151)}; call(line10_106164, undefined, t251068, uint32_t(2)); });
(void)({ const double t251069 = (truthy(get(A3_106200, NM(1848), SITE(160633))) ? 0.6 : 0.85); set(x_106149, NM(290), Value(t251069), SITE(160634)); t251069; });
(void)({ const Value t251070 = x_106149; invoke(t251070, NM(291), SITE(160635), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t251071 = x_106149; invoke(t251071, NM(40), SITE(160636), nullptr, uint32_t(0)); });
return undefined;
}
// strip6 154638
Value w18149(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  Box* j_107654 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value l_107650 = c.fn->held_()[1]; const Value A3_107645 = c.fn->held_()[2]; const Value q2_107646 = c.fn->held_()[3]; const Value e_107651 = c.fn->held_()[4];  Value x02_107659 = c[0]; Value z0_107660 = c[1]; Value x12_107661 = c[2]; Value z1_107662 = c[3]; Value w_107663 = c[4]; Value c2_107664 = c[5]; Value a2_107665 = c[6]; 
if (({ Value t255386 = add(j_107654->v, Value(54.0)); less(t255386, lengthOf(l_107650, SITE(164241)), 1); })) {
return undefined;
}
double n3_107666 = ({ const double t255388 = ({ double t255387 = (num(x12_107661) - num(x02_107659)); Jhypot(t255387, (num(z1_107662) - num(z0_107660))); }); truthy(t255388) ? t255388 : 1.0; }); double ox_107667 = (((-(num(z1_107662) - num(z0_107660))) / n3_107666) * num(w_107663)); double oz_107668 = (((num(x12_107661) - num(x02_107659)) / n3_107666) * num(w_107663)); Value p_107669 = listed({({ const Value t255389 = self; ({ const Value t255390[] = {A3_107645, q2_107646, Value((num(x02_107659) - ox_107667)), Value((num(z0_107660) - oz_107668)), Value(0.022)}; invoke(t255389, NM(81), SITE(164242), t255390, uint32_t(5)); }); }), ({ const Value t255391 = self; ({ const Value t255392[] = {A3_107645, q2_107646, Value((num(x12_107661) - ox_107667)), Value((num(z1_107662) - oz_107668)), Value(0.022)}; invoke(t255391, NM(81), SITE(164243), t255392, uint32_t(5)); }); }), ({ const Value t255393 = self; ({ const Value t255394[] = {A3_107645, q2_107646, add(x12_107661, Value(ox_107667)), add(z1_107662, Value(oz_107668)), Value(0.022)}; invoke(t255393, NM(81), SITE(164244), t255394, uint32_t(5)); }); }), ({ const Value t255395 = self; ({ const Value t255396[] = {A3_107645, q2_107646, add(x02_107659, Value(ox_107667)), add(z0_107660, Value(oz_107668)), Value(0.022)}; invoke(t255395, NM(81), SITE(164245), t255396, uint32_t(5)); }); })});
for (Walk t255397(listed({listed({Value(0.0), Value((-1.0))}), listed({Value(1.0), Value((-1.0))}), listed({Value(2.0), Value(1.0)}), listed({Value(0.0), Value((-1.0))}), listed({Value(2.0), Value(1.0)}), listed({Value(3.0), Value(1.0)})})); t255397.next();) { const Value t255398 = listOf(t255397.now()); Value i_107670 = element(t255398, 0.0); Value v_107671 = element(t255398, 1.0);
{
(void)({ double t255402 = ({ const double t255400 = num(j_107654->v); j_107654->v = Value((t255400 + 1.0)); t255400; }); ({ const double t255401 = ({ Value t255399 = element(element(p_107669, i_107670), 0.0); (num(t255399) - num(element(e_107651, 0.0))); }); put(l_107650, Value(t255402), Value(t255401)); t255401; }); });
(void)({ double t255406 = ({ const double t255404 = num(j_107654->v); j_107654->v = Value((t255404 + 1.0)); t255404; }); ({ const double t255405 = ({ Value t255403 = element(element(p_107669, i_107670), 1.0); (num(t255403) - num(element(e_107651, 1.0))); }); put(l_107650, Value(t255406), Value(t255405)); t255405; }); });
(void)({ double t255410 = ({ const double t255408 = num(j_107654->v); j_107654->v = Value((t255408 + 1.0)); t255408; }); ({ const double t255409 = ({ Value t255407 = element(element(p_107669, i_107670), 2.0); (num(t255407) - num(element(e_107651, 2.0))); }); put(l_107650, Value(t255410), Value(t255409)); t255409; }); });
(void)({ const double t255412 = 0.0; put(l_107650, Value(({ const double t255411 = num(j_107654->v); j_107654->v = Value((t255411 + 1.0)); t255411; })), Value(t255412)); t255412; });
(void)({ const Value t255414 = v_107671; put(l_107650, Value(({ const double t255413 = num(j_107654->v); j_107654->v = Value((t255413 + 1.0)); t255413; })), t255414); t255414; });
(void)({ double t255417 = ({ const double t255415 = num(j_107654->v); j_107654->v = Value((t255415 + 1.0)); t255415; }); ({ const Value t255416 = element(c2_107664, 0.0); put(l_107650, Value(t255417), t255416); t255416; }); });
(void)({ double t255420 = ({ const double t255418 = num(j_107654->v); j_107654->v = Value((t255418 + 1.0)); t255418; }); ({ const Value t255419 = element(c2_107664, 1.0); put(l_107650, Value(t255420), t255419); t255419; }); });
(void)({ double t255423 = ({ const double t255421 = num(j_107654->v); j_107654->v = Value((t255421 + 1.0)); t255421; }); ({ const Value t255422 = element(c2_107664, 2.0); put(l_107650, Value(t255423), t255422); t255422; }); });
(void)({ const Value t255425 = a2_107665; put(l_107650, Value(({ const double t255424 = num(j_107654->v); j_107654->v = Value((t255424 + 1.0)); t255424; })), t255425); t255425; });
}
}
return undefined;
}
// function 155378
Value w18225(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_108074 = c[0]; 
(void)({ const Value t256416 = global(NM(2510), SITE(165235)); ({ const Value t256417[] = {TX(14088), get(e_108074, NM(2831), SITE(165236))}; invoke(t256416, NM(32), SITE(165237), t256417, uint32_t(2)); }); });
(void)({ const Value t256418 = null; set(self, NM(2977), t256418, SITE(165238)); t256418; });
(void)({ const Value t256419 = TX(14091); set(get(self, NM(3870), SITE(165239)), NM(2604), t256419, SITE(165240)); t256419; });
return undefined;
}
// overlook 155438
Value w18231(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value cam_108109 = c[0]; Value t_108110 = c[1]; Value dt_108111 = c[2]; Value w_108112 = c[3]; Value k0_108113 = c[4]; 
Value c2_108114 = (truthy(({ Value t256502; t256502 = ({ const Value t256503 = get(self, NM(3869), SITE(165326)); if (t256503.none()) goto L256501; get(t256503, NM(504), SITE(165327)); }); L256501: t256502; })) ? get(get(self, NM(3869), SITE(165324)), NM(234), SITE(165325)) : null); double to2_108115 = (truthy(({ const Value t256509 = ({ const Value t256507 = ({ Value t256505; t256505 = ({ const Value t256506 = c2_108114; if (t256506.none()) goto L256504; get(t256506, NM(2205), SITE(165328)); }); L256504: t256505; }); !truthy(t256507) ? t256507 : Value(!less(get(t_108110, NM(1913), SITE(165329)), Value(0.0), 1)); }); !truthy(t256509) ? t256509 : Value(less(({ const Value t256508 = get(t_108110, NM(1912), SITE(165330)); truthy(t256508) ? t256508 : Value(0.0); }), Value((-9.6)), 1)); })) ? 1.0 : 0.0); Value o_108116 = ({ const Value t256510 = get(self, NM(3840), SITE(165331)); truthy(t256510) ? t256510 : Value(0.0); }); double u_108117 = ({ const double t256511 = (less(Value(to2_108115), o_108116, 1) ? Jmin(1.0, num(add(o_108116, Value((num(dt_108111) * 0.9))))) : Jmax(0.0, (num(o_108116) - (num(dt_108111) * 0.9)))); set(self, NM(3840), Value(t256511), SITE(165332)); t256511; });
if (((u_108117 <= 0.0) || !truthy(({ Value t256513; t256513 = ({ const Value t256514 = c2_108114; if (t256514.none()) goto L256512; get(t256514, NM(81), SITE(165333)); }); L256512: t256513; })))) {
return cam_108109;
}
double e_108118 = ((u_108117 * u_108117) * (3.0 - (2.0 * u_108117)));
return ({ Obj* t256515 = object(4); copyInto(t256515, cam_108109); t256515->put(NM(81), f18232(get(cam_108109, NM(81), SITE(165334)), Value(0.28), e_108118)); t256515->put(NM(3758), ({ Value t256517 = get(cam_108109, NM(3758), SITE(165335)); f18232(t256517, ({ const Value t256516 = get(t_108110, NM(1912), SITE(165336)); truthy(t256516) ? t256516 : Value(0.0); }), e_108118); })); t256515->put(NM(1461), ({ Value t256519 = get(cam_108109, NM(1461), SITE(165337)); f18232(t256519, Value(Jmax(0.6, Jmin(1.1, (({ double t256518 = (0.4 * num(w_108112)); (t256518 / num(get(c2_108114, NM(81), SITE(165338)))); }) / num(k0_108113))))), e_108118); })); Value{t256515}; });
}
// th 156097
Value w18261(const Call& c) { (void)c;     Value n3_108398 = c[0]; 
return (!equal(Value(kindOf(n3_108398)), TX(1963)) ? n3_108398 : (less(n3_108398, Value(1000.0), 3) ? ({ const Value t257618 = Value(toStr(n3_108398)); ({ const Value t257619[] = {regex(TX(14125), "g"), TX(14126)}; invoke(t257618, NM(1662), SITE(166457), t257619, uint32_t(2)); }); }) : Value(toStr(n3_108398))));
}
// function 156116
Value w18273(const Call& c) { (void)c;     Value c2_108410 = c[0]; 
return Value(equal(get(get(c2_108410, NM(1274), SITE(166476)), NM(3886), SITE(166477)), Value(10.0)));
}
// net3 156867
Value w18379(const Call& c) { Globals& G = *now_; (void)c;      
return G.N7_5199;
}
// constructor 157178
Value w18398(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t258497 = c[0]; needObject(t258497); Value pipe6_108703 = get(t258497, NM(153), SITE(167300)); Value host5_108704 = get(t258497, NM(2428), SITE(167301)); Value id_108705 = get(t258497, NM(80), SITE(167302)); Value no_108706 = get(t258497, NM(1291), SITE(167303)); 
(void)({ const Value t258498 = pipe6_108703; set(self, NM(153), t258498, SITE(167304)); t258498; });
(void)({ const bool t258499 = !!truthy(host5_108704); set(self, NM(2428), Value(t258499), SITE(167305)); t258499; });
(void)({ const Value t258500 = id_108705; set(self, NM(80), t258500, SITE(167306)); t258500; });
(void)({ const Value t258501 = no_108706; set(self, NM(1291), t258501, SITE(167307)); t258501; });
(void)({ const bool t258502 = true; set(self, NM(450), Value(t258502), SITE(167308)); t258502; });
(void)({ const Value t258503 = null; set(self, NM(3922), t258503, SITE(167309)); t258503; });
(void)({ const double t258504 = 0.0; set(self, NM(123), Value(t258504), SITE(167310)); t258504; });
(void)({ const Value t258505 = listed({Value(false), Value(false)}); set(self, NM(1851), t258505, SITE(167311)); t258505; });
(void)({ const bool t258506 = false; set(self, NM(2251), Value(t258506), SITE(167312)); t258506; });
(void)({ const bool t258507 = false; set(self, NM(3923), Value(t258507), SITE(167313)); t258507; });
(void)({ const Value t258509 = ({ const Value t258508 = get(pipe6_108703, NM(2227), SITE(167314)); set(self, NM(456), t258508, SITE(167315)); t258508; }); set(self, NM(3077), t258509, SITE(167316)); t258509; });
(void)({ const double t258511 = ({ const double t258510 = 0.0; set(self, NM(3924), Value(t258510), SITE(167317)); t258510; }); set(self, NM(3925), Value(t258511), SITE(167318)); t258511; });
(void)({ const double t258512 = 0.0; set(self, NM(295), Value(t258512), SITE(167319)); t258512; });
(void)({ const Value t258513 = construct(global(NM(306), SITE(167320)), nullptr, uint32_t(0)); set(self, NM(3568), t258513, SITE(167321)); t258513; });
(void)({ const double t258514 = 0.0; set(self, NM(3151), Value(t258514), SITE(167322)); t258514; });
(void)({ const Value t258515 = Value(array()); set(self, NM(2499), t258515, SITE(167323)); t258515; });
(void)({ const Value t258516 = listed({null, null, null}); set(self, NM(1398), t258516, SITE(167324)); t258516; });
(void)({ const Value t258517 = Value(array()); set(self, NM(2), t258517, SITE(167325)); t258517; });
(void)({ const Value t258518 = null; set(self, NM(2269), t258518, SITE(167326)); t258518; });
(void)({ const double t258520 = ({ const double t258519 = 0.0; set(self, NM(3926), Value(t258519), SITE(167327)); t258519; }); set(self, NM(2057), Value(t258520), SITE(167328)); t258520; });
(void)({ const Value t258521 = TX(2); set(self, NM(2307), t258521, SITE(167329)); t258521; });
(void)({ const bool t258522 = false; set(self, NM(1758), Value(t258522), SITE(167330)); t258522; });
return self;
}
// lockOf 157559
Value w18428(const Call& c) { Globals& G = *now_; (void)c;     Value K2_108829 = c[0]; Value v_108830 = c[1]; Value A3_108831 = c[2]; 
return Value(({ double t258967 = (1.0 / num(get(K2_108829, NM(2059), SITE(167784)))); Jmin(t258967, ({ double t258966 = (G.LOCK3_5258 * num(A3_108831)); (t258966 / Jmax(1.0, (num(v_108830) * num(v_108830)))); })); }));
}
// stopOf 157929
Value w18456(const Call& c) { Globals& G = *now_; (void)c;     Value q2_108950 = c[0]; Value v_108951 = c[1]; Value t259352 = c[2]; if (t259352.undef()) t259352 = Value(1.0); Value mu_108952 = t259352; Value t259353 = c[3]; if (t259353.undef()) t259353 = get(q2_108950, NM(2011), SITE(168042)); Value kg_108953 = t259353; 
return Value(({ double t259357 = ({ double t259355 = (num(get(q2_108950, NM(392), SITE(168043))) * num(mu_108952)); (t259355 * (1.0 + ({ double t259354 = (((0.5 * num(get(q2_108950, NM(1009), SITE(168044)))) * num(v_108951)) * num(v_108951)); (t259354 / (num(kg_108953) * G.G21_5278)); }))); }); (t259357 + (((({ Value t259356 = get(q2_108950, NM(2071), SITE(168045)); (num(t259356) * num(get(q2_108950, NM(732), SITE(168046)))); }) * num(v_108951)) * num(v_108951)) / num(kg_108953))); }));
}
// highY 158183
Value w18479(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_109035 = c[0]; 
return Value((({ Value t259554 = element(get(get(self, NM(1565), SITE(168257)), NM(12), SITE(168258)), k_109035); (num(t259554) - (num(get(self, NM(4), SITE(168259))) / 2.0)); }) - 0.1));
}
// function 160233
Value w18688(const Call& c) { (void)c;     Value e_109839 = c[0]; 
return Value((({ double t262393 = ({ Value t262390 = ({ const Value t262386 = e_109839; ({ const Value t262387[] = {TX(179), TX(14445), TX(2057)}; invoke(t262386, NM(81), SITE(171179), t262387, uint32_t(3)); }); }); (num(t262390) * num(({ const Value t262388 = e_109839; ({ const Value t262389[] = {Value(0.0), Value(5.0)}; invoke(t262388, NM(624), SITE(171180), t262389, uint32_t(2)); }); }))); }); (t262393 * num(add(Value(0.1), ({ const Value t262391 = e_109839; ({ const Value t262392[] = {Value(55.0), Value(165.0)}; invoke(t262391, NM(652), SITE(171181), t262392, uint32_t(2)); }); })))); }) * 0.6));
}
// function 160307
Value w18758(const Call& c) { Globals& G = *now_; (void)c;     Value e_109909 = c[0]; 
return Value((({ double t262925 = ({ Value t262922 = ({ const Value t262919[] = {e_109909, TX(14462), TX(14463)}; call(G.at16_5367, undefined, t262919, uint32_t(3)); }); (num(t262922) * num(({ const Value t262920 = e_109909; ({ const Value t262921[] = {Value((-1.0)), Value(4.0)}; invoke(t262920, NM(624), SITE(171441), t262921, uint32_t(2)); }); }))); }); (t262925 * num((equal(get(e_109909, NM(623), SITE(171443)), TX(14463)) ? Value(0.7) : ({ const Value t262923 = e_109909; ({ const Value t262924[] = {Value(270.0), Value(110.0)}; invoke(t262923, NM(652), SITE(171442), t262924, uint32_t(2)); }); })))); }) * 0.9));
}
// function 160346
Value w18794(const Call& c) { Globals& G = *now_; (void)c;     Value e_109945 = c[0]; 
return Value((({ double t263148 = ({ Value t263145 = ({ const Value t263142[] = {e_109945, TX(14473), TX(594), TX(14474), TX(2215), TX(14475)}; call(G.at16_5367, undefined, t263142, uint32_t(6)); }); (num(t263145) * num(({ Value t263144 = ({ Value t263143 = get(e_109945, NM(426), SITE(171553)); add(t263143, get(e_109945, NM(549), SITE(171554))); }); add(t263144, Value((0.2 * num(get(e_109945, NM(502), SITE(171555)))))); }))); }); (t263148 * num(({ const Value t263146 = e_109945; ({ const Value t263147[] = {Value(122.0), Value(215.0), Value(8.0)}; invoke(t263146, NM(652), SITE(171556), t263147, uint32_t(3)); }); }))); }) * 1.1));
}
// function 160361
Value w18807(const Call& c) { Globals& G = *now_; (void)c;     Value e_109958 = c[0]; 
return Value(({ double t263257 = (({ double t263256 = (truthy(({ const Value t263254 = ({ const Value t263251 = e_109958; ({ const Value t263252[] = {TX(2057)}; invoke(t263251, NM(81), SITE(171599), t263252, uint32_t(1)); }); }); truthy(t263254) ? t263254 : ({ const Value t263253[] = {e_109958, TX(2107), TX(2108)}; call(G.at16_5367, undefined, t263253, uint32_t(3)); }); })) ? 1.0 : 0.0); (t263256 * num(({ const Value t263255[] = {e_109958, Value(3.0), Value(6.0)}; call(G.airy_5372, undefined, t263255, uint32_t(3)); }))); }) * 0.6); (t263257 * double(less(get(e_109958, NM(140), SITE(171600)), Value(2000.0), 0))); }));
}
// function 160381
Value w18826(const Call& c) { Globals& G = *now_; (void)c;     Value e_109977 = c[0]; 
return Value((({ double t263439 = ({ Value t263437 = ({ const Value t263434 = e_109977; ({ const Value t263435[] = {Value(800.0)}; invoke(t263434, NM(450), SITE(171669), t263435, uint32_t(1)); }); }); (num(t263437) * num(({ Value t263436 = get(e_109977, NM(502), SITE(171670)); add(t263436, get(e_109977, NM(426), SITE(171671))); }))); }); (t263439 * (truthy(({ const Value t263438[] = {e_109977, TX(52), TX(2248), TX(14459)}; call(G.at16_5367, undefined, t263438, uint32_t(4)); })) ? 0.0 : 1.0)); }) * 0.5));
}
// function 160395
Value w18840(const Call& c) { Globals& G = *now_; (void)c;     Value e_109991 = c[0]; 
return Value((({ Value t263556 = ({ const Value t263553[] = {e_109991, TX(13541), TX(12454)}; call(G.at16_5367, undefined, t263553, uint32_t(3)); }); (num(t263556) * num(({ const Value t263554 = e_109991; ({ const Value t263555[] = {Value(6.0), Value(14.0)}; invoke(t263554, NM(624), SITE(171720), t263555, uint32_t(2)); }); }))); }) * 0.4));
}
// function 160449
Value w18883(const Call& c) { Globals& G = *now_; (void)c;     Value e_110037 = c[0]; 
return Value(({ Value t263757 = ({ const Value t263756[] = {get(e_110037, NM(505), SITE(171833)), Value(2.0), Value(5.0)}; call(G.up3_5365, undefined, t263756, uint32_t(3)); }); (num(t263757) * num(get(e_110037, NM(502), SITE(171834)))); }));
}
// function 160530
Value w18915(const Call& c) { (void)c;     Value e_110074 = c[0]; 
return Value(({ double t263891 = ({ double t263890 = ({ double t263887 = (num(({ const Value t263883 = e_110074; ({ const Value t263884[] = {TX(265), TX(179), TX(14449), TX(486), TX(2057)}; invoke(t263883, NM(81), SITE(171882), t263884, uint32_t(5)); }); })) * 0.35); (t263887 + (0.9 * num(({ const Value t263885 = e_110074; ({ const Value t263886[] = {Value(300.0), Value(60.0), Value(25.0)}; invoke(t263885, NM(652), SITE(171883), t263886, uint32_t(3)); }); })))); }); (t263890 * num(({ const Value t263888 = e_110074; ({ const Value t263889[] = {Value((-4.0)), Value(1.0)}; invoke(t263888, NM(624), SITE(171884), t263889, uint32_t(2)); }); }))); }); (t263891 * double(less(get(e_110074, NM(140), SITE(171885)), Value(1700.0), 0))); }));
}
// function 160944
Value w19085(const Call& c) { (void)c;   const Value spl_110332 = c.fn->held_()[0];  Value q2_110342 = c[0]; 
return Value((({ Value t265438 = get(q2_110342, NM(4110), SITE(172986)); less(t265438, Value((num(spl_110332) - 9.0)), 1); }) && less(get(q2_110342, NM(4110), SITE(172987)), Value(40.0), 1)));
}
// live 161913
Value w19202(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t266951 = ({ const Value t266950 = self; invoke(t266950, NM(4052), SITE(174413), nullptr, uint32_t(0)); }); !truthy(t266951) ? t266951 : Value((equal(get(get(get(self, NM(140), SITE(174414)), NM(2220), SITE(174415)), NM(754), SITE(174416)), TX(14443)) || !!truthy(get(get(self, NM(140), SITE(174417)), NM(4143), SITE(174418))))); });
}
// function 162692
Value w19270(const Call& c) { (void)c;     Value id_111111 = c[0]; 
return ({ const Value t268045 = id_111111; ({ const Value t268046[] = {add(({ const Value t268047 = id_111111; ({ const Value t268048[] = {TX(2884)}; invoke(t268047, NM(230), SITE(175479), t268048, uint32_t(1)); }); }), Value(1.0))}; invoke(t268045, NM(74), SITE(175480), t268046, uint32_t(1)); }); });
}
// function 162706
Value w19275(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value d_111118 = c[0]; 
(void)({ const Value t268071 = ({ const Value t268069 = global(NM(50), SITE(175510)); ({ const Value t268070[] = {d_111118}; invoke(t268069, NM(71), SITE(175511), t268070, uint32_t(1)); }); }); set(self, NM(1195), t268071, SITE(175512)); t268071; });
return undefined;
}
// function 162966
Value w19345(const Call& c) { Globals& G = *now_; (void)c;     Value w_111308 = c[0]; 
return element(G.DUO_5434, w_111308);
}
// function 163645
Value w19416(const Call& c) { (void)c;   const Value l_111602 = c.fn->held_()[0]; const Value r4_111603 = c.fn->held_()[1];  Value c2_111607 = c[0]; 
return Value((less(c2_111607, l_111602, 1) && less(c2_111607, r4_111603, 0)));
}
// PY 164765
double f19523(Value y_112236, Value d_112237, Value foot8_112193, double lift6_112207, Value sc_112209, Value m3_112195) { Globals& G = *now_; 
return ({ double t271412 = (num(foot8_112193) - ({ double t271411 = (lift6_112207 * num(d_112237)); (t271411 / num(add(Value(G.Z02_5464), d_112237))); })); (t271412 - (num(y_112236) * f19521(d_112237, m3_112195))); });
}
Value w19523(const Call& c) { (void)c; const Value foot8_112193 = c.fn->held_()[0]; const double lift6_112207 = num(c.fn->held_()[1]); const Value sc_112209 = c.fn->held_()[2]; const Value m3_112195 = c.fn->held_()[3]; return Value(f19523(c[0], c[1], foot8_112193, lift6_112207, sc_112209, m3_112195)); }
// lampPost 165088
Value w19567(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_112501 = c[0]; Value y_112502 = c[1]; Value m3_112503 = c[2]; Value ink2_112504 = c[3]; Value S44_112505 = c[4]; 
const Value t271825 = get(self, NM(1204), SITE(178622)); needObject(t271825); Value c2_112506 = get(t271825, NM(186), SITE(178623));
if (truthy(get(S44_112505, NM(1520), SITE(178624)))) {
{
for (Walk t271826(listed({Value((-0.18)), Value(0.14)})); t271826.next();) { Value e_112513 = t271826.now();
(void)({ Value t271827 = add(e_112513, Value(0.05)); f19568(e_112513, t271827, 0.0, 3.0, listed({Value(176.0), Value(148.0), Value(92.0)}), ink2_112504, c2_112506, x_112501, m3_112503, y_112502); });
}
(void)f19568(Value((-0.2)), Value(0.2), 0.7, 2.84, listed({Value(70.0), Value(104.0), Value(118.0)}), ink2_112504, c2_112506, x_112501, m3_112503, y_112502);
(void)f19568(Value(0.14), Value(0.2), 0.7, 2.84, listed({Value(56.0), Value(84.0), Value(96.0)}), ink2_112504, c2_112506, x_112501, m3_112503, y_112502);
{ double i_112514 = 0.0;
for (; (i_112514 < 3.0); (i_112514 = (i_112514 + 1.0))) {
(void)({ double t271829 = ((-0.3) + (i_112514 * 0.3)); double t271830 = ((-0.02) + (i_112514 * 0.3)); f19568(Value(t271829), Value(t271830), 0.0, 0.11, listed({Value(152.0), Value(86.0), Value(62.0)}), ink2_112504, c2_112506, x_112501, m3_112503, y_112502); });
} }
}
} else {
{
(void)f19568(Value((-0.35)), Value(0.35), 0.0, 0.12, listed({Value(132.0), Value(132.0), Value(128.0)}), ink2_112504, c2_112506, x_112501, m3_112503, y_112502);
(void)f19568(Value((-0.06)), Value(0.06), 0.0, 0.8, listed({Value(142.0), Value(148.0), Value(152.0)}), ink2_112504, c2_112506, x_112501, m3_112503, y_112502);
(void)f19568(Value((-0.1)), Value(0.1), 0.72, 2.8, listed({Value(26.0), Value(30.0), Value(34.0)}), ink2_112504, c2_112506, x_112501, m3_112503, y_112502);
}
}
if (truthy(get(S44_112505, NM(1520), SITE(178625)))) {
{
Value bk_112515 = Value(function(w19569, "bk", 2, {x_112501, m3_112503, y_112502}, 2));
(void)({ const Value t271832 = ({ const Value t271831[] = {listed({Value(40.0), Value(42.0), Value(44.0)})}; call(ink2_112504, undefined, t271831, uint32_t(1)); }); set(c2_112506, NM(289), t271832, SITE(178626)); t271832; });
(void)({ const double t271833 = Jmax(1.0, (0.05 * num(m3_112503))); set(c2_112506, NM(290), Value(t271833), SITE(178627)); t271833; });
for (Walk t271834(listed({Value(0.0), Value(1.05)})); t271834.next();) { Value q2_112518 = t271834.now();
{
(void)({ const Value t271835 = c2_112506; invoke(t271835, NM(119), SITE(178628), nullptr, uint32_t(0)); });
(void)({ const Value t271836 = c2_112506; ({ Arr* t271837 = array(4); spread(t271837, ({ const Value t271838[] = {q2_112518, Value(0.33)}; call(bk_112515, undefined, t271838, uint32_t(2)); })); t271837->push(Value((0.33 * num(m3_112503)))); t271837->push(Value(0.0)); t271837->push(Value(G.TAU67_5456)); const Value t271837r = invoke(t271836, NM(275), SITE(178629), t271837->a, uint32_t(t271837->n)); keep(t271837); t271837r; }); });
(void)({ const Value t271839 = c2_112506; invoke(t271839, NM(291), SITE(178630), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t271841 = ({ const Value t271840[] = {listed({Value(40.0), Value(70.0), Value(96.0)})}; call(ink2_112504, undefined, t271840, uint32_t(1)); }); set(c2_112506, NM(289), t271841, SITE(178631)); t271841; });
(void)({ const Value t271842 = c2_112506; invoke(t271842, NM(119), SITE(178632), nullptr, uint32_t(0)); });
for (Walk t271843(({ const Value t271845 = listed({listed({Value(0.0), Value(0.33)}), listed({Value(0.3), Value(0.78)}), listed({Value(0.9), Value(0.82)}), listed({Value(1.05), Value(0.33)}), listed({Value(0.88), Value(0.95)}), listed({Value(0.92), Value(0.74)}), listed({Value(0.38), Value(0.33)}), listed({Value(0.0), Value(0.33)})}); invoke(t271845, NM(71), SITE(178633), nullptr, uint32_t(0)); })); t271843.next();) { const Value t271844 = listOf(t271843.now()); Value i_112519 = element(t271844, 0.0); Value q2_112520 = element(t271844, 1.0);
if (truthy(i_112519)) { (void)({ const Value t271846 = c2_112506; ({ Arr* t271847 = array(1); spread(t271847, ({ Arr* t271848 = array(1); spread(t271848, q2_112520); const Value t271848r = call(bk_112515, undefined, t271848->a, uint32_t(t271848->n)); keep(t271848); t271848r; })); const Value t271847r = invoke(t271846, NM(276), SITE(178634), t271847->a, uint32_t(t271847->n)); keep(t271847); t271847r; }); });
 } else { (void)({ const Value t271849 = c2_112506; ({ Arr* t271850 = array(1); spread(t271850, ({ Arr* t271851 = array(1); spread(t271851, q2_112520); const Value t271851r = call(bk_112515, undefined, t271851->a, uint32_t(t271851->n)); keep(t271851); t271851r; })); const Value t271850r = invoke(t271849, NM(326), SITE(178635), t271850->a, uint32_t(t271850->n)); keep(t271850); t271850r; }); });
 }
}
(void)({ const Value t271852 = c2_112506; invoke(t271852, NM(291), SITE(178636), nullptr, uint32_t(0)); });
(void)f19568(Value(0.46), Value(0.74), 0.84, 0.9, listed({Value(38.0), Value(42.0), Value(46.0)}), ink2_112504, c2_112506, x_112501, m3_112503, y_112502);
}
} else {
{ double i_112521 = 0.0;
for (; (i_112521 < 7.0); (i_112521 = (i_112521 + 1.0))) {
(void)({ double t271854 = (2.62 - (i_112521 * 0.28)); double t271855 = (2.74 - (i_112521 * 0.28)); f19568(Value((-0.16)), Value((-0.08)), t271854, t271855, ((i_112521 < 5.0) ? listed({Value(104.0), Value(88.0), Value(52.0)}) : ((i_112521 == 5.0) ? listed({Value(34.0), Value(84.0), Value(58.0)}) : listed({Value(100.0), Value(38.0), Value(32.0)}))), ink2_112504, c2_112506, x_112501, m3_112503, y_112502); });
} }
}
return undefined;
}
// function 165271
Value w19595(const Call& c) { (void)c;   const Value to2_112592 = c.fn->held_()[0]; const Value x_112566 = c.fn->held_()[1];  Value q2_112607 = c[0]; Value i_112608 = c[1]; 
const Value t271986 = listOf(({ const Value t271985[] = {q2_112607}; call(to2_112592, undefined, t271985, uint32_t(1)); })); Value u_112609 = element(t271986, 0.0); Value v_112610 = element(t271986, 1.0);
if (truthy(i_112608)) {
(void)({ const Value t271987 = x_112566; ({ const Value t271988[] = {u_112609, v_112610}; invoke(t271987, NM(276), SITE(178728), t271988, uint32_t(2)); }); });
} else {
(void)({ const Value t271989 = x_112566; ({ const Value t271990[] = {u_112609, v_112610}; invoke(t271989, NM(326), SITE(178729), t271990, uint32_t(2)); }); });
}
return undefined;
}
// put 166943
Value w19718(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value T6_113174 = get(self, NM(807), SITE(180590)); Value y_113175 = get(get(self, NM(150), SITE(180591)), NM(8), SITE(180592)); Value q2_113176 = ({ const Value t273769 = self; invoke(t273769, NM(707), SITE(180593), nullptr, uint32_t(0)); });
(void)({ const Value t273772 = (less(y_113175, Value(0.0), 0) ? Value((num(y_113175) / 2.4)) : ({ const Value t273770 = get(T6_113174, NM(1520), SITE(180594)); ({ const Value t273771[] = {Value((num(y_113175) / G.LANE_288)), q2_113176}; invoke(t273770, NM(143), SITE(180595), t273771, uint32_t(2)); }); })); set(T6_113174, NM(143), t273772, SITE(180596)); t273772; });
(void)({ const double t273774 = (truthy(get(get(self, NM(150), SITE(180599)), NM(710), SITE(180600))) ? ({ Value t273773 = get(get(self, NM(150), SITE(180597)), NM(866), SITE(180598)); (num(t273773) / G.LANE_288); }) : 0.0); set(T6_113174, NM(1592), Value(t273774), SITE(180601)); t273774; });
(void)({ const Value t273775 = get(get(self, NM(150), SITE(180602)), NM(867), SITE(180603)); set(T6_113174, NM(3033), t273775, SITE(180604)); t273775; });
(void)({ const double t273776 = 0.0; set(T6_113174, NM(1931), Value(t273776), SITE(180605)); t273776; });
(void)({ const Value t273777 = null; set(T6_113174, NM(1642), t273777, SITE(180606)); t273777; });
return undefined;
}
// m3 168487
Value f19841(Value q2_113771) { Globals& G = *now_; 
return (less(get(G.U_21, NM(152), SITE(183259)), Value(1.0), 0) ? add(Value(Jmax(1.0, Jround((std::fabs(num(q2_113771)) * 3.2808)))), TX(2045)) : add(Value(Jmax(1.0, Jround(std::fabs(num(q2_113771))))), TX(1967)));
}
// cell3 168977
double f19890(Value q2_114074, double tight2_114070) { 
return (equal(element(q2_114074, 0.0), TX(5459)) ? (56.0 - (tight2_114070 / 2.0)) : ((equal(element(q2_114074, 0.0), TX(5451)) || equal(element(q2_114074, 0.0), TX(5460))) ? 38.0 : (52.0 - (tight2_114070 * 1.25))));
}
// constructor 169550
Value w19946(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_114327 = c[0]; Value o_114328 = c[1]; 
Box* loop2_114336 = box();
(void)({ const Value t277796 = el2_114327; set(self, NM(547), t277796, SITE(184947)); t277796; });
(void)({ const Value t277797 = o_114328; set(self, NM(171), t277797, SITE(184948)); t277797; });
Value N8_114329 = get(o_114328, NM(1339), SITE(184949));
(void)({ const Value t277798 = (truthy(N8_114329) ? lengthOf(N8_114329, SITE(184950)) : Value(G.PAGES_5616)); set(self, NM(126), t277798, SITE(184951)); t277798; });
(void)({ const double t277799 = 0.0; set(self, NM(174), Value(t277799), SITE(184952)); t277799; });
(void)({ const double t277801 = ({ const double t277800 = 0.0; set(self, NM(81), Value(t277800), SITE(184953)); t277800; }); set(self, NM(2140), Value(t277801), SITE(184954)); t277801; });
(void)({ const double t277803 = ({ const double t277802 = 1.0; set(self, NM(7), Value(t277802), SITE(184955)); t277802; }); set(self, NM(753), Value(t277803), SITE(184956)); t277803; });
(void)({ const double t277804 = 0.0; set(self, NM(2877), Value(t277804), SITE(184957)); t277804; });
(void)({ const double t277805 = 0.0; set(self, NM(762), Value(t277805), SITE(184958)); t277805; });
(void)({ const Value t277806 = TX(771); set(self, NM(1230), t277806, SITE(184959)); t277806; });
(void)({ const Value t277807 = Value(object()); set(self, NM(446), t277807, SITE(184960)); t277807; });
(void)({ const Value t277808 = Value(object()); set(self, NM(4293), t277808, SITE(184961)); t277808; });
(void)({ const Value t277809 = Value(array()); set(self, NM(3394), t277809, SITE(184962)); t277809; });
(void)({ const Value t277810 = construct(G.Beat_250, nullptr, uint32_t(0)); set(self, NM(1054), t277810, SITE(184963)); t277810; });
(void)({ const double t277811 = (-99.0); set(self, NM(1311), Value(t277811), SITE(184964)); t277811; });
(void)({ const double t277812 = 0.0; set(self, NM(152), Value(t277812), SITE(184965)); t277812; });
(void)({ const double t277813 = 0.0; set(self, NM(1990), Value(t277813), SITE(184966)); t277813; });
(void)({ const double t277814 = 0.0; set(self, NM(2792), Value(t277814), SITE(184967)); t277814; });
(void)({ const double t277815 = 0.0; set(self, NM(2784), Value(t277815), SITE(184968)); t277815; });
(void)({ const Value t277816 = null; set(self, NM(4294), t277816, SITE(184969)); t277816; });
Value last4_114330 = (truthy(get(o_114328, NM(1398), SITE(184971))) ? glue({TX(14800)}) : glue({TX(14801), (truthy(get(o_114328, NM(1763), SITE(184970))) ? TX(3149) : TX(14802)), TX(5149)}));
(void)({ const Value t277847 = ({ Value t277846 = (truthy(N8_114329) ? ({ const Value t277819 = ({ const Value t277817 = N8_114329; ({ const Value t277818[] = {Value(function(w19947, "", 2, {N8_114329, o_114328}, 2))}; invoke(t277817, NM(16), SITE(184972), t277818, uint32_t(1)); }); }); ({ const Value t277820[] = {TX(2)}; invoke(t277819, NM(17), SITE(184973), t277820, uint32_t(1)); }); }) : glue({TX(14803), get(G.SAY6_5623, NM(233), SITE(184974)), TX(14804), ({ const Value t277821[] = {Value((-1.0))}; call(G.arrow_5626, undefined, t277821, uint32_t(1)); }), TX(14805), ({ const Value t277822[] = {Value(1.0)}; call(G.arrow_5626, undefined, t277822, uint32_t(1)); }), TX(14806), ({ const Value t277825 = ({ const Value t277823 = G.LANDS7_5618; ({ const Value t277824[] = {Value(function(w19949, "", 1, {o_114328}, 2))}; invoke(t277823, NM(16), SITE(184975), t277824, uint32_t(1)); }); }); ({ const Value t277826[] = {TX(2)}; invoke(t277825, NM(17), SITE(184976), t277826, uint32_t(1)); }); }), TX(14807), ({ const Value t277829 = ({ const Value t277827 = G.VIEWS2_5620; ({ const Value t277828[] = {Value(function(w19950, "", 1, {}, 2))}; invoke(t277827, NM(16), SITE(184977), t277828, uint32_t(1)); }); }); ({ const Value t277830[] = {TX(2)}; invoke(t277829, NM(17), SITE(184978), t277830, uint32_t(1)); }); }), TX(14808), ({ const Value t277833 = ({ const Value t277831 = G.DO2_5621; ({ const Value t277832[] = {Value(function(w19951, "", 1, {}, 2))}; invoke(t277831, NM(16), SITE(184979), t277832, uint32_t(1)); }); }); ({ const Value t277834[] = {TX(2)}; invoke(t277833, NM(17), SITE(184980), t277834, uint32_t(1)); }); }), TX(14809), (truthy(get(o_114328, NM(1398), SITE(184981))) ? TX(14810) : TX(14811)), TX(14812), ({ const Value t277837 = ({ const Value t277835 = G.REAL_5622; ({ const Value t277836[] = {Value(function(w19952, "", 2, {o_114328}, 2))}; invoke(t277835, NM(16), SITE(184982), t277836, uint32_t(1)); }); }); ({ const Value t277838[] = {TX(2)}; invoke(t277837, NM(17), SITE(184983), t277838, uint32_t(1)); }); }), TX(14813), ({ const Value t277839 = get(o_114328, NM(1962), SITE(184984)); truthy(t277839) ? t277839 : TX(2); }), TX(14814), last4_114330, (truthy(get(o_114328, NM(1398), SITE(184985))) ? TX(14815) : TX(2)), TX(2849)})); add(t277846, glue({TX(14816), (less(get(self, NM(126), SITE(184986)), Value(1.0), 1) ? TX(2) : TX(14817)), TX(14818), (less(get(self, NM(126), SITE(184987)), Value(1.0), 1) ? TX(2) : TX(14817)), TX(5098), ({ const Value t277844 = ({ const Value t277842 = ({ const Value t277840 = global(NM(122), SITE(184988)); ({ const Value t277841[] = {made(SHAPE(6), {get(self, NM(126), SITE(184989))})}; invoke(t277840, NM(123), SITE(184990), t277841, uint32_t(1)); }); }); ({ const Value t277843[] = {Value(function(w19953, "", 0, {}, 2))}; invoke(t277842, NM(16), SITE(184991), t277843, uint32_t(1)); }); }); ({ const Value t277845[] = {TX(2)}; invoke(t277844, NM(17), SITE(184992), t277845, uint32_t(1)); }); }), TX(14819)})); }); set(el2_114327, NM(108), t277847, SITE(184993)); t277847; });

(void)({ const Value t277851 = ({ Arr* t277848 = array(1); spread(t277848, ({ const Value t277849 = el2_114327; ({ const Value t277850[] = {TX(14820)}; invoke(t277849, NM(2590), SITE(184994), t277850, uint32_t(1)); }); })); Value{t277848}; }); set(self, NM(4295), t277851, SITE(184995)); t277851; });
(void)({ const Value t277855 = ({ Arr* t277852 = array(1); spread(t277852, ({ const Value t277853 = el2_114327; ({ const Value t277854[] = {TX(14821)}; invoke(t277853, NM(2590), SITE(184996), t277854, uint32_t(1)); }); })); Value{t277852}; }); set(self, NM(1056), t277855, SITE(184997)); t277855; });
(void)({ const Value t277856 = f19954(TX(14822), el2_114327); set(self, NM(186), t277856, SITE(184998)); t277856; });
(void)({ const Value t277861 = ({ Value t277858; t277858 = ({ const Value t277859 = get(self, NM(186), SITE(184999)); if (t277859.none()) goto L277857; ({ const Value t277860[] = {TX(20), made(SHAPE(2777), {Value(true)})}; invoke(t277859, NM(43), SITE(185000), t277860, uint32_t(2)); }); }); L277857: t277858; }); set(self, NM(1401), t277861, SITE(185001)); t277861; });
(void)({ const Value t277862 = f19954(TX(14823), el2_114327); set(self, NM(1182), t277862, SITE(185002)); t277862; });
(void)({ const bool t277863 = false; set(el2_114327, NM(1167), Value(t277863), SITE(185003)); t277863; });
(void)({ Value t277865 = f19954(TX(14824), el2_114327); ({ const Value t277864 = Value(function(w19955, "", 0, {self}, 2)); set(t277865, NM(3893), t277864, SITE(185004)); t277864; }); });
(void)({ Value t277867 = f19954(TX(14825), el2_114327); ({ const Value t277866 = Value(function(w19956, "", 0, {self}, 2)); set(t277867, NM(3893), t277866, SITE(185005)); t277866; }); });
if (!truthy(N8_114329)) {
(void)({ Value t277869 = f19954(TX(14826), el2_114327); ({ const Value t277868 = Value(function(w19957, "", 0, {self}, 2)); set(t277869, NM(3893), t277868, SITE(185006)); t277868; }); });
}
for (Walk t277870(({ const Value t277871 = el2_114327; ({ const Value t277872[] = {TX(14827)}; invoke(t277871, NM(2590), SITE(185007), t277872, uint32_t(1)); }); })); t277870.next();) { Value b_114350 = t277870.now();
(void)({ const Value t277873 = Value(function(w19958, "", 0, {b_114350, self}, 2)); set(b_114350, NM(3893), t277873, SITE(185008)); t277873; });
}
for (Walk t277874(({ const Value t277875 = el2_114327; ({ const Value t277876[] = {TX(14828)}; invoke(t277875, NM(2590), SITE(185009), t277876, uint32_t(1)); }); })); t277874.next();) { Value b_114351 = t277874.now();
(void)({ const Value t277877 = Value(function(w19959, "", 0, {b_114351, self}, 2)); set(b_114351, NM(3893), t277877, SITE(185010)); t277877; });
}
Box* f3_114332 = box(null);
Value down5_114333 = Value(function(w19960, "down5", 1, {Value(reinterpret_cast<uint64_t>(f3_114332), 0), self}, 2)); Value move3_114334 = Value(function(w19961, "move3", 1, {Value(reinterpret_cast<uint64_t>(f3_114332), 0), el2_114327, self}, 2));
Value up6_114335 = Value(function(w19962, "up6", 1, {Value(reinterpret_cast<uint64_t>(f3_114332), 0), self}, 2));
(void)({ const Value t277878 = listed({listed({TX(5109), down5_114333}), listed({TX(5110), move3_114334}), listed({TX(5111), up6_114335}), listed({TX(5112), up6_114335})}); set(self, NM(1217), t277878, SITE(185011)); t277878; });
for (Walk t277879(get(self, NM(1217), SITE(185012))); t277879.next();) { const Value t277880 = listOf(t277879.now()); Value k_114364 = element(t277880, 0.0); Value g_114365 = element(t277880, 1.0);
(void)({ const Value t277881 = el2_114327; ({ const Value t277882[] = {k_114364, g_114365}; invoke(t277881, NM(2572), SITE(185013), t277882, uint32_t(2)); }); });
}
(void)({ const Value t277883 = Value(function(w19964, "", 1, {self}, 2)); set(self, NM(1159), t277883, SITE(185014)); t277883; });
(void)({ const Value t277884 = el2_114327; ({ const Value t277885[] = {TX(4714), get(self, NM(1159), SITE(185015)), Value(true)}; invoke(t277884, NM(2572), SITE(185016), t277885, uint32_t(3)); }); });
for (Walk t277886((truthy(N8_114329) ? ({ const Value t277889 = ({ const Value t277887 = N8_114329; ({ const Value t277888[] = {Value(function(w19965, "", 1, {}, 2))}; invoke(t277887, NM(70), SITE(185017), t277888, uint32_t(1)); }); }); ({ const Value t277890[] = {Value(function(w19966, "", 1, {}, 2))}; invoke(t277889, NM(16), SITE(185018), t277890, uint32_t(1)); }); }) : ({ Arr* t277891 = array(4); t277891->push(TX(2744)); spread(t277891, G.LANDS7_5618); spread(t277891, ({ const Value t277892 = G.VIEWS2_5620; ({ const Value t277893[] = {Value(function(w19967, "", 1, {}, 2))}; invoke(t277892, NM(16), SITE(185019), t277893, uint32_t(1)); }); })); spread(t277891, ({ const Value t277894 = G.DO2_5621; ({ const Value t277895[] = {Value(function(w19968, "", 1, {}, 2))}; invoke(t277894, NM(16), SITE(185020), t277895, uint32_t(1)); }); })); Value{t277891}; }))); t277886.next();) { Value n3_114371 = t277886.now();
(void)({ const Value t277896 = self; ({ const Value t277897[] = {n3_114371}; invoke(t277896, NM(1329), SITE(185021), t277897, uint32_t(1)); }); });
}
(void)({ const Value t277898 = self; invoke(t277898, NM(1002), SITE(185022), nullptr, uint32_t(0)); });
loop2_114336->v = Value(function(w19969, "loop2", 1, {Value(reinterpret_cast<uint64_t>(loop2_114336), 0), self}, 2));
(void)({ const Value t277899[] = {loop2_114336->v}; call(global(NM(2648), SITE(185023)), undefined, t277899, uint32_t(1)); });
return self;
}
// stripe 169896
Value f19996(double a2_114482, double b_114483, double long4_114484, double every2_114485, Value col_114486, double near14_114487, double far8_114488, Value x_114439, Value S44_114453, double vx_114446, double eye5_114458, double bend4_114454, double K2_114456, double hy2_114447, double high4_114452) { if (missing(near14_114487)) near14_114487 = 1.4; if (missing(far8_114488)) far8_114488 = 150.0; 
(void)({ const Value t278345 = col_114486; set(x_114439, NM(27), t278345, SITE(185515)); t278345; });
(void)({ const Value t278346 = x_114439; invoke(t278346, NM(119), SITE(185516), nullptr, uint32_t(0)); });
{ double i_114489 = std::floor((num(add(S44_114453, Value(near14_114487))) / every2_114485));
for (; (((i_114489 * every2_114485) - num(S44_114453)) < far8_114488); (i_114489 = (i_114489 + 1.0))) {
{
double z0_114490 = Jmax(near14_114487, ((i_114489 * every2_114485) - num(S44_114453))); double z1_114491 = Jmin(far8_114488, (((i_114489 * every2_114485) + long4_114484) - num(S44_114453)));
if ((z1_114491 <= z0_114490)) {
continue;
}
(void)({ const Value t278348 = x_114439; ({ const Value t278349[] = {Value(f19993(a2_114482, Value(z0_114490), vx_114446, eye5_114458, bend4_114454, K2_114456)), Value(f19994(Value(z0_114490), hy2_114447, high4_114452, K2_114456))}; invoke(t278348, NM(326), SITE(185517), t278349, uint32_t(2)); }); });
(void)({ const Value t278350 = x_114439; ({ const Value t278351[] = {Value(f19993(b_114483, Value(z0_114490), vx_114446, eye5_114458, bend4_114454, K2_114456)), Value(f19994(Value(z0_114490), hy2_114447, high4_114452, K2_114456))}; invoke(t278350, NM(276), SITE(185518), t278351, uint32_t(2)); }); });
(void)({ const Value t278352 = x_114439; ({ const Value t278353[] = {Value(f19993(b_114483, Value(z1_114491), vx_114446, eye5_114458, bend4_114454, K2_114456)), Value(f19994(Value(z1_114491), hy2_114447, high4_114452, K2_114456))}; invoke(t278352, NM(276), SITE(185519), t278353, uint32_t(2)); }); });
(void)({ const Value t278354 = x_114439; ({ const Value t278355[] = {Value(f19993(a2_114482, Value(z1_114491), vx_114446, eye5_114458, bend4_114454, K2_114456)), Value(f19994(Value(z1_114491), hy2_114447, high4_114452, K2_114456))}; invoke(t278354, NM(276), SITE(185520), t278355, uint32_t(2)); }); });
(void)({ const Value t278356 = x_114439; invoke(t278356, NM(277), SITE(185521), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t278357 = x_114439; invoke(t278357, NM(204), SITE(185522), nullptr, uint32_t(0)); });
return undefined;
}
// letGo 170341
Value w20042(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
for (Walk t278815(listed({TX(5217), TX(5218), TX(4928), TX(3007)})); t278815.next();) { Value n3_114664 = t278815.now();
if (truthy(element(get(self, NM(296), SITE(185894)), n3_114664))) {
{
(void)({ const double t278816 = 0.0; put(get(self, NM(296), SITE(185895)), n3_114664, Value(t278816)); t278816; });
(void)({ const Value t278817 = get(self, NM(140), SITE(185896)); ({ const Value t278818[] = {n3_114664, Value(0.0)}; invoke(t278817, NM(820), SITE(185897), t278818, uint32_t(2)); }); });
}
}
}
for (Keys t278819(get(self, NM(1313), SITE(185898))); t278819.next();) { Value a2_114665 = t278819.now();
if (truthy(element(get(self, NM(1313), SITE(185899)), a2_114665))) {
(void)({ Value t278821; t278821 = ({ const Value t278822 = element(get(get(self, NM(140), SITE(185900)), NM(2205), SITE(185901)), a2_114665); if (t278822.none()) goto L278820; const Value t278823 = get(t278822, NM(145), SITE(185902)); if (t278823.none()) goto L278820; call(t278823, t278822, nullptr, uint32_t(0)); }); L278820: t278821; });
}
}
(void)({ const Value t278824 = Value(object()); set(self, NM(1313), t278824, SITE(185903)); t278824; });
return undefined;
}
// beat3 170448
Value w20056(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value f3_114702 = c[0]; 
return Value((Jmod((num(get(self, NM(807), SITE(186034))) * num(f3_114702)), 1.0) < 0.5));
}
// lines 172694
Value w20294(const Call& c) { (void)c;      
return listed({listed({TX(2), TX(15477)}), listed({TX(15234), TX(15478), TX(14978)}), listed({TX(2), TX(15479)}), listed({TX(15480), TX(15481), TX(15482)}), listed({TX(248), TX(1400)}), listed({TX(2), TX(15483)}), listed({TX(248), TX(15484)}), listed({TX(2679), TX(15485), TX(15486)}), listed({TX(2679), TX(15487), TX(15488)}), listed({TX(2679), TX(15489), TX(15490)})});
}
// log 172803
Value w20321(const Call& c) { (void)c;      
return TX(15619);
}
// log 172946
Value w20354(const Call& c) { (void)c;     Value x_115330 = c[0]; Value k_115331 = c[1]; Value was_115332 = c[2]; 
return (truthy(was_115332) ? TX(15760) : TX(15761));
}
// wet5 174381
Value w20586(const Call& c) { Globals& G = *now_; (void)c;     Value q2_115693 = c[0]; 
return ({ const bool t281100 = equal(get(q2_115693, NM(152), SITE(188342)), TX(776)); t281100 ? Value(t281100) : ({ const Value t281098 = G.OPEN6_5918; ({ const Value t281099[] = {get(q2_115693, NM(532), SITE(188343))}; invoke(t281098, NM(443), SITE(188344), t281099, uint32_t(1)); }); }); });
}
// text 174559
Value w20638(const Call& c) { Globals& G = *now_; (void)c;     Value r4_115758 = c[0]; 
return glue({({ const Value t281190[] = {({ const Value t281191[] = {r4_115758}; call(G.he_5828, undefined, t281191, uint32_t(1)); })}; call(G.cap3_5830, undefined, t281190, uint32_t(1)); }), TX(15990), ({ const Value t281192[] = {r4_115758}; call(G.he_5828, undefined, t281192, uint32_t(1)); }), TX(15991)});
}
// jobShow 174622
Value w20701(const Call& c) { (void)c;     Value s2_115801 = c[0]; 
return ({ const Value t281272 = get(s2_115801, NM(233), SITE(188506)); truthy(t281272) ? t281272 : null; });
}
// function 175625
Value w20834(const Call& c) { Globals& G = *now_; (void)c;     Value i_116148 = c[0]; 
return element(G.T5_5772, i_116148);
}
// ran2 176631
Value w20876(const Call& c) { Globals& G = *now_; (void)c;     Value e_116240 = c[0]; 
Value l_116241 = ({ const Value t282762 = get(e_116240, NM(2104), SITE(189693)); ({ const Value t282763[] = {Value((-1.0))}; invoke(t282762, NM(81), SITE(189694), t282763, uint32_t(1)); }); });
return (truthy(l_116241) ? ({ Arr* t282764 = array(3); t282764->push(listed({TX(14399), (truthy(({ const Value t282766 = get(l_116241, NM(1600), SITE(189696)); truthy(t282766) ? t282766 : Value(!looseEqual(get(l_116241, NM(2105), SITE(189697)), null)); })) ? ({ const Value t282765[] = {get(l_116241, NM(1600), SITE(189695)), Value(3.0)}; call(G.sec5_5758, undefined, t282765, uint32_t(2)); }) : TX(2921))})); t282764->push(listed({TX(5451), (looseEqual(get(l_116241, NM(2105), SITE(189699)), null) ? TX(2921) : ({ const Value t282767[] = {get(l_116241, NM(2105), SITE(189698)), Value(3.0)}; call(G.sec5_5758, undefined, t282767, uint32_t(2)); }))})); spread(t282764, (truthy(get(l_116241, NM(2306), SITE(189701))) ? listed({listed({TX(16301), ({ const Value t282768[] = {get(l_116241, NM(2306), SITE(189700))}; call(G.sec5_5758, undefined, t282768, uint32_t(1)); })})}) : Value(array()))); Value{t282764}; }) : Value(array()));
}
// guard 176639
Value w20881(const Call& c) { (void)c;     Value s2_116250 = c[0]; Value c2_116251 = c[1]; 
if ((((!truthy(get(c2_116251, NM(442), SITE(189703))) && less(get(c2_116251, NM(718), SITE(189704)), Value(0.0), 1)) && !truthy(get(c2_116251, NM(2345), SITE(189705)))) && ({ Value t282775 = get(s2_116250, NM(2121), SITE(189706)); less(t282775, get(c2_116251, NM(718), SITE(189707)), 0); }))) {
(void)({ const Value t282776 = TX(3527); set(c2_116251, NM(442), t282776, SITE(189708)); t282776; });
}
if (((!truthy(get(c2_116251, NM(442), SITE(189709))) && less(get(c2_116251, NM(2188), SITE(189710)), Value(0.0), 1)) && ({ Value t282779 = get(s2_116250, NM(2188), SITE(189711)); less(t282779, Value(({ Value t282778 = get(c2_116251, NM(2188), SITE(189712)); Jmin(num(t282778), num(({ const Value t282777 = get(c2_116251, NM(177), SITE(189713)); truthy(t282777) ? t282777 : get(c2_116251, NM(2188), SITE(189714)); }))); })), 0); }))) {
(void)({ const Value t282780 = TX(3200); set(c2_116251, NM(442), t282780, SITE(189715)); t282780; });
}
return c2_116251;
}
// function 176720
Value w20912(const Call& c) { Globals& G = *now_; (void)c;     Value x_116328 = c[0]; 
return ({ const Value t283271[] = {x_116328}; call(G.sec5_5758, undefined, t283271, uint32_t(1)); });
}
// go 178506
Value w21240(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_117073 = c[0]; Value t285592 = c[1]; if (t285592.undef()) t285592 = Value(1.15); Value v_117074 = t285592; Value t285593 = c[2]; if (t285593.undef()) t285593 = Value(object()); Value o_117075 = t285593; 
if ((std::fabs((num(x_117073) - num(get(self, NM(7), SITE(192772))))) > 0.03)) {
{
(void)({ const Value t285594 = get(self, NM(152), SITE(192773)); ({ const Value t285595[] = {listed({get(self, NM(174), SITE(192774)), get(self, NM(7), SITE(192775)), TX(509), o_117075})}; invoke(t285594, NM(2), SITE(192776), t285595, uint32_t(1)); }); });
(void)({ const Value t285596 = self; const Value t285598 = get(t285596, NM(174), SITE(192777)); const Value t285599 = add(t285598, Value((std::fabs((num(x_117073) - num(get(self, NM(7), SITE(192778))))) / num(v_117074)))); set(t285596, NM(174), t285599, SITE(192779)); t285599; });
(void)({ const Value t285600 = (truthy(get(o_117075, NM(158), SITE(192782))) ? get(self, NM(370), SITE(192780)) : Value(Jsign((num(x_117073) - num(get(self, NM(7), SITE(192781))))))); set(self, NM(370), t285600, SITE(192783)); t285600; });
(void)({ const Value t285601 = x_117073; set(self, NM(7), t285601, SITE(192784)); t285601; });
}
}
return self;
}
// RARE 178548
Value w21256(const Call& c) { Globals& G = *now_; (void)c;      
return G.RARE3_6164;
}
// stands3 179224
Value w21329(const Call& c) { Globals& G = *now_; (void)c;     Value p_117240 = c[0]; Value G23_117241 = c[1]; Value up6_117242 = c[2]; Value a2_117243 = c[3]; 
Value deck4_117244 = ({ Value t286052; t286052 = ({ const Value t286053 = a2_117243; if (t286053.none()) goto L286051; get(t286053, NM(1253), SITE(193030)); }); L286051: t286052; });
if (truthy(({ const Value t286056 = ({ const Value t286055 = ({ const Value t286054[] = {G23_117241}; call(G.fits_6121, undefined, t286054, uint32_t(1)); }); !truthy(t286055) ? t286055 : Value(!equal(deck4_117244, ({ 0.0; undefined; }))); }); !truthy(t286056) ? t286056 : Value(((num(up6_117242) - num(deck4_117244)) > 0.04)); }))) {
for (Walk t286057(get(G23_117241, NM(1851), SITE(193031))); t286057.next();) { Value m3_117245 = t286057.now();
(void)({ const Value t286058 = p_117240; ({ const Value t286059[] = {m3_117245, deck4_117244, Value(function(w21330, "", 1, {up6_117242, deck4_117244, G23_117241}, 2))}; invoke(t286058, NM(638), SITE(193032), t286059, uint32_t(3)); }); });
}
} else {
if (equal(get(G23_117241, NM(83), SITE(193033)), TX(776))) {
(void)({ const Value t286060 = p_117240; ({ const Value t286061[] = {get(G23_117241, NM(2149), SITE(193034)), Value(0.0), Value(function(w21331, "", 1, {up6_117242, G23_117241}, 2))}; invoke(t286060, NM(638), SITE(193035), t286061, uint32_t(3)); }); });
} else {
if (!truthy(({ const Value t286062[] = {G23_117241}; call(G.fits_6121, undefined, t286062, uint32_t(1)); }))) {
for (Walk t286063(get(G23_117241, NM(1851), SITE(193036))); t286063.next();) { Value m3_117249 = t286063.now();
(void)({ const Value t286064 = p_117240; ({ const Value t286065[] = {m3_117249, Value(0.0), Value(function(w21332, "", 1, {up6_117242, G23_117241}, 2))}; invoke(t286064, NM(638), SITE(193037), t286065, uint32_t(3)); }); });
}
}
}
}
return undefined;
}
// function 179633
Value w21402(const Call& c) { (void)c;   const double x_117443 = num(c.fn->held_()[0]);  Value p_117447 = c[0]; 
return ({ const Value t286481 = p_117447; ({ const Value t286482[] = {Value((x_117443 + 0.22)), Value(1.24), Value(function(w21403, "", 1, {}, 2))}; invoke(t286481, NM(638), SITE(193397), t286482, uint32_t(3)); }); });
}
// function 179700
Value w21424(const Call& c) { Globals& G = *now_; (void)c;     Value c2_117493 = c[0]; 
const Value t286636 = c2_117493; needObject(t286636); Value P15_117494 = get(t286636, NM(892), SITE(193507)); Value w_117495 = ({ const Value t286637[] = {TX(3160), get(P15_117494, NM(690), SITE(193508))}; construct(G.Way2_6083, t286637, uint32_t(2)); });
(void)({ const Value t286646 = ({ const Value t286644 = ({ const Value t286642 = ({ const Value t286640 = ({ const Value t286638 = w_117495; ({ const Value t286639[] = {Value(1.0)}; invoke(t286638, NM(169), SITE(193509), t286639, uint32_t(1)); }); }); ({ const Value t286641[] = {TX(509), Value(3.4), made(SHAPE(2950), {made(SHAPE(1709), {listed({Value(0.24), Value(0.08)}), listed({Value(0.2), Value((-0.1))}), Value(0.1)}), TX(4248)})}; invoke(t286640, NM(1140), SITE(193510), t286641, uint32_t(3)); }); }); ({ const Value t286643[] = {TX(4670), Value(2.4), made(SHAPE(1041), {made(SHAPE(2951), {Value(0.14), listed({Value(0.2), Value(0.1)}), Value(0.2)})})}; invoke(t286642, NM(1140), SITE(193511), t286643, uint32_t(3)); }); }); ({ const Value t286645[] = {TX(1265), Value(1.6)}; invoke(t286644, NM(1140), SITE(193512), t286645, uint32_t(2)); }); }); invoke(t286646, NM(101), SITE(193513), nullptr, uint32_t(0)); });
return made(SHAPE(2942), {get(w_117495, NM(174), SITE(193514)), listed({listed({Value(4.0), TX(3160), TX(16965)})}), ({ const Value t286647 = G.RING_6161; ({ const Value t286648[] = {Value(function(w21425, "", 1, {}, 2))}; invoke(t286647, NM(16), SITE(193515), t286648, uint32_t(1)); }); }), Value(function(w21426, "at", 1, {w_117495, P15_117494}, 2))});
}
// PLACES 179795
Value w21477(const Call& c) { Globals& G = *now_; (void)c;      
return G.PLACES7_6180;
}
// on6 180327
Value w21529(const Call& c) { (void)c;     Value t_117650 = c[0]; Value a2_117651 = c[1]; Value b_117652 = c[2]; 
return Value((less(t_117650, a2_117651, 3) && less(t_117650, b_117652, 0)));
}
// function 180967
Value w21591(const Call& c) { (void)c;   const Value c2_117802 = c.fn->held_()[0]; const double u_117803 = num(c.fn->held_()[1]);  Value p_117805 = c[0]; 
if (truthy(get(get(c2_117802, NM(103), SITE(194188)), NM(4418), SITE(194189)))) {
return undefined;
}
(void)({ const Value t287562 = p_117805; ({ const Value t287563[] = {Value(0.0), Value((-0.0 - ((u_117803 * u_117803) * 0.22))), Value(0.006), Value(0.011), TX(17094), Value(0.0)}; invoke(t287562, NM(472), SITE(194190), t287563, uint32_t(6)); }); });
return undefined;
}
// function 181812
Value w21743(const Call& c) { (void)c;     Value a3_118213 = c[0]; Value b_118214 = c[1]; 
return (({ Value t288762 = element(b_118214, 0.0); less(t288762, element(a3_118213, 0.0), 1); }) ? b_118214 : a3_118213);
}
// function 181944
Value w21778(const Call& c) { Globals& G = *now_; (void)c;   const Value G23_118279 = c.fn->held_()[0]; const Value t_118280 = c.fn->held_()[1]; const Value run9_118281 = c.fn->held_()[2];  Value p_118282 = c[0]; 
return ({ const Value t288885[] = {p_118282, Value((num(get(G23_118279, NM(394), SITE(195039))) - 0.3)), made(SHAPE(1022), {t_118280, run9_118281})}; call(G.dropped_6269, undefined, t288885, uint32_t(3)); });
}
// nuts 182619
Value w21808(const Call& c) { Globals& G = *now_; (void)c;     Value p_118379 = c[0]; Value x_118380 = c[1]; Value y_118381 = c[2]; Value t_118382 = c[3]; Value t289051 = c[4]; if (t289051.undef()) t289051 = Value(0.054); Value r4_118383 = t289051; Value one11_118384 = c[5]; 
if (truthy(one11_118384)) {
{
if (less(t_118382, Value(0.8), 0)) {
(void)({ const Value t289052 = p_118379; ({ const Value t289053[] = {x_118380, y_118381, Value(0.02), TX(4069), Value(0.8)}; invoke(t289052, NM(171), SITE(195134), t289053, uint32_t(5)); }); });
}
return undefined;
}
}
{ double n3_118385 = 0.0;
for (; (n3_118385 < 5.0); (n3_118385 = (n3_118385 + 1.0))) {
if (less(t_118382, Value(({ double t289055 = (n3_118385 + 1.0); (t289055 * G.NUT_6302); })), 0)) {
{
double a2_118386 = ((({ double t289056 = n3_118385; (t289056 * num(G.TAU78_6299)); }) / 5.0) + 0.3);
(void)({ const Value t289057 = p_118379; ({ const Value t289058[] = {add(x_118380, Value((std::cos(a2_118386) * num(r4_118383)))), add(y_118381, Value((std::sin(a2_118386) * num(r4_118383)))), Value(0.012), TX(4069), Value(0.6)}; invoke(t289057, NM(171), SITE(195135), t289058, uint32_t(5)); }); });
}
}
} }
return undefined;
}
// function 183541
Value w21902(const Call& c) { (void)c;     Value c2_118631 = c[0]; 
return get(get(c2_118631, NM(678), SITE(195553)), NM(1146), SITE(195554));
}
// function 183682
Value w21947(const Call& c) { (void)c;      
return Value(1.0);
}
// function 183701
Value w21964(const Call& c) { Globals& G = *now_; (void)c;     Value r4_118766 = c[0]; 
return listed({r4_118766, ({ const Value t289894 = get(element(G.OWN9_6281, r4_118766), NM(4430), SITE(195815)); truthy(t289894) ? t289894 : Value(array()); })});
}
// has 183861
Value w21981(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_118803 = c[0]; 
Value c2_118804 = ({ Value t290004; t290004 = element(({ const Value t290005 = get(self, NM(16), SITE(195920)); if (t290005.none()) goto L290003; get(t290005, NM(4001), SITE(195921)); }), id_118803); L290003: t290004; });
return Value((!!truthy(c2_118804) && !!truthy(({ Value t290007 = get(self, NM(4431), SITE(195922)); element(t290007, ({ const Value t290006 = element(c2_118804, 5.0); truthy(t290006) ? t290006 : Value(0.0); })); }))));
}
// save 184494
Value w22047(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ Value t290758; t290758 = ({ const Value t290759 = get(self, NM(2428), SITE(196626)); const Value t290760 = get(t290759, NM(35), SITE(196627)); if (t290760.none()) goto L290757; ({ const Value t290761[] = {get(self, NM(2855), SITE(196628))}; call(t290760, t290759, t290761, uint32_t(1)); }); }); L290757: t290758; });
return undefined;
}
// step 184560
Value w22060(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_119039 = c[0]; 
if (truthy(({ const bool t290875 = !truthy(get(self, NM(647), SITE(196750))); t290875 ? Value(t290875) : ({ const Value t290874 = get(self, NM(647), SITE(196751)); !truthy(t290874) ? t290874 : Value(!truthy(get(self, NM(142), SITE(196752)))); }); }))) {
return undefined;
}
(void)(dt_119039 = Value(Jmin(0.1, num(dt_119039))));
(void)({ const Value t290876 = self; const Value t290878 = get(t290876, NM(174), SITE(196753)); const Value t290879 = add(t290878, dt_119039); set(t290876, NM(174), t290879, SITE(196754)); t290879; });
Value c2_119040 = get(self, NM(1464), SITE(196755)); Value g_119041 = (truthy(({ Value t290895; t290895 = ({ const Value t290896 = get(self, NM(563), SITE(196769)); if (t290896.none()) goto L290894; get(t290896, NM(545), SITE(196770)); }); L290894: t290895; })) ? ({ const Value t290880 = self; ({ const Value t290881[] = {get(self, NM(545), SITE(196756))}; invoke(t290880, NM(386), SITE(196757), t290881, uint32_t(1)); }); }) : ({ const Value t290893 = ({ const Value t290890 = get(self, NM(428), SITE(196758)); truthy(t290890) ? t290890 : (truthy(({ const Value t290889 = ({ Value t290887; t290887 = ({ const Value t290888 = get(self, NM(2356), SITE(196764)); if (t290888.none()) goto L290886; get(t290888, NM(545), SITE(196765)); }); L290886: t290887; }); !truthy(t290889) ? t290889 : Value(equal(get(self, NM(2584), SITE(196766)), Value(2.0))); })) ? ({ const Value t290882 = self; ({ const Value t290883[] = {({ const Value t290884 = get(self, NM(2356), SITE(196759)); ({ const Value t290885[] = {get(get(self, NM(2356), SITE(196760)), NM(174), SITE(196761))}; invoke(t290884, NM(545), SITE(196762), t290885, uint32_t(1)); }); })}; invoke(t290882, NM(386), SITE(196763), t290883, uint32_t(1)); }); }) : null); }); truthy(t290893) ? t290893 : made(SHAPE(3019), {Value(1.0), Value(({ const double t290891 = (num(get(c2_119040, NM(4), SITE(196767))) / 2.0); truthy(t290891) ? t290891 : 0.0; })), Value(({ const double t290892 = (num(get(c2_119040, NM(140), SITE(196768))) / 2.0); truthy(t290892) ? t290892 : 0.0; }))}); })); double u_119042 = (1.0 - std::exp(((-num(dt_119039)) * 7.0)));
(void)({ const Value t290897 = c2_119040; const Value t290899 = get(t290897, NM(522), SITE(196771)); const Value t290900 = add(t290899, Value((({ Value t290901 = get(g_119041, NM(522), SITE(196772)); (num(t290901) - num(get(c2_119040, NM(522), SITE(196773)))); }) * u_119042))); set(t290897, NM(522), t290900, SITE(196774)); t290900; });
(void)({ const Value t290902 = c2_119040; const Value t290904 = get(t290902, NM(7), SITE(196775)); const Value t290905 = add(t290904, Value((({ Value t290906 = get(g_119041, NM(7), SITE(196776)); (num(t290906) - num(get(c2_119040, NM(7), SITE(196777)))); }) * u_119042))); set(t290902, NM(7), t290905, SITE(196778)); t290905; });
(void)({ const Value t290907 = c2_119040; const Value t290909 = get(t290907, NM(8), SITE(196779)); const Value t290910 = add(t290909, Value((({ Value t290911 = get(g_119041, NM(8), SITE(196780)); (num(t290911) - num(get(c2_119040, NM(8), SITE(196781)))); }) * u_119042))); set(t290907, NM(8), t290910, SITE(196782)); t290910; });
if ((std::fabs(({ Value t290912 = get(c2_119040, NM(522), SITE(196783)); (num(t290912) - num(get(g_119041, NM(522), SITE(196784)))); })) < 0.004)) {
(void)({ const Value t290913 = global(NM(50), SITE(196785)); ({ const Value t290914[] = {c2_119040, made(SHAPE(3025), {get(g_119041, NM(522), SITE(196786)), get(g_119041, NM(7), SITE(196787)), get(g_119041, NM(8), SITE(196788)), Value(true)})}; invoke(t290913, NM(55), SITE(196789), t290914, uint32_t(2)); }); });
} else {
(void)({ const bool t290915 = false; set(c2_119040, NM(757), Value(t290915), SITE(196790)); t290915; });
}
if (truthy(({ const Value t290920 = get(self, NM(428), SITE(196791)); !truthy(t290920) ? t290920 : Value((({ const Value t290916 = get(self, NM(428), SITE(196792)); const Value t290918 = get(t290916, NM(103), SITE(196793)); const double t290919 = (num(t290918) - num(dt_119039)); set(t290916, NM(103), Value(t290919), SITE(196794)); t290919; }) < 0.0)); }))) {
(void)({ const Value t290921 = self; invoke(t290921, NM(158), SITE(196795), nullptr, uint32_t(0)); });
}
if (truthy(({ const Value t290927 = get(self, NM(2253), SITE(196796)); !truthy(t290927) ? t290927 : Value(({ Value t290926 = ({ const Value t290922 = get(self, NM(2253), SITE(196797)); const Value t290924 = get(t290922, NM(174), SITE(196798)); const Value t290925 = add(t290924, dt_119039); set(t290922, NM(174), t290925, SITE(196799)); t290925; }); less(t290926, get(get(self, NM(2253), SITE(196800)), NM(103), SITE(196801)), 1); })); }))) {
(void)({ const Value t290928 = null; set(self, NM(2253), t290928, SITE(196802)); t290928; });
}
Value fire4_119043 = Value(function(w22061, "fire4", 3, {self}, 2)); Value r4_119044 = get(self, NM(563), SITE(196803));
(void)({ const Value t290929 = self; ({ const Value t290930[] = {dt_119039}; invoke(t290929, NM(2198), SITE(196804), t290930, uint32_t(1)); }); });
if (truthy(r4_119044)) {
{
Value a2_119051 = get(r4_119044, NM(125), SITE(196805));
(void)({ const Value t290931 = r4_119044; const Value t290933 = get(t290931, NM(125), SITE(196806)); const Value t290934 = add(t290933, dt_119039); set(t290931, NM(125), t290934, SITE(196807)); t290934; });
if (truthy(({ const Value t290939 = ({ Value t290936; t290936 = ({ const Value t290937 = get(r4_119044, NM(2427), SITE(196808)); if (t290937.none()) goto L290935; ({ const Value t290938[] = {Value(function(w22062, "", 1, {a2_119051, r4_119044}, 2))}; invoke(t290937, NM(73), SITE(196809), t290938, uint32_t(1)); }); }); L290935: t290936; }); !truthy(t290939) ? t290939 : get(self, NM(142), SITE(196810)); }))) {
(void)({ const Value t290940 = global(NM(50), SITE(196811)); ({ const Value t290941[] = {c2_119040, ({ const Value t290942 = self; ({ const Value t290943[] = {get(self, NM(545), SITE(196812))}; invoke(t290942, NM(386), SITE(196813), t290943, uint32_t(1)); }); }), made(SHAPE(367), {Value(true)})}; invoke(t290940, NM(55), SITE(196814), t290941, uint32_t(3)); }); });
}
(void)({ const Value t290944[] = {r4_119044, (equal(a2_119051, get(r4_119044, NM(123), SITE(196815))) ? Value((num(a2_119051) - 0.01)) : a2_119051), get(r4_119044, NM(125), SITE(196816))}; call(fire4_119043, undefined, t290944, uint32_t(3)); });
if (truthy(({ const Value t290947 = ({ const Value t290945 = get(r4_119044, NM(1148), SITE(196817)); !truthy(t290945) ? t290945 : Value(less(a2_119051, Value((num(element(get(r4_119044, NM(1148), SITE(196818)), 0.0)) - 0.6)), 0)); }); !truthy(t290947) ? t290947 : Value(({ Value t290946 = get(r4_119044, NM(125), SITE(196819)); less(t290946, Value((num(element(get(r4_119044, NM(1148), SITE(196820)), 0.0)) - 0.6)), 3); })); }))) {
(void)({ Value t290949; t290949 = ({ const Value t290950 = get(r4_119044, NM(171), SITE(196821)); const Value t290951 = get(t290950, NM(2001), SITE(196822)); if (t290951.none()) goto L290948; ({ const Value t290952[] = {Value(true)}; call(t290951, t290950, t290952, uint32_t(1)); }); }); L290948: t290949; });
}
if (({ Value t290953 = get(r4_119044, NM(125), SITE(196823)); less(t290953, get(r4_119044, NM(428), SITE(196824)), 3); })) {
(void)({ const Value t290954 = self; invoke(t290954, NM(225), SITE(196825), nullptr, uint32_t(0)); });
}
return undefined;
}
}
if (truthy(get(self, NM(2356), SITE(196826)))) {
{
Value s3_119053 = get(self, NM(2356), SITE(196827)); Value a2_119054 = get(s3_119053, NM(174), SITE(196828));
(void)({ const Value t290955 = s3_119053; const Value t290957 = get(t290955, NM(174), SITE(196829)); const Value t290958 = add(t290957, dt_119039); set(t290955, NM(174), t290958, SITE(196830)); t290958; });
(void)({ const Value t290959[] = {s3_119053, a2_119054, get(s3_119053, NM(174), SITE(196831))}; call(fire4_119043, undefined, t290959, uint32_t(3)); });
if (({ Value t290960 = get(s3_119053, NM(174), SITE(196832)); less(t290960, get(s3_119053, NM(85), SITE(196833)), 3); })) {
{
(void)({ const Value t290961 = null; set(self, NM(2356), t290961, SITE(196834)); t290961; });
(void)({ const Value t290962 = get(self, NM(174), SITE(196835)); set(self, NM(4013), t290962, SITE(196836)); t290962; });
}
}
return undefined;
}
}
Value n3_119045 = ({ Value t290964; t290964 = ({ const Value t290965 = get(self, NM(3394), SITE(196837)); if (t290965.none()) goto L290963; element(t290965, 0.0); }); L290963: t290964; });
if (truthy(({ const Value t290971 = ({ const Value t290970 = ({ const Value t290969 = n3_119045; !truthy(t290969) ? t290969 : Value(({ double t290968 = ({ Value t290967 = get(self, NM(174), SITE(196838)); (num(t290967) - num(({ const Value t290966 = get(self, NM(2349), SITE(196839)); truthy(t290966) ? t290966 : Value(0.0); }))); }); less(Value(t290968), get(n3_119045, NM(81), SITE(196840)), 1); })); }); !truthy(t290970) ? t290970 : Value(!truthy(get(self, NM(428), SITE(196841)))); }); !truthy(t290971) ? t290971 : Value(!truthy(get(self, NM(2253), SITE(196842)))); }))) {
{
(void)({ const Value t290972 = get(self, NM(3394), SITE(196843)); invoke(t290972, NM(224), SITE(196844), nullptr, uint32_t(0)); });
(void)({ const Value t290976 = ({ Obj* t290973 = object(2); copyInto(t290973, ({ const Value t290974[] = {get(n3_119045, NM(80), SITE(196845)), ({ const Value t290975 = self; invoke(t290975, NM(2220), SITE(196846), nullptr, uint32_t(0)); })}; call(G.story2_6338, undefined, t290974, uint32_t(2)); })); t290973->put(NM(174), Value(0.0)); Value{t290973}; }); set(self, NM(2356), t290976, SITE(196847)); t290976; });
if (truthy(get(get(self, NM(2356), SITE(196848)), NM(1131), SITE(196849)))) {
{
(void)({ Value t290979 = get(self, NM(2855), SITE(196852)); ({ const Value t290978 = add(({ const Value t290977 = get(get(self, NM(2855), SITE(196850)), NM(4442), SITE(196851)); truthy(t290977) ? t290977 : Value(0.0); }), Value(1.0)); set(t290979, NM(4442), t290978, SITE(196853)); t290978; }); });
({ const Value t290980 = get(self, NM(337), SITE(196854)); const Value t290982 = get(t290980, NM(1983), SITE(196855)); const double t290983 = (num(t290982) + 1.0); set(t290980, NM(1983), Value(t290983), SITE(196856)); t290983; });
(void)({ const Value t290984 = null; set(get(self, NM(4293), SITE(196857)), NM(424), t290984, SITE(196858)); t290984; });
(void)({ const Value t290985 = self; invoke(t290985, NM(35), SITE(196859), nullptr, uint32_t(0)); });
}
}
}
}
Value s2_119046 = get(self, NM(76), SITE(196860));
if (truthy(({ const Value t290988 = ({ const Value t290987 = ({ const Value t290986 = s2_119046; !truthy(t290986) ? t290986 : Value(equal(get(self, NM(647), SITE(196861)), TX(3159))); }); !truthy(t290987) ? t290987 : Value(!truthy(get(self, NM(2356), SITE(196862)))); }); !truthy(t290988) ? t290988 : Value(!truthy(get(self, NM(428), SITE(196863)))); }))) {
{
Value on14_119055 = ({ const Value t290989[] = {get(self, NM(174), SITE(196864)), s2_119046}; call(G.pumping_6055, undefined, t290989, uint32_t(2)); });
if (truthy(({ const Value t290991 = ({ const Value t290990 = on14_119055; !truthy(t290990) ? t290990 : Value(!truthy(get(self, NM(1102), SITE(196865)))); }); !truthy(t290991) ? t290991 : Value(!truthy(get(self, NM(4441), SITE(196866)))); }))) {
{
(void)({ const Value t290992 = get(self, NM(174), SITE(196867)); set(self, NM(2268), t290992, SITE(196868)); t290992; });
(void)({ const double t290993 = 1.0; set(self, NM(4441), Value(t290993), SITE(196869)); t290993; });
if (!truthy(get(self, NM(2253), SITE(196870)))) {
{
Value l_119056 = ({ Value t290996 = ({ const Value t290995 = get(self, NM(2855), SITE(196873)); Value t290994 = get(t290995, NM(2253), SITE(196871)); if (!truthy(t290994)) { t290994 = Value(object()); set(t290995, NM(2253), t290994, SITE(196872)); } t290994; }); f6657(t290996, TX(3159), TX(1408), get(get(self, NM(296), SITE(196874)), NM(126), SITE(196875)), undefined); });
if (truthy(l_119056)) {
(void)({ const Value t290997 = self; ({ const Value t290998[] = {TX(3159), l_119056, Value(0.9)}; invoke(t290997, NM(4409), SITE(196876), t290998, uint32_t(3)); }); });
}
}
}
}
}
(void)({ const Value t290999 = on14_119055; set(self, NM(1102), t290999, SITE(196877)); t290999; });
}
}
return undefined;
}
// function 184636
Value w22069(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value s2_119062 = c.fn->held_()[0];   
return ({ Value t291065 = get(s2_119062, NM(174), SITE(196925)); add(t291065, get(self, NM(4443), SITE(196926))); });
}
// due2 184727
Value w22092(const Call& c) { (void)c;      
return Value(0.0);
}
// next 185914
Value w22299(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value q2_119682 = ({ const Value t292816 = get(self, NM(4422), SITE(198567)); invoke(t292816, NM(224), SITE(198568), nullptr, uint32_t(0)); });
if (!truthy(q2_119682)) {
return ({ const Value t292817 = self; invoke(t292817, NM(1064), SITE(198569), nullptr, uint32_t(0)); });
}
({ const Value t292818 = self; const Value t292820 = get(t292818, NM(2193), SITE(198570)); const double t292821 = (num(t292820) + 1.0); set(t292818, NM(2193), Value(t292821), SITE(198571)); t292821; });
(void)({ Value t292823; t292823 = ({ const Value t292824 = get(self, NM(3876), SITE(198572)); const Value t292825 = get(t292824, NM(1482), SITE(198573)); if (t292825.none()) goto L292822; ({ const Value t292826[] = {get(q2_119682, NM(647), SITE(198574))}; call(t292825, t292824, t292826, uint32_t(1)); }); }); L292822: t292823; });
(void)({ Value t292828; t292828 = ({ const Value t292829 = get(self, NM(1122), SITE(198575)); if (t292829.none()) goto L292827; ({ const Value t292830[] = {get(q2_119682, NM(647), SITE(198576)), ({ Value t292831 = get(self, NM(1328), SITE(198577)); element(t292831, get(self, NM(2193), SITE(198578))); })}; invoke(t292829, NM(137), SITE(198579), t292830, uint32_t(2)); }); }); L292827: t292828; });
if (truthy(lengthOf(get(self, NM(4422), SITE(198580)), SITE(198581)))) {
(void)({ Value t292833; t292833 = ({ const Value t292834 = get(self, NM(1122), SITE(198582)); if (t292834.none()) goto L292832; ({ const Value t292835[] = {get(element(get(self, NM(4422), SITE(198583)), 0.0), NM(647), SITE(198584)), ({ Value t292836 = get(self, NM(1328), SITE(198585)); element(t292836, add(get(self, NM(2193), SITE(198586)), Value(1.0))); })}; invoke(t292834, NM(137), SITE(198587), t292835, uint32_t(2)); }); }); L292832: t292833; });
}
if (truthy(get(self, NM(1122), SITE(198588)))) {
(void)({ Value t292838 = get(self, NM(1122), SITE(198590)); ({ const Value t292837 = get(q2_119682, NM(647), SITE(198589)); set(t292838, NM(647), t292837, SITE(198591)); t292837; }); });
}
(void)({ const Value t292840 = ({ const Value t292839[] = {q2_119682}; call(G.dateOf_6433, undefined, t292839, uint32_t(1)); }); set(self, NM(219), t292840, SITE(198592)); t292840; });
(void)({ const double t292841 = 0.0; set(get(self, NM(744), SITE(198593)), NM(862), Value(t292841), SITE(198594)); t292841; });
(void)({ const Value t292842 = get(self, NM(744), SITE(198595)); ({ const Value t292843[] = {({ Obj* t292844 = object(2); t292844->put(NM(3763), ({ const Value t292845 = self; ({ const Value t292846[] = {q2_119682}; invoke(t292845, NM(1146), SITE(198596), t292846, uint32_t(1)); }); })); copyInto(t292844, q2_119682); Value{t292844}; }), made(SHAPE(3060), {Value(function(w22300, "done", 0, {self}, 2)), Value(function(w22301, "engine", 1, {q2_119682, self}, 2))})}; invoke(t292842, NM(233), SITE(198597), t292843, uint32_t(2)); }); });
return undefined;
}
// function 186286
Value w22346(const Call& c) { Globals& G = *now_; (void)c;   const Value b_119866 = c.fn->held_()[0]; const Value y_119902 = c.fn->held_()[1];  Value __119903 = c[0]; Value i_119904 = c[1]; 
return listed({({ const Value t293319[] = {element(b_119866, 0.0), element(b_119866, 1.0), Value((num(i_119904) / 23.0))}; call(G.mix31_6440, undefined, t293319, uint32_t(3)); }), add(y_119902, Value((0.05 * std::sin(num(add(Value((num(i_119904) * 1.3)), y_119902))))))});
}
// light 186299
Value w22348(const Call& c) { Globals& G = *now_; (void)c;     Value c2_119908 = c[0]; 
return Value(({ Value t293324 = ({ const Value t293323[] = {get(c2_119908, NM(174), SITE(198824)), Value(0.12), Value(0.3)}; call(G.st3_6442, undefined, t293323, uint32_t(3)); }); (num(t293324) * (1.0 - (0.05 * (truthy(get(c2_119908, NM(3867), SITE(198825))) ? 1.0 : 0.0)))); }));
}
// truck2 186521
Value w22388(const Call& c) { Globals& G = *now_; (void)c;     Value p_120075 = c[0]; Value o_120076 = c[1]; 
const Value t293694 = o_120076; needObject(t293694); Value lift6_120077 = get(t293694, NM(898), SITE(199044)); Value roll6_120078 = get(t293694, NM(374), SITE(199045)); Value Y_120079 = TX(17554);
(void)({ const Value t293695 = p_120075; ({ const Value t293696[] = {Value(3.1), Value(3.4), Value(0.55), Value(0.1)}; invoke(t293695, NM(239), SITE(199046), t293696, uint32_t(4)); }); });
(void)({ const Value t293697 = p_120075; ({ const Value t293698[] = {Value(0.2), Value(0.56), Value(5.2), Value(0.16), TX(17555)}; invoke(t293697, NM(61), SITE(199047), t293698, uint32_t(5)); }); });
(void)({ const Value t293699 = p_120075; ({ const Value t293700[] = {listed({listed({Value(0.35), Value(0.55)}), listed({Value((-0.15)), add(lift6_120077, Value(0.04))}), listed({Value(((-num(get(G.TRUCK2_6486, NM(270), SITE(199048)))) + 0.32)), Value((num(lift6_120077) - 0.02))})}), TX(1843), Value(0.1)}; invoke(t293699, NM(496), SITE(199049), t293700, uint32_t(3)); }); });
(void)({ const Value t293701 = p_120075; ({ const Value t293702[] = {Value(((-num(get(G.TRUCK2_6486, NM(270), SITE(199050)))) - 0.36)), Value((num(lift6_120077) - 0.07)), Value(0.7), Value(0.07), TX(17556)}; invoke(t293701, NM(61), SITE(199051), t293702, uint32_t(5)); }); });
(void)({ const Value t293703 = p_120075; ({ const Value t293704[] = {listed({listed({Value(((-num(get(G.TRUCK2_6486, NM(270), SITE(199052)))) + 0.28)), lift6_120077}), listed({Value(((-num(get(G.TRUCK2_6486, NM(270), SITE(199053)))) + 0.36)), add(lift6_120077, Value(0.2))}), listed({Value(((-num(get(G.TRUCK2_6486, NM(270), SITE(199054)))) + 0.42)), add(lift6_120077, Value(0.18))}), listed({Value(((-num(get(G.TRUCK2_6486, NM(270), SITE(199055)))) + 0.36)), Value((num(lift6_120077) - 0.05))})}), TX(17556)}; invoke(t293703, NM(124), SITE(199056), t293704, uint32_t(2)); }); });
(void)({ const Value t293705 = p_120075; ({ const Value t293706[] = {listed({listed({Value(((-num(get(G.TRUCK2_6486, NM(270), SITE(199057)))) - 0.28)), lift6_120077}), listed({Value(((-num(get(G.TRUCK2_6486, NM(270), SITE(199058)))) - 0.37)), add(lift6_120077, Value(0.16))}), listed({Value(((-num(get(G.TRUCK2_6486, NM(270), SITE(199059)))) - 0.42)), add(lift6_120077, Value(0.14))}), listed({Value(((-num(get(G.TRUCK2_6486, NM(270), SITE(199060)))) - 0.36)), Value((num(lift6_120077) - 0.05))})}), TX(17556)}; invoke(t293705, NM(124), SITE(199061), t293706, uint32_t(2)); }); });
(void)({ const Value t293707 = p_120075; ({ const Value t293708[] = {TX(17557), Y_120079}; invoke(t293707, NM(473), SITE(199062), t293708, uint32_t(2)); }); });
(void)({ const Value t293709 = p_120075; ({ const Value t293710[] = {listed({listed({Value(0.06), Value(0.86)}), listed({Value(3.4), Value(0.86)})}), TX(17558), Value(0.02)}; invoke(t293709, NM(117), SITE(199063), t293710, uint32_t(3)); }); });
for (Walk t293711(listed({listed({Value(0.5), Value(0.72)}), listed({Value(2.02), Value(0.62)}), listed({Value(2.7), Value(0.62)})})); t293711.next();) { const Value t293712 = listOf(t293711.now()); Value a2_120085 = element(t293712, 0.0); Value w_120086 = element(t293712, 1.0);
{
(void)({ const Value t293713 = p_120075; ({ const Value t293714[] = {a2_120085, Value(0.92), w_120086, Value(0.38), TX(17559), TX(17560), Value(0.02), Value(0.012)}; invoke(t293713, NM(61), SITE(199064), t293714, uint32_t(8)); }); });
(void)({ const Value t293715 = p_120075; ({ const Value t293716[] = {Value((num(add(a2_120085, Value((num(w_120086) / 2.0)))) - 0.06)), Value(1.18), Value(0.12), Value(0.03), TX(17561), Value(0.0)}; invoke(t293715, NM(61), SITE(199065), t293716, uint32_t(6)); }); });
}
}
(void)({ const Value t293717 = p_120075; ({ const Value t293718[] = {TX(17562), TX(17563), Value(0.0)}; invoke(t293717, NM(473), SITE(199066), t293718, uint32_t(3)); }); });
(void)({ const Value t293719 = p_120075; ({ const Value t293720[] = {listed({listed({Value(2.75), Value(1.36)}), listed({Value(2.75), Value(1.85)})}), TX(1843), Value(0.14)}; invoke(t293719, NM(496), SITE(199067), t293720, uint32_t(3)); }); });
(void)({ const Value t293721 = p_120075; ({ const Value t293722[] = {listed({listed({Value(2.85), Value(1.42)}), listed({Value(0.15), Value(2.42)})}), TX(6375), Value(0.17)}; invoke(t293721, NM(496), SITE(199068), t293722, uint32_t(3)); }); });
(void)({ const Value t293723 = p_120075; ({ const Value t293724[] = {listed({listed({Value(1.5), Value(1.9)}), listed({Value(2.35), Value(1.4)})}), TX(5883), Value(0.09)}; invoke(t293723, NM(496), SITE(199069), t293724, uint32_t(3)); }); });
(void)({ const Value t293725 = p_120075; ({ const Value t293726[] = {Value(0.15), Value(2.42), Value(0.1), TX(1843)}; invoke(t293725, NM(171), SITE(199070), t293726, uint32_t(4)); }); });
(void)({ const Value t293727 = p_120075; ({ const Value t293728[] = {listed({listed({Value(0.1), Value(2.4)}), listed({Value(0.1), Value(1.72)})}), TX(4646), Value(0.022)}; invoke(t293727, NM(117), SITE(199071), t293728, uint32_t(3)); }); });
(void)({ const Value t293729 = p_120075; ({ const Value t293730[] = {Value(0.12), Value(1.64), Value(0.07), Value((-2.6)), Value(1.2), TX(6375), Value(0.035)}; invoke(t293729, NM(275), SITE(199072), t293730, uint32_t(7)); }); });
(void)({ const Value t293731 = p_120075; ({ const Value t293732[] = {Value(2.98), Value(1.36), Value(0.4), Value(0.28), TX(5883), Value(1.0), Value(0.04)}; invoke(t293731, NM(61), SITE(199073), t293732, uint32_t(7)); }); });
(void)({ const Value t293733 = p_120075; ({ const Value t293734[] = {TX(17564), Y_120079}; invoke(t293733, NM(473), SITE(199074), t293734, uint32_t(2)); }); });
(void)({ const Value t293735 = p_120075; ({ const Value t293736[] = {TX(17565), TX(17566)}; invoke(t293735, NM(473), SITE(199075), t293736, uint32_t(2)); }); });
(void)({ const Value t293737 = p_120075; ({ const Value t293738[] = {listed({listed({Value(3.68), Value(0.7)}), listed({Value(3.68), Value(1.46)}), listed({Value(4.98), Value(1.46)}), listed({Value(4.98), Value(0.74)})}), TX(17567), Value(0.018)}; invoke(t293737, NM(117), SITE(199076), t293738, uint32_t(3)); }); });
(void)({ const Value t293739 = p_120075; ({ const Value t293740[] = {Value(3.78), Value(1.26), Value(0.16), Value(0.04), TX(4617), Value(0.0)}; invoke(t293739, NM(61), SITE(199077), t293740, uint32_t(6)); }); });
(void)({ const Value t293741 = p_120075; ({ const Value t293742[] = {TX(17568), Value(4.4), Value(1.2), Value(0.19), TX(17569)}; invoke(t293741, NM(174), SITE(199078), t293742, uint32_t(5)); }); });
(void)({ const Value t293743 = p_120075; ({ const Value t293744[] = {TX(17570), Value(4.4), Value(1.03), Value(0.11), TX(17569), TX(11), Value(600.0)}; invoke(t293743, NM(174), SITE(199079), t293744, uint32_t(7)); }); });
(void)({ const Value t293745 = p_120075; ({ const Value t293746[] = {TX(17571), TX(17563), Value(0.0)}; invoke(t293745, NM(473), SITE(199080), t293746, uint32_t(3)); }); });
(void)({ const Value t293747 = p_120075; ({ const Value t293748[] = {Value(5.95), Value(0.5), Value(0.46), Value(0.2), TX(6375), Value(1.0), Value(0.03)}; invoke(t293747, NM(61), SITE(199081), t293748, uint32_t(7)); }); });
(void)({ const Value t293749 = p_120075; ({ const Value t293750[] = {Value(6.16), Value(0.86), Value(0.13), Value(0.2), (truthy(get(o_120076, NM(98), SITE(199082))) ? TX(17572) : TX(4783)), Value(1.0), Value(0.03)}; invoke(t293749, NM(61), SITE(199083), t293750, uint32_t(7)); }); });
(void)({ const Value t293751 = p_120075; ({ const Value t293752[] = {Value(5.72), Value(1.22), Value(0.34), Value(0.05), TX(17573), Value(0.0)}; invoke(t293751, NM(61), SITE(199084), t293752, uint32_t(6)); }); });
(void)({ const Value t293753 = p_120075; ({ const Value t293754[] = {Value(3.52), Value(2.38), Value(1.1), Value(0.05), TX(5883)}; invoke(t293753, NM(61), SITE(199085), t293754, uint32_t(5)); }); });
(void)({ const Value t293755 = p_120075; ({ const Value t293756[] = {TX(17574), TX(17575)}; invoke(t293755, NM(473), SITE(199086), t293756, uint32_t(2)); }); });
(void)({ const Value t293757 = p_120075; ({ const Value t293758[] = {Value(0.0), Value(0.76), Value(0.06), Value(0.22), (truthy(get(o_120076, NM(98), SITE(199087))) ? TX(6089) : TX(4133)), Value(0.0)}; invoke(t293757, NM(61), SITE(199088), t293758, uint32_t(6)); }); });
(void)f22389(get(G.TRUCK2_6486, NM(148), SITE(199089)), Value(1.0), p_120075, roll6_120078);
(void)f22389(get(G.TRUCK2_6486, NM(149), SITE(199090)), undefined, p_120075, roll6_120078);
return undefined;
}
// function 187596
Value w22514(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value p2_120654 = c[0]; 
return ({ const Value t295348 = self; ({ const Value t295349[] = {p2_120654, Value(true)}; invoke(t295348, NM(717), SITE(200437), t295349, uint32_t(2)); }); });
}
// function 187674
Value w22535(const Call& c) { (void)c;     Value a2_120724 = c[0]; Value q2_120725 = c[1]; 
return add(a2_120724, element(q2_120725, 1.0));
}
// function 187759
Value w22539(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ const Value t295469 = null; set(self, NM(456), t295469, SITE(200507)); t295469; });
(void)({ const bool t295470 = true; set(self, NM(1398), Value(t295470), SITE(200508)); t295470; });
return undefined;
}
// reach 187883
Value w22555(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_120785 = c[0]; Value a2_120786 = c[1]; 
const Value t295609 = listOf(({ const Value t295608 = ({ Value t295607 = G.SLEEVE_6536; element(t295607, get(a2_120786, NM(425), SITE(200642))); }); truthy(t295608) ? t295608 : G.YOU_6537; })); Value cloth4_120787 = element(t295609, 0.0); Value cuff2_120788 = element(t295609, 1.0); Value skin4_120789 = (equal(get(a2_120786, NM(425), SITE(200643)), TX(3881)) ? TX(8177) : TX(4450)); bool oil3_120790 = equal(cloth4_120787, TX(17738));
if (equal(get(a2_120786, NM(737), SITE(200644)), TX(510))) {
(void)({ const Value t295610 = self; ({ const Value t295611[] = {p_120785, Value((num(get(a2_120786, NM(7), SITE(200645))) - 0.03)), Value((num(get(a2_120786, NM(8), SITE(200646))) - 0.018)), Value(0.0), Value(1.0)}; invoke(t295610, NM(790), SITE(200647), t295611, uint32_t(5)); }); });
}
if (equal(get(a2_120786, NM(737), SITE(200648)), TX(2213))) {
(void)({ const Value t295612 = self; ({ const Value t295613[] = {p_120785, Value((num(get(a2_120786, NM(7), SITE(200649))) - 0.03)), Value((num(get(a2_120786, NM(8), SITE(200650))) - 0.06))}; invoke(t295612, NM(1156), SITE(200651), t295613, uint32_t(3)); }); });
}
if (equal(get(a2_120786, NM(737), SITE(200652)), TX(4927))) {
{
(void)({ const Value t295614 = p_120785; ({ const Value t295615[] = {Value((num(get(a2_120786, NM(7), SITE(200653))) - 0.004)), Value((num(get(a2_120786, NM(8), SITE(200654))) - 0.008)), Value(0.0125), TX(4588)}; invoke(t295614, NM(171), SITE(200655), t295615, uint32_t(4)); }); });
(void)({ const Value t295616 = p_120785; ({ const Value t295617[] = {Value((num(get(a2_120786, NM(7), SITE(200656))) - 0.004)), Value((num(get(a2_120786, NM(8), SITE(200657))) - 0.008)), Value(0.0085), Value(0.0), TX(17749), Value(0.0014)}; invoke(t295616, NM(171), SITE(200658), t295617, uint32_t(6)); }); });
}
}
(void)({ const Value t295618 = p_120785; ({ const Value t295619[] = {get(a2_120786, NM(7), SITE(200659)), get(a2_120786, NM(8), SITE(200660)), Value(function(w22556, "", 1, {skin4_120789, Value(oil3_120790), cloth4_120787, cuff2_120788, a2_120786}, 2)), Value(0.3)}; invoke(t295618, NM(638), SITE(200661), t295619, uint32_t(4)); }); });
return undefined;
}
// function 188928
Value w22697(const Call& c) { Globals& G = *now_; (void)c;     Value p3_121386 = c[0]; 
return ({ const Value t297148 = p3_121386; ({ const Value t297149[] = {Value(0.003), Value((-0.085)), Value(0.054), Value(0.085), TX(4304), G.INK21_6567, Value(0.0), Value(0.004)}; invoke(t297148, NM(61), SITE(201517), t297149, uint32_t(8)); }); });
}
// function 189207
Value w22743(const Call& c) { Globals& G = *now_; (void)c;     Value p2_121507 = c[0]; 
(void)({ const Value t297433 = p2_121507; ({ const Value t297434[] = {Value((-0.1)), Value(0.0), Value(0.2), Value(0.16), TX(17860), G.INK21_6567, Value(0.01)}; invoke(t297433, NM(61), SITE(201654), t297434, uint32_t(7)); }); });
{ double i_121508 = 0.0;
for (; (i_121508 < 5.0); (i_121508 = (i_121508 + 1.0))) {
{
(void)({ const Value t297436 = p2_121507; ({ const Value t297437[] = {listed({listed({Value(((-0.07) + (i_121508 * 0.035))), Value(0.14)}), listed({Value(((-0.08) + (i_121508 * 0.04))), Value(0.27)})}), TX(17853), Value(0.008)}; invoke(t297436, NM(117), SITE(201655), t297437, uint32_t(3)); }); });
(void)({ const Value t297438 = p2_121507; ({ const Value t297439[] = {Value(((-0.08) + (i_121508 * 0.04))), Value(0.28), Value(0.022), ({ Value t297440 = listed({TX(17127), TX(17439), TX(17862), TX(17967), TX(17861)}); element(t297440, i_121508); }), G.INK21_6567, Value(0.003)}; invoke(t297438, NM(171), SITE(201656), t297439, uint32_t(6)); }); });
}
} }
return undefined;
}
// function 189394
Value w22775(const Call& c) { Globals& G = *now_; (void)c;   const Value u_121586 = c.fn->held_()[0];  Value p2_121589 = c[0]; 
(void)({ const Value t297662 = p2_121589; ({ const Value t297663[] = {Value(0.35), Value(0.9), Value(0.5)}; invoke(t297662, NM(239), SITE(201731), t297663, uint32_t(3)); }); });
(void)({ const Value t297664[] = {p2_121589, Value(3.0)}; call(G.lying_2438, undefined, t297664, uint32_t(2)); });
(void)({ const Value t297665 = p2_121589; ({ const Value t297666[] = {Value(0.72), Value(0.0), Value(function(w22776, "", 1, {}, 2))}; invoke(t297665, NM(638), SITE(201732), t297666, uint32_t(3)); }); });
if (less(u_121586, Value(1.0), 0)) {
(void)({ const Value t297667 = p2_121589; ({ const Value t297668[] = {Value(1.0), Value(function(w22777, "", 0, {}, 2))}; invoke(t297667, NM(1200), SITE(201733), t297668, uint32_t(2)); }); });
}
Value a2_121590 = ({ const Value t297669[] = {Value((-0.4)), Value(0.6), u_121586}; call(G.mix37_6569, undefined, t297669, uint32_t(3)); });
(void)({ const Value t297670 = p2_121589; ({ const Value t297671[] = {glue({TX(89), a2_121590, TX(4740), add(a2_121590, Value(0.03)), TX(67), ({ const Value t297672[] = {Value(0.64), Value(0.6), u_121586}; call(G.mix37_6569, undefined, t297672, uint32_t(3)); }), TX(67), add(a2_121590, ({ const Value t297673[] = {Value(0.35), Value(0.22), u_121586}; call(G.mix37_6569, undefined, t297673, uint32_t(3)); })), TX(17998), ({ const Value t297674[] = {Value(0.75), Value(1.0), u_121586}; call(G.mix37_6569, undefined, t297674, uint32_t(3)); }), TX(17999), ({ const Value t297675[] = {Value(1.1), Value(1.2), u_121586}; call(G.mix37_6569, undefined, t297675, uint32_t(3)); }), TX(67), ({ const Value t297676[] = {Value(0.68), Value(0.74), u_121586}; call(G.mix37_6569, undefined, t297676, uint32_t(3)); }), TX(67), ({ const Value t297677[] = {Value(1.12), Value(1.52), u_121586}; call(G.mix37_6569, undefined, t297677, uint32_t(3)); }), TX(67), ({ const Value t297678[] = {Value(0.4), Value(0.86), u_121586}; call(G.mix37_6569, undefined, t297678, uint32_t(3)); }), TX(473), ({ const Value t297679[] = {Value(1.14), Value(1.5), u_121586}; call(G.mix37_6569, undefined, t297679, uint32_t(3)); }), TX(67), ({ const Value t297680[] = {Value(0.2), Value(0.7), u_121586}; call(G.mix37_6569, undefined, t297680, uint32_t(3)); }), TX(18000), ({ const Value t297681[] = {Value(0.1), Value(0.4), u_121586}; call(G.mix37_6569, undefined, t297681, uint32_t(3)); }), TX(18001), ({ const Value t297682[] = {Value(0.7), Value(0.9), u_121586}; call(G.mix37_6569, undefined, t297682, uint32_t(3)); }), TX(4740), ({ const Value t297683[] = {Value(0.4), Value(0.8), u_121586}; call(G.mix37_6569, undefined, t297683, uint32_t(3)); }), TX(1922), ({ const Value t297684[] = {Value(0.2), Value(0.72), u_121586}; call(G.mix37_6569, undefined, t297684, uint32_t(3)); }), TX(4740), ({ const Value t297685[] = {Value((-0.1)), Value(0.66), u_121586}; call(G.mix37_6569, undefined, t297685, uint32_t(3)); }), TX(18002), a2_121590, TX(18003)}), TX(18004), G.INK21_6567, Value(0.02)}; invoke(t297670, NM(473), SITE(201734), t297671, uint32_t(4)); }); });
for (Walk t297686(listed({Value(0.8), Value(0.95), Value(1.05)})); t297686.next();) { Value b_121592 = t297686.now();
(void)({ const Value t297687 = p2_121589; ({ const Value t297688[] = {listed({listed({b_121592, Value(0.08)}), listed({Value((num(b_121592) - 0.03)), Value(0.5)})}), TX(18005), Value(0.015)}; invoke(t297687, NM(117), SITE(201735), t297688, uint32_t(3)); }); });
}
return undefined;
}
// function 189736
Value w22833(const Call& c) { Globals& G = *now_; (void)c;   const Value t_121729 = c.fn->held_()[0];  Value p2_121732 = c[0]; 
double a2_121733 = ({ double t298153 = (0.16 * num(({ const Value t298152[] = {Value((num(t_121729) * 5.0))}; call(G.sin10_6572, undefined, t298152, uint32_t(1)); }))); (t298153 * (less(t_121729, Value(7.0), 0) ? std::exp(((-(num(t_121729) - 3.4)) * 0.5)) : 0.0)); });
(void)({ const Value t298154 = p2_121732; ({ const Value t298155[] = {Value(0.0), Value(0.0), Value(function(w22834, "", 1, {}, 2)), Value(a2_121733)}; invoke(t298154, NM(638), SITE(201897), t298155, uint32_t(4)); }); });
return undefined;
}
// function 190415
Value w22915(const Call& c) { Globals& G = *now_; (void)c;     Value p2_122060 = c[0]; 
return ({ const Value t298835[] = {p2_122060}; call(G.pegboard_2464, undefined, t298835, uint32_t(1)); });
}
// function 190589
Value w22945(const Call& c) { (void)c;   const Value size2_122137 = c.fn->held_()[0]; const Value c2_122138 = c.fn->held_()[1]; const Value s2_122134 = c.fn->held_()[2];  Value p2_122140 = c[0]; 
Value x_122141 = get(p2_122140, NM(7), SITE(202411));
(void)({ const Value t299039 = x_122141; invoke(t299039, NM(35), SITE(202412), nullptr, uint32_t(0)); });
(void)({ const Value t299040 = x_122141; ({ const Value t299041[] = {Value((num(size2_122137) / 20.0)), Value(((-num(size2_122137)) / 20.0))}; invoke(t299040, NM(188), SITE(202413), t299041, uint32_t(2)); }); });
(void)({ const Value t299042 = TX(18219); set(x_122141, NM(26), t299042, SITE(202414)); t299042; });
(void)({ const Value t299043 = c2_122138; set(x_122141, NM(27), t299043, SITE(202415)); t299043; });
(void)({ const Value t299044 = x_122141; ({ const Value t299045[] = {s2_122134, Value(0.0), Value(0.0)}; invoke(t299044, NM(33), SITE(202416), t299045, uint32_t(3)); }); });
(void)({ const Value t299046 = x_122141; invoke(t299046, NM(40), SITE(202417), nullptr, uint32_t(0)); });
return undefined;
}
// over 191826
Value w23167(const Call& c) { (void)c;     Value p_122736 = c[0]; Value t_122737 = c[1]; Value q3_122738 = c[2]; 
return ({ const Value t300808 = p_122736; ({ const Value t300809[] = {Value(1.36), Value((num(get(q3_122738, NM(552), SITE(203185))) * 0.62)), Value(0.5), listed({Value(255.0), Value(230.0), Value(176.0)}), Value(0.4)}; invoke(t300808, NM(470), SITE(203186), t300809, uint32_t(5)); }); });
}
// function 192837
Value w23366(const Call& c) { (void)c;   const Value f3_123315 = c.fn->held_()[0];  Value p_123317 = c[0]; Value k_123318 = c[1]; 
return made(SHAPE(3235), {get(p_123317, NM(532), SITE(204410)), element(get(f3_123315, NM(1000), SITE(204411)), k_123318), ({ const Value t302408 = get(p_123317, NM(80), SITE(204412)); truthy(t302408) ? t302408 : TX(2); })});
}
// back 193041
Value w23394(const Call& c) { Globals& G = *now_; (void)c;     Value p_123474 = c[0]; Value w_123475 = c[1]; Value h4_123476 = c[2]; Value o_123477 = c[3]; 
if (equal(get(o_123477, NM(633), SITE(204614)), Value(6.0))) {
{
{ double i_123478 = 0.0;
for (; (i_123478 < 15.0); (i_123478 = (i_123478 + 1.0))) {
{
double a2_123479 = (({ double t302739 = (i_123478 / 15.0); (t302739 * num(add(w_123475, Value(0.6)))); }) - 0.3); double b_123480 = (1.0 + (1.9 * num(({ const Value t302740[] = {Value(51.0), Value(i_123478)}; call(G.hash_268, undefined, t302740, uint32_t(2)); })))); double q2_123481 = (0.5 + (0.3 * num(({ const Value t302741[] = {Value(52.0), Value(i_123478)}; call(G.hash_268, undefined, t302741, uint32_t(2)); }))));
(void)({ const Value t302742 = p_123474; ({ const Value t302743[] = {Value(a2_123479), Value(0.5), Value(q2_123481), Value(b_123480), (truthy(Jmod(i_123478, 2.0)) ? TX(18816) : TX(18817)), Value(0.0)}; invoke(t302742, NM(61), SITE(204615), t302743, uint32_t(6)); }); });
{ double y_123482 = 0.7;
for (; (y_123482 < (b_123480 + 0.35)); (void)(y_123482 = (y_123482 + 0.16))) {
{ double x_123483 = 0.07;
for (; (x_123483 < (q2_123481 - 0.1)); (void)(x_123483 = (x_123483 + 0.13))) {
if (less(({ const Value t302746[] = {Value(i_123478), Value(double(i32((x_123483 * 99.0)) | i32(0.0))), Value(double(i32((y_123482 * 99.0)) | i32(0.0)))}; call(G.hash_268, undefined, t302746, uint32_t(3)); }), Value(0.52), 1)) {
(void)({ const Value t302747 = p_123474; ({ const Value t302748[] = {Value((a2_123479 + x_123483)), Value(y_123482), Value(0.07), Value(0.07), (less(({ const Value t302749[] = {Value(i_123478), Value(double(i32((y_123482 * 50.0)) | i32(0.0)))}; call(G.hash_268, undefined, t302749, uint32_t(2)); }), Value(0.3), 1) ? TX(18765) : TX(18818)), Value(0.0)}; invoke(t302747, NM(61), SITE(204616), t302748, uint32_t(6)); }); });
}
} }
} }
}
} }
(void)({ const Value t302750[] = {p_123474, Value((-0.1)), w_123475, Value(0.2)}; call(G.rail3_6717, undefined, t302750, uint32_t(4)); });
return undefined;
}
}
(void)({ const Value t302751[] = {p_123474, w_123475, Value(1.0), Value(1.3), TX(18819), Value(53.0), Value(6.0)}; call(G.ridge8_6735, undefined, t302751, uint32_t(7)); });
(void)({ const Value t302752[] = {p_123474, w_123475, Value(0.7), Value(1.1), TX(18820), Value(54.0), Value(7.0)}; call(G.ridge8_6735, undefined, t302752, uint32_t(7)); });
(void)({ const Value t302753[] = {p_123474, w_123475, Value(0.5), Value(0.7), (equal(get(o_123477, NM(1468), SITE(204617)), Value(3.0)) ? TX(18821) : TX(18822)), Value(55.0), Value(9.0)}; call(G.ridge8_6735, undefined, t302753, uint32_t(7)); });
{ double i_123484 = 0.0;
for (; (i_123484 < 8.0); (i_123484 = (i_123484 + 1.0))) {
(void)({ const Value t302755[] = {p_123474, Value(({ double t302756 = (num(w_123475) * 0.5); (t302756 + (i_123484 * 0.6)); })), Value(0.5), Value((0.75 + (0.3 * num(({ const Value t302757[] = {Value(56.0), Value(i_123484)}; call(G.hash_268, undefined, t302757, uint32_t(2)); }))))), TX(18823)}; call(G.spruce_6739, undefined, t302755, uint32_t(5)); });
} }
if (equal(get(o_123477, NM(1468), SITE(204618)), Value(3.0))) {
(void)({ const Value t302758[] = {p_123474, Value((num(w_123475) * 0.46)), w_123475, Value(0.5), listed({TX(4997), TX(18824), TX(17002)}), Value(9.0), Value(0.8), Value(57.0)}; call(G.wood4_6738, undefined, t302758, uint32_t(8)); });
}
(void)({ const Value t302759 = p_123474; ({ const Value t302760[] = {Value(0.5), Value(0.5), Value(1.9), Value(0.62), TX(4308), TX(18825), Value(0.012)}; invoke(t302759, NM(61), SITE(204619), t302760, uint32_t(7)); }); });
{ double i_123485 = 0.0;
for (; (i_123485 < 6.0); (i_123485 = (i_123485 + 1.0))) {
(void)({ const Value t302762 = p_123474; ({ const Value t302763[] = {Value((0.56 + (i_123485 * 0.31))), Value(0.55), Value(0.25), Value(0.5), TX(18826), TX(18827), Value(0.016)}; invoke(t302762, NM(61), SITE(204620), t302763, uint32_t(7)); }); });
} }
(void)({ const Value t302764 = p_123474; ({ const Value t302765[] = {TX(18828), TX(18829), TX(18830), Value(0.014)}; invoke(t302764, NM(473), SITE(204621), t302765, uint32_t(4)); }); });
(void)({ const Value t302766 = p_123474; ({ const Value t302767[] = {Value(0.68), Value(1.48), Value(1.54), Value(0.07), TX(5932), Value(0.0)}; invoke(t302766, NM(61), SITE(204622), t302767, uint32_t(6)); }); });
return undefined;
}
// asia 193079
Value w23398(const Call& c) { Globals& G = *now_; (void)c;     Value p_123489 = c[0]; 
(void)({ const Value t302788 = p_123489; ({ const Value t302789[] = {Value((-0.17)), Value(0.0), Value(0.34), Value(0.2), TX(18833), G.INK23_6705, Value(0.006), Value(0.01)}; invoke(t302788, NM(61), SITE(204633), t302789, uint32_t(8)); }); });
(void)({ const Value t302790 = p_123489; ({ const Value t302791[] = {Value((-0.17)), Value(0.07), Value(0.34), Value(0.05), TX(18805), Value(0.0)}; invoke(t302790, NM(61), SITE(204634), t302791, uint32_t(6)); }); });
(void)({ const Value t302792 = p_123489; ({ const Value t302793[] = {Value(0.1), Value(0.15), Value(0.018), TX(18800), Value(0.0)}; invoke(t302792, NM(171), SITE(204635), t302793, uint32_t(5)); }); });
return undefined;
}
// gantry 193117
Value w23408(const Call& c) { Globals& G = *now_; (void)c;     Value p_123518 = c[0]; Value a2_123519 = c[1]; Value b_123520 = c[2]; Value y_123521 = c[3]; Value text2_123522 = c[4]; 
for (Walk t302839(listed({a2_123519, b_123520})); t302839.next();) { Value x_123523 = t302839.now();
(void)({ const Value t302840 = p_123518; ({ const Value t302841[] = {Value((num(x_123523) - 0.05)), Value(G.FAR16_6711), Value(0.1), Value((num(y_123521) - G.FAR16_6711)), TX(4471), G.INK23_6705, Value(0.012)}; invoke(t302840, NM(61), SITE(204654), t302841, uint32_t(7)); }); });
}
(void)({ const Value t302842 = p_123518; ({ const Value t302843[] = {Value((num(a2_123519) - 0.1)), y_123521, Value(((num(b_123520) - num(a2_123519)) + 0.2)), Value(0.42), TX(18849), G.INK23_6705, Value(0.014)}; invoke(t302842, NM(61), SITE(204655), t302843, uint32_t(7)); }); });
{ double i_123524 = 0.0;
for (; (i_123524 < 2.0); (i_123524 = (i_123524 + 1.0))) {
{ double j_123525 = 0.0;
for (; ({ double t302846 = j_123525; (t302846 < std::ceil((((num(b_123520) - num(a2_123519)) + 0.2) / 0.14))); }); (j_123525 = (j_123525 + 1.0))) {
if (truthy(Jmod(({ double t302847 = i_123524; (t302847 + j_123525); }), 2.0))) {
(void)({ const Value t302848 = p_123518; ({ const Value t302849[] = {Value(({ double t302850 = (num(a2_123519) - 0.1); (t302850 + (j_123525 * 0.14)); })), ({ Value t302851 = add(y_123521, Value(0.28)); add(t302851, Value((i_123524 * 0.07))); }), Value(Jmin(0.14, ({ Value t302853 = add(b_123520, Value(0.1)); (num(t302853) - ({ double t302852 = (num(a2_123519) - 0.1); (t302852 + (j_123525 * 0.14)); })); }))), Value(0.07), TX(18845), Value(0.0)}; invoke(t302848, NM(61), SITE(204656), t302849, uint32_t(6)); }); });
}
} }
} }
(void)({ const Value t302854 = p_123518; ({ const Value t302855[] = {text2_123522, Value((num(add(a2_123519, b_123520)) / 2.0)), add(y_123521, Value(0.06)), Value(0.2), TX(18850)}; invoke(t302854, NM(174), SITE(204657), t302855, uint32_t(5)); }); });
return undefined;
}
// home 194145
Value w23617(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_123994 = c[0]; 
Value s2_123995 = get(self, NM(103), SITE(205972)); Value now5_123996 = f5972(s2_123995); Value car3_123997 = get(now5_123996, NM(1146), SITE(205973)); Value q2_123998 = get(self, NM(4500), SITE(205974)); Value out10_123999 = listed({(truthy(({ const Value t304367 = q2_123998; !truthy(t304367) ? t304367 : Value(({ Value t304366 = get(q2_123998, NM(2136), SITE(205978)); equal(t304366, get(s2_123995, NM(2136), SITE(205979))); })); })) ? ({ const Value t304364 = self; ({ const Value t304365[] = {get(q2_123998, NM(221), SITE(205975)), get(q2_123998, NM(2254), SITE(205976)), listed({TX(3354)})}; invoke(t304364, NM(1090), SITE(205977), t304365, uint32_t(3)); }); }) : TX(2)), ({ const Value t304368 = self; invoke(t304368, NM(2323), SITE(205980), nullptr, uint32_t(0)); })});
Value fresh5_124000 = ({ const Value t304369 = get(now5_123996, NM(2398), SITE(205981)); !truthy(t304369) ? t304369 : Value(!truthy(get(get(now5_123996, NM(2398), SITE(205982)), NM(2177), SITE(205983)))); });
for (Walk t304370(get(now5_123996, NM(2399), SITE(205984))); t304370.next();) { Value g_124002 = t304370.now();
if ((equal(get(g_124002, NM(83), SITE(205985)), TX(1324)) && !truthy(fresh5_124000))) {
(void)({ const Value t304371 = out10_123999; ({ const Value t304372[] = {Value((less(lengthOf(get(g_124002, NM(39), SITE(205986)), SITE(205987)), Value(230.0), 1) ? 1.0 : 2.0)), Value(0.0), glue({TX(18985), ({ const Value t304373 = self; ({ const Value t304374[] = {g_124002}; invoke(t304373, NM(4510), SITE(205988), t304374, uint32_t(1)); }); }), TX(18964), ({ const Value t304375[] = {get(g_124002, NM(107), SITE(205989))}; call(G.h3_6769, undefined, t304375, uint32_t(1)); }), TX(18986), ({ const Value t304376[] = {get(g_124002, NM(39), SITE(205990))}; call(G.h3_6769, undefined, t304376, uint32_t(1)); }), TX(18987), ({ const Value t304379 = ({ const Value t304377 = get(g_124002, NM(2183), SITE(205991)); ({ const Value t304378[] = {Value(function(w23618, "", 1, {self}, 2))}; invoke(t304377, NM(16), SITE(205992), t304378, uint32_t(1)); }); }); ({ const Value t304380[] = {TX(2)}; invoke(t304379, NM(17), SITE(205993), t304380, uint32_t(1)); }); }), TX(14836)})}; invoke(t304371, NM(540), SITE(205994), t304372, uint32_t(3)); }); });
}
}
if (truthy(get(now5_123996, NM(2398), SITE(205995)))) {
if (truthy(fresh5_124000)) { (void)({ const Value t304381 = out10_123999; ({ Arr* t304382 = array(4); t304382->push(Value(1.0)); t304382->push(Value(0.0)); t304382->push(({ const Value t304383 = get(self, NM(2251), SITE(205996)); ({ const Value t304384[] = {get(now5_123996, NM(2398), SITE(205997))}; invoke(t304383, NM(778), SITE(205998), t304384, uint32_t(1)); }); })); spread(t304382, ({ const Value t304387 = ({ const Value t304385 = get(now5_123996, NM(2399), SITE(205999)); ({ const Value t304386[] = {Value(function(w23619, "", 1, {}, 2))}; invoke(t304385, NM(70), SITE(206000), t304386, uint32_t(1)); }); }); ({ const Value t304388[] = {Value(function(w23620, "", 1, {now5_123996}, 2))}; invoke(t304387, NM(16), SITE(206001), t304388, uint32_t(1)); }); })); const Value t304382r = invoke(t304381, NM(540), SITE(206002), t304382->a, uint32_t(t304382->n)); keep(t304382); t304382r; }); });
 } else { (void)({ const Value t304389 = out10_123999; ({ const Value t304390[] = {({ const Value t304391 = get(self, NM(2251), SITE(206003)); ({ const Value t304392[] = {get(now5_123996, NM(2398), SITE(206004))}; invoke(t304391, NM(778), SITE(206005), t304392, uint32_t(1)); }); })}; invoke(t304389, NM(2), SITE(206006), t304390, uint32_t(1)); }); });
 }
}
if (truthy(get(now5_123996, NM(762), SITE(206007)))) {
(void)({ const Value t304393 = out10_123999; ({ const Value t304394[] = {({ const Value t304395 = get(self, NM(670), SITE(206008)); ({ const Value t304396[] = {get(now5_123996, NM(762), SITE(206009))}; invoke(t304395, NM(778), SITE(206010), t304396, uint32_t(1)); }); })}; invoke(t304393, NM(2), SITE(206011), t304394, uint32_t(1)); }); });
}
if (truthy(car3_123997)) {
(void)({ const Value t304397 = out10_123999; ({ const Value t304398[] = {glue({TX(18988), (truthy(get(car3_123997, NM(2182), SITE(206013))) ? TX(18989) : glue({TX(18990), get(car3_123997, NM(80), SITE(206012)), TX(18991)})), TX(18992), ({ const Value t304399[] = {(truthy(get(car3_123997, NM(2182), SITE(206016))) ? ({ const Value t304400[] = {get(car3_123997, NM(532), SITE(206014))}; call(G.carName_5773, undefined, t304400, uint32_t(1)); }) : ({ const Value t304401[] = {get(car3_123997, NM(532), SITE(206015))}; call(G.ours2_5776, undefined, t304401, uint32_t(1)); }))}; call(G.h3_6769, undefined, t304399, uint32_t(1)); }), TX(6835), ({ const Value t304402[] = {made(SHAPE(1201), {get(car3_123997, NM(532), SITE(206017)), ({ const Value t304403[] = {car3_123997}; call(G.coatOf2_5846, undefined, t304403, uint32_t(1)); })})}; call(G.pic3_6762, undefined, t304402, uint32_t(1)); }), TX(17624), ({ const Value t304404[] = {get(now5_123996, NM(754), SITE(206018))}; call(G.h3_6769, undefined, t304404, uint32_t(1)); }), (truthy(({ const Value t304410 = ({ const Value t304408 = get(car3_123997, NM(2182), SITE(206020)); truthy(t304408) ? t304408 : Value(looseEqual(get(car3_123997, NM(2201), SITE(206021)), null)); }); truthy(t304410) ? t304410 : Value(!truthy(({ const Value t304409[] = {get(car3_123997, NM(532), SITE(206022))}; call(G.roadable_5843, undefined, t304409, uint32_t(1)); }))); })) ? TX(2) : glue({TX(67), ({ const Value t304405[] = {get(({ Value t304407 = G.FEEL3_5887; element(t304407, ({ const Value t304406[] = {car3_123997}; call(G.feelAt_5888, undefined, t304406, uint32_t(1)); })); }), NM(91), SITE(206019))}; call(G.h3_6769, undefined, t304405, uint32_t(1)); }), TX(2884)})), TX(66), ({ const Value t304411[] = {({ const Value t304412[] = {s2_123995, car3_123997}; call(G.asLeft_6019, undefined, t304412, uint32_t(2)); })}; call(G.bars6_6775, undefined, t304411, uint32_t(1)); }), TX(5149)})}; invoke(t304397, NM(2), SITE(206023), t304398, uint32_t(1)); }); });
} else {
(void)({ const Value t304413 = out10_123999; ({ const Value t304414[] = {({ const Value t304415 = self; ({ const Value t304416[] = {TX(305), Value(object())}; invoke(t304415, NM(4489), SITE(206024), t304416, uint32_t(2)); }); }), glue({TX(18993), (truthy(lengthOf(get(s2_123995, NM(1516), SITE(206025)), SITE(206026))) ? TX(18994) : TX(18995)), TX(18996)})}; invoke(t304413, NM(2), SITE(206027), t304414, uint32_t(2)); }); });
}
if (less(lengthOf(get(s2_123995, NM(1516), SITE(206028)), SITE(206029)), Value(1.0), 1)) {
(void)({ const Value t304417 = out10_123999; ({ const Value t304418[] = {glue({TX(18997), ({ const Value t304423 = ({ const Value t304421 = ({ const Value t304419 = get(s2_123995, NM(1516), SITE(206030)); ({ const Value t304420[] = {Value(function(w23621, "", 1, {car3_123997}, 2))}; invoke(t304419, NM(70), SITE(206031), t304420, uint32_t(1)); }); }); ({ const Value t304422[] = {Value(function(w23622, "", 1, {}, 2))}; invoke(t304421, NM(16), SITE(206032), t304422, uint32_t(1)); }); }); ({ const Value t304424[] = {TX(2)}; invoke(t304423, NM(17), SITE(206033), t304424, uint32_t(1)); }); }), TX(2849)})}; invoke(t304417, NM(2), SITE(206034), t304418, uint32_t(1)); }); });
}
for (Walk t304425(get(now5_123996, NM(2399), SITE(206035))); t304425.next();) { Value g_124008 = t304425.now();
if (!equal(get(g_124008, NM(83), SITE(206036)), TX(1324))) {
(void)({ const Value t304426 = out10_123999; ({ const Value t304427[] = {({ const Value t304428 = self; ({ const Value t304429[] = {TX(4244), get(g_124008, NM(107), SITE(206037)), TX(2), TX(16310), Value(function(w23623, "", 0, {g_124008, self}, 2))}; invoke(t304428, NM(4511), SITE(206038), t304429, uint32_t(5)); }); })}; invoke(t304426, NM(2), SITE(206039), t304427, uint32_t(1)); }); });
}
}
for (Walk t304430(get(now5_123996, NM(2400), SITE(206040))); t304430.next();) { Value d_124010 = t304430.now();
{
Value x_124011 = get(d_124010, NM(2086), SITE(206041));
if (truthy(get(d_124010, NM(862), SITE(206042)))) {
continue;
}
Value rows6_124012 = (truthy(x_124011) ? listed({({ Obj* t304431 = object(2); copyInto(t304431, x_124011); t304431->put(NM(2184), glue({get(d_124010, NM(91), SITE(206043)), TX(2954), get(x_124011, NM(2184), SITE(206044))})); Value{t304431}; })}) : Value(array()));
(void)({ const Value t304432 = out10_123999; ({ const Value t304433[] = {glue({TX(18692), ({ const Value t304436 = ({ const Value t304434 = rows6_124012; ({ const Value t304435[] = {Value(function(w23625, "", 1, {self}, 2))}; invoke(t304434, NM(16), SITE(206045), t304435, uint32_t(1)); }); }); ({ const Value t304437[] = {TX(2)}; invoke(t304436, NM(17), SITE(206046), t304437, uint32_t(1)); }); }), (truthy(lengthOf(get(d_124010, NM(147), SITE(206064)), SITE(206065))) ? ({ Value t304445 = (truthy(({ Value t304442 = get(self, NM(1991), SITE(206050)); element(t304442, get(d_124010, NM(91), SITE(206051))); })) ? ({ const Value t304440 = ({ const Value t304438 = get(d_124010, NM(147), SITE(206047)); ({ const Value t304439[] = {Value(function(w23626, "", 1, {self}, 2))}; invoke(t304438, NM(16), SITE(206048), t304439, uint32_t(1)); }); }); ({ const Value t304441[] = {TX(2)}; invoke(t304440, NM(17), SITE(206049), t304441, uint32_t(1)); }); }) : TX(2)); add(t304445, glue({TX(18977), get(d_124010, NM(91), SITE(206052)), TX(18998), (truthy(x_124011) ? (truthy(({ Value t304443 = get(self, NM(1991), SITE(206056)); element(t304443, get(d_124010, NM(91), SITE(206057))); })) ? TX(18999) : glue({lengthOf(get(d_124010, NM(147), SITE(206053)), SITE(206054)), TX(19000), get(d_124010, NM(91), SITE(206055))})) : glue({get(d_124010, NM(91), SITE(206058)), TX(2954), get(d_124010, NM(2307), SITE(206059))})), TX(19001), (truthy(({ Value t304444 = get(self, NM(1991), SITE(206060)); element(t304444, get(d_124010, NM(91), SITE(206061))); })) ? TX(5096) : TX(2974)), TX(19002)})); }) : (truthy(x_124011) ? TX(2) : glue({TX(19003), get(d_124010, NM(91), SITE(206062)), TX(2954), ({ const Value t304446[] = {get(d_124010, NM(2307), SITE(206063))}; call(G.h3_6769, undefined, t304446, uint32_t(1)); }), TX(2804)}))), TX(2849)})}; invoke(t304432, NM(2), SITE(206066), t304433, uint32_t(1)); }); });
}
}
if (truthy(lengthOf(get(now5_123996, NM(1296), SITE(206067)), SITE(206068)))) {
(void)({ const Value t304447 = out10_123999; ({ const Value t304448[] = {glue({TX(18692), ({ const Value t304451 = ({ const Value t304449 = get(now5_123996, NM(1296), SITE(206069)); ({ const Value t304450[] = {Value(function(w23627, "", 1, {self}, 2))}; invoke(t304449, NM(16), SITE(206070), t304450, uint32_t(1)); }); }); ({ const Value t304452[] = {TX(2)}; invoke(t304451, NM(17), SITE(206071), t304452, uint32_t(1)); }); }), TX(2849)})}; invoke(t304447, NM(2), SITE(206072), t304448, uint32_t(1)); }); });
}
for (Walk t304453(get(now5_123996, NM(2401), SITE(206073))); t304453.next();) { Value p_124016 = t304453.now();
(void)({ const Value t304454 = out10_123999; ({ const Value t304455[] = {glue({TX(19004), ({ const Value t304456[] = {get(p_124016, NM(1633), SITE(206074))}; call(G.h3_6769, undefined, t304456, uint32_t(1)); }), TX(18951), ({ const Value t304457[] = {get(p_124016, NM(39), SITE(206075))}; call(G.h3_6769, undefined, t304457, uint32_t(1)); }), TX(3039), get(p_124016, NM(219), SITE(206076)), TX(2938), get(p_124016, NM(1328), SITE(206077)), TX(16326), get(p_124016, NM(1091), SITE(206078)), TX(16770)})}; invoke(t304454, NM(2), SITE(206079), t304455, uint32_t(1)); }); });
}
if (truthy(get(now5_123996, NM(2053), SITE(206080)))) {
(void)({ const Value t304458 = out10_123999; ({ const Value t304459[] = {glue({TX(18697), ({ const Value t304460[] = {get(now5_123996, NM(2053), SITE(206081))}; call(G.h3_6769, undefined, t304460, uint32_t(1)); }), TX(2804)})}; invoke(t304458, NM(2), SITE(206082), t304459, uint32_t(1)); }); });
}
Value tiles3_124001 = glue({TX(19005), ({ const Value t304463 = ({ const Value t304461 = get(now5_123996, NM(2403), SITE(206083)); ({ const Value t304462[] = {Value(function(w23628, "", 1, {}, 2))}; invoke(t304461, NM(16), SITE(206084), t304462, uint32_t(1)); }); }); ({ const Value t304464[] = {TX(2)}; invoke(t304463, NM(17), SITE(206085), t304464, uint32_t(1)); }); }), TX(2849)});
(void)({ const Value t304465 = out10_123999; ({ const Value t304466[] = {tiles3_124001}; invoke(t304465, NM(2), SITE(206086), t304466, uint32_t(1)); }); });
if (truthy(get(now5_123996, NM(2131), SITE(206087)))) {
(void)({ const Value t304467 = out10_123999; ({ const Value t304468[] = {({ const Value t304469 = get(self, NM(2251), SITE(206088)); ({ const Value t304470[] = {get(now5_123996, NM(2131), SITE(206089))}; invoke(t304469, NM(2131), SITE(206090), t304470, uint32_t(1)); }); })}; invoke(t304467, NM(2), SITE(206091), t304468, uint32_t(1)); }); });
}
if (truthy(({ const bool t304472 = !truthy(({ const Value t304471[] = {s2_123995, TX(3167)}; call(G.hint_8367, undefined, t304471, uint32_t(2)); })); !t304472 ? Value(t304472) : lengthOf(get(s2_123995, NM(2293), SITE(206092)), SITE(206093)); }))) {
(void)({ const Value t304473 = out10_123999; ({ const Value t304474[] = {glue({TX(18697), ({ const Value t304475[] = {get(({ const Value t304476 = get(s2_123995, NM(2293), SITE(206094)); ({ const Value t304477[] = {Value((-1.0))}; invoke(t304476, NM(81), SITE(206095), t304477, uint32_t(1)); }); }), NM(174), SITE(206096))}; call(G.h3_6769, undefined, t304475, uint32_t(1)); }), TX(2804)})}; invoke(t304473, NM(2), SITE(206097), t304474, uint32_t(1)); }); });
}
return made(SHAPE(3233), {glue({TX(19006), get(s2_123995, NM(2136), SITE(206098)), TX(2938), Value(G.WEEKS_5750)}), glue({TX(3912), get(s2_123995, NM(652), SITE(206099))}), ({ const Value t304478 = out10_123999; ({ const Value t304479[] = {TX(2)}; invoke(t304478, NM(17), SITE(206100), t304479, uint32_t(1)); }); }), ({ Value t304491 = add(tiles3_124001, ({ const Value t304480 = self; ({ const Value t304481[] = {get(now5_123996, NM(2191), SITE(206101)), get(get(now5_123996, NM(2191), SITE(206102)), NM(589), SITE(206103))}; invoke(t304480, NM(2191), SITE(206104), t304481, uint32_t(2)); }); })); add(t304491, (truthy(get(now5_123996, NM(2402), SITE(206117))) ? glue({TX(19007), Value((num(({ const Value t304482 = get(self, NM(100), SITE(206105)); ({ const Value t304483[] = {get(now5_123996, NM(2402), SITE(206106))}; invoke(t304482, NM(2), SITE(206107), t304483, uint32_t(1)); }); })) - 1.0)), TX(5098), ({ const Value t304484[] = {get(get(now5_123996, NM(2402), SITE(206108)), NM(2184), SITE(206109))}; call(G.h3_6769, undefined, t304484, uint32_t(1)); }), (truthy(get(get(now5_123996, NM(2402), SITE(206115)), NM(589), SITE(206116))) ? glue({TX(2964), ({ const Value t304489 = ({ const Value t304487 = ({ const Value t304485 = get(get(now5_123996, NM(2402), SITE(206110)), NM(589), SITE(206111)); ({ const Value t304486[] = {TX(2066)}; invoke(t304485, NM(20), SITE(206112), t304486, uint32_t(1)); }); }); ({ const Value t304488[] = {Value(function(w23629, "", 1, {}, 2))}; invoke(t304487, NM(16), SITE(206113), t304488, uint32_t(1)); }); }); ({ const Value t304490[] = {TX(2)}; invoke(t304489, NM(17), SITE(206114), t304490, uint32_t(1)); }); }), TX(2965)}) : TX(2)), TX(5149)}) : TX(2))); })});
}
// function 194248
Value w23665(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value keys4_124093 = c.fn->held_()[0]; const Value c2_124090 = c.fn->held_()[1]; const bool shift_124096 = truthy(c.fn->held_()[2]);  const Value t304770 = listOf(c[0]); Value n3_124100 = element(t304770, 0.0); Value t_124101 = element(t304770, 1.0); 
return glue({TX(14837), (truthy(keys4_124093) ? TX(2) : ({ const Value t304771 = self; ({ const Value t304772[] = {n3_124100, c2_124090, Value(shift_124096)}; invoke(t304771, NM(4512), SITE(206371), t304772, uint32_t(3)); }); })), TX(2862), t_124101, TX(18684)});
}
// function 194333
Value w23717(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value g_124209 = c.fn->held_()[0];  Value c2_124212 = c[0]; 
bool sure3_124213 = ({ Value t305167 = get(self, NM(527), SITE(206781)); equal(t305167, ({ const Value t305165 = global(NM(2616), SITE(206782)); ({ const Value t305166[] = {get(c2_124212, NM(1140), SITE(206783))}; invoke(t305165, NM(2617), SITE(206784), t305166, uint32_t(1)); }); })); });
return glue({TX(19008), Value((num(({ const Value t305168 = get(self, NM(100), SITE(206785)); ({ const Value t305169[] = {c2_124212}; invoke(t305168, NM(2), SITE(206786), t305169, uint32_t(1)); }); })) - 1.0)), TX(5155), (sure3_124213 ? TX(15065) : TX(2)), TX(67), (equal(get(c2_124212, NM(442), SITE(206787)), TX(16048)) ? TX(5281) : TX(2)), TX(14238), (truthy(get(c2_124212, NM(442), SITE(206788))) ? TX(2958) : TX(2)), TX(5143), ({ const Value t305170[] = {made(SHAPE(1201), {get(g_124209, NM(1396), SITE(206789)), get(c2_124212, NM(1232), SITE(206790))})}; call(G.pic3_6762, undefined, t305170, uint32_t(1)); }), TX(14165), (sure3_124213 ? TX(19175) : ({ const Value t305171[] = {get(c2_124212, NM(2184), SITE(206791))}; call(G.h3_6769, undefined, t305171, uint32_t(1)); })), TX(17621), (truthy(get(c2_124212, NM(442), SITE(206793))) ? ({ const Value t305172[] = {get(c2_124212, NM(442), SITE(206792))}; call(G.h3_6769, undefined, t305172, uint32_t(1)); }) : ({ const Value t305173[] = {c2_124212}; call(G.sum4_6772, undefined, t305173, uint32_t(1)); })), TX(19002)});
}
// once 194392
Value w23728(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value scene3_124231 = c[0]; Value who3_124232 = c[1]; Value text2_124233 = c[2]; 
Value k_124234 = add(add(scene3_124231, who3_124232), text2_124233);
if (equal(k_124234, get(self, NM(2253), SITE(206821)))) {
return Value(0.0);
}
(void)({ const Value t305221 = k_124234; set(self, NM(2253), t305221, SITE(206822)); t305221; });
return ({ const Value t305222 = self; ({ const Value t305223[] = {scene3_124231, who3_124232, text2_124233}; invoke(t305222, NM(1182), SITE(206823), t305223, uint32_t(3)); }); });
}
// boxNow 195519
Value w23828(const Call& c) { Globals& G = *now_; (void)c;      
return (equal(get(G.S43_6810, NM(1230), SITE(207598)), TX(52)) ? ({ const Value t306024 = get(G.S43_6810, NM(2583), SITE(207593)); truthy(t306024) ? t306024 : Value(Jmax(1.0, num(get(get(G.S43_6810, NM(2548), SITE(207594)), NM(488), SITE(207595))))); }) : get(get(G.S43_6810, NM(2548), SITE(207596)), NM(488), SITE(207597)));
}
// ruled2 195520
Value w23829(const Call& c) { Globals& G = *now_; (void)c;      
return ({ Obj* t306025 = object(3); copyInto(t306025, get(G.S43_6810, NM(2548), SITE(207599))); t306025->put(NM(488), call(G.boxNow_6893, undefined, nullptr, uint32_t(0))); t306025->put(NM(654), Value(equal(get(G.S43_6810, NM(1230), SITE(207600)), TX(52)))); Value{t306025}; });
}
// function 195879
Value w23888(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t306306 = G.host4_6791; ({ const Value t306307[] = {TX(3010), made(SHAPE(1211), {Value(6.0), Value(1.0)})}; invoke(t306306, NM(2539), SITE(207864), t306307, uint32_t(2)); }); });
}
// walks 195891
Value w23891(const Call& c) { Globals& G = *now_; (void)c;     Value v_124448 = c[0]; 
if (truthy(({ const Value t306315 = ({ const Value t306314 = v_124448; !truthy(t306314) ? t306314 : Value(G.handSelf_6912); }); !truthy(t306315) ? t306315 : G.handOn_6909; }))) {
{
(void)(G.handSelf_6912 = false);
(void)({ const Value t306316[] = {Value(false)}; call(G.hand6_6913, undefined, t306316, uint32_t(1)); });
}
}
if (!equal(G.back5_6972, v_124448)) {
(void)({ const Value t306317 = G.host4_6791; ({ const Value t306318[] = {TX(3010), made(SHAPE(1211), {Value(130.0), Value(num((G.back5_6972 = v_124448)))})}; invoke(t306317, NM(2539), SITE(207871), t306318, uint32_t(2)); }); });
}
return undefined;
}
// function 195977
Value w23915(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.menuNow_7116, undefined, nullptr, uint32_t(0));
}
// nextMuch 196141
Value w23936(const Call& c) { Globals& G = *now_; (void)c;      
Value k_124493 = call(G.muchKey_7008, undefined, nullptr, uint32_t(0));
if (truthy(({ const bool t306572 = !truthy(k_124493); t306572 ? Value(t306572) : call(G.away2_7126, undefined, nullptr, uint32_t(0)); }))) {
return undefined;
}
(void)({ Value t306574 = get(G.S43_6810, NM(233), SITE(208118)); ({ const double t306573 = Jmod(num(add(element(get(G.S43_6810, NM(233), SITE(208117)), k_124493), Value(1.0))), 4.0); put(t306574, k_124493, Value(t306573)); t306573; }); });
(void)({ const Value t306575 = G.store4_5170; ({ const Value t306576[] = {TX(771), get(G.S43_6810, NM(233), SITE(208119))}; invoke(t306575, NM(76), SITE(208120), t306576, uint32_t(2)); }); });
(void)f6861();
(void)({ const Value t306577[] = {({ Value t306578 = G.MUCH_7007; element(t306578, element(get(G.S43_6810, NM(233), SITE(208121)), k_124493)); }), TX(19299)}; call(G.showEar_6998, undefined, t306577, uint32_t(2)); });
if ((equal(G.sheet9_7036, TX(19300)) || equal(G.sheet9_7036, TX(5093)))) {
(void)f6871(G.sheet9_7036, Value(true));
}
return undefined;
}
// unfold 196429
Value w23979(const Call& c) { Globals& G = *now_; (void)c;     Value k_124546 = c[0]; Value name_124547 = c[1]; 
return glue({TX(19342), name_124547, TX(19341), ({ const Value t306729[] = {TX(18662), k_124546, TX(2), name_124547}; call(G.hit2_7058, undefined, t306729, uint32_t(4)); }), TX(2849)});
}
// function 196481
Value w24001(const Call& c) { (void)c;     Value c2_124593 = c[0]; 
return glue({TX(14140), ({ const Value t306840 = c2_124593; ({ const Value t306841[] = {Value(0.0)}; invoke(t306840, NM(738), SITE(208343), t306841, uint32_t(1)); }); }), TX(243)});
}
// function 196540
Value w24043(const Call& c) { Globals& G = *now_; (void)c;     const Value t307120 = listOf(c[0]); Value n3_124656 = element(t307120, 0.0); 
Value c2_124657 = add(TX(74), n3_124656); Value d_124658 = ({ const Value t307121[] = {c2_124657}; call(G.doing_7078, undefined, t307121, uint32_t(1)); });
return glue({TX(19593), c2_124657, TX(5155), (equal(G.chosen_7076, c2_124657) ? TX(2613) : TX(2)), TX(19594), ({ const Value t307124 = ({ const Value t307122 = G.pad2_7200; ({ const Value t307123[] = {c2_124657}; invoke(t307122, NM(91), SITE(208613), t307123, uint32_t(1)); }); }); ({ const Value t307125[] = {TX(19595), TX(2)}; invoke(t307124, NM(1662), SITE(208614), t307125, uint32_t(2)); }); }), TX(19596), ({ const Value t307130 = ({ const Value t307128 = ({ const Value t307126 = d_124658; ({ const Value t307127[] = {Value(function(w24044, "", 1, {}, 2))}; invoke(t307126, NM(16), SITE(208615), t307127, uint32_t(1)); }); }); ({ const Value t307129[] = {TX(2835)}; invoke(t307128, NM(17), SITE(208616), t307129, uint32_t(1)); }); }); truthy(t307130) ? t307130 : TX(19597); }), TX(19032)});
}
// function 196685
Value w24089(const Call& c) { Globals& G = *now_; (void)c;   const Value l_124711 = c.fn->held_()[0];  Value k_124712 = c[0]; 
return Value(({ Value t307394 = element(get(G.S43_6810, NM(2548), SITE(208811)), k_124712); equal(t307394, element(l_124711, k_124712)); }));
}
// function 196849
Value w24117(const Call& c) { Globals& G = *now_; (void)c;     Value code_124741 = c[0]; 
Value m3_124742 = ({ Obj* t307810 = object(1); copyInto(t307810, get(G.pad2_7200, NM(16), SITE(209160))); Value{t307810}; }); Value other2_124743 = ({ const Value t307813 = ({ const Value t307811 = global(NM(50), SITE(209161)); ({ const Value t307812[] = {m3_124742}; invoke(t307811, NM(112), SITE(209162), t307812, uint32_t(1)); }); }); ({ const Value t307814[] = {Value(function(w24118, "", 1, {m3_124742, code_124741}, 2))}; invoke(t307813, NM(208), SITE(209163), t307814, uint32_t(1)); }); });
if (truthy(other2_124743)) {
(void)({ const Value t307821 = ({ const Value t307820 = ({ Arr* t307815 = array(2); spread(t307815, ({ const Value t307817 = ({ const Value t307816[] = {element(m3_124742, other2_124743)}; call(G.codes_5630, undefined, t307816, uint32_t(1)); }); ({ const Value t307818[] = {Value(function(w24119, "", 1, {code_124741}, 2))}; invoke(t307817, NM(70), SITE(209164), t307818, uint32_t(1)); }); })); spread(t307815, ({ const Value t307819[] = {element(m3_124742, G.asking_7075)}; call(G.codes_5630, undefined, t307819, uint32_t(1)); })); Value{t307815}; }); invoke(t307820, NM(17), SITE(209165), nullptr, uint32_t(0)); }); put(m3_124742, other2_124743, t307821); t307821; });
}
(void)({ const Value t307822 = code_124741; put(m3_124742, G.asking_7075, t307822); t307822; });
(void)(G.asking_7075 = null);
(void)({ const Value t307823[] = {made(SHAPE(3297), {m3_124742})}; call(G.padPut_7102, undefined, t307823, uint32_t(1)); });
if (equal(G.sheet9_7036, TX(19410))) {
(void)f6871(G.sheet9_7036, Value(true));
}
return undefined;
}
// anim 197296
Value w24155(const Call& c) { Globals& G = *now_; (void)c;      
return get(get(G.S43_6810, NM(233), SITE(209252)), NM(2584), SITE(209253));
}
// site 197320
Value w24167(const Call& c) { Globals& G = *now_; (void)c;      
return get(G.S43_6810, NM(1903), SITE(209265));
}
// heatKey 197549
Value w24212(const Call& c) { Globals& G = *now_; (void)c;     Value id_124835 = c[0]; Value level2_124836 = c[1]; 
return glue({TX(19780), id_124835, TX(19180), level2_124836, (truthy(lengthOf(({ const Value t308087[] = {get(G.S43_6810, NM(677), SITE(209446)), call(G.ruled2_6894, undefined, nullptr, uint32_t(0))}; call(G.changed_4809, undefined, t308087, uint32_t(2)); }), SITE(209447))) ? TX(249) : TX(2))});
}
// function 197761
Value w24248(const Call& c) { (void)c;     Value e_124887 = c[0]; 
return ({ const Value t308346 = e_124887; ({ const Value t308347[] = {TX(19817)}; invoke(t308346, NM(2579), SITE(209624), t308347, uint32_t(1)); }); });
}
void endOf48() {}
extern const Place PLACES48[] = {{(const void*)w34, "leafwork.js:67 function"},
{(const void*)f132, "traffic.js:438 stripes"},
{(const void*)f147, "traffic.js:675 brush"},
{(const void*)f168, "carforms.js:389 cast"},
{(const void*)w381, "flow.js:11 function"},
{(const void*)f385, "mould.js:21 set8"},
{(const void*)w391, "mould.js:25 function"},
{(const void*)w628, "road.js:65 trend"},
{(const void*)f708, "road.js:34 levelOf2"},
{(const void*)f738, "road.js:177 height"}, {(const void*)w738, "road.js:177 height"},
{(const void*)w745, "road.js:192 function"},
{(const void*)f840, "townfolk.js:57 h4"}, {(const void*)w840, "townfolk.js:57 h4"},
{(const void*)w861, "shadows.js:37 function"},
{(const void*)f903, "roadcars.js:138 r4"},
{(const void*)f933, "massif.js:7 r4"},
{(const void*)f937, "massif.js:22 X"},
{(const void*)w967, "figure.js:156 function"},
{(const void*)f1166, "wildkin.js:114 hare"}, {(const void*)w1166, "wildkin.js:114 hare"},
{(const void*)w1209, "stationroom.js:83 function"},
{(const void*)w1227, "stationkinds.js:138 function"},
{(const void*)f1264, "roadstop.js:44 shopCard"},
{(const void*)w1512, "stationlocal.js:151 function"},
{(const void*)w1526, "stationlocal.js:162 function"},
{(const void*)w1572, "stationwild.js:24 function"},
{(const void*)w1666, "stationwild.js:61 function"},
{(const void*)w1679, "stationwild.js:64 function"},
{(const void*)g1682, "stationwild.js:65 function"}, {(const void*)w1682, "stationwild.js:65 function"},
{(const void*)g1759, "stationrest.js:73 function"}, {(const void*)w1759, "stationrest.js:73 function"},
{(const void*)w1955, "africabeasts.js:102 function"},
{(const void*)f2007, "clouds.js:231 unlike3"},
{(const void*)f2046, "weatherview.js:14 soft3"}, {(const void*)w2046, "weatherview.js:14 soft3"},
{(const void*)f2119, "groundwork.js:18 bare6"},
{(const void*)f2234, "roadpaint.js:108 lights"},
{(const void*)f2264, "light.js:166 finely"},
{(const void*)f2576, "roadview.js:879 span7"},
{(const void*)w2709, "roadview.js:847 function"},
{(const void*)w2800, "nevadaview.js:110 function"},
{(const void*)w2892, "nevadaland.js:128 function"},
{(const void*)f2977, "nevadacity.js:159 rail"},
{(const void*)w3062, "stalls.js:28 pick"},
{(const void*)f3073, "stalls.js:46 smoke3"},
{(const void*)f3096, "asiaview.js:28 crop"}, {(const void*)w3096, "asiaview.js:28 crop"},
{(const void*)f3307, "floridaview.js:216 tree3"},
{(const void*)w3362, "floridaplaces.js:96 function"},
{(const void*)f3457, "mooncity.js:52 tube7"},
{(const void*)w3487, "mooncity.js:97 function"},
{(const void*)w3491, "mooncity.js:106 function"},
{(const void*)w3503, "mooncity.js:110 function"},
{(const void*)w3613, "mooncity.js:231 function"},
{(const void*)f3670, "moonlockview.js:71 G23"},
{(const void*)w3674, "moonlockview.js:89 function"},
{(const void*)f3778, "japankit.js:141 hi"},
{(const void*)f3955, "japantowns.js:34 ryokan"},
{(const void*)f3956, "japantowns.js:35 r4"},
{(const void*)w3965, "japansights.js:21 function"},
{(const void*)f3989, "japansights.js:68 flag2"},
{(const void*)f4036, "japanlittles.js:46 one11"},
{(const void*)w4040, "japancars.js:29 function"},
{(const void*)w4055, "coarse.js:25 function"},
{(const void*)f4116, "bridges.js:48 ground9"},
{(const void*)f4209, "earth.js:110 lookOf6"},
{(const void*)f4329, "craters.js:8 r4"},
{(const void*)f4386, "portal.js:49 slab4"},
{(const void*)f4406, "borewall.js:27 half0"},
{(const void*)w4463, "sites.js:315 function"},
{(const void*)w4477, "sites.js:325 function"},
{(const void*)f4482, "sites.js:335 oo"},
{(const void*)f4570, "stop.js:86 parkedAt"},
{(const void*)w4577, "form3.js:21 function"},
{(const void*)w4601, "form3.js:69 function"},
{(const void*)f4675, "form3.js:134 wall22"},
{(const void*)w4810, "storypeople.js:35 function"},
{(const void*)f4925, "lines.js:7 Y"},
{(const void*)f4933, "lines.js:17 wire3"},
{(const void*)f4994, "wetland.js:14 q2"},
{(const void*)w5016, "skin.js:13 front"},
{(const void*)w5149, "solid.js:73 f3"},
{(const void*)f5211, "solid.js:114 at20"},
{(const void*)w5283, "fleet.js:11 function"},
{(const void*)f5332, "rear.js:52 bore"},
{(const void*)w5407, "order.js:12 function"},
{(const void*)w5471, "radio.js:24 function"},
{(const void*)f5615, "builder.js:16 dreamFor"},
{(const void*)f5617, "builder.js:17 chance"},
{(const void*)f5619, "builder.js:18 worthOf"},
{(const void*)f5721, "careerroad.js:19 bike3"},
{(const void*)w5811, "career.js:365 prace"},
{(const void*)f5817, "career.js:369 out8"},
{(const void*)f5829, "career.js:414 whoSells"},
{(const void*)w5960, "career.js:892 south"},
{(const void*)w5971, "career.js:911 function"},
{(const void*)w5996, "career.js:935 function"},
{(const void*)w6057, "shoprudy.js:34 function"},
{(const void*)f6082, "shoprudy.js:48 bury"},
{(const void*)w6135, "shopunder.js:33 at"},
{(const void*)w6177, "shopollie.js:68 function"},
{(const void*)w6183, "shopollie.js:70 function"},
{(const void*)f6204, "shopollie.js:127 idle2"}, {(const void*)w6204, "shopollie.js:127 idle2"},
{(const void*)w6230, "shopollie.js:171 at"},
{(const void*)w6235, "shopdrive.js:31 function"},
{(const void*)f6241, "shopdrive.js:34 hang3"},
{(const void*)w6248, "shopdrive.js:37 function"},
{(const void*)w6307, "shophome.js:61 function"},
{(const void*)w6469, "shopshed.js:254 function"},
{(const void*)f6476, "shopshed.js:258 x"},
{(const void*)w6497, "shopshed.js:272 function"},
{(const void*)w6561, "shopacts.js:23 function"},
{(const void*)f6565, "shopacts.js:27 pads"},
{(const void*)f6610, "shopacts.js:87 pipe4"}, {(const void*)w6610, "shopacts.js:87 pipe4"},
{(const void*)w6642, "shopacts.js:152 function"},
{(const void*)w6719, "shopdeal.js:115 function"},
{(const void*)w6974, "draw.js:16 finer"},
{(const void*)w7017, "draw.js:134 function"},
{(const void*)w7055, "draw.js:221 function"},
{(const void*)w7061, "draw.js:228 dusk"},
{(const void*)f7164, "dials2.js:10 kmOf"},
{(const void*)w7262, "dials2.js:257 max"},
{(const void*)w7285, "dials2.js:316 function"},
{(const void*)w7290, "dials2.js:328 function"},
{(const void*)w7435, "dials.js:142 box"},
{(const void*)w7449, "dials.js:151 fuel"},
{(const void*)w7560, "dials.js:402 live"},
{(const void*)w7597, "dials.js:433 pos"},
{(const void*)w7631, "dials.js:499 quiet"},
{(const void*)w7682, "clocks.js:19 v"},
{(const void*)w7700, "clocks.js:47 function"},
{(const void*)w7868, "ready.js:26 mixc"},
{(const void*)w7879, "noise.js:2 ease"},
{(const void*)w7902, "roadshape.js:37 known"},
{(const void*)w7908, "roadshape.js:78 tracksOf"},
{(const void*)w7961, "paint.js:6 coats"},
{(const void*)w8022, "loads.js:34 function"},
{(const void*)w8041, "threewheel.js:17 roll"},
{(const void*)w8065, "threewheel.js:49 function"},
{(const void*)w8091, "traffic.js:16 shell"},
{(const void*)w8134, "traffic.js:130 back"},
{(const void*)w8137, "traffic.js:135 face"},
{(const void*)w8168, "traffic.js:196 back"},
{(const void*)w8216, "traffic.js:283 lid"},
{(const void*)w8345, "traffic.js:509 first"},
{(const void*)w8452, "traffic.js:670 nose"},
{(const void*)w8583, "bones.js:40 function"},
{(const void*)w8670, "carart.js:1482 function"},
{(const void*)f8699, "carart.js:1505 t"},
{(const void*)w8730, "young.js:25 spoke2"},
{(const void*)w8784, "young.js:562 front"},
{(const void*)w8859, "street.js:9 round6"},
{(const void*)w8873, "street.js:110 rear"},
{(const void*)w8876, "street.js:149 dash"},
{(const void*)w9000, "icons.js:715 draw"},
{(const void*)w9056, "cars3.js:396 draw"},
{(const void*)w9195, "hoods.js:87 function"},
{(const void*)f9224, "room.js:12 at19"},
{(const void*)w9288, "street.js:11 door"},
{(const void*)w9383, "built.js:21 homeAt"},
{(const void*)w9388, "built.js:32 function"},
{(const void*)w9448, "water.js:46 cell"},
{(const void*)w9489, "germanyview.js:57 rowers"},
{(const void*)w9510, "germanyview.js:89 function"},
{(const void*)f9513, "germanyview.js:91 hi"},
{(const void*)w9590, "germanydom.js:58 squares"},
{(const void*)w9720, "germanystation.js:53 roof"},
{(const void*)w9758, "alpsview.js:7 near2"},
{(const void*)f9772, "alpsview.js:37 at19"},
{(const void*)f9816, "alpsview.js:85 soil"},
{(const void*)w9852, "alpsview.js:148 cattledrive"},
{(const void*)w9933, "germanysights.js:108 tablefort"},
{(const void*)w10270, "roadside.js:125 reach_"},
{(const void*)w10273, "openland.js:8 clamp6"},
{(const void*)w10274, "openland.js:14 constructor"},
{(const void*)w10514, "roadfast.js:62 function"},
{(const void*)w10661, "roadroom.js:67 claim"},
{(const void*)w10911, "roadage.js:81 function"},
{(const void*)w10956, "roadage.js:148 bite"},
{(const void*)w11040, "figure.js:61 fiddle"},
{(const void*)w11078, "figure.js:99 wai"},
{(const void*)w11148, "wildkin.js:11 furry"},
{(const void*)w11316, "roadstop.js:141 function"},
{(const void*)w11321, "roadstop.js:165 function"},
{(const void*)g11456, "stationplays.js:105 function"}, {(const void*)w11456, "stationplays.js:105 function"},
{(const void*)w11518, "stationlife.js:31 function"},
{(const void*)g11570, "stationlife.js:106 into"}, {(const void*)w11570, "stationlife.js:106 into"},
{(const void*)w11577, "stationlife.js:112 step"},
{(const void*)w11626, "stationlife.js:177 function"},
{(const void*)w11708, "stationlife.js:262 blanket"},
{(const void*)w11712, "stationlife.js:263 case"},
{(const void*)w11714, "stationlife.js:263 can"},
{(const void*)w11777, "africabeasts.js:78 function"},
{(const void*)w11975, "clouds.js:148 small"},
{(const void*)f12128, "wild.js:145 yAt"},
{(const void*)w12179, "weatherview.js:117 function"},
{(const void*)w12331, "shopwrecks.js:77 function"},
{(const void*)w12356, "shopwrecks.js:110 function"},
{(const void*)w12557, "roadview.js:166 function"},
{(const void*)w12589, "alpssights.js:37 isola"},
{(const void*)w12602, "alpssights.js:55 function"},
{(const void*)f12653, "alpsvillage.js:18 X"}, {(const void*)w12653, "alpsvillage.js:18 X"},
{(const void*)w12656, "alpsvillage.js:19 lift"},
{(const void*)w12847, "alps.js:80 shop"},
{(const void*)w12854, "tow.js:7 ready5"},
{(const void*)w12957, "nevadaview.js:254 at8"},
{(const void*)w12958, "nevadaview.js:254 straight2"},
{(const void*)w12971, "nevadaview.js:270 mustangs"},
{(const void*)w13030, "nevadaland.js:6 function"},
{(const void*)w13066, "nevadaland.js:75 share"},
{(const void*)w13155, "nevadasights.js:7 people3"},
{(const void*)w13217, "nevadasights.js:75 school"},
{(const void*)w13328, "nevadalittles.js:32 sailcart"},
{(const void*)w13402, "nevadalittles.js:129 chipmunk"},
{(const void*)w13433, "nevadalittles.js:164 farmstand"},
{(const void*)f13559, "africaplants.js:20 h4"},
{(const void*)w13655, "africalittles.js:44 each"},
{(const void*)w13723, "africaview.js:7 at9"},
{(const void*)w13742, "africaview.js:27 function"},
{(const void*)w13769, "africaview.js:50 hippos"},
{(const void*)w13853, "africamarket.js:6 function"},
{(const void*)w13884, "africamarket.js:30 function"},
{(const void*)w13887, "africamarket.js:33 pots"},
{(const void*)w14079, "asiaview.js:368 buffalo"},
{(const void*)w14174, "asiaplaces.js:185 function"},
{(const void*)w14351, "africaplaces.js:225 griot"},
{(const void*)w14360, "africa.js:7 green3"},
{(const void*)w14519, "asia.js:31 vn"},
{(const void*)w14583, "floridaview.js:30 seagrape"},
{(const void*)w14646, "floridaview.js:198 balloons"},
{(const void*)w14661, "floridaview.js:213 function"},
{(const void*)w14682, "floridaview.js:241 shower"},
{(const void*)w14784, "floridaplaces.js:149 regatta"},
{(const void*)w14793, "floridaplaces.js:158 function"},
{(const void*)w14843, "floridaplaces.js:209 function"},
{(const void*)w14897, "floridaplaces.js:258 function"},
{(const void*)w14930, "floridacity.js:5 city"},
{(const void*)w14974, "florida.js:21 function"},
{(const void*)w15007, "florida.js:83 species"},
{(const void*)w15035, "moonlock.js:21 locksNear"},
{(const void*)w15040, "moonlock.js:28 function"},
{(const void*)w15161, "moontown.js:58 goal"},
{(const void*)w15195, "moontown.js:97 bikes"},
{(const void*)w15212, "moontown.js:118 sketch"},
{(const void*)w15325, "moonlockview.js:34 panelAt"},
{(const void*)w15361, "moonsights.js:15 function"},
{(const void*)w15443, "dreamview.js:111 massdriver"},
{(const void*)w15655, "japantowns.js:12 bays"},
{(const void*)f15686, "japanplaces.js:25 H7"},
{(const void*)w15715, "japanplaces.js:50 mikan"},
{(const void*)w15783, "japanlittles.js:29 ring3"},
{(const void*)w15862, "japanlittles.js:116 fireworks"},
{(const void*)w15880, "japanlittles.js:133 function"},
{(const void*)w15944, "japan.js:15 bay2"},
{(const void*)w16052, "stamps.js:52 spanOf"},
{(const void*)w16083, "bridges.js:8 function"},
{(const void*)f16218, "rails.js:42 rise"},
{(const void*)f16229, "rails.js:69 place9"},
{(const void*)w16248, "portal.js:9 front5"},
{(const void*)w16327, "sites.js:109 tractor"},
{(const void*)w16470, "close.js:13 shade"},
{(const void*)w16597, "moon.js:112 function"},
{(const void*)w16774, "moon.js:242 function"},
{(const void*)w16890, "cast.js:33 stands5"},
{(const void*)w17020, "scene.js:180 leafy"},
{(const void*)f17038, "scene.js:195 at19"}, {(const void*)w17038, "scene.js:195 at19"},
{(const void*)w17085, "scene.js:231 function"},
{(const void*)w17142, "scene.js:283 function"},
{(const void*)w17291, "sky.js:6 wrap"},
{(const void*)w17294, "sky.js:8 soft7"},
{(const void*)f17316, "sky.js:69 hi"},
{(const void*)w17435, "fleet.js:6 function"},
{(const void*)w17506, "ride.js:1 Ride"},
{(const void*)w17513, "fallen.js:11 add"},
{(const void*)w17526, "herd.js:17 draw"},
{(const void*)w17541, "moonview.js:5 function"},
{(const void*)f17574, "moonview.js:72 quad2"},
{(const void*)w17598, "yard.js:6 constructor"},
{(const void*)w17637, "others.js:4 unlit"},
{(const void*)w17662, "others.js:56 function"},
{(const void*)w17713, "view.js:6 unit4"},
{(const void*)f17799, "view.js:128 P15"},
{(const void*)w17823, "view.js:187 function"},
{(const void*)w17900, "glass.js:52 far"},
{(const void*)w17909, "glass.js:86 crystals"},
{(const void*)w17914, "glass.js:91 over"},
{(const void*)w18149, "crash.js:87 strip6"},
{(const void*)w18225, "strip.js:23 function"},
{(const void*)w18231, "strip.js:38 overlook"},
{(const void*)w18261, "carbook.js:13 th"},
{(const void*)w18273, "order.js:4 function"},
{(const void*)w18379, "together.js:6 net3"},
{(const void*)w18398, "link.js:14 constructor"},
{(const void*)w18428, "manual.js:16 lockOf"},
{(const void*)w18456, "pace.js:23 stopOf"},
{(const void*)w18479, "rivals.js:78 highY"},
{(const void*)w18688, "surroundlife.js:18 function"},
{(const void*)w18758, "surroundlife.js:91 function"},
{(const void*)w18794, "surroundlife.js:129 function"},
{(const void*)w18807, "surroundlife.js:143 function"},
{(const void*)w18826, "surroundlife.js:163 function"},
{(const void*)w18840, "surroundlife.js:177 function"},
{(const void*)w18883, "surroundlife.js:210 function"},
{(const void*)w18915, "surround.js:46 function"},
{(const void*)w19085, "surround.js:229 function"},
{(const void*)w19202, "station.js:159 live"},
{(const void*)w19270, "announcer.js:24 function"},
{(const void*)w19275, "announcer.js:27 function"},
{(const void*)w19345, "announcer.js:99 function"},
{(const void*)w19416, "stage.js:107 function"},
{(const void*)f19523, "venue.js:121 PY"}, {(const void*)w19523, "venue.js:121 PY"},
{(const void*)w19567, "venue.js:173 lampPost"},
{(const void*)w19595, "board.js:40 function"},
{(const void*)w19718, "reins.js:50 put"},
{(const void*)f19841, "tour.js:173 m3"},
{(const void*)f19890, "tour.js:294 cell3"},
{(const void*)w19946, "hello.js:22 constructor"},
{(const void*)f19996, "hello.js:80 stripe"},
{(const void*)w20042, "pad.js:76 letGo"},
{(const void*)w20056, "rumble.js:17 beat3"},
{(const void*)w20294, "story.js:286 lines"},
{(const void*)w20321, "story.js:335 log"},
{(const void*)w20354, "story.js:386 log"},
{(const void*)w20586, "career.js:406 wet5"},
{(const void*)w20638, "career.js:491 text"},
{(const void*)w20701, "career.js:533 jobShow"},
{(const void*)w20834, "career.js:697 function"},
{(const void*)w20876, "career.js:955 ran2"},
{(const void*)w20881, "career.js:957 guard"},
{(const void*)w20912, "career.js:997 function"},
{(const void*)w21240, "shopway.js:23 go"},
{(const void*)w21256, "shopollie.js:1 RARE"},
{(const void*)w21329, "shopollie.js:85 stands3"},
{(const void*)w21402, "shopollie.js:178 function"},
{(const void*)w21424, "shopollie.js:184 function"},
{(const void*)w21477, "shopdrive.js:1 PLACES"},
{(const void*)w21529, "shophome.js:5 on6"},
{(const void*)w21591, "shophome.js:94 function"},
{(const void*)w21743, "shopshed.js:101 function"},
{(const void*)w21778, "shopshed.js:161 function"},
{(const void*)w21808, "shopacts.js:10 nuts"},
{(const void*)w21902, "shoplife.js:36 function"},
{(const void*)w21947, "shoplife.js:55 function"},
{(const void*)w21964, "shoplife.js:61 function"},
{(const void*)w21981, "shopvoice.js:51 has"},
{(const void*)w22047, "shop.js:24 save"},
{(const void*)w22060, "shop.js:35 step"},
{(const void*)w22069, "shop.js:48 function"},
{(const void*)w22092, "shop.js:64 due2"},
{(const void*)w22299, "shopfilm.js:44 next"},
{(const void*)w22346, "firstplaces.js:73 function"},
{(const void*)w22348, "firstplaces.js:76 light"},
{(const void*)w22388, "firstplaces.js:134 truck2"},
{(const void*)w22514, "firstevening.js:182 function"},
{(const void*)w22535, "tin.js:16 function"},
{(const void*)w22539, "tin.js:40 function"},
{(const void*)w22555, "tin.js:60 reach"},
{(const void*)w22697, "weekcard.js:95 function"},
{(const void*)w22743, "weekcard.js:127 function"},
{(const void*)w22775, "weekcard.js:147 function"},
{(const void*)w22833, "weekcard.js:186 function"},
{(const void*)w22915, "storyart.js:60 function"},
{(const void*)w22945, "storyart.js:85 function"},
{(const void*)w23167, "storyart.js:195 over"},
{(const void*)w23366, "roadpages.js:48 function"},
{(const void*)w23394, "roadcards.js:40 back"},
{(const void*)w23398, "roadcards.js:46 asia"},
{(const void*)w23408, "roadcards.js:53 gantry"},
{(const void*)w23617, "careerview.js:184 home"},
{(const void*)w23665, "careerview.js:237 function"},
{(const void*)w23717, "careerview.js:281 function"},
{(const void*)w23728, "storyvoice.js:21 once"},
{(const void*)w23828, "main.js:259 boxNow"},
{(const void*)w23829, "main.js:259 ruled2"},
{(const void*)w23888, "main.js:302 function"},
{(const void*)w23891, "main.js:303 walks"},
{(const void*)w23915, "main.js:315 function"},
{(const void*)w23936, "main.js:336 nextMuch"},
{(const void*)w23979, "main.js:393 unfold"},
{(const void*)w24001, "main.js:411 function"},
{(const void*)w24043, "main.js:437 function"},
{(const void*)w24089, "main.js:474 function"},
{(const void*)w24117, "main.js:497 function"},
{(const void*)w24155, "main.js:548 anim"},
{(const void*)w24167, "main.js:552 site"},
{(const void*)w24212, "main.js:584 heatKey"},
{(const void*)w24248, "main.js:621 function"},
{(const void*)endOf48, nullptr}};
extern const size_t PLACED48 = sizeof PLACES48 / sizeof(Place);
