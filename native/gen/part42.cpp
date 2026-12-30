#include "game.hpp"
// quick 596
Value f6(Value x_7040, Value t_7041, double v_7042, Value unit3_7043, Value l_7044, double y_7045, Value hot3_7046) { Globals& G = *now_; 
(void)({ const double t57 = 8.0; set(G.EYE_73, NM(30), Value(t57), SITE(49)); t57; });
Value soft9_7047 = call(G.pastel_74, undefined, nullptr, uint32_t(0));
(void)({ const Value t58 = x_7040; invoke(t58, NM(31), SITE(50), nullptr, uint32_t(0)); });
(void)({ const Value t59 = (less(get(G.EYE_73, NM(32), SITE(51)), Value(0.5), 1) ? TX(14) : TX(15)); set(x_7040, NM(33), t59, SITE(52)); t59; });
(void)({ const double t60 = 6.0; set(x_7040, NM(34), Value(t60), SITE(53)); t60; });
(void)({ Value t62 = (equal(get(t_7041, NM(35), SITE(56)), Value((-1.0))) ? TX(16) : (!truthy(get(t_7041, NM(35), SITE(55))) ? TX(17) : get(t_7041, NM(35), SITE(54)))); Value t63 = add(l_7044, Value(9.0)); Value t64 = ({ const Value t61[] = {Value(25.0), Value(600.0)}; call(G.F_31, undefined, t61, uint32_t(2)); }); f4(x_7040, t62, t63, Value(y_7045), t64, (truthy(hot3_7046) ? get(G.C_30, NM(36), SITE(57)) : soft9_7047), TX(11)); });
(void)({ Value t66 = add(l_7044, Value(86.0)); Value t67 = ({ const Value t65[] = {Value(37.0), Value(600.0)}; call(G.F_31, undefined, t65, uint32_t(2)); }); f4(x_7040, Value(v_7042), t66, Value(y_7045), t67, get(G.C_30, NM(37), SITE(58)), undefined); });
(void)({ const Value t69 = ({ const Value t68[] = {Value(12.5), Value(500.0)}; call(G.F_31, undefined, t68, uint32_t(2)); }); set(x_7040, NM(24), t69, SITE(59)); t69; });
(void)({ const Value t70 = soft9_7047; set(x_7040, NM(25), t70, SITE(60)); t70; });
(void)({ const Value t71 = TX(12); set(x_7040, NM(28), t71, SITE(61)); t71; });
(void)({ const Value t72 = x_7040; ({ const Value t73[] = {unit3_7043, add(l_7044, Value(90.0)), Value(y_7045)}; invoke(t72, NM(29), SITE(62), t73, uint32_t(3)); }); });
(void)({ const Value t74 = x_7040; invoke(t74, NM(38), SITE(63), nullptr, uint32_t(0)); });
return undefined;
}
// lightAt 8597
Value f23(Value i_7162, Value t_7163, Value land_7164) { 
Value C5_7165 = get(i_7162, NM(69), SITE(146)); double u_7166 = Jmod(num(add(Value(Jmod((num(t_7163) - num(get(i_7162, NM(70), SITE(147)))), num(C5_7165))), C5_7165)), num(C5_7165)); double g_7167 = (num(C5_7165) * num(get(i_7162, NM(71), SITE(148)))); double both_7168 = (truthy(({ const Value t232 = ({ Value t223; t223 = ({ const Value t225 = ({ const Value t224 = land_7164; if (t224.none()) goto L222; get(t224, NM(72), SITE(149)); }); if (t225.none()) goto L222; get(t225, NM(73), SITE(150)); }); L222: t223; }); !t232.none() ? t232 : Value((equal(({ Value t227; t227 = ({ const Value t228 = land_7164; if (t228.none()) goto L226; get(t228, NM(49), SITE(151)); }); L226: t227; }), TX(35)) || equal(({ Value t230; t230 = ({ const Value t231 = land_7164; if (t231.none()) goto L229; get(t231, NM(49), SITE(152)); }); L229: t230; }), TX(42)))); })) ? 1.0 : 0.0);
return ((u_7166 < g_7167) ? listed({TX(43), Value((g_7167 - u_7166))}) : ((u_7166 < (g_7167 + 3.0)) ? listed({TX(44), Value(((g_7167 + 3.0) - u_7166))}) : ((u_7166 < (num(C5_7165) - both_7168)) ? listed({TX(45), Value(((num(C5_7165) - both_7168) - u_7166))}) : listed({TX(46), Value((num(C5_7165) - u_7166))}))));
}
// h4 9352
Value f44(double e_7319, Value w_7302, Value side7_7316, Box* i_7310) { Globals& G = *now_; 
return ({ const Value t448[] = {get(w_7302, NM(106), SITE(331)), Value(((5600.0 + e_7319) + (less(side7_7316, Value(0.0), 1) ? 40.0 : 0.0))), i_7310->v}; call(G.hash_224, undefined, t448, uint32_t(3)); });
}
// P14 10059
Value f96(double a2_7685, double b_7686, Value x_7673, double ax2_7678, double w_7677, Box* nx_7680, double z_7676, Value y_7674, double ay2_7679, Box* ny_7681) { 
return listed({({ Value t952 = add(x_7673, Value(((ax2_7678 * a2_7685) * w_7677))); add(t952, Value(((num(nx_7680->v) * b_7686) * z_7676))); }), ({ Value t953 = add(y_7674, Value(((ay2_7679 * a2_7685) * w_7677))); add(t953, Value(((num(ny_7681->v) * b_7686) * z_7676))); })});
}
// function 11458
Value w181(const Call& c) { (void)c;   const Value k_8422 = c.fn->held_()[0]; const Value b_8401 = c.fn->held_()[1]; const Value W8_8421 = c.fn->held_()[2];   
Value l_8440 = Value(array()); double n3_8441 = (truthy(get(k_8422, NM(336), SITE(1491))) ? 110.0 : 64.0);
{ double e_8442 = (-n3_8441);
for (; (e_8442 <= n3_8441); (e_8442 = (e_8442 + 1.0))) {
{
Value X_8443 = ({ Value t2230 = get(b_8401, NM(77), SITE(1492)); add(t2230, Value((({ double t2229 = (e_8442 / n3_8441); (t2229 * num(get(b_8401, NM(345), SITE(1493)))); }) * 0.9999))); }); Value S37_8444 = ({ const Value t2231 = W8_8421; ({ const Value t2232[] = {b_8401, X_8443}; invoke(t2231, NM(347), SITE(1494), t2232, uint32_t(2)); }); });
if (truthy(S37_8444)) {
(void)({ const Value t2233 = l_8440; ({ const Value t2234[] = {listed({X_8443, element(S37_8444, 0.0), element(S37_8444, 1.0)})}; invoke(t2233, NM(2), SITE(1495), t2234, uint32_t(1)); }); });
}
}
} }
return l_8440;
}
// Y 13361
double f240(double b_8927, Value y_8904, Value m3_8905) { 
return (num(y_8904) - (b_8927 * num(m3_8905)));
}
// lights3 19401
Value f359(Value out10_9773, Value put6_9774, Box* seed2_9420) { Globals& G = *now_; 
Value L3_9775 = get(out10_9773, NM(171), SITE(3097)); Value gap3_9776 = get(get(out10_9773, NM(90), SITE(3098)), NM(72), SITE(3099));
{ Box* x_9777 = box(Value((500.0 + (num(gap3_9776) * (0.3 + (0.5 * num(({ const Value t4957[] = {seed2_9420->v, Value(981.0), get(out10_9773, NM(49), SITE(3100))}; call(G.hash_224, undefined, t4957, uint32_t(3)); })))))))); double k_9778 = 0.0;
for (bool t4956 = false;; t4956 = true) { if (t4956) { x_9777 = box(x_9777->v); (k_9778 = (k_9778 + 1.0));
 } if (!({ Value t4958 = x_9777->v; less(t4958, Value((num(L3_9775) - 500.0)), 0); })) break;
{
if (!truthy(({ const Value t4959 = get(out10_9773, NM(440), SITE(3101)); ({ const Value t4960[] = {Value(function(w360, "", 1, {Value(reinterpret_cast<uint64_t>(x_9777), 0)}, 2))}; invoke(t4959, NM(55), SITE(3102), t4960, uint32_t(1)); }); }))) {
{
double long5_9780 = (62.0 + (24.0 * num(({ const Value t4961[] = {seed2_9420->v, Value(982.0), get(out10_9773, NM(49), SITE(3103))}; call(G.hash_224, undefined, t4961, uint32_t(3)); })))); double v_9781 = (num(({ const Value t4962 = get(get(out10_9773, NM(90), SITE(3104)), NM(480), SITE(3105)); truthy(t4962) ? t4962 : Value(13.0); })) * 0.95);
(void)({ const Value t4963[] = {TX(196), x_9777->v, made(SHAPE(62), {Value(k_9778), Value(long5_9780), Value((0.52 + (0.12 * num(({ const Value t4964[] = {seed2_9420->v, Value(983.0), get(out10_9773, NM(49), SITE(3106)), Value(k_9778)}; call(G.hash_224, undefined, t4964, uint32_t(4)); }))))), Value(({ double t4966 = (num(x_9777->v) / v_9781); (t4966 + (6.0 * (num(({ const Value t4965[] = {seed2_9420->v, Value(984.0), get(out10_9773, NM(49), SITE(3107)), Value(k_9778)}; call(G.hash_224, undefined, t4965, uint32_t(4)); })) - 0.5))); }))})}; call(put6_9774, undefined, t4963, uint32_t(3)); });
}
}
(void)(x_9777->v = ({ Value t4968 = x_9777->v; add(t4968, Value((num(gap3_9776) * (0.7 + (0.6 * num(({ const Value t4967[] = {seed2_9420->v, Value(985.0), get(out10_9773, NM(49), SITE(3108)), Value(k_9778)}; call(G.hash_224, undefined, t4967, uint32_t(4)); }))))))); }));
}
} }
return undefined;
}
// function 25062
Value w524(const Call& c) { (void)c;     Value q2_10859 = c[0]; 
return q2_10859;
}
// harp 25858
Value w628(const Call& c) { (void)c;   const Value S37_10982 = c.fn->held_()[0]; const Value tint4_10977 = c.fn->held_()[1]; const Value area5_10980 = c.fn->held_()[2];   
return ({ Value t8081 = add(element(S37_10982, 0.0), Value(0.12)); Value t8082 = add(element(S37_10982, 1.0), Value(0.13)); f555(t8081, t8082, 0.06, 0.045, ({ const Value t8080[] = {TX(385)}; call(tint4_10977, undefined, t8080, uint32_t(1)); }), undefined, area5_10980); });
}
// function 26658
Value w675(const Call& c) { Globals& G = *now_; (void)c;   Box* c2_11066 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value X_11330 = c.fn->held_()[1]; const Value Y_11331 = c.fn->held_()[2]; const Value a2_11332 = c.fn->held_()[3]; const Value b_11333 = c.fn->held_()[4]; const Value pale2_11094 = c.fn->held_()[5]; const bool near13_11082 = truthy(c.fn->held_()[6]);   
(void)({ const Value t9102 = c2_11066->v; invoke(t9102, NM(159), SITE(5892), nullptr, uint32_t(0)); });
(void)({ const Value t9103 = c2_11066->v; ({ const Value t9104[] = {X_11330, Y_11331, a2_11332, b_11333, Value(0.0), Value(0.0), Value(G.TAU16_865)}; invoke(t9103, NM(160), SITE(5893), t9104, uint32_t(7)); }); });
(void)({ Value t9107 = c2_11066->v; ({ const Value t9106 = ({ const Value t9105[] = {pale2_11094, TX(493), Value(0.6)}; call(G.blend3_880, undefined, t9105, uint32_t(3)); }); set(t9107, NM(25), t9106, SITE(5894)); t9106; }); });
(void)({ const Value t9108 = c2_11066->v; invoke(t9108, NM(161), SITE(5895), nullptr, uint32_t(0)); });
if (near13_11082) {
{
(void)({ const Value t9109 = c2_11066->v; invoke(t9109, NM(159), SITE(5896), nullptr, uint32_t(0)); });
(void)({ const Value t9110 = c2_11066->v; ({ const Value t9111[] = {Value((num(X_11330) - 0.03)), Value((num(Y_11331) - (num(b_11333) * 0.8)))}; invoke(t9110, NM(166), SITE(5897), t9111, uint32_t(2)); }); });
(void)({ const Value t9112 = c2_11066->v; ({ const Value t9113[] = {Value((num(X_11330) - 0.03)), Value((num(Y_11331) - (num(b_11333) * 1.35)))}; invoke(t9112, NM(165), SITE(5898), t9113, uint32_t(2)); }); });
(void)({ const Value t9114 = c2_11066->v; ({ const Value t9115[] = {add(X_11330, Value(0.05)), Value((num(Y_11331) - (num(b_11333) * 0.8)))}; invoke(t9114, NM(166), SITE(5899), t9115, uint32_t(2)); }); });
(void)({ const Value t9116 = c2_11066->v; ({ const Value t9117[] = {add(X_11330, Value(0.055)), Value((num(Y_11331) - (num(b_11333) * 1.3)))}; invoke(t9116, NM(165), SITE(5900), t9117, uint32_t(2)); }); });
(void)({ Value t9119 = c2_11066->v; ({ const Value t9118 = get(c2_11066->v, NM(25), SITE(5901)); set(t9119, NM(158), t9118, SITE(5902)); t9118; }); });
(void)({ const double t9120 = 0.028; set(c2_11066->v, NM(162), Value(t9120), SITE(5903)); t9120; });
(void)({ const Value t9121 = c2_11066->v; invoke(t9121, NM(163), SITE(5904), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 28347
Value w727(const Call& c) { (void)c;   Box* c2_11739 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value al_11751 = c.fn->held_()[1]; Box* A3_11763 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value K_11744 = c.fn->held_()[3]; const Value f3_11788 = c.fn->held_()[4];  Value g_11789 = c[0]; 
Value k_11790 = c2_11739->v;
(void)(A3_11763->v = (equal(g_11789, c2_11739->v) ? al_11751 : Value(1.0)));
(void)(c2_11739->v = g_11789);
(void)({ const Value t11168 = K_11744; ({ const Value t11169[] = {g_11789}; invoke(t11168, NM(101), SITE(7131), t11169, uint32_t(1)); }); });
(void)call(f3_11788, undefined, nullptr, uint32_t(0));
(void)(c2_11739->v = k_11790);
(void)({ const Value t11170 = K_11744; ({ const Value t11171[] = {k_11790}; invoke(t11170, NM(101), SITE(7132), t11171, uint32_t(1)); }); });
return undefined;
}
// function 30985
Value w870(const Call& c) { (void)c;   const Value P14_12633 = c.fn->held_()[0];  Value B12_12686 = c[0]; 
{ double q2_12687 = 0.0;
for (; (q2_12687 < 14.0); (q2_12687 = (q2_12687 + 1.0))) {
(void)({ const Value t13380 = B12_12686; ({ const Value t13381[] = {Value(((-16.0) + (q2_12687 * 1.62))), Value(0.0), Value(0.12), Value(0.95), ({ const Value t13382[] = {listed({Value(126.0), Value(98.0), Value(70.0)})}; call(P14_12633, undefined, t13382, uint32_t(1)); })}; invoke(t13380, NM(214), SITE(8595), t13381, uint32_t(5)); }); });
} }
(void)({ const Value t13383 = B12_12686; ({ const Value t13384[] = {Value((-16.0)), Value(0.8), Value(21.2), Value(0.12), ({ const Value t13385[] = {listed({Value(138.0), Value(106.0), Value(76.0)})}; call(P14_12633, undefined, t13385, uint32_t(1)); })}; invoke(t13383, NM(214), SITE(8596), t13384, uint32_t(5)); }); });
(void)({ const Value t13386 = B12_12686; ({ const Value t13387[] = {Value((-16.0)), Value(0.42), Value(21.2), Value(0.1), ({ const Value t13388[] = {listed({Value(138.0), Value(106.0), Value(76.0)})}; call(P14_12633, undefined, t13388, uint32_t(1)); })}; invoke(t13386, NM(214), SITE(8597), t13387, uint32_t(5)); }); });
return undefined;
}
// function 31002
Value w877(const Call& c) { (void)c;   const Value css12_12708 = c.fn->held_()[0]; const Value n3_12714 = c.fn->held_()[1];  Value t13427 = c[0]; if (t13427.undef()) t13427 = Value(1.0); Value a2_12715 = t13427; 
return ({ const Value t13428[] = {listed({Value(255.0), Value(196.0), Value(122.0)}), Value(((0.16 + (0.74 * num(n3_12714))) * num(a2_12715)))}; call(css12_12708, undefined, t13428, uint32_t(2)); });
}
// function 31586
static Sleeper g920(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_12909 = c[0]; 
Value l_12910 = ({ const Value t14297[] = {S37_12909, listed({TX(944), TX(718), TX(672), TX(721)}), Value(3.0)}; call(G.group_1107, undefined, t14297, uint32_t(3)); }); Value b_12911 = ({ const Value t14298 = S37_12909; ({ const Value t14299[] = {TX(945), get(S37_12909, NM(7), SITE(9082)), Value((num(get(S37_12909, NM(108), SITE(9083))) - 0.1))}; invoke(t14298, NM(927), SITE(9084), t14299, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t14300 = S37_12909; ({ Arr* t14301 = array(1); spread(t14301, ({ const Value t14302 = l_12910; ({ const Value t14303[] = {Value(function(w921, "", 2, {S37_12909}, 2))}; invoke(t14302, NM(16), SITE(9085), t14303, uint32_t(1)); }); })); const Value t14301r = invoke(t14300, NM(270), SITE(9086), t14301->a, uint32_t(t14301->n)); keep(t14301); t14301r; }); })});
double at14_12912 = 0.0;
{ double i_12915 = 0.0;
for (; (i_12915 < 9.0); (i_12915 = (i_12915 + 1.0))) {
{
double to_12916 = Jmod(({ double t14307 = (at14_12912 + 1.0); (t14307 + (truthy(({ const Value t14305 = S37_12909; ({ const Value t14306[] = {Value(0.5)}; invoke(t14305, NM(221), SITE(9087), t14306, uint32_t(1)); }); })) ? 1.0 : 0.0)); }), 3.0); Value p_12917 = element(l_12910, at14_12912); Value q2_12918 = element(l_12910, to_12916);
(void)(co_await Each{({ const Value t14308 = p_12917; ({ const Value t14309[] = {({ Value t14311 = get(b_12911, NM(7), SITE(9088)); add(t14311, Value((({ Value t14310 = get(q2_12918, NM(7), SITE(9089)); less(t14310, get(p_12917, NM(7), SITE(9090)), 1); }) ? (-0.4) : 0.4))); }), get(S37_12909, NM(108), SITE(9091)), made(SHAPE(191), {Value(true)})}; invoke(t14308, NM(918), SITE(9092), t14309, uint32_t(3)); }); })});
(void)({ const double t14313 = (({ Value t14312 = get(q2_12918, NM(7), SITE(9093)); less(t14312, get(p_12917, NM(7), SITE(9094)), 1); }) ? 1.0 : (-1.0)); set(p_12917, NM(114), Value(t14313), SITE(9095)); t14313; });
(void)({ const Value t14314 = S37_12909; ({ const Value t14315[] = {TX(945), Value((-20.0)), p_12917}; invoke(t14314, NM(902), SITE(9096), t14315, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t14316 = p_12917; ({ const Value t14317[] = {TX(765), Value(0.5)}; invoke(t14316, NM(922), SITE(9097), t14317, uint32_t(2)); }); })});
Value x02_12919 = get(b_12911, NM(7), SITE(9098));
double t_12920 = 0.0;
while ((t_12920 < 1.0)) {
{
(void)(t_12920 = ({ double t14318 = t_12920; (t14318 + (num((co_await Rest{undefined})) / 0.7)); }));
(void)({ const Value t14321 = add(x02_12919, Value(({ double t14320 = (({ Value t14319 = get(q2_12918, NM(7), SITE(9099)); (num(t14319) - (less(get(q2_12918, NM(7), SITE(9100)), x02_12919, 1) ? 0.4 : (-0.4))); }) - num(x02_12919)); (t14320 * Jmin(1.0, t_12920)); }))); set(b_12911, NM(7), t14321, SITE(9101)); t14321; });
(void)({ const double t14326 = Jmax(0.0, ({ double t14325 = ({ double t14324 = (num(({ const Value t14322 = S37_12909; ({ const Value t14323[] = {Value(0.9), Value(1.0)}; invoke(t14322, NM(115), SITE(9102), t14323, uint32_t(2)); }); })) * 2.2); (t14324 * t_12920); }); (t14325 * (1.0 - t_12920)); })); set(b_12911, NM(635), Value(t14326), SITE(9103)); t14326; });
}
}
(void)({ const double t14327 = 0.0; set(b_12911, NM(635), Value(t14327), SITE(9104)); t14327; });
(void)(at14_12912 = to_12916);
if (truthy(({ const Value t14328 = S37_12909; ({ const Value t14329[] = {Value(0.12)}; invoke(t14328, NM(221), SITE(9105), t14329, uint32_t(1)); }); }))) {
{
(void)({ const Value t14330 = S37_12909; ({ const Value t14331[] = {TX(791), Value((-18.0)), q2_12918}; invoke(t14330, NM(902), SITE(9106), t14331, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t14332 = q2_12918; ({ const Value t14333[] = {TX(791), Value(2.0)}; invoke(t14332, NM(922), SITE(9107), t14333, uint32_t(2)); }); })});
}
}
}
} }
(void)({ const bool t14334 = true; set(b_12911, NM(928), Value(t14334), SITE(9108)); t14334; });
(void)(co_await Each{({ const Value t14335 = S37_12909; ({ Arr* t14336 = array(1); spread(t14336, ({ const Value t14337 = l_12910; ({ const Value t14338[] = {Value(function(w922, "", 1, {}, 2))}; invoke(t14337, NM(16), SITE(9109), t14338, uint32_t(1)); }); })); const Value t14336r = invoke(t14335, NM(270), SITE(9110), t14336->a, uint32_t(t14336->n)); keep(t14336); t14336r; }); })});
co_return undefined;
}
Value w920(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g920(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31686
static Sleeper g945(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12955 = c[0]; 
Value s2_12956 = ({ const Value t14519 = S37_12955; ({ const Value t14520[] = {Value((-1.0)), Value(1.0)}; invoke(t14519, NM(919), SITE(9224), t14520, uint32_t(2)); }); }); Value f3_12957 = ({ const Value t14521 = S37_12955; ({ const Value t14522[] = {TX(459), null, made(SHAPE(194), {(less(s2_12956, Value(0.0), 1) ? Value((num(element(get(S37_12955, NM(322), SITE(9225)), 0.0)) - 1.0)) : add(element(get(S37_12955, NM(322), SITE(9226)), 1.0), Value(1.0))), get(S37_12955, NM(108), SITE(9227)), TX(966)})}; invoke(t14521, NM(921), SITE(9228), t14522, uint32_t(3)); }); }); Value b_12958 = ({ const Value t14523 = S37_12955; ({ const Value t14524[] = {TX(321), get(S37_12955, NM(7), SITE(9229)), get(S37_12955, NM(108), SITE(9230))}; invoke(t14523, NM(927), SITE(9231), t14524, uint32_t(3)); }); });
(void)({ const Value t14525 = s2_12956; set(f3_12957, NM(114), t14525, SITE(9232)); t14525; });
(void)(co_await Each{({ const Value t14526 = f3_12957; ({ const Value t14527[] = {Value(({ Value t14528 = get(S37_12955, NM(7), SITE(9233)); (num(t14528) - (num(s2_12956) * 1.5)); })), get(S37_12955, NM(108), SITE(9234)), made(SHAPE(181), {Value(0.9)})}; invoke(t14526, NM(918), SITE(9235), t14527, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t14529 = S37_12955; ({ const Value t14530[] = {Value(2.0)}; invoke(t14529, NM(856), SITE(9236), t14530, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t14531 = f3_12957; ({ const Value t14532[] = {Value(({ Value t14533 = get(S37_12955, NM(7), SITE(9237)); (num(t14533) - (num(s2_12956) * 0.4)); })), get(S37_12955, NM(108), SITE(9238)), made(SHAPE(181), {Value(0.4)})}; invoke(t14531, NM(918), SITE(9239), t14532, uint32_t(3)); }); })});
(void)({ const double t14534 = 1.0; set(f3_12957, NM(761), Value(t14534), SITE(9240)); t14534; });
(void)({ const Value t14535 = S37_12955; ({ const Value t14536[] = {TX(967), Value((-26.0)), f3_12957}; invoke(t14535, NM(902), SITE(9241), t14536, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t14537 = S37_12955; ({ const Value t14538[] = {({ const Value t14539 = S37_12955; ({ const Value t14540[] = {Value(5.0), Value(10.0)}; invoke(t14539, NM(115), SITE(9242), t14540, uint32_t(2)); }); })}; invoke(t14537, NM(856), SITE(9243), t14538, uint32_t(1)); }); })});
(void)({ const double t14541 = 0.0; set(f3_12957, NM(761), Value(t14541), SITE(9244)); t14541; });
(void)({ const bool t14542 = true; set(b_12958, NM(928), Value(t14542), SITE(9245)); t14542; });
(void)(co_await Each{({ const Value t14543 = f3_12957; ({ const Value t14544[] = {(less(s2_12956, Value(0.0), 1) ? add(element(get(S37_12955, NM(322), SITE(9246)), 1.0), Value(1.0)) : Value((num(element(get(S37_12955, NM(322), SITE(9247)), 0.0)) - 1.0))), get(S37_12955, NM(108), SITE(9248)), made(SHAPE(181), {Value(3.0)})}; invoke(t14543, NM(918), SITE(9249), t14544, uint32_t(3)); }); })});
(void)({ const bool t14545 = true; set(f3_12957, NM(928), Value(t14545), SITE(9250)); t14545; });
co_return undefined;
}
Value w945(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g945(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32092
Value w1011(const Call& c) { (void)c;   const Value S37_13086 = c.fn->held_()[0]; const Value T4_13088 = c.fn->held_()[1];  Value i_13092 = c[0]; 
return ({ const Value t15407 = S37_13086; ({ const Value t15408[] = {element(T4_13088, 0.0), null, made(SHAPE(197), {({ Value t15409 = add(get(S37_13086, NM(7), SITE(9850)), Value(1.2)); add(t15409, Value((num(i_13092) * 0.3))); }), Value((num(get(S37_13086, NM(108), SITE(9851))) - 0.06))})}; invoke(t15407, NM(921), SITE(9852), t15408, uint32_t(3)); }); });
}
// function 32284
Value w1045(const Call& c) { (void)c;     Value S38_13161 = c[0]; 
return ({ Obj* t15820 = object(4); copyInto(t15820, ({ const Value t15821 = S38_13161; ({ const Value t15822[] = {({ const Value t15823 = S38_13161; ({ const Value t15824[] = {TX(886), TX(672), TX(886)}; invoke(t15823, NM(919), SITE(10138), t15824, uint32_t(3)); }); })}; invoke(t15821, NM(909), SITE(10139), t15822, uint32_t(1)); }); })); t15820->put(NM(130), TX(430)); t15820->put(NM(138), Value(1.0)); t15820->put(NM(131), TX(837)); Value{t15820}; });
}
// function 32373
Value w1063(const Call& c) { (void)c;     Value a2_13193 = c[0]; 
return ({ const Value t16003 = a2_13193; ({ const Value t16004[] = {Value(1.0)}; invoke(t16003, NM(924), SITE(10269), t16004, uint32_t(1)); }); });
}
// function 32505
static Sleeper g1087(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13245 = c[0]; 
Value a2_13246 = ({ const Value t16347 = S37_13245; ({ const Value t16348[] = {({ const Value t16349 = S37_13245; ({ const Value t16350[] = {TX(672), made(SHAPE(213), {TX(1057), TX(1057), Value(1.0), Value(1.0), Value(6.0), TX(1058), Value(0.0), Value(0.0), Value(0.0), Value(0.8)})}; invoke(t16349, NM(909), SITE(10477), t16350, uint32_t(2)); }); }), TX(12)}; invoke(t16347, NM(920), SITE(10478), t16348, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t16351 = a2_13246; ({ const Value t16352[] = {get(S37_13245, NM(7), SITE(10479)), get(S37_13245, NM(108), SITE(10480))}; invoke(t16351, NM(918), SITE(10481), t16352, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16353 = a2_13246; ({ const Value t16354[] = {TX(1059), Value(6.0)}; invoke(t16353, NM(922), SITE(10482), t16354, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16355 = a2_13246; ({ const Value t16356[] = {TX(908), Value(3.4)}; invoke(t16355, NM(922), SITE(10483), t16356, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16357 = a2_13246; ({ const Value t16358[] = {Value(1.0)}; invoke(t16357, NM(924), SITE(10484), t16358, uint32_t(1)); }); })});
co_return undefined;
}
Value w1087(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1087(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32971
Value w1141(const Call& c) { (void)c;   const Value S37_13370 = c.fn->held_()[0];  Value a2_13379 = c[0]; 
return ({ const Value t17373 = a2_13379; ({ const Value t17374[] = {Value((-1.0)), made(SHAPE(191), {({ const Value t17375 = S37_13370; ({ const Value t17376[] = {Value(0.5)}; invoke(t17375, NM(221), SITE(11141), t17376, uint32_t(1)); }); })})}; invoke(t17373, NM(924), SITE(11142), t17374, uint32_t(2)); }); });
}
// function 33435
Value w1186(const Call& c) { (void)c;   const Value S37_13485 = c.fn->held_()[0]; const Value s2_13486 = c.fn->held_()[1];  Value a2_13492 = c[0]; Value i_13493 = c[1]; 
return ({ const Value t18385 = a2_13492; ({ const Value t18386[] = {({ Value t18387 = get(S37_13485, NM(7), SITE(11847)); add(t18387, Value((num(s2_13486) * (num(i_13493) * 0.9)))); }), get(S37_13485, NM(108), SITE(11848))}; invoke(t18385, NM(918), SITE(11849), t18386, uint32_t(2)); }); });
}
// function 34073
static Sleeper g1264(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13660 = c[0]; 
Value a2_13661 = ({ const Value t19527 = S37_13660; ({ const Value t19528[] = {TX(684), ({ const Value t19529 = S37_13660; ({ const Value t19530[] = {TX(12), TX(9)}; invoke(t19529, NM(919), SITE(12623), t19530, uint32_t(2)); }); })}; invoke(t19527, NM(920), SITE(12624), t19528, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t19531 = a2_13661; ({ const Value t19532[] = {({ Value t19535 = get(G.WC_1083, NM(861), SITE(12625)); add(t19535, Value((num(({ const Value t19533 = S37_13660; ({ const Value t19534[] = {Value((-1.0)), Value(1.0)}; invoke(t19533, NM(919), SITE(12626), t19534, uint32_t(2)); }); })) * 2.0))); }), get(G.Z_1125, NM(341), SITE(12627)), made(SHAPE(191), {({ const Value t19536 = S37_13660; ({ const Value t19537[] = {Value(0.4)}; invoke(t19536, NM(221), SITE(12628), t19537, uint32_t(1)); }); })})}; invoke(t19531, NM(918), SITE(12629), t19532, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t19538[] = {S37_13660, a2_13661}; call(G.toilet_6062, undefined, t19538, uint32_t(2)); })});
if (truthy(({ const Value t19539 = S37_13660; ({ const Value t19540[] = {Value(0.4)}; invoke(t19539, NM(221), SITE(12630), t19540, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t19541 = a2_13661; ({ const Value t19542[] = {TX(730), Value(3.0)}; invoke(t19541, NM(922), SITE(12631), t19542, uint32_t(2)); }); })});
}
(void)(co_await Each{({ const Value t19543 = a2_13661; invoke(t19543, NM(924), SITE(12632), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w1264(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1264(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34277
Value w1296(const Call& c) { (void)c;   const Value b_13729 = c.fn->held_()[0];  Value a2_13739 = c[0]; Value i_13740 = c[1]; 
(void)({ Value t20025 = element(b_13729, i_13740); ({ const Value t20024 = ({ Value t20023 = get(a2_13739, NM(7), SITE(12932)); add(t20023, Value((num(get(a2_13739, NM(114), SITE(12933))) * 0.5))); }); set(t20025, NM(7), t20024, SITE(12934)); t20024; }); });
(void)({ Value t20027 = element(b_13729, i_13740); ({ const Value t20026 = get(a2_13739, NM(114), SITE(12935)); set(t20027, NM(114), t20026, SITE(12936)); t20026; }); });
return undefined;
}
// function 34794
static Sleeper g1343(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13908 = c[0]; 
Value l_13909 = ({ const Value t21102[] = {S37_13908, listed({TX(672), TX(886), TX(39), TX(718)}), ({ const Value t21103 = S37_13908; ({ const Value t21104[] = {Value(1.0), Value(2.0)}; invoke(t21103, NM(919), SITE(13641), t21104, uint32_t(2)); }); })}; call(G.group3_1121, undefined, t21102, uint32_t(3)); });
(void)(co_await Each{({ const Value t21105 = S37_13908; ({ Arr* t21106 = array(1); spread(t21106, ({ const Value t21107 = l_13909; ({ const Value t21108[] = {Value(function(w1344, "", 2, {}, 2))}; invoke(t21107, NM(16), SITE(13642), t21108, uint32_t(1)); }); })); const Value t21106r = invoke(t21105, NM(270), SITE(13643), t21106->a, uint32_t(t21106->n)); keep(t21106); t21106r; }); })});
(void)({ const Value t21109 = l_13909; ({ const Value t21110[] = {Value(function(w1345, "", 2, {}, 2))}; invoke(t21109, NM(21), SITE(13644), t21110, uint32_t(1)); }); });
{ double i_13914 = 0.0;
for (; (i_13914 < 3.0); (i_13914 = (i_13914 + 1.0))) {
(void)(co_await Each{({ const Value t21112 = S37_13908; ({ Arr* t21113 = array(1); spread(t21113, ({ const Value t21114 = l_13909; ({ const Value t21115[] = {Value(function(w1346, "", 2, {S37_13908}, 2))}; invoke(t21114, NM(16), SITE(13645), t21115, uint32_t(1)); }); })); const Value t21113r = invoke(t21112, NM(270), SITE(13646), t21113->a, uint32_t(t21113->n)); keep(t21113); t21113r; }); })});
} }
(void)(co_await Each{({ const Value t21116 = S37_13908; ({ Arr* t21117 = array(1); spread(t21117, ({ const Value t21118 = l_13909; ({ const Value t21119[] = {Value(function(w1347, "", 1, {}, 2))}; invoke(t21118, NM(16), SITE(13647), t21119, uint32_t(1)); }); })); const Value t21117r = invoke(t21116, NM(270), SITE(13648), t21117->a, uint32_t(t21117->n)); keep(t21117); t21117r; }); })});
co_return undefined;
}
Value w1343(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1343(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34894
Value w1365(const Call& c) { (void)c;   const Value p_13956 = c.fn->held_()[0];  Value a2_13957 = c[0]; Value i_13958 = c[1]; 
return ({ const Value t21426 = a2_13957; ({ const Value t21427[] = {p_13956, Value((3.6 + (num(i_13958) * 0.15))), made(SHAPE(183), {Value(1.0)})}; invoke(t21426, NM(922), SITE(13831), t21427, uint32_t(3)); }); });
}
// function 34918
static Sleeper g1370(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13966 = c[0]; 
Value a2_13967 = ({ const Value t21473 = S37_13966; ({ const Value t21474[] = {({ const Value t21475 = S37_13966; ({ const Value t21476[] = {TX(672), TX(912)}; invoke(t21475, NM(919), SITE(13862), t21476, uint32_t(2)); }); }), TX(12)}; invoke(t21473, NM(920), SITE(13863), t21474, uint32_t(2)); }); });
(void)({ const Value t21477 = ({ 0.0; undefined; }); set(a2_13967, NM(57), t21477, SITE(13864)); t21477; });
(void)(co_await Each{({ const Value t21478 = a2_13967; ({ const Value t21479[] = {get(G.WC_1083, NM(861), SITE(13865)), Value(24.2), G.slow2_1119}; invoke(t21478, NM(918), SITE(13866), t21479, uint32_t(3)); }); })});
(void)({ const bool t21480 = true; set(a2_13967, NM(952), Value(t21480), SITE(13867)); t21480; });
(void)(co_await Each{({ const Value t21481 = S37_13966; ({ const Value t21482[] = {Value(8.0)}; invoke(t21481, NM(856), SITE(13868), t21482, uint32_t(1)); }); })});
(void)({ const Value t21483 = S37_13966; ({ const Value t21484[] = {TX(1053), Value((-20.0)), f1328(S37_13966)}; invoke(t21483, NM(902), SITE(13869), t21484, uint32_t(3)); }); });
Value b_13968 = ({ const Value t21485 = S37_13966; ({ const Value t21486[] = {TX(886), TX(12)}; invoke(t21485, NM(920), SITE(13870), t21486, uint32_t(2)); }); }); Value c2_13969 = ({ const Value t21487 = S37_13966; ({ const Value t21488[] = {TX(679), TX(9)}; invoke(t21487, NM(920), SITE(13871), t21488, uint32_t(2)); }); });
(void)({ const Value t21489 = ({ 0.0; undefined; }); set(b_13968, NM(57), t21489, SITE(13872)); t21489; });
(void)({ const Value t21490 = TX(151); set(c2_13969, NM(57), t21490, SITE(13873)); t21490; });
(void)(co_await Each{({ const Value t21491 = b_13968; ({ const Value t21492[] = {Value((num(get(G.WC_1083, NM(861), SITE(13874))) - 1.0)), Value(24.2), G.slow2_1119}; invoke(t21491, NM(918), SITE(13875), t21492, uint32_t(3)); }); })});
(void)({ const double t21493 = 1.0; set(b_13968, NM(114), Value(t21493), SITE(13876)); t21493; });
(void)(co_await Each{({ const Value t21494 = b_13968; ({ const Value t21495[] = {TX(762), Value(2.0)}; invoke(t21494, NM(922), SITE(13877), t21495, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21496 = b_13968; ({ const Value t21497[] = {TX(792), Value(2.0)}; invoke(t21496, NM(922), SITE(13878), t21497, uint32_t(2)); }); })});
(void)({ const Value t21498 = S37_13966; ({ const Value t21499[] = {TX(1067), Value((-24.0)), b_13968}; invoke(t21498, NM(902), SITE(13879), t21499, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21500 = c2_13969; ({ const Value t21501[] = {add(get(G.WC_1083, NM(861), SITE(13880)), Value(1.1)), Value(24.2), G.slow2_1119}; invoke(t21500, NM(918), SITE(13881), t21501, uint32_t(3)); }); })});
(void)({ const double t21502 = (-1.0); set(c2_13969, NM(114), Value(t21502), SITE(13882)); t21502; });
(void)(co_await Each{({ const Value t21503 = c2_13969; ({ const Value t21504[] = {TX(180), Value(5.0)}; invoke(t21503, NM(922), SITE(13883), t21504, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21505 = c2_13969; ({ const Value t21506[] = {TX(762), Value(1.6)}; invoke(t21505, NM(922), SITE(13884), t21506, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21507 = c2_13969; ({ const Value t21508[] = {TX(765), Value(1.4)}; invoke(t21507, NM(922), SITE(13885), t21508, uint32_t(2)); }); })});
(void)({ const Value t21509 = S37_13966; ({ const Value t21510[] = {TX(1130), Value((-20.0)), c2_13969}; invoke(t21509, NM(902), SITE(13886), t21510, uint32_t(3)); }); });
(void)({ const bool t21511 = false; set(a2_13967, NM(952), Value(t21511), SITE(13887)); t21511; });
(void)({ const double t21512 = 24.2; set(a2_13967, NM(108), Value(t21512), SITE(13888)); t21512; });
(void)({ const Value t21513 = get(G.WC_1083, NM(861), SITE(13889)); set(a2_13967, NM(7), t21513, SITE(13890)); t21513; });
(void)(co_await Each{({ const Value t21514 = S37_13966; ({ const Value t21515[] = {({ const Value t21516 = a2_13967; ({ const Value t21517[] = {TX(790), Value(2.0)}; invoke(t21516, NM(922), SITE(13891), t21517, uint32_t(2)); }); }), ({ const Value t21518 = b_13968; ({ const Value t21519[] = {TX(974), Value(2.0)}; invoke(t21518, NM(922), SITE(13892), t21519, uint32_t(2)); }); }), ({ const Value t21520 = c2_13969; ({ const Value t21521[] = {TX(908), Value(2.0)}; invoke(t21520, NM(922), SITE(13893), t21521, uint32_t(2)); }); })}; invoke(t21514, NM(270), SITE(13894), t21515, uint32_t(3)); }); })});
(void)({ const Value t21522 = S37_13966; ({ const Value t21523[] = {TX(1034), Value((-20.0)), b_13968}; invoke(t21522, NM(902), SITE(13895), t21523, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21524 = S37_13966; ({ const Value t21525[] = {({ const Value t21526 = a2_13967; ({ const Value t21527[] = {Value((-1.0)), G.slow2_1119}; invoke(t21526, NM(924), SITE(13896), t21527, uint32_t(2)); }); }), ({ const Value t21528 = b_13968; ({ const Value t21529[] = {Value((-1.0)), G.slow2_1119}; invoke(t21528, NM(924), SITE(13897), t21529, uint32_t(2)); }); }), ({ const Value t21530 = c2_13969; ({ const Value t21531[] = {Value(1.0), G.slow2_1119}; invoke(t21530, NM(924), SITE(13898), t21531, uint32_t(2)); }); })}; invoke(t21524, NM(270), SITE(13899), t21525, uint32_t(3)); }); })});
co_return undefined;
}
Value w1370(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1370(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34946
static Sleeper g1371(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_13970 = c[0]; 
Value T4_13971 = ({ const Value t21532 = get(S37_13970, NM(873), SITE(13900)); ({ const Value t21533[] = {S37_13970, get(S37_13970, NM(7), SITE(13901))}; invoke(t21532, NM(959), SITE(13902), t21533, uint32_t(2)); }); });
if (!truthy(T4_13971)) {
co_return undefined;
}
Value v_13972 = ({ const Value t21534 = S37_13970; ({ const Value t21535[] = {({ Obj* t21536 = object(6); copyInto(t21536, ({ const Value t21537 = S37_13970; ({ const Value t21538[] = {TX(672)}; invoke(t21537, NM(909), SITE(13903), t21538, uint32_t(1)); }); })); t21536->put(NM(143), Value(0.0)); t21536->put(NM(139), Value(0.0)); t21536->put(NM(142), Value(0.0)); t21536->put(NM(135), Value(0.84)); t21536->put(NM(970), Value(1.0)); Value{t21536}; }), TX(9), Value((G.TZ_1082 + 0.1))}; invoke(t21534, NM(920), SITE(13904), t21535, uint32_t(3)); }); }); const Value t21540 = listOf(({ const Value t21539[] = {T4_13971}; call(G.seats_1113, undefined, t21539, uint32_t(1)); })); Value p_13973 = element(t21540, 0.0); Value q2_13974 = element(t21540, 1.0);
(void)({ const Value t21541 = ({ 0.0; undefined; }); set(v_13972, NM(57), t21541, SITE(13905)); t21541; });
(void)(co_await Each{({ const Value t21542 = v_13972; ({ const Value t21543[] = {element(q2_13974, 0.0), element(q2_13974, 1.0), made(SHAPE(181), {Value(0.5)})}; invoke(t21542, NM(918), SITE(13906), t21543, uint32_t(3)); }); })});
(void)({ const Value t21544 = element(q2_13974, 2.0); set(v_13972, NM(114), t21544, SITE(13907)); t21544; });
(void)({ const Value t21546 = ({ const Value t21545 = TX(866); set(v_13972, NM(113), t21545, SITE(13908)); t21545; }); set(v_13972, NM(458), t21546, SITE(13909)); t21546; });
(void)(co_await Each{({ const Value t21547 = S37_13970; ({ const Value t21548[] = {Value(6.0)}; invoke(t21547, NM(856), SITE(13910), t21548, uint32_t(1)); }); })});
Value a2_13975 = ({ const Value t21549 = S37_13970; ({ const Value t21550[] = {({ const Value t21551 = S37_13970; ({ const Value t21552[] = {TX(39), TX(689), TX(721)}; invoke(t21551, NM(919), SITE(13911), t21552, uint32_t(3)); }); }), TX(12)}; invoke(t21549, NM(920), SITE(13912), t21550, uint32_t(2)); }); });
(void)({ const Value t21553 = ({ 0.0; undefined; }); set(a2_13975, NM(57), t21553, SITE(13913)); t21553; });
(void)(co_await Each{({ const Value t21554 = a2_13975; ({ const Value t21555[] = {Value((num(get(T4_13971, NM(7), SITE(13914))) - 2.4)), Value(24.3), G.slow2_1119}; invoke(t21554, NM(918), SITE(13915), t21555, uint32_t(3)); }); })});
(void)({ const double t21556 = 1.0; set(a2_13975, NM(114), Value(t21556), SITE(13916)); t21556; });
(void)(co_await Each{({ const Value t21557 = a2_13975; ({ const Value t21558[] = {TX(682), Value(2.4)}; invoke(t21557, NM(922), SITE(13917), t21558, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21559 = a2_13975; ({ const Value t21560[] = {element(p_13973, 0.0), element(p_13973, 1.0), G.slow2_1119}; invoke(t21559, NM(918), SITE(13918), t21560, uint32_t(3)); }); })});
(void)({ const Value t21561 = element(p_13973, 2.0); set(a2_13975, NM(114), t21561, SITE(13919)); t21561; });
(void)({ const Value t21563 = ({ const Value t21562 = TX(866); set(a2_13975, NM(113), t21562, SITE(13920)); t21562; }); set(a2_13975, NM(458), t21563, SITE(13921)); t21563; });
(void)(co_await Each{({ const Value t21564 = a2_13975; ({ const Value t21565[] = {TX(1010), Value(4.0)}; invoke(t21564, NM(922), SITE(13922), t21565, uint32_t(2)); }); })});
Value k_13976 = ({ const Value t21566 = S37_13970; ({ const Value t21567[] = {TX(1271), Value((num(get(T4_13971, NM(7), SITE(13923))) - 0.3)), Value((G.TZ_1082 - 0.06)), made(SHAPE(205), {Value(0.77), TX(1272)})}; invoke(t21566, NM(927), SITE(13924), t21567, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t21568 = S37_13970; ({ const Value t21569[] = {Value(2.0)}; invoke(t21568, NM(856), SITE(13925), t21569, uint32_t(1)); }); })});
double t_13977 = 0.0;
while ((t_13977 < 1.0)) {
{
(void)(t_13977 = ({ double t21570 = t_13977; (t21570 + (num((co_await Rest{undefined})) / 2.0)); }));
(void)({ const double t21572 = ({ double t21571 = (num(get(T4_13971, NM(7), SITE(13926))) - 0.3); (t21571 + (0.55 * Jmin(1.0, t_13977))); }); set(k_13976, NM(7), Value(t21572), SITE(13927)); t21572; });
}
}
(void)(co_await Each{({ const Value t21573 = S37_13970; ({ const Value t21574[] = {Value(2.0)}; invoke(t21573, NM(856), SITE(13928), t21574, uint32_t(1)); }); })});
(void)({ const bool t21575 = true; set(k_13976, NM(952), Value(t21575), SITE(13929)); t21575; });
(void)(co_await Each{({ const Value t21576 = v_13972; ({ const Value t21577[] = {TX(1009), Value(6.0), made(SHAPE(107), {TX(694), TX(1272)})}; invoke(t21576, NM(922), SITE(13930), t21577, uint32_t(3)); }); })});
(void)({ const double t21578 = 0.0; set(v_13972, NM(458), Value(t21578), SITE(13931)); t21578; });
(void)({ const Value t21579 = TX(61); set(v_13972, NM(113), t21579, SITE(13932)); t21579; });
(void)({ const bool t21580 = true; set(k_13976, NM(928), Value(t21580), SITE(13933)); t21580; });
Value g_13978 = ({ const Value t21581 = S37_13970; ({ const Value t21582[] = {TX(89), add(get(T4_13971, NM(7), SITE(13934)), Value(0.1)), Value((G.TZ_1082 - 0.07)), made(SHAPE(270), {Value(0.77), Value(0.6), Value(1.0)})}; invoke(t21581, NM(927), SITE(13935), t21582, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t21583 = v_13972; ({ const Value t21584[] = {TX(908), Value(2.4)}; invoke(t21583, NM(922), SITE(13936), t21584, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21585 = v_13972; ({ const Value t21586[] = {add(element(get(S37_13970, NM(322), SITE(13937)), 1.0), Value(3.0)), Value((G.TZ_1082 + 0.3)), made(SHAPE(181), {Value(0.8)})}; invoke(t21585, NM(918), SITE(13938), t21586, uint32_t(3)); }); })});
(void)({ const bool t21587 = true; set(v_13972, NM(928), Value(t21587), SITE(13939)); t21587; });
(void)(co_await Each{({ const Value t21588 = a2_13975; ({ const Value t21589[] = {TX(866), Value(4.0)}; invoke(t21588, NM(922), SITE(13940), t21589, uint32_t(2)); }); })});
(void)({ const double t21590 = 0.0; set(a2_13975, NM(458), Value(t21590), SITE(13941)); t21590; });
(void)(co_await Each{({ const Value t21591 = a2_13975; ({ const Value t21592[] = {TX(180), Value(2.0)}; invoke(t21591, NM(922), SITE(13942), t21592, uint32_t(2)); }); })});
(void)({ const bool t21593 = true; set(g_13978, NM(928), Value(t21593), SITE(13943)); t21593; });
(void)(co_await Each{({ const Value t21594 = a2_13975; ({ const Value t21595[] = {TX(682), Value(4.0), made(SHAPE(183), {Value(1.0)})}; invoke(t21594, NM(922), SITE(13944), t21595, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t21596 = a2_13975; ({ const Value t21597[] = {TX(790), Value(3.0)}; invoke(t21596, NM(922), SITE(13945), t21597, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21598 = a2_13975; ({ const Value t21599[] = {Value((-1.0)), G.slow2_1119}; invoke(t21598, NM(924), SITE(13946), t21599, uint32_t(2)); }); })});
co_return undefined;
}
Value w1371(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1371(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// col 38650
Value f1494(Value o_14466, Value css12_14454, Value mixc16_14455, Value L3_14456, double air_14462) { 
return ({ const Value t23705[] = {({ const Value t23706[] = {({ const Value t23707[] = {({ const Value t23708 = L3_14456; ({ const Value t23709[] = {o_14466}; invoke(t23708, NM(267), SITE(15464), t23709, uint32_t(1)); }); }), get(L3_14456, NM(274), SITE(15465)), Value((air_14462 * 0.8))}; call(mixc16_14455, undefined, t23707, uint32_t(3)); }), get(L3_14456, NM(78), SITE(15466)), Value((0.35 * num(get(L3_14456, NM(203), SITE(15467)))))}; call(mixc16_14455, undefined, t23706, uint32_t(3)); })}; call(css12_14454, undefined, t23705, uint32_t(1)); });
}
Value w1494(const Call& c) { (void)c; const Value css12_14454 = c.fn->held_()[0]; const Value mixc16_14455 = c.fn->held_()[1]; const Value L3_14456 = c.fn->held_()[2]; const double air_14462 = num(c.fn->held_()[3]); return Value(f1494(c[0], css12_14454, mixc16_14455, L3_14456, air_14462)); }
// wild2 39332
Value f1496(Value c2_14489, Value name_14490, Value x_14491, Value y_14492, Value m0_14493, Value o_14494) { Globals& G = *now_; if (missing(o_14494)) o_14494 = Value(object()); 
Value q2_14495 = ({ const Value t23713[] = {element(G.WILD2_1202, name_14490)}; call(G.ready3_1203, undefined, t23713, uint32_t(1)); }); Value k_14496 = ({ const Value t23714 = get(o_14494, NM(135), SITE(15472)); truthy(t23714) ? t23714 : Value(1.0); }); double m3_14497 = (num(m0_14493) * num(k_14496)); Value C5_14498 = get(o_14494, NM(994), SITE(15473)); double w_14499 = (num(({ const Value t23715 = get(o_14494, NM(4), SITE(15474)); truthy(t23715) ? t23715 : Value(0.8); })) / m3_14497); bool big3_14500 = (m3_14497 > 4.4); Value wag_14501 = ({ const Value t23716 = get(o_14494, NM(754), SITE(15475)); truthy(t23716) ? t23716 : Value(0.0); }); bool moving_14502 = (({ Value t23717 = get(o_14494, NM(111), SITE(15476)); !equal(t23717, ({ 0.0; undefined; })); }) && !truthy(get(q2_14495, NM(523), SITE(15477)))); Value run9_14503 = ({ const bool t23718 = moving_14502; !t23718 ? Value(t23718) : get(o_14494, NM(336), SITE(15478)); }); Value gait_14504 = (less(get(o_14494, NM(996), SITE(15481)), Value(0.02), 1) ? TX(1343) : (truthy(run9_14503) ? ({ const Value t23719 = get(q2_14495, NM(336), SITE(15479)); truthy(t23719) ? t23719 : TX(454); }) : ({ const Value t23720 = get(q2_14495, NM(995), SITE(15480)); truthy(t23720) ? t23720 : TX(62); }))); double S37_14505 = (num(({ Value t23721 = get(q2_14495, NM(997), SITE(15482)); element(t23721, (truthy(run9_14503) ? 1.0 : 0.0)); })) * num(k_14496)); double ph_14506 = (moving_14502 ? (num(get(o_14494, NM(111), SITE(15483))) / S37_14505) : 0.0); Value duty_14507 = element(G.DUTY_1198, gait_14504); double bob_14508 = (moving_14502 ? (truthy(run9_14503) ? ({ double t23722 = (num(get(q2_14495, NM(428), SITE(15484))) * 0.035); (t23722 * std::sin(((ph_14506 * G.TAU21_1194) * 1.0))); }) : ({ double t23723 = (num(get(q2_14495, NM(428), SITE(15485))) * 0.008); (t23723 * std::sin(((ph_14506 * G.TAU21_1194) * 2.0))); })) : 0.0); Value lift6_14509 = ({ const Value t23724 = get(o_14494, NM(996), SITE(15486)); truthy(t23724) ? t23724 : Value(0.0); });
(void)({ const Value t23725 = c2_14489; invoke(t23725, NM(31), SITE(15487), nullptr, uint32_t(0)); });
(void)({ const Value t23726 = c2_14489; ({ const Value t23727[] = {x_14491, y_14492}; invoke(t23726, NM(180), SITE(15488), t23727, uint32_t(2)); }); });
if (truthy(get(o_14494, NM(169), SITE(15489)))) {
(void)({ const Value t23728 = c2_14489; ({ const Value t23729[] = {Value((-num(get(o_14494, NM(169), SITE(15490)))))}; invoke(t23728, NM(556), SITE(15491), t23729, uint32_t(1)); }); });
}
(void)({ const Value t23730 = c2_14489; ({ const Value t23731[] = {Value((num(({ const Value t23732 = get(o_14494, NM(114), SITE(15492)); truthy(t23732) ? t23732 : Value(1.0); })) * m3_14497)), Value((-m3_14497))}; invoke(t23730, NM(155), SITE(15493), t23731, uint32_t(2)); }); });
(void)({ const Value t23734 = ({ const Value t23733 = TX(82); set(c2_14489, NM(157), t23733, SITE(15494)); t23733; }); set(c2_14489, NM(156), t23734, SITE(15495)); t23734; });
Value al_14510 = get(c2_14489, NM(45), SITE(15496));
Value legs_14511 = Value(array());
if (truthy(get(q2_14495, NM(131), SITE(15497)))) {
(void)({ const Value t23735 = get(q2_14495, NM(131), SITE(15498)); ({ const Value t23736[] = {Value(function(w1497, "", 2, {q2_14495, Value(ph_14506), Value(S37_14505), k_14496, duty_14507, Value(moving_14502), run9_14503, legs_14511, gait_14504, lift6_14509}, 2))}; invoke(t23735, NM(21), SITE(15499), t23736, uint32_t(1)); }); });
}

if (truthy(lift6_14509)) {
(void)({ const Value t23737 = c2_14489; ({ const Value t23738[] = {Value(0.0), Value((num(lift6_14509) / num(k_14496)))}; invoke(t23737, NM(180), SITE(15500), t23738, uint32_t(2)); }); });
}
if (truthy(({ const Value t23740 = ({ const Value t23739 = run9_14503; !truthy(t23739) ? t23739 : Value(!truthy(get(q2_14495, NM(998), SITE(15501)))); }); !truthy(t23740) ? t23740 : Value(equal(gait_14504, TX(454))); }))) {
(void)({ const Value t23741 = c2_14489; ({ const Value t23742[] = {Value((0.07 * std::sin(((ph_14506 * G.TAU21_1194) + 1.0))))}; invoke(t23741, NM(556), SITE(15502), t23742, uint32_t(1)); }); });
}

double turn5_14514 = (truthy(get(q2_14495, NM(221), SITE(15506))) ? ({ double t23750 = ({ double t23748 = ({ double t23745 = (-num(({ const Value t23743 = get(o_14494, NM(761), SITE(15503)); truthy(t23743) ? t23743 : Value(0.0); }))); (t23745 * num(({ const Value t23744 = get(q2_14495, NM(761), SITE(15504)); truthy(t23744) ? t23744 : Value(0.0); }))); }); (t23748 + (moving_14502 ? ({ double t23747 = ({ double t23746 = std::sin((((ph_14506 * G.TAU21_1194) * 2.0) + 1.0)); (t23746 * (equal(name_14490, TX(1344)) ? 0.035 : 0.025)); }); (t23747 * (truthy(run9_14503) ? 2.0 : 1.0)); }) : 0.0)); }); (t23750 - (truthy(({ const Value t23749 = run9_14503; !truthy(t23749) ? t23749 : Value(!truthy(get(q2_14495, NM(993), SITE(15505)))); })) ? 0.16 : 0.0)); }) : 0.0); double swing3_14516 = (std::sin((num(wag_14501) * 1.3)) * 0.5);




if (truthy(({ const bool t23751 = big3_14500; !t23751 ? Value(t23751) : get(C5_14498, NM(48), SITE(15507)); }))) {
{
(void)({ const Value t23752 = get(C5_14498, NM(48), SITE(15508)); set(c2_14489, NM(158), t23752, SITE(15509)); t23752; });
double W8_14575 = (w_14499 * 1.5);
(void)({ const double t23753 = (num(al_14510) * 0.75); set(c2_14489, NM(45), Value(t23753), SITE(15510)); t23753; });
for (Walk t23754(legs_14511); t23754.next();) { const Value t23755 = listOf(t23754.now()); Value l_14576 = element(t23755, 1.0);
{
(void)f1498(l_14576, c2_14489);
(void)({ const double t23756 = W8_14575; set(c2_14489, NM(162), Value(t23756), SITE(15511)); t23756; });
(void)({ const Value t23757 = c2_14489; invoke(t23757, NM(163), SITE(15512), nullptr, uint32_t(0)); });
}
}
(void)f1504(W8_14575, q2_14495, c2_14489, swing3_14516, run9_14503, moving_14502, o_14494);
(void)f1499(Value(function(w1506, "", 0, {Value(W8_14575), c2_14489, q2_14495}, 2)), c2_14489, bob_14508);
if (truthy(get(q2_14495, NM(993), SITE(15513)))) {
(void)f1500(Value(function(w1507, "", 0, {q2_14495, Value(W8_14575), o_14494, c2_14489}, 2)), c2_14489, q2_14495, turn5_14514, bob_14508);
} else {
if (truthy(get(q2_14495, NM(182), SITE(15514)))) {
(void)f1500(Value(function(w1508, "", 0, {Value(W8_14575), c2_14489, q2_14495, o_14494, wag_14501, Value(moving_14502), Value(ph_14506)}, 2)), c2_14489, q2_14495, turn5_14514, bob_14508);
}
}
(void)({ const Value t23758 = al_14510; set(c2_14489, NM(45), t23758, SITE(15515)); t23758; });
}
}

(void)({ const Value t23759 = get(C5_14498, NM(315), SITE(15516)); set(c2_14489, NM(158), t23759, SITE(15517)); t23759; });
for (Walk t23760(legs_14511); t23760.next();) { const Value t23761 = listOf(t23760.now()); Value i_14583 = element(t23761, 0.0); Value l_14584 = element(t23761, 1.0);
if (!truthy(double(i32(num(i_14583)) & i32(1.0)))) {
(void)f1509(i_14583, l_14584, true, q2_14495, C5_14498, c2_14489, big3_14500);
}
}
(void)({ const Value t23763 = (truthy(({ const Value t23762 = get(q2_14495, NM(122), SITE(15520)); !truthy(t23762) ? t23762 : Value(less(element(get(q2_14495, NM(122), SITE(15521)), 5.0), Value(0.08), 1)); })) ? get(C5_14498, NM(217), SITE(15518)) : get(C5_14498, NM(181), SITE(15519))); set(c2_14489, NM(158), t23763, SITE(15522)); t23763; });
(void)f1504(0.0, q2_14495, c2_14489, swing3_14516, run9_14503, moving_14502, o_14494);
if (truthy(({ const Value t23765 = ({ const Value t23764 = get(q2_14495, NM(122), SITE(15523)); !truthy(t23764) ? t23764 : element(get(q2_14495, NM(122), SITE(15524)), 5.0); }); !truthy(t23765) ? t23765 : Value(!truthy(run9_14503)); }))) {
{
const Value t23766 = listOf(get(q2_14495, NM(122), SITE(15525))); Value X_14585 = element(t23766, 0.0); Value Y_14586 = element(t23766, 1.0); Value dx_14587 = element(t23766, 2.0); Value dy_14588 = element(t23766, 3.0); Value T4_14589 = element(t23766, 5.0);
(void)({ const Value t23767 = get(C5_14498, NM(217), SITE(15526)); set(c2_14489, NM(158), t23767, SITE(15527)); t23767; });
(void)({ const Value t23768 = T4_14589; set(c2_14489, NM(162), t23768, SITE(15528)); t23768; });
(void)({ const Value t23769 = c2_14489; invoke(t23769, NM(159), SITE(15529), nullptr, uint32_t(0)); });
Value ex_14590 = add(add(X_14585, dx_14587), Value(((swing3_14516 * 0.16) * std::fabs(num(dy_14588))))); Value up6_14591 = ({ const Value t23770 = get(q2_14495, NM(635), SITE(15530)); !truthy(t23770) ? t23770 : Value(moving_14502); });
if (truthy(up6_14591)) {
{
(void)({ const Value t23771 = c2_14489; ({ const Value t23772[] = {add(X_14585, element(get(q2_14495, NM(635), SITE(15531)), 0.0)), add(Y_14586, element(get(q2_14495, NM(635), SITE(15532)), 1.0))}; invoke(t23771, NM(166), SITE(15533), t23772, uint32_t(2)); }); });
(void)({ const Value t23773 = c2_14489; ({ const Value t23774[] = {add(add(X_14585, element(get(q2_14495, NM(635), SITE(15534)), 0.0)), Value(0.02)), add(add(Y_14586, element(get(q2_14495, NM(635), SITE(15535)), 1.0)), Value(0.06))}; invoke(t23773, NM(165), SITE(15536), t23774, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t23775 = c2_14489; ({ const Value t23776[] = {ex_14590, add(Y_14586, Value((num(dy_14588) * 0.82)))}; invoke(t23775, NM(166), SITE(15537), t23776, uint32_t(2)); }); });
(void)({ const Value t23777 = c2_14489; ({ const Value t23778[] = {ex_14590, add(Y_14586, dy_14588)}; invoke(t23777, NM(165), SITE(15538), t23778, uint32_t(2)); }); });
}
}
(void)({ const Value t23779 = c2_14489; invoke(t23779, NM(163), SITE(15539), nullptr, uint32_t(0)); });
}
}

if (truthy(get(q2_14495, NM(993), SITE(15540)))) {
(void)f1500(Value(function(w1511, "", 0, {C5_14498, c2_14489, q2_14495, o_14494}, 2)), c2_14489, q2_14495, turn5_14514, bob_14508);
}
(void)f1499(Value(function(w1512, "", 0, {C5_14498, c2_14489, q2_14495}, 2)), c2_14489, bob_14508);
for (Walk t23780(legs_14511); t23780.next();) { const Value t23781 = listOf(t23780.now()); Value i_14598 = element(t23781, 0.0); Value l_14599 = element(t23781, 1.0);
if (truthy(double(i32(num(i_14598)) & i32(1.0)))) {
(void)f1509(i_14598, l_14599, false, q2_14495, C5_14498, c2_14489, big3_14500);
}
}
(void)f1499(Value(function(w1513, "", 0, {q2_14495, C5_14498, c2_14489, o_14494, Value(big3_14500), name_14490}, 2)), c2_14489, bob_14508);
if (truthy(get(q2_14495, NM(993), SITE(15541)))) {
(void)f1500(Value(function(w1514, "", 0, {c2_14489, C5_14498, q2_14495, o_14494}, 2)), c2_14489, q2_14495, turn5_14514, bob_14508);
} else {
if (truthy(get(q2_14495, NM(182), SITE(15542)))) {
(void)f1500(Value(function(w1515, "", 0, {q2_14495, o_14494, Value(big3_14500), c2_14489, name_14490, C5_14498, Value(m3_14497), al_14510, Value(w_14499), wag_14501, Value(turn5_14514), Value(moving_14502), Value(ph_14506)}, 2)), c2_14489, q2_14495, turn5_14514, bob_14508);
}
}
if (truthy(({ const Value t23782 = get(q2_14495, NM(999), SITE(15543)); !truthy(t23782) ? t23782 : Value(big3_14500); }))) {
{
(void)({ const Value t23783 = get(C5_14498, NM(315), SITE(15544)); set(c2_14489, NM(158), t23783, SITE(15545)); t23783; });
(void)({ const double t23784 = (num(get(q2_14495, NM(428), SITE(15546))) * 0.1); set(c2_14489, NM(162), Value(t23784), SITE(15547)); t23784; });
(void)({ const Value t23785 = c2_14489; ({ const Value t23786[] = {get(q2_14495, NM(999), SITE(15548))}; invoke(t23785, NM(163), SITE(15549), t23786, uint32_t(1)); }); });
}
}
(void)({ const Value t23787 = c2_14489; invoke(t23787, NM(38), SITE(15550), nullptr, uint32_t(0)); });
return undefined;
}
// moveTo 44367
Value w1595(const Call& c) { (void)c;   const Value o_15368 = c.fn->held_()[0]; const double c2_15363 = num(c.fn->held_()[1]); const double d_15364 = num(c.fn->held_()[2]);  Value x_15370 = c[0]; Value y_15371 = c[1]; 
return ({ const Value t25565 = o_15368; ({ Arr* t25566 = array(1); spread(t25566, f1594(x_15370, y_15371, c2_15363, d_15364)); const Value t25566r = invoke(t25565, NM(166), SITE(16764), t25566->a, uint32_t(t25566->n)); keep(t25566); t25566r; }); });
}
// at14 44587
Value f1609(double i_15477, Value P14_15469, Value n3_15470) { 
return element(P14_15469, Jmax(0.0, Jmin((num(n3_15470) - 1.0), i_15477)));
}
// wheel5 45660
Value f1685(Value w_15885, Value n3_15886, Value o_15562, Value ctx_15557, Value roll4_15584, Value dir_15566, Value p_15565, Value lv_15570, double W8_15582, double u_15583, Value base10_15585, Value P14_15574, Value rubber_15597, Value ink_15576, Value tone3_15575, double fin2_15572, Value a2_15563, bool bare6_15573, bool tiny_15581) { Globals& G = *now_; 
if (truthy(({ const bool t27206 = (less(n3_15886, Value(0.0), 1) && equal(n3_15886, get(o_15562, NM(1122), SITE(18037)))); t27206 ? Value(t27206) : ({ Value t27203; t27203 = ({ const Value t27204 = get(o_15562, NM(854), SITE(18038)); if (t27204.none()) goto L27202; ({ const Value t27205[] = {n3_15886}; invoke(t27204, NM(277), SITE(18039), t27205, uint32_t(1)); }); }); L27202: t27203; }); }))) {
return undefined;
}
bool burst_15887 = equal(n3_15886, get(o_15562, NM(637), SITE(18040))); double low9_15888 = (burst_15887 ? (Jmax(0.0, (({ Value t27207 = get(w_15885, NM(126), SITE(18041)); (num(t27207) - num(get(w_15885, NM(206), SITE(18042)))); }) - 0.045)) * 100.0) : 0.0);
(void)({ const Value t27208 = ctx_15557; invoke(t27208, NM(31), SITE(18043), nullptr, uint32_t(0)); });
(void)({ const Value t27209 = ctx_15557; ({ const Value t27210[] = {Value((num(get(w_15885, NM(7), SITE(18044))) * 100.0)), Value(((num(get(w_15885, NM(126), SITE(18045))) * 100.0) - low9_15888))}; invoke(t27209, NM(180), SITE(18046), t27210, uint32_t(2)); }); });
double R3_15889 = (num(get(w_15885, NM(126), SITE(18047))) * 100.0); double r_15890 = (num(get(w_15885, NM(206), SITE(18048))) * 100.0);
(void)({ const Value t27211 = ctx_15557; invoke(t27211, NM(159), SITE(18049), nullptr, uint32_t(0)); });
if (burst_15887) {
{
double N8_15901 = 26.0; double q2_15902 = (num((truthy(n3_15886) ? ({ const Value t27212 = get(o_15562, NM(1123), SITE(18050)); !t27212.none() ? t27212 : roll4_15584; }) : roll4_15584)) * num(dir_15566)); double floor9_15903 = (low9_15888 - R3_15889);
{ double m3_15907 = 0.0;
for (; (m3_15907 < N8_15901); (m3_15907 = (m3_15907 + 1.0))) {
{
double e_15908 = ((-q2_15902) + (({ double t27214 = m3_15907; (t27214 * G.TAU22_1284); }) / N8_15901)); double l2_15909 = (r_15890 + ((R3_15889 - r_15890) * ((Jmod(m3_15907, 9.0) == 4.0) ? 0.95 : (0.3 + (0.34 * f1686(m3_15907))))));
(void)({ const Value t27215 = ctx_15557; ({ const Value t27216[] = {Value((std::cos(e_15908) * l2_15909)), Value(Jmax(floor9_15903, (std::sin(e_15908) * l2_15909)))}; invoke(t27215, NM(165), SITE(18051), t27216, uint32_t(2)); }); });
}
} }
(void)({ const Value t27217 = ctx_15557; invoke(t27217, NM(164), SITE(18052), nullptr, uint32_t(0)); });
(void)({ const Value t27218 = ctx_15557; ({ const Value t27219[] = {Value(((-r_15890) * 1.02)), Value(floor9_15903)}; invoke(t27218, NM(166), SITE(18053), t27219, uint32_t(2)); }); });
(void)({ const Value t27220 = ctx_15557; ({ const Value t27221[] = {Value(((-r_15890) * 1.06)), Value((floor9_15903 + 5.5)), Value(((-r_15890) * 0.7)), Value((floor9_15903 + 6.0))}; invoke(t27220, NM(212), SITE(18054), t27221, uint32_t(4)); }); });
(void)({ const Value t27222 = ctx_15557; ({ const Value t27223[] = {Value((r_15890 * 0.7)), Value((floor9_15903 + 6.0))}; invoke(t27222, NM(165), SITE(18055), t27223, uint32_t(2)); }); });
(void)({ const Value t27224 = ctx_15557; ({ const Value t27225[] = {Value((r_15890 * 1.06)), Value((floor9_15903 + 5.5)), Value((r_15890 * 1.02)), Value(floor9_15903)}; invoke(t27224, NM(212), SITE(18056), t27225, uint32_t(4)); }); });
(void)({ const Value t27226 = ctx_15557; invoke(t27226, NM(164), SITE(18057), nullptr, uint32_t(0)); });
}
} else {
if (truthy(({ const Value t27228 = ({ const Value t27227 = get(element(get(p_15565, NM(1084), SITE(18058)), n3_15886), NM(1071), SITE(18059)); !truthy(t27227) ? t27227 : Value(equal(get(w_15885, NM(56), SITE(18060)), TX(1569))); }); !truthy(t27228) ? t27228 : lv_15570; }))) {
{
(void)({ const Value t27229 = ctx_15557; invoke(t27229, NM(31), SITE(18061), nullptr, uint32_t(0)); });
(void)({ const Value t27230 = ctx_15557; ({ const Value t27231[] = {Value(((-num(roll4_15584)) * num(dir_15566)))}; invoke(t27230, NM(556), SITE(18062), t27231, uint32_t(1)); }); });
(void)({ const Value t27232[] = {ctx_15557, Value(R3_15889)}; call(G.knobs_1311, undefined, t27232, uint32_t(2)); });
(void)({ const Value t27233 = ctx_15557; invoke(t27233, NM(38), SITE(18063), nullptr, uint32_t(0)); });
}
} else {
(void)({ const Value t27234 = ctx_15557; ({ const Value t27235[] = {Value(0.0), Value(0.0), Value(Jmax(r_15890, (R3_15889 - ((W8_15582 / u_15583) / 2.0)))), Value(0.0), Value(G.TAU22_1284)}; invoke(t27234, NM(175), SITE(18064), t27235, uint32_t(5)); }); });
}
}
Value see3_15891 = get(element(get(p_15565, NM(1084), SITE(18065)), n3_15886), NM(1071), SITE(18066));
if (truthy(see3_15891)) {
{
(void)({ const Value t27236 = ctx_15557; ({ const Value t27237[] = {Value((r_15890 - 0.4)), Value(0.0)}; invoke(t27236, NM(166), SITE(18067), t27237, uint32_t(2)); }); });
(void)({ const Value t27238 = ctx_15557; ({ const Value t27239[] = {Value(0.0), Value(0.0), Value((r_15890 - 0.4)), Value(0.0), Value(G.TAU22_1284)}; invoke(t27238, NM(175), SITE(18068), t27239, uint32_t(5)); }); });
}
}
(void)({ const Value t27240 = G.TYRE_1288; set(ctx_15557, NM(25), t27240, SITE(18069)); t27240; });
(void)({ const Value t27241 = base10_15585; set(ctx_15557, NM(45), t27241, SITE(18070)); t27241; });
(void)({ const Value t27242 = ctx_15557; ({ const Value t27243[] = {(truthy(see3_15891) ? TX(207) : TX(1570))}; invoke(t27242, NM(161), SITE(18071), t27243, uint32_t(1)); }); });
(void)({ const Value t27245 = (truthy(P14_15574) ? ({ const Value t27244[] = {Value(R3_15889)}; call(rubber_15597, undefined, t27244, uint32_t(1)); }) : ink_15576); set(ctx_15557, NM(158), t27245, SITE(18072)); t27245; });
(void)f1635(Value((W8_15582 * 0.85)), Value(0.8), u_15583, ctx_15557, base10_15585);
(void)({ const Value t27246 = ctx_15557; invoke(t27246, NM(163), SITE(18073), nullptr, uint32_t(0)); });
(void)({ const Value t27249 = (truthy(P14_15574) ? ({ const Value t27247[] = {({ const Value t27248[] = {get(P14_15574, NM(206), SITE(18074)), TX(1492), Value(0.25)}; call(G.mix5_1316, undefined, t27248, uint32_t(3)); })}; call(tone3_15575, undefined, t27247, uint32_t(1)); }) : ink_15576); set(ctx_15557, NM(158), t27249, SITE(18075)); t27249; });
if (truthy(({ const Value t27252 = ({ const Value t27251 = ({ const Value t27250 = P14_15574; !truthy(t27250) ? t27250 : lv_15570; }); !truthy(t27251) ? t27251 : Value(!burst_15887); }); !truthy(t27252) ? t27252 : Value(((R3_15889 - r_15890) > 2.0)); }))) {
{
Value g_15910 = ({ const Value t27253 = ctx_15557; ({ const Value t27254[] = {Value(0.0), Value(0.0), Value(r_15890), Value(0.0), Value(0.0), Value(R3_15889)}; invoke(t27253, NM(42), SITE(18076), t27254, uint32_t(6)); }); });
for (Walk t27255(listed({listed({Value(0.0), TX(1571)}), listed({Value(0.12), TX(1543)}), listed({Value(0.42), TX(1572)}), listed({Value(0.66), TX(233)}), listed({Value(0.8), TX(244)}), listed({Value(0.9), TX(1573)}), listed({Value(1.0), TX(1534)})})); t27255.next();) { const Value t27256 = listOf(t27255.now()); Value t_15911 = element(t27256, 0.0); Value h4_15912 = element(t27256, 1.0);
(void)({ const Value t27257 = g_15910; ({ const Value t27258[] = {t_15911, ({ const Value t27259[] = {h4_15912}; call(tone3_15575, undefined, t27259, uint32_t(1)); })}; invoke(t27257, NM(43), SITE(18077), t27258, uint32_t(2)); }); });
}
(void)({ const Value t27260 = ctx_15557; invoke(t27260, NM(159), SITE(18078), nullptr, uint32_t(0)); });
(void)({ const Value t27261 = ctx_15557; ({ const Value t27262[] = {Value(0.0), Value(0.0), Value((R3_15889 - 0.4)), Value(0.0), Value(G.TAU22_1284)}; invoke(t27261, NM(175), SITE(18079), t27262, uint32_t(5)); }); });
(void)({ const Value t27263 = ctx_15557; ({ const Value t27264[] = {Value(r_15890), Value(0.0)}; invoke(t27263, NM(166), SITE(18080), t27264, uint32_t(2)); }); });
(void)({ const Value t27265 = ctx_15557; ({ const Value t27266[] = {Value(0.0), Value(0.0), Value(r_15890), Value(0.0), Value(G.TAU22_1284)}; invoke(t27265, NM(175), SITE(18081), t27266, uint32_t(5)); }); });
(void)({ const double t27268 = ({ double t27267 = (num(base10_15585) * (equal(lv_15570, Value(2.0)) ? 1.0 : 0.8)); (t27267 * (truthy(see3_15891) ? 0.8 : 1.0)); }); set(ctx_15557, NM(45), Value(t27268), SITE(18082)); t27268; });
(void)({ const Value t27269 = g_15910; set(ctx_15557, NM(25), t27269, SITE(18083)); t27269; });
(void)({ const Value t27270 = ctx_15557; ({ const Value t27271[] = {TX(207)}; invoke(t27270, NM(161), SITE(18084), t27271, uint32_t(1)); }); });
if (equal(lv_15570, Value(2.0))) {
{
(void)({ const Value t27272 = ctx_15557; invoke(t27272, NM(159), SITE(18085), nullptr, uint32_t(0)); });
(void)({ const Value t27273 = ctx_15557; ({ const Value t27274[] = {Value(0.0), Value(0.0), Value((r_15890 + ((R3_15889 - r_15890) * 0.72))), Value(0.0), Value(G.TAU22_1284)}; invoke(t27273, NM(175), SITE(18086), t27274, uint32_t(5)); }); });
(void)f1635(Value(0.7), Value((0.3 * fin2_15572)), u_15583, ctx_15557, base10_15585);
(void)({ const Value t27276 = ({ const Value t27275[] = {TX(1574)}; call(tone3_15575, undefined, t27275, uint32_t(1)); }); set(ctx_15557, NM(158), t27276, SITE(18087)); t27276; });
(void)({ const Value t27277 = ctx_15557; invoke(t27277, NM(163), SITE(18088), nullptr, uint32_t(0)); });
(void)({ const Value t27280 = ({ const Value t27278[] = {({ const Value t27279[] = {get(P14_15574, NM(206), SITE(18089)), TX(1492), Value(0.25)}; call(G.mix5_1316, undefined, t27279, uint32_t(3)); })}; call(tone3_15575, undefined, t27278, uint32_t(1)); }); set(ctx_15557, NM(158), t27280, SITE(18090)); t27280; });
}
}
}
}
if (truthy(({ const Value t27282 = ({ const bool t27281 = equal(get(w_15885, NM(56), SITE(18091)), TX(1575)); !t27281 ? Value(t27281) : P14_15574; }); !truthy(t27282) ? t27282 : Value(!burst_15887); }))) {
{
(void)({ const Value t27283 = ctx_15557; invoke(t27283, NM(159), SITE(18092), nullptr, uint32_t(0)); });
(void)({ const Value t27284 = ctx_15557; ({ const Value t27285[] = {Value(0.0), Value(0.0), Value((((R3_15889 * 0.86) + r_15890) / 2.0)), Value(0.0), Value(G.TAU22_1284)}; invoke(t27284, NM(175), SITE(18093), t27285, uint32_t(5)); }); });
(void)({ const double t27286 = ((R3_15889 * 0.86) - r_15890); set(ctx_15557, NM(162), Value(t27286), SITE(18094)); t27286; });
(void)({ const Value t27287 = base10_15585; set(ctx_15557, NM(45), t27287, SITE(18095)); t27287; });
(void)({ const Value t27289 = ({ const Value t27288[] = {TX(1576)}; call(tone3_15575, undefined, t27288, uint32_t(1)); }); set(ctx_15557, NM(158), t27289, SITE(18096)); t27289; });
(void)({ const Value t27290 = ctx_15557; invoke(t27290, NM(163), SITE(18097), nullptr, uint32_t(0)); });
(void)({ const Value t27293 = ({ const Value t27291[] = {({ const Value t27292[] = {get(P14_15574, NM(206), SITE(18098)), TX(1492), Value(0.25)}; call(G.mix5_1316, undefined, t27292, uint32_t(3)); })}; call(tone3_15575, undefined, t27291, uint32_t(1)); }); set(ctx_15557, NM(158), t27293, SITE(18099)); t27293; });
}
} else {
if (truthy(({ const Value t27295 = ({ const bool t27294 = equal(get(w_15885, NM(56), SITE(18100)), TX(1575)); !t27294 ? Value(t27294) : lv_15570; }); !truthy(t27295) ? t27295 : Value(!burst_15887); }))) {
{
(void)({ const Value t27296 = ctx_15557; invoke(t27296, NM(159), SITE(18101), nullptr, uint32_t(0)); });
(void)({ const Value t27297 = ctx_15557; ({ const Value t27298[] = {Value(0.0), Value(0.0), Value((((R3_15889 * 0.86) + r_15890) / 2.0)), Value(0.0), Value(G.TAU22_1284)}; invoke(t27297, NM(175), SITE(18102), t27298, uint32_t(5)); }); });
(void)({ const double t27299 = ((R3_15889 * 0.86) - r_15890); set(ctx_15557, NM(162), Value(t27299), SITE(18103)); t27299; });
(void)({ const double t27300 = (num(base10_15585) * 0.2); set(ctx_15557, NM(45), Value(t27300), SITE(18104)); t27300; });
(void)({ const Value t27301 = ctx_15557; invoke(t27301, NM(163), SITE(18105), nullptr, uint32_t(0)); });
}
}
}
if (truthy(({ const Value t27304 = ({ const Value t27303 = ({ const bool t27302 = equal(get(w_15885, NM(56), SITE(18106)), TX(1569)); !t27302 ? Value(t27302) : lv_15570; }); !truthy(t27303) ? t27303 : Value(!burst_15887); }); !truthy(t27304) ? t27304 : Value(!truthy(see3_15891)); }))) {
{
(void)({ const Value t27305 = ctx_15557; invoke(t27305, NM(31), SITE(18107), nullptr, uint32_t(0)); });
(void)({ const Value t27306 = ctx_15557; ({ const Value t27307[] = {Value(((-num(roll4_15584)) * num(dir_15566)))}; invoke(t27306, NM(556), SITE(18108), t27307, uint32_t(1)); }); });
(void)({ const Value t27308 = ctx_15557; invoke(t27308, NM(159), SITE(18109), nullptr, uint32_t(0)); });
(void)({ const Value t27309 = ctx_15557; ({ const Value t27310[] = {Value(0.0), Value(0.0), Value((R3_15889 - 1.0)), Value(0.0), Value(G.TAU22_1284)}; invoke(t27309, NM(175), SITE(18110), t27310, uint32_t(5)); }); });
(void)({ const Value t27311 = ctx_15557; ({ const Value t27312[] = {listed({Value(2.2), Value(3.4)})}; invoke(t27311, NM(1124), SITE(18111), t27312, uint32_t(1)); }); });
(void)({ const double t27313 = 2.6; set(ctx_15557, NM(162), Value(t27313), SITE(18112)); t27313; });
(void)({ const Value t27314 = TX(666); set(ctx_15557, NM(157), t27314, SITE(18113)); t27314; });
(void)({ const double t27315 = (num(base10_15585) * 0.45); set(ctx_15557, NM(45), Value(t27315), SITE(18114)); t27315; });
(void)({ const Value t27316 = ctx_15557; invoke(t27316, NM(163), SITE(18115), nullptr, uint32_t(0)); });
(void)({ const Value t27317 = ctx_15557; invoke(t27317, NM(38), SITE(18116), nullptr, uint32_t(0)); });
}
}
bool lead_15892 = (less(n3_15886, Value(0.0), 1) && equal(n3_15886, Value((num(lengthOf(get(a2_15563, NM(583), SITE(18117)), SITE(18118))) - 1.0)))); Value angle_15893 = ((lead_15892 && ({ Value t27319 = get(o_15562, NM(1123), SITE(18123)); !equal(t27319, ({ 0.0; undefined; })); })) ? get(o_15562, NM(1123), SITE(18119)) : Value(({ double t27318 = (num(roll4_15584) * num(get(element(get(a2_15563, NM(583), SITE(18120)), 0.0), NM(126), SITE(18121)))); (t27318 / num(get(w_15885, NM(126), SITE(18122)))); })));
(void)({ Value t27321; t27321 = ({ const Value t27322 = G.drawCar_6118; const Value t27323 = get(t27322, NM(1125), SITE(18124)); if (t27323.none()) goto L27320; ({ const Value t27324[] = {n3_15886, angle_15893, (lead_15892 ? ({ const Value t27325 = get(o_15562, NM(1126), SITE(18125)); !t27325.none() ? t27325 : get(o_15562, NM(1127), SITE(18126)); }) : get(o_15562, NM(1127), SITE(18127)))}; call(t27323, t27322, t27324, uint32_t(3)); }); }); L27320: t27321; });
(void)({ const Value t27326 = ctx_15557; ({ const Value t27327[] = {Value(((-num(angle_15893)) * num(dir_15566)))}; invoke(t27326, NM(556), SITE(18128), t27327, uint32_t(1)); }); });
if (truthy(({ const Value t27328 = see3_15891; !truthy(t27328) ? t27328 : P14_15574; }))) {
{
(void)({ Value t27331 = element(get(p_15565, NM(1084), SITE(18129)), n3_15886); Value t27332 = ({ const Value t27330 = (lead_15892 ? ({ const Value t27329 = get(o_15562, NM(1126), SITE(18130)); !t27329.none() ? t27329 : get(o_15562, NM(1127), SITE(18131)); }) : get(o_15562, NM(1127), SITE(18132))); truthy(t27330) ? t27330 : Value(0.0); }); f1672(t27331, r_15890, t27332, (num(angle_15893) * num(dir_15566)), ctx_15557, tone3_15575, u_15583, base10_15585, lv_15570, fin2_15572, P14_15574); });
(void)({ const Value t27333 = ctx_15557; invoke(t27333, NM(38), SITE(18133), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t27334 = ctx_15557; ({ const Value t27335[] = {Value(r_15890), Value(r_15890)}; invoke(t27334, NM(155), SITE(18134), t27335, uint32_t(2)); }); });
double l_15894 = (1.0 / (u_15583 * r_15890)); Value metal_15895 = ({ const Value t27336 = P14_15574; !truthy(t27336) ? t27336 : (truthy(get(P14_15574, NM(1041), SITE(18137))) ? get(P14_15574, NM(206), SITE(18135)) : get(P14_15574, NM(206), SITE(18136))); });
if (((r_15890 * u_15583) > 1.6)) {
{
(void)({ const Value t27337 = ctx_15557; invoke(t27337, NM(159), SITE(18138), nullptr, uint32_t(0)); });
(void)({ const Value t27338 = ctx_15557; ({ const Value t27339[] = {Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(G.TAU22_1284)}; invoke(t27338, NM(175), SITE(18139), t27339, uint32_t(5)); }); });
(void)({ const double t27340 = ((equal(lv_15570, Value(2.0)) ? 0.9 : 0.8) * l_15894); set(ctx_15557, NM(162), Value(t27340), SITE(18140)); t27340; });
(void)({ const double t27341 = (num(base10_15585) * 0.7); set(ctx_15557, NM(45), Value(t27341), SITE(18141)); t27341; });
(void)({ const Value t27342 = ctx_15557; invoke(t27342, NM(163), SITE(18142), nullptr, uint32_t(0)); });
}
}
Value sp_15896 = element(get(p_15565, NM(1084), SITE(18143)), n3_15886); bool fine_15897 = (equal(lv_15570, Value(2.0)) || ((r_15890 * u_15583) > G.NEAR2_1283));
if (truthy(({ const Value t27344 = ({ const Value t27343 = P14_15574; !truthy(t27343) ? t27343 : element(sp_15896, 2.0); }); !truthy(t27344) ? t27344 : Value(fine_15897); }))) {
(void)f1668(sp_15896, metal_15895, roll4_15584, dir_15566, base10_15585, ctx_15557, o_15562, tone3_15575, lv_15570, fin2_15572, P14_15574);
} else {
if (truthy(({ const Value t27346 = ({ const Value t27345 = P14_15574; !truthy(t27345) ? t27345 : Value(fine_15897); }); !truthy(t27346) ? t27346 : get(sp_15896, NM(1070), SITE(18144)); }))) {
(void)f1665(sp_15896, metal_15895, l_15894, ({ const Value t27348 = (lead_15892 ? ({ const Value t27347 = get(o_15562, NM(1126), SITE(18145)); !t27347.none() ? t27347 : get(o_15562, NM(1127), SITE(18146)); }) : get(o_15562, NM(1127), SITE(18147))); truthy(t27348) ? t27348 : Value(0.0); }), ctx_15557, tone3_15575, base10_15585, o_15562, roll4_15584, dir_15566);
} else {
if (truthy(({ const Value t27349 = P14_15574; !truthy(t27349) ? t27349 : Value(fine_15897); }))) {
{
(void)({ const Value t27350 = ctx_15557; invoke(t27350, NM(159), SITE(18148), nullptr, uint32_t(0)); });
(void)({ const Value t27351 = ctx_15557; ({ const Value t27352[] = {Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(G.TAU22_1284)}; invoke(t27351, NM(175), SITE(18149), t27352, uint32_t(5)); }); });
(void)({ const Value t27355 = ({ const Value t27353[] = {({ const Value t27354[] = {TX(209), metal_15895, Value(0.16)}; call(G.mix5_1316, undefined, t27354, uint32_t(3)); })}; call(tone3_15575, undefined, t27353, uint32_t(1)); }); set(ctx_15557, NM(25), t27355, SITE(18150)); t27355; });
(void)({ const Value t27356 = base10_15585; set(ctx_15557, NM(45), t27356, SITE(18151)); t27356; });
(void)({ const Value t27357 = ctx_15557; invoke(t27357, NM(161), SITE(18152), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(({ const Value t27359 = ({ const Value t27358 = P14_15574; !truthy(t27358) ? t27358 : element(sp_15896, 2.0); }); !truthy(t27359) ? t27359 : Value(fine_15897); }))) {
} else {
if (truthy(({ const Value t27360 = element(sp_15896, 2.0); !truthy(t27360) ? t27360 : Value(fine_15897); }))) {
{
(void)({ const Value t27361 = ctx_15557; invoke(t27361, NM(159), SITE(18153), nullptr, uint32_t(0)); });
(void)({ const Value t27362 = ctx_15557; ({ const Value t27363[] = {Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(G.TAU22_1284)}; invoke(t27362, NM(175), SITE(18154), t27363, uint32_t(5)); }); });
(void)({ const Value t27364 = base10_15585; set(ctx_15557, NM(45), t27364, SITE(18155)); t27364; });
(void)({ const Value t27365 = (bare6_15573 ? TX(1443) : G.RIM_1290); set(ctx_15557, NM(25), t27365, SITE(18156)); t27365; });
(void)({ const Value t27366 = ctx_15557; invoke(t27366, NM(161), SITE(18157), nullptr, uint32_t(0)); });
if ((!bare6_15573 && less(element(sp_15896, 2.0), Value(2.0), 0))) {
{
(void)({ const Value t27367 = G.VOID_1289; set(ctx_15557, NM(25), t27367, SITE(18158)); t27367; });
(void)({ const Value t27368 = ctx_15557; ({ const Value t27369[] = {element(sp_15896, 0.0)}; invoke(t27368, NM(161), SITE(18159), t27369, uint32_t(1)); }); });
}
}
}
}
}
if (truthy(({ const Value t27373 = ({ const Value t27371 = ({ const Value t27370 = P14_15574; !truthy(t27370) ? t27370 : element(sp_15896, 2.0); }); !truthy(t27371) ? t27371 : Value(fine_15897); }); !truthy(t27373) ? t27373 : Value(!truthy((lead_15892 ? ({ const Value t27372 = get(o_15562, NM(1126), SITE(18160)); !t27372.none() ? t27372 : get(o_15562, NM(1127), SITE(18161)); }) : get(o_15562, NM(1127), SITE(18162))))); }))) {
(void)({ const Value t27374 = TX(1528); set(ctx_15557, NM(158), t27374, SITE(18163)); t27374; });
}
(void)({ const double t27375 = ((equal(lv_15570, Value(2.0)) ? 0.8 : 0.75) * l_15894); set(ctx_15557, NM(162), Value(t27375), SITE(18164)); t27375; });
double strong_15898 = (num(base10_15585) * (truthy(lv_15570) ? (truthy(element(sp_15896, 2.0)) ? 0.8 : 0.7) : (tiny_15581 ? 0.4 : 0.55))); Value blur3_15899 = ({ const Value t27377 = (lead_15892 ? ({ const Value t27376 = get(o_15562, NM(1126), SITE(18165)); !t27376.none() ? t27376 : get(o_15562, NM(1127), SITE(18166)); }) : get(o_15562, NM(1127), SITE(18167))); truthy(t27377) ? t27377 : Value(0.0); });
double small11_15900 = (truthy(({ const Value t27381 = ({ const Value t27380 = P14_15574; !truthy(t27380) ? t27380 : Value(!fine_15897); }); !truthy(t27381) ? t27381 : Value(((r_15890 * u_15583) > 1.6)); })) ? (truthy(({ const Value t27378 = regex(TX(1578), ""); ({ const Value t27379[] = {get(w_15885, NM(56), SITE(18170))}; invoke(t27378, NM(210), SITE(18171), t27379, uint32_t(1)); }); })) ? 1.0 : (equal(get(w_15885, NM(56), SITE(18169)), TX(1577)) ? 2.0 : (truthy(get(sp_15896, NM(1070), SITE(18168))) ? 3.0 : 0.0))) : 0.0);
if (truthy(({ const Value t27383 = ({ const Value t27382 = P14_15574; !truthy(t27382) ? t27382 : Value(fine_15897); }); !truthy(t27383) ? t27383 : get(sp_15896, NM(1070), SITE(18172)); }))) {
} else {
if (truthy(blur3_15899)) {
{
(void)({ const Value t27384 = ctx_15557; invoke(t27384, NM(159), SITE(18173), nullptr, uint32_t(0)); });
(void)({ const Value t27385 = ctx_15557; ({ const Value t27386[] = {Value(0.0), Value(0.0), Value(0.97), Value(0.0), Value(G.TAU22_1284)}; invoke(t27385, NM(175), SITE(18174), t27386, uint32_t(5)); }); });
(void)({ const Value t27387 = ink_15576; set(ctx_15557, NM(25), t27387, SITE(18175)); t27387; });
(void)({ const double t27388 = ((num(base10_15585) * 0.13) * num(blur3_15899)); set(ctx_15557, NM(45), Value(t27388), SITE(18176)); t27388; });
(void)({ const Value t27389 = ctx_15557; invoke(t27389, NM(161), SITE(18177), nullptr, uint32_t(0)); });
(void)({ const Value t27390 = ctx_15557; invoke(t27390, NM(159), SITE(18178), nullptr, uint32_t(0)); });
for (Walk t27391(listed({Value(0.34), Value(0.66)})); t27391.next();) { Value q2_15913 = t27391.now();
{
(void)({ const Value t27392 = ctx_15557; ({ const Value t27393[] = {q2_15913, Value(0.0)}; invoke(t27392, NM(166), SITE(18179), t27393, uint32_t(2)); }); });
(void)({ const Value t27394 = ctx_15557; ({ const Value t27395[] = {Value(0.0), Value(0.0), q2_15913, Value(0.0), Value(G.TAU22_1284)}; invoke(t27394, NM(175), SITE(18180), t27395, uint32_t(5)); }); });
}
}
(void)({ const double t27396 = ((strong_15898 * 0.34) * num(blur3_15899)); set(ctx_15557, NM(45), Value(t27396), SITE(18181)); t27396; });
(void)({ const Value t27397 = ctx_15557; invoke(t27397, NM(163), SITE(18182), nullptr, uint32_t(0)); });
if (less(blur3_15899, Value(0.99), 0)) {
for (Walk t27398(listed({listed({Value(0.0), Value(0.6)}), listed({Value(0.16), Value(0.4)}), listed({Value(0.32), Value(0.2)})})); t27398.next();) { const Value t27399 = listOf(t27398.now()); Value a3_15914 = element(t27399, 0.0); Value q2_15915 = element(t27399, 1.0);
{
(void)({ const Value t27400 = ctx_15557; invoke(t27400, NM(31), SITE(18183), nullptr, uint32_t(0)); });
(void)({ const Value t27401 = ctx_15557; ({ const Value t27402[] = {Value(((num(a3_15914) * num(dir_15566)) * num(blur3_15899)))}; invoke(t27401, NM(556), SITE(18184), t27402, uint32_t(1)); }); });
(void)({ const double t27404 = ({ double t27403 = (strong_15898 * (1.0 - num(blur3_15899))); (t27403 * num((truthy(a3_15914) ? q2_15915 : Value((1.0 - (0.4 * num(blur3_15899))))))); }); set(ctx_15557, NM(45), Value(t27404), SITE(18185)); t27404; });
(void)({ const Value t27405 = ctx_15557; ({ const Value t27406[] = {element(sp_15896, (fine_15897 ? 0.0 : 1.0))}; invoke(t27405, NM(163), SITE(18186), t27406, uint32_t(1)); }); });
(void)({ const Value t27407 = ctx_15557; invoke(t27407, NM(38), SITE(18187), nullptr, uint32_t(0)); });
}
}
}
}
} else {
if (!truthy(({ const Value t27410 = P14_15574; !truthy(t27410) ? t27410 : ({ const Value t27409 = ({ const Value t27408 = element(sp_15896, 4.0); !truthy(t27408) ? t27408 : Value(fine_15897); }); truthy(t27409) ? t27409 : Value(small11_15900); }); }))) {
{
(void)({ const double t27411 = strong_15898; set(ctx_15557, NM(45), Value(t27411), SITE(18188)); t27411; });
(void)({ const Value t27412 = ctx_15557; ({ const Value t27413[] = {element(sp_15896, (fine_15897 ? 0.0 : 1.0))}; invoke(t27412, NM(163), SITE(18189), t27413, uint32_t(1)); }); });
}
}
}
}
if (truthy(small11_15900)) {
{
bool L3_15916 = (small11_15900 == 1.0);
for (Walk t27414((L3_15916 ? listed({listed({Value(0.93), TX(1579)}), listed({Value(0.62), TX(1550)}), listed({Value(0.5), TX(1580)}), listed({Value(0.2), TX(1581)})}) : ((small11_15900 == 3.0) ? listed({listed({Value(0.98), TX(1582)}), listed({Value(0.8), TX(1550)}), listed({Value(0.2), TX(1582)})}) : listed({listed({Value(0.95), TX(217)}), listed({Value(0.6), TX(1579)})})))); t27414.next();) { const Value t27415 = listOf(t27414.now()); Value q2_15917 = element(t27415, 0.0); Value h4_15918 = element(t27415, 1.0);
{
(void)({ const Value t27416 = ctx_15557; invoke(t27416, NM(159), SITE(18190), nullptr, uint32_t(0)); });
(void)({ const Value t27417 = ctx_15557; ({ const Value t27418[] = {Value(0.0), Value(0.0), q2_15917, Value(0.0), Value(G.TAU22_1284)}; invoke(t27417, NM(175), SITE(18191), t27418, uint32_t(5)); }); });
(void)({ const Value t27420 = ({ const Value t27419[] = {h4_15918}; call(tone3_15575, undefined, t27419, uint32_t(1)); }); set(ctx_15557, NM(25), t27420, SITE(18192)); t27420; });
(void)({ const Value t27421 = base10_15585; set(ctx_15557, NM(45), t27421, SITE(18193)); t27421; });
(void)({ const Value t27422 = ctx_15557; invoke(t27422, NM(161), SITE(18194), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(({ const Value t27426 = ({ const Value t27425 = ({ const Value t27423 = regex(TX(1578), ""); ({ const Value t27424[] = {get(w_15885, NM(56), SITE(18195))}; invoke(t27423, NM(210), SITE(18196), t27424, uint32_t(1)); }); }); !truthy(t27425) ? t27425 : P14_15574; }); !truthy(t27426) ? t27426 : Value(fine_15897); }))) {
(void)({ bool t27427 = equal(get(w_15885, NM(56), SITE(18197)), TX(1583)); f1680(t27427, l_15894, (num(angle_15893) * num(dir_15566)), blur3_15899, ctx_15557, tone3_15575, base10_15585); });
}
if (truthy(({ const Value t27429 = ({ const bool t27428 = equal(get(w_15885, NM(56), SITE(18198)), TX(1577)); !t27428 ? Value(t27428) : P14_15574; }); !truthy(t27429) ? t27429 : Value(fine_15897); }))) {
{
Value g_15919 = ({ const Value t27430 = ctx_15557; ({ const Value t27431[] = {Value((-0.2)), Value(0.24), Value(0.03), Value(0.0), Value(0.0), Value(0.6)}; invoke(t27430, NM(42), SITE(18199), t27431, uint32_t(6)); }); });
(void)({ const Value t27432 = g_15919; ({ const Value t27433[] = {Value(0.0), ({ const Value t27434[] = {TX(1584)}; call(tone3_15575, undefined, t27434, uint32_t(1)); })}; invoke(t27432, NM(43), SITE(18200), t27433, uint32_t(2)); }); });
(void)({ const Value t27435 = g_15919; ({ const Value t27436[] = {Value(0.42), ({ const Value t27437[] = {TX(1585)}; call(tone3_15575, undefined, t27437, uint32_t(1)); })}; invoke(t27435, NM(43), SITE(18201), t27436, uint32_t(2)); }); });
(void)({ const Value t27438 = g_15919; ({ const Value t27439[] = {Value(0.8), ({ const Value t27440[] = {TX(1586)}; call(tone3_15575, undefined, t27440, uint32_t(1)); })}; invoke(t27438, NM(43), SITE(18202), t27439, uint32_t(2)); }); });
(void)({ const Value t27441 = g_15919; ({ const Value t27442[] = {Value(1.0), ({ const Value t27443[] = {TX(1580)}; call(tone3_15575, undefined, t27443, uint32_t(1)); })}; invoke(t27441, NM(43), SITE(18203), t27442, uint32_t(2)); }); });
(void)({ const Value t27444 = base10_15585; set(ctx_15557, NM(45), t27444, SITE(18204)); t27444; });
(void)({ const Value t27445 = g_15919; set(ctx_15557, NM(25), t27445, SITE(18205)); t27445; });
(void)({ const Value t27446 = ctx_15557; invoke(t27446, NM(159), SITE(18206), nullptr, uint32_t(0)); });
(void)({ const Value t27447 = ctx_15557; ({ const Value t27448[] = {Value(0.0), Value(0.0), Value(0.6), Value(0.0), Value(G.TAU22_1284)}; invoke(t27447, NM(175), SITE(18207), t27448, uint32_t(5)); }); });
(void)({ const Value t27449 = ctx_15557; invoke(t27449, NM(161), SITE(18208), nullptr, uint32_t(0)); });
(void)({ const Value t27450 = TX(1557); set(ctx_15557, NM(158), t27450, SITE(18209)); t27450; });
(void)({ const double t27451 = (0.8 * l_15894); set(ctx_15557, NM(162), Value(t27451), SITE(18210)); t27451; });
(void)({ const Value t27452 = ctx_15557; invoke(t27452, NM(163), SITE(18211), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t27453 = ctx_15557; invoke(t27453, NM(38), SITE(18212), nullptr, uint32_t(0)); });
return undefined;
}
Value w1685(const Call& c) { (void)c; const Value o_15562 = c.fn->held_()[0]; const Value ctx_15557 = c.fn->held_()[1]; const Value roll4_15584 = c.fn->held_()[2]; const Value dir_15566 = c.fn->held_()[3]; const Value p_15565 = c.fn->held_()[4]; const Value lv_15570 = c.fn->held_()[5]; const double W8_15582 = num(c.fn->held_()[6]); const double u_15583 = num(c.fn->held_()[7]); const Value base10_15585 = c.fn->held_()[8]; const Value P14_15574 = c.fn->held_()[9]; const Value rubber_15597 = c.fn->held_()[10]; const Value ink_15576 = c.fn->held_()[11]; const Value tone3_15575 = c.fn->held_()[12]; const double fin2_15572 = num(c.fn->held_()[13]); const Value a2_15563 = c.fn->held_()[14]; const bool bare6_15573 = truthy(c.fn->held_()[15]); const bool tiny_15581 = truthy(c.fn->held_()[16]); return Value(f1685(c[0], c[1], o_15562, ctx_15557, roll4_15584, dir_15566, p_15565, lv_15570, W8_15582, u_15583, base10_15585, P14_15574, rubber_15597, ink_15576, tone3_15575, fin2_15572, a2_15563, bare6_15573, tiny_15581)); }
// function 48341
Value w1736(const Call& c) { (void)c;   const Value z_16722 = c.fn->held_()[0]; const Value f3_16615 = c.fn->held_()[1]; const Value dz_16616 = c.fn->held_()[2]; const Value r_16717 = c.fn->held_()[3]; const double id_16741 = num(c.fn->held_()[4]); const double seed2_16742 = num(c.fn->held_()[5]); const Value stay_16629 = c.fn->held_()[6]; const Value X_16739 = c.fn->held_()[7]; const double m3_16723 = num(c.fn->held_()[8]); const Value carX_16622 = c.fn->held_()[9]; const double at14_16736 = num(c.fn->held_()[10]); const double dr_16727 = num(c.fn->held_()[11]); const Value s2_16617 = c.fn->held_()[12]; const double come_16740 = num(c.fn->held_()[13]); const Value yh_16614 = c.fn->held_()[14]; const Value box10_16611 = c.fn->held_()[15]; const double soon2_16634 = num(c.fn->held_()[16]); const Value right_16612 = c.fn->held_()[17]; const Value here3_16620 = c.fn->held_()[18]; const double clear2_16627 = num(c.fn->held_()[19]); const Value L3_16610 = c.fn->held_()[20]; const Value H6_16623 = c.fn->held_()[21]; const Value K_16608 = c.fn->held_()[22]; const Value cx_16625 = c.fn->held_()[23]; const Value rain2_16628 = c.fn->held_()[24]; Box* SPOT2_16643 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* drawn2_16638 = reinterpret_cast<Box*>(c.fn->held_()[26].b); const Value time_16619 = c.fn->held_()[27]; const Value c2_16609 = c.fn->held_()[28];  Value q2_16759 = c[0]; Value n3_16760 = c[1]; 
if (less(element(q2_16759, 2.0), Value(0.0), 1)) {
(void)f1735(q2_16759, n3_16760, z_16722, f3_16615, dz_16616, r_16717, id_16741, seed2_16742, stay_16629, X_16739, m3_16723, carX_16622, at14_16736, dr_16727, s2_16617, come_16740, yh_16614, box10_16611, soon2_16634, right_16612, here3_16620, clear2_16627, L3_16610, H6_16623, K_16608, cx_16625, rain2_16628, SPOT2_16643, drawn2_16638, time_16619, c2_16609);
}
return undefined;
}
// wash4 52955
Value f1847(Value l_17562, Value q2_17563, Value c2_17516, Value K_17514, Value R3_17515, Value PX_17517, Value css12_17520, double shown3_17530, Value parts4_17537) { Globals& G = *now_; 
Value k_17564 = f1845(Value((num(({ Value t30424 = get(q2_17563, NM(95), SITE(19796)); add(t30424, get(q2_17563, NM(96), SITE(19797))); })) / 2.0)), parts4_17537); Value C5_17565 = f1840(({ const Value t30425 = get(k_17564, NM(291), SITE(19798)); ({ const Value t30426[] = {Value(function(w1848, "", 2, {q2_17563}, 2))}; invoke(t30425, NM(16), SITE(19799), t30426, uint32_t(1)); }); }), K_17514);
(void)({ const Value t30427 = c2_17516; invoke(t30427, NM(159), SITE(19800), nullptr, uint32_t(0)); });
for (Walk t30428(l_17562); t30428.next();) { Value e_17568 = t30428.now();
(void)({ const Value t30429[] = {K_17514, R3_17515, get(e_17568, NM(95), SITE(19801)), get(e_17568, NM(96), SITE(19802)), get(e_17568, NM(1297), SITE(19803)), get(e_17568, NM(1295), SITE(19804))}; call(G.piece_1611, undefined, t30429, uint32_t(6)); });
}
if (({ Value t30430 = get(q2_17563, NM(1294), SITE(19805)); !equal(t30430, ({ 0.0; undefined; })); })) {
{
Value x02_17569 = ({ const Value t30431[] = {get(q2_17563, NM(221), SITE(19806)), Value(30.0)}; call(PX_17517, undefined, t30431, uint32_t(2)); }); Value x12_17570 = ({ const Value t30432[] = {get(q2_17563, NM(126), SITE(19807)), Value(30.0)}; call(PX_17517, undefined, t30432, uint32_t(2)); }); Value g_17571 = ({ const Value t30433 = c2_17516; ({ const Value t30434[] = {x02_17569, Value(0.0), x12_17570, Value(0.0)}; invoke(t30433, NM(265), SITE(19808), t30434, uint32_t(4)); }); });
(void)({ const Value t30435 = g_17571; ({ const Value t30436[] = {Value(0.0), ({ const Value t30437[] = {C5_17565, Value(((0.9 * num(get(q2_17563, NM(1294), SITE(19809)))) * shown3_17530))}; call(css12_17520, undefined, t30437, uint32_t(2)); })}; invoke(t30435, NM(43), SITE(19810), t30436, uint32_t(2)); }); });
(void)({ const Value t30438 = g_17571; ({ const Value t30439[] = {Value(1.0), ({ const Value t30440[] = {C5_17565, Value(((0.9 * num(get(q2_17563, NM(1298), SITE(19811)))) * shown3_17530))}; call(css12_17520, undefined, t30440, uint32_t(2)); })}; invoke(t30438, NM(43), SITE(19812), t30439, uint32_t(2)); }); });
(void)({ const Value t30441 = g_17571; set(c2_17516, NM(25), t30441, SITE(19813)); t30441; });
}
} else {
(void)({ const Value t30443 = ({ const Value t30442[] = {C5_17565, Value(shown3_17530)}; call(css12_17520, undefined, t30442, uint32_t(2)); }); set(c2_17516, NM(25), t30443, SITE(19814)); t30443; });
}
(void)({ const Value t30444 = c2_17516; invoke(t30444, NM(161), SITE(19815), nullptr, uint32_t(0)); });
return undefined;
}
// function 53266
Value w1915(const Call& c) { (void)c;     Value q2_17881 = c[0]; 
return Value((f1904(q2_17881) + 0.6));
}
// at14 57228
Value f2089(Value X2_19781, Box* PX_18603, Value z_19767, Box* PY_18604, Value world_18569, Box* land_18585, Box* carX_18598, Box* s2_18590, Box* f3_18588, Box* dz_18580, Box* yh_18600, Box* H0_18597) { 
return listed({f2216(X2_19781, z_19767, carX_18598, s2_18590, f3_18588, dz_18580), Value((less(z_19767, Value(52.0), 0) ? f2217(({ const Value t36214 = world_18569; ({ const Value t36215[] = {X2_19781}; invoke(t36214, NM(40), SITE(23220), t36215, uint32_t(1)); }); }), z_19767, yh_18600, H0_18597, f3_18588, dz_18580) : (f2217(({ const Value t36216 = land_18585->v; ({ const Value t36217[] = {X2_19781, z_19767}; invoke(t36216, NM(53), SITE(23221), t36217, uint32_t(2)); }); }), z_19767, yh_18600, H0_18597, f3_18588, dz_18580) + 1.0)))});
}
Value w2089(const Call& c) { (void)c; Box* PX_18603 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value z_19767 = c.fn->held_()[1]; Box* PY_18604 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value world_18569 = c.fn->held_()[3]; Box* land_18585 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* carX_18598 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* s2_18590 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* f3_18588 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* dz_18580 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* yh_18600 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* H0_18597 = reinterpret_cast<Box*>(c.fn->held_()[10].b); return Value(f2089(c[0], PX_18603, z_19767, PY_18604, world_18569, land_18585, carX_18598, s2_18590, f3_18588, dz_18580, yh_18600, H0_18597)); }
// face4 57466
Value f2109(Value q2_19943, Box* f3_18588, Box* dz_18580, Box* X02_18701, Box* X12_18702, Box* along3_18778, Box* smear_18667, Box* L3_18624, Value world_18569, Box* RG_18581, Box* frost_18656, Box* PX_18603, Box* PY_18604, Box* c2_18567, Box* LEAFS2_18651, Box* ground5_18659, Value box10_18568, Value h4_18573, Box* line8_18662, Box* white2_18618, Box* snowy7_18655, Box* carX_18598, Box* s2_18590, Box* yh_18600, Box* H0_18597, Value st4_18570, Box* keep4_18677, Box* big3_18670, Box* turn5_18584, Box* sunX_18609, Box* view10_18605, Box* inTunnel_18683, Box* right_18602, Box* land_18585, Box* v_18577, Box* vel_18576, Box* k_18587, Box* bot_18601, Box* pale2_18661, Box* here3_18595, Box* here__18622, Box* time_18582, Box* sky2_18606, Box* lamps3_18637, Box* lampK_18634, Box* glare_18641, Box* thick_18643, Box* win3_18646, Box* hour_18642, Box* dew_18669, Box* doy_18613, Box* sunEl_18607, Box* bare6_18615, Box* autumn2_18614, Box* snow2_18616, Box* ra_18619, Box* rb_18620, Box* rt_18621, Box* now4_18648, Box* own8_18575, Box* len2_18586, Box* water5_18682, Box* seaNow_18691, Box* FARS2_18696, Box* motor_18697, Box* tone3_18666, Box* across2_18737, Box* airy2_18664, Box* dry6_18657, Box* rock3_18660, Box* ride5_18815, Box* veh_18817, Box* folk3_18771, Box* lives_18767, Box* herd_18775, Box* animal_18773, Box* stroll2_18772, Box* looks_18770, Box* dust2_18776, Box* blinkOn_18777, Box* headlamp_18819, Box* near13_18709, Box* clearOf_18716, Box* kit__18673) { Globals& G = *now_; 
Value z_19944 = add(f2259(Value((num(({ Value t36467 = get(q2_19943, NM(95), SITE(23369)); add(t36467, get(q2_19943, NM(96), SITE(23370))); })) / 2.0)), world_18569), Value(2.3)); double m3_19945 = (num(f3_18588->v) / num(add(z_19944, dz_18580->v))); double a2_19946 = ({ Value t36468 = get(q2_19943, NM(95), SITE(23371)); Jmax(num(t36468), (num(X02_18701->v) - 6.0)); }); double b_19947 = ({ Value t36469 = get(q2_19943, NM(96), SITE(23372)); Jmin(num(t36469), num(add(X12_18702->v, Value(6.0)))); }); Value XS_19948 = f2108(Value(a2_19946), Value(b_19947), Value(1.3)); double nn_19949 = (num(lengthOf(XS_19948, SITE(23373))) - 1.0); double blur3_19950 = (num(smear_18667->v) * m3_19945); double crisp_19951 = (1.0 - num(({ const Value t36470[] = {Value((blur3_19950 / 26.0))}; call(G.clamp4_220, undefined, t36470, uint32_t(1)); }))); Value r_19952 = ({ const Value t36471 = L3_18624->v; ({ const Value t36472[] = {({ const Value t36474 = ({ const Value t36473[] = {get(get(world_18569, NM(78), SITE(23374)), NM(49), SITE(23375)), get(q2_19943, NM(56), SITE(23376))}; call(G.soilOf2_1593, undefined, t36473, uint32_t(2)); }); truthy(t36474) ? t36474 : get(element(RG_18581->v, get(q2_19943, NM(56), SITE(23377))), NM(339), SITE(23378)); })}; invoke(t36471, NM(267), SITE(23379), t36472, uint32_t(1)); }); }); Value col_19953 = f2232(r_19952, Value(0.3), snowy7_18655, white2_18618); Value top2_19955 = Value(function(w2111, "top2", 1, {q2_19943, world_18569}, 2)); Value pts3_19956 = Value(array());
for (Walk t36475(XS_19948); t36475.next();) { Value X_19961 = t36475.now();
{
(void)({ const Value t36476 = pts3_19956; ({ const Value t36477[] = {listed({f2216(X_19961, z_19944, carX_18598, s2_18590, f3_18588, dz_18580), Value(f2217(({ const Value t36478 = world_18569; ({ const Value t36479[] = {X_19961}; invoke(t36478, NM(40), SITE(23380), t36479, uint32_t(1)); }); }), z_19944, yh_18600, H0_18597, f3_18588, dz_18580)), Value((f2111(X_19961, q2_19943, world_18569) * m3_19945)), X_19961})}; invoke(t36476, NM(2), SITE(23381), t36477, uint32_t(1)); }); });
}
}
(void)({ const Value t36480 = c2_18567->v; invoke(t36480, NM(159), SITE(23382), nullptr, uint32_t(0)); });
if (!truthy(get(element(RG_18581->v, get(q2_19943, NM(56), SITE(23383))), NM(1408), SITE(23384)))) {
{ double i_19962 = std::floor((a2_19946 / 3.1));
for (; (i_19962 < (b_19947 / 3.1)); (i_19962 = (i_19962 + 1.0))) {
{
Value R3_19963 = ({ const Value t36482[] = {get(world_18569, NM(106), SITE(23385)), Value(999.0), Value(i_19962)}; call(G.hash_224, undefined, t36482, uint32_t(3)); });
if (less(R3_19963, Value(0.5), 1)) {
continue;
}
double X_19964 = (({ double t36483 = i_19962; (t36483 + (2.0 * num(R3_19963))); }) * 3.1); Value x_19965 = f2216(Value(X_19964), z_19944, carX_18598, s2_18590, f3_18588, dz_18580); double y_19966 = ({ double t36488 = ({ double t36486 = f2217(({ const Value t36484 = world_18569; ({ const Value t36485[] = {Value(X_19964)}; invoke(t36484, NM(40), SITE(23386), t36485, uint32_t(1)); }); }), z_19944, yh_18600, H0_18597, f3_18588, dz_18580); (t36486 - (f2111(Value(X_19964), q2_19943, world_18569) * m3_19945)); }); (t36488 + (({ double t36487 = (0.1 + (0.22 * num(R3_19963))); (t36487 * (0.7 + (2.0 * num(R3_19963)))); }) * m3_19945)); });
(void)({ const Value t36489[] = {c2_18567->v, ({ Value t36491 = ({ Value t36490 = G.SHAPES2_1729; element(t36490, (truthy(get(element(RG_18581->v, get(q2_19943, NM(56), SITE(23388))), NM(478), SITE(23389))) ? (truthy(get(G.SHAPES2_1729, NM(1448), SITE(23387))) ? TX(1829) : TX(1810)) : TX(88))); }); element(t36491, double(i32(i_19962) & i32(3.0))); }), x_19965, Value(y_19966), Value(((0.7 + (2.0 * num(R3_19963))) * m3_19945)), Value((1.0 + (blur3_19950 / 40.0)))}; call(G.poly_1739, undefined, t36489, uint32_t(6)); });
}
} }
}
(void)({ Value t36497 = c2_18567->v; ({ const Value t36496 = ({ const Value t36492[] = {f2232(({ const Value t36493 = L3_18624->v; ({ const Value t36494[] = {element(LEAFS2_18651->v, (truthy(({ const Value t36495 = get(element(RG_18581->v, get(q2_19943, NM(56), SITE(23390))), NM(478), SITE(23391)); !truthy(t36495) ? t36495 : get(LEAFS2_18651->v, NM(1448), SITE(23392)); })) ? TX(1829) : TX(88)))}; invoke(t36493, NM(267), SITE(23393), t36494, uint32_t(1)); }); }), Value(0.92), snowy7_18655, white2_18618)}; call(G.css2_1625, undefined, t36492, uint32_t(1)); }); set(t36497, NM(25), t36496, SITE(23394)); t36496; }); });
(void)({ const Value t36498 = c2_18567->v; invoke(t36498, NM(161), SITE(23395), nullptr, uint32_t(0)); });
(void)({ const Value t36499 = c2_18567->v; invoke(t36499, NM(159), SITE(23396), nullptr, uint32_t(0)); });
(void)({ const Value t36500 = pts3_19956; ({ const Value t36501[] = {Value(function(w2112, "", 2, {Value(reinterpret_cast<uint64_t>(c2_18567), 0)}, 2))}; invoke(t36500, NM(21), SITE(23397), t36501, uint32_t(1)); }); });
{ double i_19969 = nn_19949;
for (; (i_19969 >= 0.0); (i_19969 = (i_19969 - 1.0))) {
(void)({ const Value t36503 = c2_18567->v; ({ const Value t36504[] = {element(element(pts3_19956, i_19969), 0.0), add(element(element(pts3_19956, i_19969), 1.0), Value(2.0))}; invoke(t36503, NM(165), SITE(23398), t36504, uint32_t(2)); }); });
} }
(void)({ const Value t36505 = c2_18567->v; invoke(t36505, NM(164), SITE(23399), nullptr, uint32_t(0)); });
(void)({ Value t36508 = c2_18567->v; ({ const Value t36507 = ({ const Value t36506[] = {col_19953}; call(G.css2_1625, undefined, t36506, uint32_t(1)); }); set(t36508, NM(25), t36507, SITE(23400)); t36507; }); });
(void)({ const Value t36509[] = {Value(function(w2113, "", 0, {Value(reinterpret_cast<uint64_t>(c2_18567), 0)}, 2))}; call(G.row_435, undefined, t36509, uint32_t(1)); });
Value sno_19957 = ({ const Value t36510[] = {get(L3_18624->v, NM(78), SITE(23401)), listed({Value(216.0), Value(224.0), Value(232.0)}), Value(({ double t36511 = (0.2 + (0.16 * num(get(L3_18624->v, NM(325), SITE(23402))))); (t36511 + (0.64 * num(get(L3_18624->v, NM(263), SITE(23403))))); }))}; call(G.mixc2_1626, undefined, t36510, uint32_t(3)); });
(void)({ const Value t36512 = c2_18567->v; invoke(t36512, NM(31), SITE(23404), nullptr, uint32_t(0)); });
(void)({ const Value t36513 = c2_18567->v; invoke(t36513, NM(290), SITE(23405), nullptr, uint32_t(0)); });
(void)({ Value t36514 = f2238(st4_18570, keep4_18677, big3_18670, turn5_18584, sunX_18609, view10_18605, along3_18778, inTunnel_18683, c2_18567, box10_18568, right_18602, world_18569, land_18585, s2_18590, v_18577, vel_18576, f3_18588, k_18587, dz_18580, PX_18603, PY_18604, H0_18597, yh_18600, bot_18601, X02_18701, X12_18702, L3_18624, line8_18662, pale2_18661, white2_18618, here3_18595, here__18622, time_18582, sky2_18606, lamps3_18637, lampK_18634, glare_18641, thick_18643, win3_18646, hour_18642, dew_18669, doy_18613, sunEl_18607, bare6_18615, autumn2_18614, snow2_18616, ra_18619, rb_18620, rt_18621, RG_18581, now4_18648, own8_18575, len2_18586, water5_18682, seaNow_18691, FARS2_18696, motor_18697, tone3_18666, across2_18737, airy2_18664, frost_18656, dry6_18657, ground5_18659, rock3_18660, smear_18667, ride5_18815, veh_18817, folk3_18771, lives_18767, herd_18775, animal_18773, stroll2_18772, looks_18770, dust2_18776, blinkOn_18777, headlamp_18819, near13_18709, clearOf_18716, kit__18673); f1789(t36514, q2_19943, made(SHAPE(401), {pts3_19956, z_19944, Value(m3_19945), Value(a2_19946), Value(b_19947), top2_19955, col_19953, ground5_18659->v, sno_19957, Value(crisp_19951), Value(blur3_19950)})); });
if (truthy(({ const Value t36515 = get(q2_19943, NM(1276), SITE(23406)); !truthy(t36515) ? t36515 : Value((crisp_19951 > 0.15)); }))) {
{
Value na_19970 = ({ const Value t36516[] = {get(q2_19943, NM(95), SITE(23407)), get(q2_19943, NM(96), SITE(23408)), Value(0.28)}; call(G.mix3_221, undefined, t36516, uint32_t(3)); }); Value nb_19971 = ({ const Value t36517[] = {get(q2_19943, NM(95), SITE(23409)), get(q2_19943, NM(96), SITE(23410)), Value((0.28 + (0.3 * num(({ const Value t36518[] = {get(q2_19943, NM(110), SITE(23411)), Value(5.0)}; call(G.hash_224, undefined, t36518, uint32_t(2)); })))))}; call(G.mix3_221, undefined, t36517, uint32_t(3)); });
(void)({ const Value t36519 = c2_18567->v; invoke(t36519, NM(159), SITE(23412), nullptr, uint32_t(0)); });
(void)({ const Value t36520 = c2_18567->v; ({ const Value t36521[] = {f2216(na_19970, z_19944, carX_18598, s2_18590, f3_18588, dz_18580), Value(0.0)}; invoke(t36520, NM(166), SITE(23413), t36521, uint32_t(2)); }); });
{ double X_19974 = Jmax(num(na_19970), a2_19946);
for (; (X_19974 < Jmin(num(nb_19971), b_19947)); (void)(X_19974 = (X_19974 + 0.8))) {
for (Walk t36523(listed({Value((-1.0)), Value(1.0)})); t36523.next();) { Value d_19975 = t36523.now();
{
double y02_19976 = f2217(({ const Value t36524 = world_18569; ({ const Value t36525[] = {Value(X_19974)}; invoke(t36524, NM(40), SITE(23414), t36525, uint32_t(1)); }); }), z_19944, yh_18600, H0_18597, f3_18588, dz_18580);
(void)({ const Value t36526 = c2_18567->v; ({ const Value t36527[] = {f2216(Value(X_19974), z_19944, carX_18598, s2_18590, f3_18588, dz_18580), Value(y02_19976)}; invoke(t36526, NM(166), SITE(23415), t36527, uint32_t(2)); }); });
(void)({ const Value t36528 = c2_18567->v; ({ const Value t36529[] = {f2216(Value(({ double t36530 = X_19974; (t36530 + (num(d_19975) * 6.0)); })), z_19944, carX_18598, s2_18590, f3_18588, dz_18580), Value((y02_19976 - (9.0 * m3_19945)))}; invoke(t36528, NM(165), SITE(23416), t36529, uint32_t(2)); }); });
}
}
} }
(void)({ const Value t36531 = c2_18567->v; invoke(t36531, NM(31), SITE(23417), nullptr, uint32_t(0)); });
Value xa_19972 = f2216(na_19970, z_19944, carX_18598, s2_18590, f3_18588, dz_18580); Value xb_19973 = f2216(nb_19971, z_19944, carX_18598, s2_18590, f3_18588, dz_18580);
(void)({ const Value t36532 = c2_18567->v; invoke(t36532, NM(159), SITE(23418), nullptr, uint32_t(0)); });
(void)({ const Value t36533 = c2_18567->v; ({ const Value t36534[] = {xa_19972, get(box10_18568, NM(8), SITE(23419)), Value((num(xb_19973) - num(xa_19972))), h4_18573}; invoke(t36533, NM(214), SITE(23420), t36534, uint32_t(4)); }); });
(void)({ const Value t36535 = c2_18567->v; invoke(t36535, NM(290), SITE(23421), nullptr, uint32_t(0)); });
(void)({ const Value t36536 = c2_18567->v; invoke(t36536, NM(159), SITE(23422), nullptr, uint32_t(0)); });
{ double X_19977 = std::floor((Jmax(num(na_19970), a2_19946) - 7.0));
for (; (X_19977 < (Jmin(num(nb_19971), b_19947) + 7.0)); (void)(X_19977 = (X_19977 + 0.9))) {
for (Walk t36538(listed({Value((-1.0)), Value(1.0)})); t36538.next();) { Value d_19978 = t36538.now();
{
double y02_19979 = (f2217(({ const Value t36539 = world_18569; ({ const Value t36540[] = {Value(X_19977)}; invoke(t36539, NM(40), SITE(23423), t36540, uint32_t(1)); }); }), z_19944, yh_18600, H0_18597, f3_18588, dz_18580) - (0.3 * m3_19945));
(void)({ const Value t36541 = c2_18567->v; ({ const Value t36542[] = {f2216(Value(X_19977), z_19944, carX_18598, s2_18590, f3_18588, dz_18580), Value(y02_19979)}; invoke(t36541, NM(166), SITE(23424), t36542, uint32_t(2)); }); });
(void)({ const Value t36543 = c2_18567->v; ({ const Value t36544[] = {f2216(Value(({ double t36545 = X_19977; (t36545 + (num(d_19978) * 7.0)); })), z_19944, carX_18598, s2_18590, f3_18588, dz_18580), Value((y02_19979 - (11.0 * m3_19945)))}; invoke(t36543, NM(165), SITE(23425), t36544, uint32_t(2)); }); });
}
}
} }
(void)({ Value t36549 = c2_18567->v; ({ const Value t36548 = ({ const Value t36546[] = {({ const Value t36547[] = {line8_18662->v, G.WHITE8_1699, Value(0.3)}; call(G.mixc2_1626, undefined, t36547, uint32_t(3)); }), Value((0.26 * crisp_19951))}; call(G.css2_1625, undefined, t36546, uint32_t(2)); }); set(t36549, NM(158), t36548, SITE(23426)); t36548; }); });
(void)({ const double t36550 = 0.7; set(c2_18567->v, NM(162), Value(t36550), SITE(23427)); t36550; });
(void)({ const Value t36551 = c2_18567->v; invoke(t36551, NM(163), SITE(23428), nullptr, uint32_t(0)); });
(void)({ const Value t36552 = c2_18567->v; invoke(t36552, NM(38), SITE(23429), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t36553 = c2_18567->v; invoke(t36553, NM(38), SITE(23430), nullptr, uint32_t(0)); });
if (less(white2_18618->v, Value(0.4), 1)) {
{
(void)({ const Value t36554 = c2_18567->v; invoke(t36554, NM(159), SITE(23431), nullptr, uint32_t(0)); });
(void)({ const Value t36555 = pts3_19956; ({ const Value t36556[] = {Value(function(w2114, "", 2, {Value(reinterpret_cast<uint64_t>(c2_18567), 0)}, 2))}; invoke(t36555, NM(21), SITE(23432), t36556, uint32_t(1)); }); });
(void)({ const Value t36557 = TX(82); set(c2_18567->v, NM(156), t36557, SITE(23433)); t36557; });
(void)({ Value t36562 = c2_18567->v; ({ const Value t36561 = ({ const Value t36558[] = {({ const Value t36559[] = {get(L3_18624->v, NM(78), SITE(23434)), listed({Value(216.0), Value(224.0), Value(232.0)}), Value(({ double t36560 = (0.2 + (0.16 * num(get(L3_18624->v, NM(325), SITE(23435))))); (t36560 + (0.64 * num(get(L3_18624->v, NM(263), SITE(23436))))); }))}; call(G.mixc2_1626, undefined, t36559, uint32_t(3)); })}; call(G.css2_1625, undefined, t36558, uint32_t(1)); }); set(t36562, NM(158), t36561, SITE(23437)); t36561; }); });
(void)({ Value t36564 = c2_18567->v; ({ const double t36563 = ((0.95 * m3_19945) * num(white2_18618->v)); set(t36564, NM(162), Value(t36563), SITE(23438)); t36563; }); });
(void)({ const Value t36565 = c2_18567->v; invoke(t36565, NM(163), SITE(23439), nullptr, uint32_t(0)); });
(void)({ const Value t36566 = TX(1342); set(c2_18567->v, NM(156), t36566, SITE(23440)); t36566; });
}
}
if ((crisp_19951 > 0.02)) {
{
Value dry7_19982 = ({ const Value t36567 = get(element(RG_18581->v, get(q2_19943, NM(56), SITE(23441))), NM(478), SITE(23442)); truthy(t36567) ? t36567 : get(element(RG_18581->v, get(q2_19943, NM(56), SITE(23443))), NM(1408), SITE(23444)); });
for (Walk t36568(listed({listed({Value(0.0), ({ const Value t36570[] = {ground5_18659->v, G.BLACK7_1702, Value(0.16)}; call(G.mixc2_1626, undefined, t36570, uint32_t(3)); }), Value(1.0)}), listed({Value(1.0), ({ const Value t36571[] = {ground5_18659->v, listed({Value(226.0), Value(214.0), Value(176.0)}), Value((0.12 * num(get(L3_18624->v, NM(263), SITE(23445)))))}; call(G.mixc2_1626, undefined, t36571, uint32_t(3)); }), Value(1.0)})})); t36568.next();) { const Value t36569 = listOf(t36568.now()); Value k2_19983 = element(t36569, 0.0); Value tint4_19984 = element(t36569, 1.0); Value al_19985 = element(t36569, 2.0);
{
(void)({ const Value t36572 = c2_18567->v; invoke(t36572, NM(159), SITE(23446), nullptr, uint32_t(0)); });
{ double i_19986 = std::floor((a2_19946 / 0.7));
for (; (i_19986 < (b_19947 / 0.7)); (i_19986 = (i_19986 + 1.0))) {
{
Value R3_19987 = ({ const Value t36574[] = {get(world_18569, NM(106), SITE(23447)), Value(1003.0), Value(i_19986)}; call(G.hash_224, undefined, t36574, uint32_t(3)); });
if ((less(R3_19987, Value((truthy(dry7_19982) ? 0.42 : 0.82)), 1) || !equal(Value(double(i32(i_19986) & i32(1.0))), k2_19983))) {
continue;
}
double X_19988 = (num(({ double t36576 = i_19986; add(Value(t36576), ({ const Value t36575[] = {get(world_18569, NM(106), SITE(23448)), Value(1004.0), Value(i_19986)}; call(G.hash_224, undefined, t36575, uint32_t(3)); })); })) * 0.7);
if ((less(Value(X_19988), add(get(q2_19943, NM(95), SITE(23449)), Value(1.0)), 0) || (X_19988 > (num(get(q2_19943, NM(96), SITE(23450))) - 1.0)))) {
continue;
}
Value x_19989 = f2216(Value(X_19988), z_19944, carX_18598, s2_18590, f3_18588, dz_18580); double y_19990 = (({ double t36579 = f2217(({ const Value t36577 = world_18569; ({ const Value t36578[] = {Value(X_19988)}; invoke(t36577, NM(40), SITE(23451), t36578, uint32_t(1)); }); }), z_19944, yh_18600, H0_18597, f3_18588, dz_18580); (t36579 - (f2111(Value(X_19988), q2_19943, world_18569) * m3_19945)); }) + 1.6); double H_2_19991 = ((0.16 + ({ double t36580 = (0.5 * num(R3_19987)); (t36580 * (truthy(dry7_19982) ? 0.8 : 1.0)); })) * m3_19945); double W8_19992 = (((0.16 + (0.3 * num(({ const Value t36581[] = {get(world_18569, NM(106), SITE(23452)), Value(1005.0), Value(i_19986)}; call(G.hash_224, undefined, t36581, uint32_t(3)); })))) * m3_19945) + (blur3_19950 * 0.3));
(void)({ const Value t36582 = c2_18567->v; ({ const Value t36583[] = {Value((num(x_19989) - W8_19992)), Value(y_19990)}; invoke(t36582, NM(166), SITE(23453), t36583, uint32_t(2)); }); });
(void)({ const Value t36584 = c2_18567->v; ({ const Value t36585[] = {Value((num(x_19989) - (W8_19992 * 0.55))), Value((y_19990 - (H_2_19991 * 0.55)))}; invoke(t36584, NM(165), SITE(23454), t36585, uint32_t(2)); }); });
(void)({ const Value t36586 = c2_18567->v; ({ const Value t36587[] = {Value((num(x_19989) - (W8_19992 * 0.3))), Value((y_19990 - (H_2_19991 * 0.3)))}; invoke(t36586, NM(165), SITE(23455), t36587, uint32_t(2)); }); });
(void)({ const Value t36588 = c2_18567->v; ({ const Value t36589[] = {add(x_19989, Value((W8_19992 * 0.08))), Value((y_19990 - H_2_19991))}; invoke(t36588, NM(165), SITE(23456), t36589, uint32_t(2)); }); });
(void)({ const Value t36590 = c2_18567->v; ({ const Value t36591[] = {add(x_19989, Value((W8_19992 * 0.3))), Value((y_19990 - (H_2_19991 * 0.42)))}; invoke(t36590, NM(165), SITE(23457), t36591, uint32_t(2)); }); });
(void)({ const Value t36592 = c2_18567->v; ({ const Value t36593[] = {add(x_19989, Value((W8_19992 * 0.7))), Value((y_19990 - (H_2_19991 * 0.62)))}; invoke(t36592, NM(165), SITE(23458), t36593, uint32_t(2)); }); });
(void)({ const Value t36594 = c2_18567->v; ({ const Value t36595[] = {add(x_19989, Value(W8_19992)), Value(y_19990)}; invoke(t36594, NM(165), SITE(23459), t36595, uint32_t(2)); }); });
}
} }
(void)({ Value t36598 = c2_18567->v; ({ const Value t36597 = ({ const Value t36596[] = {tint4_19984, al_19985}; call(G.css2_1625, undefined, t36596, uint32_t(2)); }); set(t36598, NM(25), t36597, SITE(23460)); t36597; }); });
(void)({ const Value t36599 = c2_18567->v; invoke(t36599, NM(161), SITE(23461), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t36600 = c2_18567->v; invoke(t36600, NM(159), SITE(23462), nullptr, uint32_t(0)); });
{ double i_19993 = std::floor((a2_19946 / 1.7));
for (; (i_19993 < (b_19947 / 1.7)); (i_19993 = (i_19993 + 1.0))) {
{
Value R3_19994 = ({ const Value t36602[] = {get(world_18569, NM(106), SITE(23463)), Value(1001.0), Value(i_19993)}; call(G.hash_224, undefined, t36602, uint32_t(3)); });
if (less(R3_19994, Value(0.4), 1)) {
continue;
}
double X_19995 = (({ double t36603 = i_19993; (t36603 + (num(R3_19994) / 0.4)); }) * 1.7); Value x_19996 = f2216(Value(X_19995), Value((num(z_19944) - 0.8)), carX_18598, s2_18590, f3_18588, dz_18580); double y_19997 = ({ Value t36606 = ({ const Value t36604 = world_18569; ({ const Value t36605[] = {Value(X_19995)}; invoke(t36604, NM(40), SITE(23464), t36605, uint32_t(1)); }); }); f2217(t36606, Value((num(z_19944) - 0.8)), yh_18600, H0_18597, f3_18588, dz_18580); }); double u_19998 = ((0.2 + (0.9 * num(R3_19994))) * m3_19945);
(void)({ const Value t36607 = c2_18567->v; ({ const Value t36608[] = {Value((num(x_19996) - u_19998)), Value(y_19997)}; invoke(t36607, NM(166), SITE(23465), t36608, uint32_t(2)); }); });
(void)({ const Value t36609 = c2_18567->v; ({ const Value t36610[] = {Value((num(x_19996) - (u_19998 * 0.6))), Value((y_19997 - (u_19998 * 0.8)))}; invoke(t36609, NM(165), SITE(23466), t36610, uint32_t(2)); }); });
(void)({ const Value t36611 = c2_18567->v; ({ const Value t36612[] = {add(x_19996, Value((u_19998 * 0.4))), Value((y_19997 - (u_19998 * 0.9)))}; invoke(t36611, NM(165), SITE(23467), t36612, uint32_t(2)); }); });
(void)({ const Value t36613 = c2_18567->v; ({ const Value t36614[] = {add(add(x_19996, Value(u_19998)), Value((blur3_19950 * 0.2))), Value(y_19997)}; invoke(t36613, NM(165), SITE(23468), t36614, uint32_t(2)); }); });
}
} }
(void)({ Value t36618 = c2_18567->v; ({ const Value t36617 = ({ const Value t36615[] = {({ const Value t36616[] = {col_19953, G.BLACK7_1702, Value(0.24)}; call(G.mixc2_1626, undefined, t36616, uint32_t(3)); })}; call(G.css2_1625, undefined, t36615, uint32_t(1)); }); set(t36618, NM(25), t36617, SITE(23469)); t36617; }); });
(void)({ const Value t36619 = c2_18567->v; invoke(t36619, NM(161), SITE(23470), nullptr, uint32_t(0)); });
(void)({ const Value t36620 = c2_18567->v; invoke(t36620, NM(31), SITE(23471), nullptr, uint32_t(0)); });
(void)({ const Value t36621 = c2_18567->v; ({ const Value t36622[] = {Value(((-0.05) * m3_19945)), Value(((-0.07) * m3_19945))}; invoke(t36621, NM(180), SITE(23472), t36622, uint32_t(2)); }); });
(void)({ const Value t36623 = c2_18567->v; invoke(t36623, NM(290), SITE(23473), nullptr, uint32_t(0)); });
(void)({ Value t36627 = c2_18567->v; ({ const Value t36626 = ({ const Value t36624[] = {({ const Value t36625[] = {col_19953, listed({Value(222.0), Value(206.0), Value(178.0)}), Value((0.14 * num(get(L3_18624->v, NM(263), SITE(23474)))))}; call(G.mixc2_1626, undefined, t36625, uint32_t(3)); })}; call(G.css2_1625, undefined, t36624, uint32_t(1)); }); set(t36627, NM(25), t36626, SITE(23475)); t36626; }); });
(void)({ const Value t36628 = c2_18567->v; invoke(t36628, NM(161), SITE(23476), nullptr, uint32_t(0)); });
(void)({ const Value t36629 = c2_18567->v; invoke(t36629, NM(38), SITE(23477), nullptr, uint32_t(0)); });
return undefined;
}
// guards 57816
Value f2124(Value world_18569, Box* land_18585, Box* X02_18701, Box* X12_18702, Value rail3_18794, Box* f3_18588, Box* dz_18580, Box* smear_18667, Box* PX_18603, Box* PY_18604, Box* c2_18567, Box* along3_18778, Box* L3_18624, Box* pale2_18661, Box* carX_18598, Box* s2_18590, Box* yh_18600, Box* H0_18597) { 
Value zf_20030 = Value(function(w2125, "zf", 1, {world_18569}, 2));
for (Walk t36733(({ const Value t36734 = get(land_18585->v, NM(84), SITE(23534)); ({ const Value t36735[] = {Value((num(X02_18701->v) - 20.0)), add(X12_18702->v, Value(20.0)), Value((-1.0))}; invoke(t36734, NM(1449), SITE(23535), t36735, uint32_t(3)); }); })); t36733.next();) { Value g_20033 = t36733.now();
if (truthy(get(g_20033, NM(56), SITE(23536)))) { (void)f2126(g_20033, zf_20030, X02_18701, X12_18702, f3_18588, dz_18580, smear_18667, PX_18603, PY_18604, world_18569, c2_18567, along3_18778, L3_18624, carX_18598, s2_18590, yh_18600, H0_18597);
 } else { (void)({ Value t36736 = get(g_20033, NM(95), SITE(23537)); Value t36737 = get(g_20033, NM(96), SITE(23538)); f2138(t36736, t36737, zf_20030, Value(0.75), Value(1.0), get(g_20033, NM(635), SITE(23539)), X02_18701, X12_18702, f3_18588, dz_18580, c2_18567, along3_18778, PX_18603, PY_18604, world_18569, L3_18624, pale2_18661, smear_18667, carX_18598, s2_18590, yh_18600, H0_18597); });
 }
}
return undefined;
}
// function 58164
Value w2160(const Call& c) { (void)c;   Box* X_20249 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value i_20260 = c[0]; 
return Value((((equal(get(i_20260, NM(56), SITE(23851)), TX(47)) || equal(get(i_20260, NM(56), SITE(23852)), TX(56))) && ({ Value t37337 = X_20249->v; less(t37337, Value((num(get(i_20260, NM(77), SITE(23853))) - 5.0)), 1); })) && ({ Value t37338 = X_20249->v; less(t37338, add(get(i_20260, NM(75), SITE(23854)), Value(5.0)), 0); })));
}
// function 58232
Value w2167(const Call& c) { (void)c;   Box* X_20300 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_20306 = c[0]; 
return Value((equal(get(q2_20306, NM(56), SITE(24014)), TX(52)) && (std::fabs(({ Value t37549 = get(q2_20306, NM(77), SITE(24015)); (num(t37549) - num(X_20300->v)); })) < 14.0)));
}
// tone 58479
Value w2185(const Call& c) { Globals& G = *now_; (void)c;   const double kin4_20411 = num(c.fn->held_()[0]); Box* tone3_18666 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value z_20407 = c.fn->held_()[2]; Box* L3_18624 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value o_20406 = c.fn->held_()[4]; Box* ground5_18659 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* airy2_18664 = reinterpret_cast<Box*>(c.fn->held_()[6].b); const Value st4_18570 = c.fn->held_()[7]; Box* here3_18595 = reinterpret_cast<Box*>(c.fn->held_()[8].b);  Value q3_20436 = c[0]; 
return ({ const Value t37881[] = {f2181(q3_20436, kin4_20411, tone3_18666, z_20407, L3_18624, o_20406, ground5_18659, airy2_18664, st4_18570, here3_18595)}; call(G.hexOf2_1687, undefined, t37881, uint32_t(1)); });
}
// paved3 58653
bool f2201(double X_20524, bool town2_20500, Value open__20501, Box* stop2_18713) { 
return (town2_20500 && !truthy(({ const Value t38445 = open__20501; !truthy(t38445) ? t38445 : Value(less(Value(std::fabs((X_20524 - num(get(stop2_18713->v, NM(77), SITE(24543)))))), open__20501, 0)); })));
}
// course 58891
Value f2212(double u_20671, Value col_20672, double al_20673, double w2_20674, Box* c2_18567, Value XS_20661, Value world_18569, Value q2_20498, Value A4_20648, Value B13_20649, Box* PX_18603, double z_20515, Box* PY_18604, double m3_20516, Box* carX_18598, Box* s2_18590, Box* f3_18588, Box* dz_18580, Box* yh_18600, Box* H0_18597) { Globals& G = *now_; 
(void)({ const Value t38490 = c2_18567->v; invoke(t38490, NM(159), SITE(24566), nullptr, uint32_t(0)); });
bool on13_20675 = false;
for (Walk t38491(XS_20661); t38491.next();) { Value X_20676 = t38491.now();
{
if ((f2210(X_20676, world_18569, q2_20498, A4_20648, B13_20649) > (u_20671 + 0.07))) {
{
(void)({ const Value t38492 = c2_18567->v; const Value t38493 = element(t38492, (on13_20675 ? TX(102) : TX(103))); ({ Arr* t38494 = array(1); spread(t38494, f2211(X_20676, Value(u_20671), PX_18603, z_20515, PY_18604, m3_20516, carX_18598, s2_18590, f3_18588, dz_18580, world_18569, yh_18600, H0_18597)); const Value t38494r = call(t38493, t38492, t38494->a, uint32_t(t38494->n)); keep(t38494); t38494r; }); });
(void)(on13_20675 = true);
}
} else {
(void)(on13_20675 = false);
}
}
}
(void)({ Value t38497 = c2_18567->v; ({ const Value t38496 = ({ const Value t38495[] = {col_20672, Value(al_20673)}; call(G.css2_1625, undefined, t38495, uint32_t(2)); }); set(t38497, NM(158), t38496, SITE(24567)); t38496; }); });
(void)({ const double t38498 = w2_20674; set(c2_18567->v, NM(162), Value(t38498), SITE(24568)); t38498; });
(void)({ const Value t38499 = c2_18567->v; invoke(t38499, NM(163), SITE(24569), nullptr, uint32_t(0)); });
return undefined;
}
// draw 55542
Value w2277(const Call& c) { (void)c;   const Value b_20899 = c.fn->held_()[0]; const Value st4_18570 = c.fn->held_()[1]; Box* keep4_18677 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* big3_18670 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* turn5_18584 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* sunX_18609 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* view10_18605 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* along3_18778 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* inTunnel_18683 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* c2_18567 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value box10_18568 = c.fn->held_()[10]; Box* right_18602 = reinterpret_cast<Box*>(c.fn->held_()[11].b); const Value world_18569 = c.fn->held_()[12]; Box* land_18585 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* s2_18590 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* v_18577 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* vel_18576 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* f3_18588 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* k_18587 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* dz_18580 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* PX_18603 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* PY_18604 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* H0_18597 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* yh_18600 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* bot_18601 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* X02_18701 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* X12_18702 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* L3_18624 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* line8_18662 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* pale2_18661 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* white2_18618 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* here3_18595 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* here__18622 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* time_18582 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* sky2_18606 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* lamps3_18637 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* lampK_18634 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* glare_18641 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* thick_18643 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* win3_18646 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* hour_18642 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* dew_18669 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* doy_18613 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* sunEl_18607 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* bare6_18615 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* autumn2_18614 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* snow2_18616 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* ra_18619 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* rb_18620 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* rt_18621 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* RG_18581 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* now4_18648 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* own8_18575 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* len2_18586 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* water5_18682 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* seaNow_18691 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* FARS2_18696 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* motor_18697 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* tone3_18666 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* across2_18737 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* airy2_18664 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* frost_18656 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* dry6_18657 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* ground5_18659 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* rock3_18660 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* smear_18667 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* ride5_18815 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* veh_18817 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* folk3_18771 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* lives_18767 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* herd_18775 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* animal_18773 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* stroll2_18772 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* looks_18770 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* dust2_18776 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* blinkOn_18777 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* headlamp_18819 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* near13_18709 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* clearOf_18716 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* kit__18673 = reinterpret_cast<Box*>(c.fn->held_()[79].b);   
return f180(f2238(st4_18570, keep4_18677, big3_18670, turn5_18584, sunX_18609, view10_18605, along3_18778, inTunnel_18683, c2_18567, box10_18568, right_18602, world_18569, land_18585, s2_18590, v_18577, vel_18576, f3_18588, k_18587, dz_18580, PX_18603, PY_18604, H0_18597, yh_18600, bot_18601, X02_18701, X12_18702, L3_18624, line8_18662, pale2_18661, white2_18618, here3_18595, here__18622, time_18582, sky2_18606, lamps3_18637, lampK_18634, glare_18641, thick_18643, win3_18646, hour_18642, dew_18669, doy_18613, sunEl_18607, bare6_18615, autumn2_18614, snow2_18616, ra_18619, rb_18620, rt_18621, RG_18581, now4_18648, own8_18575, len2_18586, water5_18682, seaNow_18691, FARS2_18696, motor_18697, tone3_18666, across2_18737, airy2_18664, frost_18656, dry6_18657, ground5_18659, rock3_18660, smear_18667, ride5_18815, veh_18817, folk3_18771, lives_18767, herd_18775, animal_18773, stroll2_18772, looks_18770, dust2_18776, blinkOn_18777, headlamp_18819, near13_18709, clearOf_18716, kit__18673), b_20899);
}
// no 59223
Value f2357(Value m4_21352, Value signs_21269, double half5_21349) { 
return ({ const Value t39361 = signs_21269; ({ const Value t39362[] = {Value(function(w2358, "", 1, {m4_21352, Value(half5_21349)}, 2))}; invoke(t39361, NM(55), SITE(25210), t39362, uint32_t(1)); }); });
}
// r 64328
Value f2492(double n3_22292, double s2_22282) { Globals& G = *now_; 
return ({ const Value t41363[] = {Value(s2_22282), Value(n3_22292)}; call(G.hash_224, undefined, t41363, uint32_t(2)); });
}
// function 64404
Value w2497(const Call& c) { Globals& G = *now_; (void)c;   const double C5_22287 = num(c.fn->held_()[0]); const Value k_22281 = c.fn->held_()[1]; const Value W8_22279 = c.fn->held_()[2]; const Value H6_22280 = c.fn->held_()[3]; const Value tops2_22289 = c.fn->held_()[4];  Value K2_22329 = c[0]; Value P15_22330 = c[1]; 
return f2495(K2_22329, P15_22330, ({ const Value t41372[] = {K2_22329, Value(C5_22287)}; call(G.hue2_1973, undefined, t41372, uint32_t(2)); }), k_22281, W8_22279, H6_22280, tops2_22289);
}
// ride3 68402
Value f2555(Value K_22684, Value q2_22685, double dx_22686, Value d_22687, double v_22688, Value T4_22689, double e_22690) { if (missing(e_22690)) e_22690 = 0.0; 
Value X_22691 = add(get(q2_22685, NM(77), SITE(26936)), Value(dx_22686)); const Value t42203 = listOf(({ const Value t42201 = T4_22689; ({ const Value t42202[] = {X_22691}; invoke(t42201, NM(53), SITE(26937), t42202, uint32_t(1)); }); })); Value x_22692 = element(t42203, 0.0); Value y_22693 = element(t42203, 1.0); Value P14_22694 = ({ Value t42205 = ({ Obj* t42204 = object(3); copyInto(t42204, T4_22689); t42204->put(NM(7), x_22692); t42204->put(NM(8), y_22693); Value{t42204}; }); f126(K_22684, t42205, made(SHAPE(183), {d_22687})); });
(void)({ const Value t42206 = K_22684; ({ const Value t42207[] = {TX(1942), X_22691, get(q2_22685, NM(108), SITE(26938)), made(SHAPE(428), {d_22687, Value(((num(get(K_22684, NM(123), SITE(26939))) * ((v_22688 > 3.0) ? 8.0 : 3.4)) + e_22690)), ({ Value t42208 = listed({TX(1943), TX(979), TX(1944)}); element(t42208, Jmod(double(i32(num(add(get(q2_22685, NM(110), SITE(26940)), Value(e_22690)))) & i32(3.0)), 3.0)); }), TX(1945)})}; invoke(t42206, NM(946), SITE(26941), t42207, uint32_t(4)); }); });
(void)({ const Value t42209 = P14_22694; ({ const Value t42210[] = {listed({listed({listed({Value((-0.08)), Value(1.62)}), listed({Value(0.16), Value(1.2)}), listed({Value(0.1), Value(0.9)})})}), listed({Value(70.0), Value(86.0), Value(120.0)}), Value(Jmax(1.8, (0.16 * num(get(T4_22689, NM(235), SITE(26942))))))}; invoke(t42209, NM(246), SITE(26943), t42210, uint32_t(3)); }); });
(void)({ const Value t42211 = P14_22694; ({ const Value t42212[] = {listed({listed({listed({Value((-0.08)), Value(1.62)}), listed({Value((-0.02)), Value(2.2)})})}), element(listed({listed({Value(150.0), Value(70.0), Value(54.0)}), listed({Value(196.0), Value(178.0), Value(140.0)})}), double(i32(e_22690) & i32(1.0))), Value(Jmax(2.0, (0.26 * num(get(T4_22689, NM(235), SITE(26944))))))}; invoke(t42211, NM(246), SITE(26945), t42212, uint32_t(3)); }); });
(void)({ const Value t42213 = P14_22694; ({ const Value t42214[] = {listed({listed({listed({Value(0.0), Value(2.1)}), listed({Value(0.3), Value(1.8)})})}), element(listed({listed({Value(150.0), Value(70.0), Value(54.0)}), listed({Value(196.0), Value(178.0), Value(140.0)})}), double(i32(e_22690) & i32(1.0))), Value(Jmax(1.4, (0.1 * num(get(T4_22689, NM(235), SITE(26946))))))}; invoke(t42213, NM(246), SITE(26947), t42214, uint32_t(3)); }); });
(void)({ const Value t42215 = P14_22694; ({ const Value t42216[] = {Value(0.02), Value(2.4), Value(0.13), listed({Value(184.0), Value(140.0), Value(110.0)}), Value(false)}; invoke(t42215, NM(231), SITE(26948), t42216, uint32_t(5)); }); });
(void)({ const Value t42217 = P14_22694; ({ const Value t42218[] = {listed({listed({Value((-0.3)), Value(2.47)}), listed({Value(0.36), Value(2.47)}), listed({Value(0.16), Value(2.68)}), listed({Value((-0.12)), Value(2.68)})}), element(listed({listed({Value(96.0), Value(76.0), Value(56.0)}), listed({Value(206.0), Value(186.0), Value(140.0)})}), double(i32(e_22690) & i32(1.0)))}; invoke(t42217, NM(245), SITE(26949), t42218, uint32_t(2)); }); });
return undefined;
}
// y 71741
Value f2646(double k_23274, Value V3_23271, double M7_23268) { 
return element(V3_23271, (k_23274 + (2.0 * M7_23268)));
}
// tower3 73181
Value f2711(Value K_23780, Value x_23781, Value y_23782, double w_23783, Value h4_23784, Value o_23785) { Globals& G = *now_; 
const Value t44512 = K_23780; needObject(t44512); Value c2_23786 = get(t44512, NM(128), SITE(28394)); Value L3_23787 = get(t44512, NM(171), SITE(28395)); Value css12_23788 = get(t44512, NM(233), SITE(28396)); Value mixc16_23789 = get(t44512, NM(234), SITE(28397)); double air_23791 = ({ double t44516 = (num(({ const Value t44513 = K_23780; ({ const Value t44514[] = {get(o_23785, NM(108), SITE(28398))}; invoke(t44513, NM(292), SITE(28399), t44514, uint32_t(1)); }); })) * 0.82); (t44516 + (0.1 * num(({ const Value t44515[] = {get(o_23785, NM(108), SITE(28400)), Value(1500.0), Value(8000.0)}; call(G.ease_223, undefined, t44515, uint32_t(3)); })))); }); double n3_23793 = (less(h4_23784, Value(26.0), 1) ? 26.0 : 16.0); Value l_23794 = Value(array()); Value sh3_23795 = ({ const Value t44517[] = {Value(2.2), Value(5.0), f2712(1.0, MISSING, o_23785)}; call(G.mix3_221, undefined, t44517, uint32_t(3)); }); double lean5_23796 = ((num(f2712(2.0, MISSING, o_23785)) - 0.5) * 0.3); double step4_23797 = (less(f2712(3.0, MISSING, o_23785), Value(0.5), 0) ? (0.3 + (0.3 * num(f2712(4.0, MISSING, o_23785)))) : 0.0);
{ double i_23806 = 0.0;
for (; (i_23806 <= n3_23793); (i_23806 = (i_23806 + 1.0))) {
{
double a2_23807 = ((-1.0) + ((2.0 * i_23806) / n3_23793));
double v_23808 = Jpow(Jmax(0.0, (1.0 - Jpow(std::fabs(a2_23807), num(sh3_23795)))), 0.62);
if (truthy(({ const double t44519 = step4_23797; !truthy(t44519) ? Value(t44519) : Value(((a2_23807 * (less(f2712(5.0, MISSING, o_23785), Value(0.5), 0) ? 1.0 : (-1.0))) > 0.25)); }))) {
(void)(v_23808 = (v_23808 * (1.0 - step4_23797)));
}
(void)({ const Value t44520 = l_23794; ({ const Value t44521[] = {listed({add(x_23781, Value((((a2_23807 + ((lean5_23796 * v_23808) * 0.5)) * w_23783) / 2.0))), Value(({ double t44523 = (num(y_23782) - ({ double t44522 = (num(h4_23784) * v_23808); (t44522 * (1.0 + (0.07 * (num(f2712(10.0, i_23806, o_23785)) - 0.5)))); })); (t44523 - (truthy(double(i32(i_23806) & i32(1.0))) ? Jmin(1.8, (num(h4_23784) * 0.03)) : 0.0)); }))})}; invoke(t44520, NM(2), SITE(28401), t44521, uint32_t(1)); }); });
}
} }

(void)f2714(c2_23786, l_23794);
Value leaf4_23799 = f2713(listed({Value(74.0), Value(100.0), Value(58.0)}), mixc16_23789, L3_23787, air_23791);
(void)({ const Value t44525 = ({ const Value t44524[] = {leaf4_23799}; call(css12_23788, undefined, t44524, uint32_t(1)); }); set(c2_23786, NM(25), t44525, SITE(28402)); t44525; });
(void)({ const Value t44526 = c2_23786; invoke(t44526, NM(161), SITE(28403), nullptr, uint32_t(0)); });
if (less(h4_23784, Value(7.0), 0)) {
return undefined;
}
(void)({ const Value t44527 = c2_23786; invoke(t44527, NM(31), SITE(28404), nullptr, uint32_t(0)); });
(void)f2714(c2_23786, l_23794);
(void)({ const Value t44528 = c2_23786; invoke(t44528, NM(290), SITE(28405), nullptr, uint32_t(0)); });
(void)({ const Value t44529 = c2_23786; invoke(t44529, NM(159), SITE(28406), nullptr, uint32_t(0)); });
Value m3_23800 = ({ const Value t44530[] = {Value(Jround((w_23783 / 11.0))), Value(2.0), Value(7.0)}; call(G.clamp4_220, undefined, t44530, uint32_t(3)); });
{ double i_23811 = 0.0;
for (; less(Value(i_23811), m3_23800, 0); (i_23811 = (i_23811 + 1.0))) {
{
double a2_23812 = ((-0.86) + ((1.72 * ({ double t44532 = (i_23811 + 0.5); (t44532 + (0.5 * (num(f2712(20.0, i_23811, o_23785)) - 0.5))); })) / num(m3_23800))); double top2_23813 = ((0.8 - ((0.34 * a2_23812) * a2_23812)) - (0.22 * num(f2712(21.0, i_23811, o_23785)))); double bot_23814 = (0.1 + (0.3 * num(f2712(22.0, i_23811, o_23785)))); double b_23815 = (w_23783 * (0.045 + (0.05 * num(f2712(23.0, i_23811, o_23785))))); Value X_23816 = add(x_23781, Value((((a2_23812 + (lean5_23796 * 0.3)) * w_23783) / 2.0)));
if (less(f2712(24.0, i_23811, o_23785), Value(0.2), 0)) {
continue;
}
(void)({ const Value t44533 = c2_23786; ({ const Value t44534[] = {Value((num(X_23816) - (b_23815 * 0.7))), Value((num(y_23782) - (num(h4_23784) * top2_23813)))}; invoke(t44533, NM(166), SITE(28407), t44534, uint32_t(2)); }); });
(void)({ const Value t44535 = c2_23786; ({ const Value t44536[] = {add(X_23816, Value((b_23815 * 0.4))), Value((num(y_23782) - (num(h4_23784) * (top2_23813 + 0.06))))}; invoke(t44535, NM(165), SITE(28408), t44536, uint32_t(2)); }); });
(void)({ const Value t44537 = c2_23786; ({ const Value t44538[] = {add(X_23816, Value(b_23815)), Value((num(y_23782) - (num(h4_23784) * num(({ const Value t44539[] = {Value(top2_23813), Value(bot_23814), Value(0.35)}; call(G.mix3_221, undefined, t44539, uint32_t(3)); })))))}; invoke(t44537, NM(165), SITE(28409), t44538, uint32_t(2)); }); });
(void)({ const Value t44540 = c2_23786; ({ const Value t44541[] = {add(X_23816, Value((b_23815 * 0.7))), Value((num(y_23782) - (num(h4_23784) * num(({ const Value t44542[] = {Value(top2_23813), Value(bot_23814), Value(0.6)}; call(G.mix3_221, undefined, t44542, uint32_t(3)); })))))}; invoke(t44540, NM(165), SITE(28410), t44541, uint32_t(2)); }); });
(void)({ const Value t44543 = c2_23786; ({ const Value t44544[] = {add(X_23816, Value((b_23815 * 0.9))), Value((num(y_23782) - (num(h4_23784) * bot_23814)))}; invoke(t44543, NM(165), SITE(28411), t44544, uint32_t(2)); }); });
(void)({ const Value t44545 = c2_23786; ({ const Value t44546[] = {Value((num(X_23816) - (b_23815 * 0.5))), Value((num(y_23782) - (num(h4_23784) * (bot_23814 - 0.03))))}; invoke(t44545, NM(165), SITE(28412), t44546, uint32_t(2)); }); });
(void)({ const Value t44547 = c2_23786; ({ const Value t44548[] = {Value((num(X_23816) - (b_23815 * 1.1))), Value((num(y_23782) - (num(h4_23784) * num(({ const Value t44549[] = {Value(top2_23813), Value(bot_23814), Value(0.7)}; call(G.mix3_221, undefined, t44549, uint32_t(3)); })))))}; invoke(t44547, NM(165), SITE(28413), t44548, uint32_t(2)); }); });
(void)({ const Value t44550 = c2_23786; ({ const Value t44551[] = {Value((num(X_23816) - (b_23815 * 0.5))), Value((num(y_23782) - (num(h4_23784) * num(({ const Value t44552[] = {Value(top2_23813), Value(bot_23814), Value(0.3)}; call(G.mix3_221, undefined, t44552, uint32_t(3)); })))))}; invoke(t44550, NM(165), SITE(28414), t44551, uint32_t(2)); }); });
(void)({ const Value t44553 = c2_23786; invoke(t44553, NM(164), SITE(28415), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t44555 = ({ const Value t44554[] = {f2713(listed({Value(186.0), Value(176.0), Value(154.0)}), mixc16_23789, L3_23787, air_23791), Value(0.92)}; call(css12_23788, undefined, t44554, uint32_t(2)); }); set(c2_23786, NM(25), t44555, SITE(28416)); t44555; });
(void)({ const Value t44556 = c2_23786; invoke(t44556, NM(161), SITE(28417), nullptr, uint32_t(0)); });
if (less(h4_23784, Value(16.0), 1)) {
{
(void)({ const Value t44558 = ({ const Value t44557[] = {f2713(listed({Value(92.0), Value(88.0), Value(76.0)}), mixc16_23789, L3_23787, air_23791), Value(0.5)}; call(css12_23788, undefined, t44557, uint32_t(2)); }); set(c2_23786, NM(158), t44558, SITE(28418)); t44558; });
(void)({ const double t44559 = 0.7; set(c2_23786, NM(162), Value(t44559), SITE(28419)); t44559; });
(void)({ const Value t44560 = c2_23786; invoke(t44560, NM(163), SITE(28420), nullptr, uint32_t(0)); });
}
}
if (less(h4_23784, Value(16.0), 1)) {
{
(void)({ const Value t44561 = c2_23786; invoke(t44561, NM(159), SITE(28421), nullptr, uint32_t(0)); });
{ double i_23817 = 0.0;
for (; ({ double t44563 = i_23817; (t44563 < (num(m3_23800) * 3.0)); }); (i_23817 = (i_23817 + 1.0))) {
{
Value X_23818 = add(x_23781, Value(((((-0.9) + (1.8 * num(f2712(30.0, i_23817, o_23785)))) * w_23783) / 2.0))); double y02_23819 = (num(y_23782) - (num(h4_23784) * (0.2 + (0.55 * num(f2712(31.0, i_23817, o_23785))))));
(void)({ const Value t44564 = c2_23786; ({ const Value t44565[] = {X_23818, Value(y02_23819)}; invoke(t44564, NM(166), SITE(28422), t44565, uint32_t(2)); }); });
(void)({ const Value t44566 = c2_23786; ({ const Value t44567[] = {add(X_23818, Value(((num(f2712(32.0, i_23817, o_23785)) - 0.5) * 2.0))), Value((y02_23819 + (num(h4_23784) * (0.08 + (0.16 * num(f2712(33.0, i_23817, o_23785)))))))}; invoke(t44566, NM(165), SITE(28423), t44567, uint32_t(2)); }); });
}
} }
(void)({ const Value t44569 = ({ const Value t44568[] = {f2713(listed({Value(56.0), Value(60.0), Value(48.0)}), mixc16_23789, L3_23787, air_23791), Value(0.45)}; call(css12_23788, undefined, t44568, uint32_t(2)); }); set(c2_23786, NM(158), t44569, SITE(28424)); t44569; });
(void)({ const double t44570 = 0.8; set(c2_23786, NM(162), Value(t44570), SITE(28425)); t44570; });
(void)({ const Value t44571 = c2_23786; invoke(t44571, NM(163), SITE(28426), nullptr, uint32_t(0)); });
}
}
Value d_23801 = get(o_23785, NM(262), SITE(28427)); double hard_23802 = ({ double t44572 = (0.2 + (0.5 * num(get(L3_23787, NM(262), SITE(28428))))); (t44572 * (0.35 + (0.65 * num(get(L3_23787, NM(263), SITE(28429)))))); });
(void)({ const Value t44573 = c2_23786; invoke(t44573, NM(159), SITE(28430), nullptr, uint32_t(0)); });
(void)({ const Value t44574 = c2_23786; ({ const Value t44575[] = {Value((num(x_23781) - ((num(d_23801) * w_23783) * 0.02))), Value((num(y_23782) - (num(h4_23784) * 1.1)))}; invoke(t44574, NM(166), SITE(28431), t44575, uint32_t(2)); }); });
(void)({ const Value t44576 = c2_23786; ({ const Value t44577[] = {Value((num(x_23781) - ((num(d_23801) * w_23783) * 0.1))), Value((num(y_23782) - (num(h4_23784) * 0.6)))}; invoke(t44576, NM(165), SITE(28432), t44577, uint32_t(2)); }); });
(void)({ const Value t44578 = c2_23786; ({ const Value t44579[] = {Value((num(x_23781) - ((num(d_23801) * w_23783) * 0.04))), Value((num(y_23782) - (num(h4_23784) * 0.3)))}; invoke(t44578, NM(165), SITE(28433), t44579, uint32_t(2)); }); });
(void)({ const Value t44580 = c2_23786; ({ const Value t44581[] = {Value((num(x_23781) - ((num(d_23801) * w_23783) * 0.12))), add(y_23782, Value(2.0))}; invoke(t44580, NM(165), SITE(28434), t44581, uint32_t(2)); }); });
(void)({ const Value t44582 = c2_23786; ({ const Value t44583[] = {Value((num(x_23781) - (num(d_23801) * w_23783))), add(y_23782, Value(2.0))}; invoke(t44582, NM(165), SITE(28435), t44583, uint32_t(2)); }); });
(void)({ const Value t44584 = c2_23786; ({ const Value t44585[] = {Value((num(x_23781) - (num(d_23801) * w_23783))), Value((num(y_23782) - (num(h4_23784) * 1.1)))}; invoke(t44584, NM(165), SITE(28436), t44585, uint32_t(2)); }); });
(void)({ const Value t44586 = c2_23786; invoke(t44586, NM(164), SITE(28437), nullptr, uint32_t(0)); });
(void)({ const Value t44589 = ({ const Value t44587[] = {({ const Value t44588[] = {f2713(listed({Value(44.0), Value(60.0), Value(50.0)}), mixc16_23789, L3_23787, air_23791), get(L3_23787, NM(78), SITE(28438)), Value(0.2)}; call(mixc16_23789, undefined, t44588, uint32_t(3)); }), Value(hard_23802)}; call(css12_23788, undefined, t44587, uint32_t(2)); }); set(c2_23786, NM(25), t44589, SITE(28439)); t44589; });
(void)({ const Value t44590 = c2_23786; invoke(t44590, NM(161), SITE(28440), nullptr, uint32_t(0)); });
(void)({ const Value t44591 = c2_23786; invoke(t44591, NM(159), SITE(28441), nullptr, uint32_t(0)); });
{ double i_23820 = 0.0;
for (; (i_23820 <= 12.0); (i_23820 = (i_23820 + 1.0))) {
(void)({ const Value t44593 = c2_23786; ({ const Value t44594[] = {Value(({ double t44595 = (num(x_23781) - (w_23783 * 0.6)); (t44595 + (((w_23783 * 1.2) * i_23820) / 12.0)); })), Value((num(y_23782) - (num(h4_23784) * (0.09 + (0.07 * num(f2712(40.0, i_23820, o_23785)))))))}; invoke(t44593, NM(165), SITE(28442), t44594, uint32_t(2)); }); });
} }
(void)({ const Value t44596 = c2_23786; ({ const Value t44597[] = {add(x_23781, Value(w_23783)), add(y_23782, Value(3.0))}; invoke(t44596, NM(165), SITE(28443), t44597, uint32_t(2)); }); });
(void)({ const Value t44598 = c2_23786; ({ const Value t44599[] = {Value((num(x_23781) - w_23783)), add(y_23782, Value(3.0))}; invoke(t44598, NM(165), SITE(28444), t44599, uint32_t(2)); }); });
(void)({ const Value t44600 = c2_23786; invoke(t44600, NM(164), SITE(28445), nullptr, uint32_t(0)); });
(void)({ const Value t44602 = ({ const Value t44601[] = {f2713((truthy(get(o_23785, NM(459), SITE(28446))) ? listed({Value(58.0), Value(62.0), Value(58.0)}) : listed({Value(58.0), Value(84.0), Value(48.0)})), mixc16_23789, L3_23787, air_23791)}; call(css12_23788, undefined, t44601, uint32_t(1)); }); set(c2_23786, NM(25), t44602, SITE(28447)); t44602; });
(void)({ const Value t44603 = c2_23786; invoke(t44603, NM(161), SITE(28448), nullptr, uint32_t(0)); });
(void)({ const Value t44604 = c2_23786; invoke(t44604, NM(38), SITE(28449), nullptr, uint32_t(0)); });
(void)({ const Value t44605 = c2_23786; invoke(t44605, NM(159), SITE(28450), nullptr, uint32_t(0)); });
(void)({ const Value t44606 = l_23794; ({ const Value t44607[] = {Value(function(w2716, "", 2, {c2_23786}, 2))}; invoke(t44606, NM(21), SITE(28451), t44607, uint32_t(1)); }); });
(void)({ const Value t44610 = ({ const Value t44608[] = {({ const Value t44609[] = {get(K_23780, NM(48), SITE(28452)), get(L3_23787, NM(274), SITE(28453)), Value(air_23791)}; call(mixc16_23789, undefined, t44609, uint32_t(3)); }), Value(0.6)}; call(css12_23788, undefined, t44608, uint32_t(2)); }); set(c2_23786, NM(158), t44610, SITE(28454)); t44610; });
(void)({ const double t44611 = 0.9; set(c2_23786, NM(162), Value(t44611), SITE(28455)); t44611; });
(void)({ const Value t44612 = c2_23786; invoke(t44612, NM(163), SITE(28456), nullptr, uint32_t(0)); });
return undefined;
}
// strip5 73350
Value f2727(Value l_23920, double a2_23921, double b_23922, Value c2_23867) { 
(void)({ const Value t44793 = c2_23867; invoke(t44793, NM(159), SITE(28554), nullptr, uint32_t(0)); });
for (Walk t44794(l_23920); t44794.next();) { Value q2_23923 = t44794.now();
{
(void)({ const Value t44795 = q2_23923; ({ const Value t44796[] = {Value(function(w2728, "", 2, {c2_23867, q2_23923, Value(a2_23921)}, 2))}; invoke(t44795, NM(21), SITE(28555), t44796, uint32_t(1)); }); });
{ double i_23926 = (num(lengthOf(q2_23923, SITE(28556))) - 1.0);
for (; (i_23926 >= 0.0); (i_23926 = (i_23926 - 1.0))) {
(void)({ const Value t44798 = c2_23867; ({ const Value t44799[] = {element(element(q2_23923, i_23926), 0.0), ({ Value t44803 = element(element(q2_23923, i_23926), 1.0); add(t44803, Value(({ double t44802 = Jmin(num(element(element(q2_23923, i_23926), 3.0)), 11.0); (t44802 * (truthy(({ const double t44801 = i_23926; !truthy(t44801) ? Value(t44801) : Value(({ double t44800 = i_23926; (t44800 < (num(lengthOf(q2_23923, SITE(28557))) - 1.0)); })); })) ? b_23922 : 0.0)); }))); })}; invoke(t44798, NM(165), SITE(28558), t44799, uint32_t(2)); }); });
} }
(void)({ const Value t44804 = c2_23867; invoke(t44804, NM(164), SITE(28559), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 75088
Value w2770(const Call& c) { (void)c;     Value e_24290 = c[0]; 
return listed({listed({Value(((-2.0) + (num(e_24290) * 0.34))), Value((1.86 - (0.1 * std::sin(((num(e_24290) / 6.0) * M_PI)))))}), listed({Value(((-2.0) + (num(e_24290) * 0.34))), Value((1.7 - (0.1 * std::sin(((num(e_24290) / 6.0) * M_PI)))))})});
}
// function 75198
Value w2777(const Call& c) { (void)c;   const double w_24359 = num(c.fn->held_()[0]);  Value y_24370 = c[0]; 
return listed({listed({Value(0.3), y_24370}), listed({Value((w_24359 - 0.3)), y_24370})});
}
// shrine 75507
Value f2782(Value K_24436, Value P14_24437, double a2_24438, Value h4_24439, Value kind3_24440, Value mat5_24441, Value r_24442, double u_24443, bool fine_24444) { Globals& G = *now_; 
Value br_24445 = ({ const Value t45986[] = {({ Value t45988 = listed({listed({Value(166.0), Value(100.0), Value(74.0)}), listed({Value(178.0), Value(116.0), Value(84.0)}), listed({Value(154.0), Value(92.0), Value(72.0)}), listed({Value(186.0), Value(132.0), Value(98.0)})}); element(t45988, double(i32((num(({ const Value t45987[] = {Value(u_24443)}; call(r_24442, undefined, t45987, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; call(mat5_24441, undefined, t45986, uint32_t(1)); }); Value pale2_24446 = ({ const Value t45989[] = {listed({Value(214.0), Value(206.0), Value(188.0)})}; call(mat5_24441, undefined, t45989, uint32_t(1)); }); Value gold_24447 = ({ const Value t45990[] = {listed({Value(222.0), Value(176.0), Value(78.0)})}; call(mat5_24441, undefined, t45990, uint32_t(1)); }); Value body3_24448 = (equal(kind3_24440, Value(3.0)) ? pale2_24446 : br_24445); double w_24449 = (num(h4_24439) * num(element(listed({Value(0.62), Value(0.5), Value(0.42), Value(0.56), Value(0.7)}), kind3_24440))); Value dk_24451 = ({ const Value t45991[] = {K_24436, Value(0.5)}; call(G.shade5_2310, undefined, t45991, uint32_t(2)); });
if (equal(kind3_24440, Value(0.0))) {
{
(void)f2783(0.0, 0.1, 1.0, P14_24437, a2_24438, w_24449, h4_24439, body3_24448, fine_24444);
(void)f2783(0.1, 0.2, 0.84, P14_24437, a2_24438, w_24449, h4_24439, body3_24448, fine_24444);
(void)f2783(0.2, 0.3, 0.7, P14_24437, a2_24438, w_24449, h4_24439, body3_24448, fine_24444);
(void)f2784(0.3, 0.82, 0.52, body3_24448, P14_24437, a2_24438, w_24449, h4_24439, fine_24444);
(void)({ const Value t45992 = P14_24437; ({ const Value t45993[] = {listed({listed({Value((a2_24438 - (w_24449 * 0.09))), Value((num(h4_24439) * 0.74))}), listed({Value(a2_24438), h4_24439}), listed({Value((a2_24438 + (w_24449 * 0.09))), Value((num(h4_24439) * 0.74))})}), (less(({ const Value t45994[] = {Value((u_24443 + 1.0))}; call(r_24442, undefined, t45994, uint32_t(1)); }), Value(0.4), 0) ? gold_24447 : body3_24448), Value(fine_24444)}; invoke(t45992, NM(245), SITE(29255), t45993, uint32_t(3)); }); });
}
} else {
if ((equal(kind3_24440, Value(1.0)) || equal(kind3_24440, Value(3.0)))) {
{
(void)f2783(0.0, 0.34, 0.9, P14_24437, a2_24438, w_24449, h4_24439, body3_24448, fine_24444);
(void)f2783(0.34, 0.42, 0.74, P14_24437, a2_24438, w_24449, h4_24439, body3_24448, fine_24444);
(void)f2783(0.42, 0.5, 0.58, P14_24437, a2_24438, w_24449, h4_24439, body3_24448, fine_24444);
(void)({ const Value t45995 = P14_24437; ({ const Value t45996[] = {listed({listed({Value((a2_24438 - (w_24449 * 0.4))), Value((num(h4_24439) * 0.5))}), listed({Value((a2_24438 - (w_24449 * 0.4))), Value((num(h4_24439) * 0.74)), Value((a2_24438 - (w_24449 * 0.1))), Value((num(h4_24439) * 0.88))}), listed({Value(a2_24438), h4_24439}), listed({Value((a2_24438 + (w_24449 * 0.1))), Value((num(h4_24439) * 0.88))}), listed({Value((a2_24438 + (w_24449 * 0.4))), Value((num(h4_24439) * 0.74)), Value((a2_24438 + (w_24449 * 0.4))), Value((num(h4_24439) * 0.5))})}), (equal(kind3_24440, Value(3.0)) ? gold_24447 : body3_24448), Value(fine_24444)}; invoke(t45995, NM(481), SITE(29256), t45996, uint32_t(3)); }); });
for (Walk t45997(listed({Value((-1.0)), Value(1.0)})); t45997.next();) { Value d2_24463 = t45997.now();
{
(void)({ const Value t45998 = P14_24437; ({ const Value t45999[] = {listed({listed({Value((a2_24438 + ((num(d2_24463) * w_24449) * 0.86))), Value((num(h4_24439) * 0.34))}), listed({Value((a2_24438 + ((num(d2_24463) * w_24449) * 0.8))), Value((num(h4_24439) * 0.46))}), listed({Value((a2_24438 + ((num(d2_24463) * w_24449) * 0.72))), Value((num(h4_24439) * 0.34))})}), body3_24448, Value(fine_24444)}; invoke(t45998, NM(245), SITE(29257), t45999, uint32_t(3)); }); });
(void)({ const Value t46000 = P14_24437; ({ const Value t46001[] = {listed({listed({Value((a2_24438 + ((num(d2_24463) * w_24449) * 0.62))), Value((num(h4_24439) * 0.42))}), listed({Value((a2_24438 + ((num(d2_24463) * w_24449) * 0.56))), Value((num(h4_24439) * 0.54))}), listed({Value((a2_24438 + ((num(d2_24463) * w_24449) * 0.5))), Value((num(h4_24439) * 0.42))})}), body3_24448, Value(fine_24444)}; invoke(t46000, NM(245), SITE(29258), t46001, uint32_t(3)); }); });
}
}
(void)({ const Value t46002 = P14_24437; ({ const Value t46003[] = {listed({listed({Value((a2_24438 - (w_24449 * 0.3))), Value(0.0)}), listed({Value((a2_24438 - (w_24449 * 0.3))), Value((num(h4_24439) * 0.24))}), listed({Value(a2_24438), Value((num(h4_24439) * 0.38))}), listed({Value((a2_24438 + (w_24449 * 0.3))), Value((num(h4_24439) * 0.24))}), listed({Value((a2_24438 + (w_24449 * 0.3))), Value(0.0)})}), body3_24448, Value(fine_24444)}; invoke(t46002, NM(245), SITE(29259), t46003, uint32_t(3)); }); });
}
} else {
if (equal(kind3_24440, Value(2.0))) {
{
(void)f2783(0.0, 0.4, 0.8, P14_24437, a2_24438, w_24449, h4_24439, body3_24448, fine_24444);
(void)({ const Value t46004 = P14_24437; ({ const Value t46005[] = {listed({listed({Value((a2_24438 - (w_24449 * 0.92))), Value((num(h4_24439) * 0.4))}), listed({Value((a2_24438 - (w_24449 * 0.3))), Value((num(h4_24439) * 0.62))}), listed({Value((a2_24438 + (w_24449 * 0.3))), Value((num(h4_24439) * 0.62))}), listed({Value((a2_24438 + (w_24449 * 0.92))), Value((num(h4_24439) * 0.4))})}), body3_24448, Value(fine_24444)}; invoke(t46004, NM(245), SITE(29260), t46005, uint32_t(3)); }); });
(void)f2784(0.6, 1.0, 0.34, body3_24448, P14_24437, a2_24438, w_24449, h4_24439, fine_24444);
}
} else {
{
(void)f2783(0.0, 0.3, 1.0, P14_24437, a2_24438, w_24449, h4_24439, body3_24448, fine_24444);
(void)f2783(0.3, 0.44, 0.8, P14_24437, a2_24438, w_24449, h4_24439, body3_24448, fine_24444);
(void)({ const Value t46006 = P14_24437; ({ const Value t46007[] = {listed({listed({Value((a2_24438 - (w_24449 * 0.66))), Value((num(h4_24439) * 0.44))}), listed({Value((a2_24438 - (w_24449 * 0.6))), Value((num(h4_24439) * 0.78))}), listed({Value((a2_24438 - (w_24449 * 0.3))), Value((num(h4_24439) * 0.7))}), listed({Value((a2_24438 - (w_24449 * 0.1))), Value((num(h4_24439) * 0.9))}), listed({Value((a2_24438 + (w_24449 * 0.3))), Value((num(h4_24439) * 0.74))}), listed({Value((a2_24438 + (w_24449 * 0.5))), Value((num(h4_24439) * 0.8))}), listed({Value((a2_24438 + (w_24449 * 0.66))), Value((num(h4_24439) * 0.44))})}), body3_24448, Value(fine_24444)}; invoke(t46006, NM(245), SITE(29261), t46007, uint32_t(3)); }); });
if (fine_24444) {
(void)({ const Value t46008 = P14_24437; ({ const Value t46009[] = {({ const Value t46010[] = {Value(((u_24443 * 7.0) + 3.0)), Value(a2_24438), Value((num(h4_24439) * 0.84)), Value((w_24449 * 0.34)), Value((num(h4_24439) * 0.07)), Value(9.0), Value(0.4)}; call(G.blob2_2252, undefined, t46010, uint32_t(7)); }), ({ const Value t46011[] = {listed({Value(103.0), Value(119.0), Value(78.0)})}; call(mat5_24441, undefined, t46011, uint32_t(1)); }), Value(false)}; invoke(t46008, NM(245), SITE(29262), t46009, uint32_t(3)); }); });
}
}
}
}
}
if (!fine_24444) {
return undefined;
}
double door4_24453 = (w_24449 * 0.13);
if (!equal(kind3_24440, Value(0.0))) {
{
(void)({ const Value t46012 = P14_24437; ({ const Value t46013[] = {listed({listed({Value((a2_24438 - door4_24453)), Value(0.0)}), listed({Value((a2_24438 - door4_24453)), Value((num(h4_24439) * 0.13))}), listed({Value((a2_24438 - door4_24453)), Value((num(h4_24439) * 0.2)), Value(a2_24438), Value((num(h4_24439) * 0.22))}), listed({Value((a2_24438 + door4_24453)), Value((num(h4_24439) * 0.2)), Value((a2_24438 + door4_24453)), Value((num(h4_24439) * 0.13))}), listed({Value((a2_24438 + door4_24453)), Value(0.0)})}), dk_24451}; invoke(t46012, NM(481), SITE(29263), t46013, uint32_t(2)); }); });
if (!equal(kind3_24440, Value(2.0))) {
for (Walk t46014(listed({Value((-0.58)), Value(0.58)})); t46014.next();) { Value d2_24464 = t46014.now();
(void)({ const Value t46015 = P14_24437; ({ const Value t46016[] = {listed({listed({Value(((a2_24438 + (num(d2_24464) * w_24449)) - (door4_24453 * 0.6))), Value((num(h4_24439) * 0.06))}), listed({Value(((a2_24438 + (num(d2_24464) * w_24449)) - (door4_24453 * 0.6))), Value((num(h4_24439) * 0.14))}), listed({Value((a2_24438 + (num(d2_24464) * w_24449))), Value((num(h4_24439) * 0.2)), Value(((a2_24438 + (num(d2_24464) * w_24449)) + (door4_24453 * 0.6))), Value((num(h4_24439) * 0.14))}), listed({Value(((a2_24438 + (num(d2_24464) * w_24449)) + (door4_24453 * 0.6))), Value((num(h4_24439) * 0.06))})}), dk_24451, Value(false)}; invoke(t46015, NM(481), SITE(29264), t46016, uint32_t(3)); }); });
}
}
}
}
Value l_24454 = Value(array());
{ double e_24465 = 1.0;
for (; ({ double t46018 = e_24465; (t46018 < (((num(h4_24439) * num(get(P14_24437, NM(235), SITE(29265)))) > 90.0) ? 9.0 : 5.0)); }); (e_24465 = (e_24465 + 1.0))) {
{
double y_24466 = ({ double t46020 = ({ double t46019 = (num(h4_24439) * (equal(kind3_24440, Value(0.0)) ? 0.3 : 0.34)); (t46019 * e_24465); }); (t46020 / (((num(h4_24439) * num(get(P14_24437, NM(235), SITE(29266)))) > 90.0) ? 9.0 : 5.0)); });
(void)({ const Value t46021 = l_24454; ({ const Value t46022[] = {listed({listed({Value((a2_24438 - (w_24449 * 0.84))), Value(y_24466)}), listed({Value((a2_24438 + (w_24449 * 0.84))), Value(y_24466)})})}; invoke(t46021, NM(2), SITE(29267), t46022, uint32_t(1)); }); });
}
} }
(void)({ const Value t46023 = P14_24437; ({ const Value t46024[] = {l_24454, ({ const Value t46025[] = {K_24436, Value(0.13)}; call(G.shade5_2310, undefined, t46025, uint32_t(2)); }), Value(0.6)}; invoke(t46023, NM(246), SITE(29268), t46024, uint32_t(3)); }); });
Value d_24455 = ({ const Value t46026[] = {K_24436}; call(G.sunSide2_2242, undefined, t46026, uint32_t(1)); });
if (less(get(get(K_24436, NM(171), SITE(29269)), NM(262), SITE(29270)), Value(0.1), 1)) {
(void)({ const Value t46027 = P14_24437; ({ const Value t46028[] = {listed({listed({Value((a2_24438 - ({ double t46029 = ((num(d_24455) * w_24449) * 0.3); (t46029 * num(get(P14_24437, NM(114), SITE(29271)))); }))), Value(0.0)}), listed({Value((a2_24438 - ({ double t46030 = ((num(d_24455) * w_24449) * 0.3); (t46030 * num(get(P14_24437, NM(114), SITE(29272)))); }))), Value((num(h4_24439) * 0.4))}), listed({Value((a2_24438 - ({ double t46031 = ((num(d_24455) * w_24449) * 0.05); (t46031 * num(get(P14_24437, NM(114), SITE(29273)))); }))), Value((num(h4_24439) * 0.7))}), listed({Value((a2_24438 - ({ double t46032 = ((num(d_24455) * w_24449) * 0.5); (t46032 * num(get(P14_24437, NM(114), SITE(29274)))); }))), Value((num(h4_24439) * 0.42))}), listed({Value((a2_24438 - ({ double t46033 = ((num(d_24455) * w_24449) * 0.84); (t46033 * num(get(P14_24437, NM(114), SITE(29275)))); }))), Value((num(h4_24439) * 0.3))}), listed({Value((a2_24438 - ({ double t46034 = ((num(d_24455) * w_24449) * 0.84); (t46034 * num(get(P14_24437, NM(114), SITE(29276)))); }))), Value(0.0)})}), ({ const Value t46035[] = {K_24436, Value((0.14 * num(get(get(K_24436, NM(171), SITE(29277)), NM(262), SITE(29278)))))}; call(G.shade5_2310, undefined, t46035, uint32_t(2)); }), Value(false)}; invoke(t46027, NM(245), SITE(29279), t46028, uint32_t(3)); }); });
}
return undefined;
}
// stupas 75551
Value f2785(Value K_24467, Value z_24468, Value i0_24469, Value N8_24470, Value x02_24471, Value dx_24472, Value SP_24473, Value Y_24474) { Globals& G = *now_; 
const Value t46044 = listOf(element(G.FIELD2_2325, z_24468)); Value G16_24475 = element(t46044, 0.0); Value p_24476 = element(t46044, 1.0); Value lo_24477 = element(t46044, 2.0); Value hi_24478 = element(t46044, 3.0); Value pw_24479 = element(t46044, 4.0); Value sd_24480 = get(get(K_24467, NM(119), SITE(29282)), NM(106), SITE(29283)); double m3_24481 = ({ Value t46045 = get(K_24467, NM(181), SITE(29284)); (num(t46045) / num(add(z_24468, get(K_24467, NM(285), SITE(29285))))); }); const Value t46046 = K_24467; needObject(t46046); Value c2_24482 = get(t46046, NM(128), SITE(29286)); Value L3_24483 = get(t46046, NM(171), SITE(29287)); Value tone3_24484 = get(t46046, NM(284), SITE(29288)); Value mixc16_24485 = get(t46046, NM(234), SITE(29289)); Value css12_24486 = get(t46046, NM(233), SITE(29290)); Value air_24487 = ({ const Value t46047 = K_24467; ({ const Value t46048[] = {z_24468}; invoke(t46047, NM(292), SITE(29291), t46048, uint32_t(1)); }); }); Value mat5_24488 = Value(function(w2786, "mat5", 1, {css12_24486, mixc16_24485, tone3_24484, z_24468, L3_24483}, 2)); Value block7_24489 = ({ const Value t46049 = get(K_24467, NM(197), SITE(29292)); ({ const Value t46050[] = {Value(function(w2787, "", 1, {z_24468}, 2))}; invoke(t46049, NM(52), SITE(29293), t46050, uint32_t(1)); }); });
{ Box* i_24492 = box(Value((std::floor(((num(i0_24469) * num(dx_24472)) / num(G16_24475))) - 1.0)));
for (bool t46051 = false;; t46051 = true) { if (t46051) { i_24492 = box(i_24492->v); (i_24492->v = Value((num(i_24492->v) + 1.0)));
 } if (!({ Value t46052 = i_24492->v; less(t46052, Value((std::ceil(((num(add(i0_24469, N8_24470)) * num(dx_24472)) / num(G16_24475))) + 1.0)), 2); })) break;
{
Value r_24493 = Value(function(w2788, "r", 1, {sd_24480, z_24468, Value(reinterpret_cast<uint64_t>(i_24492), 0)}, 2)); double X_24494 = (num(({ Value t46053 = add(i_24492->v, Value(0.15)); add(t46053, Value((0.7 * num(f2788(Value(1.0), sd_24480, z_24468, i_24492))))); })) * num(G16_24475)); Value on13_24495 = ({ const Value t46054 = get(K_24467, NM(119), SITE(29294)); ({ const Value t46055[] = {Value(X_24494), Value(function(w2789, "", 1, {}, 2))}; invoke(t46054, NM(302), SITE(29295), t46055, uint32_t(2)); }); });
if (({ Value t46059 = f2788(Value(0.0), sd_24480, z_24468, i_24492); less(t46059, Value(({ double t46058 = (num(p_24476) * num(on13_24495)); (t46058 * (0.45 + (1.1 * num(({ const Value t46056[] = {({ const Value t46057[] = {sd_24480, Value(2311.0), Value((X_24494 / 1500.0))}; call(G.noise_225, undefined, t46057, uint32_t(3)); }), Value((-0.4)), Value(0.3)}; call(G.ease_223, undefined, t46056, uint32_t(3)); }))))); })), 1); })) {
continue;
}
Value h4_24496 = ({ const Value t46060[] = {lo_24477, hi_24478, Value(Jpow(num(f2788(Value(2.0), sd_24480, z_24468, i_24492)), num(pw_24479)))}; call(G.mix3_221, undefined, t46060, uint32_t(3)); }); Value x_24497 = ({ const Value t46061 = K_24467; ({ const Value t46062[] = {Value(X_24494), z_24468}; invoke(t46061, NM(296), SITE(29296), t46062, uint32_t(2)); }); }); double big3_24498 = (num(h4_24496) * m3_24481);
if (truthy(({ const Value t46071 = ({ const Value t46068 = ({ const bool t46065 = (less(x_24497, Value((num(get(get(K_24467, NM(82), SITE(29297)), NM(7), SITE(29298))) - big3_24498)), 0) || less(x_24497, add(get(K_24467, NM(300), SITE(29299)), Value(big3_24498)), 1)); t46065 ? Value(t46065) : ({ const Value t46063 = block7_24489; ({ const Value t46064[] = {Value(function(w2790, "", 1, {Value(X_24494), z_24468}, 2))}; invoke(t46063, NM(55), SITE(29300), t46064, uint32_t(1)); }); }); }); truthy(t46068) ? t46068 : Value(!truthy(({ const Value t46066 = K_24467; ({ const Value t46067[] = {Value(X_24494), Value((less(z_24468, Value(300.0), 0) ? 26.0 : 0.0))}; invoke(t46066, NM(305), SITE(29301), t46067, uint32_t(2)); }); }))); }); truthy(t46071) ? t46071 : Value(less(({ const Value t46069 = get(K_24467, NM(78), SITE(29302)); ({ const Value t46070[] = {Value(X_24494), z_24468}; invoke(t46069, NM(306), SITE(29303), t46070, uint32_t(2)); }); }), Value(1.0), 1)); }))) {
continue;
}
double kind3_24499 = (less(h4_24496, Value((num(hi_24478) * 0.55)), 1) ? (less(f2788(Value(3.0), sd_24480, z_24468, i_24492), Value(0.4), 0) ? 3.0 : 1.0) : (less(f2788(Value(3.0), sd_24480, z_24468, i_24492), Value(0.34), 0) ? 0.0 : (less(f2788(Value(3.0), sd_24480, z_24468, i_24492), Value(0.62), 0) ? 1.0 : (less(f2788(Value(3.0), sd_24480, z_24468, i_24492), Value(0.88), 0) ? 2.0 : 4.0)))); Value P14_24500 = ({ const Value t46072[] = {K_24467, x_24497, add(element(Y_24474, ({ const Value t46073[] = {Value(Jround(((num(x_24497) - num(x02_24471)) / num(SP_24473)))), Value(0.0), Value((num(N8_24470) - 1.0))}; call(G.clamp4_220, undefined, t46073, uint32_t(3)); })), Value(1.0)), Value(m3_24481), ({ const Value t46074[] = {get(K_24467, NM(48), SITE(29304)), Value((0.62 * (1.0 - num(air_24487))))}; call(css12_24486, undefined, t46074, uint32_t(2)); }), Value((less(f2788(Value(4.0), sd_24480, z_24468, i_24492), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.pen5_2238, undefined, t46072, uint32_t(6)); });
(void)({ const double t46075 = 0.8; set(c2_24482, NM(162), Value(t46075), SITE(29305)); t46075; });
(void)f2782(K_24467, P14_24500, 0.0, h4_24496, Value(kind3_24499), mat5_24488, r_24493, 10.0, (big3_24498 > 17.0));
if ((less(get(L3_24483, NM(203), SITE(29306)), Value(0.05), 1) && ((kind3_24499 == 3.0) || less(f2788(Value(5.0), sd_24480, z_24468, i_24492), Value(0.12), 0)))) {
(void)({ const Value t46076[] = {K_24467, x_24497, ({ const Value t46077 = P14_24500; ({ const Value t46078[] = {Value((num(h4_24496) * 0.4))}; invoke(t46077, NM(241), SITE(29307), t46078, uint32_t(1)); }); }), Value(((big3_24498 * 0.9) + 4.0)), listed({Value(255.0), Value(206.0), Value(124.0)}), Value(({ double t46079 = (0.42 * num(get(L3_24483, NM(203), SITE(29308)))); (t46079 * (1.0 - num(air_24487))); }))}; call(G.glow2_2239, undefined, t46076, uint32_t(6)); });
}
}
} }
return undefined;
}
// oldhouse 75767
Value f2806(Value K_24652, Value P14_24653, Value r_24654, Value mat5_24655, double i_24656, double W8_24657, double X_24658) { Globals& G = *now_; 
const Value t46383 = K_24652; needObject(t46383); Value L3_24659 = get(t46383, NM(171), SITE(29498)); bool big3_24660 = less(get(P14_24653, NM(235), SITE(29499)), Value(5.0), 1); double w_24661 = (W8_24657 + 0.03); double t_24662 = Jmod((Jmod(num(get(get(K_24652, NM(121), SITE(29500)), NM(122), SITE(29501))), 24.0) + 24.0), 24.0); bool open11_24663 = ((t_24662 > 6.5) && less(Value(t_24662), add(Value(21.6), ({ const Value t46384[] = {Value(5.0)}; call(r_24654, undefined, t46384, uint32_t(1)); })), 0)); double kind3_24664 = (less(({ const Value t46387[] = {Value(1.0)}; call(r_24654, undefined, t46387, uint32_t(1)); }), Value(0.46), 0) ? 0.0 : (less(({ const Value t46386[] = {Value(1.0)}; call(r_24654, undefined, t46386, uint32_t(1)); }), Value(0.74), 0) ? 1.0 : (less(({ const Value t46385[] = {Value(1.0)}; call(r_24654, undefined, t46385, uint32_t(1)); }), Value(0.9), 0) ? 2.0 : 3.0))); Value wood4_24665 = ({ const Value t46388[] = {({ Value t46390 = listed({listed({Value(98.0), Value(70.0), Value(52.0)}), listed({Value(84.0), Value(62.0), Value(50.0)}), listed({Value(116.0), Value(82.0), Value(58.0)})}); element(t46390, double(i32((num(({ const Value t46389[] = {Value(2.0)}; call(r_24654, undefined, t46389, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_24655, undefined, t46388, uint32_t(1)); }); Value tile_24666 = ({ const Value t46391[] = {({ Value t46393 = listed({listed({Value(142.0), Value(92.0), Value(70.0)}), listed({Value(128.0), Value(98.0), Value(80.0)}), listed({Value(156.0), Value(104.0), Value(76.0)})}); element(t46393, double(i32((num(({ const Value t46392[] = {Value(3.0)}; call(r_24654, undefined, t46392, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_24655, undefined, t46391, uint32_t(1)); });

if ((kind3_24664 == 0.0)) {
{
Value wall4_24676 = ({ const Value t46394[] = {({ Value t46396 = G.OCHRE_2326; element(t46396, double(i32((num(({ const Value t46395[] = {Value(4.0)}; call(r_24654, undefined, t46395, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; call(mat5_24655, undefined, t46394, uint32_t(1)); });
(void)({ const Value t46397 = P14_24653; ({ const Value t46398[] = {Value(0.0), Value(0.0), Value(w_24661), Value(6.3), wall4_24676}; invoke(t46397, NM(82), SITE(29502), t46398, uint32_t(5)); }); });
(void)f2807(0.5, (w_24661 - 0.5), 2.6, P14_24653, open11_24663, K_24652, L3_24659, wood4_24665, i_24656, mat5_24655, big3_24660, r_24654, X_24658, w_24661);
(void)({ const Value t46399 = P14_24653; ({ const Value t46400[] = {Value((-0.05)), Value(2.95), Value((w_24661 + 0.1)), Value(0.3), wood4_24665}; invoke(t46399, NM(82), SITE(29503), t46400, uint32_t(5)); }); });
(void)f2805(K_24652, P14_24653, 0.0, w_24661, 3.15, 0.55, 0.5, tile_24666, false);
(void)({ const Value t46401[] = {K_24652, P14_24653, Value((w_24661 * 0.2)), Value(4.0), Value(0.8), Value(1.6), wood4_24665, ({ const Value t46402[] = {Value(20.0)}; call(r_24654, undefined, t46402, uint32_t(1)); }), Value(big3_24660)}; call(G.louvre_2330, undefined, t46401, uint32_t(9)); });
(void)({ const Value t46403[] = {K_24652, P14_24653, Value((w_24661 * 0.62)), Value(4.0), Value(0.8), Value(1.6), wood4_24665, ({ const Value t46404[] = {Value(21.0)}; call(r_24654, undefined, t46404, uint32_t(1)); }), Value(big3_24660)}; call(G.louvre_2330, undefined, t46403, uint32_t(9)); });
if (less(({ const Value t46405[] = {Value(6.0)}; call(r_24654, undefined, t46405, uint32_t(1)); }), Value(0.5), 0)) {
{
(void)({ const Value t46406 = P14_24653; ({ const Value t46407[] = {Value(0.2), Value(3.8), Value((w_24661 - 0.4)), Value(0.12), wood4_24665}; invoke(t46406, NM(82), SITE(29504), t46407, uint32_t(5)); }); });
(void)({ const Value t46408 = P14_24653; ({ const Value t46409[] = {({ Arr* t46410 = array(2); t46410->push(listed({listed({Value(0.2), Value(4.55)}), listed({Value((w_24661 - 0.2)), Value(4.55)})})); spread(t46410, ({ const Value t46411 = global(NM(154), SITE(29505)); ({ const Value t46412[] = {made(SHAPE(11), {Value(8.0)}), Value(function(w2809, "", 2, {Value(w_24661)}, 2))}; invoke(t46411, NM(100), SITE(29506), t46412, uint32_t(2)); }); })); Value{t46410}; }), wood4_24665, Value(0.9)}; invoke(t46408, NM(246), SITE(29507), t46409, uint32_t(3)); }); });
}
}
(void)f2805(K_24652, P14_24653, 0.0, w_24661, 6.2, 1.9, 0.55, tile_24666, big3_24660);
if (less(({ const Value t46413[] = {Value(7.0)}; call(r_24654, undefined, t46413, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t46414[] = {K_24652, P14_24653, Value((less(({ const Value t46415[] = {Value(8.0)}; call(r_24654, undefined, t46415, uint32_t(1)); }), Value(0.5), 0) ? 0.4 : (w_24661 - 0.5))), Value(4.6), Value(1.3), Value(1.5), Value(double(i32(i_24656) & i32(63.0))), mat5_24655}; call(G.bougain_2328, undefined, t46414, uint32_t(8)); });
}
{ double e_24679 = 0.0;
for (; (e_24679 < 3.0); (e_24679 = (e_24679 + 1.0))) {
if (less(({ const Value t46417[] = {Value(i_24656), Value(e_24679), Value(9.0)}; call(G.hash_224, undefined, t46417, uint32_t(3)); }), Value(0.8), 0)) {
(void)({ const Value t46418[] = {K_24652, P14_24653, Value((w_24661 * (0.2 + (0.3 * e_24679)))), Value(2.55), ({ Value t46420 = G.NEON3_2233; element(t46420, ({ Value t46419 = G.SILK_2327; element(t46419, Jmod(double(i32((i_24656 + e_24679)) & i32(255.0)), 6.0)); })); })}; call(G.silk_2329, undefined, t46418, uint32_t(5)); });
}
} }
if ((big3_24660 && less(({ const Value t46421[] = {Value(9.0)}; call(r_24654, undefined, t46421, uint32_t(1)); }), Value(0.6), 0))) {
{
(void)({ const Value t46422 = P14_24653; ({ const Value t46423[] = {Value((w_24661 * 0.28)), Value(3.36), Value((w_24661 * 0.44)), Value(0.5), ({ const Value t46424[] = {listed({Value(60.0), Value(38.0), Value(32.0)})}; call(mat5_24655, undefined, t46424, uint32_t(1)); })}; invoke(t46422, NM(82), SITE(29508), t46423, uint32_t(5)); }); });
(void)({ const Value t46425 = P14_24653; ({ const Value t46426[] = {({ Value t46428 = listed({TX(2002), TX(2003), TX(2004), TX(2005), TX(649), TX(2006)}); element(t46428, double(i32((num(({ const Value t46427[] = {Value(10.0)}; call(r_24654, undefined, t46427, uint32_t(1)); })) * 6.0)) | i32(0.0))); }), Value((w_24661 / 2.0)), Value(3.46), Value(0.36), ({ const Value t46429 = K_24652; ({ const Value t46430[] = {listed({Value(236.0), Value(200.0), Value(120.0)}), Value(0.95)}; invoke(t46429, NM(233), SITE(29509), t46430, uint32_t(2)); }); })}; invoke(t46425, NM(37), SITE(29510), t46426, uint32_t(5)); }); });
}
}
}
} else {
if ((kind3_24664 == 1.0)) {
{
Value wall4_24680 = ({ const Value t46431[] = {({ Value t46433 = G.WASH_2278; element(t46433, double(i32((num(({ const Value t46432[] = {Value(4.0)}; call(r_24654, undefined, t46432, uint32_t(1)); })) * 8.0)) | i32(0.0))); })}; call(mat5_24655, undefined, t46431, uint32_t(1)); }); Value pale2_24681 = ({ const Value t46434[] = {listed({Value(232.0), Value(226.0), Value(208.0)})}; call(mat5_24655, undefined, t46434, uint32_t(1)); }); Value sh3_24682 = ({ const Value t46435[] = {({ Value t46437 = listed({listed({Value(74.0), Value(122.0), Value(116.0)}), listed({Value(66.0), Value(98.0), Value(134.0)}), listed({Value(150.0), Value(78.0), Value(62.0)}), listed({Value(100.0), Value(117.0), Value(80.0)})}); element(t46437, double(i32((num(({ const Value t46436[] = {Value(5.0)}; call(r_24654, undefined, t46436, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; call(mat5_24655, undefined, t46435, uint32_t(1)); });
(void)({ const Value t46438 = P14_24653; ({ const Value t46439[] = {Value(0.0), Value(0.0), Value(w_24661), Value(8.1), wall4_24680}; invoke(t46438, NM(82), SITE(29511), t46439, uint32_t(5)); }); });
(void)f2807(0.7, (w_24661 - 0.7), 2.7, P14_24653, open11_24663, K_24652, L3_24659, wood4_24665, i_24656, mat5_24655, big3_24660, r_24654, X_24658, w_24661);
(void)({ const Value t46440 = P14_24653; ({ const Value t46441[] = {listed({listed({Value(0.45), Value(0.0)}), listed({Value(0.45), Value(2.6)}), listed({Value(0.5), Value(3.3), Value((w_24661 / 2.0)), Value(3.4)}), listed({Value((w_24661 - 0.5)), Value(3.3), Value((w_24661 - 0.45)), Value(2.6)}), listed({Value((w_24661 - 0.45)), Value(0.0)}), listed({Value(w_24661), Value(0.0)}), listed({Value(w_24661), Value(3.7)}), listed({Value(0.0), Value(3.7)}), listed({Value(0.0), Value(0.0)})}), wall4_24680}; invoke(t46440, NM(481), SITE(29512), t46441, uint32_t(2)); }); });
(void)({ const Value t46442 = P14_24653; ({ const Value t46443[] = {Value((-0.05)), Value(3.65), Value((w_24661 + 0.1)), Value(0.25), pale2_24681}; invoke(t46442, NM(82), SITE(29513), t46443, uint32_t(5)); }); });
{ double e_24683 = 0.0;
for (; (e_24683 < 3.0); (e_24683 = (e_24683 + 1.0))) {
{
double a2_24684 = (w_24661 * (0.13 + (0.27 * e_24683))); Value q2_24685 = ({ const Value t46445[] = {Value((20.0 + e_24683))}; call(r_24654, undefined, t46445, uint32_t(1)); });
(void)({ const Value t46446 = P14_24653; ({ const Value t46447[] = {Value(a2_24684), Value(4.0), Value((w_24661 * 0.2)), Value(0.7), ({ const Value t46448[] = {element(listed({listed({Value(196.0), Value(110.0), Value(96.0)}), listed({Value(90.0), Value(140.0), Value(140.0)}), listed({Value(206.0), Value(176.0), Value(96.0)})}), (Jmod(i_24656, 3.0) + ((Jmod(i_24656, 3.0) < 0.0) ? 3.0 : 0.0)))}; call(mat5_24655, undefined, t46448, uint32_t(1)); })}; invoke(t46446, NM(82), SITE(29514), t46447, uint32_t(5)); }); });
(void)({ const Value t46449 = P14_24653; ({ const Value t46450[] = {listed({listed({Value(a2_24684), Value(4.7)}), listed({Value(a2_24684), Value(6.3)}), listed({Value(a2_24684), Value(6.95), Value((a2_24684 + (w_24661 * 0.1))), Value(7.0)}), listed({Value((a2_24684 + (w_24661 * 0.2))), Value(6.95), Value((a2_24684 + (w_24661 * 0.2))), Value(6.3)}), listed({Value((a2_24684 + (w_24661 * 0.2))), Value(4.7)})}), (less(q2_24685, Value(0.5), 0) ? ({ const Value t46451[] = {K_24652, Value((num(q2_24685) * 2.0))}; call(G.pane3_2237, undefined, t46451, uint32_t(2)); }) : sh3_24682)}; invoke(t46449, NM(481), SITE(29515), t46450, uint32_t(2)); }); });
if (big3_24660) {
(void)({ const Value t46452 = P14_24653; ({ const Value t46453[] = {({ Arr* t46454 = array(2); t46454->push(listed({listed({Value((a2_24684 + (w_24661 * 0.1))), Value(4.7)}), listed({Value((a2_24684 + (w_24661 * 0.1))), Value(7.0)})})); spread(t46454, (less(q2_24685, Value(0.5), 0) ? Value(array()) : ({ const Value t46455 = listed({Value(5.0), Value(5.4), Value(5.8), Value(6.2)}); ({ const Value t46456[] = {Value(function(w2810, "", 1, {Value(a2_24684), Value(w_24661)}, 2))}; invoke(t46455, NM(16), SITE(29516), t46456, uint32_t(1)); }); }))); Value{t46454}; }), ({ const Value t46457[] = {K_24652, Value(0.28)}; call(G.shade5_2310, undefined, t46457, uint32_t(2)); }), Value(0.6)}; invoke(t46452, NM(246), SITE(29517), t46453, uint32_t(3)); }); });
}
}
} }
(void)({ const Value t46458 = P14_24653; ({ const Value t46459[] = {Value((-0.12)), Value(7.95), Value((w_24661 + 0.24)), Value(0.4), pale2_24681}; invoke(t46458, NM(82), SITE(29518), t46459, uint32_t(5)); }); });
if (less(({ const Value t46460[] = {Value(6.0)}; call(r_24654, undefined, t46460, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t46461 = P14_24653; ({ const Value t46462[] = {listed({listed({Value((w_24661 * 0.2)), Value(8.35)}), listed({Value((w_24661 * 0.3)), Value(9.3), Value((w_24661 / 2.0)), Value(9.4)}), listed({Value((w_24661 * 0.7)), Value(9.3), Value((w_24661 * 0.8)), Value(8.35)})}), wall4_24680}; invoke(t46461, NM(481), SITE(29519), t46462, uint32_t(2)); }); });
} else {
{
(void)({ const Value t46463 = P14_24653; ({ const Value t46464[] = {Value(0.0), Value(8.35), Value(w_24661), Value(0.7), wall4_24680}; invoke(t46463, NM(82), SITE(29520), t46464, uint32_t(5)); }); });
{ double e_24687 = 0.0;
for (; (e_24687 < 5.0); (e_24687 = (e_24687 + 1.0))) {
(void)({ const Value t46466 = P14_24653; ({ const Value t46467[] = {Value((0.3 + ((e_24687 * (w_24661 - 0.9)) / 4.0))), Value(8.5), Value(0.35), Value(0.4), pale2_24681, Value(false)}; invoke(t46466, NM(82), SITE(29521), t46467, uint32_t(6)); }); });
} }
}
}
(void)f2805(K_24652, P14_24653, 0.1, (w_24661 - 0.2), 8.6, 1.1, 0.0, tile_24666, false);
if (less(({ const Value t46468[] = {Value(7.0)}; call(r_24654, undefined, t46468, uint32_t(1)); }), Value(0.4), 0)) {
{
Value q2_24688 = ({ Value t46469 = G.NEON3_2233; element(t46469, element(G.SILK_2327, (Jmod(i_24656, 6.0) + ((Jmod(i_24656, 6.0) < 0.0) ? 6.0 : 0.0)))); });
for (Walk t46470(listed({Value(0.45), Value((w_24661 - 0.45))})); t46470.next();) { Value d_24689 = t46470.now();
(void)({ const Value t46471[] = {K_24652, P14_24653, d_24689, Value(2.4), q2_24688, Value(0.34)}; call(G.silk_2329, undefined, t46471, uint32_t(6)); });
}
}
}
}
} else {
if ((kind3_24664 == 2.0)) {
{
(void)({ const Value t46472 = P14_24653; ({ const Value t46473[] = {Value(0.0), Value(0.0), Value(w_24661), Value(2.9), ({ const Value t46474[] = {listed({Value(196.0), Value(164.0), Value(112.0)})}; call(mat5_24655, undefined, t46474, uint32_t(1)); })}; invoke(t46472, NM(82), SITE(29522), t46473, uint32_t(5)); }); });
(void)f2807(0.4, (w_24661 - 0.4), 2.3, P14_24653, open11_24663, K_24652, L3_24659, wood4_24665, i_24656, mat5_24655, big3_24660, r_24654, X_24658, w_24661);
(void)f2805(K_24652, P14_24653, (-0.1), (w_24661 + 0.2), 2.75, 2.2, 0.7, ({ const Value t46475[] = {listed({Value(118.0), Value(100.0), Value(82.0)})}; call(mat5_24655, undefined, t46475, uint32_t(1)); }), big3_24660);
if (big3_24660) {
{ double e_24690 = 0.0;
for (; (e_24690 < 4.0); (e_24690 = (e_24690 + 1.0))) {
(void)({ const Value t46477 = P14_24653; ({ const Value t46478[] = {({ const Value t46479[] = {Value(((i_24656 * 3.0) + e_24690)), Value((w_24661 * (0.2 + (0.22 * e_24690)))), Value((3.4 + (1.1 * num(({ const Value t46480[] = {Value(i_24656), Value(e_24690)}; call(G.hash_224, undefined, t46480, uint32_t(2)); }))))), Value(0.5), Value(0.16), Value(9.0), Value(0.4)}; call(G.blob2_2252, undefined, t46479, uint32_t(7)); }), ({ const Value t46481[] = {listed({Value(111.0), Value(123.0), Value(83.0)})}; call(mat5_24655, undefined, t46481, uint32_t(1)); }), Value(false)}; invoke(t46477, NM(245), SITE(29523), t46478, uint32_t(3)); }); });
} }
}
{ double e_24691 = 0.0;
for (; (e_24691 < 2.0); (e_24691 = (e_24691 + 1.0))) {
(void)({ const Value t46483[] = {K_24652, P14_24653, Value((w_24661 * (0.3 + (0.4 * e_24691)))), Value(2.35), ({ Value t46485 = G.NEON3_2233; element(t46485, ({ Value t46484 = G.SILK_2327; element(t46484, Jmod(double(i32((i_24656 + e_24691)) & i32(255.0)), 6.0)); })); })}; call(G.silk_2329, undefined, t46483, uint32_t(5)); });
} }
(void)({ const Value t46486 = P14_24653; ({ const Value t46487[] = {Value(0.5), Value(0.4), Value(1.8), Value(0.1), wood4_24665}; invoke(t46486, NM(82), SITE(29524), t46487, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t46488 = P14_24653; ({ const Value t46489[] = {Value(0.0), Value(0.0), Value(w_24661), Value(7.4), ({ const Value t46490[] = {({ Value t46492 = listed({listed({Value(226.0), Value(202.0), Value(134.0)}), listed({Value(222.0), Value(186.0), Value(124.0)}), listed({Value(214.0), Value(206.0), Value(178.0)}), listed({Value(196.0), Value(206.0), Value(186.0)})}); element(t46492, double(i32((num(({ const Value t46491[] = {Value(30.0)}; call(r_24654, undefined, t46491, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; call(mat5_24655, undefined, t46490, uint32_t(1)); })}; invoke(t46488, NM(82), SITE(29525), t46489, uint32_t(5)); }); });
(void)({ const Value t46493 = P14_24653; ({ const Value t46494[] = {Value(0.0), Value(7.3), Value(w_24661), Value(0.5), ({ const Value t46495[] = {listed({Value(238.0), Value(232.0), Value(212.0)})}; call(mat5_24655, undefined, t46495, uint32_t(1)); })}; invoke(t46493, NM(82), SITE(29526), t46494, uint32_t(5)); }); });
(void)({ const Value t46496 = P14_24653; ({ const Value t46497[] = {Value(0.1), Value(3.6), Value((w_24661 - 0.2)), Value(0.3), ({ const Value t46498[] = {listed({Value(238.0), Value(232.0), Value(212.0)})}; call(mat5_24655, undefined, t46498, uint32_t(1)); })}; invoke(t46496, NM(82), SITE(29527), t46497, uint32_t(5)); }); });
Value sh3_24692 = ({ const Value t46499[] = {listed({Value(86.0), Value(116.0), Value(92.0)})}; call(mat5_24655, undefined, t46499, uint32_t(1)); });
{ double e_24693 = 0.0;
for (; (e_24693 < 2.0); (e_24693 = (e_24693 + 1.0))) {
{
(void)({ const Value t46501[] = {K_24652, P14_24653, Value((w_24661 * (0.22 + (0.42 * e_24693)))), Value(4.4), Value(0.75), Value(2.0), sh3_24692, ({ const Value t46502[] = {Value((20.0 + e_24693))}; call(r_24654, undefined, t46502, uint32_t(1)); }), Value(big3_24660)}; call(G.louvre_2330, undefined, t46501, uint32_t(9)); });
(void)({ const Value t46503[] = {K_24652, P14_24653, Value((w_24661 * (0.22 + (0.42 * e_24693)))), Value(0.9), Value(0.75), Value(1.9), sh3_24692, ({ const Value t46504[] = {Value((23.0 + e_24693))}; call(r_24654, undefined, t46504, uint32_t(1)); }), Value(big3_24660)}; call(G.louvre_2330, undefined, t46503, uint32_t(9)); });
}
} }
(void)f2805(K_24652, P14_24653, 0.3, (w_24661 - 0.6), 7.8, 1.3, 0.1, tile_24666, big3_24660);
if (less(({ const Value t46505[] = {Value(27.0)}; call(r_24654, undefined, t46505, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t46506[] = {K_24652, P14_24653, Value((less(({ const Value t46507[] = {Value(28.0)}; call(r_24654, undefined, t46507, uint32_t(1)); }), Value(0.6), 0) ? (w_24661 - 0.3) : 0.4)), Value((6.6 + (2.0 * num(({ const Value t46508[] = {Value(29.0)}; call(r_24654, undefined, t46508, uint32_t(1)); }))))), Value(4.0), ({ const Value t46509[] = {listed({Value(94.0), Value(112.0), Value(69.0)})}; call(mat5_24655, undefined, t46509, uint32_t(1)); })}; call(G.plant4_2283, undefined, t46506, uint32_t(6)); });
} else {
if (less(({ const Value t46510[] = {Value(28.0)}; call(r_24654, undefined, t46510, uint32_t(1)); }), Value(0.6), 0)) {
(void)({ const Value t46511[] = {K_24652, P14_24653, Value((w_24661 * 0.5)), Value(3.9), Value(1.2), Value(1.1), Value(double(i32(i_24656) & i32(63.0))), mat5_24655}; call(G.bougain_2328, undefined, t46511, uint32_t(8)); });
}
}
}
}
}
}
return undefined;
}
// canal 81667
Value f2897(Value K_25511) { Globals& G = *now_; 
const Value t48252 = K_25511; needObject(t48252); Value c2_25512 = get(t48252, NM(128), SITE(30469)); Value css12_25513 = get(t48252, NM(233), SITE(30470)); Value mixc16_25514 = get(t48252, NM(234), SITE(30471)); Value L3_25515 = get(t48252, NM(171), SITE(30472)); Value PX_25516 = get(t48252, NM(296), SITE(30473)); Value PY_25517 = get(t48252, NM(297), SITE(30474)); Value world_25518 = get(t48252, NM(119), SITE(30475)); Value box10_25519 = get(t48252, NM(82), SITE(30476)); Value right_25520 = get(t48252, NM(300), SITE(30477)); Value f3_25521 = get(t48252, NM(181), SITE(30478)); Value dz_25522 = get(t48252, NM(285), SITE(30479)); double st4_25523 = 8.0; double z1_25524 = 79.0; double z0_25525 = 56.5; double m3_25526 = (num(f3_25521) / num(add(Value(z1_25524), dz_25522))); double a2_25527 = (std::floor((({ Value t48255 = get(K_25511, NM(77), SITE(30480)); (num(t48255) - (({ Value t48254 = ({ const Value t48253[] = {get(K_25511, NM(77), SITE(30481)), Value(z1_25524)}; call(PX_25516, undefined, t48253, uint32_t(2)); }); (num(t48254) - num(get(box10_25519, NM(7), SITE(30482)))); }) / m3_25526)); }) / st4_25523)) - 2.0); double b_25528 = (std::ceil((num(({ Value t48257 = get(K_25511, NM(77), SITE(30483)); add(t48257, Value(((num(right_25520) - num(({ const Value t48256[] = {get(K_25511, NM(77), SITE(30484)), Value(z1_25524)}; call(PX_25516, undefined, t48256, uint32_t(2)); }))) / m3_25526))); })) / st4_25523)) + 2.0);
Box* l_25531 = box(Value(array()));
Value water5_25532 = (truthy(get(L3_25515, NM(321), SITE(30488))) ? ({ const Value t48258[] = {get(L3_25515, NM(274), SITE(30485)), get(L3_25515, NM(13), SITE(30486)), Value(0.35)}; call(mixc16_25514, undefined, t48258, uint32_t(3)); }) : get(L3_25515, NM(274), SITE(30487)));

{ double i_25541 = a2_25527;
for (; (i_25541 <= b_25528); (i_25541 = (i_25541 + 1.0))) {
{
double X_25542 = (i_25541 * st4_25523);
if (f2899(X_25542, K_25511)) {
(void)({ const Value t48260 = l_25531->v; ({ const Value t48261[] = {Value(X_25542)}; invoke(t48260, NM(2), SITE(30489), t48261, uint32_t(1)); }); });
} else {
(void)f2900(l_25531, c2_25512, PX_25516, z1_25524, PY_25517, z0_25525, css12_25513, mixc16_25514, water5_25532, L3_25515, K_25511, world_25518);
}
}
} }
(void)f2900(l_25531, c2_25512, PX_25516, z1_25524, PY_25517, z0_25525, css12_25513, mixc16_25514, water5_25532, L3_25515, K_25511, world_25518);
(void)({ const Value t48262 = c2_25512; invoke(t48262, NM(159), SITE(30490), nullptr, uint32_t(0)); });
{ double e_25543 = 0.0;
for (; (e_25543 < 3.0); (e_25543 = (e_25543 + 1.0))) {
{
double z_25544 = (75.0 - (e_25543 * 6.0)); double m22_25545 = (num(f3_25521) / num(add(Value(z_25544), dz_25522)));
{ double i_25546 = (a2_25527 * 3.0);
for (; (i_25546 <= (b_25528 * 3.0)); (i_25546 = (i_25546 + 1.0))) {
{
double X_25547 = ((num(({ double t48266 = i_25546; add(Value(t48266), ({ const Value t48265[] = {get(world_25518, NM(106), SITE(30491)), Value((1680.0 + e_25543)), Value(i_25546)}; call(G.hash_224, undefined, t48265, uint32_t(3)); })); })) * st4_25523) / 3.0); Value n3_25548 = ({ const Value t48267[] = {get(world_25518, NM(106), SITE(30492)), Value((1683.0 + e_25543)), Value((X_25547 / 26.0))}; call(G.noise_225, undefined, t48267, uint32_t(3)); });
if ((less(n3_25548, Value(0.12), 0) || !f2899(X_25547, K_25511))) {
continue;
}
Value x_25549 = ({ const Value t48268[] = {Value(X_25547), Value(z_25544)}; call(PX_25516, undefined, t48268, uint32_t(2)); }); Value y_25550 = ({ const Value t48269[] = {f2898(Value(X_25547), K_25511, world_25518), Value(z_25544)}; call(PY_25517, undefined, t48269, uint32_t(2)); }); double w_25551 = ((0.3 + (0.3 * num(({ const Value t48270[] = {get(world_25518, NM(106), SITE(30493)), Value(1686.0), Value(i_25546), Value(e_25543)}; call(G.hash_224, undefined, t48270, uint32_t(4)); })))) * m22_25545);
(void)({ const Value t48271 = c2_25512; ({ const Value t48272[] = {add(x_25549, Value(w_25551)), y_25550}; invoke(t48271, NM(166), SITE(30494), t48272, uint32_t(2)); }); });
(void)({ const Value t48273 = c2_25512; ({ const Value t48274[] = {x_25549, y_25550, Value(w_25551), Value(Jmax(0.7, (w_25551 * 0.2))), Value(0.0), Value(0.0), Value(G.TAU42_2464)}; invoke(t48273, NM(160), SITE(30495), t48274, uint32_t(7)); }); });
}
} }
}
} }
(void)({ const Value t48279 = ({ const Value t48275[] = {({ const Value t48276[] = {({ const Value t48277 = L3_25515; ({ const Value t48278[] = {listed({Value(113.0), Value(132.0), Value(85.0)})}; invoke(t48277, NM(267), SITE(30496), t48278, uint32_t(1)); }); }), get(L3_25515, NM(78), SITE(30497)), Value(0.15)}; call(mixc16_25514, undefined, t48276, uint32_t(3)); })}; call(css12_25513, undefined, t48275, uint32_t(1)); }); set(c2_25512, NM(25), t48279, SITE(30498)); t48279; });
(void)({ const Value t48280 = c2_25512; invoke(t48280, NM(161), SITE(30499), nullptr, uint32_t(0)); });
return undefined;
}
// function 83518
Value w2940(const Call& c) { (void)c;   const double y_25904 = num(c.fn->held_()[0]);  Value x_25905 = c[0]; 
return listed({listed({x_25905, Value(y_25904)}), listed({x_25905, Value((y_25904 + 2.9))})});
}
// lobby 86042
Value f2990(Value K_26418, Value i_26419, Value X_26420, Value m3_26421) { Globals& G = *now_; 
Value mat5_26423 = ({ const Value t50271[] = {K_26418}; call(G.near6_2235, undefined, t50271, uint32_t(1)); }); Value P14_26424 = ({ const Value t50272[] = {K_26418, ({ const Value t50273 = K_26418; ({ const Value t50274[] = {X_26420, Value(60.0)}; invoke(t50273, NM(296), SITE(31537), t50274, uint32_t(2)); }); }), add(({ const Value t50275 = K_26418; ({ const Value t50276[] = {({ const Value t50277 = get(K_26418, NM(119), SITE(31538)); ({ const Value t50278[] = {add(X_26420, Value(24.0))}; invoke(t50277, NM(40), SITE(31539), t50278, uint32_t(1)); }); }), Value(60.0)}; invoke(t50275, NM(297), SITE(31540), t50276, uint32_t(2)); }); }), Value(1.0)), m3_26421, ({ const Value t50279 = K_26418; ({ const Value t50280[] = {get(K_26418, NM(48), SITE(31541)), Value(0.7)}; invoke(t50279, NM(233), SITE(31542), t50280, uint32_t(2)); }); })}; call(G.pen5_2238, undefined, t50272, uint32_t(5)); }); const Value t50281 = K_26418; needObject(t50281); Value L3_26425 = get(t50281, NM(171), SITE(31543));
(void)({ const double t50282 = 0.9; set(get(K_26418, NM(128), SITE(31544)), NM(162), Value(t50282), SITE(31545)); t50282; });
double w_26426 = 34.0; Value lit6_26427 = ({ const Value t50283 = L3_26425; ({ const Value t50284[] = {Value(0.3), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t50283, NM(101), SITE(31546), t50284, uint32_t(4)); }); });
(void)({ const Value t50285 = P14_26424; ({ const Value t50286[] = {Value(4.0), Value(0.0), Value(w_26426), Value(6.4), ({ const Value t50287[] = {listed({Value(232.0), Value(226.0), Value(214.0)})}; call(mat5_26423, undefined, t50287, uint32_t(1)); })}; invoke(t50285, NM(82), SITE(31547), t50286, uint32_t(5)); }); });
(void)({ const Value t50288 = P14_26424; ({ const Value t50289[] = {Value(5.4), Value(0.3), Value((w_26426 - 2.8)), Value(4.8), ({ const Value t50290 = K_26418; ({ const Value t50291[] = {({ const Value t50292 = K_26418; ({ const Value t50293[] = {({ const Value t50294 = L3_26425; ({ const Value t50295[] = {listed({Value(92.0), Value(128.0), Value(138.0)})}; invoke(t50294, NM(267), SITE(31548), t50295, uint32_t(1)); }); }), listed({Value(255.0), Value(220.0), Value(168.0)}), Value((0.8 * num(lit6_26427)))}; invoke(t50292, NM(234), SITE(31549), t50293, uint32_t(3)); }); })}; invoke(t50290, NM(233), SITE(31550), t50291, uint32_t(1)); }); })}; invoke(t50288, NM(82), SITE(31551), t50289, uint32_t(5)); }); });
(void)f263(K_26418, P14_26424, Value(5.4), 0.3, (w_26426 - 2.8), 4.8, i_26419, lit6_26427);
(void)({ const Value t50296 = P14_26424; ({ const Value t50297[] = {({ const Value t50298 = global(NM(154), SITE(31552)); ({ const Value t50299[] = {made(SHAPE(11), {Value(9.0)}), Value(function(w2992, "", 2, {}, 2))}; invoke(t50298, NM(100), SITE(31553), t50299, uint32_t(2)); }); }), ({ const Value t50300[] = {G.CREAM4_2593}; call(mat5_26423, undefined, t50300, uint32_t(1)); }), Value(1.1)}; invoke(t50296, NM(246), SITE(31554), t50297, uint32_t(3)); }); });
(void)({ const Value t50301 = P14_26424; ({ const Value t50302[] = {Value(2.6), Value(6.2), Value((w_26426 + 2.8)), Value(0.8), ({ const Value t50303[] = {listed({Value(242.0), Value(240.0), Value(234.0)})}; call(mat5_26423, undefined, t50303, uint32_t(1)); })}; invoke(t50301, NM(82), SITE(31555), t50302, uint32_t(5)); }); });
(void)({ const Value t50304 = P14_26424; ({ const Value t50305[] = {listed({listed({Value(14.0), Value(4.0)}), listed({Value(12.6), Value(4.8)}), listed({Value(29.4), Value(4.8)}), listed({Value(28.0), Value(4.0)})}), ({ const Value t50306[] = {({ Value t50307 = G.SHADE_2472; element(t50307, double(i32((num(f2991(1.0, K_26418, i_26419)) * 6.0)) | i32(0.0))); })}; call(mat5_26423, undefined, t50306, uint32_t(1)); })}; invoke(t50304, NM(245), SITE(31556), t50305, uint32_t(2)); }); });
(void)({ const Value t50308 = P14_26424; ({ const Value t50309[] = {listed({listed({listed({Value(13.6), Value(0.0)}), listed({Value(13.6), Value(4.2)})}), listed({listed({Value(28.4), Value(0.0)}), listed({Value(28.4), Value(4.2)})})}), ({ const Value t50310[] = {G.CREAM4_2593}; call(mat5_26423, undefined, t50310, uint32_t(1)); }), Value(2.0)}; invoke(t50308, NM(246), SITE(31557), t50309, uint32_t(3)); }); });
Value t_26428 = ({ Value t50311 = G.RESORTS_2606; element(t50311, Jmod((double(i32(num(i_26419)) & i32(1023.0)) * 5.0), 8.0)); });
{
Value col_26432 = ({ Value t50313 = G.NEON3_2233; element(t50313, ({ Value t50312 = listed({TX(2065), TX(2067), TX(1983), TX(2066)}); element(t50312, double(i32((num(f2991(2.0, K_26418, i_26419)) * 4.0)) | i32(0.0))); })); });
(void)({ const Value t50314[] = {K_26418, P14_26424, t_26428, Value(21.0), Value(7.4), Value(1.5), ({ const Value t50315 = K_26418; ({ const Value t50316[] = {listed({Value(232.0), Value(228.0), Value(218.0)}), col_26432, ({ const Value t50317[] = {get(L3_26425, NM(203), SITE(31558)), Value(0.0), Value(0.3)}; call(G.ease_223, undefined, t50317, uint32_t(3)); })}; invoke(t50315, NM(234), SITE(31559), t50316, uint32_t(3)); }); }), Value(1.0)}; call(G.neonText2_2241, undefined, t50314, uint32_t(8)); });
}
for (Walk t50318(listed({Value(2.0), Value(40.0), Value(43.4)})); t50318.next();) { Value a2_26433 = t50318.now();
(void)({ double t50321 = (9.0 + (4.0 * num(({ const Value t50319[] = {i_26419, Value(double(i32(num(a2_26433)) | i32(0.0)))}; call(G.hash_224, undefined, t50319, uint32_t(2)); })))); double t50322 = double(i32(num(add(Value((num(i_26419) * 3.0)), a2_26433))) & i32(1023.0)); f2910(K_26418, P14_26424, a2_26433, Value(t50321), Value(t50322), ({ const Value t50320[] = {G.LEAF3_2592}; call(mat5_26423, undefined, t50320, uint32_t(1)); }), TX(2049)); });
}
{ double e_26434 = 0.0;
for (; (e_26434 < 5.0); (e_26434 = (e_26434 + 1.0))) {
(void)({ const Value t50324 = P14_26424; ({ const Value t50325[] = {Value((39.6 + (e_26434 * 1.5))), Value(0.5), Value(0.85), ({ const Value t50326[] = {(truthy(double(i32(e_26434) & i32(1.0))) ? listed({Value(102.0), Value(120.0), Value(75.0)}) : listed({Value(206.0), Value(84.0), Value(118.0)}))}; call(mat5_26423, undefined, t50326, uint32_t(1)); }), Value(false)}; invoke(t50324, NM(231), SITE(31560), t50325, uint32_t(5)); }); });
} }
for (Walk t50327(listed({listed({Value(7.0), ({ Value t50329 = listed({TX(205), TX(1959), TX(205), TX(2056)}); element(t50329, double(i32((num(f2991(3.0, K_26418, i_26419)) * 4.0)) | i32(0.0))); })}), listed({Value(31.0), ({ Value t50330 = listed({TX(2056), TX(205), TX(1959)}); element(t50330, double(i32((num(f2991(4.0, K_26418, i_26419)) * 3.0)) | i32(0.0))); })})})); t50327.next();) { const Value t50328 = listOf(t50327.now()); Value a2_26435 = element(t50328, 0.0); Value k_26436 = element(t50328, 1.0);
(void)({ const Value t50331 = K_26418; ({ const Value t50332[] = {made(SHAPE(434), {k_26436, add(X_26420, a2_26435), Value(1.0), Value(0.0), Value(4.6), ({ Value t50334 = G.COATS4_2481; element(t50334, ({ double t50333 = double(i32(num(add(Value((num(f2991(5.0, K_26418, i_26419)) * 8.0)), a2_26435))) | i32(0.0)); Jmod(t50333, num(lengthOf(G.COATS4_2481, SITE(31561)))); })); }), Value(0.0), Value(1.0), Value(true)}), Value(58.0), get(get(K_26418, NM(119), SITE(31562)), NM(40), SITE(31563))}; invoke(t50331, NM(1475), SITE(31564), t50332, uint32_t(3)); }); });
}
if (less(get(L3_26425, NM(352), SITE(31565)), Value((-20.0)), 1)) {
{ double e_26437 = 0.0;
for (; (e_26437 < 4.0); (e_26437 = (e_26437 + 1.0))) {
(void)({ const Value t50336 = K_26418; ({ const Value t50337[] = {({ Value t50338 = add(X_26420, Value(15.0)); add(t50338, Value((e_26437 * 4.0))); }), Value(59.0), ({ Obj* t50339 = object(4); copyInto(t50339, ({ const Value t50340 = K_26418; ({ const Value t50341[] = {Value(double(i32(({ double t50342 = (num(i_26419) * 5.0); (t50342 + e_26437); })) & i32(4095.0)))}; invoke(t50340, NM(353), SITE(31566), t50341, uint32_t(1)); }); })); t50339->put(NM(130), (truthy(e_26437) ? ({ 0.0; undefined; }) : TX(2097))); t50339->put(NM(114), Value((truthy(double(i32(e_26437) & i32(1.0))) ? 1.0 : (-1.0)))); t50339->put(NM(57), ((e_26437 == 2.0) ? TX(2098) : ({ 0.0; undefined; }))); Value{t50339}; })}; invoke(t50336, NM(125), SITE(31567), t50337, uint32_t(3)); }); });
} }
}
if (less(get(L3_26425, NM(203), SITE(31568)), Value(0.01), 1)) {
(void)({ const Value t50343[] = {K_26418, ({ const Value t50344 = P14_26424; ({ const Value t50345[] = {Value(21.0)}; invoke(t50344, NM(83), SITE(31569), t50345, uint32_t(1)); }); }), ({ const Value t50346 = P14_26424; ({ const Value t50347[] = {Value(3.0)}; invoke(t50346, NM(241), SITE(31570), t50347, uint32_t(1)); }); }), Value((16.0 * num(get(P14_26424, NM(235), SITE(31571))))), G.WARM17_2591, Value((0.2 * num(lit6_26427)))}; call(G.glow2_2239, undefined, t50343, uint32_t(6)); });
}
return undefined;
}
// table8 89539
Value f3119(Value K_27239, Value Q2_27240, double X_27241, double z_27242, bool taken_27243) { Globals& G = *now_; 
if (truthy(get(K_27239, NM(1594), SITE(32835)))) {
return undefined;
}
double m3_27244 = ({ Value t52165 = get(K_27239, NM(181), SITE(32836)); (num(t52165) / num(add(Value(z_27242), get(K_27239, NM(285), SITE(32837))))); }); Value P14_27245 = ({ const Value t52166[] = {K_27239, ({ const Value t52167 = K_27239; ({ const Value t52168[] = {Value(X_27241), Value(z_27242)}; invoke(t52167, NM(296), SITE(32838), t52168, uint32_t(2)); }); }), ({ const Value t52169 = K_27239; ({ const Value t52170[] = {add(({ const Value t52171 = Q2_27240; ({ const Value t52172[] = {Value(X_27241)}; invoke(t52171, NM(364), SITE(32839), t52172, uint32_t(1)); }); }), Value(0.3)), Value(z_27242)}; invoke(t52169, NM(297), SITE(32840), t52170, uint32_t(2)); }); }), Value(m3_27244), ({ const Value t52173 = K_27239; ({ const Value t52174[] = {get(K_27239, NM(48), SITE(32841)), Value(0.6)}; invoke(t52173, NM(233), SITE(32842), t52174, uint32_t(2)); }); })}; call(G.pen5_2238, undefined, t52166, uint32_t(5)); });
(void)({ const double t52175 = 0.8; set(get(K_27239, NM(128), SITE(32843)), NM(162), Value(t52175), SITE(32844)); t52175; });
for (Walk t52176(listed({Value((-1.0)), Value(1.0)})); t52176.next();) { Value s2_27248 = t52176.now();
(void)({ const Value t52177 = P14_27245; ({ const Value t52178[] = {listed({listed({listed({Value((num(s2_27248) * 0.75)), Value(0.0)}), listed({Value((num(s2_27248) * 0.75)), Value(0.46)}), listed({Value((num(s2_27248) * 1.02)), Value(0.46)}), listed({Value((num(s2_27248) * 1.06)), Value(0.95)})})}), f3120(listed({Value(170.0), Value(150.0), Value(120.0)}), K_27239), Value(Jmax(1.0, (0.06 * m3_27244)))}; invoke(t52177, NM(246), SITE(32845), t52178, uint32_t(3)); }); });
}
if (taken_27243) {
{
double id_27249 = std::floor((num(({ const Value t52179[] = {Value(double(i32((X_27241 * 10.0)) | i32(0.0))), Value(5.0)}; call(G.hash_224, undefined, t52179, uint32_t(2)); })) * 1000000.0));
(void)f3068(K_27239, Value((X_27241 - 0.8)), Value(z_27242), ({ Obj* t52180 = object(5); copyInto(t52180, f3065(Value(id_27249))); t52180->put(NM(113), element(listed({TX(1009), TX(1010), TX(1166)}), Jmod(id_27249, 3.0))); t52180->put(NM(114), Value(1.0)); t52180->put(NM(145), Value(0.0)); t52180->put(NM(49), Value(id_27249)); Value{t52180}; }), -0.0);
if (truthy(Jmod(id_27249, 4.0))) {
(void)f3068(K_27239, Value((X_27241 + 0.8)), Value(z_27242), ({ Obj* t52181 = object(5); copyInto(t52181, f3065(Value((id_27249 + 3.0)))); t52181->put(NM(113), element(listed({TX(1010), TX(1009)}), Jmod(id_27249, 2.0))); t52181->put(NM(114), Value((-1.0))); t52181->put(NM(145), Value(0.0)); t52181->put(NM(49), Value((id_27249 + 2.0))); Value{t52181}; }), 0.0);
}
}
}
(void)({ const Value t52182 = P14_27245; ({ const Value t52183[] = {Value((-0.42)), Value(0.7), Value(0.84), Value(0.06), f3120(listed({Value(206.0), Value(196.0), Value(176.0)}), K_27239), Value(true)}; invoke(t52182, NM(82), SITE(32846), t52183, uint32_t(6)); }); });
(void)({ const Value t52184 = P14_27245; ({ const Value t52185[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(0.7)})})}), f3120(listed({Value(120.0), Value(126.0), Value(130.0)}), K_27239), Value(Jmax(1.0, (0.07 * m3_27244)))}; invoke(t52184, NM(246), SITE(32847), t52185, uint32_t(3)); }); });
return undefined;
}
// function 89622
Value w3130(const Call& c) { Globals& G = *now_; (void)c;   const Value r_27289 = c.fn->held_()[0]; const Value K_27283 = c.fn->held_()[1]; const Value Q2_27284 = c.fn->held_()[2]; const Value U2_27285 = c.fn->held_()[3]; const double X_27290 = num(c.fn->held_()[4]); const Value i_27288 = c.fn->held_()[5];   
return ({ const Value t52312 = (less(({ const Value t52311[] = {Value(0.0)}; call(r_27289, undefined, t52311, uint32_t(1)); }), Value(0.78), 1) ? G.drill_6388 : G.heap4_6389); ({ const Value t52313[] = {K_27283, Q2_27284, U2_27285, Value(X_27290), i_27288}; call(t52312, undefined, t52313, uint32_t(5)); }); });
}
// el2 92781
Value f3333(double k_28816, double ox_28817, double oy_28818, Value c2_28740, Value l_28798) { Globals& G = *now_; if (missing(ox_28817)) ox_28817 = 0.0; if (missing(oy_28818)) oy_28818 = 0.0; 
(void)({ const Value t55853 = c2_28740; invoke(t55853, NM(159), SITE(35059), nullptr, uint32_t(0)); });
for (Walk t55854(l_28798); t55854.next();) { const Value t55855 = listOf(t55854.now()); Value x_28819 = element(t55855, 0.0); Value y_28820 = element(t55855, 1.0); Value rx_28821 = element(t55855, 2.0); Value ry_28822 = element(t55855, 3.0);
{
(void)({ const Value t55856 = c2_28740; ({ const Value t55857[] = {({ Value t55858 = add(x_28819, Value((ox_28817 * num(rx_28821)))); add(t55858, Value((num(rx_28821) * k_28816))); }), add(y_28820, Value((oy_28818 * num(ry_28822))))}; invoke(t55856, NM(166), SITE(35060), t55857, uint32_t(2)); }); });
(void)({ const Value t55859 = c2_28740; ({ const Value t55860[] = {add(x_28819, Value((ox_28817 * num(rx_28821)))), add(y_28820, Value((oy_28818 * num(ry_28822)))), Value((num(rx_28821) * k_28816)), Value((num(ry_28822) * k_28816)), Value(0.0), Value(0.0), Value(G.TAU52_2885)}; invoke(t55859, NM(160), SITE(35061), t55860, uint32_t(7)); }); });
}
}
return undefined;
}
// W8 93021
Value f3354(double y_28983, double w0_28974, double w1_28975, Value h4_28976) { Globals& G = *now_; 
return ({ const Value t56132[] = {Value(w0_28974), Value(w1_28975), Value((y_28983 / num(h4_28976)))}; call(G.mix3_221, undefined, t56132, uint32_t(3)); });
}
// frontsCity 95976
Value f3537(Value K_30311) { Globals& G = *now_; 
Value l_30312 = ({ const Value t59212 = listed({Value((num(get(K_30311, NM(117), SITE(36885))) - 40.0)), get(K_30311, NM(77), SITE(36886)), add(get(K_30311, NM(118), SITE(36887)), Value(40.0))}); ({ const Value t59213[] = {Value(function(w3538, "", 1, {K_30311}, 2))}; invoke(t59212, NM(16), SITE(36888), t59213, uint32_t(1)); }); });
if (truthy(({ const Value t59214 = l_30312; ({ const Value t59215[] = {TX(2207)}; invoke(t59214, NM(277), SITE(36889), t59215, uint32_t(1)); }); }))) {
(void)({ Value t59216 = listed({TX(2207)}); Value t59217 = get(G.cellOf_3045, NM(505), SITE(36890)); f3414(K_30311, 62.0, 16.0, t59216, t59217, made(SHAPE(427), {Value(true)})); });
}
return undefined;
}
Value w3537(const Call& c) { (void)c;  return Value(f3537(c[0])); }
// machiya 96165
Value f3553(Value K_30401, Value P14_30402, double a2_30403, double w_30404, double s2_30405, Value X_30406, Value o_30407) { Globals& G = *now_; if (missing(o_30407)) o_30407 = Value(object()); 
Value f3_30408 = ({ const Value t59440[] = {K_30401}; call(G.near6_2235, undefined, t59440, uint32_t(1)); }); Value wood4_30410 = ({ const Value t59441[] = {({ Value t59442 = G.WOOD4_3058; element(t59442, double(i32((num(f3554(1.0, s2_30405)) * 3.0)) | i32(0.0))); })}; call(f3_30408, undefined, t59441, uint32_t(1)); }); Value tile_30411 = ({ const Value t59443[] = {({ Value t59444 = G.TILE5_3057; element(t59444, double(i32((num(f3554(2.0, s2_30405)) * 3.0)) | i32(0.0))); })}; call(f3_30408, undefined, t59443, uint32_t(1)); }); double y12_30412 = 2.85; double y2_30413 = (5.1 + (0.5 * num(f3554(3.0, s2_30405)))); Value t_30414 = ({ const Value t59445[] = {K_30401}; call(G.hourOf_2951, undefined, t59445, uint32_t(1)); }); bool open11_30415 = (less(t_30414, Value(8.0), 1) && less(t_30414, Value(21.5), 0)); Value wall4_30416 = ({ const Value t59446[] = {({ Value t59447 = listed({listed({Value(206.0), Value(188.0), Value(156.0)}), listed({Value(222.0), Value(212.0), Value(190.0)}), listed({Value(188.0), Value(164.0), Value(128.0)}), listed({Value(150.0), Value(112.0), Value(84.0)})}); element(t59447, double(i32((num(f3554(4.0, s2_30405)) * 4.0)) | i32(0.0))); })}; call(f3_30408, undefined, t59446, uint32_t(1)); });
(void)({ const Value t59448 = P14_30402; ({ const Value t59449[] = {Value((a2_30403 + 0.06)), Value(0.0), Value((w_30404 - 0.12)), Value(y2_30413), wall4_30416}; invoke(t59448, NM(82), SITE(37032), t59449, uint32_t(5)); }); });
(void)({ const Value t59450 = P14_30402; ({ const Value t59451[] = {Value((a2_30403 + 0.06)), Value(0.0), Value((w_30404 - 0.12)), Value(y12_30412), wood4_30410}; invoke(t59450, NM(82), SITE(37033), t59451, uint32_t(5)); }); });
double d_30417 = (a2_30403 + (w_30404 * (less(f3554(5.0, s2_30405), Value(0.5), 0) ? 0.1 : 0.66))); double l0_30418 = (less(f3554(5.0, s2_30405), Value(0.5), 0) ? (a2_30403 + (w_30404 * 0.38)) : (a2_30403 + 0.3));
(void)({ const Value t59452[] = {K_30401, P14_30402, Value(l0_30418), Value(0.55), Value((w_30404 * 0.52)), Value(1.75), wood4_30410, Value(s2_30405)}; call(G.lattice2_3062, undefined, t59452, uint32_t(8)); });
(void)({ const Value t59453 = P14_30402; ({ const Value t59454[] = {Value(d_30417), Value(0.0), Value((w_30404 * 0.24)), Value(2.1), ({ const Value t59455 = K_30401; ({ const Value t59456[] = {({ const Value t59457 = K_30401; ({ const Value t59458[] = {({ const Value t59459 = get(K_30401, NM(171), SITE(37034)); ({ const Value t59460[] = {listed({Value(84.0), Value(66.0), Value(52.0)})}; invoke(t59459, NM(267), SITE(37035), t59460, uint32_t(1)); }); }), G.WARM22_2943, Value(((open11_30415 ? 0.8 : 0.1) * num(({ const Value t59461[] = {K_30401}; call(G.eve3_2962, undefined, t59461, uint32_t(1)); }))))}; invoke(t59457, NM(234), SITE(37036), t59458, uint32_t(3)); }); })}; invoke(t59455, NM(233), SITE(37037), t59456, uint32_t(1)); }); })}; invoke(t59453, NM(82), SITE(37038), t59454, uint32_t(5)); }); });
if ((open11_30415 && less(f3554(6.0, s2_30405), Value(0.8), 0))) {
(void)({ const Value t59462[] = {K_30401, P14_30402, Value((d_30417 - 0.1)), Value(2.25), Value(((w_30404 * 0.24) + 0.2)), Value(0.9), ({ Value t59463 = listed({listed({Value(60.0), Value(50.0), Value(96.0)}), listed({Value(150.0), Value(48.0), Value(44.0)}), listed({Value(64.0), Value(90.0), Value(70.0)}), listed({Value(236.0), Value(232.0), Value(220.0)})}); element(t59463, double(i32((num(f3554(7.0, s2_30405)) * 4.0)) | i32(0.0))); }), (less(f3554(8.0, s2_30405), Value(0.6), 0) ? ({ const Value t59464[] = {listed({TX(2270), TX(2271), TX(2272), TX(2273), TX(2274)}), Value((num(f3554(8.0, s2_30405)) / 0.6))}; call(G.pickOf2_3017, undefined, t59464, uint32_t(2)); }) : null)}; call(G.noren_2976, undefined, t59462, uint32_t(8)); });
}
(void)({ const Value t59465 = P14_30402; ({ const Value t59466[] = {listed({listed({Value((a2_30403 - 0.25)), Value((y12_30412 - 0.05))}), listed({Value((a2_30403 + 0.1)), Value((y12_30412 + 0.7))}), listed({Value(((a2_30403 + w_30404) - 0.1)), Value((y12_30412 + 0.7))}), listed({Value(((a2_30403 + w_30404) + 0.25)), Value((y12_30412 - 0.05))})}), tile_30411}; invoke(t59465, NM(245), SITE(37039), t59466, uint32_t(2)); }); });
if (less(get(P14_30402, NM(235), SITE(37040)), Value(4.0), 1)) {
{
Value l_30421 = Value(array());
{ double e_30422 = 0.3;
for (; (e_30422 < w_30404); (void)(e_30422 = (e_30422 + 0.42))) {
(void)({ const Value t59468 = l_30421; ({ const Value t59469[] = {listed({listed({Value((a2_30403 + e_30422)), Value(y12_30412)}), listed({Value((a2_30403 + e_30422)), Value((y12_30412 + 0.66))})})}; invoke(t59468, NM(2), SITE(37041), t59469, uint32_t(1)); }); });
} }
(void)({ const Value t59470 = P14_30402; ({ const Value t59471[] = {l_30421, ({ const Value t59472[] = {K_30401, Value(0.14)}; call(G.shade7_2970, undefined, t59472, uint32_t(2)); }), Value(0.7)}; invoke(t59470, NM(246), SITE(37042), t59471, uint32_t(3)); }); });
}
}
Value u_30419 = f3554(9.0, s2_30405);
if (less(u_30419, Value(0.5), 0)) {
(void)({ const Value t59473[] = {K_30401, P14_30402, Value((a2_30403 + (w_30404 * 0.16))), Value((y12_30412 + 1.05)), Value((w_30404 * 0.68)), Value(0.7), ({ const Value t59474[] = {G.PLASTER3_3059}; call(f3_30408, undefined, t59474, uint32_t(1)); }), Value((s2_30405 + 9.0)), Value(0.3)}; call(G.lattice2_3062, undefined, t59473, uint32_t(9)); });
} else {
{
(void)({ const Value t59475[] = {K_30401, P14_30402, Value((a2_30403 + (w_30404 * 0.14))), Value((y12_30412 + 0.95)), Value((w_30404 * 0.72)), Value(1.05), Value(6.0), Value((s2_30405 + 9.0)), wood4_30410}; call(G.shoji_3061, undefined, t59475, uint32_t(9)); });
(void)({ const Value t59476 = P14_30402; ({ const Value t59477[] = {({ Arr* t59478 = array(2); t59478->push(listed({listed({Value((a2_30403 + (w_30404 * 0.1))), Value((y12_30412 + 1.15))}), listed({Value((a2_30403 + (w_30404 * 0.9))), Value((y12_30412 + 1.15))})})); spread(t59478, ({ const Value t59479 = global(NM(154), SITE(37043)); ({ const Value t59480[] = {made(SHAPE(11), {Value(9.0)}), Value(function(w3555, "", 2, {Value(a2_30403), Value(w_30404), Value(y12_30412)}, 2))}; invoke(t59479, NM(100), SITE(37044), t59480, uint32_t(2)); }); })); Value{t59478}; }), wood4_30410, Value(1.0)}; invoke(t59476, NM(246), SITE(37045), t59477, uint32_t(3)); }); });
}
}
(void)({ const Value t59481[] = {K_30401, P14_30402, Value((a2_30403 + (w_30404 / 2.0))), Value((w_30404 - 0.1)), Value(y2_30413), Value(1.9), tile_30411, made(SHAPE(548), {TX(158), Value(0.3), Value(0.24), Value(0.42)})}; call(G.roof2_2971, undefined, t59481, uint32_t(8)); });
if (less(f3554(10.0, s2_30405), Value(0.55), 0)) {
(void)({ const Value t59482 = P14_30402; ({ const Value t59483[] = {listed({listed({Value((a2_30403 + 0.3)), Value(0.0)}), listed({Value((a2_30403 + 0.36)), Value(0.9), Value((a2_30403 + 0.75)), Value(1.05)}), listed({Value((l0_30418 + (w_30404 * 0.5))), Value(1.05)}), listed({Value(((l0_30418 + (w_30404 * 0.5)) + 0.02)), Value(0.0)})}), ({ const Value t59484[] = {listed({Value(190.0), Value(160.0), Value(104.0)})}; call(f3_30408, undefined, t59484, uint32_t(1)); })}; invoke(t59482, NM(481), SITE(37046), t59483, uint32_t(2)); }); });
}
if ((less(f3554(10.0, s2_30405), Value(0.55), 0) && less(get(P14_30402, NM(235), SITE(37047)), Value(5.0), 1))) {
(void)({ const Value t59485 = P14_30402; ({ const Value t59486[] = {({ const Value t59487 = global(NM(154), SITE(37048)); ({ const Value t59488[] = {made(SHAPE(11), {Value(13.0)}), Value(function(w3556, "", 2, {Value(a2_30403), Value(w_30404)}, 2))}; invoke(t59487, NM(100), SITE(37049), t59488, uint32_t(2)); }); }), ({ const Value t59489[] = {K_30401, Value(0.2)}; call(G.shade7_2970, undefined, t59489, uint32_t(2)); }), Value(0.8)}; invoke(t59485, NM(246), SITE(37050), t59486, uint32_t(3)); }); });
}
if (less(f3554(11.0, s2_30405), Value(0.6), 0)) {
(void)({ const Value t59490[] = {K_30401, P14_30402, Value(((d_30417 + (w_30404 * 0.12)) + (less(f3554(5.0, s2_30405), Value(0.5), 0) ? (w_30404 * 0.2) : ((-w_30404) * 0.2)))), Value(1.95), Value(0.42), Value(0.66), ({ const Value t59491[] = {listed({TX(2270), TX(2241), TX(2275), TX(2)}), f3554(12.0, s2_30405)}; call(G.pickOf2_3017, undefined, t59491, uint32_t(2)); }), (less(f3554(12.0, s2_30405), Value(0.5), 0) ? ({ 0.0; undefined; }) : listed({Value(240.0), Value(232.0), Value(212.0)})), (less(f3554(12.0, s2_30405), Value(0.5), 0) ? ({ 0.0; undefined; }) : listed({Value(40.0), Value(34.0), Value(32.0)}))}; call(G.chochin_2975, undefined, t59490, uint32_t(9)); });
}
if ((open11_30415 && less(f3554(13.0, s2_30405), Value(0.55), 0))) {
(void)({ const Value t59492[] = {K_30401, P14_30402, Value((a2_30403 + (w_30404 * (less(f3554(5.0, s2_30405), Value(0.5), 0) ? 0.72 : 0.06)))), Value((y12_30412 + 0.82)), Value((w_30404 * 0.22)), Value(1.1), ({ const Value t59493[] = {get(G.WORD_2959, NM(385), SITE(37051)), Value(s2_30405)}; call(G.turnOf_3014, undefined, t59493, uint32_t(2)); }), listed({Value(92.0), Value(68.0), Value(50.0)}), made(SHAPE(529), {Value(0.4), listed({Value(240.0), Value(228.0), Value(196.0)})})}; call(G.plate3_2968, undefined, t59492, uint32_t(9)); });
}
if ((!equal(get(o_30407, NM(257), SITE(37052)), Value(false)) && less(({ const Value t59494[] = {K_30401}; call(G.eve3_2962, undefined, t59494, uint32_t(1)); }), Value(0.04), 1))) {
(void)({ const Value t59495[] = {K_30401, ({ const Value t59496 = P14_30402; ({ const Value t59497[] = {Value((d_30417 + (w_30404 * 0.12)))}; invoke(t59496, NM(83), SITE(37053), t59497, uint32_t(1)); }); }), ({ const Value t59498 = P14_30402; ({ const Value t59499[] = {Value(1.2)}; invoke(t59498, NM(241), SITE(37054), t59499, uint32_t(1)); }); }), Value((3.0 * num(get(P14_30402, NM(235), SITE(37055))))), G.WARM22_2943, Value(((0.4 * num(({ const Value t59500[] = {K_30401}; call(G.eve3_2962, undefined, t59500, uint32_t(1)); }))) * (open11_30415 ? 1.0 : 0.2)))}; call(G.glow2_2239, undefined, t59495, uint32_t(6)); });
}
return undefined;
}
// lit6 101960
Value f3734(Value c2_31927, Value tint4_31890) { 
return listed({Value(({ Value t63265 = element(c2_31927, 0.0); (num(t63265) * num(element(tint4_31890, 0.0))); })), Value(({ Value t63266 = element(c2_31927, 1.0); (num(t63266) * num(element(tint4_31890, 1.0))); })), Value(({ Value t63267 = element(c2_31927, 2.0); (num(t63267) * num(element(tint4_31890, 2.0))); }))});
}
// function 102129
Value w3756(const Call& c) { Globals& G = *now_; (void)c;   const Value e_32107 = c.fn->held_()[0]; const Value s2_32105 = c.fn->held_()[1];  Value h4_32109 = c[0]; 
return Value((equal(get(h4_32109, NM(84), SITE(38855)), e_32107) && ({ double t63307 = std::fabs((num(get(h4_32109, NM(83), SITE(38856))) - num(s2_32105))); less(Value(t63307), add(get(({ const Value t63306[] = {h4_32109}; call(G.niche_298, undefined, t63306, uint32_t(1)); }), NM(345), SITE(38857)), Value(0.7)), 0); })));
}
// clear2 107280
bool f3938(Value i_33501, Value j_33502, Value box10_33495) { Globals& G = *now_; 
return less(({ const Value t65532[] = {element(element(box10_33495, i_33501), 0.0), element(element(box10_33495, i_33501), 1.0), element(element(box10_33495, j_33502), 0.0), element(element(box10_33495, j_33502), 1.0)}; call(G.cross3_3410, undefined, t65532, uint32_t(4)); }), Value(0.15), 1);
}
// function 107423
Value w3953(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_33552 = c.fn->held_()[0]; const Value b_33553 = c.fn->held_()[1]; const Value c2_33554 = c.fn->held_()[2];  Value q2_33556 = c[0]; 
return ({ const bool t65705 = ((!equal(q2_33556, a2_33552) && !equal(q2_33556, b_33553)) && !equal(q2_33556, c2_33554)); !t65705 ? Value(t65705) : ({ const Value t65704[] = {listed({a2_33552, b_33553, c2_33554}), element(q2_33556, 0.0), element(q2_33556, 1.0)}; call(G.inside8_3405, undefined, t65704, uint32_t(3)); }); });
}
// function 107520
Value w3956(const Call& c) { (void)c;     Value q2_33573 = c[0]; 
return element(q2_33573, 0.0);
}
// blaze 108681
Value f4124(Value x_34540, Value base10_34541, double y_34542, Value k_34543, Value f3_34544, Value T4_34545, double lean5_34546, double glow3_34547, Value v_34548) { Globals& G = *now_; if (missing(glow3_34547)) glow3_34547 = 1.0; if (missing(v_34548)) v_34548 = Value(0.0); 
double press3_34549 = (1.0 / (1.0 + (std::fabs(num(v_34548)) / 16.0))); double w_34550 = ((0.3 + (0.62 * num(f3_34544))) * num(k_34543)); double tall2_34551 = (((0.45 + (1.25 * num(f3_34544))) * num(k_34543)) * (0.34 + (0.66 * press3_34549))); double n3_34552 = (30.0 + double(i32((num(f3_34544) * 34.0)) | i32(0.0)));
(void)({ const Value t67174 = x_34540; invoke(t67174, NM(31), SITE(41626), nullptr, uint32_t(0)); });
if (truthy(glow3_34547)) {
{
Value G16_34557 = ({ const Value t67175 = x_34540; ({ const Value t67176[] = {base10_34541, Value((y_34542 - (tall2_34551 * 0.3))), Value(0.0), base10_34541, Value((y_34542 - (tall2_34551 * 0.3))), Value(((tall2_34551 * 1.5) + w_34550))}; invoke(t67175, NM(42), SITE(41627), t67176, uint32_t(6)); }); });
(void)({ const Value t67177 = G16_34557; ({ const Value t67178[] = {Value(0.0), glue({TX(2449), Value((0.42 * num(({ const Value t67179[] = {Value((num(f3_34544) * 3.0))}; call(G.clamp13_3461, undefined, t67179, uint32_t(1)); })))), TX(21)})}; invoke(t67177, NM(43), SITE(41628), t67178, uint32_t(2)); }); });
(void)({ const Value t67180 = G16_34557; ({ const Value t67181[] = {Value(1.0), TX(2450)}; invoke(t67180, NM(43), SITE(41629), t67181, uint32_t(2)); }); });
(void)({ const Value t67182 = TX(296); set(x_34540, NM(220), t67182, SITE(41630)); t67182; });
(void)({ const Value t67183 = G16_34557; set(x_34540, NM(25), t67183, SITE(41631)); t67183; });
(void)({ const Value t67184 = x_34540; ({ const Value t67185[] = {Value((num(base10_34541) - (3.0 * num(k_34543)))), Value((y_34542 - (4.0 * num(k_34543)))), Value((6.0 * num(k_34543))), Value((5.0 * num(k_34543)))}; invoke(t67184, NM(44), SITE(41632), t67185, uint32_t(4)); }); });
(void)({ const Value t67186 = TX(97); set(x_34540, NM(220), t67186, SITE(41633)); t67186; });
}
}
Value L3_34554 = Value(array());
{ double i_34558 = 0.0;
for (; (i_34558 < n3_34552); (i_34558 = (i_34558 + 1.0))) {
{
double p_34559 = ({ double t67188 = ((num(T4_34545) * (1.25 + (0.9 * f4125(i_34558)))) * (1.0 + (std::fabs(num(v_34548)) / 40.0))); (t67188 + f4125((i_34558 + 40.0))); }); double c2_34560 = std::floor(p_34559); double u_34561 = (p_34559 - c2_34560);
(void)({ const Value t67189 = L3_34554; ({ const Value t67190[] = {listed({Value(u_34561), Value(((f4125(((i_34558 * 3.1) + (c2_34560 * 7.7))) * 2.0) - 1.0)), Value(f4125(((i_34558 * 5.3) + (c2_34560 * 3.9)))), Value(i_34558)})}; invoke(t67189, NM(2), SITE(41634), t67190, uint32_t(1)); }); });
}
} }
(void)({ const Value t67191 = L3_34554; ({ const Value t67192[] = {Value(function(w4126, "", 2, {}, 2))}; invoke(t67191, NM(67), SITE(41635), t67192, uint32_t(1)); }); });
for (Walk t67193(L3_34554); t67193.next();) { const Value t67194 = listOf(t67193.now()); Value u_34564 = element(t67194, 0.0); Value q2_34565 = element(t67194, 1.0); Value h4_34566 = element(t67194, 2.0); Value i_34567 = element(t67194, 3.0);
{
double up6_34568 = (({ double t67195 = (tall2_34551 * (0.45 + (0.75 * num(h4_34566)))); (t67195 * (1.0 - ((0.45 * num(q2_34565)) * num(q2_34565)))); }) * Jpow(num(u_34564), 0.85)); double r_34569 = ({ double t67198 = ({ double t67197 = ({ double t67196 = ((0.115 + (0.1 * num(f3_34544))) * num(k_34543)); (t67196 * (0.55 + (0.6 * num(h4_34566)))); }); (t67197 * (1.0 - (0.72 * num(u_34564)))); }); (t67198 * Jmin(1.0, (0.45 + (num(u_34564) * 5.0)))); }); Value a2_34570 = ({ Value t67203 = add(add(base10_34541, Value(({ double t67199 = (num(q2_34565) * w_34550); (t67199 * (1.0 - (0.42 * num(u_34564)))); }))), Value((lean5_34546 * up6_34568))); add(t67203, Value(({ double t67202 = (((std::sin(({ double t67201 = ({ double t67200 = (num(T4_34545) * 7.3); (t67200 + (num(i_34567) * 1.9)); }); (t67201 - (num(u_34564) * 5.0)); })) * 0.06) * num(k_34543)) * num(u_34564)); (t67202 * num(add(Value(1.0), f3_34544))); }))); }); double b_34571 = ((y_34542 - up6_34568) - (r_34569 * 0.4)); double t_34572 = Jmin(3.99, (num(u_34564) * 4.3)); double j_34573 = double(i32(t_34572) | i32(0.0)); double m3_34574 = (t_34572 - j_34573); Value C5_34575 = ({ const Value t67204 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t67205[] = {Value(function(w4127, "", 1, {Value(j_34573), Value(m3_34574)}, 2))}; invoke(t67204, NM(16), SITE(41636), t67205, uint32_t(1)); }); }); double al_34576 = ({ double t67207 = (less(u_34564, Value(0.72), 0) ? 0.86 : (0.86 * (1.0 - ((num(u_34564) - 0.72) / 0.28)))); (t67207 * num(({ const Value t67206[] = {Value((num(f3_34544) * 6.0))}; call(G.clamp13_3461, undefined, t67206, uint32_t(1)); }))); });
(void)({ const Value t67208 = x_34540; invoke(t67208, NM(31), SITE(41637), nullptr, uint32_t(0)); });
(void)({ const Value t67209 = x_34540; ({ const Value t67210[] = {a2_34570, Value(b_34571)}; invoke(t67209, NM(180), SITE(41638), t67210, uint32_t(2)); }); });
(void)({ const Value t67211 = x_34540; ({ const Value t67212[] = {Value(({ double t67214 = (num(({ const Value t67213[] = {Value(lean5_34546), Value((-1.0)), Value(1.0)}; call(G.clamp13_3461, undefined, t67213, uint32_t(3)); })) * 0.5); (t67214 + (std::sin(num(add(Value((num(T4_34545) * 6.1)), i_34567))) * 0.16)); }))}; invoke(t67211, NM(556), SITE(41639), t67212, uint32_t(1)); }); });
(void)({ const Value t67215 = x_34540; ({ const Value t67216[] = {Value(1.0), Value((1.25 + ((1.5 * num(u_34564)) * (0.4 + (0.6 * press3_34549)))))}; invoke(t67215, NM(155), SITE(41640), t67216, uint32_t(2)); }); });
Value G16_34577 = ({ const Value t67217 = x_34540; ({ const Value t67218[] = {Value(0.0), Value((r_34569 * 0.18)), Value(0.0), Value(0.0), Value(0.0), Value(r_34569)}; invoke(t67217, NM(42), SITE(41641), t67218, uint32_t(6)); }); });
(void)({ const Value t67219 = G16_34577; ({ const Value t67220[] = {Value(0.0), glue({TX(85), C5_34575, TX(1), Value(al_34576), TX(21)})}; invoke(t67219, NM(43), SITE(41642), t67220, uint32_t(2)); }); });
(void)({ const Value t67221 = G16_34577; ({ const Value t67222[] = {Value(0.5), glue({TX(85), C5_34575, TX(1), Value((al_34576 * 0.72)), TX(21)})}; invoke(t67221, NM(43), SITE(41643), t67222, uint32_t(2)); }); });
(void)({ const Value t67223 = G16_34577; ({ const Value t67224[] = {Value(1.0), glue({TX(85), element(C5_34575, 0.0), TX(1), Value(double(i32((num(element(C5_34575, 1.0)) * 0.7)) | i32(0.0))), TX(1), Value(double(i32((num(element(C5_34575, 2.0)) * 0.6)) | i32(0.0))), TX(254)})}; invoke(t67223, NM(43), SITE(41644), t67224, uint32_t(2)); }); });
(void)({ const Value t67225 = G16_34577; set(x_34540, NM(25), t67225, SITE(41645)); t67225; });
(void)({ const Value t67226 = x_34540; invoke(t67226, NM(159), SITE(41646), nullptr, uint32_t(0)); });
(void)({ const Value t67227 = x_34540; ({ const Value t67228[] = {Value(0.0), Value(((-r_34569) * 1.25))}; invoke(t67227, NM(166), SITE(41647), t67228, uint32_t(2)); }); });
(void)({ const Value t67229 = x_34540; ({ const Value t67230[] = {Value((r_34569 * 0.55)), Value(((-r_34569) * 0.5)), Value(r_34569), Value(((-r_34569) * 0.1)), Value((r_34569 * 0.72)), Value((r_34569 * 0.6))}; invoke(t67229, NM(213), SITE(41648), t67230, uint32_t(6)); }); });
(void)({ const Value t67231 = x_34540; ({ const Value t67232[] = {Value((r_34569 * 0.4)), Value(r_34569), Value(((-r_34569) * 0.4)), Value(r_34569), Value(((-r_34569) * 0.72)), Value((r_34569 * 0.6))}; invoke(t67231, NM(213), SITE(41649), t67232, uint32_t(6)); }); });
(void)({ const Value t67233 = x_34540; ({ const Value t67234[] = {Value((-r_34569)), Value(((-r_34569) * 0.1)), Value(((-r_34569) * 0.55)), Value(((-r_34569) * 0.5)), Value(0.0), Value(((-r_34569) * 1.25))}; invoke(t67233, NM(213), SITE(41650), t67234, uint32_t(6)); }); });
(void)({ const Value t67235 = x_34540; invoke(t67235, NM(161), SITE(41651), nullptr, uint32_t(0)); });
(void)({ const Value t67236 = x_34540; invoke(t67236, NM(38), SITE(41652), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t67237 = x_34540; invoke(t67237, NM(38), SITE(41653), nullptr, uint32_t(0)); });
return undefined;
}
// lanesEach 109352
Value w4161(const Call& c) { (void)c;      
return Value(2.0);
}
// wires 109355
Value w4164(const Call& c) { (void)c;      
return null;
}
// list 109356
Value w4165(const Call& c) { (void)c;   const Value w_34732 = c.fn->held_()[0];  Value a2_34747 = c[0]; Value b_34748 = c[1]; Value kind3_34749 = c[2]; 
return (truthy(({ const Value t67647 = kind3_34749; !truthy(t67647) ? t67647 : Value(!equal(kind3_34749, TX(172))); })) ? Value(array()) : ({ const Value t67645 = w_34732; ({ const Value t67646[] = {a2_34747, b_34748, TX(172)}; invoke(t67645, NM(74), SITE(41963), t67646, uint32_t(3)); }); }));
}
// function 110305
Value w4289(const Call& c) { (void)c;   const double M7_35582 = num(c.fn->held_()[0]); const Value seed2_35581 = c.fn->held_()[1]; const double X_35576 = num(c.fn->held_()[2]); const double wide4_35579 = num(c.fn->held_()[3]); const double z_35577 = num(c.fn->held_()[4]); const double deep4_35583 = num(c.fn->held_()[5]); const Value side7_35578 = c.fn->held_()[6]; const Value c0_35585 = c.fn->held_()[7]; const double H6_35580 = num(c.fn->held_()[8]); const Value sc_35559 = c.fn->held_()[9]; const Value out10_35563 = c.fn->held_()[10];  const Value t69109 = listOf(c[0]); Value u_35588 = element(t69109, 0.0); Value k_35589 = element(t69109, 1.0); Value e_35590 = c[1]; 
return ({ const Value t69110 = global(NM(154), SITE(42825)); ({ const Value t69111[] = {made(SHAPE(11), {Value(M7_35582)}), Value(function(w4290, "", 2, {Value(M7_35582), k_35589, seed2_35581, Value(X_35576), Value(wide4_35579), Value(z_35577), Value(deep4_35583), side7_35578, c0_35585, u_35588, Value(H6_35580), e_35590, sc_35559, out10_35563}, 2))}; invoke(t69110, NM(100), SITE(42826), t69111, uint32_t(2)); }); });
}
// function 112965
Value w4371(const Call& c) { (void)c;   const Value k_36022 = c.fn->held_()[0];  Value h4_36025 = c[0]; 
return Value((((-num(h4_36025)) * 100.0) * num(k_36022)));
}
// function 113262
Value w4417(const Call& c) { (void)c;   const Value P05_36276 = c.fn->held_()[0];  Value a2_36287 = c[0]; Value i_36288 = c[1]; 
return Value(std::fabs((num(a2_36287) - num(element(P05_36276, i_36288)))));
}
// function 113697
Value w4512(const Call& c) { (void)c;   const Value roof4_36338 = c.fn->held_()[0]; const double H6_36852 = num(c.fn->held_()[1]); Box* run9_36853 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value top2_36839 = c.fn->held_()[3]; const double dz_36843 = num(c.fn->held_()[4]); Box* best2_36854 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* end_36855 = reinterpret_cast<Box*>(c.fn->held_()[6].b);  Value t_36862 = c[0]; Value i_36863 = c[1]; 
(void)(run9_36853->v = (truthy(({ const Value t71053 = ({ const Value t71052 = t_36862; !truthy(t71052) ? t71052 : Value(less(t_36862, add(roof4_36338, Value(((H6_36852 - num(roof4_36338)) * 0.55))), 1)); }); !truthy(t71053) ? t71053 : Value((!truthy(run9_36853->v) || (std::fabs((num(t_36862) - num(element(top2_36839, (num(i_36863) - 1.0))))) < 9.0))); })) ? add(run9_36853->v, Value(dz_36843)) : Value(0.0)));
if (({ Value t71054 = run9_36853->v; less(t71054, best2_36854->v, 1); })) {
{
(void)(best2_36854->v = run9_36853->v);
(void)(end_36855->v = i_36863);
}
}
return undefined;
}
// front 114676
Value w4581(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_37177 = c.fn->held_()[0]; const Value low9_37181 = c.fn->held_()[1]; const Value s2_37178 = c.fn->held_()[2];  Value P14_37185 = c[0]; 
for (Walk t71549(({ const Value t71550 = get(q2_37177, NM(1814), SITE(44112)); truthy(t71550) ? t71550 : get(q2_37177, NM(122), SITE(44113)); })); t71549.next();) { Value t_37186 = t71549.now();
(void)({ const Value t71551 = P14_37185; ({ Arr* t71552 = array(1); spread(t71552, t_37186); const Value t71552r = invoke(t71551, NM(539), SITE(44114), t71552->a, uint32_t(t71552->n)); keep(t71552); t71552r; }); });
}
if (truthy(element(({ const Value t71553 = get(q2_37177, NM(1814), SITE(44115)); truthy(t71553) ? t71553 : get(q2_37177, NM(122), SITE(44116)); }), 0.0))) {
(void)({ const Value t71554[] = {P14_37185, Value(({ Value t71557 = element(element(({ const Value t71555 = get(q2_37177, NM(1814), SITE(44117)); truthy(t71555) ? t71555 : get(q2_37177, NM(122), SITE(44118)); }), 0.0), 0.0); (num(t71557) - (num(element(element(({ const Value t71556 = get(q2_37177, NM(1814), SITE(44119)); truthy(t71556) ? t71556 : get(q2_37177, NM(122), SITE(44120)); }), 0.0), 2.0)) * 0.3)); })), ({ const Value t71558 = get(q2_37177, NM(423), SITE(44121)); !t71558.none() ? t71558 : Value((num(low9_37181) - 8.0)); }), ({ const Value t71559 = get(q2_37177, NM(1290), SITE(44122)); !t71559.none() ? t71559 : Value(12.0); })}; call(G.below_3639, undefined, t71554, uint32_t(4)); });
}
(void)({ Value t71561; t71561 = ({ const Value t71562 = q2_37177; const Value t71563 = get(t71562, NM(457), SITE(44123)); if (t71563.none()) goto L71560; ({ const Value t71564[] = {P14_37185, Value(0.0)}; call(t71563, t71562, t71564, uint32_t(2)); }); }); L71560: t71561; });
(void)({ const Value t71565 = P14_37185; ({ const Value t71566[] = {({ const Value t71567[] = {s2_37178}; call(G.shell2_3630, undefined, t71567, uint32_t(1)); }), get(q2_37177, NM(173), SITE(44124))}; invoke(t71565, NM(181), SITE(44125), t71566, uint32_t(2)); }); });
(void)({ const Value t71568[] = {P14_37185, ({ const Value t71569[] = {s2_37178}; call(G.shell2_3630, undefined, t71569, uint32_t(1)); }), Value(function(w4582, "", 0, {q2_37177, P14_37185}, 2))}; call(G.inside9_3632, undefined, t71568, uint32_t(3)); });
(void)f4549(P14_37185, s2_37178, ({ const Value t71570 = get(q2_37177, NM(135), SITE(44126)); !t71570.none() ? t71570 : Value(0.35); }));
(void)({ const Value t71571 = q2_37177; ({ const Value t71572[] = {P14_37185}; invoke(t71571, NM(532), SITE(44127), t71572, uint32_t(1)); }); });
if (truthy(get(q2_37177, NM(1667), SITE(44128)))) {
(void)({ Arr* t71573 = array(4); t71573->push(P14_37185); spread(t71573, ({ const Value t71574 = get(q2_37177, NM(1667), SITE(44129)); ({ const Value t71575[] = {Value(0.0), Value(4.0)}; invoke(t71574, NM(211), SITE(44130), t71575, uint32_t(2)); }); })); t71573->push(Value(false)); t71573->push(element(get(q2_37177, NM(1667), SITE(44131)), 4.0)); const Value t71573r = call(G.bigear_3670, undefined, t71573->a, uint32_t(t71573->n)); keep(t71573); t71573r; });
}
if (!equal(get(q2_37177, NM(206), SITE(44132)), Value(0.0))) {
(void)({ const Value t71576 = P14_37185; ({ const Value t71577[] = {({ const Value t71578[] = {s2_37178}; call(G.shell2_3630, undefined, t71578, uint32_t(1)); }), Value(0.5), TX(2505), Value(0.5)}; invoke(t71576, NM(183), SITE(44133), t71577, uint32_t(4)); }); });
}
(void)({ Value t71580; t71580 = ({ const Value t71581 = q2_37177; const Value t71582 = get(t71581, NM(479), SITE(44134)); if (t71582.none()) goto L71579; ({ const Value t71583[] = {P14_37185, Value(0.0)}; call(t71582, t71581, t71583, uint32_t(2)); }); }); L71579: t71580; });
return undefined;
}
// roof3 136552
Value f4690(Value P14_37815, Value i_37816, double room8_37817, Value side7_37818) { 
double e_37819 = 47.4; double s2_37820 = (equal(side7_37818, TX(9)) ? 1.0 : (-1.0)); double y_37821 = (e_37819 + 2.6);
if ((room8_37817 < (e_37819 - 1.0))) {
return undefined;
}

(void)({ const Value t73074 = P14_37815; ({ const Value t73075[] = {glue({TX(2604), Value((e_37819 - 0.5)), TX(2605), Value((e_37819 + 0.4)), TX(2606), Value((e_37819 + 0.6)), TX(2607), Value((e_37819 + 0.6)), TX(2608), Value((e_37819 + 0.6)), TX(2609), Value((e_37819 + 0.4)), TX(2610), Value((e_37819 - 0.5)), TX(2503)}), Value((e_37819 - 1.0)), Value((e_37819 + 34.0)), listed({listed({Value(0.0), TX(2510)}), listed({Value(0.1), listed({Value(58.0), Value(60.0), Value(62.0)})}), listed({Value(0.6), listed({Value(38.0), Value(40.0), Value(42.0)})}), listed({Value(1.0), listed({Value(20.0), Value(21.0), Value(22.0)})})})}; invoke(t73074, NM(236), SITE(44977), t73075, uint32_t(4)); }); });
for (Walk t73076(listed({listed({Value(33.0), Value((-27.0))}), listed({Value((-39.0)), Value((-97.0))})})); t73076.next();) { const Value t73077 = listOf(t73076.now()); Value a2_37825 = element(t73077, 0.0); Value b_37826 = element(t73077, 1.0);
{
Value v_37827 = f4691(a2_37825, b_37826, s2_37820, y_37821);
(void)({ const Value t73078 = P14_37815; ({ const Value t73079[] = {v_37827, listed({Value(66.0), Value(68.0), Value(70.0)})}; invoke(t73078, NM(181), SITE(44978), t73079, uint32_t(2)); }); });
(void)({ const Value t73080 = P14_37815; ({ const Value t73081[] = {v_37827, Value(y_37821), Value((y_37821 + 14.0)), listed({listed({Value(0.0), TX(1424), Value(0.42)}), listed({Value(0.16), TX(1424), Value(0.1)}), listed({Value(1.0), TX(1424), Value(0.34)})})}; invoke(t73080, NM(236), SITE(44979), t73081, uint32_t(4)); }); });
(void)({ const Value t73082 = P14_37815; ({ const Value t73083[] = {v_37827, Value(0.5), TX(1424), Value(0.75)}; invoke(t73082, NM(183), SITE(44980), t73083, uint32_t(4)); }); });
(void)({ const Value t73084 = P14_37815; ({ const Value t73085[] = {glue({TX(1643), Value(((num(a2_37825) - 3.0) * s2_37820)), TX(1), Value((y_37821 + 1.5)), TX(2502), Value((num(add(b_37826, Value(3.0))) * s2_37820)), TX(1), Value((y_37821 + 1.5))}), Value(0.3), listed({Value(112.0), Value(115.0), Value(117.0)}), Value(0.4)}; invoke(t73084, NM(183), SITE(44981), t73085, uint32_t(4)); }); });
(void)({ const Value t73086 = P14_37815; ({ const Value t73087[] = {glue({TX(1643), Value(((num(a2_37825) - 6.0) * s2_37820)), TX(1), Value((y_37821 + 13.4)), TX(2502), Value((num(add(b_37826, Value(6.0))) * s2_37820)), TX(1), Value((y_37821 + 13.4))}), Value(0.9), TX(1424), Value(0.6)}; invoke(t73086, NM(183), SITE(44982), t73087, uint32_t(4)); }); });
}
}
return undefined;
}
// leg2 138075
Value f4709(Value c2_38012, Value a2_38013, double i_38014, Value tint4_38015) { Globals& G = *now_; 
Value cloth4_38016 = (({ Value t73397 = tint4_38015; equal(t73397, get(get(a2_38013, NM(91), SITE(45143)), NM(48), SITE(45144))); }) ? get(get(a2_38013, NM(91), SITE(45139)), NM(161), SITE(45140)) : get(get(a2_38013, NM(91), SITE(45141)), NM(337), SITE(45142)));
(void)(tint4_38015 = get(get(a2_38013, NM(91), SITE(45145)), NM(48), SITE(45146)));
Value s2_38017 = get(a2_38013, NM(77), SITE(45147)); double r_38018 = (truthy(i_38014) ? 1.0 : (-1.0)); double b_38019 = (3.0 + (i_38014 * 3.0)); Value f3_38020 = element(s2_38017, (b_38019 + 2.0)); double C1_38021 = std::cos(num(f3_38020)); double S110_38022 = std::sin(num(f3_38020)); double sp_38023 = (r_38018 * 0.1);
(void)({ Value t73398 = element(s2_38017, 0.0); Value t73399 = element(s2_38017, b_38019); Value t73400 = element(s2_38017, (b_38019 + 1.0)); double t73401 = G.TH_4219; f4706(Value(0.0), t73398, t73399, t73400, Value(t73401), Value(G.SH2_4220), Value(1.0)); });
(void)({ Value t73408 = ({ const Value t73402[] = {Value(0.0), Value((r_38018 * 0.08))}; call(G.fx_4254, undefined, t73402, uint32_t(2)); }); Value t73409 = ({ const Value t73403[] = {Value((num(element(s2_38017, 0.0)) - 0.02))}; call(G.fy_4255, undefined, t73403, uint32_t(1)); }); Value t73410 = ({ const Value t73404[] = {element(G.J3_4248, 0.0), Value(sp_38023)}; call(G.fx_4254, undefined, t73404, uint32_t(2)); }); Value t73411 = ({ const Value t73405[] = {element(G.J3_4248, 1.0)}; call(G.fy_4255, undefined, t73405, uint32_t(1)); }); Value t73412 = ({ const Value t73406[] = {element(G.J3_4248, 2.0), Value(sp_38023)}; call(G.fx_4254, undefined, t73406, uint32_t(2)); }); Value t73413 = ({ const Value t73407[] = {element(G.J3_4248, 3.0)}; call(G.fy_4255, undefined, t73407, uint32_t(1)); }); f4707(c2_38012, 0.125, t73408, t73409, t73410, t73411, t73412, t73413, tint4_38015, cloth4_38016); });
double q2_38024 = (G.AN_4221 * 0.55); Value bx2_38025 = add(({ Value t73414 = element(G.J3_4248, 2.0); add(t73414, Value((G.BALL_4230 * C1_38021))); }), Value((q2_38024 * S110_38022))); double by3_38026 = (num(({ Value t73415 = element(G.J3_4248, 3.0); add(t73415, Value((G.BALL_4230 * S110_38022))); })) - (q2_38024 * C1_38021)); Value bend3_38027 = ((less(f3_38020, Value((-0.05)), 0) && (by3_38026 < 0.07)) ? Value(0.0) : f3_38020);
(void)({ const Value t73416 = c2_38012; invoke(t73416, NM(159), SITE(45148), nullptr, uint32_t(0)); });
(void)({ const Value t73417 = c2_38012; ({ const Value t73418[] = {({ const Value t73419[] = {add(({ Value t73420 = element(G.J3_4248, 2.0); add(t73420, Value((G.HEEL_4226 * C1_38021))); }), Value((q2_38024 * S110_38022))), Value(sp_38023)}; call(G.fx_4254, undefined, t73419, uint32_t(2)); }), ({ const Value t73421[] = {Value((num(({ Value t73422 = element(G.J3_4248, 3.0); add(t73422, Value((G.HEEL_4226 * S110_38022))); })) - (q2_38024 * C1_38021)))}; call(G.fy_4255, undefined, t73421, uint32_t(1)); })}; invoke(t73417, NM(166), SITE(45149), t73418, uint32_t(2)); }); });
(void)({ const Value t73423 = c2_38012; ({ const Value t73424[] = {({ const Value t73425[] = {bx2_38025, Value((sp_38023 + (r_38018 * 0.02)))}; call(G.fx_4254, undefined, t73425, uint32_t(2)); }), ({ const Value t73426[] = {Value(by3_38026)}; call(G.fy_4255, undefined, t73426, uint32_t(1)); })}; invoke(t73423, NM(165), SITE(45150), t73424, uint32_t(2)); }); });
(void)({ const Value t73427 = c2_38012; ({ const Value t73428[] = {({ const Value t73429[] = {add(bx2_38025, Value((({ double t73430 = G.TOE_4227; (t73430 - G.BALL_4230); }) * std::cos(num(bend3_38027))))), Value((sp_38023 + (r_38018 * 0.03)))}; call(G.fx_4254, undefined, t73429, uint32_t(2)); }), ({ const Value t73431[] = {Value((by3_38026 + (({ double t73432 = G.TOE_4227; (t73432 - G.BALL_4230); }) * std::sin(num(bend3_38027)))))}; call(G.fy_4255, undefined, t73431, uint32_t(1)); })}; invoke(t73427, NM(165), SITE(45151), t73428, uint32_t(2)); }); });
(void)({ const double t73435 = ({ double t73434 = ({ double t73433 = (less(G.Fk_4251, Value(11.0), 0) ? 1.0 : 1.8); Jmax(t73433, (0.075 * num(G.Fk_4251))); }); (t73434 + (less(G.Fk_4251, Value(14.0), 0) ? 0.0 : 1.3)); }); set(c2_38012, NM(162), Value(t73435), SITE(45152)); t73435; });
(void)({ const Value t73436 = (less(G.Fk_4251, Value(14.0), 0) ? get(get(a2_38013, NM(91), SITE(45153)), NM(1740), SITE(45154)) : tint4_38015); set(c2_38012, NM(158), t73436, SITE(45155)); t73436; });
(void)({ const Value t73437 = c2_38012; invoke(t73437, NM(163), SITE(45156), nullptr, uint32_t(0)); });
if (less(G.Fk_4251, Value(14.0), 3)) {
{
(void)({ const double t73438 = (0.075 * num(G.Fk_4251)); set(c2_38012, NM(162), Value(t73438), SITE(45157)); t73438; });
(void)({ const Value t73439 = get(get(a2_38013, NM(91), SITE(45158)), NM(1740), SITE(45159)); set(c2_38012, NM(158), t73439, SITE(45160)); t73439; });
(void)({ const Value t73440 = c2_38012; invoke(t73440, NM(163), SITE(45161), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// sheet7 140748
Value w4716(const Call& c) { Globals& G = *now_; (void)c;     Value x_38106 = c[0]; Value w_38107 = c[1]; const Value t73682 = c[2]; needObject(t73682); Value k_38108 = get(t73682, NM(135), SITE(45340)); Value cx_38109 = get(t73682, NM(1058), SITE(45341)); Value cy_38110 = get(t73682, NM(1057), SITE(45342)); Value mid5_38111 = get(t73682, NM(553), SITE(45343)); Value light4_38112 = get(t73682, NM(271), SITE(45344)); 
Value f3_38113 = get(get(w_38107, NM(221), SITE(45345)), NM(1828), SITE(45346));
if (less(f3_38113, Value(0.08), 0)) {
return undefined;
}
Value s2_38114 = get(w_38107, NM(106), SITE(45347)); double up6_38115 = (num(f3_38113) * 24.0); double y02_38116 = (-19.0); double N8_38117 = 7.0; double half5_38118 = 62.0; Value top2_38119 = Value(array()); Value c2_38120 = get(w_38107, NM(267), SITE(45348)); Value P14_38121 = Value(function(w4717, "P14", 2, {cx_38109, k_38108, cy_38110}, 2));
{ double i_38128 = 0.0;
for (; (i_38128 <= N8_38117); (i_38128 = (i_38128 + 1.0))) {
{
double u_38129 = (((i_38128 / N8_38117) * 2.0) - 1.0);
(void)({ const Value t73684 = top2_38119; ({ const Value t73685[] = {listed({add(mid5_38111, Value(((u_38129 * half5_38118) * (1.0 - (0.1 * num(f3_38113)))))), Value(({ double t73688 = (y02_38116 + ((up6_38115 * (1.0 - ((0.55 * u_38129) * u_38129))) * (0.82 + (0.3 * num(({ const Value t73686[] = {Value(({ double t73687 = i_38128; (t73687 + (num(element(s2_38114, 5.0)) * 50.0)); }))}; call(G.rand_4285, undefined, t73686, uint32_t(1)); })))))); (t73688 + (((num(element(s2_38114, 0.0)) * u_38129) * 5.0) * num(f3_38113))); }))})}; invoke(t73684, NM(2), SITE(45349), t73685, uint32_t(1)); }); });
}
} }
Value fold2_38123 = ({ const Value t73689 = top2_38119; ({ const Value t73690[] = {Value(function(w4720, "", 2, {mid5_38111, s2_38114, Value(y02_38116)}, 2))}; invoke(t73689, NM(16), SITE(45350), t73690, uint32_t(1)); }); });
(void)({ const Value t73691 = TX(82); set(x_38106, NM(156), t73691, SITE(45351)); t73691; });
{ double i_38133 = 0.0;
for (; (i_38133 < N8_38117); (i_38133 = (i_38133 + 1.0))) {
{
Value n3_38135 = ({ const Value t73693[] = {Value(({ double t73694 = (i_38133 * 7.0); (t73694 + (num(element(s2_38114, 5.0)) * 20.0)); }))}; call(G.rand_4285, undefined, t73693, uint32_t(1)); });
(void)({ Value t73695 = listed({element(top2_38119, i_38133), element(top2_38119, (i_38133 + 1.0)), element(fold2_38123, (i_38133 + 1.0)), element(fold2_38123, i_38133)}); f4721(t73695, (0.62 + (0.34 * num(n3_38135))), x_38106, P14_38121, light4_38112, c2_38120); });
(void)({ Value t73697 = listed({element(fold2_38123, i_38133), element(fold2_38123, (i_38133 + 1.0)), listed({element(element(top2_38119, (i_38133 + 1.0)), 0.0), Value((-40.0))}), listed({element(element(top2_38119, i_38133), 0.0), Value((-40.0))})}); f4721(t73697, (0.34 + (0.22 * num(({ const Value t73696[] = {Value(((i_38133 * 11.0) + 3.0))}; call(G.rand_4285, undefined, t73696, uint32_t(1)); })))), x_38106, P14_38121, light4_38112, c2_38120); });
}
} }
(void)({ const Value t73698 = TX(2632); set(x_38106, NM(158), t73698, SITE(45352)); t73698; });
(void)({ const double t73699 = Jmax(1.0, (0.28 * num(k_38108))); set(x_38106, NM(162), Value(t73699), SITE(45353)); t73699; });
(void)({ const Value t73700 = x_38106; invoke(t73700, NM(159), SITE(45354), nullptr, uint32_t(0)); });
(void)({ const Value t73701 = top2_38119; ({ const Value t73702[] = {Value(function(w4723, "", 2, {x_38106, P14_38121}, 2))}; invoke(t73701, NM(21), SITE(45355), t73702, uint32_t(1)); }); });
(void)({ const Value t73703 = x_38106; invoke(t73703, NM(163), SITE(45356), nullptr, uint32_t(0)); });
(void)({ const double t73704 = Jmax(0.8, (0.18 * num(k_38108))); set(x_38106, NM(162), Value(t73704), SITE(45357)); t73704; });
(void)({ const Value t73705 = x_38106; invoke(t73705, NM(159), SITE(45358), nullptr, uint32_t(0)); });
(void)({ const Value t73706 = fold2_38123; ({ const Value t73707[] = {Value(function(w4724, "", 2, {x_38106, P14_38121}, 2))}; invoke(t73706, NM(21), SITE(45359), t73707, uint32_t(1)); }); });
{ double i_38144 = 1.0;
for (; (i_38144 < N8_38117); (i_38144 = (i_38144 + 1.0))) {
if (truthy(Jmod(i_38144, 2.0))) {
{
(void)({ const Value t73709 = x_38106; ({ Arr* t73710 = array(1); spread(t73710, ({ Arr* t73711 = array(1); spread(t73711, element(top2_38119, i_38144)); const Value t73711r = call(P14_38121, undefined, t73711->a, uint32_t(t73711->n)); keep(t73711); t73711r; })); const Value t73710r = invoke(t73709, NM(166), SITE(45360), t73710->a, uint32_t(t73710->n)); keep(t73710); t73710r; }); });
(void)({ const Value t73712 = x_38106; ({ Arr* t73713 = array(1); spread(t73713, ({ Arr* t73714 = array(1); spread(t73714, element(fold2_38123, i_38144)); const Value t73714r = call(P14_38121, undefined, t73714->a, uint32_t(t73714->n)); keep(t73714); t73714r; })); const Value t73713r = invoke(t73712, NM(165), SITE(45361), t73713->a, uint32_t(t73713->n)); keep(t73713); t73713r; }); });
}
}
} }
(void)({ const Value t73715 = x_38106; invoke(t73715, NM(163), SITE(45362), nullptr, uint32_t(0)); });
(void)({ const Value t73717 = ({ const Value t73716[] = {f4718(1.25, light4_38112, c2_38120), Value(0.8)}; call(G.css8_4290, undefined, t73716, uint32_t(2)); }); set(x_38106, NM(158), t73717, SITE(45363)); t73717; });
(void)({ const double t73718 = Jmax(0.7, (0.16 * num(k_38108))); set(x_38106, NM(162), Value(t73718), SITE(45364)); t73718; });
(void)({ const Value t73719 = x_38106; invoke(t73719, NM(159), SITE(45365), nullptr, uint32_t(0)); });
(void)({ const Value t73720 = top2_38119; ({ const Value t73721[] = {Value(function(w4725, "", 2, {x_38106, P14_38121}, 2))}; invoke(t73720, NM(21), SITE(45366), t73721, uint32_t(1)); }); });
(void)({ const Value t73722 = x_38106; invoke(t73722, NM(163), SITE(45367), nullptr, uint32_t(0)); });
return undefined;
}
// function 140854
Value w4731(const Call& c) { (void)c;     Value v_38220 = c[0]; 
return Value(((num(v_38220) * 0.98) + 6.0));
}
// function 151182
Value w4899(const Call& c) { (void)c;   const Value eid_38913 = c.fn->held_()[0];  Value x_38916 = c[0]; 
return Value(({ Value t75410 = get(x_38916, NM(49), SITE(46815)); equal(t75410, Value(num(eid_38913))); }));
}
// stepOf 151404
Value w4925(const Call& c) { Globals& G = *now_; (void)c;     Value c2_38962 = c[0]; 
return ({ const Value t75525 = get(c2_38962, NM(449), SITE(46926)); !truthy(t75525) ? t75525 : ({ const Value t75523 = get(({ Value t75522 = G.KITS_90; element(t75522, get(get(c2_38962, NM(449), SITE(46927)), NM(135), SITE(46928))); }), NM(626), SITE(46929)); ({ const Value t75524[] = {Value(function(w4926, "", 1, {c2_38962}, 2))}; invoke(t75523, NM(355), SITE(46930), t75524, uint32_t(1)); }); }); });
}
// keeps 152547
Value w4964(const Call& c) { (void)c;   Box* n3_38975 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value D9_38974 = c.fn->held_()[1];  Value s2_39111 = c[0]; Value id_39112 = c[1]; 
return Value(((equal(id_39112, TX(2960)) && (f4948(s2_39111, D9_38974) > 2.0)) && ({ double t75807 = f4948(s2_39111, D9_38974); less(Value(t75807), add(({ const Value t75806 = ({ Value t75804; t75804 = ({ const Value t75805 = get(get(s2_39111, NM(1983), SITE(47220)), NM(445), SITE(47221)); if (t75805.none()) goto L75803; get(t75805, NM(1994), SITE(47222)); }); L75803: t75804; }); !t75806.none() ? t75806 : Value(11.0); }), Value(1.0)), 0); })));
}
// function 152654
Value w4971(const Call& c) { (void)c;     Value d_39122 = c[0]; 
return get(d_39122, NM(1861), SITE(47294));
}
// listing 153309
Value f5029(Value s2_39348, Value i_39349, Value wear4_39350) { Globals& G = *now_; 
Value w_39351 = ({ const Value t76614 = wear4_39350; !t76614.none() ? t76614 : ({ const Value t76613[] = {Value((0.15 + (0.7 * f4967(s2_39348))))}; call(G.clamp29_4595, undefined, t76613, uint32_t(1)); }); }); Value car3_39352 = f4981(s2_39348, i_39349, w_39351); double v_39353 = f4983(car3_39352); Value blind_39354 = ({ const Value t76615 = get(car3_39352, NM(1911), SITE(47891)); ({ const Value t76616[] = {Value(function(w5030, "", 2, {s2_39348, i_39349}, 2)), Value(0.0)}; invoke(t76615, NM(498), SITE(47892), t76616, uint32_t(2)); }); });
Value mood_39355 = ({ const Value t76617[] = {s2_39348, listed({TX(3162), TX(205), TX(205), TX(3044)})}; call(G.pick4_4604, undefined, t76617, uint32_t(2)); }); Value ask2_39356 = ({ const Value t76618[] = {Value(({ Value t76620 = add(Value(v_39353), blind_39354); (num(t76620) * num((equal(mood_39355, TX(3044)) ? Value(1.02) : ({ const Value t76619[] = {s2_39348, Value(1.06), Value(1.24)}; call(G.between5_4605, undefined, t76619, uint32_t(3)); })))); }))}; call(G.round52_4600, undefined, t76618, uint32_t(1)); });
return made(SHAPE(777), {Value(({ const Value t76621 = s2_39348; const double t76623 = num(get(t76621, NM(49), SITE(47893))); const double t76624 = (t76623 + 1.0); set(t76621, NM(49), Value(t76624), SITE(47894)); t76623; })), car3_39352, ask2_39356, mood_39355, ({ Value t76626 = add(({ const Value t76625[] = {s2_39348}; call(G.stamp2_4713, undefined, t76625, uint32_t(1)); }), Value(1.0)); add(t76626, Value(std::floor((f4967(s2_39348) * 3.0)))); }), Value(array()), Value(false), null, Value(false), f5032(s2_39348, i_39349, mood_39355)});
}
// work 155364
Value w5159(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_39838 = c.fn->held_()[0];   
(void)f4979(s2_39838, Value(G.WINTERPAY_4660), TX(3603));
(void)({ const Value t78664[] = {s2_39838, ({ const Value t78665[] = {s2_39838, TX(3604), listed({TX(3605), TX(3606), glue({TX(3607), (truthy(lengthOf(get(s2_39838, NM(1391), SITE(49996)), SITE(49997))) ? glue({TX(2935), ({ const Value t78666[] = {get(element(get(s2_39838, NM(1391), SITE(49994)), 0.0), NM(110), SITE(49995))}; call(G.ride4_4625, undefined, t78666, uint32_t(1)); })}) : TX(3608)), TX(3609)})})}; call(G.say2_4608, undefined, t78665, uint32_t(3)); })}; call(G.note_4676, undefined, t78664, uint32_t(2)); });
return undefined;
}
// today2 155507
Value f5175(Value s2_39873) { Globals& G = *now_; 
Value refs_39874 = ({ const Value t78798[] = {s2_39873}; call(G.refsOf_4851, undefined, t78798, uint32_t(1)); }); Value car3_39875 = ({ const Value t78805 = ({ const Value t78804 = ({ const Value t78803 = get(s2_39873, NM(2026), SITE(50097)); truthy(t78803) ? t78803 : element(({ const Value t78801 = ({ const Value t78799 = get(s2_39873, NM(1391), SITE(50098)); ({ const Value t78800[] = {Value(function(w5176, "", 1, {s2_39873}, 2))}; invoke(t78799, NM(52), SITE(50099), t78800, uint32_t(1)); }); }); ({ const Value t78802[] = {Value(function(w5177, "", 2, {}, 2))}; invoke(t78801, NM(67), SITE(50100), t78802, uint32_t(1)); }); }), 0.0); }); truthy(t78804) ? t78804 : element(get(s2_39873, NM(1391), SITE(50101)), 0.0); }); truthy(t78805) ? t78805 : null; }); Value days_39876 = Value(array()); Value asks_39877 = Value(array());
Value rows3_39878 = ({ const Value t78812 = ({ const Value t78810 = ({ const Value t78808 = ({ const Value t78806 = f5078(s2_39873); ({ const Value t78807[] = {Value(function(w5178, "", 1, {s2_39873}, 2))}; invoke(t78806, NM(16), SITE(50102), t78807, uint32_t(1)); }); }); ({ const Value t78809[] = {global(NM(501), SITE(50103))}; invoke(t78808, NM(52), SITE(50104), t78809, uint32_t(1)); }); }); ({ const Value t78811[] = {Value(function(w5179, "", 1, {refs_39874, s2_39873}, 2))}; invoke(t78810, NM(16), SITE(50105), t78811, uint32_t(1)); }); }); ({ const Value t78813[] = {Value(function(w5188, "", 2, {}, 2))}; invoke(t78812, NM(67), SITE(50106), t78813, uint32_t(1)); }); });
for (Walk t78814(listed({TX(2962), TX(2961)})); t78814.next();) { Value day17_39910 = t78814.now();
{
Value l2_39911 = ({ const Value t78815 = rows3_39878; ({ const Value t78816[] = {Value(function(w5189, "", 1, {day17_39910}, 2))}; invoke(t78815, NM(52), SITE(50107), t78816, uint32_t(1)); }); }); Value row7_39912 = Value(function(w5190, "row7", 1, {s2_39873}, 2)); Value can5_39913 = ({ const Value t78817 = l2_39911; ({ const Value t78818[] = {Value(function(w5191, "", 1, {}, 2))}; invoke(t78817, NM(52), SITE(50108), t78818, uint32_t(1)); }); });
(void)({ const Value t78819 = days_39876; ({ const Value t78820[] = {made(SHAPE(823), {day17_39910, (equal(day17_39910, TX(2962)) ? ({ const Value t78821 = get(s2_39873, NM(2024), SITE(50109)); truthy(t78821) ? t78821 : get(s2_39873, NM(2025), SITE(50110)); }) : get(s2_39873, NM(2025), SITE(50111))), (truthy(element(can5_39913, 0.0)) ? f5190(element(can5_39913, 0.0), s2_39873) : null), ({ const Value t78824 = (truthy(element(can5_39913, 0.0)) ? ({ const Value t78822 = l2_39911; ({ const Value t78823[] = {Value(function(w5192, "", 1, {can5_39913}, 2))}; invoke(t78822, NM(52), SITE(50112), t78823, uint32_t(1)); }); }) : l2_39911); ({ const Value t78825[] = {row7_39912}; invoke(t78824, NM(16), SITE(50113), t78825, uint32_t(1)); }); }), (!truthy(lengthOf(refs_39874, SITE(50117))) ? TX(3623) : (truthy(({ Value t78830; t78830 = ({ const Value t78831 = element(l2_39911, 0.0); if (t78831.none()) goto L78829; get(t78831, NM(854), SITE(50116)); }); L78829: t78830; })) ? ({ const Value t78827 = ({ const Value t78826[] = {get(element(l2_39911, 0.0), NM(854), SITE(50114))}; call(G.low6_4674, undefined, t78826, uint32_t(1)); }); ({ const Value t78828[] = {regex(TX(3624), ""), TX(2)}; invoke(t78827, NM(1536), SITE(50115), t78828, uint32_t(2)); }); }) : TX(3625)))})}; invoke(t78819, NM(2), SITE(50118), t78820, uint32_t(1)); }); });
}
}
if (truthy(get(s2_39873, NM(769), SITE(50119)))) {
(void)({ const Value t78832 = asks_39877; ({ const Value t78833[] = {made(SHAPE(824), {TX(866), get(get(s2_39873, NM(769), SITE(50120)), NM(1938), SITE(50121)), get(get(s2_39873, NM(769), SITE(50122)), NM(37), SITE(50123)), get(element(get(({ const Value t78834 = G.V2_4864; ({ const Value t78835[] = {s2_39873}; invoke(t78834, NM(1900), SITE(50124), t78835, uint32_t(1)); }); }), NM(1955), SITE(50125)), 0.0), NM(1952), SITE(50126))})}; invoke(t78832, NM(2), SITE(50127), t78833, uint32_t(1)); }); });
}
if (truthy(({ const Value t78836 = lengthOf(get(s2_39873, NM(1926), SITE(50128)), SITE(50129)); !truthy(t78836) ? t78836 : lengthOf(get(s2_39873, NM(1391), SITE(50130)), SITE(50131)); }))) {
(void)({ const Value t78837 = asks_39877; ({ const Value t78838[] = {({ Obj* t78839 = object(2); t78839->put(NM(56), TX(3626)); copyInto(t78839, ({ const Value t78842 = get(({ const Value t78840 = G.V2_4864; ({ const Value t78841[] = {s2_39873}; invoke(t78840, NM(1900), SITE(50132), t78841, uint32_t(1)); }); }), NM(1955), SITE(50133)); ({ const Value t78843[] = {Value(function(w5193, "", 1, {}, 2))}; invoke(t78842, NM(355), SITE(50134), t78843, uint32_t(1)); }); })); Value{t78839}; })}; invoke(t78837, NM(2), SITE(50135), t78838, uint32_t(1)); }); });
}
Value sat_39879 = element(days_39876, 1.0); bool none2_39880 = (!truthy(lengthOf(get(s2_39873, NM(1391), SITE(50136)), SITE(50137))) && !truthy(get(s2_39873, NM(2026), SITE(50138)))); Value l_39881 = f5060(s2_39873); Value lines4_39882 = ({ const Value t78846 = ({ Arr* t78844 = array(2); t78844->push((truthy(lengthOf(get(l_39881, NM(2089), SITE(50143)), SITE(50144))) ? glue({lengthOf(get(l_39881, NM(2089), SITE(50139)), SITE(50140)), TX(2948), (less(lengthOf(get(l_39881, NM(2089), SITE(50141)), SITE(50142)), Value(1.0), 1) ? TX(494) : TX(2)), TX(3627)}) : TX(2))); spread(t78844, ({ const Value t78845[] = {s2_39873}; call(G.weekText_4799, undefined, t78845, uint32_t(1)); })); Value{t78844}; }); ({ const Value t78847[] = {global(NM(501), SITE(50145))}; invoke(t78846, NM(52), SITE(50146), t78847, uint32_t(1)); }); }); Value rest5_39883 = (less(lengthOf(lines4_39882, SITE(50148)), Value(2.0), 1) ? listed({element(lines4_39882, 0.0), glue({({ const Value t78848[] = {({ const Value t78849[] = {({ const Value t78851 = ({ const Value t78850[] = {s2_39873}; call(G.weekSum_4798, undefined, t78850, uint32_t(1)); }); ({ const Value t78852[] = {Value(function(w5194, "", 1, {}, 2))}; invoke(t78851, NM(16), SITE(50147), t78852, uint32_t(1)); }); })}; call(G.sum3_4598, undefined, t78849, uint32_t(1)); })}; call(G.plus_4678, undefined, t78848, uint32_t(1)); }), TX(3628)})}) : lines4_39882); Value next3_39884 = ({ const Value t78853[] = {(({ Value t78854 = get(s2_39873, NM(1900), SITE(50149)); less(t78854, Value(G.WEEKS_4593), 3); }) ? TX(3629) : TX(3630)), listed({TX(2892)}), ({ Obj* t78855 = object(2); t78855->put(NM(1133), ({ const Value t78856 = rest5_39883; ({ const Value t78857[] = {TX(1864)}; invoke(t78856, NM(17), SITE(50150), t78857, uint32_t(1)); }); })); copyInto(t78855, ({ const Value t78858[] = {({ const Value t78859[] = {({ const Value t78861 = ({ const Value t78860[] = {s2_39873}; call(G.weekSum_4798, undefined, t78860, uint32_t(1)); }); ({ const Value t78862[] = {Value(function(w5195, "", 1, {}, 2))}; invoke(t78861, NM(16), SITE(50151), t78862, uint32_t(1)); }); })}; call(G.sum3_4598, undefined, t78859, uint32_t(1)); })}; call(G.net3_4800, undefined, t78858, uint32_t(1)); })); Value{t78855}; })}; call(G.ch_4856, undefined, t78853, uint32_t(3)); });
Value lost2_39885 = ({ const Value t78868 = get(sat_39879, NM(2006), SITE(50152)); !truthy(t78868) ? t78868 : ({ Value t78864; t78864 = ({ const Value t78867 = ({ const Value t78865 = rows3_39878; ({ const Value t78866[] = {Value(function(w5196, "", 1, {sat_39879}, 2))}; invoke(t78865, NM(355), SITE(50153), t78866, uint32_t(1)); }); }); if (t78867.none()) goto L78863; get(t78867, NM(2156), SITE(50154)); }); L78863: t78864; }); });
Value main_39886 = (less(get(s2_39873, NM(885), SITE(50164)), Value(0.0), 0) ? ({ Obj* t78869 = object(2); copyInto(t78869, ({ const Value t78870[] = {TX(3631), listed({TX(3023)})}; call(G.go_4857, undefined, t78870, uint32_t(2)); })); t78869->put(NM(1133), TX(3632)); Value{t78869}; }) : (none2_39880 ? ({ Obj* t78871 = object(2); copyInto(t78871, ({ const Value t78872[] = {TX(3633), listed({TX(3634)})}; call(G.go_4857, undefined, t78872, uint32_t(2)); })); t78871->put(NM(1133), glue({lengthOf(get(s2_39873, NM(1729), SITE(50155)), SITE(50156)), TX(3635)})); Value{t78871}; }) : (truthy(({ const Value t78878 = ({ const bool t78877 = !truthy(get(sat_39879, NM(860), SITE(50162))); !t78877 ? Value(t78877) : get(sat_39879, NM(2006), SITE(50163)); }); !truthy(t78878) ? t78878 : Value(!truthy(lost2_39885)); })) ? ({ Obj* t78873 = object(2); copyInto(t78873, ({ const Value t78874[] = {get(get(sat_39879, NM(2006), SITE(50157)), NM(1953), SITE(50158)), get(get(sat_39879, NM(2006), SITE(50159)), NM(504), SITE(50160))}; call(G.go_4857, undefined, t78874, uint32_t(2)); })); t78873->put(NM(1133), (truthy(({ const Value t78875 = rows3_39878; ({ const Value t78876[] = {Value(function(w5197, "", 1, {}, 2))}; invoke(t78875, NM(55), SITE(50161), t78876, uint32_t(1)); }); })) ? TX(3636) : TX(2961))); Value{t78873}; }) : next3_39884)));
Value best2_39887 = ({ const Value t78879[] = {s2_39873}; call(G.place6_4842, undefined, t78879, uint32_t(1)); }); Value work2_39888 = ({ const Value t78886 = ({ const Value t78884 = get(({ const Value t78882 = get(({ const Value t78880 = G.V2_4864; ({ const Value t78881[] = {s2_39873}; invoke(t78880, NM(1900), SITE(50165), t78881, uint32_t(1)); }); }), NM(1955), SITE(50166)); ({ const Value t78883[] = {Value(function(w5198, "", 1, {}, 2))}; invoke(t78882, NM(355), SITE(50167), t78883, uint32_t(1)); }); }), NM(1952), SITE(50168)); ({ const Value t78885[] = {Value(function(w5199, "", 1, {}, 2))}; invoke(t78884, NM(52), SITE(50169), t78885, uint32_t(1)); }); }); ({ const Value t78887[] = {Value(function(w5200, "", 1, {s2_39873}, 2))}; invoke(t78886, NM(16), SITE(50170), t78887, uint32_t(1)); }); });
Value id_39889 = ({ const Value t78888 = G.TALE_4866; ({ const Value t78889[] = {s2_39873}; invoke(t78888, NM(1987), SITE(50171), t78889, uint32_t(1)); }); }); Value tale3_39890 = ({ const Value t78893 = id_39889; !truthy(t78893) ? t78893 : ({ Obj* t78890 = object(3); copyInto(t78890, ({ const Value t78891 = G.TALE_4866; ({ const Value t78892[] = {s2_39873, id_39889}; invoke(t78891, NM(37), SITE(50172), t78892, uint32_t(2)); }); })); t78890->put(NM(1946), Value(equal(get(get(s2_39873, NM(1983), SITE(50173)), NM(1946), SITE(50174)), id_39889))); t78890->put(NM(1900), get(s2_39873, NM(1900), SITE(50175))); Value{t78890}; }); });
return made(SHAPE(825), {tale3_39890, ({ const Value t78894 = G.TALE_4866; ({ const Value t78895[] = {s2_39873}; invoke(t78894, NM(1895), SITE(50176), t78895, uint32_t(1)); }); }), car3_39875, (!truthy(car3_39875) ? TX(2) : (equal(get(s2_39873, NM(2026), SITE(50187)), car3_39875) ? TX(3637) : (({ Value t78908 = get(car3_39875, NM(924), SITE(50186)); less(t78908, ({ const Value t78907[] = {s2_39873}; call(G.stamp2_4713, undefined, t78907, uint32_t(1)); }), 1); }) ? TX(3638) : (truthy(get(car3_39875, NM(1914), SITE(50185))) ? TX(3639) : (((less(get(car3_39875, NM(1839), SITE(50182)), Value(0.0), 2) || less(get(car3_39875, NM(1846), SITE(50183)), Value(0.0), 2)) || less(get(car3_39875, NM(1918), SITE(50184)), Value(0.0), 2)) ? TX(3640) : (truthy(lengthOf(({ const Value t78906[] = {car3_39875}; call(G.lastRuns_4706, undefined, t78906, uint32_t(1)); }), SITE(50181))) ? glue({TX(3641), ({ const Value t78896[] = {({ const Value t78897[] = {car3_39875}; call(G.expected_4707, undefined, t78897, uint32_t(1)); })}; call(G.sec5_4601, undefined, t78896, uint32_t(1)); }), TX(3249)}) : ({ const Value t78905 = element(({ const Value t78900 = ({ const Value t78898 = listed({Value(0.0), Value(1.0), Value(3.0)}); ({ const Value t78899[] = {Value(function(w5201, "", 1, {car3_39875}, 2))}; invoke(t78898, NM(52), SITE(50177), t78899, uint32_t(1)); }); }); ({ const Value t78901[] = {Value(function(w5202, "", 1, {car3_39875}, 2))}; invoke(t78900, NM(16), SITE(50178), t78901, uint32_t(1)); }); }), 0.0); truthy(t78905) ? t78905 : (truthy(({ Value t78903; t78903 = ({ const Value t78904 = get(car3_39875, NM(1912), SITE(50179)); if (t78904.none()) goto L78902; lengthOf(t78904, SITE(50180)); }); L78902: t78903; })) ? TX(3642) : TX(3643)); }))))))), ({ const Value t78909 = asks_39877; ({ const Value t78910[] = {Value(function(w5203, "", 1, {s2_39873}, 2))}; invoke(t78909, NM(16), SITE(50188), t78910, uint32_t(1)); }); }), days_39876, work2_39888, get(s2_39873, NM(1927), SITE(50189)), (({ Value t78915 = ({ Value t78912; t78912 = ({ const Value t78913 = get(s2_39873, NM(2088), SITE(50192)); if (t78913.none()) goto L78911; get(t78913, NM(4), SITE(50193)); }); L78911: t78912; }); less(t78915, Value((num(({ const Value t78914[] = {s2_39873}; call(G.stamp2_4713, undefined, t78914, uint32_t(1)); })) - 1.0)), 3); }) ? get(get(s2_39873, NM(2088), SITE(50190)), NM(122), SITE(50191)) : TX(2)), main_39886, (truthy(({ const Value t78919 = ({ const bool t78918 = equal(main_39886, next3_39884); !t78918 ? Value(t78918) : lost2_39885; }); !truthy(t78919) ? t78919 : Value(!truthy(get(sat_39879, NM(860), SITE(50200)))); })) ? ({ Obj* t78916 = object(2); copyInto(t78916, ({ const Value t78917[] = {get(get(sat_39879, NM(2006), SITE(50194)), NM(1953), SITE(50195)), get(get(sat_39879, NM(2006), SITE(50196)), NM(504), SITE(50197))}; call(G.go_4857, undefined, t78917, uint32_t(2)); })); t78916->put(NM(1133), TX(3644)); Value{t78916}; }) : ((equal(main_39886, next3_39884) || (none2_39880 && !truthy(lengthOf(get(s2_39873, NM(1729), SITE(50198)), SITE(50199))))) ? null : next3_39884)), listed({listed({TX(3634), glue({lengthOf(get(s2_39873, NM(1729), SITE(50201)), SITE(50202)), TX(3645)}), TX(3646)}), listed({TX(3647), TX(3648), TX(3649)}), listed({TX(663), (truthy(best2_39887) ? element(({ const Value t78920 = best2_39887; ({ const Value t78921[] = {TX(197)}; invoke(t78920, NM(20), SITE(50203), t78921, uint32_t(1)); }); }), 0.0) : TX(3650)), TX(3651)}), listed({TX(3023), (truthy(get(s2_39873, NM(1959), SITE(50206))) ? ({ const Value t78922[] = {Value((-num(get(get(s2_39873, NM(1959), SITE(50204)), NM(12), SITE(50205)))))}; call(G.money_4599, undefined, t78922, uint32_t(1)); }) : TX(3652)), TX(3653)}), listed({TX(3620), glue({TX(3654), ({ const Value t78928 = ({ Value t78924; t78924 = ({ const Value t78927 = ({ const Value t78925 = get(s2_39873, NM(2035), SITE(50207)); ({ const Value t78926[] = {Value((-1.0))}; invoke(t78925, NM(53), SITE(50208), t78926, uint32_t(1)); }); }); if (t78927.none()) goto L78923; get(t78927, NM(4), SITE(50209)); }); L78923: t78924; }); !t78928.none() ? t78928 : Value(1.0); })}), TX(3655)})})});
}
// function 158101
Value w5396(const Call& c) { (void)c;   const Value d_40635 = c.fn->held_()[0];  Value q2_40642 = c[0]; 
return Value(double(i32((num(q2_40642) * (0.2 + (0.8 * num(d_40635))))) | i32(0.0)));
}
// function 158366
Value w5417(const Call& c) { (void)c;     Value p3_40701 = c[0]; 
(void)({ const Value t80776 = p3_40701; ({ const Value t80777[] = {TX(4079), TX(4080)}; invoke(t80776, NM(217), SITE(51383), t80777, uint32_t(2)); }); });
(void)({ const Value t80778 = p3_40701; ({ const Value t80779[] = {Value(0.0), Value(0.11), Value(0.028), Value(0.036), TX(4081)}; invoke(t80778, NM(216), SITE(51384), t80779, uint32_t(5)); }); });
return undefined;
}
// view 160840
Value w5606(const Call& c) { (void)c;   const Value c1_41280 = c.fn->held_()[0]; const Value c3_41282 = c.fn->held_()[1]; const Value P14_41273 = c.fn->held_()[2]; const Value c22_41281 = c.fn->held_()[3]; const double hx7_41285 = num(c.fn->held_()[4]); const double hy2_41286 = num(c.fn->held_()[5]); const Value d_41272 = c.fn->held_()[6]; const Value G16_41274 = c.fn->held_()[7];  Value t_41287 = c[0]; 
return ((less(t_41287, c1_41280, 0) || less(t_41287, c3_41282, 1)) ? listed({add(get(P14_41273, NM(128), SITE(52354)), Value(0.2)), Value(1.15), Value(1.35)}) : (less(t_41287, c22_41281, 0) ? listed({Value(hx7_41285), Value((hy2_41286 + 0.12)), Value(9.0)}) : (equal(get(d_41272, NM(135), SITE(52357)), TX(2585)) ? listed({add(get(G16_41274, NM(128), SITE(52355)), Value(0.35)), Value(1.12), Value(2.4)}) : listed({get(G16_41274, NM(128), SITE(52356)), Value(1.3), Value(5.0)}))));
}
// function 160975
Value w5634(const Call& c) { Globals& G = *now_; (void)c;   const bool v_41372 = truthy(c.fn->held_()[0]); const Value G16_41371 = c.fn->held_()[1]; const Value t_41377 = c.fn->held_()[2];  Value p_41382 = c[0]; 
if (v_41372) {
(void)({ const Value t82772[] = {p_41382, Value((num(get(G16_41371, NM(1915), SITE(52459))) - 0.52)), ({ const Value t82773[] = {t_41377, Value(0.3), Value(4.0)}; call(G.S19_5083, undefined, t82773, uint32_t(3)); }), t_41377}; call(G.glitter_5114, undefined, t82772, uint32_t(4)); });
}
return undefined;
}
// function 161194
Value w5717(const Call& c) { Globals& G = *now_; (void)c;   const Value t_41620 = c.fn->held_()[0]; const Value X_41617 = c.fn->held_()[1]; const bool v_41616 = truthy(c.fn->held_()[2]);  Value p_41624 = c[0]; 
if (truthy(({ const Value t83152[] = {t_41620, Value(3.6), Value(8.0)}; call(G.on6_5084, undefined, t83152, uint32_t(3)); }))) {
(void)({ const Value t83153 = p_41624; ({ const Value t83154[] = {add(X_41617, Value(0.58)), Value(1.1), Value(function(w5718, "", 1, {Value(v_41616)}, 2))}; invoke(t83153, NM(431), SITE(52730), t83154, uint32_t(3)); }); });
}
if (less(t_41620, Value(9.0), 1)) {
(void)({ const Value t83155 = p_41624; ({ const Value t83156[] = {add(X_41617, Value(0.72)), Value(1.12), Value(function(w5719, "", 1, {}, 2))}; invoke(t83155, NM(431), SITE(52731), t83156, uint32_t(3)); }); });
}
return undefined;
}
// at 161633
Value w5800(const Call& c) { Globals& G = *now_; (void)c;   const double y02_41971 = num(c.fn->held_()[0]); const Value clear2_41972 = c.fn->held_()[1]; const Value c2_41969 = c.fn->held_()[2]; const Value G16_41970 = c.fn->held_()[3]; const Value d_41973 = c.fn->held_()[4]; const Value i_41974 = c.fn->held_()[5];  Value t_41975 = c[0]; 
Value y_41976 = ({ const Value t83837[] = {Value(y02_41971), clear2_41972, ({ const Value t83838[] = {t_41975, Value(0.25), Value(2.5)}; call(G.S21_5141, undefined, t83838, uint32_t(3)); })}; call(G.mix27_5137, undefined, t83837, uint32_t(3)); }); double dx_41977 = (1.05 * num(({ const Value t83839[] = {t_41975, Value(2.9), Value(4.3)}; call(G.S21_5141, undefined, t83839, uint32_t(3)); }))); Value h4_41978 = f5795(c2_41969, G16_41970, y_41976, dx_41977, (less(t_41975, Value(2.5), 0) ? (0.5 + (0.5 * std::sin((num(t_41975) * 9.0)))) : 0.0)); double swing3_41979 = (less(t_41975, Value(2.9), 1) ? ({ double t83840 = (0.05 * std::sin(((num(t_41975) - 2.9) * 5.0))); (t83840 * std::exp(((-(num(t_41975) - 2.9)) * 0.7))); }) : 0.0); Value m3_41980 = ({ Value t83844 = get(c2_41969, NM(909), SITE(53147)); Value t83845 = listed({listed({Value(0.0), ({ Value t83843 = get(h4_41978, NM(83), SITE(53148)); add(t83843, Value((num(d_41973) * num(({ const Value t83841[] = {Value(0.72), Value(0.62), ({ const Value t83842[] = {t_41975, Value(2.5), Value(2.9)}; call(G.S21_5141, undefined, t83842, uint32_t(3)); })}; call(G.mix27_5137, undefined, t83841, uint32_t(3)); }))))); }), (less(t_41975, Value(2.6), 0) ? TX(204) : TX(927))})}); f5320(t_41975, t83844, t83845, made(SHAPE(183), {Value((-num(d_41973)))})); });
if (less(t_41975, Value(2.6), 0)) {
(void)({ Value t83847 = ({ Value t83846 = get(h4_41978, NM(83), SITE(53149)); add(t83846, Value((num(d_41973) * 0.42))); }); f5321(m3_41980, t83847, Value((0.72 + (0.22 * (0.5 + (0.5 * std::sin((num(t_41975) * 9.0))))))), undefined); });
} else {
{
(void)({ const Value t83848 = ((less(t_41975, Value(2.9), 1) && less(t_41975, Value(4.3), 0)) ? Value(((-num(t_41975)) * 6.0)) : ({ 0.0; undefined; })); set(m3_41980, NM(111), t83848, SITE(53150)); t83848; });
if (less(t_41975, Value(4.4), 1)) {
{
(void)({ const Value t83849 = TX(762); set(m3_41980, NM(113), t83849, SITE(53151)); t83849; });
}
}
}
}
return made(SHAPE(976), {made(SHAPE(868), {Value(1.0), Value(1.0)}), Value(1.0), listed({TX(797)}), listed({m3_41980}), listed({Value(function(w5801, "", 1, {h4_41978, i_41974, Value(swing3_41979), c2_41969}, 2))}), Value(less(y_41976, Value((num(clear2_41972) - 0.02)), 0))});
}
// function 161676
Value w5812(const Call& c) { Globals& G = *now_; (void)c;   const Value t_42012 = c.fn->held_()[0];  Value p2_42021 = c[0]; 
return ({ const Value t83912[] = {p2_42021, made(SHAPE(973), {Value(less(t_42012, Value(2.18), 1)), Value((less(t_42012, Value(2.1), 0) ? (num(t_42012) * 9.0) : (num(t_42012) * 3.0)))})}; call(G.turbo_1516, undefined, t83912, uint32_t(2)); });
}
// at 161865
Value w5858(const Call& c) { (void)c;   const Value a2_42185 = c.fn->held_()[0]; const Value c2_42182 = c.fn->held_()[1];  Value t_42188 = c[0]; 
return (less(t_42188, Value(4.0), 0) ? ({ const Value t84200 = a2_42185; ({ const Value t84201[] = {t_42188}; invoke(t84200, NM(53), SITE(53353), t84201, uint32_t(1)); }); }) : (less(t_42188, Value(5.4), 0) ? ({ const Value t84202 = a2_42185; ({ const Value t84203[] = {Value(Jmax(0.0, (0.85 * (1.0 - ((num(t_42188) - 4.0) / 1.4)))))}; invoke(t84202, NM(53), SITE(53354), t84203, uint32_t(1)); }); }) : made(SHAPE(989), {made(SHAPE(990), {Value((less(t_42188, Value(5.6), 1) ? (0.008 * std::sin((num(t_42188) * 66.0))) : 0.0)), Value(less(t_42188, Value(6.2), 1))}), listed({({ Value t84204 = get(c2_42182, NM(909), SITE(53355)); Value t84205 = listed({listed({Value(5.4), add(element(get(a2_42185, NM(322), SITE(53356)), 0.0), Value(0.3)), TX(662)}), listed({Value(6.8), add(element(get(a2_42185, NM(322), SITE(53357)), 0.0), Value(0.3)), TX(816)})}); f5320(t_42188, t84204, t84205, made(SHAPE(183), {Value((-1.0))})); })}), (less(t_42188, Value(6.0), 1) ? made(SHAPE(771), {Value((num(t_42188) - 6.0))}) : null)})));
}
// seeded2 162644
Value f5872(double s2_42285_p) { Box* s2_42285 = box(Value(s2_42285_p)); 
return Value(function(w5873, "", 0, {Value(reinterpret_cast<uint64_t>(s2_42285), 0)}, 2));
}
// function 164824
Value w5974(const Call& c) { (void)c;   const Value f3_42679 = c.fn->held_()[0];  Value c3_42682 = c[0]; 
return Value(({ Value t85065 = get(c3_42682, NM(110), SITE(54038)); equal(t85065, get(get(f3_42679, NM(217), SITE(54039)), NM(110), SITE(54040))); }));
}
// function 172586
Value w6020(const Call& c) { Globals& G = *now_; (void)c;     Value v_42896 = c[0]; Value n3_42897 = c[1]; 
return ({ const Value t85670 = G.host3_5560; ({ const Value t85671[] = {TX(2732), made(SHAPE(1052), {add(Value(40.0), n3_42897), v_42896})}; invoke(t85670, NM(2317), SITE(54540), t85671, uint32_t(2)); }); });
}
// rulesChanged 173982
Value f6053(Value tuning_43020) { Globals& G = *now_; 
if (truthy(get(G.S36_5579, NM(1783), SITE(55063)))) {
{
(void)({ Value t86141 = get(G.runs4_5831, NM(1379), SITE(55075)); ({ const Value t86140 = ({ Obj* t86135 = object(5); copyInto(t86135, get(get(G.runs4_5831, NM(1379), SITE(55064)), NM(2327), SITE(55065))); t86135->put(NM(82), get(get(G.S36_5579, NM(2327), SITE(55066)), NM(82), SITE(55067))); t86135->put(NM(271), get(get(G.S36_5579, NM(2327), SITE(55068)), NM(271), SITE(55069))); t86135->put(NM(1048), get(get(G.S36_5579, NM(2327), SITE(55070)), NM(1048), SITE(55071))); copyInto(t86135, ({ const Value t86136 = global(NM(50), SITE(55072)); ({ const Value t86137[] = {({ const Value t86138 = G.TASTE_4005; ({ const Value t86139[] = {Value(function(w6054, "", 1, {}, 2))}; invoke(t86138, NM(16), SITE(55073), t86139, uint32_t(1)); }); })}; invoke(t86136, NM(1082), SITE(55074), t86137, uint32_t(1)); }); })); Value{t86135}; }); set(t86141, NM(2327), t86140, SITE(55076)); t86140; }); });
(void)({ const Value t86142 = G.store4_4336; ({ const Value t86143[] = {TX(4828), get(get(G.runs4_5831, NM(1379), SITE(55077)), NM(2327), SITE(55078))}; invoke(t86142, NM(179), SITE(55079), t86143, uint32_t(2)); }); });
(void)f6023();
(void)f6062();
return undefined;
}
}
(void)({ const Value t86144 = G.store4_4336; ({ const Value t86145[] = {TX(2974), get(G.S36_5579, NM(422), SITE(55080))}; invoke(t86144, NM(179), SITE(55081), t86145, uint32_t(2)); }); });
(void)({ const Value t86146 = G.store4_4336; ({ const Value t86147[] = {TX(4828), get(G.S36_5579, NM(2327), SITE(55082))}; invoke(t86146, NM(179), SITE(55083), t86147, uint32_t(2)); }); });
if (truthy(({ const bool t86150 = less(get(get(G.S36_5579, NM(2327), SITE(55084)), NM(2328), SITE(55085)), Value(2.0), 0); !t86150 ? Value(t86150) : lengthOf(({ const Value t86148 = global(NM(50), SITE(55086)); ({ const Value t86149[] = {get(G.S36_5579, NM(543), SITE(55087))}; invoke(t86148, NM(442), SITE(55088), t86149, uint32_t(1)); }); }), SITE(55089)); }))) {
{
(void)({ Value t86152 = G.S36_5579; ({ const Value t86151 = Value(object()); set(t86152, NM(543), t86151, SITE(55090)); t86151; }); });
(void)({ const Value t86153 = G.store4_4336; ({ const Value t86154[] = {TX(4747), Value(object())}; invoke(t86153, NM(179), SITE(55091), t86154, uint32_t(2)); }); });
}
}
(void)f6023();
if (equal(get(G.S36_5579, NM(1019), SITE(55092)), TX(38))) {
{
(void)({ const Value t86155 = G.host3_5560; ({ const Value t86156[] = {TX(4803)}; invoke(t86155, NM(2317), SITE(55093), t86156, uint32_t(1)); }); });
if (less(get(get(G.S36_5579, NM(2327), SITE(55094)), NM(2328), SITE(55095)), Value(2.0), 0)) {
(void)({ const Value t86157 = G.host3_5560; ({ const Value t86158[] = {TX(3193)}; invoke(t86157, NM(2317), SITE(55096), t86158, uint32_t(1)); }); });
}
}
}
(void)f6015(Value(false));
(void)({ const Value t86159 = G.host3_5560; ({ const Value t86160[] = {TX(2732), made(SHAPE(1052), {Value(13.0), ((equal(get(G.S36_5579, NM(1019), SITE(55101)), TX(2787)) && !truthy(get(G.S36_5579, NM(1783), SITE(55102)))) ? get(G.S36_5579, NM(2323), SITE(55097)) : get(get(get(G.S36_5579, NM(930), SITE(55098)), NM(2116), SITE(55099)), NM(441), SITE(55100)))})}; invoke(t86159, NM(2317), SITE(55103), t86160, uint32_t(2)); }); });
if (equal(get(G.S36_5579, NM(322), SITE(55104)), TX(192))) {
(void)({ const Value t86161 = G.garage2_5829; ({ const Value t86162[] = {call(G.mineNow_5596, undefined, nullptr, uint32_t(0))}; invoke(t86161, NM(371), SITE(55105), t86162, uint32_t(1)); }); });
}
return undefined;
}
// constructor 438
Value w6155(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t87755 = c[0]; if (t87755.undef()) t87755 = Value(0.7); Value hz_43279 = t87755; Value t87756 = c[1]; if (t87756.undef()) t87756 = Value(6.0); Value follow2_43280 = t87756; Value t87757 = c[2]; if (t87757.undef()) t87757 = Value(60.0); Value every_43281 = t87757; 
(void)({ const Value t87758 = hz_43279; set(self, NM(2467), t87758, SITE(56887)); t87758; });
(void)({ const Value t87759 = follow2_43280; set(self, NM(2468), t87759, SITE(56888)); t87759; });
(void)({ const Value t87760 = every_43281; set(self, NM(304), t87760, SITE(56889)); t87760; });
(void)({ const Value t87761 = Value(object()); set(self, NM(235), t87761, SITE(56890)); t87761; });
return self;
}
// function 2120
Value w6341(const Call& c) { (void)c;   const Value clk2_43684 = c.fn->held_()[0]; const Value clamp52_43686 = c.fn->held_()[1]; const Value p_44287 = c.fn->held_()[2]; const Value N8_44292 = c.fn->held_()[3]; const Value l_44293 = c.fn->held_()[4]; const Value q2_44295 = c.fn->held_()[5]; const Value m3_44294 = c.fn->held_()[6];  const Value t90136 = listOf(c[0]); Value f3_44302 = element(t90136, 0.0); Value s2_44303 = element(t90136, 1.0); 
Value w_44304 = ({ const Value t90137[] = {add(s2_44303, Value((76.0 * num(({ const Value t90138[] = {f3_44302, Value((-0.02)), Value(1.02)}; call(clamp52_43686, undefined, t90138, uint32_t(3)); })))))}; call(clk2_43684, undefined, t90137, uint32_t(1)); });
(void)({ const Value t90139 = p_44287; ({ const Value t90140[] = {N8_44292, Value(2.4), add(l_44293, Value(((std::cos(num(w_44304)) * num(q2_44295)) * 0.7))), add(m3_44294, Value(((std::sin(num(w_44304)) * num(q2_44295)) * 0.7))), add(l_44293, Value((std::cos(num(w_44304)) * (num(q2_44295) - 3.0)))), add(m3_44294, Value((std::sin(num(w_44304)) * (num(q2_44295) - 3.0))))}; invoke(t90139, NM(48), SITE(58549), t90140, uint32_t(6)); }); });
return undefined;
}
// function 3792
Value w6443(const Call& c) { Globals& G = *now_; (void)c;   const Value place9_44996 = c.fn->held_()[0];  Value k_44997 = c[0]; 
return Value(equal(get(element(G.DOOMED_91, k_44997), NM(929), SITE(59507)), place9_44996));
}
// mix 3799
Value w6446(const Call& c) { (void)c;     Value a2_45002 = c[0]; Value b_45003 = c[1]; Value f3_45004 = c[2]; 
return add(a2_45002, Value(((num(b_45003) - num(a2_45002)) * num(f3_45004))));
}
// function 4416
Value w6515(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_45468 = c[0]; 
return ({ const Value t92591 = self; ({ const Value t92592[] = {q2_45468}; invoke(t92591, NM(128), SITE(60039), t92592, uint32_t(1)); }); });
}
// live 5509
Value w6611(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_45952 = c[0]; Value S37_45953 = c[1]; Value D9_45954 = c[2]; Value v_45955 = c[3]; 
Value f3_45956 = ({ const Value t94231[] = {Value(({ Value t94232 = get(v_45955, NM(0), SITE(61059)); (num(t94232) / num(get(S37_45953, NM(288), SITE(61060)))); }))}; call(G.clamp2_96, undefined, t94231, uint32_t(1)); }); double R3_45957 = ({ Value t94233 = get(S37_45953, NM(1097), SITE(61061)); (num(t94233) / num(get(S37_45953, NM(288), SITE(61062)))); });
for (Walk t94234(listed({Value((-1.0)), Value(1.0)})); t94234.next();) { Value m3_45959 = t94234.now();
{
(void)({ const Value t94235 = self; ({ const Value t94236[] = {p_45952, m3_45959, Value(0.0), Value(Jmin(num(f3_45956), R3_45957)), (({ Value t94237 = get(v_45955, NM(0), SITE(61063)); less(t94237, Value((num(get(S37_45953, NM(1097), SITE(61064))) * 0.92)), 1); }) ? TX(6090) : TX(6091))}; invoke(t94235, NM(581), SITE(61065), t94236, uint32_t(5)); }); });
if (less(f3_45956, Value(R3_45957), 1)) {
(void)({ const Value t94238 = self; ({ const Value t94239[] = {p_45952, m3_45959, Value(R3_45957), f3_45956, TX(5991)}; invoke(t94238, NM(581), SITE(61066), t94239, uint32_t(5)); }); });
}
const Value t94242 = listOf(({ const Value t94240 = self; ({ const Value t94241[] = {f3_45956, m3_45959}; invoke(t94240, NM(53), SITE(61067), t94241, uint32_t(2)); }); })); Value a2_45960 = element(t94242, 0.0); Value b_45961 = element(t94242, 1.0);
(void)({ const Value t94243 = p_45952; ({ const Value t94244[] = {TX(265), Value(2.0), a2_45960, b_45961, add(a2_45960, Value((num(m3_45959) * 5.0))), ({ Value t94245 = add(b_45961, Value(7.0)); add(t94245, Value((num(f3_45956) * 20.0))); })}; invoke(t94243, NM(48), SITE(61068), t94244, uint32_t(6)); }); });
}
}
(void)({ const Value t94246 = p_45952; ({ const Value t94247[] = {get(v_45955, NM(35), SITE(61069)), Value(0.0), Value(47.0), Value(52.0), ({ const Value t94248 = v_45955; ({ const Value t94249[] = {TX(6092), TX(6093)}; invoke(t94248, NM(239), SITE(61070), t94249, uint32_t(2)); }); }), made(SHAPE(1156), {Value(600.0), Value(50.0)})}; invoke(t94246, NM(37), SITE(61071), t94247, uint32_t(6)); }); });
(void)({ const Value t94250[] = {p_45952, get(v_45955, NM(899), SITE(61072)), Value(0.0), Value((-30.0)), Value(46.0), TX(265), Value(72.0)}; call(G.num2_133, undefined, t94250, uint32_t(7)); });
(void)({ const Value t94251 = p_45952; ({ const Value t94252[] = {get(v_45955, NM(2516), SITE(61073)), Value(0.0), Value((-3.0)), Value(9.6), TX(6089)}; invoke(t94251, NM(37), SITE(61074), t94252, uint32_t(5)); }); });
Value t_45958 = get(v_45955, NM(122), SITE(61075));
for (Walk t94253(listed({listed({Value((-1.0)), ({ const Value t94255[] = {t_45958, D9_45954}; call(G.fuel_117, undefined, t94255, uint32_t(2)); }), Value(0.0)}), listed({Value(1.0), ({ const Value t94256[] = {t_45958}; call(G.water_116, undefined, t94256, uint32_t(1)); }), Value(less(get(t_45958, NM(2514), SITE(61076)), Value(108.0), 1))})})); t94253.next();) { const Value t94254 = listOf(t94253.now()); Value q2_45962 = element(t94254, 0.0); Value a2_45963 = element(t94254, 1.0); Value hot3_45964 = element(t94254, 2.0);
{ double i_45965 = 0.0;
for (; (i_45965 < 6.0); (i_45965 = (i_45965 + 1.0))) {
(void)({ const Value t94258 = p_45952; ({ const Value t94259[] = {Value(({ double t94262 = ({ double t94261 = ((num(q2_45962) * 92.0) - 9.0); (t94261 + ({ double t94260 = (5.0 - i_45965); (t94260 * (less(q2_45962, Value(0.0), 1) ? (-1.2) : 1.2)); })); }); (t94262 + (less(q2_45962, Value(0.0), 1) ? 6.0 : (-6.0))); })), Value((65.0 - (i_45965 * 6.0))), Value(14.0), Value(4.0), (less(Value((i_45965 / 6.0)), a2_45963, 0) ? (truthy(hot3_45964) ? TX(1449) : TX(6091)) : TX(6094))}; invoke(t94258, NM(214), SITE(61077), t94259, uint32_t(5)); }); });
} }
}
return undefined;
}
// D9 5624
Value f6619(double r_46013, Value c2_46014, Value e_46015, Value x_46009) { Globals& G = *now_; 
(void)({ const Value t94452 = x_46009; invoke(t94452, NM(159), SITE(61194), nullptr, uint32_t(0)); });
(void)({ const Value t94453 = x_46009; ({ const Value t94454[] = {Value(0.0), Value(22.0), Value(r_46013), Value((G.PI_94 * 1.02)), Value((G.PI_94 * 1.98))}; invoke(t94453, NM(175), SITE(61195), t94454, uint32_t(5)); }); });
(void)({ const Value t94455 = x_46009; ({ const Value t94456[] = {Value(r_46013), Value(74.0), Value((r_46013 - 20.0)), Value(74.0), Value(12.0)}; invoke(t94455, NM(2531), SITE(61196), t94456, uint32_t(5)); }); });
(void)({ const Value t94457 = x_46009; ({ const Value t94458[] = {Value(((-r_46013) + 20.0)), Value(74.0)}; invoke(t94457, NM(165), SITE(61197), t94458, uint32_t(2)); }); });
(void)({ const Value t94459 = x_46009; ({ const Value t94460[] = {Value((-r_46013)), Value(74.0), Value((-r_46013)), Value(30.0), Value(12.0)}; invoke(t94459, NM(2531), SITE(61198), t94460, uint32_t(5)); }); });
(void)({ const Value t94461 = x_46009; invoke(t94461, NM(164), SITE(61199), nullptr, uint32_t(0)); });
(void)({ const Value t94462 = c2_46014; set(x_46009, NM(25), t94462, SITE(61200)); t94462; });
(void)({ const Value t94463 = x_46009; invoke(t94463, NM(161), SITE(61201), nullptr, uint32_t(0)); });
if (truthy(e_46015)) {
{
(void)({ const Value t94464 = e_46015; set(x_46009, NM(158), t94464, SITE(61202)); t94464; });
(void)({ const double t94465 = 1.4; set(x_46009, NM(162), Value(t94465), SITE(61203)); t94465; });
(void)({ const Value t94466 = x_46009; invoke(t94466, NM(163), SITE(61204), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 5874
Value w6647(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value p_46116 = c.fn->held_()[0]; const Value S37_46117 = c.fn->held_()[1];  Value i_46122 = c[0]; Value f3_46123 = c[1]; 
return ({ const Value t94804 = self; ({ const Value t94805[] = {p_46116, f3_46123, (({ double t94806 = (num(f3_46123) * num(get(S37_46117, NM(288), SITE(61427)))); less(Value(t94806), get(S37_46117, NM(1097), SITE(61428)), 3); }) ? TX(6191) : TX(6192))}; invoke(t94804, NM(1601), SITE(61429), t94805, uint32_t(3)); }); });
}
// P 5941
Value w6658(const Call& c) { Globals& G = *now_; (void)c;     Value m3_46155 = c[0]; Value f3_46156 = c[1]; 
return listed({Value((num(m3_46155) * num(({ const Value t94878[] = {Value(92.0), Value(26.0), f3_46156}; call(G.mix_98, undefined, t94878, uint32_t(3)); })))), Value((80.0 - (100.0 * num(f3_46156))))});
}
// on 7334
Value w6803(const Call& c) { Globals& G = *now_; (void)c;     Value p_46835 = c[0]; Value v_46836 = c[1]; Value t_46837 = c[2]; Value c2_46838 = c[3]; 
Value I2_46839 = TX(6382); Value x_46840 = get(p_46835, NM(7), SITE(62861));
if (truthy(get(c2_46838, NM(533), SITE(62862)))) {
{
(void)({ const Value t96465 = x_46840; invoke(t96465, NM(159), SITE(62863), nullptr, uint32_t(0)); });
(void)({ const Value t96466 = x_46840; ({ const Value t96467[] = {Value((-7.7)), Value(3.6)}; invoke(t96466, NM(166), SITE(62864), t96467, uint32_t(2)); }); });
(void)({ const Value t96468 = x_46840; ({ const Value t96469[] = {Value((-7.7)), Value((-0.4))}; invoke(t96468, NM(165), SITE(62865), t96469, uint32_t(2)); }); });
(void)({ const Value t96470 = x_46840; ({ const Value t96471[] = {Value((-7.4)), Value((-2.8)), Value((-5.1)), Value((-3.2))}; invoke(t96470, NM(212), SITE(62866), t96471, uint32_t(4)); }); });
(void)({ const Value t96472 = x_46840; ({ const Value t96473[] = {Value(5.1), Value((-3.2))}; invoke(t96472, NM(165), SITE(62867), t96473, uint32_t(2)); }); });
(void)({ const Value t96474 = x_46840; ({ const Value t96475[] = {Value(7.4), Value((-2.8)), Value(7.7), Value((-0.4))}; invoke(t96474, NM(212), SITE(62868), t96475, uint32_t(4)); }); });
(void)({ const Value t96476 = x_46840; ({ const Value t96477[] = {Value(7.7), Value(3.6)}; invoke(t96476, NM(165), SITE(62869), t96477, uint32_t(2)); }); });
(void)({ const Value t96478 = x_46840; invoke(t96478, NM(164), SITE(62870), nullptr, uint32_t(0)); });
(void)({ const Value t96479 = get(c2_46838, NM(533), SITE(62871)); set(x_46840, NM(25), t96479, SITE(62872)); t96479; });
(void)({ const Value t96480 = x_46840; invoke(t96480, NM(161), SITE(62873), nullptr, uint32_t(0)); });
}
}
Value f3_46841 = ({ const Value t96481[] = {Value(((({ Value t96482 = get(v_46836, NM(0), SITE(62874)); (num(t96482) / num(get(v_46836, NM(1097), SITE(62875)))); }) - 0.72) / 0.26))}; call(G.clamp3_148, undefined, t96481, uint32_t(1)); });
{ double i_46842 = 0.0;
for (; (i_46842 < 9.0); (i_46842 = (i_46842 + 1.0))) {
{
double a2_46843 = (M_PI * (0.12 + (0.095 * i_46842)));
if (({ double t96484 = (num(f3_46841) * 9.0); (t96484 > i_46842); })) {
(void)({ const Value t96485 = p_46835; ({ const Value t96486[] = {Value(((-std::cos(a2_46843)) * 9.0)), Value((1.6 - (std::sin(a2_46843) * 7.6))), Value(0.46), ((i_46842 < 4.0) ? TX(6385) : ((i_46842 < 7.0) ? TX(6386) : TX(5473)))}; invoke(t96485, NM(231), SITE(62876), t96486, uint32_t(4)); }); });
}
}
} }
(void)({ const Value t96487[] = {p_46835, Value((-4.6)), Value((-2.2)), Value(9.2), Value(0.8), Value(({ Value t96488 = get(v_46836, NM(0), SITE(62877)); (num(t96488) / num(get(v_46836, NM(288), SITE(62878)))); })), I2_46839, TX(6387)}; call(G.bar_174, undefined, t96487, uint32_t(8)); });
(void)({ const Value t96489 = p_46835; ({ const Value t96490[] = {get(v_46836, NM(35), SITE(62879)), Value(0.0), Value(1.0), Value(2.9), I2_46839}; invoke(t96489, NM(2439), SITE(62880), t96490, uint32_t(5)); }); });
(void)({ const Value t96491 = p_46835; ({ const Value t96492[] = {({ const Value t96493 = G.U_21; ({ const Value t96494[] = {TX(4965), get(v_46836, NM(1471), SITE(62881))}; invoke(t96493, NM(2439), SITE(62882), t96494, uint32_t(2)); }); }), Value((-4.9)), Value(0.4), Value(1.3), I2_46839}; invoke(t96491, NM(2439), SITE(62883), t96492, uint32_t(5)); }); });
(void)({ const Value t96495 = p_46835; ({ const Value t96496[] = {TX(5135), Value((-4.9)), Value(2.4), Value(0.8), I2_46839}; invoke(t96495, NM(2553), SITE(62884), t96496, uint32_t(5)); }); });
(void)({ const Value t96497 = p_46835; ({ const Value t96498[] = {({ const Value t96499 = G.U_21; ({ const Value t96500[] = {TX(4965), get(v_46836, NM(2322), SITE(62885))}; invoke(t96499, NM(2439), SITE(62886), t96500, uint32_t(2)); }); }), Value(4.9), Value(0.4), Value(1.3), I2_46839}; invoke(t96497, NM(2439), SITE(62887), t96498, uint32_t(5)); }); });
(void)({ const Value t96501 = p_46835; ({ const Value t96502[] = {TX(3837), Value(4.9), Value(2.4), Value(0.8), I2_46839}; invoke(t96501, NM(2553), SITE(62888), t96502, uint32_t(5)); }); });
return undefined;
}
// marksOf 8493
Value w6967(const Call& c) { Globals& G = *now_; (void)c;     Value land_47464 = c[0]; 
return ({ const Value t98126 = land_47464; Value t98125 = get(t98126, NM(2639), SITE(64438)); if (!truthy(t98125)) { t98125 = ({ Obj* t98127 = object(2); copyInto(t98127, ({ Value t98130 = G.MARKS_243; element(t98130, ({ const Value t98129 = ({ Value t98128 = G.MARK_244; element(t98128, get(land_47464, NM(49), SITE(64440))); }); truthy(t98129) ? t98129 : TX(1830); })); })); copyInto(t98127, get(land_47464, NM(1012), SITE(64441))); Value{t98127}; }); set(t98126, NM(2639), t98125, SITE(64439)); } t98125; });
}
// streak 8614
Value w6975(const Call& c) { Globals& G = *now_; (void)c;     Value q2_47489 = c[0]; Value l_47490 = c[1]; Value e_47491 = c[2]; Value n3_47492 = c[3]; 
return (less(l_47490, n3_47492, 0) ? add(Value(({ double t98176 = G.OURS_228; (t98176 + ({ double t98175 = G.LANE_227; (t98175 * Jmin(num(l_47490), (num(get(q2_47489, NM(115), SITE(64471))) - 1.0))); })); })), e_47491) : add(({ Value t98180 = ({ const Value t98177[] = {q2_47489}; call(G.base_234, undefined, t98177, uint32_t(1)); }); add(t98180, Value(({ double t98179 = G.LANE_227; (t98179 * ({ double t98178 = (num(l_47490) - num(n3_47492)); Jmin(t98178, Jmax(0.0, (num(get(q2_47489, NM(235), SITE(64472))) - 1.0))); })); }))); }), e_47491));
}
// event 8690
Value w6986(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_47519 = c[0]; Value t98245 = c[1]; if (t98245.undef()) t98245 = Value(0.0); Value a2_47520 = t98245; 
Value t_47521 = ({ const Value t98246 = get(self, NM(122), SITE(64516)); truthy(t98246) ? t98246 : Value(object()); });
if ((equal(e_47519, Value(1.0)) && (less(get(t_47521, NM(2646), SITE(64517)), Value(0.5), 1) || less(get(t_47521, NM(236), SITE(64518)), Value(0.12), 1)))) {
(void)({ const Value t98247 = self; ({ const Value t98248[] = {({ const Value t98249[] = {Value((0.5 + (1.5 * std::fabs(num(({ const Value t98250 = get(t_47521, NM(236), SITE(64519)); truthy(t98250) ? t98250 : Value(0.0); })))))), Value(0.5), Value(2.2)}; call(G.clamp4_220, undefined, t98249, uint32_t(3)); })}; invoke(t98247, NM(858), SITE(64520), t98248, uint32_t(1)); }); });
} else {
if (equal(e_47519, Value(24.0))) {
(void)({ const Value t98251 = self; ({ const Value t98252[] = {Value(3.4)}; invoke(t98251, NM(858), SITE(64521), t98252, uint32_t(1)); }); });
} else {
if ((equal(e_47519, Value(5.0)) || equal(e_47519, Value(6.0)))) {
(void)({ const Value t98253 = self; ({ const Value t98254[] = {Value(2.8)}; invoke(t98253, NM(858), SITE(64522), t98254, uint32_t(1)); }); });
} else {
if (equal(e_47519, Value(20.0))) {
(void)({ const Value t98255 = self; ({ const Value t98256[] = {Value(2.2)}; invoke(t98255, NM(858), SITE(64523), t98256, uint32_t(1)); }); });
} else {
if (equal(e_47519, Value(3.0))) {
(void)({ const Value t98257 = self; ({ const Value t98258[] = {Value(1.0)}; invoke(t98257, NM(858), SITE(64524), t98258, uint32_t(1)); }); });
}
}
}
}
}
(void)({ a2_47520; undefined; });
return undefined;
}
// open11 8986
Value w7005(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value K_47722 = c.fn->held_()[0];  Value X_47759 = c[0]; 
return ({ const Value t98804 = self; ({ const Value t98805[] = {K_47722, X_47759}; invoke(t98804, NM(371), SITE(64995), t98805, uint32_t(2)); }); });
}
// isTrain 9554
Value w7044(const Call& c) { Globals& G = *now_; (void)c;     Value i_47956 = c[0]; 
return Value(!!truthy(({ Value t99045 = G.KINDS2_334; element(t99045, get(i_47956, NM(85), SITE(65210))); })));
}
// see 10804
Value w7083(const Call& c) { Globals& G = *now_; (void)c;     Value x_48150 = c[0]; Value y_48151 = c[1]; 
if (less(x_48150, G.x0_407, 0)) {
(void)(G.x0_407 = x_48150);
}
if (less(x_48150, G.x1_409, 1)) {
(void)(G.x1_409 = x_48150);
}
if (less(y_48151, G.y0_408, 0)) {
(void)(G.y0_408 = y_48151);
}
if (less(y_48151, G.y1_410, 1)) {
(void)(G.y1_410 = y_48151);
}
return undefined;
}
// setTransform 11022
Value w7105(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value l_48206 = restArgs(c, 0); 
if (G.held_420) {
(void)call(G.flush_431, undefined, nullptr, uint32_t(0));
}
(void)(G.has_419 = false);
(void)({ const Value t99371 = get(G.P2_404, NM(1039), SITE(65406)); ({ const Value t99372[] = {self, l_48206}; invoke(t99371, NM(227), SITE(65407), t99372, uint32_t(2)); }); });
return undefined;
}
// pane 11628
Value w7151(const Call& c) { Globals& G = *now_; (void)c;     Value K_48391 = c[0]; Value h4_48392 = c[1]; 
return ({ const Value t99700 = K_48391; ({ const Value t99701[] = {({ const Value t99702 = K_48391; ({ const Value t99703[] = {({ const Value t99704 = K_48391; ({ const Value t99705[] = {({ const Value t99706 = get(K_48391, NM(171), SITE(65710)); ({ const Value t99707[] = {listed({Value(64.0), Value(78.0), Value(88.0)})}; invoke(t99706, NM(267), SITE(65711), t99707, uint32_t(1)); }); }), get(get(K_48391, NM(171), SITE(65712)), NM(78), SITE(65713)), Value(0.3)}; invoke(t99704, NM(234), SITE(65714), t99705, uint32_t(3)); }); }), G.WARM5_460, Value((0.92 * num(({ const Value t99708 = get(K_48391, NM(171), SITE(65715)); ({ const Value t99709[] = {h4_48392, Value(Jmod((num(h4_48392) * 7.31), 1.0))}; invoke(t99708, NM(269), SITE(65716), t99709, uint32_t(2)); }); }))))}; invoke(t99702, NM(234), SITE(65717), t99703, uint32_t(3)); }); })}; invoke(t99700, NM(233), SITE(65718), t99701, uint32_t(1)); }); });
}
// draw 12310
Value w7209(const Call& c) { Globals& G = *now_; (void)c;     Value P14_48812 = c[0]; Value r_48813 = c[1]; Value s2_48814 = c[2]; 
Value q2_48815 = (less(({ const Value t100776[] = {Value(1.0)}; call(r_48813, undefined, t100776, uint32_t(1)); }), Value(0.5), 0) ? G.SAND_479 : G.GREY_487); Value R3_48816 = (less(({ const Value t100777[] = {Value(2.0)}; call(r_48813, undefined, t100777, uint32_t(1)); }), Value(0.5), 0) ? G.SLATE2_485 : G.TILE2_486);
(void)({ const Value t100778[] = {P14_48812, Value(43.0), Value(15.0), Value(18.0), q2_48815, R3_48816, add(s2_48814, Value(5.0))}; call(G.apse_492, undefined, t100778, uint32_t(7)); });
(void)({ const Value t100779 = P14_48812; ({ const Value t100780[] = {Value(11.0), Value((-2.0)), Value(40.0), Value(22.0), q2_48815}; invoke(t100779, NM(82), SITE(66415), t100780, uint32_t(5)); }); });
(void)({ const Value t100781 = P14_48812; ({ const Value t100782[] = {listed({listed({Value(10.4), Value(19.7)}), listed({Value(12.0), Value(36.0)}), listed({Value(47.0), Value(36.0)}), listed({Value(52.0), Value(19.7)})}), ({ const Value t100783 = P14_48812; ({ const Value t100784[] = {R3_48816}; invoke(t100783, NM(249), SITE(66416), t100784, uint32_t(1)); }); })}; invoke(t100781, NM(245), SITE(66417), t100782, uint32_t(2)); }); });
(void)({ const Value t100785[] = {P14_48812, ({ const Value t100786 = global(NM(154), SITE(66418)); ({ const Value t100787[] = {made(SHAPE(11), {Value(7.0)}), Value(function(w7210, "", 2, {}, 2))}; invoke(t100786, NM(100), SITE(66419), t100787, uint32_t(2)); }); }), G.DARK2_495}; call(G.gothic_494, undefined, t100785, uint32_t(3)); });
(void)({ const Value t100788[] = {P14_48812, Value(14.3), Value(5.0), Value(7.0), Value(5.4), Value(2.4), Value(9.0), s2_48814, Value(0.3)}; call(G.win_489, undefined, t100788, uint32_t(9)); });
{ double e_48819 = 0.0;
for (; (e_48819 < 8.0); (e_48819 = (e_48819 + 1.0))) {
{
(void)({ const Value t100790 = P14_48812; ({ const Value t100791[] = {Value((12.0 + (e_48819 * 5.4))), Value((-2.0)), Value(1.3), Value(19.0), q2_48815}; invoke(t100790, NM(82), SITE(66420), t100791, uint32_t(5)); }); });
(void)({ const Value t100792[] = {P14_48812, Value((12.0 + (e_48819 * 5.4))), Value(16.9), Value(1.3), Value(2.6), q2_48815, Value(0.1)}; call(G.tri_488, undefined, t100792, uint32_t(7)); });
}
} }
(void)({ const Value t100793 = P14_48812; ({ const Value t100794[] = {Value(0.0), Value((-2.0)), Value(11.4), Value(46.0), q2_48815}; invoke(t100793, NM(82), SITE(66421), t100794, uint32_t(5)); }); });
(void)({ const Value t100795[] = {P14_48812, listed({listed({Value(3.7), Value(27.0), Value(4.0), Value(13.0)}), listed({Value(4.0), Value(12.0), Value(3.4), Value(9.0)}), listed({Value(3.8), Value(0.0), Value(3.8), Value(6.0)})}), G.DARK2_495}; call(G.gothic_494, undefined, t100795, uint32_t(3)); });
(void)({ const Value t100796[] = {P14_48812, Value(5.7), Value(24.4), Value(1.7)}; call(G.clock_491, undefined, t100796, uint32_t(4)); });
for (Walk t100797(listed({Value(0.0), Value(10.0)})); t100797.next();) { Value a2_48820 = t100797.now();
{
(void)({ const Value t100798 = P14_48812; ({ const Value t100799[] = {a2_48820, Value((-2.0)), Value(1.4), Value(44.0), q2_48815}; invoke(t100798, NM(82), SITE(66422), t100799, uint32_t(5)); }); });
(void)({ const Value t100800[] = {P14_48812, a2_48820, Value(42.0), Value(1.4), Value(7.0), G.SLATE2_485, Value(0.1)}; call(G.tri_488, undefined, t100800, uint32_t(7)); });
}
}
(void)({ const Value t100801 = P14_48812; ({ const Value t100802[] = {listed({listed({Value(0.0), Value(43.7)}), listed({Value(2.0), Value(50.0)}), listed({Value(5.7), Value(80.0)}), listed({Value(9.4), Value(50.0)}), listed({Value(11.4), Value(43.7)})}), ({ const Value t100803 = P14_48812; ({ const Value t100804[] = {(less(({ const Value t100805[] = {Value(3.0)}; call(r_48813, undefined, t100805, uint32_t(1)); }), Value(0.5), 0) ? G.COPPER_484 : G.SLATE2_485)}; invoke(t100803, NM(249), SITE(66423), t100804, uint32_t(1)); }); })}; invoke(t100801, NM(245), SITE(66424), t100802, uint32_t(2)); }); });
(void)({ const Value t100806[] = {P14_48812, Value(5.7), Value(80.0), Value(3.0)}; call(G.cross_490, undefined, t100806, uint32_t(4)); });
return undefined;
}
// function 12626
Value w7237(const Call& c) { (void)c;   const double k_48950 = num(c.fn->held_()[0]);  Value e_48956 = c[0]; 
return Value((num(e_48956) * Jmin(1.1, (0.3 + (0.72 * k_48950)))));
}
// stone 12641
Value w7238(const Call& c) { Globals& G = *now_; (void)c;     Value k_48957 = c[0]; 
Value q2_48958 = ({ const Value t101209 = G.STONE_509; ({ const Value t101210[] = {Value(function(w7239, "", 1, {k_48957}, 2))}; invoke(t101209, NM(16), SITE(66636), t101210, uint32_t(1)); }); });
(void)({ const double t101211 = 1.0; set(q2_48958, NM(891), Value(t101211), SITE(66637)); t101211; });
return q2_48958;
}
// function 13452
Value w7293(const Call& c) { (void)c;   const Value c2_49288 = c.fn->held_()[0]; const Value x_49282 = c.fn->held_()[1]; const Value m3_49284 = c.fn->held_()[2]; const Value y_49283 = c.fn->held_()[3];  const Value t102030 = listOf(c[0]); Value a2_49297 = element(t102030, 0.0); Value b_49298 = element(t102030, 1.0); Value i_49299 = c[1]; 
return ({ const Value t102031 = c2_49288; const Value t102032 = element(t102031, (truthy(i_49299) ? TX(102) : TX(103))); ({ const Value t102033[] = {f7290(a2_49297, x_49282, m3_49284), Value(f7291(b_49298, y_49283, m3_49284))}; call(t102032, t102031, t102033, uint32_t(2)); }); });
}
// dogsled 14554
Value w7372(const Call& c) { Globals& G = *now_; (void)c;     Value K_49851 = c[0]; Value q2_49852 = c[1]; Value T4_49853 = c[2]; 
Value a2_49854 = ({ const Value t103701[] = {K_49851, Value(0.0), Value(130.0), Value(5.4), Value((num(({ const Value t103702 = T4_49853; ({ const Value t103703[] = {Value(1.0)}; invoke(t103702, NM(126), SITE(68421), t103703, uint32_t(1)); }); })) * 2.0))}; call(G.loop_547, undefined, t103701, uint32_t(5)); }); const Value t103704 = K_49851; needObject(t103704); Value c2_49855 = get(t103704, NM(128), SITE(68422)); const Value t103705 = T4_49853; needObject(t103705); Value m3_49856 = get(t103705, NM(235), SITE(68423)); Value d_49857 = get(a2_49854, NM(114), SITE(68424));
{ double j_49860 = 0.0;
for (; (j_49860 < 6.0); (j_49860 = (j_49860 + 1.0))) {
(void)({ const Value t103707 = K_49851; ({ const Value t103708[] = {TX(513), ({ Value t103711 = ({ Value t103709 = get(q2_49852, NM(77), SITE(68425)); add(t103709, get(a2_49854, NM(7), SITE(68426))); }); add(t103711, Value((num(d_49857) * ({ double t103710 = (2.4 + (double(i32(j_49860) >> (u32(1.0) & 31)) * 1.5)); (t103710 + (double(i32(j_49860) & i32(1.0)) * 0.3)); })))); }), Value(({ Value t103712 = get(q2_49852, NM(108), SITE(68427)); (num(t103712) - (double(i32(j_49860) & i32(1.0)) * 0.5)); })), made(SHAPE(399), {d_49857, Value(({ double t103713 = (num(get(a2_49854, NM(80), SITE(68428))) * 4.0); (t103713 + j_49860); })), (truthy(double(i32(j_49860) & i32(1.0))) ? TX(6558) : TX(6559)), Value((num(get(K_49851, NM(123), SITE(68429))) * 6.0))})}; invoke(t103707, NM(946), SITE(68430), t103708, uint32_t(4)); }); });
} }
const Value t103717 = listOf(({ const Value t103714 = T4_49853; ({ const Value t103715[] = {({ Value t103716 = get(q2_49852, NM(77), SITE(68431)); add(t103716, get(a2_49854, NM(7), SITE(68432))); })}; invoke(t103714, NM(53), SITE(68433), t103715, uint32_t(1)); }); })); Value x_49858 = element(t103717, 0.0); Value y_49859 = element(t103717, 1.0);
(void)({ const Value t103720 = ({ const Value t103718 = T4_49853; ({ const Value t103719[] = {listed({Value(168.0), Value(124.0), Value(78.0)})}; invoke(t103718, NM(161), SITE(68434), t103719, uint32_t(1)); }); }); set(c2_49855, NM(158), t103720, SITE(68435)); t103720; });
(void)({ const double t103721 = Jmax(1.2, (0.1 * num(m3_49856))); set(c2_49855, NM(162), Value(t103721), SITE(68436)); t103721; });
(void)({ const Value t103722 = c2_49855; invoke(t103722, NM(159), SITE(68437), nullptr, uint32_t(0)); });
(void)({ const Value t103723 = c2_49855; ({ const Value t103724[] = {Value((num(x_49858) - ((num(d_49857) * 1.4) * num(m3_49856)))), y_49859}; invoke(t103723, NM(166), SITE(68438), t103724, uint32_t(2)); }); });
(void)({ const Value t103725 = c2_49855; ({ const Value t103726[] = {add(x_49858, Value(((num(d_49857) * 1.0) * num(m3_49856)))), y_49859}; invoke(t103725, NM(165), SITE(68439), t103726, uint32_t(2)); }); });
(void)({ const Value t103727 = c2_49855; ({ const Value t103728[] = {add(x_49858, Value(((num(d_49857) * 1.5) * num(m3_49856)))), Value((num(y_49859) - (0.1 * num(m3_49856)))), add(x_49858, Value(((num(d_49857) * 1.3) * num(m3_49856)))), Value((num(y_49859) - (0.6 * num(m3_49856))))}; invoke(t103727, NM(212), SITE(68440), t103728, uint32_t(4)); }); });
(void)({ const Value t103729 = c2_49855; ({ const Value t103730[] = {Value((num(x_49858) - ((num(d_49857) * 1.0) * num(m3_49856)))), Value((num(y_49859) - (0.4 * num(m3_49856))))}; invoke(t103729, NM(165), SITE(68441), t103730, uint32_t(2)); }); });
(void)({ const Value t103731 = c2_49855; ({ const Value t103732[] = {Value((num(x_49858) - ((num(d_49857) * 1.0) * num(m3_49856)))), y_49859}; invoke(t103731, NM(166), SITE(68442), t103732, uint32_t(2)); }); });
(void)({ const Value t103733 = c2_49855; ({ const Value t103734[] = {Value((num(x_49858) - ((num(d_49857) * 1.2) * num(m3_49856)))), Value((num(y_49859) - (1.1 * num(m3_49856))))}; invoke(t103733, NM(165), SITE(68443), t103734, uint32_t(2)); }); });
(void)({ const Value t103735 = c2_49855; invoke(t103735, NM(163), SITE(68444), nullptr, uint32_t(0)); });
(void)({ const Value t103736 = K_49851; ({ const Value t103737[] = {Value(({ Value t103739 = ({ Value t103738 = get(q2_49852, NM(77), SITE(68445)); add(t103738, get(a2_49854, NM(7), SITE(68446))); }); (num(t103739) - (num(d_49857) * 1.4)); })), get(q2_49852, NM(108), SITE(68447)), ({ Obj* t103740 = object(4); copyInto(t103740, ({ const Value t103741 = K_49851; ({ const Value t103742[] = {get(q2_49852, NM(110), SITE(68448))}; invoke(t103741, NM(353), SITE(68449), t103742, uint32_t(1)); }); })); t103740->put(NM(114), d_49857); t103740->put(NM(143), Value(3.0)); t103740->put(NM(144), element(G.HATS_554, 0.0)); Value{t103740}; })}; invoke(t103736, NM(125), SITE(68450), t103737, uint32_t(3)); }); });
return undefined;
}
// snowpoles 14774
Value w7384(const Call& c) { (void)c;     Value K_49952 = c[0]; Value q2_49953 = c[1]; Value T4_49954 = c[2]; 
const Value t104111 = K_49952; needObject(t104111); Value c2_49955 = get(t104111, NM(128), SITE(68739)); const Value t104112 = T4_49954; needObject(t104112); Value m3_49956 = get(t104112, NM(235), SITE(68740));
{ double j_49957 = 0.0;
for (; (j_49957 < 12.0); (j_49957 = (j_49957 + 1.0))) {
{
const Value t104117 = listOf(({ const Value t104114 = T4_49954; ({ const Value t104115[] = {({ Value t104116 = get(q2_49953, NM(77), SITE(68741)); add(t104116, Value(((j_49957 - 6.0) * 12.0))); })}; invoke(t104114, NM(53), SITE(68742), t104115, uint32_t(1)); }); })); Value x_49958 = element(t104117, 0.0); Value y_49959 = element(t104117, 1.0);
(void)({ const double t104118 = Jmax(1.2, (0.09 * num(m3_49956))); set(c2_49955, NM(162), Value(t104118), SITE(68743)); t104118; });
{ double e_49960 = 0.0;
for (; (e_49960 < 5.0); (e_49960 = (e_49960 + 1.0))) {
{
(void)({ const Value t104122 = ({ const Value t104120 = T4_49954; ({ const Value t104121[] = {(truthy(double(i32(e_49960) & i32(1.0))) ? listed({Value(226.0), Value(226.0), Value(220.0)}) : listed({Value(200.0), Value(64.0), Value(44.0)}))}; invoke(t104120, NM(161), SITE(68744), t104121, uint32_t(1)); }); }); set(c2_49955, NM(158), t104122, SITE(68745)); t104122; });
(void)({ const Value t104123 = c2_49955; invoke(t104123, NM(159), SITE(68746), nullptr, uint32_t(0)); });
(void)({ const Value t104124 = c2_49955; ({ const Value t104125[] = {x_49958, Value((num(y_49959) - ((e_49960 * 0.6) * num(m3_49956))))}; invoke(t104124, NM(166), SITE(68747), t104125, uint32_t(2)); }); });
(void)({ const Value t104126 = c2_49955; ({ const Value t104127[] = {x_49958, Value((num(y_49959) - (((e_49960 + 1.0) * 0.6) * num(m3_49956))))}; invoke(t104126, NM(165), SITE(68748), t104127, uint32_t(2)); }); });
(void)({ const Value t104128 = c2_49955; invoke(t104128, NM(163), SITE(68749), nullptr, uint32_t(0)); });
}
} }
}
} }
return undefined;
}
// function 16296
Value w7472(const Call& c) { Globals& G = *now_; (void)c;     Value K_50714 = c[0]; Value i_50715 = c[1]; Value T4_50716 = c[2]; 
Value P14_50717 = f126(K_50714, T4_50716, made(SHAPE(1270), {Value(1.0), Value((less(({ const Value t106442 = T4_50716; ({ const Value t106443[] = {Value(1.0)}; invoke(t106442, NM(126), SITE(70195), t106443, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value wall4_50718 = ({ Value t106446 = G.PALE_578; element(t106446, double(i32((num(({ const Value t106444 = T4_50716; ({ const Value t106445[] = {Value(2.0)}; invoke(t106444, NM(126), SITE(70196), t106445, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }); Value roof4_50719 = (less(({ const Value t106447 = T4_50716; ({ const Value t106448[] = {Value(3.0)}; invoke(t106447, NM(126), SITE(70197), t106448, uint32_t(1)); }); }), Value(0.5), 0) ? G.TILE_396 : G.SLATE_395); double w_50720 = (9.0 + (2.0 * num(({ const Value t106449 = T4_50716; ({ const Value t106450[] = {Value(4.0)}; invoke(t106449, NM(126), SITE(70198), t106450, uint32_t(1)); }); })))); bool cap4_50721 = less(({ const Value t106451 = T4_50716; ({ const Value t106452[] = {Value(5.0)}; invoke(t106451, NM(126), SITE(70199), t106452, uint32_t(1)); }); }), Value(0.5), 0);
(void)({ const Value t106453 = P14_50717; ({ const Value t106454[] = {Value((-4.4)), Value(0.0), Value((12.0 + (3.0 * num(({ const Value t106455 = T4_50716; ({ const Value t106456[] = {Value(6.0)}; invoke(t106455, NM(126), SITE(70200), t106456, uint32_t(1)); }); }))))), TX(82), Value(Jmod(num(get(i_50715, NM(106), SITE(70201))), 5.0))}; invoke(t106453, NM(261), SITE(70202), t106454, uint32_t(5)); }); });
(void)({ const Value t106457 = P14_50717; ({ const Value t106458[] = {Value(0.0), Value((-0.3)), Value(w_50720), Value(4.4), Value(4.0), wall4_50718, roof4_50719, Value(0.0)}; invoke(t106457, NM(151), SITE(70203), t106458, uint32_t(8)); }); });
(void)({ const Value t106459 = P14_50717; ({ const Value t106460[] = {listed({listed({Value((w_50720 - 0.2)), Value((-0.3))}), listed({Value((w_50720 - 0.2)), Value(3.8)}), listed({Value((w_50720 + 2.4)), Value(3.4)}), listed({Value((w_50720 + 3.0)), Value((-0.3))})}), wall4_50718}; invoke(t106459, NM(245), SITE(70204), t106460, uint32_t(2)); }); });
(void)({ const Value t106461 = P14_50717; ({ const Value t106462[] = {listed({listed({Value((w_50720 - 0.4)), Value(3.7)}), listed({Value((w_50720 - 0.2)), Value(6.6)}), listed({Value((w_50720 + 1.4)), Value(5.4)}), listed({Value((w_50720 + 3.3)), Value(3.2)})}), ({ const Value t106463 = P14_50717; ({ const Value t106464[] = {roof4_50719}; invoke(t106463, NM(249), SITE(70205), t106464, uint32_t(1)); }); })}; invoke(t106461, NM(245), SITE(70206), t106462, uint32_t(2)); }); });
(void)({ const Value t106465 = P14_50717; ({ const Value t106466[] = {Value(0.9), Value(7.4), Value(1.8), Value(2.6), wall4_50718}; invoke(t106465, NM(82), SITE(70207), t106466, uint32_t(5)); }); });
(void)({ const Value t106467 = P14_50717; ({ const Value t106468[] = {Value(1.4), Value(8.1), Value(0.8), Value(1.2), listed({Value(62.0), Value(60.0), Value(58.0)}), Value(false)}; invoke(t106467, NM(82), SITE(70208), t106468, uint32_t(6)); }); });
if (cap4_50721) {
(void)({ const Value t106469 = P14_50717; ({ const Value t106470[] = {listed({listed({Value(0.6), Value(9.9)}), listed({Value(1.1), Value(11.0)}), listed({Value(0.8), Value(12.0)}), listed({Value(1.8), Value(14.2)}), listed({Value(2.8), Value(12.0)}), listed({Value(2.5), Value(11.0)}), listed({Value(3.0), Value(9.9)})}), ({ const Value t106471 = P14_50717; ({ const Value t106472[] = {G.COPPER2_575}; invoke(t106471, NM(249), SITE(70209), t106472, uint32_t(1)); }); })}; invoke(t106469, NM(245), SITE(70210), t106470, uint32_t(2)); }); });
} else {
(void)({ const Value t106473 = P14_50717; ({ const Value t106474[] = {listed({listed({Value(0.5), Value(9.9)}), listed({Value(1.8), Value(14.0)}), listed({Value(3.1), Value(9.9)})}), ({ const Value t106475 = P14_50717; ({ const Value t106476[] = {G.SLATE_395}; invoke(t106475, NM(249), SITE(70211), t106476, uint32_t(1)); }); })}; invoke(t106473, NM(245), SITE(70212), t106474, uint32_t(2)); }); });
}
(void)({ const Value t106477 = P14_50717; ({ const Value t106478[] = {listed({listed({listed({Value(1.8), Value(14.0)}), listed({Value(1.8), Value(15.4)})}), listed({listed({Value(1.35), Value(14.9)}), listed({Value(2.25), Value(14.9)})})}), get(P14_50717, NM(239), SITE(70213)), Value(1.0)}; invoke(t106477, NM(246), SITE(70214), t106478, uint32_t(3)); }); });
(void)({ const Value t106479 = P14_50717; ({ const Value t106480[] = {listed({listed({Value(1.2), Value(0.0)}), listed({Value(1.2), Value(1.8)}), listed({Value(1.8), Value(2.5)}), listed({Value(2.4), Value(1.8)}), listed({Value(2.4), Value(0.0)})}), listed({Value(96.0), Value(72.0), Value(54.0)})}; invoke(t106479, NM(245), SITE(70215), t106480, uint32_t(2)); }); });
(void)({ const Value t106481 = P14_50717; ({ const Value t106482[] = {Value(4.0), Value(1.5), Value(3.0), Value(1.0), Value((w_50720 * 0.2)), Value(0.0), Value(0.8), Value(1.8), get(i_50715, NM(106), SITE(70216)), made(SHAPE(424), {Value(1.0), Value(0.5)})}; invoke(t106481, NM(254), SITE(70217), t106482, uint32_t(10)); }); });
(void)({ const Value t106483 = P14_50717; ({ const Value t106484[] = {Value((w_50720 + 6.4)), Value(0.0), Value((9.0 + (3.0 * num(({ const Value t106485 = T4_50716; ({ const Value t106486[] = {Value(7.0)}; invoke(t106485, NM(126), SITE(70218), t106486, uint32_t(1)); }); }))))), TX(82), Value((2.0 + Jmod(num(get(i_50715, NM(106), SITE(70219))), 3.0)))}; invoke(t106483, NM(261), SITE(70220), t106484, uint32_t(5)); }); });
(void)({ const Value t106487 = P14_50717; ({ const Value t106488[] = {Value((-2.8)), Value(0.0), Value(0.16), Value(0.45), listed({Value(120.0), Value(92.0), Value(66.0)}), Value(false)}; invoke(t106487, NM(82), SITE(70221), t106488, uint32_t(6)); }); });
(void)({ const Value t106489 = P14_50717; ({ const Value t106490[] = {Value((-1.4)), Value(0.0), Value(0.16), Value(0.45), listed({Value(120.0), Value(92.0), Value(66.0)}), Value(false)}; invoke(t106489, NM(82), SITE(70222), t106490, uint32_t(6)); }); });
(void)({ const Value t106491 = P14_50717; ({ const Value t106492[] = {Value((-3.0)), Value(0.42), Value(1.9), Value(0.14), listed({Value(140.0), Value(108.0), Value(78.0)}), Value(false)}; invoke(t106491, NM(82), SITE(70223), t106492, uint32_t(6)); }); });
(void)({ const Value t106493 = P14_50717; ({ const Value t106494[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(4.0)}), listed({Value(w_50720), Value(4.0)}), listed({Value(w_50720), Value(0.0)})}), Value(0.35), Value(0.3)}; invoke(t106493, NM(252), SITE(70224), t106494, uint32_t(3)); }); });
return undefined;
}
// function 16315
Value w7473(const Call& c) { Globals& G = *now_; (void)c;     Value K_50722 = c[0]; Value i_50723 = c[1]; Value T4_50724 = c[2]; 
double g_50725 = (num(({ const Value t106495 = K_50722; ({ const Value t106496[] = {Value(0.55), get(T4_50724, NM(235), SITE(70225))}; invoke(t106495, NM(30), SITE(70226), t106496, uint32_t(2)); }); })) * 1.15); Value B12_50726 = f126(K_50722, T4_50724, made(SHAPE(807), {Value(g_50725)})); double up6_50727 = 30.0; double k_50728 = double(i32((num(({ const Value t106497 = T4_50724; ({ const Value t106498[] = {Value(1.0)}; invoke(t106497, NM(126), SITE(70227), t106498, uint32_t(1)); }); })) * 3.0)) | i32(0.0)); double dir_50729 = (less(({ const Value t106499 = T4_50724; ({ const Value t106500[] = {Value(2.0)}; invoke(t106499, NM(126), SITE(70228), t106500, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value P14_50730 = f126(K_50722, T4_50724, made(SHAPE(1273), {Value(g_50725), Value(up6_50727), Value(dir_50729)})); Value wall4_50731 = ({ Value t106503 = listed({listed({Value(186.0), Value(170.0), Value(142.0)}), listed({Value(176.0), Value(160.0), Value(138.0)}), listed({Value(196.0), Value(178.0), Value(146.0)})}); element(t106503, double(i32((num(({ const Value t106501 = T4_50724; ({ const Value t106502[] = {Value(3.0)}; invoke(t106501, NM(126), SITE(70229), t106502, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }); Value shade8_50732 = ({ const Value t106504 = wall4_50731; ({ const Value t106505[] = {Value(function(w7474, "", 1, {}, 2))}; invoke(t106504, NM(16), SITE(70230), t106505, uint32_t(1)); }); }); Value roof4_50733 = (less(({ const Value t106506 = T4_50724; ({ const Value t106507[] = {Value(4.0)}; invoke(t106506, NM(126), SITE(70231), t106507, uint32_t(1)); }); }), Value(0.7), 0) ? G.TILE_396 : G.SLATE_395);
(void)({ const Value t106508 = B12_50726; ({ const Value t106509[] = {listed({listed({Value((-112.0)), Value((-8.0))}), listed({Value((-70.0)), Value(9.0)}), listed({Value((-48.0)), Value(24.0)}), listed({Value((-38.0)), Value((up6_50727 + 1.0))}), listed({Value(44.0), Value((up6_50727 + 1.0))}), listed({Value(58.0), Value(20.0)}), listed({Value(82.0), Value(6.0)}), listed({Value(118.0), Value((-8.0))})}), get(T4_50724, NM(1288), SITE(70232))}; invoke(t106508, NM(245), SITE(70233), t106509, uint32_t(2)); }); });
(void)({ const Value t106510 = B12_50726; ({ const Value t106511[] = {listed({listed({Value(30.0), Value(up6_50727)}), listed({Value(44.0), Value((up6_50727 + 1.0))}), listed({Value(58.0), Value(20.0)}), listed({Value(82.0), Value(6.0)}), listed({Value(118.0), Value((-8.0))}), listed({Value(46.0), Value((-8.0))})}), Value(0.1)}; invoke(t106510, NM(250), SITE(70234), t106511, uint32_t(2)); }); });
{ double e_50743 = 0.0;
for (; (e_50743 < 9.0); (e_50743 = (e_50743 + 1.0))) {
{
double a2_50744 = ({ double t106515 = ((-92.0) + (e_50743 * 23.0)); (t106515 + (9.0 * num(({ const Value t106513 = T4_50724; ({ const Value t106514[] = {Value(5.0), Value(e_50743)}; invoke(t106513, NM(126), SITE(70235), t106514, uint32_t(2)); }); })))); }); double b_50745 = ((std::fabs(a2_50744) < 44.0) ? (10.0 + (8.0 * num(({ const Value t106516 = T4_50724; ({ const Value t106517[] = {Value(6.0), Value(e_50743)}; invoke(t106516, NM(126), SITE(70236), t106517, uint32_t(2)); }); })))) : (Jmax(0.0, (24.0 - ((std::fabs(a2_50744) - 46.0) * 0.5))) * 0.7));
(void)({ const Value t106518 = B12_50726; ({ const Value t106519[] = {Value(a2_50744), Value(b_50745), Value((9.0 + (6.0 * num(({ const Value t106520 = T4_50724; ({ const Value t106521[] = {Value(7.0), Value(e_50743)}; invoke(t106520, NM(126), SITE(70237), t106521, uint32_t(2)); }); }))))), (less(({ const Value t106522 = T4_50724; ({ const Value t106523[] = {Value(8.0), Value(e_50743)}; invoke(t106522, NM(126), SITE(70238), t106523, uint32_t(2)); }); }), Value(0.4), 0) ? TX(105) : TX(82)), Value(e_50743)}; invoke(t106518, NM(261), SITE(70239), t106519, uint32_t(5)); }); });
}
} }
(void)({ const Value t106524 = P14_50730; ({ const Value t106525[] = {listed({listed({Value((-41.0)), Value((-6.0))}), listed({Value((-37.0)), Value(3.0)}), listed({Value(42.0), Value(3.0)}), listed({Value(47.0), Value((-6.0))})}), listed({Value(138.0), Value(130.0), Value(116.0)})}; invoke(t106524, NM(245), SITE(70240), t106525, uint32_t(2)); }); });
if ((k_50728 == 0.0)) {
{
(void)({ const Value t106526 = P14_50730; ({ const Value t106527[] = {Value((-6.0)), Value(0.0), Value(9.0), Value(31.0), shade8_50732}; invoke(t106526, NM(255), SITE(70241), t106527, uint32_t(5)); }); });
(void)({ const Value t106528 = P14_50730; ({ const Value t106529[] = {listed({listed({Value((-7.0)), Value(30.8)}), listed({Value((-1.5)), Value(41.0)}), listed({Value(4.0), Value(30.8)})}), ({ const Value t106530 = P14_50730; ({ const Value t106531[] = {roof4_50733}; invoke(t106530, NM(249), SITE(70242), t106531, uint32_t(1)); }); })}; invoke(t106528, NM(245), SITE(70243), t106529, uint32_t(2)); }); });
(void)({ const Value t106532 = P14_50730; ({ const Value t106533[] = {Value((-2.2)), Value(24.0), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.4), Value(2.2), get(i_50723, NM(106), SITE(70244))}; invoke(t106532, NM(254), SITE(70245), t106533, uint32_t(9)); }); });
}
} else {
{
(void)({ const Value t106534 = P14_50730; ({ const Value t106535[] = {Value((-7.0)), Value(0.0), Value(11.0), Value(((k_50728 == 1.0) ? 29.0 : 32.0)), shade8_50732}; invoke(t106534, NM(82), SITE(70246), t106535, uint32_t(5)); }); });
(void)({ const Value t106536 = P14_50730; ({ const Value t106537[] = {Value((-3.0)), Value(13.0), Value(1.0), Value(2.0), Value(0.0), Value(9.0), Value(1.5), Value(2.6), get(i_50723, NM(106), SITE(70247))}; invoke(t106536, NM(254), SITE(70248), t106537, uint32_t(9)); }); });
if ((k_50728 == 1.0)) {
(void)({ const Value t106538 = P14_50730; ({ const Value t106539[] = {listed({listed({Value((-8.0)), Value(28.8)}), listed({Value((-4.0)), Value(38.0)}), listed({Value(1.0), Value(38.0)}), listed({Value(5.0), Value(28.8)})}), ({ const Value t106540 = P14_50730; ({ const Value t106541[] = {roof4_50733}; invoke(t106540, NM(249), SITE(70249), t106541, uint32_t(1)); }); })}; invoke(t106538, NM(245), SITE(70250), t106539, uint32_t(2)); }); });
} else {
{
(void)({ const Value t106542 = P14_50730; ({ const Value t106543[] = {Value((-7.8)), Value(30.4), Value(12.6), Value(2.0), shade8_50732}; invoke(t106542, NM(82), SITE(70251), t106543, uint32_t(5)); }); });
(void)f7475((-7.8), 32.4, 12.6, shade8_50732, P14_50730, T4_50724, g_50725);
}
}
}
}
(void)({ const Value t106544 = P14_50730; ({ const Value t106545[] = {Value(8.0), Value(0.0), Value(25.0), Value(16.0), Value(8.0), wall4_50731, roof4_50733, Value(1.5)}; invoke(t106544, NM(151), SITE(70252), t106545, uint32_t(8)); }); });
(void)({ const Value t106546 = P14_50730; ({ const Value t106547[] = {Value(10.4), Value(9.4), Value(6.0), Value(1.0), Value(3.8), Value(0.0), Value(1.6), Value(2.6), add(get(i_50723, NM(106), SITE(70253)), Value(1.0))}; invoke(t106546, NM(254), SITE(70254), t106547, uint32_t(9)); }); });
(void)({ const Value t106548 = P14_50730; ({ const Value t106549[] = {Value(10.4), Value(4.6), Value(6.0), Value(1.0), Value(3.8), Value(0.0), Value(1.3), Value(1.8), add(get(i_50723, NM(106), SITE(70255)), Value(2.0))}; invoke(t106548, NM(254), SITE(70256), t106549, uint32_t(9)); }); });
(void)({ const Value t106550 = P14_50730; ({ const Value t106551[] = {Value((-30.0)), Value(0.0), Value(17.0), Value(11.0), Value(6.0), wall4_50731, roof4_50733, Value(1.0)}; invoke(t106550, NM(151), SITE(70257), t106551, uint32_t(8)); }); });
(void)({ const Value t106552 = P14_50730; ({ const Value t106553[] = {Value((-28.0)), Value(6.0), Value(4.0), Value(1.0), Value(3.9), Value(0.0), Value(1.4), Value(2.0), add(get(i_50723, NM(106), SITE(70258)), Value(3.0))}; invoke(t106552, NM(254), SITE(70259), t106553, uint32_t(9)); }); });
(void)({ const Value t106554 = P14_50730; ({ const Value t106555[] = {Value((-38.0)), Value((-4.0)), Value(80.0), Value(9.6), wall4_50731}; invoke(t106554, NM(82), SITE(70260), t106555, uint32_t(5)); }); });
(void)f7475((-38.0), 5.6, 80.0, wall4_50731, P14_50730, T4_50724, g_50725);
(void)({ const Value t106556 = P14_50730; ({ const Value t106557[] = {Value((-33.0)), Value(1.4), Value(9.0), Value(1.0), Value(8.0), Value(0.0), Value(0.7), Value(1.8), add(get(i_50723, NM(106), SITE(70261)), Value(5.0)), made(SHAPE(1279), {Value(1.0), Value(0.0), listed({Value(70.0), Value(66.0), Value(62.0)})})}; invoke(t106556, NM(254), SITE(70262), t106557, uint32_t(10)); }); });
for (Walk t106558(listed({listed({Value((-41.0)), Value(15.0)}), listed({Value(35.0), Value(13.0)})})); t106558.next();) { const Value t106559 = listOf(t106558.now()); Value a2_50746 = element(t106559, 0.0); Value h4_50747 = element(t106559, 1.0);
{
(void)({ const Value t106560 = P14_50730; ({ const Value t106561[] = {a2_50746, Value((-5.0)), Value(8.0), add(h4_50747, Value(5.0)), wall4_50731}; invoke(t106560, NM(255), SITE(70263), t106561, uint32_t(5)); }); });
(void)({ const Value t106562 = P14_50730; ({ const Value t106563[] = {listed({listed({Value((num(a2_50746) - 0.7)), Value((num(h4_50747) - 0.2))}), listed({add(a2_50746, Value(4.0)), add(h4_50747, Value(8.0))}), listed({add(a2_50746, Value(8.7)), Value((num(h4_50747) - 0.2))})}), ({ const Value t106564 = P14_50730; ({ const Value t106565[] = {roof4_50733}; invoke(t106564, NM(249), SITE(70264), t106565, uint32_t(1)); }); })}; invoke(t106562, NM(245), SITE(70265), t106563, uint32_t(2)); }); });
(void)({ const Value t106566 = P14_50730; ({ const Value t106567[] = {add(a2_50746, Value(3.3)), Value((num(h4_50747) - 5.0)), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.3), Value(2.0), add(get(i_50723, NM(106), SITE(70266)), a2_50746)}; invoke(t106566, NM(254), SITE(70267), t106567, uint32_t(9)); }); });
}
}
(void)({ const Value t106568 = P14_50730; ({ const Value t106569[] = {Value((-17.0)), Value((-4.0)), Value(9.0), Value(14.0), wall4_50731}; invoke(t106568, NM(82), SITE(70268), t106569, uint32_t(5)); }); });
(void)({ const Value t106570 = P14_50730; ({ const Value t106571[] = {listed({listed({Value((-17.7)), Value(9.8)}), listed({Value((-15.0)), Value(14.4)}), listed({Value((-10.0)), Value(14.4)}), listed({Value((-7.3)), Value(9.8)})}), ({ const Value t106572 = P14_50730; ({ const Value t106573[] = {roof4_50733}; invoke(t106572, NM(249), SITE(70269), t106573, uint32_t(1)); }); })}; invoke(t106570, NM(245), SITE(70270), t106571, uint32_t(2)); }); });
(void)({ const Value t106574 = P14_50730; ({ const Value t106575[] = {listed({listed({Value((-14.8)), Value((-3.0))}), listed({Value((-14.8)), Value(1.6)}), listed({Value((-12.5)), Value(3.6)}), listed({Value((-10.2)), Value(1.6)}), listed({Value((-10.2)), Value((-3.0))})}), listed({Value(70.0), Value(58.0), Value(50.0)})}; invoke(t106574, NM(245), SITE(70271), t106575, uint32_t(2)); }); });
(void)({ const Value t106576 = P14_50730; ({ const Value t106577[] = {listed({listed({listed({Value((-1.5)), element(listed({Value(41.0), Value(38.0), Value(32.0)}), k_50728)}), listed({Value((-1.5)), element(listed({Value(48.0), Value(45.0), Value(41.0)}), k_50728)})})}), get(P14_50730, NM(239), SITE(70272)), Value(0.9)}; invoke(t106576, NM(246), SITE(70273), t106577, uint32_t(3)); }); });
Value f3_50735 = element(listed({Value(47.6), Value(44.6), Value(40.6)}), k_50728); double t_50736 = (num(get(K_50722, NM(123), SITE(70274))) * 2.6);
(void)({ const Value t106578 = P14_50730; ({ const Value t106579[] = {listed({listed({Value((-1.5)), f3_50735}), listed({Value(2.6), Value(((num(f3_50735) - 0.4) + (0.3 * std::sin(t_50736))))}), listed({Value(2.6), Value(((num(f3_50735) - 2.2) + (0.3 * std::sin(t_50736))))}), listed({Value((-1.5)), Value((num(f3_50735) - 2.0))})}), listed({Value(178.0), Value(62.0), Value(52.0)})}; invoke(t106578, NM(245), SITE(70275), t106579, uint32_t(2)); }); });
(void)({ const Value t106580 = P14_50730; ({ const Value t106581[] = {listed({listed({Value((-38.0)), Value((-4.0))}), listed({Value((-38.0)), Value(6.0)}), listed({Value(42.0), Value(6.0)}), listed({Value(42.0), Value((-4.0))})}), Value(0.42), Value(0.15)}; invoke(t106580, NM(252), SITE(70276), t106581, uint32_t(3)); }); });
(void)({ const Value t106582 = P14_50730; ({ const Value t106583[] = {listed({listed({Value((-7.0)), Value(0.0)}), listed({Value((-7.0)), Value(30.0)}), listed({Value(4.0), Value(30.0)}), listed({Value(4.0), Value(0.0)})}), Value(0.4), Value(0.15)}; invoke(t106582, NM(252), SITE(70277), t106583, uint32_t(3)); }); });
(void)({ const Value t106584 = P14_50730; ({ const Value t106585[] = {listed({listed({Value(8.0), Value(0.0)}), listed({Value(8.0), Value(16.0)}), listed({Value(33.0), Value(16.0)}), listed({Value(33.0), Value(0.0)})}), Value(0.3), Value(0.15)}; invoke(t106584, NM(252), SITE(70278), t106585, uint32_t(3)); }); });
return undefined;
}
// behind 16765
Value w7518(const Call& c) { (void)c;     Value name_51051 = c[0]; 
return Value(function(w7519, "", 3, {name_51051}, 2));
}
// plough 18374
Value w7645(const Call& c) { Globals& G = *now_; (void)c;     Value K_51654 = c[0]; Value q2_51655 = c[1]; Value T4_51656 = c[2]; 
Value doy_51657 = ({ const Value t108658[] = {K_51654}; call(G.doyOf_400, undefined, t108658, uint32_t(1)); }); bool on13_51658 = ((less(doy_51657, Value(250.0), 1) && less(doy_51657, Value(330.0), 0)) || (less(doy_51657, Value(66.0), 1) && less(doy_51657, Value(118.0), 0))); Value g_51659 = ({ const Value t108659[] = {K_51654, Value(80.0), Value(2.0), Value((num(({ const Value t108660 = T4_51656; ({ const Value t108661[] = {Value(1.0)}; invoke(t108660, NM(126), SITE(71576), t108661, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_399, undefined, t108659, uint32_t(4)); }); Value X_51660 = ((on13_51658 && less(get(get(K_51654, NM(120), SITE(71580)), NM(488), SITE(71581)), Value(0.4), 0)) ? ({ Value t108662 = get(q2_51655, NM(77), SITE(71577)); add(t108662, get(g_51659, NM(7), SITE(71578))); }) : get(q2_51655, NM(77), SITE(71579))); Value d_51661 = get(g_51659, NM(114), SITE(71582));
(void)({ const Value t108663 = K_51654; ({ const Value t108664[] = {made(SHAPE(1262), {TX(1798), X_51660, d_51661, Value((on13_51658 ? 2.0 : 0.0)), Value(4.6), ({ Value t108665 = listed({TX(961), TX(6621), TX(6622)}); element(t108665, Jmod(std::fabs(num(get(q2_51655, NM(110), SITE(71583)))), 3.0)); }), get(g_51659, NM(80), SITE(71584)), Value(less(get(get(K_51654, NM(171), SITE(71585)), NM(352), SITE(71586)), Value(1.0), 1))}), get(q2_51655, NM(108), SITE(71587)), get(T4_51656, NM(1434), SITE(71588))}; invoke(t108663, NM(1475), SITE(71589), t108664, uint32_t(3)); }); });
const Value t108668 = listOf(({ const Value t108666 = T4_51656; ({ const Value t108667[] = {Value((num(X_51660) - (num(d_51661) * 3.4)))}; invoke(t108666, NM(53), SITE(71590), t108667, uint32_t(1)); }); })); Value x_51662 = element(t108668, 0.0); Value y_51663 = element(t108668, 1.0); Value P14_51664 = ({ Value t108670 = ({ Obj* t108669 = object(3); copyInto(t108669, T4_51656); t108669->put(NM(7), x_51662); t108669->put(NM(8), y_51663); Value{t108669}; }); f126(K_51654, t108670, made(SHAPE(183), {d_51661})); });
(void)({ const Value t108671 = P14_51664; ({ const Value t108672[] = {({ Arr* t108673 = array(3); t108673->push(listed({listed({Value(1.5), Value(0.75)}), listed({Value(0.0), Value(1.1)}), listed({Value((-2.6)), Value(1.0)})})); t108673->push(listed({listed({Value(1.4), Value(1.2)}), listed({Value(0.0), Value(1.1)})})); spread(t108673, ({ const Value t108674 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t108675[] = {Value(function(w7646, "", 1, {}, 2))}; invoke(t108674, NM(16), SITE(71591), t108675, uint32_t(1)); }); })); Value{t108673}; }), listed({Value(130.0), Value(60.0), Value(48.0)}), Value(1.7)}; invoke(t108671, NM(246), SITE(71592), t108672, uint32_t(3)); }); });
if ((on13_51658 && less(get(get(K_51654, NM(171), SITE(71593)), NM(352), SITE(71594)), Value((-2.0)), 1))) {
{
const Value t108676 = K_51654; needObject(t108676); Value c2_51666 = get(t108676, NM(128), SITE(71595));
(void)({ const Value t108677 = c2_51666; invoke(t108677, NM(159), SITE(71596), nullptr, uint32_t(0)); });
{ double e_51667 = 0.0;
for (; (e_51667 < 11.0); (e_51667 = (e_51667 + 1.0))) {
(void)({ const Value t108679 = K_51654; ({ const Value t108680[] = {c2_51666, ({ const Value t108681 = P14_51664; ({ const Value t108682[] = {Value(({ double t108684 = ((-4.0) - (1.5 * e_51667)); (t108684 + (1.4 * std::sin(({ double t108683 = (num(get(K_51654, NM(123), SITE(71597))) * 0.9); (t108683 + (e_51667 * 2.0)); })))); }))}; invoke(t108681, NM(83), SITE(71598), t108682, uint32_t(1)); }); }), ({ const Value t108685 = P14_51664; ({ const Value t108686[] = {Value(({ double t108689 = (1.4 + (1.6 * num(({ const Value t108687[] = {get(q2_51655, NM(110), SITE(71599)), Value(e_51667)}; call(G.hash_224, undefined, t108687, uint32_t(2)); })))); (t108689 + (0.8 * std::sin(({ double t108688 = (num(get(K_51654, NM(123), SITE(71600))) * 1.3); (t108688 + e_51667); })))); }))}; invoke(t108685, NM(241), SITE(71601), t108686, uint32_t(1)); }); }), Value((0.5 * num(get(T4_51656, NM(235), SITE(71602))))), Value(({ double t108690 = (num(get(K_51654, NM(123), SITE(71603))) * 19.0); (t108690 + (e_51667 * 1.9)); })), Value(0.8), Value(0.1), Value(1.0)}; invoke(t108679, NM(1483), SITE(71604), t108680, uint32_t(8)); }); });
} }
(void)({ const Value t108695 = ({ const Value t108691 = K_51654; ({ const Value t108692[] = {({ const Value t108693 = K_51654; ({ const Value t108694[] = {get(get(K_51654, NM(171), SITE(71605)), NM(48), SITE(71606)), G.WHITE2_391, Value((0.5 * num(get(get(K_51654, NM(171), SITE(71607)), NM(263), SITE(71608)))))}; invoke(t108693, NM(234), SITE(71609), t108694, uint32_t(3)); }); })}; invoke(t108691, NM(233), SITE(71610), t108692, uint32_t(1)); }); }); set(c2_51666, NM(158), t108695, SITE(71611)); t108695; });
(void)({ const double t108696 = 1.1; set(c2_51666, NM(162), Value(t108696), SITE(71612)); t108696; });
(void)({ const Value t108697 = c2_51666; invoke(t108697, NM(163), SITE(71613), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 20094
Value w7707(const Call& c) { (void)c;   const Value n3_51881 = c.fn->held_()[0];  Value i_51882 = c[0]; 
return Value(equal(Value(Jmod(num(i_51882), 3.0)), n3_51881));
}
// canoe 20264
Value w7726(const Call& c) { (void)c;     Value c2_51939 = c[0]; Value a2_51940 = c[1]; Value b_51941 = c[2]; Value y_51942 = c[3]; 
(void)({ const Value t109298 = c2_51939; ({ const Value t109299[] = {Value((num(a2_51940) - 0.7)), add(y_51942, Value(0.42))}; invoke(t109298, NM(166), SITE(71918), t109299, uint32_t(2)); }); });
(void)({ const Value t109300 = c2_51939; ({ const Value t109301[] = {Value((num(add(a2_51940, b_51941)) / 2.0)), Value((num(y_51942) - 0.12)), add(b_51941, Value(0.8)), add(y_51942, Value(0.42))}; invoke(t109300, NM(212), SITE(71919), t109301, uint32_t(4)); }); });
(void)({ const Value t109302 = c2_51939; ({ const Value t109303[] = {Value((num(add(a2_51940, b_51941)) / 2.0)), add(y_51942, Value(0.3)), Value((num(a2_51940) - 0.7)), add(y_51942, Value(0.42))}; invoke(t109302, NM(212), SITE(71920), t109303, uint32_t(4)); }); });
return Value(true);
}
// function 21491
Value w7798(const Call& c) { (void)c;   const Value s2_52191 = c.fn->held_()[0];  Value o_52218 = c[0]; 
return Value(({ Value t110116 = get(o_52218, NM(77), SITE(72789)); less(t110116, Value((num(s2_52191) - 500.0)), 0); }));
}
// constructor 23247
Value w7959(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value T4_53135 = c[0]; 
(void)({ const Value t112500 = T4_53135; set(self, NM(830), t112500, SITE(75273)); t112500; });
(void)({ const Value t112501 = self; invoke(t112501, NM(1273), SITE(75274), nullptr, uint32_t(0)); });
return self;
}
// cuffed 24952
Value w8100(const Call& c) { Globals& G = *now_; (void)c;     Value t_53785 = c[0]; 
return made(SHAPE(1387), {listed({Value((-0.17)), Value((-0.4))}), listed({Value((-0.16)), Value((-0.42))}), Value(1.0), Value(0.1), Value((0.35 + (0.04 * num(({ const Value t114648[] = {t_53785}; call(G.sin2_844, undefined, t114648, uint32_t(1)); })))))});
}
// rgb3 25963
Value w8164(const Call& c) { Globals& G = *now_; (void)c;     Value s2_53864 = c[0]; 
Value q2_53865 = ({ const Value t114767 = G.RGB_877; ({ const Value t114768[] = {s2_53864}; invoke(t114767, NM(176), SITE(77651), t114768, uint32_t(1)); }); });
if (truthy(q2_53865)) {
return q2_53865;
}
if (truthy(({ const Value t114769 = global(NM(154), SITE(77652)); ({ const Value t114770[] = {s2_53864}; invoke(t114769, NM(1466), SITE(77653), t114770, uint32_t(1)); }); }))) {
return s2_53864;
}
if (equal(element(s2_53864, 0.0), TX(1341))) {
(void)(q2_53865 = (less(lengthOf(s2_53864, SITE(77656)), Value(5.0), 0) ? ({ const Value t114771 = listed({Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t114772[] = {Value(function(w8165, "", 1, {s2_53864}, 2))}; invoke(t114771, NM(16), SITE(77654), t114772, uint32_t(1)); }); }) : ({ const Value t114773 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t114774[] = {Value(function(w8166, "", 1, {s2_53864}, 2))}; invoke(t114773, NM(16), SITE(77655), t114774, uint32_t(1)); }); })));
} else {
(void)(q2_53865 = ({ const Value t114780 = ({ const Value t114778 = ({ const Value t114777 = ({ const Value t114775 = s2_53864; ({ const Value t114776[] = {regex(TX(6687), "g")}; invoke(t114775, NM(1045), SITE(77657), t114776, uint32_t(1)); }); }); truthy(t114777) ? t114777 : listed({Value(120.0), Value(100.0), Value(80.0)}); }); ({ const Value t114779[] = {Value(0.0), Value(3.0)}; invoke(t114778, NM(211), SITE(77658), t114779, uint32_t(2)); }); }); ({ const Value t114781[] = {global(NM(1043), SITE(77659))}; invoke(t114780, NM(16), SITE(77660), t114781, uint32_t(1)); }); }));
}
if (less(get(G.RGB_877, NM(177), SITE(77661)), Value(600.0), 1)) {
(void)({ const Value t114782 = G.RGB_877; invoke(t114782, NM(178), SITE(77662), nullptr, uint32_t(0)); });
}
(void)({ const Value t114783 = G.RGB_877; ({ const Value t114784[] = {s2_53864, q2_53865}; invoke(t114783, NM(179), SITE(77663), t114784, uint32_t(2)); }); });
return q2_53865;
}
// at14 29478
Value f8291(Value l_54415, Value q3_54405, double mid5_54398, Value T4_54404, double far7_54406) { Globals& G = *now_; 
return f757(q3_54405, element(G.YARD_1000, l_54415), Value(mid5_54398), T4_54404, Value(far7_54406), MISSING, undefined, undefined, undefined);
}
// roofTop 30392
Value w8350(const Call& c) { (void)c;     Value id_54579 = c[0]; Value i_54580 = c[1]; Value front6_54581 = c[2]; 
return Value(function(w8351, "", 1, {front6_54581, id_54579, i_54580}, 2));
}
// function 30665
Value w8390(const Call& c) { (void)c;   const Value q2_54749 = c.fn->held_()[0];  Value e_54751 = c[0]; 
return Value(!equal(e_54751, q2_54749));
}
// function 35549
static Sleeper g8496(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_55077 = c[0]; 
Value o_55078 = ({ const Value t118549 = S37_55077; ({ const Value t118550[] = {TX(684)}; invoke(t118549, NM(920), SITE(80608), t118550, uint32_t(1)); }); }); Value d_55079 = ({ const Value t118551 = S37_55077; ({ const Value t118552[] = {({ const Value t118553[] = {S37_55077}; call(G.breed_1128, undefined, t118553, uint32_t(1)); }), o_55078}; invoke(t118551, NM(921), SITE(80609), t118552, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t118554 = o_55078; ({ const Value t118555[] = {get(S37_55077, NM(7), SITE(80610)), get(S37_55077, NM(108), SITE(80611))}; invoke(t118554, NM(918), SITE(80612), t118555, uint32_t(2)); }); })});
Value b_55080 = ({ const Value t118556 = S37_55077; ({ const Value t118557[] = {TX(832), add(get(S37_55077, NM(7), SITE(80613)), Value(0.8)), Value((num(get(S37_55077, NM(108), SITE(80614))) - 0.05))}; invoke(t118556, NM(927), SITE(80615), t118557, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t118558 = o_55078; ({ const Value t118559[] = {TX(789), Value(1.6), made(SHAPE(210), {TX(814), Value(1.0)})}; invoke(t118558, NM(922), SITE(80616), t118559, uint32_t(3)); }); })});
(void)({ const bool t118560 = true; set(d_55079, NM(923), Value(t118560), SITE(80617)); t118560; });
(void)(co_await Each{({ const Value t118561 = d_55079; ({ const Value t118562[] = {add(get(S37_55077, NM(7), SITE(80618)), Value(0.35)), Value((num(get(S37_55077, NM(108), SITE(80619))) - 0.06))}; invoke(t118561, NM(918), SITE(80620), t118562, uint32_t(2)); }); })});
(void)({ const double t118563 = 1.0; set(d_55079, NM(114), Value(t118563), SITE(80621)); t118563; });
(void)({ const double t118564 = 0.9; set(d_55079, NM(761), Value(t118564), SITE(80622)); t118564; });
(void)({ const Value t118565 = S37_55077; ({ const Value t118566[] = {TX(913), Value((-24.0)), d_55079}; invoke(t118565, NM(902), SITE(80623), t118566, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t118567 = o_55078; ({ const Value t118568[] = {TX(762), ({ const Value t118569 = S37_55077; ({ const Value t118570[] = {Value(5.0), Value(9.0)}; invoke(t118569, NM(115), SITE(80624), t118570, uint32_t(2)); }); })}; invoke(t118567, NM(922), SITE(80625), t118568, uint32_t(2)); }); })});
(void)({ const double t118571 = 0.0; set(d_55079, NM(761), Value(t118571), SITE(80626)); t118571; });
(void)(co_await Each{({ const Value t118572 = o_55078; ({ const Value t118573[] = {TX(788), Value(1.4)}; invoke(t118572, NM(922), SITE(80627), t118573, uint32_t(2)); }); })});
(void)({ const bool t118574 = true; set(b_55080, NM(928), Value(t118574), SITE(80628)); t118574; });
(void)({ const bool t118575 = false; set(d_55079, NM(923), Value(t118575), SITE(80629)); t118575; });
(void)(co_await Each{({ const Value t118576 = o_55078; invoke(t118576, NM(924), SITE(80630), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w8496(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8496(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 35942
Value w8529(const Call& c) { (void)c;   const Value S37_55163 = c.fn->held_()[0];  Value a2_55172 = c[0]; 
return ({ const Value t119373 = a2_55172; ({ const Value t119374[] = {({ const Value t119375 = S37_55163; ({ const Value t119376[] = {TX(790), TX(959), TX(816), TX(731)}; invoke(t119375, NM(919), SITE(81179), t119376, uint32_t(4)); }); }), Value(2.6)}; invoke(t119373, NM(922), SITE(81180), t119374, uint32_t(2)); }); });
}
// home 37197
static Sleeper g8596(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value o_55394 = c[0]; 
Value P14_55395 = get(get(self, NM(873), SITE(81976)), NM(929), SITE(81977)); Value R3_55396 = get(get(self, NM(873), SITE(81978)), NM(419), SITE(81979));
(void)(co_await Each{({ const Value t120412 = self; ({ const Value t120413[] = {({ const Value t120414 = get(P14_55395, NM(861), SITE(81980)); !t120414.none() ? t120414 : Value(0.0); }), get(G.Z2_1168, NM(341), SITE(81981)), o_55394}; invoke(t120412, NM(918), SITE(81982), t120413, uint32_t(3)); }); })});
if (truthy(R3_55396)) {
{
(void)({ const Value t120415 = get(self, NM(601), SITE(81983)); ({ const Value t120416[] = {TX(1136), Value((-22.0)), self}; invoke(t120415, NM(902), SITE(81984), t120416, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t120417 = self; ({ const Value t120418[] = {get(get(R3_55396, NM(221), SITE(81985)), NM(79), SITE(81986)), add(get(G.IN_1049, NM(533), SITE(81987)), Value(0.1)), ({ Obj* t120419 = object(2); copyInto(t120419, o_55394); t120419->put(NM(431), Value(true)); Value{t120419}; })}; invoke(t120417, NM(918), SITE(81988), t120418, uint32_t(3)); }); })});
}
}
(void)({ const bool t120420 = true; set(self, NM(928), Value(t120420), SITE(81989)); t120420; });
co_return undefined;
}
Value w8596(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8596(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 38006
Value w8726(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value a2_55826 = c[0]; 
return ({ const Value t121750 = self; ({ const Value t121751[] = {a2_55826}; invoke(t121750, NM(852), SITE(83187), t121751, uint32_t(1)); }); });
}
// box 38291
Value w8779(const Call& c) { Globals& G = *now_; (void)c;     Value K_56105 = c[0]; Value a2_56106 = c[1]; Value x_56107 = c[2]; Value y_56108 = c[3]; Value m3_56109 = c[4]; Value t_56110 = c[5]; Value line8_56111 = c[6]; 
return ({ const Value t122162 = ({ const Value t122161[] = {K_56105, a2_56106, x_56107, y_56108, m3_56109, line8_56111}; call(G.pen2_1184, undefined, t122161, uint32_t(6)); }); ({ const Value t122163[] = {Value((-0.22)), Value(0.0), Value(0.44), Value(0.32), ({ const Value t122164[] = {TX(428)}; call(t_56110, undefined, t122164, uint32_t(1)); })}; invoke(t122162, NM(82), SITE(83425), t122163, uint32_t(5)); }); });
}
// balls 38314
Value w8788(const Call& c) { Globals& G = *now_; (void)c;     Value K_56172 = c[0]; Value a2_56173 = c[1]; Value x_56174 = c[2]; Value y_56175 = c[3]; Value m3_56176 = c[4]; Value t_56177 = c[5]; 
Value P14_56178 = ({ const Value t122213[] = {K_56172, a2_56173, x_56174, y_56175, m3_56176}; call(G.pen2_1184, undefined, t122213, uint32_t(5)); });
{ double i_56179 = 0.0;
for (; (i_56179 < 9.0); (i_56179 = (i_56179 + 1.0))) {
(void)({ const Value t122215 = P14_56178; ({ const Value t122216[] = {Value(({ double t122219 = (Jmod((i_56179 * 0.37), 1.0) - 0.5); (t122219 + (({ Value t122218 = ({ const Value t122217[] = {Value((num(get(a2_56173, NM(122), SITE(83444))) / 2.0))}; call(G.clamp6_1166, undefined, t122217, uint32_t(1)); }); (num(t122218) * (i_56179 - 4.0)); }) * 0.4)); })), Value((0.05 + (({ Value t122221 = ({ const Value t122220[] = {Value(0.0), Value((0.5 - num(get(a2_56173, NM(122), SITE(83445)))))}; call(G.max8_1161, undefined, t122220, uint32_t(2)); }); (num(t122221) * i_56179); }) * 0.1))), Value(0.05), ({ const Value t122222[] = {({ Value t122223 = listed({TX(406), TX(430), TX(439)}); element(t122223, Jmod(i_56179, 3.0)); })}; call(t_56177, undefined, t122222, uint32_t(1)); }), Value(false)}; invoke(t122215, NM(231), SITE(83446), t122216, uint32_t(5)); }); });
} }
return undefined;
}
// siren 38474
Value w8806(const Call& c) { Globals& G = *now_; (void)c;     Value K_56325 = c[0]; Value a2_56326 = c[1]; Value x_56327 = c[2]; Value y_56328 = c[3]; Value m3_56329 = c[4]; 
Value P14_56330 = ({ const Value t122491[] = {K_56325, a2_56326, x_56327, y_56328, m3_56329}; call(G.pen2_1184, undefined, t122491, uint32_t(5)); }); bool b_56331 = (Jmod((num(get(K_56325, NM(123), SITE(83598))) * 3.0), 1.0) < 0.5);
for (Walk t122492(listed({listed({Value((-0.25)), listed({Value(76.0), Value(141.0), Value(255.0)})}), listed({Value(0.25), (b_56331 ? listed({Value(255.0), Value(60.0), Value(50.0)}) : listed({Value(76.0), Value(141.0), Value(255.0)}))})})); t122492.next();) { const Value t122493 = listOf(t122492.now()); Value d_56332 = element(t122493, 0.0); Value q2_56333 = element(t122493, 1.0);
{
(void)({ const Value t122494 = P14_56330; ({ const Value t122495[] = {d_56332, ({ const Value t122496 = get(a2_56326, NM(182), SITE(83599)); truthy(t122496) ? t122496 : Value(1.55); }), Value(0.5), ({ const Value t122497 = K_56325; ({ const Value t122498[] = {q2_56333, Value(((less(d_56332, Value(0.0), 1) == b_56331) ? 0.3 : 0.08))}; invoke(t122497, NM(233), SITE(83600), t122498, uint32_t(2)); }); }), Value(false)}; invoke(t122494, NM(231), SITE(83601), t122495, uint32_t(5)); }); });
(void)({ const Value t122499 = P14_56330; ({ const Value t122500[] = {d_56332, ({ const Value t122501 = get(a2_56326, NM(182), SITE(83602)); truthy(t122501) ? t122501 : Value(1.55); }), Value(0.09), ({ const Value t122502 = K_56325; ({ const Value t122503[] = {q2_56333, Value(((less(d_56332, Value(0.0), 1) == b_56331) ? 1.0 : 0.4))}; invoke(t122502, NM(233), SITE(83603), t122503, uint32_t(2)); }); }), Value(false)}; invoke(t122499, NM(231), SITE(83604), t122500, uint32_t(5)); }); });
}
}
return undefined;
}
// horn 38518
Value w8812(const Call& c) { Globals& G = *now_; (void)c;     Value K_56376 = c[0]; Value a2_56377 = c[1]; Value x_56378 = c[2]; Value y_56379 = c[3]; Value m3_56380 = c[4]; Value t_56381 = c[5]; 
Value P14_56382 = ({ const Value t122566[] = {K_56376, a2_56377, x_56378, y_56379, m3_56380}; call(G.pen2_1184, undefined, t122566, uint32_t(5)); });
(void)({ const Value t122567 = P14_56382; ({ const Value t122568[] = {listed({listed({Value(0.9), Value(1.5)}), listed({Value(1.6), Value(0.9)}), listed({Value(3.4), Value(0.12)}), listed({Value(3.8), Value(0.16)})}), ({ const Value t122569[] = {TX(428)}; call(t_56381, undefined, t122569, uint32_t(1)); }), Value(0.09)}; invoke(t122567, NM(48), SITE(83643), t122568, uint32_t(3)); }); });
(void)({ const Value t122570 = P14_56382; ({ const Value t122571[] = {listed({listed({Value(3.6), Value(0.02)}), listed({Value(4.1), Value(0.42)}), listed({Value(4.25), Value(0.3)}), listed({Value(3.8), Value(0.0)})}), ({ const Value t122572[] = {TX(428)}; call(t_56381, undefined, t122572, uint32_t(1)); })}; invoke(t122570, NM(278), SITE(83644), t122571, uint32_t(2)); }); });
return undefined;
}
// grill 38536
Value w8817(const Call& c) { Globals& G = *now_; (void)c;     Value K_56410 = c[0]; Value a2_56411 = c[1]; Value x_56412 = c[2]; Value y_56413 = c[3]; Value m3_56414 = c[4]; Value t_56415 = c[5]; Value line8_56416 = c[6]; 
Value P14_56417 = ({ const Value t122605[] = {K_56410, a2_56411, x_56412, y_56413, m3_56414, line8_56416}; call(G.pen2_1184, undefined, t122605, uint32_t(6)); });
(void)({ const Value t122606 = P14_56417; ({ const Value t122607[] = {listed({listed({Value((-0.2)), Value(0.6)}), listed({Value((-0.3)), Value(0.0)})}), ({ const Value t122608[] = {TX(2134)}; call(t_56415, undefined, t122608, uint32_t(1)); })}; invoke(t122606, NM(48), SITE(83660), t122607, uint32_t(2)); }); });
(void)({ const Value t122609 = P14_56417; ({ const Value t122610[] = {listed({listed({Value(0.2), Value(0.6)}), listed({Value(0.3), Value(0.0)})}), ({ const Value t122611[] = {TX(2134)}; call(t_56415, undefined, t122611, uint32_t(1)); })}; invoke(t122609, NM(48), SITE(83661), t122610, uint32_t(2)); }); });
(void)({ const Value t122612 = P14_56417; ({ const Value t122613[] = {listed({listed({Value((-0.38)), Value(0.78)}), listed({Value(0.38), Value(0.78)}), listed({Value(0.26), Value(0.56)}), listed({Value((-0.26)), Value(0.56)})}), ({ const Value t122614[] = {TX(6744)}; call(t_56415, undefined, t122614, uint32_t(1)); })}; invoke(t122612, NM(278), SITE(83662), t122613, uint32_t(2)); }); });
{ double i_56418 = 0.0;
for (; (i_56418 < 4.0); (i_56418 = (i_56418 + 1.0))) {
(void)({ const Value t122616 = P14_56417; ({ const Value t122617[] = {Value(((-0.26) + (i_56418 * 0.14))), Value(0.8), Value(0.1), Value(0.04), ({ const Value t122618[] = {TX(6820)}; call(t_56415, undefined, t122618, uint32_t(1)); }), Value(false)}; invoke(t122616, NM(82), SITE(83663), t122617, uint32_t(6)); }); });
} }
(void)({ const Value t122619 = G.THINGS_1187; ({ const Value t122620[] = {K_56410, made(SHAPE(1478), {Value(0.9), Value(0.25), Value(1.0)}), x_56412, y_56413, m3_56414, t_56415}; invoke(t122619, NM(260), SITE(83664), t122620, uint32_t(6)); }); });
return undefined;
}
// function 39742
Value w8852(const Call& c) { Globals& G = *now_; (void)c;   const double s2_56591 = num(c.fn->held_()[0]);  Value q3_56596 = c[0]; 
return Value((((!equal(get(q3_56596, NM(56), SITE(84234)), TX(172)) && !equal(get(q3_56596, NM(56), SITE(84235)), TX(195))) && !equal(get(q3_56596, NM(56), SITE(84236)), TX(176))) || (equal(get(q3_56596, NM(56), SITE(84237)), TX(195)) && (std::fabs(({ double t123339 = (num(get(q3_56596, NM(77), SITE(84238))) - s2_56591); (t123339 + G.SIGN2_1212); })) < 40.0))));
}
// reach 39749
Value w8854(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
double v_56598 = Jmax(20.0, std::fabs(num(get(self, NM(167), SITE(84240)))));
return Value(((260.0 + (v_56598 * 8.0)) + ((v_56598 * v_56598) / 6.0)));
}
// formsOf 40772
Value w8886(const Call& c) { Globals& G = *now_; (void)c;     Value i_56758 = c[0]; 
return ({ const Value t123657 = G.kept2_1228; const Value t123658 = i_56758; Value t123656 = element(t123657, t123658); if (t123656.none()) { t123656 = ({ const Value t123660 = ({ const Value t123659 = element(G.FORMS_1227, i_56758); truthy(t123659) ? t123659 : Value(array()); }); ({ const Value t123661[] = {Value(function(w8887, "", 1, {i_56758}, 2))}; invoke(t123660, NM(16), SITE(84564), t123661, uint32_t(1)); }); }); put(t123657, t123658, t123656); } t123656; });
}
// function 41284
Value w8897(const Call& c) { Globals& G = *now_; (void)c;     const Value t123740 = listOf(c[0]); Value n3_56800 = element(t123740, 0.0); Value c2_56801 = element(t123740, 1.0); Value rim4_56802 = element(t123740, 2.0); Value brake_56803 = element(t123740, 3.0); Value more7_56804 = element(t123740, 4.0); 
return ({ Obj* t123741 = object(5); t123741->put(NM(115), n3_56800); t123741->put(NM(128), c2_56801); t123741->put(NM(206), ({ const Value t123742 = rim4_56802; truthy(t123742) ? t123742 : G.GREY2_1251; })); t123741->put(NM(535), ({ const Value t123743 = brake_56803; truthy(t123743) ? t123743 : TX(6846); })); copyInto(t123741, more7_56804); Value{t123741}; });
}
// make 46364
Value w9131(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value j_57357 = c[0]; 
Value out10_57358 = Value(array()); Value w_57359 = get(self, NM(4), SITE(85201)); Value K_57360 = get(self, NM(988), SITE(85202)); double S03_57361 = (num(j_57357) * G.CELL7_1338); Value N8_57362 = ({ const Value t124836 = self; ({ const Value t124837[] = {Value((S03_57361 + 1.0))}; invoke(t124836, NM(1361), SITE(85203), t124837, uint32_t(1)); }); }); bool stony_57363 = equal(get(self, NM(49), SITE(85204)), TX(55)); double busy3_57364 = ({ double t124843 = (0.35 + (1.3 * Jpow(num(({ const Value t124838 = self; ({ const Value t124839[] = {Value(50.0), ({ const Value t124840[] = {Value((num(j_57357) / 5.0))}; call(G.floor4_1342, undefined, t124840, uint32_t(1)); })}; invoke(t124838, NM(182), SITE(85205), t124839, uint32_t(2)); }); })), 1.4))); (t124843 + (0.3 * num(({ const Value t124841 = self; ({ const Value t124842[] = {Value(51.0), j_57357}; invoke(t124841, NM(182), SITE(85206), t124842, uint32_t(2)); }); })))); }); Value region2_57365 = ({ const Value t124844 = w_57359; ({ const Value t124845[] = {Value((S03_57361 + 25.0))}; invoke(t124844, NM(406), SITE(85207), t124845, uint32_t(1)); }); }); Value town2_57366 = ({ const Value t124846 = get(region2_57365, NM(99), SITE(85208)); !truthy(t124846) ? t124846 : Value(!truthy(get(region2_57365, NM(1290), SITE(85209)))); });
Value area5_57367 = Value(function(w9132, "area5", 2, {out10_57358}, 2)); Value line8_57368 = Value(function(w9133, "line8", 3, {out10_57358}, 2));
Value free4_57369 = Value(function(w9134, "free4", 2, {self}, 2)); Value near13_57370 = Value(function(w9135, "near13", 1, {w_57359}, 2)); Value far7_57371 = Value(function(w9136, "far7", 1, {w_57359}, 2));
Value throwN_57373 = Value(function(w9139, "throwN", 3, {Value(busy3_57364), j_57357, self}, 2));
Value someLane_57375 = Value(function(w9142, "someLane", 2, {w_57359}, 2));
{ double X_57423 = S03_57361;
for (; ({ double t124849 = X_57423; (t124849 < (S03_57361 + G.CELL7_1338)); }); (void)(X_57423 = ({ double t124847 = X_57423; (t124847 + G.STEP5_1339); }))) {
{
Value p_57424 = ({ const Value t124850 = self; ({ const Value t124851[] = {Value((X_57423 - 1.0))}; invoke(t124850, NM(91), SITE(85210), t124851, uint32_t(1)); }); }); Value q2_57425 = ({ const Value t124852 = self; ({ const Value t124853[] = {Value((X_57423 + 1.0))}; invoke(t124852, NM(91), SITE(85211), t124853, uint32_t(1)); }); });
if (((((({ Value t124854 = get(p_57424, NM(193), SITE(85212)); !equal(t124854, get(q2_57425, NM(193), SITE(85213))); }) && !equal(get(p_57424, NM(56), SITE(85214)), TX(28))) && !equal(get(q2_57425, NM(56), SITE(85215)), TX(28))) && !equal(get(p_57424, NM(56), SITE(85216)), TX(194))) && !equal(get(q2_57425, NM(56), SITE(85217)), TX(194)))) {
{
Value Q2_57426 = ({ const Value t124855 = w_57359; ({ const Value t124856[] = {Value(X_57423)}; invoke(t124855, NM(116), SITE(85218), t124856, uint32_t(1)); }); }); bool div_57427 = less(get(Q2_57426, NM(505), SITE(85219)), Value(0.5), 1);
(void)({ Value t124858 = listed({listed({Value(X_57423), Value(f9135(Value(X_57423), w_57359))}), listed({Value(X_57423), Value((div_57427 ? (({ double t124857 = G.LANE_227; (t124857 * (num(get(Q2_57426, NM(115), SITE(85220))) - 0.5)); }) + 0.2) : f9136(Value(X_57423), w_57359)))})}); f9133(t124858, Value(0.055), Value(0.5), made(SHAPE(1511), {Value(1.0), Value(1.0)}), out10_57358); });
}
}
if (less(get(({ const Value t124859 = w_57359; ({ const Value t124860[] = {Value(X_57423)}; invoke(t124859, NM(116), SITE(85221), t124860, uint32_t(1)); }); }), NM(505), SITE(85222)), Value(0.5), 1)) {
{
Value c2_57428 = ({ const Value t124861 = self; ({ const Value t124862[] = {Value((X_57423 - 1.0)), Value((-1.0))}; invoke(t124861, NM(91), SITE(85223), t124862, uint32_t(2)); }); }); Value d_57429 = ({ const Value t124863 = self; ({ const Value t124864[] = {Value((X_57423 + 1.0)), Value((-1.0))}; invoke(t124863, NM(91), SITE(85224), t124864, uint32_t(2)); }); });
if (((({ Value t124865 = get(c2_57428, NM(193), SITE(85225)); !equal(t124865, get(d_57429, NM(193), SITE(85226))); }) && !equal(get(c2_57428, NM(56), SITE(85227)), TX(28))) && !equal(get(d_57429, NM(56), SITE(85228)), TX(28)))) {
(void)({ Value t124870 = listed({listed({Value(X_57423), Value((({ Value t124869 = ({ const Value t124866[] = {({ const Value t124867 = w_57359; ({ const Value t124868[] = {Value(X_57423)}; invoke(t124867, NM(116), SITE(85229), t124868, uint32_t(1)); }); })}; call(G.base_234, undefined, t124866, uint32_t(1)); }); (num(t124869) - G.OURS_228); }) - 2.2))}), listed({Value(X_57423), Value(f9136(Value(X_57423), w_57359))})}); f9133(t124870, Value(0.055), Value(0.5), made(SHAPE(1512), {Value(1.0)}), out10_57358); });
}
}
}
}
} }
for (Walk t124871(get(N8_57362, NM(2858), SITE(85230))); t124871.next();) { Value b_57430 = t124871.now();
for (Walk t124872(listed({listed({Value(({ double t124877 = ({ Value t124876 = ({ const Value t124874[] = {Value(({ double t124875 = (num(get(b_57430, NM(77), SITE(85231))) - 5.0); (t124875 / G.STEP5_1339); }))}; call(G.floor4_1342, undefined, t124874, uint32_t(1)); }); (num(t124876) * G.STEP5_1339); }); (t124877 + G.STEP5_1339); })), Value(1.0)}), listed({Value(({ double t124879 = std::ceil(({ double t124878 = (num(get(b_57430, NM(75), SITE(85232))) - 5.0); (t124878 / G.STEP5_1339); })); (t124879 * G.STEP5_1339); })), Value((-1.0))})})); t124872.next();) { const Value t124873 = listOf(t124872.now()); Value X_57431 = element(t124873, 0.0); Value d_57432 = element(t124873, 1.0);
if ((less(X_57431, Value(S03_57361), 3) && less(X_57431, Value((S03_57361 + G.CELL7_1338)), 0))) {
{
(void)({ Value t124880 = listed({listed({X_57431, Value(f9135(X_57431, w_57359))}), listed({X_57431, Value(f9136(X_57431, w_57359))})}); f9133(t124880, Value(0.16), Value(0.42), made(SHAPE(1511), {Value(1.0), Value(1.0)}), out10_57358); });
(void)({ Value t124881 = listed({listed({add(X_57431, Value((0.22 * num(d_57432)))), Value(f9135(X_57431, w_57359))}), listed({add(X_57431, Value((0.22 * num(d_57432)))), Value(f9136(X_57431, w_57359))})}); f9133(t124881, Value(0.05), Value(1.35), made(SHAPE(1512), {Value(1.0)}), out10_57358); });
}
}
}
}
for (Walk t124882(({ const Value t124884[] = {w_57359, Value(S03_57361), Value((S03_57361 + G.CELL7_1338))}; call(G.holesOf_1358, undefined, t124884, uint32_t(3)); })); t124882.next();) { const Value t124883 = listOf(t124882.now()); Value X_57433 = element(t124883, 0.0); Value z_57434 = element(t124883, 1.0); Value r_57435 = element(t124883, 2.0);
{
Value id_57436 = ({ const Value t124885[] = {Value((num(X_57433) * 3.0))}; call(G.round5_1343, undefined, t124885, uint32_t(1)); });
(void)({ Value t124888 = ({ const Value t124886 = self; ({ const Value t124887[] = {X_57433, Value((num(z_57434) - G.OURS_228)), Value((num(r_57435) * 1.2)), Value(1.1), id_57436}; invoke(t124886, NM(1794), SITE(85233), t124887, uint32_t(5)); }); }); Value t124889 = listed({Value(1.1), Value(0.9), Value(0.74)}); f9132(t124888, t124889, made(SHAPE(1513), {Value(1.0), Value(1.0)}), out10_57358); });
(void)({ Value t124892 = ({ const Value t124890 = self; ({ const Value t124891[] = {X_57433, Value((num(z_57434) - G.OURS_228)), r_57435, Value(1.1), id_57436}; invoke(t124890, NM(1794), SITE(85234), t124891, uint32_t(5)); }); }); Value t124893 = listed({Value(0.58), Value(0.54), Value(0.5)}); f9132(t124892, t124893, made(SHAPE(1513), {Value(1.0), Value(1.0)}), out10_57358); });
}
}
Value k0_57376 = ({ const Value t124894 = self; ({ const Value t124895[] = {Value((S03_57361 + 25.0))}; invoke(t124894, NM(91), SITE(85235), t124895, uint32_t(1)); }); });
if (equal(get(k0_57376, NM(56), SITE(85236)), TX(194))) {
return out10_57358;
}
if (equal(get(k0_57376, NM(56), SITE(85237)), TX(28))) {
{
(void)({ const Value t124896 = self; ({ const Value t124897[] = {j_57357, Value(S03_57361), k0_57376, throwN_57373, area5_57367, line8_57368, near13_57370, far7_57371}; invoke(t124896, NM(1274), SITE(85238), t124897, uint32_t(8)); }); });
return out10_57358;
}
}
bool slabs2_57377 = (equal(get(k0_57376, NM(56), SITE(85239)), TX(32)) || equal(get(k0_57376, NM(56), SITE(85240)), TX(1751))); Value rate_57378 = get(k0_57376, NM(1589), SITE(85241)); bool fresh4_57379 = equal(get(k0_57376, NM(56), SITE(85242)), TX(4928)); bool plain11_57380 = (!equal(get(k0_57376, NM(56), SITE(85243)), TX(2114)) && !equal(get(k0_57376, NM(56), SITE(85244)), TX(1601))); Value D9_57381 = get(K_57360, NM(203), SITE(85245)); Value tar5_57382 = (slabs2_57377 ? Value(0.66) : D9_57381);
Value on13_57384 = Value(function(w9144, "on13", 2, {free4_57369, N8_57362}, 2));
if (stony_57363) {
return ({ ({ const Value t124898 = self; ({ const Value t124899[] = {j_57357, Value(S03_57361), k0_57376, throwN_57373, area5_57367, line8_57368, near13_57370, far7_57371, on13_57384}; invoke(t124898, NM(325), SITE(85246), t124899, uint32_t(9)); }); }); (out10_57358); });
}
if (slabs2_57377) {
{
(void)({ const Value t124900[] = {Value((2.2 * num(rate_57378))), Value(0.0), Value(function(w9145, "", 1, {Value(S03_57361), someLane_57375, on13_57384, k0_57376, area5_57367, w_57359, free4_57369, N8_57362, out10_57358, self}, 2))}; call(throwN_57373, undefined, t124900, uint32_t(3)); });
(void)({ const Value t124901[] = {Value((1.6 * num(rate_57378))), Value(1.0), Value(function(w9146, "", 1, {Value(S03_57361), someLane_57375, on13_57384, area5_57367, w_57359, free4_57369, N8_57362, out10_57358}, 2))}; call(throwN_57373, undefined, t124901, uint32_t(3)); });
}
} else {
{
(void)({ const Value t124902[] = {Value(({ double t124903 = (num(get(K_57360, NM(97), SITE(85247))) * num(rate_57378)); (t124903 * (truthy(town2_57366) ? 1.3 : 1.0)); })), Value(0.0), Value(function(w9147, "", 1, {Value(S03_57361), someLane_57375, on13_57384, area5_57367, w_57359, free4_57369, N8_57362, Value(fresh4_57379), D9_57381, out10_57358, self}, 2))}; call(throwN_57373, undefined, t124902, uint32_t(3)); });
(void)({ const Value t124904[] = {Value((plain11_57380 ? ({ double t124907 = ({ Value t124906 = get(K_57360, NM(2860), SITE(85248)); (num(t124906) * num(({ const Value t124905[] = {rate_57378, Value(0.2)}; call(G.max9_1345, undefined, t124905, uint32_t(2)); }))); }); (t124907 * (truthy(town2_57366) ? 2.0 : 0.8)); }) : 0.0)), Value(1.0), Value(function(w9148, "", 1, {Value(S03_57361), on13_57384, w_57359, near13_57370, far7_57371, area5_57367, free4_57369, N8_57362, Value(fresh4_57379), D9_57381, out10_57358}, 2))}; call(throwN_57373, undefined, t124904, uint32_t(3)); });
(void)({ const Value t124908[] = {Value((plain11_57380 ? ({ double t124911 = ({ Value t124910 = get(K_57360, NM(151), SITE(85249)); (num(t124910) * num(({ const Value t124909[] = {rate_57378, Value(0.3)}; call(G.max9_1345, undefined, t124909, uint32_t(2)); }))); }); (t124911 * (truthy(town2_57366) ? 2.4 : 1.0)); }) : 0.0)), Value(2.0), Value(function(w9149, "", 1, {Value(S03_57361), someLane_57375, on13_57384, area5_57367, w_57359, Value(fresh4_57379), D9_57381, free4_57369, N8_57362, out10_57358, self}, 2))}; call(throwN_57373, undefined, t124908, uint32_t(3)); });
(void)({ const Value t124912[] = {Value((plain11_57380 ? (num(get(K_57360, NM(2861), SITE(85250))) * num(rate_57378)) : 0.0)), Value(3.0), Value(function(w9150, "", 1, {Value(S03_57361), someLane_57375, on13_57384, area5_57367, j_57357, D9_57381, w_57359, free4_57369, N8_57362, out10_57358, self}, 2))}; call(throwN_57373, undefined, t124912, uint32_t(3)); });
(void)({ const Value t124913[] = {Value((plain11_57380 ? ({ Value t124915 = ({ const Value t124914 = get(K_57360, NM(1081), SITE(85251)); truthy(t124914) ? t124914 : Value(0.0); }); (num(t124915) * num((less(rate_57378, Value(0.7), 1) ? rate_57378 : Value(0.0)))); }) : 0.0)), Value(4.0), Value(function(w9151, "", 1, {Value(S03_57361), far7_57371, near13_57370, j_57357, on13_57384, area5_57367, w_57359, free4_57369, N8_57362, out10_57358, self}, 2))}; call(throwN_57373, undefined, t124913, uint32_t(3)); });
double wide4_57451 = (equal(get(self, NM(49), SITE(85252)), TX(34)) ? 0.085 : 0.065);
(void)({ const Value t124916[] = {Value((plain11_57380 ? (num(get(K_57360, NM(1807), SITE(85253))) * num(rate_57378)) : 0.0)), Value(5.0), Value(function(w9152, "", 1, {Value(S03_57361), on13_57384, w_57359, far7_57371, near13_57370, j_57357, line8_57368, Value(wide4_57451), free4_57369, N8_57362, out10_57358, self}, 2))}; call(throwN_57373, undefined, t124916, uint32_t(3)); });
(void)({ const Value t124917[] = {Value((plain11_57380 ? (num(get(K_57360, NM(366), SITE(85254))) * num(rate_57378)) : 0.0)), Value(6.0), Value(function(w9153, "", 1, {Value(S03_57361), someLane_57375, on13_57384, j_57357, line8_57368, Value(wide4_57451), w_57359, free4_57369, N8_57362, out10_57358, self}, 2))}; call(throwN_57373, undefined, t124917, uint32_t(3)); });
Value g1_57452 = (equal(Value(kindOf(get(region2_57365, NM(364), SITE(85258)))), TX(111)) ? ({ const Value t124918 = region2_57365; ({ const Value t124919[] = {Value(Jmod(num(get(w_57359, NM(351), SITE(85255))), 365.0))}; invoke(t124918, NM(364), SITE(85256), t124919, uint32_t(1)); }); }) : get(region2_57365, NM(364), SITE(85257))); Value g0_57453 = ({ const Value t124921 = g1_57452; truthy(t124921) ? t124921 : ({ const Value t124920[] = {get(w_57359, NM(78), SITE(85259)), region2_57365}; call(G.soilOf_254, undefined, t124920, uint32_t(2)); }); }); Value S0__57454 = ({ const Value t124922[] = {get(w_57359, NM(78), SITE(85260)), region2_57365}; call(G.soilOf_254, undefined, t124922, uint32_t(2)); }); Value rubble2_57456 = f9154(({ const Value t124923 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t124924[] = {Value(function(w9156, "", 1, {k0_57376, S0__57454, g0_57453}, 2))}; invoke(t124923, NM(16), SITE(85261), t124924, uint32_t(1)); }); }), k0_57376); bool rail3_57457 = less(get(({ const Value t124925 = w_57359; ({ const Value t124926[] = {Value((S03_57361 + 25.0))}; invoke(t124925, NM(116), SITE(85262), t124926, uint32_t(1)); }); }), NM(505), SITE(85263)), Value(0.3), 1);
(void)({ const Value t124927[] = {Value((((plain11_57380 && !truthy(town2_57366)) && !rail3_57457) ? (num(({ const Value t124928 = get(K_57360, NM(187), SITE(85264)); truthy(t124928) ? t124928 : Value(0.0); })) * num(rate_57378)) : 0.0)), Value(7.0), Value(function(w9157, "", 1, {Value(S03_57361), on13_57384, near13_57370, far7_57371, j_57357, area5_57367, rubble2_57456, free4_57369, N8_57362, out10_57358, self}, 2))}; call(throwN_57373, undefined, t124927, uint32_t(3)); });
}
}
{
bool rail3_57524 = less(get(({ const Value t124929 = w_57359; ({ const Value t124930[] = {Value((S03_57361 + 25.0))}; invoke(t124929, NM(116), SITE(85265), t124930, uint32_t(1)); }); }), NM(505), SITE(85266)), Value(0.3), 1); Value own8_57525 = ({ const Value t124931[] = {get(w_57359, NM(78), SITE(85267)), region2_57365}; call(G.soilOf_254, undefined, t124931, uint32_t(2)); }); Value dusty2_57526 = ({ const Value t124932 = listed({Value(214.0), Value(196.0), Value(160.0)}); ({ const Value t124933[] = {Value(function(w9159, "", 2, {own8_57525, k0_57376}, 2))}; invoke(t124932, NM(16), SITE(85268), t124933, uint32_t(1)); }); });
if (truthy(({ const Value t124935 = ({ const Value t124934 = get(K_57360, NM(189), SITE(85269)); !truthy(t124934) ? t124934 : Value(plain11_57380); }); !truthy(t124935) ? t124935 : Value(!truthy(town2_57366)); }))) {
(void)({ const Value t124936[] = {Value((({ Value t124937 = get(K_57360, NM(189), SITE(85270)); (num(t124937) * (0.4 + (num(rate_57378) * 0.5))); }) * (rail3_57524 ? 0.4 : 1.0))), Value(8.0), Value(function(w9160, "", 1, {Value(S03_57361), on13_57384, near13_57370, far7_57371, j_57357, area5_57367, dusty2_57526, free4_57369, N8_57362, out10_57358, self}, 2))}; call(throwN_57373, undefined, t124936, uint32_t(3)); });
}
}
(void)({ const Value t124938[] = {Value(({ double t124940 = (num(({ const Value t124939 = get(K_57360, NM(2195), SITE(85271)); truthy(t124939) ? t124939 : Value(0.0); })) * 0.7); (t124940 * (truthy(town2_57366) ? 1.6 : 1.0)); })), Value(9.0), Value(function(w9162, "", 1, {Value(S03_57361), someLane_57375, on13_57384, area5_57367, j_57357, Value(slabs2_57377), w_57359, free4_57369, N8_57362, out10_57358, self}, 2))}; call(throwN_57373, undefined, t124938, uint32_t(3)); });
(void)({ const Value t124941 = self; ({ const Value t124942[] = {j_57357, Value(S03_57361), K_57360, throwN_57373, on13_57384, line8_57368, someLane_57375}; invoke(t124941, NM(2862), SITE(85272), t124942, uint32_t(7)); }); });
(void)({ const Value t124943 = self; ({ const Value t124944[] = {N8_57362, Value(S03_57361), line8_57368, area5_57367}; invoke(t124943, NM(809), SITE(85273), t124944, uint32_t(4)); }); });
return out10_57358;
}
// line8 46373
Value f9133(Value p_57391, Value wide4_57392, Value f3_57393, Value o_57394, Value out10_57358) { Globals& G = *now_; if (missing(o_57394)) o_57394 = Value(object()); 
if (less(lengthOf(p_57391, SITE(85275)), Value(1.0), 1)) {
{
Value a2_57395 = Value(1000000000000.0); Value b_57396 = Value((-1000000000000.0));
for (Walk t124951(p_57391); t124951.next();) { Value q2_57397 = t124951.now();
{
(void)(a2_57395 = ({ const Value t124952[] = {a2_57395, element(q2_57397, 0.0)}; call(G.min9_1344, undefined, t124952, uint32_t(2)); }));
(void)(b_57396 = ({ const Value t124953[] = {b_57396, element(q2_57397, 0.0)}; call(G.max9_1345, undefined, t124953, uint32_t(2)); }));
}
}
(void)({ const Value t124954 = out10_57358; ({ const Value t124955[] = {({ Obj* t124956 = object(8); t124956->put(NM(122), TX(512)); t124956->put(NM(221), p_57391); t124956->put(NM(4), wide4_57392); t124956->put(NM(181), (equal(Value(kindOf(f3_57393)), TX(1754)) ? listed({f3_57393, f3_57393, f3_57393}) : f3_57393)); t124956->put(NM(95), a2_57395); t124956->put(NM(96), b_57396); t124956->put(NM(467), Value(0.0)); copyInto(t124956, o_57394); Value{t124956}; })}; invoke(t124954, NM(2), SITE(85276), t124955, uint32_t(1)); }); });
}
}
return undefined;
}
Value w9133(const Call& c) { (void)c; const Value out10_57358 = c.fn->held_()[0]; return Value(f9133(c[0], c[1], c[2], c[3], out10_57358)); }
// function 46511
Value w9161(const Call& c) { (void)c;   const Value area5_57367 = c.fn->held_()[0]; const Value dusty2_57526 = c.fn->held_()[1]; const Value out10_57358 = c.fn->held_()[2];  Value p_57533 = c[0]; 
return f9132(p_57533, dusty2_57526, made(SHAPE(196), {Value(2.0)}), out10_57358);
}
// skids 46523
Value w9163(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value j_57537 = c[0]; Value S03_57538 = c[1]; Value K_57539 = c[2]; Value throwN_57540 = c[3]; Value on13_57541 = c[4]; Value line8_57542 = c[5]; Value someLane_57543 = c[6]; 
(void)({ const Value t125205[] = {get(K_57539, NM(2864), SITE(85328)), Value(10.0), Value(function(w9164, "", 1, {S03_57538, someLane_57543, on13_57541, line8_57542, self}, 2))}; call(throwN_57540, undefined, t125205, uint32_t(3)); });
return undefined;
}
// function 47052
Value w9215(const Call& c) { Globals& G = *now_; (void)c;   const double mid5_57888 = num(c.fn->held_()[0]); const Value W8_57883 = c.fn->held_()[1]; const Value s2_57887 = c.fn->held_()[2]; const Value ph_57885 = c.fn->held_()[3]; const Value bow4_57889 = c.fn->held_()[4]; const Value tilt2_57890 = c.fn->held_()[5]; const Value steps3_57891 = c.fn->held_()[6];  Value x_57892 = c[0]; Value y_57893 = c[1]; 
double u_57894 = ({ double t125750 = (num(x_57892) - mid5_57888); (t125750 / (num(W8_57883) * 0.5)); }); Value m3_57895 = ({ const Value t125751[] = {add(Value((num(x_57892) * 0.22)), s2_57887), Value(({ double t125752 = (num(y_57893) * 0.3); (t125752 + (num(ph_57885) * 0.01)); }))}; call(G.fb_1376, undefined, t125751, uint32_t(2)); }); Value n3_57896 = ({ const Value t125753[] = {({ Value t125754 = add(Value((num(x_57892) * 0.9)), s2_57887); add(t125754, Value((0.2 * num(m3_57895)))); }), Value((num(y_57893) * 1.1))}; call(G.fb_1376, undefined, t125753, uint32_t(2)); }); Value f3_57897 = ({ const Value t125755[] = {Value(({ double t125756 = (num(x_57892) * 2.6); (t125756 + (0.3 * num(n3_57896))); })), add(Value((num(y_57893) * 2.2)), s2_57887)}; call(G.fb_1376, undefined, t125755, uint32_t(2)); }); Value e_57898 = ({ const Value t125757[] = {Value((num(x_57892) * 6.5)), add(Value((num(y_57893) * 4.0)), s2_57887)}; call(G.fb_1376, undefined, t125757, uint32_t(2)); }); double base10_57899 = ({ double t125759 = ({ double t125758 = (0.44 - (num(bow4_57889) * Jpow(std::fabs(u_57894), 1.7))); (t125758 + (num(tilt2_57890) * u_57894)); }); (t125759 + (0.05 * num(m3_57895))); }); double rag_57900 = ({ double t125764 = ({ double t125761 = ({ double t125760 = (0.044 * num(n3_57896)); (t125760 + (0.04 * num(f3_57897))); }); (t125761 + (0.008 * num(e_57898))); }); (t125764 * (1.0 + (1.1 * num(({ const Value t125762[] = {Value((0.5 + (1.6 * num(({ const Value t125763[] = {add(Value((num(x_57892) * 0.35)), s2_57887), Value(3.3)}; call(G.fb_1376, undefined, t125763, uint32_t(2)); })))))}; call(G.clamp4_220, undefined, t125762, uint32_t(1)); }))))); }); double d_57901 = ((num(y_57893) - base10_57899) - rag_57900); Value t_57902 = ({ const Value t125765[] = {Value(((num(y_57893) - base10_57899) / Jmax(0.1, (0.92 - base10_57899))))}; call(G.clamp4_220, undefined, t125765, uint32_t(1)); }); double w_57903 = ({ double t125767 = ({ double t125766 = (((num(steps3_57891) * M_PI) * 2.0) * Jpow(num(t_57902), 0.8)); (t125766 + (1.8 * num(m3_57895))); }); (t125767 + (0.8 * num(n3_57896))); }); double step4_57904 = (0.5 + (0.5 * std::sin(w_57903)));
(void)(G.A_1378 = Value((({ Value t125771 = ({ const Value t125768[] = {Value(d_57901), Value((-0.03)), Value(0.06)}; call(G.ease_223, undefined, t125768, uint32_t(3)); }); (num(t125771) * (1.0 - num(({ const Value t125769[] = {({ Value t125770 = add(y_57893, Value((0.1 * num(m3_57895)))); add(t125770, Value((0.05 * num(n3_57896)))); }), Value(0.62), Value(0.98)}; call(G.ease_223, undefined, t125769, uint32_t(3)); })))); }) * (0.8 + (0.2 * step4_57904)))));
(void)(G.A_1378 = Value(({ Value t125777 = G.A_1378; Jmax(num(t125777), ({ double t125776 = ({ double t125774 = (0.3 * num(({ const Value t125772[] = {Value(d_57901), Value((-0.16)), Value(0.02)}; call(G.ease_223, undefined, t125772, uint32_t(3)); }))); (t125774 * num(({ const Value t125773[] = {Value((0.4 + (1.6 * num(f3_57897))))}; call(G.clamp4_220, undefined, t125773, uint32_t(1)); }))); }); (t125776 * (1.0 - num(({ const Value t125775[] = {y_57893, Value(0.5), Value(0.9)}; call(G.ease_223, undefined, t125775, uint32_t(3)); })))); })); })));
(void)(G.H2_1379 = Value(({ double t125779 = ({ double t125778 = ((0.055 * step4_57904) * (1.0 - (0.5 * num(t_57902)))); (t125778 + (0.02 * num(n3_57896))); }); (t125779 + (0.012 * num(f3_57897))); })));
(void)(G.O_1380 = ({ const Value t125780[] = {Value(({ double t125784 = (({ double t125783 = (1.05 - (0.8 * num(({ const Value t125781[] = {t_57902, Value(0.06), Value(0.4)}; call(G.ease_223, undefined, t125781, uint32_t(3)); })))); (t125783 + (0.5 * num(({ const Value t125782[] = {t_57902, Value(0.5), Value(1.0)}; call(G.ease_223, undefined, t125782, uint32_t(3)); })))); }) + (0.2 * (0.5 - step4_57904))); (t125784 + (0.12 * num(n3_57896))); }))}; call(G.clamp4_220, undefined, t125780, uint32_t(1)); }));
return undefined;
}
// function 48007
Value w9278(const Call& c) { (void)c;     Value __58390 = c[0]; Value i_58391 = c[1]; 
return Value((Jmod(num(i_58391), 32.0) == 0.0));
}
// heavenOf 48208
Value w9285(const Call& c) { Globals& G = *now_; (void)c;     Value w_58461 = c[0]; 
Value h4_58462 = ({ const Value t126742 = G.heavens2_1437; ({ const Value t126743[] = {w_58461}; invoke(t126742, NM(176), SITE(86030), t126743, uint32_t(1)); }); });
if (!truthy(h4_58462)) {
(void)({ const Value t126744 = G.heavens2_1437; ({ const Value t126745[] = {w_58461, (h4_58462 = ({ const Value t126746[] = {w_58461}; construct(G.Heaven_1436, t126746, uint32_t(1)); }))}; invoke(t126744, NM(179), SITE(86031), t126745, uint32_t(2)); }); });
}
return h4_58462;
}
// blank 48527
Value w9289(const Call& c) { Globals& G = *now_; (void)c;      
return made(SHAPE(1545), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(2.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(15.0), Value((250.0 * G.RAD5_1439)), Value(0.0), Value(0.0), Value(0.0), Value(1.0), Value(1.0)});
}
// news 48672
Value w9307(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_58521 = c[0]; 
(void)({ const Value t126922 = d_58521; set(self, NM(790), t126922, SITE(86187)); t126922; });
if (({ Value t126923 = get(self, NM(2883), SITE(86188)); equal(t126923, Value(G.LIVE2_1441)); })) {
(void)({ const Value t126924 = self; ({ const Value t126925[] = {(truthy(d_58521) ? TX(6932) : TX(3223)), Value((truthy(get(self, NM(1273), SITE(86189))) ? 0.0 : 20.0))}; invoke(t126924, NM(363), SITE(86190), t126925, uint32_t(2)); }); });
}
return undefined;
}
// when 49153
Value w9336(const Call& c) { Globals& G = *now_; (void)c;     Value q2_58689 = c[0]; 
return ({ const Value t127648[] = {get(q2_58689, NM(121), SITE(86856)), Value(0.5), Value(0.8)}; call(G.ease_223, undefined, t127648, uint32_t(3)); });
}
// when 49154
Value w9337(const Call& c) { Globals& G = *now_; (void)c;     Value q2_58690 = c[0]; 
return ({ const Value t127649[] = {get(q2_58690, NM(121), SITE(86857)), Value(0.7), Value(0.95)}; call(G.ease_223, undefined, t127649, uint32_t(3)); });
}
// litter 50984
Value w9479(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_59956 = c[0]; Value A3_59957 = c[1]; 
const Value t130562 = K_59956; needObject(t130562); Value c2_59958 = get(t130562, NM(128), SITE(89244)); Value css12_59959 = get(t130562, NM(233), SITE(89245)); Value L3_59960 = get(t130562, NM(171), SITE(89246)); Value here3_59961 = get(t130562, NM(120), SITE(89247)); Value f3_59962 = get(t130562, NM(181), SITE(89248)); Value dz_59963 = get(t130562, NM(285), SITE(89249)); Value PX_59964 = get(t130562, NM(296), SITE(89250)); Value PY_59965 = get(t130562, NM(297), SITE(89251)); Value world_59966 = get(t130562, NM(119), SITE(89252)); Value box10_59967 = get(t130562, NM(82), SITE(89253)); Value time_59968 = get(t130562, NM(123), SITE(89254)); Value st4_59969 = ({ const Value t130563[] = {Value(std::fabs(num(get(here3_59961, NM(273), SITE(89255))))), Value(7.0), Value(26.0)}; call(G.ease_223, undefined, t130563, uint32_t(3)); });
if ((less(st4_59969, Value(0.03), 0) || (less(get(here3_59961, NM(2906), SITE(89256)), Value(0.4), 1) && less(get(here3_59961, NM(889), SITE(89257)), Value(0.5), 1)))) {
return undefined;
}
Value R3_59970 = ({ Value t130564 = get(K_59956, NM(372), SITE(89258)); element(t130564, get(here3_59961, NM(376), SITE(89259))); }); double green4_59971 = (truthy(get(R3_59970, NM(478), SITE(89261))) ? 0.0 : (1.0 - num(get(K_59956, NM(276), SITE(89260))))); double n3_59972 = Jround(({ double t130565 = ((5.0 + (34.0 * num(st4_59969))) * (0.25 + (0.75 * green4_59971))); (t130565 * num(get(self, NM(895), SITE(89262)))); })); Value cols_59973 = (less(get(K_59956, NM(280), SITE(89263)), Value(0.2), 1) ? listed({listed({Value(158.0), Value(104.0), Value(44.0)}), listed({Value(178.0), Value(140.0), Value(56.0)}), listed({Value(130.0), Value(78.0), Value(40.0)})}) : listed({listed({Value(96.0), Value(118.0), Value(60.0)}), listed({Value(122.0), Value(130.0), Value(70.0)}), listed({Value(110.0), Value(96.0), Value(60.0)})}));
if ((n3_59972 < 1.0)) {
return undefined;
}
{ double k_59974 = 0.0;
for (; (k_59974 < 3.0); (k_59974 = (k_59974 + 1.0))) {
{
(void)({ const Value t130567 = c2_59958; invoke(t130567, NM(159), SITE(89264), nullptr, uint32_t(0)); });
{ double i_59975 = k_59974;
for (; (i_59975 < n3_59972); (void)(i_59975 = (i_59975 + 3.0))) {
{
double z_59976 = (18.0 + (60.0 * num(({ const Value t130569[] = {Value(51.0), Value(i_59975)}; call(G.hash_224, undefined, t130569, uint32_t(2)); })))); double m3_59977 = (num(f3_59962) / num(add(Value(z_59976), dz_59963))); double W8_59978 = (((num(get(box10_59967, NM(4), SITE(89265))) * (z_59976 + 26.0)) / num(f3_59962)) + 8.0); double X02_59979 = (num(({ Value t130572 = get(K_59956, NM(77), SITE(89266)); add(t130572, Value((({ Value t130571 = get(box10_59967, NM(7), SITE(89267)); (num(t130571) - num(({ const Value t130570[] = {get(K_59956, NM(77), SITE(89268)), Value(1.0)}; call(PX_59964, undefined, t130570, uint32_t(2)); }))); }) / m3_59977))); })) - 4.0); const Value t130577 = listOf(({ const Value t130573[] = {({ const Value t130574[] = {Value(52.0), Value(i_59975)}; call(G.hash_224, undefined, t130574, uint32_t(2)); }), Value(W8_59978), Value((({ Value t130576 = get(self, NM(1192), SITE(89269)); (num(t130576) * (0.75 + (0.3 * num(({ const Value t130575[] = {Value(53.0), Value(i_59975)}; call(G.hash_224, undefined, t130575, uint32_t(2)); }))))); }) + X02_59979))}; call(G.pass_1474, undefined, t130573, uint32_t(3)); })); Value d_59980 = element(t130577, 0.0); Value j_59981 = element(t130577, 1.0); Value x_59982 = ({ const Value t130578[] = {add(Value(X02_59979), d_59980), Value(z_59976)}; call(PX_59964, undefined, t130578, uint32_t(2)); }); double hop2_59983 = std::fabs(std::sin(({ double t130580 = (num(time_59968) * num(add(Value(1.1), ({ const Value t130579[] = {Value(54.0), Value(i_59975)}; call(G.hash_224, undefined, t130579, uint32_t(2)); })))); (t130580 + i_59975); }))); Value y_59984 = ({ const Value t130581[] = {({ Value t130587 = ({ const Value t130582 = world_59966; ({ const Value t130583[] = {({ Value t130584 = get(K_59956, NM(77), SITE(89270)); add(t130584, Value(((num(x_59982) - num(get(A3_59957, NM(1187), SITE(89271)))) / m3_59977))); })}; invoke(t130582, NM(40), SITE(89272), t130583, uint32_t(1)); }); }); add(t130587, Value((hop2_59983 * (0.4 + ({ double t130586 = (5.5 * num(st4_59969)); (t130586 * num(({ const Value t130585[] = {Value(55.0), Value(i_59975), j_59981}; call(G.hash_224, undefined, t130585, uint32_t(3)); }))); }))))); }), Value(z_59976)}; call(PY_59965, undefined, t130581, uint32_t(2)); }); double q2_59985 = ({ double t130589 = (num(time_59968) * (4.0 + (6.0 * num(({ const Value t130588[] = {Value(56.0), Value(i_59975)}; call(G.hash_224, undefined, t130588, uint32_t(2)); }))))); (t130589 + (i_59975 * 1.7)); }); double r_59986 = Jmax(1.0, (0.13 * m3_59977)); double a2_59987 = (std::cos(q2_59985) * r_59986); double b_59988 = (std::sin((q2_59985 * 1.3)) * r_59986);
if (((z_59976 > 27.4) && (z_59976 < 36.6))) {
continue;
}
(void)({ const Value t130590 = c2_59958; ({ const Value t130591[] = {Value((num(x_59982) - a2_59987)), Value((num(y_59984) - b_59988))}; invoke(t130590, NM(166), SITE(89273), t130591, uint32_t(2)); }); });
(void)({ const Value t130592 = c2_59958; ({ const Value t130593[] = {add(x_59982, Value((b_59988 * 0.4))), Value((num(y_59984) - (a2_59987 * 0.4)))}; invoke(t130592, NM(165), SITE(89274), t130593, uint32_t(2)); }); });
(void)({ const Value t130594 = c2_59958; ({ const Value t130595[] = {add(x_59982, Value(a2_59987)), add(y_59984, Value(b_59988))}; invoke(t130594, NM(165), SITE(89275), t130595, uint32_t(2)); }); });
(void)({ const Value t130596 = c2_59958; ({ const Value t130597[] = {Value((num(x_59982) - (b_59988 * 0.4))), add(y_59984, Value((a2_59987 * 0.4)))}; invoke(t130596, NM(165), SITE(89276), t130597, uint32_t(2)); }); });
(void)({ const Value t130598 = c2_59958; invoke(t130598, NM(164), SITE(89277), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t130602 = ({ const Value t130599[] = {({ const Value t130600 = L3_59960; ({ const Value t130601[] = {element(cols_59973, k_59974)}; invoke(t130600, NM(267), SITE(89278), t130601, uint32_t(1)); }); }), Value(0.9)}; call(css12_59959, undefined, t130599, uint32_t(2)); }); set(c2_59958, NM(25), t130602, SITE(89279)); t130602; });
(void)({ const Value t130603 = c2_59958; invoke(t130603, NM(161), SITE(89280), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 51713
Value w9555(const Call& c) { (void)c;   const Value p_60280 = c.fn->held_()[0]; const Value w_60283 = c.fn->held_()[1];  const Value t131408 = listOf(c[0]); Value t_60286 = element(t131408, 0.0); Value y_60287 = element(t131408, 1.0); Value z_60288 = element(t131408, 2.0); Value c2_60289 = element(t131408, 3.0); 
return ({ const Value t131409 = p_60280; ({ const Value t131410[] = {t_60286, Value((num(w_60283) / 2.0)), y_60287, z_60288, ({ const Value t131411 = c2_60289; truthy(t131411) ? t131411 : TX(7078); })}; invoke(t131409, NM(122), SITE(89747), t131410, uint32_t(5)); }); });
}
// box4 51715
Value w9556(const Call& c) { Globals& G = *now_; (void)c;     Value p_60290 = c[0]; Value t_60291 = c[1]; Value t131412 = c[2]; if (t131412.undef()) t131412 = Value(object()); Value s2_60292 = t131412; 
(void)({ const Value t131413 = p_60290; ({ const Value t131414[] = {Value(0.0), Value(0.0), Value(0.42), Value(0.27), ({ const Value t131415 = p_60290; ({ const Value t131416[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.27), listed({Value(0.0), TX(7079)}), listed({Value(1.0), G.CARD_1498})}; invoke(t131415, NM(236), SITE(89748), t131416, uint32_t(6)); }); })}; invoke(t131413, NM(126), SITE(89749), t131414, uint32_t(5)); }); });
(void)({ const Value t131417 = p_60290; ({ const Value t131418[] = {listed({listed({Value(0.0), Value(0.27)}), listed({Value((-0.05)), Value(0.31)})}), G.CARD_1498, Value(0.018)}; invoke(t131417, NM(183), SITE(89750), t131418, uint32_t(3)); }); });
(void)({ const Value t131419 = p_60290; ({ const Value t131420[] = {listed({listed({Value(0.42), Value(0.27)}), listed({Value(0.47), Value(0.31)})}), G.CARD_1498, Value(0.018)}; invoke(t131419, NM(183), SITE(89751), t131420, uint32_t(3)); }); });
(void)({ const Value t131421 = p_60290; ({ const Value t131422[] = {Value(0.17), Value(0.2), Value(0.08), Value(0.07), TX(7080), Value(0.0)}; invoke(t131421, NM(126), SITE(89752), t131422, uint32_t(6)); }); });
Value l_60293 = ({ const Value t131423 = t_60291; ({ const Value t131424[] = {TX(488)}; invoke(t131423, NM(20), SITE(89753), t131424, uint32_t(1)); }); });
(void)({ const Value t131425 = l_60293; ({ const Value t131426[] = {Value(function(w9557, "", 2, {p_60290, l_60293}, 2))}; invoke(t131425, NM(21), SITE(89754), t131426, uint32_t(1)); }); });
return undefined;
}
// drainer 51843
Value w9580(const Call& c) { (void)c;     Value p_60364 = c[0]; Value t_60365 = c[1]; 
(void)({ const Value t131630 = p_60364; ({ const Value t131631[] = {Value(0.0), Value(0.34), Value(0.4)}; invoke(t131630, NM(315), SITE(89875), t131631, uint32_t(3)); }); });
for (Walk t131632(listed({Value((-1.0)), Value(1.0)})); t131632.next();) { Value d_60366 = t131632.now();
(void)({ const Value t131633 = p_60364; ({ const Value t131634[] = {Value((num(d_60366) * 0.24)), Value(0.04), Value(0.04), TX(210)}; invoke(t131633, NM(112), SITE(89876), t131634, uint32_t(4)); }); });
}
(void)({ const Value t131635 = p_60364; ({ const Value t131636[] = {Value((-0.26)), Value(0.06), Value(0.52), Value(0.42), ({ const Value t131637 = p_60364; ({ const Value t131638[] = {Value((-0.26)), Value(0.0), Value(0.26), Value(0.0), listed({Value(0.0), TX(7132)}), listed({Value(0.4), TX(7010)}), listed({Value(1.0), TX(7133)})}; invoke(t131637, NM(236), SITE(89877), t131638, uint32_t(7)); }); }), Value(1.0), Value(0.05)}; invoke(t131635, NM(126), SITE(89878), t131636, uint32_t(7)); }); });
(void)({ const Value t131639 = p_60364; ({ const Value t131640[] = {Value((-0.03)), Value(0.48), Value(0.06), Value(0.5), TX(4307)}; invoke(t131639, NM(126), SITE(89879), t131640, uint32_t(5)); }); });
(void)({ const Value t131641 = p_60364; ({ const Value t131642[] = {listed({listed({Value((-0.2)), Value(1.12)}), listed({Value(0.2), Value(1.12)}), listed({Value(0.04), Value(0.95)}), listed({Value((-0.04)), Value(0.95)})}), TX(1636)}; invoke(t131641, NM(221), SITE(89880), t131642, uint32_t(2)); }); });
return undefined;
}
// spotOf 54857
Value w9786(const Call& c) { Globals& G = *now_; (void)c;     Value w_61302 = c[0]; Value s2_61303 = c[1]; Value t_61304 = c[2]; Value d_61305 = c[3]; Value el2_61306 = c[4]; Value here3_61307 = c[5]; 
Value a2_61308 = ({ Value t133426; t133426 = ({ const Value t133428 = get(({ const Value t133427[] = {w_61302}; call(G.heavenOf_1438, undefined, t133427, uint32_t(1)); }), NM(90), SITE(91018)); if (t133428.none()) goto L133425; get(t133428, NM(95), SITE(91019)); }); L133425: t133426; });
if (truthy(({ const Value t133430 = ({ const bool t133429 = !truthy(a2_61308); t133429 ? Value(t133429) : get(get(w_61302, NM(78), SITE(91020)), NM(848), SITE(91021)); }); truthy(t133430) ? t133430 : Value(less(el2_61306, Value(3.0), 0)); }))) {
return Value(0.0);
}
Value dark5_61309 = ({ const Value t133431[] = {Value(({ const double t133434 = ({ Value t133432 = get(a2_61308, NM(568), SITE(91022)); Value t133433 = get(a2_61308, NM(175), SITE(91023)); Jmax(Jmax(num(t133432), num(t133433)), (0.8 * num(get(a2_61308, NM(1170), SITE(91024))))); }); truthy(t133434) ? t133434 : 0.0; }))}; call(G.clamp4_220, undefined, t133431, uint32_t(1)); }); double back5_61310 = ({ Value t133437 = ({ const Value t133435[] = {Value((-std::cos(num(d_61305)))), Value((-0.2)), Value(0.5)}; call(G.ease_223, undefined, t133435, uint32_t(3)); }); Jmax(Jmax(num(t133437), (0.85 * num(({ const Value t133436[] = {el2_61306, Value(26.0), Value(44.0)}; call(G.ease_223, undefined, t133436, uint32_t(3)); })))), 0.55); });
return Value(({ double t133446 = ({ double t133443 = ({ double t133439 = (num(dark5_61309) * back5_61310); (t133439 * num(({ const Value t133438[] = {el2_61306, Value(3.0), Value(10.0)}; call(G.ease_223, undefined, t133438, uint32_t(3)); }))); }); (t133443 * num(({ const Value t133440[] = {({ const Value t133441[] = {get(w_61302, NM(106), SITE(91025)), Value(884.0), Value(({ double t133442 = (num(s2_61303) / 7000.0); (t133442 + (num(t_61304) * 0.8)); }))}; call(G.noise_225, undefined, t133441, uint32_t(3)); }), Value((-0.25)), Value(0.12)}; call(G.ease_223, undefined, t133440, uint32_t(3)); }))); }); (t133446 * (1.0 - num(({ const Value t133444[] = {({ const Value t133445 = get(here3_61307, NM(103), SITE(91026)); truthy(t133445) ? t133445 : Value(0.0); }), Value(0.02), Value(0.2)}; call(G.ease_223, undefined, t133444, uint32_t(3)); })))); }));
}
// malga 59673
Value w9834(const Call& c) { Globals& G = *now_; (void)c;     Value K_61657 = c[0]; Value i_61658 = c[1]; Value T4_61659 = c[2]; 
Value P14_61660 = f126(K_61657, T4_61659, made(SHAPE(1270), {Value(1.0), Value((less(({ const Value t134356 = T4_61659; ({ const Value t134357[] = {Value(1.0)}; invoke(t134356, NM(126), SITE(91548), t134357, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value wood4_61661 = listed({Value(118.0), Value(86.0), Value(62.0)});
(void)({ const Value t134358 = P14_61660; ({ const Value t134359[] = {Value(0.0), Value((-0.4)), Value(30.0), Value(3.2), Value(4.4), G.STONE2_1763, listed({Value(128.0), Value(112.0), Value(98.0)}), Value(0.0), Value(0.9)}; invoke(t134358, NM(151), SITE(91549), t134359, uint32_t(9)); }); });
(void)({ const Value t134360 = P14_61660; ({ const Value t134361[] = {Value(0.0), Value(1.4), Value(30.0), Value(2.0), wood4_61661, Value(false)}; invoke(t134360, NM(82), SITE(91550), t134361, uint32_t(6)); }); });
(void)({ const Value t134362 = P14_61660; ({ const Value t134363[] = {Value(2.0), Value(0.6), Value(6.0), Value(1.0), Value(4.6), Value(0.0), Value(1.0), Value(1.0), get(i_61658, NM(106), SITE(91551))}; invoke(t134362, NM(254), SITE(91552), t134363, uint32_t(9)); }); });
(void)({ const Value t134364 = P14_61660; ({ const Value t134365[] = {Value((-24.0)), Value((-0.4)), Value(17.0), Value(5.0), Value(4.6), listed({Value(204.0), Value(196.0), Value(178.0)}), listed({Value(118.0), Value(96.0), Value(80.0)}), Value(0.0), Value(1.0)}; invoke(t134364, NM(151), SITE(91553), t134365, uint32_t(9)); }); });
(void)({ const Value t134366 = P14_61660; ({ const Value t134367[] = {Value((-24.0)), Value(2.8), Value(17.0), Value(2.4), wood4_61661}; invoke(t134366, NM(82), SITE(91554), t134367, uint32_t(5)); }); });
(void)({ const Value t134368 = P14_61660; ({ const Value t134369[] = {Value((-22.0)), Value(3.2), Value(4.0), Value(1.0), Value(4.0), Value(0.0), Value(1.0), Value(1.1), add(get(i_61658, NM(106), SITE(91555)), Value(1.0))}; invoke(t134368, NM(254), SITE(91556), t134369, uint32_t(9)); }); });
(void)({ const Value t134370 = P14_61660; ({ const Value t134371[] = {Value((-22.0)), Value(0.8), Value(4.0), Value(1.0), Value(4.0), Value(0.0), Value(1.0), Value(1.2), add(get(i_61658, NM(106), SITE(91557)), Value(2.0))}; invoke(t134370, NM(254), SITE(91558), t134371, uint32_t(9)); }); });
(void)({ const Value t134372 = P14_61660; ({ const Value t134373[] = {Value((-20.4)), Value((-0.4)), Value(1.1), Value(2.4), listed({Value(92.0), Value(64.0), Value(46.0)})}; invoke(t134372, NM(82), SITE(91559), t134373, uint32_t(5)); }); });
(void)({ const Value t134374 = P14_61660; ({ const Value t134375[] = {Value(13.4), Value((-0.4)), Value(2.4), Value(3.0), listed({Value(84.0), Value(60.0), Value(44.0)})}; invoke(t134374, NM(82), SITE(91560), t134375, uint32_t(5)); }); });
(void)({ const Value t134376 = P14_61660; ({ const Value t134377[] = {Value((-12.0)), Value(10.0), Value(0.3), Value(1.8), Value(9.0), Value(0.4), Value(7.0)}; invoke(t134376, NM(260), SITE(91561), t134377, uint32_t(7)); }); });
(void)({ const Value t134378 = P14_61660; ({ const Value t134379[] = {listed({listed({listed({Value(34.0), Value(0.0)}), listed({Value(34.0), Value(7.0)})})}), get(P14_61660, NM(239), SITE(91562)), Value(0.9)}; invoke(t134378, NM(246), SITE(91563), t134379, uint32_t(3)); }); });
(void)({ const Value t134380 = P14_61660; ({ const Value t134381[] = {listed({listed({Value(34.0), Value(7.0)}), listed({Value(36.2), Value(6.8)}), listed({Value(36.2), Value(5.4)}), listed({Value(34.0), Value(5.5)})}), listed({Value(70.0), Value(130.0), Value(84.0)}), Value(false)}; invoke(t134380, NM(245), SITE(91564), t134381, uint32_t(3)); }); });
{ double e_61662 = 0.0;
for (; (e_61662 < 4.0); (e_61662 = (e_61662 + 1.0))) {
(void)({ const Value t134383 = P14_61660; ({ const Value t134384[] = {Value(((-5.0) + (e_61662 * 9.0))), Value((-0.4)), Value(5.0), Value(0.9), listed({Value(150.0), Value(112.0), Value(76.0)}), Value(false)}; invoke(t134383, NM(82), SITE(91565), t134384, uint32_t(6)); }); });
} }
if (less(get(K_61657, NM(332), SITE(91566)), Value(0.3), 0)) {
(void)({ Value t134386; t134386 = ({ const Value t134387 = K_61657; const Value t134388 = get(t134387, NM(1446), SITE(91567)); if (t134388.none()) goto L134385; ({ const Value t134389[] = {made(SHAPE(1584), {get(i_61658, NM(77), SITE(91568)), get(i_61658, NM(108), SITE(91569)), Value(double(i32(num(get(i_61658, NM(106), SITE(91570)))) & i32(4095.0))), get(T4_61659, NM(126), SITE(91571))}), TX(6525), made(SHAPE(959), {Value(5.0)})}; call(t134388, t134387, t134389, uint32_t(3)); }); }); L134385: t134386; });
}
return undefined;
}
// observatory 60070
Value w9862(const Call& c) { Globals& G = *now_; (void)c;     Value K_61913 = c[0]; Value i_61914 = c[1]; Value T4_61915 = c[2]; 
Value P14_61916 = f126(K_61913, T4_61915, made(SHAPE(807), {({ const Value t135142 = K_61913; ({ const Value t135143[] = {Value(0.8), get(T4_61915, NM(235), SITE(92042))}; invoke(t135142, NM(30), SITE(92043), t135143, uint32_t(2)); }); })}));
(void)({ const Value t135144 = P14_61916; ({ const Value t135145[] = {listed({listed({Value((-30.0)), Value((-8.0))}), listed({Value((-20.0)), Value(2.0)}), listed({Value(26.0), Value(2.0)}), listed({Value(36.0), Value((-8.0))})}), G.GRANITE_1765}; invoke(t135144, NM(245), SITE(92044), t135145, uint32_t(2)); }); });
(void)({ const Value t135146 = P14_61916; ({ const Value t135147[] = {Value((-16.0)), Value(1.0), Value(15.0), Value(8.0), listed({Value(196.0), Value(186.0), Value(168.0)})}; invoke(t135146, NM(82), SITE(92045), t135147, uint32_t(5)); }); });
(void)({ const Value t135148 = P14_61916; ({ const Value t135149[] = {listed({listed({Value((-17.0)), Value(9.0)}), listed({Value((-8.5)), Value(13.0)}), listed({Value(0.0), Value(9.0)})}), ({ const Value t135150 = P14_61916; ({ const Value t135151[] = {listed({Value(110.0), Value(96.0), Value(88.0)})}; invoke(t135150, NM(249), SITE(92046), t135151, uint32_t(1)); }); })}; invoke(t135148, NM(245), SITE(92047), t135149, uint32_t(2)); }); });
(void)({ const Value t135152 = P14_61916; ({ const Value t135153[] = {Value((-14.0)), Value(3.0), Value(4.0), Value(1.0), Value(3.2), Value(0.0), Value(1.4), Value(2.0), get(i_61914, NM(106), SITE(92048))}; invoke(t135152, NM(254), SITE(92049), t135153, uint32_t(9)); }); });
(void)({ const Value t135154 = P14_61916; ({ const Value t135155[] = {Value(6.0), Value(1.0), Value(12.0), Value(9.0), listed({Value(216.0), Value(214.0), Value(206.0)})}; invoke(t135154, NM(255), SITE(92050), t135155, uint32_t(5)); }); });
Value l_61917 = Value(array());
{ double e_61918 = 0.0;
for (; (e_61918 <= 12.0); (e_61918 = (e_61918 + 1.0))) {
{
double u_61919 = ((M_PI * e_61918) / 12.0);
(void)({ const Value t135157 = l_61917; ({ const Value t135158[] = {listed({Value((12.0 + (std::cos(u_61919) * 6.6))), Value((10.0 + (std::sin(u_61919) * 6.4)))})}; invoke(t135157, NM(2), SITE(92051), t135158, uint32_t(1)); }); });
}
} }
(void)({ const Value t135159 = P14_61916; ({ const Value t135160[] = {l_61917, listed({Value(222.0), Value(224.0), Value(222.0)})}; invoke(t135159, NM(245), SITE(92052), t135160, uint32_t(2)); }); });
(void)({ const Value t135161 = P14_61916; ({ const Value t135162[] = {listed({listed({listed({Value(12.0), Value(10.0)}), listed({Value(12.0), Value(16.4)})}), listed({listed({Value(10.0), Value(10.0)}), listed({Value(10.6), Value(16.2)})})}), get(P14_61916, NM(239), SITE(92053)), Value(0.8)}; invoke(t135161, NM(246), SITE(92054), t135162, uint32_t(3)); }); });
return undefined;
}
// dorfkirche 60440
Value w9912(const Call& c) { (void)c;     Value K_62132 = c[0]; Value i_62133 = c[1]; Value T4_62134 = c[2]; 
Value m3_62135 = get(T4_62134, NM(235), SITE(92425));
(void)({ double t135747 = ({ Value t135746 = get(T4_62134, NM(83), SITE(92426)); (num(t135746) - (9.0 * num(m3_62135))); }); Value t135748 = get(T4_62134, NM(8), SITE(92427)); f237(K_62132, Value(t135747), t135748, m3_62135, made(SHAPE(1272), {get(i_62133, NM(106), SITE(92428)), Value((Jmod(num(get(i_62133, NM(106), SITE(92429))), 3.0) > 0.0)), get(T4_62134, NM(240), SITE(92430)), get(T4_62134, NM(48), SITE(92431))})); });
return undefined;
}
// species 60984
Value w9985(const Call& c) { (void)c;     Value r_62431 = c[0]; 
return (less(r_62431, Value(0.5), 0) ? listed({TX(82), Value(6.0), Value(12.0)}) : (less(r_62431, Value(0.8), 0) ? listed({TX(1773), Value(12.0), Value(22.0)}) : listed({TX(88), Value(1.2), Value(3.0)})));
}
// function 61334
Value w10021(const Call& c) { Globals& G = *now_; (void)c;   const double t_62574 = num(c.fn->held_()[0]);  Value e_62577 = c[0]; 
double u_62578 = (t_62574 + ((num(e_62577) * G.TAU7_390) / 8.0));
return listed({listed({Value((3.0 - (std::cos(u_62578) * 0.75))), Value((1.5 - (std::sin(u_62578) * 0.75)))}), listed({Value((3.0 + (std::cos(u_62578) * 0.75))), Value((1.5 + (std::sin(u_62578) * 0.75)))})});
}
// shape6 61617
Value w10056(const Call& c) { (void)c;     Value up6_62746 = c[0]; Value down5_62747 = c[1]; Value flat10_62748 = c[2]; Value tall2_62749 = c[3]; 
return Value(function(w10057, "", 5, {up6_62746, down5_62747, flat10_62748, tall2_62749}, 2));
}
// function 61617
Value w10057(const Call& c) { Globals& G = *now_; (void)c;   const Value up6_62746 = c.fn->held_()[0]; const Value down5_62747 = c.fn->held_()[1]; const Value flat10_62748 = c.fn->held_()[2]; const Value tall2_62749 = c.fn->held_()[3];  Value X_62750 = c[0]; Value z_62751 = c[1]; Value base10_62752 = c[2]; Value k_62753 = c[3]; Value sd_62754 = c[4]; 
double off3_62755 = Jmax(0.0, (num(z_62751) - 36.0)); double n3_62756 = ({ double t136925 = ({ double t136923 = (num(({ const Value t136921[] = {sd_62754, k_62753, Value((num(X_62750) / ((num(z_62751) * 0.42) + 230.0)))}; call(G.noise_225, undefined, t136921, uint32_t(3)); })) * 0.6); (t136923 + (num(({ const Value t136922[] = {sd_62754, add(k_62753, Value(40.0)), Value((num(X_62750) / ((num(z_62751) * 0.15) + 70.0)))}; call(G.noise_225, undefined, t136922, uint32_t(3)); })) * 0.28)); }); (t136925 + (num(({ const Value t136924[] = {sd_62754, add(k_62753, Value(80.0)), Value((num(X_62750) / ((num(z_62751) * 0.05) + 22.0)))}; call(G.noise_225, undefined, t136924, uint32_t(3)); })) * 0.12)); }); Value side7_62757 = ({ const Value t136926[] = {Value(((num(({ const Value t136927[] = {sd_62754, Value(610.0), Value((num(X_62750) / 2600.0))}; call(G.noise_225, undefined, t136927, uint32_t(3)); })) * 1.7) - 0.16)), Value((-1.0)), Value(1.0)}; call(G.clamp4_220, undefined, t136926, uint32_t(3)); }); Value near13_62758 = add(add(base10_62752, Value(({ double t136929 = ((Jmin(off3_62755, 620.0) * num((less(side7_62757, Value(0.0), 1) ? up6_62746 : down5_62747))) * num(side7_62757)); (t136929 * num(({ const Value t136928[] = {Value(off3_62755), Value(0.0), flat10_62748}; call(G.ease_223, undefined, t136928, uint32_t(3)); }))); }))), Value(((off3_62755 * 0.035) * n3_62756)));
if (less(z_62751, Value(500.0), 0)) {
return near13_62758;
}
Value open11_62759 = ({ const Value t136930[] = {({ const Value t136931[] = {sd_62754, add(Value(614.0), k_62753), Value((num(X_62750) / (num(z_62751) * 1.5)))}; call(G.noise_225, undefined, t136931, uint32_t(3)); }), Value((-0.5)), Value(0.35)}; call(G.ease_223, undefined, t136930, uint32_t(3)); }); double r_62760 = (1.0 - std::fabs(num(({ const Value t136932[] = {sd_62754, k_62753, Value((num(X_62750) / ((num(z_62751) * 0.55) + 300.0)))}; call(G.noise_225, undefined, t136932, uint32_t(3)); })))); double far7_62761 = ({ Value t136935 = add(base10_62752, Value((({ double t136933 = (num(z_62751) * num(tall2_62749)); (t136933 * (0.28 + (0.72 * num(open11_62759)))); }) * ((0.45 + ((0.55 * r_62760) * r_62760)) + (0.22 * n3_62756))))); (num(t136935) - (less(side7_62757, Value(0.0), 0) ? ({ double t136934 = (num(down5_62747) * 260.0); (t136934 * (-num(side7_62757))); }) : 0.0)); });
return ({ const Value t136936[] = {near13_62758, Value(far7_62761), ({ const Value t136937[] = {Value(std::log(num(z_62751))), Value(std::log(470.0)), Value(std::log(1500.0))}; call(G.ease_223, undefined, t136937, uint32_t(3)); })}; call(G.mix3_221, undefined, t136936, uint32_t(3)); });
}
// rider4 63247
Value w10181(const Call& c) { Globals& G = *now_; (void)c;     Value K_63399 = c[0]; Value X_63400 = c[1]; Value z_63401 = c[2]; Value dir_63402 = c[3]; Value seed2_63403 = c[4]; Value walk5_63404 = c[5]; 
double m3_63405 = ({ Value t138815 = get(K_63399, NM(181), SITE(94303)); (num(t138815) / num(add(z_63401, get(K_63399, NM(285), SITE(94304))))); }); Value x_63406 = ({ const Value t138816 = K_63399; ({ const Value t138817[] = {X_63400, z_63401}; invoke(t138816, NM(296), SITE(94305), t138817, uint32_t(2)); }); }); Value y_63407 = ({ const Value t138818 = K_63399; ({ const Value t138819[] = {({ const Value t138820 = get(K_63399, NM(78), SITE(94306)); ({ const Value t138821[] = {X_63400, z_63401}; invoke(t138820, NM(53), SITE(94307), t138821, uint32_t(2)); }); }), z_63401}; invoke(t138818, NM(297), SITE(94308), t138819, uint32_t(2)); }); }); Value P14_63408 = ({ const Value t138822[] = {K_63399, x_63406, y_63407, Value(m3_63405), ({ const Value t138823 = K_63399; ({ const Value t138824[] = {get(K_63399, NM(48), SITE(94309)), Value(0.85)}; invoke(t138823, NM(233), SITE(94310), t138824, uint32_t(2)); }); }), dir_63402}; call(G.pen4_1889, undefined, t138822, uint32_t(6)); }); Value o_63409 = ({ const Value t138825 = K_63399; ({ const Value t138826[] = {seed2_63403}; invoke(t138825, NM(353), SITE(94311), t138826, uint32_t(1)); }); }); double bob_63411 = (equal(walk5_63404, ({ 0.0; undefined; })) ? 0.0 : (0.04 * std::sin((num(walk5_63404) * 2.0)))); const Value t138827 = K_63399; needObject(t138827); Value c2_63412 = get(t138827, NM(128), SITE(94312));
(void)({ const Value t138828 = K_63399; ({ const Value t138829[] = {TX(1942), X_63400, z_63401, made(SHAPE(453), {dir_63402, walk5_63404, Value(((equal(walk5_63404, ({ 0.0; undefined; })) && (std::sin(num(add(Value((num(get(K_63399, NM(123), SITE(94313))) * 0.13)), seed2_63403))) > 0.3)) ? 1.0 : 0.0)), ({ Value t138830 = listed({TX(7441), TX(441), TX(7442), TX(7443)}); element(t138830, Jmod(num(seed2_63403), 4.0)); }), TX(7444), add(Value((num(get(K_63399, NM(123), SITE(94314))) * 1.4)), seed2_63403)})}; invoke(t138828, NM(946), SITE(94315), t138829, uint32_t(4)); }); });
(void)({ const Value t138831 = TX(82); set(c2_63412, NM(157), t138831, SITE(94316)); t138831; });
Value leg3_63413 = listed({listed({Value(0.02), Value((1.66 + bob_63411))}), listed({Value(0.26), Value((1.22 + bob_63411))}), listed({Value(0.14), Value((0.82 + bob_63411))}), listed({Value(0.3), Value((0.8 + bob_63411))})}); double w_63414 = Jmax(1.3, (0.15 * m3_63405));
(void)({ const Value t138832 = P14_63408; ({ const Value t138833[] = {listed({leg3_63413}), ({ const Value t138834 = K_63399; ({ const Value t138835[] = {get(K_63399, NM(48), SITE(94317)), Value(0.8)}; invoke(t138834, NM(233), SITE(94318), t138835, uint32_t(2)); }); }), Value((w_63414 + 1.4))}; invoke(t138832, NM(246), SITE(94319), t138833, uint32_t(3)); }); });
(void)({ const Value t138836 = P14_63408; ({ const Value t138837[] = {listed({leg3_63413}), f10182(get(o_63409, NM(131), SITE(94320)), K_63399, z_63401), Value(w_63414)}; invoke(t138836, NM(246), SITE(94321), t138837, uint32_t(3)); }); });
(void)({ const Value t138838 = P14_63408; ({ const Value t138839[] = {listed({listed({listed({Value(0.0), Value((1.68 + bob_63411))}), listed({Value(0.03), Value((2.2 + bob_63411))})})}), f10182(get(o_63409, NM(130), SITE(94322)), K_63399, z_63401), Value(Jmax(2.0, (0.26 * m3_63405)))}; invoke(t138838, NM(246), SITE(94323), t138839, uint32_t(3)); }); });
(void)({ const Value t138840 = P14_63408; ({ const Value t138841[] = {listed({listed({listed({Value(0.04), Value((2.14 + bob_63411))}), listed({Value(0.2), Value((1.86 + bob_63411))}), listed({Value(0.46), Value((1.84 + bob_63411))})})}), f10182(get(o_63409, NM(130), SITE(94324)), K_63399, z_63401), Value(Jmax(1.1, (0.1 * m3_63405)))}; invoke(t138840, NM(246), SITE(94325), t138841, uint32_t(3)); }); });
(void)({ const Value t138842 = P14_63408; ({ const Value t138843[] = {listed({listed({listed({Value(0.46), Value((1.84 + bob_63411))}), listed({Value(1.06), Value(1.72)})})}), ({ const Value t138844 = K_63399; ({ const Value t138845[] = {get(K_63399, NM(48), SITE(94326)), Value(0.6)}; invoke(t138844, NM(233), SITE(94327), t138845, uint32_t(2)); }); }), Value(0.7)}; invoke(t138842, NM(246), SITE(94328), t138843, uint32_t(3)); }); });
(void)({ const Value t138846 = P14_63408; ({ const Value t138847[] = {Value(0.05), Value((2.4 + bob_63411)), Value(0.125), f10182(get(o_63409, NM(133), SITE(94329)), K_63399, z_63401)}; invoke(t138846, NM(231), SITE(94330), t138847, uint32_t(4)); }); });
(void)({ const Value t138848 = P14_63408; ({ const Value t138849[] = {listed({listed({Value((-0.2)), Value((2.47 + bob_63411))}), listed({Value((-0.08)), Value((2.47 + bob_63411))}), listed({Value((-0.06)), Value((2.66 + bob_63411))}), listed({Value(0.14), Value((2.66 + bob_63411))}), listed({Value(0.17), Value((2.47 + bob_63411))}), listed({Value(0.32), Value((2.45 + bob_63411))}), listed({Value(0.3), Value((2.42 + bob_63411))}), listed({Value((-0.18)), Value((2.42 + bob_63411))})}), f10182(({ Value t138850 = G.HATS2_1927; element(t138850, Jmod(num(seed2_63403), 4.0)); }), K_63399, z_63401), Value((m3_63405 > 6.0))}; invoke(t138848, NM(245), SITE(94331), t138849, uint32_t(3)); }); });
(void)({ const Value t138851 = TX(666); set(c2_63412, NM(157), t138851, SITE(94332)); t138851; });
return undefined;
}
// function 63396
Value w10209(const Call& c) { (void)c;   const Value K_63529 = c.fn->held_()[0]; const Value q2_63530 = c.fn->held_()[1]; const double go4_63535 = num(c.fn->held_()[2]); const double dir_63536 = num(c.fn->held_()[3]);   
return ({ const Value t139154 = K_63529; ({ const Value t139155[] = {TX(513), Value((num(add(get(q2_63530, NM(77), SITE(94561)), Value(go4_63535))) - 17.0)), get(q2_63530, NM(108), SITE(94562)), made(SHAPE(399), {Value(dir_63536), Value((go4_63535 / 0.3)), ({ Value t139156 = listed({TX(7480), TX(7481), TX(7482)}); element(t139156, Jmod(num(get(q2_63530, NM(110), SITE(94563))), 3.0)); }), Value((num(get(K_63529, NM(123), SITE(94564))) * 5.0))})}; invoke(t139154, NM(946), SITE(94565), t139155, uint32_t(4)); }); });
}
// function 66083
Value w10423(const Call& c) { (void)c;     Value a2_64490 = c[0]; 
return listed({listed({a2_64490, Value(0.0)}), listed({a2_64490, Value(3.0)})});
}
// saltcamp 67309
Value w10547(const Call& c) { Globals& G = *now_; (void)c;     Value K_65261 = c[0]; Value q2_65262 = c[1]; Value T4_65263 = c[2]; 
Value P14_65264 = f126(K_65261, T4_65263, undefined);
(void)({ const Value t143266[] = {P14_65264, Value((-4.0)), Value(4.4), Value(2.0), listed({Value(220.0), Value(150.0), Value(70.0)})}; call(G.tent_2074, undefined, t143266, uint32_t(5)); });
(void)({ const Value t143267[] = {P14_65264, Value(1.4), Value(3.6), Value(1.7), listed({Value(90.0), Value(130.0), Value(150.0)})}; call(G.tent_2074, undefined, t143267, uint32_t(5)); });
(void)({ const Value t143268[] = {K_65261, q2_65262, Value(8.0), TX(312), Value(7.0), TX(7789), Value((-1.0))}; call(G.lying2_2070, undefined, t143268, uint32_t(7)); });
if (truthy(({ const Value t143269[] = {K_65261}; call(G.out5_2062, undefined, t143269, uint32_t(1)); }))) {
{
(void)({ const Value t143270[] = {K_65261, q2_65262, Value((-1.2)), made(SHAPE(4), {TX(866), Value(1.0)})}; call(G.one4_2065, undefined, t143270, uint32_t(4)); });
(void)({ const Value t143271[] = {K_65261, q2_65262, Value(3.8), made(SHAPE(210), {TX(623), Value((-1.0))}), Value(1.0)}; call(G.one4_2065, undefined, t143271, uint32_t(5)); });
}
}
if (less(get(get(K_65261, NM(171), SITE(97041)), NM(203), SITE(97042)), Value(0.3), 1)) {
(void)({ const Value t143272 = P14_65264; ({ const Value t143273[] = {Value(1.4), Value(0.8), Value(2.4), G.WARM4_392, Value(0.5)}; invoke(t143272, NM(259), SITE(97043), t143273, uint32_t(5)); }); });
}
return undefined;
}
// snowshoes 67880
Value w10607(const Call& c) { Globals& G = *now_; (void)c;     Value K_65589 = c[0]; Value q2_65590 = c[1]; Value T4_65591 = c[2]; 
(void)({ const Value t144097[] = {K_65589, q2_65590, Value(2.0), Value(6.0), made(SHAPE(1689), {TX(619), Value(3.0)})}; call(G.walkers_2079, undefined, t144097, uint32_t(5)); });
return undefined;
}
// function 69933
Value w10797(const Call& c) { Globals& G = *now_; (void)c;     Value s2_66659 = c[0]; 
return ({ const Value t146488[] = {add(s2_66659, Value(40.0)), made(SHAPE(1711), {Value(0.16), Value(0.62), Value(0.06), Value(8.0), Value(0.85)})}; call(G.round6_2123, undefined, t146488, uint32_t(2)); });
}
// photo 70723
Value w10924(const Call& c) { Globals& G = *now_; (void)c;     Value K_67179 = c[0]; Value q2_67180 = c[1]; Value T4_67181 = c[2]; 
(void)({ const Value t147746[] = {K_67179, q2_67180, made(SHAPE(1738), {({ Value t147749 = listed({TX(2056), TX(1974), TX(1051), TX(1959)}); element(t147749, double(i32((num(({ const Value t147747 = T4_67181; ({ const Value t147748[] = {Value(1.0)}; invoke(t147747, NM(126), SITE(99678), t147748, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); }), Value((num(get(q2_67180, NM(77), SITE(99679))) - 5.0)), Value(5.0), ({ Value t147752 = listed({TX(7983), TX(1975), TX(7974)}); element(t147752, double(i32((num(({ const Value t147750 = T4_67181; ({ const Value t147751[] = {Value(2.0)}; invoke(t147750, NM(126), SITE(99680), t147751, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); })})}; call(G.van_2172, undefined, t147746, uint32_t(3)); });
{ double j_67182 = 0.0;
for (; ({ double t147756 = j_67182; (t147756 < (2.0 + double(i32((num(({ const Value t147754 = T4_67181; ({ const Value t147755[] = {Value(3.0)}; invoke(t147754, NM(126), SITE(99681), t147755, uint32_t(1)); }); })) * 2.0)) | i32(0.0)))); }); (j_67182 = (j_67182 + 1.0))) {
(void)({ const Value t147757 = K_67179; ({ const Value t147758[] = {({ Value t147759 = get(q2_67180, NM(77), SITE(99682)); add(t147759, Value((j_67182 * 1.4))); }), ({ Value t147760 = get(q2_67180, NM(108), SITE(99683)); add(t147760, Value((0.3 * j_67182))); }), ({ Obj* t147761 = object(6); copyInto(t147761, ({ const Value t147762 = K_67179; ({ const Value t147763[] = {({ Value t147764 = get(q2_67180, NM(110), SITE(99684)); add(t147764, Value(j_67182)); })}; invoke(t147762, NM(353), SITE(99685), t147763, uint32_t(1)); }); })); t147761->put(NM(143), Value((less(({ const Value t147765 = T4_67181; ({ const Value t147766[] = {Value((6.0 + j_67182))}; invoke(t147765, NM(126), SITE(99686), t147766, uint32_t(1)); }); }), Value(0.5), 0) ? 2.0 : 0.0))); t147761->put(NM(144), TX(1977)); t147761->put(NM(113), ((j_67182 == 1.0) ? TX(959) : TX(61))); t147761->put(NM(57), (truthy(j_67182) ? ({ 0.0; undefined; }) : TX(624))); t147761->put(NM(114), Value((truthy(j_67182) ? (-1.0) : 1.0))); Value{t147761}; })}; invoke(t147757, NM(125), SITE(99687), t147758, uint32_t(3)); }); });
} }
return undefined;
}
// function 70924
Value w10945(const Call& c) { (void)c;   const double k_67314 = num(c.fn->held_()[0]);  Value q2_67320 = c[0]; 
return (({ double t148050 = std::fabs((num(element(q2_67320, 0.0)) - k_67314)); (t148050 < (num(element(q2_67320, 2.0)) * 0.5)); }) ? ({ Value t148049 = element(q2_67320, 1.0); add(t148049, Value(({ double t148048 = ((num(element(q2_67320, 2.0)) * 0.8) * 0.9); (t148048 * std::sqrt((1.0 - Jpow(({ double t148047 = (num(element(q2_67320, 0.0)) - k_67314); (t148047 / num(element(q2_67320, 2.0))); }), 2.0)))); }))); }) : Value(0.0));
}
// board5 72194
Value w11060(const Call& c) { (void)c;     Value S37_67905 = c[0]; Value x_67906 = c[1]; Value w_67907 = c[2]; Value t149915 = c[3]; if (t149915.undef()) t149915 = Value(0.68); Value h4_67908 = t149915; Value col_67909 = c[4]; 
const Value t149916 = S37_67905; needObject(t149916); Value P14_67910 = get(t149916, NM(633), SITE(101153));
(void)({ const Value t149917 = P14_67910; ({ const Value t149918[] = {Value((num(x_67906) - (num(w_67907) / 2.0))), Value((num(h4_67908) - 0.09)), w_67907, Value(0.11), (truthy(col_67909) ? ({ const Value t149919 = S37_67905; ({ const Value t149920[] = {col_67909}; invoke(t149919, NM(240), SITE(101154), t149920, uint32_t(1)); }); }) : get(S37_67905, NM(621), SITE(101155)))}; invoke(t149917, NM(82), SITE(101156), t149918, uint32_t(5)); }); });
(void)({ const Value t149921 = P14_67910; ({ const Value t149922[] = {listed({listed({listed({Value(((num(x_67906) - (num(w_67907) / 2.0)) + 0.12)), Value(0.0)}), listed({Value(((num(x_67906) - (num(w_67907) / 2.0)) + 0.12)), Value((num(h4_67908) - 0.08))})}), listed({listed({Value((num(add(x_67906, Value((num(w_67907) / 2.0)))) - 0.12)), Value(0.0)}), listed({Value((num(add(x_67906, Value((num(w_67907) / 2.0)))) - 0.12)), Value((num(h4_67908) - 0.08))})})}), get(S37_67905, NM(621), SITE(101157)), get(S37_67905, NM(546), SITE(101158))}; invoke(t149921, NM(246), SITE(101159), t149922, uint32_t(3)); }); });
return undefined;
}
// function 72397
Value w11087(const Call& c) { (void)c;   const double x_67986 = num(c.fn->held_()[0]);  Value __67987 = c[0]; Value k_67988 = c[1]; 
return listed({listed({Value(((x_67986 - 0.46) + (num(k_67988) * 0.23))), Value(0.0)}), listed({Value(((x_67986 - 0.3) + (num(k_67988) * 0.15))), Value(0.66)})});
}
// skyscrapers 74374
Value w11235(const Call& c) { Globals& G = *now_; (void)c;     Value K_68872 = c[0]; Value i_68873 = c[1]; Value T4_68874 = c[2]; 
const Value t152619 = T4_68874; needObject(t152619); Value r_68875 = get(t152619, NM(126), SITE(102798)); const Value t152620 = K_68872; needObject(t152620); Value c2_68876 = get(t152620, NM(128), SITE(102799)); Value css12_68877 = get(t152620, NM(233), SITE(102800)); Value L3_68878 = get(t152620, NM(171), SITE(102801)); double m3_68879 = Jmax(num(get(T4_68874, NM(235), SITE(102802))), 0.3); Value P14_68880 = ({ const Value t152621[] = {K_68872, get(T4_68874, NM(83), SITE(102803)), add(get(T4_68874, NM(8), SITE(102804)), Value(2.0)), Value(m3_68879), get(T4_68874, NM(48), SITE(102805))}; call(G.pen5_2238, undefined, t152621, uint32_t(5)); }); Value l_68881 = Value(array());
(void)({ const double t152622 = 0.8; set(c2_68876, NM(162), Value(t152622), SITE(102806)); t152622; });
{ double j_68882 = 0.0;
for (; (j_68882 < 13.0); (j_68882 = (j_68882 + 1.0))) {
{
double a2_68883 = ({ double t152625 = ((j_68882 - 6.5) * 24.0); (t152625 + (12.0 * num(({ const Value t152624[] = {Value(1.0), Value(j_68882)}; call(r_68875, undefined, t152624, uint32_t(2)); })))); }); double mid5_68884 = (1.0 - (std::fabs((j_68882 - 6.0)) / 7.0)); double h4_68885 = ({ double t152628 = (18.0 + (30.0 * num(({ const Value t152626[] = {Value(2.0), Value(j_68882)}; call(r_68875, undefined, t152626, uint32_t(2)); })))); (t152628 + ((120.0 * mid5_68884) * num(({ const Value t152627[] = {Value(3.0), Value(j_68882)}; call(r_68875, undefined, t152627, uint32_t(2)); })))); }); double w_68886 = (13.0 + (9.0 * num(({ const Value t152629[] = {Value(4.0), Value(j_68882)}; call(r_68875, undefined, t152629, uint32_t(2)); })))); Value q2_68887 = ({ const Value t152630 = T4_68874; ({ const Value t152631[] = {({ Value t152633 = listed({listed({Value(186.0), Value(182.0), Value(172.0)}), listed({Value(150.0), Value(164.0), Value(172.0)}), listed({Value(204.0), Value(186.0), Value(156.0)})}); element(t152633, double(i32((num(({ const Value t152632[] = {Value(5.0), Value(j_68882)}; call(r_68875, undefined, t152632, uint32_t(2)); })) * 3.0)) | i32(0.0))); })}; invoke(t152630, NM(240), SITE(102807), t152631, uint32_t(1)); }); });
(void)({ const Value t152634 = P14_68880; ({ const Value t152635[] = {Value(a2_68883), Value(0.0), Value(w_68886), Value(h4_68885), q2_68887}; invoke(t152634, NM(82), SITE(102808), t152635, uint32_t(5)); }); });
if (less(({ const Value t152636[] = {Value(6.0), Value(j_68882)}; call(r_68875, undefined, t152636, uint32_t(2)); }), Value(0.35), 0)) {
{
(void)({ const Value t152637 = P14_68880; ({ const Value t152638[] = {Value((a2_68883 + (w_68886 * 0.14))), Value(h4_68885), Value((w_68886 * 0.72)), Value(5.0), q2_68887}; invoke(t152637, NM(82), SITE(102809), t152638, uint32_t(5)); }); });
(void)({ const Value t152639 = P14_68880; ({ const Value t152640[] = {Value((a2_68883 + (w_68886 * 0.3))), Value((h4_68885 + 5.0)), Value((w_68886 * 0.4)), Value(4.0), q2_68887}; invoke(t152639, NM(82), SITE(102810), t152640, uint32_t(5)); }); });
}
}
if ((h4_68885 > 80.0)) {
{
(void)({ const Value t152641 = P14_68880; ({ const Value t152642[] = {listed({listed({listed({Value((a2_68883 + (w_68886 / 2.0))), Value((less(({ const Value t152643[] = {Value(6.0), Value(j_68882)}; call(r_68875, undefined, t152643, uint32_t(2)); }), Value(0.35), 0) ? (h4_68885 + 9.0) : h4_68885))}), listed({Value((a2_68883 + (w_68886 / 2.0))), Value((h4_68885 + 16.0))})})})}; invoke(t152641, NM(246), SITE(102811), t152642, uint32_t(1)); }); });
if (truthy(get(T4_68874, NM(1097), SITE(102812)))) { (void)({ const Value t152644 = l_68881; ({ const Value t152645[] = {listed({Value((a2_68883 + (w_68886 / 2.0))), Value((h4_68885 + 16.0))})}; invoke(t152644, NM(2), SITE(102813), t152645, uint32_t(1)); }); });
 }
}
}
double rows3_68888 = Jmin(9.0, double(i32(((h4_68885 * m3_68879) / 5.0)) | i32(0.0))); double cols_68889 = Jmin(4.0, double(i32(((w_68886 * m3_68879) / 3.0)) | i32(0.0)));
if (less(get(L3_68878, NM(203), SITE(102814)), Value(0.01), 1)) {
{
(void)({ const Value t152647 = ({ const Value t152646[] = {G.WARM12_2229, Value((0.8 * num(get(L3_68878, NM(203), SITE(102815)))))}; call(css12_68877, undefined, t152646, uint32_t(2)); }); set(c2_68876, NM(25), t152647, SITE(102816)); t152647; });
{ double e_68890 = 0.0;
for (; (e_68890 < rows3_68888); (e_68890 = (e_68890 + 1.0))) {
{ double k_68891 = 0.0;
for (; (k_68891 < cols_68889); (k_68891 = (k_68891 + 1.0))) {
if (less(({ const Value t152650[] = {({ Value t152651 = get(i_68873, NM(106), SITE(102817)); add(t152651, Value(j_68882)); }), Value(e_68890), Value(k_68891)}; call(G.hash_224, undefined, t152650, uint32_t(3)); }), Value(0.5), 0)) {
(void)({ const Value t152652 = c2_68876; ({ const Value t152653[] = {({ const Value t152654 = P14_68880; ({ const Value t152655[] = {Value((a2_68883 + ((w_68886 * (k_68891 + 0.4)) / cols_68889)))}; invoke(t152654, NM(83), SITE(102818), t152655, uint32_t(1)); }); }), ({ const Value t152656 = P14_68880; ({ const Value t152657[] = {Value(((h4_68885 * (e_68890 + 0.7)) / rows3_68888))}; invoke(t152656, NM(241), SITE(102819), t152657, uint32_t(1)); }); }), Value(1.2), Value(1.2)}; invoke(t152652, NM(44), SITE(102820), t152653, uint32_t(4)); }); });
}
} }
} }
if (less(({ const Value t152658[] = {Value(7.0), Value(j_68882)}; call(r_68875, undefined, t152658, uint32_t(2)); }), Value(0.3), 0)) {
{
(void)({ const Value t152663 = ({ const Value t152659[] = {({ Value t152662 = G.NEON3_2233; element(t152662, ({ Value t152661 = G.COLS3_2234; element(t152661, Jmod(({ double t152660 = j_68882; (t152660 + std::floor((num(get(K_68872, NM(123), SITE(102821))) / 3.0))); }), 7.0)); })); }), Value((0.8 * num(get(L3_68878, NM(203), SITE(102822)))))}; call(css12_68877, undefined, t152659, uint32_t(2)); }); set(c2_68876, NM(25), t152663, SITE(102823)); t152663; });
(void)({ const Value t152664 = c2_68876; ({ const Value t152665[] = {({ const Value t152666 = P14_68880; ({ const Value t152667[] = {Value(a2_68883)}; invoke(t152666, NM(83), SITE(102824), t152667, uint32_t(1)); }); }), ({ const Value t152668 = P14_68880; ({ const Value t152669[] = {Value(h4_68885)}; invoke(t152668, NM(241), SITE(102825), t152669, uint32_t(1)); }); }), Value((w_68886 * m3_68879)), Value(1.5)}; invoke(t152664, NM(44), SITE(102826), t152665, uint32_t(4)); }); });
(void)({ const Value t152670 = c2_68876; ({ const Value t152671[] = {({ const Value t152672 = P14_68880; ({ const Value t152673[] = {Value(a2_68883)}; invoke(t152672, NM(83), SITE(102827), t152673, uint32_t(1)); }); }), ({ const Value t152674 = P14_68880; ({ const Value t152675[] = {Value(h4_68885)}; invoke(t152674, NM(241), SITE(102828), t152675, uint32_t(1)); }); }), Value(1.2), Value(((h4_68885 * m3_68879) * 0.7))}; invoke(t152670, NM(44), SITE(102829), t152671, uint32_t(4)); }); });
}
}
}
} else {
if ((m3_68879 > 0.5)) {
{
Value n3_68892 = ({ const Value t152676[] = {Value(double(i32((h4_68885 / 7.0)) | i32(0.0))), Value(4.0), Value(18.0)}; call(G.clamp4_220, undefined, t152676, uint32_t(3)); });
(void)({ const Value t152677 = P14_68880; ({ const Value t152678[] = {({ const Value t152679 = global(NM(154), SITE(102830)); ({ const Value t152680[] = {made(SHAPE(11), {Value((num(n3_68892) - 1.0))}), Value(function(w11236, "", 2, {Value(a2_68883), Value(w_68886), Value(h4_68885), n3_68892}, 2))}; invoke(t152679, NM(100), SITE(102831), t152680, uint32_t(2)); }); }), ({ const Value t152681[] = {G.BLACK11_2230, Value(0.14)}; call(css12_68877, undefined, t152681, uint32_t(2)); }), Value(Jmax(0.6, (1.6 * m3_68879)))}; invoke(t152677, NM(246), SITE(102832), t152678, uint32_t(3)); }); });
(void)({ const Value t152682 = P14_68880; ({ const Value t152683[] = {Value((a2_68883 + (w_68886 * 0.62))), Value(0.0), Value((w_68886 * 0.38)), Value(h4_68885), ({ const Value t152684[] = {G.BLACK11_2230, Value(0.09)}; call(css12_68877, undefined, t152684, uint32_t(2)); }), Value(false)}; invoke(t152682, NM(82), SITE(102833), t152683, uint32_t(6)); }); });
}
}
}
}
} }
for (Walk t152685(l_68881); t152685.next();) { const Value t152686 = listOf(t152685.now()); Value a2_68895 = element(t152686, 0.0); Value b_68896 = element(t152686, 1.0);
{
(void)({ const Value t152688 = ({ const Value t152687[] = {listed({Value(255.0), Value(74.0), Value(61.0)}), get(L3_68878, NM(203), SITE(102834))}; call(css12_68877, undefined, t152687, uint32_t(2)); }); set(c2_68876, NM(25), t152688, SITE(102835)); t152688; });
(void)({ const Value t152689 = c2_68876; ({ const Value t152690[] = {Value((num(({ const Value t152691 = P14_68880; ({ const Value t152692[] = {a2_68895}; invoke(t152691, NM(83), SITE(102836), t152692, uint32_t(1)); }); })) - 1.0)), Value((num(({ const Value t152693 = P14_68880; ({ const Value t152694[] = {b_68896}; invoke(t152693, NM(241), SITE(102837), t152694, uint32_t(1)); }); })) - 1.0)), Value(2.0), Value(2.0)}; invoke(t152689, NM(44), SITE(102838), t152690, uint32_t(4)); }); });
}
}
return undefined;
}
// scoot 74502
Value w11246(const Call& c) { Globals& G = *now_; (void)c;     Value K_68966 = c[0]; Value X_68967 = c[1]; Value z_68968 = c[2]; Value k_68969 = c[3]; Value t152889 = c[4]; if (t152889.undef()) t152889 = Value(1.0); Value dir_68970 = t152889; 
return ({ const Value t152890 = K_68966; ({ const Value t152891[] = {made(SHAPE(434), {TX(1160), X_68967, dir_68970, Value(0.0), Value(1.84), ({ Value t152892 = G.BIKES_2292; element(t152892, Jmod(num(k_68969), 7.0)); }), Value(0.0), Value(1.0), Value(true)}), z_68968, (less(z_68968, Value(52.0), 0) ? get(get(K_68966, NM(119), SITE(102958)), NM(40), SITE(102959)) : Value(function(w11247, "", 1, {K_68966, z_68968}, 2)))}; invoke(t152890, NM(1475), SITE(102960), t152891, uint32_t(3)); }); });
}
// kite 74732
Value w11266(const Call& c) { (void)c;     Value K_69156 = c[0]; Value q2_69157 = c[1]; Value T4_69158 = c[2]; 
const Value t153408 = T4_69158; needObject(t153408); Value m3_69159 = get(t153408, NM(235), SITE(103322)); const Value t153409 = K_69156; needObject(t153409); Value c2_69160 = get(t153409, NM(128), SITE(103323)); Value time_69161 = get(t153409, NM(123), SITE(103324)); Value x12_69162 = ({ Value t153410 = get(T4_69158, NM(7), SITE(103325)); add(t153410, Value(((9.0 + (1.5 * std::sin((num(time_69161) * 0.31)))) * num(m3_69159)))); }); double y12_69163 = ({ Value t153412 = add(get(get(K_69156, NM(82), SITE(103326)), NM(8), SITE(103327)), Value(96.0)); Jmax(num(t153412), ({ Value t153411 = get(T4_69158, NM(8), SITE(103328)); (num(t153411) - ((17.0 + (1.2 * std::sin((num(time_69161) * 0.47)))) * num(m3_69159))); })); }); double a2_69164 = ((-0.3) + (0.16 * std::sin((num(time_69161) * 0.8)))); double s2_69165 = Jmax((1.5 * num(m3_69159)), 7.0);
for (Walk t153413(listed({Value(0.0), Value(1.0)})); t153413.next();) { Value e_69166 = t153413.now();
(void)({ const Value t153414 = K_69156; ({ const Value t153415[] = {({ Value t153416 = get(q2_69157, NM(77), SITE(103329)); add(t153416, Value((num(e_69166) * 0.9))); }), get(q2_69157, NM(108), SITE(103330)), ({ Obj* t153417 = object(4); copyInto(t153417, ({ const Value t153418 = K_69156; ({ const Value t153419[] = {add(get(q2_69157, NM(110), SITE(103331)), e_69166)}; invoke(t153418, NM(353), SITE(103332), t153419, uint32_t(1)); }); })); t153417->put(NM(135), Value(0.7)); t153417->put(NM(113), (truthy(e_69166) ? TX(959) : TX(61))); t153417->put(NM(114), Value(1.0)); Value{t153417}; })}; invoke(t153414, NM(125), SITE(103333), t153415, uint32_t(3)); }); });
}
(void)({ const Value t153420 = c2_69160; invoke(t153420, NM(159), SITE(103334), nullptr, uint32_t(0)); });
(void)({ const Value t153421 = c2_69160; ({ const Value t153422[] = {({ Value t153423 = get(T4_69158, NM(7), SITE(103335)); add(t153423, Value((0.3 * num(m3_69159)))); }), Value(({ Value t153424 = get(T4_69158, NM(8), SITE(103336)); (num(t153424) - (0.8 * num(m3_69159))); }))}; invoke(t153421, NM(166), SITE(103337), t153422, uint32_t(2)); }); });
(void)({ const Value t153425 = c2_69160; ({ const Value t153426[] = {Value(({ double t153427 = (num(add(get(T4_69158, NM(7), SITE(103338)), x12_69162)) / 2.0); (t153427 + (2.0 * num(m3_69159))); })), Value(({ double t153428 = (num(add(get(T4_69158, NM(8), SITE(103339)), Value(y12_69163))) / 2.0); (t153428 + (3.0 * num(m3_69159))); })), x12_69162, Value(y12_69163)}; invoke(t153425, NM(212), SITE(103340), t153426, uint32_t(4)); }); });
(void)({ const Value t153431 = ({ const Value t153429 = K_69156; ({ const Value t153430[] = {get(get(K_69156, NM(171), SITE(103341)), NM(48), SITE(103342)), Value(0.4)}; invoke(t153429, NM(233), SITE(103343), t153430, uint32_t(2)); }); }); set(c2_69160, NM(158), t153431, SITE(103344)); t153431; });
(void)({ const double t153432 = 0.7; set(c2_69160, NM(162), Value(t153432), SITE(103345)); t153432; });
(void)({ const Value t153433 = c2_69160; invoke(t153433, NM(163), SITE(103346), nullptr, uint32_t(0)); });
(void)({ const Value t153434 = c2_69160; invoke(t153434, NM(31), SITE(103347), nullptr, uint32_t(0)); });
(void)({ const Value t153435 = c2_69160; ({ const Value t153436[] = {x12_69162, Value(y12_69163)}; invoke(t153435, NM(180), SITE(103348), t153436, uint32_t(2)); }); });
(void)({ const Value t153437 = c2_69160; ({ const Value t153438[] = {Value(a2_69164)}; invoke(t153437, NM(556), SITE(103349), t153438, uint32_t(1)); }); });
(void)({ const Value t153439 = c2_69160; invoke(t153439, NM(159), SITE(103350), nullptr, uint32_t(0)); });
(void)({ const Value t153440 = c2_69160; ({ const Value t153441[] = {Value(0.0), Value((-s2_69165))}; invoke(t153440, NM(166), SITE(103351), t153441, uint32_t(2)); }); });
(void)({ const Value t153442 = c2_69160; ({ const Value t153443[] = {Value((s2_69165 * 1.5)), Value(((-s2_69165) * 0.3)), Value((s2_69165 * 1.2)), Value((s2_69165 * 0.5))}; invoke(t153442, NM(212), SITE(103352), t153443, uint32_t(4)); }); });
(void)({ const Value t153444 = c2_69160; ({ const Value t153445[] = {Value((s2_69165 * 0.4)), Value((s2_69165 * 0.1)), Value(0.0), Value((s2_69165 * 0.7))}; invoke(t153444, NM(212), SITE(103353), t153445, uint32_t(4)); }); });
(void)({ const Value t153446 = c2_69160; ({ const Value t153447[] = {Value(((-s2_69165) * 0.4)), Value((s2_69165 * 0.1)), Value(((-s2_69165) * 1.2)), Value((s2_69165 * 0.5))}; invoke(t153446, NM(212), SITE(103354), t153447, uint32_t(4)); }); });
(void)({ const Value t153448 = c2_69160; ({ const Value t153449[] = {Value(((-s2_69165) * 1.5)), Value(((-s2_69165) * 0.3)), Value(0.0), Value((-s2_69165))}; invoke(t153448, NM(212), SITE(103355), t153449, uint32_t(4)); }); });
(void)({ const Value t153457 = ({ const Value t153450 = K_69156; ({ const Value t153451[] = {({ const Value t153452 = get(K_69156, NM(171), SITE(103356)); ({ const Value t153453[] = {({ Value t153456 = listed({listed({Value(204.0), Value(72.0), Value(56.0)}), listed({Value(220.0), Value(166.0), Value(62.0)}), listed({Value(80.0), Value(130.0), Value(170.0)})}); element(t153456, double(i32((num(({ const Value t153454 = T4_69158; ({ const Value t153455[] = {Value(3.0)}; invoke(t153454, NM(126), SITE(103357), t153455, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); })}; invoke(t153452, NM(267), SITE(103358), t153453, uint32_t(1)); }); }), Value(0.95)}; invoke(t153450, NM(233), SITE(103359), t153451, uint32_t(2)); }); }); set(c2_69160, NM(25), t153457, SITE(103360)); t153457; });
(void)({ const Value t153458 = c2_69160; invoke(t153458, NM(161), SITE(103361), nullptr, uint32_t(0)); });
(void)({ const Value t153461 = ({ const Value t153459 = K_69156; ({ const Value t153460[] = {get(K_69156, NM(48), SITE(103362)), Value(0.7)}; invoke(t153459, NM(233), SITE(103363), t153460, uint32_t(2)); }); }); set(c2_69160, NM(158), t153461, SITE(103364)); t153461; });
(void)({ const Value t153462 = c2_69160; invoke(t153462, NM(163), SITE(103365), nullptr, uint32_t(0)); });
(void)({ const Value t153463 = c2_69160; invoke(t153463, NM(159), SITE(103366), nullptr, uint32_t(0)); });
(void)({ const Value t153464 = c2_69160; ({ const Value t153465[] = {Value(0.0), Value((s2_69165 * 0.7))}; invoke(t153464, NM(166), SITE(103367), t153465, uint32_t(2)); }); });
{ double e_69167 = 1.0;
for (; (e_69167 < 9.0); (e_69167 = (e_69167 + 1.0))) {
(void)({ const Value t153467 = c2_69160; ({ const Value t153468[] = {Value(((std::sin(({ double t153469 = (num(time_69161) * 3.0); (t153469 + e_69167); })) * s2_69165) * 0.14)), Value((s2_69165 * (0.7 + (e_69167 * 0.3))))}; invoke(t153467, NM(165), SITE(103368), t153468, uint32_t(2)); }); });
} }
(void)({ const Value t153470 = c2_69160; invoke(t153470, NM(163), SITE(103369), nullptr, uint32_t(0)); });
(void)({ const Value t153471 = c2_69160; invoke(t153471, NM(38), SITE(103370), nullptr, uint32_t(0)); });
return undefined;
}
// monkeys 74857
Value w11275(const Call& c) { Globals& G = *now_; (void)c;     Value K_69247 = c[0]; Value q2_69248 = c[1]; Value T4_69249 = c[2]; 
double n3_69250 = (3.0 + double(i32((num(({ const Value t153667 = T4_69249; ({ const Value t153668[] = {Value(1.0)}; invoke(t153667, NM(126), SITE(103526), t153668, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
{ double j_69251 = 0.0;
for (; (j_69251 < n3_69250); (j_69251 = (j_69251 + 1.0))) {
{
bool go4_69252 = less(({ const Value t153670 = T4_69249; ({ const Value t153671[] = {Value((3.0 + j_69251))}; invoke(t153670, NM(126), SITE(103527), t153671, uint32_t(1)); }); }), Value(0.35), 0); double u_69253 = ({ double t153672 = (num(get(K_69247, NM(123), SITE(103528))) * 0.3); (t153672 + (j_69251 * 2.0)); }); Value X_69254 = add(({ Value t153673 = get(q2_69248, NM(77), SITE(103529)); add(t153673, Value(((j_69251 - (n3_69250 / 2.0)) * 1.5))); }), Value((go4_69252 ? (std::sin(u_69253) * 3.0) : 0.0)));
(void)({ const Value t153674 = K_69247; ({ const Value t153675[] = {(go4_69252 ? TX(1037) : TX(581)), X_69254, get(q2_69248, NM(108), SITE(103530)), made(SHAPE(1781), {Value((go4_69252 ? ((std::cos(u_69253) > 0.0) ? 1.0 : (-1.0)) : (truthy(double(i32(j_69251) & i32(1.0))) ? (-1.0) : 1.0))), (go4_69252 ? Value(((((std::sin(u_69253) * 3.0) * ((std::cos(u_69253) > 0.0) ? 1.0 : (-1.0))) / 0.4) * 6.2832)) : ({ 0.0; undefined; })), Value(({ double t153677 = (num(({ const Value t153676 = get(q2_69248, NM(110), SITE(103531)); truthy(t153676) ? t153676 : Value(1.0); })) * 7.0); (t153677 + j_69251); })), (go4_69252 ? Value(0.0) : ({ const Value t153678[] = {Value(std::sin(({ double t153679 = (num(get(K_69247, NM(123), SITE(103532))) * 0.17); (t153679 + (j_69251 * 2.0)); }))), Value(0.3), Value(0.5)}; call(G.ease_223, undefined, t153678, uint32_t(3)); })), ({ Value t153680 = listed({TX(8071), TX(8072), TX(8073)}); element(t153680, Jmod(j_69251, 3.0)); }), TX(8074), Value(({ double t153681 = (num(get(K_69247, NM(123), SITE(103533))) * 1.5); (t153681 + j_69251); }))})}; invoke(t153674, NM(946), SITE(103534), t153675, uint32_t(4)); }); });
}
} }
(void)({ const Value t153683 = ({ const Value t153682[] = {K_69247, get(T4_69249, NM(7), SITE(103535)), get(T4_69249, NM(8), SITE(103536)), get(T4_69249, NM(235), SITE(103537)), get(T4_69249, NM(239), SITE(103538))}; call(G.pen5_2238, undefined, t153682, uint32_t(5)); }); ({ const Value t153684[] = {listed({listed({Value(2.4), Value(0.0)}), listed({Value(2.3), Value(0.3)}), listed({Value(2.6), Value(0.24)}), listed({Value(2.86), Value(0.32)}), listed({Value(2.8), Value(0.0)})}), ({ const Value t153685 = T4_69249; ({ const Value t153686[] = {listed({Value(214.0), Value(120.0), Value(70.0)})}; invoke(t153685, NM(161), SITE(103539), t153686, uint32_t(1)); }); })}; invoke(t153683, NM(245), SITE(103540), t153684, uint32_t(2)); }); });
return undefined;
}
// S7 75326
Value w11303(const Call& c) { (void)c;     Value w_69430 = c[0]; Value d_69431 = c[1]; Value h4_69432 = c[2]; Value at14_69433 = c[3]; Value m3_69434 = restArgs(c, 4); 
return made(SHAPE(1786), {listed({w_69430, d_69431, h4_69432}), at14_69433, m3_69434});
}
// function 76973
Value w11401(const Call& c) { (void)c;     Value __70212 = c[0]; Value e_70213 = c[1]; 
return listed({listed({Value(0.12), Value((0.5 + (num(e_70213) * 0.58)))}), listed({Value(0.5), Value((0.5 + (num(e_70213) * 0.58)))})});
}
// lot 77546
Value w11438(const Call& c) { Globals& G = *now_; (void)c;     Value raw_70450 = c[0]; Value i_70451 = c[1]; 
Value own8_70453 = f11439(i_70451, raw_70450);
if (!truthy(double(i32(num(i_70451)) & i32(1.0)))) {
return ({ const Value t156982[] = {i_70451}; call(raw_70450, undefined, t156982, uint32_t(1)); });
}
Value by3_70454 = listed({f11439(Value((num(i_70451) - 1.0)), raw_70450), f11439(add(i_70451, Value(1.0)), raw_70450)});
Value k_70455 = own8_70453;
while (truthy(({ const Value t156983 = by3_70454; ({ const Value t156984[] = {k_70455}; invoke(t156983, NM(277), SITE(105545), t156984, uint32_t(1)); }); }))) {
(void)(k_70455 = Value(Jmod(num(add(k_70455, Value(1.0))), 6.0)));
}
return (equal(k_70455, own8_70453) ? ({ const Value t156985[] = {i_70451}; call(raw_70450, undefined, t156985, uint32_t(1)); }) : Value((num(({ Value t156986 = G.LOTS2_2368; element(t156986, k_70455); })) - 0.03)));
}
// function 77932
Value w11467(const Call& c) { (void)c;   const Value K_70632 = c.fn->held_()[0]; const Value P14_70636 = c.fn->held_()[1];   
return f2605(K_70632, P14_70636, 0.0, 1.0);
}
// soup 79985
Value w11617(const Call& c) { Globals& G = *now_; (void)c;     Value S37_71362 = c[0]; 
const Value t159424 = S37_71362; needObject(t159424); Value P14_71363 = get(t159424, NM(633), SITE(106979)); Value mat5_71364 = get(t159424, NM(240), SITE(106980)); Value K_71365 = get(t159424, NM(988), SITE(106981));
(void)({ const Value t159425[] = {S37_71362, Value((-1.2)), ({ const Value t159426 = S37_71362; ({ const Value t159427[] = {G.CLOTHS_2201, Value(2.0)}; invoke(t159426, NM(919), SITE(106982), t159427, uint32_t(2)); }); }), made(SHAPE(215), {Value(2.5)})}; call(G.sunshade_6258, undefined, t159425, uint32_t(4)); });
(void)({ const Value t159428[] = {S37_71362, Value((-1.2)), Value(1.9), listed({Value(178.0), Value(184.0), Value(186.0)})}; call(G.cart_2418, undefined, t159428, uint32_t(4)); });
(void)({ const Value t159429 = P14_71363; ({ const Value t159430[] = {Value((-2.1)), Value(1.12), Value(0.95), Value(0.72), ({ const Value t159431 = K_71365; ({ const Value t159432[] = {({ const Value t159433 = K_71365; ({ const Value t159434[] = {({ const Value t159435 = get(K_71365, NM(171), SITE(106983)); ({ const Value t159436[] = {listed({Value(150.0), Value(172.0), Value(178.0)})}; invoke(t159435, NM(267), SITE(106984), t159436, uint32_t(1)); }); }), G.WARM11_2197, Value(({ double t159437 = (0.7 * num(get(S37_71362, NM(204), SITE(106985)))); (t159437 * num(get(S37_71362, NM(924), SITE(106986)))); }))}; invoke(t159433, NM(234), SITE(106987), t159434, uint32_t(3)); }); }), Value(0.7)}; invoke(t159431, NM(233), SITE(106988), t159432, uint32_t(2)); }); })}; invoke(t159429, NM(82), SITE(106989), t159430, uint32_t(5)); }); });
(void)({ const Value t159438 = P14_71363; ({ const Value t159439[] = {listed({listed({Value((-0.95)), Value(1.12)}), listed({Value((-1.0)), Value(1.6)}), listed({Value((-0.36)), Value(1.6)}), listed({Value((-0.4)), Value(1.12)})}), ({ const Value t159440[] = {listed({Value(190.0), Value(194.0), Value(194.0)})}; call(mat5_71364, undefined, t159440, uint32_t(1)); })}; invoke(t159438, NM(245), SITE(106990), t159439, uint32_t(2)); }); });
(void)({ const Value t159441 = S37_71362; ({ const Value t159442[] = {Value(function(w11618, "", 0, {S37_71362}, 2))}; invoke(t159441, NM(1034), SITE(106991), t159442, uint32_t(1)); }); });
(void)f2677(S37_71362, (-0.68), 1.65, 3.0, 0.24);
(void)({ const Value t159443 = S37_71362; ({ const Value t159444[] = {Value((-1.6)), Value(2.0), Value(3.0)}; invoke(t159443, NM(1547), SITE(106992), t159444, uint32_t(3)); }); });
return undefined;
}
// function 80071
Value w11628(const Call& c) { (void)c;   const Value K_71395 = c.fn->held_()[0]; const Value S37_71392 = c.fn->held_()[1];  Value e_71396 = c[0]; 
double a2_71397 = ({ double t159575 = ({ double t159574 = (num(get(K_71395, NM(123), SITE(107061))) * 0.7); (t159574 * num(get(S37_71392, NM(924), SITE(107062)))); }); (t159575 + ((num(e_71396) * M_PI) / 3.0)); });
return listed({listed({Value(((-0.25) - (0.32 * std::cos(a2_71397)))), Value((1.55 - (0.32 * std::sin(a2_71397))))}), listed({Value(((-0.25) + (0.32 * std::cos(a2_71397)))), Value((1.55 + (0.32 * std::sin(a2_71397))))})});
}
// eve2 80439
Value w11685(const Call& c) { (void)c;     Value e_71600 = c[0]; 
return Value(less(get(e_71600, NM(203), SITE(107386)), Value(0.3), 1));
}
// snow 80511
Value w11699(const Call& c) { (void)c;      
return Value(9000.0);
}
// soft4 81479
Value w11749(const Call& c) { Globals& G = *now_; (void)c;     Value f3_71856 = c[0]; 
return ({ const Value t160480 = global(NM(50), SITE(107556)); ({ const Value t160481[] = {({ const Value t160482[] = {Value(5.0), f3_71856}; call(G.set6_2246, undefined, t160482, uint32_t(2)); }), made(SHAPE(861), {Value(true)})}; invoke(t160480, NM(427), SITE(107557), t160481, uint32_t(2)); }); });
}
// baldcypress 81480
Value w11755(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t160493[] = {Value(5.0), ({ const Value t160494[] = {G.baldcypress_2488}; call(G.mid3_2263, undefined, t160494, uint32_t(1)); })}; call(G.set6_2246, undefined, t160493, uint32_t(2)); });
}
// sawgrass 81480
Value w11759(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t160500[] = {G.sawgrass_2492}; call(G.soft4_2494, undefined, t160500, uint32_t(1)); });
}
// roadboards 82519
Value w11824(const Call& c) { Globals& G = *now_; (void)c;     Value K_72353 = c[0]; Value i_72354 = c[1]; Value T4_72355 = c[2]; 
const Value t162185 = T4_72355; needObject(t162185); Value r_72356 = get(t162185, NM(126), SITE(108558)); Value P14_72357 = ({ const Value t162186[] = {K_72353, i_72354, T4_72355}; call(G.begin_2476, undefined, t162186, uint32_t(3)); }); Value mat5_72358 = ({ const Value t162187[] = {K_72353}; call(G.near6_2235, undefined, t162187, uint32_t(1)); }); const Value t162188 = K_72353; needObject(t162188); Value c2_72359 = get(t162188, NM(128), SITE(108559)); Value L3_72360 = get(t162188, NM(171), SITE(108560));
{ double j_72361 = 0.0;
for (; (j_72361 < 3.0); (j_72361 = (j_72361 + 1.0))) {
{
double a2_72362 = ((-22.0) + (j_72361 * 17.0)); double h4_72363 = (5.0 + (2.0 * num(({ const Value t162190[] = {Value(j_72361)}; call(r_72356, undefined, t162190, uint32_t(1)); })))); double k_72364 = Jmod(num(({ Value t162191 = get(i_72354, NM(106), SITE(108561)); add(t162191, Value((j_72361 * 3.0))); })), 9.0); Value back5_72365 = ({ const Value t162192[] = {element(listed({listed({Value(46.0), Value(96.0), Value(128.0)}), listed({Value(226.0), Value(176.0), Value(72.0)}), listed({Value(206.0), Value(92.0), Value(82.0)}), listed({Value(236.0), Value(230.0), Value(214.0)}), listed({Value(54.0), Value(124.0), Value(104.0)}), listed({Value(58.0), Value(52.0), Value(78.0)}), listed({Value(232.0), Value(150.0), Value(78.0)}), listed({Value(240.0), Value(236.0), Value(224.0)}), listed({Value(92.0), Value(156.0), Value(176.0)})}), k_72364)}; call(mat5_72358, undefined, t162192, uint32_t(1)); });
(void)({ const Value t162193 = P14_72357; ({ const Value t162194[] = {listed({listed({listed({Value((a2_72362 + 2.5)), Value(0.0)}), listed({Value((a2_72362 + 2.5)), Value(h4_72363)})}), listed({listed({Value((a2_72362 + 10.5)), Value(0.0)}), listed({Value((a2_72362 + 10.5)), Value(h4_72363)})})}), ({ const Value t162195[] = {listed({Value(128.0), Value(128.0), Value(124.0)})}; call(mat5_72358, undefined, t162195, uint32_t(1)); }), Value(Jmax(1.4, (0.3 * num(get(P14_72357, NM(235), SITE(108562))))))}; invoke(t162193, NM(246), SITE(108563), t162194, uint32_t(3)); }); });
(void)({ const Value t162196 = P14_72357; ({ const Value t162197[] = {Value(a2_72362), Value(h4_72363), Value(13.0), Value(4.6), back5_72365}; invoke(t162196, NM(82), SITE(108564), t162197, uint32_t(5)); }); });
Value t_72366 = element(listed({listed({TX(8255), TX(8256)}), listed({TX(8257), TX(8258)}), listed({TX(8259), TX(8260)}), listed({TX(8244), TX(8261)}), listed({TX(8262), TX(8263)}), listed({TX(8264), TX(8265)}), listed({TX(8266), TX(8267)}), listed({TX(8268), TX(8269)}), listed({TX(8270), TX(8271)})}), k_72364); Value dark5_72367 = (truthy(({ const Value t162198 = listed({Value(3.0), Value(7.0), Value(1.0)}); ({ const Value t162199[] = {Value(k_72364)}; invoke(t162198, NM(277), SITE(108565), t162199, uint32_t(1)); }); })) ? listed({Value(40.0), Value(48.0), Value(60.0)}) : listed({Value(244.0), Value(240.0), Value(228.0)}));
(void)({ const Value t162200 = P14_72357; ({ const Value t162201[] = {element(t_72366, 0.0), Value((a2_72362 + 6.5)), Value((h4_72363 + 2.5)), Value(Jmin(1.5, (14.0 / num(lengthOf(element(t_72366, 0.0), SITE(108566)))))), ({ const Value t162202 = K_72353; ({ const Value t162203[] = {dark5_72367, Value(0.97)}; invoke(t162202, NM(233), SITE(108567), t162203, uint32_t(2)); }); })}; invoke(t162200, NM(37), SITE(108568), t162201, uint32_t(5)); }); });
(void)({ const Value t162204 = P14_72357; ({ const Value t162205[] = {element(t_72366, 1.0), Value((a2_72362 + 6.5)), Value((h4_72363 + 0.9)), Value(Jmin(1.0, (14.0 / num(lengthOf(element(t_72366, 1.0), SITE(108569)))))), ({ const Value t162206 = K_72353; ({ const Value t162207[] = {dark5_72367, Value(0.9)}; invoke(t162206, NM(233), SITE(108570), t162207, uint32_t(2)); }); })}; invoke(t162204, NM(37), SITE(108571), t162205, uint32_t(5)); }); });
if (less(get(L3_72360, NM(203), SITE(108572)), Value(0.02), 1)) {
{
(void)({ const Value t162210 = ({ const Value t162208 = K_72353; ({ const Value t162209[] = {listed({Value(255.0), Value(244.0), Value(214.0)}), Value((0.2 * num(get(L3_72360, NM(203), SITE(108573)))))}; invoke(t162208, NM(233), SITE(108574), t162209, uint32_t(2)); }); }); set(c2_72359, NM(25), t162210, SITE(108575)); t162210; });
(void)({ const Value t162211 = c2_72359; ({ const Value t162212[] = {({ const Value t162213 = P14_72357; ({ const Value t162214[] = {Value(a2_72362)}; invoke(t162213, NM(83), SITE(108576), t162214, uint32_t(1)); }); }), ({ const Value t162215 = P14_72357; ({ const Value t162216[] = {Value((h4_72363 + 4.6))}; invoke(t162215, NM(241), SITE(108577), t162216, uint32_t(1)); }); }), Value((13.0 * num(get(P14_72357, NM(235), SITE(108578))))), Value((4.6 * num(get(P14_72357, NM(235), SITE(108579)))))}; invoke(t162211, NM(44), SITE(108580), t162212, uint32_t(4)); }); });
}
}
(void)({ const Value t162217[] = {K_72353, P14_72357, listed({listed({Value((a2_72362 + 2.0)), Value((h4_72363 - 0.3))}), listed({Value((a2_72362 + 6.5)), Value((h4_72363 - 0.3))}), listed({Value((a2_72362 + 11.0)), Value((h4_72363 - 0.3))})}), G.WARM15_2466, Value(1.0), Value(1.6)}; call(G.lampRow_2289, undefined, t162217, uint32_t(6)); });
}
} }
return undefined;
}
// roof 83570
Value w11918(const Call& c) { Globals& G = *now_; (void)c;     Value K_73009 = c[0]; Value i_73010 = c[1]; Value B12_73011 = c[2]; Value T4_73012 = c[3]; Value box10_73013 = c[4]; 
Value P14_73014 = ({ const Value t164104[] = {K_73009, ({ const Value t164105 = B12_73011; ({ const Value t164106[] = {Value(0.0)}; invoke(t164105, NM(83), SITE(109820), t164106, uint32_t(1)); }); }), ({ const Value t164107 = B12_73011; ({ const Value t164108[] = {Value(0.0)}; invoke(t164107, NM(241), SITE(109821), t164108, uint32_t(1)); }); }), get(B12_73011, NM(235), SITE(109822)), get(T4_73012, NM(239), SITE(109823))}; call(G.pen5_2238, undefined, t164104, uint32_t(5)); }); Value F6_73015 = ({ const Value t164109[] = {Value(22.0)}; call(box10_73013, undefined, t164109, uint32_t(1)); }); double y_73016 = 4.9; const Value t164110 = K_73009; needObject(t164110); Value c2_73018 = get(t164110, NM(128), SITE(109824)); Value L3_73019 = get(t164110, NM(171), SITE(109825));
for (Walk t164111(listed({Value((-11.5)), Value(11.5)})); t164111.next();) { Value a2_73021 = t164111.now();
(void)({ const Value t164112 = P14_73014; ({ const Value t164113[] = {Value((num(a2_73021) - 0.3)), Value(0.0), Value(0.6), Value(y_73016), f11919(listed({Value(238.0), Value(236.0), Value(228.0)}), K_73009, T4_73012)}; invoke(t164112, NM(82), SITE(109826), t164113, uint32_t(5)); }); });
}
(void)({ const Value t164114 = c2_73018; invoke(t164114, NM(159), SITE(109827), nullptr, uint32_t(0)); });
(void)({ const Value t164115 = c2_73018; ({ const Value t164116[] = {({ const Value t164117 = B12_73011; ({ const Value t164118[] = {Value((-13.0))}; invoke(t164117, NM(83), SITE(109828), t164118, uint32_t(1)); }); }), ({ const Value t164119 = B12_73011; ({ const Value t164120[] = {Value(y_73016)}; invoke(t164119, NM(241), SITE(109829), t164120, uint32_t(1)); }); })}; invoke(t164115, NM(166), SITE(109830), t164116, uint32_t(2)); }); });
(void)({ const Value t164121 = c2_73018; ({ const Value t164122[] = {({ const Value t164123 = B12_73011; ({ const Value t164124[] = {Value(13.0)}; invoke(t164123, NM(83), SITE(109831), t164124, uint32_t(1)); }); }), ({ const Value t164125 = B12_73011; ({ const Value t164126[] = {Value(y_73016)}; invoke(t164125, NM(241), SITE(109832), t164126, uint32_t(1)); }); })}; invoke(t164121, NM(165), SITE(109833), t164122, uint32_t(2)); }); });
(void)({ const Value t164127 = c2_73018; ({ const Value t164128[] = {({ const Value t164129 = F6_73015; ({ const Value t164130[] = {Value(13.0)}; invoke(t164129, NM(83), SITE(109834), t164130, uint32_t(1)); }); }), ({ const Value t164131 = F6_73015; ({ const Value t164132[] = {Value(y_73016)}; invoke(t164131, NM(241), SITE(109835), t164132, uint32_t(1)); }); })}; invoke(t164127, NM(165), SITE(109836), t164128, uint32_t(2)); }); });
(void)({ const Value t164133 = c2_73018; ({ const Value t164134[] = {({ const Value t164135 = F6_73015; ({ const Value t164136[] = {Value((-13.0))}; invoke(t164135, NM(83), SITE(109837), t164136, uint32_t(1)); }); }), ({ const Value t164137 = F6_73015; ({ const Value t164138[] = {Value(y_73016)}; invoke(t164137, NM(241), SITE(109838), t164138, uint32_t(1)); }); })}; invoke(t164133, NM(165), SITE(109839), t164134, uint32_t(2)); }); });
(void)({ const Value t164139 = c2_73018; invoke(t164139, NM(164), SITE(109840), nullptr, uint32_t(0)); });
(void)({ const Value t164146 = ({ const Value t164140 = K_73009; ({ const Value t164141[] = {({ const Value t164142 = K_73009; ({ const Value t164143[] = {({ const Value t164144 = T4_73012; ({ const Value t164145[] = {listed({Value(204.0), Value(202.0), Value(194.0)})}; invoke(t164144, NM(633), SITE(109841), t164145, uint32_t(1)); }); }), listed({Value(244.0), Value(246.0), Value(250.0)}), Value((0.6 * num(get(L3_73019, NM(203), SITE(109842)))))}; invoke(t164142, NM(234), SITE(109843), t164143, uint32_t(3)); }); })}; invoke(t164140, NM(233), SITE(109844), t164141, uint32_t(1)); }); }); set(c2_73018, NM(25), t164146, SITE(109845)); t164146; });
(void)({ const Value t164147 = c2_73018; invoke(t164147, NM(161), SITE(109846), nullptr, uint32_t(0)); });
(void)({ const Value t164148 = P14_73014; ({ const Value t164149[] = {Value((-13.6)), Value((y_73016 - 0.1)), Value(27.2), Value(1.4), f11919(listed({Value(242.0), Value(240.0), Value(232.0)}), K_73009, T4_73012)}; invoke(t164148, NM(82), SITE(109847), t164149, uint32_t(5)); }); });
(void)({ const Value t164150 = P14_73014; ({ const Value t164151[] = {Value((-13.6)), Value((y_73016 + 0.1)), Value(27.2), Value(0.28), ({ const Value t164152 = K_73009; ({ const Value t164153[] = {({ const Value t164154 = T4_73012; ({ const Value t164155[] = {get(T4_73012, NM(867), SITE(109848))}; invoke(t164154, NM(633), SITE(109849), t164155, uint32_t(1)); }); })}; invoke(t164152, NM(233), SITE(109850), t164153, uint32_t(1)); }); }), Value(false)}; invoke(t164150, NM(82), SITE(109851), t164151, uint32_t(6)); }); });
(void)({ const Value t164156 = P14_73014; ({ const Value t164157[] = {Value((-13.6)), Value((y_73016 + 0.5)), Value(27.2), Value(0.28), f11919(listed({Value(92.0), Value(160.0), Value(164.0)}), K_73009, T4_73012), Value(false)}; invoke(t164156, NM(82), SITE(109852), t164157, uint32_t(6)); }); });
(void)({ const Value t164158 = P14_73014; ({ const Value t164159[] = {TX(4114), Value(0.0), Value((y_73016 + 0.16)), Value(0.9), ({ const Value t164160 = K_73009; ({ const Value t164161[] = {({ const Value t164162 = K_73009; ({ const Value t164163[] = {({ const Value t164164 = T4_73012; ({ const Value t164165[] = {listed({Value(60.0), Value(72.0), Value(84.0)})}; invoke(t164164, NM(633), SITE(109853), t164165, uint32_t(1)); }); }), listed({Value(255.0), Value(232.0), Value(190.0)}), ({ const Value t164166[] = {get(L3_73019, NM(203), SITE(109854)), Value(0.02), Value(0.5)}; call(G.ease_223, undefined, t164166, uint32_t(3)); })}; invoke(t164162, NM(234), SITE(109855), t164163, uint32_t(3)); }); })}; invoke(t164160, NM(233), SITE(109856), t164161, uint32_t(1)); }); })}; invoke(t164158, NM(37), SITE(109857), t164159, uint32_t(5)); }); });
(void)({ const Value t164167[] = {K_73009, P14_73014, listed({listed({listed({Value((-13.6)), Value((y_73016 + 1.32))}), listed({Value(13.6), Value((y_73016 + 1.32))})})}), ({ Value t164169 = G.NEON3_2233; element(t164169, ({ Value t164168 = G.TUBES_2471; element(t164168, Jmod(num(get(i_73010, NM(106), SITE(109858))), 3.0)); })); }), Value(1.3)}; call(G.tube4_2240, undefined, t164167, uint32_t(5)); });
if (less(get(L3_73019, NM(203), SITE(109859)), Value(0.01), 1)) {
{
(void)({ const Value t164173 = ({ const Value t164170 = K_73009; ({ const Value t164171[] = {listed({Value(244.0), Value(246.0), Value(250.0)}), Value((0.9 * num(({ const Value t164172[] = {get(L3_73019, NM(203), SITE(109860)), Value(0.0), Value(0.5)}; call(G.ease_223, undefined, t164172, uint32_t(3)); }))))}; invoke(t164170, NM(233), SITE(109861), t164171, uint32_t(2)); }); }); set(c2_73018, NM(25), t164173, SITE(109862)); t164173; });
{ double e_73022 = (-10.0);
for (; (e_73022 <= 10.0); (void)(e_73022 = (e_73022 + 4.0))) {
(void)({ const Value t164175 = c2_73018; ({ const Value t164176[] = {({ const Value t164177 = B12_73011; ({ const Value t164178[] = {Value(e_73022)}; invoke(t164177, NM(83), SITE(109863), t164178, uint32_t(1)); }); }), ({ const Value t164179 = B12_73011; ({ const Value t164180[] = {Value((y_73016 - 0.16))}; invoke(t164179, NM(241), SITE(109864), t164180, uint32_t(1)); }); }), Value((1.8 * num(get(B12_73011, NM(235), SITE(109865))))), Value(1.7)}; invoke(t164175, NM(44), SITE(109866), t164176, uint32_t(4)); }); });
} }
}
}
return undefined;
}
// teatro 84587
Value w11975(const Call& c) { Globals& G = *now_; (void)c;     Value K_73356 = c[0]; Value i_73357 = c[1]; Value T4_73358 = c[2]; 
Value P14_73359 = ({ const Value t164955[] = {K_73356, i_73357, T4_73358}; call(G.PT3_2541, undefined, t164955, uint32_t(3)); }); Value mat5_73360 = ({ const Value t164956[] = {K_73356}; call(G.near6_2235, undefined, t164956, uint32_t(1)); }); const Value t164957 = K_73356; needObject(t164957); Value L3_73361 = get(t164957, NM(171), SITE(110285)); Value q2_73362 = ({ Value t164961 = listed({({ const Value t164958[] = {listed({Value(112.0), Value(176.0), Value(172.0)})}; call(mat5_73360, undefined, t164958, uint32_t(1)); }), ({ const Value t164959[] = {listed({Value(232.0), Value(172.0), Value(152.0)})}; call(mat5_73360, undefined, t164959, uint32_t(1)); }), ({ const Value t164960[] = {listed({Value(236.0), Value(208.0), Value(140.0)})}; call(mat5_73360, undefined, t164960, uint32_t(1)); })}); element(t164961, Jmod(num(get(i_73357, NM(106), SITE(110286))), 3.0)); }); Value pale2_73363 = ({ const Value t164962[] = {G.CREAM3_2539}; call(mat5_73360, undefined, t164962, uint32_t(1)); }); Value on13_73364 = ({ const Value t164963[] = {get(L3_73361, NM(203), SITE(110287)), Value(0.02), Value(0.4)}; call(G.ease_223, undefined, t164963, uint32_t(3)); });
(void)({ const Value t164964 = P14_73359; ({ const Value t164965[] = {Value((-13.0)), Value(0.0), Value(26.0), Value(11.0), q2_73362}; invoke(t164964, NM(82), SITE(110288), t164965, uint32_t(5)); }); });
(void)({ const Value t164966 = P14_73359; ({ const Value t164967[] = {listed({listed({Value((-13.0)), Value(11.0)}), listed({Value((-13.0)), Value(12.0)}), listed({Value((-6.0)), Value(12.0)}), listed({Value((-6.0)), Value(14.0)}), listed({Value(6.0), Value(14.0)}), listed({Value(6.0), Value(12.0)}), listed({Value(13.0), Value(12.0)}), listed({Value(13.0), Value(11.0)})}), q2_73362}; invoke(t164966, NM(245), SITE(110289), t164967, uint32_t(2)); }); });
{ double e_73365 = 0.0;
for (; (e_73365 < 5.0); (e_73365 = (e_73365 + 1.0))) {
(void)({ const Value t164969 = P14_73359; ({ const Value t164970[] = {Value(((-11.4) + (e_73365 * 1.5))), Value(5.4), Value(0.7), Value(5.0), pale2_73363, Value(false)}; invoke(t164969, NM(82), SITE(110290), t164970, uint32_t(6)); }); });
} }
{ double e_73366 = 0.0;
for (; (e_73366 < 5.0); (e_73366 = (e_73366 + 1.0))) {
(void)({ const Value t164972 = P14_73359; ({ const Value t164973[] = {Value((4.6 + (e_73366 * 1.5))), Value(5.4), Value(0.7), Value(5.0), pale2_73363, Value(false)}; invoke(t164972, NM(82), SITE(110291), t164973, uint32_t(6)); }); });
} }
(void)({ const Value t164974 = P14_73359; ({ const Value t164975[] = {Value((-10.0)), Value(0.1), Value(20.0), Value(3.2), ({ const Value t164976 = K_73356; ({ const Value t164977[] = {({ const Value t164978 = K_73356; ({ const Value t164979[] = {({ const Value t164980 = L3_73361; ({ const Value t164981[] = {listed({Value(92.0), Value(74.0), Value(66.0)})}; invoke(t164980, NM(267), SITE(110292), t164981, uint32_t(1)); }); }), listed({Value(255.0), Value(210.0), Value(146.0)}), Value((0.85 * num(get(L3_73361, NM(203), SITE(110293)))))}; invoke(t164978, NM(234), SITE(110294), t164979, uint32_t(3)); }); })}; invoke(t164976, NM(233), SITE(110295), t164977, uint32_t(1)); }); })}; invoke(t164974, NM(82), SITE(110296), t164975, uint32_t(5)); }); });
(void)({ const Value t164982 = P14_73359; ({ const Value t164983[] = {Value((-2.0)), Value(0.1), Value(4.0), Value(2.4), ({ const Value t164984[] = {listed({Value(142.0), Value(58.0), Value(54.0)})}; call(mat5_73360, undefined, t164984, uint32_t(1)); })}; invoke(t164982, NM(82), SITE(110297), t164983, uint32_t(5)); }); });
(void)({ const Value t164985 = P14_73359; ({ const Value t164986[] = {listed({listed({Value((-12.0)), Value(3.4)}), listed({Value((-12.0)), Value(5.0)}), listed({Value((-10.4)), Value(5.4)}), listed({Value(10.4), Value(5.4)}), listed({Value(12.0), Value(5.0)}), listed({Value(12.0), Value(3.4)})}), ({ const Value t164987 = K_73356; ({ const Value t164988[] = {({ const Value t164989 = K_73356; ({ const Value t164990[] = {({ const Value t164991 = L3_73361; ({ const Value t164992[] = {listed({Value(244.0), Value(238.0), Value(222.0)})}; invoke(t164991, NM(267), SITE(110298), t164992, uint32_t(1)); }); }), listed({Value(255.0), Value(236.0), Value(200.0)}), on13_73364}; invoke(t164989, NM(234), SITE(110299), t164990, uint32_t(3)); }); })}; invoke(t164987, NM(233), SITE(110300), t164988, uint32_t(1)); }); })}; invoke(t164985, NM(245), SITE(110301), t164986, uint32_t(2)); }); });
(void)({ const Value t164993 = P14_73359; ({ const Value t164994[] = {({ Value t164995 = listed({TX(8345), TX(8346), TX(8347)}); element(t164995, Jmod(num(get(i_73357, NM(106), SITE(110302))), 3.0)); }), Value(0.0), Value(3.9), Value(1.0), ({ const Value t164996[] = {listed({Value(142.0), Value(52.0), Value(50.0)})}; call(mat5_73360, undefined, t164996, uint32_t(1)); })}; invoke(t164993, NM(37), SITE(110303), t164994, uint32_t(5)); }); });
(void)({ const Value t164997 = P14_73359; ({ const Value t164998[] = {Value((-1.6)), Value(5.2), Value(3.2), Value(15.0), ({ const Value t164999[] = {listed({Value(62.0), Value(92.0), Value(122.0)})}; call(mat5_73360, undefined, t164999, uint32_t(1)); })}; invoke(t164997, NM(82), SITE(110304), t164998, uint32_t(5)); }); });
(void)({ const Value t165002 = ({ const Value t165000 = TX(8348); ({ const Value t165001[] = {TX(2)}; invoke(t165000, NM(20), SITE(110305), t165001, uint32_t(1)); }); }); ({ const Value t165003[] = {Value(function(w11976, "", 2, {K_73356, P14_73359}, 2))}; invoke(t165002, NM(21), SITE(110306), t165003, uint32_t(1)); }); });
(void)({ const Value t165004[] = {K_73356, P14_73359, listed({listed({listed({Value((-1.8)), Value(5.2)}), listed({Value((-1.8)), Value(20.4)}), listed({Value(1.8), Value(20.4)}), listed({Value(1.8), Value(5.2)})})}), get(G.NEON3_2233, NM(896), SITE(110307)), Value(1.4)}; call(G.tube4_2240, undefined, t165004, uint32_t(5)); });
(void)({ const Value t165005[] = {K_73356, P14_73359, listed({listed({listed({Value((-12.0)), Value(5.1)}), listed({Value(12.0), Value(5.1)})}), listed({listed({Value((-12.0)), Value(3.4)}), listed({Value(12.0), Value(3.4)})})}), get(G.NEON3_2233, NM(1537), SITE(110308)), Value(1.3)}; call(G.tube4_2240, undefined, t165005, uint32_t(5)); });
if (less(get(L3_73361, NM(203), SITE(110309)), Value(0.01), 1)) {
{
(void)({ const Value t165006[] = {K_73356, ({ const Value t165007 = P14_73359; ({ const Value t165008[] = {Value(0.0)}; invoke(t165007, NM(83), SITE(110310), t165008, uint32_t(1)); }); }), ({ const Value t165009 = P14_73359; ({ const Value t165010[] = {Value(12.0)}; invoke(t165009, NM(241), SITE(110311), t165010, uint32_t(1)); }); }), Value((13.0 * num(get(P14_73359, NM(235), SITE(110312))))), get(G.NEON3_2233, NM(808), SITE(110313)), Value((0.3 * num(get(L3_73361, NM(203), SITE(110314)))))}; call(G.glow2_2239, undefined, t165006, uint32_t(6)); });
(void)({ const Value t165011[] = {K_73356, P14_73359, ({ const Value t165012 = global(NM(154), SITE(110315)); ({ const Value t165013[] = {made(SHAPE(11), {Value(13.0)}), Value(function(w11977, "", 2, {}, 2))}; invoke(t165012, NM(100), SITE(110316), t165013, uint32_t(2)); }); }), G.WARM16_2533, Value(1.0), Value(0.8)}; call(G.lampRow_2289, undefined, t165011, uint32_t(6)); });
}
}
{ double e_73371 = 0.0;
for (; (e_73371 < 4.0); (e_73371 = (e_73371 + 1.0))) {
(void)({ const Value t165015[] = {K_73356, P14_73359, Value(({ double t165016 = (num(get(i_73357, NM(77), SITE(110317))) - 7.0); (t165016 + (e_73371 * 1.1)); })), Value(59.4), ({ Obj* t165017 = object(2); copyInto(t165017, ({ const Value t165018 = K_73356; ({ const Value t165019[] = {({ Value t165020 = get(i_73357, NM(106), SITE(110318)); add(t165020, Value(e_73371)); })}; invoke(t165018, NM(353), SITE(110319), t165019, uint32_t(1)); }); })); t165017->put(NM(114), Value(1.0)); Value{t165017}; })}; call(G.folkAt_2547, undefined, t165015, uint32_t(5)); });
} }
return undefined;
}
// function 85383
Value w12052(const Call& c) { Globals& G = *now_; (void)c;   const double k_73923 = num(c.fn->held_()[0]); const double R3_73912 = num(c.fn->held_()[1]); const double H6_73913 = num(c.fn->held_()[2]);  Value __73924 = c[0]; Value e_73925 = c[1]; 
return f12049(({ double t166887 = (num(e_73925) / 48.0); (t166887 * G.TAU43_2531); }), k_73923, R3_73912, H6_73913);
}
// inTown 85933
Value w12107(const Call& c) { (void)c;     Value K_74277 = c[0]; Value X_74278 = c[1]; Value t167904 = c[2]; if (t167904.undef()) t167904 = Value(60.0); Value e_74279 = t167904; 
return ({ const Value t167905 = get(K_74277, NM(197), SITE(111845)); ({ const Value t167906[] = {Value(function(w12108, "", 1, {X_74278, e_74279}, 2))}; invoke(t167905, NM(55), SITE(111846), t167906, uint32_t(1)); }); });
}
// fair2 86008
Value w12122(const Call& c) { (void)c;     Value K_74318 = c[0]; 
return Value((less(get(get(K_74318, NM(120), SITE(111906)), NM(103), SITE(111907)), Value(0.2), 0) && less(get(get(K_74318, NM(171), SITE(111908)), NM(352), SITE(111909)), Value((-6.0)), 1)));
}
// function 91348
Value w12503(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_75736 = c.fn->held_()[0]; const Value K_75735 = c.fn->held_()[1];   
Value s2_75737 = add(get(q2_75736, NM(96), SITE(113562)), Value(40.0));
{ double i_75738 = 0.0;
for (; (i_75738 < 1500.0); (i_75738 = (i_75738 + 1.0)), (void)(s2_75737 = add(s2_75737, Value(100.0)))) {
if (truthy(({ const Value t170835[] = {get(K_75735, NM(119), SITE(113563)), s2_75737}; call(G.roofOver_2665, undefined, t170835, uint32_t(2)); }))) {
return add(add(TX(8524), Value(Jmax(1.0, Jround((({ Value t170836 = s2_75737; (num(t170836) - num(get(q2_75736, NM(96), SITE(113564)))); }) / 1000.0))))), TX(8525));
}
} }
return TX(2);
}
// x 91885
double f12539(double q2_75933, double d_75924) { 
return (q2_75933 * d_75924);
}
// icecart 92073
Value w12550(const Call& c) { Globals& G = *now_; (void)c;     Value K_76010 = c[0]; Value q2_76011 = c[1]; Value T4_76012 = c[2]; 
double u_76013 = (std::sin(num(({ double t171589 = (num(get(K_76010, NM(123), SITE(114037))) * 0.08); add(Value(t171589), get(q2_76011, NM(110), SITE(114038))); }))) * 9.0); double d_76014 = ((std::cos(num(({ double t171590 = (num(get(K_76010, NM(123), SITE(114039))) * 0.08); add(Value(t171590), get(q2_76011, NM(110), SITE(114040))); }))) > 0.0) ? 1.0 : (-1.0)); Value x_76015 = ({ const Value t171591 = K_76010; ({ const Value t171592[] = {add(get(q2_76011, NM(77), SITE(114041)), Value(u_76013)), get(q2_76011, NM(108), SITE(114042))}; invoke(t171591, NM(296), SITE(114043), t171592, uint32_t(2)); }); }); Value P14_76016 = ({ const Value t171593[] = {K_76010, x_76015, add(({ const Value t171594 = K_76010; ({ const Value t171595[] = {({ const Value t171596 = get(K_76010, NM(78), SITE(114044)); ({ const Value t171597[] = {add(get(q2_76011, NM(77), SITE(114045)), Value(u_76013)), get(q2_76011, NM(108), SITE(114046))}; invoke(t171596, NM(53), SITE(114047), t171597, uint32_t(2)); }); }), get(q2_76011, NM(108), SITE(114048))}; invoke(t171594, NM(297), SITE(114049), t171595, uint32_t(2)); }); }), Value(1.0)), get(T4_76012, NM(235), SITE(114050)), get(T4_76012, NM(239), SITE(114051)), Value(d_76014)}; call(G.pen5_2238, undefined, t171593, uint32_t(6)); }); Value f3_76017 = get(T4_76012, NM(161), SITE(114052));
(void)({ const double t171598 = 0.9; set(get(K_76010, NM(128), SITE(114053)), NM(162), Value(t171598), SITE(114054)); t171598; });
(void)({ const Value t171599 = T4_76012; ({ const Value t171600[] = {x_76015, ({ const Value t171601 = P14_76016; ({ const Value t171602[] = {Value(0.0)}; invoke(t171601, NM(241), SITE(114055), t171602, uint32_t(1)); }); }), Value(2.6)}; invoke(t171599, NM(315), SITE(114056), t171600, uint32_t(3)); }); });
(void)({ const Value t171603 = P14_76016; ({ const Value t171604[] = {Value((-3.0)), Value(0.7), Value(3.6), Value(0.3), ({ const Value t171605[] = {listed({Value(150.0), Value(156.0), Value(160.0)})}; call(f3_76017, undefined, t171605, uint32_t(1)); })}; invoke(t171603, NM(82), SITE(114057), t171604, uint32_t(5)); }); });
{ double e_76018 = 0.0;
for (; (e_76018 < 3.0); (e_76018 = (e_76018 + 1.0))) {
(void)({ const Value t171607 = P14_76016; ({ const Value t171608[] = {Value(((-2.9) + (e_76018 * 1.15))), Value(1.0), Value(1.0), Value(0.9), ({ const Value t171609[] = {listed({Value(196.0), Value(216.0), Value(230.0)})}; call(f3_76017, undefined, t171609, uint32_t(1)); })}; invoke(t171607, NM(82), SITE(114058), t171608, uint32_t(5)); }); });
} }
(void)({ const Value t171610 = P14_76016; ({ const Value t171611[] = {Value(1.0), Value(0.5), Value(1.6), Value(0.9), ({ const Value t171612[] = {listed({Value(214.0), Value(160.0), Value(62.0)})}; call(f3_76017, undefined, t171612, uint32_t(1)); })}; invoke(t171610, NM(82), SITE(114059), t171611, uint32_t(5)); }); });
(void)({ const Value t171613 = P14_76016; ({ const Value t171614[] = {listed({listed({listed({Value(0.6), Value(0.8)}), listed({Value(1.0), Value(0.8)})})}), null, Value(1.2)}; invoke(t171613, NM(246), SITE(114060), t171614, uint32_t(3)); }); });
for (Walk t171615(listed({Value((-2.4)), Value(0.0), Value(1.3), Value(2.3)})); t171615.next();) { Value X_76019 = t171615.now();
(void)({ const Value t171616 = P14_76016; ({ const Value t171617[] = {X_76019, Value(0.36), Value(0.36), ({ const Value t171618[] = {listed({Value(60.0), Value(64.0), Value(70.0)})}; call(f3_76017, undefined, t171618, uint32_t(1)); }), Value(true)}; invoke(t171616, NM(231), SITE(114061), t171617, uint32_t(5)); }); });
}
return undefined;
}
// alley 95497
Value w12802(const Call& c) { Globals& G = *now_; (void)c;     Value K_77380 = c[0]; Value P14_77381 = c[1]; Value r_77382 = c[2]; Value i_77383 = c[3]; Value G16_77384 = c[4]; Value X_77385 = c[5]; 
Value u_77386 = ({ const Value t174571[] = {Value(1.0)}; call(r_77382, undefined, t174571, uint32_t(1)); }); double n3_77387 = ((std::fabs(num(i_77383)) * 4.0) + 5.0);
if (less(u_77386, Value(0.06), 0)) {
{
(void)({ const Value t174572[] = {K_77380, P14_77381, r_77382, i_77383, G16_77384, X_77385}; call(G.cornershrineOr_3046, undefined, t174572, uint32_t(6)); });
return undefined;
}
}
if (less(u_77386, Value(0.3), 0)) {
(void)({ const Value t174573[] = {K_77380, P14_77381, Value(0.3), Value((num(G16_77384) - 0.8)), Value(n3_77387), X_77385, Value((2.0 + double(i32((num(({ const Value t174574[] = {Value(2.0)}; call(r_77382, undefined, t174574, uint32_t(1)); })) * 4.0)) | i32(0.0))))}; call(G.flats2_3041, undefined, t174573, uint32_t(7)); });
} else {
if (less(u_77386, Value(0.6), 0)) {
(void)({ const Value t174575[] = {K_77380, X_77385, G16_77384, Value(function(w12803, "", 0, {K_77380, P14_77381, G16_77384, Value(n3_77387), X_77385}, 2)), Value(function(w12804, "", 0, {K_77380, P14_77381, G16_77384, Value(n3_77387), X_77385}, 2))}; call(G.pair_3044, undefined, t174575, uint32_t(5)); });
} else {
(void)({ const Value t174576[] = {K_77380, X_77385, G16_77384, Value(function(w12805, "", 0, {K_77380, P14_77381, G16_77384, Value(n3_77387), X_77385}, 2)), Value(function(w12806, "", 0, {K_77380, P14_77381, G16_77384, Value(n3_77387), X_77385}, 2))}; call(G.pair_3044, undefined, t174576, uint32_t(5)); });
}
}
return undefined;
}
// onsenhotel 97486
Value w12887(const Call& c) { Globals& G = *now_; (void)c;     Value K_77966 = c[0]; Value i_77967 = c[1]; Value T4_77968 = c[2]; 
Value P14_77969 = ({ const Value t176002[] = {K_77966, T4_77968}; call(G.at6_3069, undefined, t176002, uint32_t(2)); }); Value f3_77970 = ({ const Value t176003[] = {K_77966}; call(G.near6_2235, undefined, t176003, uint32_t(1)); }); Value s2_77971 = get(i_77967, NM(106), SITE(116358)); const Value t176004 = K_77966; needObject(t176004); Value L3_77972 = get(t176004, NM(171), SITE(116359)); double fl_77973 = (7.0 + double(i32((num(({ const Value t176005 = T4_77968; ({ const Value t176006[] = {Value(1.0)}; invoke(t176005, NM(126), SITE(116360), t176006, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); double h4_77974 = (fl_77973 * 3.2);
(void)({ const Value t176007 = P14_77969; ({ const Value t176008[] = {Value((-17.0)), Value(0.0), Value(34.0), Value(h4_77974), ({ const Value t176009[] = {listed({Value(226.0), Value(214.0), Value(194.0)})}; call(f3_77970, undefined, t176009, uint32_t(1)); })}; invoke(t176007, NM(82), SITE(116361), t176008, uint32_t(5)); }); });
{ double e_77975 = 1.0;
for (; (e_77975 < fl_77973); (e_77975 = (e_77975 + 1.0))) {
{
(void)({ const Value t176011 = P14_77969; ({ const Value t176012[] = {Value((-17.3)), Value(((e_77975 * 3.2) + 0.2)), Value(34.6), Value(0.9), ({ const Value t176013[] = {listed({Value(206.0), Value(192.0), Value(168.0)})}; call(f3_77970, undefined, t176013, uint32_t(1)); }), Value(false)}; invoke(t176011, NM(82), SITE(116362), t176012, uint32_t(6)); }); });
}
} }
(void)({ const Value t176014[] = {K_77966, P14_77969, Value((-16.6)), Value(3.6), Value(33.2), Value((h4_77974 - 4.4)), Value(11.0), Value((fl_77973 - 1.0)), s2_77971, made(SHAPE(531), {Value(0.78), Value(0.44), Value(0.8)})}; call(G.panes4_2969, undefined, t176014, uint32_t(10)); });
(void)({ const Value t176015[] = {K_77966, P14_77969, Value(0.0), Value(34.0), Value(h4_77974), Value(2.6), ({ const Value t176016[] = {({ Value t176018 = G.TILE5_3057; element(t176018, ({ const Value t176017[] = {s2_77971, Value(3.0)}; call(G.mod2_3016, undefined, t176017, uint32_t(2)); })); })}; call(f3_77970, undefined, t176016, uint32_t(1)); }), made(SHAPE(1911), {Value(1.2), TX(163)})}; call(G.roof2_2971, undefined, t176015, uint32_t(8)); });
(void)({ const Value t176019[] = {K_77966, P14_77969, Value((-8.0)), Value((h4_77974 - 2.9)), Value(16.0), Value(2.6), ({ Value t176021 = listed({TX(8590), TX(8591), TX(8592), TX(8593)}); element(t176021, ({ const Value t176020[] = {s2_77971, Value(4.0)}; call(G.mod2_3016, undefined, t176020, uint32_t(2)); })); }), listed({Value(250.0), Value(246.0), Value(236.0)}), made(SHAPE(530), {listed({Value(150.0), Value(40.0), Value(40.0)}), Value(0.9)})}; call(G.plate3_2968, undefined, t176019, uint32_t(9)); });
(void)({ const Value t176022 = P14_77969; ({ const Value t176023[] = {Value((-17.0)), Value(0.0), Value(34.0), Value(3.6), ({ const Value t176024 = K_77966; ({ const Value t176025[] = {({ const Value t176026 = K_77966; ({ const Value t176027[] = {({ const Value t176028 = L3_77972; ({ const Value t176029[] = {listed({Value(120.0), Value(100.0), Value(82.0)})}; invoke(t176028, NM(267), SITE(116363), t176029, uint32_t(1)); }); }), listed({Value(255.0), Value(226.0), Value(176.0)}), Value((0.2 + (0.65 * num(({ const Value t176030[] = {K_77966}; call(G.eve3_2962, undefined, t176030, uint32_t(1)); })))))}; invoke(t176026, NM(234), SITE(116364), t176027, uint32_t(3)); }); })}; invoke(t176024, NM(233), SITE(116365), t176025, uint32_t(1)); }); })}; invoke(t176022, NM(82), SITE(116366), t176023, uint32_t(5)); }); });
(void)({ const Value t176031 = P14_77969; ({ const Value t176032[] = {listed({listed({Value((-8.0)), Value(3.2)}), listed({Value((-7.0)), Value(4.4)}), listed({Value(7.0), Value(4.4)}), listed({Value(8.0), Value(3.2)})}), ({ const Value t176033[] = {element(G.TILE5_3057, 0.0)}; call(f3_77970, undefined, t176033, uint32_t(1)); })}; invoke(t176031, NM(245), SITE(116367), t176032, uint32_t(2)); }); });
(void)({ const Value t176034 = P14_77969; ({ const Value t176035[] = {listed({listed({listed({Value((-6.6)), Value(0.0)}), listed({Value((-6.6)), Value(3.2)})}), listed({listed({Value(6.6), Value(0.0)}), listed({Value(6.6), Value(3.2)})})}), ({ const Value t176036[] = {element(G.WOOD4_3058, 1.0)}; call(f3_77970, undefined, t176036, uint32_t(1)); }), Value(2.0)}; invoke(t176034, NM(246), SITE(116368), t176035, uint32_t(3)); }); });
(void)({ const Value t176037[] = {K_77966, P14_77969, Value(13.0), Value((h4_77974 + 2.0)), Value(1.8), Value(12.0), Value(0.7), s2_77971}; call(G.steam_3011, undefined, t176037, uint32_t(8)); });
(void)({ const Value t176038[] = {K_77966, P14_77969, listed({listed({Value((-20.0)), Value(8.0), TX(2254)}), listed({Value(20.0), Value(7.0), TX(2293)}), listed({Value((-23.0)), Value(6.0), TX(2254)})}), s2_77971}; call(G.trees_3074, undefined, t176038, uint32_t(4)); });
(void)({ const Value t176039[] = {K_77966, Value((num(get(i_77967, NM(77), SITE(116369))) - 11.0)), Value((num(get(i_77967, NM(108), SITE(116370))) - 3.4)), TX(1853), Value(1.0), s2_77971}; call(G.park3_3072, undefined, t176039, uint32_t(6)); });
(void)({ const Value t176040 = K_77966; ({ const Value t176041[] = {add(get(i_77967, NM(77), SITE(116371)), Value(3.0)), Value((num(get(i_77967, NM(108), SITE(116372))) - 0.6)), ({ Obj* t176042 = object(3); copyInto(t176042, ({ const Value t176043 = K_77966; ({ const Value t176044[] = {s2_77971}; invoke(t176043, NM(353), SITE(116373), t176044, uint32_t(1)); }); })); t176042->put(NM(130), TX(8594)); t176042->put(NM(131), TX(8594)); Value{t176042}; })}; invoke(t176040, NM(125), SITE(116374), t176041, uint32_t(3)); }); });
return undefined;
}
// dogwalk 98341
Value w12970(const Call& c) { Globals& G = *now_; (void)c;     Value K_78497 = c[0]; Value q2_78498 = c[1]; Value T4_78499 = c[2]; 
(void)({ const Value t177515[] = {K_78497, get(q2_78498, NM(77), SITE(117150)), get(q2_78498, NM(108), SITE(117151)), get(q2_78498, NM(110), SITE(117152)), Value(46.0), Value(1.1), Value(object()), Value(function(w12971, "", 3, {K_78497, q2_78498, T4_78499}, 2))}; call(G.goes_3073, undefined, t177515, uint32_t(8)); });
return undefined;
}
// cyclepark 98619
Value w12999(const Call& c) { Globals& G = *now_; (void)c;     Value K_78715 = c[0]; Value q2_78716 = c[1]; Value T4_78717 = c[2]; 
Value P14_78718 = ({ const Value t178165[] = {K_78715, T4_78717}; call(G.at7_3108, undefined, t178165, uint32_t(2)); }); Value f3_78719 = ({ const Value t178166[] = {K_78715}; call(G.near6_2235, undefined, t178166, uint32_t(1)); }); double n3_78720 = 7.0; const Value t178167 = K_78715; needObject(t178167); Value c2_78721 = get(t178167, NM(128), SITE(117542));
(void)({ const Value t178168 = T4_78717; ({ const Value t178169[] = {get(T4_78717, NM(7), SITE(117543)), get(T4_78717, NM(8), SITE(117544)), Value(2.6)}; invoke(t178168, NM(315), SITE(117545), t178169, uint32_t(3)); }); });
{ double e_78722 = 0.0;
for (; (e_78722 < n3_78720); (e_78722 = (e_78722 + 1.0))) {
{
double a2_78723 = ((e_78722 - (n3_78720 / 2.0)) * 0.8); Value col_78724 = ({ const Value t178171[] = {({ Value t178174 = listed({listed({Value(190.0), Value(194.0), Value(196.0)}), listed({Value(60.0), Value(62.0), Value(66.0)}), listed({Value(150.0), Value(40.0), Value(50.0)}), listed({Value(240.0), Value(240.0), Value(236.0)}), listed({Value(60.0), Value(100.0), Value(150.0)})}); element(t178174, ({ const Value t178172[] = {({ Value t178173 = get(q2_78716, NM(110), SITE(117546)); add(t178173, Value(e_78722)); }), Value(5.0)}; call(G.mod2_3016, undefined, t178172, uint32_t(2)); })); })}; call(f3_78719, undefined, t178171, uint32_t(1)); });
(void)({ const Value t178175 = c2_78721; invoke(t178175, NM(159), SITE(117547), nullptr, uint32_t(0)); });
for (Walk t178176(listed({Value((-0.28)), Value(0.28)})); t178176.next();) { Value w_78725 = t178176.now();
{
(void)({ const Value t178177 = c2_78721; ({ const Value t178178[] = {({ Value t178181 = ({ const Value t178179 = P14_78718; ({ const Value t178180[] = {add(Value(a2_78723), w_78725)}; invoke(t178179, NM(83), SITE(117548), t178180, uint32_t(1)); }); }); add(t178181, Value((0.2 * num(get(P14_78718, NM(235), SITE(117549)))))); }), ({ const Value t178182 = P14_78718; ({ const Value t178183[] = {Value(0.33)}; invoke(t178182, NM(241), SITE(117550), t178183, uint32_t(1)); }); })}; invoke(t178177, NM(166), SITE(117551), t178178, uint32_t(2)); }); });
(void)({ const Value t178184 = c2_78721; ({ const Value t178185[] = {({ const Value t178186 = P14_78718; ({ const Value t178187[] = {add(Value(a2_78723), w_78725)}; invoke(t178186, NM(83), SITE(117552), t178187, uint32_t(1)); }); }), ({ const Value t178188 = P14_78718; ({ const Value t178189[] = {Value(0.33)}; invoke(t178188, NM(241), SITE(117553), t178189, uint32_t(1)); }); }), Value((0.2 * num(get(P14_78718, NM(235), SITE(117554))))), Value((0.33 * num(get(P14_78718, NM(235), SITE(117555))))), Value(0.0), Value(0.0), Value(G.TAU53_2941)}; invoke(t178184, NM(160), SITE(117556), t178185, uint32_t(7)); }); });
}
}
(void)({ const Value t178191 = ({ const Value t178190[] = {listed({Value(54.0), Value(56.0), Value(58.0)})}; call(f3_78719, undefined, t178190, uint32_t(1)); }); set(c2_78721, NM(158), t178191, SITE(117557)); t178191; });
(void)({ const double t178192 = 1.0; set(c2_78721, NM(162), Value(t178192), SITE(117558)); t178192; });
(void)({ const Value t178193 = c2_78721; invoke(t178193, NM(163), SITE(117559), nullptr, uint32_t(0)); });
(void)({ const Value t178194 = P14_78718; ({ const Value t178195[] = {listed({listed({listed({Value((a2_78723 - 0.28)), Value(0.33)}), listed({Value((a2_78723 - 0.1)), Value(0.74)}), listed({Value((a2_78723 + 0.22)), Value(0.74)}), listed({Value((a2_78723 + 0.28)), Value(0.33)})}), listed({listed({Value((a2_78723 + 0.2)), Value(0.74)}), listed({Value((a2_78723 + 0.18)), Value(1.02)}), listed({Value((a2_78723 + 0.32)), Value(1.04)})}), listed({listed({Value((a2_78723 - 0.12)), Value(0.74)}), listed({Value((a2_78723 - 0.14)), Value(0.92)}), listed({Value((a2_78723 - 0.24)), Value(0.92)})})}), col_78724, Value(1.3)}; invoke(t178194, NM(246), SITE(117560), t178195, uint32_t(3)); }); });
(void)({ const Value t178196 = P14_78718; ({ const Value t178197[] = {Value((a2_78723 + 0.22)), Value(0.72), Value(0.26), Value(0.22), ({ const Value t178198[] = {listed({Value(120.0), Value(124.0), Value(126.0)})}; call(f3_78719, undefined, t178198, uint32_t(1)); }), Value(false)}; invoke(t178196, NM(82), SITE(117561), t178197, uint32_t(6)); }); });
}
} }
return undefined;
}
// kimonos 98639
Value w13001(const Call& c) { Globals& G = *now_; (void)c;     Value K_78729 = c[0]; Value q2_78730 = c[1]; Value T4_78731 = c[2]; 
double n3_78732 = (1.0 + double(i32((num(({ const Value t178201 = T4_78731; ({ const Value t178202[] = {Value(3.0)}; invoke(t178201, NM(126), SITE(117563), t178202, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); Value summer3_78733 = ({ const Value t178203 = G.WHEN_2955; ({ const Value t178204[] = {({ const Value t178205[] = {K_78729}; call(G.dayOf2_2950, undefined, t178205, uint32_t(1)); })}; invoke(t178203, NM(1660), SITE(117564), t178204, uint32_t(1)); }); }); bool still12_78734 = less(({ const Value t178206 = T4_78731; ({ const Value t178207[] = {Value(4.0)}; invoke(t178206, NM(126), SITE(117565), t178207, uint32_t(1)); }); }), Value(0.3), 0); bool par_78735 = ((less(get(get(K_78729, NM(171), SITE(117566)), NM(263), SITE(117567)), Value(0.7), 1) && less(get(get(K_78729, NM(120), SITE(117568)), NM(186), SITE(117569)), Value(0.5), 0)) && less(({ const Value t178208 = T4_78731; ({ const Value t178209[] = {Value(5.0)}; invoke(t178208, NM(126), SITE(117570), t178209, uint32_t(1)); }); }), Value(0.45), 0));
Value one8_78736 = Value(function(w13002, "one8", 4, {K_78729, q2_78730, summer3_78733, Value(par_78735), T4_78731}, 2));
if (still12_78734) {
{ double j_78744 = 0.0;
for (; (j_78744 < n3_78732); (j_78744 = (j_78744 + 1.0))) {
(void)({ Value t178212 = ({ Value t178211 = get(q2_78730, NM(77), SITE(117571)); add(t178211, Value((j_78744 * 0.9))); }); double t178213 = j_78744; f13002(t178212, Value(t178213), Value((truthy(double(i32(j_78744) & i32(1.0))) ? (-1.0) : 1.0)), undefined, K_78729, q2_78730, summer3_78733, par_78735, T4_78731); });
} }
} else {
(void)({ const Value t178214[] = {K_78729, q2_78730, T4_78731, Value(n3_78732), Value(44.0), Value(0.75), one8_78736}; call(G.walkers3_3112, undefined, t178214, uint32_t(7)); });
}
return undefined;
}
// function 99396
Value w13083(const Call& c) { Globals& G = *now_; (void)c;     Value K_79233 = c[0]; Value X_79234 = c[1]; 
double m3_79235 = ({ Value t179678 = get(K_79233, NM(181), SITE(118396)); (num(t179678) / num(add(Value(62.0), get(K_79233, NM(285), SITE(118397))))); }); Value P14_79236 = ({ const Value t179679[] = {K_79233, ({ const Value t179680 = K_79233; ({ const Value t179681[] = {X_79234, Value(62.0)}; invoke(t179680, NM(296), SITE(118398), t179681, uint32_t(2)); }); }), ({ const Value t179682 = K_79233; ({ const Value t179683[] = {({ const Value t179684 = get(K_79233, NM(119), SITE(118399)); ({ const Value t179685[] = {X_79234}; invoke(t179684, NM(40), SITE(118400), t179685, uint32_t(1)); }); }), Value(62.0)}; invoke(t179682, NM(297), SITE(118401), t179683, uint32_t(2)); }); }), Value(m3_79235)}; call(G.pen6_2953, undefined, t179679, uint32_t(4)); });
(void)({ const double t179686 = 0.9; set(get(K_79233, NM(128), SITE(118402)), NM(162), Value(t179686), SITE(118403)); t179686; });
(void)f3543(K_79233, P14_79236, 0.0, 28.0, made(SHAPE(558), {Value(1.0), TX(2314)}));
return undefined;
}
// species 100120
Value w13130(const Call& c) { (void)c;     Value r_79383 = c[0]; 
return (less(r_79383, Value(0.4), 0) ? listed({TX(2293), Value(5.0), Value(9.0)}) : (less(r_79383, Value(0.66), 0) ? listed({TX(2313), Value(5.0), Value(9.0)}) : (less(r_79383, Value(0.84), 0) ? listed({TX(2254), Value(6.0), Value(11.0)}) : listed({TX(8545), Value(8.0), Value(13.0)}))));
}
// function 100764
Value w13192(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_79644 = c.fn->held_()[0]; const double n3_79646 = num(c.fn->held_()[1]); const double z_79645 = num(c.fn->held_()[2]); const Value q2_79643 = c.fn->held_()[3]; const double high4_79648 = num(c.fn->held_()[4]); const double k_79649 = num(c.fn->held_()[5]);  Value K_79652 = c[0]; 
(void)eraseName(c2_79644, NM(290));
Value land_79653 = get(K_79652, NM(78), SITE(118850)); Value keep4_79654 = get(land_79653, NM(898), SITE(118851)); Value slot_79655 = element(get(K_79652, NM(1368), SITE(118852)), n3_79646); double i0_79656 = Jround((num(get(K_79652, NM(77), SITE(118853))) / num(slot_79655))); Value id_79657 = ({ const Value t180312[] = {Value(512.0)}; construct(global(NM(1286), SITE(118854)), t180312, uint32_t(1)); }); Value v_79658 = ({ const Value t180314 = ({ const Value t180313[] = {Value(512.0)}; construct(global(NM(154), SITE(118855)), t180313, uint32_t(1)); }); ({ const Value t180315[] = {null}; invoke(t180314, NM(161), SITE(118856), t180315, uint32_t(1)); }); });
{ double i_79662 = (i0_79656 - 256.0);
for (; (i_79662 < (i0_79656 + 256.0)); (i_79662 = (i_79662 + 1.0))) {
(void)({ double t180318 = double(i32(i_79662) & i32(511.0)); ({ const double t180317 = i_79662; put(id_79657, Value(t180318), Value(t180317)); t180317; }); });
} }
Value H6_79659 = ({ const Value t180319 = land_79653; ({ const Value t180320[] = {get(K_79652, NM(77), SITE(118857)), Value(z_79645)}; invoke(t180319, NM(53), SITE(118858), t180320, uint32_t(2)); }); });
(void)({ const Value t180321 = made(SHAPE(1936), {get(K_79652, NM(77), SITE(118859)), H6_79659, get(q2_79643, NM(64), SITE(118860)), Value(high4_79648), Value((num(add(get(q2_79643, NM(919), SITE(118861)), Value(0.5))) / 4.0)), get(q2_79643, NM(356), SITE(118862))}); put(v_79658, Value(double(i32(i0_79656) & i32(511.0))), t180321); t180321; });
(void)({ const Value t180324 = ({ const Value t180322 = get(K_79652, NM(623), SITE(118863)); ({ const Value t180323[] = {Value(function(w13193, "", 0, {id_79657, v_79658}, 2))}; invoke(t180322, NM(16), SITE(118864), t180323, uint32_t(1)); }); }); set(land_79653, NM(898), t180324, SITE(118865)); t180324; });
Value x_79660 = ({ const Value t180325 = K_79652; ({ const Value t180326[] = {get(K_79652, NM(77), SITE(118866)), Value(z_79645)}; invoke(t180325, NM(296), SITE(118867), t180326, uint32_t(2)); }); }); Value y_79661 = add(({ const Value t180327 = K_79652; ({ const Value t180328[] = {H6_79659, Value(z_79645)}; invoke(t180327, NM(297), SITE(118868), t180328, uint32_t(2)); }); }), Value(1.5));
(void)({ const Value t180329 = c2_79644; ({ const Value t180330[] = {Value(k_79649), Value(0.0), Value(0.0), Value(k_79649), Value(({ double t180331 = (G.TREE_3193 / 2.0); (t180331 - (num(x_79660) * k_79649)); })), Value(({ double t180332 = (G.TREE_3193 * 0.97); (t180332 - (num(y_79661) * k_79649)); }))}; invoke(t180329, NM(1039), SITE(118869), t180330, uint32_t(6)); }); });
{ Finally fin_180333([&] {
(void)({ const Value t180334 = keep4_79654; set(land_79653, NM(898), t180334, SITE(118870)); t180334; });
});
{
(void)({ const Value t180335 = K_79652; ({ const Value t180336[] = {Value(n3_79646), Value(z_79645)}; invoke(t180335, NM(219), SITE(118871), t180336, uint32_t(2)); }); });
}
}
return Value(1.0);
}
// panes5 101613
Value f13259(double a2_80002, double z_80003, double y02_80004, double y12_80005, double w2_80006, double every_80007, double wide4_80008, Value far7_79950, Value glass3_79967, double gk_79968, Value L3_79952, double near13_79960, Value m3_79957, Value U2_79955, Value V3_79956) { Globals& G = *now_; 
if ((std::fabs(num(far7_79950)) > 700.0)) {
{
(void)f13256(Value(a2_80002), Value(z_80003), y02_80004, y12_80005, w2_80006, ({ const Value t180845[] = {glass3_79967, listed({Value(120.0), Value(116.0), Value(108.0)}), Value(0.25)}; call(G.mix33_3241, undefined, t180845, uint32_t(3)); }), gk_79968, 0.02, L3_79952, near13_79960, m3_79957, U2_79955, V3_79956);
return undefined;
}
}
{ double u_80009 = a2_80002;
for (; ((u_80009 + wide4_80008) <= (z_80003 + 0.01)); (void)(u_80009 = (u_80009 + every_80007))) {
(void)({ double t180847 = u_80009; f13256(Value(t180847), Value((u_80009 + wide4_80008)), y02_80004, y12_80005, w2_80006, glass3_79967, gk_79968, 0.02, L3_79952, near13_79960, m3_79957, U2_79955, V3_79956); });
} }
return undefined;
}
// mast 103018
Value w13317(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_80336 = c[0]; Value d_80337 = c[1]; Value t181333 = c[2]; if (t181333.undef()) t181333 = Value(10.4); Value h4_80338 = t181333; Value o_80339 = c[3]; 
(void)({ const Value t181334 = self; ({ const Value t181335[] = {X_80336, d_80337}; invoke(t181334, NM(53), SITE(119499), t181335, uint32_t(2)); }); });
(void)({ const Value t181336 = self; ({ const Value t181337[] = {Value((num(X_80336) - 0.11)), add(X_80336, Value(0.11)), Value((num(d_80337) - 0.11)), add(d_80337, Value(0.11)), Value(0.0), h4_80338, get(G.C2_3305, NM(1698), SITE(119500))}; invoke(t181336, NM(82), SITE(119501), t181337, uint32_t(7)); }); });
(void)({ const Value t181338 = self; ({ const Value t181339[] = {Value((num(X_80336) - 0.9)), add(X_80336, Value(0.9)), Value((num(d_80337) - 0.55)), Value((num(d_80337) - 0.2)), Value((num(h4_80338) - 0.2)), add(h4_80338, Value(0.35)), listed({Value(188.0), Value(192.0), Value(192.0)})}; invoke(t181338, NM(82), SITE(119502), t181339, uint32_t(7)); }); });
(void)({ const Value t181340 = self; ({ const Value t181341[] = {X_80336, Value((num(d_80337) - 0.6)), h4_80338, o_80339}; invoke(t181340, NM(257), SITE(119503), t181341, uint32_t(4)); }); });
return undefined;
}
// function 103630
Value w13386(const Call& c) { (void)c;   const Value K_80750 = c.fn->held_()[0]; const Value lime_80754 = c.fn->held_()[1]; const Value bam_80755 = c.fn->held_()[2];  Value X_80843 = c[0]; Value i_80844 = c[1]; Value h4_80845 = c[2]; 
Value E2_80846 = add(X_80843, Value(4.2));
(void)({ double t182307 = (1.05 + (0.3 * num(call(h4_80845, undefined, nullptr, uint32_t(0))))); f13373(X_80843, 0.25, t182307, (0.24 * (num(({ const Value t182306[] = {Value(1.0)}; call(h4_80845, undefined, t182306, uint32_t(1)); })) - 0.5)), K_80750, bam_80755); });
(void)({ double t182309 = (0.16 + (0.22 * num(({ const Value t182308[] = {Value(2.0)}; call(h4_80845, undefined, t182308, uint32_t(1)); })))); f13374(X_80843, E2_80846, 0.25, 0.92, 0.92, t182309, 0.035, listed({Value(196.0), Value(186.0), Value(160.0)}), K_80750); });
{ double e_80847 = 1.0;
for (; (e_80847 < 6.0); (e_80847 = (e_80847 + 1.0))) {
if (less(({ const Value t182311[] = {Value(3.0), Value(e_80847)}; call(h4_80845, undefined, t182311, uint32_t(2)); }), Value(0.8), 0)) {
{
double u_80848 = (e_80847 / 6.0); double y_80849 = (0.93 - (((4.0 * u_80848) * (1.0 - u_80848)) * 0.25));
(void)({ const Value t182312 = K_80750; ({ const Value t182313[] = {listed({listed({add(X_80843, Value((4.2 * u_80848))), Value(y_80849), Value(0.24)}), listed({add(add(X_80843, Value((4.2 * u_80848))), Value(0.1)), Value(y_80849), Value(0.24)}), listed({add(add(X_80843, Value((4.2 * u_80848))), Value(0.08)), Value((y_80849 - 0.26)), Value(0.24)}), listed({add(add(X_80843, Value((4.2 * u_80848))), Value(0.03)), Value((y_80849 - 0.3)), Value(0.24)})}), ({ Value t182314 = listed({listed({Value(186.0), Value(92.0), Value(58.0)}), lime_80754, listed({Value(92.0), Value(122.0), Value(84.0)}), listed({Value(200.0), Value(158.0), Value(80.0)})}); element(t182314, Jmod(num(add(i_80844, Value(e_80847))), 4.0)); })}; invoke(t182312, NM(644), SITE(119911), t182313, uint32_t(2)); }); });
}
}
} }
return undefined;
}
// free4 104134
bool f13417(Value a2_81060, Value b_81061, Value g_81053) { 
return !(less(a2_81060, add(element(g_81053, 1.0), Value(0.8)), 0) && less(b_81061, Value((num(element(g_81053, 0.0)) - 0.6)), 1));
}
// up 104525
Value w13443(const Call& c) { (void)c;     Value X_81182 = c[0]; 
return (less(X_81182, Value(60.0), 0) ? TX(8748) : TX(2405));
}
// function 105995
Value w13569(const Call& c) { (void)c;     Value f3_81762 = c[0]; 
return Value(((-num(get(f3_81762, NM(1664), SITE(121352)))) - 0.5));
}
// at14 106423
Value f13672(Value p_82363, Value o2_82364, Value y_82365, Value pt_82354) { 
return ({ const Value t185500[] = {p_82363, o2_82364, Value((num(y_82365) - num(get(p_82363, NM(200), SITE(121789)))))}; call(pt_82354, undefined, t185500, uint32_t(3)); });
}
Value w13672(const Call& c) { (void)c; const Value pt_82354 = c.fn->held_()[0]; return Value(f13672(c[0], c[1], c[2], pt_82354)); }
// function 106492
Value w13714(const Call& c) { (void)c;   const Value h4_82478 = c.fn->held_()[0];  Value s2_82487 = c[0]; 
return Value((less(s2_82487, add(get(h4_82478, NM(95), SITE(121868)), Value(8.0)), 1) && less(s2_82487, Value((num(get(h4_82478, NM(96), SITE(121869))) - 8.0)), 0)));
}
// far 106656
Value w13742(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_82654 = c[0]; 
Value a2_82655 = ({ const Value t185845 = get(get(self, NM(554), SITE(122055)), NM(95), SITE(122056)); !t185845.none() ? t185845 : get(get(self, NM(554), SITE(122057)), NM(77), SITE(122058)); }); Value b_82656 = ({ const Value t185846 = get(get(self, NM(554), SITE(122059)), NM(96), SITE(122060)); !t185846.none() ? t185846 : get(get(self, NM(554), SITE(122061)), NM(75), SITE(122062)); });
return Value((less(s2_82654, a2_82655, 0) ? (num(a2_82655) - num(s2_82654)) : (less(s2_82654, b_82656, 1) ? (num(s2_82654) - num(b_82656)) : 0.0)));
}
// function 106873
Value w13764(const Call& c) { (void)c;     Value a2_82770 = c[0]; Value b_82771 = c[1]; 
return Value(({ Value t186130 = element(b_82771, 0.0); (num(t186130) - num(element(a2_82770, 0.0))); }));
}
// data 107494
Value w13814(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t186439[] = {get(self, NM(96), SITE(122623)), Value(0.0), Value((num(get(self, NM(115), SITE(122624))) * 32.0))}; construct(global(NM(1137), SITE(122625)), t186439, uint32_t(3)); });
}
// key2 108028
Value w13824(const Call& c) { (void)c;     Value q2_83055 = c[0]; 
return ({ const Value t186501 = ({ const Value t186499 = listed({get(q2_83055, NM(222), SITE(122652)), get(q2_83055, NM(224), SITE(122653)), get(q2_83055, NM(223), SITE(122654)), get(q2_83055, NM(225), SITE(122655))}); ({ const Value t186500[] = {Value(function(w13825, "", 1, {}, 2))}; invoke(t186499, NM(16), SITE(122656), t186500, uint32_t(1)); }); }); invoke(t186501, NM(17), SITE(122657), nullptr, uint32_t(0)); });
}
// function 110166
Value w13923(const Call& c) { (void)c;   const double mid5_83342 = num(c.fn->held_()[0]);  Value K_83344 = c[0]; 
return f3436(K_83344, mid5_83342, 800.0);
}
// stalls2 110354
Value w13932(const Call& c) { (void)c;     Value w_83361 = c[0]; Value X_83362 = c[1]; 
Value R3_83363 = ({ const Value t187233 = get(({ const Value t187231 = w_83361; ({ const Value t187232[] = {X_83362}; invoke(t187231, NM(87), SITE(123159), t187232, uint32_t(1)); }); }), NM(90), SITE(123160)); truthy(t187233) ? t187233 : Value(object()); });
return Value((equal(get(get(w_83361, NM(78), SITE(123165)), NM(49), SITE(123166)), TX(53)) ? (truthy(get(R3_83363, NM(1550), SITE(123161))) ? 5.6 : 0.0) : ((equal(get(get(w_83361, NM(78), SITE(123162)), NM(49), SITE(123163)), TX(70)) && !equal(get(R3_83363, NM(91), SITE(123164)), TX(39))) ? 7.3 : 0.0)));
}
// function 110702
Value w13982(const Call& c) { (void)c;     Value i_83659 = c[0]; 
return Value(equal(get(i_83659, NM(56), SITE(124012)), TX(47)));
}
// function 111543
Value w14157(const Call& c) { (void)c;   const Value i_84491 = c.fn->held_()[0];  Value K_84534 = c[0]; 
(void)f820(K_84534, get(i_84491, NM(110), SITE(125785)), 0.0, undefined, undefined);
return undefined;
}
// want 112013
Value w14213(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_84997 = c[0]; Value most_84998 = c[1]; Value t190499 = c[2]; if (t190499.undef()) t190499 = Value(0.0); Value lead_84999 = t190499; 
Box* n3_85000 = box(Value(0.0));
Value ring6_85001 = Value(function(w14214, "ring6", 5, {Value(reinterpret_cast<uint64_t>(n3_85000), 0), most_84998, self}, 2));
Value S37_85002 = add(s2_84997, Value(Jmax(0.0, num(lead_84999)))); double B12_85003 = ((num(s2_84997) - 30.0) + Jmin(0.0, num(lead_84999)));
(void)({ const Value t190500[] = {get(self, NM(197), SITE(126433)), Value(std::floor((B12_85003 / G.PIECE_3560))), Value(std::floor(({ Value t190501 = add(S37_85002, Value(700.0)); (num(t190501) / G.PIECE_3560); }))), Value(function(w14215, "", 1, {self}, 2)), Value(1.0)}; call(ring6_85001, undefined, t190500, uint32_t(5)); });
(void)({ const Value t190502[] = {get(self, NM(621), SITE(126434)), Value(std::floor((B12_85003 / G.WOOD6_3564))), Value(std::floor(({ Value t190503 = add(S37_85002, Value(900.0)); (num(t190503) / G.WOOD6_3564); }))), Value(function(w14216, "", 1, {self}, 2)), Value(1.0)}; call(ring6_85001, undefined, t190502, uint32_t(5)); });
double a2_85004 = std::floor((B12_85003 / G.PIECE_3560)); double e_85005 = ({ double t190505 = std::ceil(({ Value t190504 = add(S37_85002, Value(G.SEE2_3561)); (num(t190504) / G.DEEP3_3562); })); (t190505 * G.DEEP3_3562); });
(void)({ const Value t190506[] = {get(self, NM(197), SITE(126435)), Value(a2_85004), Value(((e_85005 / G.PIECE_3560) - 1.0)), Value(function(w14217, "", 1, {self}, 2))}; call(ring6_85001, undefined, t190506, uint32_t(4)); });
(void)({ const Value t190507[] = {get(self, NM(299), SITE(126436)), Value(std::floor(({ Value t190508 = add(s2_84997, Value(G.SEE2_3561)); (num(t190508) / G.DEEP3_3562); }))), Value(std::floor(({ Value t190509 = add(S37_85002, Value(G.FAR9_3563)); (num(t190509) / G.DEEP3_3562); }))), Value(function(w14218, "", 1, {self}, 2))}; call(ring6_85001, undefined, t190507, uint32_t(4)); });
(void)({ const Value t190510[] = {get(self, NM(621), SITE(126437)), Value(std::floor((B12_85003 / G.WOOD6_3564))), Value(std::floor(({ Value t190511 = add(S37_85002, Value(G.TREES3_3565)); (num(t190511) / G.WOOD6_3564); }))), Value(function(w14219, "", 1, {self}, 2))}; call(ring6_85001, undefined, t190510, uint32_t(4)); });
return n3_85000->v;
}
// wrap 112131
Value w14224(const Call& c) { (void)c;     Value d_85053 = c[0]; 
return Value((num(d_85053) - ((2.0 * M_PI) * Jround(((num(d_85053) / 2.0) / M_PI)))));
}
// line 112572
Value w14266(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_85248 = c[0]; Value w_85249 = c[1]; Value col_85250 = c[2]; Value a2_85251 = c[3]; 
Value c2_85252 = get(self, NM(128), SITE(127311));
(void)({ const Value t191336 = w_85249; set(c2_85252, NM(162), t191336, SITE(127312)); t191336; });
(void)({ const Value t191339 = ({ const Value t191337 = self; ({ const Value t191338[] = {col_85250, a2_85251}; invoke(t191337, NM(233), SITE(127313), t191338, uint32_t(2)); }); }); set(c2_85252, NM(158), t191339, SITE(127314)); t191339; });
(void)({ const Value t191340 = c2_85252; ({ const Value t191341[] = {p_85248}; invoke(t191340, NM(163), SITE(127315), t191341, uint32_t(1)); }); });
return undefined;
}
// vanface 114735
Value w14377(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85628 = c[0]; Value t192297 = c[1]; if (t192297.undef()) t192297 = Value(88.0); Value W8_85629 = t192297; 
(void)({ Value t192299 = ({ const Value t192298[] = {listed({Value((num(W8_85629) - 32.0)), Value(76.0), Value(3.0)}), listed({Value((num(W8_85629) - 2.0)), Value(80.0), Value(6.0)}), listed({add(W8_85629, Value(2.0)), Value(104.0), Value(10.0)}), listed({Value((num(W8_85629) - 14.0)), Value(98.0), Value(6.0)}), listed({Value((num(W8_85629) - 34.0)), Value(92.0), Value(4.0)})}; call(G.pp_3624, undefined, t192298, uint32_t(5)); }); double t192300 = (num(W8_85629) - 18.0); f4563(P14_85628, t192299, Value(76.0), Value(104.0), Value(t192300), Value(87.0), 6.4, listed({Value(104.0), Value(116.0), Value(123.0)})); });
(void)({ const Value t192301 = P14_85628; ({ const Value t192302[] = {TX(1857), ({ const Value t192303[] = {listed({Value((num(W8_85629) - 3.0)), Value(82.0), Value(3.0)}), listed({add(W8_85629, Value(6.0)), Value(86.0), Value(3.0)}), listed({add(W8_85629, Value(4.0)), Value(104.0), Value(5.0)}), listed({W8_85629, Value(100.0), Value(3.0)})}; call(G.pp_3624, undefined, t192303, uint32_t(4)); })}; invoke(t192301, NM(257), SITE(127671), t192302, uint32_t(2)); }); });
return undefined;
}
// lid 114759
Value w14378(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85630 = c[0]; 
(void)({ const Value t192304[] = {P14_85630, ({ const Value t192305[] = {G.PICK_3675}; call(G.shell2_3630, undefined, t192305, uint32_t(1)); }), Value(function(w14379, "", 0, {P14_85630}, 2))}; call(G.inside9_3632, undefined, t192304, uint32_t(3)); });
(void)({ const Value t192306 = P14_85630; ({ const Value t192307[] = {({ const Value t192308[] = {Value((-96.0)), Value(109.0), Value(96.0), Value(113.6), Value(2.0)}; call(G.bx_3625, undefined, t192308, uint32_t(5)); }), Value(109.0), Value(114.0), listed({listed({Value(0.0), TX(1416)}), listed({Value(1.0), TX(1355)})})}; invoke(t192306, NM(236), SITE(127672), t192307, uint32_t(4)); }); });
return undefined;
}
// function 115514
Value w14432(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_85748 = c.fn->held_()[0]; const Value back5_85749 = c.fn->held_()[1]; const Value hats_85752 = c.fn->held_()[2];  const Value t193222 = listOf(c[0]); Value x_85753 = element(t193222, 0.0); Value y_85754 = element(t193222, 1.0); Value col_85755 = element(t193222, 2.0); Value i_85756 = c[1]; 
if (truthy(get(get(P14_85748, NM(112), SITE(127919)), NM(540), SITE(127920)))) {
return undefined;
}
(void)({ Value t193223 = element(listed({listed({Value(186.0), Value(142.0), Value(112.0)}), listed({Value(112.0), Value(78.0), Value(56.0)}), listed({Value(176.0), Value(130.0), Value(102.0)})}), i_85756); Value t193224 = ({ 0.0; undefined; }); f4576(P14_85748, x_85753, y_85754, 1.0, col_85755, t193223, t193224, Value(!truthy(back5_85749))); });
Value h4_85757 = element(hats_85752, i_85756);
(void)({ const Value t193225 = P14_85748; ({ const Value t193226[] = {({ const Value t193227[] = {x_85753, add(y_85754, Value(5.0)), Value(14.0), Value(2.6)}; call(G.ov_3626, undefined, t193227, uint32_t(4)); }), h4_85757}; invoke(t193225, NM(181), SITE(127921), t193226, uint32_t(2)); }); });
(void)({ const Value t193228 = P14_85748; ({ const Value t193229[] = {glue({TX(1643), Value((num(x_85753) - 8.6)), TX(1), add(y_85754, Value(5.0)), TX(2526), Value((num(x_85753) - 8.0)), TX(1), add(y_85754, Value(15.0)), TX(197), add(x_85753, Value(8.0)), TX(1), add(y_85754, Value(15.0)), TX(197), add(x_85753, Value(8.6)), TX(1), add(y_85754, Value(5.0)), TX(2503)}), h4_85757}; invoke(t193228, NM(181), SITE(127922), t193229, uint32_t(2)); }); });
(void)({ const Value t193230 = P14_85748; ({ const Value t193231[] = {glue({TX(1643), Value((num(x_85753) - 8.6)), TX(1), add(y_85754, Value(5.0)), TX(2526), Value((num(x_85753) - 8.0)), TX(1), add(y_85754, Value(15.0)), TX(197), add(x_85753, Value(8.0)), TX(1), add(y_85754, Value(15.0)), TX(197), add(x_85753, Value(8.6)), TX(1), add(y_85754, Value(5.0)), TX(2503)}), add(y_85754, Value(5.0)), add(y_85754, Value(13.0)), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(1.0), TX(1575), Value(0.1)})})}; invoke(t193230, NM(236), SITE(127923), t193231, uint32_t(4)); }); });
return undefined;
}
// back 116482
Value w14507(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85906 = c[0]; 
(void)({ const Value t194134 = P14_85906; ({ const Value t194135[] = {({ const Value t194136[] = {Value((-121.0)), Value(60.0), Value(121.0), Value(116.0), Value(4.0)}; call(G.bx_3625, undefined, t194136, uint32_t(5)); }), listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t194134, NM(181), SITE(128170), t194135, uint32_t(2)); }); });
(void)({ const Value t194137 = P14_85906; ({ const Value t194138[] = {({ const Value t194139[] = {Value((-112.0)), Value(124.0), Value(112.0), Value(366.0), Value(8.0)}; call(G.bx_3625, undefined, t194139, uint32_t(5)); }), Value(0.7), TX(2505), Value(0.5)}; invoke(t194137, NM(183), SITE(128171), t194138, uint32_t(4)); }); });
for (Walk t194140(listed({Value(40.0), Value(78.0)})); t194140.next();) { Value x_85907 = t194140.now();
(void)({ const Value t194141 = P14_85906; ({ const Value t194142[] = {glue({TX(1643), x_85907, TX(8976), x_85907, TX(8977)}), Value(0.8), TX(2505), Value(0.4)}; invoke(t194141, NM(1804), SITE(128172), t194142, uint32_t(4)); }); });
}
(void)({ const Value t194143 = P14_85906; ({ const Value t194144[] = {({ const Value t194145[] = {Value(0.0), Value(118.0), Value(46.0), Value(9.0)}; call(G.ov_3626, undefined, t194145, uint32_t(4)); }), TX(2532)}; invoke(t194143, NM(181), SITE(128173), t194144, uint32_t(2)); }); });
(void)({ const Value t194146 = P14_85906; ({ const Value t194147[] = {({ const Value t194148[] = {Value((-6.0)), Value(106.0), Value(6.0), Value(122.0)}; call(G.bx_3625, undefined, t194148, uint32_t(4)); }), TX(1424)}; invoke(t194146, NM(181), SITE(128174), t194147, uint32_t(2)); }); });
(void)({ const Value t194149 = P14_85906; ({ const Value t194150[] = {({ const Value t194151[] = {Value(96.0), Value(104.0), Value(7.0)}; call(G.ov_3626, undefined, t194151, uint32_t(3)); }), TX(2510)}; invoke(t194149, NM(96), SITE(128175), t194150, uint32_t(2)); }); });
(void)f4600(P14_85906, 96.0, made(SHAPE(662), {Value(0.0)}));
(void)({ const Value t194152 = P14_85906; ({ const Value t194153[] = {TX(8978), Value(2.0), listed({Value(170.0), Value(40.0), Value(34.0)}), Value(0.9)}; invoke(t194152, NM(183), SITE(128176), t194153, uint32_t(4)); }); });
(void)({ const Value t194154 = P14_85906; ({ const Value t194155[] = {TX(8979), Value(2.0), listed({Value(52.0), Value(84.0), Value(140.0)}), Value(0.9)}; invoke(t194154, NM(183), SITE(128177), t194155, uint32_t(4)); }); });
(void)({ const Value t194156[] = {P14_85906, Value(104.0), Value(364.0)}; call(G.tops_3704, undefined, t194156, uint32_t(3)); });
return undefined;
}
// mirrorglass 117598
Value w14597(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86161 = c[0]; Value x_86162 = c[1]; Value y_86163 = c[2]; 
return ({ const Value t195420 = P14_86161; ({ const Value t195421[] = {({ const Value t195422[] = {x_86162, y_86163, Value(5.0), Value(3.2)}; call(G.ov_3626, undefined, t195422, uint32_t(4)); }), listed({Value(150.0), Value(164.0), Value(172.0)})}; invoke(t195420, NM(96), SITE(128588), t195421, uint32_t(2)); }); });
}
// draw 122159
Value w14837(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87276 = c[0]; 
Value c2_87277 = listed({Value(70.0), Value(75.0), Value(80.0)}); Value e_87278 = listed({Value(52.0), Value(56.0), Value(60.0)});
(void)({ const Value t203678[] = {P14_87276, Value(4.0)}; call(G.stalks_3793, undefined, t203678, uint32_t(2)); });
for (Walk t203679(listed({Value((-1.0)), Value(1.0)})); t203679.next();) { Value k_87281 = t203679.now();
{
(void)({ const Value t203680[] = {P14_87276, listed({listed({Value((num(k_87281) * 5.0)), Value((-1.2))}), listed({Value((num(k_87281) * 15.6)), Value((-7.4))})}), Value(9.6), Value(7.4), c2_87277}; call(G.spoke2_3791, undefined, t203680, uint32_t(5)); });
(void)({ const Value t203681[] = {P14_87276, listed({listed({Value((num(k_87281) * 9.4)), Value((-3.6))}), listed({Value((num(k_87281) * 14.6)), Value((-6.8))})}), Value(7.0), Value(6.0), e_87278}; call(G.spoke2_3791, undefined, t203681, uint32_t(5)); });
}
}
(void)({ const Value t203682[] = {P14_87276, listed({listed({Value(0.0), Value((-5.0))}), listed({Value(0.0), Value((-17.0))})}), Value(9.6), Value(7.4), c2_87277}; call(G.spoke2_3791, undefined, t203682, uint32_t(5)); });
(void)({ const Value t203683[] = {P14_87276, listed({listed({Value(0.0), Value((-9.8))}), listed({Value(0.0), Value((-15.6))})}), Value(7.4), Value(6.4), e_87278}; call(G.spoke2_3791, undefined, t203683, uint32_t(5)); });
(void)({ const Value t203684[] = {P14_87276, Value(18.6), Value(3.2), c2_87277}; call(G.rim2_3790, undefined, t203684, uint32_t(4)); });
Value h4_87279 = ({ const Value t203685[] = {TX(10473)}; call(G.shut_3781, undefined, t203685, uint32_t(1)); });
(void)({ const Value t203686 = P14_87276; ({ const Value t203687[] = {h4_87279, Value((-9.0)), Value(6.0), listed({listed({Value(0.0), listed({Value(56.0), Value(60.0), Value(64.0)})}), listed({Value(1.0), listed({Value(92.0), Value(98.0), Value(103.0)})})})}; invoke(t203686, NM(236), SITE(131378), t203687, uint32_t(4)); }); });
(void)({ const Value t203688 = P14_87276; ({ const Value t203689[] = {h4_87279, Value(0.4), TX(1424), Value(0.7)}; invoke(t203688, NM(183), SITE(131379), t203689, uint32_t(4)); }); });
Value q2_87280 = ({ const Value t203690[] = {Value((-5.2)), Value((-3.4)), Value(10.4), Value(5.2), Value(1.2)}; call(G.box6_3784, undefined, t203690, uint32_t(5)); });
(void)({ const Value t203691 = P14_87276; ({ const Value t203692[] = {q2_87280, listed({Value(48.0), Value(52.0), Value(55.0)})}; invoke(t203691, NM(181), SITE(131380), t203692, uint32_t(2)); }); });
(void)({ const Value t203693 = P14_87276; ({ const Value t203694[] = {q2_87280, Value(0.4), listed({Value(168.0), Value(40.0), Value(34.0)}), Value(0.8)}; invoke(t203693, NM(183), SITE(131381), t203694, uint32_t(4)); }); });
return undefined;
}
// front 123784
Value w14906(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87625 = c[0]; 
Value D9_87626 = ({ const Value t206725[] = {G.F10_3843}; call(G.sym_3830, undefined, t206725, uint32_t(1)); });
(void)({ const Value t206726 = P14_87625; ({ const Value t206727[] = {Value(74.4), Value(31.7), Value(22.5)}; invoke(t206726, NM(539), SITE(132416), t206727, uint32_t(3)); }); });
(void)({ const Value t206728 = P14_87625; ({ const Value t206729[] = {TX(11028), TX(1416)}; invoke(t206728, NM(96), SITE(132417), t206729, uint32_t(2)); }); });
(void)({ const Value t206730 = P14_87625; ({ const Value t206731[] = {TX(11029), TX(1416)}; invoke(t206730, NM(181), SITE(132418), t206731, uint32_t(2)); }); });
(void)({ const Value t206732 = P14_87625; ({ const Value t206733[] = {D9_87626}; invoke(t206732, NM(181), SITE(132419), t206733, uint32_t(1)); }); });
(void)({ const Value t206734[] = {P14_87625, D9_87626, Value(87.0), Value(20.0), Value(144.0)}; call(G.round11_3834, undefined, t206734, uint32_t(5)); });
(void)({ const Value t206735[] = {P14_87625, TX(11030), TX(11031), Value(94.0), Value(136.0), listed({listed({Value(35.0), Value(114.0), Value(23.0), Value(15.0)})})}; call(G.pane6_3837, undefined, t206735, uint32_t(6)); });
(void)({ const Value t206736 = P14_87625; ({ const Value t206737[] = {({ const Value t206738[] = {Value(0.0), Value(130.0), Value(22.0), Value(5.0), Value(1.6)}; call(G.box7_3833, undefined, t206738, uint32_t(5)); }), TX(1424), Value(0.8)}; invoke(t206736, NM(181), SITE(132420), t206737, uint32_t(3)); }); });
(void)({ const Value t206739 = P14_87625; ({ const Value t206740[] = {TX(11032), Value(0.9), TX(1424), Value(1.0)}; invoke(t206739, NM(183), SITE(132421), t206740, uint32_t(4)); }); });
(void)({ const Value t206741 = P14_87625; ({ const Value t206742[] = {TX(11033), Value(0.9), TX(1424), Value(1.0)}; invoke(t206741, NM(183), SITE(132422), t206742, uint32_t(4)); }); });
Value N8_87627 = TX(11034);
(void)({ const Value t206743 = P14_87625; ({ const Value t206744[] = {N8_87627, Value(68.0), Value(96.0), listed({listed({Value(0.0), TX(1355), Value(0.7)}), listed({Value(0.35), TX(1355), Value(0.35)}), listed({Value(1.0), TX(1416), Value(0.2)})})}; invoke(t206743, NM(236), SITE(132423), t206744, uint32_t(4)); }); });
(void)({ const Value t206745 = P14_87625; ({ const Value t206746[] = {TX(11035), Value(0.55), TX(2505), Value(0.8)}; invoke(t206745, NM(1804), SITE(132424), t206746, uint32_t(4)); }); });
(void)({ const Value t206747 = P14_87625; ({ const Value t206748[] = {TX(11036), Value(1.8), TX(1416), Value(0.3)}; invoke(t206747, NM(1804), SITE(132425), t206748, uint32_t(4)); }); });
Value S37_87628 = TX(11037);
(void)({ const Value t206749 = P14_87625; ({ const Value t206750[] = {S37_87628}; invoke(t206749, NM(181), SITE(132426), t206750, uint32_t(1)); }); });
(void)({ const Value t206751 = P14_87625; ({ const Value t206752[] = {S37_87628, Value(87.0), Value(98.0), listed({listed({Value(0.0), TX(1416), Value(0.4)}), listed({Value(0.6), TX(1355), Value(0.3)}), listed({Value(1.0), TX(1355), Value(0.8)})})}; invoke(t206751, NM(236), SITE(132427), t206752, uint32_t(4)); }); });
(void)({ const Value t206753 = P14_87625; ({ const Value t206754[] = {TX(11038), TX(1424)}; invoke(t206753, NM(181), SITE(132428), t206754, uint32_t(2)); }); });
(void)({ const Value t206755 = P14_87625; ({ const Value t206756[] = {S37_87628, Value(0.45), TX(2505), Value(0.7)}; invoke(t206755, NM(183), SITE(132429), t206756, uint32_t(4)); }); });
Value G16_87629 = TX(11039);
(void)({ const Value t206757 = P14_87625; ({ const Value t206758[] = {TX(11040), TX(1416), Value(0.7)}; invoke(t206757, NM(181), SITE(132430), t206758, uint32_t(3)); }); });
(void)({ const Value t206759 = P14_87625; ({ const Value t206760[] = {G16_87629, TX(1424)}; invoke(t206759, NM(181), SITE(132431), t206760, uint32_t(2)); }); });
for (Walk t206761(listed({Value(59.0), Value(61.0), Value(63.0), Value(65.0)})); t206761.next();) { Value y_87633 = t206761.now();
(void)({ const Value t206762 = P14_87625; ({ const Value t206763[] = {glue({TX(11041), y_87633, TX(11042), add(y_87633, Value(0.6)), TX(11043), add(y_87633, Value(0.6)), TX(11044), y_87633}), Value(0.45), TX(2510), Value(1.0)}; invoke(t206762, NM(183), SITE(132432), t206763, uint32_t(4)); }); });
}
(void)({ const Value t206764 = P14_87625; ({ const Value t206765[] = {G16_87629, Value(0.6), TX(2505), Value(0.8)}; invoke(t206764, NM(183), SITE(132433), t206765, uint32_t(4)); }); });
Value L3_87630 = TX(11045);
(void)({ const Value t206766 = P14_87625; ({ const Value t206767[] = {L3_87630, TX(1424)}; invoke(t206766, NM(96), SITE(132434), t206767, uint32_t(2)); }); });
(void)({ const Value t206768 = P14_87625; ({ const Value t206769[] = {TX(11046), listed({Value(150.0), Value(160.0), Value(166.0)})}; invoke(t206768, NM(96), SITE(132435), t206769, uint32_t(2)); }); });
(void)({ const Value t206770 = P14_87625; ({ const Value t206771[] = {TX(1857), TX(11047), TX(1426)}; invoke(t206770, NM(257), SITE(132436), t206771, uint32_t(3)); }); });
(void)({ const Value t206772 = P14_87625; ({ const Value t206773[] = {TX(11048), TX(1426), Value(0.8)}; invoke(t206772, NM(96), SITE(132437), t206773, uint32_t(3)); }); });
(void)({ const Value t206774 = P14_87625; ({ const Value t206775[] = {({ const Value t206776[] = {Value(44.8), Value(63.8), Value(6.2)}; call(G.ell_3832, undefined, t206776, uint32_t(3)); }), listed({Value(84.0), Value(92.0), Value(98.0)})}; invoke(t206774, NM(96), SITE(132438), t206775, uint32_t(2)); }); });
(void)({ const Value t206777 = P14_87625; ({ const Value t206778[] = {TX(8815), ({ const Value t206779[] = {Value(44.8), Value(63.8), Value(5.3)}; call(G.ell_3832, undefined, t206779, uint32_t(3)); })}; invoke(t206777, NM(257), SITE(132439), t206778, uint32_t(2)); }); });
(void)({ const Value t206780 = P14_87625; ({ const Value t206781[] = {({ const Value t206782[] = {Value(58.8), Value(64.6), Value(8.0)}; call(G.ell_3832, undefined, t206782, uint32_t(3)); }), listed({Value(84.0), Value(92.0), Value(98.0)})}; invoke(t206780, NM(96), SITE(132440), t206781, uint32_t(2)); }); });
(void)({ const Value t206783 = P14_87625; ({ const Value t206784[] = {TX(180), ({ const Value t206785[] = {Value(58.8), Value(64.6), Value(7.0)}; call(G.ell_3832, undefined, t206785, uint32_t(3)); }), listed({Value(188.0), Value(198.0), Value(203.0)})}; invoke(t206783, NM(257), SITE(132441), t206784, uint32_t(3)); }); });
(void)({ const Value t206786 = P14_87625; ({ const Value t206787[] = {({ const Value t206788[] = {Value(58.8), Value(64.6), Value(3.0)}; call(G.ell_3832, undefined, t206788, uint32_t(3)); }), TX(1575), Value(0.7)}; invoke(t206786, NM(96), SITE(132442), t206787, uint32_t(3)); }); });
(void)({ const Value t206789 = P14_87625; ({ const Value t206790[] = {({ const Value t206791[] = {Value(72.0), Value(71.4), Value(2.4)}; call(G.ell_3832, undefined, t206791, uint32_t(3)); }), TX(1596)}; invoke(t206789, NM(96), SITE(132443), t206790, uint32_t(2)); }); });
(void)({ const Value t206792 = P14_87625; ({ const Value t206793[] = {L3_87630, Value(0.5), TX(2505), Value(0.8)}; invoke(t206792, NM(1804), SITE(132444), t206793, uint32_t(4)); }); });
(void)({ const Value t206794 = P14_87625; ({ const Value t206795[] = {TX(11049), Value(0.9), TX(2505), Value(0.8)}; invoke(t206794, NM(183), SITE(132445), t206795, uint32_t(4)); }); });
Value M7_87631 = TX(11050);
(void)({ const Value t206796 = P14_87625; ({ const Value t206797[] = {M7_87631, TX(1424)}; invoke(t206796, NM(181), SITE(132446), t206797, uint32_t(2)); }); });
(void)({ const Value t206798[] = {P14_87625, Value(35.0), Value(43.0), Value(2.0), Value(29.4), TX(2510), Value(1.2)}; call(G.bars3_3839, undefined, t206798, uint32_t(7)); });
(void)({ const Value t206799 = P14_87625; ({ const Value t206800[] = {M7_87631, Value(0.5), TX(2505), Value(0.7)}; invoke(t206799, NM(183), SITE(132447), t206800, uint32_t(4)); }); });
(void)({ const Value t206801 = P14_87625; ({ const Value t206802[] = {Value(0.0), Value(41.6), Value(31.0), Value(15.4)}; invoke(t206801, NM(573), SITE(132448), t206802, uint32_t(4)); }); });
Value C5_87632 = TX(11051);
(void)({ const Value t206803 = P14_87625; ({ const Value t206804[] = {C5_87632, Value(28.0), Value(46.0), listed({listed({Value(0.0), TX(1416), Value(0.5)}), listed({Value(1.0), TX(1416), Value(0.1)})})}; invoke(t206803, NM(1805), SITE(132449), t206804, uint32_t(4)); }); });
(void)({ const Value t206805 = P14_87625; ({ const Value t206806[] = {C5_87632, Value(0.5), TX(2505), Value(0.75)}; invoke(t206805, NM(1804), SITE(132450), t206806, uint32_t(4)); }); });
(void)({ const Value t206807 = P14_87625; ({ const Value t206808[] = {TX(11052), Value(0.4), TX(2505), Value(0.6)}; invoke(t206807, NM(1804), SITE(132451), t206808, uint32_t(4)); }); });
(void)({ const Value t206809 = P14_87625; ({ const Value t206810[] = {TX(11053), Value(0.5), TX(2505), Value(0.7)}; invoke(t206809, NM(1804), SITE(132452), t206810, uint32_t(4)); }); });
(void)({ const Value t206811 = P14_87625; ({ const Value t206812[] = {TX(11054), Value(27.0), Value(34.0), listed({listed({Value(0.0), TX(1355), Value(0.14)}), listed({Value(1.0), TX(1766), Value(0.5)})})}; invoke(t206811, NM(1805), SITE(132453), t206812, uint32_t(4)); }); });
(void)({ const Value t206813 = P14_87625; ({ const Value t206814[] = {TX(11055), TX(1424)}; invoke(t206813, NM(96), SITE(132454), t206814, uint32_t(2)); }); });
(void)({ const Value t206815 = P14_87625; ({ const Value t206816[] = {TX(11056), Value(0.45), TX(2505), Value(0.55)}; invoke(t206815, NM(1804), SITE(132455), t206816, uint32_t(4)); }); });
(void)({ const Value t206817 = P14_87625; ({ const Value t206818[] = {TX(11057), TX(1424)}; invoke(t206817, NM(181), SITE(132456), t206818, uint32_t(2)); }); });
return undefined;
}
// dim12 124850
Value f14945(Value d_87834, double y02_87835, double y12_87836, Value s2_87837, Value P14_87828) { 
return ({ const Value t208627 = P14_87828; ({ const Value t208628[] = {d_87834, Value(y02_87835), Value(y12_87836), ({ const Value t208629 = s2_87837; ({ const Value t208630[] = {Value(function(w14946, "", 1, {}, 2))}; invoke(t208629, NM(16), SITE(133189), t208630, uint32_t(1)); }); })}; invoke(t208627, NM(236), SITE(133190), t208628, uint32_t(4)); }); });
}
// bonnet 125254
Value w14980(const Call& c) { (void)c;     Value P14_88032 = c[0]; 
Value d_88033 = TX(11567);
(void)({ const Value t209253 = P14_88032; ({ const Value t209254[] = {d_88033, Value((-30.0)), Value((-13.0)), listed({listed({Value(0.0), TX(1416)}), listed({Value(0.7), TX(1446)}), listed({Value(1.0), TX(1355)})})}; invoke(t209253, NM(236), SITE(133429), t209254, uint32_t(4)); }); });
(void)({ const Value t209255 = P14_88032; ({ const Value t209256[] = {TX(11568), Value(0.5), TX(2505), Value(0.5)}; invoke(t209255, NM(183), SITE(133430), t209256, uint32_t(4)); }); });
(void)({ const Value t209257 = P14_88032; ({ const Value t209258[] = {TX(11569), Value(0.5), TX(2505), Value(0.5)}; invoke(t209257, NM(183), SITE(133431), t209258, uint32_t(4)); }); });
return undefined;
}
// function 129766
Value w15143(const Call& c) { (void)c;     Value v_89120 = c[0]; 
return Value((num(v_89120) * 0.5));
}
// draw 130541
Value w15194(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89444 = c[0]; Value L3_89445 = c[1]; Value X_89446 = c[2]; 
const Value t218807 = listOf(({ const Value t218806[] = {P14_89444, L3_89445, X_89446, made(SHAPE(2086), {Value(0.84), Value(0.7), Value(13.0), Value(20.0), Value(9.0)})}; call(G.gap2_3953, undefined, t218806, uint32_t(4)); })); Value x_89447 = element(t218807, 0.0); Value y_89448 = element(t218807, 1.0);
(void)({ const Value t218808[] = {P14_89444, ({ const Value t218809[] = {Value((num(x_89447) * 0.62)), Value(0.0), Value((num(x_89447) * 0.34)), Value((num(y_89448) - 6.0)), Value(8.0)}; call(G.between4_3964, undefined, t218809, uint32_t(5)); }), Value(0.0), y_89448, Value(0.08)}; call(G.raise_3956, undefined, t218808, uint32_t(5)); });
(void)({ const Value t218810[] = {P14_89444, ({ const Value t218811[] = {Value((num(x_89447) * 0.62)), Value(0.0), Value((num(x_89447) * 0.34)), Value((num(y_89448) - 6.0)), Value(8.0)}; call(G.two5_3962, undefined, t218811, uint32_t(5)); }), Value(0.26), Value(1.6)}; call(G.fold_3955, undefined, t218810, uint32_t(4)); });
(void)({ const Value t218812[] = {P14_89444, Value((num(x_89447) * 0.4)), Value(12.0)}; call(G.jets_3961, undefined, t218812, uint32_t(3)); });
return undefined;
}
// weld 131040
Value w15261(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value m3_89765 = construct(global(NM(396), SITE(137088)), nullptr, uint32_t(0));
for (Walk t219515(get(self, NM(74), SITE(137089))); t219515.next();) { const Value t219516 = listOf(t219515.now()); Value p_89769 = element(t219516, 0.0); Value n3_89770 = element(t219516, 1.0);
{
Value k_89771 = f15262(p_89769); Value l_89772 = ({ const Value t219517 = m3_89765; ({ const Value t219518[] = {k_89771}; invoke(t219517, NM(176), SITE(137090), t219518, uint32_t(1)); }); });
if (!truthy(l_89772)) {
(void)({ const Value t219519 = m3_89765; ({ const Value t219520[] = {k_89771, listed({n3_89770})}; invoke(t219519, NM(179), SITE(137091), t219520, uint32_t(2)); }); });
} else {
if (truthy(({ const Value t219521 = l_89772; ({ const Value t219522[] = {Value(function(w15264, "", 1, {n3_89770}, 2))}; invoke(t219521, NM(304), SITE(137092), t219522, uint32_t(1)); }); }))) {
(void)({ const Value t219523 = l_89772; ({ const Value t219524[] = {n3_89770}; invoke(t219523, NM(2), SITE(137093), t219524, uint32_t(1)); }); });
}
}
}
}
for (Walk t219525(get(self, NM(74), SITE(137094))); t219525.next();) { const Value t219526 = listOf(t219525.now()); Value p_89774 = element(t219526, 0.0); Value uv_89775 = element(t219526, 2.0); Value k_89776 = element(t219526, 3.0);
(void)({ const Value t219527 = get(self, NM(122), SITE(137095)); ({ const Value t219528[] = {p_89774, uv_89775, k_89776, Value(0.0), ({ const Value t219529[] = {({ const Value t219532 = ({ const Value t219530 = m3_89765; ({ const Value t219531[] = {f15262(p_89774)}; invoke(t219530, NM(176), SITE(137096), t219531, uint32_t(1)); }); }); ({ const Value t219533[] = {Value(function(w15265, "", 2, {}, 2)), listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t219532, NM(498), SITE(137097), t219533, uint32_t(2)); }); })}; call(G.unit_3976, undefined, t219529, uint32_t(1)); })}; invoke(t219527, NM(448), SITE(137098), t219528, uint32_t(5)); }); });
}
(void)({ const double t219534 = 0.0; set(get(self, NM(74), SITE(137099)), NM(54), Value(t219534), SITE(137100)); t219534; });
return undefined;
}
// P14 131135
Value f15296(double r_89912, double w_89913, double dz_89914, Value D9_89909, Value X_89910, double y_89902, double z_89901) { Globals& G = *now_; 
Value v_89915 = ({ const Value t219742[] = {({ const Value t219743 = D9_89909; ({ const Value t219744[] = {Value(function(w15297, "", 1, {Value(r_89912)}, 2))}; invoke(t219743, NM(16), SITE(137199), t219744, uint32_t(1)); }); }), X_89910, Value(w_89913)}; call(G.add9_3972, undefined, t219742, uint32_t(3)); });
return listed({element(v_89915, 0.0), add(Value(y_89902), element(v_89915, 1.0)), Value((z_89901 + dz_89914))});
}
// function 131700
Value w15359(const Call& c) { (void)c;   const Value o_90112 = c.fn->held_()[0];  Value p_90114 = c[0]; 
Value m3_90115 = ({ const Value t220374 = o_90112; ({ const Value t220375[] = {get(p_90114, NM(1732), SITE(137876))}; invoke(t220374, NM(176), SITE(137877), t220375, uint32_t(1)); }); }); Value t_90116 = ({ const Value t220376 = o_90112; ({ const Value t220377[] = {get(p_90114, NM(1321), SITE(137878))}; invoke(t220376, NM(176), SITE(137879), t220377, uint32_t(1)); }); });
(void)({ const Value t220378 = o_90112; ({ const Value t220379[] = {get(p_90114, NM(1732), SITE(137880))}; invoke(t220378, NM(496), SITE(137881), t220379, uint32_t(1)); }); });
(void)({ const Value t220380 = o_90112; ({ const Value t220381[] = {get(p_90114, NM(1321), SITE(137882))}; invoke(t220380, NM(496), SITE(137883), t220381, uint32_t(1)); }); });
return ({ Obj* t220382 = object(3); copyInto(t220382, p_90114); t220382->put(NM(1732), m3_90115); t220382->put(NM(1321), t_90116); Value{t220382}; });
}
// function 131843
Value w15364(const Call& c) { (void)c;     Value q2_90140 = c[0]; 
return element(q2_90140, 0.0);
}
// function 132084
Value w15408(const Call& c) { (void)c;   const Value f3_90332 = c.fn->held_()[0]; const Value r_90333 = c.fn->held_()[1];  Value i_90362 = c[0]; 
return Value((num(({ Value t220849 = element(f3_90332, i_90362); add(t220849, element(r_90333, i_90362)); })) / 2.0));
}
// tunnel 132184
Value w15421(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_90406 = c[0]; 
Value w_90407 = get(self, NM(4), SITE(138330));
for (Walk t220916(listed({s2_90406, add(s2_90406, Value(700.0)), add(s2_90406, Value(1800.0)), add(s2_90406, Value(3200.0))})); t220916.next();) { Value q2_90408 = t220916.now();
{
Value t_90409 = get(({ const Value t220917 = w_90407; ({ const Value t220918[] = {q2_90408}; invoke(t220917, NM(87), SITE(138331), t220918, uint32_t(1)); }); }), NM(1290), SITE(138332));
if (truthy(({ const Value t220922 = ({ const Value t220920 = t_90409; !truthy(t220920) ? t220920 : Value(({ Value t220919 = get(t_90409, NM(75), SITE(138333)); less(t220919, Value((num(s2_90406) - 60.0)), 1); })); }); !truthy(t220922) ? t220922 : Value(({ Value t220921 = get(t_90409, NM(77), SITE(138334)); less(t220921, add(s2_90406, Value(6400.0)), 0); })); }))) {
return t_90409;
}
}
}
return null;
}
// light 132192
Value w15422(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sh3_90410 = c[0]; Value K_90411 = c[1]; Value st4_90412 = c[2]; Value s2_90413 = c[3]; 
Value t_90414 = ({ const Value t220925 = ({ const Value t220923 = self; ({ const Value t220924[] = {s2_90413}; invoke(t220923, NM(453), SITE(138335), t220924, uint32_t(1)); }); }); set(self, NM(122), t220925, SITE(138336)); t220925; }); Value day17_90415 = ({ const Value t220926[] = {Value(Jmod((Jmod(num(get(st4_90412, NM(122), SITE(138337))), 24.0) + 24.0), 24.0))}; call(G.lampDay_2738, undefined, t220926, uint32_t(1)); });
if (!truthy(t_90414)) {
return undefined;
}
(void)({ const Value t220929 = ({ const Value t220927 = self; ({ const Value t220928[] = {t_90414, st4_90412}; invoke(t220927, NM(1290), SITE(138338), t220928, uint32_t(2)); }); }); set(sh3_90410, NM(3269), t220929, SITE(138339)); t220929; });
(void)({ const Value t220930 = day17_90415; set(sh3_90410, NM(3270), t220930, SITE(138340)); t220930; });
Value inn_90416 = ({ const Value t220931[] = {get(self, NM(4), SITE(138341)), s2_90413}; call(G.underAt_2662, undefined, t220931, uint32_t(2)); });
if (!truthy(inn_90416)) {
return undefined;
}
Value H6_90417 = get(t_90414, NM(76), SITE(138342));
Value a2_90418 = element(H6_90417, 0.0); Value b_90419 = element(H6_90417, 0.0); Value k_90420 = Value(0.0);
{ double i_90423 = 0.0;
for (; ({ double t220933 = i_90423; less(Value(t220933), lengthOf(H6_90417, SITE(138343)), 0); }); (i_90423 = (i_90423 + 1.0))) {
{
if (less(s2_90413, get(element(H6_90417, i_90423), NM(95), SITE(138344)), 3)) {
{
(void)(a2_90418 = (b_90419 = element(H6_90417, i_90423)));
(void)(k_90420 = Value(0.0));
if (truthy(({ const bool t220934 = less(s2_90413, get(element(H6_90417, i_90423), NM(96), SITE(138345)), 1); !t220934 ? Value(t220934) : element(H6_90417, (i_90423 + 1.0)); }))) {
{
(void)(b_90419 = element(H6_90417, (i_90423 + 1.0)));
(void)(k_90420 = ({ const Value t220935[] = {s2_90413, get(element(H6_90417, i_90423), NM(96), SITE(138346)), Value((num(get(element(H6_90417, (i_90423 + 1.0)), NM(95), SITE(138347))) - 60.0))}; call(G.ease_223, undefined, t220935, uint32_t(3)); }));
}
}
}
}
}
} }
Value f3_90421 = ({ const Value t220939 = ({ const Value t220936[] = {({ const Value t220937[] = {get(a2_90418, NM(56), SITE(138348)), day17_90415}; call(G.fogAt_3388, undefined, t220937, uint32_t(2)); }), ({ const Value t220938[] = {get(b_90419, NM(56), SITE(138349)), day17_90415}; call(G.fogAt_3388, undefined, t220938, uint32_t(2)); }), k_90420}; call(G.mixc12_4020, undefined, t220936, uint32_t(3)); }); ({ const Value t220940[] = {Value(function(w15423, "", 1, {}, 2))}; invoke(t220939, NM(16), SITE(138350), t220940, uint32_t(1)); }); }); double thick_90422 = ({ Value t220943 = ({ const Value t220941[] = {s2_90413, get(t_90414, NM(77), SITE(138351)), add(get(t_90414, NM(77), SITE(138352)), Value(30.0))}; call(G.ease_223, undefined, t220941, uint32_t(3)); }); (num(t220943) * num(({ const Value t220942[] = {Value((num(get(t_90414, NM(75), SITE(138353))) - num(s2_90413))), Value(0.0), Value(120.0)}; call(G.ease_223, undefined, t220942, uint32_t(3)); }))); });
(void)({ const Value t220945 = ({ Arr* t220944 = array(2); spread(t220944, f3_90421); t220944->push(Value((5600.0 / Jmax(0.02, thick_90422)))); Value{t220944}; }); set(sh3_90410, NM(365), t220945, SITE(138354)); t220945; });
(void)({ const Value t220947 = ({ Arr* t220946 = array(2); spread(t220946, f3_90421); t220946->push(Value(0.0)); Value{t220946}; }); set(sh3_90410, NM(3271), t220947, SITE(138355)); t220947; });
(void)({ const Value t220948 = f3_90421; set(sh3_90410, NM(321), t220948, SITE(138356)); t220948; });
(void)({ const Value t220949 = listed({element(get(sh3_90410, NM(314), SITE(138357)), 0.0), element(get(sh3_90410, NM(314), SITE(138358)), 1.0), Value(0.0), Value(0.0)}); set(sh3_90410, NM(314), t220949, SITE(138359)); t220949; });
return undefined;
}
// canAhead 133940
Value w15553(const Call& c) { Globals& G = *now_; (void)c;      
if (equal(G.can4_4113, null)) {
{
(void)({ const Value t223243 = G.GL2_4052; invoke(t223243, NM(508), SITE(140320), nullptr, uint32_t(0)); });
(void)(G.can4_4113 = Value(!!truthy(get(G.GL2_4052, NM(565), SITE(140321)))));
}
}
return G.can4_4113;
}
// curve3 134848
Value w15649(const Call& c) { Globals& G = *now_; (void)c;     Value a2_91907 = c[0]; Value shut3_91908 = c[1]; 
Value n3_91909 = lengthOf(a2_91907, SITE(141895));

Value d_91913 = glue({TX(1643), ({ const Value t225000[] = {element(element(a2_91907, 0.0), 0.0)}; call(G.R2_4120, undefined, t225000, uint32_t(1)); }), TX(1), ({ const Value t225001[] = {element(element(a2_91907, 0.0), 1.0)}; call(G.R2_4120, undefined, t225001, uint32_t(1)); })});
{ double i_91922 = 0.0;
for (; ({ double t225003 = i_91922; less(Value(t225003), (truthy(shut3_91908) ? n3_91909 : Value((num(n3_91909) - 1.0))), 0); }); (i_91922 = (i_91922 + 1.0))) {
{
Value p_91923 = f15650(i_91922, shut3_91908, a2_91907, n3_91909); Value q2_91924 = f15650((i_91922 + 1.0), shut3_91908, a2_91907, n3_91909); double l_91925 = (f15651(p_91923, q2_91924) / 3.0); Value s2_91926 = f15652(i_91922, shut3_91908, n3_91909, a2_91907); Value t_91927 = f15652((truthy(shut3_91908) ? Jmod((i_91922 + 1.0), num(n3_91909)) : (i_91922 + 1.0)), shut3_91908, n3_91909, a2_91907);
if ((!truthy(s2_91926) && !truthy(t_91927))) {
{
(void)(d_91913 = ({ Value t225006 = d_91913; add(t225006, glue({TX(2502), ({ const Value t225004[] = {element(q2_91924, 0.0)}; call(G.R2_4120, undefined, t225004, uint32_t(1)); }), TX(1), ({ const Value t225005[] = {element(q2_91924, 1.0)}; call(G.R2_4120, undefined, t225005, uint32_t(1)); })})); }));
continue;
}
}
Value c2_91928 = (truthy(s2_91926) ? listed({({ Value t225007 = element(p_91923, 0.0); add(t225007, Value((num(element(s2_91926, 0.0)) * l_91925))); }), ({ Value t225008 = element(p_91923, 1.0); add(t225008, Value((num(element(s2_91926, 1.0)) * l_91925))); })}) : listed({({ const Value t225009[] = {element(p_91923, 0.0), element(q2_91924, 0.0), Value((1.0 / 3.0))}; call(G.mix11_4122, undefined, t225009, uint32_t(3)); }), ({ const Value t225010[] = {element(p_91923, 1.0), element(q2_91924, 1.0), Value((1.0 / 3.0))}; call(G.mix11_4122, undefined, t225010, uint32_t(3)); })})); Value e_91929 = (truthy(t_91927) ? listed({Value(({ Value t225011 = element(q2_91924, 0.0); (num(t225011) - (num(element(t_91927, 0.0)) * l_91925)); })), Value(({ Value t225012 = element(q2_91924, 1.0); (num(t225012) - (num(element(t_91927, 1.0)) * l_91925)); }))}) : listed({({ const Value t225013[] = {element(q2_91924, 0.0), element(p_91923, 0.0), Value((1.0 / 3.0))}; call(G.mix11_4122, undefined, t225013, uint32_t(3)); }), ({ const Value t225014[] = {element(q2_91924, 1.0), element(p_91923, 1.0), Value((1.0 / 3.0))}; call(G.mix11_4122, undefined, t225014, uint32_t(3)); })}));
(void)(d_91913 = ({ Value t225021 = d_91913; add(t225021, glue({TX(2526), ({ const Value t225015[] = {element(c2_91928, 0.0)}; call(G.R2_4120, undefined, t225015, uint32_t(1)); }), TX(1), ({ const Value t225016[] = {element(c2_91928, 1.0)}; call(G.R2_4120, undefined, t225016, uint32_t(1)); }), TX(197), ({ const Value t225017[] = {element(e_91929, 0.0)}; call(G.R2_4120, undefined, t225017, uint32_t(1)); }), TX(1), ({ const Value t225018[] = {element(e_91929, 1.0)}; call(G.R2_4120, undefined, t225018, uint32_t(1)); }), TX(197), ({ const Value t225019[] = {element(q2_91924, 0.0)}; call(G.R2_4120, undefined, t225019, uint32_t(1)); }), TX(1), ({ const Value t225020[] = {element(q2_91924, 1.0)}; call(G.R2_4120, undefined, t225020, uint32_t(1)); })})); }));
}
} }
return ({ Value t225022 = d_91913; add(t225022, (truthy(shut3_91908) ? TX(2503) : TX(2))); });
}
// box 134933
Value w15668(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value b0_92001 = c[0]; Value h0_92002 = c[1]; Value b1_92003 = c[2]; Value h1_92004 = c[3]; Value t225144 = c[4]; if (t225144.undef()) t225144 = Value(1.0); Value r_92005 = t225144; 
double x_92006 = Jmin(num(r_92005), ((num(b1_92003) - num(b0_92001)) / 2.01)); double y_92007 = Jmin(num(r_92005), ((num(h1_92004) - num(h0_92002)) / 2.01));
return ({ const Value t225145 = listed({listed({add(b0_92001, Value(x_92006)), h0_92002}), listed({Value((num(b1_92003) - x_92006)), h0_92002}), listed({Value((num(b1_92003) - (x_92006 * 0.29))), add(h0_92002, Value((y_92007 * 0.29)))}), listed({b1_92003, add(h0_92002, Value(y_92007))}), listed({b1_92003, Value((num(h1_92004) - y_92007))}), listed({Value((num(b1_92003) - (x_92006 * 0.29))), Value((num(h1_92004) - (y_92007 * 0.29)))}), listed({Value((num(b1_92003) - x_92006)), h1_92004}), listed({add(b0_92001, Value(x_92006)), h1_92004}), listed({add(b0_92001, Value((x_92006 * 0.29))), Value((num(h1_92004) - (y_92007 * 0.29)))}), listed({b0_92001, Value((num(h1_92004) - y_92007))}), listed({b0_92001, add(h0_92002, Value(y_92007))}), listed({add(b0_92001, Value((x_92006 * 0.29))), add(h0_92002, Value((y_92007 * 0.29)))})}); ({ const Value t225146[] = {Value(function(w15669, "", 2, {}, 2))}; invoke(t225145, NM(16), SITE(141952), t225146, uint32_t(1)); }); });
}
// function 135977
Value w15755(const Call& c) { (void)c;     const Value t226602 = listOf(c[0]); Value u_92344 = element(t226602, 0.0); Value v_92345 = element(t226602, 1.0); 
return listed({u_92344, Value((num(v_92345) - 0.9))});
}
// wheelAt 136786
Value w15820(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_92569 = c[0]; 
Value C5_92570 = get(element(G.ENDS_3968, i_92569), NM(1450), SITE(143206)); Value w_92571 = get(C5_92570, NM(539), SITE(143207));
if (truthy(get(element(G.ENDS_3968, i_92569), NM(637), SITE(143208)))) {
return get(w_92571, NM(8), SITE(143209));
}
Value D9_92572 = ({ const Value t227518[] = {i_92569, C5_92570}; call(G.chief_192, undefined, t227518, uint32_t(2)); });
if (truthy(get(D9_92572, NM(539), SITE(143210)))) {
return Value(({ Value t227521 = get(w_92571, NM(8), SITE(143211)); Jmin(num(t227521), num(({ const Value t227519[] = {i_92569, get(w_92571, NM(7), SITE(143212)), add(get(w_92571, NM(126), SITE(143213)), Value(1.4)), ({ const Value t227520 = get(w_92571, NM(3010), SITE(143214)); truthy(t227520) ? t227520 : Value(1.0); })}; call(G.under_190, undefined, t227519, uint32_t(4)); }))); }));
}
double off3_92573 = std::fabs(({ Value t227522 = get(D9_92572, NM(7), SITE(143215)); (num(t227522) - num(get(w_92571, NM(7), SITE(143216)))); })); double dip2_92574 = ({ Value t227524 = get(w_92571, NM(126), SITE(143217)); (num(t227524) - std::sqrt(Jmax(0.0, (({ Value t227523 = get(w_92571, NM(126), SITE(143218)); (num(t227523) * num(get(w_92571, NM(126), SITE(143219)))); }) - (off3_92573 * off3_92573))))); });
return Value(({ Value t227531 = get(w_92571, NM(8), SITE(143220)); Value t227532 = ({ const Value t227525[] = {i_92569, get(w_92571, NM(7), SITE(143221)), add(get(w_92571, NM(126), SITE(143222)), Value(1.4)), ({ const Value t227526 = get(w_92571, NM(3010), SITE(143223)); truthy(t227526) ? t227526 : Value(1.0); })}; call(G.under_190, undefined, t227525, uint32_t(4)); }); Jmin(Jmin(num(t227531), num(t227532)), num((less(Value(off3_92573), get(w_92571, NM(126), SITE(143229)), 0) ? Value(({ double t227530 = ({ Value t227527 = get(D9_92572, NM(8), SITE(143224)); (num(t227527) - (num(get(D9_92572, NM(126), SITE(143225))) * 1.12)); }); (t227530 + ({ double t227529 = (dip2_92574 - num(get(w_92571, NM(126), SITE(143226)))); (t227529 * num(({ const Value t227528 = get(w_92571, NM(3010), SITE(143227)); truthy(t227528) ? t227528 : Value(1.0); }))); })); })) : get(w_92571, NM(8), SITE(143228))))); }));
}
// function 136921
Value w15829(const Call& c) { (void)c;   const Value cx_92620 = c.fn->held_()[0]; const Value D9_92587 = c.fn->held_()[1]; Box* q2_92584 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double cy_92621 = num(c.fn->held_()[3]);  const Value t227901 = listOf(c[0]); Value X_92642 = element(t227901, 0.0); Value Y_92643 = element(t227901, 1.0); Value R4_92644 = element(t227901, 2.0); 
return listed({add(cx_92620, Value(({ double t227902 = (num(X_92642) - num(get(D9_92587, NM(7), SITE(143663)))); (t227902 * num(get(q2_92584->v, NM(135), SITE(143664)))); }))), Value((cy_92621 - ({ double t227903 = (num(Y_92643) - num(get(D9_92587, NM(8), SITE(143665)))); (t227903 * num(get(q2_92584->v, NM(135), SITE(143666)))); }))), Value((num(R4_92644) * num(get(q2_92584->v, NM(135), SITE(143667)))))});
}
// function 137383
Value w15867(const Call& c) { (void)c;     Value q2_92782 = c[0]; 
return Value(({ Value t228173 = get(q2_92782, NM(1136), SITE(143853)); less(t228173, get(q2_92782, NM(873), SITE(143854)), 0); }));
}
// mix14 140152
Value w16060(const Call& c) { (void)c;     Value a2_93979 = c[0]; Value b_93980 = c[1]; Value f3_93981 = c[2]; 
return add(a2_93979, Value(((num(b_93980) - num(a2_93979)) * num(f3_93981))));
}
// wear 141266
Value w16164(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_94624 = restArgs(c, 0); 
(void)({ Arr* t233389 = array(1); spread(t233389, a2_94624); const Value t233389r = call(G.wear_72, undefined, t233389->a, uint32_t(t233389->n)); keep(t233389); t233389r; });
return undefined;
}
// function 142209
Value w16267(const Call& c) { (void)c;   const Value open11_94979 = c.fn->held_()[0];  Value __95000 = c[0]; Value g_95001 = c[1]; 
return ({ Value t234744 = add(TX(1356), g_95001); f16263(t234744, add(TX(13931), add(g_95001, Value(1.0))), 0.7, Value(1.4), 0.01, TX(2), open11_94979); });
}
// at10 142442
Value w16294(const Call& c) { (void)c;     Value g_95073 = c[0]; Value d_95074 = c[1]; 
Value k_95075 = ({ const Value t234985 = g_95073; ({ const Value t234986[] = {Value(function(w16295, "", 1, {d_95074}, 2))}; invoke(t234985, NM(500), SITE(149921), t234986, uint32_t(1)); }); });
return (less(k_95075, Value(1.0), 0) ? null : Value((num(k_95075) - ({ double t234988 = (num(element(g_95073, k_95075)) - num(d_95074)); (t234988 / Jmax(0.000001, ({ Value t234987 = element(g_95073, k_95075); (num(t234987) - num(element(g_95073, (num(k_95075) - 1.0)))); }))); }))));
}
// function 143714
Value w16467(const Call& c) { Globals& G = *now_; (void)c;     Value e_95497 = c[0]; 
return Value(({ double t236989 = ({ double t236986 = ({ Value t236983 = ({ const Value t236981[] = {e_95497, TX(7712), TX(14018), TX(14015), TX(8427)}; call(G.at12_4388, undefined, t236981, uint32_t(5)); }); (num(t236983) * (truthy(({ const Value t236982 = get(e_95497, NM(1328), SITE(151637)); truthy(t236982) ? t236982 : Value(less(get(e_95497, NM(103), SITE(151638)), Value(0.1), 1)); })) ? 1.4 : 0.1)); }); (t236986 * num(({ Value t236985 = ({ Value t236984 = get(e_95497, NM(326), SITE(151639)); add(t236984, get(e_95497, NM(3662), SITE(151640))); }); add(t236985, Value((0.5 * num(get(e_95497, NM(263), SITE(151641)))))); }))); }); (t236989 * num(({ const Value t236987 = e_95497; ({ const Value t236988[] = {Value(95.0), Value(255.0)}; invoke(t236987, NM(395), SITE(151642), t236988, uint32_t(2)); }); }))); }));
}
// function 143958
Value w16644(const Call& c) { (void)c;     Value e_95682 = c[0]; 
return Value((({ double t238069 = ({ double t238066 = ({ Value t238063 = ({ const Value t238061 = e_95682; ({ const Value t238062[] = {TX(1854)}; invoke(t238061, NM(53), SITE(152134), t238062, uint32_t(1)); }); }); (num(t238063) * (equal(get(e_95682, NM(78), SITE(152135)), TX(42)) ? 1.0 : 0.3)); }); (t238066 * num(({ const Value t238064 = e_95682; ({ const Value t238065[] = {Value((-2.0)), Value(3.0)}; invoke(t238064, NM(377), SITE(152136), t238065, uint32_t(2)); }); }))); }); (t238069 * num(add(({ const Value t238067 = e_95682; ({ const Value t238068[] = {Value(30.0), Value(190.0)}; invoke(t238067, NM(395), SITE(152137), t238068, uint32_t(2)); }); }), Value(0.1)))); }) * 0.8));
}
// function 143997
Value w16682(const Call& c) { (void)c;     Value e_95720 = c[0]; 
return Value((({ Value t238366 = ({ Value t238363 = ({ const Value t238359 = e_95720; ({ const Value t238360[] = {TX(1829), TX(191), TX(1761), TX(14007)}; invoke(t238359, NM(53), SITE(152288), t238360, uint32_t(4)); }); }); add(t238363, Value((0.3 * num(({ const Value t238361 = e_95720; ({ const Value t238362[] = {TX(2047)}; invoke(t238361, NM(53), SITE(152289), t238362, uint32_t(1)); }); }))))); }); (num(t238366) * num(({ const Value t238364 = e_95720; ({ const Value t238365[] = {Value(12.0), Value(22.0)}; invoke(t238364, NM(377), SITE(152290), t238365, uint32_t(2)); }); }))); }) * 0.5));
}
// function 144008
Value w16691(const Call& c) { (void)c;     Value e_95729 = c[0]; 
return Value((({ Value t238421 = ({ const Value t238417 = e_95729; ({ const Value t238418[] = {TX(1903)}; invoke(t238417, NM(53), SITE(152323), t238418, uint32_t(1)); }); }); (num(t238421) * num(({ const Value t238419 = e_95729; ({ const Value t238420[] = {Value((-1.0)), Value(5.0)}; invoke(t238419, NM(377), SITE(152324), t238420, uint32_t(2)); }); }))); }) * 1.6));
}
// noise 144925
Value w16885(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t240544 = c[0]; if (t240544.undef()) t240544 = Value(object()); const Value t240545 = t240544; needObject(t240545); Value what_96215 = get(t240545, NM(85), SITE(154090)); Value t240546 = get(t240545, NM(1337), SITE(154091)); if (t240546.undef()) t240546 = Value(40.0); Value dist_96216 = t240546; Value t240547 = get(t240545, NM(741), SITE(154092)); if (t240547.undef()) t240547 = Value(0.0); Value pan3_96217 = t240547; Value t240548 = get(t240545, NM(422), SITE(154093)); if (t240548.undef()) t240548 = Value(1.0); Value level2_96218 = t240548; 
if (truthy(({ const Value t240552 = ({ const bool t240551 = (!truthy(get(self, NM(1878), SITE(154094))) || !truthy(what_96215)); t240551 ? Value(t240551) : ({ const Value t240549 = G.NOT_MINE_4433; ({ const Value t240550[] = {what_96215}; invoke(t240549, NM(57), SITE(154095), t240550, uint32_t(1)); }); }); }); truthy(t240552) ? t240552 : get(self, NM(917), SITE(154096)); }))) {
return Value(false);
}
if (equal(what_96215, TX(6954))) {
{
(void)({ const Value t240555 = ({ const Value t240553[] = {Value(({ const double t240554 = num(level2_96218); truthy(t240554) ? t240554 : 0.0; }))}; call(G.lim5_4420, undefined, t240553, uint32_t(1)); }); set(self, NM(103), t240555, SITE(154097)); t240555; });
(void)({ const Value t240556 = get(self, NM(122), SITE(154098)); set(self, NM(2935), t240556, SITE(154099)); t240556; });
return Value(true);
}
}
if (truthy(({ const bool t240557 = equal(what_96215, TX(1760)); !t240557 ? Value(t240557) : get(self, NM(1735), SITE(154100)); }))) {
{
(void)({ const Value t240558 = get(self, NM(3709), SITE(154101)); ({ const Value t240559[] = {Value((Jmax(80.0, num(dist_96216)) / G.SOUND_4423))}; invoke(t240558, NM(1164), SITE(154102), t240559, uint32_t(1)); }); });
return Value(true);
}
}
if (equal(what_96215, TX(1760))) {
{
double d_96224 = Jmax(80.0, num(dist_96216)); Value k2_96225 = ((d_96224 < 900.0) ? TX(14104) : ((d_96224 < 2600.0) ? ({ Value t240561 = listed({TX(14105), TX(14106)}); element(t240561, double(i32((num(({ const Value t240560 = self; invoke(t240560, NM(1269), SITE(154103), nullptr, uint32_t(0)); })) * 2.0)) | i32(0.0))); }) : ({ Value t240563 = listed({TX(14106), TX(14107)}); element(t240563, double(i32((num(({ const Value t240562 = self; invoke(t240562, NM(1269), SITE(154104), nullptr, uint32_t(0)); })) * 2.0)) | i32(0.0))); })));
if (((d_96224 > 16000.0) || ({ Value t240565 = get(self, NM(122), SITE(154105)); less(t240565, ({ const Value t240564 = get(get(self, NM(458), SITE(154106)), NM(1164), SITE(154107)); !t240564.none() ? t240564 : Value((-1.0)); }), 0); }))) {
return Value(false);
}
(void)({ Value t240567 = get(self, NM(458), SITE(154109)); ({ const Value t240566 = add(get(self, NM(122), SITE(154108)), Value(3.0)); set(t240567, NM(1164), t240566, SITE(154110)); t240566; }); });
(void)({ const Value t240568 = get(self, NM(3709), SITE(154111)); ({ const Value t240569[] = {Value((d_96224 / G.SOUND_4423))}; invoke(t240568, NM(1164), SITE(154112), t240569, uint32_t(1)); }); });
(void)({ const Value t240570 = self; ({ const Value t240571[] = {k2_96225, Value((d_96224 / G.SOUND_4423)), Value((1.0 - (13.0 * std::log10((d_96224 / 300.0))))), made(SHAPE(2324), {Value((num(pan3_96217) * 0.5)), ({ const Value t240572[] = {Value((d_96224 / 9000.0)), Value(0.0), Value(0.85)}; call(G.lim5_4420, undefined, t240572, uint32_t(3)); }), Value(2.0)})}; invoke(t240570, NM(3620), SITE(154113), t240571, uint32_t(4)); }); });
return Value(true);
}
}
Value q2_96219 = element(G.SAYS_4430, what_96215);
if ((!truthy(q2_96219) || ({ Value t240574 = get(self, NM(122), SITE(154114)); less(t240574, ({ const Value t240573 = element(get(self, NM(458), SITE(154115)), what_96215); !t240573.none() ? t240573 : Value((-1.0)); }), 0); }))) {
return Value(false);
}
Value by3_96220 = ({ const Value t240575[] = {Value((1.15 - Jpow((num(get(self, NM(1829), SITE(154116))) / 95.0), 1.4)))}; call(G.lim5_4420, undefined, t240575, uint32_t(1)); });
if (less(by3_96220, Value(0.08), 0)) {
return Value(false);
}
Value all6_96221 = ({ const Value t240576 = element(q2_96219, 0.0); ({ const Value t240577[] = {Value(function(w16886, "", 1, {self}, 2))}; invoke(t240576, NM(472), SITE(154117), t240577, uint32_t(1)); }); }); Value L3_96222 = ({ const Value t240578 = all6_96221; ({ const Value t240579[] = {Value(function(w16887, "", 1, {all6_96221, what_96215, self}, 2))}; invoke(t240578, NM(52), SITE(154118), t240579, uint32_t(1)); }); });
if (!truthy(lengthOf(L3_96222, SITE(154119)))) {
return Value(false);
}
Value k_96223 = element(L3_96222, double(i32(({ Value t240581 = ({ const Value t240580 = self; invoke(t240580, NM(1269), SITE(154120), nullptr, uint32_t(0)); }); (num(t240581) * num(lengthOf(L3_96222, SITE(154121)))); })) | i32(0.0)));
(void)({ const Value t240584 = k_96223; put(({ const Value t240583 = self; Value t240582 = get(t240583, NM(1895), SITE(154122)); if (!truthy(t240582)) { t240582 = Value(object()); set(t240583, NM(1895), t240582, SITE(154123)); } t240582; }), what_96215, t240584); t240584; });
(void)({ Value t240589 = get(self, NM(458), SITE(154126)); ({ const Value t240588 = ({ Value t240587 = get(self, NM(122), SITE(154124)); add(t240587, Value(({ Value t240586 = element(q2_96219, 2.0); (num(t240586) * (0.8 + (0.6 * num(({ const Value t240585 = self; invoke(t240585, NM(1269), SITE(154125), nullptr, uint32_t(0)); }))))); }))); }); put(t240589, what_96215, t240588); t240588; }); });
(void)({ const Value t240590 = self; ({ const Value t240591[] = {k_96223, Value((0.05 + (0.2 * num(({ const Value t240592 = self; invoke(t240592, NM(1269), SITE(154127), nullptr, uint32_t(0)); }))))), Value(((num(element(q2_96219, 1.0)) - (14.0 * std::log10((Jmax(10.0, num(dist_96216)) / 10.0)))) + (20.0 * std::log10(num(by3_96220))))), made(SHAPE(2325), {pan3_96217, dist_96216, Value((equal(what_96215, TX(6959)) ? 1.0 : 0.0)), Value(({ Value t240595 = ({ const Value t240593 = element(q2_96219, 3.0); truthy(t240593) ? t240593 : Value(1.0); }); (num(t240595) * (0.96 + (0.08 * num(({ const Value t240594 = self; invoke(t240594, NM(1269), SITE(154128), nullptr, uint32_t(0)); }))))); }))})}; invoke(t240590, NM(3620), SITE(154129), t240591, uint32_t(4)); }); });
return Value(true);
}
// function 145184
Value w16910(const Call& c) { (void)c;   const Value H6_96302 = c.fn->held_()[0]; const double few_96306 = num(c.fn->held_()[1]);  Value k2_96321 = c[0]; 
return Value(equal(element(element(H6_96302, k2_96321), 0.0), Value(few_96306)));
}
// function 146334
Value w17056(const Call& c) { (void)c;     Value c2_96875 = c[0]; 
return get(c2_96875, NM(1041), SITE(156073));
}
// event 146606
Value w17120(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_97018 = c[0]; Value a2_97019 = c[1]; Value b_97020 = c[2]; 
(void)({ const Value t243119 = get(self, NM(1988), SITE(156399)); ({ const Value t243120[] = {e_97018, a2_97019, b_97020}; invoke(t243119, NM(2034), SITE(156400), t243120, uint32_t(3)); }); });
return undefined;
}
// r 148522
Value f17302(Value a2_98121, Value b_98122, double y02_98123, double y12_98124, Value q2_98125, Value ink_98117, Value c2_98119, Value x_98114, Value m3_98116, Value y_98115) { 
(void)({ const Value t246079 = ({ const Value t246078[] = {q2_98125}; call(ink_98117, undefined, t246078, uint32_t(1)); }); set(c2_98119, NM(25), t246079, SITE(158908)); t246079; });
(void)({ const Value t246080 = c2_98119; ({ const Value t246081[] = {add(x_98114, Value((num(a2_98121) * num(m3_98116)))), Value((num(y_98115) - (y12_98124 * num(m3_98116)))), Value(((num(b_98122) - num(a2_98121)) * num(m3_98116))), Value(((y12_98124 - y02_98123) * num(m3_98116)))}; invoke(t246080, NM(44), SITE(158909), t246081, uint32_t(4)); }); });
return undefined;
}
// eye4 148777
double f17326(double x_98238, double dir_98234, double way3_98233, Value goes2_98232) { Globals& G = *now_; 
double e_98239 = ((x_98238 * dir_98234) + (way3_98233 * G.EYE5_4490));
return f17325(Value(((((x_98238 * dir_98234) < 22.0) ? Jmin(e_98239, num(get(G.STOP_672, NM(504), SITE(159273)))) : e_98239) * dir_98234)), goes2_98232);
}
// low 149865
Value w17419(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value f3_98592 = c[0]; Value w_98593 = c[1]; Value y_98594 = c[2]; Value H6_98595 = c[3]; 
Value B12_98596 = get(get(global(NM(5), SITE(160950)), NM(6), SITE(160951)), NM(18), SITE(160952)); Value on13_98597 = ({ const Value t247821 = ({ const Value t247820 = get(f3_98592, NM(299), SITE(160953)); !truthy(t247820) ? t247820 : Value(equal(get(get(self, NM(179), SITE(160954)), NM(398), SITE(160955)), Value(1.0))); }); !truthy(t247821) ? t247821 : Value(less(get(G.HUD_63, NM(218), SITE(160956)), Value(2.0), 0)); }); double end_98598 = (truthy(get(f3_98592, NM(371), SITE(160959))) ? (num(get(f3_98592, NM(553), SITE(160957))) - 12.0) : (num(get(f3_98592, NM(183), SITE(160958))) - 22.0)); Value cab3_98599 = ({ const Value t247822 = B12_98596; ({ const Value t247823[] = {TX(4824)}; invoke(t247822, NM(2346), SITE(160960), t247823, uint32_t(1)); }); }); double h4_98600 = (truthy(get(self, NM(1700), SITE(160961))) ? 44.0 : 40.0); double top2_98601 = ((num(y_98594) - (truthy(({ const Value t247825 = self; ({ const Value t247826[] = {f3_98592}; invoke(t247825, NM(2315), SITE(160963), t247826, uint32_t(1)); }); })) ? 64.0 : (truthy(({ const Value t247824 = get(f3_98592, NM(371), SITE(160962)); !truthy(t247824) ? t247824 : Value(!truthy(cab3_98599)); })) ? 33.0 : 15.0))) - h4_98600);
if (!truthy(get(f3_98592, NM(299), SITE(160964)))) {
{
(void)f2(null, undefined);
return null;
}
}
double e_98602 = (num(w_98593) - num(get(f3_98592, NM(126), SITE(160965)))); Value l_98603 = (truthy(cab3_98599) ? ({ const Value t247830 = ({ Value t247828; t247828 = ({ const Value t247829 = get(f3_98592, NM(3825), SITE(160966)); if (t247829.none()) goto L247827; get(t247829, NM(12), SITE(160967)); }); L247827: t247828; }); !t247830.none() ? t247830 : get(f3_98592, NM(183), SITE(160968)); }) : get(f3_98592, NM(183), SITE(160969)));
const Value t247834 = listOf((truthy(({ const Value t247833 = cab3_98599; !truthy(t247833) ? t247833 : get(self, NM(1474), SITE(160972)); })) ? ({ const Value t247831 = get(self, NM(1474), SITE(160970)); ({ const Value t247832[] = {made(SHAPE(534), {w_98593, H6_98595})}; invoke(t247831, NM(2129), SITE(160971), t247832, uint32_t(1)); }); }) : listed({Value(0.0), Value(0.0)}))); Value a2_98604 = element(t247834, 0.0); Value b_98605 = element(t247834, 1.0); double left_98606 = (Jmin((num(a2_98604) - 12.0), end_98598) - num(l_98603)); double right_98607 = (e_98602 - ({ Value t247835 = (truthy(get(f3_98592, NM(371), SITE(160974))) ? get(f3_98592, NM(183), SITE(160973)) : Value((num(w_98593) * 0.66))); Jmax(num(t247835), num(add(b_98605, Value(12.0)))); })); bool R3_98608 = ((left_98606 < 76.0) || ((left_98606 < 130.0) && (right_98607 > (left_98606 * 1.25))));
Value side7_98609 = (truthy(get(f3_98592, NM(371), SITE(160976))) ? get(f3_98592, NM(183), SITE(160975)) : Value((num(w_98593) * 0.66))); Value from3_98610 = side7_98609; Value x_98611 = (truthy(cab3_98599) ? (R3_98608 ? Value(Jmax(num(side7_98609), num(add(b_98605, Value(12.0))))) : l_98603) : from3_98610); double W8_98612 = ((truthy(({ const Value t247836 = cab3_98599; !truthy(t247836) ? t247836 : Value(!R3_98608); })) ? Jmin((num(a2_98604) - 12.0), end_98598) : e_98602) - num(x_98611));
(void)({ const Value t247841 = (less(get(G.HUD_63, NM(218), SITE(160986)), Value(2.0), 1) ? (truthy(get(f3_98592, NM(371), SITE(160981))) ? ({ const Value t247837 = self; ({ const Value t247838[] = {get(f3_98592, NM(183), SITE(160977)), Value(e_98602), Value((num(H6_98595) - 12.0)), get(f3_98592, NM(553), SITE(160978))}; invoke(t247837, NM(48), SITE(160979), t247838, uint32_t(4)); }); }) : made(SHAPE(2239), {Value((num(w_98593) * 0.25)), Value((num(w_98593) * 0.5)), Value((num(H6_98595) - num(get(f3_98592, NM(967), SITE(160980)))))})) : ({ const Value t247839 = self; ({ const Value t247840[] = {get(f3_98592, NM(183), SITE(160982)), Value(e_98602), Value((num(H6_98595) - num(get(f3_98592, NM(967), SITE(160983))))), get(f3_98592, NM(553), SITE(160984))}; invoke(t247839, NM(48), SITE(160985), t247840, uint32_t(4)); }); })); set(self, NM(826), t247841, SITE(160987)); t247841; });
(void)({ Value t247842 = get(self, NM(826), SITE(160988)); f2(t247842, get(get(self, NM(77), SITE(160989)), NM(324), SITE(160990))); });
return (truthy(on13_98597) ? made(SHAPE(1927), {x_98611, Value(top2_98601), Value(W8_98612), Value(h4_98600)}) : null);
}
// floor 149930
Value w17428(const Call& c) { (void)c;   const Value f3_98636 = c.fn->held_()[0];   
return Value((truthy(get(f3_98636, NM(1971), SITE(161563))) ? 0.797 : 0.715));
}
// function 150009
Value w17437(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[13];  Box* wedge2_98663 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value inside12_98657 = c.fn->held_()[1]; Box* X_98729 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value y2_98722 = c.fn->held_()[3]; const Value W8_98726 = c.fn->held_()[4]; const Value soft9_98653 = c.fn->held_()[5]; const Value x_98630 = c.fn->held_()[6]; const double n3_98728 = num(c.fn->held_()[7]); const double e_98655 = num(c.fn->held_()[8]); Box* pour_98669 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* fuel2_98670 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* level2_98672 = reinterpret_cast<Box*>(c.fn->held_()[11].b); const double free4_98727 = num(c.fn->held_()[12]);  const Value t248299 = listOf(c[0]); Value s2_98736 = element(t248299, 0.0); Value bright3_98737 = element(t248299, 2.0); Value sign4_98738 = element(t248299, 3.0); Value k_98739 = c[1]; 
if (truthy(({ const Value t248304 = ({ const bool t248300 = equal(sign4_98738, wedge2_98663->v); !t248300 ? Value(t248300) : inside12_98657; }); !truthy(t248304) ? t248304 : ({ const Value t248301 = get(self, NM(1474), SITE(161582)); ({ const Value t248302[] = {X_98729->v, Value((num(y2_98722) - 10.0)), ({ Value t248303 = X_98729->v; add(t248303, element(W8_98726, k_98739)); }), add(y2_98722, Value(1.0))}; invoke(t248301, NM(1290), SITE(161583), t248302, uint32_t(4)); }); }); }))) {
(void)(s2_98736 = TX(2));
}
(void)({ const Value t248305 = (equal(Value(kindOf(bright3_98737)), TX(100)) ? bright3_98737 : (truthy(bright3_98737) ? get(G.C_30, NM(37), SITE(161584)) : soft9_98653)); set(x_98630, NM(25), t248305, SITE(161585)); t248305; });
if (equal(k_98739, Value(n3_98728))) {
{
(void)({ const Value t248306 = TX(9); set(x_98630, NM(28), t248306, SITE(161586)); t248306; });
(void)({ const Value t248307 = x_98630; ({ const Value t248308[] = {s2_98736, Value(e_98655), y2_98722}; invoke(t248307, NM(29), SITE(161587), t248308, uint32_t(3)); }); });
(void)({ const Value t248309 = TX(12); set(x_98630, NM(28), t248309, SITE(161588)); t248309; });
}
} else {
{
if (truthy(({ const Value t248310 = sign4_98738; !truthy(t248310) ? t248310 : s2_98736; }))) {
(void)({ const Value t248311[] = {X_98729->v, y2_98722}; call(sign4_98738, undefined, t248311, uint32_t(2)); });
}
if (truthy(({ const Value t248312 = pour_98669->v; !truthy(t248312) ? t248312 : Value(equal(s2_98736, fuel2_98670->v)); }))) {
{
(void)({ const Value t248313[] = {X_98729->v, y2_98722}; call(level2_98672->v, undefined, t248313, uint32_t(2)); });
(void)({ const Value t248314 = TX(14302); set(x_98630, NM(25), t248314, SITE(161589)); t248314; });
}
}
(void)({ const Value t248315 = x_98630; ({ const Value t248316[] = {s2_98736, ({ Value t248317 = X_98729->v; add(t248317, Value((truthy(sign4_98738) ? 16.0 : 0.0))); }), y2_98722}; invoke(t248315, NM(29), SITE(161590), t248316, uint32_t(3)); }); });
}
}
(void)(X_98729->v = ({ Value t248318 = X_98729->v; add(t248318, add(element(W8_98726, k_98739), Value((free4_98727 / n3_98728)))); }));
return undefined;
}
// learn 150541
Value w17497(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value done2_98924 = c[0]; 
(void)({ const Value t248807 = done2_98924; set(self, NM(856), t248807, SITE(161940)); t248807; });
(void)({ const Value t248808 = null; set(self, NM(88), t248808, SITE(161941)); t248808; });
return undefined;
}
// partsOf2 150952
Value w17534(const Call& c) { Globals& G = *now_; (void)c;     Value k_99026 = c[0]; 
return ({ const Value t249160 = get(element(G.KITS_90, k_99026), NM(626), SITE(162260)); ({ const Value t249161[] = {Value(function(w17535, "", 2, {}, 2)), Value(0.0)}; invoke(t249160, NM(498), SITE(162261), t249161, uint32_t(2)); }); });
}
// lines 152020
Value w17719(const Call& c) { (void)c;     Value x_99196 = c[0]; 
return listed({listed({TX(2451), TX(15032), TX(15033)}), listed({TX(2451), TX(15034), TX(15035)}), listed({TX(2), TX(15036)}), listed({TX(2), TX(15037)}), listed({TX(14382), TX(15038), TX(15039)}), listed({TX(15040), TX(15041), TX(15039)}), listed({TX(3322), TX(15042), TX(15043)}), listed({TX(1392), TX(15044)}), listed({TX(2), TX(15045)}), listed({TX(14552), TX(15046), TX(15047)}), listed({TX(14548), TX(15048), TX(4082)}), listed({TX(1392), TX(15049), TX(2975)}), listed({TX(2), TX(15050), TX(15051)}), listed({TX(1392), TX(15052)}), listed({TX(2452), TX(15053), TX(15054)}), listed({TX(2453), TX(15055), TX(2974)}), listed({TX(2453), TX(15056), TX(2974)}), listed({TX(2), TX(15057)}), listed({TX(1392), TX(15049), TX(15058)}), listed({TX(14382), TX(15059), TX(15060)})});
}
// clamp29 152560
Value w17824(const Call& c) { (void)c;     Value x_99307 = c[0]; Value t249372 = c[1]; if (t249372.undef()) t249372 = Value(0.0); Value a2_99308 = t249372; Value t249373 = c[2]; if (t249373.undef()) t249373 = Value(1.0); Value b_99309 = t249373; 
return (less(x_99307, a2_99308, 0) ? a2_99308 : (less(x_99307, b_99309, 1) ? b_99309 : x_99307));
}
// function 153329
Value w17974(const Call& c) { (void)c;     Value q2_99589 = c[0]; 
return Value(less(get(q2_99589, NM(8), SITE(162967)), Value(2000.0), 0));
}
// function 153436
Value w17996(const Call& c) { Globals& G = *now_; (void)c;   const Value cls_99622 = c.fn->held_()[0];  Value id2_99625 = c[0]; 
return ({ const Value t249919 = get(element(G.RIVALS_4663, id2_99625), NM(2057), SITE(163018)); ({ const Value t249920[] = {cls_99622}; invoke(t249919, NM(277), SITE(163019), t249920, uint32_t(1)); }); });
}
// function 153499
Value w18006(const Call& c) { Globals& G = *now_; (void)c;     Value c2_99641 = c[0]; 
return Value((less(get(get(c2_99641, NM(1695), SITE(163042)), NM(12), SITE(163043)), Value(40.0), 1) && equal(get(({ Value t249949 = G.CARS4_4610; element(t249949, get(c2_99641, NM(110), SITE(163044))); }), NM(56), SITE(163045)), TX(2525))));
}
// ok 153509
Value w18030(const Call& c) { (void)c;      
return Value(true);
}
// title 153511
Value w18038(const Call& c) { (void)c;      
return TX(15403);
}
// function 154248
Value w18162(const Call& c) { (void)c;     Value x_99922 = c[0]; 
return Value(!truthy(get(x_99922, NM(1876), SITE(163861))));
}
// roundPay 155119
Value w18231(const Call& c) { (void)c;     Value s2_100075 = c[0]; Value e_100076 = c[1]; 
double k_100077 = ({ Value t251410 = get(e_100076, NM(962), SITE(164174)); (num(t251410) - num(get(e_100076, NM(15), SITE(164175)))); });
return (truthy(({ const Value t251414 = ({ Value t251412; t251412 = ({ const Value t251413 = get(e_100076, NM(2018), SITE(164179)); if (t251413.none()) goto L251411; lengthOf(t251413, SITE(164180)); }); L251411: t251412; }); !truthy(t251414) ? t251414 : Value((k_100077 > 0.0)); })) ? glue({TX(15673), f18232(element(get(e_100076, NM(2018), SITE(164176)), (k_100077 - 1.0)), s2_100075, e_100076), TX(15674), f18232(element(get(e_100076, NM(2018), SITE(164177)), k_100077), s2_100075, e_100076), TX(2801), (truthy(get(e_100076, NM(1918), SITE(164178))) ? TX(15675) : TX(2))}) : TX(2));
}
// function 155686
Value w18332(const Call& c) { Globals& G = *now_; (void)c;     Value k2_100294 = c[0]; 
return ({ const Value t252525[] = {get(element(G.GEAR_4715, k2_100294), NM(64), SITE(165286)), listed({TX(2630), k2_100294}), made(SHAPE(2501), {get(element(G.GEAR_4715, k2_100294), NM(477), SITE(165287)), ({ const Value t252526 = get(element(G.GEAR_4715, k2_100294), NM(1957), SITE(165288)); truthy(t252526) ? t252526 : Value(0.0); }), glue({TX(15783), get(element(G.GEAR_4715, k2_100294), NM(2054), SITE(165289)), TX(2801)})})}; call(G.ch_4856, undefined, t252525, uint32_t(3)); });
}
// function 155718
Value w18359(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_100281 = c.fn->held_()[0];  Value x_100331 = c[0]; 
return ({ const Value t252593[] = {get(element(G.GEAR_4715, x_100331), NM(64), SITE(165387)), listed({TX(2630), x_100331, get(c2_100281, NM(49), SITE(165388))}), made(SHAPE(2532), {get(element(G.GEAR_4715, x_100331), NM(477), SITE(165389)), glue({TX(15783), get(element(G.GEAR_4715, x_100331), NM(2054), SITE(165390)), TX(2801)})})}; call(G.ch_4856, undefined, t252593, uint32_t(3)); });
}
// land 155883
Value w18431(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value v_100467 = ({ Value t253020; t253020 = ({ const Value t253022 = get(({ const Value t253021 = get(self, NM(3524), SITE(165851)); invoke(t253021, NM(3517), SITE(165852), nullptr, uint32_t(0)); }), NM(179), SITE(165853)); if (t253022.none()) goto L253019; get(t253022, NM(78), SITE(165854)); }); L253019: t253020; }); Value l_100468 = ({ const Value t253025 = element(G.LANDS6_4869, v_100467); truthy(t253025) ? t253025 : ({ const Value t253023 = G.LANDS6_4869; ({ const Value t253024[] = {Value(function(w18432, "", 1, {v_100467}, 2))}; invoke(t253023, NM(355), SITE(165855), t253024, uint32_t(1)); }); }); });
return ({ const Value t253026[] = {({ const Value t253030 = ({ Value t253028; t253028 = ({ const Value t253029 = l_100468; if (t253029.none()) goto L253027; get(t253029, NM(49), SITE(165856)); }); L253027: t253028; }); !t253030.none() ? t253030 : v_100467; })}; call(G.landOf3_4746, undefined, t253026, uint32_t(1)); });
}
// function 156149
Value w18471(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value host4_100604 = c.fn->held_()[0];   
return ({ const Value t253459 = get(self, NM(193), SITE(166440)); !truthy(t253459) ? t253459 : ({ const Value t253457 = host4_100604; ({ const Value t253458[] = {TX(1144), made(SHAPE(61), {Value(true)})}; invoke(t253457, NM(2317), SITE(166441), t253458, uint32_t(2)); }); }); });
}
// Hall 156818
Value w18532(const Call& c) { Globals& G = *now_; (void)c;      
return G.Hall_4909;
}
// stove 157424
Value w18638(const Call& c) { Globals& G = *now_; (void)c;      
return G.stove_4966;
}
// function 157729
Value w18671(const Call& c) { (void)c;     Value p2_101017 = c[0]; 
(void)({ const Value t254492 = p2_101017; ({ const Value t254493[] = {Value((-0.17)), Value((-0.07)), Value(0.34), Value(0.15), TX(16285)}; invoke(t254492, NM(126), SITE(167372), t254493, uint32_t(5)); }); });
(void)({ const Value t254494 = p2_101017; ({ const Value t254495[] = {listed({listed({Value((-0.12)), Value(0.08)}), listed({Value(0.0), Value(0.3)}), listed({Value(0.12), Value(0.08)})}), TX(3835), Value(0.006)}; invoke(t254494, NM(183), SITE(167373), t254495, uint32_t(3)); }); });
(void)({ const Value t254496 = p2_101017; ({ const Value t254497[] = {TX(16286), Value(0.0), Value(0.015), Value(0.05), TX(4299)}; invoke(t254496, NM(122), SITE(167374), t254497, uint32_t(5)); }); });
(void)({ const Value t254498 = p2_101017; ({ const Value t254499[] = {TX(8248), Value(0.0), Value((-0.045)), Value(0.05), TX(4299)}; invoke(t254498, NM(122), SITE(167375), t254499, uint32_t(5)); }); });
return undefined;
}
// function 158480
Value w18761(const Call& c) { Globals& G = *now_; (void)c;     Value p2_101287 = c[0]; 
return ({ const Value t255103[] = {p2_101287, made(SHAPE(570), {TX(4073)})}; call(G.mug_1529, undefined, t255103, uint32_t(2)); });
}
// things 158639
Value w18832(const Call& c) { Globals& G = *now_; (void)c;      
return G.things18_5069;
}
// function 158711
Value w18860(const Call& c) { (void)c;   const Value d_101391 = c.fn->held_()[0];  Value q2_101398 = c[0]; 
return Value((num(q2_101398) * (0.2 + (0.8 * num(d_101391)))));
}
// function 160464
Value w19069(const Call& c) { (void)c;   const Value u_101924 = c.fn->held_()[0];  Value p_101925 = c[0]; 
return ({ const Value t257065 = p_101925; ({ const Value t257066[] = {Value(0.0), Value(0.0), Value(0.006), glue({TX(16603), Value((0.5 * std::sin((num(u_101924) * M_PI)))), TX(21)}), Value(0.0)}; invoke(t257065, NM(112), SITE(169220), t257066, uint32_t(5)); }); });
}
// at 160687
Value w19112(const Call& c) { (void)c;   const Value out10_102076 = c.fn->held_()[0]; const Value z_102074 = c.fn->held_()[1];  Value t_102081 = c[0]; 
return made(SHAPE(1028), {listed({({ const Value t257443 = out10_102076; ({ const Value t257444[] = {t_102081}; invoke(t257443, NM(53), SITE(169431), t257444, uint32_t(1)); }); }), ({ const Value t257445 = z_102074; ({ const Value t257446[] = {t_102081}; invoke(t257445, NM(53), SITE(169432), t257446, uint32_t(1)); }); })})});
}
// no 160689
Value w19113(const Call& c) { (void)c;     Value d_102082 = c[0]; 
return made(SHAPE(2610), {TX(16641), listed({({ Obj* t257447 = object(6); copyInto(t257447, d_102082); t257447->put(NM(419), TX(2201)); t257447->put(NM(929), TX(3335)); t257447->put(NM(102), Value(18.6)); t257447->put(NM(488), Value(0.0)); t257447->put(NM(890), Value(function(w19114, "play", 1, {}, 0))); Value{t257447}; })})});
}
// play 160697
Value w19125(const Call& c) { (void)c;   const Value d_102096 = c.fn->held_()[0];  Value c2_102097 = c[0]; 
return f5666(c2_102097, d_102096);
}
// at 162256
Value w19223(const Call& c) { (void)c;   const Value w_102352 = c.fn->held_()[0];  Value t_102353 = c[0]; 
return made(SHAPE(2583), {({ const Value t257893 = w_102352; ({ const Value t257894[] = {t_102353}; invoke(t257893, NM(53), SITE(169736), t257894, uint32_t(1)); }); })});
}
// function 162263
Value w19226(const Call& c) { (void)c;   const Value x_102362 = c.fn->held_()[0]; const Value t_102359 = c.fn->held_()[1]; const bool sit2_102363 = truthy(c.fn->held_()[2]); const Value u_102361 = c.fn->held_()[3]; const bool back5_102360 = truthy(c.fn->held_()[4]);  Value p_102364 = c[0]; 
return ({ const Value t257913 = p_102364; ({ const Value t257914[] = {x_102362, Value(0.0), Value(function(w19227, "", 1, {t_102359, Value(sit2_102363), u_102361}, 2)), Value(0.0), Value((back5_102360 ? (-1.0) : 1.0)), Value(1.0)}; invoke(t257913, NM(431), SITE(169753), t257914, uint32_t(6)); }); });
}
// tune 163056
Value w19381(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_102757 = c[0]; Value b_102758 = c[1]; 
return undefined;
Value f3_102759 = ({ const Value t258996 = b_102758; ({ const Value t258997[] = {Value(0.0)}; invoke(t258996, NM(3745), SITE(170670), t258997, uint32_t(1)); }); }); double n3_102760 = double(i32((num(get(b_102758, NM(3743), SITE(170671))) * 0.003)) | i32(0.0)); Value e_102761 = Value(array());
Box* top2_102762 = box(Value(0.0));
{ double i_102767 = 0.0;
for (; ({ double t258999 = (i_102767 + n3_102760); less(Value(t258999), lengthOf(f3_102759, SITE(170672)), 2); }); (void)(i_102767 = (i_102767 + n3_102760))) {
{
double s2_102768 = 0.0;
{ double j_102769 = i_102767;
for (; ({ double t259001 = j_102769; (t259001 < (i_102767 + n3_102760)); }); (j_102769 = (j_102769 + 1.0))) {
(void)(s2_102768 = ({ double t259003 = s2_102768; (t259003 + ({ Value t259002 = element(f3_102759, j_102769); (num(t259002) * num(element(f3_102759, j_102769))); })); }));
} }
(void)({ const Value t259004 = e_102761; ({ const Value t259005[] = {Value(s2_102768)}; invoke(t259004, NM(2), SITE(170673), t259005, uint32_t(1)); }); });
if (({ double t259006 = s2_102768; less(Value(t259006), top2_102762->v, 1); })) {
(void)(top2_102762->v = Value(s2_102768));
}
}
} }
double at14_102763 = (num(({ const Value t259007 = e_102761; ({ const Value t259008[] = {Value(function(w19382, "", 1, {Value(reinterpret_cast<uint64_t>(top2_102762), 0)}, 2))}; invoke(t259007, NM(500), SITE(170674), t259008, uint32_t(1)); }); })) * 0.003); Value d_102764 = ({ double t259011 = (at14_102763 - num(get(({ const Value t259009 = self; ({ const Value t259010[] = {k_102757}; invoke(t259009, NM(3966), SITE(170675), t259010, uint32_t(1)); }); }), NM(182), SITE(170676)))); add(Value(t259011), get(self, NM(926), SITE(170677))); });
if ((std::fabs(num(d_102764)) < 0.1)) {
(void)({ const Value t259012 = get(self, NM(2023), SITE(170678)); ({ const Value t259013[] = {d_102764}; invoke(t259012, NM(2), SITE(170679), t259013, uint32_t(1)); }); });
}
Value l_102765 = ({ const Value t259015 = ({ Arr* t259014 = array(1); spread(t259014, get(self, NM(2023), SITE(170680))); Value{t259014}; }); ({ const Value t259016[] = {Value(function(w19383, "", 2, {}, 2))}; invoke(t259015, NM(67), SITE(170681), t259016, uint32_t(1)); }); }); Value m3_102766 = ({ const Value t259017 = element(l_102765, double(i32(num(lengthOf(l_102765, SITE(170682)))) >> (u32(1.0) & 31))); truthy(t259017) ? t259017 : Value(0.0); });
(void)({ const Value t259018 = ((std::fabs(num(m3_102766)) > 0.006) ? m3_102766 : Value(0.0)); set(self, NM(926), t259018, SITE(170683)); t259018; });
}
// things 163530
Value w19440(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value V3_102927 = get(self, NM(2205), SITE(171427));
if (!truthy(V3_102927)) {
return Value(array());
}
Value l_102928 = ({ const Value t259753 = ({ const Value t259751 = get(get(self, NM(445), SITE(171428)), NM(440), SITE(171429)); ({ const Value t259752[] = {Value(function(w19441, "", 1, {}, 2))}; invoke(t259751, NM(52), SITE(171430), t259752, uint32_t(1)); }); }); ({ const Value t259754[] = {Value(function(w19442, "", 1, {V3_102927}, 2))}; invoke(t259753, NM(16), SITE(171431), t259754, uint32_t(1)); }); });
if (truthy(({ Value t259756; t259756 = ({ const Value t259758 = ({ Value t259757 = G.PLACE5_5124; element(t259757, get(self, NM(419), SITE(171432))); }); if (t259758.none()) goto L259755; get(t259758, NM(1361), SITE(171433)); }); L259755: t259756; }))) {
(void)({ const Value t259759 = l_102928; ({ Arr* t259760 = array(1); spread(t259760, ({ const Value t259762 = ({ Value t259761 = G.PLACE5_5124; element(t259761, get(self, NM(419), SITE(171434))); }); ({ const Value t259763[] = {self}; invoke(t259762, NM(1361), SITE(171435), t259763, uint32_t(1)); }); })); const Value t259760r = invoke(t259759, NM(2), SITE(171436), t259760->a, uint32_t(t259760->n)); keep(t259760); t259760r; }); });
}
if (equal(get(self, NM(419), SITE(171437)), TX(2884))) {
{
const Value t259768 = listOf(({ const Value t259767 = ({ Value t259765; t259765 = ({ const Value t259766 = get(self, NM(179), SITE(171438)); if (t259766.none()) goto L259764; get(t259766, NM(3917), SITE(171439)); }); L259764: t259765; }); truthy(t259767) ? t259767 : listed({get(get(self, NM(445), SITE(171440)), NM(1547), SITE(171441)), Value(2.0)}); })); Value a2_102931 = element(t259768, 0.0); Value b_102932 = element(t259768, 1.0);
(void)({ const Value t259769 = l_102928; ({ const Value t259770[] = {made(SHAPE(2577), {TX(16726), Value(({ Value t259773 = ({ const Value t259771 = V3_102927; ({ const Value t259772[] = {a2_102931}; invoke(t259771, NM(83), SITE(171442), t259772, uint32_t(1)); }); }); (num(t259773) - (0.12 * num(get(V3_102927, NM(135), SITE(171443))))); })), Value(({ Value t259775 = get(V3_102927, NM(88), SITE(171444)); (num(t259775) - ({ Value t259774 = add(b_102932, Value(0.12)); (num(t259774) * num(get(V3_102927, NM(135), SITE(171445)))); })); })), Value((0.24 * num(get(V3_102927, NM(135), SITE(171446))))), Value((0.3 * num(get(V3_102927, NM(135), SITE(171447)))))}), made(SHAPE(2577), {TX(629), ({ const Value t259776 = V3_102927; ({ const Value t259777[] = {add(element(get(get(self, NM(445), SITE(171448)), NM(374), SITE(171449)), 1.0), Value(0.2))}; invoke(t259776, NM(83), SITE(171450), t259777, uint32_t(1)); }); }), ({ Value t259778 = get(V3_102927, NM(8), SITE(171451)); add(t259778, Value((0.3 * num(get(V3_102927, NM(135), SITE(171452)))))); }), Value((1.3 * num(get(V3_102927, NM(135), SITE(171453))))), Value((1.1 * num(get(V3_102927, NM(135), SITE(171454)))))}), made(SHAPE(2577), {TX(6580), ({ const Value t259779 = V3_102927; ({ const Value t259780[] = {element(get(get(self, NM(445), SITE(171455)), NM(374), SITE(171456)), 0.0)}; invoke(t259779, NM(83), SITE(171457), t259780, uint32_t(1)); }); }), ({ Value t259781 = get(V3_102927, NM(8), SITE(171458)); add(t259781, Value((0.1 * num(get(V3_102927, NM(135), SITE(171459)))))); }), Value((3.3 * num(get(V3_102927, NM(135), SITE(171460))))), Value((1.4 * num(get(V3_102927, NM(135), SITE(171461)))))})}; invoke(t259769, NM(2), SITE(171462), t259770, uint32_t(3)); }); });
(void)({ const Value t259782 = get(get(self, NM(445), SITE(171463)), NM(258), SITE(171464)); ({ const Value t259783[] = {Value(function(w19443, "", 2, {l_102928, V3_102927}, 2))}; invoke(t259782, NM(21), SITE(171465), t259783, uint32_t(1)); }); });
}
}
return ({ const Value t259784 = l_102928; ({ const Value t259785[] = {Value(function(w19444, "", 1, {V3_102927}, 2))}; invoke(t259784, NM(52), SITE(171466), t259785, uint32_t(1)); }); });
}
// at14 163863
Value f19497(Value m3_103154, Value y_103155, Value f3_103156, Value p_103145, Value X_103148, Value B12_103151, Value k_103152) { 
return ({ const Value t260506 = p_103145; ({ const Value t260507[] = {({ const Value t260508[] = {m3_103154}; call(X_103148, undefined, t260508, uint32_t(1)); }), Value((num(B12_103151) - (num(y_103155) * num(k_103152)))), f3_103156}; invoke(t260506, NM(53), SITE(172215), t260507, uint32_t(3)); }); });
}
Value w19497(const Call& c) { (void)c; const Value p_103145 = c.fn->held_()[0]; const Value X_103148 = c.fn->held_()[1]; const Value B12_103151 = c.fn->held_()[2]; const Value k_103152 = c.fn->held_()[3]; return Value(f19497(c[0], c[1], c[2], p_103145, X_103148, B12_103151, k_103152)); }
// save 163941
Value w19514(const Call& c) { (void)c;   const Value app_103180 = c.fn->held_()[0];  Value m3_103183 = c[0]; 
return ({ const Value t260588 = get(app_103180, NM(1518), SITE(172265)); ({ const Value t260589[] = {TX(1136), m3_103183}; invoke(t260588, NM(179), SITE(172266), t260589, uint32_t(2)); }); });
}
// carton 164194
Value w19566(const Call& c) { (void)c;     Value p_103306 = c[0]; Value x_103307 = c[1]; Value y_103308 = c[2]; Value w_103309 = c[3]; Value h4_103310 = c[4]; Value s2_103311 = c[5]; 
return ({ const Value t260955 = p_103306; ({ const Value t260956[] = {x_103307, y_103308, Value(function(w19567, "", 1, {w_103309, h4_103310, s2_103311}, 2))}; invoke(t260955, NM(431), SITE(172632), t260956, uint32_t(3)); }); });
}
// function 164268
Value w19587(const Call& c) { (void)c;   const Value t_103339 = c.fn->held_()[0]; const Value kick_103340 = c.fn->held_()[1];  Value p3_103361 = c[0]; 
(void)({ const Value t261054 = p3_103361; ({ const Value t261055[] = {TX(16802), TX(4173)}; invoke(t261054, NM(217), SITE(172702), t261055, uint32_t(2)); }); });
(void)({ const Value t261056 = p3_103361; ({ const Value t261057[] = {TX(16803), TX(1630)}; invoke(t261056, NM(217), SITE(172703), t261057, uint32_t(2)); }); });
(void)({ const Value t261058 = p3_103361; ({ const Value t261059[] = {listed({listed({Value(0.62), Value(0.26)}), listed({Value(0.78), Value(0.44)})}), TX(210), Value(0.02)}; invoke(t261058, NM(183), SITE(172704), t261059, uint32_t(3)); }); });
if ((less(t_103339, kick_103340, 1) && less(t_103339, add(kick_103340, Value(3.4)), 0))) {
{ double n3_103362 = 0.0;
for (; (n3_103362 < 3.0); (n3_103362 = (n3_103362 + 1.0))) {
(void)({ const Value t261061 = p3_103361; ({ const Value t261062[] = {Value(0.4), Value(0.42), Value((0.08 + (n3_103362 * 0.07))), Value(0.2), Value(1.5), glue({TX(16804), Value((0.8 - (n3_103362 * 0.2))), TX(21)}), Value(0.018)}; invoke(t261061, NM(175), SITE(172705), t261062, uint32_t(7)); }); });
} }
}
return undefined;
}
// function 164326
Value w19600(const Call& c) { Globals& G = *now_; (void)c;     Value p2_103392 = c[0]; 
(void)({ const Value t261085 = p2_103392; ({ const Value t261086[] = {Value(0.0), Value(0.0), Value(0.034), Value(0.0), TX(1631), Value(0.012)}; invoke(t261085, NM(112), SITE(172730), t261086, uint32_t(6)); }); });
(void)({ const Value t261087 = p2_103392; ({ const Value t261088[] = {listed({listed({Value(0.02), Value((-0.03))}), listed({Value(0.07), Value((-0.12))})}), TX(3852), Value(0.02)}; invoke(t261087, NM(183), SITE(172731), t261088, uint32_t(3)); }); });
(void)({ const Value t261089 = p2_103392; ({ const Value t261090[] = {listed({listed({Value((-0.01)), Value((-0.035))}), listed({Value((-0.02)), Value((-0.13))})}), TX(1631), Value(0.016)}; invoke(t261089, NM(183), SITE(172732), t261090, uint32_t(3)); }); });
(void)({ const Value t261091 = p2_103392; ({ const Value t261092[] = {Value((-0.09)), Value((-0.09)), Value(0.05), Value(0.07), TX(4140), G.INK14_5226, Value(0.01)}; invoke(t261091, NM(126), SITE(172733), t261092, uint32_t(7)); }); });
return undefined;
}
// puff2 164423
Value w19612(const Call& c) { (void)c;     Value x_103410 = c[0]; Value X_103411 = c[1]; Value Y_103412 = c[2]; Value r_103413 = c[3]; Value col_103414 = c[4]; Value a2_103415 = c[5]; 
Value G16_103416 = ({ const Value t261103 = x_103410; ({ const Value t261104[] = {X_103411, Y_103412, Value(0.0), X_103411, Y_103412, Value(Jmax(1.0, num(r_103413)))}; invoke(t261103, NM(42), SITE(172749), t261104, uint32_t(6)); }); });
(void)({ const Value t261105 = G16_103416; ({ const Value t261106[] = {Value(0.0), glue({TX(85), element(col_103414, 0.0), TX(1), element(col_103414, 1.0), TX(1), element(col_103414, 2.0), TX(1), a2_103415, TX(21)})}; invoke(t261105, NM(43), SITE(172750), t261106, uint32_t(2)); }); });
(void)({ const Value t261107 = G16_103416; ({ const Value t261108[] = {Value(1.0), glue({TX(85), element(col_103414, 0.0), TX(1), element(col_103414, 1.0), TX(1), element(col_103414, 2.0), TX(254)})}; invoke(t261107, NM(43), SITE(172751), t261108, uint32_t(2)); }); });
(void)({ const Value t261109 = G16_103416; set(x_103410, NM(25), t261109, SITE(172752)); t261109; });
(void)({ const Value t261110 = x_103410; ({ const Value t261111[] = {Value((num(X_103411) - num(r_103413))), Value((num(Y_103412) - num(r_103413))), Value((2.0 * num(r_103413))), Value((2.0 * num(r_103413)))}; invoke(t261110, NM(44), SITE(172753), t261111, uint32_t(4)); }); });
return undefined;
}
// function 164602
Value w19628(const Call& c) { Globals& G = *now_; (void)c;   const Value play_103463 = c.fn->held_()[0]; const Value d_103462 = c.fn->held_()[1];  Value c2_103464 = c[0]; 
Value a2_103465 = ({ const Value t261224[] = {c2_103464, d_103462}; call(play_103463, undefined, t261224, uint32_t(2)); }); Value b_103466 = ({ const Value t261225[] = {get(d_103462, NM(110), SITE(172811))}; call(G.bodyOf_87, undefined, t261225, uint32_t(1)); }); Value q2_103467 = ({ const Value t261226[] = {b_103466, get(({ const Value t261227[] = {get(d_103462, NM(110), SITE(172812)), get(d_103462, NM(1021), SITE(172813))}; call(G.paintOf2_1261, undefined, t261227, uint32_t(2)); }), NM(128), SITE(172814))}; call(G.dress_1332, undefined, t261226, uint32_t(2)); }); Value own8_103468 = ({ Obj* t261228 = object(5); t261228->put(NM(130), get(q2_103467, NM(161), SITE(172815))); t261228->put(NM(131), get(q2_103467, NM(161), SITE(172816))); t261228->put(NM(134), TX(3779)); copyInto(t261228, (truthy(get(q2_103467, NM(48), SITE(172818))) ? made(SHAPE(1957), {get(q2_103467, NM(48), SITE(172817))}) : Value(0.0))); t261228->put(NM(670), ({ const Value t261229 = get(q2_103467, NM(143), SITE(172819)); truthy(t261229) ? t261229 : (truthy(get(element(G.ART_1313, b_103466), NM(371), SITE(172820))) ? TX(340) : TX(1565)); })); Value{t261228}; }); Value was_103469 = get(a2_103465, NM(53), SITE(172821));
return ({ Obj* t261230 = object(2); copyInto(t261230, a2_103465); t261230->put(NM(53), Value(function(w19629, "at", 1, {was_103469, own8_103468}, 2))); Value{t261230}; });
}
// settle 165849
Value w19803(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t262997 = ({ const Value t262996 = self; invoke(t262996, NM(1462), SITE(174014), nullptr, uint32_t(0)); }); set(self, NM(1343), t262997, SITE(174015)); t262997; });
(void)({ const double t262998 = 1.0; set(get(self, NM(1125), SITE(174016)), NM(588), Value(t262998), SITE(174017)); t262998; });
for (Walk t262999(listed({TX(3014), TX(3012), TX(3013)})); t262999.next();) { Value k_104083 = t262999.now();
(void)({ Value t263001 = get(self, NM(3590), SITE(174019)); ({ const double t263000 = (equal(k_104083, get(self, NM(101), SITE(174018))) ? 1.0 : 0.0); put(t263001, k_104083, Value(t263000)); t263000; }); });
}
(void)({ const Value t263002 = self; ({ const Value t263003[] = {Value(true)}; invoke(t263002, NM(4003), SITE(174020), t263003, uint32_t(1)); }); });
return undefined;
}
// function 166931
Value w19947(const Call& c) { (void)c; const Value self = c.fn->held_()[6];  const double W8_104730 = num(c.fn->held_()[0]); const Value tip2_104729 = c.fn->held_()[1]; const double H6_104731 = num(c.fn->held_()[2]); const double r_104732 = num(c.fn->held_()[3]); const Value q2_104722 = c.fn->held_()[4]; const Value arm3_104723 = c.fn->held_()[5];  Value p2_104735 = c[0]; 
return ({ const Value t264594 = p2_104735; ({ const Value t264595[] = {Value(((-W8_104730) * num(tip2_104729))), Value(0.0), Value(function(w19948, "", 1, {Value(W8_104730), Value(H6_104731), Value(r_104732), q2_104722, tip2_104729, arm3_104723, self}, 2))}; invoke(t264594, NM(431), SITE(175329), t264595, uint32_t(3)); }); });
}
// rain 167390
Value w20003(const Call& c) { Globals& G = *now_; (void)c;     Value p_104991 = c[0]; Value t_104992 = c[1]; Value w_104993 = c[2]; Value h4_104994 = c[3]; Value n3_104995 = c[4]; Value t265200 = c[5]; if (t265200.undef()) t265200 = Value(0.0); Value seed2_104996 = t265200; 
Value x_104997 = get(p_104991, NM(7), SITE(175734));
(void)({ const Value t265201 = TX(17255); set(x_104997, NM(158), t265201, SITE(175735)); t265201; });
(void)({ const Value t265204 = ({ const Value t265202 = p_104991; ({ const Value t265203[] = {Value(0.011)}; invoke(t265202, NM(4), SITE(175736), t265203, uint32_t(1)); }); }); set(x_104997, NM(162), t265204, SITE(175737)); t265204; });
(void)({ const Value t265205 = x_104997; invoke(t265205, NM(159), SITE(175738), nullptr, uint32_t(0)); });
{ double i_104998 = 0.0;
for (; less(Value(i_104998), n3_104995, 0); (i_104998 = (i_104998 + 1.0))) {
{
const Value t265207 = listOf(f59(t_104992, Value(1.5), Value(i_104998), seed2_104996)); Value u_104999 = element(t265207, 0.0); Value r_105000 = element(t265207, 1.0); double a2_105001 = ({ Value t265209 = ({ const Value t265208[] = {Value(1.0)}; call(r_105000, undefined, t265208, uint32_t(1)); }); (num(t265209) * num(add(w_104993, Value(0.5)))); }); Value y_105002 = ({ const Value t265210[] = {add(h4_104994, Value(0.2)), Value(((-0.3) * num(({ const Value t265211[] = {Value(2.0)}; call(r_105000, undefined, t265211, uint32_t(1)); })))), u_104999}; call(G.mix38_5410, undefined, t265210, uint32_t(3)); });
(void)({ const Value t265212 = x_104997; ({ const Value t265213[] = {Value(a2_105001), y_105002}; invoke(t265212, NM(166), SITE(175739), t265213, uint32_t(2)); }); });
(void)({ const Value t265214 = x_104997; ({ const Value t265215[] = {Value((a2_105001 - 0.035)), ({ Value t265217 = add(y_105002, Value(0.17)); add(t265217, Value((0.08 * num(({ const Value t265216[] = {Value(3.0)}; call(r_105000, undefined, t265216, uint32_t(1)); }))))); })}; invoke(t265214, NM(165), SITE(175740), t265215, uint32_t(2)); }); });
}
} }
(void)({ const Value t265218 = x_104997; invoke(t265218, NM(163), SITE(175741), nullptr, uint32_t(0)); });
return undefined;
}
// live 168086
Value w20109(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_105356 = c.fn->held_()[0];  Value p_105357 = c[0]; Value t_105358 = c[1]; 
(void)({ const Value t266084[] = {p_105357, get(q2_105356, NM(846), SITE(176097)), Value(6.4)}; call(G.auto_5422, undefined, t266084, uint32_t(3)); });
Value x_105359 = ({ const Value t266085[] = {Value((-0.9)), Value(2.35), ({ const Value t266086[] = {Value((num(t_105358) / 3.0))}; call(G.clamp50_5409, undefined, t266086, uint32_t(1)); })}; call(G.mix38_5410, undefined, t266085, uint32_t(3)); }); double r_105360 = 0.31; double flat10_105361 = (0.02 * Jmax(0.0, num(({ const Value t266087[] = {Value((num(x_105359) / r_105360))}; call(G.sin9_5413, undefined, t266087, uint32_t(1)); }))));
(void)({ const Value t266088[] = {p_105357, Value((num(x_105359) - 0.62)), get(q2_105356, NM(49), SITE(176098)), ({ Obj* t266089 = object(3); t266089->put(NM(122), t_105358); t266089->put(NM(114), Value(1.0)); copyInto(t266089, (less(t_105358, Value(3.0), 0) ? made(SHAPE(2749), {Value((num(x_105359) * 4.8)), Value(1.0), made(SHAPE(608), {listed({Value(0.46), Value((-0.72))}), listed({Value(0.42), Value((-0.74))}), Value(0.34)})}) : (less(t_105358, Value(4.4), 0) ? made(SHAPE(883), {made(SHAPE(1390), {listed({Value(0.46), Value((-0.74))}), listed({Value(0.4), Value((-0.76))}), Value(0.36), Value(0.86), Value(0.2)})}) : made(SHAPE(883), {made(SHAPE(85), {listed({({ const Value t266090[] = {Value(0.4), Value(0.55), ({ const Value t266091[] = {t_105358, Value(4.4), Value(5.0)}; call(G.st3_5365, undefined, t266091, uint32_t(3)); })}; call(G.mix38_5410, undefined, t266090, uint32_t(3)); }), ({ const Value t266092[] = {Value((-0.5)), Value(0.02), ({ const Value t266093[] = {t_105358, Value(4.4), Value(5.0)}; call(G.st3_5365, undefined, t266093, uint32_t(3)); })}; call(G.mix38_5410, undefined, t266092, uint32_t(3)); })}), listed({Value(0.22), Value((-0.42))})})})))); Value{t266089}; })}; call(G.man2_5418, undefined, t266088, uint32_t(4)); });
(void)({ const Value t266094 = p_105357; ({ const Value t266095[] = {x_105359, Value(0.3), Value(0.5), Value(0.04)}; invoke(t266094, NM(315), SITE(176099), t266095, uint32_t(4)); }); });
(void)({ const Value t266096 = p_105357; ({ const Value t266097[] = {x_105359, Value((r_105360 - flat10_105361)), Value(function(w20110, "", 1, {x_105359, Value(r_105360), t_105358}, 2))}; invoke(t266096, NM(431), SITE(176100), t266097, uint32_t(3)); }); });
return undefined;
}
// function 168158
Value w20122(const Call& c) { Globals& G = *now_; (void)c;   const Value t_105381 = c.fn->held_()[0]; const bool up6_105383 = truthy(c.fn->held_()[1]);  Value p2_105386 = c[0]; 
(void)({ const Value t266174 = p2_105386; ({ const Value t266175[] = {Value(0.3), Value(0.42), Value(0.5), Value(0.05)}; invoke(t266174, NM(315), SITE(176130), t266175, uint32_t(4)); }); });
bool sits_105387 = (less(t_105381, Value(4.3), 1) && less(t_105381, Value(7.0), 0));
if (sits_105387) {
(void)({ const Value t266176 = p2_105386; ({ const Value t266177[] = {Value(0.62), Value(0.03), Value(function(w20123, "", 1, {t_105381}, 2)), Value(0.0), Value(1.05), Value((1.05 * num(({ const Value t266178[] = {Value(0.62), Value(1.0), Value(({ Value t266181 = ({ const Value t266179[] = {t_105381, Value(4.3), Value(4.6)}; call(G.st3_5365, undefined, t266179, uint32_t(3)); }); (num(t266181) * (1.0 - num(({ const Value t266180[] = {t_105381, Value(6.75), Value(7.0)}; call(G.st3_5365, undefined, t266180, uint32_t(3)); })))); }))}; call(G.mix38_5410, undefined, t266178, uint32_t(3)); }))))}; invoke(t266176, NM(431), SITE(176131), t266177, uint32_t(6)); }); });
} else {
(void)({ const Value t266182[] = {p2_105386, made(SHAPE(2751), {t_105381, (up6_105383 ? TX(790) : Value(0.0)), Value((up6_105383 ? 1.0 : 0.0)), Value(((up6_105383 || (less(t_105381, Value(7.4), 1) && less(t_105381, Value(8.2), 0))) ? 1.0 : 0.0)), Value((up6_105383 ? 1.0 : 0.0)), Value((less(t_105381, Value(2.6), 0) ? (0.5 * Jmax(0.0, num(({ const Value t266183[] = {Value((num(t_105381) * 2.4))}; call(G.sin9_5413, undefined, t266183, uint32_t(1)); })))) : (up6_105383 ? 0.0 : (0.35 * (1.0 - num(({ const Value t266184[] = {t_105381, Value(8.4), Value(9.2)}; call(G.st3_5365, undefined, t266184, uint32_t(3)); })))))))})}; call(G.dog_1543, undefined, t266182, uint32_t(2)); });
}
return undefined;
}
// function 168498
Value w20180(const Call& c) { Globals& G = *now_; (void)c;     Value p2_105534 = c[0]; 
(void)({ const Value t266667 = p2_105534; ({ const Value t266668[] = {Value(0.0), Value(0.0), Value(1.25), Value(0.66), TX(7020), G.INK20_5408, Value(0.01)}; invoke(t266667, NM(126), SITE(176291), t266668, uint32_t(7)); }); });
{ Box* i_105535 = box(Value(0.0));
for (bool t266669 = false;; t266669 = true) { if (t266669) { i_105535 = box(i_105535->v); (i_105535->v = Value((num(i_105535->v) + 1.0)));
 } if (!less(i_105535->v, Value(7.0), 0)) break;
(void)({ const Value t266670 = p2_105534; ({ const Value t266671[] = {Value((0.14 + (num(i_105535->v) * 0.16))), Value(0.16), Value(function(w20181, "", 1, {Value(reinterpret_cast<uint64_t>(i_105535), 0)}, 2)), Value(0.0)}; invoke(t266670, NM(431), SITE(176292), t266671, uint32_t(4)); }); });
} }
return undefined;
}
// inside11 169200
Value w20266(const Call& c) { Globals& G = *now_; (void)c;     Value p_105860 = c[0]; Value q2_105861 = c[1]; Value a2_105862 = c[2]; Value dir_105863 = c[3]; Value seats2_105864 = c[4]; Value t267321 = c[5]; if (t267321.undef()) t267321 = Value(object()); Value o_105865 = t267321; 
(void)({ const Value t267322[] = {p_105860, q2_105861, a2_105862, dir_105863, ({ Obj* t267323 = object(2); t267323->put(NM(1085), Value(2.0)); copyInto(t267323, o_105865); Value{t267323}; })}; call(G.auto_5422, undefined, t267322, uint32_t(5)); });
Value P14_105866 = ({ const Value t267324[] = {get(q2_105861, NM(110), SITE(176654))}; call(G.panes2_1315, undefined, t267324, uint32_t(1)); });
if (!truthy(P14_105866)) {
return undefined;
}
double x02_105867 = (num(a2_105862) - ((num(dir_105863) * num(({ Value t267327 = get(({ Value t267325 = G.ART_1313; element(t267325, get(q2_105861, NM(110), SITE(176655))); }), NM(534), SITE(176656)); add(t267327, get(({ Value t267326 = G.ART_1313; element(t267326, get(q2_105861, NM(110), SITE(176657))); }), NM(532), SITE(176658))); }))) / 2.0)); Value x_105868 = get(p_105860, NM(7), SITE(176659));
(void)({ const Value t267328 = x_105868; invoke(t267328, NM(31), SITE(176660), nullptr, uint32_t(0)); });
(void)({ const Value t267329 = x_105868; ({ const Value t267330[] = {Value(x02_105867), Value(0.0)}; invoke(t267329, NM(180), SITE(176661), t267330, uint32_t(2)); }); });
(void)({ const Value t267331 = x_105868; ({ const Value t267332[] = {Value((num(dir_105863) * 0.01)), Value(0.01)}; invoke(t267331, NM(155), SITE(176662), t267332, uint32_t(2)); }); });
(void)({ const Value t267333 = x_105868; ({ const Value t267334[] = {get(P14_105866, NM(244), SITE(176663))}; invoke(t267333, NM(290), SITE(176664), t267334, uint32_t(1)); }); });
(void)({ const Value t267335 = x_105868; ({ const Value t267336[] = {Value((num(dir_105863) * 100.0)), Value(100.0)}; invoke(t267335, NM(155), SITE(176665), t267336, uint32_t(2)); }); });
(void)({ const Value t267337 = p_105860; ({ const Value t267338[] = {Value((-2.0)), Value(0.5), Value(7.0), Value(1.5), (truthy(get(o_105865, NM(764), SITE(176666))) ? TX(17574) : TX(17575)), Value(0.0)}; invoke(t267337, NM(126), SITE(176667), t267338, uint32_t(6)); }); });
for (Walk t267339(seats2_105864); t267339.next();) { const Value t267340 = listOf(t267339.now()); Value s2_105869 = element(t267340, 0.0); Value who4_105870 = element(t267340, 1.0); Value m3_105871 = element(t267340, 2.0);
(void)({ const Value t267341[] = {p_105860, Value((num(dir_105863) * num(s2_105869))), who4_105870, ({ Obj* t267342 = object(6); copyInto(t267342, ({ const Value t267343[] = {who4_105870}; call(G.LOOK7_5470, undefined, t267343, uint32_t(1)); })); t267342->put(NM(114), dir_105863); t267342->put(NM(315), Value(0.0)); t267342->put(NM(113), TX(866)); copyInto(t267342, m3_105871); t267342->put(NM(135), Value(0.86)); Value{t267342}; }), ({ const Value t267347 = ({ Value t267345; t267345 = ({ const Value t267346 = m3_105871; if (t267346.none()) goto L267344; get(t267346, NM(8), SITE(176668)); }); L267344: t267345; }); !t267347.none() ? t267347 : Value(0.13); })}; call(G.man2_5418, undefined, t267341, uint32_t(5)); });
}
if (!truthy(get(o_105865, NM(764), SITE(176669)))) {
(void)({ const Value t267348 = p_105860; ({ const Value t267349[] = {Value((-4.0)), Value(0.5), Value(9.0), Value(1.5), TX(17576), Value(0.0)}; invoke(t267348, NM(126), SITE(176670), t267349, uint32_t(6)); }); });
}
(void)({ const Value t267350 = x_105868; invoke(t267350, NM(38), SITE(176671), nullptr, uint32_t(0)); });
return undefined;
}
// shed3 169269
Value w20276(const Call& c) { Globals& G = *now_; (void)c;     Value p_105897 = c[0]; Value w_105898 = c[1]; Value h4_105899 = c[2]; Value wet7_105900 = c[3]; 
(void)({ const Value t267443[] = {p_105897, Value((-0.1)), add(w_105898, Value(0.2)), add(h4_105899, Value(0.2)), TX(17596), Value(0.26)}; call(G.planks3_5439, undefined, t267443, uint32_t(6)); });
(void)({ const Value t267444 = p_105897; ({ const Value t267445[] = {Value((-0.1)), Value((-2.0)), add(w_105898, Value(0.2)), Value(2.0), ({ const Value t267446 = p_105897; ({ const Value t267447[] = {Value(0.0), Value(0.0), Value(0.0), Value((-0.6)), listed({Value(0.0), TX(17597)}), listed({Value(1.0), TX(17598)})}; invoke(t267446, NM(236), SITE(176713), t267447, uint32_t(6)); }); }), Value(0.0)}; invoke(t267444, NM(126), SITE(176714), t267445, uint32_t(6)); }); });
{ double i_105901 = 0.0;
for (; (i_105901 < 6.0); (i_105901 = (i_105901 + 1.0))) {
(void)({ const Value t267449 = p_105897; ({ const Value t267450[] = {Value((num(({ const Value t267451[] = {Value(i_105901), Value(1.0)}; call(G.hash_224, undefined, t267451, uint32_t(2)); })) * num(w_105898))), Value(((-0.1) - (0.25 * num(({ const Value t267452[] = {Value(i_105901), Value(2.0)}; call(G.hash_224, undefined, t267452, uint32_t(2)); }))))), Value(0.2), Value(0.03), TX(17599), Value(0.0)}; invoke(t267449, NM(216), SITE(176715), t267450, uint32_t(6)); }); });
} }
(void)({ const Value t267453 = p_105897; ({ const Value t267454[] = {Value(0.2), Value(0.0), Value(1.5), Value(2.35), (truthy(wet7_105900) ? ({ const Value t267455 = p_105897; ({ const Value t267456[] = {Value(0.0), Value(0.0), Value(0.0), Value(2.3), listed({Value(0.0), TX(17600)}), listed({Value(1.0), TX(17601)})}; invoke(t267455, NM(236), SITE(176716), t267456, uint32_t(6)); }); }) : ({ const Value t267457 = p_105897; ({ const Value t267458[] = {Value(0.0), Value(0.0), Value(0.0), Value(2.3), listed({Value(0.0), TX(17602)}), listed({Value(0.4), TX(17603)}), listed({Value(1.0), TX(17604)})}; invoke(t267457, NM(236), SITE(176717), t267458, uint32_t(7)); }); })), TX(7017), Value(0.0), Value(0.07)}; invoke(t267453, NM(126), SITE(176718), t267454, uint32_t(8)); }); });
(void)({ const Value t267459 = p_105897; ({ const Value t267460[] = {Value(0.2), Value(0.0), Value(1.5), Value(0.3), (truthy(wet7_105900) ? TX(17605) : TX(17606)), Value(0.0)}; invoke(t267459, NM(126), SITE(176719), t267460, uint32_t(6)); }); });
(void)({ const Value t267461 = p_105897; ({ const Value t267462[] = {Value(2.15), Value(1.3), Value(function(w20277, "", 1, {}, 2))}; invoke(t267461, NM(431), SITE(176720), t267462, uint32_t(3)); }); });
(void)({ const Value t267463 = p_105897; ({ const Value t267464[] = {Value(2.0), Value(0.0), Value(function(w20278, "", 1, {}, 2))}; invoke(t267463, NM(431), SITE(176721), t267464, uint32_t(3)); }); });
(void)({ const Value t267465 = p_105897; ({ const Value t267466[] = {Value(4.05), Value(0.0), Value(function(w20279, "", 1, {}, 2))}; invoke(t267465, NM(431), SITE(176722), t267466, uint32_t(3)); }); });
(void)({ const Value t267467 = p_105897; ({ const Value t267468[] = {Value(4.45), Value(1.85), Value(0.66), Value(0.74), TX(17607)}; invoke(t267467, NM(126), SITE(176723), t267468, uint32_t(5)); }); });
(void)({ const Value t267469 = p_105897; ({ const Value t267470[] = {TX(3837), Value(4.78), Value(2.36), Value(0.16), TX(3823)}; invoke(t267469, NM(122), SITE(176724), t267470, uint32_t(5)); }); });
(void)({ const Value t267471 = p_105897; ({ const Value t267472[] = {TX(17608), Value(4.78), Value(2.14), Value(0.11), TX(17174)}; invoke(t267471, NM(122), SITE(176725), t267472, uint32_t(5)); }); });
(void)({ const Value t267473 = p_105897; ({ const Value t267474[] = {TX(17609), Value(4.78), Value(1.98), Value(0.11), TX(17174)}; invoke(t267473, NM(122), SITE(176726), t267474, uint32_t(5)); }); });
return undefined;
}
// back 169380
Value w20296(const Call& c) { Globals& G = *now_; (void)c;   const Value o_105948 = c.fn->held_()[0];  Value p_105949 = c[0]; Value w_105950 = c[1]; Value h4_105951 = c[2]; 
(void)({ const Value t267589[] = {p_105949, w_105950, h4_105951, ({ Obj* t267590 = object(4); t267590->put(NM(186), Value(1.0)); t267590->put(NM(2299), Value(0.8)); t267590->put(NM(2300), Value(0.2)); copyInto(t267590, o_105948); Value{t267590}; })}; call(G.strip3_5500, undefined, t267589, uint32_t(4)); });
(void)({ const Value t267591[] = {p_105949, Value((-0.1)), Value(3.1), Value(0.42), made(SHAPE(1037), {get(o_105948, NM(385), SITE(176809))})}; call(G.rail2_5476, undefined, t267591, uint32_t(5)); });
(void)({ const Value t267592[] = {p_105949, Value(4.15), Value(0.42)}; call(G.eye3_5477, undefined, t267592, uint32_t(3)); });
(void)({ const Value t267593[] = {p_105949, Value(4.05), Value(0.02), Value(0.4)}; call(G.flagline_5478, undefined, t267593, uint32_t(4)); });
(void)({ const Value t267594[] = {p_105949, w_105950, Value(0.06), TX(17622), TX(17623), Value(70.0)}; call(G.grass2_5471, undefined, t267594, uint32_t(6)); });
return undefined;
}
// kiosk 169581
Value w20333(const Call& c) { (void)c;     Value q2_106038 = c[0]; 
return made(SHAPE(2772), {listed({Value(0.75), Value(0.5), Value(0.34)}), Value(5.4), Value(0.5), listed({Value(224.0), Value(210.0), Value(190.0)}), listed({listed({Value(2.9), Value(1.7), Value(1.7), Value(1.2), listed({Value(255.0), Value(226.0), Value(168.0)}), Value(0.35)})}), listed({listed({Value(0.5), TX(4593), Value((-20.0)), Value(0.2), Value(0.9)}), listed({Value(1.6), TX(4403), Value((-9.0)), Value(0.6)}), listed({Value(3.2), TX(4726), Value((-17.0)), Value(0.1), Value(0.9)})}), Value(function(w20334, "back", 3, {}, 2)), Value(function(w20336, "live", 3, {}, 2))});
}
// table 170209
Value w20438(const Call& c) { (void)c;     Value q2_106283 = c[0]; 
return made(SHAPE(2768), {listed({Value(2.6), Value(2.42), Value(0.24), Value(2.0)}), Value(7.6), Value(0.5), listed({Value(150.0), Value(134.0), Value(122.0)}), listed({listed({Value(3.8), Value(1.7), Value(3.9), Value(2.2), listed({Value(255.0), Value(226.0), Value(168.0)}), Value(0.68)}), listed({Value(3.8), Value(0.8), Value(2.8), Value(0.7), listed({Value(255.0), Value(240.0), Value(204.0)}), Value(0.25)})}), listed({listed({Value(0.4), TX(4403), Value((-5.0)), Value(0.4)}), listed({Value(1.6), TX(4403), Value((-7.0)), Value(0.7)}), listed({Value(3.0), TX(4593), Value((-20.0)), Value(0.5)}), listed({Value(4.6), TX(4403), Value((-8.0)), Value(0.3)})}), Value(function(w20439, "back", 3, {}, 2)), Value(function(w20440, "live", 3, {}, 2)), Value(function(w20448, "over", 1, {}, 2))});
}
// ruled 170353
Value w20454(const Call& c) { Globals& G = *now_; (void)c;     Value p_106327 = c[0]; Value w_106328 = c[1]; Value h4_106329 = c[2]; Value n3_106330 = c[3]; Value t268843 = c[4]; if (t268843.undef()) t268843 = TX(17639); Value c2_106331 = t268843; 
(void)({ const Value t268844 = p_106327; ({ const Value t268845[] = {Value(0.0), Value(0.0), w_106328, h4_106329, TX(17638), G.INK21_5463, Value(0.002), Value(0.0016)}; invoke(t268844, NM(126), SITE(177350), t268845, uint32_t(8)); }); });
{ double i_106332 = 1.0;
for (; less(Value(i_106332), n3_106330, 0); (i_106332 = (i_106332 + 1.0))) {
(void)({ const Value t268847 = p_106327; ({ const Value t268848[] = {listed({listed({Value(0.008), Value(((i_106332 * num(h4_106329)) / num(n3_106330)))}), listed({Value((num(w_106328) - 0.008)), Value(((i_106332 * num(h4_106329)) / num(n3_106330)))})}), c2_106331, Value(0.0008)}; invoke(t268847, NM(183), SITE(177351), t268848, uint32_t(3)); }); });
} }
return undefined;
}
// function 170431
Value w20475(const Call& c) { Globals& G = *now_; (void)c;     Value p2_106405 = c[0]; 
(void)({ const Value t268985 = p2_106405; ({ const Value t268986[] = {Value((-0.1)), Value(0.02), Value(G.w9_5513), Value(0.16), ({ const Value t268987 = p2_106405; ({ const Value t268988[] = {Value(0.0), Value(0.02), Value(0.0), Value(0.18), listed({Value(0.0), TX(4725)}), listed({Value(0.45), TX(4724)}), listed({Value(1.0), TX(4723)})}; invoke(t268987, NM(236), SITE(177413), t268988, uint32_t(7)); }); })}; invoke(t268985, NM(126), SITE(177414), t268986, uint32_t(5)); }); });
{ double i_106406 = 0.0;
for (; (i_106406 < 30.0); (i_106406 = (i_106406 + 1.0))) {
(void)({ const Value t268990 = p2_106405; ({ const Value t268991[] = {Value((num(({ const Value t268992[] = {Value(i_106406), Value(3.0)}; call(G.hash_224, undefined, t268992, uint32_t(2)); })) * 2.0)), Value((0.04 + (0.12 * num(({ const Value t268993[] = {Value(i_106406), Value(4.0)}; call(G.hash_224, undefined, t268993, uint32_t(2)); }))))), Value((0.02 + (0.04 * num(({ const Value t268994[] = {Value(i_106406), Value(5.0)}; call(G.hash_224, undefined, t268994, uint32_t(2)); }))))), Value((0.008 + (0.012 * num(({ const Value t268995[] = {Value(i_106406), Value(6.0)}; call(G.hash_224, undefined, t268995, uint32_t(2)); }))))), (truthy(Jmod(i_106406, 3.0)) ? TX(17554) : TX(17555)), Value(0.0)}; invoke(t268990, NM(216), SITE(177415), t268991, uint32_t(6)); }); });
} }
return undefined;
}
// function 172127
Value w20806(const Call& c) { Globals& G = *now_; (void)c;     const Value t271749 = listOf(c[0]); Value to_107262 = element(t271749, 0.0); Value a2_107263 = element(t271749, 1.0); Value b_107264 = element(t271749, 2.0); 
return glue({TX(18220), to_107262, TX(18221), ({ const Value t271750[] = {b_107264}; call(G.h3_5539, undefined, t271750, uint32_t(1)); }), TX(16190), ({ const Value t271751[] = {a2_107263}; call(G.h3_5539, undefined, t271751, uint32_t(1)); }), TX(4841)});
}
// function 173629
Value w21033(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.keyT_5707 = Value(0.0));
(void)({ const Value t273344[] = {Value(true)}; call(G.crank6_5721, undefined, t273344, uint32_t(1)); });
return undefined;
}
// function 174249
Value w21196(const Call& c) { Globals& G = *now_; (void)c;   const Value l_107830 = c.fn->held_()[0];  Value k_107831 = c[0]; 
return Value(({ Value t274128 = element(get(G.S36_5579, NM(2327), SITE(181944)), k_107831); equal(t274128, element(l_107830, k_107831)); }));
}
// sound 174250
Value w21201(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t274154 = ({ const bool t274149 = ((equal(get(G.S36_5579, NM(2330), SITE(181965)), Value(0.9)) && !truthy(get(G.S36_5579, NM(726), SITE(181966)))) && !truthy(get(G.S36_5579, NM(2336), SITE(181967)))); !t274149 ? Value(t274149) : ({ const Value t274147 = ({ const Value t274145 = global(NM(50), SITE(181968)); ({ const Value t274146[] = {G.TALKS_5578}; invoke(t274145, NM(442), SITE(181969), t274146, uint32_t(1)); }); }); ({ const Value t274148[] = {Value(function(w21202, "", 1, {}, 2))}; invoke(t274147, NM(304), SITE(181970), t274148, uint32_t(1)); }); }); }); !truthy(t274154) ? t274154 : ({ const Value t274152 = ({ const Value t274150 = global(NM(50), SITE(181971)); ({ const Value t274151[] = {G.MIX3_5575}; invoke(t274150, NM(442), SITE(181972), t274151, uint32_t(1)); }); }); ({ const Value t274153[] = {Value(function(w21203, "", 1, {}, 2))}; invoke(t274152, NM(304), SITE(181973), t274153, uint32_t(1)); }); }); });
}
// function 174270
Value w21213(const Call& c) { Globals& G = *now_; (void)c;     Value e_107842 = c[0]; 
Value k_107843 = get(get(get(e_107842, NM(3546), SITE(182038)), NM(2363), SITE(182039)), NM(77), SITE(182040));
if (!truthy(k_107843)) {
return undefined;
}
Value v_107844 = ({ const Value t274206[] = {get(e_107842, NM(3546), SITE(182041))}; call(G.worth2_5820, undefined, t274206, uint32_t(1)); });
if (truthy(({ const Value t274207 = k_107843; ({ const Value t274208[] = {TX(18875)}; invoke(t274207, NM(354), SITE(182042), t274208, uint32_t(1)); }); }))) {
{
if (equal(k_107843, TX(18633))) {
(void)({ Value t274211 = G.tour_5823; ({ const Value t274210 = add(Value((std::floor((num(({ const Value t274209 = get(G.tour_5823, NM(102), SITE(182043)); truthy(t274209) ? t274209 : Value(0.0); })) / 24.0)) * 24.0)), v_107844); set(t274211, NM(102), t274210, SITE(182044)); t274210; }); });
} else {
(void)({ const Value t274212 = G.tour_5823; ({ const Value t274213[] = {({ const Value t274214 = k_107843; ({ const Value t274215[] = {Value(4.0)}; invoke(t274214, NM(211), SITE(182045), t274215, uint32_t(1)); }); }), v_107844}; invoke(t274212, NM(448), SITE(182046), t274213, uint32_t(2)); }); });
}
return call(G.labels_5821, undefined, nullptr, uint32_t(0));
}
}
if (equal(k_107843, TX(4988))) {
{
(void)({ const Value t274216 = v_107844; set(G.S36_5579, NM(2330), t274216, SITE(182047)); t274216; });
(void)({ const Value t274217 = G.store4_4336; ({ const Value t274218[] = {TX(4988), v_107844}; invoke(t274217, NM(179), SITE(182048), t274218, uint32_t(2)); }); });
}
} else {
if (equal(k_107843, TX(40))) {
{
(void)({ const Value t274219 = G.store4_4336; ({ const Value t274220[] = {add(TX(13944), get(G.S36_5579, NM(110), SITE(182049))), ({ Obj* t274221 = object(2); copyInto(t274221, ({ const Value t274222 = G.store4_4336; ({ const Value t274223[] = {add(TX(13944), get(G.S36_5579, NM(110), SITE(182050))), Value(object())}; invoke(t274222, NM(176), SITE(182051), t274223, uint32_t(2)); }); })); t274221->put(NM(441), Value(Jmax(0.1, num(v_107844)))); Value{t274221}; })}; invoke(t274219, NM(179), SITE(182052), t274220, uint32_t(2)); }); });
(void)({ const double t274224 = Jmax(0.1, num(v_107844)); set(get(get(G.S36_5579, NM(930), SITE(182053)), NM(2116), SITE(182054)), NM(441), Value(t274224), SITE(182055)); t274224; });
(void)({ const Value t274225 = G.host3_5560; ({ const Value t274226[] = {TX(2732), made(SHAPE(1052), {Value(13.0), Value(Jmax(0.1, num(v_107844)))})}; invoke(t274225, NM(2317), SITE(182056), t274226, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t274227 = v_107844; put(get(G.S36_5579, NM(588), SITE(182057)), k_107843, t274227); t274227; });
(void)({ const Value t274228 = G.store4_4336; ({ const Value t274229[] = {TX(2375), get(G.S36_5579, NM(588), SITE(182058))}; invoke(t274228, NM(179), SITE(182059), t274229, uint32_t(2)); }); });
}
}
}
if (!equal(k_107843, TX(40))) {
(void)f6023();
}
(void)call(G.labels_5821, undefined, nullptr, uint32_t(0));
return undefined;
}
// function 174348
Value w21220(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t274412 = G.pa_5561; ({ const Value t274413[] = {Value(2.0), TX(18401)}; invoke(t274412, NM(967), SITE(182189), t274413, uint32_t(2)); }); });
}
// function 174773
Value w21282(const Call& c) { Globals& G = *now_; (void)c;     Value e_107905 = c[0]; 
Value k_107906 = get(e_107905, NM(1258), SITE(182356));
if ((!truthy(({ const Value t274572 = G.held4_5833; ({ const Value t274573[] = {k_107906}; invoke(t274572, NM(496), SITE(182357), t274573, uint32_t(1)); }); })) || !truthy(get(G.S36_5579, NM(2337), SITE(182358))))) {
return undefined;
}
if ((equal(k_107906, TX(18908)) || equal(k_107906, TX(18904)))) {
(void)({ const Value t274574[] = {Value(0.0)}; call(G.setGas_5636, undefined, t274574, uint32_t(1)); });
}
if ((equal(k_107906, TX(18909)) || equal(k_107906, TX(18905)))) {
(void)({ const Value t274575[] = {Value(0.0)}; call(G.setBrake_5637, undefined, t274575, uint32_t(1)); });
}
if ((equal(k_107906, TX(18910)) || equal(k_107906, TX(18907)))) {
(void)call(G.upUp_5663, undefined, nullptr, uint32_t(0));
}
if ((equal(k_107906, TX(18911)) || equal(k_107906, TX(18906)))) {
(void)call(G.downUp_5734, undefined, nullptr, uint32_t(0));
}
if (equal(k_107906, TX(18926))) {
(void)({ const Value t274576[] = {Value(false)}; call(G.crank6_5721, undefined, t274576, uint32_t(1)); });
}
if (equal(k_107906, TX(18914))) {
(void)call(G.handUp_5683, undefined, nullptr, uint32_t(0));
}
if (equal(k_107906, TX(18915))) {
(void)({ const Value t274577[] = {Value(false)}; call(G.horn2_5694, undefined, t274577, uint32_t(1)); });
}
if (equal(k_107906, TX(18916))) {
(void)f6073();
}
if (equal(k_107906, TX(18917))) {
(void)call(G.lampUp_5701, undefined, nullptr, uint32_t(0));
}
if (equal(k_107906, TX(18839))) {
(void)call(G.aUp_5717, undefined, nullptr, uint32_t(0));
}
if (equal(k_107906, TX(18912))) {
{
(void)(G.byKey_5660 = 0.0);
(void)call(G.foot7_5661, undefined, nullptr, uint32_t(0));
}
}
return undefined;
}
// still11 174832
Value w21296(const Call& c) { Globals& G = *now_; (void)c;      
return Value((less(get(get(G.host3_5560, NM(939), SITE(182393)), NM(1829), SITE(182394)), Value(3.0), 0) && !((equal(get(G.S36_5579, NM(1019), SITE(182395)), TX(38)) && less(call(G.phase_5739, undefined, nullptr, uint32_t(0)), Value(1.0), 3)) && less(call(G.phase_5739, undefined, nullptr, uint32_t(0)), Value(3.0), 2))));
}
// send 175733
Value w21375(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(lengthOf(G.buf_5884, SITE(182680)))) {
{
(void)({ const Value t274895[] = {G.buf_5884, G.move2_5885}; call(global(NM(2585), SITE(182681)), undefined, t274895, uint32_t(2)); });
(void)(G.buf_5884 = Value(array()));
(void)(G.move2_5885 = Value(array()));
}
}
return undefined;
}
void endOf42() {}
extern const Place PLACES42[] = {{(const void*)f6, "draw.js:147 quick"},
{(const void*)f23, "roadshape.js:79 lightAt"},
{(const void*)f44, "townfolk.js:50 h4"},
{(const void*)f96, "leafwork.js:28 P14"},
{(const void*)w181, "waterface.js:32 function"},
{(const void*)f240, "alpsview.js:27 Y"},
{(const void*)f359, "road.js:161 lights3"},
{(const void*)w524, "figure.js:146 function"},
{(const void*)w628, "figure.js:213 harp"},
{(const void*)w675, "fauna.js:192 function"},
{(const void*)w727, "wildkin.js:99 function"},
{(const void*)w870, "restplace.js:47 function"},
{(const void*)w877, "restplace.js:54 function"},
{(const void*)g920, "stationlocal.js:61 function"}, {(const void*)w920, "stationlocal.js:61 function"},
{(const void*)g945, "stationlocal.js:75 function"}, {(const void*)w945, "stationlocal.js:75 function"},
{(const void*)w1011, "stationlocal.js:121 function"},
{(const void*)w1045, "stationlocal.js:137 function"},
{(const void*)w1063, "stationlocal.js:147 function"},
{(const void*)g1087, "stationlocal.js:162 function"}, {(const void*)w1087, "stationlocal.js:162 function"},
{(const void*)w1141, "stationwild.js:30 function"},
{(const void*)w1186, "stationwild.js:54 function"},
{(const void*)g1264, "stationrest.js:52 function"}, {(const void*)w1264, "stationrest.js:52 function"},
{(const void*)w1296, "stationrest.js:63 function"},
{(const void*)g1343, "stationmoonrest.js:32 function"}, {(const void*)w1343, "stationmoonrest.js:32 function"},
{(const void*)w1365, "stationmoonrest.js:41 function"},
{(const void*)g1370, "stationmoonrest.js:44 function"}, {(const void*)w1370, "stationmoonrest.js:44 function"},
{(const void*)g1371, "stationmoonrest.js:46 function"}, {(const void*)w1371, "stationmoonrest.js:46 function"},
{(const void*)f1494, "roadsky.js:54 col"}, {(const void*)w1494, "roadsky.js:54 col"},
{(const void*)f1496, "africabeasts.js:83 wild2"},
{(const void*)w1595, "carart.js:1236 moveTo"},
{(const void*)f1609, "carart.js:1287 at14"},
{(const void*)f1685, "carart.js:1443 wheel5"}, {(const void*)w1685, "carart.js:1443 wheel5"},
{(const void*)w1736, "clouds.js:220 function"},
{(const void*)f1847, "roadpaint.js:22 wash4"},
{(const void*)w1915, "roadpaint.js:83 function"},
{(const void*)f2089, "roadview.js:490 at14"}, {(const void*)w2089, "roadview.js:490 at14"},
{(const void*)f2109, "roadview.js:526 face4"},
{(const void*)f2124, "roadview.js:586 guards"},
{(const void*)w2160, "roadview.js:638 function"},
{(const void*)w2167, "roadview.js:646 function"},
{(const void*)w2185, "roadview.js:681 tone"},
{(const void*)f2201, "roadview.js:724 paved3"},
{(const void*)f2212, "roadview.js:742 course"},
{(const void*)w2277, "roadview.js:272 draw"},
{(const void*)f2357, "roadview.js:814 no"},
{(const void*)f2492, "nevadaland.js:108 r"},
{(const void*)w2497, "nevadaland.js:119 function"},
{(const void*)f2555, "nevadalittles.js:192 ride3"},
{(const void*)f2646, "africaview.js:120 y"},
{(const void*)f2711, "asiaview.js:95 tower3"},
{(const void*)f2727, "asiaview.js:119 strip5"},
{(const void*)w2770, "asiaview.js:381 function"},
{(const void*)w2777, "asiaview.js:404 function"},
{(const void*)f2782, "asiaplaces.js:40 shrine"},
{(const void*)f2785, "asiaplaces.js:50 stupas"},
{(const void*)f2806, "asiaplaces.js:87 oldhouse"},
{(const void*)f2897, "floridaview.js:90 canal"},
{(const void*)w2940, "floridaview.js:346 function"},
{(const void*)f2990, "floridacity.js:38 lobby"},
{(const void*)f3119, "mooncity.js:116 table8"},
{(const void*)w3130, "mooncity.js:128 function"},
{(const void*)f3333, "dreamview.js:39 el2"},
{(const void*)f3354, "dreamview.js:98 W8"},
{(const void*)f3537, "japantokyo.js:232 frontsCity"}, {(const void*)w3537, "japantokyo.js:232 frontsCity"},
{(const void*)f3553, "japantowns.js:28 machiya"},
{(const void*)f3734, "borewall.js:7 lit6"},
{(const void*)w3756, "borewall.js:45 function"},
{(const void*)f3938, "form3.js:68 clear2"},
{(const void*)w3953, "form3.js:89 function"},
{(const void*)w3956, "form3.js:106 function"},
{(const void*)f4124, "loose.js:31 blaze"},
{(const void*)w4161, "meet.js:10 lanesEach"},
{(const void*)w4164, "meet.js:10 wires"},
{(const void*)w4165, "meet.js:10 list"},
{(const void*)w4289, "wetland.js:24 function"},
{(const void*)w4371, "solid.js:12 function"},
{(const void*)w4417, "solid.js:53 function"},
{(const void*)w4512, "solid.js:123 function"},
{(const void*)w4581, "traffic.js:153 front"},
{(const void*)f4690, "sides.js:14 roof3"},
{(const void*)f4709, "scene.js:210 leg2"},
{(const void*)w4716, "crash.js:128 sheet7"},
{(const void*)w4731, "crash.js:143 function"},
{(const void*)w4899, "builder.js:54 function"},
{(const void*)w4925, "builder.js:136 stepOf"},
{(const void*)w4964, "story.js:588 keeps"},
{(const void*)w4971, "career.js:73 function"},
{(const void*)f5029, "career.js:396 listing"},
{(const void*)w5159, "career.js:886 work"},
{(const void*)f5175, "career.js:921 today2"},
{(const void*)w5396, "shopollie.js:89 function"},
{(const void*)w5417, "shopollie.js:132 function"},
{(const void*)w5606, "shopshed.js:171 view"},
{(const void*)w5634, "shopshed.js:208 function"},
{(const void*)w5717, "shopshed.js:287 function"},
{(const void*)w5800, "shopacts.js:65 at"},
{(const void*)w5812, "shopacts.js:84 function"},
{(const void*)w5858, "shopacts.js:177 at"},
{(const void*)f5872, "shopvoice.js:30 seeded2"},
{(const void*)w5974, "shopfilm.js:52 function"},
{(const void*)w6020, "main.js:74 function"},
{(const void*)f6053, "main.js:327 rulesChanged"},
{(const void*)w6155, "draw.js:85 constructor"},
{(const void*)w6341, "dials2.js:221 function"},
{(const void*)w6443, "swaps.js:420 function"},
{(const void*)w6446, "dials.js:6 mix"},
{(const void*)w6515, "dials.js:137 function"},
{(const void*)w6611, "dials.js:340 live"},
{(const void*)f6619, "dials.js:365 D9"},
{(const void*)w6647, "dials.js:405 function"},
{(const void*)w6658, "dials.js:413 P"},
{(const void*)w6803, "clocks.js:181 on"},
{(const void*)w6967, "roadshape.js:35 marksOf"},
{(const void*)w6975, "motion.js:14 streak"},
{(const void*)w6986, "motion.js:41 event"},
{(const void*)w7005, "motion.js:120 open11"},
{(const void*)w7044, "trains.js:9 isTrain"},
{(const void*)w7083, "form.js:6 see"},
{(const void*)w7105, "form.js:44 setTransform"},
{(const void*)w7151, "germanyview.js:7 pane"},
{(const void*)w7209, "germanchurches.js:23 draw"},
{(const void*)w7237, "germanydom.js:20 function"},
{(const void*)w7238, "germanydom.js:21 stone"},
{(const void*)w7293, "alpsview.js:33 function"},
{(const void*)w7372, "alpsview.js:145 dogsled"},
{(const void*)w7384, "alpsview.js:157 snowpoles"},
{(const void*)w7472, "germanysights.js:155 function"},
{(const void*)w7473, "germanysights.js:160 function"},
{(const void*)w7518, "germanyland.js:56 behind"},
{(const void*)w7645, "germanylittles.js:101 plough"},
{(const void*)w7707, "roadcars.js:10 function"},
{(const void*)w7726, "roadcars.js:85 canoe"},
{(const void*)w7798, "roadfast.js:63 function"},
{(const void*)w7959, "roadround.js:7 constructor"},
{(const void*)w8100, "figure.js:76 cuffed"},
{(const void*)w8164, "fauna.js:10 rgb3"},
{(const void*)f8291, "roadyard.js:64 at14"},
{(const void*)w8350, "roadstop.js:92 roofTop"},
{(const void*)w8390, "roadstop.js:160 function"},
{(const void*)g8496, "stationplays.js:82 function"}, {(const void*)w8496, "stationplays.js:82 function"},
{(const void*)w8529, "stationplays.js:101 function"},
{(const void*)g8596, "stationlife.js:55 home"}, {(const void*)w8596, "stationlife.js:55 home"},
{(const void*)w8726, "stationlife.js:216 function"},
{(const void*)w8779, "stationlife.js:262 box"},
{(const void*)w8788, "stationlife.js:262 balls"},
{(const void*)w8806, "stationlife.js:266 siren"},
{(const void*)w8812, "stationlife.js:266 horn"},
{(const void*)w8817, "stationlife.js:266 grill"},
{(const void*)w8852, "roadherd.js:17 function"},
{(const void*)w8854, "roadherd.js:20 reach"},
{(const void*)w8886, "carforms.js:378 formsOf"},
{(const void*)w8897, "paint.js:69 function"},
{(const void*)w9131, "roadage.js:86 make"},
{(const void*)f9133, "roadage.js:88 line8"}, {(const void*)w9133, "roadage.js:88 line8"},
{(const void*)w9161, "roadage.js:123 function"},
{(const void*)w9163, "roadage.js:130 skids"},
{(const void*)w9215, "cloudpaint.js:120 function"},
{(const void*)w9278, "clouds.js:143 function"},
{(const void*)w9285, "clouds.js:175 heavenOf"},
{(const void*)w9289, "weather.js:49 blank"},
{(const void*)w9307, "weather.js:88 news"},
{(const void*)w9336, "wild.js:18 when"},
{(const void*)w9337, "wild.js:19 when"},
{(const void*)w9479, "weatherview.js:186 litter"},
{(const void*)w9555, "shopthings.js:117 function"},
{(const void*)w9556, "shopthings.js:118 box4"},
{(const void*)w9580, "shopthings.js:137 drainer"},
{(const void*)w9786, "roadview.js:132 spotOf"},
{(const void*)w9834, "alpssights.js:57 malga"},
{(const void*)w9862, "alpssights.js:104 observatory"},
{(const void*)w9912, "alpsvillage.js:76 dorfkirche"},
{(const void*)w9985, "alpsregions.js:24 species"},
{(const void*)w10021, "alpslittles.js:38 function"},
{(const void*)w10056, "alps.js:9 shape6"},
{(const void*)w10057, "alps.js:9 function"},
{(const void*)w10181, "nevadaview.js:251 rider4"},
{(const void*)w10209, "nevadaview.js:276 function"},
{(const void*)w10423, "nevadasights.js:57 function"},
{(const void*)w10547, "nevadalittles.js:36 saltcamp"},
{(const void*)w10607, "nevadalittles.js:117 snowshoes"},
{(const void*)w10797, "africaplants.js:32 function"},
{(const void*)w10924, "africalittles.js:92 photo"},
{(const void*)w10945, "africaview.js:17 function"},
{(const void*)w11060, "stalls.js:38 board5"},
{(const void*)w11087, "africamarket.js:23 function"},
{(const void*)w11235, "asiaview.js:290 skyscrapers"},
{(const void*)w11246, "asiaview.js:303 scoot"},
{(const void*)w11266, "asiaview.js:336 kite"},
{(const void*)w11275, "asiaview.js:350 monkeys"},
{(const void*)w11303, "asiaview.js:427 S7"},
{(const void*)w11401, "asiaplaces.js:237 function"},
{(const void*)w11438, "africaplaces.js:94 lot"},
{(const void*)w11467, "africaplaces.js:146 function"},
{(const void*)w11617, "asiabazaar.js:14 soup"},
{(const void*)w11628, "asiabazaar.js:23 function"},
{(const void*)w11685, "asia.js:5 eve2"},
{(const void*)w11699, "asia.js:31 snow"},
{(const void*)w11749, "floridaview.js:30 soft4"},
{(const void*)w11755, "floridaview.js:31 baldcypress"},
{(const void*)w11759, "floridaview.js:31 sawgrass"},
{(const void*)w11824, "floridaview.js:202 roadboards"},
{(const void*)w11918, "floridaview.js:354 roof"},
{(const void*)w11975, "floridaplaces.js:165 teatro"},
{(const void*)w12052, "floridaplaces.js:238 function"},
{(const void*)w12107, "floridacity.js:8 inTown"},
{(const void*)w12122, "floridacity.js:26 fair2"},
{(const void*)w12503, "moonlockview.js:62 function"},
{(const void*)f12539, "moonsights.js:25 x"},
{(const void*)w12550, "moonsights.js:60 icecart"},
{(const void*)w12802, "japantokyo.js:156 alley"},
{(const void*)w12887, "japanplaces.js:56 onsenhotel"},
{(const void*)w12970, "japanlittles.js:60 dogwalk"},
{(const void*)w12999, "japanlittles.js:87 cyclepark"},
{(const void*)w13001, "japanlittles.js:89 kimonos"},
{(const void*)w13083, "japanview.js:7 function"},
{(const void*)w13130, "japan.js:83 species"},
{(const void*)w13192, "stamps.js:56 function"},
{(const void*)f13259, "rails.js:77 panes5"},
{(const void*)w13317, "sites.js:61 mast"},
{(const void*)w13386, "sites.js:145 function"},
{(const void*)f13417, "sites.js:214 free4"},
{(const void*)w13443, "sites.js:284 up"},
{(const void*)w13569, "moon.js:74 function"},
{(const void*)f13672, "moon.js:155 at14"}, {(const void*)w13672, "moon.js:155 at14"},
{(const void*)w13714, "moon.js:162 function"},
{(const void*)w13742, "moon.js:187 far"},
{(const void*)w13764, "moon.js:221 function"},
{(const void*)w13814, "form3.js:97 data"},
{(const void*)w13824, "houses.js:4 key2"},
{(const void*)w13923, "skyline.js:10 function"},
{(const void*)w13932, "scene.js:18 stalls2"},
{(const void*)w13982, "scene.js:99 function"},
{(const void*)w14157, "scene.js:246 function"},
{(const void*)w14213, "scene.js:334 want"},
{(const void*)w14224, "sky.js:6 wrap"},
{(const void*)w14266, "pen.js:26 line"},
{(const void*)w14377, "traffic.js:168 vanface"},
{(const void*)w14378, "traffic.js:172 lid"},
{(const void*)w14432, "traffic.js:267 function"},
{(const void*)w14507, "traffic.js:401 back"},
{(const void*)w14597, "traffic.js:544 mirrorglass"},
{(const void*)w14837, "young.js:373 draw"},
{(const void*)w14906, "street.js:128 front"},
{(const void*)f14945, "street.js:485 dim12"},
{(const void*)w14980, "icons.js:102 bonnet"},
{(const void*)w15143, "groupc.js:5 function"},
{(const void*)w15194, "hoods.js:44 draw"},
{(const void*)w15261, "out.js:17 weld"},
{(const void*)f15296, "out.js:54 P14"},
{(const void*)w15359, "mirror.js:32 function"},
{(const void*)w15364, "rules.js:38 function"},
{(const void*)w15408, "moonview.js:18 function"},
{(const void*)w15421, "moonview.js:52 tunnel"},
{(const void*)w15422, "moonview.js:53 light"},
{(const void*)w15553, "view.js:5 canAhead"},
{(const void*)w15649, "room.js:11 curve3"},
{(const void*)w15668, "room.js:34 box"},
{(const void*)w15755, "icons.js:40 function"},
{(const void*)w15820, "cab.js:57 wheelAt"},
{(const void*)w15829, "cab.js:72 function"},
{(const void*)w15867, "heat.js:12 function"},
{(const void*)w16060, "crash.js:9 mix14"},
{(const void*)w16164, "strip.js:33 wear"},
{(const void*)w16267, "garage.js:60 function"},
{(const void*)w16294, "ground.js:37 at10"},
{(const void*)w16467, "surroundlife.js:65 function"},
{(const void*)w16644, "surround.js:41 function"},
{(const void*)w16682, "surround.js:80 function"},
{(const void*)w16691, "surround.js:90 function"},
{(const void*)w16885, "station.js:72 noise"},
{(const void*)w16910, "station.js:127 function"},
{(const void*)w17056, "announcer.js:79 function"},
{(const void*)w17120, "stage.js:25 event"},
{(const void*)f17302, "venue.js:174 r"},
{(const void*)f17326, "roaddock.js:47 eye4"},
{(const void*)w17419, "tour.js:160 low"},
{(const void*)w17428, "tour.js:181 floor"},
{(const void*)w17437, "tour.js:196 function"},
{(const void*)w17497, "pad.js:38 learn"},
{(const void*)w17534, "builder.js:10 partsOf2"},
{(const void*)w17719, "story.js:340 lines"},
{(const void*)w17824, "career.js:14 clamp29"},
{(const void*)w17974, "career.js:407 function"},
{(const void*)w17996, "career.js:461 function"},
{(const void*)w18006, "career.js:485 function"},
{(const void*)w18030, "career.js:492 ok"},
{(const void*)w18038, "career.js:494 title"},
{(const void*)w18162, "career.js:613 function"},
{(const void*)w18231, "career.js:824 roundPay"},
{(const void*)w18332, "career.js:1009 function"},
{(const void*)w18359, "career.js:1023 function"},
{(const void*)w18431, "careerrun.js:35 land"},
{(const void*)w18471, "careerrun.js:114 function"},
{(const void*)w18532, "shopmarta.js:1 Hall"},
{(const void*)w18638, "shopollie.js:1 stove"},
{(const void*)w18671, "shopollie.js:37 function"},
{(const void*)w18761, "shopollie.js:177 function"},
{(const void*)w18832, "shophome.js:1 things"},
{(const void*)w18860, "shopdrive.js:27 function"},
{(const void*)w19069, "shopshed.js:59 function"},
{(const void*)w19112, "shopshed.js:109 at"},
{(const void*)w19113, "shopshed.js:111 no"},
{(const void*)w19125, "shopshed.js:115 play"},
{(const void*)w19223, "shoplife.js:24 at"},
{(const void*)w19226, "shoplife.js:25 function"},
{(const void*)w19381, "shopsound.js:36 tune"},
{(const void*)w19440, "shop.js:57 things"},
{(const void*)f19497, "shop.js:111 at14"}, {(const void*)w19497, "shop.js:111 at14"},
{(const void*)w19514, "shopview.js:18 save"},
{(const void*)w19566, "shopdeal.js:39 carton"},
{(const void*)w19587, "shopdeal.js:55 function"},
{(const void*)w19600, "shopdeal.js:83 function"},
{(const void*)w19612, "shopbig.js:5 puff2"},
{(const void*)w19628, "shopbig.js:60 function"},
{(const void*)w19803, "firstevening.js:74 settle"},
{(const void*)w19947, "tin.js:109 function"},
{(const void*)w20003, "weekcard.js:28 rain"},
{(const void*)w20109, "weekcard.js:131 live"},
{(const void*)w20122, "weekcard.js:138 function"},
{(const void*)w20180, "weekcard.js:178 function"},
{(const void*)w20266, "storyart.js:45 inside11"},
{(const void*)w20276, "storyart.js:59 shed3"},
{(const void*)w20296, "storyart.js:75 back"},
{(const void*)w20333, "storyart.js:96 kiosk"},
{(const void*)w20438, "storyart.js:144 table"},
{(const void*)w20454, "storyart.js:161 ruled"},
{(const void*)w20475, "storyart.js:173 function"},
{(const void*)w20806, "careerview.js:186 function"},
{(const void*)w21033, "main.js:280 function"},
{(const void*)w21196, "main.js:411 function"},
{(const void*)w21201, "main.js:411 sound"},
{(const void*)w21213, "main.js:422 function"},
{(const void*)w21220, "main.js:427 function"},
{(const void*)w21282, "main.js:486 function"},
{(const void*)w21296, "main.js:496 still11"},
{(const void*)w21375, "makerwork.js:3 send"},
{(const void*)endOf42, nullptr}};
extern const size_t PLACED42 = sizeof PLACES42 / sizeof(Place);
