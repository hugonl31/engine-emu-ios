#include "game.hpp"
// surfaces 8587
Value f15(Value top2_7129, Value land_7130, Value R3_7131, Value road6_7132, Value seed2_7133, Value id_7134, Value L3_7135, Value items_7136) { Globals& G = *now_; 
Value out10_7137 = Value(array());
(void)({ const Value t166 = top2_7129; ({ const Value t167[] = {Value(function(w16, "", 2, {seed2_7133, id_7134, top2_7129, L3_7135, out10_7137, land_7130}, 2))}; invoke(t166, NM(21), SITE(104), t167, uint32_t(1)); }); });
Value D9_7138 = ({ Value t168 = G.DIRT_255; element(t168, get(land_7130, NM(49), SITE(105))); }); Value share6_7139 = ({ const Value t173 = get(R3_7131, NM(59), SITE(106)); !t173.none() ? t173 : (truthy(({ const Value t172 = ({ const Value t171 = ({ const Value t170 = ({ const bool t169 = equal(road6_7132, TX(27)); !t169 ? Value(t169) : D9_7138; }); !truthy(t170) ? t170 : Value(!truthy(get(R3_7131, NM(61), SITE(108)))); }); !truthy(t171) ? t171 : Value(!truthy(get(R3_7131, NM(62), SITE(109)))); }); !truthy(t172) ? t172 : Value(!truthy(get(R3_7131, NM(63), SITE(110)))); })) ? get(D9_7138, NM(60), SITE(107)) : Value(0.0)); });
if ((less(share6_7139, Value(0.0), 1) && less(L3_7135, Value(6000.0), 1))) {
{ Box* k_7153 = box(Value(0.0));
for (bool t174 = false;; t174 = true) { if (t174) { k_7153 = box(k_7153->v); (k_7153->v = Value((num(k_7153->v) + 1.0)));
 } if (!({ double t175 = (num(add(k_7153->v, Value(0.5))) * 9000.0); (t175 < (num(L3_7135) - 2000.0)); })) break;
{

if (({ Value t176 = f18(0.0, seed2_7133, id_7134, k_7153); less(t176, Value((num(share6_7139) * 4.2)), 1); })) {
continue;
}
double a2_7155 = Jmax(1800.0, ({ double t177 = (num(k_7153->v) * 9000.0); (t177 + (5200.0 * num(f18(1.0, seed2_7133, id_7134, k_7153)))); })); double b_7156 = ({ double t178 = (num(L3_7135) - 1800.0); Jmin(t178, ((a2_7155 + 1200.0) + (1700.0 * num(f18(2.0, seed2_7133, id_7134, k_7153))))); });
if (truthy(({ const bool t181 = ((b_7156 - a2_7155) < 700.0); t181 ? Value(t181) : ({ const Value t179 = items_7136; ({ const Value t180[] = {Value(function(w19, "", 1, {Value(b_7156), Value(a2_7155)}, 2))}; invoke(t179, NM(55), SITE(111), t180, uint32_t(1)); }); }); }))) {
continue;
}
Value after_7158 = f20(b_7156, out10_7137); Value keep4_7159 = ({ const Value t182 = out10_7137; ({ const Value t183[] = {Value(function(w21, "", 1, {Value(a2_7155), Value(b_7156)}, 2))}; invoke(t182, NM(52), SITE(112), t183, uint32_t(1)); }); });
(void)({ const double t184 = 0.0; set(out10_7137, NM(54), Value(t184), SITE(113)); t184; });
(void)({ const Value t185 = out10_7137; ({ Arr* t186 = array(3); spread(t186, keep4_7159); t186->push(made(SHAPE(1), {Value(a2_7155), TX(28), Value(0.7), TX(28)})); t186->push(({ Obj* t187 = object(2); copyInto(t187, after_7158); t187->put(NM(7), Value(b_7156)); Value{t187}; })); const Value t186r = invoke(t185, NM(2), SITE(114), t186->a, uint32_t(t186->n)); keep(t186); t186r; }); });
(void)({ const Value t188 = out10_7137; ({ const Value t189[] = {Value(function(w22, "", 2, {}, 2))}; invoke(t188, NM(67), SITE(115), t189, uint32_t(1)); }); });
}
} }
}
return out10_7137;
}
// inside 9157
double f25(Value w_7181, Value s2_7182) { Globals& G = *now_; 
double k_7183 = 0.0;
for (Walk t244(({ const Value t245 = w_7181; ({ const Value t246[] = {Value((num(s2_7182) - 20.0)), add(s2_7182, Value(20.0)), TX(47)}; invoke(t245, NM(74), SITE(156), t246, uint32_t(3)); }); })); t244.next();) { Value t_7184 = t244.now();
if (!truthy(get(t_7184, NM(76), SITE(157)))) {
(void)(k_7183 = ({ double t250 = k_7183; Jmax(t250, ({ Value t249 = ({ const Value t247[] = {Value((num(s2_7182) - num(get(t_7184, NM(77), SITE(158))))), Value((-1.0)), Value(15.0)}; call(G.ease_225, undefined, t247, uint32_t(3)); }); (num(t249) * (1.0 - num(({ const Value t248[] = {Value((num(s2_7182) - num(get(t_7184, NM(75), SITE(159))))), Value((-15.0)), Value(1.0)}; call(G.ease_225, undefined, t248, uint32_t(3)); })))); })); }));
}
}
if ((equal(get(get(w_7181, NM(78), SITE(160)), NM(49), SITE(161)), TX(42)) && (k_7183 < 0.4))) {
for (Walk t251(({ const Value t252 = w_7181; ({ const Value t253[] = {Value((num(s2_7182) - 20.0)), add(s2_7182, Value(20.0)), TX(48)}; invoke(t252, NM(74), SITE(162), t253, uint32_t(3)); }); })); t251.next();) { Value g_7185 = t251.now();
(void)(k_7183 = ({ double t257 = k_7183; Jmax(t257, ({ double t256 = (0.4 * num(({ const Value t254[] = {Value((num(s2_7182) - num(get(g_7185, NM(77), SITE(163))))), Value((-1.0)), Value(9.0)}; call(G.ease_225, undefined, t254, uint32_t(3)); }))); (t256 * (1.0 - num(({ const Value t255[] = {Value((num(s2_7182) - num(get(g_7185, NM(75), SITE(164))))), Value((-9.0)), Value(1.0)}; call(G.ease_225, undefined, t255, uint32_t(3)); })))); })); }));
}
}
return k_7183;
}
// one 9333
Value f34(Value w_7254, Value c2_7255, double f3_7256, double j_7257, Value side7_7258, Value time_7259, Value a2_7260, Value b_7261, Value q2_7262, Value out10_7263, Value built3_7264) { Globals& G = *now_; 
Value T4_7266 = ({ const Value t363[] = {c2_7255}; call(G.townOf_326, undefined, t363, uint32_t(1)); }); double s0_7267 = (f3_7256 * G.FIELD_315); double L3_7268 = (50.0 + (110.0 * Jpow(num(f35(0.0, w_7254, side7_7258, f3_7256, j_7257)), 2.0))); double x02_7269 = ((s0_7267 + ({ double t364 = G.FIELD_315; (t364 * num(f35(1.0, w_7254, side7_7258, f3_7256, j_7257))); })) - (L3_7268 / 2.0)); double x12_7270 = (x02_7269 + L3_7268);
if ((less(Value(x12_7270), a2_7260, 0) || less(Value(x02_7269), b_7261, 1))) {
return undefined;
}
if (truthy(({ const Value t371 = ({ const Value t365 = T4_7266; !truthy(t365) ? t365 : Value((less(Value(x02_7269), add(get(T4_7266, NM(77), SITE(273)), Value(8.0)), 0) || (x12_7270 > (num(get(T4_7266, NM(75), SITE(274))) - 8.0)))); }); truthy(t371) ? t371 : Value((!truthy(({ Value t367; t367 = ({ const Value t368 = T4_7266; if (t368.none()) goto L366; get(t368, NM(94), SITE(275)); }); L366: t367; })) && !truthy(({ const Value t369 = built3_7264; ({ const Value t370[] = {Value(function(w36, "", 1, {Value(x02_7269), Value(x12_7270)}, 2))}; invoke(t369, NM(55), SITE(276), t370, uint32_t(1)); }); })))); }))) {
return undefined;
}
if (truthy(({ const bool t373 = less(side7_7258, Value(0.0), 1); !t373 ? Value(t373) : ({ const Value t372[] = {w_7254, Value(x02_7269), Value(x12_7270)}; call(G.placeNear_324, undefined, t372, uint32_t(3)); }); }))) {
return undefined;
}
for (Walk t374(({ const Value t375 = w_7254; ({ const Value t376[] = {Value((x02_7269 - 150.0)), Value((x12_7270 + 150.0))}; invoke(t375, NM(74), SITE(277), t376, uint32_t(2)); }); })); t374.next();) { Value i_7289 = t374.now();
{
if ((((((equal(get(i_7289, NM(56), SITE(278)), TX(56)) || equal(get(i_7289, NM(56), SITE(279)), TX(47))) || equal(get(i_7289, NM(56), SITE(280)), TX(48))) || equal(get(i_7289, NM(56), SITE(281)), TX(57))) && less(get(i_7289, NM(77), SITE(282)), Value((x12_7270 + 6.0)), 0)) && less(({ const Value t379 = get(i_7289, NM(75), SITE(283)); !t379.none() ? t379 : ({ Value t378 = get(i_7289, NM(77), SITE(284)); add(t378, ({ const Value t377 = get(i_7289, NM(58), SITE(285)); truthy(t377) ? t377 : Value(0.0); })); }); }), Value((x02_7269 - 6.0)), 1))) {
return undefined;
}
}
}
Value what_7271 = f35(2.0, w_7254, side7_7258, f3_7256, j_7257); bool front6_7272 = less(f35(3.0, w_7254, side7_7258, f3_7256, j_7257), Value(0.5), 0); double id_7273 = (((f3_7256 * 16.0) + j_7257) + (less(side7_7258, Value(0.0), 1) ? 8.0 : 0.0)); double n3_7274 = std::floor(({ Value t380 = f35(4.0, w_7254, side7_7258, f3_7256, j_7257); (num(t380) * G.KINDS_314); })); bool kid3_7275 = (Jmod(n3_7274, 8.0) == 7.0);


if (less(what_7271, Value(0.2), 0)) {
{
double X2_7298 = (x02_7269 + (L3_7268 * num(f35(5.0, w_7254, side7_7258, f3_7256, j_7257))));
if ((less(Value(X2_7298), a2_7260, 0) || less(Value(X2_7298), b_7261, 1))) {
return undefined;
}
bool pair3_7299 = less(f35(6.0, w_7254, side7_7258, f3_7256, j_7257), Value(0.62), 0); Value m4_7300 = f35(7.0, w_7254, side7_7258, f3_7256, j_7257);
(void)f38(X2_7298, m4_7300, made(SHAPE(4), {(pair3_7299 ? TX(58) : ({ Value t381 = listed({TX(59), TX(60), TX(61)}); element(t381, double(i32((num(f35(8.0, w_7254, side7_7258, f3_7256, j_7257)) * 3.0)) | i32(0.0))); })), Value(1.0)}), out10_7263, side7_7258, n3_7274, id_7273, w_7254, front6_7272, q2_7262);
if (pair3_7299) {
(void)f38((X2_7298 + 0.95), m4_7300, made(SHAPE(5), {TX(60), Value((-1.0)), Value(({ double t382 = ((n3_7274 + 3.0) + double(i32((num(f35(9.0, w_7254, side7_7258, f3_7256, j_7257)) * 9.0)) | i32(0.0))); Jmod(t382, G.KINDS_314); })), Value((id_7273 + 0.5))}), out10_7263, side7_7258, n3_7274, id_7273, w_7254, front6_7272, q2_7262);
}
return undefined;
}
}
Value v_7278 = (kid3_7275 ? Value(1.15) : ({ const Value t383[] = {Value(1.05), Value(1.6), f35(5.0, w_7254, side7_7258, f3_7256, j_7257)}; call(G.mix3_223, undefined, t383, uint32_t(3)); })); double trip3_7279 = (L3_7268 / num(v_7278)); double u_7280 = Jmod(({ double t384 = (num(time_7259) / trip3_7279); (t384 + (num(f35(6.0, w_7254, side7_7258, f3_7256, j_7257)) * 2.0)); }), 2.0); double dir_7281 = ((u_7280 < 1.0) ? 1.0 : (-1.0)); double k_7282 = ((u_7280 < 1.0) ? u_7280 : (2.0 - u_7280)); double X_7283 = (x02_7269 + (L3_7268 * k_7282));
if ((less(Value(X_7283), a2_7260, 0) || less(Value(X_7283), b_7261, 1))) {
return undefined;
}
double kk_7284 = (kid3_7275 ? 0.66 : 1.0); Value m3_7285 = f35(8.0, w_7254, side7_7258, f3_7256, j_7257); double walk5_7286 = ((((Jmod(u_7280, 1.0) * L3_7268) / (0.72 * kk_7284)) * M_PI) + (num(f35(9.0, w_7254, side7_7258, f3_7256, j_7257)) * 6.0));
(void)f38(X_7283, m3_7285, made(SHAPE(6), {Value(dir_7281), Value(walk5_7286), TX(62)}), out10_7263, side7_7258, n3_7274, id_7273, w_7254, front6_7272, q2_7262);
if (less(what_7271, Value(0.86), 1)) {
(void)({ Value t385 = (less(m3_7285, Value(0.5), 1) ? Value((num(m3_7285) - 0.17)) : add(m3_7285, Value(0.17))); f38((X_7283 - (dir_7281 * 0.25)), t385, made(SHAPE(7), {Value(dir_7281), Value((walk5_7286 + 1.1)), TX(62), Value(Jmod((n3_7274 + 5.0), G.KINDS_314)), Value((id_7273 + 0.5))}), out10_7263, side7_7258, n3_7274, id_7273, w_7254, front6_7272, q2_7262); });
}
return undefined;
}
// gallery 14983
Value f252(Value K_9034, Value g_9035, Value after_9036) { Globals& G = *now_; 
const Value t3443 = K_9034; needObject(t3443); Value c2_9037 = get(t3443, NM(128), SITE(2212)); Value css12_9038 = get(t3443, NM(233), SITE(2213)); Value mixc16_9039 = get(t3443, NM(234), SITE(2214)); Value L3_9040 = get(t3443, NM(171), SITE(2215)); Value world_9041 = get(t3443, NM(119), SITE(2216)); Value PX_9042 = get(t3443, NM(296), SITE(2217)); Value PY_9043 = get(t3443, NM(297), SITE(2218)); Value f3_9044 = get(t3443, NM(181), SITE(2219)); Value dz_9045 = get(t3443, NM(285), SITE(2220)); double a2_9046 = ({ Value t3444 = get(g_9035, NM(77), SITE(2221)); Jmax(num(t3444), num(get(K_9034, NM(117), SITE(2222)))); }); double b_9047 = ({ Value t3445 = get(g_9035, NM(75), SITE(2223)); Jmin(num(t3445), num(get(K_9034, NM(118), SITE(2224)))); }); Value XS_9048 = ((b_9047 > a2_9046) ? ({ const Value t3446 = K_9034; ({ const Value t3447[] = {Value(a2_9046), Value(b_9047), Value(4.0)}; invoke(t3446, NM(366), SITE(2225), t3447, uint32_t(3)); }); }) : Value(array())); double n3_9049 = (num(lengthOf(XS_9048, SITE(2226))) - 1.0); Value con_9051 = ({ const Value t3448 = L3_9040; ({ const Value t3449[] = {listed({Value(146.0), Value(144.0), Value(138.0)})}; invoke(t3448, NM(267), SITE(2227), t3449, uint32_t(1)); }); });
if (truthy(({ const bool t3450 = (b_9047 <= a2_9046); !t3450 ? Value(t3450) : after_9036; }))) {
return undefined;
}

if (!truthy(after_9036)) {
{
double z_9066 = 80.0; double m4_9067 = (num(f3_9044) / num(add(Value(z_9066), dz_9045))); double A3_9068 = (num(get(g_9035, NM(77), SITE(2228))) - 110.0); Value B12_9069 = add(get(g_9035, NM(75), SITE(2229)), Value(110.0)); Value sd_9070 = get(world_9041, NM(106), SITE(2230)); double xa_9072 = Jmax(A3_9068, (({ Value t3452 = get(K_9034, NM(77), SITE(2231)); (num(t3452) - (({ Value t3451 = get(K_9034, NM(77), SITE(2232)); (num(t3451) - num(get(K_9034, NM(117), SITE(2233)))); }) * 1.7)); }) - 30.0)); double xb_9073 = Jmin(num(B12_9069), num(add(({ Value t3454 = get(K_9034, NM(77), SITE(2234)); add(t3454, Value((({ Value t3453 = get(K_9034, NM(118), SITE(2235)); (num(t3453) - num(get(K_9034, NM(77), SITE(2236)))); }) * 1.7))); }), Value(30.0)))); double nn_9074 = Jmax(4.0, std::ceil(((xb_9073 - xa_9072) / 5.0)));
if ((xb_9073 <= xa_9072)) {
return undefined;
}
(void)({ const Value t3455 = c2_9037; invoke(t3455, NM(159), SITE(2237), nullptr, uint32_t(0)); });
{ double i_9078 = 0.0;
for (; (i_9078 <= nn_9074); (i_9078 = (i_9078 + 1.0))) {
{
double X_9079 = (xa_9072 + (((xb_9073 - xa_9072) * i_9078) / nn_9074));
(void)({ const Value t3457 = c2_9037; ({ const Value t3458[] = {({ const Value t3459[] = {Value(X_9079), Value(z_9066)}; call(PX_9042, undefined, t3459, uint32_t(2)); }), ({ const Value t3460[] = {({ Value t3461 = f253(Value(X_9079), world_9041); add(t3461, Value(f255(X_9079, A3_9068, g_9035, B12_9069, sd_9070))); }), Value(z_9066)}; call(PY_9043, undefined, t3460, uint32_t(2)); })}; invoke(t3457, NM(165), SITE(2238), t3458, uint32_t(2)); }); });
}
} }
for (Walk t3462(listed({Value(xb_9073), Value(xa_9072)})); t3462.next();) { Value X_9080 = t3462.now();
(void)({ const Value t3463 = c2_9037; ({ const Value t3464[] = {({ const Value t3465[] = {X_9080, Value(z_9066)}; call(PX_9042, undefined, t3465, uint32_t(2)); }), ({ const Value t3466[] = {Value((num(f253(X_9080, world_9041)) - 4.4)), Value(z_9066)}; call(PY_9043, undefined, t3466, uint32_t(2)); })}; invoke(t3463, NM(165), SITE(2239), t3464, uint32_t(2)); }); });
}
(void)({ const Value t3467 = c2_9037; invoke(t3467, NM(164), SITE(2240), nullptr, uint32_t(0)); });
(void)({ const Value t3469 = ({ const Value t3468[] = {get(K_9034, NM(364), SITE(2241))}; call(css12_9038, undefined, t3468, uint32_t(1)); }); set(c2_9037, NM(25), t3469, SITE(2242)); t3469; });
(void)({ const Value t3470 = c2_9037; invoke(t3470, NM(161), SITE(2243), nullptr, uint32_t(0)); });
(void)({ const Value t3473 = ({ const Value t3471[] = {({ const Value t3472[] = {get(K_9034, NM(48), SITE(2244)), get(K_9034, NM(364), SITE(2245)), Value(0.35)}; call(mixc16_9039, undefined, t3472, uint32_t(3)); }), Value(0.8)}; call(css12_9038, undefined, t3471, uint32_t(2)); }); set(c2_9037, NM(158), t3473, SITE(2246)); t3473; });
(void)({ const double t3474 = 0.9; set(c2_9037, NM(162), Value(t3474), SITE(2247)); t3474; });
(void)({ const Value t3475 = c2_9037; invoke(t3475, NM(163), SITE(2248), nullptr, uint32_t(0)); });
Value S37_9075 = made(SHAPE(32), {listed({construct(global(NM(369), SITE(2249)), nullptr, uint32_t(0)), (less(get(K_9034, NM(332), SITE(2250)), Value(0.3), 1) ? listed({Value(92.0), Value(112.0), Value(104.0)}) : listed({Value(42.0), Value(68.0), Value(50.0)}))}), listed({construct(global(NM(369), SITE(2251)), nullptr, uint32_t(0)), listed({Value(118.0), Value(116.0), Value(112.0)})})}); double G16_9076 = 6.5;
{ double i_9081 = std::floor((xa_9072 / G16_9076));
for (; ((i_9081 * G16_9076) < xb_9073); (i_9081 = (i_9081 + 1.0))) {
{
double X_9082 = (({ double t3478 = i_9081; (t3478 + (0.7 * num(({ const Value t3477[] = {sd_9070, Value(852.0), Value(i_9081)}; call(G.hash_226, undefined, t3477, uint32_t(3)); })))); }) * G16_9076); double up6_9083 = f255(X_9082, A3_9068, g_9035, B12_9069, sd_9070); Value q2_9084 = ({ const Value t3479[] = {sd_9070, Value(853.0), Value(i_9081)}; call(G.hash_226, undefined, t3479, uint32_t(3)); });
if (((up6_9083 < 5.0) || less(q2_9084, Value(0.62), 1))) {
continue;
}
Value k_9085 = (less(q2_9084, Value(0.42), 0) ? TX(105) : TX(110)); Value l_9086 = ({ Value t3481 = ({ Value t3480 = get(K_9034, NM(275), SITE(2252)); element(t3480, (equal(k_9085, TX(105)) ? TX(149) : k_9085)); }); element(t3481, double(i32(i_9081) & i32(3.0))); }); double T4_9087 = ((equal(k_9085, TX(105)) ? (5.0 + (5.0 * num(({ const Value t3482[] = {sd_9070, Value(854.0), Value(i_9081)}; call(G.hash_226, undefined, t3482, uint32_t(3)); })))) : (1.0 + (1.4 * num(({ const Value t3483[] = {sd_9070, Value(854.0), Value(i_9081)}; call(G.hash_226, undefined, t3483, uint32_t(3)); }))))) * m4_9067); double u_9088 = (0.45 + (0.55 * num(({ const Value t3484[] = {sd_9070, Value(855.0), Value(i_9081)}; call(G.hash_226, undefined, t3484, uint32_t(3)); }))));
(void)({ const Value t3485 = K_9034; ({ const Value t3486[] = {element(element(S37_9075, k_9085), 0.0), l_9086, ({ const Value t3487[] = {Value(X_9082), Value(z_9066)}; call(PX_9042, undefined, t3487, uint32_t(2)); }), add(({ const Value t3488[] = {add(f253(Value(X_9082), world_9041), Value((up6_9083 * u_9088))), Value(z_9066)}; call(PY_9043, undefined, t3488, uint32_t(2)); }), Value(2.0)), Value(T4_9087)}; invoke(t3485, NM(278), SITE(2253), t3486, uint32_t(5)); }); });
}
} }
for (Keys t3489(S37_9075); t3489.next();) { Value k_9089 = t3489.now();
{
(void)({ const Value t3494 = ({ const Value t3490[] = {({ const Value t3491[] = {({ const Value t3492 = L3_9040; ({ const Value t3493[] = {element(element(S37_9075, k_9089), 1.0)}; invoke(t3492, NM(267), SITE(2254), t3493, uint32_t(1)); }); }), get(L3_9040, NM(78), SITE(2255)), Value((0.5 * (1.0 - num(get(L3_9040, NM(263), SITE(2256))))))}; call(mixc16_9039, undefined, t3491, uint32_t(3)); })}; call(css12_9038, undefined, t3490, uint32_t(1)); }); set(c2_9037, NM(25), t3494, SITE(2257)); t3494; });
(void)({ const Value t3495 = c2_9037; ({ const Value t3496[] = {element(element(S37_9075, k_9089), 0.0)}; invoke(t3495, NM(161), SITE(2258), t3496, uint32_t(1)); }); });
(void)({ const double t3497 = 0.7; set(c2_9037, NM(162), Value(t3497), SITE(2259)); t3497; });
(void)({ const Value t3499 = ({ const Value t3498[] = {get(K_9034, NM(48), SITE(2260)), Value(0.3)}; call(css12_9038, undefined, t3498, uint32_t(2)); }); set(c2_9037, NM(158), t3499, SITE(2261)); t3499; });
(void)({ const Value t3500 = c2_9037; ({ const Value t3501[] = {element(element(S37_9075, k_9089), 0.0)}; invoke(t3500, NM(163), SITE(2262), t3501, uint32_t(1)); }); });
}
}
if ((b_9047 <= a2_9046)) {
return undefined;
}
(void)f254(37.0, 0.0, 37.0, 5.4, ({ const Value t3502[] = {con_9051, listed({Value(10.0), Value(12.0), Value(14.0)}), Value(0.55)}; call(mixc16_9039, undefined, t3502, uint32_t(3)); }), undefined, c2_9037, n3_9049, XS_9048, PX_9042, PY_9043, css12_9038, K_9034, world_9041);
(void)f254(37.0, 5.4, 27.6, 5.3, ({ const Value t3503[] = {con_9051, listed({Value(10.0), Value(12.0), Value(14.0)}), Value(0.68)}; call(mixc16_9039, undefined, t3503, uint32_t(3)); }), Value(false), c2_9037, n3_9049, XS_9048, PX_9042, PY_9043, css12_9038, K_9034, world_9041);
if (less(get(L3_9040, NM(203), SITE(2263)), Value(0.01), 1)) {
{
(void)({ const Value t3505 = ({ const Value t3504[] = {listed({Value(255.0), Value(206.0), Value(130.0)}), Value((0.8 * num(get(L3_9040, NM(203), SITE(2264)))))}; call(css12_9038, undefined, t3504, uint32_t(2)); }); set(c2_9037, NM(25), t3505, SITE(2265)); t3505; });
{ double X_9090 = (std::ceil((a2_9046 / 12.0)) * 12.0);
for (; (X_9090 < b_9047); (void)(X_9090 = (X_9090 + 12.0))) {
(void)({ const Value t3507 = c2_9037; ({ const Value t3508[] = {({ const Value t3509[] = {Value(X_9090), Value(34.0)}; call(PX_9042, undefined, t3509, uint32_t(2)); }), ({ const Value t3510[] = {add(f253(Value(X_9090), world_9041), Value(5.1)), Value(34.0)}; call(PY_9043, undefined, t3510, uint32_t(2)); }), Value(5.0), Value(1.4)}; invoke(t3507, NM(44), SITE(2266), t3508, uint32_t(4)); }); });
} }
}
}
return undefined;
}
}
(void)f254(27.4, 5.3, 27.4, 6.3, con_9051, undefined, c2_9037, n3_9049, XS_9048, PX_9042, PY_9043, css12_9038, K_9034, world_9041);
(void)f254(27.4, 6.3, 40.0, 8.2, (less(get(K_9034, NM(332), SITE(2270)), Value(0.2), 1) ? ({ const Value t3511[] = {get(L3_9040, NM(78), SITE(2267)), listed({Value(218.0), Value(226.0), Value(234.0)}), Value((0.2 + (0.62 * num(get(L3_9040, NM(263), SITE(2268))))))}; call(mixc16_9039, undefined, t3511, uint32_t(3)); }) : ({ const Value t3512 = L3_9040; ({ const Value t3513[] = {listed({Value(105.0), Value(115.0), Value(77.0)})}; invoke(t3512, NM(267), SITE(2269), t3513, uint32_t(1)); }); })), undefined, c2_9037, n3_9049, XS_9048, PX_9042, PY_9043, css12_9038, K_9034, world_9041);
double m3_9053 = (num(f3_9044) / num(add(Value(27.4), dz_9045))); double blur3_9054 = ((num(get(K_9034, NM(370), SITE(2271))) * m3_9053) * 0.5);
(void)({ const Value t3517 = ({ const Value t3514[] = {({ const Value t3515[] = {con_9051, listed({Value(10.0), Value(12.0), Value(14.0)}), Value(0.1)}; call(mixc16_9039, undefined, t3515, uint32_t(3)); }), Value((1.0 - (0.45 * num(({ const Value t3516[] = {Value((blur3_9054 / 20.0))}; call(G.clamp4_222, undefined, t3516, uint32_t(1)); })))))}; call(css12_9038, undefined, t3514, uint32_t(2)); }); set(c2_9037, NM(25), t3517, SITE(2272)); t3517; });
(void)({ const Value t3518 = get(K_9034, NM(239), SITE(2273)); set(c2_9037, NM(158), t3518, SITE(2274)); t3518; });
(void)({ const double t3519 = 0.8; set(c2_9037, NM(162), Value(t3519), SITE(2275)); t3519; });
{ double X_9091 = (std::ceil((a2_9046 / 7.0)) * 7.0);
for (; (X_9091 <= b_9047); (void)(X_9091 = (X_9091 + 7.0))) {
{
Value x_9092 = ({ const Value t3521[] = {Value(X_9091), Value(27.4)}; call(PX_9042, undefined, t3521, uint32_t(2)); }); Value y_9093 = ({ const Value t3522[] = {f253(Value(X_9091), world_9041), Value(27.4)}; call(PY_9043, undefined, t3522, uint32_t(2)); }); double w_9094 = ((0.42 * m3_9053) + blur3_9054);
(void)({ const Value t3523 = c2_9037; invoke(t3523, NM(159), SITE(2276), nullptr, uint32_t(0)); });
(void)({ const Value t3524 = c2_9037; ({ const Value t3525[] = {Value((num(x_9092) - (w_9094 / 2.0))), Value((num(y_9093) - (5.3 * m3_9053))), Value(w_9094), Value((5.3 * m3_9053))}; invoke(t3524, NM(214), SITE(2277), t3525, uint32_t(4)); }); });
(void)({ const Value t3526 = c2_9037; invoke(t3526, NM(161), SITE(2278), nullptr, uint32_t(0)); });
if ((blur3_9054 < 5.0)) {
(void)({ const Value t3527 = c2_9037; invoke(t3527, NM(163), SITE(2279), nullptr, uint32_t(0)); });
}
}
} }
return undefined;
}
Value w252(const Call& c) { (void)c;  return Value(f252(c[0], c[1], c[2])); }
// level_ 19117
double f312(Value a2_9577, Value b_9578, Box* REG_9429) { 
return (truthy(({ const Value t4775 = f362(a2_9577, TX(188), REG_9429); truthy(t4775) ? t4775 : f362(b_9578, TX(188), REG_9429); })) ? 0.0 : 0.012);
}
// function 19118
Value w313(const Call& c) { Globals& G = *now_; (void)c;   const Value L3_9498 = c.fn->held_()[0]; const Value floor9_9510 = c.fn->held_()[1]; Box* trend_9509 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value R3_9495 = c.fn->held_()[3]; Box* seed2_9426 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value id_9493 = c.fn->held_()[5];  Value x2_9579 = c[0]; Value i_9580 = c[1]; 
double w_9581 = ({ double t4779 = ({ Value t4778 = ({ const Value t4776[] = {x2_9579, Value(0.0), Value(2500.0)}; call(G.ease_225, undefined, t4776, uint32_t(3)); }); (num(t4778) * num(({ const Value t4777[] = {Value((num(L3_9498) - num(x2_9579))), Value(0.0), Value(2500.0)}; call(G.ease_225, undefined, t4777, uint32_t(3)); }))); }); (t4779 * num(f311(x2_9579, seed2_9426, id_9493))); });
return Value(Jmax(num(floor9_9510), num(({ Value t4786 = ({ const Value t4780[] = {x2_9579}; call(trend_9509->v, undefined, t4780, uint32_t(1)); }); add(t4786, Value((w_9581 * ({ double t4785 = ({ Value t4782 = get(R3_9495, NM(474), SITE(2999)); (num(t4782) * num(({ const Value t4781[] = {seed2_9426->v, add(Value(300.0), id_9493), Value(((num(x2_9579) / num(get(R3_9495, NM(70), SITE(3000)))) * 2.0))}; call(G.noise_227, undefined, t4781, uint32_t(3)); }))); }); (t4785 + ({ Value t4784 = get(R3_9495, NM(475), SITE(3001)); (num(t4784) * ((num(({ const Value t4783[] = {seed2_9426->v, Value(52.0), id_9493, i_9580}; call(G.hash_226, undefined, t4783, uint32_t(4)); })) * 2.0) - 1.0)); })); })))); }))));
}
// high4 19182
Value f318(Value x2_9613, Value humps_9523, double m3_9514, Value X_9512, Value E2_9520, Value H6_9518, Value G16_9519) { Globals& G = *now_; 
Value q2_9614 = f317(x2_9613, m3_9514, X_9512, E2_9520, H6_9518, G16_9519);
for (Walk t4823(humps_9523); t4823.next();) { const Value t4824 = listOf(t4823.now()); Value c0_9615 = element(t4824, 0.0); Value half5_9616 = element(t4824, 1.0); Value H7_9617 = element(t4824, 2.0);
{
double u_9618 = ((num(x2_9613) - num(c0_9615)) / num(half5_9616));
if ((std::fabs(u_9618) < 1.0)) {
{
double w_9619 = (G.PI2_659 / num(half5_9616));
(void)({ const Value t4825 = q2_9614; const Value t4826 = Value(0.0); const Value t4827 = element(t4825, t4826); const Value t4828 = add(t4827, Value(((num(H7_9617) * (1.0 + std::cos((G.PI2_659 * u_9618)))) / 2.0))); put(t4825, t4826, t4828); t4828; });
(void)({ const Value t4829 = q2_9614; const Value t4830 = Value(1.0); const Value t4831 = element(t4829, t4830); const double t4832 = (num(t4831) - (({ double t4833 = (num(H7_9617) * w_9619); (t4833 * std::sin((G.PI2_659 * u_9618))); }) / 2.0)); put(t4829, t4830, Value(t4832)); t4832; });
(void)({ const Value t4834 = q2_9614; const Value t4835 = Value(2.0); const Value t4836 = element(t4834, t4835); const double t4837 = (num(t4836) - (({ double t4838 = ((num(H7_9617) * w_9619) * w_9619); (t4838 * std::cos((G.PI2_659 * u_9618))); }) / 2.0)); put(t4834, t4835, Value(t4837)); t4837; });
}
}
}
}
return q2_9614;
}
Value w318(const Call& c) { (void)c; const Value humps_9523 = c.fn->held_()[0]; const double m3_9514 = num(c.fn->held_()[1]); const Value X_9512 = c.fn->held_()[2]; const Value E2_9520 = c.fn->held_()[3]; const Value H6_9518 = c.fn->held_()[4]; const Value G16_9519 = c.fn->held_()[5]; return Value(f318(c[0], humps_9523, m3_9514, X_9512, E2_9520, H6_9518, G16_9519)); }
// function 19335
Value w343(const Call& c) { (void)c;   Box* x2_9718 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_9730 = c[0]; 
return ({ const Value t4933 = ({ const Value t4930 = get(q2_9730, NM(371), SITE(3076)); !truthy(t4930) ? t4930 : Value(({ Value t4929 = x2_9718->v; less(t4929, Value((num(get(q2_9730, NM(7), SITE(3077))) - 90.0)), 1); })); }); !truthy(t4933) ? t4933 : Value(({ Value t4932 = x2_9718->v; less(t4932, add(({ Value t4931 = get(q2_9730, NM(7), SITE(3078)); add(t4931, get(q2_9730, NM(58), SITE(3079))); }), Value(90.0)), 0); })); });
}
// made4 19532
Value f417(Value s2_9963, Box* find2_9466, Box* here3_9465, Box* journeys9_9436, Box* JOURNEYS_9430, Box* seed2_9426, Box* N8_9444, Box* chapters_9438, Box* build9_9462) { 
Value c2_9964 = f405(s2_9963, here3_9465, journeys9_9436, JOURNEYS_9430, seed2_9426, N8_9444, chapters_9438, build9_9462); Value l_9965 = get(c2_9964, NM(463), SITE(3359)); double x_9966 = (num(s2_9963) - num(get(c2_9964, NM(98), SITE(3360))));
double i_9967 = (num(lengthOf(l_9965, SITE(3361))) - 1.0);
while (((i_9967 > 0.0) && less(get(element(l_9965, i_9967), NM(7), SITE(3362)), Value(x_9966), 1))) {
(i_9967 = (i_9967 - 1.0));
}
return ({ const Value t5234 = get(element(l_9965, i_9967), NM(66), SITE(3363)); truthy(t5234) ? t5234 : (equal(get(element(l_9965, i_9967), NM(64), SITE(3364)), TX(194)) ? TX(194) : TX(29)); });
}
Value w417(const Call& c) { (void)c; Box* find2_9466 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* here3_9465 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* journeys9_9436 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* JOURNEYS_9430 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* seed2_9426 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* N8_9444 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* chapters_9438 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* build9_9462 = reinterpret_cast<Box*>(c.fn->held_()[7].b); return Value(f417(c[0], find2_9466, here3_9465, journeys9_9436, JOURNEYS_9430, seed2_9426, N8_9444, chapters_9438, build9_9462)); }
// under2 20588
Value f490(Value c2_10432, Value o_10433, Value x_10434, double y_10435, double m3_10436, double a2_10437, Value dark5_10438, Value time_10439, bool lit6_10440) { Globals& G = *now_; 
if ((!truthy(get(o_10433, NM(577), SITE(4091))) && !truthy(({ const Value t6167 = get(o_10433, NM(578), SITE(4092)); !truthy(t6167) ? t6167 : get(o_10433, NM(72), SITE(4093)); })))) {
return undefined;
}
(void)({ const Value t6168 = c2_10432; invoke(t6168, NM(31), SITE(4094), nullptr, uint32_t(0)); });
(void)({ const Value t6169 = c2_10432; ({ const Value t6170[] = {x_10434, Value(y_10435)}; invoke(t6169, NM(180), SITE(4095), t6170, uint32_t(2)); }); });
(void)({ const Value t6171 = c2_10432; ({ const Value t6172[] = {Value((-a2_10437))}; invoke(t6171, NM(556), SITE(4096), t6172, uint32_t(1)); }); });
(void)({ const Value t6173 = TX(296); set(c2_10432, NM(220), t6173, SITE(4097)); t6173; });

if (truthy(get(o_10433, NM(577), SITE(4098)))) {
{
(void)({ const Value t6174 = TX(97); set(c2_10432, NM(220), t6174, SITE(4099)); t6174; });
Value q2_10449 = ({ const Value t6175[] = {get(o_10433, NM(577), SITE(4100))}; call(G.hexOf_738, undefined, t6175, uint32_t(1)); }); double A3_10450 = (0.1 + (0.62 * num(dark5_10438))); double L3_10451 = (num(get(o_10433, NM(58), SITE(4101))) * m3_10436);
(void)f491(0.0, (0.1 * m3_10436), (L3_10451 * 0.62), (0.85 * m3_10436), q2_10449, A3_10450, c2_10432);
(void)({ const Value t6177 = ({ const Value t6176[] = {q2_10449, Value((0.25 + (0.7 * num(dark5_10438))))}; call(G.rgba_737, undefined, t6176, uint32_t(2)); }); set(c2_10432, NM(25), t6177, SITE(4102)); t6177; });
(void)({ const Value t6178 = c2_10432; ({ const Value t6179[] = {Value(((-L3_10451) * 0.27)), Value(((-0.17) * m3_10436)), Value((L3_10451 * 0.54)), Value(Jmax(1.2, (0.05 * m3_10436)))}; invoke(t6178, NM(44), SITE(4103), t6179, uint32_t(4)); }); });
(void)({ const Value t6180 = TX(296); set(c2_10432, NM(220), t6180, SITE(4104)); t6180; });
}
}
if (truthy(({ const Value t6181 = get(o_10433, NM(578), SITE(4105)); !truthy(t6181) ? t6181 : get(o_10433, NM(72), SITE(4106)); }))) {
{
Value C22_10452 = ({ Value t6182 = G.COLS_736; element(t6182, get(o_10433, NM(72), SITE(4107))); }); double t_10453 = ({ double t6183 = (num(time_10439) * 2.0); (t6183 * G.TAU13_712); }); double s2_10454 = (0.5 + (0.5 * std::sin(num(add(Value(t_10453), ({ const Value t6184 = get(o_10433, NM(49), SITE(4108)); truthy(t6184) ? t6184 : Value(0.0); })))))); double A3_10455 = (0.05 + ((lit6_10440 ? 0.13 : (truthy(get(o_10433, NM(523), SITE(4109))) ? 0.2 : 0.32)) * num(dark5_10438)));
(void)({ double t6185 = (((-num(get(o_10433, NM(114), SITE(4110)))) * 1.2) * m3_10436); f491(t6185, ((-0.2) * m3_10436), (9.0 * m3_10436), (2.6 * m3_10436), element(C22_10452, 0.0), (A3_10455 * (0.35 + (0.65 * s2_10454))), c2_10432); });
(void)({ double t6186 = ((num(get(o_10433, NM(114), SITE(4111))) * 1.2) * m3_10436); f491(t6186, ((-0.2) * m3_10436), (9.0 * m3_10436), (2.6 * m3_10436), element(C22_10452, 1.0), (A3_10455 * (1.0 - (0.65 * s2_10454))), c2_10432); });
}
}
(void)({ const Value t6187 = c2_10432; invoke(t6187, NM(38), SITE(4112), nullptr, uint32_t(0)); });
return undefined;
}
// function 22162
Value w504(const Call& c) { (void)c;   const Value out10_10566 = c.fn->held_()[0]; const Value o_10565 = c.fn->held_()[1]; const Value mid5_10571 = c.fn->held_()[2]; const double y_10569 = num(c.fn->held_()[3]); const Value g_10567 = c.fn->held_()[4]; const Value w_10570 = c.fn->held_()[5];  Value e_10572 = c[0]; Value n3_10573 = c[1]; 
return ({ const Value t6589 = out10_10566; ({ const Value t6590[] = {made(SHAPE(81), {({ Value t6592 = get(o_10565, NM(77), SITE(4430)); add(t6592, Value(({ Value t6591 = get(o_10565, NM(114), SITE(4431)); (num(t6591) * (num(get(e_10572, NM(53), SITE(4432))) - num(mid5_10571))); }))); }), Value((y_10569 + (truthy(({ const Value t6594 = n3_10573; !truthy(t6594) ? t6594 : g_10567; })) ? ({ Value t6593 = get(g_10567, NM(534), SITE(4433)); (num(t6593) * num(get(o_10565, NM(114), SITE(4434)))); }) : 0.0))), (truthy(g_10567) ? (truthy(n3_10573) ? get(g_10567, NM(603), SITE(4435)) : get(g_10567, NM(602), SITE(4436))) : Value(0.0)), Value((num(get(e_10572, NM(58), SITE(4437))) / 2.0)), w_10570})}; invoke(t6589, NM(2), SITE(4438), t6590, uint32_t(1)); }); });
}
// function 25611
Value w560(const Call& c) { (void)c;   const Value q2_11015 = c.fn->held_()[0]; const Value c2_10980 = c.fn->held_()[1]; const Value X_11013 = c.fn->held_()[2]; const double Y_11014 = num(c.fn->held_()[3]);  const Value t7767 = listOf(c[0]); Value a2_11016 = element(t7767, 0.0); Value b_11017 = element(t7767, 1.0); Value i_11018 = c[1]; 
Value n3_11019 = element(q2_11015, ({ Value t7768 = add(i_11018, Value(1.0)); Jmod(num(t7768), num(lengthOf(q2_11015, SITE(5306)))); }));
if (!truthy(i_11018)) {
(void)({ const Value t7769 = c2_10980; ({ const Value t7770[] = {add(X_11013, Value((num(add(a2_11016, element(n3_11019, 0.0))) / 2.0))), Value((Y_11014 + (num(add(b_11017, element(n3_11019, 1.0))) / 2.0)))}; invoke(t7769, NM(166), SITE(5307), t7770, uint32_t(2)); }); });
} else {
(void)({ const Value t7771 = c2_10980; ({ const Value t7772[] = {add(X_11013, a2_11016), add(Value(Y_11014), b_11017), add(X_11013, Value((num(add(a2_11016, element(n3_11019, 0.0))) / 2.0))), Value((Y_11014 + (num(add(b_11017, element(n3_11019, 1.0))) / 2.0)))}; invoke(t7771, NM(212), SITE(5308), t7772, uint32_t(4)); }); });
}
return undefined;
}
// flowers 25798
Value w606(const Call& c) { (void)c;   const Value x_10991 = c.fn->held_()[0]; const Value y_10992 = c.fn->held_()[1]; const Value tint4_10983 = c.fn->held_()[2]; const Value disc_10987 = c.fn->held_()[3]; const Value line8_10984 = c.fn->held_()[4]; const Value c2_10980 = c.fn->held_()[5]; const Value w_10981 = c.fn->held_()[6];   
(void)({ Value t7968 = listed({listed({x_10991, Value((num(y_10992) - 0.12))}), listed({add(x_10991, Value(0.04)), add(y_10992, Value(0.12))})}); f556(t7968, 0.03, ({ const Value t7967[] = {TX(387)}; call(tint4_10983, undefined, t7967, uint32_t(1)); }), line8_10984, c2_10980, w_10981); });
for (Walk t7969(listed({listed({Value(0.0), Value(0.16), TX(388)}), listed({Value(0.07), Value(0.2), TX(389)}), listed({Value(0.12), Value(0.13), TX(388)}), listed({Value(0.05), Value(0.12), TX(390)})})); t7969.next();) { const Value t7970 = listOf(t7969.now()); Value a2_11037 = element(t7970, 0.0); Value b_11038 = element(t7970, 1.0); Value q2_11039 = element(t7970, 2.0);
(void)({ const Value t7971[] = {add(x_10991, a2_11037), add(y_10992, b_11038), Value(0.05), ({ const Value t7972[] = {q2_11039}; call(tint4_10983, undefined, t7972, uint32_t(1)); }), Value(false)}; call(disc_10987, undefined, t7971, uint32_t(5)); });
}
return undefined;
}
// function 29975
Value w787(const Call& c) { (void)c;   const Value x_12265 = c.fn->held_()[0]; const double y02_12274 = num(c.fn->held_()[1]); const double h4_12275 = num(c.fn->held_()[2]); const bool till2_12273 = truthy(c.fn->held_()[3]); const Value w_12266 = c.fn->held_()[4];  Value e_12277 = c[0]; 
return listed({listed({x_12265, Value((y02_12274 + ((num(e_12277) * h4_12275) / (till2_12273 ? 4.0 : 5.0))))}), listed({add(x_12265, w_12266), Value((y02_12274 + ((num(e_12277) * h4_12275) / (till2_12273 ? 4.0 : 5.0))))})});
}
// text 30249
Value w819(const Call& c) { (void)c; Value self = c.self;  const Value K_12410 = c.fn->held_()[0]; const double m3_12426 = num(c.fn->held_()[1]); const Value c2_12414 = c.fn->held_()[2];  Value t_12458 = c[0]; Value x_12459 = c[1]; Value y_12460 = c[2]; Value h4_12461 = c[3]; Value col_12462 = c[4]; Value t12856 = c[5]; if (t12856.undef()) t12856 = Value(600.0); Value w_12463 = t12856; Value t12857 = c[6]; if (t12857.undef()) t12857 = TX(12); Value al_12464 = t12857; 
(void)({ const Value t12860 = ({ const Value t12858 = K_12410; ({ const Value t12859[] = {Value(Jmax(7.0, (num(h4_12461) * m3_12426))), w_12463}; invoke(t12858, NM(283), SITE(8232), t12859, uint32_t(2)); }); }); set(c2_12414, NM(24), t12860, SITE(8233)); t12860; });
(void)({ const Value t12861 = al_12464; set(c2_12414, NM(28), t12861, SITE(8234)); t12861; });
(void)({ const Value t12862 = col_12462; set(c2_12414, NM(25), t12862, SITE(8235)); t12862; });
(void)({ const Value t12863 = c2_12414; ({ const Value t12864[] = {t_12458, ({ const Value t12865 = self; ({ const Value t12866[] = {x_12459}; invoke(t12865, NM(83), SITE(8236), t12866, uint32_t(1)); }); }), ({ const Value t12867 = self; ({ const Value t12868[] = {y_12460, x_12459}; invoke(t12867, NM(241), SITE(8237), t12868, uint32_t(2)); }); })}; invoke(t12863, NM(29), SITE(8238), t12864, uint32_t(3)); }); });
(void)({ const Value t12869 = TX(12); set(c2_12414, NM(28), t12869, SITE(8239)); t12869; });
return undefined;
}
// function 30904
Value w844(const Call& c) { (void)c;   const Value c2_12572 = c.fn->held_()[0];   
return ({ const Value t13222 = c2_12572; invoke(t13222, NM(161), SITE(8510), nullptr, uint32_t(0)); });
}
// function 31557
Value w910(const Call& c) { (void)c;   const Value S37_12889 = c.fn->held_()[0];  Value a2_12892 = c[0]; Value i_12893 = c[1]; 
return ({ const Value t14165 = a2_12892; ({ const Value t14166[] = {Value(({ Value t14167 = get(S37_12889, NM(7), SITE(8992)); (num(t14167) - (num(i_12893) * 0.9)); })), get(S37_12889, NM(108), SITE(8993)), made(SHAPE(181), {Value(1.7)})}; invoke(t14165, NM(918), SITE(8994), t14166, uint32_t(3)); }); });
}
// function 31559
Value w911(const Call& c) { (void)c;     Value a2_12894 = c[0]; 
return ({ const Value t14168 = a2_12894; ({ const Value t14169[] = {TX(58), Value(4.0)}; invoke(t14168, NM(922), SITE(8995), t14169, uint32_t(2)); }); });
}
// function 31638
Value w922(const Call& c) { (void)c;     Value a2_12927 = c[0]; 
return ({ const Value t14342 = a2_12927; ({ const Value t14343[] = {Value(1.0), made(SHAPE(191), {Value(true)})}; invoke(t14342, NM(924), SITE(9114), t14343, uint32_t(2)); }); });
}
// function 31730
static Sleeper g946(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12965 = c[0]; 
Value L3_12966 = listed({listed({TX(753), TX(753)}), listed({TX(622), TX(622)}), listed({TX(968), TX(968)})}); Value l_12967 = ({ const Value t14546[] = {S37_12965, Value(function(w947, "", 1, {}, 2)), Value(3.0)}; call(G.group_1109, undefined, t14546, uint32_t(3)); });
(void)({ const Value t14547 = l_12967; ({ const Value t14548[] = {Value(function(w948, "", 2, {L3_12966}, 2))}; invoke(t14547, NM(21), SITE(9251), t14548, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t14549 = S37_12965; ({ Arr* t14550 = array(1); spread(t14550, ({ const Value t14551 = l_12967; ({ const Value t14552[] = {Value(function(w949, "", 2, {S37_12965}, 2))}; invoke(t14551, NM(16), SITE(9252), t14552, uint32_t(1)); }); })); const Value t14550r = invoke(t14549, NM(270), SITE(9253), t14550->a, uint32_t(t14550->n)); keep(t14550); t14550r; }); })});
(void)({ const Value t14553 = l_12967; ({ const Value t14554[] = {Value(function(w950, "", 2, {L3_12966}, 2))}; invoke(t14553, NM(21), SITE(9254), t14554, uint32_t(1)); }); });
Value o_12968 = ({ const Value t14555 = S37_12965; ({ const Value t14556[] = {TX(969), element(l_12967, 1.0), Value((-12.0))}; invoke(t14555, NM(937), SITE(9255), t14556, uint32_t(3)); }); }); Value c2_12969 = Value(array());
{ Box* i_12977 = box(Value(0.0));
for (bool t14557 = false;; t14557 = true) { if (t14557) { i_12977 = box(i_12977->v); (i_12977->v = Value((num(i_12977->v) + 1.0)));
 } if (!less(i_12977->v, Value(4.0), 0)) break;
(void)({ const Value t14558 = c2_12969; ({ const Value t14559[] = {({ const Value t14560 = S37_12965; ({ const Value t14561[] = {({ const Value t14562 = Value(function(w951, "", 0, {S37_12965, Value(reinterpret_cast<uint64_t>(i_12977), 0)}, 0)); call(t14562, undefined, nullptr, uint32_t(0)); })}; invoke(t14560, NM(317), SITE(9256), t14561, uint32_t(1)); }); })}; invoke(t14558, NM(2), SITE(9257), t14559, uint32_t(1)); }); });
} }
(void)(co_await Each{({ const Value t14563 = S37_12965; ({ const Value t14564[] = {({ const Value t14565 = S37_12965; ({ const Value t14566[] = {Value(40.0), Value(55.0)}; invoke(t14565, NM(115), SITE(9258), t14566, uint32_t(2)); }); })}; invoke(t14563, NM(856), SITE(9259), t14564, uint32_t(1)); }); })});
(void)call(o_12968, undefined, nullptr, uint32_t(0));
(void)({ const Value t14567 = S37_12965; ({ const Value t14568[] = {TX(791), Value((-14.0)), element(l_12967, 0.0)}; invoke(t14567, NM(902), SITE(9260), t14568, uint32_t(3)); }); });
(void)({ const Value t14569 = l_12967; ({ const Value t14570[] = {Value(function(w952, "", 1, {}, 2))}; invoke(t14569, NM(21), SITE(9261), t14570, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t14571 = S37_12965; ({ Arr* t14572 = array(1); spread(t14572, ({ const Value t14573 = l_12967; ({ const Value t14574[] = {Value(function(w953, "", 1, {}, 2))}; invoke(t14573, NM(16), SITE(9262), t14574, uint32_t(1)); }); })); const Value t14572r = invoke(t14571, NM(270), SITE(9263), t14572->a, uint32_t(t14572->n)); keep(t14572); t14572r; }); })});
(void)(co_await Each{({ const Value t14575 = S37_12965; ({ const Value t14576[] = {Value(function(w954, "", 0, {c2_12969}, 2)), Value(40.0)}; invoke(t14575, NM(935), SITE(9264), t14576, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t14577 = S37_12965; ({ Arr* t14578 = array(1); spread(t14578, ({ const Value t14579 = l_12967; ({ const Value t14580[] = {Value(function(w956, "", 1, {}, 2))}; invoke(t14579, NM(16), SITE(9265), t14580, uint32_t(1)); }); })); const Value t14578r = invoke(t14577, NM(270), SITE(9266), t14578->a, uint32_t(t14578->n)); keep(t14578); t14578r; }); })});
co_return undefined;
}
Value w946(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g946(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// panic 32621
static Sleeper g1094(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13272 = c[0]; Value t16459 = c[1]; if (t16459.undef()) t16459 = Value(2.0); Value n3_13273 = t16459; 
{ Box* i_13274 = box(Value(0.0));
for (bool t16460 = false;; t16460 = true) { if (t16460) { i_13274 = box(i_13274->v); (i_13274->v = Value((num(i_13274->v) + 1.0)));
 } if (!less(i_13274->v, n3_13273, 0)) break;
(void)({ const Value t16461 = S37_13272; ({ const Value t16462[] = {({ const Value t16463 = Value(function(w1095, "", 0, {S37_13272, Value(reinterpret_cast<uint64_t>(i_13274), 0)}, 0)); call(t16463, undefined, nullptr, uint32_t(0)); })}; invoke(t16461, NM(317), SITE(10552), t16462, uint32_t(1)); }); });
} }
co_return undefined;
}
Value w1094(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1094(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32736
Value w1113(const Call& c) { (void)c;   const Value S37_13307 = c.fn->held_()[0];  Value b_13310 = c[0]; Value i_13311 = c[1]; 
return ({ const Value t16813 = b_13310; ({ const Value t16814[] = {({ Value t16815 = add(get(S37_13307, NM(7), SITE(10752)), Value(1.5)); add(t16815, Value((num(i_13311) * 0.7))); }), get(S37_13307, NM(108), SITE(10753))}; invoke(t16813, NM(918), SITE(10754), t16814, uint32_t(2)); }); });
}
// function 33528
Value w1194(const Call& c) { (void)c;   const Value S37_13501 = c.fn->held_()[0];   
return ({ const bool t18497 = less(get(get(S37_13501, NM(939), SITE(11939)), NM(947), SITE(11940)), Value(0.4), 1); t18497 ? Value(t18497) : get(get(S37_13501, NM(939), SITE(11941)), NM(787), SITE(11942)); });
}
// function 33828
Value w1236(const Call& c) { (void)c;     Value q2_13584 = c[0]; 
return ({ const Value t19090 = q2_13584; ({ const Value t19091[] = {Value(1.0)}; invoke(t19090, NM(924), SITE(12371), t19091, uint32_t(1)); }); });
}
// function 36982
Value w1481(const Call& c) { (void)c;   const Value last4_14375 = c.fn->held_()[0];  Value q2_14402 = c[0]; 
return Value(((num(q2_14402) * num(last4_14375)) < 0.0));
}
// function 40126
Value w1525(const Call& c) { (void)c;     Value p_14680 = c[0]; 
return element(p_14680, 0.0);
}
// function 41733
Value w1559(const Call& c) { (void)c;   const double x02_15071 = num(c.fn->held_()[0]); const double x12_15072 = num(c.fn->held_()[1]); const double y02_15073 = num(c.fn->held_()[2]); const double y12_15074 = num(c.fn->held_()[3]);  const Value t25026 = listOf(c[0]); Value x_15092 = element(t25026, 0.0); Value y_15093 = element(t25026, 1.0); 
return Value((((less(x_15092, Value((x02_15071 - 7.0)), 1) && less(x_15092, Value((x12_15072 + 7.0)), 0)) && less(y_15093, Value((y02_15073 - 5.0)), 1)) && less(y_15093, Value((y12_15074 + 5.0)), 0)));
}
// function 41749
Value w1562(const Call& c) { (void)c;   const double x12_15072 = num(c.fn->held_()[0]); const double yc_15085 = num(c.fn->held_()[1]);  Value e_15103 = c[0]; 
return listed({listed({Value((x12_15072 - 1.5)), Value(yc_15085)}), listed({Value((x12_15072 + (num(e_15103) / 3.0))), Value((yc_15085 + 0.6))}), listed({add(Value(x12_15072), e_15103), Value((yc_15085 + (num(e_15103) / 3.0)))})});
}
// wheel5 45687
Value f1685(Value w_15891, Value n3_15892, Value o_15568, Value ctx_15563, Value roll4_15590, Value dir_15572, Value p_15571, Value lv_15576, double W8_15588, double u_15589, Value base10_15591, Value P14_15580, Value rubber_15603, Value ink_15582, Value tone3_15581, double fin2_15578, Value a2_15569, bool bare6_15579, bool tiny_15587) { Globals& G = *now_; 
if (truthy(({ const bool t27206 = (less(n3_15892, Value(0.0), 1) && equal(n3_15892, get(o_15568, NM(1122), SITE(18037)))); t27206 ? Value(t27206) : ({ Value t27203; t27203 = ({ const Value t27204 = get(o_15568, NM(854), SITE(18038)); if (t27204.none()) goto L27202; ({ const Value t27205[] = {n3_15892}; invoke(t27204, NM(277), SITE(18039), t27205, uint32_t(1)); }); }); L27202: t27203; }); }))) {
return undefined;
}
bool burst_15893 = equal(n3_15892, get(o_15568, NM(637), SITE(18040))); double low9_15894 = (burst_15893 ? (Jmax(0.0, (({ Value t27207 = get(w_15891, NM(126), SITE(18041)); (num(t27207) - num(get(w_15891, NM(206), SITE(18042)))); }) - 0.045)) * 100.0) : 0.0);
(void)({ const Value t27208 = ctx_15563; invoke(t27208, NM(31), SITE(18043), nullptr, uint32_t(0)); });
(void)({ const Value t27209 = ctx_15563; ({ const Value t27210[] = {Value((num(get(w_15891, NM(7), SITE(18044))) * 100.0)), Value(((num(get(w_15891, NM(126), SITE(18045))) * 100.0) - low9_15894))}; invoke(t27209, NM(180), SITE(18046), t27210, uint32_t(2)); }); });
double R3_15895 = (num(get(w_15891, NM(126), SITE(18047))) * 100.0); double r_15896 = (num(get(w_15891, NM(206), SITE(18048))) * 100.0);
(void)({ const Value t27211 = ctx_15563; invoke(t27211, NM(159), SITE(18049), nullptr, uint32_t(0)); });
if (burst_15893) {
{
double N8_15907 = 26.0; double q2_15908 = (num((truthy(n3_15892) ? ({ const Value t27212 = get(o_15568, NM(1123), SITE(18050)); !t27212.none() ? t27212 : roll4_15590; }) : roll4_15590)) * num(dir_15572)); double floor9_15909 = (low9_15894 - R3_15895);
{ double m3_15913 = 0.0;
for (; (m3_15913 < N8_15907); (m3_15913 = (m3_15913 + 1.0))) {
{
double e_15914 = ((-q2_15908) + (({ double t27214 = m3_15913; (t27214 * G.TAU22_1286); }) / N8_15907)); double l2_15915 = (r_15896 + ((R3_15895 - r_15896) * ((Jmod(m3_15913, 9.0) == 4.0) ? 0.95 : (0.3 + (0.34 * f1686(m3_15913))))));
(void)({ const Value t27215 = ctx_15563; ({ const Value t27216[] = {Value((std::cos(e_15914) * l2_15915)), Value(Jmax(floor9_15909, (std::sin(e_15914) * l2_15915)))}; invoke(t27215, NM(165), SITE(18051), t27216, uint32_t(2)); }); });
}
} }
(void)({ const Value t27217 = ctx_15563; invoke(t27217, NM(164), SITE(18052), nullptr, uint32_t(0)); });
(void)({ const Value t27218 = ctx_15563; ({ const Value t27219[] = {Value(((-r_15896) * 1.02)), Value(floor9_15909)}; invoke(t27218, NM(166), SITE(18053), t27219, uint32_t(2)); }); });
(void)({ const Value t27220 = ctx_15563; ({ const Value t27221[] = {Value(((-r_15896) * 1.06)), Value((floor9_15909 + 5.5)), Value(((-r_15896) * 0.7)), Value((floor9_15909 + 6.0))}; invoke(t27220, NM(212), SITE(18054), t27221, uint32_t(4)); }); });
(void)({ const Value t27222 = ctx_15563; ({ const Value t27223[] = {Value((r_15896 * 0.7)), Value((floor9_15909 + 6.0))}; invoke(t27222, NM(165), SITE(18055), t27223, uint32_t(2)); }); });
(void)({ const Value t27224 = ctx_15563; ({ const Value t27225[] = {Value((r_15896 * 1.06)), Value((floor9_15909 + 5.5)), Value((r_15896 * 1.02)), Value(floor9_15909)}; invoke(t27224, NM(212), SITE(18056), t27225, uint32_t(4)); }); });
(void)({ const Value t27226 = ctx_15563; invoke(t27226, NM(164), SITE(18057), nullptr, uint32_t(0)); });
}
} else {
if (truthy(({ const Value t27228 = ({ const Value t27227 = get(element(get(p_15571, NM(1084), SITE(18058)), n3_15892), NM(1071), SITE(18059)); !truthy(t27227) ? t27227 : Value(equal(get(w_15891, NM(56), SITE(18060)), TX(1569))); }); !truthy(t27228) ? t27228 : lv_15576; }))) {
{
(void)({ const Value t27229 = ctx_15563; invoke(t27229, NM(31), SITE(18061), nullptr, uint32_t(0)); });
(void)({ const Value t27230 = ctx_15563; ({ const Value t27231[] = {Value(((-num(roll4_15590)) * num(dir_15572)))}; invoke(t27230, NM(556), SITE(18062), t27231, uint32_t(1)); }); });
(void)({ const Value t27232[] = {ctx_15563, Value(R3_15895)}; call(G.knobs_1313, undefined, t27232, uint32_t(2)); });
(void)({ const Value t27233 = ctx_15563; invoke(t27233, NM(38), SITE(18063), nullptr, uint32_t(0)); });
}
} else {
(void)({ const Value t27234 = ctx_15563; ({ const Value t27235[] = {Value(0.0), Value(0.0), Value(Jmax(r_15896, (R3_15895 - ((W8_15588 / u_15589) / 2.0)))), Value(0.0), Value(G.TAU22_1286)}; invoke(t27234, NM(175), SITE(18064), t27235, uint32_t(5)); }); });
}
}
Value see3_15897 = get(element(get(p_15571, NM(1084), SITE(18065)), n3_15892), NM(1071), SITE(18066));
if (truthy(see3_15897)) {
{
(void)({ const Value t27236 = ctx_15563; ({ const Value t27237[] = {Value((r_15896 - 0.4)), Value(0.0)}; invoke(t27236, NM(166), SITE(18067), t27237, uint32_t(2)); }); });
(void)({ const Value t27238 = ctx_15563; ({ const Value t27239[] = {Value(0.0), Value(0.0), Value((r_15896 - 0.4)), Value(0.0), Value(G.TAU22_1286)}; invoke(t27238, NM(175), SITE(18068), t27239, uint32_t(5)); }); });
}
}
(void)({ const Value t27240 = G.TYRE_1290; set(ctx_15563, NM(25), t27240, SITE(18069)); t27240; });
(void)({ const Value t27241 = base10_15591; set(ctx_15563, NM(45), t27241, SITE(18070)); t27241; });
(void)({ const Value t27242 = ctx_15563; ({ const Value t27243[] = {(truthy(see3_15897) ? TX(207) : TX(1570))}; invoke(t27242, NM(161), SITE(18071), t27243, uint32_t(1)); }); });
(void)({ const Value t27245 = (truthy(P14_15580) ? ({ const Value t27244[] = {Value(R3_15895)}; call(rubber_15603, undefined, t27244, uint32_t(1)); }) : ink_15582); set(ctx_15563, NM(158), t27245, SITE(18072)); t27245; });
(void)f1635(Value((W8_15588 * 0.85)), Value(0.8), u_15589, ctx_15563, base10_15591);
(void)({ const Value t27246 = ctx_15563; invoke(t27246, NM(163), SITE(18073), nullptr, uint32_t(0)); });
(void)({ const Value t27249 = (truthy(P14_15580) ? ({ const Value t27247[] = {({ const Value t27248[] = {get(P14_15580, NM(206), SITE(18074)), TX(1492), Value(0.25)}; call(G.mix5_1318, undefined, t27248, uint32_t(3)); })}; call(tone3_15581, undefined, t27247, uint32_t(1)); }) : ink_15582); set(ctx_15563, NM(158), t27249, SITE(18075)); t27249; });
if (truthy(({ const Value t27252 = ({ const Value t27251 = ({ const Value t27250 = P14_15580; !truthy(t27250) ? t27250 : lv_15576; }); !truthy(t27251) ? t27251 : Value(!burst_15893); }); !truthy(t27252) ? t27252 : Value(((R3_15895 - r_15896) > 2.0)); }))) {
{
Value g_15916 = ({ const Value t27253 = ctx_15563; ({ const Value t27254[] = {Value(0.0), Value(0.0), Value(r_15896), Value(0.0), Value(0.0), Value(R3_15895)}; invoke(t27253, NM(42), SITE(18076), t27254, uint32_t(6)); }); });
for (Walk t27255(listed({listed({Value(0.0), TX(1571)}), listed({Value(0.12), TX(1543)}), listed({Value(0.42), TX(1572)}), listed({Value(0.66), TX(233)}), listed({Value(0.8), TX(244)}), listed({Value(0.9), TX(1573)}), listed({Value(1.0), TX(1534)})})); t27255.next();) { const Value t27256 = listOf(t27255.now()); Value t_15917 = element(t27256, 0.0); Value h4_15918 = element(t27256, 1.0);
(void)({ const Value t27257 = g_15916; ({ const Value t27258[] = {t_15917, ({ const Value t27259[] = {h4_15918}; call(tone3_15581, undefined, t27259, uint32_t(1)); })}; invoke(t27257, NM(43), SITE(18077), t27258, uint32_t(2)); }); });
}
(void)({ const Value t27260 = ctx_15563; invoke(t27260, NM(159), SITE(18078), nullptr, uint32_t(0)); });
(void)({ const Value t27261 = ctx_15563; ({ const Value t27262[] = {Value(0.0), Value(0.0), Value((R3_15895 - 0.4)), Value(0.0), Value(G.TAU22_1286)}; invoke(t27261, NM(175), SITE(18079), t27262, uint32_t(5)); }); });
(void)({ const Value t27263 = ctx_15563; ({ const Value t27264[] = {Value(r_15896), Value(0.0)}; invoke(t27263, NM(166), SITE(18080), t27264, uint32_t(2)); }); });
(void)({ const Value t27265 = ctx_15563; ({ const Value t27266[] = {Value(0.0), Value(0.0), Value(r_15896), Value(0.0), Value(G.TAU22_1286)}; invoke(t27265, NM(175), SITE(18081), t27266, uint32_t(5)); }); });
(void)({ const double t27268 = ({ double t27267 = (num(base10_15591) * (equal(lv_15576, Value(2.0)) ? 1.0 : 0.8)); (t27267 * (truthy(see3_15897) ? 0.8 : 1.0)); }); set(ctx_15563, NM(45), Value(t27268), SITE(18082)); t27268; });
(void)({ const Value t27269 = g_15916; set(ctx_15563, NM(25), t27269, SITE(18083)); t27269; });
(void)({ const Value t27270 = ctx_15563; ({ const Value t27271[] = {TX(207)}; invoke(t27270, NM(161), SITE(18084), t27271, uint32_t(1)); }); });
if (equal(lv_15576, Value(2.0))) {
{
(void)({ const Value t27272 = ctx_15563; invoke(t27272, NM(159), SITE(18085), nullptr, uint32_t(0)); });
(void)({ const Value t27273 = ctx_15563; ({ const Value t27274[] = {Value(0.0), Value(0.0), Value((r_15896 + ((R3_15895 - r_15896) * 0.72))), Value(0.0), Value(G.TAU22_1286)}; invoke(t27273, NM(175), SITE(18086), t27274, uint32_t(5)); }); });
(void)f1635(Value(0.7), Value((0.3 * fin2_15578)), u_15589, ctx_15563, base10_15591);
(void)({ const Value t27276 = ({ const Value t27275[] = {TX(1574)}; call(tone3_15581, undefined, t27275, uint32_t(1)); }); set(ctx_15563, NM(158), t27276, SITE(18087)); t27276; });
(void)({ const Value t27277 = ctx_15563; invoke(t27277, NM(163), SITE(18088), nullptr, uint32_t(0)); });
(void)({ const Value t27280 = ({ const Value t27278[] = {({ const Value t27279[] = {get(P14_15580, NM(206), SITE(18089)), TX(1492), Value(0.25)}; call(G.mix5_1318, undefined, t27279, uint32_t(3)); })}; call(tone3_15581, undefined, t27278, uint32_t(1)); }); set(ctx_15563, NM(158), t27280, SITE(18090)); t27280; });
}
}
}
}
if (truthy(({ const Value t27282 = ({ const bool t27281 = equal(get(w_15891, NM(56), SITE(18091)), TX(1575)); !t27281 ? Value(t27281) : P14_15580; }); !truthy(t27282) ? t27282 : Value(!burst_15893); }))) {
{
(void)({ const Value t27283 = ctx_15563; invoke(t27283, NM(159), SITE(18092), nullptr, uint32_t(0)); });
(void)({ const Value t27284 = ctx_15563; ({ const Value t27285[] = {Value(0.0), Value(0.0), Value((((R3_15895 * 0.86) + r_15896) / 2.0)), Value(0.0), Value(G.TAU22_1286)}; invoke(t27284, NM(175), SITE(18093), t27285, uint32_t(5)); }); });
(void)({ const double t27286 = ((R3_15895 * 0.86) - r_15896); set(ctx_15563, NM(162), Value(t27286), SITE(18094)); t27286; });
(void)({ const Value t27287 = base10_15591; set(ctx_15563, NM(45), t27287, SITE(18095)); t27287; });
(void)({ const Value t27289 = ({ const Value t27288[] = {TX(1576)}; call(tone3_15581, undefined, t27288, uint32_t(1)); }); set(ctx_15563, NM(158), t27289, SITE(18096)); t27289; });
(void)({ const Value t27290 = ctx_15563; invoke(t27290, NM(163), SITE(18097), nullptr, uint32_t(0)); });
(void)({ const Value t27293 = ({ const Value t27291[] = {({ const Value t27292[] = {get(P14_15580, NM(206), SITE(18098)), TX(1492), Value(0.25)}; call(G.mix5_1318, undefined, t27292, uint32_t(3)); })}; call(tone3_15581, undefined, t27291, uint32_t(1)); }); set(ctx_15563, NM(158), t27293, SITE(18099)); t27293; });
}
} else {
if (truthy(({ const Value t27295 = ({ const bool t27294 = equal(get(w_15891, NM(56), SITE(18100)), TX(1575)); !t27294 ? Value(t27294) : lv_15576; }); !truthy(t27295) ? t27295 : Value(!burst_15893); }))) {
{
(void)({ const Value t27296 = ctx_15563; invoke(t27296, NM(159), SITE(18101), nullptr, uint32_t(0)); });
(void)({ const Value t27297 = ctx_15563; ({ const Value t27298[] = {Value(0.0), Value(0.0), Value((((R3_15895 * 0.86) + r_15896) / 2.0)), Value(0.0), Value(G.TAU22_1286)}; invoke(t27297, NM(175), SITE(18102), t27298, uint32_t(5)); }); });
(void)({ const double t27299 = ((R3_15895 * 0.86) - r_15896); set(ctx_15563, NM(162), Value(t27299), SITE(18103)); t27299; });
(void)({ const double t27300 = (num(base10_15591) * 0.2); set(ctx_15563, NM(45), Value(t27300), SITE(18104)); t27300; });
(void)({ const Value t27301 = ctx_15563; invoke(t27301, NM(163), SITE(18105), nullptr, uint32_t(0)); });
}
}
}
if (truthy(({ const Value t27304 = ({ const Value t27303 = ({ const bool t27302 = equal(get(w_15891, NM(56), SITE(18106)), TX(1569)); !t27302 ? Value(t27302) : lv_15576; }); !truthy(t27303) ? t27303 : Value(!burst_15893); }); !truthy(t27304) ? t27304 : Value(!truthy(see3_15897)); }))) {
{
(void)({ const Value t27305 = ctx_15563; invoke(t27305, NM(31), SITE(18107), nullptr, uint32_t(0)); });
(void)({ const Value t27306 = ctx_15563; ({ const Value t27307[] = {Value(((-num(roll4_15590)) * num(dir_15572)))}; invoke(t27306, NM(556), SITE(18108), t27307, uint32_t(1)); }); });
(void)({ const Value t27308 = ctx_15563; invoke(t27308, NM(159), SITE(18109), nullptr, uint32_t(0)); });
(void)({ const Value t27309 = ctx_15563; ({ const Value t27310[] = {Value(0.0), Value(0.0), Value((R3_15895 - 1.0)), Value(0.0), Value(G.TAU22_1286)}; invoke(t27309, NM(175), SITE(18110), t27310, uint32_t(5)); }); });
(void)({ const Value t27311 = ctx_15563; ({ const Value t27312[] = {listed({Value(2.2), Value(3.4)})}; invoke(t27311, NM(1124), SITE(18111), t27312, uint32_t(1)); }); });
(void)({ const double t27313 = 2.6; set(ctx_15563, NM(162), Value(t27313), SITE(18112)); t27313; });
(void)({ const Value t27314 = TX(666); set(ctx_15563, NM(157), t27314, SITE(18113)); t27314; });
(void)({ const double t27315 = (num(base10_15591) * 0.45); set(ctx_15563, NM(45), Value(t27315), SITE(18114)); t27315; });
(void)({ const Value t27316 = ctx_15563; invoke(t27316, NM(163), SITE(18115), nullptr, uint32_t(0)); });
(void)({ const Value t27317 = ctx_15563; invoke(t27317, NM(38), SITE(18116), nullptr, uint32_t(0)); });
}
}
bool lead_15898 = (less(n3_15892, Value(0.0), 1) && equal(n3_15892, Value((num(lengthOf(get(a2_15569, NM(583), SITE(18117)), SITE(18118))) - 1.0)))); Value angle_15899 = ((lead_15898 && ({ Value t27319 = get(o_15568, NM(1123), SITE(18123)); !equal(t27319, ({ 0.0; undefined; })); })) ? get(o_15568, NM(1123), SITE(18119)) : Value(({ double t27318 = (num(roll4_15590) * num(get(element(get(a2_15569, NM(583), SITE(18120)), 0.0), NM(126), SITE(18121)))); (t27318 / num(get(w_15891, NM(126), SITE(18122)))); })));
(void)({ Value t27321; t27321 = ({ const Value t27322 = G.drawCar_6124; const Value t27323 = get(t27322, NM(1125), SITE(18124)); if (t27323.none()) goto L27320; ({ const Value t27324[] = {n3_15892, angle_15899, (lead_15898 ? ({ const Value t27325 = get(o_15568, NM(1126), SITE(18125)); !t27325.none() ? t27325 : get(o_15568, NM(1127), SITE(18126)); }) : get(o_15568, NM(1127), SITE(18127)))}; call(t27323, t27322, t27324, uint32_t(3)); }); }); L27320: t27321; });
(void)({ const Value t27326 = ctx_15563; ({ const Value t27327[] = {Value(((-num(angle_15899)) * num(dir_15572)))}; invoke(t27326, NM(556), SITE(18128), t27327, uint32_t(1)); }); });
if (truthy(({ const Value t27328 = see3_15897; !truthy(t27328) ? t27328 : P14_15580; }))) {
{
(void)({ Value t27331 = element(get(p_15571, NM(1084), SITE(18129)), n3_15892); Value t27332 = ({ const Value t27330 = (lead_15898 ? ({ const Value t27329 = get(o_15568, NM(1126), SITE(18130)); !t27329.none() ? t27329 : get(o_15568, NM(1127), SITE(18131)); }) : get(o_15568, NM(1127), SITE(18132))); truthy(t27330) ? t27330 : Value(0.0); }); f1672(t27331, r_15896, t27332, (num(angle_15899) * num(dir_15572)), ctx_15563, tone3_15581, u_15589, base10_15591, lv_15576, fin2_15578, P14_15580); });
(void)({ const Value t27333 = ctx_15563; invoke(t27333, NM(38), SITE(18133), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t27334 = ctx_15563; ({ const Value t27335[] = {Value(r_15896), Value(r_15896)}; invoke(t27334, NM(155), SITE(18134), t27335, uint32_t(2)); }); });
double l_15900 = (1.0 / (u_15589 * r_15896)); Value metal_15901 = ({ const Value t27336 = P14_15580; !truthy(t27336) ? t27336 : (truthy(get(P14_15580, NM(1041), SITE(18137))) ? get(P14_15580, NM(206), SITE(18135)) : get(P14_15580, NM(206), SITE(18136))); });
if (((r_15896 * u_15589) > 1.6)) {
{
(void)({ const Value t27337 = ctx_15563; invoke(t27337, NM(159), SITE(18138), nullptr, uint32_t(0)); });
(void)({ const Value t27338 = ctx_15563; ({ const Value t27339[] = {Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(G.TAU22_1286)}; invoke(t27338, NM(175), SITE(18139), t27339, uint32_t(5)); }); });
(void)({ const double t27340 = ((equal(lv_15576, Value(2.0)) ? 0.9 : 0.8) * l_15900); set(ctx_15563, NM(162), Value(t27340), SITE(18140)); t27340; });
(void)({ const double t27341 = (num(base10_15591) * 0.7); set(ctx_15563, NM(45), Value(t27341), SITE(18141)); t27341; });
(void)({ const Value t27342 = ctx_15563; invoke(t27342, NM(163), SITE(18142), nullptr, uint32_t(0)); });
}
}
Value sp_15902 = element(get(p_15571, NM(1084), SITE(18143)), n3_15892); bool fine_15903 = (equal(lv_15576, Value(2.0)) || ((r_15896 * u_15589) > G.NEAR2_1285));
if (truthy(({ const Value t27344 = ({ const Value t27343 = P14_15580; !truthy(t27343) ? t27343 : element(sp_15902, 2.0); }); !truthy(t27344) ? t27344 : Value(fine_15903); }))) {
(void)f1668(sp_15902, metal_15901, roll4_15590, dir_15572, base10_15591, ctx_15563, o_15568, tone3_15581, lv_15576, fin2_15578, P14_15580);
} else {
if (truthy(({ const Value t27346 = ({ const Value t27345 = P14_15580; !truthy(t27345) ? t27345 : Value(fine_15903); }); !truthy(t27346) ? t27346 : get(sp_15902, NM(1070), SITE(18144)); }))) {
(void)f1665(sp_15902, metal_15901, l_15900, ({ const Value t27348 = (lead_15898 ? ({ const Value t27347 = get(o_15568, NM(1126), SITE(18145)); !t27347.none() ? t27347 : get(o_15568, NM(1127), SITE(18146)); }) : get(o_15568, NM(1127), SITE(18147))); truthy(t27348) ? t27348 : Value(0.0); }), ctx_15563, tone3_15581, base10_15591, o_15568, roll4_15590, dir_15572);
} else {
if (truthy(({ const Value t27349 = P14_15580; !truthy(t27349) ? t27349 : Value(fine_15903); }))) {
{
(void)({ const Value t27350 = ctx_15563; invoke(t27350, NM(159), SITE(18148), nullptr, uint32_t(0)); });
(void)({ const Value t27351 = ctx_15563; ({ const Value t27352[] = {Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(G.TAU22_1286)}; invoke(t27351, NM(175), SITE(18149), t27352, uint32_t(5)); }); });
(void)({ const Value t27355 = ({ const Value t27353[] = {({ const Value t27354[] = {TX(209), metal_15901, Value(0.16)}; call(G.mix5_1318, undefined, t27354, uint32_t(3)); })}; call(tone3_15581, undefined, t27353, uint32_t(1)); }); set(ctx_15563, NM(25), t27355, SITE(18150)); t27355; });
(void)({ const Value t27356 = base10_15591; set(ctx_15563, NM(45), t27356, SITE(18151)); t27356; });
(void)({ const Value t27357 = ctx_15563; invoke(t27357, NM(161), SITE(18152), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(({ const Value t27359 = ({ const Value t27358 = P14_15580; !truthy(t27358) ? t27358 : element(sp_15902, 2.0); }); !truthy(t27359) ? t27359 : Value(fine_15903); }))) {
} else {
if (truthy(({ const Value t27360 = element(sp_15902, 2.0); !truthy(t27360) ? t27360 : Value(fine_15903); }))) {
{
(void)({ const Value t27361 = ctx_15563; invoke(t27361, NM(159), SITE(18153), nullptr, uint32_t(0)); });
(void)({ const Value t27362 = ctx_15563; ({ const Value t27363[] = {Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(G.TAU22_1286)}; invoke(t27362, NM(175), SITE(18154), t27363, uint32_t(5)); }); });
(void)({ const Value t27364 = base10_15591; set(ctx_15563, NM(45), t27364, SITE(18155)); t27364; });
(void)({ const Value t27365 = (bare6_15579 ? TX(1443) : G.RIM_1292); set(ctx_15563, NM(25), t27365, SITE(18156)); t27365; });
(void)({ const Value t27366 = ctx_15563; invoke(t27366, NM(161), SITE(18157), nullptr, uint32_t(0)); });
if ((!bare6_15579 && less(element(sp_15902, 2.0), Value(2.0), 0))) {
{
(void)({ const Value t27367 = G.VOID_1291; set(ctx_15563, NM(25), t27367, SITE(18158)); t27367; });
(void)({ const Value t27368 = ctx_15563; ({ const Value t27369[] = {element(sp_15902, 0.0)}; invoke(t27368, NM(161), SITE(18159), t27369, uint32_t(1)); }); });
}
}
}
}
}
if (truthy(({ const Value t27373 = ({ const Value t27371 = ({ const Value t27370 = P14_15580; !truthy(t27370) ? t27370 : element(sp_15902, 2.0); }); !truthy(t27371) ? t27371 : Value(fine_15903); }); !truthy(t27373) ? t27373 : Value(!truthy((lead_15898 ? ({ const Value t27372 = get(o_15568, NM(1126), SITE(18160)); !t27372.none() ? t27372 : get(o_15568, NM(1127), SITE(18161)); }) : get(o_15568, NM(1127), SITE(18162))))); }))) {
(void)({ const Value t27374 = TX(1528); set(ctx_15563, NM(158), t27374, SITE(18163)); t27374; });
}
(void)({ const double t27375 = ((equal(lv_15576, Value(2.0)) ? 0.8 : 0.75) * l_15900); set(ctx_15563, NM(162), Value(t27375), SITE(18164)); t27375; });
double strong_15904 = (num(base10_15591) * (truthy(lv_15576) ? (truthy(element(sp_15902, 2.0)) ? 0.8 : 0.7) : (tiny_15587 ? 0.4 : 0.55))); Value blur3_15905 = ({ const Value t27377 = (lead_15898 ? ({ const Value t27376 = get(o_15568, NM(1126), SITE(18165)); !t27376.none() ? t27376 : get(o_15568, NM(1127), SITE(18166)); }) : get(o_15568, NM(1127), SITE(18167))); truthy(t27377) ? t27377 : Value(0.0); });
double small11_15906 = (truthy(({ const Value t27381 = ({ const Value t27380 = P14_15580; !truthy(t27380) ? t27380 : Value(!fine_15903); }); !truthy(t27381) ? t27381 : Value(((r_15896 * u_15589) > 1.6)); })) ? (truthy(({ const Value t27378 = regex(TX(1578), ""); ({ const Value t27379[] = {get(w_15891, NM(56), SITE(18170))}; invoke(t27378, NM(210), SITE(18171), t27379, uint32_t(1)); }); })) ? 1.0 : (equal(get(w_15891, NM(56), SITE(18169)), TX(1577)) ? 2.0 : (truthy(get(sp_15902, NM(1070), SITE(18168))) ? 3.0 : 0.0))) : 0.0);
if (truthy(({ const Value t27383 = ({ const Value t27382 = P14_15580; !truthy(t27382) ? t27382 : Value(fine_15903); }); !truthy(t27383) ? t27383 : get(sp_15902, NM(1070), SITE(18172)); }))) {
} else {
if (truthy(blur3_15905)) {
{
(void)({ const Value t27384 = ctx_15563; invoke(t27384, NM(159), SITE(18173), nullptr, uint32_t(0)); });
(void)({ const Value t27385 = ctx_15563; ({ const Value t27386[] = {Value(0.0), Value(0.0), Value(0.97), Value(0.0), Value(G.TAU22_1286)}; invoke(t27385, NM(175), SITE(18174), t27386, uint32_t(5)); }); });
(void)({ const Value t27387 = ink_15582; set(ctx_15563, NM(25), t27387, SITE(18175)); t27387; });
(void)({ const double t27388 = ((num(base10_15591) * 0.13) * num(blur3_15905)); set(ctx_15563, NM(45), Value(t27388), SITE(18176)); t27388; });
(void)({ const Value t27389 = ctx_15563; invoke(t27389, NM(161), SITE(18177), nullptr, uint32_t(0)); });
(void)({ const Value t27390 = ctx_15563; invoke(t27390, NM(159), SITE(18178), nullptr, uint32_t(0)); });
for (Walk t27391(listed({Value(0.34), Value(0.66)})); t27391.next();) { Value q2_15919 = t27391.now();
{
(void)({ const Value t27392 = ctx_15563; ({ const Value t27393[] = {q2_15919, Value(0.0)}; invoke(t27392, NM(166), SITE(18179), t27393, uint32_t(2)); }); });
(void)({ const Value t27394 = ctx_15563; ({ const Value t27395[] = {Value(0.0), Value(0.0), q2_15919, Value(0.0), Value(G.TAU22_1286)}; invoke(t27394, NM(175), SITE(18180), t27395, uint32_t(5)); }); });
}
}
(void)({ const double t27396 = ((strong_15904 * 0.34) * num(blur3_15905)); set(ctx_15563, NM(45), Value(t27396), SITE(18181)); t27396; });
(void)({ const Value t27397 = ctx_15563; invoke(t27397, NM(163), SITE(18182), nullptr, uint32_t(0)); });
if (less(blur3_15905, Value(0.99), 0)) {
for (Walk t27398(listed({listed({Value(0.0), Value(0.6)}), listed({Value(0.16), Value(0.4)}), listed({Value(0.32), Value(0.2)})})); t27398.next();) { const Value t27399 = listOf(t27398.now()); Value a3_15920 = element(t27399, 0.0); Value q2_15921 = element(t27399, 1.0);
{
(void)({ const Value t27400 = ctx_15563; invoke(t27400, NM(31), SITE(18183), nullptr, uint32_t(0)); });
(void)({ const Value t27401 = ctx_15563; ({ const Value t27402[] = {Value(((num(a3_15920) * num(dir_15572)) * num(blur3_15905)))}; invoke(t27401, NM(556), SITE(18184), t27402, uint32_t(1)); }); });
(void)({ const double t27404 = ({ double t27403 = (strong_15904 * (1.0 - num(blur3_15905))); (t27403 * num((truthy(a3_15920) ? q2_15921 : Value((1.0 - (0.4 * num(blur3_15905))))))); }); set(ctx_15563, NM(45), Value(t27404), SITE(18185)); t27404; });
(void)({ const Value t27405 = ctx_15563; ({ const Value t27406[] = {element(sp_15902, (fine_15903 ? 0.0 : 1.0))}; invoke(t27405, NM(163), SITE(18186), t27406, uint32_t(1)); }); });
(void)({ const Value t27407 = ctx_15563; invoke(t27407, NM(38), SITE(18187), nullptr, uint32_t(0)); });
}
}
}
}
} else {
if (!truthy(({ const Value t27410 = P14_15580; !truthy(t27410) ? t27410 : ({ const Value t27409 = ({ const Value t27408 = element(sp_15902, 4.0); !truthy(t27408) ? t27408 : Value(fine_15903); }); truthy(t27409) ? t27409 : Value(small11_15906); }); }))) {
{
(void)({ const double t27411 = strong_15904; set(ctx_15563, NM(45), Value(t27411), SITE(18188)); t27411; });
(void)({ const Value t27412 = ctx_15563; ({ const Value t27413[] = {element(sp_15902, (fine_15903 ? 0.0 : 1.0))}; invoke(t27412, NM(163), SITE(18189), t27413, uint32_t(1)); }); });
}
}
}
}
if (truthy(small11_15906)) {
{
bool L3_15922 = (small11_15906 == 1.0);
for (Walk t27414((L3_15922 ? listed({listed({Value(0.93), TX(1579)}), listed({Value(0.62), TX(1550)}), listed({Value(0.5), TX(1580)}), listed({Value(0.2), TX(1581)})}) : ((small11_15906 == 3.0) ? listed({listed({Value(0.98), TX(1582)}), listed({Value(0.8), TX(1550)}), listed({Value(0.2), TX(1582)})}) : listed({listed({Value(0.95), TX(217)}), listed({Value(0.6), TX(1579)})})))); t27414.next();) { const Value t27415 = listOf(t27414.now()); Value q2_15923 = element(t27415, 0.0); Value h4_15924 = element(t27415, 1.0);
{
(void)({ const Value t27416 = ctx_15563; invoke(t27416, NM(159), SITE(18190), nullptr, uint32_t(0)); });
(void)({ const Value t27417 = ctx_15563; ({ const Value t27418[] = {Value(0.0), Value(0.0), q2_15923, Value(0.0), Value(G.TAU22_1286)}; invoke(t27417, NM(175), SITE(18191), t27418, uint32_t(5)); }); });
(void)({ const Value t27420 = ({ const Value t27419[] = {h4_15924}; call(tone3_15581, undefined, t27419, uint32_t(1)); }); set(ctx_15563, NM(25), t27420, SITE(18192)); t27420; });
(void)({ const Value t27421 = base10_15591; set(ctx_15563, NM(45), t27421, SITE(18193)); t27421; });
(void)({ const Value t27422 = ctx_15563; invoke(t27422, NM(161), SITE(18194), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(({ const Value t27426 = ({ const Value t27425 = ({ const Value t27423 = regex(TX(1578), ""); ({ const Value t27424[] = {get(w_15891, NM(56), SITE(18195))}; invoke(t27423, NM(210), SITE(18196), t27424, uint32_t(1)); }); }); !truthy(t27425) ? t27425 : P14_15580; }); !truthy(t27426) ? t27426 : Value(fine_15903); }))) {
(void)({ bool t27427 = equal(get(w_15891, NM(56), SITE(18197)), TX(1583)); f1680(t27427, l_15900, (num(angle_15899) * num(dir_15572)), blur3_15905, ctx_15563, tone3_15581, base10_15591); });
}
if (truthy(({ const Value t27429 = ({ const bool t27428 = equal(get(w_15891, NM(56), SITE(18198)), TX(1577)); !t27428 ? Value(t27428) : P14_15580; }); !truthy(t27429) ? t27429 : Value(fine_15903); }))) {
{
Value g_15925 = ({ const Value t27430 = ctx_15563; ({ const Value t27431[] = {Value((-0.2)), Value(0.24), Value(0.03), Value(0.0), Value(0.0), Value(0.6)}; invoke(t27430, NM(42), SITE(18199), t27431, uint32_t(6)); }); });
(void)({ const Value t27432 = g_15925; ({ const Value t27433[] = {Value(0.0), ({ const Value t27434[] = {TX(1584)}; call(tone3_15581, undefined, t27434, uint32_t(1)); })}; invoke(t27432, NM(43), SITE(18200), t27433, uint32_t(2)); }); });
(void)({ const Value t27435 = g_15925; ({ const Value t27436[] = {Value(0.42), ({ const Value t27437[] = {TX(1585)}; call(tone3_15581, undefined, t27437, uint32_t(1)); })}; invoke(t27435, NM(43), SITE(18201), t27436, uint32_t(2)); }); });
(void)({ const Value t27438 = g_15925; ({ const Value t27439[] = {Value(0.8), ({ const Value t27440[] = {TX(1586)}; call(tone3_15581, undefined, t27440, uint32_t(1)); })}; invoke(t27438, NM(43), SITE(18202), t27439, uint32_t(2)); }); });
(void)({ const Value t27441 = g_15925; ({ const Value t27442[] = {Value(1.0), ({ const Value t27443[] = {TX(1580)}; call(tone3_15581, undefined, t27443, uint32_t(1)); })}; invoke(t27441, NM(43), SITE(18203), t27442, uint32_t(2)); }); });
(void)({ const Value t27444 = base10_15591; set(ctx_15563, NM(45), t27444, SITE(18204)); t27444; });
(void)({ const Value t27445 = g_15925; set(ctx_15563, NM(25), t27445, SITE(18205)); t27445; });
(void)({ const Value t27446 = ctx_15563; invoke(t27446, NM(159), SITE(18206), nullptr, uint32_t(0)); });
(void)({ const Value t27447 = ctx_15563; ({ const Value t27448[] = {Value(0.0), Value(0.0), Value(0.6), Value(0.0), Value(G.TAU22_1286)}; invoke(t27447, NM(175), SITE(18207), t27448, uint32_t(5)); }); });
(void)({ const Value t27449 = ctx_15563; invoke(t27449, NM(161), SITE(18208), nullptr, uint32_t(0)); });
(void)({ const Value t27450 = TX(1557); set(ctx_15563, NM(158), t27450, SITE(18209)); t27450; });
(void)({ const double t27451 = (0.8 * l_15900); set(ctx_15563, NM(162), Value(t27451), SITE(18210)); t27451; });
(void)({ const Value t27452 = ctx_15563; invoke(t27452, NM(163), SITE(18211), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t27453 = ctx_15563; invoke(t27453, NM(38), SITE(18212), nullptr, uint32_t(0)); });
return undefined;
}
Value w1685(const Call& c) { (void)c; const Value o_15568 = c.fn->held_()[0]; const Value ctx_15563 = c.fn->held_()[1]; const Value roll4_15590 = c.fn->held_()[2]; const Value dir_15572 = c.fn->held_()[3]; const Value p_15571 = c.fn->held_()[4]; const Value lv_15576 = c.fn->held_()[5]; const double W8_15588 = num(c.fn->held_()[6]); const double u_15589 = num(c.fn->held_()[7]); const Value base10_15591 = c.fn->held_()[8]; const Value P14_15580 = c.fn->held_()[9]; const Value rubber_15603 = c.fn->held_()[10]; const Value ink_15582 = c.fn->held_()[11]; const Value tone3_15581 = c.fn->held_()[12]; const double fin2_15578 = num(c.fn->held_()[13]); const Value a2_15569 = c.fn->held_()[14]; const bool bare6_15579 = truthy(c.fn->held_()[15]); const bool tiny_15587 = truthy(c.fn->held_()[16]); return Value(f1685(c[0], c[1], o_15568, ctx_15563, roll4_15590, dir_15572, p_15571, lv_15576, W8_15588, u_15589, base10_15591, P14_15580, rubber_15603, ink_15582, tone3_15581, fin2_15578, a2_15569, bare6_15579, tiny_15587)); }
// f3 49124
double f1754(double h4_16950, Value world_16945, double day17_16946, double el2_16947) { Globals& G = *now_; 
return (({ Value t29099 = get(get(({ const Value t29097 = world_16945; ({ const Value t29098[] = {Value(((day17_16946 * 24.0) + h4_16950))}; invoke(t29097, NM(321), SITE(19052), t29098, uint32_t(1)); }); }), NM(262), SITE(19053)), NM(324), SITE(19054)); (num(t29099) / G.RAD5_1441); }) - el2_16947);
}
// function 51997
Value w1782(const Call& c) { Globals& G = *now_; (void)c;     Value p2_17088 = c[0]; 
return ({ const Value t29478[] = {p2_17088, Value(0.3)}; call(G.leaf_1571, undefined, t29478, uint32_t(2)); });
}
// function 52997
Value w1850(const Call& c) { (void)c;   const Value m3_17585 = c.fn->held_()[0];  Value v_17591 = c[0]; Value i_17592 = c[1]; 
return Value(((num(v_17591) * Jround((num(element(get(m3_17585, NM(181), SITE(19817)), i_17592)) * 24.0))) / 24.0));
}
// function 53056
Value w1854(const Call& c) { Globals& G = *now_; (void)c;   const double l_17624 = num(c.fn->held_()[0]);   
return Value((G.LANE_229 * l_17624));
}
// at14 53150
Value f1873(Value X_17764, Value Q2_17733, Value X02_17735, Value dX_17737, Value M7_17734) { Globals& G = *now_; 
return ({ const Value t30720 = element(Q2_17733, ({ const Value t30719[] = {Value(Jround(((num(X_17764) - num(X02_17735)) / num(dX_17737)))), Value(0.0), M7_17734}; call(G.clamp11_1609, undefined, t30719, uint32_t(3)); })); truthy(t30720) ? t30720 : element(Q2_17733, 0.0); });
}
Value w1873(const Call& c) { (void)c; const Value Q2_17733 = c.fn->held_()[0]; const Value X02_17735 = c.fn->held_()[1]; const Value dX_17737 = c.fn->held_()[2]; const Value M7_17734 = c.fn->held_()[3]; return Value(f1873(c[0], Q2_17733, X02_17735, dX_17737, M7_17734)); }
// function 53219
Value w1882(const Call& c) { (void)c;   const Value M7_17734 = c.fn->held_()[0]; const Value f3_17819 = c.fn->held_()[1];  Value q2_17820 = c[0]; Value i_17821 = c[1]; 
return ({ const bool t30795 = less(i_17821, M7_17734, 2); !t30795 ? Value(t30795) : ({ const Value t30794[] = {q2_17820}; call(f3_17819, undefined, t30794, uint32_t(1)); }); });
}
// laneSign 55599
Value w2284(const Call& c) { (void)c;   Box* board9_18808 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value laneTxt_18809 = c.fn->held_()[1]; const Value st4_18576 = c.fn->held_()[2]; Box* keep4_18683 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* big3_18676 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* turn5_18590 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* sunX_18615 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* view10_18611 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* along3_18784 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* inTunnel_18689 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* c2_18573 = reinterpret_cast<Box*>(c.fn->held_()[10].b); const Value box10_18574 = c.fn->held_()[11]; Box* right_18608 = reinterpret_cast<Box*>(c.fn->held_()[12].b); const Value world_18575 = c.fn->held_()[13]; Box* land_18591 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* s2_18596 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* v_18583 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* vel_18582 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* f3_18594 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* k_18593 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* dz_18586 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* PX_18609 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* PY_18610 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* H0_18603 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* yh_18606 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* bot_18607 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* X02_18707 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* X12_18708 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* L3_18630 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* line8_18668 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* pale2_18667 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* white2_18624 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* here3_18601 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* here__18628 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* time_18588 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* sky2_18612 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* lamps3_18643 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* lampK_18640 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* glare_18647 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* thick_18649 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* win3_18652 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* hour_18648 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* dew_18675 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* doy_18619 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* sunEl_18613 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* bare6_18621 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* autumn2_18620 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* snow2_18622 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* ra_18625 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* rb_18626 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* rt_18627 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* RG_18587 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* now4_18654 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* own8_18581 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* len2_18592 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* water5_18688 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* seaNow_18697 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* FARS2_18702 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* motor_18703 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* tone3_18672 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* across2_18743 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* airy2_18670 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* frost_18662 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* dry6_18663 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* ground5_18665 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* rock3_18666 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* smear_18673 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* ride5_18821 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* veh_18823 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* folk3_18777 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* lives_18773 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* herd_18781 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* animal_18779 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* stroll2_18778 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* looks_18776 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* dust2_18782 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* blinkOn_18783 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* headlamp_18825 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* near13_18715 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* clearOf_18722 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* kit__18679 = reinterpret_cast<Box*>(c.fn->held_()[80].b);  Value e_20933 = c[0]; 
return ({ Value t38845 = f2238(st4_18576, keep4_18683, big3_18676, turn5_18590, sunX_18615, view10_18611, along3_18784, inTunnel_18689, c2_18573, box10_18574, right_18608, world_18575, land_18591, s2_18596, v_18583, vel_18582, f3_18594, k_18593, dz_18586, PX_18609, PY_18610, H0_18603, yh_18606, bot_18607, X02_18707, X12_18708, L3_18630, line8_18668, pale2_18667, white2_18624, here3_18601, here__18628, time_18588, sky2_18612, lamps3_18643, lampK_18640, glare_18647, thick_18649, win3_18652, hour_18648, dew_18675, doy_18619, sunEl_18613, bare6_18621, autumn2_18620, snow2_18622, ra_18625, rb_18626, rt_18627, RG_18587, now4_18654, own8_18581, len2_18592, water5_18688, seaNow_18697, FARS2_18702, motor_18703, tone3_18672, across2_18743, airy2_18670, frost_18662, dry6_18663, ground5_18665, rock3_18666, smear_18673, ride5_18821, veh_18823, folk3_18777, lives_18773, herd_18781, animal_18779, stroll2_18778, looks_18776, dust2_18782, blinkOn_18783, headlamp_18825, near13_18715, clearOf_18722, kit__18679); f1932(t38845, e_20933, board9_18808->v, laneTxt_18809, f2261(get(e_20933, NM(77), SITE(24773)), world_18575, land_18591)); });
}
// hot3 58138
double f2314(Value X_21123, Box* lamps3_18643, Box* lampK_18640, Box* glare_18647, Box* own8_18581, Box* highK_18641) { Globals& G = *now_; 
return (truthy(lamps3_18643->v) ? ({ double t38942 = Jmin(1.3, ({ double t38940 = ({ double t38938 = (num(lampK_18640->v) * (0.25 + (0.75 * num(glare_18647->v)))); (t38938 * std::exp(((-Jmax(0.0, ((num(X_21123) - num(own8_18581->v)) - 3.0))) / 70.0))); }); (t38940 + ({ double t38939 = (0.6 * num(highK_18641->v)); (t38939 * std::exp(((-Jmax(0.0, ((num(X_21123) - num(own8_18581->v)) - 3.0))) / 130.0))); })); })); (t38942 * num(({ const Value t38941[] = {Value((num(X_21123) - num(own8_18581->v))), Value(2.2), Value(7.0)}; call(G.ease_225, undefined, t38941, uint32_t(3)); }))); }) : 0.0);
}
Value w2314(const Call& c) { (void)c; Box* lamps3_18643 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* lampK_18640 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* glare_18647 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* own8_18581 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* highK_18641 = reinterpret_cast<Box*>(c.fn->held_()[4].b); return Value(f2314(c[0], lamps3_18643, lampK_18640, glare_18647, own8_18581, highK_18641)); }
// inTown2 58138
Value f2315(Value X_21124, Box* near13_18715) { 
return ({ const Value t38943 = near13_18715->v; ({ const Value t38944[] = {Value(function(w2316, "", 1, {X_21124}, 2))}; invoke(t38943, NM(55), SITE(24821), t38944, uint32_t(1)); }); });
}
// whitering 64012
Value f2460(Value K_22014) { Globals& G = *now_; 
const Value t40828 = K_22014; needObject(t40828); Value c2_22015 = get(t40828, NM(128), SITE(26111)); Value css12_22016 = get(t40828, NM(233), SITE(26112)); Value PX_22017 = get(t40828, NM(296), SITE(26113)); Value PY_22018 = get(t40828, NM(297), SITE(26114)); Value W8_22019 = get(K_22014, NM(119), SITE(26115)); Value top2_22020 = get(G.LEVEL4_1945, NM(1524), SITE(26116)); double st4_22021 = 6.0; Value up6_22022 = Value(array()); Value low9_22023 = Value(array()); Value mid5_22024 = Value(array());

{ Box* x_22034 = box(Value((num(get(get(K_22014, NM(82), SITE(26117)), NM(7), SITE(26118))) - 20.0)));
for (bool t40829 = false;; t40829 = true) { if (t40829) { x_22034 = box(x_22034->v); (void)(x_22034->v = add(x_22034->v, Value(st4_22021)));
 } if (!({ Value t40830 = x_22034->v; less(t40830, add(get(K_22014, NM(300), SITE(26119)), Value(20.0)), 2); })) break;
{
Value z_22035 = Value(300.0);

{ double e_22041 = 0.0;
for (; (e_22041 < 3.0); (e_22041 = (e_22041 + 1.0))) {
(void)(z_22035 = ({ const Value t40832[] = {W8_22019, f2464(z_22035, K_22014, x_22034, PX_22017)}; call(G.far2_477, undefined, t40832, uint32_t(2)); }));
} }
Value X_22037 = f2464(z_22035, K_22014, x_22034, PX_22017); Value on13_22038 = ({ const Value t40833 = W8_22019; ({ const Value t40834[] = {X_22037, Value(function(w2465, "", 1, {}, 2))}; invoke(t40833, NM(302), SITE(26120), t40834, uint32_t(2)); }); }); double h4_22039 = ({ double t40847 = ({ double t40843 = ({ double t40841 = ({ double t40839 = (num(({ const Value t40835 = get(K_22014, NM(78), SITE(26121)); ({ const Value t40836[] = {X_22037, add(z_22035, Value(90.0))}; invoke(t40835, NM(53), SITE(26122), t40836, uint32_t(2)); }); })) - num(top2_22020)); Jmin(Jmin(10.0, t40839), ((num(({ const Value t40837 = get(K_22014, NM(78), SITE(26123)); ({ const Value t40838[] = {X_22037, add(z_22035, Value(200.0))}; invoke(t40837, NM(53), SITE(26124), t40838, uint32_t(2)); }); })) - num(top2_22020)) + 3.0)); }); (t40841 * num(({ const Value t40840[] = {on13_22038, Value(0.3), Value(0.8)}; call(G.ease_225, undefined, t40840, uint32_t(3)); }))); }); (t40843 * num(({ const Value t40842[] = {z_22035, Value(90.0), Value(160.0)}; call(G.ease_225, undefined, t40842, uint32_t(3)); }))); }); (t40847 * ({ double t40846 = (0.8 + (0.25 * num(({ const Value t40844[] = {get(W8_22019, NM(106), SITE(26125)), Value(1782.0), Value((num(X_22037) / 60.0))}; call(G.noise_227, undefined, t40844, uint32_t(3)); })))); (t40846 + (0.14 * num(({ const Value t40845[] = {get(W8_22019, NM(106), SITE(26126)), Value(1783.0), Value((num(X_22037) / 17.0))}; call(G.noise_227, undefined, t40845, uint32_t(3)); })))); })); });
if ((h4_22039 < 0.4)) {
{
(void)f2461(up6_22022, c2_22015, low9_22023, css12_22016, K_22014, mid5_22024);
continue;
}
}
(void)({ const Value t40848 = up6_22022; ({ const Value t40849[] = {listed({x_22034->v, ({ const Value t40850[] = {add(top2_22020, Value(h4_22039)), z_22035}; call(PY_22018, undefined, t40850, uint32_t(2)); })})}; invoke(t40848, NM(2), SITE(26127), t40849, uint32_t(1)); }); });
(void)({ const Value t40851 = mid5_22024; ({ const Value t40852[] = {listed({x_22034->v, ({ const Value t40853[] = {add(top2_22020, Value((h4_22039 * 0.5))), z_22035}; call(PY_22018, undefined, t40853, uint32_t(2)); })})}; invoke(t40851, NM(2), SITE(26128), t40852, uint32_t(1)); }); });
(void)({ const Value t40854 = low9_22023; ({ const Value t40855[] = {listed({x_22034->v, ({ const Value t40856[] = {Value((num(top2_22020) - 2.0)), z_22035}; call(PY_22018, undefined, t40856, uint32_t(2)); })})}; invoke(t40854, NM(2), SITE(26129), t40855, uint32_t(1)); }); });
}
} }
(void)f2461(up6_22022, c2_22015, low9_22023, css12_22016, K_22014, mid5_22024);
return undefined;
}
// function 64193
Value w2485(const Call& c) { (void)c;   Box* e_22243 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value v_22251 = c[0]; 
return Value((num(v_22251) * (1.0 - (0.05 * num(e_22243->v)))));
}
// function 64551
Value w2520(const Call& c) { Globals& G = *now_; (void)c;   const Value L3_22425 = c.fn->held_()[0]; const Value d_22426 = c.fn->held_()[1];  Value P14_22427 = c[0]; Value r_22428 = c[1]; Value i_22429 = c[2]; Value X_22430 = c[3]; Value Q2_22431 = c[4]; Value K2_22432 = c[5]; Value on13_22433 = c[6]; 
Value k_22434 = ({ const Value t41564[] = {K2_22432, i_22429}; call(G.kindOf3_1994, undefined, t41564, uint32_t(2)); }); Value C5_22435 = ({ Value t41566 = G.NEON2_1889; element(t41566, ({ Value t41565 = G.COLS2_1922; element(t41565, Jmod((Jmod(num(i_22429), 6.0) + 6.0), 6.0)); })); }); Value D9_22436 = ({ Value t41568 = G.NEON2_1889; element(t41568, ({ Value t41567 = G.COLS2_1922; element(t41567, Jmod((Jmod(((num(i_22429) * 5.0) + 2.0), 6.0) + 6.0), 6.0)); })); }); Value mat5_22437 = ({ const Value t41569[] = {K2_22432}; call(G.near5_1890, undefined, t41569, uint32_t(1)); });
if (less(k_22434, Value(0.24), 0)) {
{
double w_22438 = 21.0; double h4_22439 = 5.2; Value q2_22440 = ({ Value t41571 = listed({listed({Value(198.0), Value(172.0), Value(146.0)}), listed({Value(96.0), Value(90.0), Value(104.0)}), listed({Value(186.0), Value(112.0), Value(92.0)}), listed({Value(142.0), Value(160.0), Value(162.0)})}); element(t41571, double(i32((num(({ const Value t41570[] = {Value(1.0)}; call(r_22428, undefined, t41570, uint32_t(1)); })) * 4.0)) | i32(0.0))); });
(void)({ const Value t41572 = P14_22427; ({ const Value t41573[] = {Value(0.0), Value(0.0), Value(w_22438), Value(h4_22439), q2_22440}; invoke(t41572, NM(82), SITE(26581), t41573, uint32_t(5)); }); });
{ double e_22441 = 0.0;
for (; (e_22441 < 3.0); (e_22441 = (e_22441 + 1.0))) {
{
double a2_22442 = (0.5 + (e_22441 * 7.0)); Value n3_22443 = ({ Value t41576 = G.SMALL3_1989; element(t41576, Jmod((Jmod(({ double t41575 = (num(i_22429) * 3.0); (t41575 + e_22441); }), 10.0) + 10.0), 10.0)); }); Value cc_22444 = ({ Value t41578 = G.NEON2_1889; element(t41578, ({ Value t41577 = G.COLS2_1922; element(t41577, Jmod((Jmod(num(add(i_22429, Value(e_22441))), 6.0) + 6.0), 6.0)); })); });
(void)({ const Value t41579 = P14_22427; ({ const Value t41580[] = {Value(a2_22442), Value(0.5), Value(5.9), Value(2.4), ({ const Value t41581 = K2_22432; ({ const Value t41582[] = {({ const Value t41583 = K2_22432; ({ const Value t41584[] = {({ const Value t41585 = L3_22425; ({ const Value t41586[] = {listed({Value(70.0), Value(84.0), Value(94.0)})}; invoke(t41585, NM(267), SITE(26582), t41586, uint32_t(1)); }); }), listed({Value(255.0), Value(224.0), Value(176.0)}), Value((0.72 * num(({ const Value t41587 = L3_22425; ({ const Value t41588[] = {Value(0.4), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t41587, NM(101), SITE(26583), t41588, uint32_t(4)); }); }))))}; invoke(t41583, NM(234), SITE(26584), t41584, uint32_t(3)); }); })}; invoke(t41581, NM(233), SITE(26585), t41582, uint32_t(1)); }); })}; invoke(t41579, NM(82), SITE(26586), t41580, uint32_t(5)); }); });
(void)({ const Value t41589[] = {K2_22432, P14_22427, Value(a2_22442), Value(0.5), Value(5.9), Value(2.4), made(SHAPE(36), {n3_22443, Value(({ double t41590 = (num(i_22429) * 3.0); (t41590 + e_22441); })), ({ const Value t41591 = L3_22425; ({ const Value t41592[] = {Value(0.4), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t41591, NM(101), SITE(26587), t41592, uint32_t(4)); }); })})}; call(G.goods_5970, undefined, t41589, uint32_t(7)); });
(void)({ const Value t41593 = P14_22427; ({ const Value t41594[] = {listed({listed({listed({Value((a2_22442 + 2.0)), Value(0.5)}), listed({Value((a2_22442 + 2.0)), Value(2.9)})}), listed({listed({Value((a2_22442 + 4.0)), Value(0.5)}), listed({Value((a2_22442 + 4.0)), Value(2.9)})})}), get(P14_22427, NM(239), SITE(26588)), Value(0.8)}; invoke(t41593, NM(246), SITE(26589), t41594, uint32_t(3)); }); });
(void)({ const Value t41595 = P14_22427; ({ const Value t41596[] = {Value((a2_22442 - 0.1)), Value(3.2), Value(6.1), Value(1.4), listed({Value(52.0), Value(50.0), Value(62.0)})}; invoke(t41595, NM(82), SITE(26590), t41596, uint32_t(5)); }); });
(void)({ const Value t41597[] = {K2_22432, Q2_22431, n3_22443, Value((a2_22442 + 3.0)), Value(3.5), Value(Jmin(1.0, (6.0 / num(lengthOf(n3_22443, SITE(26591)))))), cc_22444, ((e_22441 == 1.0) ? on13_22433 : Value(1.0))}; call(G.neonText_1895, undefined, t41597, uint32_t(8)); });
}
} }
(void)({ const Value t41598 = P14_22427; ({ const Value t41599[] = {Value((-0.2)), Value(h4_22439), Value((w_22438 + 0.4)), Value(0.5), listed({Value(224.0), Value(214.0), Value(196.0)})}; invoke(t41598, NM(82), SITE(26592), t41599, uint32_t(5)); }); });
}
} else {
if (less(k_22434, Value(0.42), 0)) {
{
double h4_22445 = (11.0 + (3.0 * num(({ const Value t41600[] = {Value(2.0)}; call(r_22428, undefined, t41600, uint32_t(1)); })))); double w_22446 = 7.4; Value q2_22447 = listed({Value(58.0), Value(54.0), Value(72.0)});
(void)({ const Value t41601 = P14_22427; ({ const Value t41602[] = {Value(8.0), Value(0.0), Value(1.1), Value((h4_22445 - 4.0)), listed({Value(150.0), Value(150.0), Value(154.0)})}; invoke(t41601, NM(82), SITE(26593), t41602, uint32_t(5)); }); });
(void)({ const Value t41603 = P14_22427; ({ const Value t41604[] = {Value(12.0), Value(0.0), Value(1.1), Value((h4_22445 - 4.0)), listed({Value(150.0), Value(150.0), Value(154.0)})}; invoke(t41603, NM(82), SITE(26594), t41604, uint32_t(5)); }); });
(void)({ const Value t41605 = P14_22427; ({ const Value t41606[] = {Value((10.0 - (w_22446 / 2.0))), Value((h4_22445 - 6.4)), Value(w_22446), Value(6.4), q2_22447}; invoke(t41605, NM(82), SITE(26595), t41606, uint32_t(5)); }); });
Value n3_22448 = ({ const Value t41607[] = {i_22429}; call(G.signName_1992, undefined, t41607, uint32_t(1)); });
(void)({ const Value t41608[] = {K2_22432, Q2_22431, n3_22448, Value(10.0), Value((h4_22445 - 2.0)), Value(Jmin(1.7, (10.4 / num(lengthOf(n3_22448, SITE(26596)))))), C5_22435, on13_22433}; call(G.neonText_1895, undefined, t41608, uint32_t(8)); });
(void)({ const Value t41609 = P14_22427; ({ const Value t41610[] = {Value(((10.0 - (w_22446 / 2.0)) + 0.4)), Value((h4_22445 - 5.9)), Value((w_22446 - 0.8)), Value(3.0), ({ const Value t41611 = K2_22432; ({ const Value t41612[] = {({ const Value t41613 = K2_22432; ({ const Value t41614[] = {({ const Value t41615 = L3_22425; ({ const Value t41616[] = {listed({Value(224.0), Value(222.0), Value(212.0)})}; invoke(t41615, NM(267), SITE(26597), t41616, uint32_t(1)); }); }), listed({Value(255.0), Value(250.0), Value(232.0)}), Value((0.8 * num(d_22426)))}; invoke(t41613, NM(234), SITE(26598), t41614, uint32_t(3)); }); })}; invoke(t41611, NM(233), SITE(26599), t41612, uint32_t(1)); }); })}; invoke(t41609, NM(82), SITE(26600), t41610, uint32_t(5)); }); });
(void)({ const Value t41617 = P14_22427; ({ const Value t41618[] = {({ Value t41620 = listed({TX(1923), TX(1924), TX(1925), TX(1926)}); element(t41620, double(i32((num(({ const Value t41619[] = {Value(3.0)}; call(r_22428, undefined, t41619, uint32_t(1)); })) * 4.0)) | i32(0.0))); }), Value(10.0), Value((h4_22445 - 4.3)), Value(0.8), listed({Value(40.0), Value(36.0), Value(40.0)})}; invoke(t41617, NM(37), SITE(26601), t41618, uint32_t(5)); }); });
(void)({ const Value t41621 = P14_22427; ({ const Value t41622[] = {({ Value t41624 = listed({TX(1927), TX(1928), TX(1929), TX(1930)}); element(t41624, double(i32((num(({ const Value t41623[] = {Value(4.0)}; call(r_22428, undefined, t41623, uint32_t(1)); })) * 4.0)) | i32(0.0))); }), Value(10.0), Value((h4_22445 - 5.5)), Value(0.7), listed({Value(150.0), Value(40.0), Value(44.0)})}; invoke(t41621, NM(37), SITE(26602), t41622, uint32_t(5)); }); });
(void)({ const Value t41625[] = {K2_22432, Q2_22431, listed({listed({listed({Value((10.0 - (w_22446 / 2.0))), Value((h4_22445 - 6.4))}), listed({Value((10.0 - (w_22446 / 2.0))), Value(h4_22445)}), listed({Value((10.0 + (w_22446 / 2.0))), Value(h4_22445)}), listed({Value((10.0 + (w_22446 / 2.0))), Value((h4_22445 - 6.4))}), listed({Value((10.0 - (w_22446 / 2.0))), Value((h4_22445 - 6.4))})})}), D9_22436, Value(1.6)}; call(G.tube3_1894, undefined, t41625, uint32_t(5)); });
(void)({ const Value t41626[] = {K2_22432, P14_22427, Value(function(w2521, "", 2, {Value(w_22446), Value(h4_22445)}, 2))}; call(G.alive_1682, undefined, t41626, uint32_t(3)); });
(void)({ const Value t41627 = P14_22427; ({ const Value t41628[] = {Value(2.0), Value(0.0), Value(1.4), TX(88), Value(double(i32(num(i_22429)) & i32(3.0)))}; invoke(t41627, NM(261), SITE(26603), t41628, uint32_t(5)); }); });
(void)({ const Value t41629[] = {P14_22427, Value(4.4), Value(0.0), Value(9.0), Value(double(i32(num(i_22429)) & i32(15.0)))}; call(G.palm_1773, undefined, t41629, uint32_t(5)); });
(void)({ const Value t41630[] = {P14_22427, Value(17.0), Value(0.0), Value(10.5), Value(double(i32(num(add(i_22429, Value(5.0)))) & i32(15.0)))}; call(G.palm_1773, undefined, t41630, uint32_t(5)); });
}
} else {
if (less(k_22434, Value(0.56), 0)) {
{
(void)({ const Value t41631 = P14_22427; ({ const Value t41632[] = {Value(2.0), Value(0.0), Value(11.0), Value(4.0), listed({Value(238.0), Value(232.0), Value(224.0)})}; invoke(t41631, NM(82), SITE(26604), t41632, uint32_t(5)); }); });
(void)({ const Value t41633 = P14_22427; ({ const Value t41634[] = {listed({listed({Value(1.4), Value(3.8)}), listed({Value(7.5), Value(8.2)}), listed({Value(13.6), Value(3.8)})}), ({ const Value t41635 = P14_22427; ({ const Value t41636[] = {listed({Value(196.0), Value(206.0), Value(214.0)})}; invoke(t41635, NM(249), SITE(26605), t41636, uint32_t(1)); }); })}; invoke(t41633, NM(245), SITE(26606), t41634, uint32_t(2)); }); });
(void)({ const Value t41637 = P14_22427; ({ const Value t41638[] = {listed({listed({Value(2.6), Value(4.0)}), listed({Value(7.5), Value(7.3)}), listed({Value(12.4), Value(4.0)})}), listed({Value(238.0), Value(232.0), Value(224.0)})}; invoke(t41637, NM(245), SITE(26607), t41638, uint32_t(2)); }); });
(void)({ const Value t41639 = P14_22427; ({ const Value t41640[] = {Value(6.2), Value(6.4), Value(2.6), Value(2.8), listed({Value(238.0), Value(232.0), Value(224.0)})}; invoke(t41639, NM(82), SITE(26608), t41640, uint32_t(5)); }); });
(void)({ const Value t41641 = P14_22427; ({ const Value t41642[] = {listed({listed({Value(5.9), Value(9.2)}), listed({Value(7.5), Value(12.6)}), listed({Value(9.1), Value(9.2)})}), ({ const Value t41643 = P14_22427; ({ const Value t41644[] = {listed({Value(196.0), Value(206.0), Value(214.0)})}; invoke(t41643, NM(249), SITE(26609), t41644, uint32_t(1)); }); })}; invoke(t41641, NM(245), SITE(26610), t41642, uint32_t(2)); }); });
(void)({ const Value t41645 = P14_22427; ({ const Value t41646[] = {listed({listed({Value(6.6), Value(0.0)}), listed({Value(6.6), Value(2.2)}), listed({Value(7.5), Value(2.9)}), listed({Value(8.4), Value(2.2)}), listed({Value(8.4), Value(0.0)})}), listed({Value(150.0), Value(96.0), Value(74.0)})}; invoke(t41645, NM(245), SITE(26611), t41646, uint32_t(2)); }); });
(void)({ const Value t41647 = P14_22427; ({ const Value t41648[] = {Value(3.2), Value(1.0), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.6), Value(2.0), Value(double(i32(num(i_22429)) & i32(255.0))), made(SHAPE(427), {Value(1.0)})}; invoke(t41647, NM(254), SITE(26612), t41648, uint32_t(10)); }); });
(void)({ const Value t41649 = P14_22427; ({ const Value t41650[] = {Value(10.2), Value(1.0), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.6), Value(2.0), Value(double(i32(num(i_22429)) & i32(255.0))), made(SHAPE(427), {Value(1.0)})}; invoke(t41649, NM(254), SITE(26613), t41650, uint32_t(10)); }); });
Value h4_22452 = listed({listed({Value(7.5), Value(4.4)}), listed({Value(6.6), Value(5.3)}), listed({Value(6.7), Value(6.0)}), listed({Value(7.2), Value(6.1)}), listed({Value(7.5), Value(5.7)}), listed({Value(7.8), Value(6.1)}), listed({Value(8.3), Value(6.0)}), listed({Value(8.4), Value(5.3)}), listed({Value(7.5), Value(4.4)})});
(void)({ const Value t41651[] = {K2_22432, Q2_22431, listed({h4_22452}), get(G.NEON2_1889, NM(808), SITE(26614)), Value(1.7)}; call(G.tube3_1894, undefined, t41651, uint32_t(5)); });
(void)({ const Value t41652 = P14_22427; ({ const Value t41653[] = {Value(16.0), Value(0.0), Value(0.3), Value(4.0), listed({Value(150.0), Value(150.0), Value(154.0)})}; invoke(t41652, NM(82), SITE(26615), t41653, uint32_t(5)); }); });
(void)({ const Value t41654 = P14_22427; ({ const Value t41655[] = {Value(14.4), Value(3.0), Value(6.4), Value(1.9), listed({Value(120.0), Value(60.0), Value(90.0)})}; invoke(t41654, NM(82), SITE(26616), t41655, uint32_t(5)); }); });
(void)({ const Value t41656[] = {K2_22432, Q2_22431, TX(1931), Value(17.6), Value(3.5), Value(0.95), get(G.NEON2_1889, NM(808), SITE(26617)), on13_22433}; call(G.neonText_1895, undefined, t41656, uint32_t(8)); });
(void)({ const Value t41657 = P14_22427; ({ const Value t41658[] = {Value(15.0), Value(0.0), Value(1.1), TX(88), Value(1.0)}; invoke(t41657, NM(261), SITE(26618), t41658, uint32_t(5)); }); });
}
} else {
if (less(k_22434, Value(0.7), 0)) {
{
double n3_22453 = 5.0; double h4_22454 = (2.9 * n3_22453);
{ double e_22455 = 0.0;
for (; (e_22455 < n3_22453); (e_22455 = (e_22455 + 1.0))) {
{
(void)({ const Value t41660 = P14_22427; ({ const Value t41661[] = {Value(1.0), Value((e_22455 * 2.9)), Value(21.0), Value(2.9), ({ const Value t41662 = K2_22432; ({ const Value t41663[] = {({ const Value t41664 = K2_22432; ({ const Value t41665[] = {({ const Value t41666 = L3_22425; ({ const Value t41667[] = {listed({Value(60.0), Value(58.0), Value(58.0)})}; invoke(t41666, NM(267), SITE(26619), t41667, uint32_t(1)); }); }), listed({Value(240.0), Value(232.0), Value(200.0)}), Value((0.5 * num(({ const Value t41668 = L3_22425; ({ const Value t41669[] = {Value(0.4), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t41668, NM(101), SITE(26620), t41669, uint32_t(4)); }); }))))}; invoke(t41664, NM(234), SITE(26621), t41665, uint32_t(3)); }); })}; invoke(t41662, NM(233), SITE(26622), t41663, uint32_t(1)); }); })}; invoke(t41660, NM(82), SITE(26623), t41661, uint32_t(5)); }); });
(void)({ const Value t41670 = P14_22427; ({ const Value t41671[] = {Value(0.8), Value(((e_22455 * 2.9) + 1.8)), Value(21.4), Value(1.1), listed({Value(190.0), Value(178.0), Value(158.0)})}; invoke(t41670, NM(82), SITE(26624), t41671, uint32_t(5)); }); });
if (truthy(e_22455)) {
{
{ double q2_22456 = 0.0;
for (; (q2_22456 < 6.0); (q2_22456 = (q2_22456 + 1.0))) {
if (less(({ const Value t41673[] = {i_22429, Value(e_22455), Value(q2_22456)}; call(G.hash_226, undefined, t41673, uint32_t(3)); }), Value(0.7), 0)) {
(void)({ const Value t41674 = P14_22427; ({ const Value t41675[] = {listed({listed({Value((2.0 + (q2_22456 * 3.5))), Value(((e_22455 * 2.9) + 0.1))}), listed({Value((2.2 + (q2_22456 * 3.5))), Value(((e_22455 * 2.9) + 1.0))}), listed({Value((2.8 + (q2_22456 * 3.5))), Value(((e_22455 * 2.9) + 1.45))}), listed({Value((4.0 + (q2_22456 * 3.5))), Value(((e_22455 * 2.9) + 1.45))}), listed({Value((4.8 + (q2_22456 * 3.5))), Value(((e_22455 * 2.9) + 0.95))}), listed({Value((4.9 + (q2_22456 * 3.5))), Value(((e_22455 * 2.9) + 0.1))})}), ({ Value t41677 = listed({listed({Value(150.0), Value(60.0), Value(52.0)}), listed({Value(70.0), Value(96.0), Value(130.0)}), listed({Value(196.0), Value(196.0), Value(192.0)}), listed({Value(60.0), Value(62.0), Value(66.0)})}); element(t41677, double(i32((num(({ const Value t41676[] = {i_22429, Value(e_22455), Value((q2_22456 + 9.0))}; call(G.hash_226, undefined, t41676, uint32_t(3)); })) * 4.0)) | i32(0.0))); }), Value(false)}; invoke(t41674, NM(245), SITE(26625), t41675, uint32_t(3)); }); });
}
} }
}
}
}
} }
(void)({ const Value t41678 = P14_22427; ({ const Value t41679[] = {Value(15.0), Value(0.0), Value(5.0), Value(2.1), listed({Value(40.0), Value(40.0), Value(44.0)})}; invoke(t41678, NM(82), SITE(26626), t41679, uint32_t(5)); }); });
(void)({ const Value t41680 = P14_22427; ({ const Value t41681[] = {Value(22.0), Value(0.0), Value(2.0), Value((h4_22454 + 2.0)), listed({Value(176.0), Value(160.0), Value(140.0)})}; invoke(t41680, NM(82), SITE(26627), t41681, uint32_t(5)); }); });
(void)({ const Value t41682 = P14_22427; ({ const Value t41683[] = {Value(22.2), Value((h4_22454 - 2.0)), Value(1.6), Value(1.6), listed({Value(60.0), Value(104.0), Value(160.0)})}; invoke(t41682, NM(82), SITE(26628), t41683, uint32_t(5)); }); });
(void)({ const Value t41684 = P14_22427; ({ const Value t41685[] = {TX(1440), Value(23.0), Value((h4_22454 - 1.6)), Value(1.4), listed({Value(244.0), Value(244.0), Value(240.0)})}; invoke(t41684, NM(37), SITE(26629), t41685, uint32_t(5)); }); });
}
} else {
if (less(k_22434, Value(0.82), 0)) {
{
(void)({ const Value t41686 = P14_22427; ({ const Value t41687[] = {Value(0.0), Value(0.0), Value(22.0), Value(0.7), listed({Value(190.0), Value(176.0), Value(152.0)})}; invoke(t41686, NM(82), SITE(26630), t41687, uint32_t(5)); }); });
(void)({ const Value t41688 = P14_22427; ({ const Value t41689[] = {listed({listed({Value(1.0), Value(0.7)}), listed({Value(1.0), Value(0.95)}), listed({Value(21.0), Value(0.95)}), listed({Value(21.0), Value(0.7)})}), ({ const Value t41690 = K2_22432; ({ const Value t41691[] = {({ const Value t41692 = K2_22432; ({ const Value t41693[] = {get(L3_22425, NM(274), SITE(26631)), ({ const Value t41694 = L3_22425; ({ const Value t41695[] = {listed({Value(80.0), Value(150.0), Value(170.0)})}; invoke(t41694, NM(267), SITE(26632), t41695, uint32_t(1)); }); }), Value(0.6)}; invoke(t41692, NM(234), SITE(26633), t41693, uint32_t(3)); }); })}; invoke(t41690, NM(233), SITE(26634), t41691, uint32_t(1)); }); })}; invoke(t41688, NM(245), SITE(26635), t41689, uint32_t(2)); }); });
(void)({ const Value t41696[] = {K2_22432, P14_22427, Value(function(w2523, "", 2, {L3_22425, d_22426, i_22429}, 2))}; call(G.alive_1682, undefined, t41696, uint32_t(3)); });
(void)({ const Value t41697[] = {P14_22427, Value(0.6), Value(0.0), Value(9.5), Value(double(i32(num(i_22429)) & i32(15.0)))}; call(G.palm_1773, undefined, t41697, uint32_t(5)); });
(void)({ const Value t41698[] = {P14_22427, Value(21.6), Value(0.0), Value(10.0), Value(double(i32(num(add(i_22429, Value(3.0)))) & i32(15.0)))}; call(G.palm_1773, undefined, t41698, uint32_t(5)); });
}
} else {
if (less(k_22434, Value(0.92), 0)) {
{
(void)({ const Value t41699 = P14_22427; ({ const Value t41700[] = {Value(0.0), Value(0.0), Value(20.0), Value(6.2), listed({Value(214.0), Value(176.0), Value(140.0)})}; invoke(t41699, NM(82), SITE(26636), t41700, uint32_t(5)); }); });
{ double f3_22468 = 0.0;
for (; (f3_22468 < 2.0); (f3_22468 = (f3_22468 + 1.0))) {
{ double e_22469 = 0.0;
for (; (e_22469 < 5.0); (e_22469 = (e_22469 + 1.0))) {
{
(void)({ const Value t41703 = P14_22427; ({ const Value t41704[] = {Value((0.8 + (e_22469 * 3.9))), Value(((f3_22468 * 3.0) + 0.2)), Value(1.0), Value(2.1), ({ Value t41705 = listed({listed({Value(52.0), Value(110.0), Value(120.0)}), listed({Value(176.0), Value(80.0), Value(60.0)})}); element(t41705, double(i32(num(i_22429)) & i32(1.0))); })}; invoke(t41703, NM(82), SITE(26637), t41704, uint32_t(5)); }); });
(void)({ const Value t41706 = P14_22427; ({ const Value t41707[] = {Value((2.2 + (e_22469 * 3.9))), Value(((f3_22468 * 3.0) + 0.9)), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.7), Value(1.2), Value(({ double t41709 = ({ double t41708 = (double(i32(num(i_22429)) & i32(127.0)) * 9.0); (t41708 + (f3_22468 * 5.0)); }); (t41709 + e_22469); }))}; invoke(t41706, NM(254), SITE(26638), t41707, uint32_t(9)); }); });
}
} }
} }
(void)({ const Value t41710 = P14_22427; ({ const Value t41711[] = {Value((-0.3)), Value(2.9), Value(20.6), Value(0.25), listed({Value(232.0), Value(224.0), Value(206.0)})}; invoke(t41710, NM(82), SITE(26639), t41711, uint32_t(5)); }); });
(void)({ const Value t41712 = P14_22427; ({ const Value t41713[] = {({ const Value t41714 = global(NM(154), SITE(26640)); ({ const Value t41715[] = {made(SHAPE(11), {Value(20.0)}), Value(function(w2525, "", 2, {}, 2))}; invoke(t41714, NM(100), SITE(26641), t41715, uint32_t(2)); }); }), listed({Value(232.0), Value(224.0), Value(206.0)}), Value(0.8)}; invoke(t41712, NM(246), SITE(26642), t41713, uint32_t(3)); }); });
(void)({ const Value t41716 = P14_22427; ({ const Value t41717[] = {Value((-0.4)), Value(6.2), Value(20.8), Value(0.5), listed({Value(120.0), Value(70.0), Value(60.0)})}; invoke(t41716, NM(82), SITE(26643), t41717, uint32_t(5)); }); });
(void)({ const Value t41718 = P14_22427; ({ const Value t41719[] = {Value(21.0), Value(0.0), Value(0.5), Value(10.0), listed({Value(170.0), Value(170.0), Value(172.0)})}; invoke(t41718, NM(82), SITE(26644), t41719, uint32_t(5)); }); });
(void)({ const Value t41720 = P14_22427; ({ const Value t41721[] = {Value(19.4), Value(7.0), Value(4.0), Value(3.4), listed({Value(40.0), Value(70.0), Value(96.0)})}; invoke(t41720, NM(82), SITE(26645), t41721, uint32_t(5)); }); });
(void)({ const Value t41722[] = {K2_22432, Q2_22431, TX(1886), Value(21.4), Value(8.6), Value(1.0), C5_22435, on13_22433}; call(G.neonText_1895, undefined, t41722, uint32_t(8)); });
(void)({ const Value t41723[] = {K2_22432, Q2_22431, (less(({ const Value t41724[] = {Value(5.0)}; call(r_22428, undefined, t41724, uint32_t(1)); }), Value(0.5), 0) ? TX(1932) : TX(1933)), Value(21.4), Value(7.4), Value(0.55), get(G.NEON2_1889, NM(1097), SITE(26646))}; call(G.neonText_1895, undefined, t41723, uint32_t(7)); });
}
} else {
{
(void)({ const Value t41725 = P14_22427; ({ const Value t41726[] = {Value(0.0), Value(0.0), Value(22.0), Value(0.3), listed({Value(150.0), Value(140.0), Value(122.0)})}; invoke(t41725, NM(82), SITE(26647), t41726, uint32_t(5)); }); });
{ double e_22472 = 0.0;
for (; (e_22472 < 5.0); (e_22472 = (e_22472 + 1.0))) {
(void)({ const Value t41728 = P14_22427; ({ const Value t41729[] = {Value((2.0 + (e_22472 * 4.4))), Value(0.2), Value(1.3), TX(88), Value(e_22472)}; invoke(t41728, NM(261), SITE(26648), t41729, uint32_t(5)); }); });
} }
(void)({ const Value t41730[] = {P14_22427, Value(6.0), Value(0.0), Value(11.0), Value(double(i32(num(i_22429)) & i32(15.0)))}; call(G.palm_1773, undefined, t41730, uint32_t(5)); });
(void)({ const Value t41731[] = {P14_22427, Value(12.0), Value(0.0), Value(9.0), Value(double(i32(num(add(i_22429, Value(2.0)))) & i32(15.0)))}; call(G.palm_1773, undefined, t41731, uint32_t(5)); });
(void)({ const Value t41732[] = {P14_22427, Value(17.0), Value(0.0), Value(10.0), Value(double(i32(num(add(i_22429, Value(7.0)))) & i32(15.0)))}; call(G.palm_1773, undefined, t41732, uint32_t(5)); });
(void)({ const Value t41733 = P14_22427; ({ const Value t41734[] = {Value(8.4), Value(0.0), Value(1.6), Value(3.4), listed({Value(60.0), Value(60.0), Value(70.0)})}; invoke(t41733, NM(82), SITE(26649), t41734, uint32_t(5)); }); });
(void)({ const Value t41735[] = {K2_22432, P14_22427, Value(function(w2526, "", 2, {i_22429}, 2))}; call(G.alive_1682, undefined, t41735, uint32_t(3)); });
}
}
}
}
}
}
}
return undefined;
}
// bottom 65413
Value f2550(Value K_22628, Value z_22629, Value i0_22630, Value N8_22631, Value x02_22632, Value dx_22633) { Globals& G = *now_; 
if ((!equal(z_22629, Value(15000.0)) || !(equal(get(({ Value t42059 = get(K_22628, NM(372), SITE(26828)); element(t42059, get(K_22628, NM(373), SITE(26829))); }), NM(1536), SITE(26830)), TX(1941)) || equal(get(({ Value t42060 = get(K_22628, NM(372), SITE(26831)); element(t42060, get(K_22628, NM(375), SITE(26832))); }), NM(1536), SITE(26833)), TX(1941))))) {
return undefined;
}
const Value t42061 = K_22628; needObject(t42061); Value c2_22634 = get(t42061, NM(128), SITE(26834)); Value css12_22635 = get(t42061, NM(233), SITE(26835)); Value L3_22636 = get(t42061, NM(171), SITE(26836)); Value on13_22637 = ({ const Value t42062[] = {K_22628, TX(1940)}; call(G.share2_2023, undefined, t42062, uint32_t(2)); }); Value al_22638 = ({ const Value t42063[] = {get(K_22628, NM(77), SITE(26837))}; call(on13_22637, undefined, t42063, uint32_t(1)); });
if (less(al_22638, Value(0.02), 0)) {
return undefined;
}
Value y02_22639 = ({ const Value t42064 = K_22628; ({ const Value t42065[] = {Value(1700.0), z_22629}; invoke(t42064, NM(297), SITE(26838), t42065, uint32_t(2)); }); }); Value y12_22640 = ({ const Value t42066 = K_22628; ({ const Value t42067[] = {Value(G.RIVER_2014), z_22629}; invoke(t42066, NM(297), SITE(26839), t42067, uint32_t(2)); }); }); Value g_22641 = ({ const Value t42068 = c2_22634; ({ const Value t42069[] = {Value(0.0), y02_22639, Value(0.0), y12_22640}; invoke(t42068, NM(265), SITE(26840), t42069, uint32_t(4)); }); });
(void)({ const Value t42070 = g_22641; ({ const Value t42071[] = {Value(0.0), ({ const Value t42072[] = {get(L3_22636, NM(274), SITE(26841)), Value(0.0)}; call(css12_22635, undefined, t42072, uint32_t(2)); })}; invoke(t42070, NM(43), SITE(26842), t42071, uint32_t(2)); }); });
(void)({ const Value t42073 = g_22641; ({ const Value t42074[] = {Value(1.0), ({ const Value t42075[] = {({ const Value t42076 = K_22628; ({ const Value t42077[] = {get(L3_22636, NM(274), SITE(26843)), listed({Value(110.0), Value(128.0), Value(160.0)}), Value((0.4 * num(get(L3_22636, NM(263), SITE(26844)))))}; invoke(t42076, NM(234), SITE(26845), t42077, uint32_t(3)); }); }), Value((0.34 * num(al_22638)))}; call(css12_22635, undefined, t42075, uint32_t(2)); })}; invoke(t42073, NM(43), SITE(26846), t42074, uint32_t(2)); }); });
(void)({ const Value t42078 = g_22641; set(c2_22634, NM(25), t42078, SITE(26847)); t42078; });
(void)({ const Value t42079 = c2_22634; ({ const Value t42080[] = {get(get(K_22628, NM(82), SITE(26848)), NM(7), SITE(26849)), y02_22639, Value(({ Value t42081 = get(K_22628, NM(300), SITE(26850)); (num(t42081) - num(get(get(K_22628, NM(82), SITE(26851)), NM(7), SITE(26852)))); })), Value((num(get(K_22628, NM(294), SITE(26853))) - num(y02_22639)))}; invoke(t42079, NM(44), SITE(26854), t42080, uint32_t(4)); }); });
double m3_22642 = ({ Value t42082 = get(K_22628, NM(181), SITE(26855)); (num(t42082) / num(add(z_22629, get(K_22628, NM(285), SITE(26856))))); }); Value sd_22643 = get(get(K_22628, NM(119), SITE(26857)), NM(106), SITE(26858)); double G16_22644 = 900.0;
(void)({ const Value t42083 = c2_22634; invoke(t42083, NM(159), SITE(26859), nullptr, uint32_t(0)); });
{ Box* j_22645 = box(Value((std::floor(((num(i0_22630) * num(dx_22633)) / G16_22644)) - 1.0)));
for (bool t42084 = false;; t42084 = true) { if (t42084) { j_22645 = box(j_22645->v); (j_22645->v = Value((num(j_22645->v) + 1.0)));
 } if (!({ Value t42085 = j_22645->v; less(t42085, Value((((num(add(i0_22630, N8_22631)) * num(dx_22633)) / G16_22644) + 1.0)), 2); })) break;
{

if (less(f2551(0.0, sd_22643, j_22645), Value(0.42), 1)) {
continue;
}
double X_22647 = (num(({ Value t42086 = j_22645->v; add(t42086, f2551(1.0, sd_22643, j_22645)); })) * G16_22644); Value x_22648 = ({ const Value t42087 = K_22628; ({ const Value t42088[] = {Value(X_22647), z_22629}; invoke(t42087, NM(296), SITE(26860), t42088, uint32_t(2)); }); }); double w_22649 = ((200.0 + (500.0 * num(f2551(2.0, sd_22643, j_22645)))) * m3_22642); Value y_22650 = ({ const Value t42089 = K_22628; ({ const Value t42090[] = {Value(({ double t42091 = (G.RIVER_2014 - 40.0); (t42091 + (90.0 * num(f2551(3.0, sd_22643, j_22645)))); })), z_22629}; invoke(t42089, NM(297), SITE(26861), t42090, uint32_t(2)); }); });
(void)({ const Value t42092 = c2_22634; ({ const Value t42093[] = {Value((num(x_22648) - (w_22649 / 2.0))), y_22650}; invoke(t42092, NM(166), SITE(26862), t42093, uint32_t(2)); }); });
(void)({ const Value t42094 = c2_22634; ({ const Value t42095[] = {x_22648, Value((num(y_22650) - 1.3)), add(x_22648, Value((w_22649 / 2.0))), add(y_22650, Value(0.4))}; invoke(t42094, NM(212), SITE(26863), t42095, uint32_t(4)); }); });
(void)({ const Value t42096 = c2_22634; ({ const Value t42097[] = {x_22648, add(y_22650, Value(1.0)), Value((num(x_22648) - (w_22649 / 2.0))), y_22650}; invoke(t42096, NM(212), SITE(26864), t42097, uint32_t(4)); }); });
}
} }
(void)({ const Value t42101 = ({ const Value t42098[] = {({ const Value t42099 = K_22628; ({ const Value t42100[] = {get(L3_22636, NM(274), SITE(26865)), listed({Value(168.0), Value(176.0), Value(150.0)}), Value((0.45 * num(get(L3_22636, NM(263), SITE(26866)))))}; invoke(t42099, NM(234), SITE(26867), t42100, uint32_t(3)); }); }), Value((0.6 * num(al_22638)))}; call(css12_22635, undefined, t42098, uint32_t(2)); }); set(c2_22634, NM(25), t42101, SITE(26868)); t42101; });
(void)({ const Value t42102 = c2_22634; invoke(t42102, NM(161), SITE(26869), nullptr, uint32_t(0)); });
return undefined;
}
// kraalRing 70037
Value f2603(Value K_22962, Value P14_22963, Value mat5_22964, double x_22965, double r_22966, Value s2_22967) { 
Value wood4_22968 = ({ const Value t42874[] = {listed({Value(132.0), Value(108.0), Value(86.0)})}; call(mat5_22964, undefined, t42874, uint32_t(1)); });
return made(SHAPE(433), {Value(function(w2605, "back", 0, {Value(x_22965), Value(r_22966), s2_22967, P14_22963, wood4_22968}, 2)), Value(function(w2606, "front", 0, {Value(x_22965), Value(r_22966), s2_22967, P14_22963, wood4_22968}, 2))});
}
// graze 70217
Value f2609(Value K_23026, Value q2_23027, Value T4_23028, Value kind3_23029, Value n3_23030, double wide4_23031, Value o_23032) { Globals& G = *now_; if (missing(o_23032)) o_23032 = Value(object()); 
double dir_23033 = (less(({ const Value t43012 = T4_23028; ({ const Value t43013[] = {Value(31.0)}; invoke(t43012, NM(126), SITE(27442), t43013, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0));
{ Box* j_23034 = box(Value(0.0));
for (bool t43014 = false;; t43014 = true) { if (t43014) { j_23034 = box(j_23034->v); (j_23034->v = Value((num(j_23034->v) + 1.0)));
 } if (!less(j_23034->v, n3_23030, 0)) break;
{
Value r_23035 = Value(function(w2610, "r", 1, {q2_23027, Value(reinterpret_cast<uint64_t>(j_23034), 0)}, 2)); Value k_23036 = (truthy(({ const Value t43016 = global(NM(154), SITE(27444)); ({ const Value t43017[] = {kind3_23029}; invoke(t43016, NM(1467), SITE(27445), t43017, uint32_t(1)); }); })) ? element(kind3_23029, ({ Value t43015 = j_23034->v; Jmod(num(t43015), num(lengthOf(kind3_23029, SITE(27443)))); })) : kind3_23029); Value X02_23037 = ({ Value t43019 = ({ Value t43018 = get(q2_23027, NM(77), SITE(27446)); add(t43018, Value((((num(add(j_23034->v, Value(0.5))) / num(n3_23030)) - 0.5) * wide4_23031))); }); add(t43019, Value(((((num(f2610(Value(1.0), q2_23027, j_23034)) - 0.5) * wide4_23031) / num(n3_23030)) * 0.7))); }); Value z_23038 = ({ Value t43021 = get(q2_23027, NM(108), SITE(27447)); add(t43021, Value(({ double t43020 = (num(f2610(Value(2.0), q2_23027, j_23034)) - 0.5); (t43020 * (less(get(q2_23027, NM(108), SITE(27449)), Value(52.0), 1) ? Jmin(9.0, ((num(get(q2_23027, NM(108), SITE(27448))) - 52.0) * 1.2)) : 1.0)); }))); }); double P14_23039 = (13.0 + (12.0 * num(f2610(Value(3.0), q2_23027, j_23034)))); Value u_23040 = ({ double t43022 = (num(get(K_23026, NM(123), SITE(27450))) / P14_23039); add(Value(t43022), f2610(Value(4.0), q2_23027, j_23034)); }); double i_23041 = std::floor(num(u_23040)); double t_23042 = (num(u_23040) - i_23041); double W8_23043 = 0.34; Value st4_23044 = ({ const Value t43023 = get(o_23032, NM(397), SITE(27451)); !t43023.none() ? t43023 : Value(2.4); }); double dn_23045 = ((Jmod(i_23041, 8.0) < 4.0) ? 1.0 : (-1.0)); double base10_23046 = ({ double t43024 = (((Jmod(i_23041, 8.0) < 4.0) ? Jmod(i_23041, 8.0) : (8.0 - Jmod(i_23041, 8.0))) * num(st4_23044)); (t43024 - (2.0 * num(st4_23044))); }); Value go4_23047 = ({ const Value t43025[] = {Value(t_23042), Value(0.0), Value(W8_23043)}; call(G.ease_225, undefined, t43025, uint32_t(3)); }); Value X_23048 = add(X02_23037, Value((dir_23033 * (base10_23046 + ((dn_23045 * num(go4_23047)) * num(st4_23044)))))); bool on13_23049 = (t_23042 < W8_23043);
double d_23050 = ((dir_23033 * dn_23045) * ((less(f2610(Value(5.0), q2_23027, j_23034), Value(0.22), 0) && !truthy(get(o_23032, NM(1545), SITE(27452)))) ? (-1.0) : 1.0)); bool back5_23051 = !(d_23050 == (dir_23033 * dn_23045));
if (!truthy(({ const Value t43026[] = {K_23026, X_23048, z_23038}; call(G.sees_2164, undefined, t43026, uint32_t(3)); }))) {
continue;
}
(void)({ const Value t43027 = K_23026; ({ const Value t43028[] = {k_23036, X_23048, z_23038, ({ Obj* t43029 = object(6); t43029->put(NM(114), Value(d_23050)); t43029->put(NM(111), (on13_23049 ? Value(((num(go4_23047) * num(st4_23044)) * (back5_23051 ? (-1.0) : 1.0))) : ({ 0.0; undefined; }))); t43029->put(NM(761), Value((on13_23049 ? 0.12 : (truthy(get(o_23032, NM(635), SITE(27453))) ? 0.0 : (less(f2610(Value((6.0 + Jmod(i_23041, 5.0))), q2_23027, j_23034), Value(0.72), 0) ? ({ Value t43032 = ({ const Value t43030[] = {Value(t_23042), Value(W8_23043), Value((W8_23043 + 0.14))}; call(G.ease_225, undefined, t43030, uint32_t(3)); }); (num(t43032) * num(({ const Value t43031[] = {Value(t_23042), Value(1.0), Value(0.9)}; call(G.ease_225, undefined, t43031, uint32_t(3)); }))); }) : 0.06))))); t43029->put(NM(754), Value(({ double t43033 = (num(get(K_23026, NM(123), SITE(27454))) * 1.3); (t43033 + (num(j_23034->v) * 2.0)); }))); t43029->put(NM(135), Value(({ Value t43037 = ({ const Value t43034 = get(o_23032, NM(135), SITE(27455)); truthy(t43034) ? t43034 : Value(1.0); }); (num(t43037) * (({ Value t43036 = f2610(Value(9.0), q2_23027, j_23034); less(t43036, ({ const Value t43035 = get(o_23032, NM(834), SITE(27456)); !t43035.none() ? t43035 : Value(0.16); }), 0); }) ? 0.62 : (0.94 + (0.12 * num(f2610(Value(10.0), q2_23027, j_23034)))))); }))); copyInto(t43029, ({ const Value t43043 = ({ Value t43039; t43039 = ({ const Value t43040 = o_23032; const Value t43041 = get(t43040, NM(964), SITE(27457)); if (t43041.none()) goto L43038; ({ const Value t43042[] = {j_23034->v, r_23035}; call(t43041, t43040, t43042, uint32_t(2)); }); }); L43038: t43039; }); truthy(t43043) ? t43043 : Value(object()); })); Value{t43029}; })}; invoke(t43027, NM(946), SITE(27458), t43028, uint32_t(4)); }); });
}
} }
return undefined;
}
// T4 71800
Value f2649(double i_23304, Value T_2_23300) { 
return element(T_2_23300, i_23304);
}
// at14 75139
Value f2774(double e_24313, double id_24276, Value time_24275) { Globals& G = *now_; 
return listed({Value(((-1.05) + (1.05 * (num(({ const Value t45693[] = {Value(id_24276), Value(e_24313)}; call(G.hash_226, undefined, t45693, uint32_t(2)); })) - 0.5)))), Value(({ double t45695 = (num(add(Value(2.35), ({ const Value t45694[] = {Value(id_24276), Value(e_24313), Value(2.0)}; call(G.hash_226, undefined, t45694, uint32_t(3)); }))) - 0.3); (t45695 + (0.03 * std::sin(((num(time_24275) * 4.0) + e_24313)))); }))});
}
// function 75582
Value w2797(const Call& c) { (void)c;     Value q2_24539 = c[0]; 
return ({ const Value t46265 = get(q2_24539, NM(1569), SITE(29424)); truthy(t46265) ? t46265 : Value(0.0); });
}
// either3 75730
Value f2806(Value k_24648, Value A3_24645, Value B12_24646) { 
return ({ const Value t46375 = element(A3_24645, k_24648); truthy(t46375) ? t46375 : element(B12_24646, k_24648); });
}
// function 75789
Value w2810(const Call& c) { Globals& G = *now_; (void)c;   const double a2_24677 = num(c.fn->held_()[0]); const double b_24678 = num(c.fn->held_()[1]); const double h4_24679 = num(c.fn->held_()[2]);  Value __24683 = c[0]; Value e_24684 = c[1]; 
return listed({listed({({ const Value t46549[] = {Value(a2_24677), Value(b_24678), Value((num(add(e_24684, Value(1.0))) / 9.0))}; call(G.mix3_223, undefined, t46549, uint32_t(3)); }), Value(0.1)}), listed({({ const Value t46550[] = {Value(a2_24677), Value(b_24678), Value((num(add(e_24684, Value(1.0))) / 9.0))}; call(G.mix3_223, undefined, t46550, uint32_t(3)); }), Value((h4_24679 + 0.1))})});
}
// tree3 82704
Value f2912(Value K_25714, Value P14_25715, Value a2_25716, Value h4_25717, Value s2_25718, Value col_25719, Value kind3_25720) { Globals& G = *now_; if (missing(kind3_25720)) kind3_25720 = TX(2048); 
Value g_25721 = element(({ const Value t48574 = G.TREES_2514; const Value t48575 = kind3_25720; Value t48573 = element(t48574, t48575); if (!truthy(t48573)) { t48573 = ({ const Value t48576 = G.shapes6_2498; const Value t48577 = element(t48576, kind3_25720); call(t48577, t48576, nullptr, uint32_t(0)); }); put(t48574, t48575, t48573); } t48573; }), Jmod(std::fabs(num(s2_25718)), 4.0)); Value l_25722 = ({ const Value t48579 = ({ const bool t48578 = ((num(get(P14_25715, NM(235), SITE(30695))) * num(h4_25717)) < 62.0); !t48578 ? Value(t48578) : get(g_25721, NM(553), SITE(30696)); }); truthy(t48579) ? t48579 : g_25721; }); const Value t48580 = K_25714; needObject(t48580); Value c2_25723 = get(t48580, NM(128), SITE(30697));
(void)({ const Value t48581 = c2_25723; invoke(t48581, NM(159), SITE(30698), nullptr, uint32_t(0)); });
for (Walk t48582(get(l_25722, NM(208), SITE(30699))); t48582.next();) { Value q2_25724 = t48582.now();
(void)({ const Value t48583 = q2_25724; ({ const Value t48584[] = {Value(function(w2913, "", 2, {c2_25723, P14_25715, a2_25716, h4_25717}, 2))}; invoke(t48583, NM(21), SITE(30700), t48584, uint32_t(1)); }); });
}
(void)({ const Value t48585 = col_25719; set(c2_25723, NM(25), t48585, SITE(30701)); t48585; });
(void)({ const Value t48586 = c2_25723; invoke(t48586, NM(161), SITE(30702), nullptr, uint32_t(0)); });
if (truthy(get(g_25721, NM(209), SITE(30703)))) {
{
(void)({ const Value t48587 = c2_25723; invoke(t48587, NM(159), SITE(30704), nullptr, uint32_t(0)); });
(void)({ const Value t48588 = get(g_25721, NM(209), SITE(30705)); ({ const Value t48589[] = {Value(function(w2914, "", 2, {c2_25723, P14_25715, a2_25716, h4_25717}, 2))}; invoke(t48588, NM(21), SITE(30706), t48589, uint32_t(1)); }); });
(void)({ const Value t48596 = ({ const Value t48590 = K_25714; ({ const Value t48591[] = {({ const Value t48592 = K_25714; ({ const Value t48593[] = {({ const Value t48594 = get(K_25714, NM(171), SITE(30707)); ({ const Value t48595[] = {(equal(kind3_25720, TX(2049)) ? listed({Value(186.0), Value(182.0), Value(170.0)}) : listed({Value(152.0), Value(140.0), Value(122.0)}))}; invoke(t48594, NM(267), SITE(30708), t48595, uint32_t(1)); }); }), get(get(K_25714, NM(171), SITE(30709)), NM(78), SITE(30710)), Value(0.14)}; invoke(t48592, NM(234), SITE(30711), t48593, uint32_t(3)); }); })}; invoke(t48590, NM(233), SITE(30712), t48591, uint32_t(1)); }); }); set(c2_25723, NM(25), t48596, SITE(30713)); t48596; });
(void)({ const Value t48597 = c2_25723; invoke(t48597, NM(161), SITE(30714), nullptr, uint32_t(0)); });
}
}
if ((((num(get(P14_25715, NM(235), SITE(30715))) * num(h4_25717)) > 40.0) && !equal(kind3_25720, TX(2050)))) {
{
(void)({ const Value t48598 = c2_25723; invoke(t48598, NM(159), SITE(30716), nullptr, uint32_t(0)); });
for (Walk t48599(get(l_25722, NM(208), SITE(30717))); t48599.next();) { Value q2_25731 = t48599.now();
(void)({ const Value t48600 = q2_25731; ({ const Value t48601[] = {Value(function(w2915, "", 2, {c2_25723, P14_25715, a2_25716, h4_25717}, 2))}; invoke(t48600, NM(21), SITE(30718), t48601, uint32_t(1)); }); });
}
(void)({ const Value t48604 = ({ const Value t48602 = K_25714; ({ const Value t48603[] = {get(K_25714, NM(48), SITE(30719)), Value(0.28)}; invoke(t48602, NM(233), SITE(30720), t48603, uint32_t(2)); }); }); set(c2_25723, NM(158), t48604, SITE(30721)); t48604; });
(void)({ const double t48605 = 0.8; set(c2_25723, NM(162), Value(t48605), SITE(30722)); t48605; });
(void)({ const Value t48606 = c2_25723; invoke(t48606, NM(163), SITE(30723), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// tar2 83425
Value f2929(Value K_25804) { Globals& G = *now_; 
if (truthy(({ const bool t48761 = !truthy(({ const Value t48760[] = {K_25804, TX(52)}; call(G.either_2503, undefined, t48760, uint32_t(2)); })); t48761 ? Value(t48761) : get(K_25804, NM(124), SITE(30838)); }))) {
return undefined;
}
const Value t48762 = K_25804; needObject(t48762); Value world_25805 = get(t48762, NM(119), SITE(30839)); Value box10_25806 = get(t48762, NM(82), SITE(30840)); Value right_25807 = get(t48762, NM(300), SITE(30841)); Value PX_25808 = get(t48762, NM(296), SITE(30842)); Value f3_25809 = get(t48762, NM(181), SITE(30843)); Value dz_25810 = get(t48762, NM(285), SITE(30844)); Value s2_25811 = get(t48762, NM(77), SITE(30845)); Value z_25812 = add(get(K_25804, NM(1473), SITE(30846)), Value(3.6)); double m3_25813 = (num(f3_25809) / num(add(z_25812, dz_25810))); double G16_25814 = 7.4; double a2_25815 = (std::floor(((num(s2_25811) - (({ Value t48764 = ({ const Value t48763[] = {s2_25811, z_25812}; call(PX_25808, undefined, t48763, uint32_t(2)); }); (num(t48764) - num(get(box10_25806, NM(7), SITE(30847)))); }) / m3_25813)) / G16_25814)) - 1.0); double b_25816 = (std::ceil((num(add(s2_25811, Value(((num(right_25807) - num(({ const Value t48765[] = {s2_25811, z_25812}; call(PX_25808, undefined, t48765, uint32_t(2)); }))) / m3_25813)))) / G16_25814)) + 1.0);
{ Box* i_25817 = box(Value(a2_25815));
for (bool t48766 = false;; t48766 = true) { if (t48766) { i_25817 = box(i_25817->v); (i_25817->v = Value((num(i_25817->v) + 1.0)));
 } if (!less(i_25817->v, Value(b_25816), 2)) break;
{
double X_25818 = (num(i_25817->v) * G16_25814); Value t_25821 = ({ const Value t48767[] = {K_25804, Value(X_25818), Value((X_25818 + 9.0))}; call(G.homeAt_310, undefined, t48767, uint32_t(3)); });
if (((!truthy(t_25821) || !truthy(({ const Value t48768 = K_25804; ({ const Value t48769[] = {Value(X_25818), Value(20.0)}; invoke(t48768, NM(305), SITE(30848), t48769, uint32_t(2)); }); }))) || ({ Value t48772 = f2930(0.0, world_25805, i_25817); less(t48772, Value((equal(get(({ const Value t48770 = world_25805; ({ const Value t48771[] = {Value(X_25818), Value(12.0)}; invoke(t48770, NM(53), SITE(30849), t48771, uint32_t(2)); }); }), NM(376), SITE(30850)), TX(2055)) ? 0.5 : 0.22)), 1); }))) {
continue;
}
Value k_25822 = ({ Value t48773 = listed({Value(0.0), TX(205), TX(205), Value(1.0), TX(1959), TX(2056), Value(12.0), TX(1284), TX(2057), TX(2058)}); element(t48773, double(i32((f2931(1.0, i_25817, world_25805) * 10.0)) | i32(0.0))); });
(void)({ const Value t48774[] = {K_25804, made(SHAPE(434), {k_25822, Value(X_25818), Value((less(f2930(2.0, world_25805, i_25817), Value(0.85), 0) ? 1.0 : (-1.0))), Value(0.0), Value(5.0), ({ Value t48775 = G.COATS4_2484; element(t48775, double(i32((f2931(3.0, i_25817, world_25805) * 8.0)) | i32(0.0))); }), Value(0.0), Value(1.0), Value(true)}), z_25812, Value(function(w2932, "", 1, {world_25805}, 2))}; call(G.park_2483, undefined, t48774, uint32_t(4)); });
}
} }
return undefined;
}
Value w2929(const Call& c) { (void)c;  return Value(f2929(c[0])); }
// function 84329
Value w2985(const Call& c) { (void)c;   const Value K_26340 = c.fn->held_()[0];  Value q2_26343 = c[0]; 
return Value(((equal(get(q2_26343, NM(56), SITE(31402)), TX(52)) && ({ double t50024 = (num(get(q2_26343, NM(77), SITE(31403))) - 700.0); less(Value(t50024), get(K_26340, NM(77), SITE(31404)), 0); })) && ({ Value t50025 = add(get(q2_26343, NM(75), SITE(31405)), Value(700.0)); less(t50025, get(K_26340, NM(77), SITE(31406)), 1); })));
}
// function 89496
Value w3104(const Call& c) { Globals& G = *now_; (void)c;   const Value thing2_27125 = c.fn->held_()[0]; const double X_27201 = num(c.fn->held_()[1]); const double z_27203 = num(c.fn->held_()[2]); const Value busy3_27120 = c.fn->held_()[3]; const Value time_27118 = c.fn->held_()[4]; const Value r_27200 = c.fn->held_()[5]; const Value K_27113 = c.fn->held_()[6]; const Value seen2_27123 = c.fn->held_()[7]; const Value Q2_27114 = c.fn->held_()[8];   
(void)f3088(TX(2128), Value(X_27201), Value(z_27203), Value(6.0), Value(3.0), Value(1.0), G.PLAY_2768, seen2_27123, K_27113, Q2_27114);
if (less(busy3_27120, Value(0.4), 1)) {
{ double e_27213 = 0.0;
for (; (e_27213 < 3.0); (e_27213 = (e_27213 + 1.0))) {
{
double u_27214 = (std::sin(({ double t52091 = (num(time_27118) * (0.5 + (0.2 * num(({ const Value t52090[] = {Value((6.0 + e_27213))}; call(r_27200, undefined, t52090, uint32_t(1)); }))))); (t52091 + (e_27213 * 2.0)); })) * 2.6);
(void)f3070(K_27113, Value((X_27201 + u_27214)), Value((z_27203 - 0.3)), ({ Obj* t52092 = object(7); copyInto(t52092, f3067(Value(std::floor((num(({ const Value t52093[] = {Value((9.0 + e_27213))}; call(r_27200, undefined, t52093, uint32_t(1)); })) * 1000000.0))))); t52092->put(NM(135), Value(0.62)); t52092->put(NM(336), Value((e_27213 == 1.0))); t52092->put(NM(111), Value(Jmod(({ double t52094 = (num(time_27118) * 6.0); (t52094 + e_27213); }), 10000.0))); t52092->put(NM(114), Value(((std::cos(({ double t52096 = (num(time_27118) * (0.5 + (0.2 * num(({ const Value t52095[] = {Value((6.0 + e_27213))}; call(r_27200, undefined, t52095, uint32_t(1)); }))))); (t52096 + (e_27213 * 2.0)); })) > 0.0) ? 1.0 : (-1.0)))); t52092->put(NM(145), Value(0.0)); t52092->put(NM(49), Value(e_27213)); Value{t52092}; }), MISSING);
}
} }
}
return undefined;
}
// G16 91644
Value f3298(Value X_28542, Value K_28532) { 
return ({ const Value t55215 = get(K_28532, NM(119), SITE(34669)); ({ const Value t55216[] = {X_28542}; invoke(t55215, NM(40), SITE(34670), t55216, uint32_t(1)); }); });
}
// function 92586
Value w3318(const Call& c) { (void)c;   const double N8_28676 = num(c.fn->held_()[0]); const Value x_28672 = c.fn->held_()[1];  Value __28679 = c[0]; Value q2_28680 = c[1]; 
double u_28681 = (((num(q2_28680) / (N8_28676 - 1.0)) * 2.0) - 1.0);
return listed({add(x_28672, Value((u_28681 * 1.95))), Value((2.22 + (0.42 * (1.0 - (u_28681 * u_28681)))))});
}
// function 92719
Value w3326(const Call& c) { (void)c;     Value v_28739 = c[0]; 
return Value((num(v_28739) * 0.62));
}
// fronts13 93555
Value f3362(Value K_29029) { Globals& G = *now_; 
Box* mat5_29046 = box();
if (!truthy(({ const Value t56218[] = {K_29029, TX(52)}; call(G.either2_2902, undefined, t56218, uint32_t(2)); }))) {
return undefined;
}
const Value t56219 = K_29029; needObject(t56219); Value world_29030 = get(t56219, NM(119), SITE(35315)); Value right_29031 = get(t56219, NM(300), SITE(35316)); Value box10_29032 = get(t56219, NM(82), SITE(35317)); Value PX_29033 = get(t56219, NM(296), SITE(35318)); Value PY_29034 = get(t56219, NM(297), SITE(35319)); Value f3_29035 = get(t56219, NM(181), SITE(35320)); Value dz_29036 = get(t56219, NM(285), SITE(35321)); Value s2_29037 = get(t56219, NM(77), SITE(35322)); Value around_29038 = get(t56219, NM(197), SITE(35323)); Value clearOf_29039 = get(t56219, NM(305), SITE(35324)); Value c2_29040 = get(t56219, NM(128), SITE(35325)); Value L3_29041 = get(t56219, NM(171), SITE(35326)); double z_29042 = 60.0; double m3_29043 = (num(f3_29035) / num(add(Value(z_29042), dz_29036))); double G16_29044 = 21.0; Value ink_29045 = ({ const Value t56220 = K_29029; ({ const Value t56221[] = {get(K_29029, NM(48), SITE(35327)), Value(0.7)}; invoke(t56220, NM(233), SITE(35328), t56221, uint32_t(2)); }); }); mat5_29046->v = Value(function(w3363, "mat5", 1, {K_29029, Value(reinterpret_cast<uint64_t>(mat5_29046), 0)}, 2));
(void)({ const Value t56222 = Value(function(w3364, "", 1, {K_29029, L3_29041}, 2)); set(mat5_29046->v, NM(1631), t56222, SITE(35329)); t56222; });
{ Box* i_29049 = box(Value((std::floor(((num(s2_29037) - ((({ Value t56225 = ({ const Value t56224[] = {s2_29037, Value(z_29042)}; call(PX_29033, undefined, t56224, uint32_t(2)); }); (num(t56225) - num(get(box10_29032, NM(7), SITE(35330)))); }) + 60.0) / m3_29043)) / G16_29044)) - 1.0)));
for (bool t56223 = false;; t56223 = true) { if (t56223) { i_29049 = box(i_29049->v); (i_29049->v = Value((num(i_29049->v) + 1.0)));
 } if (!({ Value t56227 = i_29049->v; less(t56227, Value(std::ceil((num(add(s2_29037, Value((((num(right_29031) - num(({ const Value t56226[] = {s2_29037, Value(z_29042)}; call(PX_29033, undefined, t56226, uint32_t(2)); }))) + 40.0) / m3_29043)))) / G16_29044))), 2); })) break;
{
double X_29050 = (num(i_29049->v) * G16_29044); Value r_29051 = Value(function(w3365, "r", 1, {world_29030, Value(reinterpret_cast<uint64_t>(i_29049), 0)}, 2)); Value t_29052 = ({ const Value t56228[] = {K_29029, Value(X_29050)}; call(G.homeAt_310, undefined, t56228, uint32_t(2)); });
if (truthy(({ const bool t56232 = ((!truthy(t_29052) || less(f3365(Value(0.0), world_29030, i_29049), Value(0.92), 1)) || !truthy(({ const Value t56229[] = {Value((X_29050 + (G16_29044 / 2.0))), Value(28.0)}; call(clearOf_29039, undefined, t56229, uint32_t(2)); }))); t56232 ? Value(t56232) : ({ const Value t56230 = around_29038; ({ const Value t56231[] = {Value(function(w3366, "", 1, {Value(X_29050), Value(G16_29044)}, 2))}; invoke(t56230, NM(55), SITE(35331), t56231, uint32_t(1)); }); }); }))) {
continue;
}
(void)({ const double t56233 = 0.9; set(c2_29040, NM(162), Value(t56233), SITE(35332)); t56233; });
(void)({ const Value t56234 = ink_29045; set(c2_29040, NM(158), t56234, SITE(35333)); t56234; });
Value P14_29053 = ({ const Value t56235[] = {K_29029, ({ const Value t56236[] = {Value(X_29050), Value(z_29042)}; call(PX_29033, undefined, t56236, uint32_t(2)); }), add(({ const Value t56237[] = {({ const Value t56238 = world_29030; ({ const Value t56239[] = {Value((X_29050 + (G16_29044 / 2.0)))}; invoke(t56238, NM(40), SITE(35334), t56239, uint32_t(1)); }); }), Value(z_29042)}; call(PY_29034, undefined, t56237, uint32_t(2)); }), Value(2.0)), Value(m3_29043), ink_29045}; call(G.pen5_2241, undefined, t56235, uint32_t(5)); });
(void)({ Value t56241 = i_29049->v; f3367(K_29029, P14_29053, r_29051, mat5_29046->v, num(t56241), G16_29044, ({ Value t56240 = G.SIGNS3_2923; element(t56240, Jmod((Jmod((num(i_29049->v) * 7.0), 17.0) + 17.0), 17.0)); })); });
}
} }
return undefined;
}
Value w3362(const Call& c) { (void)c;  return Value(f3362(c[0])); }
// h4 94505
Value f3387(double q2_29220, Value sd_29188, Box* i_29201, Value n3_29169) { Globals& G = *now_; 
return ({ const Value t56646[] = {sd_29188, Value((3400.0 + q2_29220)), i_29201->v, n3_29169}; call(G.hash_226, undefined, t56646, uint32_t(4)); });
}
// dice5 94655
Value f3399(Value world_29311, Value n3_29312, double i_29313, double X_29314) { Globals& G = *now_; 
Value M7_29315 = ({ const Value t56792 = ({ const Value t56795 = world_29311; Value t56794 = get(t56795, NM(1636), SITE(35653)); if (!truthy(t56794)) { t56794 = Value(object()); set(t56795, NM(1636), t56794, SITE(35654)); } t56794; }); const Value t56793 = n3_29312; Value t56791 = element(t56792, t56793); if (!truthy(t56791)) { t56791 = made(SHAPE(334), {({ const Value t56797 = ({ const Value t56796[] = {Value(1024.0)}; construct(global(NM(1286), SITE(35655)), t56796, uint32_t(1)); }); ({ const Value t56798[] = {Value((Jpow(2.0, 31.0) - 1.0))}; invoke(t56797, NM(161), SITE(35656), t56798, uint32_t(1)); }); }), Value(array())}); put(t56792, t56793, t56791); } t56791; }); double at14_29316 = double(i32(i_29313) & i32(1023.0));
if (equal(element(get(M7_29315, NM(110), SITE(35657)), at14_29316), Value(i_29313))) {
return element(get(M7_29315, NM(167), SITE(35658)), at14_29316);
}
Value sd_29317 = get(world_29311, NM(106), SITE(35659));
(void)({ const double t56799 = i_29313; put(get(M7_29315, NM(110), SITE(35660)), Value(at14_29316), Value(t56799)); t56799; });
return ({ Value t56807 = get(M7_29315, NM(167), SITE(35661)); ({ const Value t56806 = made(SHAPE(521), {Value(({ double t56802 = (num(({ const Value t56800[] = {sd_29317, add(Value(3580.0), n3_29312), Value((X_29314 / 90.0))}; call(G.noise_227, undefined, t56800, uint32_t(3)); })) * 0.7); (t56802 + (num(({ const Value t56801[] = {sd_29317, add(Value(3581.0), n3_29312), Value((X_29314 / 26.0))}; call(G.noise_227, undefined, t56801, uint32_t(3)); })) * 0.3)); })), ({ Value t56805 = ({ const Value t56803[] = {sd_29317, add(Value(3585.0), n3_29312), Value((X_29314 / 130.0))}; call(G.noise_227, undefined, t56803, uint32_t(3)); }); add(t56805, Value((0.3 * num(({ const Value t56804[] = {sd_29317, add(Value(3586.0), n3_29312), Value((X_29314 / 40.0))}; call(G.noise_227, undefined, t56804, uint32_t(3)); }))))); }), Value(array()), Value(array()), Value(array())}); put(t56807, Value(at14_29316), t56806); t56806; }); });
}
// function 95218
Value w3450(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_29724 = c.fn->held_()[0]; const double w_29725 = num(c.fn->held_()[1]); const Value s2_29727 = c.fn->held_()[2];  Value K2_29745 = c[0]; Value P15_29746 = c[1]; 
return ({ const Value t57840[] = {K2_29745, P15_29746, add(a2_29724, Value((w_29725 * 0.52))), Value(1.7), Value(0.52), Value(0.86), ({ const Value t57841[] = {listed({TX(2241), TX(2219), TX(2242)}), ({ const Value t57842[] = {s2_29727, Value(9.0)}; call(G.hash_226, undefined, t57842, uint32_t(2)); })}; call(G.pickOf2_3020, undefined, t57841, uint32_t(2)); }), ({ 0.0; undefined; }), ({ 0.0; undefined; }), Value(1.0)}; call(G.chochin_2978, undefined, t57840, uint32_t(10)); });
}
// function 96200
Value w3558(const Call& c) { (void)c;   const double a2_30412 = num(c.fn->held_()[0]); const double w_30413 = num(c.fn->held_()[1]);  Value __30434 = c[0]; Value e_30435 = c[1]; 
return listed({listed({Value(((a2_30412 + 0.5) + ((num(e_30435) * w_30413) * 0.055))), Value(0.0)}), listed({Value(((a2_30412 + 0.62) + ((num(e_30435) * w_30413) * 0.055))), Value(1.0)})});
}
// V3 102025
Value f3747(Value p_31995, Value u_31996, Value d_31997, Value out10_31889) { 
double r_31998 = f3746(p_31995); double k_31999 = (M_PI * num(u_31996));
return ({ double t63300 = ({ double t63299 = f3745(p_31995); (t63299 - ((r_31998 - num(d_31997)) * std::cos(k_31999))); }); f3734(p_31995, Value(t63300), Value((2.75 + ((2.95 - num(d_31997)) * Jpow(Jmax(0.0, std::sin(k_31999)), 0.92)))), out10_31889); });
}
// mend 104976
Value f3868(Value w_32935, Value P14_32936, Value at14_32937, double S03_32938, Value S110_32939) { Globals& G = *now_; 
Value lies3_32940 = (truthy(get(w_32935, NM(92), SITE(39296))) ? ({ Value t64317 = ({ const Value t64314[] = {w_32935}; call(G.siteOf_3331, undefined, t64314, uint32_t(1)); }); Value t64318 = ({ const Value t64315[] = {Value((S03_32938 - num(get(get(w_32935, NM(92), SITE(39288)), NM(77), SITE(39289))))), Value((-62.0))}; call(G.max10_3335, undefined, t64315, uint32_t(2)); }); Value t64319 = ({ const Value t64316[] = {Value((num(S110_32939) - num(get(get(w_32935, NM(92), SITE(39290)), NM(77), SITE(39291))))), get(get(w_32935, NM(92), SITE(39292)), NM(75), SITE(39293))}; call(G.min10_3334, undefined, t64316, uint32_t(2)); }); f3825(t64317, t64318, t64319, get(get(w_32935, NM(92), SITE(39294)), NM(1704), SITE(39295))); }) : null);
if (truthy(({ const Value t64321 = lies3_32940; !truthy(t64321) ? t64321 : Value(((!truthy(lengthOf(lies3_32940, SITE(39297))) || ({ double t64320 = (S03_32938 - num(get(get(w_32935, NM(92), SITE(39298)), NM(77), SITE(39299)))); less(Value(t64320), get(get(w_32935, NM(92), SITE(39300)), NM(75), SITE(39301)), 1); })) || ((num(S110_32939) - num(get(get(w_32935, NM(92), SITE(39302)), NM(77), SITE(39303)))) < (-62.0)))); }))) {
return null;
}
Value A3_32941 = (truthy(lies3_32940) ? made(SHAPE(587), {Value(function(w3869, "strips", 0, {}, 2)), Value(function(w3870, "marks", 0, {}, 2)), Value(function(w3871, "look", 0, {w_32935}, 2))}) : ({ const Value t64322[] = {w_32935}; call(G.ageOf_1365, undefined, t64322, uint32_t(1)); })); Value V3_32942 = Value(array()); double step4_32943 = ({ Value t64323 = get(element(P14_32936, 1.0), NM(77), SITE(39304)); (num(t64323) - num(get(element(P14_32936, 0.0), NM(77), SITE(39305)))); });







for (Walk t64324(({ const Value t64325 = A3_32941; ({ const Value t64326[] = {Value(S03_32938), S110_32939}; invoke(t64325, NM(1293), SITE(39306), t64326, uint32_t(2)); }); })); t64324.next();) { Value q2_33073 = t64324.now();
if (({ Value t64327 = get(q2_33073, NM(1294), SITE(39307)); !equal(t64327, ({ 0.0; undefined; })); })) {
{
{ Value s2_33074 = get(q2_33073, NM(95), SITE(39308));
for (; ({ Value t64329 = s2_33074; less(t64329, Value((num(get(q2_33073, NM(96), SITE(39309))) - 0.01)), 0); }); ) {
{
Value e_33075 = ({ const Value t64330[] = {get(q2_33073, NM(96), SITE(39310)), Value((num(add(({ const Value t64331[] = {Value(((num(s2_33074) / step4_32943) + 0.000001))}; call(G.floor7_3336, undefined, t64331, uint32_t(1)); }), Value(1.0))) * step4_32943))}; call(G.min10_3334, undefined, t64330, uint32_t(2)); }); Value c0_33077 = ({ Value t64332 = get(q2_33073, NM(181), SITE(39311)); f3874(t64332, f3891(s2_33074, q2_33073)); }); Value c1_33078 = ({ Value t64333 = get(q2_33073, NM(181), SITE(39312)); f3874(t64333, f3891(e_33075, q2_33073)); }); Value l0_33079 = ({ Value t64336 = s2_33074; f3872(t64336, ({ const Value t64334 = q2_33073; ({ const Value t64335[] = {s2_33074}; invoke(t64334, NM(1297), SITE(39313), t64335, uint32_t(1)); }); }), P14_32936, S03_32938, step4_32943, at14_32937); }); Value l1_33080 = ({ Value t64339 = s2_33074; f3872(t64339, ({ const Value t64337 = q2_33073; ({ const Value t64338[] = {s2_33074}; invoke(t64337, NM(1295), SITE(39314), t64338, uint32_t(1)); }); }), P14_32936, S03_32938, step4_32943, at14_32937); }); Value r0_33081 = f3872(e_33075, ({ const Value t64340 = q2_33073; ({ const Value t64341[] = {e_33075}; invoke(t64340, NM(1297), SITE(39315), t64341, uint32_t(1)); }); }), P14_32936, S03_32938, step4_32943, at14_32937); Value r12_33082 = f3872(e_33075, ({ const Value t64342 = q2_33073; ({ const Value t64343[] = {e_33075}; invoke(t64342, NM(1295), SITE(39316), t64343, uint32_t(1)); }); }), P14_32936, S03_32938, step4_32943, at14_32937);
(void)f3873(l1_33080, 0.0, 0.0, 0.0, c0_33077, V3_32942);
(void)f3873(l0_33079, 0.0, 0.0, 0.0, c0_33077, V3_32942);
(void)f3873(r0_33081, 0.0, 0.0, 0.0, c1_33078, V3_32942);
(void)f3873(l1_33080, 0.0, 0.0, 0.0, c0_33077, V3_32942);
(void)f3873(r0_33081, 0.0, 0.0, 0.0, c1_33078, V3_32942);
(void)f3873(r12_33082, 0.0, 0.0, 0.0, c1_33078, V3_32942);
(void)(s2_33074 = e_33075);
}
} }
}
} else {
if (truthy(get(q2_33073, NM(484), SITE(39317)))) {
{
Value l_33085 = listed({listed({get(q2_33073, NM(95), SITE(39318)), ({ const Value t64344 = q2_33073; ({ const Value t64345[] = {get(q2_33073, NM(95), SITE(39319))}; invoke(t64344, NM(1295), SITE(39320), t64345, uint32_t(1)); }); })})});
{ double s2_33086 = (num(({ const Value t64347[] = {Value(((num(get(q2_33073, NM(95), SITE(39321))) / step4_32943) + 0.01))}; call(G.ceil_3337, undefined, t64347, uint32_t(1)); })) * step4_32943);
for (; ({ double t64348 = s2_33086; less(Value(t64348), get(q2_33073, NM(96), SITE(39322)), 0); }); (void)(s2_33086 = (s2_33086 + step4_32943))) {
(void)({ const Value t64349 = l_33085; ({ const Value t64350[] = {listed({Value(s2_33086), ({ const Value t64351 = q2_33073; ({ const Value t64352[] = {Value(s2_33086)}; invoke(t64351, NM(1295), SITE(39323), t64352, uint32_t(1)); }); })})}; invoke(t64349, NM(2), SITE(39324), t64350, uint32_t(1)); }); });
} }
(void)({ const Value t64353 = l_33085; ({ const Value t64354[] = {listed({get(q2_33073, NM(96), SITE(39325)), ({ const Value t64355 = q2_33073; ({ const Value t64356[] = {get(q2_33073, NM(96), SITE(39326))}; invoke(t64355, NM(1295), SITE(39327), t64356, uint32_t(1)); }); })})}; invoke(t64353, NM(2), SITE(39328), t64354, uint32_t(1)); }); });
(void)f3887(l_33085, Value(0.05), listed({Value(0.6), Value(0.6), Value(0.6)}), undefined, step4_32943, S03_32938, S110_32939, V3_32942, P14_32936, at14_32937);
}
}
}
}
if (truthy(lies3_32940)) {
{

for (Walk t64357(lies3_32940); t64357.next();) { Value q2_33090 = t64357.now();
if (!truthy(get(q2_33090, NM(128), SITE(39329)))) {
if (truthy(get(q2_33090, NM(221), SITE(39330)))) { (void)({ Value t64358 = f3892(get(q2_33090, NM(221), SITE(39331)), w_32935); f3879(t64358, get(q2_33090, NM(181), SITE(39332)), w_32935, A3_32941, S03_32938, S110_32939, step4_32943, P14_32936, at14_32937, V3_32942); });
 } else { (void)({ Value t64359 = f3892(get(q2_33090, NM(183), SITE(39333)), w_32935); Value t64360 = get(q2_33090, NM(4), SITE(39334)); f3887(t64359, t64360, get(q2_33090, NM(181), SITE(39335)), undefined, step4_32943, S03_32938, S110_32939, V3_32942, P14_32936, at14_32937); });
 }
}
}
}
}
Value L3_32952 = Value(array());
{ Value j_33091 = ({ const Value t64362[] = {Value(((S03_32938 - 80.0) / G.CELL7_1340))}; call(G.floor7_3336, undefined, t64362, uint32_t(1)); });
for (; less(Value(({ Value t64363 = j_33091; (num(t64363) * G.CELL7_1340); })), S110_32939, 0); (j_33091 = Value((num(j_33091) + 1.0)))) {
for (Walk t64364(({ const Value t64365 = A3_32941; ({ const Value t64366[] = {j_33091}; invoke(t64365, NM(1012), SITE(39336), t64366, uint32_t(1)); }); })); t64364.next();) { Value m3_33092 = t64364.now();
{
if ((less(get(m3_33092, NM(96), SITE(39337)), Value(S03_32938), 0) || less(get(m3_33092, NM(95), SITE(39338)), S110_32939, 1))) {
continue;
}
if (equal(get(m3_33092, NM(122), SITE(39339)), TX(512))) {
(void)({ const Value t64367 = L3_32952; ({ const Value t64368[] = {m3_33092}; invoke(t64367, NM(2), SITE(39340), t64368, uint32_t(1)); }); });
} else {
{
(void)({ Value t64369 = get(m3_33092, NM(221), SITE(39341)); f3879(t64369, get(m3_33092, NM(181), SITE(39342)), w_32935, A3_32941, S03_32938, S110_32939, step4_32943, P14_32936, at14_32937, V3_32942); });
if (truthy(({ const bool t64370 = less(get(m3_33092, NM(206), SITE(39343)), Value(0.5), 1); t64370 ? Value(t64370) : get(m3_33092, NM(151), SITE(39344)); }))) {
(void)({ const Value t64371 = L3_32952; ({ const Value t64372[] = {made(SHAPE(588), {get(m3_33092, NM(221), SITE(39345)), Value(0.05), ({ const Value t64373 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t64374[] = {Value(function(w3894, "", 0, {m3_33092}, 2))}; invoke(t64373, NM(16), SITE(39346), t64374, uint32_t(1)); }); }), Value(1.0)})}; invoke(t64371, NM(2), SITE(39347), t64372, uint32_t(1)); }); });
}
}
}
}
}
} }
for (Walk t64375(L3_32952); t64375.next();) { Value m3_33093 = t64375.now();
(void)({ Value t64376 = get(m3_33093, NM(221), SITE(39348)); Value t64377 = get(m3_33093, NM(4), SITE(39349)); Value t64378 = get(m3_33093, NM(181), SITE(39350)); f3887(t64376, t64377, t64378, get(m3_33093, NM(382), SITE(39351)), step4_32943, S03_32938, S110_32939, V3_32942, P14_32936, at14_32937); });
}
return (truthy(lengthOf(V3_32942, SITE(39353))) ? ({ const Value t64379[] = {V3_32942}; construct(global(NM(510), SITE(39352)), t64379, uint32_t(1)); }) : null);
}
// function 107692
Value w4006(const Call& c) { (void)c;     Value a2_33838 = c[0]; Value b_33839 = c[1]; 
return Value((num(a2_33838) - num(b_33839)));
}
// y 108394
Value f4116(Value i_34479, Value Y_34465, double s2_34469) { 
return add(Y_34465, Value((s2_34469 * num(add(i_34479, Value(0.65))))));
}
// P14 109012
Value f4138(double a2_34634, double b_34635, double h0_34636, double h1_34637, Value c2_34638, double z_34639, Value K_34621, Value x_34631, Value e_34632) { if (missing(z_34639)) z_34639 = 0.0; 
return ({ const Value t67396 = K_34621; ({ const Value t67397[] = {add(x_34631, Value(a2_34634)), add(x_34631, Value(b_34635)), Value(h0_34636), Value(h1_34637), Value((num(e_34632) - z_34639)), c2_34638}; invoke(t67396, NM(341), SITE(41768), t67397, uint32_t(6)); }); });
}
// P14 109073
Value f4147(Value X_34683, Value d_34684, Value V3_34661, Value q2_34674) { 
return ({ Value t67478 = ({ const Value t67474 = V3_34661; ({ const Value t67475[] = {get(q2_34674, NM(83), SITE(41836))}; invoke(t67474, NM(83), SITE(41837), t67475, uint32_t(1)); }); }); add(t67478, Value(({ double t67477 = ({ double t67476 = (num(X_34683) - num(get(q2_34674, NM(83), SITE(41838)))); (t67476 * num(get(V3_34661, NM(235), SITE(41839)))); }); (t67477 * f4145(d_34684)); }))); });
}
// function 112796
Value w4339(const Call& c) { (void)c;     Value i_35850 = c[0]; 
return Value(less(i_35850, Value(0.0), 3));
}
// function 112827
Value w4345(const Call& c) { (void)c;     Value v_35877 = c[0]; 
return v_35877;
}
// at 113025
Value w4378(const Call& c) { Globals& G = *now_; (void)c;   const double k_36042 = num(c.fn->held_()[0]); const double W8_36043 = num(c.fn->held_()[1]); const Value top2_36047 = c.fn->held_()[2]; const Value low9_36048 = c.fn->held_()[3];  Value x_36064 = c[0]; 
Value i_36065 = ({ const Value t69625[] = {Value(Jround(((num(x_36064) * k_36042) + 4.0))), Value(4.0), Value((W8_36043 - 5.0))}; call(G.clamp4_222, undefined, t69625, uint32_t(3)); });
Value t_36066 = element(top2_36047, i_36065);
for (Walk t69626(listed({Value((num(i_36065) - 1.0)), add(i_36065, Value(1.0))})); t69626.next();) { Value e_36067 = t69626.now();
(void)(t_36066 = Value(({ Value t69628 = t_36066; Jmax(num(t69628), num(({ const Value t69627 = element(top2_36047, e_36067); !t69627.none() ? t69627 : Value(0.0); }))); })));
}
return listed({t_36066, element(low9_36048, i_36065)});
}
// f3 113031
Value f4380(double i2_36072, double H6_36044, Value top2_36047, double k_36042, Value d_36045, double W8_36043) { 
double y_36073 = Jround(((H6_36044 - 2.0) - (num(element(top2_36047, i2_36072)) * k_36042)));
return ({ Value t69632 = element(top2_36047, i2_36072); add(t69632, Value((({ double t69631 = (f4381(y_36073, H6_36044, d_36045, W8_36043, i2_36072) - 1.0); (t69631 + f4381((y_36073 - 1.0), H6_36044, d_36045, W8_36043, i2_36072)); }) / k_36042))); });
}
// function 113047
Value w4385(const Call& c) { (void)c;     Value p_36092 = c[0]; 
return listed({element(p_36092, 0.0), element(p_36092, 1.0)});
}
// function 113489
Value w4470(const Call& c) { (void)c;   const Value base10_36346 = c.fn->held_()[0];  Value __36544 = c[0]; Value i_36545 = c[1]; 
return add(base10_36346, i_36545);
}
// wide 113506
Value w4478(const Call& c) { (void)c;   const Value X__36367 = c.fn->held_()[0]; const Value skin3_36368 = c.fn->held_()[1]; const Value W8_36343 = c.fn->held_()[2]; const Value E2_36100 = c.fn->held_()[3]; const Value len2_36112 = c.fn->held_()[4];  Value y_36564 = c[0]; 
return f4452(y_36564, ({ const Value t70941 = skin3_36368; ({ const Value t70942[] = {y_36564}; invoke(t70941, NM(359), SITE(43843), t70942, uint32_t(1)); }); }), W8_36343, E2_36100, len2_36112);
}
// function 113863
Value w4549(const Call& c) { (void)c;   const Value len2_36112 = c.fn->held_()[0];  Value a2_37066 = c[0]; 
return Value((({ double t71145 = (num(len2_36112) / 2.0); (t71145 - num(get(a2_37066, NM(7), SITE(43929)))); }) / 100.0));
}
// strip5 137183
Value f4701(Value r_37867, Value w_37868, double a0_37869, double a1_37870, Value fill_37871, double side7_37872, double inner2_37873, Value x_37837, Value P14_37845, Value B12_37840) { if (missing(side7_37872)) side7_37872 = 1.0; if (missing(inner2_37873)) inner2_37873 = 0.0; 
(void)({ const Value t73263 = x_37837; invoke(t73263, NM(159), SITE(45100), nullptr, uint32_t(0)); });
{ double a2_37874 = a0_37869;
for (; (a2_37874 <= (a1_37870 + 0.1)); (void)(a2_37874 = (a2_37874 + 4.0))) {
{
const Value t73265 = listOf(f4700(r_37867, a2_37874, B12_37840)); Value h4_37875 = element(t73265, 0.0); Value z_37876 = element(t73265, 1.0);
(void)({ const Value t73266 = x_37837; ({ Arr* t73267 = array(1); spread(t73267, ({ const Value t73268[] = {Value((side7_37872 * num(w_37868))), h4_37875, z_37876}; call(P14_37845, undefined, t73268, uint32_t(3)); })); const Value t73267r = invoke(t73266, NM(165), SITE(45101), t73267->a, uint32_t(t73267->n)); keep(t73267); t73267r; }); });
}
} }
{ double a2_37877 = a1_37870;
for (; (a2_37877 >= (a0_37869 - 0.1)); (void)(a2_37877 = (a2_37877 - 4.0))) {
{
const Value t73270 = listOf(f4700(r_37867, a2_37877, B12_37840)); Value h4_37878 = element(t73270, 0.0); Value z_37879 = element(t73270, 1.0);
(void)({ const Value t73271 = x_37837; ({ Arr* t73272 = array(1); spread(t73272, ({ const Value t73273[] = {Value(((side7_37872 * inner2_37873) - num((truthy(inner2_37873) ? Value(0.0) : w_37868)))), h4_37878, z_37879}; call(P14_37845, undefined, t73273, uint32_t(3)); })); const Value t73272r = invoke(t73271, NM(165), SITE(45102), t73272->a, uint32_t(t73272->n)); keep(t73272); t73272r; }); });
}
} }
(void)({ const Value t73274 = x_37837; invoke(t73274, NM(164), SITE(45103), nullptr, uint32_t(0)); });
(void)({ const Value t73275 = fill_37871; set(x_37837, NM(25), t73275, SITE(45104)); t73275; });
(void)({ const Value t73276 = x_37837; invoke(t73276, NM(161), SITE(45105), nullptr, uint32_t(0)); });
return undefined;
}
// fell 151312
Value f4819(Value s2_38685, Value c2_38686, Value where_38687, Box* stamp3_38577, Box* note2_38570) { Globals& G = *now_; 
Value D9_38688 = ({ Value t74683 = G.DOOMED_93; element(t74683, get(c2_38686, NM(1929), SITE(46089))); });
(void)({ const double t74684 = 0.0; put(c2_38686, get(D9_38688, NM(503), SITE(46090)), Value(t74684)); t74684; });
Value d_38689 = get(get(s2_38685, NM(1926), SITE(46091)), NM(1929), SITE(46092));
if (truthy(d_38689)) {
(void)({ const Value t74685 = global(NM(50), SITE(46093)); ({ const Value t74686[] = {d_38689, made(SHAPE(697), {TX(2753), add(({ const Value t74687[] = {s2_38685}; call(stamp3_38577->v, undefined, t74687, uint32_t(1)); }), Value(1.0))})}; invoke(t74685, NM(427), SITE(46094), t74686, uint32_t(2)); }); });
}
(void)({ const Value t74688[] = {s2_38685, ({ const Value t74689 = element(get(D9_38688, NM(1930), SITE(46095)), where_38687); truthy(t74689) ? t74689 : get(get(D9_38688, NM(1930), SITE(46096)), NM(412), SITE(46097)); }), TX(2754)}; call(note2_38570->v, undefined, t74688, uint32_t(3)); });
return get(D9_38688, NM(1931), SITE(46098));
}
Value w4819(const Call& c) { (void)c; Box* stamp3_38577 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* note2_38570 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f4819(c[0], c[1], c[2], stamp3_38577, note2_38570)); }
// function 151065
Value w4870(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_38836 = c.fn->held_()[0];  Value k2_38838 = c[0]; 
return Value(({ Value t75123 = get(element(G.DOOMED_93, k2_38838), NM(6), SITE(46579)); equal(t75123, get(c2_38836, NM(110), SITE(46580))); }));
}
// function 151434
Value w4918(const Call& c) { (void)c;   const Value keep4_38956 = c.fn->held_()[0]; Box* money2_38597 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value done2_38954 = c.fn->held_()[2]; const Value at14_38955 = c.fn->held_()[3];  Value x_38957 = c[0]; 
return made(SHAPE(732), {(truthy(({ const bool t75480 = equal(get(x_38957, NM(49), SITE(46880)), TX(51)); !t75480 ? Value(t75480) : keep4_38956; })) ? get(get(x_38957, NM(638), SITE(46877)), NM(64), SITE(46878)) : get(x_38957, NM(64), SITE(46879))), get(x_38957, NM(37), SITE(46881)), (truthy(({ const Value t75490 = ({ const bool t75489 = equal(get(x_38957, NM(49), SITE(46894)), TX(51)); !t75489 ? Value(t75489) : keep4_38956; }); !truthy(t75490) ? t75490 : Value(!truthy(get(get(x_38957, NM(638), SITE(46895)), NM(1958), SITE(46896)))); })) ? TX(2) : ({ const Value t75487 = ({ const Value t75485 = listed({(truthy(get((truthy(({ const bool t75483 = equal(get(x_38957, NM(49), SITE(46886)), TX(51)); !t75483 ? Value(t75483) : keep4_38956; })) ? get(x_38957, NM(638), SITE(46885)) : x_38957), NM(477), SITE(46887))) ? ({ const Value t75481[] = {get((truthy(({ const bool t75482 = equal(get(x_38957, NM(49), SITE(46883)), TX(51)); !t75482 ? Value(t75482) : keep4_38956; })) ? get(x_38957, NM(638), SITE(46882)) : x_38957), NM(477), SITE(46884))}; call(money2_38597->v, undefined, t75481, uint32_t(1)); }) : TX(2)), f4916(get((truthy(({ const bool t75484 = equal(get(x_38957, NM(49), SITE(46889)), TX(51)); !t75484 ? Value(t75484) : keep4_38956; })) ? get(x_38957, NM(638), SITE(46888)) : x_38957), NM(1958), SITE(46890)))}); ({ const Value t75486[] = {global(NM(501), SITE(46891))}; invoke(t75485, NM(52), SITE(46892), t75486, uint32_t(1)); }); }); ({ const Value t75488[] = {TX(2680)}; invoke(t75487, NM(17), SITE(46893), t75488, uint32_t(1)); }); })), ({ const Value t75491 = done2_38954; ({ const Value t75492[] = {get(x_38957, NM(49), SITE(46897))}; invoke(t75491, NM(277), SITE(46898), t75492, uint32_t(1)); }); }), Value(equal(get(x_38957, NM(49), SITE(46899)), at14_38955))});
}
// useCars 152751
Value f4970(Value list5_39127, Value mixed_39128) { Globals& G = *now_; if (missing(mixed_39128)) mixed_39128 = Value(array()); 
(void)(G.T3_4620 = ({ const Value t75826 = global(NM(50), SITE(47235)); ({ const Value t75827[] = {({ const Value t75831 = ({ const Value t75829 = ({ Arr* t75828 = array(2); spread(t75828, list5_39127); spread(t75828, mixed_39128); Value{t75828}; }); ({ const Value t75830[] = {G.withShort_6745}; invoke(t75829, NM(16), SITE(47236), t75830, uint32_t(1)); }); }); ({ const Value t75832[] = {Value(function(w4971, "", 1, {}, 2))}; invoke(t75831, NM(16), SITE(47237), t75832, uint32_t(1)); }); })}; invoke(t75826, NM(1082), SITE(47238), t75827, uint32_t(1)); }); }));
for (Keys t75833(G.LATER_4616); t75833.next();) { Value i_39133 = t75833.now();
if (truthy(element(G.T3_4620, i_39133))) {
{
(void)({ Value t75835 = G.CARS4_4615; ({ const Value t75834 = element(G.LATER_4616, i_39133); put(t75835, i_39133, t75834); t75834; }); });
Value g_39134 = ({ Value t75837; t75837 = ({ const Value t75839 = ({ Value t75838 = G.GROUPS2_4653; element(t75838, element(G.LATERGROUP_4618, i_39133)); }); if (t75839.none()) goto L75836; get(t75839, NM(1391), SITE(47239)); }); L75836: t75837; });
if (truthy(({ const Value t75842 = g_39134; !truthy(t75842) ? t75842 : Value(!truthy(({ const Value t75840 = g_39134; ({ const Value t75841[] = {Value(num(i_39133))}; invoke(t75840, NM(277), SITE(47240), t75841, uint32_t(1)); }); }))); }))) {
(void)({ const Value t75843 = g_39134; ({ const Value t75844[] = {Value(num(i_39133))}; invoke(t75843, NM(2), SITE(47241), t75844, uint32_t(1)); }); });
}
}
}
}
for (Keys t75845(G.LATERGUESTS_4617); t75845.next();) { Value i_39135 = t75845.now();
if (truthy(element(G.T3_4620, i_39135))) {
(void)({ Value t75847 = G.GUESTS_4619; ({ const Value t75846 = element(G.LATERGUESTS_4617, i_39135); put(t75847, i_39135, t75846); t75846; }); });
}
}
for (Walk t75848(mixed_39128); t75848.next();) { const Value t75849 = t75848.now(); needObject(t75849); Value i_39136 = get(t75849, NM(110), SITE(47242));
{
Value b_39137 = ({ Value t75851 = G.CARS4_4615; element(t75851, ({ const Value t75850[] = {i_39136}; call(G.bodyOf_89, undefined, t75850, uint32_t(1)); })); }); Value k_39138 = ({ const Value t75852[] = {i_39136}; call(G.kitOf_94, undefined, t75852, uint32_t(1)); }); Value q2_39139 = element(G.KITS_92, k_39138); bool d_39140 = !truthy(q2_39139);
if (!truthy(b_39137)) {
continue;
}
double more7_39141 = (truthy(({ Value t75855; t75855 = ({ const Value t75856 = q2_39139; if (t75856.none()) goto L75854; get(t75856, NM(2013), SITE(47244)); }); L75854: t75855; })) ? ((-num(get(b_39137, NM(2012), SITE(47243)))) * 0.4) : (truthy(q2_39139) ? Jround((num(({ const Value t75853[] = {k_39138}; call(G.partsOf2_4573, undefined, t75853, uint32_t(1)); })) * 0.3)) : 0.0)); Value x_39142 = ({ Value t75858; t75858 = ({ const Value t75859 = q2_39139; if (t75859.none()) goto L75857; get(t75859, NM(1380), SITE(47245)); }); L75857: t75858; }); bool keep4_39143 = equal(({ Value t75861; t75861 = ({ const Value t75862 = q2_39139; if (t75862.none()) goto L75860; get(t75862, NM(1379), SITE(47246)); }); L75860: t75861; }), i_39136);
(void)({ const Value t75863 = global(NM(50), SITE(47247)); ({ const Value t75864[] = {G.CARS4_4615, i_39136, made(SHAPE(745), {Value(false), Value(true), (d_39140 ? ({ const Value t75865[] = {get(b_39137, NM(2016), SITE(47248)), Value((num(get(b_39137, NM(2012), SITE(47249))) * 0.3)), get(b_39137, NM(1916), SITE(47250)), get(b_39137, NM(82), SITE(47251)), get(b_39137, NM(2017), SITE(47252)), get(b_39137, NM(1918), SITE(47253)), get(b_39137, NM(750), SITE(47254)), Value(9.0), get(b_39137, NM(395), SITE(47255)), get(b_39137, NM(56), SITE(47256)), get(b_39137, NM(94), SITE(47257)), get(b_39137, NM(543), SITE(47258)), Value(1.0), Value(0.0)}; call(G.row5_4614, undefined, t75865, uint32_t(14)); }) : ({ const Value t75866[] = {add(get(b_39137, NM(2016), SITE(47259)), Value(more7_39141)), add(get(b_39137, NM(2012), SITE(47260)), Value(more7_39141)), get(x_39142, NM(1916), SITE(47261)), (keep4_39143 ? (truthy(({ Value t75868; t75868 = get(({ const Value t75871 = ({ const Value t75869 = get(q2_39139, NM(626), SITE(47264)); ({ const Value t75870[] = {Value(function(w4975, "", 1, {}, 2))}; invoke(t75869, NM(355), SITE(47265), t75870, uint32_t(1)); }); }); if (t75871.none()) goto L75867; get(t75871, NM(638), SITE(47266)); }), NM(1971), SITE(47267)); L75867: t75868; })) ? Value(Jround((num(get(x_39142, NM(82), SITE(47262))) * 0.6))) : get(b_39137, NM(82), SITE(47263))) : get(x_39142, NM(82), SITE(47268))), get(x_39142, NM(2017), SITE(47269)), get(x_39142, NM(1918), SITE(47270)), get(b_39137, NM(750), SITE(47271)), Value(9.0), get(b_39137, NM(395), SITE(47272)), get(b_39137, NM(56), SITE(47273)), get(b_39137, NM(94), SITE(47274)), get(x_39142, NM(543), SITE(47275)), Value(1.0), Value(0.0)}; call(G.row5_4614, undefined, t75866, uint32_t(14)); }))})}; invoke(t75863, NM(1490), SITE(47276), t75864, uint32_t(3)); }); });
}
}
if (truthy(lengthOf(mixed_39128, SITE(47277)))) {
(void)({ Value t75877 = G.GROUPS2_4653; ({ const Value t75876 = made(SHAPE(746), {TX(3011), ({ const Value t75874 = ({ const Value t75872 = mixed_39128; ({ const Value t75873[] = {Value(function(w4976, "", 1, {}, 2))}; invoke(t75872, NM(52), SITE(47278), t75873, uint32_t(1)); }); }); ({ const Value t75875[] = {Value(function(w4977, "", 1, {}, 2))}; invoke(t75874, NM(16), SITE(47279), t75875, uint32_t(1)); }); }), Value(80.0), listed({Value(1800.0), Value(600.0), Value(250.0)}), Value(7.0)}); set(t75877, NM(2020), t75876, SITE(47280)); t75876; }); });
}
return undefined;
}
// function 152752
Value w4974(const Call& c) { (void)c;     Value d_39132 = c[0]; 
return ({ const Value t75884 = get(d_39132, NM(1318), SITE(47299)); truthy(t75884) ? t75884 : Value(0.3); });
}
// othersRun 154815
Value f5108(Value s2_39607, Value e_39608, Value mine5_39609) { Globals& G = *now_; 
Value l_39610 = get(e_39608, NM(2101), SITE(48719)); Value next3_39611 = Value(array());
{ double k_39612 = 0.0;
for (; ({ double t77513 = k_39612; less(Value(t77513), lengthOf(l_39610, SITE(48720)), 0); }); (void)(k_39612 = (k_39612 + 2.0))) {
{
Value x_39613 = element(l_39610, k_39612); Value y_39614 = element(l_39610, (k_39612 + 1.0));
if ((equal(x_39613, TX(2880)) || equal(y_39614, TX(2880)))) {
{
(void)({ const Value t77514 = next3_39611; ({ const Value t77515[] = {mine5_39609}; invoke(t77514, NM(2), SITE(48721), t77515, uint32_t(1)); }); });
continue;
}
}
Value w_39615 = (truthy(y_39614) ? f5112(s2_39607, e_39608, x_39613, y_39614) : x_39613);
if (equal(get(e_39608, NM(56), SITE(48722)), TX(528))) {
(void)({ const Value t77516[] = {s2_39607, e_39608, w_39615, Value(10.0)}; call(G.gain_4828, undefined, t77516, uint32_t(4)); });
}
(void)({ const Value t77517 = next3_39611; ({ const Value t77518[] = {w_39615}; invoke(t77517, NM(2), SITE(48723), t77518, uint32_t(1)); }); });
}
} }
return next3_39611;
}
// callAfter 154880
Value f5119(Value a2_39655, Value b_39656) { 

if (({ Value t77652 = f5120(b_39656); less(t77652, f5120(a2_39655), 1); })) {
return TX(3329);
}
if (truthy(({ const bool t77654 = (less(get(b_39656, NM(885), SITE(48890)), Value(0.0), 0) && less(get(a2_39655, NM(885), SITE(48891)), Value(0.0), 3)); t77654 ? Value(t77654) : ({ const Value t77653 = get(get(b_39656, NM(1926), SITE(48892)), NM(1931), SITE(48893)); !truthy(t77653) ? t77653 : Value(!truthy(get(get(a2_39655, NM(1926), SITE(48894)), NM(1931), SITE(48895)))); }); }))) {
return TX(3330);
}
if (truthy(({ const Value t77657 = ({ const Value t77656 = ({ const Value t77655 = get(a2_39655, NM(2035), SITE(48896)); !truthy(t77655) ? t77655 : Value(equal(get(get(a2_39655, NM(2035), SITE(48897)), NM(1756), SITE(48898)), TX(512))); }); !truthy(t77656) ? t77656 : f5121(b_39656); }); !truthy(t77657) ? t77657 : Value(less(get(get(b_39656, NM(2035), SITE(48899)), NM(2008), SITE(48900)), Value(1.0), 1)); }))) {
return TX(3331);
}

if ((({ Value t77658 = f5122(b_39656); less(t77658, f5122(a2_39655), 1); }) && !equal(({ Value t77660; t77660 = ({ const Value t77661 = get(b_39656, NM(2035), SITE(48901)); if (t77661.none()) goto L77659; get(t77661, NM(56), SITE(48902)); }); L77659: t77660; }), TX(3228)))) {
return TX(3332);
}
return null;
}
// function 158093
Value w5394(const Call& c) { (void)c;   const Value s2_40532 = c.fn->held_()[0];  Value p2_40635 = c[0]; 
(void)({ const Value t80612 = p2_40635; ({ const Value t80613[] = {Value(0.37), Value(0.45), Value(0.5)}; invoke(t80612, NM(315), SITE(51289), t80613, uint32_t(3)); }); });
{ double r_40636 = 0.0;
for (; (r_40636 < 5.0); (r_40636 = (r_40636 + 1.0))) {
{ double c2_40637 = 0.0;
for (; ({ double t80616 = c2_40637; (t80616 < (6.0 - double(i32(r_40636) & i32(1.0)))); }); (c2_40637 = (c2_40637 + 1.0))) {
if (({ double t80619 = ({ double t80617 = (r_40636 * 6.0); (t80617 + c2_40637); }); (t80619 < (28.0 - num(({ const Value t80618 = get(s2_40532, NM(2070), SITE(51290)); truthy(t80618) ? t80618 : Value(0.0); })))); })) {
(void)({ const Value t80620 = p2_40635; ({ const Value t80621[] = {Value(({ double t80622 = (0.07 + (c2_40637 * 0.122)); (t80622 + (truthy(double(i32(r_40636) & i32(1.0))) ? 0.061 : 0.0)); })), Value((0.06 + (r_40636 * 0.105))), Value(0.058), ({ Value t80624 = listed({TX(4052), TX(4053), TX(4054)}); element(t80624, Jmod(({ double t80623 = r_40636; (t80623 + c2_40637); }), 3.0)); }), TX(4055), Value(0.014)}; invoke(t80620, NM(112), SITE(51291), t80621, uint32_t(6)); }); });
}
} }
} }
return undefined;
}
// function 158468
Value w5421(const Call& c) { (void)c;   const Value t_40695 = c.fn->held_()[0];  Value p3_40712 = c[0]; 
(void)({ const Value t80788 = p3_40712; ({ const Value t80789[] = {Value(0.0), Value(0.0), Value(function(w5422, "", 1, {t_40695}, 2)), Value(0.0), Value(1.1)}; invoke(t80788, NM(431), SITE(51390), t80789, uint32_t(5)); }); });
(void)({ const Value t80790 = p3_40712; ({ const Value t80791[] = {Value(0.0), Value(0.02), Value(0.16), listed({Value(255.0), Value(220.0), Value(140.0)}), Value(0.5)}; invoke(t80790, NM(314), SITE(51391), t80791, uint32_t(5)); }); });
return undefined;
}
// function 158951
Value w5462(const Call& c) { (void)c;   const double W8_40831 = num(c.fn->held_()[0]); const Value dim12_40819 = c.fn->held_()[1]; const Value D9_40817 = c.fn->held_()[2];  Value p2_40898 = c[0]; 
(void)({ const Value t81285 = p2_40898; ({ const Value t81286[] = {Value((-0.7)), Value(0.0), Value((W8_40831 + 1.4)), Value(2.62), ({ const Value t81287[] = {get(D9_40817, NM(341), SITE(51655))}; call(dim12_40819, undefined, t81287, uint32_t(1)); })}; invoke(t81285, NM(126), SITE(51656), t81286, uint32_t(5)); }); });
(void)({ const Value t81288 = p2_40898; ({ const Value t81289[] = {Value((-0.8)), Value(2.62), Value((W8_40831 + 1.6)), Value(0.14), ({ const Value t81290[] = {TX(4127)}; call(dim12_40819, undefined, t81290, uint32_t(1)); })}; invoke(t81288, NM(126), SITE(51657), t81289, uint32_t(5)); }); });
for (Walk t81291(listed({listed({Value(0.0), Value((-0.62))}), listed({Value(1.0), Value((2.0 - 0.9))}), listed({Value(2.0), Value(2.82)})})); t81291.next();) { const Value t81292 = listOf(t81291.now()); Value n3_40899 = element(t81292, 0.0); Value a2_40900 = element(t81292, 1.0);
{
(void)({ const Value t81293 = p2_40898; ({ const Value t81294[] = {Value((num(a2_40900) - 0.05)), Value(0.0), Value((1.66 + 0.1)), Value(2.12), ({ const Value t81295[] = {TX(4128)}; call(dim12_40819, undefined, t81295, uint32_t(1)); })}; invoke(t81293, NM(126), SITE(51658), t81294, uint32_t(5)); }); });
(void)({ const Value t81296 = p2_40898; ({ const Value t81297[] = {a2_40900, Value(0.02), Value(1.66), Value(2.03), ({ const Value t81298[] = {element(listed({TX(4129), get(D9_40817, NM(861), SITE(51659)), TX(4130)}), n3_40899)}; call(dim12_40819, undefined, t81298, uint32_t(1)); })}; invoke(t81296, NM(126), SITE(51660), t81297, uint32_t(5)); }); });
{ double y_40901 = 0.16;
for (; (y_40901 < 2.0); (void)(y_40901 = (y_40901 + 0.16))) {
(void)({ const Value t81300 = p2_40898; ({ const Value t81301[] = {listed({listed({a2_40900, Value(y_40901)}), listed({add(a2_40900, Value(1.66)), Value(y_40901)})}), TX(4131), Value(0.012)}; invoke(t81300, NM(183), SITE(51661), t81301, uint32_t(3)); }); });
} }
(void)({ const Value t81302 = p2_40898; ({ const Value t81303[] = {add(a2_40900, Value(0.75)), Value(0.92), Value(0.16), Value(0.05), ({ const Value t81304[] = {TX(1661)}; call(dim12_40819, undefined, t81304, uint32_t(1)); })}; invoke(t81302, NM(126), SITE(51662), t81303, uint32_t(5)); }); });
if (!equal(n3_40899, Value(1.0))) {
(void)({ const Value t81305 = p2_40898; ({ const Value t81306[] = {Value(toStr(add(Value(16.0), n3_40899))), add(a2_40900, Value(0.83)), Value(2.2), Value(0.16), ({ const Value t81307[] = {TX(4132)}; call(dim12_40819, undefined, t81307, uint32_t(1)); })}; invoke(t81305, NM(122), SITE(51663), t81306, uint32_t(5)); }); });
}
}
}
(void)({ const Value t81308 = p2_40898; ({ const Value t81309[] = {TX(4133), Value(2.4), Value(1.62), Value(0.1), ({ const Value t81310[] = {TX(4132)}; call(dim12_40819, undefined, t81310, uint32_t(1)); })}; invoke(t81308, NM(122), SITE(51664), t81309, uint32_t(5)); }); });
(void)({ const Value t81311 = p2_40898; ({ const Value t81312[] = {TX(4134), Value(2.4), Value(1.5), Value(0.1), ({ const Value t81313[] = {TX(4135)}; call(dim12_40819, undefined, t81313, uint32_t(1)); })}; invoke(t81311, NM(122), SITE(51665), t81312, uint32_t(5)); }); });
return undefined;
}
// function 159027
Value w5470(const Call& c) { Globals& G = *now_; (void)c;   const Value dim12_40819 = c.fn->held_()[0];  Value p2_40920 = c[0]; 
for (Walk t81431(listed({Value(0.04), Value(2.12)})); t81431.next();) { Value a2_40921 = t81431.now();
(void)({ const Value t81432 = p2_40920; ({ const Value t81433[] = {a2_40921, Value(0.0), Value(0.05), Value(2.05), ({ const Value t81434[] = {TX(1661)}; call(dim12_40819, undefined, t81434, uint32_t(1)); })}; invoke(t81432, NM(126), SITE(51706), t81433, uint32_t(5)); }); });
}
(void)({ const Value t81435 = p2_40920; ({ const Value t81436[] = {listed({listed({Value((-0.1)), Value(1.98)}), listed({Value(2.3), Value(1.98)}), listed({Value(1.9), Value(2.5)}), listed({Value(0.3), Value(2.5)})}), ({ const Value t81437[] = {TX(4162)}; call(dim12_40819, undefined, t81437, uint32_t(1)); })}; invoke(t81435, NM(221), SITE(51707), t81436, uint32_t(2)); }); });
{ double a2_40922 = (-0.1);
for (; (a2_40922 < 2.2); (void)(a2_40922 = (a2_40922 + 0.3))) {
(void)({ const Value t81439 = p2_40920; ({ const Value t81440[] = {listed({listed({Value(a2_40922), Value(1.98)}), listed({Value((a2_40922 + 0.3)), Value(1.98)}), listed({Value((a2_40922 + 0.15)), Value(1.84)})}), ({ const Value t81441[] = {TX(4162)}; call(dim12_40819, undefined, t81441, uint32_t(1)); }), G.INK11_5017, Value(0.008)}; invoke(t81439, NM(221), SITE(51708), t81440, uint32_t(4)); }); });
} }
(void)({ const Value t81442 = p2_40920; ({ const Value t81443[] = {Value(0.35), Value(0.72), Value(1.4), Value(0.05), ({ const Value t81444[] = {TX(4163)}; call(dim12_40819, undefined, t81444, uint32_t(1)); })}; invoke(t81442, NM(126), SITE(51709), t81443, uint32_t(5)); }); });
for (Walk t81445(listed({Value(0.45), Value(1.6)})); t81445.next();) { Value a2_40923 = t81445.now();
(void)({ const Value t81446 = p2_40920; ({ const Value t81447[] = {listed({listed({a2_40923, Value(0.0)}), listed({a2_40923, Value(0.72)})}), ({ const Value t81448[] = {TX(1636)}; call(dim12_40819, undefined, t81448, uint32_t(1)); }), Value(0.03)}; invoke(t81446, NM(183), SITE(51710), t81447, uint32_t(3)); }); });
}
(void)({ const Value t81449 = p2_40920; ({ const Value t81450[] = {Value(1.2), Value(0.77), Value(function(w5471, "", 1, {}, 2))}; invoke(t81449, NM(431), SITE(51711), t81450, uint32_t(3)); }); });
(void)({ const Value t81451 = p2_40920; ({ const Value t81452[] = {Value(0.8), Value(0.77), Value(function(w5472, "", 1, {}, 2))}; invoke(t81451, NM(431), SITE(51712), t81452, uint32_t(3)); }); });
(void)({ const Value t81453 = p2_40920; ({ const Value t81454[] = {Value(1.75), Value(0.31), Value(function(w5473, "", 1, {dim12_40819}, 2))}; invoke(t81453, NM(431), SITE(51713), t81454, uint32_t(3)); }); });
return undefined;
}
// choose2 162248
Value f5862(Value mem_42201, Value who4_42202, Value when_42203, Value visit3_42204, Value rnd5_42205) { Globals& G = *now_; if (missing(rnd5_42205)) rnd5_42205 = get(global(NM(14), SITE(53363)), NM(1270), SITE(53364)); 
Value l_42206 = ({ const Value t84216[] = {who4_42202, when_42203}; call(G.about_5168, undefined, t84216, uint32_t(2)); });
if (!truthy(lengthOf(l_42206, SITE(53365)))) {
return null;
}
Value fresh4_42207 = ({ const Value t84217 = l_42206; ({ const Value t84218[] = {Value(function(w5863, "", 1, {visit3_42204, mem_42201}, 2))}; invoke(t84217, NM(52), SITE(53366), t84218, uint32_t(1)); }); }); Value old3_42208 = ({ const Value t84220 = ({ Arr* t84219 = array(1); spread(t84219, l_42206); Value{t84219}; }); ({ const Value t84221[] = {Value(function(w5864, "", 2, {mem_42201}, 2))}; invoke(t84220, NM(67), SITE(53367), t84221, uint32_t(1)); }); });
Value id_42209 = (truthy(lengthOf(fresh4_42207, SITE(53369))) ? element(fresh4_42207, double(i32(({ Value t84222 = call(rnd5_42205, undefined, nullptr, uint32_t(0)); (num(t84222) * num(lengthOf(fresh4_42207, SITE(53368)))); })) | i32(0.0))) : null);
if (equal(id_42209, null)) {
return null;
}
(void)({ const Value t84223 = visit3_42204; put(mem_42201, id_42209, t84223); t84223; });
return ({ const Value t84224 = id_42209; truthy(t84224) ? t84224 : element(old3_42208, 0.0); });
}
// visit2 162672
Value f5866(Value mem_42218, Value room8_42219, Value q2_42220) { Globals& G = *now_; 
Value n3_42221 = ({ Value t84247 = ({ const Value t84245 = mem_42218; Value t84244 = get(t84245, NM(2261), SITE(53374)); if (!truthy(t84244)) { t84244 = Value(object()); set(t84245, NM(2261), t84244, SITE(53375)); } t84244; }); ({ const Value t84246 = add(({ const Value t84243 = element(get(mem_42218, NM(2261), SITE(53373)), room8_42219); truthy(t84243) ? t84243 : Value(0.0); }), Value(1.0)); put(t84247, room8_42219, t84246); t84246; }); }); Value R3_42222 = ({ const Value t84248[] = {({ Value t84253 = ({ double t84250 = (num(n3_42221) * 7.0); add(Value(t84250), ({ const Value t84249 = element(made(SHAPE(998), {Value(3.0), Value(5.0), Value(11.0)}), room8_42219); truthy(t84249) ? t84249 : Value(0.0); })); }); add(t84253, Value((num(({ const Value t84252 = mem_42218; Value t84251 = get(t84252, NM(106), SITE(53376)); if (!truthy(t84251)) { t84251 = Value(1.0); set(t84252, NM(106), t84251, SITE(53377)); } t84251; })) * 101.0))); })}; call(G.seeded_5183, undefined, t84248, uint32_t(1)); }); Value told5_42223 = ({ const Value t84255 = mem_42218; Value t84254 = get(t84255, NM(1984), SITE(53378)); if (!truthy(t84254)) { t84254 = Value(object()); set(t84255, NM(1984), t84254, SITE(53379)); } t84254; }); Value rare4_42224 = ({ const Value t84257 = mem_42218; Value t84256 = get(t84257, NM(1431), SITE(53380)); if (!truthy(t84256)) { t84256 = Value(object()); set(t84257, NM(1431), t84256, SITE(53381)); } t84256; }); Value said_42225 = ({ const Value t84259 = mem_42218; Value t84258 = get(t84259, NM(2039), SITE(53382)); if (!truthy(t84258)) { t84258 = Value(object()); set(t84259, NM(2039), t84258, SITE(53383)); } t84258; }); Value may_42226 = ({ const Value t84260 = element(G.ROOMS2_5178, room8_42219); ({ const Value t84261[] = {Value(function(w5867, "", 1, {n3_42221, told5_42223, q2_42220}, 2))}; invoke(t84260, NM(52), SITE(53384), t84261, uint32_t(1)); }); }); Value stories_42227 = Value(array());
while (truthy(({ const bool t84262 = less(lengthOf(stories_42227, SITE(53385)), Value(2.0), 0); !t84262 ? Value(t84262) : lengthOf(may_42226, SITE(53386)); }))) {
(void)({ const Value t84263 = stories_42227; ({ Arr* t84264 = array(1); spread(t84264, ({ const Value t84265 = may_42226; ({ const Value t84266[] = {Value(double(i32(({ Value t84267 = call(R3_42222, undefined, nullptr, uint32_t(0)); (num(t84267) * num(lengthOf(may_42226, SITE(53387)))); })) | i32(0.0))), Value(1.0)}; invoke(t84265, NM(318), SITE(53388), t84266, uint32_t(2)); }); })); const Value t84264r = invoke(t84263, NM(2), SITE(53389), t84264->a, uint32_t(t84264->n)); keep(t84264); t84264r; }); });
}
for (Walk t84268(stories_42227); t84268.next();) { Value k_42231 = t84268.now();
(void)({ const Value t84269 = n3_42221; put(told5_42223, k_42231, t84269); t84269; });
}
Value found2_42228 = null;
Value at14_42229 = ({ const Value t84272 = ({ const Value t84270 = global(NM(50), SITE(53390)); ({ const Value t84271[] = {G.RARE4_5179}; invoke(t84270, NM(442), SITE(53391), t84271, uint32_t(1)); }); }); ({ const Value t84273[] = {Value(function(w5868, "", 1, {room8_42219}, 2))}; invoke(t84272, NM(52), SITE(53392), t84273, uint32_t(1)); }); });
for (Walk t84274(at14_42229); t84274.next();) { Value k_42233 = t84274.now();
{
Value p_42234 = call(R3_42222, undefined, nullptr, uint32_t(0));
double long5_42235 = (num(n3_42221) - num(({ const Value t84275 = element(rare4_42224, k_42233); !t84275.none() ? t84275 : Value(0.0); })));
if (truthy(({ const bool t84280 = ((!truthy(found2_42228) && less(p_42234, Value((num(element(element(G.RARE4_5179, k_42233), 1.0)) * (1.0 + (Jmax(0.0, (long5_42235 - 90.0)) / 45.0)))), 0)) && ((num(n3_42221) - num(({ const Value t84276 = element(rare4_42224, k_42233); !t84276.none() ? t84276 : Value((-99.0)); }))) >= 40.0)); !t84280 ? Value(t84280) : ({ const Value t84277 = element(G.RARE4_5179, k_42233); const Value t84278 = element(t84277, Value(2.0)); ({ const Value t84279[] = {q2_42220}; call(t84278, t84277, t84279, uint32_t(1)); }); }); }))) {
{
(void)(found2_42228 = k_42233);
(void)({ const Value t84281 = n3_42221; put(rare4_42224, k_42233, t84281); t84281; });
}
}
}
}
return made(SHAPE(999), {n3_42221, room8_42219, stories_42227, found2_42228, f5862(said_42225, ({ const Value t84285 = ({ Value t84283; t84283 = ({ const Value t84284 = element(G.OWN9_5127, room8_42219); if (t84284.none()) goto L84282; get(t84284, NM(1357), SITE(53393)); }); L84282: t84283; }); truthy(t84285) ? t84285 : room8_42219; }), TX(4540), n3_42221, R3_42222), R3_42222, Value((truthy(get(q2_42220, NM(2225), SITE(53398))) ? (equal(({ const Value t84286 = get(q2_42220, NM(2225), SITE(53394)); invoke(t84286, NM(2264), SITE(53395), nullptr, uint32_t(0)); }), Value(3.0)) && equal(({ const Value t84287 = get(q2_42220, NM(2225), SITE(53396)); invoke(t84287, NM(2265), SITE(53397), nullptr, uint32_t(0)); }), Value(1.0))) : false)), ({ Value t84288 = listed({TX(3315), TX(4429), TX(4424)}); element(t84288, Jmod(num(n3_42221), 3.0)); })});
}
// add10 166649
Value f5981(Value m3_42726, Value k_42727, Value P14_42703, Box* t_42719) { 
(void)({ const Value t85153 = get(P14_42703, NM(520), SITE(54096)); ({ const Value t85154[] = {listed({t_42719->v, m3_42726})}; invoke(t85153, NM(2), SITE(54097), t85154, uint32_t(1)); }); });
(void)({ const Value t85155 = get(P14_42703, NM(2116), SITE(54098)); ({ const Value t85156[] = {listed({t_42719->v, k_42727, Value((equal(k_42727, TX(951)) ? 0.0 : (equal(k_42727, TX(673)) ? (-5.0) : 4.0))), Value((equal(k_42727, TX(673)) ? 0.5 : 0.75))})}; invoke(t85155, NM(2), SITE(54099), t85156, uint32_t(1)); }); });
return undefined;
}
// T4 169073
Value f5994(Value q2_42822, double W8_42823, double w_42818, Value p_42809, Value k_42816) { if (missing(W8_42823)) W8_42823 = w_42818; 
return ({ const Value t85402 = p_42809; ({ const Value t85403[] = {q2_42822, k_42816, Value(W8_42823)}; invoke(t85402, NM(255), SITE(54311), t85403, uint32_t(3)); }); });
}
// sets 172775
Value f6025() { Globals& G = *now_; 
(void)({ Value t85697 = G.strip4_5576; ({ const Value t85696 = get(get(G.S36_5584, NM(2327), SITE(54569)), NM(1452), SITE(54570)); set(t85697, NM(1452), t85696, SITE(54571)); t85696; }); });
Value mic_42908 = (truthy(({ const bool t85703 = G.afoot_5596; t85703 ? Value(t85703) : ({ const bool t85702 = equal(get(G.S36_5584, NM(726), SITE(54573)), Value(2.0)); !t85702 ? Value(t85702) : ({ Value t85699; t85699 = ({ const Value t85701 = ({ Value t85700 = G.ART_1315; element(t85700, get(G.S36_5584, NM(110), SITE(54574))); }); if (t85701.none()) goto L85698; get(t85701, NM(1092), SITE(54575)); }); L85698: t85699; }); }); })) ? Value(0.0) : get(G.S36_5584, NM(726), SITE(54572)));
(void)({ const Value t85704 = G.voice2_5194; ({ const Value t85705[] = {made(SHAPE(1054), {get(get(G.S36_5584, NM(588), SITE(54576)), NM(360), SITE(54577)), Value((num(get(G.S36_5584, NM(2330), SITE(54578))) / 0.9))})}; invoke(t85704, NM(179), SITE(54579), t85705, uint32_t(1)); }); });
(void)({ const Value t85706 = G.tale2_5556; ({ const Value t85707[] = {made(SHAPE(1054), {get(get(G.S36_5584, NM(588), SITE(54580)), NM(360), SITE(54581)), Value((num(get(G.S36_5584, NM(2330), SITE(54582))) / 0.9))})}; invoke(t85706, NM(179), SITE(54583), t85707, uint32_t(1)); }); });
(void)({ const Value t85708 = G.station4_5568; ({ const Value t85709[] = {made(SHAPE(1055), {get(get(G.S36_5584, NM(588), SITE(54584)), NM(2331), SITE(54585)), get(get(G.S36_5584, NM(588), SITE(54586)), NM(119), SITE(54587)), Value((num(get(G.S36_5584, NM(2330), SITE(54588))) / 0.9)), mic_42908})}; invoke(t85708, NM(179), SITE(54589), t85709, uint32_t(1)); }); });
(void)({ const Value t85710 = G.radio2_5569; ({ const Value t85711[] = {made(SHAPE(1056), {get(get(G.S36_5584, NM(588), SITE(54590)), NM(2332), SITE(54591)), Value((num(get(G.S36_5584, NM(2330), SITE(54592))) / 0.9)), (truthy(({ const bool t85716 = equal(mic_42908, Value(2.0)); !t85716 ? Value(t85716) : ({ Value t85713; t85713 = ({ const Value t85715 = ({ Value t85714 = G.ART_1315; element(t85714, get(G.S36_5584, NM(110), SITE(54593))); }); if (t85715.none()) goto L85712; get(t85715, NM(371), SITE(54594)); }); L85712: t85713; }); })) ? Value(3.0) : mic_42908)})}; invoke(t85710, NM(179), SITE(54595), t85711, uint32_t(1)); }); });
(void)({ const Value t85717 = G.stand7_5567; ({ const Value t85718[] = {made(SHAPE(1057), {Value((({ Value t85719 = get(get(G.S36_5584, NM(588), SITE(54596)), NM(1689), SITE(54597)); (num(t85719) * num(get(G.S36_5584, NM(2330), SITE(54598)))); }) / 0.9)), get(get(G.S36_5584, NM(2286), SITE(54599)), NM(1689), SITE(54600)), mic_42908})}; invoke(t85717, NM(179), SITE(54601), t85718, uint32_t(1)); }); });
(void)({ Value t85721 = G.pa_5566; ({ const bool t85720 = equal(get(get(G.S36_5584, NM(588), SITE(54602)), NM(2333), SITE(54603)), Value(0.0)); set(t85721, NM(854), Value(t85720), SITE(54604)); t85720; }); });
(void)({ const Value t85730 = ({ Arr* t85722 = array(24); spread(t85722, ({ const Value t85723[] = {call(G.ruled2_5658, undefined, nullptr, uint32_t(0))}; call(G.toSim_4016, undefined, t85723, uint32_t(1)); })); spread(t85722, (truthy(({ const bool t85724 = equal(get(G.S36_5584, NM(1019), SITE(54605)), TX(2787)); !t85724 ? Value(t85724) : get(G.S36_5584, NM(422), SITE(54606)); })) ? listed({listed({Value(38.0), Value(0.0)})}) : Value(array()))); t85722->push(listed({Value(39.0), get(G.S36_5584, NM(1738), SITE(54607))})); t85722->push(listed({Value(26.0), get(get(G.S36_5584, NM(588), SITE(54608)), NM(94), SITE(54609))})); t85722->push(listed({Value(27.0), get(get(G.S36_5584, NM(588), SITE(54610)), NM(2334), SITE(54611))})); t85722->push(listed({Value(15.0), get(get(G.S36_5584, NM(588), SITE(54612)), NM(1757), SITE(54613))})); t85722->push(listed({Value(18.0), get(get(G.S36_5584, NM(588), SITE(54614)), NM(1696), SITE(54615))})); t85722->push(listed({Value(25.0), Value(((equal(get(G.S36_5584, NM(1019), SITE(54618)), TX(2201)) || G.airless_5597) ? 0.0 : ({ Value t85725 = get(get(G.S36_5584, NM(588), SITE(54616)), NM(273), SITE(54617)); (num(t85725) * num(G.thin_5598)); })))})); t85722->push(listed({Value(45.0), (equal(get(G.S36_5584, NM(1019), SITE(54621)), TX(2201)) ? Value(0.0) : get(get(G.S36_5584, NM(588), SITE(54619)), NM(412), SITE(54620)))})); t85722->push(listed({Value(84.0), Value(equal(get(G.S36_5584, NM(1019), SITE(54622)), TX(2201)))})); t85722->push(listed({Value(85.0), get(get(G.S36_5584, NM(588), SITE(54623)), NM(412), SITE(54624))})); t85722->push(listed({Value(80.0), get(get(G.S36_5584, NM(588), SITE(54625)), NM(35), SITE(54626))})); t85722->push(listed({Value(81.0), get(get(G.S36_5584, NM(588), SITE(54627)), NM(35), SITE(54628))})); t85722->push(listed({Value(82.0), get(get(G.S36_5584, NM(588), SITE(54629)), NM(787), SITE(54630))})); t85722->push(listed({Value(98.0), (equal(get(G.S36_5584, NM(1019), SITE(54633)), TX(2201)) ? Value(0.0) : get(get(G.S36_5584, NM(588), SITE(54631)), NM(119), SITE(54632)))})); t85722->push(listed({Value(79.0), Value((G.airless_5597 ? 0.0 : ({ Value t85726 = get(get(G.S36_5584, NM(588), SITE(54634)), NM(417), SITE(54635)); (num(t85726) * num(G.thin_5598)); })))})); t85722->push(listed({Value(87.0), Value(G.aside5_5595)})); t85722->push(listed({Value(78.0), get(get(G.S36_5584, NM(588), SITE(54636)), NM(2156), SITE(54637))})); t85722->push(listed({Value(21.0), (truthy(({ const Value t85728 = ({ const Value t85727 = call(G.racing_5608, undefined, nullptr, uint32_t(0)); !truthy(t85727) ? t85727 : get(get(G.S36_5584, NM(2286), SITE(54640)), NM(1689), SITE(54641)); }); !truthy(t85728) ? t85728 : Value(!truthy(get(G.stand7_5567, NM(1879), SITE(54642)))); })) ? get(get(G.S36_5584, NM(588), SITE(54638)), NM(1689), SITE(54639)) : Value(0.0))})); t85722->push(listed({Value(22.0), (truthy(call(G.racing_5608, undefined, nullptr, uint32_t(0))) ? get(get(G.S36_5584, NM(588), SITE(54643)), NM(2333), SITE(54644)) : Value(0.0))})); t85722->push(listed({Value(4.0), (truthy(({ const bool t85729 = G.afoot_5596; t85729 ? Value(t85729) : get(G.host3_5565, NM(1278), SITE(54646)); })) ? Value(0.0) : get(G.S36_5584, NM(726), SITE(54645)))})); t85722->push(listed({Value(5.0), get(G.S36_5584, NM(2330), SITE(54647))})); t85722->push(listed({Value(2.0), Value((truthy(get(G.S36_5584, NM(2324), SITE(54648))) ? 1.0 : 0.0))})); t85722->push(listed({Value(12.0), get(get(get(G.S36_5584, NM(930), SITE(54649)), NM(2117), SITE(54650)), NM(2051), SITE(54651))})); Value{t85722}; }); ({ const Value t85731[] = {Value(function(w6026, "", 1, {}, 2))}; invoke(t85730, NM(21), SITE(54652), t85731, uint32_t(1)); }); });
return undefined;
}
Value w6025(const Call& c) { (void)c;  return Value(f6025()); }
// function 175727
Value w6096(const Call& c) { Globals& G = *now_; (void)c;   Box* t_43163 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double dt_43162 = num(c.fn->held_()[1]);   
return ({ const Value t87361 = G.strip4_5576; ({ const Value t87362[] = {t_43163->v, f6035(t_43163->v), Value(dt_43162)}; invoke(t87361, NM(307), SITE(56463), t87362, uint32_t(3)); }); });
}
// slim 650
Value w6186(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t87980[] = {Value((num(global(NM(9), SITE(57090))) * 0.065)), Value(52.0), Value(62.0)}; call(G.clamp_34, undefined, t87980, uint32_t(3)); });
}
// pos 745
double f6212(Value q2_43478, Value low9_43466, Value top2_43463, Value cw_43435) { Globals& G = *now_; 
return (num(({ const Value t88152[] = {Value(({ double t88153 = (num(q2_43478) - num(low9_43466)); (t88153 / (num(top2_43463) - num(low9_43466))); }))}; call(G.clamp_34, undefined, t88152, uint32_t(1)); })) * num(cw_43435));
}
// set 962
Value w6235(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value car3_43612 = c[0]; Value stock_43613 = c[1]; Value tuned_43614 = c[2]; 
(void)({ const Value t88466 = car3_43612; set(self, NM(930), t88466, SITE(57515)); t88466; });
(void)({ const Value t88467 = stock_43613; set(self, NM(2478), t88467, SITE(57516)); t88467; });
(void)({ const Value t88468 = tuned_43614; set(self, NM(2312), t88468, SITE(57517)); t88468; });
Value k_43615 = Value(function(w6236, "k", 1, {}, 2)); Value all6_43616 = ({ const Value t88469 = listed({stock_43613, tuned_43614}); ({ const Value t88470[] = {global(NM(501), SITE(57518))}; invoke(t88469, NM(52), SITE(57519), t88470, uint32_t(1)); }); });
(void)({ const Value t88473 = ({ const Value t88471 = all6_43616; ({ const Value t88472[] = {k_43615}; invoke(t88471, NM(16), SITE(57520), t88472, uint32_t(1)); }); }); set(self, NM(1842), t88473, SITE(57521)); t88473; });
(void)({ const Value t88481 = listed({Value((num(({ const Value t88474 = global(NM(14), SITE(57522)); ({ Arr* t88475 = array(1); spread(t88475, ({ const Value t88476 = get(self, NM(1842), SITE(57523)); invoke(t88476, NM(637), SITE(57524), nullptr, uint32_t(0)); })); const Value t88475r = invoke(t88474, NM(288), SITE(57525), t88475->a, uint32_t(t88475->n)); keep(t88475); t88475r; }); })) * 1.15)), Value((num(({ const Value t88477 = global(NM(14), SITE(57526)); ({ Arr* t88478 = array(1); spread(t88478, ({ const Value t88479 = all6_43616; ({ const Value t88480[] = {Value(function(w6238, "", 1, {}, 2))}; invoke(t88479, NM(472), SITE(57527), t88480, uint32_t(1)); }); })); const Value t88478r = invoke(t88477, NM(288), SITE(57528), t88478->a, uint32_t(t88478->n)); keep(t88478); t88478r; }); })) * 1.15))}); set(self, NM(13), t88481, SITE(57529)); t88481; });
(void)({ const Value t88484 = ({ const Value t88482 = global(NM(14), SITE(57530)); ({ Arr* t88483 = array(2); t88483->push(Value((num(get(car3_43612, NM(1845), SITE(57531))) * 1.06))); spread(t88483, (truthy(tuned_43614) ? get(tuned_43614, NM(0), SITE(57532)) : listed({Value(0.0)}))); const Value t88483r = invoke(t88482, NM(288), SITE(57533), t88483->a, uint32_t(t88483->n)); keep(t88483); t88483r; }); }); set(self, NM(2479), t88484, SITE(57534)); t88484; });
(void)({ const bool t88485 = true; set(get(self, NM(77), SITE(57535)), NM(2361), Value(t88485), SITE(57536)); t88485; });
return undefined;
}
// function 968
Value w6238(const Call& c) { (void)c;     Value d_43620 = c[0]; 
return get(d_43620, NM(1), SITE(57540));
}
// clear2 1136
Value f6267(Value l2_43787, double H6_43770, Value clk2_43698, Value mix40_43699, Value a0_43754, Value a1_43755, double n3_43769, Value x_43750, Value r_43752, Value q2_43760, Value y_43751, Value st4_43759, Value fit3_43764) { 
return ({ const Value t88700 = l2_43787; ({ const Value t88701[] = {Value(function(w6268, "", 2, {l2_43787, Value(H6_43770), clk2_43698, mix40_43699, a0_43754, a1_43755, Value(n3_43769), x_43750, r_43752, q2_43760, y_43751, st4_43759, fit3_43764}, 2))}; invoke(t88700, NM(304), SITE(57717), t88701, uint32_t(1)); }); });
}
// max 1303
Value w6281(const Call& c) { (void)c;     Value r_43874 = c[0]; 
return Value(((std::ceil(((num(r_43874) * 1.15) / 1000.0)) * 1000.0) + 1000.0));
}
// function 1967
Value w6329(const Call& c) { (void)c;   const Value p_44187 = c.fn->held_()[0];  const Value t89906 = listOf(c[0]); Value c2_44198 = element(t89906, 0.0); Value on13_44199 = element(t89906, 1.0); Value i_44200 = c[1]; 
return ({ const Value t89907 = p_44187; ({ const Value t89908[] = {Value(((-64.0) + (num(i_44200) * 17.0))), Value(79.0), Value(12.0), Value(6.0), Value(1.4), (truthy(on13_44199) ? c2_44198 : TX(5475))}; invoke(t89907, NM(82), SITE(58421), t89908, uint32_t(6)); }); });
}
// function 2935
Value w6414(const Call& c) { (void)c;   const Value p_44806 = c.fn->held_()[0];  const Value t91408 = listOf(c[0]); Value c2_44817 = element(t91408, 0.0); Value on13_44818 = element(t91408, 1.0); Value i_44819 = c[1]; 
return ({ const Value t91409 = p_44806; ({ const Value t91410[] = {Value((-4.6)), Value((6.0 + (num(i_44819) * 14.0))), Value(9.2), Value(9.0), Value(1.6), (truthy(on13_44818) ? c2_44817 : TX(5708))}; invoke(t91409, NM(82), SITE(59283), t91410, uint32_t(6)); }); });
}
// heat 3846
Value w6451(const Call& c) { (void)c;     Value p_45026 = c[0]; Value x_45027 = c[1]; Value y_45028 = c[2]; Value h4_45029 = c[3]; Value c2_45030 = c[4]; Value w_45031 = c[5]; 
double q2_45032 = (num(h4_45029) / 2.0);
(void)({ const Value t91852 = p_45026; ({ const Value t91853[] = {c2_45030, w_45031, x_45027, Value((num(y_45028) - q2_45032)), x_45027, add(y_45028, Value((q2_45032 * 0.3)))}; invoke(t91852, NM(48), SITE(59543), t91853, uint32_t(6)); }); });
(void)({ const Value t91854 = p_45026; ({ const Value t91855[] = {c2_45030, w_45031, x_45027, Value((num(y_45028) - (q2_45032 * 0.8))), add(x_45027, Value((q2_45032 * 0.5))), Value((num(y_45028) - (q2_45032 * 0.8)))}; invoke(t91854, NM(48), SITE(59544), t91855, uint32_t(6)); }); });
(void)({ const Value t91856 = p_45026; ({ const Value t91857[] = {c2_45030, w_45031, x_45027, Value((num(y_45028) - (q2_45032 * 0.3))), add(x_45027, Value((q2_45032 * 0.5))), Value((num(y_45028) - (q2_45032 * 0.3)))}; invoke(t91856, NM(48), SITE(59545), t91857, uint32_t(6)); }); });
(void)({ const Value t91858 = p_45026; ({ const Value t91859[] = {x_45027, add(y_45028, Value((q2_45032 * 0.35))), Value((q2_45032 * 0.26)), c2_45030}; invoke(t91858, NM(231), SITE(59546), t91859, uint32_t(4)); }); });
for (Walk t91860(listed({Value((-1.0)), Value(1.0)})); t91860.next();) { Value m3_45033 = t91860.now();
(void)({ const Value t91861 = p_45026; ({ const Value t91862[] = {c2_45030, w_45031, add(x_45027, Value(((num(m3_45033) * q2_45032) * 0.45))), add(y_45028, Value((q2_45032 * 0.55))), add(x_45027, Value(((num(m3_45033) * q2_45032) * 0.75))), add(y_45028, Value((q2_45032 * 0.4))), add(x_45027, Value((num(m3_45033) * q2_45032))), add(y_45028, Value((q2_45032 * 0.55)))}; invoke(t91861, NM(48), SITE(59547), t91862, uint32_t(8)); }); });
}
(void)({ const Value t91863 = p_45026; ({ const Value t91864[] = {c2_45030, w_45031, Value((num(x_45027) - q2_45032)), add(y_45028, Value(q2_45032)), Value((num(x_45027) - (q2_45032 * 0.5))), add(y_45028, Value((q2_45032 * 0.82))), x_45027, add(y_45028, Value(q2_45032)), add(x_45027, Value((q2_45032 * 0.5))), add(y_45028, Value((q2_45032 * 0.82))), add(x_45027, Value(q2_45032)), add(y_45028, Value(q2_45032))}; invoke(t91863, NM(48), SITE(59548), t91864, uint32_t(12)); }); });
return undefined;
}
// snail 3888
Value w6456(const Call& c) { (void)c;     Value p_45064 = c[0]; Value x_45065 = c[1]; Value y_45066 = c[2]; Value h4_45067 = c[3]; Value c2_45068 = c[4]; Value w_45069 = c[5]; 
double q2_45070 = (num(h4_45067) / 2.0);
(void)({ const Value t91898 = p_45064; ({ const Value t91899[] = {Value((num(x_45065) - (q2_45070 * 0.2))), add(y_45066, Value((q2_45070 * 0.15))), Value((q2_45070 * 0.72)), w_45069, c2_45068}; invoke(t91898, NM(47), SITE(59569), t91899, uint32_t(5)); }); });
(void)({ const Value t91900 = p_45064; ({ const Value t91901[] = {Value((num(x_45065) - (q2_45070 * 0.2))), add(y_45066, Value((q2_45070 * 0.15))), Value((q2_45070 * 0.22)), c2_45068}; invoke(t91900, NM(231), SITE(59570), t91901, uint32_t(4)); }); });
(void)({ const Value t91902 = p_45064; ({ const Value t91903[] = {c2_45068, w_45069, Value((num(x_45065) - (q2_45070 * 0.2))), Value((num(y_45066) - (q2_45070 * 0.57))), add(x_45065, Value(q2_45070)), Value((num(y_45066) - (q2_45070 * 0.57))), add(x_45065, Value(q2_45070)), add(y_45066, Value((q2_45070 * 0.05))), add(x_45065, Value((q2_45070 * 0.5))), add(y_45066, Value((q2_45070 * 0.05)))}; invoke(t91902, NM(48), SITE(59571), t91903, uint32_t(10)); }); });
return undefined;
}
// function 5710
Value w6629(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value p_46047 = c.fn->held_()[0]; const Value S37_46048 = c.fn->held_()[1];  Value i_46051 = c[0]; Value f3_46052 = c[1]; 
return ({ const Value t94560 = self; ({ const Value t94561[] = {p_46047, f3_46052, (({ double t94562 = (num(f3_46052) * num(get(S37_46048, NM(288), SITE(61279)))); less(Value(t94562), get(S37_46048, NM(1097), SITE(61280)), 3); }) ? TX(6148) : TX(6149))}; invoke(t94560, NM(1602), SITE(61281), t94561, uint32_t(3)); }); });
}
// hole5 5763
Value f6640(Value x_46086, Value y_46087, Value r_46088, Value p_46082) { 
(void)({ const Value t94624 = p_46082; ({ const Value t94625[] = {x_46086, y_46087, add(r_46088, Value(6.0)), ({ const Value t94626 = p_46082; ({ const Value t94627[] = {Value(0.0), Value(((num(y_46087) - num(r_46088)) - 6.0)), Value(0.0), add(add(y_46087, r_46088), Value(6.0)), TX(6164), TX(6163)}; invoke(t94626, NM(1062), SITE(61331), t94627, uint32_t(6)); }); })}; invoke(t94624, NM(231), SITE(61332), t94625, uint32_t(4)); }); });
(void)({ const Value t94628 = p_46082; ({ const Value t94629[] = {x_46086, y_46087, add(r_46088, Value(1.5)), TX(6162)}; invoke(t94628, NM(231), SITE(61333), t94629, uint32_t(4)); }); });
(void)({ const Value t94630 = p_46082; ({ const Value t94631[] = {x_46086, y_46087, r_46088, TX(6165), TX(6166)}; invoke(t94630, NM(683), SITE(61334), t94631, uint32_t(5)); }); });
return undefined;
}
// live 5918
Value w6655(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_46149 = c[0]; Value S37_46150 = c[1]; Value D9_46151 = c[2]; Value v_46152 = c[3]; 
(void)({ const Value t94852[] = {Value(46.0), Value(function(w6656, "", 2, {v_46152, S37_46150, p_46149, self}, 2))}; call(G.rowOf_137, undefined, t94852, uint32_t(2)); });
(void)({ const Value t94853 = p_46149; ({ const Value t94854[] = {get(v_46152, NM(899), SITE(61467)), Value(24.0), Value(64.0), Value(30.0), TX(6193), TX(6192), made(SHAPE(1116), {Value(3.0), Value(78.0)})}; invoke(t94853, NM(2516), SITE(61468), t94854, uint32_t(7)); }); });
(void)({ const Value t94855 = p_46149; ({ const Value t94856[] = {get(v_46152, NM(2517), SITE(61469)), Value(75.0), Value(73.0), Value(8.6), TX(6189), made(SHAPE(1115), {Value(24.0)})}; invoke(t94855, NM(37), SITE(61470), t94856, uint32_t(6)); }); });
(void)({ const Value t94857 = p_46149; ({ const Value t94858[] = {get(v_46152, NM(35), SITE(61471)), Value((-105.0)), Value(64.0), Value(30.0), ({ const Value t94859 = v_46152; ({ const Value t94860[] = {TX(6193), TX(6194)}; invoke(t94859, NM(239), SITE(61472), t94860, uint32_t(2)); }); }), TX(6192), made(SHAPE(1115), {Value(32.0)})}; invoke(t94857, NM(2516), SITE(61473), t94858, uint32_t(7)); }); });
Value f3_46153 = (truthy(get(v_46152, NM(101), SITE(61475))) ? ({ const Value t94861[] = {get(v_46152, NM(122), SITE(61474)), D9_46151}; call(G.fuel_119, undefined, t94861, uint32_t(2)); }) : Value(0.0));
(void)({ const Value t94862[] = {Value(6.0), Value(function(w6657, "", 2, {p_46149, f3_46153, v_46152}, 2))}; call(G.rowOf_137, undefined, t94862, uint32_t(2)); });
return undefined;
}
// function 7207
Value w6798(const Call& c) { Globals& G = *now_; (void)c;   const Value v_46814 = c.fn->held_()[0]; const Value p_46813 = c.fn->held_()[1];  const Value t96443 = listOf(c[0]); Value n3_46816 = element(t96443, 0.0); Value f3_46817 = element(t96443, 1.0); Value i_46818 = c[1]; 
bool hot3_46819 = ((equal(i_46818, Value(2.0)) && less(get(v_46814, NM(1472), SITE(62849)), Value(112.0), 1)) || (equal(i_46818, Value(1.0)) && less(get(v_46814, NM(2323), SITE(62850)), Value(135.0), 1)));
(void)({ const Value t96444 = p_46813; ({ const Value t96445[] = {n3_46816, Value((-7.4)), Value(((-2.6) + (num(i_46818) * 2.6))), Value(1.1), TX(6377), TX(12)}; invoke(t96444, NM(2553), SITE(62851), t96445, uint32_t(6)); }); });
(void)({ const Value t96446[] = {p_46813, Value((-0.8)), Value(((-3.0) + (num(i_46818) * 2.6))), Value(8.2), Value(0.9), f3_46817, (hot3_46819 ? TX(6344) : element(listed({TX(6378), TX(6379), TX(6380)}), i_46818))}; call(G.bar_176, undefined, t96446, uint32_t(7)); });
return undefined;
}
// units 7521
Value w6840(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (({ Value t96726 = get(self, NM(853), SITE(63132)); equal(t96726, ({ Value t96725 = get(G.U_21, NM(115), SITE(63133)); add(t96725, get(self, NM(193), SITE(63134))); })); })) {
return undefined;
}
(void)({ const Value t96728 = ({ Value t96727 = get(G.U_21, NM(115), SITE(63135)); add(t96727, get(self, NM(193), SITE(63136))); }); set(self, NM(853), t96728, SITE(63137)); t96728; });
bool mi_46955 = less(get(G.U_21, NM(135), SITE(63138)), Value(1.0), 0);
for (Walk t96729(get(self, NM(171), SITE(63139))); t96729.next();) { Value c2_46957 = t96729.now();
if (equal(get(c2_46957, NM(135), SITE(63140)), TX(5104))) {
{
const Value t96730 = listOf(get(c2_46957, NM(2552), SITE(63141))); Value a2_46958 = element(t96730, 0.0); Value b_46959 = element(t96730, 1.0); Value d_46960 = element(t96730, 2.0); Value e_46961 = element(t96730, 3.0);
(void)({ const Value t96731 = global(NM(50), SITE(63142)); ({ const Value t96732[] = {c2_46957, made(SHAPE(1201), {(mi_46955 ? d_46960 : a2_46958), (mi_46955 ? e_46961 : b_46959), Value(0.0), Value(1.0), Value(INFINITY), Value((mi_46955 ? (equal(e_46961, Value(10.0)) ? 2.0 : 4.0) : (equal(b_46959, Value(40.0)) ? 4.0 : (truthy(get(c2_46957, NM(2556), SITE(63143))) ? 2.0 : 4.0))))})}; invoke(t96731, NM(427), SITE(63144), t96732, uint32_t(2)); }); });
}
}
}
Value s2_46956 = ({ const Value t96733 = get(self, NM(171), SITE(63145)); ({ const Value t96734[] = {Value(function(w6841, "", 1, {}, 2))}; invoke(t96733, NM(355), SITE(63146), t96734, uint32_t(1)); }); });
(void)({ const double t96735 = (mi_46955 ? 220.0 : 350.0); set(self, NM(1194), Value(t96735), SITE(63147)); t96735; });
if (truthy(s2_46956)) {
(void)({ const Value t96736 = get(s2_46956, NM(624), SITE(63148)); set(self, NM(1194), t96736, SITE(63149)); t96736; });
}
return undefined;
}
// at14 7744
Value w6868(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[7];  const Value c2_47058 = c.fn->held_()[0]; Box* h4_47080 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double ro_47070 = num(c.fn->held_()[2]); const Value r_47063 = c.fn->held_()[3]; const Value X_47061 = c.fn->held_()[4]; const Value Y_47062 = c.fn->held_()[5]; const Value far7_47083 = c.fn->held_()[6];  Value v_47105 = c[0]; 
Value s2_47106 = Value(toStr(Value(Jround((num(v_47105) / num(get(c2_47058, NM(2519), SITE(63499)))))))); Value a2_47107 = ({ const Value t97130 = self; ({ const Value t97131[] = {c2_47058, v_47105}; invoke(t97130, NM(2563), SITE(63500), t97131, uint32_t(2)); }); }); double C5_47108 = std::cos(num(a2_47107)); double q2_47109 = std::sin(num(a2_47107)); double wd_47110 = f6867(s2_47106, far7_47083, c2_47058, h4_47080); double ext_47111 = Jmin(((wd_47110 / 2.0) / Jmax(0.001, std::fabs(C5_47108))), ((num(h4_47080->v) / 2.0) / Jmax(0.001, std::fabs(q2_47109)))); double R3_47112 = ({ double t97133 = (ro_47070 - (num(r_47063) * 0.165)); (t97133 - num(({ const Value t97132[] = {Value(ext_47111), Value((Jhypot(wd_47110, num(h4_47080->v)) / 2.0)), Value(0.35)}; call(G.mix2_151, undefined, t97132, uint32_t(3)); }))); });
return listed({s2_47106, add(X_47061, Value((C5_47108 * R3_47112))), add(Y_47062, Value((q2_47109 * R3_47112))), Value(wd_47110), v_47105});
}
// calmer 8648
Value w6981(const Call& c) { Globals& G = *now_; (void)c;      
return Value(!!truthy(({ Value t98249; t98249 = ({ const Value t98250 = G.quiet_268; if (t98250.none()) goto L98248; get(t98250, NM(2365), SITE(64517)); }); L98248: t98249; })));
}
// speedSet 8650
Value w6983(const Call& c) { Globals& G = *now_; (void)c;     Value o_47527 = c[0]; 
for (Keys t98251(G.SPEED2_267); t98251.next();) { Value k_47528 = t98251.now();
if (!looseEqual(element(o_47527, k_47528), null)) {
(void)({ Value t98253 = G.set_269; ({ const double t98252 = num(element(o_47527, k_47528)); put(t98253, k_47528, Value(t98252)); t98252; }); });
}
}
return undefined;
}
// open 8916
Value w7001(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_47677 = c[0]; Value X_47678 = c[1]; 
for (Walk t98625(get(K_47677, NM(197), SITE(64820))); t98625.next();) { Value i_47679 = t98625.now();
if ((equal(get(i_47679, NM(56), SITE(64827)), TX(40)) ? (std::fabs((num(X_47678) - num(get(i_47679, NM(77), SITE(64821))))) < 170.0) : ((((({ Value t98626 = get(i_47679, NM(75), SITE(64822)); !equal(t98626, ({ 0.0; undefined; })); }) && !equal(get(i_47679, NM(56), SITE(64823)), TX(176))) && !equal(get(i_47679, NM(56), SITE(64824)), TX(172))) && less(X_47678, Value((num(get(i_47679, NM(77), SITE(64825))) - 14.0)), 1)) && less(X_47678, add(get(i_47679, NM(75), SITE(64826)), Value(14.0)), 0)))) {
return Value(false);
}
}
return Value(true);
}
// function 9820
Value w7060(const Call& c) { (void)c;     Value __48061 = c[0]; Value n3_48062 = c[1]; 
return ({ const Value t99204 = global(NM(154), SITE(65306)); ({ const Value t99205[] = {made(SHAPE(11), {n3_48062}), Value(function(w7061, "", 2, {n3_48062}, 2))}; invoke(t99204, NM(100), SITE(65307), t99205, uint32_t(2)); }); });
}
// function 10222
Value w7077(const Call& c) { (void)c;   const Value f3_48126 = c.fn->held_()[0];  Value i_48128 = c[0]; 
return ({ const Value t99303[] = {({ const Value t99304 = f3_48126; ({ const Value t99305[] = {i_48128, add(i_48128, Value(2.0))}; invoke(t99304, NM(211), SITE(65355), t99305, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1106), SITE(65354)), undefined, t99303, uint32_t(2)); });
}
// shores 11316
Value w7135(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value b_48336 = c[0]; Value X_48337 = c[1]; Value t99614 = c[2]; if (t99614.undef()) t99614 = Value(false); Value on13_48338 = t99614; 
double u_48339 = ({ double t99615 = (num(X_48337) - num(get(b_48336, NM(77), SITE(65623)))); (t99615 / num(get(b_48336, NM(345), SITE(65624)))); }); double a2_48340 = Jmin(1.0, std::fabs(u_48339));
if (((a2_48340 >= 1.0) && !truthy(on13_48338))) {
return null;
}
Value sd_48341 = get(get(self, NM(4), SITE(65625)), NM(106), SITE(65626)); double n3_48342 = double(i32(num(get(b_48336, NM(110), SITE(65627)))) & i32(65535.0));
if (truthy(get(get(b_48336, NM(135), SITE(65628)), NM(336), SITE(65629)))) {
{
double away3_48347 = (1.0 + (4.5 * Jpow(num(({ const Value t99616[] = {Value(a2_48340), Value(0.55), Value(1.0)}; call(G.ease_225, undefined, t99616, uint32_t(3)); })), 2.0))); double bend3_48348 = (truthy(get(get(b_48336, NM(135), SITE(65632)), NM(437), SITE(65633))) ? 1.0 : ({ double t99619 = (1.0 + (0.2 * num(add(Value(1.0), ({ const Value t99617[] = {sd_48341, Value((2640.0 + n3_48342)), Value((num(X_48337) / (num(get(b_48336, NM(197), SITE(65630))) * 1.9)))}; call(G.noise_227, undefined, t99617, uint32_t(3)); }))))); (t99619 + (0.05 * num(({ const Value t99618[] = {sd_48341, Value((2641.0 + n3_48342)), Value((num(X_48337) / (num(get(b_48336, NM(197), SITE(65631))) * 0.5)))}; call(G.noise_227, undefined, t99618, uint32_t(3)); })))); })); double z_48349 = ((num(get(b_48336, NM(197), SITE(65634))) * away3_48347) * bend3_48348);
return listed({Value(z_48349), Value((z_48349 + ({ double t99624 = ({ double t99622 = ({ Value t99620 = get(b_48336, NM(337), SITE(65635)); (num(t99620) - num(get(b_48336, NM(197), SITE(65636)))); }); (t99622 * (truthy(get(get(b_48336, NM(135), SITE(65638)), NM(437), SITE(65639))) ? 1.0 : (0.8 + (0.35 * num(({ const Value t99621[] = {sd_48341, Value((2642.0 + n3_48342)), Value((num(X_48337) / (num(get(b_48336, NM(197), SITE(65637))) * 0.8)))}; call(G.noise_227, undefined, t99621, uint32_t(3)); })))))); }); (t99624 * (1.0 - num(({ const Value t99623[] = {Value(a2_48340), Value(0.8), Value(1.0)}; call(G.ease_225, undefined, t99623, uint32_t(3)); })))); })))});
}
}
double v_48343 = (truthy(get(get(b_48336, NM(135), SITE(65640)), NM(437), SITE(65641))) ? (1.0 - num(({ const Value t99625[] = {Value(a2_48340), Value(0.86), Value(1.0)}; call(G.ease_225, undefined, t99625, uint32_t(3)); }))) : Jpow((1.0 - (a2_48340 * a2_48340)), 0.42)); double s1_48344 = (90.0 + (num(get(b_48336, NM(197), SITE(65642))) * 0.5)); double p_48345 = (v_48343 * num(({ const Value t99626[] = {Value(({ double t99629 = (0.86 + (0.14 * num(({ const Value t99627[] = {sd_48341, Value((2643.0 + n3_48342)), Value((num(X_48337) / s1_48344))}; call(G.noise_227, undefined, t99627, uint32_t(3)); })))); (t99629 - (0.05 * std::fabs(num(({ const Value t99628[] = {sd_48341, Value((2645.0 + n3_48342)), Value(((num(X_48337) / s1_48344) * 3.3))}; call(G.noise_227, undefined, t99628, uint32_t(3)); }))))); })), Value(0.5), Value(1.0)}; call(G.clamp4_222, undefined, t99626, uint32_t(3)); }))); double q2_48346 = (v_48343 * num(({ const Value t99630[] = {Value(({ double t99633 = (0.8 + (0.24 * num(({ const Value t99631[] = {sd_48341, Value((2644.0 + n3_48342)), Value((num(X_48337) / (s1_48344 * 1.3)))}; call(G.noise_227, undefined, t99631, uint32_t(3)); })))); (t99633 + (0.07 * num(({ const Value t99632[] = {sd_48341, Value((2646.0 + n3_48342)), Value(((num(X_48337) / s1_48344) * 3.1))}; call(G.noise_227, undefined, t99632, uint32_t(3)); })))); })), Value(0.4), Value(1.05)}; call(G.clamp4_222, undefined, t99630, uint32_t(3)); })));
return listed({Value(({ Value t99635 = get(b_48336, NM(553), SITE(65643)); (num(t99635) * std::exp(({ double t99634 = (-num(get(b_48336, NM(90), SITE(65644)))); (t99634 * (truthy(get(get(b_48336, NM(135), SITE(65645)), NM(437), SITE(65646))) ? v_48343 : p_48345)); }))); })), Value(({ Value t99637 = get(b_48336, NM(553), SITE(65647)); (num(t99637) * std::exp(({ Value t99636 = get(b_48336, NM(90), SITE(65648)); (num(t99636) * (truthy(get(get(b_48336, NM(135), SITE(65649)), NM(437), SITE(65650))) ? v_48343 : q2_48346)); }))); }))});
}
// still3 11484
Value w7144(const Call& c) { Globals& G = *now_; (void)c;     Value K_48386 = c[0]; Value H6_48387 = c[1]; Value far7_48388 = c[2]; Value own8_48389 = c[3]; 
return ({ Value t99720 = ({ const Value t99715 = K_48386; ({ const Value t99716[] = {H6_48387, far7_48388}; invoke(t99715, NM(297), SITE(65721), t99716, uint32_t(2)); }); }); double t99721 = (0.58 - (0.5 * num(({ const Value t99717[] = {K_48386}; call(G.roughOf_455, undefined, t99717, uint32_t(1)); })))); f179(K_48386, H6_48387, far7_48388, t99720, t99721, ({ const Value t99718 = get(K_48386, NM(171), SITE(65722)); ({ const Value t99719[] = {own8_48389}; invoke(t99718, NM(267), SITE(65723), t99719, uint32_t(1)); }); }), Value(90.0)); });
}
// smoke 13240
Value w7293(const Call& c) { Globals& G = *now_; (void)c;     Value K_49299 = c[0]; Value x_49300 = c[1]; Value y_49301 = c[2]; Value m3_49302 = c[3]; Value h4_49303 = c[4]; 
const Value t102052 = K_49299; needObject(t102052); Value c2_49304 = get(t102052, NM(128), SITE(67192)); Value css12_49305 = get(t102052, NM(233), SITE(67193)); Value mixc16_49306 = get(t102052, NM(234), SITE(67194)); Value L3_49307 = get(t102052, NM(171), SITE(67195));
Value col_49308 = ({ const Value t102053[] = {get(L3_49307, NM(274), SITE(67196)), G.WHITE5_540, Value(0.3)}; call(mixc16_49306, undefined, t102053, uint32_t(3)); });
{ double e_49309 = 0.0;
for (; (e_49309 < 9.0); (e_49309 = (e_49309 + 1.0))) {
{
Value u_49310 = ({ Value t102055 = get(K_49299, NM(123), SITE(67197)); f58(t102055, 0.09, e_49309, Value(9.0), h4_49303); });
Value X_49311 = add(x_49300, Value((({ double t102059 = (({ double t102057 = (num(u_49310) * 9.0); (t102057 + (std::sin(({ double t102056 = (num(u_49310) * 7.0); (t102056 + (num(h4_49303) * 9.0)); })) * 0.7)); }) * num(m3_49302)); (t102059 * (-Jsign(num(({ const Value t102058 = get(get(K_49299, NM(120), SITE(67198)), NM(273), SITE(67199)); truthy(t102058) ? t102058 : Value(1.0); }))))); }) * 0.5))); double Y_49312 = (num(y_49301) - ((num(u_49310) * 7.0) * num(m3_49302))); double r_49313 = ((0.22 + (num(u_49310) * 1.25)) * num(m3_49302));
(void)({ double t102060 = (0.34 * Jpow((1.0 - num(u_49310)), 1.4)); f66(c2_49304, X_49311, Value(Y_49312), r_49313, col_49308, Value(t102060), Value(e_49309)); });
}
} }
(void)({ css12_49305; undefined; });
return undefined;
}
// krampus 14743
Value w7385(const Call& c) { Globals& G = *now_; (void)c;     Value K_49955 = c[0]; Value q2_49956 = c[1]; Value T4_49957 = c[2]; 
{ double j_49961 = 0.0;
for (; (j_49961 < 5.0); (j_49961 = (j_49961 + 1.0))) {
{
Value X_49962 = ({ Value t104080 = ({ Value t104078 = get(q2_49956, NM(77), SITE(68696)); add(t104078, Value(((j_49961 - 2.0) * 1.7))); }); add(t104080, Value((0.5 * std::sin(({ double t104079 = (num(get(K_49955, NM(123), SITE(68697))) * 1.4); (t104079 + (j_49961 * 2.0)); }))))); }); const Value t104083 = listOf(({ const Value t104081 = T4_49957; ({ const Value t104082[] = {X_49962}; invoke(t104081, NM(53), SITE(68698), t104082, uint32_t(1)); }); })); Value x2_49963 = element(t104083, 0.0); Value y2_49964 = element(t104083, 1.0); const Value t104084 = K_49955; needObject(t104084); Value c3_49965 = get(t104084, NM(128), SITE(68699)); const Value t104085 = T4_49957; needObject(t104085); Value m3_49966 = get(t104085, NM(235), SITE(68700));
(void)({ const Value t104086 = K_49955; ({ const Value t104087[] = {X_49962, get(q2_49956, NM(108), SITE(68701)), made(SHAPE(1264), {TX(6544), TX(6561), TX(1157), Value(({ double t104088 = (num(get(K_49955, NM(123), SITE(68702))) * 5.0); (t104088 + j_49961); })), Value(((std::sin(({ double t104089 = (num(get(K_49955, NM(123), SITE(68703))) * 0.7); (t104089 + j_49961); })) > 0.0) ? 1.0 : (-1.0)))})}; invoke(t104086, NM(125), SITE(68704), t104087, uint32_t(3)); }); });
(void)({ const Value t104092 = ({ const Value t104090 = T4_49957; ({ const Value t104091[] = {listed({Value(196.0), Value(180.0), Value(148.0)})}; invoke(t104090, NM(161), SITE(68705), t104091, uint32_t(1)); }); }); set(c3_49965, NM(158), t104092, SITE(68706)); t104092; });
(void)({ const double t104093 = Jmax(1.0, (0.07 * num(m3_49966))); set(c3_49965, NM(162), Value(t104093), SITE(68707)); t104093; });
(void)({ const Value t104094 = c3_49965; invoke(t104094, NM(159), SITE(68708), nullptr, uint32_t(0)); });
(void)({ const Value t104095 = c3_49965; ({ const Value t104096[] = {Value((num(x2_49963) - (0.07 * num(m3_49966)))), Value((num(y2_49964) - (1.64 * num(m3_49966))))}; invoke(t104095, NM(166), SITE(68709), t104096, uint32_t(2)); }); });
(void)({ const Value t104097 = c3_49965; ({ const Value t104098[] = {Value((num(x2_49963) - (0.26 * num(m3_49966)))), Value((num(y2_49964) - (1.86 * num(m3_49966)))), Value((num(x2_49963) - (0.14 * num(m3_49966)))), Value((num(y2_49964) - (2.14 * num(m3_49966))))}; invoke(t104097, NM(212), SITE(68710), t104098, uint32_t(4)); }); });
(void)({ const Value t104099 = c3_49965; ({ const Value t104100[] = {add(x2_49963, Value((0.09 * num(m3_49966)))), Value((num(y2_49964) - (1.64 * num(m3_49966))))}; invoke(t104099, NM(166), SITE(68711), t104100, uint32_t(2)); }); });
(void)({ const Value t104101 = c3_49965; ({ const Value t104102[] = {add(x2_49963, Value((0.28 * num(m3_49966)))), Value((num(y2_49964) - (1.86 * num(m3_49966)))), add(x2_49963, Value((0.16 * num(m3_49966)))), Value((num(y2_49964) - (2.14 * num(m3_49966))))}; invoke(t104101, NM(212), SITE(68712), t104102, uint32_t(4)); }); });
(void)({ const Value t104103 = c3_49965; invoke(t104103, NM(163), SITE(68713), nullptr, uint32_t(0)); });
}
} }
const Value t104106 = listOf(({ const Value t104104 = T4_49957; ({ const Value t104105[] = {add(get(q2_49956, NM(77), SITE(68714)), Value(5.0))}; invoke(t104104, NM(53), SITE(68715), t104105, uint32_t(1)); }); })); Value x_49958 = element(t104106, 0.0); Value y_49959 = element(t104106, 1.0); const Value t104107 = K_49955; needObject(t104107); Value c2_49960 = get(t104107, NM(128), SITE(68716));
if (less(get(get(K_49955, NM(171), SITE(68717)), NM(203), SITE(68718)), Value(0.01), 1)) {
{
(void)({ const Value t104112 = ({ const Value t104108 = K_49955; ({ const Value t104109[] = {listed({Value(255.0), Value(150.0), Value(60.0)}), Value((0.7 * num(({ const Value t104110 = get(K_49955, NM(171), SITE(68719)); ({ const Value t104111[] = {Value(0.5), Value(1.0), Value((-2.0)), Value(1.5)}; invoke(t104110, NM(101), SITE(68720), t104111, uint32_t(4)); }); }))))}; invoke(t104108, NM(233), SITE(68721), t104109, uint32_t(2)); }); }); set(c2_49960, NM(25), t104112, SITE(68722)); t104112; });
(void)({ const Value t104113 = c2_49960; invoke(t104113, NM(159), SITE(68723), nullptr, uint32_t(0)); });
(void)({ const Value t104114 = c2_49960; ({ const Value t104115[] = {x_49958, Value((num(y_49959) - (0.5 * num(get(T4_49957, NM(235), SITE(68724)))))), Value(({ double t104116 = (0.4 + (0.1 * std::sin((num(get(K_49955, NM(123), SITE(68725))) * 12.0)))); (t104116 * num(get(T4_49957, NM(235), SITE(68726)))); })), Value(0.0), Value(G.TAU11_539)}; invoke(t104114, NM(175), SITE(68727), t104115, uint32_t(5)); }); });
(void)({ const Value t104117 = c2_49960; invoke(t104117, NM(161), SITE(68728), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// inPit 17290
Value w7560(const Call& c) { Globals& G = *now_; (void)c;     Value K_51249 = c[0]; Value i_51250 = c[1]; 
return Value(({ Value t107665 = ({ const Value t107662[] = {get(get(K_51249, NM(119), SITE(70923)), NM(106), SITE(70924)), get(i_51250, NM(77), SITE(70925))}; call(G.pit_588, undefined, t107662, uint32_t(2)); }); (num(t107665) * num(({ const Value t107663 = get(K_51249, NM(119), SITE(70926)); ({ const Value t107664[] = {get(i_51250, NM(77), SITE(70927)), Value(function(w7561, "", 1, {}, 2))}; invoke(t107663, NM(302), SITE(70928), t107664, uint32_t(2)); }); }))); }));
}
// function 17325
Value w7567(const Call& c) { Globals& G = *now_; (void)c;   const Value k_51278 = c.fn->held_()[0];  Value K_51279 = c[0]; Value i_51280 = c[1]; Value T4_51281 = c[2]; 
if (less(({ const Value t107716[] = {K_51279, i_51280}; call(G.inPit_629, undefined, t107716, uint32_t(2)); }), Value(0.8), 1)) {
(void)({ const Value t107717 = G.sights2_579; const Value t107718 = element(t107717, k_51278); ({ const Value t107719[] = {K_51279, i_51280, T4_51281}; call(t107718, t107717, t107719, uint32_t(3)); }); });
} else {
(void)({ const Value t107720 = G.sights2_579; ({ Arr* t107721 = array(2); t107721->push(K_51279); spread(t107721, ({ const Value t107722[] = {K_51279, i_51280, T4_51281, Value((104.0 + (40.0 * num(({ const Value t107723 = T4_51281; ({ const Value t107724[] = {Value(40.0)}; invoke(t107723, NM(126), SITE(70974), t107724, uint32_t(1)); }); })))))}; call(G.move_627, undefined, t107722, uint32_t(4)); })); const Value t107721r = invoke(t107720, NM(2673), SITE(70975), t107721->a, uint32_t(t107721->n)); keep(t107721); t107721r; }); });
}
return undefined;
}
// inside3 17818
Value w7602(const Call& c) { Globals& G = *now_; (void)c;     Value P14_51353 = c[0]; Value K_51354 = c[1]; Value a2_51355 = c[2]; Value b_51356 = c[3]; Value w_51357 = c[4]; Value h4_51358 = c[5]; Value i_51359 = c[6]; 

{ double r_51363 = 0.0;
for (; (r_51363 < 2.0); (r_51363 = (r_51363 + 1.0))) {
{
Value y_51364 = add(b_51356, Value((num(h4_51358) * (0.38 + (0.32 * r_51363)))));
(void)({ const Value t107782 = P14_51353; ({ const Value t107783[] = {add(a2_51355, Value(0.1)), y_51364, Value((num(w_51357) - 0.2)), Value(0.05), f7603(listed({Value(104.0), Value(92.0), Value(80.0)}), K_51354), Value(false)}; invoke(t107782, NM(82), SITE(71027), t107783, uint32_t(6)); }); });
{ double e_51365 = 0.0;
for (; ({ double t107785 = e_51365; (t107785 < ((num(w_51357) / 0.26) - 1.0)); }); (e_51365 = (e_51365 + 1.0))) {
if (less(({ const Value t107786[] = {i_51359, Value(r_51363), Value(e_51365)}; call(G.hash_226, undefined, t107786, uint32_t(3)); }), Value(0.78), 0)) {
(void)({ const Value t107787 = P14_51353; ({ const Value t107788[] = {({ Value t107789 = add(a2_51355, Value(0.16)); add(t107789, Value((e_51365 * 0.26))); }), add(y_51364, Value(0.05)), Value((0.1 + (0.08 * num(({ const Value t107790[] = {i_51359, Value(e_51365), Value((r_51363 + 3.0))}; call(G.hash_226, undefined, t107790, uint32_t(3)); }))))), Value((num(h4_51358) * (0.1 + (0.12 * num(({ const Value t107791[] = {i_51359, Value(e_51365), Value((r_51363 + 5.0))}; call(G.hash_226, undefined, t107791, uint32_t(3)); })))))), f7603(({ Value t107793 = listed({listed({Value(150.0), Value(70.0), Value(58.0)}), listed({Value(86.0), Value(118.0), Value(84.0)}), listed({Value(190.0), Value(160.0), Value(90.0)}), listed({Value(90.0), Value(110.0), Value(140.0)})}); element(t107793, double(i32((num(({ const Value t107792[] = {i_51359, Value(e_51365), Value((r_51363 + 7.0))}; call(G.hash_226, undefined, t107792, uint32_t(3)); })) * 4.0)) | i32(0.0))); }), K_51354), Value(false)}; invoke(t107787, NM(82), SITE(71028), t107788, uint32_t(6)); }); });
}
} }
}
} }
Value X_51361 = add(a2_51355, Value((num(w_51357) * (0.3 + (0.4 * num(({ const Value t107794[] = {i_51359, Value(9.0)}; call(G.hash_226, undefined, t107794, uint32_t(2)); })))))));
(void)({ const Value t107795 = P14_51353; ({ const Value t107796[] = {listed({listed({Value((num(X_51361) - 0.27)), b_51356}), listed({Value((num(X_51361) - 0.24)), add(b_51356, Value((num(h4_51358) * 0.42)))}), listed({Value((num(X_51361) - 0.08)), add(b_51356, Value((num(h4_51358) * 0.52)))}), listed({add(X_51361, Value(0.08)), add(b_51356, Value((num(h4_51358) * 0.52)))}), listed({add(X_51361, Value(0.24)), add(b_51356, Value((num(h4_51358) * 0.42)))}), listed({add(X_51361, Value(0.27)), b_51356})}), f7603(listed({Value(214.0), Value(210.0), Value(200.0)}), K_51354), Value(false)}; invoke(t107795, NM(245), SITE(71029), t107796, uint32_t(3)); }); });
(void)({ const Value t107797 = P14_51353; ({ const Value t107798[] = {X_51361, add(add(b_51356, Value((num(h4_51358) * 0.52))), Value(0.13)), Value(0.13), f7603(listed({Value(176.0), Value(134.0), Value(110.0)}), K_51354), Value(false)}; invoke(t107797, NM(231), SITE(71030), t107798, uint32_t(5)); }); });
return undefined;
}
// z 22381
Value w7891(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_52685 = c[0]; 
return ({ const Value t111258 = get(get(self, NM(830), SITE(73971)), NM(4), SITE(73972)); ({ const Value t111259[] = {get(o_52685, NM(77), SITE(73973)), get(o_52685, NM(53), SITE(73974)), get(o_52685, NM(114), SITE(73975))}; invoke(t111258, NM(108), SITE(73976), t111259, uint32_t(3)); }); });
}
// cross 24849
Value w8044(const Call& c) { Globals& G = *now_; (void)c;     Value t_53737 = c[0]; 
return made(SHAPE(1364), {Value((-0.03)), listed({Value(0.2), Value((-0.22))}), listed({Value(0.24), Value((-0.26))}), Value((0.06 * num(({ const Value t114550[] = {Value((num(t_53737) * 0.6))}; call(G.sin2_846, undefined, t114550, uint32_t(1)); }))))});
}
// cuffed 24979
Value w8106(const Call& c) { Globals& G = *now_; (void)c;     Value t_53822 = c[0]; 
return made(SHAPE(1387), {listed({Value((-0.17)), Value((-0.4))}), listed({Value((-0.16)), Value((-0.42))}), Value(1.0), Value(0.1), Value((0.35 + (0.04 * num(({ const Value t114709[] = {t_53822}; call(G.sin2_846, undefined, t114709, uint32_t(1)); })))))});
}
// punch 24981
Value w8108(const Call& c) { Globals& G = *now_; (void)c;     Value t_53824 = c[0]; 
Value u_53825 = ({ const Value t114711[] = {Value(0.0), ({ const Value t114712[] = {Value((num(t_53824) * 7.0))}; call(G.sin2_846, undefined, t114712, uint32_t(1)); })}; call(G.max2_849, undefined, t114711, uint32_t(2)); });
return made(SHAPE(1388), {listed({Value((0.24 + (0.3 * num(u_53825)))), Value((-0.04))}), listed({Value((0.24 + (0.3 * num(({ const Value t114713[] = {Value(0.0), Value((-num(({ const Value t114714[] = {Value((num(t_53824) * 7.0))}; call(G.sin2_846, undefined, t114714, uint32_t(1)); }))))}; call(G.max2_849, undefined, t114713, uint32_t(2)); }))))), Value((-0.06))}), Value(0.1), Value((0.06 * num(({ const Value t114715[] = {Value((num(t_53824) * 7.0))}; call(G.sin2_846, undefined, t114715, uint32_t(1)); })))), listed({listed({Value(0.18), Value(0.0)}), listed({Value((-0.18)), Value(0.0)})})});
}
// tree 25017
Value w8135(const Call& c) { Globals& G = *now_; (void)c;     Value t_53850 = c[0]; 
return made(SHAPE(1395), {listed({Value(0.05), Value(0.54)}), listed({Value((-0.02)), Value(0.54)}), listed({listed({Value(0.03), Value(0.45)}), listed({Value(0.0), Value(0.0)})}), Value(1.0), Value((0.02 * num(({ const Value t114746[] = {Value((num(t_53850) * 1.7))}; call(G.sin2_846, undefined, t114746, uint32_t(1)); }))))});
}
// monkeyWalk 28665
Value w8212(const Call& c) { (void)c;      
return Value(0.4);
}
// reach2 28715
Value w8222(const Call& c) { (void)c;     Value q2_54132 = c[0]; 
Value x_54133 = Value(0.0); Value y_54134 = Value(0.0); double low9_54135 = 9.0;
double s2_54136 = std::sin((-num(get(q2_54132, NM(761), SITE(77879))))); double k_54137 = std::cos(num(get(q2_54132, NM(761), SITE(77880))));
for (Walk t115220(({ const Value t115222 = get(q2_54132, NM(182), SITE(77881)); ({ const Value t115223[] = {regex(TX(6702), "g")}; invoke(t115222, NM(2269), SITE(77882), t115223, uint32_t(1)); }); })); t115220.next();) { const Value t115221 = listOf(t115220.now()); Value t_54140 = element(t115221, 1.0); Value n3_54141 = element(t115221, 2.0);
{
Value v_54142 = ({ const Value t115227 = ({ const Value t115226 = ({ const Value t115224 = n3_54141; ({ const Value t115225[] = {regex(TX(6701), "g")}; invoke(t115224, NM(1045), SITE(77883), t115225, uint32_t(1)); }); }); truthy(t115226) ? t115226 : Value(array()); }); ({ const Value t115228[] = {global(NM(1043), SITE(77884))}; invoke(t115227, NM(16), SITE(77885), t115228, uint32_t(1)); }); });
if (equal(t_54140, TX(1891))) {
(void)(x_54133 = element(v_54142, 0.0));
} else {
if (equal(t_54140, TX(1622))) {
(void)(y_54134 = element(v_54142, 0.0));
} else {
{
(void)(x_54133 = element(v_54142, (num(lengthOf(v_54142, SITE(77886))) - 2.0)));
(void)(y_54134 = element(v_54142, (num(lengthOf(v_54142, SITE(77887))) - 1.0)));
}
}
}
(void)(low9_54135 = ({ double t115230 = low9_54135; Jmin(t115230, ({ double t115229 = (num(x_54133) * s2_54136); (t115229 + (num(y_54134) * k_54137)); })); }));
}
}
double need3_54138 = Jmax(0.0, (num(({ double t115231 = low9_54135; add(Value(t115231), element(get(q2_54132, NM(221), SITE(77888)), 1.0)); })) - 0.05)); double dip2_54139 = Jmin((0.07 * num(get(q2_54132, NM(428), SITE(77889)))), need3_54138);
(void)({ const double t115232 = Jmin(0.45, ((need3_54138 - dip2_54139) / Jmax(0.1, (-low9_54135)))); set(q2_54132, NM(151), Value(t115232), SITE(77890)); t115232; });
return Value(dip2_54139);
}
// steps 31205
Value w8421(const Call& c) { (void)c;     Value who4_54878 = c[0]; Value list5_54879 = c[1]; Value t117404 = c[2]; if (t117404.undef()) t117404 = Value(object()); Value o_54880 = t117404; 
return Value(function(w8422, "", 1, {who4_54878, o_54880, list5_54879}, 0));
}
// function 31234
static Sleeper g8428(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_54894 = c.fn->held_()[0]; const Value c2_54910 = c.fn->held_()[1]; const Value v_54900 = c.fn->held_()[2];  
(void)({ const double t117523 = (truthy(({ const Value t117521 = S37_54894; ({ const Value t117522[] = {Value(0.6)}; invoke(t117521, NM(221), SITE(79848), t117522, uint32_t(1)); }); })) ? 1.0 : 0.0); set(c2_54910, NM(761), Value(t117523), SITE(79849)); t117523; });
(void)(co_await Each{({ const Value t117524 = S37_54894; ({ const Value t117525[] = {({ const Value t117526 = S37_54894; ({ const Value t117527[] = {Value(2.0), Value(5.0)}; invoke(t117526, NM(115), SITE(79850), t117527, uint32_t(2)); }); })}; invoke(t117524, NM(856), SITE(79851), t117525, uint32_t(1)); }); })});
(void)({ const double t117528 = 0.0; set(c2_54910, NM(761), Value(t117528), SITE(79852)); t117528; });
if (truthy(({ const Value t117529 = S37_54894; ({ const Value t117530[] = {Value(0.5)}; invoke(t117529, NM(221), SITE(79853), t117530, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t117531 = c2_54910; ({ const Value t117532[] = {({ Value t117535 = get(c2_54910, NM(7), SITE(79854)); add(t117535, ({ const Value t117533 = S37_54894; ({ const Value t117534[] = {Value((-0.8)), Value(0.8)}; invoke(t117533, NM(115), SITE(79855), t117534, uint32_t(2)); }); })); }), get(c2_54910, NM(108), SITE(79856)), made(SHAPE(181), {Value((num(v_54900) * 0.6))})}; invoke(t117531, NM(918), SITE(79857), t117532, uint32_t(3)); }); })});
}
co_return undefined;
}
Value w8428(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8428(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36047
static Sleeper g8544(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value b_55238 = c.fn->held_()[0]; const Value S37_55223 = c.fn->held_()[1];  
{ double i_55239 = 0.0;
for (; (i_55239 < 6.0); (i_55239 = (i_55239 + 1.0))) {
{
(void)(co_await Each{({ const Value t119586 = b_55238; ({ const Value t119587[] = {({ Value t119590 = get(b_55238, NM(7), SITE(81320)); add(t119590, ({ const Value t119588 = S37_55223; ({ const Value t119589[] = {Value((-0.8)), Value(0.8)}; invoke(t119588, NM(115), SITE(81321), t119589, uint32_t(2)); }); })); }), get(b_55238, NM(108), SITE(81322)), made(SHAPE(181), {Value(0.5)})}; invoke(t119586, NM(918), SITE(81323), t119587, uint32_t(3)); }); })});
(void)({ const double t119591 = 1.0; set(b_55238, NM(761), Value(t119591), SITE(81324)); t119591; });
(void)(co_await Each{({ const Value t119592 = S37_55223; ({ const Value t119593[] = {({ const Value t119594 = S37_55223; ({ const Value t119595[] = {Value(0.6), Value(2.0)}; invoke(t119594, NM(115), SITE(81325), t119595, uint32_t(2)); }); })}; invoke(t119592, NM(856), SITE(81326), t119593, uint32_t(1)); }); })});
(void)({ const double t119596 = 0.0; set(b_55238, NM(761), Value(t119596), SITE(81327)); t119596; });
(void)(co_await Each{({ const Value t119597 = S37_55223; ({ const Value t119598[] = {({ const Value t119599 = S37_55223; ({ const Value t119600[] = {Value(0.2), Value(1.0)}; invoke(t119599, NM(115), SITE(81328), t119600, uint32_t(2)); }); })}; invoke(t119597, NM(856), SITE(81329), t119598, uint32_t(1)); }); })});
}
} }
co_return undefined;
}
Value w8544(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8544(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// moonFits 36353
Value w8577(const Call& c) { Globals& G = *now_; (void)c;     Value p_55321 = c[0]; Value N8_55322 = c[1]; 
return (truthy(get(N8_55322, NM(490), SITE(81757))) ? ({ const bool t120200 = !truthy(get(p_55321, NM(917), SITE(81744))); !t120200 ? Value(t120200) : ({ const Value t120199 = ({ const Value t120188 = get(p_55321, NM(325), SITE(81745)); truthy(t120188) ? t120188 : ({ Value t120185; t120185 = ({ const Value t120186 = get(p_55321, NM(900), SITE(81746)); if (t120186.none()) goto L120184; ({ const Value t120187[] = {TX(55)}; invoke(t120186, NM(277), SITE(81747), t120187, uint32_t(1)); }); }); L120184: t120185; }); }); truthy(t120199) ? t120199 : ({ const bool t120198 = (!truthy(get(p_55321, NM(900), SITE(81748))) && !truthy(({ const Value t120189 = G.AWAY_1135; ({ const Value t120190[] = {get(p_55321, NM(49), SITE(81749))}; invoke(t120189, NM(57), SITE(81750), t120190, uint32_t(1)); }); }))); !t120198 ? Value(t120198) : ({ const bool t120197 = !truthy(({ Value t120192; t120192 = ({ const Value t120193 = get(p_55321, NM(950), SITE(81751)); if (t120193.none()) goto L120191; ({ const Value t120194[] = {TX(55)}; invoke(t120193, NM(277), SITE(81752), t120194, uint32_t(1)); }); }); L120191: t120192; })); t120197 ? Value(t120197) : ({ const Value t120195 = G.AIRY_1134; ({ const Value t120196[] = {get(p_55321, NM(49), SITE(81753))}; invoke(t120195, NM(57), SITE(81754), t120196, uint32_t(1)); }); }); }); }); }); }) : Value((!!truthy(get(p_55321, NM(325), SITE(81755))) && !truthy(get(p_55321, NM(490), SITE(81756))))));
}
// deep 36895
Value w8582(const Call& c) { (void)c;     Value x_55339 = c[0]; Value z_55340 = c[1]; Value b_55341 = c[2]; Value X_55342 = c[3]; Value Z6_55343 = c[4]; Value w_55344 = c[5]; Value d_55345 = c[6]; 
double u_55346 = ((num(x_55339) - num(X_55342)) / num(w_55344)); double v_55347 = ((num(z_55340) - num(Z6_55343)) / num(d_55345));
return Value(((u_55346 * u_55346) + (v_55347 * v_55347)));
}
// shut3 37573
Value f8653(Value x_55575, Value z_55576, Value L3_55564, Value a2_55561, Value w_55565, Value h4_55566) { Globals& G = *now_; 
return ({ const Value t121054 = ({ const Value t121052[] = {L3_55564, a2_55561, x_55575, z_55576, made(SHAPE(1439), {Value(false)})}; call(G.touch_6092, undefined, t121052, uint32_t(5)); }); truthy(t121054) ? t121054 : ({ const Value t121053[] = {L3_55564, x_55575, z_55576, Value((num(w_55565) * 0.8)), h4_55566}; call(G.deepIn_1158, undefined, t121053, uint32_t(5)); }); });
}
// near3 37610
Value w8654(const Call& c) { Globals& G = *now_; (void)c;     Value g_55586 = c[0]; Value s2_55587 = c[1]; Value z_55588 = c[2]; Value w_55589 = c[3]; Value more7_55590 = c[4]; 
double X_55591 = (num(s2_55587) - num(get(g_55586, NM(77), SITE(82481)))); double Y_55592 = ({ double t121055 = (30.0 - num(z_55588)); (t121055 - num(get(g_55586, NM(854), SITE(82482)))); }); Value a2_55593 = ({ const Value t121056 = get(g_55586, NM(602), SITE(82483)); truthy(t121056) ? t121056 : Value(0.0); }); double c2_55594 = std::cos(num(a2_55593)); double q2_55595 = std::sin(num(a2_55593));
return Value((less(({ const Value t121057[] = {Value(((Y_55592 * c2_55594) - (X_55591 * q2_55595)))}; call(G.abs7_1164, undefined, t121057, uint32_t(1)); }), w_55589, 0) && ({ Value t121059 = ({ const Value t121058[] = {Value(((X_55591 * c2_55594) + (Y_55592 * q2_55595)))}; call(G.abs7_1164, undefined, t121058, uint32_t(1)); }); less(t121059, add(Value((num(get(g_55586, NM(58), SITE(82484))) / 2.0)), more7_55590), 0); })));
}
// pace 37784
Value w8679(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value N8_55656 = get(self, NM(939), SITE(82791)); Value H6_55657 = listed({listed({Value(0.0), Value(0.16)}), listed({Value(4.0), Value(0.1)}), listed({Value(6.0), Value(0.36)}), listed({Value(8.0), Value(0.72)}), listed({Value(10.0), Value(0.78)}), listed({Value(12.5), Value(1.0)}), listed({Value(14.5), Value(0.82)}), listed({Value(17.5), Value(0.86)}), listed({Value(20.0), Value(0.55)}), listed({Value(22.0), Value(0.3)}), listed({Value(24.0), Value(0.16)})}); double h4_55658 = Jmod(num(({ const Value t121325 = get(N8_55656, NM(102), SITE(82792)); !t121325.none() ? t121325 : Value(13.0); })), 24.0); Value i_55659 = ({ const Value t121326 = H6_55657; ({ const Value t121327[] = {Value(function(w8680, "", 1, {Value(h4_55658)}, 2))}; invoke(t121326, NM(500), SITE(82793), t121327, uint32_t(1)); }); }); const Value t121328 = listOf(element(H6_55657, (num(i_55659) - 1.0))); Value a2_55660 = element(t121328, 0.0); Value p_55661 = element(t121328, 1.0); const Value t121329 = listOf(element(H6_55657, i_55659)); Value b_55662 = element(t121329, 0.0); Value q2_55663 = element(t121329, 1.0); double c2_55664 = (Jmod((num(({ const Value t121333 = ({ Value t121331; t121331 = ({ const Value t121332 = get(self, NM(929), SITE(82794)); if (t121332.none()) goto L121330; get(t121332, NM(106), SITE(82795)); }); L121330: t121331; }); truthy(t121333) ? t121333 : Value(1.0); })) * 7919.0), 101.0) / 100.0);
return ({ const Value t121334[] = {Value(({ double t121341 = (({ Value t121339 = add(p_55661, Value(({ double t121336 = ({ double t121335 = (num(q2_55663) - num(p_55661)); (t121335 * (h4_55658 - num(a2_55660))); }); (t121336 / (num(b_55662) - num(a2_55660))); }))); (num(t121339) * num(({ const Value t121338 = ({ Value t121337 = made(SHAPE(1466), {Value(0.8), Value(0.85), Value(0.85), Value(1.05), Value(1.05)}); element(t121337, get(N8_55656, NM(78), SITE(82796))); }); truthy(t121338) ? t121338 : Value(1.0); }))); }) * (0.78 + (0.44 * c2_55664))); (t121341 * (truthy(({ const bool t121340 = less(get(N8_55656, NM(103), SITE(82797)), Value(0.3), 1); t121340 ? Value(t121340) : get(N8_55656, NM(243), SITE(82798)); })) ? 0.75 : 1.0)); })), Value(0.08), Value(1.15)}; call(G.clamp6_1168, undefined, t121334, uint32_t(3)); });
}
// draw 41380
Value w8911(const Call& c) { (void)c;     Value x_56902 = c[0]; Value w_56903 = c[1]; Value h4_56904 = c[2]; Value r_56905 = c[3]; 
(void)({ const Value t123891 = TX(6864); set(x_56902, NM(25), t123891, SITE(84675)); t123891; });
(void)({ const Value t123892 = x_56902; ({ const Value t123893[] = {Value(0.0), Value(0.0), w_56903, h4_56904}; invoke(t123892, NM(44), SITE(84676), t123893, uint32_t(4)); }); });
for (Walk t123894(listed({listed({Value(1.0), TX(6865), TX(6866)}), listed({Value(0.82), TX(6867), TX(6868)}), listed({Value(0.6), TX(6869), TX(6870)})})); t123894.next();) { const Value t123895 = listOf(t123894.now()); Value s2_56906 = element(t123895, 0.0); Value a2_56907 = element(t123895, 1.0); Value b_56908 = element(t123895, 2.0);
{
Value g_56909 = ({ const Value t123896 = x_56902; ({ const Value t123897[] = {Value((num(w_56903) * 0.45)), Value(0.0), w_56903, Value(0.0)}; invoke(t123896, NM(265), SITE(84677), t123897, uint32_t(4)); }); });
(void)({ const Value t123898 = g_56909; ({ const Value t123899[] = {Value(0.0), a2_56907}; invoke(t123898, NM(43), SITE(84678), t123899, uint32_t(2)); }); });
(void)({ const Value t123900 = g_56909; ({ const Value t123901[] = {Value(1.0), b_56908}; invoke(t123900, NM(43), SITE(84679), t123901, uint32_t(2)); }); });
(void)({ const Value t123902 = g_56909; set(x_56902, NM(25), t123902, SITE(84680)); t123902; });
(void)({ const Value t123903 = x_56902; invoke(t123903, NM(159), SITE(84681), nullptr, uint32_t(0)); });
(void)({ const Value t123904 = x_56902; ({ const Value t123905[] = {w_56903, Value(0.0)}; invoke(t123904, NM(166), SITE(84682), t123905, uint32_t(2)); }); });
(void)({ const Value t123906 = x_56902; ({ const Value t123907[] = {w_56903, h4_56904}; invoke(t123906, NM(165), SITE(84683), t123907, uint32_t(2)); }); });
double n3_56910 = 7.0;
{ double i_56911 = 0.0;
for (; (i_56911 < n3_56910); (i_56911 = (i_56911 + 1.0))) {
{
double y12_56912 = (num(h4_56904) * (1.0 - (i_56911 / n3_56910))); double y02_56913 = (num(h4_56904) * (1.0 - ((i_56911 + 1.0) / n3_56910))); double L3_56914 = ((num(w_56903) * (0.2 + (0.36 * num(({ Value t123909 = listed({Value(0.5), Value(0.95), Value(0.6), Value(1.0), Value(0.7), Value(0.9), Value(0.4)}); element(t123909, i_56911); }))))) * num(s2_56906)); double X_56915 = (num(w_56903) - L3_56914); double ym_56916 = ((y02_56913 + y12_56912) / 2.0);
(void)({ const Value t123910 = x_56902; ({ const Value t123911[] = {Value((num(w_56903) - (L3_56914 * 0.35))), Value(y12_56912), Value((X_56915 + (L3_56914 * 0.3))), Value((ym_56916 + (num(h4_56904) * 0.06))), Value(X_56915), Value((ym_56916 - ({ double t123912 = (num(h4_56904) * 0.03); (t123912 * (truthy(Jmod(i_56911, 2.0)) ? 1.0 : (-1.0))); })))}; invoke(t123910, NM(213), SITE(84684), t123911, uint32_t(6)); }); });
(void)({ const Value t123913 = x_56902; ({ const Value t123914[] = {Value((X_56915 + (L3_56914 * 0.35))), Value((ym_56916 - (num(h4_56904) * 0.05))), Value((num(w_56903) - (L3_56914 * 0.3))), Value((y02_56913 + (num(h4_56904) * 0.03))), Value((num(w_56903) - ((num(w_56903) * 0.13) * num(s2_56906)))), Value(y02_56913)}; invoke(t123913, NM(213), SITE(84685), t123914, uint32_t(6)); }); });
}
} }
(void)({ const Value t123915 = x_56902; ({ const Value t123916[] = {w_56903, Value(0.0)}; invoke(t123915, NM(165), SITE(84686), t123916, uint32_t(2)); }); });
(void)({ const Value t123917 = x_56902; invoke(t123917, NM(161), SITE(84687), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 41712
Value w8943(const Call& c) { (void)c;     Value q2_57035 = c[0]; 
return ({ const Value t124174 = ({ const Value t124172 = q2_57035; ({ const Value t124173[] = {TX(1)}; invoke(t124172, NM(20), SITE(84802), t124173, uint32_t(1)); }); }); ({ const Value t124175[] = {global(NM(1043), SITE(84803))}; invoke(t124174, NM(16), SITE(84804), t124175, uint32_t(1)); }); });
}
// function 44142
Value w8946(const Call& c) { (void)c;     Value p_57042 = c[0]; Value q2_57043 = c[1]; Value from3_57044 = c[2]; Value to_57045 = c[3]; Value H6_57046 = c[4]; 
double n3_57047 = (num(lengthOf(q2_57043, SITE(84809))) - 1.0); Value h4_57048 = ({ const Value t124189 = H6_57046; truthy(t124189) ? t124189 : ({ const Value t124187 = ({ const Value t124185 = q2_57043; ({ const Value t124186[] = {Value(1.0)}; invoke(t124185, NM(211), SITE(84810), t124186, uint32_t(1)); }); }); ({ const Value t124188[] = {Value(function(w8947, "", 2, {q2_57043}, 2))}; invoke(t124187, NM(16), SITE(84811), t124188, uint32_t(1)); }); }); }); Value T4_57049 = Value(object());
for (Walk t124190(listed({TX(2489), TX(5767)})); t124190.next();) { Value k_57052 = t124190.now();
{
Value s2_57053 = ({ const Value t124191 = h4_57048; ({ const Value t124192[] = {Value(function(w8948, "", 2, {q2_57043, k_57052}, 2))}; invoke(t124191, NM(16), SITE(84812), t124192, uint32_t(1)); }); }); Value A3_57054 = listed({Value(0.0)}); Value B12_57055 = listed({Value(1.0)}); Value C5_57056 = listed({Value(1.0)}); Value R3_57057 = listed({Value((2.0 * num(element(s2_57053, 0.0))))});
{ double i_57061 = 1.0;
for (; (i_57061 < n3_57047); (i_57061 = (i_57061 + 1.0))) {
{
(void)({ const Value t124194 = A3_57054; ({ const Value t124195[] = {element(h4_57048, i_57061)}; invoke(t124194, NM(2), SITE(84813), t124195, uint32_t(1)); }); });
(void)({ const Value t124196 = B12_57055; ({ const Value t124197[] = {Value((2.0 * num(({ Value t124198 = element(h4_57048, (i_57061 - 1.0)); add(t124198, element(h4_57048, i_57061)); }))))}; invoke(t124196, NM(2), SITE(84814), t124197, uint32_t(1)); }); });
(void)({ const Value t124199 = C5_57056; ({ const Value t124200[] = {element(h4_57048, (i_57061 - 1.0))}; invoke(t124199, NM(2), SITE(84815), t124200, uint32_t(1)); }); });
(void)({ const Value t124201 = R3_57057; ({ const Value t124202[] = {Value((3.0 * ({ double t124205 = ({ Value t124203 = element(h4_57048, i_57061); (num(t124203) * num(element(s2_57053, (i_57061 - 1.0)))); }); (t124205 + ({ Value t124204 = element(h4_57048, (i_57061 - 1.0)); (num(t124204) * num(element(s2_57053, i_57061))); })); })))}; invoke(t124201, NM(2), SITE(84816), t124202, uint32_t(1)); }); });
}
} }
(void)({ const Value t124206 = A3_57054; ({ const Value t124207[] = {Value(1.0)}; invoke(t124206, NM(2), SITE(84817), t124207, uint32_t(1)); }); });
(void)({ const Value t124208 = B12_57055; ({ const Value t124209[] = {Value(1.0)}; invoke(t124208, NM(2), SITE(84818), t124209, uint32_t(1)); }); });
(void)({ const Value t124210 = C5_57056; ({ const Value t124211[] = {Value(0.0)}; invoke(t124210, NM(2), SITE(84819), t124211, uint32_t(1)); }); });
(void)({ const Value t124212 = R3_57057; ({ const Value t124213[] = {Value((2.0 * num(element(s2_57053, (n3_57047 - 1.0)))))}; invoke(t124212, NM(2), SITE(84820), t124213, uint32_t(1)); }); });
if ((n3_57047 == 1.0)) {
{
(void)({ const Value t124214 = listed({element(s2_57053, 0.0), element(s2_57053, 0.0)}); put(T4_57049, k_57052, t124214); t124214; });
continue;
}
}
if ((n3_57047 > 1.0)) {
{ double i_57062 = 1.0;
for (; (i_57062 <= n3_57047); (i_57062 = (i_57062 + 1.0))) {
{
double w_57063 = ({ Value t124216 = element(A3_57054, i_57062); (num(t124216) / num(element(B12_57055, (i_57062 - 1.0)))); });
(void)({ const Value t124217 = B12_57055; const Value t124218 = Value(i_57062); const Value t124219 = element(t124217, t124218); const double t124220 = (num(t124219) - (w_57063 * num(element(C5_57056, (i_57062 - 1.0))))); put(t124217, t124218, Value(t124220)); t124220; });
(void)({ const Value t124221 = R3_57057; const Value t124222 = Value(i_57062); const Value t124223 = element(t124221, t124222); const double t124224 = (num(t124223) - (w_57063 * num(element(R3_57057, (i_57062 - 1.0))))); put(t124221, t124222, Value(t124224)); t124224; });
}
} }
}
Value t_57058 = ({ const Value t124225 = Value(array()); put(T4_57049, k_57052, t124225); t124225; });
(void)({ const double t124227 = ({ Value t124226 = element(R3_57057, n3_57047); (num(t124226) / num(element(B12_57055, n3_57047))); }); put(t_57058, Value(n3_57047), Value(t124227)); t124227; });
{ double i_57064 = (n3_57047 - 1.0);
for (; (i_57064 >= 0.0); (i_57064 = (i_57064 - 1.0))) {
(void)({ double t124233 = i_57064; ({ const double t124232 = ({ double t124231 = ({ Value t124230 = element(R3_57057, i_57064); (num(t124230) - ({ Value t124229 = element(C5_57056, i_57064); (num(t124229) * num(element(t_57058, (i_57064 + 1.0)))); })); }); (t124231 / num(element(B12_57055, i_57064))); }); put(t_57058, Value(t124233), Value(t124232)); t124232; }); });
} }
}
}
{ Value i_57065 = from3_57044;
for (; less(i_57065, to_57045, 0); (i_57065 = Value((num(i_57065) + 1.0)))) {
{
Value a2_57066 = element(q2_57043, i_57065); Value b_57067 = element(q2_57043, add(i_57065, Value(1.0))); double d_57068 = (num(element(h4_57048, i_57065)) / 3.0);
(void)({ const Value t124235 = p_57042; ({ const Value t124236[] = {({ Value t124238 = get(a2_57066, NM(7), SITE(84821)); add(t124238, Value((num(({ Value t124237 = get(T4_57049, NM(7), SITE(84822)); element(t124237, i_57065); })) * d_57068))); }), ({ Value t124240 = get(a2_57066, NM(8), SITE(84823)); add(t124240, Value((num(({ Value t124239 = get(T4_57049, NM(8), SITE(84824)); element(t124239, i_57065); })) * d_57068))); }), Value(({ Value t124242 = get(b_57067, NM(7), SITE(84825)); (num(t124242) - (num(({ Value t124241 = get(T4_57049, NM(7), SITE(84826)); element(t124241, add(i_57065, Value(1.0))); })) * d_57068)); })), Value(({ Value t124244 = get(b_57067, NM(8), SITE(84827)); (num(t124244) - (num(({ Value t124243 = get(T4_57049, NM(8), SITE(84828)); element(t124243, add(i_57065, Value(1.0))); })) * d_57068)); })), get(b_57067, NM(7), SITE(84829)), get(b_57067, NM(8), SITE(84830))}; invoke(t124235, NM(213), SITE(84831), t124236, uint32_t(6)); }); });
}
} }
return undefined;
}
// f3 44641
Value f8964(Value r_57130, double e_57131, Box* l_57126, double t_57128, Value R3_57123) { 
return ({ const Value t124343 = l_57126->v; ({ const Value t124344[] = {listed({Value((num(r_57130) * std::cos((t_57128 + (e_57131 / num(R3_57123)))))), Value((num(r_57130) * std::sin((t_57128 + (e_57131 / num(R3_57123))))))})}; invoke(t124343, NM(2), SITE(84874), t124344, uint32_t(1)); }); });
}
// function 44802
Value w9013(const Call& c) { (void)c;   const double n3_57222 = num(c.fn->held_()[0]); const Value q2_57218 = c.fn->held_()[1]; const Value L3_57224 = c.fn->held_()[2];  const Value t124629 = listOf(c[0]); Value x_57239 = element(t124629, 0.0); Value y_57240 = element(t124629, 1.0); Value r_57241 = element(t124629, 2.0); Value i_57242 = c[1]; 
const Value t124630 = listOf(f9012((num(i_57242) / n3_57222), L3_57224)); Value X_57243 = element(t124630, 0.0); Value Y_57244 = element(t124630, 1.0);
return listed({add(x_57239, Value(({ double t124631 = (num(X_57243) - num(x_57239)); (t124631 * num(get(q2_57218, NM(635), SITE(85064)))); }))), add(y_57240, Value(({ double t124632 = (num(Y_57244) - num(y_57240)); (t124632 * num(get(q2_57218, NM(635), SITE(85065)))); }))), r_57241});
}
// function 44807
Value w9017(const Call& c) { (void)c;   const Value open11_57234 = c.fn->held_()[0]; const Value t_57232 = c.fn->held_()[1]; const Value e_57227 = c.fn->held_()[2]; const double ux_57230 = num(c.fn->held_()[3]); const double uy_57231 = num(c.fn->held_()[4]);  Value k_57250 = c[0]; 
return f1608(glue({f9016(5.0, (num(k_57250) * 2.6), 1.7, t_57232, e_57227, ux_57230, uy_57231), TX(197), ({ double t124638 = (5.0 + (9.0 * num(open11_57234))); f9016(t124638, (num(k_57250) * 4.4), 1.5, t_57232, e_57227, ux_57230, uy_57231); })}));
}
// mouse 46189
Value w9073(const Call& c) { Globals& G = *now_; (void)c;      
return G.mouse_1548;
}
// function 46492
Value w9156(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[10];  const double S03_57398 = num(c.fn->held_()[0]); const Value someLane_57412 = c.fn->held_()[1]; const Value on13_57421 = c.fn->held_()[2]; const Value area5_57404 = c.fn->held_()[3]; const Value j_57394 = c.fn->held_()[4]; const Value D9_57418 = c.fn->held_()[5]; const Value w_57396 = c.fn->held_()[6]; const Value free4_57406 = c.fn->held_()[7]; const Value N8_57399 = c.fn->held_()[8]; const Value out10_57395 = c.fn->held_()[9];  Value h4_57525 = c[0]; 
double X_57526 = (S03_57398 + ({ Value t125128 = ({ const Value t125127[] = {Value(0.0)}; call(h4_57525, undefined, t125127, uint32_t(1)); }); (num(t125128) * G.CELL7_1340); })); double o_57527 = ({ double t125134 = f9148(Value(X_57526), ({ const Value t125129[] = {Value(1.0)}; call(h4_57525, undefined, t125129, uint32_t(1)); }), w_57396); (t125134 + ({ double t125133 = ({ double t125131 = (less(({ const Value t125130[] = {Value(2.0)}; call(h4_57525, undefined, t125130, uint32_t(1)); }), Value(0.5), 0) ? (-1.0) : 1.0); (t125131 * G.TRACK_257); }); (t125133 * (0.7 + (0.6 * num(({ const Value t125132[] = {Value(3.0)}; call(h4_57525, undefined, t125132, uint32_t(1)); }))))); })); }); double n3_57528 = (less(({ const Value t125135[] = {Value(4.0)}; call(h4_57525, undefined, t125135, uint32_t(1)); }), Value(0.3), 0) ? 2.0 : 1.0);
if (truthy(f9150(Value((X_57526 - 3.0)), Value((X_57526 + 5.0)), free4_57406, N8_57399))) {
{ double e_57529 = 0.0;
for (; (e_57529 < n3_57528); (e_57529 = (e_57529 + 1.0))) {
(void)({ Value t125151 = ({ const Value t125137 = self; ({ const Value t125138[] = {Value((X_57526 + ({ double t125140 = e_57529; (t125140 * (1.0 + (1.5 * num(({ const Value t125139[] = {Value(5.0)}; call(h4_57525, undefined, t125139, uint32_t(1)); }))))); }))), Value((o_57527 + (({ double t125142 = e_57529; (t125142 * (num(({ const Value t125141[] = {Value(6.0)}; call(h4_57525, undefined, t125141, uint32_t(1)); })) - 0.5)); }) * 1.2))), Value((0.28 + ({ double t125144 = (0.42 * num(({ const Value t125143[] = {Value(7.0)}; call(h4_57525, undefined, t125143, uint32_t(1)); }))); (t125144 / (1.0 + e_57529)); }))), Value((0.75 + (0.6 * num(({ const Value t125145[] = {Value(8.0)}; call(h4_57525, undefined, t125145, uint32_t(1)); }))))), ({ double t125149 = ({ double t125146 = (num(j_57394) * 7.0); (t125146 + (e_57529 * 3.0)); }); add(Value(t125149), ({ const Value t125147[] = {Value((num(({ const Value t125148[] = {Value(9.0)}; call(h4_57525, undefined, t125148, uint32_t(1)); })) * 900.0))}; call(G.floor4_1344, undefined, t125147, uint32_t(1)); })); })}; invoke(t125137, NM(1795), SITE(85340), t125138, uint32_t(5)); }); }); Value t125152 = add(D9_57418, Value((0.14 * num(({ const Value t125150[] = {Value(10.0)}; call(h4_57525, undefined, t125150, uint32_t(1)); }))))); f9138(t125151, t125152, made(SHAPE(1518), {Value(1.0), Value(0.8)}), out10_57395); });
} }
}
return undefined;
}
// arc 47077
Value w9220(const Call& c) { Globals& G = *now_; (void)c;     Value W8_57920 = c[0]; Value seed2_57921 = c[1]; Value ph_57922 = c[2]; 
Value r_57923 = ({ const Value t125805[] = {seed2_57921, Value(19.0)}; call(G.dice3_1384, undefined, t125805, uint32_t(2)); }); Value s2_57924 = ({ const Value t125806[] = {seed2_57921, Value(6.0)}; call(G.hash_226, undefined, t125806, uint32_t(2)); }); double mid5_57925 = (num(W8_57920) * num(({ const Value t125807[] = {Value(0.35), Value(0.65)}; call(r_57923, undefined, t125807, uint32_t(2)); }))); Value bow4_57926 = ({ const Value t125808[] = {Value(0.24), Value(0.36)}; call(r_57923, undefined, t125808, uint32_t(2)); }); Value tilt2_57927 = ({ const Value t125809[] = {Value((-0.1)), Value(0.1)}; call(r_57923, undefined, t125809, uint32_t(2)); }); Value steps3_57928 = ({ const Value t125810[] = {Value(2.2), Value(3.4)}; call(r_57923, undefined, t125810, uint32_t(2)); });
return Value(function(w9221, "", 2, {Value(mid5_57925), W8_57920, s2_57924, ph_57922, bow4_57926, tilt2_57927, steps3_57928}, 2));
}
// bell2 47739
Value w9263(const Call& c) { (void)c;     Value x_58336 = c[0]; const Value t126315 = listOf(c[1]); Value m3_58337 = element(t126315, 0.0); Value w_58338 = element(t126315, 1.0); 
return Value(std::exp((-Jpow(((num(x_58336) - num(m3_58337)) / num(w_58338)), 2.0))));
}
// paper 49382
Value w9362(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_58817 = c[0]; Value e_58818 = c[1]; Value c2_58819 = c[2]; Value P14_58820 = c[3]; Value t_58821 = c[4]; 
(void)({ const Value t128038 = ({ const Value t128037[] = {listed({Value(216.0), Value(214.0), Value(204.0)})}; call(P14_58820, undefined, t128037, uint32_t(1)); }); set(c2_58819, NM(25), t128038, SITE(87165)); t128038; });
{ double i_58822 = 0.0;
for (; (i_58822 < 3.0); (i_58822 = (i_58822 + 1.0))) {
{
double a2_58823 = ({ double t128040 = (num(t_58821) * (5.0 + i_58822)); (t128040 + (i_58822 * 2.0)); }); double x_58824 = (((-i_58822) * 1.1) + (0.4 * std::sin((a2_58823 * 0.5)))); double y_58825 = (0.5 * std::sin(((a2_58823 * 0.7) + i_58822)));
(void)({ const Value t128041 = c2_58819; invoke(t128041, NM(159), SITE(87166), nullptr, uint32_t(0)); });
(void)({ const Value t128042 = c2_58819; ({ const Value t128043[] = {Value((x_58824 - (0.24 * std::cos(a2_58823)))), Value((y_58825 - 0.15))}; invoke(t128042, NM(166), SITE(87167), t128043, uint32_t(2)); }); });
(void)({ const Value t128044 = c2_58819; ({ const Value t128045[] = {Value((x_58824 + (0.24 * std::cos(a2_58823)))), Value(((y_58825 - 0.15) + (0.2 * std::sin(a2_58823))))}; invoke(t128044, NM(165), SITE(87168), t128045, uint32_t(2)); }); });
(void)({ const Value t128046 = c2_58819; ({ const Value t128047[] = {Value((x_58824 + (0.2 * std::cos(a2_58823)))), Value((y_58825 + 0.2))}; invoke(t128046, NM(165), SITE(87169), t128047, uint32_t(2)); }); });
(void)({ const Value t128048 = c2_58819; ({ const Value t128049[] = {Value((x_58824 - (0.24 * std::cos(a2_58823)))), Value(((y_58825 + 0.16) - (0.2 * std::sin(a2_58823))))}; invoke(t128048, NM(165), SITE(87170), t128049, uint32_t(2)); }); });
(void)({ const Value t128050 = c2_58819; invoke(t128050, NM(164), SITE(87171), nullptr, uint32_t(0)); });
(void)({ const Value t128051 = c2_58819; invoke(t128051, NM(161), SITE(87172), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// puff 50318
Value w9438(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_59257 = c[0]; Value x_59258 = c[1]; Value y_59259 = c[2]; Value m3_59260 = c[3]; Value d_59261 = c[4]; Value X_59262 = c[5]; Value B12_59263 = c[6]; 
Value p_59264 = ({ const Value t129382 = get(B12_59263, NM(221), SITE(88236)); truthy(t129382) ? t129382 : listed({Value(0.2), Value(0.3)}); });
(void)({ const Value t129383 = get(self, NM(1041), SITE(88237)); ({ const Value t129384[] = {K_59257, add(x_59258, Value(((num(d_59261) * num(({ Value t129385 = element(p_59264, 0.0); add(t129385, Value((less(get(B12_59263, NM(428), SITE(88238)), Value(1.2), 1) ? 0.75 : 0.35))); }))) * num(m3_59260)))), Value((num(y_59259) - (num(add(element(p_59264, 1.0), Value(0.12))) * num(m3_59260)))), m3_59260, d_59261, Value((num(X_59262) * 3.1)), Value((less(get(B12_59263, NM(428), SITE(88239)), Value(1.2), 1) ? 1.5 : 0.8))}; invoke(t129383, NM(2925), SITE(88240), t129384, uint32_t(7)); }); });
return undefined;
}
// constructor 52744
Value w9661(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t132087 = Value(array()); set(self, NM(183), t132087, SITE(90118)); t132087; });
(void)({ const Value t132088 = null; set(self, NM(122), t132088, SITE(90119)); t132088; });
(void)({ const Value t132089 = construct(global(NM(396), SITE(90120)), nullptr, uint32_t(0)); set(self, NM(2746), t132089, SITE(90121)); t132089; });
(void)({ const double t132090 = 0.0; set(self, NM(115), Value(t132090), SITE(90122)); t132090; });
(void)({ const Value t132092 = ({ const Value t132091[] = {Value(5370791.0)}; call(G.dice4_1600, undefined, t132091, uint32_t(1)); }); set(self, NM(1269), t132092, SITE(90123)); t132092; });
return self;
}
// hex3 53494
Value w9688(const Call& c) { (void)c;     Value s2_60808 = c[0]; 
return ({ const Value t132476 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t132477[] = {Value(function(w9689, "", 1, {s2_60808}, 2))}; invoke(t132476, NM(16), SITE(90450), t132477, uint32_t(1)); }); });
}
// grandhotel 59510
Value w9827(const Call& c) { Globals& G = *now_; (void)c;     Value K_61571 = c[0]; Value i_61572 = c[1]; Value T4_61573 = c[2]; 
Value wetHere_61574 = ({ const Value t134102[] = {K_61571}; call(G.river3_1763, undefined, t134102, uint32_t(1)); }); Value A3_61575 = (truthy(wetHere_61574) ? ({ const Value t134103[] = {K_61571, i_61572, T4_61573, Value(16.0)}; call(G.across_1769, undefined, t134103, uint32_t(4)); }) : null);
if (truthy(({ const Value t134104 = wetHere_61574; !truthy(t134104) ? t134104 : Value(!truthy(A3_61575)); }))) {
return undefined;
}
Value P14_61576 = ({ const Value t134105[] = {K_61571, (truthy(A3_61575) ? get(A3_61575, NM(830), SITE(91390)) : T4_61573), made(SHAPE(1240), {Value((truthy(A3_61575) ? 0.0 : 1.0))})}; call(G.kit2_1774, undefined, t134105, uint32_t(3)); }); Value q2_61577 = ({ Value t134108 = listed({listed({Value(232.0), Value(214.0), Value(172.0)}), listed({Value(234.0), Value(230.0), Value(218.0)}), listed({Value(226.0), Value(190.0), Value(160.0)})}); element(t134108, double(i32((num(({ const Value t134106 = T4_61573; ({ const Value t134107[] = {Value(1.0)}; invoke(t134106, NM(126), SITE(91391), t134107, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }); Value w_61578 = listed({Value(240.0), Value(238.0), Value(228.0)});
(void)({ const Value t134109 = P14_61576; ({ const Value t134110[] = {Value((-44.0)), Value((-1.0)), Value(88.0), Value(22.0), q2_61577}; invoke(t134109, NM(82), SITE(91392), t134110, uint32_t(5)); }); });
for (Walk t134111(listed({Value((-44.0)), Value((-7.0)), Value(30.0)})); t134111.next();) { Value a2_61579 = t134111.now();
{
(void)({ const Value t134112 = P14_61576; ({ const Value t134113[] = {a2_61579, Value((-1.0)), Value(14.0), Value(26.0), q2_61577}; invoke(t134112, NM(82), SITE(91393), t134113, uint32_t(5)); }); });
(void)({ const Value t134114 = P14_61576; ({ const Value t134115[] = {listed({listed({Value((num(a2_61579) - 0.6)), Value(25.0)}), listed({add(a2_61579, Value(2.0)), Value(30.0)}), listed({add(a2_61579, Value(12.0)), Value(30.0)}), listed({add(a2_61579, Value(14.6)), Value(25.0)})}), ({ const Value t134116 = P14_61576; ({ const Value t134117[] = {listed({Value(110.0), Value(112.0), Value(116.0)})}; invoke(t134116, NM(249), SITE(91394), t134117, uint32_t(1)); }); })}; invoke(t134114, NM(245), SITE(91395), t134115, uint32_t(2)); }); });
}
}
(void)({ const Value t134118 = P14_61576; ({ const Value t134119[] = {listed({listed({Value((-30.0)), Value(21.0)}), listed({Value((-28.0)), Value(24.6)}), listed({Value((-9.0)), Value(24.6)}), listed({Value((-7.0)), Value(21.0)})}), ({ const Value t134120 = P14_61576; ({ const Value t134121[] = {listed({Value(110.0), Value(112.0), Value(116.0)})}; invoke(t134120, NM(249), SITE(91396), t134121, uint32_t(1)); }); })}; invoke(t134118, NM(245), SITE(91397), t134119, uint32_t(2)); }); });
(void)({ const Value t134122 = P14_61576; ({ const Value t134123[] = {listed({listed({Value(7.0), Value(21.0)}), listed({Value(9.0), Value(24.6)}), listed({Value(28.0), Value(24.6)}), listed({Value(30.0), Value(21.0)})}), ({ const Value t134124 = P14_61576; ({ const Value t134125[] = {listed({Value(110.0), Value(112.0), Value(116.0)})}; invoke(t134124, NM(249), SITE(91398), t134125, uint32_t(1)); }); })}; invoke(t134122, NM(245), SITE(91399), t134123, uint32_t(2)); }); });
(void)({ const Value t134126 = P14_61576; ({ const Value t134127[] = {Value((-42.0)), Value(5.0), Value(20.0), Value(4.0), Value(4.3), Value(4.2), Value(1.6), Value(2.4), get(i_61572, NM(106), SITE(91400))}; invoke(t134126, NM(254), SITE(91401), t134127, uint32_t(9)); }); });
{ double e_61580 = 0.0;
for (; (e_61580 < 20.0); (void)(e_61580 = (e_61580 + 1.0))) {
if (((less(get(get(K_61571, NM(171), SITE(91402)), NM(263), SITE(91403)), Value(0.1), 1) && less(get(K_61571, NM(332), SITE(91404)), Value(0.3), 0)) && less(get(P14_61576, NM(235), SITE(91405)), Value(1.0), 1))) {
(void)({ const Value t134129 = P14_61576; ({ const Value t134130[] = {listed({listed({Value(((-42.4) + (e_61580 * 4.3))), Value(7.6)}), listed({Value(((-42.0) + (e_61580 * 4.3))), Value(8.3)}), listed({Value(((-40.4) + (e_61580 * 4.3))), Value(8.3)}), listed({Value(((-40.0) + (e_61580 * 4.3))), Value(7.6)})}), listed({Value(212.0), Value(150.0), Value(62.0)}), Value(false)}; invoke(t134129, NM(245), SITE(91406), t134130, uint32_t(3)); }); });
}
} }
(void)({ const Value t134131 = P14_61576; ({ const Value t134132[] = {Value((-46.0)), Value((-1.0)), Value(92.0), Value(4.6), w_61578}; invoke(t134131, NM(82), SITE(91407), t134132, uint32_t(5)); }); });
(void)({ const Value t134133 = P14_61576; ({ const Value t134134[] = {Value((-44.0)), Value(0.0), Value(15.0), Value(1.0), Value(6.0), Value(0.0), Value(4.0), Value(3.0), add(get(i_61572, NM(106), SITE(91408)), Value(1.0)), made(SHAPE(427), {Value(1.0)})}; invoke(t134133, NM(254), SITE(91409), t134134, uint32_t(10)); }); });
for (Walk t134135(listed({Value((-37.0)), Value(0.0), Value(37.0)})); t134135.next();) { Value a2_61581 = t134135.now();
{
(void)({ const Value t134136 = P14_61576; ({ const Value t134137[] = {listed({listed({listed({a2_61581, Value(30.0)}), listed({a2_61581, Value(36.0)})})}), get(P14_61576, NM(239), SITE(91410)), Value(0.9)}; invoke(t134136, NM(246), SITE(91411), t134137, uint32_t(3)); }); });
(void)({ const Value t134138 = P14_61576; ({ const Value t134139[] = {listed({listed({a2_61581, Value(36.0)}), listed({add(a2_61581, Value(3.0)), Value(35.6)}), listed({add(a2_61581, Value(3.0)), Value(33.8)}), listed({a2_61581, Value(34.0)})}), listed({Value(190.0), Value(58.0), Value(50.0)}), Value(false)}; invoke(t134138, NM(245), SITE(91412), t134139, uint32_t(3)); }); });
}
}
(void)({ const Value t134140 = P14_61576; ({ const Value t134141[] = {listed({listed({Value((-44.0)), Value(0.0)}), listed({Value((-44.0)), Value(22.0)}), listed({Value(44.0), Value(22.0)}), listed({Value(44.0), Value(0.0)})}), Value(0.3), Value(0.1)}; invoke(t134140, NM(252), SITE(91413), t134141, uint32_t(3)); }); });
if (truthy(A3_61575)) {
(void)({ const Value t134142[] = {K_61571, P14_61576, Value((-44.0)), Value(44.0), Value(8.0), Value((-1.0))}; call(G.mirror_405, undefined, t134142, uint32_t(6)); });
}
return undefined;
}
// out3 60129
Value w9878(const Call& c) { (void)c;     Value K_61971 = c[0]; 
return Value((less(get(get(K_61971, NM(120), SITE(92120)), NM(103), SITE(92121)), Value(0.3), 0) && less(get(get(K_61971, NM(171), SITE(92122)), NM(352), SITE(92123)), Value((-14.0)), 1)));
}
// shape5 60130
Value w9879(const Call& c) { Globals& G = *now_; (void)c;     Value X_61972 = c[0]; Value z_61973 = c[1]; Value base10_61974 = c[2]; Value k_61975 = c[3]; Value sd_61976 = c[4]; 
Value n3_61977 = ({ const Value t135263[] = {sd_61976, add(Value(1460.0), k_61975), Value((num(X_61972) / ((num(z_61973) * 0.4) + 160.0)))}; call(G.noise_227, undefined, t135263, uint32_t(3)); }); Value g_61978 = ({ const Value t135264[] = {sd_61976, add(Value(1461.0), k_61975), Value((num(X_61972) / ((num(z_61973) * 0.1) + 40.0)))}; call(G.noise_227, undefined, t135264, uint32_t(3)); }); double off3_61979 = Jmax(0.0, (num(z_61973) - 62.0)); double a2_61980 = ((0.185 * Jmin(off3_61979, 170.0)) + ((1.4 * num(n3_61977)) * Jmin(1.0, (off3_61979 / 60.0)))); double b_61981 = ({ double t135266 = ({ double t135265 = Jmax(0.0, (num(z_61973) - 250.0)); (t135265 * (0.15 + (0.09 * num(n3_61977)))); }); (t135266 + ((0.02 * Jmin(num(z_61973), 900.0)) * num(g_61978))); });
return (less(z_61973, Value(62.0), 0) ? base10_61974 : ({ Value t135267 = add(base10_61974, Value(a2_61980)); add(t135267, Value(Jmin(b_61981, (90.0 + (40.0 * num(n3_61977)))))); }));
}
// draw 60153
Value w9887(const Call& c) { Globals& G = *now_; (void)c;     Value K2_62007 = c[0]; Value l_62008 = c[1]; Value T4_62009 = c[2]; 
Value q2_62010 = ({ const Value t135296 = l_62008; ({ const Value t135297[] = {Value(function(w9888, "", 1, {K2_62007}, 2))}; invoke(t135296, NM(52), SITE(92158), t135297, uint32_t(1)); }); });
if (truthy(lengthOf(q2_62010, SITE(92159)))) {
(void)({ const Value t135298[] = {K2_62007, q2_62010, T4_62009}; call(G.terrace2_1792, undefined, t135298, uint32_t(3)); });
}
return undefined;
}
// ropeOf 60159
Value w9889(const Call& c) { Globals& G = *now_; (void)c;     Value K_62012 = c[0]; Value i_62013 = c[1]; 
double dir_62014 = (truthy(double(i32(num(get(i_62013, NM(106), SITE(92161)))) & i32(1.0))) ? 1.0 : (-1.0)); Value X_62015 = Value(function(w9890, "X", 1, {i_62013, Value(dir_62014)}, 2)); Value l_62016 = ({ Arr* t135300 = array(3); t135300->push(listed({Value(4.0), add(({ const Value t135301 = get(K_62012, NM(119), SITE(92162)); ({ const Value t135302[] = {f9890(Value(4.0), i_62013, dir_62014)}; invoke(t135301, NM(40), SITE(92163), t135302, uint32_t(1)); }); }), Value(15.5))})); spread(t135300, ({ const Value t135303 = G.TOWERS_1797; ({ const Value t135304[] = {Value(function(w9891, "", 1, {K_62012, X_62015, i_62013, Value(dir_62014)}, 2))}; invoke(t135303, NM(16), SITE(92164), t135304, uint32_t(1)); }); })); t135300->push(listed({Value(940.0), add(({ const Value t135305 = get(K_62012, NM(78), SITE(92165)); ({ const Value t135306[] = {f9890(Value(940.0), i_62013, dir_62014), Value(940.0)}; invoke(t135305, NM(53), SITE(92166), t135306, uint32_t(2)); }); }), Value(9.0))})); Value{t135300}; });
return made(SHAPE(1586), {X_62015, Value(dir_62014), l_62016, Value(function(w9892, "y", 1, {l_62016}, 0))});
}
// lift 60168
Value w9893(const Call& c) { Globals& G = *now_; (void)c;     Value K_62027 = c[0]; Value i_62028 = c[1]; Value from3_62029 = c[2]; Value to_62030 = c[3]; 
const Value t135320 = K_62027; needObject(t135320); Value c2_62031 = get(t135320, NM(128), SITE(92171)); Value css12_62032 = get(t135320, NM(233), SITE(92172)); Value L3_62033 = get(t135320, NM(171), SITE(92173)); Value R3_62034 = ({ const Value t135321[] = {K_62027, i_62028}; call(G.ropeOf_1798, undefined, t135321, uint32_t(2)); }); Value cols_62035 = ({ const Value t135322 = K_62027; ({ const Value t135323[] = {({ const Value t135324 = K_62027; ({ const Value t135325[] = {({ const Value t135326 = get(K_62027, NM(171), SITE(92174)); ({ const Value t135327[] = {listed({Value(70.0), Value(76.0), Value(80.0)})}; invoke(t135326, NM(267), SITE(92175), t135327, uint32_t(1)); }); }), get(get(K_62027, NM(171), SITE(92176)), NM(78), SITE(92177)), Value((0.4 * num(get(get(K_62027, NM(171), SITE(92178)), NM(203), SITE(92179)))))}; invoke(t135324, NM(234), SITE(92180), t135325, uint32_t(3)); }); })}; invoke(t135322, NM(233), SITE(92181), t135323, uint32_t(1)); }); });
if ((({ double t135337 = ({ Value t135336 = ({ const Value t135328 = K_62027; ({ const Value t135329[] = {({ const Value t135330 = R3_62034; ({ const Value t135331[] = {to_62030}; invoke(t135330, NM(83), SITE(92182), t135331, uint32_t(1)); }); }), to_62030}; invoke(t135328, NM(296), SITE(92183), t135329, uint32_t(2)); }); }); Jmin(num(t135336), num(({ const Value t135332 = K_62027; ({ const Value t135333[] = {({ const Value t135334 = R3_62034; ({ const Value t135335[] = {from3_62029}; invoke(t135334, NM(83), SITE(92184), t135335, uint32_t(1)); }); }), from3_62029}; invoke(t135332, NM(296), SITE(92185), t135333, uint32_t(2)); }); }))); }); less(Value(t135337), add(get(K_62027, NM(300), SITE(92186)), Value(90.0)), 1); }) || ({ double t135347 = ({ Value t135346 = ({ const Value t135338 = K_62027; ({ const Value t135339[] = {({ const Value t135340 = R3_62034; ({ const Value t135341[] = {to_62030}; invoke(t135340, NM(83), SITE(92187), t135341, uint32_t(1)); }); }), to_62030}; invoke(t135338, NM(296), SITE(92188), t135339, uint32_t(2)); }); }); Jmax(num(t135346), num(({ const Value t135342 = K_62027; ({ const Value t135343[] = {({ const Value t135344 = R3_62034; ({ const Value t135345[] = {from3_62029}; invoke(t135344, NM(83), SITE(92189), t135345, uint32_t(1)); }); }), from3_62029}; invoke(t135342, NM(296), SITE(92190), t135343, uint32_t(2)); }); }))); }); (t135347 < (num(get(get(K_62027, NM(82), SITE(92191)), NM(7), SITE(92192))) - 90.0)); }))) {
return undefined;
}
for (Walk t135348(listed({Value(3.4), Value((-3.4))})); t135348.next();) { Value d_62037 = t135348.now();
{
(void)({ const Value t135349 = c2_62031; invoke(t135349, NM(159), SITE(92193), nullptr, uint32_t(0)); });
double n3_62038 = 22.0;
{ double e_62039 = 0.0;
for (; (e_62039 <= n3_62038); (e_62039 = (e_62039 + 1.0))) {
{
Value z_62040 = add(from3_62029, Value(({ double t135351 = (num(to_62030) - num(from3_62029)); (t135351 * Jpow((e_62039 / n3_62038), 1.6)); })));
(void)({ const Value t135352 = c2_62031; const Value t135353 = element(t135352, (truthy(e_62039) ? TX(102) : TX(103))); ({ const Value t135354[] = {({ const Value t135355 = K_62027; ({ const Value t135356[] = {add(({ const Value t135357 = R3_62034; ({ const Value t135358[] = {z_62040}; invoke(t135357, NM(83), SITE(92194), t135358, uint32_t(1)); }); }), d_62037), z_62040}; invoke(t135355, NM(296), SITE(92195), t135356, uint32_t(2)); }); }), ({ const Value t135359 = K_62027; ({ const Value t135360[] = {({ const Value t135361 = R3_62034; ({ const Value t135362[] = {z_62040}; invoke(t135361, NM(8), SITE(92196), t135362, uint32_t(1)); }); }), z_62040}; invoke(t135359, NM(297), SITE(92197), t135360, uint32_t(2)); }); })}; call(t135353, t135352, t135354, uint32_t(2)); }); });
}
} }
(void)({ const Value t135363 = cols_62035; set(c2_62031, NM(158), t135363, SITE(92198)); t135363; });
(void)({ const double t135364 = (less(from3_62029, Value(100.0), 0) ? 1.1 : 0.8); set(c2_62031, NM(162), Value(t135364), SITE(92199)); t135364; });
(void)({ const Value t135365 = c2_62031; invoke(t135365, NM(163), SITE(92200), nullptr, uint32_t(0)); });
}
}
Value draw4_62036 = Value(array());
for (Walk t135366(G.TOWERS_1797); t135366.next();) { const Value t135367 = listOf(t135366.now()); Value z_62041 = element(t135367, 0.0); Value h4_62042 = element(t135367, 1.0);
if ((less(z_62041, from3_62029, 3) && less(z_62041, to_62030, 0))) {
(void)({ const Value t135368 = draw4_62036; ({ const Value t135369[] = {listed({z_62041, Value(0.0), h4_62042})}; invoke(t135368, NM(2), SITE(92201), t135369, uint32_t(1)); }); });
}
}
if (((less(get(K_62027, NM(102), SITE(92202)), Value(7.6), 1) && less(get(K_62027, NM(102), SITE(92203)), Value(22.5), 0)) && less(get(get(K_62027, NM(120), SITE(92204)), NM(273), SITE(92205)), Value(19.0), 0))) {
{
double len2_62043 = 936.0; double gap3_62044 = 62.0; double go4_62045 = (num(get(K_62027, NM(123), SITE(92206))) * 5.0);
for (Walk t135370(listed({Value(1.0), Value((-1.0))})); t135370.next();) { Value d_62046 = t135370.now();
{ double e_62047 = 0.0;
for (; (e_62047 < std::ceil((len2_62043 / gap3_62044))); (e_62047 = (e_62047 + 1.0))) {
{
double u_62048 = Jmod((Jmod(({ double t135373 = ({ double t135372 = (e_62047 * gap3_62044); (t135372 + (go4_62045 * num(d_62046))); }); (t135373 + (less(d_62046, Value(0.0), 1) ? 0.0 : 31.0)); }), len2_62043) + len2_62043), len2_62043); double z_62049 = (4.0 + u_62048);
if (((less(Value(z_62049), from3_62029, 3) && less(Value(z_62049), to_62030, 0)) && (z_62049 > 11.0))) {
(void)({ const Value t135374 = draw4_62036; ({ const Value t135375[] = {listed({Value(z_62049), d_62046, Value(e_62047)})}; invoke(t135374, NM(2), SITE(92207), t135375, uint32_t(1)); }); });
}
}
} }
}
}
}
for (Walk t135376(({ const Value t135378 = draw4_62036; ({ const Value t135379[] = {Value(function(w9894, "", 2, {}, 2))}; invoke(t135378, NM(67), SITE(92208), t135379, uint32_t(1)); }); })); t135376.next();) { const Value t135377 = listOf(t135376.now()); Value z_62052 = element(t135377, 0.0); Value d_62053 = element(t135377, 1.0); Value e_62054 = element(t135377, 2.0);
{
double m3_62055 = ({ Value t135380 = get(K_62027, NM(181), SITE(92209)); (num(t135380) / num(add(z_62052, get(K_62027, NM(285), SITE(92210))))); }); Value mat5_62056 = ({ const Value t135381[] = {K_62027, Value(Jmax(num(z_62052), 60.0))}; call(G.matAt2_1786, undefined, t135381, uint32_t(2)); }); Value X_62057 = ({ Value t135384 = ({ const Value t135382 = R3_62034; ({ const Value t135383[] = {z_62052}; invoke(t135382, NM(83), SITE(92211), t135383, uint32_t(1)); }); }); add(t135384, Value((num(d_62053) * 3.4))); }); Value P14_62058 = f126(K_62027, made(SHAPE(33), {({ const Value t135385 = K_62027; ({ const Value t135386[] = {X_62057, z_62052}; invoke(t135385, NM(296), SITE(92212), t135386, uint32_t(2)); }); }), ({ const Value t135387 = K_62027; ({ const Value t135388[] = {(truthy(d_62053) ? ({ const Value t135389 = R3_62034; ({ const Value t135390[] = {z_62052}; invoke(t135389, NM(8), SITE(92213), t135390, uint32_t(1)); }); }) : ({ const Value t135391 = get(K_62027, NM(78), SITE(92214)); ({ const Value t135392[] = {X_62057, z_62052}; invoke(t135391, NM(53), SITE(92215), t135392, uint32_t(2)); }); })), z_62052}; invoke(t135387, NM(297), SITE(92216), t135388, uint32_t(2)); }); }), Value(m3_62055), mat5_62056, ({ const Value t135393[] = {({ const Value t135394 = K_62027; ({ const Value t135395[] = {get(K_62027, NM(48), SITE(92217)), get(L3_62033, NM(274), SITE(92218)), ({ const Value t135396 = K_62027; ({ const Value t135397[] = {Value(Jmax(num(z_62052), 60.0))}; invoke(t135396, NM(292), SITE(92219), t135397, uint32_t(1)); }); })}; invoke(t135394, NM(234), SITE(92220), t135395, uint32_t(3)); }); }), Value(0.7)}; call(css12_62032, undefined, t135393, uint32_t(2)); }), Value(function(w9895, "r", 1, {i_62028, e_62054}, 2))}), undefined);
if (!truthy(d_62053)) {
{
(void)({ const Value t135398 = P14_62058; ({ const Value t135399[] = {Value((-0.55)), Value((-1.0)), Value(1.1), add(e_62054, Value(1.0)), listed({Value(168.0), Value(174.0), Value(176.0)}), Value(0.8)}; invoke(t135398, NM(255), SITE(92221), t135399, uint32_t(6)); }); });
(void)({ const Value t135400 = P14_62058; ({ const Value t135401[] = {Value((-4.4)), Value((num(e_62054) - 0.5)), Value(8.8), Value(0.6), listed({Value(150.0), Value(156.0), Value(160.0)})}; invoke(t135400, NM(82), SITE(92222), t135401, uint32_t(5)); }); });
for (Walk t135402(listed({Value((-3.4)), Value(3.4)})); t135402.next();) { Value q3_62061 = t135402.now();
(void)({ const Value t135403 = P14_62058; ({ const Value t135404[] = {Value((num(q3_62061) - 1.1)), Value((num(e_62054) - 0.1)), Value(2.2), Value(0.45), listed({Value(70.0), Value(76.0), Value(80.0)})}; invoke(t135403, NM(82), SITE(92223), t135404, uint32_t(5)); }); });
}
(void)({ const Value t135405 = P14_62058; ({ const Value t135406[] = {Value(0.0), add(e_62054, Value(0.6)), Value(1.6), listed({Value(230.0), Value(70.0), Value(60.0)}), Value(0.5)}; invoke(t135405, NM(257), SITE(92224), t135406, uint32_t(5)); }); });
continue;
}
}
Value q2_62059 = ({ Value t135408 = G.TINT_1783; element(t135408, Jmod(num(({ Value t135407 = get(i_62028, NM(106), SITE(92225)); add(t135407, Value((truthy(Jmod(num(e_62054), 5.0)) ? 0.0 : 3.0))); })), 5.0)); });
(void)({ const Value t135409 = P14_62058; ({ const Value t135410[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value((-1.5))})})}), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(Jmax(1.0, (0.1 * m3_62055)))}; invoke(t135409, NM(246), SITE(92226), t135410, uint32_t(3)); }); });
(void)({ const Value t135411 = P14_62058; ({ const Value t135412[] = {listed({listed({Value((-0.95)), Value((-1.6))}), listed({Value((-1.15)), Value((-2.1))}), listed({Value((-1.15)), Value((-3.5))}), listed({Value((-0.9)), Value((-3.9))}), listed({Value(0.9), Value((-3.9))}), listed({Value(1.15), Value((-3.5))}), listed({Value(1.15), Value((-2.1))}), listed({Value(0.95), Value((-1.6))})}), q2_62059}; invoke(t135411, NM(245), SITE(92227), t135412, uint32_t(2)); }); });
(void)({ const Value t135413 = P14_62058; ({ const Value t135414[] = {listed({listed({Value((-1.02)), Value((-2.0))}), listed({Value((-1.02)), Value((-2.95))}), listed({Value(1.02), Value((-2.95))}), listed({Value(1.02), Value((-2.0))})}), ({ const Value t135415[] = {({ const Value t135416 = K_62027; ({ const Value t135417[] = {({ const Value t135418 = K_62027; ({ const Value t135419[] = {({ const Value t135420 = L3_62033; ({ const Value t135421[] = {listed({Value(72.0), Value(92.0), Value(104.0)})}; invoke(t135420, NM(267), SITE(92228), t135421, uint32_t(1)); }); }), get(L3_62033, NM(274), SITE(92229)), Value(0.3)}; invoke(t135418, NM(234), SITE(92230), t135419, uint32_t(3)); }); }), G.WARM4_394, Value((0.55 * num(({ const Value t135422 = L3_62033; ({ const Value t135423[] = {Value(0.4), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t135422, NM(101), SITE(92231), t135423, uint32_t(4)); }); }))))}; invoke(t135416, NM(234), SITE(92232), t135417, uint32_t(3)); }); })}; call(css12_62032, undefined, t135415, uint32_t(1)); })}; invoke(t135413, NM(245), SITE(92233), t135414, uint32_t(2)); }); });
if ((m3_62055 > 5.0)) {
{
{ double u_62062 = 0.0;
for (; (u_62062 < 3.0); (u_62062 = (u_62062 + 1.0))) {
if (less(({ const Value t135425[] = {get(i_62028, NM(106), SITE(92234)), e_62054, Value(u_62062)}; call(G.hash_226, undefined, t135425, uint32_t(3)); }), Value(0.8), 0)) {
{
(void)({ const Value t135426 = P14_62058; ({ const Value t135427[] = {Value(((-0.62) + (u_62062 * 0.6))), Value((-2.42)), Value(0.2), listed({Value(196.0), Value(160.0), Value(136.0)}), Value(false)}; invoke(t135426, NM(231), SITE(92235), t135427, uint32_t(5)); }); });
(void)({ const Value t135428 = P14_62058; ({ const Value t135429[] = {Value(((-0.84) + (u_62062 * 0.6))), Value((-2.95)), Value(0.46), Value(0.36), ({ Value t135431 = G.SUITS__1800; element(t135431, Jmod(({ double t135430 = (num(e_62054) * 3.0); (t135430 + u_62062); }), 6.0)); }), Value(false)}; invoke(t135428, NM(82), SITE(92236), t135429, uint32_t(6)); }); });
}
}
} }
(void)({ const Value t135432 = P14_62058; ({ const Value t135433[] = {listed({listed({listed({Value(0.0), Value((-2.0))}), listed({Value(0.0), Value((-3.8))})})}), get(P14_62058, NM(239), SITE(92237)), Value(1.0)}; invoke(t135432, NM(246), SITE(92238), t135433, uint32_t(3)); }); });
if (truthy(({ const Value t135434[] = {K_62027}; call(G.snowy_1788, undefined, t135434, uint32_t(1)); }))) {
(void)({ const Value t135435 = P14_62058; ({ const Value t135436[] = {({ const Value t135437 = listed({Value(0.35), Value(0.5), Value(0.65)}); ({ const Value t135438[] = {Value(function(w9896, "", 1, {}, 2))}; invoke(t135437, NM(16), SITE(92239), t135438, uint32_t(1)); }); }), ({ Value t135439 = listed({listed({Value(210.0), Value(70.0), Value(60.0)}), listed({Value(60.0), Value(110.0), Value(170.0)}), listed({Value(230.0), Value(200.0), Value(80.0)})}); element(t135439, Jmod(num(e_62054), 3.0)); }), Value(Jmax(1.0, (0.07 * m3_62055)))}; invoke(t135435, NM(246), SITE(92240), t135436, uint32_t(3)); }); });
} else {
if (less(({ const Value t135440[] = {get(i_62028, NM(106), SITE(92241)), e_62054, Value(9.0)}; call(G.hash_226, undefined, t135440, uint32_t(3)); }), Value(0.5), 0)) {
{
for (Walk t135441(listed({Value((-0.45)), Value(0.45)})); t135441.next();) { Value a2_62064 = t135441.now();
(void)({ const Value t135442 = P14_62058; ({ const Value t135443[] = {a2_62064, Value((-3.3)), Value(0.33), null}; invoke(t135442, NM(231), SITE(92242), t135443, uint32_t(4)); }); });
}
(void)({ const Value t135444 = P14_62058; ({ const Value t135445[] = {listed({listed({listed({Value((-0.45)), Value((-3.3))}), listed({Value((-0.1)), Value((-2.95))}), listed({Value(0.3), Value((-2.95))}), listed({Value(0.45), Value((-3.3))})}), listed({listed({Value((-0.1)), Value((-2.95))}), listed({Value(0.0), Value((-3.35))}), listed({Value(0.3), Value((-2.95))})})}), listed({Value(200.0), Value(70.0), Value(50.0)}), Value(1.2)}; invoke(t135444, NM(246), SITE(92243), t135445, uint32_t(3)); }); });
}
}
}
}
}
}
}
return undefined;
}
// function 60590
Value w9946(const Call& c) { Globals& G = *now_; (void)c;   const Value first3_62280 = c.fn->held_()[0];  Value K_62281 = c[0]; Value n3_62282 = c[1]; Value z_62283 = c[2]; Value i0_62284 = c[3]; Value N8_62285 = c[4]; Value x02_62286 = c[5]; Value dx_62287 = c[6]; Value SP_62288 = c[7]; Value Y_62289 = c[8]; 
(void)({ const Value t135985[] = {K_62281, n3_62282, z_62283, i0_62284, N8_62285, x02_62286, dx_62287, SP_62288, Y_62289}; call(first3_62280, undefined, t135985, uint32_t(9)); });
Value sd_62290 = get(get(K_62281, NM(119), SITE(92579)), NM(106), SITE(92580)); const Value t135986 = K_62281; needObject(t135986); Value c2_62291 = get(t135986, NM(128), SITE(92581)); Value css12_62292 = get(t135986, NM(233), SITE(92582)); double m3_62293 = ({ Value t135987 = get(K_62281, NM(181), SITE(92583)); (num(t135987) / num(add(z_62283, get(K_62281, NM(285), SITE(92584))))); });
if (truthy(({ const Value t135989 = ({ const Value t135988[] = {K_62281, TX(1595)}; call(G.has3_1822, undefined, t135988, uint32_t(2)); }); !truthy(t135989) ? t135989 : Value((equal(z_62283, Value(900.0)) || equal(z_62283, Value(1800.0)))); }))) {
(void)f157(K_62281, n3_62282, z_62283, i0_62284, N8_62285, x02_62286, dx_62287, SP_62288, Y_62289, made(SHAPE(1284), {Value(function(w9947, "share", 2, {K_62281, sd_62290, n3_62282}, 2)), Value((equal(z_62283, Value(900.0)) ? 62.0 : 138.0)), listed({Value(204.0), Value(190.0), Value(170.0)}), Value(5.0), Value((equal(z_62283, Value(900.0)) ? 12.0 : 26.0)), Value(3.0)}));
}
if (truthy(({ const Value t135991 = ({ const Value t135990[] = {K_62281, TX(1608)}; call(G.has3_1822, undefined, t135990, uint32_t(2)); }); !truthy(t135991) ? t135991 : Value(equal(z_62283, Value(1800.0))); }))) {
(void)f157(K_62281, n3_62282, z_62283, i0_62284, N8_62285, x02_62286, dx_62287, SP_62288, Y_62289, made(SHAPE(1284), {Value(function(w9949, "share", 1, {sd_62290, K_62281}, 2)), Value(78.0), listed({Value(128.0), Value(126.0), Value(122.0)}), Value(4.0), Value(64.0), Value(6.0)}));
}
if (truthy(({ const Value t135994 = ({ const Value t135993 = ({ const Value t135992[] = {K_62281, TX(1608)}; call(G.has3_1822, undefined, t135992, uint32_t(2)); }); !truthy(t135993) ? t135993 : Value(less(get(K_62281, NM(332), SITE(92585)), Value(0.5), 0)); }); !truthy(t135994) ? t135994 : Value((((equal(z_62283, Value(260.0)) || equal(z_62283, Value(480.0))) || equal(z_62283, Value(900.0))) || equal(z_62283, Value(1800.0)))); }))) {
{
double G16_62300 = (num(z_62283) * 0.2); double a2_62301 = (std::floor(((num(i0_62284) * num(dx_62287)) / G16_62300)) - 1.0); double b_62302 = (std::ceil(((num(add(i0_62284, N8_62285)) * num(dx_62287)) / G16_62300)) + 1.0); Value y02_62303 = ({ Value t135995 = get(get(K_62281, NM(82), SITE(92586)), NM(8), SITE(92587)); add(t135995, get(get(K_62281, NM(82), SITE(92588)), NM(182), SITE(92589))); });
(void)({ const Value t135996 = c2_62291; invoke(t135996, NM(159), SITE(92590), nullptr, uint32_t(0)); });
double any2_62304 = 0.0;
{ Box* g_62305 = box(Value(a2_62301));
for (bool t135997 = false;; t135997 = true) { if (t135997) { g_62305 = box(g_62305->v); (g_62305->v = Value((num(g_62305->v) + 1.0)));
 } if (!less(g_62305->v, Value(b_62302), 2)) break;
{
double X_62307 = (num(({ Value t135998 = g_62305->v; add(t135998, f9951(1.0, sd_62290, g_62305, n3_62282)); })) * G16_62300);
if ((less(f9951(0.0, sd_62290, g_62305, n3_62282), Value(0.5), 1) || less(({ const Value t135999 = get(K_62281, NM(119), SITE(92591)); ({ const Value t136000[] = {Value(X_62307), Value(function(w9952, "", 1, {}, 2))}; invoke(t135999, NM(302), SITE(92592), t136000, uint32_t(2)); }); }), Value(0.9), 0))) {
continue;
}
Value x_62308 = ({ const Value t136001 = K_62281; ({ const Value t136002[] = {Value(X_62307), z_62283}; invoke(t136001, NM(296), SITE(92593), t136002, uint32_t(2)); }); }); Value y_62309 = ({ Value t136007 = ({ const Value t136003 = K_62281; ({ const Value t136004[] = {({ const Value t136005 = get(K_62281, NM(78), SITE(92594)); ({ const Value t136006[] = {Value(X_62307), z_62283}; invoke(t136005, NM(53), SITE(92595), t136006, uint32_t(2)); }); }), z_62283}; invoke(t136003, NM(297), SITE(92596), t136004, uint32_t(2)); }); }); add(t136007, Value(((num(z_62283) * (0.02 + (0.045 * num(f9951(2.0, sd_62290, g_62305, n3_62282))))) * m3_62293))); }); double w_62310 = ((num(z_62283) * (0.03 + (0.05 * num(f9951(3.0, sd_62290, g_62305, n3_62282))))) * m3_62293); double h4_62311 = (w_62310 * (0.1 + (0.1 * num(f9951(4.0, sd_62290, g_62305, n3_62282)))));
if ((less(y_62309, y02_62303, 1) || (h4_62311 < 0.8))) {
continue;
}
(void)(any2_62304 = 1.0);
{ double e_62314 = 0.0;
for (; (e_62314 <= 9.0); (e_62314 = (e_62314 + 1.0))) {
{
double t_62315 = ({ double t136009 = (e_62314 / 9.0); (t136009 * G.TAU7_392); }); double k_62316 = (0.8 + (0.35 * num(({ const Value t136010[] = {sd_62290, g_62305->v, Value(Jmod(e_62314, 9.0))}; call(G.hash_226, undefined, t136010, uint32_t(3)); }))));
(void)({ const Value t136011 = c2_62291; const Value t136012 = element(t136011, (truthy(e_62314) ? TX(102) : TX(103))); ({ const Value t136013[] = {add(add(x_62308, Value(((std::cos(t_62315) * w_62310) * k_62316))), Value((h4_62311 * std::sin(t_62315)))), add(y_62309, Value(((std::sin(t_62315) * h4_62311) * k_62316)))}; call(t136012, t136011, t136013, uint32_t(2)); }); });
}
} }
(void)({ const Value t136014 = c2_62291; invoke(t136014, NM(164), SITE(92597), nullptr, uint32_t(0)); });
}
} }
if (truthy(any2_62304)) {
{
(void)({ const Value t136020 = ({ const Value t136015[] = {({ const Value t136016 = K_62281; ({ const Value t136017[] = {z_62283, ({ const Value t136018 = get(K_62281, NM(171), SITE(92598)); ({ const Value t136019[] = {listed({Value(220.0), Value(226.0), Value(230.0)})}; invoke(t136018, NM(267), SITE(92599), t136019, uint32_t(1)); }); })}; invoke(t136016, NM(284), SITE(92600), t136017, uint32_t(2)); }); }), Value(0.85)}; call(css12_62292, undefined, t136015, uint32_t(2)); }); set(c2_62291, NM(25), t136020, SITE(92601)); t136020; });
(void)({ const Value t136021 = c2_62291; invoke(t136021, NM(161), SITE(92602), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(({ const Value t136023 = ({ const Value t136022[] = {K_62281, TX(7256)}; call(G.has3_1822, undefined, t136022, uint32_t(2)); }); !truthy(t136023) ? t136023 : Value((((equal(z_62283, Value(260.0)) || equal(z_62283, Value(480.0))) || equal(z_62283, Value(900.0))) || equal(z_62283, Value(1800.0)))); }))) {
{
Value l_62317 = Value(array()); double gap3_62318 = (num(element(made(SHAPE(1589), {Value(4.4), Value(7.0), Value(11.0), Value(24.0)}), z_62283)) * m3_62293); double rows3_62319 = (equal(z_62283, Value(260.0)) ? 5.0 : 7.0);
{ double q2_62320 = 0.0;
for (; (q2_62320 < rows3_62319); (q2_62320 = (q2_62320 + 1.0))) {
{
double G16_62321 = 14.0;
bool on13_62322 = false;
{ double i_62323 = 0.0;
for (; less(Value(i_62323), N8_62285, 0); (i_62323 = (i_62323 + 1.0))) {
{
double X_62324 = (num(add(i0_62284, Value(i_62323))) * num(dx_62287)); double g_62325 = std::floor((num(add(i0_62284, Value(i_62323))) / G16_62321)); bool yes_62326 = (less(({ const Value t136026[] = {sd_62290, Value((1680.0 + q2_62320)), Value(g_62325), n3_62282}; call(G.hash_226, undefined, t136026, uint32_t(4)); }), Value(0.78), 0) && less(({ const Value t136027 = get(K_62281, NM(119), SITE(92603)); ({ const Value t136028[] = {Value(X_62324), Value(function(w9953, "", 1, {}, 2))}; invoke(t136027, NM(302), SITE(92604), t136028, uint32_t(2)); }); }), Value(0.6), 1));
if (!yes_62326) {
{
(void)(on13_62322 = false);
continue;
}
}
Value x_62327 = add(x02_62286, Value((i_62323 * num(SP_62288)))); Value y_62328 = ({ Value t136033 = ({ Value t136031 = element(Y_62289, i_62323); add(t136031, Value((gap3_62318 * ({ double t136030 = (q2_62320 + 0.6); (t136030 + (0.3 * num(({ const Value t136029[] = {sd_62290, Value(1685.0), Value(g_62325), Value(q2_62320)}; call(G.hash_226, undefined, t136029, uint32_t(4)); })))); })))); }); add(t136033, Value((1.6 * num(({ const Value t136032[] = {sd_62290, Value((1690.0 + q2_62320)), Value((X_62324 / (num(z_62283) * 0.1)))}; call(G.noise_227, undefined, t136032, uint32_t(3)); }))))); });
(void)({ const Value t136034 = l_62317; ({ const Value t136035[] = {listed({x_62327, y_62328, Value(on13_62322)})}; invoke(t136034, NM(2), SITE(92605), t136035, uint32_t(1)); }); });
(void)(on13_62322 = true);
}
} }
}
} }
(void)({ const Value t136036 = c2_62291; invoke(t136036, NM(159), SITE(92606), nullptr, uint32_t(0)); });
for (Walk t136037(l_62317); t136037.next();) { const Value t136038 = listOf(t136037.now()); Value x_62330 = element(t136038, 0.0); Value y_62331 = element(t136038, 1.0); Value on13_62332 = element(t136038, 2.0);
(void)({ const Value t136039 = c2_62291; const Value t136040 = element(t136039, (truthy(on13_62332) ? TX(102) : TX(103))); ({ const Value t136041[] = {x_62330, y_62331}; call(t136040, t136039, t136041, uint32_t(2)); }); });
}
(void)({ const Value t136049 = ({ const Value t136042[] = {({ const Value t136043 = K_62281; ({ const Value t136044[] = {z_62283, ({ const Value t136045 = K_62281; ({ const Value t136046[] = {({ const Value t136047 = get(K_62281, NM(171), SITE(92607)); ({ const Value t136048[] = {listed({Value(150.0), Value(142.0), Value(122.0)})}; invoke(t136047, NM(267), SITE(92608), t136048, uint32_t(1)); }); }), Value(0.5)}; invoke(t136045, NM(281), SITE(92609), t136046, uint32_t(2)); }); })}; invoke(t136043, NM(284), SITE(92610), t136044, uint32_t(2)); }); }), Value(0.62)}; call(css12_62292, undefined, t136042, uint32_t(2)); }); set(c2_62291, NM(158), t136049, SITE(92611)); t136049; });
(void)({ const double t136050 = Jmax(0.7, (1.1 * m3_62293)); set(c2_62291, NM(162), Value(t136050), SITE(92612)); t136050; });
(void)({ const Value t136051 = c2_62291; invoke(t136051, NM(163), SITE(92613), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t136053 = ({ const Value t136052[] = {K_62281, TX(7256)}; call(G.has3_1822, undefined, t136052, uint32_t(2)); }); !truthy(t136053) ? t136053 : Value((equal(z_62283, Value(260.0)) || equal(z_62283, Value(150.0)))); }))) {
for (Walk t136054(({ const Value t136056 = (equal(z_62283, Value(260.0)) ? listed({Value(240.0), Value(224.0), Value(209.0), Value(195.0), Value(182.0), Value(170.0), Value(159.0)}) : listed({Value(147.0), Value(138.0), Value(130.0), Value(123.0)})); invoke(t136056, NM(51), SITE(92614), nullptr, uint32_t(0)); })); t136054.next();) { const Value t136055 = listOf(t136054.now()); Value e_62333 = element(t136055, 0.0); Value zz_62334 = element(t136055, 1.0);
(void)f160(K_62281, made(SHAPE(1283), {zz_62334, Value(6.0), Value(84.0), Value(6.0), Value(0.74), Value((20.0 + double(i32((num(zz_62334) / 46.0)) | i32(0.0)))), Value(function(w9954, "has", 1, {}, 2)), G.strip_1826}));
}
}
if (truthy(({ const Value t136058 = ({ const Value t136057[] = {K_62281, TX(7256)}; call(G.has3_1822, undefined, t136057, uint32_t(2)); }); !truthy(t136058) ? t136058 : Value((equal(z_62283, Value(95.0)) || equal(z_62283, Value(68.0)))); }))) {
for (Walk t136059((equal(z_62283, Value(95.0)) ? listed({Value(114.0), Value(106.0), Value(99.0)}) : listed({Value(90.0), Value(84.0), Value(78.0)}))); t136059.next();) { Value zz_62336 = t136059.now();
(void)f160(K_62281, made(SHAPE(1283), {zz_62336, Value(5.0), Value(110.0), Value(8.0), Value(0.52), Value((26.0 + (equal(z_62283, Value(68.0)) ? 1.0 : 0.0))), Value(function(w9955, "has", 1, {}, 2)), G.strip_1826}));
}
}
if (truthy(({ const Value t136061 = ({ const Value t136060[] = {K_62281, TX(2378)}; call(G.has3_1822, undefined, t136060, uint32_t(2)); }); !truthy(t136061) ? t136061 : Value(((equal(z_62283, Value(480.0)) || equal(z_62283, Value(900.0))) || equal(z_62283, Value(1800.0)))); }))) {
{
Value d_62339 = Value(array()); Value D9_62340 = Value(array());
{ double i_62346 = 0.0;
for (; less(Value(i_62346), N8_62285, 0); (i_62346 = (i_62346 + 1.0))) {
{
double X_62347 = (num(add(i0_62284, Value(i_62346))) * num(dx_62287)); Value w_62348 = f9956(X_62347, K_62281); double v_62349 = (truthy(w_62348) ? Jmax(0.0, (num(add(({ Value t136065 = ({ const Value t136063[] = {sd_62290, add(Value(1700.0), n3_62282), Value((X_62347 / (num(z_62283) * 0.34)))}; call(G.noise_227, undefined, t136063, uint32_t(3)); }); add(t136065, Value((0.5 * num(({ const Value t136064[] = {sd_62290, add(Value(1705.0), n3_62282), Value((X_62347 / (num(z_62283) * 0.1)))}; call(G.noise_227, undefined, t136064, uint32_t(3)); }))))); }), w_62348)) - 0.42)) : 0.0);
(void)({ const Value t136066 = d_62339; ({ const Value t136067[] = {Value(v_62349)}; invoke(t136066, NM(2), SITE(92615), t136067, uint32_t(1)); }); });
(void)({ const Value t136068 = D9_62340; ({ const Value t136069[] = {Value(((((Jmin(1.0, (v_62349 * 1.7)) * (0.72 + (0.5 * num(({ const Value t136070[] = {sd_62290, add(Value(1707.0), n3_62282), Value((X_62347 / (num(z_62283) * 0.07)))}; call(G.noise_227, undefined, t136070, uint32_t(3)); }))))) * num(z_62283)) * 0.07) * m3_62293))}; invoke(t136068, NM(2), SITE(92616), t136069, uint32_t(1)); }); });
}
} }
Value base10_62341 = ({ const Value t136071 = K_62281; ({ const Value t136072[] = {({ const Value t136073 = get(K_62281, NM(171), SITE(92617)); ({ const Value t136074[] = {(truthy(({ const Value t136079[] = {K_62281, TX(7257)}; call(G.has3_1822, undefined, t136079, uint32_t(2)); })) ? ({ const Value t136075 = K_62281; ({ const Value t136076[] = {listed({Value(76.0), Value(90.0), Value(58.0)}), listed({Value(122.0), Value(104.0), Value(56.0)}), Value((num(get(K_62281, NM(280), SITE(92618))) * 0.7))}; invoke(t136075, NM(234), SITE(92619), t136076, uint32_t(3)); }); }) : ({ const Value t136077 = K_62281; ({ const Value t136078[] = {listed({Value(59.0), Value(72.0), Value(49.0)}), listed({Value(92.0), Value(88.0), Value(54.0)}), Value((num(get(K_62281, NM(280), SITE(92620))) * 0.35))}; invoke(t136077, NM(234), SITE(92621), t136078, uint32_t(3)); }); }))}; invoke(t136073, NM(267), SITE(92622), t136074, uint32_t(1)); }); }), Value(0.45)}; invoke(t136071, NM(281), SITE(92623), t136072, uint32_t(2)); }); }); double R3_62342 = (equal(z_62283, Value(480.0)) ? 5.0 : (equal(z_62283, Value(900.0)) ? 4.0 : 3.0));
{ Box* e_62352 = box(Value(0.0));
for (bool t136080 = false;; t136080 = true) { if (t136080) { e_62352 = box(e_62352->v); (e_62352->v = Value((num(e_62352->v) + 1.0)));
 } if (!less(e_62352->v, Value(R3_62342), 0)) break;
{
double a2_62353 = (-1.0);

(void)({ const Value t136081 = c2_62291; invoke(t136081, NM(159), SITE(92624), nullptr, uint32_t(0)); });
{ double i_62358 = 0.0;
for (; less(Value(i_62358), N8_62285, 2); (i_62358 = (i_62358 + 1.0))) {
{
if ((f9959(i_62358, N8_62285, d_62339, e_62352) && (a2_62353 < 0.0))) {
(void)(a2_62353 = i_62358);
}
if ((f9959(i_62358, N8_62285, d_62339, e_62352) || (a2_62353 < 0.0))) {
continue;
}
if ((({ double t136083 = i_62358; (t136083 - a2_62353); }) > 2.0)) {
{
(void)({ const Value t136084 = c2_62291; ({ const Value t136085[] = {add(x02_62286, Value((a2_62353 * num(SP_62288)))), f9960(a2_62353, Y_62289, D9_62340, e_62352, R3_62342)}; invoke(t136084, NM(166), SITE(92625), t136085, uint32_t(2)); }); });
{ double q2_62359 = (a2_62353 + 1.0);
for (; ({ double t136087 = q2_62359; (t136087 < i_62358); }); (q2_62359 = (q2_62359 + 1.0))) {
(void)({ const Value t136088 = c2_62291; ({ const Value t136089[] = {add(x02_62286, Value(((q2_62359 - 0.5) * num(SP_62288)))), Value(({ double t136092 = (num(({ Value t136090 = f9960(q2_62359, Y_62289, D9_62340, e_62352, R3_62342); add(t136090, f9960((q2_62359 - 1.0), Y_62289, D9_62340, e_62352, R3_62342)); })) / 2.0); (t136092 - (1.6 * ({ double t136091 = q2_62359; f9958(t136091, num(e_62352->v), d_62339, sd_62290, i0_62284, m3_62293); }))); })), add(x02_62286, Value((q2_62359 * num(SP_62288)))), Value(({ Value t136094 = f9960(q2_62359, Y_62289, D9_62340, e_62352, R3_62342); (num(t136094) - (0.2 * ({ double t136093 = q2_62359; f9958(t136093, num(e_62352->v), d_62339, sd_62290, i0_62284, m3_62293); }))); }))}; invoke(t136088, NM(212), SITE(92626), t136089, uint32_t(4)); }); });
} }
{ double q2_62360 = (i_62358 - 1.0);
for (; ({ double t136096 = q2_62360; (t136096 >= a2_62353); }); (q2_62360 = (q2_62360 - 1.0))) {
(void)({ const Value t136097 = c2_62291; ({ const Value t136098[] = {add(x02_62286, Value((q2_62360 * num(SP_62288)))), ({ Value t136101 = ({ Value t136099 = f9960(q2_62360, Y_62289, D9_62340, e_62352, R3_62342); add(t136099, Value((num(element(D9_62340, q2_62360)) / R3_62342))); }); add(t136101, Value(((0.5 + (2.4 * num(({ const Value t136100[] = {sd_62290, Value(1708.0), add(i0_62284, Value(q2_62360)), e_62352->v}; call(G.hash_226, undefined, t136100, uint32_t(4)); })))) * m3_62293))); })}; invoke(t136097, NM(165), SITE(92627), t136098, uint32_t(2)); }); });
} }
(void)({ const Value t136102 = c2_62291; invoke(t136102, NM(164), SITE(92628), nullptr, uint32_t(0)); });
}
}
(void)(a2_62353 = (-1.0));
}
} }
(void)({ const Value t136109 = ({ const Value t136103[] = {({ const Value t136104 = K_62281; ({ const Value t136105[] = {z_62283, ({ const Value t136106 = K_62281; ({ const Value t136107[] = {base10_62341, (truthy(double(i32(num(e_62352->v)) & i32(1.0))) ? G.BLACK2_395 : G.WHITE2_393), Value((truthy(double(i32(num(e_62352->v)) & i32(1.0))) ? 0.1 : ({ double t136108 = (0.035 * (R3_62342 - num(e_62352->v))); (t136108 * num(get(get(K_62281, NM(171), SITE(92629)), NM(263), SITE(92630)))); })))}; invoke(t136106, NM(234), SITE(92631), t136107, uint32_t(3)); }); })}; invoke(t136104, NM(284), SITE(92632), t136105, uint32_t(2)); }); })}; call(css12_62292, undefined, t136103, uint32_t(1)); }); set(c2_62291, NM(25), t136109, SITE(92633)); t136109; });
(void)({ const Value t136110[] = {Value(function(w9961, "", 0, {c2_62291}, 2))}; call(G.plain_440, undefined, t136110, uint32_t(1)); });
}
} }
}
}
if (truthy(({ const Value t136112 = ({ const Value t136111[] = {K_62281, TX(7257)}; call(G.has3_1822, undefined, t136111, uint32_t(2)); }); !truthy(t136112) ? t136112 : Value(equal(z_62283, Value(53.0))); }))) {
(void)f160(K_62281, made(SHAPE(1239), {Value(54.0), Value(9.5), Value(114.0), Value(6.0), Value(0.46), Value(7.0), Value(3.0), Value(function(w9962, "has", 1, {}, 2)), G.shore_1825}));
}
return undefined;
}
// heartsOf2 60790
Value w9971(const Call& c) { Globals& G = *now_; (void)c;     Value world_62414 = c[0]; Value t_62415 = c[1]; 
if (({ Value t136243 = get(t_62415, NM(2671), SITE(92723)); equal(t136243, ({ 0.0; undefined; })); })) {
(void)({ const Value t136245 = ({ const Value t136244[] = {world_62414, t_62415}; call(G.middle_1834, undefined, t136244, uint32_t(2)); }); set(t_62415, NM(2671), t136245, SITE(92724)); t136245; });
}
return (truthy(get(t_62415, NM(2671), SITE(92726))) ? listed({get(t_62415, NM(2671), SITE(92725))}) : Value(array()));
}
// chestnuts 61258
Value w10021(const Call& c) { Globals& G = *now_; (void)c;     Value K_62559 = c[0]; Value q2_62560 = c[1]; Value T4_62561 = c[2]; 
Value P14_62562 = f126(K_62559, T4_62561, undefined); double glow3_62563 = (0.4 + (0.4 * num(get(get(K_62559, NM(171), SITE(92887)), NM(203), SITE(92888)))));
(void)({ const Value t136454 = P14_62562; ({ const Value t136455[] = {Value((-0.7)), Value(0.0), Value(1.4), Value(1.05), listed({Value(66.0), Value(62.0), Value(62.0)})}; invoke(t136454, NM(255), SITE(92889), t136455, uint32_t(5)); }); });
(void)({ const Value t136456 = P14_62562; ({ const Value t136457[] = {Value(0.0), Value(1.08), Value(0.78), Value(0.1), listed({Value(60.0), Value(44.0), Value(36.0)})}; invoke(t136456, NM(248), SITE(92890), t136457, uint32_t(5)); }); });
(void)({ const Value t136458 = P14_62562; ({ const Value t136459[] = {Value((-0.4)), Value(0.3), Value(0.8), Value(0.3), ({ const Value t136460 = K_62559; ({ const Value t136461[] = {listed({Value(255.0), Value(150.0), Value(70.0)}), Value(glow3_62563)}; invoke(t136460, NM(233), SITE(92891), t136461, uint32_t(2)); }); })}; invoke(t136458, NM(82), SITE(92892), t136459, uint32_t(5)); }); });
(void)({ const Value t136462 = P14_62562; ({ const Value t136463[] = {Value(0.0), Value(1.2), Value(0.16), Value(0.8), Value(5.0), Value(0.4), Value(7.0)}; invoke(t136462, NM(260), SITE(92893), t136463, uint32_t(7)); }); });
(void)({ const Value t136464[] = {P14_62562, TX(7361), Value(1.5), Value(1.7), Value(0.5), listed({Value(120.0), Value(74.0), Value(48.0)}), Value(0.0)}; call(G.board3_1865, undefined, t136464, uint32_t(7)); });
if (less(get(get(K_62559, NM(120), SITE(92894)), NM(103), SITE(92895)), Value(0.4), 1)) {
return undefined;
}
(void)({ const Value t136465[] = {K_62559, q2_62560, Value((-1.6)), made(SHAPE(1599), {Value(1.0), Value(3.0), TX(7362), TX(625)})}; call(G.one3_1859, undefined, t136465, uint32_t(4)); });
{ double e_62564 = 0.0;
for (; (e_62564 < 3.0); (e_62564 = (e_62564 + 1.0))) {
(void)({ const Value t136467[] = {K_62559, q2_62560, Value((3.4 + e_62564)), made(SHAPE(1598), {Value((-1.0)), Value(3.0), TX(6597), ((e_62564 == 1.0) ? TX(623) : ({ 0.0; undefined; }))}), Value((e_62564 + 1.0))}; call(G.one3_1859, undefined, t136467, uint32_t(5)); });
} }
return undefined;
}
// carver 61430
Value w10037(const Call& c) { Globals& G = *now_; (void)c;     Value K_62653 = c[0]; Value q2_62654 = c[1]; Value T4_62655 = c[2]; 
Value P14_62656 = f126(K_62653, T4_62655, undefined);
for (Walk t136692(listed({listed({Value((-2.6)), Value(1.5)}), listed({Value((-1.3)), Value(1.05)}), listed({Value(2.4), Value(1.9)})})); t136692.next();) { const Value t136693 = listOf(t136692.now()); Value a2_62657 = element(t136693, 0.0); Value h4_62658 = element(t136693, 1.0);
{
(void)({ const Value t136694 = P14_62656; ({ const Value t136695[] = {listed({listed({Value((num(a2_62657) - 0.32)), Value(0.0)}), listed({Value((num(a2_62657) - 0.42)), Value((num(h4_62658) * 0.5))}), listed({Value((num(a2_62657) - 0.26)), Value((num(h4_62658) * 0.8))}), listed({Value((num(a2_62657) - 0.22)), h4_62658}), listed({add(a2_62657, Value(0.22)), h4_62658}), listed({add(a2_62657, Value(0.26)), Value((num(h4_62658) * 0.8))}), listed({add(a2_62657, Value(0.42)), Value((num(h4_62658) * 0.5))}), listed({add(a2_62657, Value(0.32)), Value(0.0)})}), listed({Value(156.0), Value(114.0), Value(76.0)})}; invoke(t136694, NM(245), SITE(93028), t136695, uint32_t(2)); }); });
(void)({ const Value t136696 = P14_62656; ({ const Value t136697[] = {Value((num(a2_62657) - 0.1)), Value((num(h4_62658) * 0.88)), Value(0.04), listed({Value(40.0), Value(32.0), Value(28.0)}), Value(false)}; invoke(t136696, NM(231), SITE(93029), t136697, uint32_t(5)); }); });
(void)({ const Value t136698 = P14_62656; ({ const Value t136699[] = {add(a2_62657, Value(0.12)), Value((num(h4_62658) * 0.88)), Value(0.04), listed({Value(40.0), Value(32.0), Value(28.0)}), Value(false)}; invoke(t136698, NM(231), SITE(93030), t136699, uint32_t(5)); }); });
}
}
(void)({ const Value t136700 = P14_62656; ({ const Value t136701[] = {Value((-0.4)), Value(0.0), Value(0.8), Value(0.7), listed({Value(128.0), Value(96.0), Value(68.0)})}; invoke(t136700, NM(255), SITE(93031), t136701, uint32_t(5)); }); });
(void)({ const Value t136702 = P14_62656; ({ const Value t136703[] = {listed({listed({Value((-0.5)), Value(0.02)}), listed({Value((-0.9)), Value(0.1)}), listed({Value(0.9), Value(0.1)}), listed({Value(0.6), Value(0.02)})}), listed({Value(206.0), Value(172.0), Value(120.0)}), Value(false)}; invoke(t136702, NM(245), SITE(93032), t136703, uint32_t(3)); }); });
if (truthy(({ const Value t136704[] = {K_62653}; call(G.out4_1856, undefined, t136704, uint32_t(1)); }))) {
(void)({ const Value t136705[] = {K_62653, q2_62654, Value(0.9), made(SHAPE(1291), {TX(625), Value((-1.0)), Value(2.0), TX(7377)})}; call(G.one3_1859, undefined, t136705, uint32_t(4)); });
}
return undefined;
}
// skischool 61577
Value w10053(const Call& c) { Globals& G = *now_; (void)c;     Value K_62741 = c[0]; Value q2_62742 = c[1]; Value T4_62743 = c[2]; 
if ((!truthy(({ const Value t136880[] = {K_62741}; call(G.snowy3_1858, undefined, t136880, uint32_t(1)); })) || !truthy(({ const Value t136881[] = {K_62741}; call(G.out4_1856, undefined, t136881, uint32_t(1)); })))) {
return undefined;
}
Value g_62744 = ({ const Value t136882[] = {K_62741, Value(16.0), Value(0.7), Value((num(({ const Value t136883 = T4_62743; ({ const Value t136884[] = {Value(1.0)}; invoke(t136883, NM(126), SITE(93145), t136884, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_401, undefined, t136882, uint32_t(4)); });
{ double e_62745 = 0.0;
for (; (e_62745 < 7.0); (e_62745 = (e_62745 + 1.0))) {
{
double X_62746 = ({ Value t136888 = ({ Value t136886 = get(q2_62742, NM(77), SITE(93146)); add(t136886, get(g_62744, NM(7), SITE(93147))); }); (num(t136888) - (({ Value t136887 = get(g_62744, NM(114), SITE(93148)); (num(t136887) * e_62745); }) * 1.5)); }); const Value t136891 = listOf(({ const Value t136889 = T4_62743; ({ const Value t136890[] = {Value(X_62746)}; invoke(t136889, NM(53), SITE(93149), t136890, uint32_t(1)); }); })); Value x_62747 = element(t136891, 0.0); Value y_62748 = element(t136891, 1.0); const Value t136892 = K_62741; needObject(t136892); Value c2_62749 = get(t136892, NM(128), SITE(93150));
(void)({ const Value t136893 = c2_62749; invoke(t136893, NM(159), SITE(93151), nullptr, uint32_t(0)); });
(void)({ const Value t136894 = c2_62749; ({ const Value t136895[] = {Value((num(x_62747) - (0.6 * num(get(T4_62743, NM(235), SITE(93152)))))), y_62748}; invoke(t136894, NM(166), SITE(93153), t136895, uint32_t(2)); }); });
(void)({ const Value t136896 = c2_62749; ({ const Value t136897[] = {add(x_62747, Value((0.65 * num(get(T4_62743, NM(235), SITE(93154)))))), y_62748}; invoke(t136896, NM(165), SITE(93155), t136897, uint32_t(2)); }); });
(void)({ const Value t136900 = ({ const Value t136898 = T4_62743; ({ const Value t136899[] = {listed({Value(200.0), Value(60.0), Value(60.0)})}; invoke(t136898, NM(161), SITE(93156), t136899, uint32_t(1)); }); }); set(c2_62749, NM(158), t136900, SITE(93157)); t136900; });
(void)({ const double t136901 = 1.4; set(c2_62749, NM(162), Value(t136901), SITE(93158)); t136901; });
(void)({ const Value t136902 = c2_62749; invoke(t136902, NM(163), SITE(93159), nullptr, uint32_t(0)); });
(void)({ const Value t136903 = K_62741; ({ const Value t136904[] = {Value(X_62746), get(q2_62742, NM(108), SITE(93160)), (truthy(e_62745) ? ({ Obj* t136905 = object(7); copyInto(t136905, ({ const Value t136906 = K_62741; ({ const Value t136907[] = {({ Value t136908 = get(q2_62742, NM(110), SITE(93161)); add(t136908, Value(e_62745)); })}; invoke(t136906, NM(353), SITE(93162), t136907, uint32_t(1)); }); })); t136905->put(NM(135), Value(0.6)); t136905->put(NM(143), Value(1.0)); t136905->put(NM(144), ({ Value t136909 = listed({TX(7381), TX(7382), TX(7391)}); element(t136909, Jmod(e_62745, 3.0)); })); t136905->put(NM(130), TX(7392)); t136905->put(NM(114), get(g_62744, NM(114), SITE(93163))); t136905->put(NM(113), TX(959)); Value{t136905}; }) : ({ Obj* t136910 = object(5); copyInto(t136910, ({ const Value t136911 = K_62741; ({ const Value t136912[] = {get(q2_62742, NM(110), SITE(93164))}; invoke(t136911, NM(353), SITE(93165), t136912, uint32_t(1)); }); })); t136910->put(NM(130), TX(7393)); t136910->put(NM(114), get(g_62744, NM(114), SITE(93166))); t136910->put(NM(143), Value(3.0)); t136910->put(NM(144), TX(7393)); Value{t136910}; }))}; invoke(t136903, NM(125), SITE(93167), t136904, uint32_t(3)); }); });
}
} }
return undefined;
}
// warm7 61625
Value w10057(const Call& c) { (void)c;     Value e_62768 = c[0]; 
return Value(less(get(e_62768, NM(332), SITE(93203)), Value(0.25), 0));
}
// snow 61653
Value w10065(const Call& c) { (void)c;     Value d_62792 = c[0]; 
return Value((1850.0 + (1400.0 * std::cos(((((num(d_62792) - 212.0) / 365.0) * 2.0) * M_PI)))));
}
// function 62062
Value w10094(const Call& c) { (void)c;   const Value K_62869 = c.fn->held_()[0];  Value q2_62870 = c[0]; 
return ({ const Value t137200 = K_62869; ({ const Value t137201[] = {({ const Value t137202 = K_62869; ({ const Value t137203[] = {({ const Value t137204 = get(K_62869, NM(171), SITE(93331)); ({ const Value t137205[] = {q2_62870}; invoke(t137204, NM(267), SITE(93332), t137205, uint32_t(1)); }); }), get(get(K_62869, NM(171), SITE(93333)), NM(78), SITE(93334)), Value(0.14)}; invoke(t137202, NM(234), SITE(93335), t137203, uint32_t(3)); }); })}; invoke(t137200, NM(233), SITE(93336), t137201, uint32_t(1)); }); });
}
// function 62750
Value w10148(const Call& c) { (void)c;   const Value r_63113 = c.fn->held_()[0];  Value q2_63125 = c[0]; Value e_63126 = c[1]; 
return Value(less(({ const Value t137685[] = {add(Value(30.0), e_63126)}; call(r_63113, undefined, t137685, uint32_t(1)); }), Value(0.75), 0));
}
// function 63797
Value w10247(const Call& c) { (void)c;     Value a2_63749 = c[0]; 
return listed({listed({a2_63749, Value(0.0)}), listed({a2_63749, Value(2.7)})});
}
// signName 64539
Value w10318(const Call& c) { Globals& G = *now_; (void)c;     Value n3_64055 = c[0]; 
(void)(n3_64055 = Value(Jmod((Jmod(num(n3_64055), 144.0) + 144.0), 144.0)));
return ({ Value t140209 = add(({ Value t140206 = G.FIRST2_1990; element(t140206, Jmod(num(n3_64055), 12.0)); }), TX(197)); add(t140209, ({ Value t140208 = G.SECOND_1991; element(t140208, Jmod(({ double t140207 = (num(n3_64055) * 5.0); (t140207 + double(i32((num(n3_64055) / 12.0)) | i32(0.0))); }), 12.0)); })); });
}
// atSign 64545
Value w10320(const Call& c) { Globals& G = *now_; (void)c;     Value K_64058 = c[0]; Value X_64059 = c[1]; 
double i_64060 = Jround(((num(X_64059) - 10.0) / 24.0));
return Value(((std::fabs(((num(X_64059) - (i_64060 * 24.0)) - 10.0)) < 9.0) && equal(({ const Value t140214[] = {K_64058, Value(i_64060)}; call(G.kindOf3_1994, undefined, t140214, uint32_t(2)); }), Value(0.3))));
}
// function 65898
Value w10406(const Call& c) { (void)c;     Value q2_64379 = c[0]; 
return Value(({ double t140778 = std::fabs((num(element(q2_64379, 0.0)) - 1.0)); (t140778 < ((num(element(q2_64379, 2.0)) * 0.4) + 1.0)); }));
}
// feedlot 67050
Value w10512(const Call& c) { Globals& G = *now_; (void)c;     Value K_65076 = c[0]; Value i_65077 = c[1]; Value T4_65078 = c[2]; 
Value P14_65079 = ({ const Value t142817[] = {K_65076, T4_65078}; call(G.kit3_2042, undefined, t142817, uint32_t(2)); });
(void)({ const Value t142818 = P14_65079; ({ const Value t142819[] = {listed({listed({Value((-60.0)), Value((-3.0))}), listed({Value((-52.0)), Value(1.0)}), listed({Value(50.0), Value(1.4)}), listed({Value(60.0), Value((-3.0))})}), ({ const Value t142820 = K_65076; ({ const Value t142821[] = {listed({Value(146.0), Value(116.0), Value(88.0)}), Value(0.7)}; invoke(t142820, NM(281), SITE(96718), t142821, uint32_t(2)); }); }), Value(false)}; invoke(t142818, NM(245), SITE(96719), t142819, uint32_t(3)); }); });
(void)({ const Value t142822 = P14_65079; ({ const Value t142823[] = {Value(38.0), Value((-1.0)), Value(14.0), Value(17.0), listed({Value(178.0), Value(178.0), Value(170.0)})}; invoke(t142822, NM(82), SITE(96720), t142823, uint32_t(5)); }); });
(void)({ const Value t142824 = P14_65079; ({ const Value t142825[] = {Value(41.0), Value(16.0), Value(7.0), Value(5.0), listed({Value(168.0), Value(168.0), Value(160.0)})}; invoke(t142824, NM(82), SITE(96721), t142825, uint32_t(5)); }); });
{ double e_65081 = 0.0;
for (; (e_65081 < 3.0); (e_65081 = (e_65081 + 1.0))) {
{
(void)({ const Value t142827 = P14_65079; ({ const Value t142828[] = {Value((20.0 + (e_65081 * 5.6))), Value((-1.0)), Value(5.0), Value(13.0), listed({Value(198.0), Value(200.0), Value(196.0)})}; invoke(t142827, NM(255), SITE(96722), t142828, uint32_t(5)); }); });
(void)({ const Value t142829 = P14_65079; ({ const Value t142830[] = {listed({listed({Value((20.0 + (e_65081 * 5.6))), Value(12.0)}), listed({Value((22.5 + (e_65081 * 5.6))), Value(14.4)}), listed({Value((25.0 + (e_65081 * 5.6))), Value(12.0)})}), listed({Value(186.0), Value(188.0), Value(184.0)})}; invoke(t142829, NM(245), SITE(96723), t142830, uint32_t(2)); }); });
}
} }
(void)({ const Value t142831 = P14_65079; ({ const Value t142832[] = {listed({listed({listed({Value(24.0), Value(14.0)}), listed({Value(44.0), Value(21.0)})})}), listed({Value(150.0), Value(154.0), Value(156.0)}), Value(1.4)}; invoke(t142831, NM(246), SITE(96724), t142832, uint32_t(3)); }); });
(void)({ const Value t142833 = K_65076; ({ const Value t142834[] = {({ Obj* t142835 = object(4); copyInto(t142835, i_65077); t142835->put(NM(77), Value((num(get(i_65077, NM(77), SITE(96725))) - 22.0))); t142835->put(NM(110), get(i_65077, NM(106), SITE(96726))); t142835->put(NM(126), get(T4_65078, NM(126), SITE(96727))); Value{t142835}; }), TX(6526), made(SHAPE(1233), {Value(16.0), Value(30.0), listed({listed({TX(979)}), listed({TX(7783)}), listed({TX(953), TX(7447)}), listed({TX(7784)})})})}; invoke(t142833, NM(1447), SITE(96728), t142834, uint32_t(3)); }); });
Value l_65080 = listed({listed({listed({Value((-56.0)), Value(1.5)}), listed({Value(18.0), Value(1.5)})}), listed({listed({Value((-56.0)), Value(0.9)}), listed({Value(18.0), Value(0.9)})})});
{ double a2_65082 = (-56.0);
for (; (a2_65082 <= 18.0); (void)(a2_65082 = (a2_65082 + 5.0))) {
(void)({ const Value t142837 = l_65080; ({ const Value t142838[] = {listed({listed({Value(a2_65082), Value(0.0)}), listed({Value(a2_65082), Value(1.7)})})}; invoke(t142837, NM(2), SITE(96729), t142838, uint32_t(1)); }); });
} }
(void)({ const Value t142839 = P14_65079; ({ const Value t142840[] = {l_65080, listed({Value(150.0), Value(128.0), Value(104.0)}), Value(1.0)}; invoke(t142839, NM(246), SITE(96730), t142840, uint32_t(3)); }); });
(void)({ const Value t142841 = P14_65079; ({ const Value t142842[] = {({ const Value t142843 = listed({Value((-54.0)), Value((-20.0)), Value(14.0)}); ({ const Value t142844[] = {Value(function(w10513, "", 1, {}, 2))}; invoke(t142843, NM(16), SITE(96731), t142844, uint32_t(1)); }); }), get(P14_65079, NM(239), SITE(96732)), Value(1.2)}; invoke(t142841, NM(246), SITE(96733), t142842, uint32_t(3)); }); });
for (Walk t142845(listed({Value((-54.0)), Value((-20.0)), Value(14.0)})); t142845.next();) { Value a2_65084 = t142845.now();
{
(void)({ const Value t142846 = P14_65079; ({ const Value t142847[] = {a2_65084, Value(11.0), Value(2.2), listed({Value(240.0), Value(240.0), Value(224.0)})}; invoke(t142846, NM(257), SITE(96734), t142847, uint32_t(4)); }); });
(void)({ const Value t142848 = P14_65079; ({ const Value t142849[] = {a2_65084, Value(10.0), Value(9.0), listed({Value(236.0), Value(240.0), Value(232.0)}), Value(0.26)}; invoke(t142848, NM(259), SITE(96735), t142849, uint32_t(5)); }); });
}
}
if (truthy(({ const Value t142850[] = {K_65076}; call(G.day6_2043, undefined, t142850, uint32_t(1)); }))) {
{ double e_65085 = 0.0;
for (; (e_65085 < 5.0); (e_65085 = (e_65085 + 1.0))) {
(void)({ Value t142862 = get(K_65076, NM(128), SITE(96736)); Value t142863 = ({ const Value t142852 = P14_65079; ({ const Value t142853[] = {Value(({ double t142855 = ((-44.0) + (e_65085 * 16.0)); (t142855 + (4.0 * std::sin(({ double t142854 = (num(get(K_65076, NM(123), SITE(96737))) * 0.1); (t142854 + e_65085); })))); }))}; invoke(t142852, NM(83), SITE(96738), t142853, uint32_t(1)); }); }); Value t142864 = ({ const Value t142856 = P14_65079; ({ const Value t142857[] = {Value((2.0 + double(i32(e_65085) & i32(1.0))))}; invoke(t142856, NM(241), SITE(96739), t142857, uint32_t(1)); }); }); double t142865 = (6.0 * num(get(P14_65079, NM(235), SITE(96740)))); Value t142866 = ({ const Value t142858 = K_65076; ({ const Value t142859[] = {get(get(K_65076, NM(171), SITE(96741)), NM(274), SITE(96742)), ({ const Value t142860 = get(K_65076, NM(171), SITE(96743)); ({ const Value t142861[] = {listed({Value(190.0), Value(156.0), Value(118.0)})}; invoke(t142860, NM(267), SITE(96744), t142861, uint32_t(1)); }); }), Value(0.5)}; invoke(t142858, NM(234), SITE(96745), t142859, uint32_t(3)); }); }); f66(t142862, t142863, t142864, t142865, t142866, Value(0.1), Value(e_65085)); });
} }
}
return undefined;
}
// byWater 67189
Value w10526(const Call& c) { Globals& G = *now_; (void)c;     Value K_65147 = c[0]; Value q2_65148 = c[1]; 
return ({ const Value t143062[] = {K_65147, made(SHAPE(1653), {get(q2_65148, NM(77), SITE(96868)), Value(118.0)})}; call(G.wet3_1836, undefined, t143062, uint32_t(2)); });
}
// shore3 67190
Value w10527(const Call& c) { (void)c;     Value K_65149 = c[0]; Value X_65150 = c[1]; Value T4_65151 = c[2]; Value P14_65152 = c[3]; 
Value R3_65153 = ({ const Value t143065 = get(({ Value t143063 = get(K_65149, NM(372), SITE(96869)); element(t143063, get(K_65149, NM(373), SITE(96870))); }), NM(421), SITE(96871)); truthy(t143065) ? t143065 : get(({ Value t143064 = get(K_65149, NM(372), SITE(96872)); element(t143064, get(K_65149, NM(375), SITE(96873))); }), NM(421), SITE(96874)); });
double low9_65154 = 1000000000.0;
if (truthy(R3_65153)) {
{ double z_65155 = 40.0;
for (; (z_65155 < 260.0); (void)(z_65155 = (z_65155 + 6.0))) {
{
Value h4_65156 = ({ const Value t143067 = get(K_65149, NM(78), SITE(96875)); ({ const Value t143068[] = {X_65150, Value(z_65155)}; invoke(t143067, NM(53), SITE(96876), t143068, uint32_t(2)); }); });
if (less(h4_65156, get(R3_65153, NM(422), SITE(96877)), 1)) {
(void)(low9_65154 = ({ double t143071 = low9_65154; Jmin(t143071, num(({ const Value t143069 = K_65149; ({ const Value t143070[] = {h4_65156, Value(z_65155)}; invoke(t143069, NM(297), SITE(96878), t143070, uint32_t(2)); }); }))); }));
} else {
if (({ Value t143074 = ({ const Value t143072 = K_65149; ({ const Value t143073[] = {get(R3_65153, NM(422), SITE(96879)), Value(z_65155)}; invoke(t143072, NM(297), SITE(96880), t143073, uint32_t(2)); }); }); less(t143074, Value((low9_65154 - 5.0)), 0); })) {
return listed({Value(({ double t143078 = ({ Value t143077 = ({ const Value t143075 = K_65149; ({ const Value t143076[] = {X_65150, Value(z_65155)}; invoke(t143075, NM(296), SITE(96881), t143076, uint32_t(2)); }); }); (num(t143077) - num(get(T4_65151, NM(7), SITE(96882)))); }); (t143078 / num(get(T4_65151, NM(235), SITE(96883)))); })), Value(({ double t143082 = ({ Value t143081 = get(T4_65151, NM(8), SITE(96884)); (num(t143081) - num(({ const Value t143079 = K_65149; ({ const Value t143080[] = {get(R3_65153, NM(422), SITE(96885)), Value(z_65155)}; invoke(t143079, NM(297), SITE(96886), t143080, uint32_t(2)); }); }))); }); (t143082 / num(get(T4_65151, NM(235), SITE(96887)))); }))});
}
}
}
} }
}
return null;
}
// oldtractors 68349
Value w10668(const Call& c) { Globals& G = *now_; (void)c;     Value K_65923 = c[0]; Value q2_65924 = c[1]; Value T4_65925 = c[2]; 
Value g_65926 = ({ const Value t144905[] = {K_65923, Value(110.0), Value(3.4), Value((num(({ const Value t144906 = T4_65925; ({ const Value t144907[] = {Value(1.0)}; invoke(t144906, NM(126), SITE(98057), t144907, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_401, undefined, t144905, uint32_t(4)); }); Value d_65927 = ({ const Value t144908 = get(g_65926, NM(114), SITE(98058)); truthy(t144908) ? t144908 : Value(1.0); });
{ double e_65928 = 0.0;
for (; (e_65928 < 4.0); (e_65928 = (e_65928 + 1.0))) {
{
double X_65929 = ({ Value t144911 = ({ Value t144910 = get(q2_65924, NM(77), SITE(98059)); add(t144910, get(g_65926, NM(7), SITE(98060))); }); (num(t144911) - ((num(d_65927) * e_65928) * 5.4)); }); const Value t144914 = listOf(({ const Value t144912 = T4_65925; ({ const Value t144913[] = {Value(X_65929)}; invoke(t144912, NM(53), SITE(98061), t144913, uint32_t(1)); }); })); Value x_65930 = element(t144914, 0.0); Value y_65931 = element(t144914, 1.0);
(void)({ const Value t144915 = G.small4_2083; ({ const Value t144916[] = {K_65923, ({ Obj* t144917 = object(2); copyInto(t144917, q2_65924); t144917->put(NM(110), ({ Value t144918 = get(q2_65924, NM(110), SITE(98062)); add(t144918, Value(e_65928)); })); Value{t144917}; }), ({ Obj* t144919 = object(4); copyInto(t144919, T4_65925); t144919->put(NM(7), x_65930); t144919->put(NM(8), y_65931); t144919->put(NM(126), Value(function(w10669, "r", 0, {d_65927}, 2))); Value{t144919}; })}; invoke(t144915, NM(3012), SITE(98063), t144916, uint32_t(3)); }); });
(void)({ const Value t144920 = get(K_65923, NM(128), SITE(98064)); invoke(t144920, NM(31), SITE(98065), nullptr, uint32_t(0)); });
(void)({ const Value t144921 = get(K_65923, NM(128), SITE(98066)); ({ const Value t144922[] = {Value(0.0), Value(((-0.72) * num(get(T4_65925, NM(235), SITE(98067)))))}; invoke(t144921, NM(180), SITE(98068), t144922, uint32_t(2)); }); });
(void)({ const Value t144923 = K_65923; ({ const Value t144924[] = {Value((X_65929 - (0.72 * num(d_65927)))), get(q2_65924, NM(108), SITE(98069)), ({ Obj* t144925 = object(5); copyInto(t144925, ({ const Value t144926 = K_65923; ({ const Value t144927[] = {({ Value t144928 = get(q2_65924, NM(110), SITE(98070)); add(t144928, Value(e_65928)); })}; invoke(t144926, NM(353), SITE(98071), t144927, uint32_t(1)); }); })); t144925->put(NM(113), TX(866)); t144925->put(NM(114), d_65927); t144925->put(NM(143), Value(2.0)); t144925->put(NM(135), Value(0.96)); Value{t144925}; })}; invoke(t144923, NM(125), SITE(98072), t144924, uint32_t(3)); }); });
(void)({ const Value t144929 = get(K_65923, NM(128), SITE(98073)); invoke(t144929, NM(38), SITE(98074), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 69030
Value w10732(const Call& c) { (void)c;     Value v_66367 = c[0]; 
return Value((num(v_66367) * 0.7));
}
// LIGHTS 69213
Value w10738(const Call& c) { (void)c;      
return Value(function(w10739, "", 1, {}, 2));
}
// function 69491
Value w10751(const Call& c) { (void)c;     Value q2_66436 = c[0]; 
return Value(!truthy(({ const Value t146253 = listed({TX(7603), TX(7712), TX(1812)}); ({ const Value t146254[] = {element(q2_66436, 0.0)}; invoke(t146253, NM(277), SITE(98890), t146254, uint32_t(1)); }); })));
}
// sackOf 70254
Value w10841(const Call& c) { (void)c;     Value P14_66795 = c[0]; Value col_66796 = c[1]; Value up6_66797 = c[2]; 
return ({ const Value t146719 = P14_66795; ({ const Value t146720[] = {listed({listed({Value((-0.3)), up6_66797}), listed({Value((-0.34)), add(up6_66797, Value(0.16))}), listed({Value((-0.24)), add(up6_66797, Value(0.3))}), listed({Value(0.24), add(up6_66797, Value(0.3))}), listed({Value(0.34), add(up6_66797, Value(0.16))}), listed({Value(0.3), up6_66797})}), col_66796}; invoke(t146719, NM(245), SITE(99028), t146720, uint32_t(2)); }); });
}
// termites 70354
Value w10868(const Call& c) { Globals& G = *now_; (void)c;     Value K_66904 = c[0]; Value q2_66905 = c[1]; Value T4_66906 = c[2]; 
Value P14_66907 = ({ const Value t146871[] = {K_66904, q2_66905, T4_66906}; call(G.straight2_2161, undefined, t146871, uint32_t(3)); }); Value n3_66908 = ({ const Value t146872[] = {T4_66906, Value(1.0), Value(1.0), Value(2.0)}; call(G.some_2162, undefined, t146872, uint32_t(4)); });
{ double j_66909 = 0.0;
for (; less(Value(j_66909), n3_66908, 0); (j_66909 = (j_66909 + 1.0))) {
{
double x_66910 = (j_66909 * 3.4); double h4_66911 = (1.3 + (1.7 * num(({ const Value t146874 = T4_66906; ({ const Value t146875[] = {Value((3.0 + j_66909))}; invoke(t146874, NM(126), SITE(99129), t146875, uint32_t(1)); }); })))); Value l_66912 = Value(array()); Value r_66913 = Value(array());
{ double e_66914 = 0.0;
for (; (e_66914 <= 6.0); (e_66914 = (e_66914 + 1.0))) {
{
double u_66915 = (e_66914 / 6.0); double w_66916 = (((Jpow((1.0 - u_66915), 0.7) * h4_66911) * 0.36) + 0.05);
(void)({ const Value t146877 = l_66912; ({ const Value t146878[] = {listed({Value(((x_66910 - (w_66916 * (0.85 + (0.3 * num(({ const Value t146879 = T4_66906; ({ const Value t146880[] = {Value(({ double t146881 = (10.0 + (j_66909 * 9.0)); (t146881 + e_66914); }))}; invoke(t146879, NM(126), SITE(99130), t146880, uint32_t(1)); }); })))))) + (u_66915 * 0.14))), Value((u_66915 * h4_66911))})}; invoke(t146877, NM(2), SITE(99131), t146878, uint32_t(1)); }); });
(void)({ const Value t146882 = r_66913; ({ const Value t146883[] = {listed({Value(((x_66910 + (w_66916 * (0.85 + (0.3 * num(({ const Value t146884 = T4_66906; ({ const Value t146885[] = {Value(({ double t146886 = (40.0 + (j_66909 * 9.0)); (t146886 + e_66914); }))}; invoke(t146884, NM(126), SITE(99132), t146885, uint32_t(1)); }); })))))) + (u_66915 * 0.14))), Value((u_66915 * h4_66911))})}; invoke(t146882, NM(974), SITE(99133), t146883, uint32_t(1)); }); });
}
} }
(void)({ const Value t146887 = T4_66906; ({ const Value t146888[] = {({ const Value t146889 = P14_66907; ({ const Value t146890[] = {Value(x_66910)}; invoke(t146889, NM(83), SITE(99134), t146890, uint32_t(1)); }); }), ({ const Value t146891 = P14_66907; ({ const Value t146892[] = {Value(0.0)}; invoke(t146891, NM(241), SITE(99135), t146892, uint32_t(1)); }); }), Value(0.9)}; invoke(t146887, NM(315), SITE(99136), t146888, uint32_t(3)); }); });
(void)({ const Value t146893 = P14_66907; ({ const Value t146894[] = {({ Arr* t146895 = array(2); spread(t146895, l_66912); spread(t146895, r_66913); Value{t146895}; }), ({ const Value t146896 = T4_66906; ({ const Value t146897[] = {listed({Value(176.0), Value(104.0), Value(68.0)})}; invoke(t146896, NM(161), SITE(99137), t146897, uint32_t(1)); }); })}; invoke(t146893, NM(245), SITE(99138), t146894, uint32_t(2)); }); });
(void)({ const Value t146898 = P14_66907; ({ const Value t146899[] = {({ Arr* t146900 = array(3); t146900->push(listed({Value((x_66910 + 0.1)), Value((h4_66911 * 0.98))})); spread(t146900, ({ const Value t146901 = r_66913; ({ const Value t146902[] = {Value(0.0), Value(7.0)}; invoke(t146901, NM(211), SITE(99139), t146902, uint32_t(2)); }); })); t146900->push(listed({Value((x_66910 + 0.1)), Value(0.0)})); Value{t146900}; }), ({ const Value t146903 = K_66904; ({ const Value t146904[] = {G.BLACK9_2151, Value(0.15)}; invoke(t146903, NM(233), SITE(99140), t146904, uint32_t(2)); }); }), Value(false)}; invoke(t146898, NM(245), SITE(99141), t146899, uint32_t(3)); }); });
}
} }
return undefined;
}
// oryxes 70405
Value w10883(const Call& c) { Globals& G = *now_; (void)c;     Value K_66955 = c[0]; Value q2_66956 = c[1]; Value T4_66957 = c[2]; 
if (less(({ const Value t146957 = T4_66957; ({ const Value t146958[] = {Value(2.0)}; invoke(t146957, NM(126), SITE(99177), t146958, uint32_t(1)); }); }), Value(0.3), 0)) {
(void)f2611(K_66955, q2_66956, T4_66957, TX(7955), Value(3.0), 4.6, 1.2, 110.0, undefined);
} else {
(void)({ Value t146960 = ({ const Value t146959[] = {T4_66957, Value(1.0), Value(2.0), Value(7.0)}; call(G.some_2162, undefined, t146959, uint32_t(4)); }); f2609(K_66955, q2_66956, T4_66957, TX(7955), t146960, 22.0, made(SHAPE(1733), {Value(0.1)})); });
}
return undefined;
}
// lodge 71049
Value w10969(const Call& c) { Globals& G = *now_; (void)c;     Value K_67420 = c[0]; Value i_67421 = c[1]; Value T4_67422 = c[2]; 
if (!truthy(({ const Value t148327[] = {K_67420, i_67421, Value((-44.0)), Value(44.0)}; call(G.wide2_2182, undefined, t148327, uint32_t(4)); }))) {
return undefined;
}
Value P14_67423 = ({ const Value t148328[] = {K_67420, i_67421, T4_67422}; call(G.at5_2181, undefined, t148328, uint32_t(3)); }); Value th2_67424 = ({ const Value t148329 = T4_67422; ({ const Value t148330[] = {listed({Value(164.0), Value(134.0), Value(88.0)})}; invoke(t148329, NM(240), SITE(100057), t148330, uint32_t(1)); }); }); Value wood4_67425 = ({ const Value t148331 = T4_67422; ({ const Value t148332[] = {listed({Value(112.0), Value(84.0), Value(64.0)})}; invoke(t148331, NM(240), SITE(100058), t148332, uint32_t(1)); }); }); Value n3_67426 = ({ const Value t148333[] = {K_67420, get(i_67421, NM(106), SITE(100059))}; call(G.lamp4_2145, undefined, t148333, uint32_t(2)); });
for (Walk t148334(listed({Value((-33.0)), Value((-24.0)), Value(26.0), Value(35.0)})); t148334.next();) { Value x_67427 = t148334.now();
{
(void)({ const Value t148335 = P14_67423; ({ const Value t148336[] = {Value((num(x_67427) - 2.8)), Value(0.3), Value(5.6), Value(0.25), wood4_67425}; invoke(t148335, NM(82), SITE(100060), t148336, uint32_t(5)); }); });
(void)({ const Value t148337 = P14_67423; ({ const Value t148338[] = {listed({listed({Value((num(x_67427) - 2.5)), Value(0.5)}), listed({Value((num(x_67427) - 2.6)), Value(2.4)}), listed({x_67427, Value(3.7)}), listed({add(x_67427, Value(2.6)), Value(2.4)}), listed({add(x_67427, Value(2.5)), Value(0.5)})}), ({ const Value t148339 = K_67420; ({ const Value t148340[] = {({ const Value t148341 = K_67420; ({ const Value t148342[] = {({ const Value t148343 = K_67420; ({ const Value t148344[] = {({ const Value t148345 = get(K_67420, NM(171), SITE(100061)); ({ const Value t148346[] = {listed({Value(222.0), Value(206.0), Value(172.0)})}; invoke(t148345, NM(267), SITE(100062), t148346, uint32_t(1)); }); }), get(get(K_67420, NM(171), SITE(100063)), NM(78), SITE(100064)), Value((0.16 * (1.0 - num(n3_67426))))}; invoke(t148343, NM(234), SITE(100065), t148344, uint32_t(3)); }); }), G.WARM10_2150, Value((0.55 * num(n3_67426)))}; invoke(t148341, NM(234), SITE(100066), t148342, uint32_t(3)); }); })}; invoke(t148339, NM(233), SITE(100067), t148340, uint32_t(1)); }); })}; invoke(t148337, NM(245), SITE(100068), t148338, uint32_t(2)); }); });
(void)({ const Value t148347 = P14_67423; ({ const Value t148348[] = {listed({listed({Value((num(x_67427) - 0.6)), Value(0.5)}), listed({x_67427, Value(2.6)}), listed({add(x_67427, Value(0.6)), Value(0.5)})}), ({ const Value t148349 = T4_67422; ({ const Value t148350[] = {listed({Value(84.0), Value(72.0), Value(60.0)})}; invoke(t148349, NM(240), SITE(100069), t148350, uint32_t(1)); }); })}; invoke(t148347, NM(245), SITE(100070), t148348, uint32_t(2)); }); });
}
}
(void)({ const Value t148351 = P14_67423; ({ const Value t148352[] = {Value((-15.0)), Value(0.0), Value(30.0), Value(0.5), wood4_67425}; invoke(t148351, NM(82), SITE(100071), t148352, uint32_t(5)); }); });
(void)({ const Value t148353 = P14_67423; ({ const Value t148354[] = {Value((-13.0)), Value(0.5), Value(26.0), Value(2.6), ({ const Value t148355 = K_67420; ({ const Value t148356[] = {({ const Value t148357 = K_67420; ({ const Value t148358[] = {({ const Value t148359 = K_67420; ({ const Value t148360[] = {({ const Value t148361 = get(K_67420, NM(171), SITE(100072)); ({ const Value t148362[] = {listed({Value(134.0), Value(110.0), Value(88.0)})}; invoke(t148361, NM(267), SITE(100073), t148362, uint32_t(1)); }); }), get(get(K_67420, NM(171), SITE(100074)), NM(78), SITE(100075)), Value((0.16 * (1.0 - num(n3_67426))))}; invoke(t148359, NM(234), SITE(100076), t148360, uint32_t(3)); }); }), G.WARM10_2150, Value((0.75 * num(n3_67426)))}; invoke(t148357, NM(234), SITE(100077), t148358, uint32_t(3)); }); })}; invoke(t148355, NM(233), SITE(100078), t148356, uint32_t(1)); }); })}; invoke(t148353, NM(82), SITE(100079), t148354, uint32_t(5)); }); });
(void)({ const Value t148363 = P14_67423; ({ const Value t148364[] = {({ const Value t148365 = listed({Value((-13.0)), Value((-8.0)), Value((-3.0)), Value(3.0), Value(8.0), Value(13.0)}); ({ const Value t148366[] = {Value(function(w10970, "", 1, {}, 2))}; invoke(t148365, NM(16), SITE(100080), t148366, uint32_t(1)); }); }), wood4_67425, Value(Jmax(1.3, (0.24 * num(get(P14_67423, NM(235), SITE(100081))))))}; invoke(t148363, NM(246), SITE(100082), t148364, uint32_t(3)); }); });
(void)({ const Value t148367 = P14_67423; ({ const Value t148368[] = {listed({listed({Value((-16.0)), Value(2.8)}), listed({Value((-9.0)), Value(7.6)}), listed({Value((-1.0)), Value(8.4)}), listed({Value(9.0), Value(7.6)}), listed({Value(16.0), Value(2.8)}), listed({Value(12.0), Value(3.2)}), listed({Value(6.0), Value(2.9)}), listed({Value(0.0), Value(3.2)}), listed({Value((-6.0)), Value(2.9)}), listed({Value((-12.0)), Value(3.2)})}), th2_67424}; invoke(t148367, NM(245), SITE(100083), t148368, uint32_t(2)); }); });
(void)({ const Value t148369 = P14_67423; ({ const Value t148370[] = {({ const Value t148371 = listed({Value((-9.0)), Value((-4.0)), Value(1.0), Value(6.0), Value(11.0)}); ({ const Value t148372[] = {Value(function(w10971, "", 1, {}, 2))}; invoke(t148371, NM(16), SITE(100084), t148372, uint32_t(1)); }); }), ({ const Value t148373[] = {K_67420}; call(G.SKIRT_2178, undefined, t148373, uint32_t(1)); }), Value(0.8)}; invoke(t148369, NM(246), SITE(100085), t148370, uint32_t(3)); }); });
{ double j_67430 = 0.0;
for (; (j_67430 < 4.0); (j_67430 = (j_67430 + 1.0))) {
(void)({ const Value t148375 = K_67420; ({ const Value t148376[] = {Value(({ double t148377 = (num(get(i_67421, NM(77), SITE(100086))) - 9.0); (t148377 + (j_67430 * 5.0)); })), Value((num(get(i_67421, NM(108), SITE(100087))) - 1.0)), ({ Obj* t148378 = object(5); copyInto(t148378, ({ const Value t148379 = K_67420; ({ const Value t148380[] = {Value(Jmod(num(({ Value t148381 = get(i_67421, NM(106), SITE(100088)); add(t148381, Value(j_67430)); })), 71.0))}; invoke(t148379, NM(353), SITE(100089), t148380, uint32_t(1)); }); })); t148378->put(NM(113), TX(866)); t148378->put(NM(538), TX(928)); t148378->put(NM(143), Value((truthy(double(i32(j_67430) & i32(1.0))) ? 2.0 : 0.0))); t148378->put(NM(144), TX(1977)); Value{t148378}; })}; invoke(t148375, NM(125), SITE(100090), t148376, uint32_t(3)); }); });
} }
(void)({ const Value t148382 = K_67420; ({ const Value t148383[] = {made(SHAPE(434), {TX(237), add(get(i_67421, NM(77), SITE(100091)), Value(20.0)), Value(1.0), Value(0.0), Value(5.4), TX(1975), Value(0.0), Value(1.0), Value(true)}), Value((num(get(i_67421, NM(108), SITE(100092))) - 2.0)), get(get(K_67420, NM(119), SITE(100093)), NM(40), SITE(100094))}; invoke(t148382, NM(1476), SITE(100095), t148383, uint32_t(3)); }); });
if (less(n3_67426, Value(0.01), 1)) {
for (Walk t148384(listed({Value((-15.0)), Value(15.0)})); t148384.next();) { Value x_67431 = t148384.now();
(void)({ const Value t148385[] = {K_67420, ({ const Value t148386 = P14_67423; ({ const Value t148387[] = {x_67431}; invoke(t148386, NM(83), SITE(100096), t148387, uint32_t(1)); }); }), ({ const Value t148388 = P14_67423; ({ const Value t148389[] = {Value(2.2)}; invoke(t148388, NM(241), SITE(100097), t148389, uint32_t(1)); }); }), Value((3.0 * num(get(P14_67423, NM(235), SITE(100098))))), G.WARM10_2150, Value((0.5 * num(n3_67426)))}; call(G.glow_1893, undefined, t148385, uint32_t(6)); });
}
}
(void)({ double t148390 = (num(get(i_67421, NM(77), SITE(100099))) - 18.5); Value t148391 = get(i_67421, NM(108), SITE(100100)); Value t148392 = get(i_67421, NM(106), SITE(100101)); f2608(K_67420, TX(73), Value(t148390), t148391, Value(9.0), t148392, get(T4_67422, NM(240), SITE(100102)), undefined, undefined); });
return undefined;
}
// function 72145
Value w11061(const Call& c) { (void)c;   const Value K2_67915 = c.fn->held_()[0]; const Value n3_67911 = c.fn->held_()[1]; const Value X_67912 = c.fn->held_()[2]; const Value z_67913 = c.fn->held_()[3]; const Value o_67914 = c.fn->held_()[4];   
return ({ const Value t149918 = K2_67915; ({ const Value t149919[] = {n3_67911, X_67912, z_67913, o_67914}; invoke(t149918, NM(946), SITE(101163), t149919, uint32_t(4)); }); });
}
// waterfall 73828
Value w11206(const Call& c) { Globals& G = *now_; (void)c;     Value K_68496 = c[0]; Value i_68497 = c[1]; Value T4_68498 = c[2]; 
const Value t151321 = T4_68498; needObject(t151321); Value r_68499 = get(t151321, NM(126), SITE(101959)); Value P14_68500 = ({ const Value t151322[] = {K_68496, get(T4_68498, NM(83), SITE(101960)), add(get(T4_68498, NM(8), SITE(101961)), Value(1.0)), get(T4_68498, NM(235), SITE(101962)), get(T4_68498, NM(48), SITE(101963))}; call(G.pen5_2241, undefined, t151322, uint32_t(5)); }); const Value t151323 = K_68496; needObject(t151323); Value c2_68501 = get(t151323, NM(128), SITE(101964)); Value css12_68502 = get(t151323, NM(233), SITE(101965)); Value L3_68503 = get(t151323, NM(171), SITE(101966)); Value time_68504 = get(t151323, NM(123), SITE(101967)); double H6_68505 = (24.0 + (12.0 * num(({ const Value t151324[] = {Value(1.0)}; call(r_68499, undefined, t151324, uint32_t(1)); })))); Value st4_68506 = listed({Value(0.0), Value((0.3 + (0.08 * num(({ const Value t151325[] = {Value(2.0)}; call(r_68499, undefined, t151325, uint32_t(1)); }))))), Value((0.62 + (0.08 * num(({ const Value t151326[] = {Value(3.0)}; call(r_68499, undefined, t151326, uint32_t(1)); }))))), Value(1.0)}); double W8_68507 = (30.0 + (12.0 * num(({ const Value t151327[] = {Value(4.0)}; call(r_68499, undefined, t151327, uint32_t(1)); })))); Value face4_68508 = ({ const Value t151328 = T4_68498; ({ const Value t151329[] = {listed({Value(92.0), Value(88.0), Value(78.0)})}; invoke(t151328, NM(240), SITE(101968), t151329, uint32_t(1)); }); }); Value wood4_68509 = ({ const Value t151330 = T4_68498; ({ const Value t151331[] = {listed({Value(69.0), Value(85.0), Value(52.0)})}; invoke(t151330, NM(240), SITE(101969), t151331, uint32_t(1)); }); }); Value wood22_68510 = ({ const Value t151332 = T4_68498; ({ const Value t151333[] = {listed({Value(86.0), Value(104.0), Value(63.0)})}; invoke(t151332, NM(240), SITE(101970), t151333, uint32_t(1)); }); }); Value out10_68511 = listed({listed({Value(((-W8_68507) * 1.5)), Value((-1.0))})}); double full_68512 = (0.6 + (0.4 * num(get(get(K_68496, NM(120), SITE(101971)), NM(488), SITE(101972)))));
{ double e_68515 = 0.0;
for (; (e_68515 <= 12.0); (e_68515 = (e_68515 + 1.0))) {
{
double u_68516 = (((e_68515 / 12.0) * 2.0) - 1.0);
(void)({ const Value t151335 = out10_68511; ({ const Value t151336[] = {listed({Value(((u_68516 * W8_68507) * (1.25 - (0.3 * (1.0 - std::fabs(u_68516)))))), Value(((H6_68505 * Jpow(Jmax(0.02, (1.0 - Jpow(std::fabs(u_68516), 3.0))), 0.8)) * (1.0 + (0.1 * (num(({ const Value t151337[] = {Value((10.0 + e_68515))}; call(r_68499, undefined, t151337, uint32_t(1)); })) - 0.5)))))})}; invoke(t151335, NM(2), SITE(101973), t151336, uint32_t(1)); }); });
}
} }
(void)({ const Value t151338 = out10_68511; ({ const Value t151339[] = {listed({Value((W8_68507 * 1.5)), Value((-1.0))})}; invoke(t151338, NM(2), SITE(101974), t151339, uint32_t(1)); }); });
(void)({ const double t151340 = 0.8; set(get(K_68496, NM(128), SITE(101975)), NM(162), Value(t151340), SITE(101976)); t151340; });
(void)({ const Value t151341 = P14_68500; ({ const Value t151342[] = {out10_68511, face4_68508}; invoke(t151341, NM(245), SITE(101977), t151342, uint32_t(2)); }); });
{ double e_68517 = 0.0;
for (; (e_68517 < 9.0); (e_68517 = (e_68517 + 1.0))) {
{
double a2_68518 = (((num(({ const Value t151344[] = {Value((30.0 + e_68517))}; call(r_68499, undefined, t151344, uint32_t(1)); })) - 0.5) * W8_68507) * 1.7); double h4_68519 = (H6_68505 * (0.2 + (0.5 * num(({ const Value t151345[] = {Value((40.0 + e_68517))}; call(r_68499, undefined, t151345, uint32_t(1)); })))));
(void)({ const Value t151346 = P14_68500; ({ const Value t151347[] = {listed({listed({listed({Value(a2_68518), Value(h4_68519)}), listed({Value((a2_68518 + (1.5 * (num(({ const Value t151348[] = {Value((50.0 + e_68517))}; call(r_68499, undefined, t151348, uint32_t(1)); })) - 0.5)))), Value((h4_68519 - (H6_68505 * 0.2)))})})}), ({ const Value t151349[] = {G.BLACK11_2233, Value(0.28)}; call(css12_68502, undefined, t151349, uint32_t(2)); }), Value(1.0)}; invoke(t151346, NM(246), SITE(101978), t151347, uint32_t(3)); }); });
}
} }
{ double e_68520 = 0.0;
for (; (e_68520 < 15.0); (e_68520 = (e_68520 + 1.0))) {
{
double u_68521 = (((e_68520 / 14.0) * 2.0) - 1.0); Value b_68522 = element(out10_68511, (1.0 + Jround(((u_68521 + 1.0) * 6.0))));
if ((std::fabs(num(element(b_68522, 0.0))) < 3.4)) {
continue;
}
(void)({ const Value t151351 = P14_68500; ({ const Value t151352[] = {({ const Value t151353[] = {({ Value t151354 = get(i_68497, NM(106), SITE(101979)); add(t151354, Value(e_68520)); }), element(b_68522, 0.0), Value((Jmax(1.5, num(element(b_68522, 1.0))) + 0.6)), Value((3.0 + (2.0 * num(({ const Value t151355[] = {Value((60.0 + e_68520))}; call(r_68499, undefined, t151355, uint32_t(1)); }))))), Value((1.8 + (1.6 * num(({ const Value t151356[] = {Value((80.0 + e_68520))}; call(r_68499, undefined, t151356, uint32_t(1)); }))))), Value(11.0), Value(0.3)}; call(G.blob2_2255, undefined, t151353, uint32_t(7)); }), (truthy(double(i32(e_68520) & i32(1.0))) ? wood4_68509 : wood22_68510), Value(false)}; invoke(t151351, NM(245), SITE(101980), t151352, uint32_t(3)); }); });
}
} }
Value x02_68513 = ({ const Value t151357 = listed({Value(0.0), Value((-1.4)), Value(1.2)}); ({ const Value t151358[] = {Value(function(w11207, "", 2, {r_68499}, 2))}; invoke(t151357, NM(16), SITE(101981), t151358, uint32_t(1)); }); }); Value w_68514 = listed({Value(3.2), Value(4.4), Value(6.0)});
{ double e_68525 = 0.0;
for (; (e_68525 < 3.0); (e_68525 = (e_68525 + 1.0))) {
{
Value a2_68526 = element(x02_68513, e_68525); double top2_68527 = ((H6_68505 * (1.0 - num(element(st4_68506, e_68525)))) - 0.3); double bot_68528 = Jmax(0.0, (H6_68505 * (1.0 - num(element(st4_68506, (e_68525 + 1.0)))))); double q2_68529 = (num(element(w_68514, e_68525)) * full_68512);
(void)({ const Value t151360 = P14_68500; ({ const Value t151361[] = {listed({listed({Value((num(a2_68526) - (q2_68529 * 0.42))), Value(top2_68527)}), listed({add(a2_68526, Value((q2_68529 * 0.42))), Value(top2_68527)}), listed({add(a2_68526, Value((q2_68529 * 0.56))), Value(bot_68528)}), listed({Value((num(a2_68526) - (q2_68529 * 0.56))), Value(bot_68528)})}), ({ const Value t151362[] = {({ const Value t151363 = K_68496; ({ const Value t151364[] = {get(L3_68503, NM(274), SITE(101982)), G.WHITE12_2231, Value((0.3 + (0.5 * num(get(L3_68503, NM(263), SITE(101983))))))}; invoke(t151363, NM(234), SITE(101984), t151364, uint32_t(3)); }); }), Value(0.92)}; call(css12_68502, undefined, t151362, uint32_t(2)); }), Value(false)}; invoke(t151360, NM(245), SITE(101985), t151361, uint32_t(3)); }); });
Value l_68530 = Value(array());
{ double g_68531 = 0.0;
for (; (g_68531 < 7.0); (g_68531 = (g_68531 + 1.0))) {
{
double u_68532 = (((g_68531 + 0.5) / 7.0) - 0.5); double v_68533 = Jmod(num(({ double t151367 = (num(time_68504) * 0.55); add(Value(t151367), ({ const Value t151366[] = {Value(g_68531), Value(e_68525)}; call(G.hash_226, undefined, t151366, uint32_t(2)); })); })), 1.0);
(void)({ const Value t151368 = l_68530; ({ const Value t151369[] = {listed({listed({add(a2_68526, Value(((u_68532 * q2_68529) * 0.9))), ({ const Value t151370[] = {Value(top2_68527), Value(bot_68528), Value(v_68533)}; call(G.mix3_223, undefined, t151370, uint32_t(3)); })}), listed({add(a2_68526, Value((u_68532 * q2_68529))), ({ const Value t151371[] = {Value(top2_68527), Value(bot_68528), Value(Jmin(1.0, (v_68533 + 0.22)))}; call(G.mix3_223, undefined, t151371, uint32_t(3)); })})})}; invoke(t151368, NM(2), SITE(101986), t151369, uint32_t(1)); }); });
}
} }
(void)({ const Value t151372 = P14_68500; ({ const Value t151373[] = {l_68530, ({ const Value t151374[] = {({ const Value t151375 = K_68496; ({ const Value t151376[] = {get(L3_68503, NM(274), SITE(101987)), ({ const Value t151377 = face4_68508; !truthy(t151377) ? t151377 : get(L3_68503, NM(78), SITE(101988)); }), Value(0.3)}; invoke(t151375, NM(234), SITE(101989), t151376, uint32_t(3)); }); }), Value(0.4)}; call(css12_68502, undefined, t151374, uint32_t(2)); }), Value(0.8)}; invoke(t151372, NM(246), SITE(101990), t151373, uint32_t(3)); }); });
(void)({ const Value t151378 = P14_68500; ({ const Value t151379[] = {({ const Value t151380[] = {({ double t151381 = e_68525; add(Value(t151381), get(i_68497, NM(106), SITE(101991))); }), a2_68526, Value((bot_68528 + 0.1)), Value((q2_68529 * 0.8)), Value(0.55), Value(11.0), Value(0.4)}; call(G.blob2_2255, undefined, t151380, uint32_t(7)); }), ({ const Value t151382[] = {({ const Value t151383 = K_68496; ({ const Value t151384[] = {get(L3_68503, NM(274), SITE(101992)), G.WHITE12_2231, Value((0.4 + (0.4 * num(get(L3_68503, NM(263), SITE(101993))))))}; invoke(t151383, NM(234), SITE(101994), t151384, uint32_t(3)); }); }), Value(0.75)}; call(css12_68502, undefined, t151382, uint32_t(2)); }), Value(false)}; invoke(t151378, NM(245), SITE(101995), t151379, uint32_t(3)); }); });
if ((e_68525 < 2.0)) {
{
(void)({ const Value t151385 = P14_68500; ({ const Value t151386[] = {({ const Value t151387[] = {({ double t151388 = (e_68525 * 7.0); add(Value(t151388), get(i_68497, NM(106), SITE(101996))); }), Value(((num(a2_68526) - q2_68529) - 2.2)), Value((bot_68528 + 0.4)), Value(2.4), Value(1.2), Value(9.0), Value(0.3)}; call(G.blob2_2255, undefined, t151387, uint32_t(7)); }), wood4_68509, Value(false)}; invoke(t151385, NM(245), SITE(101997), t151386, uint32_t(3)); }); });
(void)({ const Value t151389 = P14_68500; ({ const Value t151390[] = {({ const Value t151391[] = {({ double t151392 = (e_68525 * 9.0); add(Value(t151392), get(i_68497, NM(106), SITE(101998))); }), add(add(a2_68526, Value(q2_68529)), Value(2.0)), Value((bot_68528 + 0.3)), Value(2.0), Value(1.0), Value(9.0), Value(0.3)}; call(G.blob2_2255, undefined, t151391, uint32_t(7)); }), wood22_68510, Value(false)}; invoke(t151389, NM(245), SITE(101999), t151390, uint32_t(3)); }); });
}
}
}
} }
{ double e_68534 = 0.0;
for (; (e_68534 < 4.0); (e_68534 = (e_68534 + 1.0))) {
{
Value u_68535 = f58(time_68504, 0.07, e_68534, Value(4.0), undefined);
(void)({ const Value t151397 = ({ const Value t151394[] = {({ const Value t151395 = K_68496; ({ const Value t151396[] = {get(L3_68503, NM(274), SITE(102000)), G.WHITE12_2231, Value((0.5 * num(get(L3_68503, NM(263), SITE(102001)))))}; invoke(t151395, NM(234), SITE(102002), t151396, uint32_t(3)); }); }), Value((0.2 * std::sin((num(u_68535) * M_PI))))}; call(css12_68502, undefined, t151394, uint32_t(2)); }); set(c2_68501, NM(25), t151397, SITE(102003)); t151397; });
(void)({ const Value t151398 = c2_68501; invoke(t151398, NM(159), SITE(102004), nullptr, uint32_t(0)); });
(void)({ const Value t151399 = c2_68501; ({ const Value t151400[] = {({ const Value t151401 = P14_68500; ({ const Value t151402[] = {({ Value t151403 = add(element(x02_68513, 2.0), Value(2.0)); add(t151403, Value((num(u_68535) * 9.0))); })}; invoke(t151401, NM(83), SITE(102005), t151402, uint32_t(1)); }); }), ({ const Value t151404 = P14_68500; ({ const Value t151405[] = {Value((1.5 + (num(u_68535) * 5.0)))}; invoke(t151404, NM(241), SITE(102006), t151405, uint32_t(1)); }); }), Value(({ double t151406 = (3.0 + (num(u_68535) * 6.0)); (t151406 * num(get(T4_68498, NM(235), SITE(102007)))); })), Value(({ double t151407 = (2.0 + (num(u_68535) * 3.0)); (t151407 * num(get(T4_68498, NM(235), SITE(102008)))); })), Value(0.0), Value(0.0), Value(G.TAU39_2230)}; invoke(t151399, NM(160), SITE(102009), t151400, uint32_t(7)); }); });
(void)({ const Value t151408 = c2_68501; invoke(t151408, NM(161), SITE(102010), nullptr, uint32_t(0)); });
}
} }
{ double e_68536 = 0.0;
for (; (e_68536 < 7.0); (e_68536 = (e_68536 + 1.0))) {
(void)({ const Value t151410 = P14_68500; ({ const Value t151411[] = {({ const Value t151412[] = {({ double t151413 = (e_68536 + 40.0); add(Value(t151413), get(i_68497, NM(106), SITE(102011))); }), Value((((((e_68536 / 6.0) * 2.0) - 1.0) * W8_68507) * 1.15)), Value(0.8), Value((4.0 + (2.0 * num(({ const Value t151414[] = {Value((90.0 + e_68536))}; call(r_68499, undefined, t151414, uint32_t(1)); }))))), add(Value(1.8), ({ const Value t151415[] = {Value((100.0 + e_68536))}; call(r_68499, undefined, t151415, uint32_t(1)); })), Value(11.0), Value(0.3)}; call(G.blob2_2255, undefined, t151412, uint32_t(7)); }), (truthy(double(i32(e_68536) & i32(1.0))) ? wood22_68510 : wood4_68509), Value(false)}; invoke(t151410, NM(245), SITE(102012), t151411, uint32_t(3)); }); });
} }
return undefined;
}
// noviceride 77082
Value w11417(const Call& c) { Globals& G = *now_; (void)c;     Value K_70307 = c[0]; Value q2_70308 = c[1]; Value T4_70309 = c[2]; 
double dir_70310 = (less(({ const Value t156773 = T4_70309; ({ const Value t156774[] = {Value(1.0)}; invoke(t156773, NM(126), SITE(105446), t156774, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double u_70311 = (Jmod((Jmod(({ double t156777 = (num(get(K_70307, NM(123), SITE(105447))) * 0.7); (t156777 + (num(({ const Value t156775 = T4_70309; ({ const Value t156776[] = {Value(2.0)}; invoke(t156775, NM(126), SITE(105448), t156776, uint32_t(1)); }); })) * 50.0)); }), 70.0) + 70.0), 70.0) - 35.0); Value f3_70312 = get(T4_70309, NM(161), SITE(105449)); Value a2_70313 = get(get(K_70307, NM(128), SITE(105450)), NM(45), SITE(105451));
(void)({ Value t156780 = get(K_70307, NM(128), SITE(105452)); ({ const double t156779 = (num(a2_70313) * num(({ const Value t156778[] = {Value(std::fabs(u_70311)), Value(35.0), Value(30.0)}; call(G.ease_225, undefined, t156778, uint32_t(3)); }))); set(t156780, NM(45), Value(t156779), SITE(105453)); t156779; }); });
{ double j_70314 = 0.0;
for (; (j_70314 < 3.0); (j_70314 = (j_70314 + 1.0))) {
{
Value X_70315 = ({ Value t156782 = get(q2_70308, NM(77), SITE(105454)); add(t156782, Value((dir_70310 * (u_70311 - (j_70314 * 4.0))))); }); const Value t156784 = listOf(({ const Value t156783[] = {K_70307, X_70315, get(q2_70308, NM(108), SITE(105455))}; call(G.foot4_2283, undefined, t156783, uint32_t(3)); })); Value x_70316 = element(t156784, 0.0); Value y_70317 = element(t156784, 1.0); Value m3_70318 = element(t156784, 2.0); Value P14_70319 = ({ const Value t156785[] = {K_70307, x_70316, y_70317, m3_70318, get(T4_70309, NM(239), SITE(105456)), Value(dir_70310)}; call(G.pen5_2241, undefined, t156785, uint32_t(6)); });
(void)({ const Value t156786 = K_70307; ({ const Value t156787[] = {TX(977), X_70315, get(q2_70308, NM(108), SITE(105457)), made(SHAPE(1789), {Value(dir_70310), Value(((u_70311 * 1.5) + j_70314)), ({ Value t156788 = listed({TX(1033), TX(7442), TX(8101)}); element(t156788, j_70314); }), ({ Value t156789 = get(K_70307, NM(123), SITE(105458)); add(t156789, Value(j_70314)); }), Value(0.84)})}; invoke(t156786, NM(946), SITE(105459), t156787, uint32_t(4)); }); });
(void)({ const Value t156790 = P14_70319; ({ const Value t156791[] = {listed({listed({Value((-0.4)), Value(1.3)}), listed({Value(0.0), Value(1.16), Value(0.4), Value(1.3)}), listed({Value(0.34), Value(0.74)}), listed({Value((-0.34)), Value(0.74)})}), ({ const Value t156792[] = {listed({Value(196.0), Value(58.0), Value(96.0)})}; call(f3_70312, undefined, t156792, uint32_t(1)); })}; invoke(t156790, NM(481), SITE(105460), t156791, uint32_t(2)); }); });
(void)({ const Value t156793 = P14_70319; ({ const Value t156794[] = {listed({listed({Value((-0.18)), Value(1.28)}), listed({Value((-0.16)), Value(1.76)}), listed({Value(0.12), Value(1.76)}), listed({Value(0.18), Value(1.28)})}), ({ const Value t156795[] = {listed({Value(232.0), Value(190.0), Value(84.0)})}; call(f3_70312, undefined, t156795, uint32_t(1)); })}; invoke(t156793, NM(245), SITE(105461), t156794, uint32_t(2)); }); });
(void)({ const Value t156796 = P14_70319; ({ const Value t156797[] = {Value((-0.02)), Value(1.9), Value(0.12), ({ const Value t156798[] = {listed({Value(170.0), Value(128.0), Value(96.0)})}; call(f3_70312, undefined, t156798, uint32_t(1)); })}; invoke(t156796, NM(231), SITE(105462), t156797, uint32_t(4)); }); });
(void)({ const Value t156799 = P14_70319; ({ const Value t156800[] = {listed({listed({Value((-0.13)), Value(1.96)}), listed({Value((-0.02)), Value(2.3)}), listed({Value(0.11), Value(1.96)})}), ({ const Value t156801[] = {listed({Value(232.0), Value(190.0), Value(84.0)})}; call(f3_70312, undefined, t156801, uint32_t(1)); })}; invoke(t156799, NM(245), SITE(105463), t156800, uint32_t(2)); }); });
(void)({ const Value t156802 = K_70307; ({ const Value t156803[] = {Value((num(X_70315) - (dir_70310 * 0.9))), Value((num(get(q2_70308, NM(108), SITE(105464))) - 0.3)), ({ Obj* t156804 = object(3); copyInto(t156804, ({ const Value t156805 = K_70307; ({ const Value t156806[] = {({ Value t156807 = get(q2_70308, NM(110), SITE(105465)); add(t156807, Value(j_70314)); })}; invoke(t156805, NM(353), SITE(105466), t156806, uint32_t(1)); }); })); t156804->put(NM(111), Value(((u_70311 * 4.2) + j_70314))); t156804->put(NM(114), Value(dir_70310)); Value{t156804}; })}; invoke(t156802, NM(125), SITE(105467), t156803, uint32_t(3)); }); });
(void)({ const Value t156808 = P14_70319; ({ const Value t156809[] = {listed({listed({listed({Value((-0.8)), Value(1.2)}), listed({Value((-0.5)), Value(3.0)})})}), get(T4_70309, NM(239), SITE(105468)), Value(1.2)}; invoke(t156808, NM(246), SITE(105469), t156809, uint32_t(3)); }); });
(void)({ const Value t156810 = P14_70319; ({ const Value t156811[] = {listed({listed({Value((-1.3)), Value(2.9)}), listed({Value((-1.1)), Value(3.5), Value((-0.5)), Value(3.5)}), listed({Value(0.1), Value(3.5), Value(0.3), Value(2.9)})}), ({ const Value t156812[] = {listed({Value(236.0), Value(188.0), Value(70.0)})}; call(f3_70312, undefined, t156812, uint32_t(1)); })}; invoke(t156810, NM(481), SITE(105470), t156811, uint32_t(2)); }); });
}
} }
{ double j_70320 = 0.0;
for (; (j_70320 < 3.0); (j_70320 = (j_70320 + 1.0))) {
{
(void)({ const Value t156814 = K_70307; ({ const Value t156815[] = {({ Value t156816 = get(q2_70308, NM(77), SITE(105471)); add(t156816, Value((dir_70310 * ((u_70311 + 3.4) + (j_70320 * 1.2))))); }), get(q2_70308, NM(108), SITE(105472)), ({ Obj* t156817 = object(3); copyInto(t156817, ({ const Value t156818 = K_70307; ({ const Value t156819[] = {({ Value t156820 = add(get(q2_70308, NM(110), SITE(105473)), Value(5.0)); add(t156820, Value(j_70320)); })}; invoke(t156818, NM(353), SITE(105474), t156819, uint32_t(1)); }); })); t156817->put(NM(111), Value(((u_70311 * 4.2) + j_70320))); t156817->put(NM(114), Value(dir_70310)); Value{t156817}; })}; invoke(t156814, NM(125), SITE(105475), t156815, uint32_t(3)); }); });
const Value t156823 = listOf(({ const Value t156821[] = {K_70307, ({ Value t156822 = get(q2_70308, NM(77), SITE(105476)); add(t156822, Value((dir_70310 * ((u_70311 + 3.4) + (j_70320 * 1.2))))); }), get(q2_70308, NM(108), SITE(105477))}; call(G.foot4_2283, undefined, t156821, uint32_t(3)); })); Value x_70321 = element(t156823, 0.0); Value y_70322 = element(t156823, 1.0); Value m3_70323 = element(t156823, 2.0); Value P14_70324 = ({ const Value t156824[] = {K_70307, x_70321, y_70322, m3_70323, get(T4_70309, NM(239), SITE(105478)), Value(dir_70310)}; call(G.pen5_2241, undefined, t156824, uint32_t(6)); });
if ((j_70320 < 2.0)) {
(void)({ const Value t156825 = P14_70324; ({ const Value t156826[] = {Value(0.36), Value(1.1), Value(0.24), ({ const Value t156827[] = {(truthy(j_70320) ? listed({Value(214.0), Value(170.0), Value(80.0)}) : listed({Value(176.0), Value(70.0), Value(58.0)}))}; call(f3_70312, undefined, t156827, uint32_t(1)); })}; invoke(t156825, NM(231), SITE(105479), t156826, uint32_t(4)); }); });
}
}
} }
(void)({ const Value t156828 = a2_70313; set(get(K_70307, NM(128), SITE(105480)), NM(45), t156828, SITE(105481)); t156828; });
return undefined;
}
// viewstalls 77905
Value w11469(const Call& c) { Globals& G = *now_; (void)c;     Value K_70647 = c[0]; Value i_70648 = c[1]; Value T4_70649 = c[2]; 
const Value t157556 = T4_70649; needObject(t157556); Value r_70650 = get(t157556, NM(126), SITE(105875)); Value P14_70651 = ({ const Value t157557[] = {K_70647, T4_70649, ({ const Value t157558[] = {T4_70649}; call(G.flip_2353, undefined, t157558, uint32_t(1)); })}; call(G.P02_2350, undefined, t157557, uint32_t(3)); }); Value wood4_70652 = ({ const Value t157559 = T4_70649; ({ const Value t157560[] = {listed({Value(124.0), Value(96.0), Value(74.0)})}; invoke(t157559, NM(240), SITE(105876), t157560, uint32_t(1)); }); });
{ double e_70653 = 0.0;
for (; (e_70653 < 4.0); (e_70653 = (e_70653 + 1.0))) {
{
double a2_70654 = ((-20.0) + (e_70653 * 7.0)); Value q2_70655 = ({ const Value t157562 = T4_70649; ({ const Value t157563[] = {({ Value t157565 = G.STRONG_2152; element(t157565, Jmod(num(({ double t157564 = (e_70653 * 2.0); add(Value(t157564), get(i_70648, NM(106), SITE(105877))); })), 9.0)); })}; invoke(t157562, NM(240), SITE(105878), t157563, uint32_t(1)); }); });
(void)({ const Value t157566 = P14_70651; ({ const Value t157567[] = {listed({listed({listed({Value(a2_70654), Value(0.0)}), listed({Value(a2_70654), Value(2.7)})}), listed({listed({Value((a2_70654 + 5.4)), Value(0.0)}), listed({Value((a2_70654 + 5.4)), Value(2.5)})})}), wood4_70652, Value(Jmax(1.1, (0.14 * num(get(T4_70649, NM(235), SITE(105879))))))}; invoke(t157566, NM(246), SITE(105880), t157567, uint32_t(3)); }); });
(void)({ const Value t157568 = P14_70651; ({ const Value t157569[] = {listed({listed({Value((a2_70654 - 0.5)), Value(2.6)}), listed({Value((a2_70654 - 0.1)), Value(3.1)}), listed({Value((a2_70654 + 5.6)), Value(2.9)}), listed({Value((a2_70654 + 6.0)), Value(2.4)})}), ({ const Value t157570 = T4_70649; ({ const Value t157571[] = {listed({Value(172.0), Value(166.0), Value(152.0)})}; invoke(t157570, NM(240), SITE(105881), t157571, uint32_t(1)); }); })}; invoke(t157568, NM(245), SITE(105882), t157569, uint32_t(2)); }); });
{ double k_70656 = 0.0;
for (; (k_70656 < 5.0); (k_70656 = (k_70656 + 1.0))) {
(void)({ const Value t157573 = P14_70651; ({ const Value t157574[] = {Value(((a2_70654 + 0.3) + k_70656)), Value(1.1), Value(0.9), Value(1.3), ({ const Value t157575 = T4_70649; ({ const Value t157576[] = {({ Value t157579 = G.STRONG_2152; element(t157579, Jmod(num(({ double t157578 = ({ double t157577 = e_70653; (t157577 + k_70656); }); add(Value(t157578), get(i_70648, NM(106), SITE(105883))); })), 9.0)); })}; invoke(t157575, NM(240), SITE(105884), t157576, uint32_t(1)); }); }), Value(less(get(T4_70649, NM(235), SITE(105885)), Value(4.0), 1))}; invoke(t157573, NM(82), SITE(105886), t157574, uint32_t(6)); }); });
} }
(void)({ const Value t157580 = P14_70651; ({ const Value t157581[] = {Value((a2_70654 + 0.2)), Value(0.7), Value(5.0), Value(0.2), wood4_70652}; invoke(t157580, NM(82), SITE(105887), t157581, uint32_t(5)); }); });
{ double k_70657 = 0.0;
for (; (k_70657 < 6.0); (k_70657 = (k_70657 + 1.0))) {
(void)({ const Value t157583 = P14_70651; ({ const Value t157584[] = {listed({listed({Value(((a2_70654 + 0.4) + (k_70657 * 0.8))), Value(0.9)}), listed({Value(((a2_70654 + 0.5) + (k_70657 * 0.8))), Value((1.2 + (0.4 * num(({ const Value t157585[] = {Value(({ double t157586 = k_70657; (t157586 + (e_70653 * 7.0)); }))}; call(r_70650, undefined, t157585, uint32_t(1)); })))))}), listed({Value(((a2_70654 + 0.8) + (k_70657 * 0.8))), Value(0.9)})}), ({ const Value t157587 = T4_70649; ({ const Value t157588[] = {listed({Value(96.0), Value(68.0), Value(52.0)})}; invoke(t157587, NM(240), SITE(105888), t157588, uint32_t(1)); }); }), Value(false)}; invoke(t157583, NM(245), SITE(105889), t157584, uint32_t(3)); }); });
} }
if (less(({ const Value t157589[] = {K_70647, ({ Value t157590 = get(i_70648, NM(106), SITE(105890)); add(t157590, Value(e_70653)); })}; call(G.day10_2144, undefined, t157589, uint32_t(2)); }), Value(0.4), 1)) {
(void)({ const Value t157591 = K_70647; ({ const Value t157592[] = {({ Value t157593 = get(i_70648, NM(77), SITE(105891)); add(t157593, Value((num(get(P14_70651, NM(114), SITE(105892))) * (a2_70654 + 2.6)))); }), Value((num(get(i_70648, NM(108), SITE(105893))) - 0.8)), ({ Obj* t157594 = object(3); copyInto(t157594, ({ const Value t157595 = K_70647; ({ const Value t157596[] = {({ Value t157597 = get(i_70648, NM(106), SITE(105894)); add(t157597, Value(e_70653)); })}; invoke(t157595, NM(353), SITE(105895), t157596, uint32_t(1)); }); })); t157594->put(NM(113), (truthy(double(i32(e_70653) & i32(1.0))) ? TX(959) : TX(61))); t157594->put(NM(114), Value((truthy(double(i32(e_70653) & i32(1.0))) ? 1.0 : (-1.0)))); Value{t157594}; })}; invoke(t157591, NM(125), SITE(105896), t157592, uint32_t(3)); }); });
}
(void)({ q2_70655; undefined; });
}
} }
(void)({ const Value t157598 = P14_70651; ({ const Value t157599[] = {({ Arr* t157600 = array(3); t157600->push(listed({listed({Value(9.0), Value(1.0)}), listed({Value(27.0), Value(1.0)})})); t157600->push(listed({listed({Value(9.0), Value(0.5)}), listed({Value(27.0), Value(0.5)})})); spread(t157600, ({ const Value t157601 = listed({Value(9.0), Value(13.5), Value(18.0), Value(22.5), Value(27.0)}); ({ const Value t157602[] = {Value(function(w11470, "", 1, {}, 2))}; invoke(t157601, NM(16), SITE(105897), t157602, uint32_t(1)); }); })); Value{t157600}; }), ({ const Value t157603 = T4_70649; ({ const Value t157604[] = {listed({Value(206.0), Value(196.0), Value(170.0)})}; invoke(t157603, NM(240), SITE(105898), t157604, uint32_t(1)); }); }), Value(Jmax(1.0, (0.1 * num(get(T4_70649, NM(235), SITE(105899))))))}; invoke(t157598, NM(246), SITE(105900), t157599, uint32_t(3)); }); });
(void)({ const Value t157605 = P14_70651; ({ const Value t157606[] = {Value(18.0), Value(1.7), Value(7.0), Value(2.0), ({ const Value t157607 = T4_70649; ({ const Value t157608[] = {listed({Value(92.0), Value(70.0), Value(54.0)})}; invoke(t157607, NM(240), SITE(105901), t157608, uint32_t(1)); }); })}; invoke(t157605, NM(82), SITE(105902), t157606, uint32_t(5)); }); });
(void)({ const Value t157609 = P14_70651; ({ const Value t157610[] = {TX(8102), Value(21.5), Value(2.3), Value(0.9), ({ const Value t157611 = K_70647; ({ const Value t157612[] = {listed({Value(240.0), Value(224.0), Value(180.0)}), Value(0.95)}; invoke(t157611, NM(233), SITE(105903), t157612, uint32_t(2)); }); })}; invoke(t157609, NM(37), SITE(105904), t157610, uint32_t(5)); }); });
(void)({ const Value t157613 = P14_70651; ({ const Value t157614[] = {listed({listed({listed({Value(18.6), Value(0.0)}), listed({Value(18.6), Value(1.7)})}), listed({listed({Value(24.4), Value(0.0)}), listed({Value(24.4), Value(1.7)})})}), wood4_70652, Value(1.4)}; invoke(t157613, NM(246), SITE(105905), t157614, uint32_t(3)); }); });
if (less(({ const Value t157615[] = {K_70647, get(i_70648, NM(106), SITE(105906))}; call(G.day10_2144, undefined, t157615, uint32_t(2)); }), Value(0.4), 1)) {
{
(void)({ const Value t157616 = K_70647; ({ const Value t157617[] = {({ Value t157618 = get(i_70648, NM(77), SITE(105907)); add(t157618, Value((num(get(P14_70651, NM(114), SITE(105908))) * 12.0))); }), Value((num(get(i_70648, NM(108), SITE(105909))) - 0.6)), ({ Obj* t157619 = object(3); copyInto(t157619, ({ const Value t157620 = K_70647; ({ const Value t157621[] = {add(get(i_70648, NM(106), SITE(105910)), Value(11.0))}; invoke(t157620, NM(353), SITE(105911), t157621, uint32_t(1)); }); })); t157619->put(NM(57), TX(624)); t157619->put(NM(114), get(P14_70651, NM(114), SITE(105912))); Value{t157619}; })}; invoke(t157616, NM(125), SITE(105913), t157617, uint32_t(3)); }); });
(void)({ const Value t157622 = K_70647; ({ const Value t157623[] = {({ Value t157624 = get(i_70648, NM(77), SITE(105914)); add(t157624, Value((num(get(P14_70651, NM(114), SITE(105915))) * 13.4))); }), Value((num(get(i_70648, NM(108), SITE(105916))) - 0.6)), ({ Obj* t157625 = object(2); copyInto(t157625, ({ const Value t157626 = K_70647; ({ const Value t157627[] = {add(get(i_70648, NM(106), SITE(105917)), Value(12.0))}; invoke(t157626, NM(353), SITE(105918), t157627, uint32_t(1)); }); })); t157625->put(NM(114), get(P14_70651, NM(114), SITE(105919))); Value{t157625}; })}; invoke(t157622, NM(125), SITE(105920), t157623, uint32_t(3)); }); });
}
}
return undefined;
}
// function 78439
Value w11525(const Call& c) { (void)c;   const double n3_71039 = num(c.fn->held_()[0]); const Value K_71033 = c.fn->held_()[1]; const Value q2_71034 = c.fn->held_()[2]; const double dir_71036 = num(c.fn->held_()[3]); const Value u_71037 = c.fn->held_()[4]; const Value S37_71040 = c.fn->held_()[5];   
{ double j_71041 = 0.0;
for (; (j_71041 < n3_71039); (j_71041 = (j_71041 + 1.0))) {
(void)({ const Value t158830 = K_71033; ({ const Value t158831[] = {({ Value t158832 = get(q2_71034, NM(77), SITE(106624)); add(t158832, Value((dir_71036 * (num(u_71037) - (j_71041 * 1.5))))); }), ({ Value t158833 = get(q2_71034, NM(108), SITE(106625)); add(t158833, Value((double(i32(j_71041) & i32(1.0)) * 0.8))); }), ({ Obj* t158834 = object(7); copyInto(t158834, ({ const Value t158835 = K_71033; ({ const Value t158836[] = {({ Value t158837 = get(q2_71034, NM(110), SITE(106626)); add(t158837, Value(j_71041)); })}; invoke(t158835, NM(353), SITE(106627), t158836, uint32_t(1)); }); })); t158834->put(NM(130), element(S37_71040, Jmod(double(i32(num(({ Value t158838 = get(q2_71034, NM(110), SITE(106628)); add(t158838, Value(j_71041)); }))) & i32(255.0)), 5.0))); t158834->put(NM(131), TX(979)); t158834->put(NM(114), Value(dir_71036)); t158834->put(NM(111), Value(({ double t158839 = (num(u_71037) * 2.4); (t158839 + (j_71041 * 0.6)); }))); t158834->put(NM(336), Value(true)); t158834->put(NM(135), Value(0.98)); Value{t158834}; })}; invoke(t158830, NM(125), SITE(106629), t158831, uint32_t(3)); }); });
} }
return undefined;
}
// dry 78861
Value w11578(const Call& c) { Globals& G = *now_; (void)c;     Value d_71319 = c[0]; 
return Value(((0.24 * num(({ const Value t159381[] = {d_71319}; call(G.green2_2384, undefined, t159381, uint32_t(1)); }))) - 0.52));
}
// cane 80079
Value w11633(const Call& c) { Globals& G = *now_; (void)c;     Value S37_71419 = c[0]; 
const Value t159611 = S37_71419; needObject(t159611); Value P14_71420 = get(t159611, NM(633), SITE(107079)); Value mat5_71421 = get(t159611, NM(240), SITE(107080)); Value K_71422 = get(t159611, NM(988), SITE(107081));
(void)({ const Value t159612[] = {S37_71419, Value(0.0), Value(1.7), listed({Value(84.0), Value(146.0), Value(96.0)})}; call(G.cart_2421, undefined, t159612, uint32_t(4)); });
(void)({ const Value t159613 = P14_71420; ({ const Value t159614[] = {Value((-0.6)), Value(1.12), Value(0.7), Value(0.8), ({ const Value t159615[] = {listed({Value(178.0), Value(184.0), Value(184.0)})}; call(mat5_71421, undefined, t159615, uint32_t(1)); })}; invoke(t159613, NM(82), SITE(107082), t159614, uint32_t(5)); }); });
(void)({ const Value t159616 = P14_71420; ({ const Value t159617[] = {Value((-0.25)), Value(1.55), Value(0.36), ({ const Value t159618[] = {listed({Value(140.0), Value(146.0), Value(148.0)})}; call(mat5_71421, undefined, t159618, uint32_t(1)); })}; invoke(t159616, NM(231), SITE(107083), t159617, uint32_t(4)); }); });
(void)({ const Value t159619 = P14_71420; ({ const Value t159620[] = {({ const Value t159621 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t159622[] = {Value(function(w11634, "", 1, {K_71422, S37_71419}, 2))}; invoke(t159621, NM(16), SITE(107084), t159622, uint32_t(1)); }); }), get(S37_71419, NM(239), SITE(107085)), Value(1.0)}; invoke(t159619, NM(246), SITE(107086), t159620, uint32_t(3)); }); });
(void)({ const Value t159623 = S37_71419; ({ const Value t159624[] = {Value(function(w11635, "", 0, {P14_71420, S37_71419, mat5_71421}, 2))}; invoke(t159623, NM(1034), SITE(107087), t159624, uint32_t(1)); }); });
(void)({ const Value t159625[] = {S37_71419, Value(0.1), ({ const Value t159626 = S37_71419; ({ const Value t159627[] = {G.CLOTHS_2204, Value(2.0)}; invoke(t159626, NM(919), SITE(107088), t159627, uint32_t(2)); }); }), made(SHAPE(215), {Value(2.6)})}; call(G.sunshade_6264, undefined, t159625, uint32_t(4)); });
(void)({ const Value t159628[] = {S37_71419, listed({Value(0.5)})}; call(G.buyers2_2419, undefined, t159628, uint32_t(2)); });
return undefined;
}
// function 80084
Value w11634(const Call& c) { (void)c;   const Value K_71422 = c.fn->held_()[0]; const Value S37_71419 = c.fn->held_()[1];  Value e_71423 = c[0]; 
double a2_71424 = ({ double t159630 = ({ double t159629 = (num(get(K_71422, NM(123), SITE(107089))) * 0.7); (t159629 * num(get(S37_71419, NM(924), SITE(107090)))); }); (t159630 + ((num(e_71423) * M_PI) / 3.0)); });
return listed({listed({Value(((-0.25) - (0.32 * std::cos(a2_71424)))), Value((1.55 - (0.32 * std::sin(a2_71424))))}), listed({Value(((-0.25) + (0.32 * std::cos(a2_71424)))), Value((1.55 + (0.32 * std::sin(a2_71424))))})});
}
// function 80281
Value w11665(const Call& c) { (void)c;   const Value f3_71513 = c.fn->held_()[0];  Value S37_71514 = c[0]; 
(void)({ const bool t159879 = true; set(S37_71514, NM(3030), Value(t159879), SITE(107254)); t159879; });
(void)({ const Value t159880[] = {S37_71514}; call(f3_71513, undefined, t159880, uint32_t(1)); });
return undefined;
}
// r 80407
Value f11680(double n3_71606, Value sd_71595, Box* f3_71601, Box* e_71602) { Globals& G = *now_; 
return ({ const Value t160191[] = {sd_71595, ({ double t160192 = (num(f3_71601->v) * 20.0); add(Value(t160192), e_71602->v); }), Value(n3_71606)}; call(G.hash_226, undefined, t160191, uint32_t(3)); });
}
// P27 81318
Value w11735(const Call& c) { (void)c;     Value t_71750 = c[0]; 
return (equal(Value(kindOf(globalOr(NM(369)))), TX(0)) ? t_71750 : ({ const Value t160340[] = {t_71750}; construct(global(NM(369), SITE(107488)), t160340, uint32_t(1)); }));
}
// function 82278
Value w11810(const Call& c) { (void)c;   const double w_72231 = num(c.fn->held_()[0]);  Value __72234 = c[0]; Value e_72235 = c[1]; 
return listed({listed({Value(((((-w_72231) / 2.0) - 2.0) + ((num(e_72235) * (w_72231 + 4.0)) / 6.0))), Value((-0.6))}), listed({Value(((((-w_72231) / 2.0) - 2.0) + ((num(e_72235) * (w_72231 + 4.0)) / 6.0))), Value(3.4)})});
}
// function 82349
Value w11815(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_72276 = c.fn->held_()[0]; const Value w_72277 = c.fn->held_()[1]; const Value h4_72278 = c.fn->held_()[2];  Value u_72279 = c[0]; 
return listed({listed({Value((num(a2_72276) - (num(w_72277) * num(({ const Value t161791[] = {Value(0.6), Value(0.16), u_72279}; call(G.mix3_223, undefined, t161791, uint32_t(3)); }))))), Value((num(({ const Value t161792[] = {Value(2.6), Value(5.6), u_72279}; call(G.mix3_223, undefined, t161792, uint32_t(3)); })) * num(h4_72278)))}), listed({add(a2_72276, Value((num(w_72277) * num(({ const Value t161793[] = {Value(0.6), Value(0.16), u_72279}; call(G.mix3_223, undefined, t161793, uint32_t(3)); }))))), Value((num(({ const Value t161794[] = {Value(2.6), Value(5.6), u_72279}; call(G.mix3_223, undefined, t161794, uint32_t(3)); })) * num(h4_72278)))})});
}
// stonefort 84647
Value w11987(const Call& c) { Globals& G = *now_; (void)c;     Value K_73416 = c[0]; Value i_73417 = c[1]; Value T4_73418 = c[2]; 
Value P14_73419 = ({ const Value t165127[] = {K_73416, T4_73418}; call(G.P04_2543, undefined, t165127, uint32_t(2)); }); const Value t165128 = T4_73418; needObject(t165128); Value mat5_73420 = get(t165128, NM(240), SITE(110368)); Value r_73421 = get(t165128, NM(126), SITE(110369)); Value st4_73422 = ({ const Value t165129[] = {listed({Value(188.0), Value(178.0), Value(156.0)})}; call(mat5_73420, undefined, t165129, uint32_t(1)); }); Value dk_73423 = ({ const Value t165130[] = {listed({Value(150.0), Value(142.0), Value(124.0)})}; call(mat5_73420, undefined, t165130, uint32_t(1)); }); Value g_73424 = ({ const Value t165131[] = {listed({Value(126.0), Value(141.0), Value(94.0)})}; call(mat5_73420, undefined, t165131, uint32_t(1)); });
(void)({ const Value t165132 = P14_73419; ({ const Value t165133[] = {listed({listed({Value((-64.0)), Value((-1.2))}), listed({Value((-58.0)), Value(1.6)}), listed({Value(58.0), Value(1.6)}), listed({Value(64.0), Value((-1.2))})}), g_73424, Value(false)}; invoke(t165132, NM(245), SITE(110370), t165133, uint32_t(3)); }); });
(void)({ const Value t165134 = P14_73419; ({ const Value t165135[] = {listed({listed({Value((-46.0)), Value(0.6)}), listed({Value((-44.0)), Value(9.6)}), listed({Value(44.0), Value(9.6)}), listed({Value(46.0), Value(0.6)})}), dk_73423}; invoke(t165134, NM(245), SITE(110371), t165135, uint32_t(2)); }); });
for (Walk t165136(listed({Value((-1.0)), Value(1.0)})); t165136.next();) { Value d_73426 = t165136.now();
{
(void)({ const Value t165137 = P14_73419; ({ const Value t165138[] = {listed({listed({Value((num(d_73426) * 24.0)), Value(0.4)}), listed({Value((num(d_73426) * 27.0)), Value(10.0)}), listed({Value((num(d_73426) * 50.0)), Value(10.0)}), listed({Value((num(d_73426) * 55.0)), Value(0.4)})}), st4_73422}; invoke(t165137, NM(245), SITE(110372), t165138, uint32_t(2)); }); });
(void)({ const Value t165139 = P14_73419; ({ const Value t165140[] = {listed({listed({Value((num(d_73426) * 50.0)), Value(10.0)}), listed({Value((num(d_73426) * 55.0)), Value(0.4)}), listed({Value((num(d_73426) * 58.0)), Value(0.4)}), listed({Value((num(d_73426) * 53.0)), Value(10.0)})}), dk_73423}; invoke(t165139, NM(245), SITE(110373), t165140, uint32_t(2)); }); });
(void)({ const Value t165141 = P14_73419; ({ const Value t165142[] = {Value((less(d_73426, Value(0.0), 1) ? 27.0 : (-50.0))), Value(9.8), Value(23.0), Value(0.5), dk_73423}; invoke(t165141, NM(82), SITE(110374), t165142, uint32_t(5)); }); });
(void)({ const Value t165143 = P14_73419; ({ const Value t165144[] = {({ const Value t165145[] = {P14_73419, Value((num(d_73426) * 29.0)), Value((num(d_73426) * 48.0)), Value(5.0), Value(9.9), Value(11.0)}; call(G.rows__2583, undefined, t165145, uint32_t(6)); }), st4_73422, Value(Jmax(1.6, (1.8 * num(get(P14_73419, NM(235), SITE(110375))))))}; invoke(t165143, NM(246), SITE(110376), t165144, uint32_t(3)); }); });
double x_73427 = (num(d_73426) * 50.6);
(void)({ const Value t165146 = P14_73419; ({ const Value t165147[] = {Value((x_73427 - 1.5)), Value(9.4), Value(3.0), Value(3.6), st4_73422}; invoke(t165146, NM(82), SITE(110377), t165147, uint32_t(5)); }); });
(void)({ const Value t165148 = P14_73419; ({ const Value t165149[] = {Value((x_73427 - 0.3)), Value(11.0), Value(0.6), Value(0.9), ({ const Value t165150[] = {listed({Value(62.0), Value(58.0), Value(54.0)})}; call(mat5_73420, undefined, t165150, uint32_t(1)); }), Value(false)}; invoke(t165148, NM(82), SITE(110378), t165149, uint32_t(6)); }); });
(void)({ const Value t165151 = P14_73419; ({ const Value t165152[] = {listed({listed({Value((x_73427 - 1.8)), Value(13.0)}), listed({Value((x_73427 - 1.4)), Value(15.0), Value(x_73427), Value(15.2)}), listed({Value((x_73427 + 1.4)), Value(15.0), Value((x_73427 + 1.8)), Value(13.0)})}), st4_73422}; invoke(t165151, NM(481), SITE(110379), t165152, uint32_t(2)); }); });
(void)({ const Value t165153 = P14_73419; ({ const Value t165154[] = {Value(x_73427), Value(15.5), Value(0.35), st4_73422}; invoke(t165153, NM(231), SITE(110380), t165154, uint32_t(4)); }); });
}
}
(void)({ const Value t165155 = P14_73419; ({ const Value t165156[] = {({ const Value t165157[] = {P14_73419, Value((-21.0)), Value(21.0), Value(8.0), Value(9.6), Value(10.9)}; call(G.rows__2583, undefined, t165157, uint32_t(6)); }), dk_73423, Value(Jmax(1.6, (1.8 * num(get(P14_73419, NM(235), SITE(110381))))))}; invoke(t165155, NM(246), SITE(110382), t165156, uint32_t(3)); }); });
if (less(get(P14_73419, NM(235), SITE(110383)), Value(1.0), 1)) {
{ double e_73428 = 0.0;
for (; (e_73428 < 22.0); (e_73428 = (e_73428 + 1.0))) {
{
double x_73429 = ((num(({ const Value t165159[] = {Value(e_73428)}; call(r_73421, undefined, t165159, uint32_t(1)); })) - 0.5) * 96.0);
(void)({ const Value t165160 = P14_73419; ({ const Value t165161[] = {listed({listed({listed({Value(x_73429), Value((1.0 + (7.0 * num(({ const Value t165162[] = {Value((e_73428 + 30.0))}; call(r_73421, undefined, t165162, uint32_t(1)); })))))}), listed({Value((x_73429 + 2.4)), Value((1.0 + (7.0 * num(({ const Value t165163[] = {Value((e_73428 + 30.0))}; call(r_73421, undefined, t165163, uint32_t(1)); })))))})})}), ({ const Value t165164[] = {K_73416, Value(0.12)}; call(G.dark2_2545, undefined, t165164, uint32_t(2)); }), Value(0.9)}; invoke(t165160, NM(246), SITE(110384), t165161, uint32_t(3)); }); });
}
} }
}
(void)({ const Value t165165 = P14_73419; ({ const Value t165166[] = {Value((-3.0)), Value(0.4), Value(6.0), Value(5.4), ({ const Value t165167[] = {listed({Value(96.0), Value(84.0), Value(72.0)})}; call(mat5_73420, undefined, t165167, uint32_t(1)); })}; invoke(t165165, NM(82), SITE(110385), t165166, uint32_t(5)); }); });
(void)({ const Value t165168 = P14_73419; ({ const Value t165169[] = {listed({listed({Value((-3.6)), Value(5.8)}), listed({Value(0.0), Value(7.8)}), listed({Value(3.6), Value(5.8)})}), st4_73422}; invoke(t165168, NM(245), SITE(110386), t165169, uint32_t(2)); }); });
(void)({ const Value t165170 = P14_73419; ({ const Value t165171[] = {Value((-5.0)), Value(0.2), Value(10.0), Value(0.5), ({ const Value t165172[] = {listed({Value(140.0), Value(112.0), Value(84.0)})}; call(mat5_73420, undefined, t165172, uint32_t(1)); })}; invoke(t165170, NM(82), SITE(110387), t165171, uint32_t(5)); }); });
(void)({ const Value t165173 = P14_73419; ({ const Value t165174[] = {listed({listed({listed({Value(12.0), Value(9.6)}), listed({Value(12.0), Value(21.0)})})}), ({ const Value t165175[] = {listed({Value(222.0), Value(216.0), Value(200.0)})}; call(mat5_73420, undefined, t165175, uint32_t(1)); }), Value(1.5)}; invoke(t165173, NM(246), SITE(110388), t165174, uint32_t(3)); }); });
double s2_73425 = (0.3 * std::sin((num(get(K_73416, NM(123), SITE(110389))) * 2.2)));
(void)({ const Value t165176 = P14_73419; ({ const Value t165177[] = {listed({listed({Value(12.0), Value(20.8)}), listed({Value(15.0), Value((20.8 + s2_73425))}), listed({Value(18.0), Value((20.8 - (s2_73425 * 0.4)))}), listed({Value(18.0), Value((17.0 - (s2_73425 * 0.4)))}), listed({Value(15.0), Value((17.0 + s2_73425))}), listed({Value(12.0), Value(17.0)})}), ({ const Value t165178[] = {listed({Value(242.0), Value(238.0), Value(226.0)})}; call(mat5_73420, undefined, t165178, uint32_t(1)); })}; invoke(t165176, NM(245), SITE(110390), t165177, uint32_t(2)); }); });
(void)({ const Value t165179 = P14_73419; ({ const Value t165180[] = {listed({listed({listed({Value(12.3), Value(20.5)}), listed({Value(17.7), Value(17.2)})}), listed({listed({Value(12.3), Value(17.3)}), listed({Value(17.7), Value(20.5)})})}), ({ const Value t165181[] = {listed({Value(184.0), Value(60.0), Value(52.0)})}; call(mat5_73420, undefined, t165181, uint32_t(1)); }), Value(Jmax(1.0, (0.5 * num(get(P14_73419, NM(235), SITE(110391))))))}; invoke(t165179, NM(246), SITE(110392), t165180, uint32_t(3)); }); });
for (Walk t165182(listed({Value((-34.0)), Value((-30.0)), Value(33.0)})); t165182.next();) { Value x_73430 = t165182.now();
(void)({ const Value t165183 = P14_73419; ({ const Value t165184[] = {listed({listed({listed({x_73430, Value(10.6)}), listed({add(x_73430, Value(2.6)), Value(11.2)})})}), ({ const Value t165185[] = {listed({Value(74.0), Value(80.0), Value(78.0)})}; call(mat5_73420, undefined, t165185, uint32_t(1)); }), Value(Jmax(1.6, (0.6 * num(get(P14_73419, NM(235), SITE(110393))))))}; invoke(t165183, NM(246), SITE(110394), t165184, uint32_t(3)); }); });
}
(void)({ const Value t165186[] = {K_73416, P14_73419, listed({listed({Value((-3.4)), Value(4.6)}), listed({Value(3.4), Value(4.6)})}), G.WARM16_2536, Value(1.0), Value(3.0)}; call(G.lampRow_2292, undefined, t165186, uint32_t(6)); });
if (less(get(get(K_73416, NM(171), SITE(110395)), NM(203), SITE(110396)), Value(0.01), 1)) {
for (Walk t165187(listed({Value((-38.0)), Value(0.0), Value(38.0)})); t165187.next();) { Value x_73431 = t165187.now();
(void)({ const Value t165188[] = {K_73416, ({ const Value t165189 = P14_73419; ({ const Value t165190[] = {x_73431}; invoke(t165189, NM(83), SITE(110397), t165190, uint32_t(1)); }); }), ({ const Value t165191 = P14_73419; ({ const Value t165192[] = {Value(4.0)}; invoke(t165191, NM(241), SITE(110398), t165192, uint32_t(1)); }); }), Value((16.0 * num(get(P14_73419, NM(235), SITE(110399))))), listed({Value(255.0), Value(190.0), Value(120.0)}), Value((0.26 * num(get(get(K_73416, NM(171), SITE(110400)), NM(203), SITE(110401)))))}; call(G.glow2_2242, undefined, t165188, uint32_t(6)); });
}
}
if (truthy(({ const Value t165193[] = {K_73416}; call(G.day13_2548, undefined, t165193, uint32_t(1)); }))) {
{ double e_73432 = 0.0;
for (; (e_73432 < 5.0); (e_73432 = (e_73432 + 1.0))) {
(void)({ const Value t165195 = K_73416; ({ const Value t165196[] = {Value(({ double t165199 = (num(get(i_73417, NM(77), SITE(110402))) - 14.0); (t165199 + ({ double t165198 = (e_73432 * 6.0); (t165198 * num(({ const Value t165197[] = {Value((70.0 + e_73432))}; call(r_73421, undefined, t165197, uint32_t(1)); }))); })); })), Value(({ double t165200 = (num(get(i_73417, NM(108), SITE(110403))) - 3.0); (t165200 - e_73432); })), ({ Obj* t165201 = object(3); copyInto(t165201, ({ const Value t165202 = K_73416; ({ const Value t165203[] = {({ Value t165204 = get(i_73417, NM(106), SITE(110404)); add(t165204, Value(e_73432)); })}; invoke(t165202, NM(353), SITE(110405), t165203, uint32_t(1)); }); })); t165201->put(NM(114), Value((less(({ const Value t165205[] = {Value((80.0 + e_73432))}; call(r_73421, undefined, t165205, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))); t165201->put(NM(57), ((e_73432 == 2.0) ? TX(624) : ({ 0.0; undefined; }))); Value{t165201}; })}; invoke(t165195, NM(125), SITE(110406), t165196, uint32_t(3)); }); });
} }
}
return undefined;
}
// castnet 85649
Value w12085(const Call& c) { Globals& G = *now_; (void)c;     Value K_74131 = c[0]; Value q2_74132 = c[1]; Value T4_74133 = c[2]; 
Value f3_74134 = get(T4_74133, NM(161), SITE(111605)); double t_74135 = Jmod(num(({ double t167475 = (num(get(K_74131, NM(123), SITE(111606))) * 0.16); add(Value(t167475), ({ const Value t167473 = T4_74133; ({ const Value t167474[] = {Value(1.0)}; invoke(t167473, NM(126), SITE(111607), t167474, uint32_t(1)); }); })); })), 1.0); Value P14_74136 = ({ const Value t167476[] = {K_74131, T4_74133}; call(G.S0_2585, undefined, t167476, uint32_t(2)); }); double d_74137 = (less(({ const Value t167477 = T4_74133; ({ const Value t167478[] = {Value(2.0)}; invoke(t167477, NM(126), SITE(111608), t167478, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double far7_74139 = (less(get(q2_74132, NM(108), SITE(111609)), Value(50.0), 1) ? 122.0 : 92.0); bool wet7_74140 = less(({ const Value t167479 = get(K_74131, NM(78), SITE(111610)); ({ const Value t167480[] = {add(get(q2_74132, NM(77), SITE(111611)), Value((5.0 * d_74137))), Value(far7_74139)}; invoke(t167479, NM(53), SITE(111612), t167480, uint32_t(2)); }); }), Value(0.0), 0);
(void)({ const Value t167481 = K_74131; ({ const Value t167482[] = {get(q2_74132, NM(77), SITE(111613)), get(q2_74132, NM(108), SITE(111614)), ({ Obj* t167483 = object(4); copyInto(t167483, ({ const Value t167484 = K_74131; ({ const Value t167485[] = {get(q2_74132, NM(110), SITE(111615))}; invoke(t167484, NM(353), SITE(111616), t167485, uint32_t(1)); }); })); t167483->put(NM(113), ((t_74135 < 0.2) ? TX(625) : ((t_74135 < 0.34) ? TX(959) : TX(61)))); t167483->put(NM(114), Value(d_74137)); t167483->put(NM(143), Value(1.0)); Value{t167483}; })}; invoke(t167481, NM(125), SITE(111617), t167482, uint32_t(3)); }); });
Value u_74141 = ({ const Value t167486[] = {Value(t_74135), Value(0.14), Value(0.34)}; call(G.ease_225, undefined, t167486, uint32_t(3)); });
if (((wet7_74140 && (t_74135 > 0.14)) && (t_74135 < 0.5))) {
{
Value zz_74143 = ({ const Value t167487[] = {get(q2_74132, NM(108), SITE(111618)), Value(far7_74139), u_74141}; call(G.mix3_223, undefined, t167487, uint32_t(3)); }); Value Q2_74144 = ({ const Value t167488[] = {K_74131, ({ const Value t167489 = K_74131; ({ const Value t167490[] = {get(q2_74132, NM(77), SITE(111619)), zz_74143}; invoke(t167489, NM(296), SITE(111620), t167490, uint32_t(2)); }); }), ({ const Value t167491[] = {get(T4_74133, NM(8), SITE(111621)), ({ const Value t167492 = K_74131; ({ const Value t167493[] = {Value(0.0), Value(far7_74139)}; invoke(t167492, NM(297), SITE(111622), t167493, uint32_t(2)); }); }), u_74141}; call(G.mix3_223, undefined, t167491, uint32_t(3)); }), Value(({ Value t167494 = get(K_74131, NM(181), SITE(111623)); (num(t167494) / num(add(zz_74143, get(K_74131, NM(285), SITE(111624))))); })), get(T4_74133, NM(239), SITE(111625))}; call(G.pen5_2241, undefined, t167488, uint32_t(5)); }); double r_74145 = (0.3 + (1.7 * num(u_74141))); double h4_74146 = (({ double t167495 = (1.6 * (1.0 - num(u_74141))); (t167495 + (2.4 * std::sin((M_PI * num(u_74141))))); }) + 0.1); double g_74147 = (1.0 - num(({ const Value t167496[] = {Value(t_74135), Value(0.4), Value(0.5)}; call(G.ease_225, undefined, t167496, uint32_t(3)); }))); double cx_74148 = (1.0 + (4.0 * num(u_74141))); Value l_74149 = ({ const Value t167497 = global(NM(154), SITE(111626)); ({ const Value t167498[] = {made(SHAPE(11), {Value(19.0)}), Value(function(w12087, "", 2, {Value(cx_74148), Value(r_74145), Value(h4_74146), Value(d_74137)}, 2))}; invoke(t167497, NM(100), SITE(111627), t167498, uint32_t(2)); }); });
(void)({ const Value t167499 = Q2_74144; ({ const Value t167500[] = {({ Arr* t167501 = array(2); t167501->push(l_74149); spread(t167501, ({ const Value t167502 = global(NM(154), SITE(111628)); ({ const Value t167503[] = {made(SHAPE(11), {Value(9.0)}), Value(function(w12088, "", 2, {Value(cx_74148), Value(h4_74146), Value(r_74145), Value(d_74137)}, 2))}; invoke(t167502, NM(100), SITE(111629), t167503, uint32_t(2)); }); })); Value{t167501}; }), ({ const Value t167504 = K_74131; ({ const Value t167505[] = {({ const Value t167506 = K_74131; ({ const Value t167507[] = {({ const Value t167508 = get(K_74131, NM(171), SITE(111630)); ({ const Value t167509[] = {listed({Value(236.0), Value(236.0), Value(226.0)})}; invoke(t167508, NM(267), SITE(111631), t167509, uint32_t(1)); }); }), get(get(K_74131, NM(171), SITE(111632)), NM(78), SITE(111633)), Value((0.2 * num(get(get(K_74131, NM(171), SITE(111634)), NM(203), SITE(111635)))))}; invoke(t167506, NM(234), SITE(111636), t167507, uint32_t(3)); }); }), Value((0.8 * g_74147))}; invoke(t167504, NM(233), SITE(111637), t167505, uint32_t(2)); }); }), Value(0.9)}; invoke(t167499, NM(246), SITE(111638), t167500, uint32_t(3)); }); });
}
}
(void)({ const Value t167510 = P14_74136; ({ const Value t167511[] = {listed({listed({Value(f12086((-1.3), d_74137)), Value(0.0)}), listed({Value(f12086((-1.38), d_74137)), Value(0.42)}), listed({Value(f12086((-0.9), d_74137)), Value(0.42)}), listed({Value(f12086((-0.98), d_74137)), Value(0.0)})}), ({ const Value t167512[] = {listed({Value(238.0), Value(238.0), Value(232.0)})}; call(f3_74134, undefined, t167512, uint32_t(1)); })}; invoke(t167510, NM(245), SITE(111639), t167511, uint32_t(2)); }); });
return undefined;
}
// plain5 86243
Value w12152(const Call& c) { Globals& G = *now_; (void)c;     Value X_74449 = c[0]; Value z_74450 = c[1]; Value base10_74451 = c[2]; Value k_74452 = c[3]; Value sd_74453 = c[4]; 
Value n3_74454 = ({ const Value t168276[] = {sd_74453, k_74452, X_74449, Value(((num(z_74450) * 0.42) + 230.0)), Value(((num(z_74450) * 0.15) + 70.0)), Value(((num(z_74450) * 0.05) + 22.0))}; call(G.N32_2623, undefined, t168276, uint32_t(6)); });
return Value(({ double t168279 = ({ double t168277 = (num(base10_74451) - 0.8); (t168277 + ((Jmin(num(z_74450), 1400.0) * 0.0011) * num(n3_74454))); }); (t168279 + (less(z_74450, Value(1500.0), 1) ? (4.0 + ({ double t168278 = (0.0009 * num(z_74450)); (t168278 * num(add(Value(1.0), n3_74454))); })) : 0.0)); }));
}
// palms 86250
Value w12155(const Call& c) { (void)c;     Value r_74457 = c[0]; 
return (less(r_74457, Value(0.5), 0) ? listed({TX(2048), Value(7.0), Value(13.0)}) : (less(r_74457, Value(0.72), 0) ? listed({TX(2059), Value(5.0), Value(10.0)}) : (less(r_74457, Value(0.84), 0) ? listed({TX(2049), Value(11.0), Value(17.0)}) : (less(r_74457, Value(0.94), 0) ? listed({TX(2095), Value(1.6), Value(3.4)}) : listed({TX(8397), Value(0.9), Value(1.8)})))));
}
// function 86753
Value w12184(const Call& c) { (void)c;     Value e_74485 = c[0]; 
return Value((less(get(e_74485, NM(333), SITE(112094)), Value(110.0), 1) && less(get(e_74485, NM(333), SITE(112095)), Value(300.0), 0)));
}
// r 87798
Value f12276(double i_74811, Value sd_74806) { Globals& G = *now_; 
return ({ const Value t168817[] = {sd_74806, Value(2.0), Value(i_74811)}; call(G.hash_226, undefined, t168817, uint32_t(3)); });
}
// ramp 88650
Value w12382(const Call& c) { Globals& G = *now_; (void)c;     Value E2_75368 = c[0]; 
(void)({ const Value t170069 = E2_75368; ({ const Value t170070[] = {TX(1358), Value(0.0), Value(0.0), Value(9.4), Value(4.2)}; invoke(t170069, NM(448), SITE(113075), t170070, uint32_t(5)); }); });
if ((less(get(E2_75368, NM(923), SITE(113076)), Value(0.3), 0) || !truthy(get(E2_75368, NM(263), SITE(113077))))) {
return undefined;
}
double T4_75369 = 9.0; double u_75370 = Jmod(num(({ double t170073 = (num(get(E2_75368, NM(122), SITE(113078))) / T4_75369); add(Value(t170073), ({ const Value t170071 = E2_75368; ({ const Value t170072[] = {Value(5.0)}; invoke(t170071, NM(126), SITE(113079), t170072, uint32_t(1)); }); })); })), 1.0); double s2_75371 = ((u_75370 < 0.5) ? 1.0 : (-1.0)); double q2_75372 = Jmod((u_75370 * 2.0), 1.0);
Value x_75373 = undefined; Value y_75374 = undefined; double up6_75375 = 0.0; double rot_75376 = 0.0;
if ((q2_75372 < 0.45)) {
{
Value a2_75380 = ({ const Value t170074[] = {Value((-1.0)), Value(1.0), Value((q2_75372 / 0.45))}; call(G.mix3_223, undefined, t170074, uint32_t(3)); });
(void)(x_75373 = Value((num(a2_75380) * 3.4)));
(void)(y_75374 = Value((0.14 + (2.7 * Jpow(std::fabs(num(a2_75380)), 3.4)))));
(void)(rot_75376 = ((num(a2_75380) * std::fabs(num(a2_75380))) * 1.1));
}
} else {
{
double f3_75381 = ((q2_75372 - 0.45) / 0.55);
(void)(x_75373 = Value(3.55));
(void)(y_75374 = Value(2.95));
(void)(up6_75375 = (((((G.G8_2702 / 2.0) * 2.7) * 2.7) * f3_75381) * (1.0 - f3_75381)));
(void)(rot_75376 = (1.2 - (2.4 * f3_75381)));
}
}
const Value t170075 = get(E2_75368, NM(988), SITE(113080)); needObject(t170075); Value c2_75377 = get(t170075, NM(128), SITE(113081)); Value X_75378 = ({ const Value t170076 = get(E2_75368, NM(633), SITE(113082)); ({ const Value t170077[] = {Value((s2_75371 * num(x_75373)))}; invoke(t170076, NM(83), SITE(113083), t170077, uint32_t(1)); }); }); Value Y_75379 = ({ const Value t170078 = get(E2_75368, NM(633), SITE(113084)); ({ const Value t170079[] = {({ Value t170080 = y_75374; add(t170080, Value(up6_75375)); })}; invoke(t170078, NM(241), SITE(113085), t170079, uint32_t(1)); }); });
(void)({ const Value t170081 = c2_75377; invoke(t170081, NM(31), SITE(113086), nullptr, uint32_t(0)); });
(void)({ const Value t170082 = c2_75377; ({ const Value t170083[] = {X_75378, Y_75379}; invoke(t170082, NM(180), SITE(113087), t170083, uint32_t(2)); }); });
(void)({ const Value t170084 = c2_75377; ({ const Value t170085[] = {Value((((-rot_75376) * s2_75371) * 0.8))}; invoke(t170084, NM(556), SITE(113088), t170085, uint32_t(1)); }); });
(void)({ const Value t170088 = ({ const Value t170086 = E2_75368; ({ const Value t170087[] = {listed({Value(60.0), Value(50.0), Value(44.0)})}; invoke(t170086, NM(173), SITE(113089), t170087, uint32_t(1)); }); }); set(c2_75377, NM(25), t170088, SITE(113090)); t170088; });
(void)({ const Value t170089 = c2_75377; ({ const Value t170090[] = {Value(((-0.4) * num(get(E2_75368, NM(235), SITE(113091))))), Value(((-0.12) * num(get(E2_75368, NM(235), SITE(113092))))), Value((0.8 * num(get(E2_75368, NM(235), SITE(113093))))), Value(Jmax(1.4, (0.05 * num(get(E2_75368, NM(235), SITE(113094))))))}; invoke(t170089, NM(44), SITE(113095), t170090, uint32_t(4)); }); });
(void)({ const Value t170091 = E2_75368; ({ const Value t170092[] = {Value(1.0), Value(0.0), Value(((-0.12) * num(get(E2_75368, NM(235), SITE(113096))))), made(SHAPE(1858), {TX(1004), Value(s2_75371), Value(4.0), TX(2190), Value(0.0), Value(0.0), Value(0.86)})}; invoke(t170091, NM(1596), SITE(113097), t170092, uint32_t(4)); }); });
(void)({ const Value t170093 = c2_75377; invoke(t170093, NM(38), SITE(113098), nullptr, uint32_t(0)); });
(void)({ const Value t170094 = E2_75368; ({ const Value t170095[] = {Value(2.0), Value((-4.05)), made(SHAPE(1859), {TX(60), Value(1.0), Value(3.0), Value(0.0)})}; invoke(t170094, NM(909), SITE(113099), t170095, uint32_t(3)); }); });
return undefined;
}
// function 88770
Value w12396(const Call& c) { Globals& G = *now_; (void)c;     Value e_75417 = c[0]; 
return Value(!truthy(({ const Value t170208 = G.ONCE_2732; ({ const Value t170209[] = {element(e_75417, 0.0)}; invoke(t170208, NM(277), SITE(113178), t170209, uint32_t(1)); }); })));
}
// hallPlace 88911
Value w12407(const Call& c) { Globals& G = *now_; (void)c;     Value w_75463 = c[0]; Value h4_75464 = c[1]; 
return ({ const Value t170264[] = {w_75463, add(TX(522), Value(Jround(num(get(h4_75464, NM(95), SITE(113211)))))), Value(function(w12408, "", 0, {h4_75464, w_75463}, 2))}; call(G.remember_2746, undefined, t170264, uint32_t(3)); });
}
// more 89591
Value w12437(const Call& c) { (void)c;     Value K_75536 = c[0]; Value Q2_75537 = c[1]; Value U2_75538 = c[2]; 
return f3127(K_75536, Q2_75537, 57.4, U2_75538);
}
// H6 92397
double f12572(Value u_76166) { 
return (5.1 + (0.7 * num(u_76166)));
}
Value w12572(const Call& c) { (void)c;  return Value(f12572(c[0])); }
// function 94207
Value w12740(const Call& c) { Globals& G = *now_; (void)c;   const Value low9_77040 = c.fn->held_()[0]; const Value n3_77038 = c.fn->held_()[1]; const Value wide4_77039 = c.fn->held_()[2]; const Value lay3_77044 = c.fn->held_()[3]; const Value high4_77041 = c.fn->held_()[4]; const Value rx_77042 = c.fn->held_()[5]; const Value ry_77043 = c.fn->held_()[6];  Value s2_77045 = c[0]; 
Value fork2_77046 = add(low9_77040, Value(0.06)); Value m3_77047 = listed({({ const Value t174047[] = {Value(0.0), Value(0.0), Value(0.0), fork2_77046, Value(0.03), Value(0.022)}; call(G.stick3_2252, undefined, t174047, uint32_t(6)); })}); Value bark2_77048 = listed({listed({Value((-0.034)), Value(0.0)}), listed({Value((-0.022)), fork2_77046}), listed({Value((-0.008)), add(fork2_77046, Value(0.1))}), listed({Value(0.008), add(fork2_77046, Value(0.1))}), listed({Value(0.022), fork2_77046}), listed({Value(0.034), Value(0.0)})});
{ double i_77051 = 0.0;
for (; less(Value(i_77051), n3_77038, 0); (i_77051 = (i_77051 + 1.0))) {
{
Value a2_77052 = add(Value((i_77051 * 2.4)), s2_77045); double q2_77053 = std::sqrt(((i_77051 + 0.5) / num(n3_77038))); double x_77054 = ({ double t174049 = ((std::cos(num(a2_77052)) * num(wide4_77039)) * q2_77053); (t174049 * (truthy(lay3_77044) ? 1.0 : 0.92)); }); Value y_77055 = ({ const Value t174050[] = {add(low9_77040, Value(0.1)), high4_77041, Value((0.5 + ((0.5 * std::sin(num(a2_77052))) * q2_77053)))}; call(G.mix3_223, undefined, t174050, uint32_t(3)); });
(void)({ const Value t174051 = m3_77047; ({ const Value t174052[] = {({ const Value t174053[] = {Value(({ double t174054 = (num(s2_77045) * 13.0); (t174054 + i_77051); })), Value(x_77054), y_77055, Value((num(rx_77042) * (0.8 + (0.5 * num(({ const Value t174055[] = {s2_77045, Value(i_77051)}; call(G.hash_226, undefined, t174055, uint32_t(2)); })))))), Value((num(ry_77043) * (0.8 + (0.5 * num(({ const Value t174056[] = {s2_77045, Value(i_77051), Value(2.0)}; call(G.hash_226, undefined, t174056, uint32_t(3)); })))))), Value(11.0), Value(0.22)}; call(G.blob2_2255, undefined, t174053, uint32_t(7)); })}; invoke(t174051, NM(2), SITE(115413), t174052, uint32_t(1)); }); });
}
} }
{ double i_77056 = 0.0;
for (; (i_77056 < 5.0); (i_77056 = (i_77056 + 1.0))) {
{
double x_77057 = (((((i_77056 / 4.0) * 2.0) - 1.0) * num(wide4_77039)) * 0.62);
(void)({ const Value t174058 = m3_77047; ({ const Value t174059[] = {({ const Value t174060[] = {Value(0.0), Value((num(low9_77040) * 0.8)), Value(x_77057), ({ const Value t174061[] = {low9_77040, high4_77041, Value(0.5)}; call(G.mix3_223, undefined, t174061, uint32_t(3)); }), Value(0.012), Value(0.005)}; call(G.stick3_2252, undefined, t174060, uint32_t(6)); })}; invoke(t174058, NM(2), SITE(115414), t174059, uint32_t(1)); }); });
}
} }
Value g_77049 = ({ const Value t174062[] = {m3_77047}; call(G.many3_2251, undefined, t174062, uint32_t(1)); }); Value f3_77050 = Value(array());
{ double i_77058 = 0.0;
for (; (i_77058 <= 14.0); (i_77058 = (i_77058 + 1.0))) {
{
double a2_77059 = ((-0.25) + (((M_PI + 0.5) * i_77058) / 14.0));
(void)({ const Value t174064 = f3_77050; ({ const Value t174065[] = {listed({Value(({ double t174067 = (std::cos(a2_77059) * num(add(wide4_77039, Value((num(rx_77042) * 0.6))))); (t174067 * (1.0 - (0.1 * num(({ const Value t174066[] = {s2_77045, Value(i_77058), Value(5.0)}; call(G.hash_226, undefined, t174066, uint32_t(3)); }))))); })), Value(({ double t174070 = (num(add(low9_77040, high4_77041)) / 2.0); (t174070 + ({ double t174069 = (std::sin(a2_77059) * num(add(Value(((num(high4_77041) - num(low9_77040)) / 2.0)), ry_77043))); (t174069 * (1.0 - (0.08 * num(({ const Value t174068[] = {s2_77045, Value(i_77058), Value(6.0)}; call(G.hash_226, undefined, t174068, uint32_t(3)); }))))); })); }))})}; invoke(t174064, NM(2), SITE(115415), t174065, uint32_t(1)); }); });
}
} }
(void)({ const Value t174071 = bark2_77048; set(g_77049, NM(209), t174071, SITE(115416)); t174071; });
(void)({ const double t174072 = 22.0; set(g_77049, NM(1420), Value(t174072), SITE(115417)); t174072; });
(void)({ const Value t174074 = ({ Arr* t174073 = array(5); t174073->push(listed({Value(0.025), Value(0.0)})); t174073->push(listed({Value(0.02), low9_77040})); spread(t174073, f3_77050); t174073->push(listed({Value((-0.02)), low9_77040})); t174073->push(listed({Value((-0.025)), Value(0.0)})); Value{t174073}; }); set(g_77049, NM(337), t174074, SITE(115418)); t174074; });
return g_77049;
}
// snowOn2 94373
Value w12763(const Call& c) { Globals& G = *now_; (void)c;     Value d_77173 = c[0]; 
Value l_77174 = listed({listed({Value(0.0), Value(2150.0)}), listed({Value(60.0), Value(1900.0)}), listed({Value(105.0), Value(2050.0)}), listed({Value(135.0), Value(2500.0)}), listed({Value(160.0), Value(3050.0)}), listed({Value(180.0), Value(3500.0)}), listed({Value(192.0), Value(3900.0)}), listed({Value(270.0), Value(3900.0)}), listed({Value(275.0), Value(3620.0)}), listed({Value(300.0), Value(3200.0)}), listed({Value(335.0), Value(2600.0)}), listed({Value(365.0), Value(2150.0)})});
{ double i_77175 = 1.0;
for (; ({ double t174281 = i_77175; less(Value(t174281), lengthOf(l_77174, SITE(115480)), 0); }); (i_77175 = (i_77175 + 1.0))) {
if (less(d_77173, element(element(l_77174, i_77175), 0.0), 2)) {
return ({ const Value t174282[] = {element(element(l_77174, (i_77175 - 1.0)), 1.0), element(element(l_77174, i_77175), 1.0), Value(({ double t174284 = (num(d_77173) - num(element(element(l_77174, (i_77175 - 1.0)), 0.0))); (t174284 / ({ Value t174283 = element(element(l_77174, i_77175), 0.0); (num(t174283) - num(element(element(l_77174, (i_77175 - 1.0)), 0.0))); })); }))}; call(G.mix3_223, undefined, t174282, uint32_t(3)); });
}
} }
return Value(2150.0);
}
// function 97108
Value w12856(const Call& c) { (void)c;   const Value k_77694 = c.fn->held_()[0];  Value q2_77696 = c[0]; Value e_77697 = c[1]; 
return Value(((num(q2_77696) - ((num(k_77694) * (num(e_77697) - 15.0)) * 100.0)) - 2.0));
}
// pleasureship 97467
Value w12890(const Call& c) { Globals& G = *now_; (void)c;     Value K_77966 = c[0]; Value i_77967 = c[1]; Value T4_77968 = c[2]; 
const Value t175974 = listOf(({ const Value t175970[] = {({ Value t175973 = get(K_77966, NM(123), SITE(116338)); add(t175973, Value((300.0 * num(({ const Value t175971 = T4_77968; ({ const Value t175972[] = {Value(1.0)}; invoke(t175971, NM(126), SITE(116339), t175972, uint32_t(1)); }); }))))); }), Value(3.4), Value(420.0), Value(40.0)}; call(G.lap_2036, undefined, t175970, uint32_t(4)); })); Value u_77969 = element(t175974, 0.0); Value off3_77970 = element(t175974, 1.0); Value h4_77971 = element(t175974, 2.0); Value z_77972 = add(get(i_77967, NM(108), SITE(116340)), off3_77970); Value P14_77973 = ({ const Value t175975[] = {K_77966, ({ const Value t175976 = K_77966; ({ const Value t175977[] = {add(get(i_77967, NM(77), SITE(116341)), u_77969), z_77972}; invoke(t175976, NM(296), SITE(116342), t175977, uint32_t(2)); }); }), ({ const Value t175978 = K_77966; ({ const Value t175979[] = {Value(0.0), z_77972}; invoke(t175978, NM(297), SITE(116343), t175979, uint32_t(2)); }); }), Value(({ Value t175980 = get(K_77966, NM(181), SITE(116344)); (num(t175980) / num(add(z_77972, get(K_77966, NM(285), SITE(116345))))); })), get(T4_77968, NM(48), SITE(116346)), ({ const Value t175981[] = {h4_77971, Value(0.26)}; call(G.broad_2038, undefined, t175981, uint32_t(2)); })}; call(G.pen6_2956, undefined, t175975, uint32_t(6)); }); Value q2_77974 = get(T4_77968, NM(240), SITE(116347));
(void)({ const Value t175982 = P14_77973; ({ const Value t175983[] = {listed({listed({Value((-17.0)), Value(0.0)}), listed({Value((-18.0)), Value(3.0)}), listed({Value(15.0), Value(3.0)}), listed({Value(20.0), Value(4.4)}), listed({Value(16.0), Value(0.0)})}), ({ const Value t175984[] = {listed({Value(240.0), Value(240.0), Value(234.0)})}; call(q2_77974, undefined, t175984, uint32_t(1)); })}; invoke(t175982, NM(245), SITE(116348), t175983, uint32_t(2)); }); });
(void)({ const Value t175985 = P14_77973; ({ const Value t175986[] = {listed({listed({Value((-17.0)), Value(0.0)}), listed({Value((-17.4)), Value(1.0)}), listed({Value(17.0), Value(1.0)}), listed({Value(16.0), Value(0.0)})}), ({ const Value t175987[] = {listed({Value(40.0), Value(96.0), Value(90.0)})}; call(q2_77974, undefined, t175987, uint32_t(1)); })}; invoke(t175985, NM(245), SITE(116349), t175986, uint32_t(2)); }); });
(void)({ const Value t175988 = P14_77973; ({ const Value t175989[] = {Value((-15.0)), Value(3.0), Value(26.0), Value(2.8), ({ const Value t175990[] = {listed({Value(244.0), Value(242.0), Value(232.0)})}; call(q2_77974, undefined, t175990, uint32_t(1)); })}; invoke(t175988, NM(82), SITE(116350), t175989, uint32_t(5)); }); });
(void)({ const Value t175991 = P14_77973; ({ const Value t175992[] = {Value((-13.0)), Value(5.8), Value(20.0), Value(2.6), ({ const Value t175993[] = {listed({Value(244.0), Value(242.0), Value(232.0)})}; call(q2_77974, undefined, t175993, uint32_t(1)); })}; invoke(t175991, NM(82), SITE(116351), t175992, uint32_t(5)); }); });
(void)({ const Value t175994[] = {K_77966, P14_77973, Value((-14.6)), Value(3.2), Value(25.0), Value(2.3), Value(13.0), Value(1.0), get(i_77967, NM(106), SITE(116352)), made(SHAPE(531), {Value(0.7), Value(0.6), Value(1.0)})}; call(G.panes4_2972, undefined, t175994, uint32_t(10)); });
(void)({ const Value t175995[] = {K_77966, P14_77973, Value((-12.6)), Value(6.0), Value(19.0), Value(2.1), Value(10.0), Value(1.0), add(get(i_77967, NM(106), SITE(116353)), Value(1.0)), made(SHAPE(531), {Value(0.7), Value(0.6), Value(1.0)})}; call(G.panes4_2972, undefined, t175995, uint32_t(10)); });
(void)({ const Value t175996 = P14_77973; ({ const Value t175997[] = {Value((-4.0)), Value(8.4), Value(3.0), Value(4.0), ({ const Value t175998[] = {listed({Value(206.0), Value(70.0), Value(52.0)})}; call(q2_77974, undefined, t175998, uint32_t(1)); })}; invoke(t175996, NM(82), SITE(116354), t175997, uint32_t(5)); }); });
(void)({ const Value t175999 = P14_77973; ({ const Value t176000[] = {listed({listed({listed({Value(12.0), Value(5.6)}), listed({Value(12.0), Value(11.0)})})}), get(T4_77968, NM(48), SITE(116355)), Value(1.0)}; invoke(t175999, NM(246), SITE(116356), t176000, uint32_t(3)); }); });
(void)({ const Value t176001 = P14_77973; ({ const Value t176002[] = {Value((-15.5)), Value(5.7), Value(27.0), Value(0.3), ({ const Value t176003[] = {listed({Value(200.0), Value(70.0), Value(60.0)})}; call(q2_77974, undefined, t176003, uint32_t(1)); }), Value(false)}; invoke(t176001, NM(82), SITE(116357), t176002, uint32_t(6)); }); });
return undefined;
}
// one8 98654
Value f13008(Value X_78764, Value j_78765, Value dir_78766, Value u_78767, Value K_78756, Value q2_78757, Value summer3_78760, bool par_78762, Value T4_78758) { Globals& G = *now_; 
(void)({ Value t178271 = get(q2_78757, NM(108), SITE(117600)); Value t178272 = add(Value((num(get(q2_78757, NM(110), SITE(117601))) * 3.0)), j_78765); f3636(K_78756, X_78764, t178271, t178272, made(SHAPE(1919), {summer3_78760, dir_78766, (equal(u_78767, ({ 0.0; undefined; })) ? ({ 0.0; undefined; }) : add(Value((num(({ const Value t178270[] = {u_78767}; call(G.step3_3116, undefined, t178270, uint32_t(1)); })) * 1.25)), j_78765)), Value((equal(j_78765, Value(1.0)) ? 1.0 : 0.0))})); });
if ((par_78762 && !truthy(j_78765))) {
{
Value P14_78768 = ({ const Value t178273[] = {K_78756, ({ const Value t178274 = K_78756; ({ const Value t178275[] = {X_78764, get(q2_78757, NM(108), SITE(117602))}; invoke(t178274, NM(296), SITE(117603), t178275, uint32_t(2)); }); }), ({ const Value t178276 = K_78756; ({ const Value t178277[] = {({ const Value t178278 = get(K_78756, NM(119), SITE(117604)); ({ const Value t178279[] = {X_78764}; invoke(t178278, NM(40), SITE(117605), t178279, uint32_t(1)); }); }), get(q2_78757, NM(108), SITE(117606))}; invoke(t178276, NM(297), SITE(117607), t178277, uint32_t(2)); }); }), get(T4_78758, NM(235), SITE(117608)), get(T4_78758, NM(239), SITE(117609)), dir_78766}; call(G.pen6_2956, undefined, t178273, uint32_t(6)); }); Value f3_78769 = ({ const Value t178280[] = {K_78756}; call(G.near6_2238, undefined, t178280, uint32_t(1)); }); Value c2_78770 = ({ Value t178282 = listed({listed({Value(196.0), Value(50.0), Value(56.0)}), listed({Value(110.0), Value(80.0), Value(140.0)}), listed({Value(230.0), Value(214.0), Value(190.0)})}); element(t178282, ({ const Value t178281[] = {get(q2_78757, NM(110), SITE(117610)), Value(3.0)}; call(G.mod2_3019, undefined, t178281, uint32_t(2)); })); });
(void)({ const Value t178283 = P14_78768; ({ const Value t178284[] = {listed({listed({listed({Value(0.14), Value(1.1)}), listed({Value((-0.06)), Value(2.1)})})}), ({ const Value t178285[] = {listed({Value(150.0), Value(122.0), Value(90.0)})}; call(f3_78769, undefined, t178285, uint32_t(1)); }), Value(1.0)}; invoke(t178283, NM(246), SITE(117611), t178284, uint32_t(3)); }); });
(void)({ const Value t178286 = P14_78768; ({ const Value t178287[] = {listed({listed({Value((-0.66)), Value(1.78)}), listed({Value((-0.44)), Value(2.16), Value((-0.02)), Value(2.24)}), listed({Value(0.42), Value(2.1), Value(0.56), Value(1.72)})}), ({ const Value t178288[] = {c2_78770}; call(f3_78769, undefined, t178288, uint32_t(1)); })}; invoke(t178286, NM(481), SITE(117612), t178287, uint32_t(2)); }); });
(void)({ const Value t178289 = P14_78768; ({ const Value t178290[] = {listed({listed({listed({Value((-0.3)), Value(1.86)}), listed({Value((-0.02)), Value(2.24)})}), listed({listed({Value(0.2), Value(1.86)}), listed({Value((-0.02)), Value(2.24)})})}), ({ const Value t178291[] = {({ const Value t178292[] = {c2_78770, G.WHITE23_2945, Value(0.4)}; call(G.rgb7_2960, undefined, t178292, uint32_t(3)); })}; call(f3_78769, undefined, t178291, uint32_t(1)); }), Value(0.8)}; invoke(t178289, NM(246), SITE(117613), t178290, uint32_t(3)); }); });
}
}
return undefined;
}
Value w13008(const Call& c) { (void)c; const Value K_78756 = c.fn->held_()[0]; const Value q2_78757 = c.fn->held_()[1]; const Value summer3_78760 = c.fn->held_()[2]; const bool par_78762 = truthy(c.fn->held_()[3]); const Value T4_78758 = c.fn->held_()[4]; return Value(f13008(c[0], c[1], c[2], c[3], K_78756, q2_78757, summer3_78760, par_78762, T4_78758)); }
// netpile 98953
Value w13040(const Call& c) { Globals& G = *now_; (void)c;     Value K_78974 = c[0]; Value q2_78975 = c[1]; Value T4_78976 = c[2]; 
Value P14_78977 = ({ const Value t178951[] = {K_78974, T4_78976}; call(G.at7_3111, undefined, t178951, uint32_t(2)); }); Value f3_78978 = ({ const Value t178952[] = {K_78974}; call(G.near6_2238, undefined, t178952, uint32_t(1)); });
(void)({ const Value t178953 = T4_78976; ({ const Value t178954[] = {get(T4_78976, NM(7), SITE(118026)), get(T4_78976, NM(8), SITE(118027)), Value(1.6)}; invoke(t178953, NM(315), SITE(118028), t178954, uint32_t(3)); }); });
(void)({ const Value t178955 = P14_78977; ({ const Value t178956[] = {listed({listed({Value((-1.6)), Value(0.0)}), listed({Value((-1.3)), Value(0.8), Value((-0.2)), Value(0.9)}), listed({Value(0.8), Value(0.95), Value(1.5), Value(0.0)})}), ({ const Value t178957[] = {listed({Value(70.0), Value(130.0), Value(150.0)})}; call(f3_78978, undefined, t178957, uint32_t(1)); })}; invoke(t178955, NM(481), SITE(118029), t178956, uint32_t(2)); }); });
(void)({ const Value t178958 = P14_78977; ({ const Value t178959[] = {listed({listed({listed({Value((-1.2)), Value(0.3)}), listed({Value(0.9), Value(0.4)})}), listed({listed({Value((-0.8)), Value(0.6)}), listed({Value(0.6), Value(0.7)})})}), ({ const Value t178960[] = {listed({Value(50.0), Value(100.0), Value(120.0)})}; call(f3_78978, undefined, t178960, uint32_t(1)); }), Value(0.8)}; invoke(t178958, NM(246), SITE(118030), t178959, uint32_t(3)); }); });
{ double e_78979 = 0.0;
for (; (e_78979 < 5.0); (e_78979 = (e_78979 + 1.0))) {
(void)({ const Value t178962 = P14_78977; ({ const Value t178963[] = {Value(((-1.0) + (e_78979 * 0.5))), Value((0.5 + (0.2 * double(i32(e_78979) & i32(1.0))))), Value(0.13), ({ const Value t178964[] = {listed({Value(236.0), Value(120.0), Value(50.0)})}; call(f3_78978, undefined, t178964, uint32_t(1)); }), Value(false)}; invoke(t178962, NM(231), SITE(118031), t178963, uint32_t(5)); }); });
} }
{ double e_78980 = 0.0;
for (; (e_78980 < 3.0); (e_78980 = (e_78980 + 1.0))) {
(void)({ const Value t178966 = P14_78977; ({ const Value t178967[] = {Value((1.8 + (e_78980 * 0.1))), Value((e_78980 * 0.3)), Value(0.8), Value(0.28), ({ const Value t178968[] = {({ Value t178969 = listed({listed({Value(70.0), Value(120.0), Value(180.0)}), listed({Value(240.0), Value(240.0), Value(236.0)}), listed({Value(230.0), Value(190.0), Value(60.0)})}); element(t178969, e_78980); })}; call(f3_78978, undefined, t178968, uint32_t(1)); })}; invoke(t178966, NM(82), SITE(118032), t178967, uint32_t(5)); }); });
} }
(void)({ const Value t178970 = P14_78977; ({ const Value t178971[] = {Value((-2.2)), Value(0.26), Value(0.26), ({ const Value t178972[] = {listed({Value(120.0), Value(180.0), Value(170.0)})}; call(f3_78978, undefined, t178972, uint32_t(1)); })}; invoke(t178970, NM(231), SITE(118033), t178971, uint32_t(4)); }); });
return undefined;
}
// snowman 99131
Value w13064(const Call& c) { Globals& G = *now_; (void)c;     Value K_79119 = c[0]; Value q2_79120 = c[1]; Value T4_79121 = c[2]; 
Value P14_79122 = ({ const Value t179323[] = {K_79119, T4_79121}; call(G.at7_3111, undefined, t179323, uint32_t(2)); }); Value w_79123 = ({ const Value t179324 = K_79119; ({ const Value t179325[] = {({ const Value t179326 = K_79119; ({ const Value t179327[] = {({ const Value t179328 = get(K_79119, NM(171), SITE(118191)); ({ const Value t179329[] = {listed({Value(232.0), Value(238.0), Value(244.0)})}; invoke(t179328, NM(267), SITE(118192), t179329, uint32_t(1)); }); }), get(get(K_79119, NM(171), SITE(118193)), NM(78), SITE(118194)), Value(0.1)}; invoke(t179326, NM(234), SITE(118195), t179327, uint32_t(3)); }); })}; invoke(t179324, NM(233), SITE(118196), t179325, uint32_t(1)); }); }); Value f3_79124 = ({ const Value t179330[] = {K_79119}; call(G.near6_2238, undefined, t179330, uint32_t(1)); });
if (less(get(K_79119, NM(332), SITE(118197)), Value(0.3), 0)) {
return ({ const Value t179331 = P14_79122; ({ const Value t179332[] = {Value(0.0), Value(0.12), Value(0.14), w_79123, Value(false)}; invoke(t179331, NM(231), SITE(118198), t179332, uint32_t(5)); }); });
}
(void)({ const Value t179333 = T4_79121; ({ const Value t179334[] = {get(T4_79121, NM(7), SITE(118199)), get(T4_79121, NM(8), SITE(118200)), Value(0.6)}; invoke(t179333, NM(315), SITE(118201), t179334, uint32_t(3)); }); });
(void)({ const Value t179335 = P14_79122; ({ const Value t179336[] = {Value(0.0), Value(0.42), Value(0.46), w_79123}; invoke(t179335, NM(231), SITE(118202), t179336, uint32_t(4)); }); });
(void)({ const Value t179337 = P14_79122; ({ const Value t179338[] = {Value(0.0), Value(1.08), Value(0.34), w_79123}; invoke(t179337, NM(231), SITE(118203), t179338, uint32_t(4)); }); });
(void)({ const Value t179339 = P14_79122; ({ const Value t179340[] = {Value((-0.26)), Value(1.36), Value(0.52), Value(0.24), ({ const Value t179341[] = {listed({Value(200.0), Value(60.0), Value(56.0)})}; call(f3_79124, undefined, t179341, uint32_t(1)); })}; invoke(t179339, NM(82), SITE(118204), t179340, uint32_t(5)); }); });
(void)({ const Value t179342 = P14_79122; ({ const Value t179343[] = {Value((-0.1)), Value(1.12), Value(0.035), ({ const Value t179344[] = {listed({Value(30.0), Value(30.0), Value(34.0)})}; call(f3_79124, undefined, t179344, uint32_t(1)); }), Value(false)}; invoke(t179342, NM(231), SITE(118205), t179343, uint32_t(5)); }); });
(void)({ const Value t179345 = P14_79122; ({ const Value t179346[] = {Value(0.1), Value(1.12), Value(0.035), ({ const Value t179347[] = {listed({Value(30.0), Value(30.0), Value(34.0)})}; call(f3_79124, undefined, t179347, uint32_t(1)); }), Value(false)}; invoke(t179345, NM(231), SITE(118206), t179346, uint32_t(5)); }); });
(void)({ const Value t179348 = P14_79122; ({ const Value t179349[] = {listed({listed({listed({Value((-0.4)), Value(0.6)}), listed({Value((-0.9)), Value(0.9)})}), listed({listed({Value(0.4), Value(0.6)}), listed({Value(0.9), Value(0.85)})})}), ({ const Value t179350[] = {listed({Value(110.0), Value(84.0), Value(62.0)})}; call(f3_79124, undefined, t179350, uint32_t(1)); }), Value(1.2)}; invoke(t179348, NM(246), SITE(118207), t179349, uint32_t(3)); }); });
if ((less(({ const Value t179351 = T4_79121; ({ const Value t179352[] = {Value(1.0)}; invoke(t179351, NM(126), SITE(118208), t179352, uint32_t(1)); }); }), Value(0.6), 0) && less(get(get(K_79119, NM(171), SITE(118209)), NM(263), SITE(118210)), Value(0.3), 1))) {
(void)({ const Value t179353 = K_79119; ({ const Value t179354[] = {add(get(q2_79120, NM(77), SITE(118211)), Value(1.3)), get(q2_79120, NM(108), SITE(118212)), ({ Obj* t179355 = object(5); copyInto(t179355, ({ const Value t179356 = K_79119; ({ const Value t179357[] = {get(q2_79120, NM(110), SITE(118213))}; invoke(t179356, NM(353), SITE(118214), t179357, uint32_t(1)); }); })); t179355->put(NM(135), Value(0.66)); t179355->put(NM(143), Value(3.0)); t179355->put(NM(144), TX(552)); t179355->put(NM(114), Value((-1.0))); Value{t179355}; })}; invoke(t179353, NM(125), SITE(118215), t179354, uint32_t(3)); }); });
}
return undefined;
}
// mix33 101548
Value w13247(const Call& c) { (void)c;     Value a2_79911 = c[0]; Value b_79912 = c[1]; Value t_79913 = c[2]; 
return ({ const Value t180734 = a2_79911; ({ const Value t180735[] = {Value(function(w13248, "", 2, {b_79912, t_79913}, 2))}; invoke(t180734, NM(16), SITE(119126), t180735, uint32_t(1)); }); });
}
// build 104090
Value w13420(const Call& c) { Globals& G = *now_; (void)c;     Value K_81052 = c[0]; Value X_81053 = c[1]; Value near13_81054 = c[2]; Value s2_81055 = c[3]; 
Value n3_81056 = get(K_81052, NM(115), SITE(120287));
(void)({ const Value t183008 = K_81052; ({ const Value t183009[] = {add(X_81053, Value(12.0)), Value(1.0)}; invoke(t183008, NM(53), SITE(120288), t183009, uint32_t(2)); }); });
(void)({ const double t183010 = (0.15 + (0.85 * num(near13_81054))); set(K_81052, NM(524), Value(t183010), SITE(120289)); t183010; });
(void)({ const Value t183011 = K_81052; ({ const Value t183012[] = {X_81053, add(X_81053, Value(25.0)), Value(0.95), Value(0.8)}; invoke(t183011, NM(1689), SITE(120290), t183012, uint32_t(4)); }); });
if (less(near13_81054, Value(0.5), 1)) {
(void)({ const Value t183013 = K_81052; ({ const Value t183014[] = {X_81053, add(X_81053, Value(25.0)), Value(1.7), Value(1.1), Value(0.5)}; invoke(t183013, NM(1689), SITE(120291), t183014, uint32_t(5)); }); });
}
(void)({ const double t183015 = 1.0; set(K_81052, NM(524), Value(t183015), SITE(120292)); t183015; });
Value x_81057 = add(X_81053, Value(1.0));
double m3_81058 = Jmod((Jmod(num(n3_81056), 5.0) + 5.0), 5.0);
if (less(near13_81054, Value(0.25), 1)) {
while (({ Value t183016 = x_81057; less(t183016, add(X_81053, Value(23.0)), 0); })) {
{
Value q2_81059 = ({ const Value t183017 = K_81052; invoke(t183017, NM(126), SITE(120293), nullptr, uint32_t(0)); });
if (less(q2_81059, Value(0.22), 0)) {
{
(void)({ const Value t183018 = K_81052; ({ const Value t183019[] = {x_81057, Value(4.4), ({ const Value t183020 = K_81052; ({ const Value t183021[] = {listed({listed({Value(168.0), Value(166.0), Value(154.0)}), listed({Value(92.0), Value(108.0), Value(120.0)})})}; invoke(t183020, NM(919), SITE(120294), t183021, uint32_t(1)); }); })}; invoke(t183018, NM(1690), SITE(120295), t183019, uint32_t(3)); }); });
(void)(x_81057 = add(x_81057, Value(7.0)));
}
} else {
if (less(q2_81059, Value(0.5), 0)) {
{
(void)({ const Value t183022 = K_81052; ({ const Value t183023[] = {x_81057, add(Value(4.0), ({ const Value t183024 = K_81052; invoke(t183024, NM(126), SITE(120296), nullptr, uint32_t(0)); })), ({ const Value t183025 = K_81052; ({ const Value t183026[] = {G.CARS2_3311}; invoke(t183025, NM(919), SITE(120297), t183026, uint32_t(1)); }); }), Value(less(({ const Value t183027 = K_81052; invoke(t183027, NM(126), SITE(120298), nullptr, uint32_t(0)); }), Value(0.4), 0))}; invoke(t183022, NM(930), SITE(120299), t183023, uint32_t(4)); }); });
(void)(x_81057 = add(x_81057, Value(5.2)));
}
} else {
if (less(q2_81059, Value(0.66), 0)) {
{
(void)({ const Value t183028 = K_81052; ({ const Value t183029[] = {x_81057, Value(4.0)}; invoke(t183028, NM(53), SITE(120300), t183029, uint32_t(2)); }); });
{ double i_81060 = 0.0;
for (; (i_81060 < 3.0); (i_81060 = (i_81060 + 1.0))) {
{
(void)({ const Value t183031 = K_81052; ({ const Value t183032[] = {({ Value t183033 = x_81057; add(t183033, Value((i_81060 * 1.05))); }), ({ Value t183034 = add(x_81057, Value(1.0)); add(t183034, Value((i_81060 * 1.05))); }), Value(4.2), Value(5.0), Value(0.0), Value(1.85), ({ const Value t183035 = K_81052; ({ const Value t183036[] = {listed({listed({Value(170.0), Value(172.0), Value(168.0)}), listed({Value(70.0), Value(92.0), Value(118.0)}), listed({Value(148.0), Value(60.0), Value(54.0)})})}; invoke(t183035, NM(919), SITE(120301), t183036, uint32_t(1)); }); })}; invoke(t183031, NM(82), SITE(120302), t183032, uint32_t(7)); }); });
(void)({ const Value t183037 = K_81052; ({ const Value t183038[] = {({ Value t183039 = add(x_81057, Value(0.1)); add(t183039, Value((i_81060 * 1.05))); }), ({ Value t183040 = add(x_81057, Value(0.9)); add(t183040, Value((i_81060 * 1.05))); }), Value(0.8), Value(1.65), Value(4.17), listed({Value(206.0), Value(222.0), Value(226.0)}), Value(2.0)}; invoke(t183037, NM(341), SITE(120303), t183038, uint32_t(7)); }); });
}
} }
(void)({ const Value t183041 = get(K_81052, NM(258), SITE(120304)); ({ const Value t183042[] = {made(SHAPE(1942), {add(x_81057, Value(1.6)), Value(4.0), Value(1.3), Value(2.0), listed({Value(0.86), Value(0.95), Value(1.0)}), Value(0.3), Value(0.8), Value(1.0)})}; invoke(t183041, NM(2), SITE(120305), t183042, uint32_t(1)); }); });
(void)(x_81057 = add(x_81057, Value(4.0)));
}
} else {
{
(void)(x_81057 = add(x_81057, Value(4.0)));
}
}
}
}
}
}
}
if ((less(s2_81055, Value(0.0), 1) && ((m3_81058 == 1.0) || (m3_81058 == 2.0)))) {
{
(void)({ const Value t183043 = K_81052; ({ const Value t183044[] = {add(X_81053, Value(12.0)), Value(9.0)}; invoke(t183043, NM(53), SITE(120306), t183044, uint32_t(2)); }); });
Value c2_81061 = listed({Value(150.0), Value(148.0), Value(138.0)});
(void)({ const Value t183045 = K_81052; ({ const Value t183046[] = {Value((num(X_81053) - 4.0)), add(X_81053, Value(30.0)), Value(9.0), Value(24.0), Value(0.0), Value(7.0), c2_81061}; invoke(t183045, NM(82), SITE(120307), t183046, uint32_t(7)); }); });
(void)({ const Value t183047 = K_81052; ({ const Value t183048[] = {Value((num(X_81053) - 4.2)), add(X_81053, Value(30.2)), Value(8.6), Value(16.5), Value(7.0), Value(9.0), ({ const Value t183049[] = {get(G.C2_3308, NM(1699), SITE(120308)), Value(0.8)}; call(G.dim6_3307, undefined, t183049, uint32_t(2)); })}; invoke(t183047, NM(418), SITE(120309), t183048, uint32_t(7)); }); });
{ double i_81062 = 0.0;
for (; (i_81062 < 3.0); (i_81062 = (i_81062 + 1.0))) {
{
(void)({ const Value t183051 = K_81052; ({ const Value t183052[] = {({ Value t183053 = add(X_81053, Value(1.0)); add(t183053, Value((i_81062 * 9.5))); }), ({ Value t183054 = add(X_81053, Value(6.0)); add(t183054, Value((i_81062 * 9.5))); }), Value(0.0), Value(4.6), Value(8.96), ((i_81062 == 1.0) ? listed({Value(70.0), Value(74.0), Value(76.0)}) : listed({Value(112.0), Value(128.0), Value(128.0)}))}; invoke(t183051, NM(341), SITE(120310), t183052, uint32_t(6)); }); });
(void)({ const Value t183055 = K_81052; ({ const Value t183056[] = {({ Value t183057 = add(X_81053, Value(7.3)); add(t183057, Value((i_81062 * 9.5))); }), ({ Value t183058 = add(X_81053, Value(9.0)); add(t183058, Value((i_81062 * 9.5))); }), Value(4.9), Value(6.0), Value(8.96), get(G.C2_3308, NM(266), SITE(120311))}; invoke(t183055, NM(341), SITE(120312), t183056, uint32_t(6)); }); });
}
} }
(void)({ Value t183059 = add(X_81053, Value(11.6)); f3823(K_81052, t183059, 5.0, 8.94, (m3_81058 + 2.0), listed({Value(66.0), Value(72.0), Value(78.0)})); });
}
} else {
if ((less(s2_81055, Value(0.0), 0) && (m3_81058 == 3.0))) {
{
(void)({ const Value t183060 = K_81052; ({ const Value t183061[] = {add(X_81053, Value(12.0)), Value(10.0)}; invoke(t183060, NM(53), SITE(120313), t183061, uint32_t(2)); }); });
(void)f3822(K_81052, add(X_81053, Value(1.0)), 12.0);
}
} else {
{ double i_81063 = 0.0;
for (; (i_81063 < 2.0); (i_81063 = (i_81063 + 1.0))) {
{
double a2_81064 = ({ double t183063 = (num(X_81053) - 3.0); (t183063 + (i_81063 * 16.5)); }); double h4_81065 = (2.0 + double(i32((num(({ const Value t183064 = K_81052; invoke(t183064, NM(126), SITE(120314), nullptr, uint32_t(0)); })) * 4.0)) | i32(0.0)));
(void)({ const Value t183065 = K_81052; ({ const Value t183066[] = {Value((a2_81064 + 6.0)), Value(9.0)}; invoke(t183065, NM(53), SITE(120315), t183066, uint32_t(2)); }); });
{ double j_81066 = 0.0;
for (; (j_81066 < h4_81065); (j_81066 = (j_81066 + 1.0))) {
if (less(({ const Value t183068 = K_81052; invoke(t183068, NM(126), SITE(120316), nullptr, uint32_t(0)); }), Value(0.3), 0)) {
{
(void)({ const Value t183069 = K_81052; ({ const Value t183070[] = {Value(a2_81064), Value(9.5), Value((j_81066 * 2.6)), ({ const Value t183071 = K_81052; ({ const Value t183072[] = {G.BOXES2_3310}; invoke(t183071, NM(919), SITE(120317), t183072, uint32_t(1)); }); }), Value(6.0)}; invoke(t183069, NM(1700), SITE(120318), t183070, uint32_t(5)); }); });
(void)({ const Value t183073 = K_81052; ({ const Value t183074[] = {Value((a2_81064 + 6.15)), Value(9.5), Value((j_81066 * 2.6)), ({ const Value t183075 = K_81052; ({ const Value t183076[] = {G.BOXES2_3310}; invoke(t183075, NM(919), SITE(120319), t183076, uint32_t(1)); }); }), Value(6.0)}; invoke(t183073, NM(1700), SITE(120320), t183074, uint32_t(5)); }); });
}
} else {
(void)({ const Value t183077 = K_81052; ({ const Value t183078[] = {Value(a2_81064), Value(9.5), Value((j_81066 * 2.6)), ({ const Value t183079 = K_81052; ({ const Value t183080[] = {G.BOXES2_3310}; invoke(t183079, NM(919), SITE(120321), t183080, uint32_t(1)); }); })}; invoke(t183077, NM(1700), SITE(120322), t183078, uint32_t(4)); }); });
}
} }
if ((h4_81065 < 5.0)) {
{ double j_81067 = 0.0;
for (; (j_81067 < (h4_81065 + 1.0)); (j_81067 = (j_81067 + 1.0))) {
(void)({ const Value t183082 = K_81052; ({ const Value t183083[] = {Value((a2_81064 + 1.0)), Value((a2_81064 + 13.2)), Value((j_81067 * 2.6)), Value(((j_81067 * 2.6) + 2.59)), Value(12.4), ({ const Value t183084[] = {({ const Value t183085 = K_81052; ({ const Value t183086[] = {G.BOXES2_3310}; invoke(t183085, NM(919), SITE(120323), t183086, uint32_t(1)); }); }), Value(0.8)}; call(G.dim6_3307, undefined, t183084, uint32_t(2)); })}; invoke(t183082, NM(341), SITE(120324), t183083, uint32_t(6)); }); });
} }
}
}
} }
}
}
if ((Jmod(num(n3_81056), 2.0) == 0.0)) {
{
(void)({ const Value t183087 = K_81052; ({ const Value t183088[] = {Value((num(X_81053) - 2.5)), Value(3.0), Value(15.0), made(SHAPE(1949), {Value(5.4), Value(0.9), listed({Value(1.0), Value(0.88), Value(0.66)}), Value(5.0)})}; invoke(t183087, NM(894), SITE(120325), t183088, uint32_t(4)); }); });
}
}
return undefined;
}
// function 104407
Value w13446(const Call& c) { Globals& G = *now_; (void)c;   const Value end_81165 = c.fn->held_()[0]; const Value K_81157 = c.fn->held_()[1]; const Value wallc_81161 = c.fn->held_()[2];  Value x_81174 = c[0]; Value i_81175 = c[1]; Value h4_81176 = c[2]; 
if (less(x_81174, end_81165, 1)) {
return undefined;
}
for (Walk t183615(listed({listed({Value(0.0), Value(6.4)}), listed({Value(6.4), Value(12.4)}), listed({Value(12.4), Value(17.0)})})); t183615.next();) { const Value t183616 = listOf(t183615.now()); Value d0_81177 = element(t183616, 0.0); Value d1_81178 = element(t183616, 1.0);
{
Value y_81179 = get(get(K_81157, NM(1746), SITE(120580)), NM(249), SITE(120581));
(void)({ const Value t183617 = K_81157; ({ const Value t183618[] = {x_81174, add(x_81174, Value(8.0)), d0_81177, d1_81178, y_81179, y_81179, ({ const Value t183619[] = {listed({Value(112.0), Value(115.0), Value(113.0)}), Value(0.62)}; call(G.dim6_3307, undefined, t183619, uint32_t(2)); })}; invoke(t183617, NM(418), SITE(120582), t183618, uint32_t(7)); }); });
(void)({ const Value t183620 = K_81157; ({ const Value t183621[] = {Value((num(x_81174) - 0.2)), add(x_81174, Value(0.2)), d0_81177, d1_81178, Value((num(y_81179) - 0.3)), Value((num(y_81179) - 0.3)), ({ const Value t183622[] = {wallc_81161, Value(0.5)}; call(G.dim6_3307, undefined, t183622, uint32_t(2)); })}; invoke(t183620, NM(418), SITE(120583), t183621, uint32_t(7)); }); });
}
}
(void)({ const Value t183623 = K_81157; ({ const Value t183624[] = {Value((num(x_81174) - 0.2)), add(x_81174, Value(0.2)), Value((num(get(get(K_81157, NM(1746), SITE(120584)), NM(249), SITE(120585))) - 0.3)), get(get(K_81157, NM(1746), SITE(120586)), NM(249), SITE(120587)), Value(0.0), ({ const Value t183625[] = {wallc_81161, Value(0.8)}; call(G.dim6_3307, undefined, t183625, uint32_t(2)); })}; invoke(t183623, NM(341), SITE(120588), t183624, uint32_t(6)); }); });
for (Walk t183626(listed({listed({Value(3.6), Value(1.5)}), listed({Value(9.6), Value(1.5)})})); t183626.next();) { const Value t183627 = listOf(t183626.now()); Value d_81180 = element(t183627, 0.0); Value long5_81181 = element(t183627, 1.0);
{
bool on13_81182 = less(({ const Value t183628[] = {d_81180}; call(h4_81176, undefined, t183628, uint32_t(1)); }), Value(0.93), 0);
(void)({ const Value t183629 = K_81157; ({ const Value t183630[] = {Value((num(add(x_81174, Value(4.0))) - num(long5_81181))), add(add(x_81174, Value(4.0)), long5_81181), d_81180, add(d_81180, Value(0.16)), Value((num(get(get(K_81157, NM(1746), SITE(120589)), NM(249), SITE(120590))) - 0.2)), Value((num(get(get(K_81157, NM(1746), SITE(120591)), NM(249), SITE(120592))) - 0.1)), listed({Value(150.0), Value(154.0), Value(152.0)})}; invoke(t183629, NM(82), SITE(120593), t183630, uint32_t(7)); }); });
(void)({ const Value t183631 = K_81157; ({ const Value t183632[] = {Value((num(add(x_81174, Value(4.0))) - num(long5_81181))), add(add(x_81174, Value(4.0)), long5_81181), d_81180, add(d_81180, Value(0.16)), Value((num(get(get(K_81157, NM(1746), SITE(120594)), NM(249), SITE(120595))) - 0.21)), Value((num(get(get(K_81157, NM(1746), SITE(120596)), NM(249), SITE(120597))) - 0.21)), (on13_81182 ? listed({Value(238.0), Value(246.0), Value(240.0)}) : listed({Value(96.0), Value(100.0), Value(98.0)})), Value((on13_81182 ? 2.0 : 3.0))}; invoke(t183631, NM(418), SITE(120598), t183632, uint32_t(8)); }); });
(void)({ const Value t183633 = K_81157; ({ const Value t183634[] = {Value((num(add(x_81174, Value(4.0))) - num(long5_81181))), add(add(x_81174, Value(4.0)), long5_81181), Value((num(get(get(K_81157, NM(1746), SITE(120599)), NM(249), SITE(120600))) - 0.2)), Value((num(get(get(K_81157, NM(1746), SITE(120601)), NM(249), SITE(120602))) - 0.12)), Value((num(d_81180) - 0.01)), (on13_81182 ? listed({Value(232.0), Value(242.0), Value(236.0)}) : listed({Value(96.0), Value(100.0), Value(98.0)})), Value((on13_81182 ? 2.0 : 3.0))}; invoke(t183633, NM(341), SITE(120603), t183634, uint32_t(7)); }); });
if ((on13_81182 && (Jmod(num(i_81175), 2.0) == 0.0))) {
(void)({ const Value t183635 = get(K_81157, NM(258), SITE(120604)); ({ const Value t183636[] = {made(SHAPE(1960), {add(x_81174, Value(4.0)), d_81180, Value((num(get(get(K_81157, NM(1746), SITE(120605)), NM(249), SITE(120606))) - 0.3)), Value(1.5), listed({Value(0.9), Value(1.0), Value(0.93)}), Value(0.22), Value(1.0), made(SHAPE(1961), {Value(1.0)})})}; invoke(t183635, NM(2), SITE(120607), t183636, uint32_t(1)); }); });
}
}
}
if (less(({ const Value t183637[] = {Value(3.0)}; call(h4_81176, undefined, t183637, uint32_t(1)); }), Value(0.97), 0)) {
(void)({ const Value t183638 = get(K_81157, NM(258), SITE(120608)); ({ const Value t183639[] = {made(SHAPE(1962), {add(x_81174, Value(2.0)), Value((-3.45)), Value((num(get(get(K_81157, NM(1746), SITE(120609)), NM(249), SITE(120610))) - 0.28)), Value(1.05), listed({Value(0.92), Value(1.0), Value(0.95)}), Value(0.5), Value(0.001), made(SHAPE(1963), {Value(1.0), Value(0.17), Value(0.13), Value(1.0)})})}; invoke(t183638, NM(2), SITE(120611), t183639, uint32_t(1)); }); });
}
return undefined;
}
// mixc9 105747
Value w13517(const Call& c) { Globals& G = *now_; (void)c;     Value a2_81529 = c[0]; Value b_81530 = c[1]; Value t_81531 = c[2]; 
return listed({({ const Value t184274[] = {element(a2_81529, 0.0), element(b_81530, 0.0), t_81531}; call(G.mix3_223, undefined, t184274, uint32_t(3)); }), ({ const Value t184275[] = {element(a2_81529, 1.0), element(b_81530, 1.0), t_81531}; call(G.mix3_223, undefined, t184275, uint32_t(3)); }), ({ const Value t184276[] = {element(a2_81529, 2.0), element(b_81530, 2.0), t_81531}; call(G.mix3_223, undefined, t184276, uint32_t(3)); })});
}
// RING 105978
Value w13565(const Call& c) { (void)c;     Value P14_81741 = c[0]; Value top2_81742 = c[1]; Value put6_81743 = c[2]; 
{ double j_81744 = 1.0;
for (; ({ double t184586 = (j_81744 + 2.0); less(Value(t184586), lengthOf(P14_81741, SITE(121328)), 0); }); (j_81744 = (j_81744 + 1.0))) {
(void)({ const Value t184587[] = {element(P14_81741, j_81744), element(P14_81741, (j_81744 + 1.0)), listed({element(element(P14_81741, (j_81744 + 1.0)), 0.0), top2_81742}), listed({element(element(P14_81741, j_81744), 0.0), top2_81742})}; call(put6_81743, undefined, t184587, uint32_t(4)); });
} }
return undefined;
}
// pieces2 107471
Value w13816(const Call& c) { Globals& G = *now_; (void)c;     Value p_83033 = c[0]; 
(void)(p_83033 = ({ const Value t186447[] = {p_83033}; call(G.ccw_3420, undefined, t186447, uint32_t(1)); }));
return (truthy(({ const Value t186448[] = {p_83033}; call(G.convex_3421, undefined, t186448, uint32_t(1)); })) ? listed({p_83033}) : f3954(p_83033));
}
// function 110261
Value w13934(const Call& c) { (void)c;     Value q2_83384 = c[0]; 
return Value((truthy(get(q2_83384, NM(3168), SITE(123181))) ? 1.0 : 0.0));
}
// leafy 110709
Value w13984(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_83640 = c[0]; Value z_83641 = c[1]; Value side7_83642 = c[2]; 
if (((equal(get(get(get(self, NM(4), SITE(123649)), NM(78), SITE(123650)), NM(49), SITE(123651)), TX(653)) || equal(get(get(get(self, NM(4), SITE(123652)), NM(78), SITE(123653)), NM(49), SITE(123654)), TX(42))) && less(({ const Value t187818 = get(self, NM(4), SITE(123655)); ({ const Value t187819[] = {X_83640, Value(function(w13985, "", 1, {}, 2))}; invoke(t187818, NM(302), SITE(123656), t187819, uint32_t(2)); }); }), Value(0.05), 1))) {
return f3662(self, X_83640, z_83641, side7_83642);
}
const Value t187822 = listOf(({ const Value t187820 = get(self, NM(4), SITE(123657)); ({ const Value t187821[] = {X_83640}; invoke(t187820, NM(400), SITE(123658), t187821, uint32_t(1)); }); })); Value a2_83643 = element(t187822, 0.0); Value b_83644 = element(t187822, 1.0); Value t_83645 = element(t187822, 2.0); Value A3_83646 = get(element(get(get(self, NM(78), SITE(123659)), NM(372), SITE(123660)), a2_83643), NM(655), SITE(123661)); Value B12_83647 = get(element(get(get(self, NM(78), SITE(123662)), NM(372), SITE(123663)), b_83644), NM(655), SITE(123664)); Value F6_83648 = (less(t_83645, Value(0.5), 0) ? ({ const Value t187823 = A3_83646; truthy(t187823) ? t187823 : B12_83647; }) : ({ const Value t187824 = B12_83647; truthy(t187824) ? t187824 : A3_83646; }));
return (truthy(F6_83648) ? ({ const Value t187825 = self; ({ const Value t187826[] = {element(F6_83648, 2.0)}; invoke(t187825, NM(939), SITE(123665), t187826, uint32_t(1)); }); }) : listed({Value(62.0), Value(86.0), Value(54.0)}));
}
// function 110944
Value w14039(const Call& c) { (void)c;   const Value X2_83875 = c.fn->held_()[0]; const Value r_83876 = c.fn->held_()[1];  Value q2_83878 = c[0]; 
return Value((less(X2_83875, Value((num(get(q2_83878, NM(77), SITE(124243))) - num(r_83876))), 1) && less(X2_83875, add(get(q2_83878, NM(75), SITE(124244)), r_83876), 0)));
}
// g 111129
Value f14082(Value q3_84089, double j2_84090, Value m3_84054) { Globals& G = *now_; 
double e_84091 = (M_PI * num(({ const Value t188823[] = {Value(((j2_84090 - 1.0) / (num(lengthOf(m3_84054, SITE(124585))) - 3.0)))}; call(G.clamp4_222, undefined, t188823, uint32_t(1)); })));
return listed({Value((num(element(q3_84089, 0.0)) - (0.6 * std::cos(e_84091)))), add(element(q3_84089, 1.0), Value((0.6 * std::sin(e_84091))))});
}
// col 111206
Value w14092(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_84128 = c[0]; Value out10_84129 = c[1]; 
Value c2_84130 = ({ const Value t188860 = get(self, NM(122), SITE(124617)); ({ const Value t188861[] = {s2_84128, Value(object())}; invoke(t188860, NM(53), SITE(124618), t188861, uint32_t(2)); }); }); Value q2_84131 = ({ const Value t188862 = get(self, NM(4), SITE(124619)); ({ const Value t188863[] = {s2_84128}; invoke(t188862, NM(116), SITE(124620), t188863, uint32_t(1)); }); }); Value st4_84132 = ({ const Value t188864 = get(out10_84129, NM(74), SITE(124621)); ({ const Value t188865[] = {Value(function(w14093, "", 1, {s2_84128}, 2))}; invoke(t188864, NM(355), SITE(124622), t188865, uint32_t(1)); }); });
return ({ Obj* t188866 = object(11); t188866->put(NM(77), s2_84128); copyInto(t188866, ({ const Value t188867 = get(self, NM(122), SITE(124623)); ({ const Value t188868[] = {s2_84128, Value(object())}; invoke(t188867, NM(981), SITE(124624), t188868, uint32_t(2)); }); })); t188866->put(NM(7), Value(({ Value t188869 = get(c2_84130, NM(7), SITE(124625)); (num(t188869) - num(get(out10_84129, NM(7), SITE(124626)))); }))); t188866->put(NM(8), Value(({ Value t188870 = get(c2_84130, NM(8), SITE(124627)); (num(t188870) - num(get(out10_84129, NM(8), SITE(124628)))); }))); t188866->put(NM(108), Value(({ Value t188871 = get(c2_84130, NM(108), SITE(124629)); (num(t188871) - num(get(out10_84129, NM(108), SITE(124630)))); }))); t188866->put(NM(128), Value(std::cos(num(get(c2_84130, NM(95), SITE(124631)))))); t188866->put(NM(115), Value(std::sin(num(get(c2_84130, NM(95), SITE(124632)))))); t188866->put(NM(200), get(c2_84130, NM(8), SITE(124633))); t188866->put(NM(1665), Value((num(({ const Value t188872[] = {q2_84131}; call(G.farOf_240, undefined, t188872, uint32_t(1)); })) - 30.0))); t188866->put(NM(1666), ({ double t188877 = (30.0 - num(({ const Value t188873[] = {q2_84131}; call(G.nearOf_239, undefined, t188873, uint32_t(1)); }))); add(Value(t188877), (truthy(st4_84132) ? ({ const Value t188874 = self; ({ const Value t188875[] = {st4_84132, s2_84128, Value((30.0 - num(({ const Value t188876[] = {q2_84131}; call(G.nearOf_239, undefined, t188876, uint32_t(1)); }))))}; invoke(t188874, NM(1415), SITE(124634), t188875, uint32_t(3)); }); }) : Value(0.0))); })); t188866->put(NM(1678), Value((30.0 - num(({ const Value t188878[] = {q2_84131}; call(G.nearOf_239, undefined, t188878, uint32_t(1)); }))))); Value{t188866}; });
}
// ashore 111783
Value w14179(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_84651 = c[0]; Value w2_84652 = c[1]; 
if ((!truthy(({ Value t190018; t190018 = ({ const Value t190020 = ({ const Value t190019 = get(get(get(self, NM(4), SITE(125893)), NM(78), SITE(125894)), NM(1361), SITE(125895)); if (t190019.none()) goto L190017; element(t190019, get(g_84651, NM(85), SITE(125896))); }); if (t190020.none()) goto L190017; get(t190020, NM(302), SITE(125897)); }); L190017: t190018; })) || less(get(g_84651, NM(108), SITE(125898)), Value(70.0), 2))) {
return get(g_84651, NM(108), SITE(125899));
}
const Value t190023 = listOf(({ const Value t190021 = w2_84652; ({ const Value t190022[] = {get(g_84651, NM(77), SITE(125900))}; invoke(t190021, NM(400), SITE(125901), t190022, uint32_t(1)); }); })); Value a2_84653 = element(t190023, 0.0); Value b_84654 = element(t190023, 1.0); Value R3_84655 = get(get(get(self, NM(4), SITE(125902)), NM(78), SITE(125903)), NM(392), SITE(125904)); Value q2_84656 = ({ const Value t190024 = get(element(R3_84655, a2_84653), NM(421), SITE(125905)); truthy(t190024) ? t190024 : get(element(R3_84655, b_84654), NM(421), SITE(125906)); });
if ((!truthy(q2_84656) || ({ Value t190027 = ({ const Value t190025 = get(self, NM(3095), SITE(125907)); ({ const Value t190026[] = {get(g_84651, NM(77), SITE(125908)), get(g_84651, NM(108), SITE(125909))}; invoke(t190025, NM(53), SITE(125910), t190026, uint32_t(2)); }); }); less(t190027, add(get(q2_84656, NM(422), SITE(125911)), Value(0.3)), 3); }))) {
return get(g_84651, NM(108), SITE(125912));
}
Value z_84657 = add(({ const Value t190028[] = {w2_84652, get(g_84651, NM(77), SITE(125913))}; call(G.far2_477, undefined, t190028, uint32_t(2)); }), Value(24.0));
return (less(z_84657, Value(200.0), 0) ? Value(0.0) : z_84657);
}
// land 111862
Value w14191(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value out10_84777 = c.fn->held_()[0]; const Value sg_84780 = c.fn->held_()[1];  Value X_84796 = c[0]; Value o_84797 = c[1]; 
Value p_84798 = ({ const Value t190231 = self; ({ const Value t190232[] = {X_84796, out10_84777}; invoke(t190231, NM(173), SITE(126173), t190232, uint32_t(2)); }); });
return (({ double t190235 = (num(o_84797) * num(sg_84780)); less(Value(t190235), add((less(sg_84780, Value(0.0), 0) ? get(p_84798, NM(1665), SITE(126176)) : get(p_84798, NM(1666), SITE(126177))), Value(1.0)), 0); }) ? get(p_84798, NM(200), SITE(126174)) : ({ const Value t190233 = self; ({ const Value t190234[] = {p_84798, sg_84780, Value(std::fabs(num(o_84797))), X_84796}; invoke(t190233, NM(1166), SITE(126175), t190234, uint32_t(4)); }); }));
}
// place 112069
Value w14227(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_85060 = c[0]; 
Value g_85061 = ({ const Value t190615 = get(self, NM(3095), SITE(126493)); ({ const Value t190616[] = {i_85060, Value(4.6)}; invoke(t190615, NM(1493), SITE(126494), t190616, uint32_t(2)); }); }); Value d_85062 = ({ Value t190617 = G.OVER_3586; element(t190617, get(g_85061, NM(85), SITE(126495))); });
if (equal(d_85062, ({ 0.0; undefined; }))) {
return g_85061;
}
Value w_85063 = get(get(self, NM(121), SITE(126496)), NM(4), SITE(126497)); const Value t190620 = listOf(({ const Value t190618 = w_85063; ({ const Value t190619[] = {get(g_85061, NM(77), SITE(126498))}; invoke(t190618, NM(400), SITE(126499), t190619, uint32_t(1)); }); })); Value a2_85064 = element(t190620, 0.0); Value b_85065 = element(t190620, 1.0); Value R3_85066 = get(get(w_85063, NM(78), SITE(126500)), NM(392), SITE(126501));
if (!truthy(({ const Value t190621 = get(element(R3_85066, a2_85064), NM(421), SITE(126502)); truthy(t190621) ? t190621 : get(element(R3_85066, b_85065), NM(421), SITE(126503)); }))) {
return g_85061;
}
Value B12_85067 = ({ const Value t190622[] = {w_85063, get(g_85061, NM(77), SITE(126504))}; call(G.far2_477, undefined, t190622, uint32_t(2)); }); Value r_85068 = ({ const Value t190623[] = {get(g_85061, NM(106), SITE(126505)), Value(6.0), Value(0.0)}; call(G.hash_226, undefined, t190623, uint32_t(3)); }); Value z_85069 = (equal(get(g_85061, NM(85), SITE(126508)), TX(7264)) ? Value(Jmin(470.0, (num(B12_85067) * (0.5 + (0.14 * num(r_85068)))))) : (equal(get(g_85061, NM(85), SITE(126507)), TX(7284)) ? ({ const Value t190624[] = {Value((150.0 + (230.0 * num(r_85068)))), Value(150.0), Value(Jmax(150.0, (num(B12_85067) - 60.0)))}; call(G.clamp4_222, undefined, t190624, uint32_t(3)); }) : (equal(get(g_85061, NM(85), SITE(126506)), TX(7267)) ? Value(Jmax(300.0, num(add(B12_85067, Value(26.0))))) : add(B12_85067, d_85062))));
return (truthy(({ const bool t190627 = less(z_85069, Value(128.0), 0); t190627 ? Value(t190627) : ({ const Value t190626 = d_85062; !truthy(t190626) ? t190626 : Value(less(z_85069, Value(210.0), 0)); }); })) ? g_85061 : ({ Obj* t190625 = object(3); copyInto(t190625, g_85061); t190625->put(NM(108), z_85069); t190625->put(NM(1623), Value(1.0)); Value{t190625}; }));
}
// soft7 112155
Value w14232(const Call& c) { (void)c;     Value u_85088 = c[0]; 
(void)(u_85088 = Value(Jmax(0.0, Jmin(1.0, num(u_85088)))));
return Value(({ double t190765 = ({ Value t190764 = u_85088; (num(t190764) * num(u_85088)); }); (t190765 * (3.0 - (2.0 * num(u_85088)))); }));
}
// hex6 112956
Value w14301(const Call& c) { (void)c;     Value s2_85400 = c[0]; 
return ({ const Value t191607 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t191608[] = {Value(function(w14302, "", 1, {s2_85400}, 2))}; invoke(t191607, NM(16), SITE(127472), t191608, uint32_t(1)); }); });
}
// function 113913
Value w14321(const Call& c) { Globals& G = *now_; (void)c;   const Value p_85481 = c.fn->held_()[0]; const Value o_85482 = c.fn->held_()[1];  Value q2_85483 = c[0]; Value i_85484 = c[1]; 
if (((!truthy(element(q2_85483, 2.0)) || !truthy(i_85484)) || equal(i_85484, Value((num(lengthOf(p_85481, SITE(127500))) - 1.0))))) {
return ({ const Value t191692 = o_85482; ({ const Value t191693[] = {listed({element(q2_85483, 0.0), element(q2_85483, 1.0)})}; invoke(t191692, NM(2), SITE(127501), t191693, uint32_t(1)); }); });
}
Value a2_85486 = f14322(element(p_85481, (num(i_85484) - 1.0)), q2_85483); Value b_85487 = f14322(element(p_85481, add(i_85484, Value(1.0))), q2_85483);
if ((equal(i_85484, Value((num(lengthOf(p_85481, SITE(127502))) - 2.0))) && !truthy(element(element(p_85481, add(i_85484, Value(1.0))), 0.0)))) {
{
Value h4_85491 = element(element(p_85481, add(i_85484, Value(1.0))), 1.0);
{ double t_85494 = 0.0;
for (; (t_85494 < 1.01); (void)(t_85494 = (t_85494 + 0.2))) {
(void)({ const Value t191695 = o_85482; ({ const Value t191696[] = {listed({({ const Value t191697[] = {Value(({ double t191704 = ({ double t191701 = ({ Value t191698 = element(a2_85486, 0.0); (num(t191698) * Jpow((1.0 - t_85494), 2.0)); }); (t191701 + ({ double t191700 = ({ double t191699 = (2.0 * num(element(q2_85483, 0.0))); (t191699 * t_85494); }); (t191700 * (1.0 - t_85494)); })); }); (t191704 + ({ double t191703 = ({ Value t191702 = element(b_85487, 0.0); (num(t191702) * t_85494); }); (t191703 * t_85494); })); }))}; call(G.N4_3625, undefined, t191697, uint32_t(1)); }), ({ const Value t191705[] = {Value(({ double t191712 = ({ double t191709 = ({ Value t191706 = element(a2_85486, 1.0); (num(t191706) * Jpow((1.0 - t_85494), 2.0)); }); (t191709 + ({ double t191708 = ({ double t191707 = (2.0 * num(element(q2_85483, 1.0))); (t191707 * t_85494); }); (t191708 * (1.0 - t_85494)); })); }); (t191712 + ({ double t191711 = ({ Value t191710 = element(b_85487, 1.0); (num(t191710) * t_85494); }); (t191711 * t_85494); })); }))}; call(G.N4_3625, undefined, t191705, uint32_t(1)); })})}; invoke(t191695, NM(2), SITE(127503), t191696, uint32_t(1)); }); });
} }
const Value t191713 = listOf(element(o_85482, (num(lengthOf(o_85482, SITE(127504))) - 1.0))); Value x_85492 = element(t191713, 0.0); Value y_85493 = element(t191713, 1.0);
for (Walk t191714(listed({Value(0.8), Value(0.6), Value(0.4), Value(0.2)})); t191714.next();) { Value t_85495 = t191714.now();
(void)({ const Value t191715 = o_85482; ({ const Value t191716[] = {listed({({ const Value t191717[] = {Value((num(x_85492) * num(t_85495)))}; call(G.N4_3625, undefined, t191717, uint32_t(1)); }), ({ const Value t191718[] = {Value((num(h4_85491) - (((num(h4_85491) - num(y_85493)) * num(t_85495)) * num(t_85495))))}; call(G.N4_3625, undefined, t191718, uint32_t(1)); })})}; invoke(t191715, NM(2), SITE(127505), t191716, uint32_t(1)); }); });
}
return undefined;
}
}
{ double t_85496 = 0.0;
for (; (t_85496 < 1.01); (void)(t_85496 = (t_85496 + 0.2))) {
(void)({ const Value t191720 = o_85482; ({ const Value t191721[] = {listed({({ const Value t191722[] = {Value(({ double t191729 = ({ double t191726 = ({ Value t191723 = element(a2_85486, 0.0); (num(t191723) * Jpow((1.0 - t_85496), 2.0)); }); (t191726 + ({ double t191725 = ({ double t191724 = (2.0 * num(element(q2_85483, 0.0))); (t191724 * t_85496); }); (t191725 * (1.0 - t_85496)); })); }); (t191729 + ({ double t191728 = ({ Value t191727 = element(b_85487, 0.0); (num(t191727) * t_85496); }); (t191728 * t_85496); })); }))}; call(G.N4_3625, undefined, t191722, uint32_t(1)); }), ({ const Value t191730[] = {Value(({ double t191737 = ({ double t191734 = ({ Value t191731 = element(a2_85486, 1.0); (num(t191731) * Jpow((1.0 - t_85496), 2.0)); }); (t191734 + ({ double t191733 = ({ double t191732 = (2.0 * num(element(q2_85483, 1.0))); (t191732 * t_85496); }); (t191733 * (1.0 - t_85496)); })); }); (t191737 + ({ double t191736 = ({ Value t191735 = element(b_85487, 1.0); (num(t191735) * t_85496); }); (t191736 * t_85496); })); }))}; call(G.N4_3625, undefined, t191730, uint32_t(1)); })})}; invoke(t191720, NM(2), SITE(127506), t191721, uint32_t(1)); }); });
} }
return undefined;
}
// wipe2 114022
Value w14333(const Call& c) { (void)c;     Value P14_85530 = c[0]; Value y_85531 = c[1]; Value l_85532 = c[2]; Value t191807 = c[3]; if (t191807.undef()) t191807 = Value(true); Value two7_85533 = t191807; 
(void)({ const Value t191808 = P14_85530; ({ const Value t191809[] = {glue({TX(1643), Value(((-num(l_85532)) * 0.1)), TX(1), y_85531, TX(2502), Value(((-num(l_85532)) * 0.96)), TX(1), add(y_85531, Value(4.0))}), Value(1.0), TX(1424), Value(0.9)}; invoke(t191808, NM(183), SITE(127539), t191809, uint32_t(4)); }); });
if (truthy(two7_85533)) {
(void)({ const Value t191810 = P14_85530; ({ const Value t191811[] = {glue({TX(1643), Value((num(l_85532) * 0.9)), TX(1), y_85531, TX(2502), Value((num(l_85532) * 0.12)), TX(1), add(y_85531, Value(4.4))}), Value(1.0), TX(1424), Value(0.9)}; invoke(t191810, NM(183), SITE(127540), t191811, uint32_t(4)); }); });
}
return undefined;
}
// back 115172
Value w14411(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85736 = c[0]; 
(void)({ const Value t192862 = P14_85736; ({ const Value t192863[] = {TX(8910), Value(0.5), TX(2505), Value(0.6)}; invoke(t192862, NM(1805), SITE(127837), t192863, uint32_t(4)); }); });
(void)({ const Value t192864 = P14_85736; ({ const Value t192865[] = {TX(8911), Value(0.9), TX(2505), Value(0.7)}; invoke(t192864, NM(183), SITE(127838), t192865, uint32_t(4)); }); });
(void)({ const Value t192866 = P14_85736; ({ const Value t192867[] = {({ const Value t192868[] = {Value((-44.0)), Value(62.0), Value(44.0), Value(190.0), Value(4.0)}; call(G.bx_3628, undefined, t192868, uint32_t(5)); }), Value(0.8), TX(2505), Value(0.8)}; invoke(t192866, NM(183), SITE(127839), t192867, uint32_t(4)); }); });
for (Walk t192869(listed({Value(80.0), Value(116.0), Value(160.0)})); t192869.next();) { Value y_85737 = t192869.now();
(void)({ const Value t192870 = P14_85736; ({ const Value t192871[] = {({ const Value t192872[] = {Value((-50.0)), y_85737, Value((-40.0)), add(y_85737, Value(5.0)), Value(1.0)}; call(G.bx_3628, undefined, t192872, uint32_t(5)); }), TX(2510), Value(0.85)}; invoke(t192870, NM(181), SITE(127840), t192871, uint32_t(3)); }); });
}
(void)({ const Value t192873[] = {P14_85736, ({ const Value t192874[] = {Value((-37.0)), Value(138.0), Value(37.0), Value(183.0), Value(5.0)}; call(G.bx_3628, undefined, t192874, uint32_t(5)); }), Value(138.0), Value(183.0), Value(2.0)}; call(G.one6_3671, undefined, t192873, uint32_t(5)); });
(void)({ const Value t192875[] = {P14_85736, ({ const Value t192876[] = {Value(54.0), Value(140.0), Value(72.0), Value(178.0), Value(4.0)}; call(G.bx_3628, undefined, t192876, uint32_t(5)); }), Value(140.0), Value(178.0), Value(1.4)}; call(G.pane4_3670, undefined, t192875, uint32_t(5)); });
(void)({ const Value t192877[] = {P14_85736, Value(0.0), Value(108.0), Value(37.0), TX(2532)}; call(G.spare_3674, undefined, t192877, uint32_t(5)); });
(void)({ const Value t192878 = P14_85736; ({ const Value t192879[] = {({ const Value t192880[] = {Value(37.0), Value(118.0), Value(43.0), Value(122.0), Value(1.0)}; call(G.bx_3628, undefined, t192880, uint32_t(5)); }), TX(2510)}; invoke(t192878, NM(181), SITE(127841), t192879, uint32_t(2)); }); });
(void)({ const Value t192881[] = {P14_85736, Value(77.0), Value(4.8), listed({listed({TX(1857), Value(108.0)}), listed({TX(46), Value(94.0)})})}; call(G.discs_3690, undefined, t192881, uint32_t(4)); });
(void)({ const Value t192882 = P14_85736; ({ const Value t192883[] = {TX(2524), ({ const Value t192884[] = {Value(77.0), Value(82.0), Value(4.0)}; call(G.ov_3629, undefined, t192884, uint32_t(3)); })}; invoke(t192882, NM(257), SITE(127842), t192883, uint32_t(2)); }); });
(void)({ const Value t192885 = P14_85736; ({ const Value t192886[] = {({ const Value t192887[] = {Value((-85.0)), Value(50.0), Value(85.0), Value(62.0), Value(2.0)}; call(G.bx_3628, undefined, t192887, uint32_t(5)); }), TX(2510)}; invoke(t192885, NM(181), SITE(127843), t192886, uint32_t(2)); }); });
(void)({ const Value t192888 = P14_85736; ({ const Value t192889[] = {({ const Value t192890[] = {Value((-85.0)), Value(50.0), Value(85.0), Value(62.0), Value(2.0)}; call(G.bx_3628, undefined, t192890, uint32_t(5)); }), Value(50.0), Value(62.0), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(1.0), TX(1575), Value(0.14)})})}; invoke(t192888, NM(236), SITE(127844), t192889, uint32_t(4)); }); });
(void)({ const Value t192891 = P14_85736; ({ const Value t192892[] = {({ const Value t192893[] = {Value(64.0), Value(30.0), Value(86.0), Value(50.0), Value(1.0)}; call(G.bx_3628, undefined, t192893, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t192891, NM(96), SITE(127845), t192892, uint32_t(2)); }); });
(void)({ const Value t192894 = P14_85736; ({ const Value t192895[] = {({ const Value t192896[] = {Value((-5.0)), Value(44.0), Value(5.0), Value(56.0), Value(1.0)}; call(G.bx_3628, undefined, t192896, uint32_t(5)); }), TX(2531), Value(0.8)}; invoke(t192894, NM(181), SITE(127846), t192895, uint32_t(3)); }); });
(void)({ const Value t192897[] = {P14_85736, Value(70.0), TX(1830), Value((-56.0))}; call(G.plate4_6677, undefined, t192897, uint32_t(4)); });
(void)({ const Value t192898[] = {P14_85736, Value(58.0), Value(46.0), Value(3.0)}; call(G.pipe2_3643, undefined, t192898, uint32_t(4)); });
return undefined;
}
// nose 115297
Value w14419(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85750 = c[0]; 
Value v_85751 = listed({Value(132.0), Value(118.0), Value(322.0), Value(108.0), Value(20.0), Value((-2.0)), Value(4.0)});
(void)f4585(P14_85750, v_85751, TX(12), made(SHAPE(665), {Value(192.0), Value(66.0), Value(1.25), Value(0.0), Value(2.4)}));
(void)({ const Value t193054[] = {P14_85750, ({ Arr* t193055 = array(1); spread(t193055, v_85751); const Value t193055r = call(G.pan2_3630, undefined, t193055->a, uint32_t(t193055->n)); keep(t193055); t193055r; }), Value(function(w14420, "", 0, {P14_85750}, 2))}; call(G.inside9_3635, undefined, t193054, uint32_t(3)); });
(void)({ const Value t193056[] = {P14_85750, Value(136.0), Value(112.0)}; call(G.wipe2_3645, undefined, t193056, uint32_t(3)); });
(void)({ Value t193058 = ({ const Value t193057[] = {listed({Value(74.0), Value(80.0), Value(6.0)}), listed({Value(114.0), Value(84.0), Value(10.0)}), listed({Value(123.0), Value(112.0), Value(14.0)}), listed({Value(84.0), Value(104.0), Value(10.0)})}; call(G.pp_3627, undefined, t193057, uint32_t(4)); }); f4565(P14_85750, t193058, Value(80.0), Value(112.0), Value(94.0), Value(94.0), 9.0, listed({Value(104.0), Value(116.0), Value(123.0)})); });
(void)({ const Value t193059 = P14_85750; ({ const Value t193060[] = {({ const Value t193061[] = {Value(110.0), Value(98.0), Value(5.6)}; call(G.ov_3629, undefined, t193061, uint32_t(3)); }), Value(0.8), TX(2549), Value(0.7)}; invoke(t193059, NM(1805), SITE(127890), t193060, uint32_t(4)); }); });
(void)({ const Value t193062 = P14_85750; ({ const Value t193063[] = {TX(1857), ({ const Value t193064[] = {listed({Value(116.0), Value(86.0), Value(4.0)}), listed({Value(125.0), Value(92.0), Value(4.0)}), listed({Value(124.6), Value(112.0), Value(4.0)}), listed({Value(120.0), Value(110.0), Value(3.0)})}; call(G.pp_3627, undefined, t193064, uint32_t(4)); })}; invoke(t193062, NM(257), SITE(127891), t193063, uint32_t(2)); }); });
(void)({ const Value t193065[] = {P14_85750, ({ const Value t193066[] = {Value(76.0), Value(56.0), Value(92.0), Value(62.0), Value(6.0)}; call(G.pan2_3630, undefined, t193066, uint32_t(5)); }), Value(76.0), Value(92.0)}; call(G.hole2_3653, undefined, t193065, uint32_t(4)); });
(void)({ const Value t193067[] = {P14_85750, Value(78.0), Value(91.0), Value(2.0), Value(54.0), Value(60.0)}; call(G.slats_3652, undefined, t193067, uint32_t(6)); });
(void)({ const Value t193068[] = {P14_85750, Value(42.0), Value(70.0), TX(1446), Value(126.0), Value(112.0), Value(1.0)}; call(G.bump2_6676, undefined, t193068, uint32_t(7)); });
(void)({ const Value t193069[] = {P14_85750, Value(57.0), TX(1830)}; call(G.plate4_6677, undefined, t193069, uint32_t(3)); });
(void)({ const Value t193070 = P14_85750; ({ const Value t193071[] = {({ const Value t193072[] = {Value(88.0), Value(57.0), Value(7.0), Value(6.0)}; call(G.ov_3629, undefined, t193072, uint32_t(4)); }), TX(1424)}; invoke(t193070, NM(96), SITE(127892), t193071, uint32_t(2)); }); });
(void)f4577(P14_85750, 88.0, 57.0, 4.6);
(void)({ const Value t193073 = P14_85750; ({ const Value t193074[] = {({ const Value t193075[] = {Value(94.0), Value(340.0), Value(102.0), Value(344.0), Value(1.4)}; call(G.bx_3628, undefined, t193075, uint32_t(5)); }), TX(1426)}; invoke(t193073, NM(96), SITE(127893), t193074, uint32_t(2)); }); });
return undefined;
}
// function 115357
Value w14424(const Call& c) { (void)c;   const Value P14_85756 = c.fn->held_()[0];   
for (Walk t193106(listed({Value((-34.0)), Value((-2.0)), Value(24.0), Value(46.0)})); t193106.next();) { Value x_85757 = t193106.now();
(void)f4554(P14_85756, x_85757, Value((152.0 + Jmod(num(x_85757), 3.0))), Value(0.62), 0.4);
}
return undefined;
}
// face 117470
Value w14591(const Call& c) { (void)c;     Value P14_86135 = c[0]; 
(void)({ const Value t195310 = P14_86135; ({ const Value t195311[] = {TX(9048), TX(2562), Value(0.9)}; invoke(t195310, NM(181), SITE(128558), t195311, uint32_t(3)); }); });
return undefined;
}
// nose 118454
Value w14657(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86337 = c[0]; 
(void)({ const Value t196533[] = {P14_86337, Value((-106.0)), Value(82.0), Value(106.0), Value(120.0)}; call(G.dust_3750, undefined, t196533, uint32_t(5)); });
(void)({ Value t196534 = listed({Value(160.0), Value(84.0), Value(280.0), Value(76.0), Value(22.0), Value((-3.0)), Value(3.0)}); f4585(P14_86337, t196534, TX(12), made(SHAPE(665), {Value(216.0), Value(40.0), Value(1.2), Value(0.0), Value(3.4)})); });
(void)({ const Value t196535 = P14_86337; ({ const Value t196536[] = {TX(9129), Value(3.0), TX(1355), Value(1.0)}; invoke(t196535, NM(183), SITE(128972), t196536, uint32_t(4)); }); });
(void)({ Value t196538 = ({ const Value t196537[] = {Value(54.0), Value(96.0), Value(92.0), Value(112.0), Value(5.0)}; call(G.bx_3628, undefined, t196537, uint32_t(5)); }); f4565(P14_86337, t196538, Value(96.0), Value(112.0), Value(64.0), Value(104.0), 6.0, listed({Value(150.0), Value(162.0), Value(168.0)})); });
(void)({ const Value t196539 = P14_86337; ({ const Value t196540[] = {({ const Value t196541[] = {Value(82.0), Value(104.0), Value(6.0)}; call(G.ov_3629, undefined, t196541, uint32_t(3)); }), Value(0.7), TX(2549), Value(0.8)}; invoke(t196539, NM(1805), SITE(128973), t196540, uint32_t(4)); }); });
(void)({ const Value t196542 = P14_86337; ({ const Value t196543[] = {TX(1857), ({ const Value t196544[] = {Value(94.0), Value(96.0), Value(101.0), Value(112.0), Value(2.0)}; call(G.bx_3628, undefined, t196544, uint32_t(5)); })}; invoke(t196542, NM(257), SITE(128974), t196543, uint32_t(2)); }); });
(void)({ const Value t196545[] = {P14_86337, Value(82.0), Value(94.0), TX(2532), Value(102.0), Value(94.0)}; call(G.bump2_6676, undefined, t196545, uint32_t(6)); });
for (Walk t196546(listed({Value(30.0), Value(62.0)})); t196546.next();) { Value x_86338 = t196546.now();
{
(void)({ const Value t196547 = P14_86337; ({ const Value t196548[] = {({ const Value t196549[] = {Value((num(x_86338) - 7.0)), Value(288.0), add(x_86338, Value(7.0)), Value(297.0), Value(2.0)}; call(G.bx_3628, undefined, t196549, uint32_t(5)); }), TX(1424)}; invoke(t196547, NM(96), SITE(128975), t196548, uint32_t(2)); }); });
(void)({ const Value t196550 = P14_86337; ({ const Value t196551[] = {({ const Value t196552[] = {Value((num(x_86338) - 5.4)), Value(289.4), add(x_86338, Value(5.4)), Value(295.6), Value(1.6)}; call(G.bx_3628, undefined, t196552, uint32_t(5)); }), TX(1596)}; invoke(t196550, NM(96), SITE(128976), t196551, uint32_t(2)); }); });
}
}
return undefined;
}
// face 118637
Value w14674(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86367 = c[0]; 
(void)({ const Value t196734 = P14_86367; ({ const Value t196735[] = {({ const Value t196736[] = {Value((-28.0)), Value(60.0), Value(28.0), Value(65.0)}; call(G.bx_3628, undefined, t196736, uint32_t(4)); }), TX(2562), Value(0.9)}; invoke(t196734, NM(181), SITE(129028), t196735, uint32_t(3)); }); });
return undefined;
}
// rear 119950
Value w14746(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86686 = c[0]; 
(void)({ const Value t199167 = P14_86686; ({ const Value t199168[] = {Value(75.4), Value(31.8), Value(25.5)}; invoke(t199167, NM(539), SITE(129845), t199168, uint32_t(3)); }); });
(void)({ const Value t199169 = P14_86686; ({ const Value t199170[] = {({ const Value t199171[] = {TX(9644)}; call(G.m_3758, undefined, t199171, uint32_t(1)); }), TX(1424)}; invoke(t199169, NM(181), SITE(129846), t199170, uint32_t(2)); }); });
Value Q2_86687 = ({ const Value t199172[] = {G.S72_3768, TX(9645)}; call(G.hull4_3759, undefined, t199172, uint32_t(2)); });
(void)({ const Value t199173 = P14_86686; ({ const Value t199174[] = {Q2_86687}; invoke(t199173, NM(181), SITE(129847), t199174, uint32_t(1)); }); });
(void)({ const Value t199175[] = {P14_86686, Q2_86687, Value(181.0), Value(127.8), Value(26.0), Value(72.0)}; call(G.round10_3762, undefined, t199175, uint32_t(6)); });
(void)({ const Value t199176 = P14_86686; ({ const Value t199177[] = {({ const Value t199178[] = {TX(9646)}; call(G.m_3758, undefined, t199178, uint32_t(1)); }), TX(1424)}; invoke(t199176, NM(181), SITE(129848), t199177, uint32_t(2)); }); });
(void)({ const Value t199179 = P14_86686; ({ const Value t199180[] = {({ const Value t199181[] = {TX(9647)}; call(G.m_3758, undefined, t199181, uint32_t(1)); }), Value(99.0), Value(122.0), listed({listed({Value(0.0), TX(1410)}), listed({Value(1.0), listed({Value(66.0), Value(80.0), Value(88.0)})})})}; invoke(t199179, NM(236), SITE(129849), t199180, uint32_t(4)); }); });
{ double y_86690 = 102.4;
for (; (y_86690 < 120.0); (void)(y_86690 = (y_86690 + 1.6))) {
(void)({ const Value t199183 = P14_86686; ({ const Value t199184[] = {glue({TX(1643), Value((-(50.0 - ((y_86690 - 101.0) * 0.5)))), TX(1), Value(y_86690), TX(9242), Value((50.0 - ((y_86690 - 101.0) * 0.5)))}), Value(0.16), listed({Value(92.0), Value(78.0), Value(66.0)}), Value(0.5)}; invoke(t199183, NM(183), SITE(129850), t199184, uint32_t(4)); }); });
} }
(void)({ const Value t199185 = P14_86686; ({ const Value t199186[] = {({ const Value t199187[] = {TX(9648)}; call(G.s_3757, undefined, t199187, uint32_t(1)); }), Value(95.0), Value(125.0), listed({listed({Value(0.0), TX(1416), Value(0.3)}), listed({Value(0.5), TX(1416), Value(0.02)}), listed({Value(1.0), TX(1355), Value(0.28)})})}; invoke(t199185, NM(1806), SITE(129851), t199186, uint32_t(4)); }); });
(void)({ const Value t199188 = P14_86686; ({ const Value t199189[] = {({ const Value t199190[] = {TX(9649)}; call(G.s_3757, undefined, t199190, uint32_t(1)); }), Value(72.0), Value(92.0), listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(0.6), TX(1355), Value(0.16)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t199188, NM(1806), SITE(129852), t199189, uint32_t(4)); }); });
(void)({ const Value t199191 = P14_86686; ({ const Value t199192[] = {TX(9650), Value(1.5), TX(1424)}; invoke(t199191, NM(183), SITE(129853), t199192, uint32_t(3)); }); });
(void)({ const Value t199193 = P14_86686; ({ const Value t199194[] = {TX(9651), Value(0.8), TX(1424)}; invoke(t199193, NM(183), SITE(129854), t199194, uint32_t(3)); }); });
(void)({ const Value t199195 = P14_86686; ({ const Value t199196[] = {TX(9652), Value(0.5), listed({Value(40.0), Value(45.0), Value(49.0)})}; invoke(t199195, NM(183), SITE(129855), t199196, uint32_t(3)); }); });
Value K_86688 = ({ const Value t199197[] = {TX(9653)}; call(G.m_3758, undefined, t199197, uint32_t(1)); });
(void)({ const Value t199198 = P14_86686; ({ const Value t199199[] = {K_86688, Value(82.0), Value(100.0), listed({listed({Value(0.0), TX(1416), Value(0.16)}), listed({Value(0.5), TX(1355), Value(0.04)}), listed({Value(1.0), TX(1355), Value(0.46)})})}; invoke(t199198, NM(236), SITE(129856), t199199, uint32_t(4)); }); });
(void)({ const Value t199200 = P14_86686; ({ const Value t199201[] = {({ const Value t199202[] = {TX(9654)}; call(G.s_3757, undefined, t199202, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.8)}; invoke(t199200, NM(1805), SITE(129857), t199201, uint32_t(4)); }); });
(void)({ const Value t199203 = P14_86686; ({ const Value t199204[] = {TX(9655), Value(0.5), TX(2505), Value(0.85)}; invoke(t199203, NM(183), SITE(129858), t199204, uint32_t(4)); }); });
(void)({ const Value t199205 = P14_86686; ({ const Value t199206[] = {({ const Value t199207[] = {Value(0.0), Value(95.2), Value(40.4), Value(3.2), Value(1.5)}; call(G.box5_3761, undefined, t199207, uint32_t(5)); }), listed({Value(92.0), Value(98.0), Value(103.0)})}; invoke(t199205, NM(181), SITE(129859), t199206, uint32_t(2)); }); });
(void)({ const Value t199208 = P14_86686; ({ const Value t199209[] = {TX(1421), ({ const Value t199210[] = {Value(0.0), Value(95.2), Value(38.8), Value(2.2), Value(1.0)}; call(G.box5_3761, undefined, t199210, uint32_t(5)); }), listed({Value(178.0), Value(174.0), Value(172.0)})}; invoke(t199208, NM(257), SITE(129860), t199209, uint32_t(3)); }); });
{ double x_86691 = (-18.0);
for (; (x_86691 < 19.0); (void)(x_86691 = (x_86691 + 1.8))) {
(void)({ const Value t199212 = P14_86686; ({ const Value t199213[] = {glue({TX(1643), Value(x_86691), TX(9656)}), Value(0.18), TX(1424), Value(0.3)}; invoke(t199212, NM(183), SITE(129861), t199213, uint32_t(4)); }); });
} }
Value L3_86689 = ({ const Value t199214[] = {TX(9657)}; call(G.s_3757, undefined, t199214, uint32_t(1)); });
(void)({ const Value t199215 = P14_86686; ({ const Value t199216[] = {L3_86689, TX(1424)}; invoke(t199215, NM(96), SITE(129862), t199216, uint32_t(2)); }); });
(void)({ const Value t199217 = P14_86686; ({ const Value t199218[] = {L3_86689, Value(75.0), Value(88.0), listed({listed({Value(0.0), listed({Value(78.0), Value(84.0), Value(89.0)}), Value(0.5)}), listed({Value(0.5), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.6)})})}; invoke(t199217, NM(1806), SITE(129863), t199218, uint32_t(4)); }); });
(void)({ const Value t199219 = P14_86686; ({ const Value t199220[] = {L3_86689, Value(0.7), TX(1424), Value(0.95)}; invoke(t199219, NM(1805), SITE(129864), t199220, uint32_t(4)); }); });
(void)({ const Value t199221 = P14_86686; ({ const Value t199222[] = {TX(1857), ({ const Value t199223[] = {Value(57.2), Value(81.0), Value(4.5)}; call(G.ring3_3760, undefined, t199223, uint32_t(3)); })}; invoke(t199221, NM(257), SITE(129865), t199222, uint32_t(2)); }); });
(void)({ const Value t199224 = P14_86686; ({ const Value t199225[] = {TX(46), ({ const Value t199226[] = {Value(47.0), Value(81.2), Value(5.0)}; call(G.ring3_3760, undefined, t199226, uint32_t(3)); })}; invoke(t199224, NM(257), SITE(129866), t199225, uint32_t(2)); }); });
(void)({ const Value t199227 = P14_86686; ({ const Value t199228[] = {TX(46), ({ const Value t199229[] = {Value(36.4), Value(81.3), Value(5.0)}; call(G.ring3_3760, undefined, t199229, uint32_t(3)); }), listed({Value(128.0), Value(20.0), Value(22.0)})}; invoke(t199227, NM(257), SITE(129867), t199228, uint32_t(3)); }); });
(void)({ const Value t199230 = P14_86686; ({ const Value t199231[] = {TX(2524), ({ const Value t199232[] = {Value(25.8), Value(81.2), Value(4.8)}; call(G.ring3_3760, undefined, t199232, uint32_t(3)); }), listed({Value(160.0), Value(167.0), Value(172.0)})}; invoke(t199230, NM(257), SITE(129868), t199231, uint32_t(3)); }); });
(void)({ const Value t199233 = P14_86686; ({ const Value t199234[] = {({ const Value t199235[] = {Value(47.0), Value(81.2), Value(3.7)}; call(G.ring3_3760, undefined, t199235, uint32_t(3)); }), Value(0.8), TX(8814), Value(0.8)}; invoke(t199233, NM(1805), SITE(129869), t199234, uint32_t(4)); }); });
for (Walk t199236(listed({Value(57.2), Value(36.4), Value(25.8)})); t199236.next();) { Value x_86692 = t199236.now();
{ double i_86693 = (-3.0);
for (; (i_86693 < 4.0); (i_86693 = (i_86693 + 1.0))) {
{
double h4_86694 = std::sqrt((20.0 - (({ double t199238 = i_86693; (t199238 * i_86693); }) * 1.44)));
(void)({ const Value t199239 = P14_86686; ({ const Value t199240[] = {glue({TX(1643), add(x_86692, Value((i_86693 * 1.2))), TX(1), Value((81.2 - (h4_86694 * 0.8))), TX(9582), Value((81.2 + (h4_86694 * 0.8)))}), Value(0.2), TX(1424), Value(0.3)}; invoke(t199239, NM(1805), SITE(129870), t199240, uint32_t(4)); }); });
}
} }
}
for (Walk t199241(listed({Value(57.2), Value(47.0), Value(36.4), Value(25.8)})); t199241.next();) { Value x_86695 = t199241.now();
(void)({ const Value t199242 = P14_86686; ({ const Value t199243[] = {({ const Value t199244[] = {x_86695, Value(81.2), Value(4.6)}; call(G.ring3_3760, undefined, t199244, uint32_t(3)); }), Value(0.3), TX(1575), Value(0.16)}; invoke(t199242, NM(1805), SITE(129871), t199243, uint32_t(4)); }); });
}
(void)({ const Value t199245 = P14_86686; ({ const Value t199246[] = {({ const Value t199247[] = {TX(9658)}; call(G.s_3757, undefined, t199247, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.7)}; invoke(t199245, NM(1805), SITE(129872), t199246, uint32_t(4)); }); });
(void)({ const Value t199248 = P14_86686; ({ const Value t199249[] = {({ const Value t199250[] = {TX(9659)}; call(G.s_3757, undefined, t199250, uint32_t(1)); }), Value(31.0), Value(80.0), listed({listed({Value(0.0), TX(1416), Value(0.5)}), listed({Value(0.6), TX(1416), Value(0.34)}), listed({Value(1.0), TX(1416), Value(0.0)})})}; invoke(t199248, NM(1806), SITE(129873), t199249, uint32_t(4)); }); });
(void)({ const Value t199251 = P14_86686; ({ const Value t199252[] = {({ const Value t199253[] = {TX(9660)}; call(G.s_3757, undefined, t199253, uint32_t(1)); }), Value(0.35), TX(2505), Value(0.45)}; invoke(t199251, NM(1805), SITE(129874), t199252, uint32_t(4)); }); });
(void)({ const Value t199254[] = {P14_86686, Q2_86687, Value(66.0), Value(74.6), TX(1355), Value(0.42)}; call(G.band3_3763, undefined, t199254, uint32_t(6)); });
(void)({ const Value t199255 = P14_86686; ({ const Value t199256[] = {({ const Value t199257[] = {TX(9661)}; call(G.m_3758, undefined, t199257, uint32_t(1)); }), Value(60.0), Value(67.0), listed({listed({Value(0.0), TX(1416), Value(0.0)}), listed({Value(1.0), TX(1766), Value(0.45)})})}; invoke(t199255, NM(236), SITE(129875), t199256, uint32_t(4)); }); });
(void)({ const Value t199258 = P14_86686; ({ const Value t199259[] = {({ const Value t199260[] = {TX(9662)}; call(G.s_3757, undefined, t199260, uint32_t(1)); }), Value(47.0), Value(66.6), listed({listed({Value(0.0), TX(1416), Value(0.06)}), listed({Value(0.6), TX(1416), Value(0.3)}), listed({Value(1.0), TX(1766), Value(0.4)})})}; invoke(t199258, NM(1806), SITE(129876), t199259, uint32_t(4)); }); });
(void)({ const Value t199261 = P14_86686; ({ const Value t199262[] = {({ const Value t199263[] = {TX(9663)}; call(G.m_3758, undefined, t199263, uint32_t(1)); }), Value(45.6), Value(49.0), listed({listed({Value(0.0), TX(1355), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t199261, NM(236), SITE(129877), t199262, uint32_t(4)); }); });
(void)({ const Value t199264 = P14_86686; ({ const Value t199265[] = {({ const Value t199266[] = {TX(9664)}; call(G.s_3757, undefined, t199266, uint32_t(1)); }), Value(0.35), TX(2505), Value(0.5)}; invoke(t199264, NM(183), SITE(129878), t199265, uint32_t(4)); }); });
(void)({ const Value t199267 = P14_86686; ({ const Value t199268[] = {Value(0.0), Value(57.6), Value(33.0), Value(16.5)}; invoke(t199267, NM(573), SITE(129879), t199268, uint32_t(4)); }); });
(void)({ const Value t199269[] = {P14_86686, Q2_86687, Value(34.0), Value(42.0), TX(1355), Value(0.3)}; call(G.band3_3763, undefined, t199269, uint32_t(6)); });
(void)({ const Value t199270 = P14_86686; ({ const Value t199271[] = {({ const Value t199272[] = {TX(9665)}; call(G.s_3757, undefined, t199272, uint32_t(1)); }), TX(1424)}; invoke(t199270, NM(181), SITE(129880), t199271, uint32_t(2)); }); });
(void)({ const Value t199273 = P14_86686; ({ const Value t199274[] = {Value((-53.0)), Value(28.6), Value(5.4), Value(3.9), Value(false)}; invoke(t199273, NM(743), SITE(129881), t199274, uint32_t(5)); }); });
(void)({ const Value t199275 = P14_86686; ({ const Value t199276[] = {({ const Value t199277[] = {Value((-53.0)), Value(28.6), Value(5.0), Value(3.5)}; call(G.ring3_3760, undefined, t199277, uint32_t(4)); }), Value(0.5), TX(1423), Value(0.9)}; invoke(t199275, NM(183), SITE(129882), t199276, uint32_t(4)); }); });
if (!truthy(get(get(P14_86686, NM(112), SITE(129883)), NM(978), SITE(129884)))) {
{
Value W8_86696 = ({ const Value t199278[] = {TX(9666)}; call(G.m_3758, undefined, t199278, uint32_t(1)); });
(void)({ const Value t199279 = P14_86686; ({ const Value t199280[] = {W8_86696}; invoke(t199279, NM(181), SITE(129885), t199280, uint32_t(1)); }); });
(void)({ const Value t199281 = P14_86686; ({ const Value t199282[] = {W8_86696, Value(92.0), Value(123.0), listed({listed({Value(0.0), TX(1416), Value(0.1)}), listed({Value(0.7), TX(1416), Value(0.24)}), listed({Value(0.86), TX(1416), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.55)})})}; invoke(t199281, NM(236), SITE(129886), t199282, uint32_t(4)); }); });
(void)({ const Value t199283 = P14_86686; ({ const Value t199284[] = {W8_86696, Value(0.4), TX(2505), Value(0.75)}; invoke(t199283, NM(183), SITE(129887), t199284, uint32_t(4)); }); });
(void)({ const Value t199285 = P14_86686; ({ const Value t199286[] = {({ const Value t199287[] = {TX(9667)}; call(G.s_3757, undefined, t199287, uint32_t(1)); }), Value(0.35), TX(2505), Value(0.4)}; invoke(t199285, NM(1805), SITE(129888), t199286, uint32_t(4)); }); });
(void)({ const Value t199288 = P14_86686; ({ const Value t199289[] = {TX(9668), Value(0.3), TX(2505), Value(0.5)}; invoke(t199288, NM(1805), SITE(129889), t199289, uint32_t(4)); }); });
}
}
return undefined;
}
// function 121118
Value w14786(const Call& c) { (void)c;     const Value t201518 = listOf(c[0]); Value x_87002 = element(t201518, 0.0); Value y_87003 = element(t201518, 1.0); Value c2_87004 = element(t201518, 2.0); 
return listed({Value((-num(x_87002))), y_87003, c2_87004});
}
// function 121207
Value w14810(const Call& c) { (void)c;     Value p_87122 = c[0]; 
return element(p_87122, 1.0);
}
// c2 122967
Value f14871(double x_87432, double y_87433, double r_87434, Value k_87435, Value l_87436, Value P14_87425) { Globals& G = *now_; 
Value m3_87437 = (truthy(x_87432) ? TX(572) : TX(1346));
(void)({ const Value t205391 = P14_87425; const Value t205392 = element(t205391, m3_87437); ({ const Value t205393[] = {({ const Value t205394[] = {Value(x_87432), Value(y_87433), Value(r_87434)}; call(G.ov2_3786, undefined, t205394, uint32_t(3)); }), TX(1423)}; call(t205392, t205391, t205393, uint32_t(2)); }); });
(void)({ const Value t205395 = P14_87425; const Value t205396 = element(t205395, (truthy(x_87432) ? TX(10778) : TX(1356))); ({ const Value t205397[] = {({ const Value t205398[] = {Value(x_87432), Value(y_87433), Value(r_87434)}; call(G.ov2_3786, undefined, t205398, uint32_t(3)); }), Value((y_87433 - r_87434)), Value((y_87433 + r_87434)), listed({listed({Value(0.0), listed({Value(58.0), Value(64.0), Value(68.0)}), Value(0.9)}), listed({Value(0.5), TX(1423), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.5)})})}; call(t205396, t205395, t205397, uint32_t(4)); }); });
(void)({ const Value t205399 = P14_87425; const Value t205400 = element(t205399, (truthy(x_87432) ? TX(8822) : TX(3343))); ({ const Value t205401[] = {({ const Value t205402[] = {Value(x_87432), Value(y_87433), Value(r_87434)}; call(G.ov2_3786, undefined, t205402, uint32_t(3)); }), Value(0.35), TX(1424), Value(0.6)}; call(t205400, t205399, t205401, uint32_t(4)); }); });
(void)({ const Value t205403 = P14_87425; ({ const Value t205404[] = {k_87435, ({ const Value t205405[] = {Value(x_87432), Value(y_87433), Value((r_87434 * 0.82))}; call(G.ov2_3786, undefined, t205405, uint32_t(3)); }), l_87436}; invoke(t205403, NM(257), SITE(131957), t205404, uint32_t(3)); }); });
return undefined;
}
// function 124667
Value w14943(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_87820 = c.fn->held_()[0];  const Value t208280 = listOf(c[0]); Value c2_87822 = element(t208280, 0.0); Value x_87823 = element(t208280, 1.0); Value i_87824 = c[1]; 
(void)({ const Value t208281 = P14_87820; ({ const Value t208282[] = {glue({TX(1643), x_87823, TX(11369)}), Value(0.5), TX(2532), Value(0.7)}; invoke(t208281, NM(183), SITE(133048), t208282, uint32_t(4)); }); });
(void)({ const Value t208283 = P14_87820; ({ const Value t208284[] = {({ const Value t208285[] = {x_87823, Value(((-22.2) - (Jmod(num(i_87824), 2.0) * 0.6))), Value(1.2), Value(1.8), Value(0.3)}; call(G.box7_3836, undefined, t208285, uint32_t(5)); }), c2_87822}; invoke(t208283, NM(181), SITE(133049), t208284, uint32_t(2)); }); });
return undefined;
}
// draw 126062
Value w15014(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88210 = c[0]; 
Value c2_88211 = listed({Value(44.0), Value(47.0), Value(50.0)});
(void)f15015(TX(11856), P14_88210, c2_88211);
(void)f15015(TX(11857), P14_88210, c2_88211);
(void)({ const Value t210719 = P14_88210; ({ const Value t210720[] = {TX(11858), Value(1.8), c2_88211, Value(1.0)}; invoke(t210719, NM(1805), SITE(133998), t210720, uint32_t(4)); }); });
(void)({ const Value t210721[] = {P14_88210, Value(18.2), Value(3.0), listed({Value(28.0), Value(30.0), Value(32.0)}), listed({Value(108.0), Value(112.0), Value(115.0)})}; call(G.rim3_3878, undefined, t210721, uint32_t(5)); });
(void)({ const Value t210722 = P14_88210; ({ const Value t210723[] = {({ const Value t210724[] = {Value(0.0), Value(0.0), Value(6.6)}; call(G.el_3868, undefined, t210724, uint32_t(3)); }), listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t210722, NM(181), SITE(133999), t210723, uint32_t(2)); }); });
(void)({ const Value t210725 = P14_88210; ({ const Value t210726[] = {({ const Value t210727[] = {Value(0.0), Value(0.0), Value(6.6)}; call(G.el_3868, undefined, t210727, uint32_t(3)); }), Value((-6.6)), Value(6.6), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(1.0), listed({Value(110.0), Value(115.0), Value(119.0)}), Value(0.35)})})}; invoke(t210725, NM(236), SITE(134000), t210726, uint32_t(4)); }); });
(void)({ const Value t210728 = P14_88210; ({ const Value t210729[] = {({ const Value t210730[] = {Value(0.0), Value(0.0), Value(6.6)}; call(G.el_3868, undefined, t210730, uint32_t(3)); }), Value(0.35), TX(1424), Value(0.8)}; invoke(t210728, NM(183), SITE(134001), t210729, uint32_t(4)); }); });
{ double i_88214 = 0.0;
for (; (i_88214 < 6.0); (i_88214 = (i_88214 + 1.0))) {
{
double q2_88215 = (((30.0 + (i_88214 * 60.0)) * M_PI) / 180.0);
(void)({ const Value t210732 = P14_88210; ({ const Value t210733[] = {({ const Value t210734[] = {Value((std::cos(q2_88215) * 5.0)), Value((std::sin(q2_88215) * 5.0)), Value(0.65)}; call(G.el_3868, undefined, t210734, uint32_t(3)); }), listed({Value(150.0), Value(140.0), Value(122.0)})}; invoke(t210732, NM(181), SITE(134002), t210733, uint32_t(2)); }); });
}
} }
(void)({ const Value t210735 = P14_88210; ({ const Value t210736[] = {({ const Value t210737[] = {Value(0.0), Value(0.0), Value(3.3)}; call(G.el_3868, undefined, t210737, uint32_t(3)); }), TX(1424)}; invoke(t210735, NM(181), SITE(134003), t210736, uint32_t(2)); }); });
(void)({ const Value t210738 = P14_88210; ({ const Value t210739[] = {({ const Value t210740[] = {Value(0.0), Value(0.0), Value(3.3)}; call(G.el_3868, undefined, t210740, uint32_t(3)); }), Value(0.35), listed({Value(92.0), Value(96.0), Value(100.0)}), Value(0.7)}; invoke(t210738, NM(183), SITE(134004), t210739, uint32_t(4)); }); });
return undefined;
}
// p 127352
Value f15069(double r_88574, double t_88575, double c2_88570, double s2_88571) { 
return glue({({ const Value t212875 = Value(((r_88574 * c2_88570) - (t_88575 * s2_88571))); ({ const Value t212876[] = {Value(2.0)}; invoke(t212875, NM(174), SITE(134844), t212876, uint32_t(1)); }); }), TX(1), ({ const Value t212877 = Value(((r_88574 * s2_88571) + (t_88575 * c2_88570))); ({ const Value t212878[] = {Value(2.0)}; invoke(t212877, NM(174), SITE(134845), t212878, uint32_t(1)); }); })});
}
// function 131059
Value w15269(const Call& c) { (void)c;     Value v_89801 = c[0]; 
return Value(Jround((num(v_89801) * 20.0)));
}
// s2 131070
Value f15273(Value l_89818) { 
return ({ const Value t219606 = l_89818; !truthy(t219606) ? t219606 : listed({element(l_89818, 0.0), element(l_89818, 1.0), element(l_89818, 2.0)}); });
}
// function 131521
Value w15344(const Call& c) { (void)c;   const Value n3_90092 = c.fn->held_()[0]; Box* on13_90095 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value up6_90094 = c.fn->held_()[2]; const Value q2_90093 = c.fn->held_()[3];  Value e_90096 = c[0]; 
for (Walk t220121(get(e_90096, NM(629), SITE(137595))); t220121.next();) { Value m3_90097 = t220121.now();
{
if (equal(element(m3_90097, 0.0), TX(205))) {
(void)(on13_90095->v = Value(equal(element(m3_90097, 1.0), n3_90092)));
} else {
if (truthy(on13_90095->v)) {
{
if (truthy(up6_90094)) {
(void)({ const bool t220122 = true; set(m3_90097, NM(635), Value(t220122), SITE(137596)); t220122; });
}
(void)({ const Value t220123 = q2_90093; ({ const Value t220124[] = {m3_90097}; invoke(t220123, NM(2), SITE(137597), t220124, uint32_t(1)); }); });
}
}
}
}
}
return undefined;
}
// function 132276
Value w15437(const Call& c) { (void)c;     Value a2_90494 = c[0]; Value b_90495 = c[1]; 
return Value(({ Value t221205 = get(b_90495, NM(95), SITE(138552)); (num(t221205) - num(get(a2_90494, NM(95), SITE(138553)))); }));
}
// VS 132824
Value w15473(const Call& c) { (void)c;     Value attr_90852 = c[0]; Value out10_90853 = c[1]; Value body3_90854 = c[2]; 
return glue({TX(13405), attr_90852, TX(13406), ({ const Value t221985 = out10_90853; ({ const Value t221986[] = {regex(TX(13407), "g"), TX(2743)}; invoke(t221985, NM(1537), SITE(139176), t221986, uint32_t(2)); }); }), TX(13408), body3_90854, TX(13409)});
}
// place 133224
Value w15495(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_90983 = c[0]; Value K_90984 = c[1]; Value s2_90985 = c[2]; Value own8_90986 = c[3]; 
Value w_90987 = get(A3_90983, NM(4), SITE(139601)); Value t_90988 = get(A3_90983, NM(1433), SITE(139602)); Value l_90989 = get(self, NM(183), SITE(139603));
(void)({ const double t222426 = 0.0; set(l_90989, NM(54), Value(t222426), SITE(139604)); t222426; });
Value land_90990 = get(get(w_90987, NM(78), SITE(139605)), NM(49), SITE(139606)); Value H6_90991 = Value(function(w15496, "H6", 1, {w_90987}, 2));
Value rolls_90992 = Value(function(w15497, "rolls", 1, {self}, 2));
for (Walk t222427(get(get(self, NM(830), SITE(139607)), NM(183), SITE(139608))); t222427.next();) { Value o_90998 = t222427.now();
{
double d_90999 = (num(get(o_90998, NM(77), SITE(139609))) - num(s2_90985));
if (((d_90999 < (-14.0)) || (d_90999 > 1500.0))) {
continue;
}
(void)({ const Value t222428[] = {o_90998}; call(rolls_90992, undefined, t222428, uint32_t(1)); });
const Value t222430 = listOf(({ const Value t222429[] = {o_90998, land_90990}; call(G.keyOf_4073, undefined, t222429, uint32_t(2)); })); Value key7_91000 = element(t222430, 0.0); Value spec_91001 = element(t222430, 1.0);
Value parts4_91002 = ({ const Value t222431 = get(A3_90983, NM(1668), SITE(139610)); ({ const Value t222432[] = {key7_91000, spec_91001}; invoke(t222431, NM(930), SITE(139611), t222432, uint32_t(2)); }); });
if (!truthy(parts4_91002)) {
continue;
}
Value aside6_91003 = ({ double t222439 = (-(num(({ const Value t222433 = w_90987; ({ const Value t222434[] = {get(o_90998, NM(77), SITE(139612)), get(o_90998, NM(53), SITE(139613)), get(o_90998, NM(114), SITE(139614))}; invoke(t222433, NM(108), SITE(139615), t222434, uint32_t(3)); }); })) - 30.0)); add(Value(t222439), ({ const Value t222438 = ({ Value t222436; t222436 = get(({ const Value t222437 = get(o_90998, NM(1440), SITE(139616)); if (t222437.none()) goto L222435; get(t222437, NM(221), SITE(139617)); }), NM(84), SITE(139618)); L222435: t222436; }); truthy(t222438) ? t222438 : Value(0.0); })); }); Value bad_91004 = ({ Value t222441; t222441 = ({ const Value t222442 = get(o_90998, NM(1440), SITE(139619)); if (t222442.none()) goto L222440; get(t222442, NM(221), SITE(139620)); }); L222440: t222441; }); Value own__91005 = ({ const Value t222444 = o_90998; Value t222443 = get(t222444, NM(3309), SITE(139621)); if (!truthy(t222443)) { t222443 = Value(object()); set(t222444, NM(3309), t222443, SITE(139622)); } t222443; }); Value st4_91006 = ({ const Value t222445[] = {o_90998, Value(function(w15498, "", 0, {o_90998, H6_90991}, 2))}; call(G.sure_4072, undefined, t222445, uint32_t(2)); });
if (!truthy(st4_91006)) {
continue;
}
if (({ Value t222446 = get(own__91005, NM(123), SITE(139623)); !equal(t222446, get(self, NM(123), SITE(139624))); })) {
{
(void)({ const Value t222447 = get(self, NM(123), SITE(139625)); set(own__91005, NM(123), t222447, SITE(139626)); t222447; });
(void)({ Value t222458 = get(o_90998, NM(77), SITE(139627)); Value t222459 = get(o_90998, NM(114), SITE(139628)); double t222460 = (0.28 * num(get(element(parts4_91002, 0.0), NM(58), SITE(139629)))); Value t222461 = get(self, NM(2413), SITE(139630)); double t222462 = ({ double t222452 = ({ double t222451 = Jpow(num(({ const Value t222448 = get(o_90998, NM(167), SITE(139631)); truthy(t222448) ? t222448 : Value(0.0); })), 2.0); (t222451 * num(get(({ const Value t222449 = t_90988; ({ const Value t222450[] = {get(o_90998, NM(77), SITE(139632)), Value(object())}; invoke(t222449, NM(53), SITE(139633), t222450, uint32_t(2)); }); }), NM(135), SITE(139634)))); }); (t222452 * num(get(o_90998, NM(114), SITE(139635)))); }); Value t222463 = ({ const Value t222453 = get(o_90998, NM(95), SITE(139636)); truthy(t222453) ? t222453 : Value(0.0); }); Value t222464 = (truthy(get(o_90998, NM(1393), SITE(139641))) ? ({ const Value t222454 = G.BIKES2_4068; ({ const Value t222455[] = {get(o_90998, NM(135), SITE(139637))}; invoke(t222454, NM(57), SITE(139638), t222455, uint32_t(1)); }); }) : ({ const Value t222456 = G.TWO2_4069; ({ const Value t222457[] = {get(o_90998, NM(135), SITE(139639))}; invoke(t222456, NM(57), SITE(139640), t222457, uint32_t(1)); }); })); f501(own__91005, t222458, aside6_91003, t222459, t222460, t222461, t222462, t222463, t222464, element(parts4_91002, 1.0)); });
if (truthy(get(o_90998, NM(2755), SITE(139642)))) {
{
(void)({ const Value t222465 = own__91005; const Value t222467 = get(t222465, NM(544), SITE(139643)); const Value t222468 = add(t222467, Value(({ double t222469 = (0.09 * num(get(o_90998, NM(2755), SITE(139644)))); (t222469 * num(get(o_90998, NM(114), SITE(139645)))); }))); set(t222465, NM(544), t222468, SITE(139646)); t222468; });
(void)({ const double t222470 = 0.0; set(o_90998, NM(2755), Value(t222470), SITE(139647)); t222470; });
}
}
Value g_91007 = get(o_90998, NM(608), SITE(139648));
if (truthy(({ const Value t222472 = g_91007; !truthy(t222472) ? t222472 : Value(({ Value t222471 = get(g_91007, NM(53), SITE(139649)); equal(t222471, get(get(self, NM(830), SITE(139650)), NM(123), SITE(139651))); })); }))) {
{
(void)({ const Value t222473 = get(g_91007, NM(602), SITE(139652)); set(own__91005, NM(602), t222473, SITE(139653)); t222473; });
(void)({ const Value t222474 = get(g_91007, NM(603), SITE(139654)); set(own__91005, NM(603), t222474, SITE(139655)); t222474; });
(void)({ const Value t222475 = get(g_91007, NM(534), SITE(139656)); set(own__91005, NM(534), t222475, SITE(139657)); t222475; });
}
}
}
}
(void)({ const Value t222476 = parts4_91002; ({ const Value t222477[] = {Value(function(w15499, "", 2, {st4_91006, o_90998, t_90988, aside6_91003, own__91005, l_90989, s2_90985, bad_91004}, 2))}; invoke(t222476, NM(21), SITE(139658), t222477, uint32_t(1)); }); });
}
}
Value G16_90993 = (truthy(({ const bool t222479 = ({ Value t222478 = get(get(self, NM(830), SITE(139661)), NM(183), SITE(139662)); equal(t222478, ({ 0.0; undefined; })); }); t222479 ? Value(t222479) : get(w_90987, NM(92), SITE(139663)); })) ? null : get(get(K_90984, NM(78), SITE(139659)), NM(1399), SITE(139660))); Value here3_90994 = ({ const Value t222484 = G16_90993; !truthy(t222484) ? t222484 : ({ const Value t222482 = ({ const Value t222480 = w_90987; ({ const Value t222481[] = {Value((num(s2_90985) - 260.0)), add(s2_90985, Value(900.0))}; invoke(t222480, NM(74), SITE(139664), t222481, uint32_t(2)); }); }); ({ const Value t222483[] = {Value(function(w15500, "", 1, {}, 2))}; invoke(t222482, NM(52), SITE(139665), t222483, uint32_t(1)); }); }); });
if (truthy(here3_90994)) {
for (Walk t222485(here3_90994); t222485.next();) { Value i_91016 = t222485.now();
for (Walk t222486(({ Arr* t222487 = array(2); spread(t222487, f3916(w_90987, i_91016)); spread(t222487, (equal(get(G16_90993, NM(110), SITE(139667)), i_91016) ? get(G16_90993, NM(183), SITE(139666)) : Value(array()))); Value{t222487}; })); t222486.next();) { Value o_91017 = t222486.now();
{
double d_91018 = (num(get(o_91017, NM(77), SITE(139668))) - num(s2_90985));
if (((d_91018 < (-14.0)) || (d_91018 > 900.0))) {
continue;
}
(void)({ const Value t222488[] = {o_91017}; call(rolls_90992, undefined, t222488, uint32_t(1)); });
const Value t222492 = listOf(({ const Value t222490 = o_91017; Value t222489 = get(t222490, NM(3304), SITE(139669)); if (!truthy(t222489)) { t222489 = ({ const Value t222491[] = {o_91017, land_90990}; call(G.specOf_3987, undefined, t222491, uint32_t(2)); }); set(t222490, NM(3304), t222489, SITE(139670)); } t222489; })); Value key7_91019 = element(t222492, 0.0); Value spec_91020 = element(t222492, 1.0); Value parts4_91021 = ({ const Value t222493 = get(A3_90983, NM(1668), SITE(139671)); ({ const Value t222494[] = {key7_91019, spec_91020}; invoke(t222493, NM(930), SITE(139672), t222494, uint32_t(2)); }); });
if (!truthy(parts4_91021)) {
continue;
}
bool still12_91022 = ((less(get(o_91017, NM(854), SITE(139673)), Value(20.0), 1) && equal(get(o_91017, NM(122), SITE(139674)), Value(99.0))) && !truthy(get(o_91017, NM(2823), SITE(139675)))); Value st4_91023 = ({ const Value t222495[] = {o_91017, Value(function(w15501, "", 0, {o_91017, H6_90991}, 2))}; call(G.sure_4072, undefined, t222495, uint32_t(2)); }); Value lie2_91024 = (still12_91022 ? Value(0.0) : ({ const Value t222496[] = {Value(({ Value t222497 = get(o_91017, NM(77), SITE(139676)); (num(t222497) - num(get(i_91016, NM(77), SITE(139677)))); })), get(o_91017, NM(854), SITE(139678))}; call(G.slope_1011, undefined, t222496, uint32_t(2)); }));
if (truthy(st4_91023)) {
(void)({ const Value t222498 = parts4_91021; ({ const Value t222499[] = {Value(function(w15502, "", 2, {st4_91023, Value(still12_91022), o_91017, t_90988, i_91016, l_90989, s2_90985, H6_90991, lie2_91024, w_90987}, 2))}; invoke(t222498, NM(21), SITE(139679), t222499, uint32_t(1)); }); });
}
}
}
}
}
if (!truthy(get(w_90987, NM(92), SITE(139680)))) {
(void)({ const Value t222500 = self; ({ const Value t222501[] = {A3_90983, K_90984, s2_90985, H6_90991}; invoke(t222500, NM(1362), SITE(139681), t222501, uint32_t(4)); }); });
}
(void)({ const Value t222502 = l_90989; ({ const Value t222503[] = {Value(function(w15503, "", 2, {}, 2))}; invoke(t222502, NM(67), SITE(139682), t222503, uint32_t(1)); }); });
if (truthy(own8_90986)) {
{
Value W8_91033 = get(own8_90986, NM(1440), SITE(139683)); Value b_91034 = ({ Value t222505; t222505 = ({ const Value t222506 = W8_91033; if (t222506.none()) goto L222504; get(t222506, NM(221), SITE(139684)); }); L222504: t222505; }); Value gone2_91035 = (truthy(({ const Value t222515 = ({ const Value t222514 = ({ const Value t222513 = W8_91033; !truthy(t222513) ? t222513 : ({ Value t222511; t222511 = ({ const Value t222512 = get(W8_91033, NM(509), SITE(139689)); if (t222512.none()) goto L222510; get(t222512, NM(1982), SITE(139690)); }); L222510: t222511; }); }); !truthy(t222514) ? t222514 : get(get(W8_91033, NM(509), SITE(139691)), NM(1659), SITE(139692)); }); !truthy(t222515) ? t222515 : Value(equal(get(get(W8_91033, NM(128), SITE(139693)), NM(56), SITE(139694)), TX(1226))); })) ? ({ const Value t222507 = get(A3_90983, NM(1668), SITE(139685)); ({ const Value t222508[] = {add(get(own8_90986, NM(193), SITE(139686)), TX(1395)), ({ Obj* t222509 = object(2); copyInto(t222509, get(own8_90986, NM(2211), SITE(139687))); t222509->put(NM(540), Value(true)); Value{t222509}; })}; invoke(t222507, NM(930), SITE(139688), t222508, uint32_t(2)); }); }) : null); Value left_91036 = (truthy(({ const Value t222522 = get(own8_90986, NM(1448), SITE(139699)); !truthy(t222522) ? t222522 : ({ const Value t222521 = get(({ Value t222519 = G.ART_1315; element(t222519, get(get(own8_90986, NM(2211), SITE(139700)), NM(1393), SITE(139701))); }), NM(371), SITE(139702)); truthy(t222521) ? t222521 : get(({ Value t222520 = G.ART_1315; element(t222520, get(get(own8_90986, NM(2211), SITE(139703)), NM(1393), SITE(139704))); }), NM(1092), SITE(139705)); }); })) ? ({ const Value t222516 = get(A3_90983, NM(1668), SITE(139695)); ({ const Value t222517[] = {add(get(own8_90986, NM(193), SITE(139696)), TX(1395)), ({ Obj* t222518 = object(2); copyInto(t222518, get(own8_90986, NM(2211), SITE(139697))); t222518->put(NM(540), Value(true)); Value{t222518}; })}; invoke(t222516, NM(930), SITE(139698), t222517, uint32_t(2)); }); }) : null); Value parts4_91037 = ({ const Value t222526 = ({ const Value t222523 = gone2_91035; truthy(t222523) ? t222523 : left_91036; }); truthy(t222526) ? t222526 : ({ const Value t222524 = get(A3_90983, NM(1668), SITE(139706)); ({ const Value t222525[] = {get(own8_90986, NM(193), SITE(139707)), get(own8_90986, NM(2211), SITE(139708))}; invoke(t222524, NM(930), SITE(139709), t222525, uint32_t(2)); }); }); });
if (truthy(({ const Value t222528 = ({ const Value t222527 = W8_91033; !truthy(t222527) ? t222527 : Value(equal(get(get(W8_91033, NM(128), SITE(139710)), NM(56), SITE(139711)), TX(1226))); }); !truthy(t222528) ? t222528 : get(own8_90986, NM(2605), SITE(139712)); }))) {
(void)({ const Value t222529 = get(A3_90983, NM(1668), SITE(139713)); ({ const Value t222530[] = {add(get(own8_90986, NM(193), SITE(139714)), TX(1395)), ({ Obj* t222531 = object(2); copyInto(t222531, get(own8_90986, NM(2211), SITE(139715))); t222531->put(NM(540), Value(true)); Value{t222531}; })}; invoke(t222529, NM(930), SITE(139716), t222530, uint32_t(2)); }); });
}
Value at14_91038 = ({ const Value t222532 = t_90988; ({ const Value t222533[] = {s2_90985, Value(object())}; invoke(t222532, NM(53), SITE(139717), t222533, uint32_t(2)); }); }); double g_91039 = std::atan((({ Value t222534 = f15496(add(s2_90985, Value(1.5)), w_90987); (num(t222534) - num(f15496(Value((num(s2_90985) - 1.5)), w_90987))); }) / 3.0));
(void)({ const Value t222587 = ({ const Value t222586 = parts4_91037; !truthy(t222586) ? t222586 : made(SHAPE(2150), {null, element(parts4_91037, 0.0), Value(0.0), ({ Value t222536; t222536 = ({ const Value t222537 = W8_91033; if (t222537.none()) goto L222535; ({ const Value t222538[] = {element(parts4_91037, 0.0)}; invoke(t222537, NM(3310), SITE(139718), t222538, uint32_t(1)); }); }); L222535: t222536; }), ({ Value t222545 = get(at14_91038, NM(7), SITE(139719)); add(t222545, Value(({ double t222544 = std::cos(num(get(at14_91038, NM(95), SITE(139720)))); (t222544 * num(({ Value t222543 = get(self, NM(84), SITE(139721)); add(t222543, ({ const Value t222542 = ({ Value t222540; t222540 = ({ const Value t222541 = b_91034; if (t222541.none()) goto L222539; get(t222541, NM(84), SITE(139722)); }); L222539: t222540; }); truthy(t222542) ? t222542 : Value(0.0); })); }))); }))); }), ({ Value t222553 = ({ Value t222552 = ({ Value t222547 = get(at14_91038, NM(8), SITE(139723)); add(t222547, ({ const Value t222546 = get(own8_90986, NM(635), SITE(139724)); truthy(t222546) ? t222546 : Value(0.0); })); }); add(t222552, ({ const Value t222551 = ({ Value t222549; t222549 = ({ const Value t222550 = b_91034; if (t222550.none()) goto L222548; get(t222550, NM(635), SITE(139725)); }); L222548: t222549; }); truthy(t222551) ? t222551 : Value(0.0); })); }); add(t222553, get(self, NM(3306), SITE(139726))); }), ({ Value t222560 = get(at14_91038, NM(108), SITE(139727)); add(t222560, Value(({ double t222559 = std::sin(num(get(at14_91038, NM(95), SITE(139728)))); (t222559 * num(({ Value t222558 = get(self, NM(84), SITE(139729)); add(t222558, ({ const Value t222557 = ({ Value t222555; t222555 = ({ const Value t222556 = b_91034; if (t222556.none()) goto L222554; get(t222556, NM(84), SITE(139730)); }); L222554: t222555; }); truthy(t222557) ? t222557 : Value(0.0); })); }))); }))); }), ({ Value t222568 = ({ Value t222563 = ({ Value t222561 = get(at14_91038, NM(95), SITE(139731)); add(t222561, get(self, NM(363), SITE(139732))); }); add(t222563, ({ const Value t222562 = get(own8_90986, NM(1994), SITE(139733)); truthy(t222562) ? t222562 : Value(0.0); })); }); add(t222568, ({ const Value t222567 = ({ Value t222565; t222565 = ({ const Value t222566 = b_91034; if (t222566.none()) goto L222564; get(t222566, NM(602), SITE(139734)); }); L222564: t222565; }); truthy(t222567) ? t222567 : Value(0.0); })); }), ({ Value t222575 = ({ Value t222570 = add(Value(g_91039), get(self, NM(604), SITE(139735))); add(t222570, ({ const Value t222569 = get(own8_90986, NM(169), SITE(139736)); truthy(t222569) ? t222569 : Value(0.0); })); }); add(t222575, ({ const Value t222574 = ({ Value t222572; t222572 = ({ const Value t222573 = b_91034; if (t222573.none()) goto L222571; get(t222573, NM(169), SITE(139737)); }); L222571: t222572; }); truthy(t222574) ? t222574 : Value(0.0); })); }), ({ Value t222583 = ({ Value t222578 = ({ Value t222576 = get(self, NM(544), SITE(139738)); add(t222576, get(self, NM(3305), SITE(139739))); }); add(t222578, ({ const Value t222577 = get(own8_90986, NM(544), SITE(139740)); truthy(t222577) ? t222577 : Value(0.0); })); }); add(t222583, ({ const Value t222582 = ({ Value t222580; t222580 = ({ const Value t222581 = b_91034; if (t222581.none()) goto L222579; get(t222581, NM(544), SITE(139741)); }); L222579: t222580; }); truthy(t222582) ? t222582 : Value(0.0); })); }), ({ const Value t222584 = get(own8_90986, NM(535), SITE(139742)); truthy(t222584) ? t222584 : Value(0.0); }), Value(!!truthy(get(own8_90986, NM(533), SITE(139743)))), ({ const Value t222585 = get(own8_90986, NM(204), SITE(139744)); truthy(t222585) ? t222585 : Value(0.0); })}); }); set(self, NM(846), t222587, SITE(139745)); t222587; });
}
} else {
(void)({ const Value t222588 = null; set(self, NM(846), t222588, SITE(139746)); t222588; });
}
(void)({ const Value t222589 = get(A3_90983, NM(1668), SITE(139747)); invoke(t222589, NM(2222), SITE(139748), nullptr, uint32_t(0)); });
return undefined;
}
// all6 134503
Value f15623(Value edge5_91651, Value gl_91645, Value O2_91642, Value lit6_91641) { 
for (Walk t224419(edge5_91651); t224419.next();) { Value q2_91663 = t224419.now();
{
(void)({ const Value t224420 = gl_91645; ({ const Value t224421[] = {TX(2491), ({ const Value t224422[] = {q2_91663}; call(O2_91642, undefined, t224422, uint32_t(1)); })}; invoke(t224420, NM(179), SITE(141353), t224421, uint32_t(2)); }); });
for (Walk t224423(get(q2_91663, NM(440), SITE(141354))); t224423.next();) { Value i_91664 = t224423.now();
if (truthy(({ Value t224425; t224425 = ({ const Value t224426 = i_91664; if (t224426.none()) goto L224424; get(t224426, NM(444), SITE(141355)); }); L224424: t224425; }))) {
(void)f15619(i_91664, gl_91645, lit6_91641);
}
}
}
}
return undefined;
}
// box 134970
Value w15675(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value b0_92043 = c[0]; Value h0_92044 = c[1]; Value b1_92045 = c[2]; Value h1_92046 = c[3]; Value t225230 = c[4]; if (t225230.undef()) t225230 = Value(1.0); Value r_92047 = t225230; 
double x_92048 = Jmin(num(r_92047), ((num(b1_92045) - num(b0_92043)) / 2.01)); double y_92049 = Jmin(num(r_92047), ((num(h1_92046) - num(h0_92044)) / 2.01));
return ({ const Value t225231 = listed({listed({add(b0_92043, Value(x_92048)), h0_92044}), listed({Value((num(b1_92045) - x_92048)), h0_92044}), listed({Value((num(b1_92045) - (x_92048 * 0.29))), add(h0_92044, Value((y_92049 * 0.29)))}), listed({b1_92045, add(h0_92044, Value(y_92049))}), listed({b1_92045, Value((num(h1_92046) - y_92049))}), listed({Value((num(b1_92045) - (x_92048 * 0.29))), Value((num(h1_92046) - (y_92049 * 0.29)))}), listed({Value((num(b1_92045) - x_92048)), h1_92046}), listed({add(b0_92043, Value(x_92048)), h1_92046}), listed({add(b0_92043, Value((x_92048 * 0.29))), Value((num(h1_92046) - (y_92049 * 0.29)))}), listed({b0_92043, Value((num(h1_92046) - y_92049))}), listed({b0_92043, add(h0_92044, Value(y_92049))}), listed({add(b0_92043, Value((x_92048 * 0.29))), add(h0_92044, Value((y_92049 * 0.29)))})}); ({ const Value t225232[] = {Value(function(w15676, "", 2, {}, 2))}; invoke(t225231, NM(16), SITE(142009), t225232, uint32_t(1)); }); });
}
// ln 135019
Value w15694(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value a2_92130 = c[0]; 
return ({ const Value t225406[] = {({ const Value t225407 = a2_92130; ({ const Value t225408[] = {Value(function(w15695, "", 1, {self}, 2))}; invoke(t225407, NM(16), SITE(142102), t225408, uint32_t(1)); }); }), Value(false)}; call(G.curve3_4127, undefined, t225406, uint32_t(2)); });
}
// function 136859
Value w15830(const Call& c) { (void)c;   const double u_92668 = num(c.fn->held_()[0]);  Value v_92669 = c[0]; 
return Value((num(v_92669) - u_92668));
}
// function 137117
Value w15853(const Call& c) { Globals& G = *now_; (void)c;   const Value x_92753 = c.fn->held_()[0];  Value a2_92771 = c[0]; Value b_92772 = c[1]; Value r_92773 = c[2]; Value s2_92774 = c[3]; 
(void)({ const Value t228177 = x_92753; ({ const Value t228178[] = {add(a2_92771, r_92773), b_92772}; invoke(t228177, NM(166), SITE(143853), t228178, uint32_t(2)); }); });
(void)({ const Value t228179 = x_92753; ({ const Value t228180[] = {a2_92771, b_92772, r_92773, s2_92774, Value(0.0), Value(0.0), Value(G.TAU60_4180)}; invoke(t228179, NM(160), SITE(143854), t228180, uint32_t(7)); }); });
return undefined;
}
// truck 140046
Value w16057(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_93946 = c[0]; Value v_93947 = c[1]; 
Value r_93948 = get(self, NM(2095), SITE(146637));
if (!truthy(r_93948)) {
return undefined;
}
Value k_93949 = get(v_93947, NM(135), SITE(146638)); Value y_93950 = get(v_93947, NM(8), SITE(146639)); Value X_93951 = ({ const Value t231641 = v_93947; ({ const Value t231642[] = {get(r_93948, NM(7), SITE(146640))}; invoke(t231641, NM(83), SITE(146641), t231642, uint32_t(1)); }); });
if ((less(X_93951, Value((-20.0)), 0) || ({ double t231643 = (num(X_93951) - (7.0 * num(k_93949))); less(Value(t231643), get(v_93947, NM(4), SITE(146642)), 1); }))) {
return undefined;
}

Value Tn_93954 = ({ const Value t231644 = get(self, NM(284), SITE(146643)); truthy(t231644) ? t231644 : Value(function(w16060, "", 1, {}, 2)); });
(void)({ const Value t231646 = ({ const Value t231645 = get(self, NM(2547), SITE(146644)); truthy(t231645) ? t231645 : G.EDGE4_4247; }); set(x_93946, NM(158), t231646, SITE(146645)); t231646; });
(void)({ const Value t231648 = ({ const Value t231647[] = {TX(13758)}; call(Tn_93954, undefined, t231647, uint32_t(1)); }); set(x_93946, NM(25), t231648, SITE(146646)); t231648; });
(void)({ const double t231649 = 1.2; set(x_93946, NM(162), Value(t231649), SITE(146647)); t231649; });
(void)({ const Value t231650 = x_93946; invoke(t231650, NM(159), SITE(146648), nullptr, uint32_t(0)); });
{ double i_93959 = 0.0;
for (; ({ double t231652 = i_93959; less(Value(t231652), lengthOf(G.TRUCK_4275, SITE(146649)), 0); }); (void)(i_93959 = (i_93959 + 2.0))) {
(void)({ const Value t231653 = x_93946; ({ const Value t231654[] = {Value(f16058(({ Value t231655 = G.TRUCK_4275; element(t231655, i_93959); }), X_93951, k_93949)), Value(f16059(({ Value t231656 = G.TRUCK_4275; element(t231656, (i_93959 + 1.0)); }), y_93950, k_93949))}; invoke(t231653, NM(165), SITE(146650), t231654, uint32_t(2)); }); });
} }
(void)({ const Value t231657 = x_93946; invoke(t231657, NM(164), SITE(146651), nullptr, uint32_t(0)); });
(void)({ const Value t231658 = x_93946; invoke(t231658, NM(161), SITE(146652), nullptr, uint32_t(0)); });
(void)({ const Value t231659 = x_93946; invoke(t231659, NM(163), SITE(146653), nullptr, uint32_t(0)); });
(void)({ const Value t231660 = x_93946; invoke(t231660, NM(159), SITE(146654), nullptr, uint32_t(0)); });
(void)({ const Value t231661 = x_93946; ({ const Value t231662[] = {Value(f16058(Value(3.75), X_93951, k_93949)), Value(f16059(Value(2.1), y_93950, k_93949))}; invoke(t231661, NM(166), SITE(146655), t231662, uint32_t(2)); }); });
(void)({ const Value t231663 = x_93946; ({ const Value t231664[] = {Value(f16058(Value(4.6), X_93951, k_93949)), Value(f16059(Value(2.1), y_93950, k_93949))}; invoke(t231663, NM(165), SITE(146656), t231664, uint32_t(2)); }); });
(void)({ const Value t231665 = x_93946; ({ const Value t231666[] = {Value(f16058(Value(5.02), X_93951, k_93949)), Value(f16059(Value(1.45), y_93950, k_93949))}; invoke(t231665, NM(165), SITE(146657), t231666, uint32_t(2)); }); });
(void)({ const Value t231667 = x_93946; ({ const Value t231668[] = {Value(f16058(Value(3.75), X_93951, k_93949)), Value(f16059(Value(1.45), y_93950, k_93949))}; invoke(t231667, NM(165), SITE(146658), t231668, uint32_t(2)); }); });
(void)({ const Value t231669 = x_93946; invoke(t231669, NM(164), SITE(146659), nullptr, uint32_t(0)); });
(void)({ const Value t231671 = ({ const Value t231670[] = {TX(13759)}; call(Tn_93954, undefined, t231670, uint32_t(1)); }); set(x_93946, NM(25), t231671, SITE(146660)); t231671; });
(void)({ const Value t231672 = x_93946; invoke(t231672, NM(161), SITE(146661), nullptr, uint32_t(0)); });
(void)({ const Value t231673 = x_93946; invoke(t231673, NM(163), SITE(146662), nullptr, uint32_t(0)); });
(void)({ const Value t231675 = ({ const Value t231674[] = {TX(13760)}; call(Tn_93954, undefined, t231674, uint32_t(1)); }); set(x_93946, NM(158), t231675, SITE(146663)); t231675; });
(void)({ const double t231676 = 1.6; set(x_93946, NM(162), Value(t231676), SITE(146664)); t231676; });
(void)({ const Value t231677 = x_93946; invoke(t231677, NM(159), SITE(146665), nullptr, uint32_t(0)); });
(void)({ const Value t231678 = x_93946; ({ const Value t231679[] = {Value(f16058(Value(2.3), X_93951, k_93949)), Value(f16059(Value(1.0), y_93950, k_93949))}; invoke(t231678, NM(166), SITE(146666), t231679, uint32_t(2)); }); });
(void)({ const Value t231680 = x_93946; ({ const Value t231681[] = {Value(f16058(Value(0.15), X_93951, k_93949)), Value(f16059(Value(2.1), y_93950, k_93949))}; invoke(t231680, NM(165), SITE(146667), t231681, uint32_t(2)); }); });
(void)({ const Value t231682 = x_93946; ({ const Value t231683[] = {Value(f16058(Value(1.2), X_93951, k_93949)), Value(f16059(Value(1.0), y_93950, k_93949))}; invoke(t231682, NM(165), SITE(146668), t231683, uint32_t(2)); }); });
(void)({ const Value t231684 = x_93946; ({ const Value t231685[] = {Value(f16058(Value(0.15), X_93951, k_93949)), Value(f16059(Value(2.1), y_93950, k_93949))}; invoke(t231684, NM(166), SITE(146669), t231685, uint32_t(2)); }); });
(void)({ const Value t231686 = x_93946; ({ const Value t231687[] = {Value(f16058(({ const Value t231688[] = {Value(0.15), Value((-0.5)), get(r_93948, NM(3479), SITE(146670))}; call(G.mix13_4207, undefined, t231688, uint32_t(3)); }), X_93951, k_93949)), Value(f16059(({ const Value t231689[] = {Value(1.7), Value((0.5 + (0.35 * num(get(r_93948, NM(635), SITE(146671)))))), get(r_93948, NM(3479), SITE(146672))}; call(G.mix13_4207, undefined, t231689, uint32_t(3)); }), y_93950, k_93949))}; invoke(t231686, NM(165), SITE(146673), t231687, uint32_t(2)); }); });
(void)({ const Value t231690 = x_93946; invoke(t231690, NM(163), SITE(146674), nullptr, uint32_t(0)); });
for (Walk t231691(listed({Value(1.25), Value(5.1)})); t231691.next();) { Value q2_93960 = t231691.now();
{
double a2_93961 = f16058(q2_93960, X_93951, k_93949); double b_93962 = f16059(Value(0.42), y_93950, k_93949); double R3_93963 = (0.42 * num(k_93949));
(void)({ const double t231692 = 1.1; set(x_93946, NM(162), Value(t231692), SITE(146675)); t231692; });
(void)({ const Value t231694 = ({ const Value t231693 = get(self, NM(2547), SITE(146676)); truthy(t231693) ? t231693 : G.EDGE4_4247; }); set(x_93946, NM(158), t231694, SITE(146677)); t231694; });
for (Walk t231695(listed({listed({Value(1.0), TX(233)}), listed({Value(0.6), TX(2627)}), listed({Value(0.46), TX(13761)}), listed({Value(0.2), TX(7057)})})); t231695.next();) { const Value t231696 = listOf(t231695.now()); Value m3_93964 = element(t231696, 0.0); Value c2_93965 = element(t231696, 1.0);
{
(void)({ const Value t231698 = ({ const Value t231697[] = {c2_93965}; call(Tn_93954, undefined, t231697, uint32_t(1)); }); set(x_93946, NM(25), t231698, SITE(146678)); t231698; });
(void)({ const Value t231699 = x_93946; invoke(t231699, NM(159), SITE(146679), nullptr, uint32_t(0)); });
(void)({ const Value t231700 = x_93946; ({ const Value t231701[] = {Value(a2_93961), Value(b_93962), Value((R3_93963 * num(m3_93964))), Value(0.0), Value(G.TAU62_4201)}; invoke(t231700, NM(175), SITE(146680), t231701, uint32_t(5)); }); });
(void)({ const Value t231702 = x_93946; invoke(t231702, NM(161), SITE(146681), nullptr, uint32_t(0)); });
if (less(m3_93964, Value(0.5), 1)) {
(void)({ const Value t231703 = x_93946; invoke(t231703, NM(163), SITE(146682), nullptr, uint32_t(0)); });
}
}
}
(void)({ const Value t231705 = ({ const Value t231704[] = {TX(233)}; call(Tn_93954, undefined, t231704, uint32_t(1)); }); set(x_93946, NM(25), t231705, SITE(146683)); t231705; });
{ double n3_93966 = 0.0;
for (; (n3_93966 < 6.0); (n3_93966 = (n3_93966 + 1.0))) {
{
Value u_93967 = ({ Value t231708 = get(r_93948, NM(4), SITE(146684)); add(t231708, Value((({ double t231707 = n3_93966; (t231707 * G.TAU62_4201); }) / 6.0))); });
(void)({ const Value t231709 = x_93946; invoke(t231709, NM(159), SITE(146685), nullptr, uint32_t(0)); });
(void)({ const Value t231710 = x_93946; ({ const Value t231711[] = {Value((a2_93961 + ((std::cos(num(u_93967)) * R3_93963) * 0.36))), Value((b_93962 + ((std::sin(num(u_93967)) * R3_93963) * 0.36))), Value((R3_93963 * 0.075)), Value(0.0), Value(G.TAU62_4201)}; invoke(t231710, NM(175), SITE(146686), t231711, uint32_t(5)); }); });
(void)({ const Value t231712 = x_93946; invoke(t231712, NM(161), SITE(146687), nullptr, uint32_t(0)); });
}
} }
}
}
double s2_93955 = std::sin((num(get(self, NM(123), SITE(146688))) * 9.0));
(void)({ const Value t231713 = ((s2_93955 > 0.0) ? get(G.C_30, NM(36), SITE(146689)) : TX(13762)); set(x_93946, NM(25), t231713, SITE(146690)); t231713; });
(void)({ const Value t231714 = x_93946; ({ const Value t231715[] = {Value(f16058(Value(4.2), X_93951, k_93949)), Value(f16059(Value(2.38), y_93950, k_93949)), Value((0.3 * num(k_93949))), Value((0.12 * num(k_93949)))}; invoke(t231714, NM(44), SITE(146691), t231715, uint32_t(4)); }); });
if ((s2_93955 > 0.4)) {
{
(void)({ const Value t231716 = get(G.C_30, NM(36), SITE(146692)); set(x_93946, NM(158), t231716, SITE(146693)); t231716; });
(void)({ const double t231717 = 0.5; set(x_93946, NM(45), Value(t231717), SITE(146694)); t231717; });
(void)({ const double t231718 = 1.0; set(x_93946, NM(162), Value(t231718), SITE(146695)); t231718; });
(void)({ const Value t231719 = x_93946; invoke(t231719, NM(159), SITE(146696), nullptr, uint32_t(0)); });
{ double d_93968 = (-1.0);
for (; (d_93968 < 2.0); (void)(d_93968 = (d_93968 + 2.0))) {
{
(void)({ const Value t231721 = x_93946; ({ const Value t231722[] = {Value(({ double t231723 = f16058(Value(4.05), X_93951, k_93949); (t231723 + ((d_93968 * 0.4) * num(k_93949))); })), Value(f16059(Value(2.45), y_93950, k_93949))}; invoke(t231721, NM(166), SITE(146697), t231722, uint32_t(2)); }); });
(void)({ const Value t231724 = x_93946; ({ const Value t231725[] = {Value(({ double t231726 = f16058(Value(4.05), X_93951, k_93949); (t231726 + ((d_93968 * 0.8) * num(k_93949))); })), Value(f16059(Value(2.6), y_93950, k_93949))}; invoke(t231724, NM(165), SITE(146698), t231725, uint32_t(2)); }); });
}
} }
(void)({ const Value t231727 = x_93946; invoke(t231727, NM(163), SITE(146699), nullptr, uint32_t(0)); });
(void)({ const double t231728 = 1.0; set(x_93946, NM(45), Value(t231728), SITE(146700)); t231728; });
}
}
return undefined;
}
// ease10 140219
Value w16069(const Call& c) { (void)c;     Value x_94041 = c[0]; 
return Value((less(x_94041, Value(0.0), 2) ? 0.0 : (less(x_94041, Value(1.0), 3) ? 1.0 : ({ double t231901 = (num(x_94041) * num(x_94041)); (t231901 * (3.0 - (2.0 * num(x_94041)))); }))));
}
// saw 142429
Value w16295(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(2313), SITE(149967)))) {
return undefined;
}
Value c2_95119 = ({ Value t235067 = get(get(self, NM(3526), SITE(149968)), NM(1391), SITE(149969)); element(t235067, get(self, NM(110), SITE(149970))); }); Value car3_95120 = ({ const Value t235068 = self; invoke(t235068, NM(930), SITE(149971), nullptr, uint32_t(0)); });
(void)({ const Value t235069 = get(self, NM(2313), SITE(149972)); ({ const Value t235070[] = {car3_95120, get(car3_95120, NM(1865), SITE(149973)), get(car3_95120, NM(2306), SITE(149974)), get(({ Value t235071 = get(c2_95119, NM(1337), SITE(149975)); element(t235071, get(get(get(self, NM(3526), SITE(149976)), NM(3550), SITE(149977)), NM(1337), SITE(149978))); }), NM(1862), SITE(149979))}; invoke(t235069, NM(307), SITE(149980), t235070, uint32_t(4)); }); });
return undefined;
}
// sound 143553
static Sleeper g16404(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value v_95434 = c[0]; 
if (!truthy(({ const Value t236414 = self; invoke(t236414, NM(3629), SITE(151239), nullptr, uint32_t(0)); }))) {
co_return undefined;
}
(void)({ const Value t236415 = self; invoke(t236415, NM(3449), SITE(151240), nullptr, uint32_t(0)); });
Value c2_95435 = get(self, NM(1992), SITE(151241)); Value p_95436 = get(v_95434, NM(221), SITE(151242)); Value t0_95437 = get(self, NM(122), SITE(151243)); Value buf2_95438 = (co_await Wait{({ const Value t236416 = self; ({ const Value t236417[] = {get(v_95434, NM(49), SITE(151244))}; invoke(t236416, NM(3647), SITE(151245), t236417, uint32_t(1)); }); })});
if (truthy(({ const Value t236422 = ({ const Value t236421 = ({ const Value t236419 = ({ const bool t236418 = (!truthy(buf2_95438) || !equal(c2_95435, get(self, NM(1992), SITE(151246)))); t236418 ? Value(t236418) : get(v_95434, NM(2132), SITE(151247)); }); truthy(t236419) ? t236419 : Value(((num(get(self, NM(122), SITE(151248))) - num(t0_95437)) > 1.3)); }); truthy(t236421) ? t236421 : Value(!truthy(({ const Value t236420 = self; invoke(t236420, NM(3592), SITE(151249), nullptr, uint32_t(0)); }))); }); truthy(t236422) ? t236422 : Value(!equal(get(c2_95435, NM(520), SITE(151250)), TX(13999))); }))) {
co_return undefined;
}
Value over21_95439 = ({ const Value t236425 = get(get(p_95436, NM(128), SITE(151251)), NM(909), SITE(151252)); !truthy(t236425) ? t236425 : ({ const Value t236423 = get(self, NM(1358), SITE(151253)); ({ const Value t236424[] = {Value(function(w16405, "", 1, {}, 2))}; invoke(t236423, NM(55), SITE(151254), t236424, uint32_t(1)); }); }); });
Value s2_95440 = ({ const Value t236426 = c2_95435; invoke(t236426, NM(3648), SITE(151255), nullptr, uint32_t(0)); }); Value f3_95441 = ({ const Value t236427 = c2_95435; invoke(t236427, NM(3644), SITE(151256), nullptr, uint32_t(0)); }); Value g_95442 = ({ const Value t236428 = c2_95435; invoke(t236428, NM(3643), SITE(151257), nullptr, uint32_t(0)); }); Value at14_95443 = add(get(c2_95435, NM(3625), SITE(151258)), Value(0.01));
(void)({ const Value t236429 = buf2_95438; set(s2_95440, NM(1662), t236429, SITE(151259)); t236429; });
(void)({ Value t236431 = get(s2_95440, NM(3649), SITE(151261)); ({ const Value t236430 = get(p_95436, NM(1590), SITE(151260)); set(t236431, NM(495), t236430, SITE(151262)); t236430; }); });
(void)({ const Value t236432 = TX(13997); set(f3_95441, NM(89), t236432, SITE(151263)); t236432; });
(void)({ Value t236435 = get(f3_95441, NM(3645), SITE(151268)); ({ const double t236434 = (truthy(get(get(p_95436, NM(128), SITE(151266)), NM(909), SITE(151267))) ? ({ double t236433 = (2600.0 * (1.0 - num(get(p_95436, NM(337), SITE(151264))))); (t236433 + (truthy(over21_95439) ? 2600.0 : 900.0)); }) : ((15000.0 * Jpow((1.0 - num(get(p_95436, NM(337), SITE(151265)))), 1.5)) + 1700.0)); set(t236435, NM(495), Value(t236434), SITE(151269)); t236434; }); });
(void)({ const Value t236436 = get(g_95442, NM(627), SITE(151270)); ({ const Value t236437[] = {Value(0.0), at14_95443}; invoke(t236436, NM(3650), SITE(151271), t236437, uint32_t(2)); }); });
(void)({ const Value t236438 = get(g_95442, NM(627), SITE(151272)); ({ const Value t236439[] = {({ const Value t236440[] = {({ Value t236441 = get(p_95436, NM(903), SITE(151273)); add(t236441, Value((truthy(over21_95439) ? 12.0 : 0.0))); })}; call(G.db_4384, undefined, t236440, uint32_t(1)); }), add(at14_95443, Value(0.008))}; invoke(t236438, NM(3651), SITE(151274), t236439, uint32_t(2)); }); });
(void)({ const Value t236442 = s2_95440; ({ const Value t236443[] = {f3_95441}; invoke(t236442, NM(3635), SITE(151275), t236443, uint32_t(1)); }); });
(void)({ const Value t236444 = f3_95441; ({ const Value t236445[] = {g_95442}; invoke(t236444, NM(3635), SITE(151276), t236445, uint32_t(1)); }); });
(void)({ const Value t236446 = s2_95440; set(v_95434, NM(845), t236446, SITE(151277)); t236446; });
(void)({ const Value t236447 = g_95442; set(v_95434, NM(627), t236447, SITE(151278)); t236447; });
double len2_95444 = ({ Value t236448 = get(buf2_95438, NM(3652), SITE(151279)); (num(t236448) / num(get(p_95436, NM(1590), SITE(151280)))); }); double held5_95445 = Jmin(len2_95444, num(get(p_95436, NM(914), SITE(151281))));
(void)({ const Value t236449 = add(get(self, NM(122), SITE(151282)), Value(held5_95445)); set(v_95434, NM(504), t236449, SITE(151283)); t236449; });
Value till2_95446 = add(at14_95443, Value(held5_95445));
Box* end_95447 = box(g_95442);
if (truthy(({ const Value t236450 = get(c2_95435, NM(3653), SITE(151284)); !truthy(t236450) ? t236450 : Value((std::fabs(num(get(p_95436, NM(741), SITE(151285)))) > 0.05)); }))) {
{
(void)(end_95447->v = ({ const Value t236451 = c2_95435; invoke(t236451, NM(3653), SITE(151286), nullptr, uint32_t(0)); }));
(void)({ Value t236453 = get(end_95447->v, NM(741), SITE(151288)); ({ const Value t236452 = get(p_95436, NM(741), SITE(151287)); set(t236453, NM(495), t236452, SITE(151289)); t236452; }); });
(void)({ const Value t236454 = g_95442; ({ const Value t236455[] = {end_95447->v}; invoke(t236454, NM(3635), SITE(151290), t236455, uint32_t(1)); }); });
}
}
(void)({ const Value t236456 = end_95447->v; ({ const Value t236457[] = {(truthy(({ const Value t236459 = ({ const Value t236458 = get(v_95434, NM(208), SITE(151293)); !truthy(t236458) ? t236458 : Value(equal(get(buf2_95438, NM(3654), SITE(151294)), Value(1.0))); }); !truthy(t236459) ? t236459 : Value(less(get(get(p_95436, NM(128), SITE(151295)), NM(177), SITE(151296)), Value(1.0), 1)); })) ? get(self, NM(299), SITE(151291)) : get(self, NM(197), SITE(151292)))}; invoke(t236456, NM(3635), SITE(151297), t236457, uint32_t(1)); }); });
(void)({ const Value t236460 = Value(function(w16406, "", 0, {Value(reinterpret_cast<uint64_t>(end_95447), 0), g_95442, f3_95441, s2_95440}, 2)); set(s2_95440, NM(3655), t236460, SITE(151298)); t236460; });
(void)({ const Value t236461 = s2_95440; ({ const Value t236462[] = {at14_95443}; invoke(t236461, NM(932), SITE(151299), t236462, uint32_t(1)); }); });
if ((held5_95445 < (len2_95444 - 0.3))) {
{
(void)({ const Value t236463 = get(g_95442, NM(627), SITE(151300)); ({ const Value t236464[] = {Value(0.0), Value((num(till2_95446) - 1.8)), Value(0.5)}; invoke(t236463, NM(3627), SITE(151301), t236464, uint32_t(3)); }); });
(void)({ const Value t236465 = s2_95440; ({ const Value t236466[] = {add(till2_95446, Value(0.3))}; invoke(t236465, NM(944), SITE(151302), t236466, uint32_t(1)); }); });
}
} else {
(void)({ const Value t236467 = get(g_95442, NM(627), SITE(151303)); ({ const Value t236468[] = {Value(0.0), Value((num(add(at14_95443, Value(len2_95444))) - 0.025)), Value(0.006)}; invoke(t236467, NM(3627), SITE(151304), t236468, uint32_t(3)); }); });
}
co_return undefined;
}
Value w16404(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g16404(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 143729
Value w16427(const Call& c) { (void)c;     Value e_95508 = c[0]; 
return Value(({ double t236702 = (({ double t236701 = ({ Value t236698 = ({ const Value t236694 = e_95508; ({ const Value t236695[] = {TX(1854), TX(1799), TX(14001), TX(52)}; invoke(t236694, NM(53), SITE(151511), t236695, uint32_t(4)); }); }); (num(t236698) * num(({ const Value t236696 = e_95508; ({ const Value t236697[] = {Value((-3.0)), Value(3.0)}; invoke(t236696, NM(377), SITE(151512), t236697, uint32_t(2)); }); }))); }); (t236701 * num(({ const Value t236699 = e_95508; ({ const Value t236700[] = {Value(94.0), Value(202.0)}; invoke(t236699, NM(395), SITE(151513), t236700, uint32_t(2)); }); }))); }) * 0.8); (t236702 * double(less(get(e_95508, NM(182), SITE(151514)), Value(1500.0), 0))); }));
}
// function 143810
Value w16504(const Call& c) { Globals& G = *now_; (void)c;     Value e_95585 = c[0]; 
return Value((({ Value t237285 = ({ Value t237282 = ({ const Value t237280[] = {e_95585, TX(1903)}; call(G.at12_4391, undefined, t237280, uint32_t(2)); }); add(t237282, Value((0.6 * num(({ const Value t237281[] = {e_95585, TX(7993), TX(14026), TX(14023), TX(7989)}; call(G.at12_4391, undefined, t237281, uint32_t(5)); }))))); }); (num(t237285) * num(({ Value t237284 = ({ Value t237283 = get(e_95585, NM(263), SITE(151792)); add(t237283, get(e_95585, NM(3664), SITE(151793))); }); add(t237284, Value((0.35 * num(get(e_95585, NM(326), SITE(151794)))))); }))); }) * 0.7));
}
// function 143820
Value w16513(const Call& c) { Globals& G = *now_; (void)c;     Value e_95594 = c[0]; 
return Value((({ Value t237334 = ({ const Value t237331[] = {e_95594, TX(14023), TX(1903), TX(7989), TX(175)}; call(G.at12_4391, undefined, t237331, uint32_t(5)); }); (num(t237334) * num(({ const Value t237332 = e_95594; ({ const Value t237333[] = {Value((-3.0)), Value(2.0)}; invoke(t237332, NM(377), SITE(151823), t237333, uint32_t(2)); }); }))); }) * 0.8));
}
// function 143834
Value w16526(const Call& c) { (void)c;     Value e_95607 = c[0]; 
return Value((({ Value t237411 = ({ const Value t237407 = e_95607; ({ const Value t237408[] = {TX(3334), TX(57)}; invoke(t237407, NM(53), SITE(151860), t237408, uint32_t(2)); }); }); (num(t237411) * num(({ const Value t237409 = e_95607; ({ const Value t237410[] = {Value(0.0), Value(5.0)}; invoke(t237409, NM(377), SITE(151861), t237410, uint32_t(2)); }); }))); }) * 0.8));
}
// function 143970
Value w16643(const Call& c) { Globals& G = *now_; (void)c;     Value e_95727 = c[0]; 
return ({ const Value t238115 = ({ const Value t238114[] = {Value(18.0), Value(22.5)}; call(G.run6_4408, undefined, t238114, uint32_t(2)); }); ({ const Value t238116[] = {e_95727}; call(t238115, undefined, t238116, uint32_t(1)); }); });
}
// function 144036
Value w16664(const Call& c) { (void)c;     Value e_95753 = c[0]; 
return Value((({ double t238270 = ({ double t238269 = ({ Value t238266 = ({ const Value t238264 = e_95753; ({ const Value t238265[] = {TX(1854), TX(1799), TX(14001)}; invoke(t238264, NM(53), SITE(152247), t238265, uint32_t(3)); }); }); (num(t238266) * num(get(e_95753, NM(326), SITE(152248)))); }); (t238269 * num(add(Value(0.5), ({ const Value t238267 = e_95753; ({ const Value t238268[] = {Value(260.0), Value(110.0), Value(30.0)}; invoke(t238267, NM(395), SITE(152249), t238268, uint32_t(3)); }); })))); }); (t238270 * double(less(get(e_95753, NM(182), SITE(152250)), Value(1500.0), 0))); }) * 1.4));
}
// function 144113
Value w16735(const Call& c) { (void)c;     Value e_95824 = c[0]; 
return Value(({ double t238746 = ({ double t238745 = ({ Value t238742 = ({ const Value t238738 = e_95824; ({ const Value t238739[] = {TX(1854), TX(3334), TX(182), TX(57)}; invoke(t238738, NM(53), SITE(152521), t238739, uint32_t(4)); }); }); (num(t238742) * num(({ const Value t238740 = e_95824; ({ const Value t238741[] = {Value((-4.0)), Value(2.0)}; invoke(t238740, NM(377), SITE(152522), t238741, uint32_t(2)); }); }))); }); (t238745 * num(({ const Value t238743 = e_95824; ({ const Value t238744[] = {Value(52.0), Value(225.0)}; invoke(t238743, NM(395), SITE(152523), t238744, uint32_t(2)); }); }))); }); (t238746 * (truthy(get(e_95824, NM(3092), SITE(152524))) ? 1.0 : 2.0)); }));
}
// scare 144513
Value w16836(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_96046 = c[0]; Value b_96047 = c[1]; Value t239841 = c[2]; if (t239841.undef()) t239841 = Value(1.0); Value k_96048 = t239841; 
(void)({ const Value t239843 = ({ Value t239842 = get(self, NM(122), SITE(153386)); add(t239842, Value((num(a2_96046) * num(k_96048)))); }); set(self, NM(2818), t239843, SITE(153387)); t239843; });
for (Walk t239844(get(self, NM(790), SITE(153388))); t239844.next();) { Value r_96049 = t239844.now();
{
double s2_96050 = (num(({ const Value t239845 = get(element(get(r_96049, NM(2206), SITE(153389)), 7.0), NM(3687), SITE(153390)); truthy(t239845) ? t239845 : Value(0.0); })) * num(k_96048));
if (!truthy(s2_96050)) {
continue;
}
double d_96051 = ({ double t239847 = ({ Value t239846 = get(r_96049, NM(7), SITE(153391)); (num(t239846) - num(get(self, NM(1755), SITE(153392)))); }); Jhypot(t239847, num(get(r_96049, NM(108), SITE(153393)))); }); Value near13_96052 = ({ const Value t239848[] = {Value((1.25 - (d_96051 / 520.0)))}; call(G.lim4_4410, undefined, t239848, uint32_t(1)); });
if (less(near13_96052, Value(0.0), 2)) {
continue;
}
if (truthy(({ const Value t239850 = get(r_96049, NM(1357), SITE(153394)); !truthy(t239850) ? t239850 : Value(({ Value t239849 = get(get(r_96049, NM(1357), SITE(153395)), NM(504), SITE(153396)); less(t239849, get(self, NM(122), SITE(153397)), 1); })); }))) {
(void)({ const Value t239851 = get(self, NM(112), SITE(153398)); ({ const Value t239852[] = {get(r_96049, NM(1357), SITE(153399)), Value((0.25 + (0.5 * num(({ const Value t239853 = self; invoke(t239853, NM(1269), SITE(153400), nullptr, uint32_t(0)); })))))}; invoke(t239851, NM(944), SITE(153401), t239852, uint32_t(2)); }); });
}
(void)({ const double t239854 = 0.0; set(r_96049, NM(115), Value(t239854), SITE(153402)); t239854; });
(void)({ const double t239860 = ({ Value t239859 = get(r_96049, NM(494), SITE(153403)); Jmax(num(t239859), num(add(({ Value t239858 = get(self, NM(122), SITE(153404)); add(t239858, Value(({ double t239857 = (num(near13_96052) * s2_96050); (t239857 * num(add(a2_96046, Value(({ double t239856 = (num(b_96047) - num(a2_96046)); (t239856 * num(({ const Value t239855 = self; invoke(t239855, NM(1269), SITE(153405), nullptr, uint32_t(0)); }))); }))))); }))); }), Value(3.0)))); }); set(r_96049, NM(494), Value(t239860), SITE(153406)); t239860; });
}
}
return undefined;
}
// function 144527
Value w16838(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value v2_96058 = c[0]; 
return ({ const Value t239886 = element(element(G.VOX_4417, v2_96058), 0.0); ({ const Value t239887[] = {get(get(self, NM(216), SITE(153427)), NM(78), SITE(153428))}; invoke(t239886, NM(277), SITE(153429), t239887, uint32_t(1)); }); });
}
// function 144924
Value w16886(const Call& c) { (void)c;     const Value t240471 = c[0]; needObject(t240471); Value title_96232 = get(t240471, NM(1939), SITE(153997)); Value by3_96233 = get(t240471, NM(1506), SITE(153998)); Value land_96234 = get(t240471, NM(78), SITE(153999)); 
return made(SHAPE(2319), {title_96232, by3_96233, land_96234});
}
// function 145136
Value w16905(const Call& c) { (void)c;     Value p_96336 = c[0]; 
return Value((!equal(get(p_96336, NM(2093), SITE(154379)), TX(204)) || equal(get(p_96336, NM(135), SITE(154380)), TX(14113))));
}
// fetch 145386
Value w16935(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_96430 = c[0]; 
Value b_96431 = ({ const Value t241242 = get(self, NM(2955), SITE(154719)); ({ const Value t241243[] = {id_96430}; invoke(t241242, NM(176), SITE(154720), t241243, uint32_t(1)); }); });
if (truthy(b_96431)) {
{
(void)({ const Value t241244 = get(self, NM(2955), SITE(154721)); ({ const Value t241245[] = {id_96430}; invoke(t241244, NM(496), SITE(154722), t241245, uint32_t(1)); }); });
(void)({ const Value t241246 = get(self, NM(2955), SITE(154723)); ({ const Value t241247[] = {id_96430, b_96431}; invoke(t241246, NM(179), SITE(154724), t241247, uint32_t(2)); }); });
return b_96431;
}
}
(void)(b_96431 = ({ const Value t241254 = ({ const Value t241252 = ({ const Value t241250 = ({ const Value t241248[] = {({ const Value t241249[] = {glue({TX(14116), id_96430, TX(13996)}), TX(13392)}; construct(global(NM(3257), SITE(154726)), t241249, uint32_t(2)); })}; call(global(NM(1208), SITE(154725)), undefined, t241248, uint32_t(1)); }); ({ const Value t241251[] = {Value(function(w16936, "", 1, {}, 2))}; invoke(t241250, NM(1219), SITE(154727), t241251, uint32_t(1)); }); }); ({ const Value t241253[] = {Value(function(w16937, "", 0, {}, 2))}; invoke(t241252, NM(2596), SITE(154728), t241253, uint32_t(1)); }); }); ({ const Value t241255[] = {Value(function(w16938, "", 1, {id_96430, self}, 2))}; invoke(t241254, NM(1219), SITE(154729), t241255, uint32_t(1)); }); }));
(void)({ const Value t241256 = get(self, NM(2955), SITE(154730)); ({ const Value t241257[] = {id_96430, b_96431}; invoke(t241256, NM(179), SITE(154731), t241257, uint32_t(2)); }); });
if (less(get(get(self, NM(2955), SITE(154732)), NM(177), SITE(154733)), Value(90.0), 1)) {
(void)({ const Value t241258 = get(self, NM(2955), SITE(154734)); ({ const Value t241259[] = {get(({ const Value t241261 = ({ const Value t241260 = get(self, NM(2955), SITE(154735)); invoke(t241260, NM(442), SITE(154736), nullptr, uint32_t(0)); }); invoke(t241261, NM(494), SITE(154737), nullptr, uint32_t(0)); }), NM(495), SITE(154738))}; invoke(t241258, NM(496), SITE(154739), t241259, uint32_t(1)); }); });
}
return b_96431;
}
// at 146236
static Sleeper g17023(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value id_96799 = c[0]; 
if ((equal(id_96799, get(self, NM(929), SITE(155889))) || !truthy(id_96799))) {
co_return undefined;
}
(void)({ const Value t242430 = id_96799; set(self, NM(929), t242430, SITE(155890)); t242430; });
Value all6_96800 = (co_await Wait{({ const Value t242432 = self; Value t242431 = get(t242432, NM(959), SITE(155891)); if (!truthy(t242431)) { t242431 = ({ const Value t242437 = ({ const Value t242435 = ({ const Value t242433[] = {({ const Value t242434[] = {TX(14126), TX(13392)}; construct(global(NM(3257), SITE(155894)), t242434, uint32_t(2)); })}; call(global(NM(1208), SITE(155893)), undefined, t242433, uint32_t(1)); }); ({ const Value t242436[] = {Value(function(w17024, "", 1, {}, 2))}; invoke(t242435, NM(1219), SITE(155895), t242436, uint32_t(1)); }); }); ({ const Value t242438[] = {Value(function(w17025, "", 0, {}, 2))}; invoke(t242437, NM(2596), SITE(155896), t242438, uint32_t(1)); }); }); set(t242432, NM(959), t242431, SITE(155892)); } t242431; })});
if (!equal(get(self, NM(929), SITE(155897)), id_96799)) {
co_return undefined;
}
Value was_96801 = get(self, NM(633), SITE(155898)); Value d_96802 = element(all6_96800, id_96799);
(void)({ const Value t242439 = null; set(self, NM(633), t242439, SITE(155899)); t242439; });
if (truthy(d_96802)) {
{
Value V3_96804 = Value(object());
for (Walk t242440(({ const Value t242446 = global(NM(50), SITE(155900)); ({ const Value t242447[] = {get(d_96802, NM(246), SITE(155901))}; invoke(t242446, NM(51), SITE(155902), t242447, uint32_t(1)); }); })); t242440.next();) { const Value t242441 = listOf(t242440.now()); Value name_96805 = element(t242441, 0.0); const Value t242442 = listOf(element(t242441, 1.0)); Value text2_96806 = element(t242442, 0.0); Value t242443 = element(t242442, 1.0); if (t242443.undef()) t242443 = Value(0.0); Value rank_96807 = t242443; Value t242444 = element(t242442, 2.0); if (t242444.undef()) t242444 = TX(2382); Value mood_96808 = t242444; Value t242445 = element(t242442, 3.0); if (t242445.undef()) t242445 = Value(0.2); Value wild3_96809 = t242445; Value when_96810 = element(t242442, 4.0);
(void)({ const Value t242455 = ({ const Value t242449 = V3_96804; const Value t242450 = ({ const Value t242451 = name_96805; ({ const Value t242452[] = {Value(0.0), ({ const Value t242453 = name_96805; ({ const Value t242454[] = {TX(2801)}; invoke(t242453, NM(1031), SITE(155903), t242454, uint32_t(1)); }); })}; invoke(t242451, NM(211), SITE(155904), t242452, uint32_t(2)); }); }); Value t242448 = element(t242449, t242450); if (!truthy(t242448)) { t242448 = Value(array()); put(t242449, t242450, t242448); } t242448; }); ({ const Value t242456[] = {made(SHAPE(2353), {add(add(id_96799, TX(115)), name_96805), name_96805, text2_96806, Value(Jmax(2.2, (num(lengthOf(text2_96806, SITE(155905))) / 17.0))), Value(true), rank_96807, mood_96808, wild3_96809, when_96810})}; invoke(t242455, NM(2), SITE(155906), t242456, uint32_t(1)); }); });
}
(void)({ const Value t242457 = made(SHAPE(2354), {id_96799, Value(!!truthy(get(d_96802, NM(94), SITE(155907)))), get(d_96802, NM(1357), SITE(155908)), V3_96804}); set(self, NM(633), t242457, SITE(155909)); t242457; });
}
}
(void)({ const bool t242459 = !!truthy(({ const Value t242458 = get(self, NM(633), SITE(155910)); truthy(t242458) ? t242458 : was_96801; })); set(self, NM(551), Value(t242459), SITE(155911)); t242459; });
if (truthy(get(self, NM(2337), SITE(155912)))) {
{
if (truthy(({ const Value t242466 = ({ Value t242461; t242461 = ({ const Value t242462 = get(self, NM(633), SITE(155913)); if (t242462.none()) goto L242460; get(t242462, NM(94), SITE(155914)); }); L242460: t242461; }); truthy(t242466) ? t242466 : ({ Value t242464; t242464 = ({ const Value t242465 = was_96801; if (t242465.none()) goto L242463; get(t242465, NM(94), SITE(155915)); }); L242463: t242464; }); }))) {
{
(void)({ const Value t242467 = self; invoke(t242467, NM(2377), SITE(155916), nullptr, uint32_t(0)); });
(void)({ const Value t242468 = self; invoke(t242468, NM(570), SITE(155917), nullptr, uint32_t(0)); });
}
} else {
if (truthy(get(self, NM(633), SITE(155918)))) {
(void)({ Value t242470; t242470 = ({ const Value t242471 = self; const Value t242472 = get(t242471, NM(147), SITE(155919)); if (t242472.none()) goto L242469; call(t242472, t242471, nullptr, uint32_t(0)); }); L242469: t242470; });
}
}
}
}
co_return undefined;
}
Value w17023(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g17023(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 146347
Value w17048(const Call& c) { (void)c;     Value e_96881 = c[0]; 
return ({ const Value t242713 = global(NM(2281), SITE(156082)); ({ const Value t242714[] = {TX(14128), e_96881}; invoke(t242713, NM(36), SITE(156083), t242714, uint32_t(2)); }); });
}
// hose 147399
Value w17175(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_97403 = c[0]; Value before2_97404 = c[1]; 
const Value t244204 = get(self, NM(167), SITE(157318)); needObject(t244204); Value k_97405 = get(t244204, NM(135), SITE(157319)); Value X_97406 = get(t244204, NM(83), SITE(157320)); Value g_97407 = get(get(self, NM(167), SITE(157321)), NM(8), SITE(157322)); Value A3_97408 = ({ Value t244205 = G.ART_1315; element(t244205, get(self, NM(110), SITE(157323))); }); Value E2_97409 = ({ Value t244207; t244207 = ({ const Value t244208 = get(A3_97408, NM(1049), SITE(157324)); if (t244208.none()) goto L244206; element(t244208, 0.0); }); L244206: t244207; });
if ((!truthy(E2_97409) || equal(get(get(self, NM(1989), SITE(157325)), NM(56), SITE(157326)), TX(8796)))) {
return undefined;
}
bool tall2_97410 = less(get(E2_97409, NM(8), SITE(157327)), Value(1.6), 1); bool side7_97411 = (!tall2_97410 && ({ Value t244209 = get(E2_97409, NM(7), SITE(157328)); less(t244209, add(get(A3_97408, NM(534), SITE(157329)), Value(0.5)), 1); })); double shake_97412 = (({ double t244210 = std::sin((num(get(self, NM(123), SITE(157330))) * 47.0)); (t244210 * num(get(self, NM(570), SITE(157331)))); }) * 0.5); double r_97414 = Jmax(5.0, (0.17 * num(k_97405)));
if (truthy(({ const Value t244211[] = {get(self, NM(110), SITE(157332))}; call(G.stubs_1590, undefined, t244211, uint32_t(1)); }))) {
{
if (truthy(before2_97404)) {
return undefined;
}
Value l_97426 = ({ const Value t244212[] = {get(self, NM(110), SITE(157333))}; call(G.pipesOf2_1589, undefined, t244212, uint32_t(1)); }); Value m3_97427 = ({ const Value t244213[] = {Value((num(({ Value t244216 = get(element(l_97426, 0.0), NM(7), SITE(157334)); add(t244216, get(({ const Value t244214 = l_97426; ({ const Value t244215[] = {Value((-1.0))}; invoke(t244214, NM(53), SITE(157335), t244215, uint32_t(1)); }); }), NM(7), SITE(157336))); })) / 2.0))}; call(X_97406, undefined, t244213, uint32_t(1)); }); double y2_97428 = (num(g_97407) - (1.36 * num(k_97405))); double b2_97429 = ({ double t244220 = ((({ Value t244219 = get(({ const Value t244217 = l_97426; ({ const Value t244218[] = {Value((-1.0))}; invoke(t244217, NM(53), SITE(157337), t244218, uint32_t(1)); }); }), NM(7), SITE(157338)); (num(t244219) - num(get(element(l_97426, 0.0), NM(7), SITE(157339)))); }) / 2.0) * num(k_97405)); (t244220 + (0.16 * num(k_97405))); });
(void)f17176(Value(function(w17178, "", 0, {x_97403, m3_97427, Value(y2_97428), k_97405, Value(shake_97412)}, 2)), (r_97414 * 1.3), x_97403, k_97405);
(void)({ const Value t244221 = TX(3889); set(x_97403, NM(25), t244221, SITE(157340)); t244221; });
(void)({ const Value t244222 = G.INK7_4469; set(x_97403, NM(158), t244222, SITE(157341)); t244222; });
(void)({ const double t244223 = 1.0; set(x_97403, NM(162), Value(t244223), SITE(157342)); t244223; });
(void)({ const Value t244224 = x_97403; invoke(t244224, NM(159), SITE(157343), nullptr, uint32_t(0)); });
(void)({ const Value t244225 = x_97403; ({ const Value t244226[] = {Value((num(m3_97427) - b2_97429)), Value(y2_97428)}; invoke(t244225, NM(166), SITE(157344), t244226, uint32_t(2)); }); });
(void)({ const Value t244227 = x_97403; ({ const Value t244228[] = {Value((num(m3_97427) - b2_97429)), Value((y2_97428 - (0.06 * num(k_97405))))}; invoke(t244227, NM(165), SITE(157345), t244228, uint32_t(2)); }); });
(void)({ const Value t244229 = x_97403; ({ const Value t244230[] = {Value((num(m3_97427) - (0.14 * num(k_97405)))), Value((y2_97428 - (0.36 * num(k_97405))))}; invoke(t244229, NM(165), SITE(157346), t244230, uint32_t(2)); }); });
(void)({ const Value t244231 = x_97403; ({ const Value t244232[] = {add(m3_97427, Value((0.14 * num(k_97405)))), Value((y2_97428 - (0.36 * num(k_97405))))}; invoke(t244231, NM(165), SITE(157347), t244232, uint32_t(2)); }); });
(void)({ const Value t244233 = x_97403; ({ const Value t244234[] = {add(m3_97427, Value(b2_97429)), Value((y2_97428 - (0.06 * num(k_97405))))}; invoke(t244233, NM(165), SITE(157348), t244234, uint32_t(2)); }); });
(void)({ const Value t244235 = x_97403; ({ const Value t244236[] = {add(m3_97427, Value(b2_97429)), Value(y2_97428)}; invoke(t244235, NM(165), SITE(157349), t244236, uint32_t(2)); }); });
(void)({ const Value t244237 = x_97403; invoke(t244237, NM(164), SITE(157350), nullptr, uint32_t(0)); });
(void)({ const Value t244238 = x_97403; invoke(t244238, NM(161), SITE(157351), nullptr, uint32_t(0)); });
(void)({ const Value t244239 = x_97403; invoke(t244239, NM(163), SITE(157352), nullptr, uint32_t(0)); });
(void)({ const Value t244240 = TX(14179); set(x_97403, NM(25), t244240, SITE(157353)); t244240; });
(void)({ const Value t244241 = x_97403; ({ const Value t244242[] = {Value((num(m3_97427) - b2_97429)), Value((y2_97428 - (0.06 * num(k_97405)))), Value((2.0 * b2_97429)), Value((0.06 * num(k_97405)))}; invoke(t244241, NM(44), SITE(157354), t244242, uint32_t(4)); }); });
return undefined;
}
}
if (equal(Value(side7_97411), before2_97404)) {
return undefined;
}
if (side7_97411) {
{
double d_97430 = (({ Value t244243 = get(E2_97409, NM(7), SITE(157355)); less(t244243, add(get(element(get(A3_97408, NM(583), SITE(157356)), 0.0), NM(126), SITE(157357)), Value(0.62)), 0); }) ? (-1.0) : 1.0); double a3_97431 = ({ Value t244245 = ({ const Value t244244[] = {get(E2_97409, NM(7), SITE(157358))}; call(X_97406, undefined, t244244, uint32_t(1)); }); (num(t244245) - ((0.1 * d_97430) * num(k_97405))); }); double y2_97432 = (num(g_97407) - (num(get(E2_97409, NM(8), SITE(157359))) * num(k_97405)));
(void)f17176(Value(function(w17179, "", 0, {x_97403, Value(a3_97431), Value(d_97430), k_97405, Value(y2_97432), Value(shake_97412), g_97407}, 2)), (r_97414 * 0.85), x_97403, k_97405);
(void)f17177(Value(a3_97431), y2_97432, ((d_97430 > 0.0) ? 0.0 : M_PI), x_97403, k_97405, r_97414);
(void)({ const Value t244246 = TX(13761); set(x_97403, NM(25), t244246, SITE(157360)); t244246; });
(void)({ const Value t244247 = G.INK7_4469; set(x_97403, NM(158), t244247, SITE(157361)); t244247; });
(void)({ const Value t244248 = x_97403; invoke(t244248, NM(159), SITE(157362), nullptr, uint32_t(0)); });
(void)({ const Value t244249 = x_97403; ({ const Value t244250[] = {Value((a3_97431 - (((d_97430 > 0.0) ? 0.5 : (-0.22)) * num(k_97405)))), Value((num(g_97407) - (0.05 * num(k_97405)))), Value((0.28 * num(k_97405))), Value((0.06 * num(k_97405)))}; invoke(t244249, NM(214), SITE(157363), t244250, uint32_t(4)); }); });
(void)({ const Value t244251 = x_97403; invoke(t244251, NM(161), SITE(157364), nullptr, uint32_t(0)); });
(void)({ const Value t244252 = x_97403; invoke(t244252, NM(163), SITE(157365), nullptr, uint32_t(0)); });
return undefined;
}
}
if (tall2_97410) {
{
Value a3_97433 = ({ const Value t244253[] = {get(E2_97409, NM(7), SITE(157366))}; call(X_97406, undefined, t244253, uint32_t(1)); }); double y2_97434 = (num(g_97407) - (num(add(get(E2_97409, NM(8), SITE(157367)), Value(0.14))) * num(k_97405)));
(void)f17176(Value(function(w17180, "", 0, {x_97403, a3_97433, Value(y2_97434), k_97405, Value(shake_97412)}, 2)), (r_97414 * 1.3), x_97403, k_97405);
(void)f17177(a3_97433, y2_97434, ((-M_PI) / 2.0), x_97403, k_97405, r_97414);
return undefined;
}
}
double a2_97416 = ({ Value t244256 = ({ const Value t244254[] = {Value(({ Value t244255 = get(E2_97409, NM(7), SITE(157368)); Jmin(num(t244255), num(get(A3_97408, NM(534), SITE(157369)))); }))}; call(X_97406, undefined, t244254, uint32_t(1)); }); (num(t244256) - (0.1 * num(k_97405))); }); double y_97417 = (num(g_97407) - (num(get(E2_97409, NM(8), SITE(157370))) * num(k_97405))); double b_97418 = (a2_97416 - (0.72 * num(k_97405)));
(void)f17176(Value(function(w17181, "", 0, {x_97403, Value(a2_97416), k_97405, Value(y_97417), Value(b_97418), Value(shake_97412)}, 2)), r_97414, x_97403, k_97405);
(void)({ const Value t244257 = G.STEEL9_4472; set(x_97403, NM(158), t244257, SITE(157371)); t244257; });
(void)({ const double t244258 = Jmax(1.2, (0.035 * num(k_97405))); set(x_97403, NM(162), Value(t244258), SITE(157372)); t244258; });
(void)({ const Value t244259 = x_97403; invoke(t244259, NM(159), SITE(157373), nullptr, uint32_t(0)); });
(void)({ const Value t244260 = x_97403; ({ const Value t244261[] = {Value((a2_97416 - (0.17 * num(k_97405)))), Value((y_97417 + (0.05 * num(k_97405))))}; invoke(t244260, NM(166), SITE(157374), t244261, uint32_t(2)); }); });
(void)({ const Value t244262 = x_97403; ({ const Value t244263[] = {Value((a2_97416 - (0.17 * num(k_97405)))), Value((num(g_97407) - 1.0))}; invoke(t244262, NM(165), SITE(157375), t244263, uint32_t(2)); }); });
(void)({ const Value t244264 = x_97403; ({ const Value t244265[] = {Value((a2_97416 - (0.32 * num(k_97405)))), Value((num(g_97407) - 1.0))}; invoke(t244264, NM(166), SITE(157376), t244265, uint32_t(2)); }); });
(void)({ const Value t244266 = x_97403; ({ const Value t244267[] = {Value((a2_97416 - (0.02 * num(k_97405)))), Value((num(g_97407) - 1.0))}; invoke(t244266, NM(165), SITE(157377), t244267, uint32_t(2)); }); });
(void)({ const Value t244268 = x_97403; invoke(t244268, NM(163), SITE(157378), nullptr, uint32_t(0)); });
(void)f17177(Value(a2_97416), y_97417, 0.0, x_97403, k_97405, r_97414);
return undefined;
}
// clock 147653
Value w17187(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_97496 = c[0]; 
const Value t244531 = listOf(get(self, NM(2054), SITE(157550))); Value a2_97497 = element(t244531, 0.0); Value b_97498 = element(t244531, 1.0); Value r_97499 = element(t244531, 2.0);
if (less(r_97499, Value(5.0), 0)) {
return undefined;
}
Value d_97500 = construct(global(NM(511), SITE(157551)), nullptr, uint32_t(0)); Value m3_97501 = ({ Value t244534 = ({ const Value t244532 = d_97500; invoke(t244532, NM(1268), SITE(157552), nullptr, uint32_t(0)); }); add(t244534, Value((num(({ const Value t244533 = d_97500; invoke(t244533, NM(3769), SITE(157553), nullptr, uint32_t(0)); })) / 60.0))); }); double h4_97502 = ({ double t244536 = Jmod(num(({ const Value t244535 = d_97500; invoke(t244535, NM(1267), SITE(157554), nullptr, uint32_t(0)); })), 12.0); (t244536 + (num(m3_97501) / 60.0)); });
(void)({ const Value t244537 = x_97496; invoke(t244537, NM(159), SITE(157555), nullptr, uint32_t(0)); });
(void)({ const Value t244538 = x_97496; ({ const Value t244539[] = {a2_97497, b_97498, r_97499, Value(0.0), Value(G.TAU65_4467)}; invoke(t244538, NM(175), SITE(157556), t244539, uint32_t(5)); }); });
(void)({ const Value t244540 = TX(5849); set(x_97496, NM(25), t244540, SITE(157557)); t244540; });
(void)({ const Value t244541 = x_97496; invoke(t244541, NM(161), SITE(157558), nullptr, uint32_t(0)); });
(void)({ const Value t244542 = G.INK7_4469; set(x_97496, NM(158), t244542, SITE(157559)); t244542; });
(void)({ const double t244543 = 1.5; set(x_97496, NM(162), Value(t244543), SITE(157560)); t244543; });
(void)({ const Value t244544 = x_97496; invoke(t244544, NM(163), SITE(157561), nullptr, uint32_t(0)); });
(void)({ const double t244545 = 0.8; set(x_97496, NM(162), Value(t244545), SITE(157562)); t244545; });
(void)({ const Value t244546 = x_97496; invoke(t244546, NM(159), SITE(157563), nullptr, uint32_t(0)); });
{ double n3_97508 = 0.0;
for (; (n3_97508 < 12.0); (n3_97508 = (n3_97508 + 1.0))) {
{
double u_97509 = (({ double t244548 = n3_97508; (t244548 * G.TAU65_4467); }) / 12.0);
(void)({ const Value t244549 = x_97496; ({ const Value t244550[] = {add(a2_97497, Value(((std::cos(u_97509) * num(r_97499)) * 0.78))), add(b_97498, Value(((std::sin(u_97509) * num(r_97499)) * 0.78)))}; invoke(t244549, NM(166), SITE(157564), t244550, uint32_t(2)); }); });
(void)({ const Value t244551 = x_97496; ({ const Value t244552[] = {add(a2_97497, Value(((std::cos(u_97509) * num(r_97499)) * 0.9))), add(b_97498, Value(((std::sin(u_97509) * num(r_97499)) * 0.9)))}; invoke(t244551, NM(165), SITE(157565), t244552, uint32_t(2)); }); });
}
} }
(void)({ const Value t244553 = x_97496; invoke(t244553, NM(163), SITE(157566), nullptr, uint32_t(0)); });
(void)f17188((h4_97502 / 12.0), 0.48, 1.5, undefined, x_97496, a2_97497, b_97498, r_97499);
(void)f17188((num(m3_97501) / 60.0), 0.72, 1.1, undefined, x_97496, a2_97497, b_97498, r_97499);
(void)({ double t244555 = (num(({ const Value t244554 = d_97500; invoke(t244554, NM(3769), SITE(157567), nullptr, uint32_t(0)); })) / 60.0); f17188(t244555, 0.76, 0.6, G.RED18_4474, x_97496, a2_97497, b_97498, r_97499); });
return undefined;
}
// grade 147981
Value w17228(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(({ double t245044 = (num(({ const Value t245038 = ({ const Value t245036 = global(NM(50), SITE(158013)); ({ const Value t245037[] = {G.GROUNDS_4352}; invoke(t245036, NM(1296), SITE(158014), t245037, uint32_t(1)); }); }); ({ const Value t245039[] = {get(self, NM(364), SITE(158015))}; invoke(t245038, NM(357), SITE(158016), t245039, uint32_t(1)); }); })) * 10000.0); (t245044 + (truthy(get(self, NM(350), SITE(158020))) ? 0.0 : ({ double t245043 = (1.0 + Jround((num(({ const Value t245040 = self; ({ const Value t245041[] = {Value(12.0)}; invoke(t245040, NM(60), SITE(158017), t245041, uint32_t(1)); }); })) * 12.0))); (t245043 + (100.0 * Jround((num(({ const Value t245042 = get(get(self, NM(120), SITE(158018)), NM(273), SITE(158019)); truthy(t245042) ? t245042 : Value(0.0); })) / 3.0)))); }))); }));
}
// function 148062
Value w17238(const Call& c) { (void)c;   const Value q2_97694 = c.fn->held_()[0]; const double e_97698 = num(c.fn->held_()[1]);  Value v_97702 = c[0]; Value i_97703 = c[1]; 
return Value(Jmin(255.0, num(add(v_97702, Value(({ double t245238 = (({ Value t245237 = element(q2_97694, i_97703); (num(t245237) * num(element(listed({Value(1.0), Value(0.93), Value(0.8)}), i_97703))); }) * e_97698); (t245238 * (1.0 - ((num(v_97702) / 255.0) * 0.75))); }))))));
}
// wish 148693
Value w17322(const Call& c) { (void)c;     Value D9_98237 = c[0]; Value side7_98238 = c[1]; Value over21_98239 = c[2]; Value hand7_98240 = c[3]; 
if (truthy(({ const bool t246288 = !truthy(D9_98237); t246288 ? Value(t246288) : get(D9_98237, NM(431), SITE(159087)); }))) {
return null;
}
if (truthy(({ const bool t246289 = less(side7_98238, Value(0.0), 0); !t246289 ? Value(t246289) : get(D9_98237, NM(363), SITE(159088)); }))) {
return Value(true);
}
if ((less(side7_98238, Value(0.0), 1) && !truthy(over21_98239))) {
{
if ((!truthy(get(D9_98237, NM(363), SITE(159089))) && (equal(get(get(D9_98237, NM(441), SITE(159090)), NM(520), SITE(159091)), TX(205)) || equal(get(get(D9_98237, NM(441), SITE(159092)), NM(520), SITE(159093)), TX(206))))) {
return Value(true);
}
if (truthy(({ const Value t246290 = get(D9_98237, NM(363), SITE(159094)); truthy(t246290) ? t246290 : hand7_98240; }))) {
return Value(false);
}
}
}
return null;
}
// function 149498
Value w17384(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  Box* go4_98509 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* at14_98506 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value el2_98505 = c.fn->held_()[2];  Value e_98512 = c[0]; 
if (!truthy(get(self, NM(2823), SITE(160187)))) {
{
(void)(go4_98509->v = made(SHAPE(2416), {get(e_98512, NM(2358), SITE(160188)), get(e_98512, NM(2352), SITE(160189)), get(e_98512, NM(2353), SITE(160190))}));
return undefined;
}
}
if (truthy(at14_98506->v)) {
return undefined;
}
(void)(at14_98506->v = made(SHAPE(2417), {get(e_98512, NM(2358), SITE(160191)), get(e_98512, NM(2352), SITE(160192)), get(self, NM(3797), SITE(160193)), ({ const Value t247300[] = {e_98512}; call(G.fingerTime_46, undefined, t247300, uint32_t(1)); })}));
{ try {
(void)({ const Value t247302 = el2_98505; ({ const Value t247303[] = {get(e_98512, NM(2358), SITE(160194))}; invoke(t247302, NM(2359), SITE(160195), t247303, uint32_t(1)); }); });
}
 catch (Thrown& t247301) { (void)t247301; 
} }
return undefined;
}
// note2 149813
Value w17416(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_98612 = c[0]; Value long5_98613 = c[1]; 
(void)({ const Value t247780 = made(SHAPE(2429), {k_98612, get(self, NM(123), SITE(160783)), long5_98613}); set(self, NM(79), t247780, SITE(160784)); t247780; });
return undefined;
}
// put6 150177
Value f17461(Value x03_98854, double x12_98855, double y2_98856, Value L3_98857_p, Value soft9_98726, Value x_98703, Box* pour_98742, Box* fuel2_98743, Box* level2_98745) { Box* L3_98857 = box(L3_98857_p); 
(void)(L3_98857->v = ({ const Value t248574 = L3_98857->v; ({ const Value t248575[] = {Value(function(w17462, "", 1, {}, 2))}; invoke(t248574, NM(52), SITE(161792), t248575, uint32_t(1)); }); }));

while ((less(lengthOf(L3_98857->v, SITE(161793)), Value(1.0), 1) && ({ Value t248576 = f17463(L3_98857, x_98703); less(t248576, Value((x12_98855 - num(x03_98854))), 1); }))) {
{
Box* k_98865 = box(Value(0.0));
(void)({ const Value t248577 = L3_98857->v; ({ const Value t248578[] = {Value(function(w17465, "", 2, {Value(reinterpret_cast<uint64_t>(L3_98857), 0), Value(reinterpret_cast<uint64_t>(k_98865), 0)}, 2))}; invoke(t248577, NM(21), SITE(161794), t248578, uint32_t(1)); }); });
(void)({ const Value t248579 = L3_98857->v; ({ const Value t248580[] = {k_98865->v, Value(1.0)}; invoke(t248579, NM(318), SITE(161795), t248580, uint32_t(2)); }); });
}
}
if (({ Value t248581 = f17463(L3_98857, x_98703); less(t248581, Value((x12_98855 - num(x03_98854))), 1); })) {
return undefined;
}
double n3_98859 = (num(lengthOf(L3_98857->v, SITE(161796))) - 1.0); double gap3_98860 = ((n3_98859 > 0.0) ? (({ double t248584 = (x12_98855 - num(x03_98854)); (t248584 - num(({ const Value t248582 = L3_98857->v; ({ const Value t248583[] = {Value(function(w17466, "", 2, {x_98703}, 2)), Value(0.0)}; invoke(t248582, NM(498), SITE(161797), t248583, uint32_t(2)); }); }))); }) / n3_98859) : 0.0);
Box* X_98861 = box(x03_98854);
(void)({ const Value t248585 = L3_98857->v; ({ const Value t248586[] = {Value(function(w17467, "", 2, {soft9_98726, x_98703, Value(n3_98859), Value(x12_98855), Value(y2_98856), Value(reinterpret_cast<uint64_t>(X_98861), 0), Value(reinterpret_cast<uint64_t>(pour_98742), 0), Value(reinterpret_cast<uint64_t>(fuel2_98743), 0), Value(reinterpret_cast<uint64_t>(level2_98745), 0), Value(reinterpret_cast<uint64_t>(L3_98857), 0), Value(gap3_98860)}, 2))}; invoke(t248585, NM(21), SITE(161798), t248586, uint32_t(1)); }); });
return undefined;
}
// constructor 150796
Value w17531(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value pad3_99060 = c[0]; 
(void)({ const Value t249195 = pad3_99060; set(self, NM(739), t249195, SITE(162284)); t249195; });
(void)({ const double t249196 = 1.0; set(self, NM(1394), Value(t249196), SITE(162285)); t249196; });
(void)({ const Value t249197 = Value(array()); set(self, NM(2779), t249197, SITE(162286)); t249197; });
(void)({ const double t249198 = 0.0; set(self, NM(830), Value(t249198), SITE(162287)); t249198; });
(void)({ const double t249200 = ({ const double t249199 = 0.0; set(self, NM(4), Value(t249199), SITE(162288)); t249199; }); set(self, NM(77), Value(t249200), SITE(162289)); t249200; });
(void)({ const Value t249201 = listed({Value(0.0), Value(0.0)}); set(self, NM(2084), t249201, SITE(162290)); t249201; });
(void)({ const Value t249202 = null; set(self, NM(35), t249202, SITE(162291)); t249202; });
(void)({ const double t249203 = 0.0; set(self, NM(151), Value(t249203), SITE(162292)); t249203; });
(void)({ const double t249204 = 0.0; set(self, NM(135), Value(t249204), SITE(162293)); t249204; });
return self;
}
// none 152328
Value w17787(const Call& c) { (void)c;      
return TX(15291);
}
// tease 152355
Value w17799(const Call& c) { (void)c;      
return TX(15319);
}
// between5 152674
Value w17849(const Call& c) { (void)c;     Value s2_99409 = c[0]; Value a2_99410 = c[1]; Value b_99411 = c[2]; 
return add(a2_99410, Value(({ double t249590 = (num(b_99411) - num(a2_99410)); (t249590 * f4969(s2_99409)); })));
}
// given 152768
Value w17855(const Call& c) { (void)c;      
return TX(2);
}
// tier 153441
Value w18000(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99690 = c[0]; 
return Value((truthy(({ const Value t250099 = ({ const Value t250098 = ({ const Value t250097 = get(get(s2_99690, NM(2038), SITE(163159)), NM(2105), SITE(163160)); truthy(t250097) ? t250097 : get(get(s2_99690, NM(2038), SITE(163161)), NM(2712), SITE(163162)); }); truthy(t250098) ? t250098 : get(get(s2_99690, NM(2038), SITE(163163)), NM(371), SITE(163164)); }); truthy(t250099) ? t250099 : Value(less(get(s2_99690, NM(64), SITE(163165)), Value(72.0), 3)); })) ? 3.0 : (truthy(({ const Value t250096 = ({ const Value t250095 = ({ const Value t250094 = ({ const Value t250093 = get(get(s2_99690, NM(2038), SITE(163150)), NM(1738), SITE(163151)); truthy(t250093) ? t250093 : get(get(s2_99690, NM(2038), SITE(163152)), NM(3142), SITE(163153)); }); truthy(t250094) ? t250094 : get(get(s2_99690, NM(2038), SITE(163154)), NM(1616), SITE(163155)); }); truthy(t250095) ? t250095 : get(get(s2_99690, NM(2038), SITE(163156)), NM(30), SITE(163157)); }); truthy(t250096) ? t250096 : Value(less(get(s2_99690, NM(64), SITE(163158)), Value(40.0), 3)); })) ? 2.0 : (truthy(({ const Value t250092 = ({ const Value t250089[] = {({ const Value t250090 = global(NM(50), SITE(163146)); ({ const Value t250091[] = {get(s2_99690, NM(2038), SITE(163147))}; invoke(t250090, NM(1296), SITE(163148), t250091, uint32_t(1)); }); })}; call(G.sum3_4603, undefined, t250089, uint32_t(1)); }); truthy(t250092) ? t250092 : Value(less(get(s2_99690, NM(64), SITE(163149)), Value(18.0), 3)); })) ? 1.0 : 0.0))));
}
// function 153602
Value w18037(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_99736 = c.fn->held_()[0];  Value c2_99737 = c[0]; 
return ({ const Value t250161 = ({ const Value t250160[] = {s2_99736, c2_99737}; call(G.fit_4783, undefined, t250160, uint32_t(2)); }); !truthy(t250161) ? t250161 : Value((f4985(c2_99737) > 1200.0)); });
}
// evening 153733
Value w18101(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99782 = c[0]; Value t250241 = c[1]; if (t250241.undef()) t250241 = Value(1.0); Value n3_99783 = t250241; 
(void)({ const Value t250242[] = {Value(less(get(s2_99782, NM(1958), SITE(163286)), n3_99783, 3)), TX(2925)}; call(G.need2_4791, undefined, t250242, uint32_t(2)); });
(void)({ const Value t250243 = s2_99782; const Value t250245 = get(t250243, NM(1958), SITE(163287)); const double t250246 = (num(t250245) - num(n3_99783)); set(t250243, NM(1958), Value(t250246), SITE(163288)); t250246; });
(void)({ const Value t250247 = G.TALE_4871; ({ const Value t250248[] = {s2_99782}; invoke(t250247, NM(1969), SITE(163289), t250248, uint32_t(1)); }); });
return undefined;
}
// week 153748
Value w18104(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99787 = c[0]; 
(void)({ const Value t250258[] = {s2_99787}; call(G.free2_4792, undefined, t250258, uint32_t(1)); });
Value l_99788 = f5062(s2_99787);
for (Walk t250259(get(l_99788, NM(2090), SITE(163294))); t250259.next();) { Value id_99789 = t250259.now();
(void)({ const Value t250260 = G.A2_4795; ({ const Value t250261[] = {s2_99787, id_99789}; invoke(t250260, NM(1978), SITE(163295), t250261, uint32_t(2)); }); });
}
{ double k_99790 = 0.0;
for (; ({ double t250263 = k_99790; less(Value(t250263), get(l_99788, NM(2024), SITE(163296)), 0); }); (k_99790 = (k_99790 + 1.0))) {
(void)({ const Value t250264 = G.A2_4795; ({ const Value t250265[] = {s2_99787}; invoke(t250264, NM(242), SITE(163297), t250265, uint32_t(1)); }); });
} }
(void)f5152(s2_99787);
return undefined;
}
// price 154531
Value w18197(const Call& c) { (void)c;      
return Value(400.0);
}
// function 155604
Value w18268(const Call& c) { (void)c;     Value __100209 = c[0]; Value k_100210 = c[1]; 
return add(TX(15702), k_100210);
}
// function 155815
Value w18371(const Call& c) { (void)c;   const Value c2_100367 = c.fn->held_()[0];  Value x_100415 = c[0]; 
return Value(!truthy(element(get(c2_100367, NM(2048), SITE(165544)), x_100415)));
}
// function 155845
Value w18385(const Call& c) { (void)c;   const Value c2_100434 = c.fn->held_()[0]; const Value now4_100435 = c.fn->held_()[1]; const Value s2_100432 = c.fn->held_()[2];  Value p_100443 = c[0]; 
return ({ Value t252859 = get(p_100443, NM(128), SITE(165614)); f18382(t252859, get(p_100443, NM(115), SITE(165615)), c2_100434, now4_100435, s2_100432); });
}
// function 155855
Value w18395(const Call& c) { (void)c;     Value h4_100463 = c[0]; 
return get(h4_100463, NM(263), SITE(165744));
}
// function 155866
Value w18406(const Call& c) { Globals& G = *now_; (void)c;     const Value t253027 = listOf(c[0]); Value k_100478 = element(t253027, 0.0); Value m3_100479 = element(t253027, 1.0); 
const Value t253030 = listOf(({ const Value t253028 = k_100478; ({ const Value t253029[] = {TX(2801)}; invoke(t253028, NM(20), SITE(165817), t253029, uint32_t(1)); }); })); Value i_100480 = element(t253030, 0.0); Value d_100481 = element(t253030, 1.0);
return glue({({ const Value t253031[] = {Value(num(i_100480))}; call(G.carName_4621, undefined, t253031, uint32_t(1)); }), TX(2680), (equal(d_100481, TX(1408)) ? TX(3471) : TX(3472)), TX(2680), ({ const Value t253032[] = {get(m3_100479, NM(2052), SITE(165818)), Value(3.0)}; call(G.sec5_4606, undefined, t253032, uint32_t(2)); })});
}
// count 156134
Value w18464(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value r_100611 = c[0]; Value t_100612 = c[1]; 
if (truthy(({ const bool t253465 = (({ Value t253458 = ({ const Value t253457 = global(NM(1028), SITE(166298)); invoke(t253457, NM(939), SITE(166299), nullptr, uint32_t(0)); }); (num(t253458) - num(get(get(get(self, NM(3526), SITE(166300)), NM(601), SITE(166301)), NM(2325), SITE(166302)))); }) < 1200.0); t253465 ? Value(t253465) : ({ const Value t253464 = ({ const Value t253460 = get(r_100611, NM(412), SITE(166303)); !truthy(t253460) ? t253460 : Value(({ Value t253459 = get(r_100611, NM(3905), SITE(166304)); equal(t253459, ({ 0.0; undefined; })); })); }); !truthy(t253464) ? t253464 : Value((std::fabs(({ Value t253463 = get(t_100612, NM(2378), SITE(166305)); (num(t253463) - num(({ const Value t253461 = self; ({ const Value t253462[] = {r_100611}; invoke(t253461, NM(441), SITE(166306), t253462, uint32_t(1)); }); }))); })) > 0.3)); }); }))) {
return undefined;
}
double d_100613 = (({ Value t253467 = get(r_100611, NM(3905), SITE(166309)); equal(t253467, ({ 0.0; undefined; })); }) ? 0.0 : ({ Value t253466 = get(t_100612, NM(2378), SITE(166307)); (num(t253466) - num(get(r_100611, NM(3905), SITE(166308)))); }));
if ((d_100613 < 0.0)) {
(void)({ const Value t253468 = r_100611; const Value t253470 = get(t253468, NM(2070), SITE(166310)); const double t253471 = (num(t253470) - d_100613); set(t253468, NM(2070), Value(t253471), SITE(166311)); t253471; });
} else {
(void)({ const Value t253472 = r_100611; const Value t253474 = get(t253472, NM(2069), SITE(166312)); const Value t253475 = add(t253474, Value(d_100613)); set(t253472, NM(2069), t253475, SITE(166313)); t253475; });
}
(void)({ const Value t253476 = get(t_100612, NM(2378), SITE(166314)); set(r_100611, NM(3905), t253476, SITE(166315)); t253476; });
return undefined;
}
// blip 156263
Value w18489(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value on13_100694 = c[0]; 
if (truthy(({ Value t253675; t253675 = ({ const Value t253676 = get(get(get(self, NM(3526), SITE(166622)), NM(601), SITE(166623)), NM(1784), SITE(166624)); if (t253676.none()) goto L253674; get(t253676, NM(1965), SITE(166625)); }); L253674: t253675; }))) {
(void)({ const Value t253677 = get(get(self, NM(3526), SITE(166626)), NM(2192), SITE(166627)); ({ const Value t253678[] = {TX(4748), made(SHAPE(1058), {Value((truthy(on13_100694) ? 0.55 : 0.0)), Value(0.0), Value(0.0)})}; invoke(t253677, NM(2318), SITE(166628), t253678, uint32_t(2)); }); });
}
return undefined;
}
// function 157114
Value w18570(const Call& c) { (void)c;     Value n3_100889 = c[0]; 
return Value((num(n3_100889) * 100.0));
}
// function 158511
Value w18769(const Call& c) { Globals& G = *now_; (void)c;   const Value t_101360 = c.fn->held_()[0]; const Value x_101358 = c.fn->held_()[1]; const Value a2_101359 = c.fn->held_()[2];  Value p_101361 = c[0]; 
double y_101362 = (1.42 + (0.24 * std::sin((num(t_101360) * 7.0))));
(void)({ const Value t255267[] = {p_101361, listed({x_101358, Value((G.BEAM2_4959 - 0.24))}), listed({a2_101359, Value(y_101362)})}; call(G.chain_1523, undefined, t255267, uint32_t(3)); });
(void)({ const Value t255268[] = {p_101361, listed({a2_101359, Value(y_101362)}), listed({add(a2_101359, Value(0.02)), Value((0.62 + (0.05 * std::sin((num(t_101360) * 7.0)))))})}; call(G.chain_1523, undefined, t255268, uint32_t(3)); });
return undefined;
}
// still 158757
Value w18861(const Call& c) { Globals& G = *now_; (void)c;      
return G.still9_6867;
}
// rng4 158761
Value w18863(const Call& c) { (void)c;     Box* s2_101464 = box(c[0]); 
return Value(function(w18864, "", 0, {Value(reinterpret_cast<uint64_t>(s2_101464), 0)}, 2));
}
// function 160764
Value w19113(const Call& c) { (void)c;     Value m3_102139 = c[0]; 
return listed({Value((num(element(m3_102139, 1.0)) / 100.0)), Value((num(element(m3_102139, 2.0)) / 100.0))});
}
// view 160785
Value w19124(const Call& c) { Globals& G = *now_; (void)c;   const double a2_102158 = num(c.fn->held_()[0]);  Value t_102164 = c[0]; 
return listed({Value((a2_102158 + 0.9)), Value(1.15), ({ const Value t257641[] = {Value(1.35), Value(1.6), ({ const Value t257642[] = {t_102164, Value(0.0), Value(5.0)}; call(G.S19_5088, undefined, t257642, uint32_t(3)); })}; call(G.mix25_5083, undefined, t257641, uint32_t(3)); })});
}
// at 160785
Value w19126(const Call& c) { (void)c;   const Value out10_102162 = c.fn->held_()[0]; const Value z_102160 = c.fn->held_()[1];  Value t_102167 = c[0]; 
return made(SHAPE(1028), {listed({({ const Value t257643 = out10_102162; ({ const Value t257644[] = {t_102167}; invoke(t257643, NM(53), SITE(169590), t257644, uint32_t(1)); }); }), ({ const Value t257645 = z_102160; ({ const Value t257646[] = {t_102167}; invoke(t257645, NM(53), SITE(169591), t257646, uint32_t(1)); }); })})});
}
// function 162295
Value w19219(const Call& c) { (void)c;     Value p2_102396 = c[0]; 
return ({ const Value t257980 = p2_102396; ({ const Value t257981[] = {Value(0.0), Value(0.004), Value(0.035), Value(0.016), TX(7121), Value(1.0), Value(0.004)}; invoke(t257980, NM(126), SITE(169805), t257981, uint32_t(7)); }); });
}
// at 162445
Value w19267(const Call& c) { Globals& G = *now_; (void)c;   const Value w_102522 = c.fn->held_()[0]; const Value x_102521 = c.fn->held_()[1]; const Value G16_102520 = c.fn->held_()[2]; const Value t0_102523 = c.fn->held_()[3];  Value t_102524 = c[0]; 
Value m3_102525 = ({ const Value t258291 = w_102522; ({ const Value t258292[] = {t_102524}; invoke(t258291, NM(53), SITE(170068), t258292, uint32_t(1)); }); });
if (equal(get(m3_102525, NM(113), SITE(170069)), TX(692))) {
(void)({ double t258294 = (num(x_102521) - 0.42); f5323(m3_102525, Value(t258294), Value(({ double t258293 = Jmin(1.25, (num(get(G16_102520, NM(428), SITE(170070))) * 0.72)); (t258293 + (0.06 * std::sin((num(t_102524) * 5.0)))); })), undefined); });
}
return made(SHAPE(2589), {m3_102525, (truthy(({ const Value t258295[] = {t_102524, add(t0_102523, Value(3.2)), add(t0_102523, Value(4.0))}; call(G.on9_5174, undefined, t258295, uint32_t(3)); })) ? listed({Value(function(w19268, "", 1, {t_102524, t0_102523, x_102521, G16_102520}, 2))}) : Value(array()))});
}
// function 163254
Value w19406(const Call& c) { (void)c;   const Value v_102892 = c.fn->held_()[0]; const Value s2_102897 = c.fn->held_()[1]; const Value g_102895 = c.fn->held_()[2]; const Value p_102896 = c.fn->held_()[3];   
(void)({ const bool t259372 = true; set(v_102892, NM(928), Value(t259372), SITE(170980)); t259372; });
for (Walk t259373(listed({s2_102897, g_102895, p_102896})); t259373.next();) { Value q2_102903 = t259373.now();
{ try {
(void)({ Value t259376; t259376 = ({ const Value t259377 = q2_102903; if (t259377.none()) goto L259375; invoke(t259377, NM(3562), SITE(170981), nullptr, uint32_t(0)); }); L259375: t259376; });
}
 catch (Thrown& t259374) { (void)t259374; 
} }
}
return undefined;
}
// function 163729
Value w19475(const Call& c) { (void)c;     Value q3_103073 = c[0]; 
return Value(equal(get(q3_103073, NM(49), SITE(171868)), TX(16746)));
}
// function 163829
Value w19493(const Call& c) { (void)c;   const Value G16_103091 = c.fn->held_()[0]; const double up6_103099 = num(c.fn->held_()[1]);  Value p2_103148 = c[0]; 
for (Walk t260523(get(G16_103091, NM(1702), SITE(172140))); t260523.next();) { Value m3_103149 = t260523.now();
(void)({ const Value t260524 = p2_103148; ({ const Value t260525[] = {m3_103149, Value(0.0), Value(function(w19494, "", 1, {Value(up6_103099), G16_103091}, 2))}; invoke(t260524, NM(431), SITE(172141), t260525, uint32_t(3)); }); });
}
return undefined;
}
// engineOf 164039
Value w19529(const Call& c) { Globals& G = *now_; (void)c;     Value k_103270 = c[0]; 
return ({ Value t260791; t260791 = ({ const Value t260792 = element(G.KITS_92, k_103270); if (t260792.none()) goto L260790; get(t260792, NM(1840), SITE(172426)); }); L260790: t260791; });
}
// function 164098
Value w19550(const Call& c) { (void)c;   const Value c3_103309 = c.fn->held_()[0];  Value q2_103310 = c[0]; 
return Value(({ Value t260948 = get(q2_103310, NM(49), SITE(172586)); equal(t260948, get(c3_103309, NM(49), SITE(172587))); }));
}
// swap 164130
Value w19559(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_103323 = c[0]; Value was_103324 = c[1]; Value next3_103325 = c[2]; 
const Value t260978 = listOf(a2_103323); Value n3_103326 = element(t260978, 0.0); Value id_103327 = element(t260978, 1.0); Value x_103328 = element(t260978, 2.0); Value w_103329 = element(t260978, 3.0); Value b_103330 = ({ const Value t260979 = get(was_103324, NM(1391), SITE(172618)); ({ const Value t260980[] = {Value(function(w19560, "", 1, {id_103327}, 2))}; invoke(t260979, NM(355), SITE(172619), t260980, uint32_t(1)); }); }); Value c2_103331 = ({ const Value t260981 = get(next3_103325, NM(1391), SITE(172620)); ({ const Value t260982[] = {Value(function(w19561, "", 1, {id_103327}, 2))}; invoke(t260981, NM(355), SITE(172621), t260982, uint32_t(1)); }); });
if ((!truthy(b_103330) || !truthy(c2_103331))) {
return ({ 0.0; undefined; });
}
if (equal(n3_103326, TX(55))) {
{
Value k_103344 = ({ const Value t260989 = ({ Value t260984; t260984 = ({ const Value t260985 = get(get(next3_103325, NM(1926), SITE(172622)), NM(1929), SITE(172623)); if (t260985.none()) goto L260983; get(t260985, NM(135), SITE(172624)); }); L260983: t260984; }); truthy(t260989) ? t260989 : ({ Value t260987; t260987 = ({ const Value t260988 = get(get(was_103324, NM(1926), SITE(172625)), NM(1929), SITE(172626)); if (t260988.none()) goto L260986; get(t260988, NM(135), SITE(172627)); }); L260986: t260987; }); }); Value say5_103345 = ({ const Value t260995 = element(({ const Value t260990[] = {x_103328, add(TX(16775), k_103344)}; call(G.about_5168, undefined, t260990, uint32_t(2)); }), 0.0); truthy(t260995) ? t260995 : ({ Value t260992; t260992 = ({ const Value t260994 = ({ const Value t260993 = element(G.DOOMED_93, k_103344); if (t260993.none()) goto L260991; get(t260993, NM(2088), SITE(172628)); }); if (t260994.none()) goto L260991; element(t260994, x_103328); }); L260991: t260992; }); });
return (truthy(({ const Value t260996 = element(G.ROOM12_5217, x_103328); !truthy(t260996) ? t260996 : say5_103345; })) ? Value(function(w19562, "", 0, {x_103328, next3_103325, id_103327, say5_103345, self}, 2)) : null);
}
}
if (equal(n3_103326, TX(1110))) {
return null;
}
Value job3_103332 = (equal(({ Value t260998; t260998 = ({ const Value t260999 = get(b_103330, NM(1915), SITE(172630)); if (t260999.none()) goto L260997; get(t260999, NM(85), SITE(172631)); }); L260997: t260998; }), TX(2742)) ? get(b_103330, NM(1915), SITE(172629)) : null);
if ((!truthy(({ const Value t261000 = listed({TX(2855), TX(159), TX(41), TX(2822)}); ({ const Value t261001[] = {n3_103326}; invoke(t261000, NM(277), SITE(172632), t261001, uint32_t(1)); }); })) && !truthy(({ const bool t261002 = equal(n3_103326, TX(2865)); !t261002 ? Value(t261002) : job3_103332; })))) {
return ({ 0.0; undefined; });
}
if ((equal(n3_103326, TX(159)) && equal(w_103329, TX(2868)))) {
return null;
}
Value build9_103333 = ({ const Value t261003 = get(c2_103331, NM(449), SITE(172633)); truthy(t261003) ? t261003 : get(b_103330, NM(449), SITE(172634)); }); Value kit5_103334 = ({ const Value t261005 = build9_103333; !truthy(t261005) ? t261005 : ({ Value t261004 = G.KITS_92; element(t261004, get(build9_103333, NM(135), SITE(172635))); }); }); Value step4_103335 = (equal(n3_103326, TX(2865)) ? get(job3_103332, NM(397), SITE(172636)) : (equal(n3_103326, TX(2855)) ? ({ const Value t261009 = ({ Value t261007; t261007 = ({ const Value t261008 = get(c2_103331, NM(1915), SITE(172637)); if (t261008.none()) goto L261006; get(t261008, NM(397), SITE(172638)); }); L261006: t261007; }); truthy(t261009) ? t261009 : TX(2743); }) : (equal(n3_103326, TX(159)) ? x_103328 : (equal(n3_103326, TX(41)) ? TX(2750) : TX(662))))); bool done2_103336 = !truthy(({ Value t261011; t261011 = ({ const Value t261012 = get(c2_103331, NM(1915), SITE(172639)); if (t261012.none()) goto L261010; get(t261012, NM(12), SITE(172640)); }); L261010: t261011; })); Value who4_103337 = (equal(n3_103326, TX(159)) ? w_103329 : (equal(n3_103326, TX(41)) ? TX(2886) : TX(2880))); Value act5_103338 = (equal(step4_103335, TX(662)) ? TX(2742) : ({ Value t261014; t261014 = ({ const Value t261018 = ({ const Value t261016 = ({ const Value t261015 = kit5_103334; if (t261015.none()) goto L261013; get(t261015, NM(626), SITE(172641)); }); ({ const Value t261017[] = {Value(function(w19563, "", 1, {step4_103335}, 2))}; invoke(t261016, NM(355), SITE(172642), t261017, uint32_t(1)); }); }); if (t261018.none()) goto L261013; get(t261018, NM(1977), SITE(172643)); }); L261013: t261014; }));
if ((!truthy(act5_103338) || (equal(act5_103338, TX(2742)) && !done2_103336))) {
return null;
}
bool whole3_103339 = (equal(step4_103335, TX(662)) ? ({ Value t261019 = get(b_103330, NM(110), SITE(172644)); !equal(t261019, get(c2_103331, NM(110), SITE(172645))); }) : !!truthy(({ Value t261021; t261021 = ({ const Value t261022 = get(get(build9_103333, NM(1916), SITE(172646)), NM(1095), SITE(172647)); if (t261022.none()) goto L261020; get(t261022, NM(270), SITE(172648)); }); L261020: t261021; }))); Value room8_103340 = ({ const Value t261023 = self; ({ const Value t261024[] = {who4_103337}; invoke(t261023, NM(53), SITE(172649), t261024, uint32_t(1)); }); }); Value last4_103341 = ({ const Value t261025[] = {next3_103325}; call(G.jobShow_4789, undefined, t261025, uint32_t(1)); });
return ({ const Value t261026 = self; ({ const Value t261027[] = {next3_103325, id_103327, room8_103340, act5_103338, made(SHAPE(2682), {Value((equal(act5_103338, TX(2742)) && !whole3_103339)), (equal(step4_103335, TX(662)) ? ({ const Value t261028[] = {get(b_103330, NM(110), SITE(172650))}; call(G.engineOf_90, undefined, t261028, uint32_t(1)); }) : ({ const Value t261029[] = {get(b_103330, NM(110), SITE(172651))}; call(G.bodyOf_89, undefined, t261029, uint32_t(1)); })), (equal(step4_103335, TX(662)) ? ({ const Value t261030[] = {get(b_103330, NM(110), SITE(172652))}; call(G.bodyOf_89, undefined, t261030, uint32_t(1)); }) : get(kit5_103334, NM(1840), SITE(172653))), (equal(({ const Value t261031[] = {room8_103340}; call(G.HOST_5219, undefined, t261031, uint32_t(1)); }), who4_103337) ? null : who4_103337), Value((equal(who4_103337, TX(2884)) && !!truthy(({ Value t261033; t261033 = ({ const Value t261034 = last4_103341; if (t261034.none()) goto L261032; get(t261034, NM(3889), SITE(172654)); }); L261032: t261033; })))), Value(function(w19564, "engine", 1, {next3_103325, c2_103331, self}, 2))})}; invoke(t261026, NM(890), SITE(172655), t261027, uint32_t(5)); }); });
}
// on 165405
Value w19750(const Call& c) { Globals& G = *now_; (void)c;     Value c2_103961 = c[0]; Value n3_103962 = c[1]; 
return Value(({ Value t262422 = ({ const Value t262420[] = {get(c2_103961, NM(122), SITE(173583)), element(G.LOTS3_5322, n3_103962), add(element(G.LOTS3_5322, n3_103962), Value(0.16))}; call(G.st_5288, undefined, t262420, uint32_t(3)); }); (num(t262422) * (0.8 + (0.2 * num(({ const Value t262421[] = {get(c2_103961, NM(122), SITE(173584)), add(element(G.LOTS3_5322, n3_103962), Value(0.1)), add(element(G.LOTS3_5322, n3_103962), Value(1.3))}; call(G.st_5288, undefined, t262421, uint32_t(3)); }))))); }));
}
// calendar 166354
Value w19850(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t263827 = self; needObject(t263827); Value x_104417 = get(t263827, NM(7), SITE(174825)); Value L3_104418 = get(t263827, NM(171), SITE(174826)); Value T4_104419 = get(t263827, NM(830), SITE(174827)); Value c2_104420 = get(L3_104418, NM(1120), SITE(174828)); Value k_104421 = get(c2_104420, NM(4), SITE(174829)); Value p_104422 = ({ const Value t263828[] = {x_104417, k_104421}; construct(G.Pen5_5338, t263828, uint32_t(2)); }); Value on13_104423 = (equal(get(self, NM(101), SITE(174831)), TX(3013)) ? get(self, NM(122), SITE(174830)) : Value((-1.0))); double z_104424 = (num(k_104421) * num(get(get(self, NM(1343), SITE(174832)), NM(77), SITE(174833))));
(void)({ const Value t263829 = p_104422; ({ const Value t263830[] = {add(get(c2_104420, NM(7), SITE(174834)), Value(2.0)), add(get(c2_104420, NM(8), SITE(174835)), Value(4.0)), Value(function(w19851, "", 1, {}, 2))}; invoke(t263829, NM(53), SITE(174836), t263830, uint32_t(3)); }); });
(void)({ const Value t263831 = p_104422; ({ const Value t263832[] = {get(c2_104420, NM(7), SITE(174837)), get(c2_104420, NM(8), SITE(174838)), Value(function(w19852, "", 1, {Value(z_104424), on13_104423, T4_104419, self}, 2))}; invoke(t263831, NM(53), SITE(174839), t263832, uint32_t(3)); }); });
return undefined;
}
// function 167030
Value w19963(const Call& c) { (void)c; const Value self = c.fn->held_()[6];  const double W8_104816 = num(c.fn->held_()[0]); const double H6_104817 = num(c.fn->held_()[1]); const double r_104818 = num(c.fn->held_()[2]); const Value q2_104808 = c.fn->held_()[3]; const Value tip2_104815 = c.fn->held_()[4]; const Value arm3_104809 = c.fn->held_()[5];  Value p4_104823 = c[0]; 
return ({ const Value t264798 = p4_104823; ({ const Value t264799[] = {Value((-W8_104816)), Value(0.0), Value(function(w19964, "", 1, {Value(H6_104817), Value(W8_104816), Value(r_104818), q2_104808, tip2_104815, arm3_104809, self}, 2))}; invoke(t264798, NM(431), SITE(175490), t264799, uint32_t(3)); }); });
}
// live 168346
Value w20149(const Call& c) { Globals& G = *now_; (void)c;     Value p_105512 = c[0]; Value t_105513 = c[1]; 
(void)({ const Value t266489 = p_105512; ({ const Value t266490[] = {Value(0.55), Value(0.02), Value(function(w20150, "", 1, {}, 2))}; invoke(t266489, NM(431), SITE(176327), t266490, uint32_t(3)); }); });
Value u_105514 = ({ const Value t266491[] = {t_105513, Value(3.9), Value(4.9)}; call(G.st3_5370, undefined, t266491, uint32_t(3)); }); double x_105515 = 3.35;
(void)({ const Value t266492 = p_105512; ({ const Value t266493[] = {Value(x_105515), Value(0.02), Value(function(w20151, "", 1, {u_105514}, 2))}; invoke(t266492, NM(431), SITE(176328), t266493, uint32_t(3)); }); });
(void)({ const Value t266494[] = {p_105512, t_105513, TX(17419), listed({listed({Value(0.0), Value(6.1)}), listed({Value(1.0), Value(6.1)}), listed({Value(2.6), Value(5.05)}), listed({Value(9.0), Value(5.05)})}), (less(t_105513, Value(1.5), 0) ? made(SHAPE(1288), {Value((-1.0)), TX(941)}) : made(SHAPE(2754), {Value((-1.0)), made(SHAPE(1378), {listed({({ const Value t266495[] = {Value(0.3), Value(0.2), u_105514}; call(G.mix38_5415, undefined, t266495, uint32_t(3)); }), ({ Value t266497 = ({ const Value t266496[] = {Value((-0.5)), Value((-0.56)), u_105514}; call(G.mix38_5415, undefined, t266496, uint32_t(3)); }); add(t266497, Value((less(t_105513, Value(3.0), 0) ? 0.1 : 0.0))); })}), listed({Value(0.16), Value((-0.5))}), ({ const Value t266498[] = {Value(0.3), Value((-0.02)), u_105514}; call(G.mix38_5415, undefined, t266498, uint32_t(3)); }), Value(0.15)})}))}; call(G.walk3_5424, undefined, t266494, uint32_t(5)); });
return undefined;
}
// film 168408
Value w20163(const Call& c) { (void)c;     Value q2_105533 = c[0]; 
return made(SHAPE(2758), {Value(10.6), Value(8.8), listed({Value(240.0), Value(236.0), Value(226.0)}), listed({listed({Value(0.7), TX(4408), Value(0.0), Value(0.3)}), listed({Value(2.4), TX(1132), Value((-9.0)), Value(0.8), Value(0.0), Value(3.4)}), listed({Value(5.2), TX(1132), Value((-13.0)), Value(0.8), Value(0.0), Value(5.7)}), listed({Value(0.0), TX(4399), Value((-15.0)), Value(0.7), Value(0.8)})}), Value(function(w20164, "back", 3, {}, 2)), Value(function(w20166, "live", 2, {}, 2))});
}
// function 168560
Value w20188(const Call& c) { Globals& G = *now_; (void)c;     Value p2_105610 = c[0]; 
(void)({ const Value t266830 = p2_105610; ({ const Value t266831[] = {Value((-0.03)), Value(0.0), Value(0.06), Value(0.1), TX(17472), G.INK20_5413, Value(0.01)}; invoke(t266830, NM(126), SITE(176434), t266831, uint32_t(7)); }); });
(void)({ const Value t266832 = p2_105610; ({ const Value t266833[] = {Value((-0.03)), Value(0.09), Value(0.06), Value(0.03), TX(4163), G.INK20_5413, Value(0.008)}; invoke(t266832, NM(126), SITE(176435), t266833, uint32_t(7)); }); });
return undefined;
}
// function 168568
Value w20190(const Call& c) { Globals& G = *now_; (void)c;   const Value t_105603 = c.fn->held_()[0];  Value p2_105612 = c[0]; 
(void)({ const Value t266838 = p2_105612; ({ const Value t266839[] = {Value((-0.09)), Value(0.018), Value(0.18), Value(0.075), TX(1738), G.INK20_5413, Value(0.012)}; invoke(t266838, NM(126), SITE(176438), t266839, uint32_t(7)); }); });
(void)({ const Value t266840 = p2_105612; ({ const Value t266841[] = {Value((less(t_105603, Value(4.7), 0) ? (-0.085) : 0.035)), Value(0.05), Value(0.05), Value(0.032), TX(16396), Value(0.0)}; invoke(t266840, NM(126), SITE(176439), t266841, uint32_t(6)); }); });
for (Walk t266842(listed({Value((-0.055)), Value(0.055)})); t266842.next();) { Value a2_105613 = t266842.now();
(void)({ const Value t266843 = p2_105612; ({ const Value t266844[] = {a2_105613, Value(0.018), Value(0.018), TX(1710)}; invoke(t266843, NM(112), SITE(176440), t266844, uint32_t(4)); }); });
}
return undefined;
}
// function 169245
Value w20269(const Call& c) { Globals& G = *now_; (void)c;   const Value o_105892 = c.fn->held_()[0];  Value p2_105893 = c[0]; 
(void)({ const Value t267435 = p2_105893; ({ const Value t267436[] = {Value((-1.1)), Value(0.0), Value(2.2), Value(2.7), TX(16888)}; invoke(t267435, NM(126), SITE(176778), t267436, uint32_t(5)); }); });
(void)({ const Value t267437[] = {p2_105893, Value((-1.1)), Value(2.2), Value(2.7), TX(17564), Value(0.22)}; call(G.planks3_5444, undefined, t267437, uint32_t(6)); });
(void)({ const Value t267438 = p2_105893; ({ const Value t267439[] = {Value((-1.35)), Value(2.7), Value(2.7), Value(1.5), TX(17278)}; invoke(t267438, NM(126), SITE(176779), t267439, uint32_t(5)); }); });
(void)({ const Value t267440 = p2_105893; ({ const Value t267441[] = {Value((-1.2)), Value(3.0), Value(2.4), Value(0.85), (truthy(get(o_105892, NM(204), SITE(176780))) ? TX(4118) : TX(17565))}; invoke(t267440, NM(126), SITE(176781), t267441, uint32_t(5)); }); });
for (Walk t267442(listed({Value((-0.6)), Value(0.0), Value(0.6)})); t267442.next();) { Value x_105894 = t267442.now();
(void)({ const Value t267443 = p2_105893; ({ const Value t267444[] = {Value((num(x_105894) - 0.03)), Value(3.0), Value(0.06), Value(0.85), TX(17566), Value(0.0)}; invoke(t267443, NM(126), SITE(176782), t267444, uint32_t(6)); }); });
}
(void)({ const Value t267445 = p2_105893; ({ const Value t267446[] = {listed({listed({Value((-1.55)), Value(4.2)}), listed({Value(1.55), Value(4.2)}), listed({Value(1.2), Value(4.6)}), listed({Value((-1.2)), Value(4.6)})}), TX(4479)}; invoke(t267445, NM(221), SITE(176783), t267446, uint32_t(2)); }); });
(void)({ const Value t267447 = p2_105893; ({ const Value t267448[] = {Value((-0.03)), Value(4.6), Value(0.06), Value(0.7), TX(1636)}; invoke(t267447, NM(126), SITE(176784), t267448, uint32_t(5)); }); });
(void)({ const Value t267449 = p2_105893; ({ const Value t267450[] = {Value((-0.42)), Value(0.0), Value(0.84), Value(1.9), TX(1670)}; invoke(t267449, NM(126), SITE(176785), t267450, uint32_t(5)); }); });
if (!truthy(get(o_105892, NM(276), SITE(176786)))) {
{
(void)({ Arr* t267451 = array(5); t267451->push(p2_105893); t267451->push(Value(0.0)); t267451->push(Value(2.32)); t267451->push(Value(0.29)); spread(t267451, ({ const Value t267452 = get(o_105892, NM(123), SITE(176787)); truthy(t267452) ? t267452 : listed({Value(10.0), Value(0.0)}); })); const Value t267451r = call(G.clockface_5487, undefined, t267451->a, uint32_t(t267451->n)); keep(t267451); t267451r; });
}
}
(void)({ const Value t267453 = p2_105893; ({ const Value t267454[] = {TX(4154), Value(0.0), Value(2.78), Value(0.2), TX(17567)}; invoke(t267453, NM(122), SITE(176788), t267454, uint32_t(5)); }); });
return undefined;
}
// room6 169313
Value w20281(const Call& c) { (void)c;     Value p_105958 = c[0]; Value w_105959 = c[1]; Value h4_105960 = c[2]; Value wall4_105961 = c[3]; Value t267551 = c[4]; if (t267551.undef()) t267551 = Value(object()); Value o_105962 = t267551; 
(void)({ const Value t267552 = p_105958; ({ const Value t267553[] = {Value((-0.1)), Value(0.0), add(w_105959, Value(0.2)), add(h4_105960, Value(0.2)), ({ const Value t267554 = p_105958; ({ const Value t267555[] = {Value(0.0), Value(0.0), Value(0.0), h4_105960, listed({Value(0.0), element(wall4_105961, 1.0)}), listed({Value(1.0), element(wall4_105961, 0.0)})}; invoke(t267554, NM(236), SITE(176831), t267555, uint32_t(6)); }); }), Value(0.0)}; invoke(t267552, NM(126), SITE(176832), t267553, uint32_t(6)); }); });
if (truthy(get(o_105962, NM(1158), SITE(176833)))) {
{ double a2_105963 = 0.1;
for (; less(Value(a2_105963), w_105959, 0); (void)(a2_105963 = (a2_105963 + 0.3))) {
(void)({ const Value t267557 = p_105958; ({ const Value t267558[] = {Value(a2_105963), Value(0.0), Value(0.13), add(h4_105960, Value(0.2)), get(o_105962, NM(1158), SITE(176834)), Value(0.0)}; invoke(t267557, NM(126), SITE(176835), t267558, uint32_t(6)); }); });
} }
}
(void)({ const Value t267559 = p_105958; ({ const Value t267560[] = {Value((-0.1)), Value(0.0), add(w_105959, Value(0.2)), Value(0.12), ({ const Value t267561 = get(o_105962, NM(138), SITE(176836)); truthy(t267561) ? t267561 : TX(17576); })}; invoke(t267559, NM(126), SITE(176837), t267560, uint32_t(5)); }); });
(void)({ const Value t267562 = p_105958; ({ const Value t267563[] = {Value((-0.1)), Value((-2.0)), add(w_105959, Value(0.2)), Value(2.0), ({ const Value t267564 = p_105958; ({ const Value t267565[] = {Value(0.0), Value(0.0), Value(0.0), Value((-0.7)), listed({Value(0.0), element(({ const Value t267566 = get(o_105962, NM(423), SITE(176838)); truthy(t267566) ? t267566 : listed({TX(16924), TX(17580)}); }), 0.0)}), listed({Value(1.0), element(({ const Value t267567 = get(o_105962, NM(423), SITE(176839)); truthy(t267567) ? t267567 : listed({TX(16924), TX(17580)}); }), 1.0)})}; invoke(t267564, NM(236), SITE(176840), t267565, uint32_t(6)); }); }), Value(0.0)}; invoke(t267562, NM(126), SITE(176841), t267563, uint32_t(6)); }); });
{ double i_105964 = 0.0;
for (; (i_105964 < 5.0); (i_105964 = (i_105964 + 1.0))) {
(void)({ const Value t267569 = p_105958; ({ const Value t267570[] = {listed({listed({Value((-0.1)), Value(((-0.08) - (i_105964 * 0.11)))}), listed({add(w_105959, Value(0.1)), Value(((-0.08) - (i_105964 * 0.11)))})}), TX(17581), Value(0.008)}; invoke(t267569, NM(183), SITE(176842), t267570, uint32_t(3)); }); });
} }
return undefined;
}
// function 169375
Value w20293(const Call& c) { Globals& G = *now_; (void)c;     Value p2_105990 = c[0]; 
return ({ const Value t267677[] = {p2_105990}; call(G.drum_1535, undefined, t267677, uint32_t(1)); });
}
// back 169388
Value w20295(const Call& c) { Globals& G = *now_; (void)c;   const Value wet7_105991 = c.fn->held_()[0];  Value p_105992 = c[0]; Value w_105993 = c[1]; Value h4_105994 = c[2]; 
return ({ const Value t267678[] = {p_105992, w_105993, h4_105994, wet7_105991}; call(G.shed3_5499, undefined, t267678, uint32_t(4)); });
}
// function 169390
Value w20297(const Call& c) { Globals& G = *now_; (void)c;   const Value t_105996 = c.fn->held_()[0];  Value p2_105998 = c[0]; 
return ({ const Value t267704[] = {p2_105998, t_105996, Value(1.8), Value(2.5), Value(26.0), Value(2.0)}; call(G.rain_5428, undefined, t267704, uint32_t(6)); });
}
// live 170103
Value w20423(const Call& c) { Globals& G = *now_; (void)c;     Value p_106290 = c[0]; Value t_106291 = c[1]; Value q3_106292 = c[2]; 
(void)({ const Value t268663[] = {p_106290, Value(4.42), Value(0.1)}; call(G.eye3_5482, undefined, t268663, uint32_t(3)); });
for (Walk t268664(listed({Value(4.32), Value(4.54)})); t268664.next();) { Value a2_106293 = t268664.now();
(void)({ const Value t268665[] = {p_106290, a2_106293, Value(0.1), Value(1.0)}; call(G.hole4_5491, undefined, t268665, uint32_t(4)); });
}
(void)({ const Value t268666 = q3_106292; ({ const Value t268667[] = {p_106290, t_106291, TX(2451), Value(5.05), made(SHAPE(1048), {Value((-1.0)), TX(789), Value(1.0)})}; invoke(t268666, NM(1977), SITE(177329), t268667, uint32_t(5)); }); });
(void)({ const Value t268668 = q3_106292; ({ const Value t268669[] = {p_106290, t_106291, TX(2885), Value(2.35), made(SHAPE(1620), {TX(674), TX(623)})}; invoke(t268668, NM(1977), SITE(177330), t268669, uint32_t(5)); }); });
(void)({ const Value t268670 = q3_106292; ({ const Value t268671[] = {p_106290, t_106291, TX(14551), Value(1.35), made(SHAPE(1620), {TX(925), TX(693)})}; invoke(t268670, NM(1977), SITE(177331), t268671, uint32_t(5)); }); });
(void)({ const Value t268672 = q3_106292; ({ const Value t268673[] = {p_106290, t_106291, TX(2776), Value(3.6), made(SHAPE(2808), {Value((-1.0)), TX(789)})}; invoke(t268672, NM(1977), SITE(177332), t268673, uint32_t(5)); }); });
(void)({ const Value t268674 = q3_106292; ({ const Value t268675[] = {p_106290, t_106291, TX(2960), Value(5.95), made(SHAPE(2809), {Value((-1.0)), TX(6747), TX(6747), Value(8.0)})}; invoke(t268674, NM(1977), SITE(177333), t268675, uint32_t(5)); }); });
(void)({ const Value t268676[] = {p_106290, t_106291, Value(7.0), Value(4.0), Value(90.0)}; call(G.drops_5490, undefined, t268676, uint32_t(5)); });
return undefined;
}
// dusk 170204
Value w20439(const Call& c) { (void)c;     Value q2_106329 = c[0]; 
Value e_106330 = ({ Value t268795; t268795 = ({ const Value t268798 = ({ const Value t268797 = ({ const Value t268796 = get(q2_106329, NM(302), SITE(177389)); if (t268796.none()) goto L268794; get(t268796, NM(77), SITE(177390)); }); if (t268797.none()) goto L268794; get(t268797, NM(1984), SITE(177391)); }); if (t268798.none()) goto L268794; get(t268798, NM(75), SITE(177392)); }); L268794: t268795; });
return made(SHAPE(2817), {listed({Value(1.75), Value(0.3), Value(0.72)}), listed({Value(4.92), Value(2.86), Value(0.3), Value(2.2)}), Value(7.6), Value(0.6), listed({Value(140.0), Value(124.0), Value(142.0)}), listed({listed({Value(1.8), Value(2.4), Value(2.6), Value(2.4), listed({Value(255.0), Value(222.0), Value(160.0)}), Value(0.5)}), listed({Value(5.6), Value(2.2), Value(3.0), Value(2.2), listed({Value(255.0), Value(226.0), Value(176.0)}), Value(0.5)})}), listed({listed({Value(0.6), TX(4593), Value((-11.0)), Value(0.6), Value(0.7)}), listed({Value(2.6), TX(4726), Value((-11.0)), Value(0.8), Value(0.6)}), listed({Value(5.0), TX(17807), Value((-17.0)), Value(0.1), Value(0.7)})}), Value(function(w20440, "back", 3, {e_106330}, 2)), Value(function(w20441, "live", 3, {e_106330}, 2)), Value(function(w20443, "over", 1, {}, 2))});
}
// function 170506
Value w20482(const Call& c) { (void)c;     Value p_106466 = c[0]; Value w_106467 = c[1]; Value h4_106468 = c[2]; 
(void)({ const Value t269147 = p_106466; ({ const Value t269148[] = {Value((-0.1)), Value((-0.2)), add(w_106467, Value(0.2)), add(h4_106468, Value(0.4)), ({ const Value t269149 = p_106466; ({ const Value t269150[] = {Value(0.0), Value(0.0), Value(0.0), h4_106468, listed({Value(0.0), TX(17852)}), listed({Value(1.0), TX(17853)})}; invoke(t269149, NM(236), SITE(177555), t269150, uint32_t(6)); }); }), Value(0.0)}; invoke(t269147, NM(126), SITE(177556), t269148, uint32_t(6)); }); });
{ double a2_106469 = 0.02;
for (; less(Value(a2_106469), w_106467, 0); (void)(a2_106469 = (a2_106469 + 0.15))) {
(void)({ const Value t269152 = p_106466; ({ const Value t269153[] = {Value(a2_106469), Value((-0.1)), Value(0.06), add(h4_106468, Value(0.2)), TX(17854), Value(0.0)}; invoke(t269152, NM(126), SITE(177557), t269153, uint32_t(6)); }); });
} }
return undefined;
}
// dotnear 170734
Value w20531(const Call& c) { Globals& G = *now_; (void)c;     Value q2_106628 = c[0]; 
return ({ const Value t269562[] = {Value(1.7), Value(0.0), Value(function(w20532, "", 3, {}, 2)), made(SHAPE(2824), {listed({Value(204.0), Value(190.0), Value(170.0)}), listed({listed({Value(1.2), Value(0.8), Value(0.9), Value(0.7), listed({Value(240.0), Value(240.0), Value(230.0)}), Value(0.3)})}), listed({listed({Value(0.5), TX(4403), Value((-4.0)), Value(0.5)}), listed({Value(3.0), TX(4593), Value((-20.0)), Value(0.1), Value(0.9)})}), Value(function(w20533, "live", 3, {}, 2))})}; call(G.FLAT2_5511, undefined, t269562, uint32_t(4)); });
}
// bracket 170752
Value w20536(const Call& c) { Globals& G = *now_; (void)c;     Value q2_106638 = c[0]; 
return ({ const Value t269593[] = {Value(0.74), Value(0.0), Value(function(w20537, "", 3, {}, 2)), made(SHAPE(2824), {listed({Value(118.0), Value(120.0), Value(116.0)}), listed({listed({Value(0.44), Value(0.3), Value(0.44), Value(0.36), listed({Value(226.0), Value(240.0), Value(206.0)}), Value(0.7)})}), listed({listed({Value(0.6), TX(1911), Value((-20.0)), Value(0.5)}), listed({Value(1.4), TX(3937), Value((-16.0)), Value(0.5)})}), Value(function(w20538, "live", 3, {}, 2))})}; call(G.FLAT2_5511, undefined, t269593, uint32_t(4)); });
}
// gate94 170873
Value w20563(const Call& c) { Globals& G = *now_; (void)c;     Value q2_106727 = c[0]; 
return ({ const Value t269779[] = {Value(2.0), Value(0.0), Value(function(w20564, "", 3, {}, 2)), made(SHAPE(2824), {listed({Value(255.0), Value(232.0), Value(196.0)}), listed({listed({Value(1.0), Value(0.7), Value(1.2), Value(0.8), listed({Value(255.0), Value(240.0), Value(200.0)}), Value(0.2)})}), listed({listed({Value(0.5), TX(4593), Value((-16.0)), Value(0.5), Value(0.8)}), listed({Value(2.0), TX(17696), Value((-18.0)), Value(0.3), Value(0.7)})}), Value(function(w20566, "live", 3, {}, 2))})}; call(G.FLAT2_5511, undefined, t269779, uint32_t(4)); });
}
// look7 172204
Value f20804(Value c2_107319) { Globals& G = *now_; 
return made(SHAPE(1043), {get(c2_107319, NM(110), SITE(179644)), ({ const Value t271796[] = {c2_107319}; call(G.coatOf_4694, undefined, t271796, uint32_t(1)); })});
}
// function 172335
Value w20870(const Call& c) { (void)c;     Value l_107473 = c[0]; Value k_107474 = c[1]; 
return glue({TX(2700), add(k_107474, Value(1.0)), TX(2701), (equal(get(l_107473, NM(1019), SITE(180158)), TX(3338)) ? TX(15823) : TX(18331)), (truthy(get(l_107473, NM(2054), SITE(180161))) ? glue({TX(18332), ({ const Value t272294 = get(l_107473, NM(2054), SITE(180159)); ({ const Value t272295[] = {Value(2.0)}; invoke(t272294, NM(174), SITE(180160), t272295, uint32_t(1)); }); })}) : TX(2)), (less(get(l_107473, NM(1471), SITE(180162)), Value(0.0), 0) ? TX(18333) : TX(2)), TX(2701), (looseEqual(get(l_107473, NM(2052), SITE(180165)), null) ? TX(3421) : ({ const Value t272296 = get(l_107473, NM(2052), SITE(180163)); ({ const Value t272297[] = {Value(3.0)}; invoke(t272296, NM(174), SITE(180164), t272297, uint32_t(1)); }); })), TX(2702)});
}
// here 172356
Value w20890(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_107502 = c[0]; 
Value who4_107503 = ({ const Value t272381 = ({ Value t272380 = made(SHAPE(1031), {TX(2880)}); element(t272380, get(get(self, NM(360), SITE(180248)), NM(419), SITE(180249))); }); truthy(t272381) ? t272381 : get(get(self, NM(360), SITE(180250)), NM(419), SITE(180251)); }); Value heard_107504 = ({ const Value t272382 = get(v_107502, NM(1956), SITE(180252)); ({ const Value t272383[] = {Value(function(w20891, "", 1, {}, 2))}; invoke(t272382, NM(355), SITE(180253), t272383, uint32_t(1)); }); }); Value l_107506 = Value(array());
if (!truthy(heard_107504)) {
return TX(2);
}
for (Walk t272384(get(v_107502, NM(1956), SITE(180254))); t272384.next();) { Value g_107517 = t272384.now();
for (Walk t272385(get(g_107517, NM(1953), SITE(180255))); t272385.next();) { Value c2_107518 = t272385.now();
if (truthy(({ const Value t272386 = get(c2_107518, NM(922), SITE(180256)); !truthy(t272386) ? t272386 : Value(equal(f20892(get(c2_107518, NM(922), SITE(180257))), who4_107503)); }))) {
{
Value k_107519 = element(get(c2_107518, NM(922), SITE(180258)), 0.0);
(void)({ const Value t272387 = l_107506; ({ const Value t272388[] = {({ Obj* t272389 = object(3); copyInto(t272389, c2_107518); t272389->put(NM(476), (!equal(k_107519, TX(625)) ? get(c2_107518, NM(476), SITE(180259)) : (equal(who4_107503, TX(2880)) ? ({ const Value t272390 = get(c2_107518, NM(476), SITE(180260)); ({ const Value t272391[] = {regex(TX(18357), ""), TX(2)}; invoke(t272390, NM(1537), SITE(180261), t272391, uint32_t(2)); }); }) : (truthy(({ const Value t272392 = regex(TX(18359), ""); ({ const Value t272393[] = {get(c2_107518, NM(476), SITE(180262))}; invoke(t272392, NM(210), SITE(180263), t272393, uint32_t(1)); }); })) ? TX(18358) : TX(2))))); t272389->put(NM(1954), (equal(k_107519, TX(625)) ? get(g_107517, NM(1939), SITE(180264)) : (equal(k_107519, TX(4533)) ? glue({element(({ const Value t272394 = get(c2_107518, NM(1954), SITE(180265)); ({ const Value t272395[] = {TX(1)}; invoke(t272394, NM(20), SITE(180266), t272395, uint32_t(1)); }); }), 0.0), TX(18360)}) : (equal(k_107519, TX(4532)) ? element(({ const Value t272396 = get(c2_107518, NM(1954), SITE(180267)); ({ const Value t272397[] = {TX(3538)}; invoke(t272396, NM(20), SITE(180268), t272397, uint32_t(1)); }); }), 0.0) : (equal(k_107519, TX(2865)) ? glue({TX(18361), element(({ const Value t272398 = get(g_107517, NM(37), SITE(180269)); ({ const Value t272399[] = {TX(2801)}; invoke(t272398, NM(20), SITE(180270), t272399, uint32_t(1)); }); }), 0.0)}) : get(c2_107518, NM(1954), SITE(180271))))))); Value{t272389}; })}; invoke(t272387, NM(2), SITE(180272), t272388, uint32_t(1)); }); });
}
}
}
}
(void)({ const Value t272402 = ({ const Value t272400 = get(heard_107504, NM(1953), SITE(180273)); ({ const Value t272401[] = {Value(function(w20893, "", 1, {who4_107503}, 2))}; invoke(t272400, NM(52), SITE(180274), t272401, uint32_t(1)); }); }); set(heard_107504, NM(1953), t272402, SITE(180275)); t272402; });
if (equal(who4_107503, TX(2880))) {
(void)({ const Value t272405 = ({ const Value t272403 = get(v_107502, NM(1956), SITE(180276)); ({ const Value t272404[] = {Value(function(w20894, "", 1, {}, 2))}; invoke(t272403, NM(52), SITE(180277), t272404, uint32_t(1)); }); }); set(v_107502, NM(1956), t272405, SITE(180278)); t272405; });
}
(void)({ const Value t272406 = l_107506; ({ const Value t272407[] = {Value(function(w20895, "", 2, {}, 2))}; invoke(t272406, NM(67), SITE(180279), t272407, uint32_t(1)); }); });
Value name_107507 = ({ Value t272409; t272409 = element(({ const Value t272411 = ({ const Value t272410 = element(G.HANDS_4649, who4_107503); if (t272410.none()) goto L272408; get(t272410, NM(64), SITE(180280)); }); ({ const Value t272412[] = {TX(197)}; invoke(t272411, NM(20), SITE(180281), t272412, uint32_t(1)); }); }), 0.0); L272408: t272409; }); Value head6_107508 = (equal(who4_107503, TX(2880)) ? TX(18362) : glue({TX(18363), name_107507, TX(18364)})); Value text2_107509 = get(heard_107504, NM(37), SITE(180282)); Value risk_107510 = ({ Arr* t272413 = array(1); spread(t272413, ({ const Value t272414[] = {({ const Value t272417 = ({ const Value t272415 = l_107506; ({ const Value t272416[] = {Value(function(w20896, "", 1, {}, 2))}; invoke(t272415, NM(52), SITE(180283), t272416, uint32_t(1)); }); }); ({ const Value t272418[] = {Value(function(w20897, "", 1, {}, 2))}; invoke(t272417, NM(16), SITE(180284), t272418, uint32_t(1)); }); })}; construct(global(NM(454), SITE(180285)), t272414, uint32_t(1)); })); Value{t272413}; }); Value once3_107511 = (!equal(who4_107503, TX(2880)) ? get(element(G.HANDS_4649, who4_107503), NM(48), SITE(180286)) : (equal(lengthOf(risk_107510, SITE(180287)), Value(1.0)) ? element(risk_107510, 0.0) : TX(2))); Value mine5_107512 = (truthy(({ const bool t272422 = equal(who4_107503, TX(2880)); !t272422 ? Value(t272422) : once3_107511; })) ? glue({TX(18365), ({ const Value t272419 = element(once3_107511, 0.0); invoke(t272419, NM(1980), SITE(180288), nullptr, uint32_t(0)); }), ({ const Value t272420 = once3_107511; ({ const Value t272421[] = {Value(1.0)}; invoke(t272420, NM(211), SITE(180289), t272421, uint32_t(1)); }); })}) : once3_107511);
if (truthy(({ const bool t272423 = equal(who4_107503, TX(2880)); !t272423 ? Value(t272423) : once3_107511; }))) {
{
for (Walk t272424(l_107506); t272424.next();) { Value c2_107526 = t272424.now();
if (equal(get(c2_107526, NM(476), SITE(180290)), once3_107511)) {
(void)({ const Value t272425 = TX(2); set(c2_107526, NM(476), t272425, SITE(180291)); t272425; });
}
}
}
}
Value first3_107513 = ({ const Value t272426 = l_107506; ({ const Value t272427[] = {Value(0.0), Value(5.0)}; invoke(t272426, NM(211), SITE(180292), t272427, uint32_t(2)); }); }); Value more7_107514 = ({ const Value t272428 = l_107506; ({ const Value t272429[] = {Value(5.0)}; invoke(t272428, NM(211), SITE(180293), t272429, uint32_t(1)); }); });
(void)({ const Value t272430 = TX(2); set(heard_107504, NM(37), t272430, SITE(180294)); t272430; });
(void)({ const Value t272431 = TX(18366); set(heard_107504, NM(1939), t272431, SITE(180295)); t272431; });
return glue({TX(18367), ({ const Value t272432[] = {head6_107508}; call(G.h3_5544, undefined, t272432, uint32_t(1)); }), TX(18195), ({ const Value t272433[] = {text2_107509}; call(G.h3_5544, undefined, t272433, uint32_t(1)); }), TX(2649), (truthy(({ const Value t272435 = lengthOf(l_107506, SITE(180296)); !truthy(t272435) ? t272435 : mine5_107512; })) ? glue({TX(2707), ({ const Value t272434[] = {mine5_107512}; call(G.h3_5544, undefined, t272434, uint32_t(1)); }), TX(2649)}) : TX(2)), (truthy(({ const Value t272437 = lengthOf(l_107506, SITE(180297)); truthy(t272437) ? t272437 : Value(equal(who4_107503, TX(2880))); })) ? TX(2) : glue({TX(18368), ({ const Value t272436[] = {name_107507}; call(G.h3_5544, undefined, t272436, uint32_t(1)); }), TX(18369)})), ({ const Value t272440 = ({ const Value t272438 = first3_107513; ({ const Value t272439[] = {Value(function(w20898, "", 1, {self}, 2))}; invoke(t272438, NM(16), SITE(180298), t272439, uint32_t(1)); }); }); ({ const Value t272441[] = {TX(2)}; invoke(t272440, NM(17), SITE(180299), t272441, uint32_t(1)); }); }), (truthy(lengthOf(more7_107514, SITE(180302))) ? ({ const Value t272442 = self; ({ const Value t272443[] = {glue({TX(18370), who4_107503}), TX(18371), Value(toStr(lengthOf(more7_107514, SITE(180300)))), TX(2), Value(function(w20899, "", 0, {more7_107514, self}, 2)), Value(true)}; invoke(t272442, NM(4041), SITE(180301), t272443, uint32_t(6)); }); }) : TX(2)), TX(2694)});
}
// fitted 172880
Value w20971(const Call& c) { Globals& G = *now_; (void)c;     Value p_107630 = c[0]; 
Value k_107631 = ({ Value t272862 = get(G.SAY_39, NM(4), SITE(180723)); add(t272862, get(p_107630, NM(2317), SITE(180724))); });
if (equal(get(p_107630, NM(135), SITE(180725)), k_107631)) {
return undefined;
}
(void)({ const Value t272863 = k_107631; set(p_107630, NM(135), t272863, SITE(180726)); t272863; });
double z_107632 = 15.0;
if (truthy(get(G.SAY_39, NM(4), SITE(180727)))) {
{
(void)({ const Value t272864 = TX(18408); set(G.ruler2_5619, NM(24), t272864, SITE(180728)); t272864; });
(void)(z_107632 = Jmax(12.5, Jmin(15.0, (std::floor(({ double t272867 = (30.0 * (num(get(G.SAY_39, NM(4), SITE(180729))) - 4.0)); (t272867 / Jmax(1.0, num(get(({ const Value t272865 = G.ruler2_5619; ({ const Value t272866[] = {get(p_107630, NM(2317), SITE(180730))}; invoke(t272865, NM(26), SITE(180731), t272866, uint32_t(1)); }); }), NM(27), SITE(180732))))); })) / 2.0))));
}
}
(void)({ const Value t272868 = get(p_107630, NM(22), SITE(180733)); ({ const Value t272869[] = {TX(18409), add(Value(z_107632), TX(8))}; invoke(t272868, NM(23), SITE(180734), t272869, uint32_t(2)); }); });
return undefined;
}
// walk4 173811
Value w21065(const Call& c) { Globals& G = *now_; (void)c;     Value v_107747 = c[0]; 
(void)({ const Value t273601[] = {G.backT_5730}; call(global(NM(1214), SITE(181401)), undefined, t273601, uint32_t(1)); });
if (truthy(v_107747)) {
{
(void)(G.backAt_5729 = ({ const Value t273602 = global(NM(1028), SITE(181402)); invoke(t273602, NM(939), SITE(181403), nullptr, uint32_t(0)); }));
(void)({ const Value t273603[] = {Value(true)}; call(G.walks_5732, undefined, t273603, uint32_t(1)); });
}
} else {
if (truthy(G.back4_5728)) {
(void)(G.backT_5730 = ({ const Value t273604[] = {Value(function(w21066, "", 0, {}, 2)), Value(Jmax(0.0, num(({ double t273607 = ({ double t273606 = G.STEP13_5731; (t273606 - num(({ const Value t273605 = global(NM(1028), SITE(181405)); invoke(t273605, NM(939), SITE(181406), nullptr, uint32_t(0)); }))); }); add(Value(t273607), G.backAt_5729); }))))}; call(global(NM(1030), SITE(181404)), undefined, t273604, uint32_t(2)); }));
}
}
return undefined;
}
// driver 174223
Value w21145(const Call& c) { Globals& G = *now_; (void)c;      
return glue({TX(18568), ({ const Value t273928 = ({ const Value t273926 = ({ const Value t273925 = G.drivers_4341; invoke(t273925, NM(74), SITE(181752), nullptr, uint32_t(0)); }); ({ const Value t273927[] = {Value(function(w21146, "", 1, {}, 2))}; invoke(t273926, NM(16), SITE(181753), t273927, uint32_t(1)); }); }); ({ const Value t273929[] = {TX(2)}; invoke(t273928, NM(17), SITE(181754), t273929, uint32_t(1)); }); }), TX(18569), (truthy(({ const Value t273932 = regex(TX(18572), ""); ({ const Value t273933[] = {get(get(G.drivers_4341, NM(939), SITE(181759)), NM(64), SITE(181760))}; invoke(t273932, NM(210), SITE(181761), t273933, uint32_t(1)); }); })) ? glue({TX(18570), ({ const Value t273930[] = {get(get(G.drivers_4341, NM(939), SITE(181755)), NM(64), SITE(181756))}; call(G.esc2_5795, undefined, t273930, uint32_t(1)); }), TX(18097)}) : glue({TX(18571), ({ const Value t273931[] = {get(get(G.drivers_4341, NM(939), SITE(181757)), NM(64), SITE(181758))}; call(G.esc2_5795, undefined, t273931, uint32_t(1)); }), TX(18097)})), TX(18573), (less(lengthOf(({ const Value t273934 = G.drivers_4341; invoke(t273934, NM(74), SITE(181762), nullptr, uint32_t(0)); }), SITE(181763)), Value(1.0), 1) ? glue({TX(18574), (truthy(G.sureD_5824) ? TX(18575) : TX(18576)), TX(4841)}) : TX(2)), TX(18577)});
}
// function 174977
Value w21323(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.togThree_5764, undefined, nullptr, uint32_t(0));
}
void endOf43() {}
extern const Place PLACES43[] = {{(const void*)f15, "roadshape.js:69 surfaces"},
{(const void*)f25, "shelter.js:10 inside"},
{(const void*)f34, "townfolk.js:31 one"},
{(const void*)f252, "alpsview.js:176 gallery"}, {(const void*)w252, "alpsview.js:176 gallery"},
{(const void*)f312, "road.js:71 level_"},
{(const void*)w313, "road.js:72 function"},
{(const void*)f318, "road.js:89 high4"}, {(const void*)w318, "road.js:89 high4"},
{(const void*)w343, "road.js:138 function"},
{(const void*)f417, "road.js:183 made4"}, {(const void*)w417, "road.js:183 made4"},
{(const void*)f490, "roadcars.js:135 under2"},
{(const void*)w504, "roadsolid.js:22 function"},
{(const void*)w560, "figure.js:204 function"},
{(const void*)w606, "figure.js:212 flowers"},
{(const void*)w787, "stationroom.js:89 function"},
{(const void*)w819, "roadstop.js:39 text"},
{(const void*)w844, "restplace.js:21 function"},
{(const void*)w910, "stationlocal.js:57 function"},
{(const void*)w911, "stationlocal.js:57 function"},
{(const void*)w922, "stationlocal.js:61 function"},
{(const void*)g946, "stationlocal.js:80 function"}, {(const void*)w946, "stationlocal.js:80 function"},
{(const void*)g1094, "stationwild.js:10 panic"}, {(const void*)w1094, "stationwild.js:10 panic"},
{(const void*)w1113, "stationwild.js:19 function"},
{(const void*)w1194, "stationwild.js:55 function"},
{(const void*)w1236, "stationwild.js:64 function"},
{(const void*)w1481, "stationway.js:57 function"},
{(const void*)w1525, "carlines.js:81 function"},
{(const void*)w1559, "carpipes.js:24 function"},
{(const void*)w1562, "carpipes.js:26 function"},
{(const void*)f1685, "carart.js:1443 wheel5"}, {(const void*)w1685, "carart.js:1443 wheel5"},
{(const void*)f1754, "weather.js:219 f3"},
{(const void*)w1782, "shopwrecks.js:42 function"},
{(const void*)w1850, "roadpaint.js:27 function"},
{(const void*)w1854, "roadpaint.js:36 function"},
{(const void*)f1873, "roadpaint.js:57 at14"}, {(const void*)w1873, "roadpaint.js:57 at14"},
{(const void*)w1882, "roadpaint.js:64 function"},
{(const void*)w2284, "roadview.js:281 laneSign"},
{(const void*)f2314, "roadview.js:630 hot3"}, {(const void*)w2314, "roadview.js:630 hot3"},
{(const void*)f2315, "roadview.js:630 inTown2"},
{(const void*)f2460, "nevadaland.js:45 whitering"},
{(const void*)w2485, "nevadaland.js:71 function"},
{(const void*)w2520, "nevadaland.js:157 function"},
{(const void*)f2550, "nevadacanyon.js:49 bottom"},
{(const void*)f2603, "africahouses.js:31 kraalRing"},
{(const void*)f2609, "africalittles.js:6 graze"},
{(const void*)f2649, "africaview.js:126 T4"},
{(const void*)f2774, "asiaview.js:387 at14"},
{(const void*)w2797, "asiaplaces.js:59 function"},
{(const void*)f2806, "asiaplaces.js:78 either3"},
{(const void*)w2810, "asiaplaces.js:89 function"},
{(const void*)f2912, "floridaview.js:217 tree3"},
{(const void*)f2929, "floridaview.js:321 tar2"}, {(const void*)w2929, "floridaview.js:321 tar2"},
{(const void*)w2985, "floridaplaces.js:133 function"},
{(const void*)w3104, "mooncity.js:108 function"},
{(const void*)f3298, "moonlockview.js:111 G16"},
{(const void*)w3318, "moonrest.js:31 function"},
{(const void*)w3326, "dreamview.js:21 function"},
{(const void*)f3362, "dreamview.js:169 fronts13"}, {(const void*)w3362, "dreamview.js:169 fronts13"},
{(const void*)f3387, "japankit.js:143 h4"},
{(const void*)f3399, "japankit.js:164 dice5"},
{(const void*)w3450, "japantokyo.js:97 function"},
{(const void*)w3558, "japantowns.js:30 function"},
{(const void*)f3747, "borewall.js:28 V3"},
{(const void*)f3868, "mend.js:11 mend"},
{(const void*)w4006, "form3.js:122 function"},
{(const void*)f4116, "lineup.js:11 y"},
{(const void*)f4138, "storypeople.js:24 P14"},
{(const void*)f4147, "storypeople.js:36 P14"},
{(const void*)w4339, "skin.js:22 function"},
{(const void*)w4345, "skin.js:26 function"},
{(const void*)w4378, "solid.js:20 at"},
{(const void*)f4380, "solid.js:20 f3"},
{(const void*)w4385, "solid.js:23 function"},
{(const void*)w4470, "solid.js:77 function"},
{(const void*)w4478, "solid.js:79 wide"},
{(const void*)w4549, "solid.js:152 function"},
{(const void*)f4701, "fork.js:15 strip5"},
{(const void*)f4819, "builder.js:62 fell"}, {(const void*)w4819, "builder.js:62 fell"},
{(const void*)w4870, "builder.js:16 function"},
{(const void*)w4918, "builder.js:98 function"},
{(const void*)f4970, "career.js:73 useCars"},
{(const void*)w4974, "career.js:73 function"},
{(const void*)f5108, "career.js:734 othersRun"},
{(const void*)f5119, "career.js:756 callAfter"},
{(const void*)w5394, "shopollie.js:72 function"},
{(const void*)w5421, "shopollie.js:132 function"},
{(const void*)w5462, "shopdrive.js:42 function"},
{(const void*)w5470, "shopdrive.js:48 function"},
{(const void*)f5862, "shoplines.js:39 choose2"},
{(const void*)f5866, "shoplife.js:71 visit2"},
{(const void*)f5981, "tin.js:23 add10"},
{(const void*)f5994, "storynear.js:89 T4"},
{(const void*)f6025, "main.js:94 sets"}, {(const void*)w6025, "main.js:94 sets"},
{(const void*)w6096, "main.js:651 function"},
{(const void*)w6186, "draw.js:168 slim"},
{(const void*)f6212, "draw.js:192 pos"},
{(const void*)w6235, "draw.js:249 set"},
{(const void*)w6238, "draw.js:250 function"},
{(const void*)f6267, "dials2.js:16 clear2"},
{(const void*)w6281, "dials2.js:52 max"},
{(const void*)w6329, "dials2.js:183 function"},
{(const void*)w6414, "dials2.js:389 function"},
{(const void*)w6451, "dials.js:25 heat"},
{(const void*)w6456, "dials.js:32 snail"},
{(const void*)w6629, "dials.js:379 function"},
{(const void*)f6640, "dials.js:387 hole5"},
{(const void*)w6655, "dials.js:408 live"},
{(const void*)w6798, "clocks.js:118 function"},
{(const void*)w6840, "clocks.js:231 units"},
{(const void*)w6868, "clocks.js:283 at14"},
{(const void*)w6981, "motion.js:18 calmer"},
{(const void*)w6983, "motion.js:20 speedSet"},
{(const void*)w7001, "motion.js:95 open"},
{(const void*)w7060, "shadows.js:10 function"},
{(const void*)w7077, "mould.js:8 function"},
{(const void*)w7135, "water.js:66 shores"},
{(const void*)w7144, "waterface.js:29 still3"},
{(const void*)w7293, "alpsview.js:9 smoke"},
{(const void*)w7385, "alpsview.js:153 krampus"},
{(const void*)w7560, "germanyland.js:166 inPit"},
{(const void*)w7567, "germanyland.js:173 function"},
{(const void*)w7602, "germanylittles.js:12 inside3"},
{(const void*)w7891, "roadroom.js:23 z"},
{(const void*)w8044, "figure.js:12 cross"},
{(const void*)w8106, "figure.js:76 cuffed"},
{(const void*)w8108, "figure.js:78 punch"},
{(const void*)w8135, "figure.js:105 tree"},
{(const void*)w8212, "wildkin.js:139 monkeyWalk"},
{(const void*)w8222, "roadbeasts.js:33 reach2"},
{(const void*)w8421, "stationlocal.js:5 steps"},
{(const void*)g8428, "stationlocal.js:9 function"}, {(const void*)w8428, "stationlocal.js:9 function"},
{(const void*)g8544, "stationplays.js:106 function"}, {(const void*)w8544, "stationplays.js:106 function"},
{(const void*)w8577, "stationmoon.js:6 moonFits"},
{(const void*)w8582, "stationway.js:36 deep"},
{(const void*)f8653, "stationlife.js:114 shut3"},
{(const void*)w8654, "stationlife.js:122 near3"},
{(const void*)w8679, "stationlife.js:155 pace"},
{(const void*)w8911, "paint.js:78 draw"},
{(const void*)w8943, "carpipes.js:18 function"},
{(const void*)w8946, "carart.js:1164 function"},
{(const void*)f8964, "carart.js:1294 f3"},
{(const void*)w9013, "carart.js:1343 function"},
{(const void*)w9017, "carart.js:1345 function"},
{(const void*)w9073, "shopthings.js:1 mouse"},
{(const void*)w9156, "roadage.js:113 function"},
{(const void*)w9220, "cloudpaint.js:119 arc"},
{(const void*)w9263, "clouds.js:50 bell2"},
{(const void*)w9362, "wild.js:65 paper"},
{(const void*)w9438, "weatherview.js:59 puff"},
{(const void*)w9661, "roaddust.js:16 constructor"},
{(const void*)w9688, "light.js:10 hex3"},
{(const void*)w9827, "alpssights.js:39 grandhotel"},
{(const void*)w9878, "alpsvillage.js:7 out3"},
{(const void*)w9879, "alpsvillage.js:9 shape5"},
{(const void*)w9887, "alpsvillage.js:16 draw"},
{(const void*)w9889, "alpsvillage.js:18 ropeOf"},
{(const void*)w9893, "alpsvillage.js:19 lift"},
{(const void*)w9946, "alpsland.js:22 function"},
{(const void*)w9971, "alpsland.js:70 heartsOf2"},
{(const void*)w10021, "alpslittles.js:27 chestnuts"},
{(const void*)w10037, "alpslittles.js:53 carver"},
{(const void*)w10053, "alpslittles.js:79 skischool"},
{(const void*)w10057, "alps.js:4 warm7"},
{(const void*)w10065, "alps.js:21 snow"},
{(const void*)w10094, "nevadaview.js:8 function"},
{(const void*)w10148, "nevadaview.js:166 function"},
{(const void*)w10247, "nevadaview.js:342 function"},
{(const void*)w10318, "nevadaland.js:151 signName"},
{(const void*)w10320, "nevadaland.js:155 atSign"},
{(const void*)w10406, "nevadasights.js:36 function"},
{(const void*)w10512, "nevadasights.js:157 feedlot"},
{(const void*)w10526, "nevadalittles.js:10 byWater"},
{(const void*)w10527, "nevadalittles.js:11 shore3"},
{(const void*)w10668, "nevadalittles.js:181 oldtractors"},
{(const void*)w10732, "nevadacity.js:114 function"},
{(const void*)w10738, "nevadacity.js:146 LIGHTS"},
{(const void*)w10751, "nevada.js:38 function"},
{(const void*)w10841, "africalittles.js:18 sackOf"},
{(const void*)w10868, "africalittles.js:42 termites"},
{(const void*)w10883, "africalittles.js:49 oryxes"},
{(const void*)w10969, "africaview.js:32 lodge"},
{(const void*)w11061, "stalls.js:22 function"},
{(const void*)w11206, "asiaview.js:207 waterfall"},
{(const void*)w11417, "asiaplaces.js:250 noviceride"},
{(const void*)w11469, "africaplaces.js:144 viewstalls"},
{(const void*)w11525, "africaplaces.js:209 function"},
{(const void*)w11578, "africa.js:57 dry"},
{(const void*)w11633, "asiabazaar.js:23 cane"},
{(const void*)w11634, "asiabazaar.js:23 function"},
{(const void*)w11665, "asiabazaar.js:55 function"},
{(const void*)f11680, "asiabazaar.js:76 r"},
{(const void*)w11735, "floridaview.js:9 P27"},
{(const void*)w11810, "floridaview.js:178 function"},
{(const void*)w11815, "floridaview.js:185 function"},
{(const void*)w11987, "floridaplaces.js:170 stonefort"},
{(const void*)w12085, "floridaplaces.js:272 castnet"},
{(const void*)w12152, "florida.js:18 plain5"},
{(const void*)w12155, "florida.js:23 palms"},
{(const void*)w12184, "florida.js:81 function"},
{(const void*)f12276, "moonstamp.js:56 r"},
{(const void*)w12382, "moontown.js:106 ramp"},
{(const void*)w12396, "moontown.js:134 function"},
{(const void*)w12407, "mooncity.js:15 hallPlace"},
{(const void*)w12437, "mooncity.js:123 more"},
{(const void*)f12572, "moonstation.js:62 H6"}, {(const void*)w12572, "moonstation.js:62 H6"},
{(const void*)w12740, "japankit.js:93 function"},
{(const void*)w12763, "japankit.js:120 snowOn2"},
{(const void*)w12856, "japanplaces.js:22 function"},
{(const void*)w12890, "japanplaces.js:53 pleasureship"},
{(const void*)f13008, "japanlittles.js:89 one8"}, {(const void*)w13008, "japanlittles.js:89 one8"},
{(const void*)w13040, "japanlittles.js:121 netpile"},
{(const void*)w13064, "japanlittles.js:145 snowman"},
{(const void*)w13247, "rails.js:51 mix33"},
{(const void*)w13420, "sites.js:206 build"},
{(const void*)w13446, "sites.js:256 function"},
{(const void*)w13517, "moon.js:4 mixc9"},
{(const void*)w13565, "moon.js:67 RING"},
{(const void*)w13816, "form3.js:93 pieces2"},
{(const void*)w13934, "wetland.js:6 function"},
{(const void*)w13984, "scene.js:94 leafy"},
{(const void*)w14039, "scene.js:124 function"},
{(const void*)f14082, "scene.js:161 g"},
{(const void*)w14092, "scene.js:174 col"},
{(const void*)w14179, "scene.js:267 ashore"},
{(const void*)w14191, "scene.js:295 land"},
{(const void*)w14227, "scene.js:342 place"},
{(const void*)w14232, "sky.js:7 soft7"},
{(const void*)w14301, "solid.js:4 hex6"},
{(const void*)w14321, "traffic.js:14 function"},
{(const void*)w14333, "traffic.js:41 wipe2"},
{(const void*)w14411, "traffic.js:227 back"},
{(const void*)w14419, "traffic.js:237 nose"},
{(const void*)w14424, "traffic.js:249 function"},
{(const void*)w14591, "traffic.js:515 face"},
{(const void*)w14657, "traffic.js:639 nose"},
{(const void*)w14674, "traffic.js:657 face"},
{(const void*)w14746, "eight.js:387 rear"},
{(const void*)w14786, "young.js:11 function"},
{(const void*)w14810, "young.js:33 function"},
{(const void*)f14871, "young.js:633 c2"},
{(const void*)w14943, "street.js:416 function"},
{(const void*)w15014, "icons.js:441 draw"},
{(const void*)f15069, "cars3.js:161 p"},
{(const void*)w15269, "out.js:17 function"},
{(const void*)f15273, "out.js:18 s2"},
{(const void*)w15344, "mirror.js:5 function"},
{(const void*)w15437, "moonview.js:72 function"},
{(const void*)w15473, "gl.js:51 VS"},
{(const void*)w15495, "others.js:36 place"},
{(const void*)f15623, "view.js:90 all6"},
{(const void*)w15675, "room.js:34 box"},
{(const void*)w15694, "room.js:52 ln"},
{(const void*)w15830, "cab.js:61 function"},
{(const void*)w15853, "glass.js:21 function"},
{(const void*)w16057, "scene.js:656 truck"},
{(const void*)w16069, "crash.js:9 ease10"},
{(const void*)w16295, "garage.js:87 saw"},
{(const void*)g16404, "crowd.js:280 sound"}, {(const void*)w16404, "crowd.js:280 sound"},
{(const void*)w16427, "surroundlife.js:15 function"},
{(const void*)w16504, "surroundlife.js:95 function"},
{(const void*)w16513, "surroundlife.js:104 function"},
{(const void*)w16526, "surroundlife.js:118 function"},
{(const void*)w16643, "surroundlife.js:212 function"},
{(const void*)w16664, "surround.js:53 function"},
{(const void*)w16735, "surround.js:128 function"},
{(const void*)w16836, "surround.js:245 scare"},
{(const void*)w16838, "surround.js:246 function"},
{(const void*)w16886, "station.js:47 function"},
{(const void*)w16905, "station.js:99 function"},
{(const void*)w16935, "station.js:151 fetch"},
{(const void*)g17023, "announcer.js:38 at"}, {(const void*)w17023, "announcer.js:38 at"},
{(const void*)w17048, "announcer.js:65 function"},
{(const void*)w17175, "stage.js:142 hose"},
{(const void*)w17187, "stage.js:164 clock"},
{(const void*)w17228, "venue.js:66 grade"},
{(const void*)w17238, "venue.js:89 function"},
{(const void*)w17322, "roaddock.js:17 wish"},
{(const void*)w17384, "tour.js:53 function"},
{(const void*)w17416, "tour.js:112 note2"},
{(const void*)f17461, "tour.js:221 put6"},
{(const void*)w17531, "rumble.js:7 constructor"},
{(const void*)w17787, "story.js:432 none"},
{(const void*)w17799, "story.js:445 tease"},
{(const void*)w17849, "career.js:21 between5"},
{(const void*)w17855, "career.js:79 given"},
{(const void*)w18000, "career.js:415 tier"},
{(const void*)w18037, "career.js:490 function"},
{(const void*)w18101, "career.js:545 evening"},
{(const void*)w18104, "career.js:550 week"},
{(const void*)w18197, "career.js:638 price"},
{(const void*)w18268, "career.js:920 function"},
{(const void*)w18371, "career.js:1023 function"},
{(const void*)w18385, "career.js:1036 function"},
{(const void*)w18395, "career.js:1043 function"},
{(const void*)w18406, "career.js:1047 function"},
{(const void*)w18464, "careerrun.js:76 count"},
{(const void*)w18489, "careerrun.js:116 blip"},
{(const void*)w18570, "shopcar.js:40 function"},
{(const void*)w18769, "shopollie.js:151 function"},
{(const void*)w18861, "shopdrive.js:1 still"},
{(const void*)w18863, "shopdrive.js:4 rng4"},
{(const void*)w19113, "shopshed.js:101 function"},
{(const void*)w19124, "shopshed.js:109 view"},
{(const void*)w19126, "shopshed.js:109 at"},
{(const void*)w19219, "shoplife.js:20 function"},
{(const void*)w19267, "shoplife.js:34 at"},
{(const void*)w19406, "shopsound.js:51 function"},
{(const void*)w19475, "shop.js:74 function"},
{(const void*)w19493, "shop.js:92 function"},
{(const void*)w19529, "shopview.js:18 engineOf"},
{(const void*)w19550, "shopview.js:34 function"},
{(const void*)w19559, "shopview.js:43 swap"},
{(const void*)w19750, "firstplaces.js:118 on"},
{(const void*)w19850, "firstevening.js:147 calendar"},
{(const void*)w19963, "tin.js:110 function"},
{(const void*)w20149, "weekcard.js:147 live"},
{(const void*)w20163, "weekcard.js:155 film"},
{(const void*)w20188, "weekcard.js:175 function"},
{(const void*)w20190, "weekcard.js:175 function"},
{(const void*)w20269, "storyart.js:36 function"},
{(const void*)w20281, "storyart.js:47 room6"},
{(const void*)w20293, "storyart.js:60 function"},
{(const void*)w20295, "storyart.js:63 back"},
{(const void*)w20297, "storyart.js:63 function"},
{(const void*)w20423, "storyart.js:133 live"},
{(const void*)w20439, "storyart.js:140 dusk"},
{(const void*)w20482, "storyart.js:171 function"},
{(const void*)w20531, "storyart.js:190 dotnear"},
{(const void*)w20536, "storyart.js:192 bracket"},
{(const void*)w20563, "storyart.js:202 gate94"},
{(const void*)f20804, "careerview.js:170 look7"},
{(const void*)w20870, "careerview.js:243 function"},
{(const void*)w20890, "careerview.js:254 here"},
{(const void*)w20971, "main.js:121 fitted"},
{(const void*)w21065, "main.js:288 walk4"},
{(const void*)w21145, "main.js:361 driver"},
{(const void*)w21323, "main.js:501 function"},
{(const void*)endOf43, nullptr}};
extern const size_t PLACED43 = sizeof PLACES43 / sizeof(Place);
