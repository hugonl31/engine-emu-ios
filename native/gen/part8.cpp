#include "game.hpp"
// function 8234
Value w89(const Call& c) { (void)c;     Value p_7312 = c[0]; 
return listed({element(p_7312, 0.0), Value((num(element(p_7312, 1.0)) - 0.003))});
}
// art 8312
Value f92(Value K_7362, Value T4_7363, Value o_7364) { Globals& G = *now_; if (missing(o_7364)) o_7364 = Value(object()); 
Box* ox_7382 = box();
Box* P14_7383 = box();
const Value t902 = K_7362; needObject(t902); Value c2_7365 = get(t902, NM(110), SITE(635)); Value css11_7366 = get(t902, NM(198), SITE(636)); Value mixc14_7367 = get(t902, NM(199), SITE(637)); Value L3_7368 = get(t902, NM(154), SITE(638)); bool small10_7369 = !!truthy(get(T4_7363, NM(6), SITE(639))); double m3_7370 = ({ Value t904 = get(T4_7363, NM(200), SITE(640)); (num(t904) * num(({ const Value t903 = get(o_7364, NM(201), SITE(641)); truthy(t903) ? t903 : Value(1.0); }))); }); Value dir_7371 = ({ const Value t905 = get(o_7364, NM(96), SITE(642)); truthy(t905) ? t905 : Value(1.0); }); Value x_7372 = ({ Value t907 = (small10_7369 ? get(T4_7363, NM(0), SITE(643)) : get(T4_7363, NM(90), SITE(644))); add(t907, Value(((num(({ const Value t906 = get(o_7364, NM(202), SITE(645)); truthy(t906) ? t906 : Value(0.0); })) * m3_7370) * num(dir_7371)))); }); double y_7373 = ({ Value t909 = get(T4_7363, NM(33), SITE(646)); (num(t909) - (num(({ const Value t908 = get(o_7364, NM(203), SITE(647)); truthy(t908) ? t908 : Value(0.0); })) * m3_7370)); }); Value ink_7374 = ({ const Value t910 = get(T4_7363, NM(204), SITE(648)); truthy(t910) ? t910 : get(T4_7363, NM(205), SITE(649)); }); Value mat5_7375 = (small10_7369 ? get(T4_7363, NM(143), SITE(650)) : get(T4_7363, NM(206), SITE(651))); Value X_7376 = Value(function(w93, "X", 1, {x_7372, Value(reinterpret_cast<uint64_t>(ox_7382), 0), Value(m3_7370), dir_7371}, 2)); Value Y_7377 = Value(function(w94, "Y", 1, {Value(y_7373), Value(m3_7370)}, 2)); double w0_7378 = ((m3_7370 > 2.5) ? 1.0 : 0.7); bool edge5_7379 = (m3_7370 > 0.5); Value snow2_7380 = ({ const Value t911[] = {K_7362}; call(G.snowOn_281, undefined, t911, uint32_t(1)); }); Value col_7381 = Value(function(w95, "col", 1, {mat5_7375}, 2));
ox_7382->v = Value(0.0);
P14_7383->v = made(SHAPE(17), {Value(m3_7370), X_7376, Y_7377, dir_7371, col_7381, Value(function(w96, "shift", 2, {Value(reinterpret_cast<uint64_t>(ox_7382), 0)}, 0)), ({ const Value t912[] = {listed({Value(112.0), Value(108.0), Value(104.0)})}; call(mat5_7375, undefined, t912, uint32_t(1)); }), snow2_7380, get(T4_7363, NM(108), SITE(652)), c2_7365, Value(function(w97, "path", 1, {c2_7365, X_7376, Y_7377, x_7372, Value(reinterpret_cast<uint64_t>(ox_7382), 0), Value(m3_7370), dir_7371, Value(y_7373)}, 0)), Value(function(w98, "area", 2, {Value(reinterpret_cast<uint64_t>(P14_7383), 0), col_7381, c2_7365, Value(edge5_7379), ink_7374, Value(w0_7378), mat5_7375}, 0)), Value(function(w99, "box", 5, {Value(reinterpret_cast<uint64_t>(P14_7383), 0)}, 0)), Value(function(w100, "lines", 1, {ink_7374, Value(w0_7378), c2_7365, X_7376, Y_7377, col_7381, x_7372, Value(reinterpret_cast<uint64_t>(ox_7382), 0), Value(m3_7370), dir_7371, Value(y_7373), mat5_7375}, 0)), Value(function(w101, "beam", 6, {Value(reinterpret_cast<uint64_t>(P14_7383), 0), Value(m3_7370)}, 0)), Value(function(w102, "disc", 4, {c2_7365, X_7376, Y_7377, Value(m3_7370), col_7381, Value(edge5_7379), ink_7374, Value(w0_7378), x_7372, Value(reinterpret_cast<uint64_t>(ox_7382), 0), dir_7371, Value(y_7373), mat5_7375}, 0)), Value(function(w103, "oval", 5, {c2_7365, X_7376, Y_7377, Value(m3_7370), col_7381, Value(edge5_7379), ink_7374, Value(w0_7378), x_7372, Value(reinterpret_cast<uint64_t>(ox_7382), 0), dir_7371, Value(y_7373), mat5_7375}, 0)), Value(function(w104, "roof", 1, {snow2_7380, mat5_7375}, 2)), Value(function(w105, "dim", 1, {Value(reinterpret_cast<uint64_t>(P14_7383), 0), css11_7366, L3_7368, c2_7365}, 0)), Value(function(w106, "dimBox", 4, {Value(reinterpret_cast<uint64_t>(P14_7383), 0)}, 0)), Value(function(w107, "flood", 1, {L3_7368, Value(reinterpret_cast<uint64_t>(P14_7383), 0), c2_7365, Y_7377, css11_7366, Value(y_7373), Value(m3_7370)}, 0)), Value(function(w108, "gable", 7, {Value(reinterpret_cast<uint64_t>(P14_7383), 0), Value(m3_7370)}, 0)), Value(function(w109, "long", 7, {Value(reinterpret_cast<uint64_t>(P14_7383), 0)}, 0)), Value(function(w110, "panes", 8, {Value(m3_7370), X_7376, dir_7371, Y_7377, c2_7365, css11_7366, mixc14_7367, L3_7368, col_7381, x_7372, Value(reinterpret_cast<uint64_t>(ox_7382), 0), Value(y_7373), mat5_7375}, 0)), Value(function(w111, "tube", 5, {Value(reinterpret_cast<uint64_t>(P14_7383), 0), Value(m3_7370), css11_7366, L3_7368, c2_7365}, 0)), Value(function(w113, "truss", 4, {Value(reinterpret_cast<uint64_t>(P14_7383), 0)}, 0)), Value(function(w115, "lamp", 2, {L3_7368, css11_7366, c2_7365, X_7376, Y_7377, x_7372, Value(reinterpret_cast<uint64_t>(ox_7382), 0), Value(m3_7370), dir_7371, Value(y_7373)}, 0)), Value(function(w116, "lamps", 2, {L3_7368, X_7376, Y_7377, c2_7365, css11_7366, x_7372, Value(reinterpret_cast<uint64_t>(ox_7382), 0), Value(m3_7370), dir_7371, Value(y_7373)}, 0)), Value(function(w118, "shine", 3, {L3_7368, c2_7365, X_7376, Y_7377, Value(m3_7370), css11_7366, x_7372, Value(reinterpret_cast<uint64_t>(ox_7382), 0), dir_7371, Value(y_7373)}, 0)), Value(function(w119, "smoke", 5, {K_7362, mixc14_7367, L3_7368, c2_7365, X_7376, Value(m3_7370), Y_7377, x_7372, Value(reinterpret_cast<uint64_t>(ox_7382), 0), dir_7371, Value(y_7373)}, 0)), Value(function(w120, "tree", 3, {Value(m3_7370), K_7362, c2_7365, X_7376, Y_7377, mat5_7375, col_7381, mixc14_7367, ink_7374, L3_7368, css11_7366, x_7372, Value(reinterpret_cast<uint64_t>(ox_7382), 0), dir_7371, Value(y_7373)}, 0)), Value(function(w122, "text", 4, {Value(m3_7370), c2_7365, K_7362, css11_7366, mixc14_7367, L3_7368, X_7376, Y_7377, x_7372, Value(reinterpret_cast<uint64_t>(ox_7382), 0), dir_7371, Value(y_7373)}, 0))});
return P14_7383->v;
}
Value w92(const Call& c) { (void)c;  return Value(f92(c[0], c[1], c[2])); }
// line 8753
Value f131(Value x_7679, Value y_7680) { Globals& G = *now_; 
if (!G.has_303) {
{
(void)(G.has_303 = true);
(void)(G.ax_305 = x_7679);
(void)(G.ay_306 = y_7680);
(void)({ const Value t1503 = get(G.P_288, NM(147), SITE(996)); ({ const Value t1504[] = {G.c_290, x_7679, y_7680}; invoke(t1503, NM(280), SITE(997), t1504, uint32_t(3)); }); });
return undefined;
}
}
double u_7681 = (num(x_7679) - num(G.ax_305)); double v_7682 = (num(y_7680) - num(G.ay_306)); double d_7683 = ({ double t1507 = ({ double t1505 = u_7681; (t1505 * u_7681); }); (t1507 + ({ double t1506 = v_7682; (t1506 * v_7682); })); });
if (((G.held2_304 && !G.open_314) && ((({ double t1508 = d_7683; (t1508 < G.far_313); }) || (({ double t1511 = ({ double t1509 = G.lx_309; (t1509 * v_7682); }); (t1511 - ({ double t1510 = G.ly_310; (t1510 * u_7681); })); }) < 0.0)) || (({ double t1514 = ({ double t1512 = u_7681; (t1512 * G.hy_312); }); (t1514 - ({ double t1513 = v_7682; (t1513 * G.hx_311); })); }) < 0.0)))) {
{
(void)({ const Value t1515 = get(G.P_288, NM(147), SITE(998)); ({ const Value t1516[] = {G.c_290, G.px_307, G.py_308}; invoke(t1515, NM(280), SITE(999), t1516, uint32_t(3)); }); });
(void)(G.ax_305 = G.px_307);
(void)(G.ay_306 = G.py_308);
(void)(G.held2_304 = false);
(void)(u_7681 = (num(x_7679) - num(G.ax_305)));
(void)(v_7682 = (num(y_7680) - num(G.ay_306)));
(void)(d_7683 = ({ double t1519 = ({ double t1517 = u_7681; (t1517 * u_7681); }); (t1519 + ({ double t1518 = v_7682; (t1518 * v_7682); })); }));
}
}
double e_7684 = ({ double t1521 = G.THIN2_302; (t1521 / ({ Value t1520 = (less(G.kx_298, Value(0.0), 0) ? Value((-num(G.kx_298))) : G.kx_298); Jmax(num(t1520), num((less(G.ky_299, Value(0.0), 0) ? Value((-num(G.ky_299))) : G.ky_299))); })); }); double q2_7685 = (e_7684 / ({ const double t1522 = std::sqrt(d_7683); truthy(t1522) ? t1522 : 1e-9; })); double a2_7686 = ({ double t1523 = u_7681; (t1523 + (q2_7685 * v_7682)); }); double b_7687 = ({ double t1524 = v_7682; (t1524 - (q2_7685 * u_7681)); }); double g_7688 = ({ double t1525 = u_7681; (t1525 - (q2_7685 * v_7682)); }); double h4_7689 = ({ double t1526 = v_7682; (t1526 + (q2_7685 * u_7681)); });
if ((!G.held2_304 || G.open_314)) {
{
(void)(G.held2_304 = true);
(void)(G.open_314 = (d_7683 <= (e_7684 * e_7684)));
(void)(G.lx_309 = a2_7686);
(void)(G.ly_310 = b_7687);
(void)(G.hx_311 = g_7688);
(void)(G.hy_312 = h4_7689);
}
} else {
{
if ((({ double t1527 = (G.lx_309 * b_7687); (t1527 - (G.ly_310 * a2_7686)); }) > 0.0)) {
{
(void)(G.lx_309 = a2_7686);
(void)(G.ly_310 = b_7687);
}
}
if ((({ double t1528 = (g_7688 * G.hy_312); (t1528 - (h4_7689 * G.hx_311)); }) > 0.0)) {
{
(void)(G.hx_311 = g_7688);
(void)(G.hy_312 = h4_7689);
}
}
}
}
(void)(G.far_313 = d_7683);
(void)(G.px_307 = x_7679);
(void)(G.py_308 = y_7680);
return undefined;
}
// function 10390
Value w178(const Call& c) { Globals& G = *now_; (void)c;   const Value type_8144 = c.fn->held_()[0];  Value k_8163 = c[0]; 
return Value(!truthy(({ Value t2388; t2388 = ({ const Value t2389 = element(G.KEPT2_384, type_8144); if (t2389.none()) goto L2387; ({ const Value t2390[] = {k_8163}; invoke(t2389, NM(249), SITE(1584), t2390, uint32_t(1)); }); }); L2387: t2388; })));
}
// modern 10657
Value f192(Value P14_8243, double a2_8244, double w_8245, double h4_8246, double i_8247, Value m3_8248, Value shops_8249) { 
Value q2_8251 = ({ Value t2558 = listed({listed({Value(214.0), Value(206.0), Value(186.0)}), listed({Value(196.0), Value(190.0), Value(176.0)}), listed({Value(208.0), Value(186.0), Value(156.0)}), listed({Value(186.0), Value(192.0), Value(188.0)}), listed({Value(222.0), Value(214.0), Value(200.0)})}); element(t2558, double(i32((num(f193(1.0, i_8247)) * 5.0)) | i32(0.0))); }); double g_8252 = (truthy(shops_8249) ? 3.8 : 1.0); double fl_8253 = Jmax(1.0, std::floor(((h4_8246 - g_8252) / 2.72))); double up6_8254 = (((h4_8246 - g_8252) - 0.3) / fl_8253); double n3_8255 = Jmax(2.0, Jround((w_8245 / 2.6)));
(void)({ const Value t2559 = P14_8243; ({ const Value t2560[] = {Value(a2_8244), Value((-1.0)), Value(w_8245), Value((h4_8246 + 1.0)), q2_8251}; invoke(t2559, NM(212), SITE(1678), t2560, uint32_t(5)); }); });
(void)({ const Value t2561 = P14_8243; ({ const Value t2562[] = {Value((a2_8244 - 0.3)), Value(h4_8246), Value((w_8245 + 0.6)), Value(0.4), listed({Value(148.0), Value(146.0), Value(140.0)})}; invoke(t2561, NM(212), SITE(1679), t2562, uint32_t(5)); }); });
if (less(f193(2.0, i_8247), Value(0.4), 0)) {
(void)({ const Value t2563 = P14_8243; ({ const Value t2564[] = {Value((a2_8244 + (w_8245 * 0.2))), Value((h4_8246 + 0.4)), Value((w_8245 * 0.6)), Value(2.4), listed({Value(190.0), Value(186.0), Value(176.0)})}; invoke(t2563, NM(212), SITE(1680), t2564, uint32_t(5)); }); });
}
if ((less(m3_8248, Value(3.0), 1) && less(f193(3.0, i_8247), Value(0.5), 0))) {
(void)({ const Value t2565 = P14_8243; ({ const Value t2566[] = {Value((a2_8244 + (w_8245 * 0.42))), Value(g_8252), Value((w_8245 * 0.16)), Value((h4_8246 - g_8252)), ({ const Value t2567 = q2_8251; ({ const Value t2568[] = {Value(function(w194, "", 1, {}, 2))}; invoke(t2567, NM(41), SITE(1681), t2568, uint32_t(1)); }); }), Value(false)}; invoke(t2565, NM(212), SITE(1682), t2566, uint32_t(6)); }); });
}
(void)({ const Value t2569 = P14_8243; ({ const Value t2570[] = {Value((a2_8244 + 0.7)), Value((g_8252 + 0.7)), Value(n3_8255), Value(fl_8253), Value(((w_8245 - 1.0) / n3_8255)), Value(up6_8254), Value(1.5), Value(1.5), Value(((i_8247 * 3.0) + 5.0)), (less(m3_8248, Value(3.0), 1) ? made(SHAPE(27), {listed({Value(232.0), Value(230.0), Value(222.0)})}) : Value(object()))}; invoke(t2569, NM(222), SITE(1683), t2570, uint32_t(10)); }); });
if ((less(m3_8248, Value(3.0), 1) && less(f193(4.0, i_8247), Value(0.45), 0))) {
{ double f3_8258 = 0.0;
for (; (f3_8258 < fl_8253); (f3_8258 = (f3_8258 + 1.0))) {
(void)({ const Value t2572 = P14_8243; ({ const Value t2573[] = {Value((a2_8244 + 0.4)), Value(((g_8252 + 0.35) + (f3_8258 * up6_8254))), Value((((w_8245 - 1.0) / n3_8255) + 2.1)), Value(0.95), ({ Value t2574 = listed({listed({Value(120.0), Value(150.0), Value(160.0)}), listed({Value(196.0), Value(120.0), Value(90.0)}), listed({Value(206.0), Value(178.0), Value(96.0)})}); element(t2574, double(i32((num(f193(5.0, i_8247)) * 3.0)) | i32(0.0))); })}; invoke(t2572, NM(212), SITE(1684), t2573, uint32_t(5)); }); });
} }
}
return undefined;
}
// next3 16907
Value f338(Value c2_9270, Box* journeys9_8861, Box* JOURNEYS_8855, Box* seed2_8851) { 
return (({ Value t4775 = add(get(c2_9270, NM(92), SITE(3028)), Value(1.0)); less(t4775, lengthOf(f331(get(c2_9270, NM(333), SITE(3029)), journeys9_8861, JOURNEYS_8855, seed2_8851), SITE(3030)), 0); }) ? ({ Value t4774 = f331(get(c2_9270, NM(333), SITE(3025)), journeys9_8861, JOURNEYS_8855, seed2_8851); element(t4774, add(get(c2_9270, NM(92), SITE(3026)), Value(1.0))); }) : element(f331(add(get(c2_9270, NM(333), SITE(3027)), Value(1.0)), journeys9_8861, JOURNEYS_8855, seed2_8851), 0.0));
}
// grinder 23075
Value w570(const Call& c) { (void)c;   const Value bone2_10394 = c.fn->held_()[0]; const Value x_10400 = c.fn->held_()[1]; const Value y_10401 = c.fn->held_()[2]; const Value tint4_10392 = c.fn->held_()[3]; const Value disc_10396 = c.fn->held_()[4]; const Value line8_10393 = c.fn->held_()[5]; const Value c2_10389 = c.fn->held_()[6]; const Value w_10390 = c.fn->held_()[7];   
(void)({ const Value t7566[] = {listed({listed({Value((num(x_10400) - 0.09)), add(y_10401, Value(0.005))}), listed({add(x_10400, Value(0.12)), Value((num(y_10401) - 0.012))})}), Value(0.062), ({ const Value t7567[] = {TX(386)}; call(tint4_10392, undefined, t7567, uint32_t(1)); })}; call(bone2_10394, undefined, t7566, uint32_t(3)); });
(void)({ Value t7569 = listed({listed({add(x_10400, Value(0.05)), add(y_10401, Value(0.03))}), listed({add(x_10400, Value(0.06)), add(y_10401, Value(0.1))})}); f516(t7569, 0.026, ({ const Value t7568[] = {TX(65)}; call(tint4_10392, undefined, t7568, uint32_t(1)); }), line8_10393, c2_10389, w_10390); });
(void)({ const Value t7570[] = {add(x_10400, Value(0.135)), Value((num(y_10401) - 0.022)), Value(0.034), ({ const Value t7571[] = {TX(387)}; call(tint4_10392, undefined, t7571, uint32_t(1)); })}; call(disc_10396, undefined, t7570, uint32_t(4)); });
(void)({ Value t7573 = listed({listed({add(x_10400, Value(0.085)), Value((num(y_10401) - 0.056))}), listed({add(x_10400, Value(0.2)), Value((num(y_10401) - 0.062))})}); f516(t7573, 0.014, ({ const Value t7572[] = {TX(388)}; call(tint4_10392, undefined, t7572, uint32_t(1)); }), line8_10393, c2_10389, w_10390); });
(void)({ Value t7575 = listed({listed({Value((num(x_10400) - 0.09)), y_10401}), listed({Value((num(x_10400) - 0.2)), Value((num(y_10401) - 0.12))}), listed({Value((num(x_10400) - 0.3)), Value((num(y_10401) - 0.4))})}); f516(t7575, 0.012, ({ const Value t7574[] = {TX(389)}; call(tint4_10392, undefined, t7574, uint32_t(1)); }), line8_10393, c2_10389, w_10390); });
return undefined;
}
// fiddle 23123
Value w582(const Call& c) { (void)c;   const Value S37_10397 = c.fn->held_()[0]; const Value L3_10388 = c.fn->held_()[1]; const Value tint4_10392 = c.fn->held_()[2]; const Value disc_10396 = c.fn->held_()[3]; const Value x_10400 = c.fn->held_()[4]; const Value y_10401 = c.fn->held_()[5]; const Value line8_10393 = c.fn->held_()[6]; const Value c2_10389 = c.fn->held_()[7]; const Value w_10390 = c.fn->held_()[8];   
Value a2_10450 = listed({add(element(S37_10397, 0.0), Value(0.1)), add(element(S37_10397, 1.0), Value(0.07))});
(void)({ Value t7637 = listed({a2_10450, listed({add(element(L3_10388, 0.0), Value(0.1)), add(element(L3_10388, 1.0), Value(0.02))})}); f516(t7637, 0.03, ({ const Value t7636[] = {TX(401)}; call(tint4_10392, undefined, t7636, uint32_t(1)); }), line8_10393, c2_10389, w_10390); });
(void)({ const Value t7638[] = {add(element(a2_10450, 0.0), Value(0.06)), element(a2_10450, 1.0), Value(0.08), ({ const Value t7639[] = {TX(404)}; call(tint4_10392, undefined, t7639, uint32_t(1)); })}; call(disc_10396, undefined, t7638, uint32_t(4)); });
(void)({ const Value t7640[] = {add(element(a2_10450, 0.0), Value(0.17)), Value((num(element(a2_10450, 1.0)) - 0.005)), Value(0.065), ({ const Value t7641[] = {TX(404)}; call(tint4_10392, undefined, t7641, uint32_t(1)); })}; call(disc_10396, undefined, t7640, uint32_t(4)); });
(void)({ Value t7643 = listed({listed({Value((num(x_10400) - 0.1)), Value((num(y_10401) - 0.3))}), listed({add(x_10400, Value(0.08)), add(y_10401, Value(0.3))})}); f516(t7643, 0.014, ({ const Value t7642[] = {TX(405)}; call(tint4_10392, undefined, t7642, uint32_t(1)); }), line8_10393, c2_10389, w_10390); });
return undefined;
}
// headload 23218
Value w606(const Call& c) { (void)c;   const Value area5_10395 = c.fn->held_()[0]; const Value S37_10397 = c.fn->held_()[1]; const Value tint4_10392 = c.fn->held_()[2]; const Value disc_10396 = c.fn->held_()[3];   
(void)({ const Value t7757[] = {listed({listed({Value((num(element(S37_10397, 0.0)) - 0.26)), add(element(S37_10397, 1.0), Value(0.34))}), listed({add(element(S37_10397, 0.0), Value(0.32)), add(element(S37_10397, 1.0), Value(0.34))}), listed({add(element(S37_10397, 0.0), Value(0.24)), add(element(S37_10397, 1.0), Value(0.52))}), listed({Value((num(element(S37_10397, 0.0)) - 0.18)), add(element(S37_10397, 1.0), Value(0.52))})}), ({ const Value t7758[] = {TX(427)}; call(tint4_10392, undefined, t7758, uint32_t(1)); })}; call(area5_10395, undefined, t7757, uint32_t(2)); });
{ double i_10454 = 0.0;
for (; (i_10454 < 4.0); (i_10454 = (i_10454 + 1.0))) {
(void)({ const Value t7760[] = {Value(({ double t7761 = (num(element(S37_10397, 0.0)) - 0.15); (t7761 + (i_10454 * 0.12)); })), add(element(S37_10397, 1.0), Value(0.55)), Value(0.07), ({ const Value t7762[] = {({ Value t7763 = listed({TX(338), TX(428), TX(420), TX(338)}); element(t7763, i_10454); })}; call(tint4_10392, undefined, t7762, uint32_t(1)); }), Value(false)}; call(disc_10396, undefined, t7760, uint32_t(5)); });
} }
return undefined;
}
// at14 23655
Value f620(double t_10644, Value l_10637) { 
double u_10645 = (1.0 - t_10644);
if (equal(lengthOf(l_10637, SITE(5408)), Value(3.0))) {
return listed({Value(({ double t8364 = ({ double t8363 = ((u_10645 * u_10645) * num(element(element(l_10637, 0.0), 0.0))); (t8363 + (((2.0 * u_10645) * t_10644) * num(element(element(l_10637, 1.0), 0.0)))); }); (t8364 + ((t_10644 * t_10644) * num(element(element(l_10637, 2.0), 0.0)))); })), Value(({ double t8366 = ({ double t8365 = ((u_10645 * u_10645) * num(element(element(l_10637, 0.0), 1.0))); (t8365 + (((2.0 * u_10645) * t_10644) * num(element(element(l_10637, 1.0), 1.0)))); }); (t8366 + ((t_10644 * t_10644) * num(element(element(l_10637, 2.0), 1.0)))); }))});
}
return listed({Value(({ double t8369 = ({ double t8368 = ({ double t8367 = (((u_10645 * u_10645) * u_10645) * num(element(element(l_10637, 0.0), 0.0))); (t8367 + ((((3.0 * u_10645) * u_10645) * t_10644) * num(element(element(l_10637, 1.0), 0.0)))); }); (t8368 + ((((3.0 * u_10645) * t_10644) * t_10644) * num(element(element(l_10637, 2.0), 0.0)))); }); (t8369 + (((t_10644 * t_10644) * t_10644) * num(element(element(l_10637, 3.0), 0.0)))); })), Value(({ double t8372 = ({ double t8371 = ({ double t8370 = (((u_10645 * u_10645) * u_10645) * num(element(element(l_10637, 0.0), 1.0))); (t8370 + ((((3.0 * u_10645) * u_10645) * t_10644) * num(element(element(l_10637, 1.0), 1.0)))); }); (t8371 + ((((3.0 * u_10645) * t_10644) * t_10644) * num(element(element(l_10637, 2.0), 1.0)))); }); (t8372 + (((t_10644 * t_10644) * t_10644) * num(element(element(l_10637, 3.0), 1.0)))); }))});
}
// natural 26274
Value f699(Value o_11378, Value dry6_11379) { Globals& G = *now_; 
Value r_11380 = ({ const Value t11339[] = {element(o_11378, 0.0)}; call(G.lin_827, undefined, t11339, uint32_t(1)); }); Value g_11381 = ({ const Value t11340[] = {element(o_11378, 1.0)}; call(G.lin_827, undefined, t11340, uint32_t(1)); }); Value b_11382 = ({ const Value t11341[] = {element(o_11378, 2.0)}; call(G.lin_827, undefined, t11341, uint32_t(1)); }); double l_11383 = Jcbrt(({ double t11343 = ({ double t11342 = (0.4122214708 * num(r_11380)); (t11342 + (0.5363325363 * num(g_11381))); }); (t11343 + (0.0514459929 * num(b_11382))); })); double m3_11384 = Jcbrt(({ double t11345 = ({ double t11344 = (0.2119034982 * num(r_11380)); (t11344 + (0.6806995451 * num(g_11381))); }); (t11345 + (0.1073969566 * num(b_11382))); })); double s2_11385 = Jcbrt(({ double t11347 = ({ double t11346 = (0.0883024619 * num(r_11380)); (t11346 + (0.2817188376 * num(g_11381))); }); (t11347 + (0.6299787005 * num(b_11382))); }));
double L3_11386 = (((0.2104542553 * l_11383) + (0.793617785 * m3_11384)) - (0.0040720468 * s2_11385)); double A3_11387 = (((1.9779984951 * l_11383) - (2.428592205 * m3_11384)) + (0.4505937099 * s2_11385)); double B12_11388 = (((0.0259040371 * l_11383) + (0.7827717662 * m3_11384)) - (0.808675766 * s2_11385)); double C5_11389 = Jhypot(A3_11387, B12_11388);
if (((L3_11386 < 0.05) || (C5_11389 < 0.004))) {
return o_11378;
}
double h4_11390 = (std::atan2(B12_11388, A3_11387) / G.DEG_831);
if ((h4_11390 < 0.0)) {
(void)(h4_11390 = (h4_11390 + 360.0));
}
double green4_11391 = ({ Value t11350 = ({ const Value t11348[] = {Value(h4_11390), Value(102.0), Value(112.0)}; call(G.step_829, undefined, t11348, uint32_t(3)); }); (num(t11350) * (1.0 - num(({ const Value t11349[] = {Value(h4_11390), Value(152.0), Value(170.0)}; call(G.step_829, undefined, t11349, uint32_t(3)); })))); }); double wan_11392 = (truthy(dry6_11379) ? ({ Value t11353 = ({ const Value t11351[] = {Value(h4_11390), Value(66.0), Value(78.0)}; call(G.step_829, undefined, t11351, uint32_t(3)); }); (num(t11353) * (1.0 - num(({ const Value t11352[] = {Value(h4_11390), Value(102.0), Value(112.0)}; call(G.step_829, undefined, t11352, uint32_t(3)); })))); }) : 0.0);
if (((green4_11391 + wan_11392) < 0.002)) {
return o_11378;
}
double q2_11393 = (C5_11389 / L3_11386); double q22_11394 = ({ double t11356 = (q2_11393 + ((num(({ const Value t11354[] = {Value(q2_11393), Value(0.095), Value(0.42)}; call(G.knee_830, undefined, t11354, uint32_t(3)); })) - q2_11393) * green4_11391)); (t11356 + ((num(({ const Value t11355[] = {Value(q2_11393), Value(0.075), Value(0.45)}; call(G.knee_830, undefined, t11355, uint32_t(3)); })) - q2_11393) * wan_11392)); }); double h22_11395 = ((h4_11390 > 124.0) ? ({ double t11358 = h4_11390; (t11358 + (({ double t11357 = (124.0 + ((h4_11390 - 124.0) * 0.35)); (t11357 - h4_11390); }) * green4_11391)); }) : h4_11390); double a2_11396 = ((q22_11394 * L3_11386) * std::cos((h22_11395 * G.DEG_831))); double e_11397 = ((q22_11394 * L3_11386) * std::sin((h22_11395 * G.DEG_831)));
double l1_11398 = Jpow(((L3_11386 + (0.3963377774 * a2_11396)) + (0.2158037573 * e_11397)), 3.0); double m1_11399 = Jpow(((L3_11386 - (0.1055613458 * a2_11396)) - (0.0638541728 * e_11397)), 3.0); double s1_11400 = Jpow(((L3_11386 - (0.0894841775 * a2_11396)) - (1.291485548 * e_11397)), 3.0);
return listed({({ const Value t11359[] = {Value((((4.0767416621 * l1_11398) - (3.3077115913 * m1_11399)) + (0.2309699292 * s1_11400)))}; call(G.out2_828, undefined, t11359, uint32_t(1)); }), ({ const Value t11360[] = {Value(((((-1.2684380046) * l1_11398) + (2.6097574011 * m1_11399)) - (0.3413193965 * s1_11400)))}; call(G.out2_828, undefined, t11360, uint32_t(1)); }), ({ const Value t11361[] = {Value(((((-0.0041960863) * l1_11398) - (0.7034186147 * m1_11399)) + (1.707614701 * s1_11400)))}; call(G.out2_828, undefined, t11361, uint32_t(1)); })});
}
// drawRoom 27095
Value w725(const Call& c) { Globals& G = *now_; (void)c;     Value K_11557 = c[0]; Value B12_11558 = c[1]; Value T4_11559 = c[2]; Value R3_11560 = c[3]; const Value t11678 = c[4]; needObject(t11678); Value t11679 = get(t11678, NM(86), SITE(7499)); if (t11679.undef()) t11679 = Value(1.0); Value seed2_11561 = t11679; Value t11680 = get(t11678, NM(770), SITE(7500)); if (t11680.undef()) t11680 = null; Value live3_11562 = t11680; Value t11681 = get(t11678, NM(111), SITE(7501)); if (t11681.undef()) t11681 = Value(array()); Value people9_11563 = t11681; Value box10_11564 = get(t11678, NM(212), SITE(7502)); 
const Value t11682 = K_11557; needObject(t11682); Value c2_11565 = get(t11682, NM(110), SITE(7503)); Value css11_11566 = get(t11682, NM(198), SITE(7504)); Value mixc14_11567 = get(t11682, NM(199), SITE(7505)); Value L3_11568 = get(t11682, NM(154), SITE(7506)); Value p_11569 = f718(R3_11560, seed2_11561); Value land_11570 = get(get(get(K_11557, NM(101), SITE(7507)), NM(63), SITE(7508)), NM(1), SITE(7509)); Value n3_11571 = ({ const Value t11683[] = {get(L3_11568, NM(189), SITE(7510)), ({ const Value t11684 = get(R3_11560, NM(190), SITE(7511)); truthy(t11684) ? t11684 : Value(0.0); })}; call(G.max6_904, undefined, t11683, uint32_t(2)); }); Value q2_11572 = ({ const Value t11685[] = {get(B12_11558, NM(200), SITE(7512)), Value(9.0), Value(13.5)}; call(G.ease3_911, undefined, t11685, uint32_t(3)); }); Value W8_11573 = get(R3_11560, NM(239), SITE(7513)); const Value t11686 = listOf(get(R3_11560, NM(841), SITE(7514))); Value dx_11574 = element(t11686, 0.0); Value dw_11575 = element(t11686, 1.0); Value dh_11576 = element(t11686, 2.0); Value t11687 = element(t11686, 3.0); if (t11687.undef()) t11687 = TX(634); Value kind3_11577 = t11687; Value G15_11578 = ({ const Value t11688 = element(G.GOODS_915, land_11570); truthy(t11688) ? t11688 : get(G.GOODS_915, NM(516), SITE(7515)); }); Value r_11579 = Value(function(w726, "r", 0, {seed2_11561}, 2)); Value al_11580 = get(c2_11565, NM(163), SITE(7516));
Value I2_11581 = Value(function(w727, "I2", 1, {T4_11559, n3_11571}, 2)); Value wall4_11583 = ({ const Value t11689 = get(R3_11560, NM(317), SITE(7517)); truthy(t11689) ? t11689 : listed({Value(206.0), Value(196.0), Value(172.0)}); }); Value wood4_11584 = ({ const Value t11690 = get(R3_11560, NM(596), SITE(7518)); truthy(t11690) ? t11690 : listed({Value(128.0), Value(98.0), Value(70.0)}); });
if (less(n3_11571, Value(0.03), 1)) {
{
Value S37_11593 = ({ const Value t11691[] = {Value(22.6)}; call(box10_11564, undefined, t11691, uint32_t(1)); });
for (Walk t11692(({ Arr* t11694 = array(2); spread(t11694, W8_11573); t11694->push(listed({dx_11574, Value(0.0), dw_11575})); Value{t11694}; })); t11692.next();) { const Value t11693 = listOf(t11692.now()); Value x_11594 = element(t11693, 0.0); Value w_11595 = element(t11693, 2.0);
{
Value g_11596 = ({ const Value t11695 = c2_11565; ({ const Value t11696[] = {Value(0.0), ({ const Value t11697 = B12_11558; ({ const Value t11698[] = {Value(0.0), x_11594}; invoke(t11697, NM(207), SITE(7519), t11698, uint32_t(2)); }); }), Value(0.0), ({ const Value t11699 = S37_11593; ({ const Value t11700[] = {Value(0.0), x_11594}; invoke(t11699, NM(207), SITE(7520), t11700, uint32_t(2)); }); })}; invoke(t11695, NM(233), SITE(7521), t11696, uint32_t(4)); }); });
(void)({ const Value t11701 = g_11596; ({ const Value t11702[] = {Value(0.0), glue({TX(635), Value((0.42 * num(n3_11571))), TX(76)})}; invoke(t11701, NM(234), SITE(7522), t11702, uint32_t(2)); }); });
(void)({ const Value t11703 = g_11596; ({ const Value t11704[] = {Value(1.0), TX(636)}; invoke(t11703, NM(234), SITE(7523), t11704, uint32_t(2)); }); });
(void)({ const Value t11705 = g_11596; set(c2_11565, NM(49), t11705, SITE(7524)); t11705; });
(void)({ const Value t11706 = c2_11565; invoke(t11706, NM(141), SITE(7525), nullptr, uint32_t(0)); });
(void)({ const Value t11707 = c2_11565; ({ const Value t11708[] = {({ const Value t11709 = B12_11558; ({ const Value t11710[] = {x_11594}; invoke(t11709, NM(90), SITE(7526), t11710, uint32_t(1)); }); }), ({ const Value t11711 = B12_11558; ({ const Value t11712[] = {Value(0.0), x_11594}; invoke(t11711, NM(207), SITE(7527), t11712, uint32_t(2)); }); })}; invoke(t11707, NM(148), SITE(7528), t11708, uint32_t(2)); }); });
(void)({ const Value t11713 = c2_11565; ({ const Value t11714[] = {({ const Value t11715 = B12_11558; ({ const Value t11716[] = {add(x_11594, w_11595)}; invoke(t11715, NM(90), SITE(7529), t11716, uint32_t(1)); }); }), ({ const Value t11717 = B12_11558; ({ const Value t11718[] = {Value(0.0), add(x_11594, w_11595)}; invoke(t11717, NM(207), SITE(7530), t11718, uint32_t(2)); }); })}; invoke(t11713, NM(147), SITE(7531), t11714, uint32_t(2)); }); });
(void)({ const Value t11719 = c2_11565; ({ const Value t11720[] = {({ const Value t11721 = S37_11593; ({ const Value t11722[] = {add(add(x_11594, w_11595), Value(0.5))}; invoke(t11721, NM(90), SITE(7532), t11722, uint32_t(1)); }); }), ({ const Value t11723 = S37_11593; ({ const Value t11724[] = {Value(0.0), add(x_11594, w_11595)}; invoke(t11723, NM(207), SITE(7533), t11724, uint32_t(2)); }); })}; invoke(t11719, NM(147), SITE(7534), t11720, uint32_t(2)); }); });
(void)({ const Value t11725 = c2_11565; ({ const Value t11726[] = {({ const Value t11727 = S37_11593; ({ const Value t11728[] = {Value((num(x_11594) - 0.5))}; invoke(t11727, NM(90), SITE(7535), t11728, uint32_t(1)); }); }), ({ const Value t11729 = S37_11593; ({ const Value t11730[] = {Value(0.0), x_11594}; invoke(t11729, NM(207), SITE(7536), t11730, uint32_t(2)); }); })}; invoke(t11725, NM(147), SITE(7537), t11726, uint32_t(2)); }); });
(void)({ const Value t11731 = c2_11565; invoke(t11731, NM(143), SITE(7538), nullptr, uint32_t(0)); });
}
}
}
}
for (Walk t11732(({ Arr* t11734 = array(2); spread(t11734, W8_11573); t11734->push(listed({dx_11574, Value(0.0), dw_11575, dh_11576})); Value{t11734}; })); t11732.next();) { const Value t11733 = listOf(t11732.now()); Value x_11597 = element(t11733, 0.0); Value y_11598 = element(t11733, 1.0); Value w_11599 = element(t11733, 2.0); Value h4_11600 = element(t11733, 3.0);
{
(void)({ const Value t11735 = B12_11558; ({ const Value t11736[] = {x_11597, y_11598, w_11599, h4_11600, ({ const Value t11737 = T4_11559; ({ const Value t11738[] = {listed({Value(54.0), Value(66.0), Value(74.0)})}; invoke(t11737, NM(614), SITE(7539), t11738, uint32_t(1)); }); }), Value(false)}; invoke(t11735, NM(235), SITE(7540), t11736, uint32_t(6)); }); });
(void)({ const Value t11739 = B12_11558; ({ const Value t11740[] = {x_11597, y_11598, w_11599, h4_11600, ({ const Value t11741 = T4_11559; ({ const Value t11742[] = {Value(0.95)}; invoke(t11741, NM(288), SITE(7541), t11742, uint32_t(1)); }); }), Value(false)}; invoke(t11739, NM(235), SITE(7542), t11740, uint32_t(6)); }); });
}
}
if (less(q2_11572, Value(0.01), 1)) {
{
(void)({ const Value t11743 = c2_11565; invoke(t11743, NM(54), SITE(7543), nullptr, uint32_t(0)); });
(void)({ const Value t11744 = c2_11565; invoke(t11744, NM(141), SITE(7544), nullptr, uint32_t(0)); });
for (Walk t11745(({ Arr* t11747 = array(2); spread(t11747, W8_11573); t11747->push(listed({dx_11574, Value(0.0), dw_11575, dh_11576})); Value{t11747}; })); t11745.next();) { const Value t11746 = listOf(t11745.now()); Value x_11617 = element(t11746, 0.0); Value y_11618 = element(t11746, 1.0); Value w_11619 = element(t11746, 2.0); Value h4_11620 = element(t11746, 3.0);
(void)({ const Value t11748 = c2_11565; ({ const Value t11749[] = {({ const Value t11750 = B12_11558; ({ const Value t11751[] = {x_11617}; invoke(t11750, NM(90), SITE(7545), t11751, uint32_t(1)); }); }), ({ const Value t11752 = B12_11558; ({ const Value t11753[] = {add(y_11618, h4_11620), x_11617}; invoke(t11752, NM(207), SITE(7546), t11753, uint32_t(2)); }); }), Value((num(w_11619) * num(get(B12_11558, NM(200), SITE(7547))))), Value((num(h4_11620) * num(get(B12_11558, NM(200), SITE(7548)))))}; invoke(t11748, NM(235), SITE(7549), t11749, uint32_t(4)); }); });
}
(void)({ const Value t11754 = c2_11565; invoke(t11754, NM(262), SITE(7550), nullptr, uint32_t(0)); });
(void)({ const double t11755 = (num(al_11580) * num(q2_11572)); set(c2_11565, NM(163), Value(t11755), SITE(7551)); t11755; });
Value Z6_11601 = ({ const Value t11756[] = {get(G.IN_912, NM(317), SITE(7552))}; call(box10_11564, undefined, t11756, uint32_t(1)); }); Value S37_11602 = ({ const Value t11757[] = {Value((num(get(G.IN_912, NM(317), SITE(7553))) - 0.25))}; call(box10_11564, undefined, t11757, uint32_t(1)); }); Value H6_11603 = get(R3_11560, NM(167), SITE(7554)); Value a2_11604 = get(R3_11560, NM(75), SITE(7555)); Value b_11605 = get(R3_11560, NM(76), SITE(7556));
(void)({ Value t11758 = listed({listed({Z6_11601, a2_11604, Value(0.0)}), listed({Z6_11601, b_11605, Value(0.0)}), listed({Z6_11601, b_11605, H6_11603}), listed({Z6_11601, a2_11604, H6_11603})}); f730(t11758, f729(wall4_11583, undefined, css11_11566, I2_11581, T4_11559, n3_11571), c2_11565); });
(void)({ Value t11760 = listed({listed({B12_11558, a2_11604, Value(0.0)}), listed({B12_11558, b_11605, Value(0.0)}), listed({Z6_11601, b_11605, Value(0.0)}), listed({Z6_11601, a2_11604, Value(0.0)})}); f730(t11760, f729(({ const Value t11759 = get(R3_11560, NM(402), SITE(7557)); truthy(t11759) ? t11759 : listed({Value(150.0), Value(144.0), Value(132.0)}); }), undefined, css11_11566, I2_11581, T4_11559, n3_11571), c2_11565); });
(void)({ Value t11763 = listed({listed({B12_11558, a2_11604, H6_11603}), listed({B12_11558, b_11605, H6_11603}), listed({Z6_11601, b_11605, H6_11603}), listed({Z6_11601, a2_11604, H6_11603})}); f730(t11763, f729(({ const Value t11761 = wall4_11583; ({ const Value t11762[] = {Value(function(w732, "", 1, {}, 2))}; invoke(t11761, NM(41), SITE(7558), t11762, uint32_t(1)); }); }), undefined, css11_11566, I2_11581, T4_11559, n3_11571), c2_11565); });
(void)({ Value t11766 = listed({listed({B12_11558, a2_11604, Value(0.0)}), listed({Z6_11601, a2_11604, Value(0.0)}), listed({Z6_11601, a2_11604, H6_11603}), listed({B12_11558, a2_11604, H6_11603})}); f730(t11766, f729(({ const Value t11764 = wall4_11583; ({ const Value t11765[] = {Value(function(w733, "", 1, {}, 2))}; invoke(t11764, NM(41), SITE(7559), t11765, uint32_t(1)); }); }), undefined, css11_11566, I2_11581, T4_11559, n3_11571), c2_11565); });
(void)({ Value t11769 = listed({listed({B12_11558, b_11605, Value(0.0)}), listed({Z6_11601, b_11605, Value(0.0)}), listed({Z6_11601, b_11605, H6_11603}), listed({B12_11558, b_11605, H6_11603})}); f730(t11769, f729(({ const Value t11767 = wall4_11583; ({ const Value t11768[] = {Value(function(w734, "", 1, {}, 2))}; invoke(t11767, NM(41), SITE(7560), t11768, uint32_t(1)); }); }), undefined, css11_11566, I2_11581, T4_11559, n3_11571), c2_11565); });
if (equal(get(R3_11560, NM(847), SITE(7561)), TX(637))) {
(void)({ const Value t11770 = Z6_11601; ({ const Value t11771[] = {({ const Value t11772 = global(NM(136), SITE(7562)); ({ const Value t11773[] = {made(SHAPE(10), {Value(std::floor(((num(b_11605) - num(a2_11604)) / 1.4)))}), Value(function(w735, "", 2, {a2_11604, H6_11603}, 2))}; invoke(t11772, NM(80), SITE(7563), t11773, uint32_t(2)); }); }), Value(0.8), Value(0.3)}; invoke(t11770, NM(213), SITE(7564), t11771, uint32_t(3)); }); });
} else {
if (equal(get(R3_11560, NM(847), SITE(7565)), TX(80))) {
{
{ Value x_11632 = a2_11604; Box* e_11633 = box(Value(0.0));
for (bool t11774 = false;; t11774 = true) { if (t11774) { e_11633 = box(e_11633->v); (void)(x_11632 = add(x_11632, Value(0.8)));
(e_11633->v = Value((num(e_11633->v) + 1.0)));
 } if (!less(x_11632, b_11605, 0)) break;
(void)({ const Value t11775 = Z6_11601; ({ const Value t11776[] = {x_11632, Value(0.0), Value(0.78), H6_11603, f729(({ const Value t11777 = wall4_11583; ({ const Value t11778[] = {Value(function(w736, "", 1, {r_11579, Value(reinterpret_cast<uint64_t>(e_11633), 0)}, 2))}; invoke(t11777, NM(41), SITE(7566), t11778, uint32_t(1)); }); }), undefined, css11_11566, I2_11581, T4_11559, n3_11571), Value(false)}; invoke(t11775, NM(235), SITE(7567), t11776, uint32_t(6)); }); });
} }
}
} else {
if (equal(get(R3_11560, NM(847), SITE(7568)), TX(20))) {
{ double e_11635 = 0.0;
for (; (e_11635 < 3.0); (e_11635 = (e_11635 + 1.0))) {
{
(void)({ const Value t11780 = c2_11565; invoke(t11780, NM(141), SITE(7569), nullptr, uint32_t(0)); });
{ Value x_11636 = add(a2_11604, Value((e_11635 * 0.13))); double i_11637 = 0.0;
for (; less(x_11636, b_11605, 0); (void)(x_11636 = add(x_11636, Value(0.42))), (i_11637 = (i_11637 + 1.0))) {
{
double g_11638 = ({ double t11783 = (0.12 + (0.1 * num(({ const Value t11782[] = {Value(71.0), Value(i_11637), Value(e_11635)}; call(r_11579, undefined, t11782, uint32_t(3)); })))); (t11783 * num(get(Z6_11601, NM(200), SITE(7570)))); }); double y_11639 = ({ double t11785 = (num(H6_11603) - 0.1); (t11785 - (0.42 * num(({ const Value t11784[] = {Value(72.0), Value(i_11637), Value(e_11635)}; call(r_11579, undefined, t11784, uint32_t(3)); })))); });
(void)({ const Value t11786 = c2_11565; ({ const Value t11787[] = {add(({ const Value t11788 = Z6_11601; ({ const Value t11789[] = {x_11636}; invoke(t11788, NM(90), SITE(7571), t11789, uint32_t(1)); }); }), Value(g_11638)), ({ const Value t11790 = Z6_11601; ({ const Value t11791[] = {Value(y_11639), x_11636}; invoke(t11790, NM(207), SITE(7572), t11791, uint32_t(2)); }); })}; invoke(t11786, NM(148), SITE(7573), t11787, uint32_t(2)); }); });
(void)({ const Value t11792 = c2_11565; ({ const Value t11793[] = {({ const Value t11794 = Z6_11601; ({ const Value t11795[] = {x_11636}; invoke(t11794, NM(90), SITE(7574), t11795, uint32_t(1)); }); }), ({ const Value t11796 = Z6_11601; ({ const Value t11797[] = {Value(y_11639), x_11636}; invoke(t11796, NM(207), SITE(7575), t11797, uint32_t(2)); }); }), Value(g_11638), Value(0.0), Value(7.0)}; invoke(t11792, NM(158), SITE(7576), t11793, uint32_t(5)); }); });
}
} }
(void)({ const Value t11799 = f729(({ Value t11798 = listed({listed({Value(78.0), Value(124.0), Value(70.0)}), listed({Value(98.0), Value(142.0), Value(80.0)}), listed({Value(66.0), Value(106.0), Value(72.0)})}); element(t11798, e_11635); }), undefined, css11_11566, I2_11581, T4_11559, n3_11571); set(c2_11565, NM(49), t11799, SITE(7577)); t11799; });
(void)({ const Value t11800 = c2_11565; invoke(t11800, NM(143), SITE(7578), nullptr, uint32_t(0)); });
}
} }
}
}
}
Value heap5_11607 = ({ const Value t11801 = G15_11578; ({ const Value t11802[] = {Value(function(w737, "", 0, {}, 2))}; invoke(t11801, NM(41), SITE(7579), t11802, uint32_t(1)); }); });

for (Walk t11803(get(p_11569, NM(845), SITE(7580))); t11803.next();) { Value u_11666 = t11803.now();
{
const Value t11804 = u_11666; needObject(t11804); Value x_11667 = get(t11804, NM(0), SITE(7581)); Value w_11668 = get(t11804, NM(30), SITE(7582)); Value k_11669 = get(t11804, NM(117), SITE(7583));
if (equal(k_11669, TX(633))) {
{
(void)({ const Value t11805 = S37_11602; ({ const Value t11806[] = {Value((num(add(x_11667, Value((num(w_11668) / 2.0)))) - 0.5)), Value(0.0), Value(1.0), Value(2.1), f729(listed({Value(112.0), Value(96.0), Value(80.0)}), undefined, css11_11566, I2_11581, T4_11559, n3_11571)}; invoke(t11805, NM(235), SITE(7584), t11806, uint32_t(5)); }); });
(void)({ const Value t11807 = S37_11602; ({ const Value t11808[] = {Value((num(add(x_11667, Value((num(w_11668) / 2.0)))) - 0.3)), Value(1.75), Value(0.6), Value(0.2), f729(listed({Value(226.0), Value(222.0), Value(206.0)}), undefined, css11_11566, I2_11581, T4_11559, n3_11571), Value(false)}; invoke(t11807, NM(235), SITE(7585), t11808, uint32_t(6)); }); });
(void)({ const Value t11809 = S37_11602; ({ const Value t11810[] = {add(add(x_11667, Value((num(w_11668) / 2.0))), Value(0.36)), Value(1.0), Value(0.05), f729(listed({Value(210.0), Value(200.0), Value(160.0)}), undefined, css11_11566, I2_11581, T4_11559, n3_11571)}; invoke(t11809, NM(215), SITE(7586), t11810, uint32_t(4)); }); });
}
} else {
if (equal(k_11669, TX(630))) {
{
(void)({ const Value t11811 = S37_11602; ({ const Value t11812[] = {x_11667, Value(0.0), w_11668, Value(2.15), f729(listed({Value(92.0), Value(98.0), Value(104.0)}), undefined, css11_11566, I2_11581, T4_11559, n3_11571)}; invoke(t11811, NM(235), SITE(7587), t11812, uint32_t(5)); }); });
(void)({ const Value t11813 = S37_11602; ({ const Value t11814[] = {add(x_11667, Value(0.05)), Value(0.22), Value((num(w_11668) - 0.1)), Value(1.66), ({ const Value t11815[] = {listed({Value(214.0), Value(232.0), Value(240.0)}), Value((0.72 + (0.28 * num(n3_11571))))}; call(css11_11566, undefined, t11815, uint32_t(2)); }), Value(false)}; invoke(t11813, NM(235), SITE(7588), t11814, uint32_t(6)); }); });
(void)({ Value t11816 = add(x_11667, Value(0.05)); double t11817 = (num(w_11668) - 0.1); f742(S37_11602, t11816, 0.24, t11817, 1.62, 5.0, add(get(u_11666, NM(97), SITE(7589)), Value(40.0)), Value(1.0), r_11579, heap5_11607); });
(void)f739(1.12, heap5_11607, c2_11565, G15_11578, css11_11566, I2_11581, T4_11559, n3_11571);
(void)({ const Value t11818 = S37_11602; ({ const Value t11819[] = {x_11667, Value(1.9), w_11668, Value(0.25), f729(get(T4_11559, NM(848), SITE(7590)), undefined, css11_11566, I2_11581, T4_11559, n3_11571), Value(false)}; invoke(t11818, NM(235), SITE(7591), t11819, uint32_t(6)); }); });
(void)({ const Value t11820 = S37_11602; ({ const Value t11821[] = {listed({listed({listed({add(x_11667, Value((num(w_11668) / 2.0))), Value(0.2)}), listed({add(x_11667, Value((num(w_11668) / 2.0))), Value(1.88)})}), listed({listed({Value((num(add(x_11667, Value((num(w_11668) / 2.0)))) - 0.07)), Value(0.8)}), listed({Value((num(add(x_11667, Value((num(w_11668) / 2.0)))) - 0.07)), Value(1.25)})}), listed({listed({add(add(x_11667, Value((num(w_11668) / 2.0))), Value(0.07)), Value(0.8)}), listed({add(add(x_11667, Value((num(w_11668) / 2.0))), Value(0.07)), Value(1.25)})})}), Value(1.0), Value(0.75)}; invoke(t11820, NM(213), SITE(7592), t11821, uint32_t(3)); }); });
(void)({ const Value t11822 = glue({TX(638), Value((0.1 + (0.1 * num(n3_11571)))), TX(76)}); set(c2_11565, NM(49), t11822, SITE(7593)); t11822; });
(void)({ const Value t11823 = c2_11565; ({ const Value t11824[] = {({ const Value t11825 = S37_11602; ({ const Value t11826[] = {x_11667}; invoke(t11825, NM(90), SITE(7594), t11826, uint32_t(1)); }); }), ({ const Value t11827 = S37_11602; ({ const Value t11828[] = {Value(2.1), x_11667}; invoke(t11827, NM(207), SITE(7595), t11828, uint32_t(2)); }); }), Value((num(w_11668) * num(get(S37_11602, NM(200), SITE(7596))))), Value((2.1 * num(get(S37_11602, NM(200), SITE(7597)))))}; invoke(t11823, NM(243), SITE(7598), t11824, uint32_t(4)); }); });
}
} else {
if (equal(k_11669, TX(631))) {
{
(void)({ const Value t11829 = S37_11602; ({ const Value t11830[] = {x_11667, Value(0.0), w_11668, Value(0.9), f729(wood4_11584, undefined, css11_11566, I2_11581, T4_11559, n3_11571)}; invoke(t11829, NM(235), SITE(7599), t11830, uint32_t(5)); }); });
(void)({ const Value t11831 = S37_11602; ({ const Value t11832[] = {add(x_11667, Value(0.12)), Value(0.9), Value(0.55), Value(0.62), f729(listed({Value(54.0), Value(56.0), Value(60.0)}), undefined, css11_11566, I2_11581, T4_11559, n3_11571)}; invoke(t11831, NM(235), SITE(7600), t11832, uint32_t(5)); }); });
(void)({ const Value t11833 = S37_11602; ({ const Value t11834[] = {add(x_11667, Value(0.2)), Value(1.28), Value(0.38), Value(0.16), ({ const Value t11835[] = {listed({Value(255.0), Value(190.0), Value(96.0)}), Value(0.9)}; call(css11_11566, undefined, t11835, uint32_t(2)); }), Value(false)}; invoke(t11833, NM(235), SITE(7601), t11834, uint32_t(6)); }); });
(void)({ const Value t11836 = S37_11602; ({ const Value t11837[] = {add(x_11667, Value(0.28)), Value(0.92), Value(0.1), Value(0.12), f729(listed({Value(236.0), Value(232.0), Value(220.0)}), undefined, css11_11566, I2_11581, T4_11559, n3_11571), Value(false)}; invoke(t11836, NM(235), SITE(7602), t11837, uint32_t(6)); }); });
{ double e_11670 = 0.0;
for (; (e_11670 < 4.0); (e_11670 = (e_11670 + 1.0))) {
(void)({ const Value t11839 = S37_11602; ({ const Value t11840[] = {({ Value t11841 = add(x_11667, Value(0.78)); add(t11841, Value((double(i32(e_11670) & i32(1.0)) * 0.13))); }), Value((0.9 + (double(i32(e_11670) >> (u32(1.0) & 31)) * 0.13))), Value(0.11), Value(0.12), f729(listed({Value(232.0), Value(226.0), Value(210.0)}), undefined, css11_11566, I2_11581, T4_11559, n3_11571), Value(false)}; invoke(t11839, NM(235), SITE(7603), t11840, uint32_t(6)); }); });
} }
(void)({ const Value t11842 = S37_11602; ({ const Value t11843[] = {add(x_11667, Value(0.05)), Value(1.6), Value((num(w_11668) - 0.1)), Value(0.4), f729(listed({Value(44.0), Value(40.0), Value(38.0)}), undefined, css11_11566, I2_11581, T4_11559, n3_11571)}; invoke(t11842, NM(235), SITE(7604), t11843, uint32_t(5)); }); });
(void)({ const Value t11844 = S37_11602; ({ const Value t11845[] = {((equal(land_11570, TX(12)) || equal(land_11570, TX(19))) ? TX(639) : (equal(land_11570, TX(60)) ? ({ const Value t11851 = ({ Value t11847; t11847 = ({ const Value t11848 = get(get(get(K_11557, NM(101), SITE(7605)), NM(63), SITE(7606)), NM(849), SITE(7607)); if (t11848.none()) goto L11846; element(t11848, get(({ const Value t11849 = get(K_11557, NM(101), SITE(7608)); ({ const Value t11850[] = {get(K_11557, NM(64), SITE(7609))}; invoke(t11849, NM(66), SITE(7610), t11850, uint32_t(1)); }); }), NM(68), SITE(7611))); }); L11846: t11847; }); truthy(t11851) ? t11851 : TX(640); }) : (truthy(({ Value t11853; t11853 = ({ const Value t11854 = get(get(get(K_11557, NM(101), SITE(7612)), NM(63), SITE(7613)), NM(850), SITE(7614)); if (t11854.none()) goto L11852; element(t11854, get(({ const Value t11855 = get(K_11557, NM(101), SITE(7615)); ({ const Value t11856[] = {get(K_11557, NM(64), SITE(7616))}; invoke(t11855, NM(66), SITE(7617), t11856, uint32_t(1)); }); }), NM(68), SITE(7618))); }); L11852: t11853; })) ? TX(641) : (equal(land_11570, TX(644)) ? TX(642) : TX(643))))), add(x_11667, Value((num(w_11668) / 2.0))), Value(1.7), Value(0.26), TX(645), Value(700.0), TX(34)}; invoke(t11844, NM(60), SITE(7619), t11845, uint32_t(7)); }); });
if (less(get(S37_11602, NM(200), SITE(7620)), Value(12.0), 1)) {
{
(void)({ const Value t11857 = c2_11565; invoke(t11857, NM(54), SITE(7621), nullptr, uint32_t(0)); });
{ double e_11671 = 0.0;
for (; (e_11671 < 3.0); (e_11671 = (e_11671 + 1.0))) {
{
Value t_11672 = ({ Value t11859 = get(K_11557, NM(105), SITE(7622)); f47(t11859, 0.4, e_11671, Value(3.0), undefined); });
(void)({ const double t11861 = ({ double t11860 = ((num(al_11580) * num(q2_11572)) * 0.3); (t11860 * (1.0 - num(t_11672))); }); set(c2_11565, NM(163), Value(t11861), SITE(7623)); t11861; });
(void)({ const Value t11862 = S37_11602; ({ const Value t11863[] = {({ Value t11866 = add(x_11667, Value(0.33)); add(t11866, Value((0.05 * num(({ const Value t11864[] = {Value(({ double t11865 = (num(t_11672) * 7.0); (t11865 + e_11671); }))}; call(G.sin6_906, undefined, t11864, uint32_t(1)); }))))); }), Value((1.05 + (num(t_11672) * 0.5))), Value((0.05 + (0.06 * num(t_11672)))), listed({Value(236.0), Value(240.0), Value(240.0)})}; invoke(t11862, NM(215), SITE(7624), t11863, uint32_t(4)); }); });
}
} }
(void)({ const Value t11867 = c2_11565; invoke(t11867, NM(61), SITE(7625), nullptr, uint32_t(0)); });
}
}
}
} else {
if (equal(k_11669, TX(632))) {
{
(void)({ const Value t11868 = S37_11602; ({ const Value t11869[] = {add(x_11667, Value(0.05)), Value(0.0), Value((num(w_11668) - 0.1)), Value(1.75), f729(wood4_11584, undefined, css11_11566, I2_11581, T4_11559, n3_11571)}; invoke(t11868, NM(235), SITE(7626), t11869, uint32_t(5)); }); });
{ double e_11673 = 0.0;
for (; (e_11673 < 4.0); (e_11673 = (e_11673 + 1.0))) {
{ double g_11674 = 0.0;
for (; (g_11674 < 4.0); (g_11674 = (g_11674 + 1.0))) {
(void)({ const Value t11872 = S37_11602; ({ const Value t11873[] = {({ Value t11875 = add(x_11667, Value(0.1)); add(t11875, Value((({ double t11874 = g_11674; (t11874 * (num(w_11668) - 0.2)); }) / 4.0))); }), Value((0.2 + (e_11673 * 0.38))), Value((((num(w_11668) - 0.2) / 4.0) - 0.03)), Value(0.3), f729((less(({ const Value t11877[] = {get(u_11666, NM(97), SITE(7628)), Value(e_11673), Value(g_11674)}; call(r_11579, undefined, t11877, uint32_t(3)); }), Value(0.5), 0) ? listed({Value(226.0), Value(220.0), Value(202.0)}) : element(G15_11578, double(i32((num(({ const Value t11876[] = {Value(e_11673), Value(g_11674), get(u_11666, NM(97), SITE(7627))}; call(r_11579, undefined, t11876, uint32_t(3)); })) * 7.0)) | i32(0.0)))), undefined, css11_11566, I2_11581, T4_11559, n3_11571), Value(false)}; invoke(t11872, NM(235), SITE(7629), t11873, uint32_t(6)); }); });
} }
} }
}
} else {
{
bool till2_11675 = equal(k_11669, TX(629)); double y02_11676 = (till2_11675 ? 1.05 : 0.08); double h4_11677 = (till2_11675 ? 1.1 : 1.95);
(void)({ const Value t11878 = S37_11602; ({ const Value t11879[] = {x_11667, Value((till2_11675 ? 0.0 : 0.0)), w_11668, Value((till2_11675 ? 0.95 : 2.06)), f729(wood4_11584, undefined, css11_11566, I2_11581, T4_11559, n3_11571)}; invoke(t11878, NM(235), SITE(7630), t11879, uint32_t(5)); }); });
if (till2_11675) {
(void)({ const Value t11880 = S37_11602; ({ const Value t11881[] = {x_11667, Value(1.0), w_11668, Value(1.2), f729(({ const Value t11882 = wood4_11584; ({ const Value t11883[] = {Value(function(w743, "", 1, {}, 2))}; invoke(t11882, NM(41), SITE(7631), t11883, uint32_t(1)); }); }), undefined, css11_11566, I2_11581, T4_11559, n3_11571), Value(false)}; invoke(t11880, NM(235), SITE(7632), t11881, uint32_t(6)); }); });
}
(void)({ Value t11884 = add(x_11667, Value(0.03)); double t11885 = (num(w_11668) - 0.06); f742(S37_11602, t11884, y02_11676, t11885, h4_11677, (till2_11675 ? 4.0 : 5.0), add(get(u_11666, NM(97), SITE(7633)), Value(20.0)), Value(till2_11675), r_11579, heap5_11607); });
(void)f739(MISSING, heap5_11607, c2_11565, G15_11578, css11_11566, I2_11581, T4_11559, n3_11571);
(void)({ const Value t11886 = S37_11602; ({ const Value t11887[] = {({ const Value t11890 = ({ const Value t11888 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t11889[] = {Value(0.0), Value((till2_11675 ? 4.0 : 5.0))}; invoke(t11888, NM(197), SITE(7634), t11889, uint32_t(2)); }); }); ({ const Value t11891[] = {Value(function(w744, "", 1, {x_11667, Value(y02_11676), Value(h4_11677), Value(till2_11675), w_11668}, 2))}; invoke(t11890, NM(41), SITE(7635), t11891, uint32_t(1)); }); }), Value(0.7), Value(0.4)}; invoke(t11886, NM(213), SITE(7636), t11887, uint32_t(3)); }); });
}
}
}
}
}
}
}
Value high4_11611 = ({ const Value t11892[] = {Value((num(H6_11603) - 0.28)), Value(2.5)}; call(G.min6_903, undefined, t11892, uint32_t(2)); }); Value cx_11612 = ({ Value t11893 = get(p_11569, NM(842), SITE(7637)); add(t11893, Value((num(get(p_11569, NM(64), SITE(7638))) * 0.4))); }); Value Q_11613 = listed({({ const Value t11894 = Z6_11601; ({ const Value t11895[] = {cx_11612}; invoke(t11894, NM(90), SITE(7639), t11895, uint32_t(1)); }); }), ({ const Value t11896 = Z6_11601; ({ const Value t11897[] = {high4_11611, cx_11612}; invoke(t11896, NM(207), SITE(7640), t11897, uint32_t(2)); }); })}); double hr_11614 = Jmod(num(get(get(K_11557, NM(103), SITE(7641)), NM(104), SITE(7642))), 24.0);
if (less(H6_11603, Value(2.55), 1)) {
{
(void)({ const Value t11898 = Z6_11601; ({ const Value t11899[] = {cx_11612, high4_11611, Value(0.2), f729(listed({Value(236.0), Value(234.0), Value(224.0)}), undefined, css11_11566, I2_11581, T4_11559, n3_11571)}; invoke(t11898, NM(215), SITE(7643), t11899, uint32_t(4)); }); });
(void)({ const Value t11900 = f729(listed({Value(40.0), Value(40.0), Value(44.0)}), undefined, css11_11566, I2_11581, T4_11559, n3_11571); set(c2_11565, NM(140), t11900, SITE(7644)); t11900; });
(void)({ const Value t11902 = ({ const Value t11901[] = {Value(0.8), Value((0.035 * num(get(Z6_11601, NM(200), SITE(7645)))))}; call(G.max6_904, undefined, t11901, uint32_t(2)); }); set(c2_11565, NM(144), t11902, SITE(7646)); t11902; });
(void)({ const Value t11903 = c2_11565; invoke(t11903, NM(141), SITE(7647), nullptr, uint32_t(0)); });
for (Walk t11904(listed({listed({Value((hr_11614 / 12.0)), Value(0.1)}), listed({Value(Jmod(hr_11614, 1.0)), Value(0.155)})})); t11904.next();) { const Value t11905 = listOf(t11904.now()); Value ang_11680 = element(t11905, 0.0); Value l_11681 = element(t11905, 1.0);
{
(void)({ const Value t11906 = c2_11565; ({ Arr* t11907 = array(1); spread(t11907, Q_11613); const Value t11907r = invoke(t11906, NM(148), SITE(7648), t11907->a, uint32_t(t11907->n)); keep(t11907); t11907r; }); });
(void)({ const Value t11908 = c2_11565; ({ const Value t11909[] = {({ Value t11913 = element(Q_11613, 0.0); add(t11913, Value(({ double t11912 = (num(({ const Value t11910[] = {Value(({ double t11911 = (num(ang_11680) * 2.0); (t11911 * num(G.PI6_909)); }))}; call(G.sin6_906, undefined, t11910, uint32_t(1)); })) * num(l_11681)); (t11912 * num(get(Z6_11601, NM(200), SITE(7649)))); }))); }), Value(({ Value t11917 = element(Q_11613, 1.0); (num(t11917) - ({ double t11916 = (num(({ const Value t11914[] = {Value(({ double t11915 = (num(ang_11680) * 2.0); (t11915 * num(G.PI6_909)); }))}; call(G.cos6_907, undefined, t11914, uint32_t(1)); })) * num(l_11681)); (t11916 * num(get(Z6_11601, NM(200), SITE(7650)))); })); }))}; invoke(t11908, NM(147), SITE(7651), t11909, uint32_t(2)); }); });
}
}
(void)({ const Value t11918 = c2_11565; invoke(t11918, NM(145), SITE(7652), nullptr, uint32_t(0)); });
}
}
if (less(H6_11603, Value(2.7), 1)) {
{
Value tx_11682 = ({ Value t11919 = get(p_11569, NM(844), SITE(7653)); add(t11919, Value((num(get(p_11569, NM(64), SITE(7654))) * 0.2))); }); double f3_11683 = double(i32((num(get(K_11557, NM(105), SITE(7655))) * 0.7)) | i32(0.0));
(void)({ const Value t11920 = S37_11602; ({ const Value t11921[] = {Value((num(tx_11682) - 0.5)), Value((num(H6_11603) - 0.8)), Value(1.0), Value(0.58), f729(listed({Value(24.0), Value(26.0), Value(30.0)}), undefined, css11_11566, I2_11581, T4_11559, n3_11571)}; invoke(t11920, NM(235), SITE(7656), t11921, uint32_t(5)); }); });
(void)({ const Value t11922 = S37_11602; ({ const Value t11923[] = {Value((num(tx_11682) - 0.45)), Value((num(H6_11603) - 0.75)), Value(0.9), Value(0.48), ({ const Value t11924[] = {({ const Value t11927 = ({ Value t11926 = listed({listed({Value(96.0), Value(150.0), Value(200.0)}), listed({Value(120.0), Value(170.0), Value(90.0)}), listed({Value(206.0), Value(180.0), Value(120.0)}), listed({Value(180.0), Value(90.0), Value(90.0)})}); element(t11926, double(i32((num(({ const Value t11925[] = {Value(f3_11683)}; call(G.hash2_913, undefined, t11925, uint32_t(1)); })) * 4.0)) | i32(0.0))); }); ({ const Value t11928[] = {Value(function(w745, "", 1, {Value(f3_11683)}, 2))}; invoke(t11927, NM(41), SITE(7657), t11928, uint32_t(1)); }); }), Value(1.0)}; call(css11_11566, undefined, t11924, uint32_t(2)); }), Value(false)}; invoke(t11922, NM(235), SITE(7658), t11923, uint32_t(6)); }); });
}
}
for (Walk t11929(listed({Value(26.2), Value(27.7)})); t11929.next();) { Value z_11685 = t11929.now();
{
Value V3_11686 = ({ const Value t11930[] = {z_11685}; call(box10_11564, undefined, t11930, uint32_t(1)); }); Value m3_11687 = ({ const Value t11931[] = {Value(2.0), Value(Jround(((num(b_11605) - num(a2_11604)) / 3.0)))}; call(G.max6_904, undefined, t11931, uint32_t(2)); });
{ double e_11688 = 0.0;
for (; less(Value(e_11688), m3_11687, 0); (e_11688 = (e_11688 + 1.0))) {
{
Value x_11689 = add(a2_11604, Value((({ double t11933 = (e_11688 + 0.5); (t11933 * (num(b_11605) - num(a2_11604))); }) / num(m3_11687))));
(void)({ const Value t11934 = V3_11686; ({ const Value t11935[] = {Value((num(x_11689) - 0.6)), Value((num(H6_11603) - 0.09)), Value(1.2), Value(0.07), ({ const Value t11936[] = {listed({Value(255.0), Value(240.0), Value(208.0)}), Value((0.55 + (0.45 * num(n3_11571))))}; call(css11_11566, undefined, t11936, uint32_t(2)); }), Value(false)}; invoke(t11934, NM(235), SITE(7659), t11935, uint32_t(6)); }); });
}
} }
}
}
if (truthy(({ const bool t11939 = less(H6_11603, Value(2.6), 1); !t11939 ? Value(t11939) : ({ const Value t11937 = listed({TX(60), TX(41), TX(10), TX(11)}); ({ const Value t11938[] = {land_11570}; invoke(t11937, NM(249), SITE(7660), t11938, uint32_t(1)); }); }); }))) {
{
Value V3_11690 = ({ const Value t11940[] = {Value(27.1)}; call(box10_11564, undefined, t11940, uint32_t(1)); }); Value x_11691 = (truthy(get(p_11569, NM(404), SITE(7664))) ? Value((num(({ Value t11941 = element(get(p_11569, NM(404), SITE(7661)), 0.0); add(t11941, element(get(p_11569, NM(404), SITE(7662)), 1.0)); })) / 2.0)) : get(p_11569, NM(842), SITE(7663))); double l_11692 = (0.75 * num(({ const Value t11942[] = {({ const Value t11943[] = {Value((num(get(K_11557, NM(105), SITE(7665))) * 5.0))}; call(G.cos6_907, undefined, t11943, uint32_t(1)); })}; call(G.abs5_905, undefined, t11942, uint32_t(1)); })));
(void)({ const Value t11944 = V3_11690; ({ const Value t11945[] = {Value((num(x_11691) - 0.02)), Value((num(H6_11603) - 0.34)), Value(0.04), Value(0.34), f729(listed({Value(80.0), Value(80.0), Value(80.0)}), undefined, css11_11566, I2_11581, T4_11559, n3_11571), Value(false)}; invoke(t11944, NM(235), SITE(7666), t11945, uint32_t(6)); }); });
(void)({ const Value t11946 = V3_11690; ({ const Value t11947[] = {Value((num(x_11691) - l_11692)), Value((num(H6_11603) - 0.38)), Value((2.0 * l_11692)), Value(0.05), f729(listed({Value(120.0), Value(92.0), Value(66.0)}), undefined, css11_11566, I2_11581, T4_11559, n3_11571), Value(false)}; invoke(t11946, NM(235), SITE(7667), t11947, uint32_t(6)); }); });
}
}
Value row7_11615 = Value(array());
if (truthy(get(p_11569, NM(404), SITE(7668)))) {
(void)({ const Value t11948 = row7_11615; ({ const Value t11949[] = {listed({get(G.IN_912, NM(851), SITE(7669)), Value(function(w746, "", 0, {box10_11564, p_11569, T4_11559, css11_11566, I2_11581, n3_11571, r_11579, heap5_11607, c2_11565, G15_11578}, 2))})}; invoke(t11948, NM(5), SITE(7670), t11949, uint32_t(1)); }); });
}
(void)({ const Value t11950 = row7_11615; ({ const Value t11951[] = {listed({add(get(G.IN_912, NM(852), SITE(7671)), Value(0.02)), Value(function(w748, "", 0, {box10_11564, p_11569, wood4_11584, T4_11559, css11_11566, n3_11571, G15_11578, seed2_11561, land_11570, K_11557, I2_11581}, 2))})}; invoke(t11950, NM(5), SITE(7672), t11951, uint32_t(1)); }); });
if (!looseEqual(get(p_11569, NM(811), SITE(7673)), null)) {
(void)({ const Value t11952 = row7_11615; ({ const Value t11953[] = {listed({add(get(G.IN_912, NM(336), SITE(7674)), Value(0.32)), Value(function(w749, "", 0, {box10_11564, p_11569, css11_11566, I2_11581, T4_11559, n3_11571}, 2))}), listed({add(get(G.IN_912, NM(336), SITE(7675)), Value(0.28)), Value(function(w750, "", 0, {box10_11564, p_11569, css11_11566, I2_11581, T4_11559, n3_11571}, 2))})}; invoke(t11952, NM(5), SITE(7676), t11953, uint32_t(2)); }); });
}
Value kit5_11616 = ({ Obj* t11954 = object(2); copyInto(t11954, K_11557); t11954->put(NM(853), I2_11581); Value{t11954}; });
for (Walk t11955(people9_11563); t11955.next();) { Value f3_11707 = t11955.now();
{
Value g_11708 = ({ const Value t11956[] = {kit5_11616}; call(f3_11707, undefined, t11956, uint32_t(1)); });
if (truthy(g_11708)) {
(void)({ const Value t11957 = row7_11615; ({ const Value t11958[] = {g_11708}; invoke(t11957, NM(5), SITE(7677), t11958, uint32_t(1)); }); });
}
}
}
(void)({ const Value t11959 = row7_11615; ({ const Value t11960[] = {Value(function(w751, "", 2, {}, 2))}; invoke(t11959, NM(21), SITE(7678), t11960, uint32_t(1)); }); });
for (Walk t11961(row7_11615); t11961.next();) { Value e_11711 = t11961.now();
(void)({ const Value t11962 = e_11711; const Value t11963 = element(t11962, Value(1.0)); call(t11963, t11962, nullptr, uint32_t(0)); });
}
if (less(n3_11571, Value(0.9), 0)) {
{
(void)({ const double t11965 = (({ double t11964 = (num(al_11580) * num(q2_11572)); (t11964 * (1.0 - num(n3_11571))); }) * 0.13); set(c2_11565, NM(163), Value(t11965), SITE(7679)); t11965; });
(void)({ const Value t11968 = ({ const Value t11966[] = {({ const Value t11967[] = {get(L3_11568, NM(246), SITE(7680)), listed({Value(235.0), Value(242.0), Value(246.0)}), Value(0.5)}; call(mixc14_11567, undefined, t11967, uint32_t(3)); })}; call(css11_11566, undefined, t11966, uint32_t(1)); }); set(c2_11565, NM(49), t11968, SITE(7681)); t11968; });
for (Walk t11969(W8_11573); t11969.next();) { const Value t11970 = listOf(t11969.now()); Value x_11712 = element(t11970, 0.0); Value y_11713 = element(t11970, 1.0); Value w_11714 = element(t11970, 2.0); Value h4_11715 = element(t11970, 3.0);
{
(void)({ const Value t11971 = c2_11565; invoke(t11971, NM(141), SITE(7682), nullptr, uint32_t(0)); });
{ double e_11716 = 0.15;
for (; less(Value(e_11716), w_11714, 0); (void)(e_11716 = (e_11716 + 2.6))) {
{
(void)({ const Value t11973 = c2_11565; ({ const Value t11974[] = {({ const Value t11975 = B12_11558; ({ const Value t11976[] = {add(x_11712, Value(e_11716))}; invoke(t11975, NM(90), SITE(7683), t11976, uint32_t(1)); }); }), ({ const Value t11977 = B12_11558; ({ const Value t11978[] = {y_11713, x_11712}; invoke(t11977, NM(207), SITE(7684), t11978, uint32_t(2)); }); })}; invoke(t11973, NM(148), SITE(7685), t11974, uint32_t(2)); }); });
(void)({ const Value t11979 = c2_11565; ({ const Value t11980[] = {({ const Value t11981 = B12_11558; ({ const Value t11982[] = {add(add(x_11712, Value(e_11716)), Value(0.7))}; invoke(t11981, NM(90), SITE(7686), t11982, uint32_t(1)); }); }), ({ const Value t11983 = B12_11558; ({ const Value t11984[] = {y_11713, x_11712}; invoke(t11983, NM(207), SITE(7687), t11984, uint32_t(2)); }); })}; invoke(t11979, NM(147), SITE(7688), t11980, uint32_t(2)); }); });
(void)({ const Value t11985 = c2_11565; ({ const Value t11986[] = {({ const Value t11987 = B12_11558; ({ const Value t11988[] = {({ Value t11989 = add(add(x_11712, Value(e_11716)), Value(0.7)); add(t11989, Value((num(h4_11715) * 0.4))); })}; invoke(t11987, NM(90), SITE(7689), t11988, uint32_t(1)); }); }), ({ const Value t11990 = B12_11558; ({ const Value t11991[] = {add(y_11713, h4_11715), x_11712}; invoke(t11990, NM(207), SITE(7690), t11991, uint32_t(2)); }); })}; invoke(t11985, NM(147), SITE(7691), t11986, uint32_t(2)); }); });
(void)({ const Value t11992 = c2_11565; ({ const Value t11993[] = {({ const Value t11994 = B12_11558; ({ const Value t11995[] = {({ Value t11996 = add(x_11712, Value(e_11716)); add(t11996, Value((num(h4_11715) * 0.4))); })}; invoke(t11994, NM(90), SITE(7692), t11995, uint32_t(1)); }); }), ({ const Value t11997 = B12_11558; ({ const Value t11998[] = {add(y_11713, h4_11715), x_11712}; invoke(t11997, NM(207), SITE(7693), t11998, uint32_t(2)); }); })}; invoke(t11992, NM(147), SITE(7694), t11993, uint32_t(2)); }); });
}
} }
(void)({ const Value t11999 = c2_11565; invoke(t11999, NM(143), SITE(7695), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t12000 = c2_11565; invoke(t12000, NM(61), SITE(7696), nullptr, uint32_t(0)); });
}
}
for (Walk t12001(({ const Value t12006 = W8_11573; invoke(t12006, NM(3), SITE(7697), nullptr, uint32_t(0)); })); t12001.next();) { const Value t12002 = listOf(t12001.now()); Value i_11717 = element(t12002, 0.0); const Value t12003 = listOf(element(t12002, 1.0)); Value x_11718 = element(t12003, 0.0); Value y_11719 = element(t12003, 1.0); Value w_11720 = element(t12003, 2.0); Value h4_11721 = element(t12003, 3.0); Value t12004 = element(t12003, 4.0); if (t12004.undef()) t12004 = ({ const Value t12005[] = {Value(1.0), Value(Jround((num(w_11720) / 2.1)))}; call(G.max6_904, undefined, t12005, uint32_t(2)); }); Value m3_11722 = t12004;
{
(void)({ const Value t12007 = B12_11558; ({ const Value t12008[] = {x_11718, y_11719, w_11720, h4_11721, null}; invoke(t12007, NM(235), SITE(7698), t12008, uint32_t(5)); }); });
(void)({ const Value t12009 = B12_11558; ({ const Value t12010[] = {({ const Value t12011 = global(NM(136), SITE(7699)); ({ const Value t12012[] = {made(SHAPE(10), {Value((num(m3_11722) - 1.0))}), Value(function(w752, "", 2, {x_11718, w_11720, m3_11722, y_11719, h4_11721}, 2))}; invoke(t12011, NM(80), SITE(7700), t12012, uint32_t(2)); }); }), ({ const Value t12013[] = {Value(1.0), Value((0.05 * num(get(B12_11558, NM(200), SITE(7701)))))}; call(G.max6_904, undefined, t12013, uint32_t(2)); }), Value(0.85)}; invoke(t12009, NM(213), SITE(7702), t12010, uint32_t(3)); }); });
if ((less(q2_11572, Value(0.3), 1) && less(({ const Value t12014[] = {i_11717, Value(60.0)}; call(r_11579, undefined, t12014, uint32_t(2)); }), Value(0.6), 0))) {
{
Value s2_11725 = add(add(x_11718, Value(((double(i32((num(({ const Value t12015[] = {i_11717, Value(61.0)}; call(r_11579, undefined, t12015, uint32_t(2)); })) * num(m3_11722))) | i32(0.0)) * num(w_11720)) / num(m3_11722)))), Value(0.1));
(void)({ const Value t12016 = B12_11558; ({ const Value t12017[] = {s2_11725, add(y_11719, Value(0.06)), Value(0.5), Value(0.66), ({ const Value t12018 = T4_11559; ({ const Value t12019[] = {(less(({ const Value t12020[] = {i_11717, Value(62.0)}; call(r_11579, undefined, t12020, uint32_t(2)); }), Value(0.5), 0) ? get(T4_11559, NM(848), SITE(7703)) : listed({Value(226.0), Value(218.0), Value(196.0)}))}; invoke(t12018, NM(614), SITE(7704), t12019, uint32_t(1)); }); })}; invoke(t12016, NM(235), SITE(7705), t12017, uint32_t(5)); }); });
(void)({ const Value t12021 = B12_11558; ({ const Value t12022[] = {add(s2_11725, Value(0.08)), add(y_11719, Value(0.3)), Value(0.34), Value(0.3), ({ const Value t12023 = T4_11559; ({ const Value t12024[] = {element(G15_11578, double(i32((num(({ const Value t12025[] = {i_11717, Value(63.0)}; call(r_11579, undefined, t12025, uint32_t(2)); })) * 7.0)) | i32(0.0)))}; invoke(t12023, NM(614), SITE(7706), t12024, uint32_t(1)); }); }), Value(false)}; invoke(t12021, NM(235), SITE(7707), t12022, uint32_t(6)); }); });
}
}
}
}
Value o_11585 = ({ const Value t12029 = ({ Value t12027; t12027 = ({ const Value t12028 = live3_11562; if (t12028.none()) goto L12026; get(t12028, NM(350), SITE(7708)); }); L12026: t12027; }); truthy(t12029) ? t12029 : Value(0.0); });
if (equal(kind3_11577, TX(634))) {
{
double w_11726 = (num(dw_11575) / 2.0);
for (Walk t12030(listed({Value((-1.0)), Value(1.0)})); t12030.next();) { Value s2_11727 = t12030.now();
{
Value x_11728 = ({ Value t12031 = add(dx_11574, Value((less(s2_11727, Value(0.0), 1) ? w_11726 : 0.0))); add(t12031, Value((((num(s2_11727) * num(o_11585)) * w_11726) * 0.86))); });
(void)({ const Value t12032 = B12_11558; ({ const Value t12033[] = {x_11728, Value(0.0), Value(w_11726), dh_11576, listed({Value(206.0), Value(224.0), Value(232.0)}), Value(true), Value(0.1)}; invoke(t12032, NM(235), SITE(7709), t12033, uint32_t(7)); }); });
(void)({ const Value t12034 = B12_11558; ({ const Value t12035[] = {listed({listed({listed({add(x_11728, Value((less(s2_11727, Value(0.0), 0) ? (w_11726 - 0.12) : 0.12))), Value(0.9)}), listed({add(x_11728, Value((less(s2_11727, Value(0.0), 0) ? (w_11726 - 0.12) : 0.12))), Value(1.3)})})}), Value(1.5), Value(0.9)}; invoke(t12034, NM(213), SITE(7710), t12035, uint32_t(3)); }); });
}
}
(void)({ const Value t12036 = B12_11558; ({ const Value t12037[] = {Value((num(dx_11574) - 0.06)), dh_11576, add(dw_11575, Value(0.12)), Value(0.14), ({ const Value t12038 = T4_11559; ({ const Value t12039[] = {listed({Value(70.0), Value(76.0), Value(82.0)})}; invoke(t12038, NM(614), SITE(7711), t12039, uint32_t(1)); }); })}; invoke(t12036, NM(235), SITE(7712), t12037, uint32_t(5)); }); });
}
} else {
if (equal(kind3_11577, TX(646))) {
{
(void)({ const Value t12040 = c2_11565; invoke(t12040, NM(54), SITE(7713), nullptr, uint32_t(0)); });
(void)({ const Value t12041 = al_11580; set(c2_11565, NM(163), t12041, SITE(7714)); t12041; });
(void)({ const Value t12042 = c2_11565; invoke(t12042, NM(141), SITE(7715), nullptr, uint32_t(0)); });
(void)({ const Value t12043 = c2_11565; ({ const Value t12044[] = {({ const Value t12045 = B12_11558; ({ const Value t12046[] = {dx_11574}; invoke(t12045, NM(90), SITE(7716), t12046, uint32_t(1)); }); }), ({ const Value t12047 = B12_11558; ({ const Value t12048[] = {dh_11576, dx_11574}; invoke(t12047, NM(207), SITE(7717), t12048, uint32_t(2)); }); }), Value((num(dw_11575) * num(get(B12_11558, NM(200), SITE(7718))))), Value((num(dh_11576) * num(get(B12_11558, NM(200), SITE(7719)))))}; invoke(t12043, NM(235), SITE(7720), t12044, uint32_t(4)); }); });
(void)({ const Value t12049 = c2_11565; invoke(t12049, NM(262), SITE(7721), nullptr, uint32_t(0)); });
(void)({ const Value t12050 = B12_11558; ({ const Value t12051[] = {dx_11574, Value(0.0), dw_11575, dh_11576, f729(listed({Value(176.0), Value(186.0), Value(190.0)}), undefined, css11_11566, I2_11581, T4_11559, n3_11571)}; invoke(t12050, NM(235), SITE(7722), t12051, uint32_t(5)); }); });
(void)({ const Value t12052 = B12_11558; ({ const Value t12053[] = {add(dx_11574, Value(0.3)), Value(0.06), Value((num(dw_11575) - 0.6)), Value((num(dh_11576) - 0.34)), f729(listed({Value(128.0), Value(138.0), Value(144.0)}), undefined, css11_11566, I2_11581, T4_11559, n3_11571)}; invoke(t12052, NM(235), SITE(7723), t12053, uint32_t(5)); }); });
(void)({ const Value t12054 = B12_11558; ({ const Value t12055[] = {add(dx_11574, Value((num(dw_11575) / 2.0))), Value(1.62), Value(0.2), ({ const Value t12056[] = {listed({Value(255.0), Value(226.0), Value(180.0)}), Value(0.9)}; call(css11_11566, undefined, t12056, uint32_t(2)); })}; invoke(t12054, NM(215), SITE(7724), t12055, uint32_t(4)); }); });
(void)({ const Value t12057 = B12_11558; ({ const Value t12058[] = {dx_11574, Value(0.0), dw_11575, Value(0.07), f729(listed({Value(90.0), Value(96.0), Value(100.0)}), undefined, css11_11566, I2_11581, T4_11559, n3_11571), Value(false)}; invoke(t12057, NM(235), SITE(7725), t12058, uint32_t(6)); }); });
(void)({ const Value t12059 = B12_11558; ({ const Value t12060[] = {dx_11574, Value((num(dh_11576) - 0.12)), dw_11575, Value(0.08), ({ const Value t12061[] = {listed({Value(236.0), Value(246.0), Value(255.0)}), Value(0.9)}; call(css11_11566, undefined, t12061, uint32_t(2)); }), Value(false)}; invoke(t12059, NM(235), SITE(7726), t12060, uint32_t(6)); }); });
if (less(o_11585, Value(0.004), 1)) {
for (Walk t12062(({ const Value t12068 = ({ Value t12064; t12064 = ({ const Value t12066 = ({ const Value t12065 = live3_11562; if (t12065.none()) goto L12063; get(t12065, NM(854), SITE(7727)); }); if (t12066.none()) goto L12063; const Value t12067 = get(t12066, NM(855), SITE(7728)); if (t12067.none()) goto L12063; call(t12067, t12066, nullptr, uint32_t(0)); }); L12063: t12064; }); truthy(t12068) ? t12068 : Value(array()); })); t12062.next();) { Value f3_11730 = t12062.now();
(void)({ const Value t12071 = ({ const Value t12069[] = {({ Obj* t12070 = object(2); copyInto(t12070, K_11557); t12070->put(NM(853), I2_11581); Value{t12070}; })}; call(f3_11730, undefined, t12069, uint32_t(1)); }); const Value t12072 = element(t12071, Value(1.0)); call(t12072, t12071, nullptr, uint32_t(0)); });
}
}
double w_11729 = (num(dw_11575) / 2.0);
for (Walk t12073(listed({Value((-1.0)), Value(1.0)})); t12073.next();) { Value s2_11731 = t12073.now();
{
Value x_11732 = ({ Value t12075 = add(dx_11574, Value((less(s2_11731, Value(0.0), 1) ? w_11729 : 0.0))); add(t12075, Value(((num(s2_11731) * num(({ const Value t12074[] = {o_11585, Value(0.0), Value(1.0)}; call(G.ease3_911, undefined, t12074, uint32_t(3)); }))) * w_11729))); });
(void)({ const Value t12076 = B12_11558; ({ const Value t12077[] = {x_11732, Value(0.0), Value(w_11729), dh_11576, ({ const Value t12078 = T4_11559; ({ const Value t12079[] = {listed({Value(168.0), Value(174.0), Value(178.0)})}; invoke(t12078, NM(614), SITE(7729), t12079, uint32_t(1)); }); })}; invoke(t12076, NM(235), SITE(7730), t12077, uint32_t(5)); }); });
(void)({ const Value t12080 = B12_11558; ({ const Value t12081[] = {x_11732, Value(1.0), Value(w_11729), Value(0.16), ({ const Value t12082[] = {({ const Value t12083 = T4_11559; ({ const Value t12084[] = {get(T4_11559, NM(848), SITE(7731))}; invoke(t12083, NM(614), SITE(7732), t12084, uint32_t(1)); }); })}; call(css11_11566, undefined, t12082, uint32_t(1)); }), Value(false)}; invoke(t12080, NM(235), SITE(7733), t12081, uint32_t(6)); }); });
(void)({ const Value t12085 = B12_11558; ({ const Value t12086[] = {listed({listed({listed({add(x_11732, Value(0.1)), Value(0.12)}), listed({Value((num(add(x_11732, Value(w_11729))) - 0.1)), Value(0.12)}), listed({Value((num(add(x_11732, Value(w_11729))) - 0.1)), Value((num(dh_11576) - 0.14))}), listed({add(x_11732, Value(0.1)), Value((num(dh_11576) - 0.14))}), listed({add(x_11732, Value(0.1)), Value(0.12)})})}), Value(0.8), Value(0.5)}; invoke(t12085, NM(213), SITE(7734), t12086, uint32_t(3)); }); });
(void)({ const Value t12087 = B12_11558; ({ const Value t12088[] = {add(x_11732, Value((w_11729 / 2.0))), Value(1.66), Value(0.21), ({ const Value t12089 = T4_11559; ({ const Value t12090[] = {listed({Value(96.0), Value(102.0), Value(106.0)})}; invoke(t12089, NM(614), SITE(7735), t12090, uint32_t(1)); }); })}; invoke(t12087, NM(215), SITE(7736), t12088, uint32_t(4)); }); });
(void)({ const Value t12091 = B12_11558; ({ const Value t12092[] = {add(x_11732, Value((w_11729 / 2.0))), Value(1.66), Value(0.16), ({ const Value t12093[] = {({ const Value t12094[] = {listed({Value(214.0), Value(232.0), Value(238.0)}), listed({Value(255.0), Value(222.0), Value(170.0)}), n3_11571}; call(mixc14_11567, undefined, t12094, uint32_t(3)); }), Value(0.95)}; call(css11_11566, undefined, t12093, uint32_t(2)); })}; invoke(t12091, NM(215), SITE(7737), t12092, uint32_t(4)); }); });
}
}
(void)({ const Value t12095 = c2_11565; invoke(t12095, NM(61), SITE(7738), nullptr, uint32_t(0)); });
(void)({ const Value t12096 = B12_11558; ({ const Value t12097[] = {Value((num(dx_11574) - 0.06)), dh_11576, add(dw_11575, Value(0.12)), Value(0.1), ({ const Value t12098 = T4_11559; ({ const Value t12099[] = {listed({Value(70.0), Value(76.0), Value(82.0)})}; invoke(t12098, NM(614), SITE(7739), t12099, uint32_t(1)); }); })}; invoke(t12096, NM(235), SITE(7740), t12097, uint32_t(5)); }); });
}
} else {
{
double w_11733 = (num(dw_11575) * (1.0 - (0.8 * num(({ const Value t12100[] = {o_11585, Value(0.0), Value(1.0)}; call(G.ease3_911, undefined, t12100, uint32_t(3)); }))))); Value D22_11734 = ({ const Value t12101 = get(R3_11560, NM(832), SITE(7741)); truthy(t12101) ? t12101 : listed({Value(96.0), Value(72.0), Value(52.0)}); }); Value f3_11735 = ({ const Value t12102 = T4_11559; ({ const Value t12103[] = {D22_11734}; invoke(t12102, NM(614), SITE(7742), t12103, uint32_t(1)); }); });
(void)({ const Value t12104 = B12_11558; ({ const Value t12105[] = {listed({listed({dx_11574, Value(0.0)}), listed({add(dx_11574, Value(w_11733)), Value((0.1 * num(o_11585)))}), listed({add(dx_11574, Value(w_11733)), Value((num(dh_11576) - (0.1 * num(o_11585))))}), listed({dx_11574, dh_11576})}), null}; invoke(t12104, NM(250), SITE(7743), t12105, uint32_t(2)); }); });
(void)({ const Value t12106 = B12_11558; ({ const Value t12107[] = {dx_11574, Value(0.0), Value(w_11733), Value(0.7), f3_11735}; invoke(t12106, NM(235), SITE(7744), t12107, uint32_t(5)); }); });
(void)({ const Value t12108 = B12_11558; ({ const Value t12109[] = {dx_11574, Value((num(dh_11576) - 0.16)), Value(w_11733), Value(0.16), f3_11735, Value(false)}; invoke(t12108, NM(235), SITE(7745), t12109, uint32_t(6)); }); });
(void)({ const Value t12110 = B12_11558; ({ const Value t12111[] = {dx_11574, Value(0.0), Value((w_11733 * 0.13)), dh_11576, f3_11735, Value(false)}; invoke(t12110, NM(235), SITE(7746), t12111, uint32_t(6)); }); });
(void)({ const Value t12112 = B12_11558; ({ const Value t12113[] = {add(dx_11574, Value((w_11733 * 0.87))), Value(0.0), Value((w_11733 * 0.13)), dh_11576, f3_11735, Value(false)}; invoke(t12112, NM(235), SITE(7747), t12113, uint32_t(6)); }); });
(void)({ const Value t12114 = B12_11558; ({ const Value t12115[] = {add(dx_11574, Value((w_11733 * 0.92))), Value(1.02), Value(0.05), ({ const Value t12116 = T4_11559; ({ const Value t12117[] = {listed({Value(214.0), Value(196.0), Value(130.0)})}; invoke(t12116, NM(614), SITE(7748), t12117, uint32_t(1)); }); })}; invoke(t12114, NM(215), SITE(7749), t12115, uint32_t(4)); }); });
(void)({ const Value t12118 = B12_11558; ({ const Value t12119[] = {Value((num(dx_11574) - 0.07)), Value(0.0), Value(0.07), dh_11576, f3_11735, Value(false)}; invoke(t12118, NM(235), SITE(7750), t12119, uint32_t(6)); }); });
(void)({ const Value t12120 = B12_11558; ({ const Value t12121[] = {add(dx_11574, dw_11575), Value(0.0), Value(0.07), dh_11576, f3_11735, Value(false)}; invoke(t12120, NM(235), SITE(7751), t12121, uint32_t(6)); }); });
}
}
}
return undefined;
}
// far6 28118
Value f797(Value X_11992, Value i_11965) { Globals& G = *now_; 
double d_11993 = std::fabs((num(X_11992) - num(get(i_11965, NM(64), SITE(8218)))));
return ({ const Value t12768[] = {Value(G.KERB2_953), Value(Jmin(28.1, num(({ Value t12771 = ({ const Value t12769[] = {Value(d_11993)}; call(G.laneZ2_952, undefined, t12769, uint32_t(1)); }); add(t12771, ({ const Value t12770[] = {Value(d_11993)}; call(G.inner_867, undefined, t12770, uint32_t(1)); })); })))), ({ const Value t12772[] = {Value(d_11993), Value(44.0), Value(78.0)}; call(G.ease_28, undefined, t12772, uint32_t(3)); })}; call(G.mix_26, undefined, t12768, uint32_t(3)); });
}
Value w797(const Call& c) { (void)c; const Value i_11965 = c.fn->held_()[0]; return Value(f797(c[0], i_11965)); }
// function 28362
Value w839(const Call& c) { (void)c;   const Value a2_12165 = c.fn->held_()[0]; const Value b_12166 = c.fn->held_()[1];  Value y_12170 = c[0]; 
return listed({listed({a2_12165, y_12170}), listed({b_12166, y_12170})});
}
// function 28935
Value w898(const Call& c) { (void)c;     Value S37_12341 = c[0]; 
return ({ Obj* t14058 = object(5); copyInto(t14058, ({ const Value t14059 = S37_12341; ({ const Value t14060[] = {TX(663)}; invoke(t14059, NM(891), SITE(8919), t14060, uint32_t(1)); }); })); t14058->put(NM(125), Value(2.0)); t14058->put(NM(126), TX(955)); t14058->put(NM(123), Value(1.0)); t14058->put(NM(634), TX(312)); Value{t14058}; });
}
// function 28975
Value w906(const Call& c) { (void)c;     Value a2_12360 = c[0]; 
return Value(({ const double t14150 = 0.0; set(a2_12360, NM(438), Value(t14150), SITE(8982)); t14150; }));
}
// function 28977
Value w908(const Call& c) { (void)c;   const Value c2_12350 = c.fn->held_()[0];   
return ({ const Value t14153 = c2_12350; ({ const Value t14154[] = {Value(function(w909, "", 1, {}, 2))}; invoke(t14153, NM(276), SITE(8984), t14154, uint32_t(1)); }); });
}
// function 29279
static Sleeper g951(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12453 = c[0]; 
Value kind3_12454 = (equal(get(get(S37_12453, NM(921), SITE(9413)), NM(63), SITE(9414)), TX(10)) ? TX(1011) : (equal(get(get(S37_12453, NM(921), SITE(9411)), NM(63), SITE(9412)), TX(11)) ? TX(1012) : TX(1013))); Value t_12455 = ({ const Value t14775 = S37_12453; ({ const Value t14776[] = {kind3_12454, null, made(SHAPE(191), {Value((num(get(S37_12453, NM(0), SITE(9415))) - 1.2)), get(S37_12453, NM(88), SITE(9416))})}; invoke(t14775, NM(903), SITE(9417), t14776, uint32_t(3)); }); });
(void)({ const double t14777 = 1.0; set(t_12455, NM(96), Value(t14777), SITE(9418)); t14777; });
(void)({ const bool t14778 = true; set(t_12455, NM(450), Value(t14778), SITE(9419)); t14778; });
Value go4_12456 = ({ const Value t14779 = S37_12453; ({ const Value t14780[] = {({ const Value t14781 = t_12455; ({ const Value t14782[] = {add(get(S37_12453, NM(0), SITE(9420)), Value(0.6)), get(S37_12453, NM(88), SITE(9421)), made(SHAPE(175), {Value(0.1)})}; invoke(t14781, NM(900), SITE(9422), t14782, uint32_t(3)); }); })}; invoke(t14779, NM(291), SITE(9423), t14780, uint32_t(1)); }); });
Value a2_12457 = ({ const Value t14783 = S37_12453; ({ const Value t14784[] = {TX(675), TX(32)}; invoke(t14783, NM(902), SITE(9424), t14784, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t14785 = a2_12457; ({ const Value t14786[] = {add(get(S37_12453, NM(0), SITE(9425)), Value(1.9)), get(S37_12453, NM(88), SITE(9426))}; invoke(t14785, NM(900), SITE(9427), t14786, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t14787 = a2_12457; ({ const Value t14788[] = {TX(460), Value(2.0), made(SHAPE(177), {Value((-1.0))})}; invoke(t14787, NM(904), SITE(9428), t14788, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t14789 = a2_12457; ({ const Value t14790[] = {add(get(t_12455, NM(0), SITE(9429)), Value(0.6)), get(S37_12453, NM(88), SITE(9430))}; invoke(t14789, NM(900), SITE(9431), t14790, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t14791 = a2_12457; ({ const Value t14792[] = {TX(780), Value(3.0), made(SHAPE(177), {Value((-1.0))})}; invoke(t14791, NM(904), SITE(9432), t14792, uint32_t(3)); }); })});
(void)({ const bool t14793 = true; set(go4_12456, NM(840), Value(t14793), SITE(9433)); t14793; });
(void)({ const Value t14794 = get(go4_12456, NM(924), SITE(9434)); invoke(t14794, NM(925), SITE(9435), nullptr, uint32_t(0)); });
(void)({ const Value t14795 = t_12455; invoke(t14795, NM(502), SITE(9436), nullptr, uint32_t(0)); });
(void)({ const double t14796 = 0.75; set(t_12455, NM(616), Value(t14796), SITE(9437)); t14796; });
(void)({ const double t14797 = (num(get(a2_12457, NM(0), SITE(9438))) - 0.3); set(t_12455, NM(0), Value(t14797), SITE(9439)); t14797; });
(void)({ const Value t14799 = ({ const Value t14798 = TX(910); set(a2_12457, NM(438), t14798, SITE(9440)); t14798; }); set(a2_12457, NM(95), t14799, SITE(9441)); t14799; });
Value carry_12458 = ({ const Value t14800 = S37_12453; ({ const Value t14801[] = {({ const Value t14802 = Value(function(w952, "", 0, {t_12455, a2_12457}, 0)); call(t14802, undefined, nullptr, uint32_t(0)); })}; invoke(t14800, NM(291), SITE(9442), t14801, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t14803 = a2_12457; ({ const Value t14804[] = {add(get(S37_12453, NM(0), SITE(9443)), Value(3.2)), get(S37_12453, NM(88), SITE(9444)), made(SHAPE(196), {Value(0.8), Value(true)})}; invoke(t14803, NM(900), SITE(9445), t14804, uint32_t(3)); }); })});
(void)({ const double t14805 = 0.0; set(a2_12457, NM(438), Value(t14805), SITE(9446)); t14805; });
(void)({ const double t14806 = 0.0; set(t_12455, NM(616), Value(t14806), SITE(9447)); t14806; });
(void)({ carry_12458; undefined; });
(void)(co_await Each{({ const Value t14807 = a2_12457; ({ const Value t14808[] = {TX(780), Value(1.5)}; invoke(t14807, NM(904), SITE(9448), t14808, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t14809 = a2_12457; ({ const Value t14810[] = {TX(950), Value(2.0)}; invoke(t14809, NM(904), SITE(9449), t14810, uint32_t(2)); }); })});
(void)({ const Value t14811 = S37_12453; ({ const Value t14812[] = {({ const Value t14813 = a2_12457; ({ const Value t14814[] = {Value((-1.0))}; invoke(t14813, NM(906), SITE(9450), t14814, uint32_t(1)); }); })}; invoke(t14811, NM(291), SITE(9451), t14812, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t14815 = t_12455; ({ const Value t14816[] = {add(element(get(S37_12453, NM(296), SITE(9452)), 1.0), Value(1.0)), get(S37_12453, NM(88), SITE(9453)), made(SHAPE(197), {Value(0.35), Value(function(w953, "stop", 0, {S37_12453}, 2))})}; invoke(t14815, NM(900), SITE(9454), t14816, uint32_t(3)); }); })});
(void)({ const bool t14817 = true; set(t_12455, NM(910), Value(t14817), SITE(9455)); t14817; });
co_return undefined;
}
Value w951(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g951(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29588
Value w1006(const Call& c) { (void)c;     Value q2_12565 = c[0]; 
return Value(({ const bool t15463 = true; set(q2_12565, NM(910), Value(t15463), SITE(9909)); t15463; }));
}
// n 29592
Value w1007(const Call& c) { (void)c;     Value S37_12566 = c[0]; 
return ({ const Value t15464 = S37_12566; ({ const Value t15465[] = {Value(3.0), Value(4.0), Value(6.0)}; invoke(t15464, NM(901), SITE(9910), t15465, uint32_t(3)); }); });
}
// function 30106
static Sleeper g1085(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12736 = c[0]; 
Value r_12737 = ({ const Value t16650 = S37_12736; ({ const Value t16651[] = {TX(903), TX(35)}; invoke(t16650, NM(902), SITE(10654), t16651, uint32_t(2)); }); }); Value c2_12738 = ({ const Value t16652 = S37_12736; ({ const Value t16653[] = {TX(709), TX(35)}; invoke(t16652, NM(902), SITE(10655), t16653, uint32_t(2)); }); }); Value s2_12739 = ({ const Value t16654 = S37_12736; ({ const Value t16655[] = {TX(877), TX(35)}; invoke(t16654, NM(902), SITE(10656), t16655, uint32_t(2)); }); });
(void)({ const Value t16656 = TX(615); set(c2_12738, NM(10), t16656, SITE(10657)); t16656; });
(void)({ const Value t16657 = c2_12738; const Value t16659 = get(t16657, NM(0), SITE(10658)); const Value t16660 = add(t16659, Value(1.0)); set(t16657, NM(0), t16660, SITE(10659)); t16660; });
(void)(co_await Each{({ const Value t16661 = S37_12736; ({ const Value t16662[] = {({ const Value t16663 = r_12737; ({ const Value t16664[] = {Value((num(get(S37_12736, NM(0), SITE(10660))) - 1.2)), get(S37_12736, NM(88), SITE(10661))}; invoke(t16663, NM(900), SITE(10662), t16664, uint32_t(2)); }); }), ({ const Value t16665 = c2_12738; ({ const Value t16666[] = {add(get(S37_12736, NM(0), SITE(10663)), Value(1.2)), get(S37_12736, NM(88), SITE(10664))}; invoke(t16665, NM(900), SITE(10665), t16666, uint32_t(2)); }); }), ({ const Value t16667 = s2_12739; ({ const Value t16668[] = {add(get(S37_12736, NM(0), SITE(10666)), Value(2.1)), get(S37_12736, NM(88), SITE(10667))}; invoke(t16667, NM(900), SITE(10668), t16668, uint32_t(2)); }); })}; invoke(t16661, NM(240), SITE(10669), t16662, uint32_t(3)); }); })});
(void)({ const double t16669 = 1.0; set(r_12737, NM(96), Value(t16669), SITE(10670)); t16669; });
(void)({ const double t16671 = ({ const double t16670 = (-1.0); set(s2_12739, NM(96), Value(t16670), SITE(10671)); t16670; }); set(c2_12738, NM(96), Value(t16671), SITE(10672)); t16671; });
{ double i_12740 = 0.0;
for (; (i_12740 < 3.0); (i_12740 = (i_12740 + 1.0))) {
{
(void)({ const Value t16673 = S37_12736; ({ const Value t16674[] = {({ const Value t16675 = c2_12738; ({ const Value t16676[] = {TX(611), Value(9.0), made(SHAPE(98), {TX(615)})}; invoke(t16675, NM(904), SITE(10673), t16676, uint32_t(3)); }); })}; invoke(t16673, NM(291), SITE(10674), t16674, uint32_t(1)); }); });
(void)({ const Value t16677 = S37_12736; ({ const Value t16678[] = {({ const Value t16679 = s2_12739; ({ const Value t16680[] = {TX(910), Value(9.0)}; invoke(t16679, NM(904), SITE(10675), t16680, uint32_t(2)); }); })}; invoke(t16677, NM(291), SITE(10676), t16678, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t16681 = r_12737; ({ const Value t16682[] = {TX(727), Value(6.0), made(SHAPE(98), {TX(985)})}; invoke(t16681, NM(904), SITE(10677), t16682, uint32_t(3)); }); })});
if ((i_12740 < 2.0)) {
{
Value p_12741 = ({ const Value t16683 = S37_12736; ({ const Value t16684[] = {TX(675), ({ const Value t16685 = S37_12736; ({ const Value t16686[] = {TX(35), TX(32)}; invoke(t16685, NM(901), SITE(10678), t16686, uint32_t(2)); }); })}; invoke(t16683, NM(902), SITE(10679), t16684, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t16687 = p_12741; ({ const Value t16688[] = {add(get(S37_12736, NM(0), SITE(10680)), Value(0.1)), get(S37_12736, NM(88), SITE(10681)), made(SHAPE(175), {Value(1.8)})}; invoke(t16687, NM(900), SITE(10682), t16688, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t16689 = p_12741; ({ const Value t16690[] = {TX(950), Value(2.0), made(SHAPE(177), {Value(1.0)})}; invoke(t16689, NM(904), SITE(10683), t16690, uint32_t(3)); }); })});
(void)({ const Value t16691 = S37_12736; ({ const Value t16692[] = {TX(1044), Value((-16.0)), r_12737}; invoke(t16691, NM(884), SITE(10684), t16692, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t16693 = S37_12736; ({ const Value t16694[] = {({ const Value t16695 = r_12737; ({ const Value t16696[] = {TX(914), Value(2.4)}; invoke(t16695, NM(904), SITE(10685), t16696, uint32_t(2)); }); }), ({ const Value t16697 = c2_12738; ({ const Value t16698[] = {TX(917), Value(2.0)}; invoke(t16697, NM(904), SITE(10686), t16698, uint32_t(2)); }); })}; invoke(t16693, NM(240), SITE(10687), t16694, uint32_t(2)); }); })});
(void)({ const Value t16699 = S37_12736; ({ const Value t16700[] = {({ const Value t16701 = p_12741; invoke(t16701, NM(906), SITE(10688), nullptr, uint32_t(0)); })}; invoke(t16699, NM(291), SITE(10689), t16700, uint32_t(1)); }); });
}
}
}
} }
(void)(co_await Each{({ const Value t16702 = S37_12736; ({ const Value t16703[] = {({ const Value t16704 = r_12737; ({ const Value t16705[] = {TX(807), Value(2.0)}; invoke(t16704, NM(904), SITE(10690), t16705, uint32_t(2)); }); }), ({ const Value t16706 = c2_12738; ({ const Value t16707[] = {TX(807), Value(2.0)}; invoke(t16706, NM(904), SITE(10691), t16707, uint32_t(2)); }); }), ({ const Value t16708 = s2_12739; ({ const Value t16709[] = {TX(965), Value(2.0)}; invoke(t16708, NM(904), SITE(10692), t16709, uint32_t(2)); }); })}; invoke(t16702, NM(240), SITE(10693), t16703, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t16710 = S37_12736; ({ const Value t16711[] = {({ const Value t16712 = r_12737; ({ const Value t16713[] = {Value((-1.0))}; invoke(t16712, NM(906), SITE(10694), t16713, uint32_t(1)); }); }), ({ const Value t16714 = c2_12738; ({ const Value t16715[] = {Value(1.0)}; invoke(t16714, NM(906), SITE(10695), t16715, uint32_t(1)); }); }), ({ const Value t16716 = s2_12739; ({ const Value t16717[] = {Value(1.0)}; invoke(t16716, NM(906), SITE(10696), t16717, uint32_t(1)); }); })}; invoke(t16710, NM(240), SITE(10697), t16711, uint32_t(3)); }); })});
co_return undefined;
}
Value w1085(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1085(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30384
Value w1125(const Call& c) { (void)c;     Value a2_12823 = c[0]; 
(void)({ const double t17294 = 1.0; set(a2_12823, NM(96), Value(t17294), SITE(11117)); t17294; });
(void)({ const Value t17296 = ({ const Value t17295 = TX(781); set(a2_12823, NM(438), t17295, SITE(11118)); t17295; }); set(a2_12823, NM(95), t17296, SITE(11119)); t17296; });
(void)({ const Value t17297 = ({ 0.0; undefined; }); set(a2_12823, NM(10), t17297, SITE(11120)); t17297; });
return undefined;
}
// function 31331
static Sleeper g1219(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13049 = c[0]; 
Value a2_13050 = ({ const Value t19086 = S37_13049; ({ const Value t19087[] = {({ const Value t19088 = S37_13049; ({ const Value t19089[] = {TX(663), TX(903), TX(680)}; invoke(t19088, NM(901), SITE(12329), t19089, uint32_t(3)); }); }), ({ const Value t19090 = S37_13049; ({ const Value t19091[] = {TX(35), TX(32)}; invoke(t19090, NM(901), SITE(12330), t19091, uint32_t(2)); }); })}; invoke(t19086, NM(902), SITE(12331), t19087, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t19092 = a2_13050; ({ const Value t19093[] = {Value((num(get(G.WC_945, NM(841), SITE(12332))) - 0.5)), get(G.Z_987, NM(317), SITE(12333)), made(SHAPE(185), {Value(true)})}; invoke(t19092, NM(900), SITE(12334), t19093, uint32_t(3)); }); })});
{ double i_13052 = 0.0;
for (; (i_13052 < 3.0); (i_13052 = (i_13052 + 1.0))) {
{
(void)({ const double t19095 = 1.0; set(a2_13050, NM(96), Value(t19095), SITE(12335)); t19095; });
(void)({ const Value t19096 = S37_13049; ({ const Value t19097[] = {TX(1201), Value((-22.0)), a2_13050}; invoke(t19096, NM(884), SITE(12336), t19097, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t19098 = a2_13050; ({ const Value t19099[] = {TX(1139), Value(0.9)}; invoke(t19098, NM(904), SITE(12337), t19099, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19100 = a2_13050; ({ const Value t19101[] = {TX(699), ({ const Value t19102 = S37_13049; ({ const Value t19103[] = {Value(2.0), Value(4.0)}; invoke(t19102, NM(97), SITE(12338), t19103, uint32_t(2)); }); })}; invoke(t19100, NM(904), SITE(12339), t19101, uint32_t(2)); }); })});
}
} }
(void)({ const Value t19104 = a2_13050; ({ const Value t19105[] = {TX(1044), Value((-20.0))}; invoke(t19104, NM(949), SITE(12340), t19105, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t19106 = a2_13050; ({ const Value t19107[] = {TX(914), Value(2.4)}; invoke(t19106, NM(904), SITE(12341), t19107, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19108 = a2_13050; ({ const Value t19109[] = {Value(16.5), get(G.Z_987, NM(513), SITE(12342)), made(SHAPE(185), {Value(true)})}; invoke(t19108, NM(900), SITE(12343), t19109, uint32_t(3)); }); })});
(void)({ const Value t19110 = S37_13049; ({ const Value t19111[] = {TX(1195), Value((-27.0)), a2_13050}; invoke(t19110, NM(884), SITE(12344), t19111, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t19112 = a2_13050; ({ const Value t19113[] = {TX(1197), Value(8.0), made(SHAPE(177), {Value(1.0)})}; invoke(t19112, NM(904), SITE(12345), t19113, uint32_t(3)); }); })});
Value o_13051 = ({ const Value t19114 = S37_13049; ({ const Value t19115[] = {TX(662), get(G.WC_945, NM(841), SITE(12346)), get(G.Z_987, NM(317), SITE(12347))}; invoke(t19114, NM(427), SITE(12348), t19115, uint32_t(3)); }); });
(void)({ const double t19116 = 1.0; set(o_13051, NM(96), Value(t19116), SITE(12349)); t19116; });
(void)({ const Value t19117 = S37_13049; ({ const Value t19118[] = {TX(1118), Value((-24.0)), o_13051}; invoke(t19117, NM(884), SITE(12350), t19118, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t19119 = o_13051; ({ const Value t19120[] = {TX(753), Value(2.0)}; invoke(t19119, NM(904), SITE(12351), t19120, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19121 = o_13051; ({ const Value t19122[] = {TX(783), Value(2.4)}; invoke(t19121, NM(904), SITE(12352), t19122, uint32_t(2)); }); })});
(void)({ const Value t19123 = S37_13049; ({ const Value t19124[] = {({ const Value t19125 = o_13051; ({ const Value t19126[] = {Value((-1.0))}; invoke(t19125, NM(906), SITE(12353), t19126, uint32_t(1)); }); })}; invoke(t19123, NM(291), SITE(12354), t19124, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t19127 = a2_13050; ({ const Value t19128[] = {TX(917), Value(2.0)}; invoke(t19127, NM(904), SITE(12355), t19128, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19129 = a2_13050; ({ const Value t19130[] = {Value(1.0)}; invoke(t19129, NM(906), SITE(12356), t19130, uint32_t(1)); }); })});
co_return undefined;
}
Value w1219(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1219(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31359
Value w1224(const Call& c) { (void)c;   const Value S37_13053 = c.fn->held_()[0];  Value a2_13062 = c[0]; Value k_13063 = c[1]; 
return ({ const Value t19158 = a2_13062; ({ const Value t19159[] = {({ const Value t19160 = S37_13053; ({ const Value t19161[] = {TX(673), TX(460), TX(753), TX(916)}; invoke(t19160, NM(901), SITE(12371), t19161, uint32_t(4)); }); }), ({ const Value t19162 = S37_13053; ({ const Value t19163[] = {Value(3.0), Value(6.0)}; invoke(t19162, NM(97), SITE(12372), t19163, uint32_t(2)); }); }), made(SHAPE(98), {(truthy(k_13063) ? ({ 0.0; undefined; }) : ({ const Value t19164 = S37_13053; ({ const Value t19165[] = {({ 0.0; undefined; }), TX(1202)}; invoke(t19164, NM(901), SITE(12373), t19165, uint32_t(2)); }); }))})}; invoke(t19158, NM(904), SITE(12374), t19159, uint32_t(3)); }); });
}
// fly 35873
Value f1447(Value K_13836, Value g_13837) { Globals& G = *now_; 
const Value t23151 = K_13836; needObject(t23151); Value c2_13838 = get(t23151, NM(110), SITE(15040)); Value PX_13839 = get(t23151, NM(268), SITE(15041)); Value PY_13840 = get(t23151, NM(269), SITE(15042)); Value css11_13841 = get(t23151, NM(198), SITE(15043)); Value mixc14_13842 = get(t23151, NM(199), SITE(15044)); Value L3_13843 = get(t23151, NM(154), SITE(15045)); Value f3_13844 = get(t23151, NM(166), SITE(15046)); Value dz_13845 = get(t23151, NM(257), SITE(15047)); Value time_13846 = get(t23151, NM(105), SITE(15048)); Value q2_13847 = get(g_13837, NM(970), SITE(15049)); double m3_13848 = (num(f3_13844) / num(add(get(g_13837, NM(88), SITE(15050)), dz_13845))); double air_13849 = (1.0 - std::exp(({ double t23152 = ((-3.912) * num(get(g_13837, NM(88), SITE(15051)))); (t23152 / num(get(get(K_13836, NM(102), SITE(15052)), NM(169), SITE(15053)))); }))); Value col_13850 = Value(function(w1448, "col", 1, {css11_13841, mixc14_13842, L3_13843, Value(air_13849)}, 2));
if (truthy(get(q2_13847, NM(971), SITE(15054)))) {
{
{ double i_13855 = 0.0;
for (; ({ double t23154 = i_13855; less(Value(t23154), get(g_13837, NM(97), SITE(15055)), 0); }); (i_13855 = (i_13855 + 1.0))) {
{
Value a2_13856 = ({ Value t23155 = get(g_13837, NM(75), SITE(15056)); add(t23155, Value((i_13855 * 2.1))); }); Value x_13857 = ({ const Value t23156[] = {({ Value t23158 = f1449(i_13855, g_13837, q2_13847); add(t23158, Value(({ double t23157 = (std::cos(num(a2_13856)) * num(get(g_13837, NM(69), SITE(15057)))); (t23157 * num(get(g_13837, NM(110), SITE(15058)))); }))); }), get(g_13837, NM(88), SITE(15059))}; call(PX_13839, undefined, t23156, uint32_t(2)); }); Value y_13858 = ({ const Value t23159[] = {({ Value t23163 = get(g_13837, NM(186), SITE(15060)); add(t23163, Value((({ double t23162 = (num(({ const Value t23160[] = {get(g_13837, NM(1), SITE(15061)), Value(i_13855), Value(2.0)}; call(G.hash_29, undefined, t23160, uint32_t(3)); })) - 0.5); (t23162 * num(({ const Value t23161 = get(q2_13847, NM(435), SITE(15062)); truthy(t23161) ? t23161 : Value(0.0); }))); }) * 0.3))); }), get(g_13837, NM(88), SITE(15063))}; call(PY_13840, undefined, t23159, uint32_t(2)); }); Value dir_13859 = (less(get(g_13837, NM(110), SITE(15067)), Value(0.5), 1) ? Value(({ double t23164 = ((((-std::sin(num(a2_13856))) * num(get(g_13837, NM(510), SITE(15064)))) >= 0.0) ? 1.0 : (-1.0)); (t23164 * (less(get(g_13837, NM(96), SITE(15065)), Value(0.0), 1) ? 1.0 : 1.0)); })) : get(g_13837, NM(96), SITE(15066)));
(void)({ const Value t23165 = G.CRAFT_1054; const Value t23166 = element(t23165, get(q2_13847, NM(971), SITE(15068))); ({ const Value t23167[] = {c2_13838, x_13857, y_13858, Value(m3_13848), dir_13859, made(SHAPE(277), {add(time_13846, Value(i_13855)), col_13850, ({ const Value t23168[] = {({ const Value t23169[] = {({ const Value t23170[] = {get(K_13836, NM(204), SITE(15069)), listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.2)}; call(mixc14_13842, undefined, t23170, uint32_t(3)); }), get(L3_13843, NM(246), SITE(15070)), Value((air_13849 * 0.8))}; call(mixc14_13842, undefined, t23169, uint32_t(3)); }), Value(0.9)}; call(css11_13841, undefined, t23168, uint32_t(2)); }), get(L3_13843, NM(189), SITE(15071)), Value((num(get(g_13837, NM(110), SITE(15072))) * std::fabs(std::cos(num(a2_13856))))), ({ const Value t23171[] = {get(g_13837, NM(1), SITE(15073)), Value(i_13855), Value(3.0)}; call(G.hash_29, undefined, t23171, uint32_t(3)); }), css11_13841})}; call(t23166, t23165, t23167, uint32_t(6)); }); });
}
} }
return undefined;
}
}
(void)({ const Value t23172 = c2_13838; invoke(t23172, NM(141), SITE(15074), nullptr, uint32_t(0)); });
double R3_13852 = ({ double t23173 = (num(get(q2_13847, NM(108), SITE(15075))) * m3_13848); (t23173 * (less(get(g_13837, NM(88), SITE(15076)), Value(250.0), 1) ? 1.25 : 1.1)); });
{ double i_13860 = 0.0;
for (; ({ double t23175 = i_13860; less(Value(t23175), get(g_13837, NM(97), SITE(15077)), 0); }); (i_13860 = (i_13860 + 1.0))) {
{
Value x_13861 = undefined; Value y_13862 = undefined; double bank6_13863 = 0.0; Value way2_13864 = get(g_13837, NM(96), SITE(15078));
Value h1_13865 = ({ const Value t23176[] = {get(g_13837, NM(1), SITE(15079)), Value(i_13860)}; call(G.hash_29, undefined, t23176, uint32_t(2)); }); Value h22_13866 = ({ const Value t23177[] = {get(g_13837, NM(1), SITE(15080)), Value(i_13860), Value(2.0)}; call(G.hash_29, undefined, t23177, uint32_t(3)); }); Value t_13867 = ({ Value t23178 = get(g_13837, NM(104), SITE(15081)); add(t23178, Value((num(h22_13866) * 9.0))); });
if (truthy(({ const Value t23179 = get(q2_13847, NM(802), SITE(15082)); truthy(t23179) ? t23179 : get(q2_13847, NM(204), SITE(15083)); }))) {
{
double e_13870 = double(i32((i_13860 + 1.0)) >> (u32(1.0) & 31)); double s2_13871 = (truthy(double(i32(i_13860) & i32(1.0))) ? 1.0 : (-1.0)); double far6_13872 = (truthy(get(q2_13847, NM(204), SITE(15084))) ? i_13860 : e_13870);
(void)(x_13861 = ({ const Value t23180[] = {Value(({ Value t23183 = get(g_13837, NM(90), SITE(15085)); (num(t23183) - ({ double t23182 = ({ double t23181 = ((num(get(g_13837, NM(96), SITE(15086))) * far6_13872) * 2.1); (t23181 * num(get(q2_13847, NM(108), SITE(15087)))); }); (t23182 * (truthy(get(q2_13847, NM(204), SITE(15088))) ? 1.3 : 1.25)); })); })), get(g_13837, NM(88), SITE(15089))}; call(PX_13839, undefined, t23180, uint32_t(2)); }));
(void)(y_13862 = ({ const Value t23184[] = {({ Value t23188 = get(g_13837, NM(186), SITE(15090)); add(t23188, Value((truthy(get(q2_13847, NM(204), SITE(15092))) ? (0.5 * std::sin(({ double t23185 = (num(time_13846) * 0.9); (t23185 - (i_13860 * 0.5)); }))) : ({ double t23187 = ((((s2_13871 * e_13870) * 0.42) * num(get(q2_13847, NM(108), SITE(15091)))) * 1.6); (t23187 + (0.25 * std::sin(({ double t23186 = (num(time_13846) * 0.8); (t23186 + i_13860); })))); })))); }), get(g_13837, NM(88), SITE(15093))}; call(PY_13840, undefined, t23184, uint32_t(2)); }));
}
} else {
if (truthy(get(q2_13847, NM(973), SITE(15094)))) {
{
Value a2_13873 = ({ Value t23189 = get(g_13837, NM(75), SITE(15095)); add(t23189, Value((num(h1_13865) * 6.0))); });
(void)(x_13861 = ({ const Value t23190[] = {({ Value t23194 = ({ double t23192 = ({ Value t23191 = f1449(i_13860, g_13837, q2_13847); (num(t23191) * (less(get(g_13837, NM(97), SITE(15096)), Value(1.0), 1) ? 1.0 : 0.0)); }); add(Value(t23192), (less(get(g_13837, NM(97), SITE(15098)), Value(1.0), 1) ? Value(0.0) : get(g_13837, NM(90), SITE(15097)))); }); add(t23194, Value(({ double t23193 = (std::cos(num(a2_13873)) * num(get(g_13837, NM(69), SITE(15099)))); (t23193 * num(get(g_13837, NM(110), SITE(15100)))); }))); }), get(g_13837, NM(88), SITE(15101))}; call(PX_13839, undefined, t23190, uint32_t(2)); }));
(void)(y_13862 = ({ const Value t23195[] = {({ Value t23198 = ({ Value t23196 = get(g_13837, NM(186), SITE(15102)); add(t23196, Value((i_13860 * 5.0))); }); add(t23198, Value(({ double t23197 = ((std::sin(num(a2_13873)) * num(get(g_13837, NM(69), SITE(15103)))) * 0.16); (t23197 * num(get(g_13837, NM(110), SITE(15104)))); }))); }), get(g_13837, NM(88), SITE(15105))}; call(PY_13840, undefined, t23195, uint32_t(2)); }));
(void)(bank6_13863 = (((-std::sin(num(a2_13873))) * num(get(g_13837, NM(110), SITE(15106)))) * 0.9));
(void)(way2_13864 = ({ const Value t23199[] = {get(g_13837, NM(96), SITE(15107)), Value(({ const double t23200 = ((-std::sin(num(a2_13873))) * num(get(g_13837, NM(510), SITE(15108)))); truthy(t23200) ? t23200 : 0.01; })), get(g_13837, NM(110), SITE(15109))}; call(G.mix_26, undefined, t23199, uint32_t(3)); }));
}
} else {
if (truthy(get(q2_13847, NM(171), SITE(15110)))) {
{
double a2_13874 = (num(h1_13865) * 6.28); double r_13875 = ({ double t23201 = (std::sqrt(num(h22_13866)) * num(get(q2_13847, NM(435), SITE(15111)))); (t23201 * (1.0 + (0.3 * std::sin((num(get(g_13837, NM(104), SITE(15112))) * 0.5))))); });
(void)(x_13861 = ({ const Value t23202[] = {({ Value t23203 = get(g_13837, NM(90), SITE(15113)); add(t23203, Value(((std::cos((a2_13874 + (num(get(g_13837, NM(104), SITE(15114))) * 0.15))) * r_13875) * 1.5))); }), get(g_13837, NM(88), SITE(15115))}; call(PX_13839, undefined, t23202, uint32_t(2)); }));
(void)(y_13862 = ({ const Value t23204[] = {({ Value t23208 = ({ Value t23205 = get(g_13837, NM(186), SITE(15116)); add(t23205, Value(((std::sin((a2_13874 + (num(get(g_13837, NM(104), SITE(15117))) * 0.15))) * r_13875) * 0.35))); }); add(t23208, Value(({ Value t23207 = get(q2_13847, NM(134), SITE(15118)); (num(t23207) * std::sin(({ double t23206 = (num(get(g_13837, NM(104), SITE(15119))) * 0.6); (t23206 + ((std::cos((a2_13874 + (num(get(g_13837, NM(104), SITE(15120))) * 0.15))) * r_13875) * 0.05)); }))); }))); }), get(g_13837, NM(88), SITE(15121))}; call(PY_13840, undefined, t23204, uint32_t(2)); }));
}
} else {
{
(void)(x_13861 = ({ const Value t23209[] = {({ Value t23210 = f1449(i_13860, g_13837, q2_13847); add(t23210, Value((3.0 * std::sin((num(t_13867) * 0.7))))); }), get(g_13837, NM(88), SITE(15122))}; call(PX_13839, undefined, t23209, uint32_t(2)); }));
(void)(y_13862 = ({ const Value t23211[] = {({ Value t23217 = ({ Value t23214 = get(g_13837, NM(186), SITE(15123)); add(t23214, Value((({ double t23213 = (num(({ const Value t23212[] = {get(g_13837, NM(1), SITE(15124)), Value(i_13860), Value(3.0)}; call(G.hash_29, undefined, t23212, uint32_t(3)); })) - 0.5); (t23213 * num(get(q2_13847, NM(435), SITE(15125)))); }) * 0.35))); }); add(t23217, Value(({ Value t23216 = get(q2_13847, NM(134), SITE(15126)); (num(t23216) * std::sin(((num(t_13867) * num(({ const Value t23215 = get(q2_13847, NM(341), SITE(15127)); truthy(t23215) ? t23215 : Value(0.5); }))) * 1.7))); }))); }), get(g_13837, NM(88), SITE(15128))}; call(PY_13840, undefined, t23211, uint32_t(2)); }));
(void)(bank6_13863 = (truthy(get(q2_13847, NM(341), SITE(15130))) ? (0.5 * std::cos(((num(t_13867) * num(get(q2_13847, NM(341), SITE(15129)))) * 1.7))) : 0.0));
}
}
}
}
Value beats2_13868 = (less(get(q2_13847, NM(974), SITE(15134)), Value(1.0), 3) ? Value(0.0) : (less(get(q2_13847, NM(974), SITE(15133)), Value(0.0), 2) ? Value(1.0) : ({ const Value t23218[] = {Value(std::sin(({ double t23219 = (num(t_13867) * 0.8); (t23219 + (num(h1_13865) * 6.0)); }))), Value(((num(get(q2_13847, NM(974), SITE(15131))) * 2.0) - 1.18)), Value(((num(get(q2_13847, NM(974), SITE(15132))) * 2.0) - 0.82))}; call(G.ease_28, undefined, t23218, uint32_t(3)); }))); bool glide_13869 = less(beats2_13868, Value(0.5), 0);
if ((R3_13852 < 1.6)) {
{
(void)({ const Value t23220 = c2_13838; ({ const Value t23221[] = {Value((num(x_13861) - R3_13852)), Value(({ Value t23222 = y_13862; (num(t23222) - (glide_13869 ? 0.0 : ((std::sin((num(t_13867) * num(get(q2_13847, NM(801), SITE(15135))))) * R3_13852) * 0.5))); }))}; invoke(t23220, NM(148), SITE(15136), t23221, uint32_t(2)); }); });
(void)({ const Value t23223 = c2_13838; ({ const Value t23224[] = {x_13861, y_13862}; invoke(t23223, NM(147), SITE(15137), t23224, uint32_t(2)); }); });
(void)({ const Value t23225 = c2_13838; ({ const Value t23226[] = {add(x_13861, Value(R3_13852)), Value(({ Value t23227 = y_13862; (num(t23227) - (glide_13869 ? 0.0 : ((std::sin((num(t_13867) * num(get(q2_13847, NM(801), SITE(15138))))) * R3_13852) * 0.5))); }))}; invoke(t23225, NM(147), SITE(15139), t23226, uint32_t(2)); }); });
}
} else {
(void)({ Value t23229 = x_13861; Value t23230 = y_13862; double t23231 = (num(t_13867) * num(({ const Value t23228 = get(q2_13847, NM(801), SITE(15140)); truthy(t23228) ? t23228 : Value(16.0); }))); double t23232 = bank6_13863; Value t23233 = get(q2_13847, NM(555), SITE(15141)); Value t23234 = way2_13864; f698(c2_13838, t23229, t23230, Value(R3_13852), Value(t23231), beats2_13868, Value(t23232), t23233, t23234, get(q2_13847, NM(975), SITE(15142))); });
}
}
} }
(void)({ const Value t23236 = ({ const Value t23235 = f1448(get(q2_13847, NM(156), SITE(15143)), css11_13841, mixc14_13842, L3_13843, air_13849); set(c2_13838, NM(49), t23235, SITE(15144)); t23235; }); set(c2_13838, NM(140), t23236, SITE(15145)); t23236; });
if ((R3_13852 > 3.0)) {
(void)({ const Value t23237 = c2_13838; invoke(t23237, NM(143), SITE(15146), nullptr, uint32_t(0)); });
}
(void)({ const Value t23240 = ((R3_13852 > 3.0) ? ({ const Value t23238[] = {Value((R3_13852 * 0.09)), Value(0.7), Value(1.2)}; call(G.clamp_25, undefined, t23238, uint32_t(3)); }) : ({ const Value t23239[] = {Value((R3_13852 * 0.2)), Value(0.8), Value(1.7)}; call(G.clamp_25, undefined, t23239, uint32_t(3)); })); set(c2_13838, NM(144), t23240, SITE(15147)); t23240; });
(void)({ const Value t23242 = ({ const Value t23241 = TX(72); set(c2_13838, NM(138), t23241, SITE(15148)); t23241; }); set(c2_13838, NM(139), t23242, SITE(15149)); t23242; });
(void)({ const Value t23243 = c2_13838; invoke(t23243, NM(145), SITE(15150), nullptr, uint32_t(0)); });
(void)({ const Value t23244 = TX(657); set(c2_13838, NM(139), t23244, SITE(15151)); t23244; });
(void)({ const Value t23245 = TX(1333); set(c2_13838, NM(138), t23245, SITE(15152)); t23245; });
return undefined;
}
// go4 41520
Value f1543(Value P14_14719, Value Q_14720, double d2_14721) { 
double l_14722 = ({ const double t25015 = ({ double t25014 = ({ Value t25012 = element(Q_14720, 0.0); (num(t25012) - num(element(P14_14719, 0.0))); }); Jhypot(t25014, ({ Value t25013 = element(Q_14720, 1.0); (num(t25013) - num(element(P14_14719, 1.0))); })); }); truthy(t25015) ? t25015 : 1.0; }); double m3_14723 = (Jmin(d2_14721, (l_14722 * 0.4)) / l_14722);
return listed({({ Value t25017 = element(P14_14719, 0.0); add(t25017, Value((({ Value t25016 = element(Q_14720, 0.0); (num(t25016) - num(element(P14_14719, 0.0))); }) * m3_14723))); }), ({ Value t25019 = element(P14_14719, 1.0); add(t25019, Value((({ Value t25018 = element(Q_14720, 1.0); (num(t25018) - num(element(P14_14719, 1.0))); }) * m3_14723))); })});
}
// f3 41601
Value f1559(Value r_14803, Value w_14804, double c2_14800, double s2_14801) { 
return listed({Value(({ double t25205 = (num(r_14803) * c2_14800); (t25205 - (num(w_14804) * s2_14801)); })), Value(({ double t25206 = (num(r_14803) * s2_14801); (t25206 + (num(w_14804) * c2_14800)); }))});
}
// function 48939
Value w1721(const Call& c) { Globals& G = *now_; (void)c;   Box* n3_16408 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  const Value t28880 = listOf(c[0]); Value a2_16409 = element(t28880, 0.0); Value b_16410 = element(t28880, 1.0); 
return listed({add(a2_16409, Value((std::cos((({ Value t28881 = n3_16408->v; (num(t28881) * num(G.TAU28_1400)); }) / 18.0)) * 0.205))), add(b_16410, Value((std::sin((({ Value t28882 = n3_16408->v; (num(t28882) * num(G.TAU28_1400)); }) / 18.0)) * 0.205)))});
}
// function 49994
Value w1800(const Call& c) { (void)c;   const Value m3_16939 = c.fn->held_()[0];  Value v_16945 = c[0]; Value i_16946 = c[1]; 
return Value(((num(v_16945) * Jround((num(element(get(m3_16939, NM(166), SITE(19453)), i_16946)) * 24.0))) / 24.0));
}
// function 50116
Value w1818(const Call& c) { (void)c;   const Value z_17056 = c.fn->held_()[0];  Value X_17058 = c[0]; 
return add(z_17056, Value(0.16));
}
// solid3 50156
Value f1826(Value z_17126, Value k_17127, double a2_17128, double W8_17129, Value on13_17130, double w_17131, Value parts3_17103, Value c2_17075, Value M7_17088, Value bare6_17101, Value Q_17087, Value PX_17076, Value PY_17077, Value H6_17093, Value X02_17089, Value dX_17091, Value css11_17079, Value smear_17084, Value A_2_17102, Value mixc14_17080, Value WHITE30_17082, Value L3_17081, Value white2_17098) { Globals& G = *now_; if (missing(w_17131)) w_17131 = 1.0; 
for (Walk t30199(parts3_17103); t30199.next();) { Value q2_17132 = t30199.now();
{
if (equal(get(get(q2_17132, NM(117), SITE(19622)), NM(9), SITE(19623)), TX(5))) {
continue;
}
Value l_17133 = ({ Value t30200 = get(q2_17132, NM(75), SITE(19624)); f1825(w_17131, t30200, get(q2_17132, NM(76), SITE(19625)), smear_17084, A_2_17102); });
Value from3_17134 = get(q2_17132, NM(75), SITE(19626)); Box* any2_17135 = box(Value(false));
(void)({ const Value t30201 = c2_17075; invoke(t30201, NM(141), SITE(19627), nullptr, uint32_t(0)); });
for (Walk t30202(({ Arr* t30204 = array(2); spread(t30204, l_17133); t30204->push(listed({get(q2_17132, NM(76), SITE(19628)), get(q2_17132, NM(76), SITE(19629))})); Value{t30204}; })); t30202.next();) { const Value t30203 = listOf(t30202.now()); Value g0_17136 = element(t30203, 0.0); Value g1_17137 = element(t30203, 1.0);
{
if (less(g0_17136, add(from3_17134, Value(0.05)), 1)) {
{
Box* pen7_17138 = box(Value(false));
double i0_17140 = (std::floor(((num(from3_17134) - num(X02_17089)) / num(dX_17091))) + 1.0); double i1_17141 = (std::ceil(((num(g0_17136) - num(X02_17089)) / num(dX_17091))) - 1.0);
(void)({ Value t30206 = from3_17134; f1827(t30206, ({ const Value t30205[] = {Value((i0_17140 - 1.0)), Value(0.0), M7_17088}; call(G.clamp10_1449, undefined, t30205, uint32_t(3)); }), M7_17088, bare6_17101, on13_17130, Q_17087, pen7_17138, z_17126, PX_17076, PY_17077, H6_17093, c2_17075, any2_17135); });
{ double i_17147 = i0_17140;
for (; (i_17147 <= i1_17141); (i_17147 = (i_17147 + 1.0))) {
(void)({ Value t30208 = add(X02_17089, Value((i_17147 * num(dX_17091)))); f1827(t30208, Value(i_17147), M7_17088, bare6_17101, on13_17130, Q_17087, pen7_17138, z_17126, PX_17076, PY_17077, H6_17093, c2_17075, any2_17135); });
} }
(void)f1827(g0_17136, ({ const Value t30209[] = {Value((i1_17141 + 1.0)), Value(0.0), M7_17088}; call(G.clamp10_1449, undefined, t30209, uint32_t(3)); }), M7_17088, bare6_17101, on13_17130, Q_17087, pen7_17138, z_17126, PX_17076, PY_17077, H6_17093, c2_17075, any2_17135);
}
}
(void)(from3_17134 = Value(Jmax(num(from3_17134), num(g1_17137))));
}
}
if (!truthy(any2_17135->v)) {
continue;
}
(void)({ const Value t30211 = ({ const Value t30210[] = {f1822(k_17127, mixc14_17080, WHITE30_17082, L3_17081, white2_17098), Value((a2_17128 * f1824(get(get(q2_17132, NM(117), SITE(19630)), NM(237), SITE(19631)))))}; call(css11_17079, undefined, t30210, uint32_t(2)); }); set(c2_17075, NM(140), t30211, SITE(19632)); t30211; });
(void)({ const double t30212 = W8_17129; set(c2_17075, NM(144), Value(t30212), SITE(19633)); t30212; });
(void)({ const Value t30213 = c2_17075; invoke(t30213, NM(145), SITE(19634), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// max13 50216
double f1833(Value k_17176, Value M7_17088, Value Q_17087) { 
double n3_17177 = 0.0;
{ double i_17178 = 0.0;
for (; less(Value(i_17178), M7_17088, 2); (void)(i_17178 = (i_17178 + 8.0))) {
(void)(n3_17177 = ({ double t30268 = n3_17177; Jmax(t30268, num(element(element(Q_17087, i_17178), k_17176))); }));
} }
return std::ceil((n3_17177 - 0.02));
}
// function 50252
Value w1859(const Call& c) { (void)c;     Value q2_17225 = c[0]; 
return Value(less(get(q2_17225, NM(485), SITE(19683)), Value(0.3), 1));
}
// q3 50843
Value f1893(Value p_17605, Value u_17606, double b_17603) { Globals& G = *now_; 
return ({ const Value t31072[] = {({ const Value t31073[] = {element(p_17605, 0.0), Value((num(element(u_17606, 0.0)) * 0.86)), Value(b_17603)}; call(G.mix_26, undefined, t31073, uint32_t(3)); }), ({ const Value t31074[] = {element(p_17605, 1.0), Value(((num(element(u_17606, 1.0)) * 0.7) + 0.004)), Value(b_17603)}; call(G.mix_26, undefined, t31074, uint32_t(3)); }), ({ const Value t31075[] = {element(p_17605, 2.0), Value(Jmin(num(element(u_17606, 2.0)), (-0.034))), Value(b_17603)}; call(G.mix_26, undefined, t31075, uint32_t(3)); })}; call(G.rgb2_1480, undefined, t31072, uint32_t(3)); });
}
// rainbow 52377
Value f1935(Value turn6_18272, Box* sky2_17950, Box* here3_17939, Box* L3_17968, Box* sunEl_17951, Value world_17913, Box* s2_17934, Value st4_17914, Box* f3_17932, Box* c2_17911) { Globals& G = *now_; 
Value el2_18273 = get(get(sky2_17950->v, NM(230), SITE(21406)), NM(298), SITE(21407)); double a2_18274 = ({ double t33098 = ({ double t33094 = ({ double t33092 = ({ double t33090 = ({ double t33088 = (1.3 * num(get(here3_17939->v, NM(468), SITE(21408)))); (t33088 * (1.0 - (0.93 * num(({ const Value t33087[] = {get(L3_17968->v, NM(1129), SITE(21409)), Value(0.08), Value(0.5)}; call(G.ease_28, undefined, t33087, uint32_t(3)); }))))); }); (t33090 * (1.0 - num(({ const Value t33089[] = {get(here3_17939->v, NM(83), SITE(21410)), Value(0.25), Value(0.6)}; call(G.ease_28, undefined, t33089, uint32_t(3)); })))); }); (t33092 * num(({ const Value t33091[] = {sunEl_17951->v, Value(1.0), Value(5.0)}; call(G.ease_28, undefined, t33091, uint32_t(3)); }))); }); (t33094 * (1.0 - num(({ const Value t33093[] = {sunEl_17951->v, Value(36.0), Value(41.0)}; call(G.ease_28, undefined, t33093, uint32_t(3)); })))); }); (t33098 * num(({ const Value t33095[] = {({ const Value t33096[] = {get(world_17913, NM(86), SITE(21411)), Value(880.0), Value(({ double t33097 = (num(s2_17934->v) / 60000.0); (t33097 + (num(get(st4_17914, NM(104), SITE(21412))) * 0.1)); }))}; call(G.noise_30, undefined, t33096, uint32_t(3)); }), Value((-0.35)), Value(0.05)}; call(G.ease_28, undefined, t33095, uint32_t(3)); }))); });
if ((a2_18274 < 0.03)) {
return undefined;
}
Value az_18275 = add(get(get(sky2_17950->v, NM(230), SITE(21413)), NM(301), SITE(21414)), Value(M_PI)); Value band5_18276 = listed({listed({Value(42.4), TX(1750)}), listed({Value(41.9), TX(1751)}), listed({Value(41.4), TX(1752)}), listed({Value(40.9), TX(1753)}), listed({Value(40.4), TX(1754)}), listed({Value(39.9), TX(1755)})});
double N8_18277 = 24.0;
(void)({ Value t33100 = c2_17911->v; ({ const double t33099 = Jmax(1.0, ((((num(f3_17932->v) * G.RAD7_1534) * 2.5) / N8_18277) * 1.9)); set(t33100, NM(144), Value(t33099), SITE(21415)); t33099; }); });
{ double n3_18284 = 0.0;
for (; (n3_18284 <= N8_18277); (n3_18284 = (n3_18284 + 1.0))) {
{
const Value t33102 = listOf(f1936(n3_18284, N8_18277, band5_18276)); Value r_18285 = element(t33102, 0.0); Value q2_18286 = element(t33102, 1.0); Value dim11_18287 = element(t33102, 2.0);
(void)({ const Value t33103 = c2_17911->v; invoke(t33103, NM(141), SITE(21416), nullptr, uint32_t(0)); });
bool pen7_18288 = false;
{ double i_18289 = 0.0;
for (; (i_18289 <= 40.0); (i_18289 = (i_18289 + 1.0))) {
{
double t_18290 = ((-1.6) + ((3.2 * i_18289) / 40.0)); double R3_18291 = (num(r_18285) * G.RAD7_1534); double e_18292 = std::asin(num(({ const Value t33105[] = {Value((((-std::sin(num(el2_18273))) * std::cos(R3_18291)) + ((std::cos(num(el2_18273)) * std::sin(R3_18291)) * std::cos(t_18290)))), Value((-1.0)), Value(1.0)}; call(G.clamp_25, undefined, t33105, uint32_t(3)); }))); double da_18293 = std::atan2((std::sin(R3_18291) * std::sin(t_18290)), ((std::cos(R3_18291) * std::cos(num(el2_18273))) + ((std::sin(R3_18291) * std::sin(num(el2_18273))) * std::cos(t_18290)))); Value p_18294 = ((e_18292 > (-0.01)) ? ({ const Value t33106[] = {add(az_18275, Value(da_18293)), Value(e_18292)}; call(turn6_18272, undefined, t33106, uint32_t(2)); }) : null);
if (!truthy(p_18294)) {
{
(void)(pen7_18288 = false);
continue;
}
}
if (pen7_18288) { (void)({ const Value t33107 = c2_17911->v; ({ const Value t33108[] = {element(p_18294, 0.0), element(p_18294, 1.0)}; invoke(t33107, NM(147), SITE(21417), t33108, uint32_t(2)); }); });
 } else { (void)({ const Value t33109 = c2_17911->v; ({ const Value t33110[] = {element(p_18294, 0.0), element(p_18294, 1.0)}; invoke(t33109, NM(148), SITE(21418), t33110, uint32_t(2)); }); });
 }
(void)(pen7_18288 = true);
}
} }
(void)({ Value t33113 = c2_17911->v; ({ const Value t33112 = ({ const Value t33111[] = {q2_18286, Value(((0.22 * a2_18274) * num(dim11_18287)))}; call(G.css_1468, undefined, t33111, uint32_t(2)); }); set(t33113, NM(140), t33112, SITE(21419)); t33112; }); });
(void)({ const Value t33114 = c2_17911->v; invoke(t33114, NM(145), SITE(21420), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// to 53019
Value f1960(double u_18488, double v2_18489, Value X_18482, double l_18484, Value x02_18476, Box* SP_18010, double N8_18475, Box* c2_17911, Box* Y_18067, Box* i_18479) { Globals& G = *now_; 
Value x_18490 = add(X_18482, Value((l_18484 * u_18488))); Value j2_18491 = ({ const Value t33574[] = {Value(({ double t33575 = (num(x_18490) - num(x02_18476)); (t33575 / num(SP_18010->v)); })), Value(0.0), Value((N8_18475 - 1.001))}; call(G.clamp_25, undefined, t33574, uint32_t(3)); }); double a2_18492 = std::floor(num(j2_18491));
(void)({ const Value t33576 = c2_17911->v; ({ const Value t33577[] = {x_18490, Value(({ Value t33579 = add(element(Y_18067->v, i_18479->v), Value((l_18484 * v2_18489))); Jmax(num(t33579), num(add(({ const Value t33578[] = {element(Y_18067->v, a2_18492), element(Y_18067->v, (a2_18492 + 1.0)), Value((num(j2_18491) - a2_18492))}; call(G.mix_26, undefined, t33578, uint32_t(3)); }), Value(0.5)))); }))}; invoke(t33576, NM(147), SITE(21674), t33577, uint32_t(2)); }); });
return undefined;
}
// function 53647
Value w2016(const Call& c) { Globals& G = *now_; (void)c;   Box* tone3_18008 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value i_18883 = c.fn->held_()[1]; Box* L3_17968 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* ground4_18001 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* airy2_18006 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value st4_17914 = c.fn->held_()[5]; Box* here3_17939 = reinterpret_cast<Box*>(c.fn->held_()[6].b);  Value q2_18904 = c[0]; 
return ({ const Value t35210[] = {({ const Value t35211[] = {({ Value t35214 = get(i_18883, NM(88), SITE(22616)); f2174(t35214, ({ const Value t35212 = L3_17968->v; ({ const Value t35213[] = {q2_18904}; invoke(t35212, NM(357), SITE(22617), t35213, uint32_t(1)); }); }), ground4_18001, L3_17968, airy2_18006, st4_17914, here3_17939); }), get(L3_17968->v, NM(63), SITE(22618)), Value((0.5 * (1.0 - num(get(L3_17968->v, NM(231), SITE(22619))))))}; call(G.mixc_1469, undefined, t35211, uint32_t(3)); })}; call(G.css_1468, undefined, t35210, uint32_t(1)); });
}
// sag 54020
Value f2023(Value A4_19013, Value B13_19014, double d_19015, double u_19016, double m3_18884) { 
double q2_19017 = (1.0 - u_19016); double e_19018 = ((num(({ Value t35249 = element(A4_19013, 1.0); add(t35249, element(B13_19014, 1.0)); })) / 2.0) + (d_19015 * m3_18884));
return listed({({ Value t35251 = element(A4_19013, 0.0); add(t35251, Value((({ Value t35250 = element(B13_19014, 0.0); (num(t35250) - num(element(A4_19013, 0.0))); }) * u_19016))); }), Value(({ double t35252 = (((q2_19017 * q2_19017) * num(element(A4_19013, 1.0))) + (((2.0 * q2_19017) * u_19016) * e_19018)); (t35252 + ((u_19016 * u_19016) * num(element(B13_19014, 1.0)))); }))});
}
// h5 54030
double f2025(double k2_19026, double gy_19008, Value M1_19009) { 
return (gy_19008 + ((num(element(M1_19009, 1.0)) - gy_19008) * k2_19026));
}
// lives 54177
Value f2033(Value q2_19081, Box* note2_18013, Box* rests_17915, Box* f3_17932, Box* dz_17924, Box* PX_17947, Box* PY_17948, Value world_17913, Box* land_17929, Box* line8_18004, Box* airy2_18006, Box* tone3_18008, Box* L3_17968, Box* c2_17911, Box* SOFT7_17971, Box* herd_18115, Box* time_17926, Box* here3_17939, Box* dust2_18116, Box* veh_18157, Box* turn5_17928, Box* white2_17962, Box* blinkOn_18117, Box* folk3_18111, Box* looks_18110, Box* RG_17925, Box* v_17921, Box* s2_17934, Box* frost_17998, Box* LEAFS2_17993, Box* stroll2_18112, Value st4_17914, Box* keep4_18019, Box* big3_18012, Box* sunX_17953, Box* view10_17949, Box* along3_18118, Box* inTunnel_18025, Value box10_17912, Box* right_17946, Box* vel_17920, Box* k_17931, Box* H0_17941, Box* yh_17944, Box* bot_17945, Box* X02_18043, Box* X12_18044, Box* pale2_18003, Box* here__17966, Box* sky2_17950, Box* lamps3_17981, Box* lampK_17978, Box* glare_17983, Box* thick_17985, Box* win3_17988, Box* hour_17984, Box* dew_18011, Box* doy_17957, Box* sunEl_17951, Box* bare6_17959, Box* autumn2_17958, Box* snow2_17960, Box* ra_17963, Box* rb_17964, Box* rt_17965, Box* now4_17990, Box* own8_17919, Box* len_17930, Box* water5_18024, Box* seaNow_18033, Box* FARS2_18038, Box* motor_18039, Box* across2_18079, Box* dry6_17999, Box* ground4_18001, Box* rock3_18002, Box* smear_18009, Box* ride4_18155, Box* lives_18107, Box* animal_18113, Box* headlamp_18159, Box* near13_18051, Box* clearOf_18058, Box* kit__18015, Box* WX_17969, Box* gone__17927, Box* snowy7_17997, Box* carX_17942, Box* mo_17918, Box* need3_17976, Box* facing_17955, Box* w_17916) { 
Value l_19082 = (note2_18013->v = Value(array()));
{ Finally fin_35400([&] {
(void)(note2_18013->v = null);
});
{
(void)f2034(q2_19081, rests_17915, f3_17932, dz_17924, PX_17947, PY_17948, world_17913, land_17929, line8_18004, airy2_18006, tone3_18008, L3_17968, c2_17911, SOFT7_17971, herd_18115, time_17926, here3_17939, dust2_18116, veh_18157, turn5_17928, white2_17962, blinkOn_18117, folk3_18111, looks_18110, RG_17925, v_17921, s2_17934, frost_17998, LEAFS2_17993, stroll2_18112, st4_17914, keep4_18019, big3_18012, sunX_17953, view10_17949, along3_18118, inTunnel_18025, box10_17912, right_17946, vel_17920, k_17931, H0_17941, yh_17944, bot_17945, X02_18043, X12_18044, pale2_18003, here__17966, sky2_17950, lamps3_17981, lampK_17978, glare_17983, thick_17985, win3_17988, hour_17984, dew_18011, doy_17957, sunEl_17951, bare6_17959, autumn2_17958, snow2_17960, ra_17963, rb_17964, rt_17965, now4_17990, own8_17919, len_17930, water5_18024, seaNow_18033, FARS2_18038, motor_18039, across2_18079, dry6_17999, ground4_18001, rock3_18002, smear_18009, ride4_18155, lives_18107, animal_18113, headlamp_18159, near13_18051, clearOf_18058, kit__18015, WX_17969, note2_18013, gone__17927, snowy7_17997, carX_17942, mo_17918, need3_17976, facing_17955, w_17916);
}
}
return l_19082;
}
Value w2033(const Call& c) { (void)c; Box* note2_18013 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* rests_17915 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* f3_17932 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* dz_17924 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* PX_17947 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* PY_17948 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value world_17913 = c.fn->held_()[6]; Box* land_17929 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* line8_18004 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* airy2_18006 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* tone3_18008 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* L3_17968 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* c2_17911 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* SOFT7_17971 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* herd_18115 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* time_17926 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* here3_17939 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* dust2_18116 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* veh_18157 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* turn5_17928 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* white2_17962 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* blinkOn_18117 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* folk3_18111 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* looks_18110 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* RG_17925 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* v_17921 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* s2_17934 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* frost_17998 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* LEAFS2_17993 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* stroll2_18112 = reinterpret_cast<Box*>(c.fn->held_()[29].b); const Value st4_17914 = c.fn->held_()[30]; Box* keep4_18019 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* big3_18012 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* sunX_17953 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* view10_17949 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* along3_18118 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* inTunnel_18025 = reinterpret_cast<Box*>(c.fn->held_()[36].b); const Value box10_17912 = c.fn->held_()[37]; Box* right_17946 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* vel_17920 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* k_17931 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* H0_17941 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* yh_17944 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* bot_17945 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* X02_18043 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* X12_18044 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* pale2_18003 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* here__17966 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* sky2_17950 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* lamps3_17981 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* lampK_17978 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* glare_17983 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* thick_17985 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* win3_17988 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* hour_17984 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* dew_18011 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* doy_17957 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* sunEl_17951 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* bare6_17959 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* autumn2_17958 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* snow2_17960 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* ra_17963 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* rb_17964 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* rt_17965 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* now4_17990 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* own8_17919 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* len_17930 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* water5_18024 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* seaNow_18033 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* FARS2_18038 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* motor_18039 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* across2_18079 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* dry6_17999 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* ground4_18001 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* rock3_18002 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* smear_18009 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* ride4_18155 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* lives_18107 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* animal_18113 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* headlamp_18159 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* near13_18051 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* clearOf_18058 = reinterpret_cast<Box*>(c.fn->held_()[81].b); Box* kit__18015 = reinterpret_cast<Box*>(c.fn->held_()[82].b); Box* WX_17969 = reinterpret_cast<Box*>(c.fn->held_()[83].b); Box* gone__17927 = reinterpret_cast<Box*>(c.fn->held_()[84].b); Box* snowy7_17997 = reinterpret_cast<Box*>(c.fn->held_()[85].b); Box* carX_17942 = reinterpret_cast<Box*>(c.fn->held_()[86].b); Box* mo_17918 = reinterpret_cast<Box*>(c.fn->held_()[87].b); Box* need3_17976 = reinterpret_cast<Box*>(c.fn->held_()[88].b); Box* facing_17955 = reinterpret_cast<Box*>(c.fn->held_()[89].b); Box* w_17916 = reinterpret_cast<Box*>(c.fn->held_()[90].b); return Value(f2033(c[0], note2_18013, rests_17915, f3_17932, dz_17924, PX_17947, PY_17948, world_17913, land_17929, line8_18004, airy2_18006, tone3_18008, L3_17968, c2_17911, SOFT7_17971, herd_18115, time_17926, here3_17939, dust2_18116, veh_18157, turn5_17928, white2_17962, blinkOn_18117, folk3_18111, looks_18110, RG_17925, v_17921, s2_17934, frost_17998, LEAFS2_17993, stroll2_18112, st4_17914, keep4_18019, big3_18012, sunX_17953, view10_17949, along3_18118, inTunnel_18025, box10_17912, right_17946, vel_17920, k_17931, H0_17941, yh_17944, bot_17945, X02_18043, X12_18044, pale2_18003, here__17966, sky2_17950, lamps3_17981, lampK_17978, glare_17983, thick_17985, win3_17988, hour_17984, dew_18011, doy_17957, sunEl_17951, bare6_17959, autumn2_17958, snow2_17960, ra_17963, rb_17964, rt_17965, now4_17990, own8_17919, len_17930, water5_18024, seaNow_18033, FARS2_18038, motor_18039, across2_18079, dry6_17999, ground4_18001, rock3_18002, smear_18009, ride4_18155, lives_18107, animal_18113, headlamp_18159, near13_18051, clearOf_18058, kit__18015, WX_17969, gone__17927, snowy7_17997, carX_17942, mo_17918, need3_17976, facing_17955, w_17916)); }
// shade8 54198
Value f2038(Value x2_19102, Value y2_19103, Value W8_19104, Box* L3_17968, Box* SOFT7_17971, Box* c2_17911, double m3_19088) { Globals& G = *now_; 
if (less(get(L3_17968->v, NM(230), SITE(22837)), Value(0.05), 0)) {
return undefined;
}
(void)({ Value t35618 = c2_17911->v; ({ const Value t35617 = ({ const Value t35614[] = {G.BLACK7_1547, ({ const Value t35615[] = {Value(({ double t35616 = (0.3 * num(get(L3_17968->v, NM(230), SITE(22838)))); (t35616 * num(get(SOFT7_17971->v, NM(174), SITE(22839)))); })), Value(5.0)}; call(G.each_254, undefined, t35615, uint32_t(2)); })}; call(G.css_1468, undefined, t35614, uint32_t(2)); }); set(t35618, NM(49), t35617, SITE(22840)); t35617; }); });
{ double e_19105 = 0.0;
for (; (e_19105 < 5.0); (e_19105 = (e_19105 + 1.0))) {
{
double k2_19106 = (0.55 + (0.2 * e_19105));
(void)({ const Value t35620 = c2_17911->v; invoke(t35620, NM(141), SITE(22841), nullptr, uint32_t(0)); });
(void)({ const Value t35621 = c2_17911->v; ({ const Value t35622[] = {x2_19102, y2_19103, Value(((num(W8_19104) * m3_19088) * k2_19106)), Value((Jmax(1.0, ((num(W8_19104) * m3_19088) * 0.09)) * k2_19106)), Value(0.0), Value(0.0), Value(G.TAU32_1533)}; invoke(t35621, NM(142), SITE(22842), t35622, uint32_t(7)); }); });
(void)({ const Value t35623 = c2_17911->v; invoke(t35623, NM(143), SITE(22843), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
Value w2038(const Call& c) { (void)c; Box* L3_17968 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* SOFT7_17971 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* c2_17911 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double m3_19088 = num(c.fn->held_()[3]); return Value(f2038(c[0], c[1], c[2], L3_17968, SOFT7_17971, c2_17911, m3_19088)); }
// top2 54433
double f2058(Value X_19277, Value q2_19260, Value world_17913) { Globals& G = *now_; 
return (({ double t36026 = ({ Value t36025 = get(q2_19260, NM(407), SITE(23090)); (num(t36025) * num(({ const Value t36023[] = {Value(({ double t36024 = (num(X_19277) - num(get(q2_19260, NM(75), SITE(23091)))); Jmin(t36024, (num(get(q2_19260, NM(76), SITE(23092))) - num(X_19277))); })), Value(0.0), Value(26.0)}; call(G.ease_28, undefined, t36023, uint32_t(3)); }))); }); (t36026 * (1.0 + (0.3 * f2057(X_19277, MISSING, world_17913)))); }) + 0.15);
}
Value w2058(const Call& c) { (void)c; const Value q2_19260 = c.fn->held_()[0]; const Value world_17913 = c.fn->held_()[1]; return Value(f2058(c[0], q2_19260, world_17913)); }
// function 52534
Value w2210(const Call& c) { (void)c;   Box* RG_17925 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_20134 = c[0]; 
return ({ const Value t38017 = get(element(RG_17925->v, q2_20134), NM(439), SITE(24263)); !truthy(t38017) ? t38017 : get(element(RG_17925->v, q2_20134), NM(400), SITE(24264)); });
}
// function 59203
Value w2338(const Call& c) { (void)c;     Value q2_20854 = c[0]; 
return ({ const Value t39230 = get(q2_20854, NM(1494), SITE(25146)); truthy(t39230) ? t39230 : Value(0.0); });
}
// to 60754
Value f2384(Value q2_21184, Value w_21185, double bare6_21182) { 
return ({ const Value t39971 = q2_21184; ({ const Value t39972[] = {Value(function(w2385, "", 2, {w_21185, Value(bare6_21182)}, 2))}; invoke(t39971, NM(41), SITE(25568), t39972, uint32_t(1)); }); });
}
// stripFronts 61298
Value f2442(Value K_21599) { Globals& G = *now_; 
Value L3_21600 = get(K_21599, NM(154), SITE(26022)); Value d_21601 = get(L3_21600, NM(189), SITE(26023));
(void)({ const Value t40679[] = {K_21599, TX(15), Value(60.0), Value(24.0), Value(1860.0), Value(function(w2443, "", 7, {L3_21600, d_21601}, 2))}; call(G.cells2_1827, undefined, t40679, uint32_t(6)); });
(void)f126(K_21599, made(SHAPE(422), {Value(53.4), Value(8.5), Value(102.0), Value(6.0), Value(0.8), Value(41.0), Value(3.0), Value(true), Value(function(w2450, "has", 1, {}, 2)), ({ const Value t40680[] = {Value(true)}; call(G.palmRow_1824, undefined, t40680, uint32_t(1)); })}));
return undefined;
}
// bicycle 67004
Value f2537(Value K_22256, double X_22257, Value z_22258, double dir_22259, double roll4_22260, Value load_22261, Value i_22262) { Globals& G = *now_; 
(void)({ const Value t42214 = K_22256; ({ const Value t42215[] = {made(SHAPE(430), {TX(1954), Value(X_22257), Value(dir_22259), Value(4.0), Value(1.8), ({ Value t42216 = listed({TX(1784), TX(1955), TX(1956)}); element(t42216, Jmod(num(i_22262), 3.0)); }), Value(roll4_22260), Value(1.0), Value(true)}), z_22258, get(get(K_22256, NM(101), SITE(26939)), NM(344), SITE(26940))}; invoke(t42214, NM(1455), SITE(26941), t42215, uint32_t(3)); }); });
Value P14_22263 = ({ const Value t42217[] = {K_22256, Value(X_22257), z_22258, get(K_22256, NM(205), SITE(26942)), Value(dir_22259)}; call(G.spot_1993, undefined, t42217, uint32_t(5)); }); Value o_22264 = ({ const Value t42218 = K_22256; ({ const Value t42219[] = {Value(((num(i_22262) * 7.0) + 3.0))}; invoke(t42218, NM(330), SITE(26943), t42219, uint32_t(1)); }); }); Value tint4_22265 = Value(function(w2538, "tint4", 1, {K_22256}, 2));
(void)({ Value t42222 = ({ Obj* t42220 = object(2); copyInto(t42220, o_22264); t42220->put(NM(114), TX(1952)); Value{t42220}; }); f2516(P14_22263, roll4_22260, t42222, tint4_22265, ({ const Value t42221 = load_22261; !truthy(t42221) ? t42221 : Value(function(w2539, "", 1, {K_22256, load_22261}, 2)); })); });
return undefined;
}
// function 70182
Value w2660(const Call& c) { (void)c;   const Value z_23160 = c.fn->held_()[0];  Value q2_23187 = c[0]; 
return Value((((!equal(get(q2_23187, NM(9), SITE(28158)), TX(40)) && !equal(get(q2_23187, NM(9), SITE(28159)), TX(1220))) && !equal(get(q2_23187, NM(9), SITE(28160)), TX(166))) && !(equal(get(q2_23187, NM(9), SITE(28161)), TX(165)) && ({ Value t44195 = get(q2_23187, NM(88), SITE(28162)); less(t44195, add(z_23160, Value(20.0)), 1); }))));
}
// function 70328
Value w2679(const Call& c) { (void)c;   const Value c2_23277 = c.fn->held_()[0];  Value p_23312 = c[0]; Value i_23313 = c[1]; 
return ({ const Value t44361 = c2_23277; const Value t44362 = element(t44361, (truthy(i_23313) ? TX(89) : TX(90))); ({ const Value t44363[] = {element(p_23312, 0.0), Value((num(element(p_23312, 1.0)) - 1.0))}; call(t44362, t44361, t44363, uint32_t(2)); }); });
}
// function 72415
Value w2726(const Call& c) { Globals& G = *now_; (void)c;   const Value q0_23780 = c.fn->held_()[0]; const Value y_23790 = c.fn->held_()[1]; const double h4_23787 = num(c.fn->held_()[2]); const double m3_23779 = num(c.fn->held_()[3]); const Value x_23789 = c.fn->held_()[4]; const double w_23788 = num(c.fn->held_()[5]); const Value ink_23781 = c.fn->held_()[6]; const Value sd_23777 = c.fn->held_()[7]; Box* i_23783 = reinterpret_cast<Box*>(c.fn->held_()[8].b); const Value z_23765 = c.fn->held_()[9]; const Value L3_23773 = c.fn->held_()[10]; const Value css11_23774 = c.fn->held_()[11];  Value K2_23793 = c[0]; 
const Value t45407 = K2_23793; needObject(t45407); Value c3_23794 = get(t45407, NM(110), SITE(28883)); Value lit6_23795 = listed({Value(array()), Value(array()), Value(array())});
(void)({ const double t45408 = 0.7; set(c3_23794, NM(144), Value(t45408), SITE(28884)); t45408; });
(void)({ const Value t45409 = element(q0_23780, double(i32((num(f2724(4.0, sd_23777, z_23765, i_23783)) * 4.0)) | i32(0.0))); set(c3_23794, NM(49), t45409, SITE(28885)); t45409; });
(void)({ const Value t45410 = c3_23794; invoke(t45410, NM(141), SITE(28886), nullptr, uint32_t(0)); });
double top2_23796 = (num(y_23790) - (h4_23787 * m3_23779));
if ((less(f2724(5.0, sd_23777, z_23765, i_23783), Value(0.25), 0) && (h4_23787 > 60.0))) {
{
(void)({ const Value t45411 = c3_23794; ({ const Value t45412[] = {x_23789, y_23790}; invoke(t45411, NM(148), SITE(28887), t45412, uint32_t(2)); }); });
(void)({ const Value t45413 = c3_23794; ({ const Value t45414[] = {x_23789, Value((top2_23796 + (8.0 * m3_23779)))}; invoke(t45413, NM(147), SITE(28888), t45414, uint32_t(2)); }); });
(void)({ const Value t45415 = c3_23794; ({ const Value t45416[] = {add(x_23789, Value(((w_23788 * m3_23779) * 0.3))), Value(top2_23796)}; invoke(t45415, NM(147), SITE(28889), t45416, uint32_t(2)); }); });
(void)({ const Value t45417 = c3_23794; ({ const Value t45418[] = {add(x_23789, Value((w_23788 * m3_23779))), Value(top2_23796)}; invoke(t45417, NM(147), SITE(28890), t45418, uint32_t(2)); }); });
(void)({ const Value t45419 = c3_23794; ({ const Value t45420[] = {add(x_23789, Value((w_23788 * m3_23779))), y_23790}; invoke(t45419, NM(147), SITE(28891), t45420, uint32_t(2)); }); });
}
} else {
if ((less(f2724(5.0, sd_23777, z_23765, i_23783), Value(0.5), 0) && (h4_23787 > 60.0))) {
{
(void)({ const Value t45421 = c3_23794; ({ const Value t45422[] = {x_23789, y_23790}; invoke(t45421, NM(148), SITE(28892), t45422, uint32_t(2)); }); });
(void)({ const Value t45423 = c3_23794; ({ const Value t45424[] = {x_23789, Value((top2_23796 + (14.0 * m3_23779)))}; invoke(t45423, NM(147), SITE(28893), t45424, uint32_t(2)); }); });
(void)({ const Value t45425 = c3_23794; ({ const Value t45426[] = {add(x_23789, Value(((w_23788 * m3_23779) * 0.18))), Value((top2_23796 + (14.0 * m3_23779)))}; invoke(t45425, NM(147), SITE(28894), t45426, uint32_t(2)); }); });
(void)({ const Value t45427 = c3_23794; ({ const Value t45428[] = {add(x_23789, Value(((w_23788 * m3_23779) * 0.18))), Value(top2_23796)}; invoke(t45427, NM(147), SITE(28895), t45428, uint32_t(2)); }); });
(void)({ const Value t45429 = c3_23794; ({ const Value t45430[] = {add(x_23789, Value(((w_23788 * m3_23779) * 0.82))), Value(top2_23796)}; invoke(t45429, NM(147), SITE(28896), t45430, uint32_t(2)); }); });
(void)({ const Value t45431 = c3_23794; ({ const Value t45432[] = {add(x_23789, Value(((w_23788 * m3_23779) * 0.82))), Value((top2_23796 + (14.0 * m3_23779)))}; invoke(t45431, NM(147), SITE(28897), t45432, uint32_t(2)); }); });
(void)({ const Value t45433 = c3_23794; ({ const Value t45434[] = {add(x_23789, Value((w_23788 * m3_23779))), Value((top2_23796 + (14.0 * m3_23779)))}; invoke(t45433, NM(147), SITE(28898), t45434, uint32_t(2)); }); });
(void)({ const Value t45435 = c3_23794; ({ const Value t45436[] = {add(x_23789, Value((w_23788 * m3_23779))), y_23790}; invoke(t45435, NM(147), SITE(28899), t45436, uint32_t(2)); }); });
}
} else {
(void)({ const Value t45437 = c3_23794; ({ const Value t45438[] = {x_23789, Value(top2_23796), Value((w_23788 * m3_23779)), Value((h4_23787 * m3_23779))}; invoke(t45437, NM(235), SITE(28900), t45438, uint32_t(4)); }); });
}
}
(void)({ const Value t45439 = c3_23794; invoke(t45439, NM(143), SITE(28901), nullptr, uint32_t(0)); });
if (((h4_23787 * m3_23779) > 9.0)) {
{
(void)({ const Value t45440 = ink_23781; set(c3_23794, NM(140), t45440, SITE(28902)); t45440; });
(void)({ const Value t45441 = c3_23794; invoke(t45441, NM(145), SITE(28903), nullptr, uint32_t(0)); });
}
}
double rows3_23797 = Jmin(16.0, double(i32(((h4_23787 * m3_23779) / 4.4)) | i32(0.0))); double cols_23798 = Jmin(5.0, double(i32(((w_23788 * m3_23779) / 3.4)) | i32(0.0)));
{ double e_23799 = 0.0;
for (; (e_23799 < rows3_23797); (e_23799 = (e_23799 + 1.0))) {
{ double k_23800 = 0.0;
for (; (k_23800 < cols_23798); (k_23800 = (k_23800 + 1.0))) {
{
Value v_23801 = ({ const Value t45444[] = {sd_23777, add(Value((num(i_23783->v) * 31.0)), z_23765), Value(e_23799), Value(k_23800)}; call(G.hash_29, undefined, t45444, uint32_t(4)); });
if (less(v_23801, Value(0.5), 0)) {
(void)({ const Value t45445 = element(lit6_23795, (less(v_23801, Value(0.34), 0) ? 0.0 : (less(v_23801, Value(0.46), 0) ? 1.0 : 2.0))); ({ const Value t45446[] = {listed({add(x_23789, Value((((w_23788 * m3_23779) * (k_23800 + 0.5)) / cols_23798))), Value((top2_23796 + (((h4_23787 * m3_23779) * (e_23799 + 0.6)) / (rows3_23797 + 0.6))))})}; invoke(t45445, NM(5), SITE(28904), t45446, uint32_t(1)); }); });
}
}
} }
} }
if (((h4_23787 > 120.0) && less(get(L3_23773, NM(189), SITE(28905)), Value(0.01), 1))) {
{
(void)({ const Value t45448 = ({ const Value t45447[] = {G.RED9_2148, get(L3_23773, NM(189), SITE(28906))}; call(css11_23774, undefined, t45447, uint32_t(2)); }); set(c3_23794, NM(49), t45448, SITE(28907)); t45448; });
(void)({ const Value t45449 = c3_23794; ({ const Value t45450[] = {Value((num(add(x_23789, Value(((w_23788 * m3_23779) / 2.0)))) - 0.8)), Value((top2_23796 - 1.4)), Value(1.6), Value(1.6)}; invoke(t45449, NM(243), SITE(28908), t45450, uint32_t(4)); }); });
}
}
if (less(get(L3_23773, NM(189), SITE(28909)), Value(0.01), 1)) {
for (Walk t45451(({ const Value t45453 = listed({G.WARM12_2146, listed({Value(206.0), Value(226.0), Value(255.0)}), get(G.NEON3_2074, NM(788), SITE(28910))}); invoke(t45453, NM(3), SITE(28911), nullptr, uint32_t(0)); })); t45451.next();) { const Value t45452 = listOf(t45451.now()); Value e_23802 = element(t45452, 0.0); Value q2_23803 = element(t45452, 1.0);
{
(void)({ const Value t45454 = c3_23794; invoke(t45454, NM(141), SITE(28912), nullptr, uint32_t(0)); });
for (Walk t45455(element(lit6_23795, e_23802)); t45455.next();) { const Value t45456 = listOf(t45455.now()); Value x2_23804 = element(t45456, 0.0); Value y2_23805 = element(t45456, 1.0);
(void)({ const Value t45457 = c3_23794; ({ const Value t45458[] = {Value((num(x2_23804) - 0.6)), Value((num(y2_23805) - 0.6)), Value(1.25), Value(1.25)}; invoke(t45457, NM(235), SITE(28913), t45458, uint32_t(4)); }); });
}
(void)({ const Value t45463 = ({ const Value t45459[] = {q2_23803, Value(({ double t45462 = (0.8 * num(get(L3_23773, NM(189), SITE(28914)))); (t45462 * num(({ const Value t45460 = L3_23773; ({ const Value t45461[] = {Value(0.5), Value(0.5)}; invoke(t45460, NM(239), SITE(28915), t45461, uint32_t(2)); }); }))); }))}; call(css11_23774, undefined, t45459, uint32_t(2)); }); set(c3_23794, NM(49), t45463, SITE(28916)); t45463; });
(void)({ const Value t45464 = c3_23794; invoke(t45464, NM(143), SITE(28917), nullptr, uint32_t(0)); });
}
}
} else {
if (less(z_23765, Value(600.0), 0)) {
{
(void)({ const Value t45465 = c3_23794; invoke(t45465, NM(141), SITE(28918), nullptr, uint32_t(0)); });
for (Walk t45466(lit6_23795); t45466.next();) { Value l_23806 = t45466.now();
for (Walk t45467(l_23806); t45467.next();) { const Value t45468 = listOf(t45467.now()); Value x2_23807 = element(t45468, 0.0); Value y2_23808 = element(t45468, 1.0);
(void)({ const Value t45469 = c3_23794; ({ const Value t45470[] = {Value((num(x2_23807) - 0.7)), Value((num(y2_23808) - 0.6)), Value(1.4), Value(1.0)}; invoke(t45469, NM(235), SITE(28919), t45470, uint32_t(4)); }); });
}
}
(void)({ const Value t45472 = ({ const Value t45471[] = {G.BLACK12_2147, Value(0.22)}; call(css11_23774, undefined, t45471, uint32_t(2)); }); set(c3_23794, NM(49), t45472, SITE(28920)); t45472; });
(void)({ const Value t45473 = c3_23794; invoke(t45473, NM(143), SITE(28921), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// function 80063
Value w2839(const Call& c) { (void)c;   const Value f3_24901 = c.fn->held_()[0];  Value c2_24902 = c[0]; Value dim11_24903 = c[1]; Value x02_24904 = c[2]; Value q2_24905 = c[3]; 
(void)({ const Value t47744 = c2_24902; ({ const Value t47745[] = {Value((-num(x02_24904))), Value(0.0)}; invoke(t47744, NM(165), SITE(30183), t47745, uint32_t(2)); }); });
(void)({ const Value t47746[] = {c2_24902, dim11_24903, Value(function(w2840, "", 2, {dim11_24903, c2_24902}, 2)), q2_24905}; call(f3_24901, undefined, t47746, uint32_t(4)); });
return undefined;
}
// scene 85465
Value f2945(Value K_25832, Value Q_25833, Value U2_25834, Value what_25835, double X_25836, double z_25837, Value r_25838, Value i_25839, Value kiosk2_25840) { Globals& G = *now_; 
double m3_25841 = ({ Value t49973 = get(K_25832, NM(166), SITE(31423)); (num(t49973) / num(add(Value(z_25837), get(K_25832, NM(257), SITE(31424))))); }); Value P14_25842 = ({ const Value t49974[] = {K_25832, ({ const Value t49975 = K_25832; ({ const Value t49976[] = {Value(X_25836), Value(z_25837)}; invoke(t49975, NM(268), SITE(31425), t49976, uint32_t(2)); }); }), ({ const Value t49977 = K_25832; ({ const Value t49978[] = {add(({ const Value t49979 = Q_25833; ({ const Value t49980[] = {Value(X_25836)}; invoke(t49979, NM(342), SITE(31426), t49980, uint32_t(1)); }); }), Value(0.3)), Value(z_25837)}; invoke(t49977, NM(269), SITE(31427), t49978, uint32_t(2)); }); }), Value(m3_25841), ({ const Value t49981 = K_25832; ({ const Value t49982[] = {({ const Value t49983 = K_25832; ({ const Value t49984[] = {listed({Value(30.0), Value(32.0), Value(36.0)}), listed({Value(70.0), Value(66.0), Value(62.0)}), get(get(K_25832, NM(154), SITE(31428)), NM(189), SITE(31429))}; invoke(t49983, NM(199), SITE(31430), t49984, uint32_t(3)); }); }), Value(0.6)}; invoke(t49981, NM(198), SITE(31431), t49982, uint32_t(2)); }); })}; call(G.pen5_2079, undefined, t49974, uint32_t(5)); });
(void)({ const double t49985 = 0.8; set(get(K_25832, NM(110), SITE(31432)), NM(144), Value(t49985), SITE(31433)); t49985; });
Value col_25844 = Value(function(w2947, "col", 1, {K_25832}, 2));
Value E2_25845 = made(SHAPE(458), {K_25832, Q_25833, U2_25834, Value(X_25836), Value(z_25837), r_25838, i_25839, get(K_25832, NM(105), SITE(31434)), get(U2_25834, NM(905), SITE(31435)), Value((less(get(K_25832, NM(82), SITE(31436)), Value(6.8), 1) && less(get(K_25832, NM(82), SITE(31437)), Value(21.2), 0))), Value(m3_25841), P14_25842, col_25844, Value(function(w2949, "who", 2, {K_25832, Value(X_25836), Value(z_25837), Q_25833, i_25839}, 2)), Value(function(w2950, "fig", 3, {K_25832, Value(z_25837), Q_25833, i_25839}, 2)), Value(function(w2951, "put", 5, {U2_25834, Value(X_25836), Value(z_25837)}, 2)), Value(function(w2953, "tree", 5, {U2_25834, Value(X_25836), Value(z_25837)}, 2)), Value(function(w2954, "kiosk", 1, {U2_25834, Value(X_25836), Value(z_25837), kiosk2_25840}, 2))});
(void)({ const Value t49986 = G.ITEMS_2567; const Value t49987 = element(t49986, what_25835); ({ const Value t49988[] = {E2_25845}; call(t49987, t49986, t49988, uint32_t(1)); }); });
return undefined;
}
// thing2 86069
Value f3006(Value k_26284, Value X_26285, Value z_26286, Value w_26287, Value h4_26288, Value sd_26289, Value draw4_26290, Value seen2_26265, Value K_26255, Value Q_26256) { Globals& G = *now_; 
if (f3003(X_26285, z_26286, w_26287, K_26255, Q_26256)) {
(void)({ const Value t50986[] = {K_26255, glue({k_26284, TX(478), w_26287, TX(478), h4_26288, TX(478), sd_26289}), Value((num(w_26287) * 1.5)), Value((-0.3)), Value(((num(h4_26288) * 1.25) + 1.0)), ({ const Value t50987 = K_26255; ({ const Value t50988[] = {X_26285, z_26286}; invoke(t50987, NM(268), SITE(32120), t50988, uint32_t(2)); }); }), ({ const Value t50989 = K_26255; ({ const Value t50990[] = {add(({ const Value t50991 = Q_26256; ({ const Value t50992[] = {X_26285}; invoke(t50991, NM(342), SITE(32121), t50992, uint32_t(1)); }); }), Value(0.3)), z_26286}; invoke(t50989, NM(269), SITE(32122), t50990, uint32_t(2)); }); }), Value(({ Value t50993 = get(K_26255, NM(166), SITE(32123)); (num(t50993) / num(add(z_26286, get(K_26255, NM(257), SITE(32124))))); })), Value(function(w3007, "", 1, {draw4_26290, w_26287, h4_26288, sd_26289}, 2))}; call(G.lay_6024, undefined, t50986, uint32_t(9)); });
}
return undefined;
}
Value w3006(const Call& c) { (void)c; const Value seen2_26265 = c.fn->held_()[0]; const Value K_26255 = c.fn->held_()[1]; const Value Q_26256 = c.fn->held_()[2]; return Value(f3006(c[0], c[1], c[2], c[3], c[4], c[5], c[6], seen2_26265, K_26255, Q_26256)); }
// function 86236
Value w3038(const Call& c) { Globals& G = *now_; (void)c;   const Value K_26371 = c.fn->held_()[0]; const double n3_26385 = num(c.fn->held_()[1]);  Value q2_26388 = c[0]; 
Value h4_26389 = ({ const Value t51201[] = {q2_26388}; call(G.hx5_2576, undefined, t51201, uint32_t(1)); });
return ({ const Value t51202 = K_26371; ({ const Value t51203[] = {({ const Value t51204 = K_26371; ({ const Value t51205[] = {({ const Value t51206 = K_26371; ({ const Value t51207[] = {({ const Value t51208 = get(K_26371, NM(154), SITE(32226)); ({ const Value t51209[] = {h4_26389}; invoke(t51208, NM(237), SITE(32227), t51209, uint32_t(1)); }); }), listed({Value(((num(element(h4_26389, 0.0)) * 0.86) + 8.0)), Value(((num(element(h4_26389, 1.0)) * 0.78) + 5.0)), Value(((num(element(h4_26389, 2.0)) * 0.68) + 3.0))}), Value(n3_26385)}; invoke(t51206, NM(199), SITE(32228), t51207, uint32_t(3)); }); }), get(get(K_26371, NM(154), SITE(32229)), NM(63), SITE(32230)), Value(0.06)}; invoke(t51204, NM(199), SITE(32231), t51205, uint32_t(3)); }); })}; invoke(t51202, NM(198), SITE(32232), t51203, uint32_t(1)); }); });
}
// y 86443
Value f3064(double X_26544, double h4_26545, Value K_26530, Value Q_26531, double z_26533) { 
return ({ const Value t51674 = K_26530; ({ const Value t51675[] = {add(({ const Value t51676 = Q_26531; ({ const Value t51677[] = {Value(X_26544)}; invoke(t51676, NM(342), SITE(32460), t51677, uint32_t(1)); }); }), Value(h4_26545)), Value(z_26533)}; invoke(t51674, NM(269), SITE(32461), t51675, uint32_t(2)); }); });
}
// function 86704
Value w3086(const Call& c) { Globals& G = *now_; (void)c;   const double sd_26698 = num(c.fn->held_()[0]);  Value B12_26699 = c[0]; 
return ({ const Value t52021 = G.TOWER2_2537; ({ const Value t52022[] = {B12_26699, Value(6.0), Value(9.0), Value(sd_26698)}; invoke(t52021, NM(229), SITE(32659), t52022, uint32_t(4)); }); });
}
// bend2 87256
Value f3152(Value a2_27106, Value b_27107, Value t_27108, Value s2_27109, Value world_27110, Value hour_27111) { Globals& G = *now_; if (missing(hour_27111)) hour_27111 = Value(12.0); 
double v_27112 = (truthy(world_27110) ? Jround((num(({ const Value t52986[] = {world_27110, s2_27109}; call(G.depthAt_2511, undefined, t52986, uint32_t(2)); })) * 40.0)) : 0.0); double d_27113 = (truthy(v_27112) ? Jround((num(({ const Value t52987[] = {Value(Jmod((Jmod(num(hour_27111), 24.0) + 24.0), 24.0))}; call(G.lampDay_2578, undefined, t52987, uint32_t(1)); })) * 30.0)) : 0.0); double g_27114 = (truthy(d_27113) ? Jround((num(({ const Value t52988[] = {world_27110, s2_27109}; call(G.lampOf_2510, undefined, t52988, uint32_t(2)); })) * 24.0)) : 0.0); double k_27115 = ((((v_27112 * 100.0) + d_27113) * 100.0) + g_27114);
Value q2_27116 = ({ const Value t52989 = G.bends_2626; ({ const Value t52990[] = {Value(k_27115)}; invoke(t52989, NM(159), SITE(33316), t52990, uint32_t(1)); }); });
if (!truthy(q2_27116)) {
{
if (less(get(G.bends_2626, NM(160), SITE(33317)), Value(400.0), 1)) {
(void)({ const Value t52991 = G.bends_2626; invoke(t52991, NM(161), SITE(33318), nullptr, uint32_t(0)); });
}
(void)({ const Value t52992 = G.bends_2626; ({ const Value t52993[] = {Value(k_27115), (q2_27116 = f3153((v_27112 / 40.0), (d_27113 / 30.0), (g_27114 / 24.0)))}; invoke(t52992, NM(162), SITE(33319), t52993, uint32_t(2)); }); });
}
}
return q2_27116;
}
Value w3152(const Call& c) { (void)c;  return Value(f3152(c[0], c[1], c[2], c[3], c[4], c[5])); }
// lockhouse 89223
Value f3231(Value K_27767, Value B12_27768, Value look7_27769, Value P14_27770, Value warm14_27771, Value i_27772, Value WC2_27773) { Globals& G = *now_; 
const Value t54392 = K_27767; needObject(t54392); Value c2_27774 = get(t54392, NM(110), SITE(34161)); Value L3_27775 = get(t54392, NM(154), SITE(34162)); const Value t54393 = WC2_27773; needObject(t54393); Value a2_27776 = get(t54393, NM(75), SITE(34163)); Value b_27777 = get(t54393, NM(76), SITE(34164)); Value m3_27778 = get(B12_27768, NM(200), SITE(34165)); Value n3_27779 = get(L3_27775, NM(189), SITE(34166)); Value state4_27780 = ({ const Value t54394[] = {K_27767, i_27772}; call(G.doors_2719, undefined, t54394, uint32_t(2)); }); double H6_27781 = 2.75;
for (Walk t54395(listed({add(a2_27776, Value(0.5)), Value((num(b_27777) - 0.5))})); t54395.next();) { Value x_27783 = t54395.now();
(void)({ const Value t54396 = B12_27768; ({ const Value t54397[] = {Value((num(x_27783) - 0.2)), Value(0.0), Value(0.4), Value(0.4), ({ const Value t54398[] = {listed({Value(96.0), Value(100.0), Value(104.0)})}; call(P14_27770, undefined, t54398, uint32_t(1)); })}; invoke(t54396, NM(235), SITE(34167), t54397, uint32_t(5)); }); });
}
(void)({ const Value t54399 = B12_27768; ({ const Value t54400[] = {listed({listed({add(a2_27776, Value(0.2)), Value(0.24)}), listed({a2_27776, Value(0.6)}), listed({a2_27776, Value(2.2)}), listed({add(a2_27776, Value(0.3)), Value((H6_27781 - 0.1))}), listed({Value((num(b_27777) - 0.3)), Value((H6_27781 - 0.1))}), listed({b_27777, Value(2.2)}), listed({b_27777, Value(0.6)}), listed({Value((num(b_27777) - 0.2)), Value(0.24)})}), ({ const Value t54401[] = {listed({Value(214.0), Value(214.0), Value(206.0)})}; call(P14_27770, undefined, t54401, uint32_t(1)); })}; invoke(t54399, NM(250), SITE(34168), t54400, uint32_t(2)); }); });
(void)({ const Value t54402 = B12_27768; ({ const Value t54403[] = {a2_27776, Value(0.24), Value((num(b_27777) - num(a2_27776))), Value(0.4), ({ const Value t54404[] = {listed({Value(176.0), Value(178.0), Value(174.0)})}; call(P14_27770, undefined, t54404, uint32_t(1)); }), Value(false)}; invoke(t54402, NM(235), SITE(34169), t54403, uint32_t(6)); }); });
(void)({ const Value t54405 = B12_27768; ({ const Value t54406[] = {add(a2_27776, Value(0.02)), Value(1.98), Value(((num(b_27777) - num(a2_27776)) - 0.04)), Value(0.13), ({ const Value t54407[] = {get(look7_27769, NM(542), SITE(34170))}; call(P14_27770, undefined, t54407, uint32_t(1)); }), Value(false)}; invoke(t54405, NM(235), SITE(34171), t54406, uint32_t(6)); }); });
(void)({ const Value t54408 = B12_27768; ({ const Value t54409[] = {({ const Value t54410 = listed({Value(0.16), Value(0.36), Value(0.62), Value(0.84)}); ({ const Value t54411[] = {Value(function(w3232, "", 1, {a2_27776, b_27777, Value(H6_27781)}, 2))}; invoke(t54410, NM(41), SITE(34172), t54411, uint32_t(1)); }); }), Value(0.7), Value(0.3)}; invoke(t54408, NM(213), SITE(34173), t54409, uint32_t(3)); }); });
double N8_27782 = 11.0;
(void)({ const Value t54412[] = {B12_27768, P14_27770, ({ const Value t54413 = global(NM(136), SITE(34174)); ({ const Value t54414[] = {made(SHAPE(10), {Value(N8_27782)}), Value(function(w3233, "", 2, {Value(N8_27782), a2_27776, b_27777, Value(H6_27781)}, 2))}; invoke(t54413, NM(80), SITE(34175), t54414, uint32_t(2)); }); }), Value(0.62), ({ const Value t54415 = get(i_27772, NM(86), SITE(34176)); truthy(t54415) ? t54415 : Value(1.0); })}; call(G.sacks_2718, undefined, t54412, uint32_t(5)); });
for (Walk t54416(listed({listed({Value((num(get(WC2_27773, NM(841), SITE(34177))) - 0.5)), Value(0.0)}), listed({add(get(WC2_27773, NM(841), SITE(34178)), Value(1.6)), Value(1.0)})})); t54416.next();) { const Value t54417 = listOf(t54416.now()); Value x_27788 = element(t54417, 0.0); Value who4_27789 = element(t54417, 1.0);
{
const Value t54419 = listOf(({ const Value t54418[] = {add(x_27788, Value(0.5))}; call(state4_27780, undefined, t54418, uint32_t(1)); })); Value open11_27790 = element(t54419, 0.0); Value busy3_27791 = element(t54419, 1.0); double r_27792 = 0.16;
(void)({ const Value t54420 = B12_27768; ({ const Value t54421[] = {f3234(0.1, 0.02, 2.24, x_27788, r_27792), ({ const Value t54422[] = {listed({Value(128.0), Value(134.0), Value(138.0)})}; call(P14_27770, undefined, t54422, uint32_t(1)); })}; invoke(t54420, NM(250), SITE(34179), t54421, uint32_t(2)); }); });
(void)({ const Value t54423 = B12_27768; ({ const Value t54424[] = {f3234(0.0, 0.06, 2.14, x_27788, r_27792), (less(open11_27790, Value(0.02), 1) ? ({ const Value t54425 = K_27767; ({ const Value t54426[] = {({ const Value t54427[] = {listed({Value(226.0), Value(222.0), Value(208.0)})}; call(P14_27770, undefined, t54427, uint32_t(1)); }), G.WARM19_2713, Value(0.5)}; invoke(t54425, NM(199), SITE(34180), t54426, uint32_t(3)); }); }) : ({ const Value t54428[] = {listed({Value(70.0), Value(76.0), Value(80.0)})}; call(P14_27770, undefined, t54428, uint32_t(1)); }))}; invoke(t54423, NM(250), SITE(34181), t54424, uint32_t(2)); }); });
if (less(open11_27790, Value(0.02), 1)) {
{
(void)({ const Value t54429 = B12_27768; ({ const Value t54430[] = {listed({listed({listed({add(x_27788, Value(0.16)), Value(0.5)}), listed({add(x_27788, Value(0.16)), Value(1.7)})}), listed({listed({add(x_27788, Value(0.84)), Value(0.5)}), listed({add(x_27788, Value(0.84)), Value(1.7)})})}), Value(1.0), Value(0.35)}; invoke(t54429, NM(213), SITE(34182), t54430, uint32_t(3)); }); });
(void)({ const Value t54431 = B12_27768; ({ const Value t54432[] = {add(x_27788, Value(0.1)), Value(0.06), Value(0.8), Value(0.05), ({ const Value t54433[] = {listed({Value(120.0), Value(122.0), Value(120.0)})}; call(P14_27770, undefined, t54433, uint32_t(1)); }), Value(false)}; invoke(t54431, NM(235), SITE(34183), t54432, uint32_t(6)); }); });
}
}
double w_27794 = (1.0 - num(open11_27790));
if ((w_27794 > 0.03)) {
{
(void)({ const Value t54434 = B12_27768; ({ const Value t54435[] = {listed({listed({add(x_27788, open11_27790), Value(0.06)}), listed({add(x_27788, open11_27790), Value((2.14 - (less(open11_27790, Value(0.1), 0) ? r_27792 : 0.0)))}), listed({add(add(x_27788, open11_27790), Value(Jmin(r_27792, (w_27794 * 0.4)))), Value(2.14)}), listed({Value((num(add(x_27788, Value(1.0))) - Jmin(r_27792, (w_27794 * 0.4)))), Value(2.14)}), listed({add(x_27788, Value(1.0)), Value((2.14 - r_27792))}), listed({add(x_27788, Value(1.0)), Value(0.06)})}), ({ const Value t54436[] = {(truthy(who4_27789) ? listed({Value(156.0), Value(98.0), Value(82.0)}) : listed({Value(84.0), Value(112.0), Value(132.0)}))}; call(P14_27770, undefined, t54436, uint32_t(1)); })}; invoke(t54434, NM(250), SITE(34184), t54435, uint32_t(2)); }); });
if ((w_27794 > 0.6)) {
{
Value X2_27801 = add(add(x_27788, open11_27790), Value((w_27794 / 2.0)));
(void)({ const Value t54437 = B12_27768; ({ const Value t54438[] = {X2_27801, Value(1.56), Value(0.15), ({ const Value t54439 = K_27767; ({ const Value t54440[] = {({ const Value t54441 = K_27767; ({ const Value t54442[] = {({ const Value t54443[] = {listed({Value(58.0), Value(72.0), Value(80.0)})}; call(P14_27770, undefined, t54443, uint32_t(1)); }), G.WARM19_2713, Value((0.35 + (0.6 * num(n3_27779))))}; invoke(t54441, NM(199), SITE(34185), t54442, uint32_t(3)); }); })}; invoke(t54439, NM(198), SITE(34186), t54440, uint32_t(1)); }); })}; invoke(t54437, NM(215), SITE(34187), t54438, uint32_t(4)); }); });
(void)({ const Value t54444 = B12_27768; ({ const Value t54445[] = {X2_27801, Value(0.98), Value(0.075), ({ const Value t54446 = K_27767; ({ const Value t54447[] = {G.WHITE21_2715, Value(0.9)}; invoke(t54446, NM(198), SITE(34188), t54447, uint32_t(2)); }); })}; invoke(t54444, NM(215), SITE(34189), t54445, uint32_t(4)); }); });
(void)({ const Value t54448 = B12_27768; ({ const Value t54449[] = {(truthy(who4_27789) ? listed({listed({X2_27801, Value(0.9)}), listed({Value((num(X2_27801) - 0.15)), Value(0.52)}), listed({add(X2_27801, Value(0.15)), Value(0.52)})}) : listed({listed({Value((num(X2_27801) - 0.12)), Value(0.88)}), listed({add(X2_27801, Value(0.12)), Value(0.88)}), listed({add(X2_27801, Value(0.07)), Value(0.52)}), listed({Value((num(X2_27801) - 0.07)), Value(0.52)})})), listed({Value(226.0), Value(230.0), Value(232.0)}), Value(false)}; invoke(t54448, NM(250), SITE(34190), t54449, uint32_t(3)); }); });
}
}
}
}
Value X_27795 = ({ const Value t54450 = B12_27768; ({ const Value t54451[] = {add(x_27788, Value(0.5))}; invoke(t54450, NM(90), SITE(34191), t54451, uint32_t(1)); }); }); Value Y_27796 = ({ const Value t54452 = B12_27768; ({ const Value t54453[] = {Value(2.34), x_27788}; invoke(t54452, NM(207), SITE(34192), t54453, uint32_t(2)); }); }); Value q2_27797 = (truthy(busy3_27791) ? listed({Value(240.0), Value(84.0), Value(62.0)}) : listed({Value(96.0), Value(226.0), Value(150.0)}));
(void)({ const Value t54456 = ({ const Value t54454 = K_27767; ({ const Value t54455[] = {q2_27797}; invoke(t54454, NM(198), SITE(34193), t54455, uint32_t(1)); }); }); set(c2_27774, NM(49), t54456, SITE(34194)); t54456; });
(void)({ const Value t54457 = c2_27774; ({ const Value t54458[] = {Value((num(X_27795) - (0.16 * num(m3_27778)))), Value((num(Y_27796) - (0.04 * num(m3_27778)))), Value((0.32 * num(m3_27778))), Value(Jmax(1.6, (0.07 * num(m3_27778))))}; invoke(t54457, NM(243), SITE(34195), t54458, uint32_t(4)); }); });
if (less(n3_27779, Value(0.02), 1)) {
(void)({ const Value t54459[] = {K_27767, X_27795, Y_27796, Value((0.8 * num(m3_27778))), q2_27797, Value((0.32 * num(n3_27779)))}; call(G.glowAt_2717, undefined, t54459, uint32_t(6)); });
}
}
}
for (Walk t54460(listed({add(a2_27776, Value(0.34)), Value((num(b_27777) - 0.98))})); t54460.next();) { Value x_27802 = t54460.now();
{
(void)({ const Value t54461 = B12_27768; ({ const Value t54462[] = {x_27802, Value(1.14), Value(0.62), Value(0.62), ({ const Value t54463 = K_27767; ({ const Value t54464[] = {({ const Value t54465 = K_27767; ({ const Value t54466[] = {({ const Value t54467[] = {listed({Value(64.0), Value(78.0), Value(88.0)})}; call(P14_27770, undefined, t54467, uint32_t(1)); }), G.WARM19_2713, Value((0.16 + (0.7 * num(n3_27779))))}; invoke(t54465, NM(199), SITE(34196), t54466, uint32_t(3)); }); })}; invoke(t54463, NM(198), SITE(34197), t54464, uint32_t(1)); }); })}; invoke(t54461, NM(235), SITE(34198), t54462, uint32_t(5)); }); });
(void)({ const Value t54468 = B12_27768; ({ const Value t54469[] = {listed({listed({listed({add(x_27802, Value(0.31)), Value(1.14)}), listed({add(x_27802, Value(0.31)), Value(1.76)})})})}; invoke(t54468, NM(213), SITE(34199), t54469, uint32_t(1)); }); });
if (less(n3_27779, Value(0.02), 1)) {
(void)({ const Value t54470[] = {K_27767, ({ const Value t54471 = B12_27768; ({ const Value t54472[] = {add(x_27802, Value(0.31))}; invoke(t54471, NM(90), SITE(34200), t54472, uint32_t(1)); }); }), ({ const Value t54473 = B12_27768; ({ const Value t54474[] = {Value(1.45), x_27802}; invoke(t54473, NM(207), SITE(34201), t54474, uint32_t(2)); }); }), Value((1.5 * num(m3_27778))), G.WARM19_2713, Value((0.2 * num(n3_27779)))}; call(G.glowAt_2717, undefined, t54470, uint32_t(6)); });
}
}
}
(void)({ const Value t54475 = B12_27768; ({ const Value t54476[] = {Value((num(add(a2_27776, Value(((num(b_27777) - num(a2_27776)) / 2.0)))) - 1.0)), Value(2.4), Value(2.0), Value(0.34), ({ const Value t54477 = K_27767; ({ const Value t54478[] = {({ const Value t54479[] = {listed({Value(40.0), Value(52.0), Value(60.0)})}; call(P14_27770, undefined, t54479, uint32_t(1)); })}; invoke(t54477, NM(198), SITE(34202), t54478, uint32_t(1)); }); })}; invoke(t54475, NM(235), SITE(34203), t54476, uint32_t(5)); }); });
(void)({ const Value t54480 = B12_27768; ({ const Value t54481[] = {TX(2183), add(a2_27776, Value(((num(b_27777) - num(a2_27776)) / 2.0))), Value(2.47), Value(0.25), ({ const Value t54482 = K_27767; ({ const Value t54483[] = {({ const Value t54484 = K_27767; ({ const Value t54485[] = {({ const Value t54486[] = {G.WHITE21_2715}; call(P14_27770, undefined, t54486, uint32_t(1)); }), G.COOL3_2714, Value(0.6)}; invoke(t54484, NM(199), SITE(34204), t54485, uint32_t(3)); }); }), Value(0.95)}; invoke(t54482, NM(198), SITE(34205), t54483, uint32_t(2)); }); }), Value(700.0), TX(34)}; invoke(t54480, NM(60), SITE(34206), t54481, uint32_t(7)); }); });
for (Walk t54487(listed({listed({add(b_27777, Value(0.22)), listed({Value(206.0), Value(208.0), Value(204.0)})}), listed({add(b_27777, Value(0.5)), listed({Value(120.0), Value(160.0), Value(184.0)})})})); t54487.next();) { const Value t54488 = listOf(t54487.now()); Value x_27803 = element(t54488, 0.0); Value q2_27804 = element(t54488, 1.0);
(void)({ const Value t54489 = B12_27768; ({ const Value t54490[] = {listed({listed({Value((num(x_27803) - 0.11)), Value(0.0)}), listed({Value((num(x_27803) - 0.11)), Value(1.05)}), listed({Value((num(x_27803) - 0.05)), Value(1.18)}), listed({add(x_27803, Value(0.05)), Value(1.18)}), listed({add(x_27803, Value(0.11)), Value(1.05)}), listed({add(x_27803, Value(0.11)), Value(0.0)})}), ({ const Value t54491[] = {q2_27804}; call(P14_27770, undefined, t54491, uint32_t(1)); })}; invoke(t54489, NM(250), SITE(34207), t54490, uint32_t(2)); }); });
}
(void)({ const Value t54492 = B12_27768; ({ const Value t54493[] = {add(b_27777, Value(0.7)), Value(0.0), Value(0.34), Value(1.2), ({ const Value t54494[] = {listed({Value(198.0), Value(152.0), Value(66.0)})}; call(P14_27770, undefined, t54494, uint32_t(1)); })}; invoke(t54492, NM(235), SITE(34208), t54493, uint32_t(5)); }); });
(void)({ const Value t54495 = B12_27768; ({ const Value t54496[] = {listed({listed({listed({add(b_27777, Value(0.87)), Value(1.0)}), listed({add(b_27777, Value(1.16)), Value(0.8)}), listed({add(b_27777, Value(1.06)), Value(0.36)})})}), Value(Jmax(1.2, (0.05 * num(m3_27778)))), Value(1.0), ({ const Value t54497[] = {listed({Value(52.0), Value(58.0), Value(62.0)})}; call(P14_27770, undefined, t54497, uint32_t(1)); })}; invoke(t54495, NM(213), SITE(34209), t54496, uint32_t(4)); }); });
(void)({ const Value t54498 = B12_27768; ({ const Value t54499[] = {TX(2184), add(b_27777, Value(0.87)), Value(0.82), Value(0.15), ({ const Value t54500 = K_27767; ({ const Value t54501[] = {({ const Value t54502[] = {listed({Value(30.0), Value(32.0), Value(34.0)})}; call(P14_27770, undefined, t54502, uint32_t(1)); })}; invoke(t54500, NM(198), SITE(34210), t54501, uint32_t(1)); }); }), Value(700.0), TX(34)}; invoke(t54498, NM(60), SITE(34211), t54499, uint32_t(7)); }); });
if (less(n3_27779, Value(0.01), 1)) {
(void)({ const Value t54503[] = {K_27767, ({ const Value t54504 = B12_27768; ({ const Value t54505[] = {add(get(WC2_27773, NM(841), SITE(34212)), Value(0.8))}; invoke(t54504, NM(90), SITE(34213), t54505, uint32_t(1)); }); }), ({ const Value t54506 = B12_27768; ({ const Value t54507[] = {Value(2.3), get(WC2_27773, NM(841), SITE(34214))}; invoke(t54506, NM(207), SITE(34215), t54507, uint32_t(2)); }); }), Value((3.4 * num(m3_27778))), listed({Value(255.0), Value(226.0), Value(180.0)}), Value((0.3 * num(n3_27779)))}; call(G.glowAt_2717, undefined, t54503, uint32_t(6)); });
}
return undefined;
}
Value w3231(const Call& c) { (void)c;  return Value(f3231(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// curio 89306
Value f3239(Value K_27829, Value B12_27830, Value P14_27831, Value r_27832) { 
double kind3_27833 = std::floor((num(({ const Value t54569[] = {Value(33.0)}; call(r_27832, undefined, t54569, uint32_t(1)); })) * 4.0)); const Value t54570 = K_27829; needObject(t54570); Value c2_27834 = get(t54570, NM(110), SITE(34254)); Value time_27835 = get(t54570, NM(105), SITE(34255)); Value m3_27836 = get(B12_27830, NM(200), SITE(34256)); Value steel_27837 = ({ const Value t54571[] = {listed({Value(176.0), Value(182.0), Value(184.0)})}; call(P14_27831, undefined, t54571, uint32_t(1)); });
if ((kind3_27833 == 0.0)) {
{
double a2_27838 = (0.42 * std::sin((num(time_27835) * 0.62)));
(void)({ const Value t54572 = B12_27830; ({ const Value t54573[] = {listed({listed({listed({Value((-24.4)), Value(0.0)}), listed({Value((-23.6)), Value(5.2)}), listed({Value((-22.8)), Value(0.0)})}), listed({listed({Value((-18.8)), Value(0.0)}), listed({Value((-18.0)), Value(5.2)}), listed({Value((-17.2)), Value(0.0)})}), listed({listed({Value((-23.6)), Value(5.2)}), listed({Value((-18.0)), Value(5.2)})})}), Value(Jmax(1.6, (0.1 * num(m3_27836)))), Value(1.0), steel_27837}; invoke(t54572, NM(213), SITE(34257), t54573, uint32_t(4)); }); });
for (Walk t54574(listed({listed({Value((-22.2)), Value(1.0), listed({Value(206.0), Value(84.0), Value(62.0)})}), listed({Value((-20.8)), Value(0.5), listed({Value(214.0), Value(170.0), Value(72.0)})}), listed({Value((-19.4)), Value((-0.7)), listed({Value(84.0), Value(138.0), Value(160.0)})})})); t54574.next();) { const Value t54575 = listOf(t54574.now()); Value x_27839 = element(t54575, 0.0); Value k_27840 = element(t54575, 1.0); Value q2_27841 = element(t54575, 2.0);
{
Value X_27842 = add(x_27839, Value((4.5 * std::sin((a2_27838 * num(k_27840)))))); double Y_27843 = (5.2 - (4.5 * std::cos((a2_27838 * num(k_27840)))));
(void)({ const Value t54576 = B12_27830; ({ const Value t54577[] = {listed({listed({listed({Value((num(x_27839) - 0.2)), Value(5.2)}), listed({Value((num(X_27842) - 0.2)), Value(Y_27843)})}), listed({listed({add(x_27839, Value(0.2)), Value(5.2)}), listed({add(X_27842, Value(0.2)), Value(Y_27843)})})}), Value(1.0), Value(0.8)}; invoke(t54576, NM(213), SITE(34258), t54577, uint32_t(3)); }); });
(void)({ const Value t54578 = B12_27830; ({ const Value t54579[] = {listed({listed({Value((num(X_27842) - 0.3)), Value((Y_27843 + 0.34))}), listed({Value((num(X_27842) - 0.26)), Value((Y_27843 - 0.06))}), listed({add(X_27842, Value(0.26)), Value((Y_27843 - 0.06))}), listed({add(X_27842, Value(0.3)), Value((Y_27843 + 0.34))}), listed({add(X_27842, Value(0.2)), Value((Y_27843 + 0.06))}), listed({Value((num(X_27842) - 0.2)), Value((Y_27843 + 0.06))})}), ({ const Value t54580[] = {q2_27841}; call(P14_27831, undefined, t54580, uint32_t(1)); })}; invoke(t54578, NM(250), SITE(34259), t54579, uint32_t(2)); }); });
}
}
}
} else {
if ((kind3_27833 == 1.0)) {
{
(void)({ const Value t54581 = B12_27830; ({ const Value t54582[] = {listed({listed({Value((-24.0)), Value(0.0)}), listed({Value((-23.6)), Value(0.5)}), listed({Value((-17.8)), Value(0.5)}), listed({Value((-17.4)), Value(0.0)})}), ({ const Value t54583[] = {listed({Value(112.0), Value(110.0), Value(106.0)})}; call(P14_27831, undefined, t54583, uint32_t(1)); })}; invoke(t54581, NM(250), SITE(34260), t54582, uint32_t(2)); }); });
(void)({ const Value t54584 = B12_27830; ({ const Value t54585[] = {listed({listed({listed({Value((-22.2)), Value(2.0)}), listed({Value((-23.4)), Value(0.5)})}), listed({listed({Value((-19.2)), Value(2.0)}), listed({Value((-18.0)), Value(0.5)})}), listed({listed({Value((-21.2)), Value(1.6)}), listed({Value((-21.6)), Value(0.5)})}), listed({listed({Value((-20.2)), Value(1.6)}), listed({Value((-19.8)), Value(0.5)})})}), Value(Jmax(1.4, (0.07 * num(m3_27836)))), Value(1.0), steel_27837}; invoke(t54584, NM(213), SITE(34261), t54585, uint32_t(4)); }); });
(void)({ const Value t54586 = B12_27830; ({ const Value t54587[] = {listed({listed({Value((-22.4)), Value(1.5)}), listed({Value((-22.4)), Value(2.7)}), listed({Value((-19.0)), Value(2.7)}), listed({Value((-19.0)), Value(1.5)}), listed({Value((-19.5)), Value(1.3)}), listed({Value((-21.9)), Value(1.3)})}), ({ const Value t54588[] = {listed({Value(204.0), Value(158.0), Value(74.0)})}; call(P14_27831, undefined, t54588, uint32_t(1)); })}; invoke(t54586, NM(250), SITE(34262), t54587, uint32_t(2)); }); });
(void)({ const Value t54589 = B12_27830; ({ const Value t54590[] = {listed({listed({listed({Value((-21.6)), Value(1.36)}), listed({Value((-21.8)), Value(2.64)})}), listed({listed({Value((-20.6)), Value(1.34)}), listed({Value((-20.4)), Value(2.66)})}), listed({listed({Value((-19.8)), Value(1.36)}), listed({Value((-19.9)), Value(2.64)})}), listed({listed({Value((-22.3)), Value(2.1)}), listed({Value((-19.1)), Value(2.2)})})}), Value(0.8), Value(0.5)}; invoke(t54589, NM(213), SITE(34263), t54590, uint32_t(3)); }); });
(void)({ const Value t54591 = B12_27830; ({ const Value t54592[] = {listed({listed({Value((-21.2)), Value(1.3)}), listed({Value((-20.2)), Value(1.3)}), listed({Value((-19.9)), Value(0.8)}), listed({Value((-21.5)), Value(0.8)})}), ({ const Value t54593[] = {listed({Value(98.0), Value(100.0), Value(102.0)})}; call(P14_27831, undefined, t54593, uint32_t(1)); })}; invoke(t54591, NM(250), SITE(34264), t54592, uint32_t(2)); }); });
(void)({ const Value t54594 = B12_27830; ({ const Value t54595[] = {listed({listed({listed({Value((-24.6)), Value(0.8)}), listed({Value((-23.0)), Value(0.66)}), listed({Value((-21.0)), Value(0.8)}), listed({Value((-19.0)), Value(0.66)}), listed({Value((-17.0)), Value(0.8)})})}), Value(Jmax(1.0, (0.035 * num(m3_27836)))), Value(0.95), ({ const Value t54596[] = {listed({Value(196.0), Value(98.0), Value(62.0)})}; call(P14_27831, undefined, t54596, uint32_t(1)); })}; invoke(t54594, NM(213), SITE(34265), t54595, uint32_t(4)); }); });
for (Walk t54597(listed({Value((-24.6)), Value((-21.0)), Value((-17.0))})); t54597.next();) { Value x_27844 = t54597.now();
(void)({ const Value t54598 = B12_27830; ({ const Value t54599[] = {Value((num(x_27844) - 0.04)), Value(0.0), Value(0.08), Value(0.86), steel_27837}; invoke(t54598, NM(235), SITE(34266), t54599, uint32_t(5)); }); });
}
(void)({ const Value t54600 = B12_27830; ({ const Value t54601[] = {Value((-22.1)), Value(0.1), Value(2.8), Value(0.3), ({ const Value t54602[] = {listed({Value(54.0), Value(60.0), Value(64.0)})}; call(P14_27831, undefined, t54602, uint32_t(1)); })}; invoke(t54600, NM(235), SITE(34267), t54601, uint32_t(5)); }); });
}
} else {
if ((kind3_27833 == 2.0)) {
{
Value l_27845 = Value(array());
{ Box* q2_27846 = box(Value(0.0));
for (bool t54603 = false;; t54603 = true) { if (t54603) { q2_27846 = box(q2_27846->v); (q2_27846->v = Value((num(q2_27846->v) + 1.0)));
 } if (!less(q2_27846->v, Value(7.0), 0)) break;
(void)({ const Value t54604 = l_27845; ({ const Value t54605[] = {({ const Value t54606 = global(NM(136), SITE(34268)); ({ const Value t54607[] = {made(SHAPE(10), {Value(15.0)}), Value(function(w3240, "", 2, {Value(reinterpret_cast<uint64_t>(q2_27846), 0)}, 2))}; invoke(t54606, NM(80), SITE(34269), t54607, uint32_t(2)); }); })}; invoke(t54604, NM(5), SITE(34270), t54605, uint32_t(1)); }); });
} }
(void)({ const Value t54608 = B12_27830; ({ const Value t54609[] = {l_27845, Value(0.8), Value(0.4)}; invoke(t54608, NM(213), SITE(34271), t54609, uint32_t(3)); }); });
for (Walk t54610(listed({listed({Value((-23.2)), Value(1.1), Value(1.0)}), listed({Value((-20.6)), Value(0.8), Value(1.9)}), listed({Value((-18.6)), Value(1.4), Value(0.7)})})); t54610.next();) { const Value t54611 = listOf(t54610.now()); Value x_27849 = element(t54611, 0.0); Value w_27850 = element(t54611, 1.0); Value h4_27851 = element(t54611, 2.0);
{
(void)({ const Value t54612 = B12_27830; ({ const Value t54613[] = {listed({listed({Value((num(x_27849) - (num(w_27850) * 0.5))), Value(0.0)}), listed({Value((num(x_27849) - (num(w_27850) * 0.46))), Value((num(h4_27851) * 0.55))}), listed({Value((num(x_27849) - (num(w_27850) * 0.1))), h4_27851}), listed({add(x_27849, Value((num(w_27850) * 0.3))), Value((num(h4_27851) * 0.86))}), listed({add(x_27849, Value((num(w_27850) * 0.52))), Value((num(h4_27851) * 0.3))}), listed({add(x_27849, Value((num(w_27850) * 0.5))), Value(0.0)})}), ({ const Value t54614[] = {listed({Value(112.0), Value(110.0), Value(108.0)})}; call(P14_27831, undefined, t54614, uint32_t(1)); })}; invoke(t54612, NM(250), SITE(34272), t54613, uint32_t(2)); }); });
(void)({ const Value t54615 = B12_27830; ({ const Value t54616[] = {listed({listed({listed({Value((num(x_27849) - (num(w_27850) * 0.1))), h4_27851}), listed({add(x_27849, Value((num(w_27850) * 0.04))), Value((num(h4_27851) * 0.5))}), listed({Value((num(x_27849) - (num(w_27850) * 0.06))), Value(0.0)})})}), Value(0.8), Value(0.4)}; invoke(t54615, NM(213), SITE(34273), t54616, uint32_t(3)); }); });
}
}
}
} else {
{
(void)({ const Value t54617 = B12_27830; ({ const Value t54618[] = {listed({listed({Value((-22.6)), Value(0.0)}), listed({Value((-22.4)), Value(0.3)}), listed({Value((-19.0)), Value(0.3)}), listed({Value((-18.8)), Value(0.0)})}), ({ const Value t54619[] = {listed({Value(150.0), Value(148.0), Value(142.0)})}; call(P14_27831, undefined, t54619, uint32_t(1)); })}; invoke(t54617, NM(250), SITE(34274), t54618, uint32_t(2)); }); });
(void)({ const Value t54620 = B12_27830; ({ const Value t54621[] = {listed({listed({Value((-21.4)), Value(0.3)}), listed({Value((-19.2)), Value(3.3)}), listed({Value((-20.7)), Value(0.3)})}), ({ const Value t54622[] = {listed({Value(196.0), Value(198.0), Value(196.0)})}; call(P14_27831, undefined, t54622, uint32_t(1)); })}; invoke(t54620, NM(250), SITE(34275), t54621, uint32_t(2)); }); });
(void)({ const Value t54623 = c2_27834; invoke(t54623, NM(141), SITE(34276), nullptr, uint32_t(0)); });
(void)({ const Value t54624 = c2_27834; ({ const Value t54625[] = {({ const Value t54626 = B12_27830; ({ const Value t54627[] = {Value((-18.9))}; invoke(t54626, NM(90), SITE(34277), t54627, uint32_t(1)); }); }), ({ const Value t54628 = B12_27830; ({ const Value t54629[] = {Value(3.8), Value((-18.9))}; invoke(t54628, NM(207), SITE(34278), t54629, uint32_t(2)); }); }), Value((0.62 * num(m3_27836))), Value(0.0), Value(7.0)}; invoke(t54624, NM(158), SITE(34279), t54625, uint32_t(5)); }); });
(void)({ const Value t54633 = ({ const Value t54630 = K_27829; ({ const Value t54631[] = {({ const Value t54632[] = {listed({Value(74.0), Value(122.0), Value(160.0)})}; call(P14_27831, undefined, t54632, uint32_t(1)); })}; invoke(t54630, NM(198), SITE(34280), t54631, uint32_t(1)); }); }); set(c2_27834, NM(49), t54633, SITE(34281)); t54633; });
(void)({ const Value t54634 = c2_27834; invoke(t54634, NM(143), SITE(34282), nullptr, uint32_t(0)); });
(void)({ const Value t54637 = ({ const Value t54635 = K_27829; ({ const Value t54636[] = {get(K_27829, NM(204), SITE(34283)), Value(0.6)}; invoke(t54635, NM(198), SITE(34284), t54636, uint32_t(2)); }); }); set(c2_27834, NM(140), t54637, SITE(34285)); t54637; });
(void)({ const Value t54638 = c2_27834; invoke(t54638, NM(145), SITE(34286), nullptr, uint32_t(0)); });
(void)({ const Value t54639 = B12_27830; ({ const Value t54640[] = {listed({listed({Value((-19.3)), Value(4.1)}), listed({Value((-18.9)), Value(4.26)}), listed({Value((-18.7)), Value(3.9)}), listed({Value((-19.1)), Value(3.6)})}), ({ const Value t54641[] = {listed({Value(112.0), Value(138.0), Value(96.0)})}; call(P14_27831, undefined, t54641, uint32_t(1)); }), Value(false)}; invoke(t54639, NM(250), SITE(34287), t54640, uint32_t(3)); }); });
(void)({ const Value t54642 = B12_27830; ({ const Value t54643[] = {listed({listed({Value((-18.8)), Value(3.6)}), listed({Value((-18.5)), Value(3.7)}), listed({Value((-18.6)), Value(3.34)})}), ({ const Value t54644[] = {listed({Value(112.0), Value(138.0), Value(96.0)})}; call(P14_27831, undefined, t54644, uint32_t(1)); }), Value(false)}; invoke(t54642, NM(250), SITE(34288), t54643, uint32_t(3)); }); });
}
}
}
}
return undefined;
}
Value w3239(const Call& c) { (void)c;  return Value(f3239(c[0], c[1], c[2], c[3])); }
// dishOn 89689
Value f3269(Value K_28086, Value P14_28087, double x_28088, Value y_28089, Value R3_28090, Value a2_28091, Value fill_28092, Value foot7_28093) { 
double u_28094 = std::cos(num(a2_28091)); double v_28095 = std::sin(num(a2_28091));
if (truthy(foot7_28093)) {
(void)({ const Value t55132 = P14_28087; ({ const Value t55133[] = {listed({listed({Value((x_28088 - (num(R3_28090) * 0.32))), Value(0.0)}), listed({Value((x_28088 - (num(R3_28090) * 0.1))), y_28089}), listed({Value((x_28088 + (num(R3_28090) * 0.1))), y_28089}), listed({Value((x_28088 + (num(R3_28090) * 0.32))), Value(0.0)})}), foot7_28093}; invoke(t55132, NM(211), SITE(34645), t55133, uint32_t(2)); }); });
}
Value l_28097 = Value(array());
{ double i_28100 = 0.0;
for (; (i_28100 <= 14.0); (i_28100 = (i_28100 + 1.0))) {
{
double e_28101 = ((i_28100 / 7.0) - 1.0);
(void)({ const Value t55135 = l_28097; ({ const Value t55136[] = {({ double t55137 = (((num(R3_28090) * 0.34) * e_28101) * e_28101); f3270(t55137, Value((e_28101 * num(R3_28090))), x_28088, u_28094, v_28095, y_28089); })}; invoke(t55135, NM(5), SITE(34646), t55136, uint32_t(1)); }); });
}
} }
(void)({ const Value t55138 = P14_28087; ({ const Value t55139[] = {l_28097, fill_28092}; invoke(t55138, NM(211), SITE(34647), t55139, uint32_t(2)); }); });
(void)({ const Value t55140 = P14_28087; ({ const Value t55141[] = {listed({listed({({ double t55142 = (num(R3_28090) * 0.34); f3270(t55142, Value((-num(R3_28090))), x_28088, u_28094, v_28095, y_28089); }), f3270((num(R3_28090) * 0.8), Value(0.0), x_28088, u_28094, v_28095, y_28089), f3270((num(R3_28090) * 0.34), R3_28090, x_28088, u_28094, v_28095, y_28089)}), listed({f3270(0.0, Value(0.0), x_28088, u_28094, v_28095, y_28089), f3270((num(R3_28090) * 0.8), Value(0.0), x_28088, u_28094, v_28095, y_28089)})}), null, Value(0.8)}; invoke(t55140, NM(213), SITE(34648), t55141, uint32_t(3)); }); });
(void)({ const Value t55143 = P14_28087; ({ Arr* t55144 = array(4); spread(t55144, f3270((num(R3_28090) * 0.8), Value(0.0), x_28088, u_28094, v_28095, y_28089)); t55144->push(Value((num(R3_28090) * 0.06))); t55144->push(fill_28092); t55144->push(Value(false)); const Value t55144r = invoke(t55143, NM(215), SITE(34649), t55144->a, uint32_t(t55144->n)); keep(t55144); t55144r; }); });
return undefined;
}
// behindCity 92636
Value f3449(Value K_29431, Value flat10_29432) { Globals& G = *now_; if (missing(flat10_29432)) flat10_29432 = Value(false); 
Value l_29433 = ({ const Value t58194 = listed({Value((num(get(K_29431, NM(99), SITE(36252))) - 40.0)), get(K_29431, NM(64), SITE(36253)), add(get(K_29431, NM(100), SITE(36254)), Value(40.0))}); ({ const Value t58195[] = {Value(function(w3450, "", 1, {K_29431}, 2))}; invoke(t58194, NM(41), SITE(36255), t58195, uint32_t(1)); }); }); Value has8_29434 = Value(function(w3451, "has8", 0, {l_29433}, 2));
if (truthy(({ const Value t58196[] = {TX(1896)}; call(has8_29434, undefined, t58196, uint32_t(1)); }))) {
(void)({ double t58197 = G.FZ_2855; Value t58198 = listed({TX(1896)}); f3332(K_29431, t58197, 15.0, t58198, get(G.cellOf_2885, NM(551), SITE(36256)), undefined); });
}
if (truthy(({ const Value t58199[] = {TX(308)}; call(has8_29434, undefined, t58199, uint32_t(1)); }))) {
{
(void)({ double t58200 = G.FZ_2855; Value t58201 = listed({TX(308)}); f3332(K_29431, t58200, 38.0, t58201, G.plazaCell_6166, made(SHAPE(537), {Value(function(w3453, "skip", 2, {}, 2))})); });
if (truthy(flat10_29432)) {
return undefined;
}
(void)f3457(K_29431);
(void)f3410(K_29431, Value(function(w3454, "", 1, {K_29431}, 2)), MISSING, MISSING, MISSING);
}
}
if (truthy(({ const Value t58202[] = {TX(2193)}; call(has8_29434, undefined, t58202, uint32_t(1)); }))) {
(void)({ double t58203 = G.FZ_2855; Value t58204 = listed({TX(2193)}); f3332(K_29431, t58203, 14.0, t58204, get(G.cellOf_2885, NM(1627), SITE(36257)), undefined); });
}
if (truthy(({ const Value t58205[] = {TX(2194)}; call(has8_29434, undefined, t58205, uint32_t(1)); }))) {
(void)({ double t58206 = G.FZ_2855; Value t58207 = listed({TX(2194)}); f3332(K_29431, t58206, 12.0, t58207, get(G.cellOf_2885, NM(1628), SITE(36258)), undefined); });
}
if (truthy(({ const Value t58208[] = {TX(1891)}; call(has8_29434, undefined, t58208, uint32_t(1)); }))) {
(void)({ double t58209 = G.FZ_2855; Value t58210 = listed({TX(1891)}); f3332(K_29431, t58209, 15.0, t58210, get(G.cellOf_2885, NM(1629), SITE(36259)), undefined); });
}
if (truthy(flat10_29432)) {
return undefined;
}
if (truthy(({ const Value t58211[] = {TX(2192)}; call(has8_29434, undefined, t58211, uint32_t(1)); }))) {
(void)f3424(K_29431, undefined);
}
if (truthy(({ const Value t58212[] = {TX(2194), TX(1891), TX(2193)}; call(has8_29434, undefined, t58212, uint32_t(3)); }))) {
(void)f3434(K_29431);
}
return undefined;
}
// function 92941
Value w3482(const Call& c) { (void)c;   const Value G15_29609 = c.fn->held_()[0];  Value __29612 = c[0]; Value e_29613 = c[1]; 
return listed({listed({Value(((num(e_29613) * num(G15_29609)) / 8.0)), Value(0.0)}), listed({Value(((num(e_29613) * num(G15_29609)) / 8.0)), Value(1.2)})});
}
// pagodas 93271
Value f3500(Value K_29766, Value i_29767, Value T4_29768) { Globals& G = *now_; 
Value P14_29769 = ({ const Value t59213[] = {K_29766, T4_29768}; call(G.at6_2908, undefined, t59213, uint32_t(2)); }); Value s2_29770 = get(i_29767, NM(86), SITE(36711)); double n3_29771 = (truthy(Jmod(num(s2_29770), 3.0)) ? 5.0 : 3.0); double H6_29772 = ((n3_29771 == 5.0) ? (34.0 + (14.0 * num(({ const Value t59214 = T4_29768; ({ const Value t59215[] = {Value(1.0)}; invoke(t59214, NM(108), SITE(36712), t59215, uint32_t(1)); }); })))) : 21.0);
(void)({ const Value t59216[] = {K_29766, P14_29769, listed({listed({Value((-14.0)), Value(10.0), TX(2278)}), listed({Value(15.0), Value(12.0), TX(2298)}), listed({Value((-20.0)), Value(14.0), TX(2246)}), listed({Value(21.0), Value(9.0), TX(2239)})}), s2_29770}; call(G.trees_2913, undefined, t59216, uint32_t(4)); });
(void)f3464(K_29766, P14_29769, 0.0, H6_29772, n3_29771, made(SHAPE(551), {Value(less(({ const Value t59217 = T4_29768; ({ const Value t59218[] = {Value(2.0)}; invoke(t59217, NM(108), SITE(36713), t59218, uint32_t(1)); }); }), Value(0.5), 0)), s2_29770}));
if ((less(({ const Value t59219[] = {K_29766}; call(G.eve3_2802, undefined, t59219, uint32_t(1)); }), Value(0.2), 1) && less(({ const Value t59220 = T4_29768; ({ const Value t59221[] = {Value(3.0)}; invoke(t59220, NM(108), SITE(36714), t59221, uint32_t(1)); }); }), Value(0.6), 0))) {
{
(void)({ const Value t59222[] = {K_29766, P14_29769, Value(((-H6_29772) * 0.16)), Value(0.0), Value((H6_29772 * 0.32)), Value((H6_29772 * 0.8)), listed({Value(255.0), Value(206.0), Value(140.0)}), Value(0.55)}; call(G.halo4_2807, undefined, t59222, uint32_t(8)); });
}
}
return undefined;
}
Value w3500(const Call& c) { (void)c;  return Value(f3500(c[0], c[1], c[2])); }
// function 93632
Value w3526(const Call& c) { (void)c;   const Value a2_30041 = c.fn->held_()[0];  Value e_30044 = c[0]; 
return listed({listed({Value((num(a2_30041) - 15.0)), Value((0.7 + (truthy(double(i32(num(e_30044)) & i32(1.0))) ? 0.0 : 9.0)))}), listed({Value((num(a2_30041) - 10.0)), Value((0.7 + (truthy(double(i32(num(e_30044)) & i32(1.0))) ? 9.0 : 0.0)))})});
}
// function 97774
Value w3610(const Call& c) { (void)c;   const double sun_30638 = num(c.fn->held_()[0]); Box* e_30634 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* i_30635 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value seed2_30610 = c.fn->held_()[3];  Value v_30641 = c[0]; 
return Value(({ double t61174 = (num(v_30641) * sun_30638); (t61174 * (0.94 + (0.12 * num(({ Value t61173 = add(Value(30.0), e_30634->v); f3607(t61173, i_30635->v, seed2_30610); }))))); }));
}
// vines2 97779
Value f3612(Value sc_30644, Value X_30645, Value z_30646, Value side7_30647) { Globals& G = *now_; 
Value w_30648 = get(sc_30644, NM(30), SITE(37679));
if ((!equal(get(get(w_30648, NM(63), SITE(37680)), NM(1), SITE(37681)), TX(12)) || less(z_30646, Value(260.0), 0))) {
return null;
}
Value n3_30649 = ({ const Value t61175[] = {z_30646}; call(G.rowOf2_3048, undefined, t61175, uint32_t(1)); }); Value Q_30650 = element(G.Z4_3044, n3_30649); Value W8_30651 = element(G.PANEL2_3054, Q_30650);
if (!truthy(W8_30651)) {
return null;
}
double i_30652 = std::floor((num(X_30645) / num(W8_30651))); double k_30653 = (i_30652 + (less(side7_30647, Value(0.0), 1) ? G.OTHER_3045 : 0.0)); Value R3_30655 = ({ const Value t61176 = w_30648; ({ const Value t61177[] = {Value(({ double t61178 = (i_30652 * num(W8_30651)); (t61178 + (num(W8_30651) / 2.0)); })), Value(function(w3614, "", 1, {}, 2))}; invoke(t61176, NM(274), SITE(37682), t61177, uint32_t(2)); }); });
if (((!truthy(R3_30655) || ({ Value t61179 = f3613(0.0, w_30648, k_30653, n3_30649); less(t61179, Value((equal(Q_30650, Value(480.0)) ? 0.4 : 0.9)), 1); })) || less(X_30645, Value(({ double t61180 = (i_30652 * num(W8_30651)); (t61180 + (num(W8_30651) * (0.82 + (0.18 * num(f3613(1.0, w_30648, k_30653, n3_30649)))))); })), 1))) {
return null;
}
double v_30656 = ({ double t61182 = (num(Q_30650) - num(z_30646)); (t61182 / (num(Q_30650) - num(({ Value t61181 = G.Z4_3044; element(t61181, add(n3_30649, Value(1.0))); })))); });
if ((equal(Q_30650, Value(480.0)) ? ((v_30656 < 0.1) || (v_30656 > 0.6)) : (v_30656 < (0.1 + (0.22 * num(f3613(2.0, w_30648, k_30653, n3_30649))))))) {
return null;
}
return made(SHAPE(566), {({ const Value t61186 = f699(({ const Value t61184 = ({ const Value t61183[] = {get(sc_30644, NM(308), SITE(37683))}; call(G.VINES_355, undefined, t61183, uint32_t(1)); }); ({ const Value t61185[] = {Value(double(i32((num(f3613(3.0, w_30648, k_30653, n3_30649)) * 3.0)) | i32(0.0)))}; call(t61184, undefined, t61185, uint32_t(1)); }); }), undefined); ({ const Value t61187[] = {Value(function(w3615, "", 1, {}, 2))}; invoke(t61186, NM(41), SITE(37684), t61187, uint32_t(1)); }); }), Value(1.0), Value((num(W8_30651) / 26.0)), Value(1.0)});
}
// along3 101067
Value f3725(Value o_31491, double f3_31492, double w_31493, Value out9_31469, Value a2_31466, Value b_31467) { if (missing(f3_31492)) f3_31492 = 0.66; if (missing(w_31493)) w_31493 = 0.05; 
return ({ const Value t62488 = out9_31469; ({ const Value t62489[] = {made(SHAPE(580), {listed({listed({Value((std::floor((num(a2_31466) / 50.0)) * 50.0)), o_31491}), listed({Value((std::ceil((num(b_31467) / 50.0)) * 50.0)), o_31491})}), Value(w_31493), listed({Value(f3_31492), Value(f3_31492), Value(f3_31492)})})}; invoke(t62488, NM(5), SITE(38351), t62489, uint32_t(1)); }); });
}
// parkedAt 101723
Value f3802(Value w_32073, Value i_32074) { Globals& G = *now_; 
Value l_32075 = ({ const Value t63331 = G.kept8_3194; ({ const Value t63332[] = {i_32074}; invoke(t63331, NM(159), SITE(38640), t63332, uint32_t(1)); }); });
if (truthy(l_32075)) {
return l_32075;
}
(void)({ const Value t63333 = G.kept8_3194; ({ const Value t63334[] = {i_32074, (l_32075 = Value(array()))}; invoke(t63333, NM(162), SITE(38641), t63334, uint32_t(2)); }); });
if (!equal(get(i_32074, NM(9), SITE(38642)), TX(17))) {
return l_32075;
}
Value land_32076 = get(get(w_32073, NM(63), SITE(38643)), NM(560), SITE(38644)); Value kinds4_32077 = ({ const Value t63343 = ({ const Value t63342 = ({ const Value t63341 = ({ const Value t63340 = ({ Value t63336; t63336 = ({ const Value t63337 = get(w_32073, NM(63), SITE(38645)); const Value t63338 = get(t63337, NM(867), SITE(38646)); if (t63338.none()) goto L63335; ({ const Value t63339[] = {w_32073, get(i_32074, NM(64), SITE(38647))}; call(t63338, t63337, t63339, uint32_t(2)); }); }); L63335: t63336; }); !truthy(t63340) ? t63340 : get(land_32076, NM(1679), SITE(38648)); }); truthy(t63341) ? t63341 : get(land_32076, NM(1383), SITE(38649)); }); truthy(t63342) ? t63342 : listed({listed({TX(2042), Value(2.0)}), listed({TX(2240), Value(2.0)}), listed({TX(2043), Value(2.0)}), listed({TX(1944), Value(1.4)}), listed({TX(2041), Value(1.6)})}); }); ({ const Value t63344[] = {Value(function(w3803, "", 1, {}, 2))}; invoke(t63343, NM(4), SITE(38650), t63344, uint32_t(1)); }); });
double n3_32079 = 0.0; Value last3_32080 = TX(26);
for (Walk t63345(G.BAYS_3185); t63345.next();) { const Value t63346 = listOf(t63345.now()); Value b0_32083 = element(t63346, 0.0); Value b1_32084 = element(t63346, 1.0);
{ Value q2_32085 = b0_32083; double e_32086 = 0.0;
for (; ({ Value t63350 = ({ Value t63349 = q2_32085; add(t63349, Value(G.BAY3_3182)); }); less(t63350, add(b1_32084, Value(0.1)), 2); }); (void)(q2_32085 = ({ Value t63347 = q2_32085; add(t63347, Value(G.BAY3_3182)); })), (e_32086 = (e_32086 + 1.0))) {
{
if ((less(f3804(({ double t63351 = e_32086; (t63351 + (less(b0_32083, Value(0.0), 1) ? 40.0 : 0.0)); }), w_32073, i_32074), Value(0.3), 1) || (n3_32079 > 5.0))) {
continue;
}
Value k_32087 = element(({ const Value t63352[] = {kinds4_32077, f3804(({ double t63353 = (100.0 + e_32086); (t63353 + (n3_32079 * 7.0)); }), w_32073, i_32074)}; call(G.pick2_615, undefined, t63352, uint32_t(2)); }), 0.0); Value paint4_32088 = ({ Value t63356 = get(land_32076, NM(237), SITE(38651)); element(t63356, double(i32(({ Value t63355 = f3804(({ double t63354 = (200.0 + e_32086); (t63354 + (n3_32079 * 5.0)); }), w_32073, i_32074); (num(t63355) * num(lengthOf(get(land_32076, NM(237), SITE(38652)), SITE(38653)))); })) | i32(0.0))); });
if (({ Value t63357 = add(k_32087, paint4_32088); equal(t63357, last3_32080); })) {
continue;
}
(void)(last3_32080 = add(k_32087, paint4_32088));
(n3_32079 = (n3_32079 + 1.0));
(void)({ const Value t63358 = l_32075; ({ const Value t63359[] = {made(SHAPE(590), {k_32087, TX(26), Value(1.0), ({ Value t63361 = ({ Value t63360 = get(i_32074, NM(64), SITE(38654)); add(t63360, q2_32085); }); add(t63361, Value((G.BAY3_3182 / 2.0))); }), Value(21.7), Value((less(f3804((300.0 + n3_32079), w_32073, i_32074), Value(0.7), 0) ? (M_PI / 2.0) : ((-M_PI) / 2.0))), paint4_32088, TX(2398), Value(0.0), Value(99.0), Value(0.0), Value((7000.0 + n3_32079))})}; invoke(t63358, NM(5), SITE(38655), t63359, uint32_t(1)); }); });
}
} }
}
return l_32075;
}
// U2 103701
Value f3844(Value x_32286, Value y_32287, Value card3_32267, double W8_32276, double T4_32277) { 
return listed({Value(((num(x_32286) - num(get(card3_32267, NM(304), SITE(39565)))) / W8_32276)), Value(((num(get(card3_32267, NM(612), SITE(39566))) - num(y_32287)) / T4_32277))});
}
Value w3844(const Call& c) { (void)c; const Value card3_32267 = c.fn->held_()[0]; const double W8_32276 = num(c.fn->held_()[1]); const double T4_32277 = num(c.fn->held_()[2]); return Value(f3844(c[0], c[1], card3_32267, W8_32276, T4_32277)); }
// y 104415
Value f3978(Value i_33035, Value Y_33021, double s2_33025) { 
return add(Y_33021, Value((s2_33025 * num(add(i_33035, Value(0.65))))));
}
// wall2 105724
Value f4065(Value A3_33607) { 
Value H6_33608 = get(A3_33607, NM(1721), SITE(41003)); Value p_33609 = get(A3_33607, NM(1723), SITE(41004)); Value e_33610 = get(A3_33607, NM(785), SITE(41005));
if ((!truthy(({ Value t66297; t66297 = ({ const Value t66298 = H6_33608; if (t66298.none()) goto L66296; get(t66298, NM(97), SITE(41006)); }); L66296: t66297; })) || !truthy(p_33609))) {
return undefined;
}
(void)({ const Value t66299 = get(A3_33607, NM(286), SITE(41007)); ({ const Value t66300[] = {TX(2477), listed({Value(({ Value t66301 = get(p_33609, NM(0), SITE(41008)); (num(t66301) - num(element(e_33610, 0.0))); })), Value(({ Value t66302 = get(p_33609, NM(33), SITE(41009)); (num(t66302) - num(element(e_33610, 1.0))); })), Value(({ Value t66303 = get(p_33609, NM(88), SITE(41010)); (num(t66303) - num(element(e_33610, 2.0))); }))})}; invoke(t66299, NM(162), SITE(41011), t66300, uint32_t(2)); }); });
(void)({ const Value t66304 = get(A3_33607, NM(286), SITE(41012)); ({ const Value t66305[] = {TX(1746), get(H6_33608, NM(166), SITE(41013)), Value((num(get(H6_33608, NM(97), SITE(41014))) * 6.0))}; invoke(t66304, NM(770), SITE(41015), t66305, uint32_t(3)); }); });
return undefined;
}
Value w4065(const Call& c) { (void)c;  return Value(f4065(c[0])); }
// paint4 105769
Value f4074(Value c2_33666, Value L3_33659) { 
return ({ const Value t66442 = (truthy(L3_33659) ? ({ const Value t66440 = L3_33659; ({ const Value t66441[] = {c2_33666}; invoke(t66440, NM(237), SITE(41127), t66441, uint32_t(1)); }); }) : c2_33666); ({ const Value t66443[] = {Value(function(w4075, "", 1, {}, 2))}; invoke(t66442, NM(41), SITE(41128), t66443, uint32_t(1)); }); });
}
// pt 105979
Value f4103(double t_33818, Value a2_33812, Value b_33813, Value sag_33814) { 
return listed({({ Value t66707 = element(a2_33812, 0.0); add(t66707, Value((({ Value t66706 = element(b_33813, 0.0); (num(t66706) - num(element(a2_33812, 0.0))); }) * t_33818))); }), Value(({ Value t66710 = ({ Value t66709 = element(a2_33812, 1.0); add(t66709, Value((({ Value t66708 = element(b_33813, 1.0); (num(t66708) - num(element(a2_33812, 1.0))); }) * t_33818))); }); (num(t66710) - (((4.0 * num(sag_33814)) * t_33818) * (1.0 - t_33818))); })), ({ Value t66712 = element(a2_33812, 2.0); add(t66712, Value((({ Value t66711 = element(b_33813, 2.0); (num(t66711) - num(element(a2_33812, 2.0))); }) * t_33818))); })});
}
// N8 109133
Value f4338(double t_35109) { 
return listed({Value(0.0), Value(std::sin(t_35109)), Value(std::cos(t_35109))});
}
// function 109145
Value w4341(const Call& c) { Globals& G = *now_; (void)c;   const Value l_35119 = c.fn->held_()[0]; const double X_35116 = num(c.fn->held_()[1]); const Value w0_35117 = c.fn->held_()[2]; const Value p_35114 = c.fn->held_()[3]; const Value w1_35118 = c.fn->held_()[4];  const Value t68764 = listOf(c[0]); Value z_35138 = element(t68764, 0.0); Value t_35139 = element(t68764, 1.0); Value i_35140 = c[1]; 
Value u_35141 = element(l_35119, Jmax(0.0, (num(i_35140) - 1.0))); Value v_35142 = element(l_35119, ({ double t68765 = (num(lengthOf(l_35119, SITE(42484))) - 1.0); Jmin(t68765, num(add(i_35140, Value(1.0)))); })); double k_35143 = ({ double t68768 = ({ Value t68766 = element(v_35142, 1.0); (num(t68766) - num(element(u_35141, 1.0))); }); (t68768 / Jmax(0.1, ({ Value t68767 = element(v_35142, 0.0); (num(t68767) - num(element(u_35141, 0.0))); }))); }); Value o_35144 = listed({listed({listed({add(Value(X_35116), w0_35117), get(p_35114, NM(33), SITE(42485)), z_35138}), ({ const Value t68769[] = {listed({Value(1.0), Value(0.1), Value(0.0)})}; call(G.norm_3445, undefined, t68769, uint32_t(1)); })})});
{ double e_35145 = 0.0;
for (; (e_35145 <= 6.0); (e_35145 = (e_35145 + 1.0))) {
{
double A3_35146 = (((e_35145 / 6.0) * M_PI) / 2.0);
(void)({ const Value t68771 = o_35144; ({ const Value t68772[] = {listed({listed({Value(({ double t68774 = ({ Value t68773 = add(Value(X_35116), w1_35118); (num(t68773) - num(get(p_35114, NM(108), SITE(42486)))); }); (t68774 + (num(get(p_35114, NM(108), SITE(42487))) * std::cos(A3_35146))); })), Value(({ double t68776 = ({ double t68775 = (num(t_35139) - 1.0); (t68775 - num(get(p_35114, NM(108), SITE(42488)))); }); (t68776 + (num(get(p_35114, NM(108), SITE(42489))) * std::sin(A3_35146))); })), z_35138}), ({ const Value t68777[] = {listed({Value(std::cos(A3_35146)), Value(std::sin(A3_35146)), Value(((-k_35143) * std::sin(A3_35146)))})}; call(G.norm_3445, undefined, t68777, uint32_t(1)); })})}; invoke(t68771, NM(5), SITE(42490), t68772, uint32_t(1)); }); });
}
} }
(void)({ const Value t68778 = o_35144; ({ const Value t68779[] = {listed({listed({Value((X_35116 + ((num(w1_35118) - num(get(p_35114, NM(108), SITE(42491)))) * 0.5))), Value((num(t_35139) - 0.25)), z_35138}), ({ const Value t68780[] = {listed({Value(0.05), Value(1.0), Value((-k_35143))})}; call(G.norm_3445, undefined, t68780, uint32_t(1)); })}), listed({listed({Value(X_35116), t_35139, z_35138}), ({ const Value t68781[] = {listed({Value(0.0), Value(1.0), Value((-k_35143))})}; call(G.norm_3445, undefined, t68781, uint32_t(1)); })})}; invoke(t68778, NM(5), SITE(42492), t68779, uint32_t(2)); }); });
{ double e_35147 = (num(lengthOf(o_35144, SITE(42493))) - 2.0);
for (; (e_35147 >= 0.0); (e_35147 = (e_35147 - 1.0))) {
(void)({ const Value t68783 = o_35144; ({ const Value t68784[] = {listed({listed({Value(((2.0 * X_35116) - num(element(element(element(o_35144, e_35147), 0.0), 0.0)))), element(element(element(o_35144, e_35147), 0.0), 1.0), z_35138}), listed({Value((-num(element(element(element(o_35144, e_35147), 1.0), 0.0)))), element(element(element(o_35144, e_35147), 1.0), 1.0), element(element(element(o_35144, e_35147), 1.0), 2.0)})})}; invoke(t68783, NM(5), SITE(42494), t68784, uint32_t(1)); }); });
} }
return o_35144;
}
// at14 109439
Value f4393(double u_35436, double v_35437, Value a2_35419, Value b_35420, Value d_35422, Value c2_35421) { Globals& G = *now_; 
return listed({({ const Value t68949[] = {({ const Value t68950[] = {element(a2_35419, 0.0), element(b_35420, 0.0), Value(u_35436)}; call(G.I_3449, undefined, t68950, uint32_t(3)); }), ({ const Value t68951[] = {element(d_35422, 0.0), element(c2_35421, 0.0), Value(u_35436)}; call(G.I_3449, undefined, t68951, uint32_t(3)); }), Value(v_35437)}; call(G.I_3449, undefined, t68949, uint32_t(3)); }), ({ const Value t68952[] = {({ const Value t68953[] = {element(a2_35419, 1.0), element(b_35420, 1.0), Value(u_35436)}; call(G.I_3449, undefined, t68953, uint32_t(3)); }), ({ const Value t68954[] = {element(d_35422, 1.0), element(c2_35421, 1.0), Value(u_35436)}; call(G.I_3449, undefined, t68954, uint32_t(3)); }), Value(v_35437)}; call(G.I_3449, undefined, t68952, uint32_t(3)); })});
}
// V3 132442
Value f4509(Value a2_36018, Value b_36019, double s2_36015, double y_36016) { 
return glue({TX(1626), Value((num(a2_36018) * s2_36015)), TX(25), Value((y_36016 + 2.4)), TX(2580), Value(((less(b_36019, a2_36018, 1) ? 2.4 : (-2.4)) * s2_36015)), TX(2581), Value(((num(b_36019) - (less(b_36019, a2_36018, 1) ? 2.4 : (-2.4))) * s2_36015)), TX(25), Value(y_36016), TX(2582), Value(((less(b_36019, a2_36018, 1) ? 2.4 : (-2.4)) * s2_36015)), TX(2583), Value(((less(b_36019, a2_36018, 1) ? 2.4 : (-2.4)) * s2_36015)), TX(2584), Value(((num(b_36019) - 1.0) * s2_36015)), TX(25), Value((y_36016 + 14.0)), TX(2481), Value((num(add(a2_36018, Value(1.0))) * s2_36015)), TX(25), Value((y_36016 + 14.0)), TX(2482)});
}
// rename 137400
Value f4566(Value c2_36454, Value v_36455) { Globals& G = *now_; 
Value n3_36456 = call(G.all5_4153, undefined, nullptr, uint32_t(0)); Value t_36457 = ({ const Value t71275[] = {v_36455}; call(G.clean2_4154, undefined, t71275, uint32_t(1)); });
if ((!truthy(t_36457) || equal(t_36457, get(get(c2_36454, NM(1151), SITE(43744)), NM(18), SITE(43745))))) {
(void)eraseAt(n3_36456, get(c2_36454, NM(92), SITE(43746)));
} else {
(void)({ const Value t71276 = t_36457; put(n3_36456, get(c2_36454, NM(92), SITE(43747)), t71276); t71276; });
}
(void)({ const Value t71277 = G.store4_4149; ({ const Value t71278[] = {TX(2610), n3_36456}; invoke(t71277, NM(162), SITE(43748), t71278, uint32_t(2)); }); });
return ({ const Value t71279[] = {c2_36454}; call(G.called_4156, undefined, t71279, uint32_t(1)); });
}
// function 146005
Value w4618(const Call& c) { (void)c;   const Value x_36826 = c.fn->held_()[0];  Value y_36827 = c[0]; 
return Value(({ Value t71835 = get(y_36827, NM(166), SITE(44145)); equal(t71835, get(x_36826, NM(166), SITE(44146))); }));
}
// page4 146376
Value f4647(Value s2_36913, Value arg_36914, Box* own8_36747, Value K_36733, Box* ours3_36757, Box* cap4_36764, Box* sec7_36769, Box* par_36770, Box* ch2_36753, Box* go4_36754, Box* money2_36766, Box* stamp3_36746, Box* low9_36765, Box* HANDS2_36735, Box* ready7_36748, Box* cond2_36755, Box* round53_36767, Box* clamp52_36768, Box* needs2_36771, Box* GEAR2_36737, Box* die2_36752) { Globals& G = *now_; 
const Value t72100 = listOf(({ const Value t72098 = Value(toStr(arg_36914)); ({ const Value t72099[] = {TX(103)}; invoke(t72098, NM(45), SITE(44460), t72099, uint32_t(1)); }); })); Value id_36915 = element(t72100, 0.0); Value key7_36916 = element(t72100, 1.0); Value c2_36917 = ({ const Value t72101[] = {s2_36913, id_36915}; call(own8_36747->v, undefined, t72101, uint32_t(2)); });
if (!truthy(c2_36917)) {
return null;
}
Value base9_36918 = made(SHAPE(691), {TX(1101), Value(1.0), get(c2_36917, NM(92), SITE(44461)), ({ const Value t72102 = K_36733; ({ const Value t72103[] = {c2_36917}; invoke(t72102, NM(1907), SITE(44462), t72103, uint32_t(1)); }); }), listed({TX(185), get(c2_36917, NM(1), SITE(44463))}), TX(2711), ({ const Value t72104[] = {get(c2_36917, NM(92), SITE(44464))}; call(ours3_36757->v, undefined, t72104, uint32_t(1)); }), Value(array()), Value(array())});
if (truthy(({ const Value t72108 = get(c2_36917, NM(428), SITE(44465)); !truthy(t72108) ? t72108 : Value(equal(({ Value t72106; t72106 = ({ const Value t72107 = get(c2_36917, NM(1864), SITE(44466)); if (t72107.none()) goto L72105; get(t72107, NM(149), SITE(44467)); }); L72105: t72106; }), TX(2641))); }))) {
return f4658(s2_36913, c2_36917, base9_36918, stamp3_36746, ch2_36753, low9_36765, HANDS2_36735, sec7_36769, par_36770, round53_36767, money2_36766, clamp52_36768);
}
if (truthy(({ const Value t72112 = ({ const Value t72110 = ({ const Value t72109 = key7_36916; !truthy(t72109) ? t72109 : element(G.KITS_164, key7_36916); }); !truthy(t72110) ? t72110 : element(f4671(s2_36913), key7_36916); }); !truthy(t72112) ? t72112 : Value(({ Value t72111 = get(c2_36917, NM(92), SITE(44468)); equal(t72111, get(element(G.KITS_164, key7_36916), NM(32), SITE(44469))); })); }))) {
return f4652(s2_36913, c2_36917, key7_36916, base9_36918, ready7_36748, ch2_36753, cap4_36764, cond2_36755, ours3_36757, sec7_36769, par_36770, money2_36766, stamp3_36746, needs2_36771, K_36733, GEAR2_36737);
}
if (truthy(({ const Value t72114 = ({ const Value t72113 = key7_36916; !truthy(t72113) ? t72113 : element(G.DOOMED_165, key7_36916); }); !truthy(t72114) ? t72114 : Value(equal(f4679(s2_36913, c2_36917, die2_36752), key7_36916)); }))) {
return f4662(s2_36913, c2_36917, key7_36916, base9_36918, HANDS2_36735, ch2_36753, stamp3_36746);
}
if (truthy(({ const Value t72116 = ({ const Value t72115 = get(c2_36917, NM(365), SITE(44470)); !truthy(t72115) ? t72115 : get(c2_36917, NM(428), SITE(44471)); }); !truthy(t72116) ? t72116 : Value(!truthy(get(c2_36917, NM(1878), SITE(44472)))); }))) {
{
Value k_36922 = get(get(c2_36917, NM(428), SITE(44473)), NM(117), SITE(44474));
return ({ Obj* t72117 = object(4); copyInto(t72117, base9_36918); t72117->put(NM(60), glue({({ const Value t72118[] = {get(element(G.KITS_164, k_36922), NM(122), SITE(44475))}; call(cap4_36764->v, undefined, t72118, uint32_t(1)); }), TX(2714), ({ const Value t72119[] = {get(element(G.KITS_164, k_36922), NM(1182), SITE(44476))}; call(cap4_36764->v, undefined, t72119, uint32_t(1)); }), TX(2715)})); t72117->put(NM(1905), listed({listed({TX(2716), glue({({ const Value t72120[] = {({ const Value t72121[] = {get(element(G.KITS_164, k_36922), NM(32), SITE(44477))}; call(par_36770->v, undefined, t72121, uint32_t(1)); })}; call(sec7_36769->v, undefined, t72120, uint32_t(1)); }), TX(2717)})}), listed({TX(2718), glue({({ const Value t72122[] = {({ const Value t72123[] = {get(c2_36917, NM(92), SITE(44478))}; call(par_36770->v, undefined, t72123, uint32_t(1)); })}; call(sec7_36769->v, undefined, t72122, uint32_t(1)); }), TX(2717)})})})); t72117->put(NM(1906), listed({made(SHAPE(692), {TX(2719), TX(2720), listed({({ const Value t72124[] = {TX(2721), listed({TX(2722), get(c2_36917, NM(1), SITE(44479))}), made(SHAPE(693), {Value(G.GASKETS_4370), Value(3.0), Value(1.0), glue({({ const Value t72125[] = {get(element(G.KITS_164, k_36922), NM(122), SITE(44480))}; call(cap4_36764->v, undefined, t72125, uint32_t(1)); }), TX(2723)}), (!truthy(f4668(s2_36913, c2_36917, stamp3_36746)) ? TX(2710) : (truthy(get(c2_36917, NM(1909), SITE(44482))) ? TX(2724) : (less(lengthOf(f4664(s2_36913), SITE(44481)), Value(1.0), 1) ? TX(2725) : TX(26))))})}; call(ch2_36753->v, undefined, t72124, uint32_t(3)); })})})})); Value{t72117}; });
}
}
Value l_36919 = ({ const Value t72128 = ({ const Value t72126 = global(NM(2), SITE(44483)); ({ const Value t72127[] = {G.KITS_164}; invoke(t72126, NM(421), SITE(44484), t72127, uint32_t(1)); }); }); ({ const Value t72129[] = {Value(function(w4648, "", 1, {c2_36917}, 2))}; invoke(t72128, NM(4), SITE(44485), t72129, uint32_t(1)); }); }); Value g_36920 = get(base9_36918, NM(1906), SITE(44486)); Value d_36921 = f4679(s2_36913, c2_36917, die2_36752);
for (Walk t72130(l_36919); t72130.next();) { Value k_36924 = t72130.now();
if (truthy(element(f4671(s2_36913), k_36924))) {
{
Value q2_36925 = element(G.KITS_164, k_36924); Value from3_36926 = ({ const Value t72135 = ({ const Value t72133 = ({ const Value t72131 = global(NM(2), SITE(44487)); ({ const Value t72132[] = {get(q2_36925, NM(80), SITE(44488))}; invoke(t72131, NM(1278), SITE(44489), t72132, uint32_t(1)); }); }); ({ const Value t72134[] = {Value(function(w4649, "", 1, {}, 2))}; invoke(t72133, NM(4), SITE(44490), t72134, uint32_t(1)); }); }); ({ const Value t72136[] = {Value(function(w4650, "", 1, {}, 2))}; invoke(t72135, NM(41), SITE(44491), t72136, uint32_t(1)); }); });
(void)({ const Value t72137 = g_36920; ({ const Value t72138[] = {made(SHAPE(692), {get(q2_36925, NM(18), SITE(44492)), get(q2_36925, NM(60), SITE(44493)), listed({({ const Value t72139[] = {TX(2726), listed({TX(1101), glue({get(c2_36917, NM(1), SITE(44494)), TX(103), k_36924})}), made(SHAPE(694), {glue({TX(2727), f4726(({ const Value t72140[] = {k_36924}; call(G.eveningsOf_4373, undefined, t72140, uint32_t(1)); })), TX(2728), ({ const Value t72141[] = {({ Value t72145 = ({ const Value t72142[] = {k_36924}; call(G.partsOf2_4372, undefined, t72142, uint32_t(1)); }); add(t72145, ({ const Value t72143 = global(NM(39), SITE(44495)); ({ Arr* t72144 = array(1); spread(t72144, from3_36926); const Value t72144r = invoke(t72143, NM(259), SITE(44496), t72144->a, uint32_t(t72144->n)); keep(t72144); t72144r; }); })); })}; call(money2_36766->v, undefined, t72141, uint32_t(1)); }), TX(2729), ({ const Value t72146[] = {({ Value t72150 = ({ const Value t72147[] = {k_36924}; call(G.partsOf2_4372, undefined, t72147, uint32_t(1)); }); add(t72150, ({ const Value t72148 = global(NM(39), SITE(44497)); ({ Arr* t72149 = array(1); spread(t72149, from3_36926); const Value t72149r = invoke(t72148, NM(260), SITE(44498), t72149->a, uint32_t(t72149->n)); keep(t72149); t72149r; }); })); })}; call(money2_36766->v, undefined, t72146, uint32_t(1)); }), TX(2700)})})}; call(go4_36754->v, undefined, t72139, uint32_t(3)); })})})}; invoke(t72137, NM(5), SITE(44499), t72138, uint32_t(1)); }); });
}
}
}
if (truthy(d_36921)) {
{
Value D9_36929 = element(G.DOOMED_165, d_36921); Value x_36930 = get(get(s2_36913, NM(1875), SITE(44500)), NM(1878), SITE(44501)); bool struck_36931 = (!!truthy(x_36930) && !equal(get(x_36930, NM(1472), SITE(44502)), TX(43)));
(void)({ const Value t72151 = g_36920; ({ const Value t72152[] = {made(SHAPE(695), {get(D9_36929, NM(18), SITE(44503)), Value(struck_36931), (struck_36931 ? TX(2730) : get(D9_36929, NM(497), SITE(44504))), listed({({ const Value t72153[] = {(struck_36931 ? TX(2731) : TX(2732)), listed({TX(1101), glue({get(c2_36917, NM(1), SITE(44505)), TX(103), d_36921})})}; call(go4_36754->v, undefined, t72153, uint32_t(2)); })})})}; invoke(t72151, NM(5), SITE(44506), t72152, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t72154 = l_36919; ({ const Value t72155[] = {Value(function(w4651, "", 1, {s2_36913}, 2))}; invoke(t72154, NM(8), SITE(44507), t72155, uint32_t(1)); }); }))) {
(void)({ const Value t72156 = g_36920; ({ const Value t72157[] = {made(SHAPE(692), {(truthy(({ const Value t72158 = f4671(s2_36913); !truthy(t72158) ? t72158 : lengthOf(g_36920, SITE(44508)); })) ? TX(2733) : TX(2734)), TX(2735), listed({({ const Value t72159[] = {TX(2736), listed({TX(2737), get(c2_36917, NM(1), SITE(44509))}), made(SHAPE(696), {Value(1.0), TX(2738)})}; call(ch2_36753->v, undefined, t72159, uint32_t(3)); })})})}; invoke(t72156, NM(5), SITE(44510), t72157, uint32_t(1)); }); });
}
return ({ Obj* t72160 = object(2); copyInto(t72160, base9_36918); t72160->put(NM(60), (truthy(lengthOf(g_36920, SITE(44511))) ? TX(2739) : TX(2740))); Value{t72160}; });
}
Value w4647(const Call& c) { (void)c; Box* own8_36747 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value K_36733 = c.fn->held_()[1]; Box* ours3_36757 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* cap4_36764 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* sec7_36769 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* par_36770 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* ch2_36753 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* go4_36754 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* money2_36766 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* stamp3_36746 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* low9_36765 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* HANDS2_36735 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* ready7_36748 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* cond2_36755 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* round53_36767 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* clamp52_36768 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* needs2_36771 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* GEAR2_36737 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* die2_36752 = reinterpret_cast<Box*>(c.fn->held_()[18].b); return Value(f4647(c[0], c[1], own8_36747, K_36733, ours3_36757, cap4_36764, sec7_36769, par_36770, ch2_36753, go4_36754, money2_36766, stamp3_36746, low9_36765, HANDS2_36735, ready7_36748, cond2_36755, round53_36767, clamp52_36768, needs2_36771, GEAR2_36737, die2_36752)); }
// function 146389
Value w4650(const Call& c) { (void)c;     Value f3_36928 = c[0]; 
return get(f3_36928, NM(457), SITE(44515));
}
// function 145987
Value w4670(const Call& c) { (void)c;   const Value c2_36987 = c.fn->held_()[0];  Value x_36988 = c[0]; 
return Value(!truthy(({ const Value t72316 = get(get(c2_36987, NM(428), SITE(44699)), NM(840), SITE(44700)); ({ const Value t72317[] = {get(x_36988, NM(1), SITE(44701))}; invoke(t72316, NM(249), SITE(44702), t72317, uint32_t(1)); }); })));
}
// target 145988
Value f4673(Value k_36992, Value keep4_36993) { Globals& G = *now_; 
return (truthy(keep4_36993) ? get(element(G.KITS_164, k_36992), NM(1363), SITE(44708)) : get(element(G.KITS_164, k_36992), NM(911), SITE(44709)));
}
// late 147457
Value f4746(Value s2_37198, Box* waiting_37156, Box* ctx_37154, Value D9_37152, Box* n3_37153) { Globals& G = *now_; 
if (!truthy(get(s2_37198, NM(1934), SITE(45168)))) {
return undefined;
}
double guard2_37199 = 0.0;
{ Value id_37201 = f4766(s2_37198, n3_37153, ctx_37154, D9_37152);
for (; truthy(({ const Value t72831 = id_37201; !truthy(t72831) ? t72831 : Value((({ const double t72830 = guard2_37199; guard2_37199 = (t72830 + 1.0); t72830; }) < 6.0)); })); (void)(id_37201 = f4766(s2_37198, n3_37153, ctx_37154, D9_37152))) {
{
Value c2_37202 = ({ Value t72832 = G.SCENES_4382; element(t72832, id_37201); }); Value x2_37203 = f4761(s2_37198, n3_37153, D9_37152);
if (truthy(({ const Value t72835 = ({ const Value t72834 = get(c2_37202, NM(852), SITE(45169)); !truthy(t72834) ? t72834 : Value(({ Value t72833 = get(x2_37203, NM(97), SITE(45170)); less(t72833, get(c2_37202, NM(852), SITE(45171)), 0); })); }); !truthy(t72835) ? t72835 : Value(!truthy(get(get(s2_37198, NM(1934), SITE(45172)), NM(424), SITE(45173)))); }))) {
{
(void)({ Value t72837 = get(x2_37203, NM(768), SITE(45174)); ({ const double t72836 = 1.0; put(t72837, add(TX(2682), id_37201), Value(t72836)); t72836; }); });
(void)({ const Value t72838 = D9_37152; ({ const Value t72839[] = {s2_37198, ({ const Value t72840 = c2_37202; ({ const Value t72841[] = {x2_37203, D9_37152}; invoke(t72840, NM(1703), SITE(45175), t72841, uint32_t(2)); }); })}; invoke(t72838, NM(456), SITE(45176), t72839, uint32_t(2)); }); });
break;
}
}
(void)({ Value t72843 = get(x2_37203, NM(768), SITE(45177)); ({ const Value t72842 = TX(26); put(t72843, id_37201, t72842); t72842; }); });
if ((equal(id_37201, TX(2875)) || equal(id_37201, TX(2880)))) {
(void)({ Value t72845 = get(x2_37203, NM(166), SITE(45178)); ({ const double t72844 = (equal(id_37201, TX(2875)) ? 1.0 : 0.0); set(t72845, NM(239), Value(t72844), SITE(45179)); t72844; }); });
}
Value t_37204 = (truthy(({ Value t72848 = get(x2_37203, NM(768), SITE(45181)); element(t72848, add(TX(2682), id_37201)); })) ? TX(26) : ({ const Value t72846 = c2_37202; ({ const Value t72847[] = {x2_37203, D9_37152}; invoke(t72846, NM(1703), SITE(45180), t72847, uint32_t(2)); }); }));
if (truthy(t_37204)) {
(void)({ const Value t72849 = D9_37152; ({ const Value t72850[] = {s2_37198, t_37204}; invoke(t72849, NM(456), SITE(45182), t72850, uint32_t(2)); }); });
}
}
} }
Value x_37200 = f4761(s2_37198, n3_37153, D9_37152);
if (truthy(({ const bool t72851 = equal(get(x_37200, NM(97), SITE(45183)), Value(5.0)); !t72851 ? Value(t72851) : get(get(x_37200, NM(166), SITE(45184)), NM(1947), SITE(45185)); }))) {
(void)f4747(s2_37198, x_37200, D9_37152);
}
(void)({ const Value t72852 = TX(26); set(get(s2_37198, NM(1934), SITE(45186)), NM(1896), t72852, SITE(45187)); t72852; });
(void)({ const Value t72853 = TX(26); set(get(s2_37198, NM(1934), SITE(45188)), NM(949), t72853, SITE(45189)); t72853; });
if (less(get(x_37200, NM(97), SITE(45190)), Value(17.0), 3)) {
(void)eraseName(get(s2_37198, NM(1934), SITE(45191)), NM(424));
}
return undefined;
}
Value w4746(const Call& c) { (void)c; Box* waiting_37156 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* ctx_37154 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value D9_37152 = c.fn->held_()[2]; Box* n3_37153 = reinterpret_cast<Box*>(c.fn->held_()[3].b); return Value(f4746(c[0], waiting_37156, ctx_37154, D9_37152, n3_37153)); }
// cheese2 147478
Value f4747(Value s2_37205, Value x_37206, Value D9_37152) { 
Value r_37207 = get(get(x_37206, NM(166), SITE(45192)), NM(17), SITE(45193));
(void)({ const double t72854 = 0.0; set(get(x_37206, NM(166), SITE(45194)), NM(1947), Value(t72854), SITE(45195)); t72854; });
if (equal(r_37207, ({ 0.0; undefined; }))) {
(void)({ const Value t72855 = D9_37152; ({ const Value t72856[] = {s2_37205, TX(2882)}; invoke(t72855, NM(456), SITE(45196), t72856, uint32_t(2)); }); });
} else {
if (less(r_37207, Value(0.0), 1)) {
{
(void)({ const Value t72857 = D9_37152; ({ const Value t72858[] = {s2_37205, TX(2883), TX(2884)}; invoke(t72857, NM(918), SITE(45197), t72858, uint32_t(3)); }); });
(void)({ const Value t72859 = D9_37152; ({ const Value t72860[] = {s2_37205, TX(2885), TX(2685)}; invoke(t72859, NM(456), SITE(45198), t72860, uint32_t(3)); }); });
}
} else {
{
(void)({ const Value t72861 = D9_37152; ({ const Value t72862[] = {s2_37205, Value((-18.0)), TX(2674)}; invoke(t72861, NM(843), SITE(45199), t72862, uint32_t(3)); }); });
(void)({ const Value t72863 = D9_37152; ({ const Value t72864[] = {s2_37205, TX(2886), TX(2653)}; invoke(t72863, NM(456), SITE(45200), t72864, uint32_t(3)); }); });
}
}
}
return undefined;
}
// function 147520
Value w4753(const Call& c) { (void)c;     Value __37231 = c[0]; Value k2_37232 = c[1]; 
return k2_37232;
}
// function 151401
Value w5051(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_38252 = c.fn->held_()[0];  Value p2_38298 = c[0]; 
(void)({ const Value t76619[] = {p2_38298, listed({listed({TX(3680), Value(0.295), Value(0.052), TX(3681)}), listed({TX(3682), Value(0.242), Value(0.052), TX(3681)}), listed({Value(toStr(({ const Value t76620 = get(s2_38252, NM(1998), SITE(48661)); !t76620.none() ? t76620 : Value(3.0); }))), Value(0.045), Value(0.17), TX(3542)})}), made(SHAPE(820), {Value(0.62), Value(0.36), TX(3683), TX(3684)})}; call(G.plate2_1381, undefined, t76619, uint32_t(3)); });
(void)({ const Value t76621 = p2_38298; ({ const Value t76622[] = {listed({listed({Value(0.24), Value(0.025)}), listed({Value(0.38), Value(0.025)}), listed({Value(0.38), Value(0.2)}), listed({Value(0.24), Value(0.2)})}), Value(0.0), TX(3685)}; invoke(t76621, NM(584), SITE(48662), t76622, uint32_t(3)); }); });
return undefined;
}
// function 151457
Value w5074(const Call& c) { Globals& G = *now_; (void)c;     Value p3_38327 = c[0]; 
return ({ const Value t76695[] = {p3_38327}; call(G.can_1373, undefined, t76695, uint32_t(1)); });
}
// function 151492
Value w5085(const Call& c) { (void)c;     Value p2_38361 = c[0]; 
(void)({ const Value t76774 = p2_38361; ({ const Value t76775[] = {TX(3727), TX(3728)}; invoke(t76774, NM(768), SITE(48740), t76775, uint32_t(2)); }); });
return undefined;
}
// outBelow 152381
Value f5145(Value c2_38595, Value what_38596, Value ACTS3_38597) { Globals& G = *now_; 
const Value t77230 = c2_38595; needObject(t77230); Value G15_38598 = get(t77230, NM(404), SITE(49060)); Value i1_38599 = ({ const Value t77231 = get(c2_38595, NM(2140), SITE(49061)); !t77231.none() ? t77231 : get(G15_38598, NM(92), SITE(49062)); }); Value i2_38600 = ({ const Value t77232 = get(c2_38595, NM(2141), SITE(49063)); !t77232.none() ? t77232 : get(G15_38598, NM(92), SITE(49064)); }); bool swap3_38601 = equal(what_38596, TX(2641)); double H6_38602 = ({ Value t77235 = element(({ const Value t77233[] = {i1_38599}; call(G.engineSize_1356, undefined, t77233, uint32_t(1)); }), 1.0); Jmax(num(t77235), num((swap3_38601 ? element(({ const Value t77234[] = {i2_38600}; call(G.engineSize_1356, undefined, t77234, uint32_t(1)); }), 1.0) : Value(0.0)))); }); Value up6_38603 = ({ const Value t77236[] = {G15_38598, Value(H6_38602)}; call(G.highFor_4706, undefined, t77236, uint32_t(2)); }); Value X_38604 = get(G15_38598, NM(1865), SITE(49065)); Value y02_38605 = add(up6_38603, Value(0.2)); double y12_38606 = 0.18; double end_38607 = (num(get(G15_38598, NM(514), SITE(49066))) - 0.62); double mx_38608 = ((num(get(G15_38598, NM(514), SITE(49067))) - 0.62) - 0.86); Value a2_38609 = (swap3_38601 ? ({ const Value t77237 = ACTS3_38597; ({ const Value t77238[] = {({ Obj* t77239 = object(2); copyInto(t77239, c2_38595); t77239->put(NM(891), TX(2781)); Value{t77239}; })}; invoke(t77237, NM(2142), SITE(49068), t77238, uint32_t(1)); }); }) : null); double T1_38610 = (swap3_38601 ? 3.75 : 9.0);
Value at14_38611 = Value(function(w5146, "at14", 1, {Value(T1_38610), y02_38605, Value(y12_38606), Value(swap3_38601), X_38604, Value(end_38607), c2_38595, Value(mx_38608), up6_38603, i1_38599, i2_38600}, 2));
if (!swap3_38601) {
return made(SHAPE(832), {TX(1101), listed({add(get(G15_38598, NM(514), SITE(49069)), Value(0.35)), Value(0.85), Value(1.45)}), Value(5.0), listed({Value(0.95), Value(3.8)}), listed({Value(0.87)}), listed({listed({Value(1.0), ({ const Value t77240 = get(c2_38595, NM(1341), SITE(49070)); truthy(t77240) ? t77240 : get(c2_38595, NM(891), SITE(49071)); }), TX(1101)})}), listed({listed({Value(0.02), TX(3788)}), listed({Value(0.96), TX(3789), Value(0.0), Value(0.5), Value(2.05)}), listed({Value(2.4), TX(3795), Value(0.0), Value(0.5), Value(4.4)})}), at14_38611});
}
return ({ Obj* t77241 = object(6); copyInto(t77241, a2_38609); t77241->put(NM(2134), listed({Value(0.87), Value(3.75), Value(6.7), Value(8.7)})); t77241->put(NM(213), ({ const Value t77242 = get(a2_38609, NM(213), SITE(49072)); ({ const Value t77243[] = {Value(function(w5150, "", 1, {c2_38595}, 2))}; invoke(t77242, NM(41), SITE(49073), t77243, uint32_t(1)); }); })); t77241->put(NM(296), Value(function(w5151, "view", 1, {G15_38598, a2_38609}, 2))); t77241->put(NM(2132), ({ const Value t77244 = get(a2_38609, NM(2132), SITE(49074)); ({ const Value t77245[] = {Value(function(w5152, "", 1, {}, 2))}; invoke(t77244, NM(4), SITE(49075), t77245, uint32_t(1)); }); })); t77241->put(NM(6), Value(function(w5153, "at", 1, {at14_38611, a2_38609, c2_38595, Value(T1_38610), y02_38605, Value(y12_38606), Value(swap3_38601), X_38604, Value(end_38607), Value(mx_38608), up6_38603, i1_38599, i2_38600}, 2))); Value{t77241}; });
}
// function 152956
Value w5199(const Call& c) { (void)c;   const Value n3_38782 = c.fn->held_()[0]; const Value c2_38781 = c.fn->held_()[1]; const Value d_38764 = c.fn->held_()[2];  Value p3_38783 = c[0]; 
return ({ const Value t77738 = p3_38783; ({ const Value t77739[] = {(equal(n3_38782, Value(0.0)) ? TX(3921) : TX(3922)), f5192(c2_38781, d_38764), Value(0.0)}; invoke(t77738, NM(768), SITE(49305), t77739, uint32_t(3)); }); });
}
// function 153214
Value w5216(const Call& c) { (void)c;   const Value t_38815 = c.fn->held_()[0];  Value p3_38832 = c[0]; 
(void)({ const Value t77819 = p3_38832; ({ const Value t77820[] = {Value(0.0), Value(0.0), Value(function(w5217, "", 1, {t_38815}, 2)), Value(0.0), Value(1.1)}; invoke(t77819, NM(410), SITE(49372), t77820, uint32_t(5)); }); });
(void)({ const Value t77821 = p3_38832; ({ const Value t77822[] = {Value(0.0), Value(0.02), Value(0.16), listed({Value(255.0), Value(220.0), Value(140.0)}), Value(0.5)}; invoke(t77821, NM(288), SITE(49373), t77822, uint32_t(5)); }); });
return undefined;
}
// function 153242
Value w5222(const Call& c) { Globals& G = *now_; (void)c;   const Value G15_38836 = c.fn->held_()[0]; const double down5_38845 = num(c.fn->held_()[1]);  Value p2_38855 = c[0]; 
return ({ const Value t77861[] = {p2_38855, made(SHAPE(830), {get(G15_38836, NM(98), SITE(49390)), Value((down5_38845 > 0.5))})}; call(G.gearbox_1357, undefined, t77861, uint32_t(2)); });
}
// function 154294
Value w5280(const Call& c) { (void)c;   const Value w_39093 = c.fn->held_()[0]; const Value k_39090 = c.fn->held_()[1]; const double top2_39099 = num(c.fn->held_()[2]); const Value X_39091 = c.fn->held_()[3]; const Value P14_39087 = c.fn->held_()[4];  Value p2_39113 = c[0]; 
double L3_39114 = (num(w_39093) / num(k_39090)); double up6_39115 = (top2_39099 / num(k_39090));
{ double y_39116 = 0.2;
for (; (y_39116 < up6_39115); (void)(y_39116 = (y_39116 + 0.16))) {
(void)({ const Value t78761 = p2_39113; ({ const Value t78762[] = {listed({listed({Value(0.0), Value(y_39116)}), listed({Value(L3_39114), Value(y_39116)})}), TX(4068), Value(0.012)}; invoke(t78761, NM(168), SITE(49858), t78762, uint32_t(3)); }); });
} }
{ double a2_39117 = (Jmod((num(({ const Value t78764[] = {get(P14_39087, NM(110), SITE(49859))}; call(X_39091, undefined, t78764, uint32_t(1)); })) / num(k_39090)), 1.2) - 1.2);
for (; (a2_39117 < L3_39114); (void)(a2_39117 = (a2_39117 + 1.2))) {
{
(void)({ const Value t78765 = p2_39113; ({ const Value t78766[] = {Value(a2_39117), Value(0.1), Value(0.07), Value(up6_39115), TX(4069), Value(0.0)}; invoke(t78765, NM(108), SITE(49860), t78766, uint32_t(6)); }); });
(void)({ const Value t78767 = p2_39113; ({ const Value t78768[] = {listed({listed({Value((a2_39117 + 0.07)), Value((0.1 + (up6_39115 * 0.55)))}), listed({Value((a2_39117 + 0.6)), Value(0.1)})}), TX(4069), Value(0.05)}; invoke(t78767, NM(168), SITE(49861), t78768, uint32_t(3)); }); });
}
} }
{ double n3_39118 = 0.0;
for (; (n3_39118 < 5.0); (n3_39118 = (n3_39118 + 1.0))) {
(void)({ const Value t78770 = p2_39113; ({ const Value t78771[] = {Value(Jmod(((n3_39118 * 1.73) + 0.4), L3_39114)), Value((up6_39115 * (0.35 + (0.13 * Jmod(n3_39118, 4.0))))), Value(0.05), Value(0.012), TX(4070), Value(0.0)}; invoke(t78770, NM(108), SITE(49862), t78771, uint32_t(6)); }); });
} }
return undefined;
}
// function 154821
Value w5346(const Call& c) { (void)c;   const Value t_39224 = c.fn->held_()[0];  Value p3_39245 = c[0]; 
(void)({ const Value t79192 = p3_39245; ({ const Value t79193[] = {Value(9.0), Value((-0.07)), Value(0.0), Value(0.055), made(SHAPE(860), {Value(1.0)})}; invoke(t79192, NM(912), SITE(50094), t79193, uint32_t(5)); }); });
(void)({ const Value t79194 = p3_39245; ({ const Value t79195[] = {Value(0.0), Value(0.07), Value(function(w5347, "", 1, {t_39224}, 2)), Value(0.0), Value(0.7)}; invoke(t79194, NM(410), SITE(50095), t79195, uint32_t(5)); }); });
return undefined;
}
// X 155006
double f5350(double q2_39259, double a2_39256) { 
return ((a2_39256 + 0.1) + (q2_39259 * 0.135));
}
// function 155801
Value w5427(const Call& c) { Globals& G = *now_; (void)c;   const bool v_39478 = truthy(c.fn->held_()[0]); const Value t_39487 = c.fn->held_()[1]; const Value G15_39477 = c.fn->held_()[2];  Value p_39495 = c[0]; 
if ((v_39478 && less(t_39487, Value(5.4), 1))) {
{
(void)({ const Value t79793[] = {p_39495, Value((num(get(G15_39477, NM(1865), SITE(50425))) - 0.52)), ({ const Value t79794[] = {t_39487, Value(5.4), Value(8.5)}; call(G.S19_4850, undefined, t79794, uint32_t(3)); }), t_39487}; call(G.glitter_4881, undefined, t79793, uint32_t(4)); });
double f3_39496 = Jmod((num(t_39487) * 1.1), 1.0);
(void)({ const Value t79795 = p_39495; ({ const Value t79796[] = {Value((num(get(G15_39477, NM(1865), SITE(50426))) - 0.51)), ({ const Value t79797[] = {Value(0.21), Value(0.015), Value((f3_39496 * f3_39496))}; call(G.mix25_4845, undefined, t79797, uint32_t(3)); }), Value(0.007), Value(0.012), TX(4256), Value(0.0)}; invoke(t79795, NM(599), SITE(50427), t79796, uint32_t(6)); }); });
}
}
return undefined;
}
// function 156332
Value w5556(const Call& c) { Globals& G = *now_; (void)c;     Value n4_39969 = c[0]; 
return listed({Value((0.02 + (num(n4_39969) * G.NUT_4910))), TX(4353)});
}
// draw 156460
Value w5593(const Call& c) { (void)c;   const Value X_40090 = c.fn->held_()[0]; const double arm3_40088 = num(c.fn->held_()[1]); const double L3_40089 = num(c.fn->held_()[2]); const double pump_40083 = num(c.fn->held_()[3]); const Value y_40081 = c.fn->held_()[4]; const Value G15_40080 = c.fn->held_()[5]; const Value d_40084 = c.fn->held_()[6]; const Value out9_40086 = c.fn->held_()[7];  Value p_40091 = c[0]; Value i_40092 = c[1]; Value t80846 = c[2]; if (t80846.undef()) t80846 = Value(object()); Value s2_40093 = t80846; 
(void)({ const Value t80847 = p_40091; ({ const Value t80848[] = {X_40090, Value(0.0), Value(function(w5594, "", 1, {Value(arm3_40088), Value(L3_40089), Value(pump_40083), i_40092, y_40081, s2_40093, G15_40080}, 2)), Value(0.0), d_40084, Value(1.0)}; invoke(t80847, NM(410), SITE(51110), t80848, uint32_t(6)); }); });
if (!equal(i_40092, ({ 0.0; undefined; }))) {
(void)({ const Value t80849 = p_40091; ({ const Value t80850[] = {Value((num(X_40090) - (num(d_40084) * num(out9_40086)))), y_40081, Value(function(w5595, "", 1, {i_40092, s2_40093}, 2)), ({ const Value t80851 = get(s2_40093, NM(2160), SITE(51111)); truthy(t80851) ? t80851 : Value(0.0); })}; invoke(t80849, NM(410), SITE(51112), t80850, uint32_t(4)); }); });
}
return undefined;
}
// build7 156696
Value f5649(Value id_40303, Value c2_40304) { Globals& G = *now_; 
Value b_40305 = (truthy(get(c2_40304, NM(321), SITE(51310))) ? ({ const Value t81196[] = {f5652(id_40303, c2_40304)}; call(G.half4_4924, undefined, t81196, uint32_t(1)); }) : f5652(id_40303, c2_40304)); Value a2_40306 = (equal(get(c2_40304, NM(891), SITE(51313)), TX(2781)) ? ({ Obj* t81197 = object(2); copyInto(t81197, b_40305); t81197->put(NM(213), ({ const Value t81198 = get(b_40305, NM(213), SITE(51311)); ({ const Value t81199[] = {Value(function(w5650, "", 1, {}, 2))}; invoke(t81198, NM(4), SITE(51312), t81199, uint32_t(1)); }); })); Value{t81197}; }) : b_40305); Value q2_40307 = ({ const Value t81204 = ({ const Value t81200 = get(get(c2_40304, NM(404), SITE(51314)), NM(1115), SITE(51315)); truthy(t81200) ? t81200 : Value((equal(get(get(c2_40304, NM(404), SITE(51316)), NM(9), SITE(51317)), TX(1276)) && equal(id_40303, TX(1101)))); }); !truthy(t81204) ? t81204 : ({ Value t81202; t81202 = ({ const Value t81203 = element(G.FITS_4926, id_40303); if (t81203.none()) goto L81201; element(t81203, get(c2_40304, NM(891), SITE(51318))); }); L81201: t81202; }); });
return (truthy(q2_40307) ? ({ Obj* t81205 = object(2); copyInto(t81205, a2_40306); t81205->put(NM(213), ({ const Value t81206 = get(a2_40306, NM(213), SITE(51319)); ({ const Value t81207[] = {Value(function(w5651, "", 1, {id_40303, q2_40307}, 2))}; invoke(t81206, NM(41), SITE(51320), t81207, uint32_t(1)); }); })); Value{t81205}; }) : a2_40306);
}
// actFor 156714
Value f5656(Value a2_40318) { 
const Value t81243 = listOf(a2_40318); Value n3_40319 = element(t81243, 0.0); Value x_40320 = element(t81243, 2.0);
if (equal(n3_40319, TX(616))) {
return ({ const Value t81244 = element(made(SHAPE(973), {TX(3786), TX(1101), TX(1101), TX(2626), TX(2627), TX(2625), TX(448), TX(3786), TX(3786), TX(1101), TX(1101), TX(1101), TX(1101), TX(2626), TX(2626), TX(2627), TX(2625), TX(3786), TX(448)}), x_40320); truthy(t81244) ? t81244 : TX(3786); });
}
if (equal(n3_40319, TX(757))) {
return TX(4039);
}
if ((equal(n3_40319, TX(2995)) || equal(n3_40319, TX(2641)))) {
return TX(2995);
}
if (equal(n3_40319, TX(2599))) {
return (truthy(({ const Value t81245 = listed({TX(2938), TX(2937), TX(2935)}); ({ const Value t81246[] = {element(a2_40318, 1.0)}; invoke(t81245, NM(249), SITE(51343), t81246, uint32_t(1)); }); })) ? TX(4375) : TX(4370));
}
if (equal(n3_40319, TX(2475))) {
return (equal(x_40320, TX(4388)) ? TX(2995) : TX(4370));
}
if (equal(n3_40319, TX(4389))) {
return TX(2626);
}
if (equal(n3_40319, TX(4390))) {
return TX(2360);
}
if (equal(n3_40319, TX(2370))) {
return TX(2370);
}
if (equal(n3_40319, TX(4391))) {
return TX(2641);
}
return null;
}
// function 158944
Value w5676(const Call& c) { Globals& G = *now_; (void)c;   const Value x02_40433 = c.fn->held_()[0]; const double x12_40434 = num(c.fn->held_()[1]); const Value G15_40426 = c.fn->held_()[2]; const Value R3_40431 = c.fn->held_()[3];  Value a2_40438 = c[0]; Value r_40439 = c[1]; 
return listed({({ const Value t81438[] = {x02_40433, Value(x12_40434), Value(((num(a2_40438) - 0.3) / 2.4))}; call(G.mix30_4991, undefined, t81438, uint32_t(3)); }), Value((num(add(get(G15_40426, NM(508), SITE(51458)), r_40439)) - num(R3_40431)))});
}
// function 158990
Value w5682(const Call& c) { (void)c;     Value q2_40467 = c[0]; 
return element(q2_40467, 1.0);
}
// over 164935
Value w5799(const Call& c) { (void)c;   const double held6_40962 = num(c.fn->held_()[0]);  Value p_40972 = c[0]; 
return ({ const Value t82476 = p_40972; ({ const Value t82477[] = {Value((truthy(held6_40962) ? 5.5 : 4.9)), Value(0.7), Value(1.6), listed({Value(255.0), Value(246.0), Value(214.0)}), Value(0.35), Value(0.7)}; invoke(t82476, NM(288), SITE(52293), t82477, uint32_t(6)); }); });
}
// querySelector 11
Value w5896(const Call& c) { (void)c;      
return null;
}
// mid 28
Value w5903(const Call& c) { Globals& G = *now_; (void)c;     Value l_41271 = c[0]; Value f3_41272 = c[1]; 
if (!truthy(lengthOf(l_41271, SITE(54200)))) {
return Value(0.0);
}
Value a2_41273 = ({ const Value t84165 = ({ const Value t84164 = l_41271; invoke(t84164, NM(197), SITE(54201), nullptr, uint32_t(0)); }); ({ const Value t84166[] = {Value(function(w5904, "", 2, {}, 2))}; invoke(t84165, NM(21), SITE(54202), t84166, uint32_t(1)); }); });
return ({ const Value t84167[] = {element(a2_41273, ({ double t84168 = (num(lengthOf(a2_41273, SITE(54203))) - 1.0); Jmin(t84168, double(i32((num(lengthOf(a2_41273, SITE(54204))) * num(f3_41272))) | i32(0.0))); }))}; call(G.r1_9, undefined, t84167, uint32_t(1)); });
}
// function 108
Value w5920(const Call& c) { (void)c;     Value r_41292 = c[0]; 
return ({ const Value t84291 = r_41292; invoke(t84291, NM(1198), SITE(54314), nullptr, uint32_t(0)); });
}
// function 1611
Value w6074(const Call& c) { (void)c;   const Value twice_42026 = c.fn->held_()[0];  Value i_42028 = c[0]; 
return Value(!truthy(({ const Value t86039 = twice_42026; ({ const Value t86040[] = {i_42028}; invoke(t86039, NM(249), SITE(55874), t86040, uint32_t(1)); }); })));
}
// draw 1897
Value w6118(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_42235 = c[0]; Value trace3_42236 = c[1]; 
Value x_42237 = ({ const Value t86435 = get(self, NM(64), SITE(56224)); invoke(t86435, NM(1170), SITE(56225), nullptr, uint32_t(0)); });
if (!truthy(x_42237)) {
return undefined;
}
const Value t86436 = get(self, NM(64), SITE(56226)); needObject(t86436); Value w_42238 = get(t86436, NM(30), SITE(56227)); Value h4_42239 = get(t86436, NM(167), SITE(56228)); bool two6_42240 = equal(({ Value t86438; t86438 = ({ const Value t86439 = get(self, NM(912), SITE(56229)); if (t86439.none()) goto L86437; get(t86439, NM(9), SITE(56230)); }); L86437: t86438; }), TX(3476)); double a2_42241 = (two6_42240 ? 60.0 : 0.0); double b_42242 = (two6_42240 ? 180.0 : 240.0); double base9_42243 = (num(h4_42239) - 20.0); double H6_42244 = (base9_42243 - 18.0);
Value pk_42245 = Value(0.0); double at14_42246 = 0.0;
{ double i_42250 = a2_42241;
for (; (i_42250 < b_42242); (i_42250 = (i_42250 + 1.0))) {
if (({ Value t86441 = element(trace3_42236, i_42250); less(t86441, pk_42245, 1); })) {
{
(void)(pk_42245 = element(trace3_42236, i_42250));
(void)(at14_42246 = i_42250);
}
}
} }
(void)({ const Value t86442 = self; const Value t86444 = get(t86442, NM(38), SITE(56231)); const Value t86445 = add(t86444, Value((({ double t86446 = Jmax(20.0, (num(pk_42245) * 1.12)); (t86446 - num(get(self, NM(38), SITE(56232)))); }) * 0.08))); set(t86442, NM(38), t86445, SITE(56233)); t86445; });
(void)({ const Value t86447 = get(self, NM(64), SITE(56234)); ({ const Value t86448[] = {Value(function(w6119, "", 1, {Value(base9_42243), w_42238, Value(two6_42240), h4_42239}, 2))}; invoke(t86447, NM(2501), SITE(56235), t86448, uint32_t(1)); }); });
Value Y_42248 = Value(function(w6121, "Y", 1, {Value(base9_42243), Value(H6_42244), self}, 2));
(void)({ const Value t86449 = x_42237; invoke(t86449, NM(141), SITE(56236), nullptr, uint32_t(0)); });
(void)({ const Value t86450 = x_42237; ({ const Value t86451[] = {Value(0.0), Value(base9_42243)}; invoke(t86450, NM(148), SITE(56237), t86451, uint32_t(2)); }); });
{ double i_42257 = a2_42241;
for (; (i_42257 < b_42242); (i_42257 = (i_42257 + 1.0))) {
(void)({ const Value t86453 = x_42237; ({ const Value t86454[] = {Value(f6120(i_42257, a2_42241, b_42242, w_42238)), ({ const Value t86455[] = {element(trace3_42236, i_42257)}; call(Y_42248, undefined, t86455, uint32_t(1)); })}; invoke(t86453, NM(147), SITE(56238), t86454, uint32_t(2)); }); });
} }
(void)({ const Value t86456 = x_42237; ({ const Value t86457[] = {w_42238, Value(base9_42243)}; invoke(t86456, NM(147), SITE(56239), t86457, uint32_t(2)); }); });
(void)({ const Value t86458 = TX(4980); set(x_42237, NM(49), t86458, SITE(56240)); t86458; });
(void)({ const Value t86459 = x_42237; invoke(t86459, NM(143), SITE(56241), nullptr, uint32_t(0)); });
(void)({ const Value t86460 = x_42237; invoke(t86460, NM(141), SITE(56242), nullptr, uint32_t(0)); });
{ double i_42258 = a2_42241;
for (; (i_42258 < b_42242); (i_42258 = (i_42258 + 1.0))) {
if ((i_42258 == a2_42241)) { (void)({ const Value t86462 = x_42237; ({ const Value t86463[] = {Value(f6120(i_42258, a2_42241, b_42242, w_42238)), ({ const Value t86464[] = {element(trace3_42236, i_42258)}; call(Y_42248, undefined, t86464, uint32_t(1)); })}; invoke(t86462, NM(148), SITE(56243), t86463, uint32_t(2)); }); });
 } else { (void)({ const Value t86465 = x_42237; ({ const Value t86466[] = {Value(f6120(i_42258, a2_42241, b_42242, w_42238)), ({ const Value t86467[] = {element(trace3_42236, i_42258)}; call(Y_42248, undefined, t86467, uint32_t(1)); })}; invoke(t86465, NM(147), SITE(56244), t86466, uint32_t(2)); }); });
 }
} }
(void)({ const Value t86468 = get(G.C_114, NM(1488), SITE(56245)); set(x_42237, NM(140), t86468, SITE(56246)); t86468; });
(void)({ const double t86469 = 1.6; set(x_42237, NM(144), Value(t86469), SITE(56247)); t86469; });
(void)({ const Value t86470 = x_42237; invoke(t86470, NM(145), SITE(56248), nullptr, uint32_t(0)); });
(void)({ const Value t86471[] = {x_42237, TX(4981), Value(0.0), Value(13.0), Value(12.5)}; call(G.label_134, undefined, t86471, uint32_t(5)); });
Value n3_42249 = ({ Value t86491 = ({ const Value t86472[] = {({ const Value t86473 = get(self, NM(739), SITE(56249)); ({ const Value t86474[] = {TX(4982), ({ const Value t86475 = G.U_107; ({ const Value t86476[] = {TX(4913), pk_42245}; invoke(t86475, NM(274), SITE(56250), t86476, uint32_t(2)); }); }), ({ const Value t86477 = G.U_107; ({ const Value t86478[] = {TX(4913), get(self, NM(38), SITE(56251))}; invoke(t86477, NM(274), SITE(56252), t86478, uint32_t(2)); }); }), ({ const Value t86479 = G.U_107; ({ const Value t86480[] = {TX(4913)}; invoke(t86479, NM(2472), SITE(56253), t86480, uint32_t(1)); }); })}; invoke(t86473, NM(6), SITE(56254), t86474, uint32_t(4)); }); }), ({ const Value t86481 = G.U_107; ({ const Value t86482[] = {TX(4913)}; invoke(t86481, NM(2472), SITE(56255), t86482, uint32_t(1)); }); })}; call(G.fix_116, undefined, t86472, uint32_t(2)); }); double t86492 = ({ double t86489 = (num(w_42238) - 7.0); (t86489 - num(({ ({ const Value t86484 = ({ const Value t86483[] = {Value(11.0)}; call(G.F_115, undefined, t86483, uint32_t(1)); }); set(x_42237, NM(48), t86484, SITE(56256)); t86484; }); (get(({ const Value t86485 = x_42237; ({ const Value t86486[] = {({ const Value t86487 = G.U_107; ({ const Value t86488[] = {TX(4913)}; invoke(t86487, NM(18), SITE(56257), t86488, uint32_t(1)); }); })}; invoke(t86485, NM(50), SITE(56258), t86486, uint32_t(1)); }); }), NM(51), SITE(56259))); }))); }); Value t86493 = ({ const Value t86490[] = {Value(17.0), Value(600.0)}; call(G.F_115, undefined, t86490, uint32_t(2)); }); f19(x_42237, t86491, Value(t86492), Value(15.0), t86493, get(G.C_114, NM(60), SITE(56260)), undefined); });
(void)({ const Value t86494[] = {x_42237, ({ const Value t86495 = G.U_107; ({ const Value t86496[] = {TX(4913)}; invoke(t86495, NM(18), SITE(56261), t86496, uint32_t(1)); }); }), Value((num(w_42238) - 2.0)), Value(14.0), Value(11.0), get(G.C_114, NM(218), SITE(56262)), TX(32)}; call(G.label_134, undefined, t86494, uint32_t(7)); });
(void)({ const Value t86497 = get(G.C_114, NM(60), SITE(56263)); set(x_42237, NM(49), t86497, SITE(56264)); t86497; });
(void)({ const Value t86498 = x_42237; invoke(t86498, NM(141), SITE(56265), nullptr, uint32_t(0)); });
(void)({ const Value t86499 = x_42237; ({ const Value t86500[] = {Value(f6120(at14_42246, a2_42241, b_42242, w_42238)), ({ const Value t86501[] = {pk_42245}; call(Y_42248, undefined, t86501, uint32_t(1)); }), Value(2.5), Value(0.0), Value(G.TAU2_117)}; invoke(t86499, NM(158), SITE(56266), t86500, uint32_t(5)); }); });
(void)({ const Value t86502 = x_42237; invoke(t86502, NM(143), SITE(56267), nullptr, uint32_t(0)); });
return undefined;
}
// back 2319
Value w6174(const Call& c) { (void)c; Value self = c.self;  const Value ITAL_42364 = c.fn->held_()[0];  Value p_42523 = c[0]; Value S37_42524 = c[1]; Value D9_42525 = c[2]; 
Value x_42526 = get(p_42523, NM(0), SITE(56655));
(void)({ const Value t87065 = p_42523; ({ const Value t87066[] = {row({-166.0, -70.0, -120.0, -94.0, 120.0, -94.0, 166.0, -70.0, 166.0, 88.0, -166.0, 88.0}), listed({Value(10.0), Value(14.0), Value(14.0), Value(10.0), Value(6.0), Value(6.0)}), TX(5107), TX(5147), Value(1.4)}; invoke(t87065, NM(250), SITE(56656), t87066, uint32_t(5)); }); });
(void)({ const Value t87067 = p_42523; ({ const Value t87068[] = {Value((-160.0)), Value((-72.0)), Value(320.0), Value(154.0), Value(5.0), ({ const Value t87069 = p_42523; ({ const Value t87070[] = {Value((-160.0)), Value(0.0), Value(160.0), Value(0.0), TX(5148), TX(5149), TX(5150), TX(5151), TX(5152)}; invoke(t87069, NM(1044), SITE(56657), t87070, uint32_t(9)); }); })}; invoke(t87067, NM(212), SITE(56658), t87068, uint32_t(6)); }); });
(void)({ const Value t87071 = x_42526; invoke(t87071, NM(54), SITE(56659), nullptr, uint32_t(0)); });
(void)({ const Value t87072 = x_42526; invoke(t87072, NM(262), SITE(56660), nullptr, uint32_t(0)); });
{ double i_42527 = 0.0;
for (; (i_42527 < 78.0); (i_42527 = (i_42527 + 1.0))) {
(void)({ const Value t87074 = p_42523; ({ const Value t87075[] = {(truthy(Jmod(i_42527, 3.0)) ? TX(5153) : TX(5154)), Value(0.7), Value((-160.0)), Value(((-72.0) + (i_42527 * 2.0))), Value(160.0), Value(((-72.0) + (i_42527 * 2.0)))}; invoke(t87074, NM(204), SITE(56661), t87075, uint32_t(6)); }); });
} }
(void)({ const Value t87076 = x_42526; invoke(t87076, NM(61), SITE(56662), nullptr, uint32_t(0)); });
(void)({ const Value t87077 = p_42523; ({ const Value t87078[] = {Value(0.0), Value((-8.0)), Value(82.0), TX(5054)}; invoke(t87077, NM(215), SITE(56663), t87078, uint32_t(4)); }); });
(void)({ const Value t87079 = p_42523; ({ const Value t87080[] = {Value(0.0), Value((-8.0)), Value(80.4), Value(2.4), TX(5155)}; invoke(t87079, NM(313), SITE(56664), t87080, uint32_t(5)); }); });
(void)({ const Value t87081 = p_42523; ({ const Value t87082[] = {Value(0.0), Value((-8.0)), Value(77.0), TX(5107), TX(4405)}; invoke(t87081, NM(663), SITE(56665), t87082, uint32_t(5)); }); });
(void)({ const Value t87083 = p_42523; ({ const Value t87084[] = {S37_42524, get(S37_42524, NM(1080), SITE(56666)), get(S37_42524, NM(260), SITE(56667)), Value(73.5), Value(3.4), TX(5156)}; invoke(t87083, NM(883), SITE(56668), t87084, uint32_t(6)); }); });
(void)({ const Value t87085 = p_42523; ({ const Value t87086[] = {S37_42524, Value(75.0), made(SHAPE(1108), {listed({Value(12.0), Value(8.0), Value(5.0)}), listed({Value(2.8), Value(1.6), Value(1.0)}), listed({TX(5157), TX(5157), TX(5158)})})}; invoke(t87085, NM(2522), SITE(56669), t87086, uint32_t(3)); }); });
(void)({ const Value t87087 = p_42523; ({ const Value t87088[] = {S37_42524, Value(53.0), Value(13.5), TX(5157), made(SHAPE(1106), {ITAL_42364, TX(5159)})}; invoke(t87087, NM(2523), SITE(56670), t87088, uint32_t(5)); }); });
(void)({ const Value t87089 = p_42523; ({ const Value t87090[] = {add(TX(5160), get(S37_42524, NM(2524), SITE(56671))), Value(0.0), Value(18.0), Value(7.6), TX(5161)}; invoke(t87089, NM(570), SITE(56672), t87090, uint32_t(5)); }); });
(void)({ const Value t87091 = listed({TX(5117), TX(5119), TX(5162), TX(5116), TX(4999), TX(5120)}); ({ const Value t87092[] = {Value(function(w6175, "", 2, {p_42523, self}, 2))}; invoke(t87091, NM(12), SITE(56673), t87092, uint32_t(1)); }); });
(void)({ const Value t87093 = p_42523; ({ const Value t87094[] = {Value(87.0), Value((-6.0)), Value(70.0), Value(40.0), Value(3.0), TX(5054), TX(5163), Value(1.4)}; invoke(t87093, NM(212), SITE(56674), t87094, uint32_t(8)); }); });
{ double i_42530 = 0.0;
for (; (i_42530 < 9.0); (i_42530 = (i_42530 + 1.0))) {
if (((i_42530 < 3.0) || (i_42530 > 5.0))) {
{
double q2_42531 = ((-140.0) + (i_42530 * 35.0));
(void)({ const Value t87096 = p_42523; ({ const Value t87097[] = {Value(q2_42531), Value(64.0), Value(5.4), ({ const Value t87098 = p_42523; ({ const Value t87099[] = {Value(q2_42531), Value(64.0), Value(6.0)}; invoke(t87098, NM(1672), SITE(56675), t87099, uint32_t(3)); }); })}; invoke(t87096, NM(215), SITE(56676), t87097, uint32_t(4)); }); });
(void)({ const Value t87100 = p_42523; ({ const Value t87101[] = {TX(2620), Value(2.8), Value(q2_42531), Value(64.0), Value(q2_42531), Value((55.0 + (double(i32(i_42530) & i32(1.0)) * 18.0)))}; invoke(t87100, NM(204), SITE(56677), t87101, uint32_t(6)); }); });
}
}
} }
return undefined;
}
// max 2915
Value w6214(const Call& c) { (void)c;      
return Value(7000.0);
}
// tape2 3462
Value f6261(Value s2_43174, double x_43175, double y_43176, double w_43177, Value p_43169) { 
(void)({ const Value t88821 = p_43169; ({ const Value t88822[] = {Value((x_43175 - (w_43177 / 2.0))), Value((y_43176 - 6.0)), Value(w_43177), Value(12.0), Value(1.0), TX(5508), TX(5125), Value(0.5)}; invoke(t88821, NM(212), SITE(57670), t88822, uint32_t(8)); }); });
(void)({ const Value t88823 = p_43169; ({ const Value t88824[] = {s2_43174, Value(x_43175), Value(y_43176), Value(8.4), TX(5492), made(SHAPE(1137), {TX(5486), Value(700.0), Value((w_43177 - 4.0)), Value(4.5)})}; invoke(t88823, NM(570), SITE(57671), t88824, uint32_t(6)); }); });
return undefined;
}
// function 5009
Value w6354(const Call& c) { (void)c;   const Value g_43836 = c.fn->held_()[0]; const Value s2_43835 = c.fn->held_()[1];  Value c2_43837 = c[0]; Value i_43838 = c[1]; 
return ({ const Value t90133 = g_43836; ({ const Value t90134[] = {Value((num(i_43838) / (num(lengthOf(s2_43835, SITE(58455))) - 1.0))), c2_43837}; invoke(t90133, NM(234), SITE(58456), t90134, uint32_t(2)); }); });
}
// stroke 8904
Value w6638(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value q2_45211 = c[0]; 
if (G.held2_304) {
(void)call(G.flush_315, undefined, nullptr, uint32_t(0));
}
if (equal(q2_45211, ({ 0.0; undefined; }))) { (void)({ const Value t93906 = get(G.P_288, NM(145), SITE(61040)); ({ const Value t93907[] = {self}; invoke(t93906, NM(280), SITE(61041), t93907, uint32_t(1)); }); });
 } else { (void)({ const Value t93908 = get(G.P_288, NM(145), SITE(61042)); ({ const Value t93909[] = {self, q2_45211}; invoke(t93908, NM(280), SITE(61043), t93909, uint32_t(2)); }); });
 }
return undefined;
}
// function 9844
Value w6711(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_45611 = c.fn->held_()[0]; const Value b_45612 = c.fn->held_()[1]; const Value go4_45605 = c.fn->held_()[2];  Value q2_45615 = c[0]; 
return ({ const Value t94886[] = {element(a2_45611, q2_45615), element(b_45612, q2_45615), go4_45605}; call(G.mix_26, undefined, t94886, uint32_t(3)); });
}
// function 9852
Value w6715(const Call& c) { Globals& G = *now_; (void)c;   const Value X_45621 = c.fn->held_()[0]; const Value K_45620 = c.fn->held_()[1]; const Value h4_45622 = c.fn->held_()[2];  Value a2_45624 = c[0]; 
Value u_45625 = ({ const Value t94896[] = {Value((((num(a2_45624) - num(X_45621)) + 27.0) / 9.0)), Value(0.0), Value(5.999)}; call(G.clamp_25, undefined, t94896, uint32_t(3)); }); double j_45626 = double(i32(num(u_45625)) | i32(0.0));
return listed({({ const Value t94897 = K_45620; ({ const Value t94898[] = {a2_45624, Value(54.0)}; invoke(t94897, NM(268), SITE(61776), t94898, uint32_t(2)); }); }), add(({ const Value t94899 = K_45620; ({ const Value t94900[] = {({ const Value t94901[] = {element(h4_45622, j_45626), element(h4_45622, (j_45626 + 1.0)), Value((num(u_45625) - j_45626))}; call(G.mix_26, undefined, t94901, uint32_t(3)); }), Value(54.0)}; invoke(t94899, NM(269), SITE(61777), t94900, uint32_t(2)); }); }), Value(1.0))});
}
// paintChurch 10398
Value w6759(const Call& c) { Globals& G = *now_; (void)c;     Value P14_45878 = c[0]; Value kind3_45879 = c[1]; Value G15_45880 = c[2]; Value r_45881 = c[3]; Value seed2_45882 = c[4]; 
return ({ const Value t95558 = P14_45878; ({ const Value t95559[] = {Value(Jmax(0.0, ((num(G15_45880) - num(get(element(G.CHURCH_380, kind3_45879), NM(30), SITE(62151)))) / 2.0))), Value(function(w6760, "", 0, {kind3_45879, P14_45878, r_45881, seed2_45882}, 2))}; invoke(t95558, NM(208), SITE(62152), t95559, uint32_t(2)); }); });
}
// function 10775
Value w6808(const Call& c) { (void)c;   const Value c2_46078 = c.fn->held_()[0];  Value v_46106 = c[0]; Value e_46107 = c[1]; 
return ({ const Value t96117 = c2_46078; const Value t96118 = element(t96117, (truthy(e_46107) ? TX(89) : TX(90))); ({ const Value t96119[] = {element(v_46106, 0.0), element(v_46106, 1.0)}; call(t96118, t96117, t96119, uint32_t(2)); }); });
}
// woodpile 12096
Value w6894(const Call& c) { Globals& G = *now_; (void)c;     Value K_46696 = c[0]; Value q2_46697 = c[1]; Value T4_46698 = c[2]; 
const Value t97604 = K_46696; needObject(t97604); Value c2_46699 = get(t97604, NM(110), SITE(63568)); const Value t97605 = T4_46698; needObject(t97605); Value x_46700 = get(t97605, NM(0), SITE(63569)); Value y_46701 = get(t97605, NM(33), SITE(63570)); Value m3_46702 = get(t97605, NM(200), SITE(63571)); Value fill_46703 = get(t97605, NM(143), SITE(63572)); Value ink_46704 = get(t97605, NM(205), SITE(63573)); double w_46705 = (3.0 + (2.4 * num(({ const Value t97606 = T4_46698; ({ const Value t97607[] = {Value(1.0)}; invoke(t97606, NM(108), SITE(63574), t97607, uint32_t(1)); }); }))));
(void)({ const Value t97608 = T4_46698; ({ const Value t97609[] = {x_46700, y_46701, Value((w_46705 * 0.55))}; invoke(t97608, NM(289), SITE(63575), t97609, uint32_t(3)); }); });
(void)({ const Value t97611 = ({ const Value t97610[] = {listed({Value(120.0), Value(86.0), Value(58.0)})}; call(fill_46703, undefined, t97610, uint32_t(1)); }); set(c2_46699, NM(49), t97611, SITE(63576)); t97611; });
(void)({ const Value t97612 = c2_46699; invoke(t97612, NM(141), SITE(63577), nullptr, uint32_t(0)); });
(void)({ const Value t97613 = c2_46699; ({ const Value t97614[] = {Value((num(x_46700) - ((w_46705 / 2.0) * num(m3_46702)))), y_46701}; invoke(t97613, NM(148), SITE(63578), t97614, uint32_t(2)); }); });
(void)({ const Value t97615 = c2_46699; ({ const Value t97616[] = {Value((num(x_46700) - ((w_46705 / 2.0) * num(m3_46702)))), Value((num(y_46701) - (1.52 * num(m3_46702))))}; invoke(t97615, NM(147), SITE(63579), t97616, uint32_t(2)); }); });
(void)({ const Value t97617 = c2_46699; ({ const Value t97618[] = {add(x_46700, Value(((w_46705 / 2.0) * num(m3_46702)))), Value((num(y_46701) - (1.7 * num(m3_46702))))}; invoke(t97617, NM(147), SITE(63580), t97618, uint32_t(2)); }); });
(void)({ const Value t97619 = c2_46699; ({ const Value t97620[] = {add(x_46700, Value(((w_46705 / 2.0) * num(m3_46702)))), y_46701}; invoke(t97619, NM(147), SITE(63581), t97620, uint32_t(2)); }); });
(void)({ const Value t97621 = c2_46699; invoke(t97621, NM(143), SITE(63582), nullptr, uint32_t(0)); });
(void)({ const Value t97623 = ({ const Value t97622[] = {listed({Value(184.0), Value(146.0), Value(100.0)})}; call(fill_46703, undefined, t97622, uint32_t(1)); }); set(c2_46699, NM(49), t97623, SITE(63583)); t97623; });
(void)({ const Value t97624 = ink_46704; set(c2_46699, NM(140), t97624, SITE(63584)); t97624; });
(void)({ const double t97625 = 0.5; set(c2_46699, NM(144), Value(t97625), SITE(63585)); t97625; });
{ double b_46706 = 0.0;
for (; (b_46706 < 5.0); (b_46706 = (b_46706 + 1.0))) {
{ double e_46707 = 0.0;
for (; (e_46707 < ((w_46705 / 0.3) - 1.35)); (e_46707 = (e_46707 + 1.0))) {
{
(void)({ const Value t97628 = c2_46699; invoke(t97628, NM(141), SITE(63586), nullptr, uint32_t(0)); });
(void)({ const Value t97629 = c2_46699; ({ const Value t97630[] = {add(x_46700, Value((({ double t97631 = ((((-w_46705) / 2.0) + 0.17) + (e_46707 * 0.3)); (t97631 + (double(i32(b_46706) & i32(1.0)) * 0.12)); }) * num(m3_46702)))), Value((num(y_46701) - ((0.16 + (b_46706 * 0.28)) * num(m3_46702)))), Value((0.13 * num(m3_46702))), Value(0.0), Value(G.TAU10_421)}; invoke(t97629, NM(158), SITE(63587), t97630, uint32_t(5)); }); });
(void)({ const Value t97632 = c2_46699; invoke(t97632, NM(143), SITE(63588), nullptr, uint32_t(0)); });
}
} }
} }
(void)({ const Value t97634 = ({ const Value t97633[] = {(less(get(K_46696, NM(307), SITE(63589)), Value(0.4), 1) ? listed({Value(222.0), Value(229.0), Value(236.0)}) : listed({Value(92.0), Value(74.0), Value(60.0)}))}; call(fill_46703, undefined, t97633, uint32_t(1)); }); set(c2_46699, NM(49), t97634, SITE(63590)); t97634; });
(void)({ const Value t97635 = c2_46699; invoke(t97635, NM(141), SITE(63591), nullptr, uint32_t(0)); });
(void)({ const Value t97636 = c2_46699; ({ const Value t97637[] = {Value((num(x_46700) - (((w_46705 / 2.0) + 0.3) * num(m3_46702)))), Value((num(y_46701) - (1.5 * num(m3_46702))))}; invoke(t97636, NM(148), SITE(63592), t97637, uint32_t(2)); }); });
(void)({ const Value t97638 = c2_46699; ({ const Value t97639[] = {add(x_46700, Value((((w_46705 / 2.0) + 0.3) * num(m3_46702)))), Value((num(y_46701) - (1.7 * num(m3_46702))))}; invoke(t97638, NM(147), SITE(63593), t97639, uint32_t(2)); }); });
(void)({ const Value t97640 = c2_46699; ({ const Value t97641[] = {add(x_46700, Value((((w_46705 / 2.0) + 0.3) * num(m3_46702)))), Value((num(y_46701) - (1.86 * num(m3_46702))))}; invoke(t97640, NM(147), SITE(63594), t97641, uint32_t(2)); }); });
(void)({ const Value t97642 = c2_46699; ({ const Value t97643[] = {Value((num(x_46700) - (((w_46705 / 2.0) + 0.3) * num(m3_46702)))), Value((num(y_46701) - (1.68 * num(m3_46702))))}; invoke(t97642, NM(147), SITE(63595), t97643, uint32_t(2)); }); });
(void)({ const Value t97644 = c2_46699; invoke(t97644, NM(146), SITE(63596), nullptr, uint32_t(0)); });
(void)({ const Value t97645 = c2_46699; invoke(t97645, NM(143), SITE(63597), nullptr, uint32_t(0)); });
(void)({ const double t97646 = 0.8; set(c2_46699, NM(144), Value(t97646), SITE(63598)); t97646; });
(void)({ const Value t97647 = c2_46699; invoke(t97647, NM(145), SITE(63599), nullptr, uint32_t(0)); });
return undefined;
}
// dogsled 12467
Value w6912(const Call& c) { Globals& G = *now_; (void)c;     Value K_46864 = c[0]; Value q2_46865 = c[1]; Value T4_46866 = c[2]; 
Value a2_46867 = ({ const Value t98250[] = {K_46864, Value(0.0), Value(130.0), Value(5.4), Value((num(({ const Value t98251 = T4_46866; ({ const Value t98252[] = {Value(1.0)}; invoke(t98251, NM(108), SITE(64064), t98252, uint32_t(1)); }); })) * 2.0))}; call(G.loop_431, undefined, t98250, uint32_t(5)); }); const Value t98253 = K_46864; needObject(t98253); Value c2_46868 = get(t98253, NM(110), SITE(64065)); const Value t98254 = T4_46866; needObject(t98254); Value m3_46869 = get(t98254, NM(200), SITE(64066)); Value d_46870 = get(a2_46867, NM(96), SITE(64067));
{ double j_46873 = 0.0;
for (; (j_46873 < 6.0); (j_46873 = (j_46873 + 1.0))) {
(void)({ const Value t98256 = K_46864; ({ const Value t98257[] = {TX(503), ({ Value t98260 = ({ Value t98258 = get(q2_46865, NM(64), SITE(64068)); add(t98258, get(a2_46867, NM(0), SITE(64069))); }); add(t98260, Value((num(d_46870) * ({ double t98259 = (2.4 + (double(i32(j_46873) >> (u32(1.0) & 31)) * 1.5)); (t98259 + (double(i32(j_46873) & i32(1.0)) * 0.3)); })))); }), Value(({ Value t98261 = get(q2_46865, NM(88), SITE(64070)); (num(t98261) - (double(i32(j_46873) & i32(1.0)) * 0.5)); })), made(SHAPE(393), {d_46870, Value(({ double t98262 = (num(get(a2_46867, NM(1181), SITE(64071))) * 4.0); (t98262 + j_46873); })), (truthy(double(i32(j_46873) & i32(1.0))) ? TX(6303) : TX(6304)), Value((num(get(K_46864, NM(105), SITE(64072))) * 6.0))})}; invoke(t98256, NM(928), SITE(64073), t98257, uint32_t(4)); }); });
} }
const Value t98266 = listOf(({ const Value t98263 = T4_46866; ({ const Value t98264[] = {({ Value t98265 = get(q2_46865, NM(64), SITE(64074)); add(t98265, get(a2_46867, NM(0), SITE(64075))); })}; invoke(t98263, NM(6), SITE(64076), t98264, uint32_t(1)); }); })); Value x_46871 = element(t98266, 0.0); Value y_46872 = element(t98266, 1.0);
(void)({ const Value t98269 = ({ const Value t98267 = T4_46866; ({ const Value t98268[] = {listed({Value(168.0), Value(124.0), Value(78.0)})}; invoke(t98267, NM(143), SITE(64077), t98268, uint32_t(1)); }); }); set(c2_46868, NM(140), t98269, SITE(64078)); t98269; });
(void)({ const double t98270 = Jmax(1.2, (0.1 * num(m3_46869))); set(c2_46868, NM(144), Value(t98270), SITE(64079)); t98270; });
(void)({ const Value t98271 = c2_46868; invoke(t98271, NM(141), SITE(64080), nullptr, uint32_t(0)); });
(void)({ const Value t98272 = c2_46868; ({ const Value t98273[] = {Value((num(x_46871) - ((num(d_46870) * 1.4) * num(m3_46869)))), y_46872}; invoke(t98272, NM(148), SITE(64081), t98273, uint32_t(2)); }); });
(void)({ const Value t98274 = c2_46868; ({ const Value t98275[] = {add(x_46871, Value(((num(d_46870) * 1.0) * num(m3_46869)))), y_46872}; invoke(t98274, NM(147), SITE(64082), t98275, uint32_t(2)); }); });
(void)({ const Value t98276 = c2_46868; ({ const Value t98277[] = {add(x_46871, Value(((num(d_46870) * 1.5) * num(m3_46869)))), Value((num(y_46872) - (0.1 * num(m3_46869)))), add(x_46871, Value(((num(d_46870) * 1.3) * num(m3_46869)))), Value((num(y_46872) - (0.6 * num(m3_46869))))}; invoke(t98276, NM(329), SITE(64083), t98277, uint32_t(4)); }); });
(void)({ const Value t98278 = c2_46868; ({ const Value t98279[] = {Value((num(x_46871) - ((num(d_46870) * 1.0) * num(m3_46869)))), Value((num(y_46872) - (0.4 * num(m3_46869))))}; invoke(t98278, NM(147), SITE(64084), t98279, uint32_t(2)); }); });
(void)({ const Value t98280 = c2_46868; ({ const Value t98281[] = {Value((num(x_46871) - ((num(d_46870) * 1.0) * num(m3_46869)))), y_46872}; invoke(t98280, NM(148), SITE(64085), t98281, uint32_t(2)); }); });
(void)({ const Value t98282 = c2_46868; ({ const Value t98283[] = {Value((num(x_46871) - ((num(d_46870) * 1.2) * num(m3_46869)))), Value((num(y_46872) - (1.1 * num(m3_46869))))}; invoke(t98282, NM(147), SITE(64086), t98283, uint32_t(2)); }); });
(void)({ const Value t98284 = c2_46868; invoke(t98284, NM(145), SITE(64087), nullptr, uint32_t(0)); });
(void)({ const Value t98285 = K_46864; ({ const Value t98286[] = {Value(({ Value t98288 = ({ Value t98287 = get(q2_46865, NM(64), SITE(64088)); add(t98287, get(a2_46867, NM(0), SITE(64089))); }); (num(t98288) - (num(d_46870) * 1.4)); })), get(q2_46865, NM(88), SITE(64090)), ({ Obj* t98289 = object(4); copyInto(t98289, ({ const Value t98290 = K_46864; ({ const Value t98291[] = {get(q2_46865, NM(92), SITE(64091))}; invoke(t98290, NM(330), SITE(64092), t98291, uint32_t(1)); }); })); t98289->put(NM(96), d_46870); t98289->put(NM(125), Value(3.0)); t98289->put(NM(126), element(G.HATS_438, 0.0)); Value{t98289}; })}; invoke(t98285, NM(107), SITE(64093), t98286, uint32_t(3)); }); });
return undefined;
}
// climbers 12648
Value w6921(const Call& c) { (void)c;     Value K_46947 = c[0]; Value q2_46948 = c[1]; 
(void)({ const Value t98600 = K_46947; ({ const Value t98601[] = {get(q2_46948, NM(64), SITE(64328)), get(q2_46948, NM(88), SITE(64329)), ({ Obj* t98602 = object(5); copyInto(t98602, ({ const Value t98603 = K_46947; ({ const Value t98604[] = {get(q2_46948, NM(92), SITE(64330))}; invoke(t98603, NM(330), SITE(64331), t98604, uint32_t(1)); }); })); t98602->put(NM(125), Value(1.0)); t98602->put(NM(126), TX(6306)); t98602->put(NM(10), TX(62)); t98602->put(NM(129), TX(370)); Value{t98602}; })}; invoke(t98600, NM(107), SITE(64332), t98601, uint32_t(3)); }); });
(void)({ const Value t98605 = K_46947; ({ const Value t98606[] = {add(get(q2_46948, NM(64), SITE(64333)), Value(1.4)), get(q2_46948, NM(88), SITE(64334)), ({ Obj* t98607 = object(6); copyInto(t98607, ({ const Value t98608 = K_46947; ({ const Value t98609[] = {add(get(q2_46948, NM(92), SITE(64335)), Value(1.0))}; invoke(t98608, NM(330), SITE(64336), t98609, uint32_t(1)); }); })); t98607->put(NM(125), Value(1.0)); t98607->put(NM(126), TX(6307)); t98607->put(NM(10), TX(62)); t98607->put(NM(96), Value((-1.0))); t98607->put(NM(129), TX(6308)); Value{t98607}; })}; invoke(t98605, NM(107), SITE(64337), t98606, uint32_t(3)); }); });
(void)({ const Value t98610 = K_46947; ({ const Value t98611[] = {made(SHAPE(430), {TX(6298), Value((num(get(q2_46948, NM(64), SITE(64338))) - 4.6)), Value(1.0), Value(0.0), Value(4.7), TX(6309), Value(0.0), Value(1.0), Value(true)}), get(q2_46948, NM(88), SITE(64339)), get(get(K_46947, NM(101), SITE(64340)), NM(344), SITE(64341))}; invoke(t98610, NM(1455), SITE(64342), t98611, uint32_t(3)); }); });
return undefined;
}
// snowblower 12720
Value w6927(const Call& c) { Globals& G = *now_; (void)c;     Value K_46985 = c[0]; Value q2_46986 = c[1]; Value T4_46987 = c[2]; 
const Value t98723 = K_46985; needObject(t98723); Value c2_46988 = get(t98723, NM(110), SITE(64434)); Value css11_46989 = get(t98723, NM(198), SITE(64435)); Value L3_46990 = get(t98723, NM(154), SITE(64436)); Value a2_46991 = ({ const Value t98724[] = {K_46985, Value(0.0), Value(40.0), Value(0.7), Value((num(({ const Value t98725 = T4_46987; ({ const Value t98726[] = {Value(1.0)}; invoke(t98725, NM(108), SITE(64437), t98726, uint32_t(1)); }); })) * 2.0))}; call(G.loop_431, undefined, t98724, uint32_t(5)); }); Value X_46992 = ({ Value t98727 = get(q2_46986, NM(64), SITE(64438)); add(t98727, get(a2_46991, NM(0), SITE(64439))); });
(void)({ const Value t98728 = K_46985; ({ const Value t98729[] = {made(SHAPE(1221), {TX(1781), X_46992, get(a2_46991, NM(96), SITE(64440)), Value(0.7), Value(4.0), TX(6314), get(a2_46991, NM(1181), SITE(64441)), Value(less(get(L3_46990, NM(328), SITE(64442)), Value(1.5), 1))}), get(q2_46986, NM(88), SITE(64443)), get(T4_46987, NM(1418), SITE(64444))}; invoke(t98728, NM(1455), SITE(64445), t98729, uint32_t(3)); }); });
const Value t98732 = listOf(({ const Value t98730 = T4_46987; ({ const Value t98731[] = {add(X_46992, Value((num(get(a2_46991, NM(96), SITE(64446))) * 2.4)))}; invoke(t98730, NM(6), SITE(64447), t98731, uint32_t(1)); }); })); Value x_46993 = element(t98732, 0.0); Value y_46994 = element(t98732, 1.0); Value m3_46995 = get(T4_46987, NM(200), SITE(64448));
{ double e_46996 = 0.0;
for (; (e_46996 < 22.0); (e_46996 = (e_46996 + 1.0))) {
{
Value u_46997 = ({ Value t98734 = get(K_46985, NM(105), SITE(64449)); f47(t98734, 0.9, e_46996, Value(22.0), undefined); });
(void)({ Value t98738 = add(x_46993, Value((((num(get(a2_46991, NM(96), SITE(64450))) * num(u_46997)) * 8.0) * num(m3_46995)))); double t98739 = (num(y_46994) - ((1.0 + ({ double t98735 = (num(u_46997) * 10.0); (t98735 * (1.0 - num(u_46997))); })) * num(m3_46995))); double t98740 = ((0.22 + (num(u_46997) * 1.1)) * num(m3_46995)); Value t98741 = ({ const Value t98736 = K_46985; ({ const Value t98737[] = {get(L3_46990, NM(246), SITE(64451)), G.WHITE5_422, Value(0.6)}; invoke(t98736, NM(199), SITE(64452), t98737, uint32_t(3)); }); }); double t98742 = (0.7 * (1.0 - (num(u_46997) * 0.8))); f55(c2_46988, t98738, Value(t98739), t98740, t98741, Value(t98742), Value(e_46996)); });
}
} }
(void)({ css11_46989; undefined; });
return undefined;
}
// share 14355
Value w7028(const Call& c) { Globals& G = *now_; (void)c;     Value sd_47816 = c[0]; Value X_47817 = c[1]; Value z_47818 = c[2]; 
return ({ const Value t101308[] = {sd_47816, X_47817, z_47818}; call(G.mesa_471, undefined, t101308, uint32_t(3)); });
}
// W8 14560
double f7045(double b_47985, double w_47972) { 
return (w_47972 * (1.12 - (0.1 * b_47985)));
}
// function 15395
Value w7117(const Call& c) { (void)c;     Value e_48269 = c[0]; 
return Value((less(get(e_48269, NM(308), SITE(66571)), Value(250.0), 1) && less(get(e_48269, NM(308), SITE(66572)), Value(285.0), 0)));
}
// hayracks 15939
Value w7154(const Call& c) { Globals& G = *now_; (void)c;     Value K_48462 = c[0]; Value q2_48463 = c[1]; Value T4_48464 = c[2]; 
Value P14_48465 = f92(K_48462, T4_48464, undefined);
(void)({ const Value t102642 = P14_48465; ({ const Value t102643[] = {Value((-8.0)), Value(0.0), Value(5.4), Value(2.8), Value(1.7), listed({Value(122.0), Value(92.0), Value(66.0)}), listed({Value(106.0), Value(84.0), Value(68.0)}), Value(0.5)}; invoke(t102642, NM(221), SITE(66858), t102643, uint32_t(8)); }); });
(void)({ const Value t102644 = P14_48465; ({ const Value t102645[] = {({ const Value t102646 = listed({Value(0.7), Value(1.4), Value(2.1)}); ({ const Value t102647[] = {Value(function(w7155, "", 1, {}, 2))}; invoke(t102646, NM(41), SITE(66859), t102647, uint32_t(1)); }); }), get(P14_48465, NM(205), SITE(66860)), Value(0.6)}; invoke(t102644, NM(213), SITE(66861), t102645, uint32_t(3)); }); });
(void)({ const Value t102648 = P14_48465; ({ const Value t102649[] = {Value((-6.3)), Value(0.0), Value(2.0), Value(2.2), listed({Value(96.0), Value(72.0), Value(54.0)})}; invoke(t102648, NM(212), SITE(66862), t102649, uint32_t(5)); }); });
(void)({ const Value t102650 = P14_48465; ({ const Value t102651[] = {listed({listed({listed({Value((-5.3)), Value(0.0)}), listed({Value((-5.3)), Value(2.2)})})}), get(P14_48465, NM(205), SITE(66863)), Value(0.7)}; invoke(t102650, NM(213), SITE(66864), t102651, uint32_t(3)); }); });
if ((less(get(K_48462, NM(307), SITE(66865)), Value(0.5), 1) || less(get(K_48462, NM(248), SITE(66866)), Value(0.7), 1))) {
return undefined;
}
{ double e_48467 = 0.0;
for (; (e_48467 < 5.0); (e_48467 = (e_48467 + 1.0))) {
{
double a2_48468 = (e_48467 * 2.6);
(void)({ const Value t102653 = P14_48465; ({ const Value t102654[] = {listed({listed({Value((a2_48468 - 0.95)), Value(0.25)}), listed({Value((a2_48468 - 0.8)), Value(1.2)}), listed({Value((a2_48468 - 0.1)), Value(2.0)}), listed({Value((a2_48468 + 0.6)), Value(1.3)}), listed({Value((a2_48468 + 0.95)), Value(0.3)})}), ({ Value t102655 = listed({listed({Value(166.0), Value(158.0), Value(92.0)}), listed({Value(150.0), Value(146.0), Value(84.0)})}); element(t102655, double(i32(e_48467) & i32(1.0))); })}; invoke(t102653, NM(211), SITE(66867), t102654, uint32_t(2)); }); });
(void)({ const Value t102656 = P14_48465; ({ const Value t102657[] = {listed({listed({listed({Value(a2_48468), Value(0.0)}), listed({Value(a2_48468), Value(2.3)})})}), listed({Value(120.0), Value(94.0), Value(66.0)}), Value(1.0)}; invoke(t102656, NM(213), SITE(66868), t102657, uint32_t(3)); }); });
}
} }
if (truthy(({ const Value t102660 = ({ const Value t102658[] = {K_48462}; call(G.out_522, undefined, t102658, uint32_t(1)); }); !truthy(t102660) ? t102660 : ({ const Value t102659[] = {K_48462}; call(G.warm2_523, undefined, t102659, uint32_t(1)); }); }))) {
(void)({ const Value t102661[] = {K_48462, q2_48463, Value(12.4), made(SHAPE(1247), {TX(616), TX(925), Value(2.0), TX(6348)})}; call(G.one2_524, undefined, t102661, uint32_t(4)); });
}
return undefined;
}
// flowerfield 16276
Value w7184(const Call& c) { Globals& G = *now_; (void)c;     Value K_48668 = c[0]; Value q2_48669 = c[1]; Value T4_48670 = c[2]; 
Value doy_48671 = ({ const Value t103222[] = {K_48668}; call(G.doyOf_284, undefined, t103222, uint32_t(1)); }); Value P14_48672 = f92(K_48668, T4_48670, undefined);
if ((less(doy_48671, Value(334.0), 1) && less(doy_48671, Value(359.0), 0))) {
{
(void)({ const Value t103223 = P14_48672; ({ const Value t103224[] = {({ Arr* t103225 = array(2); t103225->push(listed({listed({Value((-7.0)), Value(1.0)}), listed({Value(7.0), Value(1.0)})})); spread(t103225, ({ const Value t103226 = listed({Value((-7.0)), Value((-3.5)), Value(0.0), Value(3.5), Value(7.0)}); ({ const Value t103227[] = {Value(function(w7185, "", 1, {}, 2))}; invoke(t103226, NM(41), SITE(67237), t103227, uint32_t(1)); }); })); Value{t103225}; }), listed({Value(150.0), Value(122.0), Value(88.0)}), Value(1.1)}; invoke(t103223, NM(213), SITE(67238), t103224, uint32_t(3)); }); });
{ double e_48675 = 0.0;
for (; (e_48675 < 11.0); (e_48675 = (e_48675 + 1.0))) {
(void)({ const Value t103229 = P14_48672; ({ const Value t103230[] = {Value(((-6.4) + (e_48675 * 1.25))), Value(0.0), Value((1.6 + (1.2 * num(({ const Value t103231 = T4_48670; ({ const Value t103232[] = {Value(e_48675)}; invoke(t103231, NM(108), SITE(67239), t103232, uint32_t(1)); }); }))))), TX(92), Value(e_48675)}; invoke(t103229, NM(229), SITE(67240), t103230, uint32_t(5)); }); });
} }
(void)({ const Value t103233 = P14_48672; ({ const Value t103234[] = {Value((-10.0)), Value(0.0), Value(2.0), Value(2.0), listed({Value(140.0), Value(100.0), Value(70.0)})}; invoke(t103233, NM(212), SITE(67241), t103234, uint32_t(5)); }); });
(void)({ const Value t103235 = P14_48672; ({ const Value t103236[] = {listed({listed({listed({Value((-7.0)), Value(0.0)}), listed({Value((-7.0)), Value(3.1)})}), listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.75)})}), listed({listed({Value(7.0), Value(0.0)}), listed({Value(7.0), Value(3.1)})}), ({ const Value t103237 = global(NM(136), SITE(67242)); ({ const Value t103238[] = {made(SHAPE(10), {Value(25.0)}), Value(function(w7186, "", 2, {}, 2))}; invoke(t103237, NM(80), SITE(67243), t103238, uint32_t(2)); }); })}), get(P14_48672, NM(205), SITE(67244)), Value(0.9)}; invoke(t103235, NM(213), SITE(67245), t103236, uint32_t(3)); }); });
(void)({ const Value t103239 = P14_48672; ({ const Value t103240[] = {Value((-3.2)), Value(3.3), Value(6.4), Value(0.95), listed({Value(58.0), Value(84.0), Value(62.0)})}; invoke(t103239, NM(212), SITE(67246), t103240, uint32_t(5)); }); });
(void)({ const Value t103241 = P14_48672; ({ const Value t103242[] = {listed({listed({listed({Value((-2.6)), Value(0.0)}), listed({Value((-2.6)), Value(3.3)})}), listed({listed({Value(2.6), Value(0.0)}), listed({Value(2.6), Value(3.3)})})}), get(P14_48672, NM(205), SITE(67247)), Value(1.0)}; invoke(t103241, NM(213), SITE(67248), t103242, uint32_t(3)); }); });
(void)({ const Value t103243 = P14_48672; ({ const Value t103244[] = {TX(6363), Value(0.0), Value(3.54), Value(0.62), listed({Value(240.0), Value(232.0), Value(210.0)})}; invoke(t103243, NM(60), SITE(67249), t103244, uint32_t(5)); }); });
{ double e_48678 = 0.0;
for (; (e_48678 <= 12.0); (e_48678 = (e_48678 + 1.0))) {
(void)({ const Value t103246 = P14_48672; ({ const Value t103247[] = {Value(((-7.0) + ((e_48678 * 14.0) / 12.0))), Value((3.0 - (0.3 * std::sin((e_48678 * 1.05))))), Value(1.7), listed({Value(255.0), Value(216.0), Value(130.0)}), Value(0.95), Value(0.5)}; invoke(t103246, NM(225), SITE(67250), t103247, uint32_t(6)); }); });
} }
(void)({ const Value t103248[] = {K_48668, q2_48669, Value(1.0), made(SHAPE(1259), {Value(3.0), TX(231), Value((-1.0))})}; call(G.one2_524, undefined, t103248, uint32_t(4)); });
(void)({ const Value t103249[] = {K_48668, q2_48669, Value(3.4), made(SHAPE(1260), {Value(3.0), TX(6336), TX(616), Value(1.0)}), Value(1.0)}; call(G.one2_524, undefined, t103249, uint32_t(5)); });
(void)({ const Value t103250 = K_48668; ({ const Value t103251[] = {Value((num(get(q2_48669, NM(64), SITE(67251))) - 1.0)), get(q2_48669, NM(88), SITE(67252)), ({ const Value t103252[] = {K_48668, add(get(q2_48669, NM(92), SITE(67253)), Value(2.0)), made(SHAPE(1261), {TX(950), Value(3.0), TX(6337)})}; call(G.kids_285, undefined, t103252, uint32_t(3)); })}; invoke(t103250, NM(107), SITE(67254), t103251, uint32_t(3)); }); });
return undefined;
}
}
double on13_48673 = ({ Value t103255 = ({ const Value t103253[] = {doy_48671, Value(176.0), Value(200.0)}; call(G.ease_28, undefined, t103253, uint32_t(3)); }); (num(t103255) * (1.0 - num(({ const Value t103254[] = {doy_48671, Value(276.0), Value(296.0)}; call(G.ease_28, undefined, t103254, uint32_t(3)); })))); });
(void)({ const Value t103256 = P14_48672; ({ const Value t103257[] = {Value((-6.4)), Value(1.0), Value(3.0), Value(1.3), listed({Value(58.0), Value(96.0), Value(72.0)})}; invoke(t103256, NM(212), SITE(67255), t103257, uint32_t(5)); }); });
(void)({ const Value t103258 = P14_48672; ({ const Value t103259[] = {listed({listed({listed({Value((-6.0)), Value(0.0)}), listed({Value((-6.0)), Value(1.0)})}), listed({listed({Value((-3.8)), Value(0.0)}), listed({Value((-3.8)), Value(1.0)})})}), get(P14_48672, NM(205), SITE(67256)), Value(1.1)}; invoke(t103258, NM(213), SITE(67257), t103259, uint32_t(3)); }); });
(void)({ const Value t103260 = P14_48672; ({ const Value t103261[] = {TX(135), Value((-4.9)), Value(1.45), Value(0.66), listed({Value(246.0), Value(236.0), Value(200.0)})}; invoke(t103260, NM(60), SITE(67258), t103261, uint32_t(5)); }); });
if ((on13_48673 > 0.1)) {
{ double e_48679 = 0.0;
for (; (e_48679 < 26.0); (e_48679 = (e_48679 + 1.0))) {
{
double a2_48680 = ((-2.4) + (e_48679 * 0.42)); double h4_48681 = ((1.1 + (0.7 * num(({ const Value t103263 = T4_48670; ({ const Value t103264[] = {Value(e_48679)}; invoke(t103263, NM(108), SITE(67259), t103264, uint32_t(1)); }); })))) * on13_48673);
(void)({ const Value t103265 = P14_48672; ({ const Value t103266[] = {listed({listed({listed({Value(a2_48680), Value(0.0)}), listed({Value(a2_48680), Value(h4_48681)})})}), listed({Value(84.0), Value(116.0), Value(60.0)}), Value(0.9)}; invoke(t103265, NM(213), SITE(67260), t103266, uint32_t(3)); }); });
(void)({ const Value t103267 = P14_48672; ({ const Value t103268[] = {Value(a2_48680), Value(h4_48681), Value(0.24), ({ Value t103269 = listed({listed({Value(226.0), Value(184.0), Value(50.0)}), listed({Value(226.0), Value(190.0), Value(60.0)}), listed({Value(196.0), Value(60.0), Value(90.0)}), listed({Value(222.0), Value(120.0), Value(60.0)})}); element(t103269, double(i32(e_48679) & i32(3.0))); }), Value(false)}; invoke(t103267, NM(215), SITE(67261), t103268, uint32_t(5)); }); });
if (!truthy(double(i32(e_48679) & i32(2.0)))) {
(void)({ const Value t103270 = P14_48672; ({ const Value t103271[] = {Value(a2_48680), Value(h4_48681), Value(0.1), listed({Value(92.0), Value(62.0), Value(40.0)}), Value(false)}; invoke(t103270, NM(215), SITE(67262), t103271, uint32_t(5)); }); });
}
}
} }
}
if (truthy(({ const bool t103273 = (on13_48673 > 0.5); !t103273 ? Value(t103273) : ({ const Value t103272[] = {K_48668}; call(G.out_522, undefined, t103272, uint32_t(1)); }); }))) {
(void)({ const Value t103274[] = {K_48668, q2_48669, Value(3.0), made(SHAPE(1261), {TX(616), Value(2.0), TX(6364)})}; call(G.one2_524, undefined, t103274, uint32_t(4)); });
}
return undefined;
}
// function 16852
Value w7220(const Call& c) { (void)c;   const Value r_48824 = c.fn->held_()[0]; const Value a2_48820 = c.fn->held_()[1]; const Value b_48821 = c.fn->held_()[2]; const Value c2_48822 = c.fn->held_()[3]; Box* n3_48823 = reinterpret_cast<Box*>(c.fn->held_()[4].b);  Value x_48825 = c[0]; Value y_48826 = c[1]; 
return add(x_48825, Value(({ double t103620 = (num(y_48826) - num(x_48825)); (t103620 * num(f7219(a2_48820, b_48821, c2_48822, n3_48823))); })));
}
// run 19306
Value w7326(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_49188 = c[0]; Value s2_49189 = c[1]; Value v_49190 = c[2]; 
Value T4_49191 = get(self, NM(811), SITE(68307)); Value c2_49192 = get(self, NM(2614), SITE(68308));
(void)({ const Value t104553 = c2_49192; const Value t104555 = get(t104553, NM(104), SITE(68309)); const Value t104556 = add(t104555, dt_49188); set(t104553, NM(104), t104556, SITE(68310)); t104556; });
(void)({ const Value t104559 = ({ const Value t104557 = get(c2_49192, NM(168), SITE(68311)); ({ const Value t104558[] = {Value(function(w7327, "", 1, {T4_49191}, 2))}; invoke(t104557, NM(4), SITE(68312), t104558, uint32_t(1)); }); }); set(c2_49192, NM(168), t104559, SITE(68313)); t104559; });
Value cops_49193 = ({ const Value t104560 = get(c2_49192, NM(168), SITE(68314)); ({ const Value t104561[] = {Value(function(w7328, "", 1, {}, 2))}; invoke(t104560, NM(4), SITE(68315), t104561, uint32_t(1)); }); }); Value last3_49194 = ({ Value t104562 = get(c2_49192, NM(168), SITE(68316)); element(t104562, (num(lengthOf(get(c2_49192, NM(168), SITE(68317)), SITE(68318))) - 1.0)); });
if (!truthy(lengthOf(cops_49193, SITE(68319)))) {
{
(void)({ const Value t104563 = null; set(self, NM(2614), t104563, SITE(68320)); t104563; });
return undefined;
}
}
for (Walk t104564(get(T4_49191, NM(168), SITE(68321))); t104564.next();) { Value o_49198 = t104564.now();
if (((({ Value t104565 = get(o_49198, NM(96), SITE(68322)); equal(t104565, get(c2_49192, NM(96), SITE(68323))); }) && !truthy(get(o_49198, NM(504), SITE(68324)))) && !truthy(get(o_49198, NM(502), SITE(68325))))) {
for (Walk t104566(get(c2_49192, NM(168), SITE(68326))); t104566.next();) { Value q2_49199 = t104566.now();
{
double x_49200 = ({ double t104568 = ({ Value t104567 = get(o_49198, NM(64), SITE(68327)); (num(t104567) - num(get(q2_49199, NM(64), SITE(68328)))); }); (t104568 * num(get(c2_49192, NM(96), SITE(68329)))); });
if (((x_49200 > (-14.0)) && (x_49200 < (num(get(q2_49199, NM(150), SITE(68330))) * 5.5)))) {
{
(void)({ const double t104570 = Jmax(num(({ const Value t104569 = get(o_49198, NM(2600), SITE(68331)); truthy(t104569) ? t104569 : Value(0.0); })), 0.8); set(o_49198, NM(2600), Value(t104570), SITE(68332)); t104570; });
break;
}
}
}
}
}
}

if (less(get(c2_49192, NM(96), SITE(68333)), Value(0.0), 0)) {
(void)f7329(get(c2_49192, NM(2150), SITE(68334)), c2_49192);
}
if (less(get(c2_49192, NM(96), SITE(68335)), Value(0.0), 1)) {
{
Value tail3_49206 = ({ const Value t104571 = cops_49193; ({ const Value t104572[] = {Value(function(w7330, "", 1, {s2_49189}, 2))}; invoke(t104571, NM(332), SITE(68336), t104572, uint32_t(1)); }); });
(void)({ const Value t104573 = (truthy(tail3_49206) ? add(get(c2_49192, NM(1368), SITE(68337)), dt_49188) : Value(0.0)); set(c2_49192, NM(1368), t104573, SITE(68338)); t104573; });
if ((!truthy(get(c2_49192, NM(835), SITE(68339))) && (({ Value t104574 = add(v_49190, Value(7.0)); less(t104574, get(c2_49192, NM(38), SITE(68340)), 1); }) || ({ Value t104576 = get(c2_49192, NM(1368), SITE(68341)); less(t104576, Value((truthy(({ const Value t104575 = tail3_49206; !truthy(t104575) ? t104575 : Value(((num(get(tail3_49206, NM(150), SITE(68342))) - num(v_49190)) > 5.0)); })) ? 14.0 : 7.0)), 1); })))) {
(void)({ const bool t104577 = true; set(c2_49192, NM(835), Value(t104577), SITE(68343)); t104577; });
}
if (truthy(get(c2_49192, NM(835), SITE(68344)))) {
for (Walk t104578(get(c2_49192, NM(168), SITE(68345))); t104578.next();) { Value o_49208 = t104578.now();
{
if (({ Value t104580 = get(o_49208, NM(64), SITE(68346)); less(t104580, Value(({ double t104579 = (num(s2_49189) - 9.0); (t104579 - (Jpow(Jmax(0.0, (num(get(o_49208, NM(150), SITE(68347))) - num(v_49190))), 2.0) / 5.0)); })), 0); })) {
(void)({ const double t104581 = 1.0; set(o_49208, NM(910), Value(t104581), SITE(68348)); t104581; });
} else {
if (({ Value t104582 = get(o_49208, NM(64), SITE(68349)); less(t104582, Value((num(s2_49189) - 5.0)), 1); })) {
(void)({ const double t104583 = 0.0; set(o_49208, NM(910), Value(t104583), SITE(68350)); t104583; });
}
}
}
}
}
if (!truthy(get(c2_49192, NM(835), SITE(68351)))) {
{
Value V3_49209 = ({ const Value t104584[] = {Value(({ Value t104585 = get(c2_49192, NM(2150), SITE(68352)); Jmax(num(t104585), num(add(v_49190, Value(13.0)))); })), Value(25.0), get(c2_49192, NM(38), SITE(68353))}; call(G.clamp_25, undefined, t104584, uint32_t(3)); });
for (Walk t104586(get(c2_49192, NM(168), SITE(68354))); t104586.next();) { Value o_49210 = t104586.now();
if ((({ Value t104587 = get(o_49210, NM(64), SITE(68355)); less(t104587, add(s2_49189, Value(60.0)), 0); }) && !truthy(get(o_49210, NM(552), SITE(68356))))) {
(void)({ const Value t104589 = ({ const Value t104588 = V3_49209; set(o_49210, NM(570), t104588, SITE(68357)); t104588; }); set(o_49210, NM(450), t104589, SITE(68358)); t104589; });
}
}
(void)f7329(V3_49209, c2_49192);
}
}
if (truthy(({ const Value t104591 = get(c2_49192, NM(835), SITE(68359)); !truthy(t104591) ? t104591 : Value(({ Value t104590 = get(last3_49194, NM(64), SITE(68360)); less(t104590, Value((num(s2_49189) - 420.0)), 0); })); }))) {
{
for (Walk t104592(get(c2_49192, NM(168), SITE(68361))); t104592.next();) { Value o_49211 = t104592.now();
if (truthy(get(o_49211, NM(910), SITE(68362)))) {
(void)({ const double t104593 = 0.0; set(o_49211, NM(312), Value(t104593), SITE(68363)); t104593; });
}
}
}
}
if (truthy(({ const Value t104599 = ({ const Value t104594 = get(c2_49192, NM(168), SITE(68364)); ({ const Value t104595[] = {Value(function(w7331, "", 1, {s2_49189}, 2))}; invoke(t104594, NM(276), SITE(68365), t104595, uint32_t(1)); }); }); truthy(t104599) ? t104599 : ({ const bool t104598 = less(get(c2_49192, NM(104), SITE(68366)), Value(240.0), 1); !t104598 ? Value(t104598) : ({ const Value t104596 = get(c2_49192, NM(168), SITE(68367)); ({ const Value t104597[] = {Value(function(w7332, "", 1, {s2_49189}, 2))}; invoke(t104596, NM(276), SITE(68368), t104597, uint32_t(1)); }); }); }); }))) {
{
if (({ Value t104601 = ({ const Value t104600 = self; invoke(t104600, NM(1251), SITE(68369), nullptr, uint32_t(0)); }); less(t104601, get(get(get(T4_49191, NM(811), SITE(68370)), NM(2614), SITE(68371)), NM(65), SITE(68372)), 0); })) {
(void)({ const Value t104602 = self; ({ const Value t104603[] = {s2_49189, v_49190, c2_49192}; invoke(t104602, NM(424), SITE(68373), t104603, uint32_t(3)); }); });
}
for (Walk t104604(get(c2_49192, NM(168), SITE(68374))); t104604.next();) { Value o_49214 = t104604.now();
{
Value i_49215 = ({ const Value t104605 = get(T4_49191, NM(168), SITE(68375)); ({ const Value t104606[] = {o_49214}; invoke(t104605, NM(334), SITE(68376), t104606, uint32_t(1)); }); });
if ((less(i_49215, Value(0.0), 3) && ({ Value t104607 = get(o_49214, NM(64), SITE(68377)); less(t104607, add(s2_49189, Value(200.0)), 1); }))) {
(void)({ const Value t104608 = get(T4_49191, NM(168), SITE(68378)); ({ const Value t104609[] = {i_49215, Value(1.0)}; invoke(t104608, NM(292), SITE(68379), t104609, uint32_t(2)); }); });
}
}
}
(void)({ const Value t104610 = null; set(self, NM(2614), t104610, SITE(68380)); t104610; });
return undefined;
}
}
}
} else {
if (truthy(({ const Value t104611 = get(c2_49192, NM(168), SITE(68381)); ({ const Value t104612[] = {Value(function(w7333, "", 1, {s2_49189}, 2))}; invoke(t104611, NM(276), SITE(68382), t104612, uint32_t(1)); }); }))) {
{
for (Walk t104613(get(c2_49192, NM(168), SITE(68383))); t104613.next();) { Value o_49217 = t104613.now();
{
Value i_49218 = ({ const Value t104614 = get(T4_49191, NM(168), SITE(68384)); ({ const Value t104615[] = {o_49217}; invoke(t104614, NM(334), SITE(68385), t104615, uint32_t(1)); }); });
if (less(i_49218, Value(0.0), 3)) {
(void)({ const Value t104616 = get(T4_49191, NM(168), SITE(68386)); ({ const Value t104617[] = {i_49218, Value(1.0)}; invoke(t104616, NM(292), SITE(68387), t104617, uint32_t(2)); }); });
}
}
}
(void)({ const Value t104618 = null; set(self, NM(2614), t104618, SITE(68388)); t104618; });
}
}
}
return undefined;
}
// guard 20717
Value w7465(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_49935 = c[0]; Value me_49936 = c[1]; 
Value T4_49937 = get(self, NM(811), SITE(70214)); Value S37_49938 = get(self, NM(575), SITE(70215));
if (({ Value t106379 = get(o_49935, NM(1617), SITE(70216)); less(t106379, get(T4_49937, NM(105), SITE(70217)), 1); })) {
return undefined;
}
Value h4_49939 = ({ const Value t106380[] = {o_49935}; call(G.halfOf_675, undefined, t106380, uint32_t(1)); }); Value a2_49940 = ({ const Value t106381 = get(T4_49937, NM(30), SITE(70218)); ({ const Value t106382[] = {get(o_49935, NM(64), SITE(70219)), ({ const Value t106383 = get(o_49935, NM(484), SITE(70220)); !t106383.none() ? t106383 : get(o_49935, NM(6), SITE(70221)); }), get(o_49935, NM(96), SITE(70222))}; invoke(t106381, NM(88), SITE(70223), t106382, uint32_t(3)); }); }); Value z_49941 = ({ const Value t106384 = S37_49938; ({ const Value t106385[] = {o_49935}; invoke(t106384, NM(88), SITE(70224), t106385, uint32_t(1)); }); }); Value e_49942 = element(({ const Value t106390 = ({ const Value t106388 = ({ const Value t106386 = S37_49938; ({ const Value t106387[] = {o_49935, Value(1.7)}; invoke(t106386, NM(961), SITE(70225), t106387, uint32_t(2)); }); }); ({ const Value t106389[] = {Value(function(w7466, "", 1, {o_49935, a2_49940, z_49941, h4_49939}, 2))}; invoke(t106388, NM(4), SITE(70226), t106389, uint32_t(1)); }); }); ({ const Value t106391[] = {Value(function(w7467, "", 2, {}, 2))}; invoke(t106390, NM(21), SITE(70227), t106391, uint32_t(1)); }); }), 0.0);
if (!truthy(e_49942)) {
return undefined;
}
if (({ Value t106392 = get(get(e_49942, NM(529), SITE(70228)), NM(2632), SITE(70229)); !equal(t106392, ({ 0.0; undefined; })); })) {
{
(void)({ const Value t106396 = (({ double t106395 = std::fabs(({ Value t106393 = get(o_49935, NM(64), SITE(70231)); (num(t106393) - num(get(T4_49937, NM(64), SITE(70232)))); })); (t106395 < ((num(({ Value t106394 = get(o_49935, NM(11), SITE(70233)); add(t106394, get(T4_49937, NM(11), SITE(70234))); })) / 2.0) + 2.0)); }) ? Value(0.0) : add(get(T4_49937, NM(105), SITE(70230)), Value(0.4))); set(o_49935, NM(2633), t106396, SITE(70235)); t106396; });
return undefined;
}
}
(void)({ const Value t106397 = add(get(T4_49937, NM(105), SITE(70236)), Value(0.2)); set(o_49935, NM(1617), t106397, SITE(70237)); t106397; });
Value B12_49943 = ({ const Value t106403 = ({ const Value t106398 = self; ({ const Value t106399[] = {o_49935}; invoke(t106398, NM(542), SITE(70238), t106399, uint32_t(1)); }); }); truthy(t106403) ? t106403 : ({ Obj* t106400 = object(3); copyInto(t106400, ({ const Value t106401 = self; ({ const Value t106402[] = {Value(0.0), Value(0.1), o_49935}; invoke(t106401, NM(1151), SITE(70239), t106402, uint32_t(3)); }); })); t106400->put(NM(1120), Value(0.0)); t106400->put(NM(65), Value(9.0)); Value{t106400}; }); }); Value r_49944 = ({ const Value t106404 = self; ({ const Value t106405[] = {o_49935, get(B12_49943, NM(1120), SITE(70240)), B12_49943, Value(2.5)}; invoke(t106404, NM(1181), SITE(70241), t106405, uint32_t(4)); }); });
if (truthy(({ const Value t106406 = r_49944; !truthy(t106406) ? t106406 : Value(!less(get(r_49944, NM(837), SITE(70242)), Value(0.0), 1)); }))) {
{
(void)({ const Value t106407 = self; ({ const Value t106408[] = {o_49935, r_49944, get(e_49942, NM(1120), SITE(70243)), (truthy(get(r_49944, NM(835), SITE(70244))) ? TX(6417) : TX(941))}; invoke(t106407, NM(2674), SITE(70245), t106408, uint32_t(4)); }); });
return undefined;
}
}
Value q2_49945 = get(e_49942, NM(529), SITE(70246)); Value m3_49946 = made(SHAPE(1303), {Value((Jmin(num(a2_49940), num(z_49941)) - num(h4_49939))), add(Value(Jmax(num(a2_49940), num(z_49941))), h4_49939), get(e_49942, NM(1121), SITE(70247))}); Value f3_49947 = ({ const Value t106413 = ({ const Value t106409 = S37_49938; ({ const Value t106410[] = {q2_49945, get(e_49942, NM(1120), SITE(70248)), m3_49946, add(get(e_49942, NM(1121), SITE(70249)), Value(1.5))}; invoke(t106409, NM(332), SITE(70250), t106410, uint32_t(4)); }); }); truthy(t106413) ? t106413 : ({ const Value t106411 = S37_49938; ({ const Value t106412[] = {q2_49945, get(e_49942, NM(1120), SITE(70251)), m3_49946, add(get(e_49942, NM(1121), SITE(70252)), Value(1.5))}; invoke(t106411, NM(13), SITE(70253), t106412, uint32_t(4)); }); }); });
if (truthy(f3_49947)) {
{
(void)({ const Value t106414 = self; ({ const Value t106415[] = {q2_49945, f3_49947, get(e_49942, NM(1120), SITE(70254)), (truthy(get(f3_49947, NM(835), SITE(70255))) ? TX(6417) : TX(6418)), Value(G.LONG_627)}; invoke(t106414, NM(2674), SITE(70256), t106415, uint32_t(5)); }); });
(void)({ const Value t106416 = get(T4_49937, NM(814), SITE(70257)); ({ const Value t106417[] = {q2_49945, get(q2_49945, NM(2632), SITE(70258)), add(get(e_49942, NM(1121), SITE(70259)), Value(0.2)), Value(true)}; invoke(t106416, NM(1944), SITE(70260), t106417, uint32_t(4)); }); });
}
} else {
{
(void)({ const double t106418 = 0.5; set(q2_49945, NM(1869), Value(t106418), SITE(70261)); t106418; });
(void)({ const Value t106422 = (({ double t106421 = std::fabs(({ Value t106419 = get(o_49935, NM(64), SITE(70263)); (num(t106419) - num(get(T4_49937, NM(64), SITE(70264)))); })); (t106421 < ((num(({ Value t106420 = get(o_49935, NM(11), SITE(70265)); add(t106420, get(T4_49937, NM(11), SITE(70266))); })) / 2.0) + 2.0)); }) ? Value(0.0) : add(get(T4_49937, NM(105), SITE(70262)), Value(0.4))); set(o_49935, NM(2633), t106422, SITE(70267)); t106422; });
}
}
return undefined;
}
// doze 22294
Value w7564(const Call& c) { Globals& G = *now_; (void)c;     Value t_50509 = c[0]; 
return made(SHAPE(1328), {Value(0.47), Value((-0.12)), listed({Value(0.2), Value((-0.4))}), listed({Value(0.16), Value((-0.4))}), listed({listed({Value(0.62), Value(0.0)}), listed({Value(0.56), Value(0.0)})}), Value((0.55 + (0.06 * num(({ const Value t108283[] = {Value((num(t_50509) * 1.3))}; call(G.sin2_709, undefined, t108283, uint32_t(1)); })))))});
}
// back 22438
Value w7653(const Call& c) { (void)c;     Value t_50611 = c[0]; 
return made(SHAPE(1361), {Value((-0.12)), Value(0.88), listed({Value(0.26), Value((-0.06))}), listed({Value(0.24), Value((-0.12))}), listed({listed({Value(0.12), Value(0.0)}), listed({Value((-0.22)), Value(0.0)})}), Value((-0.04))});
}
// r 26543
Value w7758(const Call& c) { Globals& G = *now_; (void)c;   const Value w_51062 = c.fn->held_()[0]; const double id_51080 = num(c.fn->held_()[1]);  Value n4_51083 = c[0]; 
return ({ const Value t109303[] = {get(w_51062, NM(86), SITE(72938)), add(Value(964.0), n4_51083), Value(id_51080)}; call(G.hash_29, undefined, t109303, uint32_t(3)); });
}
// function 26877
Value w7807(const Call& c) { (void)c;     Value a2_51216 = c[0]; 
return ({ const bool t109584 = !truthy(get(a2_51216, NM(910), SITE(73170))); !t109584 ? Value(t109584) : lengthOf(get(get(a2_51216, NM(575), SITE(73171)), NM(1474), SITE(73172)), SITE(73173)); });
}
// function 28547
Value w7922(const Call& c) { (void)c;     Value q2_51655 = c[0]; 
return Value(!truthy(get(q2_51655, NM(840), SITE(74737))));
}
// function 31130
static Sleeper g7948(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value o_51715 = c.fn->held_()[0]; Value S37_51716 = c[0]; 
Value T4_51717 = ({ const Value t111615 = get(S37_51716, NM(854), SITE(74916)); ({ const Value t111616[] = {S37_51716, get(S37_51716, NM(0), SITE(74917))}; invoke(t111615, NM(940), SITE(74918), t111616, uint32_t(2)); }); });
if (!truthy(T4_51717)) {
co_return undefined;
}
Value n3_51718 = (truthy(get(o_51715, NM(97), SITE(74922))) ? ({ const Value t111617 = S37_51716; ({ const Value t111618[] = {get(o_51715, NM(97), SITE(74919))}; invoke(t111617, NM(901), SITE(74920), t111618, uint32_t(1)); }); }) : ({ const Value t111619 = S37_51716; ({ const Value t111620[] = {Value(1.0), Value(2.0), Value(2.0), Value(3.0), Value(4.0)}; invoke(t111619, NM(901), SITE(74921), t111620, uint32_t(5)); }); })); Value from3_51719 = ({ const Value t111623 = get(o_51715, NM(80), SITE(74923)); truthy(t111623) ? t111623 : ({ const Value t111621 = S37_51716; ({ const Value t111622[] = {TX(35), TX(32)}; invoke(t111621, NM(901), SITE(74924), t111622, uint32_t(2)); }); }); }); Value Q_51720 = ({ const Value t111624[] = {T4_51717}; call(G.seats_975, undefined, t111624, uint32_t(1)); }); Value l_51721 = ({ const Value t111625 = global(NM(136), SITE(74925)); ({ const Value t111626[] = {made(SHAPE(10), {n3_51718}), Value(function(w7949, "", 2, {S37_51716, o_51715, from3_51719}, 2))}; invoke(t111625, NM(80), SITE(74926), t111626, uint32_t(2)); }); });
if (truthy(({ const Value t111627 = S37_51716; ({ const Value t111628[] = {Value(0.7)}; invoke(t111627, NM(584), SITE(74927), t111628, uint32_t(1)); }); }))) {
{
(void)({ const double t111629 = 1.0; set(element(l_51721, 0.0), NM(127), Value(t111629), SITE(74928)); t111629; });
(void)({ const Value t111630 = TX(372); set(element(l_51721, 0.0), NM(128), t111630, SITE(74929)); t111630; });
}
}
(void)(co_await Each{({ const Value t111631 = S37_51716; ({ Arr* t111632 = array(1); spread(t111632, ({ const Value t111633 = l_51721; ({ const Value t111634[] = {Value(function(w7950, "", 2, {Q_51720}, 2))}; invoke(t111633, NM(41), SITE(74930), t111634, uint32_t(1)); }); })); const Value t111632r = invoke(t111631, NM(240), SITE(74931), t111632->a, uint32_t(t111632->n)); keep(t111632); t111632r; }); })});
Value food_51722 = listed({({ const Value t111635 = S37_51716; ({ const Value t111636[] = {(truthy(get(o_51715, NM(2715), SITE(74932))) ? TX(1288) : TX(316)), add(get(T4_51717, NM(0), SITE(74933)), Value(0.1)), Value((G.TZ_944 - 0.05)), made(SHAPE(199), {Value(0.77), ({ const Value t111637 = S37_51716; ({ const Value t111638[] = {TX(372), TX(820), TX(952)}; invoke(t111637, NM(901), SITE(74934), t111638, uint32_t(3)); }); })})}; invoke(t111635, NM(909), SITE(74935), t111636, uint32_t(4)); }); })});
(void)({ const double t111639 = 0.0; set(element(l_51721, 0.0), NM(127), Value(t111639), SITE(74936)); t111639; });
(void)({ const double t111640 = 0.0; set(element(l_51721, 0.0), NM(438), Value(t111640), SITE(74937)); t111640; });
(void)(co_await Each{({ const Value t111641 = element(l_51721, 0.0); ({ const Value t111642[] = {TX(173), Value(2.0)}; invoke(t111641, NM(904), SITE(74938), t111642, uint32_t(2)); }); })});
(void)({ const Value t111643 = l_51721; ({ const Value t111644[] = {Value(function(w7952, "", 1, {}, 2))}; invoke(t111643, NM(12), SITE(74939), t111644, uint32_t(1)); }); });
(void)({ const Value t111645 = food_51722; ({ const Value t111646[] = {({ const Value t111647 = S37_51716; ({ const Value t111648[] = {({ const Value t111649 = S37_51716; ({ const Value t111650[] = {TX(685), TX(823)}; invoke(t111649, NM(901), SITE(74940), t111650, uint32_t(2)); }); }), Value((num(get(T4_51717, NM(0), SITE(74941))) - 0.3)), Value((G.TZ_944 - 0.07)), made(SHAPE(241), {Value(0.77)})}; invoke(t111647, NM(909), SITE(74942), t111648, uint32_t(4)); }); })}; invoke(t111645, NM(5), SITE(74943), t111646, uint32_t(1)); }); });
Value eat_51723 = ({ const Value t111653 = ({ const Value t111652 = get(o_51715, NM(945), SITE(74944)); truthy(t111652) ? t111652 : ({ Value t111651 = G.FARE_976; element(t111651, get(get(S37_51716, NM(921), SITE(74945)), NM(63), SITE(74946))); }); }); truthy(t111653) ? t111653 : get(G.FARE_976, NM(516), SITE(74947)); });
{ double r_51731 = 0.0;
for (; ({ double t111658 = r_51731; less(Value(t111658), ({ const Value t111655 = S37_51716; ({ const Value t111656[] = {({ const Value t111657 = get(o_51715, NM(944), SITE(74948)); truthy(t111657) ? t111657 : listed({Value(4.0), Value(5.0), Value(7.0)}); })}; invoke(t111655, NM(901), SITE(74949), t111656, uint32_t(1)); }); }), 0); }); (r_51731 = (r_51731 + 1.0))) {
{
(void)(co_await Each{({ const Value t111659 = S37_51716; ({ Arr* t111660 = array(1); spread(t111660, ({ const Value t111661 = l_51721; ({ const Value t111662[] = {Value(function(w7953, "", 1, {S37_51716, eat_51723}, 2))}; invoke(t111661, NM(41), SITE(74950), t111662, uint32_t(1)); }); })); const Value t111660r = invoke(t111659, NM(240), SITE(74951), t111660->a, uint32_t(t111660->n)); keep(t111660); t111660r; }); })});
if (truthy(({ const bool t111665 = less(n3_51718, Value(1.0), 1); !t111665 ? Value(t111665) : ({ const Value t111663 = S37_51716; ({ const Value t111664[] = {Value(0.3)}; invoke(t111663, NM(584), SITE(74952), t111664, uint32_t(1)); }); }); }))) {
(void)({ const Value t111666 = S37_51716; ({ const Value t111667[] = {({ const Value t111668 = S37_51716; ({ const Value t111669[] = {TX(723), TX(1025)}; invoke(t111668, NM(901), SITE(74953), t111669, uint32_t(2)); }); }), Value((-23.0)), element(l_51721, 0.0)}; invoke(t111666, NM(884), SITE(74954), t111667, uint32_t(3)); }); });
}
if (truthy(({ const Value t111670 = S37_51716; ({ const Value t111671[] = {Value(0.08)}; invoke(t111670, NM(584), SITE(74955), t111671, uint32_t(1)); }); }))) {
(void)({ const Value t111672 = S37_51716; ({ const Value t111673[] = {TX(927), Value((-25.0)), element(l_51721, 0.0)}; invoke(t111672, NM(884), SITE(74956), t111673, uint32_t(3)); }); });
}
if (truthy(({ const Value t111676 = get(o_51715, NM(946), SITE(74957)); !truthy(t111676) ? t111676 : ({ const Value t111674 = S37_51716; ({ const Value t111675[] = {Value(0.45)}; invoke(t111674, NM(584), SITE(74958), t111675, uint32_t(1)); }); }); }))) {
(void)(co_await Each{({ const Value t111677 = o_51715; ({ const Value t111678[] = {S37_51716, l_51721, T4_51717}; invoke(t111677, NM(946), SITE(74959), t111678, uint32_t(3)); }); })});
}
}
} }
(void)({ const double t111679 = 0.0; set(element(l_51721, 0.0), NM(438), Value(t111679), SITE(74960)); t111679; });
(void)(co_await Each{({ const Value t111680 = element(l_51721, 0.0); ({ const Value t111681[] = {TX(173), Value(2.4)}; invoke(t111680, NM(904), SITE(74961), t111681, uint32_t(2)); }); })});
if (less(n3_51718, Value(1.0), 1)) {
(void)({ Value t111684 = element(l_51721, 0.0); ({ const Value t111683 = ({ const Value t111682 = TX(857); set(element(l_51721, 0.0), NM(95), t111682, SITE(74962)); t111682; }); set(t111684, NM(438), t111683, SITE(74963)); t111683; }); });
}
(void)({ const Value t111685 = food_51722; ({ const Value t111686[] = {Value(function(w7954, "", 1, {}, 2))}; invoke(t111685, NM(12), SITE(74964), t111686, uint32_t(1)); }); });
Value w_51724 = element(l_51721, (num(n3_51718) - 1.0));
(void)({ const double t111687 = 0.0; set(w_51724, NM(438), Value(t111687), SITE(74965)); t111687; });
(void)({ const Value t111688 = TX(51); set(w_51724, NM(95), t111688, SITE(74966)); t111688; });
if (truthy(({ const Value t111689 = S37_51716; ({ const Value t111690[] = {Value(0.65)}; invoke(t111689, NM(584), SITE(74967), t111690, uint32_t(1)); }); }))) {
{
(void)({ const Value t111691 = TX(684); set(w_51724, NM(10), t111691, SITE(74968)); t111691; });
(void)(co_await Each{({ const Value t111692 = w_51724; ({ const Value t111693[] = {Value(G.BIN_947), get(G.Z_987, NM(317), SITE(74969))}; invoke(t111692, NM(900), SITE(74970), t111693, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t111694 = w_51724; ({ const Value t111695[] = {TX(926), Value(1.2), made(SHAPE(98), {TX(684)})}; invoke(t111694, NM(904), SITE(74971), t111695, uint32_t(3)); }); })});
(void)({ const Value t111696 = S37_51716; ({ const Value t111697[] = {({ const Value t111698 = S37_51716; ({ const Value t111699[] = {TX(4234), TX(4234), TX(6466)}; invoke(t111698, NM(901), SITE(74972), t111699, uint32_t(3)); }); }), Value((-24.0)), w_51724}; invoke(t111696, NM(884), SITE(74973), t111697, uint32_t(3)); }); });
(void)({ const Value t111700 = ({ 0.0; undefined; }); set(w_51724, NM(10), t111700, SITE(74974)); t111700; });
}
}
(void)({ const Value t111701 = l_51721; ({ const Value t111702[] = {Value(function(w7955, "", 1, {}, 2))}; invoke(t111701, NM(12), SITE(74975), t111702, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t111703 = S37_51716; ({ Arr* t111704 = array(1); spread(t111704, ({ const Value t111705 = l_51721; ({ const Value t111706[] = {Value(function(w7956, "", 1, {from3_51719}, 2))}; invoke(t111705, NM(41), SITE(74976), t111706, uint32_t(1)); }); })); const Value t111704r = invoke(t111703, NM(240), SITE(74977), t111704->a, uint32_t(t111704->n)); keep(t111704); t111704r; }); })});
co_return undefined;
}
Value w7948(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7948(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32851
static Sleeper g7989(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_51840 = c[0]; 
Value a2_51841 = ({ const Value t112320 = S37_51840; ({ const Value t112321[] = {({ const Value t112322 = S37_51840; ({ const Value t112323[] = {TX(877), TX(663), TX(662)}; invoke(t112322, NM(901), SITE(75435), t112323, uint32_t(3)); }); }), ({ const Value t112324 = S37_51840; ({ const Value t112325[] = {TX(35), TX(32)}; invoke(t112324, NM(901), SITE(75436), t112325, uint32_t(2)); }); })}; invoke(t112320, NM(902), SITE(75437), t112321, uint32_t(2)); }); }); Value c2_51842 = ({ const Value t112326 = S37_51840; ({ const Value t112327[] = {TX(1212), ({ Value t112328 = get(a2_51841, NM(0), SITE(75438)); add(t112328, Value((num(get(a2_51841, NM(96), SITE(75439))) * 0.7))); }), Value((num(get(S37_51840, NM(88), SITE(75440))) - 0.05)), made(SHAPE(183), {({ const Value t112329 = S37_51840; ({ const Value t112330[] = {TX(6475), TX(848), TX(6372)}; invoke(t112329, NM(901), SITE(75441), t112330, uint32_t(3)); }); })})}; invoke(t112326, NM(909), SITE(75442), t112327, uint32_t(4)); }); });
(void)({ const Value t112331 = S37_51840; ({ const Value t112332[] = {({ const Value t112333 = Value(function(w7990, "", 0, {a2_51841, c2_51842}, 0)); call(t112333, undefined, nullptr, uint32_t(0)); })}; invoke(t112331, NM(291), SITE(75443), t112332, uint32_t(1)); }); });
(void)({ const Value t112334 = TX(910); set(a2_51841, NM(95), t112334, SITE(75444)); t112334; });
(void)({ const double t112335 = 1.0; set(a2_51841, NM(619), Value(t112335), SITE(75445)); t112335; });
(void)(co_await Each{({ const Value t112336 = a2_51841; ({ const Value t112337[] = {get(S37_51840, NM(0), SITE(75446)), get(S37_51840, NM(88), SITE(75447)), made(SHAPE(180), {Value(true), Value(1.0)})}; invoke(t112336, NM(900), SITE(75448), t112337, uint32_t(3)); }); })});
if (truthy(({ const Value t112338 = S37_51840; ({ const Value t112339[] = {Value(0.6)}; invoke(t112338, NM(584), SITE(75449), t112339, uint32_t(1)); }); }))) {
{
(void)({ const Value t112340 = S37_51840; ({ const Value t112341[] = {TX(1213), Value((-22.0)), c2_51842}; invoke(t112340, NM(884), SITE(75450), t112341, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t112342 = a2_51841; ({ const Value t112343[] = {TX(173), Value(3.0)}; invoke(t112342, NM(904), SITE(75451), t112343, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t112344 = a2_51841; ({ const Value t112345[] = {TX(1214), ({ const Value t112346 = S37_51840; ({ const Value t112347[] = {Value(8.0), Value(16.0)}; invoke(t112346, NM(97), SITE(75452), t112347, uint32_t(2)); }); }), made(SHAPE(98), {TX(6476)})}; invoke(t112344, NM(904), SITE(75453), t112345, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t112348 = a2_51841; ({ const Value t112349[] = {TX(173), Value(2.0)}; invoke(t112348, NM(904), SITE(75454), t112349, uint32_t(2)); }); })});
}
} else {
(void)(co_await Each{({ const Value t112350 = a2_51841; ({ const Value t112351[] = {TX(173), Value(3.0)}; invoke(t112350, NM(904), SITE(75455), t112351, uint32_t(2)); }); })});
}
(void)({ const Value t112352 = TX(910); set(a2_51841, NM(95), t112352, SITE(75456)); t112352; });
(void)(co_await Each{({ const Value t112353 = a2_51841; ({ const Value t112354[] = {Value((equal(get(a2_51841, NM(80), SITE(75457)), TX(35)) ? 1.0 : (-1.0))), made(SHAPE(180), {Value(true), Value(1.0)})}; invoke(t112353, NM(906), SITE(75458), t112354, uint32_t(2)); }); })});
co_return undefined;
}
Value w7989(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7989(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// stop 33136
Value w8011(const Call& c) { (void)c;      
return Value(false);
}
// function 33457
static Sleeper g8048(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_52002 = c[0]; 
Value s2_52003 = ({ const Value t113580 = S37_52002; ({ const Value t113581[] = {TX(35), TX(32)}; invoke(t113580, NM(901), SITE(76320), t113581, uint32_t(2)); }); }); Value a2_52004 = ({ const Value t113582 = S37_52002; ({ const Value t113583[] = {({ const Value t113584 = S37_52002; ({ const Value t113585[] = {TX(16), TX(663), TX(898)}; invoke(t113584, NM(901), SITE(76321), t113585, uint32_t(3)); }); }), s2_52003}; invoke(t113582, NM(902), SITE(76322), t113583, uint32_t(2)); }); });
(void)({ const Value t113586 = S37_52002; ({ const Value t113587[] = {TX(1211), Value((-20.0)), a2_52004}; invoke(t113586, NM(884), SITE(76323), t113587, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t113588 = a2_52004; ({ const Value t113589[] = {get(S37_52002, NM(0), SITE(76324)), get(S37_52002, NM(88), SITE(76325)), made(SHAPE(175), {Value(0.9)})}; invoke(t113588, NM(900), SITE(76326), t113589, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t113590 = a2_52004; ({ const Value t113591[] = {TX(932), Value(4.0)}; invoke(t113590, NM(904), SITE(76327), t113591, uint32_t(2)); }); })});
(void)({ const Value t113592 = S37_52002; ({ const Value t113593[] = {TX(1211), Value((-20.0)), a2_52004}; invoke(t113592, NM(884), SITE(76328), t113593, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t113594 = a2_52004; ({ const Value t113595[] = {Value((equal(s2_52003, TX(35)) ? 1.0 : (-1.0))), made(SHAPE(175), {Value(0.9)})}; invoke(t113594, NM(906), SITE(76329), t113595, uint32_t(2)); }); })});
co_return undefined;
}
Value w8048(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8048(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33498
Value w8054(const Call& c) { (void)c;   const Value S37_52010 = c.fn->held_()[0];  Value a2_52018 = c[0]; 
return ({ const Value t113691 = a2_52018; ({ const Value t113692[] = {({ const Value t113693 = S37_52010; ({ const Value t113694[] = {TX(51), TX(950), TX(753), TX(807)}; invoke(t113693, NM(901), SITE(76388), t113694, uint32_t(4)); }); }), Value(5.0)}; invoke(t113691, NM(904), SITE(76389), t113692, uint32_t(2)); }); });
}
// constructor 34525
Value w8090(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value life_52178 = c[0]; Value play_52179 = c[1]; Value spot6_52180 = c[2]; 
(void)({ const Value t114201 = life_52178; set(self, NM(854), t114201, SITE(76820)); t114201; });
(void)({ const Value t114202 = play_52179; set(self, NM(871), t114202, SITE(76821)); t114202; });
(void)({ const Value t114203 = spot6_52180; set(self, NM(807), t114203, SITE(76822)); t114203; });
(void)({ const Value t114208 = ({ const Value t114207 = ({ Value t114205; t114205 = ({ const Value t114206 = spot6_52180; if (t114206.none()) goto L114204; get(t114206, NM(0), SITE(76823)); }); L114204: t114205; }); !t114207.none() ? t114207 : Value(0.0); }); set(self, NM(0), t114208, SITE(76824)); t114208; });
(void)({ const Value t114213 = ({ const Value t114212 = ({ Value t114210; t114210 = ({ const Value t114211 = spot6_52180; if (t114211.none()) goto L114209; get(t114211, NM(88), SITE(76825)); }); L114209: t114210; }); !t114212.none() ? t114212 : get(G.Z2_1030, NM(93), SITE(76826)); }); set(self, NM(88), t114213, SITE(76827)); t114213; });
(void)({ const Value t114214 = Value(array()); set(self, NM(168), t114214, SITE(76828)); t114214; });
(void)({ const Value t114215 = Value(array()); set(self, NM(1474), t114215, SITE(76829)); t114215; });
(void)({ const double t114216 = 0.0; set(self, NM(104), Value(t114216), SITE(76830)); t114216; });
(void)({ const Value t114217 = Value(array()); set(self, NM(1376), t114217, SITE(76831)); t114217; });
return self;
}
// cap 35031
Value w8168(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value M7_52382 = get(self, NM(1992), SITE(77525));
return (!truthy(M7_52382) ? Value(1.0) : (truthy(get(M7_52382, NM(739), SITE(77527))) ? Value(1.0) : get(M7_52382, NM(943), SITE(77526))));
}
// one 35236
Value w8218(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_52566 = c[0]; 
Value P14_52567 = get(self, NM(911), SITE(77901));
return Value(function(w8219, "", 1, {P14_52567, a2_52566}, 2));
}
// blanket 35499
Value w8262(const Call& c) { Globals& G = *now_; (void)c;     Value K_52805 = c[0]; Value a2_52806 = c[1]; Value x_52807 = c[2]; Value y_52808 = c[3]; Value m3_52809 = c[4]; Value t_52810 = c[5]; 
Value P14_52811 = ({ const Value t115752[] = {K_52805, a2_52806, x_52807, y_52808, m3_52809}; call(G.pen2_1046, undefined, t115752, uint32_t(5)); });
(void)({ const Value t115753 = P14_52811; ({ const Value t115754[] = {Value(0.0), Value(0.01), ({ const Value t115755 = get(a2_52806, NM(160), SITE(78118)); truthy(t115755) ? t115755 : Value(1.1); }), Value(0.055), ({ const Value t115756[] = {({ const Value t115757 = get(a2_52806, NM(131), SITE(78119)); truthy(t115757) ? t115757 : TX(1204); })}; call(t_52810, undefined, t115756, uint32_t(1)); })}; invoke(t115753, NM(216), SITE(78120), t115754, uint32_t(5)); }); });
return undefined;
}
// smoke 35663
Value w8290(const Call& c) { Globals& G = *now_; (void)c;     Value K_53029 = c[0]; Value a2_53030 = c[1]; Value x_53031 = c[2]; Value y_53032 = c[3]; Value m3_53033 = c[4]; Value t_53034 = c[5]; 
Value P14_53035 = ({ const Value t116065[] = {K_53029, a2_53030, x_53031, y_53032, m3_53033}; call(G.pen2_1046, undefined, t116065, uint32_t(5)); });
(void)({ const Value t116066 = get(K_53029, NM(110), SITE(78267)); invoke(t116066, NM(54), SITE(78268), nullptr, uint32_t(0)); });
{ double i_53036 = 0.0;
for (; (i_53036 < 7.0); (i_53036 = (i_53036 + 1.0))) {
{
Value u_53037 = ({ Value t116068 = get(K_53029, NM(105), SITE(78269)); f47(t116068, 0.3, i_53036, Value(7.0), undefined); });
(void)({ Value t116072 = get(K_53029, NM(110), SITE(78271)); ({ const double t116071 = ({ Value t116070 = ({ const Value t116069 = get(a2_53030, NM(932), SITE(78270)); truthy(t116069) ? t116069 : Value(0.35); }); (num(t116070) * (1.0 - num(u_53037))); }); set(t116072, NM(163), Value(t116071), SITE(78272)); t116071; }); });
(void)({ const Value t116073 = P14_53035; ({ const Value t116074[] = {Value(({ double t116076 = (0.25 * std::sin(({ double t116075 = (num(u_53037) * 5.0); (t116075 + (i_53036 * 2.0)); }))); (t116076 + (num(u_53037) * 0.5)); })), ({ Value t116078 = ({ const Value t116077 = get(a2_53030, NM(167), SITE(78273)); truthy(t116077) ? t116077 : Value(0.9); }); add(t116078, Value((num(u_53037) * 2.0))); }), Value((0.12 + (0.35 * num(u_53037)))), ({ const Value t116079[] = {({ const Value t116080 = get(a2_53030, NM(131), SITE(78274)); truthy(t116080) ? t116080 : TX(349); })}; call(t_53034, undefined, t116079, uint32_t(1)); }), Value(false)}; invoke(t116073, NM(215), SITE(78275), t116074, uint32_t(5)); }); });
}
} }
(void)({ const Value t116081 = get(K_53029, NM(110), SITE(78276)); invoke(t116081, NM(61), SITE(78277), nullptr, uint32_t(0)); });
return undefined;
}
// function 35870
Value w8315(const Call& c) { (void)c;   const Value K_53196 = c.fn->held_()[0];  Value g_53197 = c[0]; 
return made(SHAPE(1434), {get(g_53197, NM(88), SITE(78572)), g_53197, Value(function(w8316, "draw", 0, {K_53196, g_53197}, 2))});
}
// arc 37288
Value w8371(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_53484 = c[0]; Value y_53485 = c[1]; Value r_53486 = c[2]; Value s2_53487 = c[3]; Value e_53488 = c[4]; Value back4_53489 = c[5]; 
double d_53490 = (num(e_53488) - num(s2_53487));
if (truthy(back4_53489)) {
{
while ((d_53490 > 0.0)) {
(void)(d_53490 = (d_53490 - (2.0 * M_PI)));
}
}
} else {
while ((d_53490 < 0.0)) {
(void)(d_53490 = (d_53490 + (2.0 * M_PI)));
}
}
double n3_53491 = Jmax(6.0, std::ceil(((std::fabs(d_53490) * num(r_53486)) / 2.0)));
{ double k_53492 = 0.0;
for (; (k_53492 <= n3_53491); (k_53492 = (k_53492 + 1.0))) {
{
Value p_53493 = listed({add(x_53484, Value((num(r_53486) * std::cos(num(add(s2_53487, Value((({ double t117265 = d_53490; (t117265 * k_53492); }) / n3_53491)))))))), add(y_53485, Value((num(r_53486) * std::sin(num(add(s2_53487, Value((({ double t117266 = d_53490; (t117266 * k_53492); }) / n3_53491))))))))});
if (!truthy(get(self, NM(529), SITE(79261)))) {
(void)({ const Value t117267 = self; ({ Arr* t117268 = array(1); spread(t117268, p_53493); const Value t117268r = invoke(t117267, NM(148), SITE(79262), t117268->a, uint32_t(t117268->n)); keep(t117268); t117268r; }); });
} else {
(void)({ const Value t117269 = get(self, NM(529), SITE(79263)); ({ const Value t117270[] = {p_53493}; invoke(t117269, NM(5), SITE(79264), t117270, uint32_t(1)); }); });
}
}
} }
return undefined;
}
// function 38622
Value w8398(const Call& c) { (void)c;   const Value g_53638 = c.fn->held_()[0];  const Value t117512 = listOf(c[0]); Value c2_53639 = element(t117512, 0.0); Value p_53640 = element(t117512, 1.0); 
return ({ const Value t117513 = g_53638; ({ const Value t117514[] = {p_53640, c2_53639}; invoke(t117513, NM(234), SITE(79375), t117514, uint32_t(2)); }); });
}
// cells 43804
Value w8649(const Call& c) { Globals& G = *now_; (void)c;     Value P14_54356 = c[0]; Value seed2_54357 = c[1]; 
Value g_54358 = ({ const Value t118949[] = {Value(((num(P14_54356) * num(P14_54356)) * 2.0))}; construct(global(NM(490), SITE(80031)), t118949, uint32_t(1)); });
{ double i_54359 = 0.0;
for (; ({ double t118951 = i_54359; (t118951 < ((num(P14_54356) * num(P14_54356)) * 2.0)); }); (i_54359 = (i_54359 + 1.0))) {
(void)({ double t118954 = i_54359; ({ const Value t118953 = ({ const Value t118952[] = {seed2_54357, P14_54356, Value(i_54359)}; call(G.hash_29, undefined, t118952, uint32_t(3)); }); put(g_54358, Value(t118954), t118953); t118953; }); });
} }
return Value(function(w8650, "", 2, {P14_54356, g_54358}, 2));
}
// show 45239
Value w8739(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Heaven_54980 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_55067 = c[0]; Value d_55068 = c[1]; 
if (truthy(get(d_55068, NM(1131), SITE(80530)))) {
{
if (!truthy(get(q2_55067, NM(1255), SITE(80531)))) {
{
Value e_55069 = ({ Value t120092 = get(q2_55067, NM(594), SITE(80532)); Value t120093 = get(q2_55067, NM(1135), SITE(80533)); Value t120094 = get(q2_55067, NM(655), SITE(80534)); f1665(t120092, t120093, t120094, get(q2_55067, NM(201), SITE(80535))); });
(void)({ const Value t120095 = get(e_55069, NM(655), SITE(80536)); set(q2_55067, NM(655), t120095, SITE(80537)); t120095; });
(void)({ const Value t120096 = get(e_55069, NM(201), SITE(80538)); set(q2_55067, NM(201), t120096, SITE(80539)); t120096; });
}
}
(void)({ const Value t120097 = get(q2_55067, NM(201), SITE(80540)); ({ const Value t120098[] = {get(d_55068, NM(1131), SITE(80541)), Value(0.0), Value(0.0)}; invoke(t120097, NM(608), SITE(80542), t120098, uint32_t(3)); }); });
}
}
if (truthy(get(q2_55067, NM(1255), SITE(80543)))) {
{
(void)({ const bool t120099 = false; set(q2_55067, NM(1255), Value(t120099), SITE(80544)); t120099; });
(void)({ const Value t120103 = (truthy(({ const Value t120102 = get(_Heaven_54980->v, NM(930), SITE(80546)); truthy(t120102) ? t120102 : Value(({ Value t120101 = get(self, NM(97), SITE(80547)); less(t120101, add(({ const Value t120100 = get(self, NM(2413), SITE(80548)); truthy(t120100) ? t120100 : Value(0.0); }), Value(6.0)), 0); })); })) ? Value((-9.0)) : get(self, NM(105), SITE(80545))); set(q2_55067, NM(1186), t120103, SITE(80549)); t120103; });
}
}
(void)({ const Value t120104 = get(d_55068, NM(97), SITE(80550)); set(q2_55067, NM(97), t120104, SITE(80551)); t120104; });
(void)({ const Value t120105 = get(self, NM(97), SITE(80552)); set(q2_55067, NM(6), t120105, SITE(80553)); t120105; });
(void)({ const Value t120106 = get(self, NM(105), SITE(80554)); set(q2_55067, NM(2760), t120106, SITE(80555)); t120106; });
if (less(get(d_55068, NM(834), SITE(80556)), Value(1.0), 3)) {
{
(void)({ const Value t120107 = get(q2_55067, NM(76), SITE(80557)); set(q2_55067, NM(75), t120107, SITE(80558)); t120107; });
(void)({ const Value t120108 = null; set(q2_55067, NM(76), t120108, SITE(80559)); t120108; });
({ const Value t120109 = q2_55067; const Value t120111 = get(t120109, NM(2454), SITE(80560)); const double t120112 = (num(t120111) + 1.0); set(t120109, NM(2454), Value(t120112), SITE(80561)); t120112; });
(void)({ const Value t120113 = self; const Value t120115 = get(t120113, NM(1427), SITE(80562)); const double t120116 = (num(t120115) - ({ Value t120117 = get(q2_55067, NM(594), SITE(80563)); (num(t120117) * num(get(q2_55067, NM(1135), SITE(80564)))); })); set(t120113, NM(1427), Value(t120116), SITE(80565)); t120116; });
}
}
return undefined;
}
// state 46194
Value w8788(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_55317 = c[0]; 
return made(SHAPE(1502), {({ const Value t121031[] = {Value(({ Value t121033 = get(o_55317, NM(1163), SITE(81406)); Jmax(num(t121033), (0.95 * num(({ const Value t121032[] = {get(o_55317, NM(1329), SITE(81407)), Value(0.4), Value(1.0)}; call(G.ease_28, undefined, t121032, uint32_t(3)); })))); }))}; call(G.clamp_25, undefined, t121031, uint32_t(1)); }), Value(({ Value t121034 = get(o_55317, NM(83), SITE(81408)); (num(t121034) * (1.0 - num(get(o_55317, NM(870), SITE(81409))))); })), Value(({ Value t121035 = get(o_55317, NM(83), SITE(81410)); (num(t121035) * num(get(o_55317, NM(870), SITE(81411)))); })), Value(less(get(o_55317, NM(84), SITE(81412)), Value(3.0), 0))});
}
// paper 46379
Value w8802(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_55404 = c[0]; Value e_55405 = c[1]; Value c2_55406 = c[2]; Value P14_55407 = c[3]; Value t_55408 = c[4]; 
(void)({ const Value t121335 = ({ const Value t121334[] = {listed({Value(216.0), Value(214.0), Value(204.0)})}; call(P14_55407, undefined, t121334, uint32_t(1)); }); set(c2_55406, NM(49), t121335, SITE(81663)); t121335; });
{ double i_55409 = 0.0;
for (; (i_55409 < 3.0); (i_55409 = (i_55409 + 1.0))) {
{
double a2_55410 = ({ double t121337 = (num(t_55408) * (5.0 + i_55409)); (t121337 + (i_55409 * 2.0)); }); double x_55411 = (((-i_55409) * 1.1) + (0.4 * std::sin((a2_55410 * 0.5)))); double y_55412 = (0.5 * std::sin(((a2_55410 * 0.7) + i_55409)));
(void)({ const Value t121338 = c2_55406; invoke(t121338, NM(141), SITE(81664), nullptr, uint32_t(0)); });
(void)({ const Value t121339 = c2_55406; ({ const Value t121340[] = {Value((x_55411 - (0.24 * std::cos(a2_55410)))), Value((y_55412 - 0.15))}; invoke(t121339, NM(148), SITE(81665), t121340, uint32_t(2)); }); });
(void)({ const Value t121341 = c2_55406; ({ const Value t121342[] = {Value((x_55411 + (0.24 * std::cos(a2_55410)))), Value(((y_55412 - 0.15) + (0.2 * std::sin(a2_55410))))}; invoke(t121341, NM(147), SITE(81666), t121342, uint32_t(2)); }); });
(void)({ const Value t121343 = c2_55406; ({ const Value t121344[] = {Value((x_55411 + (0.2 * std::cos(a2_55410)))), Value((y_55412 + 0.2))}; invoke(t121343, NM(147), SITE(81667), t121344, uint32_t(2)); }); });
(void)({ const Value t121345 = c2_55406; ({ const Value t121346[] = {Value((x_55411 - (0.24 * std::cos(a2_55410)))), Value(((y_55412 + 0.16) - (0.2 * std::sin(a2_55410))))}; invoke(t121345, NM(147), SITE(81668), t121346, uint32_t(2)); }); });
(void)({ const Value t121347 = c2_55406; invoke(t121347, NM(146), SITE(81669), nullptr, uint32_t(0)); });
(void)({ const Value t121348 = c2_55406; invoke(t121348, NM(143), SITE(81670), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 48296
Value w8962(const Call& c) { (void)c;   const Value s2_56753 = c.fn->held_()[0];  Value p2_56762 = c[0]; 
(void)({ const Value t124231 = p2_56762; ({ const Value t124232[] = {TX(6711), ({ const Value t124233 = get(s2_56753, NM(515), SITE(83998)); truthy(t124233) ? t124233 : TX(6586); })}; invoke(t124231, NM(768), SITE(83999), t124232, uint32_t(2)); }); });
(void)({ const Value t124234 = p2_56762; ({ const Value t124235[] = {listed({listed({Value((-0.02)), Value((-0.045))}), listed({Value((-0.02)), Value(0.045)})}), TX(1632), Value(0.01)}; invoke(t124234, NM(168), SITE(84000), t124235, uint32_t(3)); }); });
return undefined;
}
// function 49112
Value w9068(const Call& c) { (void)c;   const double L3_57077 = num(c.fn->held_()[0]); const Value R3_57075 = c.fn->held_()[1]; const bool late_57078 = truthy(c.fn->held_()[2]);  Value p2_57083 = c[0]; 
{ double a2_57084 = (-0.3);
for (; (a2_57084 < (L3_57077 + 0.4)); (void)(a2_57084 = (a2_57084 + 0.55))) {
(void)({ const Value t125185 = p2_57083; ({ const Value t125186[] = {Value(a2_57084), Value((0.12 + (num(call(R3_57075, undefined, nullptr, uint32_t(0))) * 0.18))), Value(0.42), f9067(TX(6910), TX(6911), late_57078), Value(0.0)}; invoke(t125185, NM(94), SITE(84523), t125186, uint32_t(5)); }); });
} }
(void)({ const Value t125187 = p2_57083; ({ const Value t125188[] = {Value(0.0), Value(0.0), Value(L3_57077), Value(0.2), f9067(TX(6912), TX(6913), late_57078), Value(0.0)}; invoke(t125187, NM(108), SITE(84524), t125188, uint32_t(6)); }); });
for (Walk t125189(listed({listed({Value(0.5), TX(6914), TX(6915)}), listed({Value(1.35), TX(1721), TX(26)}), listed({Value(2.2), TX(4457), TX(6916)})})); t125189.next();) { const Value t125190 = listOf(t125189.now()); Value a2_57085 = element(t125190, 0.0); Value c2_57086 = element(t125190, 1.0); Value t_57087 = element(t125190, 2.0);
(void)({ const Value t125191 = p2_57083; ({ const Value t125192[] = {a2_57085, Value(0.18), Value(function(w9069, "", 1, {c2_57086, t_57087, Value(late_57078)}, 2))}; invoke(t125191, NM(410), SITE(84525), t125192, uint32_t(3)); }); });
}
(void)({ const Value t125193 = p2_57083; ({ const Value t125194[] = {Value((L3_57077 * 0.56)), Value(0.2), Value(function(w9070, "", 1, {Value(late_57078)}, 2))}; invoke(t125193, NM(410), SITE(84526), t125194, uint32_t(3)); }); });
(void)({ const Value t125195 = p2_57083; ({ const Value t125196[] = {Value((L3_57077 - 0.75)), Value(0.2), Value(function(w9071, "", 1, {}, 2))}; invoke(t125195, NM(410), SITE(84527), t125196, uint32_t(3)); }); });
{ double a2_57091 = 0.0;
for (; (a2_57091 < L3_57077); (void)(a2_57091 = (a2_57091 + 0.28))) {
{
Value c2_57092 = ({ Value t125198 = listed({TX(6914), TX(4524), TX(4457)}); element(t125198, Jmod(Jround((a2_57091 / 0.28)), 3.0)); });
(void)({ const Value t125199 = p2_57083; ({ const Value t125200[] = {listed({listed({Value(a2_57091), Value((1.52 + (0.05 * std::sin((a2_57091 * 2.0)))))}), listed({Value((a2_57091 + 0.16)), Value((1.52 + (0.05 * std::sin((a2_57091 * 2.0)))))}), listed({Value((a2_57091 + 0.08)), Value((1.38 + (0.05 * std::sin((a2_57091 * 2.0)))))})}), f9067(c2_57092, TX(6917), late_57078), Value(0.0)}; invoke(t125199, NM(584), SITE(84528), t125200, uint32_t(3)); }); });
}
} }
return undefined;
}
// between 51574
Value w9196(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_57700 = c[0]; Value f3_57701 = c[1]; Value u_57702 = c[2]; 
double i_57703 = std::floor(num(u_57702)); Value r_57704 = element(get(self, NM(586), SITE(85358)), n3_57700); Value a2_57705 = ({ Value t126448 = get(r_57704, NM(167), SITE(85359)); element(t126448, ({ const Value t126446 = self; ({ const Value t126447[] = {n3_57700, f3_57701, Value(i_57703)}; invoke(t126446, NM(1364), SITE(85360), t126447, uint32_t(3)); }); })); }); Value b_57706 = ({ Value t126451 = get(r_57704, NM(167), SITE(85361)); element(t126451, ({ const Value t126449 = self; ({ const Value t126450[] = {n3_57700, f3_57701, Value((i_57703 + 1.0))}; invoke(t126449, NM(1364), SITE(85362), t126450, uint32_t(3)); }); })); });
return add(a2_57705, Value(({ double t126452 = (num(b_57706) - num(a2_57705)); (t126452 * (num(u_57702) - i_57703)); })));
}
// alike 51810
Value w9226(const Call& c) { Globals& G = *now_; (void)c;     Value l_57890 = c[0]; 
for (Walk t126721(({ const Value t126722 = l_57890; truthy(t126722) ? t126722 : Value(array()); })); t126721.next();) { Value s2_57891 = t126721.now();
for (Walk t126723(listed({s2_57891, get(s2_57891, NM(528), SITE(85520)), get(s2_57891, NM(312), SITE(85521))})); t126723.next();) { Value q2_57892 = t126723.now();
{
for (Walk t126724(({ const Value t126728 = ({ Value t126726; t126726 = ({ const Value t126727 = q2_57892; if (t126727.none()) goto L126725; get(t126727, NM(194), SITE(85522)); }); L126725: t126726; }); truthy(t126728) ? t126728 : Value(array()); })); t126724.next();) { Value p_57893 = t126724.now();
if (less(({ const Value t126729[] = {p_57893}; call(G.turning_1569, undefined, t126729, uint32_t(1)); }), Value(0.0), 1)) {
(void)({ const Value t126730 = p_57893; invoke(t126730, NM(187), SITE(85523), nullptr, uint32_t(0)); });
}
}
if (truthy(({ Value t126732; t126732 = ({ const Value t126733 = q2_57892; if (t126733.none()) goto L126731; get(t126733, NM(194), SITE(85524)); }); L126731: t126732; }))) {
{
Value all6_57894 = ({ const Value t126734[] = {({ Arr* t126735 = array(3); spread(t126735, get(q2_57892, NM(194), SITE(85525))); spread(t126735, ({ const Value t126736 = get(q2_57892, NM(596), SITE(85526)); truthy(t126736) ? t126736 : Value(array()); })); spread(t126735, (truthy(get(q2_57892, NM(195), SITE(85528))) ? listed({get(q2_57892, NM(195), SITE(85527))}) : Value(array()))); Value{t126735}; })}; construct(global(NM(433), SITE(85529)), t126734, uint32_t(1)); });
double lo_57895 = 9.0; double hi_57896 = (-9.0);
for (Walk t126737(all6_57894); t126737.next();) { Value p_57897 = t126737.now();
for (Walk t126738(p_57897); t126738.next();) { const Value t126739 = listOf(t126738.now()); Value y_57898 = element(t126739, 1.0);
{
(void)(lo_57895 = Jmin(lo_57895, num(y_57898)));
(void)(hi_57896 = Jmax(hi_57896, num(y_57898)));
}
}
}
if ((lo_57895 > 0.08)) {
for (Walk t126740(({ const Value t126741[] = {({ const Value t126743 = ({ Arr* t126742 = array(1); spread(t126742, all6_57894); Value{t126742}; }); invoke(t126743, NM(618), SITE(85530), nullptr, uint32_t(0)); })}; construct(global(NM(433), SITE(85531)), t126741, uint32_t(1)); })); t126740.next();) { Value o_57899 = t126740.now();
(void)({ const double t126748 = ({ double t126747 = ({ double t126746 = ({ Value t126744 = element(o_57899, 1.0); (num(t126744) - lo_57895); }); (t126746 / ({ double t126745 = hi_57896; (t126745 - lo_57895); })); }); (t126747 * hi_57896); }); put(o_57899, Value(1.0), Value(t126748)); t126748; });
}
}
}
}
}
}
}
return l_57890;
}
// has 57457
Value w9397(const Call& c) { (void)c;     Value R3_58925 = c[0]; 
return get(R3_58925, NM(2561), SITE(87126));
}
// snowy2 57670
Value w9416(const Call& c) { Globals& G = *now_; (void)c;     Value e_58994 = c[0]; 
return ({ const bool t129536 = less(get(e_58994, NM(307), SITE(87222)), Value(0.5), 1); !t129536 ? Value(t129536) : ({ const Value t129535[] = {e_58994}; call(G.day2_1680, undefined, t129535, uint32_t(1)); }); });
}
// warm5 57939
Value w9442(const Call& c) { (void)c;     Value K_59036 = c[0]; 
return Value(less(get(get(K_59036, NM(102), SITE(87275)), NM(84), SITE(87276)), Value(11.0), 1));
}
// species 58637
Value w9511(const Call& c) { (void)c;     Value r_59365 = c[0]; Value d_59366 = c[1]; Value H6_59367 = c[2]; 
return (less(r_59365, Value(0.55), 0) ? listed({TX(1757), Value(9.0), Value(18.0)}) : (less(r_59365, Value(0.74), 0) ? listed({TX(92), Value(7.0), Value(15.0)}) : (less(r_59365, Value(0.88), 0) ? listed({TX(7078), Value(0.9), Value(2.0)}) : listed({TX(97), Value(0.8), Value(2.6)}))));
}
// function 58803
Value w9520(const Call& c) { (void)c;      
return Value(0.0);
}
// function 60643
Value w9697(const Call& c) { Globals& G = *now_; (void)c;   const Value rough_60364 = c.fn->held_()[0]; const Value r_60363 = c.fn->held_()[1];  Value X_60365 = c[0]; Value z_60366 = c[1]; Value base9_60367 = c[2]; Value k_60368 = c[3]; Value sd_60369 = c[4]; 
if (less(z_60366, Value(60.0), 0)) {
return base9_60367;
}
Value q2_60370 = ({ const Value t133107[] = {sd_60369, k_60368, Value((num(X_60365) / ((num(z_60366) * 0.3) + 200.0)))}; call(G.noise_30, undefined, t133107, uint32_t(3)); });
return (less(z_60366, Value(3000.0), 0) ? add(base9_60367, Value(({ double t133109 = (num(rough_60364) * num(q2_60370)); (t133109 * num(({ const Value t133108[] = {z_60366, Value(60.0), Value(400.0)}; call(G.ease_28, undefined, t133108, uint32_t(3)); }))); }))) : (less(z_60366, Value(5000.0), 0) ? ({ Value t133112 = add(base9_60367, Value((num(rough_60364) * num(q2_60370)))); add(t133112, Value((14.0 * num(({ const Value t133110[] = {({ const Value t133111[] = {sd_60369, add(k_60368, Value(185.0)), Value((num(X_60365) / 3400.0))}; call(G.noise_30, undefined, t133111, uint32_t(3)); }), Value(0.0), Value(0.4)}; call(G.ease_28, undefined, t133110, uint32_t(3)); }))))); }) : ({ const Value t133113[] = {X_60365, z_60366, base9_60367, k_60368, sd_60369}; call(r_60363, undefined, t133113, uint32_t(5)); })));
}
// edge3 62004
Value w9791(const Call& c) { Globals& G = *now_; (void)c;     Value sd_60669 = c[0]; Value X_60670 = c[1]; 
Value q2_60671 = ({ Value t133522 = ({ const Value t133520[] = {sd_60669, Value(1961.0), Value((num(X_60670) / 760.0))}; call(G.noise_30, undefined, t133520, uint32_t(3)); }); add(t133522, Value((0.35 * num(({ const Value t133521[] = {sd_60669, Value(1962.0), Value((num(X_60670) / 190.0))}; call(G.noise_30, undefined, t133521, uint32_t(3)); }))))); });
return Value((less(q2_60671, Value((-0.34)), 1) ? 56.0 : ({ double t133525 = (56.0 + (290.0 * num(({ const Value t133523[] = {Value(((-0.34) - num(q2_60671))), Value(0.0), Value(0.5)}; call(G.ease_28, undefined, t133523, uint32_t(3)); })))); (t133525 + (14.0 * num(({ const Value t133524[] = {sd_60669, Value(1963.0), Value((num(X_60670) / 60.0))}; call(G.noise_30, undefined, t133524, uint32_t(3)); })))); })));
}
// speedboats 63189
Value w9889(const Call& c) { Globals& G = *now_; (void)c;     Value K_61242 = c[0]; Value i_61243 = c[1]; Value T4_61244 = c[2]; 
Value o_61245 = ({ const Value t134945[] = {K_61242, i_61243, T4_61244, Value(11.0), Value(760.0)}; call(G.afloat2_1611, undefined, t134945, uint32_t(5)); });
if (!truthy(o_61245)) {
return undefined;
}
Value P14_61246 = ({ const Value t134946[] = {K_61242, get(o_61245, NM(811), SITE(90531)), made(SHAPE(1532), {get(o_61245, NM(96), SITE(90532)), Value(Jmax(1.0, (2.0 / num(get(o_61245, NM(200), SITE(90533))))))})}; call(G.kit3_1880, undefined, t134946, uint32_t(3)); });
(void)({ const Value t134947 = P14_61246; ({ const Value t134948[] = {listed({listed({Value((-3.4)), Value(0.0)}), listed({Value((-3.5)), Value(1.0)}), listed({Value(0.6), Value(1.15)}), listed({Value(3.8), Value(1.2)}), listed({Value(2.4), Value(0.05)})}), ({ Value t134949 = listed({listed({Value(206.0), Value(60.0), Value(50.0)}), listed({Value(44.0), Value(92.0), Value(150.0)}), listed({Value(236.0), Value(190.0), Value(60.0)})}); element(t134949, Jmod(num(get(i_61243, NM(86), SITE(90534))), 3.0)); })}; invoke(t134947, NM(211), SITE(90535), t134948, uint32_t(2)); }); });
(void)({ const Value t134950 = P14_61246; ({ const Value t134951[] = {listed({listed({Value((-0.6)), Value(1.1)}), listed({Value(0.0), Value(1.8)}), listed({Value(0.2), Value(1.8)}), listed({Value(0.5), Value(1.1)})}), listed({Value(120.0), Value(150.0), Value(164.0)})}; invoke(t134950, NM(211), SITE(90536), t134951, uint32_t(2)); }); });
if (truthy(({ const Value t134952[] = {K_61242}; call(G.day6_1881, undefined, t134952, uint32_t(1)); }))) {
{
(void)({ const Value t134953 = P14_61246; ({ const Value t134954[] = {listed({listed({Value((-1.7)), Value(1.0)}), listed({Value((-1.62)), Value(1.62)}), listed({Value((-1.18)), Value(1.62)}), listed({Value((-1.1)), Value(1.0)})}), listed({Value(196.0), Value(92.0), Value(66.0)})}; invoke(t134953, NM(211), SITE(90537), t134954, uint32_t(2)); }); });
(void)({ const Value t134955 = P14_61246; ({ const Value t134956[] = {listed({listed({listed({Value((-1.3)), Value(1.5)}), listed({Value((-0.5)), Value(1.4)})})}), listed({Value(206.0), Value(164.0), Value(130.0)}), Value(Jmax(1.0, (0.1 * num(get(P14_61246, NM(200), SITE(90538))))))}; invoke(t134955, NM(213), SITE(90539), t134956, uint32_t(3)); }); });
(void)({ const Value t134957 = P14_61246; ({ const Value t134958[] = {Value((-1.38)), Value(1.84), Value(0.15), listed({Value(206.0), Value(164.0), Value(130.0)})}; invoke(t134957, NM(215), SITE(90540), t134958, uint32_t(4)); }); });
(void)({ const Value t134959 = P14_61246; ({ const Value t134960[] = {listed({listed({Value((-1.54)), Value(1.88)}), listed({Value((-1.5)), Value(2.02)}), listed({Value((-1.26)), Value(2.02)}), listed({Value((-1.14)), Value(1.88)})}), listed({Value(226.0), Value(226.0), Value(220.0)}), Value(false)}; invoke(t134959, NM(211), SITE(90541), t134960, uint32_t(3)); }); });
(void)({ const Value t134961 = P14_61246; ({ const Value t134962[] = {listed({listed({listed({Value((-3.2)), Value(1.0)}), listed({Value((-15.0)), Value(0.9)})})}), listed({Value(230.0), Value(230.0), Value(224.0)}), Value(0.7)}; invoke(t134961, NM(213), SITE(90542), t134962, uint32_t(3)); }); });
(void)({ const Value t134963 = P14_61246; ({ const Value t134964[] = {listed({listed({listed({Value((-15.0)), Value(0.9)}), listed({Value((-15.8)), Value(1.3)}), listed({Value((-15.5)), Value(0.1)})})}), listed({Value(60.0), Value(90.0), Value(120.0)}), Value(Jmax(1.4, (0.3 * num(get(P14_61246, NM(200), SITE(90543))))))}; invoke(t134963, NM(213), SITE(90544), t134964, uint32_t(3)); }); });
(void)({ const Value t134965 = P14_61246; ({ const Value t134966[] = {Value((-15.8)), Value(1.6), Value(0.2), listed({Value(206.0), Value(164.0), Value(130.0)}), Value(false)}; invoke(t134965, NM(215), SITE(90545), t134966, uint32_t(5)); }); });
}
}
(void)({ const Value t134967 = P14_61246; ({ const Value t134968[] = {listed({listed({listed({Value((-3.4)), Value(0.2)}), listed({Value((-26.0)), Value((-0.3))})}), listed({listed({Value((-3.2)), Value((-0.1))}), listed({Value((-24.0)), Value((-1.0))})})}), ({ const Value t134969 = K_61242; ({ const Value t134970[] = {({ const Value t134971 = K_61242; ({ const Value t134972[] = {get(get(K_61242, NM(154), SITE(90546)), NM(63), SITE(90547)), G.WHITE2_275, Value((0.3 + (0.5 * num(get(get(K_61242, NM(154), SITE(90548)), NM(231), SITE(90549))))))}; invoke(t134971, NM(199), SITE(90550), t134972, uint32_t(3)); }); }), Value(0.6)}; invoke(t134969, NM(198), SITE(90551), t134970, uint32_t(2)); }); }), Value(1.6)}; invoke(t134967, NM(213), SITE(90552), t134968, uint32_t(3)); }); });
(void)({ const double t134973 = 1.0; set(get(K_61242, NM(110), SITE(90553)), NM(163), Value(t134973), SITE(90554)); t134973; });
return undefined;
}
// W8 63589
double f9923(double u_61482) { 
return (110.0 + (420.0 * Jpow(u_61482, 0.7)));
}
// saltphoto 64050
Value w9985(const Call& c) { Globals& G = *now_; (void)c;     Value K_61823 = c[0]; Value q2_61824 = c[1]; Value T4_61825 = c[2]; 
(void)({ const Value t136510[] = {K_61823, q2_61824, Value((-2.6)), made(SHAPE(204), {TX(615), Value(1.0)})}; call(G.one4_1906, undefined, t136510, uint32_t(4)); });
(void)({ const Value t136511[] = {K_61823, q2_61824, Value(1.0), made(SHAPE(1249), {TX(950), Value((-1.0)), Value(2.0), TX(6364)}), Value(1.0)}; call(G.one4_1906, undefined, t136511, uint32_t(5)); });
(void)({ const Value t136512[] = {K_61823, q2_61824, Value(2.6), made(SHAPE(3), {((std::sin(num(({ double t136513 = (num(get(K_61823, NM(105), SITE(91506))) * 0.4); add(Value(t136513), get(q2_61824, NM(92), SITE(91507))); }))) > 0.4) ? TX(950) : TX(51)), Value((-1.0))}), Value(2.0)}; call(G.one4_1906, undefined, t136512, uint32_t(5)); });
(void)({ const Value t136514[] = {K_61823, q2_61824, Value(9.0), TX(2041), Value(4.8), ({ Value t136515 = G.PAINT2_1910; element(t136515, Jmod(std::fabs(num(get(q2_61824, NM(92), SITE(91508)))), 7.0)); }), Value((-1.0))}; call(G.lying2_1911, undefined, t136514, uint32_t(7)); });
return undefined;
}
// oldtower 65620
Value w10150(const Call& c) { Globals& G = *now_; (void)c;     Value K_62796 = c[0]; Value i_62797 = c[1]; Value T4_62798 = c[2]; 
Value P14_62799 = ({ const Value t139042[] = {K_62796, T4_62798}; call(G.kit4_1922, undefined, t139042, uint32_t(2)); }); double H6_62800 = 92.0; Value d_62801 = get(get(K_62796, NM(154), SITE(93064)), NM(189), SITE(93065)); Value C5_62802 = ({ Value t139044 = G.NEON2_1728; element(t139044, ({ Value t139043 = G.COLS2_1761; element(t139043, Jmod(num(get(i_62797, NM(86), SITE(93066))), 6.0)); })); });
(void)({ const Value t139045 = P14_62799; ({ const Value t139046[] = {Value((-15.0)), Value((-20.0)), Value(30.0), Value((H6_62800 + 20.0)), listed({Value(226.0), Value(216.0), Value(196.0)})}; invoke(t139045, NM(212), SITE(93067), t139046, uint32_t(5)); }); });
(void)({ const Value t139047 = P14_62799; ({ const Value t139048[] = {Value((-13.0)), Value(9.0), Value(7.0), Value(22.0), Value(3.9), Value(3.7), Value(2.3), Value(1.9), get(i_62797, NM(86), SITE(93068))}; invoke(t139047, NM(222), SITE(93069), t139048, uint32_t(9)); }); });
(void)({ const Value t139049 = P14_62799; ({ const Value t139050[] = {Value((-16.0)), Value((H6_62800 - 1.0)), Value(32.0), Value(9.0), listed({Value(96.0), Value(58.0), Value(62.0)})}; invoke(t139049, NM(212), SITE(93070), t139050, uint32_t(5)); }); });
(void)({ const Value t139051[] = {K_62796, P14_62799, ({ Value t139052 = listed({TX(7620), TX(7621), TX(7622)}); element(t139052, Jmod(num(get(i_62797, NM(86), SITE(93071))), 3.0)); }), Value(0.0), Value((H6_62800 + 1.4)), Value(5.2), C5_62802}; call(G.word_1929, undefined, t139051, uint32_t(7)); });
(void)({ const Value t139053[] = {K_62796, P14_62799, listed({listed({listed({Value((-16.0)), Value((H6_62800 + 8.0))}), listed({Value(16.0), Value((H6_62800 + 8.0))})}), listed({listed({Value((-16.0)), Value((H6_62800 - 1.0))}), listed({Value(16.0), Value((H6_62800 - 1.0))})}), listed({listed({Value((-15.0)), Value(6.0)}), listed({Value((-15.0)), Value((H6_62800 - 1.0))})}), listed({listed({Value(15.0), Value(6.0)}), listed({Value(15.0), Value((H6_62800 - 1.0))})})}), C5_62802, Value(1.8)}; call(G.tube3_1733, undefined, t139053, uint32_t(5)); });
(void)({ const Value t139054[] = {K_62796, P14_62799, listed({listed({Value((-15.0)), Value(0.0)}), listed({Value((-15.0)), Value(H6_62800)}), listed({Value(15.0), Value(H6_62800)}), listed({Value(15.0), Value(0.0)})}), listed({Value(255.0), Value(206.0), Value(146.0)}), Value(0.4)}; call(G.wash3_1927, undefined, t139054, uint32_t(5)); });
(void)({ const Value t139055 = P14_62799; ({ const Value t139056[] = {Value((-40.0)), Value((-20.0)), Value(80.0), Value(28.0), listed({Value(140.0), Value(88.0), Value(80.0)})}; invoke(t139055, NM(212), SITE(93072), t139056, uint32_t(5)); }); });
{ double e_62803 = 0.0;
for (; (e_62803 < 4.0); (e_62803 = (e_62803 + 1.0))) {
(void)({ const Value t139058[] = {K_62796, P14_62799, Value((-39.0)), Value((1.6 + (e_62803 * 1.7))), Value(39.0), Value((1.6 + (e_62803 * 1.7))), Value(34.0), (truthy(double(i32(e_62803) & i32(1.0))) ? listed({Value(255.0), Value(140.0), Value(90.0)}) : listed({Value(255.0), Value(220.0), Value(140.0)})), Value(1.4)}; call(G.bulbs_1928, undefined, t139058, uint32_t(9)); });
} }
(void)({ const Value t139059 = P14_62799; ({ const Value t139060[] = {Value(0.0), Value((H6_62800 + 10.0)), Value(2.4), listed({Value(255.0), Value(60.0), Value(50.0)}), Value(0.9)}; invoke(t139059, NM(225), SITE(93073), t139060, uint32_t(5)); }); });
if (less(d_62801, Value(0.02), 1)) {
(void)({ const Value t139061 = P14_62799; ({ const Value t139062[] = {Value(0.0), Value(5.0), Value(34.0), G.WARM3_276, Value(0.3)}; invoke(t139061, NM(227), SITE(93074), t139062, uint32_t(5)); }); });
}
return undefined;
}
// function 66476
Value w10192(const Call& c) { (void)c;     Value p_62989 = c[0]; 
return add(({ const Value t139468 = Value((std::floor((num(p_62989) * 190.0)) / 100.0)); ({ const Value t139469[] = {Value(2.0)}; invoke(t139468, NM(157), SITE(93341), t139469, uint32_t(1)); }); }), TX(36));
}
// room 68739
Value w10461(const Call& c) { Globals& G = *now_; (void)c;     Value i_64338 = c[0]; 
return ({ const Value t142807 = ({ Value t142806 = made(SHAPE(1702), {made(SHAPE(1703), {Value((-7.8)), Value(8.8), Value(2.9), listed({listed({Value((-7.4)), Value(0.6), Value(5.9), Value(2.15), Value(3.0)}), listed({Value(2.0), Value(0.6), Value(6.4), Value(2.15), Value(3.0)})}), listed({Value((-0.4)), Value(1.6), Value(2.4), TX(81)}), listed({Value(206.0), Value(222.0), Value(200.0)}), listed({Value(150.0), Value(118.0), Value(96.0)}), listed({Value(74.0), Value(104.0), Value(108.0)})}), made(SHAPE(1558), {Value((-7.8)), Value(7.4), Value(2.6), listed({listed({Value((-7.2)), Value(0.7), Value(5.0), Value(1.8), Value(2.0)}), listed({Value(1.2), Value(0.7), Value(5.8), Value(1.8), Value(2.0)})}), listed({Value((-1.4)), Value(1.6), Value(2.3), TX(81)}), listed({Value(214.0), Value(176.0), Value(130.0)}), listed({Value(120.0), Value(82.0), Value(62.0)}), listed({Value(116.0), Value(86.0), Value(64.0)}), listed({Value(116.0), Value(86.0), Value(64.0)})})}); element(t142806, ({ const Value t142805[] = {i_64338}; call(G.look2_2034, undefined, t142805, uint32_t(1)); })); }); truthy(t142807) ? t142807 : made(SHAPE(1703), {Value((-6.8)), Value(7.8), Value(2.7), listed({listed({Value((-6.4)), Value(0.65), Value(5.4), Value(1.7), Value(2.0)}), listed({Value(2.0), Value(0.65), Value(5.4), Value(1.7), Value(2.0)})}), listed({Value((-0.3)), Value(1.6), Value(2.3), TX(81)}), listed({Value(224.0), Value(214.0), Value(190.0)}), listed({Value(142.0), Value(110.0), Value(84.0)}), listed({Value(92.0), Value(114.0), Value(92.0)})}); });
}
// greens 69065
Value w10513(const Call& c) { Globals& G = *now_; (void)c;     Value S37_64514 = c[0]; 
const Value t143271 = S37_64514; needObject(t143271); Value P14_64515 = get(t143271, NM(614), SITE(95675)); Value mat5_64516 = get(t143271, NM(206), SITE(95676));
if (less(({ const Value t143272 = S37_64514; ({ const Value t143273[] = {Value(1.0)}; invoke(t143272, NM(108), SITE(95677), t143273, uint32_t(1)); }); }), Value(0.55), 0)) {
(void)({ const Value t143274[] = {S37_64514, Value((-0.6)), ({ const Value t143275 = S37_64514; ({ const Value t143276[] = {G.CLOTHS_2042, Value(2.0)}; invoke(t143275, NM(901), SITE(95678), t143276, uint32_t(2)); }); })}; call(G.sunshade_5927, undefined, t143274, uint32_t(3)); });
}
(void)({ const Value t143277 = P14_64515; ({ const Value t143278[] = {listed({listed({Value((-2.0)), Value(0.0)}), listed({Value((-1.8)), Value(0.1)}), listed({Value(1.9), Value(0.1)}), listed({Value(2.1), Value(0.0)})}), ({ const Value t143279[] = {listed({Value(196.0), Value(178.0), Value(132.0)})}; call(mat5_64516, undefined, t143279, uint32_t(1)); })}; invoke(t143277, NM(211), SITE(95679), t143278, uint32_t(2)); }); });
(void)({ const Value t143280 = S37_64514; ({ const Value t143281[] = {Value(function(w10514, "", 0, {S37_64514}, 2))}; invoke(t143280, NM(1016), SITE(95680), t143281, uint32_t(1)); }); });
(void)({ const Value t143282[] = {S37_64514, listed({Value((-2.2)), Value(2.4)})}; call(G.buyers_2057, undefined, t143282, uint32_t(2)); });
return undefined;
}
// pane3 69539
Value w10576(const Call& c) { Globals& G = *now_; (void)c;     Value K_64708 = c[0]; Value h4_64709 = c[1]; Value t143935 = c[2]; if (t143935.undef()) t143935 = G.WARM11_2070; Value col_64710 = t143935; 
return ({ const Value t143936 = K_64708; ({ const Value t143937[] = {({ const Value t143938 = K_64708; ({ const Value t143939[] = {({ const Value t143940 = K_64708; ({ const Value t143941[] = {({ const Value t143942 = get(K_64708, NM(154), SITE(96077)); ({ const Value t143943[] = {listed({Value(58.0), Value(64.0), Value(68.0)})}; invoke(t143942, NM(237), SITE(96078), t143943, uint32_t(1)); }); }), get(get(K_64708, NM(154), SITE(96079)), NM(63), SITE(96080)), Value(0.3)}; invoke(t143940, NM(199), SITE(96081), t143941, uint32_t(3)); }); }), col_64710, Value((0.92 * num(({ const Value t143944 = get(K_64708, NM(154), SITE(96082)); ({ const Value t143945[] = {h4_64709, Value(Jmod((num(h4_64709) * 7.31), 1.0))}; invoke(t143944, NM(239), SITE(96083), t143945, uint32_t(2)); }); }))))}; invoke(t143938, NM(199), SITE(96084), t143939, uint32_t(3)); }); })}; invoke(t143936, NM(198), SITE(96085), t143937, uint32_t(1)); }); });
}
// banyan 69776
Value w10607(const Call& c) { Globals& G = *now_; (void)c;     Value s2_64907 = c[0]; 
Value m3_64908 = listed({listed({listed({Value((-0.06)), Value(0.05)}), listed({Value(0.0), Value(0.0)}), listed({Value(0.06), Value(0.05)}), listed({Value(0.17), Value(0.0)}), listed({Value(0.08), Value(0.14)}), listed({Value(0.1), Value(0.54)}), listed({Value((-0.1)), Value(0.54)}), listed({Value((-0.08)), Value(0.12)}), listed({Value((-0.16)), Value(0.0)})})});
{ double i_64910 = 0.0;
for (; (i_64910 < 7.0); (i_64910 = (i_64910 + 1.0))) {
{
double u_64911 = (((i_64910 / 6.0) * 2.0) - 1.0);
(void)({ const Value t144254 = m3_64908; ({ const Value t144255[] = {({ const Value t144256[] = {Value(({ double t144257 = (num(s2_64907) * 13.0); (t144257 + i_64910); })), Value((u_64911 * 0.52)), Value(((0.66 - ((0.12 * u_64911) * u_64911)) + (0.06 * num(({ const Value t144258[] = {s2_64907, Value(i_64910)}; call(G.hash_29, undefined, t144258, uint32_t(2)); }))))), Value(0.2), Value(0.15), Value(14.0), Value(0.16)}; call(G.blob2_2093, undefined, t144256, uint32_t(7)); })}; invoke(t144254, NM(5), SITE(96224), t144255, uint32_t(1)); }); });
}
} }
(void)({ const Value t144259 = m3_64908; ({ const Value t144260[] = {({ const Value t144261[] = {s2_64907, Value(0.0), Value(0.82), Value(0.34), Value(0.17), Value(15.0), Value(0.14)}; call(G.blob2_2093, undefined, t144261, uint32_t(7)); })}; invoke(t144259, NM(5), SITE(96225), t144260, uint32_t(1)); }); });
{ double i_64912 = 0.0;
for (; (i_64912 < 10.0); (i_64912 = (i_64912 + 1.0))) {
{
double x_64913 = ((((i_64912 / 9.0) * 2.0) - 1.0) * 0.5);
if ((std::fabs(x_64913) > 0.12)) {
(void)({ const Value t144263 = m3_64908; ({ const Value t144264[] = {({ const Value t144265[] = {Value(x_64913), Value(0.55), Value((x_64913 + (0.015 * (num(({ const Value t144266[] = {s2_64907, Value(i_64912), Value(3.0)}; call(G.hash_29, undefined, t144266, uint32_t(3)); })) - 0.5)))), Value((less(({ const Value t144268[] = {s2_64907, Value(i_64912), Value(5.0)}; call(G.hash_29, undefined, t144268, uint32_t(3)); }), Value(0.55), 0) ? 0.0 : (0.2 + (0.2 * num(({ const Value t144267[] = {s2_64907, Value(i_64912), Value(6.0)}; call(G.hash_29, undefined, t144267, uint32_t(3)); })))))), Value(0.006)}; call(G.stick3_2090, undefined, t144265, uint32_t(5)); })}; invoke(t144263, NM(5), SITE(96226), t144264, uint32_t(1)); }); });
}
}
} }
Value g_64909 = ({ const Value t144269[] = {m3_64908}; call(G.many3_2089, undefined, t144269, uint32_t(1)); });
(void)({ const Value t144270 = listed({listed({Value((-0.16)), Value(0.0)}), listed({Value((-0.07)), Value(0.1)}), listed({Value((-0.07)), Value(0.3)}), listed({Value((-0.3)), Value(0.52)}), listed({Value((-0.27)), Value(0.53)}), listed({Value((-0.04)), Value(0.37)}), listed({Value((-0.05)), Value(0.56)}), listed({Value((-0.02)), Value(0.56)}), listed({Value(0.01), Value(0.38)}), listed({Value(0.26), Value(0.54)}), listed({Value(0.29), Value(0.52)}), listed({Value(0.07), Value(0.3)}), listed({Value(0.07), Value(0.12)}), listed({Value(0.17), Value(0.0)}), listed({Value(0.06), Value(0.05)}), listed({Value(0.0), Value(0.0)}), listed({Value((-0.06)), Value(0.05)})}); set(g_64909, NM(195), t144270, SITE(96227)); t144270; });
(void)({ const double t144271 = 24.0; set(g_64909, NM(1403), Value(t144271), SITE(96228)); t144271; });
(void)({ const Value t144272 = listed({listed({Value((-0.12)), Value(0.0)}), listed({Value((-0.1)), Value(0.4)}), listed({Value((-0.68)), Value(0.52)}), listed({Value((-0.62)), Value(0.78)}), listed({Value((-0.2)), Value(0.98)}), listed({Value(0.2), Value(0.98)}), listed({Value(0.62), Value(0.8)}), listed({Value(0.7), Value(0.54)}), listed({Value(0.1), Value(0.4)}), listed({Value(0.12), Value(0.0)})}); set(g_64909, NM(312), t144272, SITE(96229)); t144272; });
return g_64909;
}
// banana 69826
Value w10615(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t144308[] = {Value(6.0), ({ const Value t144309[] = {G.banana2_2097}; call(G.mid3_2104, undefined, t144309, uint32_t(1)); })}; call(G.set6_2087, undefined, t144308, uint32_t(2)); });
}
// bikes 71388
Value w10695(const Call& c) { Globals& G = *now_; (void)c;     Value K_65630 = c[0]; Value q2_65631 = c[1]; Value T4_65632 = c[2]; 
const Value t146453 = T4_65632; needObject(t146453); Value r_65633 = get(t146453, NM(108), SITE(97638)); double n3_65634 = (3.0 + double(i32((num(({ const Value t146454[] = {Value(1.0)}; call(r_65633, undefined, t146454, uint32_t(1)); })) * 5.0)) | i32(0.0))); double k_65635 = double(i32((num(({ const Value t146455[] = {Value(6.0)}; call(r_65633, undefined, t146455, uint32_t(1)); })) * 7.0)) | i32(0.0));
{ double e_65636 = 0.0;
for (; (e_65636 < n3_65634); (e_65636 = (e_65636 + 1.0))) {
if ((n3_65634 > 3.0)) {
{
const Value t146460 = listOf(({ const Value t146457[] = {K_65630, ({ Value t146458 = get(q2_65631, NM(64), SITE(97639)); add(t146458, Value(((e_65636 - (n3_65634 / 2.0)) * 0.95))); }), ({ Value t146459 = get(q2_65631, NM(88), SITE(97640)); add(t146459, Value((double(i32(e_65636) & i32(1.0)) * 0.2))); })}; call(G.foot4_2121, undefined, t146457, uint32_t(3)); })); Value x_65637 = element(t146460, 0.0); Value y_65638 = element(t146460, 1.0); Value m3_65639 = element(t146460, 2.0);
(void)({ const Value t146461[] = {({ const Value t146462[] = {K_65630, x_65637, y_65638, m3_65639, get(T4_65632, NM(205), SITE(97641))}; call(G.pen5_2079, undefined, t146462, uint32_t(5)); }), Value((k_65635 + e_65636)), get(T4_65632, NM(143), SITE(97642))}; call(G.rear_2135, undefined, t146461, uint32_t(3)); });
}
} else {
(void)({ const Value t146463[] = {K_65630, ({ Value t146464 = get(q2_65631, NM(64), SITE(97643)); add(t146464, Value(((e_65636 - (n3_65634 / 2.0)) * 2.1))); }), get(q2_65631, NM(88), SITE(97644)), Value((k_65635 + e_65636)), Value((less(({ const Value t146465[] = {Value(2.0)}; call(r_65633, undefined, t146465, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.scoot_2136, undefined, t146463, uint32_t(5)); });
}
} }
if (less(({ const Value t146466[] = {Value(3.0)}; call(r_65633, undefined, t146466, uint32_t(1)); }), Value(0.7), 0)) {
(void)({ const Value t146467 = K_65630; ({ const Value t146468[] = {Value(((num(get(q2_65631, NM(64), SITE(97645))) - (n3_65634 / 2.0)) - 1.0)), get(q2_65631, NM(88), SITE(97646)), ({ Obj* t146469 = object(3); copyInto(t146469, ({ const Value t146470 = K_65630; ({ const Value t146471[] = {get(q2_65631, NM(92), SITE(97647))}; invoke(t146470, NM(330), SITE(97648), t146471, uint32_t(1)); }); })); t146469->put(NM(95), (less(({ const Value t146472[] = {Value(4.0)}; call(r_65633, undefined, t146472, uint32_t(1)); }), Value(0.5), 0) ? TX(49) : TX(51))); t146469->put(NM(96), Value(1.0)); Value{t146469}; })}; invoke(t146467, NM(107), SITE(97649), t146468, uint32_t(3)); }); });
}
if (less(({ const Value t146473[] = {Value(5.0)}; call(r_65633, undefined, t146473, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t146474 = K_65630; ({ const Value t146475[] = {add(add(get(q2_65631, NM(64), SITE(97650)), Value((n3_65634 / 2.0))), Value(1.0)), get(q2_65631, NM(88), SITE(97651)), ({ Obj* t146476 = object(4); copyInto(t146476, ({ const Value t146477 = K_65630; ({ const Value t146478[] = {add(get(q2_65631, NM(92), SITE(97652)), Value(4.0))}; invoke(t146477, NM(330), SITE(97653), t146478, uint32_t(1)); }); })); t146476->put(NM(95), TX(51)); t146476->put(NM(96), Value((-1.0))); t146476->put(NM(10), TX(614)); Value{t146476}; })}; invoke(t146474, NM(107), SITE(97654), t146475, uint32_t(3)); }); });
}
return undefined;
}
// ash 72210
Value w10757(const Call& c) { Globals& G = *now_; (void)c;     Value X_66048 = c[0]; Value z_66049 = c[1]; Value base9_66050 = c[2]; Value k_66051 = c[3]; Value sd_66052 = c[4]; 
double n3_66053 = ({ double t147573 = (num(({ const Value t147571[] = {sd_66052, k_66051, Value((num(X_66048) / ((num(z_66049) * 0.42) + 230.0)))}; call(G.noise_30, undefined, t147571, uint32_t(3)); })) * 0.6); (t147573 + (num(({ const Value t147572[] = {sd_66052, add(k_66051, Value(40.0)), Value((num(X_66048) / ((num(z_66049) * 0.15) + 70.0)))}; call(G.noise_30, undefined, t147572, uint32_t(3)); })) * 0.3)); }); double off3_66054 = Jmax(0.0, (num(z_66049) - 60.0)); Value farm2_66055 = ({ const Value t147574[] = {({ const Value t147575[] = {sd_66052, Value(611.0), Value((num(X_66048) / 4200.0))}; call(G.noise_30, undefined, t147575, uint32_t(3)); }), Value(0.02), Value(0.3)}; call(G.ease_28, undefined, t147574, uint32_t(3)); }); double r_66056 = (1.05 - Jhypot(num(({ const Value t147576[] = {sd_66052, add(k_66051, Value(100.0)), Value((num(X_66048) / ((num(z_66049) * 0.3) + 500.0)))}; call(G.noise_30, undefined, t147576, uint32_t(3)); })), 0.2));
double h4_66057 = ({ double t147578 = (num(base9_66050) - (less(z_66049, Value(60.0), 0) ? 0.5 : 1.0)); (t147578 + (less(z_66049, Value(60.0), 0) ? 0.0 : ({ double t147577 = (((num(farm2_66055) * Jmin(off3_66054, 1500.0)) * 0.15) * ((0.5 + (r_66056 * r_66056)) + (0.5 * n3_66053))); (t147577 + ((((1.0 - num(farm2_66055)) * Jmin(off3_66054, 600.0)) * 0.006) * (1.0 + (3.0 * n3_66053)))); }))); });
if (less(z_66049, Value(2500.0), 1)) {
{
(void)(h4_66057 = ({ double t147579 = h4_66057; (t147579 + ((((less(z_66049, Value(12000.0), 1) ? 420.0 : 120.0) * r_66056) * r_66056) * (0.5 + (0.5 * n3_66053)))); }));
for (Walk t147580(({ const Value t147582[] = {sd_66052, X_66048}; call(G.cones_2159, undefined, t147582, uint32_t(2)); })); t147580.next();) { const Value t147581 = listOf(t147580.now()); Value cx_66058 = element(t147581, 0.0); Value H6_66059 = element(t147581, 1.0);
(void)(h4_66057 = ({ double t147585 = h4_66057; Jmax(t147585, num(add(base9_66050, ({ const Value t147583[] = {Value(({ double t147584 = (num(X_66048) - num(cx_66058)); Jhypot(t147584, (num(z_66049) - G.PEAK2_2158)); })), H6_66059, Value(n3_66053)}; call(G.coneAt_2160, undefined, t147583, uint32_t(3)); })))); }));
}
}
}
return Value(h4_66057);
}
// function 72990
Value w10777(const Call& c) { (void)c;   const Value a2_66237 = c.fn->held_()[0];  Value __66238 = c[0]; Value e_66239 = c[1]; 
return listed({listed({add(Value((num(a2_66237) - 4.0)), e_66239), Value(0.15)}), listed({add(Value((num(a2_66237) - 4.0)), e_66239), Value(1.0)})});
}
// greattemple 73227
Value w10801(const Call& c) { Globals& G = *now_; (void)c;     Value K_66418 = c[0]; Value i_66419 = c[1]; Value T4_66420 = c[2]; 
const Value t148707 = T4_66420; needObject(t148707); Value r_66421 = get(t148707, NM(108), SITE(99084)); Value P14_66422 = ({ const Value t148708[] = {K_66418, T4_66420}; call(G.P0_2149, undefined, t148708, uint32_t(2)); }); const Value t148709 = K_66418; needObject(t148709); Value L3_66423 = get(t148709, NM(154), SITE(99085)); Value w_66424 = ({ const Value t148710 = T4_66420; ({ const Value t148711[] = {listed({Value(226.0), Value(220.0), Value(204.0)})}; invoke(t148710, NM(206), SITE(99086), t148711, uint32_t(1)); }); }); Value g_66425 = ({ const Value t148712 = T4_66420; ({ const Value t148713[] = {listed({Value(226.0), Value(180.0), Value(78.0)})}; invoke(t148712, NM(206), SITE(99087), t148713, uint32_t(1)); }); }); Value dk_66426 = ({ const Value t148714[] = {K_66418, Value(0.5)}; call(G.shade5_2150, undefined, t148714, uint32_t(2)); }); double H6_66427 = (44.0 + (10.0 * num(({ const Value t148715[] = {Value(1.0)}; call(r_66421, undefined, t148715, uint32_t(1)); })))); double u_66428 = (H6_66427 / 52.0);
(void)({ const Value t148716 = P14_66422; ({ const Value t148717[] = {Value(((-46.0) * u_66428)), Value(0.0), Value((92.0 * u_66428)), Value(3.0), ({ const Value t148718 = T4_66420; ({ const Value t148719[] = {listed({Value(176.0), Value(116.0), Value(86.0)})}; invoke(t148718, NM(206), SITE(99088), t148719, uint32_t(1)); }); })}; invoke(t148716, NM(212), SITE(99089), t148717, uint32_t(5)); }); });
{ double e_66430 = 0.0;
for (; (e_66430 < 12.0); (e_66430 = (e_66430 + 1.0))) {
(void)({ const Value t148721 = P14_66422; ({ const Value t148722[] = {Value((((-45.0) + (e_66430 * 8.2)) * u_66428)), Value(3.0), Value(1.0), Value(1.4), ({ const Value t148723 = T4_66420; ({ const Value t148724[] = {listed({Value(176.0), Value(116.0), Value(86.0)})}; invoke(t148723, NM(206), SITE(99090), t148724, uint32_t(1)); }); }), Value(false)}; invoke(t148721, NM(212), SITE(99091), t148722, uint32_t(6)); }); });
} }
Value st4_66429 = listed({listed({Value(31.0), Value(0.0), Value(12.0)}), listed({Value(27.0), Value(12.0), Value(4.0)}), listed({Value(23.0), Value(16.0), Value(3.4)}), listed({Value(18.0), Value(19.4), Value(3.2)}), listed({Value(13.4), Value(22.6), Value(3.0)})});
for (Walk t148725(st4_66429); t148725.next();) { const Value t148726 = listOf(t148725.now()); Value a2_66431 = element(t148726, 0.0); Value y_66432 = element(t148726, 1.0); Value h4_66433 = element(t148726, 2.0);
{
(void)({ const Value t148727 = P14_66422; ({ const Value t148728[] = {Value(((-num(a2_66431)) * u_66428)), Value((num(y_66432) * u_66428)), Value(((2.0 * num(a2_66431)) * u_66428)), Value((num(h4_66433) * u_66428)), w_66424}; invoke(t148727, NM(212), SITE(99092), t148728, uint32_t(5)); }); });
(void)({ const Value t148729 = P14_66422; ({ const Value t148730[] = {listed({listed({listed({Value(((-num(a2_66431)) * u_66428)), Value((num(add(y_66432, h4_66433)) * u_66428))}), listed({Value((num(a2_66431) * u_66428)), Value((num(add(y_66432, h4_66433)) * u_66428))})})}), g_66425, Value(Jmax(1.0, (0.3 * num(get(T4_66420, NM(200), SITE(99093))))))}; invoke(t148729, NM(213), SITE(99094), t148730, uint32_t(3)); }); });
for (Walk t148731(listed({Value((-1.0)), Value(1.0)})); t148731.next();) { Value d_66434 = t148731.now();
(void)({ const Value t148732 = P14_66422; ({ const Value t148733[] = {listed({listed({Value(((num(d_66434) * num(a2_66431)) * u_66428)), Value((num(add(y_66432, h4_66433)) * u_66428))}), listed({Value(((num(d_66434) * (num(a2_66431) - 1.1)) * u_66428)), Value((num(add(add(y_66432, h4_66433), Value(3.4))) * u_66428))}), listed({Value(((num(d_66434) * (num(a2_66431) - 2.2)) * u_66428)), Value((num(add(y_66432, h4_66433)) * u_66428))})}), w_66424}; invoke(t148732, NM(211), SITE(99095), t148733, uint32_t(2)); }); });
}
}
}
for (Walk t148734(listed({Value((-20.0)), Value(0.0), Value(20.0)})); t148734.next();) { Value a2_66435 = t148734.now();
{
(void)({ const Value t148735 = P14_66422; ({ const Value t148736[] = {listed({listed({Value(((num(a2_66435) - 5.0) * u_66428)), Value(0.0)}), listed({Value(((num(a2_66435) - 5.0) * u_66428)), Value((8.0 * u_66428))}), listed({Value((num(a2_66435) * u_66428)), Value(((truthy(a2_66435) ? 13.0 : 16.0) * u_66428))}), listed({Value((num(add(a2_66435, Value(5.0))) * u_66428)), Value((8.0 * u_66428))}), listed({Value((num(add(a2_66435, Value(5.0))) * u_66428)), Value(0.0)})}), w_66424}; invoke(t148735, NM(211), SITE(99096), t148736, uint32_t(2)); }); });
(void)({ const Value t148737 = P14_66422; ({ const Value t148738[] = {listed({listed({Value(((num(a2_66435) - 1.8) * u_66428)), Value(0.0)}), listed({Value(((num(a2_66435) - 1.8) * u_66428)), Value((4.4 * u_66428))}), listed({Value(((num(a2_66435) - 1.6) * u_66428)), Value((6.6 * u_66428)), Value((num(a2_66435) * u_66428)), Value((6.8 * u_66428))}), listed({Value((num(add(a2_66435, Value(1.6))) * u_66428)), Value((6.6 * u_66428)), Value((num(add(a2_66435, Value(1.8))) * u_66428)), Value((4.4 * u_66428))}), listed({Value((num(add(a2_66435, Value(1.8))) * u_66428)), Value(0.0)})}), dk_66426}; invoke(t148737, NM(461), SITE(99097), t148738, uint32_t(2)); }); });
}
}
(void)({ const Value t148739 = P14_66422; ({ const Value t148740[] = {listed({listed({Value(((-9.0) * u_66428)), Value((25.6 * u_66428))}), listed({Value(((-9.0) * u_66428)), Value((36.0 * u_66428)), Value(((-3.0) * u_66428)), Value((42.0 * u_66428))}), listed({Value(((-0.7) * u_66428)), Value((47.0 * u_66428))}), listed({Value(0.0), Value(H6_66427)}), listed({Value((0.7 * u_66428)), Value((47.0 * u_66428))}), listed({Value((3.0 * u_66428)), Value((42.0 * u_66428))}), listed({Value((9.0 * u_66428)), Value((36.0 * u_66428)), Value((9.0 * u_66428)), Value((25.6 * u_66428))})}), g_66425}; invoke(t148739, NM(461), SITE(99098), t148740, uint32_t(2)); }); });
(void)({ const Value t148741 = P14_66422; ({ const Value t148742[] = {({ const Value t148743 = listed({Value(28.0), Value(31.0), Value(34.0), Value(37.0), Value(40.0)}); ({ const Value t148744[] = {Value(function(w10802, "", 1, {Value(u_66428)}, 2))}; invoke(t148743, NM(41), SITE(99099), t148744, uint32_t(1)); }); }), ({ const Value t148745[] = {K_66418, Value(0.22)}; call(G.shade5_2150, undefined, t148745, uint32_t(2)); }), Value(0.8)}; invoke(t148741, NM(213), SITE(99100), t148742, uint32_t(3)); }); });
if (less(get(L3_66423, NM(189), SITE(99101)), Value(0.01), 1)) {
{
(void)({ const Value t148746[] = {K_66418, ({ const Value t148747 = P14_66422; ({ const Value t148748[] = {Value(0.0)}; invoke(t148747, NM(90), SITE(99102), t148748, uint32_t(1)); }); }), ({ const Value t148749 = P14_66422; ({ const Value t148750[] = {Value((24.0 * u_66428))}; invoke(t148749, NM(207), SITE(99103), t148750, uint32_t(1)); }); }), Value(((46.0 * u_66428) * num(get(T4_66420, NM(200), SITE(99104))))), listed({Value(255.0), Value(208.0), Value(124.0)}), Value((0.5 * num(get(L3_66423, NM(189), SITE(99105)))))}; call(G.glow2_2080, undefined, t148746, uint32_t(6)); });
(void)({ Value t148754 = get(K_66418, NM(110), SITE(99108)); ({ const Value t148753 = ({ const Value t148751 = K_66418; ({ const Value t148752[] = {listed({Value(255.0), Value(214.0), Value(132.0)}), Value((0.2 * num(get(L3_66423, NM(189), SITE(99106)))))}; invoke(t148751, NM(198), SITE(99107), t148752, uint32_t(2)); }); }); set(t148754, NM(49), t148753, SITE(99109)); t148753; }); });
(void)({ const Value t148755 = get(K_66418, NM(110), SITE(99110)); ({ const Value t148756[] = {({ const Value t148757 = P14_66422; ({ const Value t148758[] = {Value(((-30.0) * u_66428))}; invoke(t148757, NM(90), SITE(99111), t148758, uint32_t(1)); }); }), ({ const Value t148759 = P14_66422; ({ const Value t148760[] = {Value((12.0 * u_66428))}; invoke(t148759, NM(207), SITE(99112), t148760, uint32_t(1)); }); }), Value(((60.0 * u_66428) * num(get(T4_66420, NM(200), SITE(99113))))), Value(((12.0 * u_66428) * num(get(T4_66420, NM(200), SITE(99114)))))}; invoke(t148755, NM(243), SITE(99115), t148756, uint32_t(4)); }); });
}
}
if (less(get(L3_66423, NM(230), SITE(99116)), Value(0.2), 1)) {
{
double d_66438 = (num(({ const Value t148761[] = {K_66418}; call(G.sunSide2_2083, undefined, t148761, uint32_t(1)); })) * u_66428);
(void)({ const Value t148762 = P14_66422; ({ const Value t148763[] = {listed({listed({Value((7.6 * d_66438)), Value((27.0 * u_66428))}), listed({Value((7.4 * d_66438)), Value((35.0 * u_66428)), Value((2.6 * d_66438)), Value((41.0 * u_66428))}), listed({Value((4.4 * d_66438)), Value((34.0 * u_66428)), Value((4.4 * d_66438)), Value((27.0 * u_66428))})}), ({ const Value t148764 = K_66418; ({ const Value t148765[] = {listed({Value(255.0), Value(244.0), Value(200.0)}), Value((0.26 * num(get(L3_66423, NM(230), SITE(99117)))))}; invoke(t148764, NM(198), SITE(99118), t148765, uint32_t(2)); }); }), Value(false)}; invoke(t148762, NM(461), SITE(99119), t148763, uint32_t(3)); }); });
}
}
return undefined;
}
// function 73800
Value w10848(const Call& c) { (void)c;     Value e_66839 = c[0]; 
return listed({listed({Value((0.5 + (num(e_66839) * 0.12))), Value(1.2)}), listed({Value((0.6 + (num(e_66839) * 0.12))), Value(2.1)})});
}
// minaret 74744
Value w10917(const Call& c) { Globals& G = *now_; (void)c;     Value K_67298 = c[0]; Value i_67299 = c[1]; Value T4_67300 = c[2]; 
Value P14_67301 = ({ const Value t151113[] = {K_67298, i_67299, T4_67300}; call(G.PT2_2188, undefined, t151113, uint32_t(3)); }); Value col_67302 = ({ const Value t151114 = T4_67300; ({ const Value t151115[] = {listed({Value(206.0), Value(146.0), Value(106.0)})}; invoke(t151114, NM(206), SITE(100507), t151115, uint32_t(1)); }); }); Value g_67303 = ({ const Value t151116 = T4_67300; ({ const Value t151117[] = {listed({Value(82.0), Value(142.0), Value(118.0)})}; invoke(t151116, NM(206), SITE(100508), t151117, uint32_t(1)); }); }); Value pale2_67304 = ({ const Value t151118 = T4_67300; ({ const Value t151119[] = {listed({Value(232.0), Value(214.0), Value(180.0)})}; invoke(t151118, NM(206), SITE(100509), t151119, uint32_t(1)); }); });
(void)({ const Value t151120 = P14_67301; ({ const Value t151121[] = {Value((-9.6)), Value(0.0), Value(18.0), Value(6.6), ({ const Value t151122 = T4_67300; ({ const Value t151123[] = {listed({Value(232.0), Value(222.0), Value(200.0)})}; invoke(t151122, NM(206), SITE(100510), t151123, uint32_t(1)); }); })}; invoke(t151120, NM(212), SITE(100511), t151121, uint32_t(5)); }); });
(void)({ const Value t151124 = P14_67301; ({ const Value t151125[] = {Value((-9.9)), Value(6.4), Value(18.6), Value(0.7), g_67303}; invoke(t151124, NM(212), SITE(100512), t151125, uint32_t(5)); }); });
{ double e_67305 = 0.0;
for (; (e_67305 < 4.0); (e_67305 = (e_67305 + 1.0))) {
(void)({ const Value t151127 = P14_67301; ({ const Value t151128[] = {listed({listed({Value(((-8.8) + (e_67305 * 3.3))), Value(0.0)}), listed({Value(((-8.8) + (e_67305 * 3.3))), Value(2.6)}), listed({Value(((-9.0) + (e_67305 * 3.3))), Value(4.0), Value(((-7.8) + (e_67305 * 3.3))), Value(4.2)}), listed({Value(((-6.6) + (e_67305 * 3.3))), Value(4.0), Value(((-6.8) + (e_67305 * 3.3))), Value(2.6)}), listed({Value(((-6.8) + (e_67305 * 3.3))), Value(0.0)})}), ((e_67305 == 2.0) ? ({ const Value t151129 = T4_67300; ({ const Value t151130[] = {listed({Value(92.0), Value(68.0), Value(52.0)})}; invoke(t151129, NM(206), SITE(100513), t151130, uint32_t(1)); }); }) : ({ const Value t151131[] = {K_67298, Value((0.1 + (0.15 * e_67305))), G.OIL_2186}; call(G.pane3_2078, undefined, t151131, uint32_t(3)); }))}; invoke(t151127, NM(461), SITE(100514), t151128, uint32_t(2)); }); });
} }
(void)({ const Value t151132 = P14_67301; ({ const Value t151133[] = {Value(4.0), Value(0.0), Value(6.4), Value(27.0), col_67302}; invoke(t151132, NM(212), SITE(100515), t151133, uint32_t(5)); }); });
{ double y_67306 = 0.0;
for (; (y_67306 < 3.0); (y_67306 = (y_67306 + 1.0))) {
for (Walk t151135(listed({Value(0.0), Value(1.0)})); t151135.next();) { Value d_67307 = t151135.now();
(void)({ const Value t151136 = P14_67301; ({ const Value t151137[] = {listed({listed({Value((5.0 + (num(d_67307) * 2.5))), Value((8.0 + (y_67306 * 6.0)))}), listed({Value((5.0 + (num(d_67307) * 2.5))), Value((9.6 + (y_67306 * 6.0)))}), listed({Value((4.8 + (num(d_67307) * 2.5))), Value((10.8 + (y_67306 * 6.0))), Value((5.9 + (num(d_67307) * 2.5))), Value((11.0 + (y_67306 * 6.0)))}), listed({Value((7.0 + (num(d_67307) * 2.5))), Value((10.8 + (y_67306 * 6.0))), Value((6.8 + (num(d_67307) * 2.5))), Value((9.6 + (y_67306 * 6.0)))}), listed({Value((6.8 + (num(d_67307) * 2.5))), Value((8.0 + (y_67306 * 6.0)))})}), ({ const Value t151138[] = {K_67298, Value((0.2 + (0.1 * y_67306))), G.OIL_2186}; call(G.pane3_2078, undefined, t151138, uint32_t(3)); })}; invoke(t151136, NM(461), SITE(100516), t151137, uint32_t(2)); }); });
}
} }
(void)({ const Value t151139 = P14_67301; ({ const Value t151140[] = {Value(3.8), Value(24.6), Value(6.8), Value(1.6), g_67303}; invoke(t151139, NM(212), SITE(100517), t151140, uint32_t(5)); }); });
{ double e_67308 = 0.0;
for (; (e_67308 < 5.0); (e_67308 = (e_67308 + 1.0))) {
(void)({ const Value t151142 = P14_67301; ({ const Value t151143[] = {Value((4.1 + (e_67308 * 1.3))), Value(27.0), Value(0.7), Value(1.0), col_67302}; invoke(t151142, NM(212), SITE(100518), t151143, uint32_t(5)); }); });
} }
(void)({ const Value t151144 = P14_67301; ({ const Value t151145[] = {Value(5.6), Value(27.0), Value(3.2), Value(5.4), col_67302}; invoke(t151144, NM(212), SITE(100519), t151145, uint32_t(5)); }); });
(void)({ const Value t151146 = P14_67301; ({ const Value t151147[] = {Value(5.4), Value(31.0), Value(3.6), Value(0.7), g_67303}; invoke(t151146, NM(212), SITE(100520), t151147, uint32_t(5)); }); });
(void)({ const Value t151148 = P14_67301; ({ const Value t151149[] = {listed({listed({Value(5.7), Value(32.4)}), listed({Value(5.8), Value(34.0), Value(7.2), Value(34.6)}), listed({Value(8.6), Value(34.0), Value(8.7), Value(32.4)})}), pale2_67304}; invoke(t151148, NM(461), SITE(100521), t151149, uint32_t(2)); }); });
(void)({ const Value t151150 = P14_67301; ({ const Value t151151[] = {listed({listed({listed({Value(7.2), Value(34.6)}), listed({Value(7.2), Value(37.6)})})}), ({ const Value t151152 = T4_67300; ({ const Value t151153[] = {listed({Value(196.0), Value(158.0), Value(84.0)})}; invoke(t151152, NM(206), SITE(100522), t151153, uint32_t(1)); }); }), Value(1.2)}; invoke(t151150, NM(213), SITE(100523), t151151, uint32_t(3)); }); });
for (Walk t151154(listed({listed({Value(35.2), Value(0.4)}), listed({Value(36.1), Value(0.3)}), listed({Value(36.8), Value(0.2)})})); t151154.next();) { const Value t151155 = listOf(t151154.now()); Value y_67309 = element(t151155, 0.0); Value s2_67310 = element(t151155, 1.0);
(void)({ const Value t151156 = P14_67301; ({ const Value t151157[] = {Value(7.2), y_67309, s2_67310, ({ const Value t151158 = T4_67300; ({ const Value t151159[] = {listed({Value(222.0), Value(176.0), Value(78.0)})}; invoke(t151158, NM(206), SITE(100524), t151159, uint32_t(1)); }); })}; invoke(t151156, NM(215), SITE(100525), t151157, uint32_t(4)); }); });
}
if (less(get(get(K_67298, NM(154), SITE(100526)), NM(189), SITE(100527)), Value(0.01), 1)) {
(void)({ const Value t151160[] = {K_67298, ({ const Value t151161 = P14_67301; ({ const Value t151162[] = {Value(7.2)}; invoke(t151161, NM(90), SITE(100528), t151162, uint32_t(1)); }); }), ({ const Value t151163 = P14_67301; ({ const Value t151164[] = {Value(26.0)}; invoke(t151163, NM(207), SITE(100529), t151164, uint32_t(1)); }); }), Value((11.0 * num(get(T4_67300, NM(200), SITE(100530))))), G.OIL_2186, Value((0.34 * num(get(get(K_67298, NM(154), SITE(100531)), NM(189), SITE(100532)))))}; call(G.glow2_2080, undefined, t151160, uint32_t(6)); });
}
return undefined;
}
// pace2 75085
Value w10949(const Call& c) { Globals& G = *now_; (void)c;     Value K_67527 = c[0]; Value T4_67528 = c[1]; Value v_67529 = c[2]; Value far6_67530 = c[3]; Value t151934 = c[4]; if (t151934.undef()) t151934 = Value(3.0); Value n3_67531 = t151934; 
double u_67532 = (({ double t151941 = ({ double t151940 = ({ double t151939 = ({ double t151938 = (num(get(K_67527, NM(105), SITE(101003))) * num(v_67529)); (t151938 + ({ double t151937 = (num(far6_67530) * 2.0); (t151937 * num(({ const Value t151935 = T4_67528; ({ const Value t151936[] = {n3_67531}; invoke(t151935, NM(108), SITE(101004), t151936, uint32_t(1)); }); }))); })); }); Jmod(t151939, (num(far6_67530) * 2.0)); }); (t151940 + (num(far6_67530) * 2.0)); }); Jmod(t151941, (num(far6_67530) * 2.0)); }) - num(far6_67530));
return listed({Value(u_67532), ({ const Value t151942[] = {Value(std::fabs(u_67532)), far6_67530, Value((num(far6_67530) * 0.85))}; call(G.ease_28, undefined, t151942, uint32_t(3)); })});
}
// day11 75341
Value w10983(const Call& c) { (void)c;     Value e_67742 = c[0]; 
return Value(less(get(e_67742, NM(189), SITE(101366)), Value(0.6), 0));
}
// dry 75403
Value w11006(const Call& c) { Globals& G = *now_; (void)c;     Value d_67852 = c[0]; 
return Value((0.34 * (num(({ const Value t152576[] = {d_67852}; call(G.green2_2221, undefined, t152576, uint32_t(1)); })) - 0.72)));
}
// species 75530
Value w11008(const Call& c) { (void)c;     Value r_67854 = c[0]; Value d_67855 = c[1]; 
return (less(r_67854, Value(0.3), 0) ? listed({TX(63), Value(5.0), Value(10.0)}) : (less(r_67854, Value(0.5), 0) ? listed({TX(2022), Value(3.0), Value(6.5)}) : (less(r_67854, Value(0.56), 0) ? listed({TX(7716), Value(6.0), Value(11.0)}) : (less(r_67854, Value((0.6 + (num(d_67855) * 0.02))), 0) ? listed({TX(7847), Value(6.0), Value(10.0)}) : (less(r_67854, Value(0.84), 0) ? listed({TX(1725), Value(0.5), Value(1.2)}) : listed({TX(7848), Value(1.6), Value(3.6)}))))));
}
// species 76048
Value w11026(const Call& c) { (void)c;     Value r_67873 = c[0]; 
return (less(r_67873, Value(0.36), 0) ? listed({TX(7712), Value(7.0), Value(13.0)}) : (less(r_67873, Value(0.6), 0) ? listed({TX(7723), Value(12.0), Value(22.0)}) : (less(r_67873, Value(0.72), 0) ? listed({TX(7854), Value(1.0), Value(2.2)}) : (less(r_67873, Value(0.9), 0) ? listed({TX(79), Value(1.0), Value(2.4)}) : listed({TX(7713), Value(1.2), Value(2.4)})))));
}
// flowers 76830
Value w11075(const Call& c) { Globals& G = *now_; (void)c;     Value S37_67982 = c[0]; 
const Value t152907 = S37_67982; needObject(t152907); Value P14_67983 = get(t152907, NM(614), SITE(101573)); Value mat5_67984 = get(t152907, NM(206), SITE(101574)); Value r_67985 = get(t152907, NM(108), SITE(101575));
(void)({ const Value t152908 = S37_67982; ({ const Value t152909[] = {Value(function(w11076, "", 0, {S37_67982, P14_67983, mat5_67984, r_67985}, 2))}; invoke(t152908, NM(1016), SITE(101576), t152909, uint32_t(1)); }); });
(void)({ const Value t152910[] = {S37_67982, Value(0.4)}; call(G.seller2_2255, undefined, t152910, uint32_t(2)); });
(void)({ const Value t152911[] = {S37_67982, listed({Value((-2.4)), Value(2.2)})}; call(G.buyers2_2256, undefined, t152911, uint32_t(2)); });
if (less(({ const Value t152912[] = {Value(2.0)}; call(r_67985, undefined, t152912, uint32_t(1)); }), Value(0.6), 0)) {
(void)({ const Value t152913[] = {S37_67982, Value((-0.6)), ({ const Value t152914 = S37_67982; ({ const Value t152915[] = {G.CLOTHS_2042, Value(3.0)}; invoke(t152914, NM(901), SITE(101577), t152915, uint32_t(2)); }); }), made(SHAPE(209), {Value(2.5)})}; call(G.sunshade_5927, undefined, t152913, uint32_t(4)); });
}
return undefined;
}
// function 78959
Value w11240(const Call& c) { (void)c;     Value x_68764 = c[0]; 
return listed({listed({listed({x_68764, Value(2.3)}), listed({Value((num(x_68764) - 1.2)), Value(1.7)}), listed({Value((num(x_68764) - 1.0)), Value(0.6)})}), listed({listed({add(x_68764, Value(0.4)), Value(2.3)}), listed({add(x_68764, Value(1.0)), Value(1.5)}), listed({add(x_68764, Value(1.4)), Value(0.6)})})});
}
// function 78961
Value w11241(const Call& c) { (void)c;     Value x_68765 = c[0]; 
return listed({listed({x_68765, Value(2.3)}), listed({add(x_68765, Value(0.3)), Value(3.4)}), listed({x_68765, Value(4.3)})});
}
// citrustower 79153
Value w11256(const Call& c) { Globals& G = *now_; (void)c;     Value K_68874 = c[0]; Value i_68875 = c[1]; Value T4_68876 = c[2]; 
Value P14_68877 = ({ const Value t155265[] = {K_68874, i_68875, T4_68876}; call(G.begin_2316, undefined, t155265, uint32_t(3)); }); Value q2_68878 = ({ const Value t155266 = T4_68876; ({ const Value t155267[] = {listed({Value(232.0), Value(226.0), Value(212.0)})}; invoke(t155266, NM(206), SITE(102921), t155267, uint32_t(1)); }); });
(void)({ const Value t155268 = P14_68877; ({ const Value t155269[] = {Value((-14.0)), Value(0.0), Value(28.0), Value(5.0), ({ const Value t155270 = T4_68876; ({ const Value t155271[] = {listed({Value(214.0), Value(202.0), Value(180.0)})}; invoke(t155270, NM(206), SITE(102922), t155271, uint32_t(1)); }); })}; invoke(t155268, NM(212), SITE(102923), t155269, uint32_t(5)); }); });
(void)({ const Value t155272 = P14_68877; ({ const Value t155273[] = {Value((-4.4)), Value(0.0), Value(8.8), Value(62.0), q2_68878}; invoke(t155272, NM(212), SITE(102924), t155273, uint32_t(5)); }); });
(void)({ const Value t155274 = P14_68877; ({ const Value t155275[] = {listed({listed({listed({Value((-1.5)), Value(4.0)}), listed({Value((-1.5)), Value(58.0)})}), listed({listed({Value(1.5), Value(4.0)}), listed({Value(1.5), Value(58.0)})})}), ({ const Value t155276 = T4_68876; ({ const Value t155277[] = {listed({Value(222.0), Value(146.0), Value(76.0)})}; invoke(t155276, NM(206), SITE(102925), t155277, uint32_t(1)); }); }), Value(Jmax(1.1, (0.8 * num(get(P14_68877, NM(200), SITE(102926))))))}; invoke(t155274, NM(213), SITE(102927), t155275, uint32_t(3)); }); });
(void)({ const Value t155278 = P14_68877; ({ const Value t155279[] = {Value((-6.4)), Value(58.0), Value(12.8), Value(5.0), ({ const Value t155280 = T4_68876; ({ const Value t155281[] = {listed({Value(146.0), Value(176.0), Value(182.0)})}; invoke(t155280, NM(206), SITE(102928), t155281, uint32_t(1)); }); })}; invoke(t155278, NM(212), SITE(102929), t155279, uint32_t(5)); }); });
(void)({ const Value t155282 = P14_68877; ({ const Value t155283[] = {Value((-7.0)), Value(63.0), Value(14.0), Value(1.2), q2_68878}; invoke(t155282, NM(212), SITE(102930), t155283, uint32_t(5)); }); });
(void)({ const Value t155284 = P14_68877; ({ const Value t155285[] = {listed({listed({listed({Value(0.0), Value(64.0)}), listed({Value(0.0), Value(76.0)})})})}; invoke(t155284, NM(213), SITE(102931), t155285, uint32_t(1)); }); });
(void)({ const Value t155286[] = {K_68874, P14_68877, listed({listed({Value(0.0), Value(76.0)})}), listed({Value(255.0), Value(70.0), Value(60.0)}), Value((0.5 + (0.5 * std::sin((num(get(K_68874, NM(105), SITE(102932))) * 2.0)))))}; call(G.lampRow_2129, undefined, t155286, uint32_t(5)); });
(void)({ const Value t155287[] = {K_68874, P14_68877, listed({listed({Value((-6.0)), Value(60.0)}), listed({Value((-2.0)), Value(60.0)}), listed({Value(2.0), Value(60.0)}), listed({Value(6.0), Value(60.0)})}), G.WARM14_2306}; call(G.lampRow_2129, undefined, t155287, uint32_t(4)); });
return undefined;
}
// boatforsale 79779
Value w11314(const Call& c) { Globals& G = *now_; (void)c;     Value K_69335 = c[0]; Value q2_69336 = c[1]; Value T4_69337 = c[2]; 
Value P14_69338 = ({ const Value t156615[] = {K_69335, T4_69337}; call(G.small5_2317, undefined, t156615, uint32_t(2)); }); Value f3_69339 = get(T4_69337, NM(143), SITE(103775));
Value steel_69340 = ({ const Value t156616[] = {listed({Value(120.0), Value(120.0), Value(118.0)})}; call(f3_69339, undefined, t156616, uint32_t(1)); });
(void)({ const Value t156617 = P14_69338; ({ const Value t156618[] = {Value((-2.7)), Value(0.42), Value(5.6), Value(0.12), steel_69340}; invoke(t156617, NM(212), SITE(103776), t156618, uint32_t(5)); }); });
(void)({ const Value t156619 = P14_69338; ({ const Value t156620[] = {listed({listed({listed({Value(2.9), Value(0.48)}), listed({Value(4.1), Value(0.42)})}), listed({listed({Value(3.8), Value(0.42)}), listed({Value(3.8), Value(0.02)})}), listed({listed({Value(3.66), Value(0.02)}), listed({Value(3.94), Value(0.02)})}), listed({listed({Value(2.7), Value(0.5)}), listed({Value(3.0), Value(1.1)})}), listed({listed({Value((-2.0)), Value(0.54)}), listed({Value((-2.0)), Value(0.72)})}), listed({listed({Value((-0.2)), Value(0.54)}), listed({Value((-0.2)), Value(0.72)})}), listed({listed({Value(1.4), Value(0.54)}), listed({Value(1.4), Value(0.74)})})}), steel_69340, Value(Jmax(1.4, (0.07 * num(get(P14_69338, NM(200), SITE(103777))))))}; invoke(t156619, NM(213), SITE(103778), t156620, uint32_t(3)); }); });
(void)({ const Value t156621[] = {K_69335, ({ const Value t156622[] = {K_69335, ({ const Value t156623 = P14_69338; ({ const Value t156624[] = {Value(0.0)}; invoke(t156623, NM(90), SITE(103779), t156624, uint32_t(1)); }); }), ({ const Value t156625 = P14_69338; ({ const Value t156626[] = {Value(0.62)}; invoke(t156625, NM(207), SITE(103780), t156626, uint32_t(1)); }); }), get(P14_69338, NM(200), SITE(103781)), get(P14_69338, NM(205), SITE(103782))}; call(G.pen5_2079, undefined, t156622, uint32_t(5)); }), Value(0.0), Value(6.4), ({ const Value t156627[] = {listed({Value(232.0), Value(230.0), Value(222.0)})}; call(f3_69339, undefined, t156627, uint32_t(1)); }), made(SHAPE(485), {Value(0.9)})}; call(G.boat2_2303, undefined, t156621, uint32_t(6)); });
(void)({ const Value t156628 = P14_69338; ({ const Value t156629[] = {Value((-0.8)), Value(0.34), Value(0.34), ({ const Value t156630[] = {listed({Value(44.0), Value(46.0), Value(48.0)})}; call(f3_69339, undefined, t156630, uint32_t(1)); })}; invoke(t156628, NM(215), SITE(103783), t156629, uint32_t(4)); }); });
(void)({ const Value t156631 = P14_69338; ({ const Value t156632[] = {Value((-0.8)), Value(0.34), Value(0.17), ({ const Value t156633[] = {listed({Value(168.0), Value(170.0), Value(170.0)})}; call(f3_69339, undefined, t156633, uint32_t(1)); })}; invoke(t156631, NM(215), SITE(103784), t156632, uint32_t(4)); }); });
(void)({ const Value t156634 = P14_69338; ({ const Value t156635[] = {listed({listed({Value((-1.26)), Value(0.5)}), listed({Value((-1.1)), Value(0.76)}), listed({Value((-0.5)), Value(0.76)}), listed({Value((-0.34)), Value(0.5)}), listed({Value((-0.42)), Value(0.5)}), listed({Value((-0.56)), Value(0.7)}), listed({Value((-1.04)), Value(0.7)}), listed({Value((-1.18)), Value(0.5)})}), steel_69340}; invoke(t156634, NM(211), SITE(103785), t156635, uint32_t(2)); }); });
(void)({ const Value t156636 = P14_69338; ({ const Value t156637[] = {listed({listed({Value((-0.8)), Value(1.5)}), listed({Value((-0.5)), Value(2.6)}), listed({Value(1.0), Value(2.6)}), listed({Value(1.6), Value(1.6)})}), ({ const Value t156638[] = {listed({Value(210.0), Value(214.0), Value(212.0)})}; call(f3_69339, undefined, t156638, uint32_t(1)); })}; invoke(t156636, NM(211), SITE(103786), t156637, uint32_t(2)); }); });
(void)({ const Value t156639 = P14_69338; ({ const Value t156640[] = {Value((-2.6)), Value(1.0), Value(2.0), Value(0.6), ({ const Value t156641[] = {listed({Value(236.0), Value(214.0), Value(96.0)})}; call(f3_69339, undefined, t156641, uint32_t(1)); })}; invoke(t156639, NM(212), SITE(103787), t156640, uint32_t(5)); }); });
(void)({ const Value t156642 = P14_69338; ({ const Value t156643[] = {TX(8031), Value((-1.6)), Value(1.14), Value(0.4), ({ const Value t156644 = K_69335; ({ const Value t156645[] = {listed({Value(150.0), Value(40.0), Value(36.0)})}; invoke(t156644, NM(198), SITE(103788), t156645, uint32_t(1)); }); })}; invoke(t156642, NM(60), SITE(103789), t156643, uint32_t(5)); }); });
return undefined;
}
// gatorfloat 79894
Value w11329(const Call& c) { Globals& G = *now_; (void)c;     Value K_69429 = c[0]; Value q2_69430 = c[1]; Value T4_69431 = c[2]; 
Value lev_69432 = (truthy(get(({ Value t156889 = get(K_69429, NM(351), SITE(103959)); element(t156889, get(K_69429, NM(352), SITE(103960))); }), NM(2911), SITE(103961))) ? ({ const Value t156888[] = {K_69429, get(q2_69430, NM(64), SITE(103958))}; call(G.lev__2356, undefined, t156888, uint32_t(2)); }) : Value(0.0)); Value z_69433 = get(q2_69430, NM(88), SITE(103962)); double m3_69434 = ({ Value t156890 = get(K_69429, NM(166), SITE(103963)); (num(t156890) / num(add(z_69433, get(K_69429, NM(257), SITE(103964))))); }); Value y_69435 = add(lev_69432, Value((0.05 * std::sin((num(get(K_69429, NM(105), SITE(103965))) * 1.2))))); Value P14_69436 = ({ const Value t156891[] = {K_69429, ({ const Value t156892 = K_69429; ({ const Value t156893[] = {({ Value t156894 = get(q2_69430, NM(64), SITE(103966)); add(t156894, Value((2.0 * std::sin((num(get(K_69429, NM(105), SITE(103967))) * 0.07))))); }), z_69433}; invoke(t156892, NM(268), SITE(103968), t156893, uint32_t(2)); }); }), ({ const Value t156895 = K_69429; ({ const Value t156896[] = {y_69435, z_69433}; invoke(t156895, NM(269), SITE(103969), t156896, uint32_t(2)); }); }), Value((m3_69434 * 1.15)), get(T4_69431, NM(205), SITE(103970))}; call(G.pen5_2079, undefined, t156891, uint32_t(5)); }); Value pink_69437 = ({ const Value t156897 = T4_69431; ({ const Value t156898[] = {listed({Value(236.0), Value(130.0), Value(150.0)})}; invoke(t156897, NM(143), SITE(103971), t156898, uint32_t(1)); }); });
(void)({ const Value t156899 = P14_69436; ({ const Value t156900[] = {listed({listed({Value((-1.7)), Value(0.2)}), listed({Value((-1.8)), Value(0.7), Value((-1.2)), Value(0.72)}), listed({Value(1.0), Value(0.72)}), listed({Value(1.5), Value(0.8), Value(1.5), Value(1.4)}), listed({Value(1.4), Value(2.2), Value(2.0), Value(2.2)}), listed({Value(2.6), Value(2.1), Value(2.5), Value(1.6)}), listed({Value(2.2), Value(1.8)}), listed({Value(1.9), Value(1.8), Value(1.96), Value(1.3)}), listed({Value(2.2), Value(0.3), Value(1.4), Value(0.1)}), listed({Value(0.0), Value((-0.1)), Value((-1.7)), Value(0.2)})}), pink_69437}; invoke(t156899, NM(461), SITE(103972), t156900, uint32_t(2)); }); });
(void)({ const Value t156901 = P14_69436; ({ const Value t156902[] = {listed({listed({Value(2.5), Value(1.86)}), listed({Value(2.62), Value(1.5)}), listed({Value(2.3), Value(1.7)})}), ({ const Value t156903 = T4_69431; ({ const Value t156904[] = {listed({Value(60.0), Value(60.0), Value(62.0)})}; invoke(t156903, NM(143), SITE(103973), t156904, uint32_t(1)); }); }), Value(false)}; invoke(t156901, NM(211), SITE(103974), t156902, uint32_t(3)); }); });
(void)({ const Value t156905 = P14_69436; ({ const Value t156906[] = {Value(2.16), Value(1.96), Value(0.06), ({ const Value t156907 = K_69429; ({ const Value t156908[] = {G.BLACK14_2307}; invoke(t156907, NM(198), SITE(103975), t156908, uint32_t(1)); }); }), Value(false)}; invoke(t156905, NM(215), SITE(103976), t156906, uint32_t(5)); }); });
(void)({ const Value t156909 = K_69429; ({ const Value t156910[] = {TX(987), Value((num(({ Value t156911 = get(q2_69430, NM(64), SITE(103977)); add(t156911, Value((2.0 * std::sin((num(get(K_69429, NM(105), SITE(103978))) * 0.07))))); })) - 0.3)), z_69433, made(SHAPE(1764), {({ const Value t156912 = P14_69436; ({ const Value t156913[] = {Value(0.66)}; invoke(t156912, NM(207), SITE(103979), t156913, uint32_t(1)); }); }), Value(1.0), TX(8043), Value(0.72)})}; invoke(t156909, NM(928), SITE(103980), t156910, uint32_t(4)); }); });
return undefined;
}
// function 81758
Value w11460(const Call& c) { (void)c;     const Value t159350 = listOf(c[0]); Value x_70258 = element(t159350, 0.0); Value y_70259 = element(t159350, 1.0); 
return listed({x_70258, Value((num(y_70259) - 3.0))});
}
// function 83405
Value w11614(const Call& c) { Globals& G = *now_; (void)c;     Value e_71023 = c[0]; 
return ({ const Value t161512 = ({ const Value t161511 = ({ const Value t161510[] = {e_71023}; call(G.night6_2456, undefined, t161510, uint32_t(1)); }); !truthy(t161511) ? t161511 : Value(less(get(e_71023, NM(308), SITE(106545)), Value(70.0), 1)); }); !truthy(t161512) ? t161512 : Value(less(get(e_71023, NM(308), SITE(106546)), Value(170.0), 0)); });
}
// function 84136
Value w11661(const Call& c) { Globals& G = *now_; (void)c;     Value q2_71133 = c[0]; Value k_71134 = c[1]; 
return add(q2_71133, get(element(G.HALL_2497, k_71134), NM(14), SITE(106682)));
}
// area 84282
Value w11690(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_71240 = c[0]; Value v_71241 = c[1]; Value t161822 = c[2]; if (t161822.undef()) t161822 = Value(0.34); Value s2_71242 = t161822; 
(void)({ const Value t161823 = self; ({ const Value t161824[] = {l_71240}; invoke(t161823, NM(210), SITE(106812), t161824, uint32_t(1)); }); });
(void)({ const Value t161825 = get(self, NM(110), SITE(106813)); invoke(t161825, NM(146), SITE(106814), nullptr, uint32_t(0)); });
if (truthy(v_71241)) {
{
(void)({ Value t161831 = get(self, NM(110), SITE(106818)); ({ const Value t161830 = (!truthy(({ const Value t161828 = global(NM(136), SITE(106816)); ({ const Value t161829[] = {v_71241}; invoke(t161828, NM(1446), SITE(106817), t161829, uint32_t(1)); }); })) ? v_71241 : ({ const Value t161826 = self; ({ const Value t161827[] = {v_71241}; invoke(t161826, NM(529), SITE(106815), t161827, uint32_t(1)); }); })); set(t161831, NM(49), t161830, SITE(106819)); t161830; }); });
(void)({ const Value t161832 = get(self, NM(110), SITE(106820)); invoke(t161832, NM(143), SITE(106821), nullptr, uint32_t(0)); });
}
}
if (truthy(s2_71242)) {
{
(void)({ const Value t161833 = self; ({ const Value t161834[] = {(equal(s2_71242, Value(true)) ? Value(0.34) : s2_71242)}; invoke(t161833, NM(205), SITE(106822), t161834, uint32_t(1)); }); });
(void)({ const Value t161835 = get(self, NM(110), SITE(106823)); invoke(t161835, NM(145), SITE(106824), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// place32 87224
Value w11891(const Call& c) { Globals& G = *now_; (void)c;     Value w_72129 = c[0]; Value q2_72130 = c[1]; Value side7_72131 = c[2]; 
return ({ const Value t163694[] = {w_72129, ({ Value t163696 = (less(side7_72131, Value(0.0), 1) ? TX(38) : TX(1879)); add(t163696, Value(Jround(num(({ const Value t163695 = get(q2_72130, NM(75), SITE(107837)); !t163695.none() ? t163695 : get(q2_72130, NM(64), SITE(107838)); }))))); }), Value(function(w11892, "", 0, {q2_72130, w_72129, side7_72131}, 2))}; call(G.remember_2583, undefined, t163694, uint32_t(3)); });
}
// lamp6 87508
Value w11911(const Call& c) { Globals& G = *now_; (void)c;     Value c2_72163 = c[0]; Value x_72164 = c[1]; Value y_72165 = c[2]; Value r_72166 = c[3]; Value col_72167 = c[4]; Value a2_72168 = c[5]; 
if (less(a2_72168, Value(0.004), 0)) {
return undefined;
}
Value g_72169 = ({ const Value t163736 = c2_72163; ({ const Value t163737[] = {x_72164, y_72165, Value(0.0), x_72164, y_72165, r_72166}; invoke(t163736, NM(244), SITE(107881), t163737, uint32_t(6)); }); });
(void)({ const Value t163738 = g_72169; ({ const Value t163739[] = {Value(0.0), ({ const Value t163740[] = {col_72167, a2_72168}; call(G.css_1468, undefined, t163740, uint32_t(2)); })}; invoke(t163738, NM(234), SITE(107882), t163739, uint32_t(2)); }); });
(void)({ const Value t163741 = g_72169; ({ const Value t163742[] = {Value(0.35), ({ const Value t163743[] = {col_72167, Value((num(a2_72168) * 0.32))}; call(G.css_1468, undefined, t163743, uint32_t(2)); })}; invoke(t163741, NM(234), SITE(107883), t163742, uint32_t(2)); }); });
(void)({ const Value t163744 = g_72169; ({ const Value t163745[] = {Value(1.0), ({ const Value t163746[] = {col_72167, Value(0.0)}; call(G.css_1468, undefined, t163746, uint32_t(2)); })}; invoke(t163744, NM(234), SITE(107884), t163745, uint32_t(2)); }); });
(void)({ const Value t163747 = g_72169; set(c2_72163, NM(49), t163747, SITE(107885)); t163747; });
(void)({ const Value t163748 = c2_72163; ({ const Value t163749[] = {Value((num(x_72164) - num(r_72166))), Value((num(y_72165) - num(r_72166))), Value((2.0 * num(r_72166))), Value((2.0 * num(r_72166)))}; invoke(t163748, NM(243), SITE(107886), t163749, uint32_t(4)); }); });
return undefined;
}
// function 88387
Value w11960(const Call& c) { Globals& G = *now_; (void)c;   const Value w_72359 = c.fn->held_()[0];  Value c2_72362 = c[0]; 
return f3213(({ const Value t164190[] = {c2_72362, null, Value(3.0), Value(20.0), get(w_72359, NM(90), SITE(108083)), get(w_72359, NM(88), SITE(108084))}; call(G.FAKE_2673, undefined, t164190, uint32_t(6)); }), w_72359);
}
// at14 92992
Value f12268(double e_74076, Value z_74077, Value i_74067, Value x02_74068, Value x12_74069, double n3_74074, Value K_74066) { Globals& G = *now_; 
Value X_74078 = ({ Value t168026 = get(i_74067, NM(64), SITE(110185)); add(t168026, ({ const Value t168025[] = {x02_74068, x12_74069, Value((e_74076 / n3_74074))}; call(G.mix_26, undefined, t168025, uint32_t(3)); })); });
return listed({({ const Value t168027 = K_74066; ({ const Value t168028[] = {X_74078, z_74077}; invoke(t168027, NM(268), SITE(110186), t168028, uint32_t(2)); }); }), add(({ const Value t168029 = K_74066; ({ const Value t168030[] = {(less(z_74077, Value(52.0), 0) ? ({ const Value t168031 = get(K_74066, NM(101), SITE(110187)); ({ const Value t168032[] = {X_74078}; invoke(t168031, NM(344), SITE(110188), t168032, uint32_t(1)); }); }) : ({ const Value t168033 = get(K_74066, NM(63), SITE(110189)); ({ const Value t168034[] = {X_74078, z_74077}; invoke(t168033, NM(6), SITE(110190), t168034, uint32_t(2)); }); })), z_74077}; invoke(t168029, NM(269), SITE(110191), t168030, uint32_t(2)); }); }), Value(1.0))});
}
// grove 93755
Value w12285(const Call& c) { Globals& G = *now_; (void)c;     Value K_74218 = c[0]; Value i_74219 = c[1]; Value T4_74220 = c[2]; 
Value P14_74221 = ({ const Value t168330[] = {K_74218, T4_74220}; call(G.at6_2908, undefined, t168330, uint32_t(2)); }); Value s2_74222 = get(i_74219, NM(86), SITE(110341));
(void)({ const Value t168331[] = {K_74218, P14_74221, listed({listed({Value((-13.0)), Value(14.0), TX(2246)}), listed({Value((-7.0)), Value(20.0), TX(2315)}), listed({Value((-2.0)), Value(23.0), TX(2315)}), listed({Value(3.0), Value(21.0), TX(2315)}), listed({Value(8.0), Value(18.0), TX(2246)}), listed({Value(13.0), Value(15.0), TX(2315)}), listed({Value(17.0), Value(9.0), TX(8270)}), listed({Value((-18.0)), Value(9.0), TX(8270)})}), s2_74222}; call(G.trees_2913, undefined, t168331, uint32_t(4)); });
(void)f3470(K_74218, P14_74221, 2.0, 6.0, made(SHAPE(1850), {s2_74222, Value(false)}));
(void)({ const Value t168332[] = {K_74218, P14_74221, Value((-4.4)), Value(4.2), G.VERM_2787, Value(object())}; call(G.torii_2813, undefined, t168332, uint32_t(6)); });
(void)({ const Value t168333[] = {K_74218, P14_74221, Value(7.0), Value(1.8)}; call(G.lantern_2902, undefined, t168333, uint32_t(4)); });
return undefined;
}
// koiriver 93868
Value w12295(const Call& c) { Globals& G = *now_; (void)c;     Value K_74300 = c[0]; Value i_74301 = c[1]; Value T4_74302 = c[2]; 
Value P14_74303 = ({ const Value t168602[] = {K_74300, T4_74302}; call(G.at6_2908, undefined, t168602, uint32_t(2)); }); Value f3_74304 = ({ const Value t168603[] = {K_74300}; call(G.near6_2076, undefined, t168603, uint32_t(1)); }); Value s2_74305 = get(i_74301, NM(86), SITE(110496));
(void)({ const Value t168604 = P14_74303; ({ const Value t168605[] = {listed({listed({Value((-75.0)), Value((-0.4))}), listed({Value((-68.0)), Value(2.4)}), listed({Value(68.0), Value(2.6)}), listed({Value(76.0), Value((-0.4))})}), ({ const Value t168606[] = {listed({Value(109.0), Value(126.0), Value(79.0)})}; call(f3_74304, undefined, t168606, uint32_t(1)); })}; invoke(t168604, NM(211), SITE(110497), t168605, uint32_t(2)); }); });
(void)({ const Value t168607 = P14_74303; ({ const Value t168608[] = {Value((-68.0)), Value(2.4), Value(136.0), Value(0.3), ({ const Value t168609[] = {listed({Value(170.0), Value(164.0), Value(148.0)})}; call(f3_74304, undefined, t168609, uint32_t(1)); }), Value(false)}; invoke(t168607, NM(212), SITE(110498), t168608, uint32_t(6)); }); });
{ double e_74307 = 0.0;
for (; (e_74307 < 13.0); (e_74307 = (e_74307 + 1.0))) {
(void)({ const Value t168611[] = {K_74300, P14_74303, Value(({ double t168614 = ((-64.0) + (e_74307 * 10.6)); (t168614 + (2.0 * num(({ const Value t168612 = T4_74302; ({ const Value t168613[] = {Value(e_74307)}; invoke(t168612, NM(108), SITE(110499), t168613, uint32_t(1)); }); })))); })), Value((6.4 + (1.6 * num(({ const Value t168615 = T4_74302; ({ const Value t168616[] = {Value((20.0 + e_74307))}; invoke(t168615, NM(108), SITE(110500), t168616, uint32_t(1)); }); }))))), TX(2298), ({ const Value t168617[] = {add(s2_74305, Value(e_74307)), Value(6.0)}; call(G.mod2_2856, undefined, t168617, uint32_t(2)); }), null, Value(2.4)}; call(G.grow2_2843, undefined, t168611, uint32_t(8)); });
} }
Value d_74306 = ({ const Value t168618[] = {K_74300}; call(G.dayOf2_2790, undefined, t168618, uint32_t(1)); });
if (truthy(({ const Value t168619 = G.WHEN_2795; ({ const Value t168620[] = {d_74306}; invoke(t168619, NM(1637), SITE(110501), t168620, uint32_t(1)); }); }))) {
{
Value w_74308 = ({ const Value t168621[] = {Value((num(({ const Value t168622 = get(get(K_74300, NM(102), SITE(110502)), NM(245), SITE(110503)); truthy(t168622) ? t168622 : Value(0.0); })) / 7.0)), Value(0.2), Value(1.0)}; call(G.clamp_25, undefined, t168621, uint32_t(3)); });
(void)({ const Value t168623 = P14_74303; ({ const Value t168624[] = {({ const Value t168625 = listed({Value((-66.0)), Value(66.0)}); ({ const Value t168626[] = {Value(function(w12296, "", 1, {}, 2))}; invoke(t168625, NM(41), SITE(110504), t168626, uint32_t(1)); }); }), ({ const Value t168627[] = {listed({Value(160.0), Value(160.0), Value(154.0)})}; call(f3_74304, undefined, t168627, uint32_t(1)); }), Value(1.6)}; invoke(t168623, NM(213), SITE(110505), t168624, uint32_t(3)); }); });
Value l_74309 = Value(array());
{ Box* q2_74311 = box(Value(0.0));
for (bool t168628 = false;; t168628 = true) { if (t168628) { q2_74311 = box(q2_74311->v); (q2_74311->v = Value((num(q2_74311->v) + 1.0)));
 } if (!less(q2_74311->v, Value(2.0), 0)) break;
{

(void)({ const Value t168629 = l_74309; ({ const Value t168630[] = {({ const Value t168631 = global(NM(136), SITE(110506)); ({ const Value t168632[] = {made(SHAPE(10), {Value(13.0)}), Value(function(w12298, "", 2, {Value(reinterpret_cast<uint64_t>(q2_74311), 0)}, 2))}; invoke(t168631, NM(80), SITE(110507), t168632, uint32_t(2)); }); })}; invoke(t168629, NM(5), SITE(110508), t168630, uint32_t(1)); }); });
{ double e_74316 = 0.0;
for (; (e_74316 < 17.0); (e_74316 = (e_74316 + 1.0))) {
{
double u_74317 = ((e_74316 + 0.5) / 17.0); double x_74318 = ((-66.0) + (132.0 * u_74317)); double y_74319 = f12297(u_74317, q2_74311); double Ln_74320 = 3.2; double a2_74321 = ({ double t168636 = ((-(1.0 - num(w_74308))) * 1.1); (t168636 + (0.16 * std::sin(num(({ double t168635 = ({ double t168634 = (num(get(K_74300, NM(105), SITE(110509))) * 2.0); (t168634 + (e_74316 * 1.7)); }); add(Value(t168635), q2_74311->v); }))))); });
double ex_74322 = (x_74318 + (std::cos(a2_74321) * Ln_74320)); double ey_74323 = ((y_74319 - 0.3) + (std::sin(a2_74321) * Ln_74320));
(void)({ const Value t168637 = P14_74303; ({ const Value t168638[] = {listed({listed({Value(x_74318), Value(y_74319)}), listed({({ const Value t168639[] = {Value(x_74318), Value(ex_74322), Value(0.6)}; call(G.mix_26, undefined, t168639, uint32_t(3)); }), add(({ const Value t168640[] = {Value(y_74319), Value(ey_74323), Value(0.6)}; call(G.mix_26, undefined, t168640, uint32_t(3)); }), Value(0.3))}), listed({Value(ex_74322), Value((ey_74323 + 0.4))}), listed({({ const Value t168641[] = {Value(x_74318), Value(ex_74322), Value(0.94)}; call(G.mix_26, undefined, t168641, uint32_t(3)); }), Value(ey_74323)}), listed({Value(ex_74322), Value((ey_74323 - 0.4))}), listed({({ const Value t168642[] = {Value(x_74318), Value(ex_74322), Value(0.6)}; call(G.mix_26, undefined, t168642, uint32_t(3)); }), Value((num(({ const Value t168643[] = {Value(y_74319), Value(ey_74323), Value(0.6)}; call(G.mix_26, undefined, t168643, uint32_t(3)); })) - 0.45))}), listed({Value(x_74318), Value((y_74319 - 0.7))})}), ({ const Value t168644[] = {({ Value t168646 = G.BAND_2789; element(t168646, Jmod(({ double t168645 = (e_74316 * 3.0); (t168645 + (num(q2_74311->v) * 2.0)); }), 8.0)); })}; call(f3_74304, undefined, t168644, uint32_t(1)); }), Value(less(get(P14_74303, NM(200), SITE(110510)), Value(4.0), 1))}; invoke(t168637, NM(211), SITE(110511), t168638, uint32_t(3)); }); });
}
} }
}
} }
(void)({ const Value t168647 = P14_74303; ({ const Value t168648[] = {l_74309, get(T4_74302, NM(204), SITE(110512)), Value(0.8)}; invoke(t168647, NM(213), SITE(110513), t168648, uint32_t(3)); }); });
}
}
if ((less(({ const Value t168649 = G.WHEN_2795; ({ const Value t168650[] = {d_74306}; invoke(t168649, NM(2935), SITE(110514), t168650, uint32_t(1)); }); }), Value(0.4), 1) && less(get(get(K_74300, NM(154), SITE(110515)), NM(231), SITE(110516)), Value(0.4), 1))) {
(void)({ const Value t168651[] = {K_74300, get(i_74301, NM(64), SITE(110517)), get(i_74301, NM(88), SITE(110518)), Value(6.0), s2_74305, Value(70.0), made(SHAPE(1853), {Value(1.0)})}; call(G.crowd_2910, undefined, t168651, uint32_t(7)); });
}
return undefined;
}
// function 93953
Value w12308(const Call& c) { (void)c;   const double dir_74370 = num(c.fn->held_()[0]);  Value __74373 = c[0]; Value e_74374 = c[1]; 
return f12307(Value((num(e_74374) / 12.0)), dir_74370);
}
// yukatas 95329
Value w12440(const Call& c) { Globals& G = *now_; (void)c;     Value K_75309 = c[0]; Value q2_75310 = c[1]; Value T4_75311 = c[2]; 
double n3_75312 = (2.0 + double(i32((num(({ const Value t171482 = T4_75311; ({ const Value t171483[] = {Value(3.0)}; invoke(t171482, NM(108), SITE(112043), t171483, uint32_t(1)); }); })) * 2.0)) | i32(0.0)));
(void)({ const Value t171484[] = {K_75309, q2_75310, T4_75311, Value(n3_75312), Value(40.0), Value(0.7), Value(function(w12441, "", 4, {K_75309, q2_75310, T4_75311}, 2))}; call(G.walkers3_2951, undefined, t171484, uint32_t(7)); });
return undefined;
}
// one8 95489
Value f12460(Value X_75423, Value d_75424, Value u_75425, Value K_75419, Value q2_75420, Value T4_75421) { Globals& G = *now_; 
Value P14_75426 = ({ const Value t171870[] = {K_75419, ({ const Value t171871 = K_75419; ({ const Value t171872[] = {X_75423, get(q2_75420, NM(88), SITE(112278))}; invoke(t171871, NM(268), SITE(112279), t171872, uint32_t(2)); }); }), ({ const Value t171873 = K_75419; ({ const Value t171874[] = {({ const Value t171875 = get(K_75419, NM(101), SITE(112280)); ({ const Value t171876[] = {X_75423}; invoke(t171875, NM(344), SITE(112281), t171876, uint32_t(1)); }); }), get(q2_75420, NM(88), SITE(112282))}; invoke(t171873, NM(269), SITE(112283), t171874, uint32_t(2)); }); }), get(T4_75421, NM(200), SITE(112284)), get(T4_75421, NM(205), SITE(112285)), d_75424}; call(G.pen6_2793, undefined, t171870, uint32_t(6)); }); Value f3_75427 = ({ const Value t171877[] = {K_75419}; call(G.near6_2076, undefined, t171877, uint32_t(1)); }); const Value t171878 = K_75419; needObject(t171878); Value c2_75428 = get(t171878, NM(110), SITE(112286));
(void)({ const double t171879 = 0.9; set(c2_75428, NM(144), Value(t171879), SITE(112287)); t171879; });
(void)({ const Value t171880 = P14_75426; ({ const Value t171881[] = {listed({listed({Value((-1.5)), Value(0.8)}), listed({Value((-1.6)), Value(1.4), Value((-1.5)), Value(1.9)}), listed({Value((-1.0)), Value(2.5), Value((-0.4)), Value(2.2)}), listed({Value((-0.7)), Value(1.9), Value((-1.1)), Value(1.5)}), listed({Value((-1.0)), Value(1.1), Value((-0.3)), Value(0.9)}), listed({Value((-0.2)), Value(0.6)}), listed({Value((-1.4)), Value(0.6)})}), ({ const Value t171882[] = {listed({Value(40.0), Value(38.0), Value(42.0)})}; call(f3_75427, undefined, t171882, uint32_t(1)); })}; invoke(t171880, NM(461), SITE(112288), t171881, uint32_t(2)); }); });
(void)({ const Value t171883 = P14_75426; ({ const Value t171884[] = {Value((-1.1)), Value(0.95), Value(0.9), Value(0.22), ({ const Value t171885[] = {listed({Value(176.0), Value(44.0), Value(48.0)})}; call(f3_75427, undefined, t171885, uint32_t(1)); })}; invoke(t171883, NM(212), SITE(112289), t171884, uint32_t(5)); }); });
(void)({ const Value t171886 = get(K_75419, NM(110), SITE(112290)); invoke(t171886, NM(54), SITE(112291), nullptr, uint32_t(0)); });
(void)({ const Value t171887 = get(K_75419, NM(110), SITE(112292)); ({ const Value t171888[] = {Value(0.0), Value(((-0.5) * num(get(T4_75421, NM(200), SITE(112293)))))}; invoke(t171887, NM(165), SITE(112294), t171888, uint32_t(2)); }); });
(void)({ const Value t171889 = K_75419; ({ const Value t171890[] = {Value((num(X_75423) - (num(d_75424) * 0.62))), get(q2_75420, NM(88), SITE(112295)), ({ Obj* t171891 = object(5); copyInto(t171891, ({ const Value t171892 = K_75419; ({ const Value t171893[] = {get(q2_75420, NM(92), SITE(112296))}; invoke(t171892, NM(330), SITE(112297), t171893, uint32_t(1)); }); })); t171891->put(NM(112), ({ const Value t171894[] = {({ Value t171896 = G.SILK2_2949; element(t171896, ({ const Value t171895[] = {get(q2_75420, NM(92), SITE(112298)), Value(6.0)}; call(G.mod2_2856, undefined, t171895, uint32_t(2)); })); })}; call(G.hex5_2948, undefined, t171894, uint32_t(1)); })); t171891->put(NM(113), ({ const Value t171897[] = {({ Value t171899 = G.SILK2_2949; element(t171899, ({ const Value t171898[] = {get(q2_75420, NM(92), SITE(112299)), Value(6.0)}; call(G.mod2_2856, undefined, t171898, uint32_t(2)); })); })}; call(G.hex5_2948, undefined, t171897, uint32_t(1)); })); t171891->put(NM(95), TX(857)); t171891->put(NM(96), d_75424); Value{t171891}; })}; invoke(t171889, NM(107), SITE(112300), t171890, uint32_t(3)); }); });
(void)({ const Value t171900 = get(K_75419, NM(110), SITE(112301)); invoke(t171900, NM(61), SITE(112302), nullptr, uint32_t(0)); });
(void)({ const Value t171902 = ({ const Value t171901[] = {listed({Value(50.0), Value(44.0), Value(42.0)})}; call(f3_75427, undefined, t171901, uint32_t(1)); }); set(c2_75428, NM(140), t171902, SITE(112303)); t171902; });
(void)({ const double t171903 = Jmax(1.2, (0.07 * num(get(P14_75426, NM(200), SITE(112304))))); set(c2_75428, NM(144), Value(t171903), SITE(112305)); t171903; });
(void)({ const Value t171904 = c2_75428; invoke(t171904, NM(141), SITE(112306), nullptr, uint32_t(0)); });
(void)({ const Value t171905 = c2_75428; ({ const Value t171906[] = {({ const Value t171907 = P14_75426; ({ const Value t171908[] = {Value((-0.85))}; invoke(t171907, NM(90), SITE(112307), t171908, uint32_t(1)); }); }), ({ const Value t171909 = P14_75426; ({ const Value t171910[] = {Value(0.55)}; invoke(t171909, NM(207), SITE(112308), t171910, uint32_t(1)); }); }), Value((0.55 * num(get(P14_75426, NM(200), SITE(112309))))), Value(0.0), Value(G.TAU52_2781)}; invoke(t171905, NM(158), SITE(112310), t171906, uint32_t(5)); }); });
{ double e_75429 = 0.0;
for (; (e_75429 < 4.0); (e_75429 = (e_75429 + 1.0))) {
{
double a2_75430 = ({ double t171912 = ((num(u_75425) / 0.55) * num(d_75424)); (t171912 + ((e_75429 * M_PI) / 4.0)); });
(void)({ const Value t171913 = c2_75428; ({ const Value t171914[] = {({ Value t171917 = ({ const Value t171915 = P14_75426; ({ const Value t171916[] = {Value((-0.85))}; invoke(t171915, NM(90), SITE(112311), t171916, uint32_t(1)); }); }); add(t171917, Value(((std::cos(a2_75430) * 0.55) * num(get(P14_75426, NM(200), SITE(112312)))))); }), ({ Value t171920 = ({ const Value t171918 = P14_75426; ({ const Value t171919[] = {Value(0.55)}; invoke(t171918, NM(207), SITE(112313), t171919, uint32_t(1)); }); }); add(t171920, Value(((std::sin(a2_75430) * 0.55) * num(get(P14_75426, NM(200), SITE(112314)))))); })}; invoke(t171913, NM(148), SITE(112315), t171914, uint32_t(2)); }); });
(void)({ const Value t171921 = c2_75428; ({ const Value t171922[] = {Value(({ Value t171925 = ({ const Value t171923 = P14_75426; ({ const Value t171924[] = {Value((-0.85))}; invoke(t171923, NM(90), SITE(112316), t171924, uint32_t(1)); }); }); (num(t171925) - ((std::cos(a2_75430) * 0.55) * num(get(P14_75426, NM(200), SITE(112317))))); })), Value(({ Value t171928 = ({ const Value t171926 = P14_75426; ({ const Value t171927[] = {Value(0.55)}; invoke(t171926, NM(207), SITE(112318), t171927, uint32_t(1)); }); }); (num(t171928) - ((std::sin(a2_75430) * 0.55) * num(get(P14_75426, NM(200), SITE(112319))))); }))}; invoke(t171921, NM(147), SITE(112320), t171922, uint32_t(2)); }); });
}
} }
(void)({ const Value t171929 = c2_75428; invoke(t171929, NM(145), SITE(112321), nullptr, uint32_t(0)); });
(void)({ const Value t171930 = P14_75426; ({ const Value t171931[] = {listed({listed({listed({Value((-0.6)), Value(0.7)}), listed({Value(1.2), Value(0.95)})})}), ({ const Value t171932[] = {listed({Value(90.0), Value(60.0), Value(44.0)})}; call(f3_75427, undefined, t171932, uint32_t(1)); }), Value(1.8)}; invoke(t171930, NM(213), SITE(112322), t171931, uint32_t(3)); }); });
(void)({ const Value t171933 = K_75419; ({ const Value t171934[] = {add(X_75423, Value((num(d_75424) * 1.2))), get(q2_75420, NM(88), SITE(112323)), ({ Obj* t171935 = object(8); copyInto(t171935, ({ const Value t171936 = K_75419; ({ const Value t171937[] = {add(get(q2_75420, NM(92), SITE(112324)), Value(1.0))}; invoke(t171936, NM(330), SITE(112325), t171937, uint32_t(1)); }); })); t171935->put(NM(112), TX(8403)); t171935->put(NM(113), TX(7535)); t171935->put(NM(125), Value(2.0)); t171935->put(NM(126), TX(8404)); t171935->put(NM(96), d_75424); t171935->put(NM(93), Value(((num(u_75425) / 0.9) * M_PI))); t171935->put(NM(311), Value(1.0)); Value{t171935}; })}; invoke(t171933, NM(107), SITE(112326), t171934, uint32_t(3)); }); });
return undefined;
}
Value w12460(const Call& c) { (void)c; const Value K_75419 = c.fn->held_()[0]; const Value q2_75420 = c.fn->held_()[1]; const Value T4_75421 = c.fn->held_()[2]; return Value(f12460(c[0], c[1], c[2], K_75419, q2_75420, T4_75421)); }
// cyclists 95770
Value w12491(const Call& c) { Globals& G = *now_; (void)c;     Value K_75629 = c[0]; Value q2_75630 = c[1]; Value T4_75631 = c[2]; 
double n3_75632 = (2.0 + double(i32((num(({ const Value t172462 = T4_75631; ({ const Value t172463[] = {Value(1.0)}; invoke(t172462, NM(108), SITE(112591), t172463, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); double dir_75633 = (less(({ const Value t172464 = T4_75631; ({ const Value t172465[] = {Value(2.0)}; invoke(t172464, NM(108), SITE(112592), t172465, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t172469 = listOf(({ const Value t172466[] = {get(K_75629, NM(105), SITE(112593)), Value(6.4), Value(170.0), Value((num(({ const Value t172467 = T4_75631; ({ const Value t172468[] = {Value(3.0)}; invoke(t172467, NM(108), SITE(112594), t172468, uint32_t(1)); }); })) * 170.0)), Value(12.0)}; call(G.way_2853, undefined, t172466, uint32_t(5)); })); Value u_75634 = element(t172469, 0.0); Value a2_75635 = element(t172469, 1.0); Value g_75636 = get(get(K_75629, NM(110), SITE(112595)), NM(163), SITE(112596)); Value H6_75637 = get(get(K_75629, NM(101), SITE(112597)), NM(344), SITE(112598));
if (less(a2_75635, Value(0.02), 0)) {
return undefined;
}
(void)({ Value t172471 = get(K_75629, NM(110), SITE(112599)); ({ const double t172470 = (num(g_75636) * num(a2_75635)); set(t172471, NM(163), Value(t172470), SITE(112600)); t172470; }); });
{ double j_75638 = 0.0;
for (; (j_75638 < n3_75632); (j_75638 = (j_75638 + 1.0))) {
(void)({ const Value t172473 = K_75629; ({ const Value t172474[] = {made(SHAPE(1870), {TX(1954), add(Value(700.0), ({ const Value t172475[] = {({ Value t172476 = get(q2_75630, NM(92), SITE(112601)); add(t172476, Value(j_75638)); }), Value(90.0)}; call(G.mod2_2856, undefined, t172475, uint32_t(2)); })), ({ Value t172477 = get(q2_75630, NM(64), SITE(112602)); add(t172477, Value((dir_75633 * (num(u_75634) - (j_75638 * 3.1))))); }), Value(dir_75633), Value((6.4 * dir_75633)), Value(1.8), ({ Value t172478 = listed({TX(543), TX(8424), TX(7110)}); element(t172478, Jmod(j_75638, 3.0)); }), Value(((num(u_75634) - (j_75638 * 3.1)) / 0.34))}), get(q2_75630, NM(88), SITE(112603)), H6_75637}; invoke(t172473, NM(1455), SITE(112604), t172474, uint32_t(3)); }); });
} }
(void)({ const Value t172479 = g_75636; set(get(K_75629, NM(110), SITE(112605)), NM(163), t172479, SITE(112606)); t172479; });
return undefined;
}
// parasol 99382
Value w12739(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_76811 = c[0]; Value d_76812 = c[1]; Value c2_76813 = c[2]; Value t174494 = c[3]; if (t174494.undef()) t174494 = Value(2.3); Value y_76814 = t174494; Value t174495 = c[4]; if (t174495.undef()) t174495 = Value(1.35); Value r_76815 = t174495; 
(void)({ const Value t174496 = self; ({ const Value t174497[] = {X_76811, d_76812}; invoke(t174496, NM(6), SITE(113911), t174497, uint32_t(2)); }); });
(void)({ const Value t174498 = self; ({ const Value t174499[] = {X_76811, d_76812, Value(0.0), add(y_76814, Value(0.35)), Value(0.05), get(G.C2_3138, NM(307), SITE(113912))}; invoke(t174498, NM(440), SITE(113913), t174499, uint32_t(6)); }); });
for (Walk t174500(listed({listed({Value((-1.0)), Value((-0.4)), Value(0.8)}), listed({Value((-0.4)), Value(0.4), Value(1.0)}), listed({Value(0.4), Value(1.0), Value(0.86)})})); t174500.next();) { const Value t174501 = listOf(t174500.now()); Value a2_76816 = element(t174501, 0.0); Value b_76817 = element(t174501, 1.0); Value q2_76818 = element(t174501, 2.0);
(void)({ const Value t174502 = self; ({ const Value t174503[] = {listed({listed({add(X_76811, Value((num(a2_76816) * num(r_76815)))), y_76814, Value((num(d_76812) - 0.5))}), listed({add(X_76811, Value((num(b_76817) * num(r_76815)))), y_76814, Value((num(d_76812) - 0.5))}), listed({add(X_76811, Value((num(b_76817) * 0.06))), add(y_76814, Value(0.5)), d_76812}), listed({add(X_76811, Value((num(a2_76816) * 0.06))), add(y_76814, Value(0.5)), d_76812})}), ({ const Value t174504[] = {c2_76813, q2_76818}; call(G.dim5_3137, undefined, t174504, uint32_t(2)); }), Value(3.0), Value(1.0)}; invoke(t174502, NM(625), SITE(113914), t174503, uint32_t(4)); }); });
}
return undefined;
}
// bus 99663
Value w12769(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_77054 = c[0]; Value d_77055 = c[1]; Value c2_77056 = c[2]; Value t174933 = c[3]; if (t174933.undef()) t174933 = listed({Value(204.0), Value(196.0), Value(176.0)}); Value trim_77057 = t174933; Value t174934 = c[4]; if (t174934.undef()) t174934 = Value(9.0); Value people9_77058 = t174934; 
(void)({ const Value t174935 = self; ({ const Value t174936[] = {add(X_77054, Value(4.0)), d_77055}; invoke(t174935, NM(6), SITE(114096), t174936, uint32_t(2)); }); });
double L3_77059 = 8.6; Value D9_77060 = add(d_77055, Value(2.3));
(void)({ const Value t174937 = self; ({ const Value t174938[] = {X_77054, add(X_77054, Value(L3_77059)), d_77055, D9_77060, Value(0.5), Value(2.85), c2_77056}; invoke(t174937, NM(212), SITE(114097), t174938, uint32_t(7)); }); });
(void)({ const Value t174939 = self; ({ const Value t174940[] = {X_77054, add(X_77054, Value(L3_77059)), Value(1.25), Value(1.42), Value((num(d_77055) - 0.015)), trim_77057}; invoke(t174939, NM(317), SITE(114098), t174940, uint32_t(6)); }); });
(void)({ const Value t174941 = self; ({ const Value t174942[] = {X_77054, add(X_77054, Value(L3_77059)), Value(2.5), Value(2.7), Value((num(d_77055) - 0.015)), ({ const Value t174943[] = {trim_77057, Value(0.92)}; call(G.dim5_3137, undefined, t174943, uint32_t(2)); })}; invoke(t174941, NM(317), SITE(114099), t174942, uint32_t(6)); }); });
{ double i_77061 = 0.0;
for (; (i_77061 < 7.0); (i_77061 = (i_77061 + 1.0))) {
(void)({ const Value t174945 = self; ({ const Value t174946[] = {({ Value t174947 = add(X_77054, Value(0.4)); add(t174947, Value((i_77061 * 1.02))); }), ({ Value t174948 = add(X_77054, Value(1.26)); add(t174948, Value((i_77061 * 1.02))); }), Value(1.55), Value(2.36), Value((num(d_77055) - 0.02)), ((Jmod(i_77061, 3.0) == 1.0) ? listed({Value(70.0), Value(76.0), Value(78.0)}) : get(G.C2_3138, NM(236), SITE(114100)))}; invoke(t174945, NM(317), SITE(114101), t174946, uint32_t(6)); }); });
} }
(void)({ const Value t174949 = self; ({ const Value t174950[] = {Value((num(add(X_77054, Value(L3_77059))) - 1.0)), Value((num(add(X_77054, Value(L3_77059))) - 0.25)), Value(0.62), Value(2.4), Value((num(d_77055) - 0.025)), ({ const Value t174951[] = {c2_77056, Value(0.72)}; call(G.dim5_3137, undefined, t174951, uint32_t(2)); })}; invoke(t174949, NM(317), SITE(114102), t174950, uint32_t(6)); }); });
(void)({ const Value t174952 = self; ({ const Value t174953[] = {Value((num(X_77054) - 0.015)), add(d_77055, Value(0.15)), Value((num(D9_77060) - 0.15)), Value(1.5), Value(2.45), ({ const Value t174954[] = {get(G.C2_3138, NM(236), SITE(114103)), Value(0.9)}; call(G.dim5_3137, undefined, t174954, uint32_t(2)); })}; invoke(t174952, NM(91), SITE(114104), t174953, uint32_t(6)); }); });
(void)({ const Value t174955 = self; ({ const Value t174956[] = {Value((num(X_77054) - 0.02)), add(d_77055, Value(0.1)), add(d_77055, Value(0.4)), Value(0.75), Value(1.0), listed({Value(150.0), Value(52.0), Value(44.0)})}; invoke(t174955, NM(91), SITE(114105), t174956, uint32_t(6)); }); });
(void)({ const Value t174957 = self; ({ const Value t174958[] = {Value((num(X_77054) - 0.02)), Value((num(D9_77060) - 0.4)), Value((num(D9_77060) - 0.1)), Value(0.75), Value(1.0), listed({Value(150.0), Value(52.0), Value(44.0)})}; invoke(t174957, NM(91), SITE(114106), t174958, uint32_t(6)); }); });
(void)({ const Value t174959 = self; ({ const Value t174960[] = {add(add(X_77054, Value(L3_77059)), Value(0.015)), add(d_77055, Value(0.12)), Value((num(D9_77060) - 0.12)), Value(1.4), Value(2.5), get(G.C2_3138, NM(236), SITE(114107))}; invoke(t174959, NM(91), SITE(114108), t174960, uint32_t(6)); }); });
(void)({ const Value t174961 = self; ({ const Value t174962[] = {listed({add(X_77054, Value(1.7)), Value((num(add(X_77054, Value(L3_77059))) - 2.0))}), Value((num(d_77055) - 0.03)), Value(0.5)}; invoke(t174961, NM(1415), SITE(114109), t174962, uint32_t(3)); }); });
(void)({ const Value t174963 = self; ({ const Value t174964[] = {add(X_77054, Value(1.2)), d_77055, add(d_77055, Value(0.3)), Value(0.0), Value(0.9), get(G.C2_3138, NM(729), SITE(114110))}; invoke(t174963, NM(91), SITE(114111), t174964, uint32_t(6)); }); });
(void)({ const Value t174965 = self; ({ const Value t174966[] = {X_77054, add(X_77054, Value(L3_77059)), d_77055, D9_77060, Value(2.86), Value(2.86), ({ const Value t174967[] = {c2_77056, Value(1.05)}; call(G.dim5_3137, undefined, t174967, uint32_t(2)); })}; invoke(t174965, NM(397), SITE(114112), t174966, uint32_t(7)); }); });
for (Walk t174968(listed({add(d_77055, Value(0.1)), Value((num(D9_77060) - 0.1))})); t174968.next();) { Value e_77062 = t174968.now();
{
(void)({ const Value t174969 = self; ({ const Value t174970[] = {add(X_77054, Value(0.2)), Value(3.2), e_77062, Value((num(add(X_77054, Value(L3_77059))) - 0.4)), Value(3.2), e_77062, Value(0.04), get(G.C2_3138, NM(1672), SITE(114113))}; invoke(t174969, NM(550), SITE(114114), t174970, uint32_t(8)); }); });
{ double i_77063 = 0.0;
for (; (i_77063 < 6.0); (i_77063 = (i_77063 + 1.0))) {
(void)({ const Value t174972 = self; ({ const Value t174973[] = {({ Value t174974 = add(X_77054, Value(0.3)); add(t174974, Value((i_77063 * 1.55))); }), e_77062, Value(2.86), Value(3.22), Value(0.035), get(G.C2_3138, NM(1672), SITE(114115))}; invoke(t174972, NM(440), SITE(114116), t174973, uint32_t(6)); }); });
} }
}
}
for (Walk t174975(listed({listed({Value(0.5), Value(0.8), Value(0.5), listed({Value(134.0), Value(86.0), Value(58.0)})}), listed({Value(3.6), Value(0.9), Value(0.42), listed({Value(92.0), Value(112.0), Value(124.0)})}), listed({Value(6.6), Value(0.7), Value(0.6), listed({Value(172.0), Value(146.0), Value(90.0)})})})); t174975.next();) { const Value t174976 = listOf(t174975.now()); Value e_77064 = element(t174976, 0.0); Value w_77065 = element(t174976, 1.0); Value h4_77066 = element(t174976, 2.0); Value q2_77067 = element(t174976, 3.0);
(void)({ const Value t174977 = self; ({ const Value t174978[] = {add(X_77054, e_77064), add(add(X_77054, e_77064), w_77065), add(d_77055, Value(1.0)), add(d_77055, Value(1.7)), Value(2.86), add(Value(2.86), h4_77066), q2_77067}; invoke(t174977, NM(212), SITE(114117), t174978, uint32_t(7)); }); });
}
{ double i_77068 = 0.0;
for (; less(Value(i_77068), people9_77058, 0); (i_77068 = (i_77068 + 1.0))) {
(void)({ const Value t174980 = self; ({ const Value t174981[] = {({ Value t174982 = add(X_77054, Value(0.55)); add(t174982, Value((i_77068 * 0.86))); }), add(d_77055, Value(0.28)), Value(2.92), Value(1.0)}; invoke(t174980, NM(1639), SITE(114118), t174981, uint32_t(4)); }); });
} }
for (Walk t174983(listed({add(X_77054, Value(0.5)), add(X_77054, Value(0.85))})); t174983.next();) { Value q2_77069 = t174983.now();
(void)({ const Value t174984 = self; ({ const Value t174985[] = {q2_77069, add(D9_77060, Value(0.03)), Value(0.5), Value(3.1), Value(0.03), get(G.C2_3138, NM(1672), SITE(114119))}; invoke(t174984, NM(440), SITE(114120), t174985, uint32_t(6)); }); });
}
return undefined;
}
// perch 99771
Value w12777(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_77114 = c[0]; Value w_77115 = c[1]; Value d_77116 = c[2]; Value rows3_77117 = c[3]; 
(void)({ const Value t175110 = self; ({ const Value t175111[] = {add(X_77114, Value((num(w_77115) / 2.0))), d_77116}; invoke(t175110, NM(6), SITE(114185), t175111, uint32_t(2)); }); });
Value bam_77118 = listed({Value(176.0), Value(148.0), Value(92.0)}); Value brick2_77119 = listed({Value(150.0), Value(84.0), Value(62.0)});
{ double r_77122 = 0.0;
for (; less(Value(r_77122), rows3_77117, 0); (r_77122 = (r_77122 + 1.0))) {
{
double y2_77123 = (0.5 + (r_77122 * 0.44)); Value e2_77124 = add(d_77116, Value((r_77122 * 0.85)));
double n3_77125 = std::ceil((num(w_77115) / 2.4));
{ double i_77126 = 0.0;
for (; (i_77126 <= n3_77125); (i_77126 = (i_77126 + 1.0))) {
{
Value q2_77127 = add(X_77114, Value(((i_77126 * num(w_77115)) / n3_77125)));
if ((r_77122 < 2.0)) {
{ double j_77128 = 0.0;
for (; (j_77128 < Jround((y2_77123 / 0.11))); (j_77128 = (j_77128 + 1.0))) {
(void)({ const Value t175115 = self; ({ const Value t175116[] = {Value(({ double t175117 = (num(q2_77127) - 0.14); (t175117 + (0.02 * double(i32(j_77128) & i32(1.0)))); })), ({ Value t175118 = add(q2_77127, Value(0.14)); add(t175118, Value((0.02 * double(i32(j_77128) & i32(1.0))))); }), Value((j_77128 * 0.11)), Value(((j_77128 * 0.11) + 0.1)), add(e2_77124, Value(0.02)), ({ const Value t175119[] = {brick2_77119, Value((0.84 + (0.3 * num(({ const Value t175120 = self; invoke(t175120, NM(108), SITE(114186), nullptr, uint32_t(0)); })))))}; call(G.dim5_3137, undefined, t175119, uint32_t(2)); })}; invoke(t175115, NM(317), SITE(114187), t175116, uint32_t(6)); }); });
} }
} else {
(void)({ const Value t175121 = self; ({ const Value t175122[] = {q2_77127, add(e2_77124, Value(0.1)), Value(0.0), Value((y2_77123 + 0.5)), Value(0.09), ({ const Value t175123[] = {bam_77118, Value((0.9 + (0.2 * num(({ const Value t175124 = self; invoke(t175124, NM(108), SITE(114188), nullptr, uint32_t(0)); })))))}; call(G.dim5_3137, undefined, t175123, uint32_t(2)); })}; invoke(t175121, NM(440), SITE(114189), t175122, uint32_t(6)); }); });
}
}
} }
{ double i_77129 = 0.0;
for (; (i_77129 < 3.0); (i_77129 = (i_77129 + 1.0))) {
{
Value a2_77130 = add(X_77114, Value(((num(w_77115) * i_77129) / 3.0))); Value b_77131 = ({ Value t175127 = add(X_77114, Value(((num(w_77115) * (i_77129 + 1.0)) / 3.0))); add(t175127, Value((0.25 * num(({ const Value t175126 = self; invoke(t175126, NM(108), SITE(114190), nullptr, uint32_t(0)); }))))); }); double g_77132 = (0.03 * (num(({ const Value t175128 = self; invoke(t175128, NM(108), SITE(114191), nullptr, uint32_t(0)); })) - 0.5));
(void)({ const Value t175129 = self; ({ const Value t175130[] = {listed({listed({a2_77130, Value((y2_77123 - 0.07)), e2_77124}), listed({b_77131, Value(((y2_77123 - 0.07) + g_77132)), e2_77124}), listed({b_77131, Value((y2_77123 + g_77132)), e2_77124}), listed({a2_77130, Value(y2_77123), e2_77124})}), ({ const Value t175131[] = {get(G.C2_3138, NM(596), SITE(114192)), Value((0.86 + (0.4 * num(({ const Value t175132 = self; invoke(t175132, NM(108), SITE(114193), nullptr, uint32_t(0)); })))))}; call(G.dim5_3137, undefined, t175131, uint32_t(2)); })}; invoke(t175129, NM(625), SITE(114194), t175130, uint32_t(2)); }); });
(void)({ const Value t175133 = self; ({ const Value t175134[] = {a2_77130, b_77131, e2_77124, add(e2_77124, Value(0.36)), Value(y2_77123), Value(y2_77123), ({ const Value t175135[] = {get(G.C2_3138, NM(596), SITE(114195)), Value((1.0 + (0.3 * num(({ const Value t175136 = self; invoke(t175136, NM(108), SITE(114196), nullptr, uint32_t(0)); })))))}; call(G.dim5_3137, undefined, t175135, uint32_t(2)); })}; invoke(t175133, NM(397), SITE(114197), t175134, uint32_t(7)); }); });
}
} }
(void)({ const Value t175137 = self; ({ const Value t175138[] = {add(X_77114, Value(0.2)), Value((num(add(X_77114, w_77115)) - 0.2)), add(e2_77124, Value(0.16)), Value(y2_77123)}; invoke(t175137, NM(2979), SITE(114198), t175138, uint32_t(4)); }); });
}
} }
double y_77120 = (0.5 + (num(rows3_77117) * 0.44)); Value e_77121 = add(d_77116, Value((num(rows3_77117) * 0.85)));
if (less(rows3_77117, Value(2.0), 1)) {
{
{ double i_77133 = 0.0;
for (; (i_77133 <= 3.0); (i_77133 = (i_77133 + 1.0))) {
(void)({ const Value t175140 = self; ({ const Value t175141[] = {add(X_77114, Value(((num(w_77115) * i_77133) / 3.0))), e_77121, Value(0.0), Value((y_77120 + 1.1)), Value(0.09), bam_77118}; invoke(t175140, NM(440), SITE(114199), t175141, uint32_t(6)); }); });
} }
(void)({ const Value t175142 = self; ({ const Value t175143[] = {X_77114, Value((y_77120 + 0.5)), e_77121, add(X_77114, w_77115), Value((y_77120 + 0.62)), e_77121, Value(0.07), bam_77118}; invoke(t175142, NM(550), SITE(114200), t175143, uint32_t(8)); }); });
(void)({ const Value t175144 = self; ({ const Value t175145[] = {X_77114, Value(0.4), e_77121, add(X_77114, Value((num(w_77115) * 0.33))), Value(y_77120), e_77121, Value(0.07), bam_77118}; invoke(t175144, NM(550), SITE(114201), t175145, uint32_t(8)); }); });
(void)({ const Value t175146 = self; ({ const Value t175147[] = {add(X_77114, Value((num(w_77115) * 0.66))), Value(y_77120), e_77121, add(X_77114, w_77115), Value(0.4), e_77121, Value(0.07), bam_77118}; invoke(t175146, NM(550), SITE(114202), t175147, uint32_t(8)); }); });
}
}
return undefined;
}
// crowdOn 99854
Value w12784(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X02_77186 = c[0]; Value X12_77187 = c[1]; Value d_77188 = c[2]; Value y_77189 = c[3]; 
{ Value X_77190 = add(X02_77186, Value(0.3));
for (; less(X_77190, X12_77187, 0); (void)(X_77190 = add(X_77190, Value(0.62)))) {
if (({ Value t175236 = ({ const Value t175234 = self; invoke(t175234, NM(108), SITE(114245), nullptr, uint32_t(0)); }); less(t175236, Value((0.82 * num(({ const Value t175235 = get(self, NM(1661), SITE(114246)); !t175235.none() ? t175235 : Value(1.0); })))), 0); })) {
(void)({ const Value t175237 = self; ({ const Value t175238[] = {({ Value t175240 = X_77190; add(t175240, Value((0.12 * (num(({ const Value t175239 = self; invoke(t175239, NM(108), SITE(114247), nullptr, uint32_t(0)); })) - 0.5)))); }), d_77188, y_77189, Value(1.0)}; invoke(t175237, NM(1639), SITE(114248), t175238, uint32_t(4)); }); });
}
} }
return undefined;
}
// function 100593
Value w12847(const Call& c) { (void)c;   const Value K_77540 = c.fn->held_()[0]; const Value SHEET3_77548 = c.fn->held_()[1];  Value q2_77584 = c[0]; 
return ({ const Value t176505 = K_77540; ({ const Value t176506[] = {q2_77584, Value(3.2), element(SHEET3_77548, 2.0)}; invoke(t176505, NM(1534), SITE(114849), t176506, uint32_t(3)); }); });
}
// siteOf 101308
Value w12875(const Call& c) { Globals& G = *now_; (void)c;     Value w_77705 = c[0]; 
return (truthy(({ Value t176880; t176880 = ({ const Value t176882 = ({ const Value t176881 = w_77705; if (t176881.none()) goto L176879; get(t176881, NM(1716), SITE(115062)); }); if (t176882.none()) goto L176879; get(t176882, NM(428), SITE(115063)); }); L176879: t176880; })) ? get(w_77705, NM(1716), SITE(115057)) : ({ const Value t176878 = ({ const Value t176877 = ({ Value t176871 = G.SITES_3152; element(t176871, ({ Value t176869; t176869 = ({ const Value t176870 = w_77705; if (t176870.none()) goto L176868; get(t176870, NM(1716), SITE(115058)); }); L176868: t176869; })); }); truthy(t176877) ? t176877 : ({ Value t176876 = G.SITES_3152; element(t176876, ({ Value t176875 = G.LANDS2_3153; element(t176875, ({ Value t176873; t176873 = get(({ const Value t176874 = w_77705; if (t176874.none()) goto L176872; get(t176874, NM(63), SITE(115059)); }), NM(1), SITE(115060)); L176872: t176873; })); })); }); }); truthy(t176878) ? t176878 : get(G.SITES_3152, NM(426), SITE(115061)); }));
}
// g 102178
Value f12967(Value v_78135, Value f3_78136) { 
return (equal(Value(kindOf(v_78135)), TX(98)) ? ({ const Value t177650[] = {f3_78136}; call(v_78135, undefined, t177650, uint32_t(1)); }) : v_78135);
}
// function 102255
Value w12997(const Call& c) { (void)c;     Value f3_78230 = c[0]; 
return add(get(f3_78230, NM(1651), SITE(115753)), Value(0.8));
}
// lp 102528
Value f13065(Value a3_78626, Value b2_78627, Value t_78628) { Globals& G = *now_; 
return listed({({ const Value t178375[] = {element(a3_78626, 0.0), element(b2_78627, 0.0), t_78628}; call(G.mix_26, undefined, t178375, uint32_t(3)); }), ({ const Value t178376[] = {element(a3_78626, 1.0), element(b2_78627, 1.0), t_78628}; call(G.mix_26, undefined, t178376, uint32_t(3)); }), ({ const Value t178377[] = {element(a3_78626, 2.0), element(b2_78627, 2.0), t_78628}; call(G.mix_26, undefined, t178377, uint32_t(3)); })});
}
// pools 102712
Value w13140(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_78921 = c[0]; Value h4_78922 = c[1]; Value Q_78923 = c[2]; Value l_78924 = c[3]; const Value t178713 = c[4]; needObject(t178713); Value z_78925 = get(t178713, NM(88), SITE(116238)); Value a2_78926 = c[5]; Value b_78927 = c[6]; 
double G15_78928 = 90.0; const Value t178714 = k_78921; needObject(t178714); Value L3_78929 = get(t178714, NM(154), SITE(116239)); Value F6_78930 = get(t178714, NM(255), SITE(116240)); Value pt_78931 = get(t178714, NM(3014), SITE(116241)); Value x02_78932 = (less(get(Q_78923, NM(91), SITE(116244)), Value(0.0), 0) ? a2_78926 : Value((num(({ Value t178715 = get(h4_78922, NM(75), SITE(116242)); add(t178715, get(h4_78922, NM(76), SITE(116243))); })) - num(b_78927)))); Value x12_78933 = (less(get(Q_78923, NM(91), SITE(116247)), Value(0.0), 0) ? b_78927 : Value((num(({ Value t178716 = get(h4_78922, NM(75), SITE(116245)); add(t178716, get(h4_78922, NM(76), SITE(116246))); })) - num(a2_78926))));
{ double i_78934 = std::floor((num(x02_78932) / G15_78928));
for (; ({ double t178718 = i_78934; (t178718 <= std::ceil((num(x12_78933) / G15_78928))); }); (i_78934 = (i_78934 + 1.0))) {
{
if (less(({ const Value t178719[] = {get(Q_78923, NM(86), SITE(116248)), Value(7660.0), Value(i_78934)}; call(G.hash_29, undefined, t178719, uint32_t(3)); }), Value(0.6), 1)) {
continue;
}
double X_78935 = ((i_78934 + 0.5) * G15_78928); double wd_78936 = (16.0 + (12.0 * num(({ const Value t178720[] = {get(Q_78923, NM(86), SITE(116249)), Value(7661.0), Value(i_78934)}; call(G.hash_29, undefined, t178720, uint32_t(3)); }))));
if ((((less(Value(X_78935), x02_78932, 0) || less(Value(X_78935), x12_78933, 3)) || less(Value((X_78935 - wd_78936)), ({ const Value t178721 = Q_78923; ({ const Value t178722[] = {z_78925}; invoke(t178721, NM(75), SITE(116250), t178722, uint32_t(1)); }); }), 0)) || less(Value((X_78935 + wd_78936)), ({ const Value t178723 = Q_78923; ({ const Value t178724[] = {z_78925}; invoke(t178723, NM(76), SITE(116251), t178724, uint32_t(1)); }); }), 1))) {
continue;
}
Value col_78937 = ({ Value t178725 = listed({listed({Value(90.0), Value(220.0), Value(226.0)}), listed({Value(150.0), Value(130.0), Value(246.0)}), listed({Value(96.0), Value(226.0), Value(180.0)})}); element(t178725, Jmod(std::fabs(i_78934), 3.0)); }); Value s2_78938 = ({ const Value t178726 = Q_78923; ({ const Value t178727[] = {Value(X_78935)}; invoke(t178726, NM(64), SITE(116252), t178727, uint32_t(1)); }); }); Value f3_78939 = ({ const Value t178728[] = {s2_78938}; call(F6_78930, undefined, t178728, uint32_t(1)); }); Value o_78940 = ({ const Value t178729 = self; ({ const Value t178730[] = {get(Q_78923, NM(91), SITE(116253)), f3_78939, z_78925}; invoke(t178729, NM(373), SITE(116254), t178730, uint32_t(3)); }); }); Value c2_78942 = f13141(Value(0.0), 0.0, (-0.22), pt_78931, f3_78939, o_78940);
{ double e_78948 = 0.0;
for (; (e_78948 < 18.0); (e_78948 = (e_78948 + 1.0))) {
{
double p_78949 = ((e_78948 / 18.0) * 6.2832); double q2_78950 = (((e_78948 + 1.0) / 18.0) * 6.2832);
(void)({ const Value t178732 = L3_78929; ({ const Value t178733[] = {c2_78942, f13141(Value(p_78949), wd_78936, (-0.22), pt_78931, f3_78939, o_78940), f13141(Value(q2_78950), wd_78936, (-0.22), pt_78931, f3_78939, o_78940), c2_78942, ({ const Value t178734[] = {listed({Value(14.0), Value(40.0), Value(54.0)}), col_78937, Value(0.42)}; call(G.mixc7_3211, undefined, t178734, uint32_t(3)); }), Value(2.0), ({ 0.0; undefined; }), ({ 0.0; undefined; }), ({ 0.0; undefined; }), ({ 0.0; undefined; }), ({ const Value t178735[] = {listed({Value(14.0), Value(40.0), Value(54.0)}), col_78937, Value(0.3)}; call(G.mixc7_3211, undefined, t178735, uint32_t(3)); })}; invoke(t178732, NM(1606), SITE(116255), t178733, uint32_t(11)); }); });
(void)({ const Value t178736 = L3_78929; ({ const Value t178737[] = {f13141(Value(p_78949), wd_78936, (-0.2), pt_78931, f3_78939, o_78940), f13141(Value(q2_78950), wd_78936, (-0.2), pt_78931, f3_78939, o_78940), f13141(Value(q2_78950), (wd_78936 + 0.8), (-0.1), pt_78931, f3_78939, o_78940), f13141(Value(p_78949), (wd_78936 + 0.8), (-0.1), pt_78931, f3_78939, o_78940), ({ const Value t178738[] = {col_78937, listed({Value(255.0), Value(255.0), Value(255.0)}), Value(0.4)}; call(G.mixc7_3211, undefined, t178738, uint32_t(3)); }), Value(2.0)}; invoke(t178736, NM(1606), SITE(116256), t178737, uint32_t(6)); }); });
}
} }
if (truthy(get(self, NM(59), SITE(116257)))) {
for (Walk t178739(listed({Value(0.0), Value(1.57)})); t178739.next();) { Value e_78951 = t178739.now();
(void)({ const Value t178740 = self; ({ const Value t178741[] = {f13141(e_78951, wd_78936, 0.0, pt_78931, f3_78939, o_78940), f13141(add(e_78951, Value(3.1416)), wd_78936, 0.0, pt_78931, f3_78939, o_78940), f13141(add(e_78951, Value(3.1416)), (wd_78936 * 0.8), 9.0, pt_78931, f3_78939, o_78940), f13141(e_78951, (wd_78936 * 0.8), 9.0, pt_78931, f3_78939, o_78940), col_78937, Value(0.17), Value(0.17), Value(0.0), Value(0.0)}; invoke(t178740, NM(817), SITE(116258), t178741, uint32_t(9)); }); });
}
}
}
} }
return undefined;
}
// function 103206
Value w13215(const Call& c) { (void)c;     Value q2_79363 = c[0]; 
return listed({element(q2_79363, 1.0), element(q2_79363, 0.0)});
}
// spark 104788
Value w13302(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_79582 = c[0]; Value y_79583 = c[1]; Value vx_79584 = c[2]; Value vy_79585 = c[3]; Value life_79586 = c[4]; 
Value s2_79587 = get(self, NM(970), SITE(117144)); double i_79588 = (num(get(self, NM(3033), SITE(117145))) * 6.0);
(void)({ const double t179747 = ({ Value t179746 = add(get(self, NM(3033), SITE(117146)), Value(1.0)); Jmod(num(t179746), G.NK_3298); }); set(self, NM(3033), Value(t179747), SITE(117147)); t179747; });
(void)({ const Value t179748 = x_79582; put(s2_79587, Value(i_79588), t179748); t179748; });
(void)({ const Value t179749 = y_79583; put(s2_79587, Value((i_79588 + 1.0)), t179749); t179749; });
(void)({ const Value t179750 = vx_79584; put(s2_79587, Value((i_79588 + 2.0)), t179750); t179750; });
(void)({ const Value t179751 = vy_79585; put(s2_79587, Value((i_79588 + 3.0)), t179751); t179751; });
(void)({ const Value t179752 = life_79586; put(s2_79587, Value((i_79588 + 4.0)), t179752); t179752; });
(void)({ const Value t179753 = life_79586; put(s2_79587, Value((i_79588 + 5.0)), t179753); t179753; });
return undefined;
}
// function 106655
Value w13399(const Call& c) { (void)c;   const Value s2_80020 = c.fn->held_()[0];  Value i_80021 = c[0]; 
return Value((less(s2_80020, get(i_80021, NM(64), SITE(118224)), 1) && less(s2_80020, get(i_80021, NM(65), SITE(118225)), 0)));
}
// function 106655
Value w13403(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_80024 = c.fn->held_()[0];  Value i_80025 = c[0]; 
return Value(({ double t181101 = std::fabs((num(s2_80024) - num(get(i_80025, NM(64), SITE(118230))))); less(Value(t181101), add(get(G.STOP_554, NM(80), SITE(118231)), Value(40.0)), 0); }));
}
// function 106751
Value w13417(const Call& c) { Globals& G = *now_; (void)c;   const Value sm_80083 = c.fn->held_()[0];  Value q3_80108 = c[0]; 
return Value(({ double t181203 = std::fabs((num(sm_80083) - num(get(q3_80108, NM(64), SITE(118344))))); less(Value(t181203), add(get(G.STOP_554, NM(80), SITE(118345)), Value(40.0)), 0); }));
}
// function 106839
Value w13439(const Call& c) { (void)c;     Value v_80170 = c[0]; 
return Value((num(v_80170) * 0.8));
}
// add10 107246
Value f13531(Value o_80690, Value out9_80672) { 
return ({ const Value t182202 = get(out9_80672, NM(419), SITE(119218)); ({ const Value t182203[] = {o_80690}; invoke(t182202, NM(5), SITE(119219), t182203, uint32_t(1)); }); });
}
// function 107578
Value w13580(const Call& c) { (void)c;   const double k_80978 = num(c.fn->held_()[0]);  Value v_80979 = c[0]; 
return Value((num(v_80979) * k_80978));
}
// b 108252
Value w13653(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_81416 = c[0]; Value t183791 = c[1]; if (t183791.undef()) t183791 = TX(1437); Value col_81417 = t183791; Value t183792 = c[2]; if (t183792.undef()) t183792 = Value(1.0); Value a2_81418 = t183792; 
(void)({ const Value t183793 = self; ({ const Value t183794[] = {element(({ const Value t183795[] = {d_81416}; call(G.path3_3430, undefined, t183795, uint32_t(1)); }), 1.0), col_81417, a2_81418}; invoke(t183793, NM(3111), SITE(121031), t183794, uint32_t(3)); }); });
return undefined;
}
// shell2 109401
Value w13700(const Call& c) { Globals& G = *now_; (void)c;     Value s2_81614 = c[0]; 
Value d_81615 = ({ const Value t184112 = G.shells_3455; ({ const Value t184113[] = {s2_81614}; invoke(t184112, NM(159), SITE(121160), t184113, uint32_t(1)); }); });
if (!truthy(d_81615)) {
(void)({ const Value t184114 = G.shells_3455; ({ const Value t184115[] = {s2_81614, (d_81615 = add(add(TX(1626), ({ const Value t184124 = ({ const Value t184122 = ({ Arr* t184116 = array(2); spread(t184116, s2_81614); spread(t184116, ({ const Value t184120 = ({ const Value t184119 = ({ const Value t184117 = s2_81614; ({ const Value t184118[] = {Value(0.0), (truthy(element(element(s2_81614, (num(lengthOf(s2_81614, SITE(121161))) - 1.0)), 0.0)) ? ({ 0.0; undefined; }) : Value((-1.0)))}; invoke(t184117, NM(197), SITE(121162), t184118, uint32_t(2)); }); }); invoke(t184119, NM(187), SITE(121163), nullptr, uint32_t(0)); }); ({ const Value t184121[] = {Value(function(w13701, "", 1, {}, 2))}; invoke(t184120, NM(41), SITE(121164), t184121, uint32_t(1)); }); })); Value{t184116}; }); ({ const Value t184123[] = {Value(function(w13702, "", 1, {}, 2))}; invoke(t184122, NM(41), SITE(121165), t184123, uint32_t(1)); }); }); ({ const Value t184125[] = {TX(2481)}; invoke(t184124, NM(42), SITE(121166), t184125, uint32_t(1)); }); })), TX(2482)))}; invoke(t184114, NM(162), SITE(121167), t184115, uint32_t(2)); }); });
}
return d_81615;
}
// hole2 109595
Value w13713(const Call& c) { (void)c;     Value P14_81666 = c[0]; Value d_81667 = c[1]; Value y02_81668 = c[2]; Value y12_81669 = c[3]; 
return ({ const Value t184194 = P14_81666; ({ const Value t184195[] = {d_81667, y02_81668, y12_81669, listed({listed({Value(0.0), listed({Value(24.0), Value(27.0), Value(30.0)})}), listed({Value(1.0), TX(1415)})})}; invoke(t184194, NM(201), SITE(121196), t184195, uint32_t(4)); }); });
}
// function 110991
Value w13815(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_81898 = c.fn->held_()[0]; const Value back4_81899 = c.fn->held_()[1]; const Value hats_81902 = c.fn->held_()[2];  const Value t185648 = listOf(c[0]); Value x_81903 = element(t185648, 0.0); Value y_81904 = element(t185648, 1.0); Value col_81905 = element(t185648, 2.0); Value i_81906 = c[1]; 
if (truthy(get(get(P14_81898, NM(94), SITE(121605)), NM(519), SITE(121606)))) {
return undefined;
}
(void)({ Value t185649 = element(listed({listed({Value(186.0), Value(142.0), Value(112.0)}), listed({Value(112.0), Value(78.0), Value(56.0)}), listed({Value(176.0), Value(130.0), Value(102.0)})}), i_81906); Value t185650 = ({ 0.0; undefined; }); f4411(P14_81898, x_81903, y_81904, 1.0, col_81905, t185649, t185650, Value(!truthy(back4_81899))); });
Value h4_81907 = element(hats_81902, i_81906);
(void)({ const Value t185651 = P14_81898; ({ const Value t185652[] = {({ const Value t185653[] = {x_81903, add(y_81904, Value(5.0)), Value(14.0), Value(2.6)}; call(G.ov_3452, undefined, t185653, uint32_t(4)); }), h4_81907}; invoke(t185651, NM(166), SITE(121607), t185652, uint32_t(2)); }); });
(void)({ const Value t185654 = P14_81898; ({ const Value t185655[] = {glue({TX(1626), Value((num(x_81903) - 8.6)), TX(25), add(y_81904, Value(5.0)), TX(2497), Value((num(x_81903) - 8.0)), TX(25), add(y_81904, Value(15.0)), TX(190), add(x_81903, Value(8.0)), TX(25), add(y_81904, Value(15.0)), TX(190), add(x_81903, Value(8.6)), TX(25), add(y_81904, Value(5.0)), TX(2482)}), h4_81907}; invoke(t185654, NM(166), SITE(121608), t185655, uint32_t(2)); }); });
(void)({ const Value t185656 = P14_81898; ({ const Value t185657[] = {glue({TX(1626), Value((num(x_81903) - 8.6)), TX(25), add(y_81904, Value(5.0)), TX(2497), Value((num(x_81903) - 8.0)), TX(25), add(y_81904, Value(15.0)), TX(190), add(x_81903, Value(8.0)), TX(25), add(y_81904, Value(15.0)), TX(190), add(x_81903, Value(8.6)), TX(25), add(y_81904, Value(5.0)), TX(2482)}), add(y_81904, Value(5.0)), add(y_81904, Value(13.0)), listed({listed({Value(0.0), TX(1415), Value(0.3)}), listed({Value(1.0), TX(1558), Value(0.1)})})}; invoke(t185656, NM(201), SITE(121609), t185657, uint32_t(4)); }); });
return undefined;
}
// nose 112696
Value w13952(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82218 = c[0]; 
(void)({ Value t187378 = ({ const Value t187377[] = {listed({Value(42.0), Value(60.0), Value(3.0)}), listed({Value(72.0), Value(62.0), Value(5.0)}), listed({Value(77.4), Value(75.0), Value(6.0)}), listed({Value(48.0), Value(74.0), Value(4.0)})}; call(G.pp_3450, undefined, t187377, uint32_t(4)); }); f4398(P14_82218, t187378, Value(60.0), Value(75.0), Value(57.0), Value(67.6), 5.6, listed({Value(104.0), Value(116.0), Value(123.0)})); });
(void)({ const Value t187379 = P14_82218; ({ const Value t187380[] = {TX(1839), ({ const Value t187381[] = {listed({Value(72.0), Value(62.0), Value(2.0)}), listed({Value(79.0), Value(65.0), Value(3.0)}), listed({Value(77.6), Value(75.0), Value(3.0)}), listed({Value(73.4), Value(74.4), Value(2.0)})}; call(G.pp_3450, undefined, t187381, uint32_t(4)); })}; invoke(t187379, NM(225), SITE(122115), t187380, uint32_t(2)); }); });
Value d_82219 = ({ const Value t187382[] = {Value(58.0), Value(34.0), Value(67.0), Value(38.0), Value(3.0), Value(0.4), Value(0.8)}; call(G.pan2_3453, undefined, t187382, uint32_t(7)); });
(void)({ const Value t187383[] = {P14_82218, d_82219, Value(58.0), Value(67.0)}; call(G.hole2_3476, undefined, t187383, uint32_t(4)); });
(void)({ const Value t187384[] = {P14_82218, Value(59.0), Value(67.0), Value(2.0), Value(34.0), Value(37.0)}; call(G.slats_3475, undefined, t187384, uint32_t(6)); });
(void)({ const Value t187385[] = {P14_82218, ({ const Value t187386[] = {Value(27.0), Value(40.0), Value(34.0), Value(44.0), Value(3.0)}; call(G.pan2_3453, undefined, t187386, uint32_t(5)); }), Value(27.0), Value(34.0)}; call(G.hole2_3476, undefined, t187385, uint32_t(4)); });
(void)({ const Value t187387 = P14_82218; ({ const Value t187388[] = {({ const Value t187389[] = {Value(24.0), Value(30.0), Value(30.0), Value(40.0), Value(1.0)}; call(G.bx_3451, undefined, t187389, uint32_t(5)); }), TX(2489)}; invoke(t187387, NM(76), SITE(122116), t187388, uint32_t(2)); }); });
(void)({ const Value t187390 = P14_82218; ({ const Value t187391[] = {TX(8753), Value(3.4), TX(2503), Value(1.0)}; invoke(t187390, NM(1775), SITE(122117), t187391, uint32_t(4)); }); });
(void)({ const Value t187392 = P14_82218; ({ const Value t187393[] = {({ const Value t187394[] = {Value((-6.0)), Value(37.0), Value(6.0), Value(47.0), Value(2.0)}; call(G.bx_3451, undefined, t187394, uint32_t(5)); }), TX(2489)}; invoke(t187392, NM(166), SITE(122118), t187393, uint32_t(2)); }); });
(void)({ const Value t187395 = P14_82218; ({ const Value t187396[] = {({ const Value t187397[] = {Value((-24.0)), Value(45.0), Value(24.0), Value(50.0), Value(1.0)}; call(G.bx_3451, undefined, t187397, uint32_t(5)); }), TX(2489)}; invoke(t187395, NM(166), SITE(122119), t187396, uint32_t(2)); }); });
return undefined;
}
// n2 114374
Value w14077(const Call& c) { (void)c;     Value v_82534 = c[0]; 
return Value((Jround((num(v_82534) * 100.0)) / 100.0));
}
// front 120384
Value w14330(const Call& c) { Globals& G = *now_; (void)c;     Value P14_83996 = c[0]; 
Value D9_83997 = ({ const Value t201072[] = {G.F23_3683}; call(G.sym_3656, undefined, t201072, uint32_t(1)); }); Value T4_83998 = (truthy(get(get(P14_83996, NM(94), SITE(126879)), NM(1038), SITE(126880))) ? TX(2534) : TX(1437));
(void)({ const Value t201073 = P14_83996; ({ const Value t201074[] = {Value(80.0), Value(32.0), Value(30.0)}; invoke(t201073, NM(518), SITE(126881), t201074, uint32_t(3)); }); });
Value W8_84000 = TX(11200);
(void)({ const Value t201075 = P14_83996; ({ const Value t201076[] = {W8_84000, TX(1437)}; invoke(t201075, NM(166), SITE(126882), t201076, uint32_t(2)); }); });
(void)({ const Value t201077 = P14_83996; ({ const Value t201078[] = {W8_84000, Value(72.0), Value(86.8), listed({listed({Value(0.0), TX(1407), Value(0.6)}), listed({Value(0.6), TX(1407), Value(0.2)}), listed({Value(1.0), TX(1346), Value(0.3)})})}; invoke(t201077, NM(201), SITE(126883), t201078, uint32_t(4)); }); });
(void)({ const Value t201079 = P14_83996; ({ const Value t201080[] = {W8_84000, Value(0.4), TX(2484), Value(0.7)}; invoke(t201079, NM(168), SITE(126884), t201080, uint32_t(4)); }); });
(void)({ const Value t201081 = P14_83996; ({ const Value t201082[] = {D9_83997, T4_83998}; invoke(t201081, NM(166), SITE(126885), t201082, uint32_t(2)); }); });
(void)f14331(D9_83997, 5.0, 100.6, listed({listed({Value(0.0), Value(0.3)}), listed({Value(0.3), Value(0.06)}), listed({Value(0.6), Value(0.0)}), listed({Value(0.8), Value((-0.05))}), listed({Value(1.0), Value((-0.2))})}), undefined, P14_83996);
(void)({ const Value t201083 = P14_83996; ({ const Value t201084[] = {TX(11201), TX(1437)}; invoke(t201083, NM(76), SITE(126886), t201084, uint32_t(2)); }); });
(void)({ const Value t201085 = P14_83996; ({ const Value t201086[] = {TX(11201), TX(1407), Value(0.35)}; invoke(t201085, NM(76), SITE(126887), t201086, uint32_t(3)); }); });
Value S37_84001 = TX(11202);
(void)({ const Value t201087 = P14_83996; ({ const Value t201088[] = {TX(11203), listed({Value(24.0), Value(31.0), Value(36.0)})}; invoke(t201087, NM(76), SITE(126888), t201088, uint32_t(2)); }); });
(void)({ const Value t201089[] = {P14_83996, S37_84001, TX(11204), Value(60.0), Value(92.0), listed({listed({Value((-20.0)), Value(74.0), Value(20.0), Value(14.0)})})}; call(G.pane6_3663, undefined, t201089, uint32_t(6)); });
Value V3_84002 = TX(11205);
(void)({ const Value t201090 = P14_83996; ({ const Value t201091[] = {V3_84002, TX(1437)}; invoke(t201090, NM(166), SITE(126889), t201091, uint32_t(2)); }); });
(void)({ const Value t201092 = P14_83996; ({ const Value t201093[] = {V3_84002, Value(89.0), Value(98.0), listed({listed({Value(0.0), TX(1407), Value(0.2)}), listed({Value(1.0), TX(1346), Value(0.3)})})}; invoke(t201092, NM(201), SITE(126890), t201093, uint32_t(4)); }); });
(void)({ const Value t201094 = P14_83996; ({ const Value t201095[] = {TX(11206), Value(0.8), TX(1415), Value(1.0)}; invoke(t201094, NM(168), SITE(126891), t201095, uint32_t(4)); }); });
(void)({ const Value t201096 = P14_83996; ({ const Value t201097[] = {TX(11207), Value(0.8), TX(1415), Value(0.9)}; invoke(t201096, NM(1775), SITE(126892), t201097, uint32_t(4)); }); });
for (Walk t201098(listed({Value(16.0), Value(34.0)})); t201098.next();) { Value x_84014 = t201098.now();
(void)({ const Value t201099 = P14_83996; ({ const Value t201100[] = {({ const Value t201101[] = {x_84014, Value((less(x_84014, Value(20.0), 1) ? 63.0 : 60.0)), Value(1.4), Value(2.0), Value(0.3)}; call(G.box7_3659, undefined, t201101, uint32_t(5)); }), TX(2521), Value(0.8)}; invoke(t201099, NM(76), SITE(126893), t201100, uint32_t(3)); }); });
}
Value N8_84003 = TX(11208);
(void)({ const Value t201102 = P14_83996; ({ const Value t201103[] = {N8_84003, TX(1437)}; invoke(t201102, NM(166), SITE(126894), t201103, uint32_t(2)); }); });
(void)({ const Value t201104 = P14_83996; ({ const Value t201105[] = {N8_84003, Value(19.0), Value(70.0), listed({listed({Value(0.0), TX(1407), Value(0.1)}), listed({Value(0.4), TX(1407), Value(0.0)}), listed({Value(0.8), TX(1346), Value(0.15)}), listed({Value(1.0), TX(1346), Value(0.5)})})}; invoke(t201104, NM(201), SITE(126895), t201105, uint32_t(4)); }); });
(void)({ const Value t201106 = P14_83996; ({ const Value t201107[] = {TX(11209), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t201106, NM(166), SITE(126896), t201107, uint32_t(2)); }); });
for (Walk t201108(listed({listed({Value(18.0), Value(19.0), Value(55.0), Value(47.0), Value(8.0)}), listed({Value(55.0), Value(47.0), Value(86.0), Value(67.6), Value(6.0)})})); t201108.next();) { const Value t201109 = listOf(t201108.now()); Value x_84015 = element(t201109, 0.0); Value y_84016 = element(t201109, 1.0); Value u_84017 = element(t201109, 2.0); Value v_84018 = element(t201109, 3.0); Value n3_84019 = element(t201109, 4.0);
{ double i_84020 = 0.0;
for (; less(Value(i_84020), n3_84019, 0); (i_84020 = (i_84020 + 1.0))) {
{
double q2_84021 = (i_84020 / num(n3_84019)); double z_84022 = ((i_84020 + 0.62) / num(n3_84019));
(void)({ const Value t201111 = P14_83996; ({ const Value t201112[] = {glue({TX(1626), add(x_84015, Value(((num(u_84017) - num(x_84015)) * q2_84021))), TX(25), add(y_84016, Value(((num(v_84018) - num(y_84016)) * q2_84021))), TX(2481), add(x_84015, Value(((num(u_84017) - num(x_84015)) * z_84022))), TX(25), add(y_84016, Value(((num(v_84018) - num(y_84016)) * z_84022)))}), Value(1.3), listed({Value(226.0), Value(224.0), Value(216.0)}), Value(0.95)}; invoke(t201111, NM(1775), SITE(126897), t201112, uint32_t(4)); }); });
}
} }
}
(void)({ const Value t201113 = P14_83996; ({ const Value t201114[] = {TX(11210), Value(0.5), TX(1415), Value(0.35)}; invoke(t201113, NM(1775), SITE(126898), t201114, uint32_t(4)); }); });
(void)f14331(TX(11211), 48.0, 68.0, listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.5), Value(0.16)}), listed({Value(1.0), Value(0.0)})}), Value(1.0), P14_83996);
(void)({ const Value t201115 = P14_83996; ({ const Value t201116[] = {TX(11212), TX(1415), Value(0.85)}; invoke(t201115, NM(76), SITE(126899), t201116, uint32_t(3)); }); });
Value L3_84004 = TX(11213);
(void)({ const Value t201117 = P14_83996; ({ const Value t201118[] = {L3_84004, TX(1415)}; invoke(t201117, NM(76), SITE(126900), t201118, uint32_t(2)); }); });
(void)({ const Value t201119 = P14_83996; ({ const Value t201120[] = {TX(11214), listed({Value(40.0), Value(47.0), Value(52.0)})}; invoke(t201119, NM(76), SITE(126901), t201120, uint32_t(2)); }); });
(void)({ const Value t201121 = P14_83996; ({ const Value t201122[] = {TX(11214), Value(22.0), Value(47.0), listed({listed({Value(0.0), TX(1558), Value(0.14)}), listed({Value(0.6), TX(1558), Value(0.0)}), listed({Value(1.0), TX(1558), Value(0.06)})})}; invoke(t201121, NM(1776), SITE(126902), t201122, uint32_t(4)); }); });
for (Walk t201123(listed({Value(73.0), Value(88.4)})); t201123.next();) { Value x_84023 = t201123.now();
{
(void)({ const Value t201124 = P14_83996; ({ const Value t201125[] = {({ const Value t201126[] = {x_84023, Value(36.0), Value(7.2), Value(7.0)}; call(G.ell_3658, undefined, t201126, uint32_t(4)); }), TX(2503)}; invoke(t201124, NM(76), SITE(126903), t201125, uint32_t(2)); }); });
(void)({ const Value t201127 = P14_83996; ({ const Value t201128[] = {TX(173), ({ const Value t201129[] = {x_84023, Value(36.0), Value(6.4), Value(6.2)}; call(G.ell_3658, undefined, t201129, uint32_t(4)); }), listed({Value(212.0), Value(216.0), Value(208.0)})}; invoke(t201127, NM(225), SITE(126904), t201128, uint32_t(3)); }); });
(void)({ const Value t201130 = P14_83996; ({ const Value t201131[] = {glue({TX(1626), Value((num(x_84023) - 3.0)), TX(25), Value(31.2), TX(11215), x_84023, TX(11216), add(x_84023, Value(3.0)), TX(11217)}), Value(0.25), TX(2503), Value(0.6)}; invoke(t201130, NM(1775), SITE(126905), t201131, uint32_t(4)); }); });
}
}
(void)({ const Value t201132 = P14_83996; ({ const Value t201133[] = {TX(1839), ({ const Value t201134[] = {Value(80.6), Value(43.8), Value(1.9), Value(1.7)}; call(G.ell_3658, undefined, t201134, uint32_t(4)); })}; invoke(t201132, NM(225), SITE(126906), t201133, uint32_t(2)); }); });
(void)({ const Value t201135 = P14_83996; ({ const Value t201136[] = {L3_84004, Value(0.4), TX(1415), Value(0.8)}; invoke(t201135, NM(1775), SITE(126907), t201136, uint32_t(4)); }); });
for (Walk t201137(listed({listed({Value(62.6), Value(44.8)}), listed({Value(68.6), Value(23.6)}), listed({Value(96.0), Value(24.6)})})); t201137.next();) { const Value t201138 = listOf(t201137.now()); Value x_84024 = element(t201138, 0.0); Value y_84025 = element(t201138, 1.0);
(void)({ const Value t201139 = P14_83996; ({ const Value t201140[] = {({ const Value t201141[] = {x_84024, y_84025, Value(0.7)}; call(G.ell_3658, undefined, t201141, uint32_t(3)); }), TX(2521)}; invoke(t201139, NM(76), SITE(126908), t201140, uint32_t(2)); }); });
}
Value M7_84005 = TX(11218);
(void)({ const Value t201142 = P14_83996; ({ const Value t201143[] = {M7_84005, listed({Value(15.0), Value(17.0), Value(19.0)})}; invoke(t201142, NM(166), SITE(126909), t201143, uint32_t(2)); }); });
(void)({ const Value t201144 = P14_83996; ({ const Value t201145[] = {M7_84005, Value(0.4), TX(1415), Value(0.8)}; invoke(t201144, NM(168), SITE(126910), t201145, uint32_t(4)); }); });
(void)({ const Value t201146 = P14_83996; ({ const Value t201147[] = {TX(11219), TX(1415)}; invoke(t201146, NM(76), SITE(126911), t201147, uint32_t(2)); }); });
for (Walk t201148(listed({Value(11.6), Value(14.0)})); t201148.next();) { Value y_84026 = t201148.now();
(void)({ const Value t201149 = P14_83996; ({ const Value t201150[] = {glue({TX(11220), y_84026, TX(11221), add(y_84026, Value(0.3))}), Value(0.3), TX(2503), Value(0.5)}; invoke(t201149, NM(1775), SITE(126912), t201150, uint32_t(4)); }); });
}
(void)({ const Value t201151 = P14_83996; ({ const Value t201152[] = {TX(11222), TX(1415)}; invoke(t201151, NM(166), SITE(126913), t201152, uint32_t(2)); }); });
(void)({ const Value t201153 = P14_83996; ({ const Value t201154[] = {TX(11223), Value(0.4), TX(2503), Value(0.6)}; invoke(t201153, NM(168), SITE(126914), t201154, uint32_t(4)); }); });
(void)({ const Value t201155 = P14_83996; ({ const Value t201156[] = {TX(11224), TX(1437)}; invoke(t201155, NM(76), SITE(126915), t201156, uint32_t(2)); }); });
(void)({ const Value t201157 = P14_83996; ({ const Value t201158[] = {TX(11225), TX(1407), Value(0.5)}; invoke(t201157, NM(76), SITE(126916), t201158, uint32_t(3)); }); });
Value G15_84006 = TX(11226);
(void)({ const Value t201159 = P14_83996; ({ const Value t201160[] = {G15_84006, TX(1437)}; invoke(t201159, NM(76), SITE(126917), t201160, uint32_t(2)); }); });
(void)({ const Value t201161 = P14_83996; ({ const Value t201162[] = {G15_84006, Value(84.0), Value(92.2), listed({listed({Value(0.0), TX(1407), Value(0.6)}), listed({Value(0.5), TX(1407), Value(0.1)}), listed({Value(1.0), TX(1346), Value(0.7)})})}; invoke(t201161, NM(1776), SITE(126918), t201162, uint32_t(4)); }); });
(void)({ const Value t201163 = P14_83996; ({ const Value t201164[] = {G15_84006, Value(0.35), TX(2484), Value(0.6)}; invoke(t201163, NM(1775), SITE(126919), t201164, uint32_t(4)); }); });
return undefined;
}
// rear 120888
Value w14369(const Call& c) { Globals& G = *now_; (void)c;     Value P14_84205 = c[0]; 
(void)({ const Value t201944 = P14_84205; ({ const Value t201945[] = {Value(74.4), Value(32.7), Value(24.6)}; invoke(t201944, NM(518), SITE(127209), t201945, uint32_t(3)); }); });
(void)({ const Value t201946[] = {P14_84205, ({ const Value t201947[] = {G.S25_3708}; call(G.hull5_3688, undefined, t201947, uint32_t(1)); }), Value(89.0), Value(136.0), made(SHAPE(2018), {Value(0.3)})}; call(G.shell3_3692, undefined, t201946, uint32_t(5)); });
(void)({ const Value t201948[] = {P14_84205, ({ const Value t201949[] = {listed({listed({Value(0.0), Value(98.4)}), listed({Value(60.0), Value(98.4), Value(1.0)}), listed({Value(61.6), Value(100.4), Value(1.0)}), listed({Value(55.4), Value(112.0)}), listed({Value(49.0), Value(123.4)}), listed({Value(44.0), Value(128.6)}), listed({Value(38.0), Value(130.4)}), listed({Value(0.0), Value(132.0)})})}; call(G.hull5_3688, undefined, t201949, uint32_t(1)); }), ({ const Value t201950[] = {listed({listed({Value(0.0), Value(99.0)}), listed({Value(58.4), Value(99.0), Value(1.0)}), listed({Value(52.6), Value(111.0)}), listed({Value(46.6), Value(122.0)}), listed({Value(42.0), Value(126.6)}), listed({Value(36.0), Value(128.2)}), listed({Value(0.0), Value(129.8)})})}; call(G.hull5_3688, undefined, t201950, uint32_t(1)); }), Value(99.0), Value(130.0), listed({listed({Value(18.0), Value(98.0), Value(22.0), Value(15.0)})})}; call(G.pane7_3693, undefined, t201948, uint32_t(6)); });
(void)({ const Value t201951 = P14_84205; ({ const Value t201952[] = {TX(11358), TX(1415)}; invoke(t201951, NM(166), SITE(127210), t201952, uint32_t(2)); }); });
(void)({ const Value t201953 = P14_84205; ({ const Value t201954[] = {TX(11359), Value(0.5), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.7)}; invoke(t201953, NM(168), SITE(127211), t201954, uint32_t(4)); }); });
Value lidd_84206 = ({ const Value t201955[] = {listed({listed({Value(0.0), Value(68.6)}), listed({Value(38.4), Value(68.6), Value(1.0)}), listed({Value(40.0), Value(80.0)}), listed({Value(41.8), Value(85.4)}), listed({Value(46.0), Value(89.4)}), listed({Value(56.0), Value(94.0)}), listed({Value(58.6), Value(97.4), Value(1.0)}), listed({Value(30.0), Value(98.4)}), listed({Value(0.0), Value(98.8)})})}; call(G.hull5_3688, undefined, t201955, uint32_t(1)); });
(void)({ const Value t201956 = P14_84205; ({ const Value t201957[] = {({ const Value t201958[] = {listed({listed({Value(0.0), Value(86.4)}), listed({Value(42.6), Value(86.6), Value(1.0)}), listed({Value(46.0), Value(89.4)}), listed({Value(56.0), Value(94.0)}), listed({Value(58.6), Value(97.4), Value(1.0)}), listed({Value(0.0), Value(98.8)})})}; call(G.hull5_3688, undefined, t201958, uint32_t(1)); }), Value(86.0), Value(99.0), listed({listed({Value(0.0), TX(1346), Value(0.3)}), listed({Value(0.6), TX(1346), Value(0.55)}), listed({Value(1.0), TX(1346), Value(0.2)})})}; invoke(t201956, NM(201), SITE(127212), t201957, uint32_t(4)); }); });
(void)({ const Value t201959 = P14_84205; ({ const Value t201960[] = {TX(11360), Value(79.0), Value(86.4), listed({listed({Value(0.0), TX(1407), Value(0.0)}), listed({Value(1.0), TX(1407), Value(0.55)})})}; invoke(t201959, NM(201), SITE(127213), t201960, uint32_t(4)); }); });
(void)({ const Value t201961 = P14_84205; ({ const Value t201962[] = {TX(11361), Value(0.4), TX(2484), Value(0.4)}; invoke(t201961, NM(168), SITE(127214), t201962, uint32_t(4)); }); });
(void)({ const Value t201963 = P14_84205; ({ const Value t201964[] = {lidd_84206, Value(0.55), TX(2484), Value(0.85)}; invoke(t201963, NM(168), SITE(127215), t201964, uint32_t(4)); }); });
(void)({ const Value t201965 = P14_84205; ({ const Value t201966[] = {TX(11362), Value(0.55), TX(2484), Value(0.8)}; invoke(t201965, NM(1775), SITE(127216), t201966, uint32_t(4)); }); });
(void)({ const Value t201967 = P14_84205; ({ const Value t201968[] = {({ const Value t201969[] = {Value(29.0), Value(81.6), Value(1.9)}; call(G.el_3691, undefined, t201969, uint32_t(3)); }), TX(1415)}; invoke(t201967, NM(166), SITE(127217), t201968, uint32_t(2)); }); });
(void)({ const Value t201970 = P14_84205; ({ const Value t201971[] = {({ const Value t201972[] = {Value(29.0), Value(81.6), Value(1.4)}; call(G.el_3691, undefined, t201972, uint32_t(3)); }), TX(1414)}; invoke(t201970, NM(166), SITE(127218), t201971, uint32_t(2)); }); });
(void)({ const Value t201973 = P14_84205; ({ const Value t201974[] = {({ const Value t201975[] = {Value(72.0), Value(81.4), Value(11.0)}; call(G.el_3691, undefined, t201975, uint32_t(3)); }), TX(1415)}; invoke(t201973, NM(76), SITE(127219), t201974, uint32_t(2)); }); });
(void)({ const Value t201976 = P14_84205; ({ const Value t201977[] = {TX(23), ({ const Value t201978[] = {Value(72.0), Value(81.4), Value(10.3)}; call(G.el_3691, undefined, t201978, uint32_t(3)); }), listed({Value(160.0), Value(26.0), Value(24.0)})}; invoke(t201976, NM(225), SITE(127220), t201977, uint32_t(3)); }); });
(void)({ const Value t201979 = P14_84205; ({ const Value t201980[] = {({ const Value t201981[] = {Value(51.0), Value(78.8), Value(8.7)}; call(G.el_3691, undefined, t201981, uint32_t(3)); }), TX(1415)}; invoke(t201979, NM(76), SITE(127221), t201980, uint32_t(2)); }); });
(void)({ const Value t201982 = P14_84205; ({ const Value t201983[] = {TX(148), ({ const Value t201984[] = {Value(51.0), Value(78.8), Value(8.1)}; call(G.el_3691, undefined, t201984, uint32_t(3)); }), listed({Value(150.0), Value(24.0), Value(22.0)})}; invoke(t201982, NM(225), SITE(127222), t201983, uint32_t(3)); }); });
if (!truthy(({ const Value t201985[] = {P14_84205, TX(148)}; call(G.on2_3694, undefined, t201985, uint32_t(2)); }))) {
{
(void)({ const Value t201986 = P14_84205; ({ const Value t201987[] = {({ const Value t201988[] = {Value(72.0), Value(81.4), Value(10.3)}; call(G.el_3691, undefined, t201988, uint32_t(3)); }), Value(71.0), Value(92.0), listed({listed({Value(0.0), listed({Value(204.0), Value(52.0), Value(46.0)}), Value(0.5)}), listed({Value(0.6), listed({Value(204.0), Value(52.0), Value(46.0)}), Value(0.0)}), listed({Value(1.0), TX(1415), Value(0.3)})})}; invoke(t201986, NM(1776), SITE(127223), t201987, uint32_t(4)); }); });
(void)({ const Value t201989 = P14_84205; ({ const Value t201990[] = {({ const Value t201991[] = {Value(72.0), Value(81.4), Value(5.4)}; call(G.el_3691, undefined, t201991, uint32_t(3)); }), listed({Value(112.0), Value(16.0), Value(16.0)})}; invoke(t201989, NM(76), SITE(127224), t201990, uint32_t(2)); }); });
(void)({ const Value t201992 = P14_84205; ({ const Value t201993[] = {({ const Value t201994[] = {Value(72.0), Value(81.4), Value(7.8)}; call(G.el_3691, undefined, t201994, uint32_t(3)); }), Value(0.4), listed({Value(96.0), Value(12.0), Value(12.0)}), Value(0.6)}; invoke(t201992, NM(1775), SITE(127225), t201993, uint32_t(4)); }); });
(void)({ const Value t201995 = P14_84205; ({ const Value t201996[] = {({ const Value t201997[] = {Value(51.0), Value(78.8), Value(8.1)}; call(G.el_3691, undefined, t201997, uint32_t(3)); }), Value(70.0), Value(87.0), listed({listed({Value(0.0), listed({Value(204.0), Value(52.0), Value(46.0)}), Value(0.45)}), listed({Value(0.6), listed({Value(204.0), Value(52.0), Value(46.0)}), Value(0.0)}), listed({Value(1.0), TX(1415), Value(0.3)})})}; invoke(t201995, NM(1776), SITE(127226), t201996, uint32_t(4)); }); });
}
}
(void)({ const Value t201998 = P14_84205; ({ const Value t201999[] = {({ const Value t202000[] = {Value(51.0), Value(78.8), Value(4.9)}; call(G.el_3691, undefined, t202000, uint32_t(3)); }), listed({Value(96.0), Value(12.0), Value(12.0)})}; invoke(t201998, NM(76), SITE(127227), t201999, uint32_t(2)); }); });
(void)({ const Value t202001 = P14_84205; ({ const Value t202002[] = {TX(1839), ({ const Value t202003[] = {Value(51.0), Value(78.8), Value(4.4)}; call(G.el_3691, undefined, t202003, uint32_t(3)); })}; invoke(t202001, NM(225), SITE(127228), t202002, uint32_t(2)); }); });
(void)({ const Value t202004 = P14_84205; ({ const Value t202005[] = {TX(11363), TX(1558), Value(0.35)}; invoke(t202004, NM(76), SITE(127229), t202005, uint32_t(3)); }); });
(void)({ const Value t202006 = P14_84205; ({ const Value t202007[] = {TX(11364), TX(1558), Value(0.3)}; invoke(t202006, NM(76), SITE(127230), t202007, uint32_t(3)); }); });
(void)({ const Value t202008 = P14_84205; ({ const Value t202009[] = {({ const Value t202010[] = {listed({listed({Value(0.0), Value(57.0)}), listed({Value(88.8), Value(57.0), Value(1.0)}), listed({Value(88.4), Value(65.8), Value(1.0)}), listed({Value(42.0), Value(65.4)}), listed({Value(38.4), Value(67.8), Value(1.0)}), listed({Value(0.0), Value(67.8)})})}; call(G.hull5_3688, undefined, t202010, uint32_t(1)); }), Value(57.0), Value(68.0), listed({listed({Value(0.0), TX(1346), Value(0.5)}), listed({Value(0.3), TX(1346), Value(0.1)}), listed({Value(1.0), TX(1346), Value(0.3)})})}; invoke(t202008, NM(201), SITE(127231), t202009, uint32_t(4)); }); });
(void)({ const Value t202011 = P14_84205; ({ const Value t202012[] = {({ const Value t202013[] = {listed({listed({Value(0.0), Value(48.0)}), listed({Value(89.0), Value(48.0), Value(1.0)}), listed({Value(89.0), Value(57.4), Value(1.0)}), listed({Value(0.0), Value(57.4)})})}; call(G.hull5_3688, undefined, t202013, uint32_t(1)); }), Value(48.0), Value(57.4), listed({listed({Value(0.0), TX(1346), Value(0.0)}), listed({Value(0.85), TX(1346), Value(0.35)}), listed({Value(1.0), TX(1407), Value(0.5)})})}; invoke(t202011, NM(201), SITE(127232), t202012, uint32_t(4)); }); });
(void)({ const Value t202014 = P14_84205; ({ const Value t202015[] = {TX(11365), Value(0.4), TX(2484), Value(0.45)}; invoke(t202014, NM(168), SITE(127233), t202015, uint32_t(4)); }); });
(void)({ const Value t202016 = P14_84205; ({ const Value t202017[] = {TX(11366), TX(1415)}; invoke(t202016, NM(166), SITE(127234), t202017, uint32_t(2)); }); });
(void)({ const Value t202018[] = {P14_84205, TX(2514), ({ const Value t202019[] = {Value((-36.8)), Value(43.0), Value(15.8), Value(6.8), Value(1.2)}; call(G.rr_3690, undefined, t202019, uint32_t(5)); }), listed({Value(196.0), Value(204.0), Value(208.0)})}; call(G.one7_3697, undefined, t202018, uint32_t(4)); });
(void)({ const Value t202020 = P14_84205; ({ const Value t202021[] = {({ const Value t202022[] = {Value(21.0), Value(43.0), Value(15.8), Value(6.8), Value(1.2)}; call(G.rr_3690, undefined, t202022, uint32_t(5)); }), listed({Value(140.0), Value(22.0), Value(22.0)})}; invoke(t202020, NM(166), SITE(127235), t202021, uint32_t(2)); }); });
(void)({ const Value t202023 = P14_84205; ({ const Value t202024[] = {({ const Value t202025[] = {Value(21.0), Value(43.0), Value(15.8), Value(6.8), Value(1.2)}; call(G.rr_3690, undefined, t202025, uint32_t(5)); }), Value(0.35), TX(1415), Value(0.55)}; invoke(t202023, NM(168), SITE(127236), t202024, uint32_t(4)); }); });
{ double x_84208 = 23.0;
for (; (x_84208 < 36.0); (void)(x_84208 = (x_84208 + 1.9))) {
(void)({ const Value t202027 = P14_84205; ({ const Value t202028[] = {glue({TX(1626), Value(x_84208), TX(11367), Value(x_84208), TX(11368)}), Value(0.2), TX(1415), Value(0.3)}; invoke(t202027, NM(1775), SITE(127237), t202028, uint32_t(4)); }); });
} }
for (Walk t202029(listed({Value(44.7), Value(46.4), Value(48.1)})); t202029.next();) { Value y_84209 = t202029.now();
(void)({ const Value t202030 = P14_84205; ({ const Value t202031[] = {glue({TX(11369), y_84209, TX(11370), y_84209}), Value(0.2), TX(1415), Value(0.3)}; invoke(t202030, NM(1775), SITE(127238), t202031, uint32_t(4)); }); });
}
(void)({ const Value t202032 = P14_84205; ({ const Value t202033[] = {Value(0.0), Value(41.4), Value(33.0), Value(16.4)}; invoke(t202032, NM(547), SITE(127239), t202033, uint32_t(4)); }); });
Value du_84207 = TX(11371);
(void)({ const Value t202034 = P14_84205; ({ const Value t202035[] = {TX(11372), TX(1415)}; invoke(t202034, NM(166), SITE(127240), t202035, uint32_t(2)); }); });
(void)({ const Value t202036 = P14_84205; ({ const Value t202037[] = {du_84207, listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t202036, NM(166), SITE(127241), t202037, uint32_t(2)); }); });
(void)({ const Value t202038 = P14_84205; ({ const Value t202039[] = {du_84207, Value(20.0), Value(35.6), listed({listed({Value(0.0), TX(1415), Value(0.9)}), listed({Value(0.35), TX(1415), Value(0.2)}), listed({Value(0.8), listed({Value(74.0), Value(80.0), Value(85.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(96.0), Value(102.0), Value(107.0)}), Value(0.8)})})}; invoke(t202038, NM(201), SITE(127242), t202039, uint32_t(4)); }); });
(void)({ const Value t202040 = P14_84205; ({ const Value t202041[] = {TX(11373), TX(1415)}; invoke(t202040, NM(166), SITE(127243), t202041, uint32_t(2)); }); });
(void)({ const Value t202042 = P14_84205; ({ const Value t202043[] = {TX(11374), listed({Value(44.0), Value(48.0), Value(52.0)})}; invoke(t202042, NM(76), SITE(127244), t202043, uint32_t(2)); }); });
(void)({ const Value t202044 = P14_84205; ({ const Value t202045[] = {TX(11375), Value(0.4), listed({Value(96.0), Value(102.0), Value(107.0)}), Value(0.7)}; invoke(t202044, NM(1775), SITE(127245), t202045, uint32_t(4)); }); });
(void)({ const Value t202046 = P14_84205; ({ const Value t202047[] = {TX(11376), listed({Value(48.0), Value(52.0), Value(56.0)})}; invoke(t202046, NM(166), SITE(127246), t202047, uint32_t(2)); }); });
(void)({ const Value t202048 = P14_84205; ({ const Value t202049[] = {TX(11377), TX(1437)}; invoke(t202048, NM(76), SITE(127247), t202049, uint32_t(2)); }); });
(void)({ const Value t202050 = P14_84205; ({ const Value t202051[] = {TX(11377), Value(14.0), Value(23.4), listed({listed({Value(0.0), TX(1749), Value(0.8)}), listed({Value(0.6), TX(1407), Value(0.3)}), listed({Value(1.0), TX(1346), Value(0.3)})})}; invoke(t202050, NM(1776), SITE(127248), t202051, uint32_t(4)); }); });
(void)({ const Value t202052 = P14_84205; ({ const Value t202053[] = {TX(11378), Value(0.5), TX(2484), Value(0.8)}; invoke(t202052, NM(1775), SITE(127249), t202053, uint32_t(4)); }); });
(void)({ const Value t202054 = P14_84205; ({ const Value t202055[] = {({ const Value t202056[] = {Value((-44.0)), Value(27.0), Value(7.2), Value(6.0)}; call(G.el_3691, undefined, t202056, uint32_t(4)); }), TX(1415)}; invoke(t202054, NM(166), SITE(127250), t202055, uint32_t(2)); }); });
(void)({ const Value t202057 = P14_84205; ({ const Value t202058[] = {Value((-44.0)), Value(27.0), Value(6.4), Value(5.2), Value(false)}; invoke(t202057, NM(722), SITE(127251), t202058, uint32_t(5)); }); });
(void)({ const Value t202059 = P14_84205; ({ const Value t202060[] = {({ const Value t202061[] = {Value((-44.0)), Value(27.0), Value(5.8), Value(4.6)}; call(G.el_3691, undefined, t202061, uint32_t(4)); }), Value(0.7), TX(1414), Value(0.7)}; invoke(t202059, NM(168), SITE(127252), t202060, uint32_t(4)); }); });
if (!truthy(get(get(P14_84205, NM(94), SITE(127253)), NM(960), SITE(127254)))) {
{
(void)({ const Value t202062 = P14_84205; ({ const Value t202063[] = {TX(11379), TX(1437)}; invoke(t202062, NM(76), SITE(127255), t202063, uint32_t(2)); }); });
(void)({ const Value t202064 = P14_84205; ({ const Value t202065[] = {TX(11379), Value(97.0), Value(113.0), listed({listed({Value(0.0), TX(1407), Value(0.1)}), listed({Value(0.8), TX(1749), Value(0.4)}), listed({Value(1.0), TX(1749), Value(0.8)})})}; invoke(t202064, NM(1776), SITE(127256), t202065, uint32_t(4)); }); });
(void)({ const Value t202066 = P14_84205; ({ const Value t202067[] = {TX(11380), Value(0.4), TX(2484), Value(0.7)}; invoke(t202066, NM(1775), SITE(127257), t202067, uint32_t(4)); }); });
(void)({ const Value t202068 = P14_84205; ({ const Value t202069[] = {TX(11381), TX(1407)}; invoke(t202068, NM(166), SITE(127258), t202069, uint32_t(2)); }); });
(void)({ const Value t202070 = P14_84205; ({ const Value t202071[] = {TX(11382), Value(113.0), Value(118.0), listed({listed({Value(0.0), TX(1749), Value(0.85)}), listed({Value(0.45), TX(1437), Value(0.8)}), listed({Value(1.0), TX(1407), Value(0.7)})})}; invoke(t202070, NM(201), SITE(127259), t202071, uint32_t(4)); }); });
(void)({ const Value t202072 = P14_84205; ({ const Value t202073[] = {TX(11383), Value(117.6), Value(121.0), listed({listed({Value(0.0), listed({Value(30.0), Value(34.0), Value(37.0)})}), listed({Value(1.0), listed({Value(86.0), Value(92.0), Value(97.0)})})})}; invoke(t202072, NM(201), SITE(127260), t202073, uint32_t(4)); }); });
(void)({ const Value t202074 = P14_84205; ({ const Value t202075[] = {TX(11384), Value(0.4), TX(2484), Value(0.8)}; invoke(t202074, NM(168), SITE(127261), t202075, uint32_t(4)); }); });
Value pl_84210 = TX(11385);
(void)({ const Value t202076 = P14_84205; ({ const Value t202077[] = {pl_84210, TX(1437)}; invoke(t202076, NM(76), SITE(127262), t202077, uint32_t(2)); }); });
(void)({ const Value t202078 = P14_84205; ({ const Value t202079[] = {pl_84210, Value(109.0), Value(122.0), listed({listed({Value(0.0), TX(1749), Value(0.6)}), listed({Value(0.5), TX(1407), Value(0.1)}), listed({Value(1.0), TX(1346), Value(0.55)})})}; invoke(t202078, NM(1776), SITE(127263), t202079, uint32_t(4)); }); });
(void)({ const Value t202080 = P14_84205; ({ const Value t202081[] = {pl_84210, Value(0.4), TX(2484), Value(0.7)}; invoke(t202080, NM(1775), SITE(127264), t202081, uint32_t(4)); }); });
}
}
return undefined;
}
// dash 124951
Value w14509(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85194 = c[0]; 
(void)({ const Value t209314 = P14_85194; ({ const Value t209315[] = {({ const Value t209316[] = {Value(28.0), Value(21.0), Value(20.0), Value(6.2), Value(1.6)}; call(G.box6_3610, undefined, t209316, uint32_t(5)); }), TX(1415)}; invoke(t209314, NM(166), SITE(129977), t209315, uint32_t(2)); }); });
(void)({ const Value t209317 = P14_85194; ({ const Value t209318[] = {({ const Value t209319[] = {Value(29.2), Value(22.2), Value(17.6), Value(3.8), Value(0.8)}; call(G.box6_3610, undefined, t209319, uint32_t(5)); }), Value(22.0), Value(26.0), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t209317, NM(201), SITE(129978), t209318, uint32_t(4)); }); });
(void)({ const Value t209320 = P14_85194; ({ const Value t209321[] = {({ const Value t209322[] = {Value(36.8), Value(27.0), Value(2.2), Value(20.0)}; call(G.box6_3610, undefined, t209322, uint32_t(4)); }), TX(1415)}; invoke(t209320, NM(166), SITE(129979), t209321, uint32_t(2)); }); });
Value T4_85195 = listed({Value(190.0), Value(160.0), Value(112.0)}); Value K_85196 = listed({Value(30.0), Value(32.0), Value(34.0)}); Value d_85197 = ({ const Value t209323[] = {TX(12798)}; call(G.shut_3607, undefined, t209323, uint32_t(1)); });
(void)({ const Value t209324 = P14_85194; ({ const Value t209325[] = {d_85197, K_85196}; invoke(t209324, NM(166), SITE(129980), t209325, uint32_t(2)); }); });
(void)({ const Value t209326 = P14_85194; ({ const Value t209327[] = {d_85197, Value((-40.0)), Value((-26.0)), listed({listed({Value(0.0), listed({Value(24.0), Value(25.0), Value(27.0)})}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(101.0)})})})}; invoke(t209326, NM(201), SITE(129981), t209327, uint32_t(4)); }); });
for (Walk t209328(listed({Value(58.0), Value(78.0), Value(98.0)})); t209328.next();) { Value x_85201 = t209328.now();
{
(void)({ const Value t209329 = P14_85194; ({ const Value t209330[] = {({ const Value t209331[] = {x_85201, Value((-28.6)), Value(12.0), Value(0.9), Value(0.3)}; call(G.box6_3610, undefined, t209331, uint32_t(5)); }), TX(1415)}; invoke(t209329, NM(166), SITE(129982), t209330, uint32_t(2)); }); });
(void)({ const Value t209332 = P14_85194; ({ const Value t209333[] = {glue({TX(1626), x_85201, TX(12799), add(x_85201, Value(12.0))}), Value(0.25), listed({Value(120.0), Value(125.0), Value(128.0)}), Value(0.7)}; invoke(t209332, NM(168), SITE(129983), t209333, uint32_t(4)); }); });
}
}
Value L3_85198 = ({ const Value t209334[] = {TX(12800)}; call(G.shut_3607, undefined, t209334, uint32_t(1)); });
(void)({ const Value t209335 = P14_85194; ({ const Value t209336[] = {L3_85198, T4_85195}; invoke(t209335, NM(166), SITE(129984), t209336, uint32_t(2)); }); });
(void)({ const Value t209337 = P14_85194; ({ const Value t209338[] = {L3_85198, Value((-52.0)), Value((-36.0)), listed({listed({Value(0.0), TX(1415), Value(0.5)}), listed({Value(0.6), TX(1415), Value(0.12)}), listed({Value(1.0), TX(1558), Value(0.12)})})}; invoke(t209337, NM(201), SITE(129985), t209338, uint32_t(4)); }); });
(void)({ const Value t209339 = P14_85194; ({ const Value t209340[] = {({ const Value t209341[] = {Value(72.0), Value((-47.4)), Value(38.0), Value(9.6), Value(0.8)}; call(G.box6_3610, undefined, t209341, uint32_t(5)); }), Value(0.4), TX(1415), Value(0.7)}; invoke(t209339, NM(168), SITE(129986), t209340, uint32_t(4)); }); });
(void)({ const Value t209342 = P14_85194; ({ const Value t209343[] = {TX(12801), Value(0.5), TX(1415), Value(0.7)}; invoke(t209342, NM(168), SITE(129987), t209343, uint32_t(4)); }); });
(void)({ const Value t209344[] = {P14_85194, Value(116.0), Value((-49.0)), Value(9.0), Value(11.0), Value(5.0), Value(1.0)}; call(G.vent2_3618, undefined, t209344, uint32_t(7)); });
(void)({ const Value t209345 = P14_85194; ({ const Value t209346[] = {({ const Value t209347[] = {TX(12802)}; call(G.shut_3607, undefined, t209347, uint32_t(1)); }), listed({Value(15.0), Value(15.0), Value(15.0)})}; invoke(t209345, NM(166), SITE(129988), t209346, uint32_t(2)); }); });
(void)({ const Value t209348 = P14_85194; ({ const Value t209349[] = {({ const Value t209350[] = {TX(12803)}; call(G.shut_3607, undefined, t209350, uint32_t(1)); }), listed({Value(17.0), Value(16.0), Value(15.0)})}; invoke(t209348, NM(166), SITE(129989), t209349, uint32_t(2)); }); });
(void)({ const Value t209351 = P14_85194; ({ const Value t209352[] = {({ const Value t209353[] = {TX(12804)}; call(G.shut_3607, undefined, t209353, uint32_t(1)); }), Value((-60.0)), Value((-34.0)), listed({listed({Value(0.0), listed({Value(100.0), Value(84.0), Value(58.0)})}), listed({Value(1.0), T4_85195})})}; invoke(t209351, NM(201), SITE(129990), t209352, uint32_t(4)); }); });
(void)({ const Value t209354[] = {P14_85194, Value((-49.4)), Value((-52.0)), Value(8.6), Value(13.0), Value(6.0), Value(1.0)}; call(G.vent2_3618, undefined, t209354, uint32_t(7)); });
Value H6_85199 = ({ const Value t209355[] = {TX(12805)}; call(G.shut_3607, undefined, t209355, uint32_t(1)); });
(void)({ const Value t209356 = P14_85194; ({ const Value t209357[] = {H6_85199, K_85196}; invoke(t209356, NM(166), SITE(129991), t209357, uint32_t(2)); }); });
(void)({ const Value t209358 = P14_85194; ({ const Value t209359[] = {H6_85199, Value((-46.0)), Value((-16.0)), listed({listed({Value(0.0), listed({Value(20.0), Value(21.0), Value(22.0)})}), listed({Value(0.8), listed({Value(48.0), Value(51.0), Value(54.0)})}), listed({Value(1.0), listed({Value(132.0), Value(138.0), Value(142.0)})})})}; invoke(t209358, NM(201), SITE(129992), t209359, uint32_t(4)); }); });
(void)({ const Value t209360 = P14_85194; ({ const Value t209361[] = {({ const Value t209362[] = {Value((-37.6)), Value((-43.4)), Value(75.4), Value(24.2), Value(1.6)}; call(G.box6_3610, undefined, t209362, uint32_t(5)); }), listed({Value(11.0), Value(12.0), Value(13.0)})}; invoke(t209360, NM(166), SITE(129993), t209361, uint32_t(2)); }); });
(void)({ const Value t209363 = P14_85194; ({ const Value t209364[] = {({ const Value t209365[] = {Value((-39.0)), Value((-44.8)), Value(78.2), Value(26.8), Value(2.4)}; call(G.box6_3610, undefined, t209365, uint32_t(5)); }), Value(0.35), listed({Value(128.0), Value(134.0), Value(138.0)}), Value(0.6)}; invoke(t209363, NM(168), SITE(129994), t209364, uint32_t(4)); }); });
(void)({ const Value t209366 = P14_85194; ({ const Value t209367[] = {({ const Value t209368[] = {Value((-37.6)), Value((-43.4)), Value(75.4), Value(24.2), Value(1.6)}; call(G.box6_3610, undefined, t209368, uint32_t(5)); }), Value(0.5), TX(1415), Value(0.8)}; invoke(t209366, NM(168), SITE(129995), t209367, uint32_t(4)); }); });
(void)({ const Value t209369 = P14_85194; ({ const Value t209370[] = {({ const Value t209371[] = {Value((-36.0)), Value((-40.0)), Value(17.0), Value(4.6), Value(0.4)}; call(G.box6_3610, undefined, t209371, uint32_t(5)); }), listed({Value(24.0), Value(26.0), Value(27.0)})}; invoke(t209369, NM(166), SITE(129996), t209370, uint32_t(2)); }); });
(void)({ const Value t209372 = P14_85194; ({ const Value t209373[] = {({ const Value t209374[] = {Value(19.0), Value((-40.0)), Value(17.0), Value(4.6), Value(0.4)}; call(G.box6_3610, undefined, t209374, uint32_t(5)); }), listed({Value(24.0), Value(26.0), Value(27.0)})}; invoke(t209372, NM(166), SITE(129997), t209373, uint32_t(2)); }); });
for (Walk t209375(listed({listed({Value((-34.0)), listed({Value(120.0), Value(24.0), Value(20.0)})}), listed({Value((-29.6)), listed({Value(26.0), Value(84.0), Value(44.0)})}), listed({Value((-25.2)), listed({Value(120.0), Value(74.0), Value(20.0)})}), listed({Value(21.0), listed({Value(30.0), Value(60.0), Value(120.0)})}), listed({Value(25.4), listed({Value(120.0), Value(24.0), Value(20.0)})}), listed({Value(29.8), listed({Value(120.0), Value(74.0), Value(20.0)})})})); t209375.next();) { const Value t209376 = listOf(t209375.now()); Value x_85202 = element(t209376, 0.0); Value c2_85203 = element(t209376, 1.0);
(void)({ const Value t209377 = P14_85194; ({ const Value t209378[] = {({ const Value t209379[] = {x_85202, Value((-38.8)), Value(3.4), Value(2.2), Value(0.3)}; call(G.box6_3610, undefined, t209379, uint32_t(5)); }), c2_85203, Value(0.75)}; invoke(t209377, NM(166), SITE(129998), t209378, uint32_t(3)); }); });
}
(void)({ const Value t209380 = P14_85194; ({ const Value t209381[] = {({ const Value t209382[] = {TX(12806)}; call(G.shut_3607, undefined, t209382, uint32_t(1)); }), T4_85195}; invoke(t209380, NM(166), SITE(129999), t209381, uint32_t(2)); }); });
(void)({ const Value t209383 = P14_85194; ({ const Value t209384[] = {({ const Value t209385[] = {TX(12806)}; call(G.shut_3607, undefined, t209385, uint32_t(1)); }), Value((-54.0)), Value((-47.0)), listed({listed({Value(0.0), TX(1415), Value(0.55)}), listed({Value(1.0), TX(1415), Value(0.1)})})}; invoke(t209383, NM(201), SITE(130000), t209384, uint32_t(4)); }); });
for (Walk t209386(listed({listed({Value((-33.0)), listed({Value(26.0), Value(28.0), Value(30.0)})}), listed({Value((-28.0)), listed({Value(150.0), Value(30.0), Value(26.0)})}), listed({Value((-23.0)), listed({Value(150.0), Value(30.0), Value(26.0)})}), listed({Value((-18.0)), listed({Value(26.0), Value(28.0), Value(30.0)})})})); t209386.next();) { const Value t209387 = listOf(t209386.now()); Value k_85204 = element(t209387, 0.0); Value c2_85205 = element(t209387, 1.0);
(void)({ const Value t209388 = P14_85194; ({ const Value t209389[] = {({ const Value t209390[] = {k_85204, Value((-52.0)), Value(3.6), Value(2.8), Value(0.4)}; call(G.box6_3610, undefined, t209390, uint32_t(5)); }), c2_85205}; invoke(t209388, NM(166), SITE(130001), t209389, uint32_t(2)); }); });
}
(void)({ const Value t209391 = P14_85194; ({ const Value t209392[] = {({ const Value t209393[] = {Value(48.0), Value((-44.6)), Value(20.0), Value(6.4), Value(0.6)}; call(G.box6_3610, undefined, t209393, uint32_t(5)); }), listed({Value(14.0), Value(15.0), Value(16.0)})}; invoke(t209391, NM(166), SITE(130002), t209392, uint32_t(2)); }); });
(void)({ const Value t209394 = P14_85194; ({ const Value t209395[] = {({ const Value t209396[] = {Value(53.0), Value((-42.6)), Value(10.0), Value(2.6), Value(0.3)}; call(G.box6_3610, undefined, t209396, uint32_t(5)); }), listed({Value(56.0), Value(90.0), Value(82.0)}), Value(0.8)}; invoke(t209394, NM(166), SITE(130003), t209395, uint32_t(3)); }); });
for (Walk t209397(listed({Value(50.6), Value(65.4)})); t209397.next();) { Value x_85206 = t209397.now();
(void)({ const Value t209398 = P14_85194; ({ const Value t209399[] = {({ const Value t209400[] = {x_85206, Value((-41.4)), Value(1.3)}; call(G.ov2_3609, undefined, t209400, uint32_t(3)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t209398, NM(166), SITE(130004), t209399, uint32_t(2)); }); });
}
Value C5_85200 = ({ const Value t209401[] = {TX(12807)}; call(G.shut_3607, undefined, t209401, uint32_t(1)); });
(void)({ const Value t209402 = P14_85194; ({ const Value t209403[] = {C5_85200, T4_85195}; invoke(t209402, NM(166), SITE(130005), t209403, uint32_t(2)); }); });
(void)({ const Value t209404 = P14_85194; ({ const Value t209405[] = {C5_85200, Value((-74.0)), Value((-52.0)), listed({listed({Value(0.0), TX(1415), Value(0.3)}), listed({Value(0.6), TX(1415), Value(0.06)}), listed({Value(1.0), TX(1558), Value(0.1)})})}; invoke(t209404, NM(201), SITE(130006), t209405, uint32_t(4)); }); });
(void)({ const Value t209406 = P14_85194; ({ const Value t209407[] = {({ const Value t209408[] = {Value(49.0), Value((-57.4)), Value(16.0), Value(3.8), Value(0.4)}; call(G.box6_3610, undefined, t209408, uint32_t(5)); }), listed({Value(16.0), Value(17.0), Value(18.0)})}; invoke(t209406, NM(166), SITE(130007), t209407, uint32_t(2)); }); });
{ double k_85207 = 0.0;
for (; (k_85207 < 5.0); (k_85207 = (k_85207 + 1.0))) {
(void)({ const Value t209410 = P14_85194; ({ const Value t209411[] = {({ const Value t209412[] = {Value((49.8 + (k_85207 * 3.0))), Value((-56.8)), Value(2.4), Value(2.4), Value(0.3)}; call(G.box6_3610, undefined, t209412, uint32_t(5)); }), listed({Value(62.0), Value(66.0), Value(69.0)})}; invoke(t209410, NM(166), SITE(130008), t209411, uint32_t(2)); }); });
} }
(void)({ const Value t209413 = P14_85194; ({ const Value t209414[] = {({ const Value t209415[] = {Value(56.0), Value((-66.0)), Value(8.4), Value(3.0)}; call(G.ov2_3609, undefined, t209415, uint32_t(4)); }), TX(2502)}; invoke(t209413, NM(166), SITE(130009), t209414, uint32_t(2)); }); });
(void)({ const Value t209416 = P14_85194; ({ const Value t209417[] = {({ const Value t209418[] = {Value(56.0), Value((-66.0)), Value(8.4), Value(3.0)}; call(G.ov2_3609, undefined, t209418, uint32_t(4)); }), Value(0.4), TX(1415), Value(0.7)}; invoke(t209416, NM(168), SITE(130010), t209417, uint32_t(4)); }); });
for (Walk t209419(listed({Value(52.4), Value(56.0), Value(59.6)})); t209419.next();) { Value x_85208 = t209419.now();
(void)({ const Value t209420 = P14_85194; ({ const Value t209421[] = {glue({TX(1626), x_85208, TX(12808)}), Value(1.1), TX(1415), Value(1.0)}; invoke(t209420, NM(168), SITE(130011), t209421, uint32_t(4)); }); });
}
(void)({ const Value t209422 = P14_85194; ({ const Value t209423[] = {TX(12809), Value(0.9), TX(1415), Value(1.0)}; invoke(t209422, NM(168), SITE(130012), t209423, uint32_t(4)); }); });
(void)({ const Value t209424 = P14_85194; ({ const Value t209425[] = {TX(12810), Value(1.1), TX(1414), Value(1.0)}; invoke(t209424, NM(168), SITE(130013), t209425, uint32_t(4)); }); });
(void)({ const Value t209426 = P14_85194; ({ const Value t209427[] = {({ const Value t209428[] = {Value(56.7), Value((-53.6)), Value(2.5), Value(3.0)}; call(G.ov2_3609, undefined, t209428, uint32_t(4)); }), Value((-56.6)), Value((-50.6)), listed({listed({Value(0.0), TX(1415)}), listed({Value(1.0), listed({Value(100.0), Value(106.0), Value(110.0)})})})}; invoke(t209426, NM(201), SITE(130014), t209427, uint32_t(4)); }); });
return undefined;
}
// T4 126568
Value f14667(double a3_86050, double b2_86051, double u_86052, Value d_86046, double C5_86047, double y_86031) { 
return listed({Value((num(d_86046) * ((18.0 + (a3_86050 * C5_86047)) + (b2_86051 * C5_86047)))), Value((((y_86031 + 34.0) - (a3_86050 * C5_86047)) + (b2_86051 * C5_86047))), Value(f14665(Value(u_86052)))});
}
// mesh 126694
Value w14678(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kind3_86080 = c[0]; Value data_86081 = c[1]; 
Value m3_86082 = made(SHAPE(494), {(G.ids_3801 = Value((num(G.ids_3801) + 1.0)))});
(void)({ const Value t212265 = self; ({ const Value t212266[] = {TX(1395), get(m3_86082, NM(1), SITE(130893)), kind3_86080, ((instanceOf(data_86081, global(NM(490), SITE(130895))) || ({ Value t212268 = get(data_86081, NM(3004), SITE(130896)); !equal(t212268, get(get(data_86081, NM(1644), SITE(130897)), NM(3004), SITE(130898))); })) ? ({ const Value t212267 = data_86081; invoke(t212267, NM(197), SITE(130894), nullptr, uint32_t(0)); }) : data_86081)}; invoke(t212265, NM(949), SITE(130899), t212266, uint32_t(4)); }); });
return m3_86082;
}
// function 126852
Value w14696(const Call& c) { (void)c;     Value o_86148 = c[0]; 
return made(SHAPE(2049), {get(get(o_86148, NM(92), SITE(131168)), NM(64), SITE(131169)), get(o_86148, NM(584), SITE(131170))});
}
// skyJob 126889
Value w14699(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_86159 = c[0]; 
(void)({ const Value t212502 = made(SHAPE(2052), {get(q2_86159, NM(97), SITE(131198)), ({ const Value t212500 = get(self, NM(295), SITE(131199)); ({ const Value t212501[] = {q2_86159}; invoke(t212500, NM(3082), SITE(131200), t212501, uint32_t(1)); }); })}); set(self, NM(1864), t212502, SITE(131201)); t212502; });
return undefined;
}
// function 127103
Value w14724(const Call& c) { (void)c;   const Value o_86215 = c.fn->held_()[0];  Value p_86217 = c[0]; 
Value m3_86218 = ({ const Value t212824 = o_86215; ({ const Value t212825[] = {get(p_86217, NM(1702), SITE(131524))}; invoke(t212824, NM(159), SITE(131525), t212825, uint32_t(1)); }); }); Value t_86219 = ({ const Value t212826 = o_86215; ({ const Value t212827[] = {get(p_86217, NM(1303), SITE(131526))}; invoke(t212826, NM(159), SITE(131527), t212827, uint32_t(1)); }); });
(void)({ const Value t212828 = o_86215; ({ const Value t212829[] = {get(p_86217, NM(1702), SITE(131528))}; invoke(t212828, NM(476), SITE(131529), t212829, uint32_t(1)); }); });
(void)({ const Value t212830 = o_86215; ({ const Value t212831[] = {get(p_86217, NM(1303), SITE(131530))}; invoke(t212830, NM(476), SITE(131531), t212831, uint32_t(1)); }); });
return ({ Obj* t212832 = object(3); copyInto(t212832, p_86217); t212832->put(NM(1702), m3_86218); t212832->put(NM(1303), t_86219); Value{t212832}; });
}
// now4 129231
Value f14921(Value i_87457, Value gl_87349, Value lit6_87388) { 
return ({ const Value t216233 = gl_87349; ({ const Value t216234[] = {TX(2905), (truthy(({ const Value t216240 = get(i_87457, NM(190), SITE(134486)); !truthy(t216240) ? t216240 : Value(less(element(get(i_87457, NM(190), SITE(134487)), 0.0), Value(0.0), 3)); })) ? ({ const Value t216238 = listed({Value(({ Value t216235 = element(lit6_87388, 0.0); (num(t216235) / Jmax(0.04, num(element(get(i_87457, NM(190), SITE(134482)), 0.0)))); })), Value(({ Value t216236 = element(lit6_87388, 1.0); (num(t216236) / Jmax(0.04, num(element(get(i_87457, NM(190), SITE(134483)), 1.0)))); })), Value(({ Value t216237 = element(lit6_87388, 2.0); (num(t216237) / Jmax(0.04, num(element(get(i_87457, NM(190), SITE(134484)), 2.0)))); }))}); ({ const Value t216239[] = {Value(function(w14922, "", 1, {}, 2))}; invoke(t216238, NM(41), SITE(134485), t216239, uint32_t(1)); }); }) : listed({Value(1.0), Value(1.0), Value(1.0)}))}; invoke(t216233, NM(162), SITE(134488), t216234, uint32_t(2)); }); });
}
// function 129272
Value w14927(const Call& c) { Globals& G = *now_; (void)c;   const Value gl_87349 = c.fn->held_()[0]; const Value near13_87407 = c.fn->held_()[1]; const Value s2_87348 = c.fn->held_()[2]; const Value O2_87406 = c.fn->held_()[3]; const Value lit6_87388 = c.fn->held_()[4]; const Value ex_87372 = c.fn->held_()[5]; const Value ey_87373 = c.fn->held_()[6]; const Value ez_87374 = c.fn->held_()[7];  Value w2_87468 = c[0]; 
(void)({ const Value t216274 = gl_87349; ({ const Value t216275[] = {TX(13130), listed({Value(0.0), Value(0.0), Value((G.SEE2_3391 * 0.98)), w2_87468})}; invoke(t216274, NM(162), SITE(134515), t216275, uint32_t(2)); }); });
for (Walk t216276(near13_87407); t216276.next();) { Value q2_87469 = t216276.now();
if ((less(w2_87468, Value(2.0), 0) || ((num(get(q2_87469, NM(64), SITE(134516))) - num(s2_87348)) < 420.0))) {
{
for (Walk t216277(get(q2_87469, NM(419), SITE(134517))); t216277.next();) { Value i_87470 = t216277.now();
if (truthy(({ const Value t216282 = ({ const Value t216281 = ({ Value t216279; t216279 = ({ const Value t216280 = i_87470; if (t216280.none()) goto L216278; get(t216280, NM(200), SITE(134518)); }); L216278: t216279; }); !truthy(t216281) ? t216281 : get(i_87470, NM(104), SITE(134519)); }); !truthy(t216282) ? t216282 : Value(equal(get(get(i_87470, NM(200), SITE(134520)), NM(9), SITE(134521)), TX(2406))); }))) {
{
(void)({ const Value t216283 = gl_87349; ({ const Value t216284[] = {get(i_87470, NM(104), SITE(134522))}; invoke(t216283, NM(901), SITE(134523), t216284, uint32_t(1)); }); });
(void)f14921(i_87470, gl_87349, lit6_87388);
(void)({ const Value t216285 = gl_87349; ({ const Value t216286[] = {TX(2477), f14910(q2_87469, ex_87372, ey_87373, ez_87374)}; invoke(t216285, NM(162), SITE(134524), t216286, uint32_t(2)); }); });
(void)({ const Value t216287 = gl_87349; ({ const Value t216288[] = {get(i_87470, NM(200), SITE(134525))}; invoke(t216287, NM(279), SITE(134526), t216288, uint32_t(1)); }); });
if (truthy(get(i_87470, NM(3043), SITE(134527)))) {
{
(void)({ const Value t216289 = gl_87349; ({ const Value t216290[] = {TX(2905), ({ const Value t216292 = ({ const Value t216291 = get(i_87470, NM(190), SITE(134528)); truthy(t216291) ? t216291 : listed({Value(1.0), Value(1.0), Value(1.0)}); }); ({ const Value t216293[] = {Value(function(w14928, "", 2, {lit6_87388}, 2))}; invoke(t216292, NM(41), SITE(134529), t216293, uint32_t(1)); }); })}; invoke(t216289, NM(162), SITE(134530), t216290, uint32_t(2)); }); });
(void)({ const Value t216294 = gl_87349; ({ const Value t216295[] = {get(i_87470, NM(3043), SITE(134531))}; invoke(t216294, NM(279), SITE(134532), t216295, uint32_t(1)); }); });
}
}
}
}
}
}
}
}
return undefined;
}
// lamps_ 129623
Value w14960(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_87677 = c[0]; Value s2_87678 = c[1]; Value st4_87679 = c[2]; Value dt_87680 = c[3]; const Value t216779 = c[4]; needObject(t216779); Value me_87681 = get(t216779, NM(827), SITE(134966)); Value side7_87682 = get(t216779, NM(91), SITE(134967)); Value gr_87683 = get(t216779, NM(3197), SITE(134968)); 
Value e_87684 = get(self, NM(785), SITE(134969)); Value own8_87685 = get(get(self, NM(961), SITE(134970)), NM(827), SITE(134971)); Value all6_87686 = get(get(self, NM(961), SITE(134972)), NM(168), SITE(134973));
const Value t216787 = listOf((truthy(own8_87685) ? f14964(own8_87685, e_87684) : listed({listed({Value(({ Value t216782 = ({ Value t216781 = ({ Value t216780 = get(me_87681, NM(0), SITE(134974)); add(t216780, Value((std::sin(num(get(me_87681, NM(75), SITE(134975)))) * 2.1))); }); add(t216781, Value((std::cos(num(get(me_87681, NM(75), SITE(134976)))) * num(side7_87682)))); }); (num(t216782) - num(element(e_87684, 0.0))); })), Value(({ Value t216783 = add(get(me_87681, NM(33), SITE(134977)), Value(0.66)); (num(t216783) - num(element(e_87684, 1.0))); })), Value(({ double t216786 = ({ double t216785 = ({ Value t216784 = get(me_87681, NM(88), SITE(134978)); (num(t216784) - (std::cos(num(get(me_87681, NM(75), SITE(134979)))) * 2.1)); }); (t216785 + (std::sin(num(get(me_87681, NM(75), SITE(134980)))) * num(side7_87682))); }); (t216786 - num(element(e_87684, 2.0))); })), Value(0.55)}), listed({Value(std::sin(num(get(me_87681, NM(75), SITE(134981))))), gr_87683, Value((-std::cos(num(get(me_87681, NM(75), SITE(134982))))))})}))); Value at14_87689 = element(t216787, 0.0); Value to_87690 = element(t216787, 1.0); Value out9_87691 = made(SHAPE(2096), {({ const Value t216788 = at14_87689; ({ const Value t216789[] = {Value(0.0), Value(3.0)}; invoke(t216788, NM(197), SITE(134983), t216789, uint32_t(2)); }); }), to_87690, listed({get(K_87677, NM(1296), SITE(134984)), get(K_87677, NM(1357), SITE(134985)), Value(({ double t216793 = (0.9 * num(get(K_87677, NM(1314), SITE(134986)))); (t216793 * (truthy(({ Value t216791; t216791 = ({ const Value t216792 = get(get(self, NM(30), SITE(134987)), NM(1716), SITE(134988)); if (t216792.none()) goto L216790; get(t216792, NM(20), SITE(134989)); }); L216790: t216791; })) ? 0.5 : 1.0)); })), element(at14_87689, 3.0)}), Value(0.0), ({ const Value t216795 = self; Value t216794 = get(t216795, NM(3237), SITE(134990)); if (!truthy(t216794)) { t216794 = ({ const Value t216796[] = {Value(16.0)}; construct(global(NM(490), SITE(134992)), t216796, uint32_t(1)); }); set(t216795, NM(3237), t216794, SITE(134991)); } t216794; }), ({ const Value t216798 = self; Value t216797 = get(t216798, NM(2331), SITE(134993)); if (!truthy(t216797)) { t216797 = ({ const Value t216799[] = {Value(16.0)}; construct(global(NM(490), SITE(134995)), t216799, uint32_t(1)); }); set(t216798, NM(2331), t216797, SITE(134994)); } t216797; })});
Value near13_87692 = Value(array());
for (Walk t216800(all6_87686); t216800.next();) { Value q2_87703 = t216800.now();
if (truthy(({ const Value t216803 = ({ const Value t216802 = ({ const bool t216801 = equal(get(q2_87703, NM(97), SITE(134996)), Value(0.0)); !t216801 ? Value(t216801) : get(q2_87703, NM(94), SITE(134997)); }); !truthy(t216802) ? t216802 : Value(less(get(q2_87703, NM(768), SITE(134998)), Value(260.0), 0)); }); !truthy(t216803) ? t216803 : get(get(self, NM(961), SITE(134999)), NM(214), SITE(135000)); }))) {
{
Value lit6_87704 = ({ const Value t216804 = get(self, NM(961), SITE(135001)); ({ const Value t216805[] = {get(q2_87703, NM(94), SITE(135002)), self, K_87677, get(K_87677, NM(154), SITE(135003))}; invoke(t216804, NM(214), SITE(135004), t216805, uint32_t(4)); }); });
if ((less(lit6_87704, Value(0.05), 1) || less(get(get(q2_87703, NM(94), SITE(135005)), NM(3238), SITE(135006)), Value(0.02), 1))) {
(void)({ const Value t216806 = near13_87692; ({ const Value t216807[] = {listed({Value(({ double t216808 = std::fabs((num(get(q2_87703, NM(768), SITE(135007))) - 12.0)); (t216808 + (less(get(get(q2_87703, NM(94), SITE(135008)), NM(96), SITE(135009)), Value(0.0), 0) ? 0.0 : 12.0)); })), q2_87703, lit6_87704})}; invoke(t216806, NM(5), SITE(135010), t216807, uint32_t(1)); }); });
}
}
}
}
(void)({ const Value t216809 = near13_87692; ({ const Value t216810[] = {Value(function(w14965, "", 2, {}, 2))}; invoke(t216809, NM(21), SITE(135011), t216810, uint32_t(1)); }); });
double n3_87693 = 0.0;
double go4_87694 = Jmin(1.0, (num(dt_87680) * 4.0));
(void)({ const Value t216811 = near13_87692; ({ const Value t216812[] = {Value(function(w14966, "", 2, {st4_87679, Value(go4_87694)}, 2))}; invoke(t216811, NM(12), SITE(135012), t216812, uint32_t(1)); }); });
(void)({ const Value t216813 = near13_87692; ({ const Value t216814[] = {Value(function(w14967, "", 2, {}, 2))}; invoke(t216813, NM(21), SITE(135013), t216814, uint32_t(1)); }); });
for (Walk t216815(({ const Value t216817 = near13_87692; ({ const Value t216818[] = {Value(0.0), Value(4.0)}; invoke(t216817, NM(197), SITE(135014), t216818, uint32_t(2)); }); })); t216815.next();) { const Value t216816 = listOf(t216815.now()); Value q2_87712 = element(t216816, 1.0);
{
if (less(get(get(q2_87712, NM(94), SITE(135015)), NM(3238), SITE(135016)), Value(0.02), 0)) {
continue;
}
const Value t216819 = listOf(f14964(q2_87712, e_87684)); Value a2_87713 = element(t216819, 0.0); Value t_87714 = element(t216819, 1.0);
(void)({ const Value t216820 = element(out9_87691, TX(13178)); ({ const Value t216821[] = {a2_87713, Value((n3_87693 * 4.0))}; invoke(t216820, NM(162), SITE(135017), t216821, uint32_t(2)); }); });
(void)({ const Value t216822 = element(out9_87691, TX(13179)); ({ const Value t216823[] = {({ Arr* t216824 = array(2); spread(t216824, t_87714); t216824->push(get(get(q2_87712, NM(94), SITE(135018)), NM(3238), SITE(135019))); Value{t216824}; }), Value((n3_87693 * 4.0))}; invoke(t216822, NM(162), SITE(135020), t216823, uint32_t(2)); }); });
(n3_87693 = (n3_87693 + 1.0));
}
}
(void)({ const double t216825 = n3_87693; set(out9_87691, NM(3234), Value(t216825), SITE(135021)); t216825; });
return out9_87691;
}
// scale 130531
Value w15066(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_88197 = c[0]; Value c2_88198 = c[1]; Value ink_88199 = c[2]; 
const Value t217766 = c2_88198; needObject(t217766); Value r_88200 = get(t217766, NM(108), SITE(135853)); Value n3_88201 = get(t217766, NM(511), SITE(135854)); const Value t217767 = listOf(get(c2_88198, NM(64), SITE(135855))); Value lo_88202 = element(t217767, 0.0); Value hi_88203 = element(t217767, 1.0); Value kc_88204 = get(p_88197, NM(3239), SITE(135856)); Value X_88205 = ({ Value t217768 = get(c2_88198, NM(0), SITE(135857)); add(t217768, element(get(c2_88198, NM(835), SITE(135858)), 0.0)); }); Value Y_88206 = ({ Value t217769 = get(c2_88198, NM(207), SITE(135859)); add(t217769, element(get(c2_88198, NM(835), SITE(135860)), 1.0)); }); double ro_88207 = (num(r_88200) * ((less(get(c2_88198, NM(3252), SITE(135864)), Value(0.9), 1) && !truthy(get(c2_88198, NM(212), SITE(135865)))) ? 0.92 : (truthy(({ const Value t217770 = element(get(c2_88198, NM(835), SITE(135862)), 0.0); truthy(t217770) ? t217770 : element(get(c2_88198, NM(835), SITE(135863)), 1.0); })) ? (truthy(get(c2_88198, NM(212), SITE(135861))) ? 1.0 : 0.8) : 0.9))); Value I2_88208 = get(c2_88198, NM(2520), SITE(135866));
(void)({ const Value t217771 = lo_88202; set(c2_88198, NM(1036), t217771, SITE(135867)); t217771; });
(void)({ const Value t217772 = hi_88203; set(c2_88198, NM(600), t217772, SITE(135868)); t217772; });
if (truthy(get(c2_88198, NM(1148), SITE(135869)))) {
{
}
}
if (truthy(get(c2_88198, NM(1257), SITE(135870)))) {
{
Value a2_88212 = ({ const Value t217773 = self; ({ const Value t217774[] = {c2_88198, element(get(c2_88198, NM(1257), SITE(135871)), 0.0)}; invoke(t217773, NM(3247), SITE(135872), t217774, uint32_t(2)); }); }); Value b_88213 = ({ const Value t217775 = self; ({ const Value t217776[] = {c2_88198, element(get(c2_88198, NM(1257), SITE(135873)), 1.0)}; invoke(t217775, NM(3247), SITE(135874), t217776, uint32_t(2)); }); });
(void)({ const Value t217777 = p_88197; ({ const Value t217778[] = {X_88205, Y_88206, Value((ro_88207 - (num(r_88200) * 0.06))), Value(({ double t217779 = (num(r_88200) * 0.1); Jmax(t217779, (1.0 / num(kc_88204))); })), ({ const Value t217780[] = {TX(13254), TX(13255)}; call(ink_88199, undefined, t217780, uint32_t(2)); }), Value(Jmin(num(a2_88212), num(b_88213))), Value(Jmax(num(a2_88212), num(b_88213)))}; invoke(t217777, NM(313), SITE(135875), t217778, uint32_t(7)); }); });
}
}
double many4_88210 = ((({ double t217782 = ((((std::fabs(({ Value t217781 = element(get(c2_88198, NM(75), SITE(135876)), 1.0); (num(t217781) - num(element(get(c2_88198, NM(75), SITE(135877)), 0.0))); })) * M_PI) / 180.0) * ro_88207) * num(kc_88204)); (t217782 / (num(n3_88201) * 2.0)); }) > 3.4) ? 2.0 : 1.0);
{ double i_88214 = 0.0;
for (; ({ double t217784 = i_88214; (t217784 <= (num(n3_88201) * many4_88210)); }); (i_88214 = (i_88214 + 1.0))) {
{
Value a2_88215 = ({ const Value t217785 = self; ({ const Value t217786[] = {c2_88198, ({ const Value t217787[] = {lo_88202, hi_88203, Value(((i_88214 / num(n3_88201)) / many4_88210))}; call(G.mix10_3907, undefined, t217787, uint32_t(3)); })}; invoke(t217785, NM(3247), SITE(135878), t217786, uint32_t(2)); }); }); double C5_88216 = std::cos(num(a2_88215)); double s2_88217 = std::sin(num(a2_88215)); double l_88218 = (num(r_88200) * (truthy(Jmod(i_88214, many4_88210)) ? 0.09 : 0.16));
(void)({ const Value t217788 = p_88197; ({ const Value t217789[] = {I2_88208, Value(f15067((truthy(Jmod(i_88214, many4_88210)) ? 0.025 : 0.045), r_88200, kc_88204)), add(X_88205, Value((C5_88216 * ro_88207))), add(Y_88206, Value((s2_88217 * ro_88207))), add(X_88205, Value((C5_88216 * (ro_88207 - l_88218)))), add(Y_88206, Value((s2_88217 * (ro_88207 - l_88218))))}; invoke(t217788, NM(204), SITE(135879), t217789, uint32_t(6)); }); });
}
} }
(void)({ const double t217790 = ro_88207; set(c2_88198, NM(3253), Value(t217790), SITE(135880)); t217790; });
return undefined;
}
// roll 130851
Value w15111(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value col_88462 = c[0]; Value t218313 = c[1]; if (t218313.undef()) t218313 = Value(4.0); Value h4_88463 = t218313; Value t218314 = c[2]; if (t218314.undef()) t218314 = Value(0.75); Value a2_88464 = t218314; 
(void)({ const Value t218315 = self; ({ const Value t218316[] = {({ const Value t218317 = self; ({ const Value t218318[] = {Value(0.0), h4_88463}; invoke(t218317, NM(1151), SITE(136305), t218318, uint32_t(2)); }); }), listed({listed({Value(0.0), col_88462, Value(0.0)}), listed({Value(0.55), col_88462, Value((num(a2_88464) * 0.35))}), listed({Value(1.0), col_88462, a2_88464})})}; invoke(t218315, NM(201), SITE(136306), t218316, uint32_t(2)); }); });
return undefined;
}
// size 132495
Value w15229(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value px3_88878 = c[0]; 
Value s2_88879 = get(self, NM(64), SITE(137366));
(void)(px3_88878 = Value(Jround(num(px3_88878))));
if (({ Value t220421 = get(s2_88879, NM(30), SITE(137367)); !equal(t220421, px3_88878); })) {
{
(void)({ const Value t220423 = ({ const Value t220422 = px3_88878; set(s2_88879, NM(167), t220422, SITE(137368)); t220422; }); set(s2_88879, NM(30), t220423, SITE(137369)); t220423; });
(void)({ const double t220424 = 1.0; set(s2_88879, NM(768), Value(t220424), SITE(137370)); t220424; });
(void)({ const bool t220425 = true; set(s2_88879, NM(2320), Value(t220425), SITE(137371)); t220425; });
}
}
return undefined;
}
// pane 133028
Value w15277(const Call& c) { Globals& G = *now_; (void)c;      
return G.pane8_6391;
}
// SOFT5 133105
Value w15283(const Call& c) { (void)c;     Value v_89110 = c[0]; 
return Value((less(v_89110, Value(0.35), 0) ? ((num(v_89110) / 0.35) * 0.9) : (less(v_89110, Value(0.9), 0) ? (0.9 + (((num(v_89110) - 0.35) / 0.55) * 0.1)) : ((1.0 - num(v_89110)) * 10.0))));
}
// has5 134058
Value w15356(const Call& c) { Globals& G = *now_; (void)c;     Value w_89419 = c[0]; 
return ({ const Value t221631[] = {Value(function(w15357, "", 1, {w_89419}, 2))}; call(G.call2_4084, undefined, t221631, uint32_t(1)); });
}
// lean 134377
Value w15382(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_89546 = c[0]; Value y_89547 = c[1]; 
(void)({ const Value t222117 = self; ({ const Value t222118[] = {x_89546, y_89547}; invoke(t222117, NM(911), SITE(138758), t222118, uint32_t(2)); }); });
return listed({get(self, NM(1789), SITE(138759)), get(self, NM(3280), SITE(138760))});
}
// own6 137395
Value w15632(const Call& c) { Globals& G = *now_; (void)c;     Value i_91146 = c[0]; 
Value v_91147 = element(call(G.all5_4153, undefined, nullptr, uint32_t(0)), i_91146);
return (equal(Value(kindOf(v_91147)), TX(88)) ? ({ const Value t226916[] = {v_91147}; call(G.clean2_4154, undefined, t226916, uint32_t(1)); }) : TX(26));
}
// function 138811
Value w15779(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value id_91572 = c.fn->held_()[0];  Value x_91575 = c[0]; 
if (!truthy(x_91575)) {
(void)({ const Value t228607 = get(self, NM(2832), SITE(144775)); ({ const Value t228608[] = {id_91572}; invoke(t228607, NM(476), SITE(144776), t228608, uint32_t(1)); }); });
}
return x_91575;
}
// function 139090
Value w15818(const Call& c) { (void)c;     Value e_91686 = c[0]; 
return Value((({ double t229057 = ({ Value t229054 = ({ const Value t229050 = e_91686; ({ const Value t229051[] = {TX(1782), TX(13787), TX(1836)}; invoke(t229050, NM(6), SITE(145191), t229051, uint32_t(3)); }); }); (num(t229054) * num(({ const Value t229052 = e_91686; ({ const Value t229053[] = {Value(0.0), Value(5.0)}; invoke(t229052, NM(357), SITE(145192), t229053, uint32_t(2)); }); }))); }); (t229057 * num(add(Value(0.1), ({ const Value t229055 = e_91686; ({ const Value t229056[] = {Value(55.0), Value(165.0)}; invoke(t229055, NM(374), SITE(145193), t229056, uint32_t(2)); }); })))); }) * 0.6));
}
// function 139171
Value w15895(const Call& c) { Globals& G = *now_; (void)c;     Value e_91763 = c[0]; 
return Value((({ Value t229626 = ({ const Value t229623[] = {e_91763, TX(13809), TX(13810), TX(13813)}; call(G.at12_4200, undefined, t229623, uint32_t(4)); }); (num(t229626) * num(({ Value t229625 = ({ double t229624 = (0.5 * num(get(e_91763, NM(231), SITE(145467)))); add(Value(t229624), get(e_91763, NM(3535), SITE(145468))); }); add(t229625, Value((0.6 * num(get(e_91763, NM(300), SITE(145469)))))); }))); }) * 0.7));
}
// function 139184
Value w15906(const Call& c) { Globals& G = *now_; (void)c;     Value e_91774 = c[0]; 
return Value((({ Value t229694 = ({ Value t229691 = ({ const Value t229688 = e_91774; ({ const Value t229689[] = {TX(7879)}; invoke(t229688, NM(6), SITE(145506), t229689, uint32_t(1)); }); }); add(t229691, Value((0.5 * num(({ const Value t229690[] = {e_91774, TX(1970), TX(7931)}; call(G.at12_4200, undefined, t229690, uint32_t(3)); }))))); }); (num(t229694) * num(({ const Value t229692 = e_91774; ({ const Value t229693[] = {Value((-4.0)), Value(1.0)}; invoke(t229692, NM(357), SITE(145507), t229693, uint32_t(2)); }); }))); }) * 0.9));
}
// function 139189
Value w15911(const Call& c) { (void)c;     Value e_91779 = c[0]; 
return Value((({ Value t229725 = ({ const Value t229721 = e_91779; ({ const Value t229722[] = {TX(40), TX(175), TX(3220)}; invoke(t229721, NM(6), SITE(145522), t229722, uint32_t(3)); }); }); (num(t229725) * num(({ const Value t229723 = e_91779; ({ const Value t229724[] = {Value((-1.0)), Value(4.0)}; invoke(t229723, NM(357), SITE(145523), t229724, uint32_t(2)); }); }))); }) * 0.9));
}
// function 139200
Value w15921(const Call& c) { Globals& G = *now_; (void)c;     Value e_91789 = c[0]; 
return Value((({ double t229787 = ({ double t229784 = ({ Value t229781 = ({ const Value t229778 = e_91789; ({ const Value t229779[] = {Value(222.0), Value(276.0), Value(7.0)}; invoke(t229778, NM(374), SITE(145551), t229779, uint32_t(3)); }); }); (num(t229781) * num(({ const Value t229780[] = {get(e_91789, NM(84), SITE(145552)), Value(20.0), Value(25.0)}; call(G.up3_4198, undefined, t229780, uint32_t(3)); }))); }); (t229784 * num(({ const Value t229782 = e_91789; ({ const Value t229783[] = {Value(4.0), Value(14.0)}; invoke(t229782, NM(357), SITE(145553), t229783, uint32_t(2)); }); }))); }); (t229787 * num(({ const Value t229785 = e_91789; ({ const Value t229786[] = {TX(40), TX(175), TX(1836)}; invoke(t229785, NM(6), SITE(145554), t229786, uint32_t(3)); }); }))); }) * 1.6));
}
// function 139400
Value w16058(const Call& c) { (void)c;     Value e_91934 = c[0]; 
return Value((({ Value t230647 = ({ Value t230644 = ({ Value t230641 = ({ const Value t230637 = e_91934; ({ const Value t230638[] = {TX(13793), TX(1744)}; invoke(t230637, NM(6), SITE(145940), t230638, uint32_t(2)); }); }); add(t230641, Value((0.5 * num(({ const Value t230639 = e_91934; ({ const Value t230640[] = {TX(184), TX(1812), TX(13794)}; invoke(t230639, NM(6), SITE(145941), t230640, uint32_t(3)); }); }))))); }); add(t230644, Value((equal(get(e_91934, NM(63), SITE(145943)), TX(12)) ? (0.12 * num(({ const Value t230642 = e_91934; ({ const Value t230643[] = {TX(1836)}; invoke(t230642, NM(6), SITE(145942), t230643, uint32_t(1)); }); }))) : 0.0))); }); (num(t230647) * num(({ const Value t230645 = e_91934; ({ const Value t230646[] = {Value((-1.0)), Value(4.0)}; invoke(t230645, NM(357), SITE(145944), t230646, uint32_t(2)); }); }))); }) * 0.8));
}
// function 139419
Value w16076(const Call& c) { (void)c;     Value e_91952 = c[0]; 
return Value(({ double t230792 = ({ Value t230789 = ({ Value t230786 = ({ const Value t230782 = e_91952; ({ const Value t230783[] = {TX(1744)}; invoke(t230782, NM(6), SITE(146022), t230783, uint32_t(1)); }); }); add(t230786, Value((0.3 * num(({ const Value t230784 = e_91952; ({ const Value t230785[] = {TX(1812)}; invoke(t230784, NM(6), SITE(146023), t230785, uint32_t(1)); }); }))))); }); (num(t230789) * num(({ const Value t230787 = e_91952; ({ const Value t230788[] = {Value(0.0), Value(5.0)}; invoke(t230787, NM(357), SITE(146024), t230788, uint32_t(2)); }); }))); }); (t230792 * num(add(Value(0.25), ({ const Value t230790 = e_91952; ({ const Value t230791[] = {Value(60.0), Value(220.0)}; invoke(t230790, NM(374), SITE(146025), t230791, uint32_t(2)); }); })))); }));
}
// function 139438
Value w16093(const Call& c) { (void)c;     Value e_91969 = c[0]; 
return Value((({ Value t230903 = ({ const Value t230899 = e_91969; ({ const Value t230900[] = {TX(7718), TX(1782)}; invoke(t230899, NM(6), SITE(146084), t230900, uint32_t(2)); }); }); (num(t230903) * num(({ const Value t230901 = e_91969; ({ const Value t230902[] = {Value((-1.0)), Value(4.0)}; invoke(t230901, NM(357), SITE(146085), t230902, uint32_t(2)); }); }))); }) * 1.4));
}
// function 139456
Value w16110(const Call& c) { (void)c;     Value e_91986 = c[0]; 
return Value((({ Value t231002 = ({ const Value t230998 = e_91986; ({ const Value t230999[] = {TX(7879), TX(175), TX(40), TX(3220)}; invoke(t230998, NM(6), SITE(146145), t230999, uint32_t(4)); }); }); (num(t231002) * num(({ const Value t231000 = e_91986; ({ const Value t231001[] = {Value(3.0), Value(9.0)}; invoke(t231000, NM(357), SITE(146146), t231001, uint32_t(2)); }); }))); }) * 1.1));
}
// function 139498
Value w16149(const Call& c) { (void)c;     Value e_92025 = c[0]; 
return Value(({ double t231266 = ({ double t231264 = ({ Value t231261 = ({ Value t231258 = ({ Value t231256 = get(e_92025, NM(300), SITE(146288)); add(t231256, Value((0.5 * num(get(e_92025, NM(3535), SITE(146289)))))); }); add(t231258, Value((truthy(({ const Value t231257 = get(e_92025, NM(1310), SITE(146291)); truthy(t231257) ? t231257 : Value(less(get(e_92025, NM(83), SITE(146292)), Value(0.1), 1)); })) ? (0.5 * num(get(e_92025, NM(231), SITE(146290)))) : 0.0))); }); (num(t231261) * num(({ const Value t231259 = e_92025; ({ const Value t231260[] = {TX(13804), TX(2032)}; invoke(t231259, NM(6), SITE(146293), t231260, uint32_t(2)); }); }))); }); (t231264 * num(({ const Value t231262 = e_92025; ({ const Value t231263[] = {Value(80.0), Value(265.0)}; invoke(t231262, NM(374), SITE(146294), t231263, uint32_t(2)); }); }))); }); (t231266 * (truthy(({ const Value t231265 = get(e_92025, NM(1310), SITE(146295)); truthy(t231265) ? t231265 : Value(less(get(e_92025, NM(83), SITE(146296)), Value(0.1), 1)); })) ? 1.8 : 0.8)); }));
}
// function 139503
Value w16157(const Call& c) { Globals& G = *now_; (void)c;     Value e_92033 = c[0]; 
return Value(({ double t231339 = ({ double t231337 = ({ double t231336 = ({ Value t231333 = ({ const Value t231330 = e_92033; ({ const Value t231331[] = {Value(140.0), Value(215.0)}; invoke(t231330, NM(374), SITE(146328), t231331, uint32_t(2)); }); }); (num(t231333) * num(({ Value t231332 = get(e_92033, NM(3535), SITE(146329)); add(t231332, get(e_92033, NM(300), SITE(146330))); }))); }); (t231336 * num(({ const Value t231334 = e_92033; ({ const Value t231335[] = {TX(1782)}; invoke(t231334, NM(6), SITE(146331), t231335, uint32_t(1)); }); }))); }); (t231337 * double(less(get(e_92033, NM(167), SITE(146332)), Value(1400.0), 0))); }); (t231339 * num(({ const Value t231338[] = {get(e_92033, NM(84), SITE(146333)), Value(10.0), Value(15.0)}; call(G.up4_4220, undefined, t231338, uint32_t(3)); }))); }));
}
// function 139508
Value w16173(const Call& c) { Globals& G = *now_; (void)c;     Value e_92049 = c[0]; 
return Value(({ double t231454 = ({ double t231451 = ({ Value t231448 = ({ const Value t231445 = e_92049; ({ const Value t231446[] = {Value(140.0), Value(280.0)}; invoke(t231445, NM(374), SITE(146392), t231446, uint32_t(2)); }); }); (num(t231448) * num(({ const Value t231447[] = {get(e_92049, NM(84), SITE(146393)), Value(24.0), Value(30.0)}; call(G.up4_4220, undefined, t231447, uint32_t(3)); }))); }); (t231451 * num(({ const Value t231449 = e_92049; ({ const Value t231450[] = {Value(6.0), Value(20.0)}; invoke(t231449, NM(357), SITE(146394), t231450, uint32_t(2)); }); }))); }); (t231454 * num(({ const Value t231452 = e_92049; ({ const Value t231453[] = {TX(2032), TX(13804), TX(40)}; invoke(t231452, NM(6), SITE(146395), t231453, uint32_t(3)); }); }))); }));
}
// function 139734
Value w16203(const Call& c) { (void)c;     Value r_92140 = c[0]; 
return get(element(get(r_92140, NM(2150), SITE(146776)), 7.0), NM(1864), SITE(146777));
}
// function 139759
Value w16209(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value g_92169 = c[0]; 
return Value(!truthy(({ const Value t231974 = get(self, NM(770), SITE(146854)); ({ const Value t231975[] = {Value(function(w16210, "", 1, {g_92169}, 2))}; invoke(t231974, NM(8), SITE(146855), t231975, uint32_t(1)); }); })));
}
// function 140241
Value w16269(const Call& c) { (void)c;   const Value log_92383 = c.fn->held_()[0];  Value e_92395 = c[0]; 
return ({ const Value t232745[] = {({ Obj* t232746 = object(2); t232746->put(NM(3583), Value(true)); copyInto(t232746, e_92395); Value{t232746}; })}; call(log_92383, undefined, t232745, uint32_t(1)); });
}
// side7 141465
Value f16395(Value n4_92931, Value p_92932, Value c2_92916) { 
if (!truthy(get(c2_92916, NM(3524), SITE(149444)))) {
return n4_92931;
}
Value s2_92933 = ({ const Value t234646 = c2_92916; invoke(t234646, NM(3524), SITE(149445), nullptr, uint32_t(0)); });
(void)({ const Value t234647 = p_92932; set(get(s2_92933, NM(720), SITE(149446)), NM(475), t234647, SITE(149447)); t234647; });
(void)({ const Value t234648 = n4_92931; ({ const Value t234649[] = {s2_92933}; invoke(t234648, NM(3506), SITE(149448), t234649, uint32_t(1)); }); });
return s2_92933;
}
// of3 141629
Value f16416(Value n3_93008, Value all6_93006) { 
return ({ const Value t234870 = all6_93006; ({ const Value t234871[] = {Value(function(w16417, "", 1, {n3_93008}, 2))}; invoke(t234870, NM(4), SITE(149632), t234871, uint32_t(1)); }); });
}
// function 141853
Value w16482(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value who4_93171 = c.fn->held_()[0];  Value x_93175 = c[0]; 
return (equal(Value(kindOf(x_93175)), TX(1737)) ? x_93175 : ({ Value t235345; t235345 = ({ const Value t235347 = ({ const Value t235346 = element(get(self, NM(921), SITE(149981)), who4_93171); if (t235346.none()) goto L235344; element(t235346, x_93175); }); if (t235347.none()) goto L235344; element(t235347, 0.0); }); L235344: t235345; }));
}
// function 143070
Value w16556(const Call& c) { (void)c;     Value h4_93656 = c[0]; 
return ({ const Value t236880 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t236881[] = {Value(function(w16557, "", 1, {h4_93656}, 2))}; invoke(t236880, NM(41), SITE(151289), t236881, uint32_t(1)); }); });
}
// q_ 143574
double f16633(Value v_94027) { 
return (Jround((num(v_94027) / 10.0)) * 10.0);
}
Value w16633(const Call& c) { (void)c;  return Value(f16633(c[0])); }
// q2 144908
Value f16759(Value text2_94647, Value cls_94648, Value first3_94649, bool rest5_94642, Value n3_94639) { if (missing(first3_94649)) first3_94649 = Value(true); 
return ({ const Value t239627 = global(NM(2), SITE(154012)); ({ const Value t239628[] = {listed({text2_94647, glue({cls_94648, TX(14028), ((rest5_94642 && !equal(({ Value t239630; t239630 = ({ const Value t239631 = n3_94639; if (t239631.none()) goto L239629; get(t239631, NM(117), SITE(154013)); }); L239629: t239630; }), TX(196))) ? TX(14029) : TX(26))})}), made(SHAPE(2352), {first3_94649})}; invoke(t239627, NM(406), SITE(154014), t239628, uint32_t(2)); }); });
}
// function 145979
Value w16870(const Call& c) { (void)c;     Value n3_95049 = c[0]; Value x_95050 = c[1]; 
return add(n3_95049, get(x_95050, NM(457), SITE(155301)));
}
// log 146805
Value w16975(const Call& c) { (void)c;     Value x_95150 = c[0]; Value k_95151 = c[1]; 
return (equal(k_95151, TX(2868)) ? TX(14560) : glue({TX(14561), element(made(SHAPE(2365), {TX(14562), TX(14563), TX(14564)}), k_95151)}));
}
// learn 148041
Value w17249(const Call& c) { Globals& G = *now_; (void)c;     Value car3_95524 = c[0]; Value k_95525 = c[1]; 
if (!truthy(get(car3_95524, NM(1901), SITE(155897)))) {
(void)({ const Value t241417 = ({ const Value t241412[] = {({ const Value t241413[] = {({ Value t241416 = ({ const Value t241414 = get(car3_95524, NM(1923), SITE(155898)); truthy(t241414) ? t241414 : Value(0.0); }); add(t241416, Value(((100.0 - num(({ const Value t241415 = get(car3_95524, NM(1923), SITE(155899)); truthy(t241415) ? t241415 : Value(0.0); }))) * num(k_95525)))); }), Value(0.0), Value(100.0)}; call(G.clamp29_4397, undefined, t241413, uint32_t(3)); })}; call(G.r2_4398, undefined, t241412, uint32_t(1)); }); set(car3_95524, NM(1923), t241417, SITE(155900)); t241417; });
}
return undefined;
}
// fuelBill 148091
Value w17268(const Call& c) { Globals& G = *now_; (void)c;     Value s2_95553 = c[0]; Value car3_95554 = c[1]; Value km_95555 = c[2]; Value land_95556 = c[3]; 
return Value(Jround(({ double t241502 = ((num(km_95555) * num(({ const Value t241500[] = {get(car3_95554, NM(92), SITE(155949))}; call(G.thirst_4537, undefined, t241500, uint32_t(1)); }))) / 100.0); (t241502 * num(({ const Value t241501[] = {s2_95553, land_95556}; call(G.fuelPrice_4536, undefined, t241501, uint32_t(2)); }))); })));
}
// function 148447
Value w17320(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_95613 = c.fn->held_()[0];  Value c2_95614 = c[0]; 
return ({ const Value t241598 = ({ const Value t241597 = ({ const Value t241596 = ({ const Value t241594[] = {s2_95613, c2_95614}; call(G.fit_4559, undefined, t241594, uint32_t(2)); }); !truthy(t241596) ? t241596 : Value(!equal(get(({ Value t241595 = G.CARS4_4412; element(t241595, get(c2_95614, NM(92), SITE(156035))); }), NM(9), SITE(156036)), TX(1150))); }); !truthy(t241597) ? t241597 : Value(less(get(get(c2_95614, NM(1669), SITE(156037)), NM(37), SITE(156038)), Value(35.0), 1)); }); !truthy(t241598) ? t241598 : Value(less(get(c2_95614, NM(1868), SITE(156039)), Value(30.0), 1)); });
}
// function 148450
Value w17330(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_95618 = c.fn->held_()[0];  Value c2_95619 = c[0]; 
return ({ const Value t241603[] = {s2_95618, c2_95619}; call(G.fit_4559, undefined, t241603, uint32_t(2)); });
}
// function 148629
Value w17385(const Call& c) { Globals& G = *now_; (void)c;   const Value b_95681 = c.fn->held_()[0];  Value f3_95688 = c[0]; 
return Value((({ Value t241775 = get(element(G.FAULTS_4428, f3_95688), NM(505), SITE(156185)); (num(t241775) * num(({ const Value t241774 = element(b_95681, get(element(G.FAULTS_4428, f3_95688), NM(1759), SITE(156186))); truthy(t241774) ? t241774 : Value(0.0); }))); }) * 0.5));
}
// between 149309
Value w17456(const Call& c) { Globals& G = *now_; (void)c;     Value s2_95910 = c[0]; Value k_95911 = c[1]; 
Value e_95912 = get(s2_95910, NM(1985), SITE(156918));
Value c2_95913 = ({ const Value t242768[] = {s2_95910}; call(G.carOf_4586, undefined, t242768, uint32_t(1)); }); Value p_95914 = ({ const Value t242769[] = {s2_95910, get(e_95912, NM(2049), SITE(156919))}; call(G.person5_4507, undefined, t242769, uint32_t(2)); }); bool ear_95915 = (equal(k_95911, TX(2370)) && less(({ const Value t242770 = get(c2_95913, NM(1923), SITE(156920)); truthy(t242770) ? t242770 : Value(0.0); }), Value(45.0), 3));
(void)({ const Value t242771[] = {({ const Value t242774 = ({ const Value t242773 = ({ const Value t242772 = e_95912; !truthy(t242772) ? t242772 : Value(equal(get(e_95912, NM(1731), SITE(156921)), TX(3202))); }); !truthy(t242773) ? t242773 : get(e_95912, NM(1306), SITE(156922)); }); !truthy(t242774) ? t242774 : Value(!truthy((ear_95915 ? get(e_95912, NM(1998), SITE(156923)) : get(e_95912, NM(1851), SITE(156924))))); }), TX(15360)}; call(G.need2_4567, undefined, t242771, uint32_t(2)); });
if (!ear_95915) {
(void)({ const Value t242775 = k_95911; set(e_95912, NM(1851), t242775, SITE(156925)); t242775; });
}
if (equal(k_95911, TX(15361))) {
(void)({ const bool t242776 = true; set(e_95912, NM(2060), Value(t242776), SITE(156926)); t242776; });
}
if (equal(k_95911, TX(2370))) {
{
for (Walk t242777(get(c2_95913, NM(1861), SITE(156927))); t242777.next();) { Value x_95916 = t242777.now();
{
(void)({ const bool t242778 = true; set(x_95916, NM(1844), Value(t242778), SITE(156928)); t242778; });
if (less(({ const Value t242779 = get(c2_95913, NM(1923), SITE(156929)); truthy(t242779) ? t242779 : Value(0.0); }), Value(70.0), 3)) {
(void)({ const bool t242780 = true; set(x_95916, NM(1824), Value(t242780), SITE(156930)); t242780; });
}
}
}
(void)({ const bool t242781 = true; set(e_95912, NM(1998), Value(t242781), SITE(156931)); t242781; });
}
}
if (equal(k_95911, TX(4913))) {
(void)({ const bool t242782 = true; set(e_95912, NM(2059), Value(t242782), SITE(156932)); t242782; });
}
if (equal(k_95911, TX(13536))) {
(void)({ const Value t242788 = glue({({ const Value t242783[] = {s2_95910, get(e_95912, NM(2049), SITE(156933))}; call(G.nameOf_4508, undefined, t242783, uint32_t(2)); }), TX(15362), ({ const Value t242784[] = {Value(({ Value t242787 = ({ Value t242786 = get(({ Value t242785 = G.T3_4417; element(t242785, get(p_95914, NM(92), SITE(156934))); }), NM(1807), SITE(156935)); element(t242786, get(e_95912, NM(1321), SITE(156936))); }); (num(t242787) * num(get(p_95914, NM(835), SITE(156937)))); }))}; call(G.sec5_4403, undefined, t242784, uint32_t(1)); }), TX(15363), (less(get(p_95914, NM(1450), SITE(156939)), Value(0.06), 0) ? TX(4653) : (less(get(p_95914, NM(1450), SITE(156938)), Value(0.1), 0) ? TX(15364) : TX(3121))), TX(2700)}); set(e_95912, NM(2061), t242788, SITE(156940)); t242788; });
}
return undefined;
}
// function 150455
Value w17533(const Call& c) { (void)c;     Value c2_96063 = c[0]; 
return get(c2_96063, NM(1), SITE(157367));
}
// race 150700
Value w17685(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value run9_96346 = c[0]; const Value t244347 = c[1]; needObject(t244347); Value began_96347 = get(t244347, NM(3773), SITE(158570)); Value done2_96348 = get(t244347, NM(840), SITE(158571)); Value home2_96349 = get(t244347, NM(426), SITE(158572)); 
const Value t244348 = get(self, NM(3402), SITE(158573)); needObject(t244348); Value S37_96350 = get(t244348, NM(575), SITE(158574)); Value applyCar2_96351 = get(t244348, NM(3774), SITE(158575)); Value go4_96352 = get(t244348, NM(900), SITE(158576)); Value l_96353 = ({ const Value t244350 = ({ Value t244349 = G.LEVELS3_3822; element(t244349, get(run9_96346, NM(401), SITE(158577))); }); truthy(t244350) ? t244350 : element(G.LEVELS3_3822, 1.0); });
(void)({ const Value t244351 = self; ({ const Value t244352[] = {made(SHAPE(2460), {run9_96346, get(run9_96346, NM(912), SITE(158578)), began_96347, done2_96348, home2_96349})}; invoke(t244351, NM(350), SITE(158579), t244352, uint32_t(1)); }); });
(void)({ const Value t244353 = get(run9_96346, NM(1321), SITE(158580)); set(S37_96350, NM(1321), t244353, SITE(158581)); t244353; });
(void)({ const Value t244354 = get(run9_96346, NM(401), SITE(158582)); set(S37_96350, NM(401), t244354, SITE(158583)); t244354; });
(void)({ const double t244355 = double(equal(get(run9_96346, NM(229), SITE(158584)), TX(3222))); set(S37_96350, NM(1707), Value(t244355), SITE(158585)); t244355; });
(void)({ const Value t244361 = ({ Obj* t244356 = object(7); copyInto(t244356, get(l_96353, NM(162), SITE(158586))); t244356->put(NM(212), get(get(S37_96350, NM(2279), SITE(158587)), NM(212), SITE(158588))); t244356->put(NM(1030), get(get(S37_96350, NM(2279), SITE(158589)), NM(1030), SITE(158590))); t244356->put(NM(241), get(get(S37_96350, NM(2279), SITE(158591)), NM(241), SITE(158592))); copyInto(t244356, ({ const Value t244357 = global(NM(2), SITE(158593)); ({ const Value t244358[] = {({ const Value t244359 = G.TASTE_3821; ({ const Value t244360[] = {Value(function(w17686, "", 1, {S37_96350}, 2))}; invoke(t244359, NM(41), SITE(158594), t244360, uint32_t(1)); }); })}; invoke(t244357, NM(1066), SITE(158595), t244358, uint32_t(1)); }); })); t244356->put(NM(2280), Value(2.0)); t244356->put(NM(2066), Value(1.0)); Value{t244356}; }); set(S37_96350, NM(2279), t244361, SITE(158596)); t244361; });
(void)({ const Value t244362 = self; ({ const Value t244363[] = {run9_96346}; invoke(t244362, NM(911), SITE(158597), t244363, uint32_t(1)); }); });
(void)({ Value t244369 = get(S37_96350, NM(2253), SITE(158601)); ({ const double t244368 = (truthy(get(run9_96346, NM(436), SITE(158600))) ? 62.0 : Jmax(40.0, ({ double t244367 = G.ROOM11_4639; (t244367 + ({ double t244366 = ({ Value t244365 = ({ const Value t244364 = get(self, NM(2270), SITE(158598)); truthy(t244364) ? t244364 : Value(80.0); }); (num(t244365) - G.ROOM11_4639); }); (t244366 * std::exp(((-num(get(run9_96346, NM(2075), SITE(158599)))) / 15.0))); })); }))); set(t244369, NM(2270), Value(t244368), SITE(158602)); t244368; }); });
(void)({ const Value t244370 = TX(15); set(S37_96350, NM(1001), t244370, SITE(158603)); t244370; });
(void)({ const Value t244371[] = {TX(15)}; call(go4_96352, undefined, t244371, uint32_t(1)); });
(void)call(applyCar2_96351, undefined, nullptr, uint32_t(0));
(void)({ const bool t244372 = true; set(get(S37_96350, NM(2253), SITE(158604)), NM(81), Value(t244372), SITE(158605)); t244372; });
(void)({ const Value t244373 = get(self, NM(3402), SITE(158606)); ({ const Value t244374[] = {get(run9_96346, NM(280), SITE(158607)), get(S37_96350, NM(92), SITE(158608)), ({ Value t244376; t244376 = ({ const Value t244377 = get(run9_96346, NM(1933), SITE(158609)); if (t244377.none()) goto L244375; get(t244377, NM(92), SITE(158610)); }); L244375: t244376; })}; invoke(t244373, NM(2061), SITE(158611), t244374, uint32_t(3)); }); });
return undefined;
}
// honk 150907
Value w17712(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_96430 = c[0]; 
const Value t244658 = get(self, NM(3402), SITE(158999)); needObject(t244658); Value host4_96431 = get(t244658, NM(2135), SITE(159000)); Value S37_96432 = get(t244658, NM(575), SITE(159001));
if ((!truthy(n3_96430) && !truthy(get(self, NM(3782), SITE(159002))))) {
return undefined;
}
(void)({ const Value t244659[] = {get(self, NM(3783), SITE(159004))}; call(global(NM(1196), SITE(159003)), undefined, t244659, uint32_t(1)); });
if (truthy(n3_96430)) {
{
(void)({ const Value t244661 = ({ const Value t244660 = global(NM(1010), SITE(159005)); invoke(t244660, NM(921), SITE(159006), nullptr, uint32_t(0)); }); set(self, NM(3782), t244661, SITE(159007)); t244661; });
(void)f17713(76.0, n3_96430, host4_96431);
(void)f17713(75.0, Value(1.0), host4_96431);
}
} else {
if (truthy(get(self, NM(3782), SITE(159008)))) {
{
double t_96436 = ({ Value t244663 = add(get(self, NM(3782), SITE(159009)), Value(450.0)); (num(t244663) - num(({ const Value t244662 = global(NM(1010), SITE(159010)); invoke(t244662, NM(921), SITE(159011), nullptr, uint32_t(0)); }))); });
if ((t_96436 > 0.0)) {
{
(void)({ const Value t244665 = ({ const Value t244664[] = {Value(function(w17714, "", 0, {self}, 2)), Value(t_96436)}; call(global(NM(1012), SITE(159012)), undefined, t244664, uint32_t(2)); }); set(self, NM(3783), t244665, SITE(159013)); t244665; });
return undefined;
}
}
(void)({ const double t244666 = 0.0; set(self, NM(3782), Value(t244666), SITE(159014)); t244666; });
(void)f17713(75.0, Value(0.0), host4_96431);
(void)({ const Value t244668 = ({ const Value t244667[] = {Value(function(w17715, "", 0, {S37_96432, host4_96431}, 2)), Value(900.0)}; call(global(NM(1012), SITE(159015)), undefined, t244667, uint32_t(2)); }); set(self, NM(3783), t244668, SITE(159016)); t244668; });
}
}
}
return undefined;
}
// DEEP 151026
Value w17734(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.DEEP4_4656);
}
// function 152138
Value w17847(const Call& c) { (void)c;     Value p3_96780 = c[0]; 
(void)({ const Value t245541 = p3_96780; ({ const Value t245542[] = {Value(0.0), Value(0.0), Value(0.42), Value(0.3), TX(15901)}; invoke(t245541, NM(108), SITE(159979), t245542, uint32_t(5)); }); });
(void)({ const Value t245543 = p3_96780; ({ const Value t245544[] = {Value(28.0), Value(0.06), Value(0.06), Value(0.075), made(SHAPE(2481), {TX(3831), TX(1434), Value(0.0)})}; invoke(t245543, NM(912), SITE(159980), t245544, uint32_t(5)); }); });
(void)({ const Value t245545 = p3_96780; ({ const Value t245546[] = {listed({listed({Value(0.3), Value(0.22)}), listed({Value(0.27), Value(0.15)})}), TX(3765), Value(0.006)}; invoke(t245545, NM(168), SITE(159981), t245546, uint32_t(3)); }); });
(void)({ const Value t245547 = p3_96780; ({ const Value t245548[] = {TX(15902), Value(0.33), Value(0.23), Value(0.05), TX(3765)}; invoke(t245547, NM(104), SITE(159982), t245548, uint32_t(5)); }); });
(void)({ const Value t245549 = p3_96780; ({ const Value t245550[] = {Value(0.02), Value(0.28), Value(0.008), TX(3765), Value(0.0)}; invoke(t245549, NM(94), SITE(159983), t245550, uint32_t(5)); }); });
(void)({ const Value t245551 = p3_96780; ({ const Value t245552[] = {Value(0.4), Value(0.28), Value(0.008), TX(3765), Value(0.0)}; invoke(t245551, NM(94), SITE(159984), t245552, uint32_t(5)); }); });
return undefined;
}
// function 152285
Value w17903(const Call& c) { (void)c;   const Value x_96837 = c.fn->held_()[0]; const Value d_96838 = c.fn->held_()[1];  Value p_96839 = c[0]; 
return ({ const Value t245628 = p_96839; ({ const Value t245629[] = {Value((num(x_96837) - (num(d_96838) * 0.78))), Value(0.0), Value(function(w17904, "", 1, {}, 2)), Value(0.0), d_96838, Value(1.0)}; invoke(t245628, NM(410), SITE(160051), t245629, uint32_t(6)); }); });
}
// kettle 152524
Value w17921(const Call& c) { (void)c;     Value p_96887 = c[0]; Value t_96888 = c[1]; Value boil_96889 = c[2]; 
double j_96890 = (truthy(boil_96889) ? (std::sin((num(t_96888) * 60.0)) * 0.004) : 0.0);
(void)({ const Value t245773 = p_96887; ({ const Value t245774[] = {Value(j_96890), Value(0.0), Value(function(w17922, "", 1, {}, 2))}; invoke(t245773, NM(410), SITE(160131), t245774, uint32_t(3)); }); });
{ double n3_96892 = 0.0;
for (; ({ double t245776 = n3_96892; (t245776 < (truthy(boil_96889) ? 5.0 : 2.0)); }); (n3_96892 = (n3_96892 + 1.0))) {
{
Value u_96893 = ({ double t245777 = (truthy(boil_96889) ? 0.9 : 0.28); double t245778 = n3_96892; f47(t_96888, t245777, t245778, Value((truthy(boil_96889) ? 5.0 : 2.0)), undefined); });
(void)({ const Value t245779 = p_96887; ({ const Value t245780[] = {Value(({ double t245782 = (0.3 + (num(u_96893) * (truthy(boil_96889) ? 0.3 : 0.06))); (t245782 + (0.02 * std::sin(({ double t245781 = (num(t_96888) * 2.0); (t245781 + n3_96892); })))); })), Value((0.16 + (num(u_96893) * 0.42))), Value((0.025 + (num(u_96893) * 0.09))), listed({Value(236.0), Value(238.0), Value(234.0)}), Value(({ double t245783 = (truthy(boil_96889) ? 0.5 : 0.22); (t245783 * std::sin((num(u_96893) * M_PI))); }))}; invoke(t245779, NM(288), SITE(160132), t245780, uint32_t(5)); }); });
}
} }
return undefined;
}
// function 152995
Value w17957(const Call& c) { Globals& G = *now_; (void)c;     Value c2_97000 = c[0]; 
Value d_97001 = ({ const Value t246091[] = {({ const Value t246092 = get(get(c2_97000, NM(64), SITE(160290)), NM(82), SITE(160291)); !t246092.none() ? t246092 : Value(14.0); })}; call(G.dayOf4_4650, undefined, t246091, uint32_t(1)); });
if (truthy(({ const bool t246093 = less(d_97001, Value(0.5), 0); t246093 ? Value(t246093) : get(get(c2_97000, NM(64), SITE(160292)), NM(468), SITE(160293)); }))) {
return undefined;
}
Value x_97002 = get(c2_97000, NM(0), SITE(160294)); Value w_97003 = get(get(get(c2_97000, NM(614), SITE(160295)), NM(6), SITE(160296)), NM(3800), SITE(160297)); Value a2_97004 = ({ const Value t246094 = c2_97000; ({ const Value t246095[] = {add(get(w_97003, NM(0), SITE(160298)), Value(0.1))}; invoke(t246094, NM(90), SITE(160299), t246095, uint32_t(1)); }); }); Value b_97005 = ({ const Value t246096 = c2_97000; ({ const Value t246097[] = {({ Value t246098 = get(w_97003, NM(0), SITE(160300)); add(t246098, get(w_97003, NM(30), SITE(160301))); })}; invoke(t246096, NM(90), SITE(160302), t246097, uint32_t(1)); }); }); double Y_97006 = ({ Value t246101 = get(get(c2_97000, NM(2150), SITE(160303)), NM(67), SITE(160304)); (num(t246101) - ({ Value t246100 = ({ Value t246099 = get(w_97003, NM(33), SITE(160305)); add(t246099, get(w_97003, NM(167), SITE(160306))); }); (num(t246100) * num(get(get(c2_97000, NM(2150), SITE(160307)), NM(117), SITE(160308)))); })); }); Value k_97007 = get(get(c2_97000, NM(2150), SITE(160309)), NM(117), SITE(160310));
(void)({ const Value t246102 = glue({TX(15998), Value((0.12 * num(d_97001))), TX(76)}); set(x_97002, NM(49), t246102, SITE(160311)); t246102; });
(void)({ const Value t246103 = x_97002; invoke(t246103, NM(141), SITE(160312), nullptr, uint32_t(0)); });
(void)({ const Value t246104 = x_97002; ({ const Value t246105[] = {a2_97004, Value(Y_97006)}; invoke(t246104, NM(148), SITE(160313), t246105, uint32_t(2)); }); });
(void)({ const Value t246106 = x_97002; ({ const Value t246107[] = {b_97005, Value(Y_97006)}; invoke(t246106, NM(147), SITE(160314), t246107, uint32_t(2)); }); });
(void)({ const Value t246108 = x_97002; ({ const Value t246109[] = {add(b_97005, Value((1.7 * num(k_97007)))), get(get(c2_97000, NM(2150), SITE(160315)), NM(33), SITE(160316))}; invoke(t246108, NM(147), SITE(160317), t246109, uint32_t(2)); }); });
(void)({ const Value t246110 = x_97002; ({ const Value t246111[] = {add(a2_97004, Value((1.2 * num(k_97007)))), get(get(c2_97000, NM(2150), SITE(160318)), NM(33), SITE(160319))}; invoke(t246110, NM(147), SITE(160320), t246111, uint32_t(2)); }); });
(void)({ const Value t246112 = x_97002; invoke(t246112, NM(146), SITE(160321), nullptr, uint32_t(0)); });
(void)({ const Value t246113 = x_97002; invoke(t246113, NM(143), SITE(160322), nullptr, uint32_t(0)); });
{ double n3_97008 = 0.0;
for (; (n3_97008 < 18.0); (n3_97008 = (n3_97008 + 1.0))) {
{
const Value t246116 = listOf(({ Value t246115 = get(c2_97000, NM(104), SITE(160323)); f48(t246115, Value(0.02), Value(n3_97008), Value(11.0)); })); Value u_97009 = element(t246116, 0.0); Value r_97010 = element(t246116, 1.0);
(void)({ const Value t246117 = glue({TX(15860), Value((0.6 * std::sin((num(u_97009) * M_PI)))), TX(76)}); set(x_97002, NM(49), t246117, SITE(160324)); t246117; });
(void)({ const Value t246118 = x_97002; ({ const Value t246119[] = {({ Value t246123 = ({ const Value t246120[] = {a2_97004, add(b_97005, Value((1.3 * num(k_97007)))), ({ const Value t246121[] = {Value(1.0)}; call(r_97010, undefined, t246121, uint32_t(1)); })}; call(G.mix22_4709, undefined, t246120, uint32_t(3)); }); add(t246123, Value(((std::sin(({ double t246122 = (num(get(c2_97000, NM(104), SITE(160325))) * 0.3); (t246122 + n3_97008); })) * 0.06) * num(k_97007)))); }), ({ const Value t246124[] = {Value(Y_97006), get(get(c2_97000, NM(2150), SITE(160326)), NM(33), SITE(160327)), u_97009}; call(G.mix22_4709, undefined, t246124, uint32_t(3)); }), Value(1.2), Value(1.2)}; invoke(t246118, NM(243), SITE(160328), t246119, uint32_t(4)); }); });
}
} }
return undefined;
}
// mine4 153221
Value w18000(const Call& c) { (void)c;     Value a2_97135 = c[0]; Value more7_97136 = c[1]; 
return ({ Obj* t246399 = object(3); copyInto(t246399, a2_97135); t246399->put(NM(213), ({ const Value t246400 = get(a2_97135, NM(213), SITE(160585)); ({ const Value t246401[] = {Value(function(w18001, "", 1, {}, 2))}; invoke(t246400, NM(41), SITE(160586), t246401, uint32_t(1)); }); })); t246399->put(NM(6), Value(function(w18002, "at", 1, {a2_97135, more7_97136}, 2))); Value{t246399}; });
}
// function 153328
Value w18019(const Call& c) { Globals& G = *now_; (void)c;     Value c2_97181 = c[0]; 
const Value t246466 = c2_97181; needObject(t246466); Value P14_97182 = get(t246466, NM(614), SITE(160620)); double x_97183 = (num(get(get(get(P14_97182, NM(6), SITE(160621)), NM(2152), SITE(160622)), NM(0), SITE(160623))) - 0.1); Value w_97184 = ({ const Value t246467[] = {TX(2786), get(P14_97182, NM(426), SITE(160624)), made(SHAPE(871), {made(SHAPE(470), {Value(1.0)})})}; construct(G.Way2_4691, t246467, uint32_t(3)); });
(void)({ const Value t246470 = ({ const Value t246468 = w_97184; ({ const Value t246469[] = {Value(x_97183), Value(1.0)}; invoke(t246468, NM(900), SITE(160625), t246469, uint32_t(2)); }); }); ({ const Value t246471[] = {Value(1.0)}; invoke(t246470, NM(625), SITE(160626), t246471, uint32_t(1)); }); });
Value t0_97185 = get(w_97184, NM(104), SITE(160627));
(void)({ const Value t246480 = ({ const Value t246478 = ({ const Value t246476 = ({ const Value t246474 = ({ const Value t246472 = w_97184; ({ const Value t246473[] = {TX(460), Value(1.4), made(SHAPE(863), {made(SHAPE(2490), {listed({Value(0.2), Value(0.2)}), Value((-0.35))})})}; invoke(t246472, NM(904), SITE(160628), t246473, uint32_t(3)); }); }); ({ const Value t246475[] = {TX(916), Value(2.6), made(SHAPE(863), {made(SHAPE(2490), {listed({Value(0.2), Value((-0.2))}), Value(0.4)})})}; invoke(t246474, NM(904), SITE(160629), t246475, uint32_t(3)); }); }); ({ const Value t246477[] = {TX(979), Value(1.4)}; invoke(t246476, NM(904), SITE(160630), t246477, uint32_t(2)); }); }); ({ const Value t246479[] = {get(P14_97182, NM(426), SITE(160631)), Value(1.0)}; invoke(t246478, NM(900), SITE(160632), t246479, uint32_t(2)); }); }); invoke(t246480, NM(65), SITE(160633), nullptr, uint32_t(0)); });
return made(SHAPE(2487), {get(w_97184, NM(104), SITE(160634)), listed({listed({add(t0_97185, Value(3.2)), TX(2786), TX(16025)})}), listed({listed({add(t0_97185, Value(4.0)), TX(4264), Value((-8.0))})}), Value(function(w18020, "at", 1, {w_97184, t0_97185, Value(x_97183)}, 2))});
}
// LOW 153466
Value w18072(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.LOW12_4807);
}
// function 153979
Value w18139(const Call& c) { Globals& G = *now_; (void)c;     Value c2_97359 = c[0]; 
const Value t246994 = c2_97359; needObject(t246994); Value P14_97360 = get(t246994, NM(614), SITE(161061)); Value V3_97361 = get(t246994, NM(2150), SITE(161062)); Value s2_97362 = get(c2_97359, NM(64), SITE(161063));
if (equal(get(s2_97362, NM(1330), SITE(161064)), TX(3916))) {
{ Box* n3_97363 = box(Value(0.0));
for (bool t246995 = false;; t246995 = true) { if (t246995) { n3_97363 = box(n3_97363->v); (n3_97363->v = Value((num(n3_97363->v) + 1.0)));
 } if (!less(n3_97363->v, Value(5.0), 0)) break;
{
const Value t246997 = listOf(({ Value t246996 = get(c2_97359, NM(104), SITE(161065)); f48(t246996, Value(0.09), n3_97363->v, Value(7.0)); })); Value u_97364 = element(t246997, 0.0); Value r_97365 = element(t246997, 1.0); Value a2_97366 = ({ Value t247002 = ({ const Value t246998[] = {get(P14_97360, NM(37), SITE(161066)), get(P14_97360, NM(272), SITE(161067)), Value(({ double t247000 = (num(({ const Value t246999[] = {Value(1.0)}; call(r_97365, undefined, t246999, uint32_t(1)); })) * 0.8); (t247000 + (num(u_97364) * 0.2)); }))}; call(G.mix23_4778, undefined, t246998, uint32_t(3)); }); add(t247002, Value((0.2 * std::sin(num(({ Value t247001 = get(c2_97359, NM(104), SITE(161068)); add(t247001, n3_97363->v); })))))); }); double y_97367 = (3.4 * (1.0 - num(u_97364)));
(void)({ const Value t247003 = get(c2_97359, NM(584), SITE(161069)); ({ const Value t247004[] = {({ const Value t247005 = c2_97359; ({ const Value t247006[] = {a2_97366}; invoke(t247005, NM(90), SITE(161070), t247006, uint32_t(1)); }); }), Value(({ Value t247007 = get(V3_97361, NM(33), SITE(161071)); (num(t247007) - (y_97367 * num(get(V3_97361, NM(117), SITE(161072))))); })), Value(function(w18140, "", 1, {r_97365, c2_97359, Value(reinterpret_cast<uint64_t>(n3_97363), 0)}, 2))}; invoke(t247003, NM(6), SITE(161073), t247004, uint32_t(3)); }); });
}
} }
}
return undefined;
}
// function 154684
Value w18215(const Call& c) { (void)c;     Value c2_97552 = c[0]; 
return ({ const Value t247585 = c2_97552; ({ const Value t247586[] = {TX(1072), Value(function(w18216, "", 1, {c2_97552}, 2))}; invoke(t247585, NM(2156), SITE(161438), t247586, uint32_t(2)); }); });
}
// function 155512
Value w18362(const Call& c) { (void)c;     Value a3_97952 = c[0]; Value b_97953 = c[1]; 
return (({ Value t248763 = element(b_97953, 0.0); less(t248763, element(a3_97952, 0.0), 1); }) ? b_97953 : a3_97952);
}
// function 157667
Value w18608(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value x_98587 = c.fn->held_()[0]; Box* kind3_98586 = reinterpret_cast<Box*>(c.fn->held_()[1].b);   
Value c2_98589 = ({ const Value t250167 = x_98587; invoke(t250167, NM(3620), SITE(163289), nullptr, uint32_t(0)); }); Value h4_98590 = ({ Value t250168 = kind3_98586->v; f5665(t250168, get(x_98587, NM(3617), SITE(163290)), undefined); }); Value b_98591 = ({ const Value t250169 = x_98587; ({ const Value t250170[] = {Value(2.0), lengthOf(element(h4_98590, 0.0), SITE(163291)), get(x_98587, NM(3617), SITE(163292))}; invoke(t250169, NM(3618), SITE(163293), t250170, uint32_t(3)); }); });
(void)({ const Value t250171 = h4_98590; ({ const Value t250172[] = {Value(function(w18609, "", 2, {b_98591}, 2))}; invoke(t250171, NM(12), SITE(163294), t250172, uint32_t(1)); }); });
(void)({ const bool t250173 = false; set(c2_98589, NM(3621), Value(t250173), SITE(163295)); t250173; });
(void)({ const Value t250174 = b_98591; set(c2_98589, NM(1644), t250174, SITE(163296)); t250174; });
Value l_98592 = ({ const Value t250175 = x_98587; invoke(t250175, NM(3515), SITE(163297), nullptr, uint32_t(0)); });
(void)({ const Value t250176 = TX(13784); set(l_98592, NM(68), t250176, SITE(163298)); t250176; });
(void)({ const double t250177 = 160.0; set(get(l_98592, NM(3516), SITE(163299)), NM(475), Value(t250177), SITE(163300)); t250177; });
(void)({ const Value t250178 = l_98592; ({ const Value t250179[] = {c2_98589}; invoke(t250178, NM(3506), SITE(163301), t250179, uint32_t(1)); }); });
(void)({ const Value t250180 = c2_98589; ({ const Value t250181[] = {get(self, NM(562), SITE(163302))}; invoke(t250180, NM(3506), SITE(163303), t250181, uint32_t(1)); }); });
return l_98592;
}
// tick 158036
Value w18653(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t250563 = c[0]; if (t250563.undef()) t250563 = Value(array()); Value alive2_98715 = t250563; 
Value c2_98716 = get(self, NM(1942), SITE(163645));
if (!truthy(c2_98716)) {
{
(void)({ const Value t250564 = get(self, NM(1342), SITE(163646)); invoke(t250564, NM(161), SITE(163647), nullptr, uint32_t(0)); });
(void)({ const Value t250565 = Value(object()); set(self, NM(1427), t250565, SITE(163648)); t250565; });
return undefined;
}
}
if (equal(({ Value t250567; t250567 = ({ const Value t250568 = get(self, NM(1943), SITE(163649)); if (t250568.none()) goto L250566; get(t250568, NM(3505), SITE(163650)); }); L250566: t250567; }), c2_98716)) {
(void)({ const Value t250569 = get(get(self, NM(1943), SITE(163651)), NM(603), SITE(163652)); ({ const Value t250570[] = {Value(({ Value t250571 = get(self, NM(603), SITE(163653)); (num(t250571) * num(get(self, NM(3592), SITE(163654)))); })), get(c2_98716, NM(3496), SITE(163655)), Value((less(get(self, NM(3592), SITE(163656)), Value(1.0), 0) ? 0.05 : 0.2))}; invoke(t250569, NM(3498), SITE(163657), t250570, uint32_t(3)); }); });
}
(void)({ const Value t250572 = get(c2_98716, NM(3496), SITE(163658)); set(self, NM(801), t250572, SITE(163659)); t250572; });
if (truthy(({ const Value t250573 = get(get(self, NM(1342), SITE(163660)), NM(160), SITE(163661)); !truthy(t250573) ? t250573 : Value(!truthy(get(self, NM(2028), SITE(163662)))); }))) {
(void)({ const Value t250575 = ({ const Value t250574[] = {Value(function(w18654, "", 0, {self}, 2)), Value(150.0)}; call(global(NM(2292), SITE(163663)), undefined, t250574, uint32_t(2)); }); set(self, NM(2028), t250575, SITE(163664)); t250575; });
}
for (Walk t250576(({ Arr* t250577 = array(1); spread(t250577, get(self, NM(1342), SITE(163665))); Value{t250577}; })); t250576.next();) { Value v_98717 = t250576.now();
{
if (truthy(get(v_98717, NM(910), SITE(163666)))) {
{
(void)({ const Value t250578 = get(self, NM(1342), SITE(163667)); ({ const Value t250579[] = {v_98717}; invoke(t250578, NM(476), SITE(163668), t250579, uint32_t(1)); }); });
continue;
}
}
Value own8_98718 = get(get(v_98717, NM(94), SITE(163669)), NM(938), SITE(163670)); Value a2_98719 = get(c2_98716, NM(3496), SITE(163671));
if (truthy(({ const Value t250582 = own8_98718; !truthy(t250582) ? t250582 : Value(!truthy(({ const Value t250580 = alive2_98715; ({ const Value t250581[] = {own8_98718}; invoke(t250580, NM(249), SITE(163672), t250581, uint32_t(1)); }); }))); }))) {
{
if (truthy(({ const Value t250584 = ({ const Value t250583 = get(own8_98718, NM(3844), SITE(163673)); truthy(t250583) ? t250583 : get(v_98717, NM(65), SITE(163674)); }); truthy(t250584) ? t250584 : Value(less(get(v_98717, NM(80), SITE(163675)), a2_98719, 1)); }))) {
(void)({ const Value t250585 = self; ({ const Value t250586[] = {v_98717, Value((truthy(get(own8_98718, NM(3844), SITE(163676))) ? 0.05 : 0.12))}; invoke(t250585, NM(895), SITE(163677), t250586, uint32_t(2)); }); });
}
continue;
}
}
if ((({ Value t250587 = get(v_98717, NM(80), SITE(163678)); less(t250587, add(a2_98719, Value(0.02)), 1); }) && ({ double t250590 = std::fabs(num(({ const Value t250588 = self; ({ const Value t250589[] = {v_98717}; invoke(t250588, NM(1174), SITE(163679), t250589, uint32_t(1)); }); }))); (t250590 > G.LATE5_4964); }))) {
{
(void)({ const Value t250591 = null; set(get(v_98717, NM(826), SITE(163680)), NM(3526), t250591, SITE(163681)); t250591; });
{ try {
(void)({ const Value t250593 = get(v_98717, NM(826), SITE(163682)); invoke(t250593, NM(926), SITE(163683), nullptr, uint32_t(0)); });
(void)({ const Value t250594 = get(v_98717, NM(201), SITE(163684)); invoke(t250594, NM(3433), SITE(163685), nullptr, uint32_t(0)); });
}
 catch (Thrown& t250592) { (void)t250592; 
} }
(void)({ const Value t250595 = self; ({ const Value t250596[] = {c2_98716, v_98717}; invoke(t250595, NM(1170), SITE(163686), t250596, uint32_t(2)); }); });
}
}
if (truthy(get(v_98717, NM(65), SITE(163687)))) {
{
double e_98720 = ({ double t250601 = ({ Value t250600 = ({ const Value t250597 = v_98717; invoke(t250597, NM(65), SITE(163688), nullptr, uint32_t(0)); }); (num(t250600) - num(({ const Value t250599 = ({ const Value t250598 = get(c2_98716, NM(3842), SITE(163689)); truthy(t250598) ? t250598 : get(c2_98716, NM(3843), SITE(163690)); }); truthy(t250599) ? t250599 : Value(0.0); }))); }); (t250601 - (num(get(v_98717, NM(59), SITE(163691))) / 2.0)); });
if ((e_98720 < 0.05)) {
{
Value s2_98721 = add(a2_98719, Value(Jmax(0.0, e_98720)));
(void)({ const Value t250602 = get(get(v_98717, NM(201), SITE(163692)), NM(603), SITE(163693)); ({ const Value t250603[] = {a2_98719}; invoke(t250602, NM(3497), SITE(163694), t250603, uint32_t(1)); }); });
(void)({ const Value t250604 = get(get(v_98717, NM(201), SITE(163695)), NM(603), SITE(163696)); ({ const Value t250605[] = {get(v_98717, NM(454), SITE(163697)), a2_98719}; invoke(t250604, NM(3521), SITE(163698), t250605, uint32_t(2)); }); });
(void)({ const Value t250606 = get(get(v_98717, NM(201), SITE(163699)), NM(603), SITE(163700)); ({ const Value t250607[] = {get(v_98717, NM(454), SITE(163701)), s2_98721}; invoke(t250606, NM(3521), SITE(163702), t250607, uint32_t(2)); }); });
(void)({ const Value t250608 = get(get(v_98717, NM(201), SITE(163703)), NM(603), SITE(163704)); ({ const Value t250609[] = {Value(0.0), add(s2_98721, get(v_98717, NM(59), SITE(163705)))}; invoke(t250608, NM(3522), SITE(163706), t250609, uint32_t(2)); }); });
{ try {
(void)({ const Value t250611 = get(v_98717, NM(826), SITE(163707)); ({ const Value t250612[] = {add(add(s2_98721, get(v_98717, NM(59), SITE(163708))), Value(0.02))}; invoke(t250611, NM(926), SITE(163709), t250612, uint32_t(1)); }); });
}
 catch (Thrown& t250610) { (void)t250610; 
} }
(void)({ const Value t250613 = get(self, NM(1342), SITE(163710)); ({ const Value t250614[] = {v_98717}; invoke(t250613, NM(476), SITE(163711), t250614, uint32_t(1)); }); });
}
}
}
}
}
}
return undefined;
}
// function 158334
Value w18687(const Call& c) { (void)c;   const Value q2_98807 = c.fn->held_()[0]; const Value now4_98804 = c.fn->held_()[1];   
return Value(({ Value t251062 = element(q2_98807, 4.0); (num(t251062) - num(call(now4_98804, undefined, nullptr, uint32_t(0)))); }));
}
// see 158421
Value w18709(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_98843 = c[0]; Value t251206 = c[1]; if (t251206.undef()) t251206 = Value(7.0); Value s2_98844 = t251206; 
Value V3_98845 = get(self, NM(2150), SITE(164316)); Value z_98846 = ({ const Value t251207[] = {Value(({ double t251210 = ({ double t251208 = (num(get(V3_98845, NM(30), SITE(164317))) * 0.5); (t251208 / num(get(q2_98843, NM(30), SITE(164318)))); }); Jmin(t251210, ({ double t251209 = (num(get(V3_98845, NM(167), SITE(164319))) * 0.56); (t251209 / num(get(q2_98843, NM(167), SITE(164320)))); })); })), Value(1.35), Value(3.1)}; call(G.clamp42_4973, undefined, t251207, uint32_t(3)); });
(void)({ const Value t251217 = made(SHAPE(2573), {get(q2_98843, NM(1), SITE(164321)), z_98846, ({ const Value t251211[] = {({ Value t251212 = get(q2_98843, NM(0), SITE(164322)); add(t251212, Value((num(get(q2_98843, NM(30), SITE(164323))) / 2.0))); }), Value(((num(get(V3_98845, NM(30), SITE(164324))) / 2.0) / num(z_98846))), Value(({ Value t251213 = get(V3_98845, NM(30), SITE(164325)); (num(t251213) - ((num(get(V3_98845, NM(30), SITE(164326))) / 2.0) / num(z_98846))); }))}; call(G.clamp42_4973, undefined, t251211, uint32_t(3)); }), ({ const Value t251214[] = {({ Value t251215 = get(q2_98843, NM(33), SITE(164327)); add(t251215, Value((num(get(q2_98843, NM(167), SITE(164328))) / 2.0))); }), Value(((num(get(V3_98845, NM(167), SITE(164329))) / 2.0) / num(z_98846))), Value(({ Value t251216 = get(V3_98845, NM(167), SITE(164330)); (num(t251216) - ((num(get(V3_98845, NM(167), SITE(164331))) / 2.0) / num(z_98846))); }))}; call(G.clamp42_4973, undefined, t251214, uint32_t(3)); }), s2_98844}); set(self, NM(484), t251217, SITE(164332)); t251217; });
(void)({ const double t251220 = ({ Value t251219 = ({ Value t251218 = get(q2_98843, NM(0), SITE(164333)); add(t251218, Value((num(get(q2_98843, NM(30), SITE(164334))) / 2.0))); }); (num(t251219) / num(get(V3_98845, NM(30), SITE(164335)))); }); set(self, NM(3851), Value(t251220), SITE(164336)); t251220; });
(void)({ const Value t251221 = self; ({ const Value t251222[] = {get(q2_98843, NM(1), SITE(164337))}; invoke(t251221, NM(1850), SITE(164338), t251222, uint32_t(1)); }); });
return get(q2_98843, NM(1), SITE(164339));
}
// walkRound 159661
Value w18922(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99415 = c[0]; Value id_99416 = c[1]; 
Value l_99417 = ({ const Value t252870 = get(s2_99415, NM(1699), SITE(165849)); ({ const Value t252871[] = {Value(function(w18923, "", 1, {id_99416}, 2))}; invoke(t252870, NM(332), SITE(165850), t252871, uint32_t(1)); }); });
return (truthy(l_99417) ? made(SHAPE(918), {TX(72), ({ const Value t252872[] = {s2_99415, l_99417, G.coatOf_4481, G.ADVERTS_5039}; call(G.dataOf_5014, undefined, t252872, uint32_t(4)); })}) : null);
}
// function 159695
Value w18933(const Call& c) { (void)c;   const Value look7_99441 = c.fn->held_()[0]; const Value m3_99440 = c.fn->held_()[1]; const Value T4_99442 = c.fn->held_()[2];  Value x_99443 = c[0]; Value k_99444 = c[1]; 
return f486(x_99443, Value(0.0), Value(0.0), k_99444, ({ Obj* t252896 = object(3); copyInto(t252896, look7_99441); copyInto(t252896, m3_99440); t252896->put(NM(105), T4_99442); Value{t252896}; }));
}
// lamps 160357
Value w19018(const Call& c) { Globals& G = *now_; (void)c;     Value c2_99866 = c[0]; 
Value G15_99867 = ({ const Value t253915 = G.bank5_5094; ({ const Value t253916[] = {c2_99866}; invoke(t253915, NM(240), SITE(166412), t253916, uint32_t(1)); }); }); Value w_99868 = (({ Value t253919 = get(c2_99866, NM(104), SITE(166414)); less(t253919, Value(G.COME_5087), 1); }) ? ({ const Value t253917 = G.bank5_5094; ({ const Value t253918[] = {c2_99866}; invoke(t253917, NM(1181), SITE(166413), t253918, uint32_t(1)); }); }) : null); Value l_99869 = listed({listed({Value((-5.25)), Value(2.6), Value(2.6), Value(2.6), G.WARM23_5053, Value(0.5)}), listed({Value(4.98), Value(2.6), Value(2.6), Value(2.6), G.WARM23_5053, Value(0.5)}), listed({Value((-5.25)), Value((-0.5)), Value(2.4), Value(0.7), G.WARM23_5053, Value(0.45)}), listed({Value(4.98), Value((-0.5)), Value(2.4), Value(0.7), G.WARM23_5053, Value(0.45)}), listed({Value(0.0), Value(2.4), Value(4.4), Value(2.6), listed({Value(255.0), Value(224.0), Value(168.0)}), Value((0.95 * num(G15_99867)))}), listed({Value(0.0), Value(0.6), Value(3.8), Value(1.5), listed({Value(255.0), Value(224.0), Value(168.0)}), Value((0.6 * num(G15_99867)))}), listed({Value(0.0), Value((-0.7)), Value(3.6), Value(0.8), listed({Value(255.0), Value(224.0), Value(168.0)}), Value((0.62 * num(G15_99867)))})});
if (truthy(({ Value t253921; t253921 = ({ const Value t253922 = w_99868; if (t253922.none()) goto L253920; get(t253922, NM(1107), SITE(166415)); }); L253920: t253921; }))) {
(void)({ const Value t253923 = l_99869; ({ const Value t253924[] = {listed({add(get(w_99868, NM(90), SITE(166416)), Value(8.2)), Value((-0.2)), Value(2.4), Value(0.6), G.COOL6_5054, Value(0.7)}), listed({add(get(w_99868, NM(90), SITE(166417)), Value(7.6)), Value(0.4), Value(1.4), Value(0.8), G.COOL6_5054, Value(0.35)}), listed({Value((num(get(w_99868, NM(90), SITE(166418))) - 0.5)), Value(0.4), Value(1.0), Value(0.7), listed({Value(255.0), Value(70.0), Value(50.0)}), Value(0.4)})}; invoke(t253923, NM(5), SITE(166419), t253924, uint32_t(3)); }); });
}
return l_99869;
}
// bake 160759
Value w19068(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_100013 = c[0]; 
return ({ const Value t254418 = get(self, NM(3875), SITE(166894)); const Value t254419 = k_100013; Value t254417 = element(t254418, t254419); if (!truthy(t254417)) { t254417 = (equal(k_100013, TX(1069)) ? ({ const Value t254420 = self; invoke(t254420, NM(317), SITE(166895), nullptr, uint32_t(0)); }) : (equal(k_100013, TX(654)) ? ({ const Value t254421 = self; invoke(t254421, NM(940), SITE(166896), nullptr, uint32_t(0)); }) : ({ const Value t254422 = self; ({ const Value t254423[] = {k_100013}; invoke(t254422, NM(911), SITE(166897), t254423, uint32_t(1)); }); }))); put(t254418, t254419, t254417); } t254417; });
}
// mug 161150
Value w19098(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t255082 = self; needObject(t255082); Value x_100267 = get(t255082, NM(0), SITE(167512)); Value L3_100268 = get(t255082, NM(154), SITE(167513)); Value low9_100269 = get(t255082, NM(429), SITE(167514)); Value w_100270 = get(t255082, NM(30), SITE(167515)); Value T4_100271 = get(t255082, NM(811), SITE(167516)); double X_100272 = (truthy(low9_100269) ? (num(w_100270) * 0.955) : (num(w_100270) * 0.125)); Value Y_100273 = ({ Value t255083 = get(L3_100268, NM(811), SITE(167517)); add(t255083, Value((truthy(low9_100269) ? 26.0 : 34.0))); }); double k_100274 = (num(get(L3_100268, NM(117), SITE(167518))) * 0.92); Value p_100275 = ({ const Value t255084[] = {x_100267, Value(k_100274)}; construct(G.Pen5_5098, t255084, uint32_t(2)); }); double H6_100276 = (truthy(low9_100269) ? 1.0 : (-1.0));
(void)({ Value t255085 = add(Y_100273, Value(2.0)); f1710(x_100267, Value((X_100272 + 5.0)), t255085, Value((0.075 * k_100274)), Value((0.03 * k_100274)), listed({Value(20.0), Value(10.0), Value(4.0)}), Value(0.6)); });
(void)({ const Value t255086 = p_100275; ({ const Value t255087[] = {Value(X_100272), Y_100273, Value(function(w19099, "", 1, {low9_100269, Value(H6_100276)}, 2))}; invoke(t255086, NM(6), SITE(167519), t255087, uint32_t(3)); }); });
{ double n3_100279 = 0.0;
for (; (n3_100279 < 5.0); (n3_100279 = (n3_100279 + 1.0))) {
{
Value u_100280 = f47(T4_100271, 0.16, n3_100279, Value(5.0), undefined);
(void)({ double t255092 = ({ double t255090 = (X_100272 + (4.0 * std::sin(({ double t255089 = (num(u_100280) * 5.0); (t255089 + n3_100279); })))); (t255090 + (3.0 * num(u_100280))); }); double t255093 = ({ double t255091 = (num(Y_100273) - (0.1 * k_100274)); (t255091 - (num(u_100280) * 34.0)); }); double t255094 = (3.0 + (8.0 * num(u_100280))); Value t255095 = listed({Value(226.0), Value(214.0), Value(196.0)}); double t255096 = (0.15 * std::sin((num(u_100280) * M_PI))); f55(x_100267, Value(t255092), Value(t255093), t255094, t255095, Value(t255096), Value(n3_100279)); });
}
} }
return undefined;
}
// key 161175
Value w19102(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value a2_100290 = ({ const Value t255123 = get(get(self, NM(3463), SITE(167536)), NM(1973), SITE(167537)); truthy(t255123) ? t255123 : Value(0.0); }); double turn5_100291 = (truthy(get(self, NM(3873), SITE(167538))) ? 1.0 : 0.0);
(void)({ const Value t255127 = (truthy(get(self, NM(502), SITE(167541))) ? Value(0.0) : ({ Value t255126 = ({ const Value t255124 = get(self, NM(3275), SITE(167539)); truthy(t255124) ? t255124 : Value(0.0); }); add(t255126, Value(((turn5_100291 - num(({ const Value t255125 = get(self, NM(3275), SITE(167540)); truthy(t255125) ? t255125 : Value(0.0); }))) * 0.3))); })); set(self, NM(3275), t255127, SITE(167542)); t255127; });
Value q2_100292 = get(self, NM(3275), SITE(167543)); double z_100293 = (0.012 * num(a2_100290));
(void)({ const Value t255128 = self; ({ const Value t255129[] = {Value(0.0), Value((-0.035)), Value((-0.012)), Value(0.075), Value(0.062), Value(0.62)}; invoke(t255128, NM(3886), SITE(167544), t255129, uint32_t(6)); }); });
(void)({ const Value t255130 = self; ({ const Value t255131[] = {Value(0.0), Value(0.05), Value(0.0), Value(0.055), Value(0.035), Value(0.5)}; invoke(t255130, NM(3886), SITE(167545), t255131, uint32_t(6)); }); });
for (Walk t255132(listed({Value(0.0), Value(0.004), Value(0.008)})); t255132.next();) { Value e_100294 = t255132.now();
(void)({ const Value t255133 = self; ({ const Value t255134[] = {Value(0.0), add(e_100294, Value(z_100293)), Value(function(w19103, "", 1, {e_100294, q2_100292}, 2))}; invoke(t255133, NM(1175), SITE(167546), t255134, uint32_t(3)); }); });
}
(void)({ const Value t255135 = self; ({ const Value t255136[] = {Value(0.0), Value((0.006 + z_100293)), Value(function(w19105, "", 1, {}, 2))}; invoke(t255135, NM(1175), SITE(167547), t255136, uint32_t(3)); }); });
(void)({ const Value t255137 = self; ({ const Value t255138[] = {Value(0.0), Value((0.007 + z_100293)), Value(function(w19106, "", 1, {q2_100292}, 2))}; invoke(t255137, NM(1175), SITE(167548), t255138, uint32_t(3)); }); });
return undefined;
}
// function 161498
Value w19162(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value at14_100464 = c.fn->held_()[0];   
return Value((num(at14_100464) - num(get(self, NM(104), SITE(167766)))));
}
// count 161884
Value w19213(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ Value t256013 = get(self, NM(212), SITE(168158)); ({ const bool t256012 = !truthy(get(self, NM(905), SITE(168157))); set(t256013, NM(2343), Value(t256012), SITE(168159)); t256012; }); });
return undefined;
}
// function 162027
Value w19234(const Call& c) { (void)c;   const Value on13_100748 = c.fn->held_()[0];  Value p2_100774 = c[0]; 
(void)({ const Value t256347 = p2_100774; ({ const Value t256348[] = {Value(4.7), Value(0.83), Value(0.62), Value(0.76), TX(16540), Value(0.0)}; invoke(t256347, NM(108), SITE(168348), t256348, uint32_t(6)); }); });
if (less(on13_100748, Value(0.02), 1)) {
(void)({ const Value t256349 = p2_100774; ({ const Value t256350[] = {on13_100748, Value(function(w19235, "", 1, {}, 2))}; invoke(t256349, NM(966), SITE(168349), t256350, uint32_t(2)); }); });
}
return undefined;
}
// function 162589
Value w19311(const Call& c) { Globals& G = *now_; (void)c;     Value p3_101101 = c[0]; 
return ({ const Value t257084 = p3_101101; ({ const Value t257085[] = {Value(0.003), Value((-0.085)), Value(0.054), Value(0.085), TX(3850), G.INK21_5172, Value(0.0), Value(0.004)}; invoke(t257084, NM(108), SITE(168684), t257085, uint32_t(8)); }); });
}
// back 162965
Value w19376(const Call& c) { Globals& G = *now_; (void)c;     Value p_101262 = c[0]; Value w_101263 = c[1]; Value h4_101264 = c[2]; 
(void)({ const Value t257461[] = {p_101262, Value((-0.1)), add(w_101263, Value(0.2)), h4_101264, TX(17053), TX(3607)}; call(G.block5_5194, undefined, t257461, uint32_t(6)); });
(void)({ const Value t257462[] = {p_101262, Value(0.7), Value(2.6), Value(1.6), TX(17054)}; call(G.planks3_5201, undefined, t257462, uint32_t(5)); });
for (Walk t257463(listed({Value(0.12), Value(1.02)})); t257463.next();) { Value y_101265 = t257463.now();
(void)({ const Value t257464 = p_101262; ({ const Value t257465[] = {Value(0.72), y_101265, Value(2.56), Value(0.1), TX(17055), G.INK21_5172}; invoke(t257464, NM(108), SITE(168847), t257465, uint32_t(6)); }); });
}
for (Walk t257466(listed({Value(0.13), Value(1.03)})); t257466.next();) { Value y_101266 = t257466.now();
{
(void)({ const Value t257467 = p_101262; ({ const Value t257468[] = {Value(0.6), y_101266, Value(0.5), Value(0.07), TX(5442), G.INK21_5172, Value(0.02)}; invoke(t257467, NM(108), SITE(168848), t257468, uint32_t(7)); }); });
(void)({ const Value t257469 = p_101262; ({ const Value t257470[] = {Value(1.02), add(y_101266, Value(0.035)), Value(0.014), TX(1680), Value(0.0)}; invoke(t257469, NM(94), SITE(168849), t257470, uint32_t(5)); }); });
}
}
(void)({ const Value t257471 = p_101262; ({ const Value t257472[] = {Value(1.86), Value(0.74), Value(0.2), Value(0.26), TX(4019), G.INK21_5172, Value(0.015)}; invoke(t257471, NM(108), SITE(168850), t257472, uint32_t(7)); }); });
(void)({ const Value t257473 = p_101262; ({ const Value t257474[] = {Value(1.96), Value(0.9), Value(0.035), TX(3708), G.INK21_5172, Value(0.006)}; invoke(t257473, NM(94), SITE(168851), t257474, uint32_t(6)); }); });
(void)({ const Value t257475 = p_101262; ({ const Value t257476[] = {Value(1.953), Value(0.83), Value(0.014), Value(0.05), TX(1693), Value(0.0)}; invoke(t257475, NM(108), SITE(168852), t257476, uint32_t(6)); }); });
(void)({ const Value t257477 = p_101262; ({ const Value t257478[] = {Value(1.9), Value(0.64), Value(0.24), Value(0.045), TX(1619), G.INK21_5172, Value(0.02)}; invoke(t257477, NM(108), SITE(168853), t257478, uint32_t(7)); }); });
{ double i_101267 = 0.0;
for (; (i_101267 < 17.0); (i_101267 = (i_101267 + 1.0))) {
{
double a2_101268 = (1.82 + (0.28 * num(({ const Value t257480[] = {Value(1.0), Value(i_101267)}; call(G.hash_29, undefined, t257480, uint32_t(2)); })))); double y_101269 = (0.72 + (0.28 * num(({ const Value t257481[] = {Value(2.0), Value(i_101267)}; call(G.hash_29, undefined, t257481, uint32_t(2)); })))); double r_101270 = (0.06 + (0.13 * num(({ const Value t257482[] = {Value(3.0), Value(i_101267)}; call(G.hash_29, undefined, t257482, uint32_t(2)); }))));
(void)({ const Value t257483 = p_101262; ({ const Value t257484[] = {listed({listed({Value(a2_101268), Value(y_101269)}), listed({Value((a2_101268 + (r_101270 * (num(({ const Value t257485[] = {Value(4.0), Value(i_101267)}; call(G.hash_29, undefined, t257485, uint32_t(2)); })) - 0.35)))), Value((y_101269 - (r_101270 * 0.6)))})}), (truthy(Jmod(i_101267, 3.0)) ? TX(1679) : TX(17056)), Value(0.007)}; invoke(t257483, NM(168), SITE(168854), t257484, uint32_t(3)); }); });
}
} }
(void)({ const Value t257486 = p_101262; ({ const Value t257487[] = {listed({listed({Value(2.07), Value(0.76)}), listed({Value(2.12), Value(0.78)}), listed({Value(2.09), Value(0.86)}), listed({Value(2.13), Value(0.9)}), listed({Value(2.07), Value(0.93)})}), TX(17057), G.INK21_5172, Value(0.004)}; invoke(t257486, NM(584), SITE(168855), t257487, uint32_t(4)); }); });
(void)({ const Value t257488[] = {p_101262, w_101263, TX(17058), Value(0.06)}; call(G.tarmac2_5193, undefined, t257488, uint32_t(4)); });
{ double i_101271 = 0.0;
for (; (i_101271 < 12.0); (i_101271 = (i_101271 + 1.0))) {
(void)({ const Value t257490 = p_101262; ({ const Value t257491[] = {listed({listed({Value((num(({ const Value t257492[] = {Value(5.0), Value(i_101271)}; call(G.hash_29, undefined, t257492, uint32_t(2)); })) * num(w_101263))), Value(0.06)}), listed({Value(((num(({ const Value t257493[] = {Value(5.0), Value(i_101271)}; call(G.hash_29, undefined, t257493, uint32_t(2)); })) * num(w_101263)) + 0.02)), Value((0.12 + (0.06 * num(({ const Value t257494[] = {Value(6.0), Value(i_101271)}; call(G.hash_29, undefined, t257494, uint32_t(2)); })))))})}), TX(17041), Value(0.008)}; invoke(t257490, NM(168), SITE(168856), t257491, uint32_t(3)); }); });
} }
(void)({ const Value t257495 = p_101262; ({ const Value t257496[] = {Value(2.65), Value((-0.07)), Value(function(w19377, "", 1, {}, 2))}; invoke(t257495, NM(410), SITE(168857), t257496, uint32_t(3)); }); });
(void)({ const Value t257497 = p_101262; ({ const Value t257498[] = {Value(3.72), Value((-0.06)), Value(function(w19378, "", 1, {}, 2))}; invoke(t257497, NM(410), SITE(168858), t257498, uint32_t(3)); }); });
return undefined;
}
// HALL4 164065
Value w19534(const Call& c) { (void)c;     Value kind3_101776 = c[0]; 
return made(SHAPE(1015), {Value(7.4), Value(0.5), listed({Value(158.0), Value(154.0), Value(148.0)}), listed({listed({Value(3.7), Value(2.4), Value(4.4), Value(2.6), listed({Value(255.0), Value(240.0), Value(212.0)}), Value(0.5)})}), listed({listed({Value(1.0), TX(4260), Value((-16.0)), Value(0.8), Value(0.4)})}), Value(function(w19535, "back", 4, {}, 2)), Value(function(w19537, "live", 3, {kind3_101776}, 2)), Value(function(w19538, "over", 1, {}, 2))});
}
// over 164862
Value w19671(const Call& c) { Globals& G = *now_; (void)c;     Value p_102099 = c[0]; Value t_102100 = c[1]; 
(void)({ const Value t259833 = p_102099; ({ const Value t259834[] = {Value(3.75), Value(3.2), Value(0.7), listed({Value(255.0), Value(226.0), Value(160.0)}), Value(0.6)}; invoke(t259833, NM(288), SITE(169922), t259834, uint32_t(5)); }); });
(void)({ const Value t259835 = p_102099; ({ const Value t259836[] = {Value(6.4), Value(3.4), Value(0.5), listed({Value(255.0), Value(60.0), Value(40.0)}), Value((0.4 + (0.3 * num(({ const Value t259837[] = {Value((num(t_102100) * 2.0))}; call(G.sin11_5227, undefined, t259837, uint32_t(1)); })))))}; invoke(t259835, NM(288), SITE(169923), t259836, uint32_t(5)); }); });
return undefined;
}
// live 165579
Value w19814(const Call& c) { Globals& G = *now_; (void)c;     Value p_102554 = c[0]; Value t_102555 = c[1]; Value q3_102556 = c[2]; 
Value h4_102557 = get(q3_102556, NM(186), SITE(170442)); bool later_102558 = less(({ Value t260924; t260924 = ({ const Value t260925 = get(q3_102556, NM(768), SITE(170443)); if (t260925.none()) goto L260923; get(t260925, NM(97), SITE(170444)); }); L260923: t260924; }), Value(20.0), 1);
(void)({ const Value t260926 = p_102554; ({ const Value t260927[] = {Value(0.42), Value((num(h4_102557) * 0.13)), Value(0.34), Value((num(h4_102557) * 0.42)), ({ const Value t260928 = p_102554; ({ const Value t260929[] = {Value(0.42), Value(0.0), Value(0.76), Value(0.0), listed({Value(0.0), TX(4019)}), listed({Value(0.5), TX(1644)}), listed({Value(1.0), TX(4019)})}; invoke(t260928, NM(201), SITE(170445), t260929, uint32_t(7)); }); }), G.INK22_5224, Value(0.012), Value(0.003)}; invoke(t260926, NM(108), SITE(170446), t260927, uint32_t(8)); }); });
(void)({ const Value t260930 = p_102554; ({ const Value t260931[] = {Value(0.53), Value((num(h4_102557) * 0.24)), Value(0.12), Value((num(h4_102557) * 0.2)), TX(4336), G.INK22_5224, Value(0.01), Value(0.003)}; invoke(t260930, NM(108), SITE(170447), t260931, uint32_t(8)); }); });
(void)({ const Value t260932 = p_102554; ({ const Value t260933[] = {Value(0.59), Value((num(h4_102557) * 0.34)), Value(0.028), TX(3679), G.INK22_5224, Value(0.003)}; invoke(t260932, NM(94), SITE(170448), t260933, uint32_t(6)); }); });
(void)({ const Value t260934 = p_102554; ({ const Value t260935[] = {Value(0.582), Value(((num(h4_102557) * 0.34) + 0.008)), Value(0.008), TX(17634), Value(0.0)}; invoke(t260934, NM(94), SITE(170449), t260935, uint32_t(5)); }); });
for (Walk t260936(listed({listed({Value(0.455), Value(0.19)}), listed({Value(0.725), Value(0.19)}), listed({Value(0.455), Value(0.49)}), listed({Value(0.725), Value(0.49)})})); t260936.next();) { const Value t260937 = listOf(t260936.now()); Value a2_102560 = element(t260937, 0.0); Value b_102561 = element(t260937, 1.0);
(void)({ const Value t260938[] = {p_102554, a2_102560, Value((num(h4_102557) * num(b_102561))), Value(0.015)}; call(G.bolt_5280, undefined, t260938, uint32_t(4)); });
}
if (later_102558) {
{
if (!equal(get(q3_102556, NM(901), SITE(170450)), TX(2467))) {
for (Walk t260939(listed({listed({Value(0.12), Value(1.0)}), listed({Value(0.3), Value(1.0)})})); t260939.next();) { const Value t260940 = listOf(t260939.now()); Value a2_102562 = element(t260940, 0.0); Value s2_102563 = element(t260940, 1.0);
(void)({ const Value t260941 = p_102554; ({ const Value t260942[] = {add(a2_102562, Value(0.02)), Value((num(h4_102557) * 0.82)), Value(function(w19815, "", 1, {}, 2)), Value(0.0), s2_102563}; invoke(t260941, NM(410), SITE(170451), t260942, uint32_t(5)); }); });
}
}
return undefined;
}
}
double r_102559 = (truthy(get(q3_102556, NM(502), SITE(170452))) ? 0.0 : (0.3 * Jmax(0.0, num(({ const Value t260943[] = {Value((num(t_102555) * 2.4))}; call(G.sin11_5227, undefined, t260943, uint32_t(1)); })))));
(void)({ const Value t260944 = p_102554; ({ const Value t260945[] = {Value(0.725), Value((num(h4_102557) * 0.49)), Value(function(w19816, "", 1, {}, 2)), Value(((-0.2) + r_102559))}; invoke(t260944, NM(410), SITE(170453), t260945, uint32_t(4)); }); });
(void)({ const Value t260946 = p_102554; ({ const Value t260947[] = {Value(0.42), Value((num(h4_102557) * 0.6)), Value(0.26), Value(0.035), TX(3708), G.INK22_5224, Value(0.004), Value(0.0025)}; invoke(t260946, NM(108), SITE(170454), t260947, uint32_t(8)); }); });
(void)({ const Value t260948 = p_102554; ({ const Value t260949[] = {Value(0.52), Value(((num(h4_102557) * 0.6) + 0.006)), Value(0.06), Value(0.022), TX(17635), G.INK22_5224, Value(0.008), Value(0.002)}; invoke(t260948, NM(108), SITE(170455), t260949, uint32_t(8)); }); });
(void)({ const Value t260950 = p_102554; ({ const Value t260951[] = {Value((0.55 + (0.006 * num(({ const Value t260952[] = {Value((num(t_102555) * 0.8))}; call(G.sin11_5227, undefined, t260952, uint32_t(1)); }))))), Value(((num(h4_102557) * 0.6) + 0.017)), Value(0.009), Value(0.007), TX(16420), TX(17636), Value(0.0014)}; invoke(t260950, NM(599), SITE(170456), t260951, uint32_t(7)); }); });
(void)({ const Value t260953[] = {p_102554, t_102555, Value(0.9), h4_102557, Value(34.0)}; call(G.drops_5246, undefined, t260953, uint32_t(5)); });
return undefined;
}
// live 165656
Value w19831(const Call& c) { Globals& G = *now_; (void)c;     Value p_102605 = c[0]; Value t_102606 = c[1]; Value q3_102607 = c[2]; 
Value u_102608 = ({ const Value t261044[] = {q3_102607, t_102606, Value(3.0), Value(1.4)}; call(G.since_5271, undefined, t261044, uint32_t(4)); }); Value b_102609 = ({ const Value t261045[] = {q3_102607, Value(1.2)}; call(G.pit2_5270, undefined, t261045, uint32_t(2)); });
(void)f5780(p_102605, TX(2438), 0.4, b_102609, 1.2, made(SHAPE(2755), {t_102606, TX(910), listed({Value(0.32), Value((-0.4))}), TX(4529), TX(26), ({ const Value t261046 = q3_102607; ({ const Value t261047[] = {TX(2438), t_102606}; invoke(t261046, NM(2233), SITE(170492), t261047, uint32_t(2)); }); }), TX(26), Value(0.6)}));
(void)({ double t261052 = (num(b_102609) - 0.05); f5780(p_102605, TX(2437), 1.72, Value(t261052), 1.16, made(SHAPE(2756), {t_102606, Value((-1.0)), TX(910), listed({({ const Value t261048[] = {Value(0.06), Value(0.33), u_102608}; call(G.mix39_5226, undefined, t261048, uint32_t(3)); }), ({ const Value t261049[] = {Value((-0.6)), Value((-0.37)), u_102608}; call(G.mix39_5226, undefined, t261049, uint32_t(3)); })}), listed({Value((-0.06)), Value((-0.44))}), TX(4529), ({ const Value t261050 = q3_102607; ({ const Value t261051[] = {TX(2437), t_102606}; invoke(t261050, NM(2233), SITE(170493), t261051, uint32_t(2)); }); }), (less(u_102608, Value(0.6), 0) ? TX(2623) : TX(4388)), Value(1.2), TX(4502)})); });
double y_102610 = (num(b_102609) - 0.5);
(void)({ const Value t261053 = p_102605; ({ const Value t261054[] = {listed({listed({Value(0.8), Value(y_102610)}), listed({Value(1.32), Value((y_102610 - ((0.01 * (1.0 - num(u_102608))) * 3.0)))}), listed({Value(1.32), Value(((y_102610 + 0.05) - (0.03 * (1.0 - num(u_102608)))))}), listed({Value(0.8), Value((y_102610 + 0.05))})}), ({ const Value t261055 = p_102605; ({ const Value t261056[] = {Value(0.0), Value(y_102610), Value(0.0), Value((y_102610 + 0.05)), listed({Value(0.0), TX(4019)}), listed({Value(0.5), TX(4569)}), listed({Value(1.0), TX(4019)})}; invoke(t261055, NM(201), SITE(170494), t261056, uint32_t(7)); }); }), G.INK22_5224, Value(0.004)}; invoke(t261053, NM(584), SITE(170495), t261054, uint32_t(4)); }); });
for (Walk t261057(listed({Value(0.92), Value(1.2)})); t261057.next();) { Value a2_102611 = t261057.now();
(void)({ const Value t261058 = p_102605; ({ const Value t261059[] = {a2_102611, Value((y_102610 + 0.024)), Value(0.012), TX(4336), Value(0.0)}; invoke(t261058, NM(94), SITE(170496), t261059, uint32_t(5)); }); });
}
(void)({ double t261060 = (num(b_102609) - 0.475); f5788(p_102605, TX(4529), Value(0.76), Value(t261060), Value(0.0), 1.2, made(SHAPE(1014), {TX(17660), Value(0.5)})); });
return undefined;
}
// function 165748
Value w19849(const Call& c) { Globals& G = *now_; (void)c;     Value p_102662 = c[0]; Value w_102663 = c[1]; Value h4_102664 = c[2]; 
(void)({ const Value t261173[] = {p_102662, Value((-0.1)), add(w_102663, Value(0.2)), add(h4_102664, Value(0.2)), TX(16544), Value(0.17)}; call(G.planks3_5201, undefined, t261173, uint32_t(6)); });
(void)({ const Value t261174 = p_102662; ({ const Value t261175[] = {Value((-0.1)), Value((num(h4_102664) * 0.94)), add(w_102663, Value(0.2)), Value(0.2), TX(16935), G.INK22_5224}; invoke(t261174, NM(108), SITE(170556), t261175, uint32_t(6)); }); });
return undefined;
}
// function 166652
Value w19994(const Call& c) { (void)c;   const Value e_102945 = c.fn->held_()[0];  Value t_102961 = c[0]; 
return ({ const Value t262410 = get(e_102945, NM(1888), SITE(171880)); ({ const Value t262411[] = {t_102961}; invoke(t262410, NM(249), SITE(171881), t262411, uint32_t(1)); }); });
}
// function 166832
Value w20082(const Call& c) { (void)c;     Value c2_103163 = c[0]; 
return ({ const Value t263004 = ({ const Value t263003 = get(c2_103163, NM(2009), SITE(172488)); truthy(t263003) ? t263003 : Value(array()); }); ({ const Value t263005[] = {Value(function(w20083, "", 2, {}, 2))}; invoke(t263004, NM(452), SITE(172489), t263005, uint32_t(1)); }); });
}
// function 167131
Value w20134(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t263334 = G.fresh3_5350; invoke(t263334, NM(2364), SITE(172813), nullptr, uint32_t(0)); });
}
// function 167754
Value w20184(const Call& c) { (void)c;     Value r_103304 = c[0]; 
return ({ const Value t263722 = r_103304; invoke(t263722, NM(1198), SITE(173145), nullptr, uint32_t(0)); });
}
// crank6 167890
Value w20211(const Call& c) { Globals& G = *now_; (void)c;     Value v_103316 = c[0]; 
(void)(G.cranking_5426 = v_103316);
if (truthy(v_103316)) {
(void)({ const Value t263823 = G.host3_5313; ({ const Value t263824[] = {TX(2631), made(SHAPE(1029), {Value(72.0), Value((truthy(get(G.S36_5332, NM(1693), SITE(173238))) ? num(get(get(G.S36_5332, NM(2279), SITE(173236)), NM(3926), SITE(173237))) : 0.0))})}; invoke(t263823, NM(2269), SITE(173239), t263824, uint32_t(2)); }); });
}
(void)({ const Value t263825 = G.host3_5313; ({ const Value t263826[] = {TX(1135), made(SHAPE(58), {v_103316})}; invoke(t263825, NM(2269), SITE(173240), t263826, uint32_t(2)); }); });
return undefined;
}
// gearAuto 167901
Value w20215(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const bool t263833 = true; set(G.S36_5332, NM(1693), Value(t263833), SITE(173247)); t263833; });
(void)({ const Value t263834 = G.host3_5313; ({ const Value t263835[] = {TX(4776), made(SHAPE(58), {Value((less(get(get(G.host3_5313, NM(921), SITE(173248)), NM(57), SITE(173249)), Value(0.0), 1) ? 0.0 : (-1.0)))})}; invoke(t263834, NM(2269), SITE(173250), t263835, uint32_t(2)); }); });
return undefined;
}
// togAbs 168062
Value w20252(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t263988[] = {TX(4699)}; call(G.flip3_5451, undefined, t263988, uint32_t(1)); });
}
// back 169004
Value w20488(const Call& c) { Globals& G = *now_; (void)c;      
if ((!truthy(get(G.S36_5332, NM(2291), SITE(174383))) && !truthy(G.sheet8_5466))) {
return undefined;
}
if (truthy(G.sheet8_5466)) {
(void)f5854(G.sheet8_5466, undefined);
} else {
if (truthy(call(G.open9_5519, undefined, nullptr, uint32_t(0)))) {
(void)f5833(false);
} else {
if (truthy(call(G.ended_5371, undefined, nullptr, uint32_t(0)))) {
return ({ f5833(true); (({ const Value t265102[] = {call(G.first2_5526, undefined, nullptr, uint32_t(0))}; call(G.point_5524, undefined, t265102, uint32_t(1)); })); });
} else {
if (truthy(({ const bool t265104 = equal(get(G.S36_5332, NM(296), SITE(174384)), TX(4656)); !t265104 ? Value(t265104) : ({ const Value t265103 = G.career_5517; invoke(t265103, NM(513), SITE(174385), nullptr, uint32_t(0)); }); }))) {
return ({ const Value t265105[] = {call(G.first2_5526, undefined, nullptr, uint32_t(0))}; call(G.point_5524, undefined, t265105, uint32_t(1)); });
} else {
(void)f5861(get(G.S36_5332, NM(1001), SITE(174386)));
}
}
}
}
(void)({ const Value t265106[] = {null}; call(G.point_5524, undefined, t265106, uint32_t(1)); });
return undefined;
}
// done 169623
Value w20507(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t265221[] = {Value(1.0)}; call(G.greeted_4150, undefined, t265221, uint32_t(1)); });
(void)({ const Value t265222[] = {null}; call(G.point_5524, undefined, t265222, uint32_t(1)); });
return undefined;
}
// function 169689
Value w20514(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t265249 = get(G.S36_5332, NM(2291), SITE(174563)); !truthy(t265249) ? t265249 : ({ const Value t265248 = G.host3_5313; invoke(t265248, NM(1440), SITE(174564), nullptr, uint32_t(0)); }); });
}
void endOf8() {}
extern const Place PLACES8[] = {{(const void*)w89, "leafwork.js:36 function"},
{(const void*)f92, "germanykit.js:6 art"}, {(const void*)w92, "germanykit.js:6 art"},
{(const void*)f131, "form.js:11 line"},
{(const void*)w178, "germanchurches.js:49 function"},
{(const void*)f192, "germanydom.js:38 modern"},
{(const void*)f338, "road.js:32 next3"},
{(const void*)w570, "figure.js:200 grinder"},
{(const void*)w582, "figure.js:201 fiddle"},
{(const void*)w606, "figure.js:203 headload"},
{(const void*)f620, "fauna.js:159 at14"},
{(const void*)f699, "nature.js:8 natural"},
{(const void*)w725, "stationroom.js:70 drawRoom"},
{(const void*)f797, "restplace.js:20 far6"}, {(const void*)w797, "restplace.js:20 far6"},
{(const void*)w839, "restplace.js:71 function"},
{(const void*)w898, "stationlocal.js:73 function"},
{(const void*)w906, "stationlocal.js:80 function"},
{(const void*)w908, "stationlocal.js:80 function"},
{(const void*)g951, "stationlocal.js:113 function"}, {(const void*)w951, "stationlocal.js:113 function"},
{(const void*)w1006, "stationlocal.js:139 function"},
{(const void*)w1007, "stationlocal.js:140 n"},
{(const void*)g1085, "stationwild.js:26 function"}, {(const void*)w1085, "stationwild.js:26 function"},
{(const void*)w1125, "stationwild.js:43 function"},
{(const void*)g1219, "stationrest.js:53 function"}, {(const void*)w1219, "stationrest.js:53 function"},
{(const void*)w1224, "stationrest.js:54 function"},
{(const void*)f1447, "roadsky.js:53 fly"},
{(const void*)f1543, "carart.js:1223 go4"},
{(const void*)f1559, "carart.js:1242 f3"},
{(const void*)w1721, "shopwrecks.js:25 function"},
{(const void*)w1800, "roadpaint.js:27 function"},
{(const void*)w1818, "roadpaint.js:48 function"},
{(const void*)f1826, "roadpaint.js:61 solid3"},
{(const void*)f1833, "roadpaint.js:64 max13"},
{(const void*)w1859, "roadpaint.js:81 function"},
{(const void*)f1893, "light.js:113 q3"},
{(const void*)f1935, "roadview.js:234 rainbow"},
{(const void*)f1960, "roadview.js:347 to"},
{(const void*)w2016, "roadview.js:439 function"},
{(const void*)f2023, "roadview.js:458 sag"},
{(const void*)f2025, "roadview.js:458 h5"},
{(const void*)f2033, "roadview.js:480 lives"}, {(const void*)w2033, "roadview.js:480 lives"},
{(const void*)f2038, "roadview.js:485 shade8"}, {(const void*)w2038, "roadview.js:485 shade8"},
{(const void*)f2058, "roadview.js:521 top2"}, {(const void*)w2058, "roadview.js:521 top2"},
{(const void*)w2210, "roadview.js:269 function"},
{(const void*)w2338, "nevadaview.js:94 function"},
{(const void*)f2384, "nevadaland.js:35 to"},
{(const void*)f2442, "nevadaland.js:152 stripFronts"},
{(const void*)f2537, "africalittles.js:20 bicycle"},
{(const void*)w2660, "asiaview.js:134 function"},
{(const void*)w2679, "asiaview.js:155 function"},
{(const void*)w2726, "asiaplaces.js:72 function"},
{(const void*)w2839, "floridaview.js:302 function"},
{(const void*)f2945, "moontown.js:136 scene"},
{(const void*)f3006, "mooncity.js:95 thing2"}, {(const void*)w3006, "mooncity.js:95 thing2"},
{(const void*)w3038, "mooncity.js:115 function"},
{(const void*)f3064, "mooncity.js:142 y"},
{(const void*)w3086, "mooncity.js:178 function"},
{(const void*)f3152, "moonsky.js:9 bend2"}, {(const void*)w3152, "moonsky.js:9 bend2"},
{(const void*)f3231, "moonrest.js:12 lockhouse"}, {(const void*)w3231, "moonrest.js:12 lockhouse"},
{(const void*)f3239, "moonrest.js:37 curio"}, {(const void*)w3239, "moonrest.js:37 curio"},
{(const void*)f3269, "dreamview.js:95 dishOn"},
{(const void*)f3449, "japantokyo.js:228 behindCity"},
{(const void*)w3482, "japantowns.js:40 function"},
{(const void*)f3500, "japansights.js:51 pagodas"}, {(const void*)w3500, "japansights.js:51 pagodas"},
{(const void*)w3526, "japansights.js:90 function"},
{(const void*)w3610, "coarse.js:47 function"},
{(const void*)f3612, "coarse.js:51 vines2"},
{(const void*)f3725, "sites.js:312 along3"},
{(const void*)f3802, "stop.js:54 parkedAt"},
{(const void*)f3844, "form3.js:101 U2"}, {(const void*)w3844, "form3.js:101 U2"},
{(const void*)f3978, "lineup.js:11 y"},
{(const void*)f4065, "meet.js:91 wall2"}, {(const void*)w4065, "meet.js:91 wall2"},
{(const void*)f4074, "meet.js:103 paint4"},
{(const void*)f4103, "lines.js:17 pt"},
{(const void*)f4338, "solid.js:84 N8"},
{(const void*)w4341, "solid.js:88 function"},
{(const void*)f4393, "traffic.js:27 at14"},
{(const void*)f4509, "sides.js:15 V3"},
{(const void*)f4566, "names.js:8 rename"},
{(const void*)w4618, "builder.js:23 function"},
{(const void*)f4647, "builder.js:107 page4"}, {(const void*)w4647, "builder.js:107 page4"},
{(const void*)w4650, "builder.js:111 function"},
{(const void*)w4670, "builder.js:14 function"},
{(const void*)f4673, "builder.js:15 target"},
{(const void*)f4746, "story.js:556 late"}, {(const void*)w4746, "story.js:556 late"},
{(const void*)f4747, "story.js:561 cheese2"},
{(const void*)w4753, "story.js:572 function"},
{(const void*)w5051, "shoprudy.js:32 function"},
{(const void*)w5074, "shoprudy.js:39 function"},
{(const void*)w5085, "shoprudy.js:49 function"},
{(const void*)f5145, "shopunder.js:44 outBelow"},
{(const void*)w5199, "shopollie.js:92 function"},
{(const void*)w5216, "shopollie.js:132 function"},
{(const void*)w5222, "shopollie.js:144 function"},
{(const void*)w5280, "shophome.js:48 function"},
{(const void*)w5346, "shophome.js:116 function"},
{(const void*)f5350, "shopshed.js:11 X"},
{(const void*)w5427, "shopshed.js:201 function"},
{(const void*)w5556, "shopacts.js:18 function"},
{(const void*)w5593, "shopacts.js:62 draw"},
{(const void*)f5649, "shopacts.js:174 build7"},
{(const void*)f5656, "shopacts.js:181 actFor"},
{(const void*)w5676, "shopdeal.js:9 function"},
{(const void*)w5682, "shopdeal.js:26 function"},
{(const void*)w5799, "storyart.js:136 over"},
{(const void*)w5896, "shim.js:2 querySelector"},
{(const void*)w5903, "report.js:7 mid"},
{(const void*)w5920, "report.js:20 function"},
{(const void*)w6074, "draw.js:119 function"},
{(const void*)w6118, "draw.js:209 draw"},
{(const void*)w6174, "dials2.js:61 back"},
{(const void*)w6214, "dials2.js:179 max"},
{(const void*)f6261, "dials2.js:303 tape2"},
{(const void*)w6354, "dials.js:68 function"},
{(const void*)w6638, "form.js:42 stroke"},
{(const void*)w6711, "germanyview.js:86 function"},
{(const void*)w6715, "germanyview.js:87 function"},
{(const void*)w6759, "germanchurches.js:54 paintChurch"},
{(const void*)w6808, "germanydom.js:66 function"},
{(const void*)w6894, "alpsview.js:128 woodpile"},
{(const void*)w6912, "alpsview.js:145 dogsled"},
{(const void*)w6921, "alpsview.js:154 climbers"},
{(const void*)w6927, "alpsview.js:160 snowblower"},
{(const void*)w7028, "germanyland.js:11 share"},
{(const void*)f7045, "germanyland.js:37 W8"},
{(const void*)w7117, "germanyregions.js:34 function"},
{(const void*)w7154, "germanylittles.js:54 hayracks"},
{(const void*)w7184, "germanylittles.js:103 flowerfield"},
{(const void*)w7220, "road.js:7 function"},
{(const void*)w7326, "roadfast.js:54 run"},
{(const void*)w7465, "roadhand.js:77 guard"},
{(const void*)w7564, "figure.js:47 doze"},
{(const void*)w7653, "figure.js:137 back"},
{(const void*)w7758, "roadside.js:88 r"},
{(const void*)w7807, "stationroom.js:24 function"},
{(const void*)w7922, "stationlocal.js:25 function"},
{(const void*)g7948, "stationrest.js:28 function"}, {(const void*)w7948, "stationrest.js:28 function"},
{(const void*)g7989, "stationplays.js:84 function"}, {(const void*)w7989, "stationplays.js:84 function"},
{(const void*)w8011, "stationplays.js:98 stop"},
{(const void*)g8048, "stationplays.js:118 function"}, {(const void*)w8048, "stationplays.js:118 function"},
{(const void*)w8054, "stationplays.js:121 function"},
{(const void*)w8090, "stationlife.js:71 constructor"},
{(const void*)w8168, "stationlife.js:162 cap"},
{(const void*)w8218, "stationlife.js:213 one"},
{(const void*)w8262, "stationlife.js:255 blanket"},
{(const void*)w8290, "stationlife.js:260 smoke"},
{(const void*)w8315, "roadsky.js:51 function"},
{(const void*)w8371, "carlines.js:71 arc"},
{(const void*)w8398, "paint.js:81 function"},
{(const void*)w8649, "cloudpaint.js:11 cells"},
{(const void*)w8739, "clouds.js:158 show"},
{(const void*)w8788, "wild.js:29 state"},
{(const void*)w8802, "wild.js:65 paper"},
{(const void*)w8962, "shopthings.js:56 function"},
{(const void*)w9068, "shopwrecks.js:86 function"},
{(const void*)w9196, "roadview.js:83 between"},
{(const void*)w9226, "roadview.js:119 alike"},
{(const void*)w9397, "alpsland.js:32 has"},
{(const void*)w9416, "alpsregions.js:5 snowy2"},
{(const void*)w9442, "alpslittles.js:4 warm5"},
{(const void*)w9511, "alps.js:49 species"},
{(const void*)w9520, "alps.js:88 function"},
{(const void*)w9697, "nevadaland.js:9 function"},
{(const void*)w9791, "nevadacanyon.js:12 edge3"},
{(const void*)w9889, "nevadasights.js:92 speedboats"},
{(const void*)f9923, "nevadasights.js:133 W8"},
{(const void*)w9985, "nevadalittles.js:34 saltphoto"},
{(const void*)w10150, "nevadacity.js:82 oldtower"},
{(const void*)w10192, "nevada.js:92 function"},
{(const void*)w10461, "africaview.js:156 room"},
{(const void*)w10513, "africamarket.js:13 greens"},
{(const void*)w10576, "asiaview.js:10 pane3"},
{(const void*)w10607, "asiaview.js:48 banyan"},
{(const void*)w10615, "asiaview.js:53 banana"},
{(const void*)w10695, "asiaview.js:317 bikes"},
{(const void*)w10757, "asiaplaces.js:25 ash"},
{(const void*)w10777, "asiaplaces.js:168 function"},
{(const void*)w10801, "asiaplaces.js:193 greattemple"},
{(const void*)w10848, "asiaplaces.js:247 function"},
{(const void*)w10917, "africaplaces.js:156 minaret"},
{(const void*)w10949, "africaplaces.js:196 pace2"},
{(const void*)w10983, "africa.js:9 day11"},
{(const void*)w11006, "africa.js:33 dry"},
{(const void*)w11008, "africa.js:55 species"},
{(const void*)w11026, "africa.js:114 species"},
{(const void*)w11075, "asiabazaar.js:30 flowers"},
{(const void*)w11240, "floridaview.js:173 function"},
{(const void*)w11241, "floridaview.js:173 function"},
{(const void*)w11256, "floridaview.js:192 citrustower"},
{(const void*)w11314, "floridaview.js:257 boatforsale"},
{(const void*)w11329, "floridaview.js:274 gatorfloat"},
{(const void*)w11460, "floridaplaces.js:209 function"},
{(const void*)w11614, "florida.js:76 function"},
{(const void*)w11661, "moonplace.js:12 function"},
{(const void*)w11690, "moonstamp.js:15 area"},
{(const void*)w11891, "mooncity.js:239 place32"},
{(const void*)w11911, "moonsky.js:62 lamp6"},
{(const void*)w11960, "moonlockview.js:123 function"},
{(const void*)f12268, "japansights.js:7 at14"},
{(const void*)w12285, "japanplaces.js:18 grove"},
{(const void*)w12295, "japanplaces.js:33 koiriver"},
{(const void*)w12308, "japanplaces.js:40 function"},
{(const void*)w12440, "japanlittles.js:90 yukatas"},
{(const void*)f12460, "japanlittles.js:109 one8"}, {(const void*)w12460, "japanlittles.js:109 one8"},
{(const void*)w12491, "japanlittles.js:141 cyclists"},
{(const void*)w12739, "sites.js:57 parasol"},
{(const void*)w12769, "sites.js:98 bus"},
{(const void*)w12777, "sites.js:111 perch"},
{(const void*)w12784, "sites.js:119 crowdOn"},
{(const void*)w12847, "sites.js:225 function"},
{(const void*)w12875, "sites.js:357 siteOf"},
{(const void*)f12967, "moon.js:46 g"},
{(const void*)w12997, "moon.js:67 function"},
{(const void*)f13065, "moon.js:121 lp"},
{(const void*)w13140, "moon.js:151 pools"},
{(const void*)w13215, "form3.js:9 function"},
{(const void*)w13302, "loose.js:44 spark"},
{(const void*)w13399, "scene.js:77 function"},
{(const void*)w13403, "scene.js:77 function"},
{(const void*)w13417, "scene.js:89 function"},
{(const void*)w13439, "scene.js:96 function"},
{(const void*)f13531, "scene.js:189 add10"},
{(const void*)w13580, "scene.js:244 function"},
{(const void*)w13653, "pen.js:22 b"},
{(const void*)w13700, "traffic.js:15 shell2"},
{(const void*)w13713, "traffic.js:62 hole2"},
{(const void*)w13815, "traffic.js:267 function"},
{(const void*)w13952, "traffic.js:497 nose"},
{(const void*)w14077, "eight.js:3 n2"},
{(const void*)w14330, "street.js:504 front"},
{(const void*)w14369, "icons.js:174 rear"},
{(const void*)w14509, "cars2.js:374 dash"},
{(const void*)f14667, "out.js:62 T4"},
{(const void*)w14678, "maker.js:6 mesh"},
{(const void*)w14696, "maker.js:31 function"},
{(const void*)w14699, "maker.js:39 skyJob"},
{(const void*)w14724, "mirror.js:32 function"},
{(const void*)f14921, "view.js:63 now4"},
{(const void*)w14927, "view.js:66 function"},
{(const void*)w14960, "view.js:127 lamps_"},
{(const void*)w15066, "clocks.js:279 scale"},
{(const void*)w15111, "room.js:41 roll"},
{(const void*)w15229, "cab.js:17 size"},
{(const void*)w15277, "crash.js:1 pane"},
{(const void*)w15283, "heat.js:5 SOFT5"},
{(const void*)w15356, "scene.js:250 has5"},
{(const void*)w15382, "scene.js:351 lean"},
{(const void*)w15632, "names.js:5 own6"},
{(const void*)w15779, "crowd.js:260 function"},
{(const void*)w15818, "surroundlife.js:18 function"},
{(const void*)w15895, "surroundlife.js:98 function"},
{(const void*)w15906, "surroundlife.js:110 function"},
{(const void*)w15911, "surroundlife.js:115 function"},
{(const void*)w15921, "surroundlife.js:126 function"},
{(const void*)w16058, "surround.js:59 function"},
{(const void*)w16076, "surround.js:78 function"},
{(const void*)w16093, "surround.js:96 function"},
{(const void*)w16110, "surround.js:114 function"},
{(const void*)w16149, "surround.js:155 function"},
{(const void*)w16157, "surround.js:161 function"},
{(const void*)w16173, "surround.js:166 function"},
{(const void*)w16203, "surround.js:218 function"},
{(const void*)w16209, "surround.js:222 function"},
{(const void*)w16269, "station.js:37 function"},
{(const void*)f16395, "radio.js:53 side7"},
{(const void*)f16416, "announcer.js:53 of3"},
{(const void*)w16482, "announcer.js:115 function"},
{(const void*)w16556, "venue.js:7 function"},
{(const void*)f16633, "venue.js:121 q_"}, {(const void*)w16633, "venue.js:121 q_"},
{(const void*)f16759, "tour.js:105 q2"},
{(const void*)w16870, "builder.js:10 function"},
{(const void*)w16975, "story.js:221 log"},
{(const void*)w17249, "career.js:299 learn"},
{(const void*)w17268, "career.js:331 fuelBill"},
{(const void*)w17320, "career.js:464 function"},
{(const void*)w17330, "career.js:467 function"},
{(const void*)w17385, "career.js:526 function"},
{(const void*)w17456, "career.js:601 between"},
{(const void*)w17533, "career.js:903 function"},
{(const void*)w17685, "careerrun.js:25 race"},
{(const void*)w17712, "careerrun.js:79 honk"},
{(const void*)w17734, "shoprudy.js:1 DEEP"},
{(const void*)w17847, "shopmarta.js:50 function"},
{(const void*)w17903, "shopunder.js:8 function"},
{(const void*)w17921, "shopollie.js:31 kettle"},
{(const void*)w17957, "shopollie.js:101 function"},
{(const void*)w18000, "shopollie.js:137 mine4"},
{(const void*)w18019, "shopollie.js:178 function"},
{(const void*)w18072, "shophome.js:1 LOW"},
{(const void*)w18139, "shopdrive.js:66 function"},
{(const void*)w18215, "shophome.js:96 function"},
{(const void*)w18362, "shopshed.js:101 function"},
{(const void*)w18608, "shopvoice.js:68 function"},
{(const void*)w18653, "shopsound.js:57 tick"},
{(const void*)w18687, "shop.js:47 function"},
{(const void*)w18709, "shop.js:62 see"},
{(const void*)w18922, "shopfilm.js:56 walkRound"},
{(const void*)w18933, "firstplaces.js:12 function"},
{(const void*)w19018, "firstplaces.js:160 lamps"},
{(const void*)w19068, "firstevening.js:93 bake"},
{(const void*)w19098, "firstevening.js:161 mug"},
{(const void*)w19102, "firstevening.js:164 key"},
{(const void*)w19162, "tin.js:50 function"},
{(const void*)w19213, "lastweek.js:26 count"},
{(const void*)w19234, "lastweek.js:68 function"},
{(const void*)w19311, "weekcard.js:92 function"},
{(const void*)w19376, "weekcard.js:135 back"},
{(const void*)w19534, "storyart.js:62 HALL4"},
{(const void*)w19671, "storyart.js:132 over"},
{(const void*)w19814, "storyart.js:197 live"},
{(const void*)w19831, "storyart.js:202 live"},
{(const void*)w19849, "storyart.js:211 function"},
{(const void*)w19994, "careerview.js:140 function"},
{(const void*)w20082, "careerview.js:241 function"},
{(const void*)w20134, "main.js:84 function"},
{(const void*)w20184, "main.js:228 function"},
{(const void*)w20211, "main.js:245 crank6"},
{(const void*)w20215, "main.js:247 gearAuto"},
{(const void*)w20252, "main.js:272 togAbs"},
{(const void*)w20488, "main.js:453 back"},
{(const void*)w20507, "main.js:593 done"},
{(const void*)w20514, "main.js:598 function"},
{(const void*)endOf8, nullptr}};
extern const size_t PLACED8 = sizeof PLACES8 / sizeof(Place);
