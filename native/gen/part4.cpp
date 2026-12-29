#include "game.hpp"
// shiftPoints 1179
Value f16(Value dyno_6271, Value ratios_6272, Value redline_6273, Value limiter_6274) { Globals& G = *now_; if (missing(limiter_6274)) limiter_6274 = Value(1.0); 
Value out7_6275 = Value(array()); double top2_6276 = (num(redline_6273) * Jmin((num(limiter_6274) * 0.975), 1.02));
{ double g_6277 = 0.0;
for (; ({ double t119 = (g_6277 + 1.0); less(Value(t119), lengthOf(ratios_6272, SITE(72)), 0); }); (g_6277 = (g_6277 + 1.0))) {
{
double step3_6278 = ({ Value t120 = element(ratios_6272, (g_6277 + 1.0)); (num(t120) / num(element(ratios_6272, g_6277))); });
double best2_6279 = top2_6276;
{ double r_6280 = (num(redline_6273) * 0.5);
for (; (r_6280 < top2_6276); (void)(r_6280 = ({ double t121 = r_6280; (t121 + (num(redline_6273) * 0.005)); }))) {
if (({ Value t125 = ({ const Value t123[] = {get(dyno_6271, NM(28), SITE(73)), get(dyno_6271, NM(29), SITE(74)), Value(r_6280)}; call(G.at_108, undefined, t123, uint32_t(3)); }); less(t125, Value((num(({ const Value t124[] = {get(dyno_6271, NM(28), SITE(75)), get(dyno_6271, NM(29), SITE(76)), Value((r_6280 * step3_6278))}; call(G.at_108, undefined, t124, uint32_t(3)); })) * step3_6278)), 2); })) {
{
(void)(best2_6279 = r_6280);
break;
}
}
} }
(void)({ const Value t126 = out7_6275; ({ const Value t127[] = {Value(Jround(best2_6279))}; invoke(t126, NM(5), SITE(77), t127, uint32_t(1)); }); });
}
} }
return out7_6275;
}
// lies 7823
Value f64(Value D9_6620, Value S37_6621, Value o_6622, Value ground4_6623, Value z_6624, Value T4_6625, double m3_6626, Value prof_6627, double near11_6628, double reach5_6629, double k_6630) { Globals& G = *now_; 
Value q2_6631 = ({ const Value t563 = o_6622; Value t562 = get(t563, NM(170), SITE(446)); if (!truthy(t562)) { t562 = Value(object()); set(t563, NM(170), t562, SITE(447)); } t562; }); double high4_6632 = (num(T4_6625) / m3_6626); double ray_6633 = Jhypot(1.0, num(get(D9_6620, NM(156), SITE(448)))); Value es_6634 = ({ const Value t564[] = {Value((num(({ Value t565 = get(S37_6621, NM(161), SITE(449)); add(t565, Value(((num(get(S37_6621, NM(160), SITE(450))) * high4_6632) * ray_6633))); })) * m3_6626))}; call(G.rings_239, undefined, t564, uint32_t(1)); });
if (truthy(({ const Value t579 = ({ const Value t571 = ({ const Value t570 = ({ const Value t569 = ({ const Value t568 = ({ const Value t567 = ({ const Value t566 = get(q2_6631, NM(65), SITE(451)); !truthy(t566) ? t566 : get(G.KEPT_242, NM(171), SITE(452)); }); !truthy(t567) ? t567 : Value(equal(get(q2_6631, NM(172), SITE(453)), es_6634)); }); !truthy(t568) ? t568 : Value(equal(get(q2_6631, NM(164), SITE(454)), prof_6627)); }); !truthy(t569) ? t569 : Value(equal(get(q2_6631, NM(173), SITE(455)), Value(near11_6628))); }); !truthy(t570) ? t570 : Value(equal(get(q2_6631, NM(174), SITE(456)), Value(reach5_6629))); }); !truthy(t571) ? t571 : Value(equal(get(q2_6631, NM(107), SITE(457)), Value(k_6630))); }); !truthy(t579) ? t579 : Value((({ double t578 = (({ double t576 = ({ double t574 = std::fabs(({ Value t572 = get(q2_6631, NM(0), SITE(458)); (num(t572) - num(get(D9_6620, NM(0), SITE(459)))); })); (t574 + std::fabs(({ Value t573 = get(q2_6631, NM(74), SITE(460)); (num(t573) - num(get(D9_6620, NM(74), SITE(461)))); }))); }); (t576 + (std::fabs(({ Value t575 = get(q2_6631, NM(160), SITE(462)); (num(t575) - num(get(S37_6621, NM(160), SITE(463)))); })) * ray_6633)); }) * num(T4_6625)); (t578 + (std::fabs(({ Value t577 = get(q2_6631, NM(161), SITE(464)); (num(t577) - num(get(S37_6621, NM(161), SITE(465)))); })) * m3_6626)); }) < 0.06)); }))) {
return get(q2_6631, NM(65), SITE(466));
}
Value R3_6635 = ({ const Value t580 = es_6634; ({ const Value t581[] = {Value(function(w65, "", 1, {D9_6620, ground4_6623, o_6622, z_6624, Value(high4_6632), prof_6627, Value(near11_6628), Value(reach5_6629), q2_6631, Value(k_6630), S37_6621}, 2))}; invoke(t580, NM(41), SITE(467), t581, uint32_t(1)); }); });
double end_6636 = 1000000000.0;
for (Walk t582(R3_6635); t582.next();) { Value l_6638 = t582.now();
(void)(end_6636 = ({ double t583 = end_6636; Jmin(t583, num(get(l_6638, NM(82), SITE(468)))); }));
}
(void)({ const Value t584 = es_6634; set(q2_6631, NM(172), t584, SITE(469)); t584; });
(void)({ const Value t585 = prof_6627; set(q2_6631, NM(164), t585, SITE(470)); t585; });
(void)({ const double t586 = near11_6628; set(q2_6631, NM(173), Value(t586), SITE(471)); t586; });
(void)({ const double t587 = reach5_6629; set(q2_6631, NM(174), Value(t587), SITE(472)); t587; });
(void)({ const double t588 = k_6630; set(q2_6631, NM(107), Value(t588), SITE(473)); t588; });
(void)({ const Value t589 = get(D9_6620, NM(0), SITE(474)); set(q2_6631, NM(0), t589, SITE(475)); t589; });
(void)({ const Value t590 = get(D9_6620, NM(74), SITE(476)); set(q2_6631, NM(74), t590, SITE(477)); t590; });
(void)({ const Value t591 = get(S37_6621, NM(160), SITE(478)); set(q2_6631, NM(160), t591, SITE(479)); t591; });
(void)({ const Value t592 = get(S37_6621, NM(161), SITE(480)); set(q2_6631, NM(161), t592, SITE(481)); t592; });
return ({ const Value t593 = made(SHAPE(13), {R3_6635, Value(end_6636)}); set(q2_6631, NM(65), t593, SITE(482)); t593; });
}
// lines 8187
Value w97(const Call& c) { (void)c;   const Value ink_6873 = c.fn->held_()[0]; const double w0_6877 = num(c.fn->held_()[1]); const Value c2_6864 = c.fn->held_()[2]; const Value X_6875 = c.fn->held_()[3]; const Value Y_6876 = c.fn->held_()[4]; const Value col_6880 = c.fn->held_()[5]; const Value x_6871 = c.fn->held_()[6]; Box* ox_6881 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const double m3_6869 = num(c.fn->held_()[8]); const Value dir_6870 = c.fn->held_()[9]; const double y_6872 = num(c.fn->held_()[10]); const Value mat5_6874 = c.fn->held_()[11];  Value l_6899 = c[0]; Value t899 = c[1]; if (t899.undef()) t899 = ink_6873; Value q2_6900 = t899; Value t900 = c[2]; if (t900.undef()) t900 = Value(w0_6877); Value w_6901 = t900; 
(void)({ const Value t901 = c2_6864; invoke(t901, NM(132), SITE(616), nullptr, uint32_t(0)); });
for (Walk t902(l_6899); t902.next();) { Value p_6902 = t902.now();
{ double i_6903 = 0.0;
for (; ({ double t904 = i_6903; less(Value(t904), lengthOf(p_6902, SITE(617)), 0); }); (i_6903 = (i_6903 + 1.0))) {
(void)({ const Value t905 = c2_6864; const Value t906 = element(t905, (truthy(i_6903) ? TX(87) : TX(88))); ({ const Value t907[] = {f90(element(element(p_6902, i_6903), 0.0), x_6871, ox_6881, m3_6869, dir_6870), Value(f91(element(element(p_6902, i_6903), 1.0), y_6872, m3_6869))}; call(t906, t905, t907, uint32_t(2)); }); });
} }
}
(void)({ const Value t908 = f92(q2_6900, mat5_6874); set(c2_6864, NM(131), t908, SITE(618)); t908; });
(void)({ const Value t909 = w_6901; set(c2_6864, NM(135), t909, SITE(619)); t909; });
(void)({ const Value t910 = c2_6864; invoke(t910, NM(136), SITE(620), nullptr, uint32_t(0)); });
return undefined;
}
// r 8519
Value w126(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_7158 = c.fn->held_()[0]; Box* g_7161 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value q2_7176 = c[0]; 
return ({ const Value t1460[] = {sd_7158, add(Value(1651.0), q2_7176), g_7161->v}; call(G.hash_29, undefined, t1460, uint32_t(3)); });
}
// line 8590
Value f128(Value x_7178, Value y_7179) { Globals& G = *now_; 
if (!G.has_289) {
{
(void)(G.has_289 = true);
(void)(G.ax_291 = x_7178);
(void)(G.ay_292 = y_7179);
(void)({ const Value t1469 = get(G.P_274, NM(138), SITE(949)); ({ const Value t1470[] = {G.c_276, x_7178, y_7179}; invoke(t1469, NM(272), SITE(950), t1470, uint32_t(3)); }); });
return undefined;
}
}
double u_7180 = (num(x_7178) - num(G.ax_291)); double v_7181 = (num(y_7179) - num(G.ay_292)); double d_7182 = ({ double t1473 = ({ double t1471 = u_7180; (t1471 * u_7180); }); (t1473 + ({ double t1472 = v_7181; (t1472 * v_7181); })); });
if (((G.held2_290 && !G.open_300) && ((({ double t1474 = d_7182; (t1474 < G.far_299); }) || (({ double t1477 = ({ double t1475 = G.lx_295; (t1475 * v_7181); }); (t1477 - ({ double t1476 = G.ly_296; (t1476 * u_7180); })); }) < 0.0)) || (({ double t1480 = ({ double t1478 = u_7180; (t1478 * G.hy_298); }); (t1480 - ({ double t1479 = v_7181; (t1479 * G.hx_297); })); }) < 0.0)))) {
{
(void)({ const Value t1481 = get(G.P_274, NM(138), SITE(951)); ({ const Value t1482[] = {G.c_276, G.px_293, G.py_294}; invoke(t1481, NM(272), SITE(952), t1482, uint32_t(3)); }); });
(void)(G.ax_291 = G.px_293);
(void)(G.ay_292 = G.py_294);
(void)(G.held2_290 = false);
(void)(u_7180 = (num(x_7178) - num(G.ax_291)));
(void)(v_7181 = (num(y_7179) - num(G.ay_292)));
(void)(d_7182 = ({ double t1485 = ({ double t1483 = u_7180; (t1483 * u_7180); }); (t1485 + ({ double t1484 = v_7181; (t1484 * v_7181); })); }));
}
}
double e_7183 = ({ double t1487 = G.THIN2_288; (t1487 / ({ Value t1486 = (less(G.kx_284, Value(0.0), 0) ? Value((-num(G.kx_284))) : G.kx_284); Jmax(num(t1486), num((less(G.ky_285, Value(0.0), 0) ? Value((-num(G.ky_285))) : G.ky_285))); })); }); double q2_7184 = (e_7183 / ({ const double t1488 = std::sqrt(d_7182); truthy(t1488) ? t1488 : 1e-9; })); double a2_7185 = ({ double t1489 = u_7180; (t1489 + (q2_7184 * v_7181)); }); double b_7186 = ({ double t1490 = v_7181; (t1490 - (q2_7184 * u_7180)); }); double g_7187 = ({ double t1491 = u_7180; (t1491 - (q2_7184 * v_7181)); }); double h4_7188 = ({ double t1492 = v_7181; (t1492 + (q2_7184 * u_7180)); });
if ((!G.held2_290 || G.open_300)) {
{
(void)(G.held2_290 = true);
(void)(G.open_300 = (d_7182 <= (e_7183 * e_7183)));
(void)(G.lx_295 = a2_7185);
(void)(G.ly_296 = b_7186);
(void)(G.hx_297 = g_7187);
(void)(G.hy_298 = h4_7188);
}
} else {
{
if ((({ double t1493 = (G.lx_295 * b_7186); (t1493 - (G.ly_296 * a2_7185)); }) > 0.0)) {
{
(void)(G.lx_295 = a2_7185);
(void)(G.ly_296 = b_7186);
}
}
if ((({ double t1494 = (g_7187 * G.hy_298); (t1494 - (h4_7188 * G.hx_297)); }) > 0.0)) {
{
(void)(G.hx_297 = g_7187);
(void)(G.hy_298 = h4_7188);
}
}
}
}
(void)(G.far_299 = d_7182);
(void)(G.px_293 = x_7178);
(void)(G.py_294 = y_7179);
return undefined;
}
// function 10995
Value w199(const Call& c) { (void)c;   const Value c2_7792 = c.fn->held_()[0]; const Value x_7788 = c.fn->held_()[1]; const Value m3_7790 = c.fn->held_()[2]; const Value y_7789 = c.fn->held_()[3];  const Value t2772 = listOf(c[0]); Value a2_7828 = element(t2772, 0.0); Value b_7829 = element(t2772, 1.0); Value i_7830 = c[1]; 
return ({ const Value t2773 = c2_7792; const Value t2774 = element(t2773, (truthy(i_7830) ? TX(87) : TX(88))); ({ const Value t2775[] = {f196(a2_7828, x_7788, m3_7790), Value(f197(b_7829, y_7789, m3_7790))}; call(t2774, t2773, t2775, uint32_t(2)); }); });
}
// done2 11114
Value f204(Value f3_7874, Value c2_7853, Value wall4_7860, Value fl_7859, Value css11_7854) { 
(void)({ const Value t2897 = c2_7853; invoke(t2897, NM(137), SITE(1853), nullptr, uint32_t(0)); });
(void)({ const Value t2898 = f3_7874; set(c2_7853, NM(49), t2898, SITE(1854)); t2898; });
(void)({ const Value t2899 = c2_7853; invoke(t2899, NM(134), SITE(1855), nullptr, uint32_t(0)); });
if ((equal(f3_7874, wall4_7860) && less(fl_7859, Value(0.01), 1))) {
{
(void)({ const Value t2901 = ({ const Value t2900[] = {listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.46 * num(fl_7859)))}; call(css11_7854, undefined, t2900, uint32_t(2)); }); set(c2_7853, NM(49), t2901, SITE(1856)); t2901; });
(void)({ const Value t2902 = c2_7853; invoke(t2902, NM(134), SITE(1857), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t2903 = c2_7853; invoke(t2903, NM(136), SITE(1858), nullptr, uint32_t(0)); });
return undefined;
}
// function 16920
Value w296(const Call& c) { (void)c;   const double y_8565 = num(c.fn->held_()[0]);  Value t_8568 = c[0]; 
return Value((less(Value((y_8565 + 300.0)), element(t_8568, 0.0), 1) && less(Value((y_8565 - 300.0)), element(t_8568, 1.0), 0)));
}
// function 17105
Value w376(const Call& c) { (void)c;     Value R3_8820 = c[0]; 
return Value((truthy(get(R3_8820, NM(434), SITE(3111))) ? 1.0 : 0.0));
}
// ratchet 22471
Value w548(const Call& c) { (void)c;   const Value x_9750 = c.fn->held_()[0]; const Value y_9751 = c.fn->held_()[1]; const Value tint4_9742 = c.fn->held_()[2]; const Value disc_9746 = c.fn->held_()[3]; const Value line8_9743 = c.fn->held_()[4]; const Value c2_9739 = c.fn->held_()[5]; const Value w_9740 = c.fn->held_()[6];   
(void)({ Value t7176 = listed({listed({Value((num(x_9750) - 0.05)), Value((num(y_9751) - 0.012))}), listed({add(x_9750, Value(0.06)), add(y_9751, Value(0.008))})}); f495(t7176, 0.034, ({ const Value t7175[] = {TX(63)}; call(tint4_9742, undefined, t7175, uint32_t(1)); }), line8_9743, c2_9739, w_9740); });
(void)({ Value t7178 = listed({listed({add(x_9750, Value(0.05)), add(y_9751, Value(0.006))}), listed({add(x_9750, Value(0.17)), add(y_9751, Value(0.028))})}); f495(t7178, 0.02, ({ const Value t7177[] = {TX(377)}; call(tint4_9742, undefined, t7177, uint32_t(1)); }), line8_9743, c2_9739, w_9740); });
(void)({ const Value t7179[] = {add(x_9750, Value(0.185)), add(y_9751, Value(0.032)), Value(0.026), ({ const Value t7180[] = {TX(376)}; call(tint4_9742, undefined, t7180, uint32_t(1)); })}; call(disc_9746, undefined, t7179, uint32_t(4)); });
return undefined;
}
// empty 26494
Value f710(double light4_10958, Value heap5_10919, Value c2_10877, Value G14_10890, Value css11_10878, Value I2_10893, Value T4_10871, Value n3_10883) { if (missing(light4_10958)) light4_10958 = 1.0; 
return ({ const Value t11721 = heap5_10919; ({ const Value t11722[] = {Value(function(w711, "", 2, {c2_10877, G14_10890, Value(light4_10958), css11_10878, I2_10893, T4_10871, n3_10883}, 2))}; invoke(t11721, NM(12), SITE(7508), t11722, uint32_t(1)); }); });
}
// P14 26862
Value f751(Value q2_11213, Value mixc12_11201, Value L2_11202) { Globals& G = *now_; 
Value o_11214 = ({ const Value t12061[] = {({ const Value t12062 = L2_11202; ({ const Value t12063[] = {q2_11213}; invoke(t12062, NM(229), SITE(7747), t12063, uint32_t(1)); }); }), get(L2_11202, NM(62), SITE(7748)), Value(0.12)}; call(mixc12_11201, undefined, t12061, uint32_t(3)); });
return (less(get(L2_11202, NM(179), SITE(7750)), Value(0.01), 1) ? ({ const Value t12064[] = {o_11214, ({ const Value t12065[] = {q2_11213}; call(G.lampOn_873, undefined, t12065, uint32_t(1)); }), Value((0.42 * num(get(L2_11202, NM(179), SITE(7749)))))}; call(mixc12_11201, undefined, t12064, uint32_t(3)); }) : o_11214);
}
Value w751(const Call& c) { (void)c; const Value mixc12_11201 = c.fn->held_()[0]; const Value L2_11202 = c.fn->held_()[1]; return Value(f751(c[0], mixc12_11201, L2_11202)); }
// function 27477
Value w771(const Call& c) { (void)c;   const Value c2_11278 = c.fn->held_()[0];   
return ({ const Value t12349 = c2_11278; invoke(t12349, NM(134), SITE(7963), nullptr, uint32_t(0)); });
}
// slab2 27482
Value f772(Value xa_11312, Value xb_11313, Value za_11314, Value zb_11315, Value q2_11316, Value al_11317, Value X02_11285, Value X12_11286, Value c2_11278, Value css11_11280, Value PX_11283, Value PY_11284, Value world_11279) { Globals& G = *now_; if (missing(al_11317)) al_11317 = Value(1.0); 
if ((less(xb_11313, X02_11285, 0) || less(xa_11312, X12_11286, 1))) {
return undefined;
}
(void)({ const Value t12350 = c2_11278; invoke(t12350, NM(132), SITE(7964), nullptr, uint32_t(0)); });
(void)({ const Value t12351 = c2_11278; ({ Arr* t12352 = array(1); spread(t12352, f769(xa_11312, za_11314, PX_11283, PY_11284, world_11279)); const Value t12352r = invoke(t12351, NM(139), SITE(7965), t12352->a, uint32_t(t12352->n)); keep(t12352); t12352r; }); });
(void)({ const Value t12353 = c2_11278; ({ Arr* t12354 = array(1); spread(t12354, f769(xb_11313, za_11314, PX_11283, PY_11284, world_11279)); const Value t12354r = invoke(t12353, NM(138), SITE(7966), t12354->a, uint32_t(t12354->n)); keep(t12354); t12354r; }); });
(void)({ const Value t12355 = c2_11278; ({ Arr* t12356 = array(1); spread(t12356, f769(xb_11313, zb_11315, PX_11283, PY_11284, world_11279)); const Value t12356r = invoke(t12355, NM(138), SITE(7967), t12356->a, uint32_t(t12356->n)); keep(t12356); t12356r; }); });
(void)({ const Value t12357 = c2_11278; ({ Arr* t12358 = array(1); spread(t12358, f769(xa_11312, zb_11315, PX_11283, PY_11284, world_11279)); const Value t12358r = invoke(t12357, NM(138), SITE(7968), t12358->a, uint32_t(t12358->n)); keep(t12358); t12358r; }); });
(void)({ const Value t12359 = c2_11278; invoke(t12359, NM(137), SITE(7969), nullptr, uint32_t(0)); });
(void)({ const Value t12361 = ({ const Value t12360[] = {q2_11316, al_11317}; call(css11_11280, undefined, t12360, uint32_t(2)); }); set(c2_11278, NM(49), t12361, SITE(7970)); t12361; });
(void)({ const Value t12362[] = {Value(function(w773, "", 0, {c2_11278}, 2))}; call(G.plain_308, undefined, t12362, uint32_t(1)); });
return undefined;
}
Value w772(const Call& c) { (void)c; const Value X02_11285 = c.fn->held_()[0]; const Value X12_11286 = c.fn->held_()[1]; const Value c2_11278 = c.fn->held_()[2]; const Value css11_11280 = c.fn->held_()[3]; const Value PX_11283 = c.fn->held_()[4]; const Value PY_11284 = c.fn->held_()[5]; const Value world_11279 = c.fn->held_()[6]; return Value(f772(c[0], c[1], c[2], c[3], c[4], c[5], X02_11285, X12_11286, c2_11278, css11_11280, PX_11283, PY_11284, world_11279)); }
// function 28718
Value w947(const Call& c) { (void)c;   const Value p_11809 = c.fn->held_()[0]; const Value d_11810 = c.fn->held_()[1];  Value a2_11811 = c[0]; 
return ({ const Value t14585 = a2_11811; ({ const Value t14586[] = {p_11809, Value(4.4), made(SHAPE(171), {d_11810})}; invoke(t14585, NM(890), SITE(9328), t14586, uint32_t(3)); }); });
}
// function 28816
Value w961(const Call& c) { (void)c;   const Value S37_11839 = c.fn->held_()[0];  Value d_11843 = c[0]; Value i_11844 = c[1]; 
return ({ const Value t14795 = d_11843; ({ const Value t14796[] = {Value(({ double t14797 = (num(get(S37_11839, NM(0), SITE(9479))) - 2.0); (t14797 + (num(i_11844) * 0.42)); })), get(d_11843, NM(74), SITE(9480)), made(SHAPE(169), {Value(0.8)})}; invoke(t14795, NM(886), SITE(9481), t14796, uint32_t(3)); }); });
}
// function 29061
static Sleeper g999(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_11923 = c[0]; 
Value l_11924 = ({ const Value t15349 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t15350[] = {Value(function(w1000, "", 0, {S37_11923}, 2))}; invoke(t15349, NM(41), SITE(9857), t15350, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t15351 = S37_11923; ({ Arr* t15352 = array(1); spread(t15352, ({ const Value t15353 = l_11924; ({ const Value t15354[] = {Value(function(w1001, "", 2, {S37_11923}, 2))}; invoke(t15353, NM(41), SITE(9858), t15354, uint32_t(1)); }); })); const Value t15352r = invoke(t15351, NM(232), SITE(9859), t15352->a, uint32_t(t15352->n)); keep(t15352); t15352r; }); })});
for (Walk t15355(l_11924); t15355.next();) { Value a2_11927 = t15355.now();
(void)({ const double t15356 = 1.0; set(a2_11927, NM(85), Value(t15356), SITE(9860)); t15356; });
}
for (Walk t15357(listed({listed({TX(711), Value(6.0)}), listed({TX(769), Value(6.0)}), listed({TX(956), Value(6.0)}), listed({TX(931), Value(4.0)}), listed({TX(711), Value(5.0)})})); t15357.next();) { const Value t15358 = listOf(t15357.now()); Value p_11928 = element(t15358, 0.0); Value d_11929 = element(t15358, 1.0);
(void)(co_await Each{({ const Value t15359 = S37_11923; ({ Arr* t15360 = array(1); spread(t15360, ({ const Value t15361 = l_11924; ({ const Value t15362[] = {Value(function(w1002, "", 2, {S37_11923, p_11928, d_11929}, 2))}; invoke(t15361, NM(41), SITE(9861), t15362, uint32_t(1)); }); })); const Value t15360r = invoke(t15359, NM(232), SITE(9862), t15360->a, uint32_t(t15360->n)); keep(t15360); t15360r; }); })});
}
(void)(co_await Each{({ const Value t15363 = S37_11923; ({ Arr* t15364 = array(1); spread(t15364, ({ const Value t15365 = l_11924; ({ const Value t15366[] = {Value(function(w1004, "", 1, {S37_11923}, 2))}; invoke(t15365, NM(41), SITE(9863), t15366, uint32_t(1)); }); })); const Value t15364r = invoke(t15363, NM(232), SITE(9864), t15364->a, uint32_t(t15364->n)); keep(t15364); t15364r; }); })});
co_return undefined;
}
Value w999(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g999(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29084
Value w1010(const Call& c) { (void)c;   const Value S37_11936 = c.fn->held_()[0];  Value a2_11940 = c[0]; Value i_11941 = c[1]; 
return ({ const Value t15450 = a2_11940; ({ const Value t15451[] = {element(listed({TX(936), TX(656), TX(655)}), i_11941), ({ const Value t15452 = S37_11936; ({ const Value t15453[] = {Value(9.0), Value(14.0)}; invoke(t15452, NM(86), SITE(9911), t15453, uint32_t(2)); }); }), made(SHAPE(92), {element(listed({TX(529), TX(657), TX(675)}), i_11941)})}; invoke(t15450, NM(890), SITE(9912), t15451, uint32_t(3)); }); });
}
// function 30795
static Sleeper g1211(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12417 = c[0]; 
Value o_12418 = ({ const Value t18991 = S37_12417; ({ const Value t18992[] = {TX(665), TX(35)}; invoke(t18991, NM(888), SITE(12276), t18992, uint32_t(2)); }); }); Value d_12419 = ({ const Value t18993 = S37_12417; ({ const Value t18994[] = {({ const Value t18995[] = {S37_12417}; call(G.breed_941, undefined, t18995, uint32_t(1)); }), o_12418, made(SHAPE(172), {Value(false)})}; invoke(t18993, NM(889), SITE(12277), t18994, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t18996 = o_12418; ({ const Value t18997[] = {Value((num(get(S37_12417, NM(0), SITE(12278))) - 2.0)), get(S37_12417, NM(74), SITE(12279))}; invoke(t18996, NM(886), SITE(12280), t18997, uint32_t(2)); }); })});
(void)({ const bool t18998 = true; set(d_12419, NM(891), Value(t18998), SITE(12281)); t18998; });
(void)({ const Value t18999 = TX(743); set(o_12418, NM(84), t18999, SITE(12282)); t18999; });
{ double i_12420 = 0.0;
for (; (i_12420 < 4.0); (i_12420 = (i_12420 + 1.0))) {
{
(void)(co_await Each{({ const Value t19001 = d_12419; ({ const Value t19002[] = {({ Value t19005 = get(S37_12417, NM(0), SITE(12283)); add(t19005, ({ const Value t19003 = S37_12417; ({ const Value t19004[] = {Value((-3.0)), Value(4.0)}; invoke(t19003, NM(86), SITE(12284), t19004, uint32_t(2)); }); })); }), ({ Value t19008 = get(S37_12417, NM(74), SITE(12285)); add(t19008, ({ const Value t19006 = S37_12417; ({ const Value t19007[] = {Value((-0.3)), Value(0.3)}; invoke(t19006, NM(86), SITE(12286), t19007, uint32_t(2)); }); })); }), made(SHAPE(169), {({ const Value t19009 = S37_12417; ({ const Value t19010[] = {Value(2.5), Value(5.0)}; invoke(t19009, NM(86), SITE(12287), t19010, uint32_t(2)); }); })})}; invoke(t19001, NM(886), SITE(12288), t19002, uint32_t(3)); }); })});
if (truthy(({ const Value t19011 = S37_12417; ({ const Value t19012[] = {Value(0.5)}; invoke(t19011, NM(571), SITE(12289), t19012, uint32_t(1)); }); }))) {
(void)({ const Value t19013[] = {S37_12417, d_12419, Value((-17.0))}; call(G.bark_942, undefined, t19013, uint32_t(3)); });
}
(void)(co_await Each{({ const Value t19014[] = {S37_12417, d_12419, Value(1.0)}; call(G.sniff_5342, undefined, t19014, uint32_t(3)); })});
(void)({ const bool t19015 = true; set(d_12419, NM(891), Value(t19015), SITE(12290)); t19015; });
}
} }
(void)({ const Value t19016 = S37_12417; ({ const Value t19017[] = {TX(1203), Value((-20.0)), o_12418}; invoke(t19016, NM(870), SITE(12291), t19017, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t19018 = o_12418; ({ const Value t19019[] = {TX(770), Value(1.4)}; invoke(t19018, NM(890), SITE(12292), t19019, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19020 = d_12419; ({ const Value t19021[] = {add(get(o_12418, NM(0), SITE(12293)), Value(0.7)), Value((num(get(S37_12417, NM(74), SITE(12294))) - 0.1)), made(SHAPE(169), {Value(5.0)})}; invoke(t19020, NM(886), SITE(12295), t19021, uint32_t(3)); }); })});
(void)({ const bool t19022 = false; set(d_12419, NM(891), Value(t19022), SITE(12296)); t19022; });
(void)(co_await Each{({ const Value t19023 = o_12418; ({ const Value t19024[] = {TX(1097), Value(1.4)}; invoke(t19023, NM(890), SITE(12297), t19024, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19025 = o_12418; ({ const Value t19026[] = {Value((-1.0))}; invoke(t19025, NM(892), SITE(12298), t19026, uint32_t(1)); }); })});
co_return undefined;
}
Value w1211(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1211(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31079
static Sleeper g1240(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_12496 = c.fn->held_()[0]; const Value g_12500 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t19620 = S37_12496; ({ const Value t19621[] = {Value(1.5)}; invoke(t19620, NM(822), SITE(12707), t19621, uint32_t(1)); }); })});
(void)({ const double t19622 = (-num(get(g_12500, NM(85), SITE(12708)))); set(g_12500, NM(85), Value(t19622), SITE(12709)); t19622; });
(void)({ const double t19623 = 1.0; set(g_12500, NM(351), Value(t19623), SITE(12710)); t19623; });
(void)(co_await Each{({ const Value t19624 = S37_12496; ({ const Value t19625[] = {Value(2.0)}; invoke(t19624, NM(822), SITE(12711), t19625, uint32_t(1)); }); })});
(void)({ const Value t19626 = ({ 0.0; undefined; }); set(g_12500, NM(351), t19626, SITE(12712)); t19626; });
co_return undefined;
}
Value w1240(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1240(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31354
static Sleeper g1267(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12603 = c[0]; 
Value a2_12604 = ({ const Value t20163 = S37_12603; ({ const Value t20164[] = {({ const Value t20165 = S37_12603; ({ const Value t20166[] = {TX(653), TX(867), TX(660), TX(699)}; invoke(t20165, NM(887), SITE(13049), t20166, uint32_t(4)); }); }), ({ const Value t20167 = S37_12603; ({ const Value t20168[] = {TX(35), TX(32)}; invoke(t20167, NM(887), SITE(13050), t20168, uint32_t(2)); }); })}; invoke(t20163, NM(888), SITE(13051), t20164, uint32_t(2)); }); }); Value k_12605 = (truthy(({ const Value t20171 = S37_12603; ({ const Value t20172[] = {Value(0.4)}; invoke(t20171, NM(571), SITE(13053), t20172, uint32_t(1)); }); })) ? ({ const Value t20169 = S37_12603; ({ const Value t20170[] = {TX(925), TX(35)}; invoke(t20169, NM(888), SITE(13052), t20170, uint32_t(2)); }); }) : null);
(void)({ const Value t20173 = ({ 0.0; undefined; }); set(a2_12604, NM(10), t20173, SITE(13054)); t20173; });
if (truthy(k_12605)) {
{
(void)({ const Value t20174 = ({ 0.0; undefined; }); set(k_12605, NM(10), t20174, SITE(13055)); t20174; });
(void)({ const Value t20175 = S37_12603; ({ const Value t20176[] = {({ const Value t20177 = k_12605; ({ const Value t20178[] = {add(get(G.WC_898, NM(169), SITE(13056)), Value(2.2)), Value(23.9), G.slow_932}; invoke(t20177, NM(886), SITE(13057), t20178, uint32_t(3)); }); })}; invoke(t20175, NM(283), SITE(13058), t20176, uint32_t(1)); }); });
}
}
(void)(co_await Each{({ const Value t20179 = a2_12604; ({ const Value t20180[] = {add(get(G.WC_898, NM(169), SITE(13059)), Value(1.25)), Value(24.2), G.slow_932}; invoke(t20179, NM(886), SITE(13060), t20180, uint32_t(3)); }); })});
(void)({ const double t20181 = (-1.0); set(a2_12604, NM(85), Value(t20181), SITE(13061)); t20181; });
(void)(co_await Each{({ const Value t20182 = a2_12604; ({ const Value t20183[] = {TX(166), Value(2.0)}; invoke(t20182, NM(890), SITE(13062), t20183, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20184 = a2_12604; ({ const Value t20185[] = {TX(900), ({ const Value t20186 = S37_12603; ({ const Value t20187[] = {Value(6.0), Value(10.0)}; invoke(t20186, NM(86), SITE(13063), t20187, uint32_t(2)); }); })}; invoke(t20184, NM(890), SITE(13064), t20185, uint32_t(2)); }); })});
(void)({ const Value t20188 = S37_12603; ({ const Value t20189[] = {TX(1111), Value((-22.0)), a2_12604}; invoke(t20188, NM(870), SITE(13065), t20189, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t20190 = a2_12604; ({ const Value t20191[] = {TX(797), Value(1.4)}; invoke(t20190, NM(890), SITE(13066), t20191, uint32_t(2)); }); })});
if (truthy(k_12605)) {
{
(void)(co_await Each{({ const Value t20192 = k_12605; ({ const Value t20193[] = {add(get(G.WC_898, NM(169), SITE(13067)), Value(1.6)), Value(24.1), G.slow_932}; invoke(t20192, NM(886), SITE(13068), t20193, uint32_t(3)); }); })});
(void)({ const double t20194 = (-1.0); set(k_12605, NM(85), Value(t20194), SITE(13069)); t20194; });
(void)(co_await Each{({ const Value t20195 = S37_12603; ({ const Value t20196[] = {({ const Value t20197 = a2_12604; ({ const Value t20198[] = {TX(769), Value(5.0), made(SHAPE(171), {Value(1.0)})}; invoke(t20197, NM(890), SITE(13070), t20198, uint32_t(3)); }); }), ({ const Value t20199 = k_12605; ({ const Value t20200[] = {TX(47), Value(5.0)}; invoke(t20199, NM(890), SITE(13071), t20200, uint32_t(2)); }); })}; invoke(t20195, NM(232), SITE(13072), t20196, uint32_t(2)); }); })});
(void)({ const Value t20201 = S37_12603; ({ const Value t20202[] = {TX(1111), Value((-22.0)), k_12605}; invoke(t20201, NM(870), SITE(13073), t20202, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t20203 = k_12605; ({ const Value t20204[] = {TX(931), Value(1.4)}; invoke(t20203, NM(890), SITE(13074), t20204, uint32_t(2)); }); })});
(void)({ const Value t20205 = S37_12603; ({ const Value t20206[] = {({ const Value t20207 = k_12605; ({ const Value t20208[] = {Value(1.0), G.slow_932}; invoke(t20207, NM(892), SITE(13075), t20208, uint32_t(2)); }); })}; invoke(t20205, NM(283), SITE(13076), t20206, uint32_t(1)); }); });
}
}
(void)(co_await Each{({ const Value t20209 = a2_12604; ({ const Value t20210[] = {Value(1.0), G.slow_932}; invoke(t20209, NM(892), SITE(13077), t20210, uint32_t(2)); }); })});
co_return undefined;
}
Value w1267(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1267(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31412
Value w1276(const Call& c) { Globals& G = *now_; (void)c;     Value a2_12622 = c[0]; 
return ({ const Value t20352 = a2_12622; ({ const Value t20353[] = {Value(0.0), G.slow_932}; invoke(t20352, NM(892), SITE(13154), t20353, uint32_t(2)); }); });
}
// function 35925
Value w1426(const Call& c) { (void)c;   const Value c2_13187 = c.fn->held_()[0]; const Value q2_13193 = c.fn->held_()[1]; const double turn4_13212 = num(c.fn->held_()[2]); const Value f3_13244 = c.fn->held_()[3];   
(void)({ const Value t22942 = c2_13187; ({ Arr* t22943 = array(1); spread(t22943, get(q2_13193, NM(571), SITE(14997))); const Value t22943r = invoke(t22942, NM(153), SITE(14998), t22943->a, uint32_t(t22943->n)); keep(t22943); t22943r; }); });
(void)({ const Value t22944 = c2_13187; ({ const Value t22945[] = {Value(turn4_13212)}; invoke(t22944, NM(526), SITE(14999), t22945, uint32_t(1)); }); });
(void)call(f3_13244, undefined, nullptr, uint32_t(0));
return undefined;
}
// laced 41679
Value f1587(Value sp_14445, Value m3_14446, double l_14447, Value blur3_14448, Value ctx_14255, Value tone3_14273, Value base9_14283, Value o_14260, Value roll4_14282, Value dir_14264) { Globals& G = *now_; 
double q2_14449 = (num(get(sp_14445, NM(1040), SITE(17059))) - 0.03);
(void)({ const Value t25718 = base9_14283; set(ctx_14255, NM(151), t25718, SITE(17060)); t25718; });
(void)f1588(0.0, 1.0, ({ const Value t25719[] = {TX(1508)}; call(tone3_14273, undefined, t25719, uint32_t(1)); }), ctx_14255);
(void)f1588(0.0, 0.5, ({ const Value t25720[] = {TX(1509)}; call(tone3_14273, undefined, t25720, uint32_t(1)); }), ctx_14255);
if (less(blur3_14448, Value(1.0), 0)) {
for (Walk t25721(listed({listed({Value(0.034), TX(1510), Value(0.7)}), listed({Value(0.021), ({ const Value t25723[] = {m3_14446, TX(1476), Value(0.3)}; call(G.mix4_1122, undefined, t25723, uint32_t(3)); }), Value(1.0)}), listed({Value(0.009), ({ const Value t25724[] = {m3_14446, TX(252), Value(0.5)}; call(G.mix4_1122, undefined, t25724, uint32_t(3)); }), Value(1.0)})})); t25721.next();) { const Value t25722 = listOf(t25721.now()); Value w_14461 = element(t25722, 0.0); Value h4_14462 = element(t25722, 1.0); Value v_14463 = element(t25722, 2.0);
{
(void)({ const double t25725 = Jmax(num(w_14461), (less(w_14461, Value(0.03), 1) ? 0.0 : (0.5 * l_14447))); set(ctx_14255, NM(135), Value(t25725), SITE(17061)); t25725; });
(void)({ const Value t25727 = ({ const Value t25726[] = {h4_14462}; call(tone3_14273, undefined, t25726, uint32_t(1)); }); set(ctx_14255, NM(131), t25727, SITE(17062)); t25727; });
(void)({ const double t25729 = ({ double t25728 = (num(base9_14283) * num(v_14463)); (t25728 * (1.0 - (0.85 * num(blur3_14448)))); }); set(ctx_14255, NM(151), Value(t25729), SITE(17063)); t25729; });
(void)({ const Value t25730 = ctx_14255; ({ const Value t25731[] = {element(sp_14445, 0.0)}; invoke(t25730, NM(136), SITE(17064), t25731, uint32_t(1)); }); });
}
}
}
if (truthy(blur3_14448)) {
{
(void)({ const double t25732 = ((num(base9_14283) * 0.34) * num(blur3_14448)); set(ctx_14255, NM(151), Value(t25732), SITE(17065)); t25732; });
(void)f1588(0.16, q2_14449, ({ const Value t25733[] = {m3_14446}; call(tone3_14273, undefined, t25733, uint32_t(1)); }), ctx_14255);
}
}
(void)({ const Value t25734 = base9_14283; set(ctx_14255, NM(151), t25734, SITE(17066)); t25734; });
(void)f1588(q2_14449, 1.0, f1589(q2_14449, 1.0, listed({listed({Value(0.0), ({ const Value t25735[] = {m3_14446, TX(1476), Value(0.6)}; call(G.mix4_1122, undefined, t25735, uint32_t(3)); })}), listed({Value(0.18), ({ const Value t25736[] = {m3_14446, TX(1476), Value(0.25)}; call(G.mix4_1122, undefined, t25736, uint32_t(3)); })}), listed({Value(0.42), ({ const Value t25737[] = {m3_14446, TX(252), Value(0.12)}; call(G.mix4_1122, undefined, t25737, uint32_t(3)); })}), listed({Value(0.62), ({ const Value t25738[] = {m3_14446, TX(1476), Value(0.34)}; call(G.mix4_1122, undefined, t25738, uint32_t(3)); })}), listed({Value(0.76), ({ const Value t25739[] = {m3_14446, TX(252), Value(0.6)}; call(G.mix4_1122, undefined, t25739, uint32_t(3)); })}), listed({Value(0.9), m3_14446}), listed({Value(1.0), ({ const Value t25740[] = {m3_14446, TX(1476), Value(0.55)}; call(G.mix4_1122, undefined, t25740, uint32_t(3)); })})}), ctx_14255, tone3_14273), ctx_14255);
if (truthy(({ const Value t25741 = get(o_14260, NM(1003), SITE(17067)); !truthy(t25741) ? t25741 : get(ctx_14255, NM(1088), SITE(17068)); }))) {
(void)f1588(q2_14449, 1.0, f1586((num(roll4_14282) * num(dir_14264)), 0.7, ctx_14255), ctx_14255);
}
(void)f1588(0.0, 0.17, f1589(0.0, 0.17, listed({listed({Value(0.0), ({ const Value t25742[] = {m3_14446, TX(252), Value(0.4)}; call(G.mix4_1122, undefined, t25742, uint32_t(3)); })}), listed({Value(0.6), m3_14446}), listed({Value(1.0), ({ const Value t25743[] = {m3_14446, TX(1476), Value(0.55)}; call(G.mix4_1122, undefined, t25743, uint32_t(3)); })})}), ctx_14255, tone3_14273), ctx_14255);
(void)({ const Value t25744 = ctx_14255; invoke(t25744, NM(132), SITE(17069), nullptr, uint32_t(0)); });
for (Walk t25745(listed({Value(1.0), Value((-1.0))})); t25745.next();) { Value s2_14464 = t25745.now();
{
(void)({ const Value t25746 = ctx_14255; ({ const Value t25747[] = {Value(0.0), Value((0.085 * num(s2_14464)))}; invoke(t25746, NM(139), SITE(17070), t25747, uint32_t(2)); }); });
(void)({ const Value t25748 = ctx_14255; ({ const Value t25749[] = {Value((0.2 * num(s2_14464))), Value((0.1 * num(s2_14464))), Value((0.33 * num(s2_14464))), Value((0.055 * num(s2_14464)))}; invoke(t25748, NM(322), SITE(17071), t25749, uint32_t(4)); }); });
(void)({ const Value t25750 = ctx_14255; ({ const Value t25751[] = {Value((0.36 * num(s2_14464))), Value(0.0), Value((0.3 * num(s2_14464))), Value(((-0.03) * num(s2_14464)))}; invoke(t25750, NM(322), SITE(17072), t25751, uint32_t(4)); }); });
(void)({ const Value t25752 = ctx_14255; ({ const Value t25753[] = {Value((0.16 * num(s2_14464))), Value(((-0.02) * num(s2_14464))), Value(0.0), Value(((-0.085) * num(s2_14464)))}; invoke(t25752, NM(322), SITE(17073), t25753, uint32_t(4)); }); });
}
}
(void)({ const Value t25756 = ({ const Value t25754[] = {({ const Value t25755[] = {m3_14446, TX(252), Value(0.35)}; call(G.mix4_1122, undefined, t25755, uint32_t(3)); })}; call(tone3_14273, undefined, t25754, uint32_t(1)); }); set(ctx_14255, NM(49), t25756, SITE(17074)); t25756; });
(void)({ const double t25757 = (num(base9_14283) * (1.0 - (0.8 * num(blur3_14448)))); set(ctx_14255, NM(151), Value(t25757), SITE(17075)); t25757; });
(void)({ const Value t25758 = ctx_14255; invoke(t25758, NM(134), SITE(17076), nullptr, uint32_t(0)); });
(void)({ const double t25759 = (0.7 * l_14447); set(ctx_14255, NM(135), Value(t25759), SITE(17077)); t25759; });
(void)({ const Value t25760 = TX(1511); set(ctx_14255, NM(131), t25760, SITE(17078)); t25760; });
(void)({ const Value t25761 = ctx_14255; invoke(t25761, NM(136), SITE(17079), nullptr, uint32_t(0)); });
(void)({ const Value t25762 = base9_14283; set(ctx_14255, NM(151), t25762, SITE(17080)); t25762; });
(void)f1588(0.0, 0.08, f1589(0.0, 0.08, listed({listed({Value(0.0), ({ const Value t25763[] = {m3_14446, TX(252), Value(0.7)}; call(G.mix4_1122, undefined, t25763, uint32_t(3)); })}), listed({Value(1.0), ({ const Value t25764[] = {m3_14446, TX(1476), Value(0.2)}; call(G.mix4_1122, undefined, t25764, uint32_t(3)); })})}), ctx_14255, tone3_14273), ctx_14255);
return undefined;
}
// wall4 43963
bool f1744(Value q2_15415) { 
return (less(get(q2_15415, NM(480), SITE(18381)), Value(0.55), 1) && less(get(q2_15415, NM(1128), SITE(18382)), Value(3.4), 2));
}
Value w1744(const Call& c) { (void)c;  return Value(f1744(c[0])); }
// alone 45753
double f1795(Value r_16243, Value X_16244, Value u_16245, Value near11_16220, Value f3_16194, Value dz_16195, Value H5_16202, Value st4_16197, Value stay_16208, Value S03_16209, Value carX_16201, Value a2_16203, Value STILL_16211, Value da_16210) { Globals& G = *now_; 
if ((equal(r_16243, near11_16220) || !truthy(near11_16220))) {
return 1.0;
}
Value N8_16246 = f1791(near11_16220, MISSING, stay_16208, STILL_16211, da_16210, dz_16195, H5_16202); double M6_16247 = (num(f3_16194) / num(add(get(N8_16246, NM(585), SITE(19081)), dz_16195))); Value G14_16248 = get(near11_16220, NM(267), SITE(19082)); Value d_16249 = ({ Value t29254 = ({ Value t29252 = element(get(H5_16202, NM(1197), SITE(19083)), 0.0); add(t29252, Value(({ double t29251 = (({ Value t29250 = get(st4_16197, NM(93), SITE(19084)); (num(t29250) * num(get(near11_16220, NM(74), SITE(19085)))); }) * 0.4); (t29251 * (truthy(stay_16208) ? 0.12 : 1.0)); }))); }); add(t29254, Value((num(G14_16248) * num(({ const Value t29253[] = {get(H5_16202, NM(72), SITE(19086)), add(Value(3100.0), get(near11_16220, NM(1192), SITE(19087)))}; call(G.hash_29, undefined, t29253, uint32_t(2)); }))))); }); double mid6_16250 = Jround((({ Value t29255 = add(add(S03_16209, get(N8_16246, NM(80), SITE(19088))), d_16249); (num(t29255) - ((num(carX_16201) - num(X_16244)) / M6_16247)); }) / num(G14_16248)));
double k_16251 = 1.0;
{ Box* i_16252 = box(Value((mid6_16250 - 1.0)));
for (bool t29256 = false;; t29256 = true) { if (t29256) { i_16252 = box(i_16252->v); (i_16252->v = Value((num(i_16252->v) + 1.0)));
 } if (!less(i_16252->v, Value((mid6_16250 + 1.0)), 2)) break;
{
double die2_16254 = ({ Value t29257 = f1796(0.0, H5_16202, near11_16220, i_16252, N8_16246); (num(t29257) / num(get(near11_16220, NM(14), SITE(19089)))); });
if ((die2_16254 > 1.0)) {
continue;
}
Value on13_16255 = ({ const Value t29258[] = {Value((((num(get(a2_16203, NM(1181), SITE(19090))) * 1.12) - die2_16254) / 0.16))}; call(G.clamp_25, undefined, t29258, uint32_t(1)); }); Value x_16256 = add(carX_16201, Value((({ double t29260 = ((({ double t29259 = (num(i_16252->v) * num(G14_16248)); (t29259 + (((num(f1796(1.0, H5_16202, near11_16220, i_16252, N8_16246)) - 0.5) * num(G14_16248)) * 0.42)); }) - num(d_16249)) - num(S03_16209)); (t29260 - num(get(N8_16246, NM(80), SITE(19091)))); }) * M6_16247))); double half5_16257 = ({ double t29264 = ((num(({ const Value t29261[] = {element(get(near11_16220, NM(32), SITE(19092)), 0.0), element(get(near11_16220, NM(32), SITE(19093)), 1.0), Value(Jpow(num(f1796(2.0, H5_16202, near11_16220, i_16252, N8_16246)), 1.5))}; call(G.mix_26, undefined, t29261, uint32_t(3)); })) * M6_16247) * 0.78); (t29264 + (({ double t29263 = (num(({ const Value t29262[] = {element(get(r_16243, NM(32), SITE(19094)), 0.0), element(get(r_16243, NM(32), SITE(19095)), 1.0), Value(Jpow(num(u_16245), 1.5))}; call(G.mix_26, undefined, t29262, uint32_t(3)); })) * num(f3_16194)); (t29263 / num(add(get(r_16243, NM(74), SITE(19096)), dz_16195))); }) * 0.6)); });
(void)(k_16251 = ({ double t29265 = k_16251; (t29265 * (1.0 - (num(on13_16255) * std::exp((-Jpow(((num(X_16244) - num(x_16256)) / half5_16257), 6.0)))))); }));
}
} }
return k_16251;
}
// at11 50188
Value f1878(double u_17396, Value v2_17397, Value w__17398, double al_17399, Value g_17376, Value sky3_17372, Value body3_17370, Value rim4_17371, double full_17373, double hide_17375) { Globals& G = *now_; 
return ({ const Value t32070 = g_17376; ({ const Value t32071[] = {Value(u_17396), ({ const Value t32072[] = {({ const Value t32073[] = {sky3_17372, ({ const Value t32074[] = {body3_17370, rim4_17371, v2_17397}; call(G.mixc_1313, undefined, t32074, uint32_t(3)); }), Value((full_17373 * num(w__17398)))}; call(G.mixc_1313, undefined, t32073, uint32_t(3)); }), Value((al_17399 * hide_17375))}; call(G.css_1312, undefined, t32072, uint32_t(2)); })}; invoke(t32070, NM(226), SITE(20861), t32071, uint32_t(2)); }); });
}
// function 51385
Value w1954(const Call& c) { (void)c;   const double k2_17931 = num(c.fn->held_()[0]);  Value w2_17985 = c[0]; 
return element(get(w2_17985, NM(181), SITE(21705)), k2_17931);
}
// function 50650
Value w2169(const Call& c) { (void)c;   Box* c2_17093 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value x02_19286 = c.fn->held_()[1]; Box* Y_17245 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double N8_19278 = num(c.fn->held_()[3]); Box* SP_17188 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* bot_17123 = reinterpret_cast<Box*>(c.fn->held_()[5].b);   
(void)({ const Value t37018 = c2_17093->v; ({ const Value t37019[] = {x02_19286, element(Y_17245->v, 0.0)}; invoke(t37018, NM(139), SITE(23724), t37019, uint32_t(2)); }); });
{ double i_19345 = 1.0;
for (; (i_19345 < N8_19278); (i_19345 = (i_19345 + 1.0))) {
(void)({ const Value t37021 = c2_17093->v; ({ const Value t37022[] = {add(x02_19286, Value(({ double t37023 = i_19345; (t37023 * num(SP_17188->v)); }))), element(Y_17245->v, i_19345)}; invoke(t37021, NM(138), SITE(23725), t37022, uint32_t(2)); }); });
} }
(void)({ const Value t37024 = c2_17093->v; ({ const Value t37025[] = {add(x02_19286, Value((N8_19278 * num(SP_17188->v)))), add(bot_17123->v, Value(2.0))}; invoke(t37024, NM(138), SITE(23726), t37025, uint32_t(2)); }); });
(void)({ const Value t37026 = c2_17093->v; ({ const Value t37027[] = {x02_19286, add(bot_17123->v, Value(2.0))}; invoke(t37026, NM(138), SITE(23727), t37027, uint32_t(2)); }); });
(void)({ const Value t37028 = c2_17093->v; invoke(t37028, NM(137), SITE(23728), nullptr, uint32_t(0)); });
return undefined;
}
// function 58147
Value w2300(const Call& c) { (void)c;   Box* i_20152 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value chapel_20156 = c.fn->held_()[1]; const Value q2_20157 = c.fn->held_()[2]; const Value world_20134 = c.fn->held_()[3];  Value n3_20161 = c[0]; 
return (equal(i_20152->v, chapel_20156) ? (equal(n3_20161, Value(2.0)) ? Value(0.9) : f2297(n3_20161, world_20134, i_20152)) : (equal(n3_20161, Value(2.0)) ? get(q2_20157, NM(107), SITE(24791)) : (equal(n3_20161, Value(5.0)) ? ({ const Value t38532 = get(q2_20157, NM(1478), SITE(24792)); !t38532.none() ? t38532 : f2297(Value(5.0), world_20134, i_20152); }) : (equal(n3_20161, get(q2_20157, NM(18), SITE(24794))) ? get(q2_20157, NM(6), SITE(24793)) : f2297(n3_20161, world_20134, i_20152)))));
}
// boards10 58151
Value f2302(double a2_20179, double b_20180, double h0_20181, double h1_20182, bool all6_20174, Value P14_20163, Value K_20162) { Globals& G = *now_; 
if (!all6_20174) {
return undefined;
}
Value l_20183 = Value(array());
{ double y_20184 = (h0_20181 + 0.4);
for (; (y_20184 < h1_20182); (void)(y_20184 = (y_20184 + 0.5))) {
(void)({ const Value t38754 = l_20183; ({ const Value t38755[] = {listed({listed({Value(a2_20179), Value(y_20184)}), listed({Value(b_20180), Value(y_20184)})})}; invoke(t38754, NM(5), SITE(24887), t38755, uint32_t(1)); }); });
} }
(void)({ const Value t38756 = P14_20163; ({ const Value t38757[] = {l_20183, ({ const Value t38758 = K_20162; ({ const Value t38759[] = {G.BLACK7_1564, Value(0.13)}; invoke(t38758, NM(188), SITE(24888), t38759, uint32_t(2)); }); }), Value(0.6)}; invoke(t38756, NM(205), SITE(24889), t38757, uint32_t(3)); }); });
return undefined;
}
// to 58469
Value f2311(Value q2_20241, Value w_20242, double bare6_20239) { 
return ({ const Value t38822 = q2_20241; ({ const Value t38823[] = {Value(function(w2312, "", 2, {w_20242, Value(bare6_20239)}, 2))}; invoke(t38822, NM(41), SITE(24922), t38823, uint32_t(1)); }); });
}
// free4 58910
bool f2355(double X_20591, Value w_20592, Value z_20593, Value great__20586, Value K_20580) { 
return (!truthy(({ const Value t39400 = great__20586; ({ const Value t39401[] = {Value(function(w2356, "", 1, {z_20593, Value(X_20591), w_20592}, 2))}; invoke(t39400, NM(8), SITE(25293), t39401, uint32_t(1)); }); })) && !truthy(({ const Value t39402 = get(K_20580, NM(173), SITE(25294)); ({ const Value t39403[] = {Value(function(w2357, "", 1, {z_20593, Value(X_20591), w_20592}, 2))}; invoke(t39402, NM(8), SITE(25295), t39403, uint32_t(1)); }); })));
}
// function 58910
Value w2357(const Call& c) { Globals& G = *now_; (void)c;   const Value z_20593 = c.fn->held_()[0]; const double X_20591 = num(c.fn->held_()[1]); const Value w_20592 = c.fn->held_()[2];  Value q2_20595 = c[0]; 
return Value((((equal(get(q2_20595, NM(9), SITE(25301)), TX(159)) && ({ Value t39410 = get(q2_20595, NM(74), SITE(25302)); less(t39410, Value((num(z_20593) - 25.0)), 1); })) && ({ Value t39414 = add(Value(X_20591), w_20592); less(t39414, Value(({ Value t39413 = get(q2_20595, NM(81), SITE(25303)); (num(t39413) - num(({ const Value t39412 = ({ Value t39411 = G.HALF2_1657; element(t39411, get(q2_20595, NM(140), SITE(25304))); }); truthy(t39412) ? t39412 : Value(50.0); }))); })), 1); })) && less(Value(X_20591), ({ Value t39417 = get(q2_20595, NM(81), SITE(25305)); add(t39417, ({ const Value t39416 = ({ Value t39415 = G.HALF2_1657; element(t39415, get(q2_20595, NM(140), SITE(25306))); }); truthy(t39416) ? t39416 : Value(50.0); })); }), 0)));
}
// name 66072
Value f2478(double y_21380, double h4_21381, Value on13_21382, Value P14_21364, Value word3_21372, double W6_21375, Value K_21363, Value lit6_21369) { Globals& G = *now_; 
return ({ const Value t41278 = P14_21364; ({ const Value t41279[] = {word3_21372, Value((W6_21375 / 2.0)), Value(y_21380), Value(Jmin(h4_21381, (((W6_21375 * 0.86) / num(lengthOf(word3_21372, SITE(26407)))) * 1.75))), ({ const Value t41280 = K_21363; ({ const Value t41281[] = {(f2477(on13_21382) ? ({ const Value t41282 = K_21363; ({ const Value t41283[] = {G.WHITE10_1824, G.WARM9_1825, Value((0.2 * num(lit6_21369)))}; invoke(t41282, NM(189), SITE(26408), t41283, uint32_t(3)); }); }) : listed({Value(40.0), Value(34.0), Value(34.0)})), Value((0.55 + (0.4 * ({ Value t41284 = get(get(K_21363, NM(190), SITE(26409)), NM(223), SITE(26410)); Jmax(num(t41284), (0.6 * num(lit6_21369))); }))))}; invoke(t41280, NM(188), SITE(26411), t41281, uint32_t(2)); }); })}; invoke(t41278, NM(60), SITE(26412), t41279, uint32_t(5)); }); });
}
// dark4 67110
bool f2532(Value c2_21860) { 
return less(({ Value t42198 = ({ Value t42197 = element(c2_21860, 0.0); add(t42197, element(c2_21860, 1.0)); }); add(t42198, element(c2_21860, 2.0)); }), Value(470.0), 0);
}
// function 67894
Value w2587(const Call& c) { (void)c;   const Value tall_22210 = c.fn->held_()[0];  Value q2_22232 = c[0]; 
return Value(({ Value t42972 = element(q2_22232, 2.0); less(t42972, Value((num(element(tall_22210, 0.0)) * 0.5)), 1); }));
}
// function 70475
Value w2678(const Call& c) { (void)c;   const Value c2_23039 = c.fn->held_()[0]; const Value PX_23043 = c.fn->held_()[1]; const double z_23048 = num(c.fn->held_()[2]); const double m3_23049 = num(c.fn->held_()[3]); const Value PY_23044 = c.fn->held_()[4]; const Value world_23042 = c.fn->held_()[5];  Value X_23088 = c[0]; Value i_23089 = c[1]; 
return ({ const Value t44873 = c2_23039; const Value t44874 = element(t44873, (truthy(i_23089) ? TX(87) : TX(88))); ({ const Value t44875[] = {({ const Value t44876[] = {X_23088, Value(z_23048)}; call(PX_23043, undefined, t44876, uint32_t(2)); }), Value((f2676(X_23088, PY_23044, world_23042, z_23048, m3_23049) + (0.35 * m3_23049)))}; call(t44874, t44873, t44875, uint32_t(2)); }); });
}
// function 72055
Value w2727(const Call& c) { (void)c;   const Value r_23479 = c.fn->held_()[0];  Value a2_23489 = c[0]; 
return (equal(a2_23489, Value(1.0)) ? Value(0.5) : ({ const Value t45655[] = {a2_23489}; call(r_23479, undefined, t45655, uint32_t(1)); }));
}
// at11 76211
Value f2759(double e_23881, Value x_23876, Value g_23879, double R3_23878, Value y_23877) { 
return listed({add(x_23876, Value((num(element(element(g_23879, e_23881), 0.0)) * R3_23878))), Value((num(y_23877) - (num(element(element(g_23879, e_23881), 1.0)) * R3_23878)))});
}
// function 78718
Value w2836(const Call& c) { (void)c;   const Value K_24528 = c.fn->held_()[0];  Value q2_24531 = c[0]; 
return Value(((equal(get(q2_24531, NM(9), SITE(30177)), TX(97)) && ({ double t47848 = (num(get(q2_24531, NM(81), SITE(30178))) - 700.0); less(Value(t47848), get(K_24528, NM(81), SITE(30179)), 0); })) && ({ Value t47849 = add(get(q2_24531, NM(82), SITE(30180)), Value(700.0)); less(t47849, get(K_24528, NM(81), SITE(30181)), 1); })));
}
// function 83910
Value w2962(const Call& c) { (void)c;   const Value K_25295 = c.fn->held_()[0]; const Value Q_25296 = c.fn->held_()[1]; Box* e_25406 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value busy3_25302 = c.fn->held_()[3];   
return ({ double t49932 = (40.0 + (num(e_25406->v) * 0.7)); double t49933 = (3.0 + (num(e_25406->v) * 0.35)); double t49934 = (0.7 * num(busy3_25302)); Value t49935 = add(Value(10.0), e_25406->v); f2925(K_25295, Q_25296, t49932, t49933, 34.0, t49934, num(t49935), made(SHAPE(456), {Value(true), Value(0.4), Value(0.0), Value(function(w2963, "look", 1, {}, 2))})); });
}
// function 84015
Value w2982(const Call& c) { (void)c;   const Value K_25474 = c.fn->held_()[0]; const Value Q_25475 = c.fn->held_()[1]; const Value U2_25476 = c.fn->held_()[2]; const double X_25481 = num(c.fn->held_()[3]); const Value i_25479 = c.fn->held_()[4];   
return f2988(K_25474, Q_25475, U2_25476, Value(X_25481), i_25479);
}
// squeeze2 85213
double f3105(double az_26320, double k_26321, double view10_26315) { Globals& G = *now_; if (missing(k_26321)) k_26321 = 0.3; 
double d_26322 = (az_26320 - view10_26315);
(void)(d_26322 = ({ double t52090 = d_26322; (t52090 - ({ double t52089 = G.TAU45_2459; (t52089 * Jround(({ double t52088 = d_26322; (t52088 / G.TAU45_2459); }))); })); }));
return (view10_26315 + (d_26322 * k_26321));
}
// there2 89016
Value f3259(double i_27536, double q2_27537, double a2_27487, double b_27488, Value TH2_27496, Value all6_27495, Value sd_27485, Value n3_27467, Value top2_27493) { Globals& G = *now_; 
Value o_27538 = ({ const Value t54763[] = {Value((i_27536 - a2_27487)), Value(0.0), Value((b_27488 - a2_27487))}; call(G.clamp_25, undefined, t54763, uint32_t(3)); }); double at11_27539 = ((((q2_27537 * ((b_27488 - a2_27487) + 3.0)) + i_27536) - a2_27487) + 1.0);
if (({ Value t54764 = element(TH2_27496, at11_27539); !equal(t54764, ({ 0.0; undefined; })); })) {
return element(TH2_27496, at11_27539);
}
Value D9_27540 = element(all6_27495, o_27538); Value way2_27541 = (((i_27536 < a2_27487) || (i_27536 > b_27488)) ? ({ const Value t54765[] = {sd_27485, add(Value(3587.0), n3_27467), Value(((i_27536 * 0.09) + (q2_27537 * 1.3)))}; call(G.noise_30, undefined, t54765, uint32_t(3)); }) : ({ const Value t54767 = get(D9_27540, NM(1204), SITE(34525)); const Value t54768 = Value(q2_27537); Value t54766 = element(t54767, t54768); if (t54766.none()) { t54766 = ({ const Value t54769[] = {sd_27485, add(Value(3587.0), n3_27467), Value(((i_27536 * 0.09) + (q2_27537 * 1.3)))}; call(G.noise_30, undefined, t54769, uint32_t(3)); }); put(t54767, t54768, t54766); } t54766; }));
return Value(({ const double t54776 = ({ double t54775 = ({ Value t54771 = element(top2_27493, o_27538); Jmin(num(t54771), num(element(top2_27493, ({ const Value t54770[] = {add(o_27538, Value(Jround((11.0 * num(way2_27541))))), Value(0.0), Value((b_27488 - a2_27487))}; call(G.clamp_25, undefined, t54770, uint32_t(3)); })))); }); (t54775 * (truthy(q2_27537) ? 1.0 : ({ double t54774 = (0.55 + (0.45 * num(({ const Value t54772 = element(top2_27493, Jmax(0.0, (num(o_27538) - 2.0))); truthy(t54772) ? t54772 : Value(0.0); })))); Jmin(Jmin(1.0, t54774), (0.55 + (0.45 * num(({ const Value t54773 = element(top2_27493, Jmin((b_27488 - a2_27487), num(add(o_27538, Value(2.0))))); truthy(t54773) ? t54773 : Value(0.0); }))))); }))); }); put(TH2_27496, Value(at11_27539), Value(t54776)); t54776; }));
}
// function 89691
Value w3308(const Call& c) { (void)c;     Value v_28000 = c[0]; 
return Value((num(v_28000) * 0.74));
}
// plazaCell 90149
Value f3359(Value K_28313, Value P14_28314, Value r_28315, Value i_28316, Value G14_28317, Value X_28318, Value l_28319) { Globals& G = *now_; 
double n3_28320 = ((std::fabs(num(i_28316)) * 4.0) + 11.0); Value f3_28321 = ({ const Value t56623[] = {K_28313}; call(G.near6_1913, undefined, t56623, uint32_t(1)); }); Value u_28322 = ({ const Value t56624[] = {Value(1.0)}; call(r_28315, undefined, t56624, uint32_t(1)); });
if (less(u_28322, Value(0.56), 0)) {
{
(void)({ const Value t56625[] = {K_28313, P14_28314, Value(0.4), Value(({ double t56627 = (num(G14_28317) - 3.0); (t56627 - (6.0 * num(({ const Value t56626[] = {Value(2.0)}; call(r_28315, undefined, t56626, uint32_t(1)); })))); })), Value(n3_28320), X_28318, Value((6.0 + double(i32((num(({ const Value t56628[] = {Value(3.0)}; call(r_28315, undefined, t56628, uint32_t(1)); })) * 3.0)) | i32(0.0))))}; call(G.office_2718, undefined, t56625, uint32_t(7)); });
return undefined;
}
}
if (less(u_28322, Value(0.72), 0)) {
{
(void)({ const Value t56629[] = {K_28313, X_28318, G14_28317, Value(function(w3360, "", 0, {K_28313, P14_28314, G14_28317, Value(n3_28320), X_28318, r_28315}, 2)), Value(function(w3361, "", 0, {K_28313, P14_28314, G14_28317, Value(n3_28320), X_28318, r_28315}, 2))}; call(G.pair_2720, undefined, t56629, uint32_t(5)); });
return undefined;
}
}
(void)({ const Value t56630 = P14_28314; ({ const Value t56631[] = {Value(0.0), Value(0.0), G14_28317, Value(0.35), ({ const Value t56632[] = {listed({Value(176.0), Value(176.0), Value(170.0)})}; call(f3_28321, undefined, t56632, uint32_t(1)); })}; invoke(t56630, NM(204), SITE(35423), t56631, uint32_t(5)); }); });
{ double e_28323 = 0.0;
for (; (e_28323 < 4.0); (e_28323 = (e_28323 + 1.0))) {
(void)({ const Value t56634[] = {K_28313, P14_28314, Value((3.0 + ((e_28323 * num(G14_28317)) / 4.4))), Value((8.0 + (3.0 * num(({ const Value t56635[] = {Value(n3_28320), Value(e_28323)}; call(G.hash_29, undefined, t56635, uint32_t(2)); }))))), (truthy(double(i32(e_28323) & i32(1.0))) ? TX(2117) : TX(2118)), ({ const Value t56636[] = {Value((n3_28320 + e_28323)), Value(6.0)}; call(G.mod2_2693, undefined, t56636, uint32_t(2)); })}; call(G.grow2_2680, undefined, t56634, uint32_t(6)); });
} }
if (less(u_28322, Value(0.86), 0)) {
{
(void)({ const Value t56637 = P14_28314; ({ const Value t56638[] = {listed({listed({Value((num(G14_28317) * 0.4)), Value(0.35)}), listed({Value((num(G14_28317) * 0.44)), Value(4.8)}), listed({Value((num(G14_28317) * 0.5)), Value(5.4)}), listed({Value((num(G14_28317) * 0.53)), Value(3.0)}), listed({Value((num(G14_28317) * 0.6)), Value(4.0)}), listed({Value((num(G14_28317) * 0.56)), Value(0.35)})}), ({ const Value t56639[] = {listed({Value(190.0), Value(72.0), Value(56.0)})}; call(f3_28321, undefined, t56639, uint32_t(1)); })}; invoke(t56637, NM(203), SITE(35424), t56638, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t56640 = P14_28314; ({ const Value t56641[] = {Value((num(G14_28317) * 0.3)), Value(0.35), Value((num(G14_28317) * 0.4)), Value(0.5), ({ const Value t56642[] = {listed({Value(150.0), Value(156.0), Value(158.0)})}; call(f3_28321, undefined, t56642, uint32_t(1)); })}; invoke(t56640, NM(204), SITE(35425), t56641, uint32_t(5)); }); });
{ double e_28324 = 0.0;
for (; (e_28324 < 7.0); (e_28324 = (e_28324 + 1.0))) {
{
double x_28325 = (num(G14_28317) * (0.33 + (0.055 * e_28324))); double k_28326 = (1.4 + (1.1 * Jpow(std::sin(({ double t56644 = (num(get(K_28313, NM(94), SITE(35426))) * 0.7); (t56644 + (e_28324 * 0.9)); })), 2.0)));
(void)({ const Value t56645 = P14_28314; ({ const Value t56646[] = {listed({listed({listed({Value(x_28325), Value(0.8)}), listed({Value(x_28325), Value((0.8 + k_28326))})})}), ({ const Value t56647 = K_28313; ({ const Value t56648[] = {({ const Value t56649 = K_28313; ({ const Value t56650[] = {get(get(K_28313, NM(190), SITE(35427)), NM(238), SITE(35428)), G.WHITE23_2619, Value(0.6)}; invoke(t56649, NM(189), SITE(35429), t56650, uint32_t(3)); }); }), Value(0.7)}; invoke(t56647, NM(188), SITE(35430), t56648, uint32_t(2)); }); }), Value(Jmax(1.4, (0.2 * num(get(P14_28314, NM(191), SITE(35431))))))}; invoke(t56645, NM(205), SITE(35432), t56646, uint32_t(3)); }); });
}
} }
}
}
return undefined;
}
Value w3359(const Call& c) { (void)c;  return Value(f3359(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// bed2 90208
Value f3365(Value K_28358, Value o_28359) { Globals& G = *now_; 
const Value t56716 = K_28358; needObject(t56716); Value c2_28360 = get(t56716, NM(99), SITE(35463)); Value L2_28361 = get(t56716, NM(190), SITE(35464)); Value css11_28362 = get(t56716, NM(188), SITE(35465)); Value PX_28363 = get(t56716, NM(260), SITE(35466)); Value PY_28364 = get(t56716, NM(261), SITE(35467)); Value world_28365 = get(t56716, NM(90), SITE(35468)); const Value t56717 = o_28359; needObject(t56717); Value M6_28366 = get(t56717, NM(1122), SITE(35469)); Value X02_28367 = get(t56717, NM(88), SITE(35470)); Value dX_28368 = get(t56717, NM(1118), SITE(35471)); Value P14_28369 = get(t56717, NM(601), SITE(35472)); double z_28370 = 23.2; Value l_28371 = Value(array());
Value run9_28372 = Value(array());
{ double i_28376 = 0.0;
for (; less(Value(i_28376), M6_28366, 2); (i_28376 = (i_28376 + 1.0))) {
{
Value X_28377 = add(X02_28367, Value((i_28376 * num(dX_28368)))); Value q2_28378 = ({ Value t56720; t56720 = ({ const Value t56722 = ({ const Value t56721[] = {K_28358, X_28377}; call(G.lookAt2_2696, undefined, t56721, uint32_t(2)); }); if (t56722.none()) goto L56719; get(t56722, NM(351), SITE(35473)); }); L56719: t56720; });
if (truthy(({ const Value t56728 = ({ const Value t56725 = ({ const Value t56724 = ({ const Value t56723 = q2_28378; !truthy(t56723) ? t56723 : Value(!equal(q2_28378, TX(1317))); }); !truthy(t56724) ? t56724 : Value(!equal(q2_28378, TX(139))); }); !truthy(t56725) ? t56725 : Value(!equal(q2_28378, TX(2125))); }); !truthy(t56728) ? t56728 : Value(!truthy(({ const Value t56726 = get(K_28358, NM(173), SITE(35474)); ({ const Value t56727[] = {Value(function(w3366, "", 1, {X_28377}, 2))}; invoke(t56726, NM(8), SITE(35475), t56727, uint32_t(1)); }); }))); }))) {
(void)({ const Value t56729 = run9_28372; ({ const Value t56730[] = {Value(i_28376)}; invoke(t56729, NM(5), SITE(35476), t56730, uint32_t(1)); }); });
} else {
if (truthy(lengthOf(run9_28372, SITE(35477)))) {
{
(void)({ const Value t56731 = l_28371; ({ const Value t56732[] = {run9_28372}; invoke(t56731, NM(5), SITE(35478), t56732, uint32_t(1)); }); });
(void)(run9_28372 = Value(array()));
}
}
}
}
} }
if (truthy(lengthOf(run9_28372, SITE(35479)))) {
(void)({ const Value t56733 = l_28371; ({ const Value t56734[] = {run9_28372}; invoke(t56733, NM(5), SITE(35480), t56734, uint32_t(1)); }); });
}
if (!truthy(lengthOf(l_28371, SITE(35481)))) {
return undefined;
}
Value d_28373 = ({ const Value t56735[] = {K_28358}; call(G.dayOf2_2627, undefined, t56735, uint32_t(1)); }); double pink_28374 = ({ Value t56738 = ({ const Value t56736[] = {d_28373, Value(104.0), Value(114.0)}; call(G.ease_28, undefined, t56736, uint32_t(3)); }); (num(t56738) * (1.0 - num(({ const Value t56737[] = {d_28373, Value(134.0), Value(146.0)}; call(G.ease_28, undefined, t56737, uint32_t(3)); })))); }); Value col_28375 = ({ const Value t56739 = K_28358; ({ const Value t56740[] = {({ const Value t56741 = K_28358; ({ const Value t56742[] = {({ const Value t56743 = L2_28361; ({ const Value t56744[] = {listed({Value(66.0), Value(98.0), Value(54.0)})}; invoke(t56743, NM(229), SITE(35482), t56744, uint32_t(1)); }); }), Value(0.9)}; invoke(t56741, NM(245), SITE(35483), t56742, uint32_t(2)); }); }), get(L2_28361, NM(62), SITE(35484)), Value(0.1)}; invoke(t56739, NM(189), SITE(35485), t56740, uint32_t(3)); }); });
for (Walk t56745(l_28371); t56745.next();) { Value r_28380 = t56745.now();
{
if (less(lengthOf(r_28380, SITE(35486)), Value(2.0), 0)) {
continue;
}
(void)({ const Value t56746 = c2_28360; invoke(t56746, NM(132), SITE(35487), nullptr, uint32_t(0)); });
for (Walk t56747(r_28380); t56747.next();) { Value i_28381 = t56747.now();
(void)({ const Value t56748 = c2_28360; ({ const Value t56749[] = {({ const Value t56750[] = {add(X02_28367, Value((num(i_28381) * num(dX_28368)))), Value(z_28370)}; call(PX_28363, undefined, t56750, uint32_t(2)); }), ({ const Value t56751[] = {add(element(P14_28369, i_28381), Value(0.1)), Value(z_28370)}; call(PY_28364, undefined, t56751, uint32_t(2)); })}; invoke(t56748, NM(138), SITE(35488), t56749, uint32_t(2)); }); });
}
(void)({ const Value t56752 = c2_28360; ({ const Value t56753[] = {({ const Value t56754[] = {add(X02_28367, Value((num(({ const Value t56755 = r_28380; ({ const Value t56756[] = {Value((-1.0))}; invoke(t56755, NM(6), SITE(35489), t56756, uint32_t(1)); }); })) * num(dX_28368)))), Value(15.0)}; call(PX_28363, undefined, t56754, uint32_t(2)); }), Value(({ Value t56760 = add(get(K_28358, NM(258), SITE(35490)), Value(4.0)); Jmax(num(t56760), num(({ const Value t56757[] = {element(P14_28369, ({ const Value t56758 = r_28380; ({ const Value t56759[] = {Value((-1.0))}; invoke(t56758, NM(6), SITE(35491), t56759, uint32_t(1)); }); })), Value(15.0)}; call(PY_28364, undefined, t56757, uint32_t(2)); }))); }))}; invoke(t56752, NM(138), SITE(35492), t56753, uint32_t(2)); }); });
(void)({ const Value t56761 = c2_28360; ({ const Value t56762[] = {({ const Value t56763[] = {add(X02_28367, Value((num(element(r_28380, 0.0)) * num(dX_28368)))), Value(15.0)}; call(PX_28363, undefined, t56763, uint32_t(2)); }), Value(({ Value t56765 = add(get(K_28358, NM(258), SITE(35493)), Value(4.0)); Jmax(num(t56765), num(({ const Value t56764[] = {element(P14_28369, element(r_28380, 0.0)), Value(15.0)}; call(PY_28364, undefined, t56764, uint32_t(2)); }))); }))}; invoke(t56761, NM(138), SITE(35494), t56762, uint32_t(2)); }); });
(void)({ const Value t56766 = c2_28360; invoke(t56766, NM(137), SITE(35495), nullptr, uint32_t(0)); });
(void)({ const Value t56770 = ({ const Value t56767[] = {({ const Value t56768 = K_28358; ({ const Value t56769[] = {col_28375, G.BLACK19_2622, Value(0.16)}; invoke(t56768, NM(189), SITE(35496), t56769, uint32_t(3)); }); })}; call(css11_28362, undefined, t56767, uint32_t(1)); }); set(c2_28360, NM(49), t56770, SITE(35497)); t56770; });
(void)({ const Value t56771 = c2_28360; invoke(t56771, NM(134), SITE(35498), nullptr, uint32_t(0)); });
if (less(get(K_28358, NM(343), SITE(35499)), Value(2.4), 0)) {
(void)({ const Value t56772[] = {Value(function(w3367, "", 0, {X02_28367, r_28380, dX_28368, K_28358, PY_28364, world_28365, L2_28361, c2_28360, PX_28363, css11_28362, col_28375}, 2))}; call(G.plain_308, undefined, t56772, uint32_t(1)); });
}
(void)({ const Value t56773 = c2_28360; invoke(t56773, NM(132), SITE(35500), nullptr, uint32_t(0)); });
for (Walk t56774(r_28380); t56774.next();) { Value i_28396 = t56774.now();
(void)({ const Value t56775 = c2_28360; ({ const Value t56776[] = {({ const Value t56777[] = {add(X02_28367, Value((num(i_28396) * num(dX_28368)))), Value((z_28370 + 0.1))}; call(PX_28363, undefined, t56777, uint32_t(2)); }), ({ const Value t56778[] = {add(element(P14_28369, i_28396), Value(0.16)), Value(z_28370)}; call(PY_28364, undefined, t56778, uint32_t(2)); })}; invoke(t56775, NM(138), SITE(35501), t56776, uint32_t(2)); }); });
}
(void)({ const Value t56784 = ({ const Value t56779[] = {({ const Value t56780 = K_28358; ({ const Value t56781[] = {({ const Value t56782 = L2_28361; ({ const Value t56783[] = {listed({Value(176.0), Value(174.0), Value(166.0)})}; invoke(t56782, NM(229), SITE(35502), t56783, uint32_t(1)); }); }), get(L2_28361, NM(62), SITE(35503)), Value(0.14)}; invoke(t56780, NM(189), SITE(35504), t56781, uint32_t(3)); }); })}; call(css11_28362, undefined, t56779, uint32_t(1)); }); set(c2_28360, NM(131), t56784, SITE(35505)); t56784; });
(void)({ const double t56786 = Jmax(1.6, ({ double t56785 = (0.14 * num(get(K_28358, NM(154), SITE(35506)))); (t56785 / num(add(Value(z_28370), get(K_28358, NM(249), SITE(35507))))); })); set(c2_28360, NM(135), Value(t56786), SITE(35508)); t56786; });
(void)({ const Value t56787 = c2_28360; invoke(t56787, NM(136), SITE(35509), nullptr, uint32_t(0)); });
if (((pink_28374 > 0.05) && less(get(K_28358, NM(343), SITE(35510)), Value(2.0), 0))) {
{
Value a2_28397 = add(X02_28367, Value((num(element(r_28380, 0.0)) * num(dX_28368)))); Value b_28398 = add(X02_28367, Value((num(({ const Value t56788 = r_28380; ({ const Value t56789[] = {Value((-1.0))}; invoke(t56788, NM(6), SITE(35511), t56789, uint32_t(1)); }); })) * num(dX_28368))));
(void)({ const Value t56790 = c2_28360; invoke(t56790, NM(132), SITE(35512), nullptr, uint32_t(0)); });
{ double e_28399 = 0.0;
for (; (e_28399 < 5.0); (e_28399 = (e_28399 + 1.0))) {
{
double zz_28400 = (22.4 - (e_28399 * 2.2)); double m3_28401 = ({ Value t56792 = get(K_28358, NM(154), SITE(35513)); (num(t56792) / num(add(Value(zz_28400), get(K_28358, NM(249), SITE(35514))))); });
{ double i_28402 = std::floor((num(a2_28397) / 0.5));
for (; ({ double t56794 = i_28402; (t56794 < (num(b_28398) / 0.5)); }); (i_28402 = (i_28402 + 1.0))) {
{
if (({ Value t56798 = ({ const Value t56795[] = {get(world_28365, NM(72), SITE(35515)), Value((4750.0 + e_28399)), Value(i_28402)}; call(G.hash_29, undefined, t56795, uint32_t(3)); }); less(t56798, Value(((0.8 * pink_28374) * num(({ const Value t56796[] = {({ const Value t56797[] = {get(world_28365, NM(72), SITE(35516)), Value((4751.0 + e_28399)), Value((i_28402 / 9.0))}; call(G.noise_30, undefined, t56797, uint32_t(3)); }), Value((-0.4)), Value(0.4)}; call(G.ease_28, undefined, t56796, uint32_t(3)); })))), 1); })) {
continue;
}
double X_28403 = (num(({ double t56800 = i_28402; add(Value(t56800), ({ const Value t56799[] = {get(world_28365, NM(72), SITE(35517)), Value((4760.0 + e_28399)), Value(i_28402)}; call(G.hash_29, undefined, t56799, uint32_t(3)); })); })) * 0.5); double R3_28404 = Jmax(1.1, (0.07 * m3_28401));
(void)({ const Value t56801 = c2_28360; ({ const Value t56802[] = {Value(({ double t56804 = (num(({ const Value t56803[] = {Value(X_28403), Value(zz_28400)}; call(PX_28363, undefined, t56803, uint32_t(2)); })) - R3_28404); (t56804 - ((num(get(K_28358, NM(343), SITE(35518))) * m3_28401) * 0.3)); })), Value((({ Value t56809 = ({ const Value t56805[] = {({ const Value t56806 = world_28365; ({ const Value t56807[] = {Value(X_28403)}; invoke(t56806, NM(338), SITE(35519), t56807, uint32_t(1)); }); }), Value(zz_28400)}; call(PY_28364, undefined, t56805, uint32_t(2)); }); (num(t56809) - ((0.3 * m3_28401) * num(({ const Value t56808[] = {get(world_28365, NM(72), SITE(35520)), Value((4770.0 + e_28399)), Value(i_28402)}; call(G.hash_29, undefined, t56808, uint32_t(3)); })))); }) - R3_28404)), Value(((2.0 * R3_28404) + ((num(get(K_28358, NM(343), SITE(35521))) * m3_28401) * 0.6))), Value((2.0 * R3_28404))}; invoke(t56801, NM(227), SITE(35522), t56802, uint32_t(4)); }); });
}
} }
}
} }
(void)({ const Value t56815 = ({ const Value t56810[] = {({ const Value t56811 = K_28358; ({ const Value t56812[] = {({ const Value t56813 = L2_28361; ({ const Value t56814[] = {listed({Value(222.0), Value(92.0), Value(146.0)})}; invoke(t56813, NM(229), SITE(35523), t56814, uint32_t(1)); }); }), get(L2_28361, NM(62), SITE(35524)), Value(0.1)}; invoke(t56811, NM(189), SITE(35525), t56812, uint32_t(3)); }); }), Value((0.9 / num(add(Value(1.0), get(K_28358, NM(343), SITE(35526))))))}; call(css11_28362, undefined, t56810, uint32_t(2)); }); set(c2_28360, NM(49), t56815, SITE(35527)); t56815; });
(void)({ const Value t56816 = c2_28360; invoke(t56816, NM(134), SITE(35528), nullptr, uint32_t(0)); });
}
}
}
}
return undefined;
}
// r 90581
Value f3402(double n3_28607, double s2_28598) { Globals& G = *now_; 
return ({ const Value t57389[] = {Value(s2_28598), Value(n3_28607), Value(65.0)}; call(G.hash_29, undefined, t57389, uint32_t(3)); });
}
// bezierCurveTo 94896
Value w3497(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;  Box* cur_29345 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value own8_29342 = c.fn->held_()[1]; Box* M6_29343 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* subs_29344 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value a2_29391 = c[0]; Value b_29392 = c[1]; Value d_29393 = c[2]; Value e_29394 = c[3]; Value x_29395 = c[4]; Value y_29396 = c[5]; 
Value o_29397 = ({ Value t59612; t59612 = ({ const Value t59613 = cur_29345->v; if (t59613.none()) goto L59611; element(t59613, (num(lengthOf(cur_29345->v, SITE(36929))) - 1.0)); }); L59611: t59612; });
if (truthy(o_29397)) {
{
Value m3_29398 = f3488(self, a2_29391, b_29392, M6_29343); Value q2_29399 = f3488(self, d_29393, e_29394, M6_29343); Value z_29400 = f3488(self, x_29395, y_29396, M6_29343);
if (({ Value t59614 = lengthOf(cur_29345->v, SITE(36930)); less(t59614, Value(G.MOST9_2867), 0); })) {
for (Walk t59615(listed({Value(0.25), Value(0.5), Value(0.75), Value(1.0)})); t59615.next();) { Value t_29401 = t59615.now();
(void)({ const Value t59616 = cur_29345->v; ({ const Value t59617[] = {({ const Value t59618 = listed({Value(0.0), Value(1.0)}); ({ const Value t59619[] = {Value(function(w3498, "", 1, {t_29401, o_29397, m3_29398, q2_29399, z_29400}, 2))}; invoke(t59618, NM(41), SITE(36931), t59619, uint32_t(1)); }); })}; invoke(t59616, NM(5), SITE(36932), t59617, uint32_t(1)); }); });
}
} else {
(void)({ const double t59620 = 1.0; set(cur_29345->v, NM(1545), Value(t59620), SITE(36933)); t59620; });
}
(void)({ const double t59621 = 1.0; set(cur_29345->v, NM(40), Value(t59621), SITE(36934)); t59621; });
}
} else {
(void)f3489(self, x_29395, y_29396, Value(1.0), cur_29345, subs_29344, M6_29343);
}
(void)({ const Value t59622 = get(own8_29342, NM(334), SITE(36935)); ({ const Value t59623[] = {self, a2_29391, b_29392, d_29393, e_29394, x_29395, y_29396}; invoke(t59622, NM(272), SITE(36936), t59623, uint32_t(7)); }); });
return undefined;
}
// at11 95501
Value f3518(Value p_29561, Value o_29562, double h4_29563, Value out7_29540) { 
return listed({({ Value t59875 = get(p_29561, NM(0), SITE(37032)); add(t59875, Value((num(get(p_29561, NM(99), SITE(37033))) * num(o_29562)))); }), Value(({ Value t59876 = add(get(p_29561, NM(176), SITE(37034)), Value(h4_29563)); (num(t59876) - num(get(out7_29540, NM(33), SITE(37035)))); })), ({ Value t59877 = get(p_29561, NM(74), SITE(37036)); add(t59877, Value((num(get(p_29561, NM(86), SITE(37037))) * num(o_29562)))); })});
}
// clip2 98185
Value f3596(Value p_30103, Value cut3_30095, Value c0_30096, Value c1_30097) { Globals& G = *now_; 
if (!truthy(cut3_30095)) {
return p_30103;
}
double x02_30104 = num(({ const Value t61203 = global(NM(39), SITE(38169)); ({ Arr* t61204 = array(1); spread(t61204, ({ const Value t61205 = p_30103; ({ const Value t61206[] = {Value(function(w3597, "", 1, {}, 2))}; invoke(t61205, NM(41), SITE(38170), t61206, uint32_t(1)); }); })); const Value t61204r = invoke(t61203, NM(251), SITE(38171), t61204->a, uint32_t(t61204->n)); keep(t61204); t61204r; }); })); double x12_30105 = num(({ const Value t61207 = global(NM(39), SITE(38172)); ({ Arr* t61208 = array(1); spread(t61208, ({ const Value t61209 = p_30103; ({ const Value t61210[] = {Value(function(w3598, "", 1, {}, 2))}; invoke(t61209, NM(41), SITE(38173), t61210, uint32_t(1)); }); })); const Value t61208r = invoke(t61207, NM(252), SITE(38174), t61208->a, uint32_t(t61208->n)); keep(t61208); t61208r; }); }));
if ((less(Value(x02_30104), c0_30096, 3) && less(Value(x12_30105), c1_30097, 2))) {
return p_30103;
}
if ((less(Value(x02_30104), c1_30097, 3) || less(Value(x12_30105), c0_30096, 2))) {
return null;
}
(void)(p_30103 = ({ const Value t61211[] = {({ const Value t61212[] = {p_30103}; call(G.ccw_2993, undefined, t61212, uint32_t(1)); }), listed({c0_30096, Value(0.0)}), listed({c0_30096, Value(1.0)}), Value((-1.0))}; call(G.half_2995, undefined, t61211, uint32_t(4)); }));
return ({ const Value t61214 = p_30103; !truthy(t61214) ? t61214 : ({ const Value t61213[] = {p_30103, listed({c1_30097, Value(0.0)}), listed({c1_30097, Value(1.0)}), Value(1.0)}; call(G.half_2995, undefined, t61213, uint32_t(4)); }); });
}
// function 98285
Value w3631(const Call& c) { (void)c;   const double g_30286 = num(c.fn->held_()[0]);  Value q2_30287 = c[0]; 
return Value((num(q2_30287) / g_30286));
}
// function 98335
Value w3647(const Call& c) { (void)c;     Value a2_30346 = c[0]; Value b_30347 = c[1]; 
return Value((num(a2_30346) - num(b_30347)));
}
// fill 101798
Value f3834(double z0_31489, Value z1_31490, Value y_31491, double i_31492, Value D9_31455, Value high4_31439, Value S37_31438, Value A3_31440) { Globals& G = *now_; 
if (less(element(D9_31455, (i_31492 + 3.0)), Value(200.0), 0)) {
return undefined;
}
double a2_31493 = Jround(num(f3829(Value(z0_31489), A3_31440))); double b_31494 = Jround(num(f3829(z1_31490, A3_31440))); double row7_31495 = (num(({ const Value t63292[] = {Value(Jround(f3830(y_31491, A3_31440))), Value(0.0), Value((num(high4_31439) - 1.0))}; call(G.clamp_25, undefined, t63292, uint32_t(3)); })) * num(S37_31438));
{ double x_31496 = Jmax(0.0, a2_31493);
for (; ({ double t63294 = x_31496; (t63294 <= Jmin((num(S37_31438) - 1.0), b_31494)); }); (x_31496 = (x_31496 + 1.0))) {
{
double q2_31497 = ((row7_31495 + x_31496) * 4.0);
(void)({ const Value t63295 = element(D9_31455, i_31492); put(D9_31455, Value(q2_31497), t63295); t63295; });
(void)({ const Value t63296 = element(D9_31455, (i_31492 + 1.0)); put(D9_31455, Value((q2_31497 + 1.0)), t63296); t63296; });
(void)({ const Value t63297 = element(D9_31455, (i_31492 + 2.0)); put(D9_31455, Value((q2_31497 + 2.0)), t63297); t63297; });
(void)({ const double t63298 = 255.0; put(D9_31455, Value((q2_31497 + 3.0)), Value(t63298)); t63298; });
}
} }
return undefined;
}
// at11 101832
Value f3841(Value z_31526, double d_31527, Value y02_31521, Value y12_31522, Value trim__31461, Value two6_31447, Value body__31460, Value D9_31455, Value A3_31440, Value high4_31439, Value S37_31438) { 
Value o_31529 = f3842(0.6, y02_31521, y12_31522, z_31526, d_31527, trim__31461, two6_31447, body__31460, D9_31455, A3_31440, high4_31439, S37_31438);
return f3836((({ Value t63322 = lengthOf(({ const Value t63320 = o_31529; ({ const Value t63321[] = {Value(function(w3844, "", 1, {}, 2))}; invoke(t63320, NM(4), SITE(39558), t63321, uint32_t(1)); }); }), SITE(39559)); less(t63322, Value((num(lengthOf(o_31529, SITE(39560))) * 0.3)), 1); }) ? o_31529 : f3842(0.16, y02_31521, y12_31522, z_31526, d_31527, trim__31461, two6_31447, body__31460, D9_31455, A3_31440, high4_31439, S37_31438)), 2.0);
}
// tone 101993
Value w3870(const Call& c) { (void)c;     Value q2_31687 = c[0]; 
return q2_31687;
}
// uS 102277
Value f3915(Value x_31943, Value y_31944, double kS_31768, double S37_31760, double sideY_31769, double TT_31762) { 
return listed({Value((((3.0 * kS_31768) + (num(x_31943) * kS_31768)) / S37_31760)), Value((((sideY_31769 - 3.0) - (num(y_31944) * kS_31768)) / TT_31762))});
}
// card2 102280
Value f3918(double z_31957, double r_31958, double dir_31959, double X_31953, double Y_31954, Value V3_31802, Value len_31766, double tw_31770, double kE_31772, double S37_31760, double sideY_31769, double th_31771, double TT_31762) { 
Value a2_31960 = listed({Value((-X_31953)), Value(0.0), Value(z_31957)}); Value b_31961 = listed({Value(X_31953), Value(0.0), Value(z_31957)}); Value d_31962 = listed({Value(X_31953), Value(Y_31954), Value(z_31957)}); Value e_31963 = listed({Value((-X_31953)), Value(Y_31954), Value(z_31957)}); double m3_31964 = (truthy(r_31958) ? 2.0 : 1.0); Value n3_31966 = listed({Value(0.0), Value(0.0), Value(((dir_31959 > 0.0) ? (-1.0) : 1.0))});
for (Walk t64224(listed({a2_31960, b_31961, d_31962, a2_31960, d_31962, e_31963})); t64224.next();) { Value p_31968 = t64224.now();
(void)f3917(p_31968, f3919(p_31968, dir_31959, r_31958, tw_31770, kE_31772, S37_31760, sideY_31769, th_31771, TT_31762), Value(6.0), m3_31964, n3_31966, V3_31802, len_31766);
}
return undefined;
}
// function 102346
Value w3936(const Call& c) { (void)c;   const double kS_31768 = num(c.fn->held_()[0]); const double S37_31760 = num(c.fn->held_()[1]); const double sideY_31769 = num(c.fn->held_()[2]); const double TT_31762 = num(c.fn->held_()[3]);  Value p_32077 = c[0]; 
return ({ Value t64373 = element(p_32077, 2.0); f3915(t64373, element(p_32077, 1.0), kS_31768, S37_31760, sideY_31769, TT_31762); });
}
// f3 102405
Value w3949(const Call& c) { (void)c;   const double tw_31770 = num(c.fn->held_()[0]); const double kE_31772 = num(c.fn->held_()[1]); const double S37_31760 = num(c.fn->held_()[2]); const double sideY_31769 = num(c.fn->held_()[3]); const double th_31771 = num(c.fn->held_()[4]); const double TT_31762 = num(c.fn->held_()[5]);  Value p_32124 = c[0]; 
return ({ Value t64425 = element(p_32124, 0.0); f3916(t64425, element(p_32124, 1.0), Value(0.0), tw_31770, kE_31772, S37_31760, sideY_31769, th_31771, TT_31762); });
}
// function 102438
Value w3959(const Call& c) { (void)c;   const Value back0_31979 = c.fn->held_()[0]; const Value len_31766 = c.fn->held_()[1];  Value u_32155 = c[0]; 
return add(back0_31979, Value((num(u_32155) * (num(len_31766) - num(back0_31979)))));
}
// function 121437
Value w4115(const Call& c) { (void)c;   const double cr_32964 = num(c.fn->held_()[0]); Box* X_32966 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double sr_32965 = num(c.fn->held_()[2]);  Value q2_32976 = c[0]; Value i_32977 = c[1]; 
return Value(({ double t65927 = (num(q2_32976) * cr_32964); (t65927 - (num(element(X_32966->v, i_32977)) * sr_32965)); }));
}
// V3 125445
Value f4127(Value a2_33049, Value b_33050, double s2_33046, double y_33047) { 
return glue({TX(2295), Value((num(a2_33049) * s2_33046)), TX(25), Value((y_33047 + 2.4)), TX(2381), Value(((less(b_33050, a2_33049, 1) ? 2.4 : (-2.4)) * s2_33046)), TX(2382), Value(((num(b_33050) - (less(b_33050, a2_33049, 1) ? 2.4 : (-2.4))) * s2_33046)), TX(25), Value(y_33047), TX(2383), Value(((less(b_33050, a2_33049, 1) ? 2.4 : (-2.4)) * s2_33046)), TX(2384), Value(((less(b_33050, a2_33049, 1) ? 2.4 : (-2.4)) * s2_33046)), TX(2385), Value(((num(b_33050) - 1.0) * s2_33046)), TX(25), Value((y_33047 + 14.0)), TX(2296), Value((num(add(a2_33049, Value(1.0))) * s2_33046)), TX(25), Value((y_33047 + 14.0)), TX(2297)});
}
// absorb 133501
double f4221(double f3_33707, Value T4_33708, Value hum2_33709) { if (missing(T4_33708)) T4_33708 = Value(15.0); if (missing(hum2_33709)) hum2_33709 = Value(65.0); 
Value K_33710 = add(T4_33708, Value(273.15)); double r_33711 = (num(K_33710) / 293.15); double sat_33712 = Jpow(10.0, (((-6.8346) * Jpow((273.16 / num(K_33710)), 1.261)) + 4.6151)); double h4_33713 = (num(hum2_33709) * sat_33712); double fO_33714 = (24.0 + (((40400.0 * h4_33713) * (0.02 + h4_33713)) / (0.391 + h4_33713))); double fN_33715 = (Jpow(r_33711, (-0.5)) * (9.0 + ((280.0 * h4_33713) * std::exp(((-4.17) * (Jpow(r_33711, ((-1.0) / 3.0)) - 1.0))))));
return (((8.686 * f3_33707) * f3_33707) * ((1.84e-11 * std::sqrt(r_33711)) + (Jpow(r_33711, (-2.5)) * ({ double t67566 = ((0.01275 * std::exp(((-2239.1) / num(K_33710)))) / (fO_33714 + ((f3_33707 * f3_33707) / fO_33714))); (t67566 + ((0.1068 * std::exp(((-3352.0) / num(K_33710)))) / (fN_33715 + ((f3_33707 * f3_33707) / fN_33715)))); }))));
}
// function 139487
Value w4284(const Call& c) { (void)c;   Box* ch2_33843 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value q2_34027 = c.fn->held_()[1]; const Value c2_34024 = c.fn->held_()[2]; const Value k_34025 = c.fn->held_()[3]; const Value s2_34023 = c.fn->held_()[4]; const Value off3_34029 = c.fn->held_()[5];  Value f3_34035 = c[0]; 
return ({ const Value t68188[] = {get(element(get(q2_34027, NM(127), SITE(42405)), f3_34035), NM(18), SITE(42406)), listed({TX(1091), get(c2_34024, NM(1), SITE(42407)), k_34025, f3_34035}), made(SHAPE(639), {get(element(get(q2_34027, NM(127), SITE(42408)), f3_34035), NM(452), SITE(42409)), get(element(get(q2_34027, NM(127), SITE(42410)), f3_34035), NM(451), SITE(42411)), (less(lengthOf(f4292(s2_34023), SITE(42412)), Value(1.0), 1) ? TX(2679) : off3_34029)})}; call(ch2_33843->v, undefined, t68188, uint32_t(3)); });
}
// begin 139196
Value w4326(const Call& c) { Globals& G = *now_; (void)c;   const Value free4_33862 = c.fn->held_()[0]; Box* own8_33837 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value need3_33833 = c.fn->held_()[2]; Box* ready6_33838 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* cash3_33831 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* pay2_33830 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value K_33823 = c.fn->held_()[6]; Box* stamp3_33836 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* bodily_33884 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* OWNED2_33883 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* FAULTS2_33826 = reinterpret_cast<Box*>(c.fn->held_()[10].b);  Value s2_34142 = c[0]; Value id_34143 = c[1]; Value eid_34144 = c[2]; 
(void)({ const Value t68436[] = {s2_34142}; call(free4_33862, undefined, t68436, uint32_t(1)); });
Value c2_34145 = ({ const Value t68437[] = {s2_34142, id_34143}; call(own8_33837->v, undefined, t68437, uint32_t(2)); }); Value e_34146 = ({ const Value t68438 = f4292(s2_34142); ({ const Value t68439[] = {Value(function(w4327, "", 1, {eid_34144}, 2))}; invoke(t68438, NM(326), SITE(42679), t68439, uint32_t(1)); }); });
(void)({ const Value t68440[] = {e_34146, TX(2747)}; call(need3_33833, undefined, t68440, uint32_t(2)); });
(void)f4318(s2_34142, c2_34145, get(e_34146, NM(107), SITE(42680)), need3_33833, stamp3_33836);
(void)({ const Value t68441[] = {({ const Value t68445 = ({ const Value t68444 = ({ const Value t68443 = ({ const Value t68442[] = {s2_34142, c2_34145}; call(ready6_33838->v, undefined, t68442, uint32_t(2)); }); truthy(t68443) ? t68443 : Value(less(get(c2_34145, NM(1780), SITE(42681)), Value(0.0), 2)); }); truthy(t68444) ? t68444 : Value(less(get(c2_34145, NM(1800), SITE(42682)), Value(0.0), 2)); }); truthy(t68445) ? t68445 : Value(less(get(c2_34145, NM(1808), SITE(42683)), Value(0.0), 2)); }), TX(2631)}; call(need3_33833, undefined, t68441, uint32_t(2)); });
(void)({ const Value t68446[] = {Value(!truthy(get(c2_34145, NM(1850), SITE(42684)))), TX(2645)}; call(need3_33833, undefined, t68446, uint32_t(2)); });
(void)({ const Value t68447[] = {Value(({ Value t68451 = ({ Value t68449; t68449 = ({ const Value t68450 = get(s2_34142, NM(1851), SITE(42685)); if (t68450.none()) goto L68448; get(t68450, NM(171), SITE(42686)); }); L68448: t68449; }); !equal(t68451, get(c2_34145, NM(1), SITE(42687))); })), TX(2662)}; call(need3_33833, undefined, t68447, uint32_t(2)); });
(void)({ const Value t68452[] = {Value(!truthy(get(c2_34145, NM(1866), SITE(42688)))), TX(2748)}; call(need3_33833, undefined, t68452, uint32_t(2)); });
(void)({ const Value t68453[] = {Value(less(get(s2_34142, NM(1849), SITE(42689)), Value(0.0), 1)), TX(2749)}; call(need3_33833, undefined, t68453, uint32_t(2)); });
Value again3_34147 = ({ Value t68455; t68455 = ({ const Value t68456 = get(e_34146, NM(1065), SITE(42690)); if (t68456.none()) goto L68454; get(t68456, NM(232), SITE(42691)); }); L68454: t68455; });
if (truthy(again3_34147)) {
(void)({ const Value t68457[] = {s2_34142, Value(G.GASKETS_4121)}; call(cash3_33831->v, undefined, t68457, uint32_t(2)); });
}
(void)({ Value t68461 = get(s2_34142, NM(1054), SITE(42693)); ({ const Value t68460 = ({ const Value t68458 = f4292(s2_34142); ({ const Value t68459[] = {Value(function(w4328, "", 1, {e_34146}, 2))}; invoke(t68458, NM(4), SITE(42692), t68459, uint32_t(1)); }); }); set(t68461, NM(1860), t68460, SITE(42694)); t68460; }); });
(void)f4316(s2_34142, c2_34145, e_34146, bodily_33884, OWNED2_33883, FAULTS2_33826);
if (truthy(get(e_34146, NM(1065), SITE(42695)))) {
{
(void)({ Value t68465 = get(c2_34145, NM(422), SITE(42699)); ({ const Value t68464 = ({ const Value t68462 = get(get(e_34146, NM(1065), SITE(42696)), NM(825), SITE(42697)); ({ const Value t68463[] = {Value(function(w4329, "", 1, {}, 2))}; invoke(t68462, NM(4), SITE(42698), t68463, uint32_t(1)); }); }); set(t68465, NM(825), t68464, SITE(42700)); t68464; }); });
if (truthy(again3_34147)) {
{
(void)({ const Value t68466[] = {s2_34142, Value((-G.GASKETS_4121)), TX(2742)}; call(pay2_33830->v, undefined, t68466, uint32_t(3)); });
(void)({ Value t68473 = get(c2_34145, NM(422), SITE(42705)); ({ const Value t68472 = ({ const Value t68470 = ({ const Value t68468 = get(({ Value t68467 = G.KITS_161; element(t68467, get(e_34146, NM(107), SITE(42701))); }), NM(589), SITE(42702)); ({ const Value t68469[] = {Value(function(w4330, "", 1, {}, 2))}; invoke(t68468, NM(41), SITE(42703), t68469, uint32_t(1)); }); }); ({ const Value t68471[] = {Value(function(w4331, "", 1, {}, 2))}; invoke(t68470, NM(4), SITE(42704), t68471, uint32_t(1)); }); }); set(t68473, NM(825), t68472, SITE(42706)); t68472; }); });
}
}
}
}
(void)({ const Value t68474 = made(SHAPE(653), {TX(2562), (truthy(again3_34147) ? TX(2570) : TX(2563)), Value((truthy(again3_34147) ? 4.0 : 1.0)), Value(0.0)}); set(c2_34145, NM(1804), t68474, SITE(42707)); t68474; });
(void)({ const Value t68475 = get(K_33823, NM(1868), SITE(42708)); ({ const Value t68476[] = {s2_34142, id_34143}; invoke(t68475, NM(1869), SITE(42709), t68476, uint32_t(2)); }); });
return undefined;
}
// function 139932
Value w4393(const Call& c) { Globals& G = *now_; (void)c;   const Value cls_34352 = c.fn->held_()[0]; const Value s2_34351 = c.fn->held_()[1];  Value id_34354 = c[0]; 
return ({ const Value t69086 = ({ const Value t69082 = get(element(G.RIVALS_4186, id_34354), NM(1925), SITE(43226)); ({ const Value t69083[] = {cls_34352}; invoke(t69082, NM(241), SITE(43227), t69083, uint32_t(1)); }); }); !truthy(t69086) ? t69086 : Value(({ Value t69085 = get(element(get(s2_34351, NM(1841), SITE(43228)), id_34354), NM(892), SITE(43229)); less(t69085, ({ const Value t69084[] = {s2_34351}; call(G.stamp2_4225, undefined, t69084, uint32_t(1)); }), 2); })); });
}
// listing 140222
Value f4429(Value s2_34464, Value i_34465, Value wear3_34466) { Globals& G = *now_; 
Value w_34467 = ({ const Value t69507 = wear3_34466; !t69507.none() ? t69507 : ({ const Value t69506[] = {Value((0.15 + (0.7 * f4367(s2_34464))))}; call(G.clamp28_4128, undefined, t69506, uint32_t(1)); }); }); Value car3_34468 = f4381(s2_34464, i_34465, w_34467); double v_34469 = f4383(car3_34468); Value blind_34470 = ({ const Value t69508 = get(car3_34468, NM(1801), SITE(43584)); ({ const Value t69509[] = {Value(function(w4430, "", 2, {s2_34464, i_34465}, 2)), Value(0.0)}; invoke(t69508, NM(473), SITE(43585), t69509, uint32_t(2)); }); });
Value mood_34471 = ({ const Value t69510[] = {s2_34464, listed({TX(2922), TX(191), TX(191), TX(2815)})}; call(G.pick4_4137, undefined, t69510, uint32_t(2)); }); Value ask2_34472 = ({ const Value t69511[] = {Value(({ Value t69513 = add(Value(v_34469), blind_34470); (num(t69513) * num((equal(mood_34471, TX(2815)) ? Value(1.02) : ({ const Value t69512[] = {s2_34464, Value(1.06), Value(1.24)}; call(G.between5_4138, undefined, t69512, uint32_t(3)); })))); }))}; call(G.round52_4133, undefined, t69511, uint32_t(1)); });
return made(SHAPE(692), {Value(({ const Value t69514 = s2_34464; const double t69516 = num(get(t69514, NM(1), SITE(43586))); const double t69517 = (t69516 + 1.0); set(t69514, NM(1), Value(t69517), SITE(43587)); t69516; })), car3_34468, ask2_34472, mood_34471, ({ Value t69519 = add(({ const Value t69518[] = {s2_34464}; call(G.stamp2_4225, undefined, t69518, uint32_t(1)); }), Value(1.0)); add(t69519, Value(std::floor((f4367(s2_34464) * 3.0)))); }), Value(array()), Value(false), null, Value(false), ({ const Value t69520[] = {s2_34464, element(G.SELLER_4271, mood_34471)}; call(G.pick4_4137, undefined, t69520, uint32_t(2)); })});
}
// wearRun 141724
Value f4511(Value s2_34749, Value e_34750, Value car3_34751, Value res_34752, Value start3_34753, Value notes_34754) { Globals& G = *now_; 
Value c2_34755 = ({ const Value t70598 = ({ Value t70597 = G.CARS3_4143; element(t70597, get(car3_34751, NM(78), SITE(44707))); }); truthy(t70598) ? t70598 : made(SHAPE(722), {Value(3.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)}); }); double k_34756 = ({ double t70607 = ({ double t70606 = ({ double t70604 = Jpow(({ Value t70602 = ({ Value t70600 = get(({ Value t70599 = G.T3_4148; element(t70599, get(car3_34751, NM(78), SITE(44708))); }), NM(1774), SITE(44709)); element(t70600, get(e_34750, NM(1300), SITE(44710))); }); (num(t70602) / num(element(get(({ Value t70601 = G.T3_4148; element(t70601, get(car3_34751, NM(78), SITE(44711))); }), NM(1774), SITE(44712)), 2.0))); }), 0.7); (t70604 * num(({ Value t70603 = G.LEVELWEAR_4173; element(t70603, get(s2_34749, NM(395), SITE(44713))); }))); }); (t70606 * num(({ const Value t70605[] = {car3_34751}; call(G.spare3_4247, undefined, t70605, uint32_t(1)); }))); }); (t70607 * (truthy(get(e_34750, NM(1915), SITE(44714))) ? 0.8 : 1.0)); }); Value ty_34757 = ({ Value t70608 = G.TYRES2_4157; element(t70608, get(get(car3_34751, NM(1824), SITE(44715)), NM(9), SITE(44716))); }); Value out7_34759 = made(SHAPE(723), {Value(false), TX(26)}); double newEng_34760 = (less(get(car3_34751, NM(1463), SITE(44717)), Value(800.0), 0) ? 3.2 : 1.0);
double dE_34761 = f4512(TX(1091), get(res_34752, NM(1780), SITE(44718)), start3_34753); double dB_34762 = f4512(TX(2547), get(res_34752, NM(1800), SITE(44719)), start3_34753); double dT_34763 = f4512(TX(2863), get(res_34752, NM(1824), SITE(44720)), start3_34753);
(void)({ const double t70618 = Jmax(0.0, ({ double t70617 = (num(get(car3_34751, NM(1780), SITE(44721))) - dE_34761); (t70617 - ({ double t70616 = (({ double t70614 = ({ double t70612 = ({ double t70610 = (num(get(c2_34755, NM(1880), SITE(44722))) * k_34756); (t70610 * num(({ const Value t70609[] = {car3_34751, TX(2571)}; call(G.wearOf_4205, undefined, t70609, uint32_t(2)); }))); }); (t70612 * num(({ const Value t70611[] = {car3_34751}; call(G.mixWear_4218, undefined, t70611, uint32_t(1)); }))); }); (t70614 * num(({ const Value t70613 = get(car3_34751, NM(1809), SITE(44723)); truthy(t70613) ? t70613 : Value(1.0); }))); }) * newEng_34760); (t70616 * (truthy(({ const Value t70615 = get(e_34750, NM(1286), SITE(44724)); !truthy(t70615) ? t70615 : Value(!truthy(get(e_34750, NM(1979), SITE(44725)))); })) ? 1.5 : 1.0)); })); })); set(car3_34751, NM(1780), Value(t70618), SITE(44726)); t70618; });
(void)({ const double t70622 = Jmax(0.0, ({ double t70621 = (num(get(car3_34751, NM(1800), SITE(44727))) - dB_34762); (t70621 - ({ double t70620 = ((0.38 * k_34756) * num(get(ty_34757, NM(1999), SITE(44728)))); (t70620 * num(({ const Value t70619[] = {car3_34751, TX(235)}; call(G.wearOf_4205, undefined, t70619, uint32_t(2)); }))); })); })); set(car3_34751, NM(1800), Value(t70622), SITE(44729)); t70622; });
(void)({ const double t70624 = Jmax(0.0, ({ Value t70623 = get(car3_34751, NM(1808), SITE(44730)); (num(t70623) - ((0.85 * k_34756) * num(get(ty_34757, NM(1999), SITE(44731))))); })); set(car3_34751, NM(1808), Value(t70624), SITE(44732)); t70624; });
if (truthy(get(c2_34755, NM(1807), SITE(44733)))) {
(void)({ const double t70625 = Jmax(0.0, (num(get(car3_34751, NM(1810), SITE(44734))) - (0.35 * k_34756))); set(car3_34751, NM(1810), Value(t70625), SITE(44735)); t70625; });
}
if (truthy(get(res_34752, NM(1810), SITE(44736)))) {
(void)({ const double t70626 = 0.0; set(car3_34751, NM(1810), Value(t70626), SITE(44737)); t70626; });
}
(void)({ Value t70629 = get(car3_34751, NM(1824), SITE(44742)); ({ const double t70628 = (truthy(get(res_34752, NM(1939), SITE(44741))) ? 0.0 : Jmax(0.0, ({ Value t70627 = get(get(car3_34751, NM(1824), SITE(44738)), NM(37), SITE(44739)); (num(t70627) - Jmax((dT_34763 * 0.5), (100.0 / num(get(ty_34757, NM(839), SITE(44740)))))); }))); set(t70629, NM(37), Value(t70628), SITE(44743)); t70628; }); });
if (less(get(res_34752, NM(1918), SITE(44744)), Value(0.0), 1)) {
{
(void)({ const double t70633 = Jmax(0.0, num(({ const Value t70630[] = {Value(({ Value t70632 = ({ const Value t70631 = get(car3_34751, NM(643), SITE(44745)); truthy(t70631) ? t70631 : Value(0.0); }); (num(t70632) - (num(get(res_34752, NM(1918), SITE(44746))) / 0.3)); }))}; call(G.r2_4129, undefined, t70630, uint32_t(1)); }))); set(car3_34751, NM(643), Value(t70633), SITE(44747)); t70633; });
(void)({ const bool t70634 = true; set(e_34750, NM(2000), Value(t70634), SITE(44748)); t70634; });
}
}
if (less(get(car3_34751, NM(1463), SITE(44749)), Value(800.0), 0)) {
(void)({ const bool t70635 = true; set(car3_34751, NM(2001), Value(t70635), SITE(44750)); t70635; });
}
if (((dE_34761 > 4.0) && !truthy(get(car3_34751, NM(1818), SITE(44751))))) {
{
(void)({ const Value t70636 = notes_34754; ({ const Value t70637[] = {TX(3088)}; invoke(t70636, NM(5), SITE(44752), t70637, uint32_t(1)); }); });
}
}
if (((dB_34762 > 4.0) && !truthy(get(car3_34751, NM(1818), SITE(44753))))) {
(void)({ const Value t70638 = notes_34754; ({ const Value t70639[] = {TX(3089)}; invoke(t70638, NM(5), SITE(44754), t70639, uint32_t(1)); }); });
}
if (truthy(({ const bool t70641 = (less(get(car3_34751, NM(1780), SITE(44755)), Value(0.0), 1) && less(get(car3_34751, NM(1780), SITE(44756)), Value(22.0), 0)); !t70641 ? Value(t70641) : ({ const Value t70640[] = {s2_34749, Value(((22.0 - num(get(car3_34751, NM(1780), SITE(44757)))) / 130.0))}; call(G.hit_4139, undefined, t70640, uint32_t(2)); }); }))) {
(void)({ const double t70642 = 0.0; set(car3_34751, NM(1780), Value(t70642), SITE(44758)); t70642; });
}
if (truthy(get(car3_34751, NM(1818), SITE(44759)))) {
{
Value t_34766 = ({ const Value t70643 = G.W5_4348; ({ const Value t70644[] = {s2_34749, car3_34751, TX(15)}; invoke(t70643, NM(1792), SITE(44760), t70644, uint32_t(3)); }); });
(void)({ const Value t70648 = glue({TX(3065), ({ const Value t70647 = get(({ Value t70645 = G.DOOMED_162; element(t70645, get(car3_34751, NM(1818), SITE(44761))); }), NM(1693), SITE(44762)); truthy(t70647) ? t70647 : get(({ Value t70646 = G.DOOMED_162; element(t70646, get(car3_34751, NM(1818), SITE(44763))); }), NM(478), SITE(44764)); }), TX(3090)}); set(out7_34759, NM(1993), t70648, SITE(44765)); t70648; });
(void)({ const bool t70649 = true; set(out7_34759, NM(872), Value(t70649), SITE(44766)); t70649; });
(void)({ const Value t70650 = notes_34754; ({ const Value t70651[] = {t_34766}; invoke(t70650, NM(5), SITE(44767), t70651, uint32_t(1)); }); });
return out7_34759;
}
}
{
Value t_34767 = ({ const Value t70652 = G.W5_4348; ({ const Value t70653[] = {s2_34749, car3_34751}; invoke(t70652, NM(1094), SITE(44768), t70653, uint32_t(2)); }); });
if (truthy(t_34767)) {
(void)({ const Value t70654 = notes_34754; ({ const Value t70655[] = {t_34767}; invoke(t70654, NM(5), SITE(44769), t70655, uint32_t(1)); }); });
}
}
for (Walk t70656(listed({listed({TX(1091), TX(1091), listed({TX(3091), TX(3092), TX(3093)})}), listed({TX(2547), TX(2547), listed({TX(3094), TX(3095)})}), listed({TX(2548), TX(2548), listed({TX(3096), TX(3097)})})})); t70656.next();) { const Value t70657 = listOf(t70656.now()); Value f3_34768 = element(t70657, 0.0); Value name_34769 = element(t70657, 1.0); Value what_34770 = element(t70657, 2.0);
if ((less(element(car3_34751, f3_34768), Value(0.0), 2) && !truthy(get(out7_34759, NM(1993), SITE(44770))))) {
{
(void)({ const Value t70658 = glue({TX(3065), name_34769, TX(3090)}); set(out7_34759, NM(1993), t70658, SITE(44771)); t70658; });
(void)({ const bool t70659 = true; set(out7_34759, NM(872), Value(t70659), SITE(44772)); t70659; });
(void)({ const Value t70660 = notes_34754; ({ const Value t70661[] = {({ const Value t70662[] = {s2_34749, add(TX(3098), f3_34768), what_34770}; call(G.say2_4141, undefined, t70662, uint32_t(3)); })}; invoke(t70660, NM(5), SITE(44773), t70661, uint32_t(1)); }); });
}
}
}
if (((less(get(car3_34751, NM(1780), SITE(44774)), Value(0.0), 1) && less(get(car3_34751, NM(1780), SITE(44775)), Value(15.0), 0)) && !truthy(get(car3_34751, NM(1374), SITE(44776))))) {
{
(void)({ const bool t70663 = true; set(car3_34751, NM(1374), Value(t70663), SITE(44777)); t70663; });
(void)({ const Value t70664 = notes_34754; ({ const Value t70665[] = {TX(3099)}; invoke(t70664, NM(5), SITE(44778), t70665, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t70667 = ({ const bool t70666 = less(get(car3_34751, NM(1810), SITE(44779)), Value(0.0), 2); !t70666 ? Value(t70666) : get(c2_34755, NM(1807), SITE(44780)); }); !truthy(t70667) ? t70667 : Value(!truthy(get(car3_34751, NM(2002), SITE(44781)))); }))) {
{
(void)({ const bool t70668 = true; set(car3_34751, NM(2002), Value(t70668), SITE(44782)); t70668; });
(void)({ const Value t70669 = notes_34754; ({ const Value t70670[] = {TX(3100)}; invoke(t70669, NM(5), SITE(44783), t70670, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t70671 = get(c2_34755, NM(1807), SITE(44784)); !truthy(t70671) ? t70671 : Value(less(get(car3_34751, NM(1810), SITE(44785)), Value(0.0), 1)); }))) {
(void)({ const bool t70672 = false; set(car3_34751, NM(2002), Value(t70672), SITE(44786)); t70672; });
}
if (less(get(car3_34751, NM(1780), SITE(44787)), Value(30.0), 1)) {
(void)({ const bool t70673 = false; set(car3_34751, NM(1374), Value(t70673), SITE(44788)); t70673; });
}
if (less(get(res_34752, NM(2003), SITE(44789)), Value(0.0), 1)) {
{
(void)({ const bool t70674 = true; set(out7_34759, NM(872), Value(t70674), SITE(44790)); t70674; });
(void)f4513(s2_34749, e_34750, car3_34751, num(get(res_34752, NM(2003), SITE(44791))), notes_34754, out7_34759);
}
}
return out7_34759;
}
// seasonEnd 142086
Value f4538(Value s2_34882) { Globals& G = *now_; 
Value o_34883 = made(SHAPE(728), {get(s2_34882, NM(368), SITE(45332)), Value(array()), get(s2_34882, NM(1839), SITE(45333)), Value(array())});
for (Walk t71208(({ const Value t71209 = global(NM(2), SITE(45334)); ({ const Value t71210[] = {G.CLASSES_4169}; invoke(t71209, NM(415), SITE(45335), t71210, uint32_t(1)); }); })); t71208.next();) { Value c2_34885 = t71208.now();
{
Value l_34886 = f4395(s2_34882, c2_34885); Value k_34887 = ({ const Value t71211 = l_34886; ({ const Value t71212[] = {Value(function(w4539, "", 1, {}, 2))}; invoke(t71211, NM(475), SITE(45336), t71212, uint32_t(1)); }); });
if ((less(k_34887, Value(0.0), 3) && less(get(element(l_34886, k_34887), NM(1895), SITE(45337)), Value(16.0), 1))) {
{
(void)({ const Value t71213 = get(o_34883, NM(2012), SITE(45338)); ({ const Value t71214[] = {made(SHAPE(729), {c2_34885, lengthOf(({ const Value t71218 = ({ const Value t71215 = global(NM(2), SITE(45339)); ({ const Value t71216[] = {({ const Value t71217 = get(element(get(s2_34882, NM(1895), SITE(45340)), c2_34885), NM(1926), SITE(45341)); truthy(t71217) ? t71217 : Value(object()); })}; invoke(t71215, NM(1114), SITE(45342), t71216, uint32_t(1)); }); }); ({ const Value t71219[] = {global(NM(476), SITE(45343))}; invoke(t71218, NM(4), SITE(45344), t71219, uint32_t(1)); }); }), SITE(45345)), add(k_34887, Value(1.0)), get(element(l_34886, k_34887), NM(1895), SITE(45346)), get(element(l_34886, 0.0), NM(18), SITE(45347))})}; invoke(t71213, NM(5), SITE(45348), t71214, uint32_t(1)); }); });
if (equal(k_34887, Value(0.0))) {
{
(void)({ const Value t71220 = get(o_34883, NM(1829), SITE(45349)); ({ const Value t71221[] = {c2_34885}; invoke(t71220, NM(5), SITE(45350), t71221, uint32_t(1)); }); });
(void)({ const Value t71222 = get(s2_34882, NM(1902), SITE(45351)); ({ const Value t71223[] = {made(SHAPE(730), {get(s2_34882, NM(368), SITE(45352)), c2_34885})}; invoke(t71222, NM(5), SITE(45353), t71223, uint32_t(1)); }); });
if (!equal(c2_34885, TX(3296))) {
(void)({ Value t71227 = ({ const Value t71225 = get(s2_34882, NM(1815), SITE(45357)); Value t71224 = get(t71225, NM(603), SITE(45355)); if (!truthy(t71224)) { t71224 = Value(object()); set(t71225, NM(603), t71224, SITE(45356)); } t71224; }); ({ const Value t71226 = get(s2_34882, NM(368), SITE(45354)); put(t71227, c2_34885, t71226); t71226; }); });
}
(void)({ const Value t71228[] = {s2_34882, Value(10.0)}; call(G.known2_4203, undefined, t71228, uint32_t(2)); });
}
}
if (truthy(element(G.FUND_4170, k_34887))) {
(void)({ const Value t71232 = ({ Value t71231 = ({ const Value t71229 = get(o_34883, NM(2014), SITE(45358)); truthy(t71229) ? t71229 : Value(0.0); }); add(t71231, f4380(s2_34882, Value(({ Value t71230 = get(element(G.CLASSES_4169, c2_34885), NM(1829), SITE(45359)); (num(t71230) * num(element(G.FUND_4170, k_34887))); })), TX(2792), Value(false))); }); set(o_34883, NM(2014), t71232, SITE(45360)); t71232; });
}
}
}
}
}
(void)({ const Value t71236 = ({ const Value t71235 = ({ const Value t71233 = get(o_34883, NM(1829), SITE(45361)); ({ const Value t71234[] = {TX(3296)}; invoke(t71233, NM(241), SITE(45362), t71234, uint32_t(1)); }); }); !truthy(t71235) ? t71235 : Value(!truthy(get(get(s2_34882, NM(1815), SITE(45363)), NM(1707), SITE(45364)))); }); set(o_34883, NM(2015), t71236, SITE(45365)); t71236; });
if (truthy(get(o_34883, NM(2015), SITE(45366)))) {
(void)({ Value t71238 = get(s2_34882, NM(1815), SITE(45368)); ({ const Value t71237 = get(s2_34882, NM(368), SITE(45367)); set(t71238, NM(1707), t71237, SITE(45369)); t71237; }); });
}
(void)({ const Value t71241 = (truthy(lengthOf(get(o_34883, NM(2012), SITE(45372)), SITE(45373))) ? ({ const Value t71239 = get(o_34883, NM(2012), SITE(45370)); ({ const Value t71240[] = {Value(function(w4540, "", 1, {}, 2))}; invoke(t71239, NM(41), SITE(45371), t71240, uint32_t(1)); }); }) : listed({TX(3297)})); set(o_34883, NM(205), t71241, SITE(45374)); t71241; });
Value main_34884 = ({ const Value t71242 = get(o_34883, NM(2012), SITE(45375)); ({ const Value t71243[] = {Value(function(w4541, "", 1, {}, 2))}; invoke(t71242, NM(4), SITE(45376), t71243, uint32_t(1)); }); });
for (Walk t71244((truthy(lengthOf(main_34884, SITE(45379))) ? main_34884 : ({ const Value t71245 = get(o_34883, NM(2012), SITE(45377)); ({ const Value t71246[] = {Value(0.0), Value(1.0)}; invoke(t71245, NM(187), SITE(45378), t71246, uint32_t(2)); }); }))); t71244.next();) { Value p_34891 = t71244.now();
(void)({ const Value t71247[] = {s2_34882, glue({TX(3298), (equal(get(p_34891, NM(897), SITE(45386)), Value(1.0)) ? glue({get(({ Value t71248 = G.CLASSES_4169; element(t71248, get(p_34891, NM(1925), SITE(45380))); }), NM(18), SITE(45381)), TX(3299)}) : glue({({ const Value t71249[] = {({ const Value t71250[] = {get(p_34891, NM(897), SITE(45382))}; call(G.nth_4322, undefined, t71250, uint32_t(1)); })}; call(G.cap2_4196, undefined, t71249, uint32_t(1)); }), TX(3203), get(({ Value t71251 = G.CLASSES_4169; element(t71251, get(p_34891, NM(1925), SITE(45383))); }), NM(18), SITE(45384)), TX(2582), get(p_34891, NM(431), SITE(45385)), TX(3300)}))}), (equal(get(p_34891, NM(897), SITE(45387)), Value(1.0)) ? TX(2606) : TX(26))}; call(G.note_4199, undefined, t71247, uint32_t(3)); });
}
if (!truthy(lengthOf(get(o_34883, NM(2012), SITE(45388)), SITE(45389)))) {
(void)({ const Value t71252[] = {s2_34882, TX(3301)}; call(G.note_4199, undefined, t71252, uint32_t(2)); });
}
if (truthy(get(o_34883, NM(2015), SITE(45390)))) {
(void)({ const Value t71253[] = {s2_34882, TX(3302), TX(2606)}; call(G.note_4199, undefined, t71253, uint32_t(3)); });
}
if (f4542(s2_34882, o_34883)) {
(void)({ const Value t71254 = get(o_34883, NM(205), SITE(45391)); ({ const Value t71255[] = {glue({TX(3303), ({ const Value t71256[] = {Value(33.0)}; call(G.carName_4149, undefined, t71256, uint32_t(1)); }), TX(3304)})}; invoke(t71254, NM(5), SITE(45392), t71255, uint32_t(1)); }); });
}
(void)({ const Value t71257 = o_34883; set(s2_34882, NM(454), t71257, SITE(45393)); t71257; });
return undefined;
}
// function 142254
Value w4561(const Call& c) { (void)c;     Value c2_34943 = c[0]; 
return get(c2_34943, NM(1), SITE(45643));
}
// at 144164
Value w4719(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_35481 = c.fn->held_()[0]; const double x_35487 = num(c.fn->held_()[1]); const double d_35486 = num(c.fn->held_()[2]); const double y02_35485 = num(c.fn->held_()[3]); const double X_35484 = num(c.fn->held_()[4]); const Value HITS_35489 = c.fn->held_()[5]; const Value up6_35483 = c.fn->held_()[6]; const double fl_35488 = num(c.fn->held_()[7]);  Value t_35490 = c[0]; 
Value f3_35491 = ({ const Value t72714[] = {Value(((num(t_35490) - 0.75) / 0.33))}; call(G.clamp33_4409, undefined, t72714, uint32_t(1)); }); Value u_35492 = ({ const Value t72715[] = {t_35490, Value(1.9), Value(2.8)}; call(G.S16_4411, undefined, t72715, uint32_t(3)); }); Value m3_35493 = ({ const Value t72716[] = {t_35490, get(c2_35481, NM(877), SITE(46438)), Value(x_35487), Value(d_35486), made(SHAPE(92), {(less(t_35490, Value(0.75), 0) ? TX(3648) : (less(t_35490, Value(2.9), 1) ? TX(3642) : ({ 0.0; undefined; })))})}; call(G.lies2_4418, undefined, t72716, uint32_t(5)); }); Value y_35494 = (less(t_35490, Value(1.7), 0) ? ({ const Value t72717[] = {Value(y02_35485), Value(0.02), Value((num(f3_35491) * num(f3_35491)))}; call(G.mix20_4408, undefined, t72717, uint32_t(3)); }) : ({ const Value t72718[] = {Value(0.1), Value(y02_35485), u_35492}; call(G.mix20_4408, undefined, t72718, uint32_t(3)); }));
if (less(t_35490, Value(0.75), 0)) {
(void)({ const Value t72719[] = {m3_35493, Value((X_35484 + 0.3)), Value(((y02_35485 - 0.04) - num(({ const Value t72720[] = {t_35490, HITS_35489, Value(0.14)}; call(G.blow2_4403, undefined, t72720, uint32_t(3)); }))))}; call(G.reach4_4414, undefined, t72719, uint32_t(3)); });
} else {
if (less(t_35490, Value(2.9), 1)) {
(void)({ const Value t72721[] = {m3_35493, Value((X_35484 + 0.3)), Value(((y02_35485 + 0.04) + (0.03 * num(({ const Value t72722[] = {t_35490, Value(2.95)}; call(G.swing2_4399, undefined, t72722, uint32_t(2)); })))))}; call(G.reach4_4414, undefined, t72721, uint32_t(3)); });
} else {
if (less(t_35490, Value(1.7), 0)) {
(void)({ const Value t72723[] = {m3_35493, Value((X_35484 + 0.36)), Value(0.34)}; call(G.reach4_4414, undefined, t72723, uint32_t(3)); });
} else {
(void)({ const Value t72724[] = {m3_35493, Value((X_35484 + 0.34)), add(y_35494, Value(0.08)), Value(1.0)}; call(G.reach4_4414, undefined, t72724, uint32_t(4)); });
}
}
}
return made(SHAPE(759), {made(SHAPE(235), {up6_35483}), listed({m3_35493}), listed({({ const Value t72725[] = {Value(x_35487), Value(d_35486)}; call(G.board7_4415, undefined, t72725, uint32_t(2)); })}), listed({Value(function(w4720, "", 1, {Value(X_35484), Value(fl_35488), t_35490, y_35494, f3_35491, HITS_35489}, 2))})});
}
// function 144513
Value w4746(const Call& c) { (void)c;   const Value r_35608 = c.fn->held_()[0];  Value p3_35611 = c[0]; 
return ({ const Value t72977 = p3_35611; ({ const Value t72978[] = {Value((-0.006)), Value((num(r_35608) - 0.004)), Value(0.012), Value(0.014), TX(3694), Value(0.0)}; invoke(t72977, NM(97), SITE(46570), t72978, uint32_t(6)); }); });
}
// extras3 146564
Value f4916(Value c2_36122, Value where_36123, Value at11_36124) { Globals& G = *now_; 
const Value t74622 = c2_36122; needObject(t74622); Value p_36125 = get(t74622, NM(571), SITE(47416)); Value P14_36126 = get(t74622, NM(601), SITE(47417)); Value V3_36127 = get(t74622, NM(2067), SITE(47418)); Value X_36128 = get(t74622, NM(76), SITE(47419)); Value s2_36129 = get(t74622, NM(81), SITE(47420)); Value t_36130 = get(t74622, NM(93), SITE(47421)); Value k_36131 = get(V3_36127, NM(107), SITE(47422));
if (truthy(get(P14_36126, NM(892), SITE(47423)))) {
return undefined;
}
if (equal(where_36123, TX(1059))) {
{
if (truthy(get(s2_36129, NM(2091), SITE(47424)))) {
(void)({ const Value t74623[] = {add(get(P14_36126, NM(99), SITE(47425)), Value(0.56)), Value(1.06), Value(function(w4917, "", 1, {}, 2))}; call(at11_36124, undefined, t74623, uint32_t(3)); });
}
if (truthy(get(s2_36129, NM(2092), SITE(47426)))) {
(void)({ const Value t74624[] = {add(get(get(get(P14_36126, NM(6), SITE(47427)), NM(2043), SITE(47428)), NM(0), SITE(47429)), Value(1.0)), Value(0.5), Value(function(w4919, "", 1, {}, 2))}; call(at11_36124, undefined, t74624, uint32_t(3)); });
}
if (truthy(get(s2_36129, NM(2085), SITE(47430)))) {
(void)({ const Value t74625[] = {Value((num(get(P14_36126, NM(99), SITE(47431))) - 0.4)), Value((G.HIGH7_4520 - 0.02)), Value(function(w4921, "", 1, {t_36130}, 2))}; call(at11_36124, undefined, t74625, uint32_t(3)); });
}
}
}
if (equal(where_36123, TX(645))) {
{
if (truthy(get(s2_36129, NM(1653), SITE(47432)))) {
(void)({ const Value t74626 = p_36125; ({ const Value t74627[] = {({ const Value t74628[] = {Value((num(get(P14_36126, NM(156), SITE(47433))) - 0.2))}; call(X_36128, undefined, t74628, uint32_t(1)); }), Value(({ Value t74629 = get(V3_36127, NM(33), SITE(47434)); (num(t74629) - (0.04 * num(k_36131))); })), Value(function(w4923, "", 1, {}, 2))}; invoke(t74626, NM(6), SITE(47435), t74627, uint32_t(3)); }); });
}
if (truthy(({ const Value t74630 = get(s2_36129, NM(2093), SITE(47436)); !truthy(t74630) ? t74630 : Value(!truthy(get(c2_36122, NM(304), SITE(47437)))); }))) {
{
double u_36143 = Jmod((num(t_36130) * 0.02), 1.0); Value a2_36144 = ({ const Value t74631[] = {Value((num(get(P14_36126, NM(37), SITE(47438))) - 0.3)), add(get(P14_36126, NM(264), SITE(47439)), Value(0.3)), Value(u_36143)}; call(G.mix23_4512, undefined, t74631, uint32_t(3)); });
(void)({ const Value t74632 = p_36125; ({ const Value t74633[] = {({ const Value t74634[] = {a2_36144}; call(X_36128, undefined, t74634, uint32_t(1)); }), get(V3_36127, NM(33), SITE(47440)), Value(function(w4924, "", 1, {t_36130}, 2))}; invoke(t74632, NM(6), SITE(47441), t74633, uint32_t(3)); }); });
}
}
if (truthy(({ const Value t74635 = get(s2_36129, NM(2094), SITE(47442)); !truthy(t74635) ? t74635 : Value(!truthy(get(c2_36122, NM(304), SITE(47443)))); }))) {
(void)({ const Value t74636 = p_36125; ({ const Value t74637[] = {({ const Value t74638[] = {add(get(get(get(P14_36126, NM(6), SITE(47444)), NM(1414), SITE(47445)), NM(0), SITE(47446)), Value(0.8))}; call(X_36128, undefined, t74638, uint32_t(1)); }), Value(({ Value t74639 = get(V3_36127, NM(799), SITE(47447)); (num(t74639) - (num(get(P14_36126, NM(38), SITE(47448))) * num(k_36131))); })), Value(function(w4925, "", 1, {t_36130}, 2))}; invoke(t74636, NM(6), SITE(47449), t74637, uint32_t(3)); }); });
}
}
}
return undefined;
}
Value w4916(const Call& c) { (void)c;  return Value(f4916(c[0], c[1], c[2])); }
// function 147672
Value w5033(const Call& c) { Globals& G = *now_; (void)c;   const bool run9_36477 = truthy(c.fn->held_()[0]); const Value t_36476 = c.fn->held_()[1];  Value p2_36486 = c[0]; 
return ({ const Value t75405[] = {p2_36486, made(SHAPE(823), {Value(run9_36477), t_36476, Value(1.0)})}; call(G.hung2_3784, undefined, t75405, uint32_t(2)); });
}
// view 147776
Value w5072(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_36585 = c.fn->held_()[0]; const Value G14_36586 = c.fn->held_()[1];  Value t_36594 = c[0]; 
return (less(t_36594, Value(9.6), 0) ? listed({({ const Value t75606[] = {Value((num(get(P14_36585, NM(99), SITE(48032))) - 0.4)), Value((num(get(P14_36585, NM(99), SITE(48033))) - 0.1)), ({ const Value t75607[] = {t_36594, Value(1.0), Value(3.0)}; call(G.S19_4564, undefined, t75607, uint32_t(3)); })}; call(G.mix24_4559, undefined, t75606, uint32_t(3)); }), Value(1.15), Value(1.35)}) : listed({add(get(G14_36586, NM(509), SITE(48034)), Value(0.2)), Value(0.9), Value(3.4)}));
}
// function 147781
Value w5077(const Call& c) { Globals& G = *now_; (void)c;     Value p2_36605 = c[0]; 
return ({ const Value t75627[] = {p2_36605, Value(0.36)}; call(G.packed_3792, undefined, t75627, uint32_t(2)); });
}
// at 150934
Value w5269(const Call& c) { Globals& G = *now_; (void)c;   const Value D9_37413 = c.fn->held_()[0]; const Value y_37406 = c.fn->held_()[1]; const Value back4_37409 = c.fn->held_()[2]; const Value a2_37403 = c.fn->held_()[3]; const Value q2_37402 = c.fn->held_()[4]; const Value kick_37408 = c.fn->held_()[5]; const Value c2_37398 = c.fn->held_()[6]; const Value G14_37401 = c.fn->held_()[7]; const Value d_37399 = c.fn->held_()[8]; const Value A3_37410 = c.fn->held_()[9]; const Value B8_37411 = c.fn->held_()[10]; const Value f3_37404 = c.fn->held_()[11];  Value t_37417 = c[0]; 
Value m3_37418 = (less(t_37417, D9_37413, 0) ? ({ const Value t77090 = y_37406; ({ const Value t77091[] = {Value(Jmin(num(t_37417), num(back4_37409)))}; invoke(t77090, NM(6), SITE(48974), t77091, uint32_t(1)); }); }) : made(SHAPE(831), {TX(2701), a2_37403, Value(1.0), (less(t_37417, add(D9_37413, Value(1.7)), 0) ? TX(922) : TX(969)), Value((num(t_37417) - num(D9_37413)))})); Value s2_37419 = ({ Obj* t77092 = object(7); t77092->put(NM(877), get(q2_37402, NM(877), SITE(48975))); t77092->put(NM(0), add(a2_37403, Value(1.0))); t77092->put(NM(85), Value((-1.0))); t77092->put(NM(84), (truthy(({ const Value t77093[] = {t_37417, add(kick_37408, Value(0.2)), add(kick_37408, Value(2.6))}; call(G.on10_4709, undefined, t77093, uint32_t(3)); })) ? get(q2_37402, NM(2140), SITE(48976)) : get(q2_37402, NM(433), SITE(48977)))); t77092->put(NM(93), t_37417); copyInto(t77092, (truthy(get(q2_37402, NM(474), SITE(48980))) ? made(SHAPE(95), {get(q2_37402, NM(474), SITE(48978)), get(q2_37402, NM(121), SITE(48979))}) : Value(0.0))); copyInto(t77092, (truthy(get(q2_37402, NM(631), SITE(48981))) ? made(SHAPE(247), {Value(1.0)}) : Value(0.0))); Value{t77092}; }); Value o_37420 = ({ const Value t77094[] = {q2_37402, c2_37398, t_37417, kick_37408}; call(G.props_4717, undefined, t77094, uint32_t(4)); }); Value z_37421 = ({ const Value t77095[] = {G14_37401, get(d_37399, NM(191), SITE(48982)), t_37417}; call(G.see2_4722, undefined, t77095, uint32_t(3)); });
if (truthy(({ const Value t77097 = ({ const Value t77096[] = {t_37417, A3_37410, D9_37413}; call(G.on10_4709, undefined, t77096, uint32_t(3)); }); !truthy(t77097) ? t77097 : m3_37418; }))) {
(void)({ const double t77098 = 1.0; set(m3_37418, NM(896), Value(t77098), SITE(48983)); t77098; });
}
return made(SHAPE(913), {made(SHAPE(914), {Value(Jmax(0.0, (0.02 - (std::fabs((num(t_37417) - num(kick_37408))) * 0.06))))}), ({ Arr* t77099 = array(3); spread(t77099, get(o_37420, NM(2050), SITE(48984))); t77099->push(s2_37419); spread(t77099, (truthy(({ const Value t77100 = m3_37418; !truthy(t77100) ? t77100 : Value(!truthy(get(m3_37418, NM(896), SITE(48985)))); })) ? listed({m3_37418}) : Value(array()))); Value{t77099}; }), get(o_37420, NM(508), SITE(48986)), get(z_37421, NM(423), SITE(48987)), ({ Arr* t77101 = array(3); spread(t77101, get(z_37421, NM(454), SITE(48988))); spread(t77101, (truthy(({ const Value t77102[] = {t_37417, A3_37410, B8_37411}; call(G.on10_4709, undefined, t77102, uint32_t(3)); })) ? listed({Value(function(w5270, "", 1, {f3_37404, d_37399}, 2))}) : Value(array()))); spread(t77101, get(o_37420, NM(330), SITE(48989))); Value{t77101}; })});
}
// function 151199
Value w5336(const Call& c) { Globals& G = *now_; (void)c;   const Value table9_37655 = c.fn->held_()[0]; const Value t_37658 = c.fn->held_()[1]; const double B8_37654 = num(c.fn->held_()[2]); const Value d_37647 = c.fn->held_()[3]; const Value pour_37659 = c.fn->held_()[4]; const bool late_37660 = truthy(c.fn->held_()[5]);  Value p_37675 = c[0]; 
(void)({ const Value t77480 = p_37675; ({ const Value t77481[] = {table9_37655, Value(0.0), Value(function(w5337, "", 1, {t_37658, Value(B8_37654), d_37647}, 2))}; invoke(t77480, NM(404), SITE(49278), t77481, uint32_t(3)); }); });
Value q2_37676 = (truthy(pour_37659) ? listed({add(table9_37655, Value(0.22)), Value(1.3), Value(0.7)}) : (late_37660 ? null : listed({add(table9_37655, Value(0.3)), Value(0.92), Value(0.0)})));
if (truthy(q2_37676)) {
(void)({ const Value t77482 = p_37675; ({ const Value t77483[] = {element(q2_37676, 0.0), element(q2_37676, 1.0), Value(function(w5340, "", 1, {}, 2)), element(q2_37676, 2.0)}; invoke(t77482, NM(404), SITE(49279), t77483, uint32_t(4)); }); });
}
if (truthy(({ const Value t77484[] = {t_37658, Value((B8_37654 + 0.9)), Value((B8_37654 + 3.0))}; call(G.on11_4735, undefined, t77484, uint32_t(3)); }))) {
(void)({ const Value t77485 = p_37675; ({ const Value t77486[] = {listed({listed({add(table9_37655, Value(0.06)), Value(1.33)}), listed({add(table9_37655, Value(0.03)), Value(1.12)}), listed({add(table9_37655, Value(0.02)), Value(0.95)})}), TX(4324), Value(0.012)}; invoke(t77485, NM(156), SITE(49280), t77486, uint32_t(3)); }); });
}
return undefined;
}
// newRun 156280
Value f5381() { Globals& G = *now_; 
(void)f5380(undefined);
(void)({ const bool t77958 = false; set(G.S36_4966, NM(1647), Value(t77958), SITE(49798)); t77958; });
(void)({ Value t77961 = G.S36_4966; ({ const Value t77960 = made(SHAPE(954), {Value(array()), Value(array()), Value(array()), Value(array()), Value(array()), Value(array()), Value(false), ({ const Value t77959[] = {get(G.S36_4966, NM(78), SITE(49799))}; call(G.bestKey_4968, undefined, t77959, uint32_t(1)); })}); set(t77961, NM(304), t77960, SITE(49800)); t77960; }); });
(void)({ const bool t77963 = true; set(({ const Value t77962[] = {TX(4354)}; call(G.__4939, undefined, t77962, uint32_t(1)); }), NM(919), Value(t77963), SITE(49801)); t77963; });
(void)({ const Value t77964[] = {TX(26)}; call(G.say3_6156, undefined, t77964, uint32_t(1)); });
(void)f5382();
(void)({ Value t77966 = G.S36_4966; ({ const Value t77965 = Value(object()); set(t77966, NM(2201), t77965, SITE(49802)); t77965; }); });
Value k_37826 = ({ const Value t77967[] = {get(G.S36_4966, NM(78), SITE(49803))}; call(G.track2_4967, undefined, t77967, uint32_t(1)); });
(void)({ const Value t77968 = G.stand6_4949; ({ const Value t77969[] = {made(SHAPE(955), {get(G.S36_4966, NM(78), SITE(49804)), get(k_37826, NM(1668), SITE(49805)), ({ Value t77970 = get(k_37826, NM(1668), SITE(49806)); add(t77970, get(k_37826, NM(2203), SITE(49807))); })})}; invoke(t77968, NM(2108), SITE(49808), t77969, uint32_t(1)); }); });
(void)({ const Value t77971 = G.stand6_4949; ({ const Value t77972[] = {TX(4355)}; invoke(t77971, NM(171), SITE(49809), t77972, uint32_t(1)); }); });
return undefined;
}
// __export 2
Value w5438(const Call& c) { Globals& G = *now_; (void)c;     Value target_38030 = c[0]; Value all6_38031 = c[1]; Value name_38032{};
for (Keys t79283(all6_38031); t79283.next();) { name_38032 = t79283.now();
(void)({ const Value t79284[] = {target_38030, name_38032, made(SHAPE(966), {element(all6_38031, name_38032), Value(true)})}; call(G.__defProp_1, undefined, t79284, uint32_t(3)); });
}
return undefined;
}
// lamp 916
Value w5559(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_38429 = c[0]; Value x_38430 = c[1]; Value y_38431 = c[2]; Value m3_38432 = c[3]; Value col_38433 = c[4]; Value t80333 = c[5]; if (t80333.undef()) t80333 = Value(1.0); Value a2_38434 = t80333; 
if (!truthy(get(self, NM(1427), SITE(52179)))) {
return undefined;
}
double l_38435 = Jmin(60.0, ((({ double t80334 = std::fabs(num(get(K_38429, NM(1373), SITE(52180)))); (t80334 * num(get(self, NM(1427), SITE(52181)))); }) * num(m3_38432)) * 0.45));
if ((l_38435 > 4.0)) {
for (Walk t80335(listed({Value((-1.0)), Value(1.0)})); t80335.next();) { Value d_38436 = t80335.now();
(void)({ const Value t80336 = self; ({ const Value t80337[] = {get(K_38429, NM(99), SITE(52182)), get(K_38429, NM(188), SITE(52183)), x_38430, y_38431, Value((num(d_38436) * l_38435)), col_38433, Value(({ double t80338 = (0.3 * num(a2_38434)); (t80338 * num(get(get(K_38429, NM(190), SITE(52184)), NM(179), SITE(52185)))); })), Value(1.8)}; invoke(t80336, NM(195), SITE(52186), t80337, uint32_t(8)); }); });
}
}
return undefined;
}
// fields 928
Value w5561(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_38439 = c[0]; 
Value q2_38440 = ({ const Value t80341[] = {Value(std::fabs(num(get(K_38439, NM(141), SITE(52189))))), Value(9.0), Value(40.0)}; call(G.ease_28, undefined, t80341, uint32_t(3)); });
if ((!truthy(get(self, NM(1427), SITE(52190))) || less(q2_38440, Value(0.02), 0))) {
return undefined;
}
const Value t80342 = K_38439; needObject(t80342); Value c2_38441 = get(t80342, NM(99), SITE(52191)); Value f3_38442 = get(t80342, NM(154), SITE(52192)); Value dz_38443 = get(t80342, NM(249), SITE(52193)); Value PX_38444 = get(t80342, NM(260), SITE(52194)); Value PY_38445 = get(t80342, NM(261), SITE(52195)); Value world_38446 = get(t80342, NM(90), SITE(52196)); Value s2_38447 = get(t80342, NM(81), SITE(52197)); Value L2_38448 = get(t80342, NM(190), SITE(52198)); Value css11_38449 = get(t80342, NM(188), SITE(52199)); Value mixc12_38450 = get(t80342, NM(189), SITE(52200)); Value right_38451 = get(t80342, NM(264), SITE(52201)); Value box10_38452 = get(t80342, NM(204), SITE(52202)); Value here3_38453 = get(t80342, NM(91), SITE(52203)); Value R3_38454 = ({ Value t80343 = get(K_38439, NM(344), SITE(52204)); element(t80343, get(here3_38453, NM(348), SITE(52205))); });
if (truthy(({ const Value t80345 = get(R3_38454, NM(66), SITE(52206)); truthy(t80345) ? t80345 : ({ const Value t80344 = get(K_38439, NM(1439), SITE(52207)); !truthy(t80344) ? t80344 : Value(less(get(L2_38448, NM(223), SITE(52208)), Value(0.0), 0)); }); }))) {
return undefined;
}
Value leaf4_38455 = ({ const Value t80346 = K_38439; ({ const Value t80347[] = {({ const Value t80348 = L2_38448; ({ const Value t80349[] = {({ const Value t80350 = K_38439; ({ const Value t80351[] = {({ const Value t80354 = ({ const Value t80352 = K_38439; ({ const Value t80353[] = {get(R3_38454, NM(1378), SITE(52209))}; invoke(t80352, NM(907), SITE(52210), t80353, uint32_t(1)); }); }); truthy(t80354) ? t80354 : listed({Value(116.0), Value(132.0), Value(74.0)}); })}; invoke(t80350, NM(319), SITE(52211), t80351, uint32_t(1)); }); })}; invoke(t80348, NM(229), SITE(52212), t80349, uint32_t(1)); }); })}; invoke(t80346, NM(245), SITE(52213), t80347, uint32_t(1)); }); }); double sm_38456 = (std::fabs(num(get(K_38439, NM(141), SITE(52214)))) * 0.034); Value z0_38457 = add(get(K_38439, NM(1359), SITE(52215)), Value(2.2)); Value cx_38458 = ({ const Value t80355[] = {s2_38447, Value(1000000000.0)}; call(PX_38444, undefined, t80355, uint32_t(2)); });
for (Walk t80356(listed({Value(0.0), Value(1.0)})); t80356.next();) { Value two6_38459 = t80356.now();
{
(void)({ const Value t80357 = c2_38441; invoke(t80357, NM(132), SITE(52216), nullptr, uint32_t(0)); });
{ Value e_38460 = two6_38459;
for (; less(e_38460, Value(8.0), 0); (void)(e_38460 = add(e_38460, Value(2.0)))) {
{
Value z_38461 = ({ Value t80360 = add(z0_38457, Value((num(e_38460) * 1.9))); add(t80360, Value((({ Value t80359 = e_38460; (num(t80359) * num(e_38460)); }) * 0.12))); }); double gap3_38462 = (5.3 + (num(e_38460) * 0.9)); double k_38463 = (num(add(z_38461, dz_38443)) / num(f3_38442)); double a2_38464 = (num(s2_38447) - ((num(cx_38458) - num(get(box10_38452, NM(0), SITE(52217)))) * k_38463)); Value b_38465 = add(s2_38447, Value(((num(right_38451) - num(cx_38458)) * k_38463)));
{ double i_38466 = (std::floor(((a2_38464 - sm_38456) / gap3_38462)) - 1.0);
for (; ({ double t80362 = (i_38466 * gap3_38462); less(Value(t80362), add(b_38465, Value(sm_38456)), 0); }); (i_38466 = (i_38466 + 1.0))) {
{
Value r_38467 = ({ const Value t80363[] = {get(world_38446, NM(72), SITE(52218)), add(Value(1580.0), e_38460), Value(i_38466)}; call(G.hash_29, undefined, t80363, uint32_t(3)); });
if (less(r_38467, Value(0.66), 1)) {
continue;
}
double X_38468 = (({ double t80364 = i_38466; (t80364 + (num(r_38467) / 0.66)); }) * gap3_38462); double l_38469 = (0.3 + (sm_38456 * (0.5 + (0.8 * num(({ const Value t80365[] = {get(world_38446, NM(72), SITE(52219)), add(Value(1590.0), e_38460), Value(i_38466)}; call(G.hash_29, undefined, t80365, uint32_t(3)); }))))));
if ((!truthy(Jmod(i_38466, 5.0)) && !truthy(({ const Value t80366 = self; ({ const Value t80367[] = {K_38439, Value(X_38468)}; invoke(t80366, NM(425), SITE(52220), t80367, uint32_t(2)); }); })))) {
continue;
}
(void)({ const Value t80368 = c2_38441; ({ const Value t80369[] = {({ const Value t80370[] = {Value((X_38468 - l_38469)), z_38461}; call(PX_38444, undefined, t80370, uint32_t(2)); }), ({ const Value t80371[] = {({ const Value t80372 = world_38446; ({ const Value t80373[] = {Value((X_38468 - l_38469))}; invoke(t80372, NM(338), SITE(52221), t80373, uint32_t(1)); }); }), z_38461}; call(PY_38445, undefined, t80371, uint32_t(2)); })}; invoke(t80368, NM(139), SITE(52222), t80369, uint32_t(2)); }); });
(void)({ const Value t80374 = c2_38441; ({ const Value t80375[] = {({ const Value t80376[] = {Value((X_38468 + l_38469)), z_38461}; call(PX_38444, undefined, t80376, uint32_t(2)); }), ({ const Value t80377[] = {({ const Value t80378 = world_38446; ({ const Value t80379[] = {Value((X_38468 + l_38469))}; invoke(t80378, NM(338), SITE(52223), t80379, uint32_t(1)); }); }), z_38461}; call(PY_38445, undefined, t80377, uint32_t(2)); })}; invoke(t80374, NM(138), SITE(52224), t80375, uint32_t(2)); }); });
}
} }
}
} }
(void)({ const Value t80384 = ({ const Value t80380[] = {(truthy(two6_38459) ? ({ const Value t80381[] = {leaf4_38455, G.WHITE_66, Value((0.16 * num(get(L2_38448, NM(223), SITE(52225)))))}; call(mixc12_38450, undefined, t80381, uint32_t(3)); }) : ({ const Value t80382[] = {leaf4_38455, G.BLACK_65, Value(0.45)}; call(mixc12_38450, undefined, t80382, uint32_t(3)); })), Value(({ double t80383 = ((truthy(two6_38459) ? 0.34 : 0.5) * num(q2_38440)); (t80383 * (0.35 + (0.65 * num(get(L2_38448, NM(223), SITE(52226)))))); }))}; call(css11_38449, undefined, t80380, uint32_t(2)); }); set(c2_38441, NM(131), t80384, SITE(52227)); t80384; });
(void)({ const double t80385 = 1.2; set(c2_38441, NM(135), Value(t80385), SITE(52228)); t80385; });
(void)({ const Value t80386 = c2_38441; invoke(t80386, NM(136), SITE(52229), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// back 3803
Value w5841(const Call& c) { (void)c; Value self = c.self;  const Value figured_39138 = c.fn->held_()[0]; const Value U2_39121 = c.fn->held_()[1]; const Value clk2_39110 = c.fn->held_()[2];  Value p_40163 = c[0]; Value S37_40164 = c[1]; Value D9_40165 = c[2]; 
Value W6_40166 = TX(5320); Value st4_40167 = made(SHAPE(995), {Value(0.72), Value(0.14), Value(0.9)}); Value x_40168 = get(p_40163, NM(0), SITE(55014));
(void)({ const Value t84427 = p_40163; ({ const Value t84428[] = {row({-170.0, 78.0, -164.0, 6.0, -128.0, -70.0, -60.0, -96.0, 60.0, -96.0, 128.0, -70.0, 164.0, 6.0, 170.0, 78.0, 156.0, 92.0, -156.0, 92.0}), row({14.0, 40.0, 40.0, 40.0, 40.0, 40.0, 40.0, 14.0, 10.0, 10.0}), ({ const Value t84429 = p_40163; ({ const Value t84430[] = {Value(0.0), Value((-96.0)), Value(0.0), Value(92.0), TX(4984), TX(1514), TX(4801)}; invoke(t84429, NM(1031), SITE(55015), t84430, uint32_t(7)); }); }), TX(4804), Value(1.4)}; invoke(t84427, NM(242), SITE(55016), t84428, uint32_t(5)); }); });
(void)({ const Value t84431 = p_40163; ({ const Value t84432[] = {row({-160.0, 74.0, -155.0, 8.0, -122.0, -62.0, -58.0, -86.0, 58.0, -86.0, 122.0, -62.0, 155.0, 8.0, 160.0, 74.0, 150.0, 82.0, -150.0, 82.0}), row({10.0, 36.0, 36.0, 36.0, 36.0, 36.0, 36.0, 10.0, 8.0, 8.0}), TX(4945), TX(4778), Value(1.2)}; invoke(t84431, NM(242), SITE(55017), t84432, uint32_t(5)); }); });
for (Walk t84433(listed({Value((-60.0)), Value(60.0)})); t84433.next();) { Value X_40169 = t84433.now();
{
(void)({ const Value t84434 = p_40163; ({ const Value t84435[] = {X_40169, Value(8.0), Value(60.0), TX(231), TX(4782)}; invoke(t84434, NM(650), SITE(55018), t84435, uint32_t(5)); }); });
(void)({ const Value t84436 = p_40163; ({ const Value t84437[] = {X_40169, Value(8.0), Value(61.0), Value(2.2), ({ const Value t84438 = p_40163; ({ const Value t84439[] = {X_40169, Value(8.0), Value(61.0)}; invoke(t84438, NM(1016), SITE(55019), t84439, uint32_t(3)); }); })}; invoke(t84436, NM(306), SITE(55020), t84437, uint32_t(5)); }); });
(void)({ const Value t84440 = p_40163; ({ const Value t84441[] = {X_40169, Value(8.0), Value(59.6), Value(0.7), TX(4778)}; invoke(t84440, NM(306), SITE(55021), t84441, uint32_t(5)); }); });
}
}
(void)({ const Value t84442 = p_40163; ({ const Value t84443[] = {S37_40164, Value(57.0), made(SHAPE(1020), {listed({Value(8.0), Value(5.0), Value(0.0)}), listed({Value(2.8), Value(1.3), Value(0.0)}), listed({W6_40166, W6_40166, W6_40166}), TX(5321)})}; invoke(t84442, NM(2431), SITE(55022), t84443, uint32_t(3)); }); });
(void)({ const Value t84444 = p_40163; ({ const Value t84445[] = {S37_40164, get(S37_40164, NM(1067), SITE(55023)), get(S37_40164, NM(252), SITE(55024)), Value(55.4), Value(3.2), TX(5322)}; invoke(t84444, NM(869), SITE(55025), t84445, uint32_t(6)); }); });
(void)({ const Value t84446 = p_40163; ({ const Value t84447[] = {S37_40164, Value(41.0), Value(11.0), W6_40166, made(SHAPE(1034), {st4_40167})}; invoke(t84446, NM(2432), SITE(55026), t84447, uint32_t(5)); }); });
(void)({ const Value t84448 = p_40163; ({ const Value t84449[] = {add(add(TX(4794), get(S37_40164, NM(2433), SITE(55027))), TX(4808)), Value((-60.0)), Value(45.0), Value(6.8), TX(4793), made(SHAPE(1024), {Value(44.0)})}; invoke(t84448, NM(565), SITE(55028), t84449, uint32_t(6)); }); });
(void)({ const Value t84450[] = {p_40163, Value(60.0), Value(8.0), Value(57.0), Value(f5694(D9_40165)), made(SHAPE(1045), {Value((-140.0)), Value(140.0), Value(7.6), ({ Obj* t84451 = object(2); copyInto(t84451, st4_40167); t84451->put(NM(32), Value(0.64)); Value{t84451}; }), listed({Value(0.13), Value(0.08)}), listed({Value(2.4), Value(1.2)}), Value(0.71), Value(0.27)})}; call(figured_39138, undefined, t84450, uint32_t(6)); });
(void)({ const Value t84452 = p_40163; ({ const Value t84453[] = {get(U2_39121, NM(86), SITE(55029)), Value(60.0), Value(45.0), Value(6.8), TX(4793)}; invoke(t84452, NM(565), SITE(55030), t84453, uint32_t(5)); }); });
(void)({ const Value t84454 = get(self, NM(1121), SITE(55031)); ({ const Value t84455[] = {Value(function(w5842, "", 2, {clk2_39110, p_40163, W6_40166, st4_40167}, 2))}; invoke(t84454, NM(12), SITE(55032), t84455, uint32_t(1)); }); });
(void)({ const Value t84456 = p_40163; ({ const Value t84457[] = {Value((-7.0)), Value(2.0), Value(14.0), Value(46.0), Value(3.0), TX(4782), TX(5125), Value(0.8)}; invoke(t84456, NM(204), SITE(55033), t84457, uint32_t(8)); }); });
return undefined;
}
// oilT 5124
Value w5925(const Call& c) { (void)c;     Value t_40760 = c[0]; 
return Value(((num(({ const Value t85534 = get(t_40760, NM(2179), SITE(55721)); !t85534.none() ? t85534 : Value(20.0); })) - 20.0) / 130.0));
}
// live 6766
Value w6078(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_41474 = c[0]; Value S37_41475 = c[1]; Value D9_41476 = c[2]; Value v_41477 = c[3]; 
Value x_41478 = get(p_41474, NM(0), SITE(57254));
(void)({ const Value t87961 = x_41478; invoke(t87961, NM(54), SITE(57255), nullptr, uint32_t(0)); });
(void)({ const Value t87962 = x_41478; invoke(t87962, NM(132), SITE(57256), nullptr, uint32_t(0)); });
(void)({ const Value t87963 = x_41478; ({ const Value t87964[] = {Value((-83.0)), Value((-80.0)), Value(94.0), Value(160.0)}; invoke(t87963, NM(227), SITE(57257), t87964, uint32_t(4)); }); });
(void)({ const Value t87965 = x_41478; invoke(t87965, NM(254), SITE(57258), nullptr, uint32_t(0)); });
(void)({ const Value t87966 = p_41474; ({ const Value t87967[] = {Value((-84.0)), Value((-82.0)), Value(96.0), Value(164.0), ({ const Value t87968 = p_41474; ({ const Value t87969[] = {Value(0.0), Value((-80.0)), Value(0.0), Value(80.0), TX(5876), TX(5125), TX(5877), TX(5125), TX(5876)}; invoke(t87968, NM(1031), SITE(57259), t87969, uint32_t(9)); }); })}; invoke(t87966, NM(227), SITE(57260), t87967, uint32_t(5)); }); });
{ double q2_41479 = 0.0;
for (; ({ double t87972 = q2_41479; less(Value(t87972), add(get(S37_41475, NM(252), SITE(57262)), Value(1.0)), 2); }); (void)(q2_41479 = ({ double t87970 = q2_41479; (t87970 + (num(get(S37_41475, NM(2452), SITE(57261))) / 5.0)); }))) {
{
const Value t87975 = listOf(({ const Value t87973 = self; ({ const Value t87974[] = {S37_41475, Value(q2_41479), get(v_41477, NM(28), SITE(57263))}; invoke(t87973, NM(198), SITE(57264), t87974, uint32_t(3)); }); })); Value a2_41480 = element(t87975, 0.0); Value y_41481 = element(t87975, 1.0);
if ((std::fabs(num(a2_41480)) > 1.4)) {
continue;
}
double c2_41482 = std::cos(num(a2_41480)); bool b_41483 = (Jmod(Jround(({ double t87976 = q2_41479; (t87976 / (num(get(S37_41475, NM(2452), SITE(57265))) / 5.0)); })), 5.0) == 0.0); bool red_41484 = ({ double t87977 = q2_41479; (t87977 >= (num(get(S37_41475, NM(1067), SITE(57266))) - 1.0)); });
(void)({ const double t87978 = (0.25 + (0.75 * c2_41482)); set(x_41478, NM(151), Value(t87978), SITE(57267)); t87978; });
(void)({ const Value t87979 = p_41474; ({ const Value t87980[] = {Value((-83.0)), Value((num(y_41481) - (1.4 * c2_41482))), Value((b_41483 ? 22.0 : 11.0)), Value((2.8 * c2_41482)), (red_41484 ? TX(5116) : TX(5874))}; invoke(t87979, NM(227), SITE(57268), t87980, uint32_t(5)); }); });
if ((b_41483 && (((c2_41482 * 34.0) * num(get(p_41474, NM(107), SITE(57269)))) > 9.0))) {
{
(void)({ const Value t87981 = x_41478; invoke(t87981, NM(54), SITE(57270), nullptr, uint32_t(0)); });
(void)({ const Value t87982 = x_41478; ({ const Value t87983[] = {Value((-16.0)), y_41481}; invoke(t87982, NM(153), SITE(57271), t87983, uint32_t(2)); }); });
(void)({ const Value t87984 = x_41478; ({ const Value t87985[] = {Value(1.0), Value(c2_41482)}; invoke(t87984, NM(128), SITE(57272), t87985, uint32_t(2)); }); });
(void)({ const Value t87986 = p_41474; ({ const Value t87987[] = {Value(({ double t87988 = q2_41479; (t87988 / num(get(S37_41475, NM(2433), SITE(57273)))); })), Value(0.0), Value(0.0), Value(34.0), (red_41484 ? TX(5875) : TX(5874)), ({ Obj* t87989 = object(2); copyInto(t87989, G.SANS_189); t87989->put(NM(2400), Value(46.0)); Value{t87989}; })}; invoke(t87986, NM(2430), SITE(57274), t87987, uint32_t(6)); }); });
(void)({ const Value t87990 = x_41478; invoke(t87990, NM(61), SITE(57275), nullptr, uint32_t(0)); });
}
}
}
} }
(void)({ const double t87991 = 1.0; set(x_41478, NM(151), Value(t87991), SITE(57276)); t87991; });
(void)({ const Value t87992 = x_41478; invoke(t87992, NM(61), SITE(57277), nullptr, uint32_t(0)); });
(void)({ const Value t87993 = p_41474; ({ const Value t87994[] = {TX(5005), Value(2.6), Value((-90.0)), Value(0.0), Value(18.0), Value(0.0)}; invoke(t87993, NM(195), SITE(57278), t87994, uint32_t(6)); }); });
(void)({ const Value t87995 = p_41474; ({ const Value t87996[] = {listed({Value(18.0), Value(0.0), Value(28.0), Value((-7.0)), Value(28.0), Value(7.0)}), Value(0.0), TX(5005)}; invoke(t87995, NM(242), SITE(57279), t87996, uint32_t(3)); }); });
(void)({ const Value t87997 = p_41474; ({ const Value t87998[] = {get(v_41477, NM(57), SITE(57280)), Value(73.0), Value((-62.0)), Value(26.0), ({ const Value t87999 = v_41477; ({ const Value t88000[] = {TX(5874), TX(5873)}; invoke(t87999, NM(196), SITE(57281), t88000, uint32_t(2)); }); }), ({ Obj* t88001 = object(2); copyInto(t88001, G.SANS_189); t88001->put(NM(2400), Value(40.0)); Value{t88001}; })}; invoke(t87997, NM(2430), SITE(57282), t87998, uint32_t(6)); }); });
(void)({ const Value t88002 = p_41474; ({ const Value t88003[] = {get(v_41477, NM(867), SITE(57283)), Value(73.0), Value((-2.0)), Value(20.0), TX(5874), ({ Obj* t88004 = object(2); copyInto(t88004, G.SANS_189); t88004->put(NM(2400), Value(52.0)); Value{t88004}; })}; invoke(t88002, NM(2430), SITE(57284), t88003, uint32_t(6)); }); });
(void)({ const Value t88005 = p_41474; ({ const Value t88006[] = {get(v_41477, NM(2439), SITE(57285)), Value(73.0), Value(18.0), Value(8.6), TX(5385), made(SHAPE(1024), {Value(50.0)})}; invoke(t88005, NM(60), SITE(57286), t88006, uint32_t(6)); }); });
return undefined;
}
// lit 7112
Value w6110(const Call& c) { (void)c;   const bool on13_41625 = truthy(c.fn->held_()[0]); const bool test_41628 = truthy(c.fn->held_()[1]); const double rpm_41629 = num(c.fn->held_()[2]);  Value f3_41650 = c[0]; 
return Value((on13_41625 && (test_41628 || less(Value(rpm_41629), f3_41650, 3))));
}
// n 7560
Value w6130(const Call& c) { (void)c;     Value r_41755 = c[0]; 
return Value((70.0 + double(i32((num(({ const Value t88739[] = {Value(4.0)}; call(r_41755, undefined, t88739, uint32_t(1)); })) * 50.0)) | i32(0.0))));
}
// heap 12901
Value w6486(const Call& c) { (void)c;     Value K_43882 = c[0]; Value i_43883 = c[1]; Value T4_43884 = c[2]; 
Value P14_43885 = f89(K_43882, T4_43884, made(SHAPE(1140), {Value(1.0), Value(0.0)})); double h4_43886 = (62.0 + (26.0 * num(({ const Value t94200 = T4_43884; ({ const Value t94201[] = {Value(1.0)}; invoke(t94200, NM(97), SITE(61728), t94201, uint32_t(1)); }); })))); double W6_43887 = (270.0 + (90.0 * num(({ const Value t94202 = T4_43884; ({ const Value t94203[] = {Value(2.0)}; invoke(t94202, NM(97), SITE(61729), t94203, uint32_t(1)); }); })))); Value l_43888 = listed({listed({Value((-W6_43887)), Value((-14.0))}), listed({Value(((-W6_43887) * 0.72)), Value((h4_43886 * 0.28))}), listed({Value(((-W6_43887) * 0.55)), Value((h4_43886 * 0.3))}), listed({Value(((-W6_43887) * 0.3)), Value((h4_43886 * 0.82))}), listed({Value(((-W6_43887) * 0.2)), Value((h4_43886 * 0.97))}), listed({Value((-20.0)), Value(h4_43886)}), listed({Value((W6_43887 * 0.16)), Value(h4_43886)}), listed({Value((W6_43887 * 0.34)), Value((h4_43886 * 0.7))}), listed({Value((W6_43887 * 0.5)), Value((h4_43886 * 0.66))}), listed({Value((W6_43887 * 0.76)), Value((h4_43886 * 0.2))}), listed({Value(W6_43887), Value((-14.0))})});
(void)({ const Value t94204 = P14_43885; ({ const Value t94205[] = {l_43888, ({ const Value t94206 = K_43882; ({ const Value t94207[] = {({ const Value t94208 = K_43882; ({ const Value t94209[] = {({ const Value t94210 = K_43882; ({ const Value t94211[] = {get(i_43883, NM(74), SITE(61730)), ({ const Value t94212 = K_43882; ({ const Value t94213[] = {({ const Value t94214 = get(K_43882, NM(190), SITE(61731)); ({ const Value t94215[] = {listed({Value(96.0), Value(112.0), Value(68.0)})}; invoke(t94214, NM(229), SITE(61732), t94215, uint32_t(1)); }); })}; invoke(t94212, NM(245), SITE(61733), t94213, uint32_t(1)); }); })}; invoke(t94210, NM(248), SITE(61734), t94211, uint32_t(2)); }); }), get(get(K_43882, NM(190), SITE(61735)), NM(62), SITE(61736)), Value((0.5 * (1.0 - num(get(get(K_43882, NM(190), SITE(61737)), NM(223), SITE(61738))))))}; invoke(t94208, NM(189), SITE(61739), t94209, uint32_t(3)); }); })}; invoke(t94206, NM(188), SITE(61740), t94207, uint32_t(1)); }); })}; invoke(t94204, NM(203), SITE(61741), t94205, uint32_t(2)); }); });
(void)({ const Value t94216 = P14_43885; ({ const Value t94217[] = {listed({listed({Value((W6_43887 * 0.16)), Value(h4_43886)}), listed({Value((W6_43887 * 0.34)), Value((h4_43886 * 0.7))}), listed({Value((W6_43887 * 0.5)), Value((h4_43886 * 0.66))}), listed({Value((W6_43887 * 0.76)), Value((h4_43886 * 0.2))}), listed({Value(W6_43887), Value((-14.0))}), listed({Value((W6_43887 * 0.2)), Value((-10.0))})}), Value(0.1)}; invoke(t94216, NM(210), SITE(61742), t94217, uint32_t(2)); }); });
(void)({ const Value t94218 = P14_43885; ({ const Value t94219[] = {listed({listed({listed({Value(((-W6_43887) * 0.72)), Value((h4_43886 * 0.2))}), listed({Value(((-W6_43887) * 0.1)), Value((h4_43886 * 0.5))}), listed({Value((W6_43887 * 0.3)), Value((h4_43886 * 0.5))})}), listed({listed({Value((W6_43887 * 0.5)), Value((h4_43886 * 0.4))}), listed({Value(((-W6_43887) * 0.05)), Value((h4_43886 * 0.72))}), listed({Value(((-W6_43887) * 0.2)), Value((h4_43886 * 0.95))})})}), ({ const Value t94220 = K_43882; ({ const Value t94221[] = {({ const Value t94222 = K_43882; ({ const Value t94223[] = {get(i_43883, NM(74), SITE(61743)), ({ const Value t94224 = get(K_43882, NM(190), SITE(61744)); ({ const Value t94225[] = {listed({Value(176.0), Value(164.0), Value(138.0)})}; invoke(t94224, NM(229), SITE(61745), t94225, uint32_t(1)); }); })}; invoke(t94222, NM(248), SITE(61746), t94223, uint32_t(2)); }); }), Value(0.8)}; invoke(t94220, NM(188), SITE(61747), t94221, uint32_t(2)); }); }), Value(Jmax(0.8, (3.0 * num(get(T4_43884, NM(191), SITE(61748))))))}; invoke(t94218, NM(205), SITE(61749), t94219, uint32_t(3)); }); });
double k_43889 = double(i32((num(({ const Value t94226 = T4_43884; ({ const Value t94227[] = {Value(3.0)}; invoke(t94226, NM(97), SITE(61750), t94227, uint32_t(1)); }); })) * 3.0)) | i32(0.0)); double a2_43890 = (-6.0);
if ((k_43889 == 0.0)) {
{
(void)({ const Value t94228 = P14_43885; ({ const Value t94229[] = {listed({listed({Value((a2_43890 - 28.0)), Value(h4_43886)}), listed({Value(a2_43890), Value((h4_43886 + 50.0))})}), listed({listed({Value((a2_43890 + 28.0)), Value(h4_43886)}), listed({Value(a2_43890), Value((h4_43886 + 50.0))})}), Value(5.0), listed({Value(150.0), Value(154.0), Value(156.0)}), Value(1.0)}; invoke(t94228, NM(216), SITE(61751), t94229, uint32_t(5)); }); });
(void)({ const Value t94230 = P14_43885; ({ const Value t94231[] = {listed({listed({listed({Value((a2_43890 - 28.0)), Value(h4_43886)}), listed({Value(a2_43890), Value((h4_43886 + 50.0))}), listed({Value((a2_43890 + 28.0)), Value(h4_43886)}), listed({Value((a2_43890 - 28.0)), Value(h4_43886)})})}), listed({Value(170.0), Value(174.0), Value(176.0)}), Value(Jmax(1.1, (1.6 * num(get(T4_43884, NM(191), SITE(61752))))))}; invoke(t94230, NM(205), SITE(61753), t94231, uint32_t(3)); }); });
}
} else {
if ((k_43889 == 1.0)) {
{
(void)({ const Value t94232 = P14_43885; ({ const Value t94233[] = {listed({listed({Value((a2_43890 - 8.0)), Value((h4_43886 - 2.0))}), listed({Value((a2_43890 - 8.6)), Value((h4_43886 + 15.0))}), listed({Value((a2_43890 + 8.0)), Value((h4_43886 + 14.0))}), listed({Value((a2_43890 + 8.4)), Value((h4_43886 - 2.0))})}), listed({Value(124.0), Value(74.0), Value(52.0)})}; invoke(t94232, NM(203), SITE(61754), t94233, uint32_t(2)); }); });
}
} else {
{
Value q2_43891 = Value(array());
{ double e_43892 = 0.0;
for (; (e_43892 <= 26.0); (e_43892 = (e_43892 + 1.0))) {
{
double u_43893 = (e_43892 / 26.0);
(void)({ const Value t94235 = q2_43891; ({ const Value t94236[] = {listed({Value(((a2_43890 - 21.0) + (42.0 * u_43893))), Value(((h4_43886 + 3.0) + ((15.0 * std::fabs(std::sin((u_43893 * 7.2)))) * (0.4 + (0.6 * u_43893)))))})}; invoke(t94235, NM(5), SITE(61755), t94236, uint32_t(1)); }); });
}
} }
(void)({ const Value t94237 = P14_43885; ({ const Value t94238[] = {listed({q2_43891, ({ const Value t94239 = q2_43891; ({ const Value t94240[] = {Value(function(w6487, "", 1, {}, 2))}; invoke(t94239, NM(41), SITE(61756), t94240, uint32_t(1)); }); })}), listed({Value(168.0), Value(172.0), Value(174.0)}), Value(Jmax(1.0, (0.8 * num(get(T4_43884, NM(191), SITE(61757))))))}; invoke(t94237, NM(205), SITE(61758), t94238, uint32_t(3)); }); });
(void)({ const Value t94241 = P14_43885; ({ const Value t94242[] = {listed({listed({listed({Value((a2_43890 - 14.0)), Value(h4_43886)}), listed({Value((a2_43890 - 14.0)), Value((h4_43886 + 11.0))})}), listed({listed({Value((a2_43890 + 2.0)), Value(h4_43886)}), listed({Value((a2_43890 + 2.0)), Value((h4_43886 + 10.0))})}), listed({listed({Value((a2_43890 + 17.0)), Value(h4_43886)}), listed({Value((a2_43890 + 17.0)), Value((h4_43886 + 15.0))})})}), get(P14_43885, NM(196), SITE(61759)), Value(0.7)}; invoke(t94241, NM(205), SITE(61760), t94242, uint32_t(3)); }); });
}
}
}
if ((less(get(get(K_43882, NM(190), SITE(61761)), NM(321), SITE(61762)), Value((-4.0)), 1) && less(get(T4_43884, NM(191), SITE(61763)), Value(0.3), 1))) {
{ double e_43896 = 0.0;
for (; (e_43896 < 5.0); (e_43896 = (e_43896 + 1.0))) {
{
(void)({ Value t94248 = get(K_43882, NM(99), SITE(61765)); ({ const Value t94247 = ({ const Value t94244 = T4_43884; ({ const Value t94245[] = {({ Value t94246 = listed({listed({Value(60.0), Value(70.0), Value(84.0)}), listed({Value(160.0), Value(70.0), Value(56.0)}), listed({Value(200.0), Value(180.0), Value(130.0)})}); element(t94246, Jmod(e_43896, 3.0)); })}; invoke(t94244, NM(197), SITE(61764), t94245, uint32_t(1)); }); }); set(t94248, NM(49), t94247, SITE(61766)); t94247; }); });
(void)({ const Value t94249 = get(K_43882, NM(99), SITE(61767)); ({ const Value t94250[] = {({ const Value t94251 = P14_43885; ({ const Value t94252[] = {Value(({ double t94254 = ((-40.0) + (e_43896 * 13.0)); (t94254 + (5.0 * std::sin(({ double t94253 = (num(get(K_43882, NM(94), SITE(61768))) * 0.05); (t94253 + (e_43896 * 2.0)); })))); }))}; invoke(t94251, NM(76), SITE(61769), t94252, uint32_t(1)); }); }), ({ const Value t94255 = P14_43885; ({ const Value t94256[] = {Value((h4_43886 + 1.8))}; invoke(t94255, NM(198), SITE(61770), t94256, uint32_t(1)); }); }), Value(Jmax(0.9, (0.6 * num(get(T4_43884, NM(191), SITE(61771)))))), Value(Jmax(1.5, (1.8 * num(get(T4_43884, NM(191), SITE(61772))))))}; invoke(t94249, NM(235), SITE(61773), t94250, uint32_t(4)); }); });
}
} }
}
(void)({ const Value t94257 = P14_43885; ({ const Value t94258[] = {Value(a2_43890), Value((h4_43886 + 20.0)), Value(30.0), listed({Value(150.0), Value(190.0), Value(255.0)}), Value(0.3)}; invoke(t94257, NM(219), SITE(61774), t94258, uint32_t(5)); }); });
return undefined;
}
// box 17766
Value w6794(const Call& c) { (void)c;     Value c2_45633 = c[0]; Value a2_45634 = c[1]; Value b_45635 = c[2]; Value y_45636 = c[3]; 
(void)({ const Value t98799 = c2_45633; ({ const Value t98800[] = {a2_45634, add(y_45636, Value(0.1))}; invoke(t98799, NM(139), SITE(64505), t98800, uint32_t(2)); }); });
(void)({ const Value t98801 = c2_45633; ({ const Value t98802[] = {a2_45634, add(y_45636, Value(0.38)), add(a2_45634, Value(0.2)), add(y_45636, Value(0.4))}; invoke(t98801, NM(322), SITE(64506), t98802, uint32_t(4)); }); });
(void)({ const Value t98803 = c2_45633; ({ const Value t98804[] = {Value((num(b_45635) - 0.3)), add(y_45636, Value(0.4))}; invoke(t98803, NM(138), SITE(64507), t98804, uint32_t(2)); }); });
(void)({ const Value t98805 = c2_45633; ({ const Value t98806[] = {add(b_45635, Value(0.2)), add(y_45636, Value(0.34)), add(b_45635, Value(0.3)), add(y_45636, Value(0.1))}; invoke(t98805, NM(322), SITE(64508), t98806, uint32_t(4)); }); });
(void)({ const Value t98807 = c2_45633; invoke(t98807, NM(137), SITE(64509), nullptr, uint32_t(0)); });
return Value(true);
}
// do 18521
Value w6826(const Call& c) { (void)c;     Value q2_45758 = c[0]; 
(void)({ const double t99186 = 0.7; set(q2_45758, NM(180), Value(t99186), SITE(64870)); t99186; });
return undefined;
}
// hold4 19010
Value f6866(Value V3_45924, Value c2_45915) { 
{ double i_45925 = 1.0;
for (; ({ double t99674 = i_45925; less(Value(t99674), lengthOf(get(c2_45915, NM(156), SITE(65394)), SITE(65395)), 0); }); (i_45925 = (i_45925 + 1.0))) {
{
Value p_45926 = ({ Value t99675 = get(c2_45915, NM(156), SITE(65396)); element(t99675, (i_45925 - 1.0)); }); Value o_45927 = ({ Value t99676 = get(c2_45915, NM(156), SITE(65397)); element(t99676, i_45925); }); double g_45928 = ({ double t99680 = ({ double t99678 = ({ Value t99677 = get(p_45926, NM(81), SITE(65398)); (num(t99677) - num(get(o_45927, NM(81), SITE(65399)))); }); (t99678 * num(get(c2_45915, NM(85), SITE(65400)))); }); (t99680 - (num(({ Value t99679 = get(p_45926, NM(11), SITE(65401)); add(t99679, get(o_45927, NM(11), SITE(65402))); })) / 2.0)); });
if (truthy(get(o_45927, NM(547), SITE(65403)))) {
(void)({ const double t99683 = ({ const double t99682 = Jmax(4.0, ({ Value t99681 = add(V3_45924, Value(2.5)); Jmin(num(t99681), num(add(get(p_45926, NM(141), SITE(65404)), Value(((g_45928 - 24.0) * 0.3))))); })); set(o_45927, NM(565), Value(t99682), SITE(65405)); t99682; }); set(o_45927, NM(445), Value(t99683), SITE(65406)); t99683; });
}
}
} }
return undefined;
}
// find 19717
Value w6941(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_46297 = c[0]; Value t_46298 = c[1]; Value me_46299 = c[2]; Value W6_46300 = c[3]; Value t100569 = c[4]; if (t100569.undef()) t100569 = ({ const Value t100570 = self; ({ const Value t100571[] = {o_46297, t_46298, me_46299, W6_46300}; invoke(t100570, NM(83), SITE(66355), t100571, uint32_t(4)); }); }); Value list4_46301 = t100569; 
Value E2_46302 = ({ const Value t100572 = self; ({ const Value t100573[] = {o_46297, W6_46300}; invoke(t100572, NM(1125), SITE(66356), t100573, uint32_t(2)); }); }); Value h4_46303 = ({ const Value t100574[] = {o_46297}; call(G.halfOf_635, undefined, t100574, uint32_t(1)); }); Value z0_46304 = ({ const Value t100575 = self; ({ const Value t100576[] = {o_46297}; invoke(t100575, NM(74), SITE(66357), t100576, uint32_t(1)); }); }); Value lo_46305 = add(add(get(E2_46302, NM(1023), SITE(66358)), h4_46303), Value(0.05)); double hi_46306 = ((num(get(E2_46302, NM(587), SITE(66359))) - num(h4_46303)) - 0.05);
if (less(Value(hi_46306), lo_46305, 0)) {
return null;
}
for (Walk t100577(listed({Value(G.GAP_636), Value(G.TIGHT_637)})); t100577.next();) { Value gap3_46307 = t100577.now();
{
Box* best2_46308 = box(null);
Value at11_46309 = Value(function(w6942, "at11", 2, {lo_46305, Value(hi_46306), o_46297, z0_46304, h4_46303, list4_46301, gap3_46307, E2_46302, me_46299, Value(reinterpret_cast<uint64_t>(best2_46308), 0), self}, 2));
{ double l_46315 = 0.0;
for (; ({ double t100579 = l_46315; (t100579 < std::floor(num(add(get(get(E2_46302, NM(524), SITE(66360)), NM(86), SITE(66361)), Value(0.02))))); }); (l_46315 = (l_46315 + 1.0))) {
(void)({ const Value t100580[] = {Value(({ double t100582 = G.OURS_33; (t100582 + ({ double t100581 = G.LANE_32; (t100581 * l_46315); })); })), Value(0.0)}; call(at11_46309, undefined, t100580, uint32_t(2)); });
} }
{ double l_46316 = 0.0;
for (; ({ double t100584 = l_46316; (t100584 < std::floor(num(add(get(get(E2_46302, NM(524), SITE(66362)), NM(191), SITE(66363)), Value(0.02))))); }); (l_46316 = (l_46316 + 1.0))) {
(void)({ const Value t100585[] = {({ Value t100588 = ({ const Value t100586[] = {get(E2_46302, NM(524), SITE(66364))}; call(G.base_39, undefined, t100586, uint32_t(1)); }); add(t100588, Value(({ double t100587 = G.LANE_32; (t100587 * l_46316); }))); }), Value(0.0)}; call(at11_46309, undefined, t100585, uint32_t(2)); });
} }
(void)({ const Value t100589[] = {z0_46304, Value(0.0)}; call(at11_46309, undefined, t100589, uint32_t(2)); });
(void)({ const Value t100590[] = {lo_46305, Value(0.2)}; call(at11_46309, undefined, t100590, uint32_t(2)); });
(void)({ const Value t100591[] = {Value(hi_46306), Value(0.2)}; call(at11_46309, undefined, t100591, uint32_t(2)); });
for (Walk t100592(list4_46301); t100592.next();) { Value e_46317 = t100592.now();
{
(void)({ const Value t100593[] = {Value(((num(get(e_46317, NM(100), SITE(66365))) - num(h4_46303)) - num(gap3_46307))), Value(0.12)}; call(at11_46309, undefined, t100593, uint32_t(2)); });
(void)({ const Value t100594[] = {add(add(get(e_46317, NM(169), SITE(66366)), h4_46303), gap3_46307), Value(0.12)}; call(at11_46309, undefined, t100594, uint32_t(2)); });
}
}
if (truthy(best2_46308->v)) {
return best2_46308->v;
}
}
}
return null;
}
// most 19774
Value w6946(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_46347 = c[0]; Value to_46348 = c[1]; 
Value z0_46349 = ({ const Value t100642 = self; ({ const Value t100643[] = {o_46347}; invoke(t100642, NM(74), SITE(66412), t100643, uint32_t(1)); }); }); Value h4_46350 = ({ const Value t100644[] = {o_46347}; call(G.halfOf_635, undefined, t100644, uint32_t(1)); });
for (Walk t100645(({ const Value t100646 = self; ({ const Value t100647[] = {o_46347, Value(1.0)}; invoke(t100646, NM(947), SITE(66413), t100647, uint32_t(2)); }); })); t100645.next();) { Value e_46351 = t100645.now();
if (less(get(e_46351, NM(1145), SITE(66414)), Value(1.0), 0)) {
{
if ((less(to_46348, z0_46349, 1) && ({ Value t100648 = get(e_46351, NM(100), SITE(66415)); less(t100648, Value((num(z0_46349) - 0.3)), 1); }))) {
(void)(to_46348 = Value(Jmax(num(z0_46349), ({ Value t100650 = to_46348; Jmin(num(t100650), ({ double t100649 = (num(get(e_46351, NM(100), SITE(66416))) - num(h4_46350)); (t100649 - G.TIGHT_637); })); }))));
} else {
if ((less(to_46348, z0_46349, 0) && ({ Value t100651 = get(e_46351, NM(169), SITE(66417)); less(t100651, add(z0_46349, Value(0.3)), 0); }))) {
(void)(to_46348 = Value(Jmin(num(z0_46349), ({ Value t100653 = to_46348; Jmax(num(t100653), num(({ Value t100652 = add(get(e_46351, NM(169), SITE(66418)), h4_46350); add(t100652, Value(G.TIGHT_637)); }))); }))));
}
}
}
}
}
return to_46348;
}
// pick 20488
Value w7006(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_46682 = c[0]; 
Value e_46683 = ({ const Value t101702 = self; ({ const Value t101703[] = {p_46682}; invoke(t101702, NM(2592), SITE(67510), t101703, uint32_t(1)); }); });
if (truthy(({ const bool t101704 = equal(element(e_46683, 0.0), TX(299)); !t101704 ? Value(t101704) : get(get(self, NM(798), SITE(67511)), NM(558), SITE(67512)); }))) {
(void)(e_46683 = ({ Arr* t101705 = array(2); t101705->push(element(({ const Value t101706[] = {({ const Value t101707 = get(get(get(self, NM(798), SITE(67513)), NM(558), SITE(67514)), NM(1363), SITE(67515)); ({ const Value t101708[] = {Value(function(w7007, "", 1, {self}, 2))}; invoke(t101707, NM(4), SITE(67516), t101708, uint32_t(1)); }); }), ({ const Value t101709 = self; invoke(t101709, NM(1274), SITE(67517), nullptr, uint32_t(0)); })}; call(G.pick2_588, undefined, t101706, uint32_t(2)); }), 0.0)); spread(t101705, ({ const Value t101710 = e_46683; ({ const Value t101711[] = {Value(1.0)}; invoke(t101710, NM(187), SITE(67518), t101711, uint32_t(1)); }); })); Value{t101705}; }));
}
return (truthy(({ const bool t101718 = equal(Value(kindOf(element(e_46683, 0.0))), TX(1581)); t101718 ? Value(t101718) : ({ const Value t101717[] = {element(e_46683, 0.0)}; call(G.isCar_578, undefined, t101717, uint32_t(1)); }); })) ? e_46683 : ({ Arr* t101712 = array(2); t101712->push(({ const Value t101714 = ({ Value t101713 = G.STAND_612; element(t101713, element(e_46683, 0.0)); }); truthy(t101714) ? t101714 : TX(1816); })); spread(t101712, ({ const Value t101715 = e_46683; ({ const Value t101716[] = {Value(1.0)}; invoke(t101715, NM(187), SITE(67519), t101716, uint32_t(1)); }); })); Value{t101712}; }));
}
// tick 20856
Value w7028(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_46846 = c[0]; Value s2_46847 = c[1]; Value v_46848 = c[2]; Value here3_46849 = c[3]; Value moto2_46850 = c[4]; Value flow2_46851 = c[5]; Value R3_46852 = c[6]; Value back4_46853 = c[7]; Value st4_46854 = c[8]; Value calm2_46855 = c[9]; 
(void)({ const Value t102168 = s2_46847; set(self, NM(81), t102168, SITE(68129)); t102168; });
(void)({ const Value t102169 = v_46848; set(self, NM(141), t102169, SITE(68130)); t102169; });
(void)({ const Value t102170 = dt_46846; set(self, NM(2601), t102170, SITE(68131)); t102170; });
Value w_46856 = get(self, NM(32), SITE(68132)); Value W6_46857 = get(self, NM(1204), SITE(68133)); Value u0_46858 = ({ const Value t102171 = self; ({ const Value t102172[] = {here3_46849}; invoke(t102171, NM(1834), SITE(68134), t102172, uint32_t(1)); }); }); bool idler_46859 = (!truthy(get(st4_46854, NM(820), SITE(68135))) && less(v_46848, Value(3.0), 0)); Value hold4_46860 = ({ const Value t102174 = get(here3_46849, NM(427), SITE(68136)); truthy(t102174) ? t102174 : get(({ Value t102173 = get(get(w_46856, NM(62), SITE(68137)), NM(365), SITE(68138)); element(t102173, get(here3_46849, NM(348), SITE(68139))); }), NM(390), SITE(68140)); }); double me_46861 = (num(get(self, NM(11), SITE(68141))) / 2.0); Value l_46862 = get(self, NM(156), SITE(68142));
(void)({ const Value t102175 = ((!truthy(get(st4_46854, NM(820), SITE(68143))) && ((less(get(self, NM(892), SITE(68144)), Value((-0.6)), 1) || less(get(self, NM(1432), SITE(68145)), Value(0.0), 3)) || less(v_46848, Value(2.0), 1))) ? Value(1.0) : null); set(self, NM(2596), t102175, SITE(68146)); t102175; });
(void)({ const bool t102178 = (less(get(self, NM(892), SITE(68147)), Value(((std::fabs(num(v_46848)) < 0.5) ? (-0.7) : (-0.35))), 0) && !truthy(({ const Value t102176 = get(self, NM(499), SITE(68148)); ({ const Value t102177[] = {s2_46847}; invoke(t102176, NM(2600), SITE(68149), t102177, uint32_t(1)); }); }))); set(self, NM(1550), Value(t102178), SITE(68150)); t102178; });
bool inLane2_46863 = (!truthy(get(st4_46854, NM(820), SITE(68151))) && less(get(self, NM(892), SITE(68152)), Value((-0.6)), 1));
(void)({ const Value t102185 = ({ const Value t102184 = ({ Value t102180; t102180 = ({ const Value t102181 = w_46856; const Value t102182 = get(t102181, NM(2545), SITE(68153)); if (t102182.none()) goto L102179; ({ const Value t102183[] = {Value(((num(s2_46847) - num(back4_46853)) - 300.0)), add(add(s2_46847, R3_46852), Value(300.0))}; call(t102182, t102181, t102183, uint32_t(2)); }); }); L102179: t102180; }); truthy(t102184) ? t102184 : Value(array()); }); set(self, NM(2545), t102185, SITE(68154)); t102185; });
{
Value shut3_46871 = ({ Value t102187; t102187 = ({ const Value t102188 = get(w_46856, NM(62), SITE(68155)); const Value t102189 = get(t102188, NM(2548), SITE(68156)); if (t102189.none()) goto L102186; ({ const Value t102190[] = {w_46856, dt_46846, made(SHAPE(1224), {s2_46847, v_46848, get(self, NM(11), SITE(68157))}), l_46862}; call(t102189, t102188, t102190, uint32_t(4)); }); }); L102186: t102187; });
if (truthy(({ Value t102192; t102192 = ({ const Value t102193 = shut3_46871; if (t102193.none()) goto L102191; lengthOf(t102193, SITE(68158)); }); L102191: t102192; }))) {
(void)({ const Value t102195 = ({ Arr* t102194 = array(2); spread(t102194, get(self, NM(2545), SITE(68159))); spread(t102194, shut3_46871); Value{t102194}; }); set(self, NM(2545), t102195, SITE(68160)); t102195; });
}
Value red_46872 = ({ const Value t102196 = get(self, NM(26), SITE(68161)); ({ const Value t102197[] = {s2_46847, back4_46853, add(R3_46852, Value(120.0)), get(self, NM(94), SITE(68162))}; invoke(t102196, NM(2548), SITE(68163), t102197, uint32_t(4)); }); });
if (truthy(lengthOf(red_46872, SITE(68164)))) {
(void)({ const Value t102199 = ({ Arr* t102198 = array(2); spread(t102198, get(self, NM(2545), SITE(68165))); spread(t102198, red_46872); Value{t102198}; }); set(self, NM(2545), t102199, SITE(68166)); t102199; });
}
}
bool pass2_46864 = false;
for (Walk t102200(l_46862); t102200.next();) { Value o_46873 = t102200.now();
if (((((less(get(o_46873, NM(85), SITE(68167)), Value(0.0), 1) && !truthy(get(o_46873, NM(497), SITE(68168)))) && ({ Value t102201 = get(o_46873, NM(81), SITE(68169)); less(t102201, Value((num(s2_46847) - 8.0)), 1); })) && less(v_46848, add(get(o_46873, NM(141), SITE(68170)), Value(0.5)), 1)) && (({ double t102202 = (num(get(o_46873, NM(81), SITE(68171))) - num(s2_46847)); (t102202 / (num(v_46848) - num(get(o_46873, NM(141), SITE(68172))))); }) < 9.0))) {
(void)(pass2_46864 = true);
}
}
Value cross3_46865 = ({ const Value t102205 = ({ const Value t102203 = w_46856; ({ const Value t102204[] = {s2_46847}; invoke(t102203, NM(87), SITE(68173), t102204, uint32_t(1)); }); }); set(self, NM(442), t102205, SITE(68174)); t102205; }); Value N1_46866 = ({ const Value t102207 = ({ const Value t102206[] = {cross3_46865, Value(1.0)}; call(G.lanesOf_44, undefined, t102206, uint32_t(2)); }); set(self, NM(1364), t102207, SITE(68175)); t102207; }); bool multi_46867 = (Jmin(num(N1_46866), num(get(({ const Value t102208 = W6_46857; ({ const Value t102209[] = {add(add(s2_46847, Value(60.0)), Value((Jmax(0.0, num(v_46848)) * 4.0)))}; invoke(t102208, NM(6), SITE(68176), t102209, uint32_t(1)); }); }), NM(86), SITE(68177)))) > 1.0); Value near11_46868 = ({ const bool t102210 = (!truthy(get(get(self, NM(522), SITE(68178)), NM(171), SITE(68179))) && ((less(get(self, NM(892), SITE(68180)), Value(0.05), 1) && less(N1_46866, Value(2.0), 0)) || (pass2_46864 && less(N1_46866, Value(2.0), 0)))); t102210 ? Value(t102210) : get(get(self, NM(499), SITE(68181)), NM(2530), SITE(68182)); });
(void)({ moto2_46850; undefined; });
if (less(flow2_46851, Value(0.0), 1)) {
{
if (((({ Value t102213 = ({ const Value t102211 = self; invoke(t102211, NM(1274), SITE(68183), nullptr, uint32_t(0)); }); less(t102213, Value((({ double t102212 = (num(flow2_46851) / num(u0_46858)); (t102212 * Jmax(4.0, num(add(u0_46858, v_46848)))); }) * num(dt_46846))), 0); }) && !truthy(near11_46868)) && !truthy(get(get(self, NM(499), SITE(68184)), NM(2242), SITE(68185))))) {
(void)({ const Value t102214 = self; ({ const Value t102215[] = {add(s2_46847, R3_46852), Value((-1.0)), ({ const Value t102216 = w_46856; ({ const Value t102217[] = {add(s2_46847, R3_46852), Value(0.0)}; invoke(t102216, NM(6), SITE(68186), t102217, uint32_t(2)); }); }), Value(0.0), get(st4_46854, NM(1365), SITE(68187))}; invoke(t102214, NM(432), SITE(68188), t102215, uint32_t(5)); }); });
}
if (({ Value t102219 = ({ const Value t102218 = self; invoke(t102218, NM(1274), SITE(68189), nullptr, uint32_t(0)); }); less(t102219, Value((((num(flow2_46851) / num(u0_46858)) * 45.0) * num(dt_46846))), 0); })) {
{
Value who4_46874 = ({ const Value t102220 = self; ({ const Value t102221[] = {here3_46849}; invoke(t102220, NM(887), SITE(68190), t102221, uint32_t(1)); }); }); Value was_46875 = lengthOf(l_46862, SITE(68191)); bool ahead2_46876 = (less(v_46848, Value(1.0), 1) && less(({ const Value t102222 = self; invoke(t102222, NM(1274), SITE(68192), nullptr, uint32_t(0)); }), Value(0.5), 0)); Value at11_46877 = (ahead2_46876 ? add(s2_46847, R3_46852) : Value(((num(s2_46847) - num(back4_46853)) + 20.0))); Value p_46878 = (ahead2_46876 ? ({ const Value t102223 = w_46856; ({ const Value t102224[] = {at11_46877, Value(0.0)}; invoke(t102223, NM(6), SITE(68193), t102224, uint32_t(2)); }); }) : here3_46849);
if ((!ahead2_46876 || !truthy(lengthOf(({ const Value t102225 = w_46856; ({ const Value t102226[] = {Value((num(at11_46877) - 200.0)), add(at11_46877, Value(200.0)), TX(17)}; invoke(t102225, NM(83), SITE(68194), t102226, uint32_t(3)); }); }), SITE(68195))))) {
{
Value o_46879 = ({ const Value t102227 = self; ({ const Value t102228[] = {at11_46877, Value(1.0), p_46878, Value(0.0), get(st4_46854, NM(1365), SITE(68196)), who4_46874}; invoke(t102227, NM(432), SITE(68197), t102228, uint32_t(6)); }); });
if (truthy(o_46879)) {
{
double d_46880 = (num(get(o_46879, NM(141), SITE(68198))) - num(v_46848)); double soft9_46881 = ((d_46880 < 0.0) ? (truthy(get(get(self, NM(499), SITE(68199)), NM(2529), SITE(68200))) ? 0.0 : (14.0 * (1.0 - std::exp((d_46880 / 14.0))))) : Jmin(45.0, d_46880));
if (truthy(({ const bool t102235 = (!(ahead2_46876 == (d_46880 < 0.0)) || ({ Value t102232 = ({ const Value t102229 = self; invoke(t102229, NM(1274), SITE(68201), nullptr, uint32_t(0)); }); less(t102232, Value(({ double t102231 = ({ double t102230 = ((soft9_46881 / 45.0) * num(u0_46858)); (t102230 / Jmax(3.0, num(get(o_46879, NM(141), SITE(68202))))); }); (t102231 * (less(v_46848, Value(1.0), 1) ? 2.0 : 1.0)); })), 1); })); t102235 ? Value(t102235) : ({ const Value t102233 = get(self, NM(1763), SITE(68203)); ({ const Value t102234[] = {Value(ahead2_46876)}; invoke(t102233, NM(828), SITE(68204), t102234, uint32_t(1)); }); }); }))) {
(void)({ const Value t102236 = was_46875; set(l_46862, NM(7), t102236, SITE(68205)); t102236; });
} else {
if ((d_46880 > 14.0)) {
{
(void)({ const Value t102237 = was_46875; set(l_46862, NM(7), t102237, SITE(68206)); t102237; });
(void)({ const double t102238 = (num(s2_46847) - (40.0 + (d_46880 * 9.0))); set(o_46879, NM(81), Value(t102238), SITE(68207)); t102238; });
(void)({ const double t102239 = (90.0 + (d_46880 * 9.0)); set(o_46879, NM(305), Value(t102239), SITE(68208)); t102239; });
if (truthy(({ const Value t102240 = self; ({ const Value t102241[] = {o_46879}; invoke(t102240, NM(2567), SITE(68209), t102241, uint32_t(1)); }); }))) {
(void)({ const Value t102242 = l_46862; ({ const Value t102243[] = {o_46879}; invoke(t102242, NM(5), SITE(68210), t102243, uint32_t(1)); }); });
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
}
}
if (!truthy(calm2_46855)) {
(void)({ const Value t102244 = get(self, NM(499), SITE(68211)); ({ const Value t102245[] = {dt_46846, s2_46847, v_46848, here3_46849, st4_46854}; invoke(t102244, NM(370), SITE(68212), t102245, uint32_t(5)); }); });
}
{ double i_46882 = (num(lengthOf(l_46862, SITE(68213))) - 1.0);
for (; (i_46882 >= 0.0); (i_46882 = (i_46882 - 1.0))) {
{
Value o_46883 = element(l_46862, i_46882); double d_46884 = (num(get(o_46883, NM(81), SITE(68214))) - num(s2_46847));
if (truthy(get(o_46883, NM(497), SITE(68215)))) {
{
if ((std::fabs(d_46884) > 1100.0)) {
(void)({ const Value t102247 = l_46862; ({ const Value t102248[] = {Value(i_46882), Value(1.0)}; invoke(t102247, NM(284), SITE(68216), t102248, uint32_t(2)); }); });
}
continue;
}
}
if (((d_46884 > ({ Value t102250 = add(R3_46852, Value(60.0)); Jmax(num(t102250), num(({ const Value t102249 = get(o_46883, NM(305), SITE(68217)); truthy(t102249) ? t102249 : Value(0.0); }))); })) || (d_46884 < (-Jmax(num(back4_46853), num(({ const Value t102251 = get(o_46883, NM(305), SITE(68218)); truthy(t102251) ? t102251 : Value(0.0); }))))))) {
{
(void)({ const Value t102252 = l_46862; ({ const Value t102253[] = {Value(i_46882), Value(1.0)}; invoke(t102252, NM(284), SITE(68219), t102253, uint32_t(2)); }); });
if (!truthy(calm2_46855)) {
(void)({ const Value t102254 = get(self, NM(1763), SITE(68220)); ({ const Value t102255[] = {o_46883}; invoke(t102254, NM(606), SITE(68221), t102255, uint32_t(1)); }); });
}
continue;
}
}
if ((!truthy(get(o_46883, NM(1949), SITE(68222))) && (std::fabs(d_46884) < G.MET_633))) {
(void)({ const bool t102256 = true; set(o_46883, NM(1949), Value(t102256), SITE(68223)); t102256; });
}
Value p_46885 = ({ const Value t102257 = W6_46857; ({ const Value t102258[] = {get(o_46883, NM(81), SITE(68224))}; invoke(t102257, NM(6), SITE(68225), t102258, uint32_t(1)); }); }); Value q2_46886 = ({ const Value t102259 = w_46856; ({ const Value t102260[] = {get(o_46883, NM(81), SITE(68226))}; invoke(t102259, NM(87), SITE(68227), t102260, uint32_t(1)); }); }); double dm_46887 = ({ Value t102261 = get(get(o_46883, NM(524), SITE(68228)), NM(191), SITE(68229)); (num(t102261) - num(get(q2_46886, NM(191), SITE(68230)))); }); Value N8_46888 = ({ const Value t102262[] = {q2_46886, get(o_46883, NM(85), SITE(68231))}; call(G.lanesOf_44, undefined, t102262, uint32_t(2)); }); bool m3_46889 = less(N8_46888, Value(1.0), 1);
if (truthy(({ const double t102263 = dm_46887; !truthy(t102263) ? Value(t102263) : Value(less(get(o_46883, NM(85), SITE(68232)), Value(0.0), 0)); }))) {
{
(void)({ const Value t102264 = o_46883; const Value t102266 = get(t102264, NM(6), SITE(68233)); const Value t102267 = add(t102266, Value(dm_46887)); set(t102264, NM(6), t102267, SITE(68234)); t102267; });
if (truthy(({ const Value t102269 = ({ const Value t102268 = get(o_46883, NM(493), SITE(68235)); !truthy(t102268) ? t102268 : Value(!truthy(get(o_46883, NM(2554), SITE(68236)))); }); !truthy(t102269) ? t102269 : Value(less(get(o_46883, NM(6), SITE(68237)), Value((-1.0)), 1)); }))) {
(void)({ const double t102270 = Jmax((-1.0), (num(get(o_46883, NM(6), SITE(68238))) - dm_46887)); set(o_46883, NM(6), Value(t102270), SITE(68239)); t102270; });
}
if (({ Value t102271 = get(o_46883, NM(479), SITE(68240)); !equal(t102271, ({ 0.0; undefined; })); })) {
(void)({ const Value t102272 = o_46883; const Value t102274 = get(t102272, NM(479), SITE(68241)); const Value t102275 = add(t102274, Value(dm_46887)); set(t102272, NM(479), t102275, SITE(68242)); t102275; });
}
}
}
(void)({ const Value t102276 = q2_46886; set(o_46883, NM(524), t102276, SITE(68243)); t102276; });
(void)({ const Value t102277 = o_46883; const Value t102279 = get(t102277, NM(1143), SITE(68244)); const Value t102280 = add(t102279, dt_46846); set(t102277, NM(1143), t102280, SITE(68245)); t102280; });
(void)({ const Value t102281 = o_46883; const Value t102283 = get(t102281, NM(2561), SITE(68246)); const Value t102284 = add(t102283, dt_46846); set(t102281, NM(2561), t102284, SITE(68247)); t102284; });
if ((({ const Value t102285 = o_46883; const Value t102287 = get(t102285, NM(2270), SITE(68248)); const double t102288 = (num(t102287) - num(dt_46846)); set(t102285, NM(2270), Value(t102288), SITE(68249)); t102288; }) <= 0.0)) {
{
(void)({ const Value t102289 = o_46883; const Value t102291 = get(t102289, NM(2270), SITE(68250)); const Value t102292 = add(t102291, Value(0.3)); set(t102289, NM(2270), t102292, SITE(68251)); t102292; });
(void)({ const Value t102295 = ({ const Value t102293 = self; ({ const Value t102294[] = {o_46883, p_46885}; invoke(t102293, NM(2539), SITE(68252), t102294, uint32_t(2)); }); }); set(o_46883, NM(2169), t102295, SITE(68253)); t102295; });
if (truthy(({ const Value t102301 = ({ const Value t102300 = ({ const Value t102299 = ({ const Value t102298 = ({ const Value t102297 = ({ const bool t102296 = less(get(o_46883, NM(1143), SITE(68254)), Value(0.2), 0); !t102296 ? Value(t102296) : get(p_46885, NM(443), SITE(68255)); }); !truthy(t102297) ? t102297 : Value(less(get(o_46883, NM(85), SITE(68256)), Value(0.0), 1)); }); !truthy(t102298) ? t102298 : Value(less(get(o_46883, NM(81), SITE(68257)), s2_46847, 0)); }); !truthy(t102299) ? t102299 : Value(!truthy(get(o_46883, NM(499), SITE(68258)))); }); !truthy(t102300) ? t102300 : Value(!truthy(get(o_46883, NM(547), SITE(68259)))); }); !truthy(t102301) ? t102301 : Value(!truthy(get(o_46883, NM(2512), SITE(68260)))); }))) {
(void)({ const double t102303 = ({ Value t102302 = get(o_46883, NM(141), SITE(68261)); Jmin(num(t102302), num(get(o_46883, NM(2169), SITE(68262)))); }); set(o_46883, NM(141), Value(t102303), SITE(68263)); t102303; });
}
(void)({ const double t102304 = G.FAR2_648; set(o_46883, NM(2541), Value(t102304), SITE(68264)); t102304; });
Value b_46914 = get(o_46883, NM(569), SITE(68265)); double far6_46915 = (({ double t102307 = ({ double t102306 = ({ Value t102305 = get(o_46883, NM(141), SITE(68266)); (num(t102305) * num(get(o_46883, NM(141), SITE(68267)))); }); (t102306 / (2.0 * num(b_46914))); }); (t102307 + (num(get(o_46883, NM(141), SITE(68268))) * 2.0)); }) + 40.0); double n3_46916 = Jmin(90.0, std::ceil((far6_46915 / G.STEP_617)));
Value best2_46917 = add(get(o_46883, NM(141), SITE(68269)), Value(9.0));
{ double k_46918 = 1.0;
for (; (k_46918 <= n3_46916); (k_46918 = (k_46918 + 1.0))) {
{
Value q3_46919 = ({ const Value t102309 = W6_46857; ({ const Value t102310[] = {Value(({ Value t102313 = add(({ Value t102312 = get(p_46885, NM(107), SITE(68270)); add(t102312, Value(({ double t102311 = k_46918; (t102311 * num(get(o_46883, NM(85), SITE(68271)))); }))); }), Value(0.5)); (num(t102313) * G.STEP_617); }))}; invoke(t102309, NM(6), SITE(68272), t102310, uint32_t(1)); }); }); Value x_46920 = ({ const Value t102314 = self; ({ const Value t102315[] = {o_46883, q3_46919}; invoke(t102314, NM(2539), SITE(68273), t102315, uint32_t(2)); }); });
if (less(x_46920, Value((num(get(o_46883, NM(2169), SITE(68274))) - 0.2)), 0)) {
{
double dist_46921 = Jmax(0.0, (({ double t102321 = ({ double t102316 = (k_46918 - 0.5); (t102316 * G.STEP_617); }); (t102321 - ({ double t102320 = ({ Value t102317 = get(o_46883, NM(81), SITE(68275)); (num(t102317) * num(get(o_46883, NM(85), SITE(68276)))); }); (t102320 - ({ double t102319 = ({ Value t102318 = add(get(p_46885, NM(107), SITE(68277)), Value(0.5)); (num(t102318) * G.STEP_617); }); (t102319 * num(get(o_46883, NM(85), SITE(68278)))); })); })); }) - 14.0)); double va_46922 = std::sqrt(({ double t102322 = (num(x_46920) * num(x_46920)); (t102322 + ((2.0 * num(b_46914)) * dist_46921)); }));
if (less(Value(va_46922), best2_46917, 0)) {
{
(void)(best2_46917 = Value(va_46922));
(void)({ const Value t102323 = x_46920; set(o_46883, NM(2541), t102323, SITE(68279)); t102323; });
(void)({ const Value t102325 = ({ Value t102324 = get(o_46883, NM(81), SITE(68280)); add(t102324, Value((num(get(o_46883, NM(85), SITE(68281))) * dist_46921))); }); set(o_46883, NM(2542), t102325, SITE(68282)); t102325; });
}
}
}
}
}
} }
{
Value E2_46923 = N8_46888;
if (m3_46889) {
for (Walk t102326(listed({Value(60.0), Value((150.0 + (num(get(o_46883, NM(141), SITE(68283))) * 2.0))), Value((170.0 + (num(get(o_46883, NM(141), SITE(68284))) * 7.0)))})); t102326.next();) { Value a3_46924 = t102326.now();
{
Value c2_46925 = ({ const Value t102327 = W6_46857; ({ const Value t102328[] = {({ Value t102329 = get(o_46883, NM(81), SITE(68285)); add(t102329, Value((num(get(o_46883, NM(85), SITE(68286))) * num(a3_46924)))); })}; invoke(t102327, NM(6), SITE(68287), t102328, uint32_t(1)); }); });
(void)(E2_46923 = Value(({ Value t102330 = E2_46923; Jmin(num(t102330), num((less(get(o_46883, NM(85), SITE(68290)), Value(0.0), 1) ? get(c2_46925, NM(86), SITE(68288)) : get(c2_46925, NM(2515), SITE(68289))))); })));
}
}
}
(void)({ const double t102331 = (num(E2_46923) - 1.0); set(o_46883, NM(1276), Value(t102331), SITE(68291)); t102331; });
(void)({ const bool t102332 = less(E2_46923, N8_46888, 0); set(o_46883, NM(478), Value(t102332), SITE(68292)); t102332; });
}
}
}
Value want2_46890 = get(o_46883, NM(2169), SITE(68293));
Value A3_46891 = ({ const Value t102333 = self; ({ const Value t102334[] = {o_46883, get(o_46883, NM(6), SITE(68294)), G.F1_650}; invoke(t102333, NM(351), SITE(68295), t102334, uint32_t(3)); }); });
Value lead_46892 = get(A3_46891, NM(330), SITE(68296)); Value lv_46893 = get(A3_46891, NM(2595), SITE(68297)); Value whoLead_46894 = get(A3_46891, NM(877), SITE(68298));
if ((std::fabs(({ Value t102335 = get(o_46883, NM(479), SITE(68299)); (num(t102335) - num(get(o_46883, NM(6), SITE(68300)))); })) > 0.3)) {
{
Value B8_46926 = ({ const Value t102336 = self; ({ const Value t102337[] = {o_46883, get(o_46883, NM(479), SITE(68301)), G.F2_651}; invoke(t102336, NM(351), SITE(68302), t102337, uint32_t(3)); }); });
if (({ Value t102338 = get(B8_46926, NM(330), SITE(68303)); less(t102338, lead_46892, 0); })) {
{
(void)(lead_46892 = get(B8_46926, NM(330), SITE(68304)));
(void)(lv_46893 = get(B8_46926, NM(2595), SITE(68305)));
(void)(whoLead_46894 = get(B8_46926, NM(877), SITE(68306)));
}
}
}
}
if (truthy(get(o_46883, NM(478), SITE(68307)))) {
{
Value B8_46927 = ({ const Value t102339 = self; ({ const Value t102340[] = {o_46883, ({ const Value t102341 = self; ({ const Value t102342[] = {o_46883, Value((({ Value t102344 = get(o_46883, NM(493), SITE(68310)); less(t102344, get(o_46883, NM(1276), SITE(68311)), 1); }) ? (num(get(o_46883, NM(493), SITE(68308))) - 1.0) : ({ double t102343 = (num(N8_46888) - 1.0); Jmin(t102343, num(add(get(o_46883, NM(493), SITE(68309)), Value(1.0)))); }))), q2_46886}; invoke(t102341, NM(420), SITE(68312), t102342, uint32_t(3)); }); }), G.F2_651}; invoke(t102339, NM(351), SITE(68313), t102340, uint32_t(3)); }); });
if (({ Value t102345 = get(B8_46927, NM(330), SITE(68314)); less(t102345, lead_46892, 0); })) {
{
(void)(lead_46892 = Value(Jmax(1.0, num(get(B8_46927, NM(330), SITE(68315))))));
(void)(lv_46893 = get(B8_46927, NM(2595), SITE(68316)));
}
}
}
}
bool odd3_46895 = (!truthy(get(st4_46854, NM(820), SITE(68317))) && (less(v_46848, Value((-0.3)), 0) || (less(v_46848, Value(0.4), 0) && inLane2_46863))); double gap3_46896 = (({ double t102346 = (num(s2_46847) - num(get(o_46883, NM(81), SITE(68318)))); (t102346 - (num(get(o_46883, NM(11), SITE(68319))) / 2.0)); }) - me_46861);
if ((((odd3_46895 && less(get(o_46883, NM(85), SITE(68320)), Value(0.0), 1)) && (gap3_46896 > ((-num(get(o_46883, NM(11), SITE(68321)))) - 6.0))) && (gap3_46896 < 95.0))) {
(void)(want2_46890 = Value(Jmin(num(want2_46890), (7.0 + (Jmax(0.0, gap3_46896) * 0.22)))));
} else {
if ((((((idler_46859 && !truthy(get(here3_46849, NM(66), SITE(68322)))) && less(get(o_46883, NM(85), SITE(68323)), Value(0.0), 1)) && (gap3_46896 > (-num(get(o_46883, NM(11), SITE(68324)))))) && (gap3_46896 < 130.0)) && !truthy(get(o_46883, NM(547), SITE(68325))))) {
(void)(want2_46890 = Value((num(want2_46890) * 0.8)));
}
}
if ((((((idler_46859 && !truthy(calm2_46855)) && ((gap3_46896 * num(get(o_46883, NM(85), SITE(68326)))) > 0.0)) && ({ Value t102347 = get(o_46883, NM(2508), SITE(68327)); equal(t102347, ({ 0.0; undefined; })); })) && !truthy(get(o_46883, NM(547), SITE(68328)))) && less(Value(std::fabs(d_46884)), ({ const Value t102349 = o_46883; Value t102348 = get(t102349, NM(2604), SITE(68329)); if (!truthy(t102348)) { t102348 = Value(({ double t102352 = Jmax(9.0, ({ Value t102351 = get(o_46883, NM(141), SITE(68331)); (num(t102351) * (0.45 + (1.5 * num(({ const Value t102350 = self; invoke(t102350, NM(1274), SITE(68332), nullptr, uint32_t(0)); }))))); })); (t102352 + (num(get(o_46883, NM(11), SITE(68333))) / 2.0)); })); set(t102349, NM(2604), t102348, SITE(68330)); } t102348; }), 0))) {
(void)({ const Value t102353 = get(self, NM(1296), SITE(68334)); ({ const Value t102354[] = {o_46883, Value(odd3_46895), Value(less(v_46848, Value((-0.3)), 0)), get(here3_46849, NM(66), SITE(68335))}; invoke(t102353, NM(2508), SITE(68336), t102354, uint32_t(4)); }); });
}
if (((((((odd3_46895 && less(get(o_46883, NM(85), SITE(68337)), Value(0.0), 1)) && less(get(o_46883, NM(141), SITE(68338)), Value(0.6), 0)) && (gap3_46896 > (-1.0))) && (gap3_46896 < 12.0)) && ({ Value t102355 = get(o_46883, NM(2508), SITE(68339)); !equal(t102355, ({ 0.0; undefined; })); })) && (({ const double t102360 = (num(({ const Value t102359 = get(o_46883, NM(822), SITE(68340)); !t102359.none() ? t102359 : Value((truthy(({ const Value t102358 = get(self, NM(2506), SITE(68343)); truthy(t102358) ? t102358 : get(self, NM(1993), SITE(68344)); })) ? (3.0 + (8.0 * num(({ const Value t102356 = self; invoke(t102356, NM(1274), SITE(68341), nullptr, uint32_t(0)); })))) : (7.0 + (16.0 * num(({ const Value t102357 = self; invoke(t102357, NM(1274), SITE(68342), nullptr, uint32_t(0)); })))))); })) - num(dt_46846)); set(o_46883, NM(822), Value(t102360), SITE(68345)); t102360; }) < 0.0))) {
{
(void)({ const Value t102361 = ({ 0.0; undefined; }); set(o_46883, NM(822), t102361, SITE(68346)); t102361; });
(void)({ const Value t102362 = ({ 0.0; undefined; }); set(o_46883, NM(2508), t102362, SITE(68347)); t102362; });
}
}
if ((((((((equal(whoLead_46894, self) && inLane2_46863) && less(get(self, NM(892), SITE(68348)), Value(0.7), 1)) && less(v_46848, Value(20.0), 1)) && ({ Value t102363 = want2_46890; less(t102363, add(v_46848, Value(3.0)), 1); })) && less(lead_46892, Value(45.0), 0)) && !truthy(get(o_46883, NM(547), SITE(68349)))) && !truthy(get(o_46883, NM(562), SITE(68350))))) {
{
(void)({ const Value t102365 = add(({ const Value t102364 = get(o_46883, NM(1416), SITE(68351)); truthy(t102364) ? t102364 : Value(0.0); }), dt_46846); set(o_46883, NM(1416), t102365, SITE(68352)); t102365; });
if ((less(get(o_46883, NM(1416), SITE(68353)), Value(5.0), 1) && !less(get(o_46883, NM(1854), SITE(68354)), Value(1.0), 1))) {
{
(void)({ const Value t102367 = add(({ const Value t102366 = get(o_46883, NM(1854), SITE(68355)); truthy(t102366) ? t102366 : Value(0.0); }), Value(1.0)); set(o_46883, NM(1854), t102367, SITE(68356)); t102367; });
(void)({ const double t102368 = (-22.0); set(o_46883, NM(1416), Value(t102368), SITE(68357)); t102368; });
(void)({ const double t102369 = 0.42; set(o_46883, NM(180), Value(t102369), SITE(68358)); t102369; });
}
}
}
} else {
if (less(get(o_46883, NM(1416), SITE(68359)), Value(0.0), 1)) {
(void)({ const double t102370 = 0.0; set(o_46883, NM(1416), Value(t102370), SITE(68360)); t102370; });
}
}
if (less(get(o_46883, NM(521), SITE(68361)), Value(0.0), 1)) {
(void)({ const Value t102371 = o_46883; const Value t102373 = get(t102371, NM(521), SITE(68362)); const double t102374 = (num(t102373) - num(dt_46846)); set(t102371, NM(521), Value(t102374), SITE(68363)); t102374; });
}
if (less(get(o_46883, NM(2513), SITE(68364)), Value(0.0), 1)) {
{
(void)({ const Value t102375 = o_46883; const Value t102377 = get(t102375, NM(2513), SITE(68365)); const double t102378 = (num(t102377) - num(dt_46846)); set(t102375, NM(2513), Value(t102378), SITE(68366)); t102378; });
if ((!m3_46889 || equal(get(o_46883, NM(493), SITE(68367)), Value(0.0)))) {
(void)(want2_46890 = Value((num(want2_46890) * 0.88)));
}
}
}
if (less(get(o_46883, NM(2096), SITE(68368)), Value(0.0), 1)) {
(void)({ const Value t102379 = o_46883; const Value t102381 = get(t102379, NM(2096), SITE(68369)); const double t102382 = (num(t102381) - num(dt_46846)); set(t102379, NM(2096), Value(t102382), SITE(68370)); t102382; });
}
if (({ Value t102383 = get(o_46883, NM(2552), SITE(68371)); !equal(t102383, ({ 0.0; undefined; })); })) {
(void)(want2_46890 = get(o_46883, NM(2552), SITE(68372)));
} else {
if (truthy(get(o_46883, NM(5), SITE(68373)))) {
(void)(want2_46890 = Value(Jmax(1.0, ({ Value t102386 = (truthy(get(p_46885, NM(443), SITE(68380))) ? Value(({ Value t102385 = want2_46890; Jmax(num(t102385), ({ double t102384 = (num(get(p_46885, NM(443), SITE(68374))) / 3.6); (t102384 * num(element((truthy(get(o_46883, NM(562), SITE(68379))) ? get(get(self, NM(798), SITE(68375)), NM(562), SITE(68376)) : get(get(self, NM(798), SITE(68377)), NM(454), SITE(68378))), 2.0))); })); })) : add(want2_46890, Value(6.0))); Value t102387 = get(o_46883, NM(565), SITE(68381)); Jmin(Jmin(num(t102386), num(t102387)), num(add(v_46848, get(o_46883, NM(5), SITE(68382))))); }))));
}
}
{
Value c2_46928 = get(get(self, NM(499), SITE(68383)), NM(2528), SITE(68384)); Value i2_46929 = (truthy(c2_46928) ? ({ const Value t102388 = get(c2_46928, NM(156), SITE(68385)); ({ const Value t102389[] = {o_46883}; invoke(t102388, NM(328), SITE(68386), t102389, uint32_t(1)); }); }) : Value(0.0));
if (less(i2_46929, Value(0.0), 1)) {
{
Value q3_46930 = ({ Value t102390 = get(c2_46928, NM(156), SITE(68387)); element(t102390, (num(i2_46929) - 1.0)); }); double g_46931 = ({ double t102394 = ({ double t102392 = ({ Value t102391 = get(q3_46930, NM(81), SITE(68388)); (num(t102391) - num(get(o_46883, NM(81), SITE(68389)))); }); (t102392 * num(get(o_46883, NM(85), SITE(68390)))); }); (t102394 - (num(({ Value t102393 = get(q3_46930, NM(11), SITE(68391)); add(t102393, get(o_46883, NM(11), SITE(68392))); })) / 2.0)); });
(void)(want2_46890 = Value(({ Value t102395 = want2_46890; Jmin(num(t102395), Jmax(0.0, num(add(get(q3_46930, NM(141), SITE(68393)), Value(((g_46931 - 9.0) * 0.5)))))); })));
}
}
}
double full_46897 = ({ Value t102399 = ({ const Value t102396[] = {o_46883}; call(G.drive_616, undefined, t102396, uint32_t(1)); }); (num(t102399) - ({ double t102398 = ({ double t102397 = G.G2_647; (t102397 * num(get(p_46885, NM(364), SITE(68394)))); }); (t102398 * num(get(o_46883, NM(85), SITE(68395)))); })); }); Value soft9_46898 = (truthy(get(o_46883, NM(2535), SITE(68397))) ? Value(0.95) : get(o_46883, NM(568), SITE(68396)));
Value a2_46899 = Value((({ Value t102406 = get(o_46883, NM(141), SITE(68403)); less(t102406, want2_46890, 0); }) ? ({ double t102403 = ({ Value t102402 = ({ const Value t102400 = get(o_46883, NM(2535), SITE(68398)); truthy(t102400) ? t102400 : get(o_46883, NM(567), SITE(68399)); }); (num(t102402) * (1.0 - Jpow(({ Value t102401 = get(o_46883, NM(141), SITE(68400)); (num(t102401) / Jmax(2.0, num(want2_46890))); }), 4.0))); }); Jmin(t102403, ((full_46897 > 0.0) ? (num(soft9_46898) * full_46897) : full_46897)); }) : (-({ double t102405 = (num(get(o_46883, NM(569), SITE(68401))) * 1.6); Jmin(t102405, (({ Value t102404 = get(o_46883, NM(141), SITE(68402)); (num(t102404) - num(want2_46890)); }) * 0.9)); }))));
if ((({ Value t102407 = get(o_46883, NM(141), SITE(68404)); less(t102407, want2_46890, 3); }) && less(Value(full_46897), a2_46899, 0))) {
(void)(a2_46899 = Value(full_46897));
}
if (({ Value t102408 = get(o_46883, NM(2541), SITE(68405)); less(t102408, Value(G.FAR2_648), 0); })) {
{
double x_46932 = ({ double t102410 = ({ Value t102409 = get(o_46883, NM(2542), SITE(68406)); (num(t102409) - num(get(o_46883, NM(81), SITE(68407)))); }); (t102410 * num(get(o_46883, NM(85), SITE(68408)))); }); double va_46933 = std::sqrt(({ double t102412 = ({ Value t102411 = get(o_46883, NM(2541), SITE(68409)); (num(t102411) * num(get(o_46883, NM(2541), SITE(68410)))); }); (t102412 + ((2.0 * num(get(o_46883, NM(569), SITE(68411)))) * Jmax(0.0, x_46932))); }));
if (less(Value(va_46933), add(want2_46890, Value(4.0)), 0)) {
(void)(a2_46899 = Value(({ Value t102415 = a2_46899; Jmin(num(t102415), num(({ const Value t102413[] = {Value(({ double t102414 = ((x_46932 > 0.0) ? (-num(get(o_46883, NM(569), SITE(68412)))) : 0.0); (t102414 + ((va_46933 - num(get(o_46883, NM(141), SITE(68413)))) * 1.3)); })), Value((-4.0)), Value(3.0)}; call(G.clamp_25, undefined, t102413, uint32_t(3)); }))); })));
}
}
}
(void)({ const bool t102416 = false; set(o_46883, NM(1419), Value(t102416), SITE(68414)); t102416; });
double bar3_46900 = 99.0;
for (Walk t102417(get(self, NM(2545), SITE(68415))); t102417.next();) { Value h4_46934 = t102417.now();
if (truthy(({ const Value t102422 = (less(get(o_46883, NM(85), SITE(68418)), Value(0.0), 1) ? get(h4_46934, NM(71), SITE(68416)) : get(h4_46934, NM(1556), SITE(68417))); !truthy(t102422) ? t102422 : Value(!truthy(({ Value t102419; t102419 = ({ const Value t102420 = get(h4_46934, NM(445), SITE(68419)); if (t102420.none()) goto L102418; ({ const Value t102421[] = {o_46883}; invoke(t102420, NM(10), SITE(68420), t102421, uint32_t(1)); }); }); L102418: t102419; }))); }))) {
{
double x_46935 = ({ double t102426 = ({ double t102425 = ({ double t102424 = ({ Value t102423 = get(h4_46934, NM(81), SITE(68421)); (num(t102423) - num(get(o_46883, NM(81), SITE(68422)))); }); (t102424 * num(get(o_46883, NM(85), SITE(68423)))); }); (t102425 - num(get(h4_46934, NM(314), SITE(68424)))); }); (t102426 - (num(get(o_46883, NM(11), SITE(68425))) / 2.0)); });
if (((x_46935 > 1.0) && (x_46935 < 250.0))) {
{
(void)(bar3_46900 = Jmin(bar3_46900, x_46935));
double b_46936 = 1.5; double va_46937 = std::sqrt(((2.0 * b_46936) * Jmax(0.0, (x_46935 - 8.0))));
(void)({ const bool t102427 = true; set(o_46883, NM(1419), Value(t102427), SITE(68426)); t102427; });
if (less(Value(va_46937), add(get(o_46883, NM(141), SITE(68427)), Value(5.0)), 0)) {
(void)(a2_46899 = Value(({ Value t102430 = a2_46899; Jmin(num(t102430), num(({ const Value t102428[] = {Value(({ double t102429 = ((x_46935 > 8.0) ? ((-b_46936) * (less(get(o_46883, NM(141), SITE(68428)), Value(1.0), 1) ? 1.0 : 0.0)) : (-4.0)); (t102429 + ((va_46937 - num(get(o_46883, NM(141), SITE(68429)))) * 1.3)); })), Value((-6.0)), Value(2.0)}; call(G.clamp_25, undefined, t102428, uint32_t(3)); }))); })));
}
}
}
}
}
}
if (({ Value t102431 = get(o_46883, NM(310), SITE(68430)); less(t102431, get(self, NM(94), SITE(68431)), 1); })) {
(void)(a2_46899 = Value(({ Value t102434 = a2_46899; Jmin(num(t102434), (less(get(o_46883, NM(141), SITE(68435)), Value(0.3), 1) ? (-Jmin(9.0, (({ double t102433 = ({ Value t102432 = get(o_46883, NM(141), SITE(68432)); (num(t102432) * num(get(o_46883, NM(141), SITE(68433)))); }); (t102433 / (2.0 * Jmax(0.4, (((std::fabs(d_46884) - me_46861) - (num(get(o_46883, NM(11), SITE(68434))) / 2.0)) - 2.5)))); }) * 1.1))) : (-4.0))); })));
}
if (less(get(o_46883, NM(1809), SITE(68436)), Value(0.0), 1)) {
{
(void)({ const Value t102435 = o_46883; const Value t102437 = get(t102435, NM(1809), SITE(68437)); const double t102438 = (num(t102437) - num(dt_46846)); set(t102435, NM(1809), Value(t102438), SITE(68438)); t102438; });
(void)(a2_46899 = Value(({ Value t102440 = a2_46899; Jmin(num(t102440), (truthy(({ const Value t102439 = get(o_46883, NM(493), SITE(68439)); !truthy(t102439) ? t102439 : get(o_46883, NM(2554), SITE(68440)); })) ? 0.0 : (-1.9))); })));
}
}
if (({ Value t102441 = get(o_46883, NM(2406), SITE(68441)); !equal(t102441, ({ 0.0; undefined; })); })) {
(void)(a2_46899 = ({ const Value t102442[] = {get(o_46883, NM(2406), SITE(68442)), Value((-4.0)), Value(Jmax(0.2, (0.98 * full_46897)))}; call(G.clamp_25, undefined, t102442, uint32_t(3)); }));
}
double safe2_46901 = ({ double t102450 = (3.0 + (({ Value t102443 = get(o_46883, NM(141), SITE(68443)); (num(t102443) * num(get(o_46883, NM(267), SITE(68444)))); }) * 0.75)); (t102450 + (({ Value t102449 = get(o_46883, NM(141), SITE(68450)); less(t102449, lv_46893, 1); }) ? ({ double t102446 = ({ Value t102445 = get(o_46883, NM(141), SITE(68445)); (num(t102445) * ({ Value t102444 = get(o_46883, NM(141), SITE(68446)); (num(t102444) - num(lv_46893)); })); }); (t102446 / (truthy(get(o_46883, NM(2535), SITE(68447))) ? 9.0 : 6.0)); }) : (({ Value t102448 = get(o_46883, NM(141), SITE(68448)); (num(t102448) * ({ Value t102447 = get(o_46883, NM(141), SITE(68449)); (num(t102447) - num(lv_46893)); })); }) / 7.0))); });
if ((less(lead_46892, Value((safe2_46901 * 2.2)), 0) && (safe2_46901 > 0.0))) {
(void)(a2_46899 = Value(({ Value t102451 = a2_46899; (num(t102451) - (2.2 * Jpow((safe2_46901 / Jmax(1.5, num(lead_46892))), 2.0))); })));
}
if (((((((((((((less(get(o_46883, NM(85), SITE(68451)), Value(0.0), 1) && !truthy(get(o_46883, NM(1419), SITE(68452)))) && inLane2_46863) && less(s2_46847, get(o_46883, NM(81), SITE(68453)), 0)) && !odd3_46895) && (std::fabs(({ Value t102452 = get(self, NM(892), SITE(68454)); (num(t102452) - num(get(o_46883, NM(6), SITE(68455)))); })) < 0.5)) && less(v_46848, add(get(o_46883, NM(141), SITE(68456)), Value(0.2)), 1)) && ((num(v_46848) - num(get(o_46883, NM(141), SITE(68457)))) < 12.0)) && !truthy(get(o_46883, NM(2534), SITE(68458)))) && less(lead_46892, Value((safe2_46901 * 0.9)), 1)) && ({ Value t102453 = get(o_46883, NM(2541), SITE(68459)); less(t102453, Value(G.FAR2_648), 3); })) && ({ Value t102454 = get(o_46883, NM(141), SITE(68460)); less(t102454, add(get(o_46883, NM(2169), SITE(68461)), Value(3.0)), 0); })) && (!truthy(get(p_46885, NM(443), SITE(68462))) || ({ Value t102457 = get(o_46883, NM(141), SITE(68463)); less(t102457, Value(({ double t102456 = (num(get(p_46885, NM(443), SITE(68464))) / 3.6); (t102456 * num(({ Value t102455 = get(get(self, NM(798), SITE(68465)), NM(454), SITE(68466)); element(t102455, (truthy(get(o_46883, NM(562), SITE(68467))) ? 0.0 : 1.0)); }))); })), 0); })))) {
{
double b_46938 = ({ double t102459 = Jpow((num(v_46848) - num(get(o_46883, NM(141), SITE(68468)))), 2.0); (t102459 / (2.0 * Jmax(0.6, (({ double t102458 = ((-gap3_46896) - num(get(o_46883, NM(11), SITE(68469)))); (t102458 - num(get(self, NM(11), SITE(68470)))); }) - 1.0)))); });
if ((b_46938 > 0.8)) {
(void)(a2_46899 = Value(Jmax(num(a2_46899), Jmin(5.0, (b_46938 * 1.3)))));
}
}
}
if (truthy(get(o_46883, NM(896), SITE(68471)))) {
(void)(a2_46899 = Value(Jmin(num(a2_46899), (-3.0))));
}
(void)(a2_46899 = ({ const Value t102460[] = {a2_46899, Value((truthy(({ const Value t102464 = get(o_46883, NM(478), SITE(68475)); !truthy(t102464) ? t102464 : Value(less(lead_46892, Value(2.0), 0)); })) ? (-3.5) : (((!truthy(get(o_46883, NM(562), SITE(68472))) && ({ Value t102461 = get(o_46883, NM(141), SITE(68473)); less(t102461, lv_46893, 1); })) && ({ Value t102463 = lead_46892; less(t102463, Value((4.0 + (Jpow(({ Value t102462 = get(o_46883, NM(141), SITE(68474)); (num(t102462) - num(lv_46893)); }), 2.0) / 11.0))), 0); })) ? (-9.2) : (-7.5)))), Value(6.0)}; call(G.clamp_25, undefined, t102460, uint32_t(3)); }));
(void)({ const Value t102465 = a2_46899; set(o_46883, NM(100), t102465, SITE(68476)); t102465; });
Value v0_46902 = get(o_46883, NM(141), SITE(68477));
(void)({ const double t102467 = Jmax(0.0, num(({ Value t102466 = get(o_46883, NM(141), SITE(68478)); add(t102466, Value((num(a2_46899) * num(dt_46846)))); }))); set(o_46883, NM(141), Value(t102467), SITE(68479)); t102467; });
if (truthy(({ const Value t102475 = ({ const Value t102474 = ({ const Value t102473 = ({ const Value t102470 = ({ const bool t102469 = ({ Value t102468 = get(o_46883, NM(1900), SITE(68480)); !equal(t102468, ({ 0.0; undefined; })); }); !t102469 ? Value(t102469) : get(o_46883, NM(45), SITE(68481)); }); !truthy(t102470) ? t102470 : Value(less(get(o_46883, NM(141), SITE(68482)), Value(0.7), 0)); }); !truthy(t102473) ? t102473 : Value((std::fabs(({ Value t102472 = get(o_46883, NM(1900), SITE(68483)); (num(t102472) - num((less(get(o_46883, NM(85), SITE(68487)), Value(0.0), 1) ? get(o_46883, NM(6), SITE(68484)) : ({ Value t102471 = get(o_46883, NM(6), SITE(68485)); add(t102471, get(q2_46886, NM(191), SITE(68486))); })))); })) > 0.06)); }); !truthy(t102474) ? t102474 : Value(less(lead_46892, Value(2.2), 1)); }); !truthy(t102475) ? t102475 : Value((bar3_46900 > 6.0)); }))) {
(void)({ const double t102477 = ({ Value t102476 = get(o_46883, NM(141), SITE(68488)); Jmax(num(t102476), Jmin(0.7, num(add(v0_46902, Value((1.5 * num(dt_46846))))))); }); set(o_46883, NM(141), Value(t102477), SITE(68489)); t102477; });
}
if (truthy(({ const bool t102481 = ({ Value t102478 = a2_46899; less(t102478, Value((truthy(get(o_46883, NM(562), SITE(68490))) ? (-0.6) : (-0.8))), 0); }); t102481 ? Value(t102481) : ({ const bool t102480 = less(get(o_46883, NM(141), SITE(68491)), Value(0.4), 0); !t102480 ? Value(t102480) : ({ const bool t102479 = less(lead_46892, Value(9.0), 0); t102479 ? Value(t102479) : get(o_46883, NM(1419), SITE(68492)); }); }); }))) {
{
(void)({ const Value t102483 = (less(get(o_46883, NM(141), SITE(68493)), Value(0.4), 0) ? Value(0.5) : ({ const Value t102482[] = {Value((0.35 + (((-num(a2_46899)) - 0.6) * 0.11))), Value(0.35), Value(1.0)}; call(G.clamp_25, undefined, t102482, uint32_t(3)); })); set(o_46883, NM(510), t102483, SITE(68494)); t102483; });
(void)({ const double t102484 = 0.35; set(o_46883, NM(474), Value(t102484), SITE(68495)); t102484; });
}
} else {
if ((({ const Value t102485 = o_46883; const Value t102487 = get(t102485, NM(474), SITE(68496)); const double t102488 = (num(t102487) - num(dt_46846)); set(t102485, NM(474), Value(t102488), SITE(68497)); t102488; }) <= 0.0)) {
(void)({ const double t102489 = 0.0; set(o_46883, NM(510), Value(t102489), SITE(68498)); t102489; });
}
}
double ds_46903 = (({ Value t102490 = get(o_46883, NM(141), SITE(68499)); (num(t102490) * num(get(o_46883, NM(85), SITE(68500)))); }) * num(dt_46846));
if (equal(whoLead_46894, self)) {
{
if ((((gap3_46896 < 0.6) && (gap3_46896 > (-3.0))) && (std::fabs(({ double t102491 = Jmax(0.0, num(get(self, NM(892), SITE(68501)))); (t102491 - num(get(o_46883, NM(6), SITE(68502)))); })) < 0.47))) {
(void)(ds_46903 = ({ double t102492 = ds_46903; Jmin(t102492, Jmax((gap3_46896 - 0.6), ((num(v_46848) - 2.5) * num(dt_46846)))); }));
}
}
} else {
if ((((less(lead_46892, Value(0.8), 0) && less(lead_46892, Value((-2.5)), 1)) && !truthy(get(o_46883, NM(478), SITE(68503)))) && (std::fabs(({ Value t102493 = get(whoLead_46894, NM(6), SITE(68504)); (num(t102493) - num(get(o_46883, NM(6), SITE(68505)))); })) < 0.5))) {
{
double m__46939 = Jmax(0.0, ({ double t102494 = (num(lv_46893) * num(dt_46846)); (t102494 + ((num(lead_46892) - 0.8) * 0.2)); }));
if ((std::fabs(ds_46903) > m__46939)) {
{
(void)(ds_46903 = (m__46939 * num(get(o_46883, NM(85), SITE(68506)))));
(void)({ const double t102498 = ({ Value t102497 = get(o_46883, NM(141), SITE(68507)); Jmin(num(t102497), ({ Value t102496 = lv_46893; Jmax(num(t102496), ({ Value t102495 = get(o_46883, NM(141), SITE(68508)); (num(t102495) - (9.0 * num(dt_46846))); })); })); }); set(o_46883, NM(141), Value(t102498), SITE(68509)); t102498; });
}
}
}
}
}
(void)({ const Value t102499 = o_46883; const Value t102501 = get(t102499, NM(81), SITE(68510)); const Value t102502 = add(t102501, Value(ds_46903)); set(t102499, NM(81), t102502, SITE(68511)); t102502; });
(void)({ const Value t102503 = o_46883; const Value t102505 = get(t102503, NM(516), SITE(68512)); const Value t102506 = add(t102505, Value(({ double t102507 = ds_46903; (t102507 * num(get(o_46883, NM(85), SITE(68513)))); }))); set(t102503, NM(516), t102506, SITE(68514)); t102506; });
(void)({ const Value t102508 = self; ({ const Value t102509[] = {o_46883, dt_46846, s2_46847, v_46848, made(SHAPE(1225), {want2_46890, lead_46892, lv_46893, Value(odd3_46895), Value(gap3_46896), Value(idler_46859), Value(inLane2_46863), hold4_46860, Value(me_46861), Value(m3_46889), q2_46886, N8_46888})}; invoke(t102508, NM(374), SITE(68515), t102509, uint32_t(5)); }); });
bool dodge_46904 = ((less(get(o_46883, NM(85), SITE(68516)), Value(0.0), 0) && less(get(q2_46886, NM(86), SITE(68517)), Value(1.5), 0)) && ((((less(get(self, NM(892), SITE(68518)), Value(0.3), 1) && less(N1_46866, Value(2.0), 0)) || (equal(get(self, NM(1432), SITE(68519)), Value(1.0)) && less(N1_46866, Value(2.0), 0))) && ({ Value t102511 = get(o_46883, NM(81), SITE(68520)); less(t102511, Value((({ double t102510 = (num(s2_46847) - me_46861); (t102510 - (num(get(o_46883, NM(11), SITE(68521))) / 2.0)); }) - 4.0)), 1); })) && ({ double t102512 = (num(get(o_46883, NM(81), SITE(68522))) - num(s2_46847)); (t102512 < (90.0 + (num(add(Value(Jmax(0.0, num(v_46848))), get(o_46883, NM(141), SITE(68523)))) * 3.0))); })));
(void)({ const double t102513 = Jmax(0.0, (num(get(o_46883, NM(180), SITE(68524))) - num(dt_46846))); set(o_46883, NM(180), Value(t102513), SITE(68525)); t102513; });
(void)({ const double t102520 = ({ Value t102519 = get(o_46883, NM(180), SITE(68526)); Jmax(num(t102519), (truthy(({ const bool t102518 = (dodge_46904 && less(get(o_46883, NM(81), SITE(68527)), s2_46847, 1)); !t102518 ? Value(t102518) : ({ const Value t102514 = self; ({ const Value t102515[] = {o_46883, Value(({ double t102517 = ({ double t102516 = ((num(get(o_46883, NM(81), SITE(68528))) - num(s2_46847)) - me_46861); (t102516 - (num(get(o_46883, NM(11), SITE(68529))) / 2.0)); }); (t102517 / Jmax(2.0, num(add(Value(Jmax(0.0, num(v_46848))), get(o_46883, NM(141), SITE(68530)))))); }))}; invoke(t102514, NM(2558), SITE(68531), t102515, uint32_t(2)); }); }); })) ? 0.4 : 0.0)); }); set(o_46883, NM(543), Value(t102520), SITE(68532)); t102520; });
bool wide3_46905 = (((((idler_46859 && !odd3_46895) && less(get(o_46883, NM(85), SITE(68533)), Value(0.0), 1)) && equal(get(o_46883, NM(493), SITE(68534)), Value(0.0))) && (gap3_46896 > ((-num(get(o_46883, NM(11), SITE(68535)))) - 8.0))) && (gap3_46896 < (m3_46889 ? 130.0 : 90.0)));
if (((less(get(o_46883, NM(2096), SITE(68536)), Value(0.0), 1) && equal(get(o_46883, NM(493), SITE(68537)), Value(1.0))) && less(get(o_46883, NM(6), SITE(68538)), Value(0.3), 0))) {
{
(void)({ const double t102521 = 0.0; set(o_46883, NM(493), Value(t102521), SITE(68539)); t102521; });
(void)({ const double t102522 = 0.0; set(o_46883, NM(2561), Value(t102522), SITE(68540)); t102522; });
}
}
if ((((((wide3_46905 && m3_46889) && !truthy(get(o_46883, NM(478), SITE(68541)))) && less(lead_46892, Value(20.0), 1)) && less(get(({ const Value t102523 = self; ({ const Value t102524[] = {o_46883, Value(1.0), G.F2_651}; invoke(t102523, NM(351), SITE(68542), t102524, uint32_t(3)); }); }), NM(330), SITE(68543)), Value(15.0), 1)) && ({ Value t102529 = get(G.F2_651, NM(508), SITE(68544)); less(t102529, Value((20.0 + (({ Value t102528 = get(G.F2_651, NM(2594), SITE(68549)); less(t102528, get(o_46883, NM(141), SITE(68550)), 1); }) ? ({ double t102527 = (({ Value t102525 = get(G.F2_651, NM(2594), SITE(68545)); (num(t102525) - num(get(o_46883, NM(141), SITE(68546)))); }) * 1.4); (t102527 + (Jpow(({ Value t102526 = get(G.F2_651, NM(2594), SITE(68547)); (num(t102526) - num(get(o_46883, NM(141), SITE(68548)))); }), 2.0) / 3.6)); }) : 0.0))), 1); }))) {
{
(void)({ const double t102530 = 1.0; set(o_46883, NM(493), Value(t102530), SITE(68551)); t102530; });
(void)({ const double t102531 = 0.0; set(o_46883, NM(2561), Value(t102531), SITE(68552)); t102531; });
}
}
if ((((((m3_46889 && less(get(o_46883, NM(85), SITE(68553)), Value(0.0), 1)) && ({ Value t102532 = get(o_46883, NM(493), SITE(68554)); less(t102532, Value((num(get(o_46883, NM(6), SITE(68555))) - 0.35)), 0); })) && inLane2_46863) && less(s2_46847, get(o_46883, NM(81), SITE(68556)), 0)) && (std::fabs(({ Value t102533 = get(self, NM(892), SITE(68557)); (num(t102533) - num(get(o_46883, NM(493), SITE(68558)))); })) < 0.7))) {
{
double g_46940 = ({ double t102535 = (num(get(o_46883, NM(81), SITE(68559))) - num(s2_46847)); (t102535 - (num(({ Value t102534 = get(o_46883, NM(11), SITE(68560)); add(t102534, get(self, NM(11), SITE(68561))); })) / 2.0)); }); double dv2_46941 = (num(v_46848) - num(get(o_46883, NM(141), SITE(68562))));
if ((g_46940 < (3.0 + (Jmax(0.0, dv2_46941) * 1.9)))) {
{
(void)({ const double t102537 = ({ double t102536 = (num(N8_46888) - 1.0); Jmin(t102536, std::ceil((num(get(o_46883, NM(6), SITE(68563))) - 0.3))); }); set(o_46883, NM(493), Value(t102537), SITE(68564)); t102537; });
(void)({ const double t102538 = 0.0; set(o_46883, NM(2561), Value(t102538), SITE(68565)); t102538; });
(void)({ const double t102539 = 1.2; set(o_46883, NM(787), Value(t102539), SITE(68566)); t102539; });
}
}
}
}
bool slip3_46906 = ({ Value t102540 = get(o_46883, NM(1900), SITE(68567)); !equal(t102540, ({ 0.0; undefined; })); }); Value base9_46907 = ({ const Value t102541 = self; ({ const Value t102542[] = {o_46883, get(o_46883, NM(493), SITE(68568)), q2_46886}; invoke(t102541, NM(420), SITE(68569), t102542, uint32_t(3)); }); }); Value stays_46908 = ({ const bool t102546 = ((!slip3_46906 && !odd3_46895) && less((less(get(o_46883, NM(85), SITE(68573)), Value(0.0), 1) ? get(o_46883, NM(6), SITE(68570)) : ({ Value t102543 = get(o_46883, NM(6), SITE(68571)); add(t102543, get(q2_46886, NM(191), SITE(68572))); })), Value((-0.25)), 0)); !t102546 ? Value(t102546) : ({ const Value t102544 = l_46862; ({ const Value t102545[] = {Value(function(w7029, "", 1, {o_46883, q2_46886}, 2))}; invoke(t102544, NM(8), SITE(68574), t102545, uint32_t(1)); }); }); }); Value side7_46909 = (truthy(stays_46908) ? get(o_46883, NM(6), SITE(68575)) : (slip3_46906 ? (less(get(o_46883, NM(85), SITE(68579)), Value(0.0), 1) ? get(o_46883, NM(1900), SITE(68576)) : Value(({ Value t102547 = get(o_46883, NM(1900), SITE(68577)); (num(t102547) - num(get(q2_46886, NM(191), SITE(68578)))); }))) : (less(get(o_46883, NM(85), SITE(68591)), Value(0.0), 0) ? ((dodge_46904 && !equal(get(o_46883, NM(107), SITE(68581)), TX(1826))) ? Value((num(base9_46907) - Jmin(0.24, (Jmax(0.0, ({ Value t102549 = add(Value(1.9), get(q2_46886, NM(305), SITE(68580))); (num(t102549) - num(({ const Value t102548[] = {o_46883}; call(G.halfOf_635, undefined, t102548, uint32_t(1)); }))); })) / 3.7)))) : base9_46907) : ((less(get(o_46883, NM(2096), SITE(68589)), Value(0.0), 1) && equal(get(o_46883, NM(493), SITE(68590)), Value(0.0))) ? Value((less(get(q2_46886, NM(1127), SITE(68582)), Value(1.5), 1) ? (-0.78) : (-0.55))) : (((wide3_46905 && !m3_46889) || (((less(base9_46907, Value(0.0), 0) && less(get(self, NM(892), SITE(68587)), Value((-0.2)), 0)) && (gap3_46896 > ((-num(get(o_46883, NM(11), SITE(68588)))) - 12.0))) && (gap3_46896 < 70.0))) ? Value((truthy(({ const Value t102550 = self; ({ const Value t102551[] = {o_46883}; invoke(t102550, NM(445), SITE(68584), t102551, uint32_t(1)); }); })) ? (0.35 + (0.1 * Jmin(0.0, num(get(q2_46886, NM(1128), SITE(68583)))))) : 0.1)) : ((less(get(o_46883, NM(2513), SITE(68585)), Value(0.0), 1) && equal(get(o_46883, NM(493), SITE(68586)), Value(0.0))) ? Value((-0.3)) : base9_46907)))))); Value to_46910 = ({ const Value t102555 = (less(side7_46909, Value((num(base9_46907) - (equal(get(o_46883, NM(107), SITE(68595)), TX(1826)) ? 0.05 : 0.2))), 0) ? Value(Jmax(num(side7_46909), Jmin(num(base9_46907), ({ Value t102554 = ({ const Value t102552 = self; ({ const Value t102553[] = {o_46883}; invoke(t102552, NM(392), SITE(68592), t102553, uint32_t(1)); }); }); (num(t102554) - num((less(get(o_46883, NM(85), SITE(68594)), Value(0.0), 1) ? Value(0.0) : get(q2_46886, NM(191), SITE(68593))))); })))) : side7_46909); set(o_46883, NM(479), t102555, SITE(68596)); t102555; }); Value rate_46911 = ((({ Value t102560 = get(o_46883, NM(2546), SITE(68609)); !equal(t102560, ({ 0.0; undefined; })); }) && slip3_46906) ? ({ const Value t102556 = get(get(self, NM(522), SITE(68597)), NM(616), SITE(68598)); ({ const Value t102557[] = {o_46883}; invoke(t102556, NM(1552), SITE(68599), t102557, uint32_t(1)); }); }) : Value((slip3_46906 ? ({ double t102558 = (truthy(get(o_46883, NM(991), SITE(68600))) ? 1.25 : 0.8); Jmin(t102558, (truthy(get(o_46883, NM(991), SITE(68603))) ? (0.1 + (num(get(o_46883, NM(141), SITE(68601))) * 0.14)) : (0.32 + (num(get(o_46883, NM(141), SITE(68602))) * 0.1)))); }) : ({ double t102559 = (odd3_46895 ? 1.3 : (less(get(o_46883, NM(2096), SITE(68605)), Value(0.0), 1) ? 1.1 : (truthy(get(o_46883, NM(2535), SITE(68604))) ? 0.85 : 0.7))); Jmin(t102559, ((dodge_46904 && less(get(o_46883, NM(141), SITE(68608)), Value(0.05), 1)) ? Jmax(0.3, (0.05 + (num(get(o_46883, NM(141), SITE(68606))) * 0.14))) : (0.05 + (num(get(o_46883, NM(141), SITE(68607))) * 0.14)))); })))); double turn4_46912 = (((((!slip3_46906 && !dodge_46904) && (less(get(o_46883, NM(85), SITE(68611)), Value(0.0), 1) || m3_46889)) && !((less(get(o_46883, NM(6), SITE(68612)), Value((-0.12)), 0) && less(get(o_46883, NM(85), SITE(68613)), Value(0.0), 1)) && less(to_46910, get(o_46883, NM(6), SITE(68614)), 1))) && (std::fabs((num(to_46910) - num(get(o_46883, NM(6), SITE(68615))))) > 0.1)) ? (less(to_46910, get(o_46883, NM(6), SITE(68610)), 1) ? (-1.0) : 1.0) : 0.0);
if (!slip3_46906) {
(void)({ const bool t102561 = false; set(o_46883, NM(45), Value(t102561), SITE(68616)); t102561; });
}
(void)({ const Value t102563 = (truthy(({ const double t102562 = turn4_46912; !truthy(t102562) ? Value(t102562) : Value(equal(Value(turn4_46912), get(o_46883, NM(353), SITE(68618)))); })) ? add(get(o_46883, NM(2568), SITE(68617)), dt_46846) : Value(0.0)); set(o_46883, NM(2568), t102563, SITE(68619)); t102563; });
(void)({ const double t102568 = (truthy(({ const Value t102567 = ({ const Value t102566 = ({ const double t102564 = turn4_46912; !truthy(t102564) ? Value(t102564) : Value(!equal(Value(turn4_46912), get(o_46883, NM(353), SITE(68620)))); }); !truthy(t102566) ? t102566 : Value((std::fabs(num(({ const Value t102565 = get(o_46883, NM(2597), SITE(68621)); truthy(t102565) ? t102565 : Value(0.0); }))) > 0.03)); }); !truthy(t102567) ? t102567 : Value(!less(get(o_46883, NM(2096), SITE(68622)), Value(0.0), 1)); })) ? 0.0 : turn4_46912); set(o_46883, NM(353), Value(t102568), SITE(68623)); t102568; });
if (truthy(({ const Value t102575 = ({ const Value t102574 = ({ const Value t102573 = ({ const Value t102572 = ({ const Value t102571 = ({ const Value t102570 = ({ const double t102569 = turn4_46912; !truthy(t102569) ? Value(t102569) : Value(less(get(o_46883, NM(2568), SITE(68624)), Value(1.0), 0)); }); !truthy(t102570) ? t102570 : Value(less(get(o_46883, NM(85), SITE(68625)), Value(0.0), 1)); }); !truthy(t102571) ? t102571 : Value((m3_46889 || (turn4_46912 > 0.0))); }); !truthy(t102572) ? t102572 : Value(!odd3_46895); }); !truthy(t102573) ? t102573 : Value(!truthy(get(o_46883, NM(478), SITE(68626)))); }); !truthy(t102574) ? t102574 : Value((std::fabs((num(to_46910) - num(get(o_46883, NM(6), SITE(68627))))) > 0.6)); }); !truthy(t102575) ? t102575 : Value((std::fabs((num(to_46910) - num(get(o_46883, NM(493), SITE(68628))))) < 0.1)); }))) {
{
Value B8_46944 = ({ const Value t102576 = self; ({ const Value t102577[] = {o_46883, to_46910, G.F2_651}; invoke(t102576, NM(351), SITE(68629), t102577, uint32_t(3)); }); });
if ((({ Value t102579 = get(B8_46944, NM(508), SITE(68630)); less(t102579, Value((2.0 + (Jmax(0.0, ({ Value t102578 = get(B8_46944, NM(2594), SITE(68631)); (num(t102578) - num(get(o_46883, NM(141), SITE(68632)))); })) * 2.4))), 0); }) || less(get(B8_46944, NM(330), SITE(68633)), Value(1.0), 0))) {
{
(void)({ const double t102581 = Jmax(0.0, ({ double t102580 = (num(N8_46888) - 1.0); Jmin(t102580, Jround(num(get(o_46883, NM(6), SITE(68634))))); })); set(o_46883, NM(493), Value(t102581), SITE(68635)); t102581; });
(void)({ const double t102582 = 0.0; set(o_46883, NM(2561), Value(t102582), SITE(68636)); t102582; });
(void)({ const double t102583 = 0.0; set(o_46883, NM(2568), Value(t102583), SITE(68637)); t102583; });
}
}
}
}
Value at0_46913 = get(o_46883, NM(6), SITE(68638));
if (less(get(o_46883, NM(787), SITE(68639)), Value(0.0), 1)) {
(void)({ const Value t102584 = o_46883; const Value t102586 = get(t102584, NM(787), SITE(68640)); const double t102587 = (num(t102586) - num(dt_46846)); set(t102584, NM(787), Value(t102587), SITE(68641)); t102587; });
}
(void)({ const Value t102588 = self; ({ const Value t102589[] = {o_46883, to_46910, Value((truthy(({ const Value t102592 = ({ const Value t102591 = ({ const bool t102590 = (((((!truthy(turn4_46912) || less(get(o_46883, NM(787), SITE(68642)), Value(0.0), 1)) || (less(to_46910, Value(0.2), 1) && less(to_46910, Value(0.4), 0))) || less(get(o_46883, NM(2568), SITE(68643)), Value(1.0), 3)) || less(get(o_46883, NM(2096), SITE(68644)), Value(0.0), 1)) || odd3_46895); t102590 ? Value(t102590) : get(o_46883, NM(547), SITE(68645)); }); truthy(t102591) ? t102591 : get(o_46883, NM(2512), SITE(68646)); }); truthy(t102592) ? t102592 : Value(equal(get(o_46883, NM(107), SITE(68647)), TX(1826))); })) ? 1.0 : 0.0)), dt_46846, rate_46911, (truthy(({ const bool t102595 = slip3_46906; !t102595 ? Value(t102595) : ({ const bool t102594 = ({ Value t102593 = get(o_46883, NM(2546), SITE(68650)); !equal(t102593, ({ 0.0; undefined; })); }); t102594 ? Value(t102594) : get(o_46883, NM(991), SITE(68651)); }); })) ? Value(2.0) : Value(((((slip3_46906 || dodge_46904) || odd3_46895) || less(get(o_46883, NM(2096), SITE(68648)), Value(0.0), 1)) || less(get(o_46883, NM(787), SITE(68649)), Value(0.0), 1))))}; invoke(t102588, NM(2606), SITE(68652), t102589, uint32_t(6)); }); });
if (!equal(get(o_46883, NM(6), SITE(68653)), at0_46913)) {
{
for (Walk t102596(l_46862); t102596.next();) { Value q3_46945 = t102596.now();
if ((((!equal(q3_46945, o_46883) && ({ Value t102597 = get(q3_46945, NM(85), SITE(68654)); equal(t102597, get(o_46883, NM(85), SITE(68655))); })) && !truthy(get(q3_46945, NM(497), SITE(68656)))) && ({ double t102600 = std::fabs(({ Value t102598 = get(q3_46945, NM(81), SITE(68657)); (num(t102598) - num(get(o_46883, NM(81), SITE(68658)))); })); (t102600 < ((num(({ Value t102599 = get(q3_46945, NM(11), SITE(68659)); add(t102599, get(o_46883, NM(11), SITE(68660))); })) / 2.0) + 0.4)); }))) {
{
double n3_46946 = std::fabs(({ Value t102601 = get(o_46883, NM(6), SITE(68661)); (num(t102601) - num(get(q3_46945, NM(6), SITE(68662)))); }));
if (((n3_46946 < Jmax(0.5, (num(add(({ Value t102604 = ({ const Value t102602[] = {o_46883}; call(G.halfOf_635, undefined, t102602, uint32_t(1)); }); add(t102604, ({ const Value t102603[] = {q3_46945}; call(G.halfOf_635, undefined, t102603, uint32_t(1)); })); }), Value(0.05))) / 3.7))) && (n3_46946 < std::fabs((num(at0_46913) - num(get(q3_46945, NM(6), SITE(68663)))))))) {
{
(void)({ const Value t102605 = at0_46913; set(o_46883, NM(6), t102605, SITE(68664)); t102605; });
(void)({ const double t102606 = 0.0; set(o_46883, NM(2597), Value(t102606), SITE(68665)); t102606; });
break;
}
}
}
}
}
}
}
if (less(dt_46846, Value(0.0), 1)) {
(void)({ const Value t102612 = ({ Value t102611 = ({ const Value t102607 = get(o_46883, NM(1197), SITE(68666)); truthy(t102607) ? t102607 : Value(0.0); }); add(t102611, Value(({ double t102610 = ({ double t102609 = (((num(get(o_46883, NM(6), SITE(68667))) - num(at0_46913)) / num(dt_46846)) * 3.7); (t102609 - num(({ const Value t102608 = get(o_46883, NM(1197), SITE(68668)); truthy(t102608) ? t102608 : Value(0.0); }))); }); (t102610 * Jmin(1.0, (num(dt_46846) * 8.0))); }))); }); set(o_46883, NM(1197), t102612, SITE(68669)); t102612; });
}
(void)({ const Value t102613 = (((slip3_46906 && less(get(o_46883, NM(1900), SITE(68673)), Value((-0.4)), 0)) && !truthy(get(o_46883, NM(45), SITE(68674)))) ? TX(6175) : (less(get(o_46883, NM(2096), SITE(68672)), Value(0.0), 1) ? TX(6176) : (((((dodge_46904 || slip3_46906) || less(get(o_46883, NM(2513), SITE(68671)), Value(0.0), 1)) || (less(to_46910, Value(0.2), 1) && less(to_46910, Value(0.4), 0))) || (less(base9_46907, Value(0.0), 0) && less(to_46910, base9_46907, 1))) ? TX(6177) : (truthy(get(o_46883, NM(493), SITE(68670))) ? TX(6178) : TX(26))))); set(o_46883, NM(1922), t102613, SITE(68675)); t102613; });
}
} }
(void)({ const double t102615 = Jmax(0.0, (num(({ const Value t102614 = get(self, NM(886), SITE(68676)); truthy(t102614) ? t102614 : Value(0.0); })) - num(dt_46846))); set(self, NM(886), Value(t102615), SITE(68677)); t102615; });
(void)({ const double t102617 = Jmax(0.0, (num(({ const Value t102616 = get(self, NM(882), SITE(68678)); truthy(t102616) ? t102616 : Value(0.0); })) - num(dt_46846))); set(self, NM(882), Value(t102617), SITE(68679)); t102617; });
if (!truthy(calm2_46855)) {
(void)({ const Value t102618 = get(self, NM(1296), SITE(68680)); ({ const Value t102619[] = {dt_46846, s2_46847, v_46848, here3_46849, made(SHAPE(1226), {get(st4_46854, NM(820), SITE(68681)), get(st4_46854, NM(1367), SITE(68682)), Value(idler_46859)})}; invoke(t102618, NM(370), SITE(68683), t102619, uint32_t(5)); }); });
}
(void)({ const Value t102622 = ({ const Value t102620 = self; ({ const Value t102621[] = {s2_46847, v_46848, st4_46854, (multi_46867 ? N1_46866 : Value(1.0))}; invoke(t102620, NM(2169), SITE(68684), t102621, uint32_t(4)); }); }); set(self, NM(1432), t102622, SITE(68685)); t102622; });
if (((less(get(self, NM(892), SITE(68686)), Value(1.2), 1) && less(get(self, NM(1432), SITE(68687)), Value(1.5), 0)) && !truthy(get(get(self, NM(522), SITE(68688)), NM(171), SITE(68689))))) {
{
for (Walk t102623(l_46862); t102623.next();) { Value q2_46947 = t102623.now();
if ((((less(get(q2_46947, NM(85), SITE(68690)), Value(0.0), 1) && !truthy(get(q2_46947, NM(497), SITE(68691)))) && less(get(q2_46947, NM(6), SITE(68692)), Value(0.45), 1)) && less(get(q2_46947, NM(6), SITE(68693)), Value(1.55), 0))) {
{
double d_46948 = (num(get(q2_46947, NM(81), SITE(68694))) - num(s2_46847)); double g_46949 = (std::fabs(d_46948) - (num(({ Value t102624 = get(q2_46947, NM(11), SITE(68695)); add(t102624, get(self, NM(11), SITE(68696))); })) / 2.0)); double dv2_46950 = ((d_46948 > 0.0) ? (num(v_46848) - num(get(q2_46947, NM(141), SITE(68697)))) : (num(get(q2_46947, NM(141), SITE(68698))) - num(v_46848)));
if ((g_46949 < (3.0 + (Jmax(0.0, dv2_46950) * 1.6)))) {
{
(void)({ const double t102625 = 2.0; set(self, NM(1432), Value(t102625), SITE(68699)); t102625; });
break;
}
}
}
}
}
}
}
(void)({ const Value t102626 = get(self, NM(802), SITE(68700)); ({ const Value t102627[] = {dt_46846, s2_46847, v_46848, cross3_46865, (multi_46867 ? N1_46866 : Value(1.0)), st4_46854, here3_46849}; invoke(t102626, NM(370), SITE(68701), t102627, uint32_t(7)); }); });
Value F6_46869 = (truthy(({ const Value t102631 = get(get(self, NM(522), SITE(68704)), NM(171), SITE(68705)); !truthy(t102631) ? t102631 : Value(less(({ Value t102629; t102629 = ({ const Value t102630 = get(get(self, NM(802), SITE(68706)), NM(2543), SITE(68707)); if (t102630.none()) goto L102628; get(t102630, NM(6), SITE(68708)); }); L102628: t102629; }), Value(0.0), 0)); })) ? null : get(get(self, NM(802), SITE(68702)), NM(2543), SITE(68703)));
Value want_46870 = get(self, NM(1432), SITE(68709));
if (truthy(F6_46869)) {
(void)(want_46870 = ((less(get(F6_46869, NM(6), SITE(68715)), Value(0.0), 0) || equal(get(F6_46869, NM(6), SITE(68716)), Value(0.0))) ? get(F6_46869, NM(6), SITE(68710)) : ((less(get(self, NM(1432), SITE(68713)), Value(0.3), 1) || less(get(self, NM(892), SITE(68714)), Value(0.3), 1)) ? get(F6_46869, NM(6), SITE(68711)) : get(self, NM(1432), SITE(68712)))));
}
if (truthy(({ const Value t102632 = F6_46869; !truthy(t102632) ? t102632 : Value(less(get(F6_46869, NM(6), SITE(68717)), Value(0.0), 3)); }))) {
(void)({ const Value t102633 = want_46870; set(self, NM(1432), t102633, SITE(68718)); t102633; });
}
{
Value fast_46951 = ({ const Value t102637 = ({ Value t102635; t102635 = ({ const Value t102636 = F6_46869; if (t102636.none()) goto L102634; get(t102636, NM(991), SITE(68719)); }); L102634: t102635; }); truthy(t102637) ? t102637 : get(self, NM(916), SITE(68720)); }); double top2_46952 = Jmin((truthy(fast_46951) ? 1.55 : 0.95), (std::fabs(num(v_46848)) * 0.11)); double acc_46953 = ((less(want_46870, Value((-0.9)), 0) && (std::fabs(num(v_46848)) < 9.0)) ? 5.0 : (truthy(fast_46951) ? 2.6 : 1.05)); double d_46954 = ({ Value t102638 = want_46870; (num(t102638) - num(get(self, NM(892), SITE(68721)))); }); Value u_46955 = ({ const Value t102639[] = {Value((Jsign(d_46954) * Jmin((4.5 * std::fabs(d_46954)), std::sqrt(((1.7 * acc_46953) * std::fabs(d_46954)))))), Value((-top2_46952)), Value(top2_46952)}; call(G.clamp_25, undefined, t102639, uint32_t(3)); }); Value was_46956 = get(self, NM(1431), SITE(68722));
{
double a2_46957 = (((std::fabs(num(u_46955)) < std::fabs(num(get(self, NM(1431), SITE(68723))))) || ((num(u_46955) * num(get(self, NM(1431), SITE(68724)))) < 0.0)) ? Jmax(acc_46953, 2.2) : acc_46953);
(void)({ const Value t102640 = self; const Value t102642 = get(t102640, NM(1431), SITE(68725)); const Value t102643 = add(t102642, ({ const Value t102644[] = {Value((num(u_46955) - num(get(self, NM(1431), SITE(68726))))), Value(((-a2_46957) * num(dt_46846))), Value((a2_46957 * num(dt_46846)))}; call(G.clamp_25, undefined, t102644, uint32_t(3)); })); set(t102640, NM(1431), t102643, SITE(68727)); t102643; });
}
if ((std::fabs(num(get(self, NM(1431), SITE(68728)))) > top2_46952)) {
(void)({ const double t102645 = (Jsign(num(get(self, NM(1431), SITE(68729)))) * top2_46952); set(self, NM(1431), Value(t102645), SITE(68730)); t102645; });
}
(void)({ const Value t102646 = self; const Value t102648 = get(t102646, NM(892), SITE(68731)); const Value t102649 = add(t102648, Value((num(get(self, NM(1431), SITE(68732))) * num(dt_46846)))); set(t102646, NM(892), t102649, SITE(68733)); t102649; });
if (((std::fabs(({ Value t102650 = want_46870; (num(t102650) - num(get(self, NM(892), SITE(68734)))); })) < 0.004) && (std::fabs(num(get(self, NM(1431), SITE(68735)))) < 0.03))) {
{
(void)({ const Value t102651 = want_46870; set(self, NM(892), t102651, SITE(68736)); t102651; });
(void)({ const double t102652 = 0.0; set(self, NM(1431), Value(t102652), SITE(68737)); t102652; });
}
}
(void)({ const Value t102653 = self; const Value t102655 = get(t102653, NM(2591), SITE(68738)); const Value t102656 = add(t102655, Value(({ double t102658 = ({ double t102657 = (less(dt_46846, Value(0.0), 1) ? (((num(get(self, NM(1431), SITE(68739))) - num(was_46956)) / num(dt_46846)) * 3.7) : 0.0); (t102657 - num(get(self, NM(2591), SITE(68740)))); }); (t102658 * Jmin(1.0, (num(dt_46846) * 9.0))); }))); set(t102653, NM(2591), t102656, SITE(68741)); t102656; });
}
(void)({ const Value t102659 = self; ({ const Value t102660[] = {s2_46847, v_46848}; invoke(t102659, NM(149), SITE(68742), t102660, uint32_t(2)); }); });
return undefined;
}
// under 21712
Value w7085(const Call& c) { Globals& G = *now_; (void)c;     Value t_47116 = c[0]; 
return made(SHAPE(1243), {Value(0.14), Value(((-num(G.PI3_673)) / 2.0)), Value(1.0), listed({Value(0.46), Value((0.1 + (0.06 * num(({ const Value t103023[] = {Value((num(t_47116) * 5.0))}; call(G.sin2_668, undefined, t103023, uint32_t(1)); })))))}), listed({Value(0.42), Value(0.02)}), listed({listed({Value(0.3), Value((-0.6))}), listed({Value(0.06), Value((-0.74))})})});
}
// shoulder 21771
Value w7117(const Call& c) { Globals& G = *now_; (void)c;      
return made(SHAPE(566), {listed({Value(0.08), Value(0.2)}), G.E_682, Value(0.06)});
}
// function 25831
Value w7258(const Call& c) { Globals& G = *now_; (void)c;   const Value i_47626 = c.fn->held_()[0]; const Value X_47619 = c.fn->held_()[1]; const Value R3_47622 = c.fn->held_()[2];  Value d_47627 = c[0]; 
return Value(({ double t103932 = std::fabs(((({ Value t103931 = get(i_47626, NM(81), SITE(69547)); (num(t103931) - num(get(G.STOP_527, NM(127), SITE(69548)))); }) - num(d_47627)) - num(X_47619))); less(Value(t103932), add(R3_47622, Value(8.0)), 0); }));
}
// inside9 26331
Value f7333(Value S37_47845, Value k_47848) { 
return lengthOf(({ const Value t104509 = get(S37_47845, NM(156), SITE(70023)); ({ const Value t104510[] = {Value(function(w7334, "", 1, {k_47848}, 2))}; invoke(t104509, NM(4), SITE(70024), t104510, uint32_t(1)); }); }), SITE(70025));
}
// put 27357
Value w7398(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_48112 = c[0]; Value U2_48113 = c[1]; Value go4_48114 = c[2]; Value v_48115 = c[3]; Value i_48116 = c[4]; Value things20_48117 = c[5]; Value dt_48118 = c[6]; 
double m3_48119 = (less(get(g_48112, NM(821), SITE(71020)), Value(7.0), 1) ? (-0.19) : (-0.05)); Value o_48120 = made(SHAPE(1296), {get(g_48112, NM(81), SITE(71021)), get(g_48112, NM(820), SITE(71022)), get(g_48112, NM(819), SITE(71023)), ({ 0.0; undefined; }), get(g_48112, NM(11), SITE(71024)), ({ const Value t105619[] = {g_48112}; call(G.width_827, undefined, t105619, uint32_t(1)); })});
(void)({ Value t105623 = get(g_48112, NM(11), SITE(71025)); Value t105624 = ({ 0.0; undefined; }); f684(o_48120, U2_48113, go4_48114, v_48115, t105623, t105624, ({ Value t105621; t105621 = ({ const Value t105622 = get(g_48112, NM(335), SITE(71026)); if (t105622.none()) goto L105620; get(t105622, NM(2440), SITE(71027)); }); L105620: t105621; })); });
Value b_48121 = ({ const Value t105625[] = {o_48120, get(i_48116, NM(81), SITE(71028))}; call(G.bodyOf2_841, undefined, t105625, uint32_t(2)); });
for (Walk t105626(things20_48117); t105626.next();) { Value t_48122 = t105626.now();
for (Walk t105627((truthy(get(t_48122, NM(59), SITE(71029))) ? listed({Value(m3_48119), Value((-0.24))}) : listed({Value(0.01), Value((-0.05))}))); t105627.next();) { Value e_48123 = t105627.now();
if ((f683(b_48121, get(t_48122, NM(204), SITE(71030)), e_48123, undefined) && !({ Value t105628 = get(g_48112, NM(204), SITE(71031)); f683(t105628, get(t_48122, NM(204), SITE(71032)), e_48123, undefined); }))) {
{
if (truthy(get(t_48122, NM(100), SITE(71033)))) {
(void)({ Value t105630; t105630 = ({ const Value t105631 = self; const Value t105632 = get(t105631, NM(2096), SITE(71034)); if (t105632.none()) goto L105629; ({ const Value t105633[] = {get(t_48122, NM(100), SITE(71035)), Value((30.0 - num(({ const Value t105634[] = {Value(({ Value t105635 = get(g_48112, NM(81), SITE(71036)); (num(t105635) - num(get(i_48116, NM(81), SITE(71037)))); })), get(g_48112, NM(820), SITE(71038))}; call(G.lat_821, undefined, t105634, uint32_t(2)); })))), dt_48118, Value(true)}; call(t105632, t105631, t105633, uint32_t(4)); }); }); L105629: t105630; });
}
return Value(false);
}
}
}
}
(void)({ const Value t105636 = get(o_48120, NM(81), SITE(71039)); set(g_48112, NM(81), t105636, SITE(71040)); t105636; });
(void)({ const Value t105637 = get(o_48120, NM(818), SITE(71041)); set(g_48112, NM(820), t105637, SITE(71042)); t105637; });
(void)({ const Value t105638 = get(o_48120, NM(819), SITE(71043)); set(g_48112, NM(819), t105638, SITE(71044)); t105638; });
(void)({ const Value t105639 = g_48112; const Value t105641 = get(t105639, NM(516), SITE(71045)); const Value t105642 = add(t105641, go4_48114); set(t105639, NM(516), t105642, SITE(71046)); t105642; });
(void)({ const Value t105643 = b_48121; set(g_48112, NM(204), t105643, SITE(71047)); t105643; });
return Value(true);
}
// function 27879
Value w7433(const Call& c) { (void)c;     Value q2_48241 = c[0]; 
return Value(!truthy(get(q2_48241, NM(825), SITE(71397))));
}
// function 32076
static Sleeper g7493(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_48397 = c[0]; 
Value a2_48398 = ({ const Value t106837 = S37_48397; ({ const Value t106838[] = {TX(665), TX(35)}; invoke(t106837, NM(888), SITE(71947), t106838, uint32_t(2)); }); }); Value b_48399 = ({ const Value t106839 = S37_48397; ({ const Value t106840[] = {TX(665), TX(32)}; invoke(t106839, NM(888), SITE(71948), t106840, uint32_t(2)); }); }); Value d_48400 = ({ const Value t106841 = S37_48397; ({ const Value t106842[] = {({ const Value t106843[] = {S37_48397}; call(G.breed_941, undefined, t106843, uint32_t(1)); }), a2_48398}; invoke(t106841, NM(889), SITE(71949), t106842, uint32_t(2)); }); }); Value e_48401 = ({ const Value t106844 = S37_48397; ({ const Value t106845[] = {({ const Value t106846[] = {S37_48397}; call(G.breed_941, undefined, t106846, uint32_t(1)); }), b_48399}; invoke(t106844, NM(889), SITE(71950), t106845, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t106847 = S37_48397; ({ const Value t106848[] = {({ const Value t106849 = a2_48398; ({ const Value t106850[] = {Value((num(get(S37_48397, NM(0), SITE(71951))) - 1.4)), get(S37_48397, NM(74), SITE(71952))}; invoke(t106849, NM(886), SITE(71953), t106850, uint32_t(2)); }); }), ({ const Value t106851 = b_48399; ({ const Value t106852[] = {add(get(S37_48397, NM(0), SITE(71954)), Value(1.4)), get(S37_48397, NM(74), SITE(71955))}; invoke(t106851, NM(886), SITE(71956), t106852, uint32_t(2)); }); })}; invoke(t106847, NM(232), SITE(71957), t106848, uint32_t(2)); }); })});
(void)({ const bool t106854 = ({ const bool t106853 = true; set(e_48401, NM(891), Value(t106853), SITE(71958)); t106853; }); set(d_48400, NM(891), Value(t106854), SITE(71959)); t106854; });
Value D9_48402 = add(({ const Value t106855 = S37_48397; ({ const Value t106856[] = {d_48400}; invoke(t106855, NM(314), SITE(71960), t106856, uint32_t(1)); }); }), Value(0.08)); Value F6_48403 = add(({ const Value t106857 = S37_48397; ({ const Value t106858[] = {e_48401}; invoke(t106857, NM(314), SITE(71961), t106858, uint32_t(1)); }); }), Value(0.08));
(void)(co_await Each{({ const Value t106859 = S37_48397; ({ const Value t106860[] = {({ const Value t106861 = d_48400; ({ const Value t106862[] = {Value((num(get(S37_48397, NM(0), SITE(71962))) - num(D9_48402))), Value((num(get(S37_48397, NM(74), SITE(71963))) - 0.5))}; invoke(t106861, NM(886), SITE(71964), t106862, uint32_t(2)); }); }), ({ const Value t106863 = e_48401; ({ const Value t106864[] = {add(get(S37_48397, NM(0), SITE(71965)), F6_48403), Value((num(get(S37_48397, NM(74), SITE(71966))) - 0.5))}; invoke(t106863, NM(886), SITE(71967), t106864, uint32_t(2)); }); })}; invoke(t106859, NM(232), SITE(71968), t106860, uint32_t(2)); }); })});
(void)({ const double t106865 = 1.0; set(d_48400, NM(85), Value(t106865), SITE(71969)); t106865; });
(void)({ const double t106866 = (-1.0); set(e_48401, NM(85), Value(t106866), SITE(71970)); t106866; });
(void)({ const double t106868 = ({ const double t106867 = 0.4; set(e_48401, NM(727), Value(t106867), SITE(71971)); t106867; }); set(d_48400, NM(727), Value(t106868), SITE(71972)); t106868; });
(void)({ const Value t106869[] = {S37_48397, d_48400, Value((-22.0))}; call(G.bark_942, undefined, t106869, uint32_t(3)); });
Value q2_48404 = ({ const Value t106870 = S37_48397; ({ const Value t106871[] = {({ const Value t106872[] = {S37_48397, a2_48398, b_48399, ({ const Value t106873 = S37_48397; ({ const Value t106874[] = {Value(9.0), Value(18.0)}; invoke(t106873, NM(86), SITE(71973), t106874, uint32_t(2)); }); })}; call(G.chat_5348, undefined, t106872, uint32_t(4)); })}; invoke(t106870, NM(283), SITE(71974), t106871, uint32_t(1)); }); });
{ double i_48405 = 0.0;
for (; (i_48405 < 3.0); (i_48405 = (i_48405 + 1.0))) {
{
(void)(co_await Each{({ const Value t106876 = S37_48397; ({ const Value t106877[] = {({ const Value t106878 = S37_48397; ({ const Value t106879[] = {Value(1.0), Value(3.0)}; invoke(t106878, NM(86), SITE(71975), t106879, uint32_t(2)); }); })}; invoke(t106876, NM(822), SITE(71976), t106877, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t106880 = S37_48397; ({ const Value t106881[] = {({ const Value t106882 = d_48400; ({ const Value t106883[] = {({ Value t106884 = get(S37_48397, NM(0), SITE(71977)); add(t106884, (truthy(double(i32(i_48405) & i32(1.0))) ? Value((-num(D9_48402))) : D9_48402)); }), Value((num(get(S37_48397, NM(74), SITE(71978))) - 0.5))}; invoke(t106882, NM(886), SITE(71979), t106883, uint32_t(2)); }); }), ({ const Value t106885 = e_48401; ({ const Value t106886[] = {({ Value t106887 = get(S37_48397, NM(0), SITE(71980)); add(t106887, (truthy(double(i32(i_48405) & i32(1.0))) ? F6_48403 : Value((-num(F6_48403))))); }), Value((num(get(S37_48397, NM(74), SITE(71981))) - 0.9))}; invoke(t106885, NM(886), SITE(71982), t106886, uint32_t(2)); }); })}; invoke(t106880, NM(232), SITE(71983), t106881, uint32_t(2)); }); })});
(void)({ const double t106889 = (({ Value t106888 = get(d_48400, NM(0), SITE(71984)); less(t106888, get(e_48401, NM(0), SITE(71985)), 0); }) ? 1.0 : (-1.0)); set(d_48400, NM(85), Value(t106889), SITE(71986)); t106889; });
(void)({ const double t106890 = (-num(get(d_48400, NM(85), SITE(71987)))); set(e_48401, NM(85), Value(t106890), SITE(71988)); t106890; });
}
} }
(void)(co_await Each{({ const Value t106891 = S37_48397; ({ const Value t106892[] = {Value(function(w7494, "", 0, {q2_48404}, 2))}; invoke(t106891, NM(903), SITE(71989), t106892, uint32_t(1)); }); })});
(void)({ const double t106894 = ({ const double t106893 = 0.0; set(e_48401, NM(727), Value(t106893), SITE(71990)); t106893; }); set(d_48400, NM(727), Value(t106894), SITE(71991)); t106894; });
(void)({ const bool t106896 = ({ const bool t106895 = false; set(e_48401, NM(891), Value(t106895), SITE(71992)); t106895; }); set(d_48400, NM(891), Value(t106896), SITE(71993)); t106896; });
(void)(co_await Each{({ const Value t106897 = S37_48397; ({ const Value t106898[] = {({ const Value t106899 = a2_48398; ({ const Value t106900[] = {Value(1.0)}; invoke(t106899, NM(892), SITE(71994), t106900, uint32_t(1)); }); }), ({ const Value t106901 = b_48399; ({ const Value t106902[] = {Value((-1.0))}; invoke(t106901, NM(892), SITE(71995), t106902, uint32_t(1)); }); })}; invoke(t106897, NM(232), SITE(71996), t106898, uint32_t(2)); }); })});
co_return undefined;
}
Value w7493(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7493(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32616
Value w7543(const Call& c) { (void)c;   const Value S37_48523 = c.fn->held_()[0]; const bool walks_48526 = truthy(c.fn->held_()[1]); const Value to_48533 = c.fn->held_()[2];  Value b_48543 = c[0]; Value i_48544 = c[1]; 
return ({ const Value t107953 = Value(function(w7544, "", 0, {S37_48523, i_48544, b_48543, Value(walks_48526), to_48533}, 0)); call(t107953, undefined, nullptr, uint32_t(0)); });
}
// function 32827
Value w7563(const Call& c) { (void)c;   const Value S37_48596 = c.fn->held_()[0];  Value a2_48601 = c[0]; Value i_48602 = c[1]; 
return ({ const Value t108400 = a2_48601; ({ const Value t108401[] = {Value(({ double t108402 = (num(get(S37_48596, NM(0), SITE(73044))) - 1.6); (t108402 + (num(i_48602) * 0.75)); })), ({ Value t108403 = get(S37_48596, NM(74), SITE(73045)); add(t108403, Value((0.05 * double(i32(num(i_48602)) & i32(1.0))))); })}; invoke(t108400, NM(886), SITE(73046), t108401, uint32_t(2)); }); });
}
// function 34311
Value w7671(const Call& c) { (void)c;     Value g_48946 = c[0]; 
return ({ const Value t109608 = get(g_48946, NM(1313), SITE(74125)); !truthy(t109608) ? t109608 : Value(!truthy(get(g_48946, NM(896), SITE(74126)))); });
}
// pace 34325
Value w7674(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value N8_48948 = get(self, NM(907), SITE(74139)); Value H5_48949 = listed({listed({Value(0.0), Value(0.16)}), listed({Value(4.0), Value(0.1)}), listed({Value(6.0), Value(0.36)}), listed({Value(8.0), Value(0.72)}), listed({Value(10.0), Value(0.78)}), listed({Value(12.5), Value(1.0)}), listed({Value(14.5), Value(0.82)}), listed({Value(17.5), Value(0.86)}), listed({Value(20.0), Value(0.55)}), listed({Value(22.0), Value(0.3)}), listed({Value(24.0), Value(0.16)})}); double h4_48950 = Jmod(num(({ const Value t109621 = get(N8_48948, NM(68), SITE(74140)); !t109621.none() ? t109621 : Value(13.0); })), 24.0); Value i_48951 = ({ const Value t109622 = H5_48949; ({ const Value t109623[] = {Value(function(w7675, "", 1, {Value(h4_48950)}, 2))}; invoke(t109622, NM(475), SITE(74141), t109623, uint32_t(1)); }); }); const Value t109624 = listOf(element(H5_48949, (num(i_48951) - 1.0))); Value a2_48952 = element(t109624, 0.0); Value p_48953 = element(t109624, 1.0); const Value t109625 = listOf(element(H5_48949, i_48951)); Value b_48954 = element(t109625, 0.0); Value q2_48955 = element(t109625, 1.0); double c2_48956 = (Jmod((num(({ const Value t109629 = ({ Value t109627; t109627 = ({ const Value t109628 = get(self, NM(897), SITE(74142)); if (t109628.none()) goto L109626; get(t109628, NM(72), SITE(74143)); }); L109626: t109627; }); truthy(t109629) ? t109629 : Value(1.0); })) * 7919.0), 101.0) / 100.0);
return ({ const Value t109630[] = {Value(({ double t109637 = (({ Value t109635 = add(p_48953, Value(({ double t109632 = ({ double t109631 = (num(q2_48955) - num(p_48953)); (t109631 * (h4_48950 - num(a2_48952))); }); (t109632 / (num(b_48954) - num(a2_48952))); }))); (num(t109635) * num(({ const Value t109634 = ({ Value t109633 = made(SHAPE(1332), {Value(0.8), Value(0.85), Value(0.85), Value(1.05), Value(1.05)}); element(t109633, get(N8_48948, NM(62), SITE(74144))); }); truthy(t109634) ? t109634 : Value(1.0); }))); }) * (0.78 + (0.44 * c2_48956))); (t109637 * (truthy(({ const bool t109636 = less(get(N8_48948, NM(69), SITE(74145)), Value(0.3), 1); t109636 ? Value(t109636) : get(N8_48948, NM(201), SITE(74146)); })) ? 0.75 : 1.0)); })), Value(0.08), Value(1.15)}; call(G.clamp5_979, undefined, t109630, uint32_t(3)); });
}
// outside 34600
Value w7740(const Call& c) { (void)c;     Value K_49178 = c[0]; Value a2_49179 = c[1]; 
return Value(((equal(get(get(get(K_49178, NM(90), SITE(74641)), NM(62), SITE(74642)), NM(1), SITE(74643)), TX(40)) && !truthy(get(a2_49179, NM(404), SITE(74644)))) && !truthy(({ Value t110181; t110181 = ({ const Value t110183 = ({ const Value t110182 = get(K_49178, NM(839), SITE(74645)); if (t110182.none()) goto L110180; get(t110182, NM(907), SITE(74646)); }); if (t110183.none()) goto L110180; get(t110183, NM(465), SITE(74647)); }); L110180: t110181; }))));
}
// ease4 37334
Value w7887(const Call& c) { (void)c;     Value v_50089 = c[0]; 
(void)(v_50089 = (less(v_50089, Value(0.0), 0) ? Value(0.0) : (less(v_50089, Value(1.0), 1) ? Value(1.0) : v_50089)));
return Value(({ double t112018 = ({ Value t112017 = v_50089; (num(t112017) * num(v_50089)); }); (t112018 * (3.0 - (2.0 * num(v_50089)))); }));
}
// function 38226
Value w7932(const Call& c) { (void)c;     Value q2_50308 = c[0]; 
return ({ const Value t112433 = q2_50308; invoke(t112433, NM(1025), SITE(76130), nullptr, uint32_t(0)); });
}
// archOf 41249
Value w7961(const Call& c) { Globals& G = *now_; (void)c;     Value i_50420 = c[0]; 
Value m3_50421 = ({ const Value t112645 = Value(toStr(({ const Value t112644 = ({ Value t112642; t112642 = ({ const Value t112643 = element(G.D3_1098, i_50420); if (t112643.none()) goto L112641; get(t112643, NM(892), SITE(76252)); }); L112641: t112642; }); truthy(t112644) ? t112644 : TX(26); }))); ({ const Value t112646[] = {regex(TX(6415), "")}; invoke(t112645, NM(1014), SITE(76253), t112646, uint32_t(1)); }); });
return (truthy(m3_50421) ? made(SHAPE(1365), {Value((num(element(m3_50421, 1.0)) / 100.0)), Value((num(({ const Value t112647 = element(m3_50421, 2.0); truthy(t112647) ? t112647 : Value(0.0); })) / 100.0)), Value((num(({ const Value t112648 = element(m3_50421, 3.0); truthy(t112648) ? t112648 : Value(0.0); })) / 100.0))}) : null);
}
// dice3 42961
Value w7986(const Call& c) { (void)c;     Box* seed2_50470 = box(c[0]); 
return Value(function(w7987, "", 0, {Value(reinterpret_cast<uint64_t>(seed2_50470), 0)}, 2));
}
// function 43159
Value w8004(const Call& c) { (void)c;     Value q2_50601 = c[0]; 
return ({ const Value t113040 = get(q2_50601, NM(1520), SITE(76568)); truthy(t113040) ? t113040 : Value(0.0); });
}
// soilWet 43833
Value w8108(const Call& c) { (void)c;     Value w_51111 = c[0]; 
return Value(equal(get(get(w_51111, NM(62), SITE(76970)), NM(1), SITE(76971)), TX(58)));
}
// when 46533
Value w8245(const Call& c) { Globals& G = *now_; (void)c;     Value q2_52081 = c[0]; 
return ({ const Value t116006[] = {get(q2_52081, NM(92), SITE(78296)), Value(0.6), Value(0.95)}; call(G.ease_28, undefined, t116006, uint32_t(3)); });
}
// herd 47683
Value w8341(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_52618 = c[0]; 
return ({ const Value t117682 = get(self, NM(1010), SITE(79649)); ({ const Value t117683[] = {o_52618}; invoke(t117682, NM(1419), SITE(79650), t117683, uint32_t(1)); }); });
}
// function 48521
Value w8410(const Call& c) { (void)c;     Value r_53469 = c[0]; 
return element(r_53469, 0.0);
}
// solid 49365
Value w8446(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_53595 = c[0]; 
Value w_53596 = get(self, NM(32), SITE(80997)); Value c2_53597 = ({ const Value t119440 = w_53596; ({ const Value t119441[] = {X_53595}; invoke(t119440, NM(64), SITE(80998), t119441, uint32_t(1)); }); }); double mid6_53598 = (num(({ Value t119442 = get(c2_53597, NM(324), SITE(80999)); add(t119442, get(c2_53597, NM(82), SITE(81000))); })) / 2.0); Value a2_53599 = get(({ const Value t119443 = w_53596; ({ const Value t119444[] = {Value((num(get(c2_53597, NM(324), SITE(81001))) - 1.0))}; invoke(t119443, NM(64), SITE(81002), t119444, uint32_t(1)); }); }), NM(67), SITE(81003)); Value b_53600 = get(({ const Value t119445 = w_53596; ({ const Value t119446[] = {add(get(c2_53597, NM(82), SITE(81004)), Value(1.0))}; invoke(t119445, NM(64), SITE(81005), t119446, uint32_t(1)); }); }), NM(67), SITE(81006));
return listed({a2_53599, b_53600, ({ const Value t119447[] = {X_53595, Value((mid6_53598 - 3000.0)), Value((mid6_53598 + 3000.0))}; call(G.ease_28, undefined, t119447, uint32_t(3)); })});
}
// arm3 49681
Value f8480(double x_53846, double y_53847, double a2_53848, double len_53849, double deep4_53850, Value l_53842, Value wide3_53841, Value s2_53840, Box* n3_53843) { Globals& G = *now_; 
double x12_53851 = (x_53846 + (std::sin(a2_53848) * len_53849)); double y12_53852 = (y_53847 + (std::cos(a2_53848) * len_53849));
(void)({ const Value t119871 = l_53842; ({ const Value t119872[] = {listed({Value(x_53846), Value(y_53847), Value(x12_53851), Value(y12_53852), Value(deep4_53850)})}; invoke(t119871, NM(5), SITE(81282), t119872, uint32_t(1)); }); });
if (!truthy(deep4_53850)) {
return undefined;
}
double k_53853 = ((deep4_53850 > 2.0) ? 3.0 : 2.0);
{ double i_53854 = 0.0;
for (; (i_53854 < k_53853); (i_53854 = (i_53854 + 1.0))) {
(void)({ double t119879 = ({ double t119877 = ((a2_53848 * 0.8) + ({ double t119875 = ((i_53854 - ((k_53853 - 1.0) / 2.0)) * num(wide3_53841)); (t119875 * (1.1 + (0.5 * num(({ const Value t119874[] = {s2_53840, (n3_53843->v = Value((num(n3_53843->v) + 1.0)))}; call(G.hash_29, undefined, t119874, uint32_t(2)); }))))); })); (t119877 + ((num(({ const Value t119876[] = {s2_53840, (n3_53843->v = Value((num(n3_53843->v) + 1.0)))}; call(G.hash_29, undefined, t119876, uint32_t(2)); })) - 0.5) * 0.2)); }); f8480(x12_53851, y12_53852, t119879, (len_53849 * (0.62 + (0.2 * num(({ const Value t119878[] = {s2_53840, (n3_53843->v = Value((num(n3_53843->v) + 1.0)))}; call(G.hash_29, undefined, t119878, uint32_t(2)); }))))), (deep4_53850 - 1.0), l_53842, wide3_53841, s2_53840, n3_53843); });
} }
return undefined;
}
// hex3 54785
Value w8601(const Call& c) { (void)c;     Value s2_54634 = c[0]; 
return ({ const Value t121955 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t121956[] = {Value(function(w8602, "", 1, {s2_54634}, 2))}; invoke(t121955, NM(41), SITE(82534), t121956, uint32_t(1)); }); });
}
// has3 55080
Value w8636(const Call& c) { (void)c;     Value K_54798 = c[0]; Value k_54799 = c[1]; 
return ({ const Value t122366 = element(({ Value t122364 = get(K_54798, NM(344), SITE(82751)); element(t122364, get(K_54798, NM(345), SITE(82752))); }), k_54799); truthy(t122366) ? t122366 : element(({ Value t122365 = get(K_54798, NM(344), SITE(82753)); element(t122365, get(K_54798, NM(347), SITE(82754))); }), k_54799); });
}
// function 55279
Value w8664(const Call& c) { (void)c;     Value v_54937 = c[0]; 
return Value((num(v_54937) * 0.62));
}
// function 57253
Value w8842(const Call& c) { (void)c;   const Value r_55637 = c.fn->held_()[0];  Value q2_55649 = c[0]; Value e_55650 = c[1]; 
return Value(less(({ const Value t124087[] = {add(Value(30.0), e_55650)}; call(r_55637, undefined, t124087, uint32_t(1)); }), Value(0.75), 0));
}
// cowboy 57880
Value w8904(const Call& c) { Globals& G = *now_; (void)c;     Value K_56062 = c[0]; Value q2_56063 = c[1]; Value T4_56064 = c[2]; 
double u_56065 = Jmod(num(({ double t125544 = (num(get(K_56062, NM(94), SITE(84769))) / 45.0); add(Value(t125544), ({ const Value t125542 = T4_56064; ({ const Value t125543[] = {Value(1.0)}; invoke(t125542, NM(97), SITE(84770), t125543, uint32_t(1)); }); })); })), 2.0); double a2_56066 = ((u_56065 < 1.0) ? u_56065 : (2.0 - u_56065)); double dir_56067 = ((u_56065 < 1.0) ? 1.0 : (-1.0)); double go4_56068 = (num(({ const Value t125545[] = {Value(a2_56066), Value(0.05), Value(0.8)}; call(G.ease_28, undefined, t125545, uint32_t(3)); })) * 44.0); bool on13_56069 = ((a2_56066 > 0.05) && (a2_56066 < 0.8));
(void)({ const Value t125546[] = {K_56062, Value((num(add(get(q2_56063, NM(81), SITE(84771)), Value(go4_56068))) - 22.0)), get(q2_56063, NM(74), SITE(84772)), Value(dir_56067), Value((Jmod(num(get(q2_56063, NM(78), SITE(84773))), 89.0) + 1.0)), (on13_56069 ? Value(((go4_56068 / 1.1) * M_PI)) : ({ 0.0; undefined; }))}; call(G.rider4_1608, undefined, t125546, uint32_t(6)); });
if (less(({ const Value t125547 = T4_56064; ({ const Value t125548[] = {Value(3.0)}; invoke(t125547, NM(97), SITE(84774), t125548, uint32_t(1)); }); }), Value(0.4), 0)) {
(void)({ const Value t125549[] = {K_56062, Value((num(add(get(q2_56063, NM(81), SITE(84775)), Value(go4_56068))) - 26.0)), add(get(q2_56063, NM(74), SITE(84776)), Value(3.0)), Value(dir_56067), Value((Jmod(num(get(q2_56063, NM(78), SITE(84777))), 83.0) + 4.0)), (on13_56069 ? Value((((go4_56068 / 1.1) * M_PI) + 1.0)) : ({ 0.0; undefined; }))}; call(G.rider4_1608, undefined, t125549, uint32_t(6)); });
}
if (less(({ const Value t125550 = T4_56064; ({ const Value t125551[] = {Value(4.0)}; invoke(t125550, NM(97), SITE(84778), t125551, uint32_t(1)); }); }), Value(0.4), 0)) {
(void)({ const Value t125552 = K_56062; ({ const Value t125553[] = {TX(495), Value(({ double t125554 = (num(add(get(q2_56063, NM(81), SITE(84779)), Value(go4_56068))) - 18.0); (t125554 + (3.0 * std::sin((num(get(K_56062, NM(94), SITE(84780))) * 0.4)))); })), get(q2_56063, NM(74), SITE(84781)), made(SHAPE(383), {Value(dir_56067), (on13_56069 ? Value((go4_56068 / 0.3)) : ({ 0.0; undefined; })), TX(5990), Value((num(get(K_56062, NM(94), SITE(84782))) * 6.0))})}; invoke(t125552, NM(914), SITE(84783), t125553, uint32_t(4)); }); });
}
return undefined;
}
// hitcher 57921
Value w8911(const Call& c) { Globals& G = *now_; (void)c;     Value K_56093 = c[0]; Value q2_56094 = c[1]; Value T4_56095 = c[2]; 
Value P14_56096 = ({ const Value t125641[] = {K_56093, q2_56094, T4_56095}; call(G.straight_1605, undefined, t125641, uint32_t(3)); }); Value o_56097 = ({ const Value t125642 = K_56093; ({ const Value t125643[] = {get(q2_56094, NM(78), SITE(84839))}; invoke(t125642, NM(323), SITE(84840), t125643, uint32_t(1)); }); }); Value word3_56098 = ({ Value t125644 = listed({TX(6705), TX(6706), TX(6707), TX(6708), TX(6709)}); element(t125644, Jmod(num(get(q2_56094, NM(78), SITE(84841))), 5.0)); });
(void)({ const Value t125645 = K_56093; ({ const Value t125646[] = {get(q2_56094, NM(81), SITE(84842)), get(q2_56094, NM(74), SITE(84843)), ({ Obj* t125647 = object(5); copyInto(t125647, o_56097); t125647->put(NM(115), Value((less(({ const Value t125648 = T4_56095; ({ const Value t125649[] = {Value(2.0)}; invoke(t125648, NM(97), SITE(84844), t125649, uint32_t(1)); }); }), Value(0.5), 0) ? 2.0 : 0.0))); t125647->put(NM(116), ({ Value t125650 = G.HATS2_1606; element(t125650, Jmod(num(get(q2_56094, NM(78), SITE(84845))), 4.0)); })); t125647->put(NM(84), ((std::fabs(({ Value t125651 = get(q2_56094, NM(81), SITE(84846)); (num(t125651) - num(get(K_56093, NM(81), SITE(84847)))); })) < 70.0) ? TX(940) : TX(48))); t125647->put(NM(85), Value((-1.0))); Value{t125647}; })}; invoke(t125645, NM(96), SITE(84848), t125646, uint32_t(3)); }); });
(void)({ const Value t125652 = P14_56096; ({ const Value t125653[] = {listed({listed({Value(0.7), Value(0.0)}), listed({Value(0.62), Value(0.5)}), listed({Value(0.8), Value(0.72)}), listed({Value(1.1), Value(0.68)}), listed({Value(1.16), Value(0.0)})}), ({ const Value t125654 = T4_56095; ({ const Value t125655[] = {listed({Value(92.0), Value(104.0), Value(74.0)})}; invoke(t125654, NM(134), SITE(84849), t125655, uint32_t(1)); }); })}; invoke(t125652, NM(203), SITE(84850), t125653, uint32_t(2)); }); });
(void)({ const Value t125656 = P14_56096; ({ const Value t125657[] = {listed({listed({Value(1.02), Value(0.02)}), listed({Value(1.1), Value(0.52)}), listed({Value(2.16), Value(0.5)}), listed({Value(2.1), Value(0.0)})}), ({ const Value t125658 = T4_56095; ({ const Value t125659[] = {listed({Value(204.0), Value(178.0), Value(136.0)})}; invoke(t125658, NM(134), SITE(84851), t125659, uint32_t(1)); }); })}; invoke(t125656, NM(203), SITE(84852), t125657, uint32_t(2)); }); });
(void)({ const Value t125660 = P14_56096; ({ const Value t125661[] = {word3_56098, Value(1.6), Value(0.14), Value(0.28), ({ const Value t125662 = K_56093; ({ const Value t125663[] = {G.BLACK7_1564, Value(0.85)}; invoke(t125662, NM(188), SITE(84853), t125663, uint32_t(2)); }); })}; invoke(t125660, NM(60), SITE(84854), t125661, uint32_t(5)); }); });
return undefined;
}
// ponderosa 58460
Value w8976(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t126375[] = {Value(6.0), G.jeffrey_1638}; call(G.set4_1633, undefined, t126375, uint32_t(2)); });
}
// signName 59003
Value w9014(const Call& c) { Globals& G = *now_; (void)c;     Value n3_56574 = c[0]; 
(void)(n3_56574 = Value(Jmod((Jmod(num(n3_56574), 144.0) + 144.0), 144.0)));
return ({ Value t126593 = add(({ Value t126590 = G.FIRST2_1666; element(t126590, Jmod(num(n3_56574), 12.0)); }), TX(183)); add(t126593, ({ Value t126592 = G.SECOND_1667; element(t126592, Jmod(({ double t126591 = (num(n3_56574) * 5.0); (t126591 + double(i32((num(n3_56574) / 12.0)) | i32(0.0))); }), 12.0)); })); });
}
// regions6 59953
Value w9062(const Call& c) { Globals& G = *now_; (void)c;     Value R3_56677 = c[0]; Value plain11_56678 = c[1]; 
const Value t126740 = R3_56677; needObject(t126740); Value basin2_56679 = get(t126740, NM(2777), SITE(85485)); Value mojave_56680 = get(t126740, NM(2778), SITE(85486)); Value town2_56681 = get(t126740, NM(66), SITE(85487)); Value interstate_56682 = get(t126740, NM(2772), SITE(85488)); Value strip4_56683 = get(t126740, NM(1175), SITE(85489)); Value suburb_56684 = get(t126740, NM(1611), SITE(85490));
return made(SHAPE(1488), {({ Obj* t126741 = object(27); copyInto(t126741, interstate_56682); t126741->put(NM(18), TX(6947)); t126741->put(NM(395), Value(640.0)); t126741->put(NM(24), Value(9000.0)); t126741->put(NM(449), Value(30.0)); t126741->put(NM(370), listed({Value(700.0), Value(1100.0)})); t126741->put(NM(450), Value(3.0)); t126741->put(NM(252), Value(4.0)); t126741->put(NM(1037), Value(false)); t126741->put(NM(414), Value(12.0)); t126741->put(NM(1500), Value(3600.0)); t126741->put(NM(1724), get(G.SHAPE3_1630, NM(362), SITE(85491))); t126741->put(NM(336), listed({Value(170.0), Value(142.0), Value(106.0)})); t126741->put(NM(1347), listed({listed({Value(182.0), Value(154.0), Value(118.0)}), listed({Value(156.0), Value(130.0), Value(98.0)})})); t126741->put(NM(1386), Value(0.16)); t126741->put(NM(859), Value(0.3)); t126741->put(NM(1321), Value(0.0)); t126741->put(NM(173), listed({listed({TX(6761), Value(0.5), Value(1.0), Value(0.12)})})); t126741->put(NM(267), Value(900.0)); t126741->put(NM(430), Value(1500.0)); t126741->put(NM(557), TX(161)); t126741->put(NM(422), listed({listed({TX(41), Value(0.5), Value(60.0), Value(140.0), Value(8.0), Value(18.0)})})); t126741->put(NM(860), Value(function(w9063, "species", 1, {}, 2))); t126741->put(NM(429), listed({listed({TX(6948), Value(62.0), Value(66.0), Value(1.0)}), listed({TX(6816), Value(180.0), Value(320.0), Value(1.0)}), listed({TX(6949), Value(110.0), Value(170.0), Value(1.0)}), listed({TX(6746), Value(1700.0), Value(2700.0)}), listed({TX(6950), Value(100.0), Value(150.0), Value(1.0)}), listed({TX(6948), Value(62.0), Value(66.0), Value(1.0)}), listed({TX(6815), Value(80.0), Value(110.0), Value(1.0)})})); t126741->put(NM(465), listed({listed({TX(6315), Value(3.0)}), listed({TX(6316), Value(1.6)}), listed({TX(6488), Value(1.0)}), listed({TX(5995), Value(1.0)})})); t126741->put(NM(1140), listed({listed({TX(1662), Value(5.0), Value(58.0), Value(64.0)}), listed({TX(1649), Value(0.6), Value(200.0), Value(360.0), Value(0.0), G.dry2_1703}), listed({TX(6721), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(1664), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(948), Value(1.4), Value(0.0), Value(0.0)}), listed({TX(6951), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(6952), Value(0.8), Value(0.0), Value(0.0)}), listed({TX(6953), Value(1.0), Value(0.0), Value(0.0)})})); t126741->put(NM(1403), listed({listed({TX(6885), Value(1.0), Value(60.0), Value(70.0), Value(0.0), G.day5_1700})})); Value{t126741}; }), ({ Obj* t126742 = object(14); copyInto(t126742, strip4_56683); t126742->put(NM(18), TX(6954)); t126742->put(NM(419), TX(15)); t126742->put(NM(2797), Value(true)); t126742->put(NM(546), Value(false)); t126742->put(NM(2021), Value(false)); t126742->put(NM(395), Value(610.0)); t126742->put(NM(410), Value(0.9)); t126742->put(NM(431), listed({Value(350.0), Value(600.0)})); t126742->put(NM(14), Value(1.7)); t126742->put(NM(1500), Value(480.0)); t126742->put(NM(429), listed({listed({TX(6955), Value(63.0), Value(68.0), Value(1.0)}), listed({TX(149), Value(420.0), Value(470.0), Value(1.0)}), listed({TX(6956), Value(74.0), Value(90.0), Value(1.0)}), listed({TX(6957), Value(180.0), Value(240.0), Value(1.0)}), listed({TX(6955), Value(63.0), Value(68.0), Value(1.0)})})); t126742->put(NM(1140), listed({listed({TX(4307), Value(7.0), Value(0.0), Value(0.0)}), listed({TX(6803), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(6003), Value(2.4), Value(0.0), Value(0.0)}), listed({TX(6805), Value(1.6), Value(0.0), Value(0.0)}), listed({TX(6806), Value(1.6), Value(0.0), Value(0.0)}), listed({TX(6807), Value(1.2), Value(0.0), Value(0.0)}), listed({TX(6808), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(1664), Value(3.0), Value(0.0), Value(0.0)}), listed({TX(6721), Value(0.6), Value(0.0), Value(0.0)}), listed({TX(603), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(6475), Value(1.4), Value(0.0), Value(0.0)})})); t126742->put(NM(1403), listed({listed({TX(6810), Value(1.6), Value(0.0), Value(0.0)}), listed({TX(6809), Value(1.0), Value(0.0), Value(0.0)})})); Value{t126742}; }), ({ Obj* t126743 = object(52); copyInto(t126743, basin2_56679); t126743->put(NM(18), TX(6958)); t126743->put(NM(474), Value(0.2)); t126743->put(NM(453), Value(false)); t126743->put(NM(395), Value(G.RIM2_1689)); t126743->put(NM(24), Value(5200.0)); t126743->put(NM(449), Value(9.0)); t126743->put(NM(370), listed({Value(420.0), Value(640.0)})); t126743->put(NM(450), Value(2.0)); t126743->put(NM(252), Value(4.4)); t126743->put(NM(388), Value(60.0)); t126743->put(NM(389), Value(30.0)); t126743->put(NM(97), listed({Value(320.0), Value(1900.0)})); t126743->put(NM(410), Value(0.34)); t126743->put(NM(414), Value(16.0)); t126743->put(NM(237), Value(4.4)); t126743->put(NM(319), Value((-0.1))); t126743->put(NM(1435), Value(0.0)); t126743->put(NM(1496), TX(1798)); t126743->put(NM(1724), get(G.SHAPE4_1697, NM(182), SITE(85492))); t126743->put(NM(443), Value(72.0)); t126743->put(NM(848), TX(1583)); t126743->put(NM(436), Value(false)); t126743->put(NM(1379), Value(false)); t126743->put(NM(1395), Value(true)); t126743->put(NM(1037), Value(false)); t126743->put(NM(307), Value(false)); t126743->put(NM(396), Value(1500.0)); t126743->put(NM(394), made(SHAPE(961), {Value(600.0)})); t126743->put(NM(1394), Value(3600.0)); t126743->put(NM(437), Value(true)); t126743->put(NM(625), Value(0.0)); t126743->put(NM(1310), listed({Value(128.0), Value(118.0), Value(92.0)})); t126743->put(NM(336), listed({Value(156.0), Value(142.0), Value(108.0)})); t126743->put(NM(1347), listed({listed({Value(146.0), Value(134.0), Value(100.0)}), listed({Value(166.0), Value(148.0), Value(112.0)})})); t126743->put(NM(1381), Value(0.0)); t126743->put(NM(308), listed({Value(206.0), Value(190.0), Value(160.0)})); t126743->put(NM(62), listed({Value(0.004), Value(60.0)})); t126743->put(NM(173), listed({listed({TX(1684), Value(0.3), Value(0.7), Value(0.12)}), listed({TX(6762), Value(0.3), Value(0.6), Value(0.05)})})); t126743->put(NM(859), Value(1.15)); t126743->put(NM(1386), Value(0.0)); t126743->put(NM(1321), Value(0.0)); t126743->put(NM(1378), listed({Value(170.0), Value(160.0), Value(108.0)})); t126743->put(NM(422), Value(array())); t126743->put(NM(860), Value(function(w9064, "species", 3, {}, 2))); t126743->put(NM(465), ({ const Value t126744 = listed({listed({TX(6794), Value(0.0)}), listed({TX(6488), Value(2.0)}), listed({TX(6776), Value(1.6)}), listed({TX(5995), Value(2.0)}), listed({TX(6316), Value(0.6)}), listed({TX(5994), Value(1.4)})}); ({ const Value t126745[] = {Value(1.0)}; invoke(t126744, NM(187), SITE(85493), t126745, uint32_t(1)); }); })); t126743->put(NM(429), listed({listed({TX(6959), Value(41.0), Value(43.0), Value(1.0)}), listed({TX(6960), Value(42.0), Value(43.0), Value(1.0)}), listed({TX(6959), Value(41.0), Value(43.0), Value(1.0)}), listed({TX(6961), Value(42.0), Value(43.0), Value(1.0)}), listed({TX(6959), Value(41.0), Value(43.0), Value(1.0)}), listed({TX(6962), Value(42.0), Value(43.0), Value(1.0)})})); t126743->put(NM(431), listed({Value(900.0), Value(1500.0)})); t126743->put(NM(267), Value(1100.0)); t126743->put(NM(430), Value(1300.0)); t126743->put(NM(1140), listed({listed({TX(6849), Value(2.4), Value(42.0), Value(43.0), Value(0.0), G.day5_1700}), listed({TX(6850), Value(1.4), Value(42.0), Value(43.0)}), listed({TX(6794), Value(2.0), Value(54.0), Value(64.0), Value(0.0), G.dry2_1703}), listed({TX(603), Value(3.0), Value(0.0), Value(0.0), Value(1.0), G.dry2_1703}), listed({TX(6913), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.dry2_1703}), listed({TX(6475), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.day5_1700}), listed({TX(1664), Value(2.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(6755), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.night2_1701}), listed({TX(6953), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.dry2_1703}), listed({TX(6777), Value(0.5), Value(0.0), Value(0.0), Value(1.0), G.dry2_1703})})); t126743->put(NM(1403), listed({listed({TX(6805), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.dry2_1703})})); Value{t126743}; }), ({ Obj* t126746 = object(49); copyInto(t126746, mojave_56680); t126746->put(NM(18), TX(6963)); t126746->put(NM(474), Value(1.5)); t126746->put(NM(395), Value((G.RIVER_1690 + 5.4))); t126746->put(NM(24), Value(2400.0)); t126746->put(NM(449), Value(0.8)); t126746->put(NM(370), listed({Value(320.0), Value(460.0)})); t126746->put(NM(450), Value(1.6)); t126746->put(NM(252), Value(6.0)); t126746->put(NM(388), Value(50.0)); t126746->put(NM(389), Value(26.0)); t126746->put(NM(97), listed({Value(240.0), Value(1500.0)})); t126746->put(NM(410), Value(0.22)); t126746->put(NM(414), Value(20.0)); t126746->put(NM(237), Value(3.0)); t126746->put(NM(396), Value((G.RIVER_1690 + 4.5))); t126746->put(NM(319), Value((-0.5))); t126746->put(NM(394), made(SHAPE(961), {Value(G.RIVER_1690)})); t126746->put(NM(309), G.BANK4_1698); t126746->put(NM(1496), TX(1760)); t126746->put(NM(1724), get(G.SHAPE4_1697, NM(394), SITE(85494))); t126746->put(NM(443), Value(72.0)); t126746->put(NM(848), TX(1583)); t126746->put(NM(436), Value(false)); t126746->put(NM(1037), Value(false)); t126746->put(NM(307), Value(false)); t126746->put(NM(437), Value(true)); t126746->put(NM(422), Value(array())); t126746->put(NM(149), listed({Value(50.0), Value(220.0)})); t126746->put(NM(1435), Value(0.0)); t126746->put(NM(1310), listed({Value(160.0), Value(100.0), Value(78.0)})); t126746->put(NM(1395), Value(true)); t126746->put(NM(267), Value(1000.0)); t126746->put(NM(430), Value(1500.0)); t126746->put(NM(336), listed({Value(178.0), Value(128.0), Value(98.0)})); t126746->put(NM(1347), listed({listed({Value(190.0), Value(142.0), Value(110.0)}), listed({Value(164.0), Value(112.0), Value(86.0)})})); t126746->put(NM(1381), Value(0.0)); t126746->put(NM(308), listed({Value(164.0), Value(96.0), Value(74.0)})); t126746->put(NM(62), listed({Value(0.01), Value(60.0)})); t126746->put(NM(173), listed({listed({TX(6761), Value(0.5), Value(1.1), Value(0.1)}), listed({TX(6763), Value(0.3), Value(0.7), Value(0.08)})})); t126746->put(NM(859), Value(0.5)); t126746->put(NM(1386), Value(0.0)); t126746->put(NM(1321), Value(0.1)); t126746->put(NM(1378), listed({Value(170.0), Value(150.0), Value(96.0)})); t126746->put(NM(860), Value(function(w9065, "species", 1, {}, 2))); t126746->put(NM(465), listed({listed({TX(6488), Value(2.0)}), listed({TX(6776), Value(1.4)}), listed({TX(5994), Value(2.0)}), listed({TX(5995), Value(1.0)})})); t126746->put(NM(429), listed({listed({TX(6964), Value(110.0), Value(130.0)}), listed({TX(6965), Value(43.0), Value(44.0)}), listed({TX(6964), Value(110.0), Value(130.0)}), listed({TX(6965), Value(43.0), Value(44.0)})})); t126746->put(NM(1140), listed({listed({TX(6966), Value(4.0), Value(84.0), Value(120.0), Value(0.0), G.day5_1700}), listed({TX(6774), Value(1.8), Value(0.0), Value(0.0), Value(0.0), G.day5_1700}), listed({TX(6793), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.dry2_1703}), listed({TX(6836), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.day5_1700}), listed({TX(6788), Value(0.8), Value(0.0), Value(0.0)}), listed({TX(603), Value(1.6), Value(0.0), Value(0.0), Value(1.0), G.dry2_1703}), listed({TX(6773), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.dusk3_1702}), listed({TX(6755), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.night2_1701}), listed({TX(1664), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(758), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.warm8_1704})})); t126746->put(NM(1403), listed({listed({TX(6794), Value(1.0), Value(60.0), Value(70.0), Value(0.0), G.dry2_1703})})); Value{t126746}; })});
}
// icecreamvan 62211
Value w9291(const Call& c) { Globals& G = *now_; (void)c;     Value K_58054 = c[0]; Value q2_58055 = c[1]; Value T4_58056 = c[2]; 
Value P14_58057 = f89(K_58054, T4_58056, undefined);
(void)({ const Value t130300 = T4_58056; ({ const Value t130301[] = {get(T4_58056, NM(0), SITE(87682)), get(T4_58056, NM(33), SITE(87683)), Value(2.8)}; invoke(t130300, NM(281), SITE(87684), t130301, uint32_t(3)); }); });
(void)({ const Value t130302 = P14_58057; ({ const Value t130303[] = {listed({listed({Value((-2.7)), Value(0.35)}), listed({Value((-2.7)), Value(2.5)}), listed({Value(1.6), Value(2.5)}), listed({Value(2.2), Value(1.5)}), listed({Value(2.8), Value(1.3)}), listed({Value(2.8), Value(0.35)})}), listed({Value(240.0), Value(236.0), Value(226.0)})}; invoke(t130302, NM(203), SITE(87685), t130303, uint32_t(2)); }); });
(void)({ const Value t130304 = P14_58057; ({ const Value t130305[] = {Value((-1.9)), Value(1.15), Value(2.2), Value(0.85), listed({Value(92.0), Value(110.0), Value(120.0)})}; invoke(t130304, NM(204), SITE(87686), t130305, uint32_t(5)); }); });
(void)({ const Value t130306 = P14_58057; ({ const Value t130307[] = {listed({listed({Value((-2.1)), Value(2.1)}), listed({Value((-2.3)), Value(1.75)}), listed({Value(0.7), Value(1.75)}), listed({Value(0.5), Value(2.1)})}), listed({Value(226.0), Value(120.0), Value(140.0)})}; invoke(t130306, NM(203), SITE(87687), t130307, uint32_t(2)); }); });
(void)({ const Value t130308 = P14_58057; ({ const Value t130309[] = {listed({listed({Value(1.05), Value(1.45)}), listed({Value(1.05), Value(2.1)}), listed({Value(1.72), Value(2.1)}), listed({Value(2.05), Value(1.5)})}), listed({Value(92.0), Value(110.0), Value(120.0)})}; invoke(t130308, NM(203), SITE(87688), t130309, uint32_t(2)); }); });
(void)({ const Value t130310 = P14_58057; ({ const Value t130311[] = {listed({listed({listed({Value(1.0), Value(0.5)}), listed({Value(1.0), Value(2.2)}), listed({Value(1.76), Value(2.2)})}), listed({listed({Value(2.1), Value(1.44)}), listed({Value(2.1), Value(0.72)})})}), get(P14_58057, NM(196), SITE(87689)), Value(0.7)}; invoke(t130310, NM(205), SITE(87690), t130311, uint32_t(3)); }); });
(void)({ const Value t130312 = P14_58057; ({ const Value t130313[] = {Value(2.76), Value(0.9), Value(1.8), listed({Value(255.0), Value(240.0), Value(210.0)})}; invoke(t130312, NM(217), SITE(87691), t130313, uint32_t(4)); }); });
(void)({ const Value t130314 = P14_58057; ({ const Value t130315[] = {Value((-2.7)), Value(0.8), Value(1.4), listed({Value(255.0), Value(60.0), Value(46.0)})}; invoke(t130314, NM(217), SITE(87692), t130315, uint32_t(4)); }); });
(void)({ const Value t130316 = P14_58057; ({ const Value t130317[] = {({ const Value t130318 = listed({listed({Value((-1.1)), Value(2.5)}), listed({Value((-0.75)), Value(3.1)}), listed({Value((-0.4)), Value(2.5)})}); ({ const Value t130319[] = {Value(function(w9292, "", 1, {}, 2))}; invoke(t130318, NM(41), SITE(87693), t130319, uint32_t(1)); }); }), listed({Value(206.0), Value(160.0), Value(100.0)})}; invoke(t130316, NM(203), SITE(87694), t130317, uint32_t(2)); }); });
(void)({ const Value t130320 = P14_58057; ({ const Value t130321[] = {Value((-0.75)), Value(3.2), Value(0.3), listed({Value(246.0), Value(226.0), Value(230.0)})}; invoke(t130320, NM(207), SITE(87695), t130321, uint32_t(4)); }); });
for (Walk t130322(listed({Value((-1.8)), Value(1.8)})); t130322.next();) { Value a2_58060 = t130322.now();
(void)({ const Value t130323 = P14_58057; ({ const Value t130324[] = {a2_58060, Value(0.36), Value(0.36), listed({Value(44.0), Value(44.0), Value(46.0)})}; invoke(t130323, NM(207), SITE(87696), t130324, uint32_t(4)); }); });
}
if (!truthy(({ const Value t130325[] = {K_58054}; call(G.out4_1740, undefined, t130325, uint32_t(1)); }))) {
return undefined;
}
{ double e_58061 = 0.0;
for (; (e_58061 < 4.0); (e_58061 = (e_58061 + 1.0))) {
(void)({ const Value t130327[] = {K_58054, q2_58055, Value(({ double t130330 = ((-4.0) + (e_58061 * 0.75)); (t130330 + (0.3 * num(({ const Value t130328 = T4_58056; ({ const Value t130329[] = {Value((e_58061 + 4.0))}; invoke(t130328, NM(97), SITE(87697), t130329, uint32_t(1)); }); })))); })), made(SHAPE(1531), {Value(((e_58061 == 1.0) ? (-1.0) : 1.0)), Value((0.62 + (0.16 * num(({ const Value t130331 = T4_58056; ({ const Value t130332[] = {Value((e_58061 + 9.0))}; invoke(t130331, NM(97), SITE(87698), t130332, uint32_t(1)); }); }))))), (truthy(e_58061) ? ({ 0.0; undefined; }) : TX(529)), ({ Value t130333 = listed({TX(936), TX(45), TX(47), TX(452)}); element(t130333, e_58061); })}), Value(e_58061)}; call(G.doer_1745, undefined, t130327, uint32_t(5)); });
} }
return undefined;
}
// aspencarving 62331
Value w9305(const Call& c) { Globals& G = *now_; (void)c;     Value K_58115 = c[0]; Value q2_58116 = c[1]; Value T4_58117 = c[2]; 
Value P14_58118 = f89(K_58115, T4_58117, undefined); double q0_58119 = std::fabs(num(get(q2_58116, NM(78), SITE(87779)))); Value S37_58120 = get(get(K_58115, NM(239), SITE(87780)), NM(1481), SITE(87781)); Value leafy_58121 = ({ const Value t130476 = K_58115; ({ const Value t130477[] = {({ const Value t130478 = K_58115; ({ const Value t130479[] = {({ const Value t130480 = K_58115; ({ const Value t130481[] = {get(q2_58116, NM(74), SITE(87782)), ({ const Value t130482 = K_58115; ({ const Value t130483[] = {({ const Value t130484 = get(K_58115, NM(190), SITE(87783)); ({ const Value t130485[] = {get(({ Value t130487 = G.leaf_1643; f2310(t130487, ({ const Value t130486[] = {K_58115}; call(G.doyOf_270, undefined, t130486, uint32_t(1)); })); }), NM(1481), SITE(87784))}; invoke(t130484, NM(229), SITE(87785), t130485, uint32_t(1)); }); }), Value(0.45)}; invoke(t130482, NM(245), SITE(87786), t130483, uint32_t(2)); }); })}; invoke(t130480, NM(248), SITE(87787), t130481, uint32_t(2)); }); }), get(get(K_58115, NM(190), SITE(87788)), NM(62), SITE(87789)), Value((0.5 * (1.0 - num(get(get(K_58115, NM(190), SITE(87790)), NM(223), SITE(87791))))))}; invoke(t130478, NM(189), SITE(87792), t130479, uint32_t(3)); }); })}; invoke(t130476, NM(188), SITE(87793), t130477, uint32_t(1)); }); });
for (Walk t130488(listed({listed({Value((-1.8)), Value(0.3), Value(12.0), Value(1.0)}), listed({Value(2.6), Value(0.28), Value(11.0), Value(2.0)}), listed({Value(0.4), Value(0.42), Value(14.0), Value(3.0)})})); t130488.next();) { const Value t130489 = listOf(t130488.now()); Value a2_58122 = element(t130489, 0.0); Value w_58123 = element(t130489, 1.0); Value h4_58124 = element(t130489, 2.0); Value j_58125 = element(t130489, 3.0);
{
(void)({ const Value t130490 = get(K_58115, NM(99), SITE(87794)); invoke(t130490, NM(132), SITE(87795), nullptr, uint32_t(0)); });
(void)({ const Value t130491 = K_58115; ({ const Value t130492[] = {get(K_58115, NM(99), SITE(87796)), element(S37_58120, ({ Value t130493 = add(Value(q0_58119), j_58125); Jmod(num(t130493), num(lengthOf(S37_58120, SITE(87797)))); })), ({ const Value t130494 = P14_58118; ({ const Value t130495[] = {a2_58122}; invoke(t130494, NM(76), SITE(87798), t130495, uint32_t(1)); }); }), ({ const Value t130496 = P14_58118; ({ const Value t130497[] = {Value(0.0)}; invoke(t130496, NM(198), SITE(87799), t130497, uint32_t(1)); }); }), Value((num(h4_58124) * num(get(T4_58117, NM(191), SITE(87800)))))}; invoke(t130491, NM(242), SITE(87801), t130492, uint32_t(5)); }); });
(void)({ const Value t130498 = leafy_58121; set(get(K_58115, NM(99), SITE(87802)), NM(49), t130498, SITE(87803)); t130498; });
(void)({ const Value t130499 = get(K_58115, NM(99), SITE(87804)); invoke(t130499, NM(134), SITE(87805), nullptr, uint32_t(0)); });
(void)({ Value t130501 = get(K_58115, NM(99), SITE(87807)); ({ const Value t130500 = get(P14_58118, NM(196), SITE(87806)); set(t130501, NM(131), t130500, SITE(87808)); t130500; }); });
(void)({ const double t130502 = 0.7; set(get(K_58115, NM(99), SITE(87809)), NM(135), Value(t130502), SITE(87810)); t130502; });
(void)({ const Value t130503 = get(K_58115, NM(99), SITE(87811)); invoke(t130503, NM(54), SITE(87812), nullptr, uint32_t(0)); });
(void)({ const Value t130504 = get(K_58115, NM(99), SITE(87813)); const Value t130506 = get(t130504, NM(151), SITE(87814)); const double t130507 = (num(t130506) * 0.5); set(t130504, NM(151), Value(t130507), SITE(87815)); t130507; });
(void)({ const Value t130508 = get(K_58115, NM(99), SITE(87816)); invoke(t130508, NM(136), SITE(87817), nullptr, uint32_t(0)); });
(void)({ const Value t130509 = get(K_58115, NM(99), SITE(87818)); invoke(t130509, NM(61), SITE(87819), nullptr, uint32_t(0)); });
(void)({ const Value t130510 = P14_58118; ({ const Value t130511[] = {listed({listed({Value((num(a2_58122) - (num(w_58123) / 2.0))), Value(0.0)}), listed({Value((num(a2_58122) - (num(w_58123) * 0.34))), Value((num(h4_58124) * 0.46))}), listed({add(a2_58122, Value((num(w_58123) * 0.34))), Value((num(h4_58124) * 0.46))}), listed({add(a2_58122, Value((num(w_58123) / 2.0))), Value(0.0)})}), listed({Value(224.0), Value(220.0), Value(206.0)})}; invoke(t130510, NM(203), SITE(87820), t130511, uint32_t(2)); }); });
{ double e_58126 = 0.0;
for (; (e_58126 < 7.0); (e_58126 = (e_58126 + 1.0))) {
(void)({ const Value t130513 = P14_58118; ({ const Value t130514[] = {listed({listed({listed({Value((num(a2_58122) - (num(w_58123) * 0.36))), Value((0.7 + ((e_58126 * num(h4_58124)) * 0.06)))}), listed({Value(({ double t130515 = (num(a2_58122) - (num(w_58123) * 0.36)); (t130515 + (num(w_58123) * 0.4)); })), Value((0.74 + ((e_58126 * num(h4_58124)) * 0.06)))})})}), listed({Value(74.0), Value(68.0), Value(62.0)}), Value(1.2)}; invoke(t130513, NM(205), SITE(87821), t130514, uint32_t(3)); }); });
} }
}
}
(void)({ const Value t130516 = P14_58118; ({ const Value t130517[] = {listed({listed({listed({Value(0.26), Value(1.5)}), listed({Value(0.26), Value(1.8)}), listed({Value(0.4), Value(1.65)}), listed({Value(0.5), Value(1.8)}), listed({Value(0.5), Value(1.5)})}), listed({listed({Value(0.26), Value(1.2)}), listed({Value(0.54), Value(1.2)})})}), listed({Value(60.0), Value(54.0), Value(50.0)}), Value(1.0)}; invoke(t130516, NM(205), SITE(87822), t130517, uint32_t(3)); }); });
if (truthy(({ const Value t130518[] = {K_58115}; call(G.out4_1740, undefined, t130518, uint32_t(1)); }))) {
{
(void)({ const Value t130519[] = {K_58115, q2_58116, Value((-3.0)), made(SHAPE(175), {Value(1.0), TX(607)})}; call(G.one4_1743, undefined, t130519, uint32_t(4)); });
(void)({ const Value t130520[] = {K_58115, q2_58116, Value(1.2), made(SHAPE(1161), {Value((-1.0)), TX(940)}), Value(1.0)}; call(G.one4_1743, undefined, t130520, uint32_t(5)); });
}
}
return undefined;
}
// logpile 62373
Value w9309(const Call& c) { Globals& G = *now_; (void)c;     Value K_58147 = c[0]; Value q2_58148 = c[1]; Value T4_58149 = c[2]; 
Value P14_58150 = f89(K_58147, T4_58149, undefined);
{ double r_58151 = 0.0;
for (; (r_58151 < 3.0); (r_58151 = (r_58151 + 1.0))) {
{ double e_58152 = 0.0;
for (; ({ double t130562 = e_58152; (t130562 < (8.0 - r_58151)); }); (e_58152 = (e_58152 + 1.0))) {
{
(void)({ const Value t130563 = P14_58150; ({ const Value t130564[] = {Value(({ double t130565 = ((-2.4) + (e_58152 * 0.7)); (t130565 + (r_58151 * 0.35)); })), Value((0.34 + (r_58151 * 0.6))), Value(0.34), listed({Value(196.0), Value(156.0), Value(108.0)})}; invoke(t130563, NM(207), SITE(87844), t130564, uint32_t(4)); }); });
(void)({ const Value t130566 = P14_58150; ({ const Value t130567[] = {Value(({ double t130568 = ((-2.4) + (e_58152 * 0.7)); (t130568 + (r_58151 * 0.35)); })), Value((0.34 + (r_58151 * 0.6))), Value(0.13), listed({Value(160.0), Value(118.0), Value(78.0)}), Value(false)}; invoke(t130566, NM(207), SITE(87845), t130567, uint32_t(5)); }); });
}
} }
} }
if (truthy(({ const Value t130569[] = {K_58147}; call(G.snowy6_1741, undefined, t130569, uint32_t(1)); }))) {
return undefined;
}
if (truthy(({ const bool t130573 = less(({ const Value t130570 = T4_58149; ({ const Value t130571[] = {Value(1.0)}; invoke(t130570, NM(97), SITE(87846), t130571, uint32_t(1)); }); }), Value(0.5), 0); !t130573 ? Value(t130573) : ({ const Value t130572[] = {K_58147}; call(G.out4_1740, undefined, t130572, uint32_t(1)); }); }))) {
(void)({ const Value t130574[] = {K_58147, q2_58148, Value(4.2), made(SHAPE(1164), {TX(608), Value((-1.0)), Value(4.0), TX(7061)})}; call(G.one4_1743, undefined, t130574, uint32_t(4)); });
}
return undefined;
}
// orecarts 62542
Value w9331(const Call& c) { (void)c;     Value K_58249 = c[0]; Value q2_58250 = c[1]; Value T4_58251 = c[2]; 
Value P14_58252 = f89(K_58249, T4_58251, undefined);
(void)({ const Value t130794 = P14_58252; ({ const Value t130795[] = {listed({listed({listed({Value((-4.6)), Value(0.08)}), listed({Value(4.6), Value(0.08)})})}), listed({Value(120.0), Value(100.0), Value(86.0)}), Value(1.6)}; invoke(t130794, NM(205), SITE(87975), t130795, uint32_t(3)); }); });
{ double e_58253 = 0.0;
for (; (e_58253 < 3.0); (e_58253 = (e_58253 + 1.0))) {
{
double a2_58254 = ((-2.8) + (e_58253 * 2.3));
(void)({ const Value t130797 = P14_58252; ({ const Value t130798[] = {listed({listed({Value((a2_58254 - 0.9)), Value(0.5)}), listed({Value((a2_58254 - 1.0)), Value(1.4)}), listed({Value((a2_58254 + 1.0)), Value(1.4)}), listed({Value((a2_58254 + 0.9)), Value(0.5)})}), listed({Value(150.0), Value(92.0), Value(66.0)})}; invoke(t130797, NM(203), SITE(87976), t130798, uint32_t(2)); }); });
(void)({ const Value t130799 = P14_58252; ({ const Value t130800[] = {listed({listed({Value((a2_58254 - 0.9)), Value(1.4)}), listed({Value((a2_58254 - 0.3)), Value(1.8)}), listed({Value((a2_58254 + 0.5)), Value(1.7)}), listed({Value((a2_58254 + 0.9)), Value(1.4)})}), ({ Value t130801 = listed({listed({Value(116.0), Value(150.0), Value(134.0)}), listed({Value(176.0), Value(116.0), Value(84.0)}), listed({Value(150.0), Value(130.0), Value(116.0)})}); element(t130801, e_58253); })}; invoke(t130799, NM(203), SITE(87977), t130800, uint32_t(2)); }); });
for (Walk t130802(listed({Value((-0.5)), Value(0.5)})); t130802.next();) { Value b_58255 = t130802.now();
(void)({ const Value t130803 = P14_58252; ({ const Value t130804[] = {add(Value(a2_58254), b_58255), Value(0.3), Value(0.24), listed({Value(70.0), Value(66.0), Value(64.0)})}; invoke(t130803, NM(207), SITE(87978), t130804, uint32_t(4)); }); });
}
}
} }
return undefined;
}
// cranes 62715
Value w9351(const Call& c) { Globals& G = *now_; (void)c;     Value K_58371 = c[0]; Value q2_58372 = c[1]; Value T4_58373 = c[2]; 
Value doy_58374 = ({ const Value t131085[] = {K_58371}; call(G.doyOf_270, undefined, t131085, uint32_t(1)); }); double n3_58375 = ((less(doy_58374, Value(260.0), 1) || less(doy_58374, Value(95.0), 0)) ? 9.0 : 3.0);
{ double e_58376 = 0.0;
for (; (e_58376 < n3_58375); (e_58376 = (e_58376 + 1.0))) {
{
Value X_58377 = ({ Value t131090 = ({ Value t131087 = get(q2_58372, NM(81), SITE(88153)); add(t131087, Value(((e_58376 - (n3_58375 / 2.0)) * 3.0))); }); add(t131090, Value((2.0 * num(({ const Value t131088 = T4_58373; ({ const Value t131089[] = {Value(e_58376)}; invoke(t131088, NM(97), SITE(88154), t131089, uint32_t(1)); }); }))))); }); const Value t131093 = listOf(({ const Value t131091 = T4_58373; ({ const Value t131092[] = {X_58377}; invoke(t131091, NM(6), SITE(88155), t131092, uint32_t(1)); }); })); Value x_58378 = element(t131093, 0.0); Value y_58379 = element(t131093, 1.0); Value P14_58380 = ({ Value t131097 = ({ Obj* t131094 = object(3); copyInto(t131094, T4_58373); t131094->put(NM(0), x_58378); t131094->put(NM(33), y_58379); Value{t131094}; }); f89(K_58371, t131097, made(SHAPE(171), {Value((less(({ const Value t131095 = T4_58373; ({ const Value t131096[] = {Value((e_58376 + 20.0))}; invoke(t131095, NM(97), SITE(88156), t131096, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); }); bool eat_58381 = ((std::sin(({ double t131098 = (num(get(K_58371, NM(94), SITE(88157))) * 0.3); (t131098 + (e_58376 * 2.2)); })) > 0.2) && !(e_58376 == 1.0));
(void)({ const Value t131099 = P14_58380; ({ const Value t131100[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.02), Value(0.62)})}), listed({listed({Value(0.14), Value(0.0)}), listed({Value(0.1), Value(0.62)})})}), listed({Value(70.0), Value(70.0), Value(72.0)}), Value(1.0)}; invoke(t131099, NM(205), SITE(88158), t131100, uint32_t(3)); }); });
(void)({ const Value t131101 = P14_58380; ({ const Value t131102[] = {Value((-0.05)), Value(0.78), Value(0.38), Value(0.2), listed({Value(158.0), Value(156.0), Value(154.0)})}; invoke(t131101, NM(208), SITE(88159), t131102, uint32_t(5)); }); });
(void)({ const Value t131103 = P14_58380; ({ const Value t131104[] = {listed({listed({Value((-0.3)), Value(0.85)}), listed({Value((-0.62)), Value(0.5)}), listed({Value((-0.36)), Value(0.66)})}), listed({Value(130.0), Value(126.0), Value(122.0)})}; invoke(t131103, NM(203), SITE(88160), t131104, uint32_t(2)); }); });
if (eat_58381) {
{
(void)({ const Value t131105 = P14_58380; ({ const Value t131106[] = {listed({listed({listed({Value(0.24), Value(0.8)}), listed({Value(0.5), Value(0.62)}), listed({Value(0.62), Value(0.2)})})}), listed({Value(158.0), Value(156.0), Value(154.0)}), Value(1.8)}; invoke(t131105, NM(205), SITE(88161), t131106, uint32_t(3)); }); });
(void)({ const Value t131107 = P14_58380; ({ const Value t131108[] = {Value(0.62), Value(0.18), Value(0.07), listed({Value(190.0), Value(60.0), Value(50.0)}), Value(false)}; invoke(t131107, NM(207), SITE(88162), t131108, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t131109 = P14_58380; ({ const Value t131110[] = {listed({listed({listed({Value(0.24), Value(0.82)}), listed({Value(0.42), Value(1.1)}), listed({Value(0.4), Value(1.4)})})}), listed({Value(158.0), Value(156.0), Value(154.0)}), Value(1.8)}; invoke(t131109, NM(205), SITE(88163), t131110, uint32_t(3)); }); });
(void)({ const Value t131111 = P14_58380; ({ const Value t131112[] = {Value(0.42), Value(1.43), Value(0.08), listed({Value(190.0), Value(60.0), Value(50.0)}), Value(false)}; invoke(t131111, NM(207), SITE(88164), t131112, uint32_t(5)); }); });
(void)({ const Value t131113 = P14_58380; ({ const Value t131114[] = {listed({listed({listed({Value(0.46), Value(1.42)}), listed({Value(0.66), Value(1.38)})})}), listed({Value(70.0), Value(70.0), Value(72.0)}), Value(1.0)}; invoke(t131113, NM(205), SITE(88165), t131114, uint32_t(3)); }); });
}
}
}
} }
return undefined;
}
// cattletrail 62803
Value w9360(const Call& c) { Globals& G = *now_; (void)c;     Value K_58428 = c[0]; Value q2_58429 = c[1]; Value T4_58430 = c[2]; 
Value g_58431 = ({ const Value t131252[] = {K_58428, Value(90.0), Value(1.1), Value((num(({ const Value t131253 = T4_58430; ({ const Value t131254[] = {Value(1.0)}; invoke(t131253, NM(97), SITE(88260), t131254, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_269, undefined, t131252, uint32_t(4)); }); Value d_58432 = ({ const Value t131255 = get(g_58431, NM(85), SITE(88261)); truthy(t131255) ? t131255 : Value(1.0); });
{ double e_58433 = 0.0;
for (; (e_58433 < 11.0); (e_58433 = (e_58433 + 1.0))) {
(void)({ const Value t131257 = K_58428; ({ const Value t131258[] = {(less(({ const Value t131259[] = {get(q2_58429, NM(78), SITE(88262)), Value(e_58433), Value(4.0)}; call(G.hash_29, undefined, t131259, uint32_t(3)); }), Value(0.2), 0) ? TX(1681) : TX(433)), Value(({ Value t131263 = ({ Value t131260 = get(q2_58429, NM(81), SITE(88263)); add(t131260, get(g_58431, NM(0), SITE(88264))); }); (num(t131263) - (num(d_58432) * num(({ double t131262 = (e_58433 * 2.5); add(Value(t131262), ({ const Value t131261[] = {get(q2_58429, NM(78), SITE(88265)), Value(e_58433)}; call(G.hash_29, undefined, t131261, uint32_t(2)); })); })))); })), ({ Value t131265 = get(q2_58429, NM(74), SITE(88266)); add(t131265, Value((2.2 * num(({ const Value t131264[] = {get(q2_58429, NM(78), SITE(88267)), Value(e_58433), Value(2.0)}; call(G.hash_29, undefined, t131264, uint32_t(3)); }))))); }), made(SHAPE(1553), {d_58432, Value(({ double t131266 = (num(get(K_58428, NM(94), SITE(88268))) * 2.6); (t131266 + (e_58433 * 1.3)); })), ({ Value t131267 = listed({TX(960), TX(7008), TX(934), TX(7054)}); element(t131267, Jmod(e_58433, 4.0)); }), ((Jmod(e_58433, 4.0) == 1.0) ? TX(6668) : ({ 0.0; undefined; })), ({ Value t131268 = get(K_58428, NM(94), SITE(88269)); add(t131268, Value(e_58433)); })})}; invoke(t131257, NM(914), SITE(88270), t131258, uint32_t(4)); }); });
} }
(void)f2407(K_58428, q2_58429, ({ Value t131269 = get(g_58431, NM(0), SITE(88271)); (num(t131269) - (num(d_58432) * 30.6)); }), d_58432, 1.1, T4_58430, MISSING);
(void)({ const Value t131270 = K_58428; ({ const Value t131271[] = {TX(495), Value(({ Value t131273 = ({ Value t131272 = get(q2_58429, NM(81), SITE(88272)); add(t131272, get(g_58431, NM(0), SITE(88273))); }); (num(t131273) - (num(d_58432) * 28.0)); })), get(q2_58429, NM(74), SITE(88274)), made(SHAPE(1457), {d_58432, Value((num(get(K_58428, NM(94), SITE(88275))) * 6.0)), TX(1975)})}; invoke(t131270, NM(914), SITE(88276), t131271, uint32_t(4)); }); });
return undefined;
}
// lamp3 64425
Value w9514(const Call& c) { Globals& G = *now_; (void)c;     Value K_59203 = c[0]; Value t132935 = c[1]; if (t132935.undef()) t132935 = Value(0.0); Value s2_59204 = t132935; 
return ({ const Value t132936 = get(K_59203, NM(190), SITE(89173)); ({ const Value t132937[] = {({ const Value t132938[] = {s2_59204, Value(772.0)}; call(G.hash_29, undefined, t132938, uint32_t(2)); }), Value(0.8), Value((-2.6)), Value(1.2)}; invoke(t132936, NM(171), SITE(89174), t132937, uint32_t(4)); }); });
}
// craft 65041
Value w9605(const Call& c) { Globals& G = *now_; (void)c;     Value K_59614 = c[0]; Value q2_59615 = c[1]; Value T4_59616 = c[2]; 
Value P14_59617 = ({ const Value t133770[] = {K_59614, q2_59615, T4_59616}; call(G.straight2_1836, undefined, t133770, uint32_t(3)); }); Value wood4_59618 = ({ const Value t133771 = T4_59616; ({ const Value t133772[] = {listed({Value(136.0), Value(104.0), Value(78.0)})}; invoke(t133771, NM(134), SITE(89668), t133772, uint32_t(1)); }); });
(void)({ const Value t133773[] = {K_59614, P14_59617, Value(0.0), Value(4.4), Value(2.2), ({ const Value t133774 = T4_59616; ({ const Value t133775[] = {listed({Value(170.0), Value(142.0), Value(96.0)})}; invoke(t133774, NM(134), SITE(89669), t133775, uint32_t(1)); }); })}; call(G.shade4_1846, undefined, t133773, uint32_t(6)); });
(void)({ const Value t133776 = P14_59617; ({ const Value t133777[] = {listed({listed({listed({Value((-2.0)), Value(1.55)}), listed({Value(2.0), Value(1.62)})})}), wood4_59618, Value(1.4)}; invoke(t133776, NM(205), SITE(89670), t133777, uint32_t(3)); }); });
{ double e_59619 = 0.0;
for (; (e_59619 < 6.0); (e_59619 = (e_59619 + 1.0))) {
{
double a2_59620 = ((-1.85) + (e_59619 * 0.66)); Value col_59621 = ({ const Value t133779 = T4_59616; ({ const Value t133780[] = {({ Value t133783 = listed({listed({Value(196.0), Value(92.0), Value(58.0)}), listed({Value(232.0), Value(218.0), Value(190.0)}), listed({Value(70.0), Value(110.0), Value(116.0)}), listed({Value(214.0), Value(168.0), Value(80.0)})}); element(t133783, double(i32((num(({ const Value t133781 = T4_59616; ({ const Value t133782[] = {Value((10.0 + e_59619))}; invoke(t133781, NM(97), SITE(89671), t133782, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); })}; invoke(t133779, NM(134), SITE(89672), t133780, uint32_t(1)); }); });
(void)({ const Value t133784 = P14_59617; ({ const Value t133785[] = {listed({listed({Value(a2_59620), Value(1.56)}), listed({Value(a2_59620), Value(0.86)}), listed({Value((a2_59620 + 0.5)), Value(0.88)}), listed({Value((a2_59620 + 0.5)), Value(1.58)})}), col_59621}; invoke(t133784, NM(203), SITE(89673), t133785, uint32_t(2)); }); });
(void)({ const Value t133786 = P14_59617; ({ const Value t133787[] = {listed({listed({listed({Value(a2_59620), Value(1.34)}), listed({Value((a2_59620 + 0.25)), Value(1.12)}), listed({Value((a2_59620 + 0.5)), Value(1.34)})}), listed({listed({Value(a2_59620), Value(1.16)}), listed({Value((a2_59620 + 0.25)), Value(0.94)}), listed({Value((a2_59620 + 0.5)), Value(1.16)})})}), ({ const Value t133788 = K_59614; ({ const Value t133789[] = {G.BLACK8_1826, Value(0.4)}; invoke(t133788, NM(188), SITE(89674), t133789, uint32_t(2)); }); }), Value(0.9)}; invoke(t133786, NM(205), SITE(89675), t133787, uint32_t(3)); }); });
}
} }
{ double e_59622 = 0.0;
for (; (e_59622 < 5.0); (e_59622 = (e_59622 + 1.0))) {
{
double a2_59623 = ((-1.7) + (e_59622 * 0.8));
(void)({ const Value t133791 = P14_59617; ({ const Value t133792[] = {listed({listed({Value((a2_59623 - 0.2)), Value(0.0)}), listed({Value((a2_59623 - 0.28)), Value(0.2)}), listed({Value((a2_59623 - 0.12)), Value(0.42)}), listed({Value((a2_59623 + 0.12)), Value(0.42)}), listed({Value((a2_59623 + 0.28)), Value(0.2)}), listed({Value((a2_59623 + 0.2)), Value(0.0)})}), ({ const Value t133793 = T4_59616; ({ const Value t133794[] = {({ Value t133795 = listed({listed({Value(176.0), Value(108.0), Value(74.0)}), listed({Value(146.0), Value(86.0), Value(62.0)}), listed({Value(196.0), Value(150.0), Value(104.0)})}); element(t133795, Jmod(e_59622, 3.0)); })}; invoke(t133793, NM(134), SITE(89676), t133794, uint32_t(1)); }); })}; invoke(t133791, NM(203), SITE(89677), t133792, uint32_t(2)); }); });
}
} }
(void)({ Value t133796 = add(get(q2_59615, NM(81), SITE(89678)), Value(2.9)); Value t133797 = get(q2_59615, NM(74), SITE(89679)); Value t133798 = get(q2_59615, NM(78), SITE(89680)); f2462(K_59614, t133796, t133797, t133798, made(SHAPE(1117), {TX(847), TX(1025), Value((-1.0))})); });
if (less(({ const Value t133799 = T4_59616; ({ const Value t133800[] = {Value(4.0)}; invoke(t133799, NM(97), SITE(89681), t133800, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t133801 = K_59614; ({ const Value t133802[] = {Value((num(get(q2_59615, NM(81), SITE(89682))) - 2.9)), Value((num(get(q2_59615, NM(74), SITE(89683))) - 0.4)), ({ Obj* t133803 = object(4); copyInto(t133803, ({ const Value t133804 = K_59614; ({ const Value t133805[] = {add(get(q2_59615, NM(78), SITE(89684)), Value(5.0))}; invoke(t133804, NM(323), SITE(89685), t133805, uint32_t(1)); }); })); t133803->put(NM(105), TX(1670)); t133803->put(NM(104), TX(7199)); t133803->put(NM(10), TX(607)); Value{t133803}; })}; invoke(t133801, NM(96), SITE(89686), t133802, uint32_t(3)); }); });
}
return undefined;
}
// weddingtaxi 65094
Value w9612(const Call& c) { Globals& G = *now_; (void)c;     Value K_59654 = c[0]; Value q2_59655 = c[1]; Value T4_59656 = c[2]; 
Value P14_59657 = ({ const Value t133911[] = {K_59654, q2_59655, T4_59656}; call(G.straight2_1836, undefined, t133911, uint32_t(3)); });
(void)({ const Value t133912[] = {K_59654, q2_59655, made(SHAPE(1594), {TX(1032), get(q2_59655, NM(81), SITE(89759)), Value(4.9), TX(7204), TX(7205)})}; call(G.van_1850, undefined, t133912, uint32_t(3)); });
{ double e_59658 = 0.0;
for (; (e_59658 < 9.0); (e_59658 = (e_59658 + 1.0))) {
(void)({ const Value t133914 = P14_59657; ({ const Value t133915[] = {Value(((-2.2) + (e_59658 * 0.55))), Value((2.22 + (0.12 * double(i32(e_59658) & i32(1.0))))), Value(0.13), ({ const Value t133916 = T4_59656; ({ const Value t133917[] = {({ Value t133918 = listed({listed({Value(222.0), Value(84.0), Value(120.0)}), listed({Value(238.0), Value(220.0), Value(120.0)}), listed({Value(236.0), Value(234.0), Value(228.0)})}); element(t133918, Jmod(e_59658, 3.0)); })}; invoke(t133916, NM(134), SITE(89760), t133917, uint32_t(1)); }); }), Value(true)}; invoke(t133914, NM(207), SITE(89761), t133915, uint32_t(5)); }); });
} }
{ double j_59659 = 0.0;
for (; (j_59659 < 7.0); (j_59659 = (j_59659 + 1.0))) {
{
Value X_59660 = ({ Value t133920 = add(get(q2_59655, NM(81), SITE(89762)), Value(3.4)); add(t133920, Value((j_59659 * 0.9))); }); double t_59661 = ({ double t133921 = (num(get(K_59654, NM(94), SITE(89763))) * 4.4); (t133921 + j_59659); });
if (truthy(double(i32(j_59659) & i32(1.0)))) { (void)({ const Value t133922 = K_59654; ({ const Value t133923[] = {X_59660, get(q2_59655, NM(74), SITE(89764)), ({ Obj* t133924 = object(4); copyInto(t133924, ({ const Value t133925 = K_59654; ({ const Value t133926[] = {({ Value t133927 = get(q2_59655, NM(78), SITE(89765)); add(t133927, Value(j_59659)); })}; invoke(t133925, NM(323), SITE(89766), t133926, uint32_t(1)); }); })); t133924->put(NM(84), TX(940)); t133924->put(NM(79), ({ 0.0; undefined; })); t133924->put(NM(85), Value(((std::sin((t_59661 * 0.3)) > 0.0) ? 1.0 : (-1.0)))); Value{t133924}; })}; invoke(t133922, NM(96), SITE(89767), t133923, uint32_t(3)); }); });
 } else { (void)({ Value t133929 = get(q2_59655, NM(74), SITE(89768)); Value t133930 = ({ Value t133928 = get(q2_59655, NM(78), SITE(89769)); add(t133928, Value(j_59659)); }); f2462(K_59654, X_59660, t133929, t133930, made(SHAPE(1130), {Value(t_59661), Value((truthy(Jmod(j_59659, 4.0)) ? 1.0 : (-1.0)))})); });
 }
}
} }
return undefined;
}
// function 65137
Value w9617(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_59685 = c.fn->held_()[0]; Box* e_59688 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value n3_59691 = c[0]; 
return ({ const Value t134045[] = {({ const Value t134048 = ({ Value t134047 = G.CLOTH2_1838; element(t134047, Jmod(num(({ Value t134046 = get(q2_59685, NM(78), SITE(89851)); add(t134046, e_59688->v); })), 8.0)); }); ({ const Value t134049[] = {n3_59691, add(n3_59691, Value(2.0))}; invoke(t134048, NM(187), SITE(89852), t134049, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1075), SITE(89850)), undefined, t134045, uint32_t(2)); });
}
// nestpole 65227
Value w9627(const Call& c) { Globals& G = *now_; (void)c;     Value K_59748 = c[0]; Value q2_59749 = c[1]; Value T4_59750 = c[2]; 
Value P14_59751 = ({ const Value t134237[] = {K_59748, q2_59749, T4_59750}; call(G.straight2_1836, undefined, t134237, uint32_t(3)); }); Value wood4_59752 = ({ const Value t134238 = T4_59750; ({ const Value t134239[] = {listed({Value(122.0), Value(98.0), Value(80.0)})}; invoke(t134238, NM(134), SITE(89952), t134239, uint32_t(1)); }); });
(void)({ const Value t134240 = P14_59751; ({ const Value t134241[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(6.4)})}), listed({listed({Value((-0.8)), Value(6.0)}), listed({Value(0.8), Value(6.0)})})}), wood4_59752, Value(Jmax(1.8, (0.18 * num(get(P14_59751, NM(191), SITE(89953))))))}; invoke(t134240, NM(205), SITE(89954), t134241, uint32_t(3)); }); });
(void)({ Value t134242 = get(T4_59750, NM(134), SITE(89955)); f2468(K_59748, P14_59751, t134242, 0.0, 4.2, 1.5, 1.3, get(q2_59749, NM(78), SITE(89956))); });
return undefined;
}
// waterhole 65465
Value w9655(const Call& c) { Globals& G = *now_; (void)c;     Value K_59906 = c[0]; Value i_59907 = c[1]; Value T4_59908 = c[2]; 
if (!truthy(({ const Value t134617[] = {K_59906, i_59907, Value((-50.0)), Value(50.0)}; call(G.wide2_1857, undefined, t134617, uint32_t(4)); }))) {
return undefined;
}
const Value t134618 = K_59906; needObject(t134618); Value c2_59909 = get(t134618, NM(99), SITE(90213)); Value y_59910 = add(({ const Value t134619 = get(K_59906, NM(62), SITE(90214)); ({ const Value t134620[] = {get(i_59907, NM(81), SITE(90215)), get(i_59907, NM(74), SITE(90216))}; invoke(t134619, NM(6), SITE(90217), t134620, uint32_t(2)); }); }), Value(0.1));
(void)({ const Value t134621 = c2_59909; invoke(t134621, NM(132), SITE(90218), nullptr, uint32_t(0)); });
(void)({ const Value t134622 = c2_59909; ({ const Value t134623[] = {get(T4_59908, NM(76), SITE(90219)), ({ const Value t134624 = K_59906; ({ const Value t134625[] = {y_59910, get(i_59907, NM(74), SITE(90220))}; invoke(t134624, NM(261), SITE(90221), t134625, uint32_t(2)); }); }), Value((40.0 * num(get(T4_59908, NM(191), SITE(90222))))), Value(7.0), Value(0.0), Value(0.0), Value(G.TAU34_1823)}; invoke(t134622, NM(133), SITE(90223), t134623, uint32_t(7)); }); });
(void)({ const Value t134632 = ({ const Value t134626 = K_59906; ({ const Value t134627[] = {({ const Value t134628 = K_59906; ({ const Value t134629[] = {get(i_59907, NM(74), SITE(90224)), ({ const Value t134630 = get(K_59906, NM(190), SITE(90225)); ({ const Value t134631[] = {listed({Value(206.0), Value(182.0), Value(142.0)})}; invoke(t134630, NM(229), SITE(90226), t134631, uint32_t(1)); }); })}; invoke(t134628, NM(248), SITE(90227), t134629, uint32_t(2)); }); }), Value(0.75)}; invoke(t134626, NM(188), SITE(90228), t134627, uint32_t(2)); }); }); set(c2_59909, NM(49), t134632, SITE(90229)); t134632; });
(void)({ const Value t134633 = c2_59909; invoke(t134633, NM(134), SITE(90230), nullptr, uint32_t(0)); });
(void)({ const Value t134634[] = {K_59906, i_59907, Value((-26.0)), Value(26.0), Value((num(get(i_59907, NM(74), SITE(90231))) - 6.0)), add(get(i_59907, NM(74), SITE(90232)), Value(9.0)), y_59910}; call(G.flatWater_1862, undefined, t134634, uint32_t(7)); });
(void)({ const Value t134635[] = {K_59906, Value(({ Value t134636 = get(T4_59908, NM(76), SITE(90233)); (num(t134636) - (14.0 * num(get(T4_59908, NM(191), SITE(90234))))); })), ({ const Value t134637 = K_59906; ({ const Value t134638[] = {y_59910, get(i_59907, NM(74), SITE(90235))}; invoke(t134637, NM(261), SITE(90236), t134638, uint32_t(2)); }); }), Value((3.0 * num(get(T4_59908, NM(191), SITE(90237)))))}; call(G.ripple_1863, undefined, t134635, uint32_t(4)); });
Value late_59911 = ({ const Value t134639 = get(K_59906, NM(190), SITE(90238)); ({ const Value t134640[] = {({ const Value t134641 = T4_59908; ({ const Value t134642[] = {Value(7.0)}; invoke(t134641, NM(97), SITE(90239), t134642, uint32_t(1)); }); }), Value((-1.5)), Value((-4.0)), Value(2.0)}; invoke(t134639, NM(171), SITE(90240), t134640, uint32_t(4)); }); });
(void)({ const Value t134643[] = {K_59906, late_59911, Value(function(w9658, "", 0, {T4_59908, K_59906, i_59907}, 2))}; call(G.show_1821, undefined, t134643, uint32_t(3)); });
(void)({ const Value t134644[] = {K_59906, Value((1.0 - num(late_59911))), Value(function(w9659, "", 0, {T4_59908, K_59906, i_59907}, 2))}; call(G.show_1821, undefined, t134644, uint32_t(3)); });
return undefined;
}
// function 65527
Value w9666(const Call& c) { Globals& G = *now_; (void)c;   const Value i_59944 = c.fn->held_()[0]; Box* e_59947 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value n3_59950 = c[0]; 
return ({ const Value t134784[] = {({ Value t134785 = get(i_59944, NM(72), SITE(90334)); add(t134785, Value((num(e_59947->v) * 11.0))); }), n3_59950}; call(G.hash_29, undefined, t134784, uint32_t(2)); });
}
// function 65637
Value w9678(const Call& c) { (void)c;     Value __60015 = c[0]; Value e_60016 = c[1]; 
return listed({listed({Value(((-10.5) + (num(e_60016) * 1.07))), Value((truthy(double(i32(num(e_60016)) & i32(1.0))) ? 0.5 : 0.0))}), listed({Value(((-10.5) + (num(e_60016) * 1.07))), Value((truthy(double(i32(num(e_60016)) & i32(1.0))) ? 0.95 : 0.5))})});
}
// oldstation 65978
Value w9708(const Call& c) { Globals& G = *now_; (void)c;     Value K_60226 = c[0]; Value i_60227 = c[1]; Value T4_60228 = c[2]; 
if (!truthy(({ const Value t135723[] = {K_60226, i_60227, Value((-18.0)), Value(18.0)}; call(G.wide2_1857, undefined, t135723, uint32_t(4)); }))) {
return undefined;
}
Value P14_60229 = ({ const Value t135724[] = {K_60226, i_60227, T4_60228}; call(G.at5_1856, undefined, t135724, uint32_t(3)); }); Value wall4_60230 = ({ const Value t135725 = T4_60228; ({ const Value t135726[] = {listed({Value(214.0), Value(178.0), Value(138.0)})}; invoke(t135725, NM(197), SITE(91007), t135726, uint32_t(1)); }); }); Value rail2_60231 = ({ const Value t135727 = T4_60228; ({ const Value t135728[] = {listed({Value(122.0), Value(82.0), Value(64.0)})}; invoke(t135727, NM(197), SITE(91008), t135728, uint32_t(1)); }); });
(void)({ const Value t135729 = P14_60229; ({ const Value t135730[] = {Value((-7.0)), Value(0.0), Value(14.0), Value(3.8), wall4_60230}; invoke(t135729, NM(204), SITE(91009), t135730, uint32_t(5)); }); });
(void)({ const Value t135731 = P14_60229; ({ const Value t135732[] = {listed({listed({Value((-7.6)), Value(3.7)}), listed({Value((-5.8)), Value(6.0)}), listed({Value(1.0), Value(6.0)}), listed({Value(2.0), Value(5.0)}), listed({Value(2.6), Value(5.8)}), listed({Value(5.8), Value(6.0)}), listed({Value(7.6), Value(3.7)})}), ({ const Value t135733 = T4_60228; ({ const Value t135734[] = {listed({Value(150.0), Value(92.0), Value(72.0)})}; invoke(t135733, NM(197), SITE(91010), t135734, uint32_t(1)); }); })}; invoke(t135731, NM(203), SITE(91011), t135732, uint32_t(2)); }); });
for (Walk t135735(listed({Value((-5.6)), Value((-2.8)), Value(3.2)})); t135735.next();) { Value a2_60232 = t135735.now();
(void)({ const Value t135736 = P14_60229; ({ const Value t135737[] = {listed({listed({a2_60232, Value(0.8)}), listed({a2_60232, Value(2.3)}), listed({add(a2_60232, Value(0.55)), Value(2.7)}), listed({add(a2_60232, Value(1.1)), Value(2.3)}), listed({add(a2_60232, Value(1.1)), Value(0.8)})}), ({ const Value t135738 = T4_60228; ({ const Value t135739[] = {listed({Value(58.0), Value(48.0), Value(46.0)})}; invoke(t135738, NM(197), SITE(91012), t135739, uint32_t(1)); }); })}; invoke(t135736, NM(203), SITE(91013), t135737, uint32_t(2)); }); });
}
(void)({ const Value t135740 = P14_60229; ({ const Value t135741[] = {Value(0.2), Value(0.0), Value(1.4), Value(2.5), ({ const Value t135742 = T4_60228; ({ const Value t135743[] = {listed({Value(50.0), Value(42.0), Value(40.0)})}; invoke(t135742, NM(197), SITE(91014), t135743, uint32_t(1)); }); })}; invoke(t135740, NM(204), SITE(91015), t135741, uint32_t(5)); }); });
(void)({ const Value t135744 = P14_60229; ({ const Value t135745[] = {listed({listed({Value((-8.4)), Value(0.0)}), listed({Value((-5.0)), Value(1.1)}), listed({Value((-2.0)), Value(0.7)}), listed({Value(0.2), Value(1.0)}), listed({Value(1.9), Value(0.5)}), listed({Value(5.0), Value(0.0)})}), ({ const Value t135746 = K_60226; ({ const Value t135747[] = {({ const Value t135748 = K_60226; ({ const Value t135749[] = {get(i_60227, NM(74), SITE(91016)), ({ const Value t135750 = get(K_60226, NM(190), SITE(91017)); ({ const Value t135751[] = {listed({Value(210.0), Value(158.0), Value(114.0)})}; invoke(t135750, NM(229), SITE(91018), t135751, uint32_t(1)); }); })}; invoke(t135748, NM(248), SITE(91019), t135749, uint32_t(2)); }); })}; invoke(t135746, NM(188), SITE(91020), t135747, uint32_t(1)); }); })}; invoke(t135744, NM(203), SITE(91021), t135745, uint32_t(2)); }); });
(void)({ const Value t135752 = P14_60229; ({ const Value t135753[] = {listed({listed({listed({Value(9.4), Value(0.0)}), listed({Value(9.4), Value(1.9)})}), listed({listed({Value(13.0), Value(0.0)}), listed({Value(13.0), Value(1.9)})})}), get(T4_60228, NM(195), SITE(91022)), Value(1.3)}; invoke(t135752, NM(205), SITE(91023), t135753, uint32_t(3)); }); });
(void)({ const Value t135754 = P14_60229; ({ const Value t135755[] = {Value(9.0), Value(1.2), Value(4.4), Value(1.0), ({ const Value t135756 = T4_60228; ({ const Value t135757[] = {listed({Value(232.0), Value(226.0), Value(208.0)})}; invoke(t135756, NM(197), SITE(91024), t135757, uint32_t(1)); }); })}; invoke(t135754, NM(204), SITE(91025), t135755, uint32_t(5)); }); });
(void)({ const Value t135758 = P14_60229; ({ const Value t135759[] = {({ Value t135760 = listed({TX(7235), TX(7236), TX(7237), TX(7238)}); element(t135760, Jmod(num(get(i_60227, NM(72), SITE(91026))), 4.0)); }), Value(11.2), Value(1.5), Value(0.52), ({ const Value t135761 = K_60226; ({ const Value t135762[] = {G.BLACK8_1826, Value(0.8)}; invoke(t135761, NM(188), SITE(91027), t135762, uint32_t(2)); }); })}; invoke(t135758, NM(60), SITE(91028), t135759, uint32_t(5)); }); });
(void)({ const Value t135763 = P14_60229; ({ const Value t135764[] = {listed({listed({listed({Value((-13.0)), Value(0.0)}), listed({Value((-12.6)), Value(5.6)})}), listed({listed({Value((-12.6)), Value(5.4)}), listed({Value((-10.8)), Value(4.6)})})}), rail2_60231, Value(Jmax(1.4, (0.14 * num(get(P14_60229, NM(191), SITE(91029))))))}; invoke(t135763, NM(205), SITE(91030), t135764, uint32_t(3)); }); });
(void)({ const Value t135765 = P14_60229; ({ const Value t135766[] = {listed({listed({listed({Value((-18.0)), Value(0.12)}), listed({Value(18.0), Value(0.12)})})}), rail2_60231, Value(1.4)}; invoke(t135765, NM(205), SITE(91031), t135766, uint32_t(3)); }); });
(void)({ const Value t135767[] = {K_60226, ({ const Value t135768[] = {K_60226, get(i_60227, NM(72), SITE(91032)), Value(0.0)}; call(G.day10_1819, undefined, t135768, uint32_t(3)); }), Value(function(w9709, "", 0, {K_60226, i_60227}, 2))}; call(G.show_1821, undefined, t135767, uint32_t(3)); });
return undefined;
}
// function 66573
Value w9746(const Call& c) { (void)c;   const Value K_60380 = c.fn->held_()[0]; const Value i_60381 = c.fn->held_()[1];   
return ({ const Value t136262 = get(K_60380, NM(90), SITE(91361)); ({ const Value t136263[] = {get(i_60381, NM(81), SITE(91362))}; invoke(t136262, NM(338), SITE(91363), t136263, uint32_t(1)); }); });
}
// function 66590
Value w9753(const Call& c) { (void)c;   const Value X_60423 = c.fn->held_()[0]; const Value z_60424 = c.fn->held_()[1]; const Value n3_60422 = c.fn->held_()[2]; const Value o_60425 = c.fn->held_()[3];  Value K2_60426 = c[0]; 
return f9748(K2_60426, X_60423, z_60424, Value(function(w9754, "", 0, {K2_60426, n3_60422, X_60423, z_60424, o_60425}, 2)));
}
// function 66591
Value w9756(const Call& c) { Globals& G = *now_; (void)c;   const Value paint4_60432 = c.fn->held_()[0];  Value k_60434 = c[0]; Value P14_60435 = c[1]; 
return ({ const Value t136291[] = {({ const Value t136292[] = {k_60434}; call(G.onPavement_1882, undefined, t136292, uint32_t(1)); }), P14_60435}; call(paint4_60432, undefined, t136291, uint32_t(2)); });
}
// hens 66840
Value w9784(const Call& c) { Globals& G = *now_; (void)c;     Value S37_60518 = c[0]; 
const Value t136535 = S37_60518; needObject(t136535); Value P14_60519 = get(t136535, NM(601), SITE(91506)); Value mat5_60520 = get(t136535, NM(197), SITE(91507)); Value K_60521 = get(t136535, NM(956), SITE(91508)); Value cane2_60522 = ({ const Value t136536[] = {listed({Value(196.0), Value(160.0), Value(104.0)})}; call(mat5_60520, undefined, t136536, uint32_t(1)); });
(void)({ const Value t136537[] = {S37_60518, Value(0.2), ({ const Value t136538 = S37_60518; ({ const Value t136539[] = {G.CLOTHS_1879, Value(2.0)}; invoke(t136538, NM(887), SITE(91509), t136539, uint32_t(2)); }); })}; call(G.sunshade_5525, undefined, t136537, uint32_t(3)); });
(void)({ const Value t136540 = S37_60518; ({ const Value t136541[] = {Value(function(w9785, "", 0, {P14_60519, K_60521, S37_60518, cane2_60522, mat5_60520}, 2))}; invoke(t136540, NM(1003), SITE(91510), t136541, uint32_t(1)); }); });
(void)({ const Value t136542[] = {S37_60518, Value(0.6)}; call(G.seller_1893, undefined, t136542, uint32_t(2)); });
(void)({ const Value t136543[] = {S37_60518, listed({Value((-2.4))})}; call(G.buyers_1894, undefined, t136543, uint32_t(2)); });
return undefined;
}
// near6 67236
Value w9832(const Call& c) { (void)c;     Value K_60672 = c[0]; 
return Value(function(w9833, "", 1, {K_60672}, 2));
}
// reed2 67509
Value w9869(const Call& c) { Globals& G = *now_; (void)c;     Value s2_60893 = c[0]; 
Value m3_60894 = Value(array());
{ double i_60895 = 0.0;
for (; (i_60895 < 11.0); (i_60895 = (i_60895 + 1.0))) {
{
double a2_60896 = ({ double t137448 = ((-0.62) + ((1.24 * i_60895) / 10.0)); (t137448 + (0.12 * (num(({ const Value t137447[] = {s2_60893, Value(i_60895)}; call(G.hash_29, undefined, t137447, uint32_t(2)); })) - 0.5))); }); double L2_60897 = (0.62 + (0.3 * num(({ const Value t137449[] = {s2_60893, Value(i_60895), Value(2.0)}; call(G.hash_29, undefined, t137449, uint32_t(3)); })))); double x_60898 = (std::sin(a2_60896) * L2_60897); double y_60899 = (std::cos(a2_60896) * L2_60897);
(void)({ const Value t137450 = m3_60894; ({ const Value t137451[] = {listed({listed({Value(((a2_60896 * 0.1) - 0.012)), Value(0.0)}), listed({Value(((x_60898 * 0.55) - 0.008)), Value((y_60899 * 0.62))}), listed({Value((x_60898 * 1.12)), Value(y_60899)}), listed({Value(((x_60898 * 0.55) + 0.014)), Value((y_60899 * 0.6))}), listed({Value(((a2_60896 * 0.1) + 0.014)), Value(0.0)})})}; invoke(t137450, NM(5), SITE(92003), t137451, uint32_t(1)); }); });
if ((Jmod(i_60895, 3.0) == 1.0)) {
(void)({ const Value t137452 = m3_60894; ({ const Value t137453[] = {({ const Value t137454[] = {add(s2_60893, Value(i_60895)), Value((x_60898 * 0.8)), Value(Jmin(0.97, (y_60899 + 0.12))), Value(0.022), Value(0.075), Value(7.0), Value(0.2)}; call(G.blob2_1930, undefined, t137454, uint32_t(7)); }), ({ const Value t137455[] = {Value((a2_60896 * 0.08)), Value(0.0), Value((x_60898 * 0.8)), Value((y_60899 + 0.06)), Value(0.005)}; call(G.stick3_1927, undefined, t137455, uint32_t(5)); })}; invoke(t137452, NM(5), SITE(92004), t137453, uint32_t(2)); }); });
}
}
} }
return ({ const Value t137456[] = {m3_60894}; call(G.many3_1926, undefined, t137456, uint32_t(1)); });
}
// plant2 68182
Value w9889(const Call& c) { Globals& G = *now_; (void)c;     Value K_60947 = c[0]; Value P14_60948 = c[1]; Value a2_60949 = c[2]; Value h4_60950 = c[3]; Value s2_60951 = c[4]; Value q2_60952 = c[5]; 
const Value t137578 = K_60947; needObject(t137578); Value c2_60953 = get(t137578, NM(99), SITE(92092)); Value G14_60954 = ({ const Value t137579[] = {s2_60951}; call(G.palm3_1932, undefined, t137579, uint32_t(1)); });
(void)({ const Value t137586 = ({ const Value t137580 = K_60947; ({ const Value t137581[] = {({ const Value t137582 = K_60947; ({ const Value t137583[] = {({ const Value t137584 = get(K_60947, NM(190), SITE(92093)); ({ const Value t137585[] = {listed({Value(124.0), Value(106.0), Value(84.0)})}; invoke(t137584, NM(229), SITE(92094), t137585, uint32_t(1)); }); }), get(get(K_60947, NM(190), SITE(92095)), NM(62), SITE(92096)), Value((0.35 * num(get(get(K_60947, NM(190), SITE(92097)), NM(179), SITE(92098)))))}; invoke(t137582, NM(189), SITE(92099), t137583, uint32_t(3)); }); })}; invoke(t137580, NM(188), SITE(92100), t137581, uint32_t(1)); }); }); set(c2_60953, NM(49), t137586, SITE(92101)); t137586; });
(void)f9890(listed({get(G14_60954, NM(185), SITE(92102))}), c2_60953, P14_60948, a2_60949, h4_60950);
(void)({ const Value t137587 = q2_60952; set(c2_60953, NM(49), t137587, SITE(92103)); t137587; });
(void)f9890(({ const Value t137588 = get(G14_60954, NM(184), SITE(92104)); ({ const Value t137589[] = {Value(function(w9891, "", 1, {G14_60954}, 2))}; invoke(t137588, NM(4), SITE(92105), t137589, uint32_t(1)); }); }), c2_60953, P14_60948, a2_60949, h4_60950);
return undefined;
}
// function 68938
Value w9943(const Call& c) { (void)c;   const Value h4_61497 = c.fn->held_()[0];  Value e_61500 = c[0]; 
return ({ const Value t139308[] = {({ const Value t139309 = h4_61497; ({ const Value t139310[] = {e_61500, add(e_61500, Value(2.0))}; invoke(t139309, NM(187), SITE(93195), t139310, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1075), SITE(93194)), undefined, t139308, uint32_t(2)); });
}
// buffalo 69132
Value w9959(const Call& c) { Globals& G = *now_; (void)c;     Value K_61645 = c[0]; Value q2_61646 = c[1]; Value T4_61647 = c[2]; 
const Value t139717 = T4_61647; needObject(t139717); Value r_61648 = get(t139717, NM(97), SITE(93487)); double n3_61649 = (1.0 + double(i32((num(({ const Value t139718[] = {Value(1.0)}; call(r_61648, undefined, t139718, uint32_t(1)); })) * 4.0)) | i32(0.0)));
{ double j_61650 = 0.0;
for (; (j_61650 < 3.0); (j_61650 = (j_61650 + 1.0))) {
if (less(({ const Value t139720[] = {Value((12.0 + j_61650))}; call(r_61648, undefined, t139720, uint32_t(1)); }), Value(0.75), 0)) {
(void)({ const Value t139721 = K_61645; ({ const Value t139722[] = {TX(7284), ({ double t139725 = ({ double t139723 = (num(get(q2_61646, NM(81), SITE(93488))) - 6.0); (t139723 + (j_61650 * 4.0)); }); add(Value(t139725), ({ const Value t139724[] = {Value((15.0 + j_61650))}; call(r_61648, undefined, t139724, uint32_t(1)); })); }), add(get(q2_61646, NM(74), SITE(93489)), Value(1.0)), made(SHAPE(1474), {Value((truthy(double(i32(j_61650) & i32(1.0))) ? 1.0 : (-1.0))), TX(7285)})}; invoke(t139721, NM(914), SITE(93490), t139722, uint32_t(4)); }); });
}
} }
{ double j_61651 = 0.0;
for (; (j_61651 < n3_61649); (j_61651 = (j_61651 + 1.0))) {
{
Value X_61652 = ({ Value t139729 = ({ Value t139727 = get(q2_61646, NM(81), SITE(93491)); add(t139727, Value(((j_61651 - (n3_61649 / 2.0)) * 4.4))); }); add(t139729, Value((2.0 * num(({ const Value t139728[] = {Value((3.0 + j_61651))}; call(r_61648, undefined, t139728, uint32_t(1)); }))))); }); double dir_61653 = (less(({ const Value t139730[] = {Value((6.0 + j_61651))}; call(r_61648, undefined, t139730, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0));
(void)({ const Value t139731 = K_61645; ({ const Value t139732[] = {TX(1087), X_61652, get(q2_61646, NM(74), SITE(93492)), made(SHAPE(1626), {Value(dir_61653), ({ const Value t139733[] = {Value(std::sin(({ double t139736 = ({ double t139734 = (num(get(K_61645, NM(94), SITE(93493))) * 0.13); (t139734 + (j_61651 * 2.0)); }); (t139736 + (num(({ const Value t139735[] = {Value(2.0)}; call(r_61648, undefined, t139735, uint32_t(1)); })) * 6.0)); }))), Value((-0.4)), Value(0.2)}; call(G.ease_28, undefined, t139733, uint32_t(3)); }), ((Jmod(j_61651, 3.0) == 2.0) ? TX(7286) : TX(6676)), Value(({ double t139737 = (num(get(K_61645, NM(94), SITE(93494))) * 1.4); (t139737 + j_61651); })), TX(7287)})}; invoke(t139731, NM(914), SITE(93495), t139732, uint32_t(4)); }); });
if ((!truthy(j_61651) && less(({ const Value t139738[] = {Value(9.0)}; call(r_61648, undefined, t139738, uint32_t(1)); }), Value(0.55), 0))) {
{
const Value t139740 = listOf(({ const Value t139739[] = {K_61645, X_61652, get(q2_61646, NM(74), SITE(93496))}; call(G.foot4_1958, undefined, t139739, uint32_t(3)); })); Value x_61654 = element(t139740, 0.0); Value y_61655 = element(t139740, 1.0); Value m3_61656 = element(t139740, 2.0); Value P14_61657 = ({ const Value t139741[] = {K_61645, x_61654, y_61655, m3_61656, get(T4_61647, NM(196), SITE(93497)), Value(dir_61653)}; call(G.pen4_1916, undefined, t139741, uint32_t(6)); });
if (less(m3_61656, Value(3.0), 1)) {
{
(void)({ const Value t139742 = P14_61657; ({ const Value t139743[] = {listed({listed({listed({Value((-0.2)), Value(1.5)}), listed({Value(0.1), Value(1.3)}), listed({Value(0.04), Value(0.95)})}), listed({listed({Value((-0.24)), Value(1.5)}), listed({Value(0.16), Value(1.36)}), listed({Value(0.18), Value(1.0)})})}), ({ const Value t139744 = T4_61647; ({ const Value t139745[] = {listed({Value(74.0), Value(92.0), Value(128.0)})}; invoke(t139744, NM(134), SITE(93498), t139745, uint32_t(1)); }); }), Value(Jmax(1.3, (0.12 * num(m3_61656))))}; invoke(t139742, NM(205), SITE(93499), t139743, uint32_t(3)); }); });
(void)({ const Value t139746 = P14_61657; ({ const Value t139747[] = {listed({listed({Value((-0.36)), Value(1.42)}), listed({Value((-0.3)), Value(1.95)}), listed({Value(0.02), Value(1.95)}), listed({Value(0.06), Value(1.42)})}), ({ const Value t139748 = T4_61647; ({ const Value t139749[] = {listed({Value(188.0), Value(84.0), Value(66.0)})}; invoke(t139748, NM(134), SITE(93500), t139749, uint32_t(1)); }); })}; invoke(t139746, NM(203), SITE(93501), t139747, uint32_t(2)); }); });
(void)({ const Value t139750 = P14_61657; ({ const Value t139751[] = {Value((-0.1)), Value(2.1), Value(0.13), ({ const Value t139752 = T4_61647; ({ const Value t139753[] = {listed({Value(160.0), Value(118.0), Value(88.0)})}; invoke(t139752, NM(134), SITE(93502), t139753, uint32_t(1)); }); })}; invoke(t139750, NM(207), SITE(93503), t139751, uint32_t(4)); }); });
(void)({ const Value t139754[] = {K_61645, ({ const Value t139755 = P14_61657; ({ const Value t139756[] = {Value((-0.1))}; invoke(t139755, NM(76), SITE(93504), t139756, uint32_t(1)); }); }), y_61655, m3_61656, Value(2.2), Value(0.24), get(q2_61646, NM(74), SITE(93505))}; call(G.cone4_1957, undefined, t139754, uint32_t(7)); });
}
}
}
}
}
} }
return undefined;
}
// function 72564
Value w10188(const Call& c) { (void)c;   const Value K_63355 = c.fn->held_()[0]; const Value i_63356 = c.fn->held_()[1];   
(void)({ const Value t144608 = K_63355; ({ const Value t144609[] = {Value((num(get(i_63356, NM(81), SITE(96478))) - 3.0)), Value((num(get(i_63356, NM(74), SITE(96479))) - 1.2)), ({ Obj* t144610 = object(3); copyInto(t144610, ({ const Value t144611 = K_63355; ({ const Value t144612[] = {get(i_63356, NM(72), SITE(96480))}; invoke(t144611, NM(323), SITE(96481), t144612, uint32_t(1)); }); })); t144610->put(NM(84), TX(608)); t144610->put(NM(85), Value(1.0)); Value{t144610}; })}; invoke(t144608, NM(96), SITE(96482), t144609, uint32_t(3)); }); });
(void)({ const Value t144613 = K_63355; ({ const Value t144614[] = {add(get(i_63356, NM(81), SITE(96483)), Value(4.6)), Value((num(get(i_63356, NM(74), SITE(96484))) - 1.2)), ({ Obj* t144615 = object(3); copyInto(t144615, ({ const Value t144616 = K_63355; ({ const Value t144617[] = {add(get(i_63356, NM(72), SITE(96485)), Value(1.0))}; invoke(t144616, NM(323), SITE(96486), t144617, uint32_t(1)); }); })); t144615->put(NM(84), TX(608)); t144615->put(NM(85), Value((-1.0))); Value{t144615}; })}; invoke(t144613, NM(96), SITE(96487), t144614, uint32_t(3)); }); });
(void)({ const Value t144618 = K_63355; ({ const Value t144619[] = {add(get(i_63356, NM(81), SITE(96488)), Value(13.6)), Value((num(get(i_63356, NM(74), SITE(96489))) - 1.0)), ({ Obj* t144620 = object(4); copyInto(t144620, ({ const Value t144621 = K_63355; ({ const Value t144622[] = {add(get(i_63356, NM(72), SITE(96490)), Value(2.0))}; invoke(t144621, NM(323), SITE(96491), t144622, uint32_t(1)); }); })); t144620->put(NM(84), TX(847)); t144620->put(NM(512), TX(1833)); t144620->put(NM(85), Value((-1.0))); Value{t144620}; })}; invoke(t144618, NM(96), SITE(96492), t144619, uint32_t(3)); }); });
return undefined;
}
// strand 73087
Value w10256(const Call& c) { Globals& G = *now_; (void)c;     Value X_63790 = c[0]; Value z_63791 = c[1]; Value base9_63792 = c[2]; Value k_63793 = c[3]; Value sd_63794 = c[4]; 
return (less(z_63791, Value(45.0), 0) ? base9_63792 : ({ const Value t145707[] = {base9_63792, Value((1.4 + (0.8 * num(({ const Value t145708[] = {sd_63794, k_63793, X_63790, z_63791}; call(G.roll2_2067, undefined, t145708, uint32_t(4)); }))))), Value(Jpow(num(({ const Value t145709[] = {z_63791, Value(45.0), Value(92.0)}; call(G.ease_28, undefined, t145709, uint32_t(3)); })), 0.6))}; call(G.mix_26, undefined, t145707, uint32_t(3)); }));
}
// fish 74430
Value w10320(const Call& c) { Globals& G = *now_; (void)c;     Value S37_63910 = c[0]; 
const Value t145899 = S37_63910; needObject(t145899); Value P14_63911 = get(t145899, NM(601), SITE(97248)); Value mat5_63912 = get(t145899, NM(197), SITE(97249)); Value K_63913 = get(t145899, NM(956), SITE(97250));
if (less(({ const Value t145900 = S37_63910; ({ const Value t145901[] = {Value(1.0)}; invoke(t145900, NM(97), SITE(97251), t145901, uint32_t(1)); }); }), Value(0.7), 0)) {
(void)({ const Value t145902[] = {S37_63910, Value(0.0), Value(3.9), Value(2.0), listed({Value(70.0), Value(112.0), Value(160.0)})}; call(G.tarp_5524, undefined, t145902, uint32_t(5)); });
}
(void)({ const Value t145903 = S37_63910; ({ const Value t145904[] = {Value(function(w10321, "", 0, {P14_63911, mat5_63912, S37_63910, K_63913}, 2))}; invoke(t145903, NM(1003), SITE(97252), t145904, uint32_t(1)); }); });
(void)({ const Value t145905[] = {S37_63910, Value(0.1)}; call(G.seller2_2092, undefined, t145905, uint32_t(2)); });
(void)({ const Value t145906[] = {S37_63910, listed({Value((-2.4)), Value(1.9)})}; call(G.buyers2_2093, undefined, t145906, uint32_t(2)); });
(void)({ const Value t145907 = S37_63910; ({ const Value t145908[] = {Value(0.0), Value(1.85)}; invoke(t145907, NM(1509), SITE(97253), t145908, uint32_t(2)); }); });
return undefined;
}
// cars4 75724
Value w10431(const Call& c) { Globals& G = *now_; (void)c;     Value K_64267 = c[0]; Value i_64268 = c[1]; Value z_64269 = c[2]; Value l_64270 = c[3]; 
for (Walk t146705(l_64270); t146705.next();) { const Value t146706 = listOf(t146705.now()); Value x_64271 = element(t146706, 0.0); Value k_64272 = element(t146706, 1.0); Value col_64273 = element(t146706, 2.0); Value dir_64274 = element(t146706, 3.0);
(void)({ const Value t146707[] = {K_64267, made(SHAPE(415), {k_64272, add(get(i_64268, NM(81), SITE(97721)), x_64271), ({ const Value t146708 = dir_64274; truthy(t146708) ? t146708 : Value(1.0); }), Value(0.0), Value(5.0), col_64273, Value(0.0), Value(1.0), Value(true)}), z_64269, Value(function(w10432, "", 1, {z_64269, K_64267}, 2))}; call(G.park_2157, undefined, t146707, uint32_t(4)); });
}
return undefined;
}
// col 76281
Value f10472(Value d_64458, Value css11_64445, Value K_64441, Value L2_64446) { 
return ({ const Value t147109[] = {({ const Value t147110 = K_64441; ({ const Value t147111[] = {({ const Value t147112 = K_64441; ({ const Value t147113[] = {d_64458, ({ const Value t147114 = L2_64446; ({ const Value t147115[] = {listed({Value(150.0), Value(128.0), Value(102.0)})}; invoke(t147114, NM(229), SITE(97908), t147115, uint32_t(1)); }); })}; invoke(t147112, NM(248), SITE(97909), t147113, uint32_t(2)); }); }), get(L2_64446, NM(62), SITE(97910)), Value(0.1)}; invoke(t147110, NM(189), SITE(97911), t147111, uint32_t(3)); }); })}; call(css11_64445, undefined, t147109, uint32_t(1)); });
}
// r 76892
Value f10520(double e_64875, Value i_64862, Box* j_64868) { Globals& G = *now_; 
return ({ const Value t148553[] = {get(i_64862, NM(72), SITE(98785)), j_64868->v, Value(e_64875)}; call(G.hash_29, undefined, t148553, uint32_t(3)); });
}
// waterslides 77059
Value w10531(const Call& c) { Globals& G = *now_; (void)c;     Value K_64989 = c[0]; Value i_64990 = c[1]; Value T4_64991 = c[2]; 
Value P14_64992 = ({ const Value t148928[] = {K_64989, i_64990, T4_64991}; call(G.begin_2153, undefined, t148928, uint32_t(3)); }); const Value t148929 = K_64989; needObject(t148929); Value time_64993 = get(t148929, NM(94), SITE(98984)); Value col_64994 = listed({listed({Value(86.0), Value(176.0), Value(190.0)}), listed({Value(232.0), Value(176.0), Value(84.0)}), listed({Value(214.0), Value(100.0), Value(110.0)})});
(void)({ const Value t148930 = P14_64992; ({ const Value t148931[] = {listed({listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-3.0)), Value(21.0)})}), listed({listed({Value(3.0), Value(0.0)}), listed({Value(3.0), Value(21.0)})}), listed({listed({Value((-3.0)), Value(6.0)}), listed({Value(3.0), Value(12.0)})}), listed({listed({Value(3.0), Value(6.0)}), listed({Value((-3.0)), Value(12.0)})}), listed({listed({Value((-3.0)), Value(13.0)}), listed({Value(3.0), Value(19.0)})})}), ({ const Value t148932 = T4_64991; ({ const Value t148933[] = {listed({Value(200.0), Value(200.0), Value(194.0)})}; invoke(t148932, NM(197), SITE(98985), t148933, uint32_t(1)); }); }), Value(1.2)}; invoke(t148930, NM(205), SITE(98986), t148931, uint32_t(3)); }); });
(void)({ const Value t148934 = P14_64992; ({ const Value t148935[] = {Value((-4.4)), Value(20.6), Value(8.8), Value(0.7), ({ const Value t148936 = T4_64991; ({ const Value t148937[] = {listed({Value(228.0), Value(226.0), Value(218.0)})}; invoke(t148936, NM(197), SITE(98987), t148937, uint32_t(1)); }); })}; invoke(t148934, NM(204), SITE(98988), t148935, uint32_t(5)); }); });
(void)({ const Value t148938 = P14_64992; ({ const Value t148939[] = {listed({listed({Value((-4.6)), Value(24.6)}), listed({Value(0.0), Value(27.6)}), listed({Value(4.6), Value(24.6)})}), ({ const Value t148940 = T4_64991; ({ const Value t148941[] = {listed({Value(214.0), Value(100.0), Value(110.0)})}; invoke(t148940, NM(197), SITE(98989), t148941, uint32_t(1)); }); })}; invoke(t148938, NM(203), SITE(98990), t148939, uint32_t(2)); }); });
(void)({ const Value t148942 = P14_64992; ({ const Value t148943[] = {listed({listed({listed({Value((-4.0)), Value(21.0)}), listed({Value((-4.0)), Value(24.6)})}), listed({listed({Value(4.0), Value(21.0)}), listed({Value(4.0), Value(24.6)})})})}; invoke(t148942, NM(205), SITE(98991), t148943, uint32_t(1)); }); });
{ double j_64995 = 0.0;
for (; (j_64995 < 3.0); (j_64995 = (j_64995 + 1.0))) {
{
double d_64996 = ((j_64995 == 1.0) ? (-1.0) : 1.0); Value l_64997 = Value(array());
{ double e_64998 = 0.0;
for (; (e_64998 <= 24.0); (e_64998 = (e_64998 + 1.0))) {
{
double u_64999 = (e_64998 / 24.0);
(void)({ const Value t148946 = l_64997; ({ const Value t148947[] = {listed({Value((d_64996 * ({ double t148948 = (4.0 + ((20.0 + (6.0 * j_64995)) * u_64999)); (t148948 + (4.0 * std::sin(((u_64999 * 9.0) + j_64995)))); }))), Value((({ double t148949 = (20.6 * Jpow((1.0 - u_64999), (1.1 + (0.3 * j_64995)))); (t148949 + ((1.4 * std::sin(((u_64999 * 12.0) + j_64995))) * (1.0 - u_64999))); }) + 0.6))})}; invoke(t148946, NM(5), SITE(98992), t148947, uint32_t(1)); }); });
}
} }
(void)({ const Value t148950 = P14_64992; ({ const Value t148951[] = {listed({l_64997}), ({ const Value t148952 = T4_64991; ({ const Value t148953[] = {element(col_64994, j_64995)}; invoke(t148952, NM(197), SITE(98993), t148953, uint32_t(1)); }); }), Value(Jmax(2.0, (1.4 * num(get(P14_64992, NM(191), SITE(98994))))))}; invoke(t148950, NM(205), SITE(98995), t148951, uint32_t(3)); }); });
if ((less(get(get(K_64989, NM(190), SITE(98996)), NM(179), SITE(98997)), Value(0.5), 0) && less(get(get(K_64989, NM(91), SITE(98998)), NM(70), SITE(98999)), Value(18.0), 1))) {
{
double u_65000 = Jmod(({ double t148954 = (num(time_64993) * 0.14); (t148954 + (j_64995 * 0.37)); }), 1.0); Value p_65001 = element(l_64997, double(i32((u_65000 * 24.0)) | i32(0.0)));
(void)({ const Value t148955 = P14_64992; ({ const Value t148956[] = {element(p_65001, 0.0), add(element(p_65001, 1.0), Value(0.8)), Value(0.6), ({ const Value t148957 = T4_64991; ({ const Value t148958[] = {listed({Value(200.0), Value(150.0), Value(120.0)})}; invoke(t148957, NM(197), SITE(99000), t148958, uint32_t(1)); }); }), Value(false)}; invoke(t148955, NM(207), SITE(99001), t148956, uint32_t(5)); }); });
}
}
}
} }
(void)({ const Value t148959 = P14_64992; ({ const Value t148960[] = {Value((-26.0)), Value(0.0), Value(58.0), Value(0.9), ({ const Value t148961 = T4_64991; ({ const Value t148962[] = {listed({Value(110.0), Value(186.0), Value(196.0)})}; invoke(t148961, NM(197), SITE(99002), t148962, uint32_t(1)); }); })}; invoke(t148959, NM(204), SITE(99003), t148960, uint32_t(5)); }); });
for (Walk t148963(listed({listed({Value((-30.0)), Value(10.0)}), listed({Value((-15.0)), Value(8.0)}), listed({Value(36.0), Value(11.0)})})); t148963.next();) { const Value t148964 = listOf(t148963.now()); Value x_65002 = element(t148964, 0.0); Value h4_65003 = element(t148964, 1.0);
(void)({ double t148967 = double(i32(num(add(get(i_64990, NM(72), SITE(99004)), x_65002))) | i32(0.0)); f2761(K_64989, P14_64992, x_65002, h4_65003, Value(t148967), ({ const Value t148965 = T4_64991; ({ const Value t148966[] = {listed({Value(92.0), Value(124.0), Value(64.0)})}; invoke(t148965, NM(197), SITE(99005), t148966, uint32_t(1)); }); }), undefined); });
}
return undefined;
}
// doyOf2 78116
Value w10624(const Call& c) { (void)c;     Value K_65577 = c[0]; 
return Value(Jmod(num(({ Value t150623 = get(get(K_65577, NM(90), SITE(100143)), NM(320), SITE(100144)); add(t150623, Value((num(get(get(K_65577, NM(92), SITE(100145)), NM(93), SITE(100146))) / 24.0))); })), 365.0));
}
// function 79449
Value w10716(const Call& c) { (void)c;   const double x02_66213 = num(c.fn->held_()[0]);  Value __66220 = c[0]; Value e_66221 = c[1]; 
return Value((num(add(Value(std::ceil((x02_66213 / 42.0))), e_66221)) * 42.0));
}
// function 79652
Value w10735(const Call& c) { (void)c;   const Value K_66351 = c.fn->held_()[0]; const Value i_66352 = c.fn->held_()[1];  Value X_66368 = c[0]; 
return ({ const Value t152974 = get(K_66351, NM(62), SITE(101352)); ({ const Value t152975[] = {X_66368, Value((num(get(i_66352, NM(74), SITE(101353))) - 1.0))}; invoke(t152974, NM(6), SITE(101354), t152975, uint32_t(2)); }); });
}
// function 81855
Value w10926(const Call& c) { Globals& G = *now_; (void)c;     Value c2_67123 = c[0]; const Value t154841 = c[1]; needObject(t154841); Value put5_67124 = get(t154841, NM(421), SITE(102488)); Value seed2_67125 = get(t154841, NM(72), SITE(102489)); 
Value q2_67126 = ({ const Value t154842[] = {seed2_67125, Value(7004.0), get(c2_67123, NM(1), SITE(102490))}; call(G.hash_29, undefined, t154842, uint32_t(3)); }); Value what_67127 = (less(q2_67126, get(G.RARE_2337, NM(2003), SITE(102493)), 0) ? TX(7680) : (less(q2_67126, ({ Value t154843 = get(G.RARE_2337, NM(2003), SITE(102491)); add(t154843, get(G.RARE_2337, NM(2828), SITE(102492))); }), 0) ? TX(75) : TX(26)));
if (truthy(({ const Value t154844 = what_67127; !truthy(t154844) ? t154844 : Value(less(get(c2_67123, NM(190), SITE(102494)), Value(6000.0), 1)); }))) {
(void)({ const Value t154845[] = {TX(159), Value(({ Value t154848 = get(c2_67123, NM(190), SITE(102495)); (num(t154848) * num(({ const Value t154846[] = {Value(0.34), Value(0.66), ({ const Value t154847[] = {seed2_67125, Value(7005.0), get(c2_67123, NM(1), SITE(102496))}; call(G.hash_29, undefined, t154847, uint32_t(3)); })}; call(G.mix_26, undefined, t154846, uint32_t(3)); }))); })), made(SHAPE(1687), {what_67127, Value(Jround(num((equal(what_67127, TX(7680)) ? ({ const Value t154849[] = {Value(300.0), Value(400.0), ({ const Value t154850[] = {seed2_67125, Value(7006.0), get(c2_67123, NM(1), SITE(102497))}; call(G.hash_29, undefined, t154850, uint32_t(3)); })}; call(G.mix_26, undefined, t154849, uint32_t(3)); }) : ({ const Value t154851[] = {Value(900.0), Value(1300.0), ({ const Value t154852[] = {seed2_67125, Value(7006.0), get(c2_67123, NM(1), SITE(102498))}; call(G.hash_29, undefined, t154852, uint32_t(3)); })}; call(G.mix_26, undefined, t154851, uint32_t(3)); }))))), Value(std::floor((1000000.0 * num(({ const Value t154853[] = {seed2_67125, Value(7007.0), get(c2_67123, NM(1), SITE(102499))}; call(G.hash_29, undefined, t154853, uint32_t(3)); }))))), TX(26), Value(true)})}; call(put5_67124, undefined, t154845, uint32_t(3)); });
}
if ((equal(what_67127, TX(75)) && less(({ const Value t154854[] = {seed2_67125, Value(7008.0), get(c2_67123, NM(1), SITE(102500))}; call(G.hash_29, undefined, t154854, uint32_t(3)); }), Value(0.6), 0))) {
(void)({ const Value t154855[] = {TX(159), ({ Value t154859 = add(get(({ const Value t154856 = get(c2_67123, NM(413), SITE(102501)); ({ const Value t154857[] = {Value((-1.0))}; invoke(t154856, NM(6), SITE(102502), t154857, uint32_t(1)); }); }), NM(0), SITE(102503)), Value(150.0)); add(t154859, Value((200.0 * num(({ const Value t154858[] = {seed2_67125, Value(7009.0), get(c2_67123, NM(1), SITE(102504))}; call(G.hash_29, undefined, t154858, uint32_t(3)); }))))); }), made(SHAPE(1687), {TX(7681), Value(74.0), Value(std::floor((1000000.0 * num(({ const Value t154860[] = {seed2_67125, Value(7007.0), get(c2_67123, NM(1), SITE(102505))}; call(G.hash_29, undefined, t154860, uint32_t(3)); }))))), TX(26), Value(true)})}; call(put5_67124, undefined, t154855, uint32_t(3)); });
}
return undefined;
}
// soundAt 81880
Value w10934(const Call& c) { Globals& G = *now_; (void)c;     Value w_67147 = c[0]; Value s2_67148 = c[1]; 
Value r_67149 = ({ const Value t154883[] = {w_67147, s2_67148}; call(G.roofOver_2342, undefined, t154883, uint32_t(2)); });
return (!truthy(r_67149) ? TX(26) : (truthy(({ const Value t154889[] = {w_67147, s2_67148}; call(G.lockAt_2322, undefined, t154889, uint32_t(2)); })) ? TX(636) : (equal(r_67149, TX(1394)) ? TX(1394) : ({ const Value t154888 = ({ Value t154885; t154885 = ({ const Value t154887 = ({ const Value t154886[] = {w_67147, s2_67148}; call(G.hallAt_2341, undefined, t154886, uint32_t(2)); }); if (t154887.none()) goto L154884; get(t154887, NM(9), SITE(102525)); }); L154884: t154885; }); truthy(t154888) ? t154888 : TX(636); }))));
}
// sail 82200
Value w10972(const Call& c) { Globals& G = *now_; (void)c;     Value B8_67336 = c[0]; Value w_67337 = c[1]; Value h4_67338 = c[2]; Value sd_67339 = c[3]; 
double s2_67340 = (truthy(double(i32(num(sd_67339)) & i32(1.0))) ? 1.0 : (-1.0)); Value l_67343 = Value(array()); double n3_67344 = 14.0;
{ double i_67348 = 0.0;
for (; (i_67348 <= n3_67344); (i_67348 = (i_67348 + 1.0))) {
(void)({ const Value t155208 = l_67343; ({ const Value t155209[] = {listed({Value((s2_67340 * f10973((i_67348 / n3_67344), w_67337))), Value(((num(h4_67338) * i_67348) / n3_67344))})}; invoke(t155208, NM(5), SITE(102708), t155209, uint32_t(1)); }); });
} }
{ double i_67349 = n3_67344;
for (; (i_67349 >= 0.0); (i_67349 = (i_67349 - 1.0))) {
(void)({ const Value t155211 = l_67343; ({ const Value t155212[] = {listed({Value((s2_67340 * f10974((i_67349 / n3_67344), w_67337))), Value(((num(h4_67338) * i_67349) / n3_67344))})}; invoke(t155211, NM(5), SITE(102709), t155212, uint32_t(1)); }); });
} }
(void)({ const Value t155213 = B8_67336; ({ const Value t155214[] = {l_67343, listed({Value(86.0), Value(108.0), Value(122.0)})}; invoke(t155213, NM(203), SITE(102710), t155214, uint32_t(2)); }); });
Value c2_67345 = get(B8_67336, NM(99), SITE(102711));
(void)({ const Value t155215 = c2_67345; invoke(t155215, NM(54), SITE(102712), nullptr, uint32_t(0)); });
(void)({ const Value t155216 = B8_67336; ({ const Value t155217[] = {l_67343}; invoke(t155216, NM(202), SITE(102713), t155217, uint32_t(1)); }); });
(void)({ const Value t155218 = c2_67345; invoke(t155218, NM(137), SITE(102714), nullptr, uint32_t(0)); });
(void)({ const Value t155219 = c2_67345; invoke(t155219, NM(254), SITE(102715), nullptr, uint32_t(0)); });
(void)({ const Value t155220 = B8_67336; ({ const Value t155221[] = {Value(((-num(w_67337)) / 2.0)), Value((num(w_67337) / 2.0)), Value(3.0), Value((num(h4_67338) - 3.0)), Value(2.5), Value(3.8), Value(0.86), Value(0.5), sd_67339, Value(0.56), (truthy(Jmod(num(sd_67339), 3.0)) ? G.WARM17_2357 : G.TEAL_2360)}; invoke(t155220, NM(1568), SITE(102716), t155221, uint32_t(11)); }); });
{ double y_67350 = (-num(w_67337));
for (; ({ double t155224 = y_67350; less(Value(t155224), add(h4_67338, w_67337), 0); }); (void)(y_67350 = ({ double t155222 = y_67350; (t155222 + (num(w_67337) * 0.62)); }))) {
{
(void)({ const Value t155225 = B8_67336; ({ const Value t155226[] = {listed({listed({Value(((-num(w_67337)) / 2.0)), Value(y_67350)}), listed({Value((num(w_67337) / 2.0)), Value(({ double t155227 = y_67350; (t155227 + (num(w_67337) * 0.8)); }))})}), element(G.STONE3_2364, 2.0), Value(0.8), Value(0.9)}; invoke(t155225, NM(195), SITE(102717), t155226, uint32_t(4)); }); });
(void)({ const Value t155228 = B8_67336; ({ const Value t155229[] = {listed({listed({Value((num(w_67337) / 2.0)), Value(y_67350)}), listed({Value(((-num(w_67337)) / 2.0)), Value(({ double t155230 = y_67350; (t155230 + (num(w_67337) * 0.8)); }))})}), element(G.STONE3_2364, 2.0), Value(0.8), Value(0.9)}; invoke(t155228, NM(195), SITE(102718), t155229, uint32_t(4)); }); });
}
} }
(void)({ const Value t155231 = c2_67345; invoke(t155231, NM(61), SITE(102719), nullptr, uint32_t(0)); });
(void)({ const Value t155232 = B8_67336; ({ const Value t155233[] = {({ const Value t155234 = l_67343; ({ const Value t155235[] = {Value(0.0), Value((n3_67344 + 1.0))}; invoke(t155234, NM(187), SITE(102720), t155235, uint32_t(2)); }); }), element(G.STONE3_2364, 2.0), Value(1.1)}; invoke(t155232, NM(195), SITE(102721), t155233, uint32_t(3)); }); });
(void)({ const Value t155236 = B8_67336; ({ const Value t155237[] = {({ const Value t155238 = l_67343; ({ const Value t155239[] = {Value((n3_67344 + 1.0))}; invoke(t155238, NM(187), SITE(102722), t155239, uint32_t(1)); }); }), element(G.STONE3_2364, 2.0), Value(1.1)}; invoke(t155236, NM(195), SITE(102723), t155237, uint32_t(3)); }); });
return undefined;
}
// function 82428
Value w10996(const Call& c) { Globals& G = *now_; (void)c;   const Value w_67508 = c.fn->held_()[0];  Value k_67510 = c[0]; Value i_67511 = c[1]; 
return listed({({ const Value t155542[] = {get(w_67508, NM(72), SITE(102837)), Value(7900.0), i_67511}; call(G.hash_29, undefined, t155542, uint32_t(3)); }), k_67510});
}
// chess 82709
Value w11030(const Call& c) { Globals& G = *now_; (void)c;     Value B8_67702 = c[0]; 
(void)({ const Value t155962 = B8_67702; ({ const Value t155963[] = {Value((-0.5)), Value(0.7), Value(1.0), Value(0.08), element(G.STONE3_2364, 2.0)}; invoke(t155962, NM(204), SITE(103003), t155963, uint32_t(5)); }); });
(void)({ const Value t155964 = B8_67702; ({ const Value t155965[] = {Value((-0.12)), Value(0.0), Value(0.24), Value(0.7), element(G.STONE3_2364, 1.0)}; invoke(t155964, NM(204), SITE(103004), t155965, uint32_t(5)); }); });
{ double i_67703 = 0.0;
for (; (i_67703 < 6.0); (i_67703 = (i_67703 + 1.0))) {
(void)({ const Value t155967 = B8_67702; ({ const Value t155968[] = {Value(((-0.38) + (i_67703 * 0.14))), Value(0.78), Value(0.06), Value((0.14 + (0.05 * Jmod(i_67703, 3.0)))), ((i_67703 < 3.0) ? listed({Value(240.0), Value(236.0), Value(224.0)}) : listed({Value(50.0), Value(44.0), Value(40.0)})), Value(0.0)}; invoke(t155967, NM(204), SITE(103005), t155968, uint32_t(6)); }); });
} }
for (Walk t155969(listed({Value((-1.0)), Value(1.0)})); t155969.next();) { Value s2_67704 = t155969.now();
(void)({ const Value t155970 = B8_67702; ({ const Value t155971[] = {Value(((num(s2_67704) * 0.95) - 0.2)), Value(0.0), Value(0.4), Value(0.46), element(G.STONE3_2364, 1.0)}; invoke(t155970, NM(204), SITE(103006), t155971, uint32_t(5)); }); });
}
return undefined;
}
// bikes 82962
Value w11067(const Call& c) { (void)c;     Value E2_67840 = c[0]; 
{ double k_67841 = 0.0;
for (; (k_67841 < 6.0); (k_67841 = (k_67841 + 1.0))) {
{
if (less(({ const Value t156350 = E2_67840; ({ const Value t156351[] = {Value((5.0 + k_67841))}; invoke(t156350, NM(97), SITE(103244), t156351, uint32_t(1)); }); }), Value(0.75), 1)) {
continue;
}
double x_67842 = ((-2.4) + (k_67841 * 0.9)); Value q2_67843 = ({ const Value t156352 = E2_67840; ({ const Value t156353[] = {({ Value t156355 = listed({listed({Value(196.0), Value(84.0), Value(60.0)}), listed({Value(62.0), Value(116.0), Value(142.0)}), listed({Value(90.0), Value(96.0), Value(100.0)}), listed({Value(214.0), Value(164.0), Value(72.0)})}); element(t156355, double(i32(num(({ double t156354 = k_67841; add(Value(t156354), get(E2_67840, NM(78), SITE(103245))); }))) & i32(3.0))); })}; invoke(t156352, NM(199), SITE(103246), t156353, uint32_t(1)); }); }); Value P14_67844 = get(E2_67840, NM(601), SITE(103247));
for (Walk t156356(listed({Value((-0.34)), Value(0.34)})); t156356.next();) { Value e_67845 = t156356.now();
(void)({ const Value t156357 = P14_67844; ({ const Value t156358[] = {add(Value(x_67842), e_67845), Value(0.33), Value(0.32), null, Value(true)}; invoke(t156357, NM(207), SITE(103248), t156358, uint32_t(5)); }); });
}
(void)({ const Value t156359 = P14_67844; ({ const Value t156360[] = {listed({listed({listed({Value((x_67842 - 0.34)), Value(0.33)}), listed({Value((x_67842 - 0.12)), Value(0.8)}), listed({Value((x_67842 + 0.24)), Value(0.82)}), listed({Value(x_67842), Value(0.33)}), listed({Value((x_67842 - 0.12)), Value(0.8)})}), listed({listed({Value((x_67842 + 0.34)), Value(0.33)}), listed({Value((x_67842 + 0.22)), Value(0.98)}), listed({Value((x_67842 + 0.36)), Value(1.0)})})}), q2_67843, Value(Jmax(1.0, (0.05 * num(get(E2_67840, NM(191), SITE(103249))))))}; invoke(t156359, NM(205), SITE(103250), t156360, uint32_t(3)); }); });
}
} }
return undefined;
}
// choose 83305
Value w11115(const Call& c) { (void)c;     Value l_67992 = c[0]; Value r_67993 = c[1]; 
double q2_67994 = (num(r_67993) * num(({ const Value t156650 = l_67992; ({ const Value t156651[] = {Value(function(w11116, "", 2, {}, 2)), Value(0.0)}; invoke(t156650, NM(473), SITE(103466), t156651, uint32_t(2)); }); })));
for (Walk t156652(l_67992); t156652.next();) { Value e_67997 = t156652.now();
if (((q2_67994 = ({ double t156653 = q2_67994; (t156653 - num(element(e_67997, 1.0))); })) < 0.0)) {
return element(e_67997, 0.0);
}
}
return element(element(l_67992, 0.0), 0.0);
}
// look 83971
Value w11131(const Call& c) { (void)c;     Value id_68048 = c[0]; 
return (truthy(Jmod(num(id_68048), 9.0)) ? f2916(id_68048) : ({ Obj* t156789 = object(6); copyInto(t156789, f2916(id_68048)); t156789->put(NM(107), Value(1.0)); t156789->put(NM(623), TX(1314)); t156789->put(NM(115), Value(4.0)); t156789->put(NM(116), TX(7033)); t156789->put(NM(117), Value(0.0)); Value{t156789}; }));
}
// ground 84922
Value w11161(const Call& c) { Globals& G = *now_; (void)c;   const Value w_68097 = c.fn->held_()[0]; const Value s2_68103 = c.fn->held_()[1]; const Value q2_68098 = c.fn->held_()[2]; const Value sum5_68102 = c.fn->held_()[3];  Value X_68117 = c[0]; 
return Value((num(({ const Value t156872 = w_68097; ({ const Value t156873[] = {({ const Value t156874[] = {Value(f11154(X_68117, sum5_68102)), get(q2_68098, NM(81), SITE(103639)), get(q2_68098, NM(82), SITE(103640))}; call(G.clamp_25, undefined, t156874, uint32_t(3)); })}; invoke(t156872, NM(338), SITE(103641), t156873, uint32_t(1)); }); })) - 0.35));
}
// r 86113
Value f11227(double n4_68360, Value i_68348) { Globals& G = *now_; 
return ({ const Value t157446[] = {get(i_68348, NM(72), SITE(103929)), Value(n4_68360)}; call(G.hash_29, undefined, t157446, uint32_t(2)); });
}
// function 87494
Value w11318(const Call& c) { (void)c;     const Value t159057 = listOf(c[0]); Value x_68909 = element(t159057, 0.0); Value y_68910 = element(t159057, 1.0); 
return listed({listed({listed({Value((num(x_68909) - 4.0)), Value(0.0)}), listed({x_68909, y_68910})}), listed({listed({add(x_68909, Value(4.0)), Value(0.0)}), listed({x_68909, y_68910})})});
}
// function 88746
Value w11458(const Call& c) { (void)c;   const Value k_69696 = c.fn->held_()[0]; const Value RG_69687 = c.fn->held_()[1];  Value e_69697 = c[0]; 
return ({ const bool t160684 = equal(element(e_69697, 0.0), k_69696); !t160684 ? Value(t160684) : ({ Value t160682; t160682 = ({ const Value t160683 = element(RG_69687, k_69696); if (t160683.none()) goto L160681; get(t160683, NM(2853), SITE(105728)); }); L160681: t160682; }); });
}
// function 92042
Value w11598(const Call& c) { Globals& G = *now_; (void)c;     Value __70635 = c[0]; Value e_70636 = c[1]; 
return listed({Value((27.0 * std::cos(((num(e_70636) * G.TAU50_2618) / 28.0)))), Value(((-1.0) + (1.15 * std::sin(((num(e_70636) * G.TAU50_2618) / 28.0)))))});
}
// neon 92565
Value w11651(const Call& c) { Globals& G = *now_; (void)c;     Value t_70957 = c[0]; 
return Value(Jmin(1.0, ({ double t163656 = (0.1 + (0.5 * num(({ const Value t163654[] = {t_70957, Value(13.0), Value(3.0)}; call(G.bump_2799, undefined, t163654, uint32_t(3)); })))); (t163656 + (0.95 * num(({ const Value t163655[] = {t_70957, Value(20.5), Value(2.6)}; call(G.bump_2799, undefined, t163655, uint32_t(3)); })))); })));
}
// buskers 93140
Value w11712(const Call& c) { Globals& G = *now_; (void)c;     Value K_71362 = c[0]; Value q2_71363 = c[1]; Value T4_71364 = c[2]; 
Value P14_71365 = ({ const Value t164966[] = {K_71362, T4_71364}; call(G.at7_2782, undefined, t164966, uint32_t(2)); }); Value f3_71366 = ({ const Value t164967[] = {K_71362}; call(G.near6_1913, undefined, t164967, uint32_t(1)); });
(void)({ const Value t164968 = T4_71364; ({ const Value t164969[] = {get(T4_71364, NM(0), SITE(108020)), get(T4_71364, NM(33), SITE(108021)), Value(1.2)}; invoke(t164968, NM(281), SITE(108022), t164969, uint32_t(3)); }); });
(void)({ const Value t164970 = K_71362; ({ const Value t164971[] = {get(q2_71363, NM(81), SITE(108023)), get(q2_71363, NM(74), SITE(108024)), ({ Obj* t164972 = object(3); copyInto(t164972, ({ const Value t164973 = K_71362; ({ const Value t164974[] = {get(q2_71363, NM(78), SITE(108025))}; invoke(t164973, NM(323), SITE(108026), t164974, uint32_t(1)); }); })); t164972->put(NM(84), TX(638)); t164972->put(NM(85), Value(1.0)); Value{t164972}; })}; invoke(t164970, NM(96), SITE(108027), t164971, uint32_t(3)); }); });
(void)({ const Value t164975 = P14_71365; ({ const Value t164976[] = {listed({listed({Value(0.02), Value(1.0)}), listed({Value(0.2), Value(0.84), Value(0.4), Value(0.98)}), listed({Value(0.42), Value(1.16), Value(0.2), Value(1.18)})}), ({ const Value t164977[] = {listed({Value(190.0), Value(120.0), Value(60.0)})}; call(f3_71366, undefined, t164977, uint32_t(1)); })}; invoke(t164975, NM(456), SITE(108028), t164976, uint32_t(2)); }); });
(void)({ const Value t164978 = P14_71365; ({ const Value t164979[] = {listed({listed({listed({Value(0.38), Value(1.12)}), listed({Value(0.86), Value(1.4)})})}), ({ const Value t164980[] = {listed({Value(70.0), Value(50.0), Value(40.0)})}; call(f3_71366, undefined, t164980, uint32_t(1)); }), Value(1.4)}; invoke(t164978, NM(205), SITE(108029), t164979, uint32_t(3)); }); });
(void)({ const Value t164981 = P14_71365; ({ const Value t164982[] = {Value(0.9), Value(0.0), Value(0.5), Value(0.6), ({ const Value t164983[] = {listed({Value(40.0), Value(42.0), Value(46.0)})}; call(f3_71366, undefined, t164983, uint32_t(1)); })}; invoke(t164981, NM(204), SITE(108030), t164982, uint32_t(5)); }); });
(void)({ const Value t164984 = P14_71365; ({ const Value t164985[] = {listed({listed({listed({Value(0.5), Value(0.0)}), listed({Value(0.5), Value(1.5)})})}), ({ const Value t164986[] = {listed({Value(60.0), Value(62.0), Value(66.0)})}; call(f3_71366, undefined, t164986, uint32_t(1)); }), Value(0.9)}; invoke(t164984, NM(205), SITE(108031), t164985, uint32_t(3)); }); });
(void)({ const Value t164987[] = {K_71362, Value((num(get(q2_71363, NM(81), SITE(108032))) - 2.4)), Value((num(get(q2_71363, NM(74), SITE(108033))) - 0.2)), Value(3.0), get(q2_71363, NM(78), SITE(108034)), Value(2.0), made(SHAPE(171), {Value(1.0)})}; call(G.crowd_2745, undefined, t164987, uint32_t(7)); });
return undefined;
}
// drummers 93198
Value w11719(const Call& c) { Globals& G = *now_; (void)c;     Value K_71400 = c[0]; Value q2_71401 = c[1]; Value T4_71402 = c[2]; 
Value f3_71403 = ({ const Value t165102[] = {K_71400}; call(G.near6_1913, undefined, t165102, uint32_t(1)); }); Value P14_71404 = ({ const Value t165103[] = {K_71400, T4_71402}; call(G.at7_2782, undefined, t165103, uint32_t(2)); });
(void)({ const Value t165104 = T4_71402; ({ const Value t165105[] = {get(T4_71402, NM(0), SITE(108124)), get(T4_71402, NM(33), SITE(108125)), Value(4.0)}; invoke(t165104, NM(281), SITE(108126), t165105, uint32_t(3)); }); });
{ double e_71405 = 0.0;
for (; (e_71405 < 3.0); (e_71405 = (e_71405 + 1.0))) {
{
double a2_71406 = ((e_71405 - 1.0) * 2.6); bool big3_71407 = (e_71405 == 1.0); double r_71408 = (big3_71407 ? 0.75 : 0.5); double hit2_71409 = Jpow(Jmax(0.0, std::sin(({ double t165107 = (num(get(K_71400, NM(94), SITE(108127))) * 8.4); (t165107 + (e_71405 * 2.1)); }))), 6.0);
(void)({ const Value t165108 = P14_71404; ({ const Value t165109[] = {listed({listed({listed({Value((a2_71406 - 0.5)), Value(0.0)}), listed({Value(a2_71406), Value((r_71408 + 0.5))})}), listed({listed({Value((a2_71406 + 0.5)), Value(0.0)}), listed({Value(a2_71406), Value((r_71408 + 0.5))})})}), ({ const Value t165110[] = {listed({Value(120.0), Value(90.0), Value(66.0)})}; call(f3_71403, undefined, t165110, uint32_t(1)); }), Value(1.6)}; invoke(t165108, NM(205), SITE(108128), t165109, uint32_t(3)); }); });
(void)({ const Value t165111 = P14_71404; ({ const Value t165112[] = {Value(a2_71406), Value((r_71408 + 0.6)), Value(r_71408), ({ const Value t165113[] = {listed({Value(120.0), Value(48.0), Value(40.0)})}; call(f3_71403, undefined, t165113, uint32_t(1)); })}; invoke(t165111, NM(207), SITE(108129), t165112, uint32_t(4)); }); });
(void)({ const Value t165114 = P14_71404; ({ const Value t165115[] = {Value(a2_71406), Value((r_71408 + 0.6)), Value((r_71408 * 0.86)), ({ const Value t165116[] = {listed({Value(232.0), Value(218.0), Value(188.0)})}; call(f3_71403, undefined, t165116, uint32_t(1)); }), Value(false)}; invoke(t165114, NM(207), SITE(108130), t165115, uint32_t(5)); }); });
(void)({ const Value t165117 = K_71400; ({ const Value t165118[] = {Value(((num(add(get(q2_71401, NM(81), SITE(108131)), Value(a2_71406))) - r_71408) - 0.5)), get(q2_71401, NM(74), SITE(108132)), ({ Obj* t165119 = object(5); copyInto(t165119, ({ const Value t165120 = K_71400; ({ const Value t165121[] = {({ Value t165122 = get(q2_71401, NM(78), SITE(108133)); add(t165122, Value(e_71405)); })}; invoke(t165120, NM(323), SITE(108134), t165121, uint32_t(1)); }); })); t165119->put(NM(102), TX(7873)); t165119->put(NM(103), TX(68)); t165119->put(NM(85), Value(1.0)); t165119->put(NM(84), TX(638)); Value{t165119}; })}; invoke(t165117, NM(96), SITE(108135), t165118, uint32_t(3)); }); });
(void)({ const Value t165123 = P14_71404; ({ const Value t165124[] = {listed({listed({listed({Value(((a2_71406 - r_71408) - 0.1)), Value(1.2)}), listed({Value((a2_71406 - 0.2)), Value(((r_71408 + 0.75) + (0.5 * (1.0 - hit2_71409))))})})}), ({ const Value t165125[] = {listed({Value(226.0), Value(206.0), Value(160.0)})}; call(f3_71403, undefined, t165125, uint32_t(1)); }), Value(1.4)}; invoke(t165123, NM(205), SITE(108136), t165124, uint32_t(3)); }); });
}
} }
(void)({ const Value t165126[] = {K_71400, add(get(q2_71401, NM(81), SITE(108137)), Value(6.0)), get(q2_71401, NM(74), SITE(108138)), Value(5.0), get(q2_71401, NM(78), SITE(108139)), Value(4.0), made(SHAPE(171), {Value((-1.0))})}; call(G.crowd_2745, undefined, t165126, uint32_t(7)); });
return undefined;
}
// fireworks 93239
Value w11723(const Call& c) { Globals& G = *now_; (void)c;     Value K_71427 = c[0]; Value q2_71428 = c[1]; Value T4_71429 = c[2]; 
const Value t165193 = K_71427; needObject(t165193); Value c2_71430 = get(t165193, NM(99), SITE(108180)); Value L2_71431 = get(t165193, NM(190), SITE(108181)); Value C3_71432 = listed({listed({Value(255.0), Value(110.0), Value(90.0)}), listed({Value(120.0), Value(200.0), Value(255.0)}), listed({Value(255.0), Value(214.0), Value(120.0)}), listed({Value(160.0), Value(255.0), Value(170.0)}), listed({Value(255.0), Value(140.0), Value(220.0)}), listed({Value(250.0), Value(250.0), Value(255.0)})});
if (less(({ const Value t165194[] = {K_71427}; call(G.eve3_2639, undefined, t165194, uint32_t(1)); }), Value(0.3), 0)) {
return undefined;
}
(void)({ const Value t165195 = c2_71430; invoke(t165195, NM(54), SITE(108182), nullptr, uint32_t(0)); });
(void)({ const Value t165196 = TX(283); set(c2_71430, NM(273), t165196, SITE(108183)); t165196; });
{ Box* j_71433 = box(Value(0.0));
for (bool t165197 = false;; t165197 = true) { if (t165197) { j_71433 = box(j_71433->v); (j_71433->v = Value((num(j_71433->v) + 1.0)));
 } if (!less(j_71433->v, Value(4.0), 0)) break;
{
Value p_71434 = ({ double t165201 = ({ Value t165199 = get(K_71427, NM(94), SITE(108184)); (num(t165199) / (3.4 + (0.7 * num(({ const Value t165198[] = {get(q2_71428, NM(78), SITE(108185)), j_71433->v}; call(G.hash_29, undefined, t165198, uint32_t(2)); }))))); }); add(Value(t165201), ({ const Value t165200[] = {get(q2_71428, NM(78), SITE(108186)), j_71433->v, Value(1.0)}; call(G.hash_29, undefined, t165200, uint32_t(3)); })); }); double k_71435 = std::floor(num(p_71434)); double u_71436 = (num(p_71434) - k_71435); Value X_71438 = ({ Value t165203 = get(T4_71429, NM(0), SITE(108187)); add(t165203, Value(({ double t165202 = ((num(f11724(1.0, q2_71428, j_71433, k_71435)) - 0.5) * 210.0); (t165202 * num(get(T4_71429, NM(191), SITE(108188)))); }))); }); double H5_71439 = ({ double t165204 = (90.0 + (130.0 * num(f11724(2.0, q2_71428, j_71433, k_71435)))); (t165204 * num(get(T4_71429, NM(191), SITE(108189)))); });
if (less(f11724(9.0, q2_71428, j_71433, k_71435), Value(0.2), 0)) {
continue;
}
if ((u_71436 < 0.25)) {
{
double e2_71449 = (u_71436 / 0.25);
(void)({ const Value t165208 = ({ const Value t165205 = K_71427; ({ const Value t165206[] = {listed({Value(255.0), Value(230.0), Value(180.0)}), Value((0.8 * num(({ const Value t165207[] = {K_71427}; call(G.eve3_2639, undefined, t165207, uint32_t(1)); }))))}; invoke(t165205, NM(188), SITE(108190), t165206, uint32_t(2)); }); }); set(c2_71430, NM(49), t165208, SITE(108191)); t165208; });
(void)({ const Value t165209 = c2_71430; ({ const Value t165210[] = {Value((num(X_71438) - 0.7)), Value((num(get(T4_71429, NM(33), SITE(108192))) - (H5_71439 * (1.0 - Jpow((1.0 - e2_71449), 2.0))))), Value(1.4), Value(5.0)}; invoke(t165209, NM(235), SITE(108193), t165210, uint32_t(4)); }); });
continue;
}
}
double e_71440 = ((u_71436 - 0.25) / 0.75); double R3_71441 = (({ double t165211 = (34.0 + (40.0 * num(f11724(3.0, q2_71428, j_71433, k_71435)))); (t165211 * num(get(T4_71429, NM(191), SITE(108194)))); }) * (1.0 - Jpow((1.0 - e_71440), 3.0))); double a2_71442 = (Jpow((1.0 - e_71440), 1.2) * num(({ const Value t165212[] = {K_71427}; call(G.eve3_2639, undefined, t165212, uint32_t(1)); }))); Value col_71443 = element(C3_71432, double(i32((num(f11724(4.0, q2_71428, j_71433, k_71435)) * 6.0)) | i32(0.0))); Value col2_71444 = element(C3_71432, double(i32((num(f11724(5.0, q2_71428, j_71433, k_71435)) * 6.0)) | i32(0.0))); double n3_71445 = 26.0; bool will_71446 = less(f11724(6.0, q2_71428, j_71433, k_71435), Value(0.3), 0); double fall2_71447 = (((e_71440 * e_71440) * (will_71446 ? 40.0 : 16.0)) * num(get(T4_71429, NM(191), SITE(108195))));
if ((e_71440 < 0.3)) {
(void)({ const Value t165213[] = {K_71427, X_71438, Value((num(get(T4_71429, NM(33), SITE(108196))) - H5_71439)), Value(((R3_71441 * 1.6) + 8.0)), col_71443, Value(((0.5 * (1.0 - (e_71440 / 0.3))) * num(({ const Value t165214[] = {K_71427}; call(G.eve3_2639, undefined, t165214, uint32_t(1)); }))))}; call(G.glow2_1917, undefined, t165213, uint32_t(6)); });
}
for (Walk t165215(listed({listed({Value(1.0), col_71443}), listed({Value(0.62), col2_71444})})); t165215.next();) { const Value t165216 = listOf(t165215.now()); Value rr2_71450 = element(t165216, 0.0); Value qq_71451 = element(t165216, 1.0);
{
(void)({ const Value t165217 = c2_71430; invoke(t165217, NM(132), SITE(108197), nullptr, uint32_t(0)); });
{ double s2_71452 = 0.0;
for (; (s2_71452 < n3_71445); (s2_71452 = (s2_71452 + 1.0))) {
{
Value A3_71453 = ({ double t165220 = ({ double t165219 = (s2_71452 / n3_71445); (t165219 * G.TAU50_2618); }); add(Value(t165220), f11724(7.0, q2_71428, j_71433, k_71435)); }); Value x_71454 = add(X_71438, Value(((std::cos(num(A3_71453)) * R3_71441) * num(rr2_71450)))); double y_71455 = (({ double t165221 = (num(get(T4_71429, NM(33), SITE(108198))) - H5_71439); (t165221 - ((std::sin(num(A3_71453)) * R3_71441) * num(rr2_71450))); }) + fall2_71447);
(void)({ const Value t165222 = c2_71430; ({ const Value t165223[] = {add(X_71438, Value((((std::cos(num(A3_71453)) * R3_71441) * num(rr2_71450)) * (will_71446 ? 0.5 : 0.8)))), Value((({ double t165224 = (num(get(T4_71429, NM(33), SITE(108199))) - H5_71439); (t165224 - (((std::sin(num(A3_71453)) * R3_71441) * num(rr2_71450)) * (will_71446 ? 0.5 : 0.8))); }) + (fall2_71447 * 0.8)))}; invoke(t165222, NM(139), SITE(108200), t165223, uint32_t(2)); }); });
(void)({ const Value t165225 = c2_71430; ({ const Value t165226[] = {x_71454, Value(y_71455)}; invoke(t165225, NM(138), SITE(108201), t165226, uint32_t(2)); }); });
}
} }
(void)({ const Value t165229 = ({ const Value t165227 = K_71427; ({ const Value t165228[] = {qq_71451, Value(a2_71442)}; invoke(t165227, NM(188), SITE(108202), t165228, uint32_t(2)); }); }); set(c2_71430, NM(131), t165229, SITE(108203)); t165229; });
(void)({ const double t165230 = 1.3; set(c2_71430, NM(135), Value(t165230), SITE(108204)); t165230; });
(void)({ const Value t165231 = c2_71430; invoke(t165231, NM(136), SITE(108205), nullptr, uint32_t(0)); });
}
}
if (({ Value t165232 = get(get(K_71427, NM(91), SITE(108206)), NM(348), SITE(108207)); !equal(t165232, ({ 0.0; undefined; })); })) {
{
(void)({ const Value t165235 = ({ const Value t165233 = K_71427; ({ const Value t165234[] = {col_71443, Value((0.1 * a2_71442))}; invoke(t165233, NM(188), SITE(108208), t165234, uint32_t(2)); }); }); set(c2_71430, NM(49), t165235, SITE(108209)); t165235; });
(void)({ const Value t165236 = c2_71430; ({ const Value t165237[] = {Value((num(X_71438) - 12.0)), ({ const Value t165238 = K_71427; ({ const Value t165239[] = {Value(0.0), get(q2_71428, NM(74), SITE(108210))}; invoke(t165238, NM(261), SITE(108211), t165239, uint32_t(2)); }); }), Value(24.0), Value(26.0)}; invoke(t165236, NM(235), SITE(108212), t165237, uint32_t(4)); }); });
}
}
}
} }
(void)({ const Value t165240 = c2_71430; invoke(t165240, NM(61), SITE(108213), nullptr, uint32_t(0)); });
return undefined;
}
// function 95225
Value w11880(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_72120 = c.fn->held_()[0]; const double n3_72122 = num(c.fn->held_()[1]); const double z_72121 = num(c.fn->held_()[2]); const Value q2_72119 = c.fn->held_()[3]; const double high4_72124 = num(c.fn->held_()[4]); const double k_72125 = num(c.fn->held_()[5]);  Value K_72128 = c[0]; 
(void)eraseName(c2_72120, NM(254));
Value land_72129 = get(K_72128, NM(62), SITE(109060)); Value keep4_72130 = get(land_72129, NM(866), SITE(109061)); Value slot_72131 = element(get(K_72128, NM(1333), SITE(109062)), n3_72122); double i0_72132 = Jround((num(get(K_72128, NM(81), SITE(109063))) / num(slot_72131))); Value id_72133 = ({ const Value t166658[] = {Value(512.0)}; construct(global(NM(1104), SITE(109064)), t166658, uint32_t(1)); }); Value v_72134 = ({ const Value t166660 = ({ const Value t166659[] = {Value(512.0)}; construct(global(NM(126), SITE(109065)), t166659, uint32_t(1)); }); ({ const Value t166661[] = {null}; invoke(t166660, NM(134), SITE(109066), t166661, uint32_t(1)); }); });
{ double i_72138 = (i0_72132 - 256.0);
for (; (i_72138 < (i0_72132 + 256.0)); (i_72138 = (i_72138 + 1.0))) {
(void)({ double t166664 = double(i32(i_72138) & i32(511.0)); ({ const double t166663 = i_72138; put(id_72133, Value(t166664), Value(t166663)); t166663; }); });
} }
Value H5_72135 = ({ const Value t166665 = land_72129; ({ const Value t166666[] = {get(K_72128, NM(81), SITE(109067)), Value(z_72121)}; invoke(t166665, NM(6), SITE(109068), t166666, uint32_t(2)); }); });
(void)({ const Value t166667 = made(SHAPE(372), {get(K_72128, NM(81), SITE(109069)), H5_72135, get(q2_72119, NM(18), SITE(109070)), Value(high4_72124), Value((num(add(get(q2_72119, NM(887), SITE(109071)), Value(0.5))) / 4.0)), get(q2_72119, NM(327), SITE(109072))}); put(v_72134, Value(double(i32(i0_72132) & i32(511.0))), t166667); t166667; });
(void)({ const Value t166670 = ({ const Value t166668 = get(K_72128, NM(585), SITE(109073)); ({ const Value t166669[] = {Value(function(w11881, "", 0, {id_72133, v_72134}, 2))}; invoke(t166668, NM(41), SITE(109074), t166669, uint32_t(1)); }); }); set(land_72129, NM(866), t166670, SITE(109075)); t166670; });
Value x_72136 = ({ const Value t166671 = K_72128; ({ const Value t166672[] = {get(K_72128, NM(81), SITE(109076)), Value(z_72121)}; invoke(t166671, NM(260), SITE(109077), t166672, uint32_t(2)); }); }); Value y_72137 = add(({ const Value t166673 = K_72128; ({ const Value t166674[] = {H5_72135, Value(z_72121)}; invoke(t166673, NM(261), SITE(109078), t166674, uint32_t(2)); }); }), Value(1.5));
(void)({ const Value t166675 = c2_72120; ({ const Value t166676[] = {Value(k_72125), Value(0.0), Value(0.0), Value(k_72125), Value(({ double t166677 = (G.TREE_2873 / 2.0); (t166677 - (num(x_72136) * k_72125)); })), Value(({ double t166678 = (G.TREE_2873 * 0.97); (t166678 - (num(y_72137) * k_72125)); }))}; invoke(t166675, NM(1008), SITE(109079), t166676, uint32_t(6)); }); });
{ Finally fin_166679([&] {
(void)({ const Value t166680 = keep4_72130; set(land_72129, NM(866), t166680, SITE(109080)); t166680; });
});
{
(void)({ const Value t166681 = K_72128; ({ const Value t166682[] = {Value(n3_72122), Value(z_72121)}; invoke(t166681, NM(859), SITE(109081), t166682, uint32_t(2)); }); });
}
}
return Value(1.0);
}
// sh2 95628
Value f11911(Value q2_72251, double k_72252) { 
return ({ const Value t166976 = q2_72251; ({ const Value t166977[] = {Value(function(w11912, "", 1, {Value(k_72252)}, 2))}; invoke(t166976, NM(41), SITE(109287), t166977, uint32_t(1)); }); });
}
// function 96547
Value w12001(const Call& c) { (void)c;   Box* l_72773 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value what_72776 = c[0]; Value e_72777 = c[1]; 
if (equal(what_72776, TX(1971))) {
(void)({ const Value t167641 = get(l_72773->v, NM(1013), SITE(109765)); ({ const Value t167642[] = {e_72777}; invoke(t167641, NM(5), SITE(109766), t167642, uint32_t(1)); }); });
} else {
if (equal(what_72776, TX(1648))) {
(void)({ Value t167644 = l_72773->v; ({ const Value t167643 = get(e_72777, NM(74), SITE(109767)); set(t167644, NM(1574), t167643, SITE(109768)); t167643; }); });
}
}
return undefined;
}
// apartX 98426
Value w12304(const Call& c) { (void)c;     Value a2_74228 = c[0]; Value b_74229 = c[1]; 
return Value(({ double t169771 = ({ double t169767 = ({ Value t169765 = element(a2_74228, 0.0); (num(t169765) - num(element(b_74229, 2.0))); }); Jmax(Jmax(0.0, t169767), ({ Value t169766 = element(b_74229, 0.0); (num(t169766) - num(element(a2_74228, 2.0))); })); }); Jhypot(t169771, ({ double t169770 = ({ Value t169768 = element(a2_74228, 1.0); (num(t169768) - num(element(b_74229, 3.0))); }); Jmax(Jmax(0.0, t169770), ({ Value t169769 = element(b_74229, 1.0); (num(t169769) - num(element(a2_74228, 3.0))); })); })); }));
}
// puff 99408
Value w12355(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value type_74327 = c[0]; Value x_74328 = c[1]; Value y_74329 = c[2]; Value vx_74330 = c[3]; Value vy_74331 = c[4]; Value life_74332 = c[5]; Value t169929 = c[6]; if (t169929.undef()) t169929 = Value(1.0); Value size2_74333 = t169929; 
Value s2_74334 = get(self, NM(616), SITE(111431)); double i_74335 = (num(get(self, NM(2924), SITE(111432))) * 9.0);
(void)({ const double t169931 = ({ Value t169930 = add(get(self, NM(2924), SITE(111433)), Value(1.0)); Jmod(num(t169930), G.NS2_3055); }); set(self, NM(2924), Value(t169931), SITE(111434)); t169931; });
(void)({ const Value t169932 = x_74328; put(s2_74334, Value(i_74335), t169932); t169932; });
(void)({ const Value t169933 = y_74329; put(s2_74334, Value((i_74335 + 1.0)), t169933); t169933; });
(void)({ const Value t169934 = vx_74330; put(s2_74334, Value((i_74335 + 2.0)), t169934); t169934; });
(void)({ const Value t169935 = vy_74331; put(s2_74334, Value((i_74335 + 3.0)), t169935); t169935; });
(void)({ const Value t169936 = life_74332; put(s2_74334, Value((i_74335 + 4.0)), t169936); t169936; });
(void)({ const double t169937 = 0.0; put(s2_74334, Value((i_74335 + 5.0)), Value(t169937)); t169937; });
(void)({ const Value t169938 = type_74327; put(s2_74334, Value((i_74335 + 6.0)), t169938); t169938; });
(void)({ const Value t169939 = size2_74333; put(s2_74334, Value((i_74335 + 7.0)), t169939); t169939; });
(void)({ const double t169941 = ({ Value t169940 = call(G.rnd2_3051, undefined, nullptr, uint32_t(0)); (num(t169940) * G.TAU53_3046); }); put(s2_74334, Value((i_74335 + 8.0)), Value(t169941)); t169941; });
return undefined;
}
// flow 99421
Value w12356(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_74336 = c[0]; Value rate_74337 = c[1]; Value dt_74338 = c[2]; 
Value a2_74339 = get(self, NM(2532), SITE(111435));
(void)({ const Value t169942 = a2_74339; const Value t169943 = n3_74336; const Value t169944 = element(t169942, t169943); const Value t169945 = add(t169944, Value((num(rate_74337) * num(dt_74338)))); put(t169942, t169943, t169945); t169945; });
double k_74340 = double(i32(num(element(a2_74339, n3_74336))) | i32(0.0));
(void)({ const Value t169946 = a2_74339; const Value t169947 = n3_74336; const Value t169948 = element(t169946, t169947); const double t169949 = (num(t169948) - k_74340); put(t169946, t169947, Value(t169949)); t169949; });
return Value(Jmin(k_74340, 6.0));
}
// U2 100429
Value f12451(Value q2_74807, Value h4_74794) { 
return listed({element(q2_74807, 0.0), add(element(q2_74807, 1.0), h4_74794), element(q2_74807, 2.0)});
}
// reset 101361
Value w12588(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t172809 = 0.0; set(self, NM(2353), Value(t172809), SITE(114148)); t172809; });
(void)({ const Value t172810 = null; set(self, NM(1593), t172810, SITE(114149)); t172810; });
(void)({ const Value t172811 = null; set(self, NM(2971), t172811, SITE(114150)); t172811; });
(void)({ const Value t172812 = listed({null, null}); set(self, NM(107), t172812, SITE(114151)); t172812; });
(void)({ const double t172813 = 1.0; set(self, NM(93), Value(t172813), SITE(114152)); t172813; });
(void)({ const double t172814 = 0.0; set(self, NM(1143), Value(t172814), SITE(114153)); t172814; });
(void)({ const bool t172815 = true; set(self, NM(1313), Value(t172815), SITE(114154)); t172815; });
(void)({ const double t172816 = 0.0; set(self, NM(2524), Value(t172816), SITE(114155)); t172816; });
return undefined;
}
// nose 103005
Value w12682(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76066 = c[0]; 
Value d_76067 = TX(8015);
(void)f4036(P14_76066, d_76067, Value(57.0), Value(83.0), Value(60.0), Value(69.0), 7.6, undefined);
(void)({ const Value t173653 = P14_76066; ({ const Value t173654[] = {TX(1711), TX(8016)}; invoke(t173653, NM(217), SITE(114725), t173654, uint32_t(2)); }); });
(void)({ const Value t173655[] = {P14_76066, ({ const Value t173656[] = {Value(50.0), Value(34.0), Value(57.0), Value(38.0), Value(2.5)}; call(G.pan_3164, undefined, t173656, uint32_t(5)); }), Value(50.0), Value(57.0)}; call(G.hole2_3187, undefined, t173655, uint32_t(4)); });
(void)({ const Value t173657[] = {P14_76066, ({ const Value t173658[] = {Value(26.0), Value(44.0), Value(31.0), Value(46.0), Value(2.0)}; call(G.pan_3164, undefined, t173658, uint32_t(5)); }), Value(26.0), Value(31.0)}; call(G.hole2_3187, undefined, t173657, uint32_t(4)); });
(void)({ const Value t173659 = P14_76066; ({ const Value t173660[] = {TX(8017), Value(0.5), TX(2299), Value(0.7)}; invoke(t173659, NM(156), SITE(114726), t173660, uint32_t(4)); }); });
return undefined;
}
// nose 103237
Value w12698(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76092 = c[0]; 
(void)({ const Value t173869 = P14_76092; ({ const Value t173870[] = {TX(8048), Value(2.6), TX(1408), Value(1.0)}; invoke(t173869, NM(1709), SITE(114787), t173870, uint32_t(4)); }); });
(void)f4036(P14_76092, TX(8049), Value(50.0), Value(68.0), Value(65.0), Value(59.0), 6.0, listed({Value(104.0), Value(116.0), Value(123.0)}));
(void)({ const Value t173871 = P14_76092; ({ const Value t173872[] = {TX(1711), ({ const Value t173873[] = {Value(70.0), Value(45.4), Value(6.4), Value(2.4)}; call(G.ov_3163, undefined, t173873, uint32_t(4)); })}; invoke(t173871, NM(217), SITE(114788), t173872, uint32_t(2)); }); });
(void)({ const Value t173874[] = {P14_76092, ({ const Value t173875[] = {Value(24.0), Value(28.0), Value(42.0), Value(34.0), Value(9.0)}; call(G.pan_3164, undefined, t173875, uint32_t(5)); }), Value(24.0), Value(42.0)}; call(G.hole2_3187, undefined, t173874, uint32_t(4)); });
(void)({ const Value t173876 = P14_76092; ({ const Value t173877[] = {({ const Value t173878[] = {Value(62.0), Value(32.0), Value(5.6), Value(4.4)}; call(G.ov_3163, undefined, t173878, uint32_t(4)); }), TX(1408)}; invoke(t173876, NM(169), SITE(114789), t173877, uint32_t(2)); }); });
(void)f4048(P14_76092, 62.0, 32.0, 3.4);
return undefined;
}
// face 104396
Value w12784(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76306 = c[0]; 
(void)({ const Value t175140 = P14_76306; ({ const Value t175141[] = {({ const Value t175142[] = {Value((-122.0)), Value(128.0), Value(122.0), Value(133.0)}; call(G.bx_3162, undefined, t175142, uint32_t(4)); }), listed({Value(20.0), Value(21.0), Value(22.0)})}; invoke(t175140, NM(154), SITE(115142), t175141, uint32_t(2)); }); });
return undefined;
}
// tops 104940
Value w12827(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76385 = c[0]; Value x_76386 = c[1]; Value y_76387 = c[2]; Value t175741 = c[3]; if (t175741.undef()) t175741 = TX(22); Value col_76388 = t175741; 
return ({ const Value t175742 = P14_76385; ({ const Value t175743[] = {({ const Value t175744[] = {Value((num(x_76386) - 4.0)), y_76387, add(x_76386, Value(4.0)), add(y_76387, Value(3.4)), Value(1.0)}; call(G.bx_3162, undefined, t175744, uint32_t(5)); }), col_76388}; invoke(t175742, NM(169), SITE(115303), t175743, uint32_t(2)); }); });
}
// first 107433
Value w13013(const Call& c) { (void)c;     Value P14_76873 = c[0]; 
(void)({ const Value t178516 = P14_76873; ({ const Value t178517[] = {TX(8327), Value(1.2), TX(2336), Value(1.0)}; invoke(t178516, NM(156), SITE(116195), t178517, uint32_t(4)); }); });
(void)({ const Value t178518 = P14_76873; ({ const Value t178519[] = {TX(8328), TX(2349)}; invoke(t178518, NM(154), SITE(116196), t178519, uint32_t(2)); }); });
(void)({ const Value t178520 = P14_76873; ({ const Value t178521[] = {TX(8328), Value(140.0), Value(160.0), listed({listed({Value(0.0), TX(1408), Value(0.3)}), listed({Value(1.0), TX(1551), Value(0.1)})})}; invoke(t178520, NM(192), SITE(116197), t178521, uint32_t(4)); }); });
return undefined;
}
// lid 107438
Value w13014(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76874 = c[0]; 
(void)({ const Value t178522 = P14_76874; ({ const Value t178523[] = {({ const Value t178524[] = {Value((-28.0)), Value(60.0), Value(28.0), Value(65.0)}; call(G.bx_3162, undefined, t178524, uint32_t(4)); }), TX(2349), Value(0.9)}; invoke(t178522, NM(154), SITE(116198), t178523, uint32_t(3)); }); });
return undefined;
}
// back 107444
Value w13016(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76876 = c[0]; 
Value d_76877 = ({ const Value t178528[] = {Value((-19.0)), Value(32.0), Value(19.0), Value(57.0), Value(4.0)}; call(G.bx_3162, undefined, t178528, uint32_t(5)); });
(void)({ const Value t178529 = P14_76876; ({ const Value t178530[] = {d_76877, Value(0.7), TX(2299), Value(0.8)}; invoke(t178529, NM(156), SITE(116200), t178530, uint32_t(4)); }); });
(void)({ const Value t178531 = P14_76876; ({ const Value t178532[] = {({ const Value t178533[] = {Value((-6.0)), Value(51.0), Value(6.0), Value(54.0), Value(1.0)}; call(G.bx_3162, undefined, t178533, uint32_t(5)); }), TX(2304)}; invoke(t178531, NM(154), SITE(116201), t178532, uint32_t(2)); }); });
(void)({ const Value t178534[] = {P14_76876, TX(23), ({ const Value t178535[] = {Value(12.0), Value(25.0), Value(22.0), Value(28.6), Value(1.4)}; call(G.bx_3162, undefined, t178535, uint32_t(5)); })}; call(G.strip2_3279, undefined, t178534, uint32_t(3)); });
(void)({ const Value t178536[] = {P14_76876, TX(1711), ({ const Value t178537[] = {Value(23.0), Value(36.0), Value(25.4), Value(44.0), Value(1.0)}; call(G.bx_3162, undefined, t178537, uint32_t(5)); })}; call(G.strip2_3279, undefined, t178536, uint32_t(3)); });
return undefined;
}
// dress5 109985
Value w13140(const Call& c) { (void)c;     Value P14_77571 = c[0]; Value col_77572 = c[1]; Value f3_77573 = c[2]; 
if (!truthy(col_77572)) {
return call(f3_77573, undefined, nullptr, uint32_t(0));
}
Value k_77574 = get(P14_77571, NM(107), SITE(117870));
(void)({ const Value t183434 = ({ Obj* t183433 = object(6); copyInto(t183433, k_77574); t183433->put(NM(31), col_77572); t183433->put(NM(98), f13141(listed({Value(0.0), Value(0.0), Value(0.0)}), 0.55, col_77572)); t183433->put(NM(179), f13141(listed({Value(0.0), Value(0.0), Value(0.0)}), 0.3, col_77572)); t183433->put(NM(233), f13141(listed({Value(255.0), Value(255.0), Value(255.0)}), 0.28, col_77572)); t183433->put(NM(196), f13141(listed({Value(6.0), Value(8.0), Value(9.0)}), 0.78, col_77572)); Value{t183433}; }); set(P14_77571, NM(107), t183434, SITE(117871)); t183434; });
(void)call(f3_77573, undefined, nullptr, uint32_t(0));
(void)({ const Value t183435 = k_77574; set(P14_77571, NM(107), t183435, SITE(117872)); t183435; });
return undefined;
}
// m3 110017
Value f13149(Value q2_77620, Value s2_77613) { 
return ({ const Value t183513 = ({ const Value t183511 = q2_77620; ({ const Value t183512[] = {Value(function(w13150, "", 1, {s2_77613}, 2))}; invoke(t183511, NM(41), SITE(117895), t183512, uint32_t(1)); }); }); ({ const Value t183514[] = {TX(183)}; invoke(t183513, NM(42), SITE(117896), t183514, uint32_t(1)); }); });
}
// rear 111712
Value w13213(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77945 = c[0]; 
(void)({ const Value t187042 = P14_77945; ({ const Value t187043[] = {TX(9936), Value(0.9), TX(1407), Value(1.0)}; invoke(t187042, NM(1709), SITE(119077), t187043, uint32_t(4)); }); });
(void)({ const Value t187044 = P14_77945; ({ const Value t187045[] = {({ const Value t187046[] = {Value(37.0), Value(119.6), Value(6.2), Value(4.2)}; call(G.ov2_3320, undefined, t187046, uint32_t(4)); }), TX(2317)}; invoke(t187044, NM(169), SITE(119078), t187045, uint32_t(2)); }); });
(void)({ const Value t187047 = P14_77945; ({ const Value t187048[] = {({ const Value t187049[] = {Value(37.0), Value(119.6), Value(5.4), Value(3.5)}; call(G.ov2_3320, undefined, t187049, uint32_t(4)); }), Value(116.0), Value(123.0), listed({listed({Value(0.0), listed({Value(60.0), Value(68.0), Value(74.0)})}), listed({Value(1.0), listed({Value(128.0), Value(144.0), Value(154.0)})})})}; invoke(t187047, NM(1710), SITE(119079), t187048, uint32_t(4)); }); });
(void)({ const Value t187050[] = {P14_77945, ({ const Value t187051[] = {TX(9937)}; call(G.run4_3319, undefined, t187051, uint32_t(1)); }), Value(2.5), TX(1407)}; call(G.tube6_3343, undefined, t187050, uint32_t(4)); });
(void)({ const Value t187052[] = {P14_77945, TX(9938), Value(3.8), TX(1408), Value(0.1)}; call(G.tube6_3343, undefined, t187052, uint32_t(5)); });
(void)({ const Value t187053 = P14_77945; ({ const Value t187054[] = {({ const Value t187055[] = {TX(9939)}; call(G.half2_3316, undefined, t187055, uint32_t(1)); }), listed({Value(22.0), Value(25.0), Value(27.0)})}; invoke(t187053, NM(154), SITE(119080), t187054, uint32_t(2)); }); });
(void)({ const Value t187056 = P14_77945; ({ const Value t187057[] = {({ const Value t187058[] = {TX(9940)}; call(G.shut_3318, undefined, t187058, uint32_t(1)); }), Value(48.0), Value(70.0), listed({listed({Value(0.0), listed({Value(80.0), Value(86.0), Value(90.0)})}), listed({Value(1.0), TX(1407)})})}; invoke(t187056, NM(1710), SITE(119081), t187057, uint32_t(4)); }); });
(void)({ const Value t187059 = P14_77945; ({ const Value t187060[] = {({ const Value t187061[] = {Value(16.0), Value(24.4), Value(19.0), Value(2.6), Value(0.8)}; call(G.box5_3321, undefined, t187061, uint32_t(5)); }), TX(1408)}; invoke(t187059, NM(169), SITE(119082), t187060, uint32_t(2)); }); });
(void)({ const Value t187062 = P14_77945; ({ const Value t187063[] = {TX(9941), Value(0.4), TX(1407), Value(0.6)}; invoke(t187062, NM(1709), SITE(119083), t187063, uint32_t(4)); }); });
(void)({ const Value t187064[] = {P14_77945, listed({listed({Value(42.0), Value(103.0), Value(4.4)}), listed({Value(44.0), Value(102.4), Value(4.0)})}), G.GLOVE_3337}; call(G.limb4_3335, undefined, t187064, uint32_t(3)); });
(void)({ const Value t187065[] = {P14_77945, listed({listed({Value(21.0), Value(121.0), Value(6.6)}), listed({Value(34.0), Value(109.0), Value(5.6)}), listed({Value(42.0), Value(104.0), Value(4.0)})})}; call(G.limb4_3335, undefined, t187065, uint32_t(2)); });
(void)({ const Value t187066[] = {P14_77945, listed({listed({Value(12.0), Value(82.0), Value(10.4)}), listed({Value(25.0), Value(76.0), Value(8.8)}), listed({Value(30.0), Value(64.0), Value(7.0)}), listed({Value(28.0), Value(44.0), Value(5.6)}), listed({Value(27.0), Value(34.0), Value(4.8)})})}; call(G.limb4_3335, undefined, t187066, uint32_t(2)); });
(void)({ const Value t187067[] = {P14_77945, listed({listed({Value(27.0), Value(33.0), Value(4.8)}), listed({Value(27.4), Value(30.0), Value(4.8)})}), G.GLOVE_3337}; call(G.limb4_3335, undefined, t187067, uint32_t(3)); });
(void)({ const Value t187068[] = {P14_77945, ({ const Value t187069[] = {TX(9942)}; call(G.half2_3316, undefined, t187069, uint32_t(1)); }), Value(70.0), Value(132.0)}; call(G.back3_3336, undefined, t187068, uint32_t(4)); });
(void)({ const Value t187070[] = {P14_77945, Value(143.0)}; call(G.hat2_3338, undefined, t187070, uint32_t(2)); });
(void)({ const Value t187071 = P14_77945; ({ const Value t187072[] = {({ const Value t187073[] = {TX(9943)}; call(G.half2_3316, undefined, t187073, uint32_t(1)); }), TX(9944)}; invoke(t187071, NM(154), SITE(119084), t187072, uint32_t(2)); }); });
(void)({ const Value t187074 = P14_77945; ({ const Value t187075[] = {({ const Value t187076[] = {TX(9943)}; call(G.half2_3316, undefined, t187076, uint32_t(1)); }), Value(64.0), Value(77.0), listed({listed({Value(0.0), TX(1408), Value(0.6)}), listed({Value(1.0), TX(1551), Value(0.12)})})}; invoke(t187074, NM(192), SITE(119085), t187075, uint32_t(4)); }); });
(void)({ const Value t187077 = P14_77945; ({ const Value t187078[] = {({ const Value t187079[] = {TX(9945)}; call(G.shut_3318, undefined, t187079, uint32_t(1)); }), TX(1408)}; invoke(t187077, NM(169), SITE(119086), t187078, uint32_t(2)); }); });
(void)({ const Value t187080 = P14_77945; ({ const Value t187081[] = {({ const Value t187082[] = {Value(12.8), Value(32.2), Value(2.2)}; call(G.ov2_3320, undefined, t187082, uint32_t(3)); }), TX(1407)}; invoke(t187080, NM(169), SITE(119087), t187081, uint32_t(2)); }); });
for (Walk t187083(listed({listed({Value(20.4), Value(18.3)}), listed({Value(18.4), Value(29.6)})})); t187083.next();) { const Value t187084 = listOf(t187083.now()); Value x_77947 = element(t187084, 0.0); Value y_77948 = element(t187084, 1.0);
{
(void)({ const Value t187085 = P14_77945; ({ const Value t187086[] = {({ const Value t187087[] = {x_77947, y_77948, Value(5.0)}; call(G.ov2_3320, undefined, t187087, uint32_t(3)); }), TX(1407)}; invoke(t187085, NM(154), SITE(119088), t187086, uint32_t(2)); }); });
(void)({ const Value t187088 = P14_77945; ({ const Value t187089[] = {({ const Value t187090[] = {x_77947, y_77948, Value(5.0)}; call(G.ov2_3320, undefined, t187090, uint32_t(3)); }), Value((num(y_77948) - 5.0)), add(y_77948, Value(5.0)), listed({listed({Value(0.0), listed({Value(58.0), Value(64.0), Value(68.0)}), Value(0.85)}), listed({Value(0.55), TX(1407), Value(0.0)}), listed({Value(1.0), TX(1551), Value(0.5)})})}; invoke(t187088, NM(192), SITE(119089), t187089, uint32_t(4)); }); });
(void)({ const Value t187091 = P14_77945; ({ const Value t187092[] = {({ const Value t187093[] = {x_77947, y_77948, Value(5.0)}; call(G.ov2_3320, undefined, t187093, uint32_t(3)); }), Value(0.35), TX(1408), Value(0.6)}; invoke(t187091, NM(156), SITE(119090), t187092, uint32_t(4)); }); });
(void)({ const Value t187094 = P14_77945; ({ const Value t187095[] = {({ const Value t187096[] = {x_77947, Value((num(y_77948) - 0.3)), Value(3.6)}; call(G.ov2_3320, undefined, t187096, uint32_t(3)); }), TX(1408)}; invoke(t187094, NM(154), SITE(119091), t187095, uint32_t(2)); }); });
(void)({ const Value t187097 = P14_77945; ({ const Value t187098[] = {({ const Value t187099[] = {x_77947, Value((num(y_77948) - 0.3)), Value(3.6)}; call(G.ov2_3320, undefined, t187099, uint32_t(3)); }), Value(0.4), TX(2317), Value(0.8)}; invoke(t187097, NM(156), SITE(119092), t187098, uint32_t(4)); }); });
}
}
(void)({ const Value t187100[] = {P14_77945, Value(32.2), Value(15.4)}; call(G.tread_3342, undefined, t187100, uint32_t(3)); });
(void)({ const Value t187101 = P14_77945; ({ const Value t187102[] = {TX(9946), Value(0.9), listed({Value(214.0), Value(214.0), Value(208.0)}), Value(0.75)}; invoke(t187101, NM(1709), SITE(119093), t187102, uint32_t(4)); }); });
Value g_77946 = ({ const Value t187103[] = {TX(9947)}; call(G.half2_3316, undefined, t187103, uint32_t(1)); });
(void)({ const Value t187104 = P14_77945; ({ const Value t187105[] = {g_77946}; invoke(t187104, NM(154), SITE(119094), t187105, uint32_t(1)); }); });
(void)({ const Value t187106 = P14_77945; ({ const Value t187107[] = {g_77946, Value(33.0), Value(74.0), listed({listed({Value(0.0), TX(1621), Value(0.8)}), listed({Value(0.4), TX(1621), Value(0.15)}), listed({Value(0.8), TX(1339), Value(0.12)}), listed({Value(1.0), TX(1339), Value(0.8)})})}; invoke(t187106, NM(192), SITE(119095), t187107, uint32_t(4)); }); });
(void)({ const Value t187108 = P14_77945; ({ const Value t187109[] = {g_77946, Value((-11.4)), Value(11.4), listed({listed({Value(0.0), TX(1621), Value(0.8)}), listed({Value(0.25), TX(1621), Value(0.0)}), listed({Value(0.4), TX(1339), Value(0.35)}), listed({Value(0.55), TX(1621), Value(0.0)}), listed({Value(0.75), TX(1621), Value(0.0)}), listed({Value(1.0), TX(1621), Value(0.8)})})}; invoke(t187108, NM(1708), SITE(119096), t187109, uint32_t(4)); }); });
(void)({ const Value t187110 = P14_77945; ({ const Value t187111[] = {g_77946, Value(0.45), TX(2299), Value(0.8)}; invoke(t187110, NM(156), SITE(119097), t187111, uint32_t(4)); }); });
(void)({ const Value t187112 = P14_77945; ({ const Value t187113[] = {({ const Value t187114[] = {TX(9948)}; call(G.half2_3316, undefined, t187114, uint32_t(1)); }), TX(1407)}; invoke(t187112, NM(154), SITE(119098), t187113, uint32_t(2)); }); });
(void)({ const Value t187115 = P14_77945; ({ const Value t187116[] = {({ const Value t187117[] = {TX(9949)}; call(G.arch_3317, undefined, t187117, uint32_t(1)); }), Value(0.3), TX(1408), Value(0.5)}; invoke(t187115, NM(156), SITE(119099), t187116, uint32_t(4)); }); });
(void)({ const Value t187118 = P14_77945; ({ const Value t187119[] = {({ const Value t187120[] = {TX(9950)}; call(G.shut_3318, undefined, t187120, uint32_t(1)); }), TX(1407)}; invoke(t187118, NM(169), SITE(119100), t187119, uint32_t(2)); }); });
(void)({ const Value t187121 = P14_77945; ({ const Value t187122[] = {TX(9951), Value(0.3), TX(1408), Value(0.6)}; invoke(t187121, NM(1709), SITE(119101), t187122, uint32_t(4)); }); });
(void)({ const Value t187123 = P14_77945; ({ const Value t187124[] = {({ const Value t187125[] = {TX(9952)}; call(G.half2_3316, undefined, t187125, uint32_t(1)); }), TX(9944)}; invoke(t187123, NM(154), SITE(119102), t187124, uint32_t(2)); }); });
(void)({ const Value t187126 = P14_77945; ({ const Value t187127[] = {({ const Value t187128[] = {TX(9952)}; call(G.half2_3316, undefined, t187128, uint32_t(1)); }), Value(73.0), Value(85.0), listed({listed({Value(0.0), TX(1408), Value(0.6)}), listed({Value(0.6), TX(1408), Value(0.1)}), listed({Value(1.0), TX(1551), Value(0.2)})})}; invoke(t187126, NM(192), SITE(119103), t187127, uint32_t(4)); }); });
(void)({ const Value t187129 = P14_77945; ({ const Value t187130[] = {({ const Value t187131[] = {TX(9952)}; call(G.half2_3316, undefined, t187131, uint32_t(1)); }), Value(0.4), TX(1408), Value(0.6)}; invoke(t187129, NM(156), SITE(119104), t187130, uint32_t(4)); }); });
(void)({ const Value t187132[] = {P14_77945, ({ const Value t187133[] = {TX(9953)}; call(G.run4_3319, undefined, t187133, uint32_t(1)); }), Value(1.2), TX(1407)}; call(G.tube6_3343, undefined, t187132, uint32_t(4)); });
(void)({ const Value t187134 = P14_77945; ({ const Value t187135[] = {({ const Value t187136[] = {TX(9954)}; call(G.run4_3319, undefined, t187136, uint32_t(1)); }), Value(1.6), TX(1407), Value(1.0)}; invoke(t187134, NM(1709), SITE(119105), t187135, uint32_t(4)); }); });
(void)({ const Value t187137 = P14_77945; ({ const Value t187138[] = {({ const Value t187139[] = {Value(19.0), Value(49.2), Value(4.4)}; call(G.ov2_3320, undefined, t187139, uint32_t(3)); }), TX(1407)}; invoke(t187137, NM(169), SITE(119106), t187138, uint32_t(2)); }); });
(void)({ const Value t187140 = P14_77945; ({ const Value t187141[] = {({ const Value t187142[] = {Value(19.0), Value(49.2), Value(4.4)}; call(G.ov2_3320, undefined, t187142, uint32_t(3)); }), Value(44.0), Value(54.0), listed({listed({Value(0.0), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.8)}), listed({Value(1.0), TX(1551), Value(0.3)})})}; invoke(t187140, NM(1710), SITE(119107), t187141, uint32_t(4)); }); });
(void)({ const Value t187143 = P14_77945; ({ const Value t187144[] = {TX(1711), ({ const Value t187145[] = {Value(19.0), Value(49.2), Value(3.4)}; call(G.ov2_3320, undefined, t187145, uint32_t(3)); }), listed({Value(196.0), Value(108.0), Value(36.0)})}; invoke(t187143, NM(217), SITE(119108), t187144, uint32_t(3)); }); });
(void)({ const Value t187146 = P14_77945; ({ const Value t187147[] = {({ const Value t187148[] = {TX(9955)}; call(G.half2_3316, undefined, t187148, uint32_t(1)); }), Value(50.0), Value(65.0), listed({listed({Value(0.0), listed({Value(92.0), Value(98.0), Value(102.0)})}), listed({Value(1.0), TX(1407)})})}; invoke(t187146, NM(192), SITE(119109), t187147, uint32_t(4)); }); });
(void)({ const Value t187149 = P14_77945; ({ const Value t187150[] = {TX(23), ({ const Value t187151[] = {TX(9956)}; call(G.shut_3318, undefined, t187151, uint32_t(1)); }), listed({Value(146.0), Value(22.0), Value(22.0)})}; invoke(t187149, NM(217), SITE(119110), t187150, uint32_t(3)); }); });
(void)({ const Value t187152 = P14_77945; ({ const Value t187153[] = {TX(9957), Value(0.3), listed({Value(90.0), Value(10.0), Value(12.0)}), Value(0.5)}; invoke(t187152, NM(156), SITE(119111), t187153, uint32_t(4)); }); });
(void)({ const Value t187154 = P14_77945; ({ const Value t187155[] = {Value(0.0), Value(42.6), Value(18.0), Value(10.4)}; invoke(t187154, NM(542), SITE(119112), t187155, uint32_t(4)); }); });
return undefined;
}
// front 113297
Value w13280(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78302 = c[0]; 
Value D9_78303 = ({ const Value t189771[] = {G.F35_3389}; call(G.sym_3368, undefined, t189771, uint32_t(1)); });
(void)({ const Value t189772 = P14_78302; ({ const Value t189773[] = {Value(74.6), Value(29.2), Value(18.5)}; invoke(t189772, NM(513), SITE(120089), t189773, uint32_t(3)); }); });
(void)({ const Value t189774 = P14_78302; ({ const Value t189775[] = {D9_78303}; invoke(t189774, NM(154), SITE(120090), t189775, uint32_t(1)); }); });
(void)({ const Value t189776[] = {P14_78302, D9_78303, Value(84.7), Value(19.0), Value(137.5)}; call(G.round11_3372, undefined, t189776, uint32_t(5)); });
(void)({ const Value t189777[] = {P14_78302, D9_78303, Value(21.0), Value(25.0), Value(30.0), TX(1339), Value(0.2)}; call(G.band4_3373, undefined, t189777, uint32_t(7)); });
Value W6_78304 = TX(10486);
(void)({ const Value t189778[] = {P14_78302, W6_78304, TX(10487), Value(92.0), Value(129.0), listed({listed({Value(34.0), Value(109.0), Value(21.0), Value(13.0)})})}; call(G.pane6_3375, undefined, t189778, uint32_t(6)); });
(void)({ const Value t189779 = P14_78302; ({ const Value t189780[] = {({ const Value t189781[] = {Value(0.0), Value(123.6), Value(20.0), Value(4.6), Value(1.4)}; call(G.box6_3371, undefined, t189781, uint32_t(5)); }), TX(1408), Value(0.8)}; invoke(t189779, NM(154), SITE(120091), t189780, uint32_t(3)); }); });
(void)({ const Value t189782 = P14_78302; ({ const Value t189783[] = {TX(10488), Value(0.9), TX(1408), Value(1.0)}; invoke(t189782, NM(156), SITE(120092), t189783, uint32_t(4)); }); });
(void)({ const Value t189784 = P14_78302; ({ const Value t189785[] = {TX(10489), Value(0.9), TX(1408), Value(1.0)}; invoke(t189784, NM(156), SITE(120093), t189785, uint32_t(4)); }); });
Value N8_78305 = TX(10490);
(void)({ const Value t189786 = P14_78302; ({ const Value t189787[] = {N8_78305, Value(68.0), Value(94.0), listed({listed({Value(0.0), TX(1339), Value(0.65)}), listed({Value(0.45), TX(1339), Value(0.3)}), listed({Value(1.0), TX(1400), Value(0.18)})})}; invoke(t189786, NM(192), SITE(120094), t189787, uint32_t(4)); }); });
(void)({ const Value t189788 = P14_78302; ({ const Value t189789[] = {TX(10491), Value(0.5), TX(2299), Value(0.8)}; invoke(t189788, NM(1709), SITE(120095), t189789, uint32_t(4)); }); });
(void)({ const Value t189790 = P14_78302; ({ const Value t189791[] = {TX(10492), Value(1.5), TX(1400), Value(0.28)}; invoke(t189790, NM(1709), SITE(120096), t189791, uint32_t(4)); }); });
(void)({ const Value t189792 = P14_78302; ({ const Value t189793[] = {({ const Value t189794[] = {Value(22.0), Value(87.0), Value(1.0), Value(0.6)}; call(G.ell_3370, undefined, t189794, uint32_t(4)); }), TX(1408), Value(0.8)}; invoke(t189792, NM(169), SITE(120097), t189793, uint32_t(3)); }); });
Value G14_78306 = TX(10493);
(void)({ const Value t189795 = P14_78302; ({ const Value t189796[] = {G14_78306, TX(2336)}; invoke(t189795, NM(154), SITE(120098), t189796, uint32_t(2)); }); });
(void)({ const Value t189797 = P14_78302; ({ const Value t189798[] = {G14_78306, Value(0.4), TX(2299), Value(0.8)}; invoke(t189797, NM(156), SITE(120099), t189798, uint32_t(4)); }); });
(void)({ const Value t189799 = P14_78302; ({ const Value t189800[] = {TX(10494), TX(1408)}; invoke(t189799, NM(154), SITE(120100), t189800, uint32_t(2)); }); });
for (Walk t189801(listed({Value(67.2), Value(70.8)})); t189801.next();) { Value y_78310 = t189801.now();
(void)({ const Value t189802 = P14_78302; ({ const Value t189803[] = {glue({TX(10495), y_78310, TX(10496), add(y_78310, Value(0.5)), TX(10497), add(y_78310, Value(0.5)), TX(10498), y_78310}), Value(1.1), TX(2318), Value(0.8)}; invoke(t189802, NM(156), SITE(120101), t189803, uint32_t(4)); }); });
}
Value L2_78307 = TX(10499);
(void)({ const Value t189804 = P14_78302; ({ const Value t189805[] = {L2_78307, TX(1408)}; invoke(t189804, NM(169), SITE(120102), t189805, uint32_t(2)); }); });
(void)({ const Value t189806 = P14_78302; ({ const Value t189807[] = {TX(10500), listed({Value(166.0), Value(176.0), Value(181.0)})}; invoke(t189806, NM(169), SITE(120103), t189807, uint32_t(2)); }); });
(void)({ const Value t189808 = P14_78302; ({ const Value t189809[] = {({ const Value t189810[] = {Value(54.4), Value(66.2), Value(5.8), Value(5.6)}; call(G.ell_3370, undefined, t189810, uint32_t(4)); }), listed({Value(104.0), Value(114.0), Value(120.0)})}; invoke(t189808, NM(169), SITE(120104), t189809, uint32_t(2)); }); });
(void)({ const Value t189811 = P14_78302; ({ const Value t189812[] = {TX(166), ({ const Value t189813[] = {Value(54.4), Value(66.2), Value(4.9), Value(4.8)}; call(G.ell_3370, undefined, t189813, uint32_t(4)); }), listed({Value(204.0), Value(212.0), Value(215.0)})}; invoke(t189811, NM(217), SITE(120105), t189812, uint32_t(3)); }); });
(void)({ const Value t189814 = P14_78302; ({ const Value t189815[] = {TX(10501), Value(0.35), TX(2318), Value(0.7)}; invoke(t189814, NM(1709), SITE(120106), t189815, uint32_t(4)); }); });
(void)({ const Value t189816 = P14_78302; ({ const Value t189817[] = {TX(1711), TX(10502), listed({Value(188.0), Value(194.0), Value(194.0)})}; invoke(t189816, NM(217), SITE(120107), t189817, uint32_t(3)); }); });
{ double x_78311 = 66.0;
for (; (x_78311 < 79.0); (void)(x_78311 = (x_78311 + 1.7))) {
(void)({ const Value t189819 = P14_78302; ({ const Value t189820[] = {glue({TX(2295), Value(x_78311), TX(10503), Value(x_78311), TX(25), Value((72.6 - (Jpow(Jmax(0.0, (x_78311 - 71.0)), 2.0) * 0.14)))}), Value(0.3), TX(2318), Value(0.55)}; invoke(t189819, NM(1709), SITE(120108), t189820, uint32_t(4)); }); });
} }
(void)({ const Value t189821 = P14_78302; ({ const Value t189822[] = {L2_78307, Value(0.45), TX(2299), Value(0.8)}; invoke(t189821, NM(1709), SITE(120109), t189822, uint32_t(4)); }); });
(void)({ const Value t189823 = P14_78302; ({ const Value t189824[] = {TX(10504), Value(0.4), TX(2299), Value(0.6)}; invoke(t189823, NM(1709), SITE(120110), t189824, uint32_t(4)); }); });
(void)({ const Value t189825 = P14_78302; ({ const Value t189826[] = {TX(10505), Value(54.6), Value(60.0), listed({listed({Value(0.0), TX(1339), Value(0.0)}), listed({Value(1.0), TX(1339), Value(0.4)})})}; invoke(t189825, NM(192), SITE(120111), t189826, uint32_t(4)); }); });
Value K_78308 = TX(10506);
(void)({ const Value t189827 = P14_78302; ({ const Value t189828[] = {K_78308, TX(2304)}; invoke(t189827, NM(169), SITE(120112), t189828, uint32_t(2)); }); });
(void)({ const Value t189829 = P14_78302; ({ const Value t189830[] = {K_78308, Value(47.0), Value(53.6), listed({listed({Value(0.0), TX(1408), Value(0.5)}), listed({Value(0.6), TX(1408), Value(0.0)}), listed({Value(1.0), listed({Value(88.0), Value(93.0), Value(97.0)}), Value(0.8)})})}; invoke(t189829, NM(1710), SITE(120113), t189830, uint32_t(4)); }); });
(void)({ const Value t189831 = P14_78302; ({ const Value t189832[] = {K_78308, Value(0.4), TX(2299), Value(0.7)}; invoke(t189831, NM(1709), SITE(120114), t189832, uint32_t(4)); }); });
Value M6_78309 = TX(10507);
(void)({ const Value t189833 = P14_78302; ({ const Value t189834[] = {M6_78309, TX(1408)}; invoke(t189833, NM(154), SITE(120115), t189834, uint32_t(2)); }); });
for (Walk t189835(listed({Value(31.6), Value(35.0)})); t189835.next();) { Value y_78312 = t189835.now();
(void)({ const Value t189836 = P14_78302; ({ const Value t189837[] = {glue({TX(10508), y_78312, TX(10509), y_78312}), Value(0.7), TX(2318), Value(0.5)}; invoke(t189836, NM(156), SITE(120116), t189837, uint32_t(4)); }); });
}
(void)({ const Value t189838 = P14_78302; ({ const Value t189839[] = {M6_78309, Value(0.45), TX(2299), Value(0.7)}; invoke(t189838, NM(156), SITE(120117), t189839, uint32_t(4)); }); });
(void)({ const Value t189840 = P14_78302; ({ const Value t189841[] = {({ const Value t189842[] = {Value(0.0), Value(44.6), Value(53.4), Value(12.4), Value(0.6)}; call(G.box6_3371, undefined, t189842, uint32_t(5)); }), TX(1408)}; invoke(t189840, NM(154), SITE(120118), t189841, uint32_t(2)); }); });
(void)({ const Value t189843 = P14_78302; ({ const Value t189844[] = {Value(0.0), Value(44.6), Value(52.0), Value(11.0)}; invoke(t189843, NM(542), SITE(120119), t189844, uint32_t(4)); }); });
return undefined;
}
// rr 113922
Value w13310(const Call& c) { (void)c;     Value x_78481 = c[0]; Value y_78482 = c[1]; Value w_78483 = c[2]; Value h4_78484 = c[3]; Value t190840 = c[4]; if (t190840.undef()) t190840 = Value(1.0); Value r_78485 = t190840; 
return glue({TX(2295), add(x_78481, r_78485), TX(25), y_78482, TX(2296), Value((num(add(x_78481, w_78483)) - num(r_78485))), TX(25), y_78482, TX(8002), add(x_78481, w_78483), TX(25), y_78482, TX(183), add(x_78481, w_78483), TX(25), add(y_78482, r_78485), TX(2296), add(x_78481, w_78483), TX(25), Value((num(add(y_78482, h4_78484)) - num(r_78485))), TX(8002), add(x_78481, w_78483), TX(25), add(y_78482, h4_78484), TX(183), Value((num(add(x_78481, w_78483)) - num(r_78485))), TX(25), add(y_78482, h4_78484), TX(2296), add(x_78481, r_78485), TX(25), add(y_78482, h4_78484), TX(8002), x_78481, TX(25), add(y_78482, h4_78484), TX(183), x_78481, TX(25), Value((num(add(y_78482, h4_78484)) - num(r_78485))), TX(2296), x_78481, TX(25), add(y_78482, r_78485), TX(8002), x_78481, TX(25), y_78482, TX(183), add(x_78481, r_78485), TX(25), y_78482, TX(2297)});
}
// draw 116382
Value w13412(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79140 = c[0]; 
(void)({ const Value t195129 = P14_79140; ({ const Value t195130[] = {({ const Value t195131[] = {Value(0.0), Value(0.0), Value(19.3)}; call(G.ell_3370, undefined, t195131, uint32_t(3)); }), Value(2.2), listed({Value(160.0), Value(106.0), Value(58.0)}), Value(1.0)}; invoke(t195129, NM(156), SITE(122177), t195130, uint32_t(4)); }); });
(void)({ const Value t195132 = P14_79140; ({ const Value t195133[] = {({ const Value t195134[] = {Value(0.0), Value(0.0), Value(19.9)}; call(G.ell_3370, undefined, t195134, uint32_t(3)); }), Value(0.6), listed({Value(222.0), Value(176.0), Value(122.0)}), Value(0.8)}; invoke(t195132, NM(156), SITE(122178), t195133, uint32_t(4)); }); });
(void)({ const Value t195135 = P14_79140; ({ const Value t195136[] = {({ const Value t195137[] = {Value(0.0), Value(0.0), Value(18.2)}; call(G.ell_3370, undefined, t195137, uint32_t(3)); }), Value(0.55), listed({Value(196.0), Value(200.0), Value(202.0)}), Value(1.0)}; invoke(t195135, NM(156), SITE(122179), t195136, uint32_t(4)); }); });
(void)({ const Value t195138 = P14_79140; ({ const Value t195139[] = {({ const Value t195140[] = {Value(0.0), Value(0.0), Value(17.8)}; call(G.ell_3370, undefined, t195140, uint32_t(3)); }), Value(0.2), TX(2299), Value(0.6)}; invoke(t195138, NM(156), SITE(122180), t195139, uint32_t(4)); }); });
{ double i_79141 = 0.0;
for (; (i_79141 < 48.0); (i_79141 = (i_79141 + 1.0))) {
{
double a2_79142 = (i_79141 * 0.131); double r_79143 = (18.9 + (Jmod(i_79141, 3.0) * 0.4));
(void)({ const Value t195142 = P14_79140; ({ const Value t195143[] = {glue({TX(2295), ({ const Value t195144 = Value((r_79143 * std::cos(a2_79142))); ({ const Value t195145[] = {Value(2.0)}; invoke(t195144, NM(145), SITE(122181), t195145, uint32_t(1)); }); }), TX(25), ({ const Value t195146 = Value((r_79143 * std::sin(a2_79142))); ({ const Value t195147[] = {Value(2.0)}; invoke(t195146, NM(145), SITE(122182), t195147, uint32_t(1)); }); }), TX(2296), ({ const Value t195148 = Value((r_79143 * std::cos((a2_79142 + 0.1)))); ({ const Value t195149[] = {Value(2.0)}; invoke(t195148, NM(145), SITE(122183), t195149, uint32_t(1)); }); }), TX(25), ({ const Value t195150 = Value((r_79143 * std::sin((a2_79142 + 0.1)))); ({ const Value t195151[] = {Value(2.0)}; invoke(t195150, NM(145), SITE(122184), t195151, uint32_t(1)); }); })}), Value(0.14), listed({Value(104.0), Value(62.0), Value(30.0)}), Value(0.6)}; invoke(t195142, NM(156), SITE(122185), t195143, uint32_t(4)); }); });
}
} }
for (Walk t195152(listed({Value(3.0), Value(177.0), Value(270.0)})); t195152.next();) { Value a2_79144 = t195152.now();
{
double c2_79145 = std::cos(((num(a2_79144) * M_PI) / 180.0)); double s2_79146 = std::sin(((num(a2_79144) * M_PI) / 180.0)); Value S37_79148 = glue({TX(2295), f13413(Value(4.0), 3.4, c2_79145, s2_79146), TX(2296), f13413(Value(12.0), 2.0, c2_79145, s2_79146), TX(2296), f13413(Value(16.4), 1.7, c2_79145, s2_79146), TX(2296), f13413(Value(18.3), 3.0, c2_79145, s2_79146), TX(2296), f13413(Value(18.3), (-3.0), c2_79145, s2_79146), TX(2296), f13413(Value(16.4), (-1.7), c2_79145, s2_79146), TX(2296), f13413(Value(12.0), (-2.0), c2_79145, s2_79146), TX(2296), f13413(Value(4.0), (-3.4), c2_79145, s2_79146), TX(2297)});
(void)({ const Value t195153 = P14_79140; ({ const Value t195154[] = {S37_79148, listed({Value(188.0), Value(193.0), Value(196.0)})}; invoke(t195153, NM(154), SITE(122186), t195154, uint32_t(2)); }); });
(void)({ const Value t195155 = P14_79140; ({ const Value t195156[] = {S37_79148, Value(0.3), TX(2299), Value(0.6)}; invoke(t195155, NM(156), SITE(122187), t195156, uint32_t(4)); }); });
(void)({ const Value t195157 = P14_79140; ({ const Value t195158[] = {glue({TX(2295), f13413(Value(6.0), 2.7, c2_79145, s2_79146), TX(2296), f13413(Value(12.0), 1.65, c2_79145, s2_79146), TX(2296), f13413(Value(16.4), 1.35, c2_79145, s2_79146)}), Value(0.3), TX(1551), Value(0.8)}; invoke(t195157, NM(156), SITE(122188), t195158, uint32_t(4)); }); });
for (Walk t195159(listed({listed({Value(7.6), Value(1.65)}), listed({Value(10.8), Value(1.3)}), listed({Value(13.4), Value(1.05)}), listed({Value(15.5), Value(0.8)})})); t195159.next();) { const Value t195160 = listOf(t195159.now()); Value r_79151 = element(t195160, 0.0); Value q2_79152 = element(t195160, 1.0);
{
const Value t195165 = listOf(({ const Value t195163 = ({ const Value t195161 = f13413(r_79151, 0.0, c2_79145, s2_79146); ({ const Value t195162[] = {TX(25)}; invoke(t195161, NM(45), SITE(122189), t195162, uint32_t(1)); }); }); ({ const Value t195164[] = {global(NM(1012), SITE(122190))}; invoke(t195163, NM(41), SITE(122191), t195164, uint32_t(1)); }); })); Value x_79153 = element(t195165, 0.0); Value y_79154 = element(t195165, 1.0);
(void)({ const Value t195166 = P14_79140; ({ const Value t195167[] = {({ const Value t195168[] = {x_79153, y_79154, q2_79152}; call(G.ell_3370, undefined, t195168, uint32_t(3)); }), listed({Value(16.0), Value(17.0), Value(17.0)})}; invoke(t195166, NM(154), SITE(122192), t195167, uint32_t(2)); }); });
(void)({ const Value t195169 = P14_79140; ({ const Value t195170[] = {({ const Value t195171[] = {x_79153, y_79154, q2_79152}; call(G.ell_3370, undefined, t195171, uint32_t(3)); }), Value(0.2), TX(2299), Value(0.8)}; invoke(t195169, NM(156), SITE(122193), t195170, uint32_t(4)); }); });
}
}
}
}
(void)({ const Value t195172 = P14_79140; ({ const Value t195173[] = {({ const Value t195174[] = {Value(0.0), Value(0.0), Value(5.4)}; call(G.ell_3370, undefined, t195174, uint32_t(3)); }), listed({Value(22.0), Value(23.0), Value(24.0)})}; invoke(t195172, NM(154), SITE(122194), t195173, uint32_t(2)); }); });
(void)({ const Value t195175 = P14_79140; ({ const Value t195176[] = {({ const Value t195177[] = {Value(0.0), Value(0.0), Value(5.4)}; call(G.ell_3370, undefined, t195177, uint32_t(3)); }), Value((-5.4)), Value(5.4), listed({listed({Value(0.0), TX(1408), Value(0.5)}), listed({Value(0.6), TX(1408), Value(0.0)}), listed({Value(1.0), listed({Value(116.0), Value(120.0), Value(121.0)}), Value(0.6)})})}; invoke(t195175, NM(192), SITE(122195), t195176, uint32_t(4)); }); });
(void)({ const Value t195178 = P14_79140; ({ const Value t195179[] = {({ const Value t195180[] = {Value(0.0), Value(0.0), Value(5.4)}; call(G.ell_3370, undefined, t195180, uint32_t(3)); }), Value(0.3), TX(1408), Value(0.9)}; invoke(t195178, NM(156), SITE(122196), t195179, uint32_t(4)); }); });
(void)({ const Value t195181 = P14_79140; ({ const Value t195182[] = {({ const Value t195183[] = {Value(0.0), Value(0.0), Value(3.3)}; call(G.ell_3370, undefined, t195183, uint32_t(3)); }), listed({Value(196.0), Value(160.0), Value(78.0)})}; invoke(t195181, NM(154), SITE(122197), t195182, uint32_t(2)); }); });
(void)({ const Value t195184 = P14_79140; ({ const Value t195185[] = {({ const Value t195186[] = {Value(0.0), Value(0.0), Value(2.9)}; call(G.ell_3370, undefined, t195186, uint32_t(3)); }), listed({Value(20.0), Value(21.0), Value(22.0)})}; invoke(t195184, NM(154), SITE(122198), t195185, uint32_t(2)); }); });
{ double i_79155 = (-2.0);
for (; (i_79155 < 2.0); (i_79155 = (i_79155 + 1.0))) {
{ double k_79156 = (-2.0);
for (; (k_79156 < 2.0); (k_79156 = (k_79156 + 1.0))) {
if (truthy(Jmod(({ double t195189 = i_79155; (t195189 + k_79156); }), 2.0))) {
(void)({ const Value t195190 = P14_79140; ({ const Value t195191[] = {glue({TX(2295), Value(i_79155), TX(25), Value(k_79156), TX(11565)}), TX(1551), Value(0.9)}; invoke(t195190, NM(154), SITE(122199), t195191, uint32_t(3)); }); });
}
} }
} }
(void)({ const Value t195192 = P14_79140; ({ const Value t195193[] = {({ const Value t195194[] = {Value(0.0), Value(0.0), Value(2.05)}; call(G.ell_3370, undefined, t195194, uint32_t(3)); }), Value(0.25), listed({Value(196.0), Value(160.0), Value(78.0)}), Value(0.9)}; invoke(t195192, NM(156), SITE(122200), t195193, uint32_t(4)); }); });
return undefined;
}
// bonnet 116787
Value w13423(const Call& c) { (void)c;     Value P14_79246 = c[0]; 
Value N8_79247 = TX(11706);
(void)({ const Value t195838 = P14_79246; ({ const Value t195839[] = {N8_79247, Value((-21.0)), Value((-10.0)), listed({listed({Value(0.0), TX(1400)}), listed({Value(0.55), TX(1430)}), listed({Value(1.0), TX(1339)})})}; invoke(t195838, NM(192), SITE(122464), t195839, uint32_t(4)); }); });
(void)({ const Value t195840 = P14_79246; ({ const Value t195841[] = {TX(11707), Value(0.4), TX(2299), Value(0.6)}; invoke(t195840, NM(156), SITE(122465), t195841, uint32_t(4)); }); });
(void)({ const Value t195842 = P14_79246; ({ const Value t195843[] = {TX(11708), Value((-18.0)), Value((-10.4)), listed({listed({Value(0.0), TX(1339), Value(0.0)}), listed({Value(1.0), TX(1339), Value(0.4)})})}; invoke(t195842, NM(192), SITE(122466), t195843, uint32_t(4)); }); });
(void)({ const Value t195844 = P14_79246; ({ const Value t195845[] = {TX(11709), Value(0.5), TX(1400), Value(0.5)}; invoke(t195844, NM(156), SITE(122467), t195845, uint32_t(4)); }); });
(void)({ const Value t195846 = P14_79246; ({ const Value t195847[] = {TX(11710), TX(1408), Value(0.85)}; invoke(t195846, NM(154), SITE(122468), t195847, uint32_t(3)); }); });
(void)({ const Value t195848 = P14_79246; ({ const Value t195849[] = {TX(11711), Value(1.0), TX(1408), Value(0.95)}; invoke(t195848, NM(156), SITE(122469), t195849, uint32_t(4)); }); });
return undefined;
}
// function 117710
Value w13453(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_79475 = c.fn->held_()[0];   
(void)({ const Value t197568[] = {P14_79475, G.T55r_3458, Value(162.5), Value(40.0), Value(133.5), Value(92.0)}; call(G.paint2_3323, undefined, t197568, uint32_t(6)); });
(void)({ const Value t197569[] = {P14_79475, ({ const Value t197570[] = {TX(12033)}; call(G.half2_3316, undefined, t197570, uint32_t(1)); }), ({ const Value t197571[] = {TX(12034)}; call(G.half2_3316, undefined, t197571, uint32_t(1)); }), Value(93.0), Value(124.0)}; call(G.pane5_3325, undefined, t197569, uint32_t(5)); });
(void)({ const Value t197572 = P14_79475; ({ const Value t197573[] = {({ const Value t197574[] = {TX(12035)}; call(G.half2_3316, undefined, t197574, uint32_t(1)); }), listed({Value(16.0), Value(18.0), Value(20.0)}), Value(0.75)}; invoke(t197572, NM(154), SITE(123094), t197573, uint32_t(3)); }); });
for (Walk t197575(listed({Value((-30.0)), Value(30.0)})); t197575.next();) { Value x_79477 = t197575.now();
(void)({ const Value t197576 = P14_79475; ({ const Value t197577[] = {({ const Value t197578[] = {glue({Value((num(x_79477) - 10.0)), TX(12036), Value((num(x_79477) - 8.6)), TX(12037), Value((num(x_79477) - 5.0)), TX(12038), add(x_79477, Value(5.0)), TX(12038), add(x_79477, Value(8.6)), TX(12037), add(x_79477, Value(10.0)), TX(12039)})}; call(G.shut_3318, undefined, t197578, uint32_t(1)); }), listed({Value(14.0), Value(17.0), Value(19.0)}), Value(0.6)}; invoke(t197576, NM(169), SITE(123095), t197577, uint32_t(3)); }); });
}
for (Walk t197579(listed({Value(99.0), Value(105.0), Value(111.0), Value(117.0)})); t197579.next();) { Value y_79478 = t197579.now();
(void)({ const Value t197580 = P14_79475; ({ const Value t197581[] = {({ const Value t197582[] = {glue({TX(8615), add(y_79478, Value(0.4)), TX(183), Value((56.0 - ((num(y_79478) - 95.0) * 0.44))), TX(25), y_79478})}; call(G.arch_3317, undefined, t197582, uint32_t(1)); }), Value(0.2), TX(2318), Value(0.3)}; invoke(t197580, NM(156), SITE(123096), t197581, uint32_t(4)); }); });
}
(void)({ const Value t197583 = P14_79475; ({ const Value t197584[] = {({ const Value t197585[] = {TX(12040)}; call(G.half2_3316, undefined, t197585, uint32_t(1)); }), Value(0.45), TX(2299), Value(0.6)}; invoke(t197583, NM(156), SITE(123097), t197584, uint32_t(4)); }); });
(void)({ const Value t197586 = P14_79475; ({ const Value t197587[] = {({ const Value t197588[] = {TX(12041)}; call(G.run4_3319, undefined, t197588, uint32_t(1)); }), Value(1.1), TX(1408), Value(0.95)}; invoke(t197586, NM(156), SITE(123098), t197587, uint32_t(4)); }); });
(void)({ const Value t197589 = P14_79475; ({ const Value t197590[] = {({ const Value t197591[] = {Value(4.0), Value(92.4), Value(1.6), Value(1.2)}; call(G.ov2_3320, undefined, t197591, uint32_t(4)); }), TX(1408)}; invoke(t197589, NM(154), SITE(123099), t197590, uint32_t(2)); }); });
(void)({ const Value t197592 = P14_79475; ({ const Value t197593[] = {({ const Value t197594[] = {TX(12042)}; call(G.half2_3316, undefined, t197594, uint32_t(1)); }), Value(84.0), Value(93.0), listed({listed({Value(0.0), TX(1339), Value(0.0)}), listed({Value(0.5), TX(1339), Value(0.26)}), listed({Value(1.0), TX(1339), Value(0.55)})})}; invoke(t197592, NM(192), SITE(123100), t197593, uint32_t(4)); }); });
(void)({ const Value t197595 = P14_79475; ({ const Value t197596[] = {({ const Value t197597[] = {TX(12043)}; call(G.half2_3316, undefined, t197597, uint32_t(1)); }), Value(79.0), Value(86.0), listed({listed({Value(0.0), TX(1400), Value(0.26)}), listed({Value(1.0), TX(1400), Value(0.0)})})}; invoke(t197595, NM(192), SITE(123101), t197596, uint32_t(4)); }); });
(void)({ const Value t197598 = P14_79475; ({ const Value t197599[] = {({ const Value t197600[] = {Value(0.0), Value(86.8), Value(1.3)}; call(G.ov2_3320, undefined, t197600, uint32_t(3)); }), TX(1408), Value(0.8)}; invoke(t197598, NM(154), SITE(123102), t197599, uint32_t(3)); }); });
(void)({ const Value t197601 = P14_79475; ({ const Value t197602[] = {({ const Value t197603[] = {TX(12044)}; call(G.run4_3319, undefined, t197603, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.55)}; invoke(t197601, NM(1709), SITE(123103), t197602, uint32_t(4)); }); });
return undefined;
}
// rear 118074
Value w13469(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79537 = c[0]; 
(void)({ const Value t198249 = P14_79537; ({ const Value t198250[] = {({ const Value t198251[] = {Value((-66.0)), Value(17.0), Value(132.0), Value(24.0)}; call(G.box5_3321, undefined, t198251, uint32_t(4)); }), TX(1408)}; invoke(t198249, NM(154), SITE(123325), t198250, uint32_t(2)); }); });
(void)({ const Value t198252 = P14_79537; ({ const Value t198253[] = {Value(80.0), Value(33.3), Value(33.0)}; invoke(t198252, NM(513), SITE(123326), t198253, uint32_t(3)); }); });
(void)({ const Value t198254[] = {P14_79537, ({ const Value t198255[] = {G.E51r_3464}; call(G.half2_3316, undefined, t198255, uint32_t(1)); }), Value(197.0), Value(24.0), Value(112.4), Value(84.0)}; call(G.paint2_3323, undefined, t198254, uint32_t(6)); });
Value T4_79538 = ({ const Value t198256[] = {TX(12175)}; call(G.half2_3316, undefined, t198256, uint32_t(1)); });
(void)({ const Value t198257 = P14_79537; ({ const Value t198258[] = {T4_79538, listed({Value(38.0), Value(44.0), Value(48.0)})}; invoke(t198257, NM(154), SITE(123327), t198258, uint32_t(2)); }); });
(void)({ const Value t198259 = P14_79537; ({ const Value t198260[] = {T4_79538, Value(86.0), Value(111.0), listed({listed({Value(0.0), listed({Value(96.0), Value(106.0), Value(113.0)})}), listed({Value(0.35), listed({Value(126.0), Value(138.0), Value(146.0)})}), listed({Value(0.7), listed({Value(150.0), Value(162.0), Value(169.0)})}), listed({Value(1.0), listed({Value(188.0), Value(198.0), Value(203.0)})})})}; invoke(t198259, NM(192), SITE(123328), t198260, uint32_t(4)); }); });
(void)({ const Value t198261 = P14_79537; ({ const Value t198262[] = {({ const Value t198263[] = {TX(12176)}; call(G.half2_3316, undefined, t198263, uint32_t(1)); }), listed({Value(52.0), Value(58.0), Value(62.0)}), Value(0.35)}; invoke(t198261, NM(154), SITE(123329), t198262, uint32_t(3)); }); });
(void)({ const Value t198264 = P14_79537; ({ const Value t198265[] = {T4_79538, Value(0.7), TX(1408), Value(0.75)}; invoke(t198264, NM(156), SITE(123330), t198265, uint32_t(4)); }); });
for (Walk t198266(listed({listed({Value(90.6), Value(42.0), Value(5.6)}), listed({Value(94.6), Value(41.0), Value(5.4)}), listed({Value(98.4), Value(39.6), Value(5.2)}), listed({Value(102.0), Value(37.6), Value(5.0)}), listed({Value(105.4), Value(34.6), Value(5.0)})})); t198266.next();) { const Value t198267 = listOf(t198266.now()); Value y_79540 = element(t198267, 0.0); Value a2_79541 = element(t198267, 1.0); Value b_79542 = element(t198267, 2.0);
{
Value d_79543 = ({ const Value t198268[] = {glue({b_79542, TX(25), Value((num(y_79540) - 1.1)), TX(8391), a2_79541, TX(25), Value((num(y_79540) - 1.1)), TX(8391), Value((num(a2_79541) - 1.4)), TX(25), add(y_79540, Value(1.0)), TX(8391), b_79542, TX(25), add(y_79540, Value(1.0)), TX(1380)})}; call(G.shut_3318, undefined, t198268, uint32_t(1)); });
(void)({ const Value t198269 = P14_79537; ({ const Value t198270[] = {d_79543, listed({Value(16.0), Value(18.0), Value(20.0)})}; invoke(t198269, NM(169), SITE(123331), t198270, uint32_t(2)); }); });
(void)({ const Value t198271 = P14_79537; ({ const Value t198272[] = {d_79543, Value(0.3), TX(1551), Value(0.4)}; invoke(t198271, NM(1709), SITE(123332), t198272, uint32_t(4)); }); });
}
}
(void)({ const Value t198273 = P14_79537; ({ const Value t198274[] = {({ const Value t198275[] = {TX(12177)}; call(G.half2_3316, undefined, t198275, uint32_t(1)); }), Value(84.0), Value(88.6), listed({listed({Value(0.0), TX(1400), Value(0.3)}), listed({Value(0.4), TX(1339), Value(0.1)}), listed({Value(1.0), TX(1339), Value(0.45)})})}; invoke(t198273, NM(192), SITE(123333), t198274, uint32_t(4)); }); });
for (Walk t198276(listed({Value(85.2), Value(86.1)})); t198276.next();) { Value y_79544 = t198276.now();
(void)({ const Value t198277 = P14_79537; ({ const Value t198278[] = {glue({TX(12089), y_79544, TX(12178)}), Value(0.45), TX(1408), Value(0.75)}; invoke(t198277, NM(1709), SITE(123334), t198278, uint32_t(4)); }); });
}
Value M6_79539 = ({ const Value t198279[] = {TX(12179)}; call(G.half2_3316, undefined, t198279, uint32_t(1)); });
(void)({ const Value t198280 = P14_79537; ({ const Value t198281[] = {M6_79539, listed({Value(13.0), Value(14.0), Value(15.0)})}; invoke(t198280, NM(154), SITE(123335), t198281, uint32_t(2)); }); });
(void)({ const Value t198282 = P14_79537; ({ const Value t198283[] = {({ const Value t198284[] = {Value((-46.0)), Value(70.0), Value(20.0), Value(7.4), Value(1.0)}; call(G.box5_3321, undefined, t198284, uint32_t(5)); }), listed({Value(92.0), Value(96.0), Value(98.0)}), Value(0.35)}; invoke(t198282, NM(154), SITE(123336), t198283, uint32_t(3)); }); });
(void)({ const Value t198285 = P14_79537; ({ const Value t198286[] = {({ const Value t198287[] = {Value(20.0), Value(70.0), Value(26.0), Value(7.4), Value(1.0)}; call(G.box5_3321, undefined, t198287, uint32_t(5)); }), listed({Value(92.0), Value(96.0), Value(98.0)}), Value(0.35)}; invoke(t198285, NM(154), SITE(123337), t198286, uint32_t(3)); }); });
(void)({ const Value t198288 = P14_79537; ({ const Value t198289[] = {({ const Value t198290[] = {Value((-34.0)), Value(54.0), Value(68.0), Value(5.0), Value(1.0)}; call(G.box5_3321, undefined, t198290, uint32_t(5)); }), listed({Value(66.0), Value(70.0), Value(72.0)}), Value(0.4)}; invoke(t198288, NM(154), SITE(123338), t198289, uint32_t(3)); }); });
{ double y_79545 = 54.0; double q2_79546 = 0.0;
for (; (y_79545 < 78.0); (void)(y_79545 = (y_79545 + 1.5)), (q2_79546 = (q2_79546 + 1.0))) {
{ double x_79547 = (1.0 + (Jmod(q2_79546, 2.0) * 1.1));
for (; (x_79547 < 86.0); (void)(x_79547 = (x_79547 + 2.2))) {
(void)({ const Value t198293 = P14_79537; ({ const Value t198294[] = {({ const Value t198295[] = {Value(x_79547), Value(y_79545), Value(0.55), Value(0.4)}; call(G.ov2_3320, undefined, t198295, uint32_t(4)); }), listed({Value(58.0), Value(62.0), Value(65.0)}), Value(0.55)}; invoke(t198293, NM(169), SITE(123339), t198294, uint32_t(3)); }); });
} }
} }
(void)({ const Value t198296 = P14_79537; ({ const Value t198297[] = {M6_79539, Value(0.7), TX(2299), Value(0.8)}; invoke(t198296, NM(156), SITE(123340), t198297, uint32_t(4)); }); });
for (Walk t198298(listed({Value(58.8), Value(77.2)})); t198298.next();) { Value x_79548 = t198298.now();
{
(void)({ const Value t198299 = P14_79537; ({ const Value t198300[] = {({ const Value t198301[] = {x_79548, Value(65.6), Value(9.3)}; call(G.ov2_3320, undefined, t198301, uint32_t(3)); }), listed({Value(10.0), Value(11.0), Value(12.0)})}; invoke(t198299, NM(169), SITE(123341), t198300, uint32_t(2)); }); });
(void)({ const Value t198302 = P14_79537; ({ const Value t198303[] = {({ const Value t198304[] = {x_79548, Value(65.6), Value(9.0)}; call(G.ov2_3320, undefined, t198304, uint32_t(3)); }), Value(0.5), listed({Value(84.0), Value(88.0), Value(91.0)}), Value(0.6)}; invoke(t198302, NM(1709), SITE(123342), t198303, uint32_t(4)); }); });
}
}
(void)({ const Value t198305 = P14_79537; ({ const Value t198306[] = {TX(1711), ({ const Value t198307[] = {Value(77.2), Value(65.6), Value(7.7)}; call(G.ov2_3320, undefined, t198307, uint32_t(3)); }), listed({Value(206.0), Value(104.0), Value(24.0)})}; invoke(t198305, NM(217), SITE(123343), t198306, uint32_t(3)); }); });
(void)({ const Value t198308 = P14_79537; ({ const Value t198309[] = {({ const Value t198310[] = {Value(77.2), Value(65.6), Value(5.6)}; call(G.ov2_3320, undefined, t198310, uint32_t(3)); }), Value(0.3), TX(1408), Value(0.25)}; invoke(t198308, NM(1709), SITE(123344), t198309, uint32_t(4)); }); });
(void)({ const Value t198311 = P14_79537; ({ const Value t198312[] = {TX(2329), ({ const Value t198313[] = {Value(77.2), Value(65.6), Value(3.4)}; call(G.ov2_3320, undefined, t198313, uint32_t(3)); }), listed({Value(206.0), Value(210.0), Value(208.0)})}; invoke(t198311, NM(217), SITE(123345), t198312, uint32_t(3)); }); });
(void)({ const Value t198314 = P14_79537; ({ const Value t198315[] = {TX(23), ({ const Value t198316[] = {Value(58.8), Value(65.6), Value(7.7)}; call(G.ov2_3320, undefined, t198316, uint32_t(3)); }), listed({Value(168.0), Value(24.0), Value(22.0)})}; invoke(t198314, NM(217), SITE(123346), t198315, uint32_t(3)); }); });
(void)({ const Value t198317 = P14_79537; ({ const Value t198318[] = {({ const Value t198319[] = {Value(58.8), Value(65.6), Value(5.6)}; call(G.ov2_3320, undefined, t198319, uint32_t(3)); }), Value(0.3), TX(1408), Value(0.25)}; invoke(t198317, NM(1709), SITE(123347), t198318, uint32_t(4)); }); });
(void)({ const Value t198320 = P14_79537; ({ const Value t198321[] = {({ const Value t198322[] = {Value(58.8), Value(65.6), Value(3.2)}; call(G.ov2_3320, undefined, t198322, uint32_t(3)); }), listed({Value(120.0), Value(14.0), Value(16.0)}), Value(0.7)}; invoke(t198320, NM(169), SITE(123348), t198321, uint32_t(3)); }); });
for (Walk t198323(listed({Value(58.8), Value(77.2)})); t198323.next();) { Value x_79549 = t198323.now();
(void)({ const Value t198324 = P14_79537; ({ const Value t198325[] = {({ const Value t198326[] = {x_79549, Value(65.6), Value(7.7)}; call(G.ov2_3320, undefined, t198326, uint32_t(3)); }), Value(58.0), Value(73.4), listed({listed({Value(0.0), TX(1408), Value(0.3)}), listed({Value(0.5), TX(1408), Value(0.0)}), listed({Value(0.8), TX(1551), Value(0.2)}), listed({Value(1.0), TX(1551), Value(0.1)})})}; invoke(t198324, NM(1710), SITE(123349), t198325, uint32_t(4)); }); });
}
(void)({ const Value t198327 = P14_79537; ({ const Value t198328[] = {Value(0.0), Value(65.4), Value(52.0), Value(11.0)}; invoke(t198327, NM(542), SITE(123350), t198328, uint32_t(4)); }); });
(void)({ const Value t198329 = P14_79537; ({ const Value t198330[] = {({ const Value t198331[] = {TX(12180)}; call(G.half2_3316, undefined, t198331, uint32_t(1)); }), Value(48.0), Value(52.4), listed({listed({Value(0.0), TX(1400), Value(0.2)}), listed({Value(1.0), TX(1339), Value(0.3)})})}; invoke(t198329, NM(192), SITE(123351), t198330, uint32_t(4)); }); });
(void)({ const Value t198332 = P14_79537; ({ const Value t198333[] = {({ const Value t198334[] = {TX(12181)}; call(G.half2_3316, undefined, t198334, uint32_t(1)); }), TX(1408)}; invoke(t198332, NM(154), SITE(123352), t198333, uint32_t(2)); }); });
(void)({ const Value t198335 = P14_79537; ({ const Value t198336[] = {({ const Value t198337[] = {Value(91.4), Value(47.0), Value(2.6), Value(12.0), Value(0.5)}; call(G.box5_3321, undefined, t198337, uint32_t(5)); }), TX(1408), Value(0.95)}; invoke(t198335, NM(169), SITE(123353), t198336, uint32_t(3)); }); });
(void)({ const Value t198338 = P14_79537; ({ const Value t198339[] = {({ const Value t198340[] = {Value(92.7), Value(53.6), Value(0.8)}; call(G.ov2_3320, undefined, t198340, uint32_t(3)); }), listed({Value(150.0), Value(154.0), Value(156.0)})}; invoke(t198338, NM(169), SITE(123354), t198339, uint32_t(2)); }); });
(void)({ const Value t198341 = P14_79537; ({ const Value t198342[] = {({ const Value t198343[] = {TX(12182)}; call(G.half2_3316, undefined, t198343, uint32_t(1)); }), Value(36.0), Value(45.8), listed({listed({Value(0.0), TX(1339), Value(0.0)}), listed({Value(1.0), TX(1339), Value(0.3)})})}; invoke(t198341, NM(192), SITE(123355), t198342, uint32_t(4)); }); });
(void)({ const Value t198344 = P14_79537; ({ const Value t198345[] = {({ const Value t198346[] = {Value(67.0), Value(31.2), Value(16.0), Value(7.4), Value(0.5)}; call(G.box5_3321, undefined, t198346, uint32_t(5)); }), TX(1408)}; invoke(t198344, NM(169), SITE(123356), t198345, uint32_t(2)); }); });
(void)({ const Value t198347 = P14_79537; ({ const Value t198348[] = {({ const Value t198349[] = {Value(68.0), Value(32.2), Value(14.0), Value(5.4), Value(0.4)}; call(G.box5_3321, undefined, t198349, uint32_t(5)); }), listed({Value(150.0), Value(22.0), Value(24.0)})}; invoke(t198347, NM(169), SITE(123357), t198348, uint32_t(2)); }); });
(void)({ const Value t198350 = P14_79537; ({ const Value t198351[] = {({ const Value t198352[] = {Value(68.0), Value(32.2), Value(14.0), Value(5.4), Value(0.4)}; call(G.box5_3321, undefined, t198352, uint32_t(5)); }), Value(32.0), Value(37.6), listed({listed({Value(0.0), TX(1408), Value(0.3)}), listed({Value(1.0), TX(1551), Value(0.25)})})}; invoke(t198350, NM(1710), SITE(123358), t198351, uint32_t(4)); }); });
(void)({ const Value t198353 = P14_79537; ({ const Value t198354[] = {({ const Value t198355[] = {TX(12183)}; call(G.half2_3316, undefined, t198355, uint32_t(1)); }), TX(1408)}; invoke(t198353, NM(154), SITE(123359), t198354, uint32_t(2)); }); });
(void)({ const Value t198356 = P14_79537; ({ const Value t198357[] = {({ const Value t198358[] = {TX(12184)}; call(G.shut_3318, undefined, t198358, uint32_t(1)); }), Value(24.0), Value(32.4), listed({listed({Value(0.0), TX(1621), Value(0.4)}), listed({Value(1.0), TX(1621), Value(0.8)})})}; invoke(t198356, NM(1710), SITE(123360), t198357, uint32_t(4)); }); });
(void)({ const Value t198359 = P14_79537; ({ const Value t198360[] = {({ const Value t198361[] = {Value((-16.0)), Value(25.4), Value(32.0), Value(11.4), Value(5.4)}; call(G.box5_3321, undefined, t198361, uint32_t(5)); }), listed({Value(15.0), Value(16.0), Value(17.0)})}; invoke(t198359, NM(154), SITE(123361), t198360, uint32_t(2)); }); });
(void)({ const Value t198362 = P14_79537; ({ const Value t198363[] = {({ const Value t198364[] = {Value((-16.0)), Value(25.4), Value(32.0), Value(11.4), Value(5.4)}; call(G.box5_3321, undefined, t198364, uint32_t(5)); }), Value(0.5), TX(2299), Value(0.8)}; invoke(t198362, NM(156), SITE(123362), t198363, uint32_t(4)); }); });
(void)({ const Value t198365 = P14_79537; ({ const Value t198366[] = {Value(9.4), Value(31.1), Value(5.4), Value(3.3)}; invoke(t198365, NM(709), SITE(123363), t198366, uint32_t(4)); }); });
(void)({ const Value t198367 = P14_79537; ({ const Value t198368[] = {Value(0.0), Value(31.1), Value(3.1), Value(3.1), Value(false)}; invoke(t198367, NM(709), SITE(123364), t198368, uint32_t(5)); }); });
return undefined;
}
// d 119698
Value f13570(double e_80194, double w_80195, Value k_80196, double o_80197, Value P14_80185, double b_80191, double c2_80192, Value L2_80186, double a2_80190, double y_80188) { Globals& G = *now_; 
return ({ const Value t201369 = P14_80185; ({ const Value t201370[] = {glue({TX(2295), ({ const Value t201371[] = {Value((b_80191 - e_80194))}; call(G.N5_3479, undefined, t201371, uint32_t(1)); }), TX(8004), ({ const Value t201372[] = {Value(((((b_80191 + c2_80192) / 2.0) + 1.0) - e_80194))}; call(G.N5_3479, undefined, t201372, uint32_t(1)); }), TX(25), ({ const Value t201373[] = {Value((num(L2_80186) * 0.45))}; call(G.N5_3479, undefined, t201373, uint32_t(1)); }), TX(183), ({ const Value t201374[] = {Value((c2_80192 - e_80194))}; call(G.N5_3479, undefined, t201374, uint32_t(1)); }), TX(25), ({ const Value t201375[] = {Value(((num(L2_80186) - 36.0) - e_80194))}; call(G.N5_3479, undefined, t201375, uint32_t(1)); }), TX(2296), ({ const Value t201376[] = {Value(((a2_80190 - 1.4) - e_80194))}; call(G.N5_3479, undefined, t201376, uint32_t(1)); }), TX(25), ({ const Value t201377[] = {Value(((num(L2_80186) - 35.0) - e_80194))}; call(G.N5_3479, undefined, t201377, uint32_t(1)); }), TX(2296), ({ const Value t201378[] = {Value(((a2_80190 - 2.0) - e_80194))}; call(G.N5_3479, undefined, t201378, uint32_t(1)); }), TX(25), ({ const Value t201379[] = {Value(((y_80188 - 2.0) - e_80194))}; call(G.N5_3479, undefined, t201379, uint32_t(1)); }), TX(8002), ({ const Value t201380[] = {Value((a2_80190 * 0.5))}; call(G.N5_3479, undefined, t201380, uint32_t(1)); }), TX(25), ({ const Value t201381[] = {Value((y_80188 - e_80194))}; call(G.N5_3479, undefined, t201381, uint32_t(1)); }), TX(2344), ({ const Value t201382[] = {Value((y_80188 - e_80194))}; call(G.N5_3479, undefined, t201382, uint32_t(1)); })}), Value(w_80195), k_80196, Value(o_80197)}; invoke(t201369, NM(1709), SITE(124251), t201370, uint32_t(4)); }); });
}
// tell 120033
Value w13603(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sc_80316 = c[0]; 
Value T4_80317 = ({ const Value t201651 = self; Value t201650 = get(t201651, NM(2288), SITE(124486)); if (!truthy(t201650)) { t201650 = construct(global(NM(369), SITE(124488)), nullptr, uint32_t(0)); set(t201651, NM(2288), t201650, SITE(124487)); } t201650; }); Value seen2_80318 = construct(global(NM(428), SITE(124489)), nullptr, uint32_t(0));
for (Walk t201652(listed({TX(659), TX(4245), TX(1708)})); t201652.next();) { Value map_80321 = t201652.now();
for (Walk t201653(element(sc_80316, map_80321)); t201653.next();) { const Value t201654 = listOf(t201653.now()); Value k_80322 = element(t201654, 0.0); Value q2_80323 = element(t201654, 1.0);
{
Value key7_80324 = add(map_80321, k_80322);
(void)({ const Value t201655 = seen2_80318; ({ const Value t201656[] = {key7_80324}; invoke(t201655, NM(432), SITE(124490), t201656, uint32_t(1)); }); });
Box* e_80325 = box(({ const Value t201657 = T4_80317; ({ const Value t201658[] = {key7_80324}; invoke(t201657, NM(147), SITE(124491), t201658, uint32_t(1)); }); }));
if ((!truthy(e_80325->v) || !equal(get(e_80325->v, NM(524), SITE(124492)), q2_80323))) {
{
(void)({ const Value t201659 = T4_80317; ({ const Value t201660[] = {key7_80324, (e_80325->v = made(SHAPE(1911), {q2_80323, map_80321, k_80322, construct(global(NM(369), SITE(124493)), nullptr, uint32_t(0))}))}; invoke(t201659, NM(150), SITE(124494), t201660, uint32_t(2)); }); });
(void)({ const Value t201661 = self; ({ const Value t201662[] = {TX(12597), get(self, NM(2331), SITE(124495)), map_80321, k_80322, made(SHAPE(1912), {get(q2_80323, NM(81), SITE(124496)), get(q2_80323, NM(11), SITE(124497)), get(q2_80323, NM(0), SITE(124498)), get(q2_80323, NM(33), SITE(124499)), get(q2_80323, NM(74), SITE(124500)), f13604(get(q2_80323, NM(62), SITE(124501))), f13604(get(q2_80323, NM(385), SITE(124502))), f13604(get(q2_80323, NM(2255), SITE(124503))), f13604(get(q2_80323, NM(859), SITE(124504))), f13604(get(q2_80323, NM(2934), SITE(124505))), lengthOf(({ const Value t201663 = get(q2_80323, NM(413), SITE(124506)); ({ const Value t201664[] = {Value(function(w13605, "", 1, {self}, 2))}; invoke(t201663, NM(4), SITE(124507), t201664, uint32_t(1)); }); }), SITE(124508)), ({ const Value t201665 = get(q2_80323, NM(218), SITE(124509)); truthy(t201665) ? t201665 : Value(array()); }), ({ const Value t201666 = get(q2_80323, NM(848), SITE(124510)); truthy(t201666) ? t201666 : Value(array()); }), ({ const Value t201668 = ({ const Value t201667 = get(q2_80323, NM(2945), SITE(124511)); truthy(t201667) ? t201667 : Value(array()); }); ({ const Value t201669[] = {Value(function(w13606, "", 1, {}, 2))}; invoke(t201668, NM(41), SITE(124512), t201669, uint32_t(1)); }); })})}; invoke(t201661, NM(935), SITE(124513), t201662, uint32_t(5)); }); });
}
}
if (truthy(({ const Value t201670 = get(q2_80323, NM(802), SITE(124514)); !truthy(t201670) ? t201670 : Value(!truthy(get(e_80325->v, NM(802), SITE(124515)))); }))) {
{
(void)({ const bool t201671 = true; set(e_80325->v, NM(802), Value(t201671), SITE(124516)); t201671; });
(void)({ const Value t201672 = self; ({ const Value t201673[] = {TX(4585), get(self, NM(2331), SITE(124517)), k_80322, f13604(get(q2_80323, NM(802), SITE(124518))), f13604(get(get(sc_80316, NM(802), SITE(124519)), NM(1283), SITE(124520)))}; invoke(t201672, NM(935), SITE(124521), t201673, uint32_t(5)); }); });
}
}
if (truthy(({ const Value t201674 = get(q2_80323, NM(1670), SITE(124522)); !truthy(t201674) ? t201674 : Value(!truthy(get(e_80325->v, NM(1670), SITE(124523)))); }))) {
{
(void)({ const bool t201675 = true; set(e_80325->v, NM(1670), Value(t201675), SITE(124524)); t201675; });
(void)({ const Value t201676 = self; ({ const Value t201677[] = {TX(2282), get(self, NM(2331), SITE(124525)), k_80322, f13604(get(q2_80323, NM(1670), SITE(124526))), f13604(get(sc_80316, NM(2933), SITE(124527)))}; invoke(t201676, NM(935), SITE(124528), t201677, uint32_t(5)); }); });
}
}
(void)({ const Value t201678 = get(q2_80323, NM(413), SITE(124529)); ({ const Value t201679[] = {Value(function(w13607, "", 2, {Value(reinterpret_cast<uint64_t>(e_80325), 0), map_80321, k_80322, self}, 2))}; invoke(t201678, NM(12), SITE(124530), t201679, uint32_t(1)); }); });
}
}
}
for (Walk t201680(get(sc_80316, NM(429), SITE(124531))); t201680.next();) { const Value t201681 = listOf(t201680.now()); Value k_80331 = element(t201681, 0.0); Value q2_80332 = element(t201681, 1.0);
{
Value key7_80333 = add(TX(6440), k_80331); Value c2_80334 = get(q2_80332, NM(1653), SITE(124532));
if (!truthy(c2_80334)) {
continue;
}
(void)({ const Value t201682 = seen2_80318; ({ const Value t201683[] = {key7_80333}; invoke(t201682, NM(432), SITE(124533), t201683, uint32_t(1)); }); });
if (!equal(({ Value t201685; t201685 = ({ const Value t201688 = ({ const Value t201686 = T4_80317; ({ const Value t201687[] = {key7_80333}; invoke(t201686, NM(147), SITE(124534), t201687, uint32_t(1)); }); }); if (t201688.none()) goto L201684; get(t201688, NM(99), SITE(124535)); }); L201684: t201685; }), c2_80334)) {
{
(void)({ const Value t201689 = T4_80317; ({ const Value t201690[] = {key7_80333, made(SHAPE(1913), {c2_80334, TX(6440), k_80331})}; invoke(t201689, NM(150), SITE(124536), t201690, uint32_t(2)); }); });
(void)({ const Value t201691 = self; ({ const Value t201692[] = {TX(12598), get(self, NM(2331), SITE(124537)), k_80331, made(SHAPE(1914), {get(q2_80332, NM(76), SITE(124538)), get(q2_80332, NM(74), SITE(124539)), get(q2_80332, NM(176), SITE(124540)), get(q2_80332, NM(605), SITE(124541)), get(c2_80334, NM(297), SITE(124542)), get(c2_80334, NM(597), SITE(124543)), get(c2_80334, NM(598), SITE(124544)), get(c2_80334, NM(599), SITE(124545)), get(get(c2_80334, NM(93), SITE(124546)), NM(1), SITE(124547)), get(c2_80334, NM(180), SITE(124548)), get(q2_80332, NM(946), SITE(124549)), f13604(get(q2_80332, NM(417), SITE(124550))), f13604(get(q2_80332, NM(191), SITE(124551)))})}; invoke(t201691, NM(935), SITE(124552), t201692, uint32_t(4)); }); });
}
}
}
}
for (Walk t201693(T4_80317); t201693.next();) { const Value t201694 = listOf(t201693.now()); Value key7_80335 = element(t201694, 0.0); Value e_80336 = element(t201694, 1.0);
if (!truthy(({ const Value t201695 = seen2_80318; ({ const Value t201696[] = {key7_80335}; invoke(t201695, NM(10), SITE(124553), t201696, uint32_t(1)); }); }))) {
{
(void)({ const Value t201697 = T4_80317; ({ const Value t201698[] = {key7_80335}; invoke(t201697, NM(471), SITE(124554), t201698, uint32_t(1)); }); });
(void)({ const Value t201699 = self; ({ const Value t201700[] = {TX(12599), get(self, NM(2331), SITE(124555)), get(e_80336, NM(41), SITE(124556)), get(e_80336, NM(107), SITE(124557))}; invoke(t201699, NM(935), SITE(124558), t201700, uint32_t(4)); }); });
}
}
}
(void)({ const Value t201701 = get(self, NM(278), SITE(124559)); invoke(t201701, NM(514), SITE(124560), nullptr, uint32_t(0)); });
return undefined;
}
// function 120041
Value w13606(const Call& c) { (void)c;     Value o_80327 = c[0]; 
return made(SHAPE(1915), {get(get(o_80327, NM(78), SITE(124567)), NM(81), SITE(124568)), get(o_80327, NM(571), SITE(124569))});
}
// lean3 120113
Value w13615(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ Value t201746; t201746 = ({ const Value t201747 = G.spare2_3507; if (t201747.none()) goto L201745; invoke(t201747, NM(3012), SITE(124613), nullptr, uint32_t(0)); }); L201745: t201746; });
(void)({ Value t201749; t201749 = ({ const Value t201750 = G.spare22_3508; if (t201750.none()) goto L201748; invoke(t201750, NM(3012), SITE(124614), nullptr, uint32_t(0)); }); L201748: t201749; });
(void)(G.spare2_3507 = (G.spare22_3508 = null));
return undefined;
}
// drop 120429
Value w13652(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_80432 = c[0]; 
Value q2_80433 = ({ const Value t202113 = get(self, NM(524), SITE(124974)); ({ const Value t202114[] = {k_80432}; invoke(t202113, NM(147), SITE(124975), t202114, uint32_t(1)); }); });
if (truthy(get(q2_80433, NM(93), SITE(124976)))) {
(void)({ const Value t202115 = get(self, NM(445), SITE(124977)); ({ const Value t202116[] = {get(q2_80433, NM(93), SITE(124978))}; invoke(t202115, NM(5), SITE(124979), t202116, uint32_t(1)); }); });
}
(void)({ const Value t202117 = get(self, NM(524), SITE(124980)); ({ const Value t202118[] = {k_80432}; invoke(t202117, NM(471), SITE(124981), t202118, uint32_t(1)); }); });
return undefined;
}
// run9 120592
Value w13671(const Call& c) { (void)c; const Value self = c.fn->held_()[7];  const Value Q_80547 = c.fn->held_()[0]; const Value s2_80534 = c.fn->held_()[1]; const Value T4_80538 = c.fn->held_()[2]; const Value side7_80546 = c.fn->held_()[3]; const Value w_80531 = c.fn->held_()[4]; const Value E2_80539 = c.fn->held_()[5]; const Value hall2_80543 = c.fn->held_()[6];  Value S37_80551 = c[0]; Value z_80552 = c[1]; Value H5_80553 = c[2]; Value X_80554 = c[3]; Value d_80555 = c[4]; Value j_80556 = c[5]; Value off3_80557 = c[6]; Value a0_80558 = c[7]; Value b0_80559 = c[8]; 
{ double e_80560 = 0.0;
for (; ({ double t202404 = e_80560; less(Value(t202404), get(S37_80551, NM(86), SITE(125239)), 0); }); (e_80560 = (e_80560 + 1.0))) {
{
double C3_80561 = (num(X_80554) - ({ double t202405 = (num(d_80555) * e_80560); (t202405 * num(get(S37_80551, NM(143), SITE(125240)))); })); double x02_80562 = (C3_80561 - (num(get(S37_80551, NM(11), SITE(125241))) / 2.0)); double x12_80563 = (C3_80561 + (num(get(S37_80551, NM(11), SITE(125242))) / 2.0));
if ((less(Value(x02_80562), a0_80558, 0) || less(Value(x12_80563), b0_80559, 1))) {
continue;
}
Value f3_80564 = ({ const Value t202406 = Q_80547; ({ const Value t202407[] = {Value((less(d_80555, Value(0.0), 1) ? x12_80563 : x02_80562))}; invoke(t202406, NM(81), SITE(125243), t202407, uint32_t(1)); }); }); Value r_80565 = ({ const Value t202408 = Q_80547; ({ const Value t202409[] = {Value((less(d_80555, Value(0.0), 1) ? x02_80562 : x12_80563))}; invoke(t202408, NM(81), SITE(125244), t202409, uint32_t(1)); }); });
if (((Jmax(num(f3_80564), num(r_80565)) < (num(s2_80534) - 30.0)) || less(Value(Jmin(num(f3_80564), num(r_80565))), add(s2_80534, Value(2400.0)), 1))) {
continue;
}

(void)({ const Value t202410 = self; ({ const Value t202411[] = {S37_80551, f13672(f3_80564, T4_80538, side7_80546, z_80552, w_80531, off3_80557, E2_80539, H5_80553), f13672(r_80565, T4_80538, side7_80546, z_80552, w_80531, off3_80557, E2_80539, H5_80553), Value(e_80560), j_80556, Value((truthy(hall2_80543) ? 8.0 : 0.0))}; invoke(t202410, NM(2487), SITE(125245), t202411, uint32_t(6)); }); });
}
} }
return undefined;
}
// P14 121037
Value f13717(Value X_80892, Value o_80893, Value u_80894, Value v_80895, Value c2_80896, Value a2_80897, Value T4_80886, Box* n3_80889, Value eye3_80887, Value F6_80888, Value w_80885, Value dark4_80881) { 
Value e_80898 = ({ const Value t203097 = T4_80886; ({ const Value t203098[] = {X_80892, Value(object())}; invoke(t203097, NM(6), SITE(125732), t203098, uint32_t(2)); }); }); double i_80899 = (num(n3_80889->v) * 9.0);
(void)({ const double t203101 = ({ Value t203100 = ({ Value t203099 = get(e_80898, NM(0), SITE(125733)); add(t203099, Value((std::cos(num(get(e_80898, NM(100), SITE(125734)))) * num(o_80893)))); }); (num(t203100) - num(element(eye3_80887, 0.0))); }); put(F6_80888, Value(i_80899), Value(t203101)); t203101; });
(void)({ const double t203105 = ({ Value t203104 = add(({ const Value t203102 = w_80885; ({ const Value t203103[] = {X_80892}; invoke(t203102, NM(338), SITE(125735), t203103, uint32_t(1)); }); }), Value(0.2)); (num(t203104) - num(element(eye3_80887, 1.0))); }); put(F6_80888, Value((i_80899 + 1.0)), Value(t203105)); t203105; });
(void)({ const double t203108 = ({ Value t203107 = ({ Value t203106 = get(e_80898, NM(74), SITE(125736)); add(t203106, Value((std::sin(num(get(e_80898, NM(100), SITE(125737)))) * num(o_80893)))); }); (num(t203107) - num(element(eye3_80887, 2.0))); }); put(F6_80888, Value((i_80899 + 2.0)), Value(t203108)); t203108; });
(void)({ const Value t203109 = u_80894; put(F6_80888, Value((i_80899 + 3.0)), t203109); t203109; });
(void)({ const Value t203110 = v_80895; put(F6_80888, Value((i_80899 + 4.0)), t203110); t203110; });
{ double k_80900 = 0.0;
for (; (k_80900 < 3.0); (k_80900 = (k_80900 + 1.0))) {
(void)({ double t203113 = ((i_80899 + 5.0) + k_80900); ({ const double t203112 = (num(element(c2_80896, k_80900)) / 255.0); put(F6_80888, Value(t203113), Value(t203112)); t203112; }); });
} }
(void)({ const double t203114 = (num(a2_80897) * num(dark4_80881)); put(F6_80888, Value((i_80899 + 8.0)), Value(t203114)); t203114; });
(n3_80889->v = Value((num(n3_80889->v) + 1.0)));
return undefined;
}
// function 121726
Value w13754(const Call& c) { (void)c;     Value a2_81188 = c[0]; Value b_81189 = c[1]; 
return Value(({ Value t204068 = get(b_81189, NM(755), SITE(126627)); (num(t204068) - num(get(a2_81188, NM(755), SITE(126628)))); }));
}
// on 123042
Value w13899(const Call& c) { Globals& G = *now_; (void)c;     Value p_82022 = c[0]; Value v_82023 = c[1]; Value t_82024 = c[2]; 
Value I2_82025 = TX(12693); double n3_82027 = 38.0;
{ double i_82029 = 0.0;
for (; (i_82029 < n3_82027); (i_82029 = (i_82029 + 1.0))) {
(void)({ const Value t206142[] = {p_82022, Value(0.0), Value(4.2), Value((({ double t206144 = (i_82029 / n3_82027); (t206144 >= ({ Value t206143 = get(v_82023, NM(1067), SITE(128506)); (num(t206143) / num(get(v_82023, NM(252), SITE(128507)))); })); }) ? 7.0 : 7.8)), Value(9.8), add(f13900((i_82029 / n3_82027)), Value(0.012)), Value((num(f13900(((i_82029 + 1.0) / n3_82027))) - 0.012)), (({ double t206146 = (i_82029 / n3_82027); (t206146 < ({ Value t206145 = get(v_82023, NM(28), SITE(128508)); (num(t206145) / num(get(v_82023, NM(252), SITE(128509)))); })); }) ? I2_82025 : TX(12694))}; call(G.wedge_3624, undefined, t206142, uint32_t(8)); });
} }
{ double i_82030 = 0.0;
for (; ({ double t206148 = i_82030; (t206148 <= (num(get(v_82023, NM(252), SITE(128510))) / 1000.0)); }); (void)(i_82030 = (i_82030 + 2.0))) {
{
Value g_82031 = f13900(({ double t206149 = (i_82030 * 1000.0); (t206149 / num(get(v_82023, NM(252), SITE(128511)))); }));
(void)({ const Value t206150 = p_82022; ({ const Value t206151[] = {Value(i_82030), Value((std::cos(num(g_82031)) * 5.9)), Value((3.8 + (std::sin(num(g_82031)) * 5.7))), Value(1.1), I2_82025}; invoke(t206150, NM(2380), SITE(128512), t206151, uint32_t(5)); }); });
}
} }
(void)({ const Value t206152 = p_82022; ({ const Value t206153[] = {get(v_82023, NM(867), SITE(128513)), Value(0.0), Value(1.4), Value(2.4), I2_82025, Value(0.0), made(SHAPE(1087), {Value(0.06)})}; invoke(t206152, NM(2438), SITE(128514), t206153, uint32_t(7)); }); });
(void)({ const Value t206154 = p_82022; ({ const Value t206155[] = {get(G.U_107, NM(86), SITE(128515)), Value(0.0), Value(3.6), Value(1.05), I2_82025}; invoke(t206154, NM(3037), SITE(128516), t206155, uint32_t(5)); }); });
(void)({ const Value t206156 = p_82022; ({ const Value t206157[] = {TX(12662), Value((-8.8)), Value((-4.6)), Value(1.5), I2_82025}; invoke(t206156, NM(1465), SITE(128517), t206157, uint32_t(5)); }); });
(void)({ const Value t206158 = p_82022; ({ const Value t206159[] = {Value(Jround(num(get(v_82023, NM(1439), SITE(128518))))), Value((-6.4)), Value((-4.6)), Value(1.3), I2_82025, Value(0.0)}; invoke(t206158, NM(2438), SITE(128519), t206159, uint32_t(6)); }); });
(void)({ const Value t206160 = p_82022; ({ const Value t206161[] = {TX(12663), Value(6.0), Value((-4.6)), Value(1.5), I2_82025}; invoke(t206160, NM(1465), SITE(128520), t206161, uint32_t(5)); }); });
(void)({ const Value t206162 = p_82022; ({ const Value t206163[] = {Value(Jround(num(get(v_82023, NM(2179), SITE(128521))))), Value(8.6), Value((-4.6)), Value(1.3), I2_82025, Value(0.0)}; invoke(t206162, NM(2438), SITE(128522), t206163, uint32_t(6)); }); });
return undefined;
}
// lcd 123546
Value w13951(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_82284 = c[0]; Value c2_82285 = c[1]; Value ink_82286 = c[2]; Value on13_82287 = c[3]; 
const Value t206705 = c2_82285; needObject(t206705); Value X_82288 = get(t206705, NM(0), SITE(129016)); Value Y_82289 = get(t206705, NM(198), SITE(129017)); Value w_82290 = get(t206705, NM(32), SITE(129018)); Value h4_82291 = get(t206705, NM(155), SITE(129019));
(void)({ const Value t206706 = p_82284; ({ const Value t206707[] = {Value((num(X_82288) - (num(w_82290) / 2.0))), Value((num(Y_82289) - (num(h4_82291) / 2.0))), w_82290, h4_82291, Value(0.3), (truthy(get(c2_82285, NM(180), SITE(129023))) ? ({ const Value t206708[] = {get(c2_82285, NM(1467), SITE(129020))}; call(ink_82286, undefined, t206708, uint32_t(1)); }) : (truthy(on13_82287) ? ({ const Value t206709[] = {get(c2_82285, NM(1467), SITE(129021)), get(c2_82285, NM(3126), SITE(129022))}; call(ink_82286, undefined, t206709, uint32_t(2)); }) : ({ const Value t206710[] = {TX(12732)}; call(ink_82286, undefined, t206710, uint32_t(1)); })))}; invoke(t206706, NM(204), SITE(129024), t206707, uint32_t(6)); }); });
(void)({ Value t206713 = get(p_82284, NM(0), SITE(129025)); ({ const Value t206712 = ({ const Value t206711[] = {TX(4778)}; call(ink_82286, undefined, t206711, uint32_t(1)); }); set(t206713, NM(131), t206712, SITE(129026)); t206712; }); });
(void)({ const double t206714 = 0.2; set(get(p_82284, NM(0), SITE(129027)), NM(135), Value(t206714), SITE(129028)); t206714; });
(void)({ const Value t206715 = get(p_82284, NM(0), SITE(129029)); invoke(t206715, NM(136), SITE(129030), nullptr, uint32_t(0)); });
(void)({ const Value t206719 = (truthy(get(c2_82285, NM(180), SITE(129033))) ? ({ const Value t206716[] = {({ const Value t206717[] = {get(c2_82285, NM(180), SITE(129031))}; call(G.rgb5_3601, undefined, t206717, uint32_t(1)); })}; call(G.css5_3602, undefined, t206716, uint32_t(1)); }) : ({ const Value t206718[] = {get(c2_82285, NM(3132), SITE(129032))}; call(ink_82286, undefined, t206718, uint32_t(1)); })); set(c2_82285, NM(199), t206719, SITE(129034)); t206719; });
return undefined;
}
// stand 126071
Value w14231(const Call& c) { Globals& G = *now_; (void)c;      
return G.stand5_3721;
}
// fires 126390
Value w14279(const Call& c) { Globals& G = *now_; (void)c;     Value place6_83345 = c[0]; 
Value i_83346 = ({ const Value t210140[] = {place6_83345}; call(G.engineOf_159, undefined, t210140, uint32_t(1)); });
if (truthy(element(G.OWN7_3726, i_83346))) {
return element(G.OWN7_3726, i_83346);
}
const Value t210142 = listOf(({ const Value t210141 = element(G.ENGINES_3724, i_83346); truthy(t210141) ? t210141 : listed({Value(4.0), TX(2389)}); })); Value n3_83347 = element(t210142, 0.0); Value k_83348 = element(t210142, 1.0);
return ({ const Value t210144 = ({ Value t210143 = G.FIRES_3725; element(t210143, add(k_83348, n3_83347)); }); truthy(t210144) ? t210144 : TX(26); });
}
// function 126952
Value w14353(const Call& c) { (void)c;   const Value p_83567 = c.fn->held_()[0]; const Value r_83569 = c.fn->held_()[1];  const Value t210894 = listOf(c[0]); Value x_83570 = element(t210894, 0.0); Value y_83571 = element(t210894, 1.0); Value n3_83572 = c[1]; 
return ({ const Value t210895 = p_83567; ({ const Value t210896[] = {x_83570, y_83571, Value(function(w14354, "", 1, {n3_83572, r_83569}, 2))}; invoke(t210895, NM(404), SITE(131592), t210896, uint32_t(3)); }); });
}
// settles 128590
Value w14490(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kmh_84116 = c[0]; Value h4_84117 = c[1]; 
return Value((((less(h4_84117, Value(0.35), 1) && (std::sin(((num(kmh_84116) * 1.1) + 1.0)) > (-0.35))) && !truthy(({ const Value t212204 = listed({TX(1209), TX(3597), TX(7982)}); ({ const Value t212205[] = {get(self, NM(9), SITE(132498))}; invoke(t212204, NM(241), SITE(132499), t212205, uint32_t(1)); }); }))) ? ((1.65 + (0.65 * std::sin((num(kmh_84116) * 1.7)))) + (0.2 * Jmin(1.0, num(h4_84117)))) : (-1.0)));
}
// start 130234
Value w14596(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_84924 = c[0]; 
Value C3_84925 = get(self, NM(99), SITE(134782)); Value L2_84926 = ({ const Value t214901 = ({ const Value t214900 = construct(G.Loose_3070, nullptr, uint32_t(0)); set(self, NM(484), t214900, SITE(134783)); t214900; }); set(self, NM(1115), t214901, SITE(134784)); t214901; });
(void)({ const Value t214902 = self; invoke(t214902, NM(149), SITE(134785), nullptr, uint32_t(0)); });
(void)({ const Value t214904 = ({ const Value t214903 = L2_84926; set(self, NM(484), t214903, SITE(134786)); t214903; }); set(self, NM(1115), t214904, SITE(134787)); t214904; });
(void)({ const Value t214905 = global(NM(2), SITE(134788)); ({ const Value t214906[] = {L2_84926, made(SHAPE(2014), {made(SHAPE(2015), {get(C3_84925, NM(155), SITE(134789)), Value(({ Value t214907 = get(C3_84925, NM(330), SITE(134790)); (num(t214907) - num(get(C3_84925, NM(525), SITE(134791)))); })), Value(0.0), get(C3_84925, NM(97), SITE(134792)), Value(({ double t214908 = (num(get(C3_84925, NM(11), SITE(134793))) / 2.0); (t214908 - num(get(C3_84925, NM(525), SITE(134794)))); })), Value(({ double t214909 = ((-num(get(C3_84925, NM(11), SITE(134795)))) / 2.0); (t214909 - num(get(C3_84925, NM(525), SITE(134796)))); }))}), get(C3_84925, NM(9), SITE(134797)), Value((num(get(C3_84925, NM(11), SITE(134798))) / 2.0)), Value((-0.4))})}; invoke(t214905, NM(400), SITE(134799), t214906, uint32_t(2)); }); });
(void)({ const Value t214910 = get(q2_84924, NM(9), SITE(134800)); set(self, NM(9), t214910, SITE(134801)); t214910; });
(void)({ const double t214911 = 0.0; set(self, NM(93), Value(t214911), SITE(134802)); t214911; });
(void)({ const Value t214913 = ({ Obj* t214912 = object(4); t214912->put(NM(37), Value(1000000000.0)); t214912->put(NM(264), Value(1000000000.0)); t214912->put(NM(371), Value(1000000000.0)); copyInto(t214912, q2_84924); Value{t214912}; }); set(self, NM(524), t214913, SITE(134803)); t214913; });
Value n3_84927 = ({ const Value t214914 = get(q2_84924, NM(72), SITE(134804)); !t214914.none() ? t214914 : Value(1.0); });
(void)({ const Value t214917 = ({ const Value t214915 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0)}); ({ const Value t214916[] = {Value(function(w14597, "", 1, {n3_84927}, 2))}; invoke(t214915, NM(41), SITE(134805), t214916, uint32_t(1)); }); }); set(self, NM(72), t214917, SITE(134806)); t214917; });
if ((std::fabs(num(element(get(self, NM(72), SITE(134807)), 0.0))) < 0.25)) {
(void)({ Value t214919 = get(self, NM(72), SITE(134809)); ({ const double t214918 = (less(element(get(self, NM(72), SITE(134808)), 0.0), Value(0.0), 0) ? (-0.25) : 0.25); put(t214919, Value(0.0), Value(t214918)); t214918; }); });
}
double v_84928 = (num(get(q2_84924, NM(1739), SITE(134810))) / 3.6);
(void)({ const Value t214921 = ({ const Value t214920[] = {Value((num(get(q2_84924, NM(1739), SITE(134811))) / 130.0)), Value(0.08), Value(1.6)}; call(G.clamp19_3888, undefined, t214920, uint32_t(3)); }); set(self, NM(1127), t214921, SITE(134812)); t214921; });
(void)({ const Value t214922 = made(SHAPE(2016), {Value(0.0), Value(0.0), Value(0.0), Value(v_84928), Value(0.0), Value(0.0), Value((equal(get(q2_84924, NM(9), SITE(134813)), TX(13276)) ? 0.55 : 0.0)), Value((equal(get(q2_84924, NM(9), SITE(134814)), TX(13276)) ? 1.5 : 0.0)), Value(0.0)}); set(self, NM(191), t214922, SITE(134815)); t214922; });
Value m3_84929 = get(self, NM(191), SITE(134816)); double way2_84930 = (less(element(get(self, NM(72), SITE(134817)), 0.0), Value(0.0), 1) ? 1.0 : (-1.0));
if (equal(get(q2_84924, NM(9), SITE(134818)), TX(2523))) {
{
(void)({ const Value t214924 = ({ const Value t214923[] = {get(q2_84924, NM(1739), SITE(134819)), get(C3_84925, NM(9), SITE(134820))}; call(G.blow_3065, undefined, t214923, uint32_t(2)); }); set(self, NM(1051), t214924, SITE(134821)); t214924; });
}
}
if (equal(get(q2_84924, NM(9), SITE(134822)), TX(4580))) {
{
(void)({ const double t214926 = (way2_84930 * num(({ const Value t214925[] = {Value((1.1 + (v_84928 * 0.055))), Value(1.2), Value(3.4)}; call(G.clamp19_3888, undefined, t214925, uint32_t(3)); }))); set(m3_84929, NM(32), Value(t214926), SITE(134823)); t214926; });
(void)({ const double t214927 = ((way2_84930 * v_84928) * 0.05); set(m3_84929, NM(3250), Value(t214927), SITE(134824)); t214927; });
}
}
if (equal(get(q2_84924, NM(9), SITE(134825)), TX(1059))) {
{
double s2_84932 = (({ Value t214928 = get(q2_84924, NM(37), SITE(134826)); less(t214928, get(q2_84924, NM(264), SITE(134827)), 0); }) ? (-1.0) : 1.0);
(void)({ const double t214929 = (s2_84932 * 0.1); set(m3_84929, NM(100), Value(t214929), SITE(134828)); t214929; });
(void)({ const double t214930 = ((s2_84932 * v_84928) * 0.1); set(m3_84929, NM(3250), Value(t214930), SITE(134829)); t214930; });
}
}
if (equal(get(q2_84924, NM(9), SITE(134830)), TX(1091))) {
{ double i_84933 = 0.0;
for (; (i_84933 < 16.0); (i_84933 = (i_84933 + 1.0))) {
(void)({ const Value t214932 = L2_84926; ({ const Value t214933[] = {Value(3.0), ({ Value t214935 = get(C3_84925, NM(1805), SITE(134831)); add(t214935, Value(((num(({ const Value t214934[] = {Value(i_84933)}; call(G.rand_3894, undefined, t214934, uint32_t(1)); })) - 0.5) * 0.8))); }), Value((num(get(C3_84925, NM(155), SITE(134832))) * 0.5)), Value(((v_84928 + (num(({ const Value t214936[] = {Value((i_84933 + 50.0))}; call(G.rand_3894, undefined, t214936, uint32_t(1)); })) * 4.0)) - 2.0)), Value((0.5 + (2.0 * num(({ const Value t214937[] = {Value((i_84933 + 90.0))}; call(G.rand_3894, undefined, t214937, uint32_t(1)); }))))), add(Value(1.4), ({ const Value t214938[] = {Value((i_84933 + 20.0))}; call(G.rand_3894, undefined, t214938, uint32_t(1)); })), Value(1.2)}; invoke(t214932, NM(762), SITE(134833), t214933, uint32_t(7)); }); });
} }
}
if (equal(get(q2_84924, NM(9), SITE(134834)), TX(1091))) {
{
(void)({ const Value t214939 = L2_84926; ({ const Value t214940[] = {get(G.BIT_3059, NM(681), SITE(134835)), get(C3_84925, NM(1805), SITE(134836)), Value(0.4), Value((v_84928 * 0.9)), Value(2.5), Value(0.2), Value(0.05)}; invoke(t214939, NM(2928), SITE(134837), t214940, uint32_t(7)); }); });
{ double i_84934 = 0.0;
for (; (i_84934 < 6.0); (i_84934 = (i_84934 + 1.0))) {
(void)({ const Value t214942 = L2_84926; ({ const Value t214943[] = {get(G.BIT_3059, NM(2929), SITE(134838)), get(C3_84925, NM(1805), SITE(134839)), Value(0.4), Value((v_84928 * (0.6 + (0.4 * num(({ const Value t214944[] = {Value(i_84934)}; call(G.rand_3894, undefined, t214944, uint32_t(1)); })))))), Value(((4.0 * num(({ const Value t214945[] = {Value((i_84934 + 9.0))}; call(G.rand_3894, undefined, t214945, uint32_t(1)); }))) - 1.0)), Value(0.05), Value(0.03)}; invoke(t214942, NM(2928), SITE(134840), t214943, uint32_t(7)); }); });
} }
}
}
if (equal(get(q2_84924, NM(9), SITE(134841)), TX(6238))) {
{ double i_84935 = 0.0;
for (; (i_84935 < 9.0); (i_84935 = (i_84935 + 1.0))) {
(void)({ const Value t214947 = L2_84926; ({ const Value t214948[] = {get(G.BIT_3059, NM(1175), SITE(134842)), get(C3_84925, NM(525), SITE(134843)), Value(0.3), Value((v_84928 * (0.4 + (0.5 * num(({ const Value t214949[] = {Value(i_84935)}; call(G.rand_3894, undefined, t214949, uint32_t(1)); })))))), Value((1.0 + (4.0 * num(({ const Value t214950[] = {Value((i_84935 + 5.0))}; call(G.rand_3894, undefined, t214950, uint32_t(1)); }))))), Value((0.1 + (0.4 * Jpow(num(({ const Value t214951[] = {Value((i_84935 + 7.0))}; call(G.rand_3894, undefined, t214951, uint32_t(1)); })), 2.0)))), Value(0.05)}; invoke(t214947, NM(2928), SITE(134844), t214948, uint32_t(7)); }); });
} }
}
return undefined;
}
// chip2 131711
Value w14735(const Call& c) { (void)c;     Value p_85698 = c[0]; 
return glue({TX(13323), (truthy(get(p_85698, NM(38), SITE(136845))) ? glue({TX(13324), get(p_85698, NM(38), SITE(136842)), TX(13325), get(p_85698, NM(99), SITE(136843)), TX(13326)}) : get(p_85698, NM(99), SITE(136844))), TX(13327)});
}
// m3 132058
double f14787(double p_85856, double q2_85857) { 
return (((p_85856 > 0.0) && (q2_85857 > 0.0)) ? Jmin(Jmin(((p_85856 + q2_85857) / 2.0), (3.0 * p_85856)), (3.0 * q2_85857)) : 0.0);
}
// stalled 132476
Value w14812(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value p_85906 = get(self, NM(2961), SITE(137689)); Value W6_85907 = get(self, NM(1010), SITE(137690)); Value n3_85908 = get(self, NM(907), SITE(137691));
({ const Value t217801 = p_85906; const Value t217803 = get(t217801, NM(1512), SITE(137692)); const double t217804 = (num(t217803) + 1.0); set(t217801, NM(1512), Value(t217804), SITE(137693)); t217804; });
(void)({ const double t217805 = 0.0; set(self, NM(3333), Value(t217805), SITE(137694)); t217805; });
Value c2_85909 = get(p_85906, NM(1512), SITE(137695));
if (less(c2_85909, Value(1.0), 1)) {
(void)({ const Value t217806 = self; ({ const Value t217807[] = {Value(0.15), Value(1.0), TX(13468), made(SHAPE(2064), {Value(1.2)})}; invoke(t217806, NM(3346), SITE(137696), t217807, uint32_t(4)); }); });
}
if (equal(c2_85909, Value(1.0))) {
(void)({ const Value t217808 = self; ({ const Value t217809[] = {Value(0.55), Value(1.0), listed({TX(13460), TX(13464), TX(13465)}), made(SHAPE(2062), {Value(0.15)})}; invoke(t217808, NM(3346), SITE(137697), t217809, uint32_t(4)); }); });
} else {
if (equal(c2_85909, Value(2.0))) {
(void)({ const Value t217810 = self; ({ const Value t217811[] = {Value(0.85), Value(1.0), TX(712), made(SHAPE(2062), {Value(0.3)})}; invoke(t217810, NM(3346), SITE(137698), t217811, uint32_t(4)); }); });
} else {
if ((equal(c2_85909, Value(3.0)) || (Jmod(num(c2_85909), 4.0) == 3.0))) {
{
(void)({ const Value t217812 = self; ({ const Value t217813[] = {Value(2.0), TX(712), made(SHAPE(2062), {Value(0.8)})}; invoke(t217812, NM(2577), SITE(137699), t217813, uint32_t(3)); }); });
(void)({ const Value t217814 = self; ({ const Value t217815[] = {W6_85907, Value(1.0), listed({TX(13459), TX(302), TX(1203)}), made(SHAPE(2064), {Value(1.8)})}; invoke(t217814, NM(3346), SITE(137700), t217815, uint32_t(4)); }); });
}
} else {
if ((Jmod(num(c2_85909), 4.0) == 0.0)) {
(void)({ const Value t217816 = self; ({ const Value t217817[] = {Value(0.8), Value(1.0), (less(W6_85907, Value(0.5), 1) ? listed({TX(13470), TX(955)}) : TX(955)), made(SHAPE(2067), {Value(0.4), Value(0.6)})}; invoke(t217816, NM(3346), SITE(137701), t217817, uint32_t(4)); }); });
} else {
(void)({ const Value t217818 = self; ({ const Value t217819[] = {Value(0.5), Value(1.0), (less(W6_85907, Value(0.6), 1) ? listed({TX(13466), TX(712), TX(13464)}) : listed({TX(13464), TX(712)})), made(SHAPE(2062), {Value(0.3)})}; invoke(t217818, NM(3346), SITE(137702), t217819, uint32_t(4)); }); });
}
}
}
}
(void)({ const Value t217820 = get(self, NM(93), SITE(137703)); set(n3_85908, NM(3341), t217820, SITE(137704)); t217820; });
return undefined;
}
// chatter 132772
Value w14831(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_85973 = c[0]; 
Value n3_85974 = get(self, NM(907), SITE(138095)); Value W6_85975 = get(self, NM(1010), SITE(138096)); Value S37_85976 = get(self, NM(3329), SITE(138097));
if (truthy(({ const Value t218230 = ({ const Value t218229 = ({ const Value t218228 = ({ const bool t218227 = less(get(t_85973, NM(2193), SITE(138098)), Value(0.0), 1); t218227 ? Value(t218227) : lengthOf(get(self, NM(1323), SITE(138099)), SITE(138100)); }); truthy(t218228) ? t218228 : lengthOf(get(self, NM(418), SITE(138101)), SITE(138102)); }); truthy(t218229) ? t218229 : Value(less(get(self, NM(3333), SITE(138103)), Value(0.2), 1)); }); truthy(t218230) ? t218230 : get(self, NM(1999), SITE(138104)); }))) {
{
(void)({ const Value t218231 = add(get(self, NM(93), SITE(138105)), Value(2.0)); set(self, NM(3339), t218231, SITE(138106)); t218231; });
return undefined;
}
}
double step3_85977 = ({ double t218234 = ({ double t218233 = (9.0 + (16.0 * num(({ const Value t218232 = self; invoke(t218232, NM(1274), SITE(138107), nullptr, uint32_t(0)); })))); (t218233 / num(add(Value(0.35), get(self, NM(3328), SITE(138108))))); }); (t218234 * (1.0 + (num(get(n3_85974, NM(3340), SITE(138109))) * 0.55))); });
(void)({ const Value t218235 = add(get(self, NM(93), SITE(138110)), Value(step3_85977)); set(self, NM(3339), t218235, SITE(138111)); t218235; });
if (({ Value t218236 = get(n3_85974, NM(3340), SITE(138112)); less(t218236, Value((2.0 + (5.0 * num(get(self, NM(3328), SITE(138113)))))), 1); })) {
return undefined;
}
if (((((less(W6_85975, Value(0.5), 3) && (({ Value t218237 = get(self, NM(93), SITE(138114)); (num(t218237) - num(get(n3_85974, NM(3341), SITE(138115)))); }) > 55.0)) && !truthy(get(get(n3_85974, NM(2201), SITE(138116)), NM(498), SITE(138117)))) && (({ Value t218238 = get(self, NM(304), SITE(138118)); (num(t218238) - num(get(get(self, NM(2961), SITE(138119)), NM(3338), SITE(138120)))); }) > 3.0)) && less(S37_85976, Value(1.0), 1))) {
{
(void)({ const double t218239 = 1.0; set(get(n3_85974, NM(2201), SITE(138121)), NM(498), Value(t218239), SITE(138122)); t218239; });
(void)({ Value t218241 = get(self, NM(2961), SITE(138124)); ({ const Value t218240 = get(self, NM(304), SITE(138123)); set(t218241, NM(3338), t218240, SITE(138125)); t218240; }); });
({ const Value t218242 = n3_85974; const Value t218244 = get(t218242, NM(3340), SITE(138126)); const double t218245 = (num(t218244) + 1.0); set(t218242, NM(3340), Value(t218245), SITE(138127)); t218245; });
return ({ const Value t218246 = self; ({ const Value t218247[] = {Value(0.0), TX(13470), made(SHAPE(2062), {Value(0.3)})}; invoke(t218246, NM(857), SITE(138128), t218247, uint32_t(3)); }); });
}
}
Value bag2_85978 = listed({TX(13462), TX(13462), TX(712), TX(712), TX(13477), TX(925), TX(495), TX(955)});
if (less(W6_85975, Value(0.3), 1)) {
(void)({ const Value t218248 = bag2_85978; ({ const Value t218249[] = {TX(1203), TX(13459), TX(772)}; invoke(t218248, NM(5), SITE(138129), t218249, uint32_t(3)); }); });
}
if (less(W6_85975, Value(0.6), 1)) {
(void)({ const Value t218250 = bag2_85978; ({ const Value t218251[] = {TX(302), TX(13472), TX(1203)}; invoke(t218250, NM(5), SITE(138130), t218251, uint32_t(3)); }); });
}
({ const Value t218252 = n3_85974; const Value t218254 = get(t218252, NM(3340), SITE(138131)); const double t218255 = (num(t218254) + 1.0); set(t218252, NM(3340), Value(t218255), SITE(138132)); t218255; });
(void)({ const Value t218256 = self; ({ const Value t218257[] = {Value(0.0), element(bag2_85978, double(i32(({ Value t218259 = ({ const Value t218258 = self; invoke(t218258, NM(1274), SITE(138133), nullptr, uint32_t(0)); }); (num(t218259) * num(lengthOf(bag2_85978, SITE(138134)))); })) | i32(0.0))), made(SHAPE(2072), {Value(0.0), Value(true)})}; invoke(t218256, NM(857), SITE(138135), t218257, uint32_t(3)); }); });
return undefined;
}
// function 132988
Value w14874(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const double top2_86112 = num(c.fn->held_()[0]); const Value g_86110 = c.fn->held_()[1]; const Value S37_86111 = c.fn->held_()[2];  Value c3_86115 = c[0]; 
return Value((((less(get(c3_86115, NM(1010), SITE(138549)), Value(top2_86112), 2) && (!truthy(element(element(G.KIND11_3959, g_86110), 3.0)) || (({ Value t218698 = get(c3_86115, NM(148), SITE(138550)); less(t218698, add(S37_86111, Value(1.0)), 2); }) && ({ Value t218699 = get(c3_86115, NM(148), SITE(138551)); less(t218699, Value((num(S37_86111) - 1.0)), 3); })))) && ({ double t218703 = ({ Value t218702 = get(self, NM(304), SITE(138552)); (num(t218702) - num(({ const Value t218701 = ({ Value t218700 = get(self, NM(2676), SITE(138553)); element(t218700, get(c3_86115, NM(1), SITE(138554))); }); !t218701.none() ? t218701 : Value((-99.0)); }))); }); (t218703 > G.AGAIN_3966); })) && !truthy(({ const Value t218705 = ({ const Value t218704 = element(get(self, NM(522), SITE(138555)), g_86110); truthy(t218704) ? t218704 : Value(array()); }); ({ const Value t218706[] = {get(c3_86115, NM(1), SITE(138556))}; invoke(t218705, NM(241), SITE(138557), t218706, uint32_t(1)); }); }))));
}
// function 133301
Value w14957(const Call& c) { Globals& G = *now_; (void)c;     Value e_86264 = c[0]; 
return Value(({ double t219502 = ({ double t219501 = ({ double t219498 = ({ Value t219496 = ({ const Value t219493 = e_86264; ({ const Value t219494[] = {TX(97), TX(1904)}; invoke(t219493, NM(6), SITE(139131), t219494, uint32_t(2)); }); }); (num(t219496) * (truthy(({ const Value t219495[] = {e_86264, TX(1912), TX(7605), TX(13505)}; call(G.at9_3975, undefined, t219495, uint32_t(4)); })) ? 0.0 : 1.0)); }); (t219498 * num(({ Value t219497 = get(e_86264, NM(292), SITE(139132)); add(t219497, Value((0.5 * num(get(e_86264, NM(3415), SITE(139133)))))); }))); }); (t219501 * num(({ const Value t219499 = e_86264; ({ const Value t219500[] = {Value(60.0), Value(270.0)}; invoke(t219499, NM(368), SITE(139134), t219500, uint32_t(2)); }); }))); }); (t219502 * (truthy(get(e_86264, NM(1290), SITE(139135))) ? 1.5 : 0.5)); }));
}
// function 133577
Value w15165(const Call& c) { (void)c;     Value e_86480 = c[0]; 
return Value(({ double t220825 = ({ double t220824 = ({ Value t220821 = ({ const Value t220817 = e_86480; ({ const Value t220818[] = {TX(13493), TX(97), TX(177), TX(1684), TX(1904)}; invoke(t220817, NM(6), SITE(139757), t220818, uint32_t(5)); }); }); (num(t220821) * num(({ const Value t220819 = e_86480; ({ const Value t220820[] = {Value((-3.0)), Value(2.0)}; invoke(t220819, NM(350), SITE(139758), t220820, uint32_t(2)); }); }))); }); (t220824 * num(add(Value(0.3), ({ const Value t220822 = e_86480; ({ const Value t220823[] = {Value(60.0), Value(240.0)}; invoke(t220822, NM(368), SITE(139759), t220823, uint32_t(2)); }); })))); }); (t220825 * (truthy(get(e_86480, NM(2879), SITE(139760))) ? 0.5 : 1.0)); }));
}
// function 133660
Value w15242(const Call& c) { (void)c;     Value e_86557 = c[0]; 
return Value(({ double t221327 = ({ double t221325 = ({ Value t221322 = ({ Value t221319 = ({ Value t221317 = get(e_86557, NM(292), SITE(140035)); add(t221317, Value((0.5 * num(get(e_86557, NM(3415), SITE(140036)))))); }); add(t221319, Value((truthy(({ const Value t221318 = get(e_86557, NM(1290), SITE(140038)); truthy(t221318) ? t221318 : Value(less(get(e_86557, NM(69), SITE(140039)), Value(0.1), 1)); })) ? (0.5 * num(get(e_86557, NM(223), SITE(140037)))) : 0.0))); }); (num(t221322) * num(({ const Value t221320 = e_86557; ({ const Value t221321[] = {TX(13503), TX(1904)}; invoke(t221320, NM(6), SITE(140040), t221321, uint32_t(2)); }); }))); }); (t221325 * num(({ const Value t221323 = e_86557; ({ const Value t221324[] = {Value(80.0), Value(265.0)}; invoke(t221323, NM(368), SITE(140041), t221324, uint32_t(2)); }); }))); }); (t221327 * (truthy(({ const Value t221326 = get(e_86557, NM(1290), SITE(140042)); truthy(t221326) ? t221326 : Value(less(get(e_86557, NM(69), SITE(140043)), Value(0.1), 1)); })) ? 1.8 : 0.8)); }));
}
// sounding 134403
Value w15355(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t222791 = ({ const Value t222789 = get(self, NM(1323), SITE(141348)); ({ const Value t222790[] = {Value(function(w15356, "", 1, {}, 2))}; invoke(t222789, NM(4), SITE(141349), t222790, uint32_t(1)); }); }); ({ const Value t222792[] = {Value(function(w15357, "", 1, {}, 2))}; invoke(t222791, NM(41), SITE(141350), t222792, uint32_t(1)); }); });
}
// C4 134688
Value w15389(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  Box* q2_87053 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value k_87055 = c[0]; Value w_87056 = c[1]; Value d_87057 = c[2]; 
if (truthy(({ const bool t223358 = !equal(get(self, NM(62), SITE(141857)), TX(1553)); t223358 ? Value(t223358) : ({ const Value t223356 = k_87055; ({ const Value t223357[] = {TX(668)}; invoke(t223356, NM(325), SITE(141858), t223357, uint32_t(1)); }); }); }))) {
(void)({ const Value t223359 = self; ({ const Value t223360[] = {k_87055, w_87056, Value((num(d_87057) - 3.0)), made(SHAPE(2075), {get(q2_87053->v, NM(77), SITE(141859)), Value(0.3)})}; invoke(t223359, NM(3372), SITE(141860), t223360, uint32_t(4)); }); });
}
return undefined;
}
// mix 135391
Value w15462(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_87368 = c[0]; 
Value f3_87369 = get(self, NM(3461), SITE(142818)); Value W6_87370 = Value(object()); bool cabin2_87371 = equal(get(self, NM(692), SITE(142819)), Value(2.0)); bool moon3_87372 = equal(get(self, NM(62), SITE(142820)), TX(1553));
double ear_87373 = (8.0 * num(get(get(self, NM(3463), SITE(142821)), NM(764), SITE(142822)))); Value level2_87374 = Value(function(w15463, "level2", 1, {Value(ear_87373), self}, 2));
if ((less(get(self, NM(90), SITE(142823)), Value(0.004), 1) && less(get(self, NM(816), SITE(142824)), Value(0.02), 1))) {
{
for (Walk t224351(get(get(self, NM(3463), SITE(142825)), NM(3419), SITE(142826))); t224351.next();) { const Value t224352 = listOf(t224351.now()); Value k_87382 = element(t224352, 0.0); Value spl_87383 = element(t224352, 1.0);
(void)({ const Value t224354 = ({ const Value t224353[] = {spl_87383}; call(level2_87374, undefined, t224353, uint32_t(1)); }); put(W6_87370, k_87382, t224354); t224354; });
}
for (Walk t224355(({ const Value t224356 = get(get(self, NM(3463), SITE(142827)), NM(3418), SITE(142828)); invoke(t224356, NM(1114), SITE(142829), nullptr, uint32_t(0)); })); t224355.next();) { Value d_87384 = t224355.now();
(void)({ Value t224362 = get(d_87384, NM(1), SITE(142834)); ({ const Value t224361 = ({ const Value t224357 = global(NM(2), SITE(142830)); ({ const Value t224358[] = {({ const Value t224359[] = {({ const Value t224360[] = {get(d_87384, NM(3443), SITE(142831))}; call(level2_87374, undefined, t224360, uint32_t(1)); })}; construct(global(NM(1012), SITE(142832)), t224359, uint32_t(1)); }), made(SHAPE(2145), {d_87384})}; invoke(t224357, NM(400), SITE(142833), t224358, uint32_t(2)); }); }); put(W6_87370, t224362, t224361); t224361; }); });
}
}
}
if (((less(get(self, NM(69), SITE(142835)), Value(0.01), 1) && !moon3_87372) && !truthy(get(self, NM(1662), SITE(142836))))) {
{
double r_87385 = Jpow(num(get(self, NM(69), SITE(142837))), 0.7);
if (cabin2_87371) {
{
(void)({ const double t224364 = (num(({ const Value t224363[] = {Value((-4.0))}; call(G.db2_4008, undefined, t224363, uint32_t(1)); })) * r_87385); set(W6_87370, NM(209), Value(t224364), SITE(142838)); t224364; });
(void)({ const double t224366 = (num(({ const Value t224365[] = {Value((-14.0))}; call(G.db2_4008, undefined, t224365, uint32_t(1)); })) * r_87385); set(W6_87370, NM(69), Value(t224366), SITE(142839)); t224366; });
}
} else {
(void)({ const double t224368 = (num(({ const Value t224367[] = {Value((-8.0))}; call(G.db2_4008, undefined, t224367, uint32_t(1)); })) * r_87385); set(W6_87370, NM(69), Value(t224368), SITE(142840)); t224368; });
}
}
}
if (truthy(({ Value t224370; t224370 = ({ const Value t224371 = f3_87369; if (t224371.none()) goto L224369; get(t224371, NM(171), SITE(142841)); }); L224369: t224370; }))) {
(void)({ const double t224376 = ({ Value t224375 = ({ const Value t224372[] = {Value((truthy(get(f3_87369, NM(497), SITE(142842))) ? (-11.0) : (-17.0)))}; call(G.db2_4008, undefined, t224372, uint32_t(1)); }); (num(t224375) * num(({ const Value t224373[] = {Value(((({ Value t224374 = get(self, NM(93), SITE(142843)); (num(t224374) - num(get(f3_87369, NM(2598), SITE(142844)))); }) - 0.4) / 1.2))}; call(G.lim5_4007, undefined, t224373, uint32_t(1)); }))); }); set(W6_87370, NM(847), Value(t224376), SITE(142845)); t224376; });
}
(void)({ const Value t224377 = W6_87370; set(self, NM(1376), t224377, SITE(142846)); t224377; });
if (!truthy(({ const Value t224378 = self; invoke(t224378, NM(757), SITE(142847), nullptr, uint32_t(0)); }))) {
return undefined;
}
(void)({ const Value t224379 = self; invoke(t224379, NM(3208), SITE(142848), nullptr, uint32_t(0)); });
if (less(({ const Value t224381 = add(({ const Value t224380 = get(self, NM(352), SITE(142849)); truthy(t224380) ? t224380 : Value(0.0); }), dt_87368); set(self, NM(352), t224381, SITE(142850)); t224381; }), Value(0.04), 0)) {
return undefined;
}
(void)({ const double t224382 = 0.0; set(self, NM(352), Value(t224382), SITE(142851)); t224382; });
Value a2_87375 = get(get(self, NM(3375), SITE(142852)), NM(3376), SITE(142853));
Value q2_87376 = ({ const Value t224383 = get(get(self, NM(155), SITE(142854)), NM(907), SITE(142855)); truthy(t224383) ? t224383 : Value(object()); }); bool run9_87377 = (less(get(q2_87376, NM(2178), SITE(142856)), Value(0.0), 1) || equal(get(q2_87376, NM(2178), SITE(142857)), Value(true))); double loud_87378 = (run9_87377 ? ({ Value t224390 = ({ const Value t224384[] = {Value(({ Value t224387 = ({ const Value t224385 = get(q2_87376, NM(28), SITE(142858)); truthy(t224385) ? t224385 : Value(0.0); }); (num(t224387) / num(({ const Value t224386 = get(q2_87376, NM(1749), SITE(142859)); truthy(t224386) ? t224386 : Value(7000.0); }))); }))}; call(G.lim5_4007, undefined, t224384, uint32_t(1)); }); (num(t224390) * (0.25 + (0.75 * num(({ const Value t224388[] = {({ const Value t224389 = get(q2_87376, NM(2362), SITE(142860)); truthy(t224389) ? t224389 : Value(0.0); })}; call(G.lim5_4007, undefined, t224388, uint32_t(1)); }))))); }) : 0.0); double in__87379 = (equal(get(self, NM(692), SITE(142861)), Value(2.0)) ? 0.42 : 1.0);
(void)({ const Value t224391 = get(get(self, NM(892), SITE(142862)), NM(590), SITE(142863)); ({ const Value t224392[] = {Value(({ double t224395 = ({ double t224394 = (num(get(self, NM(2188), SITE(142864))) * in__87379); (t224394 * num(({ const Value t224393[] = {Value((-5.0))}; call(G.db2_4008, undefined, t224393, uint32_t(1)); }))); }); (t224395 * ((less(get(self, NM(313), SITE(142866)), Value(0.0), 1) && less(get(self, NM(313), SITE(142867)), Value(1.0), 0)) ? (0.08 + (0.92 * Jpow(num(get(self, NM(313), SITE(142865))), 0.7))) : 1.0)); })), a2_87375, Value(0.1)}; invoke(t224391, NM(3378), SITE(142868), t224392, uint32_t(3)); }); });
(void)({ const Value t224396 = get(get(self, NM(248), SITE(142869)), NM(3396), SITE(142870)); ({ const Value t224397[] = {Value((equal(get(self, NM(692), SITE(142871)), Value(2.0)) ? 1150.0 : 15500.0)), a2_87375, Value(0.12)}; invoke(t224396, NM(3378), SITE(142872), t224397, uint32_t(3)); }); });
(void)({ const Value t224398 = get(get(self, NM(2012), SITE(142873)), NM(590), SITE(142874)); ({ const Value t224399[] = {Value((({ Value t224401 = get(self, NM(90), SITE(142875)); (num(t224401) * num(({ const Value t224400[] = {Value((-4.0))}; call(G.db2_4008, undefined, t224400, uint32_t(1)); }))); }) * (1.0 - (0.45 * loud_87378)))), a2_87375, Value(0.15)}; invoke(t224398, NM(3378), SITE(142876), t224399, uint32_t(3)); }); });
for (Walk t224402(get(self, NM(1323), SITE(142877))); t224402.next();) { Value v_87386 = t224402.now();
if (truthy(({ const Value t224406 = ({ const Value t224405 = ({ const Value t224403 = get(v_87386, NM(3496), SITE(142878)); !truthy(t224403) ? t224403 : get(v_87386, NM(590), SITE(142879)); }); !truthy(t224405) ? t224405 : Value(({ Value t224404 = get(self, NM(93), SITE(142880)); less(t224404, get(v_87386, NM(1765), SITE(142881)), 1); })); }); !truthy(t224406) ? t224406 : Value(!truthy(get(v_87386, NM(1993), SITE(142882)))); }))) {
{
Value q3_87387 = ({ const Value t224407 = self; ({ const Value t224408[] = {v_87386}; invoke(t224407, NM(3493), SITE(142883), t224408, uint32_t(1)); }); }); Value N8_87388 = get(v_87386, NM(3496), SITE(142884));
if (truthy(({ const Value t224409 = get(v_87386, NM(3494), SITE(142885)); !truthy(t224409) ? t224409 : Value(less(a2_87375, Value((num(get(v_87386, NM(3494), SITE(142886))) - 0.1)), 1)); }))) {
continue;
}
(void)({ const Value t224410 = get(get(v_87386, NM(590), SITE(142887)), NM(590), SITE(142888)); ({ const Value t224411[] = {Value(({ Value t224413 = ({ const Value t224412[] = {get(q3_87387, NM(871), SITE(142889))}; call(G.db2_4008, undefined, t224412, uint32_t(1)); }); (num(t224413) * num(get(self, NM(816), SITE(142890)))); })), a2_87375, Value(0.09)}; invoke(t224410, NM(3378), SITE(142891), t224411, uint32_t(3)); }); });
(void)({ const Value t224414 = get(get(N8_87388, NM(154), SITE(142892)), NM(3396), SITE(142893)); ({ const Value t224415[] = {get(q3_87387, NM(154), SITE(142894)), a2_87375, Value(0.2)}; invoke(t224414, NM(3378), SITE(142895), t224415, uint32_t(3)); }); });
(void)({ const Value t224416 = get(get(N8_87388, NM(3495), SITE(142896)), NM(3396), SITE(142897)); ({ const Value t224417[] = {get(q3_87387, NM(154), SITE(142898)), a2_87375, Value(0.2)}; invoke(t224416, NM(3378), SITE(142899), t224417, uint32_t(3)); }); });
(void)({ Value t224419; t224419 = ({ const Value t224421 = ({ const Value t224420 = get(N8_87388, NM(86), SITE(142900)); if (t224420.none()) goto L224418; get(t224420, NM(707), SITE(142901)); }); ({ const Value t224422[] = {get(q3_87387, NM(707), SITE(142902)), a2_87375, Value(0.12)}; invoke(t224421, NM(3378), SITE(142903), t224422, uint32_t(3)); }); }); L224418: t224419; });
if (truthy(get(get(v_87386, NM(571), SITE(142904)), NM(2365), SITE(142905)))) {
(void)({ const Value t224423 = get(get(v_87386, NM(814), SITE(142906)), NM(3400), SITE(142907)); ({ const Value t224424[] = {get(q3_87387, NM(1552), SITE(142908)), a2_87375, Value(0.1)}; invoke(t224423, NM(3378), SITE(142909), t224424, uint32_t(3)); }); });
}
}
}
}
(void)({ const Value t224425 = self; ({ const Value t224426[] = {a2_87375}; invoke(t224425, NM(3505), SITE(142910), t224426, uint32_t(1)); }); });
Value n3_87380 = get(self, NM(173), SITE(142911));
(void)({ const Value t224427 = get(get(self, NM(425), SITE(142912)), NM(590), SITE(142913)); ({ const Value t224428[] = {Value((({ double t224433 = ({ Value t224432 = (truthy(get(self, NM(2190), SITE(142916))) ? ({ const Value t224429[] = {Value(({ double t224431 = ({ double t224430 = G.LOUD2_4011; (t224430 + (truthy(get(self, NM(2265), SITE(142914))) ? 6.0 : 0.0)); }); (t224431 + (33.2 * std::log10(num(get(self, NM(2190), SITE(142915)))))); }))}; call(G.db2_4008, undefined, t224429, uint32_t(1)); }) : Value(0.0)); (num(t224432) * Jpow(num(n3_87380), 1.2)); }); (t224433 * (truthy(get(self, NM(3472), SITE(142917))) ? 0.18 : 1.0)); }) / (1.0 + (run9_87377 ? (0.45 + (6.0 * loud_87378)) : 0.0)))), a2_87375, Value((run9_87377 ? 0.2 : 0.7))}; invoke(t224427, NM(3378), SITE(142918), t224428, uint32_t(3)); }); });
(void)({ const Value t224434 = get(get(self, NM(3489), SITE(142919)), NM(3396), SITE(142920)); ({ const Value t224435[] = {Value(({ Value t224437 = get(({ Value t224436 = G.HORN_4015; element(t224436, get(self, NM(62), SITE(142921))); }), NM(587), SITE(142922)); (num(t224437) * (0.3 + (0.85 * num(n3_87380)))); })), a2_87375, Value(0.3)}; invoke(t224434, NM(3378), SITE(142923), t224435, uint32_t(3)); }); });
for (Keys t224438(W6_87370); t224438.next();) { Value k_87389 = t224438.now();
if ((!truthy(element(get(self, NM(253), SITE(142924)), k_87389)) || ({ Value t224439 = get(element(get(self, NM(253), SITE(142925)), k_87389), NM(1520), SITE(142926)); less(t224439, get(self, NM(93), SITE(142927)), 0); }))) {
(void)({ const Value t224440 = self; ({ const Value t224441[] = {k_87389}; invoke(t224440, NM(3506), SITE(142928), t224441, uint32_t(1)); }); });
}
}
for (Keys t224442(get(self, NM(253), SITE(142929))); t224442.next();) { Value k_87390 = t224442.now();
{
Value b_87391 = element(get(self, NM(253), SITE(142930)), k_87390); double w_87392 = num(({ const Value t224443 = element(W6_87370, k_87390); truthy(t224443) ? t224443 : Value(0.0); })); Value dr_87393 = ({ Value t224445; t224445 = ({ const Value t224446 = element(W6_87370, k_87390); if (t224446.none()) goto L224444; get(t224446, NM(755), SITE(142931)); }); L224444: t224445; });
if (truthy(({ const Value t224447 = dr_87393; !truthy(t224447) ? t224447 : get(b_87391, NM(3496), SITE(142932)); }))) {
{
double dx_87394 = ({ Value t224448 = get(dr_87393, NM(0), SITE(142933)); (num(t224448) - num(get(get(self, NM(3463), SITE(142934)), NM(1680), SITE(142935)))); }); double d_87395 = Jmax(8.0, Jhypot(dx_87394, num(get(dr_87393, NM(74), SITE(142936))))); double q3_87396 = ({ double t224453 = ({ Value t224450 = get(get(get(self, NM(3463), SITE(142937)), NM(586), SITE(142938)), NM(70), SITE(142939)); f4222(Value(d_87395), t224450, ({ Value t224449 = G.HUMID_4018; element(t224449, get(self, NM(62), SITE(142940))); })); }); (t224453 * num(({ const Value t224451 = self; ({ const Value t224452[] = {Value(d_87395), Value(Jmod(num(get(dr_87393, NM(74), SITE(142941))), 7.0))}; invoke(t224451, NM(3492), SITE(142942), t224452, uint32_t(2)); }); }))); });
(void)({ const Value t224454 = get(get(get(b_87391, NM(3496), SITE(142943)), NM(154), SITE(142944)), NM(3396), SITE(142945)); ({ const Value t224455[] = {Value(q3_87396), a2_87375, Value(0.3)}; invoke(t224454, NM(3378), SITE(142946), t224455, uint32_t(3)); }); });
(void)({ const Value t224456 = get(get(get(b_87391, NM(3496), SITE(142947)), NM(3495), SITE(142948)), NM(3396), SITE(142949)); ({ const Value t224457[] = {Value(q3_87396), a2_87375, Value(0.3)}; invoke(t224456, NM(3378), SITE(142950), t224457, uint32_t(3)); }); });
(void)({ Value t224459; t224459 = ({ const Value t224461 = ({ const Value t224460 = get(get(b_87391, NM(3496), SITE(142951)), NM(86), SITE(142952)); if (t224460.none()) goto L224458; get(t224460, NM(707), SITE(142953)); }); ({ const Value t224462[] = {({ const Value t224463[] = {Value(({ double t224467 = (num(({ const Value t224464 = self; ({ const Value t224465[] = {Value(dx_87394), get(dr_87393, NM(74), SITE(142954))}; invoke(t224464, NM(3491), SITE(142955), t224465, uint32_t(2)); }); })) * 0.85); (t224467 * (1.0 - ({ Value t224466 = get(dr_87393, NM(263), SITE(142956)); (num(t224466) / num(add(add(Value(d_87395), get(dr_87393, NM(263), SITE(142957))), Value(1.0)))); }))); })), Value((-1.0)), Value(1.0)}; call(G.lim5_4007, undefined, t224463, uint32_t(3)); }), a2_87375, Value(0.2)}; invoke(t224461, NM(3378), SITE(142958), t224462, uint32_t(3)); }); }); L224458: t224459; });
if (truthy(get(dr_87393, NM(2365), SITE(142959)))) {
(void)({ const Value t224468 = get(get(get(b_87391, NM(3496), SITE(142960)), NM(81), SITE(142961)), NM(3400), SITE(142962)); ({ const Value t224469[] = {Value(({ double t224472 = ({ Value t224470 = get(dr_87393, NM(1552), SITE(142963)); (num(t224470) * G.SOUND_4010); }); (t224472 / ({ double t224471 = G.SOUND_4010; (t224471 + ((dx_87394 * num(get(dr_87393, NM(2365), SITE(142964)))) / d_87395)); })); })), a2_87375, Value(0.2)}; invoke(t224468, NM(3378), SITE(142965), t224469, uint32_t(3)); }); });
}
}
}
if ((w_87392 > 0.0)) {
(void)({ const double t224473 = 0.0; set(b_87391, NM(1748), Value(t224473), SITE(142966)); t224473; });
} else {
if (less(({ const Value t224475 = add(({ const Value t224474 = get(b_87391, NM(1748), SITE(142967)); truthy(t224474) ? t224474 : Value(0.0); }), Value(0.04)); set(b_87391, NM(1748), t224475, SITE(142968)); t224475; }), Value(2.0), 1)) {
{
(void)({ const Value t224476 = self; ({ const Value t224477[] = {k_87390, Value(0.4)}; invoke(t224476, NM(3477), SITE(142969), t224477, uint32_t(2)); }); });
continue;
}
}
}
(void)({ Value t224479; t224479 = ({ const Value t224481 = ({ const Value t224480 = get(b_87391, NM(590), SITE(142970)); if (t224480.none()) goto L224478; get(t224480, NM(590), SITE(142971)); }); ({ const Value t224482[] = {Value(w_87392), a2_87375, Value((equal(k_87390, TX(190)) ? 0.12 : 0.8))}; invoke(t224481, NM(3378), SITE(142972), t224482, uint32_t(3)); }); }); L224478: t224479; });
if (truthy(get(b_87391, NM(1384), SITE(142973)))) {
(void)({ const Value t224483 = get(b_87391, NM(1384), SITE(142974)); ({ const Value t224484[] = {Value(function(w15464, "", 2, {k_87390, b_87391, a2_87375, self}, 2))}; invoke(t224483, NM(12), SITE(142975), t224484, uint32_t(1)); }); });
}
}
}
return undefined;
}
// clamp23 137552
Value w15667(const Call& c) { (void)c;     Value x_88416 = c[0]; Value t227290 = c[1]; if (t227290.undef()) t227290 = Value(0.0); Value a2_88417 = t227290; Value t227291 = c[2]; if (t227291.undef()) t227291 = Value(1.0); Value b_88418 = t227291; 
return (less(x_88416, a2_88417, 0) ? a2_88417 : (less(x_88416, b_88418, 1) ? b_88418 : x_88416));
}
// rest3 138026
Value w15706(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value r_88541 = get(self, NM(1441), SITE(146056));
(void)({ const Value t227833 = null; set(self, NM(1441), t227833, SITE(146057)); t227833; });
(void)({ Value t227835; t227835 = ({ const Value t227836 = r_88541; if (t227836.none()) goto L227834; invoke(t227836, NM(82), SITE(146058), nullptr, uint32_t(0)); }); L227834: t227835; });
return undefined;
}
// function 138037
Value w15709(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_88543 = c[0]; 
(void)({ const Value t227849 = global(NM(2151), SITE(146072)); ({ const Value t227850[] = {TX(13286), get(e_88543, NM(2312), SITE(146073))}; invoke(t227849, NM(58), SITE(146074), t227850, uint32_t(2)); }); });
(void)({ const Value t227851 = null; set(self, NM(2509), t227851, SITE(146075)); t227851; });
(void)({ const Value t227852 = TX(13288); set(self, NM(3276), t227852, SITE(146076)); t227852; });
return undefined;
}
// function 138213
Value w15725(const Call& c) { (void)c;   const Value o_88606 = c.fn->held_()[0];  Value q3_88607 = c[0]; Value i2_88608 = c[1]; 
return Value((std::fabs((num(q3_88607) - num(({ const Value t228154 = element(o_88606, i2_88608); !t228154.none() ? t228154 : Value((-1.0)); })))) > 0.004));
}
// function 138713
Value w15792(const Call& c) { (void)c;     Value b_88847 = c[0]; 
return get(b_88847, NM(3546), SITE(147391));
}
// sec4 139529
Value w15831(const Call& c) { (void)c;     Value v_88941 = c[0]; Value t229159 = c[1]; if (t229159.undef()) t229159 = Value(2.0); Value d_88942 = t229159; 
return ({ const Value t229160 = v_88941; ({ const Value t229161[] = {d_88942}; invoke(t229160, NM(145), SITE(147590), t229161, uint32_t(1)); }); });
}
// an 139530
Value w15832(const Call& c) { Globals& G = *now_; (void)c;     Value v_88943 = c[0]; 
return (looseEqual(v_88943, null) ? TX(3336) : ({ Value t229166 = (truthy(({ const Value t229162 = regex(TX(13789), ""); ({ const Value t229163[] = {({ const Value t229164[] = {v_88943}; call(G.sec4_4134, undefined, t229164, uint32_t(1)); })}; invoke(t229162, NM(186), SITE(147591), t229163, uint32_t(1)); }); })) ? TX(13787) : TX(13788)); add(t229166, ({ const Value t229165[] = {v_88943}; call(G.sec4_4134, undefined, t229165, uint32_t(1)); })); }));
}
// faultCost 139666
Value w15851(const Call& c) { Globals& G = *now_; (void)c;     Value x_88990 = c[0]; Value b_88991 = c[1]; 
return Value(({ double t229222 = ({ Value t229218 = get(({ Value t229215 = G.FAULTS_4159; element(t229215, get(x_88990, NM(154), SITE(147608))); }), NM(500), SITE(147609)); (num(t229218) * num(({ const Value t229217 = element(b_88991, get(({ Value t229216 = G.FAULTS_4159; element(t229216, get(x_88990, NM(154), SITE(147610))); }), NM(1693), SITE(147611))); truthy(t229217) ? t229217 : Value(0.0); }))); }); (t229222 * num((truthy(({ const Value t229220 = G.ONCE2_4162; ({ const Value t229221[] = {get(x_88990, NM(154), SITE(147612))}; invoke(t229220, NM(241), SITE(147613), t229221, uint32_t(1)); }); })) ? Value(1.0) : ({ const Value t229219[] = {x_88990}; call(G.grown_4161, undefined, t229219, uint32_t(1)); })))); }));
}
// note 139752
Value w15862(const Call& c) { (void)c;     Value s2_89005 = c[0]; Value text2_89006 = c[1]; Value t229248 = c[2]; if (t229248.undef()) t229248 = TX(26); Value tone3_89007 = t229248; 
(void)({ const Value t229249 = get(s2_89005, NM(1901), SITE(147635)); ({ const Value t229250[] = {made(SHAPE(2223), {get(s2_89005, NM(368), SITE(147636)), get(s2_89005, NM(1789), SITE(147637)), text2_89006, tone3_89007})}; invoke(t229249, NM(5), SITE(147638), t229250, uint32_t(1)); }); });
if (less(lengthOf(get(s2_89005, NM(1901), SITE(147639)), SITE(147640)), Value(900.0), 1)) {
(void)({ const Value t229251 = get(s2_89005, NM(1901), SITE(147641)); invoke(t229251, NM(200), SITE(147642), nullptr, uint32_t(0)); });
}
return undefined;
}
// function 139766
Value w15865(const Call& c) { (void)c;     Value x_89012 = c[0]; 
return element(x_89012, 1.0);
}
// roadable 139815
Value w15876(const Call& c) { Globals& G = *now_; (void)c;     Value i_89032 = c[0]; 
return Value((!!truthy(element(G.CARS3_4143, i_89032)) && !truthy(({ const Value t229285 = listed({TX(2795), TX(1142)}); ({ const Value t229286[] = {get(element(G.CARS3_4143, i_89032), NM(9), SITE(147668))}; invoke(t229285, NM(241), SITE(147669), t229286, uint32_t(1)); }); }))));
}
// advert 139993
Value w15926(const Call& c) { Globals& G = *now_; (void)c;     Value car3_89127 = c[0]; 
return listed({Value((0.82 + (0.11 * num(({ const Value t229460[] = {car3_89127}; call(G.told2_4248, undefined, t229460, uint32_t(1)); }))))), Value((0.92 + (0.06 * num(({ const Value t229461[] = {car3_89127}; call(G.told2_4248, undefined, t229461, uint32_t(1)); })))))});
}
// text 140378
Value w15972(const Call& c) { (void)c;      
return TX(13831);
}
// title 140394
Value w16017(const Call& c) { (void)c;      
return TX(13862);
}
// function 140395
Value w16024(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_89226 = c.fn->held_()[0];  Value c2_89227 = c[0]; 
return ({ const Value t229662 = ({ const Value t229659[] = {s2_89226, c2_89227}; call(G.fit_4281, undefined, t229659, uint32_t(2)); }); !truthy(t229662) ? t229662 : ({ const Value t229660 = get(c2_89227, NM(1801), SITE(147961)); ({ const Value t229661[] = {Value(function(w16025, "", 1, {}, 2))}; invoke(t229660, NM(8), SITE(147962), t229661, uint32_t(1)); }); }); });
}
// drove 140893
Value w16092(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89414 = c[0]; Value id_89415 = c[1]; Value t230334 = c[2]; if (t230334.undef()) t230334 = Value(object()); Value trip3_89416 = t230334; 
(void)({ const Value t230335[] = {s2_89414}; call(G.free2_4290, undefined, t230335, uint32_t(1)); });
(void)f4420(s2_89414, id_89415, trip3_89416);
return undefined;
}
// function 140982
Value w16102(const Call& c) { (void)c;     Value l_89439 = c[0]; 
return Value(equal(get(l_89439, NM(755), SITE(148671)), Value(2.0)));
}
// function 142399
Value w16227(const Call& c) { (void)c;     Value x_89727 = c[0]; 
return Value(!truthy(get(x_89727, NM(820), SITE(149612))));
}
// function 142454
Value w16283(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_89767 = c.fn->held_()[0];  Value k2_89814 = c[0]; 
return ({ const Value t231949[] = {({ const Value t231950[] = {c2_89767, k2_89814}; call(G.ofWorth_4251, undefined, t231950, uint32_t(2)); })}; call(G.money_4132, undefined, t231949, uint32_t(1)); });
}
// market 142472
Value w16295(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89838 = c[0]; Value id_89839 = c[1]; 
Value l_89840 = ({ const Value t232009 = get(s2_89838, NM(1654), SITE(150072)); ({ const Value t232010[] = {Value(function(w16296, "", 1, {id_89839}, 2))}; invoke(t232009, NM(326), SITE(150073), t232010, uint32_t(1)); }); });
if (!truthy(l_89840)) {
return made(SHAPE(2302), {TX(3344), TX(1791), ({ Value t232012 = listed({TX(14411), TX(14412), TX(14413), TX(14414)}); element(t232012, ({ const Value t232011[] = {s2_89838}; call(G.tier_4272, undefined, t232011, uint32_t(1)); })); }), G.SCREENS_4344, ({ Arr* t232013 = array(3); spread(t232013, ({ const Value t232017 = ({ const Value t232015 = ({ Arr* t232014 = array(1); spread(t232014, get(s2_89838, NM(1654), SITE(150074))); Value{t232014}; }); ({ const Value t232016[] = {Value(function(w16297, "", 2, {}, 2))}; invoke(t232015, NM(21), SITE(150075), t232016, uint32_t(1)); }); }); ({ const Value t232018[] = {Value(function(w16298, "", 1, {s2_89838}, 2))}; invoke(t232017, NM(41), SITE(150076), t232018, uint32_t(1)); }); })); t232013->push(made(SHAPE(631), {TX(26), listed({made(SHAPE(2288), {TX(14404), listed({TX(14403)}), TX(14415)})})})); t232013->push(made(SHAPE(659), {Value(1.0), TX(14416), (truthy(({ const Value t232024 = lengthOf(get(s2_89838, NM(1896), SITE(150081)), SITE(150082)); !truthy(t232024) ? t232024 : Value(!truthy(get(s2_89838, NM(1890), SITE(150083)))); })) ? glue({TX(14338), ({ const Value t232019[] = {({ const Value t232020 = global(NM(39), SITE(150077)); ({ Arr* t232021 = array(1); spread(t232021, ({ const Value t232022 = get(s2_89838, NM(1896), SITE(150078)); ({ const Value t232023[] = {Value(function(w16299, "", 1, {}, 2))}; invoke(t232022, NM(41), SITE(150079), t232023, uint32_t(1)); }); })); const Value t232021r = invoke(t232020, NM(251), SITE(150080), t232021->a, uint32_t(t232021->n)); keep(t232021); t232021r; }); })}; call(G.money_4132, undefined, t232019, uint32_t(1)); })}) : TX(26)), (truthy(get(s2_89838, NM(1890), SITE(150086))) ? glue({TX(14417), ({ const Value t232025[] = {get(get(s2_89838, NM(1890), SITE(150084)), NM(78), SITE(150085))}; call(G.a_4156, undefined, t232025, uint32_t(1)); }), TX(14418)}) : TX(14419)), (truthy(({ const Value t232028 = get(s2_89838, NM(1890), SITE(150089)); truthy(t232028) ? t232028 : get(s2_89838, NM(1889), SITE(150090)); })) ? Value(array()) : ({ const Value t232026 = get(s2_89838, NM(1896), SITE(150087)); ({ const Value t232027[] = {Value(function(w16300, "", 2, {s2_89838}, 2))}; invoke(t232026, NM(447), SITE(150088), t232027, uint32_t(1)); }); }))})); Value{t232013}; })});
}
Value c2_89841 = get(l_89840, NM(898), SITE(150091)); Value clues_89842 = ({ const Value t232029 = get(l_89840, NM(1784), SITE(150092)); ({ const Value t232030[] = {Value(function(w16301, "", 1, {}, 2))}; invoke(t232029, NM(41), SITE(150093), t232030, uint32_t(1)); }); }); Value k_89843 = get(l_89840, NM(1951), SITE(150094));
return made(SHAPE(2303), {TX(3344), glue({({ const Value t232031[] = {get(c2_89841, NM(78), SITE(150095))}; call(G.carName_4149, undefined, t232031, uint32_t(1)); }), TX(2677), get(({ Value t232032 = G.CARS3_4143; element(t232032, get(c2_89841, NM(78), SITE(150096))); }), NM(368), SITE(150097))}), glue({get(l_89840, NM(127), SITE(150098)), TX(183), (truthy(get(l_89840, NM(1205), SITE(150100))) ? glue({TX(14420), ({ const Value t232033[] = {get(l_89840, NM(1205), SITE(150099))}; call(G.money_4132, undefined, t232033, uint32_t(1)); }), TX(2621)}) : TX(26))}), get(c2_89841, NM(78), SITE(150101)), ({ const Value t232034[] = {c2_89841}; call(G.coatOf_4212, undefined, t232034, uint32_t(1)); }), get(l_89840, NM(1), SITE(150102)), (truthy(get(l_89840, NM(3622), SITE(150103))) ? TX(26) : TX(14421)), listed({listed({TX(14422), ({ const Value t232035[] = {get(l_89840, NM(492), SITE(150104))}; call(G.money_4132, undefined, t232035, uint32_t(1)); })}), listed({TX(14423), glue({({ const Value t232036[] = {get(({ Value t232037 = G.CARS3_4143; element(t232037, get(c2_89841, NM(78), SITE(150105))); }), NM(1874), SITE(150106))}; call(G.money_4132, undefined, t232036, uint32_t(1)); }), TX(2650), ({ const Value t232038[] = {get(({ Value t232039 = G.CARS3_4143; element(t232039, get(c2_89841, NM(78), SITE(150107))); }), NM(1878), SITE(150108))}; call(G.money_4132, undefined, t232038, uint32_t(1)); })})}), listed({TX(14194), glue({get(({ Value t232040 = G.TYRES2_4157; element(t232040, get(get(c2_89841, NM(1824), SITE(150109)), NM(9), SITE(150110))); }), NM(18), SITE(150111)), TX(2677), get(get(c2_89841, NM(1824), SITE(150112)), NM(37), SITE(150113)), TX(4424)})}), listed({TX(3361), ({ const Value t232041[] = {get(s2_89838, NM(852), SITE(150114))}; call(G.money_4132, undefined, t232041, uint32_t(1)); })})}), f4499(s2_89838, c2_89841), listed({TX(3344)}), listed({made(SHAPE(634), {TX(14424), ({ const Value t232060 = ({ Arr* t232042 = array(3); spread(t232042, (truthy(({ const Value t232043 = get(l_89840, NM(3622), SITE(150118)); truthy(t232043) ? t232043 : get(l_89840, NM(1950), SITE(150119)); })) ? (truthy(lengthOf(clues_89842, SITE(150116))) ? clues_89842 : listed({(truthy(get(l_89840, NM(1950), SITE(150115))) ? TX(14326) : TX(14425))})) : (truthy(get(l_89840, NM(3314), SITE(150117))) ? Value(array()) : listed({TX(14426)})))); spread(t232042, (truthy(get(l_89840, NM(3314), SITE(150127))) ? listed({(truthy(lengthOf(get(l_89840, NM(3314), SITE(150125)), SITE(150126))) ? ({ const Value t232048 = ({ const Value t232046 = ({ const Value t232044 = get(l_89840, NM(3314), SITE(150120)); ({ const Value t232045[] = {Value(function(w16302, "", 1, {}, 2))}; invoke(t232044, NM(41), SITE(150121), t232045, uint32_t(1)); }); }); ({ const Value t232047[] = {global(NM(476), SITE(150122))}; invoke(t232046, NM(4), SITE(150123), t232047, uint32_t(1)); }); }); ({ const Value t232049[] = {TX(183)}; invoke(t232048, NM(42), SITE(150124), t232049, uint32_t(1)); }); }) : TX(14427))}) : Value(array()))); spread(t232042, (truthy(k_89843) ? listed({glue({get(({ Value t232050 = G.HANDS_4167; element(t232050, get(k_89843, NM(877), SITE(150128))); }), NM(18), SITE(150129)), TX(14428), ({ const Value t232051[] = {get(k_89843, NM(1780), SITE(150130))}; call(G.cond_4340, undefined, t232051, uint32_t(1)); }), TX(14429), ({ const Value t232052[] = {get(k_89843, NM(1800), SITE(150131))}; call(G.cond_4340, undefined, t232052, uint32_t(1)); }), TX(14430), ({ const Value t232053[] = {get(k_89843, NM(1808), SITE(150132))}; call(G.cond_4340, undefined, t232053, uint32_t(1)); }), TX(2582), (truthy(({ const Value t232059 = lengthOf(get(k_89843, NM(3623), SITE(150138)), SITE(150139)); truthy(t232059) ? t232059 : get(l_89840, NM(950), SITE(150140)); })) ? add(({ const Value t232057 = ({ const Value t232055 = ({ Arr* t232054 = array(2); spread(t232054, get(k_89843, NM(3623), SITE(150133))); spread(t232054, (truthy(get(l_89840, NM(950), SITE(150135))) ? listed({get(l_89840, NM(950), SITE(150134))}) : Value(array()))); Value{t232054}; }); ({ const Value t232056[] = {Value(function(w16303, "", 1, {}, 2))}; invoke(t232055, NM(41), SITE(150136), t232056, uint32_t(1)); }); }); ({ const Value t232058[] = {TX(2582)}; invoke(t232057, NM(42), SITE(150137), t232058, uint32_t(1)); }); }), TX(2621)) : TX(14431))})}) : Value(array()))); Value{t232042}; }); ({ const Value t232061[] = {TX(183)}; invoke(t232060, NM(42), SITE(150141), t232061, uint32_t(1)); }); }), listed({({ const Value t232062[] = {TX(14432), listed({TX(14433), get(l_89840, NM(1), SITE(150142))}), made(SHAPE(644), {TX(14421), (truthy(get(l_89840, NM(3622), SITE(150143))) ? TX(14434) : TX(26))})}; call(G.ch_4341, undefined, t232062, uint32_t(3)); }), ({ const Value t232063[] = {TX(14435), listed({TX(14436), get(l_89840, NM(1), SITE(150144))}), made(SHAPE(640), {Value(1.0), TX(14437), (truthy(get(l_89840, NM(1950), SITE(150145))) ? TX(13872) : TX(26))})}; call(G.ch_4341, undefined, t232063, uint32_t(3)); }), ({ const Value t232064[] = {TX(14438), listed({TX(13242), get(l_89840, NM(1), SITE(150146)), TX(2705)}), made(SHAPE(639), {Value(50.0), TX(14439), (truthy(k_89843) ? TX(13873) : TX(26))})}; call(G.ch_4341, undefined, t232064, uint32_t(3)); }), ({ const Value t232065[] = {TX(14440), listed({TX(13242), get(l_89840, NM(1), SITE(150147)), TX(2707)}), made(SHAPE(639), {Value(140.0), TX(14334), (truthy(k_89843) ? TX(13873) : TX(26))})}; call(G.ch_4341, undefined, t232065, uint32_t(3)); })})}), made(SHAPE(634), {TX(14441), ({ const Value t232066[] = {s2_89838, c2_89841}; call(G.toRace_4228, undefined, t232066, uint32_t(2)); }), Value(array())}), made(SHAPE(631), {TX(14442), ({ Arr* t232067 = array(3); t232067->push(({ const Value t232068[] = {TX(14443), listed({TX(4298), get(l_89840, NM(1), SITE(150148))}), made(SHAPE(644), {TX(14444), (truthy(get(l_89840, NM(1952), SITE(150149))) ? TX(13874) : TX(26))})}; call(G.ch_4341, undefined, t232068, uint32_t(3)); })); t232067->push(({ const Value t232069[] = {TX(14445), listed({TX(4300), get(l_89840, NM(1), SITE(150150))}), made(SHAPE(2304), {get(l_89840, NM(492), SITE(150151)), Value(true), (less(lengthOf(get(s2_89838, NM(1363), SITE(150152)), SITE(150153)), Value(4.0), 3) ? TX(14446) : TX(26))})}; call(G.ch_4341, undefined, t232069, uint32_t(3)); })); spread(t232067, (less(get(l_89840, NM(492), SITE(150164)), Value(12000.0), 3) ? listed({({ const Value t232070[] = {TX(14447), listed({TX(4301), get(l_89840, NM(1), SITE(150154))}), made(SHAPE(639), {({ const Value t232071[] = {Value((num(get(l_89840, NM(492), SITE(150155))) * 0.35))}; call(G.round52_4133, undefined, t232071, uint32_t(1)); }), glue({TX(14448), ({ const Value t232072[] = {Value((({ Value t232074 = get(l_89840, NM(492), SITE(150156)); (num(t232074) - num(({ const Value t232073[] = {Value((num(get(l_89840, NM(492), SITE(150157))) * 0.35))}; call(G.round52_4133, undefined, t232073, uint32_t(1)); }))); }) * 0.006))}; call(G.money_4132, undefined, t232072, uint32_t(1)); }), TX(14449)}), (less(get(s2_89838, NM(18), SITE(150163)), Value(40.0), 0) ? TX(14450) : (truthy(get(s2_89838, NM(1851), SITE(150162))) ? TX(14451) : (({ Value t232076 = get(get(s2_89838, NM(1815), SITE(150160)), NM(3624), SITE(150161)); less(t232076, ({ const Value t232075[] = {s2_89838}; call(G.stamp2_4225, undefined, t232075, uint32_t(1)); }), 1); }) ? TX(13963) : (less(lengthOf(get(s2_89838, NM(1363), SITE(150158)), SITE(150159)), Value(4.0), 3) ? TX(14446) : TX(26)))))})}; call(G.ch_4341, undefined, t232070, uint32_t(3)); })}) : Value(array()))); Value{t232067}; })})})});
}
// race 142535
Value w16332(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value run9_89897 = c[0]; const Value t232230 = c[1]; needObject(t232230); Value began_89898 = get(t232230, NM(3634), SITE(150338)); Value done2_89899 = get(t232230, NM(825), SITE(150339)); Value home2_89900 = get(t232230, NM(420), SITE(150340)); 
const Value t232231 = get(self, NM(3283), SITE(150341)); needObject(t232231); Value S37_89901 = get(t232231, NM(616), SITE(150342)); Value applyCar2_89902 = get(t232231, NM(3635), SITE(150343)); Value go4_89903 = get(t232231, NM(886), SITE(150344)); Value l_89904 = ({ const Value t232233 = ({ Value t232232 = G.LEVELS3_3519; element(t232232, get(run9_89897, NM(395), SITE(150345))); }); truthy(t232233) ? t232233 : element(G.LEVELS3_3519, 1.0); });
(void)({ const Value t232234 = self; ({ const Value t232235[] = {made(SHAPE(2312), {run9_89897, get(run9_89897, NM(898), SITE(150346)), began_89898, done2_89899, home2_89900})}; invoke(t232234, NM(425), SITE(150347), t232235, uint32_t(1)); }); });
(void)({ const Value t232236 = get(run9_89897, NM(1300), SITE(150348)); set(S37_89901, NM(1300), t232236, SITE(150349)); t232236; });
(void)({ const Value t232237 = get(run9_89897, NM(395), SITE(150350)); set(S37_89901, NM(395), t232237, SITE(150351)); t232237; });
(void)({ const double t232238 = double(equal(get(run9_89897, NM(221), SITE(150352)), TX(3079))); set(S37_89901, NM(1664), Value(t232238), SITE(150353)); t232238; });
(void)({ const Value t232244 = ({ Obj* t232239 = object(7); copyInto(t232239, get(l_89904, NM(150), SITE(150354))); t232239->put(NM(204), get(get(S37_89901, NM(2184), SITE(150355)), NM(204), SITE(150356))); t232239->put(NM(1017), get(get(S37_89901, NM(2184), SITE(150357)), NM(1017), SITE(150358))); t232239->put(NM(233), get(get(S37_89901, NM(2184), SITE(150359)), NM(233), SITE(150360))); copyInto(t232239, ({ const Value t232240 = global(NM(2), SITE(150361)); ({ const Value t232241[] = {({ const Value t232242 = G.TASTE_3518; ({ const Value t232243[] = {Value(function(w16333, "", 1, {S37_89901}, 2))}; invoke(t232242, NM(41), SITE(150362), t232243, uint32_t(1)); }); })}; invoke(t232240, NM(1053), SITE(150363), t232241, uint32_t(1)); }); })); t232239->put(NM(2185), Value(2.0)); t232239->put(NM(1983), Value(1.0)); Value{t232239}; }); set(S37_89901, NM(2184), t232244, SITE(150364)); t232244; });
(void)({ Value t232250 = get(S37_89901, NM(2158), SITE(150368)); ({ const double t232249 = (truthy(get(run9_89897, NM(431), SITE(150367))) ? 62.0 : Jmax(40.0, ({ double t232248 = G.ROOM11_4353; (t232248 + ({ double t232247 = ({ Value t232246 = ({ const Value t232245 = get(self, NM(2175), SITE(150365)); truthy(t232245) ? t232245 : Value(80.0); }); (num(t232246) - G.ROOM11_4353); }); (t232247 * std::exp(((-num(get(run9_89897, NM(1991), SITE(150366)))) / 15.0))); })); }))); set(t232250, NM(2175), Value(t232249), SITE(150369)); t232249; }); });
(void)({ const Value t232251 = TX(15); set(S37_89901, NM(988), t232251, SITE(150370)); t232251; });
(void)({ const Value t232252[] = {TX(15)}; call(go4_89903, undefined, t232252, uint32_t(1)); });
(void)call(applyCar2_89902, undefined, nullptr, uint32_t(0));
(void)({ const bool t232253 = true; set(get(S37_89901, NM(2158), SITE(150371)), NM(171), Value(t232253), SITE(150372)); t232253; });
(void)({ const Value t232254 = get(self, NM(3283), SITE(150373)); ({ const Value t232255[] = {get(run9_89897, NM(272), SITE(150374)), get(S37_89901, NM(78), SITE(150375)), ({ Value t232257; t232257 = ({ const Value t232258 = get(run9_89897, NM(1968), SITE(150376)); if (t232258.none()) goto L232256; get(t232258, NM(78), SITE(150377)); }); L232256: t232257; })}; invoke(t232254, NM(1980), SITE(150378), t232255, uint32_t(3)); }); });
return undefined;
}
// function 143347
Value w16397(const Call& c) { (void)c;   const Value c2_90054 = c.fn->held_()[0];  Value p_90055 = c[0]; 
return ({ const Value t232689 = p_90055; ({ const Value t232690[] = {Value(0.37), Value(0.28), Value(function(w16398, "", 1, {}, 2)), ({ Value t232692 = ({ const Value t232691 = get(get(c2_90054, NM(81), SITE(150975)), NM(2798), SITE(150976)); !t232691.none() ? t232691 : Value((-0.02)); }); add(t232692, Value((0.003 * std::sin((num(get(c2_90054, NM(93), SITE(150977))) * 2.2))))); })}; invoke(t232689, NM(404), SITE(150978), t232690, uint32_t(4)); }); });
}
// function 143917
Value w16488(const Call& c) { (void)c;   const Value c2_90309 = c.fn->held_()[0];  Value p_90310 = c[0]; 
(void)({ const Value t233355 = p_90310; ({ const Value t233356[] = {Value((-0.07)), Value(0.0), Value(0.14), Value(0.13), TX(2502), Value(1.0), Value(0.02)}; invoke(t233355, NM(97), SITE(151663), t233356, uint32_t(7)); }); });
(void)({ const Value t233357 = p_90310; ({ const Value t233358[] = {listed({listed({Value(0.07), Value(0.03)}), listed({Value(0.19), Value(0.16)})}), TX(2502), Value(0.02)}; invoke(t233357, NM(215), SITE(151664), t233358, uint32_t(3)); }); });
double u_90311 = Jmod(num(get(c2_90309, NM(93), SITE(151665))), 6.0);
if ((u_90311 < 0.5)) {
(void)({ const Value t233359 = p_90310; ({ const Value t233360[] = {Value(0.2), Value((0.15 - ((u_90311 * u_90311) * 0.6))), Value(0.006), Value(0.01), TX(3435), Value(0.0)}; invoke(t233359, NM(586), SITE(151666), t233360, uint32_t(6)); }); });
}
return undefined;
}
// lift 144059
Value w16533(const Call& c) { Globals& G = *now_; (void)c;      
return G.lift4_4463;
}
// function 144120
Value w16555(const Call& c) { (void)c;     Value p2_90394 = c[0]; 
(void)({ const Value t233470 = p2_90394; ({ const Value t233471[] = {TX(14595), TX(14596)}; invoke(t233470, NM(755), SITE(151747), t233471, uint32_t(2)); }); });
{ double n3_90395 = 0.0;
for (; (n3_90395 < 7.0); (n3_90395 = (n3_90395 + 1.0))) {
(void)({ const Value t233473 = p2_90394; ({ const Value t233474[] = {listed({listed({Value((-0.04)), Value((0.03 + (n3_90395 * 0.034)))}), listed({Value(0.04), Value((0.03 + (n3_90395 * 0.034)))})}), TX(14597), Value(0.008)}; invoke(t233473, NM(156), SITE(151748), t233474, uint32_t(3)); }); });
} }
return undefined;
}
// function 145138
Value w16668(const Call& c) { Globals& G = *now_; (void)c;     Value c2_90728 = c[0]; 
const Value t234317 = c2_90728; needObject(t234317); Value P14_90729 = get(t234317, NM(601), SITE(152330)); Value w_90730 = ({ const Value t234318[] = {TX(2706), get(P14_90729, NM(420), SITE(152331))}; construct(G.Way2_4405, t234318, uint32_t(2)); });
(void)({ const Value t234341 = ({ const Value t234339 = ({ const Value t234337 = ({ const Value t234335 = ({ const Value t234333 = ({ const Value t234331 = ({ const Value t234329 = ({ const Value t234327 = ({ const Value t234325 = ({ const Value t234323 = ({ const Value t234321 = ({ const Value t234319 = w_90730; ({ const Value t234320[] = {Value((-1.0))}; invoke(t234319, NM(613), SITE(152332), t234320, uint32_t(1)); }); }); ({ const Value t234322[] = {TX(166), Value(1.6)}; invoke(t234321, NM(890), SITE(152333), t234322, uint32_t(2)); }); }); ({ const Value t234324[] = {Value(1.0)}; invoke(t234323, NM(613), SITE(152334), t234324, uint32_t(1)); }); }); ({ const Value t234326[] = {TX(969), Value(1.2)}; invoke(t234325, NM(890), SITE(152335), t234326, uint32_t(2)); }); }); ({ const Value t234328[] = {Value((num(get(P14_90729, NM(99), SITE(152336))) - 0.8)), Value(1.0)}; invoke(t234327, NM(886), SITE(152337), t234328, uint32_t(2)); }); }); ({ const Value t234330[] = {Value(1.0)}; invoke(t234329, NM(613), SITE(152338), t234330, uint32_t(1)); }); }); ({ const Value t234332[] = {TX(769), Value(1.8)}; invoke(t234331, NM(890), SITE(152339), t234332, uint32_t(2)); }); }); ({ const Value t234334[] = {TX(907), Value(1.4)}; invoke(t234333, NM(890), SITE(152340), t234334, uint32_t(2)); }); }); ({ const Value t234336[] = {TX(969), Value(1.2)}; invoke(t234335, NM(890), SITE(152341), t234336, uint32_t(2)); }); }); ({ const Value t234338[] = {TX(773), Value(1.6)}; invoke(t234337, NM(890), SITE(152342), t234338, uint32_t(2)); }); }); ({ const Value t234340[] = {get(P14_90729, NM(420), SITE(152343)), Value(1.0)}; invoke(t234339, NM(886), SITE(152344), t234340, uint32_t(2)); }); }); invoke(t234341, NM(82), SITE(152345), nullptr, uint32_t(0)); });
return made(SHAPE(2340), {get(w_90730, NM(93), SITE(152346)), listed({listed({Value((num(get(w_90730, NM(93), SITE(152347))) - 5.6)), TX(2706), TX(14721)})}), Value(array()), Value(function(w16669, "at", 1, {w_90730}, 2))});
}
// extras 145295
Value w16743(const Call& c) { Globals& G = *now_; (void)c;      
return G.extras2_4507;
}
// inside8 146416
Value w16836(const Call& c) { (void)c;     Value f3_91043 = c[0]; 
return Value(function(w16837, "", 1, {f3_91043}, 2));
}
// function 146490
Value w16862(const Call& c) { (void)c;     Value c2_91094 = c[0]; 
return ({ const Value t235423 = c2_91094; ({ const Value t235424[] = {TX(3899), Value(function(w16863, "", 1, {c2_91094}, 2))}; invoke(t235423, NM(2073), SITE(153141), t235424, uint32_t(2)); }); });
}
// function 146726
Value w16905(const Call& c) { (void)c;     Value p2_91207 = c[0]; 
(void)({ const Value t235750 = p2_91207; ({ const Value t235751[] = {({ const Value t235752 = global(NM(126), SITE(153400)); ({ const Value t235753[] = {made(SHAPE(9), {Value(6.0)}), Value(function(w16906, "", 2, {}, 2))}; invoke(t235752, NM(127), SITE(153401), t235753, uint32_t(2)); }); }), TX(2428)}; invoke(t235750, NM(571), SITE(153402), t235751, uint32_t(2)); }); });
(void)({ const Value t235754 = p2_91207; ({ const Value t235755[] = {Value(0.0), Value(0.0), Value(0.011), TX(197), Value(0.0)}; invoke(t235754, NM(80), SITE(153403), t235755, uint32_t(5)); }); });
return undefined;
}
// rng6 146797
Value w16934(const Call& c) { (void)c;     Box* s2_91260 = box(c[0]); 
return Value(function(w16935, "", 0, {Value(reinterpret_cast<uint64_t>(s2_91260), 0)}, 2));
}
// function 147513
Value w17045(const Call& c) { Globals& G = *now_; (void)c;     Value p3_91567 = c[0]; 
(void)({ const Value t236733 = p3_91567; ({ const Value t236734[] = {Value((-0.24)), Value((-0.07)), Value(0.4), Value(0.14), TX(4155), G.INK14_4563, Value(0.06)}; invoke(t236733, NM(97), SITE(153977), t236734, uint32_t(7)); }); });
(void)({ const Value t236735 = p3_91567; ({ const Value t236736[] = {Value(0.15), Value((-0.035)), Value(0.06), Value(0.07), TX(2477)}; invoke(t236735, NM(97), SITE(153978), t236736, uint32_t(5)); }); });
(void)({ const Value t236737 = p3_91567; ({ const Value t236738[] = {TX(15008), Value(0.0), TX(2477), Value(0.022)}; invoke(t236737, NM(755), SITE(153979), t236738, uint32_t(4)); }); });
(void)({ const Value t236739 = p3_91567; ({ const Value t236740[] = {Value((-0.13)), Value((-0.045)), Value(0.2), Value(0.09), TX(4107), G.INK14_4563, Value(0.004)}; invoke(t236739, NM(97), SITE(153980), t236740, uint32_t(7)); }); });
(void)({ const Value t236741 = p3_91567; ({ const Value t236742[] = {TX(15009), Value((-0.03)), Value((-0.022)), Value(0.06), TX(2477)}; invoke(t236741, NM(93), SITE(153981), t236742, uint32_t(5)); }); });
return undefined;
}
// function 148491
Value w17081(const Call& c) { Globals& G = *now_; (void)c;     Value t_91696 = c[0]; 
return Value((num(t_91696) - G.HALF7_4637));
}
// function 149015
Value w17161(const Call& c) { Globals& G = *now_; (void)c;     Value c2_91890 = c[0]; 
const Value t237338 = c2_91890; needObject(t237338); Value P14_91891 = get(t237338, NM(601), SITE(154437)); Value G14_91892 = get(t237338, NM(398), SITE(154438)); Value r_91893 = get(get(G14_91892, NM(330), SITE(154439)), NM(97), SITE(154440)); double e_91894 = (num(get(P14_91891, NM(37), SITE(154441))) - 0.7); double a2_91895 = (({ Value t237339 = get(P14_91891, NM(99), SITE(154442)); (num(t237339) - (num(get(G14_91892, NM(11), SITE(154443))) / 2.0)); }) + 0.1); Value k_91896 = ({ const Value t237340[] = {TX(925), Value(e_91894), made(SHAPE(801), {made(SHAPE(171), {Value(1.0)})})}; construct(G.Way2_4405, t237340, uint32_t(3)); }); Value h4_91897 = ({ const Value t237341[] = {TX(2707), get(P14_91891, NM(420), SITE(154444))}; construct(G.Way2_4405, t237341, uint32_t(2)); });
(void)({ const Value t237344 = ({ const Value t237342 = k_91896; ({ const Value t237343[] = {Value(a2_91895), Value(1.0)}; invoke(t237342, NM(886), SITE(154445), t237343, uint32_t(2)); }); }); ({ const Value t237345[] = {Value(1.0)}; invoke(t237344, NM(613), SITE(154446), t237345, uint32_t(1)); }); });
Value t0_91898 = get(k_91896, NM(93), SITE(154447));
(void)({ const Value t237350 = ({ const Value t237348 = ({ const Value t237346 = k_91896; ({ const Value t237347[] = {TX(773), Value(3.0)}; invoke(t237346, NM(890), SITE(154448), t237347, uint32_t(2)); }); }); ({ const Value t237349[] = {Value(e_91894), Value(1.2)}; invoke(t237348, NM(886), SITE(154449), t237349, uint32_t(2)); }); }); ({ const Value t237351[] = {Value(1.0)}; invoke(t237350, NM(82), SITE(154450), t237351, uint32_t(1)); }); });
Value t1_91899 = get(k_91896, NM(93), SITE(154451));
Value k2_91900 = ({ const Value t237352[] = {TX(925), Value(e_91894), made(SHAPE(2399), {add(t1_91899, Value(1.0)), Value(1.0)})}; construct(G.Way2_4405, t237352, uint32_t(3)); });
(void)({ const Value t237355 = ({ const Value t237353 = k2_91900; ({ const Value t237354[] = {Value(a2_91895), Value(1.1)}; invoke(t237353, NM(886), SITE(154452), t237354, uint32_t(2)); }); }); ({ const Value t237356[] = {Value(1.0)}; invoke(t237355, NM(613), SITE(154453), t237356, uint32_t(1)); }); });
Value t2_91901 = get(k2_91900, NM(93), SITE(154454));
(void)({ const Value t237361 = ({ const Value t237359 = ({ const Value t237357 = k2_91900; ({ const Value t237358[] = {TX(773), Value(3.4)}; invoke(t237357, NM(890), SITE(154455), t237358, uint32_t(2)); }); }); ({ const Value t237360[] = {Value(e_91894), Value(1.2)}; invoke(t237359, NM(886), SITE(154456), t237360, uint32_t(2)); }); }); ({ const Value t237362[] = {Value(1.0)}; invoke(t237361, NM(82), SITE(154457), t237362, uint32_t(1)); }); });
(void)({ const Value t237375 = ({ const Value t237373 = ({ const Value t237371 = ({ const Value t237369 = ({ const Value t237367 = ({ const Value t237365 = ({ const Value t237363 = h4_91897; ({ const Value t237364[] = {t0_91898}; invoke(t237363, NM(903), SITE(154458), t237364, uint32_t(1)); }); }); ({ const Value t237366[] = {Value((-1.0))}; invoke(t237365, NM(613), SITE(154459), t237366, uint32_t(1)); }); }); ({ const Value t237368[] = {TX(743), Value(2.4)}; invoke(t237367, NM(890), SITE(154460), t237368, uint32_t(2)); }); }); ({ const Value t237370[] = {t2_91901}; invoke(t237369, NM(903), SITE(154461), t237370, uint32_t(1)); }); }); ({ const Value t237372[] = {Value((-1.0))}; invoke(t237371, NM(613), SITE(154462), t237372, uint32_t(1)); }); }); ({ const Value t237374[] = {TX(452), Value(2.6)}; invoke(t237373, NM(890), SITE(154463), t237374, uint32_t(2)); }); }); invoke(t237375, NM(82), SITE(154464), nullptr, uint32_t(0)); });
return made(SHAPE(2340), {get(k2_91900, NM(93), SITE(154465)), listed({listed({add(t0_91898, Value(0.3)), TX(925), TX(15042)}), listed({add(t2_91901, Value(1.0)), TX(2707), TX(15043)})}), listed({listed({Value(0.0), TX(4088), Value((-6.0)), Value(0.15), t0_91898}), listed({add(t1_91899, Value(1.0)), TX(4088), Value((-6.0)), Value(0.15), t2_91901})}), Value(function(w17162, "at", 1, {t1_91899, k_91896, k2_91900, h4_91897, r_91893, G14_91892, c2_91890}, 0))});
}
// function 149177
Value w17209(const Call& c) { Globals& G = *now_; (void)c;     Value k_92035 = c[0]; 
return Value(equal(element(element(G.STORIES3_4653, k_92035), 0.0), TX(2707)));
}
// function 149216
Value w17232(const Call& c) { (void)c;   Box* s2_92052 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return Value((num((s2_92052->v = Value(Jmod((num(s2_92052->v) * 16807.0), 2147483647.0)))) / 2147483647.0));
}
// function 150237
Value w17358(const Call& c) { (void)c;      
return Value(0.02);
}
// function 150373
Value w17380(const Call& c) { (void)c;   const Value G14_92437 = c.fn->held_()[0]; const double up6_92445 = num(c.fn->held_()[1]);  Value p2_92492 = c[0]; 
return ({ const Value t239503 = p2_92492; ({ const Value t239504[] = {get(G14_92437, NM(1805), SITE(156451)), Value(0.0), Value(function(w17381, "", 1, {Value(up6_92445), G14_92437}, 2))}; invoke(t239503, NM(404), SITE(156452), t239504, uint32_t(3)); }); });
}
// rooms 150636
Value w17435(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value now3_92638 = ({ const Value t239882 = get(self, NM(945), SITE(156851)); truthy(t239882) ? t239882 : get(self, NM(392), SITE(156852)); });
return glue({TX(15119), ({ const Value t239887 = ({ const Value t239885 = ({ const Value t239883 = global(NM(2), SITE(156853)); ({ const Value t239884[] = {G.ROOM12_4693}; invoke(t239883, NM(415), SITE(156854), t239884, uint32_t(1)); }); }); ({ const Value t239886[] = {Value(function(w17436, "", 1, {now3_92638, self}, 2))}; invoke(t239885, NM(41), SITE(156855), t239886, uint32_t(1)); }); }); ({ const Value t239888[] = {TX(26)}; invoke(t239887, NM(42), SITE(156856), t239888, uint32_t(1)); }); }), TX(4392)});
}
// has8 150762
Value f17459(Value f3_92704, Value car3_92701) { 
return ({ const Value t240080 = get(car3_92701, NM(1801), SITE(157047)); ({ const Value t240081[] = {Value(function(w17460, "", 1, {f3_92704}, 2))}; invoke(t240080, NM(8), SITE(157048), t240081, uint32_t(1)); }); });
}
// function 150905
Value w17487(const Call& c) { (void)c;   const Value c2_92765 = c.fn->held_()[0]; const Value t_92766 = c.fn->held_()[1]; const Value kick_92767 = c.fn->held_()[2];  Value p_92785 = c[0]; 
return ({ const Value t240220 = p_92785; ({ const Value t240221[] = {Value((num(get(get(c2_92765, NM(601), SITE(157161)), NM(264), SITE(157162))) - 0.62)), Value(0.02), Value(function(w17488, "", 1, {t_92766, kick_92767}, 2))}; invoke(t240220, NM(404), SITE(157163), t240221, uint32_t(3)); }); });
}
// clamp44 151288
Value w17540(const Call& c) { (void)c;     Value x_92902 = c[0]; Value a2_92903 = c[1]; Value b_92904 = c[2]; 
return (less(x_92902, a2_92903, 0) ? a2_92903 : (less(x_92902, b_92904, 1) ? b_92904 : x_92902));
}
// layout 152479
Value w17706(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_93508 = c[0]; Value h4_93509 = c[1]; 
(void)({ const Value t242157 = w_93508; set(self, NM(32), t242157, SITE(158469)); t242157; });
(void)({ const Value t242158 = h4_93509; set(self, NM(155), t242158, SITE(158470)); t242158; });
(void)({ const Value t242159 = global(NM(1081), SITE(158471)); set(self, NM(2306), t242159, SITE(158472)); t242159; });
double d_93510 = ({ const double t242161 = Jmin(2.0, num(({ const Value t242160 = global(NM(1081), SITE(158473)); truthy(t242160) ? t242160 : Value(1.0); }))); set(self, NM(3747), Value(t242161), SITE(158474)); t242161; });
(void)({ Value t242163 = get(self, NM(99), SITE(158475)); ({ const double t242162 = Jround((num(w_93508) * d_93510)); set(t242163, NM(51), Value(t242162), SITE(158476)); t242162; }); });
(void)({ Value t242165 = get(self, NM(99), SITE(158477)); ({ const double t242164 = Jround((num(h4_93509) * d_93510)); set(t242165, NM(338), Value(t242164), SITE(158478)); t242164; }); });
bool low9_93511 = ({ const bool t242166 = less(w_93508, Value((num(h4_93509) * 1.15)), 1); set(self, NM(423), Value(t242166), SITE(158479)); t242166; }); bool big3_93512 = ({ const bool t242167 = (less(w_93508, Value(1000.0), 1) && less(h4_93509, Value(620.0), 1)); set(self, NM(349), Value(t242167), SITE(158480)); t242167; }); double col_93513 = (num(w_93508) / 3.0); Value L2_93514 = ({ const Value t242168 = Value(object()); set(self, NM(190), t242168, SITE(158481)); t242168; });
double foot7_93515 = (low9_93511 ? (big3_93512 ? 56.0 : 34.0) : 88.0); double lab2_93516 = (low9_93511 ? 0.0 : 48.0);
(void)({ const double t242169 = (low9_93511 ? Jmin(((col_93513 * 0.34) / 0.16), (num(h4_93509) * 1.42)) : Jmin(((col_93513 * 0.75) / 0.16), (num(h4_93509) * 0.95))); set(L2_93514, NM(107), Value(t242169), SITE(158482)); t242169; });
double thing2_93517 = ({ double t242170 = (0.2 * G.F5_4819); (t242170 * num(get(L2_93514, NM(107), SITE(158483)))); });
(void)({ const double t242171 = ((((num(h4_93509) - foot7_93515) - lab2_93516) - (low9_93511 ? 8.0 : 4.0)) - (thing2_93517 / 2.0)); set(L2_93514, NM(1026), Value(t242171), SITE(158484)); t242171; });
(void)({ const double t242172 = (num(get(L2_93514, NM(1026), SITE(158485))) - (thing2_93517 / 2.0)); set(L2_93514, NM(38), Value(t242172), SITE(158486)); t242172; });
(void)({ const double t242173 = (low9_93511 ? (0.075 * num(get(L2_93514, NM(107), SITE(158487)))) : (0.118 * num(get(L2_93514, NM(107), SITE(158488))))); set(L2_93514, NM(869), Value(t242173), SITE(158489)); t242173; });
(void)({ const double t242175 = Jround((({ Value t242174 = get(L2_93514, NM(38), SITE(158490)); (num(t242174) - num(get(L2_93514, NM(869), SITE(158491)))); }) - (low9_93511 ? 6.0 : 12.0))); set(L2_93514, NM(798), Value(t242175), SITE(158492)); t242175; });
if (!low9_93511) {
(void)({ const double t242177 = ({ Value t242176 = get(L2_93514, NM(798), SITE(158493)); Jmin(num(t242176), Jround((num(h4_93509) * 0.63))); }); set(L2_93514, NM(798), Value(t242177), SITE(158494)); t242177; });
}
(void)({ const Value t242180 = ({ const Value t242178 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t242179[] = {Value(function(w17707, "", 1, {Value(low9_93511), Value(col_93513), Value(big3_93512)}, 2))}; invoke(t242178, NM(41), SITE(158495), t242179, uint32_t(1)); }); }); set(L2_93514, NM(1027), t242180, SITE(158496)); t242180; });
if (low9_93511) {
{
double x_93519 = Jmax(226.0, (num(w_93508) * 0.235));
(void)({ const Value t242181 = made(SHAPE(1779), {Value(x_93519), Value((big3_93512 ? 34.0 : 14.0)), Value(((num(w_93508) - x_93519) - (big3_93512 ? 44.0 : 20.0))), Value((num(get(L2_93514, NM(798), SITE(158497))) - (big3_93512 ? 90.0 : 34.0)))}); set(L2_93514, NM(2491), t242181, SITE(158498)); t242181; });
double cw_93520 = Jmin(Jmin((big3_93512 ? 190.0 : 118.0), ((num(get(L2_93514, NM(798), SITE(158499))) - 78.0) / 1.42)), (x_93519 - 40.0));
(void)({ const Value t242182 = made(SHAPE(2472), {Value((big3_93512 ? 24.0 : 18.0)), Value(58.0), Value(cw_93520)}); set(L2_93514, NM(1089), t242182, SITE(158500)); t242182; });
(void)({ const Value t242183 = made(SHAPE(2473), {Value(Jmin((x_93519 - (big3_93512 ? 60.0 : 40.0)), (((18.0 + cw_93520) + (((x_93519 - 18.0) - cw_93520) / 2.0)) - 4.0))), Value((58.0 + (cw_93520 * 0.32))), Value(Jmin(26.0, (((x_93519 - cw_93520) - 40.0) / 2.3)))}); set(L2_93514, NM(2457), t242183, SITE(158501)); t242183; });
(void)({ const Value t242184 = made(SHAPE(2473), {Value((num(w_93508) * 0.5)), Value((big3_93512 ? 86.0 : 44.0)), Value((big3_93512 ? 74.0 : 50.0))}); set(L2_93514, NM(217), t242184, SITE(158502)); t242184; });
}
} else {
{
double pw_93521 = (num(w_93508) * 0.63); double ph_93522 = ({ double t242186 = (num(get(L2_93514, NM(798), SITE(158503))) * 0.56); Jmax(t242186, (({ Value t242185 = get(L2_93514, NM(798), SITE(158504)); (num(t242185) - Jmax(116.0, (num(get(L2_93514, NM(798), SITE(158505))) * 0.3))); }) - 30.0)); }); double y_93523 = ((num(get(L2_93514, NM(798), SITE(158506))) - 32.0) - ph_93522);
(void)({ const Value t242187 = made(SHAPE(1779), {Value(16.0), Value(y_93523), Value(pw_93521), Value(ph_93522)}); set(L2_93514, NM(2491), t242187, SITE(158507)); t242187; });
double cw_93524 = (((num(w_93508) - pw_93521) - 16.0) - 30.0);
(void)({ const Value t242188 = made(SHAPE(2472), {Value(((num(w_93508) - cw_93524) - 10.0)), Value((y_93523 + Jmax(0.0, ((ph_93522 * 0.5) - (cw_93524 * 0.5))))), Value(cw_93524)}); set(L2_93514, NM(1089), t242188, SITE(158508)); t242188; });
(void)({ const Value t242189 = made(SHAPE(2473), {Value(((num(w_93508) - 10.0) - (cw_93524 / 2.0))), Value(((y_93523 + Jmax(0.0, ((ph_93522 * 0.5) - (cw_93524 * 0.5)))) - (cw_93524 * 0.62))), Value((cw_93524 * 0.36))}); set(L2_93514, NM(2457), t242189, SITE(158509)); t242189; });
(void)({ const Value t242190 = made(SHAPE(2473), {Value((num(w_93508) * 0.57)), Value(Jmin((y_93523 - 14.0), (y_93523 * 0.8))), Value(Jmin(56.0, (num(w_93508) * 0.12)))}); set(L2_93514, NM(217), t242190, SITE(158510)); t242190; });
}
}
(void)({ const double t242191 = (low9_93511 ? (num(get(get(L2_93514, NM(2491), SITE(158511)), NM(155), SITE(158512))) / 1.05) : (num(get(get(L2_93514, NM(2491), SITE(158513)), NM(32), SITE(158514))) / 1.12)); set(L2_93514, NM(392), Value(t242191), SITE(158515)); t242191; });
(void)({ const double t242192 = (low9_93511 ? 1.0 : ((num(w_93508) / num(get(get(L2_93514, NM(2491), SITE(158516)), NM(32), SITE(158517)))) * 1.03)); set(L2_93514, NM(5), Value(t242192), SITE(158518)); t242192; });
(void)({ const double t242194 = (low9_93511 ? (num(get(get(L2_93514, NM(2491), SITE(158519)), NM(155), SITE(158520))) / 4.85) : ({ double t242193 = (num(w_93508) / 7.4); Jmin(t242193, ((num(get(L2_93514, NM(798), SITE(158521))) - 16.0) / 6.9)); })); set(L2_93514, NM(3748), Value(t242194), SITE(158522)); t242194; });
(void)({ const double t242196 = ({ Value t242195 = (low9_93511 ? get(get(L2_93514, NM(2491), SITE(158523)), NM(32), SITE(158524)) : w_93508); (num(t242195) / num(get(L2_93514, NM(3748), SITE(158525)))); }); set(L2_93514, NM(141), Value(t242196), SITE(158526)); t242196; });
(void)({ const double t242197 = (low9_93511 ? 0.85 : 1.35); set(L2_93514, NM(3077), Value(t242197), SITE(158527)); t242197; });
(void)({ const double t242198 = (low9_93511 ? 1.0 : 0.74); set(L2_93514, NM(305), Value(t242198), SITE(158528)); t242198; });
(void)({ const double t242199 = (low9_93511 ? 0.5 : 0.8); set(L2_93514, NM(607), Value(t242199), SITE(158529)); t242199; });
(void)({ const double t242204 = ({ Value t242203 = ({ Value t242200 = get(get(L2_93514, NM(2491), SITE(158530)), NM(33), SITE(158531)); add(t242200, get(get(L2_93514, NM(2491), SITE(158532)), NM(155), SITE(158533))); }); (num(t242203) - ({ double t242202 = ({ Value t242201 = add(get(L2_93514, NM(3077), SITE(158534)), Value(1.6)); (num(t242201) * num(get(L2_93514, NM(3748), SITE(158535)))); }); (t242202 * num(get(L2_93514, NM(305), SITE(158536)))); })); }); set(L2_93514, NM(2405), Value(t242204), SITE(158537)); t242204; });
(void)({ const Value t242205 = Value(object()); set(self, NM(3740), t242205, SITE(158538)); t242205; });
(void)({ const Value t242206 = get(get(self, NM(204), SITE(158539)), NM(43), SITE(158540)); ({ const Value t242207[] = {TX(166), Value(low9_93511)}; invoke(t242206, NM(44), SITE(158541), t242207, uint32_t(2)); }); });
(void)({ const Value t242208 = get(get(self, NM(204), SITE(158542)), NM(43), SITE(158543)); ({ const Value t242209[] = {TX(3002), Value(big3_93512)}; invoke(t242208, NM(44), SITE(158544), t242209, uint32_t(2)); }); });
(void)({ Value t242211 = get(get(self, NM(1956), SITE(158545)), NM(46), SITE(158546)); ({ const Value t242210 = add(Value(foot7_93515), TX(31)); set(t242211, NM(338), t242210, SITE(158547)); t242210; }); });
(void)({ const Value t242212 = listed({TX(2783), TX(2782), TX(2785)}); ({ const Value t242213[] = {Value(function(w17708, "", 2, {L2_93514, Value(low9_93511), Value(col_93513), h4_93509, Value(foot7_93515), self}, 2))}; invoke(t242212, NM(12), SITE(158548), t242213, uint32_t(1)); }); });
return undefined;
}
// place 152557
Value w17714(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_93551 = c[0]; 
const Value t242251 = self; needObject(t242251); Value L2_93552 = get(t242251, NM(190), SITE(158589)); Value pd_93553 = get(t242251, NM(3747), SITE(158590)); Value q2_93554 = element(G.PLACES7_4809, id_93551); Value b_93555 = ({ const Value t242252 = q2_93554; ({ const Value t242253[] = {get(L2_93552, NM(141), SITE(158591)), get(self, NM(755), SITE(158592))}; invoke(t242252, NM(204), SITE(158593), t242253, uint32_t(2)); }); }); double z_93556 = (equal(id_93551, TX(2782)) ? 0.6 : 1.0); double k_93557 = (num(get(L2_93552, NM(3748), SITE(158594))) * num(pd_93553)); double hi_93558 = ({ double t242257 = G.HIGH8_4765; Jmin(t242257, ((({ double t242256 = ({ double t242255 = ({ Value t242254 = get(get(L2_93552, NM(2491), SITE(158595)), NM(155), SITE(158596)); (num(t242254) / num(get(L2_93552, NM(305), SITE(158597)))); }); Jmax(t242255, num((truthy(get(self, NM(423), SITE(158599))) ? Value(0.0) : get(L2_93552, NM(798), SITE(158598))))); }); (t242256 / num(get(L2_93552, NM(3748), SITE(158600)))); }) / z_93556) + 0.3)); }); double lo_93559 = ({ double t242258 = G.DEEP5_4766; Jmax(t242258, (((-num(get(L2_93552, NM(3077), SITE(158601)))) / z_93556) - 0.3)); }); Value c2_93560 = ({ const Value t242259 = self; ({ const Value t242260[] = {Value((({ Value t242261 = element(b_93555, 1.0); (num(t242261) - num(element(b_93555, 0.0))); }) * k_93557)), Value(((hi_93558 - lo_93559) * k_93557))}; invoke(t242259, NM(1461), SITE(158602), t242260, uint32_t(2)); }); }); Value x_93561 = ({ const Value t242262 = c2_93560; ({ const Value t242263[] = {TX(304)}; invoke(t242262, NM(592), SITE(158603), t242263, uint32_t(1)); }); }); Value p_93562 = ({ const Value t242264[] = {x_93561, Value(k_93557)}; construct(G.Pen5_4812, t242264, uint32_t(2)); });
(void)({ const Value t242265 = p_93562; ({ const Value t242266[] = {Value(((-num(element(b_93555, 0.0))) * k_93557)), Value((hi_93558 * k_93557)), Value(function(w17715, "", 1, {q2_93554, b_93555, self}, 2))}; invoke(t242265, NM(6), SITE(158604), t242266, uint32_t(3)); }); });
return made(SHAPE(2476), {c2_93560, b_93555, Value(hi_93558), Value(lo_93559)});
}
// n0 153010
Value f17756(double s2_93864) { Globals& G = *now_; 
return (truthy(s2_93864) ? add(element(G.LOTTIME_4810, (s2_93864 - 1.0)), Value(0.04)) : Value(0.55));
}
// function 153053
Value w17771(const Call& c) { Globals& G = *now_; (void)c;   const Value b_93863 = c.fn->held_()[0]; const double h4_93859 = num(c.fn->held_()[1]); Box* z_93893 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double th_93857 = num(c.fn->held_()[3]);  Value p2_93895 = c[0]; 
Value u_93896 = ({ const Value t243113[] = {Value(0.052), Value((-0.098)), b_93863}; call(G.mix34_4816, undefined, t243113, uint32_t(3)); });
(void)({ const Value t243114 = p2_93895; ({ const Value t243115[] = {listed({listed({u_93896, Value((((-h4_93859) / 2.0) - 0.0015))}), listed({add(u_93896, Value(0.002)), Value((less(z_93893->v, Value((th_93857 - 0.004)), 1) ? ((h4_93859 / 2.0) + 0.001) : ((-h4_93859) / 2.0)))})}), (less(z_93893->v, Value((th_93857 - 0.004)), 1) ? TX(15496) : TX(15497)), Value(0.0062)}; invoke(t243114, NM(156), SITE(159300), t243115, uint32_t(3)); }); });
return undefined;
}
// function 153438
Value w17826(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_94076 = c.fn->held_()[0];  Value p2_94077 = c[0]; 
(void)({ const Value t243543 = p2_94077; ({ const Value t243544[] = {Value(0.0), Value(0.1), Value(0.4), Value(0.008)}; invoke(t243543, NM(281), SITE(159628), t243544, uint32_t(4)); }); });
(void)({ const Value t243545 = p2_94077; ({ const Value t243546[] = {listed({listed({Value((-0.02)), Value(0.0)}), listed({Value(0.06), Value(0.0)}), listed({Value(0.02), Value(0.09)})}), TX(5815)}; invoke(t243545, NM(571), SITE(159629), t243546, uint32_t(2)); }); });
(void)({ const Value t243547 = p2_94077; ({ const Value t243548[] = {Value((-0.092)), Value(0.002), Value(0.184), Value(0.128), ({ const Value t243549 = p2_94077; ({ const Value t243550[] = {Value((-0.09)), Value(0.0), Value(0.09), Value(0.13), listed({Value(0.0), TX(15543)}), listed({Value(0.5), TX(15544)}), listed({Value(1.0), TX(15545)})}; invoke(t243549, NM(192), SITE(159630), t243550, uint32_t(7)); }); }), Value(1.0), Value(0.003)}; invoke(t243547, NM(97), SITE(159631), t243548, uint32_t(7)); }); });
(void)({ const Value t243551 = p2_94077; ({ const Value t243552[] = {Value((-0.08)), Value(0.014), Value(0.16), Value(0.104), TX(15546), G.INK19_4839, Value(0.0), Value(0.0016)}; invoke(t243551, NM(97), SITE(159632), t243552, uint32_t(8)); }); });
(void)({ const Value t243553 = p2_94077; ({ const Value t243554[] = {Value((-0.08)), Value(0.014), Value(0.16), Value(0.104), Value(function(w17827, "", 1, {q2_94076}, 2))}; invoke(t243553, NM(254), SITE(159633), t243554, uint32_t(5)); }); });
(void)({ const Value t243555 = p2_94077; ({ const Value t243556[] = {listed({listed({Value((-0.07)), Value(0.11)}), listed({Value((-0.03)), Value(0.11)})}), TX(2474), Value(0.003)}; invoke(t243555, NM(156), SITE(159634), t243556, uint32_t(3)); }); });
(void)({ const Value t243557 = p2_94077; ({ const Value t243558[] = {listed({listed({Value((-0.07)), Value(0.102)}), listed({Value((-0.05)), Value(0.102)})}), TX(13247), Value(0.003)}; invoke(t243557, NM(156), SITE(159635), t243558, uint32_t(3)); }); });
return undefined;
}
// function 154100
Value w17918(const Call& c) { Globals& G = *now_; (void)c;     Value p2_94508 = c[0]; 
(void)({ const Value t244536 = p2_94508; ({ const Value t244537[] = {Value((-0.24)), Value(0.0), Value(0.48), Value(0.12), TX(14546), G.INK21_4886, Value(0.02)}; invoke(t244536, NM(97), SITE(160225), t244537, uint32_t(7)); }); });
(void)({ const Value t244538 = p2_94508; ({ const Value t244539[] = {listed({listed({Value((-0.22)), Value(0.12)}), listed({Value(0.22), Value(0.12)}), listed({Value(0.16), Value(0.3)}), listed({Value((-0.2)), Value(0.3)})}), TX(15653)}; invoke(t244538, NM(571), SITE(160226), t244539, uint32_t(2)); }); });
{ double i_94509 = 0.0;
for (; (i_94509 < 12.0); (i_94509 = (i_94509 + 1.0))) {
(void)({ const Value t244541 = p2_94508; ({ const Value t244542[] = {Value(((-0.15) + (Jmod(i_94509, 4.0) * 0.075))), Value((0.14 + (double(i32((i_94509 / 4.0)) | i32(0.0)) * 0.045))), Value(0.05), Value(0.03), ((i_94509 > 7.0) ? TX(15207) : TX(2404)), Value(0.0)}; invoke(t244541, NM(97), SITE(160227), t244542, uint32_t(6)); }); });
} }
(void)({ const Value t244543 = p2_94508; ({ const Value t244544[] = {Value((-0.1)), Value(0.3), Value(0.2), Value(0.12), TX(13102), G.INK21_4886, Value(0.01)}; invoke(t244543, NM(97), SITE(160228), t244544, uint32_t(7)); }); });
(void)({ const Value t244545 = p2_94508; ({ const Value t244546[] = {TX(15654), Value(0.07), Value(0.325), Value(0.07), TX(15655), TX(32), Value(600.0)}; invoke(t244545, NM(93), SITE(160229), t244546, uint32_t(7)); }); });
return undefined;
}
// function 154477
Value w17976(const Call& c) { Globals& G = *now_; (void)c;     Value p3_94679 = c[0]; 
return ({ const Value t244988 = p3_94679; ({ const Value t244989[] = {Value((-0.02)), Value(0.0), Value(0.1), Value(0.17), TX(15726), G.INK21_4886, Value(0.004), Value(0.008)}; invoke(t244988, NM(97), SITE(160410), t244989, uint32_t(8)); }); });
}
// function 154669
Value w18006(const Call& c) { Globals& G = *now_; (void)c;     Value p3_94765 = c[0]; 
(void)({ const Value t245203 = p3_94765; ({ const Value t245204[] = {TX(15743), TX(4844)}; invoke(t245203, NM(755), SITE(160510), t245204, uint32_t(2)); }); });
(void)({ const Value t245205 = p3_94765; ({ const Value t245206[] = {Value(0.0), Value(0.0), Value(0.2), TX(3754)}; invoke(t245205, NM(80), SITE(160511), t245206, uint32_t(4)); }); });
(void)({ const Value t245207 = p3_94765; ({ const Value t245208[] = {Value(0.0), Value(0.0), Value(0.05), TX(2404)}; invoke(t245207, NM(80), SITE(160512), t245208, uint32_t(4)); }); });
{ double i_94766 = 0.0;
for (; (i_94766 < 5.0); (i_94766 = (i_94766 + 1.0))) {
(void)({ const Value t245210 = p3_94765; ({ const Value t245211[] = {Value(0.0), Value(0.0), Value(function(w18007, "", 1, {}, 2)), Value((({ double t245212 = i_94766; (t245212 * num(G.TAU82_4885)); }) / 5.0))}; invoke(t245210, NM(404), SITE(160513), t245211, uint32_t(4)); }); });
} }
(void)({ const Value t245213 = p3_94765; ({ const Value t245214[] = {listed({listed({Value(0.1), Value(0.24)}), listed({Value(0.17), Value(0.36)})}), TX(15744), Value(0.022)}; invoke(t245213, NM(156), SITE(160514), t245214, uint32_t(3)); }); });
(void)({ const Value t245215 = p3_94765; ({ const Value t245216[] = {Value(0.175), Value(0.365), Value(0.018), TX(15744), G.INK21_4886, Value(0.006)}; invoke(t245215, NM(80), SITE(160515), t245216, uint32_t(6)); }); });
return undefined;
}
// back 154759
Value w18021(const Call& c) { Globals& G = *now_; (void)c;     Value p_94799 = c[0]; Value w_94800 = c[1]; Value h4_94801 = c[2]; 
(void)({ const Value t245293[] = {p_94799, Value((-0.1)), add(w_94800, Value(0.2)), h4_94801, TX(15751), TX(3459)}; call(G.block5_4908, undefined, t245293, uint32_t(6)); });
(void)({ const Value t245294[] = {p_94799, Value(0.7), Value(2.6), Value(1.6), TX(15752)}; call(G.planks3_4915, undefined, t245294, uint32_t(5)); });
for (Walk t245295(listed({Value(0.12), Value(1.02)})); t245295.next();) { Value y_94802 = t245295.now();
(void)({ const Value t245296 = p_94799; ({ const Value t245297[] = {Value(0.72), y_94802, Value(2.56), Value(0.1), TX(15753), G.INK21_4886}; invoke(t245296, NM(97), SITE(160541), t245297, uint32_t(6)); }); });
}
for (Walk t245298(listed({Value(0.13), Value(1.03)})); t245298.next();) { Value y_94803 = t245298.now();
{
(void)({ const Value t245299 = p_94799; ({ const Value t245300[] = {Value(0.6), y_94803, Value(0.5), Value(0.07), TX(5191), G.INK21_4886, Value(0.02)}; invoke(t245299, NM(97), SITE(160542), t245300, uint32_t(7)); }); });
(void)({ const Value t245301 = p_94799; ({ const Value t245302[] = {Value(1.02), add(y_94803, Value(0.035)), Value(0.014), TX(2464), Value(0.0)}; invoke(t245301, NM(80), SITE(160543), t245302, uint32_t(5)); }); });
}
}
(void)({ const Value t245303 = p_94799; ({ const Value t245304[] = {Value(1.86), Value(0.74), Value(0.2), Value(0.26), TX(3874), G.INK21_4886, Value(0.015)}; invoke(t245303, NM(97), SITE(160544), t245304, uint32_t(7)); }); });
(void)({ const Value t245305 = p_94799; ({ const Value t245306[] = {Value(1.96), Value(0.9), Value(0.035), TX(3561), G.INK21_4886, Value(0.006)}; invoke(t245305, NM(80), SITE(160545), t245306, uint32_t(6)); }); });
(void)({ const Value t245307 = p_94799; ({ const Value t245308[] = {Value(1.953), Value(0.83), Value(0.014), Value(0.05), TX(2477), Value(0.0)}; invoke(t245307, NM(97), SITE(160546), t245308, uint32_t(6)); }); });
(void)({ const Value t245309 = p_94799; ({ const Value t245310[] = {Value(1.9), Value(0.64), Value(0.24), Value(0.045), TX(2404), G.INK21_4886, Value(0.02)}; invoke(t245309, NM(97), SITE(160547), t245310, uint32_t(7)); }); });
{ double i_94804 = 0.0;
for (; (i_94804 < 17.0); (i_94804 = (i_94804 + 1.0))) {
{
double a2_94805 = (1.82 + (0.28 * num(({ const Value t245312[] = {Value(1.0), Value(i_94804)}; call(G.hash_29, undefined, t245312, uint32_t(2)); })))); double y_94806 = (0.72 + (0.28 * num(({ const Value t245313[] = {Value(2.0), Value(i_94804)}; call(G.hash_29, undefined, t245313, uint32_t(2)); })))); double r_94807 = (0.06 + (0.13 * num(({ const Value t245314[] = {Value(3.0), Value(i_94804)}; call(G.hash_29, undefined, t245314, uint32_t(2)); }))));
(void)({ const Value t245315 = p_94799; ({ const Value t245316[] = {listed({listed({Value(a2_94805), Value(y_94806)}), listed({Value((a2_94805 + (r_94807 * (num(({ const Value t245317[] = {Value(4.0), Value(i_94804)}; call(G.hash_29, undefined, t245317, uint32_t(2)); })) - 0.35)))), Value((y_94806 - (r_94807 * 0.6)))})}), (truthy(Jmod(i_94804, 3.0)) ? TX(2463) : TX(15754)), Value(0.007)}; invoke(t245315, NM(156), SITE(160548), t245316, uint32_t(3)); }); });
}
} }
(void)({ const Value t245318 = p_94799; ({ const Value t245319[] = {listed({listed({Value(2.07), Value(0.76)}), listed({Value(2.12), Value(0.78)}), listed({Value(2.09), Value(0.86)}), listed({Value(2.13), Value(0.9)}), listed({Value(2.07), Value(0.93)})}), TX(15755), G.INK21_4886, Value(0.004)}; invoke(t245318, NM(571), SITE(160549), t245319, uint32_t(4)); }); });
(void)({ const Value t245320[] = {p_94799, w_94800, TX(15756), Value(0.06)}; call(G.tarmac2_4907, undefined, t245320, uint32_t(4)); });
{ double i_94808 = 0.0;
for (; (i_94808 < 12.0); (i_94808 = (i_94808 + 1.0))) {
(void)({ const Value t245322 = p_94799; ({ const Value t245323[] = {listed({listed({Value((num(({ const Value t245324[] = {Value(5.0), Value(i_94808)}; call(G.hash_29, undefined, t245324, uint32_t(2)); })) * num(w_94800))), Value(0.06)}), listed({Value(((num(({ const Value t245325[] = {Value(5.0), Value(i_94808)}; call(G.hash_29, undefined, t245325, uint32_t(2)); })) * num(w_94800)) + 0.02)), Value((0.12 + (0.06 * num(({ const Value t245326[] = {Value(6.0), Value(i_94808)}; call(G.hash_29, undefined, t245326, uint32_t(2)); })))))})}), TX(15739), Value(0.008)}; invoke(t245322, NM(156), SITE(160550), t245323, uint32_t(3)); }); });
} }
(void)({ const Value t245327 = p_94799; ({ const Value t245328[] = {Value(2.65), Value((-0.07)), Value(function(w18022, "", 1, {}, 2))}; invoke(t245327, NM(404), SITE(160551), t245328, uint32_t(3)); }); });
(void)({ const Value t245329 = p_94799; ({ const Value t245330[] = {Value(3.72), Value((-0.06)), Value(function(w18023, "", 1, {}, 2))}; invoke(t245329, NM(404), SITE(160552), t245330, uint32_t(3)); }); });
return undefined;
}
// function 155077
Value w18076(const Call& c) { Globals& G = *now_; (void)c;   Box* i_94937 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p3_94938 = c[0]; 
return ({ const Value t245774[] = {p3_94938, Value((0.18 + (0.034 * num(i_94937->v))))}; call(G.spanner_3742, undefined, t245774, uint32_t(2)); });
}
// constructor 155397
Value w18139(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_95085 = c[0]; Value app_95086 = c[1]; 
(void)({ const Value t246146 = el2_95085; set(self, NM(290), t246146, SITE(160964)); t246146; });
(void)({ const Value t246147 = app_95086; set(self, NM(3283), t246147, SITE(160965)); t246147; });
(void)({ Value t246149 = ({ const Value t246148 = get(app_95086, NM(232), SITE(160966)); truthy(t246148) ? t246148 : get(app_95086, NM(1363), SITE(160967)); }); f4368(t246149, get(app_95086, NM(3733), SITE(160968))); });
(void)({ const Value t246150[] = {G.own6_3939}; call(G.useNames_4151, undefined, t246150, uint32_t(1)); });
(void)({ const Value t246157 = ({ const Value t246155 = ({ const Value t246153 = ({ const Value t246151[] = {({ const Value t246152[] = {TX(15889), TX(12602)}; construct(global(NM(3009), SITE(160970)), t246152, uint32_t(2)); })}; call(global(NM(1213), SITE(160969)), undefined, t246151, uint32_t(1)); }); ({ const Value t246154[] = {Value(function(w18140, "", 1, {}, 2))}; invoke(t246153, NM(1224), SITE(160971), t246154, uint32_t(1)); }); }); ({ const Value t246156[] = {Value(function(w18141, "", 1, {}, 2))}; invoke(t246155, NM(1224), SITE(160972), t246156, uint32_t(1)); }); }); ({ const Value t246158[] = {Value(function(w18142, "", 0, {}, 2))}; invoke(t246157, NM(2311), SITE(160973), t246158, uint32_t(1)); }); });
(void)({ const Value t246159 = listed({TX(2713)}); set(self, NM(6), t246159, SITE(160974)); t246159; });
(void)({ const Value t246160 = Value(object()); set(self, NM(1738), t246160, SITE(160975)); t246160; });
if (!truthy(({ const Value t246161 = global(NM(30), SITE(160976)); ({ const Value t246162[] = {TX(15890)}; invoke(t246161, NM(3756), SITE(160977), t246162, uint32_t(1)); }); }))) {
{
Value s2_95089 = ({ const Value t246163 = global(NM(30), SITE(160978)); ({ const Value t246164[] = {TX(15891)}; invoke(t246163, NM(591), SITE(160979), t246164, uint32_t(1)); }); });
(void)({ const Value t246165 = TX(15890); set(s2_95089, NM(1), t246165, SITE(160980)); t246165; });
(void)({ const Value t246172 = ({ Value t246171 = ({ Value t246170 = ({ Value t246169 = ({ Value t246168 = ({ Value t246167 = ({ Value t246166 = G.CSS7_4933; add(t246166, G.CSS_4700); }); add(t246167, G.CSS2_4748); }); add(t246168, G.CSS3_4823); }); add(t246169, G.CSS4_4854); }); add(t246170, G.CSS5_4879); }); add(t246171, G.CSS6_4893); }); set(s2_95089, NM(2172), t246172, SITE(160981)); t246172; });
(void)({ const Value t246173 = get(global(NM(30), SITE(160982)), NM(515), SITE(160983)); ({ const Value t246174[] = {s2_95089}; invoke(t246173, NM(2208), SITE(160984), t246174, uint32_t(1)); }); });
}
}
(void)({ const Value t246176 = ({ const Value t246175[] = {app_95086}; construct(G.ShopView_4702, t246175, uint32_t(1)); }); set(self, NM(331), t246176, SITE(160985)); t246176; });
(void)({ const Value t246178 = ({ const Value t246177[] = {app_95086, el2_95085, get(get(self, NM(331), SITE(160986)), NM(870), SITE(160987))}; construct(G.FilmView_4751, t246177, uint32_t(3)); }); set(self, NM(484), t246178, SITE(160988)); t246178; });
(void)({ const Value t246181 = ({ const Value t246179[] = {({ Obj* t246180 = object(3); copyInto(t246180, app_95086); t246180->put(NM(1625), G.h3_4931); t246180->put(NM(870), get(get(self, NM(331), SITE(160989)), NM(870), SITE(160990))); Value{t246180}; }), Value(function(w18143, "", 1, {self}, 2))}; construct(G.FirstEvening_4836, t246179, uint32_t(2)); }); set(self, NM(3757), t246181, SITE(160991)); t246181; });
(void)({ const Value t246184 = ({ const Value t246182[] = {({ Obj* t246183 = object(2); copyInto(t246183, app_95086); t246183->put(NM(870), get(get(self, NM(331), SITE(160992)), NM(870), SITE(160993))); Value{t246183}; })}; construct(G.LastWeek_4883, t246182, uint32_t(1)); }); set(self, NM(82), t246184, SITE(160994)); t246184; });
(void)({ const Value t246187 = ({ const Value t246185[] = {({ Obj* t246186 = object(2); copyInto(t246186, app_95086); t246186->put(NM(870), get(get(self, NM(331), SITE(160995)), NM(870), SITE(160996))); Value{t246186}; })}; construct(G.WeekCard_4923, t246185, uint32_t(1)); }); set(self, NM(907), t246187, SITE(160997)); t246187; });
(void)({ const Value t246190 = ({ const Value t246188[] = {({ Obj* t246189 = object(3); copyInto(t246189, app_95086); t246189->put(NM(870), get(get(self, NM(331), SITE(160998)), NM(870), SITE(160999))); t246189->put(NM(2147), Value(function(w18144, "count", 1, {el2_95085}, 2))); Value{t246189}; })}; construct(G.Tin_4861, t246188, uint32_t(1)); }); set(self, NM(3755), t246190, SITE(161000)); t246190; });
(void)({ const Value t246191 = get(el2_95085, NM(43), SITE(161001)); ({ const Value t246192[] = {TX(4245)}; invoke(t246191, NM(432), SITE(161002), t246192, uint32_t(1)); }); });
(void)({ const Value t246193 = el2_95085; ({ const Value t246194[] = {TX(4120), Value(function(w18145, "", 1, {self}, 2))}; invoke(t246193, NM(2215), SITE(161003), t246194, uint32_t(2)); }); });
(void)({ const Value t246195[] = {TX(15892), Value(function(w18146, "", 0, {el2_95085, self}, 2))}; call(global(NM(2215), SITE(161004)), undefined, t246195, uint32_t(2)); });
for (Walk t246196(listed({TX(4418), TX(4420), TX(4421), TX(15893)})); t246196.next();) { Value n3_95094 = t246196.now();
(void)({ const Value t246197 = el2_95085; ({ const Value t246198[] = {n3_95094, Value(function(w18147, "", 1, {n3_95094, app_95086}, 2)), Value(true)}; invoke(t246197, NM(2215), SITE(161005), t246198, uint32_t(3)); }); });
}
return self;
}
// function 155847
Value w18235(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value c2_95271 = c[0]; 
return ({ const Value t247014 = self; ({ const Value t247015[] = {c2_95271}; invoke(t247014, NM(1345), SITE(161897), t247015, uint32_t(1)); }); });
}
// known 155894
Value w18257(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(less(get(get(get(self, NM(81), SITE(162042)), NM(1802), SITE(162043)), NM(1423), SITE(162044)), Value(0.0), 1));
}
// function 156590
Value w18347(const Call& c) { (void)c;     Value e_95480 = c[0]; 
Value x_95481 = get(get(get(e_95480, NM(3299), SITE(162700)), NM(2224), SITE(162701)), NM(0), SITE(162702));
if (equal(x_95481, TX(4349))) {
(void)f5414(TX(178));
}
if (equal(x_95481, TX(13429))) {
{
(void)f5372();
(void)f5391();
}
}
if (equal(x_95481, TX(4492))) {
(void)f5391();
}
if (equal(x_95481, TX(4414))) {
(void)f5414(TX(4414));
}
return undefined;
}
// car 157706
Value w18561(const Call& c) { Globals& G = *now_; (void)c;      
return get(G.S36_4966, NM(78), SITE(163748));
}
// race 157792
Value w18584(const Call& c) { Globals& G = *now_; (void)c;     Value run9_95711 = c[0]; Value o_95712 = c[1]; 
return ({ const Value t248983 = G.runs3_5135; ({ const Value t248984[] = {run9_95711, o_95712}; invoke(t248983, NM(2158), SITE(163801), t248984, uint32_t(2)); }); });
}
// lit 157915
Value w18620(const Call& c) { Globals& G = *now_; (void)c;     Value l_95745 = c[0]; 
if (equal(G.sheet8_5089, TX(4440))) {
(void)({ const Value t249135 = ({ const Value t249133 = G.shEl_5091; ({ const Value t249134[] = {TX(16634)}; invoke(t249133, NM(2234), SITE(163903), t249134, uint32_t(1)); }); }); ({ const Value t249136[] = {Value(function(w18621, "", 1, {l_95745}, 2))}; invoke(t249135, NM(12), SITE(163904), t249136, uint32_t(1)); }); });
}
return undefined;
}
// function 158118
Value w18667(const Call& c) { Globals& G = *now_; (void)c;     Value v_95768 = c[0]; Value ix_95769 = c[1]; Value nr_95770 = c[2]; 
if ((Jmod(num(nr_95770), 2.0) == 0.0)) {
(void)({ const Value t249245 = G.traces_4955; ({ const Value t249246[] = {v_95768, ix_95769, Value(equal(get(G.S36_4966, NM(988), SITE(163989)), TX(2058)))}; invoke(t249245, NM(5), SITE(163990), t249246, uint32_t(3)); }); });
}
Value t_95771 = element(v_95768, get(ix_95769, NM(93), SITE(163991))); Value k_95772 = element(v_95768, get(ix_95769, NM(1739), SITE(163992))); double goal_95773 = (less(get(G.U_107, NM(107), SITE(163993)), Value(1.0), 0) ? 96.56 : 100.0);
if (less(t_95771, get(G.trip2_5165, NM(93), SITE(163994)), 0)) {
(void)({ const double t249247 = 0.0; set(G.trip2_5165, NM(1145), Value(t249247), SITE(163995)); t249247; });
}
if (less(k_95772, Value(1.0), 0)) {
{
(void)({ const double t249248 = 0.0; set(G.trip2_5165, NM(1145), Value(t249248), SITE(163996)); t249248; });
(void)({ const double t249249 = 0.0; set(G.trip2_5165, NM(38), Value(t249249), SITE(163997)); t249249; });
}
} else {
{
if (!truthy(get(G.trip2_5165, NM(1145), SITE(163998)))) {
{
(void)({ const Value t249250 = t_95771; set(G.trip2_5165, NM(1145), t249250, SITE(163999)); t249250; });
(void)({ const Value t249251 = null; set(G.trip2_5165, NM(907), t249251, SITE(164000)); t249251; });
}
}
if ((looseEqual(get(G.trip2_5165, NM(907), SITE(164001)), null) && less(k_95772, Value(goal_95773), 3))) {
(void)({ Value t249257 = G.trip2_5165; ({ const double t249256 = ({ Value t249255 = (less(get(G.trip2_5165, NM(107), SITE(164006)), Value(goal_95773), 0) ? ({ Value t249254 = get(G.trip2_5165, NM(93), SITE(164002)); add(t249254, Value(({ double t249253 = ({ double t249252 = (num(t_95771) - num(get(G.trip2_5165, NM(93), SITE(164003)))); (t249252 * (goal_95773 - num(get(G.trip2_5165, NM(107), SITE(164004))))); }); (t249253 / Jmax(0.001, (num(k_95772) - num(get(G.trip2_5165, NM(107), SITE(164005)))))); }))); }) : t_95771); (num(t249255) - num(get(G.trip2_5165, NM(1145), SITE(164007)))); }); set(t249257, NM(907), Value(t249256), SITE(164008)); t249256; }); });
}
(void)({ Value t249259 = G.trip2_5165; ({ const double t249258 = Jmax(num(get(G.trip2_5165, NM(38), SITE(164009))), num(k_95772)); set(t249259, NM(38), Value(t249258), SITE(164010)); t249258; }); });
}
}
(void)({ const Value t249260 = t_95771; set(G.trip2_5165, NM(93), t249260, SITE(164011)); t249260; });
(void)({ const Value t249261 = k_95772; set(G.trip2_5165, NM(107), t249261, SITE(164012)); t249261; });
return undefined;
}
// function 158637
Value w18684(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t249354 = get(G.S36_4966, NM(2198), SITE(164137)); !truthy(t249354) ? t249354 : ({ const Value t249353 = G.host3_4947; invoke(t249353, NM(1430), SITE(164138), nullptr, uint32_t(0)); }); });
}
void endOf4() {}
extern const Place PLACES4[] = {{(const void*)f16, "tune.js:8 shiftPoints"},
{(const void*)f64, "shadows.js:34 lies"},
{(const void*)w97, "germanykit.js:12 lines"},
{(const void*)w126, "germanykit.js:65 r"},
{(const void*)f128, "form.js:11 line"},
{(const void*)w199, "alpsview.js:14 function"},
{(const void*)f204, "alpsview.js:27 done2"},
{(const void*)w296, "road.js:139 function"},
{(const void*)w376, "road.js:192 function"},
{(const void*)w548, "figure.js:197 ratchet"},
{(const void*)f710, "stationroom.js:83 empty"},
{(const void*)f751, "roadstop.js:51 P14"}, {(const void*)w751, "roadstop.js:51 P14"},
{(const void*)w771, "restplace.js:21 function"},
{(const void*)f772, "restplace.js:22 slab2"}, {(const void*)w772, "restplace.js:22 slab2"},
{(const void*)w947, "stationlocal.js:123 function"},
{(const void*)w961, "stationlocal.js:131 function"},
{(const void*)g999, "stationlocal.js:159 function"}, {(const void*)w999, "stationlocal.js:159 function"},
{(const void*)w1010, "stationlocal.js:161 function"},
{(const void*)g1211, "stationrest.js:61 function"}, {(const void*)w1211, "stationrest.js:61 function"},
{(const void*)g1240, "stationrest.js:73 function"}, {(const void*)w1240, "stationrest.js:73 function"},
{(const void*)g1267, "stationmoonrest.js:31 function"}, {(const void*)w1267, "stationmoonrest.js:31 function"},
{(const void*)w1276, "stationmoonrest.js:35 function"},
{(const void*)w1426, "africabeasts.js:95 function"},
{(const void*)f1587, "carart.js:1391 laced"},
{(const void*)f1744, "roadpaint.js:83 wall4"}, {(const void*)w1744, "roadpaint.js:83 wall4"},
{(const void*)f1795, "clouds.js:193 alone"},
{(const void*)f1878, "roadview.js:212 at11"},
{(const void*)w1954, "roadview.js:405 function"},
{(const void*)w2169, "roadview.js:298 function"},
{(const void*)w2300, "nevadaview.js:312 function"},
{(const void*)f2302, "nevadaview.js:315 boards10"},
{(const void*)f2311, "nevadaland.js:35 to"},
{(const void*)f2355, "nevadaland.js:125 free4"},
{(const void*)w2357, "nevadaland.js:125 function"},
{(const void*)f2478, "africaview.js:87 name"},
{(const void*)f2532, "africamarket.js:64 dark4"},
{(const void*)w2587, "asiaview.js:137 function"},
{(const void*)w2678, "asiaplaces.js:133 function"},
{(const void*)w2727, "africaplaces.js:109 function"},
{(const void*)f2759, "floridaview.js:117 at11"},
{(const void*)w2836, "floridaplaces.js:133 function"},
{(const void*)w2962, "mooncity.js:111 function"},
{(const void*)w2982, "mooncity.js:128 function"},
{(const void*)f3105, "moonsky.js:64 squeeze2"},
{(const void*)f3259, "japankit.js:174 there2"},
{(const void*)w3308, "japantokyo.js:134 function"},
{(const void*)f3359, "japantokyo.js:201 plazaCell"}, {(const void*)w3359, "japantokyo.js:201 plazaCell"},
{(const void*)f3365, "japantokyo.js:208 bed2"},
{(const void*)f3402, "japantowns.js:35 r"},
{(const void*)w3497, "mould.js:16 bezierCurveTo"},
{(const void*)f3518, "gallery.js:15 at11"},
{(const void*)f3596, "form3.js:100 clip2"},
{(const void*)w3631, "form3.js:103 function"},
{(const void*)w3647, "form3.js:114 function"},
{(const void*)f3834, "skin.js:21 fill"},
{(const void*)f3841, "skin.js:24 at11"},
{(const void*)w3870, "solid.js:11 tone"},
{(const void*)f3915, "solid.js:53 uS"},
{(const void*)f3918, "solid.js:55 card2"},
{(const void*)w3936, "solid.js:64 function"},
{(const void*)w3949, "solid.js:70 f3"},
{(const void*)w3959, "solid.js:72 function"},
{(const void*)w4115, "gl.js:234 function"},
{(const void*)f4127, "sides.js:15 V3"},
{(const void*)f4221, "surround.js:10 absorb"},
{(const void*)w4284, "builder.js:119 function"},
{(const void*)w4326, "builder.js:45 begin"},
{(const void*)w4393, "career.js:263 function"},
{(const void*)f4429, "career.js:372 listing"},
{(const void*)f4511, "career.js:716 wearRun"},
{(const void*)f4538, "career.js:801 seasonEnd"},
{(const void*)w4561, "career.js:841 function"},
{(const void*)w4719, "shopunder.js:37 at"},
{(const void*)w4746, "shopollie.js:62 function"},
{(const void*)f4916, "shophome.js:107 extras3"}, {(const void*)w4916, "shophome.js:107 extras3"},
{(const void*)w5033, "shopshed.js:233 function"},
{(const void*)w5072, "shopshed.js:269 view"},
{(const void*)w5077, "shopshed.js:272 function"},
{(const void*)w5269, "shopdeal.js:66 at"},
{(const void*)w5336, "shopbig.js:54 function"},
{(const void*)f5381, "main.js:101 newRun"},
{(const void*)w5438, "game:2 __export"},
{(const void*)w5559, "motion.js:103 lamp"},
{(const void*)w5561, "motion.js:106 fields"},
{(const void*)w5841, "dials2.js:372 back"},
{(const void*)w5925, "dials.js:111 oilT"},
{(const void*)w6078, "dials.js:392 live"},
{(const void*)w6110, "dials.js:457 lit"},
{(const void*)w6130, "trains.js:7 n"},
{(const void*)w6486, "germanysights.js:31 heap"},
{(const void*)w6794, "roadcars.js:81 box"},
{(const void*)w6826, "roadhorn.js:63 do"},
{(const void*)f6866, "roadfast.js:57 hold4"},
{(const void*)w6941, "roadroom.js:34 find"},
{(const void*)w6946, "roadroom.js:48 most"},
{(const void*)w7006, "traffic.js:23 pick"},
{(const void*)w7028, "traffic.js:92 tick"},
{(const void*)w7085, "figure.js:49 under"},
{(const void*)w7117, "figure.js:81 shoulder"},
{(const void*)w7258, "roadside.js:70 function"},
{(const void*)f7333, "stationroom.js:47 inside9"},
{(const void*)w7398, "roadstop.js:177 put"},
{(const void*)w7433, "stationlocal.js:25 function"},
{(const void*)g7493, "stationplays.js:80 function"}, {(const void*)w7493, "stationplays.js:80 function"},
{(const void*)w7543, "stationplays.js:106 function"},
{(const void*)w7563, "stationplays.js:121 function"},
{(const void*)w7671, "stationlife.js:148 function"},
{(const void*)w7674, "stationlife.js:153 pace"},
{(const void*)w7740, "stationlife.js:224 outside"},
{(const void*)w7887, "carforms.js:381 ease4"},
{(const void*)w7932, "carpipes.js:18 function"},
{(const void*)w7961, "carart.js:1318 archOf"},
{(const void*)w7986, "roaddust.js:6 dice3"},
{(const void*)w8004, "roadage.js:45 function"},
{(const void*)w8108, "roadpaint.js:52 soilWet"},
{(const void*)w8245, "wild.js:17 when"},
{(const void*)w8341, "weatherview.js:58 herd"},
{(const void*)w8410, "light.js:51 function"},
{(const void*)w8446, "roadview.js:46 solid"},
{(const void*)f8480, "roadview.js:110 arm3"},
{(const void*)w8601, "alpsvillage.js:32 hex3"},
{(const void*)w8636, "alpsland.js:17 has3"},
{(const void*)w8664, "alpsland.js:61 function"},
{(const void*)w8842, "nevadaview.js:164 function"},
{(const void*)w8904, "nevadaview.js:271 cowboy"},
{(const void*)w8911, "nevadaview.js:276 hitcher"},
{(const void*)w8976, "nevadaland.js:31 ponderosa"},
{(const void*)w9014, "nevadaland.js:147 signName"},
{(const void*)w9062, "nevadathird.js:5 regions6"},
{(const void*)w9291, "nevadalittles.js:100 icecreamvan"},
{(const void*)w9305, "nevadalittles.js:116 aspencarving"},
{(const void*)w9309, "nevadalittles.js:121 logpile"},
{(const void*)w9331, "nevadalittles.js:142 orecarts"},
{(const void*)w9351, "nevadalittles.js:168 cranes"},
{(const void*)w9360, "nevadalittles.js:180 cattletrail"},
{(const void*)w9514, "africahouses.js:6 lamp3"},
{(const void*)w9605, "africalittles.js:74 craft"},
{(const void*)w9612, "africalittles.js:79 weddingtaxi"},
{(const void*)w9617, "africalittles.js:83 function"},
{(const void*)w9627, "africalittles.js:95 nestpole"},
{(const void*)w9655, "africaview.js:29 waterhole"},
{(const void*)w9666, "africaview.js:33 function"},
{(const void*)w9678, "africaview.js:45 function"},
{(const void*)w9708, "africaview.js:72 oldstation"},
{(const void*)w9746, "stalls.js:18 function"},
{(const void*)w9753, "stalls.js:22 function"},
{(const void*)w9756, "stalls.js:23 function"},
{(const void*)w9784, "africamarket.js:23 hens"},
{(const void*)w9832, "asiaview.js:9 near6"},
{(const void*)w9869, "asiaview.js:51 reed2"},
{(const void*)w9889, "asiaview.js:186 plant2"},
{(const void*)w9943, "asiaview.js:300 function"},
{(const void*)w9959, "asiaview.js:325 buffalo"},
{(const void*)w10188, "africaplaces.js:168 function"},
{(const void*)w10256, "africa.js:27 strand"},
{(const void*)w10320, "asiabazaar.js:19 fish"},
{(const void*)w10431, "floridaview.js:13 cars4"},
{(const void*)f10472, "floridaview.js:138 col"},
{(const void*)f10520, "floridaview.js:196 r"},
{(const void*)w10531, "floridaview.js:210 waterslides"},
{(const void*)w10624, "floridaplaces.js:9 doyOf2"},
{(const void*)w10716, "floridaplaces.js:209 function"},
{(const void*)w10735, "floridaplaces.js:224 function"},
{(const void*)w10926, "moonplace.js:24 function"},
{(const void*)w10934, "moonplace.js:33 soundAt"},
{(const void*)w10972, "moonstamp.js:60 sail"},
{(const void*)w10996, "moontown.js:9 function"},
{(const void*)w11030, "moontown.js:54 chess"},
{(const void*)w11067, "moontown.js:96 bikes"},
{(const void*)w11115, "mooncity.js:24 choose"},
{(const void*)w11131, "mooncity.js:123 look"},
{(const void*)w11161, "mooncity.js:242 ground"},
{(const void*)f11227, "moonsights.js:9 r"},
{(const void*)w11318, "dreamview.js:109 function"},
{(const void*)w11458, "japankit.js:121 function"},
{(const void*)w11598, "japanplaces.js:73 function"},
{(const void*)w11651, "japanlittles.js:40 neon"},
{(const void*)w11712, "japanlittles.js:104 buskers"},
{(const void*)w11719, "japanlittles.js:110 drummers"},
{(const void*)w11723, "japanlittles.js:116 fireworks"},
{(const void*)w11880, "stamps.js:50 function"},
{(const void*)f11911, "rails.js:28 sh2"},
{(const void*)w12001, "moon.js:17 function"},
{(const void*)w12304, "form3.js:149 apartX"},
{(const void*)w12355, "loose.js:42 puff"},
{(const void*)w12356, "loose.js:43 flow"},
{(const void*)f12451, "scene.js:99 U2"},
{(const void*)w12588, "sky.js:28 reset"},
{(const void*)w12682, "traffic.js:79 nose"},
{(const void*)w12698, "traffic.js:106 nose"},
{(const void*)w12784, "traffic.js:273 face"},
{(const void*)w12827, "traffic.js:343 tops"},
{(const void*)w13013, "traffic.js:657 first"},
{(const void*)w13014, "traffic.js:657 lid"},
{(const void*)w13016, "traffic.js:658 back"},
{(const void*)w13140, "young.js:22 dress5"},
{(const void*)f13149, "young.js:31 m3"},
{(const void*)w13213, "young.js:609 rear"},
{(const void*)w13280, "street.js:340 front"},
{(const void*)w13310, "icons.js:6 rr"},
{(const void*)w13412, "cars3.js:213 draw"},
{(const void*)w13423, "cars3.js:315 bonnet"},
{(const void*)w13453, "cars2.js:150 function"},
{(const void*)w13469, "cars2.js:271 rear"},
{(const void*)f13570, "hoods.js:93 d"},
{(const void*)w13603, "maker.js:30 tell"},
{(const void*)w13606, "maker.js:31 function"},
{(const void*)w13615, "mirror.js:8 lean3"},
{(const void*)w13652, "herd.js:10 drop"},
{(const void*)w13671, "moonview.js:11 run9"},
{(const void*)f13717, "folk.js:16 P14"},
{(const void*)w13754, "others.js:47 function"},
{(const void*)w13899, "clocks.js:115 on"},
{(const void*)w13951, "clocks.js:276 lcd"},
{(const void*)w14231, "shopthings.js:1 stand"},
{(const void*)w14279, "shopthings.js:68 fires"},
{(const void*)w14353, "shopwrecks.js:8 function"},
{(const void*)w14490, "scene.js:329 settles"},
{(const void*)w14596, "crash.js:32 start"},
{(const void*)w14735, "garage.js:18 chip2"},
{(const void*)f14787, "rival.js:6 m3"},
{(const void*)w14812, "crowd.js:104 stalled"},
{(const void*)w14831, "crowd.js:195 chatter"},
{(const void*)w14874, "crowd.js:264 function"},
{(const void*)w14957, "surroundlife.js:66 function"},
{(const void*)w15165, "surround.js:74 function"},
{(const void*)w15242, "surround.js:155 function"},
{(const void*)w15355, "station.js:37 sounding"},
{(const void*)w15389, "station.js:107 C4"},
{(const void*)w15462, "station.js:232 mix"},
{(const void*)w15667, "roadaid.js:8 clamp23"},
{(const void*)w15706, "tour.js:54 rest3"},
{(const void*)w15709, "tour.js:55 function"},
{(const void*)w15725, "tour.js:89 function"},
{(const void*)w15792, "pad.js:33 function"},
{(const void*)w15831, "career.js:15 sec4"},
{(const void*)w15832, "career.js:15 an"},
{(const void*)w15851, "career.js:107 faultCost"},
{(const void*)w15862, "career.js:175 note"},
{(const void*)w15865, "career.js:179 function"},
{(const void*)w15876, "career.js:197 roadable"},
{(const void*)w15926, "career.js:295 advert"},
{(const void*)w15972, "career.js:448 text"},
{(const void*)w16017, "career.js:461 title"},
{(const void*)w16024, "career.js:462 function"},
{(const void*)w16092, "career.js:547 drove"},
{(const void*)w16102, "career.js:557 function"},
{(const void*)w16227, "career.js:909 function"},
{(const void*)w16283, "career.js:933 function"},
{(const void*)w16295, "career.js:945 market"},
{(const void*)w16332, "careerrun.js:25 race"},
{(const void*)w16397, "shoprudy.js:61 function"},
{(const void*)w16488, "shopmarta.js:45 function"},
{(const void*)w16533, "shopollie.js:1 lift"},
{(const void*)w16555, "shopunder.js:23 function"},
{(const void*)w16668, "shopollie.js:179 function"},
{(const void*)w16743, "shopdrive.js:1 extras"},
{(const void*)w16836, "shophome.js:85 inside8"},
{(const void*)w16862, "shophome.js:97 function"},
{(const void*)w16905, "shophome.js:136 function"},
{(const void*)w16934, "shopshed.js:5 rng6"},
{(const void*)w17045, "shopshed.js:177 function"},
{(const void*)w17081, "shopacts.js:169 function"},
{(const void*)w17161, "shoplife.js:36 function"},
{(const void*)w17209, "shoplife.js:52 function"},
{(const void*)w17232, "shoplife.js:70 function"},
{(const void*)w17358, "shop.js:64 function"},
{(const void*)w17380, "shop.js:92 function"},
{(const void*)w17435, "shopview.js:31 rooms"},
{(const void*)f17459, "shopdeal.js:16 has8"},
{(const void*)w17487, "shopdeal.js:55 function"},
{(const void*)w17540, "shopfilm.js:19 clamp44"},
{(const void*)w17706, "firstevening.js:77 layout"},
{(const void*)w17714, "firstevening.js:94 place"},
{(const void*)f17756, "firstevening.js:173 n0"},
{(const void*)w17771, "firstevening.js:179 function"},
{(const void*)w17826, "tin.js:85 function"},
{(const void*)w17918, "weekcard.js:49 function"},
{(const void*)w17976, "weekcard.js:105 function"},
{(const void*)w18006, "weekcard.js:124 function"},
{(const void*)w18021, "weekcard.js:135 back"},
{(const void*)w18076, "weekcard.js:171 function"},
{(const void*)w18139, "careerview.js:67 constructor"},
{(const void*)w18235, "careerview.js:183 function"},
{(const void*)w18257, "careerview.js:204 known"},
{(const void*)w18347, "main.js:176 function"},
{(const void*)w18561, "main.js:393 car"},
{(const void*)w18584, "main.js:407 race"},
{(const void*)w18620, "main.js:428 lit"},
{(const void*)w18667, "main.js:458 function"},
{(const void*)w18684, "main.js:570 function"},
{(const void*)endOf4, nullptr}};
extern const size_t PLACED4 = sizeof PLACES4 / sizeof(Place);
