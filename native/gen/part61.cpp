#include "game.hpp"
// shiftPoints 102
Value f1(Value dyno_7624, Value ratios_7625, Value redline_7626, Value limiter_7627) { Globals& G = *now_; if (missing(limiter_7627)) limiter_7627 = Value(1.0); 
Value out10_7628 = Value(array()); double top3_7629 = (num(redline_7626) * Jmin((num(limiter_7627) * 0.975), 1.02));
{ double g_7630 = 0.0;
for (; ({ double t2 = (g_7630 + 1.0); less(Value(t2), lengthOf(ratios_7625, SITE(0)), 0); }); (g_7630 = (g_7630 + 1.0))) {
{
double step4_7631 = ({ Value t3 = element(ratios_7625, (g_7630 + 1.0)); (num(t3) / num(element(ratios_7625, g_7630))); });
double best2_7632 = 0.0;
{ double r_7633 = (num(redline_7626) * 0.5);
for (; (r_7633 < top3_7629); (void)(r_7633 = ({ double t4 = r_7633; (t4 + (num(redline_7626) * 0.005)); }))) {
if (({ Value t8 = ({ const Value t6[] = {get(dyno_7624, NM(0), SITE(1)), get(dyno_7624, NM(1), SITE(2)), Value(r_7633)}; call(G.at_22, undefined, t6, uint32_t(3)); }); less(t8, Value((num(({ const Value t7[] = {get(dyno_7624, NM(0), SITE(3)), get(dyno_7624, NM(1), SITE(4)), Value((r_7633 * step4_7631))}; call(G.at_22, undefined, t7, uint32_t(3)); })) * step4_7631)), 1); })) {
(void)(best2_7632 = 0.0);
} else {
(void)({ Value t9 = Value(best2_7632); if (!truthy(t9)) { t9 = Value(r_7633); best2_7632 = num(t9); } t9; });
}
} }
(void)({ const Value t10 = out10_7628; ({ const Value t11[] = {Value(Jround(({ const double t12 = best2_7632; truthy(t12) ? t12 : top3_7629; })))}; invoke(t10, NM(2), SITE(5), t11, uint32_t(1)); }); });
}
} }
return out10_7628;
}
// body3 12291
Value f201(double u_9166, Value mixc17_9094, Value L3_9095, Value own9_9125, Value see3_9128, Value far7_9120, double w_9122, Value f3_9100, double el2_9126, Value here3_9104) { 
return ({ const Value t2435[] = {({ const Value t2436[] = {f200(u_9166, w_9122, f3_9100, L3_9095, el2_9126, mixc17_9094, here3_9104), ({ const Value t2437[] = {get(L3_9095, NM(79), SITE(1649)), own9_9125, get(L3_9095, NM(298), SITE(1650))}; call(mixc17_9094, undefined, t2437, uint32_t(3)); }), see3_9128}; call(mixc17_9094, undefined, t2436, uint32_t(3)); }), ({ const Value t2438 = L3_9095; ({ const Value t2439[] = {Value(u_9166)}; invoke(t2438, NM(379), SITE(1651), t2439, uint32_t(1)); }); }), Value((num(far7_9120) * 0.75))}; call(mixc17_9094, undefined, t2435, uint32_t(3)); });
}
// tempAt 20950
double f457(Value s2_10739, Value h4_10740, Value t_10741, Value w_10742, Box* day0_10148, Box* of3_10195, Box* land2_10142, Box* blend4_10185, Box* REG_10143, Box* find2_10181, Box* EDGE6_10184, Box* here3_10180, Box* journeys9_10150, Box* JOURNEYS_10144, Box* seed2_10140, Box* N8_10158, Box* chapters_10152, Box* build9_10176) { Globals& G = *now_; 
double day17_10743 = Jmod(num(add(day0_10148->v, Value((num(t_10741) / 24.0)))), 365.0); Value dry6_10744 = f452(s2_10739, Value(function(w458, "", 1, {}, 2)), blend4_10185, REG_10143, find2_10181, EDGE6_10184, here3_10180, journeys9_10150, JOURNEYS_10144, seed2_10140, N8_10158, chapters_10152, build9_10176); Value warm16_10745 = f452(s2_10739, Value(function(w459, "", 1, {}, 2)), blend4_10185, REG_10143, find2_10181, EDGE6_10184, here3_10180, journeys9_10150, JOURNEYS_10144, seed2_10140, N8_10158, chapters_10152, build9_10176); Value sea_10746 = f452(s2_10739, Value(function(w460, "", 1, {}, 2)), blend4_10185, REG_10143, find2_10181, EDGE6_10184, here3_10180, journeys9_10150, JOURNEYS_10144, seed2_10140, N8_10158, chapters_10152, build9_10176); Value clim_10747 = ({ const Value t5612 = get(land2_10142->v, NM(541), SITE(3650)); truthy(t5612) ? t5612 : listed({Value(9.0), Value(9.5)}); });
double season5_10748 = ({ Value t5616 = element(clim_10747, 0.0); (num(t5616) - ({ double t5615 = ({ Value t5613 = element(clim_10747, 1.0); (num(t5613) * std::cos(((((day17_10743 - 20.0) / 365.0) * 2.0) * G.PI2_817))); }); (t5615 * num(({ const Value t5614[] = {Value(1.0), Value(0.65), sea_10746}; call(G.mix3_257, undefined, t5614, uint32_t(3)); }))); })); }); double daily_10749 = ({ double t5622 = ({ double t5621 = ({ double t5619 = (-std::cos(({ double t5617 = (((Jmod(num(t_10741), 24.0) - 3.0) / 24.0) * 2.0); (t5617 * G.PI2_817); }))); (t5619 * num(({ const Value t5618[] = {Value(4.5), Value(9.0), dry6_10744}; call(G.mix3_257, undefined, t5618, uint32_t(3)); }))); }); (t5621 * num(({ const Value t5620[] = {Value(1.0), Value(0.55), sea_10746}; call(G.mix3_257, undefined, t5620, uint32_t(3)); }))); }); (t5622 * (1.0 - (0.6 * num(get(w_10742, NM(213), SITE(3651)))))); });
double T5_10750 = ({ double t5624 = ({ Value t5623 = add(add(Value(season5_10748), warm16_10745), Value(daily_10749)); (num(t5623) - (0.0065 * num(h4_10740))); }); (t5624 - (2.5 * num(get(w_10742, NM(141), SITE(3652))))); });
return ((T5_10750 > 3.0) ? (T5_10750 - ((0.8 * (T5_10750 - 3.0)) * num(({ const Value t5625[] = {h4_10740, Value((num(({ const Value t5626[] = {land2_10142->v, Value(day17_10743)}; call(G.snowAt_829, undefined, t5626, uint32_t(2)); })) - 160.0)), add(({ const Value t5627[] = {land2_10142->v, Value(day17_10743)}; call(G.snowAt_829, undefined, t5627, uint32_t(2)); }), Value(120.0))}; call(G.ease_259, undefined, t5625, uint32_t(3)); })))) : T5_10750);
}
// step4 21006
Value f465(Value s2_10766, Value t_10767, Value at15_10201, Box* find2_10181, Box* sky2_10196, Box* windAt_10199, Box* land2_10142, Box* self2_10207, Box* here3_10180, Box* seed2_10140, Box* of3_10195, Box* day0_10148, Box* journeys9_10150, Box* JOURNEYS_10144, Box* N8_10158, Box* chapters_10152, Box* build9_10176, Box* blend4_10185, Box* REG_10143, Box* EDGE6_10184) { if (missing(t_10767)) t_10767 = Value(12.0); 
Value a2_10768 = f393(s2_10766, t_10767, find2_10181, sky2_10196, windAt_10199, land2_10142, self2_10207, here3_10180, seed2_10140, of3_10195, day0_10148, journeys9_10150, JOURNEYS_10144, N8_10158, chapters_10152, build9_10176, blend4_10185, REG_10143, EDGE6_10184);
return listed({get(a2_10768, NM(423), SITE(3662)), get(a2_10768, NM(42), SITE(3663)), get(a2_10768, NM(142), SITE(3664)), ({ const Value t5636 = get(a2_10768, NM(543), SITE(3665)); !t5636.none() ? t5636 : get(a2_10768, NM(525), SITE(3666)); }), get(a2_10768, NM(307), SITE(3667))});
}
Value w465(const Call& c) { (void)c; const Value at15_10201 = c.fn->held_()[0]; Box* find2_10181 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* sky2_10196 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* windAt_10199 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* land2_10142 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* self2_10207 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* here3_10180 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* seed2_10140 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* of3_10195 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* day0_10148 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* journeys9_10150 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* JOURNEYS_10144 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* N8_10158 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* chapters_10152 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* build9_10176 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* blend4_10185 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* REG_10143 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* EDGE6_10184 = reinterpret_cast<Box*>(c.fn->held_()[17].b); return Value(f465(c[0], c[1], at15_10201, find2_10181, sky2_10196, windAt_10199, land2_10142, self2_10207, here3_10180, seed2_10140, of3_10195, day0_10148, journeys9_10150, JOURNEYS_10144, N8_10158, chapters_10152, build9_10176, blend4_10185, REG_10143, EDGE6_10184)); }
// cast 22471
Value f527(Value list5_11240, double W9_11241, double H6_11242, double s2_11243, double x02_11244, Value high4_11245) { Globals& G = *now_; 
Value out10_11246 = listed({({ const Value t6222[] = {Value((W9_11241 * H6_11242))}; construct(global(NM(544), SITE(3993)), t6222, uint32_t(1)); }), ({ const Value t6223[] = {Value((W9_11241 * H6_11242))}; construct(global(NM(544), SITE(3994)), t6223, uint32_t(1)); }), null, null});
for (Walk t6224(list5_11240); t6224.next();) { Value f3_11247 = t6224.now();
{
if (equal(get(f3_11247, NM(57), SITE(3995)), TX(303))) {
{
(void)({ const Value t6225 = listed({get(f3_11247, NM(87), SITE(3996)), get(f3_11247, NM(225), SITE(3997))}); put(out10_11246, Value(3.0), t6225); t6225; });
continue;
}
}
if (!truthy(({ const Value t6226 = regex(TX(304), ""); ({ const Value t6227[] = {get(f3_11247, NM(57), SITE(3998))}; invoke(t6226, NM(88), SITE(3999), t6227, uint32_t(1)); }); }))) {
continue;
}
if (equal(get(f3_11247, NM(57), SITE(4000)), TX(305))) {
(void)({ const Value t6229 = out10_11246; const Value t6230 = Value(2.0); Value t6228 = element(t6229, t6230); if (!truthy(t6228)) { t6228 = ({ const Value t6231[] = {Value((W9_11241 * H6_11242))}; construct(global(NM(544), SITE(4001)), t6231, uint32_t(1)); }); put(t6229, t6230, t6228); } t6228; });
}
(void)f520(f3_11247, W9_11241, H6_11242, s2_11243, x02_11244, high4_11245, element(out10_11246, ({ Value t6232 = made(SHAPE(82), {Value(0.0), Value(1.0), Value(2.0)}); element(t6232, get(f3_11247, NM(57), SITE(4002))); })));
}
}
for (Walk t6233(list5_11240); t6233.next();) { Value f3_11248 = t6233.now();
if ((equal(get(f3_11248, NM(57), SITE(4003)), TX(306)) || equal(get(f3_11248, NM(57), SITE(4004)), TX(307)))) {
for (Walk t6234(get(f3_11248, NM(281), SITE(4005))); t6234.next();) { Value L3_11249 = t6234.now();
{
if (less(lengthOf(L3_11249, SITE(4006)), Value(2.0), 0)) {
continue;
}
Value at15_11250 = listed({Value(0.0)});
{ double n3_11263 = 1.0;
for (; ({ double t6236 = n3_11263; less(Value(t6236), lengthOf(L3_11249, SITE(4007)), 0); }); (n3_11263 = (n3_11263 + 1.0))) {
(void)({ const Value t6237 = at15_11250; ({ const Value t6238[] = {({ Value t6242 = element(at15_11250, (n3_11263 - 1.0)); add(t6242, Value(({ double t6241 = ({ Value t6239 = element(element(L3_11249, n3_11263), 0.0); (num(t6239) - num(element(element(L3_11249, (n3_11263 - 1.0)), 0.0))); }); Jhypot(t6241, ({ Value t6240 = element(element(L3_11249, n3_11263), 1.0); (num(t6240) - num(element(element(L3_11249, (n3_11263 - 1.0)), 1.0))); })); }))); })}; invoke(t6237, NM(2), SITE(4008), t6238, uint32_t(1)); }); });
} }
Value all6_11251 = ({ const Value t6243 = element(at15_11250, (num(lengthOf(at15_11250, SITE(4009))) - 1.0)); truthy(t6243) ? t6243 : Value(1.0); }); Value R5_11252 = ({ Value t6244 = get(f3_11248, NM(225), SITE(4010)); add(t6244, get(f3_11248, NM(576), SITE(4011))); }); Value lx2_11253 = ({ const Value t6245 = L3_11249; ({ const Value t6246[] = {Value(function(w528, "", 1, {}, 2))}; invoke(t6245, NM(16), SITE(4012), t6246, uint32_t(1)); }); }); Value ly2_11254 = ({ const Value t6247 = L3_11249; ({ const Value t6248[] = {Value(function(w529, "", 1, {}, 2))}; invoke(t6247, NM(16), SITE(4013), t6248, uint32_t(1)); }); }); double bx3_11255 = Jmax(0.0, (std::floor((((num(({ const Value t6249 = global(NM(14), SITE(4014)); ({ Arr* t6250 = array(1); spread(t6250, lx2_11253); const Value t6250r = invoke(t6249, NM(257), SITE(4015), t6250->a, uint32_t(t6250->n)); keep(t6250); t6250r; }); })) - num(R5_11252)) - x02_11244) * s2_11243)) - 1.0)); double by3_11256 = Jmax(0.0, (std::floor((((num(high4_11245) - num(({ const Value t6251 = global(NM(14), SITE(4016)); ({ Arr* t6252 = array(1); spread(t6252, ly2_11254); const Value t6252r = invoke(t6251, NM(256), SITE(4017), t6252->a, uint32_t(t6252->n)); keep(t6252); t6252r; }); }))) - num(R5_11252)) * s2_11243)) - 1.0)); double bw_11257 = (Jmin(W9_11241, (std::ceil(((num(add(({ const Value t6253 = global(NM(14), SITE(4018)); ({ Arr* t6254 = array(1); spread(t6254, lx2_11253); const Value t6254r = invoke(t6253, NM(256), SITE(4019), t6254->a, uint32_t(t6254->n)); keep(t6254); t6254r; }); }), R5_11252)) - x02_11244) * s2_11243)) + 2.0)) - bx3_11255); double bh_11258 = (Jmin(H6_11242, (std::ceil((num(add(Value((num(high4_11245) - num(({ const Value t6255 = global(NM(14), SITE(4020)); ({ Arr* t6256 = array(1); spread(t6256, ly2_11254); const Value t6256r = invoke(t6255, NM(257), SITE(4021), t6256->a, uint32_t(t6256->n)); keep(t6256); t6256r; }); })))), R5_11252)) * s2_11243)) + 2.0)) - by3_11256);
if (!((bw_11257 > 0.0) && (bh_11258 > 0.0))) {
continue;
}
Value DM_11259 = ({ const Value t6258 = ({ const Value t6257[] = {Value((bw_11257 * bh_11258))}; construct(global(NM(456), SITE(4022)), t6257, uint32_t(1)); }); ({ const Value t6259[] = {Value((-1.0))}; invoke(t6258, NM(188), SITE(4023), t6259, uint32_t(1)); }); }); Value DS_11260 = ({ const Value t6260[] = {Value((bw_11257 * bh_11258))}; construct(global(NM(579), SITE(4024)), t6260, uint32_t(1)); }); Value DU_11261 = ({ const Value t6261[] = {Value((bw_11257 * bh_11258))}; construct(global(NM(456), SITE(4025)), t6261, uint32_t(1)); });
{ double n3_11266 = 1.0;
for (; ({ double t6263 = n3_11266; less(Value(t6263), lengthOf(L3_11249, SITE(4026)), 0); }); (n3_11266 = (n3_11266 + 1.0))) {
{
const Value t6264 = listOf(element(L3_11249, (n3_11266 - 1.0))); Value a2_11267 = element(t6264, 0.0); Value b_11268 = element(t6264, 1.0); const Value t6265 = listOf(element(L3_11249, n3_11266)); Value c2_11269 = element(t6265, 0.0); Value d_11270 = element(t6265, 1.0); double ux_11271 = (num(c2_11269) - num(a2_11267)); double uy_11272 = (num(d_11270) - num(b_11268)); double l2_11273 = ((ux_11271 * ux_11271) + (uy_11272 * uy_11272));
if ((l2_11273 < 0.000001)) {
continue;
}
double X02_11274 = Jmax(0.0, std::floor((((Jmin(num(a2_11267), num(c2_11269)) - num(R5_11252)) - x02_11244) * s2_11243))); double X12_11275 = Jmin((W9_11241 - 1.0), std::ceil(((num(add(Value(Jmax(num(a2_11267), num(c2_11269))), R5_11252)) - x02_11244) * s2_11243))); double Y02_11276 = Jmax(0.0, std::floor((((num(high4_11245) - Jmax(num(b_11268), num(d_11270))) - num(R5_11252)) * s2_11243))); double Y12_11277 = Jmin((H6_11242 - 1.0), std::ceil((num(add(Value((num(high4_11245) - Jmin(num(b_11268), num(d_11270)))), R5_11252)) * s2_11243)));
{ double Y_11278 = Y02_11276;
for (; (Y_11278 <= Y12_11277); (Y_11278 = (Y_11278 + 1.0))) {
{ double X_11279 = X02_11274;
for (; (X_11279 <= X12_11275); (X_11279 = (X_11279 + 1.0))) {
{
double x_11280 = (x02_11244 + (X_11279 / s2_11243)); double y_11281 = (num(high4_11245) - (Y_11278 / s2_11243)); double t0_11282 = (({ double t6268 = ((x_11280 - num(a2_11267)) * ux_11271); (t6268 + ((y_11281 - num(b_11268)) * uy_11272)); }) / l2_11273); double t_11283 = ((t0_11282 < 0.0) ? 0.0 : ((t0_11282 > 1.0) ? 1.0 : t0_11282)); double dx_11284 = ((x_11280 - num(a2_11267)) - (ux_11271 * t_11283)); double dy_11285 = ((y_11281 - num(b_11268)) - (uy_11272 * t_11283)); double m3_11286 = ((dx_11284 * dx_11284) + (dy_11285 * dy_11285));
if ((m3_11286 > (num(R5_11252) * num(R5_11252)))) {
continue;
}
double o_11287 = (({ double t6269 = ((Y_11278 - by3_11256) * bw_11257); (t6269 + X_11279); }) - bx3_11255); Value q2_11288 = element(DM_11259, o_11287);
if ((less(q2_11288, Value(0.0), 3) && less(q2_11288, Value(m3_11286), 2))) {
continue;
}
bool past_11289 = (((t0_11282 < 0.0) && (n3_11266 == 1.0)) || ((t0_11282 > 1.0) && ({ double t6270 = n3_11266; (t6270 == (num(lengthOf(L3_11249, SITE(4027))) - 1.0)); })));
(void)({ const double t6271 = m3_11286; put(DM_11259, Value(o_11287), Value(t6271)); t6271; });
(void)({ const double t6272 = (past_11289 ? 0.0 : (((((dy_11285 * ux_11271) - (dx_11284 * uy_11272)) / std::sqrt(l2_11273)) < 0.0) ? 1.0 : (-1.0))); put(DS_11260, Value(o_11287), Value(t6272)); t6272; });
(void)({ const double t6273 = (num(add(element(at15_11250, (n3_11266 - 1.0)), Value((t_11283 * std::sqrt(l2_11273))))) / num(all6_11251)); put(DU_11261, Value(o_11287), Value(t6273)); t6273; });
}
} }
} }
}
} }
Value to2_11262 = element(out10_11246, (equal(get(f3_11248, NM(57), SITE(4028)), TX(306)) ? 0.0 : 1.0));
{ double k_11290 = 0.0;
for (; ({ double t6275 = k_11290; less(Value(t6275), lengthOf(DM_11259, SITE(4029)), 0); }); (k_11290 = (k_11290 + 1.0))) {
{
Value m3_11291 = element(DM_11259, k_11290); Value side7_11292 = element(DS_11260, k_11290); Value u_11293 = element(DU_11261, k_11290);
if ((less(m3_11291, Value(0.0), 0) || !truthy(side7_11292))) {
continue;
}
double o_11294 = (({ double t6276 = ((double(i32((k_11290 / bw_11257)) | i32(0.0)) + by3_11256) * W9_11241); (t6276 + Jmod(k_11290, bw_11257)); }) + bx3_11255); double e_11295 = (std::sqrt(num(m3_11291)) * num(side7_11292)); double on13_11296 = ({ double t6285 = ({ double t6282 = ({ Value t6280 = ({ const Value t6277[] = {Value(({ double t6278 = (e_11295 + (num(get(f3_11248, NM(576), SITE(4030))) / 2.0)); (t6278 / num(get(f3_11248, NM(576), SITE(4031)))); }))}; call(G.ease2_906, undefined, t6277, uint32_t(1)); }); (num(t6280) * (1.0 - num(({ const Value t6279[] = {Value((e_11295 / num(get(f3_11248, NM(225), SITE(4032)))))}; call(G.ease2_906, undefined, t6279, uint32_t(1)); })))); }); (t6282 * num((less(get(f3_11248, NM(134), SITE(4034)), Value(0.0), 1) ? ({ const Value t6281[] = {Value((num(u_11293) / num(get(f3_11248, NM(134), SITE(4033)))))}; call(G.ease2_906, undefined, t6281, uint32_t(1)); }) : Value(1.0)))); }); (t6285 * num((less(get(f3_11248, NM(135), SITE(4036)), Value(0.0), 1) ? ({ const Value t6283[] = {Value(({ double t6284 = (1.0 - num(u_11293)); (t6284 / num(get(f3_11248, NM(135), SITE(4035)))); }))}; call(G.ease2_906, undefined, t6283, uint32_t(1)); }) : Value(1.0)))); });
(void)({ const double t6287 = (1.0 - ({ double t6286 = (1.0 - num(element(to2_11262, o_11294))); (t6286 * (1.0 - (num(get(f3_11248, NM(87), SITE(4037))) * on13_11296))); })); put(to2_11262, Value(o_11294), Value(t6287)); t6287; });
}
} }
}
}
}
}
return out10_11246;
}
// line9 23414
Value f560(double dy_11616, Value c2_11605, Value l_11611, Value n3_11613) { 
(void)({ const Value t6985 = c2_11605; invoke(t6985, NM(186), SITE(4403), nullptr, uint32_t(0)); });
(void)({ const Value t6986 = c2_11605; ({ const Value t6987[] = {element(element(l_11611, 0.0), 0.0), add(element(element(l_11611, 0.0), 1.0), Value(dy_11616))}; invoke(t6986, NM(193), SITE(4404), t6987, uint32_t(2)); }); });
{ double i_11617 = 1.0;
for (; ({ double t6989 = i_11617; (t6989 < (num(n3_11613) - 1.0)); }); (i_11617 = (i_11617 + 1.0))) {
(void)({ const Value t6990 = c2_11605; ({ const Value t6991[] = {element(element(l_11611, i_11617), 0.0), add(element(element(l_11611, i_11617), 1.0), Value(dy_11616)), Value((num(({ Value t6992 = element(element(l_11611, i_11617), 0.0); add(t6992, element(element(l_11611, (i_11617 + 1.0)), 0.0)); })) / 2.0)), Value(((num(({ Value t6993 = element(element(l_11611, i_11617), 1.0); add(t6993, element(element(l_11611, (i_11617 + 1.0)), 1.0)); })) / 2.0) + dy_11616))}; invoke(t6990, NM(248), SITE(4405), t6991, uint32_t(4)); }); });
} }
(void)({ const Value t6994 = c2_11605; ({ const Value t6995[] = {element(element(l_11611, (num(n3_11613) - 1.0)), 0.0), add(element(element(l_11611, (num(n3_11613) - 1.0)), 1.0), Value(dy_11616))}; invoke(t6994, NM(192), SITE(4406), t6995, uint32_t(2)); }); });
return undefined;
}
// function 26310
Value w619(const Call& c) { (void)c;     Value p_12025 = c[0]; 
return element(p_12025, 1.0);
}
// function 26326
Value w625(const Call& c) { (void)c;     const Value t7747 = listOf(c[0]); Value n3_12034 = element(t7747, 0.0); Value s2_12035 = element(t7747, 1.0); 
return listed({n3_12034, f602(s2_12035)});
}
// crease 26623
Value f648(Value q2_12198, double al_12199, Value lit7_12079, Value ctx_12044, Value lum2_12065, double u_12070, Value base10_12072, Value topL_12075, Value footL_12076, Value fill_12064, Value d_12051) { 
if ((!truthy(q2_12198) || !truthy(lengthOf(lit7_12079, SITE(5375))))) {
return undefined;
}
(void)({ const Value t8280 = TX(458); set(ctx_12044, NM(185), t8280, SITE(5376)); t8280; });
(void)f629(Value(1.0), Value((al_12199 * 0.8)), u_12070, ctx_12044, base10_12072);
(void)({ const Value t8281 = ctx_12044; ({ const Value t8282[] = {q2_12198}; invoke(t8281, NM(190), SITE(5377), t8282, uint32_t(1)); }); });
(void)f646(q2_12198, 0.9, (al_12199 * (less(lum2_12065, Value(0.16), 0) ? 0.4 : 0.5)), 0.0, lit7_12079, ctx_12044, u_12070, topL_12075, footL_12076, lum2_12065, fill_12064, d_12051, base10_12072);
return undefined;
}
// function 27149
Value w671(const Call& c) { (void)c;   const Value A3_12338 = c.fn->held_()[0]; const Value B13_12339 = c.fn->held_()[1]; const Value base10_12072 = c.fn->held_()[2]; const Value ctx_12044 = c.fn->held_()[3]; const Value line9_12327 = c.fn->held_()[4]; const Value tone3_12062 = c.fn->held_()[5]; const double u_12070 = num(c.fn->held_()[6]);   
(void)f667(A3_12338, B13_12339, ctx_12044);
(void)({ const Value t8978 = base10_12072; set(ctx_12044, NM(30), t8978, SITE(5896)); t8978; });
(void)({ const Value t8979 = f668(listed({TX(508), TX(509), TX(510), TX(511)}), A3_12338, ctx_12044, tone3_12062); set(ctx_12044, NM(27), t8979, SITE(5897)); t8979; });
(void)({ const Value t8980 = ctx_12044; ({ const Value t8981[] = {TX(302)}; invoke(t8980, NM(188), SITE(5898), t8981, uint32_t(1)); }); });
(void)f629(Value(0.6), Value(0.8), u_12070, ctx_12044, base10_12072);
(void)({ const Value t8982 = line9_12327; set(ctx_12044, NM(185), t8982, SITE(5899)); t8982; });
(void)({ const Value t8983 = ctx_12044; invoke(t8983, NM(190), SITE(5900), nullptr, uint32_t(0)); });
return undefined;
}
// function 35203
Value w929(const Call& c) { (void)c;   Box* c2_13451 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value suit2_13471 = c.fn->held_()[1]; const bool fine_13466 = truthy(c.fn->held_()[2]);   
double Y_13761 = 0.98;
(void)({ const Value t13282 = c2_13451->v; invoke(t13282, NM(186), SITE(8784), nullptr, uint32_t(0)); });
(void)({ const Value t13283 = c2_13451->v; ({ const Value t13284[] = {Value((-0.28)), Value((Y_13761 + 0.02))}; invoke(t13283, NM(193), SITE(8785), t13284, uint32_t(2)); }); });
(void)({ const Value t13285 = c2_13451->v; ({ const Value t13286[] = {Value(0.12), Value((Y_13761 + 0.03))}; invoke(t13285, NM(192), SITE(8786), t13286, uint32_t(2)); }); });
(void)({ Value t13288 = c2_13451->v; ({ const Value t13287 = get(suit2_13471, NM(175), SITE(8787)); set(t13288, NM(185), t13287, SITE(8788)); t13287; }); });
(void)({ const double t13289 = 0.1; set(c2_13451->v, NM(189), Value(t13289), SITE(8789)); t13289; });
(void)({ const Value t13290 = c2_13451->v; invoke(t13290, NM(190), SITE(8790), nullptr, uint32_t(0)); });
if (truthy(({ const Value t13291 = get(suit2_13471, NM(636), SITE(8791)); !truthy(t13291) ? t13291 : Value(fine_13466); }))) {
{
(void)({ const Value t13292 = c2_13451->v; invoke(t13292, NM(186), SITE(8792), nullptr, uint32_t(0)); });
(void)({ const Value t13293 = c2_13451->v; ({ const Value t13294[] = {Value((-0.55)), Value(0.74)}; invoke(t13293, NM(193), SITE(8793), t13294, uint32_t(2)); }); });
(void)({ const Value t13295 = c2_13451->v; ({ const Value t13296[] = {Value(0.4), Value(0.72)}; invoke(t13295, NM(192), SITE(8794), t13296, uint32_t(2)); }); });
(void)({ Value t13298 = c2_13451->v; ({ const Value t13297 = get(suit2_13471, NM(636), SITE(8795)); set(t13298, NM(185), t13297, SITE(8796)); t13297; }); });
(void)({ const double t13299 = 0.035; set(c2_13451->v, NM(189), Value(t13299), SITE(8797)); t13299; });
(void)({ const Value t13300 = c2_13451->v; invoke(t13300, NM(190), SITE(8798), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 37866
Value w1005(const Call& c) { (void)c;     Value u_14525 = c[0]; 
return Value(!equal(get(u_14525, NM(87), SITE(10529)), TX(981)));
}
// far7 38924
Value f1057(Value X_14850, Value i_14826) { Globals& G = *now_; 
double d_14851 = std::fabs((num(X_14850) - num(get(i_14826, NM(78), SITE(11066)))));
return ({ const Value t16947[] = {Value(25.3), Value(Jmin(28.1, num(({ Value t16950 = ({ const Value t16948[] = {Value(d_14851), get(G.STOP_832, NM(710), SITE(11067))}; call(G.laneZ_1439, undefined, t16948, uint32_t(2)); }); add(t16950, ({ const Value t16949[] = {Value(d_14851)}; call(G.inner_1371, undefined, t16949, uint32_t(1)); })); })))), ({ const Value t16951[] = {Value(d_14851), Value(54.0), Value(74.0)}; call(G.ease_259, undefined, t16951, uint32_t(3)); })}; call(G.mix3_257, undefined, t16947, uint32_t(3)); });
}
Value w1057(const Call& c) { (void)c; const Value i_14826 = c.fn->held_()[0]; return Value(f1057(c[0], i_14826)); }
// function 39839
Value w1128(const Call& c) { (void)c;   const Value K_15128 = c.fn->held_()[0]; const Value P16_15141 = c.fn->held_()[1]; const Value r_15142 = c.fn->held_()[2];  Value B13_15192 = c[0]; 
return f1152(K_15128, B13_15192, P16_15141, r_15142);
}
// function 40935
static Sleeper g1264(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_15587 = c[0]; 
Value cloth4_15588 = (equal(get(get(S37_15587, NM(1018), SITE(12730)), NM(168), SITE(12731)), TX(1170)) ? TX(1373) : TX(1374)); Value l_15589 = ({ const Value t19592[] = {S37_15587, Value(function(w1265, "", 1, {cloth4_15588}, 2)), ({ const Value t19593 = S37_15587; ({ const Value t19594[] = {Value(2.0), Value(3.0)}; invoke(t19593, NM(1066), SITE(12732), t19594, uint32_t(2)); }); }), TX(13), Value(1.0)}; call(G.group2_1494, undefined, t19592, uint32_t(5)); });
(void)({ const Value t19595 = l_15589; ({ const Value t19596[] = {Value(function(w1266, "", 1, {}, 2))}; invoke(t19595, NM(21), SITE(12733), t19596, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t19597 = S37_15587; ({ Arr* t19598 = array(1); spread(t19598, ({ const Value t19599 = l_15589; ({ const Value t19600[] = {Value(function(w1267, "", 2, {S37_15587}, 2))}; invoke(t19599, NM(16), SITE(12734), t19600, uint32_t(1)); }); })); const Value t19598r = invoke(t19597, NM(305), SITE(12735), t19598->a, uint32_t(t19598->n)); keep(t19598); t19598r; }); })});
Value b_15590 = ({ const Value t19601 = S37_15587; ({ const Value t19602[] = {({ const Value t19603 = S37_15587; ({ const Value t19604[] = {TX(1236), TX(1012), TX(1257)}; invoke(t19603, NM(1066), SITE(12736), t19604, uint32_t(3)); }); }), TX(9)}; invoke(t19601, NM(1067), SITE(12737), t19602, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t19605 = b_15590; ({ const Value t19606[] = {add(get(S37_15587, NM(7), SITE(12738)), Value(1.1)), get(S37_15587, NM(146), SITE(12739))}; invoke(t19605, NM(1065), SITE(12740), t19606, uint32_t(2)); }); })});
(void)({ const double t19607 = (-1.0); set(b_15590, NM(152), Value(t19607), SITE(12741)); t19607; });
(void)(co_await Each{({ const Value t19608 = S37_15587; ({ const Value t19609[] = {({ const Value t19610 = b_15590; ({ const Value t19611[] = {TX(1375), Value(2.6)}; invoke(t19610, NM(1069), SITE(12742), t19611, uint32_t(2)); }); }), ({ const Value t19612 = element(l_15589, 0.0); ({ const Value t19613[] = {TX(1269), Value(2.6), made(SHAPE(231), {Value(1.0)})}; invoke(t19612, NM(1069), SITE(12743), t19613, uint32_t(3)); }); })}; invoke(t19608, NM(305), SITE(12744), t19609, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19614 = b_15590; ({ const Value t19615[] = {TX(230), Value(2.0), made(SHAPE(140), {TX(671)})}; invoke(t19614, NM(1069), SITE(12745), t19615, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t19616 = S37_15587; ({ Arr* t19617 = array(2); t19617->push(({ const Value t19618 = b_15590; ({ const Value t19619[] = {TX(1375), Value(3.0)}; invoke(t19618, NM(1069), SITE(12746), t19619, uint32_t(2)); }); })); spread(t19617, ({ const Value t19620 = l_15589; ({ const Value t19621[] = {Value(function(w1268, "", 1, {}, 2))}; invoke(t19620, NM(16), SITE(12747), t19621, uint32_t(1)); }); })); const Value t19617r = invoke(t19616, NM(305), SITE(12748), t19617->a, uint32_t(t19617->n)); keep(t19617); t19617r; }); })});
(void)({ const Value t19622 = S37_15587; ({ const Value t19623[] = {({ const Value t19624 = b_15590; ({ const Value t19625[] = {Value(1.0)}; invoke(t19624, NM(585), SITE(12749), t19625, uint32_t(1)); }); })}; invoke(t19622, NM(348), SITE(12750), t19623, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t19626 = S37_15587; ({ Arr* t19627 = array(1); spread(t19627, ({ const Value t19628 = l_15589; ({ const Value t19629[] = {Value(function(w1269, "", 1, {}, 2))}; invoke(t19628, NM(16), SITE(12751), t19629, uint32_t(1)); }); })); const Value t19627r = invoke(t19626, NM(305), SITE(12752), t19627->a, uint32_t(t19627->n)); keep(t19627); t19627r; }); })});
co_return undefined;
}
Value w1264(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1264(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 40991
static Sleeper g1280(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_15617 = c[0]; 
Value l_15618 = ({ const Value t19746[] = {S37_15617, listed({TX(40), TX(1012)}), Value(3.0)}; call(G.group2_1494, undefined, t19746, uint32_t(3)); });
(void)({ const Value t19747 = l_15618; ({ const Value t19748[] = {Value(function(w1281, "", 1, {}, 2))}; invoke(t19747, NM(21), SITE(12832), t19748, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t19749 = S37_15617; ({ Arr* t19750 = array(1); spread(t19750, ({ const Value t19751 = l_15618; ({ const Value t19752[] = {Value(function(w1282, "", 2, {S37_15617}, 2))}; invoke(t19751, NM(16), SITE(12833), t19752, uint32_t(1)); }); })); const Value t19750r = invoke(t19749, NM(305), SITE(12834), t19750->a, uint32_t(t19750->n)); keep(t19750); t19750r; }); })});
for (Walk t19753(listed({TX(1072), TX(1384), TX(1154), TX(1384), TX(589), TX(1072), TX(1258)})); t19753.next();) { Value p_15622 = t19753.now();
{
Value d_15623 = ({ const Value t19754 = S37_15617; ({ const Value t19755[] = {Value((-1.0)), Value(1.0)}; invoke(t19754, NM(1066), SITE(12835), t19755, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t19756 = S37_15617; ({ Arr* t19757 = array(1); spread(t19757, ({ const Value t19758 = l_15618; ({ const Value t19759[] = {Value(function(w1283, "", 1, {p_15622, d_15623}, 2))}; invoke(t19758, NM(16), SITE(12836), t19759, uint32_t(1)); }); })); const Value t19757r = invoke(t19756, NM(305), SITE(12837), t19757->a, uint32_t(t19757->n)); keep(t19757); t19757r; }); })});
}
}
(void)(co_await Each{({ const Value t19760 = S37_15617; ({ Arr* t19761 = array(1); spread(t19761, ({ const Value t19762 = l_15618; ({ const Value t19763[] = {Value(function(w1284, "", 1, {}, 2))}; invoke(t19762, NM(16), SITE(12838), t19763, uint32_t(1)); }); })); const Value t19761r = invoke(t19760, NM(305), SITE(12839), t19761->a, uint32_t(t19761->n)); keep(t19761); t19761r; }); })});
co_return undefined;
}
Value w1280(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1280(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 41216
Value w1322(const Call& c) { (void)c;     Value a2_15701 = c[0]; 
return ({ const Value t20249 = a2_15701; ({ const Value t20250[] = {Value(1.0)}; invoke(t20249, NM(585), SITE(13193), t20250, uint32_t(1)); }); });
}
// function 42356
Value w1454(const Call& c) { (void)c;     Value b_16015 = c[0]; 
return ({ const Value t22747 = TX(1497); set(b_16015, NM(1090), t22747, SITE(14868)); t22747; });
}
// function 42480
Value w1472(const Call& c) { (void)c;   const Value S37_16034 = c.fn->held_()[0];   
return ({ const Value t23020 = get(get(S37_16034, NM(581), SITE(15067)), NM(942), SITE(15068)); truthy(t23020) ? t23020 : Value(less(get(get(S37_16034, NM(581), SITE(15069)), NM(1091), SITE(15070)), Value(0.4), 1)); });
}
// function 42583
static Sleeper g1484(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value a2_16069 = c.fn->held_()[0]; const Value v_16065 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t23194 = a2_16069; ({ const Value t23195[] = {get(v_16065, NM(7), SITE(15194)), get(v_16065, NM(123), SITE(15195)), made(SHAPE(240), {Value(true)})}; invoke(t23194, NM(1065), SITE(15196), t23195, uint32_t(3)); }); })});
(void)({ const bool t23196 = true; set(a2_16069, NM(1073), Value(t23196), SITE(15197)); t23196; });
co_return undefined;
}
Value w1484(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1484(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 43323
static Sleeper g1573(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_16310 = c[0]; 
Value T5_16311 = ({ const Value t24694 = get(S37_16310, NM(1018), SITE(16149)); ({ const Value t24695[] = {S37_16310, get(S37_16310, NM(7), SITE(16150))}; invoke(t24694, NM(1103), SITE(16151), t24695, uint32_t(2)); }); });
if (!truthy(T5_16311)) {
co_return undefined;
}
double z_16312 = (G.TZ_1466 - 0.05); Value o_16313 = ({ const Value t24696 = S37_16310; ({ const Value t24697[] = {({ const Value t24698 = S37_16310; ({ const Value t24699[] = {TX(40), TX(1013), TX(1062)}; invoke(t24698, NM(1066), SITE(16152), t24699, uint32_t(3)); }); }), TX(13)}; invoke(t24696, NM(1067), SITE(16153), t24697, uint32_t(2)); }); }); Value g_16314 = ({ const Value t24700 = S37_16310; ({ const Value t24701[] = {TX(1036), null, made(SHAPE(254), {add(get(o_16313, NM(7), SITE(16154)), Value(2.4)), Value(z_16312), Value(1.0)})}; invoke(t24700, NM(1068), SITE(16155), t24701, uint32_t(3)); }); });
(void)({ const Value t24702 = S37_16310; ({ const Value t24703[] = {TX(1036), Value((-18.0)), g_16314}; invoke(t24702, NM(1051), SITE(16156), t24703, uint32_t(3)); }); });
(void)({ const Value t24704 = S37_16310; ({ const Value t24705[] = {({ const Value t24706 = o_16313; ({ const Value t24707[] = {Value((num(get(T5_16311, NM(7), SITE(16157))) - 3.4)), Value(z_16312), made(SHAPE(229), {Value(0.75)})}; invoke(t24706, NM(1065), SITE(16158), t24707, uint32_t(3)); }); })}; invoke(t24704, NM(348), SITE(16159), t24705, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t24708 = g_16314; ({ const Value t24709[] = {Value((num(get(T5_16311, NM(7), SITE(16160))) - 1.75)), Value(z_16312), made(SHAPE(229), {Value(0.95)})}; invoke(t24708, NM(1065), SITE(16161), t24709, uint32_t(3)); }); })});
(void)({ const double t24710 = 1.0; set(g_16314, NM(130), Value(t24710), SITE(16162)); t24710; });
(void)(co_await Each{({ const Value t24711 = S37_16310; ({ const Value t24712[] = {Value(1.6)}; invoke(t24711, NM(1004), SITE(16163), t24712, uint32_t(1)); }); })});
(void)({ const Value t24713 = ({ 0.0; undefined; }); set(g_16314, NM(130), t24713, SITE(16164)); t24713; });
(void)(co_await Each{({ const Value t24714[] = {S37_16310, g_16314, Value((num(get(T5_16311, NM(7), SITE(16165))) - 0.3)), Value(0.79), Value(0.3)}; call(G.hop_6635, undefined, t24714, uint32_t(5)); })});
(void)(co_await Each{({ const Value t24715 = S37_16310; ({ const Value t24716[] = {Value(1.2)}; invoke(t24715, NM(1004), SITE(16166), t24716, uint32_t(1)); }); })});
(void)({ const double t24717 = 1.0; set(g_16314, NM(130), Value(t24717), SITE(16167)); t24717; });
(void)({ const Value t24718 = S37_16310; ({ const Value t24719[] = {TX(1036), Value((-14.0)), g_16314}; invoke(t24718, NM(1051), SITE(16168), t24719, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t24720 = S37_16310; ({ const Value t24721[] = {({ const Value t24722 = S37_16310; ({ const Value t24723[] = {Value(2.5), Value(4.0)}; invoke(t24722, NM(153), SITE(16169), t24723, uint32_t(2)); }); })}; invoke(t24720, NM(1004), SITE(16170), t24721, uint32_t(1)); }); })});
(void)({ const Value t24724 = ({ 0.0; undefined; }); set(g_16314, NM(130), t24724, SITE(16171)); t24724; });
Value b_16315 = ({ const Value t24725 = S37_16310; ({ const Value t24726[] = {TX(1025), TX(9)}; invoke(t24725, NM(1067), SITE(16172), t24726, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t24727 = b_16315; ({ const Value t24728[] = {add(get(T5_16311, NM(7), SITE(16173)), Value(2.7)), Value(z_16312)}; invoke(t24727, NM(1065), SITE(16174), t24728, uint32_t(2)); }); })});
(void)({ const double t24729 = (-1.0); set(b_16315, NM(152), Value(t24729), SITE(16175)); t24729; });
(void)(co_await Each{({ const Value t24730 = S37_16310; ({ const Value t24731[] = {({ const Value t24732 = b_16315; ({ const Value t24733[] = {TX(963), ({ const Value t24734 = S37_16310; ({ const Value t24735[] = {Value(4.0), Value(7.0)}; invoke(t24734, NM(153), SITE(16176), t24735, uint32_t(2)); }); }), made(SHAPE(140), {TX(86)})}; invoke(t24732, NM(1069), SITE(16177), t24733, uint32_t(3)); }); }), ({ const Value t24736 = Value(function(w1574, "", 0, {S37_16310, g_16314}, 0)); call(t24736, undefined, nullptr, uint32_t(0)); })}; invoke(t24730, NM(305), SITE(16178), t24731, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t24737 = o_16313; ({ const Value t24738[] = {TX(1077), Value(1.6), made(SHAPE(231), {Value(1.0)})}; invoke(t24737, NM(1069), SITE(16179), t24738, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t24739 = S37_16310; ({ const Value t24740[] = {({ const Value t24741 = S37_16310; ({ const Value t24742[] = {Value(2.0), Value(5.0)}; invoke(t24741, NM(153), SITE(16180), t24742, uint32_t(2)); }); })}; invoke(t24739, NM(1004), SITE(16181), t24740, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t24743 = o_16313; ({ const Value t24744[] = {TX(1308), Value(1.6), made(SHAPE(231), {Value(1.0)})}; invoke(t24743, NM(1069), SITE(16182), t24744, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t24745 = o_16313; ({ const Value t24746[] = {TX(1131), Value(1.5)}; invoke(t24745, NM(1069), SITE(16183), t24746, uint32_t(2)); }); })});
(void)({ const double t24747 = (-1.0); set(g_16314, NM(152), Value(t24747), SITE(16184)); t24747; });
(void)(co_await Each{({ const Value t24748 = S37_16310; ({ const Value t24749[] = {Value(0.6)}; invoke(t24748, NM(1004), SITE(16185), t24749, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t24750[] = {S37_16310, g_16314, Value((num(get(T5_16311, NM(7), SITE(16186))) - 1.85)), Value(0.0), Value(0.22)}; call(G.hop_6635, undefined, t24750, uint32_t(5)); })});
(void)(co_await Each{({ const Value t24751 = S37_16310; ({ const Value t24752[] = {Value(0.5)}; invoke(t24751, NM(1004), SITE(16187), t24752, uint32_t(1)); }); })});
(void)({ const Value t24753 = S37_16310; ({ const Value t24754[] = {({ const Value t24755 = b_16315; ({ const Value t24756[] = {Value(1.0)}; invoke(t24755, NM(585), SITE(16188), t24756, uint32_t(1)); }); })}; invoke(t24753, NM(348), SITE(16189), t24754, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t24757 = S37_16310; ({ const Value t24758[] = {({ const Value t24759 = o_16313; ({ const Value t24760[] = {Value((-1.0)), made(SHAPE(229), {Value(0.9)})}; invoke(t24759, NM(585), SITE(16190), t24760, uint32_t(2)); }); }), ({ const Value t24761 = Value(function(w1575, "", 0, {S37_16310, g_16314}, 0)); call(t24761, undefined, nullptr, uint32_t(0)); })}; invoke(t24757, NM(305), SITE(16191), t24758, uint32_t(2)); }); })});
co_return undefined;
}
Value w1573(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1573(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 43364
Value w1577(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_16316 = c.fn->held_()[0]; const Value k_16317 = c.fn->held_()[1];  Value __16321 = c[0]; Value i_16322 = c[1]; 
return ({ const Value t24799 = S37_16316; ({ const Value t24800[] = {k_16317, null, made(SHAPE(246), {Value(Jmax((-60.0), ({ double t24801 = (num(element(get(S37_16316, NM(353), SITE(16217)), 0.0)) - 1.5); (t24801 - (num(i_16322) * 0.8)); }))), ({ Value t24802 = get(G.Z_1512, NM(657), SITE(16218)); add(t24802, Value(((Jmod(num(i_16322), 3.0) - 1.0) * 0.35))); })})}; invoke(t24799, NM(1068), SITE(16219), t24800, uint32_t(3)); }); });
}
// draw 46944
Value f1748(Value K_16937, Value a2_16938, Value x_16939, Value y_16940, double m3_16941) { Globals& G = *now_; 
double roof5_16942 = (equal(({ Value t27744; t27744 = ({ const Value t27746 = ({ const Value t27745 = get(K_16937, NM(1018), SITE(18147)); if (t27745.none()) goto L27743; get(t27745, NM(1074), SITE(18148)); }); if (t27746.none()) goto L27743; get(t27746, NM(57), SITE(18149)); }); L27743: t27744; }), TX(41)) ? ({ double t27733 = ({ Value t27731 = ({ const Value t27728[] = {Value(((17.0 - num(({ const Value t27729[] = {get(a2_16938, NM(7), SITE(18139))}; call(G.abs7_1551, undefined, t27729, uint32_t(1)); }))) / 4.0))}; call(G.clamp7_1555, undefined, t27728, uint32_t(1)); }); (num(t27731) * num(({ const Value t27730[] = {Value(((25.0 - num(get(a2_16938, NM(146), SITE(18140)))) / 2.0))}; call(G.clamp7_1555, undefined, t27730, uint32_t(1)); }))); }); (t27733 * num(({ const Value t27732[] = {Value(((num(get(a2_16938, NM(146), SITE(18141))) - 12.4) / 2.0))}; call(G.clamp7_1555, undefined, t27732, uint32_t(1)); }))); }) : (equal(({ Value t27740; t27740 = ({ const Value t27742 = ({ const Value t27741 = get(K_16937, NM(1018), SITE(18144)); if (t27741.none()) goto L27739; get(t27741, NM(1074), SITE(18145)); }); if (t27742.none()) goto L27739; get(t27742, NM(57), SITE(18146)); }); L27739: t27740; }), TX(42)) ? (0.15 + ({ double t27738 = (0.65 * num(({ const Value t27734[] = {Value(((num(get(a2_16938, NM(146), SITE(18142))) - 20.0) / 3.0))}; call(G.clamp7_1555, undefined, t27734, uint32_t(1)); }))); (t27738 * num(({ Arr* t27735 = array(1); spread(t27735, ({ const Value t27736 = G.LAMPS3_1468; ({ const Value t27737[] = {Value(function(w1749, "", 1, {a2_16938}, 2))}; invoke(t27736, NM(16), SITE(18143), t27737, uint32_t(1)); }); })); const Value t27735r = call(G.max8_1550, undefined, t27735->a, uint32_t(t27735->n)); keep(t27735); t27735r; }))); })) : 0.25)); Value tint4_16943 = ({ const Value t27747[] = {K_16937, Value(roof5_16942)}; call(G.toner_1569, undefined, t27747, uint32_t(2)); }); Value line9_16944 = (truthy(get(K_16937, NM(1017), SITE(18152))) ? TX(1684) : ({ const Value t27748 = K_16937; ({ const Value t27749[] = {get(K_16937, NM(49), SITE(18150)), Value(0.7)}; invoke(t27748, NM(268), SITE(18151), t27749, uint32_t(2)); }); }));
if (truthy(get(a2_16938, NM(1129), SITE(18153)))) {
{
(void)({ const Value t27750 = get(K_16937, NM(167), SITE(18154)); invoke(t27750, NM(35), SITE(18155), nullptr, uint32_t(0)); });
(void)({ const Value t27751 = get(K_16937, NM(167), SITE(18156)); const Value t27753 = get(t27751, NM(30), SITE(18157)); const double t27754 = (num(t27753) * num(({ const Value t27755[] = {get(a2_16938, NM(1129), SITE(18158))}; call(G.clamp7_1555, undefined, t27755, uint32_t(1)); }))); set(t27751, NM(30), Value(t27754), SITE(18159)); t27754; });
}
}
if (truthy(get(a2_16938, NM(1081), SITE(18160)))) {
{
(void)({ const Value t27762 = ({ const Value t27761 = ({ Value t27760 = G.THINGS_1576; element(t27760, ({ const Value t27759 = ({ const Value t27758 = ({ const Value t27756[] = {K_16937, a2_16938}; call(G.outside_1570, undefined, t27756, uint32_t(2)); }); !truthy(t27758) ? t27758 : ({ Value t27757 = G.PACKS2_1575; element(t27757, get(a2_16938, NM(1081), SITE(18161))); }); }); truthy(t27759) ? t27759 : get(a2_16938, NM(1081), SITE(18162)); })); }); truthy(t27761) ? t27761 : Value(function(w1750, "", 0, {}, 2)); }); ({ const Value t27763[] = {K_16937, a2_16938, x_16939, y_16940, Value(m3_16941), tint4_16943, line9_16944}; call(t27762, undefined, t27763, uint32_t(7)); }); });
}
} else {
if (truthy(get(a2_16938, NM(1090), SITE(18163)))) {
{
Value B13_16946 = ({ Value t27764 = G.BEASTS_1317; element(t27764, get(a2_16938, NM(1090), SITE(18164))); }); Value lying5_16947 = get(a2_16938, NM(922), SITE(18165)); Value cloth4_16948 = ({ const bool t27766 = !truthy(get(K_16937, NM(1017), SITE(18166))); !t27766 ? Value(t27766) : ({ const Value t27765[] = {K_16937, a2_16938}; call(G.clothes_1571, undefined, t27765, uint32_t(2)); }); });
if (truthy(B13_16946)) {
{
if ((!truthy(get(a2_16938, NM(668), SITE(18167))) && !truthy(get(a2_16938, NM(352), SITE(18168))))) {
(void)({ Value t27771 = x_16939; Value t27772 = y_16940; f1746(K_16937, t27771, t27772, (({ Value t27770 = ({ const Value t27768 = get(B13_16946, NM(331), SITE(18169)); truthy(t27768) ? t27768 : ({ const Value t27767[] = {Value(0.2), Value((num(get(B13_16946, NM(460), SITE(18170))) * 0.7))}; call(G.max8_1550, undefined, t27767, uint32_t(2)); }); }); (num(t27770) * num(({ const Value t27769 = get(a2_16938, NM(87), SITE(18171)); truthy(t27769) ? t27769 : Value(1.0); }))); }) * m3_16941)); });
}
Value o_16949 = made(SHAPE(327), {get(a2_16938, NM(152), SITE(18172)), (({ Value t27779 = get(a2_16938, NM(149), SITE(18181)); equal(t27779, ({ 0.0; undefined; })); }) ? ({ 0.0; undefined; }) : (truthy(get(B13_16946, NM(339), SITE(18180))) ? get(a2_16938, NM(149), SITE(18173)) : Value(({ double t27778 = ({ Value t27777 = get(a2_16938, NM(149), SITE(18174)); (num(t27777) / num(({ const Value t27776 = ({ const Value t27775 = ({ const Value t27773[] = {get(a2_16938, NM(1090), SITE(18175)), get(a2_16938, NM(367), SITE(18176)), get(a2_16938, NM(87), SITE(18177))}; call(G.STRIDE_1270, undefined, t27773, uint32_t(3)); }); truthy(t27775) ? t27775 : ({ Value t27774 = G.PACE_1530; element(t27774, get(a2_16938, NM(1090), SITE(18178))); }); }); truthy(t27776) ? t27776 : Value((num(get(B13_16946, NM(460), SITE(18179))) * 0.85)); }))); }); (t27778 * G.TAU20_1554); })))), get(a2_16938, NM(50), SITE(18182)), tint4_16943, get(a2_16938, NM(130), SITE(18183)), get(a2_16938, NM(413), SITE(18184)), get(a2_16938, NM(527), SITE(18185)), get(a2_16938, NM(196), SITE(18186)), get(a2_16938, NM(914), SITE(18187)), get(a2_16938, NM(367), SITE(18188)), get(a2_16938, NM(666), SITE(18189)), get(a2_16938, NM(972), SITE(18190)), get(a2_16938, NM(509), SITE(18191)), get(a2_16938, NM(966), SITE(18192)), get(a2_16938, NM(107), SITE(18193)), get(a2_16938, NM(798), SITE(18194)), get(a2_16938, NM(967), SITE(18195)), ({ const Value t27780 = get(a2_16938, NM(919), SITE(18196)); truthy(t27780) ? t27780 : Value(0.0); }), ({ double t27783 = ({ Value t27782 = get(K_16937, NM(161), SITE(18197)); (num(t27782) * num(({ const Value t27781 = get(a2_16938, NM(912), SITE(18198)); truthy(t27781) ? t27781 : Value(5.0); }))); }); add(Value(t27783), get(a2_16938, NM(50), SITE(18199))); }), get(a2_16938, NM(1116), SITE(18200)), get(a2_16938, NM(920), SITE(18201)), lying5_16947, get(a2_16938, NM(87), SITE(18202)), get(K_16937, NM(161), SITE(18203)), Value(0.8), line9_16944});
if (truthy(get(a2_16938, NM(1130), SITE(18204)))) {
{
(void)({ const Value t27784 = get(K_16937, NM(167), SITE(18205)); invoke(t27784, NM(35), SITE(18206), nullptr, uint32_t(0)); });
(void)({ const Value t27785 = get(K_16937, NM(167), SITE(18207)); ({ const Value t27786[] = {x_16939, y_16940}; invoke(t27785, NM(207), SITE(18208), t27786, uint32_t(2)); }); });
(void)({ const Value t27787 = get(K_16937, NM(167), SITE(18209)); ({ const Value t27788[] = {get(a2_16938, NM(1130), SITE(18210))}; invoke(t27787, NM(654), SITE(18211), t27788, uint32_t(1)); }); });
(void)(x_16939 = (y_16940 = Value(0.0)));
}
}
if (truthy(({ const Value t27789 = get(B13_16946, NM(339), SITE(18212)); !truthy(t27789) ? t27789 : Value(!less(get(a2_16938, NM(666), SITE(18213)), Value(0.01), 1)); }))) {
(void)({ const Value t27790 = B13_16946; ({ const Value t27791[] = {get(K_16937, NM(167), SITE(18214)), x_16939, y_16940, Value(m3_16941), ({ Obj* t27792 = object(2); copyInto(t27792, o_16949); t27792->put(NM(318), Value(function(w1751, "tone", 1, {tint4_16943}, 2))); Value{t27792}; })}; invoke(t27790, NM(339), SITE(18215), t27791, uint32_t(5)); }); });
} else {
(void)({ Value t27808 = get(K_16937, NM(167), SITE(18216)); Value t27809 = get(a2_16938, NM(1090), SITE(18217)); Value t27810 = x_16939; Value t27811 = y_16940; f978(t27808, t27809, t27810, t27811, Value(m3_16941), ({ Obj* t27793 = object(8); copyInto(t27793, o_16949); copyInto(t27793, (truthy(cloth4_16948) ? made(SHAPE(328), {made(SHAPE(329), {({ const Value t27794[] = {get(cloth4_16948, NM(681), SITE(18218))}; call(tint4_16943, undefined, t27794, uint32_t(1)); }), ({ const Value t27795[] = {get(cloth4_16948, NM(175), SITE(18219))}; call(tint4_16943, undefined, t27795, uint32_t(1)); }), ({ const Value t27797 = get(cloth4_16948, NM(636), SITE(18220)); !truthy(t27797) ? t27797 : ({ const Value t27796[] = {get(cloth4_16948, NM(636), SITE(18221))}; call(tint4_16943, undefined, t27796, uint32_t(1)); }); })})}) : Value(0.0))); t27793->put(NM(188), ({ const Value t27798[] = {(truthy(cloth4_16948) ? get(cloth4_16948, NM(200), SITE(18222)) : get(a2_16938, NM(200), SITE(18223)))}; call(tint4_16943, undefined, t27798, uint32_t(1)); })); t27793->put(NM(346), ({ const Value t27799[] = {({ const Value t27800[] = {(truthy(cloth4_16948) ? get(cloth4_16948, NM(200), SITE(18224)) : get(a2_16938, NM(200), SITE(18225)))}; call(G.dark_1572, undefined, t27800, uint32_t(1)); })}; call(tint4_16943, undefined, t27799, uint32_t(1)); })); t27793->put(NM(915), ({ const Value t27802 = get(a2_16938, NM(915), SITE(18226)); !truthy(t27802) ? t27802 : ({ const Value t27801[] = {get(a2_16938, NM(915), SITE(18227))}; call(tint4_16943, undefined, t27801, uint32_t(1)); }); })); t27793->put(NM(671), (truthy(get(a2_16938, NM(671), SITE(18230))) ? ({ const Value t27803[] = {get(a2_16938, NM(671), SITE(18228))}; call(tint4_16943, undefined, t27803, uint32_t(1)); }) : (truthy(cloth4_16948) ? ({ const Value t27804[] = {get(a2_16938, NM(200), SITE(18229))}; call(tint4_16943, undefined, t27804, uint32_t(1)); }) : ({ 0.0; undefined; })))); t27793->put(NM(942), ({ const Value t27805[] = {TX(820)}; call(tint4_16943, undefined, t27805, uint32_t(1)); })); t27793->put(NM(940), ({ const Value t27807 = get(a2_16938, NM(940), SITE(18231)); !truthy(t27807) ? t27807 : ({ const Value t27806[] = {TX(1685)}; call(tint4_16943, undefined, t27806, uint32_t(1)); }); })); Value{t27793}; })); });
}
if (truthy(get(a2_16938, NM(1130), SITE(18232)))) {
(void)({ const Value t27812 = get(K_16937, NM(167), SITE(18233)); invoke(t27812, NM(40), SITE(18234), nullptr, uint32_t(0)); });
}
}
}
}
} else {
{
if (!truthy(get(a2_16938, NM(668), SITE(18235)))) {
(void)({ Value t27814 = x_16939; Value t27815 = y_16940; f1746(K_16937, t27814, t27815, ((0.35 * m3_16941) * num(({ const Value t27813 = get(a2_16938, NM(87), SITE(18236)); truthy(t27813) ? t27813 : Value(1.0); })))); });
}
Value out10_16952 = ({ const Value t27816[] = {K_16937, a2_16938}; call(G.outside_1570, undefined, t27816, uint32_t(2)); });
(void)({ Value t27820 = get(K_16937, NM(167), SITE(18237)); Value t27821 = x_16939; Value t27822 = y_16940; f764(t27820, t27821, t27822, Value(m3_16941), ({ Obj* t27817 = object(6); copyInto(t27817, a2_16938); copyInto(t27817, ({ const Value t27818[] = {K_16937, a2_16938}; call(G.clothes_1571, undefined, t27818, uint32_t(2)); })); t27817->put(NM(323), tint4_16943); t27817->put(NM(49), line9_16944); t27817->put(NM(161), ({ Value t27819 = get(K_16937, NM(161), SITE(18238)); add(t27819, get(a2_16938, NM(50), SITE(18239))); })); t27817->put(NM(160), get(a2_16938, NM(160), SITE(18240))); Value{t27817}; })); });
if (truthy(({ const Value t27823 = get(a2_16938, NM(81), SITE(18241)); !truthy(t27823) ? t27823 : Value(!truthy(out10_16952)); }))) {
{
const Value t27824 = listOf(get(a2_16938, NM(81), SITE(18242))); Value k_16953 = element(t27824, 0.0); Value dx_16954 = element(t27824, 1.0); Value dy_16955 = element(t27824, 2.0); Value col_16956 = element(t27824, 3.0); double h4_16957 = (num(({ const Value t27825 = get(a2_16938, NM(87), SITE(18243)); truthy(t27825) ? t27825 : Value(1.0); })) * m3_16941);
(void)({ Value t27831 = get(K_16937, NM(167), SITE(18244)); Value t27832 = ({ Value t27826 = x_16939; add(t27826, Value(((num(get(a2_16938, NM(152), SITE(18245))) * num(dx_16954)) * h4_16957))); }); double t27833 = ({ Value t27827 = y_16940; (num(t27827) - (num(dy_16955) * h4_16957)); }); f978(t27831, k_16953, t27832, Value(t27833), Value(m3_16941), made(SHAPE(330), {get(a2_16938, NM(152), SITE(18246)), ({ const Value t27828[] = {({ const Value t27829 = col_16956; truthy(t27829) ? t27829 : TX(75); })}; call(tint4_16943, undefined, t27828, uint32_t(1)); }), ({ const Value t27830[] = {TX(110)}; call(tint4_16943, undefined, t27830, uint32_t(1)); }), line9_16944, Value((num(get(K_16937, NM(161), SITE(18247))) * 4.0)), get(K_16937, NM(161), SITE(18248)), get(a2_16938, NM(50), SITE(18249))})); });
}
}
}
}
}
if (truthy(get(a2_16938, NM(1129), SITE(18250)))) {
(void)({ const Value t27834 = get(K_16937, NM(167), SITE(18251)); invoke(t27834, NM(40), SITE(18252), nullptr, uint32_t(0)); });
}
return undefined;
}
// head6 48264
Value f1761(Value f3_17066, Value c2_17009, Value q2_17015, double turn6_17034, double bob_17028) { 
return f1760(Value(function(w1762, "", 0, {c2_17009, q2_17015, Value(turn6_17034), f3_17066}, 2)), c2_17009, bob_17028);
}
// deep4 51407
Value f1835(double i_18178, Value z_18147, Value H6_18144, Value land2_18160, double G17_18165, double zz_18163) { 
Value id_18179 = glue({TX(1709), z_18147, TX(147), Value(i_18178)});
Value q2_18180 = ({ const Value t30178 = get(H6_18144, NM(1245), SITE(19795)); ({ const Value t30179[] = {id_18179}; invoke(t30178, NM(203), SITE(19796), t30179, uint32_t(1)); }); });
if (({ Value t30180 = q2_18180; equal(t30180, ({ 0.0; undefined; })); })) {
{
(void)(q2_18180 = Value(1000000000.0));
{ double e_18181 = (-2.0);
for (; (e_18181 <= 2.0); (e_18181 = (e_18181 + 1.0))) {
(void)(q2_18180 = Value(({ Value t30184 = q2_18180; Jmin(num(t30184), num(({ const Value t30182 = land2_18160; ({ const Value t30183[] = {Value(((i_18178 + (e_18181 * 0.22)) * G17_18165)), Value(zz_18163)}; invoke(t30182, NM(54), SITE(19797), t30183, uint32_t(2)); }); }))); })));
} }
(void)({ const Value t30185 = get(H6_18144, NM(1245), SITE(19798)); ({ const Value t30186[] = {id_18179, q2_18180}; invoke(t30185, NM(206), SITE(19799), t30186, uint32_t(2)); }); });
}
}
return q2_18180;
}
// function 55492
Value w1889(const Call& c) { (void)c;   const Value c2_18455 = c.fn->held_()[0]; const Value Yb_18495 = c.fn->held_()[1];  Value p_18498 = c[0]; Value i_18499 = c[1]; 
return ({ const Value t31135 = c2_18455; const Value t31136 = element(t31135, (truthy(i_18499) ? TX(134) : TX(135))); ({ const Value t31137[] = {element(p_18498, 0.0), ({ const Value t31138[] = {p_18498}; call(Yb_18495, undefined, t31138, uint32_t(1)); })}; call(t31136, t31135, t31137, uint32_t(2)); }); });
}
// function 55844
Value w1930(const Call& c) { (void)c;   const Value o_18685 = c.fn->held_()[0]; const Value c2_18686 = c.fn->held_()[1];  Value p_18819 = c[0]; Value x_18820 = c[1]; Value y_18821 = c[2]; Value k_18822 = c[3]; 
if ((equal(get(p_18819, NM(87), SITE(20449)), TX(275)) || equal(get(p_18819, NM(87), SITE(20450)), TX(203)))) {
(void)f1929(p_18819, x_18820, y_18821, k_18822, false, o_18685, c2_18686);
}
return undefined;
}
// slabs 56271
Value f1958(Value K_18972, Value R5_18973, Value a2_18974, Value b_18975, Value calm2_18976, Value near13_18977, Value far7_18978) { Globals& G = *now_; 
const Value t31746 = K_18972; needObject(t31746); Value c2_18979 = get(t31746, NM(167), SITE(20721)); Value PX_18980 = get(t31746, NM(328), SITE(20722)); Value PY_18981 = get(t31746, NM(329), SITE(20723)); Value world_18982 = get(t31746, NM(157), SITE(20724)); Value css12_18983 = get(t31746, NM(268), SITE(20725)); Value BLACK22_18984 = get(t31746, NM(1166), SITE(20726)); Value H6_18985 = get(world_18982, NM(42), SITE(20727)); Value Q6_18986 = ({ const Value t31747 = world_18982; ({ const Value t31748[] = {Value((num(add(a2_18974, b_18975)) / 2.0))}; invoke(t31747, NM(154), SITE(20728), t31748, uint32_t(1)); }); });
(void)({ const Value t31749 = c2_18979; invoke(t31749, NM(186), SITE(20729), nullptr, uint32_t(0)); });
{ double l_18987 = 1.0;
for (; ({ double t31751 = l_18987; less(Value(t31751), add(get(Q6_18986, NM(153), SITE(20730)), Value(0.5)), 0); }); (l_18987 = (l_18987 + 1.0))) {
(void)({ const Value t31752[] = {K_18972, R5_18973, Value(({ double t31754 = G.OURS_265; (t31754 + ({ double t31753 = G.LANE_264; (t31753 * (l_18987 - 0.5)); })); })), Value(function(w1959, "", 1, {R5_18973, a2_18974, b_18975}, 2))}; call(G.path2_1897, undefined, t31752, uint32_t(4)); });
} }
(void)({ const Value t31756 = ({ const Value t31755[] = {BLACK22_18984, Value(0.28)}; call(css12_18983, undefined, t31755, uint32_t(2)); }); set(c2_18979, NM(185), t31756, SITE(20731)); t31756; });
(void)({ const double t31757 = 0.8; set(c2_18979, NM(189), Value(t31757), SITE(20732)); t31757; });
(void)({ const Value t31758 = c2_18979; invoke(t31758, NM(190), SITE(20733), nullptr, uint32_t(0)); });
if (less(calm2_18976, Value(0.03), 1)) {
{
(void)({ const Value t31759 = c2_18979; invoke(t31759, NM(186), SITE(20734), nullptr, uint32_t(0)); });
{ double X_18990 = (std::ceil((num(a2_18974) / 5.0)) * 5.0);
for (; less(Value(X_18990), b_18975, 2); (void)(X_18990 = (X_18990 + 5.0))) {
{
Value n3_18991 = ({ const Value t31761[] = {Value(X_18990)}; call(near13_18977, undefined, t31761, uint32_t(1)); }); Value e_18992 = ({ const Value t31762[] = {Value(X_18990)}; call(far7_18978, undefined, t31762, uint32_t(1)); }); Value y_18993 = ({ const Value t31763[] = {Value(X_18990)}; call(H6_18985, undefined, t31763, uint32_t(1)); });
(void)({ const Value t31764 = c2_18979; ({ const Value t31765[] = {({ const Value t31766[] = {Value(X_18990), n3_18991}; call(PX_18980, undefined, t31766, uint32_t(2)); }), ({ const Value t31767[] = {y_18993, n3_18991}; call(PY_18981, undefined, t31767, uint32_t(2)); })}; invoke(t31764, NM(193), SITE(20735), t31765, uint32_t(2)); }); });
(void)({ const Value t31768 = c2_18979; ({ const Value t31769[] = {({ const Value t31770[] = {Value(X_18990), e_18992}; call(PX_18980, undefined, t31770, uint32_t(2)); }), ({ const Value t31771[] = {y_18993, e_18992}; call(PY_18981, undefined, t31771, uint32_t(2)); })}; invoke(t31768, NM(192), SITE(20736), t31769, uint32_t(2)); }); });
}
} }
(void)({ const Value t31773 = ({ const Value t31772[] = {BLACK22_18984, Value((0.52 * num(calm2_18976)))}; call(css12_18983, undefined, t31772, uint32_t(2)); }); set(c2_18979, NM(185), t31773, SITE(20737)); t31773; });
(void)({ const double t31774 = 1.15; set(c2_18979, NM(189), Value(t31774), SITE(20738)); t31774; });
(void)({ const Value t31775 = c2_18979; invoke(t31775, NM(190), SITE(20739), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// die2 56860
Value f2044(double k_19518, Value seed2_19408, Value t_19407) { Globals& G = *now_; 
return ({ const Value t32912[] = {seed2_19408, Value((2100.0 + k_19518)), Value((((num(t_19407) / 24.0) * 2.0) + 0.5))}; call(G.noise_261, undefined, t32912, uint32_t(3)); });
}
// mouth2 59512
Value f2135(Value X_20648, Value za_20649, Value zb_20650, Value Ha_20651, Value Hb_20652, Box* PX_19971, Box* PY_19972, Box* carX_19966, Box* s2_19958, Box* f3_19956, Box* dz_19948, Box* yh_19968, Box* H0_19965) { 

return listed({f2136((-3.4), za_20649, ({ const Value t35673[] = {Value((num(X_20648) - 3.4))}; call(Ha_20651, undefined, t35673, uint32_t(1)); }), PX_19971, X_20648, PY_19972, carX_19966, s2_19958, f3_19956, dz_19948, yh_19968, H0_19965), f2136(3.4, za_20649, ({ const Value t35674[] = {add(X_20648, Value(3.4))}; call(Ha_20651, undefined, t35674, uint32_t(1)); }), PX_19971, X_20648, PY_19972, carX_19966, s2_19958, f3_19956, dz_19948, yh_19968, H0_19965), f2136(3.4, zb_20650, ({ const Value t35675[] = {add(X_20648, Value(3.4))}; call(Hb_20652, undefined, t35675, uint32_t(1)); }), PX_19971, X_20648, PY_19972, carX_19966, s2_19958, f3_19956, dz_19948, yh_19968, H0_19965), f2136((-3.4), zb_20650, ({ const Value t35676[] = {Value((num(X_20648) - 3.4))}; call(Hb_20652, undefined, t35676, uint32_t(1)); }), PX_19971, X_20648, PY_19972, carX_19966, s2_19958, f3_19956, dz_19948, yh_19968, H0_19965)});
}
// at15 59727
Value f2158(Value p_20824, Value t_20825, Value E2_20796, Value n3_20787, Box* land2_19953, Value b_20792, double turn7_20800, Box* f3_19956, Box* dz_19948, Box* WX_19993, Value FRONT3_20078) { Globals& G = *now_; 
Value A4_20826 = element(E2_20796, ((num(p_20824) - num(n3_20787)) + 1.0)); Value B14_20827 = element(E2_20796, ((num(p_20824) - num(n3_20787)) + 2.0));
if ((!truthy(A4_20826) || !truthy(B14_20827))) {
return null;
}
Value za_20828 = f2153(p_20824, FRONT3_20078); Value zb_20829 = f2153(add(p_20824, Value(1.0)), FRONT3_20078); Value zz_20830 = ({ const Value t36117[] = {za_20828, zb_20829, t_20825}; call(G.mix3_257, undefined, t36117, uint32_t(3)); });
return listed({({ Value t36123 = ({ Value t36119 = ({ const Value t36118[] = {element(A4_20826, 0.0), element(B14_20827, 0.0), t_20825}; call(G.mix3_257, undefined, t36118, uint32_t(3)); }); add(t36119, Value((((turn7_20800 * std::sin((std::log(num(zz_20830)) * 3.4))) * num(f3_19956->v)) / num(zz_20830)))); }); add(t36123, Value(({ double t36122 = ((less(zz_20830, Value(53.0), 0) ? 0.0 : ({ Value t36121 = f2159(zz_20830, land2_19953, b_20792); (num(t36121) - num(({ const Value t36120[] = {f2159(za_20828, land2_19953, b_20792), f2159(zb_20829, land2_19953, b_20792), t_20825}; call(G.mix3_257, undefined, t36120, uint32_t(3)); }))); })) * num(f3_19956->v)); (t36122 / num(add(zz_20830, dz_19948->v))); }))); }), ({ const Value t36124[] = {element(A4_20826, 1.0), element(B14_20827, 1.0), t_20825}; call(G.mix3_257, undefined, t36124, uint32_t(3)); }), Value(({ double t36125 = ((4.0 * num((truthy(WX_19993->v) ? get(WX_19993->v, NM(1454), SITE(23215)) : Value(1.0)))) * num(f3_19956->v)); (t36125 / num(add(zz_20830, dz_19948->v))); }))});
}
// winter3 60259
Value f2207(Value l_21152, Value name_21153, Value z_21154, double blur3_21155, Box* tone3_20035, Box* L3_19992, Box* c2_19935, Box* WX_19993, Box* frost_20025, Box* ground5_20028, Box* snowy7_20024, Box* white2_19986, Box* airy2_20033, Value st4_19938, Box* here3_19963) { Globals& G = *now_; 
Value list5_21156 = ({ Value t36885 = G.SHAPES2_2021; element(t36885, (equal(name_21153, TX(1874)) ? TX(121) : (equal(name_21153, TX(1875)) ? TX(890) : TX(1845)))); }); Value wood4_21157 = ({ const Value t36886[] = {f2386(z_21154, ({ const Value t36887 = L3_19992->v; ({ const Value t36888[] = {(equal(name_21153, TX(1875)) ? listed({Value(118.0), Value(90.0), Value(62.0)}) : listed({Value(84.0), Value(74.0), Value(66.0)}))}; invoke(t36887, NM(302), SITE(23683), t36888, uint32_t(1)); }); }), ground5_20028, L3_19992, airy2_20033, st4_19938, here3_19963), get(L3_19992->v, NM(79), SITE(23684)), Value((0.5 * (1.0 - num(get(L3_19992->v, NM(298), SITE(23685))))))}; call(G.mixc2_1916, undefined, t36886, uint32_t(3)); }); double soft9_21158 = (1.0 / (1.0 + (blur3_21155 / 10.0)));
for (Walk t36889(listed({Value(0.0), Value(1.0)})); t36889.next();) { Value pass2_21159 = t36889.now();
{
(void)({ const Value t36890 = c2_19935->v; invoke(t36890, NM(186), SITE(23686), nullptr, uint32_t(0)); });
double W9_21160 = 0.0;
{ double i_21161 = 0.0;
for (; ({ double t36892 = i_21161; less(Value(t36892), lengthOf(l_21152, SITE(23687)), 0); }); (void)(i_21161 = (i_21161 + 5.0))) {
{
Value X_21162 = element(l_21152, (i_21161 + 1.0)); Value Y2_21163 = element(l_21152, (i_21161 + 2.0)); Value T6_21164 = element(l_21152, (i_21161 + 3.0)); Value q2_21165 = element(list5_21156, ({ Value t36895 = ({ double t36894 = ({ Value t36893 = element(l_21152, (i_21161 + 4.0)); Jmod(num(t36893), num(lengthOf(list5_21156, SITE(23688)))); }); add(Value(t36894), lengthOf(list5_21156, SITE(23689))); }); Jmod(num(t36895), num(lengthOf(list5_21156, SITE(23690)))); })); double turn7_21166 = (truthy(double(i32(num(element(l_21152, (i_21161 + 4.0)))) & i32(1.0))) ? 1.0 : (-1.0)); double cut3_21167 = (less(T6_21164, Value(34.0), 0) ? 1.0 : 0.0); double lean5_21168 = (truthy(WX_19993->v) ? (num(({ const Value t36896 = WX_19993->v; ({ const Value t36897[] = {X_21162, element(l_21152, (i_21161 + 4.0)), name_21153}; invoke(t36896, NM(470), SITE(23691), t36897, uint32_t(3)); }); })) * 0.7) : 0.0);
(void)(W9_21160 = Jmax(W9_21160, num(T6_21164)));
for (Walk t36898(q2_21165); t36898.next();) { const Value t36899 = listOf(t36898.now()); Value a2_21169 = element(t36899, 0.0); Value b_21170 = element(t36899, 1.0); Value e_21171 = element(t36899, 2.0); Value g_21172 = element(t36899, 3.0); Value deep5_21173 = element(t36899, 4.0);
{
if ((!equal(Value((less(deep5_21173, Value(2.0), 1) ? 0.0 : 1.0)), pass2_21159) || less(deep5_21173, Value(cut3_21167), 0))) {
continue;
}
(void)({ const Value t36900 = c2_19935->v; ({ const Value t36901[] = {add(X_21162, Value((({ double t36902 = (num(a2_21169) * turn7_21166); (t36902 + ((lean5_21168 * num(b_21170)) * num(b_21170))); }) * num(T6_21164)))), Value((num(Y2_21163) - (num(b_21170) * num(T6_21164))))}; invoke(t36900, NM(193), SITE(23692), t36901, uint32_t(2)); }); });
(void)({ const Value t36903 = c2_19935->v; ({ const Value t36904[] = {add(X_21162, Value((({ double t36905 = (num(e_21171) * turn7_21166); (t36905 + ((lean5_21168 * num(g_21172)) * num(g_21172))); }) * num(T6_21164)))), Value((num(Y2_21163) - (num(g_21172) * num(T6_21164))))}; invoke(t36903, NM(192), SITE(23693), t36904, uint32_t(2)); }); });
}
}
}
} }
(void)({ const Value t36906 = TX(109); set(c2_19935->v, NM(184), t36906, SITE(23694)); t36906; });
(void)({ Value t36909 = c2_19935->v; ({ const Value t36908 = ({ const Value t36907[] = {(truthy(pass2_21159) ? f2382(wood4_21157, Value(0.18), snowy7_20024, white2_19986) : wood4_21157), Value(((truthy(pass2_21159) ? 0.66 : 0.95) * soft9_21158))}; call(G.css2_1915, undefined, t36907, uint32_t(2)); }); set(t36909, NM(185), t36908, SITE(23695)); t36908; }); });
(void)({ Value t36914 = c2_19935->v; ({ const Value t36913 = (truthy(pass2_21159) ? ({ const Value t36910[] = {Value((W9_21160 * 0.011)), Value(0.5), Value(1.1)}; call(G.clamp4_256, undefined, t36910, uint32_t(3)); }) : (equal(name_21153, TX(1875)) ? ({ const Value t36911[] = {Value((W9_21160 * 0.012)), Value(0.7), Value(1.7)}; call(G.clamp4_256, undefined, t36911, uint32_t(3)); }) : ({ const Value t36912[] = {Value((W9_21160 * 0.03)), Value(0.8), Value(3.4)}; call(G.clamp4_256, undefined, t36912, uint32_t(3)); }))); set(t36914, NM(189), t36913, SITE(23696)); t36913; }); });
(void)({ const Value t36915 = c2_19935->v; invoke(t36915, NM(190), SITE(23697), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t36916 = TX(338); set(c2_19935->v, NM(184), t36916, SITE(23698)); t36916; });
return undefined;
}
// high4 61583
double f2289(Value X_21767, Value up__21755, Value tip2_21757) { 
return (num(up__21755) * num((truthy(tip2_21757) ? ({ const Value t38763[] = {X_21767}; call(tip2_21757, undefined, t38763, uint32_t(1)); }) : Value(1.0))));
}
// at15 62741
Value f2486(double i_22934, Value H6_22898, double i0_22895, double R5_22894) { 
return element(H6_22898, ((i_22934 - i0_22895) + R5_22894));
}
// granite 67846
Value f2624(Value K_23784, Value n3_23785, Value z_23786, Value i0_23787, Value N8_23788, Value x02_23789, Value dx_23790) { Globals& G = *now_; 
const Value t42845 = K_23784; needObject(t42845); Value c2_23791 = get(t42845, NM(167), SITE(27387)); Value css12_23792 = get(t42845, NM(268), SITE(27388)); Value mixc17_23793 = get(t42845, NM(269), SITE(27389)); Value L3_23794 = get(t42845, NM(198), SITE(27390)); Value sd_23795 = get(get(K_23784, NM(157), SITE(27391)), NM(144), SITE(27392)); double G17_23796 = (num(z_23786) * 0.34); double m3_23797 = ({ Value t42846 = get(K_23784, NM(208), SITE(27393)); (num(t42846) / num(add(z_23786, get(K_23784, NM(319), SITE(27394))))); }); Value on13_23798 = ({ const Value t42847[] = {K_23784, TX(1998)}; call(G.share3_2250, undefined, t42847, uint32_t(2)); }); double a2_23799 = (std::floor(((num(i0_23787) * num(dx_23790)) / G17_23796)) - 1.0); double b_23800 = (std::ceil(((num(add(i0_23787, N8_23788)) * num(dx_23790)) / G17_23796)) + 1.0); Value base10_23801 = ({ const Value t42848 = K_23784; ({ const Value t42849[] = {z_23786, ({ const Value t42850 = K_23784; ({ const Value t42851[] = {({ const Value t42852 = L3_23794; ({ const Value t42853[] = {listed({Value(196.0), Value(160.0), Value(128.0)})}; invoke(t42852, NM(302), SITE(27395), t42853, uint32_t(1)); }); }), Value(0.5)}; invoke(t42850, NM(315), SITE(27396), t42851, uint32_t(2)); }); })}; invoke(t42848, NM(318), SITE(27397), t42849, uint32_t(2)); }); }); Value dark5_23802 = ({ const Value t42854[] = {base10_23801, get(L3_23794, NM(79), SITE(27398)), Value(0.45)}; call(mixc17_23793, undefined, t42854, uint32_t(3)); }); Value sun_23803 = ({ const Value t42855[] = {K_23784}; call(G.sunSide_2210, undefined, t42855, uint32_t(1)); });
{ Box* g_23804 = box(Value(a2_23799));
for (bool t42856 = false;; t42856 = true) { if (t42856) { g_23804 = box(g_23804->v); (g_23804->v = Value((num(g_23804->v) + 1.0)));
 } if (!less(g_23804->v, Value(b_23800), 2)) break;
{

if (less(f2625(0.0, sd_23795, g_23804, n3_23785), Value(0.5), 1)) {
continue;
}
double X_23806 = (num(({ Value t42857 = add(g_23804->v, Value(0.2)); add(t42857, Value((0.6 * num(f2625(1.0, sd_23795, g_23804, n3_23785))))); })) * G17_23796);
if (less(({ const Value t42858[] = {Value(X_23806)}; call(on13_23798, undefined, t42858, uint32_t(1)); }), Value(0.8), 0)) {
continue;
}
Value y02_23807 = add(({ const Value t42859 = K_23784; ({ const Value t42860[] = {({ const Value t42861 = get(K_23784, NM(79), SITE(27399)); ({ const Value t42862[] = {Value(X_23806), z_23786}; invoke(t42861, NM(54), SITE(27400), t42862, uint32_t(2)); }); }), z_23786}; invoke(t42859, NM(329), SITE(27401), t42860, uint32_t(2)); }); }), Value(2.0)); Value x_23808 = ({ const Value t42863 = K_23784; ({ const Value t42864[] = {Value(X_23806), z_23786}; invoke(t42863, NM(328), SITE(27402), t42864, uint32_t(2)); }); }); double w_23809 = ((num(z_23786) * (0.07 + (0.1 * num(f2625(2.0, sd_23795, g_23804, n3_23785))))) * m3_23797); double h4_23810 = (w_23809 * (0.24 + (0.3 * num(f2625(3.0, sd_23795, g_23804, n3_23785))))); double k_23811 = 9.0;
if (((({ Value t42865 = add(x_23808, Value(w_23809)); less(t42865, get(get(K_23784, NM(84), SITE(27403)), NM(7), SITE(27404)), 0); }) || ({ double t42866 = (num(x_23808) - w_23809); less(Value(t42866), get(K_23784, NM(332), SITE(27405)), 1); })) || (w_23809 < 5.0))) {
continue;
}
Value l_23812 = Value(array());
{ double e_23814 = 0.0;
for (; (e_23814 < k_23811); (e_23814 = (e_23814 + 1.0))) {
{
double u_23815 = ((((e_23814 + 0.5) / k_23811) * 2.0) - 1.0); double up6_23816 = (std::sqrt((1.0 - (u_23815 * u_23815))) * (0.5 + (0.5 * num(({ const Value t42868[] = {sd_23795, g_23804->v, Value(e_23814), n3_23785}; call(G.hash_260, undefined, t42868, uint32_t(4)); })))));
{ double q2_23817 = 0.0;
for (; (q2_23817 < 2.0); (q2_23817 = (q2_23817 + 1.0))) {
(void)({ const Value t42870 = l_23812; ({ const Value t42871[] = {listed({add(x_23808, Value(((u_23815 * w_23809) * 0.9))), Value((num(y02_23807) - ((h4_23810 * up6_23816) * (truthy(q2_23817) ? 0.42 : 0.86)))), Value((w_23809 * (0.13 + (0.1 * num(({ const Value t42872[] = {sd_23795, g_23804->v, Value(({ double t42873 = e_23814; (t42873 + (20.0 * q2_23817)); }))}; call(G.hash_260, undefined, t42872, uint32_t(3)); })))))), Value((h4_23810 * (0.2 + (0.16 * num(({ const Value t42874[] = {sd_23795, g_23804->v, Value(({ double t42875 = (e_23814 + 50.0); (t42875 + q2_23817); }))}; call(G.hash_260, undefined, t42874, uint32_t(3)); }))))))})}; invoke(t42870, NM(2), SITE(27406), t42871, uint32_t(1)); }); });
} }
}
} }
(void)({ const Value t42876 = l_23812; ({ const Value t42877[] = {Value(function(w2626, "", 2, {}, 2))}; invoke(t42876, NM(68), SITE(27407), t42877, uint32_t(1)); }); });
for (Walk t42878(l_23812); t42878.next();) { const Value t42879 = listOf(t42878.now()); Value cx_23820 = element(t42879, 0.0); Value cy_23821 = element(t42879, 1.0); Value rx_23822 = element(t42879, 2.0); Value ry_23823 = element(t42879, 3.0);
{
(void)({ const Value t42880 = c2_23791; invoke(t42880, NM(186), SITE(27408), nullptr, uint32_t(0)); });
(void)({ const Value t42881 = c2_23791; ({ const Value t42882[] = {cx_23820, cy_23821, rx_23822, ry_23823, Value(0.0), Value(0.0), Value(G.TAU7_477)}; invoke(t42881, NM(187), SITE(27409), t42882, uint32_t(7)); }); });
(void)({ const Value t42883 = c2_23791; ({ const Value t42884[] = {Value((num(cx_23820) - num(rx_23822))), cy_23821, Value((2.0 * num(rx_23822))), Value(Jmax(0.0, (num(y02_23807) - num(cy_23821))))}; invoke(t42883, NM(250), SITE(27410), t42884, uint32_t(4)); }); });
(void)({ const Value t42886 = ({ const Value t42885[] = {base10_23801}; call(css12_23792, undefined, t42885, uint32_t(1)); }); set(c2_23791, NM(27), t42886, SITE(27411)); t42886; });
(void)({ const Value t42887 = c2_23791; invoke(t42887, NM(188), SITE(27412), nullptr, uint32_t(0)); });
(void)({ const Value t42888 = c2_23791; invoke(t42888, NM(186), SITE(27413), nullptr, uint32_t(0)); });
(void)({ const Value t42889 = c2_23791; ({ const Value t42890[] = {Value((num(cx_23820) - ((num(sun_23803) * num(rx_23822)) * 0.3))), add(cy_23821, Value((num(ry_23823) * 0.28))), Value((num(rx_23822) * 0.7)), Value((num(ry_23823) * 0.7)), Value(0.0), Value(0.0), Value(G.TAU7_477)}; invoke(t42889, NM(187), SITE(27414), t42890, uint32_t(7)); }); });
(void)({ const Value t42892 = ({ const Value t42891[] = {dark5_23802, Value(0.42)}; call(css12_23792, undefined, t42891, uint32_t(2)); }); set(c2_23791, NM(27), t42892, SITE(27415)); t42892; });
(void)({ const Value t42893 = c2_23791; invoke(t42893, NM(188), SITE(27416), nullptr, uint32_t(0)); });
if (less(rx_23822, Value(6.0), 1)) {
{
(void)({ const Value t42894 = c2_23791; invoke(t42894, NM(186), SITE(27417), nullptr, uint32_t(0)); });
(void)({ const Value t42895 = c2_23791; ({ const Value t42896[] = {cx_23820, cy_23821, rx_23822, ry_23823, Value(0.0), Value((M_PI * 1.02)), Value((M_PI * 1.98))}; invoke(t42895, NM(187), SITE(27418), t42896, uint32_t(7)); }); });
(void)({ const Value t42899 = ({ const Value t42897[] = {({ const Value t42898[] = {base10_23801, G.BLACK2_480, Value(0.5)}; call(mixc17_23793, undefined, t42898, uint32_t(3)); }), Value(0.45)}; call(css12_23792, undefined, t42897, uint32_t(2)); }); set(c2_23791, NM(185), t42899, SITE(27419)); t42899; });
(void)({ const double t42900 = 0.8; set(c2_23791, NM(189), Value(t42900), SITE(27420)); t42900; });
(void)({ const Value t42901 = c2_23791; invoke(t42901, NM(190), SITE(27421), nullptr, uint32_t(0)); });
}
}
}
}
}
} }
return undefined;
}
// function 68362
Value w2675(const Call& c) { (void)c;     Value __24125 = c[0]; Value e_24126 = c[1]; 
return listed({listed({Value((num(e_24126) * 1.05)), Value(3.1)}), listed({Value((num(e_24126) * 1.05)), Value(4.0)})});
}
// function 68444
Value w2689(const Call& c) { (void)c;   const double X_24181 = num(c.fn->held_()[0]); const double G17_24175 = num(c.fn->held_()[1]);  Value q2_24185 = c[0]; 
return Value((((equal(get(q2_24185, NM(57), SITE(27883)), TX(222)) && less(get(q2_24185, NM(146), SITE(27884)), Value(210.0), 0)) && ((X_24181 + G17_24175) > (num(get(q2_24185, NM(78), SITE(27885))) - 46.0))) && less(Value(X_24181), add(get(q2_24185, NM(78), SITE(27886)), Value(60.0)), 0)));
}
// front 73798
Value w2756(const Call& c) { (void)c;   const double x_24620 = num(c.fn->held_()[0]); const double r_24621 = num(c.fn->held_()[1]); const Value s2_24622 = c.fn->held_()[2]; const Value P16_24618 = c.fn->held_()[3]; const Value wood4_24623 = c.fn->held_()[4];   
return f2754((-0.7), 9.0, x_24620, r_24621, s2_24622, P16_24618, wood4_24623);
}
// function 74587
Value w2773(const Call& c) { (void)c;   const Value z_24776 = c.fn->held_()[0]; const Value K_24774 = c.fn->held_()[1];  Value X12_24786 = c[0]; 
return (less(z_24776, Value(52.0), 1) ? ({ const Value t45028 = get(K_24774, NM(79), SITE(28694)); ({ const Value t45029[] = {X12_24786, z_24776}; invoke(t45028, NM(54), SITE(28695), t45029, uint32_t(2)); }); }) : ({ const Value t45030 = get(K_24774, NM(157), SITE(28696)); ({ const Value t45031[] = {X12_24786}; invoke(t45030, NM(42), SITE(28697), t45031, uint32_t(1)); }); }));
}
// function 76965
Value w2859(const Call& c) { (void)c;   const Value c2_25350 = c.fn->held_()[0];   
return ({ const Value t46308 = c2_25350; invoke(t46308, NM(188), SITE(29489), nullptr, uint32_t(0)); });
}
// function 77114
Value w2874(const Call& c) { (void)c;     Value q2_25526 = c[0]; 
return Value((truthy(get(q2_25526, NM(1593), SITE(29645))) ? 1.0 : (truthy(get(q2_25526, NM(1594), SITE(29644))) ? 0.0 : 1.0)));
}
// top3 79785
double f2976(Value X_26457, Value PY_26435, Value world_26433, double z_26439, double m3_26440) { Globals& G = *now_; 
return ({ Value t48719 = ({ const Value t48716[] = {({ const Value t48717 = world_26433; ({ const Value t48718[] = {X_26457}; invoke(t48717, NM(42), SITE(30829), t48718, uint32_t(1)); }); }), Value(z_26439)}; call(PY_26435, undefined, t48716, uint32_t(2)); }); (num(t48719) - (G.DECK_2630 * m3_26440)); });
}
// capehouse 81235
Value f3004(Value K_26703, Value P16_26704, Value mat5_26705, Value r_26706, double w_26707, double kind3_26708) { Globals& G = *now_; 
Value white2_26709 = ({ const Value t49039[] = {listed({Value(234.0), Value(232.0), Value(222.0)})}; call(mat5_26705, undefined, t49039, uint32_t(1)); }); Value th2_26710 = ({ const Value t49040[] = {listed({Value(116.0), Value(100.0), Value(80.0)})}; call(mat5_26705, undefined, t49040, uint32_t(1)); }); Value sh3_26711 = ({ const Value t49041[] = {listed({Value(72.0), Value(106.0), Value(88.0)})}; call(mat5_26705, undefined, t49041, uint32_t(1)); }); bool big4_26712 = less(get(P16_26704, NM(270), SITE(31035)), Value(3.0), 1);
(void)({ const Value t49042 = P16_26704; ({ const Value t49043[] = {Value(((-w_26707) / 2.0)), Value(0.0), Value(w_26707), Value(3.2), white2_26709}; invoke(t49042, NM(84), SITE(31036), t49043, uint32_t(5)); }); });
(void)({ const Value t49044 = P16_26704; ({ const Value t49045[] = {listed({listed({Value((((-w_26707) / 2.0) - 0.4)), Value(3.0)}), listed({Value((((-w_26707) / 2.0) + 0.6)), Value(6.6)}), listed({Value(((w_26707 / 2.0) - 0.6)), Value(6.6)}), listed({Value(((w_26707 / 2.0) + 0.4)), Value(3.0)})}), th2_26710}; invoke(t49044, NM(280), SITE(31037), t49045, uint32_t(2)); }); });
Value G17_26713 = ((kind3_26708 == 1.0) ? listed({listed({Value((-2.7)), Value(0.0)}), listed({Value((-2.7)), Value(4.0)}), listed({Value((-2.1)), Value(4.1)}), listed({Value((-2.1)), Value(5.3)}), listed({Value((-1.3)), Value(5.4)}), listed({Value((-1.3)), Value(6.6)}), listed({Value((-0.6)), Value(6.8)}), listed({Value((-0.5)), Value(7.5)}), listed({Value(0.5), Value(7.5)}), listed({Value(0.6), Value(6.8)}), listed({Value(1.3), Value(6.6)}), listed({Value(1.3), Value(5.4)}), listed({Value(2.1), Value(5.3)}), listed({Value(2.1), Value(4.1)}), listed({Value(2.7), Value(4.0)}), listed({Value(2.7), Value(0.0)})}) : ((kind3_26708 == 2.0) ? listed({listed({Value((-2.7)), Value(0.0)}), listed({Value((-2.7)), Value(3.9)}), listed({Value((-2.0)), Value(4.9)}), listed({Value((-1.3)), Value(5.6)}), listed({Value((-1.3)), Value(6.3)}), listed({Value(0.0), Value(7.7)}), listed({Value(1.3), Value(6.3)}), listed({Value(1.3), Value(5.6)}), listed({Value(2.0), Value(4.9)}), listed({Value(2.7), Value(3.9)}), listed({Value(2.7), Value(0.0)})}) : listed({listed({Value((-2.7)), Value(0.0)}), listed({Value((-2.7)), Value(3.9)}), listed({Value((-2.9)), Value(4.4)}), listed({Value((-2.2)), Value(4.8)}), listed({Value((-2.0)), Value(5.5)}), listed({Value((-1.4)), Value(5.9)}), listed({Value((-1.3)), Value(6.7)}), listed({Value((-0.8)), Value(7.3)}), listed({Value(0.0), Value(7.5)}), listed({Value(0.8), Value(7.3)}), listed({Value(1.3), Value(6.7)}), listed({Value(1.4), Value(5.9)}), listed({Value(2.0), Value(5.5)}), listed({Value(2.2), Value(4.8)}), listed({Value(2.9), Value(4.4)}), listed({Value(2.7), Value(3.9)}), listed({Value(2.7), Value(0.0)})})));
for (Walk t49046(listed({Value((-1.0)), Value(1.0)})); t49046.next();) { Value d_26715 = t49046.now();
(void)({ const Value t49047 = P16_26704; ({ const Value t49048[] = {listed({listed({Value(((num(d_26715) * w_26707) / 2.0)), Value(0.0)}), listed({Value(((num(d_26715) * w_26707) / 2.0)), Value(3.2)}), listed({Value((num(d_26715) * ((w_26707 / 2.0) - 0.2))), Value(5.0)}), listed({Value((num(d_26715) * ((w_26707 / 2.0) - 0.8))), Value(7.0)}), listed({Value((num(d_26715) * ((w_26707 / 2.0) - 1.3))), Value(6.8)}), listed({Value((num(d_26715) * ((w_26707 / 2.0) - 1.2))), Value(3.0)})}), white2_26709}; invoke(t49047, NM(280), SITE(31038), t49048, uint32_t(2)); }); });
}
(void)({ const Value t49049 = P16_26704; ({ const Value t49050[] = {G17_26713, white2_26709}; invoke(t49049, NM(280), SITE(31039), t49050, uint32_t(2)); }); });
(void)({ const Value t49051 = P16_26704; ({ const Value t49052[] = {Value((-0.6)), Value(0.0), Value(1.2), Value(2.3), ({ const Value t49053[] = {listed({Value(92.0), Value(68.0), Value(52.0)})}; call(mat5_26705, undefined, t49053, uint32_t(1)); })}; invoke(t49051, NM(84), SITE(31040), t49052, uint32_t(5)); }); });
(void)({ const Value t49054 = P16_26704; ({ const Value t49055[] = {Value((-0.5)), Value(4.5), Value(1.0), Value(1.1), ({ const Value t49056[] = {K_26703, ({ const Value t49057[] = {Value(40.0)}; call(r_26706, undefined, t49057, uint32_t(1)); })}; call(G.pane3_2531, undefined, t49056, uint32_t(2)); })}; invoke(t49054, NM(84), SITE(31041), t49055, uint32_t(5)); }); });
double nw_26714 = std::floor((((w_26707 / 2.0) - 3.4) / 2.4));
for (Walk t49058(listed({Value((-1.0)), Value(1.0)})); t49058.next();) { Value d_26716 = t49058.now();
{ double e_26717 = 0.0;
for (; (e_26717 < nw_26714); (e_26717 = (e_26717 + 1.0))) {
{
double x_26718 = (num(d_26716) * (4.0 + (e_26717 * 2.4)));
(void)({ const Value t49060 = P16_26704; ({ const Value t49061[] = {Value((x_26718 - 0.5)), Value(1.0), Value(1.0), Value(1.5), ({ const Value t49062[] = {K_26703, ({ const Value t49063[] = {Value(({ double t49064 = (41.0 + e_26717); (t49064 + (less(d_26716, Value(0.0), 1) ? 5.0 : 0.0)); }))}; call(r_26706, undefined, t49063, uint32_t(1)); })}; call(G.pane3_2531, undefined, t49062, uint32_t(2)); })}; invoke(t49060, NM(84), SITE(31042), t49061, uint32_t(5)); }); });
if (big4_26712) {
{
(void)({ const Value t49065 = P16_26704; ({ const Value t49066[] = {Value((x_26718 - 0.95)), Value(1.0), Value(0.45), Value(1.5), sh3_26711}; invoke(t49065, NM(84), SITE(31043), t49066, uint32_t(5)); }); });
(void)({ const Value t49067 = P16_26704; ({ const Value t49068[] = {Value((x_26718 + 0.5)), Value(1.0), Value(0.45), Value(1.5), sh3_26711}; invoke(t49067, NM(84), SITE(31044), t49068, uint32_t(5)); }); });
(void)({ const Value t49069 = P16_26704; ({ const Value t49070[] = {listed({listed({listed({Value(x_26718), Value(1.0)}), listed({Value(x_26718), Value(2.5)})}), listed({listed({Value((x_26718 - 0.5)), Value(1.75)}), listed({Value((x_26718 + 0.5)), Value(1.75)})})}), white2_26709, Value(0.7)}; invoke(t49069, NM(281), SITE(31045), t49070, uint32_t(3)); }); });
}
}
}
} }
}
(void)({ const Value t49071 = P16_26704; ({ const Value t49072[] = {Value((((-w_26707) / 2.0) - 0.8)), Value(0.0), Value((w_26707 + 1.6)), Value(0.3), ({ const Value t49073[] = {listed({Value(170.0), Value(156.0), Value(136.0)})}; call(mat5_26705, undefined, t49073, uint32_t(1)); })}; invoke(t49071, NM(84), SITE(31046), t49072, uint32_t(5)); }); });
return undefined;
}
// function 84033
Value w3038(const Call& c) { (void)c;   const double G17_26942 = num(c.fn->held_()[0]);  Value y_26968 = c[0]; 
return listed({listed({Value(0.25), y_26968}), listed({Value((G17_26942 - 0.25)), y_26968})});
}
// done2 85477
Value f3052(Box* l_27140, Value c2_27121, Value PX_27125, double z1_27133, Value PY_27126, double z0_27134, Value css12_27122, Value mixc17_27123, Value water5_27141, Value L3_27124, Value K_27120, Value world_27127) { 
if (less(lengthOf(l_27140->v, SITE(31570)), Value(2.0), 0)) {
{
(void)(l_27140->v = Value(array()));
return undefined;
}
}
(void)({ const Value t50031 = c2_27121; invoke(t50031, NM(186), SITE(31571), nullptr, uint32_t(0)); });
(void)({ const Value t50032 = l_27140->v; ({ const Value t50033[] = {Value(function(w3053, "", 2, {c2_27121, PX_27125, Value(z1_27133), PY_27126, K_27120, world_27127}, 2))}; invoke(t50032, NM(21), SITE(31572), t50033, uint32_t(1)); }); });
for (Walk t50034(({ const Value t50036 = ({ const Value t50035 = l_27140->v; invoke(t50035, NM(237), SITE(31573), nullptr, uint32_t(0)); }); invoke(t50036, NM(228), SITE(31574), nullptr, uint32_t(0)); })); t50034.next();) { Value X_27149 = t50034.now();
(void)({ const Value t50037 = c2_27121; ({ const Value t50038[] = {({ const Value t50039[] = {X_27149, Value(z0_27134)}; call(PX_27125, undefined, t50039, uint32_t(2)); }), add(({ const Value t50040[] = {f3050(X_27149, K_27120, world_27127), Value(z0_27134)}; call(PY_27126, undefined, t50040, uint32_t(2)); }), Value(1.0))}; invoke(t50037, NM(192), SITE(31575), t50038, uint32_t(2)); }); });
}
(void)({ const Value t50041 = c2_27121; invoke(t50041, NM(191), SITE(31576), nullptr, uint32_t(0)); });
Value y02_27145 = ({ const Value t50042[] = {f3050(element(l_27140->v, 0.0), K_27120, world_27127), Value(z1_27133)}; call(PY_27126, undefined, t50042, uint32_t(2)); }); Value g_27146 = ({ const Value t50043 = c2_27121; ({ const Value t50044[] = {Value(0.0), y02_27145, Value(0.0), ({ const Value t50045[] = {f3050(element(l_27140->v, 0.0), K_27120, world_27127), Value(z0_27134)}; call(PY_27126, undefined, t50045, uint32_t(2)); })}; invoke(t50043, NM(300), SITE(31577), t50044, uint32_t(4)); }); });
(void)({ const Value t50046 = g_27146; ({ const Value t50047[] = {Value(0.0), ({ const Value t50048[] = {({ const Value t50049[] = {water5_27141, get(L3_27124, NM(79), SITE(31578)), Value(0.62)}; call(mixc17_27123, undefined, t50049, uint32_t(3)); })}; call(css12_27122, undefined, t50048, uint32_t(1)); })}; invoke(t50046, NM(45), SITE(31579), t50047, uint32_t(2)); }); });
(void)({ const Value t50050 = g_27146; ({ const Value t50051[] = {Value(0.35), ({ const Value t50052[] = {({ const Value t50053[] = {water5_27141, get(L3_27124, NM(79), SITE(31580)), Value(0.3)}; call(mixc17_27123, undefined, t50053, uint32_t(3)); })}; call(css12_27122, undefined, t50052, uint32_t(1)); })}; invoke(t50050, NM(45), SITE(31581), t50051, uint32_t(2)); }); });
(void)({ const Value t50054 = g_27146; ({ const Value t50055[] = {Value(1.0), ({ const Value t50056[] = {({ const Value t50057[] = {water5_27141, get(L3_27124, NM(79), SITE(31582)), Value(0.42)}; call(mixc17_27123, undefined, t50057, uint32_t(3)); })}; call(css12_27122, undefined, t50056, uint32_t(1)); })}; invoke(t50054, NM(45), SITE(31583), t50055, uint32_t(2)); }); });
(void)({ const Value t50058 = g_27146; set(c2_27121, NM(27), t50058, SITE(31584)); t50058; });
(void)({ const Value t50059 = c2_27121; invoke(t50059, NM(188), SITE(31585), nullptr, uint32_t(0)); });
(void)({ const Value t50061 = ({ const Value t50060[] = {get(K_27120, NM(49), SITE(31586)), Value(0.45)}; call(css12_27122, undefined, t50060, uint32_t(2)); }); set(c2_27121, NM(185), t50061, SITE(31587)); t50061; });
(void)({ const double t50062 = 0.8; set(c2_27121, NM(189), Value(t50062), SITE(31588)); t50062; });
(void)({ const Value t50063 = c2_27121; invoke(t50063, NM(190), SITE(31589), nullptr, uint32_t(0)); });
(void)(l_27140->v = Value(array()));
return undefined;
}
// ring7 87638
Value f3097(double k_27543, Value c2_27525, Box* i_27539, Value PX_27530, Value q2_27540, Value PY_27531, Value H6_27541) { Globals& G = *now_; 
(void)({ const Value t50833 = c2_27525; invoke(t50833, NM(186), SITE(32048), nullptr, uint32_t(0)); });
{ double e_27544 = 0.0;
for (; (e_27544 <= 40.0); (e_27544 = (e_27544 + 1.0))) {
{
double g_27545 = ({ double t50835 = (e_27544 / 40.0); (t50835 * G.TAU44_2832); }); double w_27546 = ({ double t50836 = (1.0 + (0.1 * std::sin(num(add(Value((g_27545 * 3.0)), i_27539->v))))); (t50836 + (0.06 * std::sin(((g_27545 * 5.0) + (num(i_27539->v) * 2.0))))); }); Value z_27547 = ({ const Value t50837[] = {Value((63.2 + (((6.2 * k_27543) * w_27546) * std::sin(g_27545)))), Value(57.0), Value(71.0)}; call(G.clamp4_256, undefined, t50837, uint32_t(3)); });
(void)({ const Value t50838 = c2_27525; const Value t50839 = element(t50838, (truthy(e_27544) ? TX(134) : TX(135))); ({ const Value t50840[] = {({ const Value t50841[] = {({ Value t50842 = element(q2_27540, 0.0); add(t50842, Value((((num(element(q2_27540, 1.0)) * k_27543) * w_27546) * std::cos(g_27545)))); }), z_27547}; call(PX_27530, undefined, t50841, uint32_t(2)); }), ({ const Value t50843[] = {H6_27541, z_27547}; call(PY_27531, undefined, t50843, uint32_t(2)); })}; call(t50839, t50838, t50840, uint32_t(2)); }); });
}
} }
(void)({ const Value t50844 = c2_27525; invoke(t50844, NM(191), SITE(32049), nullptr, uint32_t(0)); });
return undefined;
}
// frame 92807
Value f3207(Value K_28478, Value Q6_28479, Value z_28480, Value col_28481, Value lit7_28482) { Globals& G = *now_; 
if (truthy(get(K_28478, NM(1634), SITE(33348)))) {
return undefined;
}
const Value t53038 = K_28478; needObject(t53038); Value c2_28483 = get(t53038, NM(167), SITE(33349)); Value f3_28484 = get(t53038, NM(208), SITE(33350)); Value dz_28485 = get(t53038, NM(319), SITE(33351)); Value PX_28486 = get(t53038, NM(328), SITE(33352)); Value PY_28487 = get(t53038, NM(329), SITE(33353)); Value box10_28488 = get(t53038, NM(84), SITE(33354)); Value right_28489 = get(t53038, NM(332), SITE(33355)); double dx_28490 = ((7.0 * num(z_28480)) / num(f3_28484)); double i0_28491 = (std::floor((num(element(({ const Value t53039[] = {K_28478, z_28480}; call(G.span3_3038, undefined, t53039, uint32_t(2)); }), 0.0)) / dx_28490)) - 1.0); double n3_28492 = (std::ceil(({ double t53041 = (num(right_28489) - num(get(box10_28488, NM(7), SITE(33356)))); (t53041 / ({ double t53040 = (7.0 * num(z_28480)); (t53040 / num(add(z_28480, dz_28485))); })); })) + 3.0); double top3_28493 = (num(get(box10_28488, NM(8), SITE(33357))) - 6.0); Value ys_28494 = Value(array());
bool any2_28495 = false;
{ double i_28500 = 0.0;
for (; (i_28500 < n3_28492); (i_28500 = (i_28500 + 1.0))) {
{
double X_28501 = ((i0_28491 + i_28500) * dx_28490); Value y_28502 = ({ const Value t53043[] = {({ Value t53048 = ({ const Value t53044 = Q6_28479; ({ const Value t53045[] = {Value(X_28501)}; invoke(t53044, NM(397), SITE(33358), t53045, uint32_t(1)); }); }); add(t53048, ({ const Value t53046 = Q6_28479; ({ const Value t53047[] = {Value(X_28501), z_28480}; invoke(t53046, NM(284), SITE(33359), t53047, uint32_t(2)); }); })); }), z_28480}; call(PY_28487, undefined, t53043, uint32_t(2)); });
(void)({ const Value t53049 = ys_28494; ({ const Value t53050[] = {Value(Jmax(top3_28493, num(y_28502)))}; invoke(t53049, NM(2), SITE(33360), t53050, uint32_t(1)); }); });
if (less(y_28502, Value(top3_28493), 1)) {
(void)(any2_28495 = true);
}
}
} }
if (!any2_28495) {
return undefined;
}
Value bottom2_28497 = add(get(K_28478, NM(326), SITE(33361)), Value(4.0));

(void)({ const Value t53051 = c2_28483; invoke(t53051, NM(186), SITE(33362), nullptr, uint32_t(0)); });
(void)f3209(0.0, n3_28492, i0_28491, dx_28490, ys_28494, c2_28483, top3_28493, Q6_28479, z_28480, bottom2_28497, PX_28486);
(void)({ const Value t53052 = c2_28483; ({ const Value t53053[] = {f3208((n3_28492 - 1.0), PX_28486, i0_28491, dx_28490, z_28480), Value((top3_28493 - 9.0))}; invoke(t53052, NM(192), SITE(33363), t53053, uint32_t(2)); }); });
(void)({ const Value t53054 = c2_28483; ({ const Value t53055[] = {f3208(0.0, PX_28486, i0_28491, dx_28490, z_28480), Value((top3_28493 - 9.0))}; invoke(t53054, NM(192), SITE(33364), t53055, uint32_t(2)); }); });
(void)({ const Value t53056 = c2_28483; invoke(t53056, NM(191), SITE(33365), nullptr, uint32_t(0)); });
(void)({ const Value t53059 = ({ const Value t53057 = K_28478; ({ const Value t53058[] = {lit7_28482}; invoke(t53057, NM(268), SITE(33366), t53058, uint32_t(1)); }); }); set(c2_28483, NM(27), t53059, SITE(33367)); t53059; });
(void)({ const Value t53060 = c2_28483; invoke(t53060, NM(188), SITE(33368), nullptr, uint32_t(0)); });
double d_28499 = (3.0 + (900.0 / num(add(z_28480, Value(60.0)))));
(void)({ const Value t53061 = c2_28483; invoke(t53061, NM(186), SITE(33369), nullptr, uint32_t(0)); });
(void)f3209(d_28499, n3_28492, i0_28491, dx_28490, ys_28494, c2_28483, top3_28493, Q6_28479, z_28480, bottom2_28497, PX_28486);
(void)({ const Value t53062 = c2_28483; ({ const Value t53063[] = {f3208((n3_28492 - 1.0), PX_28486, i0_28491, dx_28490, z_28480), Value((top3_28493 - 9.0))}; invoke(t53062, NM(192), SITE(33370), t53063, uint32_t(2)); }); });
(void)({ const Value t53064 = c2_28483; ({ const Value t53065[] = {f3208(0.0, PX_28486, i0_28491, dx_28490, z_28480), Value((top3_28493 - 9.0))}; invoke(t53064, NM(192), SITE(33371), t53065, uint32_t(2)); }); });
(void)({ const Value t53066 = c2_28483; invoke(t53066, NM(191), SITE(33372), nullptr, uint32_t(0)); });
(void)({ const Value t53069 = ({ const Value t53067 = K_28478; ({ const Value t53068[] = {col_28481}; invoke(t53067, NM(268), SITE(33373), t53068, uint32_t(1)); }); }); set(c2_28483, NM(27), t53069, SITE(33374)); t53069; });
(void)({ const Value t53070 = c2_28483; invoke(t53070, NM(188), SITE(33375), nullptr, uint32_t(0)); });
(void)({ const Value t53071 = c2_28483; invoke(t53071, NM(186), SITE(33376), nullptr, uint32_t(0)); });
(void)f3209((d_28499 * 2.6), n3_28492, i0_28491, dx_28490, ys_28494, c2_28483, top3_28493, Q6_28479, z_28480, bottom2_28497, PX_28486);
(void)({ const Value t53072 = c2_28483; ({ const Value t53073[] = {f3208((n3_28492 - 1.0), PX_28486, i0_28491, dx_28490, z_28480), Value((top3_28493 - 9.0))}; invoke(t53072, NM(192), SITE(33377), t53073, uint32_t(2)); }); });
(void)({ const Value t53074 = c2_28483; ({ const Value t53075[] = {f3208(0.0, PX_28486, i0_28491, dx_28490, z_28480), Value((top3_28493 - 9.0))}; invoke(t53074, NM(192), SITE(33378), t53075, uint32_t(2)); }); });
(void)({ const Value t53076 = c2_28483; invoke(t53076, NM(191), SITE(33379), nullptr, uint32_t(0)); });
(void)({ const Value t53081 = ({ const Value t53077 = K_28478; ({ const Value t53078[] = {({ const Value t53079 = K_28478; ({ const Value t53080[] = {col_28481, G.BLACK16_3036, Value(0.22)}; invoke(t53079, NM(269), SITE(33380), t53080, uint32_t(3)); }); })}; invoke(t53077, NM(268), SITE(33381), t53078, uint32_t(1)); }); }); set(c2_28483, NM(27), t53081, SITE(33382)); t53081; });
(void)({ const Value t53082 = c2_28483; invoke(t53082, NM(188), SITE(33383), nullptr, uint32_t(0)); });
(void)({ const Value t53083 = c2_28483; invoke(t53083, NM(186), SITE(33384), nullptr, uint32_t(0)); });
(void)f3209(0.0, n3_28492, i0_28491, dx_28490, ys_28494, c2_28483, top3_28493, Q6_28479, z_28480, bottom2_28497, PX_28486);
(void)({ const Value t53088 = ({ const Value t53084 = K_28478; ({ const Value t53085[] = {({ const Value t53086 = K_28478; ({ const Value t53087[] = {lit7_28482, G.WHITE19_3035, Value(0.3)}; invoke(t53086, NM(269), SITE(33385), t53087, uint32_t(3)); }); }), Value(0.5)}; invoke(t53084, NM(268), SITE(33386), t53085, uint32_t(2)); }); }); set(c2_28483, NM(185), t53088, SITE(33387)); t53088; });
(void)({ const double t53089 = 0.9; set(c2_28483, NM(189), Value(t53089), SITE(33388)); t53089; });
(void)({ const Value t53090 = c2_28483; invoke(t53090, NM(190), SITE(33389), nullptr, uint32_t(0)); });
return undefined;
}
// r 93049
Value f3229(double i_28691, double sd_28680) { Globals& G = *now_; 
return ({ const Value t53552[] = {Value(sd_28680), Value(80.0), Value(i_28691)}; call(G.hash_260, undefined, t53552, uint32_t(3)); });
}
// function 93312
Value w3256(const Call& c) { Globals& G = *now_; (void)c;   const Value seen2_28723 = c.fn->held_()[0]; const double X_28801 = num(c.fn->held_()[1]); const Value thing2_28725 = c.fn->held_()[2]; const Value r_28800 = c.fn->held_()[3]; const Value busy3_28720 = c.fn->held_()[4]; const Value K_28713 = c.fn->held_()[5]; const Value i_28799 = c.fn->held_()[6]; const Value Q6_28714 = c.fn->held_()[7];   
if (!f3235(Value(X_28801), Value(43.0), undefined, K_28713, Q6_28714)) {
return undefined;
}
(void)f3238(TX(1914), Value(X_28801), Value(43.0), Value(2.0), Value(1.0), Value(0.0), G.BENCH_3064, seen2_28723, K_28713, Q6_28714);
if (less(({ const Value t53853[] = {Value(21.0)}; call(r_28800, undefined, t53853, uint32_t(1)); }), busy3_28720, 0)) {
(void)f3220(K_28713, Value((X_28801 - 0.4)), Value(42.9), ({ Obj* t53854 = object(4); copyInto(t53854, f3217(Value(std::floor((num(({ const Value t53855[] = {Value(22.0)}; call(r_28800, undefined, t53855, uint32_t(1)); })) * 1000000.0))))); t53854->put(NM(151), ({ Value t53857 = listed({TX(1214), TX(1358), TX(1359), TX(1214)}); element(t53857, double(i32((num(({ const Value t53856[] = {Value(23.0)}; call(r_28800, undefined, t53856, uint32_t(1)); })) * 4.0)) | i32(0.0))); })); t53854->put(NM(152), Value(1.0)); t53854->put(NM(50), i_28799); Value{t53854}; }), MISSING);
}
if (({ Value t53859 = ({ const Value t53858[] = {Value(24.0)}; call(r_28800, undefined, t53858, uint32_t(1)); }); less(t53859, Value((num(busy3_28720) * 0.5)), 0); })) {
(void)f3220(K_28713, Value((X_28801 + 0.5)), Value(42.9), ({ Obj* t53860 = object(4); copyInto(t53860, f3217(Value(std::floor((num(({ const Value t53861[] = {Value(25.0)}; call(r_28800, undefined, t53861, uint32_t(1)); })) * 1000000.0))))); t53860->put(NM(151), TX(1359)); t53860->put(NM(152), Value((-1.0))); t53860->put(NM(50), add(i_28799, Value(4.0))); Value{t53860}; }), MISSING);
}
return undefined;
}
// comet 94523
Value f3401(Value c2_29669, double w_29670) { Globals& G = *now_; 
if (equal(Value(kindOf(globalOr(NM(5)))), TX(0))) {
return undefined;
}
Value el2_29671 = ({ const Value t55894 = G.tails_3095; ({ const Value t55895[] = {TX(266)}; invoke(t55894, NM(203), SITE(35126), t55895, uint32_t(1)); }); });
if (!truthy(el2_29671)) {
{
(void)(el2_29671 = ({ const Value t55896 = global(NM(5), SITE(35127)); ({ const Value t55897[] = {TX(19)}; invoke(t55896, NM(41), SITE(35128), t55897, uint32_t(1)); }); }));
(void)({ const double t55898 = 300.0; set(el2_29671, NM(29), Value(t55898), SITE(35129)); t55898; });
(void)({ const double t55899 = 110.0; set(el2_29671, NM(42), Value(t55899), SITE(35130)); t55899; });
Value g_29673 = ({ const Value t55900 = el2_29671; ({ const Value t55901[] = {TX(20)}; invoke(t55900, NM(43), SITE(35131), t55901, uint32_t(1)); }); });
Value im_29674 = ({ Value t55903; t55903 = ({ const Value t55904 = g_29673; if (t55904.none()) goto L55902; const Value t55905 = get(t55904, NM(794), SITE(35132)); if (t55905.none()) goto L55902; ({ const Value t55906[] = {Value(300.0), Value(110.0)}; call(t55905, t55904, t55906, uint32_t(2)); }); }); L55902: t55903; });
if (!truthy(({ Value t55908; t55908 = ({ const Value t55909 = im_29674; if (t55909.none()) goto L55907; get(t55909, NM(591), SITE(35133)); }); L55907: t55908; }))) {
return undefined;
}
{ double j_29675 = 0.0;
for (; (j_29675 < 110.0); (j_29675 = (j_29675 + 1.0))) {
{ double i_29676 = 0.0;
for (; (i_29676 < 300.0); (i_29676 = (i_29676 + 1.0))) {
{
double u_29677 = ((i_29676 - 14.0) / 286.0); double v_29678 = (j_29675 - 55.0); double o_29679 = (({ double t55912 = (j_29675 * 300.0); (t55912 + i_29676); }) * 4.0);
Box* R5_29680 = box(Value(0.0)); Box* G17_29681 = box(Value(0.0)); Box* B13_29682 = box(Value(0.0));

if ((u_29677 > 0.0)) {
{
(void)f3402(((-6.0) * u_29677), (1.3 + (8.0 * u_29677)), (0.75 * Jpow((1.0 - u_29677), 1.7)), listed({Value(150.0), Value(196.0), Value(255.0)}), 0.5, v_29678, u_29677, R5_29680, G17_29681, B13_29682);
(void)f3402(((9.0 * u_29677) + ((24.0 * u_29677) * u_29677)), (1.8 + (21.0 * u_29677)), (0.62 * Jpow((1.0 - u_29677), 1.5)), listed({Value(255.0), Value(236.0), Value(206.0)}), 0.25, v_29678, u_29677, R5_29680, G17_29681, B13_29682);
}
}
double r_29684 = Jhypot((i_29676 - 14.0), v_29678);
double h5_29685 = ((1.25 * std::exp((-Jpow((r_29684 / 3.2), 2.0)))) + ((0.5 * std::exp(((-r_29684) / 7.0))) * Jmax(0.0, (1.0 - (r_29684 / 14.0)))));
(void)(R5_29680->v = add(R5_29680->v, Value((236.0 * h5_29685))));
(void)(G17_29681->v = add(G17_29681->v, Value((248.0 * h5_29685))));
(void)(B13_29682->v = add(B13_29682->v, Value((255.0 * h5_29685))));
double a2_29686 = Jmin(1.0, (({ Value t55913 = R5_29680->v; Value t55914 = G17_29681->v; Jmax(Jmax(num(t55913), num(t55914)), num(B13_29682->v)); }) / 255.0));
(void)({ Value t55916 = get(im_29674, NM(591), SITE(35134)); ({ const double t55915 = (truthy(a2_29686) ? (num(R5_29680->v) / a2_29686) : 0.0); put(t55916, Value(o_29679), Value(t55915)); t55915; }); });
(void)({ Value t55918 = get(im_29674, NM(591), SITE(35135)); ({ const double t55917 = (truthy(a2_29686) ? (num(G17_29681->v) / a2_29686) : 0.0); put(t55918, Value((o_29679 + 1.0)), Value(t55917)); t55917; }); });
(void)({ Value t55920 = get(im_29674, NM(591), SITE(35136)); ({ const double t55919 = (truthy(a2_29686) ? (num(B13_29682->v) / a2_29686) : 0.0); put(t55920, Value((o_29679 + 2.0)), Value(t55919)); t55919; }); });
(void)({ const double t55921 = (255.0 * a2_29686); put(get(im_29674, NM(591), SITE(35137)), Value((o_29679 + 3.0)), Value(t55921)); t55921; });
}
} }
} }
(void)({ const Value t55922 = g_29673; ({ const Value t55923[] = {im_29674, Value(0.0), Value(0.0)}; invoke(t55922, NM(597), SITE(35138), t55923, uint32_t(3)); }); });
(void)({ const Value t55924 = G.tails_3095; ({ const Value t55925[] = {TX(266), el2_29671}; invoke(t55924, NM(206), SITE(35139), t55925, uint32_t(2)); }); });
}
}
(void)({ const bool t55926 = true; set(c2_29669, NM(1195), Value(t55926), SITE(35140)); t55926; });
double h4_29672 = (w_29670 * 0.5);
(void)({ const Value t55927 = c2_29669; ({ const Value t55928[] = {el2_29671, Value((((-w_29670) * 14.0) / 300.0)), Value((((-h4_29672) * 55.0) / 110.0)), Value(w_29670), Value(((h4_29672 * 0.74) / 0.74))}; invoke(t55927, NM(47), SITE(35141), t55928, uint32_t(5)); }); });
return undefined;
}
// function 95308
Value w3431(const Call& c) { (void)c;   const Value K_30032 = c.fn->held_()[0]; const Value q2_30036 = c.fn->held_()[1]; const Value S37_30037 = c.fn->held_()[2]; Box* k_30038 = reinterpret_cast<Box*>(c.fn->held_()[3].b);   
return f3441(K_30032, q2_30036, S37_30037, num(k_30038->v));
}
// lockhouse 96289
Value f3460(Value K_30216, Value B13_30217, Value look7_30218, Value P16_30219, Value warm16_30220, Value i_30221, Value WC2_30222) { Globals& G = *now_; 
const Value t57037 = K_30216; needObject(t57037); Value c2_30223 = get(t57037, NM(167), SITE(35782)); Value L3_30224 = get(t57037, NM(198), SITE(35783)); const Value t57038 = WC2_30222; needObject(t57038); Value a2_30225 = get(t57038, NM(134), SITE(35784)); Value b_30226 = get(t57038, NM(135), SITE(35785)); Value m3_30227 = get(B13_30217, NM(270), SITE(35786)); Value n3_30228 = get(L3_30224, NM(230), SITE(35787)); Value state4_30229 = ({ const Value t57039[] = {K_30216, i_30221}; call(G.doors_3177, undefined, t57039, uint32_t(2)); }); double H6_30230 = 2.75;
for (Walk t57040(listed({add(a2_30225, Value(0.5)), Value((num(b_30226) - 0.5))})); t57040.next();) { Value x_30232 = t57040.now();
(void)({ const Value t57041 = B13_30217; ({ const Value t57042[] = {Value((num(x_30232) - 0.2)), Value(0.0), Value(0.4), Value(0.4), ({ const Value t57043[] = {listed({Value(96.0), Value(100.0), Value(104.0)})}; call(P16_30219, undefined, t57043, uint32_t(1)); })}; invoke(t57041, NM(250), SITE(35788), t57042, uint32_t(5)); }); });
}
(void)({ const Value t57044 = B13_30217; ({ const Value t57045[] = {listed({listed({add(a2_30225, Value(0.2)), Value(0.24)}), listed({a2_30225, Value(0.6)}), listed({a2_30225, Value(2.2)}), listed({add(a2_30225, Value(0.3)), Value((H6_30230 - 0.1))}), listed({Value((num(b_30226) - 0.3)), Value((H6_30230 - 0.1))}), listed({b_30226, Value(2.2)}), listed({b_30226, Value(0.6)}), listed({Value((num(b_30226) - 0.2)), Value(0.24)})}), ({ const Value t57046[] = {listed({Value(214.0), Value(214.0), Value(206.0)})}; call(P16_30219, undefined, t57046, uint32_t(1)); })}; invoke(t57044, NM(312), SITE(35789), t57045, uint32_t(2)); }); });
(void)({ const Value t57047 = B13_30217; ({ const Value t57048[] = {a2_30225, Value(0.24), Value((num(b_30226) - num(a2_30225))), Value(0.4), ({ const Value t57049[] = {listed({Value(176.0), Value(178.0), Value(174.0)})}; call(P16_30219, undefined, t57049, uint32_t(1)); }), Value(false)}; invoke(t57047, NM(250), SITE(35790), t57048, uint32_t(6)); }); });
(void)({ const Value t57050 = B13_30217; ({ const Value t57051[] = {add(a2_30225, Value(0.02)), Value(1.98), Value(((num(b_30226) - num(a2_30225)) - 0.04)), Value(0.13), ({ const Value t57052[] = {get(look7_30218, NM(694), SITE(35791))}; call(P16_30219, undefined, t57052, uint32_t(1)); }), Value(false)}; invoke(t57050, NM(250), SITE(35792), t57051, uint32_t(6)); }); });
(void)({ const Value t57053 = B13_30217; ({ const Value t57054[] = {({ const Value t57055 = listed({Value(0.16), Value(0.36), Value(0.62), Value(0.84)}); ({ const Value t57056[] = {Value(function(w3461, "", 1, {a2_30225, b_30226, Value(H6_30230)}, 2))}; invoke(t57055, NM(16), SITE(35793), t57056, uint32_t(1)); }); }), Value(0.7), Value(0.3)}; invoke(t57053, NM(281), SITE(35794), t57054, uint32_t(3)); }); });
double N8_30231 = 11.0;
(void)({ const Value t57057[] = {B13_30217, P16_30219, ({ const Value t57058 = global(NM(181), SITE(35795)); ({ const Value t57059[] = {made(SHAPE(12), {Value(N8_30231)}), Value(function(w3462, "", 2, {Value(N8_30231), a2_30225, b_30226, Value(H6_30230)}, 2))}; invoke(t57058, NM(139), SITE(35796), t57059, uint32_t(2)); }); }), Value(0.62), ({ const Value t57060 = get(i_30221, NM(144), SITE(35797)); truthy(t57060) ? t57060 : Value(1.0); })}; call(G.sacks_3176, undefined, t57057, uint32_t(5)); });
for (Walk t57061(listed({listed({Value((num(get(WC2_30222, NM(1008), SITE(35798))) - 0.5)), Value(0.0)}), listed({add(get(WC2_30222, NM(1008), SITE(35799)), Value(1.6)), Value(1.0)})})); t57061.next();) { const Value t57062 = listOf(t57061.now()); Value x_30237 = element(t57062, 0.0); Value who3_30238 = element(t57062, 1.0);
{
const Value t57064 = listOf(({ const Value t57063[] = {add(x_30237, Value(0.5))}; call(state4_30229, undefined, t57063, uint32_t(1)); })); Value open11_30239 = element(t57064, 0.0); Value busy3_30240 = element(t57064, 1.0); double r_30241 = 0.16;
(void)({ const Value t57065 = B13_30217; ({ const Value t57066[] = {f3463(0.1, 0.02, 2.24, x_30237, r_30241), ({ const Value t57067[] = {listed({Value(128.0), Value(134.0), Value(138.0)})}; call(P16_30219, undefined, t57067, uint32_t(1)); })}; invoke(t57065, NM(312), SITE(35800), t57066, uint32_t(2)); }); });
(void)({ const Value t57068 = B13_30217; ({ const Value t57069[] = {f3463(0.0, 0.06, 2.14, x_30237, r_30241), (less(open11_30239, Value(0.02), 1) ? ({ const Value t57070 = K_30216; ({ const Value t57071[] = {({ const Value t57072[] = {listed({Value(226.0), Value(222.0), Value(208.0)})}; call(P16_30219, undefined, t57072, uint32_t(1)); }), G.WARM22_3171, Value(0.5)}; invoke(t57070, NM(269), SITE(35801), t57071, uint32_t(3)); }); }) : ({ const Value t57073[] = {listed({Value(70.0), Value(76.0), Value(80.0)})}; call(P16_30219, undefined, t57073, uint32_t(1)); }))}; invoke(t57068, NM(312), SITE(35802), t57069, uint32_t(2)); }); });
if (less(open11_30239, Value(0.02), 1)) {
{
(void)({ const Value t57074 = B13_30217; ({ const Value t57075[] = {listed({listed({listed({add(x_30237, Value(0.16)), Value(0.5)}), listed({add(x_30237, Value(0.16)), Value(1.7)})}), listed({listed({add(x_30237, Value(0.84)), Value(0.5)}), listed({add(x_30237, Value(0.84)), Value(1.7)})})}), Value(1.0), Value(0.35)}; invoke(t57074, NM(281), SITE(35803), t57075, uint32_t(3)); }); });
(void)({ const Value t57076 = B13_30217; ({ const Value t57077[] = {add(x_30237, Value(0.1)), Value(0.06), Value(0.8), Value(0.05), ({ const Value t57078[] = {listed({Value(120.0), Value(122.0), Value(120.0)})}; call(P16_30219, undefined, t57078, uint32_t(1)); }), Value(false)}; invoke(t57076, NM(250), SITE(35804), t57077, uint32_t(6)); }); });
}
}
double w_30243 = (1.0 - num(open11_30239));
if ((w_30243 > 0.03)) {
{
(void)({ const Value t57079 = B13_30217; ({ const Value t57080[] = {listed({listed({add(x_30237, open11_30239), Value(0.06)}), listed({add(x_30237, open11_30239), Value((2.14 - (less(open11_30239, Value(0.1), 0) ? r_30241 : 0.0)))}), listed({add(add(x_30237, open11_30239), Value(Jmin(r_30241, (w_30243 * 0.4)))), Value(2.14)}), listed({Value((num(add(x_30237, Value(1.0))) - Jmin(r_30241, (w_30243 * 0.4)))), Value(2.14)}), listed({add(x_30237, Value(1.0)), Value((2.14 - r_30241))}), listed({add(x_30237, Value(1.0)), Value(0.06)})}), ({ const Value t57081[] = {(truthy(who3_30238) ? listed({Value(156.0), Value(98.0), Value(82.0)}) : listed({Value(84.0), Value(112.0), Value(132.0)}))}; call(P16_30219, undefined, t57081, uint32_t(1)); })}; invoke(t57079, NM(312), SITE(35805), t57080, uint32_t(2)); }); });
if ((w_30243 > 0.6)) {
{
Value X2_30250 = add(add(x_30237, open11_30239), Value((w_30243 / 2.0)));
(void)({ const Value t57082 = B13_30217; ({ const Value t57083[] = {X2_30250, Value(1.56), Value(0.15), ({ const Value t57084 = K_30216; ({ const Value t57085[] = {({ const Value t57086 = K_30216; ({ const Value t57087[] = {({ const Value t57088[] = {listed({Value(58.0), Value(72.0), Value(80.0)})}; call(P16_30219, undefined, t57088, uint32_t(1)); }), G.WARM22_3171, Value((0.35 + (0.6 * num(n3_30228))))}; invoke(t57086, NM(269), SITE(35806), t57087, uint32_t(3)); }); })}; invoke(t57084, NM(268), SITE(35807), t57085, uint32_t(1)); }); })}; invoke(t57082, NM(267), SITE(35808), t57083, uint32_t(4)); }); });
(void)({ const Value t57089 = B13_30217; ({ const Value t57090[] = {X2_30250, Value(0.98), Value(0.075), ({ const Value t57091 = K_30216; ({ const Value t57092[] = {G.WHITE22_3173, Value(0.9)}; invoke(t57091, NM(268), SITE(35809), t57092, uint32_t(2)); }); })}; invoke(t57089, NM(267), SITE(35810), t57090, uint32_t(4)); }); });
(void)({ const Value t57093 = B13_30217; ({ const Value t57094[] = {(truthy(who3_30238) ? listed({listed({X2_30250, Value(0.9)}), listed({Value((num(X2_30250) - 0.15)), Value(0.52)}), listed({add(X2_30250, Value(0.15)), Value(0.52)})}) : listed({listed({Value((num(X2_30250) - 0.12)), Value(0.88)}), listed({add(X2_30250, Value(0.12)), Value(0.88)}), listed({add(X2_30250, Value(0.07)), Value(0.52)}), listed({Value((num(X2_30250) - 0.07)), Value(0.52)})})), listed({Value(226.0), Value(230.0), Value(232.0)}), Value(false)}; invoke(t57093, NM(312), SITE(35811), t57094, uint32_t(3)); }); });
}
}
}
}
Value X_30244 = ({ const Value t57095 = B13_30217; ({ const Value t57096[] = {add(x_30237, Value(0.5))}; invoke(t57095, NM(122), SITE(35812), t57096, uint32_t(1)); }); }); Value Y_30245 = ({ const Value t57097 = B13_30217; ({ const Value t57098[] = {Value(2.34), x_30237}; invoke(t57097, NM(276), SITE(35813), t57098, uint32_t(2)); }); }); Value q2_30246 = (truthy(busy3_30240) ? listed({Value(240.0), Value(84.0), Value(62.0)}) : listed({Value(96.0), Value(226.0), Value(150.0)}));
(void)({ const Value t57101 = ({ const Value t57099 = K_30216; ({ const Value t57100[] = {q2_30246}; invoke(t57099, NM(268), SITE(35814), t57100, uint32_t(1)); }); }); set(c2_30223, NM(27), t57101, SITE(35815)); t57101; });
(void)({ const Value t57102 = c2_30223; ({ const Value t57103[] = {Value((num(X_30244) - (0.16 * num(m3_30227)))), Value((num(Y_30245) - (0.04 * num(m3_30227)))), Value((0.32 * num(m3_30227))), Value(Jmax(1.6, (0.07 * num(m3_30227))))}; invoke(t57102, NM(46), SITE(35816), t57103, uint32_t(4)); }); });
if (less(n3_30228, Value(0.02), 1)) {
(void)({ const Value t57104[] = {K_30216, X_30244, Y_30245, Value((0.8 * num(m3_30227))), q2_30246, Value((0.32 * num(n3_30228)))}; call(G.glowAt_3175, undefined, t57104, uint32_t(6)); });
}
}
}
for (Walk t57105(listed({add(a2_30225, Value(0.34)), Value((num(b_30226) - 0.98))})); t57105.next();) { Value x_30251 = t57105.now();
{
(void)({ const Value t57106 = B13_30217; ({ const Value t57107[] = {x_30251, Value(1.14), Value(0.62), Value(0.62), ({ const Value t57108 = K_30216; ({ const Value t57109[] = {({ const Value t57110 = K_30216; ({ const Value t57111[] = {({ const Value t57112[] = {listed({Value(64.0), Value(78.0), Value(88.0)})}; call(P16_30219, undefined, t57112, uint32_t(1)); }), G.WARM22_3171, Value((0.16 + (0.7 * num(n3_30228))))}; invoke(t57110, NM(269), SITE(35817), t57111, uint32_t(3)); }); })}; invoke(t57108, NM(268), SITE(35818), t57109, uint32_t(1)); }); })}; invoke(t57106, NM(250), SITE(35819), t57107, uint32_t(5)); }); });
(void)({ const Value t57113 = B13_30217; ({ const Value t57114[] = {listed({listed({listed({add(x_30251, Value(0.31)), Value(1.14)}), listed({add(x_30251, Value(0.31)), Value(1.76)})})})}; invoke(t57113, NM(281), SITE(35820), t57114, uint32_t(1)); }); });
if (less(n3_30228, Value(0.02), 1)) {
(void)({ const Value t57115[] = {K_30216, ({ const Value t57116 = B13_30217; ({ const Value t57117[] = {add(x_30251, Value(0.31))}; invoke(t57116, NM(122), SITE(35821), t57117, uint32_t(1)); }); }), ({ const Value t57118 = B13_30217; ({ const Value t57119[] = {Value(1.45), x_30251}; invoke(t57118, NM(276), SITE(35822), t57119, uint32_t(2)); }); }), Value((1.5 * num(m3_30227))), G.WARM22_3171, Value((0.2 * num(n3_30228)))}; call(G.glowAt_3175, undefined, t57115, uint32_t(6)); });
}
}
}
(void)({ const Value t57120 = B13_30217; ({ const Value t57121[] = {Value((num(add(a2_30225, Value(((num(b_30226) - num(a2_30225)) / 2.0)))) - 1.0)), Value(2.4), Value(2.0), Value(0.34), ({ const Value t57122 = K_30216; ({ const Value t57123[] = {({ const Value t57124[] = {listed({Value(40.0), Value(52.0), Value(60.0)})}; call(P16_30219, undefined, t57124, uint32_t(1)); })}; invoke(t57122, NM(268), SITE(35823), t57123, uint32_t(1)); }); })}; invoke(t57120, NM(250), SITE(35824), t57121, uint32_t(5)); }); });
(void)({ const Value t57125 = B13_30217; ({ const Value t57126[] = {TX(2287), add(a2_30225, Value(((num(b_30226) - num(a2_30225)) / 2.0))), Value(2.47), Value(0.25), ({ const Value t57127 = K_30216; ({ const Value t57128[] = {({ const Value t57129 = K_30216; ({ const Value t57130[] = {({ const Value t57131[] = {G.WHITE22_3173}; call(P16_30219, undefined, t57131, uint32_t(1)); }), G.COOL4_3172, Value(0.6)}; invoke(t57129, NM(269), SITE(35825), t57130, uint32_t(3)); }); }), Value(0.95)}; invoke(t57127, NM(268), SITE(35826), t57128, uint32_t(2)); }); }), Value(700.0), TX(11)}; invoke(t57125, NM(39), SITE(35827), t57126, uint32_t(7)); }); });
for (Walk t57132(listed({listed({add(b_30226, Value(0.22)), listed({Value(206.0), Value(208.0), Value(204.0)})}), listed({add(b_30226, Value(0.5)), listed({Value(120.0), Value(160.0), Value(184.0)})})})); t57132.next();) { const Value t57133 = listOf(t57132.now()); Value x_30252 = element(t57133, 0.0); Value q2_30253 = element(t57133, 1.0);
(void)({ const Value t57134 = B13_30217; ({ const Value t57135[] = {listed({listed({Value((num(x_30252) - 0.11)), Value(0.0)}), listed({Value((num(x_30252) - 0.11)), Value(1.05)}), listed({Value((num(x_30252) - 0.05)), Value(1.18)}), listed({add(x_30252, Value(0.05)), Value(1.18)}), listed({add(x_30252, Value(0.11)), Value(1.05)}), listed({add(x_30252, Value(0.11)), Value(0.0)})}), ({ const Value t57136[] = {q2_30253}; call(P16_30219, undefined, t57136, uint32_t(1)); })}; invoke(t57134, NM(312), SITE(35828), t57135, uint32_t(2)); }); });
}
(void)({ const Value t57137 = B13_30217; ({ const Value t57138[] = {add(b_30226, Value(0.7)), Value(0.0), Value(0.34), Value(1.2), ({ const Value t57139[] = {listed({Value(198.0), Value(152.0), Value(66.0)})}; call(P16_30219, undefined, t57139, uint32_t(1)); })}; invoke(t57137, NM(250), SITE(35829), t57138, uint32_t(5)); }); });
(void)({ const Value t57140 = B13_30217; ({ const Value t57141[] = {listed({listed({listed({add(b_30226, Value(0.87)), Value(1.0)}), listed({add(b_30226, Value(1.16)), Value(0.8)}), listed({add(b_30226, Value(1.06)), Value(0.36)})})}), Value(Jmax(1.2, (0.05 * num(m3_30227)))), Value(1.0), ({ const Value t57142[] = {listed({Value(52.0), Value(58.0), Value(62.0)})}; call(P16_30219, undefined, t57142, uint32_t(1)); })}; invoke(t57140, NM(281), SITE(35830), t57141, uint32_t(4)); }); });
(void)({ const Value t57143 = B13_30217; ({ const Value t57144[] = {TX(2288), add(b_30226, Value(0.87)), Value(0.82), Value(0.15), ({ const Value t57145 = K_30216; ({ const Value t57146[] = {({ const Value t57147[] = {listed({Value(30.0), Value(32.0), Value(34.0)})}; call(P16_30219, undefined, t57147, uint32_t(1)); })}; invoke(t57145, NM(268), SITE(35831), t57146, uint32_t(1)); }); }), Value(700.0), TX(11)}; invoke(t57143, NM(39), SITE(35832), t57144, uint32_t(7)); }); });
if (less(n3_30228, Value(0.01), 1)) {
(void)({ const Value t57148[] = {K_30216, ({ const Value t57149 = B13_30217; ({ const Value t57150[] = {add(get(WC2_30222, NM(1008), SITE(35833)), Value(0.8))}; invoke(t57149, NM(122), SITE(35834), t57150, uint32_t(1)); }); }), ({ const Value t57151 = B13_30217; ({ const Value t57152[] = {Value(2.3), get(WC2_30222, NM(1008), SITE(35835))}; invoke(t57151, NM(276), SITE(35836), t57152, uint32_t(2)); }); }), Value((3.4 * num(m3_30227))), listed({Value(255.0), Value(226.0), Value(180.0)}), Value((0.3 * num(n3_30228)))}; call(G.glowAt_3175, undefined, t57148, uint32_t(6)); });
}
return undefined;
}
Value w3460(const Call& c) { (void)c;  return Value(f3460(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// function 96737
Value w3498(const Call& c) { (void)c;   const Value x_30525 = c.fn->held_()[0]; const Value R5_30526 = c.fn->held_()[1]; const Value h4_30532 = c.fn->held_()[2];  Value __30539 = c[0]; Value i_30540 = c[1]; 
double a2_30541 = (M_PI * (1.0 - (num(i_30540) / 24.0)));
return listed({add(x_30525, Value((std::cos(a2_30541) * num(R5_30526)))), Value(((std::sin(a2_30541) * num(R5_30526)) * num(h4_30532)))});
}
// function 98438
Value w3552(const Call& c) { (void)c;   const Value z_30906 = c.fn->held_()[0]; const Value world_30917 = c.fn->held_()[1];  Value q2_30957 = c[0]; 
return Value(((((equal(get(q2_30957, NM(57), SITE(36781)), TX(222)) && ({ Value t58675 = get(q2_30957, NM(146), SITE(36782)); less(t58675, Value((num(z_30906) * 0.8)), 3); })) && less(get(q2_30957, NM(146), SITE(36783)), Value(2000.0), 0)) && !truthy(({ const Value t58676 = get(get(world_30917, NM(79), SITE(36784)), NM(1470), SITE(36785)); ({ const Value t58677[] = {get(q2_30957, NM(124), SITE(36786))}; invoke(t58676, NM(58), SITE(36787), t58677, uint32_t(1)); }); }))) && !equal(get(q2_30957, NM(124), SITE(36788)), TX(2293))));
}
// function 99065
Value w3604(const Call& c) { (void)c;     Value v_31396 = c[0]; 
return Value((num(v_31396) * 0.72));
}
// function 99127
Value w3612(const Call& c) { (void)c;     Value v_31445 = c[0]; 
return Value((num(v_31445) * 0.9));
}
// function 99657
Value w3674(const Call& c) { (void)c;   const Value c2_31801 = c.fn->held_()[0];  Value v_31836 = c[0]; Value e_31837 = c[1]; 
return ({ const Value t60773 = c2_31801; const Value t60774 = element(t60773, (truthy(e_31837) ? TX(134) : TX(135))); ({ const Value t60775[] = {element(v_31836, 0.0), element(v_31836, 1.0)}; call(t60774, t60773, t60775, uint32_t(2)); }); });
}
// f3 100752
Value f3761(Value q2_32527, Value K_32513, Value o_32517) { 
return ({ const Value t62824 = K_32513; ({ const Value t62825[] = {({ const Value t62826 = K_32513; ({ const Value t62827[] = {({ const Value t62828 = K_32513; ({ const Value t62829[] = {get(o_32517, NM(146), SITE(38810)), ({ const Value t62830 = get(K_32513, NM(198), SITE(38811)); ({ const Value t62831[] = {q2_32527}; invoke(t62830, NM(302), SITE(38812), t62831, uint32_t(1)); }); })}; invoke(t62828, NM(318), SITE(38813), t62829, uint32_t(2)); }); }), get(get(K_32513, NM(198), SITE(38814)), NM(79), SITE(38815)), Value((0.16 + (0.3 * (1.0 - num(get(get(K_32513, NM(198), SITE(38816)), NM(298), SITE(38817)))))))}; invoke(t62826, NM(269), SITE(38818), t62827, uint32_t(3)); }); })}; invoke(t62824, NM(268), SITE(38819), t62825, uint32_t(1)); }); });
}
// function 105200
Value w3855(const Call& c) { (void)c;   const Value r_33317 = c.fn->held_()[0]; Box* m3_33379 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value sd_33298 = c.fn->held_()[2]; Box* i_33316 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* j_33312 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value side7_33314 = c.fn->held_()[5];  Value e_33381 = c[0]; 
return f3853(add(e_33381, Value((40.0 * num(m3_33379->v)))), sd_33298, i_33316, j_33312, side7_33314);
}
// q2 105477
Value f3916(Value a2_33809, Value b_33810, Value c2_33811, Value d_33812, Value k_33813, Value L3_33793, Value col_33800) { Globals& G = *now_; 
return ({ const Value t64933 = L3_33793; ({ const Value t64934[] = {a2_33809, b_33810, c2_33811, d_33812, ({ const Value t64935[] = {col_33800, k_33813}; call(G.dim2_3548, undefined, t64935, uint32_t(2)); }), Value(3.0), G.DECK2_3547, G.DECK2_3547, G.DECK2_3547, G.DECK2_3547}; invoke(t64933, NM(1665), SITE(39996), t64934, uint32_t(10)); }); });
}
// F7 106600
Value f4040(Value s2_34570, Value C6_34561, Value sc_34549, Value out10_34551) { 
Value p_34571 = ({ const Value t66313 = C6_34561; ({ const Value t66314[] = {s2_34570}; invoke(t66313, NM(203), SITE(41079), t66314, uint32_t(1)); }); });
if (!truthy(p_34571)) {
(void)({ const Value t66315 = C6_34561; ({ const Value t66316[] = {s2_34570, (p_34571 = ({ const Value t66317 = sc_34549; ({ const Value t66318[] = {s2_34570, out10_34551}; invoke(t66317, NM(200), SITE(41080), t66318, uint32_t(2)); }); }))}; invoke(t66315, NM(206), SITE(41081), t66316, uint32_t(2)); }); });
}
return p_34571;
}
// function 106612
Value w4050(const Call& c) { (void)c;   const Value lo_34564 = c.fn->held_()[0];  Value p2_34592 = c[0]; 
return Value((f4042(p2_34592) - 1.3));
}
// Q6 107106
Value f4063(Value a2_34701, Value b_34702, Value c2_34703, Value d_34704, Value col_34705, Value L3_34656) { 
return ({ const Value t66556 = L3_34656; ({ const Value t66557[] = {a2_34701, b_34702, c2_34703, d_34704, col_34705, Value(3.0)}; invoke(t66556, NM(1665), SITE(41201), t66557, uint32_t(6)); }); });
}
// high4 107106
double f4064(Value o_34706, Value B13_34662, double mid5_34675, double wide4_34676) { Globals& G = *now_; 
return ({ double t66559 = (G.TOP5_3645 + 0.75); (t66559 + (truthy(({ const Value t66558 = get(B13_34662, NM(792), SITE(41202)); !truthy(t66558) ? t66558 : Value((std::fabs((num(o_34706) - mid5_34675)) < Jmin((wide4_34676 * 0.3), 5.0))); })) ? 0.7 : 0.0)); });
}
// back5 107129
Value f4067(double k_34721, double m4_34712, double am_34679, double side__34681, double SPRING_34680, Value B13_34662) { 
double u_34722 = (-std::cos(((M_PI * k_34721) / m4_34712)));
return listed({Value((am_34679 + (side__34681 * u_34722))), Value((SPRING_34680 + ((2.95 + (num(get(B13_34662, NM(1742), SITE(41209))) * 0.5)) * std::sqrt(Jmax(0.0, (1.0 - (u_34722 * u_34722)))))))});
}
// slab3 107165
Value f4069(double x02_34757, Value x12_34758, double y_34759, double h4_34760, Value col_34761, double e0_34762, double e1_34763, Value at15_34668, Value sc_34655, Value L3_34656) { Globals& G = *now_; if (missing(e0_34762)) e0_34762 = (-0.75); if (missing(e1_34763)) e1_34763 = 0.35; 
(void)({ Value t66602 = ({ const Value t66598[] = {Value(x02_34757), Value(y_34759), Value(e0_34762)}; call(at15_34668, undefined, t66598, uint32_t(3)); }); Value t66603 = ({ const Value t66599[] = {x12_34758, Value(y_34759), Value(e0_34762)}; call(at15_34668, undefined, t66599, uint32_t(3)); }); Value t66604 = ({ const Value t66600[] = {x12_34758, Value((y_34759 + h4_34760)), Value(e0_34762)}; call(at15_34668, undefined, t66600, uint32_t(3)); }); f4063(t66602, t66603, t66604, ({ const Value t66601[] = {Value(x02_34757), Value((y_34759 + h4_34760)), Value(e0_34762)}; call(at15_34668, undefined, t66601, uint32_t(3)); }), col_34761, L3_34656); });
(void)({ Value t66612 = ({ const Value t66605[] = {Value(x02_34757), Value((y_34759 + h4_34760)), Value(e0_34762)}; call(at15_34668, undefined, t66605, uint32_t(3)); }); Value t66613 = ({ const Value t66606[] = {x12_34758, Value((y_34759 + h4_34760)), Value(e0_34762)}; call(at15_34668, undefined, t66606, uint32_t(3)); }); Value t66614 = ({ const Value t66607[] = {x12_34758, Value((y_34759 + h4_34760)), Value(e1_34763)}; call(at15_34668, undefined, t66607, uint32_t(3)); }); Value t66615 = ({ const Value t66608[] = {Value(x02_34757), Value((y_34759 + h4_34760)), Value(e1_34763)}; call(at15_34668, undefined, t66608, uint32_t(3)); }); f4063(t66612, t66613, t66614, t66615, ({ const Value t66609 = sc_34655; ({ const Value t66610[] = {({ const Value t66611[] = {col_34761, Value(1.06)}; call(G.dim6_3650, undefined, t66611, uint32_t(2)); })}; invoke(t66609, NM(315), SITE(41210), t66610, uint32_t(1)); }); }), L3_34656); });
(void)({ Value t66621 = ({ const Value t66616[] = {Value(x02_34757), Value(y_34759), Value(e0_34762)}; call(at15_34668, undefined, t66616, uint32_t(3)); }); Value t66622 = ({ const Value t66617[] = {x12_34758, Value(y_34759), Value(e0_34762)}; call(at15_34668, undefined, t66617, uint32_t(3)); }); Value t66623 = ({ const Value t66618[] = {x12_34758, Value(y_34759), Value(e1_34763)}; call(at15_34668, undefined, t66618, uint32_t(3)); }); Value t66624 = ({ const Value t66619[] = {Value(x02_34757), Value(y_34759), Value(e1_34763)}; call(at15_34668, undefined, t66619, uint32_t(3)); }); f4063(t66621, t66622, t66623, t66624, ({ const Value t66620[] = {col_34761, Value(0.55)}; call(G.dim6_3650, undefined, t66620, uint32_t(2)); }), L3_34656); });
(void)({ Value t66630 = ({ const Value t66625[] = {Value(x02_34757), Value(y_34759), Value(e1_34763)}; call(at15_34668, undefined, t66625, uint32_t(3)); }); Value t66631 = ({ const Value t66626[] = {Value(x02_34757), Value(y_34759), Value(e0_34762)}; call(at15_34668, undefined, t66626, uint32_t(3)); }); Value t66632 = ({ const Value t66627[] = {Value(x02_34757), Value((y_34759 + h4_34760)), Value(e0_34762)}; call(at15_34668, undefined, t66627, uint32_t(3)); }); Value t66633 = ({ const Value t66628[] = {Value(x02_34757), Value((y_34759 + h4_34760)), Value(e1_34763)}; call(at15_34668, undefined, t66628, uint32_t(3)); }); f4063(t66630, t66631, t66632, t66633, ({ const Value t66629[] = {col_34761, Value(0.82)}; call(G.dim6_3650, undefined, t66629, uint32_t(2)); }), L3_34656); });
(void)({ Value t66639 = ({ const Value t66634[] = {x12_34758, Value(y_34759), Value(e0_34762)}; call(at15_34668, undefined, t66634, uint32_t(3)); }); Value t66640 = ({ const Value t66635[] = {x12_34758, Value(y_34759), Value(e1_34763)}; call(at15_34668, undefined, t66635, uint32_t(3)); }); Value t66641 = ({ const Value t66636[] = {x12_34758, Value((y_34759 + h4_34760)), Value(e1_34763)}; call(at15_34668, undefined, t66636, uint32_t(3)); }); Value t66642 = ({ const Value t66637[] = {x12_34758, Value((y_34759 + h4_34760)), Value(e0_34762)}; call(at15_34668, undefined, t66637, uint32_t(3)); }); f4063(t66639, t66640, t66641, t66642, ({ const Value t66638[] = {col_34761, Value(0.74)}; call(G.dim6_3650, undefined, t66638, uint32_t(2)); }), L3_34656); });
return undefined;
}
// P16 110381
Value f4229(Value q2_36023, double x_36024, double y_36025, Value at15_36009, Value p_36008) { 
return ({ const Value t68395[] = {q2_36023, Value(x_36024), add(get(p_36008, NM(227), SITE(42026)), Value(y_36025))}; call(at15_36009, undefined, t68395, uint32_t(3)); });
}
// top3 113119
Value f4377(Value s2_36944) { 
return (truthy(get(s2_36944, NM(284), SITE(43586))) ? get(get(s2_36944, NM(284), SITE(43579)), NM(263), SITE(43580)) : (truthy(get(s2_36944, NM(1208), SITE(43585))) ? Value(({ Value t70251 = get(s2_36944, NM(263), SITE(43581)); Jmax(num(t70251), num(get(get(s2_36944, NM(1208), SITE(43582)), NM(263), SITE(43583)))); })) : get(s2_36944, NM(263), SITE(43584))));
}
// H6 113494
Value f4433(Value x_37279, double b_37280, Value ground5_37256, Value off3_37255, Value sg_37259, Value M7_37260, Value cols3_37261, Value sc_37251, Value out10_37253) { 
Value p_37281 = f4431(x_37279, cols3_37261, sc_37251, M7_37260, sg_37259, out10_37253);
return ({ const Value t70696[] = {p_37281, ({ Value t70698 = ({ const Value t70697[] = {p_37281}; call(off3_37255, undefined, t70697, uint32_t(1)); }); add(t70698, Value((num(sg_37259) * b_37280))); }), Value((num(M7_37260) - (num(sg_37259) * num(x_37279))))}; call(ground5_37256, undefined, t70696, uint32_t(3)); });
}
// w 114361
Value f4488(double a2_37643, double b_37644, double y02_37645, double y12_37646, Value c2_37647, double z_37648, Value K_37637, Value X_37638, Value e_37640) { if (missing(z_37648)) z_37648 = 0.0; 
return ({ const Value t71401 = K_37637; ({ const Value t71402[] = {add(X_37638, Value(a2_37643)), add(X_37638, Value(b_37644)), Value(y02_37645), Value(y12_37646), Value((num(e_37640) - z_37648)), c2_37647}; invoke(t71401, NM(372), SITE(44544), t71402, uint32_t(6)); }); });
}
// wires 114697
Value w4514(const Call& c) { (void)c;      
return null;
}
// steam2 115080
Value f4561(Value A3_38094, Value st4_38095) { Globals& G = *now_; 
Value m3_38096 = get(get(A3_38094, NM(4), SITE(45019)), NM(131), SITE(45020)); Value S37_38097 = ({ const Value t72270[] = {get(A3_38094, NM(4), SITE(45021))}; call(G.siteOf_3712, undefined, t72270, uint32_t(1)); });
if ((!equal(get(S37_38097, NM(520), SITE(45022)), TX(805)) || !truthy(get(st4_38095, NM(945), SITE(45023))))) {
return undefined;
}
if (!equal(get(A3_38094, NM(1827), SITE(45024)), m3_38096)) {
{
(void)({ const Value t72271 = m3_38096; set(A3_38094, NM(1827), t72271, SITE(45025)); t72271; });
(void)({ const Value t72272 = construct(global(NM(428), SITE(45026)), nullptr, uint32_t(0)); set(A3_38094, NM(1828), t72272, SITE(45027)); t72272; });
}
}
double n0_38098 = std::floor(({ double t72274 = (({ Value t72273 = get(st4_38095, NM(78), SITE(45028)); (num(t72273) - num(get(m3_38096, NM(78), SITE(45029)))); }) - 8.0); (t72274 / G.G13_3918); })); Value l_38099 = Value(array()); Value e_38100 = get(A3_38094, NM(957), SITE(45030)); Value L3_38101 = ({ Value t72276; t72276 = ({ const Value t72277 = get(A3_38094, NM(1133), SITE(45031)); if (t72277.none()) goto L72275; get(t72277, NM(198), SITE(45032)); }); L72275: t72276; });
double made4_38103 = 0.0;
{ double n3_38110 = n0_38098;
for (; (n3_38110 < (n0_38098 + 4.0)); (n3_38110 = (n3_38110 + 1.0))) {
for (Walk t72279(listed({Value((-1.0)), Value(1.0)})); t72279.next();) { Value s2_38111 = t72279.now();
{
double k_38112 = ({ double t72280 = (n3_38110 * 2.0); (t72280 + double(less(s2_38111, Value(0.0), 1))); });
Value q2_38113 = ({ const Value t72281 = get(A3_38094, NM(1828), SITE(45033)); ({ const Value t72282[] = {Value(k_38112)}; invoke(t72281, NM(203), SITE(45034), t72282, uint32_t(1)); }); });
if (!truthy(q2_38113)) {
{
if (truthy(({ const double t72283 = made4_38103; made4_38103 = (t72283 + 1.0); t72283; }))) {
continue;
}
(void)({ const Value t72284 = get(A3_38094, NM(1828), SITE(45035)); ({ const Value t72285[] = {Value(k_38112), (q2_38113 = get(({ double t72286 = n3_38110; f4136(S37_38097, Value(t72286), s2_38111, get(m3_38096, NM(1765), SITE(45036)), MISSING); }), NM(1829), SITE(45037)))}; invoke(t72284, NM(206), SITE(45038), t72285, uint32_t(2)); }); });
}
}
for (Walk t72287(q2_38113); t72287.next();) { Value p_38114 = t72287.now();
for (Walk t72288(({ const Value t72290[] = {p_38114, get(st4_38095, NM(161), SITE(45039)), Value(0.0)}; call(G.puffs3_3710, undefined, t72290, uint32_t(3)); })); t72288.next();) { const Value t72289 = listOf(t72288.now()); Value dx_38115 = element(t72289, 0.0); Value y_38116 = element(t72289, 1.0); Value r_38117 = element(t72289, 2.0); Value a2_38118 = element(t72289, 3.0);
{
Value w_38119 = ({ const Value t72291 = get(A3_38094, NM(1474), SITE(45040)); ({ const Value t72292[] = {add(({ Value t72293 = get(m3_38096, NM(78), SITE(45041)); add(t72293, get(p_38114, NM(122), SITE(45042))); }), dx_38115), (less(s2_38111, Value(0.0), 0) ? Value(({ double t72294 = (G.EL2_3910 - 0.15); (t72294 - num(get(p_38114, NM(253), SITE(45043)))); })) : ({ double t72295 = (G.ER2_3911 + 0.15); add(Value(t72295), get(p_38114, NM(253), SITE(45044))); })), y_38116}; invoke(t72291, NM(978), SITE(45045), t72292, uint32_t(3)); }); });
(void)({ const Value t72296 = l_38099; ({ const Value t72297[] = {listed({Value(({ Value t72298 = element(w_38119, 0.0); (num(t72298) - num(element(e_38100, 0.0))); })), Value(({ Value t72299 = element(w_38119, 1.0); (num(t72299) - num(element(e_38100, 1.0))); })), Value(({ Value t72300 = element(w_38119, 2.0); (num(t72300) - num(element(e_38100, 2.0))); })), r_38117, f4562(get(p_38114, NM(167), SITE(45046)), L3_38101), a2_38118})}; invoke(t72296, NM(2), SITE(45047), t72297, uint32_t(1)); }); });
}
}
}
}
}
} }
if (!truthy(lengthOf(l_38099, SITE(45048)))) {
return undefined;
}
Value g_38104 = get(get(A3_38094, NM(344), SITE(45049)), NM(271), SITE(45050)); Value X_38105 = get(A3_38094, NM(1510), SITE(45051)); Value b_38106 = ({ const Value t72302 = A3_38094; Value t72301 = get(t72302, NM(1830), SITE(45052)); if (!truthy(t72301)) { t72301 = ({ const Value t72303[] = {Value(((9.0 * 6.0) * 160.0))}; construct(global(NM(544), SITE(45054)), t72303, uint32_t(1)); }); set(t72302, NM(1830), t72301, SITE(45053)); } t72301; });
double j_38107 = 0.0;
for (Walk t72304(({ const Value t72306 = l_38099; ({ const Value t72307[] = {Value(0.0), Value(160.0)}; invoke(t72306, NM(237), SITE(45055), t72307, uint32_t(2)); }); })); t72304.next();) { const Value t72305 = listOf(t72304.now()); Value x_38120 = element(t72305, 0.0); Value y_38121 = element(t72305, 1.0); Value z_38122 = element(t72305, 2.0); Value r_38123 = element(t72305, 3.0); Value c2_38124 = element(t72305, 4.0); Value a2_38125 = element(t72305, 5.0);
for (Walk t72308(G.CORNER2_3908); t72308.next();) { const Value t72309 = listOf(t72308.now()); Value u_38126 = element(t72309, 0.0); Value v_38127 = element(t72309, 1.0);
{
(void)({ double t72312 = ({ const double t72310 = j_38107; j_38107 = (t72310 + 1.0); t72310; }); ({ const Value t72311 = add(x_38120, Value(((num(element(X_38105, 0.0)) * num(u_38126)) * num(r_38123)))); put(b_38106, Value(t72312), t72311); t72311; }); });
(void)({ double t72315 = ({ const double t72313 = j_38107; j_38107 = (t72313 + 1.0); t72313; }); ({ const Value t72314 = add(y_38121, Value((num(v_38127) * num(r_38123)))); put(b_38106, Value(t72315), t72314); t72314; }); });
(void)({ double t72318 = ({ const double t72316 = j_38107; j_38107 = (t72316 + 1.0); t72316; }); ({ const Value t72317 = add(z_38122, Value(((num(element(X_38105, 2.0)) * num(u_38126)) * num(r_38123)))); put(b_38106, Value(t72318), t72317); t72317; }); });
(void)({ const Value t72320 = u_38126; put(b_38106, Value(({ const double t72319 = j_38107; j_38107 = (t72319 + 1.0); t72319; })), t72320); t72320; });
(void)({ const Value t72322 = v_38127; put(b_38106, Value(({ const double t72321 = j_38107; j_38107 = (t72321 + 1.0); t72321; })), t72322); t72322; });
(void)({ double t72325 = ({ const double t72323 = j_38107; j_38107 = (t72323 + 1.0); t72323; }); ({ const Value t72324 = element(c2_38124, 0.0); put(b_38106, Value(t72325), t72324); t72324; }); });
(void)({ double t72328 = ({ const double t72326 = j_38107; j_38107 = (t72326 + 1.0); t72326; }); ({ const Value t72327 = element(c2_38124, 1.0); put(b_38106, Value(t72328), t72327); t72327; }); });
(void)({ double t72331 = ({ const double t72329 = j_38107; j_38107 = (t72329 + 1.0); t72329; }); ({ const Value t72330 = element(c2_38124, 2.0); put(b_38106, Value(t72331), t72330); t72330; }); });
(void)({ const Value t72333 = a2_38125; put(b_38106, Value(({ const double t72332 = j_38107; j_38107 = (t72332 + 1.0); t72332; })), t72333); t72333; });
}
}
}
(void)({ const Value t72334 = g_38104; ({ const Value t72335[] = {get(g_38104, NM(1738), SITE(45056))}; invoke(t72334, NM(1739), SITE(45057), t72335, uint32_t(1)); }); });
(void)({ const Value t72336 = g_38104; ({ const Value t72337[] = {Value(false)}; invoke(t72336, NM(1740), SITE(45058), t72337, uint32_t(1)); }); });
(void)({ const Value t72338 = get(A3_38094, NM(344), SITE(45059)); ({ const Value t72339[] = {TX(2469)}; invoke(t72338, NM(763), SITE(45060), t72339, uint32_t(1)); }); });
(void)({ const Value t72340 = g_38104; ({ const Value t72341[] = {element(get(get(get(get(get(A3_38094, NM(344), SITE(45061)), NM(259), SITE(45062)), NM(576), SITE(45063)), NM(573), SITE(45064)), NM(54), SITE(45065)), 0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t72340, NM(1741), SITE(45066), t72341, uint32_t(4)); }); });
(void)({ const Value t72342 = get(A3_38094, NM(344), SITE(45067)); ({ const Value t72343[] = {TX(2469), b_38106, Value(j_38107)}; invoke(t72342, NM(945), SITE(45068), t72343, uint32_t(3)); }); });
(void)({ const Value t72344 = g_38104; ({ const Value t72345[] = {Value(true)}; invoke(t72344, NM(1740), SITE(45069), t72345, uint32_t(1)); }); });
return undefined;
}
Value w4561(const Call& c) { (void)c;  return Value(f4561(c[0], c[1])); }
// Y 115253
double f4582(Value h4_38235, double u_38228) { Globals& G = *now_; 
return ({ double t72592 = (G.H4_3941 - 4.0); (t72592 - (num(h4_38235) * u_38228)); });
}
// seams 118595
Value w4661(const Call& c) { Globals& G = *now_; (void)c;     const Value t73169 = c[0]; needObject(t73169); Value W9_38719 = get(t73169, NM(927), SITE(45614)); Value X_38720 = get(t73169, NM(122), SITE(45615)); Value plan9_38721 = get(t73169, NM(479), SITE(45616)); Value len2_38722 = get(t73169, NM(59), SITE(45617)); Value from3_38723 = get(t73169, NM(139), SITE(45618)); Value base10_38724 = get(t73169, NM(127), SITE(45619)); Value roof5_38725 = get(t73169, NM(284), SITE(45620)); Value belt2_38726 = get(t73169, NM(815), SITE(45621)); Value corner4_38727 = get(t73169, NM(1847), SITE(45622)); 
double N8_38728 = (std::ceil((num(roof5_38725) - num(base10_38724))) + 1.0); double reach8_38730 = (num(len2_38722) * 0.22); Value turn6_38731 = ({ const Value t73170 = listed({Value(1.0), Value((-1.0))}); ({ const Value t73171[] = {Value(function(w4663, "", 1, {Value(reach8_38730), plan9_38721, from3_38723, len2_38722}, 2))}; invoke(t73170, NM(16), SITE(45623), t73171, uint32_t(1)); }); });
Value ys_38733 = ({ const Value t73172 = global(NM(181), SITE(45624)); ({ const Value t73173[] = {made(SHAPE(12), {Value(N8_38728)}), Value(function(w4665, "", 2, {base10_38724}, 2))}; invoke(t73172, NM(139), SITE(45625), t73173, uint32_t(2)); }); }); Value rear2_38734 = ({ const Value t73174[] = {({ const Value t73175 = ys_38733; ({ const Value t73176[] = {Value(function(w4666, "", 1, {corner4_38727, from3_38723, len2_38722, turn6_38731, W9_38719, Value(reach8_38730), X_38720}, 2))}; invoke(t73175, NM(16), SITE(45626), t73176, uint32_t(1)); }); }), Value(1.0)}; call(G.blur2_4032, undefined, t73174, uint32_t(2)); }); Value front6_38735 = ({ const Value t73177[] = {({ const Value t73178 = ys_38733; ({ const Value t73179[] = {Value(function(w4667, "", 1, {from3_38723, len2_38722, corner4_38727, turn6_38731, W9_38719, Value(reach8_38730), X_38720}, 2))}; invoke(t73178, NM(16), SITE(45627), t73179, uint32_t(1)); }); }), Value(1.0)}; call(G.blur2_4032, undefined, t73177, uint32_t(2)); });
Value top3_38736 = roof5_38725;
while ((({ Value t73180 = top3_38736; less(t73180, add(belt2_38726, Value(4.0)), 1); }) && (std::fabs(({ Value t73183 = ({ const Value t73181[] = {Value((num(top3_38736) - 1.0))}; call(W9_38719, undefined, t73181, uint32_t(1)); }); (num(t73183) - num(({ const Value t73182[] = {top3_38736}; call(W9_38719, undefined, t73182, uint32_t(1)); }))); })) > 3.8))) {
(top3_38736 = Value((num(top3_38736) - 1.0)));
}
return made(SHAPE(670), {Value(function(w4668, "rear", 1, {rear2_38734, base10_38724, Value(N8_38728)}, 2)), Value(function(w4669, "front", 1, {front6_38735, base10_38724, Value(N8_38728)}, 2)), Value((num(top3_38736) - 0.5))});
}
// soft9 119097
double f4757(Value t_39223) { Globals& G = *now_; 
return ({ (t_39223 = ({ const Value t74617[] = {t_39223}; call(G.clamp4_256, undefined, t74617, uint32_t(1)); })); (({ double t74619 = ({ Value t74618 = t_39223; (num(t74618) * num(t_39223)); }); (t74619 * (3.0 - (2.0 * num(t_39223)))); })); });
}
// function 119846
Value w4904(const Call& c) { (void)c;   const Value r_40094 = c.fn->held_()[0];  Value q2_40100 = c[0]; 
return ({ Arr* t75234 = array(2); spread(t75234, q2_40100); t75234->push(add(r_40094, Value(1.5))); Value{t75234}; });
}
// function 120558
Value w4928(const Call& c) { (void)c;   const Value q2_40187 = c.fn->held_()[0]; const Value P16_40193 = c.fn->held_()[1];   
return ({ Value t75546; t75546 = ({ const Value t75547 = q2_40187; const Value t75548 = get(t75547, NM(829), SITE(46879)); if (t75548.none()) goto L75545; ({ const Value t75549[] = {P16_40193}; call(t75548, t75547, t75549, uint32_t(1)); }); }); L75545: t75546; });
}
// rack 122237
Value f4944(Value P16_40262, double back5_40263) { Globals& G = *now_; 
(void)({ const Value t75790[] = {P16_40262, ({ const Value t75791[] = {Value((-125.0)), Value(100.0), Value(125.0), Value(400.0)}; call(G.bx2_4044, undefined, t75791, uint32_t(4)); }), Value(function(w4945, "", 0, {P16_40262}, 2))}; call(G.inside9_4051, undefined, t75790, uint32_t(3)); });
Value B13_40264 = (truthy(back5_40263) ? listed({listed({Value(138.0), Value(42.0), Value(38.0)}), listed({Value(58.0), Value(88.0), Value(132.0)})}) : listed({listed({Value(176.0), Value(182.0), Value(184.0)}), listed({Value(184.0), Value(138.0), Value(52.0)})}));
(void)f4936(P16_40262, (truthy(back5_40263) ? TX(2344) : TX(2149)), 0.0, 112.0, 1.0, element(B13_40264, 0.0), !truthy(back5_40263));
(void)({ const Value t75792[] = {P16_40262, Value(262.0), Value(122.0), TX(404)}; call(G.deck3_4128, undefined, t75792, uint32_t(4)); });
(void)f4936(P16_40262, (truthy(back5_40263) ? TX(2055) : TX(2344)), 0.0, 270.0, 0.84, element(B13_40264, 1.0), !truthy(back5_40263));
(void)({ const Value t75793[] = {P16_40262, Value(104.0), Value(124.0), TX(404)}; call(G.deck3_4128, undefined, t75793, uint32_t(4)); });
for (Walk t75794(listed({listed({Value(106.0), Value(396.0)})})); t75794.next();) { const Value t75795 = listOf(t75794.now()); Value y02_40265 = element(t75795, 0.0); Value y12_40266 = element(t75795, 1.0);
{
Value p_40267 = ({ const Value t75796[] = {Value(112.0), y02_40265, Value(125.0), y12_40266, Value(2.0)}; call(G.bx2_4044, undefined, t75796, uint32_t(5)); });
(void)({ const Value t75797 = P16_40262; ({ const Value t75798[] = {p_40267, TX(404)}; invoke(t75797, NM(135), SITE(46979), t75798, uint32_t(2)); }); });
(void)({ const Value t75799 = P16_40262; ({ const Value t75800[] = {p_40267, y02_40265, y12_40266, listed({listed({Value(0.0), TX(260), Value(0.4)}), listed({Value(0.5), TX(260), Value(0.05)}), listed({Value(1.0), TX(281), Value(0.14)})})}; invoke(t75799, NM(1871), SITE(46980), t75800, uint32_t(4)); }); });
(void)({ const Value t75801 = P16_40262; ({ const Value t75802[] = {p_40267, Value(0.6), TX(2593), Value(0.7)}; invoke(t75801, NM(574), SITE(46981), t75802, uint32_t(4)); }); });
{ double y_40268 = 128.0;
for (; (y_40268 < 390.0); (void)(y_40268 = (y_40268 + 18.0))) {
(void)({ const Value t75804 = P16_40262; ({ const Value t75805[] = {({ const Value t75806[] = {Value(118.4), Value(y_40268), Value(3.2)}; call(G.ov2_4045, undefined, t75806, uint32_t(3)); }), TX(260), Value(0.8)}; invoke(t75804, NM(135), SITE(46982), t75805, uint32_t(3)); }); });
} }
}
}
(void)({ const Value t75807 = P16_40262; ({ const Value t75808[] = {TX(2627), Value(4.0), TX(2619), Value(1.0)}; invoke(t75807, NM(574), SITE(46983), t75808, uint32_t(4)); }); });
if (truthy(back5_40263)) {
for (Walk t75809(listed({Value(58.0)})); t75809.next();) { Value x_40269 = t75809.now();
{
Value r_40270 = ({ const Value t75810[] = {Value((num(x_40269) - 20.0)), Value(92.0), add(x_40269, Value(20.0)), Value(118.0), Value(1.0)}; call(G.bx2_4044, undefined, t75810, uint32_t(5)); });
(void)({ const Value t75811 = P16_40262; ({ const Value t75812[] = {r_40270, TX(2620)}; invoke(t75811, NM(135), SITE(46984), t75812, uint32_t(2)); }); });
{ double q2_40271 = (-14.0);
for (; (q2_40271 < 18.0); (void)(q2_40271 = (q2_40271 + 8.0))) {
(void)({ const Value t75814 = P16_40262; ({ const Value t75815[] = {glue({TX(278), add(x_40269, Value(q2_40271)), TX(2628), add(x_40269, Value(q2_40271)), TX(2629)}), Value(2.0), TX(260), Value(0.7)}; invoke(t75814, NM(574), SITE(46985), t75815, uint32_t(4)); }); });
} }
}
}
}
return undefined;
}
// function 147245
Value w5087(const Call& c) { (void)c;   const Value x_41381 = c.fn->held_()[0]; const Value o_41409 = c.fn->held_()[1]; const Value cx_41384 = c.fn->held_()[2]; const Value k_41383 = c.fn->held_()[3]; const Value cy_41385 = c.fn->held_()[4];  const Value t78268 = listOf(c[0]); Value a2_41413 = element(t78268, 0.0); Value b_41414 = element(t78268, 1.0); Value i_41415 = c[1]; 
return ({ const Value t78269 = x_41381; const Value t78270 = element(t78269, (truthy(i_41415) ? TX(134) : TX(135))); ({ Arr* t78271 = array(1); spread(t78271, ({ Value t78272 = add(a2_41413, o_41409); f5085(t78272, Value((num(b_41414) - num(o_41409))), cx_41384, k_41383, cy_41385); })); const Value t78271r = call(t78270, t78269, t78271->a, uint32_t(t78271->n)); keep(t78271); t78271r; }); });
}
// function 158783
Value w5208(const Call& c) { (void)c;   Box* ch2_41832 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* HANDS2_41814 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value c2_42027 = c.fn->held_()[2]; const Value x_42030 = c.fn->held_()[3]; const Value off3_42037 = c.fn->held_()[4]; const Value s2_42026 = c.fn->held_()[5]; Box* round53_41846 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* clamp54_41847 = reinterpret_cast<Box*>(c.fn->held_()[7].b);  Value h4_42038 = c[0]; 
return ({ const Value t79506[] = {(equal(h4_42038, TX(2967)) ? TX(2966) : get(element(HANDS2_41814->v, h4_42038), NM(65), SITE(49565))), listed({TX(209), get(c2_42027, NM(50), SITE(49566)), get(x_42030, NM(50), SITE(49567)), h4_42038}), made(SHAPE(760), {f5230(x_42030, h4_42038, round53_41846, HANDS2_41814), (equal(h4_42038, TX(2967)) ? get(x_42030, NM(2038), SITE(49568)) : Value(0.0)), Value(1.0), off3_42037, (equal(h4_42038, TX(2967)) ? glue({TX(2914), Value(Jround((num(f5229(s2_42026, c2_42027, x_42030, h4_42038, clamp54_41847, HANDS2_41814)) * 100.0))), TX(2968)}) : (equal(h4_42038, TX(2971)) ? TX(2969) : TX(2970)))})}; call(ch2_41832->v, undefined, t79506, uint32_t(3)); });
}
// function 158474
Value w5245(const Call& c) { (void)c;   Box* FAULTS2_41815 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value f4_42130 = c[0]; 
return ({ const Value t79704 = listed({TX(2838), TX(2839)}); ({ const Value t79705[] = {get(element(FAULTS2_41815->v, f4_42130), NM(1851), SITE(49756))}; invoke(t79704, NM(311), SITE(49757), t79705, uint32_t(1)); }); });
}
// function 160063
Value w5333(const Call& c) { (void)c;     Value y_42392 = c[0]; 
return get(y_42392, NM(677), SITE(50379));
}
// prize 160229
Value f5340(Value s2_42417, Value v_42418, Value what_42419, Value bonus_42420) { Globals& G = *now_; if (missing(what_42419)) what_42419 = TX(3107); if (missing(bonus_42420)) bonus_42420 = Value(true); 
(void)(v_42418 = Value(Jround(({ double t80422 = ({ Value t80417 = v_42418; (num(t80417) * num((truthy(bonus_42420) ? ({ Value t80416 = G.LEVELPAY_5128; element(t80416, get(s2_42417, NM(454), SITE(50423))); }) : Value(1.0)))); }); (t80422 * (truthy(({ const bool t80421 = equal(what_42419, TX(3107)); !t80421 ? Value(t80421) : ({ Value t80419; t80419 = ({ const Value t80420 = get(s2_42417, NM(2115), SITE(50424)); if (t80420.none()) goto L80418; get(t80420, NM(2001), SITE(50425)); }); L80418: t80419; }); })) ? G.CLUTCHPAY_5131 : 1.0)); }))));
if (truthy(({ const Value t80426 = ({ Value t80424; t80424 = ({ const Value t80425 = get(s2_42417, NM(2115), SITE(50426)); if (t80425.none()) goto L80423; get(t80425, NM(61), SITE(50427)); }); L80423: t80424; }); !truthy(t80426) ? t80426 : Value(equal(what_42419, TX(3107))); }))) {
(void)(v_42418 = Value(Jround(({ Value t80427 = v_42418; (num(t80427) * num(get(get(s2_42417, NM(2115), SITE(50428)), NM(61), SITE(50429)))); }))));
}
(void)f5339(s2_42417, v_42418, what_42419);
if (truthy(({ const Value t80431 = ({ const Value t80428 = get(s2_42417, NM(2040), SITE(50430)); !truthy(t80428) ? t80428 : Value(less(v_42418, Value(0.0), 1)); }); !truthy(t80431) ? t80431 : ({ const Value t80429 = listed({TX(3107), TX(3108)}); ({ const Value t80430[] = {what_42419}; invoke(t80429, NM(311), SITE(50431), t80430, uint32_t(1)); }); }); }))) {
{
double q2_42421 = ({ Value t80432 = get(get(s2_42417, NM(2040), SITE(50432)), NM(12), SITE(50433)); Jmin(num(t80432), Jround((num(v_42418) * 0.3))); });
(void)({ const Value t80433 = get(s2_42417, NM(2040), SITE(50434)); const Value t80435 = get(t80433, NM(12), SITE(50435)); const double t80436 = (num(t80435) - q2_42421); set(t80433, NM(12), Value(t80436), SITE(50436)); t80436; });
(void)f5339(s2_42417, Value((-q2_42421)), TX(3109));
if (less(get(get(s2_42417, NM(2040), SITE(50437)), NM(12), SITE(50438)), Value(0.0), 2)) {
{
(void)({ const Value t80437 = null; set(s2_42417, NM(2040), t80437, SITE(50439)); t80437; });
(void)({ const Value t80438[] = {s2_42417, TX(3110)}; call(G.note_5155, undefined, t80438, uint32_t(2)); });
}
}
}
}
return v_42418;
}
// drop4 162332
double f5485(Value f3_42950, Value v_42951, Value start3_42939) { 
return (looseEqual(v_42951, null) ? 0.0 : Jmax(0.0, (num(element(start3_42939, f3_42950)) - num(v_42951))));
}
// function 163952
Value w5612(const Call& c) { (void)c;   const Value s2_43380 = c.fn->held_()[0];  Value p4_43424 = c[0]; 
return ({ const Value t84049 = p4_43424; ({ const Value t84050[] = {Value((truthy(get(s2_43380, NM(2251), SITE(53754))) ? 0.42 : 0.0)), Value(0.0), Value(function(w5613, "", 1, {s2_43380}, 2)), Value((truthy(get(s2_43380, NM(2251), SITE(53755))) ? M_PI : 0.0))}; invoke(t84049, NM(463), SITE(53756), t84050, uint32_t(4)); }); });
}
// function 164558
Value w5672(const Call& c) { (void)c;   const Value s2_43583 = c.fn->held_()[0];  Value p2_43600 = c[0]; 
(void)({ const Value t84434 = p2_43600; ({ const Value t84435[] = {Value(0.0), Value(0.0), Value(0.3), Value(0.32), TX(3993), Value(1.0), Value(0.015)}; invoke(t84434, NM(165), SITE(54027), t84435, uint32_t(7)); }); });
(void)({ const Value t84436 = p2_43600; ({ const Value t84437[] = {Value(0.03), Value(0.08), Value(0.24), Value(0.21), TX(3996)}; invoke(t84436, NM(165), SITE(54028), t84437, uint32_t(5)); }); });
if (!equal(get(s2_43583, NM(2262), SITE(54029)), Value(1.0))) {
(void)({ const Value t84438 = p2_43600; ({ const Value t84439[] = {Value(0.09), Value(0.13), Value(function(w5673, "", 1, {}, 2)), Value((-0.75))}; invoke(t84438, NM(463), SITE(54030), t84439, uint32_t(4)); }); });
}
(void)({ const Value t84440 = p2_43600; ({ const Value t84441[] = {TX(3997), Value(0.15), Value(0.025), Value(0.05), TX(400)}; invoke(t84440, NM(160), SITE(54031), t84441, uint32_t(5)); }); });
return undefined;
}
// function 164564
Value w5674(const Call& c) { (void)c;   const Value s2_43583 = c.fn->held_()[0];  Value p2_43602 = c[0]; 
return f5677(p2_43602, ({ const Value t84443 = get(s2_43583, NM(1917), SITE(54032)); !t84443.none() ? t84443 : Value(0.4); }));
}
// function 164897
Value w5694(const Call& c) { Globals& G = *now_; (void)c;   const bool clu_43674 = truthy(c.fn->held_()[0]); const Value t_43676 = c.fn->held_()[1];  Value p2_43682 = c[0]; 
return (clu_43674 ? ({ const Value t84591[] = {p2_43682, made(SHAPE(894), {Value(less(t_43676, Value(2.5), 1))})}; call(G.clutch_1805, undefined, t84591, uint32_t(2)); }) : ({ const Value t84592[] = {p2_43682}; call(G.gears_1842, undefined, t84592, uint32_t(1)); }));
}
// hang2 165278
Value f5732(Value id_43836, Value f3_43837, Value p_43787, Value X_43782, Value B13_43786, Value k_43781, Value P16_43779) { 
Value q3_43838 = f5731(id_43836, P16_43779);
if (truthy(q3_43838)) {
(void)({ const Value t84901 = p_43787; ({ const Value t84902[] = {({ const Value t84903[] = {get(q3_43838, NM(7), SITE(54285))}; call(X_43782, undefined, t84903, uint32_t(1)); }), Value((num(B13_43786) - (num(get(q3_43838, NM(8), SITE(54286))) * num(k_43781)))), f3_43837}; invoke(t84901, NM(54), SITE(54287), t84902, uint32_t(3)); }); });
}
return undefined;
}
// function 166123
Value w5798(const Call& c) { Globals& G = *now_; (void)c;   const Value up6_44068 = c.fn->held_()[0];  Value p2_44081 = c[0]; 
(void)({ const Value t85511 = p2_44081; ({ const Value t85512[] = {Value(0.0), Value(0.0), Value(0.6), listed({Value(230.0), Value(236.0), Value(250.0)}), Value(0.3)}; invoke(t85511, NM(245), SITE(54625), t85512, uint32_t(5)); }); });
(void)({ const Value t85513 = p2_44081; ({ const Value t85514[] = {Value(0.0), Value(0.0), Value(0.14), TX(4184), Value(0.0)}; invoke(t85513, NM(150), SITE(54626), t85514, uint32_t(5)); }); });
(void)({ const Value t85515 = p2_44081; ({ const Value t85516[] = {Value(0.05), Value(0.03), Value(0.12), ({ const Value t85517[] = {up6_44068}; call(G.css11_5498, undefined, t85517, uint32_t(1)); }), Value(0.0)}; invoke(t85515, NM(150), SITE(54627), t85516, uint32_t(5)); }); });
return undefined;
}
// still10 166819
Value f5842(Value x_44213, Value V5_44214, Value P16_44215, Value s2_44216, Value shop2_44217) { Globals& G = *now_; 
if (truthy(get(P16_44215, NM(585), SITE(54852)))) {
return f5797(x_44213, V5_44214, P16_44215, s2_44216);
}
const Value t86040 = V5_44214; needObject(t86040); Value k_44218 = get(t86040, NM(87), SITE(54853)); Value X_44219 = get(t86040, NM(122), SITE(54854)); Value g_44220 = get(t86040, NM(8), SITE(54855)); Value w_44221 = get(t86040, NM(4), SITE(54856)); Value h4_44222 = get(t86040, NM(209), SITE(54857)); Value B13_44223 = get(V5_44214, NM(127), SITE(54858)); Value p_44224 = ({ const Value t86041[] = {x_44213, k_44218}; construct(G.Pen2_1783, t86041, uint32_t(2)); }); Value R5_44225 = ({ const Value t86042[] = {Value(41.0)}; call(G.rng5_5516, undefined, t86042, uint32_t(1)); }); Value H6_44226 = get(P16_44215, NM(227), SITE(54859)); double top3_44227 = (num(B13_44223) - (G.HIGH8_5518 * num(k_44218))); double y02_44228 = Jmax(0.0, top3_44227);
Value G17_44229 = undefined;
(void)({ const Value t86043 = TX(4274); set(x_44213, NM(27), t86043, SITE(54860)); t86043; });
(void)({ const Value t86044 = x_44213; ({ const Value t86045[] = {Value(0.0), Value(y02_44228), w_44221, Value((num(B13_44223) - y02_44228))}; invoke(t86044, NM(46), SITE(54861), t86045, uint32_t(4)); }); });
double bh_44230 = (0.2 * num(k_44218)); double bw_44231 = (0.4 * num(k_44218));
{ double r_44235 = 0.0;
for (; ({ double t86047 = (r_44235 * bh_44230); (t86047 < (num(B13_44223) - y02_44228)); }); (r_44235 = (r_44235 + 1.0))) {
{ double q2_44236 = (-1.0);
for (; ({ double t86049 = (q2_44236 * bw_44231); less(Value(t86049), add(w_44221, Value(bw_44231)), 0); }); (q2_44236 = (q2_44236 + 1.0))) {
{
double a2_44237 = ({ double t86050 = (q2_44236 * bw_44231); (t86050 + (truthy(double(i32(r_44235) & i32(1.0))) ? (bw_44231 / 2.0) : 0.0)); }); double b_44238 = (num(B13_44223) - ((r_44235 + 1.0) * bh_44230)); Value u_44239 = call(R5_44225, undefined, nullptr, uint32_t(0)); bool hi_44240 = ((((r_44235 + 1.0) * 0.2) > 2.05) && !(Jmod(({ double t86051 = (r_44235 * 7.0); (t86051 + (q2_44236 * 13.0)); }), 5.0) == 0.0));
(void)({ const Value t86052 = (hi_44240 ? glue({TX(2494), Value(double(i32((128.0 + (num(u_44239) * 16.0))) | i32(0.0))), TX(1), Value(double(i32((125.0 + (num(u_44239) * 14.0))) | i32(0.0))), TX(1), Value(double(i32((118.0 + (num(u_44239) * 14.0))) | i32(0.0))), TX(22)}) : glue({TX(2494), Value(double(i32((184.0 + (num(u_44239) * 14.0))) | i32(0.0))), TX(1), Value(double(i32((182.0 + (num(u_44239) * 13.0))) | i32(0.0))), TX(1), Value(double(i32((170.0 + (num(u_44239) * 14.0))) | i32(0.0))), TX(22)})); set(x_44213, NM(27), t86052, SITE(54862)); t86052; });
(void)({ const Value t86053 = x_44213; ({ const Value t86054[] = {Value((a2_44237 + 0.6)), Value((b_44238 + 0.6)), Value((bw_44231 - 1.2)), Value((bh_44230 - 1.2))}; invoke(t86053, NM(46), SITE(54863), t86054, uint32_t(4)); }); });
}
} }
} }
(void)(G17_44229 = ({ const Value t86055 = x_44213; ({ const Value t86056[] = {Value(0.0), Value(y02_44228), Value(0.0), B13_44223}; invoke(t86055, NM(300), SITE(54864), t86056, uint32_t(4)); }); }));
(void)({ const Value t86057 = G17_44229; ({ const Value t86058[] = {Value(0.0), TX(4275)}; invoke(t86057, NM(45), SITE(54865), t86058, uint32_t(2)); }); });
(void)({ const Value t86059 = G17_44229; ({ const Value t86060[] = {Value(0.35), TX(4276)}; invoke(t86059, NM(45), SITE(54866), t86060, uint32_t(2)); }); });
(void)({ const Value t86061 = G17_44229; ({ const Value t86062[] = {Value(0.8), TX(4277)}; invoke(t86061, NM(45), SITE(54867), t86062, uint32_t(2)); }); });
(void)({ const Value t86063 = G17_44229; ({ const Value t86064[] = {Value(1.0), TX(1684)}; invoke(t86063, NM(45), SITE(54868), t86064, uint32_t(2)); }); });
(void)({ const Value t86065 = G17_44229; set(x_44213, NM(27), t86065, SITE(54869)); t86065; });
(void)({ const Value t86066 = x_44213; ({ const Value t86067[] = {Value(0.0), Value(y02_44228), w_44221, Value((num(B13_44223) - y02_44228))}; invoke(t86066, NM(46), SITE(54870), t86067, uint32_t(4)); }); });
if (!truthy(({ const Value t86068[] = {H6_44226, TX(4278)}; call(G.has9_5526, undefined, t86068, uint32_t(2)); }))) {
{
(void)(G17_44229 = ({ const Value t86069 = x_44213; ({ const Value t86070[] = {({ const Value t86071[] = {get(P16_44215, NM(292), SITE(54871))}; call(X_44219, undefined, t86071, uint32_t(1)); }), Value((num(B13_44223) - (2.1 * num(k_44218)))), Value((0.1 * num(k_44218))), ({ const Value t86072[] = {get(P16_44215, NM(292), SITE(54872))}; call(X_44219, undefined, t86072, uint32_t(1)); }), Value((num(B13_44223) - (1.6 * num(k_44218)))), Value((4.2 * num(k_44218)))}; invoke(t86069, NM(44), SITE(54873), t86070, uint32_t(6)); }); }));
(void)({ const Value t86073 = G17_44229; ({ const Value t86074[] = {Value(0.0), TX(4279)}; invoke(t86073, NM(45), SITE(54874), t86074, uint32_t(2)); }); });
(void)({ const Value t86075 = G17_44229; ({ const Value t86076[] = {Value(1.0), TX(4280)}; invoke(t86075, NM(45), SITE(54875), t86076, uint32_t(2)); }); });
(void)({ const Value t86077 = G17_44229; set(x_44213, NM(27), t86077, SITE(54876)); t86077; });
(void)({ const Value t86078 = x_44213; ({ const Value t86079[] = {Value(0.0), Value(y02_44228), w_44221, Value((num(B13_44223) - y02_44228))}; invoke(t86078, NM(46), SITE(54877), t86079, uint32_t(4)); }); });
}
}
if ((top3_44227 > 0.0)) {
{
(void)({ const Value t86080 = TX(4281); set(x_44213, NM(27), t86080, SITE(54878)); t86080; });
(void)({ const Value t86081 = x_44213; ({ const Value t86082[] = {Value(0.0), Value(0.0), w_44221, Value(top3_44227)}; invoke(t86081, NM(46), SITE(54879), t86082, uint32_t(4)); }); });
(void)({ const Value t86083 = p_44224; ({ const Value t86084[] = {Value(0.0), Value(top3_44227), Value(function(w5843, "", 1, {w_44221, k_44218, Value(top3_44227), X_44219, P16_44215}, 2))}; invoke(t86083, NM(54), SITE(54880), t86084, uint32_t(3)); }); });
(void)({ const Value t86085 = p_44224; ({ const Value t86086[] = {({ const Value t86087[] = {get(P16_44215, NM(167), SITE(54881))}; call(X_44219, undefined, t86087, uint32_t(1)); }), Value((top3_44227 + (0.02 * num(k_44218)))), Value(function(w5844, "", 1, {Value(top3_44227), k_44218, s2_44216}, 2))}; invoke(t86085, NM(54), SITE(54882), t86086, uint32_t(3)); }); });
}
}
(void)({ const Value t86088 = p_44224; ({ const Value t86089[] = {Value(0.0), Value(top3_44227), Value(function(w5848, "", 1, {w_44221, k_44218, X_44219, P16_44215}, 2))}; invoke(t86088, NM(54), SITE(54883), t86089, uint32_t(3)); }); });
(void)(G17_44229 = ({ const Value t86090 = x_44213; ({ const Value t86091[] = {Value(0.0), B13_44223, Value(0.0), g_44220}; invoke(t86090, NM(300), SITE(54884), t86091, uint32_t(4)); }); }));
(void)({ const Value t86092 = G17_44229; ({ const Value t86093[] = {Value(0.0), TX(4282)}; invoke(t86092, NM(45), SITE(54885), t86093, uint32_t(2)); }); });
(void)({ const Value t86094 = G17_44229; ({ const Value t86095[] = {Value(1.0), TX(4283)}; invoke(t86094, NM(45), SITE(54886), t86095, uint32_t(2)); }); });
(void)({ const Value t86096 = G17_44229; set(x_44213, NM(27), t86096, SITE(54887)); t86096; });
(void)({ const Value t86097 = x_44213; ({ const Value t86098[] = {Value(0.0), B13_44223, w_44221, Value((num(g_44220) - num(B13_44223)))}; invoke(t86097, NM(46), SITE(54888), t86098, uint32_t(4)); }); });
(void)({ const Value t86099 = TX(4284); set(x_44213, NM(185), t86099, SITE(54889)); t86099; });
(void)({ const double t86100 = Jmax(1.0, (0.008 * num(k_44218))); set(x_44213, NM(189), Value(t86100), SITE(54890)); t86100; });
(void)({ const Value t86101 = x_44213; invoke(t86101, NM(186), SITE(54891), nullptr, uint32_t(0)); });
(void)({ const Value t86102 = x_44213; ({ const Value t86103[] = {({ const Value t86104[] = {Value((num(get(P16_44215, NM(167), SITE(54892))) - 0.5))}; call(X_44219, undefined, t86104, uint32_t(1)); }), B13_44223}; invoke(t86102, NM(193), SITE(54893), t86103, uint32_t(2)); }); });
(void)({ const Value t86105 = x_44213; ({ const Value t86106[] = {({ const Value t86107[] = {Value((num(get(P16_44215, NM(167), SITE(54894))) - 0.42))}; call(X_44219, undefined, t86107, uint32_t(1)); }), add(B13_44223, Value((0.12 * num(k_44218))))}; invoke(t86105, NM(192), SITE(54895), t86106, uint32_t(2)); }); });
(void)({ const Value t86108 = x_44213; ({ const Value t86109[] = {({ const Value t86110[] = {Value((num(get(P16_44215, NM(167), SITE(54896))) - 0.6))}; call(X_44219, undefined, t86110, uint32_t(1)); }), add(B13_44223, Value((0.24 * num(k_44218))))}; invoke(t86108, NM(192), SITE(54897), t86109, uint32_t(2)); }); });
(void)({ const Value t86111 = x_44213; ({ const Value t86112[] = {({ const Value t86113[] = {Value((num(get(P16_44215, NM(167), SITE(54898))) - 0.5))}; call(X_44219, undefined, t86113, uint32_t(1)); }), g_44220}; invoke(t86111, NM(192), SITE(54899), t86112, uint32_t(2)); }); });
(void)({ const Value t86114 = x_44213; ({ const Value t86115[] = {({ const Value t86116[] = {Value((num(get(P16_44215, NM(167), SITE(54900))) - 0.6))}; call(X_44219, undefined, t86116, uint32_t(1)); }), add(B13_44223, Value((0.24 * num(k_44218))))}; invoke(t86114, NM(193), SITE(54901), t86115, uint32_t(2)); }); });
(void)({ const Value t86117 = x_44213; ({ const Value t86118[] = {({ const Value t86119[] = {Value((num(get(P16_44215, NM(167), SITE(54902))) - 0.95))}; call(X_44219, undefined, t86119, uint32_t(1)); }), add(B13_44223, Value((0.33 * num(k_44218))))}; invoke(t86117, NM(192), SITE(54903), t86118, uint32_t(2)); }); });
(void)({ const Value t86120 = x_44213; invoke(t86120, NM(190), SITE(54904), nullptr, uint32_t(0)); });
(void)({ const Value t86121 = p_44224; ({ const Value t86122[] = {({ const Value t86123[] = {Value((num(get(P16_44215, NM(167), SITE(54905))) - 0.72))}; call(X_44219, undefined, t86123, uint32_t(1)); }), Value((num(g_44220) - (0.12 * num(k_44218)))), Value(function(w5849, "", 1, {}, 2))}; invoke(t86121, NM(54), SITE(54906), t86122, uint32_t(3)); }); });
(void)({ const Value t86124 = TX(4285); set(x_44213, NM(27), t86124, SITE(54907)); t86124; });
for (Walk t86125(listed({listed({add(get(P16_44215, NM(167), SITE(54908)), Value(0.8)), Value(0.2)}), listed({add(get(P16_44215, NM(167), SITE(54909)), Value(1.05)), Value(0.1)}), listed({add(get(P16_44215, NM(210), SITE(54910)), Value(0.2)), Value(0.12)})})); t86125.next();) { const Value t86126 = listOf(t86125.now()); Value a2_44260 = element(t86126, 0.0); Value r_44261 = element(t86126, 1.0);
{
(void)({ const Value t86127 = x_44213; invoke(t86127, NM(186), SITE(54911), nullptr, uint32_t(0)); });
(void)({ const Value t86128 = x_44213; ({ const Value t86129[] = {({ const Value t86130[] = {a2_44260}; call(X_44219, undefined, t86130, uint32_t(1)); }), Value((num(g_44220) - (0.15 * num(k_44218)))), Value((num(r_44261) * num(k_44218))), Value((0.035 * num(k_44218))), Value(0.0), Value(0.0), G.TAU73_5508}; invoke(t86128, NM(187), SITE(54912), t86129, uint32_t(7)); }); });
(void)({ const Value t86131 = x_44213; invoke(t86131, NM(188), SITE(54913), nullptr, uint32_t(0)); });
}
}
if (less(get(H6_44226, NM(2052), SITE(54914)), Value(40.0), 1)) {
{
(void)({ const Value t86132 = TX(4286); set(x_44213, NM(27), t86132, SITE(54915)); t86132; });
(void)({ const Value t86133 = x_44213; invoke(t86133, NM(186), SITE(54916), nullptr, uint32_t(0)); });
(void)({ const Value t86134 = x_44213; ({ const Value t86135[] = {({ const Value t86136[] = {add(get(P16_44215, NM(167), SITE(54917)), Value(0.9))}; call(X_44219, undefined, t86136, uint32_t(1)); }), Value((num(g_44220) - (0.16 * num(k_44218)))), Value((0.16 * num(k_44218))), Value((0.04 * num(k_44218))), Value(0.1), Value(0.0), G.TAU73_5508}; invoke(t86134, NM(187), SITE(54918), t86135, uint32_t(7)); }); });
(void)({ const Value t86137 = x_44213; invoke(t86137, NM(188), SITE(54919), nullptr, uint32_t(0)); });
}
}
(void)(G17_44229 = ({ const Value t86138 = x_44213; ({ const Value t86139[] = {Value(0.0), g_44220, Value(0.0), h4_44222}; invoke(t86138, NM(300), SITE(54920), t86139, uint32_t(4)); }); }));
(void)({ const Value t86140 = G17_44229; ({ const Value t86141[] = {Value(0.0), TX(4287)}; invoke(t86140, NM(45), SITE(54921), t86141, uint32_t(2)); }); });
(void)({ const Value t86142 = G17_44229; ({ const Value t86143[] = {Value(1.0), TX(4288)}; invoke(t86142, NM(45), SITE(54922), t86143, uint32_t(2)); }); });
(void)({ const Value t86144 = G17_44229; set(x_44213, NM(27), t86144, SITE(54923)); t86144; });
(void)({ const Value t86145 = x_44213; ({ const Value t86146[] = {Value(0.0), g_44220, w_44221, Value((0.12 * num(k_44218)))}; invoke(t86145, NM(46), SITE(54924), t86146, uint32_t(4)); }); });
(void)(G17_44229 = ({ const Value t86147 = x_44213; ({ const Value t86148[] = {Value(0.0), g_44220, Value(0.0), h4_44222}; invoke(t86147, NM(300), SITE(54925), t86148, uint32_t(4)); }); }));
(void)({ const Value t86149 = G17_44229; ({ const Value t86150[] = {Value(0.0), TX(4289)}; invoke(t86149, NM(45), SITE(54926), t86150, uint32_t(2)); }); });
(void)({ const Value t86151 = G17_44229; ({ const Value t86152[] = {Value(1.0), TX(4290)}; invoke(t86151, NM(45), SITE(54927), t86152, uint32_t(2)); }); });
(void)({ const Value t86153 = G17_44229; set(x_44213, NM(27), t86153, SITE(54928)); t86153; });
(void)({ const Value t86154 = x_44213; ({ const Value t86155[] = {Value(0.0), add(g_44220, Value((0.12 * num(k_44218)))), w_44221, h4_44222}; invoke(t86154, NM(46), SITE(54929), t86155, uint32_t(4)); }); });
{ double n3_44262 = double(i32(((num(w_44221) * (num(h4_44222) - num(g_44220))) / 60.0)) | i32(0.0));
for (; truthy(({ const double t86157 = n3_44262; n3_44262 = (t86157 - 1.0); t86157; })); ) {
{
(void)({ const Value t86159 = ({ Value t86158 = listed({TX(4291), TX(3946)}); element(t86158, double(i32(n3_44262) & i32(1.0))); }); set(x_44213, NM(27), t86159, SITE(54930)); t86159; });
(void)({ const Value t86160 = x_44213; ({ const Value t86161[] = {Value((num(call(R5_44225, undefined, nullptr, uint32_t(0))) * num(w_44221))), ({ Value t86163 = add(g_44220, Value((0.13 * num(k_44218)))); add(t86163, Value(({ Value t86162 = call(R5_44225, undefined, nullptr, uint32_t(0)); (num(t86162) * (num(h4_44222) - num(g_44220))); }))); }), Value((1.0 + (num(call(R5_44225, undefined, nullptr, uint32_t(0))) * 2.0))), add(Value(1.0), call(R5_44225, undefined, nullptr, uint32_t(0)))}; invoke(t86160, NM(46), SITE(54931), t86161, uint32_t(4)); }); });
}
} }
(void)({ const Value t86164 = TX(4292); set(x_44213, NM(27), t86164, SITE(54932)); t86164; });
(void)({ const Value t86165 = x_44213; ({ const Value t86166[] = {Value(0.0), g_44220, w_44221, Value(1.0)}; invoke(t86165, NM(46), SITE(54933), t86166, uint32_t(4)); }); });
(void)({ const Value t86167 = p_44224; ({ const Value t86168[] = {({ const Value t86169[] = {Value((num(get(P16_44215, NM(167), SITE(54934))) - 1.5))}; call(X_44219, undefined, t86169, uint32_t(1)); }), add(g_44220, Value((0.3 * num(k_44218)))), Value(function(w5850, "", 1, {}, 2))}; invoke(t86167, NM(54), SITE(54935), t86168, uint32_t(3)); }); });
(void)({ const Value t86170 = p_44224; ({ const Value t86171[] = {({ const Value t86172[] = {add(get(P16_44215, NM(165), SITE(54936)), Value(0.6))}; call(X_44219, undefined, t86172, uint32_t(1)); }), add(g_44220, Value((0.32 * num(k_44218)))), Value(function(w5851, "", 1, {}, 2))}; invoke(t86170, NM(54), SITE(54937), t86171, uint32_t(3)); }); });
Value sh3_44234 = Value(function(w5854, "sh3", 1, {}, 2));
(void)f5853(TX(3870), Value(function(w5855, "", 1, {}, 2)), p_44224, X_44219, B13_44223, k_44218, P16_44215);
(void)f5853(TX(3871), Value(function(w5856, "", 1, {s2_44216}, 2)), p_44224, X_44219, B13_44223, k_44218, P16_44215);
(void)f5853(TX(200), sh3_44234, p_44224, X_44219, B13_44223, k_44218, P16_44215);
(void)({ const Value t86175 = ({ const Value t86173 = get(H6_44226, NM(1402), SITE(54938)); ({ const Value t86174[] = {Value((-2.0))}; invoke(t86173, NM(237), SITE(54939), t86174, uint32_t(1)); }); }); ({ const Value t86176[] = {Value(function(w5858, "", 2, {p_44224, X_44219, B13_44223, k_44218, P16_44215}, 2))}; invoke(t86175, NM(21), SITE(54940), t86176, uint32_t(1)); }); });
{ Box* n3_44276 = box(Value(0.0));
for (bool t86177 = false;; t86177 = true) { if (t86177) { n3_44276 = box(n3_44276->v); (n3_44276->v = Value((num(n3_44276->v) + 1.0)));
 } if (!less(n3_44276->v, Value(5.0), 0)) break;
(void)({ Value t86178 = add(TX(966), n3_44276->v); f5853(t86178, Value(function(w5859, "", 1, {H6_44226, Value(reinterpret_cast<uint64_t>(n3_44276), 0)}, 2)), p_44224, X_44219, B13_44223, k_44218, P16_44215); });
} }
if (!truthy(get(H6_44226, NM(2117), SITE(54941)))) {
(void)({ const Value t86179 = p_44224; ({ const Value t86180[] = {({ const Value t86181[] = {add(get(get(get(P16_44215, NM(54), SITE(54942)), NM(1015), SITE(54943)), NM(7), SITE(54944)), Value(1.18))}; call(X_44219, undefined, t86181, uint32_t(1)); }), Value((num(B13_44223) - (1.93 * num(k_44218)))), Value(function(w5861, "", 1, {}, 2))}; invoke(t86179, NM(54), SITE(54945), t86180, uint32_t(3)); }); });
}
if (!truthy(lengthOf(get(H6_44226, NM(1402), SITE(54946)), SITE(54947)))) {
(void)({ const Value t86182 = p_44224; ({ const Value t86183[] = {({ const Value t86184[] = {add(get(get(get(P16_44215, NM(54), SITE(54948)), NM(1015), SITE(54949)), NM(7), SITE(54950)), Value(0.16))}; call(X_44219, undefined, t86184, uint32_t(1)); }), Value((num(B13_44223) - (1.93 * num(k_44218)))), Value(function(w5862, "", 1, {}, 2))}; invoke(t86182, NM(54), SITE(54951), t86183, uint32_t(3)); }); });
}
(void)f5853(TX(3879), sh3_44234, p_44224, X_44219, B13_44223, k_44218, P16_44215);
(void)f5853(TX(161), Value(function(w5863, "", 1, {}, 2)), p_44224, X_44219, B13_44223, k_44218, P16_44215);
(void)f5853(TX(2710), Value(function(w5864, "", 1, {}, 2)), p_44224, X_44219, B13_44223, k_44218, P16_44215);
(void)f5853(TX(4029), Value(function(w5865, "", 1, {}, 2)), p_44224, X_44219, B13_44223, k_44218, P16_44215);
(void)f5853(TX(4266), Value(function(w5867, "", 1, {H6_44226}, 2)), p_44224, X_44219, B13_44223, k_44218, P16_44215);
(void)f5853(TX(2835), Value(function(w5868, "", 1, {H6_44226}, 2)), p_44224, X_44219, B13_44223, k_44218, P16_44215);
(void)f5853(TX(3115), Value(function(w5869, "", 1, {}, 2)), p_44224, X_44219, B13_44223, k_44218, P16_44215);
(void)f5853(TX(1262), Value(function(w5870, "", 1, {H6_44226}, 2)), p_44224, X_44219, B13_44223, k_44218, P16_44215);
(void)f5853(TX(1914), Value(function(w5871, "", 1, {H6_44226}, 2)), p_44224, X_44219, B13_44223, k_44218, P16_44215);
(void)f5853(TX(4264), Value(function(w5872, "", 1, {}, 2)), p_44224, X_44219, B13_44223, k_44218, P16_44215);
(void)f5853(TX(3865), G.vice_1813, p_44224, X_44219, B13_44223, k_44218, P16_44215);
(void)f5853(TX(4265), Value(function(w5873, "", 1, {H6_44226}, 2)), p_44224, X_44219, B13_44223, k_44218, P16_44215);
(void)f5853(TX(4268), Value(function(w5885, "", 1, {}, 2)), p_44224, X_44219, B13_44223, k_44218, P16_44215);
(void)f5853(TX(40), Value(function(w5886, "", 1, {s2_44216, H6_44226}, 2)), p_44224, X_44219, B13_44223, k_44218, P16_44215);
(void)f5853(TX(261), Value(function(w5889, "", 1, {s2_44216}, 2)), p_44224, X_44219, B13_44223, k_44218, P16_44215);
(void)f5853(TX(1473), Value(function(w5892, "", 1, {}, 2)), p_44224, X_44219, B13_44223, k_44218, P16_44215);
(void)f5853(TX(3984), G.chest2_5532, p_44224, X_44219, B13_44223, k_44218, P16_44215);
if (truthy(f5852(TX(3864), P16_44215))) {
(void)f5853(TX(3864), Value(function(w5894, "", 1, {}, 2)), p_44224, X_44219, B13_44223, k_44218, P16_44215);
}
if (truthy(({ const Value t86185[] = {H6_44226, TX(2247)}; call(G.has9_5526, undefined, t86185, uint32_t(2)); }))) {
(void)({ const Value t86186 = p_44224; ({ const Value t86187[] = {({ const Value t86188[] = {Value((num(get(P16_44215, NM(210), SITE(54952))) - 0.02))}; call(X_44219, undefined, t86188, uint32_t(1)); }), B13_44223, Value(function(w5895, "", 1, {}, 2))}; invoke(t86186, NM(54), SITE(54953), t86187, uint32_t(3)); }); });
} else {
(void)({ const Value t86189 = p_44224; ({ const Value t86190[] = {({ const Value t86191[] = {add(get(P16_44215, NM(210), SITE(54954)), Value(0.02))}; call(X_44219, undefined, t86191, uint32_t(1)); }), Value((num(B13_44223) - (1.18 * num(k_44218)))), Value(function(w5897, "", 1, {}, 2))}; invoke(t86189, NM(54), SITE(54955), t86190, uint32_t(3)); }); });
}
return undefined;
}
Value w5842(const Call& c) { (void)c;  return Value(f5842(c[0], c[1], c[2], c[3], c[4])); }
// function 168337
Value w5982(const Call& c) { (void)c;   const double j_44596 = num(c.fn->held_()[0]);  Value p2_44600 = c[0]; 
{ double n3_44601 = 0.0;
for (; (n3_44601 < 3.0); (n3_44601 = (n3_44601 + 1.0))) {
(void)({ const Value t87199 = p2_44600; ({ const Value t87200[] = {Value(0.0), Value(((0.1 + (n3_44601 * 0.08)) + j_44596)), Value(0.1), Value(0.6), Value(2.5), glue({TX(4487), Value((0.3 - (n3_44601 * 0.08))), TX(22)}), Value(0.012)}; invoke(t87199, NM(202), SITE(55494), t87200, uint32_t(7)); }); });
} }
return undefined;
}
// round14 171683
Value f6250(Value c2_45620, Value d_45621) { Globals& G = *now_; 
const Value t88964 = c2_45620; needObject(t88964); Value P16_45622 = get(t88964, NM(797), SITE(56651)); Value G17_45623 = get(t88964, NM(457), SITE(56652)); Value q2_45624 = ({ Value t88965 = G.SELLERS_5714; element(t88965, get(d_45621, NM(139), SITE(56653))); }); Value a2_45625 = ({ const Value t88966[] = {P16_45622}; call(G.spot4_5716, undefined, t88966, uint32_t(1)); }); Value f3_45626 = get(G17_45623, NM(392), SITE(56654)); Value e_45627 = ({ const Value t88967[] = {G17_45623}; call(G.pipe5_5709, undefined, t88967, uint32_t(1)); }); Value y_45628 = ({ const Value t88968[] = {TX(2967), add(a2_45625, Value(0.1))}; construct(G.Way2_5403, t88968, uint32_t(2)); }); Value X_45629 = add(({ Value t88969 = get(f3_45626, NM(7), SITE(56655)); add(t88969, get(f3_45626, NM(165), SITE(56656))); }), Value(0.2));
(void)({ const Value t88976 = ({ const Value t88974 = ({ const Value t88972 = ({ const Value t88970 = y_45628; ({ const Value t88971[] = {Value((-1.0))}; invoke(t88970, NM(804), SITE(56657), t88971, uint32_t(1)); }); }); ({ const Value t88973[] = {TX(1103), Value(0.7)}; invoke(t88972, NM(1069), SITE(56658), t88973, uint32_t(2)); }); }); ({ const Value t88975[] = {X_45629, Value(1.1)}; invoke(t88974, NM(1065), SITE(56659), t88975, uint32_t(2)); }); }); ({ const Value t88977[] = {Value((-1.0))}; invoke(t88976, NM(804), SITE(56660), t88977, uint32_t(1)); }); });
Value kick_45630 = add(get(y_45628, NM(160), SITE(56661)), Value(0.45));
(void)({ const Value t88994 = ({ const Value t88992 = ({ const Value t88990 = ({ const Value t88988 = ({ const Value t88986 = ({ const Value t88984 = ({ const Value t88982 = ({ const Value t88980 = ({ const Value t88978 = y_45628; ({ const Value t88979[] = {TX(1106), Value(1.2)}; invoke(t88978, NM(1069), SITE(56662), t88979, uint32_t(2)); }); }); ({ const Value t88981[] = {TX(88), Value(0.5)}; invoke(t88980, NM(1069), SITE(56663), t88981, uint32_t(2)); }); }); ({ const Value t88983[] = {TX(1129), Value(2.2)}; invoke(t88982, NM(1069), SITE(56664), t88983, uint32_t(2)); }); }); ({ const Value t88985[] = {get(G17_45623, NM(167), SITE(56665)), Value(1.2)}; invoke(t88984, NM(1065), SITE(56666), t88985, uint32_t(2)); }); }); ({ const Value t88987[] = {Value((-1.0))}; invoke(t88986, NM(804), SITE(56667), t88987, uint32_t(1)); }); }); ({ const Value t88989[] = {TX(1128), Value(1.7)}; invoke(t88988, NM(1069), SITE(56668), t88989, uint32_t(2)); }); }); ({ const Value t88991[] = {add(get(e_45627, NM(7), SITE(56669)), Value(0.35)), Value(1.3)}; invoke(t88990, NM(1065), SITE(56670), t88991, uint32_t(2)); }); }); ({ const Value t88993[] = {Value((-1.0))}; invoke(t88992, NM(804), SITE(56671), t88993, uint32_t(1)); }); }); ({ const Value t88995[] = {TX(1129), Value(2.3)}; invoke(t88994, NM(1069), SITE(56672), t88995, uint32_t(2)); }); });
Value back5_45631 = get(y_45628, NM(160), SITE(56673));
(void)({ const Value t89004 = ({ const Value t89002 = ({ const Value t89000 = ({ const Value t88998 = ({ const Value t88996 = y_45628; ({ const Value t88997[] = {TX(88), Value(0.6)}; invoke(t88996, NM(1069), SITE(56674), t88997, uint32_t(2)); }); }); ({ const Value t88999[] = {a2_45625, Value(1.6)}; invoke(t88998, NM(1065), SITE(56675), t88999, uint32_t(2)); }); }); ({ const Value t89001[] = {Value(1.0)}; invoke(t89000, NM(804), SITE(56676), t89001, uint32_t(1)); }); }); ({ const Value t89003[] = {TX(1290), Value(3.4)}; invoke(t89002, NM(1069), SITE(56677), t89003, uint32_t(2)); }); }); invoke(t89004, NM(76), SITE(56678), nullptr, uint32_t(0)); });
Value A3_45632 = add(kick_45630, Value(1.6)); Value B13_45633 = add(A3_45632, Value(3.0)); Value C6_45634 = add(B13_45633, Value(2.7)); Value D10_45635 = add(C6_45634, Value(2.7)); Value len2_45636 = add(D10_45635, Value(3.2)); double sill3_45637 = Jmax(0.5, num(add(get(G17_45623, NM(717), SITE(56679)), Value(0.28))));
return made(SHAPE(929), {len2_45636, listed({A3_45632, B13_45633, C6_45634, D10_45635}), Value(function(w6251, "view", 1, {A3_45632, B13_45633, f3_45626, G17_45623, C6_45634, Value(sill3_45637), D10_45635, e_45627, P16_45622}, 2)), listed({listed({add(kick_45630, Value(0.5)), get(q2_45624, NM(700), SITE(56680)), get(q2_45624, NM(50), SITE(56681))})}), ({ Arr* t89005 = array(4); t89005->push(listed({Value(0.1), TX(4480), Value(0.0), Value(0.5), len2_45636})); t89005->push(listed({kick_45630, TX(4498), Value(0.0), Value(0.6)})); spread(t89005, (truthy(get(q2_45624, NM(2345), SITE(56682))) ? listed({listed({kick_45630, TX(1569), Value(0.0), Value(0.9)})}) : Value(array()))); spread(t89005, (truthy(get(q2_45624, NM(558), SITE(56683))) ? listed({listed({kick_45630, TX(1316), Value(0.0), Value(0.5), add(kick_45630, Value(1.2))})}) : Value(array()))); Value{t89005}; }), Value(function(w6252, "at", 1, {D10_45635, y_45628, back5_45631, a2_45625, q2_45624, kick_45630, c2_45620, G17_45623, d_45621, A3_45632, B13_45633, f3_45626}, 0))});
}
// sold 171763
Value f6266(Value c2_45705, Value d_45706) { Globals& G = *now_; 
const Value t89136 = c2_45705; needObject(t89136); Value P16_45707 = get(t89136, NM(797), SITE(56796)); Value G17_45708 = get(t89136, NM(457), SITE(56797)); Value a2_45709 = ({ const Value t89137[] = {P16_45707}; call(G.spot4_5716, undefined, t89137, uint32_t(1)); }); bool dealer2_45710 = equal(get(d_45706, NM(700), SITE(56798)), TX(4656)); Value b_45711 = (dealer2_45710 ? TX(4656) : (equal(get(d_45706, NM(700), SITE(56799)), TX(1062)) ? TX(4505) : TX(3400))); Value f3_45712 = get(G17_45708, NM(392), SITE(56800)); Value z_45713 = ({ const Value t89138[] = {b_45711, add(a2_45709, Value(0.2))}; construct(G.Way2_5403, t89138, uint32_t(2)); }); Value X_45714 = add(({ Value t89139 = get(f3_45712, NM(7), SITE(56801)); add(t89139, get(f3_45712, NM(165), SITE(56802))); }), Value(0.2));
(void)({ const Value t89146 = ({ const Value t89144 = ({ const Value t89142 = ({ const Value t89140 = z_45713; ({ const Value t89141[] = {Value((-1.0))}; invoke(t89140, NM(804), SITE(56803), t89141, uint32_t(1)); }); }); ({ const Value t89143[] = {TX(1103), Value(0.8)}; invoke(t89142, NM(1069), SITE(56804), t89143, uint32_t(2)); }); }); ({ const Value t89145[] = {X_45714, Value(1.1)}; invoke(t89144, NM(1065), SITE(56805), t89145, uint32_t(2)); }); }); ({ const Value t89147[] = {Value((-1.0))}; invoke(t89146, NM(804), SITE(56806), t89147, uint32_t(1)); }); });
Value kick_45715 = add(get(z_45713, NM(160), SITE(56807)), Value(0.45));
(void)({ const Value t89154 = ({ const Value t89152 = ({ const Value t89150 = ({ const Value t89148 = z_45713; ({ const Value t89149[] = {TX(1106), Value(1.1)}; invoke(t89148, NM(1069), SITE(56808), t89149, uint32_t(2)); }); }); ({ const Value t89151[] = {(dealer2_45710 ? TX(1270) : TX(1129)), Value(2.0), (dealer2_45710 ? made(SHAPE(140), {TX(120)}) : Value(object()))}; invoke(t89150, NM(1069), SITE(56809), t89151, uint32_t(3)); }); }); ({ const Value t89153[] = {a2_45709, Value(1.2)}; invoke(t89152, NM(1065), SITE(56810), t89153, uint32_t(2)); }); }); ({ const Value t89155[] = {Value(1.0)}; invoke(t89154, NM(804), SITE(56811), t89155, uint32_t(1)); }); });
Value t1_45716 = add(get(z_45713, NM(160), SITE(56812)), Value(1.6));
(void)({ const Value t89158 = ({ const Value t89156 = z_45713; ({ const Value t89157[] = {TX(85), Value(1.2)}; invoke(t89156, NM(1069), SITE(56813), t89157, uint32_t(2)); }); }); ({ const Value t89159[] = {TX(88), Value(5.4)}; invoke(t89158, NM(1069), SITE(56814), t89159, uint32_t(2)); }); });
Value t2_45717 = add(t1_45716, Value(3.4)); bool back5_45718 = equal(get(d_45706, NM(700), SITE(56815)), TX(3987)); Value len0_45719 = get(z_45713, NM(160), SITE(56816));
(void)({ const Value t89165 = ({ const Value t89162 = ({ const Value t89160 = z_45713; ({ const Value t89161[] = {Value((-1.0))}; invoke(t89160, NM(804), SITE(56817), t89161, uint32_t(1)); }); }); ({ const Value t89163[] = {(truthy(({ const Value t89164[] = {G17_45708}; call(G.pushed2_5721, undefined, t89164, uint32_t(1)); })) ? Value((num(get(get(G17_45708, NM(392), SITE(56818)), NM(7), SITE(56819))) - 0.25)) : get(G17_45708, NM(167), SITE(56820))), Value(1.6)}; invoke(t89162, NM(1065), SITE(56821), t89163, uint32_t(2)); }); }); ({ const Value t89166[] = {Value(1.0)}; invoke(t89165, NM(76), SITE(56822), t89166, uint32_t(1)); }); });
Value go4_45720 = add(get(z_45713, NM(160), SITE(56823)), Value(0.4)); Value len2_45721 = add(go4_45720, Value(3.4)); Value foot8_45722 = ({ const Value t89167[] = {G17_45708}; call(G.pushed2_5721, undefined, t89167, uint32_t(1)); }); bool girls_45723 = (equal(get(d_45706, NM(700), SITE(56824)), TX(1062)) && !truthy(foot8_45722)); Value line9_45724 = ({ Value t89168 = made(SHAPE(1054), {TX(4657), TX(4658), TX(4659), TX(4660)}); element(t89168, get(d_45706, NM(700), SITE(56825))); });
return made(SHAPE(1052), {len2_45721, ({ const Value t89169[] = {P16_45707, G17_45708}; call(G.look5_5717, undefined, t89169, uint32_t(2)); }), (girls_45723 ? listed({add(kick_45715, Value(2.2))}) : (truthy(foot8_45722) ? null : listed({add(go4_45720, Value(0.1))}))), Value((truthy(foot8_45722) ? 0.0 : (num(len2_45721) - 0.1))), ({ Arr* t89170 = array(2); t89170->push(listed({(back5_45718 ? add(t1_45716, Value(0.9)) : add(kick_45715, Value(0.5))), b_45711, line9_45724})); spread(t89170, (equal(get(d_45706, NM(700), SITE(56826)), TX(1062)) ? listed({listed({add(kick_45715, Value(3.6)), TX(1062), TX(4661)})}) : (dealer2_45710 ? listed({listed({add(t1_45716, Value(1.2)), b_45711, TX(4662)})}) : Value(array())))); Value{t89170}; }), ({ Arr* t89171 = array(4); t89171->push(listed({kick_45715, TX(4498), Value(0.0), Value(0.6)})); t89171->push(listed({t1_45716, TX(1033), Value(2.0), Value(0.7)})); t89171->push(listed({t2_45717, TX(1300), Value(0.0), Value(0.7)})); spread(t89171, (truthy(foot8_45722) ? Value(array()) : listed({listed({get(z_45713, NM(160), SITE(56827)), TX(1414), Value(0.0), Value(0.4)})}))); Value{t89171}; }), Value(function(w6267, "at", 1, {G17_45708, go4_45720, z_45713, a2_45709, t1_45716, kick_45715, t2_45717, Value(back5_45718), Value(dealer2_45710), len0_45719, d_45706, f3_45712, Value(girls_45723), foot8_45722, b_45711, P16_45707}, 0))});
}
// function 171811
Value w6283(const Call& c) { (void)c;     Value q2_45755 = c[0]; 
return get(q2_45755, NM(160), SITE(56899));
}
// at 171849
Value w6290(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_45769 = c.fn->held_()[0]; const Value b_45770 = c.fn->held_()[1]; const double cut3_45771 = num(c.fn->held_()[2]); const Value e_45768 = c.fn->held_()[3];  Value t_45774 = c[0]; 
double j_45775 = (0.006 * std::sin((num(t_45774) * 88.0))); Value men_45776 = listed({made(SHAPE(965), {TX(2967), a2_45769, Value((-1.0)), (less(t_45774, Value(4.0), 0) ? TX(1290) : TX(1155)), t_45774}), made(SHAPE(965), {TX(4420), add(a2_45769, Value(1.2)), Value((-1.0)), (less(t_45774, Value(3.2), 0) ? TX(1103) : TX(4445)), t_45774})});
if (!equal(b_45770, TX(2967))) {
(void)({ const Value t89288 = men_45776; ({ const Value t89289[] = {made(SHAPE(1055), {b_45770, add(a2_45769, Value(0.56)), Value((-1.0)), (less(t_45774, Value(3.4), 0) ? TX(1290) : TX(1155)), Value(Jmax(0.0, (num(t_45774) - 3.4))), Value(1.0)})}; invoke(t89288, NM(2), SITE(56923), t89289, uint32_t(1)); }); });
}
return made(SHAPE(1058), {made(SHAPE(1059), {Value(1.0), Value(true), Value(j_45775)}), men_45776, made(SHAPE(941), {({ const Value t89290[] = {t_45774, Value((cut3_45771 - 0.4)), Value((cut3_45771 + 1.0))}; call(G.S35_5732, undefined, t89290, uint32_t(3)); })}), Value(function(w6291, "fx", 2, {t_45774, e_45768}, 2))});
}
// view 171868
Value w6294(const Call& c) { Globals& G = *now_; (void)c;   const Value G17_45784 = c.fn->held_()[0]; const Value a2_45786 = c.fn->held_()[1];  Value t_45793 = c[0]; 
return listed({Value((num(add(add(get(G17_45784, NM(669), SITE(56936)), a2_45786), Value(1.4))) / 2.0)), ({ const Value t89305[] = {Value(1.5), Value(1.2), ({ const Value t89306[] = {t_45793, Value(2.0), Value(5.0)}; call(G.S35_5732, undefined, t89306, uint32_t(3)); })}; call(G.mix31_5729, undefined, t89305, uint32_t(3)); }), Value(1.12)});
}
// function 172039
Value w6328(const Call& c) { (void)c;     Value c3_45927 = c[0]; 
return Value(!truthy(get(c3_45927, NM(2011), SITE(57101))));
}
// at15 180609
Value f6406(Value e_46254, Value el2_46247, Value key7_46248, Box* box10_46250, Value set8_46251) { Globals& G = *now_; 
Value r_46255 = ({ const Value t90511 = el2_46247; invoke(t90511, NM(11), SITE(58055), nullptr, uint32_t(0)); }); Value z_46256 = call(G.over22_6115, undefined, nullptr, uint32_t(0));
if (truthy(z_46256)) {
{
double d_46260 = ({ Value t90512 = global(NM(10), SITE(58056)); (num(t90512) - num(get(e_46254, NM(2423), SITE(58057)))); });
if (equal(key7_46248, TX(4897))) {
(void)f6410(Value(less(Value(d_46260), add((truthy(box10_46250->v) ? Value(({ double t90514 = ({ Value t90513 = global(NM(10), SITE(58058)); (num(t90513) - num(get(r_46255, NM(13), SITE(58059)))); }); Jmax(t90514, num(get(z_46256, NM(13), SITE(58060)))); })) : get(z_46256, NM(13), SITE(58061))), Value(14.0)), 1)));
}
(void)f6405(Value(Jmax(0.06, Jmin(1.0, (less(Value(d_46260), get(z_46256, NM(215), SITE(58066)), 0) ? ({ double t90517 = ({ double t90515 = G.FIRST5_6114; (t90515 * (d_46260 - G.LOW16_6110)); }); (t90517 / ({ Value t90516 = get(z_46256, NM(215), SITE(58062)); (num(t90516) - G.LOW16_6110); })); }) : ({ double t90522 = G.FIRST5_6114; (t90522 + ({ double t90521 = ({ double t90518 = (1.0 - G.FIRST5_6114); (t90518 * (d_46260 - num(get(z_46256, NM(215), SITE(58063))))); }); (t90521 / ({ double t90520 = ({ Value t90519 = get(z_46256, NM(13), SITE(58064)); (num(t90519) - num(get(z_46256, NM(215), SITE(58065)))); }); (t90520 - G.TOP12_6109); })); })); }))))), key7_46248, el2_46247);
return undefined;
}
}
Value low9_46257 = call(G.unseen_6113, undefined, nullptr, uint32_t(0)); Value y12_46258 = (truthy(low9_46257) ? Value(({ Value t90523 = global(NM(10), SITE(58067)); (num(t90523) - G.LOW16_6110); })) : get(r_46255, NM(1951), SITE(58068))); Value h4_46259 = (truthy(low9_46257) ? Value(({ Value t90524 = call(G.far6_6112, undefined, nullptr, uint32_t(0)); (num(t90524) - G.LOW16_6110); })) : get(r_46255, NM(42), SITE(58069)));
if (equal(key7_46248, TX(4897))) {
(void)f6410(Value(({ Value t90526 = get(e_46254, NM(2423), SITE(58070)); less(t90526, Value(((truthy(box10_46250->v) ? ({ Value t90525 = get(r_46255, NM(13), SITE(58071)); Jmin(num(t90525), (num(y12_46258) - num(h4_46259))); }) : (num(y12_46258) - num(h4_46259))) - 14.0)), 0); })));
}
(void)f6405(Value(Jmax(0.06, Jmin(1.0, ({ double t90527 = (num(y12_46258) - num(get(e_46254, NM(2423), SITE(58072)))); (t90527 / (num(h4_46259) - G.TOP12_6109)); })))), key7_46248, el2_46247);
return undefined;
}
// function 182751
Value w6441(const Call& c) { (void)c;   const Value used_46332 = c.fn->held_()[0];  Value n3_46340 = c[0]; 
return Value(!truthy(({ const Value t91089 = used_46332; ({ const Value t91090[] = {n3_46340}; invoke(t91089, NM(311), SITE(58643), t91090, uint32_t(1)); }); })));
}
// F 149
Value w6502(const Call& c) { (void)c;     Value px3_46494 = c[0]; Value t92031 = c[1]; if (t92031.undef()) t92031 = Value(500.0); Value w_46495 = t92031; 
return glue({w_46495, TX(249), px3_46494, TX(5124)});
}
// block 691
Value w6558(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(({ const Value t92604 = get(get(global(NM(5), SITE(60326)), NM(6), SITE(60327)), NM(18), SITE(60328)); ({ const Value t92605[] = {TX(4899)}; invoke(t92604, NM(2416), SITE(60329), t92605, uint32_t(1)); }); })) ? ({ const Value t92598[] = {Value((num(global(NM(9), SITE(60318))) * 0.372)), Value(330.0), Value(356.0)}; call(G.clamp_34, undefined, t92598, uint32_t(3)); }) : Value(({ Value t92603 = (truthy(get(G.EYE_105, NM(1849), SITE(60321))) ? ({ const Value t92599[] = {Value((num(global(NM(9), SITE(60319))) * 0.337)), Value(280.0), Value(322.0)}; call(G.clamp_34, undefined, t92599, uint32_t(3)); }) : ({ const Value t92600[] = {Value((num(global(NM(9), SITE(60320))) * 0.41)), Value(300.0), Value(392.0)}; call(G.clamp_34, undefined, t92600, uint32_t(3)); })); (num(t92603) - (truthy(({ const Value t92601 = get(get(global(NM(5), SITE(60322)), NM(6), SITE(60323)), NM(18), SITE(60324)); ({ const Value t92602[] = {TX(4901)}; invoke(t92601, NM(2416), SITE(60325), t92602, uint32_t(1)); }); })) ? 14.0 : 0.0)); })));
}
// told 952
Value w6615(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_46870 = c[0]; Value n3_46871 = c[1]; Value l_46872 = c[2]; Value y_46873 = c[3]; Value v_46874 = c[4]; Value grey2_46875 = c[5]; Value close3_46876 = c[6]; 
(void)({ const Value t93013[] = {x_46870, n3_46871, l_46872, y_46873, Value(11.5), grey2_46875}; call(G.label_55, undefined, t93013, uint32_t(6)); });
(void)({ Value t93015 = add(l_46872, Value((truthy(close3_46876) ? 21.0 : 25.0))); Value t93016 = ({ const Value t93014[] = {Value(14.5), Value(600.0)}; call(G.F_31, undefined, t93014, uint32_t(2)); }); f4(x_46870, Value(std::ceil(num(v_46874))), t93015, y_46873, t93016, (less(v_46874, Value(60.0), 1) ? get(G.C_30, NM(39), SITE(60628)) : (less(v_46874, Value(25.0), 1) ? get(G.C_30, NM(32), SITE(60629)) : get(G.C_30, NM(24), SITE(60630)))), TX(13)); });
return undefined;
}
// function 1131
Value w6638(const Call& c) { (void)c;   const double cols3_47011 = num(c.fn->held_()[0]); const Value cw_47017 = c.fn->held_()[1]; const Value one9_47010 = c.fn->held_()[2]; const double y02_47030 = num(c.fn->held_()[3]); const double ch2_47027 = num(c.fn->held_()[4]);  Value i_47038 = c[0]; 
return listed({Value(({ double t93379 = Jmod(num(i_47038), cols3_47011); (t93379 * num(add(cw_47017, Value((truthy(one9_47010) ? 11.0 : 14.0))))); })), Value((y02_47030 + (double(i32((num(i_47038) / cols3_47011)) | i32(0.0)) * ch2_47027)))});
}
// function 3449
Value w6855(const Call& c) { (void)c;   const Value p_48450 = c.fn->held_()[0];  const Value t96786 = listOf(c[0]); Value c2_48466 = element(t96786, 0.0); Value on13_48467 = element(t96786, 1.0); Value i_48468 = c[1]; 
return ({ const Value t96787 = p_48450; ({ const Value t96788[] = {Value((-3.4)), Value(((-52.0) + (num(i_48468) * 26.0))), Value(6.8), Value(9.0), Value(1.2), (truthy(on13_48467) ? c2_48466 : TX(5393))}; invoke(t96787, NM(84), SITE(63106), t96788, uint32_t(6)); }); });
}
// front 5679
Value w7024(const Call& c) { (void)c;     Value p_49401 = c[0]; Value S37_49402 = c[1]; 
Value a2_49403 = ({ const Value t99131 = p_49401; ({ const Value t99132[] = {S37_49402, get(S37_49402, NM(24), SITE(64613))}; invoke(t99131, NM(1428), SITE(64614), t99132, uint32_t(2)); }); }); double c2_49404 = std::cos(num(a2_49403)); double s2_49405 = std::sin(num(a2_49403));
(void)({ const Value t99133 = p_49401; ({ const Value t99134[] = {TX(6142), Value(3.4), Value((c2_49404 * 75.0)), Value(((-11.0) + (s2_49405 * 75.0))), Value((c2_49404 * 86.0)), Value(((-11.0) + (s2_49405 * 86.0)))}; invoke(t99133, NM(49), SITE(64615), t99134, uint32_t(6)); }); });
return undefined;
}
// clip2 5767
Value f7031(Value c2_49449, Value x_49445) { Globals& G = *now_; 
(void)({ const Value t99265 = c2_49449; set(x_49445, NM(185), t99265, SITE(64699)); t99265; });
(void)({ const double t99266 = 2.6; set(x_49445, NM(189), Value(t99266), SITE(64700)); t99266; });
(void)({ const Value t99267 = TX(109); set(x_49445, NM(183), t99267, SITE(64701)); t99267; });
(void)({ const Value t99268 = x_49445; invoke(t99268, NM(186), SITE(64702), nullptr, uint32_t(0)); });
(void)({ const Value t99269 = x_49445; ({ const Value t99270[] = {Value(22.0), Value(3.0)}; invoke(t99269, NM(193), SITE(64703), t99270, uint32_t(2)); }); });
(void)({ const Value t99271 = x_49445; ({ const Value t99272[] = {Value(56.0), Value(3.0)}; invoke(t99271, NM(192), SITE(64704), t99272, uint32_t(2)); }); });
(void)({ const Value t99273 = x_49445; ({ const Value t99274[] = {Value(56.0), Value((-0.6)), Value(3.6), Value((G.PI_126 / 2.0)), Value(((-G.PI_126) / 2.0)), Value(true)}; invoke(t99273, NM(202), SITE(64705), t99274, uint32_t(6)); }); });
(void)({ const Value t99275 = x_49445; ({ const Value t99276[] = {Value((-12.0)), Value((-4.2))}; invoke(t99275, NM(192), SITE(64706), t99276, uint32_t(2)); }); });
(void)({ const Value t99277 = x_49445; ({ const Value t99278[] = {Value((-12.0)), Value(1.0), Value(5.2), Value(((-G.PI_126) / 2.0)), Value((G.PI_126 / 2.0)), Value(true)}; invoke(t99277, NM(202), SITE(64707), t99278, uint32_t(6)); }); });
(void)({ const Value t99279 = x_49445; ({ const Value t99280[] = {Value(68.0), Value(6.2)}; invoke(t99279, NM(192), SITE(64708), t99280, uint32_t(2)); }); });
(void)({ const Value t99281 = x_49445; invoke(t99281, NM(190), SITE(64709), nullptr, uint32_t(0)); });
return undefined;
}
// live 6037
Value w7049(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_49568 = c[0]; Value S37_49569 = c[1]; Value D10_49570 = c[2]; Value v_49571 = c[3]; 
(void)({ const Value t99643 = self; ({ const Value t99644[] = {p_49568, S37_49569, Value(function(w7050, "", 1, {v_49571}, 2))}; invoke(t99643, NM(202), SITE(64931), t99644, uint32_t(3)); }); });
(void)({ const Value t99645 = p_49568; ({ const Value t99646[] = {get(v_49571, NM(38), SITE(64932)), Value(0.0), Value(20.0), Value(46.0), ({ const Value t99647 = v_49571; ({ const Value t99648[] = {TX(6239), TX(6249)}; invoke(t99647, NM(274), SITE(64933), t99648, uint32_t(2)); }); }), TX(6250), made(SHAPE(1200), {Value(40.0), Value(0.06)})}; invoke(t99645, NM(2591), SITE(64934), t99646, uint32_t(7)); }); });
(void)({ const Value t99649 = p_49568; ({ const Value t99650[] = {get(v_49571, NM(1048), SITE(64935)), Value((-64.0)), Value(36.0), Value(21.0), TX(6239), TX(6250), made(SHAPE(1199), {Value(3.0), Value(54.0), Value(0.06)})}; invoke(t99649, NM(2591), SITE(64936), t99650, uint32_t(7)); }); });
(void)({ const Value t99651 = p_49568; ({ const Value t99652[] = {get(v_49571, NM(2592), SITE(64937)), Value((-39.0)), Value(17.0), Value(7.4), TX(6239), made(SHAPE(1209), {TX(5727), Value(700.0), Value(25.0)})}; invoke(t99651, NM(39), SITE(64938), t99652, uint32_t(6)); }); });
(void)({ const Value t99653 = p_49568; ({ const Value t99654[] = {get(v_49571, NM(2612), SITE(64939)), Value(64.0), Value(36.0), Value(17.0), TX(6239), TX(6250), made(SHAPE(1199), {Value(5.0), Value(62.0), Value(0.06)})}; invoke(t99653, NM(2591), SITE(64940), t99654, uint32_t(7)); }); });
(void)({ const Value t99655 = p_49568; ({ const Value t99656[] = {TX(5281), Value(39.0), Value(17.0), Value(7.4), TX(6239), made(SHAPE(1209), {TX(5727), Value(700.0), Value(25.0)})}; invoke(t99655, NM(39), SITE(64941), t99656, uint32_t(6)); }); });
if (((8.0 * num(get(p_49568, NM(87), SITE(64942)))) > 7.4)) {
(void)({ const Value t99657 = p_49568; ({ const Value t99658[] = {(truthy(get(v_49571, NM(81), SITE(64946))) ? Value(Jround(num(({ const Value t99659 = G.U_21; ({ const Value t99660[] = {TX(5050), get(get(v_49571, NM(160), SITE(64943)), NM(2542), SITE(64944))}; invoke(t99659, NM(334), SITE(64945), t99660, uint32_t(2)); }); })))) : TX(2)), Value((-46.0)), Value(60.5), Value(13.0), TX(6239), TX(6250), made(SHAPE(1199), {Value(3.0), Value(34.0), Value(0.06)})}; invoke(t99657, NM(2591), SITE(64947), t99658, uint32_t(7)); }); });
}
if (((8.0 * num(get(p_49568, NM(87), SITE(64948)))) > 7.4)) {
(void)({ const Value t99661 = p_49568; ({ const Value t99662[] = {(truthy(get(v_49571, NM(81), SITE(64952))) ? Value(Jround(num(({ const Value t99663 = G.U_21; ({ const Value t99664[] = {TX(5050), get(get(v_49571, NM(160), SITE(64949)), NM(2394), SITE(64950))}; invoke(t99663, NM(334), SITE(64951), t99664, uint32_t(2)); }); })))) : TX(2)), Value(60.0), Value(60.5), Value(13.0), TX(6239), TX(6250), made(SHAPE(1199), {Value(3.0), Value(34.0), Value(0.06)})}; invoke(t99661, NM(2591), SITE(64953), t99662, uint32_t(7)); }); });
}
for (Walk t99665(listed({Value((-1.0)), Value(1.0)})); t99665.next();) { Value m3_49573 = t99665.now();
(void)({ const Value t99666 = p_49568; ({ const Value t99667[] = {Value((num(m3_49573) * 118.0)), Value((-58.0)), Value(8.0), TX(6251), get(v_49571, NM(277), SITE(64954)), TX(6252)}; invoke(t99666, NM(292), SITE(64955), t99667, uint32_t(6)); }); });
}
return undefined;
}
// function 6308
Value w7084(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value p_49688 = c.fn->held_()[0];  Value i_49696 = c[0]; Value f3_49697 = c[1]; 
return ({ const Value t100041 = self; ({ const Value t100042[] = {p_49688, Value(1.0), f3_49697, TX(6316), Value(14.0)}; invoke(t100041, NM(1641), SITE(65199), t100042, uint32_t(5)); }); });
}
// pos 6513
Value w7113(const Call& c) { (void)c; Value self = c.self;    Value S37_49802 = c[0]; Value r_49803 = c[1]; Value now4_49804 = c[2]; 
const Value t100332 = listOf(({ const Value t100330 = self; ({ const Value t100331[] = {S37_49802, r_49803, now4_49804}; invoke(t100330, NM(276), SITE(65395), t100331, uint32_t(3)); }); })); Value a2_49805 = element(t100332, 0.0); Value y_49806 = element(t100332, 1.0);
return ((std::fabs(num(a2_49805)) > 1.3) ? null : listed({Value(6.0), y_49806, Value(1.0), Value(0.0)}));
}
// function 6585
Value w7122(const Call& c) { (void)c;   const Value p_49833 = c.fn->held_()[0]; const Value f3_49837 = c.fn->held_()[1];  Value i_49840 = c[0]; Value q2_49841 = c[1]; 
return ({ const Value t100440 = p_49833; ({ const Value t100441[] = {Value((78.0 + (num(i_49840) * 7.8))), Value(6.0), Value(6.0), Value(13.0), (less(q2_49841, f3_49837, 0) ? TX(6384) : TX(6378))}; invoke(t100440, NM(250), SITE(65470), t100441, uint32_t(5)); }); });
}
// on 7460
Value w7216(const Call& c) { Globals& G = *now_; (void)c;     Value p_50330 = c[0]; Value v_50331 = c[1]; Value t_50332 = c[2]; Value c2_50333 = c[3]; Value D10_50334 = c[4]; 
if (truthy(get(D10_50334, NM(133), SITE(66581)))) {
{
(void)({ const Value t101556 = p_50330; ({ const Value t101557[] = {get(v_50331, NM(1048), SITE(66582)), Value(20.0), Value((-2.6)), Value(4.0), TX(5945), G.LEAN_195}; invoke(t101556, NM(2510), SITE(66583), t101557, uint32_t(6)); }); });
(void)({ const Value t101558 = p_50330; ({ const Value t101559[] = {get(G.U_21, NM(153), SITE(66584)), Value(20.0), Value(1.6), Value(1.15), TX(6455)}; invoke(t101558, NM(2628), SITE(66585), t101559, uint32_t(5)); }); });
(void)({ const Value t101560[] = {p_50330, v_50331, Value((-26.0)), Value((-4.0)), Value(10.0), TX(6456), TX(6454), Value(3.1)}; call(G.TEMPS_208, undefined, t101560, uint32_t(8)); });
(void)({ const Value t101561 = D10_50334; ({ const Value t101562[] = {p_50330, TX(5186), Value(20.0), Value(5.4), Value(1.25), TX(6455)}; invoke(t101561, NM(589), SITE(66586), t101562, uint32_t(6)); }); });
return undefined;
}
}
double r_50335 = 9.2; double y_50336 = (-0.4); double q2_50338 = ({ Value t101563 = get(v_50331, NM(0), SITE(66587)); (num(t101563) / num(get(v_50331, NM(256), SITE(66588)))); });
(void)({ const Value t101564[] = {p_50330, Value(0.0), Value(y_50336), Value(7.9), Value(9.1), f7217(0.0), f7217(({ Value t101565 = get(v_50331, NM(24), SITE(66589)); (num(t101565) / num(get(v_50331, NM(256), SITE(66590)))); })), TX(505)}; call(G.wedge_209, undefined, t101564, uint32_t(8)); });
(void)({ const Value t101566[] = {p_50330, Value(0.0), Value(y_50336), Value(7.9), Value(9.1), f7217(({ Value t101567 = get(v_50331, NM(24), SITE(66591)); (num(t101567) / num(get(v_50331, NM(256), SITE(66592)))); })), f7217(1.0), TX(6457)}; call(G.wedge_209, undefined, t101566, uint32_t(8)); });
if ((q2_50338 > 0.004)) {
(void)({ const Value t101568[] = {p_50330, Value(0.0), Value(y_50336), Value(7.9), Value(9.1), f7217(0.0), f7217(q2_50338), (({ Value t101569 = get(v_50331, NM(0), SITE(66593)); less(t101569, get(v_50331, NM(24), SITE(66594)), 1); }) ? TX(5954) : TX(5957))}; call(G.wedge_209, undefined, t101568, uint32_t(8)); });
}
{ double i_50340 = 0.0;
for (; ({ double t101571 = i_50340; (t101571 <= (num(get(v_50331, NM(256), SITE(66595))) / 1000.0)); }); (i_50340 = (i_50340 + 1.0))) {
{
Value g_50341 = f7217(({ double t101572 = (i_50340 * 1000.0); (t101572 / num(get(v_50331, NM(256), SITE(66596)))); })); double C6_50342 = std::cos(num(g_50341)); double s2_50343 = std::sin(num(g_50341));
(void)({ const Value t101573 = p_50330; ({ const Value t101574[] = {TX(473), Value(0.28), Value((C6_50342 * 7.8)), Value((y_50336 + (s2_50343 * 7.8))), Value((C6_50342 * 9.2)), Value((y_50336 + (s2_50343 * 9.2)))}; invoke(t101573, NM(49), SITE(66597), t101574, uint32_t(6)); }); });
(void)({ const Value t101575 = p_50330; ({ const Value t101576[] = {Value(i_50340), Value((C6_50342 * 6.7)), Value((y_50336 + (s2_50343 * 6.7))), Value(1.05), (({ double t101577 = (i_50340 * 1000.0); less(Value(t101577), get(v_50331, NM(24), SITE(66598)), 3); }) ? TX(5375) : TX(3842)), G.LEAN_195}; invoke(t101575, NM(2510), SITE(66599), t101576, uint32_t(6)); }); });
}
} }
(void)({ const Value t101578 = p_50330; ({ const Value t101579[] = {get(v_50331, NM(38), SITE(66600)), Value(0.0), Value((y_50336 - 0.2)), Value(5.4), TX(5912), made(SHAPE(1189), {Value(0.62), Value(0.15), Value(0.35), Value(0.2)})}; invoke(t101578, NM(2510), SITE(66601), t101579, uint32_t(6)); }); });
(void)({ const Value t101580 = p_50330; ({ const Value t101581[] = {get(v_50331, NM(1048), SITE(66602)), Value(19.0), Value((-2.6)), Value(4.0), TX(5945), G.LEAN_195}; invoke(t101580, NM(2510), SITE(66603), t101581, uint32_t(6)); }); });
(void)({ const Value t101582 = p_50330; ({ const Value t101583[] = {get(G.U_21, NM(153), SITE(66604)), Value(19.0), Value(1.6), Value(1.15), TX(6455)}; invoke(t101582, NM(2628), SITE(66605), t101583, uint32_t(5)); }); });
(void)({ const Value t101584[] = {p_50330, v_50331, Value((-25.4)), Value((-4.0)), Value(11.0), TX(6456), TX(6454), Value(3.1)}; call(G.TEMPS_208, undefined, t101584, uint32_t(8)); });
(void)({ const Value t101585 = D10_50334; ({ const Value t101586[] = {p_50330, TX(5186), Value(19.0), Value(5.4), Value(1.25), TX(6455)}; invoke(t101585, NM(589), SITE(66606), t101586, uint32_t(6)); }); });
return undefined;
}
// tints 8104
Value w7287(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t102197 = get(self, NM(198), SITE(67189)); ({ const Value t102198[] = {Value(function(w7288, "", 1, {}, 2))}; invoke(t102197, NM(16), SITE(67190), t102198, uint32_t(1)); }); });
}
// say 8774
Value w7375(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value words2_50983 = c[0]; 
(void)({ const Value t103229 = self; invoke(t103229, NM(710), SITE(68201), nullptr, uint32_t(0)); });
(void)({ const Value t103230 = words2_50983; set(self, NM(2709), t103230, SITE(68202)); t103230; });
(void)({ const double t103231 = 6.0; set(self, NM(12), Value(t103231), SITE(68203)); t103231; });
return undefined;
}
// clamp4 8868
Value w7388(const Call& c) { (void)c;     Value x_51040 = c[0]; Value t103400 = c[1]; if (t103400.undef()) t103400 = Value(0.0); Value a2_51041 = t103400; Value t103401 = c[2]; if (t103401.undef()) t103401 = Value(1.0); Value b_51042 = t103401; 
return (less(x_51040, a2_51041, 0) ? a2_51041 : (less(x_51040, b_51042, 1) ? b_51042 : x_51040));
}
// within 9582
Value w7448(const Call& c) { Globals& G = *now_; (void)c;     Value L3_51505 = c[0]; Value t104251 = c[1]; if (t104251.undef()) t104251 = null; Value w_51506 = t104251; Value t104252 = c[2]; if (t104252.undef()) t104252 = Value(0.0); Value s2_51507 = t104252; 
double k_51508 = (truthy(w_51506) ? f25(w_51506, s2_51507) : 0.0); Value q2_51509 = ({ const Value t104253 = L3_51505; ({ const Value t104254[] = {listed({Value(255.0), Value(255.0), Value(255.0)})}; invoke(t104253, NM(302), SITE(68972), t104254, uint32_t(1)); }); });
return ({ const Value t104255 = G.LAMPS_322; ({ const Value t104256[] = {Value(function(w7449, "", 2, {q2_51509, Value(k_51508)}, 2))}; invoke(t104255, NM(16), SITE(68973), t104256, uint32_t(1)); }); });
}
// translate 11782
Value w7574(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value x_51898 = c[0]; Value y_51899 = c[1]; 
if (G.held_507) {
(void)call(G.flush_518, undefined, nullptr, uint32_t(0));
}
(void)(G.has_506 = false);
(void)({ const Value t104771 = get(G.P3_491, NM(207), SITE(69318)); ({ const Value t104772[] = {self, x_51898, y_51899}; invoke(t104771, NM(242), SITE(69319), t104772, uint32_t(3)); }); });
return undefined;
}
// sight 12033
Value w7596(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_51981 = c[0]; 
double k_51982 = (-Jround(num(get(i_51981, NM(78), SITE(69446)))));
Value b_51983 = ({ const Value t104896 = get(self, NM(1650), SITE(69447)); ({ const Value t104897[] = {Value((k_51982 + 0.5))}; invoke(t104896, NM(203), SITE(69448), t104897, uint32_t(1)); }); });
if (({ Value t104898 = b_51983; equal(t104898, ({ 0.0; undefined; })); })) {
{
(void)(b_51983 = ({ const Value t104899 = self; ({ const Value t104900[] = {made(SHAPE(1286), {get(i_51981, NM(78), SITE(69449)), TX(222), ({ Obj* t104901 = object(2); copyInto(t104901, ({ Value t104902 = G.KIND3_529; element(t104902, (equal(get(get(get(self, NM(4), SITE(69450)), NM(79), SITE(69451)), NM(50), SITE(69452)), TX(43)) ? TX(6587) : TX(6588))); })); t104901->put(NM(377), Value(1.0)); Value{t104901}; }), Value(330.0), Value((equal(get(get(get(self, NM(4), SITE(69453)), NM(79), SITE(69454)), NM(50), SITE(69455)), TX(43)) ? 172.0 : 136.0)), Value(620.0), Value(k_51982), TX(2)}), Value(0.85)}; invoke(t104899, NM(454), SITE(69456), t104900, uint32_t(2)); }); }));
(void)({ const Value t104903 = get(self, NM(1650), SITE(69457)); ({ const Value t104904[] = {Value((k_51982 + 0.5)), b_51983}; invoke(t104903, NM(206), SITE(69458), t104904, uint32_t(2)); }); });
}
}
return b_51983;
}
// hives 12977
Value w7665(const Call& c) { Globals& G = *now_; (void)c;     Value K_52426 = c[0]; Value q2_52427 = c[1]; Value T5_52428 = c[2]; 
double n3_52429 = (5.0 + double(i32((num(({ const Value t105984 = T5_52428; ({ const Value t105985[] = {Value(1.0)}; invoke(t105984, NM(165), SITE(70229), t105985, uint32_t(1)); }); })) * 6.0)) | i32(0.0)));
{ double e_52430 = 0.0;
for (; (e_52430 < n3_52429); (e_52430 = (e_52430 + 1.0))) {
{
const Value t105990 = listOf(({ const Value t105987 = T5_52428; ({ const Value t105988[] = {({ Value t105989 = get(T5_52428, NM(122), SITE(70230)); add(t105989, Value(((e_52430 - (n3_52429 / 2.0)) * 1.05))); })}; invoke(t105987, NM(54), SITE(70231), t105988, uint32_t(1)); }); })); Value x_52431 = element(t105990, 0.0); Value y_52432 = element(t105990, 1.0); Value m3_52433 = get(T5_52428, NM(270), SITE(70232)); Value P16_52434 = ({ const Value t105991[] = {K_52426, x_52431, y_52432, m3_52433, get(T5_52428, NM(274), SITE(70233))}; call(G.pen_550, undefined, t105991, uint32_t(5)); });
(void)({ const double t105992 = 0.9; set(get(K_52426, NM(167), SITE(70234)), NM(189), Value(t105992), SITE(70235)); t105992; });
(void)({ const Value t105993 = P16_52434; ({ const Value t105994[] = {Value((-0.3)), Value(0.2), Value(0.7), Value(0.95), ({ const Value t105995 = T5_52428; ({ const Value t105996[] = {({ Value t105998 = listed({listed({Value(168.0), Value(138.0), Value(92.0)}), listed({Value(120.0), Value(142.0), Value(140.0)}), listed({Value(190.0), Value(178.0), Value(140.0)})}); element(t105998, double(i32((num(({ const Value t105997[] = {get(q2_52427, NM(148), SITE(70236)), Value(e_52430)}; call(G.hash_260, undefined, t105997, uint32_t(2)); })) * 3.0)) | i32(0.0))); })}; invoke(t105995, NM(188), SITE(70237), t105996, uint32_t(1)); }); })}; invoke(t105993, NM(84), SITE(70238), t105994, uint32_t(5)); }); });
(void)({ const Value t105999 = P16_52434; ({ const Value t106000[] = {Value((-0.4)), Value(1.1), Value(0.9), Value(0.14), ({ const Value t106001 = T5_52428; ({ const Value t106002[] = {listed({Value(120.0), Value(124.0), Value(126.0)})}; invoke(t106001, NM(188), SITE(70239), t106002, uint32_t(1)); }); })}; invoke(t105999, NM(84), SITE(70240), t106000, uint32_t(5)); }); });
}
} }
return undefined;
}
// strandkorb 12986
Value w7666(const Call& c) { Globals& G = *now_; (void)c;     Value K_52435 = c[0]; Value q2_52436 = c[1]; Value T5_52437 = c[2]; 
if (less(get(get(K_52435, NM(158), SITE(70241)), NM(142), SITE(70242)), Value(9.0), 0)) {
return undefined;
}
double n3_52438 = (5.0 + double(i32((num(({ const Value t106003 = T5_52437; ({ const Value t106004[] = {Value(1.0)}; invoke(t106003, NM(165), SITE(70243), t106004, uint32_t(1)); }); })) * 6.0)) | i32(0.0)));
{ double e_52439 = 0.0;
for (; (e_52439 < n3_52438); (e_52439 = (e_52439 + 1.0))) {
{
Value X_52440 = ({ Value t106008 = ({ Value t106006 = get(T5_52437, NM(122), SITE(70244)); add(t106006, Value(((e_52439 - (n3_52438 / 2.0)) * 4.4))); }); add(t106008, Value((2.0 * num(({ const Value t106007[] = {get(q2_52436, NM(148), SITE(70245)), Value(e_52439)}; call(G.hash_260, undefined, t106007, uint32_t(2)); }))))); }); const Value t106011 = listOf(({ const Value t106009 = T5_52437; ({ const Value t106010[] = {X_52440}; invoke(t106009, NM(54), SITE(70246), t106010, uint32_t(1)); }); })); Value x_52441 = element(t106011, 0.0); Value y_52442 = element(t106011, 1.0); double m3_52443 = (num(get(T5_52437, NM(270), SITE(70247))) * 1.1); Value P16_52444 = ({ const Value t106012[] = {K_52435, x_52441, y_52442, Value(m3_52443), get(T5_52437, NM(274), SITE(70248)), Value((less(({ const Value t106013[] = {get(q2_52436, NM(148), SITE(70249)), Value(e_52439), Value(1.0)}; call(G.hash_260, undefined, t106013, uint32_t(3)); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.pen_550, undefined, t106012, uint32_t(6)); }); Value stripe_52445 = ({ Value t106015 = listed({listed({Value(62.0), Value(104.0), Value(150.0)}), listed({Value(182.0), Value(70.0), Value(58.0)}), listed({Value(72.0), Value(128.0), Value(98.0)}), listed({Value(204.0), Value(164.0), Value(74.0)})}); element(t106015, double(i32((num(({ const Value t106014[] = {get(q2_52436, NM(148), SITE(70250)), Value(e_52439), Value(2.0)}; call(G.hash_260, undefined, t106014, uint32_t(3)); })) * 4.0)) | i32(0.0))); });
(void)({ const double t106016 = 0.8; set(get(K_52435, NM(167), SITE(70251)), NM(189), Value(t106016), SITE(70252)); t106016; });
(void)({ const Value t106017 = P16_52444; ({ const Value t106018[] = {listed({listed({Value((-0.6)), Value(0.0)}), listed({Value((-0.75)), Value(0.8)}), listed({Value((-0.7)), Value(1.6)}), listed({Value(0.1), Value(1.62)}), listed({Value(0.45), Value(1.2)}), listed({Value(0.4), Value(0.55)}), listed({Value(0.6), Value(0.5)}), listed({Value(0.6), Value(0.0)})}), ({ const Value t106019 = T5_52437; ({ const Value t106020[] = {listed({Value(222.0), Value(214.0), Value(190.0)})}; invoke(t106019, NM(188), SITE(70253), t106020, uint32_t(1)); }); })}; invoke(t106017, NM(280), SITE(70254), t106018, uint32_t(2)); }); });
(void)({ const Value t106021 = P16_52444; ({ const Value t106022[] = {listed({listed({Value((-0.7)), Value(1.6)}), listed({Value(0.1), Value(1.62)}), listed({Value(0.45), Value(1.2)}), listed({Value((-0.3)), Value(1.2)})}), ({ const Value t106023 = T5_52437; ({ const Value t106024[] = {stripe_52445}; invoke(t106023, NM(188), SITE(70255), t106024, uint32_t(1)); }); })}; invoke(t106021, NM(280), SITE(70256), t106022, uint32_t(2)); }); });
}
} }
return undefined;
}
// function 13403
Value w7709(const Call& c) { (void)c;   const double k_52651 = num(c.fn->held_()[0]);  Value e_52657 = c[0]; 
return Value((num(e_52657) * Jmin(1.1, (0.3 + (0.72 * k_52651)))));
}
// rib 13649
Value f7742(Value X_52797, Value col_52798, double w_52799, Value cut3_52781, double N8_52783, Value H6_52771, Value c2_52766, double z0_52769, Value B13_52768, Value K_52762) { Globals& G = *now_; 
{ double a2_52800 = 0.0;
for (; (a2_52800 < 3.0); (a2_52800 = (a2_52800 + 1.0))) {
{
Value u0_52801 = element(cut3_52781, a2_52800); Value u1_52802 = element(cut3_52781, (a2_52800 + 1.0)); double rise_52803 = ((a2_52800 == 1.0) ? 15.0 : 11.0); Value up6_52804 = Value(array()); Value lo_52805 = Value(array()); Value bars7_52806 = Value(array());
{ double e_52807 = 0.0;
for (; (e_52807 <= N8_52783); (e_52807 = (e_52807 + 1.0))) {
{
double v_52808 = (e_52807 / N8_52783); Value z_52809 = f7741(({ const Value t106980[] = {u0_52801, u1_52802, Value(v_52808)}; call(G.mix3_257, undefined, t106980, uint32_t(3)); }), z0_52769, B13_52768); double h4_52810 = (((4.0 * v_52808) * (1.0 - v_52808)) * rise_52803);
(void)({ const Value t106981 = up6_52804; ({ const Value t106982[] = {f7738(X_52797, add(add(H6_52771, Value(h4_52810)), Value(1.6)), z_52809, K_52762)}; invoke(t106981, NM(2), SITE(70804), t106982, uint32_t(1)); }); });
(void)({ const Value t106983 = lo_52805; ({ const Value t106984[] = {f7738(X_52797, Value((num(add(H6_52771, Value((h4_52810 * 0.9)))) - 0.2)), z_52809, K_52762)}; invoke(t106983, NM(2), SITE(70805), t106984, uint32_t(1)); }); });
if (truthy(({ const double t106985 = e_52807; !truthy(t106985) ? Value(t106985) : Value((e_52807 < N8_52783)); }))) {
(void)({ const Value t106986 = bars7_52806; ({ const Value t106987[] = {listed({f7738(X_52797, H6_52771, z_52809, K_52762), f7738(X_52797, add(H6_52771, Value(h4_52810)), z_52809, K_52762)})}; invoke(t106986, NM(2), SITE(70806), t106987, uint32_t(1)); }); });
}
}
} }
(void)f7739(({ Arr* t106988 = array(2); spread(t106988, up6_52804); spread(t106988, ({ const Value t106989 = lo_52805; invoke(t106989, NM(228), SITE(70807), nullptr, uint32_t(0)); })); Value{t106988}; }), col_52798, undefined, c2_52766, K_52762);
(void)({ const Value t106990 = c2_52766; invoke(t106990, NM(186), SITE(70808), nullptr, uint32_t(0)); });
for (Walk t106991(bars7_52806); t106991.next();) { const Value t106992 = listOf(t106991.now()); Value s2_52811 = element(t106992, 0.0); Value t_52812 = element(t106992, 1.0);
{
(void)({ const Value t106993 = c2_52766; ({ Arr* t106994 = array(1); spread(t106994, s2_52811); const Value t106994r = invoke(t106993, NM(193), SITE(70809), t106994->a, uint32_t(t106994->n)); keep(t106994); t106994r; }); });
(void)({ const Value t106995 = c2_52766; ({ Arr* t106996 = array(1); spread(t106996, t_52812); const Value t106996r = invoke(t106995, NM(192), SITE(70810), t106996->a, uint32_t(t106996->n)); keep(t106996); t106996r; }); });
}
}
(void)({ const Value t106997 = col_52798; set(c2_52766, NM(185), t106997, SITE(70811)); t106997; });
(void)({ const double t106998 = w_52799; set(c2_52766, NM(189), Value(t106998), SITE(70812)); t106998; });
(void)({ const Value t106999 = c2_52766; invoke(t106999, NM(190), SITE(70813), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// dep 13752
double f7745(Value e_52871) { 
return (1.0 - (1.0 / (1.0 + (num(e_52871) * 0.34))));
}
// near 14057
Value w7774(const Call& c) { Globals& G = *now_; (void)c;     Value x_52983 = c[0]; 
return ({ const Value t107449[] = {Value(5.4), Value(7.0), Value((num(add(x_52983, Value(19.0))) / 35.0))}; call(G.mix3_257, undefined, t107449, uint32_t(3)); });
}
// warm16 14124
Value f7803(Value q3_53045, Value K_53025, Value P16_53033, Value L3_53030) { 
return ({ const Value t107578 = K_53025; ({ const Value t107579[] = {({ const Value t107580[] = {q3_53045}; call(P16_53033, undefined, t107580, uint32_t(1)); }), listed({Value(255.0), Value(226.0), Value(170.0)}), Value((0.5 * num(get(L3_53030, NM(230), SITE(71213)))))}; invoke(t107578, NM(269), SITE(71214), t107579, uint32_t(3)); }); });
}
// glow 14210
Value w7815(const Call& c) { (void)c;     Value K_53111 = c[0]; Value T5_53112 = c[1]; Value c2_53113 = c[2]; Value t107732 = c[3]; if (t107732.undef()) t107732 = Value(0.7); Value k_53114 = t107732; 
return ({ const Value t107733 = K_53111; ({ const Value t107734[] = {({ const Value t107735 = K_53111; ({ const Value t107736[] = {({ const Value t107737 = T5_53112; ({ const Value t107738[] = {c2_53113}; invoke(t107737, NM(797), SITE(71325), t107738, uint32_t(1)); }); }), c2_53113, Value((num(k_53114) * num(get(get(K_53111, NM(198), SITE(71326)), NM(230), SITE(71327)))))}; invoke(t107735, NM(269), SITE(71328), t107736, uint32_t(3)); }); })}; invoke(t107733, NM(268), SITE(71329), t107734, uint32_t(1)); }); });
}
// hospice 14904
Value w7884(const Call& c) { Globals& G = *now_; (void)c;     Value K_53445 = c[0]; Value i_53446 = c[1]; Value T5_53447 = c[2]; 
const Value t108662 = K_53445; needObject(t108662); Value c2_53448 = get(t108662, NM(167), SITE(71886)); Value css12_53449 = get(t108662, NM(268), SITE(71887)); Value L3_53450 = get(t108662, NM(198), SITE(71888)); const Value t108663 = T5_53447; needObject(t108663); Value m3_53451 = get(t108663, NM(270), SITE(71889)); Value X_53452 = get(t108663, NM(122), SITE(71890)); Value y_53453 = get(t108663, NM(8), SITE(71891)); Value mat5_53454 = ({ const Value t108664[] = {K_53445}; call(G.near2_702, undefined, t108664, uint32_t(1)); }); double nw_53455 = (6.0 + Jmod(num(get(i_53446, NM(144), SITE(71892))), 4.0)); double nf_53456 = (2.0 + Jmod(double(i32(num(get(i_53446, NM(144), SITE(71893)))) >> (u32(2.0) & 31)), 3.0)); double w_53457 = (1.0 + (nw_53455 * 2.9)); double H0_53458 = (0.4 + (nf_53456 * 2.6)); double form2_53459 = Jmod(double(i32(num(get(i_53446, NM(144), SITE(71894)))) >> (u32(4.0) & 31)), 3.0); Value side7_53460 = element(listed({listed({Value(124.0), Value(88.0), Value(60.0)}), listed({Value(150.0), Value(142.0), Value(130.0)}), listed({Value(104.0), Value(74.0), Value(54.0)})}), form2_53459); Value shut3_53461 = ({ Value t108665 = listed({listed({Value(148.0), Value(54.0), Value(46.0)}), listed({Value(64.0), Value(98.0), Value(76.0)}), listed({Value(58.0), Value(84.0), Value(118.0)}), listed({Value(120.0), Value(80.0), Value(52.0)})}); element(t108665, Jmod(double(i32(num(get(i_53446, NM(144), SITE(71895)))) >> (u32(3.0) & 31)), 4.0)); });
(void)({ const Value t108666 = get(K_53445, NM(274), SITE(71896)); set(c2_53448, NM(185), t108666, SITE(71897)); t108666; });
(void)({ const double t108667 = 1.0; set(c2_53448, NM(189), Value(t108667), SITE(71898)); t108667; });

(void)({ Value t108670 = ((form2_53459 == 1.0) ? listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(H0_53458)}), listed({Value((w_53457 / 2.0)), Value((H0_53458 + (w_53457 * 0.2)))}), listed({Value(w_53457), Value(H0_53458)}), listed({Value(w_53457), Value(0.0)})}) : listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(H0_53458)}), listed({Value(w_53457), Value(H0_53458)}), listed({Value(w_53457), Value(0.0)})})); f7885(t108670, ({ const Value t108668[] = {({ Value t108669 = G.PLASTER2_699; element(t108669, Jmod(num(get(i_53446, NM(144), SITE(71899))), 4.0)); })}; call(mat5_53454, undefined, t108668, uint32_t(1)); }), c2_53448, X_53452, m3_53451, y_53453); });
(void)({ Value t108673 = ((form2_53459 == 1.0) ? listed({listed({Value((-1.0)), Value((H0_53458 - 0.6))}), listed({Value((w_53457 / 2.0)), Value(((H0_53458 + (w_53457 * 0.2)) + 0.5))}), listed({Value((w_53457 + 1.0)), Value((H0_53458 - 0.6))}), listed({Value((w_53457 / 2.0)), Value(((H0_53458 + (w_53457 * 0.2)) - 0.5))})}) : ((form2_53459 == 2.0) ? listed({listed({Value((-0.5)), Value((H0_53458 - 0.2))}), listed({Value(0.6), Value((H0_53458 + 2.6))}), listed({Value(2.4), Value((H0_53458 + 4.0))}), listed({Value((w_53457 - 2.4)), Value((H0_53458 + 4.0))}), listed({Value((w_53457 - 0.6)), Value((H0_53458 + 2.6))}), listed({Value((w_53457 + 0.5)), Value((H0_53458 - 0.2))})}) : listed({listed({Value((-0.8)), Value((H0_53458 - 0.2))}), listed({Value(1.6), Value((H0_53458 + 3.4))}), listed({Value((w_53457 - 1.6)), Value((H0_53458 + 3.4))}), listed({Value((w_53457 + 0.8)), Value((H0_53458 - 0.2))})}))); f7885(t108673, (less(get(K_53445, NM(363), SITE(71900)), Value(0.3), 1) ? ({ const Value t108671[] = {listed({Value(222.0), Value(229.0), Value(236.0)})}; call(mat5_53454, undefined, t108671, uint32_t(1)); }) : ({ const Value t108672[] = {listed({Value(98.0), Value(90.0), Value(88.0)})}; call(mat5_53454, undefined, t108672, uint32_t(1)); })), c2_53448, X_53452, m3_53451, y_53453); });
(void)({ Value t108675 = listed({listed({Value(w_53457), Value(0.0)}), listed({Value(w_53457), Value(3.2)}), listed({Value((w_53457 + 7.0)), Value(3.2)}), listed({Value((w_53457 + 7.0)), Value(0.0)})}); f7885(t108675, ({ const Value t108674[] = {side7_53460}; call(mat5_53454, undefined, t108674, uint32_t(1)); }), c2_53448, X_53452, m3_53451, y_53453); });
{ double f3_53468 = 0.0;
for (; (f3_53468 < nf_53456); (f3_53468 = (f3_53468 + 1.0))) {
{ double e_53469 = 0.0;
for (; (e_53469 < nw_53455); (e_53469 = (e_53469 + 1.0))) {
{
(void)({ const Value t108688 = ({ const Value t108678[] = {({ const Value t108679[] = {K_53445, listed({Value(62.0), Value(74.0), Value(84.0)}), Value((0.9 * num(({ const Value t108680 = L3_53450; ({ const Value t108681[] = {({ const Value t108682 = T5_53447; ({ const Value t108683[] = {Value(4.0), Value(({ double t108684 = (e_53469 * 3.0); (t108684 + f3_53468); }))}; invoke(t108682, NM(165), SITE(71901), t108683, uint32_t(2)); }); }), ({ const Value t108685 = T5_53447; ({ const Value t108686[] = {Value(14.0), Value(({ double t108687 = (e_53469 * 3.0); (t108687 + f3_53468); }))}; invoke(t108685, NM(165), SITE(71902), t108686, uint32_t(2)); }); })}; invoke(t108680, NM(304), SITE(71903), t108681, uint32_t(2)); }); }))))}; call(G.lamp_704, undefined, t108679, uint32_t(3)); })}; call(css12_53449, undefined, t108678, uint32_t(1)); }); set(c2_53448, NM(27), t108688, SITE(71904)); t108688; });
(void)({ const Value t108689 = c2_53448; ({ const Value t108690[] = {add(X_53452, Value(((1.2 + (e_53469 * 2.9)) * num(m3_53451)))), Value((num(y_53453) - ((2.2 + (f3_53468 * 2.6)) * num(m3_53451)))), Value((1.0 * num(m3_53451))), Value((1.3 * num(m3_53451)))}; invoke(t108689, NM(46), SITE(71905), t108690, uint32_t(4)); }); });
(void)({ const Value t108692 = ({ const Value t108691[] = {shut3_53461}; call(mat5_53454, undefined, t108691, uint32_t(1)); }); set(c2_53448, NM(27), t108692, SITE(71906)); t108692; });
(void)({ const Value t108693 = c2_53448; ({ const Value t108694[] = {add(X_53452, Value(((0.75 + (e_53469 * 2.9)) * num(m3_53451)))), Value((num(y_53453) - ((2.2 + (f3_53468 * 2.6)) * num(m3_53451)))), Value((0.38 * num(m3_53451))), Value((1.3 * num(m3_53451)))}; invoke(t108693, NM(46), SITE(71907), t108694, uint32_t(4)); }); });
(void)({ const Value t108695 = c2_53448; ({ const Value t108696[] = {add(X_53452, Value(((2.27 + (e_53469 * 2.9)) * num(m3_53451)))), Value((num(y_53453) - ((2.2 + (f3_53468 * 2.6)) * num(m3_53451)))), Value((0.38 * num(m3_53451))), Value((1.3 * num(m3_53451)))}; invoke(t108695, NM(46), SITE(71908), t108696, uint32_t(4)); }); });
}
} }
} }
(void)({ const Value t108699 = ({ const Value t108697 = K_53445; ({ const Value t108698[] = {Value(Jmin(15.0, (1.9 * num(m3_53451)))), Value(700.0)}; invoke(t108697, NM(317), SITE(71909), t108698, uint32_t(2)); }); }); set(c2_53448, NM(26), t108699, SITE(71910)); t108699; });
(void)({ const Value t108702 = (less(get(K_53445, NM(363), SITE(71911)), Value(0.3), 1) ? ({ const Value t108700[] = {listed({Value(92.0), Value(62.0), Value(48.0)})}; call(mat5_53454, undefined, t108700, uint32_t(1)); }) : ({ const Value t108701[] = {((form2_53459 == 1.0) ? listed({Value(86.0), Value(62.0), Value(48.0)}) : listed({Value(232.0), Value(224.0), Value(206.0)}))}; call(mat5_53454, undefined, t108701, uint32_t(1)); })); set(c2_53448, NM(27), t108702, SITE(71912)); t108702; });
(void)({ const Value t108703 = TX(11); set(c2_53448, NM(31), t108703, SITE(71913)); t108703; });
(void)({ const Value t108704 = c2_53448; ({ const Value t108705[] = {({ Value t108706 = listed({TX(6666), TX(6667), TX(6668), TX(6669), TX(6670)}); element(t108706, Jmod(num(get(i_53446, NM(144), SITE(71914))), 5.0)); }), add(X_53452, Value(((w_53457 / 2.0) * num(m3_53451)))), Value((num(y_53453) - (((form2_53459 == 1.0) ? (H0_53458 - 0.1) : (H0_53458 + 0.8)) * num(m3_53451))))}; invoke(t108704, NM(33), SITE(71915), t108705, uint32_t(3)); }); });
(void)({ const Value t108707 = TX(13); set(c2_53448, NM(31), t108707, SITE(71916)); t108707; });
(void)({ const Value t108709 = ({ const Value t108708[] = {G.WARM7_697, Value((0.25 + (0.6 * num(get(L3_53450, NM(230), SITE(71917))))))}; call(css12_53449, undefined, t108708, uint32_t(2)); }); set(c2_53448, NM(27), t108709, SITE(71918)); t108709; });
(void)({ const Value t108710 = c2_53448; ({ const Value t108711[] = {add(X_53452, Value(((w_53457 + 1.0) * num(m3_53451)))), Value((num(y_53453) - (2.5 * num(m3_53451)))), Value((5.0 * num(m3_53451))), Value((1.5 * num(m3_53451)))}; invoke(t108710, NM(46), SITE(71919), t108711, uint32_t(4)); }); });
(void)({ double t108712 = (num(X_53452) - (3.0 * num(m3_53451))); f250(K_53445, Value(t108712), y_53453, m3_53451, 8.0, get(i_53446, NM(144), SITE(71920))); });
(void)({ double t108713 = (num(X_53452) - (5.5 * num(m3_53451))); f250(K_53445, Value(t108713), y_53453, m3_53451, 8.0, add(get(i_53446, NM(144), SITE(71921)), Value(1.0))); });
if (less(get(K_53445, NM(363), SITE(71922)), Value(0.6), 0)) {
{
Value P16_53470 = get(get(get(get(K_53445, NM(157), SITE(71923)), NM(79), SITE(71924)), NM(751), SITE(71925)), NM(302), SITE(71926)); Value H6_53471 = Value(function(w7887, "H6", 1, {K_53445, i_53446}, 2));
{ double e_53473 = 0.0;
for (; (e_53473 < 5.0); (e_53473 = (e_53473 + 1.0))) {
{
Value k_53474 = ({ Value t108716 = listed({TX(1635), TX(353), TX(2149), TX(2150), TX(2065)}); element(t108716, Jmod(num(({ double t108715 = e_53473; add(Value(t108715), get(i_53446, NM(144), SITE(71927))); })), 5.0)); });
if (!equal(k_53474, TX(2065))) {
(void)({ const Value t108717 = K_53445; ({ const Value t108718[] = {made(SHAPE(462), {k_53474, ({ Value t108719 = add(get(i_53446, NM(78), SITE(71928)), Value(11.0)); add(t108719, Value((e_53473 * 5.6))); }), Value((truthy(double(i32(e_53473) & i32(1.0))) ? 1.0 : (-1.0))), Value(0.0), Value(4.0), element(P16_53470, ({ Value t108721 = ({ double t108720 = (e_53473 * 5.0); add(Value(t108720), get(i_53446, NM(144), SITE(71929))); }); Jmod(num(t108721), num(lengthOf(P16_53470, SITE(71930)))); })), Value(0.0), Value(1.0), Value(true)}), Value((num(get(i_53446, NM(146), SITE(71931))) - 3.0)), H6_53471}; invoke(t108717, NM(1515), SITE(71932), t108718, uint32_t(3)); }); });
}
}
} }
}
}
{ double e_53475 = 0.0;
for (; (e_53475 < 6.0); (e_53475 = (e_53475 + 1.0))) {
if (({ Value t108725 = get(L3_53450, NM(383), SITE(71933)); less(t108725, Value(((-1.0) - (5.0 * num(({ const Value t108723 = T5_53447; ({ const Value t108724[] = {Value(8.0), Value(e_53475)}; invoke(t108723, NM(165), SITE(71934), t108724, uint32_t(2)); }); }))))), 1); })) {
{
Value a2_53476 = ({ const Value t108726[] = {K_53445, Value(0.0), Value(5.0), Value(0.5), Value((num(({ const Value t108727 = T5_53447; ({ const Value t108728[] = {Value(9.0), Value(e_53475)}; invoke(t108727, NM(165), SITE(71935), t108728, uint32_t(2)); }); })) * 2.0))}; call(G.loop_705, undefined, t108726, uint32_t(5)); });
(void)({ const Value t108729 = K_53445; ({ const Value t108730[] = {({ Value t108732 = ({ Value t108731 = add(get(i_53446, NM(78), SITE(71936)), Value(2.0)); add(t108731, Value((e_53475 * 5.0))); }); add(t108732, (truthy(double(i32(e_53475) & i32(1.0))) ? get(a2_53476, NM(7), SITE(71937)) : Value(0.0))); }), Value((num(get(i_53446, NM(146), SITE(71938))) - 4.2)), ({ Obj* t108733 = object(6); copyInto(t108733, ({ const Value t108734 = K_53445; ({ const Value t108735[] = {({ Value t108736 = get(i_53446, NM(144), SITE(71939)); add(t108736, Value(e_53475)); })}; invoke(t108734, NM(384), SITE(71940), t108735, uint32_t(1)); }); })); t108733->put(NM(152), get(a2_53476, NM(152), SITE(71941))); t108733->put(NM(149), (truthy(double(i32(e_53475) & i32(1.0))) ? Value(((num(get(a2_53476, NM(120), SITE(71942))) / 0.72) * M_PI)) : ({ 0.0; undefined; }))); t108733->put(NM(151), (truthy(double(i32(e_53475) & i32(1.0))) ? ({ 0.0; undefined; }) : (equal(({ Value t108737 = listed({TX(966), TX(967), TX(86)}); element(t108737, Jmod(e_53475, 3.0)); }), TX(86)) ? TX(86) : TX(88)))); t108733->put(NM(58), ({ Value t108738 = listed({TX(966), ({ 0.0; undefined; }), TX(967)}); element(t108738, Jmod(e_53475, 3.0)); })); t108733->put(NM(113), Value(Jmod(e_53475, 3.0))); Value{t108733}; })}; invoke(t108729, NM(164), SITE(71943), t108730, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// q2 19195
Value f8191(Value u_55458, Value K_55450) { Globals& G = *now_; 
return ({ const Value t114295 = K_55450; ({ const Value t114296[] = {({ const Value t114297 = K_55450; ({ const Value t114298[] = {({ const Value t114299 = get(K_55450, NM(198), SITE(75619)); ({ const Value t114300[] = {u_55458}; invoke(t114299, NM(302), SITE(75620), t114300, uint32_t(1)); }); }), G.WARM4_479, Value((0.5 * num(({ const Value t114301 = get(K_55450, NM(198), SITE(75621)); ({ const Value t114302[] = {Value(0.4), Value(2.0), Value((-2.0)), Value(0.6)}; invoke(t114301, NM(81), SITE(75622), t114302, uint32_t(4)); }); }))))}; invoke(t114297, NM(269), SITE(75623), t114298, uint32_t(3)); }); }), Value(0.75)}; invoke(t114295, NM(268), SITE(75624), t114296, uint32_t(2)); }); });
}
// beachboat 19315
Value w8199(const Call& c) { Globals& G = *now_; (void)c;     Value K_55513 = c[0]; Value q2_55514 = c[1]; Value T5_55515 = c[2]; 
Value P16_55516 = f140(K_55513, T5_55515, made(SHAPE(231), {Value((less(({ const Value t114474 = T5_55515; ({ const Value t114475[] = {Value(1.0)}; invoke(t114474, NM(165), SITE(75735), t114475, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value h4_55517 = ({ Value t114478 = listed({listed({Value(60.0), Value(104.0), Value(140.0)}), listed({Value(180.0), Value(66.0), Value(52.0)}), listed({Value(70.0), Value(120.0), Value(96.0)})}); element(t114478, double(i32((num(({ const Value t114476 = T5_55515; ({ const Value t114477[] = {Value(2.0)}; invoke(t114476, NM(165), SITE(75736), t114477, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); });
(void)({ const Value t114479 = T5_55515; ({ const Value t114480[] = {get(T5_55515, NM(7), SITE(75737)), get(T5_55515, NM(8), SITE(75738)), Value(4.0)}; invoke(t114479, NM(346), SITE(75739), t114480, uint32_t(3)); }); });
(void)({ const Value t114481 = P16_55516; ({ const Value t114482[] = {listed({listed({Value((-3.6)), Value(1.7)}), listed({Value((-3.0)), Value(0.3)}), listed({Value(2.6), Value(0.2)}), listed({Value(4.2), Value(2.2)}), listed({Value(2.4), Value(1.8)})}), h4_55517}; invoke(t114481, NM(280), SITE(75740), t114482, uint32_t(2)); }); });
(void)({ const Value t114483 = P16_55516; ({ const Value t114484[] = {listed({listed({listed({Value((-3.4)), Value(1.3)}), listed({Value(3.9), Value(1.8)})})}), listed({Value(230.0), Value(228.0), Value(220.0)}), Value(1.4)}; invoke(t114483, NM(281), SITE(75741), t114484, uint32_t(3)); }); });
(void)({ const Value t114485 = P16_55516; ({ const Value t114486[] = {Value((-1.9)), Value(1.6), Value(1.5), Value(1.5), listed({Value(220.0), Value(216.0), Value(204.0)})}; invoke(t114485, NM(84), SITE(75742), t114486, uint32_t(5)); }); });
(void)({ const Value t114487 = P16_55516; ({ const Value t114488[] = {listed({listed({listed({Value(0.6), Value(1.6)}), listed({Value(0.6), Value(5.0)})}), listed({listed({Value(0.6), Value(5.0)}), listed({Value(3.9), Value(2.1)})}), listed({listed({Value(0.6), Value(5.0)}), listed({Value((-3.4)), Value(1.7)})})}), get(P16_55516, NM(274), SITE(75743)), Value(0.9)}; invoke(t114487, NM(281), SITE(75744), t114488, uint32_t(3)); }); });
(void)({ const Value t114489 = P16_55516; ({ const Value t114490[] = {listed({listed({Value((-2.2)), Value(3.1)}), listed({Value((-1.2)), Value(3.4)}), listed({Value((-0.2)), Value(3.1)})}), listed({Value(120.0), Value(90.0), Value(70.0)})}; invoke(t114489, NM(280), SITE(75745), t114490, uint32_t(2)); }); });
{ double e_55518 = 0.0;
for (; (e_55518 < 4.0); (e_55518 = (e_55518 + 1.0))) {
(void)({ const Value t114492 = P16_55516; ({ const Value t114493[] = {({ Arr* t114494 = array(2); t114494->push(listed({listed({Value((5.4 + (e_55518 * 1.4))), Value(0.0)}), listed({Value((5.4 + (e_55518 * 1.4))), Value(2.0)})})); spread(t114494, ((e_55518 < 3.0) ? listed({listed({listed({Value((5.4 + (e_55518 * 1.4))), Value(1.9)}), listed({Value((6.1 + (e_55518 * 1.4))), Value(1.3)}), listed({Value((6.8 + (e_55518 * 1.4))), Value(1.9)})})}) : Value(array()))); Value{t114494}; }), listed({Value(110.0), Value(120.0), Value(110.0)}), Value(1.0)}; invoke(t114492, NM(281), SITE(75746), t114493, uint32_t(3)); }); });
} }
if (truthy(({ const Value t114495[] = {K_55513}; call(G.out_800, undefined, t114495, uint32_t(1)); }))) {
(void)({ const Value t114496[] = {K_55513, q2_55514, Value(5.6), made(SHAPE(1352), {TX(968), TX(6713), Value(1.0), Value(3.0), TX(730)})}; call(G.one2_802, undefined, t114496, uint32_t(4)); });
}
return undefined;
}
// function 19720
Value w8234(const Call& c) { (void)c;     Value a2_55751 = c[0]; 
return listed({listed({a2_55751, Value(2.9)}), listed({a2_55751, Value(3.9)})});
}
// draw 22993
Value w8366(const Call& c) { (void)c;     Value x_56305 = c[0]; Value w_56306 = c[1]; Value h4_56307 = c[2]; 
Value g_56308 = ({ const Value t116189 = x_56305; ({ const Value t116190[] = {Value(0.0), Value(0.0), w_56306, Value((num(h4_56307) * 0.8))}; invoke(t116189, NM(300), SITE(76659), t116190, uint32_t(4)); }); });
(void)({ const Value t116191 = listed({listed({TX(6820), Value(0.0)}), listed({TX(6821), Value(0.28)}), listed({TX(6822), Value(0.5)}), listed({TX(6823), Value(0.68)}), listed({TX(6824), Value(0.86)}), listed({TX(6825), Value(1.0)})}); ({ const Value t116192[] = {Value(function(w8367, "", 1, {g_56308}, 2))}; invoke(t116191, NM(21), SITE(76660), t116192, uint32_t(1)); }); });
(void)({ const Value t116193 = g_56308; set(x_56305, NM(27), t116193, SITE(76661)); t116193; });
(void)({ const Value t116194 = x_56305; ({ const Value t116195[] = {Value(0.0), Value(0.0), w_56306, h4_56307}; invoke(t116194, NM(46), SITE(76662), t116195, uint32_t(4)); }); });
return undefined;
}
// PEAK 26235
Value w8420(const Call& c) { Globals& G = *now_; (void)c;      
return ({ Value t116644 = G.peak_981; if (t116644.none()) { t116644 = ({ const Value t116645[] = {TX(6882)}; call(G.make3_973, undefined, t116645, uint32_t(1)); }); G.peak_981 = t116644; } t116644; });
}
// function 26370
Value w8434(const Call& c) { (void)c;     Value a2_56567 = c[0]; 
return element(a2_56567, 0.0);
}
// function 28095
Value w8484(const Call& c) { (void)c;   const Value n3_56691 = c.fn->held_()[0];  Value i_56692 = c[0]; 
return Value(equal(Value(Jmod(num(i_56692), 3.0)), n3_56691));
}
// function 28991
Value w8533(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_56851 = c.fn->held_()[0];  Value o_56856 = c[0]; 
return Value(((((((num(get(o_56856, NM(78), SITE(77467))) - num(s2_56851)) < 130.0) && ((num(get(o_56856, NM(78), SITE(77468))) - num(s2_56851)) > (-70.0))) && !truthy(({ const Value t117438 = G.SILENT_1074; ({ const Value t117439[] = {get(o_56856, NM(87), SITE(77469))}; invoke(t117438, NM(58), SITE(77470), t117439, uint32_t(1)); }); }))) && !truthy(get(o_56856, NM(557), SITE(77471)))) && !truthy(get(o_56856, NM(746), SITE(77472)))));
}
// constructor 30161
Value w8636(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value T5_57323 = c[0]; 
(void)({ const Value t118663 = T5_57323; set(self, NM(566), t118663, SITE(78793)); t118663; });
(void)({ const Value t118664 = Value(array()); set(self, NM(210), t118664, SITE(78794)); t118664; });
(void)({ const Value t118665 = listed({Value(0.0), Value(0.0)}); set(self, NM(2822), t118665, SITE(78795)); t118665; });
(void)({ const double t118666 = 0.0; set(self, NM(657), Value(t118666), SITE(78796)); t118666; });
return self;
}
// function 30564
Value w8674(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_57524 = c[0]; 
return Value(({ Value t119120 = get(e_57524, NM(730), SITE(79238)); equal(t119120, get(self, NM(566), SITE(79239))); }));
}
// edge 30626
Value w8680(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_57565 = c[0]; Value side7_57566 = c[1]; 
Value T5_57567 = get(self, NM(566), SITE(79296)); Value h4_57568 = ({ const Value t119186[] = {o_57565}; call(G.halfOf_1155, undefined, t119186, uint32_t(1)); });
double free4_57569 = 9.0;
{ double k_57571 = 0.0;
for (; (k_57571 < 5.0); (k_57571 = (k_57571 + 1.0))) {
(void)(free4_57569 = ({ double t119193 = free4_57569; Jmin(t119193, num((truthy(get(T5_57567, NM(321), SITE(79302))) ? ({ const Value t119188 = get(T5_57567, NM(321), SITE(79297)); ({ const Value t119189[] = {({ Value t119192 = get(o_57565, NM(78), SITE(79298)); add(t119192, Value((({ double t119191 = ({ double t119190 = k_57571; (t119190 * num(get(o_57565, NM(194), SITE(79299)))); }); (t119191 * num(get(o_57565, NM(152), SITE(79300)))); }) * 0.7))); }), side7_57566}; invoke(t119188, NM(1332), SITE(79301), t119189, uint32_t(2)); }); }) : Value(9.0)))); }));
} }
Value q2_57570 = ({ const Value t119194 = get(T5_57567, NM(4), SITE(79303)); ({ const Value t119195[] = {get(o_57565, NM(78), SITE(79304))}; invoke(t119194, NM(154), SITE(79305), t119195, uint32_t(1)); }); });
return (less(side7_57566, Value(0.0), 1) ? add(Value(({ Value t119197 = ({ const Value t119196[] = {q2_57570}; call(G.nearOf_274, undefined, t119196, uint32_t(1)); }); (num(t119197) - free4_57569); })), h4_57568) : Value((num(({ Value t119199 = ({ const Value t119198[] = {q2_57570}; call(G.farOf_275, undefined, t119198, uint32_t(1)); }); add(t119199, Value(free4_57569)); })) - num(h4_57568))));
}
// place 30908
Value w8713(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_57713 = c[0]; 
return Value(({ double t119546 = ({ Value t119545 = ({ const Value t119543 = get(get(self, NM(566), SITE(79626)), NM(4), SITE(79627)); ({ const Value t119544[] = {get(o_57713, NM(78), SITE(79628)), get(o_57713, NM(54), SITE(79629)), get(o_57713, NM(152), SITE(79630))}; invoke(t119543, NM(146), SITE(79631), t119544, uint32_t(3)); }); }); (num(t119545) - G.OURS_265); }); (t119546 / G.LANE_264); }));
}
// hits 31148
Value w8733(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_57860 = c[0]; Value me_57861 = c[1]; Value t119936 = c[2]; if (t119936.undef()) t119936 = ({ const Value t119937 = get(get(self, NM(566), SITE(80047)), NM(4), SITE(80048)); ({ const Value t119938[] = {get(o_57860, NM(78), SITE(80049)), get(o_57860, NM(54), SITE(80050)), get(o_57860, NM(152), SITE(80051))}; invoke(t119937, NM(146), SITE(80052), t119938, uint32_t(3)); }); }); Value z_57862 = t119936; Value t119939 = c[3]; if (t119939.undef()) t119939 = Value(0.1); Value air_57863 = t119939; 
Value h4_57864 = add(({ const Value t119940[] = {o_57860}; call(G.halfOf_1155, undefined, t119940, uint32_t(1)); }), air_57863);
return Value((({ Value t119941 = add(z_57862, h4_57864); less(t119941, get(me_57861, NM(134), SITE(80053)), 1); }) && ({ double t119942 = (num(z_57862) - num(h4_57864)); less(Value(t119942), get(me_57861, NM(135), SITE(80054)), 0); })));
}
// gunup 33314
Value w8953(const Call& c) { Globals& G = *now_; (void)c;     Value t_58743 = c[0]; 
return made(SHAPE(1483), {Value(0.1), listed({Value((0.46 + (0.006 * num(({ const Value t122808[] = {Value((num(t_58743) * 70.0))}; call(G.sin2_1211, undefined, t122808, uint32_t(1)); }))))), Value((-0.1))}), listed({Value(0.38), Value((-0.2))}), listed({listed({Value(0.16), Value(0.0)}), listed({Value((-0.14)), Value(0.0)})}), Value(0.1)});
}
// over 33315
Value w8954(const Call& c) { Globals& G = *now_; (void)c;     Value t_58744 = c[0]; 
return made(SHAPE(1442), {Value((-0.06)), listed({Value((0.2 + (0.05 * num(({ const Value t122809[] = {Value((num(t_58744) * 6.0))}; call(G.sin2_1211, undefined, t122809, uint32_t(1)); }))))), Value(0.46)}), listed({Value(0.06), Value(0.48)}), Value((-0.42))});
}
// kind 34345
Value w8976(const Call& c) { Globals& G = *now_; (void)c;     Value b_58811 = c[0]; Value h4_58812 = c[1]; Value o_58813 = c[2]; 
return ({ Obj* t122939 = object(5); t122939->put(NM(6), element(G.BODY_1254, b_58811)); copyInto(t122939, ({ Value t122940 = G.LEGS3_1255; element(t122940, (truthy(get(element(G.HEAD_1256, h4_58812), NM(924), SITE(83144))) ? TX(6938) : TX(6939))); })); copyInto(t122939, element(G.HEAD_1256, h4_58812)); t122939->put(NM(429), Value(0.24)); copyInto(t122939, o_58813); Value{t122939}; });
}
// M2 34440
Value w8985(const Call& c) { Globals& G = *now_; (void)c;     Value s2_58858 = c[0]; 
return (G.DOM3_1243 ? ({ const Value t122997[] = {s2_58858}; construct(global(NM(402), SITE(83167)), t122997, uint32_t(1)); }) : s2_58858);
}
// railOff 37342
Value w9030(const Call& c) { Globals& G = *now_; (void)c;     Value q2_59045 = c[0]; Value side7_59046 = c[1]; 
return Value(Jmax(1.25, (3.0 - num(({ const Value t123303[] = {q2_59045, side7_59046}; call(G.paved_1347, undefined, t123303, uint32_t(2)); })))));
}
// bay 37569
Value w9070(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_59236 = c[0]; Value side7_59237 = c[1]; 
for (Walk t123679(({ const Value t123680 = self; ({ const Value t123681[] = {s2_59236, add(s2_59236, Value(0.01)), side7_59237}; invoke(t123680, NM(1471), SITE(83599), t123681, uint32_t(3)); }); })); t123679.next();) { Value q2_59238 = t123679.now();
if (!truthy(get(q2_59238, NM(138), SITE(83600)))) {
return Value(({ Value t123687 = get(G.BAY_1337, NM(331), SITE(83601)); (num(t123687) * ({ Value t123686 = ({ const Value t123682[] = {s2_59236, get(q2_59238, NM(134), SITE(83602)), ({ Value t123683 = get(q2_59238, NM(134), SITE(83603)); add(t123683, get(G.BAY_1337, NM(367), SITE(83604))); })}; call(G.ease_259, undefined, t123682, uint32_t(3)); }); Jmin(num(t123686), (1.0 - num(({ const Value t123684[] = {s2_59236, Value(({ Value t123685 = get(q2_59238, NM(135), SITE(83605)); (num(t123685) - num(get(G.BAY_1337, NM(367), SITE(83606)))); })), get(q2_59238, NM(135), SITE(83607))}; call(G.ease_259, undefined, t123684, uint32_t(3)); })))); })); }));
}
}
return Value(0.0);
}
// hx2 37823
Value w9102(const Call& c) { (void)c;     Value v_59332 = c[0]; 
return (equal(Value(kindOf(v_59332)), TX(130)) ? ({ const Value t123880 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t123881[] = {Value(function(w9103, "", 1, {v_59332}, 2))}; invoke(t123880, NM(16), SITE(83755), t123881, uint32_t(1)); }); }) : v_59332);
}
// function 39648
Value w9249(const Call& c) { (void)c;   const Value K_59996 = c.fn->held_()[0]; const Value g_59998 = c.fn->held_()[1]; const Value z_59999 = c.fn->held_()[2];   
return ({ const Value t126183 = K_59996; ({ const Value t126184[] = {g_59998, z_59999}; invoke(t126183, NM(1514), SITE(85478), t126184, uint32_t(2)); }); });
}
// function 44569
static Sleeper g9355(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_60310 = c[0]; 
Value a2_60311 = ({ const Value t127736 = S37_60310; ({ const Value t127737[] = {TX(1025)}; invoke(t127736, NM(1067), SITE(86627), t127737, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t127738 = a2_60311; ({ const Value t127739[] = {get(S37_60310, NM(7), SITE(86628)), get(S37_60310, NM(146), SITE(86629))}; invoke(t127738, NM(1065), SITE(86630), t127739, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t127740 = a2_60311; ({ const Value t127741[] = {TX(1275), ({ const Value t127742 = S37_60310; ({ const Value t127743[] = {Value(5.0), Value(9.0)}; invoke(t127742, NM(153), SITE(86631), t127743, uint32_t(2)); }); }), made(SHAPE(140), {TX(1558)})}; invoke(t127740, NM(1069), SITE(86632), t127741, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t127744 = a2_60311; ({ const Value t127745[] = {TX(817), Value(1.6)}; invoke(t127744, NM(1069), SITE(86633), t127745, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t127746 = a2_60311; ({ const Value t127747[] = {TX(817), Value(1.6), made(SHAPE(231), {Value((-num(get(a2_60311, NM(152), SITE(86634)))))})}; invoke(t127746, NM(1069), SITE(86635), t127747, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t127748 = a2_60311; ({ const Value t127749[] = {TX(1337), Value(2.5), made(SHAPE(140), {TX(1558)})}; invoke(t127748, NM(1069), SITE(86636), t127749, uint32_t(3)); }); })});
if (truthy(({ const Value t127750 = S37_60310; ({ const Value t127751[] = {Value(0.6)}; invoke(t127750, NM(259), SITE(86637), t127751, uint32_t(1)); }); }))) {
{
Value b_60312 = ({ const Value t127752 = S37_60310; ({ const Value t127753[] = {({ const Value t127754 = S37_60310; ({ const Value t127755[] = {TX(40), TX(1013), TX(1012), TX(1257)}; invoke(t127754, NM(1066), SITE(86638), t127755, uint32_t(4)); }); })}; invoke(t127752, NM(1067), SITE(86639), t127753, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t127756 = b_60312; ({ const Value t127757[] = {add(get(S37_60310, NM(7), SITE(86640)), Value(1.0)), get(S37_60310, NM(146), SITE(86641))}; invoke(t127756, NM(1065), SITE(86642), t127757, uint32_t(2)); }); })});
(void)({ const double t127758 = 1.0; set(a2_60311, NM(152), Value(t127758), SITE(86643)); t127758; });
(void)(co_await Each{({ const Value t127759 = b_60312; ({ const Value t127760[] = {TX(85), Value(3.0), made(SHAPE(231), {Value((-1.0))})}; invoke(t127759, NM(1069), SITE(86644), t127760, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t127761 = S37_60310; ({ const Value t127762[] = {({ const Value t127763 = b_60312; ({ const Value t127764[] = {TX(817), Value(3.0), made(SHAPE(231), {({ const Value t127765 = S37_60310; ({ const Value t127766[] = {Value((-1.0)), Value(1.0)}; invoke(t127765, NM(1066), SITE(86645), t127766, uint32_t(2)); }); })})}; invoke(t127763, NM(1069), SITE(86646), t127764, uint32_t(3)); }); }), ({ const Value t127767 = a2_60311; ({ const Value t127768[] = {TX(1103), Value(3.0)}; invoke(t127767, NM(1069), SITE(86647), t127768, uint32_t(2)); }); })}; invoke(t127761, NM(305), SITE(86648), t127762, uint32_t(2)); }); })});
if (truthy(({ const Value t127769 = S37_60310; ({ const Value t127770[] = {Value(0.35)}; invoke(t127769, NM(259), SITE(86649), t127770, uint32_t(1)); }); }))) {
{
Value c2_60313 = ({ const Value t127771 = S37_60310; ({ const Value t127772[] = {TX(1025)}; invoke(t127771, NM(1067), SITE(86650), t127772, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t127773 = c2_60313; ({ const Value t127774[] = {add(get(S37_60310, NM(7), SITE(86651)), Value(2.0)), get(S37_60310, NM(146), SITE(86652))}; invoke(t127773, NM(1065), SITE(86653), t127774, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t127775 = S37_60310; ({ const Value t127776[] = {({ const Value t127777 = c2_60313; ({ const Value t127778[] = {TX(817), Value(3.0), made(SHAPE(231), {Value((-num(get(b_60312, NM(152), SITE(86654)))))})}; invoke(t127777, NM(1069), SITE(86655), t127778, uint32_t(3)); }); }), ({ const Value t127779 = b_60312; ({ const Value t127780[] = {TX(1273), Value(3.0)}; invoke(t127779, NM(1069), SITE(86656), t127780, uint32_t(2)); }); })}; invoke(t127775, NM(305), SITE(86657), t127776, uint32_t(2)); }); })});
(void)({ const Value t127781 = S37_60310; ({ const Value t127782[] = {({ const Value t127783 = c2_60313; invoke(t127783, NM(585), SITE(86658), nullptr, uint32_t(0)); })}; invoke(t127781, NM(348), SITE(86659), t127782, uint32_t(1)); }); });
}
}
(void)(co_await Each{({ const Value t127784 = S37_60310; ({ const Value t127785[] = {({ const Value t127786 = a2_60311; ({ const Value t127787[] = {TX(1459), Value(1.6)}; invoke(t127786, NM(1069), SITE(86660), t127787, uint32_t(2)); }); }), ({ const Value t127788 = b_60312; ({ const Value t127789[] = {TX(1459), Value(1.6)}; invoke(t127788, NM(1069), SITE(86661), t127789, uint32_t(2)); }); })}; invoke(t127784, NM(305), SITE(86662), t127785, uint32_t(2)); }); })});
(void)({ const Value t127790 = S37_60310; ({ const Value t127791[] = {({ const Value t127792 = b_60312; invoke(t127792, NM(585), SITE(86663), nullptr, uint32_t(0)); })}; invoke(t127790, NM(348), SITE(86664), t127791, uint32_t(1)); }); });
}
}
(void)(co_await Each{({ const Value t127793 = a2_60311; invoke(t127793, NM(585), SITE(86665), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w9355(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9355(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 44614
static Sleeper g9357(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_60320 = c[0]; 
Value m3_60321 = ({ const Value t127858 = S37_60320; ({ const Value t127859[] = {({ const Value t127860 = S37_60320; ({ const Value t127861[] = {TX(1236), TX(1013), TX(40), TX(1012)}; invoke(t127860, NM(1066), SITE(86704), t127861, uint32_t(4)); }); }), TX(268)}; invoke(t127858, NM(1067), SITE(86705), t127859, uint32_t(2)); }); }); Value a2_60322 = ({ const Value t127862 = S37_60320; ({ const Value t127863[] = {({ const Value t127864 = S37_60320; ({ const Value t127865[] = {TX(1293), TX(1062)}; invoke(t127864, NM(1066), SITE(86706), t127865, uint32_t(2)); }); }), TX(268)}; invoke(t127862, NM(1067), SITE(86707), t127863, uint32_t(2)); }); });
(void)({ const Value t127866 = TX(890); set(a2_60322, NM(58), t127866, SITE(86708)); t127866; });
(void)({ const Value t127869 = ({ const Value t127867 = S37_60320; ({ const Value t127868[] = {TX(700), TX(1301), TX(1302), TX(1303)}; invoke(t127867, NM(1066), SITE(86709), t127868, uint32_t(4)); }); }); set(a2_60322, NM(177), t127869, SITE(86710)); t127869; });
(void)(co_await Each{({ const Value t127870 = S37_60320; ({ const Value t127871[] = {({ const Value t127872 = m3_60321; ({ const Value t127873[] = {add(get(S37_60320, NM(7), SITE(86711)), Value(0.8)), get(S37_60320, NM(146), SITE(86712))}; invoke(t127872, NM(1065), SITE(86713), t127873, uint32_t(2)); }); }), ({ const Value t127874 = a2_60322; ({ const Value t127875[] = {get(S37_60320, NM(7), SITE(86714)), get(S37_60320, NM(146), SITE(86715))}; invoke(t127874, NM(1065), SITE(86716), t127875, uint32_t(2)); }); })}; invoke(t127870, NM(305), SITE(86717), t127871, uint32_t(2)); }); })});
(void)({ const Value t127876 = TX(86); set(m3_60321, NM(151), t127876, SITE(86718)); t127876; });
(void)({ const Value t127877 = TX(86); set(m3_60321, NM(58), t127877, SITE(86719)); t127877; });
(void)(co_await Each{({ const Value t127878 = a2_60322; ({ const Value t127879[] = {TX(1304), ({ const Value t127880 = S37_60320; ({ const Value t127881[] = {Value(8.0), Value(16.0)}; invoke(t127880, NM(153), SITE(86720), t127881, uint32_t(2)); }); })}; invoke(t127878, NM(1069), SITE(86721), t127879, uint32_t(2)); }); })});
if (truthy(({ const Value t127882 = S37_60320; ({ const Value t127883[] = {Value(0.4)}; invoke(t127882, NM(259), SITE(86722), t127883, uint32_t(1)); }); }))) {
{
(void)({ const Value t127884 = ({ 0.0; undefined; }); set(a2_60322, NM(58), t127884, SITE(86723)); t127884; });
Value b_60323 = ({ const Value t127885 = S37_60320; ({ const Value t127886[] = {TX(1344), add(get(a2_60322, NM(7), SITE(86724)), Value(0.3)), get(S37_60320, NM(146), SITE(86725)), Value(100.0), made(SHAPE(245), {Value(0.12)})}; invoke(t127885, NM(1078), SITE(86726), t127886, uint32_t(5)); }); });
(void)({ b_60323; undefined; });
(void)({ const Value t127887 = S37_60320; ({ const Value t127888[] = {TX(1569), Value((-18.0)), a2_60322}; invoke(t127887, NM(1051), SITE(86727), t127888, uint32_t(3)); }); });
(void)({ const Value t127889 = TX(1465); set(a2_60322, NM(151), t127889, SITE(86728)); t127889; });
(void)({ const Value t127890 = TX(88); set(m3_60321, NM(151), t127890, SITE(86729)); t127890; });
(void)({ const Value t127891 = ({ 0.0; undefined; }); set(m3_60321, NM(58), t127891, SITE(86730)); t127891; });
(void)({ const Value t127892 = m3_60321; ({ const Value t127893[] = {a2_60322}; invoke(t127892, NM(130), SITE(86731), t127893, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t127894 = m3_60321; ({ const Value t127895[] = {TX(1131), Value(3.0)}; invoke(t127894, NM(1069), SITE(86732), t127895, uint32_t(2)); }); })});
Value d_60324 = ({ const Value t127901 = ({ const Value t127896 = S37_60320; ({ const Value t127897[] = {Value(0.4)}; invoke(t127896, NM(259), SITE(86733), t127897, uint32_t(1)); }); }); !truthy(t127901) ? t127901 : ({ const Value t127898 = S37_60320; ({ const Value t127899[] = {({ const Value t127900[] = {S37_60320}; call(G.breed_1515, undefined, t127900, uint32_t(1)); }), null, made(SHAPE(246), {Value((num(element(get(S37_60320, NM(353), SITE(86734)), 0.0)) - 1.0)), get(S37_60320, NM(146), SITE(86735))})}; invoke(t127898, NM(1068), SITE(86736), t127899, uint32_t(3)); }); }); });
if (truthy(d_60324)) {
{
(void)(co_await Each{({ const Value t127902 = d_60324; ({ const Value t127903[] = {add(get(S37_60320, NM(7), SITE(86737)), Value(0.1)), get(S37_60320, NM(146), SITE(86738)), made(SHAPE(229), {Value(2.0)})}; invoke(t127902, NM(1065), SITE(86739), t127903, uint32_t(3)); }); })});
(void)({ const double t127904 = 1.0; set(d_60324, NM(919), Value(t127904), SITE(86740)); t127904; });
(void)(co_await Each{({ const Value t127905 = S37_60320; ({ const Value t127906[] = {Value(3.0)}; invoke(t127905, NM(1004), SITE(86741), t127906, uint32_t(1)); }); })});
(void)({ const double t127907 = 0.0; set(d_60324, NM(919), Value(t127907), SITE(86742)); t127907; });
(void)({ const Value t127908 = S37_60320; ({ const Value t127909[] = {({ const Value t127910 = Value(function(w9358, "", 0, {d_60324, S37_60320}, 0)); call(t127910, undefined, nullptr, uint32_t(0)); })}; invoke(t127908, NM(348), SITE(86743), t127909, uint32_t(1)); }); });
}
}
(void)(co_await Each{({ const Value t127911 = m3_60321; ({ const Value t127912[] = {TX(1464), Value(2.5)}; invoke(t127911, NM(1069), SITE(86744), t127912, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t127913 = m3_60321; ({ const Value t127914[] = {Value(9.0)}; invoke(t127913, NM(393), SITE(86745), t127914, uint32_t(1)); }); })});
(void)({ const Value t127915 = TX(1130); set(a2_60322, NM(151), t127915, SITE(86746)); t127915; });
(void)({ const Value t127916 = TX(890); set(m3_60321, NM(58), t127916, SITE(86747)); t127916; });
(void)(co_await Each{({ const Value t127917 = m3_60321; ({ const Value t127918[] = {add(get(a2_60322, NM(7), SITE(86748)), Value(0.8)), get(S37_60320, NM(146), SITE(86749))}; invoke(t127917, NM(1065), SITE(86750), t127918, uint32_t(2)); }); })});
(void)({ const Value t127919 = ({ 0.0; undefined; }); set(m3_60321, NM(58), t127919, SITE(86751)); t127919; });
(void)({ const Value t127920 = TX(890); set(a2_60322, NM(58), t127920, SITE(86752)); t127920; });
(void)(co_await Each{({ const Value t127921 = a2_60322; ({ const Value t127922[] = {TX(1304), Value(6.0)}; invoke(t127921, NM(1069), SITE(86753), t127922, uint32_t(2)); }); })});
}
}
(void)(co_await Each{({ const Value t127923 = S37_60320; ({ const Value t127924[] = {({ const Value t127925 = m3_60321; invoke(t127925, NM(585), SITE(86754), nullptr, uint32_t(0)); }), ({ const Value t127926 = a2_60322; invoke(t127926, NM(585), SITE(86755), nullptr, uint32_t(0)); })}; invoke(t127923, NM(305), SITE(86756), t127924, uint32_t(2)); }); })});
co_return undefined;
}
Value w9357(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9357(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// say 46088
Value w9446(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_60600 = c[0]; Value t129373 = c[1]; if (t129373.undef()) t129373 = Value((-14.0)); Value dB_60601 = t129373; 
(void)({ const Value t129374 = get(self, NM(769), SITE(87828)); ({ const Value t129375[] = {k_60600, dB_60601, self}; invoke(t129374, NM(1051), SITE(87829), t129375, uint32_t(3)); }); });
return self;
}
// into 46359
static Sleeper g9486(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; const Value L3_60707 = c.fn->held_()[0]; const Value g_60706 = c.fn->held_()[1]; Value a2_60714 = c[0]; Value t129755 = c[1]; if (t129755.undef()) t129755 = Value(0.0); Value seat3_60715 = t129755; 
(void)(co_await Each{({ const Value t129756 = a2_60714; ({ const Value t129757[] = {Value(({ Value t129758 = add(get(self, NM(7), SITE(88125)), Value(0.3)); (num(t129758) - (num(seat3_60715) * 0.9)); })), ({ Value t129759 = get(self, NM(123), SITE(88126)); add(t129759, Value((num(seat3_60715) * 0.05))); })}; invoke(t129756, NM(1065), SITE(88127), t129757, uint32_t(2)); }); })});
(void)({ const Value t129760 = L3_60707; ({ const Value t129761[] = {(truthy(({ const Value t129762 = L3_60707; ({ const Value t129763[] = {Value(0.5)}; invoke(t129762, NM(259), SITE(88128), t129763, uint32_t(1)); }); })) ? TX(1414) : TX(1513)), Value((-14.0)), self}; invoke(t129760, NM(1051), SITE(88129), t129761, uint32_t(3)); }); });
(void)({ const bool t129764 = true; set(a2_60714, NM(1073), Value(t129764), SITE(88130)); t129764; });
if (!truthy(seat3_60715)) {
(void)({ const bool t129765 = true; set(g_60706, NM(1104), Value(t129765), SITE(88131)); t129765; });
}
co_return undefined;
}
Value w9486(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9486(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 46638
Value w9519(const Call& c) { (void)c;     Value S37_60823 = c[0]; 
return Value(!truthy(get(get(S37_60823, NM(1040), SITE(88598)), NM(133), SITE(88599))));
}
// courier 47079
Value w9609(const Call& c) { Globals& G = *now_; (void)c;     Value K_61142 = c[0]; Value a2_61143 = c[1]; Value x_61144 = c[2]; Value y_61145 = c[3]; Value m3_61146 = c[4]; Value t_61147 = c[5]; Value line9_61148 = c[6]; 
Value P16_61149 = ({ const Value t130927[] = {K_61142, a2_61143, x_61144, y_61145, m3_61146, line9_61148}; call(G.pen2_1573, undefined, t130927, uint32_t(6)); });
(void)({ const Value t130928 = P16_61149; ({ const Value t130929[] = {Value(0.0), Value(0.02), Value(0.5), Value(0.05), TX(7046)}; invoke(t130928, NM(283), SITE(89209), t130929, uint32_t(5)); }); });
for (Walk t130930(listed({Value((-0.3)), Value(0.0), Value(0.3)})); t130930.next();) { Value q2_61150 = t130930.now();
(void)({ const Value t130931[] = {P16_61149, t_61147, q2_61150, Value(0.12)}; call(G.wheel3_1574, undefined, t130931, uint32_t(4)); });
}
(void)({ const Value t130932 = P16_61149; ({ const Value t130933[] = {listed({listed({Value((-0.42)), Value(0.18)}), listed({Value((-0.44)), Value(0.5)}), listed({Value((-0.36)), Value(0.62)}), listed({Value(0.34), Value(0.62)}), listed({Value(0.44), Value(0.46)}), listed({Value(0.42), Value(0.18)})}), ({ const Value t130934[] = {({ const Value t130935 = get(a2_61143, NM(177), SITE(89210)); truthy(t130935) ? t130935 : TX(7047); })}; call(t_61147, undefined, t130934, uint32_t(1)); })}; invoke(t130932, NM(312), SITE(89211), t130933, uint32_t(2)); }); });
(void)({ const Value t130936 = P16_61149; ({ const Value t130937[] = {listed({listed({Value(0.2), Value(0.3)}), listed({Value(0.2), Value(0.52)}), listed({Value(0.33), Value(0.52)}), listed({Value(0.41), Value(0.42)}), listed({Value(0.41), Value(0.3)})}), ({ const Value t130938[] = {TX(7048)}; call(t_61147, undefined, t130938, uint32_t(1)); })}; invoke(t130936, NM(312), SITE(89212), t130937, uint32_t(2)); }); });
(void)({ const Value t130939 = P16_61149; ({ const Value t130940[] = {listed({listed({Value((-0.36)), Value(0.4)}), listed({Value(0.12), Value(0.4)})}), ({ const Value t130941[] = {TX(7049)}; call(t_61147, undefined, t130941, uint32_t(1)); }), Value(0.05)}; invoke(t130939, NM(49), SITE(89213), t130940, uint32_t(3)); }); });
(void)({ const Value t130942 = P16_61149; ({ const Value t130943[] = {listed({listed({Value((-0.34)), Value(0.62)}), listed({Value((-0.34)), Value(1.16)})}), line9_61148, Value(0.014)}; invoke(t130942, NM(49), SITE(89214), t130943, uint32_t(3)); }); });
(void)({ const Value t130944 = P16_61149; ({ const Value t130945[] = {listed({listed({Value((-0.34)), Value(1.16)}), listed({Value((-0.12)), Value(1.09)}), listed({Value((-0.34)), Value(1.02)})}), ({ const Value t130946[] = {TX(1395)}; call(t_61147, undefined, t130946, uint32_t(1)); })}; invoke(t130944, NM(312), SITE(89215), t130945, uint32_t(2)); }); });
(void)({ const Value t130947 = P16_61149; ({ const Value t130948[] = {Value(0.4), Value(0.36), Value(0.03), TX(7050), Value(false)}; invoke(t130947, NM(267), SITE(89216), t130948, uint32_t(5)); }); });
return undefined;
}
// flash 47362
Value w9655(const Call& c) { Globals& G = *now_; (void)c;     Value K_61525 = c[0]; Value a2_61526 = c[1]; Value x_61527 = c[2]; Value y_61528 = c[3]; Value m3_61529 = c[4]; 
double u_61530 = ({ Value t131453 = get(a2_61526, NM(160), SITE(89459)); Jmod(num(t131453), num(({ const Value t131452 = get(a2_61526, NM(336), SITE(89460)); truthy(t131452) ? t131452 : Value(1.1); }))); });
if ((u_61530 < 0.09)) {
{
Value P16_61531 = ({ const Value t131454[] = {K_61525, a2_61526, x_61527, y_61528, m3_61529}; call(G.pen2_1573, undefined, t131454, uint32_t(5)); });
(void)({ const Value t131455 = P16_61531; ({ const Value t131456[] = {Value(0.0), Value(1.5), Value(0.4), ({ const Value t131457 = K_61525; ({ const Value t131458[] = {listed({Value(255.0), Value(255.0), Value(240.0)}), Value(0.7)}; invoke(t131457, NM(268), SITE(89461), t131458, uint32_t(2)); }); }), Value(false)}; invoke(t131455, NM(267), SITE(89462), t131456, uint32_t(5)); }); });
}
}
return undefined;
}
// a2 48577
Value f9696(Value v_61781, double s2_61782, Value f3_61776, Value n3_61778) { if (missing(s2_61782)) s2_61782 = 1.0; 
return ({ const Value t132256[] = {listed({Value(((num(element(v_61781, 0.0)) * num(n3_61778)) * s2_61782)), Value(((num(element(v_61781, 1.0)) * num(n3_61778)) * s2_61782)), Value(((num(element(v_61781, 2.0)) * num(n3_61778)) * s2_61782))})}; call(f3_61776, undefined, t132256, uint32_t(1)); });
}
// TAU 49023
Value w9744(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.TAU29_1775);
}
// mouse 49058
Value w9779(const Call& c) { Globals& G = *now_; (void)c;      
return G.mouse_1835;
}
// put7 49244
Value f9826(Value x02_62005, Value x12_62006, Value o0_62007, Value o1_62008, Value f3_62009, Value more8_62010, Value a2_62000, Value b_62001, Value out10_62002) { Globals& G = *now_; 
Value p_62011 = ({ const Value t132770[] = {a2_62000, x02_62005}; call(G.max9_1621, undefined, t132770, uint32_t(2)); }); Value q2_62012 = ({ const Value t132771[] = {b_62001, x12_62006}; call(G.min9_1620, undefined, t132771, uint32_t(2)); });
if (((num(q2_62012) - num(p_62011)) > 0.5)) {
(void)({ const Value t132772 = out10_62002; ({ const Value t132773[] = {({ Obj* t132774 = object(6); t132774->put(NM(134), p_62011); t132774->put(NM(135), q2_62012); t132774->put(NM(1020), o0_62007); t132774->put(NM(1021), o1_62008); t132774->put(NM(208), f3_62009); copyInto(t132774, more8_62010); Value{t132774}; })}; invoke(t132772, NM(2), SITE(90536), t132773, uint32_t(1)); }); });
}
return undefined;
}
// function 50784
Value w9986(const Call& c) { (void)c;     const Value t134359 = listOf(c[0]); Value z_63102 = element(t134359, 0.0); Value gap3_63103 = element(t134359, 1.0); Value far7_63104 = element(t134359, 2.0); Value i_63105 = c[1]; 
return made(SHAPE(1597), {TX(1700), z_63102, gap3_63103, (truthy(far7_63104) ? listed({Value(5200.0), Value(10500.0)}) : listed({Value(1900.0), Value(5200.0)})), Value((truthy(far7_63104) ? 0.16 : 0.27)), listed({Value(800.0), Value(1120.0)}), Value((truthy(far7_63104) ? 1.0 : 0.86)), Value(0.0), Value(0.93), i_63105});
}
// holes 52021
Value w10045(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_63430 = c[0]; Value b_63431 = c[1]; 
return (truthy(get(get(self, NM(157), SITE(92202)), NM(154), SITE(92203))) ? ({ const Value t135666 = ({ const Value t135664 = ({ const Value t135663[] = {get(self, NM(157), SITE(92199))}; call(G.ageOf_1638, undefined, t135663, uint32_t(1)); }); ({ const Value t135665[] = {a2_63430, b_63431}; invoke(t135664, NM(1892), SITE(92200), t135665, uint32_t(2)); }); }); ({ const Value t135667[] = {Value(function(w10046, "", 1, {}, 2))}; invoke(t135666, NM(53), SITE(92201), t135667, uint32_t(1)); }); }) : Value(array()));
}
// dress 52910
Value w10119(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_63756 = c[0]; Value X_63757 = c[1]; Value K_63758 = c[2]; 
Value q2_63759 = ({ const Value t136832 = get(self, NM(730), SITE(93035)); truthy(t136832) ? t136832 : ({ const Value t136830 = self; ({ const Value t136831[] = {get(K_63758, NM(158), SITE(93036))}; invoke(t136830, NM(554), SITE(93037), t136831, uint32_t(1)); }); }); }); Value id_63760 = ({ const Value t136833 = get(o_63756, NM(50), SITE(93038)); !t136833.none() ? t136833 : Value(Jround((num(X_63757) / 25.0))); }); Value r_63761 = Value(function(w10120, "r", 1, {id_63760, self}, 2)); Value n3_63762 = id_63760;
Value g_63763 = ({ const Value t136834 = get(self, NM(2078), SITE(93039)); ({ const Value t136835[] = {n3_63762}; invoke(t136834, NM(203), SITE(93040), t136835, uint32_t(1)); }); });
if (({ Value t136836 = g_63763; equal(t136836, ({ 0.0; undefined; })); })) {
{
if (less(get(get(self, NM(2078), SITE(93041)), NM(204), SITE(93042)), Value(90.0), 1)) {
(void)({ const Value t136837 = get(self, NM(2078), SITE(93043)); ({ const Value t136838[] = {get(({ const Value t136840 = ({ const Value t136839 = get(self, NM(2078), SITE(93044)); invoke(t136839, NM(474), SITE(93045), nullptr, uint32_t(0)); }); invoke(t136840, NM(531), SITE(93046), nullptr, uint32_t(0)); }), NM(532), SITE(93047))}; invoke(t136837, NM(533), SITE(93048), t136838, uint32_t(1)); }); });
}
(void)(g_63763 = Value(((equal(get(o_63756, NM(151), SITE(93049)), TX(1214)) && less(({ Value t136841 = get(q2_63759, NM(141), SITE(93050)); add(t136841, get(q2_63759, NM(278), SITE(93051))); }), Value(0.1), 1)) || ({ Value t136846 = ({ const Value t136842[] = {Value(1.0)}; call(r_63761, undefined, t136842, uint32_t(1)); }); less(t136846, Value((0.9 * ({ Value t136845 = ({ const Value t136843[] = {get(q2_63759, NM(159), SITE(93052)), Value(0.3), Value(0.75)}; call(G.ease_259, undefined, t136843, uint32_t(3)); }); Jmax(num(t136845), (0.7 * num(({ const Value t136844[] = {get(q2_63759, NM(141), SITE(93053)), Value(0.35), Value(0.9)}; call(G.ease_259, undefined, t136844, uint32_t(3)); })))); }))), 0); }))));
(void)(g_63763 = made(SHAPE(1621), {g_63763, get(q2_63759, NM(98), SITE(93054))}));
(void)({ const Value t136847 = get(self, NM(2078), SITE(93055)); ({ const Value t136848[] = {n3_63762, g_63763}; invoke(t136847, NM(206), SITE(93056), t136848, uint32_t(2)); }); });
}
}
if (truthy(({ const Value t136850 = ({ const Value t136849 = get(g_63763, NM(481), SITE(93057)); !truthy(t136849) ? t136849 : Value(!truthy(get(o_63756, NM(367), SITE(93058)))); }); !truthy(t136850) ? t136850 : Value(!truthy(get(o_63756, NM(1068), SITE(93059)))); }))) {
return null;
}
Value p_63764 = ({ Obj* t136851 = object(1); copyInto(t136851, o_63756); Value{t136851}; });
if (truthy(({ const Value t136852 = get(g_63763, NM(98), SITE(93060)); !truthy(t136852) ? t136852 : Value(!truthy(get(p_63764, NM(113), SITE(93061)))); }))) {
{
(void)({ const double t136853 = 3.0; set(p_63764, NM(113), Value(t136853), SITE(93062)); t136853; });
(void)({ const Value t136856 = ({ Value t136855 = listed({TX(103), TX(6741), TX(7141), TX(7142)}); element(t136855, double(i32((num(({ const Value t136854[] = {Value(2.0)}; call(r_63761, undefined, t136854, uint32_t(1)); })) * 4.0)) | i32(0.0))); }); set(p_63764, NM(114), t136856, SITE(93063)); t136856; });
}
}
if (truthy(({ const Value t136858 = ({ const Value t136857 = get(o_63756, NM(367), SITE(93064)); truthy(t136857) ? t136857 : Value(equal(get(o_63756, NM(151), SITE(93065)), TX(125))); }); truthy(t136858) ? t136858 : Value(equal(get(o_63756, NM(151), SITE(93066)), TX(968))); }))) {
return p_63764;
}
if (truthy(({ const Value t136865 = ({ const bool t136863 = less(({ Value t136859 = get(q2_63759, NM(141), SITE(93067)); add(t136859, get(q2_63759, NM(278), SITE(93068))); }), Value(0.06), 1); !t136863 ? Value(t136863) : ({ const Value t136862 = ({ const Value t136860 = get(o_63756, NM(1068), SITE(93069)); truthy(t136860) ? t136860 : Value(equal(get(o_63756, NM(151), SITE(93070)), TX(1214))); }); truthy(t136862) ? t136862 : Value(less(({ const Value t136861[] = {Value(3.0)}; call(r_63761, undefined, t136861, uint32_t(1)); }), Value(0.78), 0)); }); }); !truthy(t136865) ? t136865 : Value(!truthy(({ const Value t136864 = get(o_63756, NM(58), SITE(93071)); !truthy(t136864) ? t136864 : Value(!equal(get(o_63756, NM(58), SITE(93072)), TX(966))); }))); }))) {
{
(void)({ const double t136866 = (less(get(q2_63759, NM(159), SITE(93073)), Value(0.27), 1) ? 2.0 : 1.0); set(p_63764, NM(176), Value(t136866), SITE(93074)); t136866; });
(void)({ const Value t136869 = ({ const Value t136867[] = {({ Value t136868 = get(q2_63759, NM(141), SITE(93075)); add(t136868, get(q2_63759, NM(278), SITE(93076))); }), Value(0.06), Value(0.16)}; call(G.ease_259, undefined, t136867, uint32_t(3)); }); set(p_63764, NM(404), t136869, SITE(93077)); t136869; });
(void)({ const Value t136872 = ({ Value t136871 = listed({TX(7143), TX(7144), TX(7145), TX(7146), TX(7147)}); element(t136871, double(i32((num(({ const Value t136870[] = {Value(4.0)}; call(r_63761, undefined, t136870, uint32_t(1)); })) * 5.0)) | i32(0.0))); }); set(p_63764, NM(106), t136872, SITE(93078)); t136872; });
}
}
(void)({ const Value t136873 = get(q2_63759, NM(159), SITE(93079)); set(p_63764, NM(307), t136873, SITE(93080)); t136873; });
return p_63764;
}
// function 54803
Value w10281(const Call& c) { (void)c;   const Value s2_65111 = c.fn->held_()[0];  Value p2_65115 = c[0]; 
Value q2_65116 = ({ const Value t139558 = get(s2_65111, NM(2492), SITE(95221)); !t139558.none() ? t139558 : Value(0.7); }); Value u_65117 = get(s2_65111, NM(160), SITE(95222));
(void)({ const Value t139559 = p2_65115; ({ const Value t139560[] = {Value(0.05), Value(0.095), Value(0.39), Value(0.31), TX(7229), Value(0.0)}; invoke(t139559, NM(165), SITE(95223), t139560, uint32_t(6)); }); });
(void)({ const Value t139561 = p2_65115; ({ const Value t139562[] = {Value(0.05), Value(0.095), Value(0.39), Value(0.17), TX(7230), Value(0.0)}; invoke(t139561, NM(165), SITE(95224), t139562, uint32_t(6)); }); });
(void)({ const Value t139563 = p2_65115; ({ const Value t139564[] = {Value(0.05), Value(0.255), Value(0.39), Value(0.025), TX(7231), Value(0.0)}; invoke(t139563, NM(165), SITE(95225), t139564, uint32_t(6)); }); });
{ double n3_65122 = 0.0;
for (; (n3_65122 < 9.0); (n3_65122 = (n3_65122 + 1.0))) {
{
double X_65123 = ((0.05 + Jmod((Jmod(({ double t139566 = (n3_65122 * 0.06); (t139566 - (num(u_65117) * 0.5)); }), 0.5) + 0.5), 0.5)) - 0.04);
(void)({ const Value t139567 = p2_65115; ({ const Value t139568[] = {Value(X_65123), Value(0.28), Value(0.04), Value(0.03), (truthy(double(i32(n3_65122) & i32(1.0))) ? TX(1735) : TX(1732)), Value(0.0)}; invoke(t139567, NM(165), SITE(95226), t139568, uint32_t(6)); }); });
}
} }
(void)({ const Value t139569 = p2_65115; ({ const Value t139570[] = {listed({listed({Value(0.05), Value(0.19)}), listed({Value(0.44), Value(0.19)})}), TX(7232), Value(0.006)}; invoke(t139569, NM(210), SITE(95227), t139570, uint32_t(3)); }); });
double a2_65118 = (0.16 + (0.03 * std::sin((num(u_65117) * 0.7)))); double b_65119 = (0.15 + (0.04 * std::sin(((num(u_65117) * 0.53) + 1.0))));
(void)({ const Value t139571 = p2_65115; ({ const Value t139572[] = {({ const Value t139573 = get(s2_65111, NM(135), SITE(95228)); !t139573.none() ? t139573 : Value(36.0); }), Value(b_65119), Value(0.2), Value(0.055), made(SHAPE(1631), {({ const Value t139574 = get(s2_65111, NM(3028), SITE(95229)); !t139574.none() ? t139574 : Value(0.0); }), Value(1.0), Value(((-num(u_65117)) * 30.0))})}; invoke(t139571, NM(1075), SITE(95230), t139572, uint32_t(5)); }); });
(void)({ const Value t139575 = p2_65115; ({ const Value t139576[] = {({ const Value t139577 = get(s2_65111, NM(134), SITE(95231)); !t139577.none() ? t139577 : Value(0.0); }), Value(a2_65118), Value(0.125), Value(0.068), made(SHAPE(1631), {({ const Value t139578 = get(s2_65111, NM(2948), SITE(95232)); !t139578.none() ? t139578 : Value(0.0); }), Value(1.0), Value(((-num(u_65117)) * 30.0))})}; invoke(t139575, NM(1075), SITE(95233), t139576, uint32_t(5)); }); });
if (truthy(get(s2_65111, NM(133), SITE(95234)))) {
{
(void)({ const Value t139579 = p2_65115; ({ const Value t139580[] = {Value(0.06), Value(0.345), Value(0.2), Value(0.045), TX(7233), Value(0.0)}; invoke(t139579, NM(165), SITE(95235), t139580, uint32_t(6)); }); });
(void)({ const Value t139581 = p2_65115; ({ const Value t139582[] = {get(s2_65111, NM(133), SITE(95236)), Value(0.16), Value(0.355), Value(0.036), TX(419)}; invoke(t139581, NM(160), SITE(95237), t139582, uint32_t(5)); }); });
}
}
double bad_65120 = (1.0 - num(q2_65116));
{ double n3_65124 = 0.0;
for (; (n3_65124 < (70.0 * bad_65120)); (n3_65124 = (n3_65124 + 1.0))) {
{
double r_65125 = Jmod(std::fabs((std::sin(({ double t139584 = (n3_65124 * 91.7); (t139584 + (std::floor((num(u_65117) * 15.0)) * 3.1)); })) * 999.0)), 1.0); double z_65126 = Jmod(std::fabs((std::sin(({ double t139585 = (n3_65124 * 47.3); (t139585 + (std::floor((num(u_65117) * 15.0)) * 7.7)); })) * 999.0)), 1.0);
(void)({ const Value t139586 = p2_65115; ({ const Value t139587[] = {Value((0.05 + (r_65125 * 0.39))), Value((0.095 + (z_65126 * 0.31))), Value(0.03), Value(0.006), (truthy(double(i32(n3_65124) & i32(1.0))) ? TX(7234) : TX(7235)), Value(0.0)}; invoke(t139586, NM(165), SITE(95238), t139587, uint32_t(6)); }); });
}
} }
double y_65121 = (0.095 + (0.31 - Jmod((num(u_65117) * (0.05 + (0.2 * bad_65120))), 0.31)));
(void)({ const Value t139588 = p2_65115; ({ const Value t139589[] = {Value(0.05), Value(y_65121), Value(0.39), Value((0.02 + (0.03 * bad_65120))), TX(5512), Value(0.0)}; invoke(t139588, NM(165), SITE(95239), t139589, uint32_t(6)); }); });
if (less(get(p2_65115, NM(87), SITE(95240)), Value(55.0), 1)) {
{ double n3_65127 = 0.0;
for (; (n3_65127 < 15.0); (n3_65127 = (n3_65127 + 1.0))) {
(void)({ const Value t139591 = p2_65115; ({ const Value t139592[] = {Value(0.05), Value((0.1 + (n3_65127 * 0.0205))), Value(0.39), Value(0.006), TX(837), Value(0.0)}; invoke(t139591, NM(165), SITE(95241), t139592, uint32_t(6)); }); });
} }
}
return undefined;
}
// tins 54886
Value w10292(const Call& c) { (void)c;     Value p_65158 = c[0]; Value l_65159 = c[1]; 
return ({ const Value t139709 = l_65159; ({ const Value t139710[] = {Value(function(w10293, "", 1, {p_65158}, 2))}; invoke(t139709, NM(21), SITE(95305), t139710, uint32_t(1)); }); });
}
// head2 54952
Value w10303(const Call& c) { Globals& G = *now_; (void)c;     Value p_65197 = c[0]; Value s2_65198 = c[1]; Value f3_65199 = c[2]; Value d_65200 = c[3]; Value w_65201 = c[4]; 
(void)({ const Value t139815 = p_65197; ({ const Value t139816[] = {TX(7288), f3_65199}; invoke(t139815, NM(253), SITE(95364), t139816, uint32_t(2)); }); });
(void)({ const Value t139817 = p_65197; ({ const Value t139818[] = {TX(7289), w_65201, Value(0.0)}; invoke(t139817, NM(253), SITE(95365), t139818, uint32_t(3)); }); });
(void)({ const Value t139819 = p_65197; ({ const Value t139820[] = {Value(0.205), Value(0.008), Value(0.018), Value(0.014), G.BLACK5_1789, Value(0.0)}; invoke(t139819, NM(252), SITE(95366), t139820, uint32_t(6)); }); });
(void)({ const Value t139821 = p_65197; ({ const Value t139822[] = {(truthy(({ const bool t139823 = equal(get(s2_65198, NM(1779), SITE(95367)), TX(89)); t139823 ? Value(t139823) : get(s2_65198, NM(951), SITE(95368)); })) ? TX(7290) : TX(7291)), d_65200}; invoke(t139821, NM(253), SITE(95369), t139822, uint32_t(2)); }); });
if (truthy(({ const Value t139824 = get(s2_65198, NM(957), SITE(95370)); truthy(t139824) ? t139824 : get(s2_65198, NM(1779), SITE(95371)); }))) {
(void)({ const Value t139825 = p_65197; ({ const Value t139826[] = {Value(0.075), Value(0.052), Value(0.013), G.BLACK5_1789, Value(0.0)}; invoke(t139825, NM(150), SITE(95372), t139826, uint32_t(5)); }); });
} else {
(void)({ const Value t139827 = p_65197; ({ const Value t139828[] = {listed({listed({Value(0.055), Value(0.05)}), listed({Value(0.095), Value(0.048)})}), G.BLACK5_1789, Value(0.009)}; invoke(t139827, NM(210), SITE(95373), t139828, uint32_t(3)); }); });
}
if (truthy(get(s2_65198, NM(3029), SITE(95374)))) {
(void)({ const Value t139829 = p_65197; ({ const Value t139830[] = {TX(7292), TX(7293), Value(0.0)}; invoke(t139829, NM(253), SITE(95375), t139830, uint32_t(3)); }); });
}
if (truthy(get(s2_65198, NM(2058), SITE(95376)))) {
(void)({ const Value t139831 = p_65197; ({ const Value t139832[] = {Value(0.17), Value((-0.045)), Value(function(w10304, "", 1, {}, 2)), Value(1.3)}; invoke(t139831, NM(463), SITE(95377), t139832, uint32_t(4)); }); });
}
if (truthy(get(s2_65198, NM(2360), SITE(95378)))) {
(void)({ const Value t139833 = p_65197; ({ const Value t139834[] = {listed({listed({Value(0.05), Value(0.085)}), listed({Value(0.1), Value(0.075)})}), d_65200, Value(0.012)}; invoke(t139833, NM(210), SITE(95379), t139834, uint32_t(3)); }); });
}
return undefined;
}
// lerp3 57162
Value w10442(const Call& c) { (void)c;     Value a2_65750 = c[0]; Value b_65751 = c[1]; Value t_65752 = c[2]; 
return listed({({ Value t140873 = element(a2_65750, 0.0); add(t140873, Value((({ Value t140872 = element(b_65751, 0.0); (num(t140872) - num(element(a2_65750, 0.0))); }) * num(t_65752)))); }), ({ Value t140875 = element(a2_65750, 1.0); add(t140875, Value((({ Value t140874 = element(b_65751, 1.0); (num(t140874) - num(element(a2_65750, 1.0))); }) * num(t_65752)))); }), ({ Value t140877 = element(a2_65750, 2.0); add(t140877, Value((({ Value t140876 = element(b_65751, 2.0); (num(t140876) - num(element(a2_65750, 2.0))); }) * num(t_65752)))); })});
}
// gorge 57699
Value w10476(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value b_65867 = c[0]; Value X_65868 = c[1]; Value z_65869 = c[2]; Value side7_65870 = c[3]; 
double id_65871 = double(i32(num(get(b_65867, NM(78), SITE(96245)))) | i32(0.0)); double half6_65872 = ({ double t141180 = (num(get(b_65867, NM(59), SITE(96246))) / 2.0); (t141180 + ((num(z_65869) - 60.0) * 0.06)); });
if (({ double t141182 = std::fabs((num(X_65868) - (num(({ Value t141181 = get(b_65867, NM(78), SITE(96247)); add(t141181, get(b_65867, NM(76), SITE(96248))); })) / 2.0))); (t141182 > (((half6_65872 * 2.3) + (0.5 * num(z_65869))) + 70.0)); })) {
return Value(0.0);
}
double sg_65873 = (less(side7_65870, Value(0.0), 1) ? 20.0 : 0.0); Value zz_65874 = (less(side7_65870, Value(0.0), 1) ? Value((num(z_65869) - 13.0)) : z_65869);
Value T5_65875 = ({ const Value t141184 = self; Value t141183 = get(t141184, NM(3041), SITE(96249)); if (!truthy(t141183)) { t141183 = construct(global(NM(428), SITE(96251)), nullptr, uint32_t(0)); set(t141184, NM(3041), t141183, SITE(96250)); } t141183; }); Value t_65876 = ({ const Value t141185 = T5_65875; ({ const Value t141186[] = {Value(({ double t141187 = ((id_65871 * 2.0) + (less(side7_65870, Value(0.0), 1) ? 1.0 : 0.0)); (t141187 + (truthy(side7_65870) ? 0.0 : 0.5)); }))}; invoke(t141185, NM(203), SITE(96252), t141186, uint32_t(1)); }); });
if (!truthy(t_65876)) {
{
if (less(get(T5_65875, NM(204), SITE(96253)), Value(40.0), 1)) {
(void)({ const Value t141188 = T5_65875; invoke(t141188, NM(205), SITE(96254), nullptr, uint32_t(0)); });
}
(void)({ const Value t141189 = T5_65875; ({ const Value t141190[] = {Value(({ double t141191 = ((id_65871 * 2.0) + (less(side7_65870, Value(0.0), 1) ? 1.0 : 0.0)); (t141191 + (truthy(side7_65870) ? 0.0 : 0.5)); })), (t_65876 = Value(array()))}; invoke(t141189, NM(206), SITE(96255), t141190, uint32_t(2)); }); });
}
}
Value u_65877 = (less(z_65869, Value(400.0), 0) ? z_65869 : Value((400.0 + ((num(z_65869) - 400.0) / 6.0)))); double i_65878 = std::floor(num(u_65877)); Value g0_65879 = ({ const Value t141193 = t_65876; const Value t141194 = Value(i_65878); Value t141192 = element(t141193, t141194); if (!truthy(t141192)) { t141192 = ({ const Value t141195 = self; ({ const Value t141196[] = {b_65867, Value(((i_65878 < 400.0) ? i_65878 : (400.0 + ((i_65878 - 400.0) * 6.0)))), side7_65870}; invoke(t141195, NM(3042), SITE(96256), t141196, uint32_t(3)); }); }); put(t141193, t141194, t141192); } t141192; }); Value g1_65880 = ({ const Value t141198 = t_65876; const Value t141199 = Value((i_65878 + 1.0)); Value t141197 = element(t141198, t141199); if (!truthy(t141197)) { t141197 = ({ const Value t141200 = self; ({ const Value t141201[] = {b_65867, Value((((i_65878 + 1.0) < 400.0) ? (i_65878 + 1.0) : (400.0 + ((i_65878 - 399.0) * 6.0)))), side7_65870}; invoke(t141200, NM(3042), SITE(96257), t141201, uint32_t(3)); }); }); put(t141198, t141199, t141197); } t141197; }); double w_65881 = (num(u_65877) - i_65878); double dx_65882 = ({ double t141204 = (num(X_65868) - (num(({ Value t141202 = get(b_65867, NM(78), SITE(96258)); add(t141202, get(b_65867, NM(76), SITE(96259))); })) / 2.0)); (t141204 - num(({ const Value t141203[] = {element(g0_65879, 0.0), element(g1_65880, 0.0), Value(w_65881)}; call(G.mix3_257, undefined, t141203, uint32_t(3)); }))); }); double e_65883 = ((dx_65882 < 0.0) ? 1.0 : 4.0);
Value wide4_65884 = ({ const Value t141205[] = {element(g0_65879, e_65883), element(g1_65880, e_65883), Value(w_65881)}; call(G.mix3_257, undefined, t141205, uint32_t(3)); }); Value floor9_65885 = ({ const Value t141206[] = {element(g0_65879, (e_65883 + 1.0)), element(g1_65880, (e_65883 + 1.0)), Value(w_65881)}; call(G.mix3_257, undefined, t141206, uint32_t(3)); }); Value pow_65886 = ({ const Value t141207[] = {element(g0_65879, (e_65883 + 2.0)), element(g1_65880, (e_65883 + 2.0)), Value(w_65881)}; call(G.mix3_257, undefined, t141207, uint32_t(3)); }); double n3_65887 = ((1730.0 + ((dx_65882 < 0.0) ? 0.0 : 10.0)) + sg_65873); double lz_65888 = std::log(Jmax(20.0, num(zz_65874))); Value near13_65889 = ({ const Value t141208[] = {zz_65874, Value(32.0), Value(52.0)}; call(G.ease_259, undefined, t141208, uint32_t(3)); }); double t__65890 = (1.0 - ((std::fabs(dx_65882) + ({ Value t141213 = ({ const Value t141209[] = {zz_65874, Value(35.0), Value(42.0)}; call(G.ease_259, undefined, t141209, uint32_t(3)); }); (num(t141213) * ({ double t141212 = (2.8 * num(({ const Value t141210[] = {Value(id_65871), Value((n3_65887 + 18.0)), Value((num(zz_65874) / 13.0))}; call(G.noise_261, undefined, t141210, uint32_t(3)); }))); (t141212 + (1.7 * num(({ const Value t141211[] = {Value(id_65871), Value((n3_65887 + 19.0)), Value((num(zz_65874) / 5.5))}; call(G.noise_261, undefined, t141211, uint32_t(3)); })))); })); })) / num(wide4_65884))); double lip_65891 = ((less(get(b_65867, NM(485), SITE(96261)), Value(15.0), 0) || equal(get(get(get(self, NM(4), SITE(96262)), NM(79), SITE(96263)), NM(50), SITE(96264)), TX(35))) ? 0.0 : ({ double t141219 = ({ double t141218 = ({ Value t141216 = ({ const Value t141214[] = {zz_65874, Value(37.0), Value(43.0)}; call(G.ease_259, undefined, t141214, uint32_t(3)); }); (num(t141216) * (1.0 - num(({ const Value t141215[] = {zz_65874, Value(150.0), Value(230.0)}; call(G.ease_259, undefined, t141215, uint32_t(3)); })))); }); (t141218 * Jmax(0.0, (0.8 + (4.6 * num(({ const Value t141217[] = {Value(id_65871), Value((n3_65887 + 20.0)), Value((num(zz_65874) / 10.0))}; call(G.noise_261, undefined, t141217, uint32_t(3)); })))))); }); (t141219 / num(get(b_65867, NM(485), SITE(96260)))); }));
if ((t__65890 <= 0.0)) {
{
double q2_65907 = (1.0 + ((t__65890 * num(wide4_65884)) / 15.0));
return Value(((q2_65907 > 0.0) ? ((lip_65891 * q2_65907) * q2_65907) : 0.0));
}
}
double arm3_65892 = ({ double t141225 = (Jhypot(num(({ const Value t141220[] = {Value(id_65871), Value((n3_65887 + 2.0)), Value(({ double t141223 = ((lz_65888 * 2.9) + (1.5 * num(({ const Value t141221[] = {Value(id_65871), Value((n3_65887 + 11.0)), Value((lz_65888 * 1.35))}; call(G.noise_261, undefined, t141221, uint32_t(3)); })))); (t141223 + (0.22 * num(({ const Value t141222[] = {Value(id_65871), Value((n3_65887 + 3.0)), Value((num(X_65868) / 26.0))}; call(G.noise_261, undefined, t141222, uint32_t(3)); })))); }))}; call(G.noise_261, undefined, t141220, uint32_t(3)); })), 0.16) - 0.16); (t141225 - (0.3 * (1.0 - num(({ const Value t141224[] = {Value(t__65890), Value(0.05), Value(0.6)}; call(G.ease_259, undefined, t141224, uint32_t(3)); }))))); }); double r_65893 = (arm3_65892 / (0.21 + (0.12 * t__65890))); double g_65894 = ({ double t141228 = (std::exp(((-r_65893) * r_65893)) * num(near13_65889)); (t141228 * (0.12 + (0.95 * num(({ const Value t141226[] = {({ const Value t141227[] = {Value(id_65871), Value((n3_65887 + 9.0)), Value((lz_65888 * 2.3))}; call(G.noise_261, undefined, t141227, uint32_t(3)); }), Value((-0.45)), Value(0.5)}; call(G.ease_259, undefined, t141226, uint32_t(3)); }))))); }); Value v_65895 = ({ const Value t141229[] = {Value(({ double t141230 = (t__65890 + (((((0.42 * g_65894) - (0.06 * num(near13_65889))) * t__65890) * (1.0 - t__65890)) * 2.0)); (t141230 / (1.0 - num(floor9_65885))); }))}; call(G.clamp4_256, undefined, t141229, uint32_t(1)); });
bool dry6_65896 = equal(get(get(get(self, NM(4), SITE(96265)), NM(79), SITE(96266)), NM(50), SITE(96267)), TX(35));
if (((dry6_65896 && less(get(b_65867, NM(485), SITE(96268)), Value(5.0), 1)) && less(near13_65889, Value(0.99), 1))) {
{
double y2_65908 = Jmax(0.0, ({ double t141232 = ((((t__65890 * num(wide4_65884)) * 0.9) + (7.0 * g_65894)) - 1.5); (t141232 + (1.2 * num(({ const Value t141231[] = {Value(id_65871), Value((n3_65887 + 6.0)), Value((num(X_65868) / 14.0)), Value((num(z_65869) / 17.0))}; call(G.noise2_262, undefined, t141231, uint32_t(4)); })))); })); Value D10_65909 = get(b_65867, NM(485), SITE(96269)); double k2_65910 = (0.66 + (0.06 * num(({ const Value t141233[] = {Value(id_65871), Value((n3_65887 + 14.0)), Value((lz_65888 * 5.0))}; call(G.noise_261, undefined, t141233, uint32_t(3)); }))));
double cut3_65911 = ({ double t141240 = ({ double t141235 = (0.46 * num(D10_65909)); Jmin(t141235, (3.0 + (1.6 * num(({ const Value t141234[] = {Value(id_65871), Value((n3_65887 + 20.0)), Value((lz_65888 * 7.0))}; call(G.noise_261, undefined, t141234, uint32_t(3)); }))))); }); (t141240 * num(({ const Value t141236[] = {({ Value t141239 = ({ const Value t141237[] = {Value(id_65871), Value((n3_65887 + 21.0)), Value((lz_65888 * 4.3))}; call(G.noise_261, undefined, t141237, uint32_t(3)); }); add(t141239, Value((0.35 * num(({ const Value t141238[] = {Value(id_65871), Value((n3_65887 + 22.0)), Value((lz_65888 * 15.0))}; call(G.noise_261, undefined, t141238, uint32_t(3)); }))))); }), Value((-0.22)), Value(0.12)}; call(G.ease_259, undefined, t141236, uint32_t(3)); }))); });
double h5_65912 = ((cut3_65911 * num(({ const Value t141241[] = {Value(y2_65908), Value(0.0), Value(1.3)}; call(G.ease_259, undefined, t141241, uint32_t(3)); }))) + (Jmax(0.0, (y2_65908 - 1.0)) * k2_65910));
if (less(D10_65909, Value(34.0), 1)) {
{
double A3_65914 = (num(D10_65909) * (0.45 + (0.06 * num(({ const Value t141242[] = {Value(id_65871), Value((n3_65887 + 16.0)), Value((lz_65888 * 2.0))}; call(G.noise_261, undefined, t141242, uint32_t(3)); }))))); double bench2_65915 = (9.0 + (5.0 * num(({ const Value t141243[] = {Value(id_65871), Value((n3_65887 + 17.0)), Value((lz_65888 * 4.0))}; call(G.noise_261, undefined, t141243, uint32_t(3)); }))));
if ((h5_65912 > A3_65914)) {
(void)(h5_65912 = ((A3_65914 + (Jmax(0.0, ((y2_65908 - (A3_65914 / k2_65910)) - bench2_65915)) * k2_65910)) + (0.06 * Jmin(bench2_65915, (y2_65908 - (A3_65914 / k2_65910))))));
}
}
}
(void)({ const double t141244 = 0.0; set(self, NM(3043), Value(t141244), SITE(96270)); t141244; });
double q2_65913 = (h5_65912 / num(D10_65909));
return Value(((q2_65913 < 0.86) ? q2_65913 : (0.86 + (0.14 * (1.0 - std::exp(((-(q2_65913 - 0.86)) / 0.14)))))));
}
}
double edge5_65897 = (({ double t141245 = (num(v_65895) * num(v_65895)); (t141245 / num(add(v_65895, Value(0.15)))); }) * 1.15);
Value f3_65898 = Value((1.0 - Jpow((1.0 - edge5_65897), num(pow_65886))));
if (less(get(b_65867, NM(485), SITE(96271)), Value((dry6_65896 ? 9.0 : 18.0)), 1)) {
{
double H6_65916 = (dry6_65896 ? 11.0 : 19.0); double T03_65917 = ((dx_65882 < 0.0) ? 7.0 : 14.0); Value s2_65919 = ({ double t141248 = (({ Value t141246 = f3_65898; (num(t141246) * num(get(b_65867, NM(485), SITE(96272)))); }) / H6_65916); add(Value(t141248), ({ const Value t141247[] = {element(g0_65879, T03_65917), element(g1_65880, T03_65917), Value(w_65881)}; call(G.mix3_257, undefined, t141247, uint32_t(3)); })); }); double i2_65920 = std::floor(num(s2_65919)); double u2_65921 = (num(s2_65919) - i2_65920); double k2_65922 = ({ double t141252 = (num(near13_65889) * num((dry6_65896 ? Value((1.0 - num(({ const Value t141249[] = {zz_65874, Value(120.0), Value(210.0)}; call(G.ease_259, undefined, t141249, uint32_t(3)); })))) : ({ const Value t141250[] = {get(b_65867, NM(485), SITE(96273)), Value(18.0), Value(40.0)}; call(G.ease_259, undefined, t141250, uint32_t(3)); })))); (t141252 * (1.0 - num(({ const Value t141251[] = {f3_65898, Value(0.8), Value(0.95)}; call(G.ease_259, undefined, t141251, uint32_t(3)); })))); });
if ((k2_65922 > 0.0)) {
(void)(f3_65898 = ({ Value t141261 = f3_65898; add(t141261, Value(({ double t141260 = (({ double t141259 = (k2_65922 * num(({ const Value t141253[] = {({ const Value t141254[] = {element(g0_65879, f10477(i2_65920, T03_65917)), element(g1_65880, f10477(i2_65920, T03_65917)), Value(w_65881)}; call(G.mix3_257, undefined, t141254, uint32_t(3)); }), ({ const Value t141255[] = {element(g0_65879, f10477((i2_65920 + 1.0), T03_65917)), element(g1_65880, f10477((i2_65920 + 1.0), T03_65917)), Value(w_65881)}; call(G.mix3_257, undefined, t141255, uint32_t(3)); }), ({ const Value t141256[] = {Value(u2_65921), Value(0.3), Value(0.7)}; call(G.ease_259, undefined, t141256, uint32_t(3)); })}; call(G.mix3_257, undefined, t141253, uint32_t(3)); }))); (t141259 * (num((dry6_65896 ? ({ const Value t141257[] = {Value(u2_65921), Value(0.32), Value(0.68)}; call(G.ease_259, undefined, t141257, uint32_t(3)); }) : ({ const Value t141258[] = {Value(u2_65921), Value(0.13), Value(0.87)}; call(G.ease_259, undefined, t141258, uint32_t(3)); }))) - u2_65921)); }) * H6_65916); (t141260 / num(get(b_65867, NM(485), SITE(96274)))); }))); }));
}
}
}
double mid5_65899 = ({ double t141262 = (4.0 * num(f3_65898)); (t141262 * (1.0 - num(f3_65898))); });
(void)(f3_65898 = ({ const Value t141263[] = {Value(({ double t141275 = ({ Value t141271 = ({ Value t141267 = f3_65898; add(t141267, Value((mid5_65899 * ({ double t141266 = (0.1 * num(({ const Value t141264[] = {Value(id_65871), Value((n3_65887 + 6.0)), Value((dx_65882 / 12.0)), Value((num(z_65869) / 34.0))}; call(G.noise2_262, undefined, t141264, uint32_t(4)); }))); (t141266 + (0.05 * num(({ const Value t141265[] = {Value(id_65871), Value((n3_65887 + 7.0)), Value((dx_65882 / 9.0)), Value((num(z_65869) / 27.0))}; call(G.noise2_262, undefined, t141265, uint32_t(4)); })))); })))); }); (num(t141271) - ({ double t141270 = ((0.16 * g_65894) * num(({ const Value t141268[] = {v_65895, Value(0.5), Value(0.8)}; call(G.ease_259, undefined, t141268, uint32_t(3)); }))); (t141270 * (1.0 - num(({ const Value t141269[] = {v_65895, Value(0.82), Value(1.0)}; call(G.ease_259, undefined, t141269, uint32_t(3)); })))); })); }); (t141275 - ({ double t141274 = (0.025 * num(add(Value(1.0), ({ const Value t141272[] = {Value(id_65871), Value((n3_65887 + 8.0)), Value((num(X_65868) / 17.0)), Value((num(z_65869) / 23.0))}; call(G.noise2_262, undefined, t141272, uint32_t(4)); })))); (t141274 * num(({ const Value t141273[] = {v_65895, Value(0.8), Value(1.0)}; call(G.ease_259, undefined, t141273, uint32_t(3)); }))); })); }))}; call(G.clamp4_256, undefined, t141263, uint32_t(1)); }));
(void)({ const double t141276 = 0.0; set(self, NM(3043), Value(t141276), SITE(96275)); t141276; });
if (truthy(({ const Value t141278 = ({ const bool t141277 = less(get(b_65867, NM(485), SITE(96276)), Value(18.0), 0); t141277 ? Value(t141277) : get(b_65867, NM(404), SITE(96277)); }); truthy(t141278) ? t141278 : Value(less(near13_65889, Value(0.5), 0)); }))) {
return Value(Jmax(num(f3_65898), lip_65891));
}
double some2_65900 = (num(({ const Value t141279[] = {add(({ Value t141282 = ({ const Value t141280[] = {Value(id_65871), Value((n3_65887 + 13.0)), Value(((lz_65888 * 3.1) + 5.0))}; call(G.noise_261, undefined, t141280, uint32_t(3)); }); add(t141282, Value((0.5 * num(({ const Value t141281[] = {Value(id_65871), Value((n3_65887 + 14.0)), Value((lz_65888 * 8.7))}; call(G.noise_261, undefined, t141281, uint32_t(3)); }))))); }), Value((0.8 * (g_65894 - 0.2)))), Value((-0.4)), Value(0.4)}; call(G.ease_259, undefined, t141279, uint32_t(3)); })) * num(near13_65889)); double out10_65901 = Jmin(14.0, Jmax(0.0, ((num(floor9_65885) * num(wide4_65884)) - 9.0))); Value y_65902 = ({ Value t141287 = ({ double t141285 = ({ double t141283 = (num(wide4_65884) * (1.0 - num(floor9_65885))); (t141283 - (t__65890 * num(wide4_65884))); }); add(Value(t141285), ({ const Value t141284[] = {Value((-26.0)), Value(out10_65901), Value(some2_65900)}; call(G.mix3_257, undefined, t141284, uint32_t(3)); })); }); add(t141287, Value((1.6 * num(({ const Value t141286[] = {Value(id_65871), Value((n3_65887 + 15.0)), Value((num(X_65868) / 9.0)), Value((num(z_65869) / 11.0))}; call(G.noise2_262, undefined, t141286, uint32_t(4)); }))))); });
if (less(y_65902, Value(0.0), 2)) {
return Value(Jmax(num(f3_65898), lip_65891));
}
double h4_65903 = ({ double t141288 = (0.62 * num(y_65902)); (t141288 + ((0.0022 * num(y_65902)) * num(y_65902))); }); double hw_65904 = ({ double t141289 = (1.0 - num(f3_65898)); (t141289 * num(get(b_65867, NM(485), SITE(96278)))); });
if (((h4_65903 <= (hw_65904 - 1.5)) || (h4_65903 > ((0.55 * num(get(b_65867, NM(485), SITE(96279)))) + 6.0)))) {
return Value(Jmax(num(f3_65898), lip_65891));
}
Value k_65905 = ({ const Value t141290[] = {Value((h4_65903 - hw_65904)), Value((-1.5)), Value(2.5)}; call(G.ease_259, undefined, t141290, uint32_t(3)); }); double top3_65906 = (1.0 - num(({ const Value t141291[] = {Value(h4_65903), Value((0.4 * num(get(b_65867, NM(485), SITE(96280))))), Value((0.55 * num(get(b_65867, NM(485), SITE(96281)))))}; call(G.ease_259, undefined, t141291, uint32_t(3)); })));
(void)({ const double t141296 = ({ double t141295 = ({ double t141293 = (num(k_65905) * top3_65906); (t141293 * num(({ const Value t141292[] = {y_65902, Value(0.0), Value(6.0)}; call(G.ease_259, undefined, t141292, uint32_t(3)); }))); }); (t141295 * (1.0 - num(({ const Value t141294[] = {zz_65874, Value(170.0), Value(260.0)}; call(G.ease_259, undefined, t141294, uint32_t(3)); })))); }); set(self, NM(3043), Value(t141296), SITE(96282)); t141296; });
return ((h4_65903 > hw_65904) ? Value((1.0 - ({ Value t141298 = ({ const Value t141297[] = {Value(hw_65904), Value(h4_65903), Value(top3_65906)}; call(G.mix3_257, undefined, t141297, uint32_t(3)); }); (num(t141298) / num(get(b_65867, NM(485), SITE(96283)))); }))) : f3_65898);
}
// poplar 58087
Value w10512(const Call& c) { Globals& G = *now_; (void)c;     Value s2_66184 = c[0]; 
Value l_66185 = listed({listed({Value((-0.015)), Value(0.0)}), listed({Value((-0.02)), Value(0.1)})});
{ double i_66186 = 0.0;
for (; (i_66186 <= 6.0); (i_66186 = (i_66186 + 1.0))) {
(void)({ const Value t141821 = l_66185; ({ const Value t141822[] = {listed({Value(({ double t141824 = (-(0.085 + (0.03 * num(({ const Value t141823[] = {s2_66184, Value(i_66186)}; call(G.hash_260, undefined, t141823, uint32_t(2)); }))))); (t141824 * std::sin((M_PI * (0.12 + ((0.88 * i_66186) / 6.0))))); })), Value((0.1 + ((0.9 * i_66186) / 6.0)))})}; invoke(t141821, NM(2), SITE(96643), t141822, uint32_t(1)); }); });
} }
{ double i_66187 = 5.0;
for (; (i_66187 >= 0.0); (i_66187 = (i_66187 - 1.0))) {
(void)({ const Value t141826 = l_66185; ({ const Value t141827[] = {listed({Value(({ double t141829 = (0.085 + (0.03 * num(({ const Value t141828[] = {s2_66184, Value(i_66187), Value(1.0)}; call(G.hash_260, undefined, t141828, uint32_t(3)); })))); (t141829 * std::sin((M_PI * (0.12 + ((0.88 * i_66187) / 6.0))))); })), Value((0.1 + ((0.9 * i_66187) / 6.0)))})}; invoke(t141826, NM(2), SITE(96644), t141827, uint32_t(1)); }); });
} }
(void)({ const Value t141830 = l_66185; ({ const Value t141831[] = {listed({Value(0.015), Value(0.0)})}; invoke(t141830, NM(2), SITE(96645), t141831, uint32_t(1)); }); });
(void)({ const Value t141832 = listed({listed({Value((-0.017)), Value(0.0)}), listed({Value((-0.015)), Value(0.115)}), listed({Value(0.015), Value(0.115)}), listed({Value(0.015), Value(0.0)})}); set(l_66185, NM(236), t141832, SITE(96646)); t141832; });
return l_66185;
}
// river3 62943
Value w10547(const Call& c) { (void)c;     Value K_66337 = c[0]; 
return ({ const Value t142130 = get(({ Value t142128 = get(K_66337, NM(405), SITE(96788)); element(t142128, get(K_66337, NM(406), SITE(96789))); }), NM(453), SITE(96790)); truthy(t142130) ? t142130 : get(({ Value t142129 = get(K_66337, NM(405), SITE(96791)); element(t142129, get(K_66337, NM(408), SITE(96792))); }), NM(453), SITE(96793)); });
}
// function 63405
Value w10586(const Call& c) { Globals& G = *now_; (void)c;   const Value at15_66670 = c.fn->held_()[0]; const Value l_66671 = c.fn->held_()[1]; const Value d_66669 = c.fn->held_()[2]; const Value i_66654 = c.fn->held_()[3];  const Value t143065 = listOf(c[0]); Value a2_66677 = element(t143065, 0.0); Value b_66678 = element(t143065, 1.0); Value e_66679 = c[1]; 
const Value t143067 = listOf(element(at15_66670, ({ double t143066 = (num(lengthOf(at15_66670, SITE(97328))) - 1.0); Jmin(t143066, num(add(e_66679, Value(1.0)))); }))); Value a22_66680 = element(t143067, 0.0); Value b2_66681 = element(t143067, 1.0);
{ double q2_66682 = 0.0;
for (; (q2_66682 < 4.0); (q2_66682 = (q2_66682 + 1.0))) {
{
double u_66683 = (q2_66682 / 4.0);
(void)({ const Value t143069 = l_66671; ({ const Value t143070[] = {listed({Value((num(d_66669) * num(({ Value t143074 = ({ const Value t143071[] = {a2_66677, a22_66680, Value(u_66683)}; call(G.mix3_257, undefined, t143071, uint32_t(3)); }); add(t143074, Value((9.0 * (num(({ const Value t143072[] = {get(i_66654, NM(144), SITE(97329)), Value(({ double t143073 = (num(e_66679) * 4.0); (t143073 + q2_66682); })), d_66669}; call(G.hash_260, undefined, t143072, uint32_t(3)); })) - 0.5)))); })))), ({ Value t143078 = ({ const Value t143075[] = {b_66678, b2_66681, Value(u_66683)}; call(G.mix3_257, undefined, t143075, uint32_t(3)); }); add(t143078, Value((less(b_66678, Value(0.0), 1) ? (26.0 * (num(({ const Value t143076[] = {get(i_66654, NM(144), SITE(97330)), Value(({ double t143077 = (num(e_66679) * 4.0); (t143077 + q2_66682); })), add(d_66669, Value(7.0))}; call(G.hash_260, undefined, t143076, uint32_t(3)); })) - 0.5)) : 0.0))); })})}; invoke(t143069, NM(2), SITE(97331), t143070, uint32_t(1)); }); });
}
} }
return undefined;
}
// function 63831
Value w10625(const Call& c) { Globals& G = *now_; (void)c;   const Value X_66948 = c.fn->held_()[0]; const Value wide4_66949 = c.fn->held_()[1];  Value q2_66950 = c[0]; 
return ({ const Value t143764 = ({ const bool t143761 = equal(get(q2_66950, NM(57), SITE(97791)), TX(222)); !t143761 ? Value(t143761) : ({ Value t143760 = G.AIR5_2083; element(t143760, get(q2_66950, NM(124), SITE(97792))); }); }); !truthy(t143764) ? t143764 : Value(({ double t143763 = std::fabs((num(X_66948) - num(get(q2_66950, NM(78), SITE(97793))))); less(Value(t143763), add(({ Value t143762 = G.AIR5_2083; element(t143762, get(q2_66950, NM(124), SITE(97794))); }), wide4_66949), 0); })); });
}
// dorfkirche 64137
Value w10660(const Call& c) { (void)c;     Value K_67115 = c[0]; Value i_67116 = c[1]; Value T5_67117 = c[2]; 
Value m3_67118 = get(T5_67117, NM(270), SITE(98097));
(void)({ double t144275 = ({ Value t144274 = get(T5_67117, NM(122), SITE(98098)); (num(t144274) - (9.0 * num(m3_67118))); }); Value t144276 = get(T5_67117, NM(8), SITE(98099)); f257(K_67115, Value(t144275), t144276, m3_67118, made(SHAPE(1331), {get(i_67116, NM(144), SITE(98100)), Value((Jmod(num(get(i_67116, NM(144), SITE(98101))), 3.0) > 0.0)), get(T5_67117, NM(275), SITE(98102)), get(T5_67117, NM(49), SITE(98103))})); });
return undefined;
}
// shoreAt 64204
Value w10673(const Call& c) { Globals& G = *now_; (void)c;     Value w_67154 = c[0]; Value X_67155 = c[1]; 
if ((!equal(G.shoresOf_2110, w_67154) || less(get(G.SHORES_2109, NM(204), SITE(98140)), Value(4000.0), 1))) {
{
(void)({ const Value t144345 = G.SHORES_2109; invoke(t144345, NM(205), SITE(98141), nullptr, uint32_t(0)); });
(void)(G.shoresOf_2110 = w_67154);
}
}
Value v_67156 = ({ const Value t144346 = G.SHORES_2109; ({ const Value t144347[] = {X_67155}; invoke(t144346, NM(203), SITE(98142), t144347, uint32_t(1)); }); });
if (({ Value t144348 = v_67156; equal(t144348, ({ 0.0; undefined; })); })) {
(void)({ const Value t144349 = G.SHORES_2109; ({ const Value t144350[] = {X_67155, (v_67156 = ({ const Value t144351[] = {w_67154, X_67155}; call(G.far2_562, undefined, t144351, uint32_t(2)); }))}; invoke(t144349, NM(206), SITE(98143), t144350, uint32_t(2)); }); });
}
return v_67156;
}
// out4 64850
Value w10748(const Call& c) { (void)c;     Value K_67437 = c[0]; 
return Value((less(get(get(K_67437, NM(198), SITE(98453)), NM(383), SITE(98454)), Value((-4.0)), 1) && less(get(get(K_67437, NM(158), SITE(98455)), NM(141), SITE(98456)), Value(0.3), 0)));
}
// wineyard 65027
Value w10769(const Call& c) { Globals& G = *now_; (void)c;     Value K_67555 = c[0]; Value q2_67556 = c[1]; Value T5_67557 = c[2]; 
Value P16_67558 = f140(K_67555, T5_67557, undefined);
(void)({ const Value t145031 = P16_67558; ({ const Value t145032[] = {listed({listed({listed({Value((-3.4)), Value(0.0)}), listed({Value((-3.4)), Value(2.7)})}), listed({listed({Value(3.4), Value(0.0)}), listed({Value(3.4), Value(2.7)})}), listed({listed({Value((-3.8)), Value(2.7)}), listed({Value(3.8), Value(2.7)})})}), listed({Value(116.0), Value(90.0), Value(66.0)}), Value(1.5)}; invoke(t145031, NM(281), SITE(98578), t145032, uint32_t(3)); }); });
if (less(get(K_67555, NM(310), SITE(98579)), Value(0.6), 0)) {
{ double e_67559 = 0.0;
for (; (e_67559 < 44.0); (e_67559 = (e_67559 + 1.0))) {
(void)({ const Value t145034 = P16_67558; ({ const Value t145035[] = {Value(((-3.7) + ((7.4 * num(({ double t145037 = e_67559; add(Value(t145037), ({ const Value t145036[] = {Value(e_67559), get(q2_67556, NM(148), SITE(98580))}; call(G.hash_260, undefined, t145036, uint32_t(2)); })); }))) / 44.0))), Value((2.72 + (0.3 * (num(({ const Value t145038[] = {Value(e_67559), Value(3.0)}; call(G.hash_260, undefined, t145038, uint32_t(2)); })) - 0.4)))), Value((0.15 + (0.13 * num(({ const Value t145039[] = {Value(e_67559), Value(5.0)}; call(G.hash_260, undefined, t145039, uint32_t(2)); }))))), ({ const Value t145040 = K_67555; ({ const Value t145041[] = {({ Value t145042 = listed({listed({Value(102.0), Value(120.0), Value(74.0)}), listed({Value(88.0), Value(104.0), Value(64.0)}), listed({Value(112.0), Value(131.0), Value(81.0)})}); element(t145042, Jmod(e_67559, 3.0)); }), ({ Value t145043 = listed({listed({Value(186.0), Value(120.0), Value(54.0)}), listed({Value(168.0), Value(92.0), Value(46.0)}), listed({Value(196.0), Value(146.0), Value(62.0)})}); element(t145043, Jmod(e_67559, 3.0)); }), get(K_67555, NM(314), SITE(98581))}; invoke(t145040, NM(269), SITE(98582), t145041, uint32_t(3)); }); }), Value(false)}; invoke(t145034, NM(267), SITE(98583), t145035, uint32_t(5)); }); });
} }
}
(void)({ const Value t145044 = P16_67558; ({ const Value t145045[] = {Value((-3.0)), Value(0.0), Value(1.0), Value(1.1), listed({Value(134.0), Value(94.0), Value(62.0)})}; invoke(t145044, NM(290), SITE(98584), t145045, uint32_t(5)); }); });
(void)({ const Value t145046 = P16_67558; ({ const Value t145047[] = {listed({listed({listed({Value((-3.0)), Value(0.35)}), listed({Value((-2.0)), Value(0.35)})}), listed({listed({Value((-3.0)), Value(0.8)}), listed({Value((-2.0)), Value(0.8)})})}), get(P16_67558, NM(274), SITE(98585)), Value(1.0)}; invoke(t145046, NM(281), SITE(98586), t145047, uint32_t(3)); }); });
(void)({ const Value t145048[] = {P16_67558, Value((-0.8)), Value(2.4)}; call(G.table4_2153, undefined, t145048, uint32_t(3)); });
if (truthy(({ const Value t145051 = ({ const Value t145050 = ({ const Value t145049[] = {K_67555}; call(G.warm6_2149, undefined, t145049, uint32_t(1)); }); !truthy(t145050) ? t145050 : Value(less(get(get(K_67555, NM(158), SITE(98587)), NM(141), SITE(98588)), Value(0.2), 0)); }); !truthy(t145051) ? t145051 : Value(less(get(get(K_67555, NM(198), SITE(98589)), NM(383), SITE(98590)), Value((-10.0)), 1)); }))) {
{
{ double e_67560 = 0.0;
for (; (e_67560 < 4.0); (e_67560 = (e_67560 + 1.0))) {
(void)({ const Value t145053[] = {K_67555, q2_67556, Value(((-1.2) + (e_67560 * 1.05))), made(SHAPE(1300), {TX(1214), TX(1392), Value(((e_67560 < 2.0) ? 1.0 : (-1.0))), (truthy(double(i32(e_67560) & i32(1.0))) ? TX(966) : ({ 0.0; undefined; }))}), Value(e_67560)}; call(G.one3_2151, undefined, t145053, uint32_t(5)); });
} }
}
}
(void)({ const Value t145054 = P16_67558; ({ const Value t145055[] = {Value(0.0), Value(2.5), Value(2.2), G.WARM4_479, Value(1.0), Value(0.5)}; invoke(t145054, NM(292), SITE(98591), t145055, uint32_t(6)); }); });
return undefined;
}
// open4 65332
Value w10804(const Call& c) { Globals& G = *now_; (void)c;     Value e_67735 = c[0]; 
return ({ const Value t145462 = ({ const Value t145460[] = {e_67735}; call(G.warm7_2159, undefined, t145460, uint32_t(1)); }); !truthy(t145462) ? t145462 : ({ const Value t145461[] = {e_67735}; call(G.day3_2161, undefined, t145461, uint32_t(1)); }); });
}
// shape6 65334
Value w10806(const Call& c) { (void)c;     Value up6_67737 = c[0]; Value down5_67738 = c[1]; Value flat11_67739 = c[2]; Value tall2_67740 = c[3]; 
return Value(function(w10807, "", 5, {up6_67737, down5_67738, flat11_67739, tall2_67740}, 2));
}
// lyingDog 66997
Value w10940(const Call& c) { Globals& G = *now_; (void)c;     Value K_68432 = c[0]; Value P16_68433 = c[1]; Value a2_68434 = c[2]; Value seed2_68435 = c[3]; 
Value col_68436 = ({ const Value t147470 = K_68432; ({ const Value t147471[] = {({ const Value t147472 = K_68432; ({ const Value t147473[] = {({ const Value t147474 = get(K_68432, NM(198), SITE(100063)); ({ const Value t147475[] = {({ Value t147476 = listed({listed({Value(150.0), Value(112.0), Value(74.0)}), listed({Value(64.0), Value(56.0), Value(52.0)}), listed({Value(196.0), Value(176.0), Value(142.0)})}); element(t147476, Jmod(num(seed2_68435), 3.0)); })}; invoke(t147474, NM(302), SITE(100064), t147475, uint32_t(1)); }); }), get(get(K_68432, NM(198), SITE(100065)), NM(79), SITE(100066)), Value(0.15)}; invoke(t147472, NM(269), SITE(100067), t147473, uint32_t(3)); }); })}; invoke(t147470, NM(268), SITE(100068), t147471, uint32_t(1)); }); }); double b_68437 = (0.01 * std::sin(num(add(Value((num(get(K_68432, NM(161), SITE(100069))) * 2.1)), seed2_68435)))); double up6_68438 = ((std::sin(num(add(Value((num(get(K_68432, NM(161), SITE(100070))) * 0.23)), seed2_68435))) > 0.72) ? 0.14 : 0.0); double tail3_68439 = (truthy(up6_68438) ? (0.05 * std::sin((num(get(K_68432, NM(161), SITE(100071))) * 14.0))) : 0.0);
(void)({ const Value t147477 = P16_68433; ({ const Value t147478[] = {listed({listed({listed({Value((num(a2_68434) - 0.4)), Value(0.09)}), listed({Value((num(a2_68434) - 0.62)), Value((0.05 + tail3_68439))}), listed({Value((num(a2_68434) - 0.72)), Value((0.1 + tail3_68439))})})}), col_68436, Value(Jmax(1.2, (0.05 * num(get(P16_68433, NM(270), SITE(100072))))))}; invoke(t147477, NM(281), SITE(100073), t147478, uint32_t(3)); }); });
(void)({ const Value t147479 = P16_68433; ({ const Value t147480[] = {listed({listed({Value((num(a2_68434) - 0.44)), Value(0.01)}), listed({Value((num(a2_68434) - 0.48)), Value(0.12)}), listed({Value((num(a2_68434) - 0.4)), Value(0.22)}), listed({Value((num(a2_68434) - 0.26)), Value((0.265 + b_68437))}), listed({Value((num(a2_68434) - 0.05)), Value((0.24 + b_68437))}), listed({add(a2_68434, Value(0.14)), Value((0.25 + b_68437))}), listed({add(a2_68434, Value(0.24)), Value(0.22)}), listed({add(a2_68434, Value(0.28)), Value(0.1)}), listed({add(a2_68434, Value(0.5)), Value(0.06)}), listed({add(a2_68434, Value(0.5)), Value(0.01)})}), col_68436}; invoke(t147479, NM(280), SITE(100074), t147480, uint32_t(2)); }); });
(void)({ const Value t147481 = P16_68433; ({ const Value t147482[] = {listed({listed({listed({Value((num(a2_68434) - 0.1)), Value(0.02)}), listed({Value((num(a2_68434) - 0.2)), Value(0.11)}), listed({Value((num(a2_68434) - 0.36)), Value(0.1)})})}), ({ const Value t147483 = K_68432; ({ const Value t147484[] = {G.BLACK8_2179, Value(0.3)}; invoke(t147483, NM(268), SITE(100075), t147484, uint32_t(2)); }); }), Value(0.9)}; invoke(t147481, NM(281), SITE(100076), t147482, uint32_t(3)); }); });
{
double h4_68440 = (up6_68438 * 0.9);
(void)({ const Value t147485 = P16_68433; ({ const Value t147486[] = {listed({listed({add(a2_68434, Value(0.14)), Value(0.2)}), listed({add(a2_68434, Value(0.17)), Value((0.3 + h4_68440))}), listed({add(a2_68434, Value(0.25)), Value((0.36 + h4_68440))}), listed({add(a2_68434, Value(0.35)), Value((0.35 + h4_68440))}), listed({add(a2_68434, Value(0.41)), Value((0.27 + h4_68440))}), listed({add(a2_68434, Value(0.55)), Value((0.24 + h4_68440))}), listed({add(a2_68434, Value(0.57)), Value((0.18 + h4_68440))}), listed({add(a2_68434, Value(0.52)), Value((0.14 + h4_68440))}), listed({add(a2_68434, Value(0.34)), Value((0.12 + h4_68440))}), listed({add(a2_68434, Value(0.24)), Value(0.1)})}), col_68436}; invoke(t147485, NM(280), SITE(100077), t147486, uint32_t(2)); }); });
(void)({ const Value t147487 = P16_68433; ({ const Value t147488[] = {listed({listed({add(a2_68434, Value(0.22)), Value((0.34 + h4_68440))}), listed({add(a2_68434, Value(0.16)), Value((0.2 + h4_68440))}), listed({add(a2_68434, Value(0.22)), Value((0.15 + h4_68440))}), listed({add(a2_68434, Value(0.28)), Value((0.3 + h4_68440))})}), ({ const Value t147489 = K_68432; ({ const Value t147490[] = {({ const Value t147491 = K_68432; ({ const Value t147492[] = {({ const Value t147493 = get(K_68432, NM(198), SITE(100078)); ({ const Value t147494[] = {({ Value t147495 = listed({listed({Value(118.0), Value(84.0), Value(54.0)}), listed({Value(44.0), Value(38.0), Value(36.0)}), listed({Value(160.0), Value(138.0), Value(106.0)})}); element(t147495, Jmod(num(seed2_68435), 3.0)); })}; invoke(t147493, NM(302), SITE(100079), t147494, uint32_t(1)); }); }), get(get(K_68432, NM(198), SITE(100080)), NM(79), SITE(100081)), Value(0.15)}; invoke(t147491, NM(269), SITE(100082), t147492, uint32_t(3)); }); })}; invoke(t147489, NM(268), SITE(100083), t147490, uint32_t(1)); }); }), Value(false)}; invoke(t147487, NM(280), SITE(100084), t147488, uint32_t(3)); }); });
(void)({ const Value t147496 = P16_68433; ({ const Value t147497[] = {add(a2_68434, Value(0.56)), Value((0.22 + h4_68440)), Value(0.022), ({ const Value t147498 = K_68432; ({ const Value t147499[] = {G.BLACK8_2179, Value(0.8)}; invoke(t147498, NM(268), SITE(100085), t147499, uint32_t(2)); }); })}; invoke(t147496, NM(267), SITE(100086), t147497, uint32_t(4)); }); });
(void)({ const Value t147500 = P16_68433; ({ const Value t147501[] = {listed({listed({listed({add(a2_68434, Value(0.37)), Value((0.27 + h4_68440))}), listed({add(a2_68434, Value(0.41)), Value((0.265 + h4_68440))})})}), ({ const Value t147502 = K_68432; ({ const Value t147503[] = {G.BLACK8_2179, Value(0.6)}; invoke(t147502, NM(268), SITE(100087), t147503, uint32_t(2)); }); }), Value(0.9)}; invoke(t147500, NM(281), SITE(100088), t147501, uint32_t(3)); }); });
}
return undefined;
}
// function 67504
Value w10989(const Call& c) { (void)c;     const Value t148242 = listOf(c[0]); Value k_68712 = element(t148242, 0.0); Value g_68713 = element(t148242, 1.0); 
return listed({k_68712, Value(function(w10990, "", 3, {g_68713}, 2))});
}
// function 68239
Value w11056(const Call& c) { Globals& G = *now_; (void)c;   const Value p_69003 = c.fn->held_()[0]; const Value T5_69002 = c.fn->held_()[1]; const Value town2_68999 = c.fn->held_()[2];  Value K2_69004 = c[0]; Value P16_69005 = c[1]; 
if (truthy(({ const bool t148715 = (Jmod(num(({ Value t148712 = get(p_69003, NM(148), SITE(100812)); add(t148712, get(T5_69002, NM(271), SITE(100813))); })), 3.0) == 2.0); t148715 ? Value(t148715) : ({ const Value t148714 = town2_68999; !truthy(t148714) ? t148714 : ({ const Value t148713[] = {K2_69004, get(p_69003, NM(122), SITE(100814))}; call(G.atSign_2289, undefined, t148713, uint32_t(2)); }); }); }))) {
{
(void)({ const Value t148716 = P16_69005; ({ const Value t148717[] = {Value(0.0), Value(0.0), Value(1.6), TX(115), get(p_69003, NM(148), SITE(100815))}; invoke(t148716, NM(296), SITE(100816), t148717, uint32_t(5)); }); });
return undefined;
}
}
(void)({ const Value t148718[] = {P16_69005, Value(0.0), Value((-0.1)), Value(({ double t148719 = (truthy(town2_68999) ? 10.0 : 8.0); (t148719 + (3.0 * num(get(p_69003, NM(209), SITE(100817))))); })), Value(double(i32(num(({ Value t148720 = get(p_69003, NM(148), SITE(100818)); add(t148720, get(T5_69002, NM(271), SITE(100819))); }))) & i32(15.0)))}; call(G.palm2_2062, undefined, t148718, uint32_t(5)); });
if (truthy(({ const Value t148722 = ({ const Value t148721 = town2_68999; !truthy(t148721) ? t148721 : Value(less(get(get(K2_69004, NM(198), SITE(100820)), NM(230), SITE(100821)), Value(0.02), 1)); }); !truthy(t148722) ? t148722 : Value(!truthy(get(get(K2_69004, NM(159), SITE(100822)), NM(1382), SITE(100823)))); }))) {
(void)({ const Value t148723[] = {K2_69004, P16_69005, Value(function(w11057, "", 2, {p_69003, T5_69002}, 2))}; call(G.alive_1969, undefined, t148723, uint32_t(3)); });
}
return undefined;
}
// edge3 68986
Value w11102(const Call& c) { Globals& G = *now_; (void)c;     Value sd_69099 = c[0]; Value X_69100 = c[1]; 
Value q2_69101 = ({ Value t148854 = ({ const Value t148852[] = {sd_69099, Value(1961.0), Value((num(X_69100) / 760.0))}; call(G.noise_261, undefined, t148852, uint32_t(3)); }); add(t148854, Value((0.35 * num(({ const Value t148853[] = {sd_69099, Value(1962.0), Value((num(X_69100) / 190.0))}; call(G.noise_261, undefined, t148853, uint32_t(3)); }))))); });
return Value((less(q2_69101, Value((-0.34)), 1) ? 56.0 : ({ double t148857 = (56.0 + (290.0 * num(({ const Value t148855[] = {Value(((-0.34) - num(q2_69101))), Value(0.0), Value(0.5)}; call(G.ease_259, undefined, t148855, uint32_t(3)); })))); (t148857 + (14.0 * num(({ const Value t148856[] = {sd_69099, Value(1963.0), Value((num(X_69100) / 60.0))}; call(G.noise_261, undefined, t148856, uint32_t(3)); })))); })));
}
// function 69438
Value w11129(const Call& c) { Globals& G = *now_; (void)c;   const Value K_69193 = c.fn->held_()[0]; const Value i_69194 = c.fn->held_()[1]; const Value z_69195 = c.fn->held_()[2];  const Value t148955 = listOf(c[0]); Value d_69197 = element(t148955, 0.0); Value o_69198 = element(t148955, 1.0); Value e_69199 = c[1]; 
if (equal(get(o_69198, NM(151), SITE(100972)), TX(1214))) {
(void)({ const Value t148956[] = {K_69193, add(get(i_69194, NM(78), SITE(100973)), d_69197), z_69195, ({ const Value t148957 = get(o_69198, NM(152), SITE(100974)); truthy(t148957) ? t148957 : Value(1.0); }), add(get(i_69194, NM(144), SITE(100975)), e_69199)}; call(G.chair_2356, undefined, t148956, uint32_t(5)); });
}
(void)({ const Value t148958 = K_69193; ({ const Value t148959[] = {add(get(i_69194, NM(78), SITE(100976)), d_69197), z_69195, ({ Obj* t148960 = object(2); copyInto(t148960, ({ const Value t148961 = K_69193; ({ const Value t148962[] = {({ Value t148963 = get(i_69194, NM(144), SITE(100977)); add(t148963, Value((num(e_69199) * 7.0))); })}; invoke(t148961, NM(384), SITE(100978), t148962, uint32_t(1)); }); })); copyInto(t148960, o_69198); Value{t148960}; })}; invoke(t148958, NM(164), SITE(100979), t148959, uint32_t(3)); }); });
return undefined;
}
// function 69696
Value w11161(const Call& c) { (void)c;   const double a2_69409 = num(c.fn->held_()[0]); const double b_69410 = num(c.fn->held_()[1]);  Value __69411 = c[0]; Value q2_69412 = c[1]; 
return listed({listed({Value(((a2_69409 + 1.0) + (num(q2_69412) * 1.4))), Value((b_69410 - 1.0))}), listed({Value(((a2_69409 + 1.0) + (num(q2_69412) * 1.4))), Value(((b_69410 + 5.4) + (num(q2_69412) * 0.34)))})});
}
// function 69902
Value w11182(const Call& c) { (void)c;   Box* e_69545 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p_69548 = c[0]; 
return Value(({ Value t149853 = f11181(element(element(p_69548, 0.0), 0.0)); equal(t149853, e_69545->v); }));
}
// school 70008
Value w11189(const Call& c) { Globals& G = *now_; (void)c;     Value K_69608 = c[0]; Value i_69609 = c[1]; Value T5_69610 = c[2]; 
Value P16_69611 = ({ const Value t150015[] = {K_69608, T5_69610}; call(G.kit3_2336, undefined, t150015, uint32_t(2)); }); Value W9_69612 = listed({Value(206.0), Value(176.0), Value(142.0)});
(void)({ const Value t150016 = P16_69611; ({ const Value t150017[] = {Value((-42.0)), Value((-1.0)), Value(40.0), Value(5.4), W9_69612}; invoke(t150016, NM(84), SITE(101584), t150017, uint32_t(5)); }); });
(void)({ const Value t150018 = P16_69611; ({ const Value t150019[] = {Value((-40.0)), Value(1.0), Value(10.0), Value(1.0), Value(3.9), Value(0.0), Value(2.6), Value(2.0), get(i_69609, NM(144), SITE(101585))}; invoke(t150018, NM(289), SITE(101586), t150019, uint32_t(9)); }); });
(void)({ const Value t150020 = P16_69611; ({ const Value t150021[] = {Value((-14.0)), Value((-1.0)), Value(12.0), Value(8.6), listed({Value(168.0), Value(96.0), Value(74.0)})}; invoke(t150020, NM(84), SITE(101587), t150021, uint32_t(5)); }); });
(void)({ const Value t150022 = P16_69611; ({ const Value t150023[] = {TX(7936), Value((-8.0)), Value(5.8), Value(1.3), listed({Value(246.0), Value(238.0), Value(220.0)})}; invoke(t150022, NM(39), SITE(101588), t150023, uint32_t(5)); }); });
(void)({ const Value t150024 = P16_69611; ({ const Value t150025[] = {listed({listed({listed({Value(2.0), Value(0.0)}), listed({Value(2.0), Value(10.0)})})}), listed({Value(206.0), Value(206.0), Value(206.0)}), Value(1.2)}; invoke(t150024, NM(281), SITE(101589), t150025, uint32_t(3)); }); });
(void)({ const Value t150026 = P16_69611; ({ const Value t150027[] = {listed({listed({Value(2.0), Value(10.0)}), listed({Value(5.4), Value((9.8 + (0.2 * std::sin((num(get(K_69608, NM(161), SITE(101590))) * 2.0)))))}), listed({Value(5.4), Value(8.0)}), listed({Value(2.0), Value(8.0)})}), listed({Value(196.0), Value(66.0), Value(58.0)})}; invoke(t150026, NM(280), SITE(101591), t150027, uint32_t(2)); }); });
(void)({ const Value t150028 = P16_69611; ({ const Value t150029[] = {listed({listed({Value(8.0), Value((-2.0))}), listed({Value(10.0), Value(0.5)}), listed({Value(54.0), Value(0.5)}), listed({Value(58.0), Value((-2.0))})}), ({ const Value t150030 = K_69608; ({ const Value t150031[] = {listed({Value(98.0), Value(144.0), Value(66.0)}), Value(0.8)}; invoke(t150030, NM(315), SITE(101592), t150031, uint32_t(2)); }); })}; invoke(t150028, NM(280), SITE(101593), t150029, uint32_t(2)); }); });
(void)({ const Value t150032 = P16_69611; ({ const Value t150033[] = {listed({listed({listed({Value(13.0), Value(0.5)}), listed({Value(13.0), Value(4.0)}), listed({Value(11.6), Value(4.0)}), listed({Value(11.6), Value(7.4)})}), listed({listed({Value(13.0), Value(4.0)}), listed({Value(14.4), Value(4.0)}), listed({Value(14.4), Value(7.4)})})}), listed({Value(232.0), Value(196.0), Value(70.0)}), Value(1.4)}; invoke(t150032, NM(281), SITE(101594), t150033, uint32_t(3)); }); });
for (Walk t150034(listed({Value(9.0), Value(53.0)})); t150034.next();) { Value a2_69613 = t150034.now();
{
(void)({ const Value t150035 = P16_69611; ({ const Value t150036[] = {listed({listed({listed({a2_69613, Value(0.0)}), listed({a2_69613, Value(21.0)})})}), get(P16_69611, NM(274), SITE(101595)), Value(1.3)}; invoke(t150035, NM(281), SITE(101596), t150036, uint32_t(3)); }); });
(void)({ const Value t150037 = P16_69611; ({ const Value t150038[] = {Value((num(a2_69613) - 2.2)), Value(20.0), Value(4.4), Value(2.6), listed({Value(186.0), Value(190.0), Value(192.0)})}; invoke(t150037, NM(84), SITE(101597), t150038, uint32_t(5)); }); });
{ double e_69614 = 0.0;
for (; (e_69614 < 4.0); (e_69614 = (e_69614 + 1.0))) {
(void)({ const Value t150040 = P16_69611; ({ const Value t150041[] = {Value(({ double t150042 = (num(a2_69613) - 1.5); (t150042 + e_69614); })), Value(21.3), Value(2.4), listed({Value(244.0), Value(246.0), Value(236.0)}), Value(0.95), Value(0.6)}; invoke(t150040, NM(292), SITE(101598), t150041, uint32_t(6)); }); });
} }
(void)({ const Value t150043 = P16_69611; ({ const Value t150044[] = {a2_69613, Value(20.0), Value(9.0), listed({Value(236.0), Value(242.0), Value(246.0)}), Value(0.4), Value(0.6)}; invoke(t150043, NM(294), SITE(101599), t150044, uint32_t(6)); }); });
}
}
(void)({ const Value t150045 = P16_69611; ({ const Value t150046[] = {Value(28.0), Value(0.0), Value(0.5), Value(3.0), listed({Value(120.0), Value(120.0), Value(124.0)})}; invoke(t150045, NM(84), SITE(101600), t150046, uint32_t(5)); }); });
(void)({ const Value t150047 = P16_69611; ({ const Value t150048[] = {Value(24.0), Value(3.0), Value(9.0), Value(4.0), listed({Value(44.0), Value(48.0), Value(60.0)})}; invoke(t150047, NM(84), SITE(101601), t150048, uint32_t(5)); }); });
(void)({ const Value t150049 = P16_69611; ({ const Value t150050[] = {TX(7937), Value(28.5), Value(4.6), Value(0.9), listed({Value(255.0), Value(206.0), Value(110.0)})}; invoke(t150049, NM(39), SITE(101602), t150050, uint32_t(5)); }); });
(void)({ const Value t150051 = K_69608; ({ const Value t150052[] = {made(SHAPE(462), {TX(7938), Value((num(get(i_69609, NM(78), SITE(101603))) - 32.0)), Value(1.0), Value(0.0), Value(10.6), TX(7939), Value(0.0), Value(1.0), Value(true)}), Value((num(get(i_69609, NM(146), SITE(101604))) - 1.0)), Value(function(w11190, "", 1, {K_69608, i_69609}, 2))}; invoke(t150051, NM(1515), SITE(101605), t150052, uint32_t(3)); }); });
(void)({ const Value t150053[] = {K_69608, i_69609, Value((num(get(i_69609, NM(146), SITE(101606))) - 1.0)), listed({listed({Value((num(get(P16_69611, NM(152), SITE(101607))) * 24.0)), made(SHAPE(1709), {Value(1.0), Value(1.0), Value((num(get(K_69608, NM(161), SITE(101608))) * 6.0)), Value(0.92)})}), listed({Value((num(get(P16_69611, NM(152), SITE(101609))) * 31.0)), made(SHAPE(1709), {Value(1.0), Value((-1.0)), Value(((num(get(K_69608, NM(161), SITE(101610))) * 6.0) + 2.0)), Value(0.92)})}), listed({Value((-20.0)), made(SHAPE(1710), {Value(1.0), TX(99), Value(0.84)})})})}; call(G.people3_2342, undefined, t150053, uint32_t(4)); });
return undefined;
}
// function 71230
Value w11320(const Call& c) { (void)c;   const Value K_70369 = c.fn->held_()[0]; const Value q2_70370 = c.fn->held_()[1];  Value X12_70375 = c[0]; 
return ({ const Value t152122 = get(K_70369, NM(79), SITE(102916)); ({ const Value t152123[] = {X12_70375, get(q2_70370, NM(146), SITE(102917))}; invoke(t152122, NM(54), SITE(102918), t152123, uint32_t(2)); }); });
}
// function 71442
Value w11342(const Call& c) { (void)c;   const Value d_70501 = c.fn->held_()[0];  const Value t152421 = listOf(c[0]); Value a2_70502 = element(t152421, 0.0); Value b_70503 = element(t152421, 1.0); 
return listed({Value((num(a2_70502) * num(d_70501))), b_70503});
}
// blast 71896
Value w11394(const Call& c) { Globals& G = *now_; (void)c;     Value K_70769 = c[0]; Value q2_70770 = c[1]; Value T5_70771 = c[2]; 
double t_70772 = Jmod(num(({ Value t153108 = get(K_70769, NM(161), SITE(103513)); add(t153108, Value((num(({ const Value t153106 = T5_70771; ({ const Value t153107[] = {Value(1.0)}; invoke(t153106, NM(165), SITE(103514), t153107, uint32_t(1)); }); })) * 60.0))); })), 60.0); Value x_70773 = get(T5_70771, NM(7), SITE(103515)); Value m3_70774 = get(T5_70771, NM(270), SITE(103516));
if ((t_70772 > 30.0)) {
return undefined;
}
Value col_70775 = ({ const Value t153109 = K_70769; ({ const Value t153110[] = {get(get(K_70769, NM(198), SITE(103517)), NM(308), SITE(103518)), ({ const Value t153111 = get(K_70769, NM(198), SITE(103519)); ({ const Value t153112[] = {listed({Value(196.0), Value(146.0), Value(110.0)})}; invoke(t153111, NM(302), SITE(103520), t153112, uint32_t(1)); }); }), Value(0.7)}; invoke(t153109, NM(269), SITE(103521), t153110, uint32_t(3)); }); });
{ double e_70776 = 0.0;
for (; (e_70776 < 9.0); (e_70776 = (e_70776 + 1.0))) {
{
Value u_70777 = ({ const Value t153114[] = {Value(((t_70772 - (e_70776 * 0.22)) / 24.0)), Value(0.0), Value(1.0)}; call(G.clamp4_256, undefined, t153114, uint32_t(3)); });
if (less(u_70777, Value(0.0), 2)) {
continue;
}
double h4_70778 = (34.0 * (1.0 - Jpow((1.0 - Jmin(1.0, (num(u_70777) * 3.4))), 3.0))); double a2_70779 = ((e_70776 - 4.0) * 15.0);
(void)({ Value t153119 = get(K_70769, NM(167), SITE(103522)); Value t153120 = add(x_70773, Value(((a2_70779 + (26.0 * num(u_70777))) * num(m3_70774)))); double t153121 = ({ Value t153116 = get(T5_70771, NM(8), SITE(103523)); (num(t153116) - ((6.0 + (h4_70778 * (0.7 + (0.5 * num(({ const Value t153115[] = {Value(e_70776), Value(3.0)}; call(G.hash_260, undefined, t153115, uint32_t(2)); })))))) * num(m3_70774))); }); double t153122 = ((9.0 + (22.0 * num(u_70777))) * num(m3_70774)); double t153123 = ({ double t153118 = (0.62 * (1.0 - num(u_70777))); (t153118 * num(({ const Value t153117[] = {u_70777, Value(0.0), Value(0.02)}; call(G.ease_259, undefined, t153117, uint32_t(3)); }))); }); f70(t153119, t153120, Value(t153121), t153122, col_70775, Value(t153123), Value(e_70776)); });
}
} }
return undefined;
}
// beehives 72061
Value w11415(const Call& c) { Globals& G = *now_; (void)c;     Value K_70893 = c[0]; Value q2_70894 = c[1]; Value T5_70895 = c[2]; 
Value P16_70896 = f140(K_70893, T5_70895, undefined);
{ double e_70897 = 0.0;
for (; (e_70897 < 6.0); (e_70897 = (e_70897 + 1.0))) {
{
double a2_70898 = ((-3.4) + (e_70897 * 1.15)); double h4_70899 = (2.0 + double(i32(num(({ double t153388 = (e_70897 * 7.0); add(Value(t153388), get(q2_70894, NM(148), SITE(103681))); }))) & i32(1.0)));
{ double r_70900 = 0.0;
for (; (r_70900 < h4_70899); (r_70900 = (r_70900 + 1.0))) {
(void)({ const Value t153390 = P16_70896; ({ const Value t153391[] = {Value(a2_70898), Value((0.15 + (r_70900 * 0.42))), Value(0.8), Value(0.42), ({ Value t153393 = listed({listed({Value(236.0), Value(232.0), Value(220.0)}), listed({Value(170.0), Value(190.0), Value(196.0)}), listed({Value(232.0), Value(214.0), Value(160.0)})}); element(t153393, Jmod(({ double t153392 = e_70897; (t153392 + r_70900); }), 3.0)); })}; invoke(t153390, NM(84), SITE(103682), t153391, uint32_t(5)); }); });
} }
(void)({ const Value t153394 = P16_70896; ({ const Value t153395[] = {Value((a2_70898 - 0.05)), Value((0.15 + (h4_70899 * 0.42))), Value(0.9), Value(0.08), listed({Value(150.0), Value(154.0), Value(156.0)})}; invoke(t153394, NM(84), SITE(103683), t153395, uint32_t(5)); }); });
}
} }
if (truthy(({ const Value t153396[] = {K_70893}; call(G.out5_2359, undefined, t153396, uint32_t(1)); }))) {
{
(void)({ const Value t153397[] = {K_70893, q2_70894, Value(4.6), made(SHAPE(1735), {Value((-1.0)), TX(8049), TX(8049), Value(2.0), TX(8049), TX(968)})}; call(G.one4_2362, undefined, t153397, uint32_t(4)); });
{ double e_70901 = 0.0;
for (; (e_70901 < 8.0); (e_70901 = (e_70901 + 1.0))) {
(void)({ const Value t153399 = P16_70896; ({ const Value t153400[] = {Value(({ double t153403 = ((-2.6) + (5.0 * num(({ const Value t153401[] = {Value(e_70901), Value(2.0)}; call(G.hash_260, undefined, t153401, uint32_t(2)); })))); (t153403 + (0.4 * std::sin(({ double t153402 = (num(get(K_70893, NM(161), SITE(103684))) * 3.0); (t153402 + (e_70901 * 2.0)); })))); })), Value(({ double t153406 = (1.5 + (0.7 * num(({ const Value t153404[] = {Value(e_70901), Value(3.0)}; call(G.hash_260, undefined, t153404, uint32_t(2)); })))); (t153406 + (0.3 * std::sin(({ double t153405 = (num(get(K_70893, NM(161), SITE(103685))) * 4.0); (t153405 + e_70901); })))); })), Value(0.035), listed({Value(110.0), Value(84.0), Value(40.0)}), Value(false)}; invoke(t153399, NM(267), SITE(103686), t153400, uint32_t(5)); }); });
} }
}
}
return undefined;
}
// roadcrew 72143
Value w11423(const Call& c) { Globals& G = *now_; (void)c;     Value K_70941 = c[0]; Value q2_70942 = c[1]; Value T5_70943 = c[2]; 
Value P16_70944 = f140(K_70941, T5_70943, undefined); bool stop2_70945 = (std::sin(num(({ double t153561 = (num(get(K_70941, NM(161), SITE(103803))) * 0.12); add(Value(t153561), get(q2_70942, NM(148), SITE(103804))); }))) > 0.0);
(void)({ const Value t153562[] = {K_70941, q2_70942, Value((-7.0)), TX(8053), Value(7.6), TX(8054)}; call(G.lying2_2367, undefined, t153562, uint32_t(6)); });
{ double e_70946 = 0.0;
for (; (e_70946 < 4.0); (e_70946 = (e_70946 + 1.0))) {
(void)({ const Value t153564 = P16_70944; ({ const Value t153565[] = {listed({listed({Value(((-2.0) + (e_70946 * 1.7))), Value(0.0)}), listed({Value(((-1.8) + (e_70946 * 1.7))), Value(0.75)}), listed({Value(((-1.6) + (e_70946 * 1.7))), Value(0.0)})}), listed({Value(226.0), Value(100.0), Value(40.0)})}; invoke(t153564, NM(280), SITE(103805), t153565, uint32_t(2)); }); });
} }
(void)({ const Value t153566[] = {K_70941, q2_70942, Value(5.0), made(SHAPE(1756), {Value(1.0), Value(4.0), TX(8013), TX(8055)})}; call(G.one4_2362, undefined, t153566, uint32_t(4)); });
(void)({ const Value t153567 = P16_70944; ({ const Value t153568[] = {listed({listed({listed({Value(5.4), Value(0.0)}), listed({Value(5.4), Value(2.0)})})}), get(P16_70944, NM(274), SITE(103806)), Value(1.1)}; invoke(t153567, NM(281), SITE(103807), t153568, uint32_t(3)); }); });
(void)({ const Value t153569 = P16_70944; ({ const Value t153570[] = {Value(5.4), Value(2.2), Value(0.36), (stop2_70945 ? listed({Value(196.0), Value(44.0), Value(40.0)}) : listed({Value(226.0), Value(120.0), Value(40.0)}))}; invoke(t153569, NM(267), SITE(103808), t153570, uint32_t(4)); }); });
(void)({ const Value t153571[] = {K_70941, q2_70942, Value(0.4), made(SHAPE(1770), {TX(968), TX(969), Value((-1.0)), Value(4.0), TX(8013), TX(8055)}), Value(1.0)}; call(G.one4_2362, undefined, t153571, uint32_t(5)); });
(void)({ const Value t153572[] = {K_70941, q2_70942, Value(2.0), made(SHAPE(1755), {Value((-1.0)), TX(966), Value(4.0), TX(8013), TX(8055)}), Value(2.0)}; call(G.one4_2362, undefined, t153572, uint32_t(5)); });
return undefined;
}
// wing3 72694
Value f11474(double a2_71307, double w_71308, double f3_71309, Value P16_71302, Value st4_71304, Value log_71303, Value i_71300, Value rf_71305) { 
(void)({ const Value t154574 = P16_71302; ({ const Value t154575[] = {Value(a2_71307), Value(0.0), Value(w_71308), Value(2.6), st4_71304}; invoke(t154574, NM(84), SITE(104397), t154575, uint32_t(5)); }); });
(void)({ const Value t154576 = P16_71302; ({ const Value t154577[] = {Value(a2_71307), Value(2.6), Value(w_71308), Value((3.0 * f3_71309)), log_71303}; invoke(t154576, NM(84), SITE(104398), t154577, uint32_t(5)); }); });
if (less(get(P16_71302, NM(270), SITE(104399)), Value(5.0), 1)) {
(void)({ const Value t154578 = P16_71302; ({ const Value t154579[] = {({ const Value t154580 = global(NM(181), SITE(104400)); ({ const Value t154581[] = {made(SHAPE(12), {Value((6.0 * f3_71309))}), Value(function(w11475, "", 2, {Value(a2_71307), Value(w_71308)}, 2))}; invoke(t154580, NM(139), SITE(104401), t154581, uint32_t(2)); }); }), listed({Value(76.0), Value(54.0), Value(42.0)}), Value(0.8)}; invoke(t154578, NM(281), SITE(104402), t154579, uint32_t(3)); }); });
}
{ double e_71312 = 0.0;
for (; (e_71312 < f3_71309); (e_71312 = (e_71312 + 1.0))) {
(void)({ const Value t154583 = P16_71302; ({ const Value t154584[] = {Value((a2_71307 + 1.3)), Value((3.3 + (e_71312 * 3.0))), Value(std::floor(((w_71308 - 1.0) / 2.7))), Value(1.0), Value(2.7), Value(0.0), Value(1.2), Value(1.7), ({ Value t154585 = add(get(i_71300, NM(144), SITE(104403)), Value(a2_71307)); add(t154585, Value(e_71312)); }), made(SHAPE(31), {listed({Value(226.0), Value(214.0), Value(186.0)})})}; invoke(t154583, NM(289), SITE(104404), t154584, uint32_t(10)); }); });
} }
(void)({ const Value t154586 = P16_71302; ({ const Value t154587[] = {Value((a2_71307 + 1.3)), Value(0.6), Value(std::floor(((w_71308 - 1.0) / 2.7))), Value(1.0), Value(2.7), Value(0.0), Value(1.2), Value(1.4), add(add(get(i_71300, NM(144), SITE(104405)), Value(a2_71307)), Value(9.0)), made(SHAPE(31), {listed({Value(226.0), Value(214.0), Value(186.0)})})}; invoke(t154586, NM(289), SITE(104406), t154587, uint32_t(10)); }); });
(void)({ const Value t154588 = P16_71302; ({ const Value t154589[] = {listed({listed({Value((a2_71307 - 1.1)), Value(((2.6 + (3.0 * f3_71309)) - 0.4))}), listed({Value((a2_71307 + 1.6)), Value(((2.6 + (3.0 * f3_71309)) + 3.2))}), listed({Value(((a2_71307 + w_71308) - 1.6)), Value(((2.6 + (3.0 * f3_71309)) + 3.2))}), listed({Value(((a2_71307 + w_71308) + 1.1)), Value(((2.6 + (3.0 * f3_71309)) - 0.4))})}), ({ const Value t154590 = P16_71302; ({ const Value t154591[] = {rf_71305}; invoke(t154590, NM(284), SITE(104407), t154591, uint32_t(1)); }); })}; invoke(t154588, NM(280), SITE(104408), t154589, uint32_t(2)); }); });
for (Walk t154592(listed({Value(0.22), Value(0.78)})); t154592.next();) { Value e_71313 = t154592.now();
(void)({ const Value t154593 = P16_71302; ({ const Value t154594[] = {Value(((a2_71307 + (num(e_71313) * w_71308)) - 1.2)), Value(((2.6 + (3.0 * f3_71309)) + 0.4)), Value(2.4), Value(1.2), Value(1.0), log_71303, rf_71305, Value(0.3)}; invoke(t154593, NM(288), SITE(104409), t154594, uint32_t(8)); }); });
}
return undefined;
}
// fever 73697
Value w11559(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t155126[] = {Value(6.0), G.fever_2423}; call(G.set6_2411, undefined, t155126, uint32_t(2)); });
}
// each 74051
Value w11602(const Call& c) { (void)c;   const Value K_71839 = c.fn->held_()[0]; const Value l_71843 = c.fn->held_()[1]; const Value T5_71841 = c.fn->held_()[2];  Value j_71846 = c[0]; 
return made(SHAPE(1780), {Value((0.3 + (0.3 * std::sin(num(add(Value((num(get(K_71839, NM(161), SITE(104757))) * 0.7)), j_71846)))))), Value((equal(element(l_71843, j_71846), TX(1499)) ? (0.86 + (0.22 * num(({ const Value t155356 = T5_71841; ({ const Value t155357[] = {add(Value(20.0), j_71846)}; invoke(t155356, NM(165), SITE(104758), t155357, uint32_t(1)); }); })))) : (0.8 + (0.3 * num(({ const Value t155358 = T5_71841; ({ const Value t155359[] = {add(Value(20.0), j_71846)}; invoke(t155358, NM(165), SITE(104759), t155359, uint32_t(1)); }); }))))))});
}
// each 74300
Value w11657(const Call& c) { Globals& G = *now_; (void)c;     Value j_72079 = c[0]; Value r_72080 = c[1]; 
return made(SHAPE(1805), {Value((less(({ const Value t155897[] = {Value(12.0)}; call(r_72080, undefined, t155897, uint32_t(1)); }), Value(0.7), 0) ? (1.0 + double(i32((num(({ const Value t155896[] = {Value(13.0)}; call(r_72080, undefined, t155896, uint32_t(1)); })) * 3.0)) | i32(0.0))) : 0.0)), ({ 0.0; undefined; }), ({ Value t155900 = G.COATS3_2471; element(t155900, double(i32(({ Value t155899 = ({ const Value t155898[] = {Value(14.0)}; call(r_72080, undefined, t155898, uint32_t(1)); }); (num(t155899) * num(lengthOf(G.COATS3_2471, SITE(105096)))); })) | i32(0.0))); })});
}
// fireside 74328
Value w11661(const Call& c) { Globals& G = *now_; (void)c;     Value K_72093 = c[0]; Value q2_72094 = c[1]; Value T5_72095 = c[2]; 
Value P16_72096 = ({ const Value t155954[] = {K_72093, q2_72094, T5_72095}; call(G.straight2_2455, undefined, t155954, uint32_t(3)); });
(void)({ const Value t155955[] = {K_72093, P16_72096, Value(0.0), Value(1.0), Value(8.0), Value(0.16)}; call(G.smoke2_2451, undefined, t155955, uint32_t(6)); });
{ double j_72097 = 0.0;
for (; (j_72097 < 3.0); (j_72097 = (j_72097 + 1.0))) {
(void)({ const Value t155957 = K_72093; ({ const Value t155958[] = {({ Value t155960 = get(q2_72094, NM(78), SITE(105127)); add(t155960, ({ Value t155959 = listed({Value((-1.9)), Value(1.7), Value(2.7)}); element(t155959, j_72097); })); }), ({ Value t155962 = get(q2_72094, NM(146), SITE(105128)); add(t155962, ({ Value t155961 = listed({Value(0.2), Value(0.3), Value((-0.3))}); element(t155961, j_72097); })); }), ({ Obj* t155963 = object(4); copyInto(t155963, ({ const Value t155964 = K_72093; ({ const Value t155965[] = {({ Value t155966 = get(q2_72094, NM(148), SITE(105129)); add(t155966, Value(j_72097)); })}; invoke(t155964, NM(384), SITE(105130), t155965, uint32_t(1)); }); })); t155963->put(NM(151), TX(1214)); t155963->put(NM(722), TX(2072)); t155963->put(NM(152), Value((truthy(j_72097) ? (-1.0) : 1.0))); Value{t155963}; })}; invoke(t155957, NM(164), SITE(105131), t155958, uint32_t(3)); }); });
} }
(void)f2757(K_72093, P16_72096, 0.0, 1.0);
(void)({ const Value t155967 = P16_72096; ({ const Value t155968[] = {listed({listed({Value((-0.32)), Value(0.5)}), listed({Value((-0.4)), Value(0.8)}), listed({Value((-0.3)), Value(1.02)}), listed({Value(0.3), Value(1.02)}), listed({Value(0.4), Value(0.8)}), listed({Value(0.32), Value(0.5)})}), ({ const Value t155969 = K_72093; ({ const Value t155970[] = {G.BLACK9_2445, Value(0.85)}; invoke(t155969, NM(268), SITE(105132), t155970, uint32_t(2)); }); })}; invoke(t155967, NM(280), SITE(105133), t155968, uint32_t(2)); }); });
if (less(({ const Value t155971 = T5_72095; ({ const Value t155972[] = {Value(3.0)}; invoke(t155971, NM(165), SITE(105134), t155972, uint32_t(1)); }); }), Value(0.4), 0)) {
(void)({ const Value t155973 = K_72093; ({ const Value t155974[] = {Value((num(get(q2_72094, NM(78), SITE(105135))) - 2.9)), add(get(q2_72094, NM(146), SITE(105136)), Value(0.3)), ({ Obj* t155975 = object(2); copyInto(t155975, ({ const Value t155976 = K_72093; ({ const Value t155977[] = {add(get(q2_72094, NM(148), SITE(105137)), Value(6.0))}; invoke(t155976, NM(384), SITE(105138), t155977, uint32_t(1)); }); })); t155975->put(NM(151), TX(1308)); Value{t155975}; })}; invoke(t155973, NM(164), SITE(105139), t155974, uint32_t(3)); }); });
}
return undefined;
}
// function 74998
Value w11741(const Call& c) { Globals& G = *now_; (void)c;      
return Value((G.RIVER2_2484 + 0.95));
}
// pots 76251
Value w11856(const Call& c) { Globals& G = *now_; (void)c;     Value S37_73054 = c[0]; 
const Value t158994 = S37_73054; needObject(t158994); Value P16_73055 = get(t158994, NM(797), SITE(107143)); Value mat5_73056 = get(t158994, NM(275), SITE(107144)); Value r_73057 = get(t158994, NM(165), SITE(107145));
{ double e_73063 = 0.0;
for (; (e_73063 < 5.0); (e_73063 = (e_73063 + 1.0))) {
(void)({ double t158998 = ((-1.9) + (e_73063 * 0.84)); f11857(t158998, 0.0, 0.78, ({ Value t158997 = listed({listed({Value(176.0), Value(104.0), Value(72.0)}), listed({Value(150.0), Value(86.0), Value(62.0)}), listed({Value(196.0), Value(128.0), Value(88.0)})}); element(t158997, Jmod(num(({ double t158996 = e_73063; add(Value(t158996), get(S37_73054, NM(148), SITE(107146))); })), 3.0)); }), P16_73055, mat5_73056); });
} }
{ double e_73064 = 0.0;
for (; (e_73064 < 3.0); (e_73064 = (e_73064 + 1.0))) {
(void)({ double t159001 = ((-1.3) + (e_73064 * 0.92)); f11857(t159001, 0.7, 0.62, ({ Value t159000 = listed({listed({Value(196.0), Value(128.0), Value(88.0)}), listed({Value(70.0), Value(58.0), Value(54.0)}), listed({Value(176.0), Value(104.0), Value(72.0)})}); element(t159000, e_73064); }), P16_73055, mat5_73056); });
} }
(void)({ const Value t159002 = S37_73054; ({ const Value t159003[] = {Value(function(w11858, "", 0, {P16_73055, mat5_73056}, 2))}; invoke(t159002, NM(589), SITE(107147), t159003, uint32_t(1)); }); });
(void)({ const Value t159004[] = {S37_73054, Value(1.3)}; call(G.seller_2510, undefined, t159004, uint32_t(2)); });
(void)({ const Value t159005[] = {S37_73054, listed({Value((-2.7))})}; call(G.buyers_2511, undefined, t159005, uint32_t(2)); });
if (less(({ const Value t159006[] = {Value(4.0)}; call(r_73057, undefined, t159006, uint32_t(1)); }), Value(0.4), 0)) {
(void)({ const Value t159007[] = {S37_73054, Value(0.8), ({ const Value t159008 = S37_73054; ({ const Value t159009[] = {G.CLOTHS_2496, Value(2.0)}; invoke(t159008, NM(1066), SITE(107148), t159009, uint32_t(2)); }); })}; call(G.sunshade_6826, undefined, t159007, uint32_t(3)); });
}
return undefined;
}
// spices 76318
Value w11865(const Call& c) { Globals& G = *now_; (void)c;     Value S37_73087 = c[0]; 
const Value t159080 = S37_73087; needObject(t159080); Value P16_73088 = get(t159080, NM(797), SITE(107181)); Value mat5_73089 = get(t159080, NM(275), SITE(107182));
(void)({ const Value t159081[] = {S37_73087, Value(0.0), Value(3.8), Value(2.1), ({ const Value t159082 = S37_73087; ({ const Value t159083[] = {G.CLOTHS_2496, Value(2.0)}; invoke(t159082, NM(1066), SITE(107183), t159083, uint32_t(2)); }); }), made(SHAPE(1830), {(truthy(double(i32(num(get(S37_73087, NM(148), SITE(107184)))) & i32(1.0))) ? G.WHITE12_2493 : ({ 0.0; undefined; }))})}; call(G.tarp_6825, undefined, t159081, uint32_t(6)); });
(void)({ const Value t159084[] = {S37_73087, Value(0.0), Value(3.5), Value(0.62)}; call(G.board5_2501, undefined, t159084, uint32_t(4)); });
(void)({ const Value t159085 = S37_73087; ({ const Value t159086[] = {Value(function(w11866, "", 0, {S37_73087, P16_73088, mat5_73089}, 2))}; invoke(t159085, NM(589), SITE(107185), t159086, uint32_t(1)); }); });
(void)({ const Value t159087[] = {S37_73087, Value(0.4)}; call(G.seller_2510, undefined, t159087, uint32_t(2)); });
(void)({ const Value t159088[] = {S37_73087, listed({Value((-2.2)), Value(2.3)})}; call(G.buyers_2511, undefined, t159088, uint32_t(2)); });
(void)({ const Value t159089 = S37_73087; ({ const Value t159090[] = {Value(0.2), Value(1.95)}; invoke(t159089, NM(1586), SITE(107186), t159090, uint32_t(2)); }); });
return undefined;
}
// banyan 76800
Value w11926(const Call& c) { Globals& G = *now_; (void)c;     Value s2_73379 = c[0]; 
Value m3_73380 = listed({listed({listed({Value((-0.06)), Value(0.05)}), listed({Value(0.0), Value(0.0)}), listed({Value(0.06), Value(0.05)}), listed({Value(0.17), Value(0.0)}), listed({Value(0.08), Value(0.14)}), listed({Value(0.1), Value(0.54)}), listed({Value((-0.1)), Value(0.54)}), listed({Value((-0.08)), Value(0.12)}), listed({Value((-0.16)), Value(0.0)})})});
{ double i_73383 = 0.0;
for (; (i_73383 < 7.0); (i_73383 = (i_73383 + 1.0))) {
{
double u_73384 = (((i_73383 / 6.0) * 2.0) - 1.0);
(void)({ const Value t159695 = m3_73380; ({ const Value t159696[] = {({ const Value t159697[] = {Value(({ double t159698 = (num(s2_73379) * 13.0); (t159698 + i_73383); })), Value((u_73384 * 0.52)), Value(((0.66 - ((0.12 * u_73384) * u_73384)) + (0.06 * num(({ const Value t159699[] = {s2_73379, Value(i_73383)}; call(G.hash_260, undefined, t159699, uint32_t(2)); }))))), Value(0.2), Value(0.15), Value(14.0), Value(0.16)}; call(G.blob2_2546, undefined, t159697, uint32_t(7)); })}; invoke(t159695, NM(2), SITE(107509), t159696, uint32_t(1)); }); });
}
} }
(void)({ const Value t159700 = m3_73380; ({ const Value t159701[] = {({ const Value t159702[] = {s2_73379, Value(0.0), Value(0.82), Value(0.34), Value(0.17), Value(15.0), Value(0.14)}; call(G.blob2_2546, undefined, t159702, uint32_t(7)); })}; invoke(t159700, NM(2), SITE(107510), t159701, uint32_t(1)); }); });
Value ropes_73381 = Value(array());
{ double i_73385 = 0.0;
for (; (i_73385 < 10.0); (i_73385 = (i_73385 + 1.0))) {
{
double x_73386 = ((((i_73385 / 9.0) * 2.0) - 1.0) * 0.5);
if ((std::fabs(x_73386) > 0.12)) {
(void)({ const Value t159704 = ropes_73381; ({ const Value t159705[] = {({ const Value t159706[] = {Value(x_73386), Value(0.55), Value((x_73386 + (0.015 * (num(({ const Value t159707[] = {s2_73379, Value(i_73385), Value(3.0)}; call(G.hash_260, undefined, t159707, uint32_t(3)); })) - 0.5)))), Value((less(({ const Value t159709[] = {s2_73379, Value(i_73385), Value(5.0)}; call(G.hash_260, undefined, t159709, uint32_t(3)); }), Value(0.55), 0) ? 0.0 : (0.2 + (0.2 * num(({ const Value t159708[] = {s2_73379, Value(i_73385), Value(6.0)}; call(G.hash_260, undefined, t159708, uint32_t(3)); })))))), Value(0.006)}; call(G.stick3_2543, undefined, t159706, uint32_t(5)); })}; invoke(t159704, NM(2), SITE(107511), t159705, uint32_t(1)); }); });
}
}
} }
Value g_73382 = ({ const Value t159710[] = {({ Arr* t159711 = array(2); spread(t159711, m3_73380); spread(t159711, ropes_73381); Value{t159711}; })}; call(G.many3_2542, undefined, t159710, uint32_t(1)); });
(void)({ const Value t159713 = ({ const Value t159712[] = {m3_73380}; call(G.many3_2542, undefined, t159712, uint32_t(1)); }); set(g_73382, NM(1869), t159713, SITE(107512)); t159713; });
(void)({ const Value t159716 = ({ Value t159715 = get(g_73382, NM(1869), SITE(107513)); ({ const Value t159714 = listed({listed({Value((-0.16)), Value(0.0)}), listed({Value((-0.07)), Value(0.1)}), listed({Value((-0.07)), Value(0.3)}), listed({Value((-0.3)), Value(0.52)}), listed({Value((-0.27)), Value(0.53)}), listed({Value((-0.04)), Value(0.37)}), listed({Value((-0.05)), Value(0.56)}), listed({Value((-0.02)), Value(0.56)}), listed({Value(0.01), Value(0.38)}), listed({Value(0.26), Value(0.54)}), listed({Value(0.29), Value(0.52)}), listed({Value(0.07), Value(0.3)}), listed({Value(0.07), Value(0.12)}), listed({Value(0.17), Value(0.0)}), listed({Value(0.06), Value(0.05)}), listed({Value(0.0), Value(0.0)}), listed({Value((-0.06)), Value(0.05)})}); set(t159715, NM(236), t159714, SITE(107514)); t159714; }); }); set(g_73382, NM(236), t159716, SITE(107515)); t159716; });
(void)({ const double t159717 = 24.0; set(g_73382, NM(1462), Value(t159717), SITE(107516)); t159717; });
(void)({ const Value t159718 = listed({listed({Value((-0.12)), Value(0.0)}), listed({Value((-0.1)), Value(0.4)}), listed({Value((-0.68)), Value(0.52)}), listed({Value((-0.62)), Value(0.78)}), listed({Value((-0.2)), Value(0.98)}), listed({Value(0.2), Value(0.98)}), listed({Value(0.62), Value(0.8)}), listed({Value(0.7), Value(0.54)}), listed({Value(0.1), Value(0.4)}), listed({Value(0.12), Value(0.0)})}); set(g_73382, NM(368), t159718, SITE(107517)); t159718; });
return g_73382;
}
// petrol 78357
Value w12027(const Call& c) { Globals& G = *now_; (void)c;     Value K_74120 = c[0]; Value q2_74121 = c[1]; Value T5_74122 = c[2]; 
const Value t161869 = T5_74122; needObject(t161869); Value m3_74123 = get(t161869, NM(270), SITE(108867)); Value r_74124 = get(t161869, NM(165), SITE(108868)); Value P16_74125 = ({ const Value t161870[] = {K_74120, get(T5_74122, NM(7), SITE(108869)), get(T5_74122, NM(8), SITE(108870)), m3_74123, get(T5_74122, NM(274), SITE(108871))}; call(G.pen5_2532, undefined, t161870, uint32_t(5)); }); Value f3_74126 = get(T5_74122, NM(188), SITE(108872));
(void)({ const Value t161871 = T5_74122; ({ const Value t161872[] = {get(T5_74122, NM(7), SITE(108873)), get(T5_74122, NM(8), SITE(108874)), Value(1.0)}; invoke(t161871, NM(346), SITE(108875), t161872, uint32_t(3)); }); });
(void)({ const double t161873 = 0.9; set(get(K_74120, NM(167), SITE(108876)), NM(189), Value(t161873), SITE(108877)); t161873; });
(void)({ const Value t161874 = P16_74125; ({ const Value t161875[] = {listed({listed({listed({Value((-1.0)), Value(0.0)}), listed({Value((-1.0)), Value(1.4)})}), listed({listed({Value(0.6), Value(0.0)}), listed({Value(0.6), Value(1.4)})}), listed({listed({Value((-1.0)), Value(0.3)}), listed({Value(0.6), Value(0.3)})}), listed({listed({Value((-1.0)), Value(0.85)}), listed({Value(0.6), Value(0.85)})})}), ({ const Value t161876[] = {listed({Value(128.0), Value(98.0), Value(74.0)})}; call(f3_74126, undefined, t161876, uint32_t(1)); }), Value(Jmax(1.0, (0.07 * num(m3_74123))))}; invoke(t161874, NM(281), SITE(108878), t161875, uint32_t(3)); }); });
{ double e_74128 = 0.0;
for (; (e_74128 < 8.0); (e_74128 = (e_74128 + 1.0))) {
{
double a2_74129 = ((-0.86) + (Jmod(e_74128, 4.0) * 0.4)); double b_74130 = ((e_74128 < 4.0) ? 0.32 : 0.87);
(void)({ const Value t161878 = P16_74125; ({ const Value t161879[] = {Value(a2_74129), Value(b_74130), Value(0.22), Value(0.3), ({ const Value t161880[] = {(truthy(Jmod(e_74128, 3.0)) ? listed({Value(206.0), Value(158.0), Value(62.0)}) : listed({Value(176.0), Value(84.0), Value(66.0)}))}; call(f3_74126, undefined, t161880, uint32_t(1)); })}; invoke(t161878, NM(84), SITE(108879), t161879, uint32_t(5)); }); });
(void)({ const Value t161881 = P16_74125; ({ const Value t161882[] = {Value((a2_74129 + 0.07)), Value((b_74130 + 0.3)), Value(0.08), Value(0.12), ({ const Value t161883[] = {listed({Value(200.0), Value(200.0), Value(190.0)})}; call(f3_74126, undefined, t161883, uint32_t(1)); }), Value(false)}; invoke(t161881, NM(84), SITE(108880), t161882, uint32_t(6)); }); });
}
} }
(void)({ const Value t161884 = P16_74125; ({ const Value t161885[] = {Value(1.1), Value(0.5), Value(1.3), Value(0.8), ({ const Value t161886[] = {listed({Value(206.0), Value(196.0), Value(170.0)})}; call(f3_74126, undefined, t161886, uint32_t(1)); })}; invoke(t161884, NM(84), SITE(108881), t161885, uint32_t(5)); }); });
(void)({ const Value t161887 = P16_74125; ({ const Value t161888[] = {listed({listed({listed({Value(1.7), Value(0.0)}), listed({Value(1.7), Value(0.5)})})})}; invoke(t161887, NM(281), SITE(108882), t161888, uint32_t(1)); }); });
Value oil3_74127 = ({ const Value t161890 = ({ const Value t161889[] = {get(K_74120, NM(157), SITE(108883)), get(q2_74121, NM(78), SITE(108884)), TX(3887)}; call(G.wordAt_362, undefined, t161889, uint32_t(3)); }); truthy(t161890) ? t161890 : TX(8212); });
(void)({ const Value t161891 = P16_74125; ({ const Value t161892[] = {oil3_74127, Value(1.75), Value(0.74), ({ const Value t161893[] = {oil3_74127, Value(1.2), Value(0.38)}; call(G.fitOf_371, undefined, t161893, uint32_t(3)); }), ({ const Value t161894 = K_74120; ({ const Value t161895[] = {({ const Value t161896 = get(K_74120, NM(198), SITE(108885)); ({ const Value t161897[] = {listed({Value(160.0), Value(44.0), Value(36.0)})}; invoke(t161896, NM(302), SITE(108886), t161897, uint32_t(1)); }); })}; invoke(t161894, NM(268), SITE(108887), t161895, uint32_t(1)); }); })}; invoke(t161891, NM(39), SITE(108888), t161892, uint32_t(5)); }); });
if (less(({ const Value t161898[] = {Value(1.0)}; call(r_74124, undefined, t161898, uint32_t(1)); }), Value(0.6), 0)) {
{
(void)({ const Value t161899[] = {P16_74125, Value((-2.0)), ({ const Value t161900[] = {listed({Value(66.0), Value(116.0), Value(168.0)})}; call(f3_74126, undefined, t161900, uint32_t(1)); })}; call(G.stool_2593, undefined, t161899, uint32_t(3)); });
(void)({ const Value t161901 = K_74120; ({ const Value t161902[] = {Value((num(get(q2_74121, NM(78), SITE(108889))) - 2.0)), get(q2_74121, NM(146), SITE(108890)), ({ Obj* t161903 = object(2); copyInto(t161903, ({ const Value t161904 = K_74120; ({ const Value t161905[] = {get(q2_74121, NM(148), SITE(108891))}; invoke(t161904, NM(384), SITE(108892), t161905, uint32_t(1)); }); })); t161903->put(NM(151), TX(1214)); Value{t161903}; })}; invoke(t161901, NM(164), SITE(108893), t161902, uint32_t(3)); }); });
}
}
if (less(({ const Value t161906[] = {Value(2.0)}; call(r_74124, undefined, t161906, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t161907[] = {K_74120, add(get(q2_74121, NM(78), SITE(108894)), Value(4.0)), get(q2_74121, NM(146), SITE(108895)), add(get(q2_74121, NM(148), SITE(108896)), Value(2.0))}; call(G.scoot_2595, undefined, t161907, uint32_t(4)); });
}
return undefined;
}
// function 80235
Value w12133(const Call& c) { (void)c;   const Value K_74911 = c.fn->held_()[0]; const Value i_74912 = c.fn->held_()[1];  Value X_74925 = c[0]; 
return ({ const Value t164169 = get(K_74911, NM(79), SITE(110341)); ({ const Value t164170[] = {X_74925, get(i_74912, NM(146), SITE(110342))}; invoke(t164169, NM(54), SITE(110343), t164170, uint32_t(2)); }); });
}
// PT2 80984
Value w12194(const Call& c) { Globals& G = *now_; (void)c;     Value K_75453 = c[0]; Value i_75454 = c[1]; Value T5_75455 = c[2]; Value t165662 = c[3]; if (t165662.undef()) t165662 = Value(1.0); Value dir_75456 = t165662; 
(void)({ const double t165663 = 0.9; set(get(K_75453, NM(167), SITE(111303)), NM(189), Value(t165663), SITE(111304)); t165663; });
return ({ const Value t165664[] = {K_75453, get(T5_75455, NM(122), SITE(111305)), add(({ const Value t165665 = K_75453; ({ const Value t165666[] = {({ const Value t165667 = get(K_75453, NM(157), SITE(111306)); ({ const Value t165668[] = {get(i_75454, NM(78), SITE(111307))}; invoke(t165667, NM(42), SITE(111308), t165668, uint32_t(1)); }); }), get(i_75454, NM(146), SITE(111309))}; invoke(t165665, NM(329), SITE(111310), t165666, uint32_t(2)); }); }), Value(2.0)), get(T5_75455, NM(270), SITE(111311)), get(T5_75455, NM(49), SITE(111312)), dir_75456}; call(G.pen5_2532, undefined, t165664, uint32_t(6)); });
}
// carpets 82284
Value w12303(const Call& c) { Globals& G = *now_; (void)c;     Value K_76166 = c[0]; Value q2_76167 = c[1]; Value T5_76168 = c[2]; 
Value P16_76169 = ({ const Value t167696[] = {K_76166, get(T5_76168, NM(7), SITE(112466)), get(T5_76168, NM(8), SITE(112467)), get(T5_76168, NM(270), SITE(112468)), get(T5_76168, NM(274), SITE(112469))}; call(G.pen5_2532, undefined, t167696, uint32_t(5)); }); Value f3_76170 = get(T5_76168, NM(188), SITE(112470));
(void)({ const Value t167697 = P16_76169; ({ const Value t167698[] = {listed({listed({listed({Value((-4.2)), Value(0.0)}), listed({Value((-4.2)), Value(2.3)})}), listed({listed({Value(4.2), Value(0.0)}), listed({Value(4.2), Value(2.3)})}), listed({listed({Value((-4.2)), Value(2.2)}), listed({Value(4.2), Value(2.2)})})}), ({ const Value t167699[] = {listed({Value(140.0), Value(112.0), Value(88.0)})}; call(f3_76170, undefined, t167699, uint32_t(1)); }), Value(Jmax(1.1, (0.1 * num(get(T5_76168, NM(270), SITE(112471))))))}; invoke(t167697, NM(281), SITE(112472), t167698, uint32_t(3)); }); });
{ double e_76171 = 0.0;
for (; (e_76171 < 6.0); (e_76171 = (e_76171 + 1.0))) {
{
double a2_76172 = ((-4.0) + (e_76171 * 1.36)); Value q0_76173 = ({ Value t167702 = listed({listed({Value(176.0), Value(54.0), Value(48.0)}), listed({Value(206.0), Value(142.0), Value(66.0)}), listed({Value(62.0), Value(84.0), Value(124.0)}), listed({Value(150.0), Value(70.0), Value(62.0)}), listed({Value(110.0), Value(120.0), Value(82.0)}), listed({Value(222.0), Value(206.0), Value(172.0)})}); element(t167702, Jmod(double(i32(num(({ double t167701 = e_76171; add(Value(t167701), get(q2_76167, NM(148), SITE(112473))); }))) & i32(255.0)), 6.0)); });
(void)({ const Value t167703 = P16_76169; ({ const Value t167704[] = {Value(a2_76172), Value(0.34), Value(1.24), Value(1.86), ({ const Value t167705[] = {q0_76173}; call(f3_76170, undefined, t167705, uint32_t(1)); })}; invoke(t167703, NM(84), SITE(112474), t167704, uint32_t(5)); }); });
if (less(get(T5_76168, NM(270), SITE(112475)), Value(5.0), 1)) {
{
(void)({ const Value t167706 = P16_76169; ({ const Value t167707[] = {Value((a2_76172 + 0.16)), Value(0.54), Value(0.92), Value(1.46), ({ const Value t167708[] = {({ const Value t167709 = K_76166; ({ const Value t167710[] = {q0_76173, listed({Value(232.0), Value(214.0), Value(176.0)}), Value(0.3)}; invoke(t167709, NM(269), SITE(112476), t167710, uint32_t(3)); }); })}; call(f3_76170, undefined, t167708, uint32_t(1)); }), Value(false)}; invoke(t167706, NM(84), SITE(112477), t167707, uint32_t(6)); }); });
(void)({ const Value t167711 = P16_76169; ({ const Value t167712[] = {listed({listed({Value((a2_76172 + 0.62)), Value(0.74)}), listed({Value((a2_76172 + 0.3)), Value(1.26)}), listed({Value((a2_76172 + 0.62)), Value(1.8)}), listed({Value((a2_76172 + 0.94)), Value(1.26)})}), ({ const Value t167713[] = {q0_76173}; call(f3_76170, undefined, t167713, uint32_t(1)); }), Value(false)}; invoke(t167711, NM(280), SITE(112478), t167712, uint32_t(3)); }); });
(void)({ const Value t167714 = P16_76169; ({ const Value t167715[] = {listed({listed({listed({Value((a2_76172 + 0.08)), Value(0.34)}), listed({Value((a2_76172 + 0.08)), Value(0.22)})}), listed({listed({Value((a2_76172 + 0.6)), Value(0.34)}), listed({Value((a2_76172 + 0.6)), Value(0.22)})}), listed({listed({Value((a2_76172 + 1.14)), Value(0.34)}), listed({Value((a2_76172 + 1.14)), Value(0.22)})})}), get(T5_76168, NM(274), SITE(112479)), Value(0.7)}; invoke(t167714, NM(281), SITE(112480), t167715, uint32_t(3)); }); });
}
}
}
} }
(void)({ Value t167716 = add(get(q2_76167, NM(78), SITE(112481)), Value(5.2)); Value t167717 = get(q2_76167, NM(146), SITE(112482)); f3033(K_76166, t167716, t167717, get(q2_76167, NM(148), SITE(112483)), Value((-1.0)), undefined); });
return undefined;
}
// school 82442
Value w12326(const Call& c) { Globals& G = *now_; (void)c;     Value e_76294 = c[0]; 
return ({ const Value t168025 = ({ const Value t168024[] = {e_76294}; call(G.dryDay2_2685, undefined, t168024, uint32_t(1)); }); !truthy(t168025) ? t168025 : Value(less(get(e_76294, NM(354), SITE(112702)), Value(5.0), 1)); });
}
// eve 82443
Value w12327(const Call& c) { (void)c;     Value e_76295 = c[0]; 
return Value((less(get(e_76295, NM(230), SITE(112703)), Value(0.35), 1) && less(get(get(e_76295, NM(158), SITE(112704)), NM(141), SITE(112705)), Value(0.2), 0)));
}
// season 83691
Value w12383(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value leaf4_76441 = c[0]; Value d_76442 = c[1]; 
double k_76443 = Jround(num(d_76442));
if (equal(({ Value t168157; t168157 = ({ const Value t168158 = get(self, NM(3112), SITE(112717)); if (t168158.none()) goto L168156; get(t168158, NM(87), SITE(112718)); }); L168156: t168157; }), Value(k_76443))) {
return get(get(self, NM(3112), SITE(112719)), NM(210), SITE(112720));
}
Value g_76444 = ({ const Value t168159[] = {d_76442}; call(G.green2_2680, undefined, t168159, uint32_t(1)); }); Value l_76445 = ({ Obj* t168160 = object(1); copyInto(t168160, leaf4_76441); Value{t168160}; });
(void)f12384(TX(8294), listed({Value(172.0), Value(116.0), Value(66.0)}), MISSING, l_76445, g_76444);
(void)f12384(TX(8160), listed({Value(150.0), Value(132.0), Value(86.0)}), 0.8, l_76445, g_76444);
(void)f12384(TX(100), listed({Value(128.0), Value(120.0), Value(72.0)}), 0.8, l_76445, g_76444);
(void)f12384(TX(2129), listed({Value(146.0), Value(126.0), Value(88.0)}), 0.9, l_76445, g_76444);
(void)f12384(TX(2068), listed({Value(112.0), Value(116.0), Value(74.0)}), 0.6, l_76445, g_76444);
(void)f12384(TX(8297), listed({Value(150.0), Value(148.0), Value(84.0)}), 0.6, l_76445, g_76444);
(void)f12384(TX(8135), listed({Value(198.0), Value(170.0), Value(104.0)}), MISSING, l_76445, g_76444);
(void)f12384(TX(8299), listed({Value(140.0), Value(146.0), Value(78.0)}), 0.6, l_76445, g_76444);
(void)f12384(TX(8293), listed({Value(112.0), Value(118.0), Value(66.0)}), 0.5, l_76445, g_76444);
(void)f12384(TX(8298), listed({Value(188.0), Value(172.0), Value(108.0)}), MISSING, l_76445, g_76444);
(void)f12384(TX(8296), listed({Value(134.0), Value(122.0), Value(98.0)}), MISSING, l_76445, g_76444);
(void)f12384(TX(1910), listed({Value(150.0), Value(124.0), Value(84.0)}), MISSING, l_76445, g_76444);
(void)f12384(TX(115), listed({Value(150.0), Value(128.0), Value(80.0)}), 0.8, l_76445, g_76444);
if (truthy(get(l_76445, NM(944), SITE(112721)))) {
(void)({ const Value t168162 = ({ const Value t168161[] = {listed({Value(204.0), Value(158.0), Value(94.0)}), listed({Value(142.0), Value(152.0), Value(78.0)}), g_76444}; call(G.rgb6_2681, undefined, t168161, uint32_t(3)); }); set(l_76445, NM(944), t168162, SITE(112722)); t168162; });
}
if (truthy(({ const Value t168164 = ({ const Value t168163 = get(l_76445, NM(3113), SITE(112723)); !truthy(t168163) ? t168163 : Value(less(d_76442, Value(268.0), 1)); }); !truthy(t168164) ? t168164 : Value(less(d_76442, Value(322.0), 0)); }))) {
(void)({ const Value t168166 = ({ const Value t168165[] = {listed({Value(156.0), Value(130.0), Value(188.0)}), get(l_76445, NM(3113), SITE(112724)), Value(((std::fabs((num(d_76442) - 295.0)) / 27.0) * 0.5))}; call(G.rgb6_2681, undefined, t168165, uint32_t(3)); }); set(l_76445, NM(3113), t168166, SITE(112725)); t168166; });
}
(void)({ const Value t168167 = made(SHAPE(811), {Value(k_76443), l_76445}); set(self, NM(3112), t168167, SITE(112726)); t168167; });
return l_76445;
}
// function 85094
Value w12510(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_76828 = c.fn->held_()[0];  Value K_76829 = c[0]; Value i_76830 = c[1]; Value T5_76831 = c[2]; 
if ((({ Value t169082 = ({ const Value t169076 = get(K_76829, NM(79), SITE(113221)); ({ const Value t169077[] = {Value((num(get(i_76830, NM(78), SITE(113222))) - 14.0)), get(i_76830, NM(146), SITE(113223))}; invoke(t169076, NM(54), SITE(113224), t169077, uint32_t(2)); }); }); Value t169083 = ({ const Value t169078 = get(K_76829, NM(79), SITE(113225)); ({ const Value t169079[] = {get(i_76830, NM(78), SITE(113226)), get(i_76830, NM(146), SITE(113227))}; invoke(t169078, NM(54), SITE(113228), t169079, uint32_t(2)); }); }); Jmin(Jmin(num(t169082), num(t169083)), num(({ const Value t169080 = get(K_76829, NM(79), SITE(113229)); ({ const Value t169081[] = {add(get(i_76830, NM(78), SITE(113230)), Value(14.0)), get(i_76830, NM(146), SITE(113231))}; invoke(t169080, NM(54), SITE(113232), t169081, uint32_t(2)); }); }))); }) > 0.5)) {
(void)({ const Value t169084 = f3_76828; ({ const Value t169085[] = {get(G.asia_2763, NM(1402), SITE(113233)), K_76829, i_76830, T5_76831}; invoke(t169084, NM(242), SITE(113234), t169085, uint32_t(4)); }); });
}
return undefined;
}
// slashpine 85286
Value w12536(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t169310[] = {Value(6.0), ({ const Value t169311[] = {G.slashpine_2787}; call(G.mid3_2561, undefined, t169311, uint32_t(1)); })}; call(G.set7_2540, undefined, t169310, uint32_t(2)); });
}
// seaoats 85286
Value w12543(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t169322[] = {G.seaoats_2794}; call(G.soft4_2795, undefined, t169322, uint32_t(1)); });
}
// bikesrow 87104
Value w12689(const Call& c) { Globals& G = *now_; (void)c;     Value K_78081 = c[0]; Value q2_78082 = c[1]; Value T5_78083 = c[2]; 
Value P16_78084 = ({ const Value t172757[] = {K_78081, T5_78083}; call(G.small6_2778, undefined, t172757, uint32_t(2)); });
{ double e_78085 = 0.0;
for (; (e_78085 < 6.0); (e_78085 = (e_78085 + 1.0))) {
(void)({ const Value t172759[] = {({ const Value t172760[] = {K_78081, ({ const Value t172761 = P16_78084; ({ const Value t172762[] = {Value(((-0.9) + (e_78085 * 0.92)))}; invoke(t172761, NM(122), SITE(115487), t172762, uint32_t(1)); }); }), ({ const Value t172763 = P16_78084; ({ const Value t172764[] = {Value(0.0)}; invoke(t172763, NM(276), SITE(115488), t172764, uint32_t(1)); }); }), get(P16_78084, NM(270), SITE(115489)), get(P16_78084, NM(274), SITE(115490))}; call(G.pen5_2532, undefined, t172760, uint32_t(5)); }), Value(std::fabs(num(({ Value t172765 = get(q2_78082, NM(148), SITE(115491)); add(t172765, Value((e_78085 * 2.0))); })))), get(T5_78083, NM(188), SITE(115492))}; call(G.rear_2594, undefined, t172759, uint32_t(3)); });
} }
(void)({ const Value t172766 = P16_78084; ({ const Value t172767[] = {Value((-2.6)), Value(0.0), Value(0.9), Value(1.4), ({ const Value t172768 = T5_78083; ({ const Value t172769[] = {listed({Value(236.0), Value(214.0), Value(96.0)})}; invoke(t172768, NM(188), SITE(115493), t172769, uint32_t(1)); }); })}; invoke(t172766, NM(84), SITE(115494), t172767, uint32_t(5)); }); });
(void)({ const Value t172770 = P16_78084; ({ const Value t172771[] = {TX(8535), Value((-2.15)), Value(0.8), Value(0.3), ({ const Value t172772 = K_78081; ({ const Value t172773[] = {listed({Value(40.0), Value(52.0), Value(60.0)})}; invoke(t172772, NM(268), SITE(115495), t172773, uint32_t(1)); }); })}; invoke(t172770, NM(39), SITE(115496), t172771, uint32_t(5)); }); });
return undefined;
}
// glassboats 88787
Value w12789(const Call& c) { Globals& G = *now_; (void)c;     Value K_78734 = c[0]; Value i_78735 = c[1]; Value T5_78736 = c[2]; 
Value P16_78737 = ({ const Value t174657[] = {K_78734, ({ const Value t174658 = K_78734; ({ const Value t174659[] = {get(i_78735, NM(78), SITE(116531)), Value(90.0)}; invoke(t174658, NM(328), SITE(116532), t174659, uint32_t(2)); }); }), ({ const Value t174660 = K_78734; ({ const Value t174661[] = {({ const Value t174662 = get(K_78734, NM(79), SITE(116533)); ({ const Value t174663[] = {get(i_78735, NM(78), SITE(116534)), Value(90.0)}; invoke(t174662, NM(54), SITE(116535), t174663, uint32_t(2)); }); }), Value(90.0)}; invoke(t174660, NM(329), SITE(116536), t174661, uint32_t(2)); }); }), Value(({ Value t174664 = get(K_78734, NM(208), SITE(116537)); (num(t174664) / num(add(Value(90.0), get(K_78734, NM(319), SITE(116538))))); })), get(T5_78736, NM(49), SITE(116539))}; call(G.pen5_2532, undefined, t174657, uint32_t(5)); }); const Value t174665 = T5_78736; needObject(t174665); Value mat5_78738 = get(t174665, NM(275), SITE(116540)); Value r_78739 = get(t174665, NM(165), SITE(116541));
(void)({ const Value t174666[] = {K_78734, P16_78737, Value((-22.0)), Value(0.0), Value(7.0), Value(3.0), ({ const Value t174667[] = {listed({Value(240.0), Value(238.0), Value(228.0)})}; call(mat5_78738, undefined, t174667, uint32_t(1)); }), ({ const Value t174668[] = {listed({Value(88.0), Value(130.0), Value(104.0)})}; call(mat5_78738, undefined, t174668, uint32_t(1)); }), Value(double(i32(num(get(i_78735, NM(144), SITE(116542)))) & i32(1023.0)))}; call(G.cabin_2880, undefined, t174666, uint32_t(9)); });
(void)({ const Value t174669 = P16_78737; ({ const Value t174670[] = {TX(8565), Value((-18.5)), Value(3.3), Value(0.55), ({ const Value t174671[] = {listed({Value(60.0), Value(82.0), Value(72.0)})}; call(mat5_78738, undefined, t174671, uint32_t(1)); })}; invoke(t174669, NM(39), SITE(116543), t174670, uint32_t(5)); }); });
for (Walk t174672(listed({Value((-28.0)), Value((-10.0)), Value(14.0), Value(24.0)})); t174672.next();) { Value x_78740 = t174672.now();
(void)({ double t174675 = (13.0 + (5.0 * num(({ const Value t174673[] = {add(x_78740, Value(40.0))}; call(r_78739, undefined, t174673, uint32_t(1)); })))); double t174676 = double(i32(num(add(get(i_78735, NM(144), SITE(116544)), x_78740))) & i32(1023.0)); Value t174677 = ({ const Value t174674[] = {(truthy(double(i32(num(x_78740)) & i32(4.0))) ? G.OAK_2838 : G.LEAF2_2837)}; call(mat5_78738, undefined, t174674, uint32_t(1)); }); f3062(K_78734, P16_78737, x_78740, Value(t174675), Value(t174676), t174677, (truthy(double(i32(num(x_78740)) & i32(4.0))) ? TX(2142) : TX(2151))); });
}
{ double e_78741 = 0.0;
for (; (e_78741 < 2.0); (e_78741 = (e_78741 + 1.0))) {
{
double z_78742 = (70.0 - (e_78741 * 6.0)); const Value t174683 = listOf(({ const Value t174679[] = {({ Value t174682 = ({ Value t174681 = get(K_78734, NM(161), SITE(116545)); add(t174681, Value((num(({ const Value t174680[] = {Value(e_78741)}; call(r_78739, undefined, t174680, uint32_t(1)); })) * 80.0))); }); add(t174682, Value((e_78741 * 50.0))); }), Value(1.0), Value(26.0)}; call(G.turn_2810, undefined, t174679, uint32_t(3)); })); Value u_78743 = element(t174683, 0.0); Value dir_78744 = element(t174683, 1.0); Value X_78745 = ({ Value t174684 = add(get(i_78735, NM(78), SITE(116546)), u_78743); add(t174684, Value((e_78741 * 6.0))); }); Value Q6_78746 = ({ const Value t174685[] = {K_78734, ({ const Value t174686 = K_78734; ({ const Value t174687[] = {X_78745, Value(z_78742)}; invoke(t174686, NM(328), SITE(116547), t174687, uint32_t(2)); }); }), ({ const Value t174688 = K_78734; ({ const Value t174689[] = {({ const Value t174690[] = {K_78734, X_78745}; call(G.levOf_2870, undefined, t174690, uint32_t(2)); }), Value(z_78742)}; invoke(t174688, NM(329), SITE(116548), t174689, uint32_t(2)); }); }), Value(({ Value t174691 = get(K_78734, NM(208), SITE(116549)); (num(t174691) / num(add(Value(z_78742), get(K_78734, NM(319), SITE(116550))))); })), get(T5_78736, NM(49), SITE(116551)), dir_78744}; call(G.pen5_2532, undefined, t174685, uint32_t(6)); }); Value q2_78747 = ({ const Value t174692[] = {({ Value t174693 = listed({listed({Value(88.0), Value(130.0), Value(104.0)}), listed({Value(176.0), Value(84.0), Value(70.0)})}); element(t174693, e_78741); })}; call(mat5_78738, undefined, t174692, uint32_t(1)); });
(void)({ const Value t174694 = Q6_78746; ({ const Value t174695[] = {listed({listed({Value((-7.4)), Value(0.0)}), listed({Value((-8.0)), Value(1.0)}), listed({Value(7.4), Value(1.1)}), listed({Value(9.0), Value(1.2), Value(8.0), Value(0.1)})}), ({ const Value t174696[] = {listed({Value(240.0), Value(238.0), Value(228.0)})}; call(mat5_78738, undefined, t174696, uint32_t(1)); })}; invoke(t174694, NM(518), SITE(116552), t174695, uint32_t(2)); }); });
(void)({ const Value t174697 = Q6_78746; ({ const Value t174698[] = {Value((-7.4)), Value(0.5), Value(15.0), Value(0.3), q2_78747, Value(false)}; invoke(t174697, NM(84), SITE(116553), t174698, uint32_t(6)); }); });
{ double k_78748 = 0.0;
for (; (k_78748 < 7.0); (k_78748 = (k_78748 + 1.0))) {
(void)({ const Value t174700[] = {K_78734, Q6_78746, Value(((-5.6) + (k_78748 * 1.7))), Value(0.95), ({ const Value t174701[] = {({ Value t174703 = G.SHADE_2773; element(t174703, Jmod(num(({ double t174702 = k_78748; add(Value(t174702), get(i_78735, NM(144), SITE(116554))); })), 6.0)); })}; call(mat5_78738, undefined, t174701, uint32_t(1)); }), ({ const Value t174704[] = {({ Value t174705 = listed({listed({Value(188.0), Value(146.0), Value(116.0)}), listed({Value(124.0), Value(86.0), Value(66.0)}), listed({Value(212.0), Value(170.0), Value(138.0)})}); element(t174705, Jmod(k_78748, 3.0)); })}; call(mat5_78738, undefined, t174704, uint32_t(1)); })}; call(G.body_2851, undefined, t174700, uint32_t(6)); });
} }
(void)({ const Value t174706 = Q6_78746; ({ const Value t174707[] = {({ const Value t174708[] = {Q6_78746, Value((-7.0)), Value(6.6), Value(4.0), Value(1.0), Value(3.0)}; call(G.rows__2881, undefined, t174708, uint32_t(6)); }), ({ const Value t174709[] = {listed({Value(240.0), Value(238.0), Value(228.0)})}; call(mat5_78738, undefined, t174709, uint32_t(1)); }), Value(1.4)}; invoke(t174706, NM(281), SITE(116555), t174707, uint32_t(3)); }); });
(void)({ const Value t174710 = Q6_78746; ({ const Value t174711[] = {listed({listed({Value((-7.8)), Value(2.9)}), listed({Value((-7.0)), Value(3.4)}), listed({Value(6.8), Value(3.4)}), listed({Value(7.6), Value(2.9)})}), q2_78747}; invoke(t174710, NM(280), SITE(116556), t174711, uint32_t(2)); }); });
(void)({ const Value t174712 = Q6_78746; ({ const Value t174713[] = {listed({({ const Value t174714 = global(NM(181), SITE(116557)); ({ const Value t174715[] = {made(SHAPE(12), {Value(24.0)}), Value(function(w12790, "", 2, {}, 2))}; invoke(t174714, NM(139), SITE(116558), t174715, uint32_t(2)); }); })}), ({ const Value t174716[] = {listed({Value(240.0), Value(238.0), Value(228.0)})}; call(mat5_78738, undefined, t174716, uint32_t(1)); }), Value(1.0)}; invoke(t174712, NM(281), SITE(116559), t174713, uint32_t(3)); }); });
(void)({ const Value t174717[] = {K_78734, Q6_78746, listed({listed({Value((-6.0)), Value(2.7)}), listed({Value(6.0), Value(2.7)})}), G.WARM18_2834, Value(1.0), Value(2.0)}; call(G.lampRow_2588, undefined, t174717, uint32_t(6)); });
}
} }
return undefined;
}
// padrow 89147
Value w12827(const Call& c) { Globals& G = *now_; (void)c;     Value K_78996 = c[0]; Value i_78997 = c[1]; Value T5_78998 = c[2]; 
Value P16_78999 = ({ const Value t175574[] = {K_78996, T5_78998}; call(G.P04_2841, undefined, t175574, uint32_t(2)); }); const Value t175575 = T5_78998; needObject(t175575); Value mat5_79000 = get(t175575, NM(275), SITE(116984)); Value m3_79001 = get(t175575, NM(270), SITE(116985)); Value r_79002 = get(t175575, NM(165), SITE(116986)); Value st4_79003 = ({ const Value t175576[] = {listed({Value(146.0), Value(154.0), Value(160.0)})}; call(mat5_79000, undefined, t175576, uint32_t(1)); }); Value con_79004 = ({ const Value t175577[] = {listed({Value(190.0), Value(186.0), Value(176.0)})}; call(mat5_79000, undefined, t175577, uint32_t(1)); });
for (Walk t175578(listed({Value((-150.0)), Value(60.0)})); t175578.next();) { Value x_79005 = t175578.now();
{
(void)({ const Value t175579 = P16_78999; ({ const Value t175580[] = {listed({listed({Value((num(x_79005) - 70.0)), Value(0.0)}), listed({Value((num(x_79005) - 30.0)), Value(11.0)}), listed({add(x_79005, Value(30.0)), Value(11.0)}), listed({add(x_79005, Value(56.0)), Value(0.0)})}), con_79004}; invoke(t175579, NM(280), SITE(116987), t175580, uint32_t(2)); }); });
(void)({ const Value t175581 = P16_78999; ({ const Value t175582[] = {listed({listed({listed({Value((num(x_79005) - 34.0)), Value(6.0)}), listed({Value((num(x_79005) - 34.0)), Value(150.0)})}), listed({listed({add(x_79005, Value(34.0)), Value(6.0)}), listed({add(x_79005, Value(34.0)), Value(150.0)})}), listed({listed({x_79005, Value((150.0 * 0.6))}), listed({x_79005, Value(11.0)})})}), st4_79003, Value(Jmax(1.1, (1.3 * num(m3_79001))))}; invoke(t175581, NM(281), SITE(116988), t175582, uint32_t(3)); }); });
(void)({ const Value t175583 = P16_78999; ({ const Value t175584[] = {listed({listed({listed({Value((num(x_79005) - 34.0)), Value(150.0)}), listed({x_79005, Value((160.0 * 0.75))}), listed({add(x_79005, Value(34.0)), Value(150.0)})})}), st4_79003, Value(0.7)}; invoke(t175583, NM(281), SITE(116989), t175584, uint32_t(3)); }); });
(void)({ const Value t175585 = P16_78999; ({ const Value t175586[] = {({ Arr* t175587 = array(3); t175587->push(listed({listed({Value((num(x_79005) - 12.0)), Value(11.0)}), listed({Value((num(x_79005) - 12.0)), Value(92.0)})})); t175587->push(listed({listed({Value((num(x_79005) - 4.0)), Value(11.0)}), listed({Value((num(x_79005) - 4.0)), Value(92.0)})})); spread(t175587, ({ const Value t175588 = global(NM(181), SITE(116990)); ({ const Value t175589[] = {made(SHAPE(12), {Value(9.0)}), Value(function(w12828, "", 2, {x_79005}, 2))}; invoke(t175588, NM(139), SITE(116991), t175589, uint32_t(2)); }); })); Value{t175587}; }), st4_79003, Value(Jmax(1.0, (0.9 * num(m3_79001))))}; invoke(t175585, NM(281), SITE(116992), t175586, uint32_t(3)); }); });
if (({ bool t175590 = less(x_79005, Value(0.0), 0); (t175590 == !!truthy(double(i32(num(get(i_78997, NM(144), SITE(116993)))) & i32(1.0)))); })) {
{
(void)({ const Value t175591 = P16_78999; ({ const Value t175592[] = {listed({listed({add(x_79005, Value(1.0)), Value(12.0)}), listed({add(x_79005, Value(1.0)), Value(66.0)}), listed({add(x_79005, Value(3.0)), Value(74.0)}), listed({add(x_79005, Value(5.0)), Value(66.0)}), listed({add(x_79005, Value(5.0)), Value(12.0)})}), ({ const Value t175593[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(mat5_79000, undefined, t175593, uint32_t(1)); })}; invoke(t175591, NM(280), SITE(116994), t175592, uint32_t(2)); }); });
(void)({ const Value t175594 = P16_78999; ({ const Value t175595[] = {add(x_79005, Value(1.0)), Value(34.0), Value(4.0), Value(4.0), ({ const Value t175596[] = {listed({Value(52.0), Value(54.0), Value(58.0)})}; call(mat5_79000, undefined, t175596, uint32_t(1)); }), Value(false)}; invoke(t175594, NM(84), SITE(116995), t175595, uint32_t(6)); }); });
}
}
(void)({ const Value t175597 = P16_78999; ({ const Value t175598[] = {listed({listed({listed({add(x_79005, Value(62.0)), Value(0.0)}), listed({add(x_79005, Value(62.0)), Value(74.0)})}), listed({listed({add(x_79005, Value(74.0)), Value(0.0)}), listed({add(x_79005, Value(74.0)), Value(74.0)})})}), st4_79003, Value(Jmax(1.0, num(m3_79001)))}; invoke(t175597, NM(281), SITE(116996), t175598, uint32_t(3)); }); });
(void)({ const Value t175599 = P16_78999; ({ const Value t175600[] = {listed({listed({add(x_79005, Value(56.0)), Value(76.0)}), listed({add(x_79005, Value(58.0)), Value(92.0), add(x_79005, Value(68.0)), Value(92.0)}), listed({add(x_79005, Value(78.0)), Value(92.0), add(x_79005, Value(80.0)), Value(76.0)}), listed({add(x_79005, Value(68.0)), Value(70.0), add(x_79005, Value(56.0)), Value(76.0)})}), ({ const Value t175601[] = {listed({Value(226.0), Value(226.0), Value(220.0)})}; call(mat5_79000, undefined, t175601, uint32_t(1)); })}; invoke(t175599, NM(518), SITE(116997), t175600, uint32_t(2)); }); });
if (less(get(get(K_78996, NM(198), SITE(116998)), NM(230), SITE(116999)), Value(0.01), 1)) {
(void)({ const Value t175602[] = {K_78996, ({ const Value t175603 = P16_78999; ({ const Value t175604[] = {x_79005}; invoke(t175603, NM(122), SITE(117000), t175604, uint32_t(1)); }); }), ({ const Value t175605 = P16_78999; ({ const Value t175606[] = {Value(40.0)}; invoke(t175605, NM(276), SITE(117001), t175606, uint32_t(1)); }); }), Value((70.0 * num(m3_79001))), listed({Value(240.0), Value(240.0), Value(230.0)}), Value((0.4 * num(get(get(K_78996, NM(198), SITE(117002)), NM(230), SITE(117003)))))}; call(G.glow3_2533, undefined, t175602, uint32_t(6)); });
}
(void)({ const Value t175607[] = {K_78996, P16_78999, listed({listed({Value((num(x_79005) - 34.0)), Value(150.0)}), listed({add(x_79005, Value(34.0)), Value(150.0)}), listed({add(x_79005, Value(68.0)), Value(92.0)})}), G.RED14_2836}; call(G.lampRow_2588, undefined, t175607, uint32_t(4)); });
}
}
return undefined;
}
// ground 94336
Value w13240(const Call& c) { Globals& G = *now_; (void)c;   const Value w_80678 = c.fn->held_()[0]; const Value s2_80684 = c.fn->held_()[1]; const Value q2_80679 = c.fn->held_()[2]; const Value sum5_80683 = c.fn->held_()[3];  Value X_80690 = c[0]; 
return Value((num(({ const Value t179268 = w_80678; ({ const Value t179269[] = {({ const Value t179270[] = {Value(f13239(X_80690, sum5_80683)), get(q2_80679, NM(134), SITE(119169)), get(q2_80679, NM(135), SITE(119170))}; call(G.clamp4_256, undefined, t179270, uint32_t(3)); })}; invoke(t179268, NM(42), SITE(119171), t179269, uint32_t(1)); }); })) - 0.3));
}
// racks 94964
Value w13277(const Call& c) { Globals& G = *now_; (void)c;     Value B13_80805 = c[0]; Value w_80806 = c[1]; Value h4_80807 = c[2]; Value sd_80808 = c[3]; 
(void)({ const Value t179530[] = {B13_80805, listed({Value(206.0), Value(190.0), Value(164.0)}), listed({Value(150.0), Value(112.0), Value(78.0)})}; call(G.base5_3120, undefined, t179530, uint32_t(3)); });
(void)({ const Value t179531 = B13_80805; ({ const Value t179532[] = {Value((-5.2)), Value(1.0), Value(10.4), Value(0.12), listed({Value(120.0), Value(84.0), Value(56.0)})}; invoke(t179531, NM(84), SITE(119299), t179532, uint32_t(5)); }); });
(void)({ const Value t179533 = B13_80805; ({ const Value t179534[] = {Value((-5.2)), Value(0.5), Value(10.4), Value(0.1), listed({Value(120.0), Value(84.0), Value(56.0)})}; invoke(t179533, NM(84), SITE(119300), t179534, uint32_t(5)); }); });
(void)({ const Value t179535 = B13_80805; ({ const Value t179536[] = {listed({listed({Value((-5.2)), Value(3.5)}), listed({Value(5.2), Value(3.5)})}), listed({Value(110.0), Value(116.0), Value(122.0)}), Value(0.09)}; invoke(t179535, NM(49), SITE(119301), t179536, uint32_t(3)); }); });
Value C6_80809 = listed({listed({Value(184.0), Value(88.0), Value(60.0)}), listed({Value(76.0), Value(122.0), Value(148.0)}), listed({Value(200.0), Value(154.0), Value(62.0)}), listed({Value(111.0), Value(140.0), Value(98.0)}), listed({Value(160.0), Value(96.0), Value(108.0)}), listed({Value(201.0), Value(189.0), Value(164.0)}), listed({Value(90.0), Value(111.0), Value(156.0)})});
{ double i_80810 = 0.0;
for (; (i_80810 < 9.0); (i_80810 = (i_80810 + 1.0))) {
{
if (less(({ const Value t179538[] = {sd_80808, Value(7.0), Value(i_80810)}; call(G.hash_260, undefined, t179538, uint32_t(3)); }), Value(0.2), 0)) {
continue;
}
double x_80811 = ((-4.7) + (i_80810 * 1.16)); Value q2_80812 = element(C6_80809, Jmod(num(add(sd_80808, Value((i_80810 * 3.0)))), 7.0)); double k_80813 = (less(({ const Value t179539[] = {sd_80808, Value(9.0), Value(i_80810)}; call(G.hash_260, undefined, t179539, uint32_t(3)); }), Value(0.2), 0) ? 0.7 : 1.0);
(void)({ const Value t179540 = B13_80805; ({ const Value t179541[] = {listed({listed({Value(x_80811), Value(3.5)}), listed({Value(x_80811), Value(3.4)})}), listed({Value(90.0), Value(96.0), Value(102.0)}), Value(0.05)}; invoke(t179540, NM(49), SITE(119302), t179541, uint32_t(3)); }); });
(void)({ const Value t179542 = B13_80805; ({ const Value t179543[] = {listed({listed({Value((x_80811 - (0.3 * k_80813))), Value(3.3)}), listed({Value((x_80811 - (0.4 * k_80813))), Value((3.3 - (0.8 * k_80813)))}), listed({Value((x_80811 - (0.24 * k_80813))), Value((3.3 - (0.8 * k_80813)))}), listed({Value((x_80811 - (0.2 * k_80813))), Value((3.3 - (0.7 * k_80813)))}), listed({Value((x_80811 - (0.2 * k_80813))), Value((3.3 - (1.9 * k_80813)))}), listed({Value((x_80811 - 0.02)), Value((3.3 - (1.9 * k_80813)))}), listed({Value(x_80811), Value((3.3 - (1.1 * k_80813)))}), listed({Value((x_80811 + 0.02)), Value((3.3 - (1.9 * k_80813)))}), listed({Value((x_80811 + (0.2 * k_80813))), Value((3.3 - (1.9 * k_80813)))}), listed({Value((x_80811 + (0.2 * k_80813))), Value((3.3 - (0.7 * k_80813)))}), listed({Value((x_80811 + (0.24 * k_80813))), Value((3.3 - (0.8 * k_80813)))}), listed({Value((x_80811 + (0.4 * k_80813))), Value((3.3 - (0.8 * k_80813)))}), listed({Value((x_80811 + (0.3 * k_80813))), Value(3.3)})}), q2_80812, Value(0.3)}; invoke(t179542, NM(280), SITE(119303), t179543, uint32_t(3)); }); });
(void)({ const Value t179544 = B13_80805; ({ const Value t179545[] = {Value(x_80811), Value(1.3), Value(0.19), (truthy(get(B13_80805, NM(153), SITE(119304))) ? listed({Value(150.0), Value(170.0), Value(180.0)}) : listed({Value(206.0), Value(226.0), Value(234.0)})), Value(0.5)}; invoke(t179544, NM(267), SITE(119305), t179545, uint32_t(5)); }); });
(void)({ const Value t179546 = B13_80805; ({ const Value t179547[] = {Value((x_80811 - 0.16)), Value(0.62), Value(0.14), Value(0.2), listed({Value(70.0), Value(60.0), Value(52.0)})}; invoke(t179546, NM(84), SITE(119306), t179547, uint32_t(5)); }); });
(void)({ const Value t179548 = B13_80805; ({ const Value t179549[] = {Value((x_80811 + 0.04)), Value(0.62), Value(0.14), Value(0.2), listed({Value(70.0), Value(60.0), Value(52.0)})}; invoke(t179548, NM(84), SITE(119307), t179549, uint32_t(5)); }); });
}
} }
(void)({ const Value t179550 = B13_80805; ({ const Value t179551[] = {(less(sd_80808, Value(15.0), 1) ? TX(8724) : (less(sd_80808, Value(7.0), 1) ? TX(8725) : TX(8726))), Value(0.0), Value(4.1), Value(0.62), listed({Value(110.0), Value(74.0), Value(48.0)})}; invoke(t179550, NM(39), SITE(119308), t179551, uint32_t(5)); }); });
(void)({ const Value t179552 = B13_80805; ({ const Value t179553[] = {Value((-5.6)), Value(5.1), Value(11.2), Value(0.7), sd_80808, Value(0.8)}; invoke(t179552, NM(72), SITE(119309), t179553, uint32_t(6)); }); });
(void)({ const Value t179554[] = {B13_80805, listed({Value(168.0), Value(136.0), Value(100.0)})}; call(G.ribs_3119, undefined, t179554, uint32_t(2)); });
return undefined;
}
// function 96421
Value w13371(const Call& c) { (void)c;   const Value s2_81369 = c.fn->held_()[0];  Value q2_81372 = c[0]; 
return Value((less(s2_81369, Value((num(get(q2_81372, NM(134), SITE(120228))) - 210.0)), 1) && less(s2_81369, add(get(q2_81372, NM(135), SITE(120229)), Value(300.0)), 0)));
}
// bigflag 97168
Value w13424(const Call& c) { Globals& G = *now_; (void)c;     Value K_81685 = c[0]; Value q2_81686 = c[1]; Value T5_81687 = c[2]; 
Value P16_81688 = ({ const Value t181953[] = {K_81685, T5_81687}; call(G.small8_3196, undefined, t181953, uint32_t(2)); }); Value c2_81689 = ({ Value t181954 = listed({listed({Value(196.0), Value(98.0), Value(62.0)}), listed({Value(84.0), Value(128.0), Value(156.0)}), listed({Value(208.0), Value(164.0), Value(82.0)})}); element(t181954, Jmod(num(get(q2_81686, NM(148), SITE(120712))), 3.0)); });
(void)({ const Value t181955 = P16_81688; ({ const Value t181956[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(3.1)})}), listed({listed({Value(0.0), Value(3.0)}), listed({Value(2.0), Value(3.0)})})}), null, Value(1.2)}; invoke(t181955, NM(281), SITE(120713), t181956, uint32_t(3)); }); });
(void)({ const Value t181957 = P16_81688; ({ const Value t181958[] = {listed({listed({Value(0.0), Value(3.0)}), listed({Value(0.5), Value(2.9), Value(1.0), Value(3.0)}), listed({Value(1.5), Value(3.06), Value(2.0), Value(3.0)}), listed({Value(1.95), Value(1.9)}), listed({Value(1.4), Value(1.75), Value(1.0), Value(1.86)}), listed({Value(0.5), Value(1.96), Value(0.0), Value(1.84)})}), ({ const Value t181960 = ({ const Value t181959 = get(T5_81687, NM(188), SITE(120714)); truthy(t181959) ? t181959 : Value(function(w13425, "", 1, {K_81685}, 2)); }); ({ const Value t181961[] = {c2_81689}; call(t181960, undefined, t181961, uint32_t(1)); }); })}; invoke(t181957, NM(518), SITE(120715), t181958, uint32_t(2)); }); });
(void)({ const Value t181962 = P16_81688; ({ const Value t181963[] = {Value(1.0), Value(2.42), Value(0.3), ({ const Value t181964 = K_81685; ({ const Value t181965[] = {G.WHITE23_3185, Value(0.9)}; invoke(t181964, NM(268), SITE(120716), t181965, uint32_t(2)); }); }), Value(false)}; invoke(t181962, NM(267), SITE(120717), t181963, uint32_t(5)); }); });
return undefined;
}
// netpile 102720
Value w13821(const Call& c) { Globals& G = *now_; (void)c;     Value K_84082 = c[0]; Value q2_84083 = c[1]; Value T5_84084 = c[2]; 
Value P16_84085 = ({ const Value t187737[] = {K_84082, T5_84084}; call(G.at8_3407, undefined, t187737, uint32_t(2)); }); Value f3_84086 = ({ const Value t187738[] = {K_84082}; call(G.near6_2529, undefined, t187738, uint32_t(1)); });
(void)({ const Value t187739 = T5_84084; ({ const Value t187740[] = {get(T5_84084, NM(7), SITE(123797)), get(T5_84084, NM(8), SITE(123798)), Value(1.6)}; invoke(t187739, NM(346), SITE(123799), t187740, uint32_t(3)); }); });
(void)({ const Value t187741 = P16_84085; ({ const Value t187742[] = {listed({listed({Value((-1.6)), Value(0.0)}), listed({Value((-1.3)), Value(0.8), Value((-0.2)), Value(0.9)}), listed({Value(0.8), Value(0.95), Value(1.5), Value(0.0)})}), ({ const Value t187743[] = {listed({Value(70.0), Value(130.0), Value(150.0)})}; call(f3_84086, undefined, t187743, uint32_t(1)); })}; invoke(t187741, NM(518), SITE(123800), t187742, uint32_t(2)); }); });
(void)({ const Value t187744 = P16_84085; ({ const Value t187745[] = {listed({listed({listed({Value((-1.2)), Value(0.3)}), listed({Value(0.9), Value(0.4)})}), listed({listed({Value((-0.8)), Value(0.6)}), listed({Value(0.6), Value(0.7)})})}), ({ const Value t187746[] = {listed({Value(50.0), Value(100.0), Value(120.0)})}; call(f3_84086, undefined, t187746, uint32_t(1)); }), Value(0.8)}; invoke(t187744, NM(281), SITE(123801), t187745, uint32_t(3)); }); });
{ double e_84087 = 0.0;
for (; (e_84087 < 5.0); (e_84087 = (e_84087 + 1.0))) {
(void)({ const Value t187748 = P16_84085; ({ const Value t187749[] = {Value(((-1.0) + (e_84087 * 0.5))), Value((0.5 + (0.2 * double(i32(e_84087) & i32(1.0))))), Value(0.13), ({ const Value t187750[] = {listed({Value(236.0), Value(120.0), Value(50.0)})}; call(f3_84086, undefined, t187750, uint32_t(1)); }), Value(false)}; invoke(t187748, NM(267), SITE(123802), t187749, uint32_t(5)); }); });
} }
{ double e_84088 = 0.0;
for (; (e_84088 < 3.0); (e_84088 = (e_84088 + 1.0))) {
(void)({ const Value t187752 = P16_84085; ({ const Value t187753[] = {Value((1.8 + (e_84088 * 0.1))), Value((e_84088 * 0.3)), Value(0.8), Value(0.28), ({ const Value t187754[] = {({ Value t187755 = listed({listed({Value(70.0), Value(120.0), Value(180.0)}), listed({Value(240.0), Value(240.0), Value(236.0)}), listed({Value(230.0), Value(190.0), Value(60.0)})}); element(t187755, e_84088); })}; call(f3_84086, undefined, t187754, uint32_t(1)); })}; invoke(t187752, NM(84), SITE(123803), t187753, uint32_t(5)); }); });
} }
(void)({ const Value t187756 = P16_84085; ({ const Value t187757[] = {Value((-2.2)), Value(0.26), Value(0.26), ({ const Value t187758[] = {listed({Value(120.0), Value(180.0), Value(170.0)})}; call(f3_84086, undefined, t187758, uint32_t(1)); })}; invoke(t187756, NM(267), SITE(123804), t187757, uint32_t(4)); }); });
return undefined;
}
// teapickers 102849
Value w13837(const Call& c) { Globals& G = *now_; (void)c;     Value K_84178 = c[0]; Value q2_84179 = c[1]; Value T5_84180 = c[2]; 
double n3_84181 = (3.0 + double(i32((num(({ const Value t188011 = T5_84180; ({ const Value t188012[] = {Value(1.0)}; invoke(t188011, NM(165), SITE(123914), t188012, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); Value P16_84182 = ({ const Value t188013[] = {K_84178, T5_84180}; call(G.at8_3407, undefined, t188013, uint32_t(2)); }); Value f3_84183 = ({ const Value t188014[] = {K_84178}; call(G.near6_2529, undefined, t188014, uint32_t(1)); });
{ double j_84184 = 0.0;
for (; (j_84184 < n3_84181); (j_84184 = (j_84184 + 1.0))) {
{
double a2_84185 = ((j_84184 - (n3_84181 / 2.0)) * 1.8);
(void)({ const Value t188016 = K_84178; ({ const Value t188017[] = {add(get(q2_84179, NM(78), SITE(123915)), Value(a2_84185)), get(q2_84179, NM(146), SITE(123916)), ({ Obj* t188018 = object(8); copyInto(t188018, ({ const Value t188019 = K_84178; ({ const Value t188020[] = {({ Value t188021 = get(q2_84179, NM(148), SITE(123917)); add(t188021, Value(j_84184)); })}; invoke(t188019, NM(384), SITE(123918), t188020, uint32_t(1)); }); })); t188018->put(NM(101), TX(8845)); t188018->put(NM(107), TX(8845)); t188018->put(NM(113), Value(2.0)); t188018->put(NM(114), TX(7978)); t188018->put(NM(151), TX(968)); t188018->put(NM(161), Value(({ double t188022 = (num(get(K_84178, NM(161), SITE(123919))) * 0.5); (t188022 + j_84184); }))); t188018->put(NM(152), Value((truthy(double(i32(j_84184) & i32(1.0))) ? 1.0 : (-1.0)))); Value{t188018}; })}; invoke(t188016, NM(164), SITE(123920), t188017, uint32_t(3)); }); });
(void)({ const Value t188023 = P16_84182; ({ const Value t188024[] = {listed({listed({listed({Value((a2_84185 - 0.16)), Value(1.3)}), listed({Value((a2_84185 + 0.16)), Value(1.0)})})}), ({ const Value t188025[] = {listed({Value(200.0), Value(50.0), Value(50.0)})}; call(f3_84183, undefined, t188025, uint32_t(1)); }), Value(1.4)}; invoke(t188023, NM(281), SITE(123921), t188024, uint32_t(3)); }); });
(void)({ const Value t188026 = P16_84182; ({ const Value t188027[] = {listed({listed({Value((a2_84185 + (truthy(double(i32(j_84184) & i32(1.0))) ? 0.16 : (-0.16)))), Value(1.22)}), listed({Value((a2_84185 + (truthy(double(i32(j_84184) & i32(1.0))) ? 0.5 : (-0.5)))), Value(1.22)}), listed({Value((a2_84185 + (truthy(double(i32(j_84184) & i32(1.0))) ? 0.44 : (-0.44)))), Value(0.78)}), listed({Value((a2_84185 + (truthy(double(i32(j_84184) & i32(1.0))) ? 0.16 : (-0.16)))), Value(0.78)})}), ({ const Value t188028[] = {listed({Value(190.0), Value(156.0), Value(106.0)})}; call(f3_84183, undefined, t188028, uint32_t(1)); })}; invoke(t188026, NM(280), SITE(123922), t188027, uint32_t(2)); }); });
}
} }
return undefined;
}
// bloom2 102974
Value w13854(const Call& c) { Globals& G = *now_; (void)c;     Value K_84276 = c[0]; Value q2_84277 = c[1]; Value T5_84278 = c[2]; Value col_84279 = c[3]; Value a2_84280 = c[4]; Value h4_84281 = c[5]; 
Value P16_84282 = ({ const Value t188272[] = {K_84276, T5_84278}; call(G.at8_3407, undefined, t188272, uint32_t(2)); }); Value f3_84283 = ({ const Value t188273[] = {K_84276}; call(G.near6_2529, undefined, t188273, uint32_t(1)); }); double n3_84284 = 60.0; Value l_84285 = Value(array());
{ double e_84286 = 0.0;
for (; (e_84286 < n3_84284); (e_84286 = (e_84286 + 1.0))) {
{
double x_84287 = ((-10.0) + ((20.0 * num(({ double t188276 = e_84286; add(Value(t188276), ({ const Value t188275[] = {get(q2_84277, NM(148), SITE(124058)), Value(e_84286)}; call(G.hash_260, undefined, t188275, uint32_t(2)); })); }))) / n3_84284));
(void)({ const Value t188277 = l_84285; ({ const Value t188278[] = {listed({listed({Value(x_84287), Value(0.0)}), listed({Value((x_84287 + (0.05 * std::sin(({ double t188279 = (num(get(K_84276, NM(161), SITE(124059))) * 1.4); (t188279 + e_84286); }))))), Value((num(h4_84281) * (0.6 + (0.4 * num(({ const Value t188280[] = {get(q2_84277, NM(148), SITE(124060)), Value(e_84286), Value(2.0)}; call(G.hash_260, undefined, t188280, uint32_t(3)); }))))))})})}; invoke(t188277, NM(2), SITE(124061), t188278, uint32_t(1)); }); });
}
} }
(void)({ const Value t188281 = P16_84282; ({ const Value t188282[] = {l_84285, ({ const Value t188283[] = {listed({Value(108.0), Value(128.0), Value(79.0)})}; call(f3_84283, undefined, t188283, uint32_t(1)); }), Value(1.0)}; invoke(t188281, NM(281), SITE(124062), t188282, uint32_t(3)); }); });
if (less(a2_84280, Value(0.05), 1)) {
{
const Value t188284 = K_84276; needObject(t188284); Value c2_84288 = get(t188284, NM(167), SITE(124063));
(void)({ const Value t188291 = ({ const Value t188285 = K_84276; ({ const Value t188286[] = {({ const Value t188287 = K_84276; ({ const Value t188288[] = {({ const Value t188289 = get(K_84276, NM(198), SITE(124064)); ({ const Value t188290[] = {col_84279}; invoke(t188289, NM(302), SITE(124065), t188290, uint32_t(1)); }); }), get(get(K_84276, NM(198), SITE(124066)), NM(79), SITE(124067)), Value(0.12)}; invoke(t188287, NM(269), SITE(124068), t188288, uint32_t(3)); }); }), a2_84280}; invoke(t188285, NM(268), SITE(124069), t188286, uint32_t(2)); }); }); set(c2_84288, NM(27), t188291, SITE(124070)); t188291; });
(void)({ const Value t188292 = c2_84288; invoke(t188292, NM(186), SITE(124071), nullptr, uint32_t(0)); });
for (Walk t188293(l_84285); t188293.next();) { const Value t188294 = listOf(t188293.now()); const Value t188295 = listOf(element(t188294, 1.0)); Value x_84289 = element(t188295, 0.0); Value y_84290 = element(t188295, 1.0);
{
double d_84291 = Jmax(0.8, (0.055 * num(get(P16_84282, NM(270), SITE(124072))))); Value v_84292 = ({ const Value t188296[] = {Value(double(i32((num(x_84289) * 977.0)) | i32(0.0))), Value(7.0)}; call(G.mod2_3315, undefined, t188296, uint32_t(2)); });
{ double e_84293 = 0.0;
for (; (e_84293 < 4.0); (e_84293 = (e_84293 + 1.0))) {
{
Value X_84294 = ({ const Value t188298 = P16_84282; ({ const Value t188299[] = {add(x_84289, Value((0.1 * ((num(({ const Value t188300[] = {add(Value((e_84293 * 3.0)), v_84292), Value(5.0)}; call(G.mod2_3315, undefined, t188300, uint32_t(2)); })) / 4.0) - 0.5))))}; invoke(t188298, NM(122), SITE(124073), t188299, uint32_t(1)); }); }); Value Y_84295 = ({ const Value t188301 = P16_84282; ({ const Value t188302[] = {Value((num(y_84290) - (e_84293 * 0.07)))}; invoke(t188301, NM(276), SITE(124074), t188302, uint32_t(1)); }); });
(void)({ const Value t188303 = c2_84288; ({ const Value t188304[] = {add(X_84294, Value(d_84291)), Y_84295}; invoke(t188303, NM(193), SITE(124075), t188304, uint32_t(2)); }); });
(void)({ const Value t188305 = c2_84288; ({ const Value t188306[] = {X_84294, Y_84295, Value(d_84291), Value(0.0), Value(7.0)}; invoke(t188305, NM(202), SITE(124076), t188306, uint32_t(5)); }); });
}
} }
}
}
(void)({ const Value t188307 = c2_84288; invoke(t188307, NM(188), SITE(124077), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// leftHand 104335
Value w13948(const Call& c) { (void)c;     Value w_84647 = c[0]; 
return Value((equal(({ Value t188939; t188939 = ({ const Value t188940 = get(w_84647, NM(79), SITE(124419)); if (t188940.none()) goto L188938; get(t188940, NM(123), SITE(124420)); }); L188938: t188939; }), TX(13)) && !truthy(get(w_84647, NM(131), SITE(124421)))));
}
// grown2 105148
Value w14012(const Call& c) { Globals& G = *now_; (void)c;     Value name_84898 = c[0]; Value r_84899 = c[1]; Value steep3_84900 = c[2]; Value d_84901 = c[3]; 
if (truthy(({ const Value t189356 = G.SHRUB_3532; ({ const Value t189357[] = {name_84898}; invoke(t189356, NM(58), SITE(124804), t189357, uint32_t(1)); }); }))) {
return Value((2.2 + (1.7 * num(r_84899))));
}
const Value t189359 = listOf(({ const Value t189358 = element(G.SPAN3_3530, name_84898); truthy(t189358) ? t189358 : listed({Value(6.6), Value(11.4)}); })); Value a2_84902 = element(t189359, 0.0); Value b_84903 = element(t189359, 1.0);
return ({ const Value t189360[] = {Value((3.0 + (2.0 * num(r_84899)))), Value(({ double t189365 = ({ double t189364 = ({ Value t189362 = ({ const Value t189361[] = {a2_84902, b_84903, r_84899}; call(G.mix3_257, undefined, t189361, uint32_t(3)); }); (num(t189362) * (1.0 + (0.8 * num(element(G.SINK_3529, name_84898))))); }); (t189364 * (1.0 - (0.5 * num(({ const Value t189363[] = {steep3_84900, Value(0.8), Value(2.4)}; call(G.ease_259, undefined, t189363, uint32_t(3)); }))))); }); (t189365 * (1.0 + (num(d_84901) * 0.003))); })), ({ const Value t189366[] = {d_84901, Value(24.0), Value(46.0)}; call(G.ease_259, undefined, t189366, uint32_t(3)); })}; call(G.mix3_257, undefined, t189360, uint32_t(3)); });
}
// lettersWide 107847
Value w14182(const Call& c) { (void)c;     Value t_85852 = c[0]; Value h4_85853 = c[1]; 
return Value(((num(({ const Value t190677 = ({ Arr* t190676 = array(1); spread(t190676, t_85852); Value{t190676}; }); ({ const Value t190678[] = {Value(function(w14183, "", 2, {}, 2)), Value((-1.4))}; invoke(t190677, NM(475), SITE(125585), t190678, uint32_t(2)); }); })) * num(h4_85853)) / 6.0));
}
// bike 108163
Value w14227(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_86135 = c[0]; Value d_86136 = c[1]; Value c2_86137 = c[2]; Value t191168 = c[3]; if (t191168.undef()) t191168 = Value(0.0); Value turn6_86138 = t191168; 
Value i0_86139 = lengthOf(get(self, NM(208), SITE(125851)), SITE(125852));
(void)({ const Value t191169 = self; ({ const Value t191170[] = {X_86135, d_86136}; invoke(t191169, NM(54), SITE(125853), t191170, uint32_t(2)); }); });
for (Walk t191171(listed({Value(0.0), Value(1.05)})); t191171.next();) { Value q2_86140 = t191171.now();
{
{ double i_86141 = 0.0;
for (; (i_86141 < 6.0); (i_86141 = (i_86141 + 1.0))) {
{
double a2_86142 = (((i_86141 / 6.0) * M_PI) * 2.0); double b_86143 = (a2_86142 + (M_PI / 3.0)); double r_86144 = 0.33;
(void)({ const Value t191173 = self; ({ const Value t191174[] = {add(add(X_86135, q2_86140), Value((std::cos(a2_86142) * r_86144))), Value((0.33 + (std::sin(a2_86142) * r_86144))), d_86136, add(add(X_86135, q2_86140), Value((std::cos(b_86143) * r_86144))), Value((0.33 + (std::sin(b_86143) * r_86144))), d_86136, Value(0.035), get(G.C2_3689, NM(908), SITE(125854))}; invoke(t191173, NM(85), SITE(125855), t191174, uint32_t(8)); }); });
}
} }
(void)({ const Value t191175 = self; ({ const Value t191176[] = {Value((num(add(X_86135, q2_86140)) - 0.3)), Value(0.32), d_86136, add(add(X_86135, q2_86140), Value(0.3)), Value(0.32), d_86136, Value(0.015), get(G.C2_3689, NM(1760), SITE(125856))}; invoke(t191175, NM(85), SITE(125857), t191176, uint32_t(8)); }); });
}
}
for (Walk t191177(listed({listed({Value(0.0), Value(0.33), Value(0.38), Value(0.33)}), listed({Value(0.0), Value(0.33), Value(0.3), Value(0.78)}), listed({Value(0.38), Value(0.33), Value(0.3), Value(0.85)}), listed({Value(0.3), Value(0.78), Value(0.9), Value(0.82)}), listed({Value(0.38), Value(0.33), Value(0.92), Value(0.74)}), listed({Value(1.05), Value(0.33), Value(0.88), Value(0.95)})})); t191177.next();) { const Value t191178 = listOf(t191177.now()); Value a2_86145 = element(t191178, 0.0); Value b_86146 = element(t191178, 1.0); Value e_86147 = element(t191178, 2.0); Value f3_86148 = element(t191178, 3.0);
(void)({ const Value t191179 = self; ({ const Value t191180[] = {add(X_86135, a2_86145), b_86146, d_86136, add(X_86135, e_86147), f3_86148, d_86136, Value(0.035), c2_86137}; invoke(t191179, NM(85), SITE(125858), t191180, uint32_t(8)); }); });
}
(void)({ const Value t191181 = self; ({ const Value t191182[] = {add(X_86135, Value(0.18)), add(X_86135, Value(0.44)), Value(0.84), Value(0.9), d_86136, get(G.C2_3689, NM(230), SITE(125859))}; invoke(t191181, NM(372), SITE(125860), t191182, uint32_t(6)); }); });
(void)({ const Value t191183 = self; ({ const Value t191184[] = {add(X_86135, Value(0.8)), add(X_86135, Value(0.98)), Value(0.94), Value(0.98), d_86136, get(G.C2_3689, NM(1760), SITE(125861))}; invoke(t191183, NM(372), SITE(125862), t191184, uint32_t(6)); }); });
if (truthy(turn6_86138)) {
(void)({ const Value t191185 = self; ({ const Value t191186[] = {i0_86139, X_86135, d_86136, turn6_86138}; invoke(t191185, NM(396), SITE(125863), t191186, uint32_t(4)); }); });
}
return undefined;
}
// up 108972
Value w14306(const Call& c) { (void)c;     Value X_86712 = c[0]; 
return (less(X_86712, Value(60.0), 0) ? TX(8955) : TX(8956));
}
// P16 110887
Value f14404(Value L3_87129, Value col_87130, double al_87131, Value c2_87118, double k_87123) { 
(void)({ const double t193770 = al_87131; set(c2_87118, NM(30), Value(t193770), SITE(127180)); t193770; });
(void)({ const Value t193771 = col_87130; set(c2_87118, NM(27), t193771, SITE(127181)); t193771; });
(void)({ const Value t193772 = c2_87118; invoke(t193772, NM(186), SITE(127182), nullptr, uint32_t(0)); });
for (Walk t193773(L3_87129); t193773.next();) { Value o_87132 = t193773.now();
{
(void)({ const Value t193774 = o_87132; ({ const Value t193775[] = {Value(function(w14405, "", 2, {c2_87118, Value(k_87123)}, 2))}; invoke(t193774, NM(21), SITE(127183), t193775, uint32_t(1)); }); });
(void)({ const Value t193776 = c2_87118; invoke(t193776, NM(191), SITE(127184), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t193777 = c2_87118; invoke(t193777, NM(188), SITE(127185), nullptr, uint32_t(0)); });
(void)({ const double t193778 = 1.0; set(c2_87118, NM(30), Value(t193778), SITE(127186)); t193778; });
return undefined;
}
// function 111193
Value w14455(const Call& c) { (void)c;     Value p_87422 = c[0]; Value q2_87423 = c[1]; 
return Value((num(p_87422) - num(q2_87423)));
}
// RING 111254
Value w14469(const Call& c) { (void)c;     Value P16_87474 = c[0]; Value top3_87475 = c[1]; Value put7_87476 = c[2]; 
{ double j_87477 = 1.0;
for (; ({ double t194311 = (j_87477 + 2.0); less(Value(t194311), lengthOf(P16_87474, SITE(127631)), 0); }); (j_87477 = (j_87477 + 1.0))) {
(void)({ const Value t194312[] = {element(P16_87474, j_87477), element(P16_87474, (j_87477 + 1.0)), listed({element(element(P16_87474, (j_87477 + 1.0)), 0.0), top3_87475}), listed({element(element(P16_87474, j_87477), 0.0), top3_87475})}; call(put7_87476, undefined, t194312, uint32_t(4)); });
} }
return undefined;
}
// function 111428
Value w14511(const Call& c) { (void)c;   const Value pt_87592 = c.fn->held_()[0]; const Value q2_87720 = c.fn->held_()[1]; const Value o_87709 = c.fn->held_()[2]; const double R5_87710 = num(c.fn->held_()[3]);  Value e_87721 = c[0]; Value u_87722 = c[1]; 
return ({ const Value t194745[] = {q2_87720, add(({ const Value t194746[] = {q2_87720}; call(o_87709, undefined, t194746, uint32_t(1)); }), e_87721), add(Value(R5_87710), u_87722)}; call(pt_87592, undefined, t194745, uint32_t(3)); });
}
// function 111740
Value w14601(const Call& c) { (void)c;   const Value h4_88170 = c.fn->held_()[0];  Value s2_88180 = c[0]; 
return Value((less(s2_88180, add(get(h4_88170, NM(134), SITE(128157)), Value(12.0)), 1) && less(s2_88180, Value((num(get(h4_88170, NM(135), SITE(128158))) - 12.0)), 0)));
}
// f3 116071
Value f14896(Value X_89382, Value f0_89368, double out10_89372, Value H8_89373) { Globals& G = *now_; 
Value h4_89383 = ({ const Value t197624[] = {X_89382}; call(f0_89368, undefined, t197624, uint32_t(1)); });
return (((out10_89372 > 0.0) && less(h4_89383, H8_89373, 1)) ? ({ const Value t197625[] = {h4_89383, H8_89373, Value(out10_89372)}; call(G.mix3_257, undefined, t197625, uint32_t(3)); }) : h4_89383);
}
// line9 116236
Value w14915(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const double n3_89492 = num(c.fn->held_()[0]); const Value j_89488 = c.fn->held_()[1]; const Value v_89489 = c.fn->held_()[2]; const Value side7_89481 = c.fn->held_()[3];  Value q2_89497 = c[0]; Value w0_89498 = c[1]; Value w1_89499 = c[2]; 
Value y02_89500 = element(element(get(q2_89497, NM(209), SITE(130169)), n3_89492), j_89488); Value y12_89501 = ({ Value t197856 = element(get(q2_89497, NM(209), SITE(130170)), n3_89492); element(t197856, add(j_89488, Value(1.0))); });
if ((equal(w0_89498, null) && equal(w1_89499, null))) {
return ({ const Value t197857[] = {y02_89500, y12_89501, v_89489}; call(G.mix3_257, undefined, t197857, uint32_t(3)); });
}
if ((!equal(w0_89498, null) && !equal(w1_89499, null))) {
return null;
}
Value wet7_89502 = ({ const Value t197858 = w0_89498; !t197858.none() ? t197858 : w1_89499; }); Value dry6_89503 = (equal(w0_89498, null) ? y02_89500 : y12_89501); Value p2_89504 = get(q2_89497, NM(259), SITE(130171)); Value e_89505 = (less(side7_89481, Value(0.0), 0) ? get(p2_89504, NM(1700), SITE(130172)) : get(p2_89504, NM(1701), SITE(130173))); Value z_89506 = ({ Value t197864 = ({ const Value t197859 = self; ({ const Value t197860[] = {p2_89504, Value((num(side7_89481) * num(add(e_89505, element(get(q2_89497, NM(1009), SITE(130174)), j_89488)))))}; invoke(t197859, NM(1709), SITE(130175), t197860, uint32_t(2)); }); }); add(t197864, ({ const Value t197861 = self; ({ const Value t197862[] = {p2_89504, Value((num(side7_89481) * num(add(e_89505, ({ Value t197863 = get(q2_89497, NM(1009), SITE(130176)); element(t197863, add(j_89488, Value(1.0))); })))))}; invoke(t197861, NM(1709), SITE(130177), t197862, uint32_t(2)); }); })); }); Value at15_89507 = ({ const Value t197865[] = {get(get(self, NM(4), SITE(130178)), NM(144), SITE(130179)), Value((2.0 * num(get(q2_89497, NM(78), SITE(130180))))), z_89506, Value((num(dry6_89503) - num(wet7_89502)))}; call(G.edgeOf3_3580, undefined, t197865, uint32_t(4)); }); Value t_89508 = (equal(w0_89498, null) ? Value((1.0 - num(v_89489))) : v_89489);
return (less(t_89508, at15_89507, 2) ? null : ({ const Value t197866[] = {wet7_89502, dry6_89503, Value(({ double t197867 = (num(t_89508) - num(at15_89507)); (t197867 / (1.0 - num(at15_89507))); }))}; call(G.mix3_257, undefined, t197866, uint32_t(3)); }));
}
// F7 116395
Value f14934(Value c2_89673, double l_89674, double r__89675, double e_89676, double k_89668, double i_89665, Value n3_89666) { 
return made(SHAPE(2072), {({ const Value t198163 = c2_89673; ({ const Value t198164[] = {Value(function(w14935, "", 1, {Value(k_89668)}, 2))}; invoke(t198163, NM(16), SITE(130389), t198164, uint32_t(1)); }); }), Value(0.8), Value(l_89674), Value(r__89675), Value(((num(add(Value((((i_89665 + 90000.0) * 64.0) + 40.0)), n3_89666)) * 2.0) + e_89676))});
}
// function 116710
Value w15001(const Call& c) { (void)c;   const Value X2_89969 = c.fn->held_()[0]; const Value r_89970 = c.fn->held_()[1];  Value q2_89973 = c[0]; 
return Value((less(X2_89969, Value((num(get(q2_89973, NM(78), SITE(131062))) - num(r_89970))), 1) && less(X2_89969, add(get(q2_89973, NM(76), SITE(131063)), r_89970), 0)));
}
// b 118457
Value w15237(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_91415 = c[0]; Value t201971 = c[1]; if (t201971.undef()) t201971 = TX(404); Value col_91416 = t201971; Value t201972 = c[2]; if (t201972.undef()) t201972 = Value(1.0); Value a2_91417 = t201972; 
(void)({ const Value t201973 = self; ({ const Value t201974[] = {element(({ const Value t201975[] = {d_91415}; call(G.path3_4022, undefined, t201975, uint32_t(1)); }), 1.0), col_91416, a2_91417}; invoke(t201973, NM(3336), SITE(134274), t201974, uint32_t(3)); }); });
return undefined;
}
// hole2 120004
Value w15303(const Call& c) { (void)c;     Value P16_91686 = c[0]; Value d_91687 = c[1]; Value y02_91688 = c[2]; Value y12_91689 = c[3]; 
return ({ const Value t202409 = P16_91686; ({ const Value t202410[] = {d_91687, y02_91688, y12_91689, listed({listed({Value(0.0), listed({Value(24.0), Value(27.0), Value(30.0)})}), listed({Value(1.0), TX(260)})})}; invoke(t202409, NM(271), SITE(134478), t202410, uint32_t(4)); }); });
}
// nose 120215
Value w15318(const Call& c) { Globals& G = *now_; (void)c;     Value P16_91711 = c[0]; 
(void)({ Value t202576 = ({ const Value t202575[] = {listed({Value(48.0), Value(57.0), Value(3.0)}), listed({Value(80.0), Value(60.0), Value(5.0)}), listed({Value(84.6), Value(71.0), Value(6.0)}), listed({Value(52.0), Value(69.0), Value(4.0)})}; call(G.pp_4043, undefined, t202575, uint32_t(4)); }); f4913(P16_91711, t202576, Value(57.0), Value(71.0), Value(60.0), Value(63.4), 5.2, listed({Value(104.0), Value(116.0), Value(123.0)})); });
(void)({ const Value t202577 = P16_91711; ({ const Value t202578[] = {({ const Value t202579[] = {Value(71.0), Value(65.0), Value(4.0)}; call(G.ov2_4045, undefined, t202579, uint32_t(3)); }), Value(0.5), TX(2620), Value(0.7)}; invoke(t202577, NM(574), SITE(134528), t202578, uint32_t(4)); }); });
(void)({ const Value t202580 = P16_91711; ({ const Value t202581[] = {TX(1954), ({ const Value t202582[] = {listed({Value(79.0), Value(60.0), Value(2.0)}), listed({Value(86.6), Value(62.0), Value(3.0)}), listed({Value(85.0), Value(71.0), Value(3.0)}), listed({Value(80.4), Value(70.4), Value(2.0)})}; call(G.pp_4043, undefined, t202582, uint32_t(4)); })}; invoke(t202580, NM(292), SITE(134529), t202581, uint32_t(2)); }); });
Value d_91712 = ({ const Value t202583[] = {Value(56.0), Value(38.0), Value(69.0), Value(43.0), Value(4.0), Value(0.0), Value(0.8)}; call(G.pan2_4046, undefined, t202583, uint32_t(7)); });
(void)({ const Value t202584[] = {P16_91711, d_91712, Value(56.0), Value(69.0)}; call(G.hole2_4069, undefined, t202584, uint32_t(4)); });
(void)({ const Value t202585[] = {P16_91711, Value(57.0), Value(69.0), Value(4.0), Value(37.0), Value(42.0), TX(2620), Value(0.8)}; call(G.slats_4068, undefined, t202585, uint32_t(8)); });
(void)({ const Value t202586 = P16_91711; ({ const Value t202587[] = {d_91712, Value(1.1), TX(2636), Value(0.8)}; invoke(t202586, NM(210), SITE(134530), t202587, uint32_t(4)); }); });
(void)({ const Value t202588[] = {P16_91711, ({ const Value t202589[] = {Value(25.0), Value(44.0), Value(35.0), Value(48.0), Value(3.0)}; call(G.pan2_4046, undefined, t202589, uint32_t(5)); }), Value(25.0), Value(35.0)}; call(G.hole2_4069, undefined, t202588, uint32_t(4)); });
(void)({ const Value t202590 = P16_91711; ({ const Value t202591[] = {({ const Value t202592[] = {Value(70.0), Value(32.0), Value(6.6), Value(4.4)}; call(G.ov2_4045, undefined, t202592, uint32_t(4)); }), TX(260)}; invoke(t202590, NM(135), SITE(134531), t202591, uint32_t(2)); }); });
(void)f4923(P16_91711, 70.0, 32.0, 3.5);
return undefined;
}
// lid 120452
Value w15337(const Call& c) { Globals& G = *now_; (void)c;     Value P16_91753 = c[0]; 
if (truthy(get(get(P16_91753, NM(150), SITE(134593)), NM(738), SITE(134594)))) {
(void)({ const Value t202791[] = {P16_91753, G.PATROL_4083}; call(G.livery_4077, undefined, t202791, uint32_t(2)); });
}
(void)({ const Value t202792 = P16_91753; ({ const Value t202793[] = {({ const Value t202794[] = {Value(93.0), Value(92.0), Value(102.6), Value(80.0), Value(5.0), Value(1.0), Value(0.0)}; call(G.pan2_4046, undefined, t202794, uint32_t(7)); }), Value(92.0), Value(102.0), listed({listed({Value(0.0), TX(307), Value(0.1)}), listed({Value(0.4), TX(307), Value(0.5)}), listed({Value(1.0), TX(307), Value(0.15)})})}; invoke(t202792, NM(271), SITE(134595), t202793, uint32_t(4)); }); });
return undefined;
}
// over 120530
Value w15345(const Call& c) { Globals& G = *now_; (void)c;     Value P16_91763 = c[0]; 
(void)({ const Value t202880 = P16_91763; ({ const Value t202881[] = {({ const Value t202882[] = {Value((-32.0)), Value(147.0), Value(32.0), Value(151.0), Value(1.0)}; call(G.bx2_4044, undefined, t202882, uint32_t(5)); }), TX(2636)}; invoke(t202880, NM(208), SITE(134625), t202881, uint32_t(2)); }); });
(void)({ Arr* t202883 = array(5); t202883->push(P16_91763); t202883->push(Value(50.0)); t202883->push(Value(152.0)); t202883->push(Value(163.0)); spread(t202883, (equal(get(get(P16_91763, NM(150), SITE(134628)), NM(738), SITE(134629)), TX(620)) ? get(G.LTS_4081, NM(3074), SITE(134626)) : get(G.LTS_4081, NM(3338), SITE(134627)))); const Value t202883r = call(G.beam_4078, undefined, t202883->a, uint32_t(t202883->n)); keep(t202883); t202883r; });
return undefined;
}
// nose 120868
Value w15368(const Call& c) { Globals& G = *now_; (void)c;     Value P16_91837 = c[0]; 
(void)({ const Value t203233 = P16_91837; ({ const Value t203234[] = {({ const Value t203235[] = {Value(240.0), Value(82.0), Value(276.0), Value(72.0), Value(14.0), Value(0.0), Value(3.0)}; call(G.pan2_4046, undefined, t203235, uint32_t(7)); }), Value(240.0), Value(280.0), listed({listed({Value(0.0), TX(373), Value(0.4)}), listed({Value(0.3), TX(307), Value(0.0)}), listed({Value(1.0), TX(307), Value(0.4)})})}; invoke(t203233, NM(271), SITE(134724), t203234, uint32_t(4)); }); });
(void)({ const Value t203236 = P16_91837; ({ const Value t203237[] = {({ const Value t203238[] = {Value(102.0), Value(66.0), Value(150.0), Value(86.0), Value(8.0), Value(2.0), Value(0.0)}; call(G.pan2_4046, undefined, t203238, uint32_t(7)); }), Value(102.0), Value(150.0), listed({listed({Value(0.0), TX(307), Value(0.1)}), listed({Value(0.5), TX(307), Value(0.45)}), listed({Value(1.0), TX(307), Value(0.1)})})}; invoke(t203236, NM(271), SITE(134725), t203237, uint32_t(4)); }); });
(void)({ const Value t203239[] = {P16_91837, TX(9105), TX(9106)}; call(G.line5_4067, undefined, t203239, uint32_t(3)); });
(void)f4931(P16_91837, listed({Value(154.0), Value(91.0), Value(236.0), Value(82.0), Value(9.0), Value((-1.4)), Value(2.0)}), undefined);
(void)({ const Value t203240[] = {P16_91837, Value(94.0)}; call(G.vanface_4097, undefined, t203240, uint32_t(2)); });
Value d_91838 = ({ const Value t203241[] = {Value(76.0), Value(50.0), Value(100.0), Value(56.0), Value(5.0), Value(0.0), Value(0.8)}; call(G.pan2_4046, undefined, t203241, uint32_t(7)); });
(void)({ const Value t203242[] = {P16_91837, d_91838, Value(76.0), Value(100.0)}; call(G.hole2_4069, undefined, t203242, uint32_t(4)); });
(void)({ const Value t203243[] = {P16_91837, Value(78.0), Value(99.0), Value(3.0), Value(49.0), Value(54.0), TX(2620), Value(0.8), Value(1.6)}; call(G.slats_4068, undefined, t203243, uint32_t(9)); });
(void)({ const Value t203244[] = {P16_91837, Value(36.0), Value(72.0), TX(2598), Value(101.0), Value(90.0), Value(1.0)}; call(G.bump2_7278, undefined, t203244, uint32_t(7)); });
(void)({ const Value t203245[] = {P16_91837, ({ const Value t203246[] = {Value(42.0), Value(46.0), Value(51.0), Value(50.0), Value(3.0)}; call(G.pan2_4046, undefined, t203246, uint32_t(5)); }), Value(42.0), Value(51.0)}; call(G.hole2_4069, undefined, t203245, uint32_t(4)); });
(void)({ const Value t203247 = P16_91837; ({ const Value t203248[] = {({ const Value t203249[] = {Value(76.0), Value(52.0), Value(6.4), Value(5.0)}; call(G.ov2_4045, undefined, t203249, uint32_t(4)); }), TX(260)}; invoke(t203247, NM(135), SITE(134726), t203248, uint32_t(2)); }); });
(void)({ const Value t203250[] = {P16_91837, Value(61.0), TX(2614)}; call(G.plate5_7279, undefined, t203250, uint32_t(3)); });
return undefined;
}
// lamps 122587
Value w15493(const Call& c) { Globals& G = *now_; (void)c;     Value P17_92123 = c[0]; 
(void)({ Value t205044 = ({ const Value t205043[] = {listed({Value(56.0), Value(78.0), Value(4.0)}), listed({Value(84.0), Value(80.0), Value(5.0)}), listed({Value(87.0), Value(106.0), Value(7.0)}), listed({Value(60.0), Value(102.0), Value(4.0)})}; call(G.pp_4043, undefined, t205043, uint32_t(4)); }); f4913(P17_92123, t205044, Value(78.0), Value(106.0), Value(70.0), Value(91.0), 7.0, listed({Value(150.0), Value(162.0), Value(168.0)})); });
(void)({ const Value t205045 = P17_92123; ({ const Value t205046[] = {TX(1954), ({ const Value t205047[] = {listed({Value(82.0), Value(80.0), Value(2.0)}), listed({Value(90.0), Value(82.0), Value(3.0)}), listed({Value(89.0), Value(106.0), Value(4.0)}), listed({Value(86.0), Value(104.0), Value(2.0)})}; call(G.pp_4043, undefined, t205047, uint32_t(4)); })}; invoke(t205045, NM(292), SITE(135243), t205046, uint32_t(2)); }); });
return undefined;
}
// drawbar 122977
Value w15527(const Call& c) { Globals& G = *now_; (void)c;     Value P16_92208 = c[0]; Value t205414 = c[1]; if (t205414.undef()) t205414 = Value(46.0); Value y_92209 = t205414; Value t205415 = c[2]; if (t205415.undef()) t205415 = Value(46.0); Value w_92210 = t205415; 
(void)({ const Value t205416 = P16_92208; ({ const Value t205417[] = {glue({TX(278), w_92210, TX(1), add(y_92209, Value(6.0)), TX(9225), Value((num(y_92209) - 2.0))}), Value(6.0), TX(2620), Value(1.0)}; invoke(t205416, NM(574), SITE(135360), t205417, uint32_t(4)); }); });
(void)({ const Value t205418 = P16_92208; ({ const Value t205419[] = {glue({TX(278), w_92210, TX(1), add(y_92209, Value(3.4)), TX(9225), Value((num(y_92209) - 4.6))}), Value(1.2), TX(260), Value(0.5)}; invoke(t205418, NM(574), SITE(135361), t205419, uint32_t(4)); }); });
(void)({ const Value t205420 = P16_92208; ({ const Value t205421[] = {({ const Value t205422[] = {Value((-6.0)), Value((num(y_92209) - 9.0)), Value(6.0), add(y_92209, Value(7.0)), Value(3.0)}; call(G.bx2_4044, undefined, t205422, uint32_t(5)); }), TX(2598)}; invoke(t205420, NM(208), SITE(135362), t205421, uint32_t(2)); }); });
(void)({ const Value t205423 = P16_92208; ({ const Value t205424[] = {({ const Value t205425[] = {Value(12.0), Value(4.0), Value(17.0), add(y_92209, Value(14.0)), Value(1.0)}; call(G.bx2_4044, undefined, t205425, uint32_t(5)); }), TX(2619)}; invoke(t205423, NM(208), SITE(135363), t205424, uint32_t(2)); }); });
(void)({ const Value t205426 = P16_92208; ({ const Value t205427[] = {({ const Value t205428[] = {Value(14.5), Value(10.0), Value(4.0), Value(10.0)}; call(G.ov2_4045, undefined, t205428, uint32_t(4)); }), TX(2638)}; invoke(t205426, NM(208), SITE(135364), t205427, uint32_t(2)); }); });
return undefined;
}
// rear 125165
Value w15685(const Call& c) { Globals& G = *now_; (void)c;     Value P16_92663 = c[0]; 
Value B13_92664 = ({ const Value t208363[] = {G.S62_4184, TX(9546)}; call(G.hull4_4177, undefined, t208363, uint32_t(2)); });
(void)({ const Value t208364 = P16_92663; ({ const Value t208365[] = {Value(74.4), Value(31.4), Value(24.5)}; invoke(t208364, NM(723), SITE(136378), t208365, uint32_t(3)); }); });
(void)({ const Value t208366 = P16_92663; ({ const Value t208367[] = {({ const Value t208368[] = {TX(9547)}; call(G.m_4176, undefined, t208368, uint32_t(1)); }), TX(260)}; invoke(t208366, NM(208), SITE(136379), t208367, uint32_t(2)); }); });
(void)({ const Value t208369 = P16_92663; ({ const Value t208370[] = {B13_92664}; invoke(t208369, NM(208), SITE(136380), t208370, uint32_t(1)); }); });
(void)({ const Value t208371[] = {P16_92663, B13_92664, Value(173.5), Value(131.2), Value(17.0), Value(52.0)}; call(G.round12_4180, undefined, t208371, uint32_t(6)); });
if (!truthy(get(get(P16_92663, NM(150), SITE(136381)), NM(1123), SITE(136382)))) {
(void)({ const Value t208372 = P16_92663; ({ const Value t208373[] = {({ const Value t208374[] = {TX(9548)}; call(G.s_4175, undefined, t208374, uint32_t(1)); }), Value(90.0), Value(121.0), listed({listed({Value(0.0), TX(260)}), listed({Value(1.0), listed({Value(28.0), Value(34.0), Value(38.0)})})})}; invoke(t208372, NM(1871), SITE(136383), t208373, uint32_t(4)); }); });
}
Value G17_92665 = ({ const Value t208375[] = {TX(9549)}; call(G.m_4176, undefined, t208375, uint32_t(1)); });
(void)({ const Value t208376 = P16_92663; ({ const Value t208377[] = {G17_92665, TX(260)}; invoke(t208376, NM(208), SITE(136384), t208377, uint32_t(2)); }); });
(void)({ const Value t208378 = P16_92663; ({ const Value t208379[] = {({ const Value t208380[] = {TX(9550)}; call(G.m_4176, undefined, t208380, uint32_t(1)); }), Value(96.0), Value(121.0), listed({listed({Value(0.0), TX(366)}), listed({Value(1.0), listed({Value(64.0), Value(80.0), Value(88.0)})})})}; invoke(t208378, NM(271), SITE(136385), t208379, uint32_t(4)); }); });
(void)({ const Value t208381 = P16_92663; ({ const Value t208382[] = {G17_92665, Value(0.4), TX(2593), Value(0.6)}; invoke(t208381, NM(210), SITE(136386), t208382, uint32_t(4)); }); });
(void)({ const Value t208383 = P16_92663; ({ const Value t208384[] = {({ const Value t208385[] = {TX(9551)}; call(G.s_4175, undefined, t208385, uint32_t(1)); }), Value(0.8), TX(307), Value(0.55)}; invoke(t208383, NM(210), SITE(136387), t208384, uint32_t(4)); }); });
(void)({ const Value t208386 = P16_92663; ({ const Value t208387[] = {({ const Value t208388[] = {TX(9552)}; call(G.s_4175, undefined, t208388, uint32_t(1)); }), Value(66.0), Value(121.0), listed({listed({Value(0.0), TX(307), Value(0.0)}), listed({Value(0.35), TX(307), Value(0.22)}), listed({Value(0.7), TX(307), Value(0.1)}), listed({Value(1.0), TX(307), Value(0.3)})})}; invoke(t208386, NM(1871), SITE(136388), t208387, uint32_t(4)); }); });
(void)({ const Value t208389 = P16_92663; ({ const Value t208390[] = {({ const Value t208391[] = {TX(9553)}; call(G.s_4175, undefined, t208391, uint32_t(1)); }), Value(0.45), TX(2593), Value(0.8)}; invoke(t208389, NM(574), SITE(136389), t208390, uint32_t(4)); }); });
(void)({ const Value t208392 = P16_92663; ({ const Value t208393[] = {({ const Value t208394[] = {TX(9554)}; call(G.m_4176, undefined, t208394, uint32_t(1)); }), Value(64.0), Value(94.0), listed({listed({Value(0.0), TX(307), Value(0.28)}), listed({Value(0.4), TX(307), Value(0.05)}), listed({Value(1.0), TX(307), Value(0.3)})})}; invoke(t208392, NM(271), SITE(136390), t208393, uint32_t(4)); }); });
(void)({ const Value t208395 = P16_92663; ({ const Value t208396[] = {({ const Value t208397[] = {TX(9555)}; call(G.m_4176, undefined, t208397, uint32_t(1)); }), TX(373), Value(0.22)}; invoke(t208395, NM(208), SITE(136391), t208396, uint32_t(3)); }); });
(void)({ const Value t208398 = P16_92663; ({ const Value t208399[] = {({ const Value t208400[] = {TX(9555)}; call(G.m_4176, undefined, t208400, uint32_t(1)); }), Value(0.4), TX(2593), Value(0.7)}; invoke(t208398, NM(210), SITE(136392), t208399, uint32_t(4)); }); });
(void)({ const Value t208401 = P16_92663; ({ const Value t208402[] = {({ const Value t208403[] = {TX(9556)}; call(G.m_4176, undefined, t208403, uint32_t(1)); }), TX(260)}; invoke(t208401, NM(208), SITE(136393), t208402, uint32_t(2)); }); });
{ double i_92667 = 0.0;
for (; (i_92667 < 8.0); (i_92667 = (i_92667 + 1.0))) {
(void)({ const Value t208405 = P16_92663; ({ const Value t208406[] = {({ const Value t208407[] = {glue({TX(9557), Value((77.6 + (i_92667 * 1.34))), TX(2644), Value((78.8 + (i_92667 * 1.4))), TX(9558), Value((77.6 + (i_92667 * 1.34)))})}; call(G.s_4175, undefined, t208407, uint32_t(1)); }), Value(0.42), listed({Value(58.0), Value(64.0), Value(68.0)}), Value(0.9)}; invoke(t208405, NM(210), SITE(136394), t208406, uint32_t(4)); }); });
} }
(void)({ const Value t208408 = P16_92663; ({ const Value t208409[] = {TX(379), ({ const Value t208410[] = {TX(9559)}; call(G.m_4176, undefined, t208410, uint32_t(1)); }), TX(9022)}; invoke(t208408, NM(292), SITE(136395), t208409, uint32_t(3)); }); });
Value L3_92666 = ({ const Value t208411[] = {TX(9560)}; call(G.m_4176, undefined, t208411, uint32_t(1)); });
(void)({ const Value t208412 = P16_92663; ({ const Value t208413[] = {L3_92666, TX(260)}; invoke(t208412, NM(208), SITE(136396), t208413, uint32_t(2)); }); });
(void)({ const Value t208414 = P16_92663; ({ const Value t208415[] = {TX(1954), ({ const Value t208416[] = {TX(9561)}; call(G.s_4175, undefined, t208416, uint32_t(1)); })}; invoke(t208414, NM(292), SITE(136397), t208415, uint32_t(2)); }); });
(void)({ const Value t208417 = P16_92663; ({ const Value t208418[] = {TX(47), ({ const Value t208419[] = {TX(9562)}; call(G.s_4175, undefined, t208419, uint32_t(1)); })}; invoke(t208417, NM(292), SITE(136398), t208418, uint32_t(2)); }); });
(void)({ const Value t208420 = P16_92663; ({ const Value t208421[] = {TX(210), ({ const Value t208422[] = {TX(9563)}; call(G.s_4175, undefined, t208422, uint32_t(1)); })}; invoke(t208420, NM(292), SITE(136399), t208421, uint32_t(2)); }); });
(void)({ const Value t208423 = P16_92663; ({ const Value t208424[] = {TX(9564), listed({Value(118.0), Value(18.0), Value(18.0)})}; invoke(t208423, NM(208), SITE(136400), t208424, uint32_t(2)); }); });
(void)({ const Value t208425 = P16_92663; ({ const Value t208426[] = {TX(2612), ({ const Value t208427[] = {Value(38.6), Value(58.8), Value(9.0), Value(3.0), Value(0.4)}; call(G.box5_4179, undefined, t208427, uint32_t(5)); })}; invoke(t208425, NM(292), SITE(136401), t208426, uint32_t(2)); }); });
(void)({ const Value t208428 = P16_92663; ({ const Value t208429[] = {L3_92666, Value(54.0), Value(64.0), listed({listed({Value(0.0), TX(260), Value(0.3)}), listed({Value(0.4), TX(260), Value(0.0)}), listed({Value(0.75), TX(281), Value(0.0)}), listed({Value(0.9), TX(281), Value(0.1)}), listed({Value(1.0), TX(260), Value(0.25)})})}; invoke(t208428, NM(271), SITE(136402), t208429, uint32_t(4)); }); });
{ double y_92668 = 55.4;
for (; (y_92668 < 63.0); (void)(y_92668 = (y_92668 + 0.95))) {
(void)({ const Value t208431 = P16_92663; ({ const Value t208432[] = {glue({TX(9565), Value(y_92668), TX(9566)}), Value(0.16), TX(260), Value(0.32)}; invoke(t208431, NM(210), SITE(136403), t208432, uint32_t(4)); }); });
} }
(void)({ const Value t208433 = P16_92663; ({ const Value t208434[] = {TX(9567), Value(0.6), TX(260), Value(0.9)}; invoke(t208433, NM(574), SITE(136404), t208434, uint32_t(4)); }); });
(void)({ const Value t208435 = P16_92663; ({ const Value t208436[] = {L3_92666, Value(0.4), TX(2593), Value(0.7)}; invoke(t208435, NM(210), SITE(136405), t208436, uint32_t(4)); }); });
(void)({ const Value t208437 = P16_92663; ({ const Value t208438[] = {({ const Value t208439[] = {TX(9568)}; call(G.s_4175, undefined, t208439, uint32_t(1)); }), Value(0.45), TX(2593), Value(0.8)}; invoke(t208437, NM(574), SITE(136406), t208438, uint32_t(4)); }); });
(void)({ const Value t208440[] = {P16_92663, B13_92664, Value(45.0), Value(55.0), TX(307), Value(0.42)}; call(G.band5_4181, undefined, t208440, uint32_t(6)); });
(void)({ const Value t208441 = P16_92663; ({ const Value t208442[] = {({ const Value t208443[] = {TX(9569)}; call(G.m_4176, undefined, t208443, uint32_t(1)); }), Value(30.0), Value(43.6), listed({listed({Value(0.0), TX(373), Value(0.05)}), listed({Value(1.0), TX(373), Value(0.4)})})}; invoke(t208441, NM(271), SITE(136407), t208442, uint32_t(4)); }); });
(void)({ const Value t208444 = P16_92663; ({ const Value t208445[] = {Value(0.0), Value(37.0), Value(52.0), Value(11.0)}; invoke(t208444, NM(635), SITE(136408), t208445, uint32_t(4)); }); });
(void)({ const Value t208446 = P16_92663; ({ const Value t208447[] = {TX(9570), Value(0.35), TX(2593), Value(0.45)}; invoke(t208446, NM(210), SITE(136409), t208447, uint32_t(4)); }); });
(void)({ const Value t208448 = P16_92663; ({ const Value t208449[] = {({ const Value t208450[] = {TX(9571)}; call(G.s_4175, undefined, t208450, uint32_t(1)); }), Value(0.35), TX(2593), Value(0.5)}; invoke(t208448, NM(574), SITE(136410), t208449, uint32_t(4)); }); });
(void)({ const Value t208451 = P16_92663; ({ const Value t208452[] = {({ const Value t208453[] = {TX(9572)}; call(G.m_4176, undefined, t208453, uint32_t(1)); }), Value(19.0), Value(30.4), listed({listed({Value(0.0), TX(373), Value(0.1)}), listed({Value(1.0), TX(1867), Value(0.3)})})}; invoke(t208451, NM(271), SITE(136411), t208452, uint32_t(4)); }); });
(void)({ const Value t208454 = P16_92663; ({ const Value t208455[] = {({ const Value t208456[] = {TX(9573)}; call(G.s_4175, undefined, t208456, uint32_t(1)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t208454, NM(135), SITE(136412), t208455, uint32_t(2)); }); });
(void)({ const Value t208457 = P16_92663; ({ const Value t208458[] = {Value(57.4), Value(21.6), Value(6.0), Value(3.7)}; invoke(t208457, NM(901), SITE(136413), t208458, uint32_t(4)); }); });
(void)({ const Value t208459 = P16_92663; ({ const Value t208460[] = {({ const Value t208461[] = {Value(57.4), Value(21.6), Value(5.6), Value(3.3)}; call(G.ring4_4178, undefined, t208461, uint32_t(4)); }), Value(0.7), TX(380), Value(0.9)}; invoke(t208459, NM(574), SITE(136414), t208460, uint32_t(4)); }); });
return undefined;
}
// dash 126819
Value w15733(const Call& c) { Globals& G = *now_; (void)c;     Value P16_93080 = c[0]; 
Value HIDE2_93081 = listed({Value(168.0), Value(108.0), Value(66.0)});
Value T5_93083 = ({ const Value t211762[] = {TX(10220)}; call(G.s_4175, undefined, t211762, uint32_t(1)); });
(void)({ const Value t211763 = P16_93080; ({ const Value t211764[] = {T5_93083, listed({Value(27.0), Value(29.0), Value(32.0)})}; invoke(t211763, NM(208), SITE(137566), t211764, uint32_t(2)); }); });
(void)({ const Value t211765 = P16_93080; ({ const Value t211766[] = {T5_93083, Value((-34.0)), Value((-19.0)), listed({listed({Value(0.0), listed({Value(66.0), Value(70.0), Value(74.0)}), Value(0.0)}), listed({Value(0.5), listed({Value(66.0), Value(70.0), Value(74.0)}), Value(0.3)}), listed({Value(1.0), listed({Value(84.0), Value(89.0), Value(94.0)}), Value(0.95)})})}; invoke(t211765, NM(271), SITE(137567), t211766, uint32_t(4)); }); });
Value Q6_93084 = ({ const Value t211767[] = {TX(10221)}; call(G.s_4175, undefined, t211767, uint32_t(1)); });
(void)({ const Value t211768 = P16_93080; ({ const Value t211769[] = {Q6_93084, HIDE2_93081}; invoke(t211768, NM(208), SITE(137568), t211769, uint32_t(2)); }); });
(void)({ const Value t211770 = P16_93080; ({ const Value t211771[] = {Q6_93084, Value((-62.0)), Value((-34.0)), listed({listed({Value(0.0), TX(260), Value(0.72)}), listed({Value(0.55), TX(260), Value(0.3)}), listed({Value(1.0), TX(281), Value(0.1)})})}; invoke(t211770, NM(271), SITE(137569), t211771, uint32_t(4)); }); });
(void)({ const Value t211772 = P16_93080; ({ const Value t211773[] = {({ const Value t211774[] = {TX(10222)}; call(G.s_4175, undefined, t211774, uint32_t(1)); }), Value(0.3), TX(260), Value(0.6)}; invoke(t211772, NM(210), SITE(137570), t211773, uint32_t(4)); }); });
Value Z6_93085 = ({ const Value t211775[] = {TX(10223)}; call(G.s_4175, undefined, t211775, uint32_t(1)); });
(void)({ const Value t211776 = P16_93080; ({ const Value t211777[] = {Z6_93085, HIDE2_93081}; invoke(t211776, NM(208), SITE(137571), t211777, uint32_t(2)); }); });
(void)({ const Value t211778 = P16_93080; ({ const Value t211779[] = {Z6_93085, Value((-62.0)), Value((-41.0)), listed({listed({Value(0.0), TX(260), Value(0.72)}), listed({Value(0.6), TX(260), Value(0.28)}), listed({Value(1.0), TX(281), Value(0.1)})})}; invoke(t211778, NM(271), SITE(137572), t211779, uint32_t(4)); }); });
Value Y_93086 = ({ const Value t211780[] = {TX(10224)}; call(G.s_4175, undefined, t211780, uint32_t(1)); });
(void)({ const Value t211781 = P16_93080; ({ const Value t211782[] = {Y_93086, TX(2636)}; invoke(t211781, NM(208), SITE(137573), t211782, uint32_t(2)); }); });
(void)({ const Value t211783 = P16_93080; ({ const Value t211784[] = {Y_93086, Value((-40.0)), Value((-30.0)), listed({listed({Value(0.0), TX(260), Value(0.4)}), listed({Value(1.0), TX(281), Value(0.25)})})}; invoke(t211783, NM(271), SITE(137574), t211784, uint32_t(4)); }); });
(void)({ const Value t211785 = P16_93080; ({ const Value t211786[] = {({ const Value t211787[] = {TX(10225)}; call(G.s_4175, undefined, t211787, uint32_t(1)); }), listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t211785, NM(208), SITE(137575), t211786, uint32_t(2)); }); });
(void)({ const Value t211788 = P16_93080; ({ const Value t211789[] = {({ const Value t211790[] = {TX(10226)}; call(G.s_4175, undefined, t211790, uint32_t(1)); }), HIDE2_93081, Value(0.85)}; invoke(t211788, NM(208), SITE(137576), t211789, uint32_t(3)); }); });
(void)({ const Value t211791 = P16_93080; ({ const Value t211792[] = {({ const Value t211793[] = {TX(10227)}; call(G.s_4175, undefined, t211793, uint32_t(1)); }), TX(260)}; invoke(t211791, NM(208), SITE(137577), t211792, uint32_t(2)); }); });
{ double q2_93094 = 0.0;
for (; (q2_93094 < 14.0); (q2_93094 = (q2_93094 + 1.0))) {
{ double k_93095 = 0.0;
for (; (k_93095 < 4.0); (k_93095 = (k_93095 + 1.0))) {
{
double x_93096 = (57.2 + (q2_93094 * 1.9)); double y_93097 = ({ double t211797 = ({ double t211796 = ((-25.2) - (k_93095 * 1.9)); (t211796 - (Jmod(q2_93094, 2.0) * 0.95)); }); (t211797 + (q2_93094 * 0.05)); });
if (((y_93097 > (-30.8)) && (x_93096 < 69.6))) {
(void)({ const Value t211798 = P16_93080; ({ const Value t211799[] = {({ const Value t211800[] = {Value(x_93096), Value(y_93097), Value(0.85)}; call(G.ring4_4178, undefined, t211800, uint32_t(3)); }), Value(0.25), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.8)}; invoke(t211798, NM(210), SITE(137578), t211799, uint32_t(4)); }); });
}
}
} }
} }
(void)({ const Value t211801 = P16_93080; ({ const Value t211802[] = {({ const Value t211803[] = {TX(10228)}; call(G.s_4175, undefined, t211803, uint32_t(1)); }), listed({Value(44.0), Value(47.0), Value(50.0)})}; invoke(t211801, NM(208), SITE(137579), t211802, uint32_t(2)); }); });
(void)f15734(47.6, (-29.6), 6.6, P16_93080);
(void)f15734(75.6, (-27.6), 5.0, P16_93080);
(void)f15734((-43.0), (-31.6), 6.4, P16_93080);
for (Walk t211804(listed({listed({Value(43.0), Value((-45.4)), Value(21.0)}), listed({Value((-43.0)), Value((-45.6)), Value(19.0)})})); t211804.next();) { const Value t211805 = listOf(t211804.now()); Value x_93098 = element(t211805, 0.0); Value y_93099 = element(t211805, 1.0); Value w_93100 = element(t211805, 2.0);
{
(void)({ const Value t211806 = P16_93080; ({ const Value t211807[] = {({ const Value t211808[] = {x_93098, y_93099, w_93100, Value(6.2), Value(2.4)}; call(G.box5_4179, undefined, t211808, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t211806, NM(208), SITE(137580), t211807, uint32_t(2)); }); });
(void)({ const Value t211809 = P16_93080; ({ const Value t211810[] = {({ const Value t211811[] = {x_93098, y_93099, w_93100, Value(6.2), Value(2.4)}; call(G.box5_4179, undefined, t211811, uint32_t(5)); }), Value(0.3), listed({Value(96.0), Value(102.0), Value(106.0)}), Value(0.6)}; invoke(t211809, NM(210), SITE(137581), t211810, uint32_t(4)); }); });
(void)({ const Value t211812 = P16_93080; ({ const Value t211813[] = {({ const Value t211814[] = {x_93098, y_93099, Value((num(w_93100) - 11.0)), Value(3.8), Value(0.5)}; call(G.box5_4179, undefined, t211814, uint32_t(5)); }), TX(260)}; invoke(t211812, NM(208), SITE(137582), t211813, uint32_t(2)); }); });
(void)({ const Value t211815 = P16_93080; ({ const Value t211816[] = {glue({TX(278), x_93098, TX(1), Value((num(y_93099) - 1.9)), TX(10229)}), Value(0.25), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.8)}; invoke(t211815, NM(210), SITE(137583), t211816, uint32_t(4)); }); });
for (Walk t211817(listed({Value((-1.0)), Value(1.0)})); t211817.next();) { Value k_93101 = t211817.now();
{
(void)({ const Value t211818 = P16_93080; ({ const Value t211819[] = {({ const Value t211820[] = {add(x_93098, Value((num(k_93101) * ((num(w_93100) / 2.0) - 3.0)))), y_93099, Value(2.6)}; call(G.ring4_4178, undefined, t211820, uint32_t(3)); }), TX(2636)}; invoke(t211818, NM(208), SITE(137584), t211819, uint32_t(2)); }); });
(void)({ const Value t211821 = P16_93080; ({ const Value t211822[] = {({ const Value t211823[] = {add(x_93098, Value((num(k_93101) * ((num(w_93100) / 2.0) - 3.0)))), y_93099, Value(1.9)}; call(G.ring4_4178, undefined, t211823, uint32_t(3)); }), TX(260)}; invoke(t211821, NM(208), SITE(137585), t211822, uint32_t(2)); }); });
}
}
}
}
(void)({ const Value t211824 = P16_93080; ({ const Value t211825[] = {({ const Value t211826[] = {Value(70.0), Value((-47.0)), Value(30.0), Value(5.0), Value(2.0)}; call(G.box5_4179, undefined, t211826, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t211824, NM(208), SITE(137586), t211825, uint32_t(2)); }); });
(void)({ const Value t211827 = P16_93080; ({ const Value t211828[] = {({ const Value t211829[] = {Value(70.0), Value((-47.0)), Value(30.0), Value(5.0), Value(2.0)}; call(G.box5_4179, undefined, t211829, uint32_t(5)); }), Value(0.3), listed({Value(96.0), Value(102.0), Value(106.0)}), Value(0.6)}; invoke(t211827, NM(210), SITE(137587), t211828, uint32_t(4)); }); });
for (Walk t211830(listed({Value(58.0), Value(82.0)})); t211830.next();) { Value x_93102 = t211830.now();
{
(void)({ const Value t211831 = P16_93080; ({ const Value t211832[] = {({ const Value t211833[] = {x_93102, Value((-47.0)), Value(2.3)}; call(G.ring4_4178, undefined, t211833, uint32_t(3)); }), TX(2636)}; invoke(t211831, NM(208), SITE(137588), t211832, uint32_t(2)); }); });
(void)({ const Value t211834 = P16_93080; ({ const Value t211835[] = {({ const Value t211836[] = {x_93102, Value((-47.0)), Value(1.6)}; call(G.ring4_4178, undefined, t211836, uint32_t(3)); }), TX(260)}; invoke(t211834, NM(208), SITE(137589), t211835, uint32_t(2)); }); });
}
}
for (Walk t211837(listed({Value(63.4), Value(66.8), Value(70.2), Value(73.6), Value(77.0)})); t211837.next();) { Value x_93103 = t211837.now();
(void)({ const Value t211838 = P16_93080; ({ const Value t211839[] = {glue({TX(278), Value((num(x_93103) - 1.0)), TX(10230)}), Value(0.5), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.8)}; invoke(t211838, NM(210), SITE(137590), t211839, uint32_t(4)); }); });
}
Value H6_93087 = ({ const Value t211840[] = {TX(10231)}; call(G.m_4176, undefined, t211840, uint32_t(1)); });
(void)({ const Value t211841 = P16_93080; ({ const Value t211842[] = {H6_93087, listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t211841, NM(208), SITE(137591), t211842, uint32_t(2)); }); });
(void)({ const Value t211843 = P16_93080; ({ const Value t211844[] = {H6_93087, Value((-30.0)), Value((-16.6)), listed({listed({Value(0.0), TX(260), Value(0.3)}), listed({Value(0.6), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.1)}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(102.0)}), Value(0.8)})})}; invoke(t211843, NM(271), SITE(137592), t211844, uint32_t(4)); }); });
(void)({ const Value t211845 = P16_93080; ({ const Value t211846[] = {({ const Value t211847[] = {TX(10232)}; call(G.s_4175, undefined, t211847, uint32_t(1)); }), Value(0.8), HIDE2_93081, Value(0.9)}; invoke(t211845, NM(574), SITE(137593), t211846, uint32_t(4)); }); });
Value I2_93088 = ({ const Value t211848[] = {TX(10233)}; call(G.s_4175, undefined, t211848, uint32_t(1)); });
(void)({ const Value t211849 = P16_93080; ({ const Value t211850[] = {I2_93088, TX(260)}; invoke(t211849, NM(135), SITE(137594), t211850, uint32_t(2)); }); });
(void)({ const Value t211851 = P16_93080; ({ const Value t211852[] = {({ const Value t211853[] = {TX(10234)}; call(G.s_4175, undefined, t211853, uint32_t(1)); }), listed({Value(22.0), Value(30.0), Value(36.0)})}; invoke(t211851, NM(135), SITE(137595), t211852, uint32_t(2)); }); });
(void)({ const Value t211854 = P16_93080; ({ const Value t211855[] = {({ const Value t211856[] = {TX(10234)}; call(G.s_4175, undefined, t211856, uint32_t(1)); }), Value((-37.0)), Value((-24.0)), listed({listed({Value(0.0), TX(260), Value(0.4)}), listed({Value(1.0), listed({Value(84.0), Value(100.0), Value(110.0)}), Value(0.3)})})}; invoke(t211854, NM(1871), SITE(137596), t211855, uint32_t(4)); }); });
(void)({ const Value t211857 = P16_93080; ({ const Value t211858[] = {({ const Value t211859[] = {TX(10235)}; call(G.s_4175, undefined, t211859, uint32_t(1)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t211857, NM(135), SITE(137597), t211858, uint32_t(2)); }); });
(void)({ const Value t211860 = P16_93080; ({ const Value t211861[] = {({ const Value t211862[] = {Value(0.0), Value((-24.6)), Value(12.0)}; call(G.ring4_4178, undefined, t211862, uint32_t(3)); }), listed({Value(30.0), Value(32.0), Value(35.0)})}; invoke(t211860, NM(208), SITE(137598), t211861, uint32_t(2)); }); });
(void)({ const Value t211863 = P16_93080; ({ const Value t211864[] = {({ const Value t211865[] = {Value(0.0), Value((-24.6)), Value(12.0)}; call(G.ring4_4178, undefined, t211865, uint32_t(3)); }), Value((-37.0)), Value((-12.6)), listed({listed({Value(0.0), TX(260), Value(0.5)}), listed({Value(0.6), TX(260), Value(0.0)}), listed({Value(1.0), listed({Value(110.0), Value(116.0), Value(120.0)}), Value(0.5)})})}; invoke(t211863, NM(271), SITE(137599), t211864, uint32_t(4)); }); });
(void)({ const Value t211866 = P16_93080; ({ const Value t211867[] = {({ const Value t211868[] = {Value(0.0), Value((-24.6)), Value(11.9)}; call(G.ring4_4178, undefined, t211868, uint32_t(3)); }), Value(0.35), listed({Value(96.0), Value(102.0), Value(106.0)}), Value(0.6)}; invoke(t211866, NM(210), SITE(137600), t211867, uint32_t(4)); }); });
(void)({ const Value t211869 = P16_93080; ({ const Value t211870[] = {({ const Value t211871[] = {Value(0.0), Value((-24.6)), Value(10.4)}; call(G.ring4_4178, undefined, t211871, uint32_t(3)); }), TX(260)}; invoke(t211869, NM(208), SITE(137601), t211870, uint32_t(2)); }); });
(void)({ const Value t211872 = P16_93080; ({ const Value t211873[] = {({ const Value t211874[] = {Value(0.0), Value((-24.6)), Value(10.0)}; call(G.ring4_4178, undefined, t211874, uint32_t(3)); }), Value(0.5), listed({Value(150.0), Value(134.0), Value(58.0)}), Value(0.6)}; invoke(t211872, NM(210), SITE(137602), t211873, uint32_t(4)); }); });
(void)({ const Value t211875 = P16_93080; ({ const Value t211876[] = {({ const Value t211877[] = {TX(10236)}; call(G.s_4175, undefined, t211877, uint32_t(1)); }), TX(260)}; invoke(t211875, NM(208), SITE(137603), t211876, uint32_t(2)); }); });
(void)({ const Value t211878 = P16_93080; ({ const Value t211879[] = {({ const Value t211880[] = {TX(10237)}; call(G.s_4175, undefined, t211880, uint32_t(1)); }), TX(260)}; invoke(t211878, NM(208), SITE(137604), t211879, uint32_t(2)); }); });
(void)({ const Value t211881 = P16_93080; ({ const Value t211882[] = {({ const Value t211883[] = {TX(10238)}; call(G.s_4175, undefined, t211883, uint32_t(1)); }), listed({Value(52.0), Value(64.0), Value(72.0)})}; invoke(t211881, NM(208), SITE(137605), t211882, uint32_t(2)); }); });
return undefined;
}
// function 126997
Value w15761(const Call& c) { (void)c;   const Value b_93204 = c.fn->held_()[0]; const double t_93205 = num(c.fn->held_()[1]);  Value q2_93206 = c[0]; Value i_93207 = c[1]; 
return add(q2_93206, Value(((num(element(b_93204, i_93207)) - num(q2_93206)) * t_93205)));
}
// bonnet 128951
Value w15837(const Call& c) { Globals& G = *now_; (void)c;     Value P16_93607 = c[0]; 
Value s2_93608 = ({ const Value t216136[] = {TX(11012)}; call(G.half2_4200, undefined, t216136, uint32_t(1)); });
(void)({ const Value t216137 = P16_93607; ({ const Value t216138[] = {s2_93608, listed({Value(168.0), Value(186.0), Value(196.0)}), Value(0.1)}; invoke(t216137, NM(208), SITE(139013), t216138, uint32_t(3)); }); });
(void)({ const Value t216139 = P16_93607; ({ const Value t216140[] = {({ const Value t216141[] = {TX(11013)}; call(G.arch2_4201, undefined, t216141, uint32_t(1)); }), Value(0.8), TX(260), Value(0.75)}; invoke(t216139, NM(210), SITE(139014), t216140, uint32_t(4)); }); });
(void)({ const Value t216142 = P16_93607; ({ const Value t216143[] = {({ const Value t216144[] = {TX(11014)}; call(G.run4_4203, undefined, t216144, uint32_t(1)); }), Value(0.5), TX(281), Value(0.3)}; invoke(t216142, NM(210), SITE(139015), t216143, uint32_t(4)); }); });
Value n3_93609 = ({ const Value t216145[] = {TX(11015)}; call(G.half2_4200, undefined, t216145, uint32_t(1)); });
(void)({ const Value t216146 = P16_93607; ({ const Value t216147[] = {n3_93609, listed({Value(22.0), Value(25.0), Value(27.0)})}; invoke(t216146, NM(208), SITE(139016), t216147, uint32_t(2)); }); });
(void)({ const Value t216148 = P16_93607; ({ const Value t216149[] = {n3_93609, Value((-34.0)), Value((-13.0)), listed({listed({Value(0.0), TX(260), Value(0.5)}), listed({Value(1.0), TX(281), Value(0.14)})})}; invoke(t216148, NM(271), SITE(139017), t216149, uint32_t(4)); }); });
return undefined;
}
// t 130862
Value f15920(Value q2_94075, Value r_94076, Value s3_94077, double z_94078) { 
if ((!truthy(q2_94075) || !truthy(s3_94077))) {
return listed({Value(0.0), Value(0.0)});
}
double l1_94079 = ({ const double t219350 = ({ double t219349 = ({ Value t219347 = element(r_94076, 0.0); (num(t219347) - num(element(q2_94075, 0.0))); }); Jhypot(t219349, ({ Value t219348 = element(r_94076, 1.0); (num(t219348) - num(element(q2_94075, 1.0))); })); }); truthy(t219350) ? t219350 : 1.0; }); double l2_94080 = ({ const double t219354 = ({ double t219353 = ({ Value t219351 = element(s3_94077, 0.0); (num(t219351) - num(element(r_94076, 0.0))); }); Jhypot(t219353, ({ Value t219352 = element(s3_94077, 1.0); (num(t219352) - num(element(r_94076, 1.0))); })); }); truthy(t219354) ? t219354 : 1.0; }); double k_94081 = ((z_94078 / 3.0) / (l1_94079 + l2_94080));
return listed({Value((({ Value t219355 = element(s3_94077, 0.0); (num(t219355) - num(element(q2_94075, 0.0))); }) * k_94081)), Value((({ Value t219356 = element(s3_94077, 1.0); (num(t219356) - num(element(q2_94075, 1.0))); }) * k_94081))});
}
// bonnet 131074
Value w15946(const Call& c) { (void)c;     Value P16_94196 = c[0]; 
Value d_94197 = TX(11747);
(void)({ const Value t219725 = P16_94196; ({ const Value t219726[] = {d_94197, Value((-30.0)), Value((-13.0)), listed({listed({Value(0.0), TX(373)}), listed({Value(0.7), TX(404)}), listed({Value(1.0), TX(307)})})}; invoke(t219725, NM(271), SITE(140412), t219726, uint32_t(4)); }); });
(void)({ const Value t219727 = P16_94196; ({ const Value t219728[] = {TX(11748), Value(0.5), TX(2593), Value(0.5)}; invoke(t219727, NM(210), SITE(140413), t219728, uint32_t(4)); }); });
(void)({ const Value t219729 = P16_94196; ({ const Value t219730[] = {TX(11749), Value(0.5), TX(2593), Value(0.5)}; invoke(t219729, NM(210), SITE(140414), t219730, uint32_t(4)); }); });
return undefined;
}
// draw 135959
Value w16127(const Call& c) { Globals& G = *now_; (void)c;     Value P16_95387 = c[0]; 
Value c2_95388 = listed({Value(24.0), Value(25.0), Value(27.0)});
(void)({ const Value t228481[] = {P16_95387, listed({listed({Value((-3.0)), Value(0.6)}), listed({Value((-17.0)), Value(3.0)})}), Value(9.0), Value(5.6), c2_95388}; call(G.spoke2_4212, undefined, t228481, uint32_t(5)); });
(void)({ const Value t228482[] = {P16_95387, listed({listed({Value(3.0), Value(0.6)}), listed({Value(17.0), Value(3.0)})}), Value(9.0), Value(5.6), c2_95388}; call(G.spoke2_4212, undefined, t228482, uint32_t(5)); });
(void)({ const Value t228483[] = {P16_95387, listed({listed({Value(0.0), Value((-3.0))}), listed({Value(0.0), Value((-17.2))})}), Value(8.6), Value(5.0), c2_95388}; call(G.spoke2_4212, undefined, t228483, uint32_t(5)); });
for (Walk t228484(listed({TX(13451), TX(13452), TX(13385)})); t228484.next();) { Value s2_95389 = t228484.now();
(void)({ const Value t228485 = P16_95387; ({ const Value t228486[] = {s2_95389, Value(0.5), TX(281), Value(0.1)}; invoke(t228485, NM(210), SITE(143690), t228486, uint32_t(4)); }); });
}
(void)({ const Value t228487[] = {P16_95387, Value(18.4), Value(3.6), listed({Value(38.0), Value(38.0), Value(39.0)})}; call(G.rim2_4211, undefined, t228487, uint32_t(4)); });
for (Walk t228488(listed({Value(1.0), Value((-1.0))})); t228488.next();) { Value s2_95390 = t228488.now();
{
Value q2_95391 = glue({TX(278), Value((num(s2_95390) * 8.2)), TX(13453), Value((num(s2_95390) * 12.8)), TX(13454), Value((num(s2_95390) * 13.0)), TX(13455), Value((num(s2_95390) * 8.4)), TX(12843)});
(void)({ const Value t228489 = P16_95387; ({ const Value t228490[] = {q2_95391, listed({Value(204.0), Value(222.0), Value(60.0)})}; invoke(t228489, NM(208), SITE(143691), t228490, uint32_t(2)); }); });
(void)({ const Value t228491 = P16_95387; ({ const Value t228492[] = {glue({TX(278), Value((num(s2_95390) * 9.2)), TX(13456), Value((num(s2_95390) * 12.0)), TX(11560)}), Value(0.5), listed({Value(34.0), Value(38.0), Value(20.0)}), Value(0.8)}; invoke(t228491, NM(210), SITE(143692), t228492, uint32_t(4)); }); });
}
}
(void)({ const Value t228493 = P16_95387; ({ const Value t228494[] = {({ const Value t228495[] = {Value(0.0), Value(0.0), Value(5.4)}; call(G.ov3_4204, undefined, t228495, uint32_t(3)); }), c2_95388}; invoke(t228493, NM(208), SITE(143693), t228494, uint32_t(2)); }); });
(void)({ const Value t228496 = P16_95387; ({ const Value t228497[] = {({ const Value t228498[] = {Value(0.0), Value(0.0), Value(5.4)}; call(G.ov3_4204, undefined, t228498, uint32_t(3)); }), Value(0.4), listed({Value(78.0), Value(83.0), Value(87.0)}), Value(0.7)}; invoke(t228496, NM(210), SITE(143694), t228497, uint32_t(4)); }); });
{ double i_95392 = 0.0;
for (; (i_95392 < 6.0); (i_95392 = (i_95392 + 1.0))) {
{
double t_95393 = (((i_95392 * M_PI) / 3.0) + 0.52);
(void)({ const Value t228500 = P16_95387; ({ const Value t228501[] = {({ const Value t228502[] = {Value((std::cos(t_95393) * 4.2)), Value((std::sin(t_95393) * 4.2)), Value(0.5)}; call(G.ov3_4204, undefined, t228502, uint32_t(3)); }), listed({Value(140.0), Value(146.0), Value(150.0)})}; invoke(t228500, NM(208), SITE(143695), t228501, uint32_t(2)); }); });
}
} }
(void)({ const Value t228503 = P16_95387; ({ const Value t228504[] = {({ const Value t228505[] = {Value(0.0), Value(0.0), Value(2.6)}; call(G.ov3_4204, undefined, t228505, uint32_t(3)); }), Value((-2.6)), Value(2.6), listed({listed({Value(0.0), listed({Value(40.0), Value(43.0), Value(46.0)})}), listed({Value(1.0), listed({Value(96.0), Value(102.0), Value(106.0)})})})}; invoke(t228503, NM(271), SITE(143696), t228504, uint32_t(4)); }); });
(void)({ const Value t228506 = P16_95387; ({ const Value t228507[] = {({ const Value t228508[] = {Value(0.0), Value(0.0), Value(2.6)}; call(G.ov3_4204, undefined, t228508, uint32_t(3)); }), Value(0.35), TX(260), Value(0.8)}; invoke(t228506, NM(210), SITE(143697), t228507, uint32_t(4)); }); });
(void)({ const Value t228509 = P16_95387; ({ const Value t228510[] = {({ const Value t228511[] = {Value((-5.0)), Value(6.4), Value(1.0)}; call(G.ov3_4204, undefined, t228511, uint32_t(3)); }), listed({Value(196.0), Value(28.0), Value(30.0)})}; invoke(t228509, NM(208), SITE(143698), t228510, uint32_t(2)); }); });
(void)({ const Value t228512 = P16_95387; ({ const Value t228513[] = {({ const Value t228514[] = {Value(5.0), Value(6.4), Value(1.0)}; call(G.ov3_4204, undefined, t228514, uint32_t(3)); }), listed({Value(60.0), Value(65.0), Value(69.0)})}; invoke(t228512, NM(208), SITE(143699), t228513, uint32_t(2)); }); });
return undefined;
}
// draw 136620
Value w16199(const Call& c) { Globals& G = *now_; (void)c;     Value P16_95803 = c[0]; Value L3_95804 = c[1]; Value X_95805 = c[2]; 
const Value t229641 = listOf(({ const Value t229640[] = {P16_95803, L3_95804, X_95805, made(SHAPE(2155), {Value(0.8), Value(0.46), Value(13.0), Value(22.0), Value(8.0)})}; call(G.gap2_4374, undefined, t229640, uint32_t(4)); })); Value x_95806 = element(t229641, 0.0); Value y_95807 = element(t229641, 1.0);
(void)({ const Value t229642[] = {P16_95803, ({ const Value t229643[] = {Value((num(x_95806) * 0.52)), Value(0.0), Value((num(x_95806) * 0.42)), Value((num(y_95807) - 3.0)), Value(4.0)}; call(G.between4_4385, undefined, t229643, uint32_t(5)); }), Value(0.0), y_95807, Value(0.1)}; call(G.raise_4377, undefined, t229642, uint32_t(5)); });
(void)({ const Value t229644[] = {P16_95803, ({ const Value t229645[] = {Value((num(x_95806) * 0.52)), Value(0.0), Value((num(x_95806) * 0.42)), Value((num(y_95807) - 3.0)), Value(4.0)}; call(G.two7_4383, undefined, t229645, uint32_t(5)); }), Value(0.3), Value(1.4)}; call(G.fold_4376, undefined, t229644, uint32_t(4)); });
Value q2_95808 = ({ const Value t229646[] = {Value((num(L3_95804) - 40.0))}; call(X_95805, undefined, t229646, uint32_t(1)); });
(void)({ const Value t229647[] = {P16_95803, Value((num(({ const Value t229648[] = {Value(4.0)}; call(X_95805, undefined, t229648, uint32_t(1)); })) * 0.84)), Value((num(q2_95808) * 0.78)), Value(0.0), add(L3_95804, Value(20.0)), Value(3.2), Value(26.0), made(SHAPE(2151), {Value(3.0)})}; call(G.wing2_4372, undefined, t229647, uint32_t(8)); });
(void)({ const Value t229649[] = {P16_95803, Value((num(q2_95808) * 0.5)), Value((num(q2_95808) * 0.84)), Value((num(L3_95804) - 56.0)), Value((num(L3_95804) - 28.0))}; call(G.lid4_4381, undefined, t229649, uint32_t(5)); });
return undefined;
}
// d 136653
Value f16204(double e_95837, double w_95838, Value k_95839, double o_95840, Value P16_95828, double b_95834, double c2_95835, Value L3_95829, double a2_95833, double y_95831) { Globals& G = *now_; 
return ({ const Value t229735 = P16_95828; ({ const Value t229736[] = {glue({TX(278), ({ const Value t229737[] = {Value((b_95834 - e_95837))}; call(G.N5_4370, undefined, t229737, uint32_t(1)); }), TX(6789), ({ const Value t229738[] = {Value(((((b_95834 + c2_95835) / 2.0) + 1.0) - e_95837))}; call(G.N5_4370, undefined, t229738, uint32_t(1)); }), TX(1), ({ const Value t229739[] = {Value((num(L3_95829) * 0.45))}; call(G.N5_4370, undefined, t229739, uint32_t(1)); }), TX(249), ({ const Value t229740[] = {Value((c2_95835 - e_95837))}; call(G.N5_4370, undefined, t229740, uint32_t(1)); }), TX(1), ({ const Value t229741[] = {Value(((num(L3_95829) - 36.0) - e_95837))}; call(G.N5_4370, undefined, t229741, uint32_t(1)); }), TX(259), ({ const Value t229742[] = {Value(((a2_95833 - 1.4) - e_95837))}; call(G.N5_4370, undefined, t229742, uint32_t(1)); }), TX(1), ({ const Value t229743[] = {Value(((num(L3_95829) - 35.0) - e_95837))}; call(G.N5_4370, undefined, t229743, uint32_t(1)); }), TX(259), ({ const Value t229744[] = {Value(((a2_95833 - 2.0) - e_95837))}; call(G.N5_4370, undefined, t229744, uint32_t(1)); }), TX(1), ({ const Value t229745[] = {Value(((y_95831 - 2.0) - e_95837))}; call(G.N5_4370, undefined, t229745, uint32_t(1)); }), TX(279), ({ const Value t229746[] = {Value((a2_95833 * 0.5))}; call(G.N5_4370, undefined, t229746, uint32_t(1)); }), TX(1), ({ const Value t229747[] = {Value((y_95831 - e_95837))}; call(G.N5_4370, undefined, t229747, uint32_t(1)); }), TX(2644), ({ const Value t229748[] = {Value((y_95831 - e_95837))}; call(G.N5_4370, undefined, t229748, uint32_t(1)); })}), Value(w_95838), k_95839, Value(o_95840)}; invoke(t229735, NM(574), SITE(143988), t229736, uint32_t(4)); }); });
}
// dot2 136789
Value w16220(const Call& c) { (void)c;     Value a2_95898 = c[0]; Value b_95899 = c[1]; 
return Value(({ double t229832 = ({ double t229830 = ({ Value t229828 = element(a2_95898, 0.0); (num(t229828) * num(element(b_95899, 0.0))); }); (t229830 + ({ Value t229829 = element(a2_95898, 1.0); (num(t229829) * num(element(b_95899, 1.0))); })); }); (t229832 + ({ Value t229831 = element(a2_95898, 2.0); (num(t229831) * num(element(b_95899, 2.0))); })); }));
}
// hex8 137032
Value w16274(const Call& c) { (void)c;     Value s2_96128 = c[0]; 
Value q2_96129 = ({ const Value t230158 = regex(TX(13529), "i"); ({ const Value t230159[] = {({ const Value t230160 = s2_96128; truthy(t230160) ? t230160 : TX(2); })}; invoke(t230158, NM(265), SITE(144162), t230159, uint32_t(1)); }); });
return (truthy(q2_96129) ? ({ const Value t230161 = listed({Value(0.0), Value(2.0), Value(4.0)}); ({ const Value t230162[] = {Value(function(w16275, "", 1, {q2_96129}, 2))}; invoke(t230161, NM(16), SITE(144163), t230162, uint32_t(1)); }); }) : listed({Value(138.0), Value(144.0), Value(148.0)}));
}
// function 137348
Value w16313(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ Value t230523; t230523 = ({ const Value t230524 = get(self, NM(668), SITE(144607)); if (t230524.none()) goto L230522; invoke(t230524, NM(3358), SITE(144608), nullptr, uint32_t(0)); }); L230522: t230523; });
(void)({ const Value t230525 = null; set(self, NM(668), t230525, SITE(144609)); t230525; });
Value s2_96233 = get(self, NM(352), SITE(144610));
if (truthy(s2_96233)) {
(void)({ const double t230526 = 0.0; set(s2_96233, NM(2787), Value(t230526), SITE(144611)); t230526; });
}
return undefined;
}
// changed 137631
Value w16332(const Call& c) { Globals& G = *now_; (void)c;     Value level2_96299 = c[0]; Value r_96300 = c[1]; 
Value l_96301 = element(G.LEVELS3_4430, level2_96299);
return ({ const Value t230820 = ({ const Value t230818 = G.RULES_4427; ({ const Value t230819[] = {Value(function(w16333, "", 1, {}, 2))}; invoke(t230818, NM(16), SITE(144883), t230819, uint32_t(1)); }); }); ({ const Value t230821[] = {Value(function(w16334, "", 1, {l_96301, r_96300}, 2))}; invoke(t230820, NM(53), SITE(144884), t230821, uint32_t(1)); }); });
}
// beside4 139782
Value w16512(const Call& c) { Globals& G = *now_; (void)c;     Value w_97436 = c[0]; Value s2_97437 = c[1]; Value A3_97438 = c[2]; 
double k_97439 = std::floor((num(s2_97437) / G.LOT_4557)); Value S37_97440 = get(A3_97438, NM(2933), SITE(147267));
if ((equal(({ Value t233581; t233581 = ({ const Value t233582 = S37_97440; if (t233582.none()) goto L233580; get(t233582, NM(87), SITE(147268)); }); L233580: t233581; }), Value(k_97439)) && equal(get(S37_97440, NM(4), SITE(147269)), w_97436))) {
return S37_97440;
}
Value n3_97441 = ({ const Value t233583 = made(SHAPE(2224), {Value(k_97439), w_97436, Value(array()), Value(array()), Value(array()), null, null, Value(1.0)}); set(A3_97438, NM(2933), t233583, SITE(147270)); t233583; }); Value id_97442 = get(get(w_97436, NM(79), SITE(147271)), NM(50), SITE(147272)); double a2_97443 = ((num(s2_97437) - G.BACK3_4556) - 6.0); Value b_97444 = add(s2_97437, Value(G.LOT_4557)); Value G17_97445 = element(G.GROWS_4555, id_97442);
if ((!truthy(G17_97445) || !truthy(element(G.TOWN3_4553, id_97442)))) {
return n3_97441;
}
Value shut3_97446 = ({ Arr* t233584 = array(2); spread(t233584, ({ const Value t233585 = w_97436; ({ const Value t233586[] = {Value(a2_97443), b_97444, TX(48)}; invoke(t233585, NM(75), SITE(147273), t233586, uint32_t(3)); }); })); spread(t233584, ({ const Value t233587 = w_97436; ({ const Value t233588[] = {Value(a2_97443), b_97444, TX(83)}; invoke(t233587, NM(75), SITE(147274), t233588, uint32_t(3)); }); })); Value{t233584}; });
(void)({ const Value t233589 = element(G17_97445, 2.0); set(n3_97441, NM(72), t233589, SITE(147275)); t233589; });
(void)({ const Value t233590 = element(G17_97445, 3.0); set(n3_97441, NM(3417), t233590, SITE(147276)); t233590; });
Value rows4_97448 = f34(w_97436, Value(a2_97443), b_97444);
for (Walk t233591(rows4_97448); t233591.next();) { Value t_97456 = t233591.now();
{
Value type_97457 = ({ const Value t233596 = ({ const Value t233595 = get(t_97456, NM(130), SITE(147277)); truthy(t233595) ? t233595 : get(({ const Value t233592 = w_97436; ({ const Value t233593[] = {Value((({ double t233594 = Jmax(num(get(t_97456, NM(134), SITE(147278))), a2_97443); (t233594 + Jmin(num(get(t_97456, NM(135), SITE(147279))), num(b_97444))); }) / 2.0))}; invoke(t233592, NM(126), SITE(147280), t233593, uint32_t(1)); }); }), NM(128), SITE(147281)); }); truthy(t233596) ? t233596 : TX(2); }); Value H6_97458 = (truthy(({ const Value t233597 = G.HIGH3_4554; ({ const Value t233598[] = {type_97457}; invoke(t233597, NM(88), SITE(147282), t233598, uint32_t(1)); }); })) ? listed({Value(16.0), Value(34.0), G.TOWER4_4551}) : element(G.TOWN3_4553, id_97442)); Value g_97459 = ({ const Value t233599[] = {get(t_97456, NM(130), SITE(147283))}; call(G.lotOf_391, undefined, t233599, uint32_t(1)); });
(void)({ const Value t233600 = element(H6_97458, 2.0); set(n3_97441, NM(1135), t233600, SITE(147284)); t233600; });
{ double i_97460 = std::floor((Jmax(num(get(t_97456, NM(134), SITE(147285))), a2_97443) / num(g_97459)));
for (; ({ double t233602 = (i_97460 * num(g_97459)); (t233602 < Jmin(num(get(t_97456, NM(135), SITE(147286))), num(b_97444))); }); (i_97460 = (i_97460 + 1.0))) {
for (Walk t233603(listed({Value((-1.0)), Value(1.0)})); t233603.next();) { Value side7_97461 = t233603.now();
{
double p_97462 = ({ Value t233604 = get(t_97456, NM(134), SITE(147287)); Jmax(num(t233604), (i_97460 * num(g_97459))); }); double q2_97463 = ({ Value t233605 = get(t_97456, NM(135), SITE(147288)); Jmin(num(t233605), num(add(Value((i_97460 * num(g_97459))), g_97459))); });
if (truthy(({ const Value t233608 = ({ const bool t233606 = ((q2_97463 - p_97462) < 3.0); t233606 ? Value(t233606) : f16513(((p_97462 + q2_97463) / 2.0), shut3_97446); }); truthy(t233608) ? t233608 : Value(less(({ const Value t233607[] = {get(w_97436, NM(144), SITE(147289)), Value(881.0), Value(i_97460), side7_97461}; call(G.hash_260, undefined, t233607, uint32_t(4)); }), Value(0.06), 0)); }))) {
continue;
}
(void)({ const Value t233609 = get(n3_97441, NM(125), SITE(147290)); ({ const Value t233610[] = {listed({Value(p_97462), Value(q2_97463), side7_97461, ({ const Value t233611[] = {element(H6_97458, 0.0), element(H6_97458, 1.0), ({ const Value t233612[] = {get(w_97436, NM(144), SITE(147291)), Value(882.0), Value(i_97460), side7_97461}; call(G.hash_260, undefined, t233612, uint32_t(4)); })}; call(G.mix3_257, undefined, t233611, uint32_t(3)); }), Value(double(i32((num(({ const Value t233613[] = {get(w_97436, NM(144), SITE(147292)), Value(883.0), Value(i_97460), side7_97461}; call(G.hash_260, undefined, t233613, uint32_t(4)); })) * 4.0)) | i32(0.0)))})}; invoke(t233609, NM(2), SITE(147293), t233610, uint32_t(1)); }); });
}
}
} }
{ double X_97464 = (std::ceil((Jmax(num(get(t_97456, NM(134), SITE(147294))), a2_97443) / 35.0)) * 35.0);
for (; ({ double t233615 = X_97464; (t233615 < Jmin(num(get(t_97456, NM(135), SITE(147295))), num(b_97444))); }); (void)(X_97464 = (X_97464 + 35.0))) {
(void)({ const Value t233616 = get(n3_97441, NM(293), SITE(147296)); ({ const Value t233617[] = {Value(X_97464)}; invoke(t233616, NM(2), SITE(147297), t233617, uint32_t(1)); }); });
} }
}
}
const Value t233620 = listOf(({ const Value t233618 = w_97436; ({ const Value t233619[] = {Value((num(s2_97437) - 40.0))}; invoke(t233618, NM(432), SITE(147298), t233619, uint32_t(1)); }); })); Value ra_97449 = element(t233620, 0.0); Value rb_97450 = element(t233620, 1.0); Value u_97451 = element(t233620, 2.0); Value R5_97452 = get(get(w_97436, NM(79), SITE(147299)), NM(424), SITE(147300)); double thick_97453 = Jmin(1.0, num(({ const Value t233621[] = {({ const Value t233625 = ({ Value t233623; t233623 = ({ const Value t233624 = element(R5_97452, ra_97449); if (t233624.none()) goto L233622; get(t233624, NM(255), SITE(147301)); }); L233622: t233623; }); truthy(t233625) ? t233625 : Value(0.0); }), ({ const Value t233629 = ({ Value t233627; t233627 = ({ const Value t233628 = element(R5_97452, rb_97450); if (t233628.none()) goto L233626; get(t233628, NM(255), SITE(147302)); }); L233626: t233627; }); truthy(t233629) ? t233629 : Value(0.0); }), u_97451}; call(G.mix3_257, undefined, t233621, uint32_t(3)); })));
{ double i_97465 = std::floor((a2_97443 / 8.0));
for (; less(Value((i_97465 * 8.0)), b_97444, 0); (i_97465 = (i_97465 + 1.0))) {
for (Walk t233631(listed({Value((-1.0)), Value(1.0)})); t233631.next();) { Value side7_97466 = t233631.now();
{ double r_97467 = 0.0;
for (; (r_97467 < 2.0); (r_97467 = (r_97467 + 1.0))) {
{
double X_97468 = (num(({ double t233634 = i_97465; add(Value(t233634), ({ const Value t233633[] = {get(w_97436, NM(144), SITE(147303)), Value((884.0 + r_97467)), Value(i_97465), side7_97466}; call(G.hash_260, undefined, t233633, uint32_t(4)); })); })) * 8.0);
if (truthy(({ const Value t233639 = ({ const bool t233636 = less(({ const Value t233635[] = {get(w_97436, NM(144), SITE(147304)), Value((886.0 + r_97467)), Value(i_97465), side7_97466}; call(G.hash_260, undefined, t233635, uint32_t(4)); }), Value((thick_97453 * 0.92)), 1); t233636 ? Value(t233636) : f16513(X_97468, shut3_97446); }); truthy(t233639) ? t233639 : ({ const Value t233637 = rows4_97448; ({ const Value t233638[] = {Value(function(w16515, "", 1, {Value(X_97468)}, 2))}; invoke(t233637, NM(56), SITE(147305), t233638, uint32_t(1)); }); }); }))) {
continue;
}
(void)({ const Value t233640 = get(n3_97441, NM(255), SITE(147306)); ({ const Value t233641[] = {listed({Value(X_97468), side7_97466, Value(({ double t233643 = (7.0 + (13.0 * r_97467)); (t233643 + (8.0 * num(({ const Value t233642[] = {get(w_97436, NM(144), SITE(147307)), Value((888.0 + r_97467)), Value(i_97465), side7_97466}; call(G.hash_260, undefined, t233642, uint32_t(4)); })))); })), ({ const Value t233644[] = {element(G17_97445, 0.0), element(G17_97445, 1.0), ({ const Value t233645[] = {get(w_97436, NM(144), SITE(147308)), Value((890.0 + r_97467)), Value(i_97465), side7_97466}; call(G.hash_260, undefined, t233645, uint32_t(4)); })}; call(G.mix3_257, undefined, t233644, uint32_t(3)); })})}; invoke(t233640, NM(2), SITE(147309), t233641, uint32_t(1)); }); });
}
} }
}
} }
return n3_97441;
}
// sink 141440
Value w16695(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value u2_98489 = c[0]; 
return Value(({ Value t236327 = ({ const Value t236325 = self; ({ const Value t236326[] = {u2_98489}; invoke(t236325, NM(13), SITE(149472), t236326, uint32_t(1)); }); }); (num(t236327) - (less(u2_98489, get(self, NM(3484), SITE(149473)), 0) ? 0.0 : 1.6)); }));
}
// door 142540
Value w16761(const Call& c) { (void)c;     Value D10_98697 = c[0]; 
(void)({ const Value t237621 = D10_98697; ({ const Value t237622[] = {TX(13616), Value(0.4), TX(260), Value(0.7)}; invoke(t237621, NM(210), SITE(150084), t237622, uint32_t(4)); }); });
Value I2_98698 = TX(13795);
(void)({ const Value t237623 = D10_98697; ({ const Value t237624[] = {I2_98698, listed({Value(70.0), Value(73.0), Value(74.0)})}; invoke(t237623, NM(208), SITE(150085), t237624, uint32_t(2)); }); });
(void)({ const Value t237625 = D10_98697; ({ const Value t237626[] = {I2_98698, listed({listed({Value(0.0), TX(260), Value(0.3)}), listed({Value(1.0), TX(260), Value(0.05)})})}; invoke(t237625, NM(271), SITE(150086), t237626, uint32_t(2)); }); });
(void)({ const Value t237627 = D10_98697; ({ const Value t237628[] = {I2_98698, Value(0.35), TX(260), Value(0.6)}; invoke(t237627, NM(48), SITE(150087), t237628, uint32_t(4)); }); });
(void)({ const Value t237629 = D10_98697; ({ const Value t237630[] = {({ const Value t237631 = D10_98697; ({ const Value t237632[] = {Value(13.0), Value(10.4), Value(21.6), Value(14.0), Value(0.8)}; invoke(t237631, NM(84), SITE(150088), t237632, uint32_t(5)); }); }), TX(260)}; invoke(t237629, NM(208), SITE(150089), t237630, uint32_t(2)); }); });
(void)({ const Value t237633 = D10_98697; ({ const Value t237634[] = {({ const Value t237635 = D10_98697; ({ const Value t237636[] = {Value(14.4), Value(11.4), Value(20.4), Value(13.0), Value(0.5)}; invoke(t237635, NM(84), SITE(150090), t237636, uint32_t(5)); }); }), TX(2636), Value(1.0), Value(1.2)}; invoke(t237633, NM(208), SITE(150091), t237634, uint32_t(4)); }); });
(void)({ const Value t237637 = D10_98697; ({ const Value t237638[] = {TX(13796), listed({Value(24.0), Value(26.0), Value(27.0)}), Value(1.0), Value(5.4)}; invoke(t237637, NM(208), SITE(150092), t237638, uint32_t(4)); }); });
(void)({ const Value t237639 = D10_98697; ({ const Value t237640[] = {TX(13797), Value(0.55), listed({Value(112.0), Value(117.0), Value(120.0)}), Value(0.6), Value(5.4)}; invoke(t237639, NM(210), SITE(150093), t237640, uint32_t(5)); }); });
(void)({ const Value t237641 = D10_98697; ({ const Value t237642[] = {TX(13798), TX(260), Value(0.9), Value(5.6)}; invoke(t237641, NM(208), SITE(150094), t237642, uint32_t(4)); }); });
(void)({ const Value t237643 = D10_98697; ({ const Value t237644[] = {({ const Value t237645 = D10_98697; ({ const Value t237646[] = {Value(6.0), Value(33.0), Value(5.4)}; invoke(t237645, NM(15), SITE(150095), t237646, uint32_t(3)); }); }), listed({Value(24.0), Value(26.0), Value(27.0)})}; invoke(t237643, NM(208), SITE(150096), t237644, uint32_t(2)); }); });
(void)({ const Value t237647 = D10_98697; ({ const Value t237648[] = {({ const Value t237649 = D10_98697; ({ const Value t237650[] = {Value(6.0), Value(33.0), Value(5.4)}; invoke(t237649, NM(15), SITE(150097), t237650, uint32_t(3)); }); }), Value(0.4), TX(2620), Value(0.4)}; invoke(t237647, NM(48), SITE(150098), t237648, uint32_t(4)); }); });
{ double k_98699 = (-3.0);
for (; (k_98699 < 4.0); (k_98699 = (k_98699 + 1.0))) {
(void)({ const Value t237652 = D10_98697; ({ const Value t237653[] = {listed({listed({Value((6.0 - 4.4)), Value((33.0 + (k_98699 * 1.3)))}), listed({Value((6.0 + 4.4)), Value((33.0 + (k_98699 * 1.3)))})}), Value(0.3), TX(2620), Value(0.35)}; invoke(t237652, NM(210), SITE(150099), t237653, uint32_t(4)); }); });
} }
return undefined;
}
// health 143054
Value w16799(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return undefined;
}
// function 143117
Value w16811(const Call& c) { (void)c;   const Value L3_98847 = c.fn->held_()[0];  Value v_98848 = c[0]; 
Value q2_98849 = ({ const Value t238252 = L3_98847; ({ const Value t238253[] = {v_98848}; invoke(t238252, NM(302), SITE(150429), t238253, uint32_t(1)); }); });
return ({ const Value t238254 = q2_98849; ({ const Value t238255[] = {Value(function(w16812, "", 2, {v_98848, L3_98847}, 2))}; invoke(t238254, NM(16), SITE(150430), t238255, uint32_t(1)); }); });
}
// function 143394
Value w16837(const Call& c) { Globals& G = *now_; (void)c;     Value v_99009 = c[0]; 
return ({ const Value t238777[] = {Value(Jround(num(v_99009))), Value(0.0), Value(255.0)}; call(G.clamp16_4633, undefined, t238777, uint32_t(3)); });
}
// bow 144119
Value w16893(const Call& c) { Globals& G = *now_; (void)c;     Value o_99270 = c[0]; Value u_99271 = c[1]; Value d_99272 = c[2]; 
double s2_99273 = ({ Value t239261 = ({ const Value t239259[] = {Value((num(u_99271) * 2.2))}; call(G.ease9_4668, undefined, t239259, uint32_t(1)); }); (num(t239261) * (1.0 - num(({ const Value t239260[] = {Value((((num(u_99271) - num(d_99272)) + 0.6) * 2.0))}; call(G.ease9_4668, undefined, t239260, uint32_t(1)); })))); });
(void)({ const Value t239262[] = {o_99270, Value((G.STAND2_4685 - (0.02 * s2_99273))), Value((58.0 * s2_99273)), Value((14.0 * s2_99273)), TX(2203), TX(2203)}; call(G.pose2_4701, undefined, t239262, uint32_t(6)); });
(void)({ const Value t239264 = ({ const Value t239263[] = {element(o_99270, 9.0), Value((-0.2)), Value(s2_99273)}; call(G.mix13_4667, undefined, t239263, uint32_t(3)); }); put(o_99270, Value(9.0), t239264); t239264; });
(void)({ const Value t239266 = ({ const Value t239265[] = {element(o_99270, 11.0), Value(0.28), Value(s2_99273)}; call(G.mix13_4667, undefined, t239265, uint32_t(3)); }); put(o_99270, Value(11.0), t239266); t239266; });
(void)({ const Value t239268 = ({ const Value t239267[] = {element(o_99270, 12.0), Value((-0.28)), Value(s2_99273)}; call(G.mix13_4667, undefined, t239267, uint32_t(3)); }); put(o_99270, Value(12.0), t239268); t239268; });
return undefined;
}
// beckon 144219
Value w16909(const Call& c) { Globals& G = *now_; (void)c;     Value o_99315 = c[0]; Value u_99316 = c[1]; 
(void)({ const Value t239372[] = {o_99315, Value(G.STAND2_4685), Value(0.0), Value(0.0), TX(1308), TX(1308)}; call(G.pose2_4701, undefined, t239372, uint32_t(6)); });
double s2_99317 = std::sin(((num(u_99316) * G.TAU62_4661) * 0.9));
(void)({ const Value t239373 = o_99315; const Value t239374 = Value(10.0); const Value t239375 = element(t239373, t239374); const double t239376 = (num(t239375) - (0.16 + (0.16 * s2_99317))); put(t239373, t239374, Value(t239376)); t239376; });
(void)({ const Value t239377 = o_99315; const Value t239378 = Value(12.0); const Value t239379 = element(t239377, t239378); const double t239380 = (num(t239379) - (0.16 + (0.16 * s2_99317))); put(t239377, t239378, Value(t239380)); t239380; });
(void)({ const Value t239381 = o_99315; const Value t239382 = Value(9.0); const Value t239383 = element(t239381, t239382); const Value t239384 = add(t239383, Value(0.1)); put(t239381, t239382, t239384); t239384; });
(void)({ const Value t239385 = o_99315; const Value t239386 = Value(11.0); const Value t239387 = element(t239385, t239386); const Value t239388 = add(t239387, Value(0.1)); put(t239385, t239386, t239388); t239388; });
return undefined;
}
// plan 144282
Value w16915(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_99331 = c[0]; 
double d_99332 = ({ Value t239454 = ({ const Value t239453 = get(p_99331, NM(7), SITE(151344)); !t239453.none() ? t239453 : ({ Value t239452 = get(self, NM(7), SITE(151345)); add(t239452, get(p_99331, NM(1545), SITE(151346))); }); }); (num(t239454) - num(get(self, NM(7), SITE(151347)))); }); double f3_99333 = std::fabs(d_99332);
(void)({ const double t239455 = ((d_99332 < 0.0) ? (-1.0) : 1.0); set(p_99331, NM(152), Value(t239455), SITE(151348)); t239455; });
(void)({ const double t239456 = 0.26; set(p_99331, NM(259), Value(t239456), SITE(151349)); t239456; });
(void)({ const double t239457 = 0.0; set(p_99331, NM(1073), Value(t239457), SITE(151350)); t239457; });
(void)({ const double t239458 = f3_99333; set(p_99331, NM(59), Value(t239458), SITE(151351)); t239458; });
if (truthy(get(p_99331, NM(367), SITE(151352)))) {
{
(void)({ const double t239459 = 1.0; set(p_99331, NM(509), Value(t239459), SITE(151353)); t239459; });
return undefined;
}
}
double n3_99334 = Jmax(1.0, std::ceil(((f3_99333 / (G.LONG8_4688 / 2.0)) - 0.12)));
(void)({ const double t239460 = Jmax(0.02, ((f3_99333 / n3_99334) * 2.0)); set(p_99331, NM(198), Value(t239460), SITE(151354)); t239460; });
(void)({ const double t239462 = ({ Value t239461 = get(p_99331, NM(198), SITE(151355)); (num(t239461) / G.LONG8_4688); }); set(p_99331, NM(509), Value(t239462), SITE(151356)); t239462; });
(void)({ const double t239466 = ({ double t239465 = (1.3 * std::sqrt(num(({ const Value t239463[] = {get(p_99331, NM(509), SITE(151357)), Value(0.3), Value(1.05)}; call(G.clamp19_4666, undefined, t239463, uint32_t(3)); })))); (t239465 * num(({ const Value t239464 = get(p_99331, NM(1164), SITE(151358)); truthy(t239464) ? t239464 : Value(1.0); }))); }); set(p_99331, NM(194), Value(t239466), SITE(151359)); t239466; });
(void)({ const double t239467 = n3_99334; set(p_99331, NM(792), Value(t239467), SITE(151360)); t239467; });
return undefined;
}
// blend 144382
Value w16918(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value f3_99348 = c[0]; 
(void)(f3_99348 = ({ const Value t239565[] = {f3_99348}; call(G.ease9_4668, undefined, t239565, uint32_t(1)); }));
Value s2_99349 = get(self, NM(78), SITE(151456)); Value o_99350 = get(self, NM(150), SITE(151457)); Value n3_99351 = get(self, NM(153), SITE(151458));
if (less(f3_99348, Value(1.0), 3)) {
(void)({ const Value t239566 = s2_99349; ({ const Value t239567[] = {n3_99351}; invoke(t239566, NM(206), SITE(151459), t239567, uint32_t(1)); }); });
} else {
{
{ double i_99352 = 0.0;
for (; ({ double t239569 = i_99352; (t239569 < G.N7_4698); }); (i_99352 = (i_99352 + 1.0))) {
(void)({ double t239574 = i_99352; ({ const Value t239573 = ({ Value t239572 = element(o_99350, i_99352); add(t239572, Value(({ double t239571 = ({ Value t239570 = element(n3_99351, i_99352); (num(t239570) - num(element(o_99350, i_99352))); }); (t239571 * num(f3_99348)); }))); }); put(s2_99349, Value(t239574), t239573); t239573; }); });
} }
(void)({ double t239576 = G.N7_4698; ({ const Value t239575 = (less(f3_99348, Value(0.5), 1) ? element(n3_99351, G.N7_4698) : Value(0.0)); put(s2_99349, Value(t239576), t239575); t239575; }); });
}
}
return undefined;
}
// event 144897
Value w16947(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_99458 = c[0]; Value t239827 = c[1]; if (t239827.undef()) t239827 = Value(0.0); Value a2_99459 = t239827; Value t239828 = c[2]; if (t239828.undef()) t239828 = Value(0.0); Value b_99460 = t239828; 
if ((!truthy(get(self, NM(454), SITE(151734))) || !truthy(get(self, NM(3238), SITE(151735))))) {
return undefined;
}
Value g_99461 = get(self, NM(3238), SITE(151736)); Value x_99462 = get(self, NM(260), SITE(151737)); Value v_99463 = get(self, NM(194), SITE(151738)); Value t_99464 = get(self, NM(581), SITE(151739)); Value e0_99465 = get(get(self, NM(167), SITE(151740)), NM(1998), SITE(151741));
if (equal(e_99458, Value(15.0))) {
(void)({ const Value t239829 = self; ({ const Value t239830[] = {a2_99459}; invoke(t239829, NM(1005), SITE(151742), t239830, uint32_t(1)); }); });
}
if (equal(e_99458, Value(5.0))) {
(void)({ const Value t239831 = self; ({ const Value t239832[] = {({ const Value t239833 = b_99460; truthy(t239833) ? t239833 : Value(1.0); })}; invoke(t239831, NM(3550), SITE(151743), t239832, uint32_t(1)); }); });
}
if (equal(e_99458, Value(6.0))) {
(void)({ const Value t239834 = self; ({ const Value t239835[] = {({ const Value t239836 = b_99460; truthy(t239836) ? t239836 : Value(1.0); })}; invoke(t239834, NM(3551), SITE(151744), t239835, uint32_t(1)); }); });
}
if (equal(e_99458, Value(25.0))) {
(void)({ const double t239837 = 0.0; set(self, NM(3529), Value(t239837), SITE(151745)); t239837; });
}
if (equal(e_99458, Value(23.0))) {
(void)({ const bool t239838 = true; set(self, NM(381), Value(t239838), SITE(151746)); t239838; });
}
if (equal(e_99458, Value(16.0))) {
(void)({ const Value t239839 = b_99460; set(self, NM(3542), t239839, SITE(151747)); t239839; });
}
if (equal(e_99458, Value(101.0))) {
(void)({ const bool t239840 = true; set(self, NM(2087), Value(t239840), SITE(151748)); t239840; });
}
if (equal(e_99458, Value(102.0))) {
(void)({ const bool t239841 = true; set(self, NM(2088), Value(t239841), SITE(151749)); t239841; });
}
if (truthy(({ const Value t239847 = ({ const Value t239845 = ({ const Value t239844 = ({ const Value t239843 = ({ const bool t239842 = less(e_99458, Value(100.0), 1); !t239842 ? Value(t239842) : get(self, NM(2411), SITE(151750)); }); !truthy(t239843) ? t239843 : Value(!truthy(lengthOf(get(self, NM(168), SITE(151751)), SITE(151752)))); }); !truthy(t239844) ? t239844 : Value(!truthy(get(self, NM(2062), SITE(151753)))); }); !truthy(t239845) ? t239845 : get(get(self, NM(2478), SITE(151754)), NM(680), SITE(151755)); }); !truthy(t239847) ? t239847 : Value(!truthy(({ const Value t239846 = get(self, NM(2750), SITE(151756)); !truthy(t239846) ? t239846 : Value(equal(get(get(self, NM(2750), SITE(151757)), NM(57), SITE(151758)), TX(13878))); }))); }))) {
(void)({ const Value t239848 = made(SHAPE(2268), {Value(0.0), (equal(e_99458, Value(101.0)) ? TX(13878) : TX(1308))}); set(self, NM(2750), t239848, SITE(151759)); t239848; });
}
if (equal(e_99458, Value(13.0))) {
(void)({ const Value t239849 = made(SHAPE(2269), {Value(0.0), Value(0.0), Value(0.3), Value(false), Value(0.0), get(get(g_99461, NM(1839), SITE(151760)), NM(8), SITE(151761)), Value(0.5), Value(1.0)}); set(self, NM(1839), t239849, SITE(151762)); t239849; });
}
if (equal(e_99458, Value(14.0))) {
(void)({ const Value t239850 = made(SHAPE(2270), {Value(0.0), Value(true), Value((num(add(x_99462, get(get(g_99461, NM(1839), SITE(151763)), NM(7), SITE(151764)))) - 3.0)), Value(1.4), Value((num(v_99463) * 0.85)), Value(3.5), Value(0.0)}); set(self, NM(1839), t239850, SITE(151765)); t239850; });
}
if (equal(e_99458, Value(19.0))) {
(void)({ const double t239851 = 1.0; set(self, NM(229), Value(t239851), SITE(151766)); t239851; });
}
if (truthy(({ const Value t239853 = ({ const bool t239852 = equal(e_99458, Value(7.0)); !t239852 ? Value(t239852) : get(get(self, NM(3527), SITE(151767)), NM(2197), SITE(151768)); }); !truthy(t239853) ? t239853 : Value(less(get(get(get(self, NM(3527), SITE(151769)), NM(2197), SITE(151770)), NM(2131), SITE(151771)), Value(0.0), 1)); }))) {
(void)({ const double t239854 = 1.0; set(self, NM(3537), Value(t239854), SITE(151772)); t239854; });
}
if (equal(e_99458, Value(20.0))) {
{
(void)({ const double t239855 = 1.6; set(self, NM(229), Value(t239855), SITE(151773)); t239855; });
{ double n3_99466 = 0.0;
for (; (n3_99466 < 9.0); (n3_99466 = (n3_99466 + 1.0))) {
(void)({ const Value t239857 = self; ({ const Value t239858[] = {Value(2.0), add(x_99462, e0_99465), Value((num(get(g_99461, NM(460), SITE(151774))) * 0.6)), add(v_99463, Value((num(call(G.bi_3874, undefined, nullptr, uint32_t(0))) * 1.5))), Value((1.0 + (num(call(G.rnd2_3873, undefined, nullptr, uint32_t(0))) * 2.0))), Value(1.1), Value(0.6)}; invoke(t239857, NM(949), SITE(151775), t239858, uint32_t(7)); }); });
} }
(void)({ const Value t239859 = get(self, NM(2478), SITE(151776)); const Value t239861 = get(t239859, NM(3549), SITE(151777)); const double t239862 = (num(t239861) - 0.5); set(t239859, NM(3549), Value(t239862), SITE(151778)); t239862; });
}
}
if ((equal(e_99458, Value(21.0)) && less(({ const Value t239863 = get(t_99464, NM(2542), SITE(151779)); !t239863.none() ? t239863 : Value(90.0); }), Value(55.0), 0))) {
{ double n3_99467 = 0.0;
for (; (n3_99467 < 5.0); (n3_99467 = (n3_99467 + 1.0))) {
(void)({ const Value t239865 = self; ({ const Value t239866[] = {Value((truthy(get(get(self, NM(3527), SITE(151780)), NM(2102), SITE(151781))) ? 2.0 : 7.0)), Value(1.4), Value(0.9)}; invoke(t239865, NM(3553), SITE(151782), t239866, uint32_t(3)); }); });
} }
}
if (equal(e_99458, Value(22.0))) {
(void)({ const Value t239867 = get(self, NM(2478), SITE(151783)); const Value t239869 = get(t239867, NM(3549), SITE(151784)); const Value t239870 = add(t239869, Value(((equal(get(self, NM(1927), SITE(151785)), Value(1.0)) ? (-1.0) : 1.0) * 0.35))); set(t239867, NM(3549), t239870, SITE(151786)); t239870; });
}
if ((equal(e_99458, Value(2.0)) || equal(e_99458, Value(3.0)))) {
(void)({ const Value t239871 = get(self, NM(2478), SITE(151787)); const Value t239873 = get(t239871, NM(3549), SITE(151788)); const Value t239874 = add(t239873, Value((0.25 * num(call(G.bi_3874, undefined, nullptr, uint32_t(0)))))); set(t239871, NM(3549), t239874, SITE(151789)); t239874; });
}
if (truthy(({ const bool t239875 = equal(e_99458, Value(24.0)); !t239875 ? Value(t239875) : get(self, NM(1017), SITE(151790)); }))) {
{
(void)({ const Value t239876 = made(SHAPE(2271), {Value(0.0), Value((equal(get(self, NM(1927), SITE(151791)), Value(1.0)) ? 1.0 : 0.0))}); set(self, NM(2151), t239876, SITE(151792)); t239876; });
Value wx_99468 = add(x_99462, (truthy(get(get(self, NM(2151), SITE(151795)), NM(54), SITE(151796))) ? get(g_99461, NM(392), SITE(151793)) : get(g_99461, NM(731), SITE(151794)))); double s2_99469 = Jmax(4.0, std::fabs(num(({ const Value t239877 = get(self, NM(3554), SITE(151797)); truthy(t239877) ? t239877 : Value(0.0); }))));
{ double n3_99470 = 0.0;
for (; (n3_99470 < 12.0); (n3_99470 = (n3_99470 + 1.0))) {
(void)({ const Value t239879 = self; ({ const Value t239880[] = {get(G.BIT_3881, NM(1208), SITE(151798)), Value(({ double t239881 = (num(wx_99468) - 0.1); (t239881 + (num(call(G.bi_3874, undefined, nullptr, uint32_t(0))) * 0.15)); })), Value((0.06 + (num(call(G.rnd2_3873, undefined, nullptr, uint32_t(0))) * 0.35))), Value(({ double t239883 = ((-s2_99469) * num(({ const Value t239882[] = {Value(0.03), Value(0.24)}; call(G.between3_3875, undefined, t239882, uint32_t(2)); }))); (t239883 + ((n3_99470 > 8.0) ? (s2_99469 * 0.25) : 0.0)); })), ({ const Value t239884[] = {Value(1.0), Value(5.5)}; call(G.between3_3875, undefined, t239884, uint32_t(2)); }), ((n3_99470 < 2.0) ? ({ const Value t239885[] = {Value(0.48), Value(0.66)}; call(G.between3_3875, undefined, t239885, uint32_t(2)); }) : ((n3_99470 < 5.0) ? ({ const Value t239886[] = {Value(0.2), Value(0.32)}; call(G.between3_3875, undefined, t239886, uint32_t(2)); }) : ({ const Value t239887[] = {Value(0.06), Value(0.13)}; call(G.between3_3875, undefined, t239887, uint32_t(2)); }))), Value(((n3_99470 < 5.0) ? 0.05 : 0.04))}; invoke(t239879, NM(3239), SITE(151799), t239880, uint32_t(7)); }); });
} }
{ double n3_99471 = 0.0;
for (; (n3_99471 < 12.0); (n3_99471 = (n3_99471 + 1.0))) {
(void)({ const Value t239889 = self; ({ const Value t239890[] = {Value(0.0), wx_99468, Value(0.2), Value((-num(({ const Value t239891[] = {Value(0.0), Value(3.0)}; call(G.between3_3875, undefined, t239891, uint32_t(2)); })))), Value((num(call(G.rnd2_3873, undefined, nullptr, uint32_t(0))) * 2.0)), Value(1.4)}; invoke(t239889, NM(949), SITE(151800), t239890, uint32_t(6)); }); });
} }
(void)({ const Value t239892 = get(self, NM(2478), SITE(151801)); const Value t239894 = get(t239892, NM(3549), SITE(151802)); const Value t239895 = add(t239894, Value(0.5)); set(t239892, NM(3549), t239895, SITE(151803)); t239895; });
(void)({ const Value t239896 = get(self, NM(2478), SITE(151804)); const Value t239898 = get(t239896, NM(3548), SITE(151805)); const double t239899 = (num(t239898) - 0.4); set(t239896, NM(3548), Value(t239899), SITE(151806)); t239899; });
}
} else {
if (equal(e_99458, Value(24.0))) {
{
(void)({ const Value t239900 = made(SHAPE(2271), {Value(0.0), Value((equal(get(self, NM(1927), SITE(151807)), Value(1.0)) ? 1.0 : 0.0))}); set(self, NM(2151), t239900, SITE(151808)); t239900; });
Value wx_99472 = add(x_99462, (truthy(get(get(self, NM(2151), SITE(151811)), NM(54), SITE(151812))) ? get(g_99461, NM(392), SITE(151809)) : get(g_99461, NM(731), SITE(151810))));
{ double n3_99473 = 0.0;
for (; (n3_99473 < 10.0); (n3_99473 = (n3_99473 + 1.0))) {
(void)({ const Value t239902 = self; ({ const Value t239903[] = {get(G.BIT_3881, NM(1208), SITE(151813)), add(wx_99472, Value((num(call(G.bi_3874, undefined, nullptr, uint32_t(0))) * 0.2))), Value((0.1 + (num(call(G.rnd2_3873, undefined, nullptr, uint32_t(0))) * 0.5))), Value((num(v_99463) * num(({ const Value t239904[] = {Value(0.4), Value(0.95)}; call(G.between3_3875, undefined, t239904, uint32_t(2)); })))), ({ const Value t239905[] = {Value(1.0), Value(5.0)}; call(G.between3_3875, undefined, t239905, uint32_t(2)); }), ((n3_99473 < 2.0) ? ({ const Value t239906[] = {Value(0.45), Value(0.7)}; call(G.between3_3875, undefined, t239906, uint32_t(2)); }) : ((n3_99473 < 5.0) ? ({ const Value t239907[] = {Value(0.18), Value(0.32)}; call(G.between3_3875, undefined, t239907, uint32_t(2)); }) : ({ const Value t239908[] = {Value(0.06), Value(0.13)}; call(G.between3_3875, undefined, t239908, uint32_t(2)); }))), Value(((n3_99473 < 5.0) ? 0.05 : 0.04))}; invoke(t239902, NM(3239), SITE(151814), t239903, uint32_t(7)); }); });
} }
{ double n3_99474 = 0.0;
for (; (n3_99474 < 12.0); (n3_99474 = (n3_99474 + 1.0))) {
(void)({ const Value t239910 = self; ({ const Value t239911[] = {Value(0.0), wx_99472, Value(0.2), Value(({ double t239912 = (num(v_99463) * 0.6); (t239912 + (num(call(G.bi_3874, undefined, nullptr, uint32_t(0))) * 2.0)); })), Value((num(call(G.rnd2_3873, undefined, nullptr, uint32_t(0))) * 2.0)), Value(1.4)}; invoke(t239910, NM(949), SITE(151815), t239911, uint32_t(6)); }); });
} }
}
}
}
return undefined;
}
// leaves 145069
Value w16961(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value why_99540 = c[0]; Value t_99541 = c[1]; 
if (!truthy(get(self, NM(454), SITE(152016)))) {
return undefined;
}
Value g_99542 = get(self, NM(3238), SITE(152017)); Value X_99543 = get(self, NM(260), SITE(152018)); Value c2_99544 = get(self, NM(2062), SITE(152019)); Value hot3_99545 = ({ const Value t240143 = ({ const Value t240141 = self; ({ const Value t240142[] = {t_99541}; invoke(t240141, NM(3560), SITE(152020), t240142, uint32_t(1)); }); }); truthy(t240143) ? t240143 : Value(less(get(t_99541, NM(1244), SITE(152021)), Value(0.02), 1)); }); double w_99546 = (truthy(hot3_99545) ? 1.35 : (truthy(({ const Value t240144 = c2_99544; !truthy(t240144) ? t240144 : Value(equal(get(c2_99544, NM(2028), SITE(152022)), Value(2.0))); })) ? 0.9 : 1.05)); Value d_99548 = get(self, NM(1008), SITE(152023)); bool wing3_99549 = equal(get(get(self, NM(167), SITE(152024)), NM(585), SITE(152025)), TX(372)); const Value t240147 = listOf((wing3_99549 ? ({ const Value t240145 = self; ({ const Value t240146[] = {element(get(self, NM(722), SITE(152026)), 0.0), element(get(self, NM(722), SITE(152027)), 1.0)}; invoke(t240145, NM(621), SITE(152028), t240146, uint32_t(2)); }); }) : get(self, NM(722), SITE(152029)))); Value sx_99550 = element(t240147, 0.0); Value sy_99551 = element(t240147, 1.0); Value how_99552 = (truthy(({ const Value t240153 = ({ const Value t240152 = ({ const Value t240151 = ({ const bool t240150 = equal(get(get(self, NM(167), SITE(152032)), NM(585), SITE(152033)), TX(2583)); !t240150 ? Value(t240150) : ({ const Value t240148 = G.LOOSE_4678; ({ const Value t240149[] = {get(self, NM(148), SITE(152034))}; invoke(t240148, NM(58), SITE(152035), t240149, uint32_t(1)); }); }); }); !truthy(t240151) ? t240151 : Value(less(get(self, NM(454), SITE(152036)), Value(1.0), 1)); }); !truthy(t240152) ? t240152 : Value(!truthy(c2_99544)); }); !truthy(t240153) ? t240153 : Value(less(call(G.rnd2_3873, undefined, nullptr, uint32_t(0)), Value(0.6), 0)); })) ? TX(268) : get(get(self, NM(167), SITE(152030)), NM(585), SITE(152031))); Value q2_99553 = Value(array()); Value F7_99554 = listed({Value(0.0), Value(G.AN_4681), Value(0.0)}); Value loose3_99555 = ({ const Value t240160 = ({ const Value t240159 = ({ const Value t240158 = ({ const Value t240157 = ({ const Value t240156 = ({ const Value t240154 = G.LOOSE_4678; ({ const Value t240155[] = {get(self, NM(148), SITE(152037))}; invoke(t240154, NM(58), SITE(152038), t240155, uint32_t(1)); }); }); !truthy(t240156) ? t240156 : Value(less(get(self, NM(454), SITE(152039)), Value(1.0), 1)); }); !truthy(t240157) ? t240157 : Value(!truthy(c2_99544)); }); !truthy(t240158) ? t240158 : Value(!truthy(hot3_99545)); }); !truthy(t240159) ? t240159 : Value(!equal(how_99552, TX(2583))); }); !truthy(t240160) ? t240160 : Value(!!truthy(get(self, NM(1002), SITE(152040)))); }); bool jam_99556 = (equal(how_99552, TX(2344)) || (((!!truthy(c2_99544) && equal(get(c2_99544, NM(2028), SITE(152041)), Value(2.0))) && (equal(how_99552, TX(2583)) || equal(how_99552, TX(268)))) && less(call(G.rnd2_3873, undefined, nullptr, uint32_t(0)), Value(0.45), 0))); bool far7_99557 = (equal(how_99552, TX(2583)) && !jam_99556);
Value a2_99558 = ({ const Value t240161 = self; ({ const Value t240162[] = {add(X_99543, sx_99550), Value((((equal(how_99552, TX(13588)) || equal(how_99552, TX(372))) || far7_99557) ? 0.0 : 1.0))}; invoke(t240161, NM(680), SITE(152042), t240162, uint32_t(2)); }); });
(void)({ const bool t240163 = false; set(get(self, NM(2478), SITE(152043)), NM(680), Value(t240163), SITE(152044)); t240163; });
double floor9_99559 = Jmax(0.1, (num(sy_99551) - 0.34));
if (equal(how_99552, TX(3972))) {
(void)({ const Value t240164 = q2_99553; ({ const Value t240165[] = {({ const Value t240166[] = {X_99543, listed({({ const Value t240167[] = {Value(0.0), sx_99550, sy_99551, Value((-12.0)), Value(5.0), listed({Value(0.62), Value((num(sy_99551) - 0.06)), Value(20.0)}), listed({Value(0.56), Value((num(sy_99551) - 0.06)), Value(20.0)}), TX(8155), TX(8155), Value(0.0)}; call(G.key3_4707, undefined, t240167, uint32_t(10)); }), ({ const Value t240168[] = {Value(f16962(0.5, w_99546)), add(sx_99550, Value(0.05)), add(sy_99551, Value(0.05)), Value(30.0), Value(10.0), listed({Value(0.25), Value(0.3), Value(0.0)}), listed({Value(0.2), Value(0.3), Value(0.0)}), TX(13874), TX(13874), Value(0.0)}; call(G.key3_4707, undefined, t240168, uint32_t(10)); }), ({ const Value t240169[] = {Value(f16962(1.1, w_99546)), add(sx_99550, Value(0.12)), Value(0.92), Value(26.0), Value(10.0), listed({Value(0.05), Value(0.3), Value(0.0)}), listed({Value(0.05), Value(0.3), Value(0.0)}), TX(13872), TX(13872), Value(20.0)}; call(G.key3_4707, undefined, t240169, uint32_t(10)); }), ({ const Value t240170[] = {Value(f16962(1.7, w_99546)), add(sx_99550, Value(0.1)), Value((G.STAND2_4685 + 0.22)), Value(0.0), Value(5.0), listed({Value(0.0), Value(0.29), Value(0.0)}), listed({Value(0.0), Value(0.29), Value(0.0)}), TX(2203), TX(2203), Value(60.0)}; call(G.key3_4707, undefined, t240170, uint32_t(10)); }), ({ const Value t240171[] = {Value(f16962(2.05, w_99546)), add(sx_99550, Value(0.04)), Value((G.STAND2_4685 + 0.05)), Value(6.0), Value(14.0), listed({Value(0.05), Value(0.14), Value((-10.0))}), listed({Value(0.0), Value(0.28), Value(0.0)}), TX(2830), TX(2830), Value(90.0)}; call(G.key3_4707, undefined, t240171, uint32_t(10)); }), ({ const Value t240172[] = {Value(f16962(2.4, w_99546)), sx_99550, Value(G.STAND2_4685), Value(0.0), Value(5.0), F7_99554, F7_99554, TX(2203), TX(2203), Value(90.0)}; call(G.key3_4707, undefined, t240172, uint32_t(10)); })}), Value(true)}; call(G.clip_4722, undefined, t240166, uint32_t(3)); })}; invoke(t240164, NM(2), SITE(152045), t240165, uint32_t(1)); }); });
} else {
if (equal(how_99552, TX(13588))) {
{
double fl_99561 = Jmax(0.08, (num(sy_99551) - 0.22)); Value e_99562 = get(get(self, NM(167), SITE(152046)), NM(13), SITE(152047)); Value st4_99563 = add(sx_99550, Value(0.3));
(void)({ const Value t240173 = q2_99553; ({ const Value t240174[] = {({ const Value t240175[] = {X_99543, listed({({ const Value t240176[] = {Value(0.0), sx_99550, sy_99551, Value((-32.0)), Value(20.0), listed({Value(0.74), Value((fl_99561 + 0.14)), Value(20.0)}), listed({Value(0.68), Value((fl_99561 + 0.14)), Value(20.0)}), TX(8155), TX(8155), Value(0.0), Value(0.0)}; call(G.key3_4707, undefined, t240176, uint32_t(11)); }), ({ const Value t240177[] = {Value(f16962(0.8, w_99546)), add(sx_99550, Value(0.08)), add(sy_99551, Value(0.1)), Value((-6.0)), Value(0.0), listed({Value(0.42), Value((fl_99561 + G.AN_4681)), Value(0.0)}), listed({Value(0.36), Value((fl_99561 + G.AN_4681)), Value(0.0)}), TX(13874), TX(13874), Value(0.0), Value(0.0)}; call(G.key3_4707, undefined, t240177, uint32_t(11)); }), ({ const Value t240178[] = {Value(f16962(1.5, w_99546)), add(sx_99550, Value(0.25)), Value((fl_99561 + 0.62)), Value(24.0), Value(6.0), listed({Value(0.05), Value((fl_99561 + G.AN_4681)), Value(0.0)}), listed({Value(0.08), Value((fl_99561 + G.AN_4681)), Value(0.0)}), TX(13872), TX(13872), Value(0.0), Value(0.0)}; call(G.key3_4707, undefined, t240178, uint32_t(11)); }), ({ const Value t240179[] = {Value(f16962(2.0, w_99546)), add(sx_99550, Value(0.29)), Value((fl_99561 + G.STAND2_4685)), Value(4.0), Value(6.0), listed({Value(0.0), Value((fl_99561 + G.AN_4681)), Value(0.0)}), listed({Value(0.0), Value((fl_99561 + G.AN_4681)), Value(0.0)}), TX(2203), TX(2203), Value(20.0), Value(0.0)}; call(G.key3_4707, undefined, t240179, uint32_t(11)); }), ({ const Value t240180[] = {Value(f16962(2.6, w_99546)), add(sx_99550, Value(0.26)), add(e_99562, Value(0.12)), Value(18.0), Value(12.0), listed({Value(0.3), Value((num(e_99562) - 0.26)), Value(0.0)}), listed({Value(0.22), Value((num(e_99562) - 0.2)), Value(0.0)}), TX(13874), TX(13874), Value(88.0)}; call(G.key3_4707, undefined, t240180, uint32_t(10)); }), ({ const Value t240181[] = {Value(f16962(3.1, w_99546)), st4_99563, Value(0.7), Value(26.0), Value(12.0), listed({Value(0.16), Value(G.AN_4681), Value(0.0)}), listed({Value(0.1), Value(0.12), Value((-10.0))}), TX(365), TX(365), Value(90.0)}; call(G.key3_4707, undefined, t240181, uint32_t(10)); }), ({ const Value t240182[] = {Value(f16962(3.7, w_99546)), st4_99563, Value(G.STAND2_4685), Value(0.0), Value(4.0), F7_99554, F7_99554, TX(2203), TX(2203), Value(90.0)}; call(G.key3_4707, undefined, t240182, uint32_t(10)); })}), Value(true)}; call(G.clip_4722, undefined, t240175, uint32_t(3)); })}; invoke(t240173, NM(2), SITE(152048), t240174, uint32_t(1)); }); });
}
} else {
if ((equal(how_99552, TX(2659)) || equal(how_99552, TX(372)))) {
{
const Value t240186 = listOf((wing3_99549 ? ({ const Value t240183 = self; ({ const Value t240184[] = {Value((num(element(d_99548, 0.0)) - 0.35)), element(d_99548, 2.0)}; invoke(t240183, NM(621), SITE(152049), t240184, uint32_t(2)); }); }) : listed({Value((num(({ Value t240185 = element(d_99548, 0.0); add(t240185, element(d_99548, 1.0)); })) / 2.0)), element(d_99548, 2.0)}))); Value wx_99564 = element(t240186, 0.0); Value wy_99565 = element(t240186, 1.0); Value f3_99566 = wy_99565; double n3_99567 = Jmax(1.0, Jround(((num(f3_99566) - 0.1) / 0.4))); Value x_99568 = wx_99564; Value k0_99569 = (equal(how_99552, TX(372)) ? listed({({ const Value t240187[] = {Value(0.0), sx_99550, add(sy_99551, Value(0.1)), Value((-8.0)), Value(5.0), listed({Value(0.4), add(f3_99566, Value(0.1)), Value(0.0)}), listed({Value(0.36), add(f3_99566, Value(0.1)), Value(0.0)}), TX(8155), TX(8155), Value(0.0), Value(0.0)}; call(G.key3_4707, undefined, t240187, uint32_t(11)); }), ({ const Value t240188[] = {Value(f16962(0.7, w_99546)), sx_99550, add(sy_99551, Value(0.12)), Value((-4.0)), Value((-6.0)), listed({Value(0.4), add(f3_99566, Value(0.1)), Value(0.0)}), listed({Value(0.36), add(f3_99566, Value(0.1)), Value(0.0)}), TX(2296), TX(2296), Value(0.0), Value(0.0)}; call(G.key3_4707, undefined, t240188, uint32_t(11)); }), ({ const Value t240189[] = {Value(f16962(1.5, w_99546)), Value((num(sx_99550) - 0.05)), add(add(f3_99566, Value(G.STAND2_4685)), Value(0.12)), Value(6.0), Value(6.0), listed({Value(0.02), add(f3_99566, Value(0.19)), Value(0.0)}), listed({Value(0.0), add(f3_99566, Value(0.19)), Value(0.0)}), TX(13872), TX(13872), Value(0.0), Value(0.0)}; call(G.key3_4707, undefined, t240189, uint32_t(11)); }), ({ const Value t240190[] = {Value(f16962(2.1, w_99546)), Value((num(sx_99550) - 0.1)), add(add(f3_99566, Value(G.STAND2_4685)), Value(0.25)), Value(6.0), Value(10.0), listed({Value(0.02), add(f3_99566, Value(0.32)), Value(0.0)}), listed({Value(0.02), add(f3_99566, Value(0.32)), Value(0.0)}), TX(2203), TX(2203), Value(60.0), Value(0.0)}; call(G.key3_4707, undefined, t240190, uint32_t(11)); }), ({ const Value t240191[] = {Value(f16962(2.7, w_99546)), Value((num(sx_99550) - 0.12)), Value((num(add(f3_99566, Value(G.STAND2_4685))) - 0.08)), Value(14.0), Value(14.0), listed({Value(0.05), add(f3_99566, Value(G.AN_4681)), Value(0.0)}), listed({Value(0.05), add(f3_99566, Value(G.AN_4681)), Value(0.0)}), TX(2830), TX(2830), Value(90.0), Value(1.0)}; call(G.key3_4707, undefined, t240191, uint32_t(11)); }), ({ const Value t240192[] = {Value(f16962(3.4, w_99546)), x_99568, Value((num(add(f3_99566, Value(G.STAND2_4685))) - 0.03)), Value(6.0), Value(14.0), listed({Value(0.0), add(f3_99566, Value(G.AN_4681)), Value(0.0)}), listed({Value(0.0), add(f3_99566, Value(G.AN_4681)), Value(0.0)}), TX(2830), TX(2830), Value(180.0), Value(1.0)}; call(G.key3_4707, undefined, t240192, uint32_t(11)); }), ({ const Value t240193[] = {Value(f16962(3.9, w_99546)), x_99568, Value((num(add(f3_99566, Value(G.STAND2_4685))) - 0.06)), Value(14.0), Value(14.0), listed({Value(0.0), add(f3_99566, Value(G.AN_4681)), Value(0.0)}), listed({Value(0.0), add(f3_99566, Value(G.AN_4681)), Value(0.0)}), TX(2830), TX(2830), Value(268.0), Value(1.0)}; call(G.key3_4707, undefined, t240193, uint32_t(11)); })}) : listed({({ const Value t240194[] = {Value(0.0), sx_99550, sy_99551, Value((-4.0)), Value(5.0), listed({Value(0.42), add(f3_99566, Value(0.1)), Value(0.0)}), listed({Value(0.38), add(f3_99566, Value(0.1)), Value(0.0)}), TX(8155), TX(8155), Value(0.0)}; call(G.key3_4707, undefined, t240194, uint32_t(10)); }), ({ const Value t240195[] = {Value(f16962(0.8, w_99546)), add(sx_99550, Value(0.05)), sy_99551, Value(0.0), Value(5.0), listed({Value(0.4), add(f3_99566, Value(0.1)), Value(0.0)}), listed({Value(0.36), add(f3_99566, Value(0.1)), Value(0.0)}), TX(268), TX(268), Value(45.0)}; call(G.key3_4707, undefined, t240195, uint32_t(10)); }), ({ const Value t240196[] = {Value(f16962(1.5, w_99546)), x_99568, add(f3_99566, Value(0.78)), Value(14.0), Value(10.0), listed({Value(0.1), add(f3_99566, Value(G.AN_4681)), Value(0.0)}), listed({Value(0.06), add(f3_99566, Value(G.AN_4681)), Value(0.0)}), TX(2296), TX(2830), Value(180.0)}; call(G.key3_4707, undefined, t240196, uint32_t(10)); }), ({ const Value t240197[] = {Value(f16962(2.0, w_99546)), x_99568, Value((num(add(f3_99566, Value(G.STAND2_4685))) - 0.06)), Value(6.0), Value(14.0), listed({Value(0.0), add(f3_99566, Value(G.AN_4681)), Value(0.0)}), listed({Value(0.0), add(f3_99566, Value(G.AN_4681)), Value(0.0)}), TX(2296), TX(2296), Value(268.0)}; call(G.key3_4707, undefined, t240197, uint32_t(10)); })}));
double tt_99570 = (equal(how_99552, TX(372)) ? 3.9 : 2.0);
{ double i_99571 = 1.0;
for (; (i_99571 <= n3_99567); (i_99571 = (i_99571 + 1.0))) {
{
double y_99572 = (num(f3_99566) * (1.0 - (i_99571 / n3_99567))); double yy_99573 = (num(f3_99566) * (1.0 - ((i_99571 - 1.0) / n3_99567))); Value dn_99574 = listed({Value(0.0), Value((y_99572 + G.AN_4681)), Value((-8.0))}); Value st4_99575 = listed({Value(0.12), Value((yy_99573 + G.AN_4681)), Value((-8.0))}); double o_99576 = Jmod(i_99571, 2.0);
(void)(tt_99570 = (tt_99570 + 0.42));
(void)({ const Value t240199 = k0_99569; ({ const Value t240200[] = {({ const Value t240201[] = {Value(f16962(tt_99570, w_99546)), x_99568, Value(((y_99572 + G.STAND2_4685) - 0.1)), Value(9.0), Value(18.0), (truthy(o_99576) ? dn_99574 : st4_99575), (truthy(o_99576) ? st4_99575 : dn_99574), (truthy(o_99576) ? TX(2296) : TX(371)), (truthy(o_99576) ? TX(371) : TX(2296)), Value(270.0)}; call(G.key3_4707, undefined, t240201, uint32_t(10)); })}; invoke(t240199, NM(2), SITE(152050), t240200, uint32_t(1)); }); });
(void)(tt_99570 = (tt_99570 + 0.32));
(void)({ const Value t240202 = k0_99569; ({ const Value t240203[] = {({ const Value t240204[] = {Value(f16962(tt_99570, w_99546)), x_99568, Value(((y_99572 + G.STAND2_4685) - 0.03)), Value(5.0), Value(14.0), listed({Value(0.0), Value((y_99572 + G.AN_4681)), Value(0.0)}), listed({Value(0.0), Value((y_99572 + G.AN_4681)), Value(0.0)}), TX(2296), TX(2296), Value(270.0)}; call(G.key3_4707, undefined, t240204, uint32_t(10)); })}; invoke(t240202, NM(2), SITE(152051), t240203, uint32_t(1)); }); });
}
} }
(void)({ const Value t240205 = k0_99569; ({ const Value t240206[] = {({ const Value t240207[] = {Value(f16962((tt_99570 + 0.5), w_99546)), x_99568, Value(G.STAND2_4685), Value(0.0), Value(4.0), F7_99554, F7_99554, TX(2203), TX(2203), Value(270.0)}; call(G.key3_4707, undefined, t240207, uint32_t(10)); })}; invoke(t240205, NM(2), SITE(152052), t240206, uint32_t(1)); }); });
(void)({ const Value t240208 = q2_99553; ({ const Value t240209[] = {({ const Value t240210[] = {X_99543, k0_99569, Value(true)}; call(G.clip_4722, undefined, t240210, uint32_t(3)); }), ({ const Value t240211[] = {Value(180.0), Value(0.5)}; call(G.turn5_4719, undefined, t240211, uint32_t(2)); })}; invoke(t240208, NM(2), SITE(152053), t240209, uint32_t(2)); }); });
if (equal(how_99552, TX(2659))) {
(void)({ const double t240212 = 1.0; set(self, NM(3534), Value(t240212), SITE(152054)); t240212; });
} else {
(void)({ const bool t240213 = true; set(self, NM(404), Value(t240213), SITE(152055)); t240213; });
}
(void)({ const double t240214 = 0.25; set(a2_99558, NM(3519), Value(t240214), SITE(152056)); t240214; });
}
} else {
if (equal(how_99552, TX(1572))) {
{
Value S37_99577 = sy_99551; Value x_99578 = sx_99550; Value l_99579 = get(get(self, NM(167), SITE(152057)), NM(621), SITE(152058)); Value W9_99580 = get(get(self, NM(167), SITE(152059)), NM(225), SITE(152060));
(void)({ const Value t240215 = q2_99553; ({ const Value t240216[] = {({ const Value t240217[] = {X_99543, listed({({ const Value t240218[] = {Value(0.0), x_99578, S37_99577, l_99579, Value(((-num(l_99579)) * 0.4)), listed({Value(0.2), Value((num(S37_99577) - 0.55)), Value((-10.0))}), listed({Value(0.14), Value((num(S37_99577) - 0.53)), Value((-10.0))}), W9_99580, W9_99580, Value(0.0)}; call(G.key3_4707, undefined, t240218, uint32_t(10)); }), ({ const Value t240219[] = {Value(0.6), add(x_99578, Value(0.06)), S37_99577, Value((num(l_99579) * 0.4)), Value(5.0), listed({Value(0.1), Value(G.AN_4681), Value((-10.0))}), listed({Value(0.08), Value(G.AN_4681), Value((-10.0))}), TX(8155), TX(8155), Value(0.0)}; call(G.key3_4707, undefined, t240219, uint32_t(10)); }), ({ const Value t240220[] = {Value(1.2), add(x_99578, Value(0.1)), Value(({ double t240221 = G.STAND2_4685; Jmax(t240221, num(add(S37_99577, Value(0.05)))); })), Value(24.0), Value(8.0), listed({Value(0.02), Value(G.AN_4681), Value(0.0)}), listed({Value((-0.1)), Value((G.AN_4681 + 0.1)), Value((-30.0))}), TX(8155), TX(13874), Value(0.0)}; call(G.key3_4707, undefined, t240220, uint32_t(10)); }), ({ const Value t240222[] = {Value(1.75), add(x_99578, Value(0.08)), Value((G.STAND2_4685 + 0.01)), Value(34.0), Value(8.0), listed({Value(0.02), Value(G.AN_4681), Value(0.0)}), listed({Value((-0.66)), Value(0.62), Value((-70.0))}), TX(8155), TX(13874), Value(0.0)}; call(G.key3_4707, undefined, t240222, uint32_t(10)); }), ({ const Value t240223[] = {Value(2.25), add(x_99578, Value(0.04)), Value((G.STAND2_4685 - 0.02)), Value(16.0), Value(8.0), listed({Value(0.04), Value(G.AN_4681), Value(0.0)}), listed({Value((-0.28)), Value(0.16), Value((-30.0))}), TX(8155), TX(2203), Value(0.0)}; call(G.key3_4707, undefined, t240223, uint32_t(10)); }), ({ const Value t240224[] = {Value(2.7), add(x_99578, Value(0.02)), Value(G.STAND2_4685), Value(0.0), Value(4.0), listed({Value(0.02), Value(G.AN_4681), Value(0.0)}), F7_99554, TX(2203), TX(2203), Value(0.0)}; call(G.key3_4707, undefined, t240224, uint32_t(10)); })}), Value(true)}; call(G.clip_4722, undefined, t240217, uint32_t(3)); })}; invoke(t240215, NM(2), SITE(152061), t240216, uint32_t(1)); }); });
}
} else {
if (jam_99556) {
{
double y_99581 = ({ Value t240225 = element(d_99548, 3.0); (num(t240225) - (equal(how_99552, TX(2344)) ? 0.18 : 0.3)); }); double m3_99582 = ((num(({ Value t240226 = element(d_99548, 0.0); add(t240226, element(d_99548, 1.0)); })) / 2.0) - 0.1);
(void)({ const Value t240227 = q2_99553; ({ const Value t240228[] = {({ const Value t240229[] = {TX(88), Value(0.7)}; call(G.act_4720, undefined, t240229, uint32_t(2)); }), ({ const Value t240230[] = {X_99543, listed({({ const Value t240231[] = {Value(0.0), Value(m3_99582), Value(y_99581), Value((-30.0)), Value(10.0), listed({Value(0.1), Value((y_99581 + 0.02)), Value(60.0)}), listed({Value(0.06), Value((y_99581 + 0.04)), Value(60.0)}), TX(13874), TX(13874), Value(90.0)}; call(G.key3_4707, undefined, t240231, uint32_t(10)); }), ({ const Value t240232[] = {Value(f16962(0.6, w_99546)), Value(m3_99582), Value((y_99581 + 0.05)), Value((-10.0)), Value(10.0), listed({Value(0.4), Value((y_99581 - 0.22)), Value(20.0)}), listed({Value(0.36), Value((y_99581 - 0.18)), Value(20.0)}), TX(13874), TX(13874), Value(90.0)}; call(G.key3_4707, undefined, t240232, uint32_t(10)); }), ({ const Value t240233[] = {Value(f16962(1.3, w_99546)), Value(m3_99582), Value((y_99581 + 0.03)), Value(14.0), Value(14.0), listed({Value(0.24), Value(Jmax(0.2, (y_99581 - 0.52))), Value(0.0)}), listed({Value(0.18), Value(Jmax(0.2, (y_99581 - 0.48))), Value(0.0)}), TX(13874), TX(13874), Value(90.0)}; call(G.key3_4707, undefined, t240233, uint32_t(10)); }), ({ const Value t240234[] = {Value(f16962(1.75, w_99546)), Value(m3_99582), Value(0.72), Value(24.0), Value(10.0), listed({Value(0.08), Value(G.AN_4681), Value(0.0)}), listed({Value(0.02), Value(G.AN_4681), Value(0.0)}), TX(2830), TX(2830), Value(90.0)}; call(G.key3_4707, undefined, t240234, uint32_t(10)); }), ({ const Value t240235[] = {Value(f16962(2.4, w_99546)), Value(m3_99582), Value(G.STAND2_4685), Value(0.0), Value(4.0), F7_99554, F7_99554, TX(2203), TX(2203), Value(90.0)}; call(G.key3_4707, undefined, t240235, uint32_t(10)); })}), Value(true)}; call(G.clip_4722, undefined, t240230, uint32_t(3)); })}; invoke(t240227, NM(2), SITE(152062), t240228, uint32_t(2)); }); });
(void)({ const double t240236 = 0.7; set(a2_99558, NM(1004), Value(t240236), SITE(152063)); t240236; });
(void)({ const double t240237 = 0.35; set(a2_99558, NM(3519), Value(t240237), SITE(152064)); t240237; });
}
} else {
{
double f3_99583 = (far7_99557 ? (-90.0) : 90.0); double L3_99584 = (far7_99557 ? 0.0 : 1.0); Value x_99585 = add(element(d_99548, 0.0), Value(0.42)); Value fe_99586 = listed({Value(0.62), Value(floor9_99559), Value(20.0)}); Value fr_99587 = listed({Value(0.56), Value(floor9_99559), Value(20.0)});
(void)({ const Value t240238 = q2_99553; ({ const Value t240239[] = {({ const Value t240240[] = {X_99543, listed({({ const Value t240241[] = {Value(0.0), sx_99550, sy_99551, Value((-16.0)), Value(6.0), fe_99586, fr_99587, TX(8155), TX(8155), Value(0.0), Value(L3_99584)}; call(G.key3_4707, undefined, t240241, uint32_t(11)); }), ({ const Value t240242[] = {Value(f16962(0.6, w_99546)), sx_99550, sy_99551, Value((-10.0)), Value(4.0), fe_99586, fr_99587, TX(8155), TX(268), Value((f3_99583 * 0.17)), Value(L3_99584)}; call(G.key3_4707, undefined, t240242, uint32_t(11)); }), ({ const Value t240243[] = {Value(f16962(1.3, w_99546)), add(sx_99550, Value(0.04)), sy_99551, Value(4.0), Value(6.0), listed({Value(0.42), Value(0.16), Value(0.0)}), listed({Value(0.44), Value((G.AN_4681 + 0.02)), Value(0.0)}), TX(268), TX(268), Value((f3_99583 * 0.9)), Value(L3_99584)}; call(G.key3_4707, undefined, t240243, uint32_t(11)); }), ({ const Value t240244[] = {Value(f16962(1.9, w_99546)), ({ const Value t240245[] = {sx_99550, x_99585, Value(0.4)}; call(G.mix13_4667, undefined, t240245, uint32_t(3)); }), add(sy_99551, Value(0.06)), Value(38.0), Value((-8.0)), listed({Value(0.3), Value(G.AN_4681), Value(0.0)}), listed({Value(0.32), Value(G.AN_4681), Value(0.0)}), TX(13871), TX(13874), Value(f3_99583), Value(L3_99584)}; call(G.key3_4707, undefined, t240244, uint32_t(11)); }), ({ const Value t240246[] = {Value(f16962(2.45, w_99546)), x_99585, Value(0.74), Value(28.0), Value((-4.0)), listed({Value(0.1), Value(G.AN_4681), Value(0.0)}), listed({Value(0.1), Value(G.AN_4681), Value(0.0)}), TX(13871), TX(2830), Value(f3_99583), Value(L3_99584)}; call(G.key3_4707, undefined, t240246, uint32_t(11)); }), ({ const Value t240247[] = {Value(f16962(3.0, w_99546)), x_99585, Value(G.STAND2_4685), Value(0.0), Value(4.0), F7_99554, F7_99554, TX(2203), TX(2203), Value(f3_99583), Value(L3_99584)}; call(G.key3_4707, undefined, t240247, uint32_t(11)); })}), Value(true)}; call(G.clip_4722, undefined, t240240, uint32_t(3)); })}; invoke(t240238, NM(2), SITE(152065), t240239, uint32_t(1)); }); });
(void)({ const double t240248 = f16962(1.25, w_99546); set(a2_99558, NM(1126), Value(t240248), SITE(152066)); t240248; });
if (!far7_99557) {
(void)({ const double t240249 = 1.0; set(self, NM(3534), Value(t240249), SITE(152067)); t240249; });
} else {
{
Value end_99588 = (truthy(({ const Value t240250 = c2_99544; truthy(t240250) ? t240250 : Value(less(call(G.rnd2_3873, undefined, nullptr, uint32_t(0)), Value(0.75), 0)); })) ? Value((num(get(g_99542, NM(669), SITE(152068))) - 0.55)) : add(get(g_99542, NM(720), SITE(152069)), Value(0.55)));
(void)({ const Value t240251 = q2_99553; ({ const Value t240252[] = {({ const Value t240253[] = {Value(function(w16963, "", 1, {}, 2))}; call(G.call2_4721, undefined, t240253, uint32_t(1)); }), (truthy(hot3_99545) ? ({ const Value t240254[] = {add(X_99543, end_99588), Value(3.2)}; call(G.run5_4718, undefined, t240254, uint32_t(2)); }) : ({ const Value t240255[] = {add(X_99543, end_99588)}; call(G.walk3_4716, undefined, t240255, uint32_t(1)); })), ({ const Value t240256[] = {Value(function(w16964, "", 1, {}, 2))}; call(G.call2_4721, undefined, t240256, uint32_t(1)); })}; invoke(t240251, NM(2), SITE(152070), t240252, uint32_t(3)); }); });
}
}
}
}
}
}
}
}
if (truthy(loose3_99555)) {
{
(void)({ const bool t240257 = true; set(self, NM(1451), Value(t240257), SITE(152071)); t240257; });
(void)({ const Value t240258 = q2_99553; ({ const Value t240259[] = {({ const Value t240260[] = {TX(88), Value(0.5)}; call(G.act_4720, undefined, t240260, uint32_t(2)); }), ({ const Value t240261[] = {TX(228), Value(1.3)}; call(G.act_4720, undefined, t240261, uint32_t(2)); }), ({ const Value t240262[] = {(less(call(G.rnd2_3873, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(13879) : TX(1337)), Value(1.5)}; call(G.act_4720, undefined, t240262, uint32_t(2)); })}; invoke(t240258, NM(2), SITE(152072), t240259, uint32_t(3)); }); });
}
}
(void)({ const Value t240263 = a2_99558; ({ const Value t240264[] = {({ Arr* t240265 = array(2); spread(t240265, q2_99553); spread(t240265, ({ const Value t240266 = self; ({ const Value t240267[] = {why_99540, t_99541, hot3_99545}; invoke(t240266, NM(1368), SITE(152073), t240267, uint32_t(3)); }); })); Value{t240265}; })}; invoke(t240263, NM(3562), SITE(152074), t240264, uint32_t(1)); }); });
if (truthy(hot3_99545)) {
(void)({ const Value t240268 = self; ({ const Value t240269[] = {X_99543}; invoke(t240268, NM(3563), SITE(152075), t240269, uint32_t(1)); }); });
} else {
if (truthy(({ const Value t240271 = ({ const Value t240270 = c2_99544; !truthy(t240270) ? t240270 : Value(equal(get(c2_99544, NM(2028), SITE(152076)), Value(2.0))); }); !truthy(t240271) ? t240271 : Value(less(get(self, NM(454), SITE(152077)), Value(1.0), 1)); }))) {
(void)({ const Value t240272 = self; ({ const Value t240273[] = {X_99543, Value(true)}; invoke(t240272, NM(3563), SITE(152078), t240273, uint32_t(2)); }); });
}
}
return undefined;
}
// function 145135
Value w16967(const Call& c) { (void)c;     Value s2_99611 = c[0]; 
(void)({ const bool t240471 = false; set(s2_99611, NM(603), Value(t240471), SITE(152144)); t240471; });
(void)({ const Value t240472 = TX(2710); set(s2_99611, NM(58), t240472, SITE(152145)); t240472; });
return undefined;
}
// ground 146848
Value w17073(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_100451 = c[0]; Value L3_100452 = c[1]; Value k_100453 = c[2]; Value u_100454 = c[3]; 
Value m3_100455 = get(self, NM(270), SITE(154486)); Value C6_100456 = get(self, NM(167), SITE(154487)); Value v_100457 = get(self, NM(1048), SITE(154488)); double ca_100458 = std::cos(num(get(m3_100455, NM(134), SITE(154489)))); double sa_100459 = std::sin(num(get(m3_100455, NM(134), SITE(154490)))); double slip3_100460 = std::fabs(({ double t243020 = ((-num(get(m3_100455, NM(2718), SITE(154491)))) * sa_100459); (t243020 + (num(get(m3_100455, NM(3602), SITE(154492))) * ca_100458)); })); Value hot3_100461 = (equal(k_100453, TX(5072)) ? ({ const Value t243021[] = {Value((num(v_100457) / 14.0))}; call(G.clamp20_4739, undefined, t243021, uint32_t(1)); }) : ({ const Value t243022[] = {Value((slip3_100460 / 6.0))}; call(G.clamp20_4739, undefined, t243022, uint32_t(1)); }));
if (less(hot3_100461, Value(0.06), 1)) {
{
{ Value i_100462 = ({ const Value t243024 = L3_100452; ({ const Value t243025[] = {Value(3.0), Value((55.0 * num(hot3_100461))), dt_100451}; invoke(t243024, NM(2878), SITE(154493), t243025, uint32_t(3)); }); });
for (; truthy(({ const double t243026 = num(i_100462); i_100462 = Value((t243026 - 1.0)); t243026; })); ) {
(void)({ const Value t243027 = L3_100452; ({ const Value t243028[] = {Value(0.0), ({ Value t243029 = get(m3_100455, NM(7), SITE(154494)); add(t243029, Value((num((truthy(double(i32(num(i_100462)) & i32(1.0))) ? get(C6_100456, NM(392), SITE(154495)) : get(C6_100456, NM(731), SITE(154496)))) * ca_100458))); }), Value(0.06), Value((num(get(m3_100455, NM(2718), SITE(154497))) * 0.35)), Value(0.4), Value((1.0 + (1.3 * num(({ const Value t243030[] = {({ double t243031 = (num(u_100454) * 50.0); add(Value(t243031), i_100462); })}; call(G.rand_4745, undefined, t243030, uint32_t(1)); }))))), Value((0.6 + (0.6 * num(hot3_100461))))}; invoke(t243027, NM(949), SITE(154498), t243028, uint32_t(7)); }); });
} }
}
}
for (Walk t243032(({ const Value t243034 = listed({get(C6_100456, NM(392), SITE(154499)), get(C6_100456, NM(731), SITE(154500))}); invoke(t243034, NM(52), SITE(154501), nullptr, uint32_t(0)); })); t243032.next();) { const Value t243033 = listOf(t243032.now()); Value j_100463 = element(t243033, 0.0); Value d_100464 = element(t243033, 1.0);
for (Walk t243035(listed({Value((-1.0)), Value(1.0)})); t243035.next();) { Value s2_100465 = t243035.now();
{
double o_100466 = ((num(s2_100465) * num(get(C6_100456, NM(4), SITE(154502)))) * 0.42); double X_100467 = (num(({ Value t243036 = get(m3_100455, NM(7), SITE(154503)); add(t243036, Value((num(d_100464) * ca_100458))); })) - (o_100466 * sa_100459)); Value Z6_100468 = add(({ Value t243037 = get(m3_100455, NM(146), SITE(154504)); add(t243037, Value((num(d_100464) * sa_100459))); }), Value((o_100466 * ca_100458))); double n3_100469 = ({ double t243038 = (num(j_100463) * 2.0); (t243038 + (less(s2_100465, Value(0.0), 1) ? 1.0 : 0.0)); }); Value was_100470 = element(({ const Value t243040 = self; Value t243039 = get(t243040, NM(1314), SITE(154505)); if (!truthy(t243039)) { t243039 = Value(array()); set(t243040, NM(1314), t243039, SITE(154506)); } t243039; }), n3_100469); Value on13_100471 = ({ const bool t243043 = less(hot3_100461, Value(0.1), 1); t243043 ? Value(t243043) : ({ const Value t243042 = ({ const bool t243041 = equal(k_100453, TX(7012)); !t243041 ? Value(t243041) : j_100463; }); !truthy(t243042) ? t243042 : Value(less(s2_100465, Value(0.0), 1)); }); });
if (truthy(({ const Value t243046 = ({ const Value t243044 = on13_100471; !truthy(t243044) ? t243044 : was_100470; }); !truthy(t243046) ? t243046 : Value((({ double t243045 = (X_100467 - num(element(was_100470, 0.0))); Jhypot(t243045, (num(Z6_100468) - num(element(was_100470, 1.0)))); }) > 0.22)); }))) {
{
if (less(lengthOf(get(self, NM(3599), SITE(154507)), SITE(154508)), Value(700.0), 0)) {
(void)({ const Value t243047 = get(self, NM(3599), SITE(154509)); ({ const Value t243048[] = {listed({element(was_100470, 0.0), element(was_100470, 1.0), Value(X_100467), Z6_100468, Value((equal(k_100453, TX(7012)) ? 0.7 : (0.35 + (0.5 * num(hot3_100461))))), Value((equal(k_100453, TX(7012)) ? 2.0 : 0.0))})}; invoke(t243047, NM(2), SITE(154510), t243048, uint32_t(1)); }); });
}
(void)({ Value t243050 = get(self, NM(1314), SITE(154511)); ({ const Value t243049 = listed({Value(X_100467), Z6_100468}); put(t243050, Value(n3_100469), t243049); t243049; }); });
}
} else {
if ((!truthy(on13_100471) || !truthy(was_100470))) {
(void)({ Value t243052 = get(self, NM(1314), SITE(154512)); ({ const Value t243051 = listed({Value(X_100467), Z6_100468}); put(t243052, Value(n3_100469), t243051); t243051; }); });
}
}
}
}
}
if (truthy(({ const Value t243053 = get(self, NM(3605), SITE(154513)); !truthy(t243053) ? t243053 : Value(less(v_100457, Value(3.0), 1)); }))) {
{ Value i_100472 = ({ const Value t243055 = L3_100452; ({ const Value t243056[] = {Value(1.0), Value((80.0 * num(({ const Value t243057[] = {Value((num(v_100457) / 20.0))}; call(G.clamp20_4739, undefined, t243057, uint32_t(1)); })))), dt_100451}; invoke(t243055, NM(2878), SITE(154514), t243056, uint32_t(3)); }); });
for (; truthy(({ const double t243058 = num(i_100472); i_100472 = Value((t243058 - 1.0)); t243058; })); ) {
(void)({ const Value t243059 = L3_100452; ({ const Value t243060[] = {element(get(self, NM(1366), SITE(154515)), 0.0), Value((0.3 + (0.4 * num(({ const Value t243061[] = {({ double t243062 = (num(u_100454) * 60.0); add(Value(t243062), i_100472); })}; call(G.rand_4745, undefined, t243061, uint32_t(1)); }))))), Value(({ Value t243064 = get(m3_100455, NM(2718), SITE(154516)); (num(t243064) * (0.5 + (0.4 * num(({ const Value t243063[] = {add(u_100454, i_100472)}; call(G.rand_4745, undefined, t243063, uint32_t(1)); }))))); })), Value((3.0 * num(({ const Value t243065[] = {({ double t243066 = (num(u_100454) * 20.0); add(Value(t243066), i_100472); })}; call(G.rand_4745, undefined, t243065, uint32_t(1)); })))), Value((0.2 + (0.35 * num(({ const Value t243067[] = {i_100472}; call(G.rand_4745, undefined, t243067, uint32_t(1)); })))))}; invoke(t243059, NM(3243), SITE(154517), t243060, uint32_t(5)); }); });
} }
}
if (equal(k_100453, TX(1458))) {
{ Value i_100473 = ({ const Value t243069 = L3_100452; ({ const Value t243070[] = {Value(0.0), Value((34.0 * std::exp(((-num(u_100454)) * 0.32)))), dt_100451}; invoke(t243069, NM(2878), SITE(154518), t243070, uint32_t(3)); }); });
for (; truthy(({ const double t243071 = num(i_100473); i_100473 = Value((t243071 - 1.0)); t243071; })); ) {
(void)({ const Value t243072 = L3_100452; ({ const Value t243073[] = {Value((less(({ const Value t243074[] = {({ double t243075 = (num(u_100454) * 70.0); add(Value(t243075), i_100473); })}; call(G.rand_4745, undefined, t243074, uint32_t(1)); }), Value(0.7), 0) ? 3.0 : 1.0)), ({ Value t243076 = get(m3_100455, NM(7), SITE(154519)); add(t243076, get(C6_100456, NM(1998), SITE(154520))); }), Value((num(get(C6_100456, NM(209), SITE(154521))) * 0.5)), Value((num(v_100457) * 0.8)), Value(1.2), Value(1.8), Value(1.1)}; invoke(t243072, NM(949), SITE(154522), t243073, uint32_t(7)); }); });
} }
}
if ((equal(k_100453, TX(13922)) || equal(k_100453, TX(7012)))) {
{ Value i_100474 = ({ const Value t243078 = L3_100452; ({ const Value t243079[] = {Value(1.0), Value((num(({ const Value t243080[] = {Value((num(v_100457) / 20.0))}; call(G.clamp20_4739, undefined, t243080, uint32_t(1)); })) * 70.0)), dt_100451}; invoke(t243078, NM(2878), SITE(154523), t243079, uint32_t(3)); }); });
for (; truthy(({ const double t243081 = num(i_100474); i_100474 = Value((t243081 - 1.0)); t243081; })); ) {
(void)({ const Value t243082 = L3_100452; ({ const Value t243083[] = {({ Value t243084 = get(m3_100455, NM(7), SITE(154524)); add(t243084, (equal(k_100453, TX(7012)) ? get(C6_100456, NM(731), SITE(154525)) : Value(0.0))); }), Value(0.03), Value((num(v_100457) * (0.5 + (0.4 * num(({ const Value t243085[] = {({ double t243086 = (num(u_100454) * 40.0); add(Value(t243086), i_100474); })}; call(G.rand_4745, undefined, t243085, uint32_t(1)); })))))), Value((3.0 * num(({ const Value t243087[] = {({ double t243088 = (num(u_100454) * 17.0); add(Value(t243088), i_100474); })}; call(G.rand_4745, undefined, t243087, uint32_t(1)); })))), Value((0.2 + (0.3 * num(({ const Value t243089[] = {i_100474}; call(G.rand_4745, undefined, t243089, uint32_t(1)); })))))}; invoke(t243082, NM(3243), SITE(154526), t243083, uint32_t(5)); }); });
} }
}
return undefined;
}
// function 146977
Value w17081(const Call& c) { (void)c;     Value v_100566 = c[0]; 
return Value((num(v_100566) / 255.0));
}
// rider 147169
Value w17095(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_100766 = c[0]; Value q2_100767 = c[1]; Value lit7_100768 = c[2]; 
Value a2_100769 = ({ Value t243637; t243637 = ({ const Value t243638 = get(self, NM(543), SITE(154987)); if (t243638.none()) goto L243636; get(t243638, NM(1694), SITE(154988)); }); L243636: t243637; });
if (((!truthy(a2_100769) || !equal(get(get(self, NM(167), SITE(154989)), NM(57), SITE(154990)), TX(1572))) || !truthy(get(get(self, NM(543), SITE(154991)), NM(2062), SITE(154992))))) {
return undefined;
}
double m3_100770 = 88.0; double W9_100771 = 192.0; double H6_100772 = 224.0; Value h4_100773 = get(({ const Value t243639 = get(A3_100766, NM(1474), SITE(154993)); ({ const Value t243640[] = {({ Value t243641 = get(q2_100767, NM(54), SITE(154994)); add(t243641, get(a2_100769, NM(7), SITE(154995))); }), Value(object())}; invoke(t243639, NM(54), SITE(154996), t243640, uint32_t(2)); }); }), NM(134), SITE(154997)); double turn6_100774 = ({ Value t243642 = add(Value(((-M_PI) / 2.0)), h4_100773); (num(t243642) - num(get(A3_100766, NM(770), SITE(154998)))); });
(void)({ const Value t243643 = self; ({ const Value t243644[] = {A3_100766, TX(1013), Value(W9_100771), Value(H6_100772), Value(m3_100770), Value(function(w17096, "", 1, {a2_100769, Value(turn6_100774), Value(W9_100771), Value(H6_100772), Value(m3_100770)}, 2)), ({ const Value t243645 = self; ({ const Value t243646[] = {A3_100766, q2_100767, Value(({ Value t243648 = get(a2_100769, NM(7), SITE(154999)); Jmin(num(t243648), num(({ const Value t243647 = self; invoke(t243647, NM(1088), SITE(155000), nullptr, uint32_t(0)); }))); })), Value((num(get(get(self, NM(259), SITE(155001)), NM(123), SITE(155002))) * 0.5)), Value(((-10.0) / m3_100770))}; invoke(t243645, NM(54), SITE(155003), t243646, uint32_t(5)); }); }), ({ const Value t243649 = lit7_100768; ({ const Value t243650[] = {Value(function(w17097, "", 1, {}, 2))}; invoke(t243649, NM(16), SITE(155004), t243650, uint32_t(1)); }); })}; invoke(t243643, NM(1732), SITE(155005), t243644, uint32_t(8)); }); });
return undefined;
}
// able 147314
Value w17100(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.canAhead_4575, undefined, nullptr, uint32_t(0));
}
// function 148709
Value w17258(const Call& c) { (void)c;   const Value by3_101366 = c.fn->held_()[0];  const Value t245729 = listOf(c[0]); Value k_101375 = element(t245729, 0.0); Value n3_101376 = element(t245729, 1.0); 
return glue({TX(14061), k_101375, TX(14062), Value(equal(k_101375, by3_101366)), TX(14063), (equal(k_101375, by3_101366) ? TX(2507) : TX(2)), TX(4879), n3_101376, TX(4922)});
}
// scene 149202
Value w17310(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t246110 = c[0]; if (t246110.undef()) t246110 = Value(object()); const Value t246111 = t246110; needObject(t246111); Value mode_101513 = get(t246111, NM(1161), SITE(157550)); Value seats2_101514 = get(t246111, NM(3690), SITE(157551)); Value car3_101515 = get(t246111, NM(1075), SITE(157552)); Value finish2_101516 = get(t246111, NM(1765), SITE(157553)); Value barrier2_101517 = get(t246111, NM(2412), SITE(157554)); 
if ((!looseEqual(car3_101515, null) && !equal(car3_101515, get(self, NM(1075), SITE(157555))))) {
{
(void)({ const Value t246112 = car3_101515; set(self, NM(1075), t246112, SITE(157556)); t246112; });
(void)({ const bool t246113 = true; set(self, NM(3704), Value(t246113), SITE(157557)); t246113; });
}
}
if (truthy(finish2_101516)) {
(void)({ const Value t246114 = finish2_101516; set(self, NM(1765), t246114, SITE(157558)); t246114; });
}
if (truthy(barrier2_101517)) {
(void)({ const Value t246115 = barrier2_101517; set(self, NM(2412), t246115, SITE(157559)); t246115; });
}
if (!looseEqual(seats2_101514, null)) {
(void)({ const Value t246116 = seats2_101514; set(self, NM(2386), t246116, SITE(157560)); t246116; });
}
Value w_101518 = ({ const Value t246117 = get(self, NM(2386), SITE(157561)); !t246117.none() ? t246117 : TX(398); }); Value love_101519 = get(self, NM(3705), SITE(157562));
(void)({ const Value t246120 = (equal(w_101518, TX(398)) ? Value((less(love_101519, Value(0.9), 3) ? 3.0 : (less(love_101519, Value(0.55), 3) ? 2.0 : 1.0))) : (equal(Value(kindOf(w_101518)), TX(130)) ? ({ const Value t246118 = element(G.SEATS_4830, w_101518); !t246118.none() ? t246118 : Value(2.0); }) : ({ const Value t246119[] = {Value(Jround(num(w_101518))), Value(0.0), Value(3.0)}; call(G.lim2_4841, undefined, t246119, uint32_t(3)); }))); set(self, NM(3690), t246120, SITE(157563)); t246120; });
if ((!looseEqual(mode_101513, null) && !equal(mode_101513, get(self, NM(1161), SITE(157564))))) {
{
(void)({ const Value t246121 = self; invoke(t246121, NM(2448), SITE(157565), nullptr, uint32_t(0)); });
(void)({ const Value t246122 = mode_101513; set(self, NM(1161), t246122, SITE(157566)); t246122; });
(void)({ const Value t246123 = self; invoke(t246123, NM(1316), SITE(157567), nullptr, uint32_t(0)); });
(void)({ const Value t246124 = add(get(self, NM(160), SITE(157568)), Value(5.0)); set(self, NM(3700), t246124, SITE(157569)); t246124; });
(void)({ const bool t246125 = equal(mode_101513, TX(39)); set(self, NM(3704), Value(t246125), SITE(157570)); t246125; });
}
}
return undefined;
}
// function 149536
Value w17331(const Call& c) { (void)c;     Value p_101560 = c[0]; 
return Value(!equal(get(p_101560, NM(3720), SITE(157885)), Value(2.0)));
}
// function 149956
Value w17389(const Call& c) { (void)c;     Value v_101759 = c[0]; 
(void)({ const Value t247305 = null; set(v_101759, NM(793), t247305, SITE(158679)); t247305; });
return undefined;
}
// function 150336
Value w17556(const Call& c) { (void)c;     Value e_101981 = c[0]; 
return Value((({ double t248652 = ({ double t248649 = ({ Value t248648 = ({ const Value t248644 = e_101981; ({ const Value t248645[] = {TX(1899)}; invoke(t248644, NM(54), SITE(159452), t248645, uint32_t(1)); }); }); (num(t248648) * num(({ Value t248647 = get(e_101981, NM(3774), SITE(159453)); add(t248647, Value(({ double t248646 = (0.6 * num(get(e_101981, NM(298), SITE(159454)))); (t248646 * num(get(e_101981, NM(3776), SITE(159455)))); }))); }))); }); (t248649 * (equal(get(e_101981, NM(1983), SITE(159456)), Value(0.0)) ? 0.0 : 1.0)); }); (t248652 * num(({ const Value t248650 = e_101981; ({ const Value t248651[] = {Value(155.0), Value(245.0)}; invoke(t248650, NM(427), SITE(159457), t248651, uint32_t(2)); }); }))); }) * 0.3));
}
// function 150544
Value w17701(const Call& c) { (void)c;     Value e_102134 = c[0]; 
return Value((({ Value t249509 = ({ Value t249506 = ({ Value t249505 = get(e_102134, NM(357), SITE(159881)); add(t249505, Value((0.7 * num(get(e_102134, NM(3775), SITE(159882)))))); }); add(t249506, Value((0.5 * num(get(e_102134, NM(3774), SITE(159883)))))); }); (num(t249509) * num(({ const Value t249507 = e_102134; ({ const Value t249508[] = {TX(115), TX(1999), TX(1899), TX(1951)}; invoke(t249507, NM(54), SITE(159884), t249508, uint32_t(4)); }); }))); }) * 1.2));
}
// function 150581
Value w17735(const Call& c) { (void)c;     Value e_102168 = c[0]; 
return Value(({ double t249723 = ({ Value t249720 = ({ const Value t249717 = e_102168; ({ const Value t249718[] = {TX(1951), TX(3419), TX(1862)}; invoke(t249717, NM(54), SITE(160009), t249718, uint32_t(3)); }); }); (num(t249720) * num(({ Value t249719 = get(e_102168, NM(357), SITE(160010)); add(t249719, Value((0.6 * num(get(e_102168, NM(3775), SITE(160011)))))); }))); }); (t249723 * num(({ const Value t249721 = e_102168; ({ const Value t249722[] = {Value(118.0), Value(225.0), Value(8.0)}; invoke(t249721, NM(427), SITE(160012), t249722, uint32_t(3)); }); }))); }));
}
// do 151020
Value w17839(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value k_102421 = c.fn->held_()[0]; const Value C6_102403 = c.fn->held_()[1]; const Value L3_102424 = c.fn->held_()[2]; const Value rate_102423 = c.fn->held_()[3];   
return ({ const Value t250868 = get(self, NM(150), SITE(160942)); ({ const Value t250869[] = {made(SHAPE(2372), {k_102421, TX(14149), get(C6_102403, NM(78), SITE(160943)), get(C6_102403, NM(146), SITE(160944)), Value(25.0), Value(({ Value t250873 = ({ const Value t250870 = self; ({ const Value t250871[] = {L3_102424, get(C6_102403, NM(78), SITE(160945)), get(C6_102403, NM(146), SITE(160946)), Value(25.0)}; invoke(t250870, NM(3801), SITE(160947), t250871, uint32_t(4)); }); }); (num(t250873) - (0.8 * num(({ const Value t250872 = self; invoke(t250872, NM(1308), SITE(160948), nullptr, uint32_t(0)); })))); })), rate_102423})}; invoke(t250868, NM(1040), SITE(160949), t250869, uint32_t(1)); }); });
}
// function 151195
Value w17851(const Call& c) { (void)c;     Value d_102497 = c[0]; 
return ({ const Value t251171 = get(d_102497, NM(50), SITE(161233)); ({ const Value t251172[] = {TX(14242)}; invoke(t251171, NM(385), SITE(161234), t251172, uint32_t(1)); }); });
}
// function 151519
Value w17890(const Call& c) { (void)c;   const Value name_102639 = c.fn->held_()[0];  Value k_102641 = c[0]; 
return ({ const bool t251702 = equal(k_102641, name_102639); t251702 ? Value(t251702) : ({ const Value t251701 = ({ const Value t251695 = k_102641; ({ const Value t251696[] = {name_102639}; invoke(t251695, NM(385), SITE(161724), t251696, uint32_t(1)); }); }); !truthy(t251701) ? t251701 : ({ const Value t251697 = regex(TX(14255), ""); ({ const Value t251698[] = {({ const Value t251699 = k_102641; ({ const Value t251700[] = {lengthOf(name_102639, SITE(161725))}; invoke(t251699, NM(237), SITE(161726), t251700, uint32_t(1)); }); })}; invoke(t251697, NM(88), SITE(161727), t251698, uint32_t(1)); }); }); }); });
}
// stop 152240
Value w17958(const Call& c) { (void)c;   const Value S37_102916 = c.fn->held_()[0];  Value t_102924 = c[0]; 
return ({ const Value t252748 = S37_102916; ({ const Value t252749[] = {Value(function(w17959, "", 1, {t_102924}, 2))}; invoke(t252748, NM(21), SITE(162777), t252749, uint32_t(1)); }); });
}
// mix15 152406
Value w17978(const Call& c) { (void)c;     Value l_103032 = c[0]; Value rnd5_103033 = c[1]; 
(void)(l_103032 = ({ Arr* t253022 = array(1); spread(t253022, l_103032); Value{t253022}; }));
{ Value i_103034 = lengthOf(l_103032, SITE(163027));
for (; less(i_103034, Value(1.0), 1); ) {
{
double j_103035 = double(i32(({ Value t253025 = call(rnd5_103033, undefined, nullptr, uint32_t(0)); (num(t253025) * ({ const double t253024 = num(i_103034); i_103034 = Value((t253024 - 1.0)); t253024; })); })) | i32(0.0));
(void)({ const Value t253026 = listed({element(l_103032, j_103035), ({ Value t253031 = l_103032; element(t253031, i_103034); })}); const Value t253027 = listOf(t253026); ({ Value t253029 = l_103032; ({ const Value t253028 = element(t253027, 0.0); put(t253029, i_103034, t253028); t253028; }); }); ({ const Value t253030 = element(t253027, 1.0); put(l_103032, Value(j_103035), t253030); t253030; }); t253026; });
}
} }
return l_103032;
}
// set 152456
Value w17981(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t253043 = c[0]; if (t253043.undef()) t253043 = Value(object()); const Value t253044 = t253043; needObject(t253044); Value level2_103038 = get(t253044, NM(454), SITE(163039)); Value volume_103039 = get(t253044, NM(2400), SITE(163040)); Value mic_103040 = get(t253044, NM(884), SITE(163041)); 
if (!looseEqual(level2_103038, null)) {
(void)({ const Value t253046 = ({ const Value t253045[] = {Value(num(level2_103038)), Value(0.0), Value(1.6)}; call(G.lim6_4903, undefined, t253045, uint32_t(3)); }); set(self, NM(454), t253046, SITE(163042)); t253046; });
}
if (!looseEqual(volume_103039, null)) {
(void)({ const Value t253048 = ({ const Value t253047[] = {Value(num(volume_103039)), Value(0.0), Value(1.6)}; call(G.lim6_4903, undefined, t253047, uint32_t(3)); }); set(self, NM(2400), t253048, SITE(163043)); t253048; });
}
if (!looseEqual(mic_103040, null)) {
(void)({ const Value t253050 = ({ const Value t253049[] = {Value(double(i32(num(mic_103040)) | i32(0.0))), Value(0.0), Value(3.0)}; call(G.lim6_4903, undefined, t253049, uint32_t(3)); }); set(self, NM(884), t253050, SITE(163044)); t253050; });
}
(void)({ const Value t253051 = self; invoke(t253051, NM(396), SITE(163045), nullptr, uint32_t(0)); });
return undefined;
}
// function 153288
Value w18130(const Call& c) { (void)c;     Value a2_103467 = c[0]; 
return get(a2_103467, NM(2540), SITE(164231));
}
// hose 153859
Value w18167(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_103739 = c[0]; Value before2_103740 = c[1]; 
const Value t255118 = get(self, NM(194), SITE(164774)); needObject(t255118); Value k_103741 = get(t255118, NM(87), SITE(164775)); Value X_103742 = get(t255118, NM(122), SITE(164776)); Value g_103743 = get(get(self, NM(194), SITE(164777)), NM(8), SITE(164778)); Value A3_103744 = ({ Value t255119 = G.ART_990; element(t255119, get(self, NM(148), SITE(164779))); }); Value E2_103745 = ({ Value t255121; t255121 = ({ const Value t255122 = get(A3_103744, NM(607), SITE(164780)); if (t255122.none()) goto L255120; element(t255122, 0.0); }); L255120: t255121; });
if ((!truthy(E2_103745) || equal(get(get(self, NM(2069), SITE(164781)), NM(57), SITE(164782)), TX(162)))) {
return undefined;
}
bool tall2_103746 = less(get(E2_103745, NM(8), SITE(164783)), Value(1.6), 1); bool side7_103747 = (!tall2_103746 && ({ Value t255123 = get(E2_103745, NM(7), SITE(164784)); less(t255123, add(get(A3_103744, NM(669), SITE(164785)), Value(0.5)), 1); })); double shake_103748 = (({ double t255124 = std::sin((num(get(self, NM(161), SITE(164786))) * 47.0)); (t255124 * num(get(self, NM(742), SITE(164787)))); }) * 0.5); double r_103750 = Jmax(5.0, (0.17 * num(k_103741)));
if (truthy(({ const Value t255125[] = {get(self, NM(148), SITE(164788))}; call(G.stubs_1877, undefined, t255125, uint32_t(1)); }))) {
{
if (truthy(before2_103740)) {
return undefined;
}
Value l_103762 = ({ const Value t255126[] = {get(self, NM(148), SITE(164789))}; call(G.pipesOf2_1876, undefined, t255126, uint32_t(1)); }); Value m3_103763 = ({ const Value t255127[] = {Value((num(({ Value t255130 = get(element(l_103762, 0.0), NM(7), SITE(164790)); add(t255130, get(({ const Value t255128 = l_103762; ({ const Value t255129[] = {Value((-1.0))}; invoke(t255128, NM(54), SITE(164791), t255129, uint32_t(1)); }); }), NM(7), SITE(164792))); })) / 2.0))}; call(X_103742, undefined, t255127, uint32_t(1)); }); double y2_103764 = (num(g_103743) - (1.36 * num(k_103741))); double b2_103765 = ({ double t255134 = ((({ Value t255133 = get(({ const Value t255131 = l_103762; ({ const Value t255132[] = {Value((-1.0))}; invoke(t255131, NM(54), SITE(164793), t255132, uint32_t(1)); }); }), NM(7), SITE(164794)); (num(t255133) - num(get(element(l_103762, 0.0), NM(7), SITE(164795)))); }) / 2.0) * num(k_103741)); (t255134 + (0.16 * num(k_103741))); });
(void)f18168(Value(function(w18170, "", 0, {x_103739, m3_103763, Value(y2_103764), k_103741, Value(shake_103748)}, 2)), (r_103750 * 1.3), x_103739, k_103741);
(void)({ const Value t255135 = TX(3973); set(x_103739, NM(27), t255135, SITE(164796)); t255135; });
(void)({ const Value t255136 = G.INK8_4927; set(x_103739, NM(185), t255136, SITE(164797)); t255136; });
(void)({ const double t255137 = 1.0; set(x_103739, NM(189), Value(t255137), SITE(164798)); t255137; });
(void)({ const Value t255138 = x_103739; invoke(t255138, NM(186), SITE(164799), nullptr, uint32_t(0)); });
(void)({ const Value t255139 = x_103739; ({ const Value t255140[] = {Value((num(m3_103763) - b2_103765)), Value(y2_103764)}; invoke(t255139, NM(193), SITE(164800), t255140, uint32_t(2)); }); });
(void)({ const Value t255141 = x_103739; ({ const Value t255142[] = {Value((num(m3_103763) - b2_103765)), Value((y2_103764 - (0.06 * num(k_103741))))}; invoke(t255141, NM(192), SITE(164801), t255142, uint32_t(2)); }); });
(void)({ const Value t255143 = x_103739; ({ const Value t255144[] = {Value((num(m3_103763) - (0.14 * num(k_103741)))), Value((y2_103764 - (0.36 * num(k_103741))))}; invoke(t255143, NM(192), SITE(164802), t255144, uint32_t(2)); }); });
(void)({ const Value t255145 = x_103739; ({ const Value t255146[] = {add(m3_103763, Value((0.14 * num(k_103741)))), Value((y2_103764 - (0.36 * num(k_103741))))}; invoke(t255145, NM(192), SITE(164803), t255146, uint32_t(2)); }); });
(void)({ const Value t255147 = x_103739; ({ const Value t255148[] = {add(m3_103763, Value(b2_103765)), Value((y2_103764 - (0.06 * num(k_103741))))}; invoke(t255147, NM(192), SITE(164804), t255148, uint32_t(2)); }); });
(void)({ const Value t255149 = x_103739; ({ const Value t255150[] = {add(m3_103763, Value(b2_103765)), Value(y2_103764)}; invoke(t255149, NM(192), SITE(164805), t255150, uint32_t(2)); }); });
(void)({ const Value t255151 = x_103739; invoke(t255151, NM(191), SITE(164806), nullptr, uint32_t(0)); });
(void)({ const Value t255152 = x_103739; invoke(t255152, NM(188), SITE(164807), nullptr, uint32_t(0)); });
(void)({ const Value t255153 = x_103739; invoke(t255153, NM(190), SITE(164808), nullptr, uint32_t(0)); });
(void)({ const Value t255154 = TX(14330); set(x_103739, NM(27), t255154, SITE(164809)); t255154; });
(void)({ const Value t255155 = x_103739; ({ const Value t255156[] = {Value((num(m3_103763) - b2_103765)), Value((y2_103764 - (0.06 * num(k_103741)))), Value((2.0 * b2_103765)), Value((0.06 * num(k_103741)))}; invoke(t255155, NM(46), SITE(164810), t255156, uint32_t(4)); }); });
return undefined;
}
}
if (equal(Value(side7_103747), before2_103740)) {
return undefined;
}
if (side7_103747) {
{
double d_103766 = (({ Value t255157 = get(E2_103745, NM(7), SITE(164811)); less(t255157, add(get(element(get(A3_103744, NM(592), SITE(164812)), 0.0), NM(165), SITE(164813)), Value(0.62)), 0); }) ? (-1.0) : 1.0); double a3_103767 = ({ Value t255159 = ({ const Value t255158[] = {get(E2_103745, NM(7), SITE(164814))}; call(X_103742, undefined, t255158, uint32_t(1)); }); (num(t255159) - ((0.1 * d_103766) * num(k_103741))); }); double y2_103768 = (num(g_103743) - (num(get(E2_103745, NM(8), SITE(164815))) * num(k_103741)));
(void)f18168(Value(function(w18171, "", 0, {x_103739, Value(a3_103767), Value(d_103766), k_103741, Value(y2_103768), Value(shake_103748), g_103743}, 2)), (r_103750 * 0.85), x_103739, k_103741);
(void)f18169(Value(a3_103767), y2_103768, ((d_103766 > 0.0) ? 0.0 : M_PI), x_103739, k_103741, r_103750);
(void)({ const Value t255160 = TX(13915); set(x_103739, NM(27), t255160, SITE(164816)); t255160; });
(void)({ const Value t255161 = G.INK8_4927; set(x_103739, NM(185), t255161, SITE(164817)); t255161; });
(void)({ const Value t255162 = x_103739; invoke(t255162, NM(186), SITE(164818), nullptr, uint32_t(0)); });
(void)({ const Value t255163 = x_103739; ({ const Value t255164[] = {Value((a3_103767 - (((d_103766 > 0.0) ? 0.5 : (-0.22)) * num(k_103741)))), Value((num(g_103743) - (0.05 * num(k_103741)))), Value((0.28 * num(k_103741))), Value((0.06 * num(k_103741)))}; invoke(t255163, NM(250), SITE(164819), t255164, uint32_t(4)); }); });
(void)({ const Value t255165 = x_103739; invoke(t255165, NM(188), SITE(164820), nullptr, uint32_t(0)); });
(void)({ const Value t255166 = x_103739; invoke(t255166, NM(190), SITE(164821), nullptr, uint32_t(0)); });
return undefined;
}
}
if (tall2_103746) {
{
Value a3_103769 = ({ const Value t255167[] = {get(E2_103745, NM(7), SITE(164822))}; call(X_103742, undefined, t255167, uint32_t(1)); }); double y2_103770 = (num(g_103743) - (num(add(get(E2_103745, NM(8), SITE(164823)), Value(0.14))) * num(k_103741)));
(void)f18168(Value(function(w18172, "", 0, {x_103739, a3_103769, Value(y2_103770), k_103741, Value(shake_103748)}, 2)), (r_103750 * 1.3), x_103739, k_103741);
(void)f18169(a3_103769, y2_103770, ((-M_PI) / 2.0), x_103739, k_103741, r_103750);
return undefined;
}
}
double a2_103752 = ({ Value t255170 = ({ const Value t255168[] = {Value(({ Value t255169 = get(E2_103745, NM(7), SITE(164824)); Jmin(num(t255169), num(get(A3_103744, NM(669), SITE(164825)))); }))}; call(X_103742, undefined, t255168, uint32_t(1)); }); (num(t255170) - (0.1 * num(k_103741))); }); double y_103753 = (num(g_103743) - (num(get(E2_103745, NM(8), SITE(164826))) * num(k_103741))); double b_103754 = (a2_103752 - (0.72 * num(k_103741)));
(void)f18168(Value(function(w18173, "", 0, {x_103739, Value(a2_103752), k_103741, Value(y_103753), Value(b_103754), Value(shake_103748)}, 2)), r_103750, x_103739, k_103741);
(void)({ const Value t255171 = G.STEEL9_4930; set(x_103739, NM(185), t255171, SITE(164827)); t255171; });
(void)({ const double t255172 = Jmax(1.2, (0.035 * num(k_103741))); set(x_103739, NM(189), Value(t255172), SITE(164828)); t255172; });
(void)({ const Value t255173 = x_103739; invoke(t255173, NM(186), SITE(164829), nullptr, uint32_t(0)); });
(void)({ const Value t255174 = x_103739; ({ const Value t255175[] = {Value((a2_103752 - (0.17 * num(k_103741)))), Value((y_103753 + (0.05 * num(k_103741))))}; invoke(t255174, NM(193), SITE(164830), t255175, uint32_t(2)); }); });
(void)({ const Value t255176 = x_103739; ({ const Value t255177[] = {Value((a2_103752 - (0.17 * num(k_103741)))), Value((num(g_103743) - 1.0))}; invoke(t255176, NM(192), SITE(164831), t255177, uint32_t(2)); }); });
(void)({ const Value t255178 = x_103739; ({ const Value t255179[] = {Value((a2_103752 - (0.32 * num(k_103741)))), Value((num(g_103743) - 1.0))}; invoke(t255178, NM(193), SITE(164832), t255179, uint32_t(2)); }); });
(void)({ const Value t255180 = x_103739; ({ const Value t255181[] = {Value((a2_103752 - (0.02 * num(k_103741)))), Value((num(g_103743) - 1.0))}; invoke(t255180, NM(192), SITE(164833), t255181, uint32_t(2)); }); });
(void)({ const Value t255182 = x_103739; invoke(t255182, NM(190), SITE(164834), nullptr, uint32_t(0)); });
(void)f18169(Value(a2_103752), y_103753, 0.0, x_103739, k_103741, r_103750);
return undefined;
}
// function 153927
Value w18171(const Call& c) { (void)c;   const Value x_103739 = c.fn->held_()[0]; const double a3_103767 = num(c.fn->held_()[1]); const double d_103766 = num(c.fn->held_()[2]); const Value k_103741 = c.fn->held_()[3]; const double y2_103768 = num(c.fn->held_()[4]); const double shake_103748 = num(c.fn->held_()[5]); const Value g_103743 = c.fn->held_()[6];   
(void)({ const Value t255229 = x_103739; invoke(t255229, NM(186), SITE(164868), nullptr, uint32_t(0)); });
(void)({ const Value t255230 = x_103739; ({ const Value t255231[] = {Value((a3_103767 - ((0.16 * d_103766) * num(k_103741)))), Value(y2_103768)}; invoke(t255230, NM(193), SITE(164869), t255231, uint32_t(2)); }); });
(void)({ const Value t255232 = x_103739; ({ const Value t255233[] = {Value((a3_103767 - ((0.36 * d_103766) * num(k_103741)))), Value((y2_103768 + shake_103748)), Value((a3_103767 - ((0.36 * d_103766) * num(k_103741)))), Value((num(g_103743) - (0.02 * num(k_103741))))}; invoke(t255232, NM(248), SITE(164870), t255233, uint32_t(4)); }); });
return undefined;
}
// place 154723
Value w18254(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value foot8_104201 = c[0]; Value finish2_104202 = c[1]; Value m3_104203 = c[2]; 
Value K_104204 = get(self, NM(1133), SITE(165934)); const Value t256481 = K_104204; needObject(t256481); Value c2_104205 = get(t256481, NM(167), SITE(165935)); Value box10_104206 = get(t256481, NM(84), SITE(165936)); Value right_104207 = get(t256481, NM(332), SITE(165937)); Value L3_104208 = get(t256481, NM(198), SITE(165938)); Value here3_104209 = get(t256481, NM(158), SITE(165939)); Value s2_104210 = get(t256481, NM(78), SITE(165940)); Value lit7_104211 = get(t256481, NM(231), SITE(165941)); Value yh_104212 = get(t256481, NM(779), SITE(165942)); Value S37_104213 = get(t256481, NM(1812), SITE(165943)); Value snow2_104214 = get(t256481, NM(278), SITE(165944)); double lift6_104215 = (num(foot8_104201) - num(yh_104212)); Value x02_104216 = ({ Value t256483 = get(box10_104206, NM(7), SITE(165945)); add(t256483, Value(({ Value t256482 = get(box10_104206, NM(4), SITE(165946)); (num(t256482) * num(get(K_104204, NM(54), SITE(165947)))); }))); }); Value sc_104217 = Value(function(w18255, "sc", 1, {m3_104203}, 2)); Value PX_104218 = Value(function(w18256, "PX", 2, {x02_104216, s2_104210, sc_104217, m3_104203}, 2)); Value PY_104219 = Value(function(w18257, "PY", 2, {foot8_104201, Value(lift6_104215), sc_104217, m3_104203}, 2)); Value hz_104220 = Value(function(w18258, "hz", 1, {here3_104209}, 2)); Value cover3_104221 = get(K_104204, NM(363), SITE(165948)); Value now4_104222 = get(self, NM(161), SITE(165949)); double warm16_104223 = (truthy(get(S37_104213, NM(357), SITE(165950))) ? 0.58 : 0.46);
Value q8_104224 = Value(function(w18259, "q8", 1, {}, 2)); Value key7_104225 = ({ Value t256493 = add(({ Value t256492 = add(({ Value t256491 = add(({ Value t256490 = add(({ const Value t256489 = ({ const Value t256487 = ({ Arr* t256484 = array(2); spread(t256484, ({ const Value t256485 = L3_104208; ({ const Value t256486[] = {listed({Value(140.0), Value(140.0), Value(140.0)})}; invoke(t256485, NM(302), SITE(165951), t256486, uint32_t(1)); }); })); spread(t256484, get(L3_104208, NM(308), SITE(165952))); Value{t256484}; }); ({ const Value t256488[] = {q8_104224}; invoke(t256487, NM(16), SITE(165953), t256488, uint32_t(1)); }); }); invoke(t256489, NM(17), SITE(165954), nullptr, uint32_t(0)); }), TX(50)); add(t256490, Value(Jround((num(lit7_104211) * 12.0)))); }), TX(50)); add(t256491, Value(Jround((num(cover3_104221) * 10.0)))); }), TX(50)); add(t256492, Value(Jround((num(f18258(Value(0.0), here3_104209)) * 30.0)))); }), TX(50)); add(t256493, Value(Jround((num(f18258(Value(60.0), here3_104209)) * 30.0)))); });
if ((!equal(get(self, NM(3890), SITE(165955)), key7_104225) || !equal(get(self, NM(3891), SITE(165956)), S37_104213))) {
{
(void)({ const Value t256494 = key7_104225; set(self, NM(3890), t256494, SITE(165957)); t256494; });
(void)({ const Value t256495 = S37_104213; set(self, NM(3891), t256495, SITE(165958)); t256495; });
(void)({ const Value t256496 = construct(global(NM(428), SITE(165959)), nullptr, uint32_t(0)); set(self, NM(3892), t256496, SITE(165960)); t256496; });
}
}
Value I2_104226 = get(self, NM(3892), SITE(165961));
(void)({ const Value t256497 = made(SHAPE(2469), {PX_104218, PY_104219, sc_104217, m3_104203, foot8_104201, hz_104220}); set(self, NM(797), t256497, SITE(165962)); t256497; });
if (truthy(get(S37_104213, NM(284), SITE(165963)))) {
(void)({ const Value t256498 = self; ({ const Value t256499[] = {PX_104218, PY_104219, m3_104203, foot8_104201}; invoke(t256498, NM(3893), SITE(165964), t256499, uint32_t(4)); }); });
}
{
Value wide4_104257 = ({ const Value t256500 = get(S37_104213, NM(331), SITE(165965)); truthy(t256500) ? t256500 : Value(12.1); }); double y12_104258 = f18257(Value(0.0), wide4_104257, foot8_104201, lift6_104215, sc_104217, m3_104203); Value g_104259 = ({ const Value t256501 = c2_104205; ({ const Value t256502[] = {Value(0.0), Value(y12_104258), Value(0.0), foot8_104201}; invoke(t256501, NM(300), SITE(165966), t256502, uint32_t(4)); }); });
(void)({ const Value t256503 = g_104259; ({ const Value t256504[] = {Value(0.0), f18262(wide4_104257, L3_104208, S37_104213, lit7_104211, cover3_104221, snow2_104214, hz_104220, here3_104209)}; invoke(t256503, NM(45), SITE(165967), t256504, uint32_t(2)); }); });
(void)({ const Value t256505 = g_104259; ({ const Value t256506[] = {Value(1.0), f18262(Value(0.0), L3_104208, S37_104213, lit7_104211, cover3_104221, snow2_104214, hz_104220, here3_104209)}; invoke(t256505, NM(45), SITE(165968), t256506, uint32_t(2)); }); });
(void)({ const Value t256507 = g_104259; set(c2_104205, NM(27), t256507, SITE(165969)); t256507; });
(void)({ const Value t256508 = c2_104205; ({ const Value t256509[] = {get(box10_104206, NM(7), SITE(165970)), Value(y12_104258), get(box10_104206, NM(4), SITE(165971)), Value(((num(foot8_104201) - y12_104258) + 1.0))}; invoke(t256508, NM(46), SITE(165972), t256509, uint32_t(4)); }); });
}
double far7_104229 = f18255(Value(60.0), m3_104203); double n0_104230 = (std::floor(({ double t256510 = (num(s2_104210) - ((num(x02_104216) - num(get(box10_104206, NM(7), SITE(165973)))) / far7_104229)); (t256510 / G.G11_3687); })) - 1.0); double n12_104231 = std::ceil(({ Value t256511 = add(s2_104210, Value(((num(right_104207) - num(x02_104216)) / far7_104229))); (num(t256511) / G.G11_3687); })); Value P16_104232 = Value(array());
{ double n3_104263 = n0_104230;
for (; (n3_104263 <= n12_104231); (n3_104263 = (n3_104263 + 1.0))) {
{
Value q2_104264 = ({ const Value t256513 = self; ({ const Value t256514[] = {Value(n3_104263), finish2_104202}; invoke(t256513, NM(1851), SITE(165974), t256514, uint32_t(2)); }); });
if (truthy(lengthOf(get(q2_104264, NM(210), SITE(165975)), SITE(165976)))) {
(void)({ const Value t256515 = P16_104232; ({ const Value t256516[] = {q2_104264}; invoke(t256515, NM(2), SITE(165977), t256516, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t256519 = ({ const Value t256517 = P16_104232; ({ const Value t256518[] = {Value(function(w18263, "", 1, {}, 2))}; invoke(t256517, NM(506), SITE(165978), t256518, uint32_t(1)); }); }); set(self, NM(81), t256519, SITE(165979)); t256519; });
(void)({ const Value t256520 = Value(function(w18264, "", 3, {I2_104226, hz_104220, L3_104208, lit7_104211, Value(warm16_104223), cover3_104221, snow2_104214, here3_104209}, 2)); set(self, NM(318), t256520, SITE(165980)); t256520; });
double thin2_104233 = (0.65 + (0.4 * num(({ const Value t256521[] = {Value(((16.0 - num(m3_104203)) / 7.0))}; call(G.clamp4_256, undefined, t256521, uint32_t(1)); })))); Value at15_104234 = ({ const Value t256522 = P16_104232; ({ const Value t256523[] = {Value(function(w18265, "", 0, {}, 2))}; invoke(t256522, NM(16), SITE(165981), t256523, uint32_t(1)); }); }); Value fk_104235 = ({ const Value t256524 = P16_104232; ({ const Value t256525[] = {Value(function(w18266, "", 0, {}, 2))}; invoke(t256524, NM(16), SITE(165982), t256525, uint32_t(1)); }); }); double w_104236 = Jmin(64.0, Jmax(16.0, (std::ceil((({ double t256527 = (1.1 * num(m3_104203)); (t256527 * num(({ const Value t256526 = get(global(NM(2261), SITE(165983)), NM(698), SITE(165984)); truthy(t256526) ? t256526 : Value(1.0); }))); }) / 8.0)) * 8.0))); Value q__104237 = Value(function(w18267, "q_", 1, {}, 2)); double li_104238 = (Jround((num(lit7_104211) * 10.0)) / 10.0); Value sheet10_104239 = (truthy(({ const Value t256537 = P16_104232; ({ const Value t256538[] = {Value(function(w18268, "", 1, {}, 2))}; invoke(t256537, NM(56), SITE(165992), t256538, uint32_t(1)); }); })) ? ({ Value t256535 = Value(function(w18269, "", 1, {L3_104208, Value(warm16_104223), Value(li_104238), hz_104220, here3_104209}, 2)); Value t256536 = ({ const Value t256528 = global(NM(2670), SITE(165985)); ({ const Value t256529[] = {listed({Value(w_104236), ({ const Value t256530 = listed({listed({Value(255.0), Value(255.0), Value(255.0)}), listed({Value(60.0), Value(60.0), Value(60.0)})}); ({ const Value t256531[] = {Value(function(w18270, "", 1, {L3_104208, q__104237}, 2))}; invoke(t256530, NM(16), SITE(165986), t256531, uint32_t(1)); }); }), ({ const Value t256532 = get(L3_104208, NM(308), SITE(165987)); ({ const Value t256533[] = {q__104237}; invoke(t256532, NM(16), SITE(165988), t256533, uint32_t(1)); }); }), Value(li_104238), ({ const Value t256534 = get(S37_104213, NM(357), SITE(165989)); truthy(t256534) ? t256534 : Value(0.0); })})}; invoke(t256528, NM(2671), SITE(165990), t256529, uint32_t(1)); }); }); f4130(t256535, t256536, w_104236, get(S37_104213, NM(164), SITE(165991))); }) : null); Value hop2_104240 = ({ const Value t256539[] = {({ const Value t256540 = get(self, NM(684), SITE(165993)); truthy(t256540) ? t256540 : Value(0.0); }), Value(0.4), Value(1.0)}; call(G.ease_259, undefined, t256539, uint32_t(3)); });
for (Walk t256541(row({50.0, 40.0, 30.0, 22.0, 17.0, 13.0, 10.0, 8.0, 6.2, 5.0, 4.0, 3.0, 2.2, 1.5, 0.9, 0.3, -9.0})); t256541.next();) { Value to2_104273 = t256541.now();
{ double j_104274 = 0.0;
for (; ({ double t256543 = j_104274; less(Value(t256543), lengthOf(P16_104232, SITE(165994)), 0); }); (j_104274 = (j_104274 + 1.0))) {
{
Value l_104275 = get(element(P16_104232, j_104274), NM(210), SITE(165995)); Value F7_104276 = get(element(P16_104232, j_104274), NM(164), SITE(165996));
Value i_104277 = element(at15_104234, j_104274); Value e_104278 = element(fk_104235, j_104274); Value col_104279 = null; bool open11_104280 = false;
{ for (; ; ) {
{
Value f3_104281 = element(l_104275, i_104277); Value q2_104282 = element(F7_104276, e_104278); bool a1_104283 = (!equal(f3_104281, ({ 0.0; undefined; })) && less(get(f3_104281, NM(253), SITE(165997)), to2_104273, 3)); bool b1_104284 = (!equal(q2_104282, ({ 0.0; undefined; })) && less(element(q2_104282, 1.0), to2_104273, 3));
if ((!a1_104283 && !b1_104284)) {
break;
}
if ((a1_104283 && !(b1_104284 && ({ Value t256545 = element(q2_104282, 1.0); less(t256545, get(f3_104281, NM(253), SITE(165998)), 1); })))) {
{
(i_104277 = Value((num(i_104277) + 1.0)));
Value p_104299 = get(f3_104281, NM(259), SITE(165999)); double z_104300 = f18255(get(f3_104281, NM(253), SITE(166000)), m3_104203);
if ((({ Value t256546 = get(f3_104281, NM(261), SITE(166001)); !equal(t256546, ({ 0.0; undefined; })); }) && (({ Value t256547 = add(x02_104216, Value(((num(get(f3_104281, NM(261), SITE(166002))) - num(s2_104210)) * z_104300))); less(t256547, Value((num(get(box10_104206, NM(7), SITE(166003))) - 40.0)), 0); }) || ({ Value t256548 = add(x02_104216, Value(((num(get(f3_104281, NM(260), SITE(166004))) - num(s2_104210)) * z_104300))); less(t256548, add(right_104207, Value(40.0)), 1); })))) {
continue;
}
if (({ Value t256549 = get(f3_104281, NM(2317), SITE(166005)); equal(t256549, ({ 0.0; undefined; })); })) {
{
const Value t256550 = listOf(p_104299); Value p0_104310 = element(t256550, 0.0); Value p1_104311 = element(t256550, 1.0); Value p2_104312 = element(t256550, 2.0); Value p3_104313 = element(t256550, 3.0);
(void)({ const double t256554 = (({ Value t256551 = element(p0_104310, 0.0); Value t256552 = element(p1_104311, 0.0); Value t256553 = element(p2_104312, 0.0); Jmax(Jmax(Jmax(num(t256551), num(t256552)), num(t256553)), num(element(p3_104313, 0.0))); }) + 1.0); set(f3_104281, NM(261), Value(t256554), SITE(166006)); t256554; });
(void)({ const double t256558 = (({ Value t256555 = element(p0_104310, 0.0); Value t256556 = element(p1_104311, 0.0); Value t256557 = element(p2_104312, 0.0); Jmin(Jmin(Jmin(num(t256555), num(t256556)), num(t256557)), num(element(p3_104313, 0.0))); }) - 1.0); set(f3_104281, NM(260), Value(t256558), SITE(166007)); t256558; });
(void)({ const double t256560 = (({ Value t256559 = get(f3_104281, NM(261), SITE(166008)); (num(t256559) - num(get(f3_104281, NM(260), SITE(166009)))); }) - 2.0); set(f3_104281, NM(2317), Value(t256560), SITE(166010)); t256560; });
(void)({ const double t256568 = ({ double t256567 = ({ Value t256561 = element(p0_104310, 1.0); Value t256562 = element(p1_104311, 1.0); Value t256563 = element(p2_104312, 1.0); Jmax(Jmax(Jmax(num(t256561), num(t256562)), num(t256563)), num(element(p3_104313, 1.0))); }); (t256567 - ({ Value t256564 = element(p0_104310, 1.0); Value t256565 = element(p1_104311, 1.0); Value t256566 = element(p2_104312, 1.0); Jmin(Jmin(Jmin(num(t256564), num(t256565)), num(t256566)), num(element(p3_104313, 1.0))); })); }); set(f3_104281, NM(3894), Value(t256568), SITE(166011)); t256568; });
(void)({ const bool t256572 = ((({ Value t256569 = element(p0_104310, 2.0); equal(t256569, element(p1_104311, 2.0)); }) && ({ Value t256570 = element(p1_104311, 2.0); equal(t256570, element(p2_104312, 2.0)); })) && ({ Value t256571 = element(p2_104312, 2.0); equal(t256571, element(p3_104313, 2.0)); })); set(f3_104281, NM(577), Value(t256572), SITE(166012)); t256572; });
}
}
if (truthy(({ const Value t256575 = ({ const Value t256573 = get(f3_104281, NM(577), SITE(166013)); !truthy(t256573) ? t256573 : Value((((num(get(f3_104281, NM(2317), SITE(166014))) * z_104300) < thin2_104233) || ((num(get(f3_104281, NM(3894), SITE(166015))) * z_104300) < thin2_104233))); }); truthy(t256575) ? t256575 : Value(((num(({ Value t256574 = get(f3_104281, NM(2317), SITE(166016)); add(t256574, get(f3_104281, NM(3894), SITE(166017))); })) * z_104300) < (1.85 * thin2_104233))); }))) {
continue;
}
Value a2_104301 = ({ Value t256576 = element(element(p_104299, 0.0), 0.0); f18256(t256576, element(element(p_104299, 0.0), 2.0), x02_104216, s2_104210, sc_104217, m3_104203); }); Value b_104302 = ({ Value t256577 = element(element(p_104299, 1.0), 0.0); f18256(t256577, element(element(p_104299, 1.0), 2.0), x02_104216, s2_104210, sc_104217, m3_104203); }); Value g_104303 = ({ Value t256578 = element(element(p_104299, 2.0), 0.0); f18256(t256578, element(element(p_104299, 2.0), 2.0), x02_104216, s2_104210, sc_104217, m3_104203); }); Value h5_104304 = ({ Value t256579 = element(element(p_104299, 3.0), 0.0); f18256(t256579, element(element(p_104299, 3.0), 2.0), x02_104216, s2_104210, sc_104217, m3_104203); });
if ((((((less(a2_104301, get(box10_104206, NM(7), SITE(166018)), 0) && less(b_104302, get(box10_104206, NM(7), SITE(166019)), 0)) && less(g_104303, get(box10_104206, NM(7), SITE(166020)), 0)) && less(h5_104304, get(box10_104206, NM(7), SITE(166021)), 0)) || (((less(a2_104301, right_104207, 1) && less(b_104302, right_104207, 1)) && less(g_104303, right_104207, 1)) && less(h5_104304, right_104207, 1))) || (({ double t256581 = ({ double t256580 = std::fabs((num(a2_104301) - num(b_104302))); (t256580 + std::fabs((num(b_104302) - num(g_104303)))); }); (t256581 + std::fabs((num(g_104303) - num(h5_104304)))); }) < 0.3))) {
continue;
}
Value k_104305 = ({ Value t256582 = get(f3_104281, NM(167), SITE(166022)); double t256583 = f18261(get(f3_104281, NM(253), SITE(166023))); Value t256584 = get(f3_104281, NM(87), SITE(166024)); f18260(t256582, t256583, t256584, get(f3_104281, NM(160), SITE(166025)), I2_104226, hz_104220, L3_104208, lit7_104211, warm16_104223, cover3_104221, snow2_104214, here3_104209); });
if (!equal(k_104305, col_104279)) {
{
if (open11_104280) {
(void)({ const Value t256585 = c2_104205; invoke(t256585, NM(188), SITE(166026), nullptr, uint32_t(0)); });
}
(void)({ const Value t256586 = (col_104279 = k_104305); set(c2_104205, NM(27), t256586, SITE(166027)); t256586; });
(void)({ const Value t256587 = c2_104205; invoke(t256587, NM(186), SITE(166028), nullptr, uint32_t(0)); });
(void)(open11_104280 = true);
}
}
if (truthy(get(f3_104281, NM(150), SITE(166029)))) {
{
double r_104314 = ((num(b_104302) - num(a2_104301)) / 2.0); double y2_104315 = ({ double t256589 = (num(({ Value t256588 = element(element(p_104299, 0.0), 1.0); add(t256588, element(element(p_104299, 2.0), 1.0)); })) / 2.0); f18257(Value(t256589), get(f3_104281, NM(253), SITE(166030)), foot8_104201, lift6_104215, sc_104217, m3_104203); });
(void)({ const Value t256590 = c2_104205; ({ const Value t256591[] = {b_104302, Value(y2_104315)}; invoke(t256590, NM(193), SITE(166031), t256591, uint32_t(2)); }); });
(void)({ const Value t256592 = c2_104205; ({ const Value t256593[] = {add(a2_104301, Value(r_104314)), Value(y2_104315), Value(Jmax(0.3, r_104314)), Value(0.0), Value(G.TAU66_4938)}; invoke(t256592, NM(202), SITE(166032), t256593, uint32_t(5)); }); });
continue;
}
}
double ya_104306 = ({ Value t256594 = element(element(p_104299, 0.0), 1.0); f18257(t256594, element(element(p_104299, 0.0), 2.0), foot8_104201, lift6_104215, sc_104217, m3_104203); }); double yb_104307 = ({ Value t256595 = element(element(p_104299, 1.0), 1.0); f18257(t256595, element(element(p_104299, 1.0), 2.0), foot8_104201, lift6_104215, sc_104217, m3_104203); }); double yg_104308 = ({ Value t256596 = element(element(p_104299, 2.0), 1.0); f18257(t256596, element(element(p_104299, 2.0), 2.0), foot8_104201, lift6_104215, sc_104217, m3_104203); }); double yh2_104309 = ({ Value t256597 = element(element(p_104299, 3.0), 1.0); f18257(t256597, element(element(p_104299, 3.0), 2.0), foot8_104201, lift6_104215, sc_104217, m3_104203); });
(void)({ const Value t256598[] = {c2_104205, a2_104301, Value(ya_104306), b_104302, Value(yb_104307), g_104303, Value(yg_104308), h5_104304, Value(yh2_104309)}; call(G.four2_4949, undefined, t256598, uint32_t(9)); });
continue;
}
}
(e_104278 = Value((num(e_104278) + 1.0)));
const Value t256599 = listOf(q2_104282); Value X_104285 = element(t256599, 0.0); Value d_104286 = element(t256599, 1.0); Value y_104287 = element(t256599, 2.0); Value who3_104288 = element(t256599, 3.0); Value die2_104289 = element(t256599, 4.0); Value h4_104290 = element(t256599, 5.0); Value sit2_104291 = element(t256599, 6.0); Value a__104292 = ({ const Value t256600[] = {Value(({ Value t256601 = get(self, NM(2906), SITE(166033)); (num(t256601) - (num(h4_104290) * 0.98)); })), Value(0.0), Value(0.06)}; call(G.ease_259, undefined, t256600, uint32_t(3)); }); Value x_104293 = f18256(X_104285, d_104286, x02_104216, s2_104210, sc_104217, m3_104203);
if (((less(a__104292, Value(0.02), 2) || less(x_104293, Value((num(get(box10_104206, NM(7), SITE(166034))) - 20.0)), 0)) || less(x_104293, add(right_104207, Value(20.0)), 1))) {
continue;
}
if (open11_104280) {
{
(void)({ const Value t256602 = c2_104205; invoke(t256602, NM(188), SITE(166035), nullptr, uint32_t(0)); });
(void)(open11_104280 = false);
(void)(col_104279 = null);
}
}
double fr_104294 = f4129(now4_104222, die2_104289, ({ const Value t256603 = get(self, NM(684), SITE(166036)); truthy(t256603) ? t256603 : Value(0.0); })); double u_104295 = f18255(d_104286, m3_104203); double up6_104296 = (truthy(fr_104294) ? ({ double t256604 = ((std::fabs(std::sin(num(add(Value((num(now4_104222) * (3.0 + (2.0 * num(h4_104290))))), X_104285)))) * 0.1) * num(hop2_104240)); (t256604 - (truthy(sit2_104291) ? 0.0 : (num(y_104287) * 0.8))); }) : 0.0); double W1_104297 = ((1.1 * u_104295) * num(a__104292)); double y12_104298 = f18257(add((truthy(sit2_104291) ? Value((num(y_104287) - 0.46)) : y_104287), Value(up6_104296)), d_104286, foot8_104201, lift6_104215, sc_104217, m3_104203);
(void)({ const Value t256605 = c2_104205; ({ const Value t256606[] = {sheet10_104239, Value((num(who3_104288) * w_104236)), Value(((fr_104294 * 2.0) * w_104236)), Value(w_104236), Value((2.0 * w_104236)), Value((num(x_104293) - (W1_104297 / 2.0))), Value((y12_104298 - (2.0 * W1_104297))), Value(W1_104297), Value((2.0 * W1_104297))}; invoke(t256605, NM(47), SITE(166037), t256606, uint32_t(9)); }); });
}
} }
if (open11_104280) {
(void)({ const Value t256607 = c2_104205; invoke(t256607, NM(188), SITE(166038), nullptr, uint32_t(0)); });
}
(void)({ double t256609 = j_104274; ({ const Value t256608 = i_104277; put(at15_104234, Value(t256609), t256608); t256608; }); });
(void)({ double t256611 = j_104274; ({ const Value t256610 = e_104278; put(fk_104235, Value(t256611), t256610); t256610; }); });
}
} }
}
if (truthy(({ Value t256613; t256613 = ({ const Value t256614 = get(self, NM(590), SITE(166039)); if (t256614.none()) goto L256612; get(t256614, NM(1824), SITE(166040)); }); L256612: t256613; }))) {
(void)({ const Value t256615 = self; ({ const Value t256616[] = {c2_104205, Value(1.0)}; invoke(t256615, NM(1533), SITE(166041), t256616, uint32_t(2)); }); });
}
for (Walk t256617(P16_104232); t256617.next();) { Value q2_104316 = t256617.now();
for (Walk t256618(get(q2_104316, NM(1829), SITE(166042))); t256618.next();) { Value e_104317 = t256618.now();
{
Value x_104318 = ({ Value t256619 = get(e_104317, NM(122), SITE(166043)); f18256(t256619, get(e_104317, NM(253), SITE(166044)), x02_104216, s2_104210, sc_104217, m3_104203); });
if ((less(x_104318, Value((num(get(box10_104206, NM(7), SITE(166045))) - 90.0)), 0) || less(x_104318, add(right_104207, Value(90.0)), 1))) {
continue;
}
for (Walk t256620(({ const Value t256622[] = {e_104317, now4_104222, ({ const Value t256623 = get(here3_104209, NM(307), SITE(166046)); truthy(t256623) ? t256623 : Value(0.0); })}; call(G.puffs3_3710, undefined, t256622, uint32_t(3)); })); t256620.next();) { const Value t256621 = listOf(t256620.now()); Value dx_104319 = element(t256621, 0.0); Value y_104320 = element(t256621, 1.0); Value r_104321 = element(t256621, 2.0); Value a2_104322 = element(t256621, 3.0);
(void)({ Value t256627 = add(x_104318, Value((num(dx_104319) * f18255(get(e_104317, NM(253), SITE(166047)), m3_104203)))); double t256628 = f18257(y_104320, get(e_104317, NM(253), SITE(166048)), foot8_104201, lift6_104215, sc_104217, m3_104203); double t256629 = (num(r_104321) * f18255(get(e_104317, NM(253), SITE(166049)), m3_104203)); double t256630 = (num(r_104321) * f18255(get(e_104317, NM(253), SITE(166050)), m3_104203)); f1857(c2_104205, t256627, Value(t256628), Value(t256629), Value(t256630), ({ const Value t256624[] = {({ const Value t256625 = L3_104208; ({ const Value t256626[] = {get(e_104317, NM(167), SITE(166051))}; invoke(t256625, NM(302), SITE(166052), t256626, uint32_t(1)); }); }), get(e_104317, NM(167), SITE(166053)), Value((0.1 * num(lit7_104211)))}; call(G.mixc2_1916, undefined, t256624, uint32_t(3)); }), a2_104322); });
}
}
}
}
(void)({ const Value t256631 = Value(array()); set(self, NM(3889), t256631, SITE(166054)); t256631; });
(void)({ const Value t256632 = Value(array()); set(self, NM(542), t256632, SITE(166055)); t256632; });
for (Walk t256633(P16_104232); t256633.next();) { Value q2_104323 = t256633.now();
for (Walk t256634(get(q2_104323, NM(293), SITE(166056))); t256634.next();) { Value e_104324 = t256634.now();
{
Value x_104325 = ({ Value t256635 = get(e_104324, NM(122), SITE(166057)); f18256(t256635, get(e_104324, NM(253), SITE(166058)), x02_104216, s2_104210, sc_104217, m3_104203); });
if ((less(x_104325, Value((num(get(box10_104206, NM(7), SITE(166059))) - 40.0)), 1) && less(x_104325, add(right_104207, Value(40.0)), 0))) {
(void)({ const Value t256636 = (truthy(get(e_104324, NM(102), SITE(166062))) ? get(self, NM(542), SITE(166060)) : get(self, NM(3889), SITE(166061))); ({ const Value t256637[] = {listed({x_104325, Value(({ Value t256638 = get(e_104324, NM(8), SITE(166063)); f18257(t256638, get(e_104324, NM(253), SITE(166064)), foot8_104201, lift6_104215, sc_104217, m3_104203); })), e_104324})}; invoke(t256636, NM(2), SITE(166065), t256637, uint32_t(1)); }); });
}
}
}
}
if (truthy(get(S37_104213, NM(284), SITE(166066)))) {
{
for (Walk t256639(get(self, NM(3889), SITE(166067))); t256639.next();) { const Value t256640 = listOf(t256639.now()); Value x_104326 = element(t256640, 0.0); Value y_104327 = element(t256640, 1.0); Value e_104328 = element(t256640, 2.0);
if (truthy(({ Value t256642; t256642 = ({ const Value t256643 = get(e_104328, NM(1654), SITE(166068)); if (t256643.none()) goto L256641; get(t256643, NM(301), SITE(166069)); }); L256641: t256642; }))) {
{
double d_104329 = (num(m3_104203) * 0.5);
(void)({ const Value t256645 = ({ const Value t256644[] = {listed({Value(238.0), Value(246.0), Value(240.0)})}; call(G.css2_1915, undefined, t256644, uint32_t(1)); }); set(c2_104205, NM(27), t256645, SITE(166070)); t256645; });
(void)({ const Value t256646 = c2_104205; ({ const Value t256647[] = {Value((num(x_104326) - (1.5 * num(m3_104203)))), Value((num(y_104327) - (0.06 * num(m3_104203)))), Value((3.0 * num(m3_104203))), Value(Jmax(1.2, (0.1 * num(m3_104203))))}; invoke(t256646, NM(46), SITE(166071), t256647, uint32_t(4)); }); });
(void)({ double t256650 = (2.4 * num(m3_104203)); f1857(c2_104205, x_104326, y_104327, Value(t256650), Value(d_104329), ({ const Value t256648 = get(e_104328, NM(167), SITE(166072)); ({ const Value t256649[] = {Value(function(w18271, "", 1, {}, 2))}; invoke(t256648, NM(16), SITE(166073), t256649, uint32_t(1)); }); }), Value(0.3)); });
}
}
}
}
}
if (less(lit7_104211, Value(0.04), 1)) {
for (Walk t256651(get(self, NM(542), SITE(166074))); t256651.next();) { const Value t256652 = listOf(t256651.now()); Value x_104331 = element(t256652, 0.0); Value y_104332 = element(t256652, 1.0); Value e_104333 = element(t256652, 2.0);
(void)({ double t256655 = ((num(get(e_104333, NM(165), SITE(166075))) * num(m3_104203)) * 1.1); double t256656 = ((num(get(e_104333, NM(165), SITE(166076))) * num(m3_104203)) * 0.7); Value t256657 = ({ const Value t256653 = get(e_104333, NM(167), SITE(166077)); ({ const Value t256654[] = {Value(function(w18272, "", 1, {}, 2))}; invoke(t256653, NM(16), SITE(166078), t256654, uint32_t(1)); }); }); f1857(c2_104205, x_104331, y_104332, Value(t256655), Value(t256656), t256657, Value((((0.34 * num(get(e_104333, NM(134), SITE(166079)))) * num(lit7_104211)) * 2.0))); });
}
}
return undefined;
}
// three 156026
Value w18379(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(((!!truthy(get(get(self, NM(206), SITE(167699)), NM(1762), SITE(167700))) && !truthy(get(self, NM(3631), SITE(167701)))) && !truthy(get(self, NM(1680), SITE(167702)))));
}
// level2 156691
Value w18456(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value x_105061 = c.fn->held_()[0]; const Value FUEL0_105105 = c.fn->held_()[1]; const Value t_105060 = c.fn->held_()[2];  Value X_105224 = c[0]; Value Y_105225 = c[1]; 
Value W9_105226 = get(({ const Value t259759 = x_105061; ({ const Value t259760[] = {FUEL0_105105}; invoke(t259759, NM(28), SITE(169584), t259760, uint32_t(1)); }); }), NM(29), SITE(169585));
(void)({ const Value t259761 = TX(14457); set(x_105061, NM(27), t259761, SITE(169586)); t259761; });
(void)({ const Value t259762 = x_105061; ({ const Value t259763[] = {X_105224, add(Y_105225, Value(4.0)), W9_105226, Value(2.5)}; invoke(t259762, NM(46), SITE(169587), t259763, uint32_t(4)); }); });
(void)({ const Value t259764 = TX(12); set(x_105061, NM(27), t259764, SITE(169588)); t259764; });
(void)({ const Value t259765 = x_105061; ({ const Value t259766[] = {X_105224, add(Y_105225, Value(4.0)), Value((num(W9_105226) * num(({ const Value t259767[] = {Value(({ Value t259769 = get(t_105060, NM(2449), SITE(169589)); (num(t259769) / num(({ const Value t259768 = get(self, NM(552), SITE(169590)); truthy(t259768) ? t259768 : get(t_105060, NM(2449), SITE(169591)); }))); }))}; call(G.clamp27_4994, undefined, t259767, uint32_t(1)); })))), Value(2.5)}; invoke(t259765, NM(46), SITE(169592), t259766, uint32_t(4)); }); });
return undefined;
}
// filling 156697
Value f18457(Value X_105227, double Y_105228, Value x_105061, Box* fuel2_105104, Box* level2_105106) { Globals& G = *now_; 
(void)({ const Value t259770 = TX(12); set(x_105061, NM(27), t259770, SITE(169593)); t259770; });
(void)({ const Value t259771[] = {x_105061, fuel2_105104->v, X_105227, Value(Y_105228)}; call(G.ink_50, undefined, t259771, uint32_t(4)); });
(void)({ const Value t259772[] = {X_105227, Value(Y_105228)}; call(level2_105106->v, undefined, t259772, uint32_t(2)); });
return undefined;
}
// function 156768
Value w18464(const Call& c) { Globals& G = *now_; (void)c;   const Value x_105061 = c.fn->held_()[0]; Box* X_105246 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double y_105083 = num(c.fn->held_()[2]); const Value soft9_105086 = c.fn->held_()[3]; const double tight2_105243 = num(c.fn->held_()[4]);  Value q2_105250 = c[0]; 
(void)({ const Value t259811[] = {x_105061, q2_105250, X_105246->v, Value((y_105083 + 18.0)), Value(17.5), soft9_105086}; call(G.figure_97, undefined, t259811, uint32_t(6)); });
(void)(X_105246->v = ({ Value t259812 = X_105246->v; add(t259812, Value(f18461(q2_105250, tight2_105243))); }));
return undefined;
}
// function 157332
Value w18521(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t260297 = self; invoke(t260297, NM(984), SITE(169979), nullptr, uint32_t(0)); });
}
// seasonOf 158340
Value w18619(const Call& c) { Globals& G = *now_; (void)c;     Value week2_105866 = c[0]; 
Value d_105867 = ({ const Value t261326[] = {week2_105866}; call(G.yearDay_5041, undefined, t261326, uint32_t(1)); });
return (less(d_105867, Value(316.0), 3) ? TX(4146) : (less(d_105867, Value(152.0), 0) ? TX(4147) : (less(d_105867, Value(244.0), 0) ? TX(4148) : TX(4144))));
}
// act 158863
Value w18636(const Call& c) { (void)c;     Value x_105884 = c[0]; Value k_105885 = c[1]; 
(void)({ Value t261339 = get(x_105884, NM(208), SITE(170949)); ({ const double t261338 = (equal(k_105885, TX(14614)) ? 1.0 : 0.0); set(t261339, NM(768), Value(t261338), SITE(170950)); t261338; }); });
return undefined;
}
// lines 159418
Value w18806(const Call& c) { (void)c;     Value x_106039 = c[0]; 
return listed({listed({TX(2543), TX(15276), TX(15277)}), listed({TX(2543), TX(15278), TX(15279)}), listed({TX(2), TX(15280)}), listed({TX(2), TX(15281)}), listed({TX(14627), TX(15282), TX(15283)}), listed({TX(15284), TX(15285), TX(15283)}), listed({TX(3407), TX(15286), TX(15287)}), listed({TX(345), TX(15288)}), listed({TX(2), TX(15289)}), listed({TX(14796), TX(15290), TX(15291)}), listed({TX(14792), TX(15292), TX(4166)}), listed({TX(345), TX(15293), TX(3061)}), listed({TX(2), TX(15294), TX(15295)}), listed({TX(345), TX(15296)}), listed({TX(2544), TX(15297), TX(15298)}), listed({TX(2545), TX(15299), TX(3060)}), listed({TX(2545), TX(15300), TX(3060)}), listed({TX(2), TX(15301)}), listed({TX(345), TX(15293), TX(15302)}), listed({TX(14627), TX(15303), TX(15304)})});
}
// ready6 160356
Value w19003(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106338 = c[0]; Value car3_106339 = c[1]; 
return Value((((((({ Value t261839 = get(car3_106339, NM(585), SITE(171502)); less(t261839, ({ const Value t261838[] = {s2_106338}; call(G.stamp2_5192, undefined, t261838, uint32_t(1)); }), 2); }) && !truthy(get(car3_106339, NM(1997), SITE(171503)))) && less(get(car3_106339, NM(1919), SITE(171504)), Value(0.0), 1)) && less(get(car3_106339, NM(1926), SITE(171505)), Value(0.0), 1)) && less(get(car3_106339, NM(2001), SITE(171506)), Value(0.0), 1)) && less(get(car3_106339, NM(6), SITE(171507)), Value(25.0), 1)));
}
// labour 160469
Value w19031(const Call& c) { (void)c;     Value car3_106388 = c[0]; 
return Value((less(({ const Value t261932 = get(car3_106388, NM(2053), SITE(171563)); truthy(t261932) ? t261932 : Value(0.0); }), Value(70.0), 3) ? 0.75 : (less(({ const Value t261931 = get(car3_106388, NM(2053), SITE(171562)); truthy(t261931) ? t261931 : Value(0.0); }), Value(45.0), 3) ? 0.85 : 1.0)));
}
// function 160727
Value w19063(const Call& c) { Globals& G = *now_; (void)c;     Value q2_106434 = c[0]; 
return ({ const bool t262035 = equal(get(q2_106434, NM(87), SITE(171635)), TX(1572)); t262035 ? Value(t262035) : ({ const Value t262033 = G.TWOSEATS_5241; ({ const Value t262034[] = {get(q2_106434, NM(148), SITE(171636))}; invoke(t262033, NM(311), SITE(171637), t262034, uint32_t(1)); }); }); });
}
// ok 160907
Value w19117(const Call& c) { (void)c;      
return Value(true);
}
// title 160909
Value w19125(const Call& c) { (void)c;      
return TX(15646);
}
// ok 160913
Value w19139(const Call& c) { (void)c;     Value s2_106510 = c[0]; 
return Value((less(get(s2_106510, NM(1983), SITE(171744)), Value(3.0), 1) && looseEqual(get(get(s2_106510, NM(2008), SITE(171745)), NM(2157), SITE(171746)), null)));
}
// function 161100
Value w19192(const Call& c) { (void)c;   const Value l_106571 = c.fn->held_()[0];  Value x_106581 = c[0]; 
return Value(!equal(x_106581, l_106571));
}
// function 161259
Value w19210(const Call& c) { (void)c;     Value x_106640 = c[0]; 
return get(x_106640, NM(1978), SITE(172082));
}
// function 163103
Value w19434(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_107121 = c.fn->held_()[0]; const Value c2_107124 = c.fn->held_()[1]; const Value off3_107156 = c.fn->held_()[2];  Value h4_107160 = c[0]; 
Value have2_107161 = ({ const Value t264726 = ({ const Value t264725 = get(s2_107121, NM(3195), SITE(174012)); truthy(t264725) ? t264725 : Value(array()); }); ({ const Value t264727[] = {get(h4_107160, NM(153), SITE(174013))}; invoke(t264726, NM(311), SITE(174014), t264727, uint32_t(1)); }); });
return ({ const Value t264728[] = {get(h4_107160, NM(65), SITE(174015)), listed({TX(665), get(c2_107124, NM(50), SITE(174016)), get(h4_107160, NM(153), SITE(174017))}), made(SHAPE(2615), {get(h4_107160, NM(153), SITE(174018)), (truthy(have2_107161) ? Value(0.0) : get(h4_107160, NM(513), SITE(174019))), ({ const Value t264730 = glue({({ const Value t264729 = get(h4_107160, NM(512), SITE(174020)); truthy(t264729) ? t264729 : TX(2); }), (truthy(have2_107161) ? TX(16262) : TX(2))}); invoke(t264730, NM(615), SITE(174021), nullptr, uint32_t(0)); }), off3_107156})}; call(G.ch_5335, undefined, t264728, uint32_t(3)); });
}
// race 163248
Value w19515(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value run9_107294 = c[0]; const Value t265121 = c[1]; needObject(t265121); Value began_107295 = get(t265121, NM(2863), SITE(174441)); Value done2_107296 = get(t265121, NM(1007), SITE(174442)); Value home2_107297 = get(t265121, NM(481), SITE(174443)); 
const Value t265122 = get(self, NM(3637), SITE(174444)); needObject(t265122); Value S37_107298 = get(t265122, NM(769), SITE(174445)); Value applyCar2_107299 = get(t265122, NM(4027), SITE(174446)); Value go4_107300 = get(t265122, NM(1065), SITE(174447)); Value l_107301 = ({ const Value t265124 = ({ Value t265123 = G.LEVELS3_4430; element(t265123, get(run9_107294, NM(454), SITE(174448))); }); truthy(t265124) ? t265124 : element(G.LEVELS3_4430, 1.0); });
(void)({ const Value t265125 = self; ({ const Value t265126[] = {made(SHAPE(2636), {run9_107294, get(run9_107294, NM(1075), SITE(174449)), began_107295, done2_107296, home2_107297})}; invoke(t265125, NM(404), SITE(174450), t265126, uint32_t(1)); }); });
(void)({ const Value t265127 = get(run9_107294, NM(1377), SITE(174451)); set(S37_107298, NM(1377), t265127, SITE(174452)); t265127; });
(void)({ const Value t265128 = get(run9_107294, NM(454), SITE(174453)); set(S37_107298, NM(454), t265128, SITE(174454)); t265128; });
(void)({ const double t265129 = double(equal(get(run9_107294, NM(296), SITE(174455)), TX(3421))); set(S37_107298, NM(1804), Value(t265129), SITE(174456)); t265129; });
(void)({ const Value t265135 = ({ Obj* t265130 = object(7); copyInto(t265130, get(l_107301, NM(206), SITE(174457))); t265130->put(NM(84), get(get(S37_107298, NM(2398), SITE(174458)), NM(84), SITE(174459))); t265130->put(NM(606), get(get(S37_107298, NM(2398), SITE(174460)), NM(606), SITE(174461))); t265130->put(NM(247), get(get(S37_107298, NM(2398), SITE(174462)), NM(247), SITE(174463))); copyInto(t265130, ({ const Value t265131 = global(NM(51), SITE(174464)); ({ const Value t265132[] = {({ const Value t265133 = G.TASTE_4429; ({ const Value t265134[] = {Value(function(w19516, "", 1, {S37_107298}, 2))}; invoke(t265133, NM(16), SITE(174465), t265134, uint32_t(1)); }); })}; invoke(t265131, NM(646), SITE(174466), t265132, uint32_t(1)); }); })); t265130->put(NM(2399), Value(2.0)); t265130->put(NM(2197), Value(1.0)); Value{t265130}; }); set(S37_107298, NM(2398), t265135, SITE(174467)); t265135; });
(void)({ const Value t265136 = self; ({ const Value t265137[] = {run9_107294}; invoke(t265136, NM(1074), SITE(174468), t265137, uint32_t(1)); }); });
(void)({ Value t265143 = get(S37_107298, NM(1849), SITE(174472)); ({ const double t265142 = (truthy(get(run9_107294, NM(491), SITE(174471))) ? 62.0 : Jmax(40.0, ({ double t265141 = G.ROOM11_5351; (t265141 + ({ double t265140 = ({ Value t265139 = ({ const Value t265138 = get(self, NM(2390), SITE(174469)); truthy(t265138) ? t265138 : Value(80.0); }); (num(t265139) - G.ROOM11_5351); }); (t265140 * std::exp(((-num(get(run9_107294, NM(2209), SITE(174470)))) / 15.0))); })); }))); set(t265143, NM(2390), Value(t265142), SITE(174473)); t265142; }); });
(void)({ const Value t265144 = TX(39); set(S37_107298, NM(1161), t265144, SITE(174474)); t265144; });
(void)({ const Value t265145[] = {TX(39)}; call(go4_107300, undefined, t265145, uint32_t(1)); });
(void)call(applyCar2_107299, undefined, nullptr, uint32_t(0));
(void)({ const bool t265146 = true; set(get(S37_107298, NM(1849), SITE(174475)), NM(81), Value(t265146), SITE(174476)); t265146; });
(void)({ const Value t265147 = get(self, NM(3637), SITE(174477)); ({ const Value t265148[] = {get(run9_107294, NM(242), SITE(174478)), get(S37_107298, NM(148), SITE(174479)), ({ Value t265150; t265150 = ({ const Value t265151 = get(run9_107294, NM(2063), SITE(174480)); if (t265151.none()) goto L265149; get(t265151, NM(148), SITE(174481)); }); L265149: t265150; })}; invoke(t265147, NM(2192), SITE(174482), t265148, uint32_t(3)); }); });
return undefined;
}
// quiet 163566
Value w19563(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(({ Value t265648; t265648 = ({ const Value t265649 = get(get(get(self, NM(3637), SITE(175136)), NM(769), SITE(175137)), NM(1849), SITE(175138)); if (t265649.none()) goto L265647; get(t265649, NM(2045), SITE(175139)); }); L265647: t265648; }))) {
return undefined;
}
(void)({ const Value t265650[] = {get(self, NM(220), SITE(175141))}; call(global(NM(2406), SITE(175140)), undefined, t265650, uint32_t(1)); });
(void)({ const double t265651 = 0.0; set(self, NM(220), Value(t265651), SITE(175142)); t265651; });
(void)({ const Value t265652 = get(get(self, NM(3637), SITE(175143)), NM(2269), SITE(175144)); ({ const Value t265653[] = {TX(1492), made(SHAPE(67), {Value(false)})}; invoke(t265652, NM(2389), SITE(175145), t265653, uint32_t(2)); }); });
(void)({ const bool t265654 = true; set(get(get(get(self, NM(3637), SITE(175146)), NM(769), SITE(175147)), NM(1849), SITE(175148)), NM(585), Value(t265654), SITE(175149)); t265654; });
(void)({ const Value t265655 = self; invoke(t265655, NM(40), SITE(175150), nullptr, uint32_t(0)); });
return undefined;
}
// function 164745
Value w19686(const Call& c) { (void)c;   const Value k_107753 = c.fn->held_()[0]; const Value dB_107754 = c.fn->held_()[1]; const Value at15_107755 = c.fn->held_()[2];  Value t_107756 = c[0]; 
return listed({t_107756, k_107753, dB_107754, at15_107755});
}
// act 166024
Value w19906(const Call& c) { Globals& G = *now_; (void)c;      
return G.act4_7481;
}
// still 166036
Value w19918(const Call& c) { Globals& G = *now_; (void)c;      
return G.still10_7478;
}
// function 166685
Value w19993(const Call& c) { Globals& G = *now_; (void)c;     Value p2_108373 = c[0]; 
return ({ const Value t268004[] = {p2_108373}; call(G.turbo_1806, undefined, t268004, uint32_t(1)); });
}
// function 167180
Value w20025(const Call& c) { (void)c;     Value c2_108461 = c[0]; 
return ({ const Value t268293 = c2_108461; ({ const Value t268294[] = {TX(3870), Value(function(w20026, "", 1, {c2_108461}, 2))}; invoke(t268293, NM(2288), SITE(177221), t268294, uint32_t(2)); }); });
}
// function 167266
Value w20053(const Call& c) { Globals& G = *now_; (void)c;     Value c2_108518 = c[0]; 
Value q2_108519 = get(get(get(c2_108518, NM(797), SITE(177376)), NM(54), SITE(177377)), NM(3262), SITE(177378));
if (!truthy(q2_108519)) {
return undefined;
}
(void)({ const Value t268438 = get(c2_108518, NM(259), SITE(177379)); ({ const Value t268439[] = {({ const Value t268440 = c2_108518; ({ const Value t268441[] = {add(get(q2_108519, NM(7), SITE(177380)), Value(1.28))}; invoke(t268440, NM(122), SITE(177381), t268441, uint32_t(1)); }); }), Value(({ Value t268443 = get(get(c2_108518, NM(565), SITE(177382)), NM(127), SITE(177383)); (num(t268443) - ({ double t268442 = (G.HIGH8_5518 - 0.02); (t268442 * num(get(get(c2_108518, NM(565), SITE(177384)), NM(87), SITE(177385)))); })); })), Value(function(w20054, "", 1, {c2_108518}, 2))}; invoke(t268438, NM(54), SITE(177386), t268439, uint32_t(3)); }); });
return undefined;
}
// function 167441
Value w20075(const Call& c) { Globals& G = *now_; (void)c;     Value c2_108582 = c[0]; 
const Value t268613 = c2_108582; needObject(t268613); Value P16_108583 = get(t268613, NM(797), SITE(177502)); Value w_108584 = ({ const Value t268614[] = {TX(2967), get(P16_108583, NM(481), SITE(177503)), made(SHAPE(935), {made(SHAPE(502), {Value(1.0)})})}; construct(G.Way2_5403, t268614, uint32_t(3)); }); double x_108585 = (num(get(P16_108583, NM(1631), SITE(177504))) - 0.62);
(void)({ const Value t268619 = ({ const Value t268617 = ({ const Value t268615 = w_108584; ({ const Value t268616[] = {TX(88), Value(3.0)}; invoke(t268615, NM(1069), SITE(177505), t268616, uint32_t(2)); }); }); ({ const Value t268618[] = {Value(x_108585), Value(1.3)}; invoke(t268617, NM(1065), SITE(177506), t268618, uint32_t(2)); }); }); ({ const Value t268620[] = {Value(1.0)}; invoke(t268619, NM(804), SITE(177507), t268620, uint32_t(1)); }); });
Value t0_108586 = get(w_108584, NM(160), SITE(177508));
(void)({ const Value t268629 = ({ const Value t268627 = ({ const Value t268625 = ({ const Value t268623 = ({ const Value t268621 = w_108584; ({ const Value t268622[] = {TX(1495), Value(2.4)}; invoke(t268621, NM(1069), SITE(177509), t268622, uint32_t(2)); }); }); ({ const Value t268624[] = {TX(1103), Value(1.8)}; invoke(t268623, NM(1069), SITE(177510), t268624, uint32_t(2)); }); }); ({ const Value t268626[] = {TX(817), Value(1.2)}; invoke(t268625, NM(1069), SITE(177511), t268626, uint32_t(2)); }); }); ({ const Value t268628[] = {get(P16_108583, NM(481), SITE(177512)), Value(1.1)}; invoke(t268627, NM(1065), SITE(177513), t268628, uint32_t(2)); }); }); invoke(t268629, NM(76), SITE(177514), nullptr, uint32_t(0)); });
return made(SHAPE(2660), {get(w_108584, NM(160), SITE(177515)), Value(array()), listed({listed({Value(0.0), TX(4267), Value(0.0), Value(0.85), add(t0_108586, Value(0.4))}), listed({add(t0_108586, Value(0.4)), TX(1333), Value((-3.0)), Value(0.85)})}), Value(function(w20076, "at", 1, {w_108584, t0_108586}, 2))});
}
// function 167482
Value w20089(const Call& c) { Globals& G = *now_; (void)c;   const Value P16_108611 = c.fn->held_()[0]; const Value u_108616 = c.fn->held_()[1]; const double v_108617 = num(c.fn->held_()[2]);  Value p_108618 = c[0]; 
return ({ const Value t268729 = p_108618; ({ const Value t268730[] = {({ const Value t268731[] = {add(get(P16_108611, NM(210), SITE(177585)), Value(0.5)), add(get(P16_108611, NM(167), SITE(177586)), Value(0.2)), Value((1.0 - ({ double t268732 = (1.0 - num(u_108616)); (t268732 * (1.0 - num(u_108616))); })))}; call(G.mix24_5510, undefined, t268731, uint32_t(3)); }), Value((0.02 + ((std::fabs(std::sin((v_108617 * 9.0))) * 0.16) * std::exp(((-v_108617) * 2.4))))), Value(function(w20090, "", 1, {}, 2)), Value(((-v_108617) * 9.0))}; invoke(t268729, NM(463), SITE(177587), t268730, uint32_t(4)); }); });
}
// function 167495
Value w20094(const Call& c) { (void)c;     Value q2_108628 = c[0]; 
return Value(less(({ Value t268765 = ({ const Value t268759 = ({ Value t268757; t268757 = ({ const Value t268758 = get(q2_108628, NM(481), SITE(177608)); if (t268758.none()) goto L268756; get(t268758, NM(2117), SITE(177609)); }); L268756: t268757; }); truthy(t268759) ? t268759 : Value(0.0); }); add(t268765, ({ const Value t268764 = ({ Value t268761; t268761 = ({ const Value t268763 = ({ const Value t268762 = get(q2_108628, NM(481), SITE(177610)); if (t268762.none()) goto L268760; get(t268762, NM(1402), SITE(177611)); }); if (t268763.none()) goto L268760; lengthOf(t268763, SITE(177612)); }); L268760: t268761; }); truthy(t268764) ? t268764 : Value(0.0); })); }), Value(0.0), 1));
}
// function 167532
Value w20106(const Call& c) { (void)c;      
return Value(1.0);
}
// rng6 167553
Value w20119(const Call& c) { (void)c;     Box* s2_108672 = box(c[0]); 
return Value(function(w20120, "", 0, {Value(reinterpret_cast<uint64_t>(s2_108672), 0)}, 2));
}
// function 167781
Value w20140(const Call& c) { Globals& G = *now_; (void)c;     Value p3_108733 = c[0]; 
return ({ const Value t269139[] = {p3_108733, Value(0.7)}; call(G.sack_1866, undefined, t269139, uint32_t(2)); });
}
// up6 169917
double f20386(Value t_109431, double b_109424, double UP3_109425, Value t3_109428, double DOWN4_109429) { Globals& G = *now_; 
return ({ double t270669 = (0.62 * num(({ const Value t270667[] = {Value(((num(t_109431) - b_109424) / UP3_109425))}; call(G.clamp43_5643, undefined, t270667, uint32_t(1)); }))); (t270669 * (1.0 - num(({ const Value t270668[] = {t_109431, add(t3_109428, Value(0.05)), add(t3_109428, Value(DOWN4_109429))}; call(G.S23_5647, undefined, t270668, uint32_t(3)); })))); });
}
// turn 170189
Value w20435(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_109529 = c[0]; Value db5_109530 = c[1]; Value t_109531 = c[2]; Value len2_109532 = c[3]; 
if (!truthy(get(p_109529, NM(3762), SITE(179132)))) {
return undefined;
}
Value d_109533 = ({ const Value t270941 = self; invoke(t270941, NM(1308), SITE(179133), nullptr, uint32_t(0)); });
(void)({ const Value t270942 = p_109529; ({ const Value t270943[] = {Value((num(db5_109530) - (5.0 * num(d_109533)))), t_109531}; invoke(t270942, NM(3761), SITE(179134), t270943, uint32_t(2)); }); });
{ Value q2_109534 = add(Value(0.5), ({ const Value t270947 = self; invoke(t270947, NM(1308), SITE(179136), nullptr, uint32_t(0)); }));
for (; less(q2_109534, len2_109532, 0); (void)(q2_109534 = ({ Value t270945 = q2_109534; add(t270945, Value((0.8 + (1.2 * num(({ const Value t270944 = self; invoke(t270944, NM(1308), SITE(179135), nullptr, uint32_t(0)); })))))); }))) {
{
Value w_109535 = (less(({ const Value t270949 = self; invoke(t270949, NM(1308), SITE(179138), nullptr, uint32_t(0)); }), Value(0.35), 0) ? d_109533 : ({ const Value t270948 = self; invoke(t270948, NM(1308), SITE(179137), nullptr, uint32_t(0)); }));
(void)({ const Value t270950 = p_109529; ({ const Value t270951[] = {Value((num(db5_109530) - (5.0 * num(d_109533)))), add(t_109531, q2_109534)}; invoke(t270950, NM(3762), SITE(179139), t270951, uint32_t(2)); }); });
(void)({ const Value t270952 = p_109529; ({ const Value t270953[] = {Value((num(db5_109530) - (5.0 * num(w_109535)))), add(add(t_109531, q2_109534), Value(0.3))}; invoke(t270952, NM(3762), SITE(179140), t270953, uint32_t(2)); }); });
(void)(d_109533 = w_109535);
}
} }
return undefined;
}
// function 170447
Value w20466(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_109572 = c.fn->held_()[0];  Value k_109597 = c[0]; 
return ({ const Value t271162[] = {({ const Value t271163 = get(s2_109572, NM(3688), SITE(179335)); truthy(t271163) ? t271163 : Value(object()); }), k_109597}; call(G.takes_5683, undefined, t271162, uint32_t(2)); });
}
// function 170554
Value w20479(const Call& c) { (void)c;   const Value v_109649 = c.fn->held_()[0]; const Value s2_109654 = c.fn->held_()[1]; const Value g_109652 = c.fn->held_()[2]; const Value p_109653 = c.fn->held_()[3];   
(void)({ const bool t271340 = true; set(v_109649, NM(1073), Value(t271340), SITE(179487)); t271340; });
for (Walk t271341(listed({s2_109654, g_109652, p_109653})); t271341.next();) { Value q2_109660 = t271341.now();
{ try {
(void)({ Value t271344; t271344 = ({ const Value t271345 = q2_109660; if (t271345.none()) goto L271343; invoke(t271345, NM(3673), SITE(179488), nullptr, uint32_t(0)); }); L271343: t271344; });
}
 catch (Thrown& t271342) { (void)t271342; 
} }
}
return undefined;
}
// go4 170758
Value w20499(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value o_109708 = c.fn->held_()[0];   
(void)({ const Value t271628 = null; set(self, NM(367), t271628, SITE(179811)); t271628; });
(void)({ const Value t271629 = null; set(self, NM(80), t271629, SITE(179812)); t271629; });
(void)({ Value t271631; t271631 = ({ const Value t271632 = o_109708; const Value t271633 = get(t271632, NM(1007), SITE(179813)); if (t271633.none()) goto L271630; call(t271633, t271632, nullptr, uint32_t(0)); }); L271630: t271631; });
return undefined;
}
// function 171130
Value w20567(const Call& c) { Globals& G = *now_; (void)c;   const double up6_109856 = num(c.fn->held_()[0]); const Value G17_109848 = c.fn->held_()[1];  Value p3_109907 = c[0]; 
return ({ const Value t272494[] = {p3_109907, add(Value(up6_109856), get(G17_109848, NM(717), SITE(180649)))}; call(G.stand2_1796, undefined, t272494, uint32_t(2)); });
}
// function 171293
Value w20591(const Call& c) { Globals& G = *now_; (void)c;   const Value t_109993 = c.fn->held_()[0];  Value p3_110011 = c[0]; 
return ({ const Value t272704[] = {p3_110011, made(SHAPE(2756), {t_109993, Value((Jmod(num(t_109993), 9.0) > 7.0)), Value(0.3)})}; call(G.dog_1833, undefined, t272704, uint32_t(2)); });
}
// function 171348
Value w20608(const Call& c) { (void)c;   const Value app_110023 = c.fn->held_()[0];   
return ({ Value t272777; t272777 = ({ const Value t272778 = app_110023; const Value t272779 = get(t272778, NM(2183), SITE(180943)); if (t272779.none()) goto L272776; call(t272779, t272778, nullptr, uint32_t(0)); }); L272776: t272777; });
}
// arm3 172293
Value w20774(const Call& c) { (void)c;   const Value p_110449 = c.fn->held_()[0]; Box* arm3_110454 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value R5_110453 = c.fn->held_()[2];  Value a2_110455 = c[0]; Value b_110456 = c[1]; Value l_110457 = c[2]; Value d_110458 = c[3]; Value w_110459 = c[4]; 
if (less(l_110457, Value(0.16), 0)) {
return undefined;
}
Value e_110460 = listed({add(a2_110455, Value((std::cos(num(d_110458)) * num(l_110457)))), add(b_110456, Value((std::sin(num(d_110458)) * num(l_110457))))});
(void)({ const Value t273785 = p_110449; ({ const Value t273786[] = {listed({listed({a2_110455, b_110456}), e_110460}), TX(17091), w_110459}; invoke(t273785, NM(210), SITE(181803), t273786, uint32_t(3)); }); });
double n3_110461 = (less(l_110457, Value(0.9), 1) ? 3.0 : 2.0);
{ double i_110462 = 0.0;
for (; (i_110462 < n3_110461); (i_110462 = (i_110462 + 1.0))) {
(void)({ Arr* t273788 = array(4); spread(t273788, e_110460); t273788->push(Value((num(l_110457) * (0.62 + (0.16 * num(call(R5_110453, undefined, nullptr, uint32_t(0)))))))); t273788->push(({ Value t273790 = ({ Value t273789 = add(d_110458, Value(((i_110462 - ((n3_110461 - 1.0) / 2.0)) * 0.62))); add(t273789, Value(((num(call(R5_110453, undefined, nullptr, uint32_t(0))) - 0.5) * 0.4))); }); add(t273790, Value((((M_PI / 2.0) - num(d_110458)) * 0.08))); })); t273788->push(Value((num(w_110459) * 0.62))); const Value t273788r = call(arm3_110454->v, undefined, t273788->a, uint32_t(t273788->n)); keep(t273788); t273788r; });
} }
return undefined;
}
// function 172617
Value w20806(const Call& c) { (void)c;   const double g_110654 = num(c.fn->held_()[0]);  Value v_110655 = c[0]; 
return Value((num(v_110655) * g_110654));
}
// lamp 173691
Value w20928(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t275871 = self; needObject(t275871); Value x_111210 = get(t275871, NM(7), SITE(183384)); Value L3_111211 = get(t275871, NM(198), SITE(183385)); Value T5_111212 = get(t275871, NM(566), SITE(183386)); Value q2_111213 = get(L3_111211, NM(292), SITE(183387)); double y_111214 = ({ Value t275874 = get(q2_111213, NM(8), SITE(183388)); (num(t275874) - ({ Value t275873 = get(get(self, NM(1383), SITE(183389)), NM(573), SITE(183390)); (num(t275873) * num(({ Value t275872 = get(q2_111213, NM(8), SITE(183391)); add(t275872, Value((num(get(q2_111213, NM(165), SITE(183392))) * 2.2))); }))); })); }); double a2_111215 = ({ double t275875 = (0.0042 * std::sin((num(T5_111212) * 0.71))); (t275875 + (0.0028 * std::sin(((num(T5_111212) * 0.43) + 1.3)))); }); Value p_111216 = ({ const Value t275876[] = {x_111210, get(q2_111213, NM(165), SITE(183393))}; construct(G.Pen5_5812, t275876, uint32_t(2)); });
if ((y_111214 < ((-num(get(q2_111213, NM(165), SITE(183394)))) * 1.9))) {
return undefined;
}
(void)({ const Value t275877 = x_111210; invoke(t275877, NM(35), SITE(183395), nullptr, uint32_t(0)); });
(void)({ const Value t275878 = x_111210; ({ const Value t275879[] = {get(q2_111213, NM(7), SITE(183396)), Value((-40.0))}; invoke(t275878, NM(207), SITE(183397), t275879, uint32_t(2)); }); });
(void)({ const Value t275880 = x_111210; ({ const Value t275881[] = {Value(a2_111215)}; invoke(t275880, NM(654), SITE(183398), t275881, uint32_t(1)); }); });
(void)({ const Value t275882 = p_111216; ({ const Value t275883[] = {Value(0.0), Value((y_111214 + 40.0)), Value(function(w20929, "", 1, {Value(y_111214), q2_111213}, 2))}; invoke(t275882, NM(54), SITE(183399), t275883, uint32_t(3)); }); });
(void)({ const Value t275884 = x_111210; invoke(t275884, NM(40), SITE(183400), nullptr, uint32_t(0)); });
return undefined;
}
// bar3 173882
Value f20974(double v0_111393, double v1_111394, double W9_111395, Value col_111396, Value x_111367, Value k_111348, Value x02_111368, Value x12_111370, Value y02_111369, Value y12_111371) { 
(void)({ const Value t276225 = col_111396; set(x_111367, NM(185), t276225, SITE(183587)); t276225; });
(void)({ const double t276226 = (W9_111395 * num(k_111348)); set(x_111367, NM(189), Value(t276226), SITE(183588)); t276226; });
(void)({ const Value t276227 = x_111367; invoke(t276227, NM(186), SITE(183589), nullptr, uint32_t(0)); });
(void)({ const Value t276228 = x_111367; ({ Arr* t276229 = array(1); spread(t276229, f20973(v0_111393, x02_111368, x12_111370, y02_111369, y12_111371)); const Value t276229r = invoke(t276228, NM(193), SITE(183590), t276229->a, uint32_t(t276229->n)); keep(t276229); t276229r; }); });
(void)({ const Value t276230 = x_111367; ({ Arr* t276231 = array(1); spread(t276231, f20973(v1_111394, x02_111368, x12_111370, y02_111369, y12_111371)); const Value t276231r = invoke(t276230, NM(192), SITE(183591), t276231->a, uint32_t(t276231->n)); keep(t276231); t276231r; }); });
(void)({ const Value t276232 = x_111367; invoke(t276232, NM(190), SITE(183592), nullptr, uint32_t(0)); });
return undefined;
}
// bill 174314
Value w21030(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_111566 = c[0]; Value n3_111567 = c[1]; 
Value c2_111568 = ({ Value t276730 = listed({listed({TX(17359), TX(17360)}), listed({TX(17453), TX(17454)}), listed({TX(17455), TX(17456)})}); element(t276730, Jmod(num(n3_111567), 3.0)); });
(void)({ const Value t276731 = p_111566; ({ const Value t276732[] = {Value((-0.033)), Value((-0.156)), Value(0.066), Value(0.156), ({ const Value t276733 = p_111566; ({ const Value t276734[] = {Value((-0.033)), Value(0.0), Value(0.033), Value(0.0), listed({Value(0.0), element(c2_111568, 1.0)}), listed({Value(0.5), element(c2_111568, 0.0)}), listed({Value(1.0), element(c2_111568, 1.0)})}; invoke(t276733, NM(271), SITE(183986), t276734, uint32_t(7)); }); }), TX(17457), Value(0.001), Value(0.0014)}; invoke(t276731, NM(165), SITE(183987), t276732, uint32_t(8)); }); });
(void)({ const Value t276735 = p_111566; ({ const Value t276736[] = {Value((-0.027)), Value((-0.15)), Value(0.054), Value(0.144), Value(0.0), TX(17458), Value(0.002), Value(0.0012)}; invoke(t276735, NM(165), SITE(183988), t276736, uint32_t(8)); }); });
(void)({ const Value t276737 = p_111566; ({ const Value t276738[] = {TX(5262), Value(0.0), Value((-0.026)), Value(0.02), TX(17365)}; invoke(t276737, NM(160), SITE(183989), t276738, uint32_t(5)); }); });
(void)({ const Value t276739 = p_111566; ({ const Value t276740[] = {Value(0.0), Value((-0.074)), Value(0.017), TX(17362), TX(17361), Value(0.001)}; invoke(t276739, NM(150), SITE(183990), t276740, uint32_t(6)); }); });
return undefined;
}
// function 174323
Value w21032(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e2_111581 = c[0]; 
return Value(({ Value t276760 = element(e2_111581, 0.0); less(t276760, get(self, NM(160), SITE(184002)), 2); }));
}
// function 174828
Value w21101(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_111909 = c.fn->held_()[0];  Value p2_111911 = c[0]; 
(void)({ const Value t277449 = p2_111911; ({ const Value t277450[] = {Value((-0.62)), Value((-0.06)), Value(1.24), Value(0.12), TX(17498), G.INK21_5887, Value(0.03)}; invoke(t277449, NM(165), SITE(184429), t277450, uint32_t(7)); }); });
(void)({ const Value t277451 = p2_111911; ({ const Value t277452[] = {Value((-0.34)), Value(0.06), Value(0.68), Value(1.62), ({ const Value t277453 = p2_111911; ({ const Value t277454[] = {Value((-0.34)), Value(0.0), Value(0.34), Value(0.0), listed({Value(0.0), TX(5557)}), listed({Value(0.3), TX(17499)}), listed({Value(1.0), TX(17500)})}; invoke(t277453, NM(271), SITE(184430), t277454, uint32_t(7)); }); }), G.INK21_5887, Value(0.03)}; invoke(t277451, NM(165), SITE(184431), t277452, uint32_t(7)); }); });
(void)({ const Value t277455 = p2_111911; ({ const Value t277456[] = {Value((-0.34)), Value(0.06), Value(0.68), Value(0.3), TX(17092)}; invoke(t277455, NM(165), SITE(184432), t277456, uint32_t(5)); }); });
(void)({ const Value t277457 = p2_111911; ({ const Value t277458[] = {Value((-0.27)), Value(1.06), Value(0.54), Value(0.42), TX(17501), G.INK21_5887, Value(0.02)}; invoke(t277457, NM(165), SITE(184433), t277458, uint32_t(7)); }); });
for (Walk t277459(listed({listed({Value(1.3), TX(17502)}), listed({Value(1.12), TX(17503)})})); t277459.next();) { const Value t277460 = listOf(t277459.now()); Value y2_111912 = element(t277460, 0.0); Value s2_111913 = element(t277460, 1.0);
{
(void)({ const Value t277461 = p2_111911; ({ const Value t277462[] = {Value((-0.22)), y2_111912, Value(0.44), Value(0.13), TX(17504), Value(0.0)}; invoke(t277461, NM(165), SITE(184434), t277462, uint32_t(6)); }); });
(void)({ const Value t277463 = p2_111911; ({ const Value t277464[] = {s2_111913, Value(0.18), add(y2_111912, Value(0.025)), Value(0.1), TX(17505), TX(9), Value(600.0)}; invoke(t277463, NM(160), SITE(184435), t277464, uint32_t(7)); }); });
}
}
for (Walk t277465(listed({listed({Value((-0.16)), TX(17506)}), listed({Value(0.02), TX(4561)}), listed({Value(0.2), TX(17092)})})); t277465.next();) { const Value t277466 = listOf(t277465.now()); Value b_111914 = element(t277466, 0.0); Value c2_111915 = element(t277466, 1.0);
{
(void)({ const Value t277467 = p2_111911; ({ const Value t277468[] = {Value((num(b_111914) - 0.05)), Value(0.66), Value(0.1), Value(0.2), c2_111915, G.INK21_5887, Value(0.02)}; invoke(t277467, NM(165), SITE(184436), t277468, uint32_t(7)); }); });
(void)({ const Value t277469 = p2_111911; ({ const Value t277470[] = {listed({listed({b_111914, Value(0.68)}), listed({add(b_111914, Value(0.03)), Value(0.44)}), listed({add(b_111914, Value(0.12)), Value(0.4)})}), TX(5288), Value(0.022)}; invoke(t277469, NM(290), SITE(184437), t277470, uint32_t(3)); }); });
}
}
(void)({ const Value t277471 = p2_111911; ({ const Value t277472[] = {Value(0.0), Value(1.84), Value(0.16), TX(17507), G.INK21_5887}; invoke(t277471, NM(150), SITE(184438), t277472, uint32_t(5)); }); });
(void)({ const Value t277473 = p2_111911; ({ const Value t277474[] = {Value(toStr(n3_111909)), Value(0.0), Value(1.76), Value(0.2), TX(17092)}; invoke(t277473, NM(160), SITE(184439), t277474, uint32_t(5)); }); });
return undefined;
}
// live 175226
Value w21153(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_112080 = c.fn->held_()[0];  Value p_112088 = c[0]; Value t_112089 = c[1]; 
(void)({ const Value t277989 = p_112088; ({ const Value t277990[] = {Value(0.5), Value(0.02), Value(function(w21154, "", 1, {q2_112080}, 2))}; invoke(t277989, NM(463), SITE(184647), t277990, uint32_t(3)); }); });
(void)({ const Value t277991[] = {p_112088, Value(2.55), TX(2973), made(SHAPE(2818), {t_112089, (less(t_112089, Value(3.4), 0) ? TX(968) : TX(85)), Value((less(t_112089, Value(3.4), 0) ? (-1.0) : 1.0))})}; call(G.man2_5897, undefined, t277991, uint32_t(4)); });
(void)({ const Value t277992[] = {p_112088, Value(3.75), TX(2967), made(SHAPE(2819), {add(t_112089, Value(1.0)), Value((-1.0)), TX(87)})}; call(G.man2_5897, undefined, t277992, uint32_t(4)); });
return undefined;
}
// ptip 175318
Value w21173(const Call& c) { (void)c;     Value q2_112140 = c[0]; 
return made(SHAPE(2817), {Value(5.0), Value((-0.66)), Value(8.0), listed({Value(232.0), Value(218.0), Value(192.0)}), listed({listed({Value(2.5), Value(1.9), Value(2.8), Value(1.0), listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.22)})}), listed({listed({Value(0.3), TX(4586), Value((-4.0)), Value(0.7)}), listed({Value(2.6), TX(4484), Value((-5.0)), Value(0.6)}), listed({Value(4.6), TX(4484), Value((-6.0)), Value(0.4)}), listed({Value(5.4), TX(1300), Value((-12.0)), Value(0.4)})}), Value(function(w21174, "back", 3, {}, 2)), Value(function(w21175, "live", 2, {}, 2))});
}
// under12 176706
Value w21372(const Call& c) { Globals& G = *now_; (void)c;     Value p_112763 = c[0]; Value q2_112764 = c[1]; Value i_112765 = c[2]; 
Value c2_112766 = ({ const Value t279680[] = {q2_112764, made(SHAPE(1106), {i_112765}), get(p_112763, NM(87), SITE(185421))}; call(G.sheeted_5922, undefined, t279680, uint32_t(3)); });
(void)({ const Value t279681 = p_112763; ({ const Value t279682[] = {Value(0.0), Value((num(({ const Value t279683[] = {made(SHAPE(1106), {i_112765})}; call(G.long3_5899, undefined, t279683, uint32_t(1)); })) * 0.52)), Value(0.5), Value(0.06)}; invoke(t279681, NM(346), SITE(185422), t279682, uint32_t(4)); }); });
(void)({ const Value t279684 = get(p_112763, NM(7), SITE(185423)); invoke(t279684, NM(35), SITE(185424), nullptr, uint32_t(0)); });
(void)({ const Value t279685 = get(p_112763, NM(7), SITE(185425)); ({ const Value t279686[] = {Value((1.0 / num(get(p_112763, NM(87), SITE(185426))))), Value(((-1.0) / num(get(p_112763, NM(87), SITE(185427)))))}; invoke(t279685, NM(182), SITE(185428), t279686, uint32_t(2)); }); });
(void)({ const Value t279687 = get(p_112763, NM(7), SITE(185429)); ({ const Value t279688[] = {c2_112766, Value(((-num(get(c2_112766, NM(29), SITE(185430)))) / 2.0)), Value(({ double t279689 = (-num(get(c2_112766, NM(42), SITE(185431)))); (t279689 + (0.06 * num(get(p_112763, NM(87), SITE(185432))))); }))}; invoke(t279687, NM(47), SITE(185433), t279688, uint32_t(3)); }); });
(void)({ const Value t279690 = get(p_112763, NM(7), SITE(185434)); invoke(t279690, NM(40), SITE(185435), nullptr, uint32_t(0)); });
return undefined;
}
// function 177016
Value w21424(const Call& c) { (void)c;   const Value q3_112897 = c.fn->held_()[0]; const Value t_112896 = c.fn->held_()[1];  Value p2_112898 = c[0]; 
return ({ const Value t280121 = q3_112897; ({ const Value t280122[] = {p2_112898, t_112896, TX(2543), Value(3.05), made(SHAPE(2863), {TX(87), Value((truthy(({ const Value t280123 = q3_112897; ({ const Value t280124[] = {TX(14627)}; invoke(t280123, NM(58), SITE(185639), t280124, uint32_t(1)); }); })) ? 1.0 : (-1.0))), Value(1.0), Value(0.0)}), Value(0.24)}; invoke(t280121, NM(2057), SITE(185640), t280122, uint32_t(6)); }); });
}
// launch 177472
Value w21507(const Call& c) { (void)c;      
return f6363(1.0);
}
// back 177510
Value w21513(const Call& c) { Globals& G = *now_; (void)c;   const Value e_113092 = c.fn->held_()[0];  Value p_113093 = c[0]; Value w_113094 = c[1]; Value h4_113095 = c[2]; 
(void)({ const Value t280768[] = {p_113093, w_113094, h4_113095, made(SHAPE(2898), {listed({TX(18043), TX(18044)}), listed({TX(18045), TX(18046)}), TX(18047), TX(18048), TX(18049)})}; call(G.strip3_5979, undefined, t280768, uint32_t(4)); });
(void)({ const Value t280769[] = {p_113093, Value(1.75), Value(0.3), Value(0.72), made(SHAPE(2852), {Value(1.0), listed({Value(10.0), Value(0.0)})})}; call(G.tower5_5962, undefined, t280769, uint32_t(5)); });
for (Walk t280770(listed({Value(4.4), Value(6.6)})); t280770.next();) { Value a2_113096 = t280770.now();
(void)({ const Value t280771[] = {p_113093, a2_113096, Value(0.4), Value(2.5)}; call(G.lamppost_5960, undefined, t280771, uint32_t(4)); });
}
if (equal(e_113092, TX(3051))) {
{
(void)({ const Value t280772 = p_113093; ({ const Value t280773[] = {Value(6.95), Value(0.3), Value(0.3), Value(0.5), TX(1740)}; invoke(t280772, NM(165), SITE(185909), t280773, uint32_t(5)); }); });
(void)({ const Value t280774 = p_113093; ({ const Value t280775[] = {Value(6.92), Value(0.8), Value(0.36), Value(0.26), TX(7255)}; invoke(t280774, NM(165), SITE(185910), t280775, uint32_t(5)); }); });
(void)({ const Value t280776 = p_113093; ({ const Value t280777[] = {TX(18050), Value(7.1), Value(0.89), Value(0.07), TX(17536)}; invoke(t280776, NM(160), SITE(185911), t280777, uint32_t(5)); }); });
}
}
return undefined;
}
// live 177855
Value w21572(const Call& c) { Globals& G = *now_; (void)c;     Value p_113278 = c[0]; Value t_113279 = c[1]; Value q3_113280 = c[2]; 
double y_113281 = (num(get(q3_113280, NM(227), SITE(186113))) / 2.0); Value no_113282 = (equal(get(q3_113280, NM(1066), SITE(186114)), TX(3316)) ? ({ const Value t281200[] = {({ const Value t281201[] = {q3_113280, t_113279}; call(G.now3_5991, undefined, t281201, uint32_t(2)); }), Value(0.3), Value(0.9)}; call(G.st3_5844, undefined, t281200, uint32_t(3)); }) : Value(0.0)); Value yes_113283 = (equal(get(q3_113280, NM(1066), SITE(186115)), TX(15111)) ? ({ const Value t281202[] = {({ const Value t281203[] = {q3_113280, t_113279}; call(G.now3_5991, undefined, t281203, uint32_t(2)); }), Value(0.2), Value(0.8)}; call(G.st3_5844, undefined, t281202, uint32_t(3)); }) : Value(0.0)); double d_113284 = (0.012 * num(({ const Value t281204[] = {Value((num(t_113279) * 0.9))}; call(G.sin11_5945, undefined, t281204, uint32_t(1)); }))); double x_113285 = (0.3 - (0.05 * num(no_113282))); double e_113286 = (0.56 + (0.06 * num(yes_113283)));
(void)({ const Value t281205 = p_113278; ({ const Value t281206[] = {listed({listed({Value((x_113285 + 0.07)), Value((y_113281 - 0.055))}), listed({Value(e_113286), Value(((y_113281 - 0.05) + d_113284))}), listed({Value(e_113286), Value(((y_113281 - 0.025) + d_113284))}), listed({Value((x_113285 + 0.07)), Value((y_113281 - 0.03))})}), TX(17906), G.INK22_5942, Value(0.002)}; invoke(t281205, NM(259), SITE(186116), t281206, uint32_t(4)); }); });
{ double i_113287 = 1.0;
for (; (i_113287 < 12.0); (i_113287 = (i_113287 + 1.0))) {
(void)({ const Value t281208 = p_113278; ({ const Value t281209[] = {listed({listed({({ const Value t281210[] = {Value((x_113285 + 0.08)), Value(e_113286), Value((i_113287 / 12.0))}; call(G.mix39_5944, undefined, t281210, uint32_t(3)); }), Value((y_113281 - 0.03))}), listed({({ const Value t281211[] = {Value((x_113285 + 0.08)), Value(e_113286), Value((i_113287 / 12.0))}; call(G.mix39_5944, undefined, t281211, uint32_t(3)); }), Value(((y_113281 - 0.036) - (truthy(Jmod(i_113287, 2.0)) ? 0.0 : 0.006)))})}), TX(5448), Value(0.0014)}; invoke(t281208, NM(210), SITE(186117), t281209, uint32_t(3)); }); });
} }
(void)({ const Value t281212 = p_113278; ({ const Value t281213[] = {Value((e_113286 - 0.004)), Value(((y_113281 - 0.062) + d_113284)), Value(0.008), Value(0.042), TX(1764), G.INK22_5942, Value(0.001), Value(0.0014)}; invoke(t281212, NM(165), SITE(186118), t281213, uint32_t(8)); }); });
(void)({ double t281214 = (0.13 - (0.05 * num(no_113282))); f6351(p_113278, TX(4761), Value(t281214), Value((y_113281 - 0.02)), Value(0.06), 1.15, get(G.CUFF_5994, NM(2082), SITE(186119))); });
(void)({ const Value t281215 = p_113278; ({ const Value t281216[] = {Value(x_113285), Value(y_113281), Value(0.092), TX(18114), G.INK22_5942, Value(0.003)}; invoke(t281215, NM(150), SITE(186120), t281216, uint32_t(6)); }); });
(void)({ const Value t281217 = p_113278; ({ const Value t281218[] = {Value(x_113285), Value(y_113281), Value(0.07), TX(18115), TX(18116), Value(0.002)}; invoke(t281217, NM(150), SITE(186121), t281218, uint32_t(6)); }); });
(void)({ const Value t281219 = p_113278; ({ const Value t281220[] = {Value(x_113285), Value(y_113281), Value(0.02), TX(1764), G.INK22_5942, Value(0.002)}; invoke(t281219, NM(150), SITE(186122), t281220, uint32_t(6)); }); });
(void)({ const Value t281221 = p_113278; ({ const Value t281222[] = {listed({listed({Value(x_113285), Value(y_113281)}), listed({Value((x_113285 + (0.05 * num(({ const Value t281223[] = {Value((num(t_113279) * 0.2))}; call(G.cos10_5946, undefined, t281223, uint32_t(1)); }))))), Value((y_113281 + 0.05))})}), TX(1764), Value(0.009)}; invoke(t281221, NM(290), SITE(186123), t281222, uint32_t(3)); }); });
(void)({ const Value t281224 = p_113278; ({ const Value t281225[] = {TX(18117), Value(x_113285), Value((y_113281 - 0.05)), Value(0.03), TX(17826)}; invoke(t281224, NM(160), SITE(186124), t281225, uint32_t(5)); }); });
(void)({ Value t281228 = (truthy(yes_113283) ? TX(4793) : TX(257)); double t281229 = ({ double t281226 = (0.77 + (0.1 * num(no_113282))); (t281226 - (0.03 * num(yes_113283))); }); double t281230 = (((y_113281 - 0.05) + d_113284) - (0.04 * num(no_113282))); double t281231 = ((-0.05) + (0.1 * num(no_113282))); f6351(p_113278, t281228, Value(t281229), Value(t281230), Value(t281231), 1.05, ({ Obj* t281227 = object(2); copyInto(t281227, get(G.CUFF_5994, NM(2139), SITE(186125))); t281227->put(NM(152), Value((-1.0))); Value{t281227}; })); });
return undefined;
}
// function 178280
Value w21666(const Call& c) { Globals& G = *now_; (void)c;   const Value q3_113574 = c.fn->held_()[0];  Value p2_113575 = c[0]; 
(void)({ const Value t281928 = p2_113575; ({ const Value t281929[] = {Value((-0.17)), Value((-0.215)), Value(0.34), Value(0.43), TX(17802), G.INK22_5942, Value(0.003), Value(0.002)}; invoke(t281928, NM(165), SITE(186453), t281929, uint32_t(8)); }); });
if (equal(get(q3_113574, NM(1066), SITE(186454)), TX(2870))) {
{
(void)({ const Value t281930 = p2_113575; ({ const Value t281931[] = {TX(18230), Value(0.0), Value(0.15), Value(0.044), TX(3907)}; invoke(t281930, NM(160), SITE(186455), t281931, uint32_t(5)); }); });
for (Walk t281932(listed({listed({Value(0.0), TX(18231)}), listed({Value(1.0), TX(18232)}), listed({Value(2.0), TX(18233)}), listed({Value(3.0), TX(17927)})})); t281932.next();) { const Value t281933 = listOf(t281932.now()); Value i_113576 = element(t281933, 0.0); Value s2_113577 = element(t281933, 1.0);
{
(void)({ const Value t281934 = p2_113575; ({ const Value t281935[] = {s2_113577, Value((-0.13)), Value((0.09 - (num(i_113576) * 0.05))), Value(0.03), TX(17410), TX(13)}; invoke(t281934, NM(160), SITE(186456), t281935, uint32_t(6)); }); });
(void)({ const Value t281936 = p2_113575; ({ const Value t281937[] = {TX(18234), Value(0.13), Value((0.09 - (num(i_113576) * 0.05))), Value(0.03), TX(17410), TX(9)}; invoke(t281936, NM(160), SITE(186457), t281937, uint32_t(6)); }); });
}
}
return undefined;
}
}
(void)({ const Value t281938 = p2_113575; ({ const Value t281939[] = {listed({listed({Value((-0.15)), Value(0.02)}), listed({Value(0.15), Value(0.02)})}), TX(17410), Value(0.003)}; invoke(t281938, NM(210), SITE(186458), t281939, uint32_t(3)); }); });
(void)({ const Value t281940 = p2_113575; ({ const Value t281941[] = {listed({listed({Value((-0.15)), Value((-0.05))}), listed({Value(0.15), Value((-0.05))})}), TX(17410), Value(0.003)}; invoke(t281940, NM(210), SITE(186459), t281941, uint32_t(3)); }); });
for (Walk t281942(listed({listed({Value((-0.02)), TX(17904), TX(17410)}), listed({Value(0.09), TX(18235), TX(3907)})})); t281942.next();) { const Value t281943 = listOf(t281942.now()); Value a2_113578 = element(t281943, 0.0); Value s2_113579 = element(t281943, 1.0); Value c2_113580 = element(t281943, 2.0);
{
(void)({ const Value t281944 = p2_113575; ({ const Value t281945[] = {listed({listed({a2_113578, Value(0.06)}), listed({a2_113578, Value((-0.09))})}), c2_113580, Value(0.004)}; invoke(t281944, NM(210), SITE(186460), t281945, uint32_t(3)); }); });
(void)({ const Value t281946[] = {p2_113575, s2_113579, Value((num(a2_113578) - 0.022)), Value(0.075), Value(0.026), c2_113580}; call(G.hand5_5986, undefined, t281946, uint32_t(6)); });
}
}
(void)({ const Value t281947 = p2_113575; ({ const Value t281948[] = {listed({listed({Value((-0.015)), Value((-0.075))}), listed({Value(0.085), Value((-0.075))})}), TX(3907), Value(0.0025)}; invoke(t281947, NM(210), SITE(186461), t281948, uint32_t(3)); }); });
(void)({ const Value t281949 = p2_113575; ({ const Value t281950[] = {listed({listed({Value(0.075), Value((-0.069))}), listed({Value(0.085), Value((-0.075))}), listed({Value(0.075), Value((-0.081))})}), TX(3907), Value(0.0025)}; invoke(t281949, NM(210), SITE(186462), t281950, uint32_t(3)); }); });
(void)({ const Value t281951[] = {p2_113575, TX(18236), Value((-0.14)), Value((-0.13)), Value(0.026), TX(17874)}; call(G.hand5_5986, undefined, t281951, uint32_t(6)); });
(void)({ const Value t281952[] = {p2_113575, TX(18237), Value(0.03), Value((-0.13)), Value(0.026), TX(17874)}; call(G.hand5_5986, undefined, t281952, uint32_t(6)); });
(void)({ const Value t281953 = p2_113575; ({ const Value t281954[] = {Value((-0.09)), Value(0.13), Value(function(w21667, "", 1, {}, 2))}; invoke(t281953, NM(463), SITE(186463), t281954, uint32_t(3)); }); });
if (equal(get(q3_113574, NM(1066), SITE(186464)), TX(3050))) {
{
(void)({ const Value t281955 = p2_113575; ({ const Value t281956[] = {Value(0.09), Value(0.16), Value(0.028), Value(1.2), Value(5.2), TX(17874), Value(0.003)}; invoke(t281955, NM(202), SITE(186465), t281956, uint32_t(7)); }); });
{ double i_113582 = 0.0;
for (; (i_113582 < 5.0); (i_113582 = (i_113582 + 1.0))) {
(void)({ const Value t281958 = p2_113575; ({ const Value t281959[] = {listed({listed({Value((0.04 + (i_113582 * 0.024))), Value(0.125)}), listed({Value((0.034 + (i_113582 * 0.024))), Value(0.105)})}), TX(17874), Value(0.0025)}; invoke(t281958, NM(210), SITE(186466), t281959, uint32_t(3)); }); });
} }
}
}
if (equal(get(q3_113574, NM(1066), SITE(186467)), TX(3049))) {
{
(void)({ const Value t281960 = p2_113575; ({ const Value t281961[] = {Value(0.09), Value(0.15), Value(0.022), Value(0.0), TX(17886), Value(0.003)}; invoke(t281960, NM(150), SITE(186468), t281961, uint32_t(6)); }); });
{ double i_113583 = 0.0;
for (; (i_113583 < 8.0); (i_113583 = (i_113583 + 1.0))) {
(void)({ const Value t281963 = p2_113575; ({ const Value t281964[] = {listed({listed({Value((0.09 + (0.03 * num(({ const Value t281965[] = {Value((i_113583 * 0.785))}; call(G.cos10_5946, undefined, t281965, uint32_t(1)); }))))), Value((0.15 + (0.03 * num(({ const Value t281966[] = {Value((i_113583 * 0.785))}; call(G.sin11_5945, undefined, t281966, uint32_t(1)); })))))}), listed({Value((0.09 + (0.042 * num(({ const Value t281967[] = {Value((i_113583 * 0.785))}; call(G.cos10_5946, undefined, t281967, uint32_t(1)); }))))), Value((0.15 + (0.042 * num(({ const Value t281968[] = {Value((i_113583 * 0.785))}; call(G.sin11_5945, undefined, t281968, uint32_t(1)); })))))})}), TX(17886), Value(0.003)}; invoke(t281963, NM(210), SITE(186469), t281964, uint32_t(3)); }); });
} }
}
}
if (equal(get(q3_113574, NM(1066), SITE(186470)), TX(2487))) {
{
(void)({ const Value t281969[] = {p2_113575, TX(15019), Value(0.03), Value(0.14), Value(0.034), TX(17886)}; call(G.hand5_5986, undefined, t281969, uint32_t(6)); });
(void)({ const Value t281970 = p2_113575; ({ const Value t281971[] = {listed({listed({Value(0.03), Value(0.128)}), listed({Value(0.13), Value(0.132)})}), TX(17886), Value(0.003)}; invoke(t281970, NM(210), SITE(186471), t281971, uint32_t(3)); }); });
}
}
return undefined;
}
// draw 179360
Value w21841(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value stay_113988 = c[0]; 
Value y_113989 = (truthy(stay_113988) ? ({ Value t283453; t283453 = ({ const Value t283456 = ({ const Value t283454 = get(self, NM(355), SITE(187801)); ({ const Value t283455[] = {TX(18362)}; invoke(t283454, NM(2439), SITE(187802), t283455, uint32_t(1)); }); }); if (t283456.none()) goto L283452; get(t283456, NM(2440), SITE(187803)); }); L283452: t283453; }) : Value(0.0));
(void)({ const Value t283457 = Value(array()); set(self, NM(75), t283457, SITE(187804)); t283457; });
Value s2_113990 = get(self, NM(78), SITE(187805));
Value p_113991 = undefined;
if (!truthy(s2_113990)) {
{
(void)({ const Value t283458 = null; set(self, NM(1554), t283458, SITE(187806)); t283458; });
(void)({ const Value t283459 = get(self, NM(393), SITE(187807)); invoke(t283459, NM(1078), SITE(187808), nullptr, uint32_t(0)); });
(void)({ const Value t283460 = get(get(self, NM(355), SITE(187809)), NM(18), SITE(187810)); ({ const Value t283461[] = {TX(1484)}; invoke(t283460, NM(2446), SITE(187811), t283461, uint32_t(1)); }); });
(void)({ const Value t283462 = get(get(self, NM(355), SITE(187812)), NM(18), SITE(187813)); ({ const Value t283463[] = {TX(18363)}; invoke(t283462, NM(246), SITE(187814), t283463, uint32_t(1)); }); });
if (!truthy(get(get(get(self, NM(4147), SITE(187815)), NM(84), SITE(187816)), NM(1935), SITE(187817)))) {
(void)({ const Value t283464 = get(self, NM(355), SITE(187818)); ({ const Value t283465[] = {get(get(self, NM(4147), SITE(187819)), NM(84), SITE(187820))}; invoke(t283464, NM(4157), SITE(187821), t283465, uint32_t(1)); }); });
}
if (truthy(get(get(self, NM(543), SITE(187822)), NM(81), SITE(187823)))) {
(void)({ const Value t283466 = get(self, NM(355), SITE(187824)); ({ const Value t283467[] = {get(get(self, NM(543), SITE(187825)), NM(84), SITE(187826))}; invoke(t283466, NM(2417), SITE(187827), t283467, uint32_t(1)); }); });
}
return undefined;
}
}
(void)({ const Value t283468 = get(get(self, NM(355), SITE(187828)), NM(18), SITE(187829)); ({ const Value t283469[] = {TX(18363)}; invoke(t283468, NM(2446), SITE(187830), t283469, uint32_t(1)); }); });
{
Value v_113993 = ({ const Value t283471 = ({ Arr* t283470 = array(2); t283470->push(s2_113990); spread(t283470, get(self, NM(54), SITE(187831))); const Value t283470r = call(G.view9_7440, undefined, t283470->a, uint32_t(t283470->n)); keep(t283470); t283470r; }); set(self, NM(194), t283471, SITE(187832)); t283471; });
if (!equal(get(v_113993, NM(2035), SITE(187833)), TX(3401))) {
(void)({ const Value t283472 = null; set(self, NM(2134), t283472, SITE(187834)); t283472; });
}
(void)(p_113991 = ({ const Value t283475 = ({ const Value t283474 = element(self, ({ Value t283473 = made(SHAPE(2953), {TX(3420), TX(3705), TX(3401), TX(857), TX(2835), TX(14371), TX(3704), TX(1002)}); element(t283473, get(v_113993, NM(2035), SITE(187835))); })); truthy(t283474) ? t283474 : get(self, NM(145), SITE(187836)); }); ({ const Value t283476[] = {self, v_113993}; invoke(t283475, NM(242), SITE(187837), t283476, uint32_t(2)); }); }));
}
Value word4_113992 = (truthy(get(self, NM(1554), SITE(187839))) ? glue({TX(18364), ({ const Value t283477[] = {get(self, NM(1554), SITE(187838))}; call(G.h3_6018, undefined, t283477, uint32_t(1)); }), TX(2739)}) : TX(2));
(void)({ const Value t283478 = null; set(self, NM(1554), t283478, SITE(187840)); t283478; });
(void)({ Value t283486 = get(self, NM(355), SITE(187855)); ({ const Value t283485 = glue({TX(18365), (truthy(get(p_113991, NM(657), SITE(187841))) ? TX(2) : TX(3420)), TX(4879), (truthy(get(p_113991, NM(657), SITE(187845))) ? glue({TX(18366), ({ const Value t283479 = global(NM(2670), SITE(187842)); ({ const Value t283480[] = {get(p_113991, NM(657), SITE(187843))}; invoke(t283479, NM(2671), SITE(187844), t283480, uint32_t(1)); }); }), TX(18367)}) : TX(2)), TX(4858), (truthy(get(p_113991, NM(1378), SITE(187848))) ? glue({TX(18368), ({ const Value t283481[] = {get(p_113991, NM(91), SITE(187846))}; call(G.h3_6018, undefined, t283481, uint32_t(1)); }), TX(18369)}) : ({ const Value t283482[] = {get(p_113991, NM(91), SITE(187847))}; call(G.h3_6018, undefined, t283482, uint32_t(1)); })), (truthy(get(p_113991, NM(1555), SITE(187850))) ? glue({TX(18325), ({ const Value t283483[] = {get(p_113991, NM(1555), SITE(187849))}; call(G.h3_6018, undefined, t283483, uint32_t(1)); }), TX(18313)}) : TX(2)), TX(2737), (truthy(s2_113990) ? ({ const Value t283484 = self; invoke(t283484, NM(2099), SITE(187851), nullptr, uint32_t(0)); }) : TX(2)), TX(18370), word4_113992, get(p_113991, NM(6), SITE(187852)), TX(18371), (truthy(get(p_113991, NM(215), SITE(187854))) ? glue({TX(18372), get(p_113991, NM(215), SITE(187853)), TX(2783)}) : TX(2))}); set(t283486, NM(92), t283485, SITE(187856)); t283485; }); });
{
Value t_113994 = ({ const Value t283487 = get(self, NM(355), SITE(187857)); ({ const Value t283488[] = {TX(18373)}; invoke(t283487, NM(2439), SITE(187858), t283488, uint32_t(1)); }); });
if (truthy(t_113994)) {
{
(void)({ const Value t283489 = t_113994; ({ const Value t283490[] = {get(get(self, NM(1808), SITE(187859)), NM(84), SITE(187860))}; invoke(t283489, NM(2533), SITE(187861), t283490, uint32_t(1)); }); });
(void)({ const Value t283491 = get(self, NM(1808), SITE(187862)); ({ const Value t283492[] = {Value(true)}; invoke(t283491, NM(1890), SITE(187863), t283492, uint32_t(1)); }); });
}
}
}
{
Value t_113995 = ({ const Value t283493 = get(self, NM(355), SITE(187864)); ({ const Value t283494[] = {TX(18374)}; invoke(t283493, NM(2439), SITE(187865), t283494, uint32_t(1)); }); });
if (truthy(t_113995)) {
(void)({ const Value t283495 = t_113995; ({ const Value t283496[] = {get(get(self, NM(76), SITE(187866)), NM(84), SITE(187867))}; invoke(t283495, NM(2533), SITE(187868), t283496, uint32_t(1)); }); });
}
}
{
Value t_113996 = ({ const Value t283497 = get(self, NM(355), SITE(187869)); ({ const Value t283498[] = {TX(18375)}; invoke(t283497, NM(2439), SITE(187870), t283498, uint32_t(1)); }); });
if (truthy(t_113996)) {
(void)({ const Value t283499 = t_113996; ({ const Value t283500[] = {get(get(self, NM(581), SITE(187871)), NM(84), SITE(187872))}; invoke(t283499, NM(2533), SITE(187873), t283500, uint32_t(1)); }); });
}
}
if (truthy(({ const bool t283501 = equal(element(get(self, NM(54), SITE(187874)), 0.0), TX(2979)); !t283501 ? Value(t283501) : get(s2_113990, NM(2064), SITE(187875)); }))) {
{
Value g_113997 = ({ const Value t283502 = G.tale_5346; ({ const Value t283503[] = {s2_113990}; invoke(t283502, NM(2068), SITE(187876), t283503, uint32_t(1)); }); });
if (truthy(g_113997)) {
(void)({ const Value t283504 = get(self, NM(2411), SITE(187877)); ({ const Value t283505[] = {made(SHAPE(526), {g_113997})}; invoke(t283504, NM(2288), SITE(187878), t283505, uint32_t(1)); }); });
}
}
}
if (truthy(get(get(self, NM(2411), SITE(187879)), NM(81), SITE(187880)))) {
(void)({ const Value t283506 = get(self, NM(355), SITE(187881)); ({ const Value t283507[] = {get(get(self, NM(2411), SITE(187882)), NM(84), SITE(187883))}; invoke(t283506, NM(2417), SITE(187884), t283507, uint32_t(1)); }); });
}
if (truthy(get(get(self, NM(543), SITE(187885)), NM(81), SITE(187886)))) {
(void)({ const Value t283508 = get(self, NM(355), SITE(187887)); ({ const Value t283509[] = {get(get(self, NM(543), SITE(187888)), NM(84), SITE(187889))}; invoke(t283508, NM(2417), SITE(187890), t283509, uint32_t(1)); }); });
}
if (truthy(get(p_113991, NM(393), SITE(187891)))) {
(void)({ const Value t283512 = ({ const Value t283510 = get(self, NM(355), SITE(187892)); ({ const Value t283511[] = {TX(18376)}; invoke(t283510, NM(2439), SITE(187893), t283511, uint32_t(1)); }); }); ({ const Value t283513[] = {get(get(self, NM(393), SITE(187894)), NM(84), SITE(187895))}; invoke(t283512, NM(1368), SITE(187896), t283513, uint32_t(1)); }); });
} else {
(void)({ const Value t283514 = get(self, NM(393), SITE(187897)); invoke(t283514, NM(1078), SITE(187898), nullptr, uint32_t(0)); });
}
(void)({ const Value t283515 = get(get(self, NM(355), SITE(187899)), NM(18), SITE(187900)); ({ const Value t283516[] = {TX(1484), Value(!!truthy(get(p_113991, NM(393), SITE(187901))))}; invoke(t283515, NM(19), SITE(187902), t283516, uint32_t(2)); }); });
(void)({ Value t283521 = ({ const Value t283518 = get(self, NM(355), SITE(187903)); ({ const Value t283519[] = {TX(18362)}; invoke(t283518, NM(2439), SITE(187904), t283519, uint32_t(1)); }); }); ({ const Value t283520 = ({ const Value t283517 = y_113989; truthy(t283517) ? t283517 : Value(0.0); }); set(t283521, NM(2440), t283520, SITE(187905)); t283520; }); });
(void)({ const Value t283522 = self; invoke(t283522, NM(3956), SITE(187906), nullptr, uint32_t(0)); });
if (truthy(get(self, NM(531), SITE(187907)))) {
(void)({ const Value t283523 = self; invoke(t283523, NM(1040), SITE(187908), nullptr, uint32_t(0)); });
}
return undefined;
}
// function 179555
Value w21912(const Call& c) { (void)c;     Value c2_114149 = c[0]; 
return Value(equal(({ Value t284083; t284083 = ({ const Value t284084 = get(c2_114149, NM(1069), SITE(188474)); if (t284084.none()) goto L284082; element(t284084, 0.0); }); L284082: t284083; }), TX(3420)));
}
// shifting 179585
Value w21922(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value b_114177 = ({ const Value t284131 = ({ Value t284128; t284128 = get(({ const Value t284129 = get(self, NM(3637), SITE(188527)); const Value t284130 = get(t284129, NM(4124), SITE(188528)); if (t284130.none()) goto L284127; call(t284130, t284129, nullptr, uint32_t(0)); }), NM(84), SITE(188529)); L284127: t284128; }); truthy(t284131) ? t284131 : Value(1.0); });
return glue({TX(18491), ({ const Value t284134 = ({ const Value t284132 = listed({listed({Value(1.0), TX(4931)}), listed({Value(2.0), TX(18492)})}); ({ const Value t284133[] = {Value(function(w21923, "", 1, {b_114177}, 2))}; invoke(t284132, NM(16), SITE(188530), t284133, uint32_t(1)); }); }); ({ const Value t284135[] = {TX(2)}; invoke(t284134, NM(17), SITE(188531), t284135, uint32_t(1)); }); }), TX(2783)});
}
// function 179756
Value w21994(const Call& c) { (void)c;     const Value t284631 = listOf(c[0]); Value w_114338 = element(t284631, 0.0); 
return w_114338;
}
// pedals 180554
Value w22061(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.heldAt_6104 = ({ const Value t285110 = global(NM(580), SITE(189453)); invoke(t285110, NM(581), SITE(189454), nullptr, uint32_t(0)); }));
(void)({ const Value t285111 = G.host3_6039; ({ const Value t285112[] = {TX(4829), made(SHAPE(1102), {(truthy(G.reined_6105) ? Value(0.0) : (truthy(({ Value t285114; t285114 = ({ const Value t285115 = G.aided_6103; if (t285115.none()) goto L285113; get(t285115, NM(136), SITE(189457)); }); L285113: t285114; })) ? get(G.aided_6103, NM(1945), SITE(189455)) : get(G.S36_6058, NM(1945), SITE(189456)))), Value(({ Value t285120 = get(G.S36_6058, NM(670), SITE(189458)); Value t285121 = ({ const Value t285119 = ({ Value t285117; t285117 = ({ const Value t285118 = G.aided_6103; if (t285118.none()) goto L285116; get(t285118, NM(670), SITE(189459)); }); L285116: t285117; }); truthy(t285119) ? t285119 : Value(0.0); }); Jmax(Jmax(num(t285120), num(t285121)), num(G.reined_6105)); })), get(G.S36_6058, NM(2001), SITE(189460))})}; invoke(t285111, NM(2389), SITE(189461), t285112, uint32_t(2)); }); });
return undefined;
}
// unpark 180935
Value w22108(const Call& c) { Globals& G = *now_; (void)c;     Value t_114500 = c[0]; 
if (truthy(({ const Value t285430 = ({ const Value t285429 = ({ const bool t285428 = !truthy(G.handOn_6150); t285428 ? Value(t285428) : G.aided_6103; }); truthy(t285429) ? t285429 : Value(G.pulled_6155); }); truthy(t285430) ? t285430 : Value((!G.handSelf_6153 && less(G.drawn_6172, Value(0.0), 1))); }))) {
return undefined;
}
Value g_114501 = get(t_114500, NM(38), SITE(189803));
if (!truthy(g_114501)) {
(void)(G.heldIn_6170 = Value(0.0));
}
if (!G.handSelf_6153) {
{
if ((((((!equal(get(G.S36_6058, NM(1161), SITE(189804)), TX(39)) && less(get(G.S36_6058, NM(1945), SITE(189805)), Value(0.05), 1)) && !equal(g_114501, Value(0.0))) && less(get(G.S36_6058, NM(2001), SITE(189806)), Value(0.6), 0)) && less(get(t_114500, NM(2393), SITE(189807)), Value(0.0), 1)) && (std::fabs(num(get(t_114500, NM(1909), SITE(189808)))) < 4.0))) {
(void)({ const Value t285431[] = {Value(false)}; call(G.hand6_6154, undefined, t285431, uint32_t(1)); });
}
return undefined;
}
}
double up6_114502 = (num(({ const Value t285435 = ({ Value t285433; t285433 = ({ const Value t285434 = get(G.tour_6350, NM(158), SITE(189809)); if (t285434.none()) goto L285432; element(t285434, 0.0); }); L285432: t285433; }); truthy(t285435) ? t285435 : Value(0.0); })) * Jsign(num(g_114501)));
if (truthy((less(get(G.S36_6058, NM(1945), SITE(189816)), Value(0.05), 1) ? Value(((!equal(g_114501, Value(0.0)) && less(get(G.S36_6058, NM(2001), SITE(189810)), Value(0.6), 0)) && less(get(t_114500, NM(2393), SITE(189811)), Value(0.0), 1))) : ({ const Value t285438 = ({ const bool t285437 = ((((!equal(g_114501, Value(0.0)) && !equal(g_114501, G.heldIn_6170)) && !truthy(get(t_114500, NM(2458), SITE(189812)))) && less(get(G.S36_6058, NM(2001), SITE(189813)), Value(0.6), 0)) && less(get(t_114500, NM(2393), SITE(189814)), Value(0.0), 1)); !t285437 ? Value(t285437) : ({ const Value t285436 = call(G.easy_6214, undefined, nullptr, uint32_t(0)); truthy(t285436) ? t285436 : get(G.S36_6058, NM(1814), SITE(189815)); }); }); !truthy(t285438) ? t285438 : Value((up6_114502 < 0.02)); })))) {
{
(void)(G.handSelf_6153 = false);
(void)({ const Value t285439[] = {Value(false)}; call(G.hand6_6154, undefined, t285439, uint32_t(1)); });
}
}
return undefined;
}
// noLamps 181008
Value w22120(const Call& c) { Globals& G = *now_; (void)c;      
return Value((G.shut2_6073 || (!less(get(get(G.host3_6039, NM(581), SITE(189837)), NM(1437), SITE(189838)), Value(0.0), 1) && ({ ({ const Value t285498[] = {TX(18714), TX(2), Value(1400.0)}; call(G.say4_7585, undefined, t285498, uint32_t(3)); }); (true); }))));
}
// down4 181163
Value w22148(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const bool t285608 = true; set(G.S36_6058, NM(1787), Value(t285608), SITE(189948)); t285608; });
if (truthy(({ const Value t285610 = ({ const Value t285609 = get(G.S36_6058, NM(1814), SITE(189949)); !truthy(t285609) ? t285609 : Value(equal(get(get(G.host3_6039, NM(581), SITE(189950)), NM(38), SITE(189951)), Value(0.0))); }); !truthy(t285610) ? t285610 : Value(!truthy(get(get(G.host3_6039, NM(581), SITE(189952)), NM(2458), SITE(189953)))); }))) {
return (truthy(({ const Value t285613[] = {get(G.host3_6039, NM(581), SITE(189956))}; call(G.noBack_6212, undefined, t285613, uint32_t(1)); })) ? Value(0.0) : (less(get(get(G.host3_6039, NM(581), SITE(189954)), NM(1909), SITE(189955)), Value(5.0), 0) ? ({ const Value t285611[] = {Value(true)}; call(G.walk5_6210, undefined, t285611, uint32_t(1)); }) : ({ const Value t285612[] = {TX(18718), TX(5052), Value(1500.0)}; call(G.say4_7585, undefined, t285612, uint32_t(3)); })));
}
(void)({ const Value t285614 = G.host3_6039; ({ const Value t285615[] = {TX(4974), made(SHAPE(67), {Value((-1.0))})}; invoke(t285614, NM(2389), SITE(189957), t285615, uint32_t(2)); }); });
return undefined;
}
// esc2 181654
Value w22252(const Call& c) { (void)c;     Value s2_114661 = c[0]; 
return ({ const Value t286041 = Value(toStr(s2_114661)); ({ const Value t286042[] = {regex(TX(13987), "g"), Value(function(w22253, "", 1, {}, 2))}; invoke(t286041, NM(1575), SITE(190344), t286042, uint32_t(2)); }); });
}
// rebuild 182394
Value w22412(const Call& c) { Globals& G = *now_; (void)c;      
(void)f6382();
if (equal(get(G.S36_6058, NM(1161), SITE(191184)), TX(39))) {
(void)f6402();
}
return undefined;
}
// function 182537
Value w22460(const Call& c) { Globals& G = *now_; (void)c;     Value q2_114893 = c[0]; 
(void)(G.byPad_6142 = q2_114893);
(void)call(G.foot7_6144, undefined, nullptr, uint32_t(0));
return undefined;
}
// function 182563
Value w22475(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t287253[] = {Value(true)}; call(G.horn2_6177, undefined, t287253, uint32_t(1)); });
}
void endOf61() {}
extern const Place PLACES61[] = {{(const void*)f1, "tune.js:8 shiftPoints"},
{(const void*)f201, "waterface.js:40 body3"},
{(const void*)f457, "road.js:201 tempAt"},
{(const void*)f465, "road.js:215 step4"}, {(const void*)w465, "road.js:215 step4"},
{(const void*)f527, "carforms.js:389 cast"},
{(const void*)f560, "carpipes.js:43 line9"},
{(const void*)w619, "carart.js:1300 function"},
{(const void*)w625, "carart.js:1302 function"},
{(const void*)f648, "carart.js:1386 crease"},
{(const void*)w671, "carart.js:1433 function"},
{(const void*)w929, "fauna.js:218 function"},
{(const void*)w1005, "stationroom.js:15 function"},
{(const void*)f1057, "roadstop.js:16 far7"}, {(const void*)w1057, "roadstop.js:16 far7"},
{(const void*)w1128, "restplace.js:48 function"},
{(const void*)g1264, "stationlocal.js:123 function"}, {(const void*)w1264, "stationlocal.js:123 function"},
{(const void*)g1280, "stationlocal.js:126 function"}, {(const void*)w1280, "stationlocal.js:126 function"},
{(const void*)w1322, "stationlocal.js:149 function"},
{(const void*)w1454, "stationwild.js:55 function"},
{(const void*)w1472, "stationwild.js:59 function"},
{(const void*)g1484, "stationwild.js:62 function"}, {(const void*)w1484, "stationwild.js:62 function"},
{(const void*)g1573, "stationrest.js:73 function"}, {(const void*)w1573, "stationrest.js:73 function"},
{(const void*)w1577, "stationrest.js:74 function"},
{(const void*)f1748, "stationlife.js:235 draw"},
{(const void*)f1761, "africabeasts.js:95 head6"},
{(const void*)f1835, "clouds.js:257 deep4"},
{(const void*)w1889, "roadcut.js:17 function"},
{(const void*)w1930, "groundwork.js:25 function"},
{(const void*)f1958, "roadpaint.js:42 slabs"},
{(const void*)f2044, "light.js:60 die2"},
{(const void*)f2135, "roadview.js:400 mouth2"},
{(const void*)f2158, "roadview.js:431 at15"},
{(const void*)f2207, "roadview.js:510 winter3"},
{(const void*)f2289, "roadview.js:684 high4"},
{(const void*)f2486, "roadview.js:866 at15"},
{(const void*)f2624, "nevadaland.js:62 granite"},
{(const void*)w2675, "nevadaland.js:163 function"},
{(const void*)w2689, "nevadaland.js:181 function"},
{(const void*)w2756, "africahouses.js:31 front"},
{(const void*)w2773, "africalittles.js:106 function"},
{(const void*)w2859, "asiaview.js:94 function"},
{(const void*)w2874, "asiaview.js:123 function"},
{(const void*)f2976, "asiaplaces.js:129 top3"},
{(const void*)f3004, "africaplaces.js:69 capehouse"},
{(const void*)w3038, "asiabazaar.js:47 function"},
{(const void*)f3052, "floridaview.js:92 done2"},
{(const void*)f3097, "floridaplaces.js:50 ring7"},
{(const void*)f3207, "mooncity.js:45 frame"},
{(const void*)f3229, "mooncity.js:79 r"},
{(const void*)w3256, "mooncity.js:109 function"},
{(const void*)f3401, "moonsky.js:47 comet"},
{(const void*)w3431, "moonlockview.js:89 function"},
{(const void*)f3460, "moonrest.js:12 lockhouse"}, {(const void*)w3460, "moonrest.js:12 lockhouse"},
{(const void*)w3498, "dreamview.js:90 function"},
{(const void*)w3552, "japankit.js:170 function"},
{(const void*)w3604, "japantokyo.js:119 function"},
{(const void*)w3612, "japantokyo.js:135 function"},
{(const void*)w3674, "japantokyo.js:217 function"},
{(const void*)f3761, "japanplaces.js:6 f3"},
{(const void*)w3855, "gorge.js:47 function"},
{(const void*)f3916, "bridges.js:53 q2"},
{(const void*)f4040, "gallery.js:15 F7"},
{(const void*)w4050, "gallery.js:17 function"},
{(const void*)f4063, "portal.js:34 Q6"},
{(const void*)f4064, "portal.js:34 high4"},
{(const void*)f4067, "portal.js:40 back5"},
{(const void*)f4069, "portal.js:49 slab3"},
{(const void*)f4229, "stakes.js:20 P16"},
{(const void*)f4377, "form3.js:172 top3"},
{(const void*)f4433, "houses.js:32 H6"},
{(const void*)f4488, "storypeople.js:29 w"},
{(const void*)w4514, "meet.js:10 wires"},
{(const void*)f4561, "meet.js:102 steam2"}, {(const void*)w4561, "meet.js:102 steam2"},
{(const void*)f4582, "lines.js:7 Y"},
{(const void*)w4661, "skin.js:9 seams"},
{(const void*)f4757, "solid.js:47 soft9"},
{(const void*)w4904, "traffic.js:26 function"},
{(const void*)w4928, "traffic.js:151 function"},
{(const void*)f4944, "traffic.js:379 rack"},
{(const void*)w5087, "crash.js:137 function"},
{(const void*)w5208, "builder.js:125 function"},
{(const void*)w5245, "builder.js:42 function"},
{(const void*)w5333, "career.js:75 function"},
{(const void*)f5340, "career.js:191 prize"},
{(const void*)f5485, "career.js:783 drop4"},
{(const void*)w5612, "shoprudy.js:31 function"},
{(const void*)w5672, "shopmarta.js:21 function"},
{(const void*)w5674, "shopmarta.js:22 function"},
{(const void*)w5694, "shopunder.js:28 function"},
{(const void*)f5732, "shopollie.js:64 hang2"},
{(const void*)w5798, "shopdrive.js:31 function"},
{(const void*)f5842, "shophome.js:41 still10"}, {(const void*)w5842, "shophome.js:41 still10"},
{(const void*)w5982, "shopshed.js:193 function"},
{(const void*)f6250, "shopdeal.js:63 round14"},
{(const void*)f6266, "shopdeal.js:95 sold"},
{(const void*)w6283, "shopdeal.js:115 function"},
{(const void*)w6290, "shopbig.js:15 at"},
{(const void*)w6294, "shopbig.js:24 view"},
{(const void*)w6328, "shopbig.js:78 function"},
{(const void*)f6406, "main.js:214 at15"},
{(const void*)w6441, "main.js:571 function"},
{(const void*)w6502, "draw.js:6 F"},
{(const void*)w6558, "draw.js:175 block"},
{(const void*)w6615, "draw.js:253 told"},
{(const void*)w6638, "draw.js:294 function"},
{(const void*)w6855, "dials2.js:427 function"},
{(const void*)w7024, "dials.js:312 front"},
{(const void*)f7031, "dials.js:324 clip2"},
{(const void*)w7049, "dials.js:370 live"},
{(const void*)w7084, "dials.js:411 function"},
{(const void*)w7113, "dials.js:438 pos"},
{(const void*)w7122, "dials.js:446 function"},
{(const void*)w7216, "clocks.js:63 on"},
{(const void*)w7287, "clocks.js:269 tints"},
{(const void*)w7375, "ready.js:17 say"},
{(const void*)w7388, "noise.js:2 clamp4"},
{(const void*)w7448, "shelter.js:16 within"},
{(const void*)w7574, "form.js:43 translate"},
{(const void*)w7596, "water.js:59 sight"},
{(const void*)w7665, "germanyview.js:127 hives"},
{(const void*)w7666, "germanyview.js:128 strandkorb"},
{(const void*)w7709, "germanydom.js:20 function"},
{(const void*)f7742, "germanydom.js:67 rib"},
{(const void*)f7745, "germanydom.js:81 dep"},
{(const void*)w7774, "pumproofs.js:28 near"},
{(const void*)f7803, "pumproofs.js:63 warm16"},
{(const void*)w7815, "germanystation.js:15 glow"},
{(const void*)w7884, "alpsview.js:42 hospice"},
{(const void*)f8191, "germanylittles.js:12 q2"},
{(const void*)w8199, "germanylittles.js:32 beachboat"},
{(const void*)w8234, "germanylittles.js:94 function"},
{(const void*)w8366, "paint.js:77 draw"},
{(const void*)w8420, "carart.js:1284 PEAK"},
{(const void*)w8434, "carart.js:1320 function"},
{(const void*)w8484, "roadcars.js:10 function"},
{(const void*)w8533, "roadhorn.js:66 function"},
{(const void*)w8636, "roadknown.js:6 constructor"},
{(const void*)w8674, "roadroom.js:39 function"},
{(const void*)w8680, "roadroom.js:53 edge"},
{(const void*)w8713, "roadhand.js:43 place"},
{(const void*)w8733, "roadhand.js:96 hits"},
{(const void*)w8953, "figure.js:127 gunup"},
{(const void*)w8954, "figure.js:128 over"},
{(const void*)w8976, "fauna.js:49 kind"},
{(const void*)w8985, "fauna.js:116 M2"},
{(const void*)w9030, "roadside.js:14 railOff"},
{(const void*)w9070, "roadside.js:94 bay"},
{(const void*)w9102, "moonsuit.js:18 hx2"},
{(const void*)w9249, "roadstop.js:185 function"},
{(const void*)g9355, "stationplays.js:94 function"}, {(const void*)w9355, "stationplays.js:94 function"},
{(const void*)g9357, "stationplays.js:96 function"}, {(const void*)w9357, "stationplays.js:96 function"},
{(const void*)w9446, "stationlife.js:56 say"},
{(const void*)g9486, "stationlife.js:106 into"}, {(const void*)w9486, "stationlife.js:106 into"},
{(const void*)w9519, "stationlife.js:151 function"},
{(const void*)w9609, "stationlife.js:254 courier"},
{(const void*)w9655, "stationlife.js:267 flash"},
{(const void*)f9696, "africabeasts.js:121 a2"},
{(const void*)w9744, "shopthings.js:1 TAU"},
{(const void*)w9779, "shopthings.js:1 mouse"},
{(const void*)f9826, "roadage.js:72 put7"},
{(const void*)w9986, "clouds.js:92 function"},
{(const void*)w10045, "weather.js:191 holes"},
{(const void*)w10119, "wild.js:102 dress"},
{(const void*)w10281, "shopthings.js:110 function"},
{(const void*)w10292, "shopthings.js:119 tins"},
{(const void*)w10303, "shopthings.js:130 head2"},
{(const void*)w10442, "light.js:143 lerp3"},
{(const void*)w10476, "roadview.js:46 gorge"},
{(const void*)w10512, "roadview.js:138 poplar"},
{(const void*)w10547, "alpssights.js:4 river3"},
{(const void*)w10586, "alpssights.js:65 function"},
{(const void*)w10625, "alpsvillage.js:13 function"},
{(const void*)w10660, "alpsvillage.js:76 dorfkirche"},
{(const void*)w10673, "alpsland.js:11 shoreAt"},
{(const void*)w10748, "alpslittles.js:4 out4"},
{(const void*)w10769, "alpslittles.js:36 wineyard"},
{(const void*)w10804, "alps.js:4 open4"},
{(const void*)w10806, "alps.js:9 shape6"},
{(const void*)w10940, "nevadaview.js:258 lyingDog"},
{(const void*)w10989, "nevadaview.js:342 function"},
{(const void*)w11056, "nevadaland.js:143 function"},
{(const void*)w11102, "nevadacanyon.js:12 edge3"},
{(const void*)w11129, "nevadasights.js:7 function"},
{(const void*)w11161, "nevadasights.js:42 function"},
{(const void*)w11182, "nevadasights.js:62 function"},
{(const void*)w11189, "nevadasights.js:75 school"},
{(const void*)w11320, "nevadalittles.js:63 function"},
{(const void*)w11342, "nevadalittles.js:93 function"},
{(const void*)w11394, "nevadalittles.js:151 blast"},
{(const void*)w11415, "nevadalittles.js:176 beehives"},
{(const void*)w11423, "nevadalittles.js:189 roadcrew"},
{(const void*)f11474, "nevadacity.js:101 wing3"},
{(const void*)w11559, "africaplants.js:32 fever"},
{(const void*)w11602, "africalittles.js:33 each"},
{(const void*)w11657, "africalittles.js:68 each"},
{(const void*)w11661, "africalittles.js:73 fireside"},
{(const void*)w11741, "africaview.js:54 function"},
{(const void*)w11856, "africamarket.js:33 pots"},
{(const void*)w11865, "africamarket.js:40 spices"},
{(const void*)w11926, "asiaview.js:48 banyan"},
{(const void*)w12027, "asiaview.js:318 petrol"},
{(const void*)w12133, "asiaplaces.js:187 function"},
{(const void*)w12194, "africaplaces.js:7 PT2"},
{(const void*)w12303, "africaplaces.js:217 carpets"},
{(const void*)w12326, "africa.js:9 school"},
{(const void*)w12327, "africa.js:9 eve"},
{(const void*)w12383, "africa.js:193 season"},
{(const void*)w12510, "asia.js:156 function"},
{(const void*)w12536, "floridaview.js:31 slashpine"},
{(const void*)w12543, "floridaview.js:31 seaoats"},
{(const void*)w12689, "floridaview.js:294 bikesrow"},
{(const void*)w12789, "floridaplaces.js:202 glassboats"},
{(const void*)w12827, "floridaplaces.js:233 padrow"},
{(const void*)w13240, "mooncity.js:241 ground"},
{(const void*)w13277, "moonlockview.js:27 racks"},
{(const void*)w13371, "moonrest.js:48 function"},
{(const void*)w13424, "dreamview.js:145 bigflag"},
{(const void*)w13821, "japanlittles.js:121 netpile"},
{(const void*)w13837, "japanlittles.js:138 teapickers"},
{(const void*)w13854, "japanlittles.js:154 bloom2"},
{(const void*)w13948, "stamps.js:8 leftHand"},
{(const void*)w14012, "gorge.js:31 grown2"},
{(const void*)w14182, "sites.js:16 lettersWide"},
{(const void*)w14227, "sites.js:72 bike"},
{(const void*)w14306, "sites.js:189 up"},
{(const void*)f14404, "close.js:19 P16"},
{(const void*)w14455, "moon.js:51 function"},
{(const void*)w14469, "moon.js:67 RING"},
{(const void*)w14511, "moon.js:101 function"},
{(const void*)w14601, "moon.js:158 function"},
{(const void*)f14896, "scene.js:98 f3"},
{(const void*)w14915, "scene.js:133 line9"},
{(const void*)f14934, "scene.js:171 F7"},
{(const void*)w15001, "scene.js:220 function"},
{(const void*)w15237, "pen.js:25 b"},
{(const void*)w15303, "traffic.js:61 hole2"},
{(const void*)w15318, "traffic.js:96 nose"},
{(const void*)w15337, "traffic.js:134 lid"},
{(const void*)w15345, "traffic.js:143 over"},
{(const void*)w15368, "traffic.js:196 nose"},
{(const void*)w15493, "traffic.js:425 lamps"},
{(const void*)w15527, "traffic.js:481 drawbar"},
{(const void*)w15685, "eight.js:168 rear"},
{(const void*)w15733, "v12.js:69 dash"},
{(const void*)w15761, "young.js:22 function"},
{(const void*)w15837, "young.js:676 bonnet"},
{(const void*)f15920, "icons.js:3 t"},
{(const void*)w15946, "icons.js:102 bonnet"},
{(const void*)w16127, "groupc.js:140 draw"},
{(const void*)w16199, "hoods.js:96 draw"},
{(const void*)f16204, "hoods.js:100 d"},
{(const void*)w16220, "out.js:6 dot2"},
{(const void*)w16274, "fleet.js:6 hex8"},
{(const void*)w16313, "mirror.js:13 function"},
{(const void*)w16332, "rules.js:38 changed"},
{(const void*)w16512, "rear.js:12 beside4"},
{(const void*)w16695, "room.js:69 sink"},
{(const void*)w16761, "cars3.js:14 door"},
{(const void*)w16799, "cab.js:26 health"},
{(const void*)w16811, "cab.js:44 function"},
{(const void*)w16837, "glass.js:3 function"},
{(const void*)w16893, "scene.js:135 bow"},
{(const void*)w16909, "scene.js:151 beckon"},
{(const void*)w16915, "scene.js:161 plan"},
{(const void*)w16918, "scene.js:181 blend"},
{(const void*)w16947, "scene.js:300 event"},
{(const void*)w16961, "scene.js:358 leaves"},
{(const void*)w16967, "scene.js:385 function"},
{(const void*)w17073, "crash.js:58 ground"},
{(const void*)w17081, "crash.js:87 function"},
{(const void*)w17095, "crash.js:122 rider"},
{(const void*)w17100, "ride.js:5 able"},
{(const void*)w17258, "garage.js:46 function"},
{(const void*)w17310, "crowd.js:50 scene"},
{(const void*)w17331, "crowd.js:141 function"},
{(const void*)w17389, "crowd.js:270 function"},
{(const void*)w17556, "surroundlife.js:159 function"},
{(const void*)w17701, "surround.js:100 function"},
{(const void*)w17735, "surround.js:136 function"},
{(const void*)w17839, "surround.js:253 do"},
{(const void*)w17851, "surround.js:286 function"},
{(const void*)w17890, "station.js:85 function"},
{(const void*)w17958, "station.js:213 stop"},
{(const void*)w17978, "radio.js:19 mix15"},
{(const void*)w17981, "radio.js:29 set"},
{(const void*)w18130, "stage.js:60 function"},
{(const void*)w18167, "stage.js:142 hose"},
{(const void*)w18171, "stage.js:146 function"},
{(const void*)w18254, "venue.js:120 place"},
{(const void*)w18379, "tour.js:58 three"},
{(const void*)w18456, "tour.js:211 level2"},
{(const void*)f18457, "tour.js:211 filling"},
{(const void*)w18464, "tour.js:232 function"},
{(const void*)w18521, "hello.js:31 function"},
{(const void*)w18619, "yearday.js:3 seasonOf"},
{(const void*)w18636, "story.js:39 act"},
{(const void*)w18806, "story.js:340 lines"},
{(const void*)w19003, "career.js:246 ready6"},
{(const void*)w19031, "career.js:313 labour"},
{(const void*)w19063, "career.js:407 function"},
{(const void*)w19117, "career.js:492 ok"},
{(const void*)w19125, "career.js:494 title"},
{(const void*)w19139, "career.js:498 ok"},
{(const void*)w19192, "career.js:555 function"},
{(const void*)w19210, "career.js:569 function"},
{(const void*)w19434, "career.js:1018 function"},
{(const void*)w19515, "careerrun.js:25 race"},
{(const void*)w19563, "careerrun.js:117 quiet"},
{(const void*)w19686, "shopway.js:18 function"},
{(const void*)w19906, "shophome.js:1 act"},
{(const void*)w19918, "shophome.js:1 still"},
{(const void*)w19993, "shophome.js:27 function"},
{(const void*)w20025, "shophome.js:88 function"},
{(const void*)w20053, "shophome.js:100 function"},
{(const void*)w20075, "shophome.js:132 function"},
{(const void*)w20089, "shophome.js:136 function"},
{(const void*)w20094, "shophome.js:137 function"},
{(const void*)w20106, "shophome.js:146 function"},
{(const void*)w20119, "shopshed.js:5 rng6"},
{(const void*)w20140, "shopshed.js:52 function"},
{(const void*)f20386, "shoplife.js:48 up6"},
{(const void*)w20435, "shopvoice.js:64 turn"},
{(const void*)w20466, "shopsound.js:33 function"},
{(const void*)w20479, "shopsound.js:51 function"},
{(const void*)w20499, "shop.js:29 go4"},
{(const void*)w20567, "shop.js:92 function"},
{(const void*)w20591, "shop.js:114 function"},
{(const void*)w20608, "shopview.js:18 function"},
{(const void*)w20774, "firstplaces.js:18 arm3"},
{(const void*)w20806, "firstplaces.js:92 function"},
{(const void*)w20928, "firstevening.js:155 lamp"},
{(const void*)f20974, "firstevening.js:190 bar3"},
{(const void*)w21030, "tin.js:105 bill"},
{(const void*)w21032, "tin.js:108 function"},
{(const void*)w21101, "weekcard.js:37 function"},
{(const void*)w21153, "weekcard.js:102 live"},
{(const void*)w21173, "weekcard.js:115 ptip"},
{(const void*)w21372, "storyart.js:66 under12"},
{(const void*)w21424, "storyart.js:99 function"},
{(const void*)w21507, "storyart.js:137 launch"},
{(const void*)w21513, "storyart.js:140 back"},
{(const void*)w21572, "storyart.js:179 live"},
{(const void*)w21666, "storyart.js:211 function"},
{(const void*)w21841, "careerview.js:128 draw"},
{(const void*)w21912, "careerview.js:199 function"},
{(const void*)w21922, "careerview.js:213 shifting"},
{(const void*)w21994, "storyvoice.js:23 function"},
{(const void*)w22061, "main.js:200 pedals"},
{(const void*)w22108, "main.js:268 unpark"},
{(const void*)w22120, "main.js:273 noLamps"},
{(const void*)w22148, "main.js:292 down4"},
{(const void*)w22252, "main.js:387 esc2"},
{(const void*)w22412, "main.js:524 rebuild"},
{(const void*)w22460, "main.js:551 function"},
{(const void*)w22475, "main.js:552 function"},
{(const void*)endOf61, nullptr}};
extern const size_t PLACED61 = sizeof PLACES61 / sizeof(Place);
