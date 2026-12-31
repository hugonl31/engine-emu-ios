#include "game.hpp"
// ground 631
Value f7(Value x_7569, double l_7570, double t_7571, Value r_7572, Value b_7573, double a2_7574) { Globals& G = *now_; if (missing(a2_7574)) a2_7574 = 0.6; 
double R4_7575 = 14.0; double q2_7576 = 2.0; double s2_7577 = (((R4_7575 * 2.0) * q2_7576) + 2.0);
if ((((num(r_7572) - l_7570) < (2.0 * R4_7575)) || ((num(b_7573) - t_7571) < (2.0 * R4_7575)))) {
return undefined;
}
if (!truthy(G.pad_61)) {
{
(void)(G.pad_61 = ({ const Value t82 = global(NM(5), SITE(69)); ({ const Value t83[] = {TX(19)}; invoke(t82, NM(41), SITE(70), t83, uint32_t(1)); }); }));
(void)({ Value t86 = G.pad_61; ({ const double t85 = ({ const double t84 = s2_7577; set(G.pad_61, NM(42), Value(t84), SITE(71)); t84; }); set(t86, NM(29), Value(t85), SITE(72)); t85; }); });
Value c2_7580 = ({ const Value t87 = G.pad_61; ({ const Value t88[] = {TX(20)}; invoke(t87, NM(43), SITE(73), t88, uint32_t(1)); }); }); double m3_7581 = (R4_7575 * q2_7576);
for (Walk t89(listed({listed({Value(0.0), Value(0.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(1.0)})})); t89.next();) { const Value t90 = listOf(t89.now()); Value X2_7582 = element(t90, 0.0); Value Y2_7583 = element(t90, 1.0);
{
Value g_7584 = ({ const Value t91 = c2_7580; ({ const Value t92[] = {Value((m3_7581 + (num(X2_7582) * 2.0))), Value((m3_7581 + (num(Y2_7583) * 2.0))), Value(0.0), Value((m3_7581 + (num(X2_7582) * 2.0))), Value((m3_7581 + (num(Y2_7583) * 2.0))), Value(m3_7581)}; invoke(t91, NM(44), SITE(74), t92, uint32_t(6)); }); });
for (Walk t93(listed({listed({Value(0.0), Value(1.0)}), listed({Value(0.25), Value(0.93)}), listed({Value(0.5), Value(0.62)}), listed({Value(0.75), Value(0.2)}), listed({Value(1.0), Value(0.0)})})); t93.next();) { const Value t94 = listOf(t93.now()); Value f3_7585 = element(t94, 0.0); Value v_7586 = element(t94, 1.0);
(void)({ const Value t95 = g_7584; ({ const Value t96[] = {f3_7585, glue({TX(21), v_7586, TX(22)})}; invoke(t95, NM(45), SITE(75), t96, uint32_t(2)); }); });
}
(void)({ const Value t97 = g_7584; set(c2_7580, NM(27), t97, SITE(76)); t97; });
(void)({ const Value t98 = c2_7580; ({ const Value t99[] = {Value((num(X2_7582) * (m3_7581 + 1.0))), Value((num(Y2_7583) * (m3_7581 + 1.0))), Value((m3_7581 + 1.0)), Value((m3_7581 + 1.0))}; invoke(t98, NM(46), SITE(77), t99, uint32_t(4)); }); });
}
}
}
}
Value X_7578 = listed({listed({Value(0.0), Value((R4_7575 * q2_7576)), Value(l_7570), Value(R4_7575)}), listed({Value((R4_7575 * q2_7576)), Value(2.0), Value((l_7570 + R4_7575)), Value(((num(r_7572) - l_7570) - (2.0 * R4_7575)))}), listed({Value(((R4_7575 * q2_7576) + 2.0)), Value((R4_7575 * q2_7576)), Value((num(r_7572) - R4_7575)), Value(R4_7575)})}); Value Y_7579 = listed({listed({Value(0.0), Value((R4_7575 * q2_7576)), Value(t_7571), Value(R4_7575)}), listed({Value((R4_7575 * q2_7576)), Value(2.0), Value((t_7571 + R4_7575)), Value(((num(b_7573) - t_7571) - (2.0 * R4_7575)))}), listed({Value(((R4_7575 * q2_7576) + 2.0)), Value((R4_7575 * q2_7576)), Value((num(b_7573) - R4_7575)), Value(R4_7575)})});
(void)({ const Value t100 = x_7569; invoke(t100, NM(35), SITE(78), nullptr, uint32_t(0)); });
(void)({ const Value t101 = x_7569; const Value t103 = get(t101, NM(30), SITE(79)); const double t104 = (num(t103) * a2_7574); set(t101, NM(30), Value(t104), SITE(80)); t104; });
for (Walk t105(Y_7579); t105.next();) { const Value t106 = listOf(t105.now()); Value sy_7587 = element(t106, 0.0); Value sh3_7588 = element(t106, 1.0); Value dy_7589 = element(t106, 2.0); Value dh_7590 = element(t106, 3.0);
for (Walk t107(X_7578); t107.next();) { const Value t108 = listOf(t107.now()); Value sx_7591 = element(t108, 0.0); Value sw_7592 = element(t108, 1.0); Value dx_7593 = element(t108, 2.0); Value dw_7594 = element(t108, 3.0);
(void)({ const Value t109 = x_7569; ({ const Value t110[] = {G.pad_61, sx_7591, sy_7587, sw_7592, sh3_7588, dx_7593, dy_7589, dw_7594, dh_7590}; invoke(t109, NM(47), SITE(81), t110, uint32_t(9)); }); });
}
}
(void)({ const Value t111 = x_7569; invoke(t111, NM(40), SITE(82), nullptr, uint32_t(0)); });
return undefined;
}
// h4 9005
Value f17(double e_7662, Value seed2_7648, Value id_7649, Value i_7656) { Globals& G = *now_; 
return ({ const Value t217[] = {seed2_7648, Value((970.0 + e_7662)), id_7649, i_7656}; call(G.hash_259, undefined, t217, uint32_t(4)); });
}
// lone 10153
Value f62(Value time_7952, Value rate_7953, Value j_7954, Value seed2_7955) { Globals& G = *now_; if (missing(seed2_7955)) seed2_7955 = Value(0.0); 
double p_7956 = ({ double t645 = ({ double t643 = (num(time_7952) * num(rate_7953)); (t643 * (0.72 + (0.56 * num(({ const Value t642[] = {Value(double(i32(num(seed2_7955)) | i32(0.0))), j_7954, Value(31.0)}; call(G.hash_259, undefined, t642, uint32_t(3)); }))))); }); (t645 + (9.0 * num(({ const Value t644[] = {Value(double(i32(num(seed2_7955)) | i32(0.0))), j_7954, Value(32.0)}; call(G.hash_259, undefined, t644, uint32_t(3)); })))); }); double k_7957 = std::floor(p_7956);
return listed({Value((p_7956 - k_7957)), Value(function(w63, "", 1, {seed2_7955, j_7954, Value(k_7957)}, 2))});
}
// at15 11244
Value f161(Value g_8628, double u_8629) { Globals& G = *now_; 
double j_8630 = ({ double t1507 = (num(lengthOf(g_8628, SITE(1000))) - 2.0); Jmin(t1507, double(i32((u_8629 * (num(lengthOf(g_8628, SITE(1001))) - 1.0))) | i32(0.0))); }); double v_8631 = ((u_8629 * (num(lengthOf(g_8628, SITE(1002))) - 1.0)) - j_8630);
return listed({({ const Value t1508[] = {element(element(g_8628, j_8630), 0.0), element(element(g_8628, (j_8630 + 1.0)), 0.0), Value(v_8631)}; call(G.mix3_256, undefined, t1508, uint32_t(3)); }), ({ const Value t1509[] = {element(element(g_8628, j_8630), 1.0), element(element(g_8628, (j_8630 + 1.0)), 1.0), Value(v_8631)}; call(G.mix3_256, undefined, t1509, uint32_t(3)); })});
}
// function 12135
Value w190(const Call& c) { (void)c;   const Value sun_8940 = c.fn->held_()[0]; const Value lo_8941 = c.fn->held_()[1]; const Value hi_8942 = c.fn->held_()[2];  Value g_8943 = c[0]; 
return Value(((equal(element(g_8943, 5.0), sun_8940) && less(element(g_8943, 4.0), lo_8941, 1)) && less(element(g_8943, 4.0), hi_8942, 2)));
}
// function 12880
Value w223(const Call& c) { (void)c;   const Value d_9240 = c.fn->held_()[0];  Value v_9264 = c[0]; 
return Value((num(v_9264) * (truthy(d_9240) ? 0.8 : 0.98)));
}
// chalet 14532
Value f250(Value K_9447, Value x_9448, Value y_9449, Value m3_9450, Value o_9451) { Globals& G = *now_; 
const Value t3187 = K_9447; needObject(t3187); Value c2_9452 = get(t3187, NM(159), SITE(2072)); Value css12_9453 = get(t3187, NM(262), SITE(2073)); Value mixc17_9454 = get(t3187, NM(263), SITE(2074)); Value L3_9455 = get(t3187, NM(191), SITE(2075)); Value mat5_9457 = ({ const Value t3189 = get(o_9451, NM(269), SITE(2076)); truthy(t3189) ? t3189 : ({ const Value t3188[] = {K_9447}; call(G.near2_681, undefined, t3188, uint32_t(1)); }); }); Value w_9458 = ({ const Value t3190 = get(o_9451, NM(4), SITE(2077)); truthy(t3190) ? t3190 : Value(10.0); }); Value fl_9459 = ({ const Value t3191 = get(o_9451, NM(293), SITE(2078)); truthy(t3191) ? t3191 : Value(1.0); }); Value front6_9460 = ({ const Value t3192 = get(o_9451, NM(386), SITE(2079)); !t3192.none() ? t3192 : Value(less(f251(1.0, o_9451), Value(0.6), 0)); }); bool all6_9461 = less(m3_9450, Value(3.2), 1); Value wood4_9462 = ({ Value t3193 = G.WOOD_677; element(t3193, double(i32((num(f251(2.0, o_9451)) * 4.0)) | i32(0.0))); }); Value plaster_9463 = ({ Value t3194 = G.PLASTER2_678; element(t3194, double(i32((num(f251(3.0, o_9451)) * 4.0)) | i32(0.0))); }); double H1_9464 = ((!truthy(get(o_9451, NM(387), SITE(2080))) && less(f251(4.0, o_9451), Value(0.2), 0)) ? 0.7 : 2.7); double H6_9465 = (H1_9464 + (num(fl_9459) * 2.55)); double ov4_9466 = (truthy(front6_9460) ? 1.15 : 0.9); double rise_9467 = (truthy(front6_9460) ? (num(w_9458) * (0.21 + (0.04 * num(f251(5.0, o_9451))))) : (2.3 + (0.6 * num(f251(5.0, o_9451))))); Value white2_9470 = get(K_9447, NM(357), SITE(2081)); Value ink2_9471 = ({ const Value t3195 = get(o_9451, NM(268), SITE(2082)); truthy(t3195) ? t3195 : get(K_9447, NM(268), SITE(2083)); });
(void)({ const Value t3196 = ink2_9471; set(c2_9452, NM(178), t3196, SITE(2084)); t3196; });
(void)({ const double t3197 = (less(m3_9450, Value(3.0), 1) ? 1.0 : 0.7); set(c2_9452, NM(182), Value(t3197), SITE(2085)); t3197; });
(void)({ const Value t3198 = TX(91); set(c2_9452, NM(176), t3198, SITE(2086)); t3198; });
(void)({ Value t3200 = listed({listed({Value(0.0), Value((-0.3))}), listed({Value(0.0), Value(H1_9464)}), listed({w_9458, Value(H1_9464)}), listed({w_9458, Value((-0.3))})}); f254(t3200, ({ const Value t3199[] = {plaster_9463}; call(mat5_9457, undefined, t3199, uint32_t(1)); }), undefined, c2_9452, x_9448, m3_9450, y_9449); });
if (truthy(front6_9460)) {
(void)({ Value t3202 = listed({listed({Value(0.0), Value(H1_9464)}), listed({Value(0.0), Value(H6_9465)}), listed({Value((num(w_9458) / 2.0)), Value((H6_9465 + (rise_9467 * 1.02)))}), listed({w_9458, Value(H6_9465)}), listed({w_9458, Value(H1_9464)})}); f254(t3202, ({ const Value t3201[] = {wood4_9462}; call(mat5_9457, undefined, t3201, uint32_t(1)); }), undefined, c2_9452, x_9448, m3_9450, y_9449); });
} else {
(void)({ Value t3204 = listed({listed({Value(0.0), Value(H1_9464)}), listed({Value(0.0), Value(H6_9465)}), listed({w_9458, Value(H6_9465)}), listed({w_9458, Value(H1_9464)})}); f254(t3204, ({ const Value t3203[] = {wood4_9462}; call(mat5_9457, undefined, t3203, uint32_t(1)); }), undefined, c2_9452, x_9448, m3_9450, y_9449); });
}
if (all6_9461) {
{
(void)({ const Value t3209 = ({ const Value t3205[] = {({ const Value t3206[] = {({ const Value t3207 = L3_9455; ({ const Value t3208[] = {wood4_9462}; invoke(t3207, NM(296), SITE(2087), t3208, uint32_t(1)); }); }), listed({Value(20.0), Value(16.0), Value(12.0)}), Value(0.5)}; call(mixc17_9454, undefined, t3206, uint32_t(3)); }), Value(0.5)}; call(css12_9453, undefined, t3205, uint32_t(2)); }); set(c2_9452, NM(178), t3209, SITE(2088)); t3209; });
(void)({ const double t3210 = 0.6; set(c2_9452, NM(182), Value(t3210), SITE(2089)); t3210; });
(void)({ const Value t3211 = c2_9452; invoke(t3211, NM(179), SITE(2090), nullptr, uint32_t(0)); });
{ double b_9491 = (H1_9464 + 0.42);
for (; (b_9491 < H6_9465); (void)(b_9491 = (b_9491 + 0.42))) {
{
(void)({ const Value t3213 = c2_9452; ({ const Value t3214[] = {f252(Value(0.0), x_9448, m3_9450), Value(f253(Value(b_9491), y_9449, m3_9450))}; invoke(t3213, NM(186), SITE(2091), t3214, uint32_t(2)); }); });
(void)({ const Value t3215 = c2_9452; ({ const Value t3216[] = {f252(w_9458, x_9448, m3_9450), Value(f253(Value(b_9491), y_9449, m3_9450))}; invoke(t3215, NM(185), SITE(2092), t3216, uint32_t(2)); }); });
}
} }
(void)({ const Value t3217 = c2_9452; invoke(t3217, NM(183), SITE(2093), nullptr, uint32_t(0)); });
(void)({ const Value t3218 = ink2_9471; set(c2_9452, NM(178), t3218, SITE(2094)); t3218; });
}
}
double nw_9473 = Jmax(1.0, Jround((num(w_9458) / 2.5))); Value pane9_9474 = ({ const Value t3219[] = {({ const Value t3220 = L3_9455; ({ const Value t3221[] = {listed({Value(64.0), Value(78.0), Value(88.0)})}; invoke(t3220, NM(296), SITE(2095), t3221, uint32_t(1)); }); }), get(L3_9455, NM(79), SITE(2096)), Value(0.3)}; call(mixc17_9454, undefined, t3219, uint32_t(3)); }); Value shut3_9475 = ({ const Value t3222[] = {(less(f251(6.0, o_9451), Value(0.5), 0) ? listed({Value(85.0), Value(104.0), Value(72.0)}) : listed({Value(158.0), Value(60.0), Value(48.0)}))}; call(mat5_9457, undefined, t3222, uint32_t(1)); }); Value hung3_9476 = Value(array());
if (less(m3_9450, Value(0.9), 1)) {
{ double f3_9492 = 0.0;
for (; less(Value(f3_9492), fl_9459, 2); (f3_9492 = (f3_9492 + 1.0))) {
{
double b_9493 = (truthy(f3_9492) ? ((H1_9464 + ((f3_9492 - 1.0) * 2.55)) + 0.75) : 0.95);
if ((!truthy(f3_9492) && (H1_9464 < 2.0))) {
continue;
}
{ double e_9494 = 0.0;
for (; (e_9494 < nw_9473); (e_9494 = (e_9494 + 1.0))) {
{
double a2_9495 = (((num(w_9458) * (e_9494 + 0.5)) / nw_9473) - 0.45); Value on13_9496 = ({ const Value t3225 = L3_9455; ({ const Value t3226[] = {({ const Value t3227[] = {get(o_9451, NM(136), SITE(2097)), Value((20.0 + f3_9492)), Value(e_9494)}; call(G.hash_259, undefined, t3227, uint32_t(3)); }), ({ const Value t3228[] = {get(o_9451, NM(136), SITE(2098)), Value((30.0 + f3_9492)), Value(e_9494)}; call(G.hash_259, undefined, t3228, uint32_t(3)); })}; invoke(t3225, NM(298), SITE(2099), t3226, uint32_t(2)); }); });
if ((((f3_9492 == ((H1_9464 < 2.0) ? 1.0 : 0.0)) && (e_9494 == double(i32(nw_9473) >> (u32(1.0) & 31)))) && all6_9461)) {
{
double b1_9497 = ((H1_9464 < 2.0) ? H1_9464 : 0.0);
if (truthy(b1_9497)) {
{
(void)({ const Value t3230 = ({ const Value t3229[] = {listed({Value(150.0), Value(144.0), Value(134.0)})}; call(mat5_9457, undefined, t3229, uint32_t(1)); }); set(c2_9452, NM(27), t3230, SITE(2100)); t3230; });
(void)({ const Value t3231 = c2_9452; ({ const Value t3232[] = {f252(Value((a2_9495 - 0.3)), x_9448, m3_9450), Value(f253(Value(0.35), y_9449, m3_9450)), Value((1.55 * num(m3_9450))), Value((0.35 * num(m3_9450)))}; invoke(t3231, NM(46), SITE(2101), t3232, uint32_t(4)); }); });
(void)({ const Value t3233 = c2_9452; ({ const Value t3234[] = {f252(Value((a2_9495 - 0.1)), x_9448, m3_9450), Value(f253(Value(b1_9497), y_9449, m3_9450)), Value((1.15 * num(m3_9450))), Value(((b1_9497 - 0.3) * num(m3_9450)))}; invoke(t3233, NM(46), SITE(2102), t3234, uint32_t(4)); }); });
}
}
(void)({ const Value t3236 = ({ const Value t3235[] = {((H1_9464 < 2.0) ? listed({Value(66.0), Value(46.0), Value(34.0)}) : listed({Value(92.0), Value(62.0), Value(44.0)}))}; call(mat5_9457, undefined, t3235, uint32_t(1)); }); set(c2_9452, NM(27), t3236, SITE(2103)); t3236; });
(void)({ const Value t3237 = c2_9452; ({ const Value t3238[] = {f252(Value(a2_9495), x_9448, m3_9450), Value(f253(Value((b1_9497 + 2.0)), y_9449, m3_9450)), Value((0.95 * num(m3_9450))), Value((2.0 * num(m3_9450)))}; invoke(t3237, NM(46), SITE(2104), t3238, uint32_t(4)); }); });
continue;
}
}
(void)({ const Value t3241 = ({ const Value t3239[] = {({ const Value t3240[] = {pane9_9474, G.WARM7_676, Value((0.92 * num(on13_9496)))}; call(mixc17_9454, undefined, t3240, uint32_t(3)); })}; call(css12_9453, undefined, t3239, uint32_t(1)); }); set(c2_9452, NM(27), t3241, SITE(2105)); t3241; });
(void)({ const Value t3242 = c2_9452; ({ const Value t3243[] = {f252(Value(a2_9495), x_9448, m3_9450), Value(f253(Value((b_9493 + 1.05)), y_9449, m3_9450)), Value(Jmax(1.0, (0.9 * num(m3_9450)))), Value(Jmax(1.1, (1.05 * num(m3_9450))))}; invoke(t3242, NM(46), SITE(2106), t3243, uint32_t(4)); }); });
if (all6_9461) {
(void)({ const Value t3244 = hung3_9476; ({ const Value t3245[] = {f252(Value(a2_9495), x_9448, m3_9450), Value(f253(Value((b_9493 + 1.05)), y_9449, m3_9450))}; invoke(t3244, NM(2), SITE(2107), t3245, uint32_t(2)); }); });
}
}
} }
}
} }
}
if (truthy(lengthOf(hung3_9476, SITE(2108)))) {
{
(void)({ const Value t3246 = c2_9452; invoke(t3246, NM(179), SITE(2109), nullptr, uint32_t(0)); });
{ double e_9498 = 0.0;
for (; ({ double t3248 = e_9498; less(Value(t3248), lengthOf(hung3_9476, SITE(2110)), 0); }); (void)(e_9498 = (e_9498 + 2.0))) {
{
(void)({ const Value t3249 = c2_9452; ({ const Value t3250[] = {Value(({ Value t3251 = element(hung3_9476, e_9498); (num(t3251) - (0.42 * num(m3_9450))); })), element(hung3_9476, (e_9498 + 1.0)), Value((0.36 * num(m3_9450))), Value((1.05 * num(m3_9450)))}; invoke(t3249, NM(244), SITE(2111), t3250, uint32_t(4)); }); });
(void)({ const Value t3252 = c2_9452; ({ const Value t3253[] = {({ Value t3254 = element(hung3_9476, e_9498); add(t3254, Value((0.96 * num(m3_9450)))); }), element(hung3_9476, (e_9498 + 1.0)), Value((0.36 * num(m3_9450))), Value((1.05 * num(m3_9450)))}; invoke(t3252, NM(244), SITE(2112), t3253, uint32_t(4)); }); });
}
} }
(void)({ const Value t3255 = shut3_9475; set(c2_9452, NM(27), t3255, SITE(2113)); t3255; });
(void)({ const Value t3256 = c2_9452; invoke(t3256, NM(181), SITE(2114), nullptr, uint32_t(0)); });
(void)({ const Value t3257 = c2_9452; invoke(t3257, NM(179), SITE(2115), nullptr, uint32_t(0)); });
{ double e_9499 = 0.0;
for (; ({ double t3259 = e_9499; less(Value(t3259), lengthOf(hung3_9476, SITE(2116)), 0); }); (void)(e_9499 = (e_9499 + 2.0))) {
(void)({ const Value t3260 = c2_9452; ({ const Value t3261[] = {element(hung3_9476, e_9499), element(hung3_9476, (e_9499 + 1.0)), Value((0.9 * num(m3_9450))), Value((1.05 * num(m3_9450)))}; invoke(t3260, NM(244), SITE(2117), t3261, uint32_t(4)); }); });
} }
(void)({ const double t3262 = 0.7; set(c2_9452, NM(182), Value(t3262), SITE(2118)); t3262; });
(void)({ const Value t3263 = c2_9452; invoke(t3263, NM(183), SITE(2119), nullptr, uint32_t(0)); });
}
}
if ((all6_9461 || less(m3_9450, Value(1.6), 1))) {
{
{ double f3_9500 = ((H1_9464 < 2.0) ? 2.0 : 1.0);
for (; less(Value(f3_9500), fl_9459, 2); (f3_9500 = (f3_9500 + 1.0))) {
if (({ Value t3266 = ({ const Value t3265[] = {get(o_9451, NM(136), SITE(2120)), Value(40.0), Value(f3_9500)}; call(G.hash_259, undefined, t3265, uint32_t(3)); }); less(t3266, Value((truthy(front6_9460) ? 0.9 : 0.5)), 0); })) {
{
double b_9501 = ((H1_9464 + ((f3_9500 - 1.0) * 2.55)) - 0.08);
(void)({ const Value t3268 = ({ const Value t3267[] = {listed({Value((num(element(wood4_9462, 0.0)) * 0.8)), Value((num(element(wood4_9462, 1.0)) * 0.78)), Value((num(element(wood4_9462, 2.0)) * 0.76))})}; call(mat5_9457, undefined, t3267, uint32_t(1)); }); set(c2_9452, NM(27), t3268, SITE(2121)); t3268; });
(void)({ const Value t3269 = c2_9452; ({ const Value t3270[] = {f252(Value((-0.35)), x_9448, m3_9450), Value(f253(Value((b_9501 + 0.82)), y_9449, m3_9450)), Value((num(add(w_9458, Value(0.7))) * num(m3_9450))), Value((0.82 * num(m3_9450)))}; invoke(t3269, NM(46), SITE(2122), t3270, uint32_t(4)); }); });
if (all6_9461) {
{
(void)({ const double t3271 = 0.8; set(c2_9452, NM(182), Value(t3271), SITE(2123)); t3271; });
(void)({ const Value t3272 = c2_9452; ({ const Value t3273[] = {f252(Value((-0.35)), x_9448, m3_9450), Value(f253(Value((b_9501 + 0.82)), y_9449, m3_9450)), Value((num(add(w_9458, Value(0.7))) * num(m3_9450))), Value((0.82 * num(m3_9450)))}; invoke(t3272, NM(388), SITE(2124), t3273, uint32_t(4)); }); });
}
}
if ((less(white2_9470, Value(0.3), 0) && less(get(L3_9455, NM(292), SITE(2125)), Value(0.1), 1))) {
{
double s2_9502 = 0.34;
(void)({ const Value t3276 = ({ const Value t3274[] = {({ Value t3275 = G.FLOWER_680; element(t3275, double(i32((num(f251(7.0, o_9451)) * 3.0)) | i32(0.0))); })}; call(mat5_9457, undefined, t3274, uint32_t(1)); }); set(c2_9452, NM(27), t3276, SITE(2126)); t3276; });
(void)({ const Value t3277 = c2_9452; invoke(t3277, NM(179), SITE(2127), nullptr, uint32_t(0)); });
{ double a2_9503 = (-0.2);
for (; ({ double t3279 = a2_9503; less(Value(t3279), add(w_9458, Value(0.2)), 0); }); (void)(a2_9503 = (a2_9503 + s2_9502))) {
if (less(({ const Value t3280[] = {get(o_9451, NM(136), SITE(2128)), Value(double(i32((a2_9503 * 10.0)) | i32(0.0))), Value(f3_9500)}; call(G.hash_259, undefined, t3280, uint32_t(3)); }), Value(0.8), 0)) {
{
double R4_9504 = Jmax(0.6, (0.16 * num(m3_9450)));
(void)({ const Value t3281 = c2_9452; ({ const Value t3282[] = {add(f252(Value(a2_9503), x_9448, m3_9450), Value(R4_9504)), Value(f253(Value((b_9501 + 0.92)), y_9449, m3_9450))}; invoke(t3281, NM(186), SITE(2129), t3282, uint32_t(2)); }); });
(void)({ const Value t3283 = c2_9452; ({ const Value t3284[] = {f252(Value(a2_9503), x_9448, m3_9450), Value(f253(Value(((b_9501 + 0.92) + (0.1 * num(({ const Value t3285[] = {Value(double(i32((a2_9503 * 9.0)) | i32(0.0))), Value(3.0)}; call(G.hash_259, undefined, t3285, uint32_t(2)); }))))), y_9449, m3_9450)), Value(R4_9504), Value(0.0), Value(G.TAU11_674)}; invoke(t3283, NM(195), SITE(2130), t3284, uint32_t(5)); }); });
}
}
} }
(void)({ const Value t3286 = c2_9452; invoke(t3286, NM(181), SITE(2131), nullptr, uint32_t(0)); });
}
}
}
}
} }
}
}
(void)({ const double t3287 = (less(m3_9450, Value(3.0), 1) ? 1.0 : 0.7); set(c2_9452, NM(182), Value(t3287), SITE(2132)); t3287; });
Value roof5_9477 = ({ const Value t3289 = ({ const Value t3288 = get(mat5_9457, NM(291), SITE(2133)); truthy(t3288) ? t3288 : mat5_9457; }); ({ const Value t3290[] = {({ Value t3291 = G.ROOFS_679; element(t3291, double(i32((num(f251(8.0, o_9451)) * 4.0)) | i32(0.0))); })}; call(t3289, undefined, t3290, uint32_t(1)); }); }); double th2_9478 = 0.34; double k_9479 = (rise_9467 / (num(w_9458) / 2.0));
if (truthy(front6_9460)) {
{
(void)f254(listed({listed({Value((-ov4_9466)), Value((H6_9465 - (ov4_9466 * k_9479)))}), listed({Value((num(w_9458) / 2.0)), Value((H6_9465 + rise_9467))}), listed({add(w_9458, Value(ov4_9466)), Value((H6_9465 - (ov4_9466 * k_9479)))}), listed({add(w_9458, Value(ov4_9466)), Value(((H6_9465 - (ov4_9466 * k_9479)) + th2_9478))}), listed({Value((num(w_9458) / 2.0)), Value(((H6_9465 + rise_9467) + (th2_9478 * 1.2)))}), listed({Value((-ov4_9466)), Value(((H6_9465 - (ov4_9466 * k_9479)) + th2_9478))})}), roof5_9477, undefined, c2_9452, x_9448, m3_9450, y_9449);
if (less(white2_9470, Value(0.25), 1)) {
{
double s2_9505 = (0.62 * num(white2_9470));
(void)({ Value t3295 = listed({listed({Value(((-ov4_9466) - 0.1)), Value(((H6_9465 - (ov4_9466 * k_9479)) + th2_9478))}), listed({Value((num(w_9458) / 2.0)), Value(((H6_9465 + rise_9467) + (th2_9478 * 1.2)))}), listed({add(add(w_9458, Value(ov4_9466)), Value(0.1)), Value(((H6_9465 - (ov4_9466 * k_9479)) + th2_9478))}), listed({add(add(w_9458, Value(ov4_9466)), Value(0.05)), Value((((H6_9465 - (ov4_9466 * k_9479)) + th2_9478) + (s2_9505 * 0.8)))}), listed({Value(((num(w_9458) / 2.0) + 0.5)), Value((((H6_9465 + rise_9467) + th2_9478) + s2_9505))}), listed({Value(((num(w_9458) / 2.0) - 0.5)), Value((((H6_9465 + rise_9467) + th2_9478) + s2_9505))}), listed({Value(((-ov4_9466) - 0.05)), Value((((H6_9465 - (ov4_9466 * k_9479)) + th2_9478) + (s2_9505 * 0.8)))})}); Value t3296 = ({ const Value t3292[] = {({ const Value t3293[] = {get(L3_9455, NM(79), SITE(2134)), listed({Value(222.0), Value(229.0), Value(236.0)}), Value(({ double t3294 = (0.16 + (0.16 * num(get(L3_9455, NM(350), SITE(2135))))); (t3294 + (0.7 * num(get(L3_9455, NM(292), SITE(2136))))); }))}; call(mixc17_9454, undefined, t3293, uint32_t(3)); })}; call(css12_9453, undefined, t3292, uint32_t(1)); }); f254(t3295, t3296, Value(less(m3_9450, Value(2.0), 1)), c2_9452, x_9448, m3_9450, y_9449); });
}
}
}
} else {
{
(void)f254(listed({listed({Value((-ov4_9466)), Value((H6_9465 - 0.25))}), listed({Value(((-ov4_9466) + 0.5)), Value((H6_9465 + rise_9467))}), listed({Value((num(add(w_9458, Value(ov4_9466))) - 0.5)), Value((H6_9465 + rise_9467))}), listed({add(w_9458, Value(ov4_9466)), Value((H6_9465 - 0.25))})}), roof5_9477, undefined, c2_9452, x_9448, m3_9450, y_9449);
if ((all6_9461 && less(white2_9470, Value(0.4), 0))) {
{
(void)({ const Value t3297 = c2_9452; invoke(t3297, NM(179), SITE(2137), nullptr, uint32_t(0)); });
{ double e_9506 = 1.0;
for (; (e_9506 < 5.0); (e_9506 = (e_9506 + 1.0))) {
{
double b_9507 = ((H6_9465 - 0.25) + (((rise_9467 + 0.25) * e_9506) / 5.0));
(void)({ const Value t3299 = c2_9452; ({ const Value t3300[] = {f252(Value(((-ov4_9466) + ((0.5 * e_9506) / 5.0))), x_9448, m3_9450), Value(f253(Value(b_9507), y_9449, m3_9450))}; invoke(t3299, NM(186), SITE(2138), t3300, uint32_t(2)); }); });
(void)({ const Value t3301 = c2_9452; ({ const Value t3302[] = {f252(Value(({ Value t3303 = add(w_9458, Value(ov4_9466)); (num(t3303) - ((0.5 * e_9506) / 5.0)); })), x_9448, m3_9450), Value(f253(Value(b_9507), y_9449, m3_9450))}; invoke(t3301, NM(185), SITE(2139), t3302, uint32_t(2)); }); });
}
} }
(void)({ const Value t3304 = c2_9452; const Value t3306 = get(t3304, NM(30), SITE(2140)); const double t3307 = (num(t3306) * 0.4); set(t3304, NM(30), Value(t3307), SITE(2141)); t3307; });
(void)({ const double t3308 = 0.6; set(c2_9452, NM(182), Value(t3308), SITE(2142)); t3308; });
(void)({ const Value t3309 = c2_9452; invoke(t3309, NM(183), SITE(2143), nullptr, uint32_t(0)); });
(void)({ const Value t3310 = c2_9452; const Value t3312 = get(t3310, NM(30), SITE(2144)); const double t3313 = (num(t3312) / 0.4); set(t3310, NM(30), Value(t3313), SITE(2145)); t3313; });
(void)({ const double t3314 = 1.0; set(c2_9452, NM(182), Value(t3314), SITE(2146)); t3314; });
}
}
if (less(white2_9470, Value(0.25), 1)) {
(void)({ Value t3318 = listed({listed({Value((-ov4_9466)), Value((H6_9465 - 0.1))}), listed({Value(((-ov4_9466) + 0.45)), Value((H6_9465 + rise_9467))}), listed({Value(((-ov4_9466) + 0.8)), Value(((H6_9465 + rise_9467) + (0.5 * num(white2_9470))))}), listed({Value((num(add(w_9458, Value(ov4_9466))) - 0.8)), Value(((H6_9465 + rise_9467) + (0.5 * num(white2_9470))))}), listed({Value((num(add(w_9458, Value(ov4_9466))) - 0.45)), Value((H6_9465 + rise_9467))}), listed({add(w_9458, Value(ov4_9466)), Value((H6_9465 - 0.1))}), listed({Value((num(w_9458) * 0.72)), Value((H6_9465 + 0.25))}), listed({Value((num(w_9458) * 0.4)), Value((H6_9465 - 0.05))})}); Value t3319 = ({ const Value t3315[] = {({ const Value t3316[] = {get(L3_9455, NM(79), SITE(2147)), listed({Value(222.0), Value(229.0), Value(236.0)}), Value(({ double t3317 = (0.16 + (0.16 * num(get(L3_9455, NM(350), SITE(2148))))); (t3317 + (0.7 * num(get(L3_9455, NM(292), SITE(2149))))); }))}; call(mixc17_9454, undefined, t3316, uint32_t(3)); })}; call(css12_9453, undefined, t3315, uint32_t(1)); }); f254(t3318, t3319, Value(less(m3_9450, Value(2.0), 1)), c2_9452, x_9448, m3_9450, y_9449); });
}
}
}
double cx_9480 = (num(w_9458) * (0.62 + (0.2 * num(f251(9.0, o_9451))))); double cb_9481 = (truthy(front6_9460) ? (H6_9465 + (rise_9467 * (1.0 - ({ double t3320 = std::fabs((cx_9480 - (num(w_9458) / 2.0))); (t3320 / (num(w_9458) / 2.0)); })))) : (H6_9465 + (rise_9467 * 0.7)));
if (less(m3_9450, Value(1.2), 1)) {
{
(void)({ const Value t3322 = ({ const Value t3321[] = {listed({Value(170.0), Value(160.0), Value(146.0)})}; call(mat5_9457, undefined, t3321, uint32_t(1)); }); set(c2_9452, NM(27), t3322, SITE(2150)); t3322; });
(void)({ const Value t3323 = c2_9452; invoke(t3323, NM(179), SITE(2151), nullptr, uint32_t(0)); });
(void)({ const Value t3324 = c2_9452; ({ const Value t3325[] = {f252(Value(cx_9480), x_9448, m3_9450), Value(f253(Value((cb_9481 + 1.5)), y_9449, m3_9450)), Value((0.7 * num(m3_9450))), Value((1.6 * num(m3_9450)))}; invoke(t3324, NM(244), SITE(2152), t3325, uint32_t(4)); }); });
(void)({ const Value t3326 = c2_9452; invoke(t3326, NM(181), SITE(2153), nullptr, uint32_t(0)); });
(void)({ const Value t3327 = c2_9452; invoke(t3327, NM(183), SITE(2154), nullptr, uint32_t(0)); });
}
}
if ((less(m3_9450, Value(1.0), 1) && ({ Value t3330 = f251(10.0, o_9451); less(t3330, Value((0.6 * ({ Value t3329 = ({ const Value t3328[] = {get(get(K_9447, NM(150), SITE(2155)), NM(134), SITE(2156)), Value(14.0), Value(6.0)}; call(G.ease_258, undefined, t3328, uint32_t(3)); }); Jmax(num(t3329), num(get(L3_9455, NM(223), SITE(2157)))); }))), 0); }))) {
(void)({ const Value t3331[] = {K_9447, f252(Value((cx_9480 + 0.35)), x_9448, m3_9450), Value(f253(Value((cb_9481 + 1.6)), y_9449, m3_9450)), m3_9450, f251(11.0, o_9451)}; call(G.smoke_685, undefined, t3331, uint32_t(5)); });
}
return undefined;
}
// done2 14654
Value f260(Value f3_9534, Value c2_9513, Value wall5_9520, Value fl_9519, Value css12_9514) { 
(void)({ const Value t3465 = c2_9513; invoke(t3465, NM(184), SITE(2243), nullptr, uint32_t(0)); });
(void)({ const Value t3466 = f3_9534; set(c2_9513, NM(27), t3466, SITE(2244)); t3466; });
(void)({ const Value t3467 = c2_9513; invoke(t3467, NM(181), SITE(2245), nullptr, uint32_t(0)); });
if ((equal(f3_9534, wall5_9520) && less(fl_9519, Value(0.01), 1))) {
{
(void)({ const Value t3469 = ({ const Value t3468[] = {listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.46 * num(fl_9519)))}; call(css12_9514, undefined, t3468, uint32_t(2)); }); set(c2_9513, NM(27), t3469, SITE(2246)); t3469; });
(void)({ const Value t3470 = c2_9513; invoke(t3470, NM(181), SITE(2247), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t3471 = c2_9513; invoke(t3471, NM(183), SITE(2248), nullptr, uint32_t(0)); });
return undefined;
}
// hut2 18167
Value f289(Value K_9799, Value x_9800, Value y_9801, Value m3_9802, Value o_9803) { Globals& G = *now_; 
if (truthy(({ const Value t4035 = ({ const Value t4030 = get(({ Value t4028 = get(K_9799, NM(399), SITE(2568)); element(t4028, get(K_9799, NM(400), SITE(2569))); }), NM(401), SITE(2570)); truthy(t4030) ? t4030 : get(({ Value t4029 = get(K_9799, NM(399), SITE(2571)); element(t4029, get(K_9799, NM(402), SITE(2572))); }), NM(401), SITE(2573)); }); !truthy(t4035) ? t4035 : Value((({ Value t4034 = ({ const Value t4031[] = {get(get(K_9799, NM(149), SITE(2574)), NM(136), SITE(2575)), get(o_9803, NM(113), SITE(2576))}; call(G.pit_723, undefined, t4031, uint32_t(2)); }); (num(t4034) * num(({ const Value t4032 = get(K_9799, NM(149), SITE(2577)); ({ const Value t4033[] = {get(o_9803, NM(113), SITE(2578)), Value(function(w290, "", 1, {}, 2))}; invoke(t4032, NM(328), SITE(2579), t4033, uint32_t(2)); }); }))); }) > 0.02)); }))) {
return undefined;
}
const Value t4036 = K_9799; needObject(t4036); Value c2_9804 = get(t4036, NM(159), SITE(2580)); Value css12_9805 = get(t4036, NM(262), SITE(2581)); Value mixc17_9806 = get(t4036, NM(263), SITE(2582)); Value L3_9807 = get(t4036, NM(191), SITE(2583)); Value sd_9808 = get(get(K_9799, NM(149), SITE(2584)), NM(136), SITE(2585)); Value type_9810 = get(({ const Value t4037 = get(K_9799, NM(149), SITE(2586)); ({ const Value t4038[] = {get(o_9803, NM(113), SITE(2587)), Value(12.0)}; invoke(t4037, NM(54), SITE(2588), t4038, uint32_t(2)); }); }), NM(403), SITE(2589));
if ((equal(type_9810, TX(187)) && (less(({ const Value t4039 = get(K_9799, NM(79), SITE(2590)); ({ const Value t4040[] = {get(o_9803, NM(113), SITE(2591)), get(o_9803, NM(138), SITE(2592))}; invoke(t4039, NM(54), SITE(2593), t4040, uint32_t(2)); }); }), Value(2.5), 0) || (less(get(o_9803, NM(138), SITE(2594)), Value(150.0), 1) && less(({ const Value t4041 = get(K_9799, NM(79), SITE(2595)); ({ const Value t4042[] = {get(o_9803, NM(113), SITE(2596))}; invoke(t4041, NM(64), SITE(2597), t4042, uint32_t(1)); }); }), Value(0.2), 1))))) {
return undefined;
}
Value k_9811 = ({ const Value t4043 = element(G.FARM_741, type_9810); !t4043.none() ? t4043 : Value(0.0); });
if (less(f291(1.0, sd_9808, o_9803), Value(0.14), 0)) {
(void)(k_9811 = ({ Value t4044 = row({1.0, 0.0, 1.0, 0.0, 1.0, 5.0, 0.0, 0.0, 1.0, 0.0}); element(t4044, k_9811); }));
}
Value dim15_9812 = Value(function(w292, "dim15", 1, {css12_9805, mixc17_9806, K_9799, o_9803, L3_9807}, 2)); Value X_9814 = Value(function(w294, "X", 1, {x_9800, m3_9802}, 2)); Value Yb_9815 = Value(function(w295, "Yb", 1, {y_9801, m3_9802}, 2)); Value ink2_9816 = ({ const Value t4045[] = {({ const Value t4046[] = {get(K_9799, NM(49), SITE(2598)), get(L3_9807, NM(302), SITE(2599)), ({ const Value t4047 = K_9799; ({ const Value t4048[] = {get(o_9803, NM(138), SITE(2600))}; invoke(t4047, NM(318), SITE(2601), t4048, uint32_t(1)); }); })}; call(mixc17_9806, undefined, t4046, uint32_t(3)); }), Value((less(get(o_9803, NM(138), SITE(2602)), Value(1000.0), 1) ? 0.0 : 0.5))}; call(css12_9805, undefined, t4045, uint32_t(2)); });
(void)({ const Value t4049 = ink2_9816; set(c2_9804, NM(178), t4049, SITE(2603)); t4049; });
(void)({ const double t4050 = 0.7; set(c2_9804, NM(182), Value(t4050), SITE(2604)); t4050; });
Value walls2_9818 = Value(array()); double w_9821 = (9.0 + (5.0 * num(f291(2.0, sd_9808, o_9803)))); Value TI_9822 = ({ Value t4051 = listed({listed({Value(142.0), Value(78.0), Value(58.0)}), listed({Value(128.0), Value(72.0), Value(56.0)}), listed({Value(150.0), Value(92.0), Value(70.0)})}); element(t4051, double(i32((num(f291(3.0, sd_9808, o_9803)) * 3.0)) | i32(0.0))); });
double W9_9823 = w_9821;
if (equal(k_9811, Value(0.0))) {
{
if (less(f291(4.0, sd_9808, o_9803), Value(0.5), 0)) {
(void)({ double t4053 = (W9_9823 = (w_9821 + 4.0)); Value t4054 = ({ Value t4052 = listed({listed({Value(168.0), Value(104.0), Value(82.0)}), listed({Value(206.0), Value(198.0), Value(178.0)}), listed({Value(186.0), Value(172.0), Value(148.0)})}); element(t4052, double(i32((num(f291(5.0, sd_9808, o_9803)) * 3.0)) | i32(0.0))); }); f297(0.0, t4053, 5.0, 4.6, t4054, TI_9822, (less(f291(6.0, sd_9808, o_9803), Value(0.5), 0) ? 2.4 : 0.0), walls2_9818, dim15_9812, css12_9805, mixc17_9806, K_9799, o_9803, L3_9807, c2_9804, X_9814, Yb_9815, x_9800, m3_9802, y_9801); });
} else {
(void)f298(0.0, w_9821, 5.2, 4.2, listed({Value(206.0), Value(196.0), Value(172.0)}), TI_9822, walls2_9818, dim15_9812, css12_9805, mixc17_9806, K_9799, o_9803, L3_9807, c2_9804, X_9814, Yb_9815, x_9800, m3_9802, y_9801);
}
if (truthy(get(o_9803, NM(34), SITE(2605)))) {
(void)({ double t4055 = (W9_9823 + 3.0); f297(t4055, 16.0, 4.4, 4.4, listed({Value(146.0), Value(92.0), Value(74.0)}), TI_9822, MISSING, walls2_9818, dim15_9812, css12_9805, mixc17_9806, K_9799, o_9803, L3_9807, c2_9804, X_9814, Yb_9815, x_9800, m3_9802, y_9801); });
}
}
} else {
if (equal(k_9811, Value(1.0))) {
{
(void)f298(0.0, w_9821, 5.6, 5.0, listed({Value(216.0), Value(206.0), Value(184.0)}), TI_9822, walls2_9818, dim15_9812, css12_9805, mixc17_9806, K_9799, o_9803, L3_9807, c2_9804, X_9814, Yb_9815, x_9800, m3_9802, y_9801);
if (less(m3_9802, Value(0.9), 1)) {
{
(void)({ const Value t4056 = c2_9804; invoke(t4056, NM(179), SITE(2606), nullptr, uint32_t(0)); });
for (Walk t4057(listed({Value(2.8), Value(5.4)})); t4057.next();) { Value b_9846 = t4057.now();
{
(void)({ const Value t4058 = c2_9804; ({ const Value t4059[] = {f294(Value(0.0), x_9800, m3_9802), Value(f295(b_9846, y_9801, m3_9802))}; invoke(t4058, NM(186), SITE(2607), t4059, uint32_t(2)); }); });
(void)({ const Value t4060 = c2_9804; ({ const Value t4061[] = {f294(Value(w_9821), x_9800, m3_9802), Value(f295(b_9846, y_9801, m3_9802))}; invoke(t4060, NM(185), SITE(2608), t4061, uint32_t(2)); }); });
}
}
{ double e_9847 = 0.0;
for (; (e_9847 <= 4.0); (e_9847 = (e_9847 + 1.0))) {
{
(void)({ const Value t4063 = c2_9804; ({ const Value t4064[] = {f294(Value(((w_9821 * e_9847) / 4.0)), x_9800, m3_9802), Value(f295(Value(2.8), y_9801, m3_9802))}; invoke(t4063, NM(186), SITE(2609), t4064, uint32_t(2)); }); });
(void)({ const Value t4065 = c2_9804; ({ const Value t4066[] = {f294(Value(((w_9821 * e_9847) / 4.0)), x_9800, m3_9802), Value(f295(Value(5.4), y_9801, m3_9802))}; invoke(t4065, NM(185), SITE(2610), t4066, uint32_t(2)); }); });
}
} }
(void)({ const Value t4067 = f292(listed({Value(92.0), Value(62.0), Value(48.0)}), css12_9805, mixc17_9806, K_9799, o_9803, L3_9807); set(c2_9804, NM(178), t4067, SITE(2611)); t4067; });
(void)({ const double t4068 = 0.8; set(c2_9804, NM(182), Value(t4068), SITE(2612)); t4068; });
(void)({ const Value t4069 = c2_9804; invoke(t4069, NM(183), SITE(2613), nullptr, uint32_t(0)); });
(void)({ const Value t4070 = ink2_9816; set(c2_9804, NM(178), t4070, SITE(2614)); t4070; });
}
}
if (truthy(get(o_9803, NM(34), SITE(2615)))) {
(void)f297((w_9821 + 2.0), 14.0, 4.6, 4.8, listed({Value(120.0), Value(86.0), Value(66.0)}), TI_9822, 1.0, walls2_9818, dim15_9812, css12_9805, mixc17_9806, K_9799, o_9803, L3_9807, c2_9804, X_9814, Yb_9815, x_9800, m3_9802, y_9801);
}
}
} else {
if (equal(k_9811, Value(2.0))) {
{
(void)({ Value t4071 = listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(5.4)}), listed({Value((W9_9823 = 20.0)), Value(5.4)}), listed({Value(20.0), Value(0.0)})}); f296(t4071, f292(listed({Value(92.0), Value(68.0), Value(52.0)}), css12_9805, mixc17_9806, K_9799, o_9803, L3_9807), c2_9804, X_9814, Yb_9815, x_9800, m3_9802, y_9801); });
(void)({ Value t4072 = listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.0)}), listed({Value(20.0), Value(2.0)}), listed({Value(20.0), Value(0.0)})}); f296(t4072, f292(listed({Value(206.0), Value(200.0), Value(186.0)}), css12_9805, mixc17_9806, K_9799, o_9803, L3_9807), c2_9804, X_9814, Yb_9815, x_9800, m3_9802, y_9801); });
(void)({ Value t4073 = listed({listed({Value((-2.4)), Value(4.8)}), listed({Value(3.4), Value(11.4)}), listed({Value(16.6), Value(11.4)}), listed({Value(22.4), Value(4.8)})}); f296(t4073, f293(listed({Value(104.0), Value(86.0), Value(76.0)}), K_9799, dim15_9812, css12_9805, mixc17_9806, o_9803, L3_9807), c2_9804, X_9814, Yb_9815, x_9800, m3_9802, y_9801); });
}
} else {
if (equal(k_9811, Value(3.0))) {
{
(void)({ double t4074 = (W9_9823 = (w_9821 + 7.0)); Value t4075 = listed({Value(152.0), Value(88.0), Value(70.0)}); Value t4076 = (less(f291(4.0, sd_9808, o_9803), Value(0.4), 0) ? listed({Value(122.0), Value(110.0), Value(90.0)}) : TI_9822); f297(0.0, t4074, 2.9, 6.2, t4075, t4076, (less(f291(5.0, sd_9808, o_9803), Value(0.6), 0) ? 3.0 : 0.0), walls2_9818, dim15_9812, css12_9805, mixc17_9806, K_9799, o_9803, L3_9807, c2_9804, X_9814, Yb_9815, x_9800, m3_9802, y_9801); });
if (truthy(get(o_9803, NM(34), SITE(2616)))) {
(void)({ double t4077 = (W9_9823 + 4.0); Value t4078 = listed({Value(140.0), Value(80.0), Value(64.0)}); f297(t4077, 17.0, 3.4, 6.6, t4078, listed({Value(122.0), Value(110.0), Value(90.0)}), 3.0, walls2_9818, dim15_9812, css12_9805, mixc17_9806, K_9799, o_9803, L3_9807, c2_9804, X_9814, Yb_9815, x_9800, m3_9802, y_9801); });
}
}
} else {
if (equal(k_9811, Value(4.0))) {
{
(void)({ Value t4079 = listed({Value(218.0), Value(210.0), Value(192.0)}); f298(0.0, (w_9821 * 0.9), 6.4, 5.0, t4079, G.SLATE_462, walls2_9818, dim15_9812, css12_9805, mixc17_9806, K_9799, o_9803, L3_9807, c2_9804, X_9814, Yb_9815, x_9800, m3_9802, y_9801); });
if (truthy(get(o_9803, NM(34), SITE(2617)))) {
(void)({ Value t4080 = listed({Value(200.0), Value(188.0), Value(166.0)}); f297(w_9821, 10.0, 5.0, 4.0, t4080, G.SLATE_462, 1.0, walls2_9818, dim15_9812, css12_9805, mixc17_9806, K_9799, o_9803, L3_9807, c2_9804, X_9814, Yb_9815, x_9800, m3_9802, y_9801); });
}
}
} else {
if (equal(k_9811, Value(5.0))) {
{
(void)({ double t4081 = (W9_9823 = (w_9821 + 3.0)); Value t4082 = listed({Value(226.0), Value(220.0), Value(204.0)}); f298(0.0, t4081, 5.8, 3.0, t4082, listed({Value(126.0), Value(86.0), Value(68.0)}), walls2_9818, dim15_9812, css12_9805, mixc17_9806, K_9799, o_9803, L3_9807, c2_9804, X_9814, Yb_9815, x_9800, m3_9802, y_9801); });
(void)({ Value t4083 = listed({listed({Value(0.0), Value(3.2)}), listed({Value(0.0), Value(5.8)}), listed({Value((W9_9823 / 2.0)), Value(8.4)}), listed({Value(W9_9823), Value(5.8)}), listed({Value(W9_9823), Value(3.2)})}); f296(t4083, f292(listed({Value(106.0), Value(78.0), Value(56.0)}), css12_9805, mixc17_9806, K_9799, o_9803, L3_9807), c2_9804, X_9814, Yb_9815, x_9800, m3_9802, y_9801); });
if (truthy(get(o_9803, NM(34), SITE(2618)))) {
{
(void)({ double t4084 = W9_9823; Value t4085 = listed({Value(112.0), Value(82.0), Value(60.0)}); f297(t4084, 15.0, 5.0, 3.4, t4085, listed({Value(126.0), Value(86.0), Value(68.0)}), MISSING, walls2_9818, dim15_9812, css12_9805, mixc17_9806, K_9799, o_9803, L3_9807, c2_9804, X_9814, Yb_9815, x_9800, m3_9802, y_9801); });
}
}
}
} else {
if (equal(k_9811, Value(6.0))) {
{
double n3_9848 = (truthy(get(o_9803, NM(34), SITE(2619))) ? 4.0 : 2.0);
{ double e_9849 = 0.0;
for (; (e_9849 < n3_9848); (e_9849 = (e_9849 + 1.0))) {
(void)({ double t4089 = (e_9849 * 9.4); f297(t4089, 8.6, 5.4, 3.6, ({ Value t4088 = listed({listed({Value(160.0), Value(90.0), Value(70.0)}), listed({Value(204.0), Value(194.0), Value(174.0)}), listed({Value(150.0), Value(96.0), Value(78.0)})}); element(t4088, Jmod(double(i32(({ double t4087 = (num(f291(4.0, sd_9808, o_9803)) * 3.0); (t4087 + e_9849); })) | i32(0.0)), 3.0)); }), TI_9822, 0.6, walls2_9818, dim15_9812, css12_9805, mixc17_9806, K_9799, o_9803, L3_9807, c2_9804, X_9814, Yb_9815, x_9800, m3_9802, y_9801); });
} }
(void)(W9_9823 = (n3_9848 * 9.4));
}
} else {
if (equal(k_9811, Value(7.0))) {
{
(void)f298(0.0, w_9821, 5.4, 5.4, ({ Value t4090 = listed({listed({Value(196.0), Value(188.0), Value(168.0)}), listed({Value(214.0), Value(202.0), Value(164.0)}), listed({Value(184.0), Value(176.0), Value(164.0)})}); element(t4090, double(i32((num(f291(5.0, sd_9808, o_9803)) * 3.0)) | i32(0.0))); }), TI_9822, walls2_9818, dim15_9812, css12_9805, mixc17_9806, K_9799, o_9803, L3_9807, c2_9804, X_9814, Yb_9815, x_9800, m3_9802, y_9801);
if (truthy(get(o_9803, NM(34), SITE(2620)))) {
(void)f297((w_9821 + 2.4), 18.0, 4.6, 5.0, listed({Value(154.0), Value(92.0), Value(74.0)}), TI_9822, MISSING, walls2_9818, dim15_9812, css12_9805, mixc17_9806, K_9799, o_9803, L3_9807, c2_9804, X_9814, Yb_9815, x_9800, m3_9802, y_9801);
}
}
} else {
if (equal(k_9811, Value(8.0))) {
{
(void)({ double t4091 = (W9_9823 = (w_9821 + 3.0)); Value t4092 = listed({Value(150.0), Value(132.0), Value(112.0)}); f297(0.0, t4091, 5.4, 5.0, t4092, listed({Value(88.0), Value(88.0), Value(94.0)}), 1.4, walls2_9818, dim15_9812, css12_9805, mixc17_9806, K_9799, o_9803, L3_9807, c2_9804, X_9814, Yb_9815, x_9800, m3_9802, y_9801); });
(void)({ Value t4093 = listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.6)}), listed({Value(W9_9823), Value(2.6)}), listed({Value(W9_9823), Value(0.0)})}); f296(t4093, f292(listed({Value(214.0), Value(206.0), Value(188.0)}), css12_9805, mixc17_9806, K_9799, o_9803, L3_9807), c2_9804, X_9814, Yb_9815, x_9800, m3_9802, y_9801); });
}
} else {
{
(void)({ double t4094 = (W9_9823 = (w_9821 + 3.0)); Value t4095 = listed({Value(228.0), Value(226.0), Value(218.0)}); f297(0.0, t4094, 6.4, 3.6, t4095, (less(f291(4.0, sd_9808, o_9803), Value(0.5), 0) ? TI_9822 : listed({Value(104.0), Value(108.0), Value(112.0)})), 2.0, walls2_9818, dim15_9812, css12_9805, mixc17_9806, K_9799, o_9803, L3_9807, c2_9804, X_9814, Yb_9815, x_9800, m3_9802, y_9801); });
(void)({ Value t4096 = listed({listed({Value((W9_9823 * 0.34)), Value(0.0)}), listed({Value((W9_9823 * 0.34)), Value(7.4)}), listed({Value((W9_9823 * 0.5)), Value(9.6)}), listed({Value((W9_9823 * 0.66)), Value(7.4)}), listed({Value((W9_9823 * 0.66)), Value(0.0)})}); f296(t4096, f292(listed({Value(234.0), Value(233.0), Value(228.0)}), css12_9805, mixc17_9806, K_9799, o_9803, L3_9807), c2_9804, X_9814, Yb_9815, x_9800, m3_9802, y_9801); });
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
if (equal(k_9811, Value(2.0))) {
(void)({ const Value t4097 = walls2_9818; ({ const Value t4098[] = {listed({Value(2.0), Value(16.0), Value(4.6), Value(0.0)})}; invoke(t4097, NM(2), SITE(2621), t4098, uint32_t(1)); }); });
}
if (less(m3_9802, Value(0.6), 1)) {
(void)({ const Value t4099[] = {c2_9804, walls2_9818, X_9814, Yb_9815, m3_9802, dim15_9812, Value(!equal(k_9811, Value(6.0)))}; call(G.panes_742, undefined, t4099, uint32_t(7)); });
}
if (less(get(o_9803, NM(224), SITE(2622)), Value(0.01), 1)) {
{
Value s2_9850 = ({ const Value t4100[] = {Value((1.5 * num(m3_9802))), Value(1.0), Value(2.2)}; call(G.clamp4_255, undefined, t4100, uint32_t(3)); });
(void)({ const Value t4102 = ({ const Value t4101[] = {G.WARM4_459, get(o_9803, NM(224), SITE(2623))}; call(css12_9805, undefined, t4101, uint32_t(2)); }); set(c2_9804, NM(27), t4102, SITE(2624)); t4102; });
(void)({ const Value t4103 = c2_9804; ({ const Value t4104[] = {f294(Value((W9_9823 * 0.2)), x_9800, m3_9802), Value(f295(Value(2.6), y_9801, m3_9802)), s2_9850, Value((num(s2_9850) * 1.1))}; invoke(t4103, NM(46), SITE(2625), t4104, uint32_t(4)); }); });
if (less(f291(8.0, sd_9808, o_9803), Value(0.6), 0)) {
(void)({ const Value t4105 = c2_9804; ({ const Value t4106[] = {f294(Value((W9_9823 * 0.62)), x_9800, m3_9802), Value(f295(Value(2.6), y_9801, m3_9802)), s2_9850, Value((num(s2_9850) * 1.1))}; invoke(t4105, NM(46), SITE(2626), t4106, uint32_t(4)); }); });
}
if (less(f291(9.0, sd_9808, o_9803), Value(0.3), 0)) {
(void)({ const Value t4107 = c2_9804; ({ const Value t4108[] = {f294(Value((W9_9823 * 0.4)), x_9800, m3_9802), Value(f295(Value(5.0), y_9801, m3_9802)), s2_9850, s2_9850}; invoke(t4107, NM(46), SITE(2627), t4108, uint32_t(4)); }); });
}
}
}
return undefined;
}
Value w289(const Call& c) { (void)c;  return Value(f289(c[0], c[1], c[2], c[3], c[4])); }
// area5 18173
Value f296(Value l_9830, Value q2_9831, Value c2_9804, Value X_9814, Value Yb_9815, Value x_9800, Value m3_9802, Value y_9801) { 
(void)({ const Value t4122 = c2_9804; invoke(t4122, NM(179), SITE(2642), nullptr, uint32_t(0)); });
{ double i_9832 = 0.0;
for (; ({ double t4124 = i_9832; less(Value(t4124), lengthOf(l_9830, SITE(2643)), 0); }); (i_9832 = (i_9832 + 1.0))) {
(void)({ const Value t4125 = c2_9804; const Value t4126 = element(t4125, (truthy(i_9832) ? TX(116) : TX(117))); ({ const Value t4127[] = {f294(element(element(l_9830, i_9832), 0.0), x_9800, m3_9802), Value(f295(element(element(l_9830, i_9832), 1.0), y_9801, m3_9802))}; call(t4126, t4125, t4127, uint32_t(2)); }); });
} }
(void)({ const Value t4128 = c2_9804; invoke(t4128, NM(184), SITE(2644), nullptr, uint32_t(0)); });
(void)({ const Value t4129 = q2_9831; set(c2_9804, NM(27), t4129, SITE(2645)); t4129; });
(void)({ const Value t4130 = c2_9804; invoke(t4130, NM(181), SITE(2646), nullptr, uint32_t(0)); });
(void)({ const Value t4131 = c2_9804; invoke(t4131, NM(183), SITE(2647), nullptr, uint32_t(0)); });
return undefined;
}
// safe 20305
double f318(Value w_10019, Value s2_10020) { Globals& G = *now_; 
Value f3_10021 = ({ const Value t4528 = ({ const Value t4526 = ({ const Value t4524 = w_10019; ({ const Value t4525[] = {Value((num(s2_10020) - (60.0 * G.KM_798))), add(s2_10020, Value((60.0 * G.KM_798))), TX(41)}; invoke(t4524, NM(75), SITE(2884), t4525, uint32_t(3)); }); }); ({ const Value t4527[] = {Value(function(w319, "", 1, {}, 2))}; invoke(t4526, NM(53), SITE(2885), t4527, uint32_t(1)); }); }); ({ const Value t4529[] = {Value(function(w320, "", 2, {s2_10020}, 2))}; invoke(t4528, NM(68), SITE(2886), t4529, uint32_t(1)); }); });
for (Walk t4530(f3_10021); t4530.next();) { Value i_10025 = t4530.now();
{ double p_10026 = (num(get(i_10025, NM(78), SITE(2887))) - 1500.0);
for (; ({ double t4532 = p_10026; (t4532 > (num(get(i_10025, NM(78), SITE(2888))) - 3500.0)); }); (void)(p_10026 = (p_10026 - 100.0))) {
if (((std::fabs(num(get(({ const Value t4533 = w_10019; ({ const Value t4534[] = {Value(p_10026), Value(12.0)}; invoke(t4533, NM(54), SITE(2889), t4534, uint32_t(2)); }); }), NM(417), SITE(2890)))) < 0.035) && !truthy(({ const Value t4537 = ({ const Value t4535 = w_10019; ({ const Value t4536[] = {Value((p_10026 - 200.0)), Value((p_10026 + 300.0))}; invoke(t4535, NM(75), SITE(2891), t4536, uint32_t(2)); }); }); ({ const Value t4538[] = {Value(function(w321, "", 1, {}, 2))}; invoke(t4537, NM(56), SITE(2892), t4538, uint32_t(1)); }); })))) {
return p_10026;
}
} }
}
return 1200.0;
}
// function 20582
Value w351(const Call& c) { (void)c;   Box* a2_10298 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value t_10301 = c[0]; 
return Value((({ Value t5181 = add(a2_10298->v, Value(900.0)); less(t5181, element(t_10301, 0.0), 1); }) && ({ double t5182 = (num(a2_10298->v) - 900.0); less(Value(t5182), element(t_10301, 1.0), 0); })));
}
// function 20633
Value w363(const Call& c) { (void)c;   const Value seen2_10149 = c.fn->held_()[0]; Box* x2_10332 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value put__10152 = c.fn->held_()[2];  Value q2_10341 = c[0]; 
return Value((!truthy(({ const Value t5206 = seen2_10149; ({ const Value t5207[] = {element(q2_10341, 0.0)}; invoke(t5206, NM(58), SITE(3296), t5207, uint32_t(1)); }); })) && !truthy(({ Value t5208 = element(q2_10341, 0.0); f360(t5208, x2_10332->v, put__10152); }))));
}
// arm3 21862
Value f525(double dx_11145, Value R4_11119, Value jac_11124, Value sk_11123, Value T5_11115, Value c2_11113, bool big3_11127, Value ink2_11116, double w_11117) { Globals& G = *now_; 
const Value t6458 = listOf(({ const Value t6457[] = {listed({add(element(get(R4_11119, NM(590), SITE(4184)), 0.0), Value(dx_11145)), Value((num(element(get(R4_11119, NM(590), SITE(4185)), 1.0)) - 0.05))}), get(R4_11119, NM(593), SITE(4186)), Value(0.3), Value(0.29), Value((-1.0))}; call(G.limb_897, undefined, t6457, uint32_t(5)); })); Value a2_11146 = element(t6458, 0.0); Value e_11147 = element(t6458, 1.0); Value h4_11148 = element(t6458, 2.0);
(void)f522(listed({a2_11146, e_11147}), 0.09, jac_11124, c2_11113, big3_11127, ink2_11116, w_11117);
(void)({ Value t6459 = listed({e_11147, h4_11148}); f522(t6459, 0.075, (truthy(get(R4_11119, NM(304), SITE(4187))) ? sk_11123 : jac_11124), c2_11113, big3_11127, ink2_11116, w_11117); });
(void)({ const Value t6461 = (truthy(get(R4_11119, NM(304), SITE(4188))) ? sk_11123 : ({ const Value t6460[] = {TX(325)}; call(T5_11115, undefined, t6460, uint32_t(1)); })); set(c2_11113, NM(27), t6461, SITE(4189)); t6461; });
(void)({ const Value t6462 = c2_11113; invoke(t6462, NM(179), SITE(4190), nullptr, uint32_t(0)); });
(void)({ const Value t6463 = c2_11113; ({ const Value t6464[] = {element(h4_11148, 0.0), element(h4_11148, 1.0), Value(0.042), Value(0.0), Value(G.TAU12_874)}; invoke(t6463, NM(195), SITE(4191), t6464, uint32_t(5)); }); });
(void)({ const Value t6465 = c2_11113; invoke(t6465, NM(181), SITE(4192), nullptr, uint32_t(0)); });
return undefined;
}
// stick 27856
Value w663(const Call& c) { (void)c;   const Value x_11923 = c.fn->held_()[0]; const Value y_11924 = c.fn->held_()[1]; const Value tint4_11915 = c.fn->held_()[2]; const Value line8_11916 = c.fn->held_()[3]; const Value c2_11912 = c.fn->held_()[4]; const Value w_11913 = c.fn->held_()[5];   
return ({ Value t8678 = listed({listed({Value((num(x_11923) - 0.02)), add(y_11924, Value(0.06))}), listed({add(x_11923, Value(0.1)), Value(0.02)})}); f619(t8678, 0.028, ({ const Value t8677[] = {TX(57)}; call(tint4_11915, undefined, t8677, uint32_t(1)); }), line8_11916, c2_11912, w_11913); });
}
// necks 28820
Value f743(Box* c2_12004, Value nc_12093, Value N8_12071, Value W9_12065, Value C6_12066, Value q2_12010, bool young2_12015, Value eat_12043, Value R4_12059, Value crest2_12073) { 
(void)({ const Value t9868 = c2_12004->v; invoke(t9868, NM(179), SITE(6440), nullptr, uint32_t(0)); });
(void)f720(N8_12071, W9_12065, C6_12066, q2_12010, young2_12015, eat_12043, R4_12059, crest2_12073, c2_12004);
(void)({ const Value t9869 = nc_12093; set(c2_12004->v, NM(27), t9869, SITE(6441)); t9869; });
(void)({ const Value t9870 = c2_12004->v; invoke(t9870, NM(181), SITE(6442), nullptr, uint32_t(0)); });
return undefined;
}
// function 29685
Value w766(const Call& c) { (void)c;   const Value q2_12370 = c.fn->held_()[0];   
return get(q2_12370, NM(145), SITE(7287));
}
// part2 30451
Value f789(Value key7_12724, Value box10_12725, Value f3_12726, Box* c2_12677, Value base10_12685, Value fine_12687, Value near13_12686, Value close3_12688, Value al_12689, Box* A3_12701, Value K_12682) { Globals& G = *now_; 
return ({ const Value t11895[] = {c2_12677->v, add(add(add(add(add(key7_12724, TX(694)), base10_12685), fine_12687), near13_12686), close3_12688), box10_12725, Value(function(w790, "", 1, {Value(reinterpret_cast<uint64_t>(c2_12677), 0), al_12689, Value(reinterpret_cast<uint64_t>(A3_12701), 0), K_12682, f3_12726}, 2))}; call(G.still4_1107, undefined, t11895, uint32_t(4)); });
}
// H6 32811
Value f890(Value X_13470, Value level2_13459, Value world_13461) { 
return ({ const Value t13753 = level2_13459; !t13753.none() ? t13753 : ({ const Value t13751 = world_13461; ({ const Value t13752[] = {X_13470}; invoke(t13751, NM(42), SITE(8879), t13752, uint32_t(1)); }); }); });
}
// table2 33809
Value f969(Value B13_13854, Value look7_13855, Value P15_13856, Value x_13857, Value r_13858) { 
Value w_13859 = ({ const Value t14623[] = {get(look7_13855, NM(665), SITE(9471))}; call(P15_13856, undefined, t14623, uint32_t(1)); }); Value leg3_13860 = ({ const Value t14624[] = {({ const Value t14625 = get(look7_13855, NM(665), SITE(9472)); ({ const Value t14626[] = {Value(function(w970, "", 1, {}, 2))}; invoke(t14625, NM(16), SITE(9473), t14626, uint32_t(1)); }); })}; call(P15_13856, undefined, t14624, uint32_t(1)); });
for (Walk t14627(listed({Value((-1.0)), Value(1.0)})); t14627.next();) { Value q2_13862 = t14627.now();
{
(void)({ const Value t14628 = B13_13854; ({ const Value t14629[] = {Value((num(add(x_13857, Value((num(q2_13862) * 1.05)))) - 0.42)), Value(0.41), Value(0.84), Value(0.07), w_13859}; invoke(t14628, NM(244), SITE(9474), t14629, uint32_t(5)); }); });
(void)({ const Value t14630 = B13_13854; ({ const Value t14631[] = {Value((num(add(x_13857, Value((num(q2_13862) * 1.05)))) - 0.28)), Value(0.0), Value(0.09), Value(0.41), leg3_13860, Value(false)}; invoke(t14630, NM(244), SITE(9475), t14631, uint32_t(6)); }); });
(void)({ const Value t14632 = B13_13854; ({ const Value t14633[] = {add(add(x_13857, Value((num(q2_13862) * 1.05))), Value(0.19)), Value(0.0), Value(0.09), Value(0.41), leg3_13860, Value(false)}; invoke(t14632, NM(244), SITE(9476), t14633, uint32_t(6)); }); });
}
}
(void)({ const Value t14634 = B13_13854; ({ const Value t14635[] = {Value((num(x_13857) - 0.56)), Value(0.7), Value(1.12), Value(0.07), w_13859}; invoke(t14634, NM(244), SITE(9477), t14635, uint32_t(5)); }); });
(void)({ const Value t14636 = B13_13854; ({ const Value t14637[] = {Value((num(x_13857) - 0.36)), Value(0.0), Value(0.1), Value(0.7), leg3_13860, Value(false)}; invoke(t14636, NM(244), SITE(9478), t14637, uint32_t(6)); }); });
(void)({ const Value t14638 = B13_13854; ({ const Value t14639[] = {add(x_13857, Value(0.26)), Value(0.0), Value(0.1), Value(0.7), leg3_13860, Value(false)}; invoke(t14638, NM(244), SITE(9479), t14639, uint32_t(6)); }); });
(void)({ r_13858; undefined; });
return undefined;
}
// function 34262
Value w1002(const Call& c) { (void)c;     Value a2_13972 = c[0]; 
return ({ const Value t15311 = a2_13972; ({ const Value t15312[] = {Value(1.0)}; invoke(t15311, NM(964), SITE(9797), t15312, uint32_t(1)); }); });
}
// function 35044
static Sleeper g1147(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value a2_14261 = c.fn->held_()[0]; const Value v_14258 = c.fn->held_()[1]; Box* i_14260 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value S37_14257 = c.fn->held_()[3];  
(void)(co_await Each{({ const Value t17007 = a2_14261; ({ const Value t17008[] = {Value(({ double t17009 = (num(get(v_14258, NM(7), SITE(10978))) - 2.6); (t17009 + (num(i_14260->v) * 1.05)); })), Value((num(get(v_14258, NM(114), SITE(10979))) - 0.1))}; invoke(t17007, NM(958), SITE(10980), t17008, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17010 = a2_14261; ({ const Value t17011[] = {({ const Value t17012 = S37_14257; ({ const Value t17013[] = {TX(825), TX(1157), TX(68), TX(67)}; invoke(t17012, NM(959), SITE(10981), t17013, uint32_t(4)); }); }), ({ const Value t17014 = S37_14257; ({ const Value t17015[] = {Value(6.0), Value(10.0)}; invoke(t17014, NM(145), SITE(10982), t17015, uint32_t(2)); }); }), made(SHAPE(119), {({ 0.0; undefined; })})}; invoke(t17010, NM(962), SITE(10983), t17011, uint32_t(3)); }); })});
if ((Jmod(num(i_14260->v), 3.0) == 1.0)) {
(void)(co_await Each{({ const Value t17016 = a2_14261; ({ const Value t17017[] = {({ const Value t17018 = S37_14257; ({ const Value t17019[] = {Value(6.0), Value(10.0)}; invoke(t17018, NM(145), SITE(10984), t17019, uint32_t(2)); }); })}; invoke(t17016, NM(387), SITE(10985), t17017, uint32_t(1)); }); })});
}
(void)(co_await Each{({ const Value t17020[] = {S37_14257, a2_14261, ({ const Value t17021 = S37_14257; ({ const Value t17022[] = {Value(4.0), Value(9.0)}; invoke(t17021, NM(145), SITE(10986), t17022, uint32_t(2)); }); })}; call(G.idle_6536, undefined, t17020, uint32_t(3)); })});
co_return undefined;
}
Value w1147(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1147(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 35146
Value w1161(const Call& c) { (void)c;   const Value S37_14288 = c.fn->held_()[0];  Value a2_14297 = c[0]; 
return ({ const Value t17244 = a2_14297; ({ const Value t17245[] = {({ const Value t17246 = S37_14288; ({ const Value t17247[] = {Value((-1.0)), Value(1.0)}; invoke(t17246, NM(959), SITE(11127), t17247, uint32_t(2)); }); })}; invoke(t17244, NM(964), SITE(11128), t17245, uint32_t(1)); }); });
}
// function 35726
Value w1241(const Call& c) { (void)c;   const Value S37_14467 = c.fn->held_()[0]; const Value D10_14469 = c.fn->held_()[1];  Value a2_14485 = c[0]; Value i_14486 = c[1]; 
return ({ const Value t18686 = Value(function(w1242, "", 0, {S37_14467, i_14486, a2_14485, D10_14469}, 0)); call(t18686, undefined, nullptr, uint32_t(0)); });
}
// function 36703
static Sleeper g1340(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_14714 = c[0]; 
Value a2_14715 = ({ const Value t20435 = S37_14714; ({ const Value t20436[] = {({ const Value t20437 = S37_14714; ({ const Value t20438[] = {TX(782), TX(766), TX(991)}; invoke(t20437, NM(959), SITE(13266), t20438, uint32_t(3)); }); }), ({ const Value t20439 = S37_14714; ({ const Value t20440[] = {TX(13), TX(9)}; invoke(t20439, NM(959), SITE(13267), t20440, uint32_t(2)); }); })}; invoke(t20435, NM(960), SITE(13268), t20436, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t20441 = a2_14715; ({ const Value t20442[] = {add(get(G.WC_1321, NM(126), SITE(13269)), Value(0.85)), get(G.Z_1366, NM(366), SITE(13270))}; invoke(t20441, NM(958), SITE(13271), t20442, uint32_t(2)); }); })});
(void)({ const double t20443 = (-1.0); set(a2_14715, NM(144), Value(t20443), SITE(13272)); t20443; });
(void)(co_await Each{({ const Value t20444 = a2_14715; ({ const Value t20445[] = {TX(212), Value(2.0)}; invoke(t20444, NM(962), SITE(13273), t20445, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20446 = a2_14715; ({ const Value t20447[] = {TX(769), ({ const Value t20448 = S37_14714; ({ const Value t20449[] = {Value(7.0), Value(12.0)}; invoke(t20448, NM(145), SITE(13274), t20449, uint32_t(2)); }); }), made(SHAPE(119), {TX(858)})}; invoke(t20446, NM(962), SITE(13275), t20447, uint32_t(3)); }); })});
(void)({ const Value t20450 = S37_14714; ({ const Value t20451[] = {TX(1087), Value((-26.0)), a2_14715}; invoke(t20450, NM(943), SITE(13276), t20451, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t20452 = a2_14715; ({ const Value t20453[] = {TX(882), Value(1.8)}; invoke(t20452, NM(962), SITE(13277), t20453, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20454 = a2_14715; ({ const Value t20455[] = {TX(785), Value(1.6), made(SHAPE(119), {TX(875)})}; invoke(t20454, NM(962), SITE(13278), t20455, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t20456 = a2_14715; invoke(t20456, NM(964), SITE(13279), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w1340(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1340(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36824
Value w1360(const Call& c) { (void)c;   const Value S37_14756 = c.fn->held_()[0];  Value a2_14761 = c[0]; 
return ({ const Value t20744 = a2_14761; ({ const Value t20745[] = {get(a2_14761, NM(533), SITE(13455)), get(S37_14756, NM(138), SITE(13456))}; invoke(t20744, NM(958), SITE(13457), t20745, uint32_t(2)); }); });
}
// function 36827
Value w1362(const Call& c) { (void)c;     Value a2_14765 = c[0]; 
return ({ const Value t20748 = a2_14765; ({ const Value t20749[] = {TX(826), Value(2.0)}; invoke(t20748, NM(962), SITE(13459), t20749, uint32_t(2)); }); });
}
// function 39172
Value w1498(const Call& c) { (void)c;     Value a2_15220 = c[0]; 
return ({ const Value t23550 = a2_15220; ({ const Value t23551[] = {TX(69), Value(5.0)}; invoke(t23550, NM(962), SITE(15276), t23551, uint32_t(2)); }); });
}
// function 47668
Value w1731(const Call& c) { (void)c;     Value h4_16802 = c[0]; 
return ({ const Value t27368[] = {h4_16802, Value(16.0)}; call(global(NM(1145), SITE(18102)), undefined, t27368, uint32_t(2)); });
}
// mass 49737
Value f1796(Value l_17295, Value r_17296, Value x_17297, Value foot8_17298, Value tall2_17299, double wa_17300, Value full_17301, Value lean5_17302, Value z_17303) { if (missing(full_17301)) full_17301 = Value(1.4); if (missing(lean5_17302)) lean5_17302 = Value(0.0); if (missing(z_17303)) z_17303 = Value(0.0); 
double y_17304 = 0.0;
{ double g_17305 = 0.0;
for (; (g_17305 < 30.0); (g_17305 = (g_17305 + 1.0))) {
{
double u_17306 = (y_17304 / num(tall2_17299)); double hw_17307 = ((wa_17300 * Jpow(Jmax(0.0, (1.0 - Jpow(u_17306, num(full_17301)))), 0.62)) * num(({ const Value t28904[] = {Value(0.86), Value(1.12)}; call(r_17296, undefined, t28904, uint32_t(2)); })));
if (((u_17306 > 0.93) || (hw_17307 < 0.012))) {
break;
}
double R02_17308 = ({ double t28907 = (num(tall2_17299) * 0.36); Jmin(Jmin((hw_17307 * 0.72), t28907), ({ double t28906 = (num(tall2_17299) * 0.1); Jmax(t28906, (hw_17307 * num(({ const Value t28905[] = {Value(0.36), Value(0.52)}; call(r_17296, undefined, t28905, uint32_t(2)); })))); })); }); double n3_17309 = Jmax(1.0, Jround((((hw_17307 - (R02_17308 * 0.6)) * 2.0) / (R02_17308 * 1.15))));
(void)({ const Value t28908 = l_17295; ({ const Value t28909[] = {listed({add(x_17297, Value((num(lean5_17302) * y_17304))), add(add(foot8_17298, Value(y_17304)), Value((R02_17308 * 0.3))), Value((num(z_17303) - (hw_17307 * 0.5))), Value(Jmin((hw_17307 * 0.86), ((num(tall2_17299) - y_17304) * 0.62)))})}; invoke(t28908, NM(2), SITE(19129), t28909, uint32_t(1)); }); });
{ double k_17310 = 0.0;
for (; (k_17310 < n3_17309); (k_17310 = (k_17310 + 1.0))) {
{
Value q2_17311 = ((n3_17309 > 1.0) ? Value((((num(({ double t28912 = k_17310; add(Value(t28912), ({ const Value t28911[] = {Value((-0.3)), Value(0.3)}; call(r_17296, undefined, t28911, uint32_t(2)); })); })) / (n3_17309 - 1.0)) * 2.0) - 1.0)) : ({ const Value t28913[] = {Value((-0.15)), Value(0.15)}; call(r_17296, undefined, t28913, uint32_t(2)); })); double R4_17312 = (R02_17308 * num(({ const Value t28914[] = {Value(0.72), Value(1.25)}; call(r_17296, undefined, t28914, uint32_t(2)); })));
(void)({ const Value t28915 = l_17295; ({ const Value t28916[] = {listed({({ Value t28917 = add(x_17297, Value((num(lean5_17302) * y_17304))); add(t28917, Value((num(q2_17311) * (hw_17307 - (R4_17312 * 0.7))))); }), ({ Value t28919 = add(foot8_17298, Value(y_17304)); add(t28919, Value((R4_17312 * num(({ const Value t28918[] = {Value(0.1), Value(0.55)}; call(r_17296, undefined, t28918, uint32_t(2)); }))))); }), Value((num(add(z_17303, Value(((0.5 * hw_17307) * std::sqrt(Jmax(0.0, (1.0 - (num(q2_17311) * num(q2_17311))))))))) - (R4_17312 * 0.4))), Value(R4_17312)})}; invoke(t28915, NM(2), SITE(19130), t28916, uint32_t(1)); }); });
}
} }
(void)(y_17304 = ({ double t28921 = y_17304; (t28921 + (R02_17308 * num(({ const Value t28920[] = {Value(0.62), Value(0.92)}; call(r_17296, undefined, t28920, uint32_t(2)); })))); }));
}
} }
return undefined;
}
// function 51970
Value w1839(const Call& c) { (void)c;   const Value stop2_18077 = c.fn->held_()[0];   
return ({ const Value t30238 = stop2_18077; invoke(t30238, NM(1253), SITE(19845), nullptr, uint32_t(0)); });
}
// blown 54888
Value f1876(Value p_18251, Value s2_18252) { Globals& G = *now_; if (missing(s2_18252)) s2_18252 = Value(object()); 
(void)f1859(p_18251, Value(1.0), made(SHAPE(358), {Value(0.0), TX(1778)}));
double a2_18253 = (-0.36); Value t_18254 = ({ const Value t30665 = get(s2_18252, NM(152), SITE(20075)); truthy(t30665) ? t30665 : Value(0.0); }); Value on13_18255 = get(s2_18252, NM(361), SITE(20076));
{ double q2_18258 = 0.0;
for (; (q2_18258 < 4.0); (q2_18258 = (q2_18258 + 1.0))) {
{
double x_18259 = ((a2_18253 + 0.1) + (q2_18258 * 0.125));
(void)({ const Value t30667 = p_18251; ({ const Value t30668[] = {glue({TX(260), Value((x_18259 + 0.03)), TX(1739), Value((x_18259 + 0.02)), TX(1779), Value((x_18259 - 0.05)), TX(1780), Value((x_18259 - 0.13)), TX(1781), Value((x_18259 - 0.16)), TX(1782)}), Value(0.0), G.INK5_1809, Value(0.062)}; invoke(t30667, NM(247), SITE(20077), t30668, uint32_t(4)); }); });
(void)({ const Value t30669 = p_18251; ({ const Value t30670[] = {glue({TX(260), Value((x_18259 + 0.03)), TX(1739), Value((x_18259 + 0.02)), TX(1779), Value((x_18259 - 0.05)), TX(1780), Value((x_18259 - 0.13)), TX(1781), Value((x_18259 - 0.16)), TX(1782)}), Value(0.0), TX(1783), Value(0.046)}; invoke(t30669, NM(247), SITE(20078), t30670, uint32_t(4)); }); });
(void)({ const Value t30671 = p_18251; ({ const Value t30672[] = {Value((x_18259 - 0.162)), Value(0.445), Value(0.026), Value(0.01), TX(1784), G.INK5_1809, Value(0.003)}; invoke(t30671, NM(246), SITE(20079), t30672, uint32_t(7)); }); });
if (truthy(({ const Value t30674 = on13_18255; !truthy(t30674) ? t30674 : Value((std::sin(({ double t30673 = (num(t_18254) * 40.0); (t30673 + (q2_18258 * 9.0)); })) > 0.1)); }))) {
{
double h4_18260 = (0.1 + (0.09 * std::fabs(std::sin(({ double t30675 = (num(t_18254) * 53.0); (t30675 + (q2_18258 * 5.0)); })))));
(void)({ const Value t30676 = p_18251; ({ const Value t30677[] = {glue({TX(260), Value((x_18259 - 0.185)), TX(1785), Value((x_18259 - 0.2)), TX(231), Value((0.45 + (h4_18260 * 0.6))), TX(231), Value((x_18259 - 0.19)), TX(231), Value((0.45 + h4_18260)), TX(1623), Value((x_18259 - 0.15)), TX(231), Value((0.45 + (h4_18260 * 0.6))), TX(231), Value((x_18259 - 0.14)), TX(1786)}), TX(1787), Value(0.0)}; invoke(t30676, NM(247), SITE(20080), t30677, uint32_t(3)); }); });
(void)({ const Value t30678 = p_18251; ({ const Value t30679[] = {glue({TX(260), Value((x_18259 - 0.175)), TX(1785), Value((x_18259 - 0.18)), TX(231), Value((0.45 + (h4_18260 * 0.4))), TX(231), Value((x_18259 - 0.175)), TX(231), Value((0.45 + (h4_18260 * 0.6))), TX(1623), Value((x_18259 - 0.155)), TX(231), Value((0.45 + (h4_18260 * 0.4))), TX(231), Value((x_18259 - 0.15)), TX(1786)}), TX(1788), Value(0.0)}; invoke(t30678, NM(247), SITE(20081), t30679, uint32_t(3)); }); });
}
}
}
} }
(void)({ const Value t30680 = p_18251; ({ const Value t30681[] = {Value((a2_18253 + 0.06)), Value(0.5), Value(0.54), Value(0.2), ({ const Value t30682 = p_18251; ({ const Value t30683[] = {Value(0.0), Value(0.5), Value(0.0), Value(0.7), listed({Value(0.0), TX(1720)}), listed({Value(0.6), TX(1789)}), listed({Value(1.0), TX(1790)})}; invoke(t30682, NM(265), SITE(20082), t30683, uint32_t(7)); }); }), G.INK5_1809, Value(0.025)}; invoke(t30680, NM(157), SITE(20083), t30681, uint32_t(7)); }); });
{ double e_18261 = 0.0;
for (; (e_18261 < 8.0); (e_18261 = (e_18261 + 1.0))) {
(void)({ const Value t30685 = p_18251; ({ const Value t30686[] = {listed({listed({Value(((a2_18253 + 0.1) + (e_18261 * 0.062))), Value(0.515)}), listed({Value(((a2_18253 + 0.1) + (e_18261 * 0.062))), Value(0.685)})}), TX(1791), Value(0.009)}; invoke(t30685, NM(203), SITE(20084), t30686, uint32_t(3)); }); });
} }
(void)({ const Value t30687 = p_18251; ({ const Value t30688[] = {Value((a2_18253 + 0.12)), Value(0.7), Value(0.42), Value(0.03), TX(1730)}; invoke(t30687, NM(157), SITE(20085), t30688, uint32_t(5)); }); });
(void)({ const Value t30689 = p_18251; ({ const Value t30690[] = {glue({TX(260), Value((a2_18253 + 0.14)), TX(1792), Value((a2_18253 + 0.12)), TX(1793), Value((a2_18253 + 0.3)), TX(1794), Value((a2_18253 + 0.56)), TX(1795), Value((a2_18253 + 0.58)), TX(1796)}), TX(1722), G.INK5_1809, Value(0.012)}; invoke(t30689, NM(247), SITE(20086), t30690, uint32_t(4)); }); });
(void)({ const Value t30691 = p_18251; ({ const Value t30692[] = {glue({TX(260), Value((a2_18253 + 0.16)), TX(1797), Value((a2_18253 + 0.16)), TX(1798), Value((a2_18253 + 0.3)), TX(1799)}), Value(0.0), TX(1800), Value(0.012)}; invoke(t30691, NM(247), SITE(20087), t30692, uint32_t(4)); }); });
(void)({ const Value t30693 = p_18251; ({ const Value t30694[] = {Value((a2_18253 + 0.545)), Value(0.75), Value(0.035), Value(0.2), TX(1729)}; invoke(t30693, NM(157), SITE(20088), t30694, uint32_t(5)); }); });
for (Walk t30695(listed({Value(0.795), Value(0.855), Value(0.915)})); t30695.next();) { Value y_18262 = t30695.now();
(void)({ const Value t30696 = p_18251; ({ const Value t30697[] = {Value((a2_18253 + 0.562)), y_18262, Value(0.021), TX(1754), G.INK5_1809, Value(0.003)}; invoke(t30696, NM(142), SITE(20089), t30697, uint32_t(6)); }); });
}
(void)({ const Value t30698 = p_18251; ({ const Value t30699[] = {listed({listed({Value((a2_18253 + 0.54)), Value(0.752)}), listed({Value((a2_18253 + 0.67)), Value(0.752)}), listed({Value((a2_18253 + 0.585)), Value(0.79)})}), TX(1801), TX(1802), Value(0.004)}; invoke(t30698, NM(253), SITE(20090), t30699, uint32_t(4)); }); });
for (Walk t30700(listed({listed({Value(0.57), Value(0.765)}), listed({Value(0.6), Value(0.762)}), listed({Value(0.585), Value(0.776)}), listed({Value(0.63), Value(0.757)})})); t30700.next();) { const Value t30701 = listOf(t30700.now()); Value x_18263 = element(t30701, 0.0); Value y_18264 = element(t30701, 1.0);
(void)({ const Value t30702 = p_18251; ({ const Value t30703[] = {add(Value(a2_18253), x_18263), y_18264, Value(0.003), TX(1802), Value(0.0)}; invoke(t30702, NM(142), SITE(20091), t30703, uint32_t(5)); }); });
}
double b_18256 = 0.385;
(void)({ const Value t30704 = p_18251; ({ const Value t30705[] = {Value((b_18256 - 0.02)), Value(0.13), Value(0.07), Value(0.5), TX(1803), G.INK5_1809, Value(0.035)}; invoke(t30704, NM(157), SITE(20092), t30705, uint32_t(7)); }); });
{ double y_18265 = 0.16;
for (; (y_18265 < 0.61); (void)(y_18265 = (y_18265 + 0.03))) {
(void)({ const Value t30707 = p_18251; ({ const Value t30708[] = {listed({listed({Value((b_18256 - 0.018)), Value(({ double t30709 = y_18265; (t30709 + (truthy(on13_18255) ? Jmod((num(t_18254) * 3.0), 0.03) : 0.0)); }))}), listed({Value((b_18256 + 0.048)), Value(({ double t30710 = y_18265; (t30710 + (truthy(on13_18255) ? Jmod((num(t_18254) * 3.0), 0.03) : 0.0)); }))})}), TX(1804), Value(0.007)}; invoke(t30707, NM(203), SITE(20093), t30708, uint32_t(3)); }); });
} }
for (Walk t30711(listed({listed({Value(0.17), Value(0.08)}), listed({Value(0.6), Value(0.06)})})); t30711.next();) { const Value t30712 = listOf(t30711.now()); Value y_18266 = element(t30712, 0.0); Value r_18267 = element(t30712, 1.0);
(void)({ const Value t30713 = p_18251; ({ const Value t30714[] = {Value((b_18256 - 0.03)), Value((num(y_18266) - num(r_18267))), Value(0.09), Value((num(r_18267) * 2.0)), TX(1754), G.INK5_1809, Value(0.015)}; invoke(t30713, NM(157), SITE(20094), t30714, uint32_t(7)); }); });
}
if (!equal(get(s2_18252, NM(1311), SITE(20095)), Value(0.0))) {
(void)({ const Value t30715 = p_18251; ({ const Value t30716[] = {Value((b_18256 + 0.03)), Value(0.42), Value(function(w1877, "", 1, {}, 2))}; invoke(t30715, NM(457), SITE(20096), t30716, uint32_t(3)); }); });
}
(void)({ const Value t30717 = p_18251; ({ const Value t30718[] = {Value((a2_18253 + 0.03)), Value(0.262), Value(0.58), Value(0.009), TX(1769), Value(0.0)}; invoke(t30717, NM(157), SITE(20097), t30718, uint32_t(6)); }); });
Value R4_18257 = ({ const Value t30719[] = {Value(8.0)}; call(G.rng_1810, undefined, t30719, uint32_t(1)); });
{ double n3_18270 = 0.0;
for (; (n3_18270 < 12.0); (n3_18270 = (n3_18270 + 1.0))) {
{
double x_18271 = ((a2_18253 + 0.06) + (num(call(R4_18257, undefined, nullptr, uint32_t(0))) * 0.5)); double y_18272 = (0.275 + (num(call(R4_18257, undefined, nullptr, uint32_t(0))) * 0.025));
(void)({ const Value t30721 = p_18251; ({ const Value t30722[] = {listed({listed({Value(x_18271), Value(y_18272)}), listed({Value(((x_18271 + 0.02) + (num(call(R4_18257, undefined, nullptr, uint32_t(0))) * 0.03))), Value((y_18272 + ((num(call(R4_18257, undefined, nullptr, uint32_t(0))) - 0.5) * 0.014)))})}), TX(1805), Value(0.0025)}; invoke(t30721, NM(203), SITE(20098), t30722, uint32_t(3)); }); });
}
} }
(void)({ const Value t30723[] = {p_18251, listed({listed({Value(0.17), Value(0.14)}), listed({Value(0.22), Value(0.14)}), listed({Value(0.27), Value(0.14)}), listed({Value(0.32), Value(0.14)})}), Value(0.014)}; call(G.bolts_1817, undefined, t30723, uint32_t(3)); });
(void)({ const Value t30724 = p_18251; ({ const Value t30725[] = {Value((-0.12)), Value(0.115), Value(0.19), Value(0.062), TX(1758), Value(0.0), Value(0.008)}; invoke(t30724, NM(157), SITE(20099), t30725, uint32_t(7)); }); });
(void)({ const Value t30726 = p_18251; ({ const Value t30727[] = {TX(1806), Value(0.0), TX(1758), Value(0.007)}; invoke(t30726, NM(247), SITE(20100), t30727, uint32_t(4)); }); });
if ((({ Value t30728 = get(p_18251, NM(163), SITE(20101)); (num(t30728) * num(get(G.Pen2_1744, NM(138), SITE(20102)))); }) > 190.0)) {
(void)({ const Value t30729 = p_18251; ({ const Value t30730[] = {TX(1807), Value((-0.025)), Value(0.132), Value(0.034), TX(1761), TX(11), Value(600.0)}; invoke(t30729, NM(152), SITE(20103), t30730, uint32_t(7)); }); });
}
return undefined;
}
Value w1876(const Call& c) { (void)c;  return Value(f1876(c[0], c[1])); }
// go4 56236
Value f2019(Value b_19078, Box* a2_19076, Value R4_18881, Value zw_19047, Value at15_18907, Value Q5_18894, Value X02_18896, Value dX_18898, Value M7_18895) { Globals& G = *now_; 
if ((!equal(a2_19076->v, null) && ((num(b_19078) - num(a2_19076->v)) > 2.0))) {
{ double k2_19079 = std::floor((num(a2_19076->v) / 24.0));
for (; less(Value((k2_19079 * 24.0)), b_19078, 0); (k2_19079 = (k2_19079 + 1.0))) {
(void)({ const Value t32063 = R4_18881; ({ const Value t32064[] = {Value(({ Value t32065 = a2_19076->v; Jmax(num(t32065), (k2_19079 * 24.0)); })), Value(Jmin(num(b_19078), ((k2_19079 * 24.0) + 24.2))), Value(f2018(f1965(({ const Value t32066[] = {Value(((k2_19079 * 24.0) + 12.0)), a2_19076->v, b_19078}; call(G.clamp11_1857, undefined, t32066, uint32_t(3)); }), Q5_18894, X02_18896, dX_18898, M7_18895))), Value(0.78), Value(1.0)}; invoke(t32063, NM(534), SITE(20911), t32064, uint32_t(5)); }); });
} }
}
(void)(a2_19076->v = null);
return undefined;
}
// crossings 56281
Value f2026(Value K_19114, Value R4_19115, Value col_19116) { Globals& G = *now_; 
const Value t32103 = K_19114; needObject(t32103); Value c2_19117 = get(t32103, NM(159), SITE(20950)); Value PX_19118 = get(t32103, NM(322), SITE(20951)); Value PY_19119 = get(t32103, NM(323), SITE(20952)); Value world_19120 = get(t32103, NM(149), SITE(20953)); Value css12_19121 = get(t32103, NM(262), SITE(20954)); Value near13_19122 = get(t32103, NM(217), SITE(20955)); Value smear_19123 = get(t32103, NM(397), SITE(20956)); Value H6_19124 = get(world_19120, NM(42), SITE(20957));
for (Walk t32104(near13_19122); t32104.next();) { Value i_19130 = t32104.now();
{
if (((!equal(get(i_19130, NM(57), SITE(20958)), TX(230)) || ({ Value t32105 = get(i_19130, NM(78), SITE(20959)); less(t32105, Value((num(get(R4_19115, NM(147), SITE(20960))) - 14.0)), 0); })) || ({ Value t32106 = get(i_19130, NM(78), SITE(20961)); less(t32106, add(get(R4_19115, NM(148), SITE(20962)), Value(14.0)), 1); }))) {
continue;
}
Value q2_19131 = ({ const Value t32107 = world_19120; ({ const Value t32108[] = {get(i_19130, NM(78), SITE(20963))}; invoke(t32107, NM(146), SITE(20964), t32108, uint32_t(1)); }); }); Value a2_19132 = ({ const Value t32109[] = {q2_19131}; call(G.nearOf_273, undefined, t32109, uint32_t(1)); }); Value b_19133 = ({ const Value t32110[] = {q2_19131}; call(G.farOf_274, undefined, t32110, uint32_t(1)); }); double m3_19134 = ({ double t32113 = ({ double t32112 = G.OURS_264; (t32112 + ({ double t32111 = G.LANE_263; (t32111 * (num(get(q2_19131, NM(145), SITE(20965))) - 0.5)); })); }); (t32113 + (num(get(q2_19131, NM(1341), SITE(20966))) / 2.0)); });
(void)({ const Value t32114 = c2_19117; invoke(t32114, NM(179), SITE(20967), nullptr, uint32_t(0)); });
(void)({ double t32115 = (num(get(i_19130, NM(78), SITE(20968))) - 3.4); Value t32116 = add(get(i_19130, NM(78), SITE(20969)), Value(3.4)); double t32117 = (num(b_19133) - 0.1); f2027(Value(t32115), t32116, Value(t32117), add(b_19133, Value(5.0)), c2_19117, PX_19118, PY_19119, H6_19124); });
(void)({ const Value t32119 = ({ const Value t32118[] = {get(R4_19115, NM(1338), SITE(20970))}; call(css12_19121, undefined, t32118, uint32_t(1)); }); set(c2_19117, NM(27), t32119, SITE(20971)); t32119; });
(void)({ const Value t32120 = c2_19117; invoke(t32120, NM(181), SITE(20972), nullptr, uint32_t(0)); });
(void)({ const Value t32121 = c2_19117; invoke(t32121, NM(179), SITE(20973), nullptr, uint32_t(0)); });
{ Value z_19135 = add(a2_19132, Value(0.5));
for (; ({ Value t32123 = z_19135; less(t32123, Value((num(b_19133) - 0.4)), 0); }); (void)(z_19135 = add(z_19135, Value(1.0)))) {
{
(void)({ double t32126 = ({ double t32124 = (num(get(i_19130, NM(78), SITE(20974))) - 7.0); (t32124 - (num(smear_19123) * 0.2)); }); double t32127 = ({ double t32125 = (num(get(i_19130, NM(78), SITE(20975))) - 4.2); (t32125 + (num(smear_19123) * 0.2)); }); Value t32128 = z_19135; f2027(Value(t32126), Value(t32127), t32128, add(z_19135, Value(0.5)), c2_19117, PX_19118, PY_19119, H6_19124); });
(void)({ double t32131 = ({ Value t32129 = add(get(i_19130, NM(78), SITE(20976)), Value(4.2)); (num(t32129) - (num(smear_19123) * 0.2)); }); Value t32132 = ({ Value t32130 = add(get(i_19130, NM(78), SITE(20977)), Value(7.0)); add(t32130, Value((num(smear_19123) * 0.2))); }); Value t32133 = z_19135; f2027(Value(t32131), t32132, t32133, add(z_19135, Value(0.5)), c2_19117, PX_19118, PY_19119, H6_19124); });
}
} }
(void)({ double t32134 = (num(get(i_19130, NM(78), SITE(20978))) - 8.6); double t32135 = (num(get(i_19130, NM(78), SITE(20979))) - 8.1); f2027(Value(t32134), Value(t32135), add(a2_19132, Value(0.3)), Value((m3_19134 - 0.2)), c2_19117, PX_19118, PY_19119, H6_19124); });
(void)({ Value t32136 = add(get(i_19130, NM(78), SITE(20980)), Value(8.1)); Value t32137 = add(get(i_19130, NM(78), SITE(20981)), Value(8.6)); f2027(t32136, t32137, Value((m3_19134 + 0.2)), Value((num(b_19133) - 0.3)), c2_19117, PX_19118, PY_19119, H6_19124); });
(void)({ const Value t32139 = ({ const Value t32138[] = {col_19116, Value((0.8 / (1.0 + (num(smear_19123) * 0.3))))}; call(css12_19121, undefined, t32138, uint32_t(2)); }); set(c2_19117, NM(27), t32139, SITE(20982)); t32139; });
(void)({ const Value t32140 = c2_19117; invoke(t32140, NM(181), SITE(20983), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// grey_ 56799
Value f2047(Value v_19459) { Globals& G = *now_; 
(void)(v_19459 = ({ const Value t32880[] = {v_19459, Value(0.0), Value(255.0)}; call(G.clamp4_255, undefined, t32880, uint32_t(3)); }));
return element(({ const Value t32881[] = {listed({v_19459, v_19459, v_19459})}; call(G.lab_1886, undefined, t32881, uint32_t(1)); }), 0.0);
}
// function 56812
Value w2050(const Call& c) { (void)c;   const Value M0_19330 = c.fn->held_()[0]; const double grey2_19309 = num(c.fn->held_()[1]); const Value land2_19333 = c.fn->held_()[2]; const Value dusty2_19311 = c.fn->held_()[3]; const Value share__19318 = c.fn->held_()[4];  Value o_19468 = c[0]; 
return f2049(o_19468, M0_19330, grey2_19309, land2_19333, dusty2_19311, share__19318);
}
// glint 57235
Value f2067(Value K_19695, Value x_19696, double y_19697, double m3_19698, Value a2_19699) { 
const Value t33217 = K_19695; needObject(t33217); Value c2_19700 = get(t33217, NM(159), SITE(21413)); Value css12_19701 = get(t33217, NM(262), SITE(21414)); Value LAMP9_19702 = get(t33217, NM(1363), SITE(21415)); Value WHITE34_19703 = get(t33217, NM(1064), SITE(21416)); double dim15_19704 = (1.0 - (0.6 * num(({ const Value t33218 = get(K_19695, NM(1364), SITE(21417)); truthy(t33218) ? t33218 : Value(0.0); })))); double r_19705 = ((1.5 * m3_19698) * (0.6 + (0.4 * dim15_19704))); Value g_19706 = ({ const Value t33219 = c2_19700; ({ const Value t33220[] = {x_19696, Value(y_19697), Value(0.0), x_19696, Value(y_19697), Value(r_19705)}; invoke(t33219, NM(44), SITE(21418), t33220, uint32_t(6)); }); });
(void)({ const Value t33221 = g_19706; ({ const Value t33222[] = {Value(0.0), ({ const Value t33223[] = {WHITE34_19703, Value((0.95 * num(a2_19699)))}; call(css12_19701, undefined, t33223, uint32_t(2)); })}; invoke(t33221, NM(45), SITE(21419), t33222, uint32_t(2)); }); });
(void)({ const Value t33224 = g_19706; ({ const Value t33225[] = {Value(0.14), ({ const Value t33226[] = {LAMP9_19702, Value(((0.6 * num(a2_19699)) * dim15_19704))}; call(css12_19701, undefined, t33226, uint32_t(2)); })}; invoke(t33224, NM(45), SITE(21420), t33225, uint32_t(2)); }); });
(void)({ const Value t33227 = g_19706; ({ const Value t33228[] = {Value(0.5), ({ const Value t33229[] = {LAMP9_19702, Value(((0.12 * num(a2_19699)) * dim15_19704))}; call(css12_19701, undefined, t33229, uint32_t(2)); })}; invoke(t33227, NM(45), SITE(21421), t33228, uint32_t(2)); }); });
(void)({ const Value t33230 = g_19706; ({ const Value t33231[] = {Value(1.0), ({ const Value t33232[] = {LAMP9_19702, Value(0.0)}; call(css12_19701, undefined, t33232, uint32_t(2)); })}; invoke(t33230, NM(45), SITE(21422), t33231, uint32_t(2)); }); });
(void)({ const Value t33233 = g_19706; set(c2_19700, NM(27), t33233, SITE(21423)); t33233; });
(void)({ const Value t33234 = c2_19700; ({ const Value t33235[] = {Value((num(x_19696) - r_19705)), Value((y_19697 - r_19705)), Value((2.0 * r_19705)), Value((2.0 * r_19705))}; invoke(t33234, NM(46), SITE(21424), t33235, uint32_t(4)); }); });
return undefined;
}
// top3 60835
double f2252(Value X_21440, Value q2_21423, Value world_19757) { Globals& G = *now_; 
return (({ double t38373 = ({ Value t38372 = get(q2_21423, NM(454), SITE(24549)); (num(t38372) * num(({ const Value t38370[] = {Value(({ double t38371 = (num(X_21440) - num(get(q2_21423, NM(125), SITE(24550)))); Jmin(t38371, (num(get(q2_21423, NM(126), SITE(24551))) - num(X_21440))); })), Value(0.0), Value(26.0)}; call(G.ease_258, undefined, t38370, uint32_t(3)); }))); }); (t38373 * (1.0 + (0.3 * f2251(X_21440, MISSING, world_19757)))); }) + 0.15);
}
Value w2252(const Call& c) { (void)c; const Value q2_21423 = c.fn->held_()[0]; const Value world_19757 = c.fn->held_()[1]; return Value(f2252(c[0], q2_21423, world_19757)); }
// function 61310
Value w2284(const Call& c) { (void)c;   Box* X02_19890 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* X12_19891 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* PX_19791 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* PY_19792 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value world_19757 = c.fn->held_()[4]; Box* carX_19786 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* s2_19778 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* f3_19776 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* dz_19768 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* yh_19788 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* H0_19785 = reinterpret_cast<Box*>(c.fn->held_()[10].b);  Value t_21598 = c[0]; 
return f2286(t_21598, X02_19890, X12_19891, PX_19791, PY_19792, world_19757, carX_19786, s2_19778, f3_19776, dz_19768, yh_19788, H0_19785);
}
// inCut 58565
bool f2411(double X_22359, Value cuts2_19907) { 
for (Walk t40485(cuts2_19907); t40485.next();) { Value q2_22360 = t40485.now();
if (((X_22359 > (num(get(q2_22360, NM(125), SITE(25806))) - 4.0)) && less(Value(X_22359), add(get(q2_22360, NM(126), SITE(25807)), Value(4.0)), 0))) {
return true;
}
}
return false;
}
// low_ 65814
Value f2553(double b_23148, Value feet4_23142, Value Rw_23141, Value K_23123, Value n3_23124, Value z_23125) { 
Value v_23149 = ({ const Value t41858 = feet4_23142; ({ const Value t41859[] = {Value(b_23148)}; invoke(t41858, NM(196), SITE(26786), t41859, uint32_t(1)); }); });
if (({ Value t41860 = v_23149; equal(t41860, ({ 0.0; undefined; })); })) {
{
(void)(v_23149 = Value(1000000000.0));
{ double e_23150 = (-40.0);
for (; (e_23150 <= 40.0); (void)(e_23150 = (e_23150 + 5.0))) {
(void)(v_23149 = Value(({ Value t41865 = v_23149; Jmin(num(t41865), num(({ Value t41864 = get(Rw_23141, NM(202), SITE(26787)); element(t41864, ({ const Value t41862 = get(K_23123, NM(79), SITE(26788)); ({ const Value t41863[] = {n3_23124, get(K_23123, NM(201), SITE(26789)), Value(((b_23148 * 32.0) + e_23150))}; invoke(t41862, NM(1414), SITE(26790), t41863, uint32_t(3)); }); })); }))); })));
} }
(void)({ const Value t41866 = feet4_23142; ({ const Value t41867[] = {Value(b_23148), (v_23149 = Value(({ Value t41871 = add(get(K_23123, NM(656), SITE(26791)), Value(3.0)); Jmax(num(t41871), ({ Value t41870 = get(K_23123, NM(320), SITE(26792)); Jmin(num(t41870), num(({ const Value t41868 = K_23123; ({ const Value t41869[] = {v_23149, z_23125}; invoke(t41868, NM(323), SITE(26793), t41869, uint32_t(2)); }); }))); })); })))}; invoke(t41866, NM(199), SITE(26794), t41867, uint32_t(2)); }); });
}
}
return v_23149;
}
// function 65920
Value w2562(const Call& c) { (void)c;     Value q2_23221 = c[0]; 
return Value((truthy(get(q2_23221, NM(1107), SITE(26877))) ? 1.0 : 0.0));
}
// T5 75235
Value f2791(double i_24780, Value T_2_24776) { 
return element(T_2_24776, i_24780);
}
// sodalakes 80780
Value f2980(Value K_26380) { Globals& G = *now_; 
const Value t48728 = K_26380; needObject(t48728); Value c2_26381 = get(t48728, NM(159), SITE(30843)); Value css12_26382 = get(t48728, NM(262), SITE(30844)); Value mixc17_26383 = get(t48728, NM(263), SITE(30845)); Value L3_26384 = get(t48728, NM(191), SITE(30846)); Value PX_26385 = get(t48728, NM(322), SITE(30847)); Value PY_26386 = get(t48728, NM(323), SITE(30848)); Value world_26387 = get(t48728, NM(149), SITE(30849)); Value on13_26388 = ({ const Value t48729 = world_26387; ({ const Value t48730[] = {get(K_26380, NM(78), SITE(30850)), Value(function(w2981, "", 1, {}, 2))}; invoke(t48729, NM(328), SITE(30851), t48730, uint32_t(2)); }); });
if (less(on13_26388, Value(0.1), 0)) {
return undefined;
}
Value H6_26389 = ({ const Value t48731 = get(K_26380, NM(79), SITE(30852)); ({ const Value t48732[] = {get(K_26380, NM(78), SITE(30853)), Value(1300.0)}; invoke(t48731, NM(54), SITE(30854), t48732, uint32_t(2)); }); });
(void)({ const Value t48733 = c2_26381; invoke(t48733, NM(35), SITE(30855), nullptr, uint32_t(0)); });
(void)({ const Value t48734 = c2_26381; const Value t48736 = get(t48734, NM(30), SITE(30856)); const double t48737 = (num(t48736) * num(on13_26388)); set(t48734, NM(30), Value(t48737), SITE(30857)); t48737; });
for (Walk t48738(({ const Value t48740[] = {get(world_26387, NM(136), SITE(30858)), get(K_26380, NM(78), SITE(30859))}; call(G.lakes_2618, undefined, t48740, uint32_t(2)); })); t48738.next();) { const Value t48739 = listOf(t48738.now()); Value cx_26394 = element(t48739, 0.0); Value a2_26395 = element(t48739, 1.0); Value b_26396 = element(t48739, 2.0);
{
Value zc_26397 = add(Value(1000.0), b_26396);
if ((({ Value t48741 = element(f2982(add(cx_26394, Value((num(a2_26395) * 1.2))), zc_26397, PX_26385, PY_26386, H6_26389), 0.0); less(t48741, get(get(K_26380, NM(112), SITE(30860)), NM(7), SITE(30861)), 0); }) || ({ Value t48742 = element(f2982(Value((num(cx_26394) - (num(a2_26395) * 1.2))), zc_26397, PX_26385, PY_26386, H6_26389), 0.0); less(t48742, get(K_26380, NM(326), SITE(30862)), 1); }))) {
continue;
}
(void)f2983(1.07, c2_26381, world_26387, cx_26394, a2_26395, zc_26397, b_26396, PX_26385, PY_26386, H6_26389);
(void)({ const Value t48747 = ({ const Value t48743[] = {({ const Value t48744[] = {({ const Value t48745 = L3_26384; ({ const Value t48746[] = {listed({Value(232.0), Value(224.0), Value(206.0)})}; invoke(t48745, NM(296), SITE(30863), t48746, uint32_t(1)); }); }), get(L3_26384, NM(79), SITE(30864)), Value((0.3 * (1.0 - num(get(L3_26384, NM(292), SITE(30865))))))}; call(mixc17_26383, undefined, t48744, uint32_t(3)); })}; call(css12_26382, undefined, t48743, uint32_t(1)); }); set(c2_26381, NM(27), t48747, SITE(30866)); t48747; });
(void)({ const Value t48748 = c2_26381; invoke(t48748, NM(181), SITE(30867), nullptr, uint32_t(0)); });
(void)f2983(1.0, c2_26381, world_26387, cx_26394, a2_26395, zc_26397, b_26396, PX_26385, PY_26386, H6_26389);
Value y02_26399 = element(f2982(cx_26394, add(zc_26397, b_26396), PX_26385, PY_26386, H6_26389), 1.0); Value y12_26400 = element(f2982(cx_26394, Value((num(zc_26397) - num(b_26396))), PX_26385, PY_26386, H6_26389), 1.0); Value g_26401 = ({ const Value t48749 = c2_26381; ({ const Value t48750[] = {Value(0.0), y02_26399, Value(0.0), y12_26400}; invoke(t48749, NM(294), SITE(30868), t48750, uint32_t(4)); }); });
(void)({ const Value t48751 = g_26401; ({ const Value t48752[] = {Value(0.0), ({ const Value t48753[] = {({ const Value t48754[] = {get(L3_26384, NM(302), SITE(30869)), get(L3_26384, NM(13), SITE(30870)), Value(0.3)}; call(mixc17_26383, undefined, t48754, uint32_t(3)); })}; call(css12_26382, undefined, t48753, uint32_t(1)); })}; invoke(t48751, NM(45), SITE(30871), t48752, uint32_t(2)); }); });
(void)({ const Value t48755 = g_26401; ({ const Value t48756[] = {Value(1.0), ({ const Value t48757[] = {({ const Value t48758[] = {({ const Value t48759[] = {get(L3_26384, NM(302), SITE(30872)), get(L3_26384, NM(13), SITE(30873)), Value(0.5)}; call(mixc17_26383, undefined, t48759, uint32_t(3)); }), ({ const Value t48760 = L3_26384; ({ const Value t48761[] = {listed({Value(120.0), Value(150.0), Value(150.0)})}; invoke(t48760, NM(296), SITE(30874), t48761, uint32_t(1)); }); }), Value(0.4)}; call(mixc17_26383, undefined, t48758, uint32_t(3)); })}; call(css12_26382, undefined, t48757, uint32_t(1)); })}; invoke(t48755, NM(45), SITE(30875), t48756, uint32_t(2)); }); });
(void)({ const Value t48762 = g_26401; set(c2_26381, NM(27), t48762, SITE(30876)); t48762; });
(void)({ const Value t48763 = c2_26381; invoke(t48763, NM(181), SITE(30877), nullptr, uint32_t(0)); });
Value pink_26402 = ({ const Value t48764[] = {({ const Value t48765 = L3_26384; ({ const Value t48766[] = {listed({Value(236.0), Value(140.0), Value(150.0)})}; invoke(t48765, NM(296), SITE(30878), t48766, uint32_t(1)); }); }), get(L3_26384, NM(79), SITE(30879)), Value((0.1 + (0.5 * (1.0 - num(get(L3_26384, NM(292), SITE(30880)))))))}; call(mixc17_26383, undefined, t48764, uint32_t(3)); });
{ double j_26409 = 0.0;
for (; (j_26409 < 3.0); (j_26409 = (j_26409 + 1.0))) {
{
(void)({ const Value t48768 = c2_26381; invoke(t48768, NM(179), SITE(30881), nullptr, uint32_t(0)); });
{ double e_26410 = 0.0;
for (; (e_26410 < 190.0); (e_26410 = (e_26410 + 1.0))) {
{
Value u_26411 = ({ const Value t48770[] = {Value(double(i32(num(cx_26394)) | i32(0.0))), Value(j_26409), Value(e_26410)}; call(G.hash_259, undefined, t48770, uint32_t(3)); }); double gz_26412 = ({ double t48772 = (M_PI * ((j_26409 == 2.0) ? (1.12 + (0.76 * num(u_26411))) : (0.1 + (0.8 * num(u_26411))))); (t48772 + (0.004 * std::sin(({ double t48771 = (num(get(K_26380, NM(153), SITE(30882))) * 0.13); (t48771 + e_26410); })))); }); double q2_26413 = ({ Value t48775 = ({ Value t48773 = listed({Value(0.97), Value(0.62), Value(0.97)}); element(t48773, j_26409); }); (num(t48775) - (0.06 * num(({ const Value t48774[] = {Value(e_26410), Value(j_26409), Value(3.0)}; call(G.hash_259, undefined, t48774, uint32_t(3)); })))); }); Value dens_26414 = ({ const Value t48776[] = {get(world_26387, NM(136), SITE(30883)), Value(2515.0), Value(({ double t48777 = (num(u_26411) * 9.0); (t48777 + j_26409); }))}; call(G.noise_260, undefined, t48776, uint32_t(3)); });
if (less(dens_26414, Value((-0.25)), 0)) {
continue;
}
const Value t48779 = listOf(({ Value t48778 = add(cx_26394, Value(((num(a2_26395) * q2_26413) * std::cos(gz_26412)))); f2982(t48778, add(zc_26397, Value(((num(b_26396) * q2_26413) * std::sin(gz_26412)))), PX_26385, PY_26386, H6_26389); })); Value x_26415 = element(t48779, 0.0); Value y_26416 = element(t48779, 1.0);
if ((less(x_26415, Value((num(get(get(K_26380, NM(112), SITE(30884)), NM(7), SITE(30885))) - 4.0)), 0) || less(x_26415, add(get(K_26380, NM(326), SITE(30886)), Value(4.0)), 1))) {
continue;
}
(void)({ const Value t48780 = c2_26381; ({ const Value t48781[] = {Value((num(x_26415) - 1.7)), Value((num(y_26416) - 1.6)), Value(3.4), Value(1.7)}; invoke(t48780, NM(244), SITE(30887), t48781, uint32_t(4)); }); });
}
} }
(void)({ const Value t48783 = ({ const Value t48782[] = {pink_26402, Value((0.9 - (0.2 * j_26409)))}; call(css12_26382, undefined, t48782, uint32_t(2)); }); set(c2_26381, NM(27), t48783, SITE(30888)); t48783; });
(void)({ const Value t48784 = c2_26381; invoke(t48784, NM(181), SITE(30889), nullptr, uint32_t(0)); });
}
} }
if (less(get(L3_26384, NM(350), SITE(30890)), Value(0.05), 1)) {
{
(void)f2983(0.98, c2_26381, world_26387, cx_26394, a2_26395, zc_26397, b_26396, PX_26385, PY_26386, H6_26389);
(void)({ const Value t48786 = ({ const Value t48785[] = {get(L3_26384, NM(49), SITE(30891)), Value((0.06 * num(get(L3_26384, NM(350), SITE(30892)))))}; call(css12_26382, undefined, t48785, uint32_t(2)); }); set(c2_26381, NM(27), t48786, SITE(30893)); t48786; });
(void)({ const Value t48787 = c2_26381; invoke(t48787, NM(181), SITE(30894), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t48788 = c2_26381; invoke(t48788, NM(40), SITE(30895), nullptr, uint32_t(0)); });
return undefined;
}
// domes 85252
Value f3047(Value K_27015, Value n3_27016, Value z_27017, Value i0_27018, Value N8_27019, Value x02_27020, Value dx_27021, Value SP_27022, Value Y_27023) { Globals& G = *now_; 
const Value t50041 = K_27015; needObject(t50041); Value c2_27024 = get(t50041, NM(159), SITE(31575)); Value css12_27025 = get(t50041, NM(262), SITE(31576)); Value L3_27026 = get(t50041, NM(191), SITE(31577)); Value f3_27027 = get(t50041, NM(201), SITE(31578)); Value dz_27028 = get(t50041, NM(313), SITE(31579)); Value world_27029 = get(t50041, NM(149), SITE(31580)); Value land2_27030 = get(t50041, NM(79), SITE(31581)); double m3_27031 = (num(f3_27027) / num(add(z_27017, dz_27028))); Value G17_27032 = element(G.DOME_2764, z_27017); Value col_27033 = ({ const Value t50042 = K_27015; ({ const Value t50043[] = {z_27017, ({ const Value t50044 = L3_27026; ({ const Value t50045[] = {listed({Value(98.0), Value(111.0), Value(77.0)})}; invoke(t50044, NM(296), SITE(31582), t50045, uint32_t(1)); }); })}; invoke(t50042, NM(312), SITE(31583), t50043, uint32_t(2)); }); }); double a2_27034 = (std::floor(((num(i0_27018) * num(dx_27021)) / num(G17_27032))) - 1.0); double b_27035 = (std::ceil(((num(add(i0_27018, N8_27019)) * num(dx_27021)) / num(G17_27032))) + 1.0);
(void)({ const double t50046 = 0.8; set(c2_27024, NM(182), Value(t50046), SITE(31584)); t50046; });
{ Box* i_27036 = box(Value(a2_27034));
for (bool t50047 = false;; t50047 = true) { if (t50047) { i_27036 = box(i_27036->v); (i_27036->v = Value((num(i_27036->v) + 1.0)));
 } if (!less(i_27036->v, Value(b_27035), 2)) break;
{

if (less(f3048(0.0, world_27029, n3_27016, i_27036), Value(0.52), 1)) {
continue;
}
double X_27038 = (num(({ Value t50048 = i_27036->v; add(t50048, f3048(1.0, world_27029, n3_27016, i_27036)); })) * num(G17_27032));
if (less(({ const Value t50049[] = {K_27015, Value(X_27038), TX(2129)}; call(G.share4_2762, undefined, t50049, uint32_t(3)); }), Value(0.5), 0)) {
continue;
}
double W9_27039 = (num(G17_27032) * (0.16 + (0.26 * num(f3048(2.0, world_27029, n3_27016, i_27036))))); double H6_27040 = (less(z_27017, Value(1000.0), 1) ? 17.0 : (9.0 + (6.0 * num(f3048(3.0, world_27029, n3_27016, i_27036))))); double k_27041 = Jmax(10.0, Jround(((W9_27039 * 2.0) / 5.0))); Value y_27042 = add(({ const Value t50050 = K_27015; ({ const Value t50051[] = {({ Value t50054 = get(element(get(land2_27030, NM(655), SITE(31585)), n3_27016), NM(202), SITE(31586)); element(t50054, ({ const Value t50052 = land2_27030; ({ const Value t50053[] = {n3_27016, f3_27027, Value(Jround((X_27038 / num(dx_27021))))}; invoke(t50052, NM(1414), SITE(31587), t50053, uint32_t(3)); }); })); }), z_27017}; invoke(t50050, NM(323), SITE(31588), t50051, uint32_t(2)); }); }), Value(1.0));
if ((({ Value t50057 = ({ const Value t50055 = K_27015; ({ const Value t50056[] = {Value((X_27038 + W9_27039)), z_27017}; invoke(t50055, NM(322), SITE(31589), t50056, uint32_t(2)); }); }); less(t50057, get(get(K_27015, NM(112), SITE(31590)), NM(7), SITE(31591)), 0); }) || ({ Value t50060 = ({ const Value t50058 = K_27015; ({ const Value t50059[] = {Value((X_27038 - W9_27039)), z_27017}; invoke(t50058, NM(322), SITE(31592), t50059, uint32_t(2)); }); }); less(t50060, get(K_27015, NM(326), SITE(31593)), 1); }))) {
continue;
}
(void)({ const Value t50061 = c2_27024; invoke(t50061, NM(179), SITE(31594), nullptr, uint32_t(0)); });
(void)({ const Value t50062 = c2_27024; ({ const Value t50063[] = {({ const Value t50064 = K_27015; ({ const Value t50065[] = {Value((X_27038 - W9_27039)), z_27017}; invoke(t50064, NM(322), SITE(31595), t50065, uint32_t(2)); }); }), y_27042}; invoke(t50062, NM(186), SITE(31596), t50063, uint32_t(2)); }); });
{ double e_27044 = 0.0;
for (; (e_27044 <= k_27041); (e_27044 = (e_27044 + 1.0))) {
{
double u_27045 = (((e_27044 / k_27041) * 2.0) - 1.0); double h4_27046 = ({ double t50068 = ((H6_27040 * (1.0 - ((u_27045 * u_27045) * 0.82))) * (0.72 + (0.28 * num(({ const Value t50067[] = {i_27036->v, Value(e_27044), n3_27016}; call(G.hash_259, undefined, t50067, uint32_t(3)); }))))); (t50068 * (truthy(double(i32(e_27044) & i32(1.0))) ? 1.0 : 0.86)); });
(void)({ const Value t50069 = c2_27024; ({ const Value t50070[] = {({ const Value t50071 = K_27015; ({ const Value t50072[] = {Value((X_27038 + (u_27045 * W9_27039))), z_27017}; invoke(t50071, NM(322), SITE(31597), t50072, uint32_t(2)); }); }), Value((num(y_27042) - (h4_27046 * m3_27031)))}; invoke(t50069, NM(185), SITE(31598), t50070, uint32_t(2)); }); });
}
} }
(void)({ const Value t50073 = c2_27024; ({ const Value t50074[] = {({ const Value t50075 = K_27015; ({ const Value t50076[] = {Value((X_27038 + W9_27039)), z_27017}; invoke(t50075, NM(322), SITE(31599), t50076, uint32_t(2)); }); }), y_27042}; invoke(t50073, NM(185), SITE(31600), t50074, uint32_t(2)); }); });
(void)({ const Value t50077 = c2_27024; invoke(t50077, NM(184), SITE(31601), nullptr, uint32_t(0)); });
(void)({ const Value t50081 = ({ const Value t50078[] = {(less(f3048(4.0, world_27029, n3_27016, i_27036), Value(0.4), 0) ? ({ const Value t50079 = K_27015; ({ const Value t50080[] = {col_27033, get(L3_27026, NM(79), SITE(31602)), Value(0.2)}; invoke(t50079, NM(263), SITE(31603), t50080, uint32_t(3)); }); }) : col_27033)}; call(css12_27025, undefined, t50078, uint32_t(1)); }); set(c2_27024, NM(27), t50081, SITE(31604)); t50081; });
(void)({ const Value t50082 = c2_27024; invoke(t50082, NM(181), SITE(31605), nullptr, uint32_t(0)); });
(void)({ const Value t50088 = ({ const Value t50083[] = {({ const Value t50084 = K_27015; ({ const Value t50085[] = {get(K_27015, NM(49), SITE(31606)), get(L3_27026, NM(302), SITE(31607)), Value((num(({ const Value t50086 = K_27015; ({ const Value t50087[] = {z_27017}; invoke(t50086, NM(318), SITE(31608), t50087, uint32_t(1)); }); })) * 0.8))}; invoke(t50084, NM(263), SITE(31609), t50085, uint32_t(3)); }); }), Value(0.5)}; call(css12_27025, undefined, t50083, uint32_t(2)); }); set(c2_27024, NM(178), t50088, SITE(31610)); t50088; });
(void)({ const Value t50089 = c2_27024; invoke(t50089, NM(183), SITE(31611), nullptr, uint32_t(0)); });
if ((less(z_27017, Value(1000.0), 0) && less(get(L3_27026, NM(292), SITE(31612)), Value(0.05), 1))) {
{
(void)({ const Value t50090 = c2_27024; invoke(t50090, NM(179), SITE(31613), nullptr, uint32_t(0)); });
{ double e_27047 = 1.0;
for (; (e_27047 < k_27041); (void)(e_27047 = (e_27047 + 2.0))) {
{
double u_27048 = (((e_27047 / k_27041) * 2.0) - 1.0); Value x_27049 = ({ const Value t50092 = K_27015; ({ const Value t50093[] = {Value((X_27038 + (u_27048 * W9_27039))), z_27017}; invoke(t50092, NM(322), SITE(31614), t50093, uint32_t(2)); }); }); double h4_27050 = ((H6_27040 * (1.0 - ((u_27048 * u_27048) * 0.82))) * m3_27031);
(void)({ const Value t50094 = c2_27024; ({ const Value t50095[] = {x_27049, y_27042}; invoke(t50094, NM(186), SITE(31615), t50095, uint32_t(2)); }); });
(void)({ const Value t50096 = c2_27024; ({ const Value t50097[] = {x_27049, Value((num(y_27042) - (h4_27050 * 0.55)))}; invoke(t50096, NM(185), SITE(31616), t50097, uint32_t(2)); }); });
}
} }
(void)({ const Value t50103 = ({ const Value t50098[] = {({ const Value t50099 = K_27015; ({ const Value t50100[] = {({ const Value t50101 = L3_27026; ({ const Value t50102[] = {listed({Value(168.0), Value(162.0), Value(150.0)})}; invoke(t50101, NM(296), SITE(31617), t50102, uint32_t(1)); }); }), get(L3_27026, NM(79), SITE(31618)), Value(0.3)}; invoke(t50099, NM(263), SITE(31619), t50100, uint32_t(3)); }); }), Value(0.55)}; call(css12_27025, undefined, t50098, uint32_t(2)); }); set(c2_27024, NM(178), t50103, SITE(31620)); t50103; });
(void)({ const Value t50104 = c2_27024; invoke(t50104, NM(183), SITE(31621), nullptr, uint32_t(0)); });
}
}
}
} }
return undefined;
}
// function 86901
Value w3064(const Call& c) { Globals& G = *now_; (void)c;   const double id_27204 = num(c.fn->held_()[0]);  Value c2_27215 = c[0]; Value dim15_27216 = c[1]; Value put7_27217 = c[2]; 
(void)({ const Value t50405[] = {G.HULL_2778, listed({Value(234.0), Value(234.0), Value(228.0)})}; call(put7_27217, undefined, t50405, uint32_t(2)); });
(void)({ const Value t50406[] = {G.STRIPE_2779, element(G.SHADE_2733, Jmod(id_27204, 6.0)), Value(false)}; call(put7_27217, undefined, t50406, uint32_t(3)); });
return undefined;
}
// function 86966
Value w3077(const Call& c) { (void)c;     Value v_27314 = c[0]; 
return Value((num(v_27314) * 0.5));
}
// either3 87596
Value f3107(Value k_27601, Value A3_27598, Value B13_27599) { 
return ({ const Value t51130 = element(A3_27598, k_27601); truthy(t51130) ? t51130 : element(B13_27599, k_27601); });
}
// rider6 87865
Value f3129(Value K_27798, Value X_27799, Value z_27800, Value seed2_27801, double dir_27802, double w_27803, Value T5_27804, bool crouch_27805) { Globals& G = *now_; 
const Value t51735 = listOf(({ const Value t51734[] = {K_27798, X_27799, z_27800}; call(G.foot4_2539, undefined, t51734, uint32_t(3)); })); Value x_27806 = element(t51735, 0.0); Value y_27807 = element(t51735, 1.0); Value m3_27808 = element(t51735, 2.0); Value P15_27809 = ({ const Value t51736[] = {K_27798, x_27806, Value((num(y_27807) - (crouch_27805 ? ((0.06 * std::sin((w_27803 * 2.0))) * num(m3_27808)) : 0.0))), m3_27808, ({ const Value t51737 = get(T5_27804, NM(49), SITE(32453)); truthy(t51737) ? t51737 : get(T5_27804, NM(268), SITE(32454)); }), Value(dir_27802)}; call(G.pen5_2492, undefined, t51736, uint32_t(6)); }); Value f3_27810 = ({ const Value t51738 = get(T5_27804, NM(269), SITE(32455)); truthy(t51738) ? t51738 : get(T5_27804, NM(181), SITE(32456)); }); Value q2_27811 = ({ Value t51739 = G.LOUD_2835; element(t51739, Jmod(double(i32(num(seed2_27801)) & i32(1023.0)), 8.0)); });
(void)({ const Value t51740 = K_27798; ({ const Value t51741[] = {TX(1081), X_27799, z_27800, made(SHAPE(480), {Value(dir_27802), Value(w_27803), Value(0.0), ({ Value t51742 = listed({TX(2171), TX(1083), TX(2172), TX(2173)}); element(t51742, Jmod(double(i32(num(seed2_27801)) & i32(1023.0)), 4.0)); }), TX(2174), add(Value((num(get(K_27798, NM(153), SITE(32457))) * 2.0)), seed2_27801)})}; invoke(t51740, NM(986), SITE(32458), t51741, uint32_t(4)); }); });
(void)({ const Value t51743 = P15_27809; ({ const Value t51744[] = {listed({listed({listed({Value(0.02), Value(1.5)}), listed({Value(0.28), Value(1.24)}), listed({Value(0.14), Value(0.98)})})}), ({ const Value t51745[] = {listed({Value(236.0), Value(232.0), Value(222.0)})}; call(f3_27810, undefined, t51745, uint32_t(1)); }), Value(Jmax(1.5, (0.17 * num(m3_27808))))}; invoke(t51743, NM(275), SITE(32459), t51744, uint32_t(3)); }); });
(void)({ const Value t51746 = P15_27809; ({ const Value t51747[] = {listed({listed({listed({Value(0.18), Value(1.02)}), listed({Value(0.2), Value(0.86)})})}), ({ const Value t51748[] = {listed({Value(44.0), Value(40.0), Value(40.0)})}; call(f3_27810, undefined, t51748, uint32_t(1)); }), Value(Jmax(1.4, (0.15 * num(m3_27808))))}; invoke(t51746, NM(275), SITE(32460), t51747, uint32_t(3)); }); });
(void)({ const Value t51749 = P15_27809; ({ const Value t51750[] = {(crouch_27805 ? listed({listed({Value((-0.12)), Value(1.44)}), listed({Value((-0.1)), Value(1.72)}), listed({Value(0.5), Value(1.92)}), listed({Value(0.56), Value(1.7)}), listed({Value(0.14), Value(1.4)})}) : listed({listed({Value((-0.16)), Value(1.42)}), listed({Value((-0.14)), Value(1.98)}), listed({Value(0.12), Value(2.02)}), listed({Value(0.2), Value(1.42)})})), ({ const Value t51751[] = {q2_27811}; call(f3_27810, undefined, t51751, uint32_t(1)); })}; invoke(t51749, NM(274), SITE(32461), t51750, uint32_t(2)); }); });
const Value t51752 = listOf((crouch_27805 ? listed({Value(0.66), Value(1.94)}) : listed({Value(0.02), Value(2.18)}))); Value a2_27812 = element(t51752, 0.0); Value b_27813 = element(t51752, 1.0);
(void)({ const Value t51753 = P15_27809; ({ const Value t51754[] = {a2_27812, b_27813, Value(0.13), ({ const Value t51755[] = {listed({Value(188.0), Value(146.0), Value(116.0)})}; call(f3_27810, undefined, t51755, uint32_t(1)); })}; invoke(t51753, NM(261), SITE(32462), t51754, uint32_t(4)); }); });
(void)({ const Value t51756 = P15_27809; ({ const Value t51757[] = {listed({listed({Value((num(a2_27812) - 0.16)), add(b_27813, Value(0.02))}), listed({Value((num(a2_27812) - 0.1)), add(b_27813, Value(0.18))}), listed({add(a2_27812, Value(0.1)), add(b_27813, Value(0.18))}), listed({add(a2_27812, Value(0.15)), add(b_27813, Value(0.04))}), listed({add(a2_27812, Value(0.28)), add(b_27813, Value(0.02))})}), ({ const Value t51758[] = {({ Value t51759 = G.LOUD_2835; element(t51759, Jmod((double(i32(num(seed2_27801)) & i32(1023.0)) + 3.0), 8.0)); })}; call(f3_27810, undefined, t51758, uint32_t(1)); })}; invoke(t51756, NM(274), SITE(32463), t51757, uint32_t(2)); }); });
(void)({ const Value t51760 = P15_27809; ({ const Value t51761[] = {listed({listed({listed({Value((num(a2_27812) - 0.3)), Value((num(b_27813) - 0.36))}), listed({Value(0.72), Value(1.5)})})}), ({ const Value t51762[] = {q2_27811}; call(f3_27810, undefined, t51762, uint32_t(1)); }), Value(Jmax(1.2, (0.1 * num(m3_27808))))}; invoke(t51760, NM(275), SITE(32464), t51761, uint32_t(3)); }); });
return undefined;
}
// r 92503
Value f3194(double n3_28305, Value Q5_28293, double z_28294, Box* i_28300) { Globals& G = *now_; 
return ({ const Value t52943[] = {get(Q5_28293, NM(136), SITE(33293)), Value((7140.0 + n3_28305)), Value(double(i32(z_28294) | i32(0.0))), i_28300->v}; call(G.hash_259, undefined, t52943, uint32_t(4)); });
}
// rock3 93369
Value f3300(double z_28923, double u_28924, Value K_28886, Value Q5_28887, Value mixc17_28891, Value fog_28903, Value day17_28898) { 
return ({ Value t54526 = ({ const Value t54524[] = {f3295(u_28924, mixc17_28891, day17_28898), fog_28903, Value((u_28924 * 0.4))}; call(mixc17_28891, undefined, t54524, uint32_t(3)); }); f3200(K_28886, Q5_28887, Value(z_28923), t54526, ({ const Value t54525[] = {f3296(u_28924, mixc17_28891, day17_28898), fog_28903, Value((u_28924 * 0.3))}; call(mixc17_28891, undefined, t54525, uint32_t(3)); })); });
}
// ripples 93626
Value f3318(Value K_29063, Value Q5_29064) { Globals& G = *now_; 
if (truthy(get(K_29063, NM(1629), SITE(34420)))) {
return undefined;
}
const Value t54869 = K_29063; needObject(t54869); Value c2_29065 = get(t54869, NM(159), SITE(34421)); Value l_29066 = Value(array());
{ double i_29067 = 0.0;
for (; (i_29067 < 46.0); (i_29067 = (i_29067 + 1.0))) {
{
double z_29068 = (66.0 * Jpow(6.6, num(({ const Value t54871[] = {Value(9.0), Value(i_29067)}; call(G.hash_259, undefined, t54871, uint32_t(2)); })))); double G17_29069 = (z_29068 * 1.5); double n3_29070 = std::floor((num(({ Value t54873 = get(K_29063, NM(78), SITE(34422)); add(t54873, Value(((num(({ const Value t54872[] = {Value(8.0), Value(i_29067)}; call(G.hash_259, undefined, t54872, uint32_t(2)); })) - 0.5) * G17_29069))); })) / G17_29069)); double X_29071 = ({ double t54878 = (num(({ Value t54876 = add(Value(n3_29070), ({ const Value t54874[] = {Value(7.0), Value(i_29067)}; call(G.hash_259, undefined, t54874, uint32_t(2)); })); add(t54876, Value(((num(({ const Value t54875[] = {Value(6.0), Value(i_29067), Value(n3_29070)}; call(G.hash_259, undefined, t54875, uint32_t(3)); })) - 0.5) * 0.5))); })) * G17_29069); (t54878 + ((std::sin(({ double t54877 = (num(get(K_29063, NM(153), SITE(34423))) * 0.4); (t54877 + i_29067); })) * z_29068) * 0.01)); });
if ((less(Value(X_29071), add(({ const Value t54879 = Q5_29064; ({ const Value t54880[] = {Value(z_29068)}; invoke(t54879, NM(125), SITE(34424), t54880, uint32_t(1)); }); }), Value(6.0)), 0) || (X_29071 > (num(({ const Value t54881 = Q5_29064; ({ const Value t54882[] = {Value(z_29068)}; invoke(t54881, NM(126), SITE(34425), t54882, uint32_t(1)); }); })) - 6.0)))) {
continue;
}
(void)({ const Value t54883 = l_29066; ({ const Value t54884[] = {listed({({ const Value t54885 = K_29063; ({ const Value t54886[] = {Value(X_29071), Value(z_29068)}; invoke(t54885, NM(322), SITE(34426), t54886, uint32_t(2)); }); }), ({ const Value t54887 = K_29063; ({ const Value t54888[] = {Value(({ Value t54891 = ({ const Value t54889 = Q5_29064; ({ const Value t54890[] = {Value(X_29071)}; invoke(t54889, NM(391), SITE(34427), t54890, uint32_t(1)); }); }); (num(t54891) - G.DEEP2_3034); })), Value(z_29068)}; invoke(t54887, NM(323), SITE(34428), t54888, uint32_t(2)); }); }), Value((4.0 + (14.0 * num(({ const Value t54892[] = {Value(5.0), Value(i_29067)}; call(G.hash_259, undefined, t54892, uint32_t(2)); })))))})}; invoke(t54883, NM(2), SITE(34429), t54884, uint32_t(1)); }); });
}
} }
(void)({ const Value t54897 = ({ const Value t54893 = K_29063; ({ const Value t54894[] = {({ const Value t54895 = K_29063; ({ const Value t54896[] = {listed({Value(150.0), Value(180.0), Value(200.0)}), G.WARM20_2941, Value((0.4 * num(get(get(K_29063, NM(191), SITE(34430)), NM(223), SITE(34431)))))}; invoke(t54895, NM(263), SITE(34432), t54896, uint32_t(3)); }); }), Value(0.22)}; invoke(t54893, NM(262), SITE(34433), t54894, uint32_t(2)); }); }); set(c2_29065, NM(27), t54897, SITE(34434)); t54897; });
for (Walk t54898(l_29066); t54898.next();) { const Value t54899 = listOf(t54898.now()); Value x_29072 = element(t54899, 0.0); Value y_29073 = element(t54899, 1.0); Value w_29074 = element(t54899, 2.0);
(void)({ const Value t54900 = c2_29065; ({ const Value t54901[] = {Value((num(x_29072) - (num(w_29074) / 2.0))), y_29073, w_29074, Value(0.9)}; invoke(t54900, NM(46), SITE(34435), t54901, uint32_t(4)); }); });
}
return undefined;
}
// bend2 94096
Value f3377(Value a2_29419, Value b_29420, Value t_29421, Value s2_29422, Value world_29423, Value hour_29424) { Globals& G = *now_; if (missing(hour_29424)) hour_29424 = Value(12.0); 
double v_29425 = (truthy(world_29423) ? Jround((num(({ const Value t55658[] = {world_29423, s2_29422}; call(G.depthAt_2932, undefined, t55658, uint32_t(2)); })) * 40.0)) : 0.0); double d_29426 = (truthy(v_29425) ? Jround((num(({ const Value t55659[] = {Value(Jmod((Jmod(num(hour_29424), 24.0) + 24.0), 24.0))}; call(G.lampDay_2999, undefined, t55659, uint32_t(1)); })) * 30.0)) : 0.0); double g_29427 = (truthy(d_29426) ? Jround((num(({ const Value t55660[] = {world_29423, s2_29422}; call(G.lampOf_2931, undefined, t55660, uint32_t(2)); })) * 24.0)) : 0.0); double k_29428 = ((((v_29425 * 100.0) + d_29426) * 100.0) + g_29427);
Value q2_29429 = ({ const Value t55661 = G.bends_3047; ({ const Value t55662[] = {Value(k_29428)}; invoke(t55661, NM(196), SITE(34968), t55662, uint32_t(1)); }); });
if (!truthy(q2_29429)) {
{
if (less(get(G.bends_3047, NM(197), SITE(34969)), Value(400.0), 1)) {
(void)({ const Value t55663 = G.bends_3047; invoke(t55663, NM(198), SITE(34970), nullptr, uint32_t(0)); });
}
(void)({ const Value t55664 = G.bends_3047; ({ const Value t55665[] = {Value(k_29428), (q2_29429 = f3378((v_29425 / 40.0), (d_29426 / 30.0), (g_29427 / 24.0)))}; invoke(t55664, NM(199), SITE(34971), t55665, uint32_t(2)); }); });
}
}
return q2_29429;
}
Value w3377(const Call& c) { (void)c;  return Value(f3377(c[0], c[1], c[2], c[3], c[4], c[5])); }
// r 94152
Value f3387(Value i_29460, Value seed2_29451, Value k_29455, double n3_29456) { Globals& G = *now_; 
return ({ const Value t55737[] = {seed2_29451, add(Value((7900.0 + (num(k_29455) * 20.0))), i_29460), Value(n3_29456)}; call(G.hash_259, undefined, t55737, uint32_t(3)); });
}
Value w3387(const Call& c) { (void)c; const Value seed2_29451 = c.fn->held_()[0]; const Value k_29455 = c.fn->held_()[1]; const double n3_29456 = num(c.fn->held_()[2]); return Value(f3387(c[0], seed2_29451, k_29455, n3_29456)); }
// rockRoof 94935
Value f3417(Value K_29829, Value q2_29830, double a2_29831, double b_29832) { Globals& G = *now_; 
const Value t56440 = K_29829; needObject(t56440); Value c2_29833 = get(t56440, NM(159), SITE(35452)); Value f3_29834 = get(t56440, NM(201), SITE(35453)); Value dz_29835 = get(t56440, NM(313), SITE(35454)); Value PX_29836 = get(t56440, NM(322), SITE(35455)); Value PY_29837 = get(t56440, NM(323), SITE(35456)); double m3_29838 = (num(f3_29834) / num(add(G.Z0_3064, dz_29835)));
(void)({ const Value t56441 = c2_29833; invoke(t56441, NM(179), SITE(35457), nullptr, uint32_t(0)); });
(void)({ const Value t56442 = c2_29833; ({ const Value t56443[] = {({ const Value t56444[] = {Value(a2_29831), G.Z0_3064}; call(PX_29836, undefined, t56444, uint32_t(2)); }), ({ const Value t56445[] = {({ Value t56446 = f3418(a2_29831, K_29829); add(t56446, Value(G.H3_3066)); }), G.Z0_3064}; call(PY_29837, undefined, t56445, uint32_t(2)); })}; invoke(t56442, NM(186), SITE(35458), t56443, uint32_t(2)); }); });
(void)({ const Value t56447 = c2_29833; ({ const Value t56448[] = {({ const Value t56449[] = {Value(b_29832), G.Z0_3064}; call(PX_29836, undefined, t56449, uint32_t(2)); }), ({ const Value t56450[] = {({ Value t56451 = f3418(b_29832, K_29829); add(t56451, Value(G.H3_3066)); }), G.Z0_3064}; call(PY_29837, undefined, t56450, uint32_t(2)); })}; invoke(t56447, NM(185), SITE(35459), t56448, uint32_t(2)); }); });
(void)({ const Value t56452 = c2_29833; ({ const Value t56453[] = {({ const Value t56454[] = {Value(b_29832), G.Z0_3064}; call(PX_29836, undefined, t56454, uint32_t(2)); }), ({ const Value t56455[] = {add(({ Value t56456 = f3418(b_29832, K_29829); add(t56456, Value(G.H3_3066)); }), Value(1.0)), G.Z0_3064}; call(PY_29837, undefined, t56455, uint32_t(2)); })}; invoke(t56452, NM(185), SITE(35460), t56453, uint32_t(2)); }); });
(void)({ const Value t56457 = c2_29833; ({ const Value t56458[] = {({ const Value t56459[] = {Value(a2_29831), G.Z0_3064}; call(PX_29836, undefined, t56459, uint32_t(2)); }), ({ const Value t56460[] = {add(({ Value t56461 = f3418(a2_29831, K_29829); add(t56461, Value(G.H3_3066)); }), Value(1.0)), G.Z0_3064}; call(PY_29837, undefined, t56460, uint32_t(2)); })}; invoke(t56457, NM(185), SITE(35461), t56458, uint32_t(2)); }); });
(void)({ const Value t56462 = c2_29833; invoke(t56462, NM(184), SITE(35462), nullptr, uint32_t(0)); });
(void)({ const Value t56464 = ({ const Value t56463[] = {K_29829, listed({Value(150.0), Value(146.0), Value(138.0)}), Value(0.46)}; call(G.lit5_3074, undefined, t56463, uint32_t(3)); }); set(c2_29833, NM(27), t56464, SITE(35463)); t56464; });
(void)({ const Value t56465 = c2_29833; invoke(t56465, NM(181), SITE(35464), nullptr, uint32_t(0)); });
(void)({ const Value t56468 = ({ const Value t56466 = K_29829; ({ const Value t56467[] = {listed({Value(200.0), Value(198.0), Value(190.0)}), Value(0.3)}; invoke(t56466, NM(262), SITE(35465), t56467, uint32_t(2)); }); }); set(c2_29833, NM(178), t56468, SITE(35466)); t56468; });
(void)({ const double t56469 = 1.0; set(c2_29833, NM(182), Value(t56469), SITE(35467)); t56469; });
(void)({ const Value t56470 = c2_29833; invoke(t56470, NM(183), SITE(35468), nullptr, uint32_t(0)); });
(void)({ const Value t56471 = c2_29833; invoke(t56471, NM(179), SITE(35469), nullptr, uint32_t(0)); });
{ double X_29841 = (std::ceil((a2_29831 / 3.0)) * 3.0);
for (; (X_29841 < b_29832); (void)(X_29841 = (X_29841 + 3.0))) {
{
(void)({ const Value t56473 = c2_29833; ({ const Value t56474[] = {({ const Value t56475[] = {Value(X_29841), G.Z0_3064}; call(PX_29836, undefined, t56475, uint32_t(2)); }), ({ const Value t56476[] = {add(({ Value t56477 = f3418(X_29841, K_29829); add(t56477, Value(G.H3_3066)); }), Value(0.5)), G.Z0_3064}; call(PY_29837, undefined, t56476, uint32_t(2)); })}; invoke(t56473, NM(186), SITE(35470), t56474, uint32_t(2)); }); });
(void)({ const Value t56478 = c2_29833; ({ const Value t56479[] = {({ const Value t56480[] = {Value((X_29841 + 0.6)), G.Z0_3064}; call(PX_29836, undefined, t56480, uint32_t(2)); }), ({ const Value t56481[] = {add(({ Value t56482 = f3418(X_29841, K_29829); add(t56482, Value(G.H3_3066)); }), Value(2.4)), G.Z0_3064}; call(PY_29837, undefined, t56481, uint32_t(2)); })}; invoke(t56478, NM(185), SITE(35471), t56479, uint32_t(2)); }); });
}
} }
(void)({ const Value t56485 = ({ const Value t56483 = K_29829; ({ const Value t56484[] = {listed({Value(170.0), Value(172.0), Value(172.0)}), Value(0.34)}; invoke(t56483, NM(262), SITE(35472), t56484, uint32_t(2)); }); }); set(c2_29833, NM(178), t56485, SITE(35473)); t56485; });
(void)({ const double t56486 = Jmax(1.0, (0.07 * m3_29838)); set(c2_29833, NM(182), Value(t56486), SITE(35474)); t56486; });
(void)({ const Value t56487 = c2_29833; invoke(t56487, NM(183), SITE(35475), nullptr, uint32_t(0)); });
return undefined;
}
// function 95155
Value w3436(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_29969 = c.fn->held_()[0]; const double i_29970 = num(c.fn->held_()[1]);   
Value l_29971 = Value(array()); Value u_29972 = ({ const Value t56828[] = {q2_29969, Value(i_29970)}; call(G.role_3076, undefined, t56828, uint32_t(2)); }); double n3_29973 = (equal(u_29972, Value(3.0)) ? 5.0 : (equal(u_29972, Value(4.0)) ? 2.0 : 1.0)); Value a2_29974 = add(element(get(q2_29969, NM(1619), SITE(35641)), i_29970), Value(7.0)); double w_29975 = (({ Value t56829 = element(get(q2_29969, NM(1619), SITE(35642)), (i_29970 + 1.0)); (num(t56829) - num(element(get(q2_29969, NM(1619), SITE(35643)), i_29970))); }) - 14.0); double sd_29976 = ((num(({ const Value t56830[] = {q2_29969}; call(G.sum2_3088, undefined, t56830, uint32_t(1)); })) * 10.0) + i_29970);
{ Box* e_29977 = box(Value(0.0));
for (bool t56831 = false;; t56831 = true) { if (t56831) { e_29977 = box(e_29977->v); (e_29977->v = Value((num(e_29977->v) + 1.0)));
 } if (!less(e_29977->v, Value(n3_29973), 0)) break;
{
Value X_29979 = add(a2_29974, Value(((w_29975 * num(({ Value t56832 = add(e_29977->v, Value(0.2)); add(t56832, Value((0.6 * num(f3437(1.0, sd_29976, e_29977))))); }))) / n3_29973)));
(void)({ const Value t56833 = l_29971; ({ const Value t56834[] = {made(SHAPE(532), {X_29979, Value((37.1 + (0.4 * num(f3437(2.0, sd_29976, e_29977))))), Value(std::floor((num(f3437(3.0, sd_29976, e_29977)) * 1000000.0))), Value((less(f3437(4.0, sd_29976, e_29977), Value(0.5), 0) ? 1.0 : (-1.0))), Value((less(u_29972, Value(3.0), 0) || (equal(u_29972, Value(3.0)) && (Jmod(num(e_29977->v), 2.0) == 0.0)))), (equal(u_29972, Value(3.0)) ? ({ Value t56835 = listed({TX(67), TX(69), TX(856), TX(68), TX(67)}); element(t56835, e_29977->v); }) : ({ Value t56836 = listed({TX(1025), TX(856), TX(565), TX(212)}); element(t56836, std::floor((4.0 * num(f3437(5.0, sd_29976, e_29977))))); })), Value((equal(u_29972, Value(3.0)) && equal(e_29977->v, Value(1.0)))), Value(equal(u_29972, Value(4.0)))})}; invoke(t56833, NM(2), SITE(35644), t56834, uint32_t(1)); }); });
if ((equal(u_29972, Value(3.0)) && equal(e_29977->v, Value(0.0)))) {
(void)({ const Value t56837 = l_29971; ({ const Value t56838[] = {made(SHAPE(533), {add(X_29979, Value(1.1)), Value(37.3), Value(std::floor((num(f3437(6.0, sd_29976, e_29977)) * 1000000.0))), Value((-1.0)), TX(67)})}; invoke(t56837, NM(2), SITE(35645), t56838, uint32_t(1)); }); });
}
if ((equal(u_29972, Value(3.0)) && equal(e_29977->v, Value(3.0)))) {
(void)({ const Value t56839 = l_29971; ({ const Value t56840[] = {made(SHAPE(534), {Value((num(X_29979) - 1.0)), Value(37.2), Value(std::floor((num(f3437(7.0, sd_29976, e_29977)) * 1000000.0))), Value(1.0), TX(69), Value(1.0)})}; invoke(t56839, NM(2), SITE(35646), t56840, uint32_t(1)); }); });
}
}
} }
return l_29971;
}
// function 97088
Value w3507(const Call& c) { (void)c;   const Value K_30483 = c.fn->held_()[0]; const Value L3_30495 = c.fn->held_()[1];  Value q2_30502 = c[0]; 
return ({ const Value t57954 = K_30483; ({ const Value t57955[] = {({ const Value t57956 = L3_30495; ({ const Value t57957[] = {q2_30502}; invoke(t57956, NM(296), SITE(36383), t57957, uint32_t(1)); }); }), get(L3_30495, NM(79), SITE(36384)), Value(0.14)}; invoke(t57954, NM(263), SITE(36385), t57955, uint32_t(3)); }); });
}
// paint4 97960
Value f3524(Value c2_30560, double al_30579, Value x_30571, double u_30572, Value base10_30575, Value css12_30562, Value rock3_30581, Value mixc17_30563, Value L3_30561, Value d_30574, Value snow2_30582, Value far7_30567, double sun_30577) { Globals& G = *now_; 
(void)({ const Value t58154 = c2_30560; invoke(t58154, NM(35), SITE(36526), nullptr, uint32_t(0)); });
(void)({ const Value t58155 = c2_30560; const Value t58157 = get(t58155, NM(30), SITE(36527)); const double t58158 = (num(t58157) * al_30579); set(t58155, NM(30), Value(t58158), SITE(36528)); t58158; });
double R4_30595 = 24.0; double n3_30596 = 90.0;
(void)({ const Value t58159 = c2_30560; invoke(t58159, NM(179), SITE(36529), nullptr, uint32_t(0)); });
{ double i_30602 = 0.0;
for (; (i_30602 <= n3_30596); (i_30602 = (i_30602 + 1.0))) {
(void)({ const Value t58161 = c2_30560; const Value t58162 = element(t58161, (truthy(i_30602) ? TX(116) : TX(117))); ({ const Value t58163[] = {add(x_30571, Value((f3525(i_30602, n3_30596, R4_30595) * u_30572))), Value(f3522((f3523(Value(f3525(i_30602, n3_30596, R4_30595)), far7_30567) - 380.0), base10_30575, u_30572))}; call(t58162, t58161, t58163, uint32_t(2)); }); });
} }
(void)({ const Value t58164 = c2_30560; ({ const Value t58165[] = {add(x_30571, Value((R4_30595 * u_30572))), add(base10_30575, Value(40.0))}; invoke(t58164, NM(185), SITE(36530), t58165, uint32_t(2)); }); });
(void)({ const Value t58166 = c2_30560; ({ const Value t58167[] = {Value((num(x_30571) - (R4_30595 * u_30572))), add(base10_30575, Value(40.0))}; invoke(t58166, NM(185), SITE(36531), t58167, uint32_t(2)); }); });
(void)({ const Value t58168 = c2_30560; invoke(t58168, NM(184), SITE(36532), nullptr, uint32_t(0)); });
Value g_30598 = ({ const Value t58169 = c2_30560; ({ const Value t58170[] = {Value(0.0), Value(f3522(3400.0, base10_30575, u_30572)), Value(0.0), add(base10_30575, Value(6.0))}; invoke(t58169, NM(294), SITE(36533), t58170, uint32_t(4)); }); });
(void)({ const Value t58171 = g_30598; ({ const Value t58172[] = {Value(0.0), ({ const Value t58173[] = {rock3_30581}; call(css12_30562, undefined, t58173, uint32_t(1)); })}; invoke(t58171, NM(45), SITE(36534), t58172, uint32_t(2)); }); });
(void)({ const Value t58174 = g_30598; ({ const Value t58175[] = {Value(0.6), ({ const Value t58176[] = {({ const Value t58177[] = {rock3_30581, get(L3_30561, NM(302), SITE(36535)), Value(0.12)}; call(mixc17_30563, undefined, t58177, uint32_t(3)); })}; call(css12_30562, undefined, t58176, uint32_t(1)); })}; invoke(t58174, NM(45), SITE(36536), t58175, uint32_t(2)); }); });
(void)({ const Value t58178 = g_30598; ({ const Value t58179[] = {Value(1.0), ({ const Value t58180[] = {({ const Value t58181[] = {rock3_30581, get(L3_30561, NM(302), SITE(36537)), Value(0.55)}; call(mixc17_30563, undefined, t58181, uint32_t(3)); })}; call(css12_30562, undefined, t58180, uint32_t(1)); })}; invoke(t58178, NM(45), SITE(36538), t58179, uint32_t(2)); }); });
(void)({ const Value t58182 = g_30598; set(c2_30560, NM(27), t58182, SITE(36539)); t58182; });
(void)({ const Value t58183 = c2_30560; invoke(t58183, NM(181), SITE(36540), nullptr, uint32_t(0)); });
Value line8_30599 = ({ const Value t58184[] = {d_30574}; call(G.snowOn2_3268, undefined, t58184, uint32_t(1)); });
if (less(line8_30599, Value(3780.0), 0)) {
{
(void)({ const Value t58185 = c2_30560; invoke(t58185, NM(179), SITE(36541), nullptr, uint32_t(0)); });
Value l_30603 = Value(array());
{ double i_30604 = 0.0;
for (; (i_30604 <= n3_30596); (i_30604 = (i_30604 + 1.0))) {
{
double r_30605 = f3525(i_30604, n3_30596, R4_30595);
if (({ double t58187 = f3523(Value(r_30605), far7_30567); (t58187 > (num(line8_30599) - 260.0)); })) {
(void)({ const Value t58188 = l_30603; ({ const Value t58189[] = {Value(r_30605)}; invoke(t58188, NM(2), SITE(36542), t58189, uint32_t(1)); }); });
}
}
} }
if (less(lengthOf(l_30603, SITE(36543)), Value(2.0), 1)) {
{
(void)({ const Value t58190 = l_30603; ({ const Value t58191[] = {Value(function(w3526, "", 2, {c2_30560, x_30571, Value(u_30572), far7_30567, base10_30575}, 2))}; invoke(t58190, NM(21), SITE(36544), t58191, uint32_t(1)); }); });
Value a2_30606 = element(l_30603, 0.0); Value b_30607 = ({ const Value t58192 = l_30603; ({ const Value t58193[] = {Value((-1.0))}; invoke(t58192, NM(54), SITE(36545), t58193, uint32_t(1)); }); }); double k_30608 = 46.0;
{ double i_30611 = k_30608;
for (; (i_30611 >= 0.0); (i_30611 = (i_30611 - 1.0))) {
{
Value r_30612 = ({ const Value t58195[] = {a2_30606, b_30607, Value((i_30611 / k_30608))}; call(G.mix3_256, undefined, t58195, uint32_t(3)); }); double t_30613 = (truthy(double(i32(i_30611) & i32(1.0))) ? 1.0 : 0.0); double h4_30614 = ({ double t58199 = f3523(r_30612, far7_30567); Jmin(t58199, num(({ Value t58198 = add(line8_30599, Value(((truthy(t_30613) ? (-240.0) : 210.0) * (0.5 + (0.9 * num(({ const Value t58196[] = {Value(9.0), Value(i_30611)}; call(G.hash_259, undefined, t58196, uint32_t(2)); }))))))); add(t58198, Value((160.0 * num(({ const Value t58197[] = {Value(3.0), Value(8.0), Value((num(r_30612) * 2.0))}; call(G.noise_260, undefined, t58197, uint32_t(3)); }))))); }))); });
(void)({ const Value t58200 = c2_30560; ({ const Value t58201[] = {add(x_30571, Value(({ double t58203 = (num(r_30612) * u_30572); (t58203 * num(({ const Value t58202[] = {Value(0.9), Value(1.0), Value(t_30613)}; call(G.mix3_256, undefined, t58202, uint32_t(3)); }))); }))), Value(f3522((h4_30614 - 380.0), base10_30575, u_30572))}; invoke(t58200, NM(185), SITE(36546), t58201, uint32_t(2)); }); });
}
} }
(void)({ const Value t58204 = c2_30560; invoke(t58204, NM(184), SITE(36547), nullptr, uint32_t(0)); });
(void)({ const Value t58206 = ({ const Value t58205[] = {snow2_30582}; call(css12_30562, undefined, t58205, uint32_t(1)); }); set(c2_30560, NM(27), t58206, SITE(36548)); t58206; });
(void)({ const Value t58207 = c2_30560; invoke(t58207, NM(181), SITE(36549), nullptr, uint32_t(0)); });
}
}
}
}
if (!truthy(far7_30567)) {
{
(void)({ const Value t58208 = c2_30560; invoke(t58208, NM(179), SITE(36550), nullptr, uint32_t(0)); });
{ double i_30615 = 0.0;
for (; (i_30615 <= 30.0); (i_30615 = (i_30615 + 1.0))) {
{
double r_30616 = ((i_30615 / 30.0) * 9.0);
(void)({ const Value t58210 = c2_30560; const Value t58211 = element(t58210, (truthy(i_30615) ? TX(116) : TX(117))); ({ const Value t58212[] = {Value((num(x_30571) - ((sun_30577 * r_30616) * u_30572))), Value(f3522((f3523(Value(((-sun_30577) * r_30616)), far7_30567) - 380.0), base10_30575, u_30572))}; call(t58211, t58210, t58212, uint32_t(2)); }); });
}
} }
(void)({ const Value t58213 = c2_30560; ({ const Value t58214[] = {Value((num(x_30571) - ((sun_30577 * 3.2) * u_30572))), base10_30575}; invoke(t58213, NM(185), SITE(36551), t58214, uint32_t(2)); }); });
(void)({ const Value t58215 = c2_30560; ({ const Value t58216[] = {add(x_30571, Value(((sun_30577 * 0.5) * u_30572))), base10_30575}; invoke(t58215, NM(185), SITE(36552), t58216, uint32_t(2)); }); });
(void)({ const Value t58217 = c2_30560; ({ const Value t58218[] = {Value((num(x_30571) - ((sun_30577 * 0.5) * u_30572))), Value(f3522(1700.0, base10_30575, u_30572))}; invoke(t58217, NM(185), SITE(36553), t58218, uint32_t(2)); }); });
(void)({ const Value t58219 = c2_30560; ({ const Value t58220[] = {add(x_30571, Value(((sun_30577 * 0.12) * u_30572))), Value(f3522(2700.0, base10_30575, u_30572))}; invoke(t58219, NM(185), SITE(36554), t58220, uint32_t(2)); }); });
(void)({ const Value t58221 = c2_30560; invoke(t58221, NM(184), SITE(36555), nullptr, uint32_t(0)); });
(void)({ const Value t58225 = ({ const Value t58222[] = {({ const Value t58223[] = {rock3_30581, ({ const Value t58224[] = {get(L3_30561, NM(13), SITE(36556)), get(L3_30561, NM(79), SITE(36557)), Value(0.4)}; call(mixc17_30563, undefined, t58224, uint32_t(3)); }), Value(0.5)}; call(mixc17_30563, undefined, t58223, uint32_t(3)); }), Value(((0.3 * num(get(L3_30561, NM(291), SITE(36558)))) + 0.1))}; call(css12_30562, undefined, t58222, uint32_t(2)); }); set(c2_30560, NM(27), t58225, SITE(36559)); t58225; });
(void)({ const Value t58226 = c2_30560; invoke(t58226, NM(181), SITE(36560), nullptr, uint32_t(0)); });
(void)({ const Value t58227 = c2_30560; invoke(t58227, NM(179), SITE(36561), nullptr, uint32_t(0)); });
{ double i_30617 = 0.0;
for (; (i_30617 < 13.0); (i_30617 = (i_30617 + 1.0))) {
{
double q2_30618 = (((i_30617 / 12.0) * 2.0) - 1.0); double r0_30619 = (q2_30618 * 0.9); double r12_30620 = (q2_30618 * (2.4 + (1.4 * num(({ const Value t58229[] = {Value(4.0), Value(i_30617)}; call(G.hash_259, undefined, t58229, uint32_t(2)); }))))); double h0_30621 = ({ double t58231 = ((f3523(Value(r0_30619), far7_30567) - 380.0) - 250.0); (t58231 - (300.0 * num(({ const Value t58230[] = {Value(5.0), Value(i_30617)}; call(G.hash_259, undefined, t58230, uint32_t(2)); })))); });
(void)({ const Value t58232 = c2_30560; ({ const Value t58233[] = {add(x_30571, Value((r0_30619 * u_30572))), Value(f3522(Jmin(h0_30621, (f3523(Value(r0_30619), far7_30567) - 420.0)), base10_30575, u_30572))}; invoke(t58232, NM(186), SITE(36562), t58233, uint32_t(2)); }); });
(void)({ const Value t58234 = c2_30560; ({ const Value t58235[] = {add(x_30571, Value((r12_30620 * u_30572))), Value(f3522(({ double t58237 = (f3523(Value(r12_30620), far7_30567) - 520.0); Jmin(t58237, ((h0_30621 - 700.0) - (500.0 * num(({ const Value t58236[] = {Value(6.0), Value(i_30617)}; call(G.hash_259, undefined, t58236, uint32_t(2)); }))))); }), base10_30575, u_30572))}; invoke(t58234, NM(185), SITE(36563), t58235, uint32_t(2)); }); });
}
} }
(void)({ const Value t58240 = ({ const Value t58238[] = {({ const Value t58239[] = {rock3_30581, get(L3_30561, NM(13), SITE(36564)), Value(0.5)}; call(mixc17_30563, undefined, t58239, uint32_t(3)); }), Value(0.22)}; call(css12_30562, undefined, t58238, uint32_t(2)); }); set(c2_30560, NM(178), t58240, SITE(36565)); t58240; });
(void)({ const double t58241 = 0.9; set(c2_30560, NM(182), Value(t58241), SITE(36566)); t58241; });
(void)({ const Value t58242 = c2_30560; invoke(t58242, NM(183), SITE(36567), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t58243 = c2_30560; invoke(t58243, NM(40), SITE(36568), nullptr, uint32_t(0)); });
return undefined;
}
// function 99097
Value w3629(const Call& c) { (void)c;     Value v_31415 = c[0]; 
return Value((num(v_31415) * 0.86));
}
// function 99823
Value w3709(const Call& c) { (void)c;   const Value G17_31942 = c.fn->held_()[0];  Value __31945 = c[0]; Value e_31946 = c[1]; 
return listed({listed({Value(((num(e_31946) * num(G17_31942)) / 8.0)), Value(0.0)}), listed({Value(((num(e_31946) * num(G17_31942)) / 8.0)), Value(1.2)})});
}
// function 100190
Value w3731(const Call& c) { (void)c;   const double a2_32135 = num(c.fn->held_()[0]); const double w_32130 = num(c.fn->held_()[1]);  Value __32139 = c[0]; Value k_32140 = c[1]; 
return listed({listed({Value((a2_32135 + 0.2)), Value((0.4 + (num(k_32140) * 0.4)))}), listed({Value(((a2_32135 + w_32130) - 0.2)), Value((0.4 + (num(k_32140) * 0.4)))})});
}
// warehouses 100487
Value f3749(Value K_32352, Value i_32353, Value T5_32354) { Globals& G = *now_; 
Value P15_32355 = ({ const Value t62710[] = {K_32352, T5_32354}; call(G.at7_3331, undefined, t62710, uint32_t(2)); }); Value f3_32356 = ({ const Value t62711[] = {K_32352}; call(G.near6_2489, undefined, t62711, uint32_t(1)); }); Value s2_32357 = get(i_32353, NM(136), SITE(38763));
{ double e_32358 = 0.0;
for (; (e_32358 < 3.0); (e_32358 = (e_32358 + 1.0))) {
{
double a2_32359 = ((-25.0) + (e_32358 * 17.0));
(void)({ const Value t62713 = P15_32355; ({ const Value t62714[] = {Value(a2_32359), Value(0.0), Value(16.0), Value(7.0), ({ const Value t62715[] = {listed({Value(160.0), Value(84.0), Value(64.0)})}; call(f3_32356, undefined, t62715, uint32_t(1)); })}; invoke(t62713, NM(112), SITE(38764), t62714, uint32_t(5)); }); });
(void)({ const Value t62716 = P15_32355; ({ const Value t62717[] = {listed({listed({Value((a2_32359 - 0.4)), Value(7.0)}), listed({Value((a2_32359 + 8.0)), Value(10.4)}), listed({Value((a2_32359 + 16.4)), Value(7.0)})}), ({ const Value t62718[] = {listed({Value(88.0), Value(92.0), Value(98.0)})}; call(f3_32356, undefined, t62718, uint32_t(1)); })}; invoke(t62716, NM(274), SITE(38765), t62717, uint32_t(2)); }); });
(void)({ const Value t62719 = P15_32355; ({ const Value t62720[] = {Value((a2_32359 + 5.0)), Value(0.0), Value(6.0), Value(4.6), ({ const Value t62721[] = {listed({Value(58.0), Value(74.0), Value(66.0)})}; call(f3_32356, undefined, t62721, uint32_t(1)); })}; invoke(t62719, NM(112), SITE(38766), t62720, uint32_t(5)); }); });
for (Walk t62722(listed({Value(1.6), Value(12.4)})); t62722.next();) { Value x_32360 = t62722.now();
(void)({ const Value t62723 = P15_32355; ({ const Value t62724[] = {add(Value(a2_32359), x_32360), Value(3.4), Value(2.0), Value(1.8), ({ const Value t62725 = K_32352; ({ const Value t62726[] = {({ const Value t62727 = K_32352; ({ const Value t62728[] = {({ const Value t62729 = get(K_32352, NM(191), SITE(38767)); ({ const Value t62730[] = {listed({Value(74.0), Value(82.0), Value(90.0)})}; invoke(t62729, NM(296), SITE(38768), t62730, uint32_t(1)); }); }), G.WARM24_3205, Value((0.8 * num(({ const Value t62731[] = {K_32352, ({ const Value t62732[] = {s2_32357, Value(e_32358), x_32360}; call(G.hash_259, undefined, t62732, uint32_t(3)); }), Value(0.6)}; call(G.windows2_3225, undefined, t62731, uint32_t(3)); }))))}; invoke(t62727, NM(263), SITE(38769), t62728, uint32_t(3)); }); })}; invoke(t62725, NM(262), SITE(38770), t62726, uint32_t(1)); }); })}; invoke(t62723, NM(112), SITE(38771), t62724, uint32_t(5)); }); });
}
(void)({ const Value t62733 = P15_32355; ({ const Value t62734[] = {Value(a2_32359), Value(5.6), Value(16.0), Value(0.3), ({ const Value t62735[] = {listed({Value(216.0), Value(206.0), Value(190.0)})}; call(f3_32356, undefined, t62735, uint32_t(1)); }), Value(false)}; invoke(t62733, NM(112), SITE(38772), t62734, uint32_t(6)); }); });
(void)({ const Value t62736 = P15_32355; ({ const Value t62737[] = {add(({ Value t62738 = listed({TX(2434), TX(2435), TX(2436)}); element(t62738, e_32358); }), TX(2437)), Value((a2_32359 + 8.0)), Value(7.4), Value(1.0), ({ const Value t62739[] = {listed({Value(236.0), Value(232.0), Value(220.0)})}; call(f3_32356, undefined, t62739, uint32_t(1)); })}; invoke(t62736, NM(39), SITE(38773), t62737, uint32_t(5)); }); });
}
} }
{ double e_32361 = 0.0;
for (; (e_32361 < 4.0); (e_32361 = (e_32361 + 1.0))) {
(void)({ const Value t62741 = P15_32355; ({ const Value t62742[] = {Value(((-26.0) + (e_32361 * 6.6))), Value(0.0), Value(6.1), Value(2.5), ({ const Value t62743[] = {({ Value t62745 = G.BAND_3211; element(t62745, ({ const Value t62744[] = {add(s2_32357, Value((e_32361 * 3.0))), Value(8.0)}; call(G.mod2_3278, undefined, t62744, uint32_t(2)); })); })}; call(f3_32356, undefined, t62743, uint32_t(1)); })}; invoke(t62741, NM(112), SITE(38774), t62742, uint32_t(5)); }); });
} }
(void)({ const Value t62746[] = {K_32352, add(get(i_32353, NM(78), SITE(38775)), Value(17.0)), Value((num(get(i_32353, NM(138), SITE(38776))) - 2.4)), TX(2086), Value(1.0), s2_32357}; call(G.park3_3334, undefined, t62746, uint32_t(6)); });
return undefined;
}
Value w3749(const Call& c) { (void)c;  return Value(f3749(c[0], c[1], c[2])); }
// bounds 104455
Value f3790(Value c2_32651, double W9_32652, double H6_32653, double least_32654) { if (missing(least_32654)) least_32654 = 24.0; 
Value d_32655 = ({ const Value t63483[] = {get(get(({ const Value t63484 = c2_32651; ({ const Value t63485[] = {Value(0.0), Value(0.0), Value(W9_32652), Value(H6_32653)}; invoke(t63484, NM(1082), SITE(39182), t63485, uint32_t(4)); }); }), NM(673), SITE(39183)), NM(1695), SITE(39184))}; construct(global(NM(1696), SITE(39185)), t63483, uint32_t(1)); });
double x02_32656 = W9_32652; double x12_32657 = (-1.0); double y02_32658 = H6_32653; double y12_32659 = (-1.0);
{ double y_32660 = 0.0;
for (; (y_32660 < H6_32653); (y_32660 = (y_32660 + 1.0))) {
{ double x_32661 = 0.0; double i_32662 = (y_32660 * W9_32652);
for (; (x_32661 < W9_32652); (x_32661 = (x_32661 + 1.0)), (i_32662 = (i_32662 + 1.0))) {
if ((double(u32(num(element(d_32655, i_32662))) >> (u32(24.0) & 31)) > least_32654)) {
{
if (({ double t63488 = x_32661; (t63488 < x02_32656); })) {
(void)(x02_32656 = x_32661);
}
if (({ double t63489 = x_32661; (t63489 > x12_32657); })) {
(void)(x12_32657 = x_32661);
}
if (({ double t63490 = y_32660; (t63490 < y02_32658); })) {
(void)(y02_32658 = y_32660);
}
if (({ double t63491 = y_32660; (t63491 > y12_32659); })) {
(void)(y12_32659 = y_32660);
}
}
}
} }
} }
return ((x12_32657 < 0.0) ? null : listed({Value(x02_32656), Value(y02_32658), Value(x12_32657), Value(y12_32659)}));
}
// function 104630
Value w3809(const Call& c) { (void)c;     Value q2_32803 = c[0]; 
return ({ const Value t63714 = ({ const Value t63713 = ({ const Value t63712 = get(q2_32803, NM(1587), SITE(39264)); truthy(t63712) ? t63712 : get(q2_32803, NM(1586), SITE(39265)); }); truthy(t63713) ? t63713 : get(q2_32803, NM(1326), SITE(39266)); }); truthy(t63714) ? t63714 : Value(0.0); });
}
// beds2 105566
Value f3976(Value sc_33955, Value L3_33956, Value l_33957, Value o_33958, Value W9_33959, Value own9_33960) { Globals& G = *now_; 
Value Q5_33961 = (truthy(get(sc_33955, NM(350), SITE(40592))) ? null : ({ const Value t65578[] = {sc_33955, get(element(l_33957, 0.0), NM(78), SITE(40591))}; call(G.steep2_3547, undefined, t65578, uint32_t(2)); }));
(void)({ double t65581 = (truthy(({ const Value t65579 = Q5_33961; !truthy(t65579) ? t65579 : Value(equal(get(Q5_33961, NM(163), SITE(40600)), Value(21.0))); })) ? (truthy(get(Q5_33961, NM(1019), SITE(40599))) ? (equal(get(get(get(sc_33955, NM(4), SITE(40593)), NM(79), SITE(40594)), NM(50), SITE(40595)), TX(35)) ? 27.0 : 25.0) : (equal(get(get(get(sc_33955, NM(4), SITE(40596)), NM(79), SITE(40597)), NM(50), SITE(40598)), TX(35)) ? 26.0 : 24.0)) : 0.0); Value t65582 = ({ const Value t65580 = own9_33960; truthy(t65580) ? t65580 : Value(function(w3977, "", 1, {sc_33955}, 2)); }); Value t65583 = Value(function(w3978, "", 1, {sc_33955}, 2)); f3930(L3_33956, l_33957, t65581, t65582, W9_33959, t65583, Value(function(w3979, "", 1, {}, 2))); });
return undefined;
}
// at15 105938
Value f4007(Value p_34153, Value d_34154, Value a2_34145, Value m3_34147, Value S37_34144) { if (missing(d_34154)) d_34154 = Value(0.0); 
return ({ const Value t65894[] = {add(m3_34147, element(p_34153, 0.0)), element(p_34153, 1.0), add(({ const Value t65895 = S37_34144; ({ const Value t65896[] = {element(p_34153, 1.0)}; invoke(t65895, NM(202), SITE(40870), t65896, uint32_t(1)); }); }), d_34154)}; call(a2_34145, undefined, t65894, uint32_t(3)); });
}
// rod 105965
Value f4012(Value L3_34193, Value a2_34194, Value s2_34195, double o_34196, double r0_34197, double y02_34198, double y12_34199, Value c2_34200, double k_34201, Value lid6_34202, double r12_34203) { Globals& G = *now_; if (missing(r12_34203)) r12_34203 = r0_34197; 

{ double e_34208 = 0.0;
for (; (e_34208 < 8.0); (e_34208 = (e_34208 + 1.0))) {
(void)({ const Value t65919 = L3_34193; ({ const Value t65920[] = {f4013(Value((e_34208 + 1.0)), y02_34198, y02_34198, r12_34203, r0_34197, a2_34194, s2_34195, o_34196), f4013(Value(e_34208), y02_34198, y02_34198, r12_34203, r0_34197, a2_34194, s2_34195, o_34196), f4013(Value(e_34208), y12_34199, y02_34198, r12_34203, r0_34197, a2_34194, s2_34195, o_34196), f4013(Value((e_34208 + 1.0)), y12_34199, y02_34198, r12_34203, r0_34197, a2_34194, s2_34195, o_34196), ((k_34201 == G.UNDER2_3552) ? c2_34200 : ({ const Value t65921[] = {c2_34200, ({ Value t65922 = listed({Value(0.8), Value(0.88), Value(0.96), Value(1.0), Value(0.94), Value(0.86), Value(0.78), Value(0.74)}); element(t65922, e_34208); })}; call(G.dim4_3550, undefined, t65921, uint32_t(2)); })), Value(k_34201)}; invoke(t65919, NM(1660), SITE(40879), t65920, uint32_t(6)); }); });
} }
if (truthy(lid6_34202)) {
for (Walk t65923(listed({Value(0.0), Value(2.0), Value(4.0)})); t65923.next();) { Value e_34209 = t65923.now();
(void)({ const Value t65924 = L3_34193; ({ const Value t65925[] = {f4013(Value(7.0), y12_34199, y02_34198, r12_34203, r0_34197, a2_34194, s2_34195, o_34196), f4013(add(e_34209, Value(2.0)), y12_34199, y02_34198, r12_34203, r0_34197, a2_34194, s2_34195, o_34196), f4013(add(e_34209, Value(1.0)), y12_34199, y02_34198, r12_34203, r0_34197, a2_34194, s2_34195, o_34196), f4013(e_34209, y12_34199, y02_34198, r12_34203, r0_34197, a2_34194, s2_34195, o_34196), ((k_34201 == G.UNDER2_3552) ? c2_34200 : ({ const Value t65926[] = {c2_34200, Value(1.05)}; call(G.dim4_3550, undefined, t65926, uint32_t(2)); })), Value(k_34201)}; invoke(t65924, NM(1660), SITE(40880), t65925, uint32_t(6)); }); });
}
}
return undefined;
}
// p 106084
Value f4020(Value x_34270, double z_34271, Value T5_34255) { 
return ({ const Value t66027 = T5_34255; ({ const Value t66028[] = {x_34270, Value(z_34271), add(({ const Value t66029 = T5_34255; ({ const Value t66030[] = {x_34270, Value(z_34271)}; invoke(t66029, NM(679), SITE(40908), t66030, uint32_t(2)); }); }), Value(0.03))}; invoke(t66027, NM(125), SITE(40909), t66028, uint32_t(3)); }); });
}
// wall2 106150
Value w4028(const Call& c) { (void)c;     Value T5_34327 = c[0]; Value L3_34328 = c[1]; Value i_34329 = c[2]; Value tar5_34330 = c[3]; const Value t66118 = listOf(c[4]); Value b0_34331 = element(t66118, 0.0); Value b1_34332 = element(t66118, 1.0); 
const Value t66119 = T5_34327; needObject(t66119); Value a2_34333 = get(t66119, NM(125), SITE(41015)); Value up6_34334 = get(t66119, NM(679), SITE(41016)); Value m3_34335 = get(i_34329, NM(78), SITE(41017)); double H6_34336 = 2.15; Value c2_34337 = listed({Value(212.0), Value(210.0), Value(202.0)});
(void)f4029((-60.0), ((-num(b1_34332)) - 0.3), m3_34335, tar5_34330, i_34329, up6_34334, L3_34328, a2_34333, H6_34336, c2_34337);
(void)f4029(((-num(b0_34331)) + 0.3), 60.0, m3_34335, tar5_34330, i_34329, up6_34334, L3_34328, a2_34333, H6_34336, c2_34337);
return undefined;
}
// f3 106959
Value f4069(double t2_34666, Value yy_34667, Value hh_34668, Value a2_34647, Value b_34648, Value side7_34633, Value out10_34523) { 
return ({ Value t66686 = f4066(a2_34647, Value(Jmin(num(yy_34667), num(hh_34668))), MISSING, side7_34633, out10_34523); f4067(t66686, f4066(b_34648, Value(Jmin(num(yy_34667), num(hh_34668))), MISSING, side7_34633, out10_34523), t2_34666); });
}
// temples 110082
Value f4214(Value sc_35764, Value L3_35765, double S03_35766, Value len2_35767, Value line8_35768, Value at15_35769) { Globals& G = *now_; 
Value w_35770 = get(sc_35764, NM(4), SITE(41960)); Value sd_35771 = get(w_35770, NM(136), SITE(41961)); Value snow2_35772 = get(sc_35764, NM(357), SITE(41962));
for (Walk t68284(listed({Value((-1.0)), Value(1.0)})); t68284.next();) { Value side7_35773 = t68284.now();
{ double i_35774 = std::floor(({ double t68286 = (S03_35766 - G.CELL14_3696); (t68286 / G.CELL14_3696); }));
for (; ({ double t68288 = ({ double t68287 = i_35774; (t68287 * G.CELL14_3696); }); less(Value(t68288), add(Value(S03_35766), len2_35767), 0); }); (i_35774 = (i_35774 + 1.0))) {
{
double n3_35775 = ({ double t68289 = i_35774; (t68289 + (less(side7_35773, Value(0.0), 1) ? 40009.0 : 0.0)); }); double X_35777 = ({ double t68291 = ({ double t68290 = (i_35774 + 0.1); (t68290 + (0.8 * num(f4215(1.0, undefined, sd_35771, n3_35775)))); }); (t68291 * G.CELL14_3696); });
if (((((X_35777 < S03_35766) || less(Value(X_35777), add(Value(S03_35766), len2_35767), 3)) || less(f4215(0.0, undefined, sd_35771, n3_35775), Value(0.66), 1)) || less(({ const Value t68292[] = {w_35770, Value(X_35777)}; call(G.rimAt_3703, undefined, t68292, uint32_t(2)); }), Value(0.9), 0))) {
continue;
}
Value p_35778 = ({ const Value t68293[] = {Value(X_35777)}; call(line8_35768, undefined, t68293, uint32_t(1)); }); double o_35779 = (640.0 + (230.0 * num(f4215(2.0, undefined, sd_35771, n3_35775)))); double v_35780 = std::fabs(num(({ const Value t68294[] = {p_35778, Value((num(side7_35773) * o_35779))}; call(G.bow2_3457, undefined, t68294, uint32_t(2)); }))); double k_35781 = ((0.17 * v_35780) / 760.0); Value q__35782 = ({ Value t68299 = ({ Value t68296 = ({ Value t68295 = get(p_35778, NM(7), SITE(41963)); add(t68295, Value(((num(get(p_35778, NM(159), SITE(41964))) * num(side7_35773)) * v_35780))); }); add(t68296, get(sc_35764, NM(1767), SITE(41965))); }); f4206(sc_35764, t68299, ({ Value t68298 = ({ Value t68297 = get(p_35778, NM(138), SITE(41966)); add(t68297, Value(((num(get(p_35778, NM(145), SITE(41967))) * num(side7_35773)) * v_35780))); }); add(t68298, get(sc_35764, NM(1768), SITE(41968))); }), Value(X_35777), v_35780); }); Value H6_35783 = get(q__35782, NM(202), SITE(41969));
if (less(get(q__35782, NM(157), SITE(41970)), Value(0.9), 0)) {
continue;
}
bool pale2_35784 = less(f4215(3.0, undefined, sd_35771, n3_35775), Value(0.5), 0); double first3_35785 = (pale2_35784 ? 0.0 : 3.0); double top3_35786 = (pale2_35784 ? (2200.0 - (60.0 * num(f4215(4.0, undefined, sd_35771, n3_35775)))) : (1960.0 - (70.0 * num(f4215(4.0, undefined, sd_35771, n3_35775))))); double wide4_35787 = ((pale2_35784 ? 26.0 : 60.0) + (50.0 * num(f4215(5.0, undefined, sd_35771, n3_35775)))); double long5_35788 = (1.0 + (0.9 * num(f4215(6.0, undefined, sd_35771, n3_35775)))); double size2_35789 = (v_35780 / 760.0); double turn6_35790 = (num(f4215(7.0, undefined, sd_35771, n3_35775)) * 3.14); Value rings4_35791 = Value(array());
{ Box* j_35794 = box(Value(first3_35785));
for (bool t68300 = false;; t68300 = true) { if (t68300) { j_35794 = box(j_35794->v); (j_35794->v = Value((num(j_35794->v) + 1.0)));
 } if (!({ Value t68301 = j_35794->v; less(t68301, lengthOf(G.BEDS_3699, SITE(41971)), 0); })) break;
{
double h4_35795 = (equal(j_35794->v, Value(first3_35785)) ? top3_35786 : ({ double t68303 = (top3_35786 - (8.0 * (num(j_35794->v) - first3_35785))); Jmin(t68303, num(element(({ Value t68302 = G.BEDS_3699; element(t68302, j_35794->v); }), 0.0))); })); double out10_35796 = (wide4_35787 + (({ Value t68305 = element(({ Value t68304 = G.BEDS_3699; element(t68304, j_35794->v); }), 1.0); (num(t68305) - num(element(element(G.BEDS_3699, first3_35785), 1.0))); }) * 0.62));
(void)({ const Value t68306 = rings4_35791; ({ const Value t68307[] = {({ const Value t68308 = global(NM(174), SITE(41972)); ({ const Value t68309[] = {made(SHAPE(12), {Value(G.SIDES2_3697)}), Value(function(w4216, "", 2, {Value(out10_35796), Value(size2_35789), Value(long5_35788), H6_35783, Value(h4_35795), Value(k_35781), Value(turn6_35790), at15_35769, p_35778, side7_35773, Value(o_35779), sc_35764, Value(n3_35775), Value(reinterpret_cast<uint64_t>(j_35794), 0), sd_35771}, 2))}; invoke(t68308, NM(130), SITE(41973), t68309, uint32_t(2)); }); })}; invoke(t68306, NM(2), SITE(41974), t68307, uint32_t(1)); }); });
}
} }
{ double j_35807 = 0.0;
for (; ({ double t68311 = (j_35807 + 1.0); less(Value(t68311), lengthOf(rings4_35791, SITE(41975)), 0); }); (j_35807 = (j_35807 + 1.0))) {
{ double c2_35808 = 0.0;
for (; ({ double t68313 = c2_35808; (t68313 < G.SIDES2_3697); }); (c2_35808 = (c2_35808 + 1.0))) {
{
double e_35809 = ({ double t68314 = (c2_35808 + 1.0); Jmod(t68314, G.SIDES2_3697); }); double flat11_35810 = double(i32((j_35807 + first3_35785)) & i32(1.0)); Value q2_35811 = listed({listed({Value(j_35807), Value(c2_35808), Value(0.0)}), listed({Value(j_35807), Value(e_35809), Value(1.0)}), listed({Value((j_35807 + 1.0)), Value(e_35809), Value(1.0)}), listed({Value(j_35807), Value(c2_35808), Value(0.0)}), listed({Value((j_35807 + 1.0)), Value(e_35809), Value(1.0)}), listed({Value((j_35807 + 1.0)), Value(c2_35808), Value(0.0)})});
for (Walk t68315(q2_35811); t68315.next();) { const Value t68316 = listOf(t68315.now()); Value y_35812 = element(t68316, 0.0); Value x_35813 = element(t68316, 1.0); Value last4_35814 = element(t68316, 2.0);
{
Value g_35815 = element(element(rings4_35791, y_35812), x_35813); double s2_35816 = (0.76 + ({ double t68317 = (0.3 * num(get(g_35815, NM(152), SITE(41976)))); (t68317 / (std::fabs(num(get(g_35815, NM(152), SITE(41977)))) + 40.0)); }));
(void)({ const Value t68318 = L3_35765; ({ const Value t68319[] = {get(g_35815, NM(253), SITE(41978)), ({ const Value t68320[] = {sc_35764, Value((s2_35816 * num(get(g_35815, NM(126), SITE(41979))))), Value((truthy(flat11_35810) ? 0.8 : 0.15))}; call(G.grey_3705, undefined, t68320, uint32_t(3)); }), Value(6.0), (truthy(({ const Value t68321 = last4_35814; !truthy(t68321) ? t68321 : Value((e_35809 == 0.0)); })) ? add(get(g_35815, NM(4), SITE(41980)), Value(565.0)) : get(g_35815, NM(4), SITE(41981))), get(g_35815, NM(187), SITE(41982)), G.WHITE27_3706, Value((less(snow2_35772, Value(0.02), 1) ? (1.0 - (num(snow2_35772) * (truthy(flat11_35810) ? 0.62 : 0.2))) : 1.0))}; invoke(t68318, NM(476), SITE(41983), t68319, uint32_t(7)); }); });
}
}
}
} }
} }
}
} }
}
return undefined;
}
// go4 112436
Value f4281(Value s2_36351) { 
if (truthy(get(s2_36351, NM(1785), SITE(43096)))) {
return get(s2_36351, NM(1785), SITE(43097));
}
Value u_36352 = get(s2_36351, NM(913), SITE(43098)); Value d_36353 = (truthy(u_36352) ? (equal(get(u_36352, NM(1777), SITE(43100)), TX(2502)) ? f4281(u_36352) : get(u_36352, NM(126), SITE(43099))) : Value(0.0));
(void)({ const Value t69604 = ({ const Value t69603 = d_36353; truthy(t69603) ? t69603 : Value(1e-9); }); set(s2_36351, NM(1785), t69604, SITE(43101)); t69604; });
(void)({ const Value t69605 = s2_36351; const Value t69607 = get(t69605, NM(126), SITE(43102)); const Value t69608 = add(t69607, d_36353); set(t69605, NM(126), t69608, SITE(43103)); t69608; });
return get(s2_36351, NM(1785), SITE(43104));
}
// U2 113393
double f4450(Value x_37291, Value c2_37279) { 
return ({ double t70939 = (num(x_37291) - num(get(c2_37279, NM(254), SITE(44233)))); (t70939 / ({ Value t70938 = get(c2_37279, NM(255), SITE(44234)); (num(t70938) - num(get(c2_37279, NM(254), SITE(44235)))); })); });
}
// carla 114055
Value w4475(const Call& c) { Globals& G = *now_; (void)c;     Value K_37466 = c[0]; const Value t71315 = c[1]; needObject(t71315); Value X_37467 = get(t71315, NM(113), SITE(44479)); Value d_37468 = get(t71315, NM(247), SITE(44480)); 
(void)({ const Value t71316 = K_37466; ({ const Value t71317[] = {X_37467, d_37468}; invoke(t71316, NM(54), SITE(44481), t71317, uint32_t(2)); }); });

(void)({ Value t71318 = listed({listed({Value((-0.03)), Value(0.86)}), listed({Value(0.12), Value(0.86)}), listed({Value(0.05), Value(0.05)}), listed({Value((-0.09)), Value(0.05)})}); f4476(t71318, get(G.C3_3854, NM(97), SITE(44482)), MISSING, K_37466, X_37467, d_37468); });
(void)({ Value t71320 = listed({listed({Value(0.02), Value(0.88)}), listed({Value(0.15), Value(0.84)}), listed({Value(0.24), Value(0.46)}), listed({Value(0.13), Value(0.46)})}); f4476(t71320, ({ const Value t71319[] = {get(G.C3_3854, NM(97), SITE(44483)), Value(0.9)}; call(G.dim11_3853, undefined, t71319, uint32_t(2)); }), MISSING, K_37466, X_37467, d_37468); });
(void)({ Value t71322 = listed({listed({Value(0.13), Value(0.47)}), listed({Value(0.24), Value(0.47)}), listed({Value(0.2), Value(0.05)}), listed({Value(0.1), Value(0.05)})}); f4476(t71322, ({ const Value t71321[] = {get(G.C3_3854, NM(97), SITE(44484)), Value(0.9)}; call(G.dim11_3853, undefined, t71321, uint32_t(2)); }), MISSING, K_37466, X_37467, d_37468); });
(void)({ Value t71323 = listed({listed({Value((-0.2)), Value(0.0)}), listed({Value(0.06), Value(0.0)}), listed({Value(0.05), Value(0.09)}), listed({Value((-0.1)), Value(0.09)})}); f4476(t71323, get(G.C3_3854, NM(1805), SITE(44485)), MISSING, K_37466, X_37467, d_37468); });
(void)({ Value t71324 = listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.22), Value(0.0)}), listed({Value(0.21), Value(0.09)}), listed({Value(0.09), Value(0.09)})}); f4476(t71324, get(G.C3_3854, NM(1805), SITE(44486)), MISSING, K_37466, X_37467, d_37468); });
(void)({ Value t71325 = listed({listed({Value((-0.16)), Value(0.74)}), listed({Value(0.19), Value(0.74)}), listed({Value(0.17), Value(1.12)}), listed({Value(0.18), Value(1.4)}), listed({Value(0.05), Value(1.49)}), listed({Value((-0.08)), Value(1.46)}), listed({Value((-0.15)), Value(1.2)})}); f4476(t71325, get(G.C3_3854, NM(1062), SITE(44487)), 0.01, K_37466, X_37467, d_37468); });
(void)({ Value t71326 = listed({listed({Value((-0.16)), Value(0.76)}), listed({Value((-0.1)), Value(0.76)}), listed({Value((-0.05)), Value(1.44)}), listed({Value((-0.09)), Value(1.45)}), listed({Value((-0.15)), Value(1.2)})}); f4476(t71326, get(G.C3_3854, NM(91), SITE(44488)), 0.015, K_37466, X_37467, d_37468); });
(void)({ Value t71328 = listed({listed({Value(0.02), Value(1.4)}), listed({Value(0.17), Value(1.38)}), listed({Value(0.22), Value(1.12)}), listed({Value(0.08), Value(1.14)})}); f4476(t71328, ({ const Value t71327[] = {get(G.C3_3854, NM(1062), SITE(44489)), Value(0.84)}; call(G.dim11_3853, undefined, t71327, uint32_t(2)); }), 0.02, K_37466, X_37467, d_37468); });
(void)({ Value t71330 = listed({listed({Value(0.08), Value(1.16)}), listed({Value(0.22), Value(1.12)}), listed({Value(0.02), Value(0.86)}), listed({Value((-0.05)), Value(0.95)})}); f4476(t71330, ({ const Value t71329[] = {get(G.C3_3854, NM(1062), SITE(44490)), Value(0.9)}; call(G.dim11_3853, undefined, t71329, uint32_t(2)); }), 0.025, K_37466, X_37467, d_37468); });
(void)({ const Value t71331 = K_37466; ({ const Value t71332[] = {add(X_37467, Value(0.11)), Value(1.27), Value(0.045), Value((num(d_37468) - 0.035)), get(G.C3_3854, NM(701), SITE(44491))}; invoke(t71331, NM(261), SITE(44492), t71332, uint32_t(5)); }); });
(void)({ Value t71334 = listed({listed({Value((-0.05)), Value(1.44)}), listed({Value(0.07), Value(1.44)}), listed({Value(0.06), Value(1.55)}), listed({Value((-0.04)), Value(1.55)})}); f4476(t71334, ({ const Value t71333[] = {get(G.C3_3854, NM(89), SITE(44493)), Value(0.85)}; call(G.dim11_3853, undefined, t71333, uint32_t(2)); }), 0.01, K_37466, X_37467, d_37468); });
(void)({ const Value t71335 = K_37466; ({ const Value t71336[] = {add(X_37467, Value(0.06)), Value(1.65), Value(0.125), Value((num(d_37468) - 0.012)), get(G.C3_3854, NM(161), SITE(44494))}; invoke(t71335, NM(261), SITE(44495), t71336, uint32_t(5)); }); });
(void)({ const Value t71337 = K_37466; ({ const Value t71338[] = {Value((num(X_37467) - 0.01)), Value(1.63), Value(0.105), Value((num(d_37468) - 0.02)), get(G.C3_3854, NM(89), SITE(44496))}; invoke(t71337, NM(261), SITE(44497), t71338, uint32_t(5)); }); });
(void)({ Value t71339 = listed({listed({Value((-0.12)), Value(1.68)}), listed({Value((-0.09)), Value(1.72)}), listed({Value(0.1), Value(1.76)}), listed({Value(0.12), Value(1.64)}), listed({Value(0.0), Value(1.67)})}); f4476(t71339, get(G.C3_3854, NM(161), SITE(44498)), 0.03, K_37466, X_37467, d_37468); });
(void)({ Value t71341 = listed({listed({Value(0.15), Value(1.7)}), listed({Value(0.19), Value(1.62)}), listed({Value(0.29), Value(1.42)}), listed({Value(0.22), Value(1.44)}), listed({Value(0.13), Value(1.6)})}); f4476(t71341, ({ const Value t71340[] = {get(G.C3_3854, NM(161), SITE(44499)), Value(0.9)}; call(G.dim11_3853, undefined, t71340, uint32_t(2)); }), 0.008, K_37466, X_37467, d_37468); });
return undefined;
}
// places2 114550
Value f4511(Value S37_37636, Value E2_37634, double a2_37623, Value b_37624, Value L3_37619, Value F6_37635, bool home2_37637, Value m3_37621, Value sc_37618, Value S03_37622, Value seats2_37638, Value out10_37620, Value cache2_37625) { Globals& G = *now_; 
if (truthy(get(S37_37636, NM(278), SITE(44806)))) {
(void)f4512(S37_37636, E2_37634, a2_37623, b_37624, L3_37619, out10_37620, cache2_37625, sc_37618, S03_37622);
}
Value wide4_37643 = ({ const Value t71925 = get(S37_37636, NM(325), SITE(44807)); truthy(t71925) ? t71925 : Value(12.1); });
{ double X_37659 = a2_37623;
for (; less(Value(X_37659), b_37624, 0); (void)(X_37659 = (X_37659 + 20.0))) {
if ((({ double t71927 = X_37659; less(Value(t71927), add(E2_37634, Value(40.0)), 0); }) && ({ double t71928 = X_37659; (t71928 > ((-G.BACK2_3875) - 20.0)); }))) {
for (Walk t71929(listed({Value((-1.0)), Value(1.0)})); t71929.next();) { Value s2_37660 = t71929.now();
{
double o_37661 = (less(s2_37660, Value(0.0), 0) ? G.EL2_3870 : G.ER2_3871);
(void)({ double t71930 = X_37659; double t71931 = (X_37659 + 20.0); double t71932 = (o_37661 + (num(s2_37660) * (truthy(get(S37_37636, NM(278), SITE(44808))) ? 17.2 : 12.2))); f4534(Value(t71930), Value(t71931), o_37661, Value(t71932), Value((-0.005)), f4513(X_37659, S37_37636, sc_37618), 0.0, L3_37619, out10_37620, cache2_37625, sc_37618, S03_37622); });
}
}
}
} }
(void)({ wide4_37643; undefined; });
for (Walk t71933(listed({Value((-1.0)), Value(1.0)})); t71933.next();) { Value s2_37662 = t71933.now();
{ Box* n3_37663 = box(Value(std::floor(((a2_37623 - 45.0) / G.G13_3878))));
for (bool t71934 = false;; t71934 = true) { if (t71934) { n3_37663 = box(n3_37663->v); (n3_37663->v = Value((num(n3_37663->v) + 1.0)));
 } if (!less(Value((({ Value t71935 = n3_37663->v; (num(t71935) * G.G13_3878); }) - 10.0)), b_37624, 0)) break;
{
Value K_37664 = f4131(S37_37636, n3_37663->v, s2_37662, F6_37635, 1.0);
if (truthy(({ const bool t71936 = home2_37637; !t71936 ? Value(t71936) : get(m3_37621, NM(949), SITE(44809)); }))) {
{
if ((less(s2_37662, Value(0.0), 0) && equal(n3_37663->v, Value(1.0)))) {
{
(void)({ const Value t71939 = ({ const Value t71937 = get(K_37664, NM(201), SITE(44810)); ({ const Value t71938[] = {Value(function(w4514, "", 1, {}, 2))}; invoke(t71937, NM(53), SITE(44811), t71938, uint32_t(1)); }); }); set(K_37664, NM(201), t71939, SITE(44812)); t71939; });
(void)({ const double t71940 = 0.0; set(get(K_37664, NM(156), SITE(44813)), NM(55), Value(t71940), SITE(44814)); t71940; });
}
}
(void)f4472(K_37664, f4471(m3_37621, get(m3_37621, NM(949), SITE(44815))));
}
}
Value low9_37666 = construct(global(NM(422), SITE(44816)), nullptr, uint32_t(0));
for (Walk t71941(get(K_37664, NM(201), SITE(44817))); t71941.next();) { Value f3_37675 = t71941.now();
{
double X_37676 = (num(({ Value t71942 = element(element(get(f3_37675, NM(253), SITE(44818)), 0.0), 0.0); add(t71942, element(element(get(f3_37675, NM(253), SITE(44819)), 2.0), 0.0)); })) / 2.0);
if (!f4531(Value(X_37676), a2_37623, b_37624)) {
continue;
}
Value y_37677 = f4516(get(f3_37675, NM(265), SITE(44820)), S37_37636, low9_37666, a2_37623, b_37624, sc_37618, s2_37662, S03_37622, cache2_37625, out10_37620); Value q2_37678 = ({ const Value t71943 = get(f3_37675, NM(253), SITE(44821)); ({ const Value t71944[] = {Value(function(w4517, "", 1, {y_37677, s2_37662, out10_37620, cache2_37625, sc_37618, S03_37622}, 2))}; invoke(t71943, NM(16), SITE(44822), t71944, uint32_t(1)); }); });
(void)({ const Value t71945 = L3_37619; ({ const Value t71946[] = {element(q2_37678, 0.0), element(q2_37678, 1.0), element(q2_37678, 2.0), element(q2_37678, 3.0), (truthy(get(f3_37675, NM(152), SITE(44831))) ? f4532(get(f3_37675, NM(159), SITE(44823)), sc_37618) : (((equal(get(f3_37675, NM(163), SITE(44826)), Value(2.0)) && (std::fabs(({ Value t71949 = element(element(get(f3_37675, NM(253), SITE(44827)), 1.0), 0.0); (num(t71949) - num(element(element(get(f3_37675, NM(253), SITE(44828)), 0.0), 0.0))); })) > 0.5)) && (({ Value t71950 = element(element(get(f3_37675, NM(253), SITE(44829)), 2.0), 1.0); (num(t71950) - num(element(element(get(f3_37675, NM(253), SITE(44830)), 1.0), 1.0))); }) > 0.5)) ? ({ const Value t71947 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t71948[] = {Value(function(w4518, "", 1, {f3_37675}, 2))}; invoke(t71947, NM(16), SITE(44824), t71948, uint32_t(1)); }); }) : get(f3_37675, NM(159), SITE(44825)))), get(f3_37675, NM(163), SITE(44832))}; invoke(t71945, NM(1660), SITE(44833), t71946, uint32_t(6)); }); });
}
}
(void)({ const Value t71951 = get(K_37664, NM(156), SITE(44834)); ({ const Value t71952[] = {Value(function(w4519, "", 1, {seats2_37638, Value(a2_37623), b_37624, s2_37662, S37_37636, low9_37666, sc_37618, S03_37622, cache2_37625, out10_37620}, 2))}; invoke(t71951, NM(21), SITE(44835), t71952, uint32_t(1)); }); });
(void)({ const Value t71953 = get(K_37664, NM(287), SITE(44836)); ({ const Value t71954[] = {Value(function(w4520, "", 2, {S37_37636, out10_37620, Value(reinterpret_cast<uint64_t>(n3_37663), 0), s2_37662, Value(a2_37623), b_37624, cache2_37625, sc_37618, S03_37622}, 2))}; invoke(t71953, NM(21), SITE(44837), t71954, uint32_t(1)); }); });
}
} }
}
{
double n3_37690 = 0.0;
for (Walk t71955(f4132(S37_37636, Value(a2_37623), Value(Jmin(num(b_37624), num(E2_37634))), F6_37635)); t71955.next();) { Value q2_37691 = t71955.now();
if (truthy(({ const Value t71958 = ({ const Value t71956 = get(q2_37691, NM(159), SITE(44838)); !truthy(t71956) ? t71956 : Value(f4531(element(element(get(q2_37691, NM(253), SITE(44839)), 0.0), 0.0), a2_37623, b_37624)); }); !truthy(t71958) ? t71958 : Value(({ Value t71957 = element(element(get(q2_37691, NM(253), SITE(44840)), 1.0), 0.0); less(t71957, Value((-G.BACK2_3875)), 1); })); }))) {
{
double h4_37692 = (truthy(get(q2_37691, NM(138), SITE(44842))) ? (0.01 + (0.004 * num(get(q2_37691, NM(138), SITE(44841))))) : (0.008 + (0.004 * Jmod(({ const double t71959 = n3_37690; n3_37690 = (t71959 + 1.0); t71959; }), 3.0))));
(void)({ const Value t71960 = L3_37619; ({ Arr* t71961 = array(3); spread(t71961, ({ const Value t71962 = get(q2_37691, NM(253), SITE(44843)); ({ const Value t71963[] = {Value(function(w4521, "", 2, {Value(h4_37692), q2_37691, out10_37620, cache2_37625, sc_37618, S03_37622}, 2))}; invoke(t71962, NM(16), SITE(44844), t71963, uint32_t(1)); }); })); t71961->push(f4532(get(q2_37691, NM(159), SITE(44845)), sc_37618)); t71961->push(Value(0.0)); const Value t71961r = invoke(t71960, NM(1660), SITE(44846), t71961->a, uint32_t(t71961->n)); keep(t71961); t71961r; }); });
}
}
}
}
if (equal(get(S37_37636, NM(67), SITE(44847)), Value(1.0))) {
{
Value lime_37696 = listed({Value(226.0), Value(224.0), Value(216.0)});
for (Walk t71964(listed({Value((G.EL2_3870 + 0.2)), Value((G.ER2_3871 - 0.2)), Value(G.MID2_3876)})); t71964.next();) { Value o_37697 = t71964.now();
{ double X_37698 = (std::ceil((a2_37623 / 5.0)) * 5.0);
for (; less(Value(X_37698), b_37624, 0); (void)(X_37698 = (X_37698 + 5.0))) {
if ((({ double t71966 = X_37698; (t71966 > (-G.BACK2_3875)); }) && less(Value(X_37698), E2_37634, 0))) {
(void)({ double t71968 = X_37698; double t71969 = ({ double t71967 = X_37698; (t71967 + (equal(o_37697, Value(G.MID2_3876)) ? 2.4 : 5.0)); }); double t71970 = (num(o_37697) - 0.05); f4534(Value(t71968), Value(t71969), t71970, add(o_37697, Value(0.05)), Value(0.012), lime_37696, 3.0, L3_37619, out10_37620, cache2_37625, sc_37618, S03_37622); });
}
} }
}
if (f4531(Value(0.0), a2_37623, b_37624)) {
{
(void)({ double t71971 = (G.EL2_3870 + 0.2); f4534(Value((-0.1)), Value(0.1), t71971, Value((G.ER2_3871 - 0.2)), Value(0.014), lime_37696, 3.0, L3_37619, out10_37620, cache2_37625, sc_37618, S03_37622); });
(void)({ double t71972 = (G.EL2_3870 + 0.2); f4534(Value((-0.4)), Value((-0.34)), t71972, Value((G.ER2_3871 - 0.2)), Value(0.014), lime_37696, 3.0, L3_37619, out10_37620, cache2_37625, sc_37618, S03_37622); });
}
}
if (f4531(F6_37635, a2_37623, b_37624)) {
{ double i_37699 = 0.0;
for (; (i_37699 < 16.0); (i_37699 = (i_37699 + 1.0))) {
for (Walk t71974(listed({Value(0.0), Value(1.0)})); t71974.next();) { Value j_37700 = t71974.now();
(void)({ Value t71977 = add(F6_37635, Value((num(j_37700) * 0.6))); Value t71978 = add(add(F6_37635, Value((num(j_37700) * 0.6))), Value(0.6)); double t71979 = ({ double t71975 = (G.EL2_3870 + 0.2); (t71975 + (i_37699 * 0.62)); }); double t71980 = (({ double t71976 = (G.EL2_3870 + 0.2); (t71976 + (i_37699 * 0.62)); }) + 0.62); f4534(t71977, t71978, t71979, Value(t71980), Value(0.014), (truthy(double(i32(num(add(Value(i_37699), j_37700))) & i32(1.0))) ? lime_37696 : listed({Value(52.0), Value(50.0), Value(48.0)})), 3.0, L3_37619, out10_37620, cache2_37625, sc_37618, S03_37622); });
}
} }
}
}
}
return undefined;
}
// dim15 114762
Value f4542(Value q2_37876, double f3_37877) { 
return ({ const Value t72194 = q2_37876; ({ const Value t72195[] = {Value(function(w4543, "", 1, {Value(f3_37877)}, 2))}; invoke(t72194, NM(16), SITE(44945), t72195, uint32_t(1)); }); });
}
// helper 114916
Value f4564(Value A3_38024, Value st4_38025, Value lit7_38026) { Globals& G = *now_; 
Value q2_38027 = get(st4_38025, NM(122), SITE(45165)); Value H6_38028 = ({ Value t72458; t72458 = ({ const Value t72459 = q2_38027; if (t72459.none()) goto L72457; get(t72459, NM(1831), SITE(45166)); }); L72457: t72458; });
if (!truthy(H6_38028)) {
return undefined;
}
Value gl_38029 = get(A3_38024, NM(338), SITE(45167)); Value g_38030 = get(gl_38029, NM(265), SITE(45168)); Value T5_38031 = ({ const Value t72461 = A3_38024; Value t72460 = get(t72461, NM(1832), SITE(45169)); if (!truthy(t72460)) { t72460 = ({ const Value t72462 = gl_38029; ({ const Value t72463[] = {Value(G.CW_3895), Value(G.CH_3896)}; invoke(t72462, NM(1354), SITE(45171), t72463, uint32_t(2)); }); }); set(t72461, NM(1832), t72460, SITE(45170)); } t72460; }); Value c2_38032 = ({ const Value t72465 = A3_38024; Value t72464 = get(t72465, NM(1833), SITE(45172)); if (!truthy(t72464)) { t72464 = ({ const Value t72470 = ({ const Value t72466 = global(NM(51), SITE(45174)); ({ const Value t72467[] = {({ const Value t72468 = global(NM(5), SITE(45175)); ({ const Value t72469[] = {TX(19)}; invoke(t72468, NM(41), SITE(45176), t72469, uint32_t(1)); }); }), made(SHAPE(658), {Value(G.CW_3895), Value(G.CH_3896)})}; invoke(t72466, NM(453), SITE(45177), t72467, uint32_t(2)); }); }); ({ const Value t72471[] = {TX(20), made(SHAPE(318), {Value(true)})}; invoke(t72470, NM(43), SITE(45178), t72471, uint32_t(2)); }); }); set(t72465, NM(1833), t72464, SITE(45173)); } t72464; }); double m3_38033 = ({ double t72472 = G.CH_3896; (t72472 / G.TALL7_3897); });
if ((!truthy(get(A3_38024, NM(1834), SITE(45179))) || (Jmod(({ const Value t72473 = A3_38024; const double t72475 = num(get(t72473, NM(1834), SITE(45180))); const double t72476 = (t72475 + 1.0); set(t72473, NM(1834), Value(t72476), SITE(45181)); t72475; }), 2.0) == 0.0))) {
{
(void)({ const Value t72478 = A3_38024; Value t72477 = get(t72478, NM(1834), SITE(45182)); if (!truthy(t72477)) { t72477 = Value(1.0); set(t72478, NM(1834), t72477, SITE(45183)); } t72477; });
(void)({ const Value t72479 = c2_38032; ({ const Value t72480[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t72479, NM(567), SITE(45184), t72480, uint32_t(6)); }); });
(void)({ const Value t72481 = c2_38032; ({ const Value t72482[] = {Value(0.0), Value(0.0), Value(G.CW_3895), Value(G.CH_3896)}; invoke(t72481, NM(1835), SITE(45185), t72482, uint32_t(4)); }); });
(void)({ const Value t72483 = c2_38032; ({ const Value t72484[] = {Value((G.CW_3895 / 2.0)), Value((G.CH_3896 - 6.0))}; invoke(t72483, NM(200), SITE(45186), t72484, uint32_t(2)); }); });
(void)f4462(c2_38032, m3_38033, H6_38028, undefined);
(void)({ const Value t72485 = gl_38029; ({ const Value t72486[] = {T5_38031, get(c2_38032, NM(1532), SITE(45187))}; invoke(t72485, NM(181), SITE(45188), t72486, uint32_t(2)); }); });
}
}
Value p_38034 = ({ const Value t72487 = get(A3_38024, NM(1468), SITE(45189)); ({ const Value t72488[] = {({ Value t72489 = get(get(get(A3_38024, NM(4), SITE(45190)), NM(122), SITE(45191)), NM(78), SITE(45192)); add(t72489, get(H6_38028, NM(78), SITE(45193))); }), get(H6_38028, NM(142), SITE(45194)), Value(0.0)}; invoke(t72487, NM(867), SITE(45195), t72488, uint32_t(3)); }); }); Value e_38035 = get(A3_38024, NM(846), SITE(45196)); Value X_38036 = get(A3_38024, NM(1505), SITE(45197)); double w_38037 = (({ double t72491 = ({ double t72490 = G.TALL7_3897; (t72490 * G.CW_3895); }); (t72491 / G.CH_3896); }) / 2.0); Value d_38039 = Value(array());
for (Walk t72492(listed({listed({Value((-1.0)), Value(0.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(0.0)}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(1.0)})})); t72492.next();) { const Value t72493 = listOf(t72492.now()); Value u_38045 = element(t72493, 0.0); Value v_38046 = element(t72493, 1.0);
(void)({ const Value t72494 = d_38039; ({ Arr* t72495 = array(1); spread(t72495, f4565(u_38045, v_38046, p_38034, e_38035, X_38036, w_38037, m3_38033)); const Value t72495r = invoke(t72494, NM(2), SITE(45198), t72495->a, uint32_t(t72495->n)); keep(t72495); t72495r; }); });
}
Value S37_38040 = ({ const Value t72497 = A3_38024; Value t72496 = get(t72497, NM(1836), SITE(45199)); if (!truthy(t72496)) { t72496 = ({ const Value t72498[] = {Value(54.0)}; construct(global(NM(539), SITE(45201)), t72498, uint32_t(1)); }); set(t72497, NM(1836), t72496, SITE(45200)); } t72496; }); Value k_38041 = listed({Value(({ Value t72499 = element(p_38034, 0.0); (num(t72499) - num(element(e_38035, 0.0))); })), Value((({ Value t72500 = element(p_38034, 1.0); (num(t72500) - num(element(e_38035, 1.0))); }) + 0.03)), Value(({ Value t72501 = element(p_38034, 2.0); (num(t72501) - num(element(e_38035, 2.0))); }))});
double j_38042 = 0.0;
for (Walk t72502(listed({listed({Value((-1.0)), Value((-1.0))}), listed({Value(1.0), Value((-1.0))}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value((-1.0))}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(1.0)})})); t72502.next();) { const Value t72503 = listOf(t72502.now()); Value u_38047 = element(t72503, 0.0); Value v_38048 = element(t72503, 1.0);
{
(void)({ double t72507 = ({ const double t72505 = j_38042; j_38042 = (t72505 + 1.0); t72505; }); ({ const Value t72506 = ({ Value t72504 = element(k_38041, 0.0); add(t72504, Value((num(u_38047) * 0.34))); }); put(S37_38040, Value(t72507), t72506); t72506; }); });
(void)({ double t72510 = ({ const double t72508 = j_38042; j_38042 = (t72508 + 1.0); t72508; }); ({ const Value t72509 = element(k_38041, 1.0); put(S37_38040, Value(t72510), t72509); t72509; }); });
(void)({ double t72514 = ({ const double t72512 = j_38042; j_38042 = (t72512 + 1.0); t72512; }); ({ const Value t72513 = ({ Value t72511 = element(k_38041, 2.0); add(t72511, Value((num(v_38048) * 0.34))); }); put(S37_38040, Value(t72514), t72513); t72513; }); });
(void)({ const Value t72516 = u_38047; put(S37_38040, Value(({ const double t72515 = j_38042; j_38042 = (t72515 + 1.0); t72515; })), t72516); t72516; });
(void)({ const Value t72518 = v_38048; put(S37_38040, Value(({ const double t72517 = j_38042; j_38042 = (t72517 + 1.0); t72517; })), t72518); t72518; });
(void)({ const double t72520 = 0.02; put(S37_38040, Value(({ const double t72519 = j_38042; j_38042 = (t72519 + 1.0); t72519; })), Value(t72520)); t72520; });
(void)({ const double t72522 = 0.02; put(S37_38040, Value(({ const double t72521 = j_38042; j_38042 = (t72521 + 1.0); t72521; })), Value(t72522)); t72522; });
(void)({ const double t72524 = 0.025; put(S37_38040, Value(({ const double t72523 = j_38042; j_38042 = (t72523 + 1.0); t72523; })), Value(t72524)); t72524; });
(void)({ const double t72526 = 0.5; put(S37_38040, Value(({ const double t72525 = j_38042; j_38042 = (t72525 + 1.0); t72525; })), Value(t72526)); t72526; });
}
}
(void)({ const Value t72527 = g_38030; ({ const Value t72528[] = {get(g_38030, NM(1736), SITE(45202))}; invoke(t72527, NM(1737), SITE(45203), t72528, uint32_t(1)); }); });
(void)({ const Value t72529 = g_38030; ({ const Value t72530[] = {Value(false)}; invoke(t72529, NM(1738), SITE(45204), t72530, uint32_t(1)); }); });
(void)({ const Value t72531 = gl_38029; ({ const Value t72532[] = {TX(2464)}; invoke(t72531, NM(639), SITE(45205), t72532, uint32_t(1)); }); });
(void)({ const Value t72533 = g_38030; ({ const Value t72534[] = {element(get(get(get(get(gl_38029, NM(253), SITE(45206)), NM(895), SITE(45207)), NM(568), SITE(45208)), NM(54), SITE(45209)), 0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t72533, NM(1739), SITE(45210), t72534, uint32_t(4)); }); });
(void)({ const Value t72535 = gl_38029; ({ const Value t72536[] = {TX(2464), S37_38040, Value(54.0)}; invoke(t72535, NM(832), SITE(45211), t72536, uint32_t(3)); }); });
(void)({ const Value t72537 = g_38030; ({ const Value t72538[] = {Value(true)}; invoke(t72537, NM(1738), SITE(45212), t72538, uint32_t(1)); }); });
(void)({ const Value t72539 = gl_38029; ({ const Value t72540[] = {TX(2507), made(SHAPE(659), {Value(0.0), listed({Value(1.0), Value(0.0), Value(1000000.0), Value(0.0)}), ({ const Value t72541 = lit7_38026; ({ const Value t72542[] = {Value(function(w4566, "", 1, {A3_38024}, 2))}; invoke(t72541, NM(16), SITE(45213), t72542, uint32_t(1)); }); })})}; invoke(t72539, NM(639), SITE(45214), t72540, uint32_t(2)); }); });
(void)({ const Value t72543 = gl_38029; ({ const Value t72544[] = {T5_38031}; invoke(t72543, NM(959), SITE(45215), t72544, uint32_t(1)); }); });
(void)({ const Value t72545 = g_38030; ({ const Value t72546[] = {element(get(get(get(get(gl_38029, NM(253), SITE(45216)), NM(1730), SITE(45217)), NM(568), SITE(45218)), NM(54), SITE(45219)), 0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t72545, NM(1739), SITE(45220), t72546, uint32_t(4)); }); });
(void)({ const Value t72547 = gl_38029; ({ const Value t72548[] = {TX(2507), ({ const Value t72549[] = {d_38039}; construct(global(NM(539), SITE(45221)), t72549, uint32_t(1)); }), Value(30.0)}; invoke(t72547, NM(832), SITE(45222), t72548, uint32_t(3)); }); });
return undefined;
}
Value w4564(const Call& c) { (void)c;  return Value(f4564(c[0], c[1], c[2])); }
// function 114949
Value w4566(const Call& c) { Globals& G = *now_; (void)c;   const Value A3_38024 = c.fn->held_()[0];  Value v_38049 = c[0]; 
return ({ const Value t72556[] = {add(v_38049, Value((0.25 * num(({ const Value t72557 = get(get(get(A3_38024, NM(1029), SITE(45223)), NM(191), SITE(45224)), NM(223), SITE(45225)); truthy(t72557) ? t72557 : Value(0.0); }))))), Value(0.12), Value(1.0)}; call(G.clamp4_255, undefined, t72556, uint32_t(3)); });
}
// s2 115094
Value f4588(double k_38164, double y_38165, Value e_38158, Value dx_38160, double r_38162, Value dz_38161) { 
return listed({({ Value t72720 = element(e_38158, 0.0); add(t72720, Value(((num(dx_38160) * k_38164) * r_38162))); }), add(element(e_38158, 1.0), Value(y_38165)), ({ Value t72721 = element(e_38158, 2.0); add(t72721, Value(((num(dz_38161) * k_38164) * r_38162))); })});
}
// deep4 118628
double f4719(Value q2_38930, double k_38909) { 
return (({ Value t73671 = element(q2_38930, 1.0); (num(t73671) - num(element(q2_38930, 0.0))); }) / k_38909);
}
// soft9 118837
double f4750(Value t_39086) { Globals& G = *now_; 
return ({ (t_39086 = ({ const Value t74660[] = {t_39086}; call(G.clamp4_255, undefined, t74660, uint32_t(1)); })); (({ double t74662 = ({ Value t74661 = t_39086; (num(t74661) * num(t_39086)); }); (t74662 * (3.0 - (2.0 * num(t_39086)))); })); });
}
// function 137454
Value w4985(const Call& c) { (void)c;      
return Value(1.0);
}
// sheet7 146948
Value w5068(const Call& c) { Globals& G = *now_; (void)c;     Value x_41161 = c[0]; Value w_41162 = c[1]; const Value t78093 = c[2]; needObject(t78093); Value k_41163 = get(t78093, NM(163), SITE(48382)); Value cx_41164 = get(t78093, NM(1099), SITE(48383)); Value cy_41165 = get(t78093, NM(1098), SITE(48384)); Value mid5_41166 = get(t78093, NM(594), SITE(48385)); Value light5_41167 = get(t78093, NM(241), SITE(48386)); 
Value f3_41168 = get(get(w_41162, NM(253), SITE(48387)), NM(1903), SITE(48388));
if (less(f3_41168, Value(0.08), 0)) {
return undefined;
}
Value s2_41169 = get(w_41162, NM(136), SITE(48389)); double up6_41170 = (num(f3_41168) * 24.0); double y02_41171 = (-19.0); double N8_41172 = 7.0; double half5_41173 = 62.0; Value top3_41174 = Value(array()); Value c2_41175 = get(w_41162, NM(296), SITE(48390)); Value P15_41176 = Value(function(w5069, "P15", 2, {cx_41164, k_41163, cy_41165}, 2));
{ double i_41183 = 0.0;
for (; (i_41183 <= N8_41172); (i_41183 = (i_41183 + 1.0))) {
{
double u_41184 = (((i_41183 / N8_41172) * 2.0) - 1.0);
(void)({ const Value t78095 = top3_41174; ({ const Value t78096[] = {listed({add(mid5_41166, Value(((u_41184 * half5_41173) * (1.0 - (0.1 * num(f3_41168)))))), Value(({ double t78099 = (y02_41171 + ((up6_41170 * (1.0 - ((0.55 * u_41184) * u_41184))) * (0.82 + (0.3 * num(({ const Value t78097[] = {Value(({ double t78098 = i_41183; (t78098 + (num(element(s2_41169, 5.0)) * 50.0)); }))}; call(G.rand_4695, undefined, t78097, uint32_t(1)); })))))); (t78099 + (((num(element(s2_41169, 0.0)) * u_41184) * 5.0) * num(f3_41168))); }))})}; invoke(t78095, NM(2), SITE(48391), t78096, uint32_t(1)); }); });
}
} }
Value fold2_41178 = ({ const Value t78100 = top3_41174; ({ const Value t78101[] = {Value(function(w5072, "", 2, {mid5_41166, s2_41169, Value(y02_41171)}, 2))}; invoke(t78100, NM(16), SITE(48392), t78101, uint32_t(1)); }); });
(void)({ const Value t78102 = TX(91); set(x_41161, NM(176), t78102, SITE(48393)); t78102; });
{ double i_41188 = 0.0;
for (; (i_41188 < N8_41172); (i_41188 = (i_41188 + 1.0))) {
{
Value n3_41190 = ({ const Value t78104[] = {Value(({ double t78105 = (i_41188 * 7.0); (t78105 + (num(element(s2_41169, 5.0)) * 20.0)); }))}; call(G.rand_4695, undefined, t78104, uint32_t(1)); });
(void)({ Value t78106 = listed({element(top3_41174, i_41188), element(top3_41174, (i_41188 + 1.0)), element(fold2_41178, (i_41188 + 1.0)), element(fold2_41178, i_41188)}); f5073(t78106, (0.62 + (0.34 * num(n3_41190))), x_41161, P15_41176, light5_41167, c2_41175); });
(void)({ Value t78108 = listed({element(fold2_41178, i_41188), element(fold2_41178, (i_41188 + 1.0)), listed({element(element(top3_41174, (i_41188 + 1.0)), 0.0), Value((-40.0))}), listed({element(element(top3_41174, i_41188), 0.0), Value((-40.0))})}); f5073(t78108, (0.34 + (0.22 * num(({ const Value t78107[] = {Value(((i_41188 * 11.0) + 3.0))}; call(G.rand_4695, undefined, t78107, uint32_t(1)); })))), x_41161, P15_41176, light5_41167, c2_41175); });
}
} }
(void)({ const Value t78109 = TX(2716); set(x_41161, NM(178), t78109, SITE(48394)); t78109; });
(void)({ const double t78110 = Jmax(1.0, (0.28 * num(k_41163))); set(x_41161, NM(182), Value(t78110), SITE(48395)); t78110; });
(void)({ const Value t78111 = x_41161; invoke(t78111, NM(179), SITE(48396), nullptr, uint32_t(0)); });
(void)({ const Value t78112 = top3_41174; ({ const Value t78113[] = {Value(function(w5075, "", 2, {x_41161, P15_41176}, 2))}; invoke(t78112, NM(21), SITE(48397), t78113, uint32_t(1)); }); });
(void)({ const Value t78114 = x_41161; invoke(t78114, NM(183), SITE(48398), nullptr, uint32_t(0)); });
(void)({ const double t78115 = Jmax(0.8, (0.18 * num(k_41163))); set(x_41161, NM(182), Value(t78115), SITE(48399)); t78115; });
(void)({ const Value t78116 = x_41161; invoke(t78116, NM(179), SITE(48400), nullptr, uint32_t(0)); });
(void)({ const Value t78117 = fold2_41178; ({ const Value t78118[] = {Value(function(w5076, "", 2, {x_41161, P15_41176}, 2))}; invoke(t78117, NM(21), SITE(48401), t78118, uint32_t(1)); }); });
{ double i_41199 = 1.0;
for (; (i_41199 < N8_41172); (i_41199 = (i_41199 + 1.0))) {
if (truthy(Jmod(i_41199, 2.0))) {
{
(void)({ const Value t78120 = x_41161; ({ Arr* t78121 = array(1); spread(t78121, ({ Arr* t78122 = array(1); spread(t78122, element(top3_41174, i_41199)); const Value t78122r = call(P15_41176, undefined, t78122->a, uint32_t(t78122->n)); keep(t78122); t78122r; })); const Value t78121r = invoke(t78120, NM(186), SITE(48402), t78121->a, uint32_t(t78121->n)); keep(t78121); t78121r; }); });
(void)({ const Value t78123 = x_41161; ({ Arr* t78124 = array(1); spread(t78124, ({ Arr* t78125 = array(1); spread(t78125, element(fold2_41178, i_41199)); const Value t78125r = call(P15_41176, undefined, t78125->a, uint32_t(t78125->n)); keep(t78125); t78125r; })); const Value t78124r = invoke(t78123, NM(185), SITE(48403), t78124->a, uint32_t(t78124->n)); keep(t78124); t78124r; }); });
}
}
} }
(void)({ const Value t78126 = x_41161; invoke(t78126, NM(183), SITE(48404), nullptr, uint32_t(0)); });
(void)({ const Value t78128 = ({ const Value t78127[] = {f5070(1.25, light5_41167, c2_41175), Value(0.8)}; call(G.css8_4700, undefined, t78127, uint32_t(2)); }); set(x_41161, NM(178), t78128, SITE(48405)); t78128; });
(void)({ const double t78129 = Jmax(0.7, (0.16 * num(k_41163))); set(x_41161, NM(182), Value(t78129), SITE(48406)); t78129; });
(void)({ const Value t78130 = x_41161; invoke(t78130, NM(179), SITE(48407), nullptr, uint32_t(0)); });
(void)({ const Value t78131 = top3_41174; ({ const Value t78132[] = {Value(function(w5077, "", 2, {x_41161, P15_41176}, 2))}; invoke(t78131, NM(21), SITE(48408), t78132, uint32_t(1)); }); });
(void)({ const Value t78133 = x_41161; invoke(t78133, NM(183), SITE(48409), nullptr, uint32_t(0)); });
return undefined;
}
// engine 158174
Value w5235(const Call& c) { (void)c;   const Value free4_41673 = c.fn->held_()[0]; Box* own9_41648 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value need3_41644 = c.fn->held_()[2]; Box* ready7_41649 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value evening2_41643 = c.fn->held_()[4]; Box* FAULTS2_41637 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* show4_41676 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* note2_41640 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* the2_41659 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* cash3_41642 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* pay2_41641 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* between6_41651 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* canHave2_41675 = reinterpret_cast<Box*>(c.fn->held_()[12].b); const Value hit2_41650 = c.fn->held_()[13]; Box* pick7_41652 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* cap4_41665 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* money2_41667 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* stamp3_41647 = reinterpret_cast<Box*>(c.fn->held_()[17].b);  Value s2_41934 = c[0]; Value id_41935 = c[1]; Value k_41936 = c[2]; Value from3_41937 = c[3]; 
(void)({ const Value t79629[] = {s2_41934}; call(free4_41673, undefined, t79629, uint32_t(1)); });
Value c2_41938 = ({ const Value t79630[] = {s2_41934, id_41935}; call(own9_41648->v, undefined, t79630, uint32_t(2)); }); Value q2_41939 = f5232(s2_41934, c2_41938, k_41936, need3_41644, stamp3_41647); const Value t79633 = listOf(({ const Value t79631 = Value(toStr(from3_41937)); ({ const Value t79632[] = {TX(129)}; invoke(t79631, NM(20), SITE(49678), t79632, uint32_t(1)); }); })); Value w_41940 = element(t79633, 0.0); Value donor_41941 = element(t79633, 1.0); Value f3_41942 = element(get(q2_41939, NM(130), SITE(49679)), w_41940);
(void)({ const Value t79634[] = {f3_41942, TX(2996)}; call(need3_41644, undefined, t79634, uint32_t(2)); });
(void)({ const Value t79635[] = {Value(less(lengthOf(f5206(s2_41934), SITE(49680)), Value(2.0), 0)), TX(2997)}; call(need3_41644, undefined, t79635, uint32_t(2)); });
Value e_41943 = made(SHAPE(767), {Value(({ const Value t79636 = s2_41934; const double t79638 = num(get(t79636, NM(50), SITE(49681))); const double t79639 = (t79638 + 1.0); set(t79636, NM(50), Value(t79639), SITE(49682)); t79638; })), k_41936, Value(100.0), Value(9999.0), Value(array()), null});
if (equal(w_41940, TX(1452))) {
{
Value d_41944 = ({ const Value t79640[] = {s2_41934, donor_41941}; call(own9_41648->v, undefined, t79640, uint32_t(2)); });
(void)({ const Value t79641[] = {({ const Value t79652 = ({ const Value t79647 = ({ const Value t79646 = ({ const Value t79644 = ({ const Value t79642 = f5210(s2_41934, d_41944, stamp3_41647); !truthy(t79642) ? t79642 : Value(!equal(d_41944, c2_41938)); }); !truthy(t79644) ? t79644 : Value(({ Value t79643 = get(d_41944, NM(140), SITE(49683)); equal(t79643, get(q2_41939, NM(1914), SITE(49684))); })); }); !truthy(t79646) ? t79646 : ({ const Value t79645[] = {s2_41934, d_41944}; call(ready7_41649->v, undefined, t79645, uint32_t(2)); }); }); !truthy(t79647) ? t79647 : Value(!truthy(get(d_41944, NM(2035), SITE(49685)))); }); !truthy(t79652) ? t79652 : Value(({ Value t79651 = ({ Value t79649; t79649 = ({ const Value t79650 = get(s2_41934, NM(2036), SITE(49686)); if (t79650.none()) goto L79648; get(t79650, NM(131), SITE(49687)); }); L79648: t79649; }); !equal(t79651, get(d_41944, NM(50), SITE(49688))); })); }), TX(2998)}; call(need3_41644, undefined, t79641, uint32_t(2)); });
(void)({ const Value t79653[] = {s2_41934}; call(evening2_41643, undefined, t79653, uint32_t(1)); });
Value mine5_41945 = Value(function(w5236, "mine5", 1, {Value(reinterpret_cast<uint64_t>(FAULTS2_41637), 0)}, 2));
(void)({ const Value t79654 = global(NM(51), SITE(49689)); ({ const Value t79655[] = {e_41943, made(SHAPE(768), {Value(Jround(num(get(d_41944, NM(1914), SITE(49690))))), Value(Jround(num(get(d_41944, NM(1998), SITE(49691))))), get(d_41944, NM(1535), SITE(49692)), get(d_41944, NM(1997), SITE(49693)), ({ const Value t79656 = get(d_41944, NM(1989), SITE(49694)); ({ const Value t79657[] = {mine5_41945}; invoke(t79656, NM(53), SITE(49695), t79657, uint32_t(1)); }); }), Value(1.0)})}; invoke(t79654, NM(453), SITE(49696), t79655, uint32_t(2)); }); });
(void)({ const Value t79660 = ({ const Value t79658 = get(d_41944, NM(1989), SITE(49697)); ({ const Value t79659[] = {Value(function(w5237, "", 1, {mine5_41945, Value(reinterpret_cast<uint64_t>(FAULTS2_41637), 0)}, 2))}; invoke(t79658, NM(53), SITE(49698), t79659, uint32_t(1)); }); }); set(d_41944, NM(1989), t79660, SITE(49699)); t79660; });
(void)({ const Value t79661 = global(NM(51), SITE(49700)); ({ const Value t79662[] = {d_41944, made(SHAPE(769), {Value(0.0), Value(0.0), Value(1.0), null, Value(0.0)})}; invoke(t79661, NM(453), SITE(49701), t79662, uint32_t(2)); }); });
(void)({ const Value t79665 = ({ const Value t79663 = get(s2_41934, NM(2011), SITE(49702)); ({ const Value t79664[] = {Value(function(w5238, "", 1, {d_41944}, 2))}; invoke(t79663, NM(53), SITE(49703), t79664, uint32_t(1)); }); }); set(s2_41934, NM(2011), t79665, SITE(49704)); t79665; });
(void)({ const Value t79666[] = {s2_41934, TX(2963), get(d_41944, NM(140), SITE(49705)), TX(2999), listed({TX(1213)}), Value(3.0)}; call(show4_41676->v, undefined, t79666, uint32_t(6)); });
(void)({ const Value t79667[] = {s2_41934, glue({TX(3000), ({ const Value t79668[] = {get(d_41944, NM(140), SITE(49706))}; call(the2_41659->v, undefined, t79668, uint32_t(1)); }), TX(3001)})}; call(note2_41640->v, undefined, t79667, uint32_t(2)); });
}
} else {
{
(void)({ const Value t79669[] = {s2_41934, get(f3_41942, NM(507), SITE(49707))}; call(cash3_41642->v, undefined, t79669, uint32_t(2)); });
(void)({ const Value t79670[] = {s2_41934, Value((-num(get(f3_41942, NM(507), SITE(49708))))), TX(3002)}; call(pay2_41641->v, undefined, t79670, uint32_t(3)); });
const Value t79671 = listOf(get(f3_41942, NM(1994), SITE(49709))); Value l_41949 = element(t79671, 0.0); Value h4_41950 = element(t79671, 1.0);
(void)({ const double t79673 = Jround(num(({ const Value t79672[] = {s2_41934, l_41949, h4_41950}; call(between6_41651->v, undefined, t79672, uint32_t(3)); }))); set(e_41943, NM(1994), Value(t79673), SITE(49710)); t79673; });
if (truthy(get(f3_41942, NM(2052), SITE(49711)))) {
(void)({ const double t79674 = 0.0; set(e_41943, NM(1535), Value(t79674), SITE(49712)); t79674; });
} else {
{
(void)({ const double t79675 = 1.0; set(e_41943, NM(429), Value(t79675), SITE(49713)); t79675; });
(void)({ const double t79677 = Jround(num(({ const Value t79676[] = {s2_41934, Value(35.0), Value(90.0)}; call(between6_41651->v, undefined, t79676, uint32_t(3)); }))); set(e_41943, NM(1995), Value(t79677), SITE(49714)); t79677; });
Value can5_41951 = ({ const Value t79679 = ({ const Value t79678[] = {get(q2_41939, NM(969), SITE(49715))}; call(canHave2_41675->v, undefined, t79678, uint32_t(1)); }); ({ const Value t79680[] = {Value(function(w5239, "", 1, {Value(reinterpret_cast<uint64_t>(FAULTS2_41637), 0)}, 2))}; invoke(t79679, NM(53), SITE(49716), t79680, uint32_t(1)); }); });
if (truthy(({ const Value t79681[] = {s2_41934, Value(0.4)}; call(hit2_41650, undefined, t79681, uint32_t(2)); }))) {
(void)({ const Value t79682 = get(e_41943, NM(1989), SITE(49717)); ({ const Value t79683[] = {made(SHAPE(739), {({ const Value t79684[] = {s2_41934, can5_41951}; call(pick7_41652->v, undefined, t79684, uint32_t(2)); }), Value(false)})}; invoke(t79682, NM(2), SITE(49718), t79683, uint32_t(1)); }); });
}
}
}
(void)({ const Value t79685[] = {s2_41934, (truthy(get(f3_41942, NM(2052), SITE(49723))) ? glue({({ const Value t79686[] = {get(q2_41939, NM(100), SITE(49719))}; call(cap4_41665->v, undefined, t79686, uint32_t(1)); }), TX(3003), ({ const Value t79687[] = {get(f3_41942, NM(507), SITE(49720))}; call(money2_41667->v, undefined, t79687, uint32_t(1)); }), TX(3004)}) : glue({({ const Value t79688[] = {get(q2_41939, NM(100), SITE(49721))}; call(cap4_41665->v, undefined, t79688, uint32_t(1)); }), TX(3005), ({ const Value t79689[] = {get(f3_41942, NM(507), SITE(49722))}; call(money2_41667->v, undefined, t79689, uint32_t(1)); }), TX(3006)}))}; call(note2_41640->v, undefined, t79685, uint32_t(2)); });
}
}
(void)f5208(s2_41934, TX(2822), e_41943);
return undefined;
}
// mine5 158184
Value f5236(Value x_41946, Box* FAULTS2_41637) { 
return ({ const Value t79690 = listed({TX(2834), TX(2835)}); ({ const Value t79691[] = {get(element(FAULTS2_41637->v, get(x_41946, NM(201), SITE(49724))), NM(1849), SITE(49725))}; invoke(t79690, NM(305), SITE(49726), t79691, uint32_t(1)); }); });
}
Value w5236(const Call& c) { (void)c; Box* FAULTS2_41637 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f5236(c[0], FAULTS2_41637)); }
// function 159926
Value w5332(const Call& c) { (void)c;   const Value s2_42223 = c.fn->held_()[0];  Value c2_42234 = c[0]; 
return ({ Value t80388 = get(s2_42223, NM(2107), SITE(50383)); ({ const Value t80387 = Value(object()); put(t80388, c2_42234, t80387); t80387; }); });
}
// function 160356
Value w5380(const Call& c) { (void)c;   const Value did_42379 = c.fn->held_()[0];  Value w_42418 = c[0]; 
return ({ const Value t81069 = did_42379; ({ const Value t81070[] = {w_42418}; invoke(t81069, NM(305), SITE(50945), t81070, uint32_t(1)); }); });
}
// function 160425
Value w5382(const Call& c) { (void)c;     Value x_42426 = c[0]; 
return get(x_42426, NM(2148), SITE(50946));
}
// without4 162569
Value f5520(Value s2_42937) { Globals& G = *now_; 
Value swap3_42938 = Value(function(w5521, "swap3", 1, {}, 2)); Value e_42939 = get(s2_42937, NM(2111), SITE(53084));
(void)({ const Value t83174 = get(s2_42937, NM(1427), SITE(53085)); ({ const Value t83175[] = {swap3_42938}; invoke(t83174, NM(21), SITE(53086), t83175, uint32_t(1)); }); });
(void)f5521(get(s2_42937, NM(2103), SITE(53087)));
(void)({ const Value t83178 = ({ const Value t83176 = get(s2_42937, NM(1793), SITE(53088)); ({ const Value t83177[] = {Value(function(w5522, "", 1, {}, 2))}; invoke(t83176, NM(53), SITE(53089), t83177, uint32_t(1)); }); }); set(s2_42937, NM(1793), t83178, SITE(53090)); t83178; });
(void)({ const Value t83182 = ({ const Value t83180 = ({ const Value t83179 = get(s2_42937, NM(2108), SITE(53091)); truthy(t83179) ? t83179 : Value(array()); }); ({ const Value t83181[] = {Value(function(w5523, "", 1, {}, 2))}; invoke(t83180, NM(53), SITE(53092), t83181, uint32_t(1)); }); }); set(s2_42937, NM(2108), t83182, SITE(53093)); t83182; });
(void)({ const Value t83186 = ({ const Value t83184 = ({ const Value t83183 = get(s2_42937, NM(438), SITE(53094)); truthy(t83183) ? t83183 : Value(array()); }); ({ const Value t83185[] = {Value(function(w5524, "", 1, {}, 2))}; invoke(t83184, NM(53), SITE(53095), t83185, uint32_t(1)); }); }); set(s2_42937, NM(438), t83186, SITE(53096)); t83186; });
if (!truthy(get(get(s2_42937, NM(2003), SITE(53097)), NM(413), SITE(53098)))) {
{
(void)({ const double t83187 = 1.0; set(get(s2_42937, NM(2003), SITE(53099)), NM(413), Value(t83187), SITE(53100)); t83187; });
for (Walk t83188(listed({TX(3701), TX(3702), TX(2831), TX(3703), TX(3261), TX(969)})); t83188.next();) { Value k_42945 = t83188.now();
if (truthy(element(s2_42937, k_42945))) {
(void)({ const Value t83190 = ({ const Value t83189[] = {element(s2_42937, k_42945)}; call(G.renamed_5270, undefined, t83189, uint32_t(1)); }); put(s2_42937, k_42945, t83190); t83190; });
}
}
}
}
if (truthy(({ const Value t83197 = ({ const Value t83191 = e_42939; !truthy(t83191) ? t83191 : Value(equal(get(e_42939, NM(57), SITE(53101)), TX(3254))); }); !truthy(t83197) ? t83197 : ({ const Value t83196 = ({ const Value t83192 = G.GONE_4728; ({ const Value t83193[] = {get(e_42939, NM(950), SITE(53102))}; invoke(t83192, NM(58), SITE(53103), t83193, uint32_t(1)); }); }); truthy(t83196) ? t83196 : ({ const Value t83194 = G.GONE_4728; ({ const Value t83195[] = {get(e_42939, NM(2184), SITE(53104))}; invoke(t83194, NM(58), SITE(53105), t83195, uint32_t(1)); }); }); }); }))) {
{
(void)({ const double t83198 = 5.0; set(e_42939, NM(950), Value(t83198), SITE(53106)); t83198; });
(void)({ const double t83199 = 23.0; set(e_42939, NM(2184), Value(t83199), SITE(53107)); t83199; });
(void)({ const Value t83202 = ({ const Value t83200 = get(e_42939, NM(2177), SITE(53108)); ({ const Value t83201[] = {Value(function(w5525, "", 1, {}, 2))}; invoke(t83200, NM(16), SITE(53109), t83201, uint32_t(1)); }); }); set(e_42939, NM(2177), t83202, SITE(53110)); t83202; });
}
}
(void)({ const Value t83203 = G.TALE_5295; ({ const Value t83204[] = {s2_42937}; invoke(t83203, NM(1225), SITE(53111), t83204, uint32_t(1)); }); });
return s2_42937;
}
// function 162665
Value w5560(const Call& c) { Globals& G = *now_; (void)c;     Value k_43015 = c[0]; 
return ({ const Value t83485[] = {get(element(G.GEAR_5144, k_43015), NM(65), SITE(53356))}; call(G.low6_5103, undefined, t83485, uint32_t(1)); });
}
// pipe3 164644
Value f5695(Value c2_43525) { Globals& G = *now_; 
const Value t84614 = c2_43525; needObject(t84614); Value G17_43526 = get(t84614, NM(451), SITE(54113)); Value up6_43527 = ({ const Value t84615[] = {G17_43526}; call(G.heightFor_5364, undefined, t84615, uint32_t(1)); }); double X_43528 = ({ Value t84617 = add(get(G17_43526, NM(577), SITE(54114)), Value(0.5)); Jmax(num(t84617), (({ Value t84616 = get(get(G17_43526, NM(576), SITE(54115)), NM(7), SITE(54116)); (num(t84616) - num(get(get(G17_43526, NM(576), SITE(54117)), NM(157), SITE(54118)))); }) - 0.02)); }); double y02_43529 = (num(add(up6_43527, get(G17_43526, NM(571), SITE(54119)))) - 0.08); double d_43530 = 1.0; double x_43531 = (X_43528 + 0.86); double fl_43532 = (num(get(G17_43526, NM(577), SITE(54120))) - 0.5); Value HITS_43533 = listed({Value(0.16), Value(0.56)});
return made(SHAPE(891), {TX(4012), listed({Value((X_43528 + 0.1)), Value(0.72), Value(1.8)}), Value(4.8), listed({Value(0.8), Value(3.6)}), listed({listed({Value(1.2), ({ const Value t84618 = get(c2_43525, NM(1391), SITE(54121)); truthy(t84618) ? t84618 : get(c2_43525, NM(949), SITE(54122)); }), TX(4012)})}), ({ Arr* t84619 = array(3); spread(t84619, ({ const Value t84620[] = {HITS_43533, TX(4017)}; call(G.cue_5352, undefined, t84620, uint32_t(2)); })); t84619->push(listed({Value(1.08), TX(4018)})); spread(t84619, ({ const Value t84621[] = {({ const Value t84622[] = {Value(2.95), Value(4.8)}; call(G.backs2_5348, undefined, t84622, uint32_t(2)); }), TX(4013)}; call(G.cue_5352, undefined, t84621, uint32_t(2)); })); Value{t84619}; }), Value(function(w5696, "at", 1, {c2_43525, Value(x_43531), Value(d_43530), Value(y02_43529), Value(X_43528), HITS_43533, up6_43527, Value(fl_43532)}, 0))});
}
// function 166094
Value w5830(const Call& c) { Globals& G = *now_; (void)c;   const double L3_43892 = num(c.fn->held_()[0]); const Value X_43880 = c.fn->held_()[1]; const Value P15_43877 = c.fn->held_()[2]; const Value k_43879 = c.fn->held_()[3]; const Value dim15_43889 = c.fn->held_()[4]; const Value D10_43887 = c.fn->held_()[5]; const bool sn_43893 = truthy(c.fn->held_()[6]); const Value d_43888 = c.fn->held_()[7];  Value p2_44001 = c[0]; 
double e_44002 = Jmax(0.4, ((L3_43892 - (num(({ const Value t85964[] = {get(P15_43877, NM(2170), SITE(54789))}; call(X_43880, undefined, t85964, uint32_t(1)); })) / num(k_43879))) + 0.3));
(void)({ const Value t85965 = p2_44001; ({ const Value t85966[] = {Value(0.0), Value(0.0), Value(e_44002), Value(2.3), ({ const Value t85967[] = {({ const Value t85968[] = {({ const Value t85969[] = {get(D10_43887, NM(366), SITE(54790))}; call(G.hex12_5449, undefined, t85969, uint32_t(1)); }), listed({Value(120.0), Value(116.0), Value(108.0)}), Value(0.5)}; call(G.mixc16_5447, undefined, t85968, uint32_t(3)); })}; call(dim15_43889, undefined, t85967, uint32_t(1)); })}; invoke(t85965, NM(157), SITE(54791), t85966, uint32_t(5)); }); });
{ double y_44003 = 0.2;
for (; (y_44003 < 2.2); (void)(y_44003 = (y_44003 + 0.2))) {
(void)({ const Value t85971 = p2_44001; ({ const Value t85972[] = {listed({listed({Value(0.0), Value(y_44003)}), listed({Value(e_44002), Value(y_44003)})}), TX(4258), Value(0.008)}; invoke(t85971, NM(203), SITE(54792), t85972, uint32_t(3)); }); });
} }
(void)({ const Value t85973 = p2_44001; ({ const Value t85974[] = {Value((-0.12)), Value(2.28), Value((e_44002 + 0.2)), Value(0.13), ({ const Value t85975[] = {(sn_43893 ? TX(4152) : TX(4259))}; call(dim15_43889, undefined, t85975, uint32_t(1)); })}; invoke(t85973, NM(157), SITE(54793), t85974, uint32_t(5)); }); });
(void)({ const Value t85976 = p2_44001; ({ const Value t85977[] = {Value((-0.05)), Value(0.0), Value(0.06), Value(2.1), ({ const Value t85978[] = {get(D10_43887, NM(899), SITE(54794))}; call(dim15_43889, undefined, t85978, uint32_t(1)); })}; invoke(t85976, NM(157), SITE(54795), t85977, uint32_t(5)); }); });
if ((e_44002 > 0.75)) {
{
(void)({ const Value t85979 = p2_44001; ({ const Value t85980[] = {Value(0.42), Value(1.2), Value(0.5), Value(0.5), ({ const Value t85981[] = {get(D10_43887, NM(1097), SITE(54796))}; call(dim15_43889, undefined, t85981, uint32_t(1)); })}; invoke(t85979, NM(157), SITE(54797), t85980, uint32_t(5)); }); });
(void)({ const Value t85982 = p2_44001; ({ const Value t85983[] = {Value(0.47), Value(1.25), Value(0.4), Value(0.4), (less(d_43888, Value(0.4), 0) ? TX(4260) : ({ const Value t85984[] = {listed({Value(70.0), Value(84.0), Value(92.0)})}; call(dim15_43889, undefined, t85984, uint32_t(1)); }))}; invoke(t85982, NM(157), SITE(54798), t85983, uint32_t(5)); }); });
}
}
return undefined;
}
// blanket 167365
Value f5916(Value p_44246, Value w_44247, Value h4_44248, Value u_44249, double x_44250, double y_44251, Value t_44252) { Globals& G = *now_; 
Value P15_44253 = listed({listed({Value(((-num(w_44247)) - 0.1)), Value(0.02)}), listed({Value(((-num(w_44247)) - 0.06)), Value((num(h4_44248) * 0.5))}), listed({Value(((-num(w_44247)) + 0.02)), Value((num(h4_44248) * 0.9))}), listed({Value(((-num(w_44247)) * 0.45)), add(h4_44248, Value(0.015))}), listed({Value(0.0), add(h4_44248, Value(0.03))}), listed({Value((num(w_44247) * 0.5)), add(h4_44248, Value(0.01))}), listed({Value((num(w_44247) - 0.02)), Value((num(h4_44248) * 0.88))}), listed({add(w_44247, Value(0.07)), Value((num(h4_44248) * 0.45))}), listed({add(w_44247, Value(0.12)), Value(0.02)}), listed({Value((num(w_44247) * 0.6)), Value(0.05)}), listed({Value((num(w_44247) * 0.2)), Value(0.0)}), listed({Value(((-num(w_44247)) * 0.3)), Value(0.06)}), listed({Value(((-num(w_44247)) * 0.7)), Value(0.01)})}); Value n3_44254 = lengthOf(P15_44253, SITE(55219)); Value Q5_44255 = ({ const Value t86732 = P15_44253; ({ const Value t86733[] = {Value(function(w5917, "", 2, {u_44249, n3_44254, Value(x_44250), t_44252, Value(y_44251)}, 2))}; invoke(t86732, NM(16), SITE(55220), t86733, uint32_t(1)); }); });
(void)({ const Value t86734 = p_44246; ({ const Value t86735[] = {Q5_44255, TX(4438), G.INK14_5511, Value(0.012)}; invoke(t86734, NM(253), SITE(55221), t86735, uint32_t(4)); }); });
if (less(u_44249, Value(0.5), 0)) {
{
(void)({ const Value t86736 = get(p_44246, NM(7), SITE(55222)); invoke(t86736, NM(35), SITE(55223), nullptr, uint32_t(0)); });
(void)({ const Value t86737 = get(p_44246, NM(7), SITE(55224)); const Value t86739 = get(t86737, NM(30), SITE(55225)); const double t86740 = (num(t86739) * (1.0 - (num(u_44249) * 2.0))); set(t86737, NM(30), Value(t86740), SITE(55226)); t86740; });
for (Walk t86741(listed({listed({Value(1.0), Value(7.0), TX(4439)}), listed({Value(0.0), Value(8.0), TX(4149)})})); t86741.next();) { const Value t86742 = listOf(t86741.now()); Value i_44262 = element(t86742, 0.0); Value j_44263 = element(t86742, 1.0); Value c2_44264 = element(t86742, 2.0);
(void)({ const Value t86743 = p_44246; ({ const Value t86744[] = {listed({element(Q5_44255, i_44262), ({ const Value t86745 = element(Q5_44255, (equal(i_44262, Value(0.0)) ? 11.0 : (4.0 - 1.0))); ({ const Value t86746[] = {Value(function(w5918, "", 2, {Q5_44255, i_44262, j_44263}, 2))}; invoke(t86745, NM(16), SITE(55227), t86746, uint32_t(1)); }); }), element(Q5_44255, j_44263)}), c2_44264, Value(0.03)}; invoke(t86743, NM(203), SITE(55228), t86744, uint32_t(3)); }); });
}
for (Walk t86747(listed({Value(3.0), Value(5.0)})); t86747.next();) { Value i_44267 = t86747.now();
(void)({ const Value t86748 = p_44246; ({ const Value t86749[] = {listed({element(Q5_44255, i_44267), listed({Value((num(element(element(Q5_44255, i_44267), 0.0)) * 1.1)), Value((num(element(element(Q5_44255, i_44267), 1.0)) * 0.35))})}), TX(4440), Value(0.02)}; invoke(t86748, NM(203), SITE(55229), t86749, uint32_t(3)); }); });
}
(void)({ const Value t86750 = p_44246; ({ const Value t86751[] = {TX(4441), Value(0.0), Value((num(h4_44248) * 0.3)), Value(0.085), TX(4439), TX(11), Value(600.0)}; invoke(t86750, NM(152), SITE(55230), t86751, uint32_t(7)); }); });
(void)({ const Value t86752 = get(p_44246, NM(7), SITE(55231)); invoke(t86752, NM(40), SITE(55232), nullptr, uint32_t(0)); });
}
}
{ double i_44268 = 0.0;
for (; (i_44268 < 6.0); (i_44268 = (i_44268 + 1.0))) {
(void)({ const Value t86754 = p_44246; ({ const Value t86755[] = {listed({listed({Value(({ double t86756 = (num(element(element(Q5_44255, 8.0), 0.0)) - 0.02); (t86756 - (i_44268 * 0.03)); })), element(element(Q5_44255, 8.0), 1.0)}), listed({Value(({ double t86757 = (num(element(element(Q5_44255, 8.0), 0.0)) - 0.02); (t86757 - (i_44268 * 0.03)); })), Value((num(element(element(Q5_44255, 8.0), 1.0)) - 0.03))})}), TX(4439), Value(0.008)}; invoke(t86754, NM(203), SITE(55233), t86755, uint32_t(3)); }); });
} }
return undefined;
}
// stops 168069
Value f5977(Value c2_44424, Value d_44425) { 
const Value t87190 = c2_44424; needObject(t87190); Value P15_44426 = get(t87190, NM(677), SITE(55468)); Value G17_44427 = get(t87190, NM(451), SITE(55469)); bool v_44428 = equal(get(d_44425, NM(163), SITE(55470)), TX(4458)); double dead2_44430 = 1.6; Value X_44431 = (v_44428 ? add(get(G17_44427, NM(575), SITE(55471)), Value(0.35)) : add(get(G17_44427, NM(159), SITE(55472)), Value(0.1))); double len2_44432 = 11.5;
return made(SHAPE(946), {Value(len2_44432), listed({Value(0.6)}), Value((v_44428 ? dead2_44430 : (len2_44432 - 0.2))), (v_44428 ? listed({Value(7.0)}) : Value(array())), Value(function(w5980, "view", 1, {Value(v_44428), G17_44427, P15_44426}, 2)), (v_44428 ? Value(array()) : listed({listed({Value(7.6), TX(4417), TX(4485)})})), ({ Arr* t87191 = array(3); t87191->push(listed({Value(dead2_44430), TX(1507), Value(5.0), Value(0.3)})); spread(t87191, (v_44428 ? Value(array()) : listed({listed({Value((dead2_44430 - 0.05)), TX(4482), Value(6.0), Value(0.4), Value((dead2_44430 + 0.9))}), listed({Value((dead2_44430 + 0.9)), TX(4483), Value(3.0), Value(0.5)}), listed({Value((dead2_44430 + 0.91)), TX(4018), Value(2.0), Value(0.5)})}))); t87191->push(listed({Value(4.5), TX(1230)})); Value{t87191}; }), Value(function(w5981, "at", 1, {G17_44427, Value(v_44428), X_44431, P15_44426, Value(dead2_44430), d_44425}, 0))});
}
Value w5977(const Call& c) { (void)c;  return Value(f5977(c[0], c[1])); }
// function 168514
Value w6107(const Call& c) { (void)c;     Value p2_44864 = c[0]; 
return ({ const Value t87925 = p2_44864; ({ const Value t87926[] = {Value(0.0), Value(0.4), Value(0.45)}; invoke(t87925, NM(340), SITE(56009), t87926, uint32_t(3)); }); });
}
// function 168573
Value w6111(const Call& c) { (void)c;   const Value wx_44874 = c.fn->held_()[0]; const Value h4_44871 = c.fn->held_()[1]; const Value y_44879 = c.fn->held_()[2]; const Value k_44878 = c.fn->held_()[3]; const double l_44881 = num(c.fn->held_()[4]); const double W9_44883 = num(c.fn->held_()[5]); const double r_44882 = num(c.fn->held_()[6]); const Value t_44876 = c.fn->held_()[7];  Value p2_44893 = c[0]; 
(void)({ const Value t88011 = p2_44893; ({ const Value t88012[] = {wx_44874, Value(1.12), Value(0.8), Value(0.82), null, Value(1.0), Value(0.0), Value(0.012)}; invoke(t88011, NM(157), SITE(56060), t88012, uint32_t(8)); }); });
double deep4_44894 = (((num(h4_44871) - num(y_44879)) / num(k_44878)) + 0.1);
(void)({ const Value t88013 = p2_44893; ({ const Value t88014[] = {Value(l_44881), Value((-deep4_44894)), Value(W9_44883), Value(deep4_44894), TX(4571), Value(0.0)}; invoke(t88013, NM(157), SITE(56061), t88014, uint32_t(6)); }); });
(void)({ const Value t88015 = p2_44893; ({ const Value t88016[] = {Value(l_44881), Value((-0.42)), Value(W9_44883), Value(0.13), ({ const Value t88017 = p2_44893; ({ const Value t88018[] = {Value(0.0), Value((-0.42)), Value(0.0), Value((-0.29)), listed({Value(0.0), TX(3909)}), listed({Value(1.0), TX(4572)})}; invoke(t88017, NM(265), SITE(56062), t88018, uint32_t(6)); }); }), Value(1.0)}; invoke(t88015, NM(157), SITE(56063), t88016, uint32_t(6)); }); });
{ double a2_44896 = (std::floor((l_44881 / 0.09)) * 0.09);
for (; (a2_44896 < r_44882); (void)(a2_44896 = (a2_44896 + 0.09))) {
(void)({ const Value t88020 = p2_44893; ({ const Value t88021[] = {listed({listed({Value(a2_44896), Value((-0.41))}), listed({Value((a2_44896 + 0.045)), Value((-0.3))})}), TX(4573), Value(0.008)}; invoke(t88020, NM(203), SITE(56064), t88021, uint32_t(3)); }); });
} }
(void)({ const Value t88022 = p2_44893; ({ const Value t88023[] = {Value(l_44881), Value((-0.1)), Value(W9_44883), Value(0.1), TX(1730), Value(1.0)}; invoke(t88022, NM(157), SITE(56065), t88023, uint32_t(6)); }); });
{ double a2_44897 = (std::floor((l_44881 / 0.075)) * 0.075);
for (; (a2_44897 < r_44882); (void)(a2_44897 = (a2_44897 + 0.075))) {
(void)({ const Value t88025 = p2_44893; ({ const Value t88026[] = {Value((a2_44897 + 0.012)), Value((-0.085)), Value(0.048), Value(0.07), TX(4571), Value(0.0)}; invoke(t88025, NM(157), SITE(56066), t88026, uint32_t(6)); }); });
} }
(void)({ const Value t88027 = p2_44893; ({ const Value t88028[] = {listed({listed({Value(l_44881), Value(0.0)}), listed({Value(r_44882), Value(0.0)})}), TX(1754), Value(0.014)}; invoke(t88027, NM(203), SITE(56067), t88028, uint32_t(3)); }); });
{ double a2_44898 = ((std::floor((l_44881 / 1.5)) * 1.5) + 0.4);
for (; (a2_44898 < r_44882); (void)(a2_44898 = (a2_44898 + 1.5))) {
(void)({ const Value t88030 = p2_44893; ({ const Value t88031[] = {Value(a2_44898), Value((-0.29)), Value(0.07), Value(0.19), TX(23), Value(1.0)}; invoke(t88030, NM(157), SITE(56068), t88031, uint32_t(6)); }); });
} }
double f3_44895 = Jmod((num(t_44876) * 0.9), 1.0);
{ double a2_44899 = (std::floor((l_44881 / 0.8)) * 0.8); double n3_44900 = 0.0;
for (; (a2_44899 < r_44882); (void)(a2_44899 = (a2_44899 + 0.8)), (n3_44900 = (n3_44900 + 1.0))) {
{
double u_44901 = Jmod((f3_44895 + (n3_44900 * 0.37)), 1.0);
(void)({ const Value t88033 = p2_44893; ({ const Value t88034[] = {listed({listed({Value((a2_44899 + 0.3)), Value(((-0.14) - (u_44901 * 0.1)))}), listed({Value((a2_44899 + 0.3)), Value(((-0.2) - (u_44901 * 0.1)))})}), glue({TX(4574), Value((0.28 * std::sin((u_44901 * M_PI)))), TX(22)}), Value(0.01)}; invoke(t88033, NM(203), SITE(56069), t88034, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 168637
Value w6120(const Call& c) { Globals& G = *now_; (void)c;   const Value t_44921 = c.fn->held_()[0];  Value p2_44941 = c[0]; 
return ({ const Value t88094 = p2_44941; ({ const Value t88095[] = {Value(0.0), Value(0.3), Value((0.5 * (1.0 - num(({ const Value t88096[] = {t_44921, Value(2.6), Value(2.9)}; call(G.S21_5570, undefined, t88096, uint32_t(3)); })))))}; invoke(t88094, NM(340), SITE(56095), t88095, uint32_t(3)); }); });
}
// function 168766
Value w6155(const Call& c) { (void)c;   const Value h4_45057 = c.fn->held_()[0]; const Value i_45053 = c.fn->held_()[1]; const double swing3_45058 = num(c.fn->held_()[2]); const Value c2_45048 = c.fn->held_()[3];  Value p_45060 = c[0]; 
return ({ const Value t88308 = h4_45057; ({ const Value t88309[] = {p_45060, i_45053, made(SHAPE(918), {Value(swing3_45058), ({ const bool t88310 = equal(get(c2_45048, NM(949), SITE(56208)), TX(2967)); !t88310 ? Value(t88310) : Value(0.0); })})}; invoke(t88308, NM(333), SITE(56209), t88309, uint32_t(3)); }); });
}
// function 168812
Value w6171(const Call& c) { (void)c;   const Value t_45110 = c.fn->held_()[0];  Value q2_45117 = c[0]; 
return Value((less(t_45110, q2_45117, 0) ? 0.0 : std::exp(((-(num(t_45110) - num(q2_45117))) * 14.0))));
}
// fx 168865
Value w6184(const Call& c) { Globals& G = *now_; (void)c;   const Value arc2_45153 = c.fn->held_()[0]; const double wx_45149 = num(c.fn->held_()[1]); const double wy_45150 = num(c.fn->held_()[2]); const Value t_45152 = c.fn->held_()[3];  Value x_45156 = c[0]; Value V4_45157 = c[1]; Value X_45158 = c[2]; 
if (truthy(arc2_45153)) {
(void)({ const Value t88470[] = {x_45156, ({ const Value t88471[] = {Value(wx_45149)}; call(X_45158, undefined, t88471, uint32_t(1)); }), Value(({ Value t88472 = get(V4_45157, NM(8), SITE(56288)); (num(t88472) - (wy_45150 * num(get(V4_45157, NM(163), SITE(56289))))); })), get(V4_45157, NM(163), SITE(56290)), t_45152, Value(22.0), Value(0.7)}; call(G.sparks2_5332, undefined, t88470, uint32_t(7)); });
}
return undefined;
}
// function 168908
Value w6190(const Call& c) { (void)c;   const Value wx_45174 = c.fn->held_()[0]; const Value wy_45175 = c.fn->held_()[1]; const Value t_45177 = c.fn->held_()[2]; const Value wux_45180 = c.fn->held_()[3]; const Value arc2_45178 = c.fn->held_()[4]; const Value gx_45183 = c.fn->held_()[5];  Value p_45185 = c[0]; 
(void)({ const Value t88508 = p_45185; ({ const Value t88509[] = {Value((num(wx_45174) - 0.03)), Value((num(wy_45175) - 0.055)), Value(0.27), Value(0.1), (less(t_45177, Value(3.0), 0) ? TX(4604) : TX(4605)), Value(0.6), Value(0.01)}; invoke(t88508, NM(157), SITE(56315), t88509, uint32_t(7)); }); });
if (less(t_45177, Value(0.5), 1)) {
(void)({ const Value t88510 = p_45185; ({ const Value t88511[] = {listed({listed({Value((num(wx_45174) - 0.03)), add(wy_45175, Value(0.045))}), listed({wux_45180, add(wy_45175, Value(0.045))})}), (truthy(arc2_45178) ? TX(4606) : TX(4607)), Value(0.012)}; invoke(t88510, NM(203), SITE(56316), t88511, uint32_t(3)); }); });
}
if (less(t_45177, Value(3.4), 1)) {
(void)({ const Value t88512 = p_45185; ({ const Value t88513[] = {listed({listed({Value((num(wx_45174) - 0.03)), add(wy_45175, Value(0.045))}), listed({gx_45183, add(wy_45175, Value(0.045))})}), TX(1754), Value(0.014)}; invoke(t88512, NM(203), SITE(56317), t88513, uint32_t(3)); }); });
}
return undefined;
}
// at 168920
Value w6193(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_45189 = c.fn->held_()[0]; const bool mix__45193 = truthy(c.fn->held_()[1]); const double mx_45192 = num(c.fn->held_()[2]); const Value d_45191 = c.fn->held_()[3]; const Value G17_45190 = c.fn->held_()[4];  Value t_45194 = c[0]; 
Value m3_45195 = ({ Value t88525 = get(c2_45189, NM(949), SITE(56327)); Value t88526 = ((mix__45193 && equal(get(c2_45189, NM(949), SITE(56328)), TX(2969))) ? listed({listed({Value(0.0), Value((mx_45192 + (num(d_45191) * 0.25))), TX(70), made(SHAPE(119), {TX(102)})})}) : listed({listed({Value(0.0), Value(mx_45192), TX(4442), made(SHAPE(119), {(mix__45193 ? TX(1229) : TX(4608))})}), listed({Value(2.2), Value(mx_45192), (mix__45193 ? TX(1213) : TX(1092))}), listed({Value(3.1), Value(mx_45192), TX(4163)})})); f5674(t_45194, t88525, t88526, made(SHAPE(210), {Value((-num(d_45191)))})); });
if (equal(get(m3_45195, NM(143), SITE(56329)), TX(4442))) {
(void)({ double t88527 = (mx_45192 - (num(d_45191) * 0.5)); f5675(m3_45195, Value(t88527), get(G17_45190, NM(2256), SITE(56330)), undefined); });
}
if (equal(get(m3_45195, NM(58), SITE(56331)), TX(102))) {
{
(void)f5675(m3_45195, Value((mx_45192 - (num(d_45191) * 0.02))), Value(1.18), undefined);
}
}
return made(SHAPE(1030), {made(SHAPE(1031), {Value(({ Value t88530 = ({ const Value t88528[] = {t_45194, Value(0.06), Value(0.4)}; call(G.S21_5570, undefined, t88528, uint32_t(3)); }); (num(t88530) * (1.0 - num(({ const Value t88529[] = {t_45194, Value(3.3), Value(3.65)}; call(G.S21_5570, undefined, t88529, uint32_t(3)); })))); })), Value((mix__45193 ? (0.009 * std::sin((num(t_45194) * 74.0))) : 0.0)), Value(false)}), listed({m3_45195}), (((equal(get(c2_45189, NM(949), SITE(56332)), TX(2969)) && equal(get(G17_45190, NM(57), SITE(56333)), TX(2609))) && !truthy(get(G17_45190, NM(596), SITE(56334)))) ? listed({Value(function(w6194, "", 1, {}, 2))}) : Value(array())), ((mix__45193 && equal(get(c2_45189, NM(949), SITE(56337)), TX(2969))) ? listed({Value((mx_45192 + (num(d_45191) * 0.02))), Value(1.14), get(G17_45190, NM(1993), SITE(56335)), get(G17_45190, NM(2256), SITE(56336))}) : null)});
}
// at 171594
Value w6289(const Call& c) { (void)c;   const Value G17_45606 = c.fn->held_()[0]; const Value small11_45612 = c.fn->held_()[1]; const Value who4_45613 = c.fn->held_()[2]; const Value a2_45608 = c.fn->held_()[3]; const Value d_45604 = c.fn->held_()[4]; const bool first3_45607 = truthy(c.fn->held_()[5]); const double stop2_45609 = num(c.fn->held_()[6]);  Value t_45616 = c[0]; 
double g_45617 = f6287(t_45616, stop2_45609); Value y_45618 = (less(t_45616, Value(5.0), 1) ? made(SHAPE(1060), {TX(2963), ({ Value t89296 = get(G17_45606, NM(159), SITE(56910)); add(t89296, Value((truthy(small11_45612) ? 0.1 : 0.0))); }), Value(1.0), TX(885), TX(4672), Value((num(t_45616) - 5.0)), Value(1.0)}) : null);
return made(SHAPE(1061), {made(SHAPE(1062), {Value(g_45617), Value((g_45617 / num(get(get(G17_45606, NM(386), SITE(56911)), NM(157), SITE(56912))))), Value((g_45617 / num(get(get(G17_45606, NM(386), SITE(56913)), NM(157), SITE(56914))))), Value(0.0), Value(true), Value((less(t_45616, Value(4.8), 0) ? 2.0 : 0.0)), Value((less(t_45616, Value(4.1), 0) ? (0.003 * std::sin((num(t_45616) * 90.0))) : 0.0))}), ({ Arr* t89297 = array(2); spread(t89297, (truthy(y_45618) ? listed({y_45618}) : Value(array()))); spread(t89297, ({ const Value t89298 = who4_45613; ({ const Value t89299[] = {Value(function(w6290, "", 2, {a2_45608, t_45616}, 2))}; invoke(t89298, NM(16), SITE(56915), t89299, uint32_t(1)); }); })); Value{t89297}; }), made(SHAPE(1063), {get(d_45604, NM(2128), SITE(56916)), Value((first3_45607 ? 0.06 : (less(t_45616, Value(5.6), 0) ? 1.0 : 0.6)))})});
}
// suits 698
Value w6556(const Call& c) { Globals& G = *now_; (void)c;     Value car3_46502 = c[0]; 
Value id_46503 = glue({get(G.U_21, NM(145), SITE(60302)), ({ const Value t92562 = G.U_21; ({ const Value t92563[] = {TX(5128)}; invoke(t92562, NM(65), SITE(60303), t92563, uint32_t(1)); }); }), ({ const Value t92564 = G.U_21; ({ const Value t92565[] = {TX(5044)}; invoke(t92564, NM(65), SITE(60304), t92565, uint32_t(1)); }); }), ({ const Value t92569 = ({ Value t92567; t92567 = ({ const Value t92568 = get(car3_46502, NM(2193), SITE(60305)); if (t92568.none()) goto L92566; get(t92568, NM(2127), SITE(60306)); }); L92566: t92567; }); truthy(t92569) ? t92569 : Value(0.0); })});
if ((equal(({ Value t92571; t92571 = ({ const Value t92572 = G.fit_78; if (t92572.none()) goto L92570; get(t92572, NM(970), SITE(60307)); }); L92570: t92571; }), car3_46502) && equal(get(G.fit_78, NM(50), SITE(60308)), id_46503))) {
return get(G.fit_78, NM(191), SITE(60309));
}
Value all6_46504 = ({ const Value t92573[] = {car3_46502}; call(G.byKey_81, undefined, t92573, uint32_t(1)); }); Value air_46505 = ({ const bool t92574 = !equal(get(car3_46502, NM(2097), SITE(60310)), TX(975)); !t92574 ? Value(t92574) : TX(4982); }); Value heat_46506 = (truthy(get(all6_46504, NM(2538), SITE(60311))) ? TX(5157) : TX(5153)); Value L3_46507 = listed({heat_46506, ({ const Value t92575 = air_46505; truthy(t92575) ? t92575 : (truthy(get(all6_46504, NM(2539), SITE(60312))) ? TX(5155) : TX(5153)); })});
if (({ Value t92576 = element(L3_46507, 0.0); equal(t92576, element(L3_46507, 1.0)); })) {
(void)({ const Value t92577 = TX(2793); put(L3_46507, Value(1.0), t92577); t92577; });
}
(void)(G.fit_78 = made(SHAPE(1131), {car3_46502, id_46503, ({ const Value t92582 = ({ const Value t92580 = ({ const Value t92578 = L3_46507; ({ const Value t92579[] = {Value(function(w6557, "", 1, {all6_46504}, 2))}; invoke(t92578, NM(16), SITE(60313), t92579, uint32_t(1)); }); }); ({ const Value t92581[] = {global(NM(530), SITE(60314))}; invoke(t92580, NM(53), SITE(60315), t92581, uint32_t(1)); }); }); ({ const Value t92583[] = {Value(function(w6558, "", 1, {}, 2))}; invoke(t92582, NM(16), SITE(60316), t92583, uint32_t(1)); }); })}));
return get(G.fit_78, NM(191), SITE(60317));
}
// setCar 1202
Value w6636(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value car3_46882 = c[0]; 
(void)({ const Value t93362 = car3_46882; set(self, NM(970), t93362, SITE(61003)); t93362; });
(void)({ const Value t93370 = listed({listed({TX(5206), TX(5209), Value((num(get(car3_46882, NM(1919), SITE(61004))) * 1.1)), get(G.C_30, NM(895), SITE(61005)), Value(0.0), Value(1.0), TX(5167)}), listed({TX(5207), TX(5210), get(car3_46882, NM(2380), SITE(61006)), get(G.C_30, NM(940), SITE(61007)), Value(0.0), get(G.U_21, NM(163), SITE(61008)), get(G.U_21, NM(145), SITE(61009))}), listed({TX(5208), TX(5031), Value(1.0), get(G.C_30, NM(1940), SITE(61010)), Value(0.0), Value(100.0), TX(4892)}), listed({TX(4972), TX(5211), Value(1.0), get(G.C_30, NM(578), SITE(61011)), Value(0.0), Value(100.0), TX(4892)}), (equal(get(car3_46882, NM(2097), SITE(61027)), TX(975)) ? (truthy(get(car3_46882, NM(1477), SITE(61018))) ? listed({TX(5125), TX(2755), get(car3_46882, NM(2377), SITE(61012)), get(G.C_30, NM(1991), SITE(61013)), Value(0.0), element(get(get(G.U_21, NM(595), SITE(61014)), NM(2501), SITE(61015)), 0.0), ({ const Value t93363 = G.U_21; ({ const Value t93364[] = {TX(2756)}; invoke(t93363, NM(65), SITE(61016), t93364, uint32_t(1)); }); })}) : listed({TX(1457), TX(5212), Value(1.6), get(G.C_30, NM(1991), SITE(61017)), Value((-1.6)), Value(1.0), TX(1457)})) : listed({TX(4982), TX(5141), Value((num(get(car3_46882, NM(1991), SITE(61019))) * 1.8)), get(G.C_30, NM(1991), SITE(61020)), Value(0.0), element(get(get(G.U_21, NM(595), SITE(61021)), NM(1991), SITE(61022)), 0.0), ({ const Value t93365 = G.U_21; ({ const Value t93366[] = {TX(4982)}; invoke(t93365, NM(65), SITE(61023), t93366, uint32_t(1)); }); }), ({ const Value t93367 = element(get(get(G.U_21, NM(595), SITE(61024)), NM(1991), SITE(61025)), 2.0); truthy(t93367) ? t93367 : Value(0.0); }), ({ const Value t93368 = G.U_21; ({ const Value t93369[] = {TX(4982), Value(2.0)}; invoke(t93368, NM(2505), SITE(61026), t93369, uint32_t(2)); }); })}))}); set(self, NM(427), t93370, SITE(61028)); t93370; });
(void)({ const Value t93371 = self; invoke(t93371, NM(198), SITE(61029), nullptr, uint32_t(0)); });
(void)({ const bool t93372 = true; set(get(self, NM(78), SITE(61030)), NM(2429), Value(t93372), SITE(61031)); t93372; });
return undefined;
}
// live 2310
Value w6742(const Call& c) { (void)c; Value self = c.self;  const Value water5_47040 = c.fn->held_()[0]; const Value fuel2_47041 = c.fn->held_()[1]; const Value clk2_47035 = c.fn->held_()[2]; const Value clamp54_47037 = c.fn->held_()[3]; const Value SANS3_47049 = c.fn->held_()[4]; const Value SOFT9_47053 = c.fn->held_()[5]; const Value TOP13_47057 = c.fn->held_()[6]; const Value bodyOf3_47047 = c.fn->held_()[7]; const Value U2_47046 = c.fn->held_()[8];  Value p_47524 = c[0]; Value S37_47525 = c[1]; Value D10_47526 = c[2]; Value v_47527 = c[3]; 
Value t_47528 = get(v_47527, NM(152), SITE(62021)); Value N8_47529 = TX(5573); Value hub2_47530 = TX(5574);
(void)({ const Value t94935 = listed({({ const Value t94933[] = {t_47528}; call(water5_47040, undefined, t94933, uint32_t(1)); }), ({ const Value t94934[] = {t_47528, D10_47526}; call(fuel2_47041, undefined, t94934, uint32_t(2)); })}); ({ const Value t94936[] = {Value(function(w6743, "", 2, {p_47524, clk2_47035, clamp54_47037, N8_47529, hub2_47530, self}, 2))}; invoke(t94935, NM(21), SITE(62022), t94936, uint32_t(1)); }); });
(void)({ const Value t94942 = listed({listed({TX(5575), ({ const Value t94937 = get(v_47527, NM(131), SITE(62023)); !truthy(t94937) ? t94937 : Value(!truthy(get(t_47528, NM(2390), SITE(62024)))); })}), listed({TX(5575), ({ const Value t94940 = ({ const Value t94938 = get(v_47527, NM(131), SITE(62025)); !truthy(t94938) ? t94938 : get(t_47528, NM(2390), SITE(62026)); }); !truthy(t94940) ? t94940 : Value(less(({ const Value t94939 = get(t_47528, NM(2539), SITE(62027)); truthy(t94939) ? t94939 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(5300), ({ const Value t94941 = get(v_47527, NM(131), SITE(62028)); !truthy(t94941) ? t94941 : Value(!!truthy(get(t_47528, NM(2540), SITE(62029)))); })}), listed({TX(5575), Value(!!truthy(get(t_47528, NM(593), SITE(62030))))})}); ({ const Value t94943[] = {Value(function(w6744, "", 2, {p_47524}, 2))}; invoke(t94942, NM(21), SITE(62031), t94943, uint32_t(1)); }); });
(void)f6672(p_47524, get(v_47527, NM(940), SITE(62032)), Value(28.0), Value(38.0), 12.0, 3.0, undefined, undefined, SOFT9_47053);
(void)({ const Value t94944 = p_47524; ({ const Value t94945[] = {get(v_47527, NM(38), SITE(62033)), Value((-98.0)), Value(28.0), Value(12.0), ({ const Value t94946 = v_47527; ({ const Value t94947[] = {TX(5564), TX(5576)}; invoke(t94946, NM(268), SITE(62034), t94947, uint32_t(2)); }); }), ({ Obj* t94948 = object(2); copyInto(t94948, SANS3_47049); t94948->put(NM(2432), Value(14.0)); Value{t94948}; })}; invoke(t94944, NM(2580), SITE(62035), t94945, uint32_t(6)); }); });
for (Walk t94949(listed({listed({Value((-98.0)), Value(6.0), Value(51.0), ({ const Value t94951 = p_47524; ({ const Value t94952[] = {S37_47525, get(v_47527, NM(0), SITE(62036))}; invoke(t94951, NM(1421), SITE(62037), t94952, uint32_t(2)); }); })}), listed({Value(28.0), Value(2.0), Value(51.0), ({ const Value t94953[] = {Value(((-126.0) + (252.0 * num(f6677(v_47527, f6673(D10_47526, TOP13_47057, bodyOf3_47047), clamp54_47037, U2_47046)))))}; call(clk2_47035, undefined, t94953, uint32_t(1)); })})})); t94949.next();) { const Value t94950 = listOf(t94949.now()); Value X_47538 = element(t94950, 0.0); Value y_47539 = element(t94950, 1.0); Value L3_47540 = element(t94950, 2.0); Value w_47541 = element(t94950, 3.0);
{
(void)({ const Value t94954 = p_47524; ({ const Value t94955[] = {X_47538, y_47539, w_47541, TX(5280), L3_47540, Value(4.0), N8_47529, Value(6.0)}; invoke(t94954, NM(593), SITE(62038), t94955, uint32_t(8)); }); });
(void)({ const Value t94956 = p_47524; ({ const Value t94957[] = {X_47538, y_47539, Value(11.0), hub2_47530}; invoke(t94956, NM(261), SITE(62039), t94957, uint32_t(4)); }); });
(void)({ const Value t94958 = p_47524; ({ const Value t94959[] = {X_47538, y_47539, Value(11.0), Value(0.9), TX(4607)}; invoke(t94958, NM(48), SITE(62040), t94959, uint32_t(5)); }); });
}
}
return undefined;
}
// doomOf 4157
Value w6860(const Call& c) { Globals& G = *now_; (void)c;     Value place9_48347 = c[0]; 
return ({ const Value t96901 = ({ const Value t96899 = ({ const Value t96897 = global(NM(51), SITE(63158)); ({ const Value t96898[] = {G.DOOMED_122}; invoke(t96897, NM(468), SITE(63159), t96898, uint32_t(1)); }); }); ({ const Value t96900[] = {Value(function(w6861, "", 1, {place9_48347}, 2))}; invoke(t96899, NM(380), SITE(63160), t96900, uint32_t(1)); }); }); truthy(t96901) ? t96901 : TX(2); });
}
// ring 4464
Value w6891(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value px3_48577 = c[0]; Value py2_48578 = c[1]; Value r_48579 = c[2]; Value w_48580 = c[3]; Value c2_48581 = c[4]; Value t97245 = c[5]; if (t97245.undef()) t97245 = Value(0.0); Value a2_48582 = t97245; Value t97246 = c[6]; if (t97246.undef()) t97246 = Value(G.TAU2_126); Value b_48583 = t97246; 
if (truthy(({ const Value t97247 = self; ({ const Value t97248[] = {px3_48577, py2_48578}; invoke(t97247, NM(968), SITE(63386), t97248, uint32_t(2)); }); }))) {
return undefined;
}
Value x_48584 = get(self, NM(7), SITE(63387));
(void)({ const Value t97249 = c2_48581; set(x_48584, NM(178), t97249, SITE(63388)); t97249; });
(void)({ const Value t97250 = w_48580; set(x_48584, NM(182), t97250, SITE(63389)); t97250; });
(void)({ const Value t97251 = x_48584; invoke(t97251, NM(179), SITE(63390), nullptr, uint32_t(0)); });
(void)({ const Value t97252 = x_48584; ({ const Value t97253[] = {px3_48577, py2_48578, r_48579, a2_48582, b_48583, Value(less(b_48583, a2_48582, 0))}; invoke(t97252, NM(195), SITE(63391), t97253, uint32_t(6)); }); });
(void)({ const Value t97254 = x_48584; invoke(t97254, NM(183), SITE(63392), nullptr, uint32_t(0)); });
return undefined;
}
// poly 4805
Value w6939(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = homeOf(c); Value q2_48850 = c[0]; Value r_48851 = c[1]; Value c2_48852 = c[2]; Value e_48853 = c[3]; Value ew_48854 = c[4]; 
if (truthy(({ const Value t97733 = get(self, NM(36), SITE(63718)); !truthy(t97733) ? t97733 : ({ const Value t97731 = self; ({ const Value t97732[] = {element(q2_48850, 0.0), element(q2_48850, 1.0)}; invoke(t97731, NM(510), SITE(63719), t97732, uint32_t(2)); }); }); }))) {
(void)({ const Value t97734[] = {q2_48850, r_48851, c2_48852, e_48853, ew_48854}; call(superGet(HOMECLASS, NM(306), false, self), self, t97734, uint32_t(5)); });
} else {
(void)({ const Value t97735 = self; ({ const Value t97736[] = {q2_48850, r_48851}; invoke(t97735, NM(273), SITE(63720), t97736, uint32_t(2)); }); });
}
return undefined;
}
// pos 5114
Value w6978(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value S37_48991 = c[0]; Value r_48992 = c[1]; 
return listed({({ const Value t98190 = self; ({ const Value t98191[] = {({ const Value t98192[] = {Value((num(r_48992) / num(get(S37_48991, NM(250), SITE(64015)))))}; call(G.clamp2_127, undefined, t98192, uint32_t(1)); })}; invoke(t98190, NM(113), SITE(64016), t98191, uint32_t(1)); }); }), Value((-52.0)), Value(0.0), Value((-1.0))});
}
// cell 6310
Value w7077(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_49508 = c[0]; Value m3_49509 = c[1]; Value f3_49510 = c[2]; Value c2_49511 = c[3]; Value t99973 = c[4]; if (t99973.undef()) t99973 = Value(26.0); Value n3_49512 = t99973; 
const Value t99976 = listOf(({ const Value t99974 = self; ({ const Value t99975[] = {m3_49509, f3_49510}; invoke(t99974, NM(677), SITE(65146), t99975, uint32_t(2)); }); })); Value x_49513 = element(t99976, 0.0); Value y_49514 = element(t99976, 1.0); Value w_49515 = ({ const Value t99977[] = {Value(20.0), Value(9.0), f3_49510}; call(G.mix_129, undefined, t99977, uint32_t(3)); }); double h4_49516 = ((100.0 / num(n3_49512)) * 0.74);
(void)({ const Value t99978 = p_49508; ({ const Value t99979[] = {listed({Value((num(x_49513) - ({ double t99980 = (num(w_49515) / 2.0); (t99980 * (less(m3_49509, Value(0.0), 0) ? 1.0 : 1.0)); }))), add(y_49514, Value((h4_49516 / 2.0))), add(x_49513, Value((num(w_49515) / 2.0))), add(y_49514, Value((h4_49516 / 2.0))), Value(({ Value t99981 = add(x_49513, Value((num(w_49515) / 2.0))); (num(t99981) - ((num(m3_49509) * h4_49516) * 0.6)); })), Value((num(y_49514) - (h4_49516 / 2.0))), Value(({ double t99982 = (num(x_49513) - (num(w_49515) / 2.0)); (t99982 - ((num(m3_49509) * h4_49516) * 0.6)); })), Value((num(y_49514) - (h4_49516 / 2.0)))})}; invoke(t99978, NM(273), SITE(65147), t99979, uint32_t(1)); }); });
(void)({ const Value t99983 = c2_49511; set(get(p_49508, NM(7), SITE(65148)), NM(27), t99983, SITE(65149)); t99983; });
(void)({ const Value t99984 = get(p_49508, NM(7), SITE(65150)); invoke(t99984, NM(181), SITE(65151), nullptr, uint32_t(0)); });
return undefined;
}
// dim15 6934
Value w7145(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value A3_49827 = c.fn->held_()[0]; const Value x_49812 = c.fn->held_()[1];  Value f3_49855 = c[0]; 
if (less(f3_49855, Value(0.995), 1)) {
return undefined;
}
double m3_49856 = num(({ const Value t101002 = global(NM(14), SITE(66039)); ({ Arr* t101003 = array(2); spread(t101003, get(A3_49827, NM(521), SITE(66040))); t101003->push(Value(0.01)); const Value t101003r = invoke(t101002, NM(250), SITE(66041), t101003->a, uint32_t(t101003->n)); keep(t101003); t101003r; }); }));
(void)({ const Value t101004 = TX(111); set(x_49812, NM(237), t101004, SITE(66042)); t101004; });
(void)({ const Value t101010 = glue({TX(94), ({ const Value t101007 = ({ const Value t101005 = get(A3_49827, NM(521), SITE(66043)); ({ const Value t101006[] = {Value(function(w7146, "", 1, {Value(m3_49856)}, 2))}; invoke(t101005, NM(16), SITE(66044), t101006, uint32_t(1)); }); }); invoke(t101007, NM(17), SITE(66045), nullptr, uint32_t(0)); }), TX(1), ({ const Value t101008 = Value((1.0 - num(f3_49855))); ({ const Value t101009[] = {Value(3.0)}; invoke(t101008, NM(194), SITE(66046), t101009, uint32_t(1)); }); }), TX(22)}); set(x_49812, NM(27), t101010, SITE(66047)); t101010; });
(void)({ const Value t101011 = x_49812; ({ const Value t101012[] = {Value(0.0), Value(0.0), get(get(self, NM(78), SITE(66048)), NM(4), SITE(66049)), get(get(self, NM(78), SITE(66050)), NM(202), SITE(66051))}; invoke(t101011, NM(46), SITE(66052), t101012, uint32_t(4)); }); });
(void)({ const Value t101013 = TX(110); set(x_49812, NM(237), t101013, SITE(66053)); t101013; });
return undefined;
}
// function 7843
Value w7240(const Call& c) { (void)c;     Value c2_50276 = c[0]; 
return Value((!truthy(get(c2_50276, NM(582), SITE(66749))) && (equal(get(c2_50276, NM(163), SITE(66750)), TX(5207)) || equal(get(c2_50276, NM(163), SITE(66751)), TX(41)))));
}
// function 7948
Value w7263(const Call& c) { (void)c;     Value c2_50356 = c[0]; 
return Value(equal(get(c2_50356, NM(163), SITE(66944)), TX(5207)));
}
// function 8080
Value w7276(const Call& c) { (void)c;     Value c2_50415 = c[0]; 
return Value(((!truthy(get(c2_50415, NM(582), SITE(67126))) && less(get(c2_50415, NM(157), SITE(67127)), Value(2.6), 1)) && !equal(get(c2_50415, NM(163), SITE(67128)), TX(5180))));
}
// now 8415
Value w7309(const Call& c) { (void)c;      
return ({ const Value t102688 = global(NM(1071), SITE(67689)); invoke(t102688, NM(979), SITE(67690), nullptr, uint32_t(0)); });
}
// event 8518
Value w7333(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_50692 = c[0]; Value d_50693 = c[1]; 
if (!truthy(get(self, NM(131), SITE(67822)))) {
return undefined;
}
Value at15_50694 = undefined;
{ try {
(void)(at15_50694 = ({ Value t102840; t102840 = ({ const Value t102841 = self; const Value t102842 = get(t102841, NM(549), SITE(67823)); if (t102842.none()) goto L102839; call(t102842, t102841, nullptr, uint32_t(0)); }); L102839: t102840; }));
}
 catch (Thrown& t102838) { (void)t102838; 
} }
(void)({ const Value t102843 = self; ({ const Value t102844[] = {made(SHAPE(1259), {k_50692, at15_50694, d_50693})}; invoke(t102843, NM(2), SITE(67824), t102844, uint32_t(1)); }); });
if (((less(lengthOf(get(self, NM(655), SITE(67825)), SITE(67826)), Value(30.0), 1) || equal(k_50692, TX(6544))) || equal(k_50692, TX(2833)))) {
(void)({ const bool t102845 = true; set(self, NM(2673), Value(t102845), SITE(67827)); t102845; });
}
return undefined;
}
// function 8754
Value w7363(const Call& c) { (void)c;   const Value v_50783 = c.fn->held_()[0];  const Value t103148 = listOf(c[0]); Value w_50787 = element(t103148, 0.0); Value g_50788 = element(t103148, 1.0); Value i_50789 = c[1]; 
return listed({w_50787, element(v_50783, i_50789), g_50788});
}
// clamp4 8864
Value w7379(const Call& c) { (void)c;     Value x_50847 = c[0]; Value t103329 = c[1]; if (t103329.undef()) t103329 = Value(0.0); Value a2_50848 = t103329; Value t103330 = c[2]; if (t103330.undef()) t103330 = Value(1.0); Value b_50849 = t103330; 
return (less(x_50847, a2_50848, 0) ? a2_50848 : (less(x_50847, b_50849, 1) ? b_50849 : x_50847));
}
// oursAt 8922
Value w7391(const Call& c) { Globals& G = *now_; (void)c;     Value q2_50894 = c[0]; Value out10_50895 = c[1]; 
return Value((less(out10_50895, Value(0.0), 0) ? (2.4 * num(out10_50895)) : ({ double t103375 = (G.LANE_263 * num(out10_50895)); (t103375 + ({ Value t103374 = get(q2_50894, NM(1341), SITE(68270)); (num(t103374) * Jmax(0.0, Jmin(1.0, ((num(out10_50895) - num(get(q2_50894, NM(145), SITE(68271)))) + 1.0)))); })); })));
}
// p 13566
Value f7724(Value X_52586, Value h4_52587, Value z_52588, Value K_52560) { 
return listed({({ const Value t106881 = K_52560; ({ const Value t106882[] = {X_52586, z_52588}; invoke(t106881, NM(322), SITE(70738), t106882, uint32_t(2)); }); }), ({ const Value t106883 = K_52560; ({ const Value t106884[] = {h4_52587, z_52588}; invoke(t106883, NM(323), SITE(70739), t106884, uint32_t(2)); }); })});
}
// rect 14102
Value w7797(const Call& c) { (void)c;   const Value B13_52825 = c.fn->held_()[0]; const Value y_52842 = c.fn->held_()[1];  Value x_52873 = c[0]; Value u_52874 = c[1]; Value w_52875 = c[2]; Value h4_52876 = c[3]; Value f3_52877 = c[4]; Value s2_52878 = c[5]; 
return ({ const Value t107581 = B13_52825; ({ const Value t107582[] = {Value((3.0 + (num(x_52873) * 1.5))), ({ Value t107583 = add(y_52842, Value(0.2)); add(t107583, Value((num(u_52874) * 1.5))); }), Value((num(w_52875) * 1.5)), Value((num(h4_52876) * 1.5)), f3_52877, s2_52878}; invoke(t107581, NM(244), SITE(71199), t107582, uint32_t(6)); }); });
}
// function 14266
Value w7820(const Call& c) { (void)c;     Value y_53011 = c[0]; 
return listed({listed({Value((-5.4)), y_53011}), listed({Value(5.4), y_53011})});
}
// at15 14386
Value f7840(Value X_53104, double z_53105, double k_53106, Value K_53088) { 
return listed({({ const Value t108336 = K_53088; ({ const Value t108337[] = {X_53104, Value(z_53105)}; invoke(t108336, NM(322), SITE(71654), t108337, uint32_t(2)); }); }), add(({ const Value t108338 = K_53088; ({ const Value t108339[] = {({ const Value t108340 = get(K_53088, NM(79), SITE(71655)); ({ const Value t108341[] = {X_53104, Value(z_53105)}; invoke(t108340, NM(54), SITE(71656), t108341, uint32_t(2)); }); }), Value(z_53105)}; invoke(t108338, NM(323), SITE(71657), t108339, uint32_t(2)); }); }), Value(k_53106))});
}
// lorries 14430
Value w7845(const Call& c) { (void)c;     Value K_53122 = c[0]; Value i_53123 = c[1]; Value T5_53124 = c[2]; 
Value P15_53125 = f139(K_53122, T5_53124, undefined); const Value t108353 = K_53122; needObject(t108353); Value L3_53126 = get(t108353, NM(191), SITE(71664)); bool dusk5_53127 = less(get(L3_53126, NM(223), SITE(71665)), Value(0.1), 1); Value C6_53128 = listed({listed({Value(176.0), Value(58.0), Value(48.0)}), listed({Value(226.0), Value(226.0), Value(218.0)}), listed({Value(52.0), Value(88.0), Value(140.0)}), listed({Value(214.0), Value(160.0), Value(52.0)}), listed({Value(60.0), Value(116.0), Value(92.0)}), listed({Value(196.0), Value(196.0), Value(190.0)}), listed({Value(122.0), Value(62.0), Value(96.0)}), listed({Value(208.0), Value(104.0), Value(48.0)})});
{ double e_53129 = 0.0;
for (; (e_53129 < 7.0); (e_53129 = (e_53129 + 1.0))) {
{
double x_53130 = ((-13.6) + (e_53129 * 3.9)); Value q2_53131 = element(C6_53128, Jmod(num(({ double t108355 = (e_53129 * 3.0); add(Value(t108355), get(i_53123, NM(136), SITE(71666))); })), 8.0)); double sleeps_53132 = Jmod(num(({ double t108356 = e_53129; add(Value(t108356), get(i_53123, NM(136), SITE(71667))); })), 3.0);
(void)({ const Value t108357 = P15_53125; ({ const Value t108358[] = {Value(x_53130), Value(0.2), Value(2.5), Value(3.8), q2_53131}; invoke(t108357, NM(112), SITE(71668), t108358, uint32_t(5)); }); });
(void)({ const Value t108359 = P15_53125; ({ const Value t108360[] = {Value((x_53130 + 0.1)), Value(1.75), Value(2.3), Value(0.95), (truthy(sleeps_53132) ? ({ const Value t108361 = K_53122; ({ const Value t108362[] = {({ const Value t108363 = K_53122; ({ const Value t108364[] = {({ const Value t108365 = L3_53126; ({ const Value t108366[] = {listed({Value(120.0), Value(96.0), Value(84.0)})}; invoke(t108365, NM(296), SITE(71669), t108366, uint32_t(1)); }); }), listed({Value(255.0), Value(196.0), Value(120.0)}), Value((0.8 * num(({ const Value t108367 = L3_53126; ({ const Value t108368[] = {Value((0.3 + (0.1 * e_53129))), Value(2.0), Value((-2.0)), Value(1.0)}; invoke(t108367, NM(131), SITE(71670), t108368, uint32_t(4)); }); }))))}; invoke(t108363, NM(263), SITE(71671), t108364, uint32_t(3)); }); })}; invoke(t108361, NM(262), SITE(71672), t108362, uint32_t(1)); }); }) : listed({Value(44.0), Value(56.0), Value(64.0)})), Value(false)}; invoke(t108359, NM(112), SITE(71673), t108360, uint32_t(6)); }); });
(void)({ const Value t108369 = P15_53125; ({ const Value t108370[] = {Value((x_53130 + 0.1)), Value(2.62), Value(2.3), Value(0.22), listed({Value(40.0), Value(44.0), Value(48.0)}), Value(false)}; invoke(t108369, NM(112), SITE(71674), t108370, uint32_t(6)); }); });
(void)({ const Value t108371 = P15_53125; ({ const Value t108372[] = {Value((x_53130 + 0.3)), Value(0.75), Value(1.9), Value(0.75), listed({Value(54.0), Value(58.0), Value(62.0)}), Value(false)}; invoke(t108371, NM(112), SITE(71675), t108372, uint32_t(6)); }); });
(void)({ const Value t108373 = P15_53125; ({ const Value t108374[] = {Value(x_53130), Value(0.2), Value(2.5), Value(0.42), listed({Value(70.0), Value(74.0), Value(78.0)}), Value(false)}; invoke(t108373, NM(112), SITE(71676), t108374, uint32_t(6)); }); });
for (Walk t108375(listed({Value(0.15), Value(1.95)})); t108375.next();) { Value u_53133 = t108375.now();
(void)({ const Value t108376 = P15_53125; ({ const Value t108377[] = {add(Value(x_53130), u_53133), Value(0.72), Value(0.4), Value(0.24), listed({Value(232.0), Value(228.0), Value(206.0)}), Value(false)}; invoke(t108376, NM(112), SITE(71677), t108377, uint32_t(6)); }); });
}
for (Walk t108378(listed({Value(0.05), Value(2.0)})); t108378.next();) { Value u_53134 = t108378.now();
(void)({ const Value t108379 = P15_53125; ({ const Value t108380[] = {add(Value(x_53130), u_53134), Value(0.0), Value(0.45), Value(0.5), listed({Value(28.0), Value(30.0), Value(32.0)}), Value(false)}; invoke(t108379, NM(112), SITE(71678), t108380, uint32_t(6)); }); });
}
for (Walk t108381(listed({Value((-0.22)), Value(2.5)})); t108381.next();) { Value u_53135 = t108381.now();
(void)({ const Value t108382 = P15_53125; ({ const Value t108383[] = {add(Value(x_53130), u_53135), Value(1.75), Value(0.22), Value(0.7), listed({Value(40.0), Value(44.0), Value(48.0)}), Value(false)}; invoke(t108382, NM(112), SITE(71679), t108383, uint32_t(6)); }); });
}
if (dusk5_53127) {
for (Walk t108384(listed({Value(0.2), Value(2.3)})); t108384.next();) { Value u_53136 = t108384.now();
(void)({ const Value t108385 = P15_53125; ({ const Value t108386[] = {add(Value(x_53130), u_53136), Value(3.8), Value(0.7), listed({Value(255.0), Value(176.0), Value(70.0)}), Value(0.7), Value(0.1)}; invoke(t108385, NM(286), SITE(71680), t108386, uint32_t(6)); }); });
}
}
}
} }
return undefined;
}
// function 15094
Value w7908(const Call& c) { (void)c;   const Value K_53438 = c.fn->held_()[0]; const Value i_53439 = c.fn->held_()[1]; const double w_53449 = num(c.fn->held_()[2]);  Value a2_53471 = c[0]; 
return Value((f7904(a2_53471, K_53438, i_53439, w_53449) - 1.5));
}
// function 15105
Value w7909(const Call& c) { (void)c;   const Value foot8_53452 = c.fn->held_()[0]; const double h4_53448 = num(c.fn->held_()[1]); const Value i_53439 = c.fn->held_()[2]; const Value K_53438 = c.fn->held_()[3]; const double w_53449 = num(c.fn->held_()[4]);  Value a2_53472 = c[0]; 
return Value(({ double t109247 = f7903(a2_53472, h4_53448, i_53439); Jmax(t109247, f7905(a2_53472, i_53439, K_53438, w_53449)); }));
}
// camp 16205
Value w7965(const Call& c) { Globals& G = *now_; (void)c;     Value K_53935 = c[0]; Value q2_53936 = c[1]; Value T5_53937 = c[2]; 
const Value t110806 = K_53935; needObject(t110806); Value c2_53938 = get(t110806, NM(159), SITE(73493)); Value css12_53939 = get(t110806, NM(262), SITE(73494)); Value L3_53940 = get(t110806, NM(191), SITE(73495)); const Value t110807 = T5_53937; needObject(t110807); Value x_53941 = get(t110807, NM(7), SITE(73496)); Value y_53942 = get(t110807, NM(8), SITE(73497)); Value m3_53943 = get(t110807, NM(264), SITE(73498));
for (Walk t110808(listed({listed({Value(0.0), listed({Value(190.0), Value(110.0), Value(50.0)})}), listed({Value(6.0), listed({Value(84.0), Value(124.0), Value(150.0)})})})); t110808.next();) { const Value t110809 = listOf(t110808.now()); Value e_53944 = element(t110809, 0.0); Value a2_53945 = element(t110809, 1.0);
{
Value X_53946 = add(x_53941, Value((num(e_53944) * num(m3_53943))));
(void)({ const Value t110810 = c2_53938; invoke(t110810, NM(179), SITE(73499), nullptr, uint32_t(0)); });
(void)({ const Value t110811 = c2_53938; ({ const Value t110812[] = {Value((num(X_53946) - (1.8 * num(m3_53943)))), y_53942}; invoke(t110811, NM(186), SITE(73500), t110812, uint32_t(2)); }); });
(void)({ const Value t110813 = c2_53938; ({ const Value t110814[] = {X_53946, Value((num(y_53942) - (2.6 * num(m3_53943)))), add(X_53946, Value((1.8 * num(m3_53943)))), y_53942}; invoke(t110813, NM(242), SITE(73501), t110814, uint32_t(4)); }); });
(void)({ const Value t110815 = c2_53938; invoke(t110815, NM(184), SITE(73502), nullptr, uint32_t(0)); });
(void)({ const Value t110829 = (truthy(e_53944) ? ({ const Value t110816 = T5_53937; ({ const Value t110817[] = {a2_53945}; invoke(t110816, NM(181), SITE(73503), t110817, uint32_t(1)); }); }) : ({ const Value t110818[] = {({ const Value t110819 = K_53935; ({ const Value t110820[] = {({ const Value t110821 = L3_53940; ({ const Value t110822[] = {a2_53945}; invoke(t110821, NM(296), SITE(73504), t110822, uint32_t(1)); }); }), G.WARM7_676, Value((0.5 * num(({ const Value t110823 = L3_53940; ({ const Value t110824[] = {({ const Value t110825 = T5_53937; ({ const Value t110826[] = {Value(20.0)}; invoke(t110825, NM(157), SITE(73505), t110826, uint32_t(1)); }); }), ({ const Value t110827 = T5_53937; ({ const Value t110828[] = {Value(21.0)}; invoke(t110827, NM(157), SITE(73506), t110828, uint32_t(1)); }); })}; invoke(t110823, NM(298), SITE(73507), t110824, uint32_t(2)); }); }))))}; invoke(t110819, NM(263), SITE(73508), t110820, uint32_t(3)); }); })}; call(css12_53939, undefined, t110818, uint32_t(1)); })); set(c2_53938, NM(27), t110829, SITE(73509)); t110829; });
(void)({ const Value t110830 = c2_53938; invoke(t110830, NM(181), SITE(73510), nullptr, uint32_t(0)); });
(void)({ const Value t110831 = get(T5_53937, NM(268), SITE(73511)); set(c2_53938, NM(178), t110831, SITE(73512)); t110831; });
(void)({ const double t110832 = 0.9; set(c2_53938, NM(182), Value(t110832), SITE(73513)); t110832; });
(void)({ const Value t110833 = c2_53938; invoke(t110833, NM(183), SITE(73514), nullptr, uint32_t(0)); });
(void)({ const Value t110834 = c2_53938; invoke(t110834, NM(179), SITE(73515), nullptr, uint32_t(0)); });
(void)({ const Value t110835 = c2_53938; ({ const Value t110836[] = {add(X_53946, Value((0.2 * num(m3_53943)))), Value((num(y_53942) - (1.3 * num(m3_53943))))}; invoke(t110835, NM(186), SITE(73516), t110836, uint32_t(2)); }); });
(void)({ const Value t110837 = c2_53938; ({ const Value t110838[] = {Value((num(X_53946) - (0.3 * num(m3_53943)))), y_53942}; invoke(t110837, NM(185), SITE(73517), t110838, uint32_t(2)); }); });
(void)({ const Value t110839 = c2_53938; ({ const Value t110840[] = {add(X_53946, Value((0.2 * num(m3_53943)))), Value((num(y_53942) - (1.3 * num(m3_53943))))}; invoke(t110839, NM(186), SITE(73518), t110840, uint32_t(2)); }); });
(void)({ const Value t110841 = c2_53938; ({ const Value t110842[] = {add(X_53946, Value((0.7 * num(m3_53943)))), y_53942}; invoke(t110841, NM(185), SITE(73519), t110842, uint32_t(2)); }); });
(void)({ const Value t110843 = c2_53938; invoke(t110843, NM(183), SITE(73520), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t110844 = K_53935; ({ const Value t110845[] = {add(get(q2_53936, NM(78), SITE(73521)), Value(2.6)), get(q2_53936, NM(138), SITE(73522)), ({ Obj* t110846 = object(3); copyInto(t110846, ({ const Value t110847 = K_53935; ({ const Value t110848[] = {get(q2_53936, NM(140), SITE(73523))}; invoke(t110847, NM(378), SITE(73524), t110848, uint32_t(1)); }); })); t110846->put(NM(143), TX(969)); t110846->put(NM(581), TX(2064)); Value{t110846}; })}; invoke(t110844, NM(156), SITE(73525), t110845, uint32_t(3)); }); });
(void)({ const Value t110849 = K_53935; ({ const Value t110850[] = {add(get(q2_53936, NM(78), SITE(73526)), Value(4.2)), get(q2_53936, NM(138), SITE(73527)), ({ Obj* t110851 = object(4); copyInto(t110851, ({ const Value t110852 = K_53935; ({ const Value t110853[] = {add(get(q2_53936, NM(140), SITE(73528)), Value(1.0))}; invoke(t110852, NM(378), SITE(73529), t110853, uint32_t(1)); }); })); t110851->put(NM(143), TX(969)); t110851->put(NM(581), TX(2064)); t110851->put(NM(144), Value((-1.0))); Value{t110851}; })}; invoke(t110849, NM(156), SITE(73530), t110850, uint32_t(3)); }); });
if (less(get(L3_53940, NM(223), SITE(73531)), Value(0.01), 1)) {
{
Value X_53947 = add(x_53941, Value((3.5 * num(m3_53943))));
(void)({ const Value t110857 = ({ const Value t110854[] = {listed({Value(255.0), Value(150.0), Value(60.0)}), Value((0.85 * num(({ const Value t110855 = L3_53940; ({ const Value t110856[] = {Value(0.5), Value(1.0), Value((-2.0)), Value(1.5)}; invoke(t110855, NM(131), SITE(73532), t110856, uint32_t(4)); }); }))))}; call(css12_53939, undefined, t110854, uint32_t(2)); }); set(c2_53938, NM(27), t110857, SITE(73533)); t110857; });
(void)({ const Value t110858 = c2_53938; invoke(t110858, NM(179), SITE(73534), nullptr, uint32_t(0)); });
(void)({ const Value t110859 = c2_53938; ({ const Value t110860[] = {Value((num(X_53947) - (0.25 * num(m3_53943)))), y_53942}; invoke(t110859, NM(186), SITE(73535), t110860, uint32_t(2)); }); });
(void)({ const Value t110861 = c2_53938; ({ const Value t110862[] = {add(X_53947, Value(({ double t110863 = (0.05 * num(m3_53943)); (t110863 * std::sin((num(get(K_53935, NM(153), SITE(73536))) * 9.0))); }))), Value((num(y_53942) - ((0.6 + (0.14 * std::sin((num(get(K_53935, NM(153), SITE(73537))) * 13.0)))) * num(m3_53943))))}; invoke(t110861, NM(185), SITE(73538), t110862, uint32_t(2)); }); });
(void)({ const Value t110864 = c2_53938; ({ const Value t110865[] = {add(X_53947, Value((0.25 * num(m3_53943)))), y_53942}; invoke(t110864, NM(185), SITE(73539), t110865, uint32_t(2)); }); });
(void)({ const Value t110866 = c2_53938; invoke(t110866, NM(181), SITE(73540), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// hopbarn 16936
Value w7999(const Call& c) { Globals& G = *now_; (void)c;     Value K_54241 = c[0]; Value i_54242 = c[1]; Value T5_54243 = c[2]; 
Value P15_54244 = f139(K_54241, T5_54243, made(SHAPE(1325), {Value(1.0), Value((less(({ const Value t111641 = T5_54243; ({ const Value t111642[] = {Value(1.0)}; invoke(t111641, NM(157), SITE(74002), t111642, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}));
(void)({ const Value t111643 = P15_54244; ({ const Value t111644[] = {Value(0.0), Value((-0.3)), Value(20.0), Value(7.6), Value(6.4), listed({Value(212.0), Value(204.0), Value(186.0)}), G.TILE_463, Value(0.0)}; invoke(t111643, NM(95), SITE(74003), t111644, uint32_t(8)); }); });
(void)({ const Value t111645 = P15_54244; ({ const Value t111646[] = {Value(7.2), Value(12.0), Value(5.6), Value(5.2), listed({Value(112.0), Value(84.0), Value(62.0)})}; invoke(t111645, NM(112), SITE(74004), t111646, uint32_t(5)); }); });
(void)({ const Value t111647 = P15_54244; ({ const Value t111648[] = {({ const Value t111649 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t111650[] = {Value(function(w8000, "", 1, {}, 2))}; invoke(t111649, NM(16), SITE(74005), t111650, uint32_t(1)); }); }), get(P15_54244, NM(268), SITE(74006)), Value(0.6)}; invoke(t111647, NM(275), SITE(74007), t111648, uint32_t(3)); }); });
(void)({ const Value t111651 = P15_54244; ({ const Value t111652[] = {listed({listed({Value(6.4), Value(17.0)}), listed({Value(10.0), Value(20.4)}), listed({Value(13.6), Value(17.0)})}), ({ const Value t111653 = P15_54244; ({ const Value t111654[] = {G.TILE_463}; invoke(t111653, NM(278), SITE(74008), t111654, uint32_t(1)); }); })}; invoke(t111651, NM(274), SITE(74009), t111652, uint32_t(2)); }); });
(void)({ const Value t111655 = P15_54244; ({ const Value t111656[] = {Value(2.0), Value(0.0), Value(4.4), Value(4.6), listed({Value(100.0), Value(74.0), Value(56.0)})}; invoke(t111655, NM(112), SITE(74010), t111656, uint32_t(5)); }); });
(void)({ const Value t111657 = P15_54244; ({ const Value t111658[] = {Value(8.4), Value(1.0), Value(4.0), Value(2.0), Value(2.9), Value(3.4), Value(1.1), Value(1.5), get(i_54242, NM(136), SITE(74011))}; invoke(t111657, NM(283), SITE(74012), t111658, uint32_t(9)); }); });
(void)({ const Value t111659 = P15_54244; ({ const Value t111660[] = {Value(24.0), Value((-0.3)), Value(11.0), Value(6.0), Value(4.4), listed({Value(224.0), Value(214.0), Value(190.0)}), G.TILE_463}; invoke(t111659, NM(282), SITE(74013), t111660, uint32_t(7)); }); });
(void)({ const Value t111661 = P15_54244; ({ const Value t111662[] = {Value(25.6), Value(1.0), Value(3.0), Value(2.0), Value(3.0), Value(2.9), Value(1.1), Value(1.4), add(get(i_54242, NM(136), SITE(74014)), Value(2.0))}; invoke(t111661, NM(283), SITE(74015), t111662, uint32_t(9)); }); });
if ((less(get(get(K_54241, NM(191), SITE(74016)), NM(292), SITE(74017)), Value(0.1), 1) && less(get(K_54241, NM(357), SITE(74018)), Value(0.3), 0))) {
(void)({ const Value t111663 = P15_54244; ({ const Value t111664[] = {Value(25.0), Value(3.4), Value(9.6), Value(0.4), listed({Value(190.0), Value(62.0), Value(62.0)}), Value(false)}; invoke(t111663, NM(112), SITE(74019), t111664, uint32_t(6)); }); });
}
(void)({ const Value t111665 = P15_54244; ({ const Value t111666[] = {Value((-6.4)), Value(0.0), Value(4.4), Value(12.0), listed({Value(170.0), Value(176.0), Value(178.0)})}; invoke(t111665, NM(284), SITE(74020), t111666, uint32_t(5)); }); });
(void)({ const Value t111667 = P15_54244; ({ const Value t111668[] = {Value((-4.2)), Value(12.0), Value(2.2), Value(1.0), listed({Value(180.0), Value(186.0), Value(188.0)})}; invoke(t111667, NM(277), SITE(74021), t111668, uint32_t(5)); }); });
return undefined;
}
// abbey 16951
Value w8001(const Call& c) { Globals& G = *now_; (void)c;     Value K_54246 = c[0]; Value i_54247 = c[1]; Value T5_54248 = c[2]; 
Value P15_54249 = f139(K_54246, T5_54248, made(SHAPE(1325), {Value(1.0), Value((less(({ const Value t111669 = T5_54248; ({ const Value t111670[] = {Value(1.0)}; invoke(t111669, NM(157), SITE(74022), t111670, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value wall5_54250 = element(listed({(less(({ const Value t111671 = T5_54248; ({ const Value t111672[] = {Value(2.0)}; invoke(t111671, NM(157), SITE(74023), t111672, uint32_t(1)); }); }), Value(0.5), 0) ? listed({Value(226.0), Value(204.0), Value(150.0)}) : listed({Value(224.0), Value(214.0), Value(196.0)}))}), 0.0); Value cap4_54251 = (less(({ const Value t111673 = T5_54248; ({ const Value t111674[] = {Value(3.0)}; invoke(t111673, NM(157), SITE(74024), t111674, uint32_t(1)); }); }), Value(0.5), 0) ? G.COPPER2_712 : listed({Value(122.0), Value(66.0), Value(54.0)}));
(void)({ const Value t111675 = P15_54249; ({ const Value t111676[] = {Value((-86.0)), Value(0.0), Value(74.0), Value(15.0), Value(8.0), wall5_54250, G.TILE_463, Value(3.0)}; invoke(t111675, NM(95), SITE(74025), t111676, uint32_t(8)); }); });
(void)({ const Value t111677 = P15_54249; ({ const Value t111678[] = {Value((-83.0)), Value(2.0), Value(17.0), Value(3.0), Value(4.2), Value(4.4), Value(1.7), Value(2.7), get(i_54247, NM(136), SITE(74026))}; invoke(t111677, NM(283), SITE(74027), t111678, uint32_t(9)); }); });
(void)({ const Value t111679 = P15_54249; ({ const Value t111680[] = {Value(22.0), Value(0.0), Value(60.0), Value(15.0), Value(8.0), wall5_54250, G.TILE_463, Value(3.0)}; invoke(t111679, NM(95), SITE(74028), t111680, uint32_t(8)); }); });
(void)({ const Value t111681 = P15_54249; ({ const Value t111682[] = {Value(29.0), Value(2.0), Value(13.0), Value(3.0), Value(4.1), Value(4.4), Value(1.7), Value(2.7), add(get(i_54247, NM(136), SITE(74029)), Value(1.0))}; invoke(t111681, NM(283), SITE(74030), t111682, uint32_t(9)); }); });
(void)({ const Value t111683 = P15_54249; ({ const Value t111684[] = {Value((-6.0)), Value(0.0), Value(30.0), Value(20.0), Value(9.0), wall5_54250, G.TILE_463, Value(0.0)}; invoke(t111683, NM(95), SITE(74031), t111684, uint32_t(8)); }); });
for (Walk t111685(listed({Value((-13.0)), Value(14.0)})); t111685.next();) { Value a2_54252 = t111685.now();
{
(void)({ const Value t111686 = P15_54249; ({ const Value t111687[] = {a2_54252, Value(0.0), Value(9.0), Value(38.0), wall5_54250}; invoke(t111686, NM(112), SITE(74032), t111687, uint32_t(5)); }); });
(void)({ const Value t111688 = P15_54249; ({ const Value t111689[] = {listed({listed({listed({Value((num(a2_54252) - 0.4)), Value(21.0)}), listed({add(a2_54252, Value(9.4)), Value(21.0)})}), listed({listed({Value((num(a2_54252) - 0.4)), Value(31.0)}), listed({add(a2_54252, Value(9.4)), Value(31.0)})})}), listed({Value(240.0), Value(234.0), Value(216.0)}), Value(Jmax(1.0, (0.8 * num(get(T5_54248, NM(264), SITE(74033))))))}; invoke(t111688, NM(275), SITE(74034), t111689, uint32_t(3)); }); });
(void)({ const Value t111690 = P15_54249; ({ const Value t111691[] = {listed({listed({Value((num(a2_54252) - 0.6)), Value(38.0)}), listed({Value((num(a2_54252) - 0.8)), Value(41.0)}), listed({add(a2_54252, Value(1.4)), Value(46.0)}), listed({add(a2_54252, Value(3.0)), Value(47.6)}), listed({add(a2_54252, Value(3.0)), Value(50.0)}), listed({add(a2_54252, Value(4.5)), Value(56.0)}), listed({add(a2_54252, Value(6.0)), Value(50.0)}), listed({add(a2_54252, Value(6.0)), Value(47.6)}), listed({add(a2_54252, Value(7.6)), Value(46.0)}), listed({add(a2_54252, Value(9.8)), Value(41.0)}), listed({add(a2_54252, Value(9.6)), Value(38.0)})}), cap4_54251}; invoke(t111690, NM(274), SITE(74035), t111691, uint32_t(2)); }); });
(void)({ const Value t111692 = P15_54249; ({ const Value t111693[] = {add(a2_54252, Value(3.4)), Value(24.0), Value(1.0), Value(2.0), Value(0.0), Value(9.0), Value(2.2), Value(4.0), add(get(i_54247, NM(136), SITE(74036)), a2_54252), made(SHAPE(451), {Value(1.0), Value(0.5)})}; invoke(t111692, NM(283), SITE(74037), t111693, uint32_t(10)); }); });
(void)({ const Value t111694 = P15_54249; ({ const Value t111695[] = {add(a2_54252, Value(4.5)), Value(29.0), Value(1.5), listed({Value(236.0), Value(230.0), Value(208.0)}), Value(false)}; invoke(t111694, NM(261), SITE(74038), t111695, uint32_t(5)); }); });
}
}
(void)({ const Value t111696 = P15_54249; ({ const Value t111697[] = {listed({listed({Value((-4.0)), Value(20.0)}), listed({Value((-4.0)), Value(26.0)}), listed({Value(5.0), Value(33.0)}), listed({Value(14.0), Value(26.0)}), listed({Value(14.0), Value(20.0)})}), wall5_54250}; invoke(t111696, NM(274), SITE(74039), t111697, uint32_t(2)); }); });
(void)({ const Value t111698 = P15_54249; ({ const Value t111699[] = {Value(3.0), Value(0.0), Value(4.0), Value(7.0), listed({Value(96.0), Value(70.0), Value(54.0)})}; invoke(t111698, NM(112), SITE(74040), t111699, uint32_t(5)); }); });
(void)({ const Value t111700 = P15_54249; ({ const Value t111701[] = {Value(1.6), Value(11.0), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(6.8), Value(6.0), get(i_54247, NM(136), SITE(74041)), made(SHAPE(451), {Value(1.0), Value(0.5)})}; invoke(t111700, NM(283), SITE(74042), t111701, uint32_t(10)); }); });
(void)({ const Value t111702 = P15_54249; ({ const Value t111703[] = {listed({listed({Value((-13.0)), Value(0.0)}), listed({Value((-13.0)), Value(38.0)}), listed({Value(23.0), Value(38.0)}), listed({Value(23.0), Value(0.0)})}), Value(0.42), Value(0.2)}; invoke(t111702, NM(281), SITE(74043), t111703, uint32_t(3)); }); });
(void)({ const Value t111704 = P15_54249; ({ const Value t111705[] = {listed({listed({Value((-86.0)), Value(0.0)}), listed({Value((-86.0)), Value(15.0)}), listed({Value((-12.0)), Value(15.0)}), listed({Value((-12.0)), Value(0.0)})}), Value(0.2), Value(0.3)}; invoke(t111704, NM(281), SITE(74044), t111705, uint32_t(3)); }); });
(void)({ const Value t111706 = P15_54249; ({ const Value t111707[] = {listed({listed({Value(22.0), Value(0.0)}), listed({Value(22.0), Value(15.0)}), listed({Value(82.0), Value(15.0)}), listed({Value(82.0), Value(0.0)})}), Value(0.2), Value(0.3)}; invoke(t111706, NM(281), SITE(74045), t111707, uint32_t(3)); }); });
return undefined;
}
// function 17152
Value w8012(const Call& c) { (void)c;     const Value t112072 = listOf(c[0]); Value a2_54365 = element(t112072, 0.0); Value b_54366 = element(t112072, 1.0); 
return listed({a2_54365, Value((num(b_54366) - 7.0))});
}
// chemistAt 18476
Value w8123(const Call& c) { Globals& G = *now_; (void)c;     Value world_55108 = c[0]; Value t_55109 = c[1]; 
if (({ Value t113963 = get(t_55109, NM(2738), SITE(75377)); equal(t113963, ({ 0.0; undefined; })); })) {
{
double G17_55110 = 60.0; double mid5_55111 = Jround(((num(({ Value t113964 = get(t_55109, NM(78), SITE(75378)); add(t113964, get(t_55109, NM(76), SITE(75379))); })) / 2.0) / G17_55110));
(void)({ const Value t113971 = (!truthy(({ const Value t113970[] = {world_55108, get(t_55109, NM(78), SITE(75382))}; call(G.firstOld_759, undefined, t113970, uint32_t(2)); })) ? null : ({ const Value t113969 = ({ const Value t113967 = ({ const Value t113965 = listed({Value(1.0), Value((-1.0)), Value(2.0), Value((-2.0)), Value(3.0), Value((-3.0))}); ({ const Value t113966[] = {Value(function(w8124, "", 1, {Value(mid5_55111)}, 2))}; invoke(t113965, NM(16), SITE(75380), t113966, uint32_t(1)); }); }); ({ const Value t113968[] = {Value(function(w8125, "", 1, {world_55108, Value(G17_55110)}, 2))}; invoke(t113967, NM(380), SITE(75381), t113968, uint32_t(1)); }); }); !t113969.none() ? t113969 : null; })); set(t_55109, NM(2738), t113971, SITE(75383)); t113971; });
}
}
return get(t_55109, NM(2738), SITE(75384));
}
// function 18605
Value w8137(const Call& c) { Globals& G = *now_; (void)c;     Value K_55151 = c[0]; Value i_55152 = c[1]; Value T5_55153 = c[2]; 
Value key7_55154 = ({ Value t114102 = add(get(get(K_55151, NM(149), SITE(75479)), NM(136), SITE(75480)), TX(129)); add(t114102, get(i_55152, NM(78), SITE(75481))); });
Value g_55155 = ({ const Value t114103 = G.capes_769; ({ const Value t114104[] = {key7_55154}; invoke(t114103, NM(196), SITE(75482), t114104, uint32_t(1)); }); });
if (!truthy(g_55155)) {
{
(void)(g_55155 = made(SHAPE(885), {Value(1.0)}));
Value eye4_55157 = add(({ const Value t114105 = get(K_55151, NM(149), SITE(75483)); ({ const Value t114106[] = {get(i_55152, NM(78), SITE(75484))}; invoke(t114105, NM(42), SITE(75485), t114106, uint32_t(1)); }); }), Value(4.6));
{ double e_55158 = 0.0;
for (; truthy(({ const bool t114108 = (e_55158 < 60.0); !t114108 ? Value(t114108) : get(g_55155, NM(1223), SITE(75486)); })); (e_55158 = (e_55158 + 1.0))) {
{
Value X_55159 = ({ Value t114110 = get(i_55152, NM(78), SITE(75487)); add(t114110, Value((({ double t114109 = (truthy(double(i32(e_55158) & i32(1.0))) ? 1.0 : (-1.0)); (t114109 * double(i32(e_55158) >> (u32(1.0) & 31))); }) * 40.0))); }); Value z_55160 = ({ Value t114111 = listed({Value(480.0), Value(900.0), Value(900.0), Value(700.0)}); element(t114111, Jmod(double(i32(e_55158) >> (u32(1.0) & 31)), 4.0)); }); Value h4_55161 = ({ const Value t114112 = get(K_55151, NM(79), SITE(75488)); ({ const Value t114113[] = {X_55159, z_55160}; invoke(t114112, NM(54), SITE(75489), t114113, uint32_t(2)); }); });
if (less(h4_55161, Value(22.0), 0)) {
continue;
}
bool ok2_55162 = true;
{ double p_55163 = 54.0;
for (; (({ double t114115 = p_55163; (t114115 < (num(z_55160) - 30.0)); }) && ok2_55162); (void)(p_55163 = (p_55163 * 1.1))) {
if (({ double t114119 = ({ double t114118 = (num(({ const Value t114116 = get(K_55151, NM(79), SITE(75490)); ({ const Value t114117[] = {X_55159, Value(p_55163)}; invoke(t114116, NM(54), SITE(75491), t114117, uint32_t(2)); }); })) - num(eye4_55157)); (t114118 / p_55163); }); (t114119 > (((num(h4_55161) - num(eye4_55157)) / num(z_55160)) + 0.004)); })) {
(void)(ok2_55162 = false);
}
} }
if (ok2_55162) {
(void)(g_55155 = made(SHAPE(1341), {X_55159, z_55160}));
}
}
} }
if (less(get(G.capes_769, NM(197), SITE(75492)), Value(200.0), 1)) {
(void)({ const Value t114120 = G.capes_769; invoke(t114120, NM(198), SITE(75493), nullptr, uint32_t(0)); });
}
(void)({ const Value t114121 = G.capes_769; ({ const Value t114122[] = {key7_55154, g_55155}; invoke(t114121, NM(199), SITE(75494), t114122, uint32_t(2)); }); });
}
}
if (truthy(get(g_55155, NM(1223), SITE(75495)))) {
return undefined;
}
double m3_55156 = ({ Value t114124 = get(K_55151, NM(201), SITE(75496)); (num(t114124) / num(({ Value t114123 = get(g_55155, NM(138), SITE(75497)); add(t114123, get(K_55151, NM(313), SITE(75498))); }))); });
(void)({ const Value t114125 = G.sights3_714; ({ const Value t114126[] = {K_55151, ({ Obj* t114127 = object(3); copyInto(t114127, i_55152); t114127->put(NM(78), get(g_55155, NM(113), SITE(75499))); t114127->put(NM(138), get(g_55155, NM(138), SITE(75500))); Value{t114127}; }), ({ Obj* t114128 = object(5); copyInto(t114128, T5_55153); t114128->put(NM(113), ({ const Value t114129 = K_55151; ({ const Value t114130[] = {get(g_55155, NM(113), SITE(75501)), get(g_55155, NM(138), SITE(75502))}; invoke(t114129, NM(322), SITE(75503), t114130, uint32_t(2)); }); })); t114128->put(NM(8), add(({ const Value t114131 = K_55151; ({ const Value t114132[] = {({ const Value t114133 = get(K_55151, NM(79), SITE(75504)); ({ const Value t114134[] = {get(g_55155, NM(113), SITE(75505)), get(g_55155, NM(138), SITE(75506))}; invoke(t114133, NM(54), SITE(75507), t114134, uint32_t(2)); }); }), get(g_55155, NM(138), SITE(75508))}; invoke(t114131, NM(323), SITE(75509), t114132, uint32_t(2)); }); }), Value(1.0))); t114128->put(NM(264), Value(m3_55156)); t114128->put(NM(269), ({ const Value t114135[] = {K_55151, get(g_55155, NM(138), SITE(75510))}; call(G.near22_737, undefined, t114135, uint32_t(2)); })); Value{t114128}; })}; invoke(t114125, NM(2739), SITE(75511), t114126, uint32_t(3)); }); });
return undefined;
}
// function 18842
Value w8157(const Call& c) { (void)c;     Value e_55192 = c[0]; 
return Value((less(get(e_55192, NM(358), SITE(75534)), Value(250.0), 1) && less(get(e_55192, NM(358), SITE(75535)), Value(285.0), 0)));
}
// allotment 19159
Value w8178(const Call& c) { Globals& G = *now_; (void)c;     Value K_55269 = c[0]; Value q2_55270 = c[1]; Value T5_55271 = c[2]; 
{ double e_55272 = 0.0;
for (; (e_55272 < 3.0); (e_55272 = (e_55272 + 1.0))) {
{
const Value t114281 = listOf(({ const Value t114278 = T5_55271; ({ const Value t114279[] = {({ Value t114280 = get(q2_55270, NM(78), SITE(75605)); add(t114280, Value(((e_55272 - 1.0) * 9.0))); })}; invoke(t114278, NM(54), SITE(75606), t114279, uint32_t(1)); }); })); Value x_55273 = element(t114281, 0.0); Value y_55274 = element(t114281, 1.0); Value P15_55275 = f139(K_55269, ({ Obj* t114282 = object(3); copyInto(t114282, T5_55271); t114282->put(NM(7), x_55273); t114282->put(NM(8), y_55274); Value{t114282}; }), undefined); double s2_55276 = ({ double t114283 = (num(get(q2_55270, NM(140), SITE(75607))) * 5.0); (t114283 + e_55272); }); Value sum5_55277 = ({ const Value t114284 = get(K_55269, NM(1393), SITE(75608)); !t114284.none() ? t114284 : Value((1.0 - num(get(K_55269, NM(304), SITE(75609))))); });
(void)({ const Value t114285 = P15_55275; ({ const Value t114286[] = {Value((-1.4)), Value(0.0), Value(2.8), Value(2.0), Value(0.9), ({ Value t114288 = listed({listed({Value(120.0), Value(88.0), Value(60.0)}), listed({Value(94.0), Value(116.0), Value(92.0)}), listed({Value(170.0), Value(90.0), Value(66.0)}), listed({Value(206.0), Value(196.0), Value(172.0)})}); element(t114288, double(i32((num(({ const Value t114287[] = {Value(s2_55276), Value(1.0)}; call(G.hash_259, undefined, t114287, uint32_t(2)); })) * 4.0)) | i32(0.0))); }), listed({Value(90.0), Value(88.0), Value(86.0)}), Value(0.3)}; invoke(t114285, NM(282), SITE(75610), t114286, uint32_t(8)); }); });
(void)({ const Value t114289 = P15_55275; ({ const Value t114290[] = {Value((-0.9)), Value(0.9), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(0.8), Value(0.7), Value(s2_55276)}; invoke(t114289, NM(283), SITE(75611), t114290, uint32_t(9)); }); });
(void)({ const Value t114291 = P15_55275; ({ const Value t114292[] = {Value(0.3), Value(0.0), Value(0.8), Value(1.7), listed({Value(84.0), Value(64.0), Value(50.0)})}; invoke(t114291, NM(112), SITE(75612), t114292, uint32_t(5)); }); });
if (less(sum5_55277, Value(0.4), 1)) {
{
{ double u_55278 = 0.0;
for (; (u_55278 < 5.0); (u_55278 = (u_55278 + 1.0))) {
{
(void)({ const Value t114294 = P15_55275; ({ const Value t114295[] = {listed({listed({listed({Value((2.2 + (u_55278 * 0.45))), Value(0.0)}), listed({Value((2.2 + (u_55278 * 0.45))), Value(1.9)})})}), listed({Value(150.0), Value(126.0), Value(92.0)}), Value(0.8)}; invoke(t114294, NM(275), SITE(75613), t114295, uint32_t(3)); }); });
(void)({ const Value t114296 = P15_55275; ({ const Value t114297[] = {Value((2.2 + (u_55278 * 0.45))), Value(1.0), Value(0.2), Value(0.9), listed({Value(88.0), Value(122.0), Value(60.0)}), Value(false)}; invoke(t114296, NM(277), SITE(75614), t114297, uint32_t(6)); }); });
}
} }
(void)({ const Value t114298[] = {P15_55275, Value((-3.8)), Value(2.2), Value(14.0), listed({listed({Value(220.0), Value(120.0), Value(60.0)}), listed({Value(226.0), Value(200.0), Value(80.0)}), listed({Value(190.0), Value(70.0), Value(110.0)}), listed({Value(232.0), Value(228.0), Value(220.0)})})}; call(G.bed_786, undefined, t114298, uint32_t(5)); });
}
}
(void)({ const Value t114299 = P15_55275; ({ const Value t114300[] = {Value((-4.4)), Value(0.0), Value(8.9), Value(0.7), null}; invoke(t114299, NM(112), SITE(75615), t114300, uint32_t(5)); }); });
if (less(({ const Value t114301[] = {Value(s2_55276), Value(2.0)}; call(G.hash_259, undefined, t114301, uint32_t(2)); }), Value(0.4), 0)) {
{
(void)({ const Value t114302 = P15_55275; ({ const Value t114303[] = {listed({listed({listed({Value((-3.8)), Value(0.0)}), listed({Value((-3.8)), Value(4.4)})})}), get(P15_55275, NM(268), SITE(75616)), Value(1.0)}; invoke(t114302, NM(275), SITE(75617), t114303, uint32_t(3)); }); });
(void)({ const Value t114304 = P15_55275; ({ const Value t114305[] = {listed({listed({Value((-3.8)), Value(4.4)}), listed({Value((-2.6)), Value(4.3)}), listed({Value((-2.6)), Value(3.6)}), listed({Value((-3.8)), Value(3.7)})}), ({ Value t114306 = listed({listed({Value(190.0), Value(60.0), Value(52.0)}), listed({Value(60.0), Value(110.0), Value(160.0)})}); element(t114306, double(i32(e_55272) & i32(1.0))); })}; invoke(t114304, NM(274), SITE(75618), t114305, uint32_t(2)); }); });
}
}
}
} }
if (truthy(({ const Value t114309 = ({ const Value t114307[] = {K_55269}; call(G.out_779, undefined, t114307, uint32_t(1)); }); !truthy(t114309) ? t114309 : ({ const Value t114308[] = {K_55269}; call(G.warm3_780, undefined, t114308, uint32_t(1)); }); }))) {
{
(void)({ const Value t114310[] = {K_55269, q2_55270, Value((2.9 - 9.0)), made(SHAPE(1344), {TX(719), TX(1038), Value(2.0), TX(6717)})}; call(G.one2_781, undefined, t114310, uint32_t(4)); });
(void)({ const Value t114311[] = {K_55269, q2_55270, Value(6.0), made(SHAPE(1345), {TX(969), TX(1147)}), Value(1.0)}; call(G.one2_781, undefined, t114311, uint32_t(5)); });
}
}
return undefined;
}
// dice2 20296
Value w8259(const Call& c) { (void)c;     Value a2_55744 = c[0]; Value b_55745 = c[1]; Value c2_55746 = c[2]; 
Box* n3_55747 = box(Value(0.0));
Value r_55748 = Value(function(w8260, "r", 0, {a2_55744, b_55745, c2_55746, Value(reinterpret_cast<uint64_t>(n3_55747), 0)}, 2));
(void)({ const Value t115584 = Value(function(w8261, "", 2, {r_55748, a2_55744, b_55745, c2_55746, Value(reinterpret_cast<uint64_t>(n3_55747), 0)}, 2)); set(r_55748, NM(457), t115584, SITE(76398)); t115584; });
(void)({ const Value t115585 = Value(function(w8262, "", 1, {r_55748, a2_55744, b_55745, c2_55746, Value(reinterpret_cast<uint64_t>(n3_55747), 0)}, 2)); set(r_55748, NM(328), t115585, SITE(76399)); t115585; });
(void)({ const Value t115586 = Value(function(w8263, "", 1, {r_55748, a2_55744, b_55745, c2_55746, Value(reinterpret_cast<uint64_t>(n3_55747), 0)}, 2)); set(r_55748, NM(456), t115586, SITE(76400)); t115586; });
(void)({ const Value t115587 = Value(function(w8264, "", 0, {r_55748, a2_55744, b_55745, c2_55746, Value(reinterpret_cast<uint64_t>(n3_55747), 0)}, 2)); set(r_55748, NM(406), t115587, SITE(76401)); t115587; });
return r_55748;
}
// r 20298
Value f8260(Value a2_55744, Value b_55745, Value c2_55746, Box* n3_55747) { Globals& G = *now_; 
return ({ const Value t115588[] = {a2_55744, b_55745, c2_55746, (n3_55747->v = Value((num(n3_55747->v) + 1.0)))}; call(G.hash_259, undefined, t115588, uint32_t(4)); });
}
Value w8260(const Call& c) { (void)c; const Value a2_55744 = c.fn->held_()[0]; const Value b_55745 = c.fn->held_()[1]; const Value c2_55746 = c.fn->held_()[2]; Box* n3_55747 = reinterpret_cast<Box*>(c.fn->held_()[3].b); return Value(f8260(a2_55744, b_55745, c2_55746, n3_55747)); }
// horn 22843
Value w8381(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t116387 = self; needObject(t116387); Value Q5_56146 = get(t116387, NM(1192), SITE(76911)); Value T5_56147 = get(t116387, NM(561), SITE(76912)); Value A3_56148 = get(Q5_56146, NM(1979), SITE(76913)); Value s2_56149 = get(T5_56147, NM(78), SITE(76914));
(void)({ const double t116388 = Jmin(6.0, num(add(get(self, NM(2088), SITE(76915)), Value(1.0)))); set(self, NM(2088), Value(t116388), SITE(76916)); t116388; });
bool still12_56150 = less(get(self, NM(2088), SITE(76917)), Value(3.4), 1); Value l_56151 = ({ const Value t116391 = ({ const Value t116389 = get(T5_56147, NM(203), SITE(76918)); ({ const Value t116390[] = {Value(function(w8382, "", 1, {s2_56149}, 2))}; invoke(t116389, NM(53), SITE(76919), t116390, uint32_t(1)); }); }); ({ const Value t116392[] = {Value(function(w8383, "", 2, {s2_56149}, 2))}; invoke(t116391, NM(68), SITE(76920), t116392, uint32_t(1)); }); });
Box* n3_56152 = box(Value(0.0));
Value soon2_56153 = Value(function(w8384, "soon2", 2, {Value(reinterpret_cast<uint64_t>(n3_56152), 0), self}, 2));
if (!still12_56150) {
(void)({ const Value t116393 = self; ({ const Value t116394[] = {Value(false)}; invoke(t116393, NM(546), SITE(76921), t116394, uint32_t(1)); }); });
}
if (still12_56150) {
return Value(0.0);
}
for (Walk t116395(l_56151); t116395.next();) { Value o_56159 = t116395.now();
{
Value c2_56160 = ({ const Value t116396[] = {o_56159}; call(G.classOf_936, undefined, t116396, uint32_t(1)); }); Value r_56161 = ({ const Value t116397 = self; invoke(t116397, NM(1305), SITE(76922), nullptr, uint32_t(0)); }); bool truck3_56162 = (equal(c2_56160, TX(1387)) || equal(c2_56160, TX(1942)));
if (less(n3_56152->v, Value(2.0), 3)) {
break;
}
if (equal(c2_56160, TX(1327))) {
{
(void)({ const double t116398 = 2.4; set(o_56159, NM(592), Value(t116398), SITE(76923)); t116398; });
(n3_56152->v = Value((num(n3_56152->v) + 1.0)));
if (less(r_56161, get(A3_56148, NM(576), SITE(76924)), 0)) {
(void)({ const Value t116399[] = {o_56159, Value(function(w8385, "", 1, {self}, 2))}; call(soon2_56153, undefined, t116399, uint32_t(2)); });
}
continue;
}
}
if (({ Value t116401 = ({ const Value t116400 = self; invoke(t116400, NM(1305), SITE(76925), nullptr, uint32_t(0)); }); less(t116401, get(A3_56148, NM(615), SITE(76926)), 0); })) {
{
(n3_56152->v = Value((num(n3_56152->v) + 1.0)));
(void)({ const Value t116402[] = {o_56159, Value(function(w8386, "", 1, {}, 2))}; call(soon2_56153, undefined, t116402, uint32_t(2)); });
}
}
if (less(r_56161, (truck3_56162 ? ({ const Value t116403 = get(A3_56148, NM(1749), SITE(76927)); !t116403.none() ? t116403 : get(A3_56148, NM(576), SITE(76928)); }) : get(A3_56148, NM(576), SITE(76929))), 0)) {
{
(n3_56152->v = Value((num(n3_56152->v) + 1.0)));
(void)({ const Value t116404[] = {o_56159, Value(function(w8387, "", 1, {Value(truck3_56162), A3_56148, self}, 2))}; call(soon2_56153, undefined, t116404, uint32_t(2)); });
}
}
}
}
return n3_56152->v;
}
// function 23553
Value w8439(const Call& c) { (void)c;   const Value used_56381 = c.fn->held_()[0];  Value i_56384 = c[0]; 
return Value(!truthy(({ const Value t117048 = used_56381; ({ const Value t117049[] = {i_56384}; invoke(t117048, NM(58), SITE(77601), t117049, uint32_t(1)); }); })));
}
// function 23815
Value w8469(const Call& c) { (void)c;   const Value s2_56522 = c.fn->held_()[0]; const Value x_56532 = c.fn->held_()[1];  Value o_56538 = c[0]; 
return Value(((!truthy(get(o_56538, NM(552), SITE(78035))) && less(get(o_56538, NM(78), SITE(78036)), s2_56522, 1)) && ({ Value t117436 = get(o_56538, NM(78), SITE(78037)); less(t117436, add(x_56532, Value(120.0)), 0); })));
}
// past 24353
Value w8514(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_56758 = c[0]; Value d_56759 = c[1]; Value dz_56760 = c[2]; 
(void)(d_56759 = Value(({ double t117984 = Jmax(0.0, std::fabs(num(d_56759))); (t117984 / G.LANE_263); })));
double D10_56761 = ({ Value t117985 = d_56759; Jmax(num(t117985), (std::fabs(num(dz_56760)) / G.LANE_263)); }); double a2_56762 = ({ double t117989 = ({ Value t117987 = ({ const Value t117986[] = {o_56758, Value(2.0)}; call(G.sway_1021, undefined, t117986, uint32_t(2)); }); (num(t117987) * num(get(self, NM(686), SITE(78614)))); }); (t117989 * num(({ const Value t117988 = self; invoke(t117988, NM(2826), SITE(78615), nullptr, uint32_t(0)); }))); }); double k_56763 = 0.98;
if (truthy(({ const Value t117993 = ({ const Value t117990[] = {o_56758}; call(G.two2_843, undefined, t117990, uint32_t(1)); }); !truthy(t117993) ? t117993 : Value(({ Value t117992 = get(o_56758, NM(187), SITE(78616)); less(t117992, ({ const Value t117991[] = {o_56758}; call(G.walk_849, undefined, t117991, uint32_t(1)); }), 3); })); }))) {
return ({ const Value t117994 = self; ({ const Value t117995[] = {o_56758, Value(({ double t117996 = Jmin(num(d_56759), (D10_56761 * 0.97)); (t117996 * G.LANE_263); })), dz_56760, Value(a2_56762)}; invoke(t117994, NM(2827), SITE(78617), t117995, uint32_t(4)); }); });
}
double V4_56764 = Jmin(num(({ const Value t117997 = self; ({ const Value t117998[] = {o_56758}; invoke(t117997, NM(1624), SITE(78618), t117998, uint32_t(1)); }); })), std::sqrt(((D10_56761 * a2_56762) / k_56763))); double A3_56765 = (((V4_56764 * V4_56764) / 2.0) / a2_56762); double B13_56766 = ((((k_56763 * V4_56764) * V4_56764) / a2_56762) - A3_56765); double back5_56767 = (D10_56761 - num(d_56759));
return add(({ Value t118001 = ({ const Value t117999 = self; ({ const Value t118000[] = {o_56758, dz_56760, Value(a2_56762)}; invoke(t117999, NM(998), SITE(78619), t118000, uint32_t(3)); }); }); add(t118001, Value((less(d_56759, Value(A3_56765), 0) ? std::sqrt(((2.0 * num(d_56759)) / a2_56762)) : ((back5_56767 >= B13_56766) ? ((V4_56764 / a2_56762) + ((num(d_56759) - A3_56765) / V4_56764)) : (((V4_56764 / a2_56762) + (((D10_56761 - A3_56765) - B13_56766) / V4_56764)) + ((((V4_56764 - std::sqrt((((V4_56764 * V4_56764) * Jmax(0.0, back5_56767)) / Jmax(0.000001, B13_56766)))) * 2.0) * B13_56766) / (V4_56764 * V4_56764))))))); }), Value(0.04));
}
// flee 24911
Value w8575(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_57106 = c[0]; Value r_57107 = c[1]; Value t_57108 = c[2]; Value why_57109 = c[3]; Value how_57110 = c[4]; 
Value T5_57111 = get(self, NM(561), SITE(79348)); Value S37_57112 = get(self, NM(645), SITE(79349)); bool first3_57113 = ({ Value t118752 = get(o_57106, NM(2801), SITE(79350)); equal(t118752, ({ 0.0; undefined; })); });
if (truthy(get(r_57107, NM(342), SITE(79351)))) {
{
Value q2_57115 = get(r_57107, NM(342), SITE(79352)); Value was_57116 = get(q2_57115, NM(2801), SITE(79353));
(void)({ const Value t118753 = ({ 0.0; undefined; }); set(q2_57115, NM(2070), t118753, SITE(79354)); t118753; });
(void)({ const double t118754 = 0.0; set(q2_57115, NM(2799), Value(t118754), SITE(79355)); t118754; });
(void)({ const Value t118757 = ({ const Value t118755 = S37_57112; ({ const Value t118756[] = {q2_57115, get(r_57107, NM(533), SITE(79356))}; invoke(t118755, NM(2070), SITE(79357), t118756, uint32_t(2)); }); }); set(q2_57115, NM(2801), t118757, SITE(79358)); t118757; });
(void)({ const Value t118758 = get(T5_57111, NM(873), SITE(79359)); ({ const Value t118759[] = {q2_57115, get(q2_57115, NM(2801), SITE(79360)), Value(1.1), Value(true)}; invoke(t118758, NM(2070), SITE(79361), t118759, uint32_t(4)); }); });
if (truthy(({ const bool t118760 = equal(was_57116, ({ 0.0; undefined; })); t118760 ? Value(t118760) : get(r_57107, NM(110), SITE(79362)); }))) {
{
({ const Value t118761 = get(self, NM(1888), SITE(79363)); const Value t118762 = (truthy(get(r_57107, NM(110), SITE(79364))) ? TX(6818) : TX(6819)); const Value t118763 = element(t118761, t118762); const double t118764 = (num(t118763) + 1.0); put(t118761, t118762, Value(t118764)); t118764; });
(void)({ const Value t118765 = self; ({ const Value t118766[] = {q2_57115, Value(G.LONG2_941), TX(6817), Value(0.15)}; invoke(t118765, NM(2188), SITE(79365), t118766, uint32_t(4)); }); });
}
}
if (truthy(get(r_57107, NM(110), SITE(79366)))) {
(void)({ const Value t118767 = get(get(r_57107, NM(110), SITE(79367)), NM(892), SITE(79368)); set(q2_57115, NM(2843), t118767, SITE(79369)); t118767; });
}
(void)({ const Value t118768 = add(get(T5_57111, NM(153), SITE(79370)), Value(1.2)); set(q2_57115, NM(2844), t118768, SITE(79371)); t118768; });
(void)({ Value t118770; t118770 = ({ const Value t118771 = self; const Value t118772 = get(t118771, NM(1990), SITE(79372)); if (t118772.none()) goto L118769; ({ const Value t118773[] = {made(SHAPE(1406), {q2_57115, (truthy(get(r_57107, NM(110), SITE(79373))) ? Value(9.0) : t_57108), ({ const Value t118774 = get(r_57107, NM(110), SITE(79374)); truthy(t118774) ? t118774 : made(SHAPE(1407), {get(r_57107, NM(533), SITE(79375)), Value(false)}); }), (truthy(get(r_57107, NM(110), SITE(79376))) ? TX(6818) : TX(6819))})}; call(t118772, t118771, t118773, uint32_t(1)); }); }); L118769: t118770; });
}
}
Value l_57114 = ({ const Value t118775 = S37_57112; ({ const Value t118776[] = {o_57106, get(r_57107, NM(138), SITE(79377))}; invoke(t118775, NM(2070), SITE(79378), t118776, uint32_t(2)); }); });
(void)({ const Value t118777 = ({ 0.0; undefined; }); set(o_57106, NM(2070), t118777, SITE(79379)); t118777; });
(void)({ const double t118778 = 0.0; set(o_57106, NM(2799), Value(t118778), SITE(79380)); t118778; });
(void)({ const Value t118779 = l_57114; set(o_57106, NM(2801), t118779, SITE(79381)); t118779; });
(void)({ const Value t118780 = get(r_57107, NM(892), SITE(79382)); set(o_57106, NM(2843), t118780, SITE(79383)); t118780; });
(void)({ const Value t118781 = (truthy(get(r_57107, NM(1307), SITE(79385))) ? get(r_57107, NM(138), SITE(79384)) : ({ 0.0; undefined; })); set(o_57106, NM(2839), t118781, SITE(79386)); t118781; });
(void)({ const Value t118782 = get(T5_57111, NM(873), SITE(79387)); ({ const Value t118783[] = {o_57106, l_57114, Value(Jmax(0.7, Jmin(3.0, num(add(t_57108, Value(0.5)))))), Value(true)}; invoke(t118782, NM(2070), SITE(79388), t118783, uint32_t(4)); }); });
if ((((!truthy(get(r_57107, NM(892), SITE(79389))) && (std::fabs((num(l_57114) - Jround(num(l_57114)))) < 0.2)) && less(l_57114, Value((-0.2)), 1)) && less(l_57114, Value((num(({ const Value t118784[] = {get(o_57106, NM(595), SITE(79390)), get(o_57106, NM(144), SITE(79391))}; call(G.lanesOf_275, undefined, t118784, uint32_t(2)); })) - 0.5)), 0))) {
{
(void)({ const double t118785 = Jround(num(l_57114)); set(o_57106, NM(548), Value(t118785), SITE(79392)); t118785; });
(void)({ const double t118786 = 0.0; set(o_57106, NM(2372), Value(t118786), SITE(79393)); t118786; });
}
}
(void)({ Value t118788; t118788 = ({ const Value t118789 = self; const Value t118790 = get(t118789, NM(1990), SITE(79394)); if (t118790.none()) goto L118787; ({ const Value t118791[] = {made(SHAPE(1406), {o_57106, t_57108, r_57107, why_57109})}; call(t118790, t118789, t118791, uint32_t(1)); }); }); L118787: t118788; });
if (!first3_57113) {
return undefined;
}
({ const Value t118792 = get(self, NM(1888), SITE(79395)); const Value t118793 = why_57109; const Value t118794 = element(t118792, t118793); const double t118795 = (num(t118794) + 1.0); put(t118792, t118793, Value(t118795)); t118795; });
(void)({ const double t118796 = 1.0; set(self, NM(2290), Value(t118796), SITE(79396)); t118796; });
(void)({ const Value t118797 = why_57109; set(self, NM(1307), t118797, SITE(79397)); t118797; });
if (!equal(how_57110, ({ 0.0; undefined; }))) {
(void)({ const Value t118798 = self; ({ const Value t118799[] = {o_57106, how_57110, TX(6817)}; invoke(t118798, NM(2188), SITE(79398), t118799, uint32_t(3)); }); });
}
return undefined;
}
// heavy 27065
Value w8753(const Call& c) { (void)c;      
return made(SHAPE(934), {listed({Value(0.36), Value((-0.38))}), listed({Value(0.32), Value((-0.4))}), Value((-0.16)), Value(0.86)});
}
// offer 27141
Value w8804(const Call& c) { (void)c;     Value t_58026 = c[0]; 
return made(SHAPE(1462), {Value(0.5), Value(0.34), Value((-0.06)), listed({Value(0.42), Value((-0.2))}), listed({Value(0.4), Value((-0.4))}), listed({listed({Value(0.34), Value(0.0)}), listed({Value((-0.4)), Value(0.03)})}), Value(0.1)});
}
// cap4 31282
Value w8895(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value side7_58416 = c.fn->held_()[0];  Value X_58420 = c[0]; Value d_58421 = c[1]; 
return Value((!truthy(({ const Value t122384 = self; ({ const Value t122385[] = {Value(std::floor(({ Value t122386 = add(X_58420, d_58421); (num(t122386) / G.STEP3_1194); }))), side7_58416}; invoke(t122384, NM(131), SITE(82884), t122385, uint32_t(2)); }); })) && !equal(({ const Value t122387 = self; ({ const Value t122388[] = {add(X_58420, d_58421), side7_58416}; invoke(t122387, NM(409), SITE(82885), t122388, uint32_t(2)); }); }), TX(65))));
}
// spot 31355
Value w8906(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_58478 = c[0]; Value side7_58479 = c[1]; Value town2_58480 = c[2]; 
return ({ const Value t122530[] = {({ Value t122532 = get(self, NM(840), SITE(82991)); element(t122532, ({ double t122531 = (less(side7_58479, Value(0.0), 1) ? 1.0 : 0.0); (t122531 + (truthy(town2_58480) ? 2.0 : 0.0)); })); }), n3_58478, Value(function(w8907, "", 0, {town2_58480, side7_58479, n3_58478, self}, 2))}; call(G.keep_1211, undefined, t122530, uint32_t(3)); });
}
// constructor 31697
Value w8953(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value life_58622 = c[0]; Value spec2_58623 = c[1]; Value seed2_58624 = c[2]; 
(void)({ const Value t122823 = global(NM(51), SITE(83204)); ({ const Value t122824[] = {self, made(SHAPE(1477), {life_58622, spec2_58623, seed2_58624, f824(spec2_58623, seed2_58624), Value(array()), Value(0.0), listed({null, null}), Value(array())})}; invoke(t122823, NM(453), SITE(83205), t122824, uint32_t(2)); }); });
return self;
}
// function 31711
Value w8959(const Call& c) { (void)c;     Value a2_58638 = c[0]; 
return get(a2_58638, NM(1018), SITE(83227));
}
// roofBird 33917
Value w9116(const Call& c) { (void)c;     Value kind3_59350 = c[0]; Value t125315 = c[1]; if (t125315.undef()) t125315 = Value(object()); Value o_59351 = t125315; 
return Value(function(w9117, "", 1, {kind3_59350, o_59351}, 0));
}
// ends 36609
Value w9161(const Call& c) { (void)c;     Value S37_59465 = c[0]; Value g_59466 = c[1]; 
return listed({Value(({ double t125905 = ({ Value t125904 = get(g_59466, NM(78), SITE(85498)); (num(t125904) - num(get(get(S37_59465, NM(969), SITE(85499)), NM(78), SITE(85500)))); }); (t125905 - (num(get(g_59466, NM(59), SITE(85501))) / 2.0)); })), Value(({ double t125907 = ({ Value t125906 = get(g_59466, NM(78), SITE(85502)); (num(t125906) - num(get(get(S37_59465, NM(969), SITE(85503)), NM(78), SITE(85504)))); }); (t125907 + (num(get(g_59466, NM(59), SITE(85505))) / 2.0)); })), Value((30.0 - num(get(g_59466, NM(892), SITE(85506)))))});
}
// function 38208
Value w9186(const Call& c) { (void)c;   const Value q2_59545 = c.fn->held_()[0];   
return get(q2_59545, NM(898), SITE(85834));
}
// enter 40072
Value w9307(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_59935 = c[0]; Value t128532 = c[1]; if (t128532.undef()) t128532 = ({ const Value t128533 = self; ({ const Value t128534[] = {TX(13), TX(9), TX(250)}; invoke(t128533, NM(959), SITE(87434), t128534, uint32_t(3)); }); }); Value from3_59936 = t128532; Value t128535 = c[2]; if (t128535.undef()) t128535 = get(self, NM(138), SITE(87435)); Value z_59937 = t128535; 
const Value t128536 = listOf(get(self, NM(347), SITE(87436))); Value a2_59938 = element(t128536, 0.0); Value b_59939 = element(t128536, 1.0); Value P15_59940 = get(self, NM(969), SITE(87437));
if ((equal(from3_59936, TX(250)) && ({ Value t128537 = get(P15_59940, NM(899), SITE(87438)); equal(t128537, ({ 0.0; undefined; })); }))) {
(void)(from3_59936 = ({ const Value t128538 = self; ({ const Value t128539[] = {TX(13), TX(9)}; invoke(t128538, NM(959), SITE(87439), t128539, uint32_t(2)); }); }));
}
if (equal(from3_59936, TX(250))) {
{
(void)({ const Value t128540 = self; ({ const Value t128541[] = {TX(1239), Value((-20.0)), made(SHAPE(225), {get(P15_59940, NM(899), SITE(87440)), get(G.Z2_1411, NM(366), SITE(87441))}), Value(0.6)}; invoke(t128540, NM(943), SITE(87442), t128541, uint32_t(4)); }); });
Value R4_59943 = get(get(self, NM(909), SITE(87443)), NM(445), SITE(87444));
if (truthy(R4_59943)) {
{
Value m4_59944 = ({ const Value t128542 = self; ({ const Value t128543[] = {o_59935, ({ Value t128546 = get(P15_59940, NM(899), SITE(87445)); add(t128546, ({ const Value t128544 = self; ({ const Value t128545[] = {Value((-0.5)), Value(0.5)}; invoke(t128544, NM(145), SITE(87446), t128545, uint32_t(2)); }); })); }), get(G.IN_1270, NM(386), SITE(87447))}; invoke(t128542, NM(476), SITE(87448), t128543, uint32_t(3)); }); });
(void)({ const bool t128547 = true; set(m4_59944, NM(457), Value(t128547), SITE(87449)); t128547; });
return m4_59944;
}
}
return ({ const Value t128548 = self; ({ const Value t128549[] = {o_59935, get(P15_59940, NM(899), SITE(87450)), get(G.Z2_1411, NM(366), SITE(87451))}; invoke(t128548, NM(476), SITE(87452), t128549, uint32_t(3)); }); });
}
}
Box* X_59941 = box((equal(from3_59936, TX(13)) ? ({ const Value t128550[] = {Value((-75.0)), Value((num(a2_59938) - 2.0))}; call(G.max8_1404, undefined, t128550, uint32_t(2)); }) : ({ const Value t128551[] = {Value(75.0), add(b_59939, Value(2.0))}; call(G.min8_1403, undefined, t128551, uint32_t(2)); })));
{ double n3_59945 = 0.0;
for (; truthy(({ const bool t128555 = (n3_59945 < 9.0); !t128555 ? Value(t128555) : ({ const Value t128553 = get(get(get(self, NM(909), SITE(87453)), NM(1435), SITE(87454)), NM(203), SITE(87455)); ({ const Value t128554[] = {Value(function(w9308, "", 1, {Value(reinterpret_cast<uint64_t>(X_59941), 0), P15_59940, z_59937}, 2))}; invoke(t128553, NM(56), SITE(87456), t128554, uint32_t(1)); }); }); })); (n3_59945 = (n3_59945 + 1.0))) {
(void)(X_59941->v = ({ Value t128556 = X_59941->v; add(t128556, Value((equal(from3_59936, TX(13)) ? (-1.0) : 1.0))); }));
} }
Value m3_59942 = ({ const Value t128557 = self; ({ const Value t128558[] = {o_59935, X_59941->v, z_59937}; invoke(t128557, NM(476), SITE(87457), t128558, uint32_t(3)); }); });
(void)({ const double t128559 = (equal(from3_59936, TX(13)) ? 1.0 : (-1.0)); set(m3_59942, NM(144), Value(t128559), SITE(87458)); t128559; });
(void)({ const Value t128560 = from3_59936; set(m3_59942, NM(130), t128560, SITE(87459)); t128560; });
return m3_59942;
}
// slide 40119
static Sleeper g9314(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value a2_59965 = c[0]; Value x_59966 = c[1]; Value t128603 = c[2]; if (t128603.undef()) t128603 = Value(1.2); Value v_59967 = t128603; Value t128604 = c[3]; if (t128604.undef()) t128604 = Value(false); Value back5_59968 = t128604; 
double d_59969 = (less(x_59966, get(a2_59965, NM(7), SITE(87498)), 1) ? 1.0 : (-1.0));
if (!truthy(back5_59968)) {
(void)({ const double t128605 = d_59969; set(a2_59965, NM(144), Value(t128605), SITE(87499)); t128605; });
}
while ((((num(x_59966) - num(get(a2_59965, NM(7), SITE(87500)))) * d_59969) > 0.01)) {
{
(void)({ const Value t128606 = a2_59965; const Value t128608 = get(t128606, NM(7), SITE(87501)); const Value t128609 = add(t128608, Value((d_59969 * ({ double t128610 = (num(v_59967) * num((co_await Rest{undefined}))); Jmin(t128610, ((num(x_59966) - num(get(a2_59965, NM(7), SITE(87502)))) * d_59969)); })))); set(t128606, NM(7), t128609, SITE(87503)); t128609; });
(void)({ const Value t128611 = get(a2_59965, NM(7), SITE(87504)); set(a2_59965, NM(564), t128611, SITE(87505)); t128611; });
}
}
co_return undefined;
}
Value w9314(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9314(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 40553
Value w9389(const Call& c) { (void)c;     Value a2_60164 = c[0]; Value b_60165 = c[1]; 
return Value(({ Value t129334 = element(get(b_60165, NM(202), SITE(88220)), 1.0); (num(t129334) - num(element(get(a2_60164, NM(202), SITE(88221)), 1.0))); }));
}
// function 40573
Value w9394(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value t_60191 = c[0]; 
return Value(((!truthy(get(t_60191, NM(1540), SITE(88279))) && ({ Value t129391 = get(t_60191, NM(7), SITE(88280)); less(t129391, Value((num(element(get(self, NM(347), SITE(88281)), 0.0)) - 1.0)), 1); })) && ({ Value t129392 = get(t_60191, NM(7), SITE(88282)); less(t129392, add(element(get(self, NM(347), SITE(88283)), 1.0), Value(1.0)), 0); })));
}
// basin 41015
Value w9478(const Call& c) { Globals& G = *now_; (void)c;     Value K_60625 = c[0]; Value a2_60626 = c[1]; Value x_60627 = c[2]; Value y_60628 = c[3]; Value m3_60629 = c[4]; Value t_60630 = c[5]; Value line8_60631 = c[6]; 
return ({ const Value t130068 = ({ const Value t130067[] = {K_60625, a2_60626, x_60627, y_60628, m3_60629, line8_60631}; call(G.pen2_1427, undefined, t130067, uint32_t(6)); }); ({ const Value t130069[] = {listed({listed({Value((-0.3)), Value(0.16)}), listed({Value(0.3), Value(0.16)}), listed({Value(0.25), Value(0.0)}), listed({Value((-0.25)), Value(0.0)})}), ({ const Value t130070[] = {TX(1344)}; call(t_60630, undefined, t130070, uint32_t(1)); })}; invoke(t130068, NM(306), SITE(88726), t130069, uint32_t(2)); }); });
}
// pram 41081
Value w9490(const Call& c) { Globals& G = *now_; (void)c;     Value K_60721 = c[0]; Value a2_60722 = c[1]; Value x_60723 = c[2]; Value y_60724 = c[3]; Value m3_60725 = c[4]; Value t_60726 = c[5]; Value line8_60727 = c[6]; 
Value P15_60728 = ({ const Value t130184[] = {K_60721, a2_60722, x_60723, y_60724, m3_60725, line8_60727}; call(G.pen2_1427, undefined, t130184, uint32_t(6)); });
(void)({ const Value t130185[] = {P15_60728, t_60726, Value((-0.26)), Value(0.13)}; call(G.wheel3_1428, undefined, t130185, uint32_t(4)); });
(void)({ const Value t130186[] = {P15_60728, t_60726, Value(0.26), Value(0.13)}; call(G.wheel3_1428, undefined, t130186, uint32_t(4)); });
(void)({ const Value t130187 = P15_60728; ({ const Value t130188[] = {listed({listed({Value((-0.36)), Value(0.72)}), listed({Value((-0.2)), Value(0.42)}), listed({Value(0.26), Value(0.42)}), listed({Value(0.38), Value(0.7)})}), ({ const Value t130189[] = {({ const Value t130190 = get(a2_60722, NM(170), SITE(88772)); truthy(t130190) ? t130190 : TX(6895); })}; call(t_60726, undefined, t130189, uint32_t(1)); })}; invoke(t130187, NM(306), SITE(88773), t130188, uint32_t(2)); }); });
(void)({ const Value t130191 = P15_60728; ({ const Value t130192[] = {listed({listed({Value((-0.36)), Value(0.72)}), listed({Value((-0.56)), Value(0.98)})}), ({ const Value t130193[] = {TX(90)}; call(t_60726, undefined, t130193, uint32_t(1)); }), Value(0.03)}; invoke(t130191, NM(49), SITE(88774), t130192, uint32_t(3)); }); });
(void)({ const Value t130194 = get(P15_60728, NM(159), SITE(88775)); invoke(t130194, NM(179), SITE(88776), nullptr, uint32_t(0)); });
(void)({ const Value t130195 = get(P15_60728, NM(159), SITE(88777)); ({ const Value t130196[] = {({ const Value t130197 = P15_60728; ({ const Value t130198[] = {Value(0.1)}; invoke(t130197, NM(113), SITE(88778), t130198, uint32_t(1)); }); }), ({ const Value t130199 = P15_60728; ({ const Value t130200[] = {Value(0.7)}; invoke(t130199, NM(270), SITE(88779), t130200, uint32_t(1)); }); }), Value((0.28 * num(m3_60725))), (less(get(a2_60722, NM(144), SITE(88780)), Value(0.0), 1) ? Value(((-num(G.PI8_1407)) / 2.0)) : G.PI8_1407), Value((less(get(a2_60722, NM(144), SITE(88781)), Value(0.0), 1) ? 0.0 : (num(G.PI8_1407) * 1.5)))}; invoke(t130195, NM(195), SITE(88782), t130196, uint32_t(5)); }); });
(void)({ const Value t130201 = get(P15_60728, NM(159), SITE(88783)); ({ const Value t130202[] = {({ const Value t130203 = P15_60728; ({ const Value t130204[] = {Value(0.1)}; invoke(t130203, NM(113), SITE(88784), t130204, uint32_t(1)); }); }), ({ const Value t130205 = P15_60728; ({ const Value t130206[] = {Value(0.7)}; invoke(t130205, NM(270), SITE(88785), t130206, uint32_t(1)); }); })}; invoke(t130201, NM(185), SITE(88786), t130202, uint32_t(2)); }); });
(void)({ Value t130210 = get(P15_60728, NM(159), SITE(88788)); ({ const Value t130209 = ({ const Value t130207[] = {({ const Value t130208 = get(a2_60722, NM(170), SITE(88787)); truthy(t130208) ? t130208 : TX(6895); })}; call(t_60726, undefined, t130207, uint32_t(1)); }); set(t130210, NM(27), t130209, SITE(88789)); t130209; }); });
(void)({ const Value t130211 = get(P15_60728, NM(159), SITE(88790)); invoke(t130211, NM(181), SITE(88791), nullptr, uint32_t(0)); });
return undefined;
}
// soon2 42522
Value w9555(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value s2_61130 = c.fn->held_()[0]; const Value v_61131 = c.fn->held_()[1]; const Value len2_61132 = c.fn->held_()[2]; const Value cars6_61133 = c.fn->held_()[3];  Value X_61142 = c[0]; Value own9_61143 = c[1]; 
Box* t_61144 = box(Value(99.0));

if (!equal(own9_61143, get(self, NM(510), SITE(89726)))) {
(void)f9556((({ double t131410 = ({ double t131409 = (num(X_61142) - num(s2_61130)); (t131409 * Jsign(num(({ const Value t131408 = v_61131; truthy(t131408) ? t131408 : Value(1.0); })))); }); (t131410 - (num(len2_61132) / 2.0)); }) - 1.2), Value(std::fabs(num(v_61131))), len2_61132, t_61144);
}
for (Walk t131411(cars6_61133); t131411.next();) { Value o_61150 = t131411.now();
if (((!truthy(get(o_61150, NM(552), SITE(89727))) && equal(Value((less(get(o_61150, NM(144), SITE(89728)), Value(0.0), 1) && less(({ const Value t131412 = get(o_61150, NM(54), SITE(89729)); truthy(t131412) ? t131412 : Value(0.0); }), Value((-0.5)), 1))), own9_61143)) && (std::fabs((num(get(o_61150, NM(78), SITE(89730))) - num(X_61142))) < 420.0))) {
(void)({ double t131415 = (({ double t131414 = ({ double t131413 = (num(X_61142) - num(get(o_61150, NM(78), SITE(89731)))); (t131413 * num(get(o_61150, NM(144), SITE(89732)))); }); (t131414 - (num(get(o_61150, NM(59), SITE(89733))) / 2.0)); }) - 1.2); Value t131416 = get(o_61150, NM(187), SITE(89734)); f9556(t131415, t131416, get(o_61150, NM(59), SITE(89735)), t_61144); });
}
}
return t_61144->v;
}
// function 46961
Value w9637(const Call& c) { (void)c;   const Value q2_61491 = c.fn->held_()[0]; const Value k_61500 = c.fn->held_()[1];  Value d_61507 = c[0]; Value i_61508 = c[1]; 
return Value((({ Value t132068 = element(element(q2_61491, add(i_61508, Value(1.0))), k_61500); (num(t132068) - num(element(element(q2_61491, i_61508), k_61500))); }) / num(d_61507)));
}
// function 52542
Value w10080(const Call& c) { (void)c;   const Value P15_63400 = c.fn->held_()[0]; const Value c2_63395 = c.fn->held_()[1]; const double side7_63413 = num(c.fn->held_()[2]); const Value fallen_63412 = c.fn->held_()[3]; const Value st4_63403 = c.fn->held_()[4]; const bool white2_63410 = truthy(c.fn->held_()[5]); const Value snow2_63411 = c.fn->held_()[6];   
(void)({ const Value t136397 = ({ const Value t136396[] = {listed({Value(222.0), Value(222.0), Value(214.0)})}; call(P15_63400, undefined, t136396, uint32_t(1)); }); set(c2_63395, NM(27), t136397, SITE(92771)); t136397; });
(void)({ const Value t136398 = c2_63395; invoke(t136398, NM(35), SITE(92772), nullptr, uint32_t(0)); });
(void)({ const Value t136399 = c2_63395; ({ const Value t136400[] = {Value(({ double t136401 = (side7_63413 * num(fallen_63412)); (t136401 * (less(st4_63403, Value(0.55), 1) ? 1.6 : 0.05)); }))}; invoke(t136399, NM(597), SITE(92773), t136400, uint32_t(1)); }); });
(void)({ const Value t136402 = c2_63395; invoke(t136402, NM(179), SITE(92774), nullptr, uint32_t(0)); });
(void)({ const Value t136403 = c2_63395; ({ const Value t136404[] = {Value((-0.55)), Value(0.66), Value(1.1), Value(0.07)}; invoke(t136403, NM(244), SITE(92775), t136404, uint32_t(4)); }); });
(void)({ const Value t136405 = c2_63395; ({ const Value t136406[] = {Value(0.0), Value(0.66)}; invoke(t136405, NM(186), SITE(92776), t136406, uint32_t(2)); }); });
(void)({ const Value t136407 = c2_63395; ({ const Value t136408[] = {Value(0.0), Value(0.0)}; invoke(t136407, NM(185), SITE(92777), t136408, uint32_t(2)); }); });
(void)({ const Value t136409 = c2_63395; ({ const Value t136410[] = {Value((-0.3)), Value(0.0)}; invoke(t136409, NM(186), SITE(92778), t136410, uint32_t(2)); }); });
(void)({ const Value t136411 = c2_63395; ({ const Value t136412[] = {Value(0.3), Value(0.0)}; invoke(t136411, NM(185), SITE(92779), t136412, uint32_t(2)); }); });
(void)({ const Value t136413 = c2_63395; invoke(t136413, NM(181), SITE(92780), nullptr, uint32_t(0)); });
(void)({ const Value t136414 = c2_63395; invoke(t136414, NM(183), SITE(92781), nullptr, uint32_t(0)); });
(void)({ const Value t136415 = c2_63395; invoke(t136415, NM(40), SITE(92782), nullptr, uint32_t(0)); });
if (white2_63410) {
{
(void)({ const Value t136416 = snow2_63411; set(c2_63395, NM(27), t136416, SITE(92783)); t136416; });
(void)({ const Value t136417 = c2_63395; invoke(t136417, NM(179), SITE(92784), nullptr, uint32_t(0)); });
(void)({ const Value t136418 = c2_63395; ({ const Value t136419[] = {Value((-0.55)), Value(0.73)}; invoke(t136418, NM(186), SITE(92785), t136419, uint32_t(2)); }); });
(void)({ const Value t136420 = c2_63395; ({ const Value t136421[] = {Value(0.0), Value(1.05), Value(0.55), Value(0.73)}; invoke(t136420, NM(242), SITE(92786), t136421, uint32_t(4)); }); });
(void)({ const Value t136422 = c2_63395; invoke(t136422, NM(181), SITE(92787), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// wrap2 53691
double f10171(double v_64227, double from4_64228, double n3_64229) { 
return (from4_64228 + Jmod((Jmod((v_64227 - from4_64228), n3_64229) + n3_64229), n3_64229));
}
// function 54941
Value w10304(const Call& c) { (void)c;   const Value hx7_64935 = c.fn->held_()[0]; const Value G17_64931 = c.fn->held_()[1]; const Value hy2_64936 = c.fn->held_()[2]; const Value f3_64939 = c.fn->held_()[3];  Value p2_64940 = c[0]; 
return ({ const Value t139706 = p2_64940; ({ const Value t139707[] = {Value((-num(hx7_64935))), Value((num(get(G17_64931, NM(157), SITE(95263))) - num(hy2_64936))), f3_64939}; invoke(t139706, NM(457), SITE(95264), t139707, uint32_t(3)); }); });
}
// function 55083
Value w10330(const Call& c) { Globals& G = *now_; (void)c;   const Value h4_65023 = c.fn->held_()[0];  Value p2_65027 = c[0]; 
return ({ const Value t139880[] = {p2_65027, Value((num(h4_65023) * 0.085))}; call(G.spud_1818, undefined, t139880, uint32_t(2)); });
}
// bears 55470
Value w10350(const Call& c) { (void)c;     Value R4_65076 = c[0]; 
return (truthy(get(R4_65076, NM(1445), SITE(95434))) ? listed({Value(0.1), Value(0.55), Value(0.2), Value(0.0)}) : (truthy(get(R4_65076, NM(508), SITE(95433))) ? listed({Value(0.34), Value(0.3), Value(0.22), Value(0.03)}) : (truthy(get(R4_65076, NM(1459), SITE(95432))) ? listed({Value(0.42), Value(0.3), Value(0.12), Value(0.1)}) : (truthy(get(R4_65076, NM(1444), SITE(95431))) ? listed({Value(0.5), Value(0.12), Value(0.22), Value(0.02)}) : listed({Value(0.62), Value(0.05), Value(0.1), Value(0.17)})))));
}
// castlehotel 63206
Value w10559(const Call& c) { Globals& G = *now_; (void)c;     Value K_66410 = c[0]; Value i_66411 = c[1]; Value T5_66412 = c[2]; 
Value P15_66413 = ({ const Value t142913[] = {K_66410, T5_66412, made(SHAPE(1329), {({ const Value t142914 = K_66410; ({ const Value t142915[] = {Value(0.6), get(T5_66412, NM(264), SITE(97206))}; invoke(t142914, NM(34), SITE(97207), t142915, uint32_t(2)); }); }), Value((less(({ const Value t142916 = T5_66412; ({ const Value t142917[] = {Value(1.0)}; invoke(t142916, NM(157), SITE(97208), t142917, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit2_2023, undefined, t142913, uint32_t(3)); }); Value q2_66414 = listed({Value(214.0), Value(196.0), Value(164.0)}); Value s2_66415 = listed({Value(98.0), Value(100.0), Value(108.0)});
(void)({ const Value t142918 = P15_66413; ({ const Value t142919[] = {listed({listed({Value((-84.0)), Value((-10.0))}), listed({Value((-60.0)), Value(5.0)}), listed({Value((-30.0)), Value(9.0)}), listed({Value(40.0), Value(9.0)}), listed({Value(66.0), Value(3.0)}), listed({Value(88.0), Value((-10.0))})}), get(T5_66412, NM(1323), SITE(97209))}; invoke(t142918, NM(274), SITE(97210), t142919, uint32_t(2)); }); });
(void)({ const Value t142920 = P15_66413; ({ const Value t142921[] = {Value((-46.0)), Value(7.0), Value(92.0), Value(23.0), q2_66414}; invoke(t142920, NM(112), SITE(97211), t142921, uint32_t(5)); }); });
(void)({ const Value t142922 = P15_66413; ({ const Value t142923[] = {Value((-44.0)), Value(9.0), Value(22.0), Value(5.0), Value(4.1), Value(4.3), Value(1.5), Value(2.3), get(i_66411, NM(136), SITE(97212))}; invoke(t142922, NM(283), SITE(97213), t142923, uint32_t(9)); }); });
(void)({ const Value t142924 = P15_66413; ({ const Value t142925[] = {listed({listed({Value((-47.0)), Value(30.0)}), listed({Value((-44.0)), Value(35.0)}), listed({Value(44.0), Value(35.0)}), listed({Value(47.0), Value(30.0)})}), ({ const Value t142926 = P15_66413; ({ const Value t142927[] = {s2_66415}; invoke(t142926, NM(278), SITE(97214), t142927, uint32_t(1)); }); })}; invoke(t142924, NM(274), SITE(97215), t142925, uint32_t(2)); }); });
for (Walk t142928(listed({listed({Value((-52.0)), Value(12.0), Value(32.0)}), listed({Value((-6.0)), Value(13.0), Value(37.0)}), listed({Value(40.0), Value(12.0), Value(32.0)})})); t142928.next();) { const Value t142929 = listOf(t142928.now()); Value a2_66416 = element(t142929, 0.0); Value w_66417 = element(t142929, 1.0); Value h4_66418 = element(t142929, 2.0);
{
(void)({ const Value t142930 = P15_66413; ({ const Value t142931[] = {a2_66416, Value(6.0), w_66417, h4_66418, q2_66414}; invoke(t142930, NM(112), SITE(97216), t142931, uint32_t(5)); }); });
(void)({ const Value t142932 = P15_66413; ({ const Value t142933[] = {add(a2_66416, Value(2.0)), Value(10.0), Value(2.0), Value(6.0), Value((num(w_66417) - 5.4)), Value(4.6), Value(1.4), Value(2.4), add(get(i_66411, NM(136), SITE(97217)), a2_66416)}; invoke(t142932, NM(283), SITE(97218), t142933, uint32_t(9)); }); });
(void)({ const Value t142934 = P15_66413; ({ const Value t142935[] = {listed({listed({Value((num(a2_66416) - 0.6)), add(h4_66418, Value(6.0))}), listed({add(a2_66416, Value((num(w_66417) / 2.0))), add(h4_66418, Value(19.0))}), listed({add(add(a2_66416, w_66417), Value(0.6)), add(h4_66418, Value(6.0))})}), ({ const Value t142936 = P15_66413; ({ const Value t142937[] = {s2_66415}; invoke(t142936, NM(278), SITE(97219), t142937, uint32_t(1)); }); })}; invoke(t142934, NM(274), SITE(97220), t142935, uint32_t(2)); }); });
(void)({ const Value t142938 = P15_66413; ({ const Value t142939[] = {listed({listed({listed({add(a2_66416, Value((num(w_66417) / 2.0))), add(h4_66418, Value(19.0))}), listed({add(a2_66416, Value((num(w_66417) / 2.0))), add(h4_66418, Value(23.0))})})}), get(P15_66413, NM(268), SITE(97221)), Value(0.8)}; invoke(t142938, NM(275), SITE(97222), t142939, uint32_t(3)); }); });
}
}
{ double e_66419 = 0.0;
for (; (e_66419 < 8.0); (e_66419 = (e_66419 + 1.0))) {
{
Value a2_66420 = ({ Value t142941 = listed({Value((-78.0)), Value((-70.0)), Value((-62.0)), Value(54.0), Value(60.0), Value(68.0), Value(74.0), Value(80.0)}); element(t142941, e_66419); });
(void)({ const Value t142942 = P15_66413; ({ const Value t142943[] = {a2_66420, Value((-4.0)), Value((14.0 + (6.0 * num(({ const Value t142944 = T5_66412; ({ const Value t142945[] = {Value(7.0), Value(e_66419)}; invoke(t142944, NM(157), SITE(97223), t142945, uint32_t(2)); }); }))))), TX(119), Value(e_66419)}; invoke(t142942, NM(290), SITE(97224), t142943, uint32_t(5)); }); });
}
} }
(void)({ const Value t142946 = P15_66413; ({ const Value t142947[] = {listed({listed({Value((-52.0)), Value(6.0)}), listed({Value((-52.0)), Value(38.0)}), listed({Value((-40.0)), Value(38.0)}), listed({Value((-40.0)), Value(30.0)}), listed({Value((-6.0)), Value(30.0)}), listed({Value((-6.0)), Value(43.0)}), listed({Value(7.0), Value(43.0)}), listed({Value(7.0), Value(30.0)}), listed({Value(40.0), Value(30.0)}), listed({Value(40.0), Value(38.0)}), listed({Value(52.0), Value(38.0)}), listed({Value(52.0), Value(6.0)})}), Value(0.4), Value(0.2)}; invoke(t142946, NM(281), SITE(97225), t142947, uint32_t(3)); }); });
return undefined;
}
// has 63522
Value w10594(const Call& c) { (void)c;     Value R4_66628 = c[0]; 
return get(R4_66628, NM(1543), SITE(97602));
}
// dolomites 63925
Value w10644(const Call& c) { Globals& G = *now_; (void)c;     Value X_66854 = c[0]; Value z_66855 = c[1]; Value base10_66856 = c[2]; Value k_66857 = c[3]; Value sd_66858 = c[4]; 
double off3_66859 = Jmax(0.0, (num(z_66855) - 36.0)); Value R4_66860 = ({ const Value t144092[] = {sd_66858, add(Value(1430.0), k_66857), Value((num(X_66854) / ((num(z_66855) * 0.9) + 300.0)))}; call(G.noise_260, undefined, t144092, uint32_t(3)); }); Value q2_66861 = ({ const Value t144093[] = {sd_66858, add(Value(1440.0), k_66857), Value((num(X_66854) / ((num(z_66855) * 0.2) + 60.0)))}; call(G.noise_260, undefined, t144093, uint32_t(3)); });
if (less(z_66855, Value(620.0), 0)) {
return Value(({ Value t144096 = add(base10_66856, Value((off3_66859 * ({ double t144094 = (0.018 + (0.034 * num(R4_66860))); (t144094 + (0.012 * num(q2_66861))); })))); (num(t144096) - (2.4 * num(({ const Value t144095[] = {Value(off3_66859), Value(0.0), Value(30.0)}; call(G.ease_258, undefined, t144095, uint32_t(3)); })))); }));
}
Value M7_66862 = ({ const Value t144097[] = {sd_66858, X_66854, z_66855}; call(G.crag_2068, undefined, t144097, uint32_t(3)); }); Value jag_66863 = ({ const Value t144098[] = {sd_66858, k_66857, X_66854, z_66855}; call(G.jags_2067, undefined, t144098, uint32_t(4)); });
return ({ Value t144101 = add(base10_66856, Value((less(z_66855, Value(1200.0), 0) ? ({ double t144099 = (16.0 + (26.0 * num(R4_66860))); (t144099 + (num(M7_66862) * (40.0 + (46.0 * num(jag_66863))))); }) : ({ double t144100 = (34.0 + (44.0 * num(R4_66860))); (t144100 + (num(M7_66862) * (84.0 + (116.0 * num(jag_66863))))); })))); add(t144101, Value((5.0 * num(q2_66861)))); });
}
// larchwood 64273
Value w10696(const Call& c) { Globals& G = *now_; (void)c;     Value doy_67070 = c[0]; 
double y_67071 = Jmod((Jmod(num(doy_67070), 365.0) + 365.0), 365.0); Value k_67072 = listed({listed({Value(0.0), Value(3.0)}), listed({Value(84.0), Value(3.0)}), listed({Value(108.0), Value(1.0)}), listed({Value(160.0), Value(0.0)}), listed({Value(258.0), Value(0.0)}), listed({Value(285.0), Value(2.0)}), listed({Value(304.0), Value(2.0)}), listed({Value(326.0), Value(3.0)}), listed({Value(365.0), Value(3.0)})}); Value c2_67073 = listed({listed({Value(100.0), Value(116.0), Value(75.0)}), listed({Value(125.0), Value(142.0), Value(92.0)}), listed({Value(190.0), Value(146.0), Value(62.0)}), listed({Value(112.0), Value(98.0), Value(82.0)})}); Value i_67074 = ({ const Value t144484 = k_67072; ({ const Value t144485[] = {Value(function(w10697, "", 2, {Value(y_67071), k_67072}, 2))}; invoke(t144484, NM(470), SITE(98213), t144485, uint32_t(1)); }); });
return ({ const Value t144486[] = {element(c2_67073, element(element(k_67072, i_67074), 1.0)), element(c2_67073, element(element(k_67072, add(i_67074, Value(1.0))), 1.0)), Value(({ double t144488 = (y_67071 - num(element(element(k_67072, i_67074), 0.0))); (t144488 / ({ Value t144487 = element(element(k_67072, add(i_67074, Value(1.0))), 0.0); (num(t144487) - num(element(element(k_67072, i_67074), 0.0))); })); }))}; call(G.between2_2100, undefined, t144486, uint32_t(3)); });
}
// P23 65407
Value w10795(const Call& c) { (void)c;     Value t_67485 = c[0]; 
return (equal(Value(kindOf(globalOr(NM(396)))), TX(0)) ? t_67485 : ({ const Value t145378[] = {t_67485}; construct(global(NM(396), SITE(98773)), t145378, uint32_t(1)); }));
}
// d 66667
Value f10902(Value q2_68092, Value K_68079, Value L3_68085) { 
return ({ const Value t147163 = K_68079; ({ const Value t147164[] = {({ const Value t147165 = K_68079; ({ const Value t147166[] = {({ const Value t147167 = L3_68085; ({ const Value t147168[] = {({ const Value t147169 = K_68079; ({ const Value t147170[] = {q2_68092}; invoke(t147169, NM(1508), SITE(99853), t147170, uint32_t(1)); }); })}; invoke(t147167, NM(296), SITE(99854), t147168, uint32_t(1)); }); }), get(L3_68085, NM(79), SITE(99855)), Value((0.2 * num(get(L3_68085, NM(223), SITE(99856)))))}; invoke(t147165, NM(263), SITE(99857), t147166, uint32_t(3)); }); })}; invoke(t147163, NM(262), SITE(99858), t147164, uint32_t(1)); }); });
}
// nosedown 66933
Value w10942(const Call& c) { Globals& G = *now_; (void)c;     Value K_68304 = c[0]; Value q2_68305 = c[1]; Value T5_68306 = c[2]; 
Value cols2_68307 = listed({listed({Value(176.0), Value(70.0), Value(56.0)}), listed({Value(78.0), Value(128.0), Value(142.0)}), listed({Value(206.0), Value(164.0), Value(76.0)}), listed({Value(116.0), Value(136.0), Value(88.0)}), listed({Value(170.0), Value(104.0), Value(130.0)}), listed({Value(196.0), Value(188.0), Value(172.0)}), listed({Value(86.0), Value(88.0), Value(120.0)})});
{ double j_68308 = 0.0;
for (; (j_68308 < 7.0); (j_68308 = (j_68308 + 1.0))) {
{
const Value t147770 = listOf(({ const Value t147767 = T5_68306; ({ const Value t147768[] = {({ Value t147769 = get(q2_68305, NM(78), SITE(100276)); add(t147769, Value(((j_68308 - 3.0) * 3.1))); })}; invoke(t147767, NM(54), SITE(100277), t147768, uint32_t(1)); }); })); Value x_68309 = element(t147770, 0.0); Value y_68310 = element(t147770, 1.0); Value P15_68311 = ({ const Value t147771[] = {K_68304, x_68309, y_68310, get(T5_68306, NM(264), SITE(100278)), get(T5_68306, NM(268), SITE(100279))}; call(G.pen4_2144, undefined, t147771, uint32_t(5)); });
(void)({ const Value t147772 = T5_68306; ({ const Value t147773[] = {x_68309, y_68310, Value(0.9)}; invoke(t147772, NM(340), SITE(100280), t147773, uint32_t(3)); }); });
Value l_68312 = ({ const Value t147774 = listed({listed({Value((-0.15)), Value(0.0)}), listed({Value((-0.55)), Value(0.8)}), listed({Value((-0.62)), Value(1.7)}), listed({Value((-1.0)), Value(2.05)}), listed({Value((-1.02)), Value(3.0)}), listed({Value((-0.6)), Value(3.4)}), listed({Value((-0.45)), Value(4.5)}), listed({Value((-0.1)), Value(4.6)}), listed({Value(0.5), Value(4.4)}), listed({Value(0.6), Value(0.0)})}); ({ const Value t147775[] = {Value(function(w10943, "", 1, {}, 2))}; invoke(t147774, NM(16), SITE(100281), t147775, uint32_t(1)); }); });
(void)({ const Value t147776 = P15_68311; ({ const Value t147777[] = {l_68312, ({ const Value t147778 = T5_68306; ({ const Value t147779[] = {element(cols2_68307, Jmod(num(({ double t147780 = j_68308; add(Value(t147780), get(q2_68305, NM(140), SITE(100282))); })), 7.0))}; invoke(t147778, NM(181), SITE(100283), t147779, uint32_t(1)); }); })}; invoke(t147776, NM(274), SITE(100284), t147777, uint32_t(2)); }); });
(void)({ const Value t147781 = P15_68311; ({ const Value t147782[] = {({ const Value t147783 = listed({listed({Value((-0.55)), Value(1.85)}), listed({Value((-0.86)), Value(2.15)}), listed({Value((-0.88)), Value(2.9)}), listed({Value((-0.5)), Value(3.2)})}); ({ const Value t147784[] = {Value(function(w10944, "", 1, {}, 2))}; invoke(t147783, NM(16), SITE(100285), t147784, uint32_t(1)); }); }), ({ const Value t147785 = T5_68306; ({ const Value t147786[] = {listed({Value(44.0), Value(48.0), Value(52.0)})}; invoke(t147785, NM(181), SITE(100286), t147786, uint32_t(1)); }); })}; invoke(t147781, NM(274), SITE(100287), t147782, uint32_t(2)); }); });
for (Walk t147787(listed({Value(1.0), Value(3.7)})); t147787.next();) { Value b_68317 = t147787.now();
{
(void)({ const Value t147788 = P15_68311; ({ const Value t147789[] = {Value((0.55 + (num(b_68317) * 0.2))), b_68317, Value(0.36), ({ const Value t147790 = T5_68306; ({ const Value t147791[] = {listed({Value(32.0), Value(32.0), Value(34.0)})}; invoke(t147790, NM(181), SITE(100288), t147791, uint32_t(1)); }); }), Value(true)}; invoke(t147788, NM(261), SITE(100289), t147789, uint32_t(5)); }); });
(void)({ const Value t147792 = P15_68311; ({ const Value t147793[] = {Value((0.55 + (num(b_68317) * 0.2))), b_68317, Value(0.17), ({ const Value t147794 = T5_68306; ({ const Value t147795[] = {listed({Value(150.0), Value(150.0), Value(146.0)})}; invoke(t147794, NM(181), SITE(100290), t147795, uint32_t(1)); }); })}; invoke(t147792, NM(261), SITE(100291), t147793, uint32_t(4)); }); });
}
}
if (truthy(double(i32(j_68308) & i32(1.0)))) {
(void)({ const Value t147796 = P15_68311; ({ const Value t147797[] = {listed({listed({listed({Value((-0.2)), Value(1.2)}), listed({Value(0.6), Value(1.9)}), listed({Value(0.5), Value(3.0)})}), listed({listed({Value(0.2), Value(2.2)}), listed({Value(0.9), Value(3.6)})})}), ({ const Value t147798 = T5_68306; ({ const Value t147799[] = {listed({Value(232.0), Value(214.0), Value(120.0)})}; invoke(t147798, NM(181), SITE(100292), t147799, uint32_t(1)); }); }), Value(1.5)}; invoke(t147796, NM(275), SITE(100293), t147797, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// function 67189
Value w10956(const Call& c) { (void)c;   const Value g_68379 = c.fn->held_()[0];  Value q2_68380 = c[0]; Value h4_68381 = c[1]; Value S37_68382 = c[2]; 
return ({ const Value t147950[] = {q2_68380, h4_68381, S37_68382}; call(g_68379, undefined, t147950, uint32_t(3)); });
}
// floorOf 69104
Value w11090(const Call& c) { (void)c;     Value K_68848 = c[0]; Value X_68849 = c[1]; Value z_68850 = c[2]; 
double h4_68851 = (-1000000000.0);
{ double e_68852 = (-3.0);
for (; (e_68852 <= 3.0); (e_68852 = (e_68852 + 1.0))) {
(void)(h4_68851 = ({ double t148650 = h4_68851; Jmax(t148650, num(({ const Value t148648 = get(K_68848, NM(79), SITE(100760)); ({ const Value t148649[] = {add(X_68849, Value((e_68852 * 60.0))), z_68850}; invoke(t148648, NM(54), SITE(100761), t148649, uint32_t(2)); }); }))); }));
} }
return Value(h4_68851);
}
// function 69260
Value w11115(const Call& c) { (void)c;   const double x_68986 = num(c.fn->held_()[0]); const double d_68985 = num(c.fn->held_()[1]);  const Value t148962 = listOf(c[0]); Value a2_68992 = element(t148962, 0.0); Value b_68993 = element(t148962, 1.0); 
return listed({Value((x_68986 + (num(a2_68992) * d_68985))), Value((num(b_68993) - 0.4))});
}
// function 69357
Value w11124(const Call& c) { (void)c;   const Value a2_69062 = c.fn->held_()[0]; const Value b_69063 = c.fn->held_()[1]; const Value h4_69065 = c.fn->held_()[2];  Value __69066 = c[0]; Value e_69067 = c[1]; 
return listed({listed({({ Value t149141 = add(a2_69062, Value(0.9)); add(t149141, Value((num(e_69067) * 1.6))); }), Value((num(add(b_69063, h4_69065)) - 0.8))}), listed({({ Value t149142 = add(a2_69062, Value(0.9)); add(t149142, Value((num(e_69067) * 1.6))); }), Value((num(add(b_69063, h4_69065)) - 0.55))})});
}
// radarhill 70200
Value w11198(const Call& c) { Globals& G = *now_; (void)c;     Value K_69549 = c[0]; Value i_69550 = c[1]; Value T5_69551 = c[2]; 
Value P15_69552 = ({ const Value t150584[] = {K_69549, T5_69551, made(SHAPE(1329), {({ const Value t150585 = K_69549; ({ const Value t150586[] = {Value(0.7), get(T5_69551, NM(264), SITE(101929))}; invoke(t150585, NM(34), SITE(101930), t150586, uint32_t(2)); }); }), Value((less(({ const Value t150587 = T5_69551; ({ const Value t150588[] = {Value(1.0)}; invoke(t150587, NM(157), SITE(101931), t150588, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2296, undefined, t150584, uint32_t(3)); });
(void)({ const Value t150589 = P15_69552; ({ const Value t150590[] = {listed({listed({Value((-110.0)), Value((-70.0))}), listed({Value((-64.0)), Value((-4.0))}), listed({Value((-30.0)), Value(14.0)}), listed({Value(0.0), Value(20.0)}), listed({Value(32.0), Value(16.0)}), listed({Value(66.0), Value(0.0)}), listed({Value(112.0), Value((-70.0))})}), ({ const Value t150591 = K_69549; ({ const Value t150592[] = {listed({Value(158.0), Value(126.0), Value(100.0)}), Value(0.8)}; invoke(t150591, NM(309), SITE(101932), t150592, uint32_t(2)); }); })}; invoke(t150589, NM(274), SITE(101933), t150590, uint32_t(2)); }); });
(void)({ const Value t150593 = P15_69552; ({ const Value t150594[] = {listed({listed({Value(6.0), Value(20.0)}), listed({Value(32.0), Value(16.0)}), listed({Value(66.0), Value(0.0)}), listed({Value(112.0), Value((-70.0))}), listed({Value(40.0), Value((-70.0))}), listed({Value(30.0), Value(0.0)})}), Value(0.12)}; invoke(t150593, NM(279), SITE(101934), t150594, uint32_t(2)); }); });
for (Walk t150595(listed({listed({Value((-22.0)), Value(17.0), Value(8.0)}), listed({Value(2.0), Value(21.0), Value(11.0)}), listed({Value(27.0), Value(17.0), Value(7.0)})})); t150595.next();) { const Value t150596 = listOf(t150595.now()); Value a2_69554 = element(t150596, 0.0); Value b_69555 = element(t150596, 1.0); Value r_69556 = element(t150596, 2.0);
{
(void)({ const Value t150597 = P15_69552; ({ const Value t150598[] = {Value((num(a2_69554) - (num(r_69556) * 0.7))), Value((num(b_69555) - 3.0)), Value((num(r_69556) * 1.4)), Value(6.0), listed({Value(186.0), Value(182.0), Value(170.0)})}; invoke(t150597, NM(112), SITE(101935), t150598, uint32_t(5)); }); });
(void)({ const Value t150599 = P15_69552; ({ const Value t150600[] = {a2_69554, add(add(b_69555, Value((num(r_69556) * 0.7))), Value(2.0)), r_69556, listed({Value(230.0), Value(230.0), Value(224.0)})}; invoke(t150599, NM(261), SITE(101936), t150600, uint32_t(4)); }); });
Value l_69557 = Value(array());
{ double e_69558 = 1.0;
for (; (e_69558 < 4.0); (e_69558 = (e_69558 + 1.0))) {
(void)({ const Value t150602 = l_69557; ({ const Value t150603[] = {listed({listed({Value((num(a2_69554) - (num(r_69556) * std::sin((e_69558 * 0.785))))), ({ Value t150604 = add(add(b_69555, Value((num(r_69556) * 0.7))), Value(2.0)); add(t150604, Value((num(r_69556) * std::cos((e_69558 * 0.785))))); })}), listed({add(a2_69554, Value((num(r_69556) * std::sin((e_69558 * 0.785))))), ({ Value t150605 = add(add(b_69555, Value((num(r_69556) * 0.7))), Value(2.0)); add(t150605, Value((num(r_69556) * std::cos((e_69558 * 0.785))))); })})})}; invoke(t150602, NM(2), SITE(101937), t150603, uint32_t(1)); }); });
} }
(void)({ const Value t150606 = P15_69552; ({ const Value t150607[] = {l_69557, listed({Value(190.0), Value(190.0), Value(186.0)}), Value(0.7)}; invoke(t150606, NM(275), SITE(101938), t150607, uint32_t(3)); }); });
(void)({ const Value t150608 = P15_69552; ({ const Value t150609[] = {a2_69554, add(add(b_69555, Value((num(r_69556) * 1.7))), Value(2.4)), Value(2.2), listed({Value(255.0), Value(60.0), Value(50.0)})}; invoke(t150608, NM(286), SITE(101939), t150609, uint32_t(4)); }); });
}
}
double w_69553 = std::cos((num(get(K_69549, NM(153), SITE(101940))) * 0.5));
(void)({ const Value t150610 = P15_69552; ({ const Value t150611[] = {listed({listed({listed({Value(46.0), Value(8.0)}), listed({Value(46.0), Value(17.0)})})}), get(P15_69552, NM(268), SITE(101941)), Value(1.2)}; invoke(t150610, NM(275), SITE(101942), t150611, uint32_t(3)); }); });
(void)({ const Value t150612 = P15_69552; ({ const Value t150613[] = {listed({listed({Value((46.0 - (6.0 * w_69553))), Value(17.0)}), listed({Value((46.0 - (5.4 * w_69553))), Value(20.6)}), listed({Value((46.0 + (5.4 * w_69553))), Value(20.6)}), listed({Value((46.0 + (6.0 * w_69553))), Value(17.0)})}), listed({Value(196.0), Value(196.0), Value(190.0)})}; invoke(t150612, NM(274), SITE(101943), t150613, uint32_t(2)); }); });
return undefined;
}
// y 70315
Value f11212(double a2_69626) { Globals& G = *now_; 
return ((a2_69626 < 0.0) ? ({ const Value t150814[] = {Value(0.0), Value(36.0), ({ const Value t150815[] = {Value(a2_69626), Value((-66.0)), Value(0.0)}; call(G.ease_258, undefined, t150815, uint32_t(3)); })}; call(G.mix3_256, undefined, t150814, uint32_t(3)); }) : ({ const Value t150816[] = {Value(38.0), Value(0.0), ({ const Value t150817[] = {Value(a2_69626), Value(24.0), Value(86.0)}; call(G.ease_258, undefined, t150817, uint32_t(3)); })}; call(G.mix3_256, undefined, t150816, uint32_t(3)); }));
}
// one4 70635
Value w11247(const Call& c) { Globals& G = *now_; (void)c;     Value K_69821 = c[0]; Value q2_69822 = c[1]; Value d_69823 = c[2]; Value o_69824 = c[3]; Value t151367 = c[4]; if (t151367.undef()) t151367 = Value(0.0); Value i_69825 = t151367; 
if (equal(get(o_69824, NM(143), SITE(102388)), TX(969))) {
(void)({ const Value t151368[] = {K_69821, add(get(q2_69822, NM(78), SITE(102389)), d_69823), get(q2_69822, NM(138), SITE(102390)), ({ const Value t151369 = get(o_69824, NM(144), SITE(102391)); truthy(t151369) ? t151369 : Value(1.0); }), add(get(q2_69822, NM(140), SITE(102392)), i_69825)}; call(G.chair_2316, undefined, t151368, uint32_t(5)); });
}
(void)({ const Value t151370 = K_69821; ({ const Value t151371[] = {add(get(q2_69822, NM(78), SITE(102393)), d_69823), get(q2_69822, NM(138), SITE(102394)), ({ Obj* t151372 = object(2); copyInto(t151372, ({ const Value t151373 = K_69821; ({ const Value t151374[] = {add(Value((num(get(q2_69822, NM(140), SITE(102395))) * 3.0)), i_69825)}; invoke(t151373, NM(378), SITE(102396), t151374, uint32_t(1)); }); })); copyInto(t151372, o_69824); Value{t151372}; })}; invoke(t151370, NM(156), SITE(102397), t151371, uint32_t(3)); }); });
return undefined;
}
// swimmers 71261
Value w11321(const Call& c) { Globals& G = *now_; (void)c;     Value K_70240 = c[0]; Value q2_70241 = c[1]; Value T5_70242 = c[2]; 
if (!truthy(({ const Value t152328[] = {K_70240, q2_70241}; call(G.byWater_2317, undefined, t152328, uint32_t(2)); }))) {
return undefined;
}
if (!truthy(({ const Value t152329[] = {K_70240}; call(G.out5_2319, undefined, t152329, uint32_t(1)); }))) {
return undefined;
}
Value P15_70243 = f139(K_70240, T5_70242, undefined);
{ double e_70244 = 0.0;
for (; (e_70244 < 3.0); (e_70244 = (e_70244 + 1.0))) {
{
(void)({ const Value t152331 = P15_70243; ({ const Value t152332[] = {Value(((-4.0) + (e_70244 * 2.7))), Value(0.0), Value(1.8), Value(0.07), ({ Value t152333 = listed({listed({Value(206.0), Value(80.0), Value(70.0)}), listed({Value(80.0), Value(140.0), Value(180.0)}), listed({Value(236.0), Value(200.0), Value(100.0)})}); element(t152333, e_70244); }), Value(false)}; invoke(t152331, NM(112), SITE(103019), t152332, uint32_t(6)); }); });
(void)({ const Value t152334[] = {K_70240, q2_70241, Value(((-3.0) + (e_70244 * 2.7))), made(SHAPE(1741), {((e_70244 == 1.0) ? TX(1063) : TX(969)), TX(7972), Value((truthy(double(i32(e_70244) & i32(1.0))) ? (-1.0) : 1.0))}), Value(e_70244)}; call(G.one4_2322, undefined, t152334, uint32_t(5)); });
}
} }
(void)({ const Value t152335 = K_70240; ({ const Value t152336[] = {add(get(q2_70241, NM(78), SITE(103020)), Value(5.0)), get(q2_70241, NM(138), SITE(103021)), ({ const Value t152337[] = {K_70240, get(q2_70241, NM(140), SITE(103022)), made(SHAPE(1742), {Value(1.0), TX(7973), TX(1063)})}; call(G.kids_468, undefined, t152337, uint32_t(3)); })}; invoke(t152335, NM(156), SITE(103023), t152336, uint32_t(3)); }); });
(void)({ const Value t152338 = P15_70243; ({ const Value t152339[] = {Value(5.8), Value(0.42), Value(0.42), listed({Value(236.0), Value(120.0), Value(90.0)})}; invoke(t152338, NM(261), SITE(103024), t152339, uint32_t(4)); }); });
(void)({ const Value t152340 = P15_70243; ({ const Value t152341[] = {Value(5.8), Value(0.42), Value(0.2), listed({Value(240.0), Value(232.0), Value(214.0)}), Value(false)}; invoke(t152340, NM(261), SITE(103025), t152341, uint32_t(5)); }); });
return undefined;
}
// function 72127
Value w11413(const Call& c) { (void)c;     Value u_70794 = c[0]; 
return listed({Value(((-17.0) + (34.0 * num(u_70794)))), Value((6.0 + (19.0 * std::sin((M_PI * num(u_70794))))))});
}
// function 73918
Value w11612(const Call& c) { (void)c;     Value y_71694 = c[0]; 
return listed({listed({Value((-1.5)), y_71694}), listed({Value(0.1), add(y_71694, Value(0.03))})});
}
// function 73986
Value w11624(const Call& c) { (void)c;   const Value K_71742 = c.fn->held_()[0]; const Value q2_71743 = c.fn->held_()[1];   
(void)({ const Value t155608 = K_71742; ({ const Value t155609[] = {add(get(q2_71743, NM(78), SITE(104898)), Value(13.0)), Value((num(get(q2_71743, NM(138), SITE(104899))) - 1.0)), ({ Obj* t155610 = object(5); copyInto(t155610, ({ const Value t155611 = K_71742; ({ const Value t155612[] = {get(q2_71743, NM(140), SITE(104900))}; invoke(t155611, NM(378), SITE(104901), t155612, uint32_t(1)); }); })); t155610->put(NM(58), TX(1038)); t155610->put(NM(103), Value(2.0)); t155610->put(NM(104), TX(2065)); t155610->put(NM(144), Value((-1.0))); Value{t155610}; })}; invoke(t155608, NM(156), SITE(104902), t155609, uint32_t(3)); }); });
return undefined;
}
// kraal 74408
Value w11673(const Call& c) { Globals& G = *now_; (void)c;     Value K_72034 = c[0]; Value i_72035 = c[1]; Value T5_72036 = c[2]; 
if (!truthy(({ const Value t156452[] = {K_72034, i_72035, Value((-46.0)), Value(46.0)}; call(G.wide2_2436, undefined, t156452, uint32_t(4)); }))) {
return undefined;
}
double n3_72037 = (3.0 + double(i32((num(({ const Value t156453 = T5_72036; ({ const Value t156454[] = {Value(1.0)}; invoke(t156453, NM(157), SITE(105436), t156454, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); Value lit7_72038 = ({ const Value t156455[] = {K_72034}; call(G.lampOn2_2433, undefined, t156455, uint32_t(1)); }); Value wall5_72039 = ({ Value t156458 = G.CLAY3_2407; element(t156458, double(i32((num(({ const Value t156456 = T5_72036; ({ const Value t156457[] = {Value(2.0)}; invoke(t156456, NM(157), SITE(105437), t156457, uint32_t(1)); }); })) * 5.0)) | i32(0.0))); }); bool home2_72040 = (equal(get(get(K_72034, NM(150), SITE(105438)), NM(403), SITE(105439)), TX(8137)) || equal(get(K_72034, NM(400), SITE(105440)), TX(8137)));
{
double x_72046 = (f11674((n3_72037 - 1.0), n3_72037, T5_72036) + 15.0); Value P15_72047 = ({ const Value t156459[] = {K_72034, i_72035, T5_72036, Value(x_72046)}; call(G.at6_2435, undefined, t156459, uint32_t(4)); }); Value R4_72048 = ({ Value t156460 = get(T5_72036, NM(269), SITE(105441)); f2745(K_72034, P15_72047, t156460, 0.0, 8.5, get(i_72035, NM(136), SITE(105442))); });
(void)({ const Value t156461 = R4_72048; invoke(t156461, NM(576), SITE(105443), nullptr, uint32_t(0)); });
{ double j_72049 = 0.0;
for (; (j_72049 < 4.0); (j_72049 = (j_72049 + 1.0))) {
(void)({ const Value t156463 = K_72034; ({ const Value t156464[] = {(home2_72040 ? TX(1260) : (less(({ const Value t156465 = T5_72036; ({ const Value t156466[] = {Value(9.0)}; invoke(t156465, NM(157), SITE(105444), t156466, uint32_t(1)); }); }), Value(0.5), 0) ? TX(1260) : TX(789))), Value(({ double t156467 = (num(add(get(i_72035, NM(78), SITE(105445)), Value(x_72046))) - 5.0); (t156467 + (j_72049 * 3.2)); })), get(i_72035, NM(138), SITE(105446)), made(SHAPE(1804), {Value((truthy(double(i32(j_72049) & i32(1.0))) ? (-1.0) : 1.0)), ({ Value t156468 = get(K_72034, NM(153), SITE(105447)); add(t156468, Value(j_72049)); }), Value(((j_72049 == 2.0) ? 0.8 : 0.1)), TX(8138), Value(double(i32(j_72049) & i32(3.0)))})}; invoke(t156463, NM(986), SITE(105448), t156464, uint32_t(4)); }); });
} }
(void)({ const Value t156469 = R4_72048; invoke(t156469, NM(386), SITE(105449), nullptr, uint32_t(0)); });
}
{ double e_72050 = 0.0;
for (; (e_72050 < n3_72037); (e_72050 = (e_72050 + 1.0))) {
{
Value P15_72051 = ({ const Value t156471[] = {K_72034, i_72035, T5_72036, Value(f11674(e_72050, n3_72037, T5_72036))}; call(G.at6_2435, undefined, t156471, uint32_t(4)); });
if (truthy(({ const bool t156474 = less(({ const Value t156472 = T5_72036; ({ const Value t156473[] = {Value((40.0 + e_72050))}; invoke(t156472, NM(157), SITE(105450), t156473, uint32_t(1)); }); }), Value(0.24), 0); !t156474 ? Value(t156474) : Value(e_72050); }))) { (void)({ const Value t156475[] = {K_72034, P15_72051, get(T5_72036, NM(269), SITE(105451)), ({ Value t156476 = get(i_72035, NM(136), SITE(105452)); add(t156476, Value(e_72050)); }), made(SHAPE(464), {Value((-3.0)), Value(6.2), lit7_72038, Value(false)})}; call(G.tinhouse_6705, undefined, t156475, uint32_t(5)); });
 } else { (void)({ const Value t156477[] = {K_72034, P15_72051, get(T5_72036, NM(269), SITE(105453)), ({ Value t156478 = get(i_72035, NM(136), SITE(105454)); add(t156478, Value((e_72050 * 3.0))); }), made(SHAPE(1805), {Value((2.1 + (0.7 * num(({ const Value t156479 = T5_72036; ({ const Value t156480[] = {Value((50.0 + e_72050))}; invoke(t156479, NM(157), SITE(105455), t156480, uint32_t(1)); }); }))))), (less(({ const Value t156481 = T5_72036; ({ const Value t156482[] = {Value((60.0 + e_72050))}; invoke(t156481, NM(157), SITE(105456), t156482, uint32_t(1)); }); }), Value(0.6), 0) ? wall5_72039 : ({ 0.0; undefined; })), lit7_72038})}; call(G.rondavel_6704, undefined, t156477, uint32_t(5)); });
 }
}
} }
Value Q5_72042 = ({ const Value t156483[] = {K_72034, i_72035, T5_72036, Value((f11674(0.0, n3_72037, T5_72036) - 6.0))}; call(G.at6_2435, undefined, t156483, uint32_t(4)); });
if (less(({ const Value t156484 = T5_72036; ({ const Value t156485[] = {Value(3.0)}; invoke(t156484, NM(157), SITE(105457), t156485, uint32_t(1)); }); }), Value(0.55), 0)) {
(void)f2744(K_72034, Q5_72042, get(T5_72036, NM(269), SITE(105458)), 0.0, MISSING);
} else {
(void)({ double t156487 = (num(({ Value t156486 = get(i_72035, NM(78), SITE(105459)); add(t156486, Value(f11674(0.0, n3_72037, T5_72036))); })) - 7.0); Value t156488 = get(i_72035, NM(138), SITE(105460)); Value t156489 = get(i_72035, NM(136), SITE(105461)); f2750(K_72034, TX(8139), Value(t156487), t156488, Value(7.0), t156489, get(T5_72036, NM(269), SITE(105462)), undefined, undefined); });
}
Value W9_72043 = ({ const Value t156490[] = {K_72034, i_72035, T5_72036, Value((f11674(1.0, n3_72037, T5_72036) - 3.6))}; call(G.at6_2435, undefined, t156490, uint32_t(4)); });
(void)({ const Value t156491[] = {K_72034, ({ const Value t156492[] = {K_72034, get(i_72035, NM(136), SITE(105463)), Value(0.0)}; call(G.day10_2398, undefined, t156492, uint32_t(3)); }), Value(function(w11675, "", 0, {W9_72043, T5_72036, i_72035}, 2))}; call(G.show_2400, undefined, t156491, uint32_t(3)); });
Value nite_72044 = ({ const Value t156493[] = {K_72034, get(i_72035, NM(136), SITE(105464))}; call(G.lamp4_2399, undefined, t156493, uint32_t(2)); });
(void)({ const Value t156494[] = {K_72034, nite_72044, Value(function(w11676, "", 0, {K_72034, i_72035, T5_72036, Value(n3_72037)}, 2))}; call(G.show_2400, undefined, t156494, uint32_t(3)); });
(void)({ const Value t156495[] = {K_72034, Value((1.0 - num(nite_72044))), Value(function(w11677, "", 0, {K_72034, i_72035, Value(n3_72037), T5_72036}, 2))}; call(G.show_2400, undefined, t156495, uint32_t(3)); });
return undefined;
}
// mokoro 74665
Value w11705(const Call& c) { Globals& G = *now_; (void)c;     Value K_72190 = c[0]; Value i_72191 = c[1]; Value T5_72192 = c[2]; 
if (!truthy(({ const Value t157041[] = {K_72190, i_72191, Value((-160.0)), Value(160.0)}; call(G.wide2_2436, undefined, t157041, uint32_t(4)); }))) {
return undefined;
}
double u_72193 = Jmod(num(({ double t157044 = ((num(get(K_72190, NM(153), SITE(105847))) * 0.9) / 300.0); add(Value(t157044), ({ const Value t157042 = T5_72192; ({ const Value t157043[] = {Value(1.0)}; invoke(t157042, NM(157), SITE(105848), t157043, uint32_t(1)); }); })); })), 2.0); double a2_72194 = ((((u_72193 < 1.0) ? u_72193 : (2.0 - u_72193)) * 300.0) - 150.0); double d_72195 = ((u_72193 < 1.0) ? 1.0 : (-1.0)); Value x_72196 = ({ const Value t157045 = K_72190; ({ const Value t157046[] = {add(get(i_72191, NM(78), SITE(105849)), Value(a2_72194)), get(i_72191, NM(138), SITE(105850))}; invoke(t157045, NM(322), SITE(105851), t157046, uint32_t(2)); }); }); double y_72197 = ({ Value t157049 = ({ const Value t157047 = K_72190; ({ const Value t157048[] = {Value(G.RIVER2_2444), get(i_72191, NM(138), SITE(105852))}; invoke(t157047, NM(323), SITE(105853), t157048, uint32_t(2)); }); }); (num(t157049) - (0.3 * std::sin((num(get(K_72190, NM(153), SITE(105854))) * 1.4)))); }); Value P15_72198 = ({ const Value t157050[] = {K_72190, x_72196, Value(y_72197), get(T5_72192, NM(264), SITE(105855)), get(T5_72192, NM(49), SITE(105856)), Value(d_72195)}; call(G.pen4_2144, undefined, t157050, uint32_t(6)); });
(void)({ const Value t157051[] = {K_72190, x_72196, Value((y_72197 + 2.0)), Value((4.0 * num(get(T5_72192, NM(264), SITE(105857))))), Value(2.0)}; call(G.ripple_2442, undefined, t157051, uint32_t(5)); });
double sway2_72199 = (std::sin((num(get(K_72190, NM(153), SITE(105858))) * 0.9)) * 0.5);
Value Q5_72200 = ({ const Value t157052[] = {K_72190, Value((num(add(get(i_72191, NM(78), SITE(105859)), Value(a2_72194))) - (d_72195 * 2.0))), get(i_72191, NM(138), SITE(105860)), get(T5_72192, NM(49), SITE(105861)), Value(d_72195), Value((y_72197 - (0.2 * num(get(T5_72192, NM(264), SITE(105862))))))}; call(G.spot_2409, undefined, t157052, uint32_t(6)); });
(void)({ const Value t157053 = K_72190; ({ const Value t157054[] = {get(K_72190, NM(159), SITE(105863)), ({ const Value t157055 = Q5_72200; ({ const Value t157056[] = {Value(0.0)}; invoke(t157055, NM(113), SITE(105864), t157056, uint32_t(1)); }); }), ({ const Value t157057 = Q5_72200; ({ const Value t157058[] = {Value(0.0)}; invoke(t157057, NM(270), SITE(105865), t157058, uint32_t(1)); }); }), get(T5_72192, NM(264), SITE(105866)), ({ Obj* t157059 = object(5); copyInto(t157059, ({ const Value t157060 = K_72190; ({ const Value t157061[] = {Value(Jmod(num(get(i_72191, NM(136), SITE(105867))), 37.0))}; invoke(t157060, NM(378), SITE(105868), t157061, uint32_t(1)); }); })); t157059->put(NM(144), Value(d_72195)); t157059->put(NM(49), get(T5_72192, NM(49), SITE(105869))); t157059->put(NM(153), get(K_72190, NM(153), SITE(105870))); t157059->put(NM(143), TX(719)); Value{t157059}; })}; invoke(t157053, NM(1520), SITE(105871), t157054, uint32_t(5)); }); });
Value S37_72201 = ({ const Value t157062[] = {K_72190, add(add(get(i_72191, NM(78), SITE(105872)), Value(a2_72194)), Value((d_72195 * 0.8))), get(i_72191, NM(138), SITE(105873)), get(T5_72192, NM(49), SITE(105874)), Value(d_72195), Value((y_72197 - (0.12 * num(get(T5_72192, NM(264), SITE(105875))))))}; call(G.spot_2409, undefined, t157062, uint32_t(6)); });
(void)({ const Value t157063 = K_72190; ({ const Value t157064[] = {get(K_72190, NM(159), SITE(105876)), ({ const Value t157065 = S37_72201; ({ const Value t157066[] = {Value(0.0)}; invoke(t157065, NM(113), SITE(105877), t157066, uint32_t(1)); }); }), ({ const Value t157067 = S37_72201; ({ const Value t157068[] = {Value(0.0)}; invoke(t157067, NM(270), SITE(105878), t157068, uint32_t(1)); }); }), get(T5_72192, NM(264), SITE(105879)), ({ Obj* t157069 = object(5); copyInto(t157069, ({ const Value t157070 = K_72190; ({ const Value t157071[] = {Value(Jmod(num(get(i_72191, NM(136), SITE(105880))), 41.0))}; invoke(t157070, NM(378), SITE(105881), t157071, uint32_t(1)); }); })); t157069->put(NM(144), Value(d_72195)); t157069->put(NM(49), get(T5_72192, NM(49), SITE(105882))); t157069->put(NM(153), get(K_72190, NM(153), SITE(105883))); t157069->put(NM(143), TX(969)); Value{t157069}; })}; invoke(t157063, NM(1520), SITE(105884), t157064, uint32_t(5)); }); });
(void)({ const Value t157072 = P15_72198; ({ const Value t157073[] = {listed({listed({listed({Value((-1.6)), Value(1.5)}), listed({Value(((-2.4) + sway2_72199)), Value(4.2)})}), listed({listed({Value((-1.6)), Value(1.5)}), listed({Value(((-1.2) - (sway2_72199 * 0.4))), Value(0.0)})})}), get(T5_72192, NM(49), SITE(105885)), Value(Jmax(0.8, (0.07 * num(get(T5_72192, NM(264), SITE(105886))))))}; invoke(t157072, NM(275), SITE(105887), t157073, uint32_t(3)); }); });
(void)({ const Value t157074 = P15_72198; ({ const Value t157075[] = {listed({listed({Value((-3.2)), Value(0.42)}), listed({Value((-2.4)), Value(0.02)}), listed({Value(2.4), Value(0.02)}), listed({Value(3.4), Value(0.5)}), listed({Value(2.2), Value(0.3)}), listed({Value((-2.2)), Value(0.3)})}), ({ const Value t157076 = T5_72192; ({ const Value t157077[] = {listed({Value(112.0), Value(82.0), Value(64.0)})}; invoke(t157076, NM(269), SITE(105888), t157077, uint32_t(1)); }); })}; invoke(t157074, NM(274), SITE(105889), t157075, uint32_t(2)); }); });
return undefined;
}
// function 75588
Value w11780(const Call& c) { Globals& G = *now_; (void)c;   const Value paint4_72594 = c.fn->held_()[0];  Value k_72596 = c[0]; Value P15_72597 = c[1]; 
return ({ const Value t158272[] = {({ const Value t158273[] = {k_72596}; call(G.onPavement_2459, undefined, t158273, uint32_t(1)); }), P15_72597}; call(paint4_72594, undefined, t158272, uint32_t(2)); });
}
// function 75805
Value w11803(const Call& c) { Globals& G = *now_; (void)c;   const Value r_72656 = c.fn->held_()[0]; const Value S37_72653 = c.fn->held_()[1]; const Value P15_72654 = c.fn->held_()[2]; const Value mat5_72655 = c.fn->held_()[3];   
{ double e_72657 = 0.0;
for (; (e_72657 < 5.0); (e_72657 = (e_72657 + 1.0))) {
{
double x_72658 = ((-1.8) + (e_72657 * 0.86)); double n3_72659 = (3.0 + double(i32((num(({ const Value t158470[] = {Value((20.0 + e_72657))}; call(r_72656, undefined, t158470, uint32_t(1)); })) * 4.0)) | i32(0.0))); Value q2_72660 = ({ Value t158472 = G.PLASTIC_2455; element(t158472, Jmod(double(i32(num(({ double t158471 = (e_72657 * 2.0); add(Value(t158471), get(S37_72653, NM(140), SITE(106792))); }))) & i32(7.0)), 6.0)); });
{ double k_72661 = 0.0;
for (; (k_72661 < n3_72659); (k_72661 = (k_72661 + 1.0))) {
(void)({ const Value t158474 = P15_72654; ({ const Value t158475[] = {listed({listed({Value((x_72658 - 0.3)), Value((k_72661 * 0.16))}), listed({Value((x_72658 - 0.4)), Value(((k_72661 * 0.16) + 0.24))}), listed({Value((x_72658 + 0.4)), Value(((k_72661 * 0.16) + 0.24))}), listed({Value((x_72658 + 0.3)), Value((k_72661 * 0.16))})}), ({ const Value t158476[] = {(truthy(double(i32(k_72661) & i32(1.0))) ? ({ const Value t158477 = q2_72660; ({ const Value t158478[] = {Value(function(w11804, "", 1, {}, 2))}; invoke(t158477, NM(16), SITE(106793), t158478, uint32_t(1)); }); }) : q2_72660)}; call(mat5_72655, undefined, t158476, uint32_t(1)); })}; invoke(t158474, NM(274), SITE(106794), t158475, uint32_t(2)); }); });
} }
}
} }
{ double e_72663 = 0.0;
for (; (e_72663 < 3.0); (e_72663 = (e_72663 + 1.0))) {
{
double x_72664 = (2.4 + (e_72663 * 0.1)); double y_72665 = (e_72663 * 0.44);
(void)({ const Value t158480 = P15_72654; ({ const Value t158481[] = {listed({listed({Value((x_72664 - 0.16)), Value(y_72665)}), listed({Value((x_72664 - 0.17)), Value((y_72665 + 0.34))}), listed({Value((x_72664 - 0.06)), Value((y_72665 + 0.42))}), listed({Value((x_72664 + 0.14)), Value((y_72665 + 0.42))}), listed({Value((x_72664 + 0.17)), Value((y_72665 + 0.34))}), listed({Value((x_72664 + 0.17)), Value(y_72665)})}), ({ const Value t158482[] = {listed({Value(230.0), Value(188.0), Value(62.0)})}; call(mat5_72655, undefined, t158482, uint32_t(1)); })}; invoke(t158480, NM(274), SITE(106795), t158481, uint32_t(2)); }); });
}
} }
(void)({ const Value t158483 = P15_72654; ({ const Value t158484[] = {listed({listed({listed({Value((-2.2)), Value(1.9)}), listed({Value(2.6), Value(2.0)})})}), get(S37_72653, NM(268), SITE(106796)), Value(1.0)}; invoke(t158483, NM(275), SITE(106797), t158484, uint32_t(3)); }); });
(void)f2819(S37_72653, 0.2, 1.95, 4.0, 8.0, G.PLASTIC_2455, 0.34);
return undefined;
}
// tube4 76324
Value w11870(const Call& c) { Globals& G = *now_; (void)c;     Value K_72892 = c[0]; Value P15_72893 = c[1]; Value l_72894 = c[2]; Value col_72895 = c[3]; Value t159162 = c[4]; if (t159162.undef()) t159162 = Value(1.3); Value w_72896 = t159162; Value t159163 = c[5]; if (t159163.undef()) t159163 = Value(1.0); Value on13_72897 = t159163; 
for (Walk t159164(l_72894); t159164.next();) { Value q2_72900 = t159164.now();
(void)({ const Value t159165[] = {get(K_72892, NM(159), SITE(107215)), ({ const Value t159166 = q2_72900; ({ const Value t159167[] = {Value(function(w11871, "", 1, {P15_72893}, 2))}; invoke(t159166, NM(16), SITE(107216), t159167, uint32_t(1)); }); })}; call(G.strung_456, undefined, t159165, uint32_t(2)); });
}
double n3_72898 = (num(get(get(K_72892, NM(191), SITE(107217)), NM(223), SITE(107218))) * num(on13_72897)); Value b_72899 = ({ const Value t159168[] = {Value(n3_72898), Value(0.02), Value(0.4)}; call(G.ease_258, undefined, t159168, uint32_t(3)); });
if ((n3_72898 > 0.02)) {
(void)({ const Value t159169 = P15_72893; ({ const Value t159170[] = {l_72894, ({ const Value t159171 = K_72892; ({ const Value t159172[] = {col_72895, Value((0.26 * n3_72898))}; invoke(t159171, NM(262), SITE(107219), t159172, uint32_t(2)); }); }), Value((num(w_72896) * 3.4))}; invoke(t159169, NM(275), SITE(107220), t159170, uint32_t(3)); }); });
}
(void)({ const Value t159173 = P15_72893; ({ const Value t159174[] = {l_72894, ({ const Value t159175 = K_72892; ({ const Value t159176[] = {({ const Value t159177 = K_72892; ({ const Value t159178[] = {({ const Value t159179 = K_72892; ({ const Value t159180[] = {({ const Value t159181 = get(K_72892, NM(191), SITE(107221)); ({ const Value t159182[] = {col_72895}; invoke(t159181, NM(296), SITE(107222), t159182, uint32_t(1)); }); }), get(get(K_72892, NM(191), SITE(107223)), NM(79), SITE(107224)), Value(0.28)}; invoke(t159179, NM(263), SITE(107225), t159180, uint32_t(3)); }); }), ({ const Value t159183 = K_72892; ({ const Value t159184[] = {col_72895, G.WHITE13_2482, Value(0.35)}; invoke(t159183, NM(263), SITE(107226), t159184, uint32_t(3)); }); }), b_72899}; invoke(t159177, NM(263), SITE(107227), t159178, uint32_t(3)); }); }), Value((1.0 - ((num(b_72899) * 0.65) * (1.0 - n3_72898))))}; invoke(t159175, NM(262), SITE(107228), t159176, uint32_t(2)); }); }), w_72896}; invoke(t159173, NM(275), SITE(107229), t159174, uint32_t(3)); }); });
return undefined;
}
// turned 76360
Value w11879(const Call& c) { (void)c;     Value l_72929 = c[0]; 
double a2_72930 = 0.0;
{ double i_72931 = 0.0;
for (; ({ double t159249 = i_72931; less(Value(t159249), lengthOf(l_72929, SITE(107270)), 0); }); (i_72931 = (i_72931 + 1.0))) {
{
Value p_72932 = element(l_72929, i_72931); Value q2_72933 = element(l_72929, ({ double t159250 = (i_72931 + 1.0); Jmod(t159250, num(lengthOf(l_72929, SITE(107271)))); }));
(void)(a2_72930 = ({ double t159254 = a2_72930; (t159254 + ({ double t159253 = ({ Value t159251 = element(p_72932, 0.0); (num(t159251) * num(element(q2_72933, 1.0))); }); (t159253 - ({ Value t159252 = element(q2_72933, 0.0); (num(t159252) * num(element(p_72932, 1.0))); })); })); }));
}
} }
return ((a2_72930 < 0.0) ? ({ const Value t159256 = ({ const Value t159255 = l_72929; invoke(t159255, NM(231), SITE(107272), nullptr, uint32_t(0)); }); invoke(t159256, NM(221), SITE(107273), nullptr, uint32_t(0)); }) : l_72929);
}
// banj 76570
Value w11901(const Call& c) { Globals& G = *now_; (void)c;     Value s2_73111 = c[0]; 
Value m3_73112 = listed({listed({listed({Value((-0.05)), Value(0.0)}), listed({Value((-0.03)), Value(0.2)}), listed({Value(0.03), Value(0.2)}), listed({Value(0.05), Value(0.0)})})});
{ double i_73114 = 0.0;
for (; (i_73114 < 9.0); (i_73114 = (i_73114 + 1.0))) {
{
double u_73115 = ((i_73114 < 5.0) ? (((i_73114 / 4.0) * 2.0) - 1.0) : ((((i_73114 - 5.0) / 3.0) * 1.3) - 0.65)); double y_73116 = ((i_73114 < 5.0) ? (0.3 + (0.09 * num(({ const Value t159510[] = {s2_73111, Value(i_73114)}; call(G.hash_259, undefined, t159510, uint32_t(2)); })))) : ((0.6 + (0.12 * num(({ const Value t159511[] = {s2_73111, Value(i_73114)}; call(G.hash_259, undefined, t159511, uint32_t(2)); })))) - ((0.1 * u_73115) * u_73115)));
(void)({ const Value t159512 = m3_73112; ({ const Value t159513[] = {({ const Value t159514[] = {Value(({ double t159515 = (num(s2_73111) * 5.0); (t159515 + i_73114); })), Value((u_73115 * 0.33)), Value(y_73116), Value((0.17 + (0.04 * num(({ const Value t159516[] = {s2_73111, Value(i_73114), Value(2.0)}; call(G.hash_259, undefined, t159516, uint32_t(3)); }))))), Value(0.165), Value(12.0), Value(0.2)}; call(G.blob2_2506, undefined, t159514, uint32_t(7)); })}; invoke(t159512, NM(2), SITE(107337), t159513, uint32_t(1)); }); });
}
} }
(void)({ const Value t159517 = m3_73112; ({ const Value t159518[] = {({ const Value t159519[] = {s2_73111, Value((0.1 * (num(({ const Value t159520[] = {s2_73111, Value(9.0)}; call(G.hash_259, undefined, t159520, uint32_t(2)); })) - 0.5))), Value(0.8), Value(0.2), Value(0.16), Value(12.0), Value(0.2)}; call(G.blob2_2506, undefined, t159519, uint32_t(7)); })}; invoke(t159517, NM(2), SITE(107338), t159518, uint32_t(1)); }); });
Value g_73113 = ({ const Value t159521[] = {m3_73112}; call(G.many3_2502, undefined, t159521, uint32_t(1)); });
(void)({ const double t159522 = 13.0; set(g_73113, NM(1456), Value(t159522), SITE(107339)); t159522; });
(void)({ const Value t159523 = listed({listed({Value((-0.05)), Value(0.0)}), listed({Value((-0.05)), Value(0.13)}), listed({Value((-0.42)), Value(0.2)}), listed({Value((-0.48)), Value(0.42)}), listed({Value((-0.36)), Value(0.68)}), listed({Value((-0.12)), Value(0.93)}), listed({Value(0.12), Value(0.95)}), listed({Value(0.36), Value(0.7)}), listed({Value(0.48), Value(0.4)}), listed({Value(0.4), Value(0.18)}), listed({Value(0.05), Value(0.13)}), listed({Value(0.05), Value(0.0)})}); set(g_73113, NM(362), t159523, SITE(107340)); t159523; });
return g_73113;
}
// wetbush 76589
Value w11918(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t159552[] = {Value(4.0), G.thicket_2518}; call(G.set7_2500, undefined, t159552, uint32_t(2)); });
}
// graves 77470
Value w11949(const Call& c) { Globals& G = *now_; (void)c;     Value K_73342 = c[0]; Value i_73343 = c[1]; Value T5_73344 = c[2]; 
const Value t160084 = T5_73344; needObject(t160084); Value r_73345 = get(t160084, NM(157), SITE(107710)); Value P15_73346 = ({ const Value t160085[] = {K_73342, get(T5_73344, NM(113), SITE(107711)), add(get(T5_73344, NM(8), SITE(107712)), Value(1.0)), get(T5_73344, NM(264), SITE(107713)), get(T5_73344, NM(49), SITE(107714))}; call(G.pen5_2492, undefined, t160085, uint32_t(5)); });
(void)({ const double t160086 = 0.9; set(get(K_73342, NM(159), SITE(107715)), NM(182), Value(t160086), SITE(107716)); t160086; });
{ double j_73347 = 0.0;
for (; (j_73347 < 9.0); (j_73347 = (j_73347 + 1.0))) {
{
Value a2_73348 = ({ double t160089 = ((j_73347 - 4.5) * 3.0); add(Value(t160089), ({ const Value t160088[] = {Value(j_73347)}; call(r_73345, undefined, t160088, uint32_t(1)); })); }); double h4_73349 = (1.0 + (0.9 * num(({ const Value t160090[] = {Value((10.0 + j_73347))}; call(r_73345, undefined, t160090, uint32_t(1)); })))); Value q2_73350 = ({ const Value t160091 = T5_73344; ({ const Value t160092[] = {({ Value t160094 = G.WASH_2536; element(t160094, double(i32((num(({ const Value t160093[] = {Value((20.0 + j_73347))}; call(r_73345, undefined, t160093, uint32_t(1)); })) * 8.0)) | i32(0.0))); })}; invoke(t160091, NM(269), SITE(107717), t160092, uint32_t(1)); }); });
(void)({ const Value t160095 = P15_73346; ({ const Value t160096[] = {a2_73348, Value(0.0), Value(1.8), Value(0.5), ({ const Value t160097 = T5_73344; ({ const Value t160098[] = {listed({Value(196.0), Value(192.0), Value(178.0)})}; invoke(t160097, NM(269), SITE(107718), t160098, uint32_t(1)); }); })}; invoke(t160095, NM(112), SITE(107719), t160096, uint32_t(5)); }); });
(void)({ const Value t160099 = P15_73346; ({ const Value t160100[] = {add(a2_73348, Value(0.3)), Value(0.5), Value(1.1), Value(h4_73349), q2_73350}; invoke(t160099, NM(112), SITE(107720), t160100, uint32_t(5)); }); });
(void)({ const Value t160101 = P15_73346; ({ const Value t160102[] = {listed({listed({a2_73348, Value((0.5 + h4_73349))}), listed({add(a2_73348, Value(0.3)), Value((0.6 + h4_73349)), add(a2_73348, Value(0.8)), Value((1.1 + h4_73349))}), listed({add(a2_73348, Value(1.4)), Value((0.6 + h4_73349)), add(a2_73348, Value(1.8)), Value((0.5 + h4_73349))})}), ({ const Value t160103 = T5_73344; ({ const Value t160104[] = {listed({Value(164.0), Value(88.0), Value(62.0)})}; invoke(t160103, NM(269), SITE(107721), t160104, uint32_t(1)); }); })}; invoke(t160101, NM(512), SITE(107722), t160102, uint32_t(2)); }); });
}
} }
return undefined;
}
// fishdry 78462
Value w12022(const Call& c) { Globals& G = *now_; (void)c;     Value K_74081 = c[0]; Value q2_74082 = c[1]; Value T5_74083 = c[2]; 
Value P15_74084 = ({ const Value t162367[] = {K_74081, get(T5_74083, NM(7), SITE(109270)), get(T5_74083, NM(8), SITE(109271)), get(T5_74083, NM(264), SITE(109272)), get(T5_74083, NM(268), SITE(109273))}; call(G.pen5_2492, undefined, t162367, uint32_t(5)); }); Value f3_74085 = get(T5_74083, NM(181), SITE(109274));
(void)({ const double t162368 = 0.9; set(get(K_74081, NM(159), SITE(109275)), NM(182), Value(t162368), SITE(109276)); t162368; });
{ double j_74086 = 0.0;
for (; (j_74086 < 3.0); (j_74086 = (j_74086 + 1.0))) {
{
double a2_74087 = ((-4.0) + (j_74086 * 2.8)); Value l_74088 = Value(array());
(void)({ const Value t162370 = P15_74084; ({ const Value t162371[] = {listed({listed({Value(a2_74087), Value(0.7)}), listed({Value((a2_74087 + 0.3)), Value(1.05)}), listed({Value((a2_74087 + 2.5)), Value(1.05)}), listed({Value((a2_74087 + 2.3)), Value(0.7)})}), ({ const Value t162372[] = {listed({Value(176.0), Value(146.0), Value(104.0)})}; call(f3_74085, undefined, t162372, uint32_t(1)); })}; invoke(t162370, NM(274), SITE(109277), t162371, uint32_t(2)); }); });
(void)({ const Value t162373 = P15_74084; ({ const Value t162374[] = {listed({listed({listed({Value((a2_74087 + 0.1)), Value(0.0)}), listed({Value((a2_74087 + 0.1)), Value(0.7)})}), listed({listed({Value((a2_74087 + 2.2)), Value(0.0)}), listed({Value((a2_74087 + 2.2)), Value(0.7)})})})}; invoke(t162373, NM(275), SITE(109278), t162374, uint32_t(1)); }); });
{ double e_74089 = 0.0;
for (; (e_74089 < 8.0); (e_74089 = (e_74089 + 1.0))) {
(void)({ const Value t162376 = l_74088; ({ const Value t162377[] = {listed({listed({Value(((a2_74087 + 0.3) + (e_74089 * 0.26))), Value(0.78)}), listed({Value(((a2_74087 + 0.42) + (e_74089 * 0.26))), Value(0.96)})})}; invoke(t162376, NM(2), SITE(109279), t162377, uint32_t(1)); }); });
} }
(void)({ const Value t162378 = P15_74084; ({ const Value t162379[] = {l_74088, ({ const Value t162380[] = {listed({Value(212.0), Value(208.0), Value(196.0)})}; call(f3_74085, undefined, t162380, uint32_t(1)); }), Value(Jmax(1.0, (0.08 * num(get(T5_74083, NM(264), SITE(109280))))))}; invoke(t162378, NM(275), SITE(109281), t162379, uint32_t(3)); }); });
}
} }
(void)({ const Value t162381[] = {K_74081, add(get(q2_74082, NM(78), SITE(109282)), Value(5.0)), get(q2_74082, NM(138), SITE(109283)), get(q2_74082, NM(140), SITE(109284)), made(SHAPE(4), {TX(719), Value((-1.0))})}; call(G.farmer_2541, undefined, t162381, uint32_t(5)); });
return undefined;
}
// groves2 79008
Value w12062(const Call& c) { Globals& G = *now_; (void)c;     Value X_74285 = c[0]; Value z_74286 = c[1]; Value base10_74287 = c[2]; Value k_74288 = c[3]; Value sd_74289 = c[4]; 
double n3_74290 = ({ double t162855 = (num(({ const Value t162853[] = {sd_74289, k_74288, Value((num(X_74285) / ((num(z_74286) * 0.42) + 200.0)))}; call(G.noise_260, undefined, t162853, uint32_t(3)); })) * 0.65); (t162855 + (num(({ const Value t162854[] = {sd_74289, add(k_74288, Value(40.0)), Value((num(X_74285) / ((num(z_74286) * 0.15) + 60.0)))}; call(G.noise_260, undefined, t162854, uint32_t(3)); })) * 0.35)); }); double off3_74291 = Jmax(0.0, (num(z_74286) - 46.0)); double r_74292 = (1.06 - Jhypot(num(({ const Value t162856[] = {sd_74289, add(k_74288, Value(100.0)), Value((num(X_74285) / ((num(z_74286) * 0.3) + 420.0)))}; call(G.noise_260, undefined, t162856, uint32_t(3)); })), 0.18));
return Value(({ double t162857 = ((num(base10_74287) - 0.6) + ((Jmin(off3_74291, 1500.0) * 0.045) * (0.3 + n3_74290))); (t162857 + (less(z_74286, Value(2500.0), 0) ? 0.0 : ((((less(z_74286, Value(9000.0), 0) ? 130.0 : 460.0) * r_74292) * r_74292) + (60.0 * n3_74290)))); }));
}
// function 81546
Value w12218(const Call& c) { (void)c;   const Value K_75482 = c.fn->held_()[0]; const Value i_75483 = c.fn->held_()[1];   
{ double e_75493 = 0.0;
for (; (e_75493 < 10.0); (e_75493 = (e_75493 + 1.0))) {
(void)({ double t166330 = ({ double t166326 = ({ double t166324 = (num(get(i_75483, NM(78), SITE(111595))) - 28.0); (t166324 + (e_75493 * 6.0)); }); (t166326 + (1.6 * std::sin(({ double t166325 = (num(get(K_75482, NM(153), SITE(111596))) * 0.13); (t166325 + (e_75493 * 2.0)); })))); }); double t166331 = (num(get(i_75483, NM(138), SITE(111597))) - 1.6); Value t166332 = ({ Value t166327 = get(i_75483, NM(136), SITE(111598)); add(t166327, Value(e_75493)); }); double t166333 = ((std::cos(({ double t166328 = (num(get(K_75482, NM(153), SITE(111599))) * 0.13); (t166328 + (e_75493 * 2.0)); })) > 0.0) ? 1.0 : (-1.0)); f3026(K_75482, Value(t166330), Value(t166331), t166332, Value(t166333), (truthy(Jmod(e_75493, 3.0)) ? Value(({ double t166329 = (num(get(K_75482, NM(153), SITE(111600))) * 2.2); (t166329 + e_75493); })) : ({ 0.0; undefined; }))); });
} }
(void)({ const Value t166334 = K_75482; ({ const Value t166335[] = {TX(8115), add(get(i_75483, NM(78), SITE(111601)), Value(33.0)), Value((num(get(i_75483, NM(138), SITE(111602))) - 1.0)), made(SHAPE(1850), {Value((-1.0)), get(K_75482, NM(153), SITE(111603)), TX(8254)})}; invoke(t166334, NM(986), SITE(111604), t166335, uint32_t(4)); }); });
(void)({ const Value t166336 = K_75482; ({ const Value t166337[] = {TX(8115), add(get(i_75483, NM(78), SITE(111605)), Value(35.6)), Value((num(get(i_75483, NM(138), SITE(111606))) - 0.6)), made(SHAPE(1851), {Value(1.0), add(get(K_75482, NM(153), SITE(111607)), Value(2.0)), TX(8255), Value(0.8)})}; invoke(t166336, NM(986), SITE(111608), t166337, uint32_t(4)); }); });
return undefined;
}
// green2 82169
Value w12283(const Call& c) { Globals& G = *now_; (void)c;     Value d_75946 = c[0]; 
return (less(d_75946, Value(105.0), 0) ? Value(1.0) : (less(d_75946, Value(170.0), 0) ? Value((1.0 - num(({ const Value t167721[] = {d_75946, Value(105.0), Value(170.0)}; call(G.ease_258, undefined, t167721, uint32_t(3)); })))) : ({ const Value t167722[] = {d_75946, Value(322.0), Value(362.0)}; call(G.ease_258, undefined, t167722, uint32_t(3)); })));
}
// sand2 82223
Value w12303(const Call& c) { Globals& G = *now_; (void)c;     Value X_76042 = c[0]; Value z_76043 = c[1]; Value base10_76044 = c[2]; Value k_76045 = c[3]; Value sd_76046 = c[4]; 
Value n3_76047 = ({ const Value t167827[] = {sd_76046, k_76045, X_76042, z_76043}; call(G.roll2_2649, undefined, t167827, uint32_t(4)); }); double off3_76048 = Jmax(0.0, (num(z_76043) - 45.0)); Value low9_76049 = add(add(base10_76044, Value(((num(({ const Value t167828[] = {Value(off3_76048), Value(10.0), Value(200.0)}; call(G.ease_258, undefined, t167828, uint32_t(3)); })) * 1.2) * num(n3_76047)))), Value((off3_76048 * 0.003)));
if (less(z_76043, Value(420.0), 0)) {
return low9_76049;
}
double w_76050 = ((num(z_76043) * 0.2) + 260.0); double a2_76051 = (1.0 - std::fabs(num(({ const Value t167829[] = {sd_76046, add(k_76045, Value(100.0)), Value((num(X_76042) / w_76050))}; call(G.noise_260, undefined, t167829, uint32_t(3)); })))); double b_76052 = (1.0 - std::fabs(num(({ const Value t167830[] = {sd_76046, add(k_76045, Value(120.0)), Value((num(X_76042) / (w_76050 * 0.42)))}; call(G.noise_260, undefined, t167830, uint32_t(3)); })))); Value on13_76053 = ({ const Value t167831[] = {({ const Value t167832[] = {sd_76046, add(k_76045, Value(160.0)), Value((num(X_76042) / 5200.0))}; call(G.noise_260, undefined, t167832, uint32_t(3)); }), Value((-0.45)), Value(0.1)}; call(G.ease_258, undefined, t167831, uint32_t(3)); }); double tall2_76054 = (less(z_76043, Value(700.0), 0) ? 26.0 : (less(z_76043, Value(1300.0), 0) ? 70.0 : (less(z_76043, Value(2600.0), 0) ? 130.0 : (less(z_76043, Value(5000.0), 0) ? 200.0 : (less(z_76043, Value(9000.0), 0) ? 250.0 : 290.0)))));
return add(low9_76049, Value(({ double t167833 = ((tall2_76054 * num(on13_76053)) * ((0.1 + (0.66 * Jpow(a2_76051, 2.2))) + (((0.26 * b_76052) * b_76052) * a2_76051))); (t167833 * (less(z_76043, Value(20000.0), 1) ? 0.6 : 1.0)); })));
}
// snowline 83061
Value w12337(const Call& c) { Globals& G = *now_; (void)c;     Value d_76094 = c[0]; 
return Value((2600.0 + (1550.0 * num(({ const Value t167858[] = {Value(std::fabs((Jmod(num(add(d_76094, Value(145.0))), 365.0) - 182.5))), Value(20.0), Value(140.0)}; call(G.ease_258, undefined, t167858, uint32_t(3)); })))));
}
// royal 85020
Value w12500(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t169013[] = {Value(4.0), ({ const Value t169014[] = {G.royal_2745}; call(G.mid3_2521, undefined, t169014, uint32_t(1)); })}; call(G.set7_2500, undefined, t169013, uint32_t(2)); });
}
// Y 85486
Value w12525(const Call& c) { (void)c;   const Value y_76729 = c.fn->held_()[0];   
return y_76729;
}
// evac 86638
Value w12626(const Call& c) { Globals& G = *now_; (void)c;     Value K_77562 = c[0]; Value q2_77563 = c[1]; Value T5_77564 = c[2]; 
Value P15_77565 = ({ const Value t171937[] = {K_77562, T5_77564}; call(G.small6_2738, undefined, t171937, uint32_t(2)); }); const Value t171938 = K_77562; needObject(t171938); Value c2_77566 = get(t171938, NM(159), SITE(114920));
(void)({ const Value t171939 = P15_77565; ({ const Value t171940[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(3.0)})})}), ({ const Value t171941 = T5_77564; ({ const Value t171942[] = {listed({Value(160.0), Value(162.0), Value(160.0)})}; invoke(t171941, NM(181), SITE(114921), t171942, uint32_t(1)); }); }), Value(1.7)}; invoke(t171939, NM(275), SITE(114922), t171940, uint32_t(3)); }); });
(void)({ const Value t171943 = P15_77565; ({ const Value t171944[] = {Value((-0.75)), Value(1.7), Value(1.5), Value(1.6), ({ const Value t171945 = T5_77564; ({ const Value t171946[] = {listed({Value(52.0), Value(92.0), Value(150.0)})}; invoke(t171945, NM(181), SITE(114923), t171946, uint32_t(1)); }); })}; invoke(t171943, NM(112), SITE(114924), t171944, uint32_t(5)); }); });
(void)({ const Value t171947 = c2_77566; invoke(t171947, NM(179), SITE(114925), nullptr, uint32_t(0)); });
(void)({ const Value t171948 = c2_77566; ({ const Value t171949[] = {({ const Value t171950 = P15_77565; ({ const Value t171951[] = {Value(0.0)}; invoke(t171950, NM(113), SITE(114926), t171951, uint32_t(1)); }); }), ({ const Value t171952 = P15_77565; ({ const Value t171953[] = {Value(2.75)}; invoke(t171952, NM(270), SITE(114927), t171953, uint32_t(1)); }); }), Value((0.34 * num(get(P15_77565, NM(264), SITE(114928))))), Value(0.0), Value(G.TAU43_2725)}; invoke(t171948, NM(195), SITE(114929), t171949, uint32_t(5)); }); });
(void)({ const Value t171956 = ({ const Value t171954 = K_77562; ({ const Value t171955[] = {G.WHITE16_2726, Value(0.95)}; invoke(t171954, NM(262), SITE(114930), t171955, uint32_t(2)); }); }); set(c2_77566, NM(178), t171956, SITE(114931)); t171956; });
(void)({ const double t171957 = Jmax(1.0, (0.09 * num(get(P15_77565, NM(264), SITE(114932))))); set(c2_77566, NM(182), Value(t171957), SITE(114933)); t171957; });
(void)({ const Value t171958 = c2_77566; invoke(t171958, NM(183), SITE(114934), nullptr, uint32_t(0)); });
(void)({ const double t171959 = 0.9; set(c2_77566, NM(182), Value(t171959), SITE(114935)); t171959; });
(void)({ const Value t171960 = P15_77565; ({ const Value t171961[] = {TX(8491), Value(0.0), Value(2.1), Value(0.2), ({ const Value t171962 = K_77562; ({ const Value t171963[] = {G.WHITE16_2726, Value(0.95)}; invoke(t171962, NM(262), SITE(114936), t171963, uint32_t(2)); }); })}; invoke(t171960, NM(39), SITE(114937), t171961, uint32_t(5)); }); });
(void)({ const Value t171964 = P15_77565; ({ const Value t171965[] = {TX(8492), Value(0.0), Value(1.84), Value(0.22), ({ const Value t171966 = K_77562; ({ const Value t171967[] = {G.WHITE16_2726, Value(0.95)}; invoke(t171966, NM(262), SITE(114938), t171967, uint32_t(2)); }); })}; invoke(t171964, NM(39), SITE(114939), t171965, uint32_t(5)); }); });
return undefined;
}
// tortoise 86749
Value w12643(const Call& c) { Globals& G = *now_; (void)c;     Value K_77667 = c[0]; Value q2_77668 = c[1]; Value T5_77669 = c[2]; 
const Value t172232 = listOf(({ const Value t172231[] = {get(K_77667, NM(153), SITE(115129)), Value(0.06), Value(3.0)}; call(G.turn_2770, undefined, t172231, uint32_t(3)); })); Value at15_77670 = element(t172232, 0.0); Value dir_77671 = element(t172232, 1.0);
(void)({ const Value t172233 = K_77667; ({ const Value t172234[] = {TX(1123), add(get(q2_77668, NM(78), SITE(115130)), at15_77670), get(q2_77668, NM(138), SITE(115131)), made(SHAPE(1876), {dir_77671, TX(394), Value(1.7)})}; invoke(t172233, NM(986), SITE(115132), t172234, uint32_t(4)); }); });
return undefined;
}
// cattle 86753
Value w12644(const Call& c) { (void)c;     Value K_77672 = c[0]; Value q2_77673 = c[1]; Value T5_77674 = c[2]; 
double n3_77675 = (3.0 + double(i32((num(({ const Value t172235 = T5_77674; ({ const Value t172236[] = {Value(1.0)}; invoke(t172235, NM(157), SITE(115133), t172236, uint32_t(1)); }); })) * 5.0)) | i32(0.0)));
{ double j_77676 = 0.0;
for (; (j_77676 < n3_77675); (j_77676 = (j_77676 + 1.0))) {
{
Value X_77677 = ({ Value t172241 = ({ Value t172238 = get(q2_77673, NM(78), SITE(115134)); add(t172238, Value(((j_77676 - (n3_77675 / 2.0)) * 6.0))); }); add(t172241, Value((3.0 * num(({ const Value t172239 = T5_77674; ({ const Value t172240[] = {Value((30.0 + j_77676))}; invoke(t172239, NM(157), SITE(115135), t172240, uint32_t(1)); }); }))))); }); Value z_77678 = ({ Value t172244 = get(q2_77673, NM(138), SITE(115136)); add(t172244, Value((8.0 * num(({ const Value t172242 = T5_77674; ({ const Value t172243[] = {Value((20.0 + j_77676))}; invoke(t172242, NM(157), SITE(115137), t172243, uint32_t(1)); }); }))))); });
(void)({ const Value t172245 = K_77672; ({ const Value t172246[] = {TX(546), X_77677, z_77678, made(SHAPE(1880), {Value((less(({ const Value t172247 = T5_77674; ({ const Value t172248[] = {Value((4.0 + j_77676))}; invoke(t172247, NM(157), SITE(115138), t172248, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(((std::sin(({ double t172249 = (num(get(K_77672, NM(153), SITE(115139))) * 0.16); (t172249 + (j_77676 * 2.0)); })) > 0.0) ? 1.0 : 0.0)), ({ Value t172251 = listed({TX(1057), TX(1137), TX(8510), TX(8511)}); element(t172251, double(i32(num(({ Value t172250 = get(q2_77673, NM(140), SITE(115140)); add(t172250, Value(j_77676)); }))) & i32(3.0))); }), ({ Value t172252 = get(K_77672, NM(153), SITE(115141)); add(t172252, Value(j_77676)); })})}; invoke(t172245, NM(986), SITE(115142), t172246, uint32_t(4)); }); });
if (less(({ const Value t172253 = T5_77674; ({ const Value t172254[] = {Value((40.0 + j_77676))}; invoke(t172253, NM(157), SITE(115143), t172254, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t172255 = K_77672; ({ const Value t172256[] = {TX(8205), add(X_77677, Value(1.6)), Value((num(z_77678) - 0.5)), made(SHAPE(1683), {Value(1.0), TX(8508)})}; invoke(t172255, NM(986), SITE(115144), t172256, uint32_t(4)); }); });
}
}
} }
return undefined;
}
// function 88057
Value w12716(const Call& c) { (void)c;   const double y_78100 = num(c.fn->held_()[0]);  Value x_78101 = c[0]; 
return listed({listed({x_78101, Value(y_78100)}), listed({x_78101, Value((y_78100 + 3.0))})});
}
// edge5 88466
Value f12753(double k_78376, double e_78377, Value sd_78361, Value i_78351, double zn_78360, double zf_78359) { Globals& G = *now_; 
double g2_78378 = ((e_78377 / 48.0) * G.TAU44_2792); double q2_78379 = (k_78376 * (1.0 + (0.12 * num(({ const Value t174354[] = {sd_78361, Value((1780.0 + double(i32(num(get(i_78351, NM(136), SITE(116329)))) & i32(63.0)))), Value((((std::cos(g2_78378) * 1.6) + 5.0) + std::sin(g2_78378)))}; call(G.noise_260, undefined, t174354, uint32_t(3)); })))));
return listed({Value(((std::cos(g2_78378) * 46.0) * q2_78379)), ({ const Value t174355[] = {Value(zn_78360), Value(zf_78359), ({ const Value t174356[] = {Value((0.5 + ((0.5 * std::sin(g2_78378)) * q2_78379))), Value((-0.03)), Value(1.05)}; call(G.clamp4_255, undefined, t174356, uint32_t(3)); })}; call(G.mix3_256, undefined, t174355, uint32_t(3)); })});
}
// afloat3 89058
Value w12815(const Call& c) { Globals& G = *now_; (void)c;     Value K_78790 = c[0]; Value T5_78791 = c[1]; Value X_78792 = c[2]; Value z_78793 = c[3]; Value t175702 = c[4]; if (t175702.undef()) t175702 = Value(1.0); Value dir_78794 = t175702; 
(void)({ const double t175703 = 0.9; set(get(K_78790, NM(159), SITE(117039)), NM(182), Value(t175703), SITE(117040)); t175703; });
return ({ const Value t175704[] = {K_78790, ({ const Value t175705 = K_78790; ({ const Value t175706[] = {X_78792, z_78793}; invoke(t175705, NM(322), SITE(117041), t175706, uint32_t(2)); }); }), ({ const Value t175707 = K_78790; ({ const Value t175708[] = {({ const Value t175709[] = {K_78790, X_78792}; call(G.levOf_2830, undefined, t175709, uint32_t(2)); }), z_78793}; invoke(t175707, NM(323), SITE(117042), t175708, uint32_t(2)); }); }), Value(({ Value t175710 = get(K_78790, NM(201), SITE(117043)); (num(t175710) / num(add(z_78793, get(K_78790, NM(313), SITE(117044))))); })), get(T5_78791, NM(268), SITE(117045)), dir_78794}; call(G.pen5_2492, undefined, t175704, uint32_t(6)); });
}
// coffeewindow 89193
Value w12832(const Call& c) { Globals& G = *now_; (void)c;     Value K_78911 = c[0]; Value q2_78912 = c[1]; Value T5_78913 = c[2]; 
Value P15_78914 = ({ const Value t175988[] = {K_78911, T5_78913}; call(G.S0_2843, undefined, t175988, uint32_t(2)); }); Value f3_78915 = get(T5_78913, NM(181), SITE(117206));
(void)({ const Value t175989 = P15_78914; ({ const Value t175990[] = {Value((-2.6)), Value(0.0), Value(5.2), Value(2.7), ({ const Value t175991[] = {listed({Value(232.0), Value(208.0), Value(168.0)})}; call(f3_78915, undefined, t175991, uint32_t(1)); })}; invoke(t175989, NM(112), SITE(117207), t175990, uint32_t(5)); }); });
(void)({ const Value t175992 = P15_78914; ({ const Value t175993[] = {Value((-2.0)), Value(1.1), Value(4.0), Value(1.2), ({ const Value t175994 = K_78911; ({ const Value t175995[] = {({ const Value t175996 = K_78911; ({ const Value t175997[] = {({ const Value t175998 = get(K_78911, NM(191), SITE(117208)); ({ const Value t175999[] = {listed({Value(92.0), Value(84.0), Value(76.0)})}; invoke(t175998, NM(296), SITE(117209), t175999, uint32_t(1)); }); }), listed({Value(255.0), Value(216.0), Value(150.0)}), Value((0.85 * num(get(get(K_78911, NM(191), SITE(117210)), NM(223), SITE(117211)))))}; invoke(t175996, NM(263), SITE(117212), t175997, uint32_t(3)); }); })}; invoke(t175994, NM(262), SITE(117213), t175995, uint32_t(1)); }); })}; invoke(t175992, NM(112), SITE(117214), t175993, uint32_t(5)); }); });
(void)({ const Value t176000 = P15_78914; ({ const Value t176001[] = {Value((-2.3)), Value(1.0), Value(4.6), Value(0.14), ({ const Value t176002[] = {listed({Value(240.0), Value(236.0), Value(224.0)})}; call(f3_78915, undefined, t176002, uint32_t(1)); })}; invoke(t176000, NM(112), SITE(117215), t176001, uint32_t(5)); }); });
(void)({ const Value t176003 = P15_78914; ({ const Value t176004[] = {listed({listed({Value((-2.7)), Value(2.9)}), listed({Value((-3.0)), Value(2.4)}), listed({Value(3.0), Value(2.4)}), listed({Value(2.7), Value(2.9)})}), ({ const Value t176005[] = {listed({Value(196.0), Value(72.0), Value(62.0)})}; call(f3_78915, undefined, t176005, uint32_t(1)); })}; invoke(t176003, NM(274), SITE(117216), t176004, uint32_t(2)); }); });
(void)({ const Value t176006 = P15_78914; ({ const Value t176007[] = {listed({listed({listed({Value((-1.1)), Value(2.8)}), listed({Value((-1.1)), Value(3.0)})}), listed({listed({Value(1.1), Value(2.8)}), listed({Value(1.1), Value(3.0)})})}), ({ const Value t176008[] = {listed({Value(112.0), Value(100.0), Value(88.0)})}; call(f3_78915, undefined, t176008, uint32_t(1)); }), Value(1.2)}; invoke(t176006, NM(275), SITE(117217), t176007, uint32_t(3)); }); });
(void)({ const Value t176009 = P15_78914; ({ const Value t176010[] = {Value((-1.5)), Value(2.98), Value(3.0), Value(0.58), ({ const Value t176011[] = {listed({Value(240.0), Value(230.0), Value(206.0)})}; call(f3_78915, undefined, t176011, uint32_t(1)); })}; invoke(t176009, NM(112), SITE(117218), t176010, uint32_t(5)); }); });
(void)({ const Value t176012 = P15_78914; ({ const Value t176013[] = {TX(8553), Value(0.0), Value(3.12), Value(0.42), ({ const Value t176014[] = {listed({Value(112.0), Value(52.0), Value(42.0)})}; call(f3_78915, undefined, t176014, uint32_t(1)); })}; invoke(t176012, NM(39), SITE(117219), t176013, uint32_t(5)); }); });
(void)({ const Value t176015[] = {K_78911, P15_78914, Value(0.4), Value(1.1), ({ const Value t176016[] = {listed({Value(240.0), Value(238.0), Value(230.0)})}; call(f3_78915, undefined, t176016, uint32_t(1)); }), ({ const Value t176017[] = {listed({Value(150.0), Value(108.0), Value(84.0)})}; call(f3_78915, undefined, t176017, uint32_t(1)); })}; call(G.body_2811, undefined, t176015, uint32_t(6)); });
{ double e_78916 = 0.0;
for (; (e_78916 < 3.0); (e_78916 = (e_78916 + 1.0))) {
(void)({ const Value t176019 = P15_78914; ({ const Value t176020[] = {Value(((-1.4) + (e_78916 * 0.5))), Value(1.14), Value(0.14), Value(0.16), ({ const Value t176021[] = {listed({Value(246.0), Value(244.0), Value(236.0)})}; call(f3_78915, undefined, t176021, uint32_t(1)); }), Value(false)}; invoke(t176019, NM(112), SITE(117220), t176020, uint32_t(6)); }); });
} }
{ double e_78917 = 0.0;
for (; (e_78917 < 4.0); (e_78917 = (e_78917 + 1.0))) {
(void)({ const Value t176023 = K_78911; ({ const Value t176024[] = {({ Value t176026 = get(q2_78912, NM(78), SITE(117221)); add(t176026, ({ Value t176025 = listed({Value((-1.6)), Value((-0.7)), Value(1.4), Value(3.4)}); element(t176025, e_78917); })); }), Value((num(get(q2_78912, NM(138), SITE(117222))) - 0.4)), ({ Obj* t176027 = object(6); copyInto(t176027, ({ const Value t176028 = K_78911; ({ const Value t176029[] = {({ Value t176030 = get(q2_78912, NM(140), SITE(117223)); add(t176030, Value(e_78917)); })}; invoke(t176028, NM(378), SITE(117224), t176029, uint32_t(1)); }); })); t176027->put(NM(144), ({ Value t176031 = listed({Value(1.0), Value((-1.0)), Value((-1.0)), Value(1.0)}); element(t176031, e_78917); })); t176027->put(NM(143), ((e_78917 == 1.0) ? TX(1063) : TX(70))); t176027->put(NM(58), ((e_78917 == 2.0) ? TX(717) : ({ 0.0; undefined; }))); t176027->put(NM(103), Value(double(i32(e_78917) & i32(1.0)))); t176027->put(NM(104), TX(8554)); Value{t176027}; })}; invoke(t176023, NM(156), SITE(117225), t176024, uint32_t(3)); }); });
} }
if (less(({ const Value t176032 = T5_78913; ({ const Value t176033[] = {Value(5.0)}; invoke(t176032, NM(157), SITE(117226), t176033, uint32_t(1)); }); }), Value(0.6), 0)) {
{
(void)({ const Value t176034 = K_78911; ({ const Value t176035[] = {add(get(q2_78912, NM(78), SITE(117227)), Value(5.0)), get(q2_78912, NM(138), SITE(117228)), ({ Obj* t176036 = object(4); copyInto(t176036, ({ const Value t176037 = K_78911; ({ const Value t176038[] = {add(get(q2_78912, NM(140), SITE(117229)), Value(7.0))}; invoke(t176037, NM(378), SITE(117230), t176038, uint32_t(1)); }); })); t176036->put(NM(143), TX(969)); t176036->put(NM(581), TX(1033)); t176036->put(NM(144), Value((-1.0))); Value{t176036}; })}; invoke(t176034, NM(156), SITE(117231), t176035, uint32_t(3)); }); });
for (Walk t176039(listed({Value(4.3), Value(4.62)})); t176039.next();) { Value a2_78918 = t176039.now();
(void)({ const Value t176040 = P15_78914; ({ const Value t176041[] = {listed({listed({a2_78918, Value(0.3)}), listed({Value((num(a2_78918) - 0.03)), Value(0.72)}), listed({add(a2_78918, Value(0.29)), Value(0.72)}), listed({add(a2_78918, Value(0.26)), Value(0.3)})}), ({ const Value t176042[] = {listed({Value(176.0), Value(92.0), Value(60.0)})}; call(f3_78915, undefined, t176042, uint32_t(1)); })}; invoke(t176040, NM(274), SITE(117232), t176041, uint32_t(2)); }); });
}
}
}
return undefined;
}
// r 89545
Value w12866(const Call& c) { Globals& G = *now_; (void)c;   const Value seed2_79091 = c.fn->held_()[0];  Value n3_79096 = c[0]; 
return ({ const Value t176498[] = {seed2_79091, n3_79096}; call(G.hash_259, undefined, t176498, uint32_t(2)); });
}
// function 90732
Value w12966(const Call& c) { (void)c;      
return construct(global(NM(482), SITE(117772)), nullptr, uint32_t(0));
}
// sail 91350
Value w13023(const Call& c) { Globals& G = *now_; (void)c;     Value B13_79583 = c[0]; Value w_79584 = c[1]; Value h4_79585 = c[2]; Value sd_79586 = c[3]; 
double s2_79587 = (truthy(double(i32(num(sd_79586)) & i32(1.0))) ? 1.0 : (-1.0)); Value l_79590 = Value(array()); double n3_79591 = 14.0;
{ double i_79595 = 0.0;
for (; (i_79595 <= n3_79591); (i_79595 = (i_79595 + 1.0))) {
(void)({ const Value t177319 = l_79590; ({ const Value t177320[] = {listed({Value((s2_79587 * f13024((i_79595 / n3_79591), w_79584))), Value(((num(h4_79585) * i_79595) / n3_79591))})}; invoke(t177319, NM(2), SITE(118049), t177320, uint32_t(1)); }); });
} }
{ double i_79596 = n3_79591;
for (; (i_79596 >= 0.0); (i_79596 = (i_79596 - 1.0))) {
(void)({ const Value t177322 = l_79590; ({ const Value t177323[] = {listed({Value((s2_79587 * f13025((i_79596 / n3_79591), w_79584))), Value(((num(h4_79585) * i_79596) / n3_79591))})}; invoke(t177322, NM(2), SITE(118050), t177323, uint32_t(1)); }); });
} }
(void)({ const Value t177324 = B13_79583; ({ const Value t177325[] = {l_79590, listed({Value(86.0), Value(108.0), Value(122.0)})}; invoke(t177324, NM(274), SITE(118051), t177325, uint32_t(2)); }); });
Value c2_79592 = get(B13_79583, NM(159), SITE(118052));
(void)({ const Value t177326 = c2_79592; invoke(t177326, NM(35), SITE(118053), nullptr, uint32_t(0)); });
(void)({ const Value t177327 = B13_79583; ({ const Value t177328[] = {l_79590}; invoke(t177327, NM(273), SITE(118054), t177328, uint32_t(1)); }); });
(void)({ const Value t177329 = c2_79592; invoke(t177329, NM(184), SITE(118055), nullptr, uint32_t(0)); });
(void)({ const Value t177330 = c2_79592; invoke(t177330, NM(316), SITE(118056), nullptr, uint32_t(0)); });
(void)({ const Value t177331 = B13_79583; ({ const Value t177332[] = {Value(((-num(w_79584)) / 2.0)), Value((num(w_79584) / 2.0)), Value(3.0), Value((num(h4_79585) - 3.0)), Value(2.5), Value(3.8), Value(0.86), Value(0.5), sd_79586, Value(0.56), (truthy(Jmod(num(sd_79586), 3.0)) ? G.WARM20_2941 : G.TEAL_2944)}; invoke(t177331, NM(1640), SITE(118057), t177332, uint32_t(11)); }); });
{ double y_79597 = (-num(w_79584));
for (; ({ double t177335 = y_79597; less(Value(t177335), add(h4_79585, w_79584), 0); }); (void)(y_79597 = ({ double t177333 = y_79597; (t177333 + (num(w_79584) * 0.62)); }))) {
{
(void)({ const Value t177336 = B13_79583; ({ const Value t177337[] = {listed({listed({Value(((-num(w_79584)) / 2.0)), Value(y_79597)}), listed({Value((num(w_79584) / 2.0)), Value(({ double t177338 = y_79597; (t177338 + (num(w_79584) * 0.8)); }))})}), element(G.STONE3_2948, 2.0), Value(0.8), Value(0.9)}; invoke(t177336, NM(49), SITE(118058), t177337, uint32_t(4)); }); });
(void)({ const Value t177339 = B13_79583; ({ const Value t177340[] = {listed({listed({Value((num(w_79584) / 2.0)), Value(y_79597)}), listed({Value(((-num(w_79584)) / 2.0)), Value(({ double t177341 = y_79597; (t177341 + (num(w_79584) * 0.8)); }))})}), element(G.STONE3_2948, 2.0), Value(0.8), Value(0.9)}; invoke(t177339, NM(49), SITE(118059), t177340, uint32_t(4)); }); });
}
} }
(void)({ const Value t177342 = c2_79592; invoke(t177342, NM(40), SITE(118060), nullptr, uint32_t(0)); });
(void)({ const Value t177343 = B13_79583; ({ const Value t177344[] = {({ const Value t177345 = l_79590; ({ const Value t177346[] = {Value(0.0), Value((n3_79591 + 1.0))}; invoke(t177345, NM(231), SITE(118061), t177346, uint32_t(2)); }); }), element(G.STONE3_2948, 2.0), Value(1.1)}; invoke(t177343, NM(49), SITE(118062), t177344, uint32_t(3)); }); });
(void)({ const Value t177347 = B13_79583; ({ const Value t177348[] = {({ const Value t177349 = l_79590; ({ const Value t177350[] = {Value((n3_79591 + 1.0))}; invoke(t177349, NM(231), SITE(118063), t177350, uint32_t(1)); }); }), element(G.STONE3_2948, 2.0), Value(1.1)}; invoke(t177347, NM(49), SITE(118064), t177348, uint32_t(3)); }); });
return undefined;
}
// bed 91813
Value w13077(const Call& c) { Globals& G = *now_; (void)c;     Value B13_79925 = c[0]; Value w_79926 = c[1]; Value h4_79927 = c[2]; Value sd_79928 = c[3]; 
(void)({ const Value t178007 = B13_79925; ({ const Value t178008[] = {Value(((-num(w_79926)) / 2.0)), Value(0.0), w_79926, Value(0.32), listed({Value(120.0), Value(88.0), Value(62.0)})}; invoke(t178007, NM(112), SITE(118319), t178008, uint32_t(5)); }); });
{ double i_79929 = 0.0;
for (; ({ double t178010 = i_79929; (t178010 < ((num(w_79926) / 0.5) - 0.5)); }); (i_79929 = (i_79929 + 1.0))) {
{
double x_79930 = ({ double t178011 = (((-num(w_79926)) / 2.0) + 0.3); (t178011 + (i_79929 * 0.5)); }); double k_79931 = Jmod(num(sd_79928), 4.0);
if ((k_79931 == 0.0)) {
{
(void)({ const Value t178012 = B13_79925; ({ const Value t178013[] = {Value(x_79930), Value(0.44), Value(0.2), element(G.LEAFS_2947, 1.0)}; invoke(t178012, NM(261), SITE(118320), t178013, uint32_t(4)); }); });
(void)({ const Value t178014 = B13_79925; ({ const Value t178015[] = {Value(x_79930), Value(0.5), Value(0.12), element(G.LEAFS_2947, 3.0)}; invoke(t178014, NM(261), SITE(118321), t178015, uint32_t(4)); }); });
}
} else {
if ((k_79931 == 1.0)) {
{
(void)({ const Value t178016 = B13_79925; ({ const Value t178017[] = {listed({listed({Value(x_79930), Value(0.3)}), listed({Value(x_79930), Value(1.5)})}), listed({Value(150.0), Value(120.0), Value(84.0)}), Value(0.03)}; invoke(t178016, NM(49), SITE(118322), t178017, uint32_t(3)); }); });
(void)({ const Value t178018 = B13_79925; ({ const Value t178019[] = {Value((x_79930 - 0.2)), Value(0.4), Value(0.4), Value(0.9), add(sd_79928, Value(i_79929)), Value(1.0)}; invoke(t178018, NM(72), SITE(118323), t178019, uint32_t(6)); }); });
(void)({ const Value t178020 = B13_79925; ({ const Value t178021[] = {Value((x_79930 + 0.08)), Value(0.9), Value(0.08), listed({Value(214.0), Value(62.0), Value(48.0)})}; invoke(t178020, NM(261), SITE(118324), t178021, uint32_t(4)); }); });
(void)({ const Value t178022 = B13_79925; ({ const Value t178023[] = {Value((x_79930 - 0.1)), Value(1.2), Value(0.08), listed({Value(214.0), Value(62.0), Value(48.0)})}; invoke(t178022, NM(261), SITE(118325), t178023, uint32_t(4)); }); });
}
} else {
if ((k_79931 == 2.0)) {
{
(void)({ const Value t178024 = B13_79925; ({ const Value t178025[] = {listed({listed({Value(x_79930), Value(0.3)}), listed({Value((x_79930 - 0.12)), Value(0.75)})}), element(G.LEAFS_2947, 3.0), Value(0.06)}; invoke(t178024, NM(49), SITE(118326), t178025, uint32_t(3)); }); });
(void)({ const Value t178026 = B13_79925; ({ const Value t178027[] = {listed({listed({Value(x_79930), Value(0.3)}), listed({Value((x_79930 + 0.12)), Value(0.8)})}), element(G.LEAFS_2947, 3.0), Value(0.06)}; invoke(t178026, NM(49), SITE(118327), t178027, uint32_t(3)); }); });
}
} else {
{
(void)({ const Value t178028 = B13_79925; ({ const Value t178029[] = {Value(x_79930), Value(0.5), Value(0.2), listed({Value(226.0), Value(132.0), Value(52.0)})}; invoke(t178028, NM(261), SITE(118328), t178029, uint32_t(4)); }); });
(void)({ const Value t178030 = B13_79925; ({ const Value t178031[] = {Value((x_79930 + 0.2)), Value(0.42), Value(0.14), element(G.LEAFS_2947, 0.0)}; invoke(t178030, NM(261), SITE(118329), t178031, uint32_t(4)); }); });
}
}
}
}
}
} }
return undefined;
}
// set 94076
Value w13217(const Call& c) { (void)c;      
return Value(true);
}
// pipe 94581
Value w13234(const Call& c) { (void)c;     Value B13_80415 = c[0]; Value y_80416 = c[1]; Value q2_80417 = c[2]; Value w_80418 = c[3]; 
(void)({ const Value t179069 = B13_80415; ({ const Value t179070[] = {listed({listed({Value((-6.0)), y_80416}), listed({Value(6.0), y_80416})}), q2_80417, w_80418}; invoke(t179069, NM(49), SITE(119035), t179070, uint32_t(3)); }); });
(void)({ const Value t179071 = B13_80415; ({ const Value t179072[] = {listed({listed({Value((-6.0)), add(y_80416, Value((num(w_80418) * 0.24)))}), listed({Value(6.0), add(y_80416, Value((num(w_80418) * 0.24)))})}), listed({Value(232.0), Value(236.0), Value(236.0)}), Value((num(w_80418) * 0.16)), Value(0.7)}; invoke(t179071, NM(49), SITE(119036), t179072, uint32_t(4)); }); });
{ double x_80419 = (-5.0);
for (; (x_80419 < 6.0); (void)(x_80419 = (x_80419 + 3.4))) {
(void)({ const Value t179074 = B13_80415; ({ const Value t179075[] = {Value(x_80419), Value((num(y_80416) - (num(w_80418) * 0.7))), Value(0.16), Value((num(w_80418) * 1.4)), listed({Value(70.0), Value(76.0), Value(82.0)}), Value(0.0)}; invoke(t179074, NM(112), SITE(119037), t179075, uint32_t(6)); }); });
} }
return undefined;
}
// glass 95876
Value w13313(const Call& c) { Globals& G = *now_; (void)c;     Value K_80885 = c[0]; Value i_80886 = c[1]; Value B13_80887 = c[2]; Value T5_80888 = c[3]; Value P15_80889 = c[4]; Value mat5_80890 = c[5]; 
const Value t180472 = K_80885; needObject(t180472); Value L3_80891 = get(t180472, NM(191), SITE(119809)); Value c2_80892 = get(t180472, NM(159), SITE(119810)); Value sd_80893 = ({ const Value t180473 = get(i_80886, NM(136), SITE(119811)); truthy(t180473) ? t180473 : Value(1.0); }); Value WOOD7_80894 = listed({Value(186.0), Value(144.0), Value(96.0)});
for (Walk t180474(listed({listed({Value(((-6.4) + (2.0 * num(({ const Value t180476[] = {sd_80893, Value(1.0)}; call(G.hash_259, undefined, t180476, uint32_t(2)); }))))), Value(9.6), Value(2.1)}), listed({Value((6.2 - (2.0 * num(({ const Value t180477[] = {sd_80893, Value(2.0)}; call(G.hash_259, undefined, t180477, uint32_t(2)); }))))), Value(8.6), Value(1.7)})})); t180474.next();) { const Value t180475 = listOf(t180474.now()); Value x_80895 = element(t180475, 0.0); Value h4_80896 = element(t180475, 1.0); Value r_80897 = element(t180475, 2.0);
{
(void)({ const Value t180478 = P15_80889; ({ const Value t180479[] = {listed({listed({listed({x_80895, Value(4.8)}), listed({add(x_80895, Value(0.1)), Value((num(h4_80896) - num(r_80897)))})}), listed({listed({x_80895, Value(6.0)}), listed({Value((num(x_80895) - (num(r_80897) * 0.5))), Value((num(h4_80896) - (num(r_80897) * 0.7)))})}), listed({listed({x_80895, Value(6.3)}), listed({add(x_80895, Value((num(r_80897) * 0.5))), Value((num(h4_80896) - (num(r_80897) * 0.5)))})})}), ({ const Value t180480[] = {listed({Value(112.0), Value(88.0), Value(64.0)})}; call(mat5_80890, undefined, t180480, uint32_t(1)); }), Value((0.16 * num(get(P15_80889, NM(264), SITE(119812)))))}; invoke(t180478, NM(275), SITE(119813), t180479, uint32_t(3)); }); });
{ double e_80898 = 0.0;
for (; (e_80898 < 3.0); (e_80898 = (e_80898 + 1.0))) {
{
(void)({ const Value t180482 = c2_80892; invoke(t180482, NM(179), SITE(119814), nullptr, uint32_t(0)); });
{ double q2_80899 = 0.0;
for (; (q2_80899 < 6.0); (q2_80899 = (q2_80899 + 1.0))) {
{
double a2_80900 = ({ double t180484 = (q2_80899 * 1.05); (t180484 + e_80898); }); double R4_80901 = (num(r_80897) * (0.42 + (0.16 * num(({ const Value t180485[] = {sd_80893, Value(q2_80899), Value(e_80898)}; call(G.hash_259, undefined, t180485, uint32_t(3)); }))))); Value u_80902 = add(x_80895, Value(((std::cos(a2_80900) * num(r_80897)) * 0.72))); double v_80903 = ({ double t180486 = (num(h4_80896) - 0.3); (t180486 + ((std::sin(a2_80900) * num(r_80897)) * 0.5)); });
(void)({ const Value t180487 = c2_80892; ({ const Value t180488[] = {({ Value t180491 = ({ const Value t180489 = P15_80889; ({ const Value t180490[] = {u_80902}; invoke(t180489, NM(113), SITE(119815), t180490, uint32_t(1)); }); }); add(t180491, Value((R4_80901 * num(get(P15_80889, NM(264), SITE(119816)))))); }), ({ const Value t180492 = P15_80889; ({ const Value t180493[] = {Value(v_80903)}; invoke(t180492, NM(270), SITE(119817), t180493, uint32_t(1)); }); })}; invoke(t180487, NM(186), SITE(119818), t180488, uint32_t(2)); }); });
(void)({ const Value t180494 = c2_80892; ({ const Value t180495[] = {({ const Value t180496 = P15_80889; ({ const Value t180497[] = {u_80902}; invoke(t180496, NM(113), SITE(119819), t180497, uint32_t(1)); }); }), ({ const Value t180498 = P15_80889; ({ const Value t180499[] = {Value(v_80903)}; invoke(t180498, NM(270), SITE(119820), t180499, uint32_t(1)); }); }), Value((R4_80901 * num(get(P15_80889, NM(264), SITE(119821))))), Value(0.0), Value(G.TAU52_3113)}; invoke(t180494, NM(195), SITE(119822), t180495, uint32_t(5)); }); });
}
} }
(void)({ const Value t180502 = ({ const Value t180500[] = {({ Value t180501 = G.LEAF4_3121; element(t180501, e_80898); })}; call(mat5_80890, undefined, t180500, uint32_t(1)); }); set(c2_80892, NM(27), t180502, SITE(119823)); t180502; });
(void)({ const Value t180503 = c2_80892; invoke(t180503, NM(181), SITE(119824), nullptr, uint32_t(0)); });
}
} }
}
}
(void)({ const Value t180504[] = {K_80885, P15_80889, Value((-10.4)), Value(10.6), Value(4.75), Value(0.8), sd_80893, mat5_80890, Value(34.0)}; call(G.leaves2_3128, undefined, t180504, uint32_t(9)); });
(void)({ const Value t180505 = P15_80889; ({ const Value t180506[] = {Value((-9.7)), Value(0.0), Value(19.6), Value(4.5), ({ const Value t180507[] = {listed({Value(206.0), Value(204.0), Value(190.0)})}; call(mat5_80890, undefined, t180507, uint32_t(1)); })}; invoke(t180505, NM(112), SITE(119825), t180506, uint32_t(5)); }); });
(void)({ const Value t180508 = T5_80888; ({ const Value t180509[] = {B13_80887}; invoke(t180508, NM(445), SITE(119826), t180509, uint32_t(1)); }); });
(void)({ const Value t180510 = P15_80889; ({ const Value t180511[] = {Value((-10.6)), Value(4.2), Value(21.4), Value(0.6), ({ const Value t180512[] = {WOOD7_80894}; call(mat5_80890, undefined, t180512, uint32_t(1)); })}; invoke(t180510, NM(112), SITE(119827), t180511, uint32_t(5)); }); });
(void)({ const Value t180513 = P15_80889; ({ const Value t180514[] = {listed({listed({listed({Value((-10.6)), Value(4.5)}), listed({Value(10.8), Value(4.5)})})}), null, Value(0.5)}; invoke(t180513, NM(275), SITE(119828), t180514, uint32_t(3)); }); });
for (Walk t180515(listed({Value((-9.6)), Value((-0.55)), Value(2.2), Value(9.5)})); t180515.next();) { Value x_80904 = t180515.now();
(void)({ const Value t180516 = P15_80889; ({ const Value t180517[] = {Value((num(x_80904) - 0.14)), Value(0.0), Value(0.28), Value(4.2), ({ const Value t180518[] = {({ const Value t180519 = WOOD7_80894; ({ const Value t180520[] = {Value(function(w13314, "", 1, {}, 2))}; invoke(t180519, NM(16), SITE(119829), t180520, uint32_t(1)); }); })}; call(mat5_80890, undefined, t180518, uint32_t(1)); })}; invoke(t180516, NM(112), SITE(119830), t180517, uint32_t(5)); }); });
}
{ double e_80906 = 0.0;
for (; (e_80906 < 7.0); (e_80906 = (e_80906 + 1.0))) {
(void)({ const Value t180522[] = {K_80885, P15_80889, ({ double t180524 = ((-10.2) + (e_80906 * 3.4)); add(Value(t180524), ({ const Value t180523[] = {sd_80893, Value(e_80906), Value(6.0)}; call(G.hash_259, undefined, t180523, uint32_t(3)); })); }), Value(4.7), Value((0.4 + (1.0 * num(({ const Value t180525[] = {sd_80893, Value(e_80906), Value(7.0)}; call(G.hash_259, undefined, t180525, uint32_t(3)); }))))), add(sd_80893, Value(e_80906)), mat5_80890}; call(G.vine_3129, undefined, t180522, uint32_t(7)); });
} }
(void)({ const Value t180526 = P15_80889; ({ const Value t180527[] = {Value((-7.4)), Value(3.45), Value(6.2), Value(0.68), ({ const Value t180528[] = {listed({Value(58.0), Value(72.0), Value(66.0)})}; call(mat5_80890, undefined, t180528, uint32_t(1)); })}; invoke(t180526, NM(112), SITE(119831), t180527, uint32_t(5)); }); });
(void)({ const Value t180529[] = {K_80885, P15_80889, ({ const Value t180530[] = {i_80886, get(G.NAMES8_3125, NM(295), SITE(119832))}; call(G.pickOf2_3124, undefined, t180530, uint32_t(2)); }), Value((-4.3)), Value(3.56), Value(0.56), ({ const Value t180531[] = {i_80886, listed({G.MINT_3118, G.AMBER2_3117, G.CYAN_3116}), Value(2.0)}; call(G.pickOf2_3124, undefined, t180531, uint32_t(3)); })}; call(G.neonText2_2495, undefined, t180529, uint32_t(7)); });
(void)({ const Value t180532 = P15_80889; ({ const Value t180533[] = {Value(3.6), Value(3.45), Value(4.6), Value(0.68), ({ const Value t180534[] = {listed({Value(58.0), Value(72.0), Value(66.0)})}; call(mat5_80890, undefined, t180534, uint32_t(1)); })}; invoke(t180532, NM(112), SITE(119833), t180533, uint32_t(5)); }); });
(void)({ const Value t180535[] = {K_80885, P15_80889, TX(8724), Value(5.9), Value(3.6), Value(0.42), G.WARM21_3114}; call(G.neonText2_2495, undefined, t180535, uint32_t(7)); });
{ double e_80907 = 0.0;
for (; (e_80907 < 8.0); (e_80907 = (e_80907 + 1.0))) {
(void)({ const Value t180537 = P15_80889; ({ const Value t180538[] = {listed({listed({Value((10.4 + (e_80907 * 0.75))), Value(3.5)}), listed({Value((11.15 + (e_80907 * 0.75))), Value(3.5)}), listed({Value((11.25 + (e_80907 * 0.8))), Value(2.7)}), listed({Value((10.45 + (e_80907 * 0.8))), Value(2.7)})}), ({ const Value t180539[] = {(truthy(double(i32(e_80907) & i32(1.0))) ? listed({Value(236.0), Value(230.0), Value(216.0)}) : get(T5_80888, NM(905), SITE(119834)))}; call(mat5_80890, undefined, t180539, uint32_t(1)); })}; invoke(t180537, NM(274), SITE(119835), t180538, uint32_t(2)); }); });
} }
for (Walk t180540(listed({Value(10.5), Value(16.3)})); t180540.next();) { Value x_80908 = t180540.now();
(void)({ const Value t180541 = P15_80889; ({ const Value t180542[] = {x_80908, Value(0.0), Value(0.12), Value(3.5), ({ const Value t180543[] = {WOOD7_80894}; call(mat5_80890, undefined, t180543, uint32_t(1)); })}; invoke(t180541, NM(112), SITE(119836), t180542, uint32_t(5)); }); });
}
(void)({ const Value t180544 = P15_80889; ({ const Value t180545[] = {Value(11.4), Value(0.7), Value(1.3), Value(0.08), ({ const Value t180546[] = {WOOD7_80894}; call(mat5_80890, undefined, t180546, uint32_t(1)); })}; invoke(t180544, NM(112), SITE(119837), t180545, uint32_t(5)); }); });
(void)({ const Value t180547 = P15_80889; ({ const Value t180548[] = {Value(12.0), Value(0.0), Value(0.1), Value(0.7), ({ const Value t180549[] = {listed({Value(110.0), Value(112.0), Value(114.0)})}; call(mat5_80890, undefined, t180549, uint32_t(1)); })}; invoke(t180547, NM(112), SITE(119838), t180548, uint32_t(5)); }); });
(void)({ const Value t180550 = P15_80889; ({ const Value t180551[] = {Value(14.0), Value(0.7), Value(1.3), Value(0.08), ({ const Value t180552[] = {WOOD7_80894}; call(mat5_80890, undefined, t180552, uint32_t(1)); })}; invoke(t180550, NM(112), SITE(119839), t180551, uint32_t(5)); }); });
(void)({ const Value t180553 = P15_80889; ({ const Value t180554[] = {Value(14.6), Value(0.0), Value(0.1), Value(0.7), ({ const Value t180555[] = {listed({Value(110.0), Value(112.0), Value(114.0)})}; call(mat5_80890, undefined, t180555, uint32_t(1)); })}; invoke(t180553, NM(112), SITE(119840), t180554, uint32_t(5)); }); });
(void)({ const Value t180556[] = {K_80885, P15_80889, Value((-17.0)), Value((-10.6)), Value(0.0), Value(0.75), add(sd_80893, Value(3.0)), mat5_80890, Value(14.0)}; call(G.leaves2_3128, undefined, t180556, uint32_t(9)); });
{
double x_80909 = (-13.6);
(void)({ const Value t180557 = P15_80889; ({ const Value t180558[] = {Value((x_80909 - 1.6)), Value(0.0), Value(3.2), Value(0.55), ({ const Value t180559[] = {listed({Value(190.0), Value(184.0), Value(170.0)})}; call(mat5_80890, undefined, t180559, uint32_t(1)); })}; invoke(t180557, NM(112), SITE(119841), t180558, uint32_t(5)); }); });
(void)({ const Value t180562 = ({ const Value t180560 = K_80885; ({ const Value t180561[] = {listed({Value(214.0), Value(234.0), Value(240.0)}), Value(0.7)}; invoke(t180560, NM(262), SITE(119842), t180561, uint32_t(2)); }); }); set(c2_80892, NM(178), t180562, SITE(119843)); t180562; });
(void)({ const double t180563 = Jmax(1.0, (0.05 * num(get(P15_80889, NM(264), SITE(119844))))); set(c2_80892, NM(182), Value(t180563), SITE(119845)); t180563; });
(void)({ const Value t180564 = c2_80892; invoke(t180564, NM(179), SITE(119846), nullptr, uint32_t(0)); });
for (Walk t180565(listed({Value((-1.0)), Value(1.0)})); t180565.next();) { Value s2_80910 = t180565.now();
for (Walk t180566(listed({Value(0.5), Value(1.1)})); t180566.next();) { Value w_80911 = t180566.now();
{
(void)({ const Value t180567 = c2_80892; ({ const Value t180568[] = {({ const Value t180569 = P15_80889; ({ const Value t180570[] = {Value(x_80909)}; invoke(t180569, NM(113), SITE(119847), t180570, uint32_t(1)); }); }), ({ const Value t180571 = P15_80889; ({ const Value t180572[] = {Value(1.9)}; invoke(t180571, NM(270), SITE(119848), t180572, uint32_t(1)); }); })}; invoke(t180567, NM(186), SITE(119849), t180568, uint32_t(2)); }); });
(void)({ const Value t180573 = c2_80892; ({ const Value t180574[] = {({ const Value t180575 = P15_80889; ({ const Value t180576[] = {Value((x_80909 + ((num(s2_80910) * num(w_80911)) * 0.6)))}; invoke(t180575, NM(113), SITE(119850), t180576, uint32_t(1)); }); }), ({ const Value t180577 = P15_80889; ({ const Value t180578[] = {Value((3.1 + (0.06 * std::sin(num(add(Value((num(get(K_80885, NM(153), SITE(119851))) * 5.0)), w_80911))))))}; invoke(t180577, NM(270), SITE(119852), t180578, uint32_t(1)); }); }), ({ const Value t180579 = P15_80889; ({ const Value t180580[] = {Value((x_80909 + (num(s2_80910) * num(w_80911))))}; invoke(t180579, NM(113), SITE(119853), t180580, uint32_t(1)); }); }), ({ const Value t180581 = P15_80889; ({ const Value t180582[] = {Value(0.6)}; invoke(t180581, NM(270), SITE(119854), t180582, uint32_t(1)); }); })}; invoke(t180573, NM(242), SITE(119855), t180574, uint32_t(4)); }); });
}
}
}
(void)({ const Value t180583 = c2_80892; invoke(t180583, NM(183), SITE(119856), nullptr, uint32_t(0)); });
}
(void)({ const Value t180584[] = {K_80885, P15_80889, listed({listed({Value((-9.4)), Value(4.0)}), listed({Value((-6.0)), Value(4.0)}), listed({Value((-1.0)), Value(4.0)}), listed({Value(3.0), Value(4.0)}), listed({Value(9.3), Value(4.0)}), listed({Value(11.0), Value(3.3)}), listed({Value(13.4), Value(3.3)}), listed({Value(15.8), Value(3.3)})}), G.WARM21_3114, Value(1.0), Value(1.5)}; call(G.lampRow_2548, undefined, t180584, uint32_t(6)); });
return undefined;
}
// lampsUnder 96004
Value w13321(const Call& c) { Globals& G = *now_; (void)c;     Value K_80965 = c[0]; Value B13_80966 = c[1]; Value H6_80967 = c[2]; Value w_80968 = c[3]; Value t180747 = c[4]; if (t180747.undef()) t180747 = G.COOL3_3115; Value q2_80969 = t180747; 
if (less(get(get(K_80965, NM(191), SITE(119948)), NM(223), SITE(119949)), Value(0.01), 0)) {
return undefined;
}
const Value t180748 = K_80965; needObject(t180748); Value c2_80970 = get(t180748, NM(159), SITE(119950));
(void)({ const Value t180754 = ({ const Value t180749 = K_80965; ({ const Value t180750[] = {({ const Value t180751 = K_80965; ({ const Value t180752[] = {q2_80969, listed({Value(255.0), Value(255.0), Value(255.0)}), Value(0.4)}; invoke(t180751, NM(263), SITE(119951), t180752, uint32_t(3)); }); }), Value((0.9 * num(({ const Value t180753[] = {get(get(K_80965, NM(191), SITE(119952)), NM(223), SITE(119953)), Value(0.0), Value(0.5)}; call(G.ease_258, undefined, t180753, uint32_t(3)); }))))}; invoke(t180749, NM(262), SITE(119954), t180750, uint32_t(2)); }); }); set(c2_80970, NM(27), t180754, SITE(119955)); t180754; });
{ double e_80971 = (-10.0);
for (; (e_80971 <= 10.0); (void)(e_80971 = (e_80971 + 4.0))) {
(void)({ const Value t180756 = c2_80970; ({ const Value t180757[] = {({ const Value t180758 = B13_80966; ({ const Value t180759[] = {Value(e_80971)}; invoke(t180758, NM(113), SITE(119956), t180759, uint32_t(1)); }); }), ({ const Value t180760 = B13_80966; ({ const Value t180761[] = {Value((num(({ const Value t180762[] = {Value((e_80971 / num(w_80968)))}; call(H6_80967, undefined, t180762, uint32_t(1)); })) - 0.12))}; invoke(t180760, NM(270), SITE(119957), t180761, uint32_t(1)); }); }), Value((1.7 * num(get(B13_80966, NM(264), SITE(119958))))), Value(1.7)}; invoke(t180756, NM(46), SITE(119959), t180757, uint32_t(4)); }); });
} }
return undefined;
}
// function 97653
Value w13469(const Call& c) { Globals& G = *now_; (void)c;   const Value x_81669 = c.fn->held_()[0]; const Value W9_81678 = c.fn->held_()[1]; const Value R4_81680 = c.fn->held_()[2]; const Value y_81671 = c.fn->held_()[3]; const Value h4_81672 = c.fn->held_()[4];  Value u_81700 = c[0]; 
return listed({listed({Value((num(x_81669) - num(({ const Value t182353[] = {W9_81678, R4_81680, u_81700}; call(G.mix3_256, undefined, t182353, uint32_t(3)); })))), add(y_81671, Value(((num(h4_81672) * num(u_81700)) * 0.96)))}), listed({add(x_81669, ({ const Value t182354[] = {W9_81678, R4_81680, u_81700}; call(G.mix3_256, undefined, t182354, uint32_t(3)); })), add(y_81671, Value(((num(h4_81672) * num(u_81700)) * 0.96)))})});
}
// function 99062
Value w13557(const Call& c) { Globals& G = *now_; (void)c;   const Value K_82181 = c.fn->held_()[0]; const Value P15_82182 = c.fn->held_()[1]; const Value G17_82185 = c.fn->held_()[2]; const double n3_82188 = num(c.fn->held_()[3]); const Value X_82186 = c.fn->held_()[4];   
return ({ const Value t183126[] = {K_82181, P15_82182, Value((num(G17_82185) * 0.5)), Value((num(G17_82185) * 0.5)), Value((n3_82188 + 1.0)), X_82186}; call(G.townhouse2_3309, undefined, t183126, uint32_t(6)); });
}
// monkwalk 102112
Value w13742(const Call& c) { Globals& G = *now_; (void)c;     Value K_83456 = c[0]; Value q2_83457 = c[1]; Value T5_83458 = c[2]; 
bool still12_83459 = less(({ const Value t186557 = T5_83458; ({ const Value t186558[] = {Value(4.0)}; invoke(t186557, NM(157), SITE(123048), t186558, uint32_t(1)); }); }), Value(0.4), 0); Value one9_83460 = Value(function(w13743, "one9", 3, {K_83456, q2_83457, Value(still12_83459), T5_83458}, 2));
if (still12_83459) { (void)({ Value t186561 = get(q2_83457, NM(78), SITE(123049)); f13743(t186561, Value((less(({ const Value t186559 = T5_83458; ({ const Value t186560[] = {Value(1.0)}; invoke(t186559, NM(157), SITE(123050), t186560, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(0.0), K_83456, q2_83457, still12_83459, T5_83458); });
 } else { (void)({ const Value t186562[] = {K_83456, get(q2_83457, NM(78), SITE(123051)), get(q2_83457, NM(138), SITE(123052)), get(q2_83457, NM(140), SITE(123053)), Value(44.0), Value(0.9), Value(object()), one9_83460}; call(G.goes_3335, undefined, t186562, uint32_t(8)); });
 }
return undefined;
}
// breathe 104139
Value w13918(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_84324 = c[0]; 
(void)({ const Value t188678 = self; ({ const Value t188679[] = {s2_84324, Value(function(w13919, "", 1, {self}, 2))}; invoke(t188678, NM(1840), SITE(124254), t188679, uint32_t(2)); }); });
return undefined;
}
// lettersWide 107614
Value w14138(const Call& c) { (void)c;     Value t_85495 = c[0]; Value h4_85496 = c[1]; 
return Value(((num(({ const Value t190395 = ({ Arr* t190394 = array(1); spread(t190394, t_85495); Value{t190394}; }); ({ const Value t190396[] = {Value(function(w14139, "", 2, {}, 2)), Value((-1.4))}; invoke(t190395, NM(469), SITE(125373), t190396, uint32_t(2)); }); })) * num(h4_85496)) / 6.0));
}
// lamp 107696
Value w14155(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_85585 = c[0]; Value d_85586 = c[1]; Value y_85587 = c[2]; Value t190500 = c[3]; if (t190500.undef()) t190500 = Value(object()); Value o_85588 = t190500; 
(void)({ const Value t190501 = get(self, NM(287), SITE(125431)); ({ const Value t190502[] = {({ Obj* t190503 = object(8); t190503->put(NM(113), X_85585); t190503->put(NM(247), d_85586); t190503->put(NM(8), y_85587); t190503->put(NM(157), Value(4.6)); t190503->put(NM(159), listed({Value(1.0), Value(0.95), Value(0.84)})); t190503->put(NM(125), Value(0.85)); t190503->put(NM(1727), Value(4.4)); copyInto(t190503, o_85588); Value{t190503}; })}; invoke(t190501, NM(2), SITE(125432), t190502, uint32_t(1)); }); });
return undefined;
}
// now4 110701
Value f14364(Value q2_86821, Value sc_86803) { 
return ({ const Value t193677 = sc_86803; ({ const Value t193678[] = {q2_86821}; invoke(t193677, NM(979), SITE(127105), t193678, uint32_t(1)); }); });
}
// plain 110868
Value w14393(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_86956 = c[0]; 
if (truthy(get(t_86956, NM(77), SITE(127242)))) {
return t_86956;
}
Value q2_86957 = ({ const Value t193812 = ({ const Value t193811 = self; Value t193810 = get(t193811, NM(100), SITE(127243)); if (!truthy(t193810)) { t193810 = construct(global(NM(3206), SITE(127245)), nullptr, uint32_t(0)); set(t193811, NM(100), t193810, SITE(127244)); } t193810; }); ({ const Value t193813[] = {t_86956}; invoke(t193812, NM(196), SITE(127246), t193813, uint32_t(1)); }); });
if (!truthy(q2_86957)) {
(void)({ const Value t193814 = get(self, NM(100), SITE(127247)); ({ const Value t193815[] = {t_86956, (q2_86957 = ({ const Value t193816 = global(NM(51), SITE(127248)); ({ const Value t193817[] = {({ const Value t193818 = global(NM(51), SITE(127249)); ({ const Value t193819[] = {t_86956}; invoke(t193818, NM(1522), SITE(127250), t193819, uint32_t(1)); }); }), made(SHAPE(2031), {Value(array()), Value(Jmod(Jround(num(get(t_86956, NM(78), SITE(127251)))), 3.0))})}; invoke(t193816, NM(453), SITE(127252), t193817, uint32_t(2)); }); }))}; invoke(t193814, NM(199), SITE(127253), t193815, uint32_t(2)); }); });
}
return q2_86957;
}
// o 111387
Value f14513(Value z0_87647, Value clip2_87636, Value side7_87640, Value k_87629) { 
return Value(function(w14514, "", 1, {clip2_87636, side7_87640, z0_87647, k_87629}, 2));
}
Value w14513(const Call& c) { (void)c; const Value clip2_87636 = c.fn->held_()[0]; const Value side7_87640 = c.fn->held_()[1]; const Value k_87629 = c.fn->held_()[2]; return Value(f14513(c[0], clip2_87636, side7_87640, k_87629)); }
// function 111425
Value w14521(const Call& c) { (void)c;     Value v_87689 = c[0]; 
return Value((num(v_87689) / 255.0));
}
// function 111493
Value w14550(const Call& c) { (void)c;   const Value o_87793 = c.fn->held_()[0];  Value f3_87800 = c[0]; 
return Value((num(({ const Value t195029[] = {f3_87800}; call(o_87793, undefined, t195029, uint32_t(1)); })) - 0.7));
}
// avenue 111523
Value w14567(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return undefined;
}
// lanterns 111525
Value w14568(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return undefined;
}
// function 111529
Value w14570(const Call& c) { (void)c;   const Value h4_87860 = c.fn->held_()[0];  Value s2_87867 = c[0]; 
return Value((less(s2_87867, add(get(h4_87860, NM(125), SITE(127968)), Value(14.0)), 1) && less(s2_87867, Value((num(get(h4_87860, NM(126), SITE(127969))) - 14.0)), 0)));
}
// pond 111576
Value w14585(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_87936 = c[0]; Value h4_87937 = c[1]; Value Q5_87938 = c[2]; Value l_87939 = c[3]; const Value t195166 = c[4]; needObject(t195166); Value X_87940 = get(t195166, NM(113), SITE(128019)); Value z_87941 = get(t195166, NM(138), SITE(128020)); Value wd_87942 = get(t195166, NM(4), SITE(128021)); Value a2_87943 = c[5]; Value b_87944 = c[6]; 
Value s2_87945 = ({ const Value t195167 = Q5_87938; ({ const Value t195168[] = {X_87940}; invoke(t195167, NM(78), SITE(128022), t195168, uint32_t(1)); }); }); const Value t195169 = k_87936; needObject(t195169); Value L3_87946 = get(t195169, NM(191), SITE(128023)); Value F6_87947 = get(t195169, NM(311), SITE(128024)); Value pt_87948 = get(t195169, NM(3210), SITE(128025));
if ((less(s2_87945, a2_87943, 0) || less(s2_87945, b_87944, 3))) {
return undefined;
}
Value f3_87949 = ({ const Value t195170[] = {s2_87945}; call(F6_87947, undefined, t195170, uint32_t(1)); }); Value o_87950 = ({ const Value t195171 = self; ({ const Value t195172[] = {get(Q5_87938, NM(114), SITE(128026)), f3_87949, z_87941}; invoke(t195171, NM(420), SITE(128027), t195172, uint32_t(3)); }); });
{ double e_87956 = 0.0;
for (; (e_87956 < 28.0); (e_87956 = (e_87956 + 1.0))) {
{
double p_87957 = ((e_87956 / 28.0) * 6.2832); double q2_87958 = (((e_87956 + 1.0) / 28.0) * 6.2832);
(void)({ const Value t195174 = L3_87946; ({ const Value t195175[] = {f14586(p_87957, 1.0, pt_87948, f3_87949, o_87950, wd_87942), f14586(q2_87958, 1.0, pt_87948, f3_87949, o_87950, wd_87942), f14586(0.0, 0.0, pt_87948, f3_87949, o_87950, wd_87942), f14586(0.0, 0.0, pt_87948, f3_87949, o_87950, wd_87942), listed({Value(60.0), Value(104.0), Value(126.0)}), Value(1.0), listed({Value((std::cos(p_87957) * 90.0)), Value((std::sin(p_87957) * 30.0))}), listed({Value((std::cos(q2_87958) * 90.0)), Value((std::sin(q2_87958) * 30.0))})}; invoke(t195174, NM(1660), SITE(128028), t195175, uint32_t(8)); }); });
(void)({ const Value t195176 = L3_87946; ({ const Value t195177[] = {f14586(p_87957, 1.0, pt_87948, f3_87949, o_87950, wd_87942), f14586(q2_87958, 1.0, pt_87948, f3_87949, o_87950, wd_87942), f14586(q2_87958, 1.04, pt_87948, f3_87949, o_87950, wd_87942), f14586(p_87957, 1.04, pt_87948, f3_87949, o_87950, wd_87942), listed({Value(170.0), Value(168.0), Value(158.0)}), Value(3.0)}; invoke(t195176, NM(1660), SITE(128029), t195177, uint32_t(6)); }); });
}
} }
return undefined;
}
// function 111923
Value w14627(const Call& c) { (void)c;     Value e_88169 = c[0]; 
return Value(({ Value t195620 = get(get(e_88169, NM(247), SITE(128490)), NM(7), SITE(128491)); !equal(t195620, ({ 0.0; undefined; })); }));
}
// BACK 113434
Value w14703(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.BACK2_3875);
}
// hold 113582
Value w14732(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value what_88507 = c[0]; Value t_88508 = c[1]; Value pos_88509 = c[2]; 
double w_88510 = (0.5 + (0.5 * std::sin((num(t_88508) * 5.2)))); Value g_88511 = ({ const Value t196063[] = {Value(((-num(pos_88509)) / 1.5))}; call(G.clamp12_3810, undefined, t196063, uint32_t(1)); });
return (equal(what_88507, TX(1449)) ? made(SHAPE(2049), {listed({Value(0.25), ({ const Value t196064[] = {Value((-0.13)), Value((-0.02)), Value(w_88510)}; call(G.mix8_3811, undefined, t196064, uint32_t(3)); })}), listed({({ const Value t196065[] = {Value(0.24), Value(0.13), Value(w_88510)}; call(G.mix8_3811, undefined, t196065, uint32_t(3)); }), ({ const Value t196066[] = {Value(0.12), Value(0.36), Value(w_88510)}; call(G.mix8_3811, undefined, t196066, uint32_t(3)); })}), Value(0.0), Value((0.35 * w_88510))}) : (equal(what_88507, TX(772)) ? made(SHAPE(2049), {listed({({ const Value t196067[] = {Value(0.17), Value(0.31), g_88511}; call(G.mix8_3811, undefined, t196067, uint32_t(3)); }), Value((-0.15))}), listed({({ const Value t196068[] = {Value(0.07), Value(0.44), g_88511}; call(G.mix8_3811, undefined, t196068, uint32_t(3)); }), ({ const Value t196069[] = {Value(0.02), Value(0.1), g_88511}; call(G.mix8_3811, undefined, t196069, uint32_t(3)); })}), Value(2.0), Value(0.0)}) : (equal(what_88507, TX(2534)) ? made(SHAPE(2049), {listed({Value(0.27), Value((-0.03))}), listed({Value(0.25), Value(0.27)}), Value(1.0), Value(0.0)}) : (equal(what_88507, TX(753)) ? made(SHAPE(2049), {listed({Value(0.24), Value((-0.18))}), listed({Value(0.17), ({ const Value t196070[] = {Value((-0.02)), Value(0.13), Value(w_88510)}; call(G.mix8_3811, undefined, t196070, uint32_t(3)); })}), Value(3.0), Value(0.0)}) : made(SHAPE(2049), {listed({Value(0.09), Value((-0.27))}), listed({Value(0.07), Value((-0.52))}), Value(0.0), Value(0.0)})))));
}
// flow 113856
Value w14751(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_88574 = c[0]; Value rate_88575 = c[1]; Value dt_88576 = c[2]; 
Value a2_88577 = get(self, NM(562), SITE(128948));
(void)({ const Value t196180 = a2_88577; const Value t196181 = n3_88574; const Value t196182 = element(t196180, t196181); const Value t196183 = add(t196182, Value((num(rate_88575) * num(dt_88576)))); put(t196180, t196181, t196183); t196183; });
double k_88578 = double(i32(num(element(a2_88577, n3_88574))) | i32(0.0));
(void)({ const Value t196184 = a2_88577; const Value t196185 = n3_88574; const Value t196186 = element(t196184, t196185); const double t196187 = (num(t196186) - k_88578); put(t196184, t196185, Value(t196187)); t196187; });
return Value(Jmin(k_88578, 6.0));
}
// stands5 114288
Value w14766(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value q2_88684 = c[0]; Value side7_88685 = c[1]; Value t196588 = c[2]; if (t196588.undef()) t196588 = Value(object()); Value o_88686 = t196588; 
return ({ Obj* t196589 = object(6); copyInto(t196589, q2_88684); t196589->put(NM(113), ({ Value t196590 = get(self, NM(54), SITE(129168)); add(t196590, element(get(q2_88684, NM(78), SITE(129169)), 0.0)); })); t196589->put(NM(142), (less(side7_88685, Value(0.0), 1) ? ({ double t196591 = G.ER_3857; add(Value(t196591), element(get(q2_88684, NM(78), SITE(129170)), 1.0)); }) : Value(({ double t196592 = G.EL_3856; (t196592 - num(element(get(q2_88684, NM(78), SITE(129171)), 1.0))); })))); t196589->put(NM(958), Value((-num(side7_88685)))); copyInto(t196589, o_88686); t196589->put(NM(50), ({ const Value t196593 = get(q2_88684, NM(50), SITE(129172)); !t196593.none() ? t196593 : get(o_88686, NM(50), SITE(129173)); })); Value{t196589}; });
}
// rightAt 115668
Value w14826(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_88860 = c[0]; Value z_88861 = c[1]; 
return (truthy(get(self, NM(350), SITE(129567))) ? ({ Value t197047 = get(self, NM(4), SITE(129562)); Value t197048 = get(self, NM(79), SITE(129563)); f814(t197047, t197048, X_88860, z_88861, get(self, NM(350), SITE(129564))); }) : ({ const Value t197049 = get(self, NM(79), SITE(129565)); ({ const Value t197050[] = {X_88860, z_88861, Value(1.0), Value(function(w14827, "", 0, {X_88860, z_88861, self}, 2))}; invoke(t197049, NM(3249), SITE(129566), t197050, uint32_t(4)); }); }));
}
// function 116470
Value w14955(const Call& c) { (void)c;   const Value X2_89607 = c.fn->held_()[0]; const Value r_89608 = c.fn->held_()[1];  Value q2_89612 = c[0]; 
return Value(({ double t198552 = std::fabs((num(X2_89607) - num(get(q2_89612, NM(78), SITE(130850))))); less(Value(t198552), add(Value(60.0), r_89608), 0); }));
}
// function 116535
Value w14967(const Call& c) { (void)c;     Value i_89652 = c[0]; 
return Value(equal(get(i_89652, NM(57), SITE(130926)), TX(48)));
}
// free4 116993
Value w15055(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value w_90187 = c.fn->held_()[0]; const Value tun_90183 = c.fn->held_()[1]; const Value bri_90184 = c.fn->held_()[2];  Value X_90200 = c[0]; Value r_90201 = c[1]; 
return Value(((!truthy(({ const Value t199697 = get(self, NM(350), SITE(131828)); !truthy(t199697) ? t199697 : ({ const Value t199696 = ({ const Value t199693[] = {w_90187, X_90200}; call(G.domeAt_2924, undefined, t199693, uint32_t(2)); }); truthy(t199696) ? t199696 : lengthOf(({ const Value t199694 = get(self, NM(350), SITE(131829)); ({ const Value t199695[] = {Value((num(X_90200) - num(r_90201))), add(X_90200, r_90201)}; invoke(t199694, NM(2345), SITE(131830), t199695, uint32_t(2)); }); }), SITE(131831)); }); })) && !truthy(({ const Value t199698 = tun_90183; ({ const Value t199699[] = {Value(function(w15056, "", 1, {X_90200, r_90201}, 2))}; invoke(t199698, NM(56), SITE(131832), t199699, uint32_t(1)); }); }))) && !truthy(({ const Value t199700 = bri_90184; ({ const Value t199701[] = {Value(function(w15057, "", 1, {X_90200, r_90201}, 2))}; invoke(t199700, NM(56), SITE(131833), t199701, uint32_t(1)); }); }))));
}
// sheet10 117847
Value w15155(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value l_90881 = c[0]; Value canvas2_90882 = c[1]; 
Value t_90883 = (less(lengthOf(l_90881, SITE(133546)), Value(1.0), 1) ? ({ const Value t201141 = l_90881; invoke(t201141, NM(271), SITE(133545), nullptr, uint32_t(0)); }) : null);
Value w_90884 = get(canvas2_90882, NM(29), SITE(133547)); Value h4_90885 = get(canvas2_90882, NM(42), SITE(133548));
if (((!truthy(t_90883) || !equal(get(t_90883, NM(3305), SITE(133549)), w_90884)) || !equal(get(t_90883, NM(3306), SITE(133550)), h4_90885))) {
{
if (truthy(t_90883)) {
(void)({ const Value t201142 = get(self, NM(338), SITE(133551)); ({ const Value t201143[] = {t_90883}; invoke(t201142, NM(968), SITE(133552), t201143, uint32_t(1)); }); });
}
(void)(t_90883 = ({ const Value t201144 = get(self, NM(338), SITE(133553)); ({ const Value t201145[] = {w_90884, h4_90885, Value(false)}; invoke(t201144, NM(1354), SITE(133554), t201145, uint32_t(3)); }); }));
(void)({ const Value t201146 = w_90884; set(t_90883, NM(3305), t201146, SITE(133555)); t201146; });
(void)({ const Value t201147 = h4_90885; set(t_90883, NM(3306), t201147, SITE(133556)); t201147; });
}
}
(void)({ const Value t201148 = l_90881; ({ const Value t201149[] = {t_90883}; invoke(t201148, NM(2), SITE(133557), t201149, uint32_t(1)); }); });
(void)({ const Value t201150 = get(self, NM(338), SITE(133558)); ({ const Value t201151[] = {t_90883, canvas2_90882, Value(0.0), Value(0.0), Value(false)}; invoke(t201150, NM(181), SITE(133559), t201151, uint32_t(5)); }); });
return get(t_90883, NM(50), SITE(133560));
}
// r 118136
double f15177(double k_91007, Value e_90999) { 
double x_91008 = (std::sin(((num(get(e_90999, NM(145), SITE(133988))) * 12.9898) + (k_91007 * 78.233))) * 43758.5453);
return (x_91008 - std::floor(x_91008));
}
// nose 120542
Value w15313(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91448 = c[0]; 
(void)({ const Value t202794 = P15_91448; ({ const Value t202795[] = {({ const Value t202796[] = {Value((-114.0)), Value(50.0), Value(114.0), Value(216.0)}; call(G.bx2_4003, undefined, t202796, uint32_t(4)); }), TX(242), Value(0.28)}; invoke(t202794, NM(201), SITE(134462), t202795, uint32_t(3)); }); });
Value c2_91449 = ({ const Value t202797[] = {listed({Value((-86.0)), Value(40.0), Value(5.0)}), listed({Value(86.0), Value(40.0), Value(5.0)}), listed({Value(99.0), Value(62.0), Value(14.0)}), listed({Value(98.0), Value(136.0), Value(10.0)}), listed({Value(86.0), Value(216.0), Value(10.0)}), listed({Value((-86.0)), Value(216.0), Value(10.0)}), listed({Value((-98.0)), Value(136.0), Value(10.0)}), listed({Value((-99.0)), Value(62.0), Value(14.0)})}; call(G.pp_4002, undefined, t202797, uint32_t(8)); });
(void)({ const Value t202798 = P15_91448; ({ const Value t202799[] = {c2_91449, TX(1544)}; invoke(t202798, NM(201), SITE(134463), t202799, uint32_t(2)); }); });
(void)({ const Value t202800 = P15_91448; ({ const Value t202801[] = {c2_91449, Value(40.0), Value(216.0), listed({listed({Value(0.0), G.SH_4011, Value(0.5)}), listed({Value(0.3), G.SH_4011, Value(0.0)})})}; invoke(t202800, NM(265), SITE(134464), t202801, uint32_t(4)); }); });
(void)({ const Value t202802 = P15_91448; ({ const Value t202803[] = {c2_91449, Value(0.6), TX(2589), Value(0.6)}; invoke(t202802, NM(203), SITE(134465), t202803, uint32_t(4)); }); });
Value a2_91450 = ({ const Value t202804[] = {Value(204.0), Value(113.0), Value(288.0), Value(108.0), Value(14.0), Value((-2.0)), Value(2.0)}; call(G.pan2_4005, undefined, t202804, uint32_t(7)); });
(void)({ const Value t202805 = P15_91448; ({ const Value t202806[] = {a2_91450, Value(204.0), Value(290.0), listed({listed({Value(0.0), TX(1517)}), listed({Value(0.14), TX(1544)}), listed({Value(0.6), TX(1544)}), listed({Value(1.0), TX(1456)})})}; invoke(t202805, NM(265), SITE(134466), t202806, uint32_t(4)); }); });
(void)({ const Value t202807 = P15_91448; ({ const Value t202808[] = {({ const Value t202809[] = {Value(196.0), Value(104.0), Value(206.0), Value(112.0), Value(4.0), Value(0.0), Value((-2.0))}; call(G.pan2_4005, undefined, t202809, uint32_t(7)); }), Value(196.0), Value(206.0), listed({listed({Value(0.0), TX(242), Value(0.75)}), listed({Value(1.0), TX(242), Value(0.25)})})}; invoke(t202807, NM(265), SITE(134467), t202808, uint32_t(4)); }); });
(void)({ const Value t202810 = P15_91448; ({ const Value t202811[] = {a2_91450, Value(0.5), TX(2589), Value(0.5)}; invoke(t202810, NM(203), SITE(134468), t202811, uint32_t(4)); }); });
(void)({ const Value t202812[] = {P15_91448, ({ const Value t202813[] = {Value((-44.0)), Value(236.0), Value(44.0), Value(262.0), Value(7.0)}; call(G.bx2_4003, undefined, t202813, uint32_t(5)); }), Value(236.0), Value(262.0), Value(2.4)}; call(G.one6_4046, undefined, t202812, uint32_t(5)); });
(void)({ Value t202814 = listed({Value(136.0), Value(85.0), Value(196.0), Value(78.0), Value(8.0), Value((-1.4)), Value(1.0)}); f4927(P15_91448, t202814, TX(13), made(SHAPE(2118), {Value(170.0), Value(42.0), Value(0.95)})); });
(void)({ const Value t202815 = P15_91448; ({ const Value t202816[] = {({ const Value t202817[] = {Value(100.0), Value(62.0), Value(133.0), Value(80.0), Value(8.0), Value(2.0), Value(0.0)}; call(G.pan2_4005, undefined, t202817, uint32_t(7)); }), Value(100.0), Value(133.0), listed({listed({Value(0.0), TX(1456), Value(0.1)}), listed({Value(0.5), TX(1456), Value(0.4)}), listed({Value(1.0), TX(1456), Value(0.1)})})}; invoke(t202815, NM(265), SITE(134469), t202816, uint32_t(4)); }); });
(void)({ const Value t202818[] = {P15_91448, Value(90.0)}; call(G.vanface_4056, undefined, t202818, uint32_t(2)); });
(void)({ const Value t202819[] = {P15_91448, ({ const Value t202820[] = {Value(76.0), Value(48.0), Value(96.0), Value(53.0), Value(4.0), Value(0.0), Value(0.8)}; call(G.pan2_4005, undefined, t202820, uint32_t(7)); }), Value(76.0), Value(96.0)}; call(G.hole2_4028, undefined, t202819, uint32_t(4)); });
(void)({ const Value t202821[] = {P15_91448, Value(77.0), Value(96.0), Value(3.0), Value(47.0), Value(52.0), TX(2616), Value(0.8), Value(1.6)}; call(G.slats_4027, undefined, t202821, uint32_t(9)); });
(void)({ const Value t202822[] = {P15_91448, Value(38.0), Value(70.0), TX(2594), Value(97.0), Value(88.0), Value(1.0)}; call(G.bump2_7179, undefined, t202822, uint32_t(7)); });
(void)({ const Value t202823[] = {P15_91448, Value(56.0), TX(2611)}; call(G.plate5_7180, undefined, t202823, uint32_t(3)); });
(void)({ const Value t202824 = P15_91448; ({ const Value t202825[] = {({ const Value t202826[] = {Value(100.0), Value(280.0), Value(106.0), Value(284.0), Value(1.0)}; call(G.bx2_4003, undefined, t202826, uint32_t(5)); }), TX(1525)}; invoke(t202824, NM(126), SITE(134470), t202825, uint32_t(2)); }); });
return undefined;
}
// lamps 122383
Value w15451(const Call& c) { Globals& G = *now_; (void)c;     Value P16_91756 = c[0]; 
(void)({ Value t204761 = ({ const Value t204760[] = {listed({Value(56.0), Value(78.0), Value(4.0)}), listed({Value(84.0), Value(80.0), Value(5.0)}), listed({Value(87.0), Value(106.0), Value(7.0)}), listed({Value(60.0), Value(102.0), Value(4.0)})}; call(G.pp_4002, undefined, t204760, uint32_t(4)); }); f4907(P16_91756, t204761, Value(78.0), Value(106.0), Value(70.0), Value(91.0), 7.0, listed({Value(150.0), Value(162.0), Value(168.0)})); });
(void)({ const Value t204762 = P16_91756; ({ const Value t204763[] = {TX(1946), ({ const Value t204764[] = {listed({Value(82.0), Value(80.0), Value(2.0)}), listed({Value(90.0), Value(82.0), Value(3.0)}), listed({Value(89.0), Value(106.0), Value(4.0)}), listed({Value(86.0), Value(104.0), Value(2.0)})}; call(G.pp_4002, undefined, t204764, uint32_t(4)); })}; invoke(t204762, NM(286), SITE(135014), t204763, uint32_t(2)); }); });
return undefined;
}
// lid 124414
Value w15609(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92167 = c[0]; 
(void)({ const Value t207156 = P15_92167; ({ const Value t207157[] = {({ const Value t207158[] = {Value((-124.0)), Value(208.0), Value(124.0), Value(228.0)}; call(G.bx2_4003, undefined, t207158, uint32_t(4)); }), TX(2645), Value(0.9)}; invoke(t207156, NM(201), SITE(135803), t207157, uint32_t(3)); }); });
return undefined;
}
// key7 126176
Value f15685(double x_92602, double y_92603, Value c2_92604, Value P15_92591) { Globals& G = *now_; 
(void)({ const Value t210658 = P15_92591; ({ const Value t210659[] = {({ const Value t210660[] = {Value(x_92602), Value(y_92603), Value(1.15)}; call(G.ring4_4137, undefined, t210660, uint32_t(3)); }), TX(242)}; invoke(t210658, NM(201), SITE(137015), t210659, uint32_t(2)); }); });
(void)({ const Value t210661 = P15_92591; ({ const Value t210662[] = {({ const Value t210663[] = {Value(x_92602), Value(y_92603), Value(0.9)}; call(G.ring4_4137, undefined, t210663, uint32_t(3)); }), c2_92604}; invoke(t210661, NM(201), SITE(137016), t210662, uint32_t(2)); }); });
return undefined;
}
// rear 131061
Value w15914(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93859 = c[0]; 
(void)({ const Value t219834 = P15_93859; ({ const Value t219835[] = {Value(74.4), Value(32.7), Value(24.6)}; invoke(t219834, NM(582), SITE(140286), t219835, uint32_t(3)); }); });
(void)({ const Value t219836[] = {P15_93859, ({ const Value t219837[] = {G.S25_4262}; call(G.hull5_4242, undefined, t219837, uint32_t(1)); }), Value(89.0), Value(136.0), made(SHAPE(2144), {Value(0.3)})}; call(G.shell3_4246, undefined, t219836, uint32_t(5)); });
(void)({ const Value t219838[] = {P15_93859, ({ const Value t219839[] = {listed({listed({Value(0.0), Value(98.4)}), listed({Value(60.0), Value(98.4), Value(1.0)}), listed({Value(61.6), Value(100.4), Value(1.0)}), listed({Value(55.4), Value(112.0)}), listed({Value(49.0), Value(123.4)}), listed({Value(44.0), Value(128.6)}), listed({Value(38.0), Value(130.4)}), listed({Value(0.0), Value(132.0)})})}; call(G.hull5_4242, undefined, t219839, uint32_t(1)); }), ({ const Value t219840[] = {listed({listed({Value(0.0), Value(99.0)}), listed({Value(58.4), Value(99.0), Value(1.0)}), listed({Value(52.6), Value(111.0)}), listed({Value(46.6), Value(122.0)}), listed({Value(42.0), Value(126.6)}), listed({Value(36.0), Value(128.2)}), listed({Value(0.0), Value(129.8)})})}; call(G.hull5_4242, undefined, t219840, uint32_t(1)); }), Value(99.0), Value(130.0), listed({listed({Value(18.0), Value(98.0), Value(22.0), Value(15.0)})})}; call(G.pane7_4247, undefined, t219838, uint32_t(6)); });
(void)({ const Value t219841 = P15_93859; ({ const Value t219842[] = {TX(11810), TX(242)}; invoke(t219841, NM(201), SITE(140287), t219842, uint32_t(2)); }); });
(void)({ const Value t219843 = P15_93859; ({ const Value t219844[] = {TX(11811), Value(0.5), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.7)}; invoke(t219843, NM(203), SITE(140288), t219844, uint32_t(4)); }); });
Value lidd_93860 = ({ const Value t219845[] = {listed({listed({Value(0.0), Value(68.6)}), listed({Value(38.4), Value(68.6), Value(1.0)}), listed({Value(40.0), Value(80.0)}), listed({Value(41.8), Value(85.4)}), listed({Value(46.0), Value(89.4)}), listed({Value(56.0), Value(94.0)}), listed({Value(58.6), Value(97.4), Value(1.0)}), listed({Value(30.0), Value(98.4)}), listed({Value(0.0), Value(98.8)})})}; call(G.hull5_4242, undefined, t219845, uint32_t(1)); });
(void)({ const Value t219846 = P15_93859; ({ const Value t219847[] = {({ const Value t219848[] = {listed({listed({Value(0.0), Value(86.4)}), listed({Value(42.6), Value(86.6), Value(1.0)}), listed({Value(46.0), Value(89.4)}), listed({Value(56.0), Value(94.0)}), listed({Value(58.6), Value(97.4), Value(1.0)}), listed({Value(0.0), Value(98.8)})})}; call(G.hull5_4242, undefined, t219848, uint32_t(1)); }), Value(86.0), Value(99.0), listed({listed({Value(0.0), TX(1456), Value(0.3)}), listed({Value(0.6), TX(1456), Value(0.55)}), listed({Value(1.0), TX(1456), Value(0.2)})})}; invoke(t219846, NM(265), SITE(140289), t219847, uint32_t(4)); }); });
(void)({ const Value t219849 = P15_93859; ({ const Value t219850[] = {TX(11812), Value(79.0), Value(86.4), listed({listed({Value(0.0), TX(1517), Value(0.0)}), listed({Value(1.0), TX(1517), Value(0.55)})})}; invoke(t219849, NM(265), SITE(140290), t219850, uint32_t(4)); }); });
(void)({ const Value t219851 = P15_93859; ({ const Value t219852[] = {TX(11813), Value(0.4), TX(2589), Value(0.4)}; invoke(t219851, NM(203), SITE(140291), t219852, uint32_t(4)); }); });
(void)({ const Value t219853 = P15_93859; ({ const Value t219854[] = {TX(1522), ({ const Value t219855[] = {Value((-8.6)), Value(93.0), Value(17.2), Value(2.6), Value(0.5)}; call(G.rr_4244, undefined, t219855, uint32_t(5)); }), listed({Value(128.0), Value(20.0), Value(20.0)})}; invoke(t219853, NM(286), SITE(140292), t219854, uint32_t(3)); }); });
(void)({ const Value t219856 = P15_93859; ({ const Value t219857[] = {lidd_93860, Value(0.55), TX(2589), Value(0.85)}; invoke(t219856, NM(203), SITE(140293), t219857, uint32_t(4)); }); });
(void)({ const Value t219858 = P15_93859; ({ const Value t219859[] = {TX(11814), Value(0.55), TX(2589), Value(0.8)}; invoke(t219858, NM(569), SITE(140294), t219859, uint32_t(4)); }); });
(void)({ const Value t219860 = P15_93859; ({ const Value t219861[] = {({ const Value t219862[] = {Value(29.0), Value(81.6), Value(1.9)}; call(G.el_4245, undefined, t219862, uint32_t(3)); }), TX(242)}; invoke(t219860, NM(201), SITE(140295), t219861, uint32_t(2)); }); });
(void)({ const Value t219863 = P15_93859; ({ const Value t219864[] = {({ const Value t219865[] = {Value(29.0), Value(81.6), Value(1.4)}; call(G.el_4245, undefined, t219865, uint32_t(3)); }), TX(1523)}; invoke(t219863, NM(201), SITE(140296), t219864, uint32_t(2)); }); });
(void)({ const Value t219866 = P15_93859; ({ const Value t219867[] = {({ const Value t219868[] = {Value(72.0), Value(81.4), Value(11.0)}; call(G.el_4245, undefined, t219868, uint32_t(3)); }), TX(242)}; invoke(t219866, NM(126), SITE(140297), t219867, uint32_t(2)); }); });
(void)({ const Value t219869 = P15_93859; ({ const Value t219870[] = {TX(47), ({ const Value t219871[] = {Value(72.0), Value(81.4), Value(10.3)}; call(G.el_4245, undefined, t219871, uint32_t(3)); }), listed({Value(160.0), Value(26.0), Value(24.0)})}; invoke(t219869, NM(286), SITE(140298), t219870, uint32_t(3)); }); });
(void)({ const Value t219872 = P15_93859; ({ const Value t219873[] = {({ const Value t219874[] = {Value(51.0), Value(78.8), Value(8.7)}; call(G.el_4245, undefined, t219874, uint32_t(3)); }), TX(242)}; invoke(t219872, NM(126), SITE(140299), t219873, uint32_t(2)); }); });
(void)({ const Value t219875 = P15_93859; ({ const Value t219876[] = {TX(192), ({ const Value t219877[] = {Value(51.0), Value(78.8), Value(8.1)}; call(G.el_4245, undefined, t219877, uint32_t(3)); }), listed({Value(150.0), Value(24.0), Value(22.0)})}; invoke(t219875, NM(286), SITE(140300), t219876, uint32_t(3)); }); });
if (!truthy(({ const Value t219878[] = {P15_93859, TX(192)}; call(G.on2_4248, undefined, t219878, uint32_t(2)); }))) {
{
(void)({ const Value t219879 = P15_93859; ({ const Value t219880[] = {({ const Value t219881[] = {Value(72.0), Value(81.4), Value(10.3)}; call(G.el_4245, undefined, t219881, uint32_t(3)); }), Value(71.0), Value(92.0), listed({listed({Value(0.0), listed({Value(204.0), Value(52.0), Value(46.0)}), Value(0.5)}), listed({Value(0.6), listed({Value(204.0), Value(52.0), Value(46.0)}), Value(0.0)}), listed({Value(1.0), TX(242), Value(0.3)})})}; invoke(t219879, NM(1869), SITE(140301), t219880, uint32_t(4)); }); });
(void)({ const Value t219882 = P15_93859; ({ const Value t219883[] = {({ const Value t219884[] = {Value(72.0), Value(81.4), Value(5.4)}; call(G.el_4245, undefined, t219884, uint32_t(3)); }), listed({Value(112.0), Value(16.0), Value(16.0)})}; invoke(t219882, NM(126), SITE(140302), t219883, uint32_t(2)); }); });
(void)({ const Value t219885 = P15_93859; ({ const Value t219886[] = {({ const Value t219887[] = {Value(72.0), Value(81.4), Value(7.8)}; call(G.el_4245, undefined, t219887, uint32_t(3)); }), Value(0.4), listed({Value(96.0), Value(12.0), Value(12.0)}), Value(0.6)}; invoke(t219885, NM(569), SITE(140303), t219886, uint32_t(4)); }); });
(void)({ const Value t219888 = P15_93859; ({ const Value t219889[] = {({ const Value t219890[] = {Value(51.0), Value(78.8), Value(8.1)}; call(G.el_4245, undefined, t219890, uint32_t(3)); }), Value(70.0), Value(87.0), listed({listed({Value(0.0), listed({Value(204.0), Value(52.0), Value(46.0)}), Value(0.45)}), listed({Value(0.6), listed({Value(204.0), Value(52.0), Value(46.0)}), Value(0.0)}), listed({Value(1.0), TX(242), Value(0.3)})})}; invoke(t219888, NM(1869), SITE(140304), t219889, uint32_t(4)); }); });
}
}
(void)({ const Value t219891 = P15_93859; ({ const Value t219892[] = {({ const Value t219893[] = {Value(51.0), Value(78.8), Value(4.9)}; call(G.el_4245, undefined, t219893, uint32_t(3)); }), listed({Value(96.0), Value(12.0), Value(12.0)})}; invoke(t219891, NM(126), SITE(140305), t219892, uint32_t(2)); }); });
(void)({ const Value t219894 = P15_93859; ({ const Value t219895[] = {TX(1946), ({ const Value t219896[] = {Value(51.0), Value(78.8), Value(4.4)}; call(G.el_4245, undefined, t219896, uint32_t(3)); })}; invoke(t219894, NM(286), SITE(140306), t219895, uint32_t(2)); }); });
(void)({ const Value t219897 = P15_93859; ({ const Value t219898[] = {TX(11815), TX(263), Value(0.35)}; invoke(t219897, NM(126), SITE(140307), t219898, uint32_t(3)); }); });
(void)({ const Value t219899 = P15_93859; ({ const Value t219900[] = {TX(11816), TX(263), Value(0.3)}; invoke(t219899, NM(126), SITE(140308), t219900, uint32_t(3)); }); });
(void)({ const Value t219901 = P15_93859; ({ const Value t219902[] = {({ const Value t219903[] = {listed({listed({Value(0.0), Value(57.0)}), listed({Value(88.8), Value(57.0), Value(1.0)}), listed({Value(88.4), Value(65.8), Value(1.0)}), listed({Value(42.0), Value(65.4)}), listed({Value(38.4), Value(67.8), Value(1.0)}), listed({Value(0.0), Value(67.8)})})}; call(G.hull5_4242, undefined, t219903, uint32_t(1)); }), Value(57.0), Value(68.0), listed({listed({Value(0.0), TX(1456), Value(0.5)}), listed({Value(0.3), TX(1456), Value(0.1)}), listed({Value(1.0), TX(1456), Value(0.3)})})}; invoke(t219901, NM(265), SITE(140309), t219902, uint32_t(4)); }); });
(void)({ const Value t219904 = P15_93859; ({ const Value t219905[] = {({ const Value t219906[] = {listed({listed({Value(0.0), Value(48.0)}), listed({Value(89.0), Value(48.0), Value(1.0)}), listed({Value(89.0), Value(57.4), Value(1.0)}), listed({Value(0.0), Value(57.4)})})}; call(G.hull5_4242, undefined, t219906, uint32_t(1)); }), Value(48.0), Value(57.4), listed({listed({Value(0.0), TX(1456), Value(0.0)}), listed({Value(0.85), TX(1456), Value(0.35)}), listed({Value(1.0), TX(1517), Value(0.5)})})}; invoke(t219904, NM(265), SITE(140310), t219905, uint32_t(4)); }); });
(void)({ const Value t219907 = P15_93859; ({ const Value t219908[] = {TX(11817), Value(0.4), TX(2589), Value(0.45)}; invoke(t219907, NM(203), SITE(140311), t219908, uint32_t(4)); }); });
(void)({ const Value t219909 = P15_93859; ({ const Value t219910[] = {TX(11818), TX(242)}; invoke(t219909, NM(201), SITE(140312), t219910, uint32_t(2)); }); });
(void)({ const Value t219911[] = {P15_93859, TX(2608), ({ const Value t219912[] = {Value((-36.8)), Value(43.0), Value(15.8), Value(6.8), Value(1.2)}; call(G.rr_4244, undefined, t219912, uint32_t(5)); }), listed({Value(196.0), Value(204.0), Value(208.0)})}; call(G.one7_4251, undefined, t219911, uint32_t(4)); });
(void)({ const Value t219913 = P15_93859; ({ const Value t219914[] = {({ const Value t219915[] = {Value(21.0), Value(43.0), Value(15.8), Value(6.8), Value(1.2)}; call(G.rr_4244, undefined, t219915, uint32_t(5)); }), listed({Value(140.0), Value(22.0), Value(22.0)})}; invoke(t219913, NM(201), SITE(140313), t219914, uint32_t(2)); }); });
(void)({ const Value t219916 = P15_93859; ({ const Value t219917[] = {({ const Value t219918[] = {Value(21.0), Value(43.0), Value(15.8), Value(6.8), Value(1.2)}; call(G.rr_4244, undefined, t219918, uint32_t(5)); }), Value(0.35), TX(242), Value(0.55)}; invoke(t219916, NM(203), SITE(140314), t219917, uint32_t(4)); }); });
{ double x_93862 = 23.0;
for (; (x_93862 < 36.0); (void)(x_93862 = (x_93862 + 1.9))) {
(void)({ const Value t219920 = P15_93859; ({ const Value t219921[] = {glue({TX(260), Value(x_93862), TX(11819), Value(x_93862), TX(11820)}), Value(0.2), TX(242), Value(0.3)}; invoke(t219920, NM(569), SITE(140315), t219921, uint32_t(4)); }); });
} }
for (Walk t219922(listed({Value(44.7), Value(46.4), Value(48.1)})); t219922.next();) { Value y_93863 = t219922.now();
(void)({ const Value t219923 = P15_93859; ({ const Value t219924[] = {glue({TX(11821), y_93863, TX(11822), y_93863}), Value(0.2), TX(242), Value(0.3)}; invoke(t219923, NM(569), SITE(140316), t219924, uint32_t(4)); }); });
}
(void)({ const Value t219925 = P15_93859; ({ const Value t219926[] = {Value(0.0), Value(41.4), Value(33.0), Value(16.4)}; invoke(t219925, NM(614), SITE(140317), t219926, uint32_t(4)); }); });
Value du_93861 = TX(11823);
(void)({ const Value t219927 = P15_93859; ({ const Value t219928[] = {TX(11824), TX(242)}; invoke(t219927, NM(201), SITE(140318), t219928, uint32_t(2)); }); });
(void)({ const Value t219929 = P15_93859; ({ const Value t219930[] = {du_93861, listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t219929, NM(201), SITE(140319), t219930, uint32_t(2)); }); });
(void)({ const Value t219931 = P15_93859; ({ const Value t219932[] = {du_93861, Value(20.0), Value(35.6), listed({listed({Value(0.0), TX(242), Value(0.9)}), listed({Value(0.35), TX(242), Value(0.2)}), listed({Value(0.8), listed({Value(74.0), Value(80.0), Value(85.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(96.0), Value(102.0), Value(107.0)}), Value(0.8)})})}; invoke(t219931, NM(265), SITE(140320), t219932, uint32_t(4)); }); });
(void)({ const Value t219933 = P15_93859; ({ const Value t219934[] = {TX(11825), TX(242)}; invoke(t219933, NM(201), SITE(140321), t219934, uint32_t(2)); }); });
(void)({ const Value t219935 = P15_93859; ({ const Value t219936[] = {TX(11826), listed({Value(44.0), Value(48.0), Value(52.0)})}; invoke(t219935, NM(126), SITE(140322), t219936, uint32_t(2)); }); });
(void)({ const Value t219937 = P15_93859; ({ const Value t219938[] = {TX(11827), Value(0.4), listed({Value(96.0), Value(102.0), Value(107.0)}), Value(0.7)}; invoke(t219937, NM(569), SITE(140323), t219938, uint32_t(4)); }); });
(void)({ const Value t219939 = P15_93859; ({ const Value t219940[] = {TX(11828), listed({Value(48.0), Value(52.0), Value(56.0)})}; invoke(t219939, NM(201), SITE(140324), t219940, uint32_t(2)); }); });
(void)({ const Value t219941 = P15_93859; ({ const Value t219942[] = {TX(11829), TX(1544)}; invoke(t219941, NM(126), SITE(140325), t219942, uint32_t(2)); }); });
(void)({ const Value t219943 = P15_93859; ({ const Value t219944[] = {TX(11829), Value(14.0), Value(23.4), listed({listed({Value(0.0), TX(1857), Value(0.8)}), listed({Value(0.6), TX(1517), Value(0.3)}), listed({Value(1.0), TX(1456), Value(0.3)})})}; invoke(t219943, NM(1869), SITE(140326), t219944, uint32_t(4)); }); });
(void)({ const Value t219945 = P15_93859; ({ const Value t219946[] = {TX(11830), Value(0.5), TX(2589), Value(0.8)}; invoke(t219945, NM(569), SITE(140327), t219946, uint32_t(4)); }); });
(void)({ const Value t219947 = P15_93859; ({ const Value t219948[] = {TX(11831), TX(242)}; invoke(t219947, NM(201), SITE(140328), t219948, uint32_t(2)); }); });
for (Walk t219949(listed({Value((-48.0)), Value((-38.4))})); t219949.next();) { Value x_93864 = t219949.now();
{
(void)({ const Value t219950 = P15_93859; ({ const Value t219951[] = {x_93864, Value(26.6), Value(4.6), Value(4.6), Value(false)}; invoke(t219950, NM(786), SITE(140329), t219951, uint32_t(5)); }); });
(void)({ const Value t219952 = P15_93859; ({ const Value t219953[] = {({ const Value t219954[] = {x_93864, Value(26.6), Value(4.2), Value(4.2)}; call(G.el_4245, undefined, t219954, uint32_t(4)); }), Value(0.6), TX(1523), Value(0.7)}; invoke(t219952, NM(203), SITE(140330), t219953, uint32_t(4)); }); });
}
}
if (!truthy(get(get(P15_93859, NM(142), SITE(140331)), NM(1019), SITE(140332)))) {
{
(void)({ const Value t219955 = P15_93859; ({ const Value t219956[] = {TX(11832), TX(1544)}; invoke(t219955, NM(126), SITE(140333), t219956, uint32_t(2)); }); });
(void)({ const Value t219957 = P15_93859; ({ const Value t219958[] = {TX(11832), Value(97.0), Value(113.0), listed({listed({Value(0.0), TX(1517), Value(0.1)}), listed({Value(0.8), TX(1857), Value(0.4)}), listed({Value(1.0), TX(1857), Value(0.8)})})}; invoke(t219957, NM(1869), SITE(140334), t219958, uint32_t(4)); }); });
(void)({ const Value t219959 = P15_93859; ({ const Value t219960[] = {TX(11833), Value(0.4), TX(2589), Value(0.7)}; invoke(t219959, NM(569), SITE(140335), t219960, uint32_t(4)); }); });
(void)({ const Value t219961 = P15_93859; ({ const Value t219962[] = {TX(11834), TX(1517)}; invoke(t219961, NM(201), SITE(140336), t219962, uint32_t(2)); }); });
(void)({ const Value t219963 = P15_93859; ({ const Value t219964[] = {TX(11835), Value(113.0), Value(118.0), listed({listed({Value(0.0), TX(1857), Value(0.85)}), listed({Value(0.45), TX(1544), Value(0.8)}), listed({Value(1.0), TX(1517), Value(0.7)})})}; invoke(t219963, NM(265), SITE(140337), t219964, uint32_t(4)); }); });
(void)({ const Value t219965 = P15_93859; ({ const Value t219966[] = {TX(11836), Value(117.6), Value(121.0), listed({listed({Value(0.0), listed({Value(30.0), Value(34.0), Value(37.0)})}), listed({Value(1.0), listed({Value(86.0), Value(92.0), Value(97.0)})})})}; invoke(t219965, NM(265), SITE(140338), t219966, uint32_t(4)); }); });
(void)({ const Value t219967 = P15_93859; ({ const Value t219968[] = {TX(11837), Value(0.4), TX(2589), Value(0.8)}; invoke(t219967, NM(203), SITE(140339), t219968, uint32_t(4)); }); });
Value pl_93865 = TX(11838);
(void)({ const Value t219969 = P15_93859; ({ const Value t219970[] = {pl_93865, TX(1544)}; invoke(t219969, NM(126), SITE(140340), t219970, uint32_t(2)); }); });
(void)({ const Value t219971 = P15_93859; ({ const Value t219972[] = {pl_93865, Value(109.0), Value(122.0), listed({listed({Value(0.0), TX(1857), Value(0.6)}), listed({Value(0.5), TX(1517), Value(0.1)}), listed({Value(1.0), TX(1456), Value(0.55)})})}; invoke(t219971, NM(1869), SITE(140341), t219972, uint32_t(4)); }); });
(void)({ const Value t219973 = P15_93859; ({ const Value t219974[] = {pl_93865, Value(0.4), TX(2589), Value(0.7)}; invoke(t219973, NM(569), SITE(140342), t219974, uint32_t(4)); }); });
}
}
return undefined;
}
// wood2 132513
Value w15968(const Call& c) { (void)c;     Value P15_94179 = c[0]; Value d_94180 = c[1]; Value x02_94181 = c[2]; Value x12_94182 = c[3]; Value y02_94183 = c[4]; Value y12_94184 = c[5]; 
(void)({ const Value t222300 = P15_94179; ({ const Value t222301[] = {d_94180, y02_94183, y12_94184, listed({listed({Value(0.0), listed({Value(62.0), Value(33.0), Value(19.0)})}), listed({Value(0.55), listed({Value(98.0), Value(55.0), Value(31.0)})}), listed({Value(1.0), listed({Value(84.0), Value(46.0), Value(26.0)})})})}; invoke(t222300, NM(265), SITE(141250), t222301, uint32_t(4)); }); });
Value c2_94185 = get(P15_94179, NM(159), SITE(141251));
(void)({ const Value t222302 = c2_94185; invoke(t222302, NM(35), SITE(141252), nullptr, uint32_t(0)); });
(void)({ const Value t222303 = c2_94185; ({ const Value t222304[] = {({ const Value t222305[] = {d_94180}; construct(global(NM(396), SITE(141253)), t222305, uint32_t(1)); })}; invoke(t222303, NM(316), SITE(141254), t222304, uint32_t(1)); }); });
{ Value y_94186 = add(y02_94183, Value(0.5)); double i_94187 = 0.0;
for (; less(y_94186, y12_94184, 0); (void)(y_94186 = add(y_94186, Value(0.72))), (i_94187 = (i_94187 + 1.0))) {
(void)({ const Value t222307 = P15_94179; ({ const Value t222308[] = {glue({TX(260), x02_94181, TX(1), y_94186, TX(2610), add(x02_94181, Value(((num(x12_94182) - num(x02_94181)) * 0.3))), TX(1), ({ Value t222309 = y_94186; add(t222309, Value((std::sin((i_94187 * 1.7)) * 0.7))); }), TX(231), add(x02_94181, Value(((num(x12_94182) - num(x02_94181)) * 0.7))), TX(1), Value(({ Value t222310 = y_94186; (num(t222310) - (std::cos((i_94187 * 2.3)) * 0.7)); })), TX(231), x12_94182, TX(1), ({ Value t222311 = y_94186; add(t222311, Value((std::sin(i_94187) * 0.3))); })}), Value(0.22), (truthy(Jmod(i_94187, 3.0)) ? listed({Value(48.0), Value(25.0), Value(14.0)}) : listed({Value(128.0), Value(78.0), Value(46.0)})), Value(0.4)}; invoke(t222307, NM(203), SITE(141255), t222308, uint32_t(4)); }); });
} }
(void)({ const Value t222312 = c2_94185; invoke(t222312, NM(40), SITE(141256), nullptr, uint32_t(0)); });
return undefined;
}
// q2 132649
Value f15980(double d_94256) { 
return glue({TX(260), Value((10.4 - d_94256)), TX(1), Value((65.6 - d_94256)), TX(2610), Value((10.4 - d_94256)), TX(1), Value((64.4 - d_94256)), TX(231), Value((11.0 - d_94256)), TX(1), Value((64.0 - d_94256)), TX(231), Value((12.4 - d_94256)), TX(1), Value((64.0 - d_94256)), TX(12345), Value((64.3 - d_94256)), TX(2610), Value((77.0 + d_94256)), TX(1), Value((64.4 - d_94256)), TX(231), Value((77.6 + d_94256)), TX(1), Value((65.4 - d_94256)), TX(231), Value((77.8 + d_94256)), TX(12346), Value((77.8 + d_94256)), TX(1), Value((76.8 + d_94256)), TX(231), Value((76.6 + d_94256)), TX(1), Value((77.4 + d_94256)), TX(12347), Value((77.6 + d_94256)), TX(12348), Value((78.0 + d_94256)), TX(2610), Value((11.0 - d_94256)), TX(1), Value((78.0 + d_94256)), TX(231), Value((10.4 - d_94256)), TX(1), Value((77.4 + d_94256)), TX(231), Value((10.4 - d_94256)), TX(1), Value((76.4 + d_94256)), TX(262)});
}
// p 132989
Value f15991(double r_94348, double t_94349, double c2_94344, double s2_94345) { 
return glue({({ const Value t223145 = Value(((r_94348 * c2_94344) - (t_94349 * s2_94345))); ({ const Value t223146[] = {Value(2.0)}; invoke(t223145, NM(194), SITE(141576), t223146, uint32_t(1)); }); }), TX(1), ({ const Value t223147 = Value(((r_94348 * s2_94345) + (t_94349 * c2_94344))); ({ const Value t223148[] = {Value(2.0)}; invoke(t223147, NM(194), SITE(141577), t223148, uint32_t(1)); }); })});
}
// dash 133129
Value w15995(const Call& c) { Globals& G = *now_; (void)c;     Value P15_94381 = c[0]; 
Value T5_94382 = TX(12517);
(void)({ const Value t223359 = P15_94381; ({ const Value t223360[] = {T5_94382, listed({Value(27.0), Value(28.0), Value(28.0)})}; invoke(t223359, NM(201), SITE(141662), t223360, uint32_t(2)); }); });
(void)({ const Value t223361 = P15_94381; ({ const Value t223362[] = {TX(12518), Value((-34.0)), Value((-18.0)), listed({listed({Value(0.0), TX(242), Value(0.2)}), listed({Value(0.6), listed({Value(70.0), Value(73.0), Value(73.0)}), Value(0.45)}), listed({Value(1.0), listed({Value(128.0), Value(131.0), Value(130.0)}), Value(0.75)})})}; invoke(t223361, NM(265), SITE(141663), t223362, uint32_t(4)); }); });
(void)({ const Value t223363 = P15_94381; ({ const Value t223364[] = {TX(12519), Value(0.35), TX(242), Value(0.8)}; invoke(t223363, NM(203), SITE(141664), t223364, uint32_t(4)); }); });
(void)({ const Value t223365 = P15_94381; ({ const Value t223366[] = {TX(12520), TX(2632)}; invoke(t223365, NM(201), SITE(141665), t223366, uint32_t(2)); }); });
for (Walk t223367(listed({Value((-1.0)), Value(1.0)})); t223367.next();) { Value s2_94385 = t223367.now();
(void)({ const Value t223368 = P15_94381; ({ const Value t223369[] = {glue({TX(260), Value((num(s2_94385) * 2.2)), TX(12521), Value((num(s2_94385) * 5.4)), TX(12522), Value((num(s2_94385) * 2.2)), TX(12523)}), listed({Value(38.0), Value(82.0), Value(60.0)})}; invoke(t223368, NM(201), SITE(141666), t223369, uint32_t(2)); }); });
}
for (Walk t223370(listed({listed({Value((-21.4)), Value((-30.6)), listed({Value(70.0), Value(74.0), Value(76.0)})}), listed({Value((-17.4)), Value((-33.6)), listed({Value(140.0), Value(26.0), Value(26.0)})})})); t223370.next();) { const Value t223371 = listOf(t223370.now()); Value x_94386 = element(t223371, 0.0); Value y_94387 = element(t223371, 1.0); Value c2_94388 = element(t223371, 2.0);
{
(void)({ const Value t223372 = P15_94381; ({ const Value t223373[] = {({ const Value t223374[] = {x_94386, y_94387, Value(1.9)}; call(G.ell_4212, undefined, t223374, uint32_t(3)); }), TX(242)}; invoke(t223372, NM(201), SITE(141667), t223373, uint32_t(2)); }); });
(void)({ const Value t223375 = P15_94381; ({ const Value t223376[] = {({ const Value t223377[] = {x_94386, y_94387, Value(1.6)}; call(G.ell_4212, undefined, t223377, uint32_t(3)); }), Value(0.5), TX(2632), Value(0.9)}; invoke(t223375, NM(203), SITE(141668), t223376, uint32_t(4)); }); });
(void)({ const Value t223378 = P15_94381; ({ const Value t223379[] = {({ const Value t223380[] = {x_94386, y_94387, Value(1.0)}; call(G.ell_4212, undefined, t223380, uint32_t(3)); }), c2_94388}; invoke(t223378, NM(201), SITE(141669), t223379, uint32_t(2)); }); });
}
}
Value A3_94383 = TX(12524);
(void)({ const Value t223381 = P15_94381; ({ const Value t223382[] = {A3_94383, Value((-37.0)), Value((-21.0)), listed({listed({Value(0.0), listed({Value(142.0), Value(146.0), Value(146.0)})}), listed({Value(0.5), listed({Value(186.0), Value(190.0), Value(189.0)})}), listed({Value(1.0), listed({Value(164.0), Value(168.0), Value(168.0)})})})}; invoke(t223381, NM(265), SITE(141670), t223382, uint32_t(4)); }); });
{
Value c2_94389 = get(P15_94381, NM(159), SITE(141671));
(void)({ const Value t223383 = c2_94389; invoke(t223383, NM(35), SITE(141672), nullptr, uint32_t(0)); });
(void)({ const Value t223384 = c2_94389; ({ const Value t223385[] = {({ const Value t223386[] = {A3_94383}; construct(global(NM(396), SITE(141673)), t223386, uint32_t(1)); })}; invoke(t223384, NM(316), SITE(141674), t223385, uint32_t(1)); }); });
{ double y_94390 = (-36.6); double i_94391 = 0.0;
for (; (y_94390 < (-21.0)); (void)(y_94390 = (y_94390 + 0.8)), (i_94391 = (i_94391 + 1.0))) {
(void)({ const Value t223388 = P15_94381; ({ const Value t223389[] = {glue({TX(12525), Value(y_94390), TX(12526), Value(y_94390)}), Value(0.22), (truthy(Jmod(i_94391, 2.0)) ? TX(263) : listed({Value(96.0), Value(100.0), Value(102.0)})), Value(0.26)}; invoke(t223388, NM(203), SITE(141675), t223389, uint32_t(4)); }); });
} }
{ double x_94392 = 18.6;
for (; (x_94392 < 53.0); (void)(x_94392 = (x_94392 + 0.8))) {
(void)({ const Value t223391 = P15_94381; ({ const Value t223392[] = {glue({TX(260), Value(x_94392), TX(12527), Value(x_94392), TX(12528)}), Value(0.16), listed({Value(96.0), Value(100.0), Value(102.0)}), Value(0.3)}; invoke(t223391, NM(203), SITE(141676), t223392, uint32_t(4)); }); });
} }
(void)({ const Value t223393 = c2_94389; invoke(t223393, NM(40), SITE(141677), nullptr, uint32_t(0)); });
}
(void)({ const Value t223394 = P15_94381; ({ const Value t223395[] = {A3_94383, Value(0.4), TX(242), Value(0.8)}; invoke(t223394, NM(203), SITE(141678), t223395, uint32_t(4)); }); });
(void)({ const Value t223396 = P15_94381; ({ const Value t223397[] = {({ const Value t223398[] = {Value(35.4), Value((-26.0)), Value(2.6)}; call(G.ell_4212, undefined, t223398, uint32_t(3)); }), TX(242)}; invoke(t223396, NM(201), SITE(141679), t223397, uint32_t(2)); }); });
(void)({ const Value t223399 = P15_94381; ({ const Value t223400[] = {({ const Value t223401[] = {Value(35.4), Value((-26.0)), Value(2.4)}; call(G.ell_4212, undefined, t223401, uint32_t(3)); }), Value(0.3), TX(2632), Value(0.7)}; invoke(t223399, NM(203), SITE(141680), t223400, uint32_t(4)); }); });
(void)({ const Value t223402 = P15_94381; ({ const Value t223403[] = {({ const Value t223404[] = {Value(35.4), Value((-26.0)), Value(1.0)}; call(G.ell_4212, undefined, t223404, uint32_t(3)); }), TX(2632)}; invoke(t223402, NM(201), SITE(141681), t223403, uint32_t(2)); }); });
(void)({ const Value t223405 = P15_94381; ({ const Value t223406[] = {TX(12529), Value(0.9), TX(2632), Value(1.0)}; invoke(t223405, NM(203), SITE(141682), t223406, uint32_t(4)); }); });
(void)({ const Value t223407 = P15_94381; ({ const Value t223408[] = {TX(12530), Value(0.25), TX(263), Value(0.8)}; invoke(t223407, NM(203), SITE(141683), t223408, uint32_t(4)); }); });
for (Walk t223409(listed({Value(21.6), Value(25.0), Value(28.4), Value(42.4), Value(45.8), Value(49.2)})); t223409.next();) { Value x_94393 = t223409.now();
{
(void)({ const Value t223410 = P15_94381; ({ const Value t223411[] = {({ const Value t223412[] = {x_94393, Value((-32.2)), Value(1.05)}; call(G.ell_4212, undefined, t223412, uint32_t(3)); }), TX(2632)}; invoke(t223410, NM(201), SITE(141684), t223411, uint32_t(2)); }); });
(void)({ const Value t223413 = P15_94381; ({ const Value t223414[] = {({ const Value t223415[] = {x_94393, Value((-32.2)), Value(1.05)}; call(G.ell_4212, undefined, t223415, uint32_t(3)); }), Value(0.25), TX(2589), Value(0.8)}; invoke(t223413, NM(203), SITE(141685), t223414, uint32_t(4)); }); });
(void)({ const Value t223416 = P15_94381; ({ const Value t223417[] = {glue({TX(260), Value((num(x_94393) - 0.5)), TX(12531), add(x_94393, Value(0.5)), TX(12531), add(x_94393, Value(0.9)), TX(12532), Value((num(x_94393) - 0.9)), TX(12533)}), TX(242)}; invoke(t223416, NM(201), SITE(141686), t223417, uint32_t(2)); }); });
(void)({ const Value t223418 = P15_94381; ({ const Value t223419[] = {glue({TX(260), Value((num(x_94393) - 0.3)), TX(12534), Value((num(x_94393) - 0.5)), TX(12535)}), Value(0.2), TX(2616), Value(0.8)}; invoke(t223418, NM(203), SITE(141687), t223419, uint32_t(4)); }); });
}
}
(void)({ const Value t223420 = P15_94381; ({ const Value t223421[] = {({ const Value t223422[] = {Value(31.8), Value((-32.4)), Value(1.0)}; call(G.ell_4212, undefined, t223422, uint32_t(3)); }), TX(242)}; invoke(t223420, NM(201), SITE(141688), t223421, uint32_t(2)); }); });
(void)({ const Value t223423 = P15_94381; ({ const Value t223424[] = {({ const Value t223425[] = {Value(31.8), Value((-32.4)), Value(1.0)}; call(G.ell_4212, undefined, t223425, uint32_t(3)); }), Value(0.25), TX(2632), Value(0.9)}; invoke(t223423, NM(203), SITE(141689), t223424, uint32_t(4)); }); });
(void)({ const Value t223426 = P15_94381; ({ const Value t223427[] = {({ const Value t223428[] = {Value(35.4), Value((-32.4)), Value(1.5)}; call(G.ell_4212, undefined, t223428, uint32_t(3)); }), TX(242)}; invoke(t223426, NM(201), SITE(141690), t223427, uint32_t(2)); }); });
(void)({ const Value t223429 = P15_94381; ({ const Value t223430[] = {({ const Value t223431[] = {Value(35.4), Value((-32.4)), Value(1.5)}; call(G.ell_4212, undefined, t223431, uint32_t(3)); }), Value(0.3), TX(2632), Value(0.9)}; invoke(t223429, NM(203), SITE(141691), t223430, uint32_t(4)); }); });
(void)({ const Value t223432 = P15_94381; ({ const Value t223433[] = {({ const Value t223434[] = {Value(39.0), Value((-32.4)), Value(1.2)}; call(G.ell_4212, undefined, t223434, uint32_t(3)); }), TX(2632)}; invoke(t223432, NM(201), SITE(141692), t223433, uint32_t(2)); }); });
(void)({ const Value t223435 = P15_94381; ({ const Value t223436[] = {({ const Value t223437[] = {Value(39.0), Value((-32.4)), Value(1.2)}; call(G.ell_4212, undefined, t223437, uint32_t(3)); }), Value(0.25), TX(2589), Value(0.8)}; invoke(t223435, NM(203), SITE(141693), t223436, uint32_t(4)); }); });
(void)({ const Value t223438 = P15_94381; ({ const Value t223439[] = {TX(12536), Value(0.35), TX(242), Value(0.9)}; invoke(t223438, NM(203), SITE(141694), t223439, uint32_t(4)); }); });
(void)({ const Value t223440 = P15_94381; ({ const Value t223441[] = {TX(12537), TX(242)}; invoke(t223440, NM(201), SITE(141695), t223441, uint32_t(2)); }); });
(void)({ const Value t223442 = P15_94381; ({ const Value t223443[] = {({ const Value t223444[] = {Value(55.4), Value((-28.4)), Value(2.4), Value(9.6), Value(0.8)}; call(G.box7_4213, undefined, t223444, uint32_t(5)); }), TX(2632)}; invoke(t223442, NM(201), SITE(141696), t223443, uint32_t(2)); }); });
(void)({ const Value t223445 = P15_94381; ({ const Value t223446[] = {({ const Value t223447[] = {Value(55.4), Value((-28.4)), Value(2.4), Value(9.6), Value(0.8)}; call(G.box7_4213, undefined, t223447, uint32_t(5)); }), Value(0.3), TX(2589), Value(0.8)}; invoke(t223445, NM(203), SITE(141697), t223446, uint32_t(4)); }); });
(void)({ const Value t223448 = P15_94381; ({ const Value t223449[] = {({ const Value t223450[] = {Value(55.4), Value((-28.4)), Value(0.9), Value(8.0), Value(0.3)}; call(G.box7_4213, undefined, t223450, uint32_t(5)); }), TX(242)}; invoke(t223448, NM(201), SITE(141698), t223449, uint32_t(2)); }); });
(void)({ const Value t223451 = P15_94381; ({ const Value t223452[] = {({ const Value t223453[] = {Value(55.4), Value((-30.0)), Value(2.2), Value(1.6), Value(0.4)}; call(G.box7_4213, undefined, t223453, uint32_t(5)); }), TX(1523)}; invoke(t223451, NM(201), SITE(141699), t223452, uint32_t(2)); }); });
(void)({ const Value t223454 = P15_94381; ({ const Value t223455[] = {({ const Value t223456[] = {Value(55.4), Value((-21.9)), Value(0.8)}; call(G.ell_4212, undefined, t223456, uint32_t(3)); }), listed({Value(150.0), Value(28.0), Value(26.0)})}; invoke(t223454, NM(201), SITE(141700), t223455, uint32_t(2)); }); });
Value G17_94384 = TX(12538);
(void)({ const Value t223457 = P15_94381; ({ const Value t223458[] = {G17_94384, Value((-34.0)), Value((-23.0)), listed({listed({Value(0.0), listed({Value(38.0), Value(40.0), Value(40.0)})}), listed({Value(0.7), listed({Value(12.0), Value(13.0), Value(13.0)})}), listed({Value(1.0), TX(242)})})}; invoke(t223457, NM(265), SITE(141701), t223458, uint32_t(4)); }); });
(void)({ const Value t223459 = P15_94381; ({ const Value t223460[] = {G17_94384, Value(0.7), listed({Value(74.0), Value(77.0), Value(77.0)}), Value(0.8)}; invoke(t223459, NM(203), SITE(141702), t223460, uint32_t(4)); }); });
(void)({ const Value t223461 = P15_94381; ({ const Value t223462[] = {TX(12539), listed({Value(150.0), Value(154.0), Value(154.0)})}; invoke(t223461, NM(201), SITE(141703), t223462, uint32_t(2)); }); });
(void)({ const Value t223463 = P15_94381; ({ const Value t223464[] = {TX(12539), Value((-62.0)), Value((-39.0)), listed({listed({Value(0.0), TX(242), Value(0.4)}), listed({Value(1.0), TX(263), Value(0.15)})})}; invoke(t223463, NM(265), SITE(141704), t223464, uint32_t(4)); }); });
(void)({ const Value t223465 = P15_94381; ({ const Value t223466[] = {({ const Value t223467[] = {Value(35.4), Value((-42.6)), Value(9.0), Value(3.4), Value(0.5)}; call(G.box7_4213, undefined, t223467, uint32_t(5)); }), TX(1523)}; invoke(t223465, NM(201), SITE(141705), t223466, uint32_t(2)); }); });
(void)({ const Value t223468 = P15_94381; ({ const Value t223469[] = {({ const Value t223470[] = {Value(35.4), Value((-42.6)), Value(9.0), Value(3.4), Value(0.5)}; call(G.box7_4213, undefined, t223470, uint32_t(5)); }), Value(0.3), TX(2589), Value(0.8)}; invoke(t223468, NM(203), SITE(141706), t223469, uint32_t(4)); }); });
(void)({ const Value t223471 = P15_94381; ({ const Value t223472[] = {({ const Value t223473[] = {Value(35.4), Value((-48.8)), Value(17.0), Value(5.0), Value(0.4)}; call(G.box7_4213, undefined, t223473, uint32_t(5)); }), TX(242)}; invoke(t223471, NM(201), SITE(141707), t223472, uint32_t(2)); }); });
(void)({ const Value t223474 = P15_94381; ({ const Value t223475[] = {({ const Value t223476[] = {Value(35.4), Value((-48.8)), Value(17.0), Value(5.0), Value(0.4)}; call(G.box7_4213, undefined, t223476, uint32_t(5)); }), Value(0.4), TX(2632), Value(0.9)}; invoke(t223474, NM(203), SITE(141708), t223475, uint32_t(4)); }); });
(void)({ const Value t223477 = P15_94381; ({ const Value t223478[] = {({ const Value t223479[] = {Value(35.4), Value((-48.0)), Value(9.0), Value(1.8), Value(0.2)}; call(G.box7_4213, undefined, t223479, uint32_t(5)); }), listed({Value(58.0), Value(62.0), Value(54.0)})}; invoke(t223477, NM(201), SITE(141709), t223478, uint32_t(2)); }); });
for (Walk t223480(listed({Value(28.6), Value(42.2)})); t223480.next();) { Value x_94394 = t223480.now();
(void)({ const Value t223481 = P15_94381; ({ const Value t223482[] = {({ const Value t223483[] = {x_94394, Value((-48.8)), Value(1.3)}; call(G.ell_4212, undefined, t223483, uint32_t(3)); }), TX(2632)}; invoke(t223481, NM(201), SITE(141710), t223482, uint32_t(2)); }); });
}
(void)({ const Value t223484[] = {P15_94381, Value(48.0), Value(17.6), Value(19.0), Value(6.0)}; call(G.mirror7_4218, undefined, t223484, uint32_t(5)); });
return undefined;
}
// dash 134979
Value w16056(const Call& c) { Globals& G = *now_; (void)c;     Value P15_94818 = c[0]; 
(void)({ const Value t226818 = P15_94818; ({ const Value t226819[] = {({ const Value t226820[] = {Value(28.0), Value(21.0), Value(20.0), Value(6.4), Value(2.2)}; call(G.box6_4164, undefined, t226820, uint32_t(5)); }), TX(242)}; invoke(t226818, NM(201), SITE(142931), t226819, uint32_t(2)); }); });
(void)({ const Value t226821 = P15_94818; ({ const Value t226822[] = {({ const Value t226823[] = {Value(29.2), Value(22.2), Value(17.6), Value(4.0), Value(1.2)}; call(G.box6_4164, undefined, t226823, uint32_t(5)); }), Value(22.0), Value(27.0), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t226821, NM(265), SITE(142932), t226822, uint32_t(4)); }); });
(void)({ const Value t226824 = P15_94818; ({ const Value t226825[] = {({ const Value t226826[] = {Value(36.8), Value(27.0), Value(2.2), Value(20.0)}; call(G.box6_4164, undefined, t226826, uint32_t(4)); }), TX(242)}; invoke(t226824, NM(201), SITE(142933), t226825, uint32_t(2)); }); });
Value F6_94819 = listed({Value(66.0), Value(68.0), Value(76.0)}); Value d_94820 = ({ const Value t226827[] = {TX(13184)}; call(G.shut_4161, undefined, t226827, uint32_t(1)); });
(void)({ const Value t226828 = P15_94818; ({ const Value t226829[] = {d_94820, F6_94819}; invoke(t226828, NM(201), SITE(142934), t226829, uint32_t(2)); }); });
(void)({ const Value t226830 = P15_94818; ({ const Value t226831[] = {d_94820, Value((-52.0)), Value((-23.0)), listed({listed({Value(0.0), listed({Value(36.0), Value(37.0), Value(42.0)})}), listed({Value(0.45), listed({Value(58.0), Value(60.0), Value(67.0)})}), listed({Value(0.75), listed({Value(80.0), Value(82.0), Value(90.0)})}), listed({Value(1.0), listed({Value(128.0), Value(131.0), Value(139.0)})})})}; invoke(t226830, NM(265), SITE(142935), t226831, uint32_t(4)); }); });
Value H6_94821 = ({ const Value t226832[] = {TX(13185)}; call(G.shut_4161, undefined, t226832, uint32_t(1)); });
(void)({ const Value t226833 = P15_94818; ({ const Value t226834[] = {H6_94821, F6_94819}; invoke(t226833, NM(201), SITE(142936), t226834, uint32_t(2)); }); });
(void)({ const Value t226835 = P15_94818; ({ const Value t226836[] = {H6_94821, Value((-46.0)), Value((-14.0)), listed({listed({Value(0.0), listed({Value(40.0), Value(41.0), Value(46.0)})}), listed({Value(0.6), listed({Value(66.0), Value(68.0), Value(75.0)})}), listed({Value(1.0), listed({Value(138.0), Value(141.0), Value(149.0)})})})}; invoke(t226835, NM(265), SITE(142937), t226836, uint32_t(4)); }); });
(void)({ const Value t226837 = P15_94818; ({ const Value t226838[] = {({ const Value t226839[] = {TX(13186)}; call(G.run4_4162, undefined, t226839, uint32_t(1)); }), Value(0.4), TX(242), Value(0.5)}; invoke(t226837, NM(203), SITE(142938), t226838, uint32_t(4)); }); });
(void)({ const Value t226840 = P15_94818; ({ const Value t226841[] = {({ const Value t226842[] = {TX(13187)}; call(G.shut_4161, undefined, t226842, uint32_t(1)); }), listed({Value(10.0), Value(11.0), Value(12.0)})}; invoke(t226840, NM(201), SITE(142939), t226841, uint32_t(2)); }); });
(void)({ const Value t226843 = P15_94818; ({ const Value t226844[] = {({ const Value t226845[] = {TX(13188)}; call(G.shut_4161, undefined, t226845, uint32_t(1)); }), listed({Value(15.0), Value(16.0), Value(18.0)})}; invoke(t226843, NM(201), SITE(142940), t226844, uint32_t(2)); }); });
(void)({ const Value t226846 = P15_94818; ({ const Value t226847[] = {({ const Value t226848[] = {TX(13189)}; call(G.run4_4162, undefined, t226848, uint32_t(1)); }), Value(0.5), TX(242), Value(0.8)}; invoke(t226846, NM(203), SITE(142941), t226847, uint32_t(4)); }); });
(void)({ const Value t226849 = P15_94818; ({ const Value t226850[] = {({ const Value t226851[] = {Value(33.4), Value((-42.0)), Value(2.8)}; call(G.ov3_4163, undefined, t226851, uint32_t(3)); }), TX(242)}; invoke(t226849, NM(201), SITE(142942), t226850, uint32_t(2)); }); });
(void)({ const Value t226852 = P15_94818; ({ const Value t226853[] = {({ const Value t226854[] = {Value(33.4), Value((-42.0)), Value(1.5)}; call(G.ov3_4163, undefined, t226854, uint32_t(3)); }), TX(1523)}; invoke(t226852, NM(201), SITE(142943), t226853, uint32_t(2)); }); });
(void)({ const Value t226855 = P15_94818; ({ const Value t226856[] = {({ const Value t226857[] = {Value(29.0), Value((-47.0)), Value(1.5)}; call(G.ov3_4163, undefined, t226857, uint32_t(3)); }), listed({Value(22.0), Value(23.0), Value(25.0)})}; invoke(t226855, NM(201), SITE(142944), t226856, uint32_t(2)); }); });
for (Walk t226858(listed({Value(45.0), Value(55.4), Value(65.8)})); t226858.next();) { Value x_94823 = t226858.now();
(void)({ const Value t226859 = P15_94818; ({ const Value t226860[] = {({ const Value t226861[] = {x_94823, Value((-34.0)), Value(5.0)}; call(G.ov3_4163, undefined, t226861, uint32_t(3)); }), listed({Value(24.0), Value(25.0), Value(28.0)})}; invoke(t226859, NM(201), SITE(142945), t226860, uint32_t(2)); }); });
}
for (Walk t226862(listed({listed({Value(48.0), listed({Value(214.0), Value(178.0), Value(40.0)})}), listed({Value(55.6), listed({Value(60.0), Value(108.0), Value(190.0)})})})); t226862.next();) { const Value t226863 = listOf(t226862.now()); Value x_94824 = element(t226863, 0.0); Value c2_94825 = element(t226863, 1.0);
{
(void)({ const Value t226864 = P15_94818; ({ const Value t226865[] = {({ const Value t226866[] = {Value((num(x_94824) - 2.8)), Value((-46.6)), Value(5.6), Value(5.6), Value(0.4)}; call(G.box6_4164, undefined, t226866, uint32_t(5)); }), listed({Value(18.0), Value(19.0), Value(20.0)})}; invoke(t226864, NM(201), SITE(142946), t226865, uint32_t(2)); }); });
(void)({ const Value t226867 = P15_94818; ({ const Value t226868[] = {({ const Value t226869[] = {x_94824, Value((-43.8)), Value(1.9)}; call(G.ov3_4163, undefined, t226869, uint32_t(3)); }), listed({Value(44.0), Value(47.0), Value(50.0)})}; invoke(t226867, NM(201), SITE(142947), t226868, uint32_t(2)); }); });
(void)({ const Value t226870 = P15_94818; ({ const Value t226871[] = {glue({TX(260), Value((num(x_94824) - 2.1)), TX(13190), Value((num(x_94824) - 0.6)), TX(13191)}), Value(0.5), c2_94825, Value(1.0)}; invoke(t226870, NM(203), SITE(142948), t226871, uint32_t(4)); }); });
}
}
(void)({ const Value t226872 = P15_94818; ({ const Value t226873[] = {({ const Value t226874[] = {Value(62.0), Value((-43.8)), Value(0.8)}; call(G.ov3_4163, undefined, t226874, uint32_t(3)); }), listed({Value(178.0), Value(24.0), Value(24.0)})}; invoke(t226872, NM(201), SITE(142949), t226873, uint32_t(2)); }); });
Value G17_94822 = ({ const Value t226875[] = {Value(76.0), Value((-46.4)), Value(46.0), Value(17.0), Value(1.2)}; call(G.box6_4164, undefined, t226875, uint32_t(5)); });
(void)({ const Value t226876 = P15_94818; ({ const Value t226877[] = {G17_94822, listed({Value(62.0), Value(64.0), Value(71.0)})}; invoke(t226876, NM(201), SITE(142950), t226877, uint32_t(2)); }); });
(void)({ const Value t226878 = P15_94818; ({ const Value t226879[] = {G17_94822, Value(0.5), TX(242), Value(0.75)}; invoke(t226878, NM(203), SITE(142951), t226879, uint32_t(4)); }); });
for (Walk t226880(listed({Value(78.0), Value(120.0)})); t226880.next();) { Value x_94826 = t226880.now();
for (Walk t226881(listed({Value((-44.6)), Value((-31.4))})); t226881.next();) { Value y_94827 = t226881.now();
(void)({ const Value t226882 = P15_94818; ({ const Value t226883[] = {({ const Value t226884[] = {x_94826, y_94827, Value(0.7)}; call(G.ov3_4163, undefined, t226884, uint32_t(3)); }), listed({Value(150.0), Value(154.0), Value(158.0)})}; invoke(t226882, NM(201), SITE(142952), t226883, uint32_t(2)); }); });
}
}
for (Walk t226885(listed({Value(66.0), Value(96.0)})); t226885.next();) { Value x_94828 = t226885.now();
{
(void)({ const Value t226886 = P15_94818; ({ const Value t226887[] = {({ const Value t226888[] = {x_94828, Value((-26.8)), Value(7.0), Value(1.3)}; call(G.ov3_4163, undefined, t226888, uint32_t(4)); }), listed({Value(30.0), Value(32.0), Value(35.0)})}; invoke(t226886, NM(201), SITE(142953), t226887, uint32_t(2)); }); });
(void)({ const Value t226889 = P15_94818; ({ const Value t226890[] = {({ const Value t226891[] = {x_94828, Value((-26.8)), Value(7.0), Value(1.3)}; call(G.ov3_4163, undefined, t226891, uint32_t(4)); }), Value(0.35), listed({Value(120.0), Value(124.0), Value(130.0)}), Value(0.8)}; invoke(t226889, NM(203), SITE(142954), t226890, uint32_t(4)); }); });
}
}
for (Walk t226892(listed({Value(45.0), Value(54.6), Value(64.2)})); t226892.next();) { Value x_94829 = t226892.now();
{
(void)({ const Value t226893 = P15_94818; ({ const Value t226894[] = {({ const Value t226895[] = {x_94829, Value((-55.0)), Value(4.4)}; call(G.ov3_4163, undefined, t226895, uint32_t(3)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t226893, NM(201), SITE(142955), t226894, uint32_t(2)); }); });
(void)({ const Value t226896 = P15_94818; ({ const Value t226897[] = {({ const Value t226898[] = {x_94829, Value((-55.0)), Value(4.4)}; call(G.ov3_4163, undefined, t226898, uint32_t(3)); }), Value(0.5), listed({Value(82.0), Value(86.0), Value(90.0)}), Value(0.8)}; invoke(t226896, NM(203), SITE(142956), t226897, uint32_t(4)); }); });
(void)({ const Value t226899 = P15_94818; ({ const Value t226900[] = {({ const Value t226901[] = {x_94829, Value((-55.0)), Value(3.2)}; call(G.ov3_4163, undefined, t226901, uint32_t(3)); }), TX(242)}; invoke(t226899, NM(201), SITE(142957), t226900, uint32_t(2)); }); });
for (Walk t226902(listed({Value((-56.4)), Value((-55.0)), Value((-53.6))})); t226902.next();) { Value y_94830 = t226902.now();
(void)({ const Value t226903 = P15_94818; ({ const Value t226904[] = {glue({TX(260), Value((num(x_94829) - 2.6)), TX(1), y_94830, TX(9424), add(x_94829, Value(2.6))}), Value(0.6), listed({Value(70.0), Value(74.0), Value(77.0)}), Value(0.9)}; invoke(t226903, NM(203), SITE(142958), t226904, uint32_t(4)); }); });
}
}
}
(void)({ const Value t226905 = P15_94818; ({ const Value t226906[] = {({ const Value t226907[] = {TX(13192)}; call(G.shut_4161, undefined, t226907, uint32_t(1)); }), Value((-74.0)), Value((-62.0)), listed({listed({Value(0.0), listed({Value(26.0), Value(27.0), Value(30.0)})}), listed({Value(1.0), listed({Value(64.0), Value(66.0), Value(73.0)})})})}; invoke(t226905, NM(265), SITE(142959), t226906, uint32_t(4)); }); });
(void)({ const Value t226908 = P15_94818; ({ const Value t226909[] = {({ const Value t226910[] = {Value(37.0), Value((-70.0)), Value(13.0), Value(5.4), Value(0.8)}; call(G.box6_4164, undefined, t226910, uint32_t(5)); }), TX(2615)}; invoke(t226908, NM(201), SITE(142960), t226909, uint32_t(2)); }); });
for (Walk t226911(listed({Value(40.0), Value(43.4), Value(46.8)})); t226911.next();) { Value x_94831 = t226911.now();
(void)({ const Value t226912 = P15_94818; ({ const Value t226913[] = {glue({TX(260), x_94831, TX(13193)}), Value(1.0), TX(242), Value(1.0)}; invoke(t226912, NM(203), SITE(142961), t226913, uint32_t(4)); }); });
}
(void)({ const Value t226914 = P15_94818; ({ const Value t226915[] = {TX(13194), Value(1.0), TX(1523), Value(1.0)}; invoke(t226914, NM(203), SITE(142962), t226915, uint32_t(4)); }); });
(void)({ const Value t226916 = P15_94818; ({ const Value t226917[] = {({ const Value t226918[] = {Value(44.3), Value((-53.0)), Value(2.5)}; call(G.ov3_4163, undefined, t226918, uint32_t(3)); }), Value((-55.6)), Value((-50.4)), listed({listed({Value(0.0), TX(242)}), listed({Value(1.0), listed({Value(110.0), Value(116.0), Value(120.0)})})})}; invoke(t226916, NM(265), SITE(142963), t226917, uint32_t(4)); }); });
(void)({ const Value t226919 = P15_94818; ({ const Value t226920[] = {({ const Value t226921[] = {Value((-47.0)), Value((-46.0)), Value(13.0), Value(3.6), Value(0.4)}; call(G.box6_4164, undefined, t226921, uint32_t(5)); }), listed({Value(14.0), Value(15.0), Value(16.0)})}; invoke(t226919, NM(201), SITE(142964), t226920, uint32_t(2)); }); });
{ double k_94832 = 0.0;
for (; (k_94832 < 4.0); (k_94832 = (k_94832 + 1.0))) {
(void)({ const Value t226923 = P15_94818; ({ const Value t226924[] = {({ const Value t226925[] = {Value(((-46.4) + (k_94832 * 3.1))), Value((-45.4)), Value(2.6), Value(2.4), Value(0.3)}; call(G.box6_4164, undefined, t226925, uint32_t(5)); }), listed({Value(52.0), Value(55.0), Value(58.0)})}; invoke(t226923, NM(201), SITE(142965), t226924, uint32_t(2)); }); });
} }
return undefined;
}
// draw 136220
Value w16125(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95266 = c[0]; Value L3_95267 = c[1]; Value X_95268 = c[2]; 
const Value t229163 = listOf(({ const Value t229162[] = {P15_95266, L3_95267, X_95268, made(SHAPE(2159), {Value(0.86), Value(0.8), Value(8.0), Value(14.0), Value(5.0), Value(0.74), Value(0.52), Value(0.06), Value(0.3)})}; call(G.plain9_4345, undefined, t229162, uint32_t(4)); })); Value x_95269 = element(t229163, 0.0); Value y_95270 = element(t229163, 1.0);
(void)({ const Value t229164[] = {P15_95266, Value(25.0), Value(22.0), Value(24.0), Value(72.0), Value(7.5), Value(13.0), made(SHAPE(2160), {Value(44.0), Value(4.0)})}; call(G.swell_4330, undefined, t229164, uint32_t(8)); });
if (!truthy(get(get(P15_95266, NM(142), SITE(143732)), NM(408), SITE(143733)))) {
(void)({ const Value t229165 = P15_95266; ({ const Value t229166[] = {({ const Value t229167[] = {Value((-28.0)), Value(24.0), Value(28.0), Value(74.0), Value(8.0)}; call(G.box8_4339, undefined, t229167, uint32_t(5)); }), Value(24.0), Value(74.0), listed({listed({Value(0.0), TX(242), Value(0.02)}), listed({Value(0.8), TX(242), Value(0.16)}), listed({Value(1.0), TX(242), Value(0.05)})})}; invoke(t229165, NM(265), SITE(143734), t229166, uint32_t(4)); }); });
}
(void)({ x_95269; undefined; });
(void)({ y_95270; undefined; });
return undefined;
}
// d 136521
Value f16166(double e_95486, double w_95487, Value k_95488, double o_95489, Value P15_95477, double b_95483, double c2_95484, Value L3_95478, double a2_95482, double y_95480) { Globals& G = *now_; 
return ({ const Value t229698 = P15_95477; ({ const Value t229699[] = {glue({TX(260), ({ const Value t229700[] = {Value((b_95483 - e_95486))}; call(G.N5_4329, undefined, t229700, uint32_t(1)); }), TX(6769), ({ const Value t229701[] = {Value(((((b_95483 + c2_95484) / 2.0) + 1.0) - e_95486))}; call(G.N5_4329, undefined, t229701, uint32_t(1)); }), TX(1), ({ const Value t229702[] = {Value((num(L3_95478) * 0.45))}; call(G.N5_4329, undefined, t229702, uint32_t(1)); }), TX(231), ({ const Value t229703[] = {Value((c2_95484 - e_95486))}; call(G.N5_4329, undefined, t229703, uint32_t(1)); }), TX(1), ({ const Value t229704[] = {Value(((num(L3_95478) - 36.0) - e_95486))}; call(G.N5_4329, undefined, t229704, uint32_t(1)); }), TX(241), ({ const Value t229705[] = {Value(((a2_95482 - 1.4) - e_95486))}; call(G.N5_4329, undefined, t229705, uint32_t(1)); }), TX(1), ({ const Value t229706[] = {Value(((num(L3_95478) - 35.0) - e_95486))}; call(G.N5_4329, undefined, t229706, uint32_t(1)); }), TX(241), ({ const Value t229707[] = {Value(((a2_95482 - 2.0) - e_95486))}; call(G.N5_4329, undefined, t229707, uint32_t(1)); }), TX(1), ({ const Value t229708[] = {Value(((y_95480 - 2.0) - e_95486))}; call(G.N5_4329, undefined, t229708, uint32_t(1)); }), TX(261), ({ const Value t229709[] = {Value((a2_95482 * 0.5))}; call(G.N5_4329, undefined, t229709, uint32_t(1)); }), TX(1), ({ const Value t229710[] = {Value((y_95480 - e_95486))}; call(G.N5_4329, undefined, t229710, uint32_t(1)); }), TX(2640), ({ const Value t229711[] = {Value((y_95480 - e_95486))}; call(G.N5_4329, undefined, t229711, uint32_t(1)); })}), Value(w_95487), k_95488, Value(o_95489)}; invoke(t229698, NM(569), SITE(143803), t229699, uint32_t(4)); }); });
}
// function 136700
Value w16192(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_95577 = c.fn->held_()[0];  Value q2_95580 = c[0]; 
return Value(less(({ const Value t229868[] = {q2_95580, n3_95577}; call(G.dot2_4354, undefined, t229868, uint32_t(2)); }), Value(0.98), 0));
}
// carries 136931
Value w16238(const Call& c) { Globals& G = *now_; (void)c;     Value o_95780 = c[0]; Value land2_95781 = c[1]; 
return (truthy(({ const Value t230134 = ({ const Value t230132 = ({ const Value t230131 = ({ const bool t230130 = (!equal(get(o_95780, NM(163), SITE(143983)), TX(1264)) || !equal(land2_95781, TX(79))); t230130 ? Value(t230130) : get(o_95780, NM(583), SITE(143984)); }); truthy(t230131) ? t230131 : get(o_95780, NM(892), SITE(143985)); }); truthy(t230132) ? t230132 : get(o_95780, NM(1594), SITE(143986)); }); truthy(t230134) ? t230134 : Value(({ Value t230133 = get(o_95780, NM(50), SITE(143987)); equal(t230133, ({ 0.0; undefined; })); })); })) ? null : (truthy(get(o_95780, NM(103), SITE(143982))) ? TX(259) : ({ const Value t230129[] = {Value(std::fabs(num(get(o_95780, NM(50), SITE(143981)))))}; call(G.hauls_856, undefined, t230129, uint32_t(1)); })));
}
// tex 136952
Value w16244(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_95790 = c[0]; Value h4_95791 = c[1]; Value t230162 = c[2]; if (t230162.undef()) t230162 = Value(true); Value mips_95792 = t230162; 
Value t_95793 = made(SHAPE(2182), {(G.ids_4367 = Value((num(G.ids_4367) + 1.0))), w_95790, h4_95791, mips_95792});
(void)({ const Value t230163 = self; ({ const Value t230164[] = {TX(13561), get(t_95793, NM(50), SITE(144022)), w_95790, h4_95791, mips_95792}; invoke(t230163, NM(1007), SITE(144023), t230164, uint32_t(5)); }); });
return t_95793;
}
// drop 137538
Value w16313(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_95979 = c[0]; 
Value q2_95980 = ({ const Value t230819 = get(self, NM(595), SITE(144730)); ({ const Value t230820[] = {k_95979}; invoke(t230819, NM(196), SITE(144731), t230820, uint32_t(1)); }); });
if (truthy(get(q2_95980, NM(152), SITE(144732)))) {
(void)({ const Value t230821 = get(self, NM(498), SITE(144733)); ({ const Value t230822[] = {get(q2_95980, NM(152), SITE(144734))}; invoke(t230821, NM(2), SITE(144735), t230822, uint32_t(1)); }); });
}
(void)({ const Value t230823 = get(self, NM(595), SITE(144736)); ({ const Value t230824[] = {k_95979}; invoke(t230823, NM(527), SITE(144737), t230824, uint32_t(1)); }); });
return undefined;
}
// tunnel 137841
Value w16351(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_96216 = c[0]; 
Value w_96217 = get(self, NM(4), SITE(145119));
for (Walk t231272(listed({s2_96216, add(s2_96216, Value(700.0)), add(s2_96216, Value(1800.0)), add(s2_96216, Value(3200.0))})); t231272.next();) { Value q2_96218 = t231272.now();
{
Value t_96219 = get(({ const Value t231273 = w_96217; ({ const Value t231274[] = {q2_96218}; invoke(t231273, NM(117), SITE(145120), t231274, uint32_t(1)); }); }), NM(913), SITE(145121));
if (truthy(({ const Value t231278 = ({ const Value t231276 = t_96219; !truthy(t231276) ? t231276 : Value(({ Value t231275 = get(t_96219, NM(76), SITE(145122)); less(t231275, Value((num(s2_96216) - 60.0)), 1); })); }); !truthy(t231278) ? t231278 : Value(({ Value t231277 = get(t_96219, NM(78), SITE(145123)); less(t231277, add(s2_96216, Value(6400.0)), 0); })); }))) {
return t_96219;
}
}
}
return null;
}
// function 137888
Value w16357(const Call& c) { (void)c;     Value e_96250 = c[0]; 
return Value(equal(({ Value t231344; t231344 = ({ const Value t231346 = ({ const Value t231345 = e_96250; if (t231345.none()) goto L231343; get(t231345, NM(264), SITE(145179)); }); if (t231346.none()) goto L231343; get(t231346, NM(57), SITE(145180)); }); L231343: t231344; }), TX(8687)));
}
// bays 138321
Value w16389(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_96533 = c[0]; 
Value i_96534 = get(self, NM(54), SITE(145734));
return ({ double t232081 = (num(({ const Value t232079[] = {i_96534, add(get(i_96534, NM(78), SITE(145735)), x_96533)}; call(G.tar4_3720, undefined, t232079, uint32_t(2)); })) - 30.0); add(Value(t232081), ({ const Value t232080[] = {x_96533}; call(G.verge_1229, undefined, t232080, uint32_t(1)); })); });
}
// sides 139648
Value w16480(const Call& c) { Globals& G = *now_; (void)c;     Value x_97127 = c[0]; Value R4_97128 = c[1]; Value X_97129 = c[2]; Value Y_97130 = c[3]; Value F6_97131 = c[4]; 
Value n3_97132 = get(R4_97128, NM(1540), SITE(147100)); double near13_97135 = 2.4;
if (truthy(get(R4_97128, NM(1898), SITE(147101)))) {
{
(void)({ const Value t233606 = ({ const Value t233605[] = {get(R4_97128, NM(1643), SITE(147102)), Value(0.9)}; call(G.css6_4509, undefined, t233605, uint32_t(2)); }); set(x_97127, NM(27), t233606, SITE(147103)); t233606; });
for (Walk t233607(listed({Value((-1.0)), Value(1.0)})); t233607.next();) { Value side7_97139 = t233607.now();
{
(void)({ const Value t233608 = x_97127; invoke(t233608, NM(179), SITE(147104), nullptr, uint32_t(0)); });
{ double i_97140 = 0.0;
for (; ({ double t233610 = i_97140; less(Value(t233610), lengthOf(G.AT3_4489, SITE(147105)), 0); }); (i_97140 = (i_97140 + 1.0))) {
(void)({ const Value t233611 = x_97127; const Value t233612 = element(t233611, (truthy(i_97140) ? TX(116) : TX(117))); ({ const Value t233613[] = {({ const Value t233614[] = {f16482(side7_97139, R4_97128), ({ Value t233615 = G.AT3_4489; element(t233615, i_97140); })}; call(X_97129, undefined, t233614, uint32_t(2)); }), ({ const Value t233616[] = {({ Value t233617 = G.AT3_4489; element(t233617, i_97140); })}; call(Y_97130, undefined, t233616, uint32_t(1)); })}; call(t233612, t233611, t233613, uint32_t(2)); }); });
} }
{ Value i_97141 = lengthOf(G.AT3_4489, SITE(147106));
for (; truthy(({ const double t233619 = num(i_97141); i_97141 = Value((t233619 - 1.0)); t233619; })); ) {
(void)({ const Value t233620 = x_97127; ({ const Value t233621[] = {({ const Value t233622[] = {({ Value t233623 = f16482(side7_97139, R4_97128); add(t233623, Value((num(side7_97139) * 6.4))); }), ({ Value t233624 = G.AT3_4489; element(t233624, i_97141); })}; call(X_97129, undefined, t233622, uint32_t(2)); }), ({ const Value t233625[] = {({ Value t233626 = G.AT3_4489; element(t233626, i_97141); })}; call(Y_97130, undefined, t233625, uint32_t(1)); })}; invoke(t233620, NM(185), SITE(147107), t233621, uint32_t(2)); }); });
} }
(void)({ const Value t233627 = x_97127; invoke(t233627, NM(184), SITE(147108), nullptr, uint32_t(0)); });
(void)({ const Value t233628 = x_97127; invoke(t233628, NM(181), SITE(147109), nullptr, uint32_t(0)); });
}
}

{ double c2_97156 = 0.0;
for (; (c2_97156 < 4.0); (c2_97156 = (c2_97156 + 1.0))) {
{
(void)({ const Value t233632 = ({ const Value t233630[] = {({ Value t233631 = get(R4_97128, NM(1898), SITE(147110)); element(t233631, c2_97156); })}; call(G.css6_4509, undefined, t233630, uint32_t(1)); }); set(x_97127, NM(27), t233632, SITE(147111)); t233632; });
(void)({ const Value t233633 = x_97127; invoke(t233633, NM(179), SITE(147112), nullptr, uint32_t(0)); });
for (Walk t233634(get(n3_97132, NM(116), SITE(147113))); t233634.next();) { Value h4_97157 = t233634.now();
if (({ Value t233635 = element(h4_97157, 4.0); equal(t233635, Value(c2_97156)); })) {
(void)f16483(h4_97157, 0.0, element(h4_97157, 3.0), MISSING, MISSING, near13_97135, X_97129, Y_97130, x_97127, F6_97131, R4_97128);
}
}
(void)({ const Value t233636 = x_97127; invoke(t233636, NM(181), SITE(147114), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t233638 = ({ const Value t233637[] = {get(R4_97128, NM(295), SITE(147115)), Value(0.55)}; call(G.css6_4509, undefined, t233637, uint32_t(2)); }); set(x_97127, NM(27), t233638, SITE(147116)); t233638; });
(void)({ const Value t233639 = x_97127; invoke(t233639, NM(179), SITE(147117), nullptr, uint32_t(0)); });
for (Walk t233640(get(n3_97132, NM(116), SITE(147118))); t233640.next();) { Value h4_97158 = t233640.now();
if ((f16481(element(h4_97158, 1.0), R4_97128) < 45.0)) {
{
(void)f16483(h4_97158, 0.3, Value(2.7), 0.06, 0.94, near13_97135, X_97129, Y_97130, x_97127, F6_97131, R4_97128);
if ((f16481(element(h4_97158, 1.0), R4_97128) < 28.0)) {
{ double y_97159 = 4.4;
for (; (({ double t233642 = y_97159; (t233642 < (num(element(h4_97158, 3.0)) - 1.6)); }) && (y_97159 < 17.0)); (void)(y_97159 = (y_97159 + 3.1))) {
(void)({ double t233643 = y_97159; f16483(h4_97158, t233643, Value((y_97159 + 1.5)), 0.1, 0.9, near13_97135, X_97129, Y_97130, x_97127, F6_97131, R4_97128); });
} }
}
}
}
}
(void)({ const Value t233644 = x_97127; invoke(t233644, NM(181), SITE(147119), nullptr, uint32_t(0)); });
if (less(get(R4_97128, NM(223), SITE(147120)), Value(0.12), 1)) {
{
(void)({ const Value t233646 = ({ const Value t233645[] = {listed({Value(255.0), Value(206.0), Value(128.0)}), Value((0.75 * num(get(R4_97128, NM(223), SITE(147121)))))}; call(G.css6_4509, undefined, t233645, uint32_t(2)); }); set(x_97127, NM(27), t233646, SITE(147122)); t233646; });
(void)({ const Value t233647 = x_97127; invoke(t233647, NM(179), SITE(147123), nullptr, uint32_t(0)); });
for (Walk t233648(get(n3_97132, NM(116), SITE(147124))); t233648.next();) { Value h4_97160 = t233648.now();
if ((f16481(element(h4_97160, 1.0), R4_97128) < 60.0)) {
{
double k_97161 = Jmod((num(element(h4_97160, 3.0)) * 7.3), 1.0);
(void)f16483(h4_97160, 0.5, Value(2.5), 0.1, (0.55 + (0.3 * k_97161)), near13_97135, X_97129, Y_97130, x_97127, F6_97131, R4_97128);
if (less(element(h4_97160, 3.0), Value(5.0), 1)) {
(void)f16483(h4_97160, 4.5, Value(5.8), (0.15 + (0.4 * k_97161)), (0.3 + (0.4 * k_97161)), near13_97135, X_97129, Y_97130, x_97127, F6_97131, R4_97128);
}
if (less(element(h4_97160, 3.0), Value(9.0), 1)) {
(void)f16483(h4_97160, 7.6, Value(8.9), (0.6 - (0.4 * k_97161)), (0.74 - (0.4 * k_97161)), near13_97135, X_97129, Y_97130, x_97127, F6_97131, R4_97128);
}
}
}
}
(void)({ const Value t233649 = x_97127; invoke(t233649, NM(181), SITE(147125), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(get(R4_97128, NM(72), SITE(147126)))) {
{
(void)({ const Value t233651 = ({ const Value t233650[] = {get(R4_97128, NM(72), SITE(147127))}; call(G.css6_4509, undefined, t233650, uint32_t(1)); }); set(x_97127, NM(27), t233651, SITE(147128)); t233651; });
(void)({ const Value t233652 = x_97127; invoke(t233652, NM(179), SITE(147129), nullptr, uint32_t(0)); });
for (Walk t233653(get(n3_97132, NM(249), SITE(147130))); t233653.next();) { const Value t233654 = listOf(t233653.now()); Value v_97162 = element(t233654, 0.0); Value side7_97163 = element(t233654, 1.0); Value o_97164 = element(t233654, 2.0); Value H6_97165 = element(t233654, 3.0);
{
double d_97166 = f16481(v_97162, R4_97128);
if ((d_97166 < near13_97135)) {
continue;
}
double k_97167 = (num(F6_97131) / d_97166); Value cx_97168 = ({ const Value t233655[] = {({ Value t233656 = f16482(side7_97163, R4_97128); add(t233656, Value((num(side7_97163) * num(o_97164)))); }), Value(d_97166)}; call(X_97129, undefined, t233655, uint32_t(2)); }); Value y_97169 = ({ const Value t233657[] = {Value(d_97166)}; call(Y_97130, undefined, t233657, uint32_t(1)); }); double W9_97170 = ((num(H6_97165) * (truthy(get(n3_97132, NM(3408), SITE(147131))) ? 0.24 : 0.36)) * k_97167);
if (truthy(get(n3_97132, NM(3408), SITE(147132)))) {
{
(void)({ const Value t233658 = x_97127; ({ const Value t233659[] = {Value((num(cx_97168) - W9_97170)), add(y_97169, Value(((num(H6_97165) * 0.1) * k_97167)))}; invoke(t233658, NM(186), SITE(147133), t233659, uint32_t(2)); }); });
(void)({ const Value t233660 = x_97127; ({ const Value t233661[] = {cx_97168, add(y_97169, Value((num(H6_97165) * k_97167)))}; invoke(t233660, NM(185), SITE(147134), t233661, uint32_t(2)); }); });
(void)({ const Value t233662 = x_97127; ({ const Value t233663[] = {add(cx_97168, Value(W9_97170)), add(y_97169, Value(((num(H6_97165) * 0.1) * k_97167)))}; invoke(t233662, NM(185), SITE(147135), t233663, uint32_t(2)); }); });
(void)({ const Value t233664 = x_97127; invoke(t233664, NM(184), SITE(147136), nullptr, uint32_t(0)); });
}
} else {
{
(void)({ const Value t233665 = x_97127; ({ const Value t233666[] = {Value((num(cx_97168) - (W9_97170 * 0.14))), y_97169}; invoke(t233665, NM(186), SITE(147137), t233666, uint32_t(2)); }); });
(void)({ const Value t233667 = x_97127; ({ const Value t233668[] = {Value((num(cx_97168) - W9_97170)), add(y_97169, Value(((num(H6_97165) * 0.5) * k_97167)))}; invoke(t233667, NM(185), SITE(147138), t233668, uint32_t(2)); }); });
(void)({ const Value t233669 = x_97127; ({ const Value t233670[] = {Value((num(cx_97168) - (W9_97170 * 0.5))), add(y_97169, Value(((num(H6_97165) * 0.94) * k_97167)))}; invoke(t233669, NM(185), SITE(147139), t233670, uint32_t(2)); }); });
(void)({ const Value t233671 = x_97127; ({ const Value t233672[] = {add(cx_97168, Value((W9_97170 * 0.5))), add(y_97169, Value((num(H6_97165) * k_97167)))}; invoke(t233671, NM(185), SITE(147140), t233672, uint32_t(2)); }); });
(void)({ const Value t233673 = x_97127; ({ const Value t233674[] = {add(cx_97168, Value(W9_97170)), add(y_97169, Value(((num(H6_97165) * 0.55) * k_97167)))}; invoke(t233673, NM(185), SITE(147141), t233674, uint32_t(2)); }); });
(void)({ const Value t233675 = x_97127; ({ const Value t233676[] = {add(cx_97168, Value((W9_97170 * 0.14))), y_97169}; invoke(t233675, NM(185), SITE(147142), t233676, uint32_t(2)); }); });
(void)({ const Value t233677 = x_97127; invoke(t233677, NM(184), SITE(147143), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t233678 = x_97127; invoke(t233678, NM(181), SITE(147144), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const bool t233679 = less(get(R4_97128, NM(223), SITE(147145)), Value(0.12), 1); !t233679 ? Value(t233679) : lengthOf(get(n3_97132, NM(287), SITE(147146)), SITE(147147)); }))) {
for (Walk t233680(listed({listed({Value(0.5), Value(0.3)}), listed({Value(0.2), Value(0.95)})})); t233680.next();) { const Value t233681 = listOf(t233680.now()); Value r_97171 = element(t233681, 0.0); Value a2_97172 = element(t233681, 1.0);
{
(void)({ const Value t233683 = ({ const Value t233682[] = {listed({Value(255.0), Value(222.0), Value(164.0)}), Value((num(a2_97172) * Jmin(1.0, (num(get(R4_97128, NM(223), SITE(147148))) * 1.4))))}; call(G.css6_4509, undefined, t233682, uint32_t(2)); }); set(x_97127, NM(27), t233683, SITE(147149)); t233683; });
(void)({ const Value t233684 = x_97127; invoke(t233684, NM(179), SITE(147150), nullptr, uint32_t(0)); });
for (Walk t233685(get(n3_97132, NM(287), SITE(147151))); t233685.next();) { Value v_97173 = t233685.now();
{
double d_97174 = f16481(v_97173, R4_97128);
if (((d_97174 < near13_97135) || (less(r_97171, Value(0.3), 1) && (d_97174 > 70.0)))) {
continue;
}
for (Walk t233686(listed({Value((-1.0)), Value(1.0)})); t233686.next();) { Value side7_97175 = t233686.now();
{
Value cx_97176 = ({ const Value t233687[] = {({ Value t233688 = f16482(side7_97175, R4_97128); add(t233688, Value((num(side7_97175) * 1.2))); }), Value(d_97174)}; call(X_97129, undefined, t233687, uint32_t(2)); }); Value y_97177 = ({ Value t233690 = ({ const Value t233689[] = {Value(d_97174)}; call(Y_97130, undefined, t233689, uint32_t(1)); }); add(t233690, Value(((8.0 * num(F6_97131)) / d_97174))); }); double q2_97178 = Jmax(0.07, ((num(r_97171) * num(F6_97131)) / d_97174));
(void)({ const Value t233691 = x_97127; ({ const Value t233692[] = {add(cx_97176, Value(q2_97178)), y_97177}; invoke(t233691, NM(186), SITE(147152), t233692, uint32_t(2)); }); });
(void)({ const Value t233693 = x_97127; ({ const Value t233694[] = {cx_97176, y_97177, Value(q2_97178), Value(0.0), Value(7.0)}; invoke(t233693, NM(195), SITE(147153), t233694, uint32_t(5)); }); });
}
}
}
}
(void)({ const Value t233695 = x_97127; invoke(t233695, NM(181), SITE(147154), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// function 140355
Value w16535(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value st4_97322 = c.fn->held_()[0];   
return f4562(self, st4_97322);
}
// door 142030
Value w16704(const Call& c) { (void)c;     Value D10_98266 = c[0]; 
(void)({ const Value t237203 = D10_98266; ({ const Value t237204[] = {TX(13783), Value(0.45), TX(242), Value(0.75)}; invoke(t237203, NM(203), SITE(149657), t237204, uint32_t(4)); }); });
for (Walk t237205(listed({Value(9.0), Value(11.4), Value(13.8), Value(16.2)})); t237205.next();) { Value h4_98267 = t237205.now();
{
(void)({ const Value t237206 = D10_98266; ({ const Value t237207[] = {listed({listed({Value(8.0), h4_98267}), listed({Value(60.0), h4_98267})}), Value(0.4), TX(242), Value(0.6)}; invoke(t237206, NM(203), SITE(149658), t237207, uint32_t(4)); }); });
(void)({ const Value t237208 = D10_98266; ({ const Value t237209[] = {listed({listed({Value(8.0), add(h4_98267, Value(0.5))}), listed({Value(60.0), add(h4_98267, Value(0.5))})}), Value(0.25), listed({Value(92.0), Value(97.0), Value(102.0)}), Value(0.35)}; invoke(t237208, NM(203), SITE(149659), t237209, uint32_t(4)); }); });
}
}
(void)({ const Value t237210 = D10_98266; ({ const Value t237211[] = {({ const Value t237212 = D10_98266; ({ const Value t237213[] = {Value(20.0), Value(9.4), Value(31.0), Value(14.6), Value(1.6)}; invoke(t237212, NM(112), SITE(149660), t237213, uint32_t(5)); }); }), TX(242)}; invoke(t237210, NM(201), SITE(149661), t237211, uint32_t(2)); }); });
(void)({ const Value t237214 = D10_98266; ({ const Value t237215[] = {({ const Value t237216 = D10_98266; ({ const Value t237217[] = {Value(21.4), Value(10.4), Value(29.6), Value(12.8), Value(0.8)}; invoke(t237216, NM(112), SITE(149662), t237217, uint32_t(5)); }); }), listed({Value(104.0), Value(109.0), Value(113.0)}), Value(1.0), Value(1.4)}; invoke(t237214, NM(201), SITE(149663), t237215, uint32_t(4)); }); });
(void)({ const Value t237218 = D10_98266; ({ const Value t237219[] = {TX(13784), listed({Value(27.0), Value(29.0), Value(32.0)}), Value(1.0), Value(5.0)}; invoke(t237218, NM(201), SITE(149664), t237219, uint32_t(4)); }); });
(void)({ const Value t237220 = D10_98266; ({ const Value t237221[] = {TX(13785), Value(0.6), listed({Value(106.0), Value(111.0), Value(116.0)}), Value(0.55), Value(5.0)}; invoke(t237220, NM(203), SITE(149665), t237221, uint32_t(5)); }); });
(void)({ const Value t237222 = D10_98266; ({ const Value t237223[] = {TX(13786), listed({Value(20.0), Value(22.0), Value(24.0)}), Value(1.0), Value(2.0)}; invoke(t237222, NM(201), SITE(149666), t237223, uint32_t(4)); }); });
(void)({ const Value t237224 = D10_98266; ({ const Value t237225[] = {TX(13787), Value(0.5), listed({Value(88.0), Value(93.0), Value(97.0)}), Value(0.5), Value(2.0)}; invoke(t237224, NM(203), SITE(149667), t237225, uint32_t(5)); }); });
return undefined;
}
// door 142272
Value w16717(const Call& c) { (void)c;     Value D10_98303 = c[0]; 
(void)({ const Value t237477 = D10_98303; ({ const Value t237478[] = {TX(13647), Value(0.4), TX(242), Value(0.7)}; invoke(t237477, NM(203), SITE(149786), t237478, uint32_t(4)); }); });
Value I2_98304 = TX(13826);
(void)({ const Value t237479 = D10_98303; ({ const Value t237480[] = {I2_98304, listed({Value(70.0), Value(73.0), Value(74.0)})}; invoke(t237479, NM(201), SITE(149787), t237480, uint32_t(2)); }); });
(void)({ const Value t237481 = D10_98303; ({ const Value t237482[] = {I2_98304, listed({listed({Value(0.0), TX(242), Value(0.3)}), listed({Value(1.0), TX(242), Value(0.05)})})}; invoke(t237481, NM(265), SITE(149788), t237482, uint32_t(2)); }); });
(void)({ const Value t237483 = D10_98303; ({ const Value t237484[] = {I2_98304, Value(0.35), TX(242), Value(0.6)}; invoke(t237483, NM(48), SITE(149789), t237484, uint32_t(4)); }); });
(void)({ const Value t237485 = D10_98303; ({ const Value t237486[] = {({ const Value t237487 = D10_98303; ({ const Value t237488[] = {Value(13.0), Value(10.4), Value(21.6), Value(14.0), Value(0.8)}; invoke(t237487, NM(112), SITE(149790), t237488, uint32_t(5)); }); }), TX(242)}; invoke(t237485, NM(201), SITE(149791), t237486, uint32_t(2)); }); });
(void)({ const Value t237489 = D10_98303; ({ const Value t237490[] = {({ const Value t237491 = D10_98303; ({ const Value t237492[] = {Value(14.4), Value(11.4), Value(20.4), Value(13.0), Value(0.5)}; invoke(t237491, NM(112), SITE(149792), t237492, uint32_t(5)); }); }), TX(2632), Value(1.0), Value(1.2)}; invoke(t237489, NM(201), SITE(149793), t237490, uint32_t(4)); }); });
(void)({ const Value t237493 = D10_98303; ({ const Value t237494[] = {TX(13827), listed({Value(24.0), Value(26.0), Value(27.0)}), Value(1.0), Value(5.4)}; invoke(t237493, NM(201), SITE(149794), t237494, uint32_t(4)); }); });
(void)({ const Value t237495 = D10_98303; ({ const Value t237496[] = {TX(13828), Value(0.55), listed({Value(112.0), Value(117.0), Value(120.0)}), Value(0.6), Value(5.4)}; invoke(t237495, NM(203), SITE(149795), t237496, uint32_t(5)); }); });
(void)({ const Value t237497 = D10_98303; ({ const Value t237498[] = {TX(13829), TX(242), Value(0.9), Value(5.6)}; invoke(t237497, NM(201), SITE(149796), t237498, uint32_t(4)); }); });
(void)({ const Value t237499 = D10_98303; ({ const Value t237500[] = {({ const Value t237501 = D10_98303; ({ const Value t237502[] = {Value(6.0), Value(33.0), Value(5.4)}; invoke(t237501, NM(15), SITE(149797), t237502, uint32_t(3)); }); }), listed({Value(24.0), Value(26.0), Value(27.0)})}; invoke(t237499, NM(201), SITE(149798), t237500, uint32_t(2)); }); });
(void)({ const Value t237503 = D10_98303; ({ const Value t237504[] = {({ const Value t237505 = D10_98303; ({ const Value t237506[] = {Value(6.0), Value(33.0), Value(5.4)}; invoke(t237505, NM(15), SITE(149799), t237506, uint32_t(3)); }); }), Value(0.4), TX(2616), Value(0.4)}; invoke(t237503, NM(48), SITE(149800), t237504, uint32_t(4)); }); });
{ double k_98305 = (-3.0);
for (; (k_98305 < 4.0); (k_98305 = (k_98305 + 1.0))) {
(void)({ const Value t237508 = D10_98303; ({ const Value t237509[] = {listed({listed({Value((6.0 - 4.4)), Value((33.0 + (k_98305 * 1.3)))}), listed({Value((6.0 + 4.4)), Value((33.0 + (k_98305 * 1.3)))})}), Value(0.3), TX(2616), Value(0.35)}; invoke(t237508, NM(203), SITE(149801), t237509, uint32_t(4)); }); });
} }
return undefined;
}
// unlike 142824
Value w16764(const Call& c) { (void)c;     Value a2_98448 = c[0]; Value b_98449 = c[1]; 
if (({ Value t238087 = get(a2_98448, NM(457), SITE(150116)); !equal(t238087, get(b_98449, NM(457), SITE(150117))); })) {
return Value(true);
}
if (truthy(get(a2_98448, NM(457), SITE(150118)))) {
return Value(false);
}
double most_98450 = 0.0;
for (Walk t238088(listed({TX(1369), TX(13897), TX(1854), TX(2870)})); t238088.next();) { Value k_98451 = t238088.now();
(void)(most_98450 = ({ double t238094 = most_98450; Jmax(t238094, ({ double t238093 = ({ double t238091 = std::fabs(({ Value t238089 = element(element(a2_98448, k_98451), 0.0); (num(t238089) - num(element(element(b_98449, k_98451), 0.0))); })); (t238091 + std::fabs(({ Value t238090 = element(element(a2_98448, k_98451), 1.0); (num(t238090) - num(element(element(b_98449, k_98451), 1.0))); }))); }); (t238093 + std::fabs(({ Value t238092 = element(element(a2_98448, k_98451), 2.0); (num(t238092) - num(element(element(b_98449, k_98451), 2.0))); }))); })); }));
}
return Value((most_98450 > 24.0));
}
// can 143924
Value w16867(const Call& c) { Globals& G = *now_; (void)c;     Value o_98921 = c[0]; Value u_98922 = c[1]; 
(void)({ const Value t239222[] = {o_98921, Value(G.STAND2_4635), Value(3.0), Value(16.0), TX(2194), TX(1024)}; call(G.pose2_4651, undefined, t239222, uint32_t(6)); });
(void)({ const Value t239223 = o_98921; const Value t239224 = Value(12.0); const Value t239225 = element(t239223, t239224); const Value t239226 = add(t239225, Value((0.04 * std::sin(((num(u_98922) * G.TAU63_4608) * 2.4))))); put(t239223, t239224, t239226); t239226; });
return undefined;
}
// suit 144791
Value w16921(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ Obj* t240012 = object(2); copyInto(t240012, get(G.LOOKS4_4655, NM(1141), SITE(151711))); copyInto(t240012, ({ const Value t240013[] = {get(self, NM(140), SITE(151712)), ({ const Value t240018 = get(self, NM(1664), SITE(151713)); truthy(t240018) ? t240018 : ({ Value t240015; t240015 = ({ const Value t240017 = ({ const Value t240016[] = {get(self, NM(949), SITE(151714))}; call(G.worn_1512, undefined, t240016, uint32_t(1)); }); if (t240017.none()) goto L240014; get(t240017, NM(159), SITE(151715)); }); L240014: t240015; }); })}; call(G.dress_1578, undefined, t240013, uint32_t(2)); })); Value{t240012}; });
}
// flames 146345
Value w17015(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_99950 = c[0]; Value v_99951 = c[1]; 
(void)({ Value t242548 = ({ const Value t242541 = v_99951; ({ const Value t242542[] = {({ Value t242543 = get(self, NM(254), SITE(153809)); add(t242543, get(get(self, NM(159), SITE(153810)), NM(1993), SITE(153811))); })}; invoke(t242541, NM(113), SITE(153812), t242542, uint32_t(1)); }); }); double t242549 = ({ Value t242546 = get(v_99951, NM(8), SITE(153813)); (num(t242546) - ({ double t242545 = ({ double t242544 = (truthy(get(self, NM(2058), SITE(153816))) ? (0.55 - (0.3 * num(get(get(self, NM(2058), SITE(153814)), NM(2971), SITE(153815))))) : 0.62); (t242544 * num(get(get(self, NM(3231), SITE(153817)), NM(454), SITE(153818)))); }); (t242545 * num(get(v_99951, NM(163), SITE(153819)))); })); }); Value t242550 = get(v_99951, NM(163), SITE(153820)); Value t242551 = get(self, NM(1242), SITE(153821)); Value t242552 = get(self, NM(153), SITE(153822)); double t242553 = (num(get(self, NM(301), SITE(153823))) * 0.35); f4467(x_99950, t242548, t242549, t242550, t242551, t242552, t242553, 1.0, ({ const Value t242547 = get(self, NM(187), SITE(153824)); truthy(t242547) ? t242547 : Value(0.0); })); });
return undefined;
}
// right 147246
Value w17094(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(equal(({ Value t243761; t243761 = ({ const Value t243764 = ({ const Value t243763 = ({ Value t243762 = G.ENDS2_4348; element(t243762, get(self, NM(970), SITE(154939))); }); if (t243763.none()) goto L243760; get(t243763, NM(1486), SITE(154940)); }); if (t243764.none()) goto L243760; get(t243764, NM(114), SITE(154941)); }); L243760: t243761; }), TX(9)));
}
// paint 147504
Value w17126(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_100623 = c[0]; Value rival_100624 = c[1]; Value dt_100625 = c[2]; 
if (truthy(({ const bool t244223 = !truthy(get(self, NM(1509), SITE(155460))); !t244223 ? Value(t244223) : ({ const Value t244218 = get(get(self, NM(78), SITE(155461)), NM(511), SITE(155462)); ({ const Value t244219[] = {({ const Value t244220 = G.TICK_239; invoke(t244220, NM(54), SITE(155463), nullptr, uint32_t(0)); }), ({ const Value t244222 = get(t_100623, NM(1438), SITE(155464)); !t244222.none() ? t244222 : Value((num(({ const Value t244221 = get(t_100623, NM(1904), SITE(155465)); truthy(t244221) ? t244221 : Value(0.0); })) / 3.6)); })}; invoke(t244218, NM(423), SITE(155466), t244219, uint32_t(2)); }); }); }))) {
(void)({ const Value t244224 = get(self, NM(78), SITE(155467)); invoke(t244224, NM(2432), SITE(155468), nullptr, uint32_t(0)); });
}
{
Value A3_100669 = get(self, NM(521), SITE(155469)); Value B13_100670 = get(get(global(NM(5), SITE(155470)), NM(6), SITE(155471)), NM(18), SITE(155472));
(void)({ const Value t244225 = G.EYE_104; const Value t244227 = get(t244225, NM(36), SITE(155473)); const Value t244228 = add(t244227, Value(((truthy(({ const Value t244235 = A3_100669; !truthy(t244235) ? t244235 : Value(!truthy(({ const Value t244233 = B13_100670; ({ const Value t244234[] = {TX(2535)}; invoke(t244233, NM(2413), SITE(155476), t244234, uint32_t(1)); }); }))); })) ? ({ Value t244232 = ({ const Value t244229[] = {Value((((num(({ Value t244231 = ({ Value t244230 = element(A3_100669, 0.0); add(t244230, element(A3_100669, 1.0)); }); add(t244231, element(A3_100669, 2.0)); })) / 3.0) - 0.5) / 0.25))}; call(G.clamp22_4712, undefined, t244229, uint32_t(1)); }); (num(t244232) - num(get(G.EYE_104, NM(36), SITE(155474)))); }) : (-num(get(G.EYE_104, NM(36), SITE(155475))))) * 0.06))); set(t244225, NM(36), t244228, SITE(155477)); t244228; });
Value on14_100671 = ({ const Value t244236 = B13_100670; ({ const Value t244237[] = {TX(1527)}; invoke(t244236, NM(2413), SITE(155478), t244237, uint32_t(1)); }); });
if ((truthy(on14_100671) ? less(get(G.EYE_104, NM(36), SITE(155479)), Value(0.35), 0) : less(get(G.EYE_104, NM(36), SITE(155480)), Value(0.65), 1))) {
(void)({ const Value t244238 = B13_100670; ({ const Value t244239[] = {TX(1527), Value(!truthy(on14_100671))}; invoke(t244238, NM(19), SITE(155481), t244239, uint32_t(2)); }); });
}
}
Value x_100626 = ({ const Value t244240 = get(self, NM(78), SITE(155482)); invoke(t244240, NM(1225), SITE(155483), nullptr, uint32_t(0)); });
if ((!truthy(x_100626) || !truthy(get(self, NM(1468), SITE(155484))))) {
return undefined;
}
const Value t244241 = get(self, NM(78), SITE(155485)); needObject(t244241); Value w_100627 = get(t244241, NM(4), SITE(155486)); Value h4_100628 = get(t244241, NM(202), SITE(155487)); Value hh_100629 = add(h4_100628, get(get(self, NM(78), SITE(155488)), NM(577), SITE(155489))); Value FIN_100630 = get(get(self, NM(1468), SITE(155490)), NM(1763), SITE(155491)); Value end_100631 = add(FIN_100630, get(get(self, NM(1468), SITE(155492)), NM(1937), SITE(155493))); Value pos_100632 = ({ const Value t244242 = get(t_100623, NM(1819), SITE(155494)); truthy(t244242) ? t244242 : Value(0.0); }); Value f3_100633 = ({ const Value t244243 = self; invoke(t244243, NM(297), SITE(155495), nullptr, uint32_t(0)); }); Value wide4_100634 = get(f3_100633, NM(325), SITE(155496)); Value menus_100635 = ({ const Value t244248 = ({ const Value t244244 = get(get(global(NM(5), SITE(155497)), NM(6), SITE(155498)), NM(18), SITE(155499)); ({ const Value t244245[] = {TX(5098)}; invoke(t244244, NM(2413), SITE(155500), t244245, uint32_t(1)); }); }); truthy(t244248) ? t244248 : Value(!truthy(({ const Value t244246 = get(get(global(NM(5), SITE(155501)), NM(6), SITE(155502)), NM(18), SITE(155503)); ({ const Value t244247[] = {TX(4965)}; invoke(t244246, NM(2413), SITE(155504), t244247, uint32_t(1)); }); }))); }); bool over22_100636 = (!truthy(wide4_100634) && less(get(f3_100633, NM(13), SITE(155505)), Value(0.0), 1)); double mapH_100637 = (truthy(wide4_100634) ? 48.0 : (truthy(get(G.HUD_66, NM(248), SITE(155506))) ? 0.0 : (over22_100636 ? 50.0 : Jmin(58.0, (num(h4_100628) * 0.34))))); Value menu_100638 = ({ const Value t244249 = wide4_100634; !truthy(t244249) ? t244249 : menus_100635; }); Value veil4_100639 = ({ const Value t244253 = (({ Value t244252 = get(self, NM(876), SITE(155509)); equal(t244252, ({ 0.0; undefined; })); }) ? Value(num(menus_100635)) : ({ Value t244251 = get(self, NM(876), SITE(155507)); add(t244251, Value(({ double t244250 = (num(menus_100635) - num(get(self, NM(876), SITE(155508)))); (t244250 * Jmin(1.0, (num(dt_100625) * 6.0))); }))); })); set(self, NM(876), t244253, SITE(155510)); t244253; }); Value roof5_100640 = ({ const Value t244258 = ({ const Value t244255 = ({ const bool t244254 = over22_100636; !t244254 ? Value(t244254) : Value(mapH_100637); }); !truthy(t244255) ? t244255 : Value(!truthy(get(f3_100633, NM(2048), SITE(155511)))); }); !truthy(t244258) ? t244258 : ({ const Value t244256 = get(get(global(NM(5), SITE(155512)), NM(6), SITE(155513)), NM(18), SITE(155514)); ({ const Value t244257[] = {TX(4896)}; invoke(t244256, NM(2413), SITE(155515), t244257, uint32_t(1)); }); }); }); double crown3_100641 = (over22_100636 ? ({ Value t244259 = get(f3_100633, NM(13), SITE(155516)); (num(t244259) - num((truthy(roof5_100640) ? add(get(f3_100633, NM(1414), SITE(155517)), Value(2.0)) : Value(0.0)))); }) : 0.0); Value side7_100642 = ({ const Value t244266 = ({ const Value t244261 = ({ const Value t244260 = wide4_100634; !truthy(t244260) ? t244260 : Value(!truthy(get(f3_100633, NM(594), SITE(155518)))); }); !truthy(t244261) ? t244261 : get(self, NM(1760), SITE(155519)); }); !truthy(t244266) ? t244266 : Value(equal(({ Value t244263; t244263 = get(({ const Value t244264 = self; const Value t244265 = get(t244264, NM(3625), SITE(155520)); if (t244265.none()) goto L244262; call(t244265, t244264, nullptr, uint32_t(0)); }), NM(1376), SITE(155521)); L244262: t244263; }), Value(0.0))); }); Value map_100643 = Value(function(w17127, "map", 0, {roof5_100640, Value(over22_100636), Value(mapH_100637), h4_100628, Value(crown3_100641), menu_100638, wide4_100634, t_100623, x_100626, w_100627, f3_100633, rival_100624, end_100631, FIN_100630, side7_100642, self}, 2));
(void)({ Value t244272 = (!truthy(wide4_100634) ? null : (truthy(({ const bool t244271 = less(get(G.HUD_66, NM(248), SITE(155534)), Value(2.0), 1); !t244271 ? Value(t244271) : get(f3_100633, NM(398), SITE(155535)); })) ? ({ const Value t244267 = self; ({ const Value t244268[] = {get(f3_100633, NM(203), SITE(155522)), Value((num(w_100627) - num(get(f3_100633, NM(157), SITE(155523))))), Value((num(h4_100628) - 12.0)), get(f3_100633, NM(594), SITE(155524))}; invoke(t244267, NM(49), SITE(155525), t244268, uint32_t(4)); }); }) : (less(get(G.HUD_66, NM(248), SITE(155533)), Value(2.0), 1) ? made(SHAPE(2309), {Value((num(w_100627) * 0.25)), Value((num(w_100627) * 0.5)), Value((num(h4_100628) - num((truthy(get(f3_100633, NM(2048), SITE(155527))) ? Value(12.0) : get(f3_100633, NM(1007), SITE(155526))))))}) : ({ const Value t244269 = self; ({ const Value t244270[] = {get(f3_100633, NM(203), SITE(155528)), Value((num(w_100627) - num(get(f3_100633, NM(157), SITE(155529))))), Value((num(h4_100628) - num(get(f3_100633, NM(1007), SITE(155530))))), get(f3_100633, NM(594), SITE(155531))}; invoke(t244269, NM(49), SITE(155532), t244270, uint32_t(4)); }); })))); f2(t244272, get(get(self, NM(78), SITE(155536)), NM(349), SITE(155537))); });
if ((!truthy(wide4_100634) && !over22_100636)) {
(void)call(map_100643, undefined, nullptr, uint32_t(0));
}
Value top3_100644 = (truthy(wide4_100634) ? Value(4.0) : (over22_100636 ? add(get(f3_100633, NM(13), SITE(155538)), Value((truthy(mapH_100637) ? 68.0 : 16.0))) : Value((mapH_100637 + 10.0)))); double high4_100645 = (over22_100636 ? 0.0 : (num(top3_100644) - 4.0)); double H6_100646 = (num(h4_100628) - num(top3_100644)); Value tall2_100647 = ({ const Value t244273 = wide4_100634; truthy(t244273) ? t244273 : Value((H6_100646 > 230.0)); }); Value sky2_100648 = (truthy(wide4_100634) ? get(f3_100633, NM(13), SITE(155539)) : (over22_100636 ? Value(((crown3_100641 + mapH_100637) + 8.0)) : top3_100644)); double k0_100649 = ({ Value t244276 = (truthy(wide4_100634) ? ({ const Value t244274[] = {Value((num(w_100627) / 42.0)), Value(17.0), Value(24.0)}; call(G.clamp22_4712, undefined, t244274, uint32_t(3)); }) : Value((truthy(tall2_100647) ? 17.0 : (less(w_100627, Value(520.0), 0) ? 14.0 : 17.0)))); Jmin(num(t244276), (((H6_100646 * 0.46) + 4.0) / Jmin(3.3, num(get(({ Value t244275 = G.ART_1559; element(t244275, get(self, NM(57), SITE(155540))); }), NM(42), SITE(155541)))))); }); Value sc_100650 = get(self, NM(2065), SITE(155542)); bool on13_100651 = less(get(sc_100650, NM(448), SITE(155543)), Value(0.0), 1);
(void)({ const Value t244277 = sc_100650; ({ const Value t244278[] = {t_100623, dt_100625, pos_100632}; invoke(t244277, NM(423), SITE(155544), t244278, uint32_t(3)); }); });
Value cam_100652 = ({ const Value t244279 = self; ({ const Value t244280[] = {({ const Value t244281 = sc_100650; invoke(t244281, NM(1441), SITE(155545), nullptr, uint32_t(0)); }), t_100623, dt_100625, w_100627, Value(k0_100649)}; invoke(t244279, NM(3626), SITE(155546), t244280, uint32_t(5)); }); }); Value mo_100653 = get(self, NM(1372), SITE(155547)); Value a2_100654 = ({ Value t244282 = G.ART_1559; element(t244282, get(self, NM(57), SITE(155548))); }); Value at15_100655 = (on13_100651 ? get(cam_100652, NM(54), SITE(155549)) : Value(0.36)); bool quiet4_100656 = ((std::fabs((num(get(cam_100652, NM(1373), SITE(155550))) - 1.0)) < 0.02) && less(get(t_100623, NM(1820), SITE(155551)), Value(4.0), 0));
(void)({ const Value t244283 = mo_100653; ({ const Value t244284[] = {t_100623, dt_100625, made(SHAPE(2310), {at15_100655, Value(Jmin(0.3, ((num(lengthOf(a2_100654, SITE(155552))) * k0_100649) / num(w_100627)))), Value(0.08), get(element(get(a2_100654, NM(624), SITE(155553)), 0.0), NM(157), SITE(155554)), Value(0.1)})}; invoke(t244283, NM(423), SITE(155555), t244284, uint32_t(3)); }); });
Value hold4_100657 = ({ const Value t244285 = mo_100653; ({ const Value t244286[] = {(truthy(({ const Value t244288 = ({ const Value t244287 = rival_100624; !truthy(t244287) ? t244287 : Value(less(get(t_100623, NM(1820), SITE(155557)), Value(2.0), 3)); }); !truthy(t244288) ? t244288 : Value(quiet4_100656); })) ? Value((num(get(rival_100624, NM(1819), SITE(155556))) - num(pos_100632))) : null), Value(k0_100649), w_100627, at15_100655, lengthOf(a2_100654, SITE(155558)), dt_100625}; invoke(t244285, NM(74), SITE(155559), t244286, uint32_t(6)); }); }); double k_100658 = ({ double t244290 = ({ double t244289 = (k0_100649 * num(get(cam_100652, NM(1373), SITE(155560)))); Jmin(t244289, Jmax(k0_100649, ((H6_100646 * 0.86) / Jmax(1.0, num(get(cam_100652, NM(1042), SITE(155561))))))); }); (t244290 * (truthy(get(mo_100653, NM(131), SITE(155563))) ? (Jmin(1.0, num(get(mo_100653, NM(362), SITE(155562)))) * num(hold4_100657)) : 1.0)); }); double eye4_100659 = ({ double t244294 = (on13_100651 ? ({ Value t244291 = get(cam_100652, NM(3510), SITE(155564)); (num(t244291) - ((num(get(cam_100652, NM(54), SITE(155565))) * num(w_100627)) / k_100658)); }) : (num(pos_100632) - ((num(w_100627) * 0.36) / k_100658))); (t244294 - num((truthy(get(mo_100653, NM(131), SITE(155567))) ? ({ const Value t244292 = mo_100653; ({ const Value t244293[] = {w_100627, Value(k_100658)}; invoke(t244292, NM(1374), SITE(155566), t244293, uint32_t(2)); }); }) : Value(0.0)))); }); Value X_100660 = Value(function(w17130, "X", 1, {Value(eye4_100659), Value(k_100658)}, 2)); double near13_100661 = (truthy(wide4_100634) ? (num(h4_100628) * num(get(f3_100633, NM(478), SITE(155568)))) : ({ Value t244296 = add(top3_100644, Value(({ double t244295 = (H6_100646 - num(get(f3_100633, NM(1156), SITE(155569)))); (t244295 * (less(get(G.HUD_66, NM(248), SITE(155570)), Value(2.0), 1) ? 0.56 : 0.9)); }))); Jmin(num(t244296), num(((less(get(f3_100633, NM(510), SITE(155572)), Value(200.0), 1) && !truthy(get(self, NM(1760), SITE(155573)))) ? Value((num(get(f3_100633, NM(510), SITE(155571))) - 16.0)) : h4_100628))); })); Value lane3_100662 = listed({Value((near13_100661 - (truthy(tall2_100647) ? Jmin((H6_100646 * 0.46), (4.7 * k0_100649)) : (H6_100646 * 0.46)))), Value(near13_100661)});
(void)({ const Value t244297 = listed({Value(f17130(Value((num(pos_100632) - num(lengthOf(a2_100654, SITE(155574))))), eye4_100659, k_100658)), Value((near13_100661 - (num(get(a2_100654, NM(42), SITE(155575))) * k_100658))), Value(f17130(pos_100632, eye4_100659, k_100658)), Value(near13_100661)}); set(self, NM(1799), t244297, SITE(155576)); t244297; });
bool help_100663 = ((less(get(self, NM(1487), SITE(155577)), Value(0.0), 1) && less(get(t_100623, NM(1820), SITE(155578)), Value(2.0), 2)) && less(pos_100632, Value(30.0), 0));
if (help_100663) {
(void)({ const Value t244298 = get(self, NM(1831), SITE(155579)); ({ const Value t244299[] = {dt_100625, pos_100632, ({ const Value t244300 = get(t_100623, NM(1820), SITE(155580)); truthy(t244300) ? t244300 : Value(0.0); })}; invoke(t244298, NM(423), SITE(155581), t244299, uint32_t(3)); }); });
}
{
double to_100698 = ((less(get(t_100623, NM(1820), SITE(155582)), Value(2.0), 0) && less(pos_100632, Value((-7.0)), 1)) ? 1.0 : 0.0); Value o_100699 = ({ const Value t244301 = get(self, NM(873), SITE(155583)); !t244301.none() ? t244301 : Value(to_100698); });
(void)({ const Value t244303 = add(o_100699, ({ const Value t244302[] = {Value((to_100698 - num(o_100699))), Value(((-num(dt_100625)) * 1.1)), Value((num(dt_100625) * 0.6))}; call(G.clamp22_4712, undefined, t244302, uint32_t(3)); })); set(self, NM(873), t244303, SITE(155584)); t244303; });
}
Value ve_100664 = (truthy(({ Value t244305; t244305 = ({ const Value t244306 = get(self, NM(3617), SITE(155586)); if (t244306.none()) goto L244304; get(t244306, NM(150), SITE(155587)); }); L244304: t244305; })) ? get(self, NM(3617), SITE(155585)) : null); Value cheer_100665 = ({ const Value t244307 = self; ({ const Value t244308[] = {t_100623, dt_100625}; invoke(t244307, NM(2118), SITE(155588), t244308, uint32_t(2)); }); });
if (truthy(ve_100664)) {
(void)({ const Value t244309 = cheer_100665; set(ve_100664, NM(1143), t244309, SITE(155589)); t244309; });
}
Value flat11_100666 = Value(function(w17131, "flat11", 0, {x_100626, dt_100625, mo_100653, Value(k_100658), Value(high4_100645), w_100627, hh_100629, lane3_100662, ve_100664, t_100623, top3_100644, Value(eye4_100659), Value(on13_100651), cam_100652, Value(k0_100649), FIN_100630, X_100660, end_100631, sky2_100648, wide4_100634, h4_100628, f3_100633, Value(H6_100646), rival_100624, pos_100632, sc_100650, Value(help_100663), a2_100654, self}, 2));
Value ride6_100667 = ({ const Value t244310 = self; ({ const Value t244311[] = {ve_100664, FIN_100630, end_100631}; invoke(t244310, NM(424), SITE(155590), t244311, uint32_t(3)); }); });
if (!truthy(ride6_100667)) {
{
(void)call(flat11_100666, undefined, nullptr, uint32_t(0));
(void)({ const Value t244317 = (truthy(({ Value t244314; t244314 = ({ const Value t244316 = ({ const Value t244315 = ve_100664; if (t244315.none()) goto L244313; get(t244315, NM(1029), SITE(155593)); }); if (t244316.none()) goto L244313; get(t244316, NM(191), SITE(155594)); }); L244313: t244314; })) ? ({ const Value t244312[] = {get(get(ve_100664, NM(1029), SITE(155591)), NM(191), SITE(155592))}; call(G.within_323, undefined, t244312, uint32_t(1)); }) : null); set(self, NM(521), t244317, SITE(155595)); t244317; });
}
} else {
{
Value R4_100728 = get(self, NM(120), SITE(155596)); Value g_100729 = ({ const Value t244322 = ({ Value t244319; t244319 = ({ const Value t244320 = self; const Value t244321 = get(t244320, NM(3625), SITE(155597)); if (t244321.none()) goto L244318; call(t244321, t244320, nullptr, uint32_t(0)); }); L244318: t244319; }); truthy(t244322) ? t244322 : Value(object()); }); Value c2_100730 = get(sc_100650, NM(1837), SITE(155598)); Value v_100731 = ({ const Value t244324 = get(t_100623, NM(1438), SITE(155599)); !t244324.none() ? t244324 : Value((num(({ const Value t244323 = get(t_100623, NM(1904), SITE(155600)); truthy(t244323) ? t244323 : Value(0.0); })) / 3.6)); }); Value coat3_100732 = ({ const Value t244329 = rival_100624; !truthy(t244329) ? t244329 : ({ const Value t244326 = rival_100624; Value t244325 = get(t244326, NM(1062), SITE(155601)); if (!truthy(t244325)) { t244325 = ({ const Value t244327[] = {get(rival_100624, NM(57), SITE(155603)), ({ const Value t244328[] = {get(rival_100624, NM(65), SITE(155604))}; call(G.idOf_1513, undefined, t244328, uint32_t(1)); })}; call(G.other_1516, undefined, t244327, uint32_t(2)); }); set(t244326, NM(1062), t244325, SITE(155602)); } t244325; }); });
(void)({ const Value t244330 = get(ve_100664, NM(153), SITE(155605)); set(R4_100728, NM(153), t244330, SITE(155606)); t244330; });
Value hurt_100733 = ({ const Value t244331 = self; ({ const Value t244332[] = {t_100623, rival_100624, dt_100625, get(R4_100728, NM(78), SITE(155607))}; invoke(t244331, NM(493), SITE(155608), t244332, uint32_t(4)); }); }); Value W9_100734 = (truthy(({ const Value t244337 = ({ const Value t244333 = get(sc_100650, NM(2058), SITE(155610)); !truthy(t244333) ? t244333 : get(sc_100650, NM(448), SITE(155611)); }); truthy(t244337) ? t244337 : ({ Value t244335; t244335 = ({ const Value t244336 = get(self, NM(1475), SITE(155612)); if (t244336.none()) goto L244334; get(t244336, NM(124), SITE(155613)); }); L244334: t244335; }); })) ? get(self, NM(1475), SITE(155609)) : null);
(void)({ const Value t244339 = (truthy(W9_100734) ? ({ const Value t244338 = get(W9_100734, NM(510), SITE(155614)); truthy(t244338) ? t244338 : Value(less(pos_100632, Value(0.0), 0)); }) : Value((less(get(sc_100650, NM(448), SITE(155615)), Value(0.0), 1) && (less(lengthOf(get(sc_100650, NM(160), SITE(155616)), SITE(155617)), Value(0.0), 1) || !!truthy(get(sc_100650, NM(2171), SITE(155618))))))); set(R4_100728, NM(964), t244339, SITE(155619)); t244339; });
if (truthy(({ const Value t244340 = rival_100624; !truthy(t244340) ? t244340 : Value(less(dt_100625, Value(0.0), 1)); }))) {
{
Value o_100742 = ({ const Value t244342 = self; Value t244341 = get(t244342, NM(3624), SITE(155620)); if (!truthy(t244341)) { t244341 = made(SHAPE(2311), {get(rival_100624, NM(1819), SITE(155622)), Value(0.0)}); set(t244342, NM(3624), t244341, SITE(155621)); } t244341; });
if ((std::fabs(({ Value t244343 = get(rival_100624, NM(1819), SITE(155623)); (num(t244343) - num(get(o_100742, NM(253), SITE(155624)))); })) > 30.0)) {
(void)({ const double t244344 = 0.0; set(o_100742, NM(187), Value(t244344), SITE(155625)); t244344; });
} else {
(void)({ const Value t244345 = o_100742; const Value t244347 = get(t244345, NM(187), SITE(155626)); const Value t244348 = add(t244347, Value(({ double t244351 = ({ double t244350 = (({ Value t244349 = get(rival_100624, NM(1819), SITE(155627)); (num(t244349) - num(get(o_100742, NM(253), SITE(155628)))); }) / num(dt_100625)); (t244350 - num(get(o_100742, NM(187), SITE(155629)))); }); (t244351 * Jmin(1.0, (num(dt_100625) * 8.0))); }))); set(t244345, NM(187), t244348, SITE(155630)); t244348; });
}
(void)({ const double t244354 = ((({ Value t244353 = get(o_100742, NM(187), SITE(155631)); less(t244353, Value((num(({ const Value t244352 = get(o_100742, NM(4), SITE(155632)); !t244352.none() ? t244352 : Value(0.0); })) - 0.02)), 0); }) && less(get(rival_100624, NM(1819), SITE(155633)), FIN_100630, 1)) ? 1.0 : 0.0); set(self, NM(3627), Value(t244354), SITE(155634)); t244354; });
(void)({ const Value t244355 = get(o_100742, NM(187), SITE(155635)); set(o_100742, NM(4), t244355, SITE(155636)); t244355; });
(void)({ const Value t244356 = get(rival_100624, NM(1819), SITE(155637)); set(o_100742, NM(253), t244356, SITE(155638)); t244356; });
}
}
Value dead2_100735 = ({ const Value t244357 = W9_100734; !truthy(t244357) ? t244357 : Value(less(get(get(W9_100734, NM(253), SITE(155639)), NM(1903), SITE(155640)), Value(0.12), 1)); }); Value st4_100736 = made(SHAPE(2312), {({ double t244359 = ({ Value t244358 = add(get(R4_100728, NM(78), SITE(155641)), pos_100632); (num(t244358) - (num(lengthOf(a2_100654, SITE(155642))) / 2.0)); }); add(Value(t244359), (truthy(W9_100734) ? get(get(W9_100734, NM(253), SITE(155643)), NM(393), SITE(155644)) : Value(0.0))); }), v_100731, get(ve_100664, NM(153), SITE(155645)), get(get(self, NM(3618), SITE(155646)), NM(132), SITE(155647)), get(self, NM(57), SITE(155648)), lengthOf(a2_100654, SITE(155649)), Value((({ Value t244360 = get(t_100623, NM(1430), SITE(155650)); equal(t244360, ({ 0.0; undefined; })); }) || less(get(t_100623, NM(1430), SITE(155651)), Value(0.0), 1))), ({ const Value t244361 = sc_100650; ({ const Value t244362[] = {t_100623, get(R4_100728, NM(78), SITE(155652)), ({ const Value t244366 = ({ Value t244364; t244364 = get(({ const Value t244365 = get(ride6_100667, NM(1421), SITE(155653)); if (t244365.none()) goto L244363; get(t244365, NM(1020), SITE(155654)); }), NM(114), SITE(155655)); L244363: t244364; }); truthy(t244366) ? t244366 : Value(0.0); })}; invoke(t244361, NM(1196), SITE(155656), t244362, uint32_t(3)); }); }), mo_100653, ({ const Value t244367 = get(sc_100650, NM(287), SITE(155657)); !truthy(t244367) ? t244367 : made(SHAPE(2313), {(truthy(dead2_100735) ? Value(0.0) : get(get(sc_100650, NM(287), SITE(155658)), NM(478), SITE(155659))), (truthy(dead2_100735) ? Value(0.0) : get(get(sc_100650, NM(287), SITE(155660)), NM(454), SITE(155661))), get(get(sc_100650, NM(287), SITE(155662)), NM(578), SITE(155663)), get(get(sc_100650, NM(287), SITE(155664)), NM(576), SITE(155665))}); }), made(SHAPE(2314), {get(ve_100664, NM(1078), SITE(155666)), ({ const Value t244368 = get(t_100623, NM(1820), SITE(155667)); truthy(t244368) ? t244368 : Value(0.0); }), ({ const Value t244369 = get(t_100623, NM(290), SITE(155668)); truthy(t244369) ? t244369 : Value(0.0); }), ({ const Value t244370 = get(t_100623, NM(1818), SITE(155669)); truthy(t244370) ? t244370 : Value(0.0); }), get(self, NM(1802), SITE(155670)), cheer_100665, pos_100632, (help_100663 ? get(self, NM(1831), SITE(155671)) : null), (truthy(({ const Value t244371 = c2_100730; !truthy(t244371) ? t244371 : Value(!truthy(get(c2_100730, NM(2165), SITE(155672)))); })) ? c2_100730 : null), ({ const Value t244376 = rival_100624; !truthy(t244376) ? t244376 : made(SHAPE(2315), {get(rival_100624, NM(1475), SITE(155673)), get(rival_100624, NM(57), SITE(155674)), coat3_100732, get(rival_100624, NM(1819), SITE(155675)), ({ const Value t244375 = ({ Value t244373; t244373 = ({ const Value t244374 = get(self, NM(3624), SITE(155676)); if (t244374.none()) goto L244372; get(t244374, NM(187), SITE(155677)); }); L244372: t244373; }); truthy(t244375) ? t244375 : Value(0.0); }), get(self, NM(3627), SITE(155678))}); })})});
double B13_100737 = (H6_100646 + 4.0); double was_100738 = (less(w_100627, Value(B13_100737), 1) ? (B13_100737 * 0.86) : (num(w_100627) * 0.76)); double lens0_100739 = Jmin((was_100738 * 1.25), (num(w_100627) * 0.76)); Value far7_100740 = made(SHAPE(2316), {Value(lens0_100739), Value((1.0 - (((((less(w_100627, Value(B13_100737), 1) ? 0.64 : 0.6) * B13_100737) * lens0_100739) / was_100738) / num(h4_100628))))});
if ((less(get(f3_100633, NM(510), SITE(155679)), Value(200.0), 1) && !truthy(get(g_100729, NM(1376), SITE(155680))))) {
{
double low9_100743 = ((num(get(f3_100633, NM(510), SITE(155681))) - 6.0) - high4_100645);
(void)({ const double t244377 = Jmin((lens0_100739 * 0.92), (low9_100743 * 0.5)); set(far7_100740, NM(3615), Value(t244377), SITE(155682)); t244377; });
(void)({ const double t244380 = ({ double t244379 = (low9_100743 - ({ Value t244378 = get(far7_100740, NM(3615), SITE(155683)); (num(t244378) * G.TYRE2_4718); })); (t244379 / (num(h4_100628) - high4_100645)); }); set(far7_100740, NM(302), Value(t244380), SITE(155684)); t244380; });
}
} else {
if (!truthy(get(g_100729, NM(1376), SITE(155685)))) {
{
double box10_100744 = (num(h4_100628) - high4_100645); double low9_100745 = ((box10_100744 - num(get(f3_100633, NM(1156), SITE(155686)))) - Jmax(22.0, (box10_100744 * 0.07)));
(void)({ const double t244381 = Jmin(num(get(far7_100740, NM(3615), SITE(155687))), (low9_100745 * 0.56)); set(far7_100740, NM(3615), Value(t244381), SITE(155688)); t244381; });
(void)({ const double t244384 = ({ Value t244383 = get(far7_100740, NM(302), SITE(155689)); Jmin(num(t244383), ((low9_100745 - ({ Value t244382 = get(far7_100740, NM(3615), SITE(155690)); (num(t244382) * G.TYRE2_4718); })) / box10_100744)); }); set(far7_100740, NM(302), Value(t244384), SITE(155691)); t244384; });
}
}
}
(void)({ const Value t244385 = x_100626; invoke(t244385, NM(35), SITE(155692), nullptr, uint32_t(0)); });
(void)({ const Value t244386 = x_100626; invoke(t244386, NM(179), SITE(155693), nullptr, uint32_t(0)); });
(void)({ const Value t244387 = x_100626; ({ const Value t244388[] = {Value(0.0), Value(high4_100645), w_100627, Value((num(hh_100629) - high4_100645))}; invoke(t244387, NM(244), SITE(155694), t244388, uint32_t(4)); }); });
(void)({ const Value t244389 = x_100626; invoke(t244389, NM(316), SITE(155695), nullptr, uint32_t(0)); });
Value lit33_100741 = ({ const Value t244390 = ride6_100667; ({ const Value t244391[] = {x_100626, made(SHAPE(2317), {Value(0.0), Value(high4_100645), w_100627, Value((num(h4_100628) - high4_100645)), get(get(self, NM(78), SITE(155696)), NM(577), SITE(155697))}), st4_100736, ({ Obj* t244392 = object(16); copyInto(t244392, (over22_100636 ? far7_100740 : Value(object()))); t244392->put(NM(1156), get(f3_100633, NM(1156), SITE(155698))); t244392->put(NM(208), Value(({ double t244398 = (truthy(({ const Value t244394 = ({ const bool t244393 = equal(get(g_100729, NM(1376), SITE(155700)), Value(2.0)); !t244393 ? Value(t244393) : get(f3_100633, NM(1156), SITE(155701)); }); !truthy(t244394) ? t244394 : Value(less(get(f3_100633, NM(510), SITE(155702)), Value(200.0), 1)); })) ? ((num(h4_100628) - num(get(f3_100633, NM(510), SITE(155699)))) + 14.0) : 0.0); Jmax(t244398, num(({ Value t244397 = add(Value(6.0), get(f3_100633, NM(1156), SITE(155703))); add(t244397, (equal(get(g_100729, NM(1376), SITE(155707)), Value(2.0)) ? ({ const Value t244396 = ({ const Value t244395[] = {Value(1.0)}; call(G.stoop_65, undefined, t244395, uint32_t(1)); }); truthy(t244396) ? t244396 : Value(((over22_100636 && (equal(get(G.HUD_66, NM(248), SITE(155705)), Value(1.0)) || equal(get(G.HUD_66, NM(248), SITE(155706)), Value(2.0)))) ? (less(global(NM(10), SITE(155704)), Value(680.0), 1) ? 60.0 : 66.0) : 0.0)); }) : Value(0.0))); }))); }))); t244392->put(NM(498), Value((over22_100636 && less(get(G.HUD_66, NM(248), SITE(155708)), Value(2.0), 1)))); t244392->put(NM(1475), (on13_100651 ? get(self, NM(1475), SITE(155709)) : null)); t244392->put(NM(3436), hurt_100733); t244392->put(NM(1376), ({ const Value t244399 = get(g_100729, NM(1376), SITE(155710)); truthy(t244399) ? t244399 : Value(0.0); })); t244392->put(NM(152), t_100623); t244392->put(NM(2284), get(self, NM(970), SITE(155711))); t244392->put(NM(217), Value(({ Value t244402 = ({ const Value t244400[] = {({ const Value t244401 = get(self, NM(873), SITE(155712)); truthy(t244401) ? t244401 : Value(0.0); })}; call(G.ease11_4714, undefined, t244400, uint32_t(1)); }); (num(t244402) * (truthy(wide4_100634) ? 0.4 : 1.0)); }))); t244392->put(NM(325), wide4_100634); t244392->put(NM(1847), Value(1.0)); t244392->put(NM(449), Value(function(w17134, "floor", 0, {f3_100633}, 2))); t244392->put(NM(2048), get(f3_100633, NM(2048), SITE(155713))); t244392->put(NM(224), Value((truthy(({ const Value t244404 = ({ const Value t244403 = get(sc_100650, NM(287), SITE(155714)); !truthy(t244403) ? t244403 : Value(!truthy(dead2_100735)); }); !truthy(t244404) ? t244404 : Value((less(get(get(sc_100650, NM(287), SITE(155715)), NM(478), SITE(155716)), Value(0.3), 1) || less(get(get(sc_100650, NM(287), SITE(155717)), NM(454), SITE(155718)), Value(0.05), 1))); })) ? 1.0 : 0.0))); t244392->put(NM(2290), get(self, NM(2290), SITE(155719))); Value{t244392}; }), flat11_100666}; invoke(t244390, NM(333), SITE(155720), t244391, uint32_t(5)); }); });
if (truthy(({ Value t244406; t244406 = ({ const Value t244407 = lit33_100741; if (t244407.none()) goto L244405; get(t244407, NM(241), SITE(155721)); }); L244405: t244406; }))) {
(void)({ const Value t244409 = ({ const Value t244408[] = {get(lit33_100741, NM(241), SITE(155722))}; call(G.within_323, undefined, t244408, uint32_t(1)); }); set(self, NM(521), t244409, SITE(155723)); t244409; });
}
if (less(get(self, NM(2290), SITE(155724)), Value(0.01), 1)) {
(void)({ const Value t244410 = self; const Value t244412 = get(t244410, NM(2290), SITE(155725)); const double t244413 = (num(t244412) * (1.0 - (num(dt_100625) * 3.0))); set(t244410, NM(2290), Value(t244413), SITE(155726)); t244413; });
}
if (truthy(({ const Value t244425 = ({ const Value t244417 = ({ const Value t244416 = ({ const Value t244415 = ({ const Value t244414 = get(ride6_100667, NM(2470), SITE(155727)); !truthy(t244414) ? t244414 : Value(!truthy(get(G.HUD_66, NM(248), SITE(155728)))); }); !truthy(t244415) ? t244415 : rival_100624; }); !truthy(t244416) ? t244416 : Value((std::fabs((num(get(rival_100624, NM(1819), SITE(155729))) - num(pos_100632))) > 25.0)); }); !truthy(t244417) ? t244417 : Value(less(get(t_100623, NM(1820), SITE(155730)), Value(3.0), 0)); }); !truthy(t244425) ? t244425 : Value(!truthy(({ const Value t244424 = ({ const bool t244420 = !truthy(wide4_100634); !t244420 ? Value(t244420) : ({ const Value t244418 = get(get(global(NM(5), SITE(155731)), NM(6), SITE(155732)), NM(18), SITE(155733)); ({ const Value t244419[] = {TX(4896)}; invoke(t244418, NM(2413), SITE(155734), t244419, uint32_t(1)); }); }); }); !truthy(t244424) ? t244424 : Value(({ Value t244423 = add(sky2_100648, Value(26.0)); less(t244423, ({ const Value t244421 = ride6_100667; ({ const Value t244422[] = {Value(0.0), Value((num(w_100627) * 0.5))}; invoke(t244421, NM(2357), SITE(155735), t244422, uint32_t(2)); }); }), 1); })); }))); }))) {
{
(void)({ const Value t244427 = ({ const Value t244426[] = {Value(13.0), Value(600.0)}; call(G.F_31, undefined, t244426, uint32_t(2)); }); set(x_100626, NM(26), t244427, SITE(155736)); t244427; });
Value s2_100746 = glue({get(rival_100624, NM(65), SITE(155737)), TX(231), ({ const Value t244428 = Value(std::fabs((num(get(rival_100624, NM(1819), SITE(155738))) - num(pos_100632)))); ({ const Value t244429[] = {Value(0.0)}; invoke(t244428, NM(194), SITE(155739), t244429, uint32_t(1)); }); }), TX(13968), (less(get(rival_100624, NM(1819), SITE(155740)), pos_100632, 0) ? TX(5001) : TX(4940))});
(void)({ const Value t244430 = ve_100664; ({ const Value t244431[] = {x_100626, s2_100746, add(get(f3_100633, NM(3628), SITE(155741)), Value(8.0)), add(sky2_100648, Value((truthy(wide4_100634) ? 18.0 : 20.0))), get(G.C_30, NM(39), SITE(155742))}; invoke(t244430, NM(39), SITE(155743), t244431, uint32_t(5)); }); });
}
}
(void)({ const Value t244432 = x_100626; invoke(t244432, NM(40), SITE(155744), nullptr, uint32_t(0)); });
}
}
{
Value c2_100747 = ({ const Value t244434 = self; Value t244433 = get(t244434, NM(887), SITE(155745)); if (!truthy(t244433)) { t244433 = construct(G.Cover_254, nullptr, uint32_t(0)); set(t244434, NM(887), t244433, SITE(155746)); } t244433; }); Value K_100748 = ({ Value t244436; t244436 = ({ const Value t244437 = ve_100664; if (t244437.none()) goto L244435; get(t244437, NM(1029), SITE(155747)); }); L244435: t244436; }); Value B13_100749 = made(SHAPE(2317), {Value(0.0), Value(high4_100645), w_100627, Value((num(h4_100628) - high4_100645)), get(get(self, NM(78), SITE(155748)), NM(577), SITE(155749))});
if (less(({ const Value t244438 = c2_100747; ({ const Value t244439[] = {({ const Value t244444 = ({ const Value t244440 = get(self, NM(1760), SITE(155750)); !truthy(t244440) ? t244440 : Value(!truthy(get(get(self, NM(3618), SITE(155751)), NM(3619), SITE(155752)))); }); !truthy(t244444) ? t244444 : Value(!truthy(({ Value t244442; t244442 = ({ const Value t244443 = get(self, NM(120), SITE(155753)); if (t244443.none()) goto L244441; get(t244443, NM(964), SITE(155754)); }); L244441: t244442; }))); }), ride6_100667, ({ const Value t244446 = get(t_100623, NM(1438), SITE(155755)); !t244446.none() ? t244446 : Value((num(({ const Value t244445 = get(t_100623, NM(1904), SITE(155756)); truthy(t244445) ? t244445 : Value(0.0); })) / 3.6)); }), dt_100625}; invoke(t244438, NM(423), SITE(155757), t244439, uint32_t(4)); }); }), Value(0.0), 1)) {
(void)({ const Value t244447 = c2_100747; ({ const Value t244448[] = {x_100626, B13_100749, ({ Value t244450; t244450 = ({ const Value t244451 = K_100748; if (t244451.none()) goto L244449; get(t244451, NM(191), SITE(155758)); }); L244449: t244450; }), ({ Value t244453; t244453 = ({ const Value t244454 = ve_100664; if (t244454.none()) goto L244452; get(t244454, NM(1338), SITE(155759)); }); L244452: t244453; }), ({ const Value t244458 = ({ Value t244456; t244456 = ({ const Value t244457 = ride6_100667; if (t244457.none()) goto L244455; get(t244457, NM(302), SITE(155760)); }); L244455: t244456; }); !t244458.none() ? t244458 : Value((truthy(wide4_100634) ? 0.32 : 0.5)); })}; invoke(t244447, NM(333), SITE(155761), t244448, uint32_t(5)); }); });
}
}
bool cab3_100668 = (!!truthy(({ Value t244460; t244460 = ({ const Value t244461 = ride6_100667; if (t244461.none()) goto L244459; get(t244461, NM(2470), SITE(155762)); }); L244459: t244460; })) && equal(({ Value t244463; t244463 = get(({ const Value t244464 = self; const Value t244465 = get(t244464, NM(3625), SITE(155763)); if (t244465.none()) goto L244462; call(t244465, t244464, nullptr, uint32_t(0)); }), NM(1376), SITE(155764)); L244462: t244463; }), Value(2.0)));
if (truthy(wide4_100634)) {
{
Value q2_100750 = ({ const Value t244466 = x_100626; ({ const Value t244467[] = {Value(0.0), Value((num(h4_100628) * 0.56)), Value(0.0), h4_100628}; invoke(t244466, NM(294), SITE(155765), t244467, uint32_t(4)); }); });
(void)({ const Value t244468 = q2_100750; ({ const Value t244469[] = {Value(0.0), TX(5185)}; invoke(t244468, NM(45), SITE(155766), t244469, uint32_t(2)); }); });
(void)({ const Value t244470 = q2_100750; ({ const Value t244471[] = {Value(0.24), glue({TX(21), (cab3_100668 ? Value(0.0) : ({ Value t244472 = listed({Value(0.6), Value(0.45), Value(0.35), Value(0.0)}); element(t244472, get(G.HUD_66, NM(248), SITE(155767))); })), TX(22)})}; invoke(t244470, NM(45), SITE(155768), t244471, uint32_t(2)); }); });
(void)({ const Value t244473 = q2_100750; ({ const Value t244474[] = {Value(1.0), glue({TX(21), (less(get(G.HUD_66, NM(248), SITE(155770)), Value(2.0), 1) ? Value(0.0) : (cab3_100668 ? Value(0.3) : ({ Value t244475 = listed({Value(0.92), Value(0.8), Value(0.7)}); element(t244475, get(G.HUD_66, NM(248), SITE(155769))); }))), TX(22)})}; invoke(t244473, NM(45), SITE(155771), t244474, uint32_t(2)); }); });
(void)({ const Value t244476 = q2_100750; set(x_100626, NM(27), t244476, SITE(155772)); t244476; });
(void)({ const Value t244477 = x_100626; ({ const Value t244478[] = {Value(0.0), Value((num(h4_100628) * 0.56)), w_100627, Value((num(h4_100628) * 0.44))}; invoke(t244477, NM(46), SITE(155773), t244478, uint32_t(4)); }); });
Value u_100751 = ({ const Value t244479 = x_100626; ({ const Value t244480[] = {Value(0.0), Value(0.0), Value(0.0), sky2_100648}; invoke(t244479, NM(294), SITE(155774), t244480, uint32_t(4)); }); });
(void)({ const Value t244481 = u_100751; ({ const Value t244482[] = {Value(0.0), TX(13969)}; invoke(t244481, NM(45), SITE(155775), t244482, uint32_t(2)); }); });
(void)({ const Value t244483 = u_100751; ({ const Value t244484[] = {Value(1.0), TX(5185)}; invoke(t244483, NM(45), SITE(155776), t244484, uint32_t(2)); }); });
(void)({ const Value t244485 = u_100751; set(x_100626, NM(27), t244485, SITE(155777)); t244485; });
(void)({ const Value t244486 = x_100626; ({ const Value t244487[] = {Value(0.0), Value(0.0), w_100627, sky2_100648}; invoke(t244486, NM(46), SITE(155778), t244487, uint32_t(4)); }); });
(void)call(map_100643, undefined, nullptr, uint32_t(0));
}
}
(void)({ const Value t244488[] = {({ Value t244490; t244490 = get(({ const Value t244491 = self; const Value t244492 = get(t244491, NM(3625), SITE(155779)); if (t244492.none()) goto L244489; call(t244492, t244491, nullptr, uint32_t(0)); }), NM(1376), SITE(155780)); L244489: t244490; }), ride6_100667}; call(G.glare_92, undefined, t244488, uint32_t(2)); });
if (truthy(({ const Value t244494 = ({ const bool t244493 = over22_100636; !t244493 ? Value(t244493) : get(f3_100633, NM(1156), SITE(155781)); }); !truthy(t244494) ? t244494 : call(G.few_77, undefined, nullptr, uint32_t(0)); }))) {
(void)({ const Value t244495[] = {x_100626, w_100627, Value(({ double t244496 = ((num(h4_100628) - num(get(f3_100633, NM(1156), SITE(155782)))) - 30.0); (t244496 - (60.0 * num(get(G.HUD_66, NM(1364), SITE(155783))))); })), h4_100628, Value(({ double t244497 = (0.35 + (0.3 * num(get(G.HUD_66, NM(1364), SITE(155784))))); (t244497 * num(get(G.EYE_104, NM(36), SITE(155785)))); }))}; call(G.dusk_93, undefined, t244495, uint32_t(5)); });
}
if (over22_100636) {
{
Value q2_100752 = ({ const Value t244498 = x_100626; ({ const Value t244499[] = {Value(0.0), Value(0.0), Value(0.0), Value(({ Value t244500 = add(get(f3_100633, NM(13), SITE(155786)), Value(34.0)); (num(t244500) * (0.35 + (0.3 * num(veil4_100639)))); }))}; invoke(t244498, NM(294), SITE(155787), t244499, uint32_t(4)); }); });
(void)({ const Value t244501 = q2_100752; ({ const Value t244502[] = {Value(0.0), glue({TX(21), Value((0.5 * Jmax(0.3, num(veil4_100639)))), TX(22)})}; invoke(t244501, NM(45), SITE(155788), t244502, uint32_t(2)); }); });
(void)({ const Value t244503 = q2_100752; ({ const Value t244504[] = {Value(1.0), TX(5185)}; invoke(t244503, NM(45), SITE(155789), t244504, uint32_t(2)); }); });
(void)({ const Value t244505 = q2_100752; set(x_100626, NM(27), t244505, SITE(155790)); t244505; });
(void)({ const Value t244506 = x_100626; ({ const Value t244507[] = {Value(0.0), Value(0.0), w_100627, add(get(f3_100633, NM(13), SITE(155791)), Value(34.0))}; invoke(t244506, NM(46), SITE(155792), t244507, uint32_t(4)); }); });
(void)call(map_100643, undefined, nullptr, uint32_t(0));
if ((less(get(G.HUD_66, NM(248), SITE(155793)), Value(3.0), 0) && !truthy(call(G.few_77, undefined, nullptr, uint32_t(0))))) {
(void)({ const Value t244508 = self; ({ const Value t244509[] = {x_100626, t_100623, w_100627, h4_100628, Value(cab3_100668), ({ const Value t244512 = menus_100635; !truthy(t244512) ? t244512 : ({ const Value t244510 = get(get(global(NM(5), SITE(155794)), NM(6), SITE(155795)), NM(18), SITE(155796)); ({ const Value t244511[] = {TX(1835)}; invoke(t244510, NM(2413), SITE(155797), t244511, uint32_t(1)); }); }); })}; invoke(t244508, NM(208), SITE(155798), t244509, uint32_t(6)); }); });
}
}
}
(void)({ const Value t244513 = null; set(self, NM(2369), t244513, SITE(155799)); t244513; });
if ((less(get(t_100623, NM(1820), SITE(155800)), Value(2.0), 2) && less(pos_100632, Value(40.0), 0))) {
(void)({ const Value t244514 = self; ({ const Value t244515[] = {x_100626, add((truthy(wide4_100634) ? get(f3_100633, NM(3628), SITE(155801)) : (truthy(get(f3_100633, NM(553), SITE(155803))) ? get(f3_100633, NM(203), SITE(155802)) : Value(6.0))), Value(4.0)), Value((num(w_100627) - num((truthy(wide4_100634) ? get(f3_100633, NM(3629), SITE(155804)) : (truthy(get(f3_100633, NM(553), SITE(155806))) ? add(get(f3_100633, NM(157), SITE(155805)), Value(4.0)) : Value(12.0)))))), add(sky2_100648, Value((truthy(tall2_100647) ? 8.0 : 2.0))), Value(Jmin((H6_100646 - 6.0), (truthy(wide4_100634) ? 152.0 : (truthy(tall2_100647) ? 178.0 : 124.0)))), t_100623, rival_100624, pos_100632, w_100627, h4_100628}; invoke(t244514, NM(290), SITE(155807), t244515, uint32_t(10)); }); });
}
(void)({ const Value t244516 = self; ({ const Value t244517[] = {f3_100633, (truthy(({ const Value t244524 = ({ const Value t244520 = wide4_100634; truthy(t244520) ? t244520 : Value(less(get(t_100623, NM(1820), SITE(155810)), Value(1.0), 1)); }); truthy(t244524) ? t244524 : Value(!truthy(({ Value t244522; t244522 = ({ const Value t244523 = ride6_100667; if (t244523.none()) goto L244521; get(t244523, NM(2470), SITE(155811)); }); L244521: t244522; }))); })) ? null : ({ const Value t244518 = self; ({ const Value t244519[] = {get(ride6_100667, NM(1421), SITE(155808)), Value(high4_100645), w_100627, hh_100629}; invoke(t244518, NM(3185), SITE(155809), t244519, uint32_t(4)); }); }))}; invoke(t244516, NM(2045), SITE(155812), t244517, uint32_t(2)); }); });
return undefined;
}
// function 148211
Value w17191(const Call& c) { (void)c;   const Value id_100917 = c.fn->held_()[0];  Value p_100919 = c[0]; 
return Value(!equal(get(p_100919, NM(50), SITE(156528)), id_100917));
}
// clean2 148246
Value w17196(const Call& c) { Globals& G = *now_; (void)c;     Value v_100926 = c[0]; 
return ({ const Value t245365 = ({ const Value t245363 = ({ const Value t245362 = ({ const Value t245360 = ({ const Value t245358 = Value(toStr(({ const Value t245357 = v_100926; !t245357.none() ? t245357 : TX(2); }))); ({ const Value t245359[] = {regex(TX(14016), "g"), TX(231)}; invoke(t245358, NM(1570), SITE(156566), t245359, uint32_t(2)); }); }); ({ const Value t245361[] = {regex(TX(1489), "g"), TX(231)}; invoke(t245360, NM(1570), SITE(156567), t245361, uint32_t(2)); }); }); invoke(t245362, NM(1097), SITE(156568), nullptr, uint32_t(0)); }); ({ const Value t245364[] = {Value(0.0), Value(G.LONG9_4750)}; invoke(t245363, NM(231), SITE(156569), t245364, uint32_t(2)); }); }); invoke(t245365, NM(1097), SITE(156570), nullptr, uint32_t(0)); });
}
// may 149561
Value w17320(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_101278 = c[0]; Value t246835 = c[1]; if (t246835.undef()) t246835 = Value(0.0); Value pri_101279 = t246835; 
Value k_101280 = element(G.KIND12_4783, g_101278);
return ({ const Value t246841 = ({ const Value t246838 = ({ const Value t246836 = k_101280; !truthy(t246836) ? t246836 : element(get(self, NM(1540), SITE(157994)), g_101278); }); !truthy(t246838) ? t246838 : Value(({ Value t246837 = get(self, NM(1083), SITE(157995)); less(t246837, element(k_101280, 2.0), 3); })); }); !truthy(t246841) ? t246841 : Value((less(pri_101279, Value(1.0), 1) || ({ Value t246840 = get(self, NM(152), SITE(157996)); less(t246840, ({ const Value t246839 = element(get(self, NM(486), SITE(157997)), g_101278); !t246839.none() ? t246839 : Value((-1.0)); }), 3); }))); });
}
// beds 149860
Value w17367(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value S37_101422 = get(self, NM(3678), SITE(158540));
if (!truthy(({ const Value t247342 = self; invoke(t247342, NM(150), SITE(158541), nullptr, uint32_t(0)); }))) {
return made(SHAPE(2357), {Value(0.0), Value(0.0), Value(0.0), Value(0.0)});
}
double many4_101423 = ({ Value t247344 = ({ const Value t247343[] = {Value(((-21.0) + (2.5 * num(S37_101422))))}; call(G.db_4792, undefined, t247343, uint32_t(1)); }); (num(t247344) * (0.45 + (0.55 * Jmin(1.0, (num(get(self, NM(3677), SITE(158542))) * 1.6))))); }); Value idle5_101424 = ({ const Value t247345[] = {Value((1.25 - (({ Value t247348 = get(self, NM(152), SITE(158543)); (num(t247348) - ({ Value t247347 = ({ const Value t247346 = get(self, NM(3694), SITE(158544)); truthy(t247346) ? t247346 : Value(0.0); }); Jmax(num(t247347), num(get(get(self, NM(979), SITE(158545)), NM(3690), SITE(158546)))); })); }) / 160.0))), Value(0.45)}; call(G.lim2_4791, undefined, t247345, uint32_t(2)); });
return made(SHAPE(2357), {Value((({ double t247350 = ({ double t247349 = (many4_101423 * (0.45 + (0.75 * num(get(self, NM(3681), SITE(158547)))))); (t247349 * (1.0 - (0.86 * num(get(self, NM(3682), SITE(158548)))))); }); (t247350 * (1.0 - (0.95 * num(get(self, NM(2214), SITE(158549)))))); }) * num(idle5_101424))), Value(({ double t247351 = ((many4_101423 * 0.5) * num(get(self, NM(3682), SITE(158550)))); (t247351 * (truthy(get(self, NM(2214), SITE(158551))) ? 0.0 : 1.0)); })), Value(({ double t247355 = ({ double t247354 = ((many4_101423 * 0.8) * num(({ const Value t247352[] = {Value(((num(get(self, NM(3683), SITE(158552))) - 2.0) / 3.0))}; call(G.lim2_4791, undefined, t247352, uint32_t(1)); }))); (t247354 * num(({ const Value t247353[] = {Value((num(get(self, NM(2214), SITE(158553))) * 1.5))}; call(G.lim2_4791, undefined, t247353, uint32_t(1)); }))); }); (t247355 * (truthy(get(self, NM(2214), SITE(158554))) ? 1.0 : 0.0)); })), Value(({ double t247362 = (less(S37_101422, Value(1.0), 1) ? ({ double t247360 = ({ double t247359 = ({ double t247358 = Jpow(num(({ const Value t247356[] = {Value(((num(get(self, NM(3681), SITE(158555))) - 0.32) * 1.6))}; call(G.lim2_4791, undefined, t247356, uint32_t(1)); })), 1.3); (t247358 * (truthy(({ const Value t247357 = get(self, NM(2214), SITE(158556)); truthy(t247357) ? t247357 : get(self, NM(3682), SITE(158557)); })) ? 0.0 : 1.0)); }); (t247359 * (0.4 + (0.6 * num(get(self, NM(1083), SITE(158558)))))); }); (t247360 * (less(S37_101422, Value(2.0), 1) ? 1.0 : 0.5)); }) : 0.0); (t247362 * num(({ const Value t247361[] = {Value((-3.0))}; call(G.db_4792, undefined, t247361, uint32_t(1)); }))); }))});
}
// function 150073
Value w17498(const Call& c) { Globals& G = *now_; (void)c;     Value e_101583 = c[0]; 
return Value(({ double t248358 = ({ Value t248355 = ({ Value t248352 = ({ const Value t248349[] = {e_101583, TX(2438)}; call(G.at13_4799, undefined, t248349, uint32_t(2)); }); add(t248352, Value(({ Value t248351 = get(e_101583, NM(1654), SITE(159092)); (num(t248351) * num(({ const Value t248350[] = {e_101583, TX(2105)}; call(G.at13_4799, undefined, t248350, uint32_t(2)); }))); }))); }); (num(t248355) * num(({ Value t248354 = ({ Value t248353 = get(e_101583, NM(292), SITE(159093)); add(t248353, get(e_101583, NM(3763), SITE(159094))); }); add(t248354, get(e_101583, NM(3762), SITE(159095))); }))); }); (t248358 * num(({ const Value t248356 = e_101583; ({ const Value t248357[] = {Value(308.0), Value(78.0), Value(8.0)}; invoke(t248356, NM(421), SITE(159096), t248357, uint32_t(3)); }); }))); }));
}
// function 150088
Value w17511(const Call& c) { Globals& G = *now_; (void)c;     Value e_101596 = c[0]; 
return Value((({ double t248464 = ({ Value t248462 = ({ Value t248460 = ({ const Value t248456 = e_101596; ({ const Value t248457[] = {Value(1800.0)}; invoke(t248456, NM(217), SITE(159137), t248457, uint32_t(1)); }); }); add(t248460, Value((0.5 * num(({ const Value t248458 = e_101596; ({ const Value t248459[] = {TX(61)}; invoke(t248458, NM(54), SITE(159138), t248459, uint32_t(1)); }); }))))); }); (num(t248462) * num(({ const Value t248461[] = {e_101596}; call(G.work_4802, undefined, t248461, uint32_t(1)); }))); }); (t248464 * num(({ const Value t248463[] = {get(e_101596, NM(134), SITE(159139)), Value((-4.0)), Value(3.0)}; call(G.up3_4797, undefined, t248463, uint32_t(3)); }))); }) * 0.5));
}
// function 150091
Value w17514(const Call& c) { Globals& G = *now_; (void)c;     Value e_101599 = c[0]; 
return Value((({ Value t248486 = ({ const Value t248483 = e_101599; ({ const Value t248484[] = {TX(61)}; invoke(t248483, NM(54), SITE(159145), t248484, uint32_t(1)); }); }); (num(t248486) * num(({ const Value t248485[] = {e_101599}; call(G.work_4802, undefined, t248485, uint32_t(1)); }))); }) * 0.22));
}
// function 150250
Value w17613(const Call& c) { (void)c;     Value e_101706 = c[0]; 
return Value((({ double t249050 = ({ Value t249047 = ({ const Value t249043 = e_101706; ({ const Value t249044[] = {TX(239), TX(1890), TX(1943)}; invoke(t249043, NM(54), SITE(159402), t249044, uint32_t(3)); }); }); (num(t249047) * num(({ const Value t249045 = e_101706; ({ const Value t249046[] = {Value(8.0), Value(18.0)}; invoke(t249045, NM(404), SITE(159403), t249046, uint32_t(2)); }); }))); }); (t249050 * num(({ const Value t249048 = e_101706; ({ const Value t249049[] = {Value(50.0), Value(270.0)}; invoke(t249048, NM(421), SITE(159404), t249049, uint32_t(2)); }); }))); }) * 0.45));
}
// function 150310
Value w17670(const Call& c) { (void)c;     Value e_101763 = c[0]; 
return Value((({ double t249447 = ({ double t249446 = ({ Value t249443 = ({ const bool t249441 = equal(get(e_101763, NM(403), SITE(159620)), TX(14213)); t249441 ? Value(t249441) : Value((0.8 * double(equal(get(e_101763, NM(403), SITE(159621)), TX(14228))))); }); (num(t249443) * ({ double t249442 = (num(get(e_101763, NM(3763), SITE(159622))) * 2.2); (t249442 + (0.5 * num(get(e_101763, NM(351), SITE(159623))))); })); }); (t249446 * num(({ const Value t249444 = e_101763; ({ const Value t249445[] = {Value(255.0), Value(90.0), Value(20.0)}; invoke(t249444, NM(421), SITE(159624), t249445, uint32_t(3)); }); }))); }); (t249447 * double(less(get(e_101763, NM(134), SITE(159625)), Value(14.0), 1))); }) * 1.6));
}
// function 150344
Value w17701(const Call& c) { Globals& G = *now_; (void)c;     Value e_101794 = c[0]; 
return Value((({ Value t249654 = ({ const Value t249645 = e_101794; ({ const Value t249646[] = {TX(214), TX(1943)}; invoke(t249645, NM(54), SITE(159740), t249646, uint32_t(2)); }); }); (num(t249654) * ({ double t249653 = ({ Value t249649 = ({ const Value t249647[] = {get(e_101794, NM(132), SITE(159741)), Value(5.7), Value(5.95)}; call(G.up4_4819, undefined, t249647, uint32_t(3)); }); (num(t249649) * (1.0 - num(({ const Value t249648[] = {get(e_101794, NM(132), SITE(159742)), Value(6.4), Value(6.7)}; call(G.up4_4819, undefined, t249648, uint32_t(3)); })))); }); (t249653 + ({ Value t249652 = ({ const Value t249650[] = {get(e_101794, NM(132), SITE(159743)), Value(17.2), Value(17.5)}; call(G.up4_4819, undefined, t249650, uint32_t(3)); }); (num(t249652) * (1.0 - num(({ const Value t249651[] = {get(e_101794, NM(132), SITE(159744)), Value(18.6), Value(18.9)}; call(G.up4_4819, undefined, t249651, uint32_t(3)); })))); })); })); }) * 2.5));
}
// function 150369
Value w17735(const Call& c) { (void)c;     Value e_101828 = c[0]; 
return Value(({ Value t249895 = ({ const Value t249893 = e_101828; ({ const Value t249894[] = {TX(233)}; invoke(t249893, NM(54), SITE(159874), t249894, uint32_t(1)); }); }); (num(t249895) * (equal(get(e_101828, NM(403), SITE(159875)), TX(2168)) ? 0.35 : 1.0)); }));
}
// function 150370
Value w17739(const Call& c) { (void)c;     Value e_101832 = c[0]; 
return ({ const Value t249930 = e_101832; ({ const Value t249931[] = {TX(233)}; invoke(t249930, NM(54), SITE(159895), t249931, uint32_t(1)); }); });
}
// life 151243
Value w17851(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value L3_102246 = c[0]; Value t251530 = c[1]; if (t251530.undef()) t251530 = Value(0.0); Value look7_102247 = t251530; 
Value l_102248 = ({ const Value t251531 = get(L3_102246, NM(964), SITE(161378)); ({ const Value t251532[] = {Value(0.0)}; invoke(t251531, NM(343), SITE(161379), t251532, uint32_t(1)); }); });
if (!truthy(get(self, NM(1955), SITE(161380)))) {
return undefined;
}
for (Walk t251533(l_102248); t251533.next();) { Value q2_102250 = t251533.now();
{
Value all6_102251 = ({ const Value t251534 = self; ({ const Value t251535[] = {get(q2_102250, NM(163), SITE(161381))}; invoke(t251534, NM(945), SITE(161382), t251535, uint32_t(1)); }); });
if (!truthy(lengthOf(all6_102251, SITE(161383)))) {
continue;
}
Value k_102252 = element(all6_102251, double(i32(({ Value t251537 = ({ const Value t251536 = self; invoke(t251536, NM(1305), SITE(161384), nullptr, uint32_t(0)); }); (num(t251537) * num(lengthOf(all6_102251, SITE(161385)))); })) | i32(0.0)));
if ((less(lengthOf(all6_102251, SITE(161386)), Value(1.0), 1) && ({ Value t251541 = k_102252; equal(t251541, ({ Value t251539; t251539 = ({ const Value t251540 = get(self, NM(3814), SITE(161387)); if (t251540.none()) goto L251538; element(t251540, get(q2_102250, NM(163), SITE(161388))); }); L251538: t251539; })); }))) {
(void)(k_102252 = element(all6_102251, ({ Value t251544 = add(({ const Value t251542 = all6_102251; ({ const Value t251543[] = {k_102252}; invoke(t251542, NM(382), SITE(161389), t251543, uint32_t(1)); }); }), Value(1.0)); Jmod(num(t251544), num(lengthOf(all6_102251, SITE(161390)))); })));
}
(void)({ Value t251548 = ({ const Value t251546 = self; Value t251545 = get(t251546, NM(3814), SITE(161391)); if (!truthy(t251545)) { t251545 = Value(object()); set(t251546, NM(3814), t251545, SITE(161392)); } t251545; }); Value t251549 = get(q2_102250, NM(163), SITE(161393)); ({ const Value t251547 = k_102252; put(t251548, t251549, t251547); t251547; }); });
const Value t251552 = listOf(({ const Value t251550 = self; ({ const Value t251551[] = {q2_102250, L3_102246, look7_102247}; invoke(t251550, NM(2087), SITE(161394), t251551, uint32_t(3)); }); })); Value v_102253 = element(t251552, 0.0); Value d_102254 = element(t251552, 1.0);
(void)({ const Value t251553 = self; ({ const Value t251554[] = {k_102252, ({ const Value t251555 = get(q2_102250, NM(894), SITE(161395)); truthy(t251555) ? t251555 : Value(0.0); }), add(get(q2_102250, NM(944), SITE(161396)), d_102254), made(SHAPE(2399), {v_102253, Value((0.12 + (0.02 * Jmax(0.0, (num(get(q2_102250, NM(138), SITE(161397))) - 16.0))))), Value((less(get(q2_102250, NM(944), SITE(161398)), Value((-11.0)), 1) ? 2.0 : 1.0)), TX(14290), ({ const Value t251556 = get(self, NM(957), SITE(161399)); !truthy(t251556) ? t251556 : Value(!truthy(get(q2_102250, NM(1538), SITE(161400)))); })})}; invoke(t251553, NM(3721), SITE(161401), t251554, uint32_t(4)); }); });
}
}
double near13_102249 = 0.0;
for (Walk t251557(({ const Value t251560 = self; Value t251559 = get(t251560, NM(3815), SITE(161402)); if (!truthy(t251559)) { t251559 = construct(global(NM(422), SITE(161404)), nullptr, uint32_t(0)); set(t251560, NM(3815), t251559, SITE(161403)); } t251559; })); t251557.next();) { const Value t251558 = listOf(t251557.now()); Value q2_102255 = element(t251558, 0.0); Value b_102256 = element(t251558, 1.0);
if (!truthy(({ const Value t251561 = get(L3_102246, NM(2923), SITE(161405)); ({ const Value t251562[] = {q2_102255}; invoke(t251561, NM(58), SITE(161406), t251562, uint32_t(1)); }); }))) {
{
(void)({ const Value t251563 = get(self, NM(3815), SITE(161407)); ({ const Value t251564[] = {q2_102255}; invoke(t251563, NM(527), SITE(161408), t251564, uint32_t(1)); }); });
(void)({ const bool t251565 = true; set(b_102256, NM(2208), Value(t251565), SITE(161409)); t251565; });
(void)({ const Value t251566 = self; ({ const Value t251567[] = {b_102256, Value(0.8)}; invoke(t251566, NM(3816), SITE(161410), t251567, uint32_t(2)); }); });
}
}
}
for (Walk t251568(get(L3_102246, NM(2923), SITE(161411))); t251568.next();) { Value q2_102257 = t251568.now();
{
Value b_102258 = ({ const Value t251569 = get(self, NM(3815), SITE(161412)); ({ const Value t251570[] = {q2_102257}; invoke(t251569, NM(196), SITE(161413), t251570, uint32_t(1)); }); });
if (!truthy(b_102258)) {
{
(void)({ const Value t251571 = get(self, NM(3815), SITE(161414)); ({ const Value t251572[] = {q2_102257, (b_102258 = Value(object()))}; invoke(t251571, NM(199), SITE(161415), t251572, uint32_t(2)); }); });
(void)({ const Value t251573 = self; ({ const Value t251574[] = {q2_102257, b_102258}; invoke(t251573, NM(3817), SITE(161416), t251574, uint32_t(2)); }); });
}
}
const Value t251577 = listOf(({ const Value t251575 = self; ({ const Value t251576[] = {get(q2_102257, NM(125), SITE(161417)), L3_102246, look7_102247}; invoke(t251575, NM(2087), SITE(161418), t251576, uint32_t(3)); }); })); Value v_102259 = element(t251577, 0.0); Value d_102260 = element(t251577, 1.0);
if (truthy(get(b_102258, NM(671), SITE(161419)))) {
{
Value a2_102261 = get(get(self, NM(2068), SITE(161420)), NM(3724), SITE(161421));
(void)({ const Value t251578 = get(get(b_102258, NM(671), SITE(161422)), NM(671), SITE(161423)); ({ const Value t251579[] = {({ const Value t251580[] = {add(get(q2_102257, NM(944), SITE(161424)), d_102260)}; call(G.db2_4832, undefined, t251580, uint32_t(1)); }), a2_102261, Value(0.25)}; invoke(t251578, NM(3726), SITE(161425), t251579, uint32_t(3)); }); });
(void)({ Value t251582; t251582 = ({ const Value t251584 = ({ const Value t251583 = get(b_102258, NM(784), SITE(161426)); if (t251583.none()) goto L251581; get(t251583, NM(784), SITE(161427)); }); ({ const Value t251585[] = {v_102259, a2_102261, Value(0.2)}; invoke(t251584, NM(3726), SITE(161428), t251585, uint32_t(3)); }); }); L251581: t251582; });
(void)(near13_102249 = 1.0);
}
}
}
}
(void)({ const double t251586 = near13_102249; set(self, NM(3818), Value(t251586), SITE(161429)); t251586; });
return undefined;
}
// load 152506
static Sleeper g17988(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;   
(void)({ const bool t253342 = true; set(self, NM(2405), Value(t253342), SITE(163141)); t253342; });
(void)({ const bool t253343 = false; set(self, NM(1955), Value(t253343), SITE(163142)); t253343; });
(void)({ const Value t253344 = Value(object()); set(self, NM(299), t253344, SITE(163143)); t253344; });
Value turn6_102785 = ({ const Value t253346 = add(({ const Value t253345 = get(self, NM(390), SITE(163144)); truthy(t253345) ? t253345 : Value(0.0); }), Value(1.0)); set(self, NM(390), t253346, SITE(163145)); t253346; }); Value on13_102786 = Value(function(w17989, "on13", 0, {turn6_102785, self}, 2));
Box* first3_102788 = box(Value(true));
Value more7_102789 = Value(array());
Value take3_102790 = Value(function(w17991, "take3", 4, {on13_102786, Value(reinterpret_cast<uint64_t>(first3_102788), 0), self}, 2));
Value open11_102791 = Value(function(w17993, "open11", 2, {take3_102790, on13_102786, more7_102789, self}, 2));
(void)({ const Value t253347 = Value(function(w17998, "", 0, {on13_102786, take3_102790, self}, 2)); set(self, NM(168), t253347, SITE(163146)); t253347; });
if (truthy(({ Value t253349; t253349 = ({ const Value t253350 = get(self, NM(677), SITE(163147)); if (t253350.none()) goto L253348; get(t253350, NM(124), SITE(163148)); }); L253348: t253349; }))) {
{
(void)({ const Value t253351 = Value(object()); set(self, NM(187), t253351, SITE(163149)); t253351; });
(void)({ const bool t253352 = true; set(self, NM(1955), Value(t253352), SITE(163150)); t253352; });
{
Value L3_102839 = get(self, NM(1678), SITE(163151));
(void)({ const Value t253353 = null; set(self, NM(1678), t253353, SITE(163152)); t253353; });
if (truthy(({ const Value t253356 = L3_102839; !truthy(t253356) ? t253356 : Value((({ Value t253355 = ({ const Value t253354 = global(NM(1071), SITE(163153)); invoke(t253354, NM(979), SITE(163154), nullptr, uint32_t(0)); }); (num(t253355) - num(element(L3_102839, 0.0))); }) < 3000.0)); }))) {
(void)({ const Value t253357[] = {Value(function(w18002, "", 0, {L3_102839, self}, 2)), Value(600.0)}; call(global(NM(1073), SITE(163155)), undefined, t253357, uint32_t(2)); });
}
}
(void)(co_await Wait{({ const Value t253359 = ({ const Value t253358 = self; invoke(t253358, NM(168), SITE(163156), nullptr, uint32_t(0)); }); ({ const Value t253360[] = {Value(function(w18003, "", 1, {}, 2))}; invoke(t253359, NM(2664), SITE(163157), t253360, uint32_t(1)); }); })});
co_return undefined;
}
}
{ bool t253363 = false; Value t253362; try {
(void)(co_await Wait{({ const Value t253364 = self; invoke(t253364, NM(122), SITE(163158), nullptr, uint32_t(0)); })});
if (!truthy(call(on13_102786, undefined, nullptr, uint32_t(0)))) {
co_return undefined;
}
for (Walk t253365(({ const Value t253366 = self; invoke(t253366, NM(413), SITE(163159), nullptr, uint32_t(0)); })); t253365.next();) { Value n3_102843 = t253365.now();
if (truthy(call(on13_102786, undefined, nullptr, uint32_t(0)))) {
(void)(co_await Wait{({ const Value t253368 = ({ const Value t253367[] = {n3_102843, n3_102843}; call(open11_102791, undefined, t253367, uint32_t(2)); }); ({ const Value t253369[] = {Value(function(w18004, "", 1, {n3_102843}, 2))}; invoke(t253368, NM(2664), SITE(163160), t253369, uint32_t(1)); }); })});
}
}
if (truthy(({ const Value t253370 = first3_102788->v; !truthy(t253370) ? t253370 : call(on13_102786, undefined, nullptr, uint32_t(0)); }))) {
(void)(co_await Wait{({ const Value t253371[] = {element(({ const Value t253372 = self; invoke(t253372, NM(413), SITE(163161), nullptr, uint32_t(0)); }), 0.0), TX(14309)}; call(open11_102791, undefined, t253371, uint32_t(2)); })});
}
if (truthy(({ const bool t253373 = !truthy(call(on13_102786, undefined, nullptr, uint32_t(0))); t253373 ? Value(t253373) : first3_102788->v; }))) {
co_return undefined;
}
(void)({ const bool t253374 = true; set(self, NM(1955), Value(t253374), SITE(163162)); t253374; });
(void)(co_await Wait{({ const Value t253376 = ({ const Value t253375 = self; invoke(t253375, NM(168), SITE(163163), nullptr, uint32_t(0)); }); ({ const Value t253377[] = {Value(function(w18005, "", 1, {}, 2))}; invoke(t253376, NM(2664), SITE(163164), t253377, uint32_t(1)); }); })});
Value lim9_102841 = add(({ Value t253378 = G.LIMIT_4864; element(t253378, get(get(self, NM(199), SITE(163165)), NM(1083), SITE(163166))); }), Value(0.001)); Value news_102842 = Value(function(w18006, "news", 1, {lim9_102841, self}, 2));
for (Walk t253379(({ const Value t253380 = self; invoke(t253380, NM(413), SITE(163167), nullptr, uint32_t(0)); })); t253379.next();) { Value w_102852 = t253379.now();
{
Value l_102853 = ({ const Value t253389 = ({ const Value t253387 = ({ const Value t253385 = ({ const Value t253383 = ({ const Value t253381 = more7_102789; ({ const Value t253382[] = {Value(function(w18008, "", 1, {w_102852}, 2))}; invoke(t253381, NM(53), SITE(163168), t253382, uint32_t(1)); }); }); ({ const Value t253384[] = {Value(function(w18009, "", 1, {news_102842}, 2))}; invoke(t253383, NM(16), SITE(163169), t253384, uint32_t(1)); }); }); ({ const Value t253386[] = {Value(function(w18010, "", 1, {}, 2))}; invoke(t253385, NM(53), SITE(163170), t253386, uint32_t(1)); }); }); ({ const Value t253388[] = {Value(function(w18011, "", 1, {self}, 2))}; invoke(t253387, NM(16), SITE(163171), t253388, uint32_t(1)); }); }); ({ const Value t253390[] = {Value(function(w18012, "", 2, {}, 2))}; invoke(t253389, NM(68), SITE(163172), t253390, uint32_t(1)); }); });
double left_102854 = ({ double t253392 = G.HOLD2_4867; (t253392 / num(lengthOf(({ const Value t253391 = self; invoke(t253391, NM(413), SITE(163173), nullptr, uint32_t(0)); }), SITE(163174)))); }); Value one9_102855 = Value(0.0);
for (Walk t253393(l_102853); t253393.next();) { const Value t253394 = listOf(t253393.now()); Value q2_102863 = element(t253394, 0.0);
{
if (!truthy(call(on13_102786, undefined, nullptr, uint32_t(0)))) {
co_return undefined;
}
if (truthy(({ const Value t253395 = element(q2_102863, 4.0); !truthy(t253395) ? t253395 : one9_102855; }))) {
continue;
}
Value sec7_102864 = ({ const Value t253396 = element(q2_102863, 2.0); ({ const Value t253397[] = {Value(function(w18013, "", 2, {}, 2)), Value(0.0)}; invoke(t253396, NM(469), SITE(163175), t253397, uint32_t(2)); }); });
if (less(sec7_102864, Value(left_102854), 1)) {
continue;
}
(void)(left_102854 = (left_102854 - num(sec7_102864)));
(void)({ Value t253398 = one9_102855; if (!truthy(t253398)) { t253398 = element(q2_102863, 4.0); one9_102855 = t253398; } t253398; });
(void)(co_await Wait{({ Arr* t253399 = array(1); spread(t253399, ({ const Value t253400 = q2_102863; ({ const Value t253401[] = {Value(0.0), Value(4.0)}; invoke(t253400, NM(231), SITE(163176), t253401, uint32_t(2)); }); })); const Value t253399r = call(take3_102790, undefined, t253399->a, uint32_t(t253399->n)); keep(t253399); t253399r; })});
}
}
}
}
}
 catch (Thrown& t253361) { t253363 = true; t253362 = t253361.v; } if (t253363) { Value e_102867 = t253362;
(void)({ const Value t253402 = global(NM(2351), SITE(163177)); ({ const Value t253403[] = {TX(14310), e_102867}; invoke(t253402, NM(32), SITE(163178), t253403, uint32_t(2)); }); });
} }
co_return undefined;
}
Value w17988(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g17988(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 152625
Value w18023(const Call& c) { (void)c;     Value a2_102898 = c[0]; Value b_102899 = c[1]; 
return Value((num(b_102899) - num(a2_102898)));
}
// act5 152972
Value f18091(Value pose3_103078, double s3_103079, Value has10_103080) { if (missing(has10_103080)) has10_103080 = TX(2); 
return made(SHAPE(2446), {pose3_103078, Value(s3_103079), has10_103080});
}
// function 154133
Value w18165(const Call& c) { (void)c;     Value __103548 = c[0]; Value a2_103549 = c[1]; Value b_103550 = c[2]; Value c2_103551 = c[3]; 
return add(TX(1442), ({ const Value t255765 = ({ const Value t255763 = listed({a2_103549, b_103550, c2_103551}); ({ const Value t255764[] = {Value(function(w18166, "", 1, {}, 2))}; invoke(t255763, NM(16), SITE(165102), t255764, uint32_t(1)); }); }); ({ const Value t255766[] = {TX(2)}; invoke(t255765, NM(17), SITE(165103), t255766, uint32_t(1)); }); }));
}
// thirsty 156200
Value w18384(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_104636 = c[0]; 
Value n3_104637 = ({ const Value t258852 = get(self, NM(149), SITE(168282)); ({ const Value t258853[] = {get(self, NM(1819), SITE(168283)), TX(41)}; invoke(t258852, NM(424), SITE(168284), t258853, uint32_t(2)); }); }); Value dry6_104638 = ({ Value t258855; t258855 = ({ const Value t258857 = get(({ const Value t258856 = get(self, NM(3625), SITE(168285)); invoke(t258856, NM(3908), SITE(168286), nullptr, uint32_t(0)); }), NM(2395), SITE(168287)); if (t258857.none()) goto L258854; get(t258857, NM(467), SITE(168288)); }); L258854: t258855; });
return (truthy(n3_104637) ? listed({(truthy(dry6_104638) ? glue({TX(14460), ({ const Value t258858[] = {Value(({ Value t258859 = get(n3_104637, NM(78), SITE(168289)); (num(t258859) - num(get(self, NM(1819), SITE(168290)))); }))}; call(d_104636, undefined, t258858, uint32_t(1)); })}) : glue({TX(14461), ({ const Value t258860[] = {Value(({ Value t258861 = get(n3_104637, NM(78), SITE(168291)); (num(t258861) - num(get(self, NM(1819), SITE(168292)))); }))}; call(d_104636, undefined, t258860, uint32_t(1)); })})), (truthy(dry6_104638) ? TX(5046) : TX(2))}) : null);
}
// function 156312
Value w18401(const Call& c) { (void)c;     Value q3_104784 = c[0]; 
return ({ const Value t259563 = ({ const Value t259561 = global(NM(174), SITE(169233)); ({ const Value t259562[] = {q3_104784}; invoke(t259561, NM(1501), SITE(169234), t259562, uint32_t(1)); }); }); !truthy(t259563) ? t259563 : Value((num(element(q3_104784, 0.0)) >= 0.0)); });
}
// function 156391
Value w18410(const Call& c) { (void)c;     Value q2_104822 = c[0]; Value i2_104823 = c[1]; 
return Value((less(i2_104823, Value(0.0), 1) && !truthy(element(q2_104822, 0.0))));
}
// function 156394
Value w18412(const Call& c) { (void)c;     Value a2_104825 = c[0]; Value b_104826 = c[1]; 
return add(a2_104825, b_104826);
}
// constructor 156816
Value w18457(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value bytes_104964 = c[0]; 
Value b_104965 = ({ const Value t259836 = (instanceOf(bytes_104964, global(NM(1175), SITE(169432))) ? bytes_104964 : ({ const Value t259835[] = {bytes_104964}; construct(global(NM(1175), SITE(169431)), t259835, uint32_t(1)); })); set(self, NM(126), t259836, SITE(169433)); t259836; }); Value Q5_104967 = Value(array()); Value dc_104968 = Value(array()); Value ac_104969 = Value(array());
(void)({ const double t259838 = ({ const double t259837 = 0.0; set(self, NM(202), Value(t259837), SITE(169434)); t259837; }); set(self, NM(4), Value(t259838), SITE(169435)); t259838; });
(void)({ const Value t259839 = Value(array()); set(self, NM(1849), t259839, SITE(169436)); t259839; });
(void)({ const double t259840 = 0.0; set(self, NM(1414), Value(t259840), SITE(169437)); t259840; });
(void)({ const double t259841 = 0.0; set(self, NM(49), Value(t259841), SITE(169438)); t259841; });
double p_104970 = 2.0; bool there2_104971 = false;
if (!(f18458(0.0, b_104965) == 65496.0)) {
throw Thrown{({ const Value t259842[] = {TX(14491)}; construct(global(NM(1525), SITE(169439)), t259842, uint32_t(1)); })};
}
while (!there2_104971) {
{
if ((({ double t259843 = (p_104970 + 4.0); less(Value(t259843), lengthOf(b_104965, SITE(169440)), 1); }) || !equal(element(b_104965, p_104970), Value(255.0)))) {
throw Thrown{({ const Value t259844[] = {TX(14492)}; construct(global(NM(1525), SITE(169441)), t259844, uint32_t(1)); })};
}
Value m3_104976 = element(b_104965, (p_104970 + 1.0)); double end_104977 = ({ double t259845 = (p_104970 + 2.0); (t259845 + f18458((p_104970 + 2.0), b_104965)); });
Box* i_104978 = box(Value((p_104970 + 4.0)));
if (equal(m3_104976, Value(219.0))) {
while (less(i_104978->v, Value(end_104977), 0)) {
{
double wide4_104979 = double(i32(num(element(b_104965, i_104978->v))) >> (u32(4.0) & 31)); double id_104980 = double(i32(num(element(b_104965, i_104978->v))) & i32(15.0)); Value t_104981 = ({ const Value t259846[] = {Value(64.0)}; construct(global(NM(539), SITE(169442)), t259846, uint32_t(1)); });
(i_104978->v = Value((num(i_104978->v) + 1.0)));
{ double k_104982 = 0.0;
for (; (k_104982 < 64.0); (k_104982 = (k_104982 + 1.0))) {
{
Value z_104983 = ({ Value t259848 = G.ZIG_4952; element(t259848, k_104982); }); Value v_104984 = (truthy(wide4_104979) ? Value(f18458(num(i_104978->v), b_104965)) : element(b_104965, i_104978->v));
(void)(i_104978->v = add(i_104978->v, Value((truthy(wide4_104979) ? 2.0 : 1.0))));
(void)({ const double t259852 = (({ double t259851 = (num(v_104984) * num(({ Value t259849 = G.AAN_4953; element(t259849, double(i32(num(z_104983)) >> (u32(3.0) & 31))); }))); (t259851 * num(({ Value t259850 = G.AAN_4953; element(t259850, double(i32(num(z_104983)) & i32(7.0))); }))); }) / 8.0); put(t_104981, z_104983, Value(t259852)); t259852; });
}
} }
(void)({ const Value t259853 = t_104981; put(Q5_104967, Value(id_104980), t259853); t259853; });
}
}
} else {
if (equal(m3_104976, Value(196.0))) {
while (less(i_104978->v, Value(end_104977), 0)) {
{
double kind3_104985 = double(i32(num(element(b_104965, i_104978->v))) >> (u32(4.0) & 31)); double id_104986 = double(i32(num(element(b_104965, i_104978->v))) & i32(15.0)); Value counts_104987 = Value(array()); Value vals_104988 = Value(array());
(i_104978->v = Value((num(i_104978->v) + 1.0)));
Value n3_104989 = Value(0.0);
{ double k_104990 = 0.0;
for (; (k_104990 < 16.0); (k_104990 = (k_104990 + 1.0))) {
{
(void)({ const Value t259855 = counts_104987; ({ const Value t259856[] = {element(b_104965, i_104978->v)}; invoke(t259855, NM(2), SITE(169443), t259856, uint32_t(1)); }); });
(void)(n3_104989 = ({ Value t259857 = n3_104989; add(t259857, element(b_104965, i_104978->v)); }));
(i_104978->v = Value((num(i_104978->v) + 1.0)));
}
} }
{ double k_104991 = 0.0;
for (; ({ double t259859 = k_104991; less(Value(t259859), n3_104989, 0); }); (k_104991 = (k_104991 + 1.0))) {
{
(void)({ const Value t259860 = vals_104988; ({ const Value t259861[] = {element(b_104965, i_104978->v)}; invoke(t259860, NM(2), SITE(169444), t259861, uint32_t(1)); }); });
(i_104978->v = Value((num(i_104978->v) + 1.0)));
}
} }
(void)({ const Value t259862 = f5152(counts_104987, vals_104988); put((truthy(kind3_104985) ? ac_104969 : dc_104968), Value(id_104986), t259862); t259862; });
}
}
} else {
if ((equal(m3_104976, Value(192.0)) || equal(m3_104976, Value(193.0)))) {
{
(void)({ const double t259863 = f18458(num(add(i_104978->v, Value(1.0))), b_104965); set(self, NM(202), Value(t259863), SITE(169445)); t259863; });
(void)({ const double t259864 = f18458(num(add(i_104978->v, Value(3.0))), b_104965); set(self, NM(4), Value(t259864), SITE(169446)); t259864; });
{ double k_104992 = 0.0;
for (; ({ double t259866 = k_104992; less(Value(t259866), element(b_104965, add(i_104978->v, Value(5.0))), 0); }); (k_104992 = (k_104992 + 1.0))) {
{
double a2_104993 = num(({ Value t259867 = add(i_104978->v, Value(6.0)); add(t259867, Value((k_104992 * 3.0))); }));
(void)({ const Value t259868 = get(self, NM(1849), SITE(169447)); ({ const Value t259869[] = {made(SHAPE(2512), {element(b_104965, a2_104993), Value(double(i32(num(element(b_104965, (a2_104993 + 1.0)))) >> (u32(4.0) & 31))), Value(double(i32(num(element(b_104965, (a2_104993 + 1.0)))) & i32(15.0))), element(Q5_104967, element(b_104965, (a2_104993 + 2.0))), null, null, Value(0.0), Value(0.0), null})}; invoke(t259868, NM(2), SITE(169448), t259869, uint32_t(1)); }); });
}
} }
}
} else {
if (equal(m3_104976, Value(221.0))) {
{
if (truthy(f18458(num(i_104978->v), b_104965))) {
throw Thrown{({ const Value t259870[] = {TX(14493)}; construct(global(NM(1525), SITE(169449)), t259870, uint32_t(1)); })};
}
}
} else {
if (equal(m3_104976, Value(218.0))) {
{
{ Box* k_104994 = box(Value(0.0));
for (bool t259871 = false;; t259871 = true) { if (t259871) { k_104994 = box(k_104994->v); (k_104994->v = Value((num(k_104994->v) + 1.0)));
 } if (!({ Value t259872 = k_104994->v; less(t259872, element(b_104965, i_104978->v), 0); })) break;
{
Value c3_104995 = ({ const Value t259873 = get(self, NM(1849), SITE(169450)); ({ const Value t259874[] = {Value(function(w18459, "", 1, {b_104965, Value(reinterpret_cast<uint64_t>(i_104978), 0), Value(reinterpret_cast<uint64_t>(k_104994), 0)}, 2))}; invoke(t259873, NM(380), SITE(169451), t259874, uint32_t(1)); }); }); Value t_104996 = element(b_104965, ({ Value t259875 = add(i_104978->v, Value(2.0)); add(t259875, Value((num(k_104994->v) * 2.0))); }));
(void)({ const Value t259876 = element(dc_104968, double(i32(num(t_104996)) >> (u32(4.0) & 31))); set(c3_104995, NM(3942), t259876, SITE(169452)); t259876; });
(void)({ const Value t259877 = element(ac_104969, double(i32(num(t_104996)) & i32(15.0))); set(c3_104995, NM(2943), t259877, SITE(169453)); t259877; });
}
} }
(void)(there2_104971 = true);
}
} else {
if ((less(m3_104976, Value(193.0), 1) && less(m3_104976, Value(208.0), 0))) {
throw Thrown{({ const Value t259878[] = {TX(14494)}; construct(global(NM(1525), SITE(169454)), t259878, uint32_t(1)); })};
}
}
}
}
}
}
(void)(p_104970 = end_104977);
}
}
(void)({ const double t259879 = p_104970; set(self, NM(253), Value(t259879), SITE(169455)); t259879; });
(void)({ const double t259880 = 0.0; set(self, NM(3026), Value(t259880), SITE(169456)); t259880; });
(void)({ const double t259881 = 0.0; set(self, NM(145), Value(t259881), SITE(169457)); t259881; });
Value c2_104972 = get(self, NM(1849), SITE(169458)); double H6_104973 = num(({ const Value t259886 = ({ const Value t259882 = global(NM(14), SITE(169459)); ({ Arr* t259883 = array(1); spread(t259883, ({ const Value t259884 = c2_104972; ({ const Value t259885[] = {Value(function(w18460, "", 1, {}, 2))}; invoke(t259884, NM(16), SITE(169460), t259885, uint32_t(1)); }); })); const Value t259883r = invoke(t259882, NM(250), SITE(169461), t259883->a, uint32_t(t259883->n)); keep(t259883); t259883r; }); }); set(self, NM(220), t259886, SITE(169462)); t259886; })); double V4_104974 = num(({ const Value t259891 = ({ const Value t259887 = global(NM(14), SITE(169463)); ({ Arr* t259888 = array(1); spread(t259888, ({ const Value t259889 = c2_104972; ({ const Value t259890[] = {Value(function(w18461, "", 1, {}, 2))}; invoke(t259889, NM(16), SITE(169464), t259890, uint32_t(1)); }); })); const Value t259888r = invoke(t259887, NM(250), SITE(169465), t259888->a, uint32_t(t259888->n)); keep(t259888); t259888r; }); }); set(self, NM(560), t259891, SITE(169466)); t259891; }));
if (((!truthy(get(self, NM(4), SITE(169467))) || !truthy(get(self, NM(202), SITE(169468)))) || (!equal(lengthOf(c2_104972, SITE(169469)), Value(3.0)) && !equal(lengthOf(c2_104972, SITE(169470)), Value(1.0))))) {
throw Thrown{({ const Value t259892[] = {TX(14495)}; construct(global(NM(1525), SITE(169471)), t259892, uint32_t(1)); })};
}
(void)({ const double t259893 = std::ceil((num(get(self, NM(4), SITE(169472))) / (8.0 * H6_104973))); set(self, NM(146), Value(t259893), SITE(169473)); t259893; });
(void)({ const double t259894 = std::ceil((num(get(self, NM(202), SITE(169474))) / (8.0 * V4_104974))); set(self, NM(807), Value(t259894), SITE(169475)); t259894; });
for (Walk t259895(c2_104972); t259895.next();) { Value q2_105000 = t259895.now();
{
(void)({ const double t259897 = (({ Value t259896 = get(self, NM(146), SITE(169476)); (num(t259896) * num(get(q2_105000, NM(202), SITE(169477)))); }) * 8.0); set(q2_105000, NM(1038), Value(t259897), SITE(169478)); t259897; });
(void)({ const Value t259901 = ({ const Value t259898[] = {Value((({ double t259900 = ({ Value t259899 = get(q2_105000, NM(1038), SITE(169479)); (num(t259899) * num(get(self, NM(807), SITE(169480)))); }); (t259900 * num(get(q2_105000, NM(187), SITE(169481)))); }) * 8.0))}; construct(global(NM(1175), SITE(169482)), t259898, uint32_t(1)); }); set(q2_105000, NM(1882), t259901, SITE(169483)); t259901; });
}
}
(void)({ const Value t259904 = ({ const Value t259902[] = {Value((({ Value t259903 = get(self, NM(4), SITE(169484)); (num(t259903) * num(get(self, NM(202), SITE(169485)))); }) * 4.0))}; construct(global(NM(1081), SITE(169486)), t259902, uint32_t(1)); }); set(self, NM(673), t259904, SITE(169487)); t259904; });
(void)({ const Value t259906 = ({ const Value t259905[] = {Value(64.0)}; construct(global(NM(539), SITE(169488)), t259905, uint32_t(1)); }); set(self, NM(981), t259906, SITE(169489)); t259906; });
(void)({ const Value t259908 = ({ const Value t259907[] = {get(self, NM(4), SITE(169490))}; construct(global(NM(1321), SITE(169491)), t259907, uint32_t(1)); }); set(self, NM(1212), t259908, SITE(169492)); t259908; });
(void)({ const Value t259910 = ({ const Value t259909[] = {get(self, NM(4), SITE(169493))}; construct(global(NM(1321), SITE(169494)), t259909, uint32_t(1)); }); set(self, NM(1675), t259910, SITE(169495)); t259910; });
return self;
}
// at15 157480
double f18525(double a3_105318) { 
return (((a3_105318 - 90.0) * M_PI) / 180.0);
}
// rumble 157792
Value w18562(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value ms_105420 = c[0]; Value t261005 = c[1]; if (t261005.undef()) t261005 = Value(0.7); Value strong_105421 = t261005; Value t261006 = c[2]; if (t261006.undef()) t261006 = Value(0.5); Value weak2_105422 = t261006; 
if (!truthy(get(self, NM(131), SITE(170457)))) {
return undefined;
}
Value p_105423 = ({ const Value t261007 = self; invoke(t261007, NM(380), SITE(170458), nullptr, uint32_t(0)); });
{ try {
(void)({ Value t261010; t261010 = ({ const Value t261015 = ({ const Value t261012 = ({ const Value t261011 = p_105423; if (t261011.none()) goto L261009; get(t261011, NM(3968), SITE(170459)); }); if (t261012.none()) goto L261009; const Value t261013 = get(t261012, NM(3969), SITE(170460)); if (t261013.none()) goto L261009; ({ const Value t261014[] = {TX(14624), made(SHAPE(2520), {Value(Jmin(1500.0, num(ms_105420))), strong_105421, weak2_105422})}; call(t261013, t261012, t261014, uint32_t(2)); }); }); if (t261015.none()) goto L261009; const Value t261016 = get(t261015, NM(2664), SITE(170461)); if (t261016.none()) goto L261009; ({ const Value t261017[] = {Value(function(w18563, "", 0, {}, 2))}; call(t261016, t261015, t261017, uint32_t(1)); }); }); L261009: t261010; });
}
 catch (Thrown& t261008) { (void)t261008; 
} }
return undefined;
}
// hit 157842
Value w18568(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value ms_105429 = c[0]; Value s2_105430 = c[1]; Value w_105431 = c[2]; Value t261042 = c[3]; if (t261042.undef()) t261042 = Value(0.0); Value after_105432 = t261042; 
(void)({ const Value t261043 = get(self, NM(1897), SITE(170484)); ({ const Value t261044[] = {made(SHAPE(2521), {({ Value t261045 = get(self, NM(561), SITE(170485)); add(t261045, Value((num(after_105432) / 1000.0))); }), ({ Value t261046 = get(self, NM(561), SITE(170486)); add(t261046, Value((num(add(after_105432, ms_105429)) / 1000.0))); }), s2_105430, w_105431})}; invoke(t261043, NM(2), SITE(170487), t261044, uint32_t(1)); }); });
if (less(lengthOf(get(self, NM(1897), SITE(170488)), SITE(170489)), Value(12.0), 1)) {
(void)({ const Value t261047 = get(self, NM(1897), SITE(170490)); invoke(t261047, NM(271), SITE(170491), nullptr, uint32_t(0)); });
}
return undefined;
}
// ask 158615
Value w18602(const Call& c) { (void)c;     Value x_105499 = c[0]; 
return listed({TX(14674), listed({listed({TX(4018), TX(14675), TX(14676), (less(get(get(x_105499, NM(78), SITE(170624)), NM(1963), SITE(170625)), Value(2.0), 0) ? TX(3283) : TX(2))}), listed({TX(4818), TX(14677), TX(14678)})})});
}
// tease 158724
Value w18636(const Call& c) { (void)c;      
return TX(14800);
}
// log 159130
Value w18762(const Call& c) { (void)c;      
return TX(15303);
}
// money 159688
Value w18877(const Call& c) { (void)c;     Value v_105768 = c[0]; 
return ({ Value t261404 = add((less(v_105768, Value(0.0), 0) ? TX(4874) : TX(2)), TX(15604)); add(t261404, ({ const Value t261402 = ({ const Value t261401 = Value(std::fabs(Jround(num(v_105768)))); invoke(t261401, NM(1027), SITE(170992), nullptr, uint32_t(0)); }); ({ const Value t261403[] = {regex(TX(15605), "g"), TX(1)}; invoke(t261402, NM(1570), SITE(170993), t261403, uint32_t(2)); }); })); });
}
// labour 160195
Value w18992(const Call& c) { (void)c;     Value car3_105998 = c[0]; 
return Value((less(({ const Value t261789 = get(car3_105998, NM(2049), SITE(171234)); truthy(t261789) ? t261789 : Value(0.0); }), Value(70.0), 3) ? 0.75 : (less(({ const Value t261788 = get(car3_105998, NM(2049), SITE(171233)); truthy(t261788) ? t261788 : Value(0.0); }), Value(45.0), 3) ? 0.85 : 1.0)));
}
// told3 160198
Value w18994(const Call& c) { Globals& G = *now_; (void)c;     Value car3_106000 = c[0]; 
return ({ const Value t261792[] = {Value(((num(({ const Value t261793 = get(car3_106000, NM(2049), SITE(171237)); truthy(t261793) ? t261793 : Value(0.0); })) - 20.0) / 70.0))}; call(G.clamp31_5024, undefined, t261792, uint32_t(1)); });
}
// partsText 161722
Value w19266(const Call& c) { Globals& G = *now_; (void)c;     Value l_106495 = c[0]; 
return (less(lengthOf(l_106495, SITE(172469)), Value(1.0), 1) ? ({ const Value t263382[] = {({ const Value t263385 = ({ const Value t263383 = l_106495; ({ const Value t263384[] = {Value(function(w19267, "", 1, {}, 2))}; invoke(t263383, NM(16), SITE(172467), t263384, uint32_t(1)); }); }); ({ const Value t263386[] = {TX(2764)}; invoke(t263385, NM(17), SITE(172468), t263386, uint32_t(1)); }); })}; call(G.cap3_5102, undefined, t263382, uint32_t(1)); }) : TX(2));
}
// f3 162244
Value f19280(Value v_106532, Value s2_106528, Value e_106529) { Globals& G = *now_; 
return ({ const Value t263440[] = {Value(Jround(({ double t263445 = ({ Value t263444 = ({ const Value t263441[] = {s2_106528, ({ const Value t263442 = v_106532; truthy(t263442) ? t263442 : Value(0.0); })}; call(G.pays_5275, undefined, t263441, uint32_t(2)); }); (num(t263444) * num(({ const Value t263443 = get(e_106529, NM(61), SITE(172518)); truthy(t263443) ? t263443 : Value(1.0); }))); }); (t263445 * (truthy(get(e_106529, NM(1996), SITE(172519))) ? G.CLUTCHPAY_5081 : 1.0)); })))}; call(G.money_5028, undefined, t263440, uint32_t(1)); });
}
// NOTYOURS 162474
Value w19281(const Call& c) { (void)c;     Value c2_106533 = c[0]; 
return (equal(get(c2_106533, NM(2163), SITE(172520)), TX(2540)) ? TX(15949) : TX(15950));
}
// place6 162612
Value w19289(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106551 = c[0]; 
for (Walk t263489(listed({TX(3662), TX(3418), TX(15652)})); t263489.next();) { Value c2_106552 = t263489.now();
{
Value l_106553 = f5349(s2_106551, c2_106552); Value k_106554 = ({ const Value t263490 = l_106553; ({ const Value t263491[] = {Value(function(w19290, "", 1, {}, 2))}; invoke(t263490, NM(470), SITE(172552), t263491, uint32_t(1)); }); });
if (less(k_106554, Value(0.0), 3)) {
return glue({({ const Value t263492[] = {add(k_106554, Value(1.0))}; call(G.nth_5260, undefined, t263492, uint32_t(1)); }), TX(3555), get(element(G.CLASSES_5075, c2_106552), NM(65), SITE(172553))});
}
}
}
return TX(2);
}
// function 162804
Value w19370(const Call& c) { (void)c;     Value x_106724 = c[0]; 
return element(x_106724, 1.0);
}
// function 162892
Value w19437(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_106840 = c.fn->held_()[0];  Value c2_106841 = c[0]; 
return made(SHAPE(2627), {get(element(G.CLASSES_5075, c2_106841), NM(65), SITE(173986)), ({ const Value t264849 = ({ const Value t264847 = f5349(s2_106840, c2_106841); ({ const Value t264848[] = {Value(0.0), Value(10.0)}; invoke(t264847, NM(231), SITE(173987), t264848, uint32_t(2)); }); }); ({ const Value t264850[] = {Value(function(w19438, "", 2, {}, 2))}; invoke(t264849, NM(16), SITE(173988), t264850, uint32_t(1)); }); })});
}
// waiting 162939
Value w19457(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106876 = c[0]; 
return ({ const Value t264933 = G.TALE_5295; ({ const Value t264934[] = {s2_106876}; invoke(t264933, NM(2064), SITE(174068), t264934, uint32_t(1)); }); });
}
// wait 163209
Value w19508(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value run9_106999 = c[0]; 
return Value(({ Value t265346 = get(get(run9_106999, NM(894), SITE(174570)), NM(2059), SITE(174571)); (num(t265346) - num(get(get(run9_106999, NM(894), SITE(174572)), NM(2135), SITE(174573)))); }));
}
// function 163273
Value w19519(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value host4_107057 = c.fn->held_()[0];   
return ({ const Value t265484 = get(self, NM(213), SITE(174777)); !truthy(t265484) ? t265484 : ({ const Value t265482 = host4_107057; ({ const Value t265483[] = {TX(1247), made(SHAPE(67), {Value(true)})}; invoke(t265482, NM(2386), SITE(174778), t265483, uint32_t(2)); }); }); });
}
// fits 164535
Value w19673(const Call& c) { Globals& G = *now_; (void)c;      
return G.fits_5391;
}
// kettle 164538
Value w19676(const Call& c) { Globals& G = *now_; (void)c;      
return G.kettle_5396;
}
// star 164545
Value w19683(const Call& c) { Globals& G = *now_; (void)c;      
return G.star2_5397;
}
// stove 164789
Value w19711(const Call& c) { Globals& G = *now_; (void)c;     Value p_107441 = c[0]; Value t_107442 = c[1]; Value t266406 = c[2]; if (t266406.undef()) t266406 = Value(object()); Value s2_107443 = t266406; 
double f3_107444 = (0.7 + ({ double t266407 = (0.3 * std::sin((num(t_107442) * 7.0))); (t266407 * std::sin((num(t_107442) * 4.3))); }));
(void)({ const Value t266408 = p_107441; ({ const Value t266409[] = {Value(0.21), Value(0.3), Value(0.55)}; invoke(t266408, NM(340), SITE(175665), t266409, uint32_t(3)); }); });
for (Walk t266410(listed({Value(0.07), Value(0.35)})); t266410.next();) { Value a2_107445 = t266410.now();
(void)({ const Value t266411 = p_107441; ({ const Value t266412[] = {listed({listed({a2_107445, Value(0.0)}), listed({add(a2_107445, Value((less(a2_107445, Value(0.2), 0) ? 0.03 : (-0.03)))), Value(0.1)})}), G.IRON_5389, Value(0.035)}; invoke(t266411, NM(203), SITE(175666), t266412, uint32_t(3)); }); });
}
(void)({ const Value t266413 = p_107441; ({ const Value t266414[] = {Value(0.05), Value(0.09), Value(0.32), Value(0.06), G.IRON_5389}; invoke(t266413, NM(157), SITE(175667), t266414, uint32_t(5)); }); });
(void)({ const Value t266415 = p_107441; ({ const Value t266416[] = {TX(16536), ({ const Value t266417 = p_107441; ({ const Value t266418[] = {Value(0.0), Value(0.0), Value(0.42), Value(0.0), listed({Value(0.0), TX(16537)}), listed({Value(0.35), TX(16538)}), listed({Value(1.0), TX(5339)})}; invoke(t266417, NM(265), SITE(175668), t266418, uint32_t(7)); }); })}; invoke(t266415, NM(247), SITE(175669), t266416, uint32_t(2)); }); });
(void)({ const Value t266419 = p_107441; ({ const Value t266420[] = {Value(0.03), Value(0.6), Value(0.36), Value(0.04), TX(16539)}; invoke(t266419, NM(157), SITE(175670), t266420, uint32_t(5)); }); });
(void)({ const Value t266421 = p_107441; ({ const Value t266422[] = {Value(0.06), Value(0.64), Value(0.3), Value(0.1), TX(5531)}; invoke(t266421, NM(157), SITE(175671), t266422, uint32_t(5)); }); });
(void)({ const Value t266423 = p_107441; ({ const Value t266424[] = {Value(0.0), Value(0.7), Value(0.42), Value(0.04), TX(16540)}; invoke(t266423, NM(157), SITE(175672), t266424, uint32_t(5)); }); });
(void)({ const Value t266425 = p_107441; ({ const Value t266426[] = {Value(0.13), Value(0.27), Value(0.16), Value(0.17), TX(16541), Value(1.0), Value(0.02)}; invoke(t266425, NM(157), SITE(175673), t266426, uint32_t(7)); }); });
{ double n3_107446 = 0.0;
for (; (n3_107446 < 4.0); (n3_107446 = (n3_107446 + 1.0))) {
(void)({ const Value t266428 = p_107441; ({ const Value t266429[] = {Value((0.145 + (n3_107446 * 0.034))), Value(0.29), Value(0.022), Value(0.13), glue({TX(1578), Value(double(i32((130.0 + (60.0 * f3_107444))) | i32(0.0))), TX(16542), Value((0.6 + (0.4 * f3_107444))), TX(22)}), Value(0.0)}; invoke(t266428, NM(157), SITE(175674), t266429, uint32_t(6)); }); });
} }
(void)({ const Value t266430 = p_107441; ({ const Value t266431[] = {Value(0.31), Value(0.35), Value(0.012), G.BRASS_5386}; invoke(t266430, NM(142), SITE(175675), t266431, uint32_t(4)); }); });
(void)({ const Value t266432 = p_107441; ({ const Value t266433[] = {listed({listed({Value(0.1), Value(0.54)}), listed({Value(0.32), Value(0.54)})}), TX(4138), Value(0.008)}; invoke(t266432, NM(203), SITE(175676), t266433, uint32_t(3)); }); });
(void)({ const Value t266434 = p_107441; ({ const Value t266435[] = {Value(0.21), Value(0.34), Value(0.5), listed({Value(255.0), Value(140.0), Value(60.0)}), Value((0.26 * f3_107444))}; invoke(t266434, NM(239), SITE(175677), t266435, uint32_t(5)); }); });
return undefined;
}
// css10 165223
Value w19745(const Call& c) { (void)c;     Value c2_107556 = c[0]; Value t266750 = c[1]; if (t266750.undef()) t266750 = Value(1.0); Value a2_107557 = t266750; 
return glue({TX(94), element(c2_107556, 0.0), TX(1), element(c2_107556, 1.0), TX(1), element(c2_107556, 2.0), TX(1), a2_107557, TX(22)});
}
// function 165326
Value w19764(const Call& c) { (void)c;   const Value c2_107595 = c.fn->held_()[0];  Value p_107597 = c[0]; 
(void)({ const Value t266861 = p_107597; ({ const Value t266862[] = {Value(0.02), Value(0.0), Value(function(w19765, "", 1, {}, 2))}; invoke(t266861, NM(457), SITE(175943), t266862, uint32_t(3)); }); });
{ double n3_107599 = 0.0;
for (; (n3_107599 < 3.0); (n3_107599 = (n3_107599 + 1.0))) {
{
Value f3_107600 = ({ Value t266864 = get(c2_107595, NM(152), SITE(175944)); f61(t266864, 0.3, n3_107599, Value(3.0), undefined); });
(void)({ const Value t266865 = p_107597; ({ const Value t266866[] = {Value((0.02 + (0.02 * std::sin(({ double t266867 = (num(get(c2_107595, NM(152), SITE(175945))) * 1.6); (t266867 + (n3_107599 * 2.0)); }))))), Value((0.11 + (num(f3_107600) * 0.3))), Value((0.025 + (num(f3_107600) * 0.05))), listed({Value(236.0), Value(238.0), Value(236.0)}), Value((0.3 * std::sin((num(f3_107600) * M_PI))))}; invoke(t266865, NM(239), SITE(175946), t266866, uint32_t(5)); }); });
}
} }
return undefined;
}
// key4 165422
Value w19785(const Call& c) { (void)c;     Value s2_107672 = c[0]; 
return ({ const Value t266993 = listed({get(s2_107672, NM(304), SITE(176056)), get(s2_107672, NM(3230), SITE(176057)), get(s2_107672, NM(2276), SITE(176058)), get(s2_107672, NM(398), SITE(176059)), get(s2_107672, NM(2146), SITE(176060)), get(s2_107672, NM(2277), SITE(176061)), get(s2_107672, NM(1876), SITE(176062))}); invoke(t266993, NM(17), SITE(176063), nullptr, uint32_t(0)); });
}
// function 166259
Value w19930(const Call& c) { Globals& G = *now_; (void)c;     Value c2_107920 = c[0]; 
const Value t267658 = c2_107920; needObject(t267658); Value P15_107921 = get(t267658, NM(677), SITE(176608)); Value V4_107922 = get(t267658, NM(560), SITE(176609)); Value s2_107923 = get(c2_107920, NM(78), SITE(176610));
if (equal(get(s2_107923, NM(1380), SITE(176611)), TX(4141))) {
{ Box* n3_107924 = box(Value(0.0));
for (bool t267659 = false;; t267659 = true) { if (t267659) { n3_107924 = box(n3_107924->v); (n3_107924->v = Value((num(n3_107924->v) + 1.0)));
 } if (!less(n3_107924->v, Value(5.0), 0)) break;
{
const Value t267661 = listOf(({ Value t267660 = get(c2_107920, NM(152), SITE(176612)); f62(t267660, Value(0.09), n3_107924->v, Value(7.0)); })); Value u_107925 = element(t267661, 0.0); Value r_107926 = element(t267661, 1.0); Value a2_107927 = ({ Value t267666 = ({ const Value t267662[] = {get(P15_107921, NM(12), SITE(176613)), get(P15_107921, NM(326), SITE(176614)), Value(({ double t267664 = (num(({ const Value t267663[] = {Value(1.0)}; call(r_107926, undefined, t267663, uint32_t(1)); })) * 0.8); (t267664 + (num(u_107925) * 0.2)); }))}; call(G.mix23_5440, undefined, t267662, uint32_t(3)); }); add(t267666, Value((0.2 * std::sin(num(({ Value t267665 = get(c2_107920, NM(152), SITE(176615)); add(t267665, n3_107924->v); })))))); }); double y_107928 = (3.4 * (1.0 - num(u_107925)));
(void)({ const Value t267667 = get(c2_107920, NM(253), SITE(176616)); ({ const Value t267668[] = {({ const Value t267669 = c2_107920; ({ const Value t267670[] = {a2_107927}; invoke(t267669, NM(113), SITE(176617), t267670, uint32_t(1)); }); }), Value(({ Value t267671 = get(V4_107922, NM(8), SITE(176618)); (num(t267671) - (y_107928 * num(get(V4_107922, NM(163), SITE(176619))))); })), Value(function(w19931, "", 1, {r_107926, c2_107920, Value(reinterpret_cast<uint64_t>(n3_107924), 0)}, 2))}; invoke(t267667, NM(54), SITE(176620), t267668, uint32_t(3)); }); });
}
} }
}
return undefined;
}
// cold2 166400
Value w19953(const Call& c) { Globals& G = *now_; (void)c;     Value p_107978 = c[0]; Value t_107979 = c[1]; Value t267816 = c[2]; if (t267816.undef()) t267816 = Value(object()); Value s2_107980 = t267816; 
(void)({ const Value t267817 = p_107978; ({ const Value t267818[] = {Value(0.28), Value(0.34), Value(0.5)}; invoke(t267817, NM(340), SITE(176724), t267818, uint32_t(3)); }); });
(void)({ const Value t267819 = p_107978; ({ const Value t267820[] = {Value(0.0), Value(0.03), Value(0.55), Value(1.21), ({ const Value t267821 = p_107978; ({ const Value t267822[] = {Value(0.0), Value(0.0), Value(0.55), Value(0.0), listed({Value(0.0), TX(16707)}), listed({Value(0.35), TX(16708)}), listed({Value(1.0), TX(16709)})}; invoke(t267821, NM(265), SITE(176725), t267822, uint32_t(7)); }); }), Value(1.0), Value(0.035)}; invoke(t267819, NM(157), SITE(176726), t267820, uint32_t(7)); }); });
(void)({ const Value t267823 = p_107978; ({ const Value t267824[] = {listed({listed({Value(0.01), Value(0.86)}), listed({Value(0.54), Value(0.86)})}), G.INK13_5462, Value(0.01)}; invoke(t267823, NM(203), SITE(176727), t267824, uint32_t(3)); }); });
for (Walk t267825(listed({Value(0.62), Value(0.92)})); t267825.next();) { Value y_107981 = t267825.now();
(void)({ const Value t267826 = p_107978; ({ const Value t267827[] = {Value(0.05), y_107981, Value(0.025), Value(0.16), TX(4308), Value(1.0), Value(0.01)}; invoke(t267826, NM(157), SITE(176728), t267827, uint32_t(7)); }); });
}
if (truthy(get(s2_107980, NM(398), SITE(176729)))) {
{
(void)({ const Value t267828 = p_107978; ({ const Value t267829[] = {Value(0.03), Value(0.06), Value(0.49), Value(0.78), TX(16710), Value(1.0), Value(0.01)}; invoke(t267828, NM(157), SITE(176730), t267829, uint32_t(7)); }); });
(void)({ const Value t267830 = p_107978; ({ const Value t267831[] = {Value(0.27), Value(0.45), Value(0.8), listed({Value(255.0), Value(246.0), Value(214.0)}), Value(0.5)}; invoke(t267830, NM(239), SITE(176731), t267831, uint32_t(5)); }); });
for (Walk t267832(listed({Value(0.3), Value(0.55)})); t267832.next();) { Value y_107982 = t267832.now();
(void)({ const Value t267833 = p_107978; ({ const Value t267834[] = {listed({listed({Value(0.04), y_107982}), listed({Value(0.51), y_107982})}), TX(4125), Value(0.008)}; invoke(t267833, NM(203), SITE(176732), t267834, uint32_t(3)); }); });
}
(void)({ const Value t267835 = p_107978; ({ const Value t267836[] = {Value(0.1), Value(0.3), Value(0.06), Value(0.16), TX(3904)}; invoke(t267835, NM(157), SITE(176733), t267836, uint32_t(5)); }); });
(void)({ const Value t267837 = p_107978; ({ const Value t267838[] = {Value(0.2), Value(0.3), Value(0.05), Value(0.12), TX(16711)}; invoke(t267837, NM(157), SITE(176734), t267838, uint32_t(5)); }); });
(void)({ const Value t267839 = p_107978; ({ const Value t267840[] = {Value(0.36), Value(0.55), Value(function(w19954, "", 1, {}, 2)), Value(0.0), Value(0.55)}; invoke(t267839, NM(457), SITE(176735), t267840, uint32_t(5)); }); });
(void)({ const Value t267841 = p_107978; ({ const Value t267842[] = {Value(0.12), Value(0.55), Value(0.13), Value(0.07), TX(4257)}; invoke(t267841, NM(157), SITE(176736), t267842, uint32_t(5)); }); });
(void)({ const Value t267843 = p_107978; ({ const Value t267844[] = {Value((-0.045)), Value(0.05), Value(0.05), Value(0.8), TX(16712), Value(1.0), Value(0.01)}; invoke(t267843, NM(157), SITE(176737), t267844, uint32_t(7)); }); });
return undefined;
}
}
(void)({ const Value t267845 = p_107978; ({ const Value t267846[] = {Value(0.12), Value(0.56), Value(0.3), Value(0.22), TX(4408), TX(3849), Value(0.0), Value(0.004)}; invoke(t267845, NM(157), SITE(176738), t267846, uint32_t(8)); }); });
(void)({ const Value t267847 = listed({TX(16713), TX(16714), TX(16715), TX(16716)}); ({ const Value t267848[] = {Value(function(w19955, "", 2, {p_107978}, 2))}; invoke(t267847, NM(21), SITE(176739), t267848, uint32_t(1)); }); });
(void)({ const Value t267849 = p_107978; ({ const Value t267850[] = {listed({listed({Value(0.14), Value(0.745)}), listed({Value(0.21), Value(0.745)})}), TX(4323), Value(0.005)}; invoke(t267849, NM(203), SITE(176740), t267850, uint32_t(3)); }); });
(void)({ const Value t267851 = p_107978; ({ const Value t267852[] = {Value(0.27), Value(0.775), Value(0.014), TX(3977)}; invoke(t267851, NM(142), SITE(176741), t267852, uint32_t(4)); }); });
(void)({ const Value t267853 = listed({listed({TX(1828), Value(0.36), Value(1.12), TX(1716)}), listed({TX(3977), Value(0.3), Value(1.06), TX(5246)}), listed({TX(4314), Value(0.42), Value(1.02), TX(1497)})}); ({ const Value t267854[] = {Value(function(w19956, "", 1, {p_107978}, 2))}; invoke(t267853, NM(21), SITE(176742), t267854, uint32_t(1)); }); });
(void)({ const Value t267855 = p_107978; ({ const Value t267856[] = {Value(0.1), Value(0.22), Value(0.16), Value(0.11), TX(16717), TX(4257), Value(0.0), Value(0.012)}; invoke(t267855, NM(157), SITE(176743), t267856, uint32_t(8)); }); });
(void)({ const Value t267857 = p_107978; ({ const Value t267858[] = {Value(15.0), Value(0.15), Value(0.235), Value(0.024), made(SHAPE(924), {Value(1.0)})}; invoke(t267857, NM(970), SITE(176744), t267858, uint32_t(5)); }); });
(void)({ const Value t267859 = p_107978; ({ const Value t267860[] = {Value(0.18), Value(0.335), Value(0.012), TX(16718)}; invoke(t267859, NM(142), SITE(176745), t267860, uint32_t(4)); }); });
return undefined;
}
// function 166878
Value w19980(const Call& c) { (void)c;   const Value q2_108057 = c.fn->held_()[0]; const Value c2_108056 = c.fn->held_()[1]; const Value d_108041 = c.fn->held_()[2];  Value p3_108058 = c[0]; 
return ({ const Value t268138 = p3_108058; ({ const Value t268139[] = {q2_108057, f19976(c2_108056, d_108041), Value(0.0)}; invoke(t268138, NM(247), SITE(176884), t268139, uint32_t(3)); }); });
}
// function 166964
Value w20007(const Call& c) { (void)c;   const Value c2_108113 = c.fn->held_()[0];  Value p_108114 = c[0]; 
(void)({ const Value t268252 = p_108114; ({ const Value t268253[] = {Value(0.0), Value(0.0), Value(0.16), Value(0.085), TX(287), Value(1.0), Value(0.012)}; invoke(t268252, NM(157), SITE(176988), t268253, uint32_t(7)); }); });
if (truthy(get(get(c2_108113, NM(78), SITE(176989)), NM(4059), SITE(176990)))) {
{
Value d_108115 = ({ const Value t268254 = get(get(c2_108113, NM(78), SITE(176991)), NM(2298), SITE(176992)); truthy(t268254) ? t268254 : construct(global(NM(540), SITE(176993)), nullptr, uint32_t(0)); });
(void)({ const Value t268255 = p_108114; ({ const Value t268256[] = {glue({({ const Value t268257 = d_108115; invoke(t268257, NM(1303), SITE(176994), nullptr, uint32_t(0)); }), TX(129), ({ const Value t268259 = Value(toStr(({ const Value t268258 = d_108115; invoke(t268258, NM(1304), SITE(176995), nullptr, uint32_t(0)); }))); ({ const Value t268260[] = {Value(2.0), TX(10)}; invoke(t268259, NM(1028), SITE(176996), t268260, uint32_t(2)); }); })}), Value(0.08), Value(0.022), Value(0.05), TX(16786)}; invoke(t268255, NM(152), SITE(176997), t268256, uint32_t(5)); }); });
}
} else {
if ((Jmod(num(get(c2_108113, NM(152), SITE(176998))), 1.2) < 0.7)) {
(void)({ const Value t268261 = p_108114; ({ const Value t268262[] = {TX(16787), Value(0.08), Value(0.022), Value(0.05), TX(16786)}; invoke(t268261, NM(152), SITE(176999), t268262, uint32_t(5)); }); });
}
}
return undefined;
}
// S19 167277
Value w20078(const Call& c) { Globals& G = *now_; (void)c;     Value t_108276 = c[0]; Value a2_108277 = c[1]; Value b_108278 = c[2]; 
return ({ const Value t268746[] = {Value(({ double t268747 = (num(t_108276) - num(a2_108277)); (t268747 / (num(b_108278) - num(a2_108277))); }))}; call(G.ease17_5509, undefined, t268746, uint32_t(1)); });
}
// half3 167388
Value w20088(const Call& c) { Globals& G = *now_; (void)c;     Value p_108287 = c[0]; Value t268760 = c[1]; if (t268760.undef()) t268760 = Value(0.5); Value w_108288 = t268760; 
(void)({ const Value t268761 = p_108287; ({ const Value t268762[] = {glue({TX(260), Value(((-num(w_108288)) / 2.0)), TX(7363), Value(((-num(w_108288)) / 2.0)), TX(231), Value((num(w_108288) * 0.5)), TX(16816), Value((num(w_108288) * 0.52)), TX(1623), Value((num(w_108288) / 2.0)), TX(231), Value((num(w_108288) * 0.5)), TX(231), Value((num(w_108288) / 2.0)), TX(6834)}), TX(4533), G.INK14_5511, Value(0.01)}; invoke(t268761, NM(247), SITE(177367), t268762, uint32_t(4)); }); });
(void)({ const Value t268763 = p_108287; ({ const Value t268764[] = {glue({TX(260), Value(((-num(w_108288)) / 2.0)), TX(7363), Value(((-num(w_108288)) / 2.0)), TX(231), Value((num(w_108288) * 0.5)), TX(16816), Value((num(w_108288) * 0.52))}), Value(0.0), TX(4153), Value(0.02)}; invoke(t268763, NM(247), SITE(177368), t268764, uint32_t(4)); }); });
for (Walk t268765(listed({listed({Value((-0.12)), Value(0.06), Value(0.02)}), listed({Value(0.04), Value(0.13), Value(0.026)}), listed({Value(0.13), Value(0.05), Value(0.016)}), listed({Value((-0.03)), Value(0.05), Value(0.014)})})); t268765.next();) { const Value t268766 = listOf(t268765.now()); Value a2_108289 = element(t268766, 0.0); Value b_108290 = element(t268766, 1.0); Value r_108291 = element(t268766, 2.0);
(void)({ const Value t268767 = p_108287; ({ const Value t268768[] = {Value(((num(a2_108289) * num(w_108288)) * 2.0)), Value(((num(b_108290) * num(w_108288)) * 2.0)), r_108291, Value((num(r_108291) * 0.8)), TX(16817), Value(0.0)}; invoke(t268767, NM(246), SITE(177369), t268768, uint32_t(6)); }); });
}
return undefined;
}
// function 167494
Value w20099(const Call& c) { (void)c;     Value p4_108339 = c[0]; 
return ({ const Value t268986 = p4_108339; ({ const Value t268987[] = {Value((-0.14)), Value(0.0), Value(0.28), Value(0.03), TX(4075)}; invoke(t268986, NM(157), SITE(177481), t268987, uint32_t(5)); }); });
}
// tyres 167654
Value w20126(const Call& c) { Globals& G = *now_; (void)c;     Value p_108411 = c[0]; Value x02_108412 = c[1]; Value n3_108413 = c[2]; Value hit2_108414 = c[3]; Value near13_108415 = c[4]; 
{ double q2_108416 = 0.0;
for (; less(Value(q2_108416), n3_108413, 0); (q2_108416 = (q2_108416 + 1.0))) {
{
double x_108417 = ({ double t269183 = (num(x02_108412) - (0.58 * q2_108416)); (t269183 - (num((truthy(q2_108416) ? Value(0.0) : hit2_108414)) * 0.8)); });
{ double e_108418 = 0.0;
for (; (e_108418 < 4.0); (e_108418 = (e_108418 + 1.0))) {
{
double y_108419 = (e_108418 * 0.215); double j_108420 = ((q2_108416 == 0.0) ? ({ double t269185 = (num(hit2_108414) * 0.12); (t269185 * std::sin((e_108418 * 2.4))); }) : 0.0);
(void)({ const Value t269186 = p_108411; ({ const Value t269187[] = {Value(((x_108417 - 0.57) + j_108420)), Value(y_108419), Value(0.56), Value(0.21), TX(1803), G.INK14_5511, Value(0.08)}; invoke(t269186, NM(157), SITE(177617), t269187, uint32_t(7)); }); });
(void)({ const Value t269188 = p_108411; ({ const Value t269189[] = {Value(((x_108417 - 0.57) + j_108420)), Value((y_108419 + 0.055)), Value(0.56), Value(0.1), (truthy(double(i32(({ double t269190 = q2_108416; (t269190 + e_108418); })) & i32(1.0))) ? TX(5560) : TX(4521)), Value(0.0)}; invoke(t269188, NM(157), SITE(177618), t269189, uint32_t(6)); }); });
}
} }
}
} }
(void)({ const Value t269191 = p_108411; ({ const Value t269192[] = {Value((num(x02_108412) - (0.58 * num(n3_108413)))), Value(0.24), Value(({ double t269193 = ((0.58 * num(n3_108413)) - 0.02); (t269193 - (num(hit2_108414) * 0.5)); })), Value(0.05), TX(4201), Value(0.0)}; invoke(t269191, NM(157), SITE(177619), t269192, uint32_t(6)); }); });
return undefined;
}
// lean4 168680
Value w20220(const Call& c) { (void)c;     Value G17_108688 = c[0]; 
return (equal(get(G17_108688, NM(57), SITE(177932)), TX(1327)) ? add(get(G17_108688, NM(1993), SITE(177923)), Value(0.5)) : Value((truthy(({ const Value t269727 = get(G17_108688, NM(596), SITE(177929)); !truthy(t269727) ? t269727 : ({ const Value t269726 = get(G17_108688, NM(2244), SITE(177930)); truthy(t269726) ? t269726 : Value(less(get(G17_108688, NM(1993), SITE(177931)), Value(0.4), 1)); }); })) ? (num(get(G17_108688, NM(577), SITE(177924))) - 0.2) : (truthy(get(G17_108688, NM(596), SITE(177928))) ? (num(get(G17_108688, NM(1993), SITE(177925))) - 0.55) : ({ double t269725 = (num(get(G17_108688, NM(575), SITE(177926))) - 0.15); Jmin(t269725, num(add(get(G17_108688, NM(1993), SITE(177927)), Value(0.62)))); })))));
}
// page2 171638
Value w20667(const Call& c) { (void)c;     Value p_109885 = c[0]; Value x_109886 = c[1]; Value y_109887 = c[2]; Value d_109888 = c[3]; Value u_109889 = c[4]; 
(void)({ const Value t273169 = p_109885; ({ const Value t273170[] = {Value((num(x_109886) - 3.0)), Value((num(y_109887) - 1.3)), Value(6.0), Value(4.0), TX(17086), Value(0.0)}; invoke(t273169, NM(157), SITE(181110), t273170, uint32_t(6)); }); });
(void)({ const Value t273171 = p_109885; ({ const Value t273172[] = {x_109886, y_109887, Value(function(w20668, "", 1, {d_109888, u_109889}, 2)), Value((-0.03))}; invoke(t273171, NM(457), SITE(181111), t273172, uint32_t(4)); }); });
return undefined;
}
// sounds 171821
Value w20693(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Film_109942 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_109951 = c[0]; Value info_109952 = c[1]; 
Value f3_109953 = ({ const Value t273331[] = {null}; construct(_Film_109942->v, t273331, uint32_t(1)); }); Value l_109954 = ({ const Value t273332[] = {(equal(get(q2_109951, NM(445), SITE(181241)), TX(2967)) ? listed({TX(4269), TX(17110), TX(1235)}) : Value(array()))}; construct(global(NM(482), SITE(181242)), t273332, uint32_t(1)); });
{ try {
(void)({ const Value t273334 = f3_109953; ({ const Value t273335[] = {({ Obj* t273336 = object(2); copyInto(t273336, q2_109951); t273336->put(NM(3515), info_109952); Value{t273336}; })}; invoke(t273334, NM(1077), SITE(181243), t273335, uint32_t(1)); }); });
(void)({ const Value t273337 = f3_109953; ({ const Value t273338[] = {Value(440.0), Value(330.0)}; invoke(t273337, NM(3960), SITE(181244), t273338, uint32_t(2)); }); });
for (Walk t273339(({ const Value t273344 = get(({ const Value t273340 = q2_109951; ({ const Value t273341[] = {({ Obj* t273342 = object(3); copyInto(t273342, ({ const Value t273343 = f3_109953; invoke(t273343, NM(2068), SITE(181245), nullptr, uint32_t(0)); })); t273342->put(NM(445), get(q2_109951, NM(445), SITE(181246))); t273342->put(NM(595), get(f3_109953, NM(595), SITE(181247))); Value{t273342}; })}; invoke(t273340, NM(932), SITE(181248), t273341, uint32_t(1)); }); }), NM(2263), SITE(181249)); truthy(t273344) ? t273344 : Value(array()); })); t273339.next();) { Value c2_109955 = t273339.now();
(void)({ const Value t273345 = l_109954; ({ const Value t273346[] = {element(c2_109955, 1.0)}; invoke(t273345, NM(240), SITE(181250), t273346, uint32_t(1)); }); });
}
}
 catch (Thrown& t273333) { (void)t273333; Value e_109956 = t273333.v;
(void)({ const Value t273347 = global(NM(2351), SITE(181251)); ({ const Value t273348[] = {TX(4698), e_109956}; invoke(t273347, NM(32), SITE(181252), t273348, uint32_t(2)); }); });
} }
return l_109954;
}
// function 171878
Value w20705(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value q2_109978 = c[0]; 
return ({ const Value t273469 = G.Film_5701; ({ const Value t273470[] = {q2_109978, ({ const Value t273471 = self; ({ const Value t273472[] = {q2_109978}; invoke(t273471, NM(970), SITE(181341), t273472, uint32_t(1)); }); })}; invoke(t273469, NM(2975), SITE(181342), t273470, uint32_t(2)); }); });
}
// leave 172887
Value w20845(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t274872 = null; set(self, NM(1346), t274872, SITE(182215)); t274872; });
(void)({ const Value t274873 = self; invoke(t274873, NM(2179), SITE(182216), nullptr, uint32_t(0)); });
(void)({ Value t274875; t274875 = ({ const Value t274876 = self; const Value t274877 = get(t274876, NM(133), SITE(182217)); if (t274877.none()) goto L274874; call(t274877, t274876, nullptr, uint32_t(0)); }); L274874: t274875; });
(void)({ const Value t274878 = null; set(self, NM(133), t274878, SITE(182218)); t274878; });
(void)({ const Value t274879 = null; set(self, NM(131), t274879, SITE(182219)); t274879; });
(void)({ const Value t274880 = Value(object()); set(self, NM(4109), t274880, SITE(182220)); t274880; });
return undefined;
}
// function 173588
Value w20927(const Call& c) { (void)c;   const double w_110959 = num(c.fn->held_()[0]); const double h4_110960 = num(c.fn->held_()[1]); const Value col_110989 = c.fn->held_()[2]; const Value more7_110991 = c.fn->held_()[3]; const Value r_110988 = c.fn->held_()[4];  Value p_110992 = c[0]; 
return ({ const Value t276053 = p_110992; ({ const Value t276054[] = {Value((-0.012)), Value(0.0), Value(function(w20928, "", 1, {Value(w_110959), Value(h4_110960), col_110989, more7_110991}, 2)), r_110988}; invoke(t276053, NM(457), SITE(183249), t276054, uint32_t(4)); }); });
}
// text 173862
Value w20964(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_111075 = c[0]; Value s2_111076 = c[1]; Value a2_111077 = c[2]; Value b_111078 = c[3]; Value size2_111079 = c[4]; Value w_111080 = c[5]; Value col_111081 = c[6]; Value t276273 = c[7]; if (t276273.undef()) t276273 = Value(600.0); Value bold_111082 = t276273; 
Value x_111083 = get(p_111075, NM(7), SITE(183427));
(void)({ const Value t276274 = glue({bold_111082, TX(7128)}); set(x_111083, NM(26), t276274, SITE(183428)); t276274; });
double wide4_111084 = ((num(get(({ const Value t276275 = x_111083; ({ const Value t276276[] = {s2_111076}; invoke(t276275, NM(28), SITE(183429), t276276, uint32_t(1)); }); }), NM(29), SITE(183430))) / 20.0) * num(size2_111079));
(void)({ const Value t276277 = p_111075; ({ const Value t276278[] = {s2_111076, a2_111077, b_111078, (less(Value(wide4_111084), w_111080, 1) ? Value(((num(size2_111079) * num(w_111080)) / wide4_111084)) : size2_111079), col_111081, TX(11), bold_111082}; invoke(t276277, NM(152), SITE(183431), t276278, uint32_t(7)); }); });
return undefined;
}
// function 175024
Value w21128(const Call& c) { (void)c;     Value p2_111733 = c[0]; 
{ double i_111734 = 0.0;
for (; (i_111734 < 4.0); (i_111734 = (i_111734 + 1.0))) {
(void)({ const Value t277916 = p2_111733; ({ const Value t277917[] = {Value(0.0), Value(0.0), Value(function(w21129, "", 1, {}, 2)), Value((0.5 - (i_111734 * 0.28)))}; invoke(t277916, NM(457), SITE(184351), t277917, uint32_t(4)); }); });
} }
return undefined;
}
// van 175527
Value w21210(const Call& c) { (void)c;     Value q2_111953 = c[0]; 
return made(SHAPE(2808), {Value(9.4), Value(8.6), listed({TX(1890), Value(3.9), Value(17.8)}), listed({Value(244.0), Value(224.0), Value(204.0)}), listed({listed({Value(1.2), TX(1081), Value((-13.0)), Value(0.8)}), listed({Value(4.4), TX(1135), Value((-16.0)), Value(0.5), Value(0.3)}), listed({Value(6.2), TX(4494), Value((-11.0)), Value(0.3)})}), Value(function(w21211, "live", 2, {}, 2))});
}
// function 175568
Value w21218(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_111970 = c.fn->held_()[0];  Value p2_111971 = c[0]; 
return ({ const Value t278621[] = {p2_111971, made(SHAPE(921), {c2_111970})}; call(G.mug_1780, undefined, t278621, uint32_t(2)); });
}
// rail2 176218
Value w21291(const Call& c) { Globals& G = *now_; (void)c;     Value p_112208 = c[0]; Value a2_112209 = c[1]; Value b_112210 = c[2]; Value t279159 = c[3]; if (t279159.undef()) t279159 = Value(0.2); Value y_112211 = t279159; Value t279160 = c[4]; if (t279160.undef()) t279160 = Value(object()); Value o_112212 = t279160; 
Value C6_112213 = (truthy(get(o_112212, NM(86), SITE(184921))) ? listed({listed({Value(0.0), TX(4803)}), listed({Value(0.45), TX(4802)}), listed({Value(1.0), TX(4801)})}) : listed({listed({Value(0.0), TX(4797)}), listed({Value(0.45), TX(4798)}), listed({Value(1.0), TX(1719)})}));
{ Value x_112214 = add(a2_112209, Value(0.3));
for (; less(x_112214, b_112210, 0); (void)(x_112214 = add(x_112214, Value(1.5)))) {
(void)({ const Value t279162 = p_112208; ({ const Value t279163[] = {x_112214, y_112211, Value(0.09), Value(0.62), (truthy(get(o_112212, NM(86), SITE(184922))) ? TX(17823) : TX(1719))}; invoke(t279162, NM(157), SITE(184923), t279163, uint32_t(5)); }); });
} }
(void)({ const Value t279164 = p_112208; ({ const Value t279165[] = {a2_112209, add(y_112211, Value(0.34)), Value((num(b_112210) - num(a2_112209))), Value(0.3), ({ const Value t279166 = p_112208; ({ Arr* t279167 = array(5); t279167->push(Value(0.0)); t279167->push(add(y_112211, Value(0.34))); t279167->push(Value(0.0)); t279167->push(add(y_112211, Value(0.64))); spread(t279167, C6_112213); const Value t279167r = invoke(t279166, NM(265), SITE(184924), t279167->a, uint32_t(t279167->n)); keep(t279167); t279167r; }); })}; invoke(t279164, NM(157), SITE(184925), t279165, uint32_t(5)); }); });
(void)({ const Value t279168 = p_112208; ({ const Value t279169[] = {a2_112209, add(y_112211, Value(0.475)), Value((num(b_112210) - num(a2_112209))), Value(0.025), TX(17824), Value(0.0)}; invoke(t279168, NM(157), SITE(184926), t279169, uint32_t(6)); }); });
if (truthy(get(o_112212, NM(86), SITE(184927)))) {
{ double i_112215 = 0.0;
for (; ({ double t279171 = i_112215; (t279171 < ((num(b_112210) - num(a2_112209)) * 9.0)); }); (i_112215 = (i_112215 + 1.0))) {
(void)({ const Value t279172 = p_112208; ({ const Value t279173[] = {({ Value t279176 = add(a2_112209, Value(0.05)); add(t279176, Value(({ Value t279175 = ({ const Value t279174[] = {Value(i_112215), Value(3.0)}; call(G.hash_259, undefined, t279174, uint32_t(2)); }); (num(t279175) * ((num(b_112210) - num(a2_112209)) - 0.1)); }))); }), ({ Value t279178 = add(y_112211, Value(0.37)); add(t279178, Value((0.24 * num(({ const Value t279177[] = {Value(i_112215), Value(4.0)}; call(G.hash_259, undefined, t279177, uint32_t(2)); }))))); }), Value((0.03 + (0.06 * num(({ const Value t279179[] = {Value(i_112215), Value(5.0)}; call(G.hash_259, undefined, t279179, uint32_t(2)); }))))), Value((0.015 + (0.03 * num(({ const Value t279180[] = {Value(i_112215), Value(6.0)}; call(G.hash_259, undefined, t279180, uint32_t(2)); }))))), (truthy(Jmod(i_112215, 3.0)) ? TX(17825) : TX(17826)), Value(0.0)}; invoke(t279172, NM(246), SITE(184928), t279173, uint32_t(6)); }); });
} }
}
return undefined;
}
// function 176671
Value w21375(const Call& c) { Globals& G = *now_; (void)c;     Value p2_112479 = c[0]; 
{ double i_112480 = 0.0;
for (; (i_112480 < 30.0); (i_112480 = (i_112480 + 1.0))) {
{
(void)({ const Value t279886 = p2_112479; ({ const Value t279887[] = {listed({listed({Value((i_112480 * 0.075)), Value(0.025)}), listed({Value(((i_112480 * 0.075) + 0.055)), Value(0.025)})}), TX(4125), Value(0.009)}; invoke(t279886, NM(284), SITE(185276), t279887, uint32_t(3)); }); });
(void)({ const Value t279888 = p2_112479; ({ const Value t279889[] = {Value(((i_112480 * 0.075) + 0.065)), Value(0.025), Value(0.011), Value(0.0), TX(1730), Value(0.005)}; invoke(t279888, NM(142), SITE(185277), t279889, uint32_t(6)); }); });
}
} }
for (Walk t279890(listed({Value(0.42), Value(1.17), Value(1.92)})); t279890.next();) { Value x_112481 = t279890.now();
(void)({ const Value t279891 = p2_112479; ({ const Value t279892[] = {listed({listed({x_112481, Value(0.02)}), listed({add(x_112481, Value(0.03)), Value((-0.03))}), listed({x_112481, Value((-0.045))}), listed({Value((num(x_112481) - 0.03)), Value((-0.03))})}), TX(17866), G.INK22_5892, Value(0.002)}; invoke(t279891, NM(253), SITE(185278), t279892, uint32_t(4)); }); });
}
return undefined;
}
// function 177573
Value w21529(const Call& c) { Globals& G = *now_; (void)c;     Value p_112876 = c[0]; Value w_112877 = c[1]; Value h4_112878 = c[2]; 
(void)({ const Value t281046[] = {p_112876, w_112877, h4_112878, made(SHAPE(2908), {Value(0.42), listed({TX(18133), TX(18134)}), listed({TX(18135), TX(18136)}), TX(18137), TX(18138)})}; call(G.FAR13_5943, undefined, t281046, uint32_t(4)); });
return undefined;
}
// over 177613
Value w21538(const Call& c) { (void)c;     Value p_112906 = c[0]; 
return ({ const Value t281115 = p_112906; ({ const Value t281116[] = {Value(0.72), Value(0.05), Value(0.5), listed({Value(255.0), Value(226.0), Value(160.0)}), Value(0.5)}; invoke(t281115, NM(239), SITE(185809), t281116, uint32_t(5)); }); });
}
// over 178005
Value w21624(const Call& c) { (void)c;     Value p_113177 = c[0]; Value t_113178 = c[1]; Value q3_113179 = c[2]; 
(void)({ const Value t281785 = p_113177; ({ const Value t281786[] = {Value(0.96), Value((num(get(q3_113179, NM(220), SITE(186125))) - 0.02)), Value(0.5), listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.7)}; invoke(t281785, NM(239), SITE(186126), t281786, uint32_t(5)); }); });
return undefined;
}
// function 179289
Value w21874(const Call& c) { (void)c;     Value c2_113764 = c[0]; 
return get(c2_113764, NM(2038), SITE(188150));
}
// function 179343
Value w21893(const Call& c) { (void)c;     Value q2_113822 = c[0]; 
return glue({TX(18582), get(q2_113822, NM(54), SITE(188261)), TX(18583)});
}
// gained 179346
Value w21894(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_113823 = c[0]; 
Value p_113824 = get(get(self, NM(78), SITE(188262)), NM(2070), SITE(188263)); Value m3_113825 = ({ const Value t284065 = get(p_113824, NM(2123), SITE(188264)); truthy(t284065) ? t284065 : Value(array()); });
if (!truthy(lengthOf(m3_113825, SITE(188265)))) {
return listed({TX(2), get(v_113823, NM(1910), SITE(188266))});
}
bool all6_113826 = ({ Value t284067 = lengthOf(({ const Value t284066[] = {m3_113825}; call(G.slipsOf_5809, undefined, t284066, uint32_t(1)); }), SITE(188267)); equal(t284067, lengthOf(m3_113825, SITE(188268))); }); Value own9_113827 = ({ const Value t284068[] = {({ const Value t284069 = m3_113825; ({ const Value t284070[] = {Value(function(w21895, "", 1, {}, 2))}; invoke(t284069, NM(16), SITE(188269), t284070, uint32_t(1)); }); })}; construct(global(NM(482), SITE(188270)), t284068, uint32_t(1)); });
return listed({({ const Value t284071 = self; ({ const Value t284072[] = {glue({TX(18584), get(get(self, NM(78), SITE(188271)), NM(421), SITE(188272)), TX(231), get(get(self, NM(78), SITE(188273)), NM(1978), SITE(188274)), TX(231), get(get(self, NM(78), SITE(188275)), NM(136), SITE(188276)), TX(231), get(p_113824, NM(65), SITE(188277)), TX(231), lengthOf(get(get(self, NM(78), SITE(188278)), NM(2112), SITE(188279)), SITE(188280))}), m3_113825}; invoke(t284071, NM(906), SITE(188281), t284072, uint32_t(2)); }); }), (all6_113826 ? ({ const Value t284073 = get(v_113823, NM(1910), SITE(188282)); ({ const Value t284074[] = {Value(function(w21896, "", 1, {own9_113827}, 2))}; invoke(t284073, NM(53), SITE(188283), t284074, uint32_t(1)); }); }) : get(v_113823, NM(1910), SITE(188284)))});
}
// mutedHere 179831
Value w21999(const Call& c) { Globals& G = *now_; (void)c;      
return Value((equal(get(G.S36_6008, NM(347), SITE(188905)), TX(223)) && !truthy(get(G.S36_6008, NM(2404), SITE(188906)))));
}
// function 180315
Value w22024(const Call& c) { (void)c;     Value p_114047 = c[0]; 
return Value(({ Value t285050 = global(NM(10), SITE(189203)); (num(t285050) - num(get(({ const Value t285049 = p_114047; invoke(t285049, NM(11), SITE(189204), nullptr, uint32_t(0)); }), NM(13), SITE(189205)))); }));
}
// next2 180913
Value w22115(const Call& c) { Globals& G = *now_; (void)c;     Value d_114126 = c[0]; 
if (truthy(get(G.S36_6008, NM(1847), SITE(189650)))) {
return undefined;
}
Value l_114127 = ({ const Value t285484[] = {call(G.garageCars_5988, undefined, nullptr, uint32_t(0)), ({ const Value t285485 = G.store4_4747; ({ const Value t285486[] = {TX(14026), TX(2792)}; invoke(t285485, NM(196), SITE(189651), t285486, uint32_t(2)); }); })}; call(G.row4_4736, undefined, t285484, uint32_t(2)); });
(void)({ Value t285492 = G.S36_6008; ({ const Value t285491 = element(l_114127, ({ Value t285490 = ({ Value t285489 = add(({ const Value t285487 = l_114127; ({ const Value t285488[] = {get(G.S36_6008, NM(140), SITE(189652))}; invoke(t285487, NM(382), SITE(189653), t285488, uint32_t(1)); }); }), d_114126); add(t285489, lengthOf(l_114127, SITE(189654))); }); Jmod(num(t285490), num(lengthOf(l_114127, SITE(189655)))); })); set(t285492, NM(140), t285491, SITE(189656)); t285491; }); });
(void)f6369(undefined);
return undefined;
}
// function 180965
Value w22131(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t285534[] = {Value(1.0)}; call(G.next2_6171, undefined, t285534, uint32_t(1)); });
}
// function 181305
Value w22187(const Call& c) { Globals& G = *now_; (void)c;     Value l_114200 = c[0]; Value n3_114201 = c[1]; 
return glue({TX(18860), n3_114201, TX(4919), (equal(n3_114201, get(G.S36_6008, NM(448), SITE(189990))) ? TX(2502) : TX(2)), TX(18339), get(l_114200, NM(65), SITE(189991)), (truthy(({ const bool t285810 = equal(n3_114201, get(G.S36_6008, NM(448), SITE(189992))); !t285810 ? Value(t285810) : lengthOf(({ const Value t285809[] = {n3_114201, call(G.ruled2_6083, undefined, nullptr, uint32_t(0))}; call(G.changed_4389, undefined, t285809, uint32_t(2)); }), SITE(189993)); })) ? TX(18861) : TX(2)), TX(14538), get(l_114200, NM(49), SITE(189994)), TX(18472)});
}
// padPage 181359
Value w22221(const Call& c) { Globals& G = *now_; (void)c;      
Value c2_114254 = ({ const Value t286029 = G.store4_4747; ({ const Value t286030[] = {TX(102), Value(object())}; invoke(t286029, NM(196), SITE(190230), t286030, uint32_t(2)); }); }); Value w_114255 = ({ const Value t286032 = G.chosen_6229; !truthy(t286032) ? t286032 : ({ const Value t286031[] = {G.chosen_6229}; call(G.doing_6231, undefined, t286031, uint32_t(1)); }); });
return glue({TX(19068), (truthy(get(G.pad2_6284, NM(131), SITE(190232))) ? (truthy(get(G.pad2_6284, NM(2509), SITE(190231))) ? TX(19069) : TX(19070)) : TX(19071)), TX(19072), ({ const Value t286033[] = {TX(19073), TX(19074), G.STEER_4978, ({ const Value t286034 = get(c2_114254, NM(2451), SITE(190233)); truthy(t286034) ? t286034 : Value(0.0); }), TX(19075)}; call(G.ask_6222, undefined, t286033, uint32_t(5)); }), ({ const Value t286035[] = {TX(19076), TX(19077), G.PEDALS_4979, ({ const Value t286036 = get(c2_114254, NM(2450), SITE(190234)); truthy(t286036) ? t286036 : Value(0.0); }), glue({TX(19078)})}; call(G.ask_6222, undefined, t286035, uint32_t(5)); }), (equal(call(G.feet3_6243, undefined, nullptr, uint32_t(0)), Value(2.0)) ? TX(19079) : TX(2)), (truthy(get(G.pad2_6284, NM(131), SITE(190235))) ? call(G.rumbleAsk_6237, undefined, nullptr, uint32_t(0)) : TX(2)), TX(19080), ({ const Value t286037[] = {TX(13)}; call(G.padRow_6233, undefined, t286037, uint32_t(1)); }), TX(19081), G.PADPIC_6234, ({ const Value t286040 = ({ const Value t286038 = get(G.PLACES5_4976, NM(12), SITE(190236)); ({ const Value t286039[] = {Value(function(w22222, "", 2, {}, 2))}; invoke(t286038, NM(16), SITE(190237), t286039, uint32_t(1)); }); }); ({ const Value t286041[] = {TX(2)}; invoke(t286040, NM(17), SITE(190238), t286041, uint32_t(1)); }); }), ({ const Value t286044 = ({ const Value t286042 = get(G.PLACES5_4976, NM(326), SITE(190239)); ({ const Value t286043[] = {Value(function(w22223, "", 2, {}, 2))}; invoke(t286042, NM(16), SITE(190240), t286043, uint32_t(1)); }); }); ({ const Value t286045[] = {TX(2)}; invoke(t286044, NM(17), SITE(190241), t286045, uint32_t(1)); }); }), TX(19082), ({ const Value t286046[] = {TX(9)}; call(G.padRow_6233, undefined, t286046, uint32_t(1)); }), TX(19083), ({ const Value t286049 = ({ const Value t286047 = listed({listed({TX(14621), Value(0.0)}), listed({TX(14622), Value(2.0)})}); ({ const Value t286048[] = {Value(function(w22224, "", 1, {}, 2))}; invoke(t286047, NM(16), SITE(190242), t286048, uint32_t(1)); }); }); ({ const Value t286050[] = {TX(2)}; invoke(t286049, NM(17), SITE(190243), t286050, uint32_t(1)); }); }), TX(4864), (truthy(G.chosen_6229) ? glue({TX(19084), ({ const Value t286051 = G.pad2_6284; ({ const Value t286052[] = {G.chosen_6229}; invoke(t286051, NM(65), SITE(190244), t286052, uint32_t(1)); }); }), TX(2848), ({ const Value t286055 = ({ const Value t286053 = w_114255; ({ const Value t286054[] = {TX(2764)}; invoke(t286053, NM(17), SITE(190245), t286054, uint32_t(1)); }); }); truthy(t286055) ? t286055 : TX(3706); }), TX(19085), ({ const Value t286058 = ({ const Value t286056 = G.ACTIONS_4974; ({ const Value t286057[] = {Value(function(w22228, "", 1, {}, 2))}; invoke(t286056, NM(16), SITE(190246), t286057, uint32_t(1)); }); }); ({ const Value t286059[] = {TX(2)}; invoke(t286058, NM(17), SITE(190247), t286059, uint32_t(1)); }); }), TX(19086), (truthy(lengthOf(w_114255, SITE(190248))) ? TX(2) : TX(2502)), TX(19087)}) : TX(2)), TX(18886), ({ const Value t286060[] = {TX(19088), TX(19089), listed({listed({TX(1540), TX(19090)}), listed({TX(19091), TX(19092)}), listed({TX(19093), TX(19094)})}), (equal(get(G.pad2_6284, NM(413), SITE(190250)), TX(19095)) ? TX(1540) : get(G.pad2_6284, NM(413), SITE(190249)))}; call(G.ask_6222, undefined, t286060, uint32_t(4)); }), ({ const Value t286061[] = {TX(19096), TX(19097), listed({TX(19098), TX(19099), TX(19100)}), get(G.pad2_6284, NM(512), SITE(190251)), TX(19101)}; call(G.ask_6222, undefined, t286061, uint32_t(5)); }), TX(19102), ({ const Value t286064 = ({ const Value t286062 = G.ACTIONS_4974; ({ const Value t286063[] = {Value(function(w22229, "", 1, {}, 2))}; invoke(t286062, NM(16), SITE(190252), t286063, uint32_t(1)); }); }); ({ const Value t286065[] = {TX(2)}; invoke(t286064, NM(17), SITE(190253), t286065, uint32_t(1)); }); }), TX(2778), (truthy(lengthOf(({ const Value t286066 = global(NM(51), SITE(190254)); ({ const Value t286067[] = {({ const Value t286068 = get(c2_114254, NM(16), SITE(190255)); truthy(t286068) ? t286068 : Value(object()); })}; invoke(t286066, NM(468), SITE(190256), t286067, uint32_t(1)); }); }), SITE(190257))) ? TX(19103) : TX(2)), TX(19104), ({ const Value t286069 = G.pad2_6284; ({ const Value t286070[] = {add(TX(246), ({ const Value t286071 = G.pad2_6284; invoke(t286071, NM(2022), SITE(190258), nullptr, uint32_t(0)); }))}; invoke(t286069, NM(65), SITE(190259), t286070, uint32_t(1)); }); }), TX(19105), ({ const Value t286072 = G.pad2_6284; ({ const Value t286073[] = {add(TX(246), ({ const Value t286074 = G.pad2_6284; invoke(t286074, NM(1223), SITE(190260), nullptr, uint32_t(0)); }))}; invoke(t286072, NM(65), SITE(190261), t286073, uint32_t(1)); }); }), TX(19106), ({ const Value t286075 = G.pad2_6284; ({ const Value t286076[] = {TX(19107)}; invoke(t286075, NM(65), SITE(190262), t286076, uint32_t(1)); }); }), TX(3586), ({ const Value t286077 = G.pad2_6284; ({ const Value t286078[] = {TX(19108)}; invoke(t286077, NM(65), SITE(190263), t286078, uint32_t(1)); }); }), TX(19109), (truthy(get(({ const Value t286084[] = {TX(19137)}; call(global(NM(4170), SITE(190267)), undefined, t286084, uint32_t(1)); }), NM(2428), SITE(190268))) ? glue({TX(19110), ({ const Value t286082 = ({ const Value t286080 = ({ Arr* t286079 = array(21); t286079->push(listed({TX(19111), TX(5031)})); t286079->push(listed({TX(19112), TX(19113)})); t286079->push(listed({TX(19114), TX(19115)})); t286079->push(listed({TX(19116), TX(19117)})); t286079->push(listed({TX(1036), TX(4926)})); t286079->push(listed({TX(1716), TX(18742)})); t286079->push(listed({TX(1979), TX(16244)})); t286079->push(listed({TX(1982), TX(19118)})); t286079->push(listed({TX(8895), TX(19119)})); t286079->push(listed({TX(19120), TX(19121)})); t286079->push(listed({TX(1981), TX(5017)})); t286079->push(listed({TX(1623), TX(19122)})); t286079->push(listed({TX(1538), TX(5023)})); t286079->push(listed({TX(17), TX(19123)})); t286079->push(listed({TX(260), TX(19124)})); t286079->push(listed({TX(19125), TX(19126)})); t286079->push(listed({TX(19127), TX(19128)})); t286079->push(listed({TX(6838), TX(19129)})); t286079->push(listed({TX(19130), TX(19131)})); spread(t286079, (truthy(get(G.tour_6259, NM(1760), SITE(190264))) ? listed({listed({TX(19132), TX(19133)})}) : listed({listed({TX(19134), TX(19135)})}))); t286079->push(listed({TX(6498), TX(19136)})); Value{t286079}; }); ({ const Value t286081[] = {Value(function(w22230, "", 1, {}, 2))}; invoke(t286080, NM(16), SITE(190265), t286081, uint32_t(1)); }); }); ({ const Value t286083[] = {TX(2)}; invoke(t286082, NM(17), SITE(190266), t286083, uint32_t(1)); }); }), TX(18621)}) : TX(2))});
}
// controls 181434
Value w22245(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t286182[] = {made(SHAPE(2982), {({ Obj* t286183 = object(2); copyInto(t286183, G.CONTROLS_6006); copyInto(t286183, ({ const Value t286184[] = {get(G.S36_6008, NM(2426), SITE(190319)), G.TOUCH_6249}; call(G.only_6250, undefined, t286184, uint32_t(2)); })); Value{t286183}; })})}; call(G.put6_6246, undefined, t286182, uint32_t(1)); });
(void)({ const Value t286185 = G.store4_4747; ({ const Value t286186[] = {TX(102), Value(object())}; invoke(t286185, NM(199), SITE(190320), t286186, uint32_t(2)); }); });
(void)f6432();
(void)f6413();
return undefined;
}
// function 182954
Value w22426(const Call& c) { Globals& G = *now_; (void)c;      
if (!truthy(get(G.S36_6008, NM(2405), SITE(191068)))) {
return undefined;
}
Value h4_114447 = get(global(NM(5), SITE(191069)), NM(992), SITE(191070));
if (truthy(h4_114447)) {
{
(void)call(G.keepTank_6030, undefined, nullptr, uint32_t(0));
(void)({ const Value t286963[] = {Value(0.0)}; call(G.setGas_6067, undefined, t286963, uint32_t(1)); });
(void)({ const Value t286964[] = {Value(0.0)}; call(G.setBrake_6068, undefined, t286964, uint32_t(1)); });
(void)call(G.aUp_6148, undefined, nullptr, uint32_t(0));
(void)call(G.bUp_6169, undefined, nullptr, uint32_t(0));
(void)({ const Value t286965[] = {G.keyT_6138}; call(global(NM(1250), SITE(191071)), undefined, t286965, uint32_t(1)); });
(void)(G.keyT_6138 = Value(0.0));
if (truthy(({ const Value t286966 = G.cranking_6151; !truthy(t286966) ? t286966 : Value(!truthy(call(G.easy_6162, undefined, nullptr, uint32_t(0)))); }))) {
(void)({ const Value t286967[] = {Value(false)}; call(G.crank6_6152, undefined, t286967, uint32_t(1)); });
}
(void)({ const Value t286968[] = {Value(false)}; call(G.horn2_6125, undefined, t286968, uint32_t(1)); });
(void)call(G.lampUp_6132, undefined, nullptr, uint32_t(0));
}
}
if (truthy(h4_114447)) {
(void)({ const Value t286969 = G.rum_6283; invoke(t286969, NM(552), SITE(191072), nullptr, uint32_t(0)); });
}
(void)({ const Value t286970 = G.host3_5989; ({ const Value t286971[] = {({ const Value t286972 = h4_114447; truthy(t286972) ? t286972 : Value(!!truthy(G.hello_6207)); })}; invoke(t286970, NM(1480), SITE(191073), t286971, uint32_t(1)); }); });
if (truthy(({ const bool t286973 = !truthy(h4_114447); !t286973 ? Value(t286973) : call(G.stands4_6110, undefined, nullptr, uint32_t(0)); }))) {
(void)call(G.parkIt_6117, undefined, nullptr, uint32_t(0));
}
return undefined;
}
// take2 183036
static Sleeper g22437(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value q2_114456 = c[0]; 
{ bool t287005 = false; Value t287004; try {
if (truthy(get(q2_114456, NM(486), SITE(191098)))) {
{
(void)(G.m2_6318 = null);
(void)(G.open10_6319 = Value(0.0));
(void)(G.buf_6321 = Value(array()));
(void)(G.move2_6322 = Value(array()));
co_return undefined;
}
}
if (truthy(get(q2_114456, NM(398), SITE(191099)))) {
{
(void)(G.m2_6318 = null);
(void)(G.open10_6319 = Value(0.0));
(void)(G.buf_6321 = listed({listed({TX(239), get(get(q2_114456, NM(398), SITE(191100)), NM(145), SITE(191101))})}));
(void)(G.move2_6322 = Value(array()));
if (truthy(get(get(q2_114456, NM(398), SITE(191102)), NM(346), SITE(191103)))) {
(void)({ const Value t287006[] = {Value(1000000000.0)}; call(G.from2_4368, undefined, t287006, uint32_t(1)); });
}
{ bool t287009 = false; Value t287008; try {
if (truthy(({ const Value t287010 = get(global(NM(4188), SITE(191104)), NM(4189), SITE(191105)); !truthy(t287010) ? t287010 : get(global(NM(4188), SITE(191106)), NM(4101), SITE(191107)); }))) {
(void)(co_await Wait{({ const Value t287011 = global(NM(3024), SITE(191108)); ({ const Value t287012[] = {({ const Value t287013 = listed({Value(400.0), Value(500.0), Value(600.0), Value(700.0)}); ({ const Value t287014[] = {Value(function(w22438, "", 1, {}, 2))}; invoke(t287013, NM(16), SITE(191109), t287014, uint32_t(1)); }); })}; invoke(t287011, NM(299), SITE(191110), t287012, uint32_t(1)); }); })});
}
}
 catch (Thrown& t287007) { t287009 = true; t287008 = t287007.v; } if (t287009) { 
} }
(void)(G.m2_6318 = ({ const Value t287015[] = {get(q2_114456, NM(398), SITE(191111)), G.say5_6324}; construct(G.Maker_4370, t287015, uint32_t(2)); }));
(void)call(G.send_6325, undefined, nullptr, uint32_t(0));
}
}
if (truthy(({ const Value t287016 = get(q2_114456, NM(54), SITE(191112)); !truthy(t287016) ? t287016 : G.m2_6318; }))) {
(void)({ const Value t287017 = G.m2_6318; ({ const Value t287018[] = {get(q2_114456, NM(54), SITE(191113))}; invoke(t287017, NM(54), SITE(191114), t287018, uint32_t(1)); }); });
}
if (truthy(({ const Value t287019 = get(q2_114456, NM(970), SITE(191115)); !truthy(t287019) ? t287019 : G.m2_6318; }))) {
(void)({ const Value t287020 = G.m2_6318; ({ const Value t287021[] = {get(q2_114456, NM(970), SITE(191116))}; invoke(t287020, NM(970), SITE(191117), t287021, uint32_t(1)); }); });
}
if (truthy(({ const Value t287022 = get(q2_114456, NM(346), SITE(191118)); !truthy(t287022) ? t287022 : G.m2_6318; }))) {
{
(void)({ const Value t287023 = G.m2_6318; ({ const Value t287024[] = {get(get(q2_114456, NM(346), SITE(191119)), NM(151), SITE(191120))}; invoke(t287023, NM(521), SITE(191121), t287024, uint32_t(1)); }); });
(void)({ const Value t287025 = G.m2_6318; ({ const Value t287026[] = {get(q2_114456, NM(346), SITE(191122))}; invoke(t287025, NM(4190), SITE(191123), t287026, uint32_t(1)); }); });
}
}
(void)call(G.wake5_6327, undefined, nullptr, uint32_t(0));
}
 catch (Thrown& t287003) { t287005 = true; t287004 = t287003.v; } if (t287005) { Value e_114459 = t287004;
(void)({ const Value t287027[] = {listed({listed({TX(13565), ({ Value t287031 = add(get(e_114459, NM(2665), SITE(191125)), TX(231)); add(t287031, ({ const Value t287029 = ({ const Value t287028 = get(e_114459, NM(1526), SITE(191126)); truthy(t287028) ? t287028 : TX(2); }); ({ const Value t287030[] = {Value(0.0), Value(500.0)}; invoke(t287029, NM(231), SITE(191127), t287030, uint32_t(2)); }); })); })})})}; call(global(NM(2653), SITE(191124)), undefined, t287027, uint32_t(1)); });
} }
co_return undefined;
}
Value w22437(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g22437(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 183088
Value w22440(const Call& c) { (void)c;     Value r_114467 = c[0]; 
return ({ const Value t287053[] = {r_114467, Value(0.0)}; call(global(NM(1073), SITE(191160)), undefined, t287053, uint32_t(2)); });
}
void endOf20() {}
extern const Place PLACES20[] = {{(const void*)f7, "draw.js:158 ground"},
{(const void*)f17, "roadshape.js:64 h4"},
{(const void*)f62, "flow.js:11 lone"},
{(const void*)f161, "germanykit.js:28 at15"},
{(const void*)w190, "waterface.js:22 function"},
{(const void*)w223, "germanyview.js:122 function"},
{(const void*)f250, "alpsview.js:13 chalet"},
{(const void*)f260, "alpsview.js:27 done2"},
{(const void*)f289, "germanyland.js:81 hut2"}, {(const void*)w289, "germanyland.js:81 hut2"},
{(const void*)f296, "germanyland.js:84 area5"},
{(const void*)f318, "road.js:10 safe"},
{(const void*)w351, "road.js:129 function"},
{(const void*)w363, "road.js:142 function"},
{(const void*)f525, "roadfine.js:69 arm3"},
{(const void*)w663, "figure.js:211 stick"},
{(const void*)f743, "fauna.js:196 necks"},
{(const void*)w766, "fauna.js:294 function"},
{(const void*)f789, "wildkin.js:99 part2"},
{(const void*)f890, "roadstop.js:33 H6"},
{(const void*)f969, "restplace.js:82 table2"},
{(const void*)w1002, "stationlocal.js:61 function"},
{(const void*)g1147, "stationlocal.js:151 function"}, {(const void*)w1147, "stationlocal.js:151 function"},
{(const void*)w1161, "stationlocal.js:161 function"},
{(const void*)w1241, "stationwild.js:39 function"},
{(const void*)g1340, "stationrest.js:50 function"}, {(const void*)w1340, "stationrest.js:50 function"},
{(const void*)w1360, "stationrest.js:58 function"},
{(const void*)w1362, "stationrest.js:58 function"},
{(const void*)w1498, "stationmoon.js:20 function"},
{(const void*)w1731, "carart.js:1359 function"},
{(const void*)f1796, "cloudpaint.js:73 mass"},
{(const void*)w1839, "weather.js:220 function"},
{(const void*)f1876, "shopwrecks.js:46 blown"}, {(const void*)w1876, "shopwrecks.js:46 blown"},
{(const void*)f2019, "roadpaint.js:88 go4"},
{(const void*)f2026, "roadpaint.js:99 crossings"},
{(const void*)f2047, "light.js:122 grey_"},
{(const void*)w2050, "light.js:127 function"},
{(const void*)f2067, "lightview.js:30 glint"},
{(const void*)f2252, "roadview.js:608 top3"}, {(const void*)w2252, "roadview.js:608 top3"},
{(const void*)w2284, "roadview.js:687 function"},
{(const void*)f2411, "roadview.js:297 inCut"},
{(const void*)f2553, "nevadaview.js:103 low_"},
{(const void*)w2562, "nevadaview.js:116 function"},
{(const void*)f2791, "africaview.js:126 T5"},
{(const void*)f2980, "africaplaces.js:34 sodalakes"},
{(const void*)f3047, "floridaview.js:98 domes"},
{(const void*)w3064, "floridaview.js:306 function"},
{(const void*)w3077, "floridaview.js:326 function"},
{(const void*)f3107, "floridaplaces.js:83 either3"},
{(const void*)f3129, "floridaplaces.js:138 rider6"},
{(const void*)f3194, "mooncity.js:38 r"},
{(const void*)f3300, "mooncity.js:151 rock3"},
{(const void*)f3318, "mooncity.js:181 ripples"},
{(const void*)f3377, "moonsky.js:9 bend2"}, {(const void*)w3377, "moonsky.js:9 bend2"},
{(const void*)f3387, "moonsky.js:24 r"}, {(const void*)w3387, "moonsky.js:24 r"},
{(const void*)f3417, "moonlockview.js:71 rockRoof"},
{(const void*)w3436, "moonlockview.js:107 function"},
{(const void*)w3507, "dreamview.js:170 function"},
{(const void*)f3524, "japankit.js:128 paint4"},
{(const void*)w3629, "japantokyo.js:161 function"},
{(const void*)w3709, "japantowns.js:40 function"},
{(const void*)w3731, "japansights.js:56 function"},
{(const void*)f3749, "japansights.js:87 warehouses"}, {(const void*)w3749, "japansights.js:87 warehouses"},
{(const void*)f3790, "stamps.js:62 bounds"},
{(const void*)w3809, "coarse.js:45 function"},
{(const void*)f3976, "earth.js:88 beds2"},
{(const void*)f4007, "roofs.js:76 at15"},
{(const void*)f4012, "roofs.js:85 rod"},
{(const void*)f4020, "roofs.js:120 p"},
{(const void*)w4028, "roofs.js:146 wall2"},
{(const void*)f4069, "portal.js:54 f3"},
{(const void*)f4214, "canyon.js:36 temples"},
{(const void*)f4281, "form3.js:84 go4"},
{(const void*)f4450, "houses.js:56 U2"},
{(const void*)w4475, "storypeople.js:15 carla"},
{(const void*)f4511, "meet.js:38 places2"},
{(const void*)f4542, "meet.js:82 dim15"},
{(const void*)f4564, "meet.js:118 helper"}, {(const void*)w4564, "meet.js:118 helper"},
{(const void*)w4566, "meet.js:122 function"},
{(const void*)f4588, "lines.js:26 s2"},
{(const void*)f4719, "solid.js:19 deep4"},
{(const void*)f4750, "solid.js:47 soft9"},
{(const void*)w4985, "rows.js:9 function"},
{(const void*)w5068, "crash.js:128 sheet7"},
{(const void*)w5235, "builder.js:40 engine"},
{(const void*)f5236, "builder.js:41 mine5"}, {(const void*)w5236, "builder.js:41 mine5"},
{(const void*)w5332, "career.js:180 function"},
{(const void*)w5380, "career.js:382 function"},
{(const void*)w5382, "career.js:390 function"},
{(const void*)f5520, "career.js:896 without4"},
{(const void*)w5560, "career.js:936 function"},
{(const void*)f5695, "shopunder.js:35 pipe3"},
{(const void*)w5830, "shopdrive.js:51 function"},
{(const void*)f5916, "shopshed.js:29 blanket"},
{(const void*)f5977, "shopshed.js:197 stops"}, {(const void*)w5977, "shopshed.js:197 stops"},
{(const void*)w6107, "shoppaint.js:52 function"},
{(const void*)w6111, "shoppaint.js:67 function"},
{(const void*)w6120, "shopacts.js:23 function"},
{(const void*)w6155, "shopacts.js:67 function"},
{(const void*)w6171, "shopacts.js:91 function"},
{(const void*)w6184, "shopacts.js:113 fx"},
{(const void*)w6190, "shopacts.js:133 function"},
{(const void*)w6193, "shopacts.js:139 at"},
{(const void*)w6289, "shopbig.js:24 at"},
{(const void*)w6556, "draw.js:187 suits"},
{(const void*)w6636, "draw.js:307 setCar"},
{(const void*)w6742, "dials2.js:182 live"},
{(const void*)w6860, "swaps.js:420 doomOf"},
{(const void*)w6891, "dials.js:78 ring"},
{(const void*)w6939, "dials.js:143 poly"},
{(const void*)w6978, "dials.js:211 pos"},
{(const void*)w7077, "dials.js:413 cell"},
{(const void*)w7145, "dials.js:537 dim15"},
{(const void*)w7240, "clocks.js:211 function"},
{(const void*)w7263, "clocks.js:234 function"},
{(const void*)w7276, "clocks.js:264 function"},
{(const void*)w7309, "report.js:6 now"},
{(const void*)w7333, "report.js:24 event"},
{(const void*)w7363, "ready.js:12 function"},
{(const void*)w7379, "noise.js:2 clamp4"},
{(const void*)w7391, "roadshape.js:20 oursAt"},
{(const void*)f7724, "germanydom.js:66 p"},
{(const void*)w7797, "pumproofs.js:70 rect"},
{(const void*)w7820, "germanystation.js:57 function"},
{(const void*)f7840, "germanystation.js:94 at15"},
{(const void*)w7845, "germanystation.js:104 lorries"},
{(const void*)w7908, "alpsview.js:86 function"},
{(const void*)w7909, "alpsview.js:86 function"},
{(const void*)w7965, "alpsview.js:172 camp"},
{(const void*)w7999, "germanysights.js:77 hopbarn"},
{(const void*)w8001, "germanysights.js:79 abbey"},
{(const void*)w8012, "germanysights.js:97 function"},
{(const void*)w8123, "germanyland.js:145 chemistAt"},
{(const void*)w8137, "germanyland.js:175 function"},
{(const void*)w8157, "germanyregions.js:34 function"},
{(const void*)w8178, "germanylittles.js:20 allotment"},
{(const void*)w8259, "road.js:7 dice2"},
{(const void*)f8260, "road.js:7 r"}, {(const void*)w8260, "road.js:7 r"},
{(const void*)w8381, "roadhorn.js:65 horn"},
{(const void*)w8439, "roadfast.js:77 function"},
{(const void*)w8469, "roadclose.js:55 function"},
{(const void*)w8514, "roadroom.js:20 past"},
{(const void*)w8575, "roadhand.js:78 flee"},
{(const void*)w8753, "figure.js:82 heavy"},
{(const void*)w8804, "figure.js:134 offer"},
{(const void*)w8895, "roadside.js:59 cap4"},
{(const void*)w8906, "roadside.js:83 spot"},
{(const void*)w8953, "stationroom.js:20 constructor"},
{(const void*)w8959, "stationroom.js:23 function"},
{(const void*)w9116, "stationlocal.js:16 roofBird"},
{(const void*)w9161, "stationrest.js:37 ends"},
{(const void*)w9186, "stationplays.js:86 function"},
{(const void*)w9307, "stationlife.js:88 enter"},
{(const void*)g9314, "stationlife.js:99 slide"}, {(const void*)w9314, "stationlife.js:99 slide"},
{(const void*)w9389, "stationlife.js:178 function"},
{(const void*)w9394, "stationlife.js:185 function"},
{(const void*)w9478, "stationlife.js:263 basin"},
{(const void*)w9490, "stationlife.js:264 pram"},
{(const void*)w9555, "roadherd.js:40 soon2"},
{(const void*)w9637, "carart.js:1167 function"},
{(const void*)w10080, "wild.js:91 function"},
{(const void*)f10171, "weatherview.js:146 wrap2"},
{(const void*)w10304, "shopwrecks.js:67 function"},
{(const void*)w10330, "shopwrecks.js:102 function"},
{(const void*)w10350, "groundwork.js:6 bears"},
{(const void*)w10559, "alpssights.js:77 castlehotel"},
{(const void*)w10594, "alpsvillage.js:16 has"},
{(const void*)w10644, "alpsland.js:19 dolomites"},
{(const void*)w10696, "alpsregions.js:7 larchwood"},
{(const void*)w10795, "tow.js:4 P23"},
{(const void*)f10902, "nevadaview.js:255 d"},
{(const void*)w10942, "nevadaview.js:296 nosedown"},
{(const void*)w10956, "nevadaview.js:342 function"},
{(const void*)w11090, "lap.js:18 floorOf"},
{(const void*)w11115, "nevadasights.js:29 function"},
{(const void*)w11124, "nevadasights.js:40 function"},
{(const void*)w11198, "nevadasights.js:127 radarhill"},
{(const void*)f11212, "nevadasights.js:137 y"},
{(const void*)w11247, "nevadalittles.js:12 one4"},
{(const void*)w11321, "nevadalittles.js:107 swimmers"},
{(const void*)w11413, "nevadacity.js:51 function"},
{(const void*)w11612, "africalittles.js:60 function"},
{(const void*)w11624, "africalittles.js:68 function"},
{(const void*)w11673, "africaview.js:24 kraal"},
{(const void*)w11705, "africaview.js:52 mokoro"},
{(const void*)w11780, "stalls.js:23 function"},
{(const void*)w11803, "africamarket.js:19 function"},
{(const void*)w11870, "asiaview.js:19 tube4"},
{(const void*)w11879, "asiaview.js:33 turned"},
{(const void*)w11901, "asiaview.js:59 banj"},
{(const void*)w11918, "asiaview.js:61 wetbush"},
{(const void*)w11949, "asiaview.js:241 graves"},
{(const void*)w12022, "asiaview.js:372 fishdry"},
{(const void*)w12062, "asiaplaces.js:30 groves2"},
{(const void*)w12218, "africaplaces.js:156 function"},
{(const void*)w12283, "africa.js:7 green2"},
{(const void*)w12303, "africa.js:29 sand2"},
{(const void*)w12337, "africa.js:134 snowline"},
{(const void*)w12500, "floridaview.js:31 royal"},
{(const void*)w12525, "floridaview.js:143 Y"},
{(const void*)w12626, "floridaview.js:262 evac"},
{(const void*)w12643, "floridaview.js:281 tortoise"},
{(const void*)w12644, "floridaview.js:282 cattle"},
{(const void*)w12716, "floridaplaces.js:158 function"},
{(const void*)f12753, "floridaplaces.js:197 edge5"},
{(const void*)w12815, "floridaplaces.js:251 afloat3"},
{(const void*)w12832, "floridaplaces.js:274 coffeewindow"},
{(const void*)w12866, "floridacity.js:25 r"},
{(const void*)w12966, "moonlock.js:28 function"},
{(const void*)w13023, "moonstamp.js:60 sail"},
{(const void*)w13077, "moontown.js:51 bed"},
{(const void*)w13217, "mooncity.js:244 set"},
{(const void*)w13234, "moonlockview.js:17 pipe"},
{(const void*)w13313, "moonstation.js:48 glass"},
{(const void*)w13321, "moonstation.js:68 lampsUnder"},
{(const void*)w13469, "japankit.js:66 function"},
{(const void*)w13557, "japantokyo.js:156 function"},
{(const void*)w13742, "japanlittles.js:79 monkwalk"},
{(const void*)w13918, "stamps.js:15 breathe"},
{(const void*)w14138, "sites.js:16 lettersWide"},
{(const void*)w14155, "sites.js:37 lamp"},
{(const void*)f14364, "close.js:23 now4"},
{(const void*)w14393, "moon.js:30 plain"},
{(const void*)f14513, "moon.js:139 o"}, {(const void*)w14513, "moon.js:139 o"},
{(const void*)w14521, "moon.js:146 function"},
{(const void*)w14550, "moon.js:157 function"},
{(const void*)w14567, "moon.js:160 avenue"},
{(const void*)w14568, "moon.js:160 lanterns"},
{(const void*)w14570, "moon.js:161 function"},
{(const void*)w14585, "moon.js:166 pond"},
{(const void*)w14627, "moon.js:221 function"},
{(const void*)w14703, "meet.js:1 BACK"},
{(const void*)w14732, "lineup.js:30 hold"},
{(const void*)w14751, "loose.js:43 flow"},
{(const void*)w14766, "cast.js:33 stands5"},
{(const void*)w14826, "scene.js:51 rightAt"},
{(const void*)w14955, "scene.js:218 function"},
{(const void*)w14967, "scene.js:228 function"},
{(const void*)w15055, "scene.js:324 free4"},
{(const void*)w15155, "sky.js:20 sheet10"},
{(const void*)f15177, "sky.js:73 r"},
{(const void*)w15313, "traffic.js:188 nose"},
{(const void*)w15451, "traffic.js:427 lamps"},
{(const void*)w15609, "traffic.js:672 lid"},
{(const void*)f15685, "eight.js:577 key7"},
{(const void*)w15914, "icons.js:174 rear"},
{(const void*)w15968, "cars3.js:7 wood2"},
{(const void*)f15980, "cars3.js:70 q2"},
{(const void*)f15991, "cars3.js:161 p"},
{(const void*)w15995, "cars3.js:200 dash"},
{(const void*)w16056, "cars2.js:310 dash"},
{(const void*)w16125, "hoods.js:49 draw"},
{(const void*)f16166, "hoods.js:100 d"},
{(const void*)w16192, "out.js:17 function"},
{(const void*)w16238, "fleet.js:14 carries"},
{(const void*)w16244, "maker.js:7 tex"},
{(const void*)w16313, "herd.js:10 drop"},
{(const void*)w16351, "moonview.js:52 tunnel"},
{(const void*)w16357, "moonview.js:61 function"},
{(const void*)w16389, "yard.js:18 bays"},
{(const void*)w16480, "rear.js:35 sides"},
{(const void*)w16535, "view.js:64 function"},
{(const void*)w16704, "icons.js:16 door"},
{(const void*)w16717, "cars3.js:14 door"},
{(const void*)w16764, "cab.js:38 unlike"},
{(const void*)w16867, "scene.js:148 can"},
{(const void*)w16921, "scene.js:357 suit"},
{(const void*)w17015, "scene.js:693 flames"},
{(const void*)w17094, "ride.js:56 right"},
{(const void*)w17126, "strip.js:40 paint"},
{(const void*)w17191, "profile.js:17 function"},
{(const void*)w17196, "names.js:4 clean2"},
{(const void*)w17320, "crowd.js:228 may"},
{(const void*)w17367, "crowd.js:293 beds"},
{(const void*)w17498, "surroundlife.js:136 function"},
{(const void*)w17511, "surroundlife.js:151 function"},
{(const void*)w17514, "surroundlife.js:154 function"},
{(const void*)w17613, "surround.js:47 function"},
{(const void*)w17670, "surround.js:106 function"},
{(const void*)w17701, "surround.js:139 function"},
{(const void*)w17735, "surround.js:165 function"},
{(const void*)w17739, "surround.js:166 function"},
{(const void*)w17851, "station.js:81 life"},
{(const void*)g17988, "announcer.js:54 load"}, {(const void*)w17988, "announcer.js:54 load"},
{(const void*)w18023, "announcer.js:82 function"},
{(const void*)f18091, "stage.js:45 act5"},
{(const void*)w18165, "venue.js:43 function"},
{(const void*)w18384, "tour.js:161 thirsty"},
{(const void*)w18401, "tour.js:190 function"},
{(const void*)w18410, "tour.js:204 function"},
{(const void*)w18412, "tour.js:204 function"},
{(const void*)w18457, "jpg.js:12 constructor"},
{(const void*)f18525, "hello.js:92 at15"},
{(const void*)w18562, "pad.js:63 rumble"},
{(const void*)w18568, "rumble.js:11 hit"},
{(const void*)w18602, "story.js:53 ask"},
{(const void*)w18636, "story.js:115 tease"},
{(const void*)w18762, "story.js:335 log"},
{(const void*)w18877, "career.js:15 money"},
{(const void*)w18992, "career.js:313 labour"},
{(const void*)w18994, "career.js:315 told3"},
{(const void*)w19266, "career.js:705 partsText"},
{(const void*)f19280, "career.js:824 f3"},
{(const void*)w19281, "career.js:879 NOTYOURS"},
{(const void*)w19289, "career.js:907 place6"},
{(const void*)w19370, "career.js:1007 function"},
{(const void*)w19437, "career.js:1047 function"},
{(const void*)w19457, "career.js:1065 waiting"},
{(const void*)w19508, "careerrun.js:87 wait"},
{(const void*)w19519, "careerrun.js:114 function"},
{(const void*)w19673, "shopollie.js:1 fits"},
{(const void*)w19676, "shopollie.js:1 kettle"},
{(const void*)w19683, "shopollie.js:1 star"},
{(const void*)w19711, "shopollie.js:30 stove"},
{(const void*)w19745, "shopollie.js:87 css10"},
{(const void*)w19764, "shopollie.js:107 function"},
{(const void*)w19785, "shopollie.js:120 key4"},
{(const void*)w19930, "shopdrive.js:67 function"},
{(const void*)w19953, "shophome.js:27 cold2"},
{(const void*)w19980, "shophome.js:80 function"},
{(const void*)w20007, "shophome.js:96 function"},
{(const void*)w20078, "shopshed.js:5 S19"},
{(const void*)w20088, "shopshed.js:35 half3"},
{(const void*)w20099, "shopshed.js:52 function"},
{(const void*)w20126, "shopshed.js:75 tyres"},
{(const void*)w20220, "shopacts.js:43 lean4"},
{(const void*)w20667, "shopbig.js:47 page2"},
{(const void*)w20693, "shopfilm.js:28 sounds"},
{(const void*)w20705, "shopfilm.js:41 function"},
{(const void*)w20845, "firstevening.js:55 leave"},
{(const void*)w20927, "firstevening.js:186 function"},
{(const void*)w20964, "tin.js:59 text"},
{(const void*)w21128, "weekcard.js:112 function"},
{(const void*)w21210, "weekcard.js:169 van"},
{(const void*)w21218, "weekcard.js:173 function"},
{(const void*)w21291, "storyart.js:26 rail2"},
{(const void*)w21375, "storyart.js:94 function"},
{(const void*)w21529, "storyart.js:177 function"},
{(const void*)w21538, "storyart.js:180 over"},
{(const void*)w21624, "storyart.js:209 over"},
{(const void*)w21874, "careerview.js:201 function"},
{(const void*)w21893, "careerview.js:234 function"},
{(const void*)w21894, "careerview.js:237 gained"},
{(const void*)w21999, "main.js:96 mutedHere"},
{(const void*)w22024, "main.js:206 function"},
{(const void*)w22115, "main.js:297 next2"},
{(const void*)w22131, "main.js:301 function"},
{(const void*)w22187, "main.js:369 function"},
{(const void*)w22221, "main.js:393 padPage"},
{(const void*)w22245, "main.js:414 controls"},
{(const void*)w22426, "main.js:674 function"},
{(const void*)g22437, "makerwork.js:6 take2"}, {(const void*)w22437, "makerwork.js:6 take2"},
{(const void*)w22440, "dyno.worker.js:8 function"},
{(const void*)endOf20, nullptr}};
extern const size_t PLACED20 = sizeof PLACES20 / sizeof(Place);
