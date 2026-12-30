#include "game.hpp"
// function 10120
Value w98(const Call& c) { Globals& G = *now_; (void)c;   const Value low9_7606 = c.fn->held_()[0]; const Value sh3_7601 = c.fn->held_()[1]; const Value out10_7604 = c.fn->held_()[2]; const double s2_7602 = num(c.fn->held_()[3]);  Value l_7717 = c[0]; Value n3_7718 = c[1]; 
const Value t958 = listOf(({ const Value t957[] = {listed({l_7717})}; call(G.box_375, undefined, t957, uint32_t(1)); })); Value a2_7719 = element(t958, 0.0); Value b_7720 = element(t958, 1.0); Value d_7721 = element(t958, 2.0); Value e_7722 = element(t958, 3.0); double k_7723 = Jmax(6.0, Jround(((num(b_7720) - num(a2_7719)) / 0.05))); Value T4_7724 = Value(array()); Value U2_7725 = Value(array());
{ double i_7727 = 0.0;
for (; (i_7727 <= k_7723); (i_7727 = (i_7727 + 1.0))) {
{
Value x_7728 = ({ const Value t960[] = {a2_7719, b_7720, Value((0.03 + ((0.94 * i_7727) / k_7723)))}; call(G.mix3_223, undefined, t960, uint32_t(3)); }); Value g_7729 = ({ const Value t961[] = {listed({l_7717}), x_7728, Value(0.0)}; call(G.span2_376, undefined, t961, uint32_t(3)); });
if (truthy(({ const Value t963 = g_7729; !truthy(t963) ? t963 : Value(({ Value t962 = element(g_7729, 1.0); less(t962, add(low9_7606, Value(0.12)), 1); })); }))) {
{
double v_7730 = ({ Value t965 = element(g_7729, 0.0); double t966 = ({ Value t964 = element(g_7729, 1.0); (num(t964) - ((num(e_7722) - num(d_7721)) * 0.9)); }); Jmax(Jmax(num(t965), t966), num((truthy(get(sh3_7601, NM(208), SITE(669))) ? Value(0.0) : add(low9_7606, Value(0.1))))); });
(void)({ const Value t967 = T4_7724; ({ const Value t968[] = {listed({x_7728, element(g_7729, 1.0), Value((num(element(g_7729, 1.0)) - v_7730))})}; invoke(t967, NM(2), SITE(670), t968, uint32_t(1)); }); });
(void)({ const Value t969 = U2_7725; ({ const Value t970[] = {listed({x_7728, Value(v_7730)})}; invoke(t969, NM(2), SITE(671), t970, uint32_t(1)); }); });
}
}
}
} }
if (less(lengthOf(T4_7724, SITE(672)), Value(4.0), 0)) {
return undefined;
}
Value dark5_7726 = ({ const Value t971 = U2_7725; ({ const Value t972[] = {Value(function(w99, "", 2, {}, 2))}; invoke(t971, NM(16), SITE(673), t972, uint32_t(1)); }); });
{ Value i_7733 = lengthOf(U2_7725, SITE(674));
for (; truthy(({ const double t974 = num(i_7733); i_7733 = Value((t974 - 1.0)); t974; })); ) {
(void)({ const Value t975 = dark5_7726; ({ const Value t976[] = {listed({element(element(U2_7725, i_7733), 0.0), ({ Value t980 = element(element(U2_7725, i_7733), 1.0); add(t980, Value(({ double t979 = ({ Value t977 = element(element(T4_7724, i_7733), 2.0); (num(t977) * (truthy(double(i32(num(i_7733)) & i32(1.0))) ? 0.46 : 0.28)); }); (t979 * (0.8 + (0.4 * num(f91(({ double t978 = (num(n3_7718) * 40.0); add(Value(t978), i_7733); }), 4.0, s2_7602))))); }))); })})}; invoke(t975, NM(2), SITE(675), t976, uint32_t(1)); }); });
} }
(void)({ const Value t981 = get(out10_7604, NM(203), SITE(676)); ({ const Value t982[] = {dark5_7726}; invoke(t981, NM(2), SITE(677), t982, uint32_t(1)); }); });
for (Walk t983(listed({Value(0.0), Value(1.0)})); t983.next();) { Value o_7734 = t983.now();
{
double from3_7735 = (truthy(o_7734) ? std::floor((num(lengthOf(T4_7724, SITE(678))) * 0.3)) : 0.0); Value to_7736 = (truthy(o_7734) ? lengthOf(T4_7724, SITE(679)) : Value(std::ceil((num(lengthOf(T4_7724, SITE(680))) * 0.7)))); Value q2_7737 = ({ const Value t984 = T4_7724; ({ const Value t985[] = {Value(from3_7735), to_7736}; invoke(t984, NM(211), SITE(681), t985, uint32_t(2)); }); }); Value l2_7738 = ({ const Value t986 = q2_7737; ({ const Value t987[] = {Value(function(w100, "", 1, {}, 2))}; invoke(t986, NM(16), SITE(682), t987, uint32_t(1)); }); });
{ Value i_7740 = lengthOf(q2_7737, SITE(683));
for (; truthy(({ const double t989 = num(i_7740); i_7740 = Value((t989 - 1.0)); t989; })); ) {
(void)({ const Value t990 = l2_7738; ({ const Value t991[] = {listed({element(element(q2_7737, i_7740), 0.0), Value(({ Value t995 = element(element(q2_7737, i_7740), 1.0); (num(t995) - ({ Value t994 = element(element(q2_7737, i_7740), 2.0); (num(t994) * (truthy(({ const Value t993 = i_7740; !truthy(t993) ? t993 : Value(({ Value t992 = i_7740; less(t992, Value((num(lengthOf(q2_7737, SITE(684))) - 1.0)), 0); })); })) ? (truthy(double(i32(num(i_7740)) & i32(1.0))) ? 0.34 : 0.2) : 0.04)); })); }))})}; invoke(t990, NM(2), SITE(685), t991, uint32_t(1)); }); });
} }
(void)({ const Value t996 = element(get(out10_7604, NM(204), SITE(686)), o_7734); ({ const Value t997[] = {l2_7738}; invoke(t996, NM(2), SITE(687), t997, uint32_t(1)); }); });
}
}
{ double i_7741 = 0.0;
for (; (i_7741 < (k_7723 * 1.5)); (i_7741 = (i_7741 + 1.0))) {
{
Value x_7742 = ({ const Value t999[] = {a2_7719, b_7720, f91(Value(({ double t1000 = (num(n3_7718) * 60.0); (t1000 + i_7741); })), 5.0, s2_7602)}; call(G.mix3_223, undefined, t999, uint32_t(3)); }); Value y_7743 = ({ const Value t1001[] = {d_7721, e_7722, f91(Value(({ double t1002 = (num(n3_7718) * 60.0); (t1002 + i_7741); })), 6.0, s2_7602)}; call(G.mix3_223, undefined, t1001, uint32_t(3)); }); double q2_7744 = (0.012 + (0.01 * num(f91(Value(i_7741), 7.0, s2_7602))));
if (truthy(({ const Value t1004 = ({ const Value t1003[] = {l_7717, x_7742, y_7743}; call(G.inside2_374, undefined, t1003, uint32_t(3)); }); !truthy(t1004) ? t1004 : Value(less(y_7743, low9_7606, 1)); }))) {
{
Value v_7745 = listed({listed({Value((num(x_7742) - q2_7744)), Value((num(y_7743) - (q2_7744 * 0.6)))}), listed({add(x_7742, Value((q2_7744 * 0.2))), add(y_7743, Value((q2_7744 * 0.9)))}), listed({add(x_7742, Value(q2_7744)), Value((num(y_7743) - (q2_7744 * 0.3)))})});
if (truthy(double(i32(i_7741) & i32(1.0)))) { (void)({ const Value t1005 = get(out10_7604, NM(203), SITE(688)); ({ const Value t1006[] = {v_7745}; invoke(t1005, NM(2), SITE(689), t1006, uint32_t(1)); }); });
 } else { (void)({ const Value t1007 = element(get(out10_7604, NM(205), SITE(690)), 0.0); ({ const Value t1008[] = {v_7745}; invoke(t1007, NM(2), SITE(691), t1008, uint32_t(1)); }); });
(void)({ const Value t1009 = element(get(out10_7604, NM(205), SITE(692)), 1.0); ({ const Value t1010[] = {v_7745}; invoke(t1009, NM(2), SITE(693), t1010, uint32_t(1)); }); });
 }
}
}
}
} }
return undefined;
}
// function 10320
Value w113(const Call& c) { (void)c;   const Value t_7849 = c.fn->held_()[0]; const Value o_7846 = c.fn->held_()[1]; const Value m3_7847 = c.fn->held_()[2]; const Value e_7848 = c.fn->held_()[3];  Value i_7850 = c[0]; 
return Value(({ double t1100 = ({ double t1098 = ({ double t1095 = Jpow((1.0 - num(t_7849)), 2.0); (t1095 * num(element(o_7846, i_7850))); }); (t1098 + ({ double t1097 = ({ double t1096 = (2.0 * num(t_7849)); (t1096 * (1.0 - num(t_7849))); }); (t1097 * num(element(m3_7847, i_7850))); })); }); (t1100 + ({ double t1099 = (num(t_7849) * num(t_7849)); (t1099 * num(element(e_7848, i_7850))); })); }));
}
// r 12725
Value f225(double n4_8796, double i_8788) { Globals& G = *now_; 
return ({ const Value t2834[] = {Value(i_8788), Value(n4_8796), Value(31.0)}; call(G.hash_226, undefined, t2834, uint32_t(3)); });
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
// function 19399
Value w350(const Call& c) { (void)c;     Value i_9755 = c[0]; 
return Value(equal(get(i_9755, NM(56), SITE(3084)), TX(47)));
}
// cut3 19400
Value f351(Value a2_9756, Value b_9757, double v_9758, Value zones_9549) { 
return ({ const Value t4940 = zones_9549; ({ const Value t4941[] = {listed({a2_9756, Value(v_9758), b_9757})}; invoke(t4940, NM(2), SITE(3085), t4941, uint32_t(1)); }); });
}
// dot3 20457
Value f483(Value x_10380, Value y_10381, Value col_10382, double sx_10383, double sy_10384, Value c2_10327, double px3_10351) { 
(void)({ const Value t6100 = col_10382; set(c2_10327, NM(25), t6100, SITE(4026)); t6100; });
(void)({ const Value t6101 = c2_10327; ({ const Value t6102[] = {Value((num(x_10380) - ((sx_10383 * px3_10351) / 2.0))), Value((num(y_10381) - ((sy_10384 * px3_10351) / 2.0))), Value((sx_10383 * px3_10351)), Value((sy_10384 * px3_10351))}; invoke(t6101, NM(44), SITE(4027), t6102, uint32_t(4)); }); });
return undefined;
}
// bone2 25169
Value f534(Value p_10896, Value T4_10897, Value col_10898, Box* few_10841, Value got_10842, Value c2_10815, bool big3_10828, Value line8_10825, double w_10822) { Globals& G = *now_; 
if (truthy(few_10841->v)) {
return ({ ({ const Value t7337 = got_10842; ({ const Value t7338[] = {listed({p_10896, T4_10897, col_10898, Value(true)})}; invoke(t7337, NM(2), SITE(4991), t7338, uint32_t(1)); }); }); undefined; });
}
(void)({ const Value t7339 = c2_10815; invoke(t7339, NM(159), SITE(4992), nullptr, uint32_t(0)); });
(void)({ const Value t7340 = p_10896; ({ const Value t7341[] = {Value(function(w535, "", 2, {c2_10815}, 2))}; invoke(t7340, NM(21), SITE(4993), t7341, uint32_t(1)); }); });
if (big3_10828) {
{
(void)({ const Value t7342 = line8_10825; set(c2_10815, NM(158), t7342, SITE(4994)); t7342; });
(void)({ const Value t7343 = add(T4_10897, Value((1.3 * w_10822))); set(c2_10815, NM(162), t7343, SITE(4995)); t7343; });
(void)({ const Value t7344 = c2_10815; invoke(t7344, NM(163), SITE(4996), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t7345 = col_10898; set(c2_10815, NM(158), t7345, SITE(4997)); t7345; });
(void)({ const Value t7347 = ({ const Value t7346[] = {T4_10897, Value((1.1 * w_10822))}; call(G.max2_849, undefined, t7346, uint32_t(2)); }); set(c2_10815, NM(162), t7347, SITE(4998)); t7347; });
(void)({ const Value t7348 = c2_10815; invoke(t7348, NM(163), SITE(4999), nullptr, uint32_t(0)); });
return undefined;
}
Value w534(const Call& c) { (void)c; Box* few_10841 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value got_10842 = c.fn->held_()[1]; const Value c2_10815 = c.fn->held_()[2]; const bool big3_10828 = truthy(c.fn->held_()[3]); const Value line8_10825 = c.fn->held_()[4]; const double w_10822 = num(c.fn->held_()[5]); return Value(f534(c[0], c[1], c[2], few_10841, got_10842, c2_10815, big3_10828, line8_10825, w_10822)); }
// function 25184
Value w537(const Call& c) { (void)c;   const Value c2_10815 = c.fn->held_()[0];  Value q2_10904 = c[0]; Value i_10905 = c[1]; 
return ({ const Value t7359 = c2_10815; const Value t7360 = element(t7359, (truthy(i_10905) ? TX(102) : TX(103))); ({ const Value t7361[] = {element(q2_10904, 0.0), element(q2_10904, 1.0)}; call(t7360, t7359, t7361, uint32_t(2)); }); });
}
// spraygun 25891
Value w630(const Call& c) { (void)c;   const Value x_10991 = c.fn->held_()[0]; const Value y_10992 = c.fn->held_()[1]; const Value tint4_10983 = c.fn->held_()[2]; const Value area5_10986 = c.fn->held_()[3]; const Value it_10993 = c.fn->held_()[4]; const Value line8_10984 = c.fn->held_()[5]; const Value c2_10980 = c.fn->held_()[6]; const Value w_10981 = c.fn->held_()[7];   
(void)({ Value t8088 = listed({listed({Value((num(x_10991) - 0.02)), Value((num(y_10992) - 0.09))}), listed({add(x_10991, Value(0.015)), add(y_10992, Value(0.015))})}); f556(t8088, 0.034, ({ const Value t8087[] = {TX(397)}; call(tint4_10983, undefined, t8087, uint32_t(1)); }), line8_10984, c2_10980, w_10981); });
(void)({ double t8090 = (num(x_10991) - 0.035); Value t8091 = add(y_10992, Value(0.005)); f555(Value(t8090), t8091, 0.125, 0.034, ({ const Value t8089[] = {TX(395)}; call(tint4_10983, undefined, t8089, uint32_t(1)); }), undefined, area5_10986); });
(void)({ Value t8093 = listed({listed({add(x_10991, Value(0.09)), add(y_10992, Value(0.022))}), listed({add(x_10991, Value(0.115)), add(y_10992, Value(0.022))})}); f556(t8093, 0.046, ({ const Value t8092[] = {TX(418)}; call(tint4_10983, undefined, t8092, uint32_t(1)); }), line8_10984, c2_10980, w_10981); });
(void)({ Value t8095 = listed({listed({add(x_10991, Value(0.045)), add(y_10992, Value(0.035))}), listed({add(x_10991, Value(0.045)), add(y_10992, Value(0.06))})}); f556(t8095, 0.022, ({ const Value t8094[] = {TX(397)}; call(tint4_10983, undefined, t8094, uint32_t(1)); }), line8_10984, c2_10980, w_10981); });
(void)({ const Value t8096[] = {listed({listed({add(x_10991, Value(0.02)), add(y_10992, Value(0.058))}), listed({add(x_10991, Value(0.07)), add(y_10992, Value(0.058))}), listed({add(x_10991, Value(0.095)), add(y_10992, Value(0.1))}), listed({add(x_10991, Value(0.095)), add(y_10992, Value(0.17))}), listed({Value((num(x_10991) - 0.005)), add(y_10992, Value(0.17))}), listed({Value((num(x_10991) - 0.005)), add(y_10992, Value(0.1))})}), it_10993}; call(area5_10986, undefined, t8096, uint32_t(2)); });
(void)({ double t8098 = (num(x_10991) - 0.01); Value t8099 = add(y_10992, Value(0.165)); f555(Value(t8098), t8099, 0.11, 0.016, ({ const Value t8097[] = {TX(75)}; call(tint4_10983, undefined, t8097, uint32_t(1)); }), Value(false), area5_10986); });
return undefined;
}
// function 27418
Value w693(const Call& c) { (void)c;   const Value o_11437 = c.fn->held_()[0];  Value v_11521 = c[0]; 
return ({ const Value t10187 = o_11437; ({ const Value t10188[] = {v_11521}; invoke(t10187, NM(291), SITE(6658), t10188, uint32_t(1)); }); });
}
// tint4 27418
Value f695(Value v_11523, Value o_11437) { 
return (truthy(get(o_11437, NM(291), SITE(6662))) ? ({ const Value t10191 = o_11437; ({ const Value t10192[] = {v_11523}; invoke(t10191, NM(291), SITE(6661), t10192, uint32_t(1)); }); }) : v_11523);
}
// function 30979
Value w864(const Call& c) { (void)c;   const Value x_12676 = c.fn->held_()[0]; const Value P14_12639 = c.fn->held_()[1]; const Value q2_12677 = c.fn->held_()[2]; const Value css12_12630 = c.fn->held_()[3]; const Value mixc16_12631 = c.fn->held_()[4]; const Value n3_12641 = c.fn->held_()[5]; const Value c2_12628 = c.fn->held_()[6]; const Value look7_12638 = c.fn->held_()[7]; const Value K_12626 = c.fn->held_()[8];  Value B12_12678 = c[0]; 
Value m3_12679 = get(B12_12678, NM(235), SITE(8574));
(void)({ const Value t13328 = B12_12678; ({ const Value t13329[] = {Value((num(x_12676) - 0.06)), Value(0.0), Value(0.12), Value(4.3), ({ const Value t13330[] = {listed({Value(92.0), Value(98.0), Value(102.0)})}; call(P14_12639, undefined, t13330, uint32_t(1)); })}; invoke(t13328, NM(214), SITE(8575), t13329, uint32_t(5)); }); });
(void)({ const Value t13331 = B12_12678; ({ const Value t13332[] = {listed({listed({listed({x_12676, Value(4.3)}), listed({add(x_12676, Value((truthy(q2_12677) ? 0.7 : (-0.7)))), Value(4.42)})})}), Value(Jmax(1.4, (0.09 * num(m3_12679)))), Value(1.0), listed({Value(92.0), Value(98.0), Value(102.0)})}; invoke(t13331, NM(246), SITE(8576), t13332, uint32_t(4)); }); });
Value xl_12680 = add(x_12676, Value((truthy(q2_12677) ? 0.75 : (-0.75)))); Value X_12681 = ({ const Value t13333 = B12_12678; ({ const Value t13334[] = {xl_12680}; invoke(t13333, NM(83), SITE(8577), t13334, uint32_t(1)); }); }); Value Y_12682 = ({ const Value t13335 = B12_12678; ({ const Value t13336[] = {Value(4.42), xl_12680}; invoke(t13335, NM(241), SITE(8578), t13336, uint32_t(2)); }); });
(void)({ const Value t13340 = ({ const Value t13337[] = {({ const Value t13338[] = {({ const Value t13339[] = {listed({Value(200.0), Value(200.0), Value(190.0)})}; call(P14_12639, undefined, t13339, uint32_t(1)); }), listed({Value(255.0), Value(230.0), Value(186.0)}), n3_12641}; call(mixc16_12631, undefined, t13338, uint32_t(3)); })}; call(css12_12630, undefined, t13337, uint32_t(1)); }); set(c2_12628, NM(25), t13340, SITE(8579)); t13340; });
(void)({ const Value t13341 = c2_12628; ({ const Value t13342[] = {Value((num(X_12681) - (0.24 * num(m3_12679)))), Y_12682, Value((0.48 * num(m3_12679))), Value((0.1 * num(m3_12679)))}; invoke(t13341, NM(44), SITE(8580), t13342, uint32_t(4)); }); });
if (less(n3_12641, Value(0.01), 1)) {
{
Value g_12683 = ({ const Value t13343 = c2_12628; ({ const Value t13344[] = {X_12681, Y_12682, Value(0.0), X_12681, Y_12682, Value((3.0 * num(m3_12679)))}; invoke(t13343, NM(42), SITE(8581), t13344, uint32_t(6)); }); });
(void)({ const Value t13345 = g_12683; ({ const Value t13346[] = {Value(0.0), ({ const Value t13347[] = {listed({Value(255.0), Value(220.0), Value(166.0)}), Value((0.42 * num(n3_12641)))}; call(css12_12630, undefined, t13347, uint32_t(2)); })}; invoke(t13345, NM(43), SITE(8582), t13346, uint32_t(2)); }); });
(void)({ const Value t13348 = g_12683; ({ const Value t13349[] = {Value(1.0), ({ const Value t13350[] = {listed({Value(255.0), Value(220.0), Value(166.0)}), Value(0.0)}; call(css12_12630, undefined, t13350, uint32_t(2)); })}; invoke(t13348, NM(43), SITE(8583), t13349, uint32_t(2)); }); });
(void)({ const Value t13351 = g_12683; set(c2_12628, NM(25), t13351, SITE(8584)); t13351; });
(void)({ const Value t13352 = c2_12628; ({ const Value t13353[] = {Value((num(X_12681) - (3.0 * num(m3_12679)))), Value((num(Y_12682) - (3.0 * num(m3_12679)))), Value((6.0 * num(m3_12679))), Value((6.0 * num(m3_12679)))}; invoke(t13352, NM(44), SITE(8585), t13353, uint32_t(4)); }); });
}
}
if (truthy(({ const Value t13354 = q2_12677; !truthy(t13354) ? t13354 : get(look7_12638, NM(894), SITE(8586)); }))) {
(void)({ const Value t13355 = look7_12638; ({ const Value t13356[] = {K_12626, B12_12678, P14_12639, x_12676}; invoke(t13355, NM(894), SITE(8587), t13356, uint32_t(4)); }); });
} else {
if (truthy(q2_12677)) {
{
(void)({ const Value t13357 = B12_12678; ({ const Value t13358[] = {listed({listed({Value((num(x_12676) - 0.06)), Value(3.2)}), listed({Value((num(x_12676) - 0.62)), Value(3.44)}), listed({Value((num(x_12676) - 0.62)), Value(2.94)})}), ({ const Value t13359[] = {listed({Value(150.0), Value(156.0), Value(158.0)})}; call(P14_12639, undefined, t13359, uint32_t(1)); })}; invoke(t13357, NM(278), SITE(8588), t13358, uint32_t(2)); }); });
(void)({ const Value t13360 = B12_12678; ({ const Value t13361[] = {Value((num(x_12676) - 0.12)), Value(3.1), Value(0.22), Value(0.2), ({ const Value t13362[] = {listed({Value(110.0), Value(116.0), Value(120.0)})}; call(P14_12639, undefined, t13362, uint32_t(1)); })}; invoke(t13360, NM(214), SITE(8589), t13361, uint32_t(5)); }); });
}
}
}
return undefined;
}
// function 32515
static Sleeper g1080(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value KIMONO_12855 = c.fn->held_()[0]; Value S37_13241 = c[0]; 
Value l_13242 = ({ const Value t16278 = listed({Value(0.0), Value(1.0)}); ({ const Value t16279[] = {Value(function(w1081, "", 1, {S37_13241, KIMONO_12855}, 2))}; invoke(t16278, NM(16), SITE(10438), t16279, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t16280 = S37_13241; ({ const Value t16281[] = {({ const Value t16282 = element(l_13242, 0.0); ({ const Value t16283[] = {add(get(S37_13241, NM(7), SITE(10439)), Value(0.5)), get(S37_13241, NM(108), SITE(10440))}; invoke(t16282, NM(918), SITE(10441), t16283, uint32_t(2)); }); }), ({ const Value t16284 = element(l_13242, 1.0); ({ const Value t16285[] = {Value((num(get(S37_13241, NM(7), SITE(10442))) - 0.5)), get(S37_13241, NM(108), SITE(10443))}; invoke(t16284, NM(918), SITE(10444), t16285, uint32_t(2)); }); })}; invoke(t16280, NM(270), SITE(10445), t16281, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16286 = element(l_13242, 0.0); ({ const Value t16287[] = {TX(620), Value(3.0)}; invoke(t16286, NM(922), SITE(10446), t16287, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16288 = S37_13241; ({ const Value t16289[] = {({ const Value t16290 = element(l_13242, 0.0); ({ const Value t16291[] = {TX(991), Value(4.0)}; invoke(t16290, NM(922), SITE(10447), t16291, uint32_t(2)); }); }), ({ const Value t16292 = element(l_13242, 1.0); ({ const Value t16293[] = {TX(959), Value(4.0)}; invoke(t16292, NM(922), SITE(10448), t16293, uint32_t(2)); }); })}; invoke(t16288, NM(270), SITE(10449), t16289, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16294[] = {S37_13241, element(l_13242, 0.0), element(l_13242, 1.0), Value(8.0)}; call(G.chat_6079, undefined, t16294, uint32_t(4)); })});
(void)(co_await Each{({ const Value t16295 = S37_13241; ({ const Value t16296[] = {({ const Value t16297 = element(l_13242, 0.0); ({ const Value t16298[] = {Value(1.0)}; invoke(t16297, NM(924), SITE(10450), t16298, uint32_t(1)); }); }), ({ const Value t16299 = element(l_13242, 1.0); ({ const Value t16300[] = {Value(1.0)}; invoke(t16299, NM(924), SITE(10451), t16300, uint32_t(1)); }); })}; invoke(t16295, NM(270), SITE(10452), t16296, uint32_t(2)); }); })});
co_return undefined;
}
Value w1080(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1080(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// cuff 32634
static Sleeper g1096(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13276 = c[0]; Value c2_13277 = c[1]; Value r_13278 = c[2]; 
(void)(co_await Each{({ const Value t16488 = c2_13277; ({ const Value t16489[] = {Value(({ Value t16490 = get(r_13278, NM(7), SITE(10569)); (num(t16490) - (num(get(r_13278, NM(114), SITE(10570))) * 0.55)); })), get(r_13278, NM(108), SITE(10571)), made(SHAPE(191), {Value(true)})}; invoke(t16488, NM(918), SITE(10572), t16489, uint32_t(3)); }); })});
(void)({ const double t16492 = (({ Value t16491 = get(r_13278, NM(7), SITE(10573)); less(t16491, get(c2_13277, NM(7), SITE(10574)), 1); }) ? 1.0 : (-1.0)); set(c2_13277, NM(114), Value(t16492), SITE(10575)); t16492; });
(void)({ const Value t16493 = get(c2_13277, NM(114), SITE(10576)); set(r_13278, NM(114), t16493, SITE(10577)); t16493; });
(void)({ const Value t16494 = S37_13276; ({ const Value t16495[] = {TX(1063), Value((-16.0)), r_13278}; invoke(t16494, NM(902), SITE(10578), t16495, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t16496 = S37_13276; ({ const Value t16497[] = {({ const Value t16498 = c2_13277; ({ const Value t16499[] = {TX(1064), Value(3.0)}; invoke(t16498, NM(922), SITE(10579), t16499, uint32_t(2)); }); }), ({ const Value t16500 = r_13278; ({ const Value t16501[] = {TX(1065), Value(3.0)}; invoke(t16500, NM(922), SITE(10580), t16501, uint32_t(2)); }); })}; invoke(t16496, NM(270), SITE(10581), t16497, uint32_t(2)); }); })});
(void)({ const Value t16503 = ({ const Value t16502 = TX(1065); set(r_13278, NM(113), t16502, SITE(10582)); t16502; }); set(r_13278, NM(458), t16503, SITE(10583)); t16503; });
(void)({ const double t16504 = 0.0; set(r_13278, NM(662), Value(t16504), SITE(10584)); t16504; });
co_return undefined;
}
Value w1096(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1096(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32648
static Sleeper g1100(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value c2_13280 = c.fn->held_()[0]; const Value v_13282 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t16533 = c2_13280; ({ const Value t16534[] = {Value((num(get(v_13282, NM(7), SITE(10602))) - 1.2)), get(v_13282, NM(84), SITE(10603)), made(SHAPE(181), {Value(1.1)})}; invoke(t16533, NM(918), SITE(10604), t16534, uint32_t(3)); }); })});
co_return undefined;
}
Value w1100(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1100(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33713
Value w1218(const Call& c) { (void)c;   const Value S37_13547 = c.fn->held_()[0];  Value m3_13552 = c[0]; Value i_13553 = c[1]; 
return ({ const Value t18885 = m3_13552; ({ const Value t18886[] = {Value(({ double t18887 = (num(get(S37_13547, NM(7), SITE(12231))) - 0.3); (t18887 + (num(i_13553) * 0.5)); })), get(m3_13552, NM(108), SITE(12232)), made(SHAPE(181), {Value(3.2)})}; invoke(t18885, NM(918), SITE(12233), t18886, uint32_t(3)); }); });
}
// function 34973
static Sleeper g1371(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_13976 = c[0]; 
Value T4_13977 = ({ const Value t21532 = get(S37_13976, NM(873), SITE(13900)); ({ const Value t21533[] = {S37_13976, get(S37_13976, NM(7), SITE(13901))}; invoke(t21532, NM(959), SITE(13902), t21533, uint32_t(2)); }); });
if (!truthy(T4_13977)) {
co_return undefined;
}
Value v_13978 = ({ const Value t21534 = S37_13976; ({ const Value t21535[] = {({ Obj* t21536 = object(6); copyInto(t21536, ({ const Value t21537 = S37_13976; ({ const Value t21538[] = {TX(672)}; invoke(t21537, NM(909), SITE(13903), t21538, uint32_t(1)); }); })); t21536->put(NM(143), Value(0.0)); t21536->put(NM(139), Value(0.0)); t21536->put(NM(142), Value(0.0)); t21536->put(NM(135), Value(0.84)); t21536->put(NM(970), Value(1.0)); Value{t21536}; }), TX(9), Value((G.TZ_1084 + 0.1))}; invoke(t21534, NM(920), SITE(13904), t21535, uint32_t(3)); }); }); const Value t21540 = listOf(({ const Value t21539[] = {T4_13977}; call(G.seats_1115, undefined, t21539, uint32_t(1)); })); Value p_13979 = element(t21540, 0.0); Value q2_13980 = element(t21540, 1.0);
(void)({ const Value t21541 = ({ 0.0; undefined; }); set(v_13978, NM(57), t21541, SITE(13905)); t21541; });
(void)(co_await Each{({ const Value t21542 = v_13978; ({ const Value t21543[] = {element(q2_13980, 0.0), element(q2_13980, 1.0), made(SHAPE(181), {Value(0.5)})}; invoke(t21542, NM(918), SITE(13906), t21543, uint32_t(3)); }); })});
(void)({ const Value t21544 = element(q2_13980, 2.0); set(v_13978, NM(114), t21544, SITE(13907)); t21544; });
(void)({ const Value t21546 = ({ const Value t21545 = TX(866); set(v_13978, NM(113), t21545, SITE(13908)); t21545; }); set(v_13978, NM(458), t21546, SITE(13909)); t21546; });
(void)(co_await Each{({ const Value t21547 = S37_13976; ({ const Value t21548[] = {Value(6.0)}; invoke(t21547, NM(856), SITE(13910), t21548, uint32_t(1)); }); })});
Value a2_13981 = ({ const Value t21549 = S37_13976; ({ const Value t21550[] = {({ const Value t21551 = S37_13976; ({ const Value t21552[] = {TX(39), TX(689), TX(721)}; invoke(t21551, NM(919), SITE(13911), t21552, uint32_t(3)); }); }), TX(12)}; invoke(t21549, NM(920), SITE(13912), t21550, uint32_t(2)); }); });
(void)({ const Value t21553 = ({ 0.0; undefined; }); set(a2_13981, NM(57), t21553, SITE(13913)); t21553; });
(void)(co_await Each{({ const Value t21554 = a2_13981; ({ const Value t21555[] = {Value((num(get(T4_13977, NM(7), SITE(13914))) - 2.4)), Value(24.3), G.slow2_1121}; invoke(t21554, NM(918), SITE(13915), t21555, uint32_t(3)); }); })});
(void)({ const double t21556 = 1.0; set(a2_13981, NM(114), Value(t21556), SITE(13916)); t21556; });
(void)(co_await Each{({ const Value t21557 = a2_13981; ({ const Value t21558[] = {TX(682), Value(2.4)}; invoke(t21557, NM(922), SITE(13917), t21558, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21559 = a2_13981; ({ const Value t21560[] = {element(p_13979, 0.0), element(p_13979, 1.0), G.slow2_1121}; invoke(t21559, NM(918), SITE(13918), t21560, uint32_t(3)); }); })});
(void)({ const Value t21561 = element(p_13979, 2.0); set(a2_13981, NM(114), t21561, SITE(13919)); t21561; });
(void)({ const Value t21563 = ({ const Value t21562 = TX(866); set(a2_13981, NM(113), t21562, SITE(13920)); t21562; }); set(a2_13981, NM(458), t21563, SITE(13921)); t21563; });
(void)(co_await Each{({ const Value t21564 = a2_13981; ({ const Value t21565[] = {TX(1010), Value(4.0)}; invoke(t21564, NM(922), SITE(13922), t21565, uint32_t(2)); }); })});
Value k_13982 = ({ const Value t21566 = S37_13976; ({ const Value t21567[] = {TX(1271), Value((num(get(T4_13977, NM(7), SITE(13923))) - 0.3)), Value((G.TZ_1084 - 0.06)), made(SHAPE(205), {Value(0.77), TX(1272)})}; invoke(t21566, NM(927), SITE(13924), t21567, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t21568 = S37_13976; ({ const Value t21569[] = {Value(2.0)}; invoke(t21568, NM(856), SITE(13925), t21569, uint32_t(1)); }); })});
double t_13983 = 0.0;
while ((t_13983 < 1.0)) {
{
(void)(t_13983 = ({ double t21570 = t_13983; (t21570 + (num((co_await Rest{undefined})) / 2.0)); }));
(void)({ const double t21572 = ({ double t21571 = (num(get(T4_13977, NM(7), SITE(13926))) - 0.3); (t21571 + (0.55 * Jmin(1.0, t_13983))); }); set(k_13982, NM(7), Value(t21572), SITE(13927)); t21572; });
}
}
(void)(co_await Each{({ const Value t21573 = S37_13976; ({ const Value t21574[] = {Value(2.0)}; invoke(t21573, NM(856), SITE(13928), t21574, uint32_t(1)); }); })});
(void)({ const bool t21575 = true; set(k_13982, NM(952), Value(t21575), SITE(13929)); t21575; });
(void)(co_await Each{({ const Value t21576 = v_13978; ({ const Value t21577[] = {TX(1009), Value(6.0), made(SHAPE(107), {TX(694), TX(1272)})}; invoke(t21576, NM(922), SITE(13930), t21577, uint32_t(3)); }); })});
(void)({ const double t21578 = 0.0; set(v_13978, NM(458), Value(t21578), SITE(13931)); t21578; });
(void)({ const Value t21579 = TX(61); set(v_13978, NM(113), t21579, SITE(13932)); t21579; });
(void)({ const bool t21580 = true; set(k_13982, NM(928), Value(t21580), SITE(13933)); t21580; });
Value g_13984 = ({ const Value t21581 = S37_13976; ({ const Value t21582[] = {TX(89), add(get(T4_13977, NM(7), SITE(13934)), Value(0.1)), Value((G.TZ_1084 - 0.07)), made(SHAPE(270), {Value(0.77), Value(0.6), Value(1.0)})}; invoke(t21581, NM(927), SITE(13935), t21582, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t21583 = v_13978; ({ const Value t21584[] = {TX(908), Value(2.4)}; invoke(t21583, NM(922), SITE(13936), t21584, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21585 = v_13978; ({ const Value t21586[] = {add(element(get(S37_13976, NM(322), SITE(13937)), 1.0), Value(3.0)), Value((G.TZ_1084 + 0.3)), made(SHAPE(181), {Value(0.8)})}; invoke(t21585, NM(918), SITE(13938), t21586, uint32_t(3)); }); })});
(void)({ const bool t21587 = true; set(v_13978, NM(928), Value(t21587), SITE(13939)); t21587; });
(void)(co_await Each{({ const Value t21588 = a2_13981; ({ const Value t21589[] = {TX(866), Value(4.0)}; invoke(t21588, NM(922), SITE(13940), t21589, uint32_t(2)); }); })});
(void)({ const double t21590 = 0.0; set(a2_13981, NM(458), Value(t21590), SITE(13941)); t21590; });
(void)(co_await Each{({ const Value t21591 = a2_13981; ({ const Value t21592[] = {TX(180), Value(2.0)}; invoke(t21591, NM(922), SITE(13942), t21592, uint32_t(2)); }); })});
(void)({ const bool t21593 = true; set(g_13984, NM(928), Value(t21593), SITE(13943)); t21593; });
(void)(co_await Each{({ const Value t21594 = a2_13981; ({ const Value t21595[] = {TX(682), Value(4.0), made(SHAPE(183), {Value(1.0)})}; invoke(t21594, NM(922), SITE(13944), t21595, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t21596 = a2_13981; ({ const Value t21597[] = {TX(790), Value(3.0)}; invoke(t21596, NM(922), SITE(13945), t21597, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21598 = a2_13981; ({ const Value t21599[] = {Value((-1.0)), G.slow2_1121}; invoke(t21598, NM(924), SITE(13946), t21599, uint32_t(2)); }); })});
co_return undefined;
}
Value w1371(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1371(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36591
static Sleeper g1428(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_14178 = c[0]; 
Value r_14179 = ({ const Value t22755 = S37_14178; ({ const Value t22756[] = {TX(1277), Value((num(element(get(S37_14178, NM(322), SITE(14703)), 0.0)) - 2.0)), get(S37_14178, NM(108), SITE(14704)), made(SHAPE(183), {Value(1.0)})}; invoke(t22755, NM(927), SITE(14705), t22756, uint32_t(4)); }); }); Value a2_14180 = ({ const Value t22757 = S37_14178; ({ const Value t22758[] = {TX(684), TX(9)}; invoke(t22757, NM(920), SITE(14706), t22758, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t22759 = S37_14178; ({ const Value t22760[] = {({ const Value t22761 = S37_14178; ({ const Value t22762[] = {r_14179, Value((num(get(S37_14178, NM(7), SITE(14707))) - 0.6)), Value(1.4)}; invoke(t22761, NM(969), SITE(14708), t22762, uint32_t(3)); }); }), ({ const Value t22763 = a2_14180; ({ const Value t22764[] = {add(get(S37_14178, NM(7), SITE(14709)), Value(0.4)), get(S37_14178, NM(108), SITE(14710))}; invoke(t22763, NM(918), SITE(14711), t22764, uint32_t(2)); }); })}; invoke(t22759, NM(270), SITE(14712), t22760, uint32_t(2)); }); })});
(void)({ const double t22765 = (-1.0); set(a2_14180, NM(114), Value(t22765), SITE(14713)); t22765; });
(void)(co_await Each{({ const Value t22766 = a2_14180; ({ const Value t22767[] = {TX(788), Value(1.6)}; invoke(t22766, NM(922), SITE(14714), t22767, uint32_t(2)); }); })});
(void)({ const Value t22768 = TX(51); set(a2_14180, NM(57), t22768, SITE(14715)); t22768; });
(void)(co_await Each{({ const Value t22769 = a2_14180; ({ const Value t22770[] = {TX(180), Value(2.4)}; invoke(t22769, NM(922), SITE(14716), t22770, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22771 = a2_14180; ({ const Value t22772[] = {({ const Value t22773 = S37_14178; ({ const Value t22774[] = {TX(816), TX(959), TX(908)}; invoke(t22773, NM(919), SITE(14717), t22774, uint32_t(3)); }); }), Value(1.6)}; invoke(t22771, NM(922), SITE(14718), t22772, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22775 = S37_14178; ({ const Value t22776[] = {({ const Value t22777 = S37_14178; ({ const Value t22778[] = {r_14179, Value((num(element(get(S37_14178, NM(322), SITE(14719)), 0.0)) - 3.0)), Value(1.4)}; invoke(t22777, NM(969), SITE(14720), t22778, uint32_t(3)); }); }), ({ const Value t22779 = a2_14180; ({ const Value t22780[] = {Value(1.0), made(SHAPE(204), {Value(true)})}; invoke(t22779, NM(924), SITE(14721), t22780, uint32_t(2)); }); })}; invoke(t22775, NM(270), SITE(14722), t22776, uint32_t(2)); }); })});
(void)({ const bool t22781 = true; set(r_14179, NM(928), Value(t22781), SITE(14723)); t22781; });
co_return undefined;
}
Value w1428(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1428(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36738
static Sleeper g1454(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_14240 = c.fn->held_()[0]; const Value b_14242 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t23118 = S37_14240; ({ const Value t23119[] = {Value(1.6)}; invoke(t23118, NM(856), SITE(14953), t23119, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t23120 = b_14242; ({ const Value t23121[] = {Value((-1.0))}; invoke(t23120, NM(924), SITE(14954), t23121, uint32_t(1)); }); })});
co_return undefined;
}
Value w1454(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1454(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// beside2 36908
Value f1476(Value L3_14334, Value a2_14335, Value x_14336, Value z_14337, Value sit2_14338) { Globals& G = *now_; if (missing(sit2_14338)) sit2_14338 = Value(false); 
const Value t23301 = listOf(({ const Value t23300 = f1462(a2_14335); truthy(t23300) ? t23300 : listed({Value(0.2), Value(0.15)}); })); Value w_14339 = element(t23301, 0.0); Value d_14340 = element(t23301, 1.0);
Value first3_14342 = f1477(x_14336, z_14337, L3_14334, a2_14335, sit2_14338, w_14339, d_14340);
if (!truthy(first3_14342)) {
return listed({x_14336, z_14337});
}
if ((equal(get(first3_14342, NM(64), SITE(15083)), TX(1332)) && !truthy(get(a2_14335, NM(946), SITE(15084))))) {
return listed({x_14336, z_14337});
}
Value P14_14343 = get(L3_14334, NM(929), SITE(15085)); double top2_14344 = (equal(get(P14_14343, NM(56), SITE(15086)), TX(41)) ? 27.8 : 24.2); double away3_14345 = ({ const double t23302 = Jsign((num(get(a2_14335, NM(7), SITE(15087))) - num(x_14336))); truthy(t23302) ? t23302 : 1.0; });
if (equal(get(first3_14342, NM(64), SITE(15088)), TX(660))) {
return f1476(L3_14334, a2_14335, x_14336, Value(24.45), sit2_14338);
}
for (Walk t23303(listed({Value(0.3), Value(0.5), Value(0.7), Value(0.95), Value(1.2), Value(1.5), Value(1.9), Value(2.4)})); t23303.next();) { Value r_14349 = t23303.now();
for (Walk t23304(listed({listed({Value(away3_14345), Value(0.0)}), listed({Value((-away3_14345)), Value(0.0)}), listed({Value((away3_14345 * 0.7)), Value((-0.45))}), listed({Value(((-away3_14345) * 0.7)), Value((-0.45))}), listed({Value((away3_14345 * 0.7)), Value(0.4)}), listed({Value(((-away3_14345) * 0.7)), Value(0.4)}), listed({Value(0.0), Value((-0.6))}), listed({Value(0.0), Value(0.5)})})); t23304.next();) { const Value t23305 = listOf(t23304.now()); Value u_14350 = element(t23305, 0.0); Value v_14351 = element(t23305, 1.0);
{
Value X_14352 = add(x_14336, Value((num(u_14350) * num(r_14349)))); Value Z6_14353 = add(z_14337, Value((num(v_14351) * num(r_14349))));
if ((less(Z6_14353, ({ const Value t23306[] = {Value(top2_14344), z_14337}; call(G.max7_1146, undefined, t23306, uint32_t(2)); }), 1) || less(Z6_14353, Value(9.7), 0))) {
continue;
}
if ((((!truthy(f1477(X_14352, Z6_14353, L3_14334, a2_14335, sit2_14338, w_14339, d_14340)) && !truthy(({ const Value t23307 = L3_14334; ({ const Value t23308[] = {X_14352, Z6_14353, X_14352, add(Z6_14353, Value(9.0))}; invoke(t23307, NM(941), SITE(15089), t23308, uint32_t(4)); }); }))) && !truthy(({ const Value t23309 = L3_14334; ({ const Value t23310[] = {X_14352, Z6_14353}; invoke(t23309, NM(981), SITE(15090), t23310, uint32_t(2)); }); }))) && !truthy(({ const Value t23311[] = {L3_14334, X_14352, Z6_14353}; call(G.ours_1159, undefined, t23311, uint32_t(3)); })))) {
return listed({X_14352, Z6_14353});
}
}
}
}
return listed({x_14336, z_14337});
}
// function 36982
Value w1480(const Call& c) { (void)c;   const Value last4_14375 = c.fn->held_()[0];  Value q2_14401 = c[0]; 
return Value(((num(q2_14401) * num(last4_14375)) > 0.0));
}
// function 40120
Value w1524(const Call& c) { (void)c;   const Value x_14666 = c.fn->held_()[0];  Value p_14670 = c[0]; 
return Value(less(element(p_14670, 0.0), x_14666, 0));
}
// go4 44225
Value w1574(const Call& c) { (void)c;   Box* open11_15169 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value p_15162 = c.fn->held_()[1];  Value x_15220 = c[0]; Value y_15221 = c[1]; 
if (truthy(open11_15169->v)) {
(void)({ const Value t25269 = p_15162; ({ const Value t25270[] = {x_15220, y_15221}; invoke(t25269, NM(165), SITE(16589), t25270, uint32_t(2)); }); });
} else {
{
(void)({ const Value t25271 = p_15162; ({ const Value t25272[] = {x_15220, y_15221}; invoke(t25271, NM(166), SITE(16590), t25272, uint32_t(2)); }); });
(void)(open11_15169->v = Value(true));
}
}
return undefined;
}
// function 44656
Value w1615(const Call& c) { (void)c;   const Value ax2_15506 = c.fn->held_()[0];  Value q2_15516 = c[0]; 
return ({ Obj* t25825 = object(2); copyInto(t25825, q2_15516); t25825->put(NM(221), f1614(get(q2_15516, NM(244), SITE(16907)), ax2_15506)); Value{t25825}; });
}
// f3 45027
Value f1658(Value q2_15737, Value col_15738, Value base10_15591, double al_15724, Value ctx_15563, Value line8_15734, Value free4_15728, double W8_15588, double u_15589) { 
(void)({ const double t26465 = (num(base10_15591) * al_15724); set(ctx_15563, NM(45), Value(t26465), SITE(17484)); t26465; });
(void)({ const Value t26466 = line8_15734; set(ctx_15563, NM(158), t26466, SITE(17485)); t26466; });
(void)({ const double t26467 = ((truthy(free4_15728) ? (W8_15588 * 1.5) : 1.0) / u_15589); set(ctx_15563, NM(162), Value(t26467), SITE(17486)); t26467; });
(void)({ const Value t26468 = ctx_15563; ({ const Value t26469[] = {q2_15737}; invoke(t26468, NM(163), SITE(17487), t26469, uint32_t(1)); }); });
(void)({ const Value t26470 = col_15738; set(ctx_15563, NM(25), t26470, SITE(17488)); t26470; });
(void)({ const Value t26471 = ctx_15563; ({ const Value t26472[] = {q2_15737}; invoke(t26471, NM(161), SITE(17489), t26472, uint32_t(1)); }); });
return undefined;
}
// function 45609
Value w1679(const Call& c) { Globals& G = *now_; (void)c;   const Value m3_15846 = c.fn->held_()[0]; const double r_15843 = num(c.fn->held_()[1]); const Value base10_15591 = c.fn->held_()[2]; const Value ctx_15563 = c.fn->held_()[3]; const Value lv_15576 = c.fn->held_()[4]; const Value tone3_15581 = c.fn->held_()[5]; const Value line8_15850 = c.fn->held_()[6]; const bool fine_15851 = truthy(c.fn->held_()[7]); const Value P14_15580 = c.fn->held_()[8]; const double u_15589 = num(c.fn->held_()[9]);   
Value col_15871 = (truthy(get(m3_15846, NM(1072), SITE(17983))) ? TX(1556) : f1684(P14_15580));
(void)f1674(Value(r_15843), Value((r_15843 - num(get(m3_15846, NM(206), SITE(17984))))), ctx_15563);
(void)({ const Value t27134 = base10_15591; set(ctx_15563, NM(45), t27134, SITE(17985)); t27134; });
(void)({ const Value t27138 = f1675(listed({({ const Value t27135[] = {col_15871, TX(265), Value(0.55)}; call(G.mix5_1318, undefined, t27135, uint32_t(3)); }), col_15871, ({ const Value t27136[] = {col_15871, TX(1492), Value(0.45)}; call(G.mix5_1318, undefined, t27136, uint32_t(3)); }), ({ const Value t27137[] = {col_15871, TX(265), Value(0.1)}; call(G.mix5_1318, undefined, t27137, uint32_t(3)); })}), Value(r_15843), ctx_15563, tone3_15581); set(ctx_15563, NM(25), t27138, SITE(17986)); t27138; });
(void)({ const Value t27139 = ctx_15563; ({ const Value t27140[] = {TX(207)}; invoke(t27139, NM(161), SITE(17987), t27140, uint32_t(1)); }); });
if (truthy(({ const Value t27141 = get(m3_15846, NM(580), SITE(17988)); !truthy(t27141) ? t27141 : lv_15576; }))) {
{
(void)({ const Value t27142 = ctx_15563; invoke(t27142, NM(159), SITE(17989), nullptr, uint32_t(0)); });
(void)({ const Value t27143 = ctx_15563; ({ const Value t27144[] = {Value(0.0), Value(0.0), Value((r_15843 - 0.55)), Value(0.0), Value(G.TAU22_1286)}; invoke(t27143, NM(175), SITE(17990), t27144, uint32_t(5)); }); });
(void)({ const double t27145 = 0.7; set(ctx_15563, NM(162), Value(t27145), SITE(17991)); t27145; });
(void)({ const Value t27147 = ({ const Value t27146[] = {get(m3_15846, NM(580), SITE(17992))}; call(tone3_15581, undefined, t27146, uint32_t(1)); }); set(ctx_15563, NM(158), t27147, SITE(17993)); t27147; });
(void)({ const Value t27148 = ctx_15563; invoke(t27148, NM(163), SITE(17994), nullptr, uint32_t(0)); });
(void)f1674(Value(r_15843), Value((r_15843 - num(get(m3_15846, NM(206), SITE(17995))))), ctx_15563);
}
}
(void)f1635(Value(0.7), Value(0.8), u_15589, ctx_15563, base10_15591);
(void)({ const Value t27151 = (less(({ const Value t27150[] = {col_15871}; call(G.lumOf_1330, undefined, t27150, uint32_t(1)); }), Value(0.2), 0) ? ({ const Value t27149[] = {TX(1550)}; call(tone3_15581, undefined, t27149, uint32_t(1)); }) : line8_15850); set(ctx_15563, NM(158), t27151, SITE(17996)); t27151; });
(void)({ const Value t27152 = ctx_15563; invoke(t27152, NM(163), SITE(17997), nullptr, uint32_t(0)); });
(void)({ const Value t27153 = base10_15591; set(ctx_15563, NM(45), t27153, SITE(17998)); t27153; });
(void)({ const Value t27154 = ctx_15563; invoke(t27154, NM(159), SITE(17999), nullptr, uint32_t(0)); });
(void)({ const Value t27155 = ctx_15563; ({ const Value t27156[] = {Value(0.0), Value(0.0), get(m3_15846, NM(1073), SITE(18000)), Value(0.0), Value(G.TAU22_1286)}; invoke(t27155, NM(175), SITE(18001), t27156, uint32_t(5)); }); });
(void)({ const Value t27159 = ({ Value t27158 = element(({ Value t27157 = G.STUFF_1299; element(t27157, get(m3_15846, NM(1074), SITE(18002))); }), 0.0); f1675(t27158, get(m3_15846, NM(1073), SITE(18003)), ctx_15563, tone3_15581); }); set(ctx_15563, NM(25), t27159, SITE(18004)); t27159; });
(void)({ const Value t27160 = ctx_15563; invoke(t27160, NM(161), SITE(18005), nullptr, uint32_t(0)); });
(void)f1635(Value(0.6), Value(0.8), u_15589, ctx_15563, base10_15591);
(void)({ const Value t27161 = line8_15850; set(ctx_15563, NM(158), t27161, SITE(18006)); t27161; });
(void)({ const Value t27162 = ctx_15563; invoke(t27162, NM(163), SITE(18007), nullptr, uint32_t(0)); });
if (fine_15851) {
{
(void)({ const Value t27163 = ctx_15563; invoke(t27163, NM(159), SITE(18008), nullptr, uint32_t(0)); });
(void)({ const Value t27164 = ctx_15563; ({ const Value t27165[] = {Value(0.0), Value(0.0), Value(Jmin(1.5, (num(get(m3_15846, NM(1073), SITE(18009))) * 0.4))), Value(0.0), Value(G.TAU22_1286)}; invoke(t27164, NM(175), SITE(18010), t27165, uint32_t(5)); }); });
(void)({ const Value t27166 = base10_15591; set(ctx_15563, NM(45), t27166, SITE(18011)); t27166; });
(void)({ const Value t27168 = ({ const Value t27167[] = {TX(217)}; call(tone3_15581, undefined, t27167, uint32_t(1)); }); set(ctx_15563, NM(25), t27168, SITE(18012)); t27168; });
(void)({ const Value t27169 = ctx_15563; invoke(t27169, NM(161), SITE(18013), nullptr, uint32_t(0)); });
}
}
return undefined;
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
// plane 52160
Value f1786(Value p_17112, Value s2_17113) { Globals& G = *now_; if (missing(s2_17113)) s2_17113 = Value(object()); 
(void)({ const Value t29556 = p_17112; ({ const Value t29557[] = {Value((-3.0)), Value(4.2), Value(0.5)}; invoke(t29556, NM(315), SITE(19265), t29557, uint32_t(3)); }); });
(void)({ const Value t29558 = p_17112; ({ const Value t29559[] = {listed({listed({Value((-1.0)), Value(1.42)}), listed({Value((-2.35)), Value(1.5)}), listed({Value((-5.0)), Value(1.38)}), listed({Value((-8.4)), Value(1.05)}), listed({Value((-8.4)), Value(0.75)}), listed({Value((-5.0)), Value(0.32)}), listed({Value((-2.5)), Value(0.06)}), listed({Value((-1.0)), Value(0.04)})}), ({ const Value t29560 = p_17112; ({ const Value t29561[] = {Value(0.0), Value(0.0), Value(0.0), Value(1.5), listed({Value(0.0), TX(1659)}), listed({Value(0.42), TX(1721)}), listed({Value(0.5), G.NAVY_1567}), listed({Value(1.0), TX(1722)})}; invoke(t29560, NM(236), SITE(19266), t29561, uint32_t(8)); }); })}; invoke(t29558, NM(221), SITE(19267), t29559, uint32_t(2)); }); });
(void)({ const Value t29562 = p_17112; ({ const Value t29563[] = {listed({listed({Value((-7.6)), Value(1.1)}), listed({Value((-8.5)), Value(2.2)}), listed({Value((-8.9)), Value(2.2)}), listed({Value((-8.9)), Value(1.0)})}), G.NAVY_1567}; invoke(t29562, NM(221), SITE(19268), t29563, uint32_t(2)); }); });
(void)({ const Value t29564 = p_17112; ({ const Value t29565[] = {TX(1723), TX(1724), G.INK4_1561, Value(0.03)}; invoke(t29564, NM(217), SITE(19269), t29565, uint32_t(4)); }); });
(void)({ const Value t29566 = p_17112; ({ const Value t29567[] = {listed({listed({Value((-2.75)), Value(1.47)}), listed({Value((-2.95)), Value(2.06)})}), TX(1725), Value(0.04)}; invoke(t29566, NM(183), SITE(19270), t29567, uint32_t(3)); }); });
(void)({ const Value t29568 = p_17112; ({ const Value t29569[] = {listed({listed({Value((-3.45)), Value(2.05)}), listed({Value((-3.55)), Value(1.45)})}), TX(1725), Value(0.04)}; invoke(t29568, NM(183), SITE(19271), t29569, uint32_t(3)); }); });
if (truthy(get(s2_17113, NM(371), SITE(19272)))) {
(void)({ const Value t29570 = p_17112; ({ const Value t29571[] = {TX(1726), TX(1727), G.INK4_1561, Value(0.02)}; invoke(t29570, NM(217), SITE(19273), t29571, uint32_t(4)); }); });
}
if (!truthy(get(s2_17113, NM(276), SITE(19274)))) {
{
(void)({ const Value t29572 = p_17112; ({ const Value t29573[] = {Value((-1.08)), Value(0.04), Value(0.98), Value(1.42), ({ const Value t29574 = p_17112; ({ const Value t29575[] = {Value(0.0), Value(0.04), Value(0.0), Value(1.46), listed({Value(0.0), TX(1728)}), listed({Value(0.5), TX(1729)}), listed({Value(1.0), TX(1730)})}; invoke(t29574, NM(236), SITE(19275), t29575, uint32_t(7)); }); }), G.INK4_1561, Value(0.16)}; invoke(t29572, NM(126), SITE(19276), t29573, uint32_t(7)); }); });
(void)({ const Value t29576 = p_17112; ({ const Value t29577[] = {Value((-0.2)), Value(0.16), Value(0.12), Value(1.18), TX(210), G.INK4_1561, Value(0.05)}; invoke(t29576, NM(126), SITE(19277), t29577, uint32_t(7)); }); });
(void)({ const Value t29578 = p_17112; ({ const Value t29579[] = {Value((-1.1)), Value(0.1), Value(0.05), Value(1.3), TX(1635), Value(0.0)}; invoke(t29578, NM(126), SITE(19278), t29579, uint32_t(6)); }); });
{ double n3_17114 = 0.0;
for (; (n3_17114 < 5.0); (n3_17114 = (n3_17114 + 1.0))) {
(void)({ const Value t29581 = p_17112; ({ const Value t29582[] = {listed({listed({Value((-0.98)), Value((0.3 + (n3_17114 * 0.24)))}), listed({Value((-0.3)), Value((0.3 + (n3_17114 * 0.24)))})}), TX(1731), Value(0.008)}; invoke(t29581, NM(183), SITE(19279), t29582, uint32_t(3)); }); });
} }
(void)({ const Value t29583 = p_17112; ({ const Value t29584[] = {Value((-0.05)), Value(0.75), Value(0.16), Value(0.13), TX(1656)}; invoke(t29583, NM(216), SITE(19280), t29584, uint32_t(5)); }); });
for (Walk t29585(listed({listed({Value(1.0), Value(0.95), Value((-0.75))}), listed({Value(1.0), Value(0.75), Value((-0.35))}), listed({Value((-1.0)), Value(0.5), Value((-0.55))})})); t29585.next();) { const Value t29586 = listOf(t29585.now()); Value a2_17115 = element(t29586, 0.0); Value b_17116 = element(t29586, 1.0); Value c2_17117 = element(t29586, 2.0);
(void)({ const Value t29587 = p_17112; ({ const Value t29588[] = {glue({TX(1732), Value((0.75 + ((num(a2_17115) * num(b_17116)) * 0.5))), TX(197), Value((num(c2_17117) * 0.3)), TX(197), Value((0.75 + ((num(a2_17115) * num(b_17116)) * 0.62))), TX(1525), c2_17117, TX(197), Value((0.75 + ((num(a2_17115) * num(b_17116)) * 0.7))), TX(197), Value((num(c2_17117) - 0.08)), TX(197), Value((0.75 + ((num(a2_17115) * num(b_17116)) * 0.62))), TX(1525), Value((num(c2_17117) * 0.4)), TX(197), Value((0.75 + ((num(a2_17115) * num(b_17116)) * 0.45))), TX(1733)}), TX(1635), G.INK4_1561, Value(0.008)}; invoke(t29587, NM(217), SITE(19281), t29588, uint32_t(4)); }); });
}
}
} else {
{
(void)({ const Value t29589 = p_17112; ({ const Value t29590[] = {listed({listed({Value((-1.0)), Value(0.1)}), listed({Value((-0.94)), Value(0.16)}), listed({Value((-0.94)), Value(1.32)}), listed({Value((-1.0)), Value(1.4)})}), TX(1673)}; invoke(t29589, NM(221), SITE(19282), t29590, uint32_t(2)); }); });
for (Walk t29591(listed({listed({Value(0.4), TX(1676)}), listed({Value(0.75), TX(1734)}), listed({Value(1.05), TX(1735)}), listed({Value(0.95), TX(1710)})})); t29591.next();) { const Value t29592 = listOf(t29591.now()); Value y_17118 = element(t29592, 0.0); Value c2_17119 = element(t29592, 1.0);
(void)({ const Value t29593 = p_17112; ({ const Value t29594[] = {glue({TX(1736), y_17118, TX(1737)}), Value(0.0), c2_17119, Value(0.022)}; invoke(t29593, NM(217), SITE(19283), t29594, uint32_t(4)); }); });
}
}
}
(void)({ const Value t29595 = p_17112; ({ const Value t29596[] = {listed({listed({Value((-1.75)), Value(0.5)}), listed({Value((-4.1)), Value(0.46)}), listed({Value((-4.5)), Value(0.06)}), listed({Value((-1.9)), Value(0.02)})}), TX(1729)}; invoke(t29595, NM(221), SITE(19284), t29596, uint32_t(2)); }); });
(void)({ const Value t29597 = p_17112; ({ const Value t29598[] = {listed({listed({Value((-1.75)), Value(0.5)}), listed({Value((-1.9)), Value(0.02)}), listed({Value((-2.05)), Value(0.02)}), listed({Value((-1.95)), Value(0.49)})}), TX(1728)}; invoke(t29597, NM(221), SITE(19285), t29598, uint32_t(2)); }); });
(void)({ const Value t29599 = p_17112; ({ const Value t29600[] = {Value((-5.3)), Value(0.86), Value(0.3), TX(1738), Value(0.0)}; invoke(t29599, NM(112), SITE(19286), t29600, uint32_t(5)); }); });
(void)({ const Value t29601 = p_17112; ({ const Value t29602[] = {TX(1739), Value((-5.3)), Value(0.72), Value(0.42), TX(1740)}; invoke(t29601, NM(122), SITE(19287), t29602, uint32_t(5)); }); });
(void)({ const Value t29603 = p_17112; ({ const Value t29604[] = {TX(1741), Value((-3.2)), Value(1.24), Value(0.12), TX(1738)}; invoke(t29603, NM(122), SITE(19288), t29604, uint32_t(5)); }); });
return undefined;
}
Value w1786(const Call& c) { (void)c;  return Value(f1786(c[0], c[1])); }
// function 52544
Value w1818(const Call& c) { (void)c;   const Value c2_17132 = c.fn->held_()[0];  const Value t30044 = listOf(c[0]); Value x_17345 = element(t30044, 0.0); Value y_17346 = element(t30044, 1.0); Value t_17347 = element(t30044, 2.0); Value i_17348 = c[1]; 
return ({ const Value t30045 = c2_17132; const Value t30046 = element(t30045, (truthy(i_17348) ? TX(102) : TX(103))); ({ const Value t30047[] = {x_17345, Value((num(y_17346) - num(t_17347)))}; call(t30046, t30045, t30047, uint32_t(2)); }); });
}
// heap5 52570
double f1819(Value X_17356, Value sd_17153) { Globals& G = *now_; 
return ({ double t30050 = (0.16 + (0.55 * Jmax(0.0, num(({ const Value t30048[] = {sd_17153, Value(1080.0), Value((num(X_17356) / 4.3))}; call(G.noise_227, undefined, t30048, uint32_t(3)); }))))); (t30050 + (0.16 * Jmax(0.0, num(({ const Value t30049[] = {sd_17153, Value(1081.0), Value((num(X_17356) / 1.3))}; call(G.noise_227, undefined, t30049, uint32_t(3)); }))))); });
}
// glint 54307
Value f1966(Value K_18513, Value x_18514, double y_18515, double m3_18516, Value a2_18517) { 
const Value t31994 = K_18513; needObject(t31994); Value c2_18518 = get(t31994, NM(128), SITE(20561)); Value css12_18519 = get(t31994, NM(233), SITE(20562)); Value LAMP7_18520 = get(t31994, NM(1330), SITE(20563)); Value WHITE32_18521 = get(t31994, NM(1023), SITE(20564)); double dim12_18522 = (1.0 - (0.6 * num(({ const Value t31995 = get(K_18513, NM(1331), SITE(20565)); truthy(t31995) ? t31995 : Value(0.0); })))); double r_18523 = ((1.5 * m3_18516) * (0.6 + (0.4 * dim12_18522))); Value g_18524 = ({ const Value t31996 = c2_18518; ({ const Value t31997[] = {x_18514, Value(y_18515), Value(0.0), x_18514, Value(y_18515), Value(r_18523)}; invoke(t31996, NM(42), SITE(20566), t31997, uint32_t(6)); }); });
(void)({ const Value t31998 = g_18524; ({ const Value t31999[] = {Value(0.0), ({ const Value t32000[] = {WHITE32_18521, Value((0.95 * num(a2_18517)))}; call(css12_18519, undefined, t32000, uint32_t(2)); })}; invoke(t31998, NM(43), SITE(20567), t31999, uint32_t(2)); }); });
(void)({ const Value t32001 = g_18524; ({ const Value t32002[] = {Value(0.14), ({ const Value t32003[] = {LAMP7_18520, Value(((0.6 * num(a2_18517)) * dim12_18522))}; call(css12_18519, undefined, t32003, uint32_t(2)); })}; invoke(t32001, NM(43), SITE(20568), t32002, uint32_t(2)); }); });
(void)({ const Value t32004 = g_18524; ({ const Value t32005[] = {Value(0.5), ({ const Value t32006[] = {LAMP7_18520, Value(((0.12 * num(a2_18517)) * dim12_18522))}; call(css12_18519, undefined, t32006, uint32_t(2)); })}; invoke(t32004, NM(43), SITE(20569), t32005, uint32_t(2)); }); });
(void)({ const Value t32007 = g_18524; ({ const Value t32008[] = {Value(1.0), ({ const Value t32009[] = {LAMP7_18520, Value(0.0)}; call(css12_18519, undefined, t32009, uint32_t(2)); })}; invoke(t32007, NM(43), SITE(20570), t32008, uint32_t(2)); }); });
(void)({ const Value t32010 = g_18524; set(c2_18518, NM(25), t32010, SITE(20571)); t32010; });
(void)({ const Value t32011 = c2_18518; ({ const Value t32012[] = {Value((num(x_18514) - r_18523)), Value((y_18515 - r_18523)), Value((2.0 * r_18523)), Value((2.0 * r_18523))}; invoke(t32011, NM(44), SITE(20572), t32012, uint32_t(4)); }); });
return undefined;
}
// clod 55895
Value f1995(Box* RG_18587, Box* rt_18627, Box* ra_18625, Box* rb_18626, Value world_18575, Box* frost_18662, Box* L3_18630, Box* dry6_18663, Box* now4_18654, Box* bare6_18621, Box* carX_18604, Value rill_18653, Box* ground5_18665, Box* rock3_18666, Box* here3_18601, Box* autumn2_18620, Box* doy_18619, Box* snowy7_18661, Box* white2_18624) { Globals& G = *now_; 
Value R3_19036 = element(RG_18587->v, (less(rt_18627->v, Value(0.5), 0) ? ra_18625->v : rb_18626->v)); Value id_19037 = (less(rt_18627->v, Value(0.5), 0) ? ra_18625->v : rb_18626->v); Value so_19038 = ({ const Value t33892[] = {get(get(world_18575, NM(78), SITE(21902)), NM(49), SITE(21903)), id_19037}; call(G.soilOf2_1596, undefined, t33892, uint32_t(2)); }); Value leaf4_19039 = f2232(({ const Value t33893 = L3_18630->v; ({ const Value t33894[] = {f2233(({ const Value t33895 = f2228(get(R3_19036, NM(1407), SITE(21904)), doy_18619); truthy(t33895) ? t33895 : listed({Value(116.0), Value(132.0), Value(74.0)}); }), world_18575, bare6_18621)}; invoke(t33893, NM(267), SITE(21905), t33894, uint32_t(1)); }); }), undefined, snowy7_18661, white2_18624); double warm15_19040 = (1.0 - num(bare6_18621->v));
return made(SHAPE(384), {carX_18604->v, rill_18653, ground5_18665->v, f2232(rock3_18666->v, Value(0.3), snowy7_18661, white2_18624), f2232(({ const Value t33896 = L3_18630->v; ({ const Value t33897[] = {({ const Value t33900 = so_19038; truthy(t33900) ? t33900 : (truthy(({ const Value t33899 = ({ const Value t33898 = get(R3_19036, NM(478), SITE(21907)); truthy(t33898) ? t33898 : get(R3_19036, NM(1408), SITE(21908)); }); truthy(t33899) ? t33899 : get(R3_19036, NM(1409), SITE(21909)); })) ? get(R3_19036, NM(339), SITE(21906)) : listed({Value(118.0), Value(96.0), Value(72.0)})); })}; invoke(t33896, NM(267), SITE(21910), t33897, uint32_t(1)); }); }), Value(0.4), snowy7_18661, white2_18624), ({ const Value t33901[] = {leaf4_19039, ground5_18665->v, Value(0.3)}; call(G.mixc2_1629, undefined, t33901, uint32_t(3)); }), (truthy(({ const Value t33902 = get(R3_19036, NM(478), SITE(21911)); truthy(t33902) ? t33902 : get(R3_19036, NM(1408), SITE(21912)); })) ? listed({Value(226.0), Value(198.0), Value(146.0)}) : listed({Value(196.0), Value(196.0), Value(122.0)})), Value((truthy(get(R3_19036, NM(478), SITE(21914))) ? 0.55 : (truthy(get(R3_19036, NM(1409), SITE(21913))) ? 0.3 : 0.62))), ({ const Value t33903[] = {Value((num(({ const Value t33904 = get(here3_18601->v, NM(319), SITE(21915)); truthy(t33904) ? t33904 : Value(0.0); })) * 0.02)), Value((-0.3)), Value(0.3)}; call(G.clamp4_222, undefined, t33903, uint32_t(3)); }), ((((warm15_19040 > 0.3) && less(autumn2_18620->v, Value(0.7), 0)) && !truthy(get(R3_19036, NM(1409), SITE(21917)))) ? (truthy(get(R3_19036, NM(478), SITE(21916))) ? listed({listed({Value(214.0), Value(178.0), Value(84.0)}), listed({Value(206.0), Value(196.0), Value(170.0)})}) : listed({listed({Value(224.0), Value(208.0), Value(96.0)}), listed({Value(224.0), Value(226.0), Value(220.0)}), listed({Value(178.0), Value(92.0), Value(82.0)}), listed({Value(146.0), Value(124.0), Value(184.0)})})) : null)});
}
// shade8 57242
Value f2091(Value x2_19790, Value y2_19791, Value W8_19792, Box* L3_18630, Box* SOFT8_18633, Box* c2_18573, double m3_19776) { Globals& G = *now_; 
if (less(get(L3_18630->v, NM(262), SITE(23227)), Value(0.05), 0)) {
return undefined;
}
(void)({ Value t36228 = c2_18573->v; ({ const Value t36227 = ({ const Value t36224[] = {G.BLACK7_1705, ({ const Value t36225[] = {Value(({ double t36226 = (0.3 * num(get(L3_18630->v, NM(262), SITE(23228)))); (t36226 * num(get(SOFT8_18633->v, NM(32), SITE(23229)))); })), Value(5.0)}; call(G.each_359, undefined, t36225, uint32_t(2)); })}; call(G.css2_1628, undefined, t36224, uint32_t(2)); }); set(t36228, NM(25), t36227, SITE(23230)); t36227; }); });
{ double e_19793 = 0.0;
for (; (e_19793 < 5.0); (e_19793 = (e_19793 + 1.0))) {
{
double k2_19794 = (0.55 + (0.2 * e_19793));
(void)({ const Value t36230 = c2_18573->v; invoke(t36230, NM(159), SITE(23231), nullptr, uint32_t(0)); });
(void)({ const Value t36231 = c2_18573->v; ({ const Value t36232[] = {x2_19790, y2_19791, Value(((num(W8_19792) * m3_19776) * k2_19794)), Value((Jmax(1.0, ((num(W8_19792) * m3_19776) * 0.09)) * k2_19794)), Value(0.0), Value(0.0), Value(G.TAU33_1691)}; invoke(t36231, NM(160), SITE(23232), t36232, uint32_t(7)); }); });
(void)({ const Value t36233 = c2_18573->v; invoke(t36233, NM(161), SITE(23233), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
Value w2091(const Call& c) { (void)c; Box* L3_18630 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* SOFT8_18633 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* c2_18573 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double m3_19776 = num(c.fn->held_()[3]); return Value(f2091(c[0], c[1], c[2], L3_18630, SOFT8_18633, c2_18573, m3_19776)); }
// jag 57479
double f2110(Value X_19964, double e_19965, Value world_18575) { Globals& G = *now_; if (missing(e_19965)) e_19965 = 0.0; 
return ({ double t36634 = (0.55 * num(({ const Value t36632[] = {get(world_18575, NM(106), SITE(23480)), Value((985.0 + e_19965)), Value((num(X_19964) / 7.0))}; call(G.noise_227, undefined, t36632, uint32_t(3)); }))); (t36634 + (0.3 * num(({ const Value t36633[] = {get(world_18575, NM(106), SITE(23481)), Value((990.0 + e_19965)), Value((num(X_19964) / 2.3))}; call(G.noise_227, undefined, t36633, uint32_t(3)); })))); });
}
// get 55049
Value w2244(const Call& c) { (void)c;   Box* moves_20756 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* time_18588 = reinterpret_cast<Box*>(c.fn->held_()[1].b);   
(void)(moves_20756->v = Value(true));
return time_18588->v;
}
// r 64441
Value w2501(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_22343 = c.fn->held_()[0];  Value n3_22347 = c[0]; 
return ({ const Value t41401[] = {get(q2_22343, NM(106), SITE(26470)), n3_22347}; call(G.hash_226, undefined, t41401, uint32_t(2)); });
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
// suburbFronts 64668
Value f2534(Value K_22499) { Globals& G = *now_; 
Value L3_22500 = get(K_22499, NM(171), SITE(26688));
(void)({ const Value t41798[] = {K_22499, TX(1906), Value(60.0), Value(21.0), Value(1880.0), Value(function(w2535, "", 7, {L3_22500}, 2))}; call(G.cells2_1988, undefined, t41798, uint32_t(6)); });
return undefined;
}
// parapet 65435
Value f2552(Value K_22652) { Globals& G = *now_; 
if (truthy(({ const bool t42106 = !(equal(get(({ Value t42104 = get(K_22652, NM(372), SITE(26870)); element(t42104, get(K_22652, NM(373), SITE(26871))); }), NM(1536), SITE(26872)), TX(1941)) || equal(get(({ Value t42105 = get(K_22652, NM(372), SITE(26873)); element(t42105, get(K_22652, NM(375), SITE(26874))); }), NM(1536), SITE(26875)), TX(1941))); t42106 ? Value(t42106) : get(K_22652, NM(124), SITE(26876)); }))) {
return undefined;
}
const Value t42107 = K_22652; needObject(t42107); Value c2_22653 = get(t42107, NM(128), SITE(26877)); Value css12_22654 = get(t42107, NM(233), SITE(26878)); Value mixc16_22655 = get(t42107, NM(234), SITE(26879)); Value L3_22656 = get(t42107, NM(171), SITE(26880)); Value world_22657 = get(t42107, NM(119), SITE(26881)); Value sd_22658 = get(world_22657, NM(106), SITE(26882)); double z_22659 = 41.6; double m3_22660 = ({ Value t42108 = get(K_22652, NM(181), SITE(26883)); (num(t42108) / num(add(Value(z_22659), get(K_22652, NM(285), SITE(26884))))); }); Value xl_22661 = ({ const Value t42109 = K_22652; ({ const Value t42110[] = {get(K_22652, NM(77), SITE(26885)), Value(z_22659)}; invoke(t42109, NM(296), SITE(26886), t42110, uint32_t(2)); }); }); double a2_22662 = (std::floor((({ Value t42111 = get(K_22652, NM(77), SITE(26887)); (num(t42111) - ((num(xl_22661) - num(get(get(K_22652, NM(82), SITE(26888)), NM(7), SITE(26889)))) / m3_22660)); }) / 1.6)) - 1.0); double b_22663 = (std::ceil((num(({ Value t42112 = get(K_22652, NM(77), SITE(26890)); add(t42112, Value(((num(get(K_22652, NM(300), SITE(26891))) - num(xl_22661)) / m3_22660))); })) / 1.6)) + 1.0); Value on13_22664 = ({ const Value t42113[] = {K_22652, TX(1940)}; call(G.share2_2023, undefined, t42113, uint32_t(2)); }); Value col_22665 = ({ const Value t42114 = L3_22656; ({ const Value t42115[] = {listed({Value(176.0), Value(160.0), Value(134.0)})}; invoke(t42114, NM(267), SITE(26892), t42115, uint32_t(1)); }); }); Value l_22666 = Value(array());

{ double j_22680 = a2_22662;
for (; (j_22680 <= b_22663); (j_22680 = (j_22680 + 1.0))) {
{
double X_22681 = (j_22680 * 1.6);
if ((((less(({ const Value t42117[] = {sd_22658, Value(X_22681)}; call(G.edge3_2020, undefined, t42117, uint32_t(2)); }), Value(59.0), 1) || less(({ const Value t42118[] = {Value(X_22681)}; call(on13_22664, undefined, t42118, uint32_t(1)); }), Value(0.9), 0)) || !truthy(({ const Value t42119 = K_22652; ({ const Value t42120[] = {Value(X_22681), Value(20.0)}; invoke(t42119, NM(305), SITE(26893), t42120, uint32_t(2)); }); }))) || less(({ const Value t42121[] = {sd_22658, Value(1760.0), Value(std::floor((X_22681 / 46.0)))}; call(G.hash_226, undefined, t42121, uint32_t(3)); }), Value(0.3), 0))) {
{
(void)f2553(l_22666, c2_22653, css12_22654, mixc16_22655, col_22665, L3_22656, K_22652, m3_22660, sd_22658);
continue;
}
}
(void)({ const Value t42122 = l_22666; ({ const Value t42123[] = {listed({({ const Value t42124 = K_22652; ({ const Value t42125[] = {Value(X_22681), Value(z_22659)}; invoke(t42124, NM(296), SITE(26894), t42125, uint32_t(2)); }); }), ({ const Value t42126 = K_22652; ({ const Value t42127[] = {({ const Value t42128 = world_22657; ({ const Value t42129[] = {Value(X_22681)}; invoke(t42128, NM(40), SITE(26895), t42129, uint32_t(1)); }); }), Value(z_22659)}; invoke(t42126, NM(297), SITE(26896), t42127, uint32_t(2)); }); }), Value(((0.62 + (0.07 * num(({ const Value t42130[] = {sd_22658, Value(1761.0), Value(j_22680)}; call(G.hash_226, undefined, t42130, uint32_t(3)); })))) * m3_22660)), Value(j_22680)})}; invoke(t42122, NM(2), SITE(26897), t42123, uint32_t(1)); }); });
}
} }
(void)f2553(l_22666, c2_22653, css12_22654, mixc16_22655, col_22665, L3_22656, K_22652, m3_22660, sd_22658);
return undefined;
}
// function 71672
Value w2637(const Call& c) { Globals& G = *now_; (void)c;   const double X_23189 = num(c.fn->held_()[0]);  Value q2_23194 = c[0]; 
return Value(((equal(get(q2_23194, NM(56), SITE(27650)), TX(172)) && less(get(q2_23194, NM(108), SITE(27651)), Value(90.0), 0)) && ({ double t43381 = std::fabs(((X_23189 + 5.0) - num(get(q2_23194, NM(77), SITE(27652))))); less(Value(t43381), add(({ const Value t43380 = ({ Value t43379 = G.ROOM5_2193; element(t43379, get(q2_23194, NM(85), SITE(27653))); }); !t43380.none() ? t43380 : Value(16.0); }), Value(5.0)), 0); })));
}
// sack2 72228
Value f2677(Value S37_23567, double x_23568, Value col_23569, double w_23570, double h4_23571) { if (missing(w_23570)) w_23570 = 0.62; if (missing(h4_23571)) h4_23571 = 0.62; 
const Value t44078 = S37_23567; needObject(t44078); Value P14_23572 = get(t44078, NM(633), SITE(28121)); Value mat5_23573 = get(t44078, NM(240), SITE(28122));
(void)({ const Value t44079 = P14_23572; ({ const Value t44080[] = {listed({listed({Value((x_23568 - (w_23570 * 0.42))), Value(0.0)}), listed({Value((x_23568 - (w_23570 / 2.0))), Value((h4_23571 * 0.5))}), listed({Value((x_23568 - (w_23570 * 0.46))), Value(h4_23571)}), listed({Value((x_23568 + (w_23570 * 0.46))), Value(h4_23571)}), listed({Value((x_23568 + (w_23570 / 2.0))), Value((h4_23571 * 0.5))}), listed({Value((x_23568 + (w_23570 * 0.42))), Value(0.0)})}), ({ const Value t44081[] = {listed({Value(214.0), Value(202.0), Value(172.0)})}; call(mat5_23573, undefined, t44081, uint32_t(1)); })}; invoke(t44079, NM(245), SITE(28123), t44080, uint32_t(2)); }); });
(void)({ const Value t44082 = P14_23572; ({ const Value t44083[] = {listed({listed({Value((x_23568 - (w_23570 * 0.5))), Value((h4_23571 - 0.03))}), listed({Value((x_23568 - (w_23570 * 0.46))), Value((h4_23571 + 0.09))}), listed({Value((x_23568 + (w_23570 * 0.46))), Value((h4_23571 + 0.09))}), listed({Value((x_23568 + (w_23570 * 0.5))), Value((h4_23571 - 0.03))})}), ({ const Value t44084[] = {listed({Value(228.0), Value(218.0), Value(192.0)})}; call(mat5_23573, undefined, t44084, uint32_t(1)); })}; invoke(t44082, NM(245), SITE(28124), t44083, uint32_t(2)); }); });
(void)f2674(S37_23567, x_23568, (h4_23571 + 0.07), (w_23570 * 0.84), 0.2, col_23569, 3.0, MISSING);
return undefined;
}
// function 72706
Value w2693(const Call& c) { (void)c;   const Value w_23641 = c.fn->held_()[0];  Value a2_23678 = c[0]; 
return listed({listed({Value((num(a2_23678) * num(w_23641))), Value(0.1)}), listed({Value((num(a2_23678) * num(w_23641))), Value(2.7)})});
}
// r 73531
Value f2748(double e_24092, Value sd_24077, Value n3_24061, Box* i_24081) { Globals& G = *now_; 
return ({ const Value t45141[] = {sd_24077, Value(((1960.0 + (num(n3_24061) * 10.0)) + e_24092)), i_24081->v}; call(G.hash_226, undefined, t45141, uint32_t(3)); });
}
// function 73583
Value w2755(const Call& c) { (void)c;   const Value c2_24104 = c.fn->held_()[0];  Value p_24136 = c[0]; Value i_24137 = c[1]; 
return ({ const Value t45250 = c2_24104; const Value t45251 = element(t45250, (truthy(i_24137) ? TX(102) : TX(103))); ({ const Value t45252[] = {element(p_24136, 0.0), Value((num(element(p_24136, 1.0)) - 0.5))}; call(t45251, t45250, t45252, uint32_t(2)); }); });
}
// rr2 75976
Value f2822(Value n3_24822, Value K_24741, double i_24745, Box* e_24819) { Globals& G = *now_; 
return ({ const Value t46858[] = {get(get(K_24741, NM(119), SITE(29694)), NM(106), SITE(29695)), add(Value(2100.0), n3_24822), add(Value((i_24745 * 5.0)), e_24819->v)}; call(G.hash_226, undefined, t46858, uint32_t(3)); });
}
Value w2822(const Call& c) { (void)c; const Value K_24741 = c.fn->held_()[0]; const double i_24745 = num(c.fn->held_()[1]); Box* e_24819 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f2822(c[0], K_24741, i_24745, e_24819)); }
// function 77669
Value w2879(const Call& c) { (void)c;     Value v_25305 = c[0]; 
return Value((num(v_25305) * 0.94));
}
// function 81690
Value w2903(const Call& c) { (void)c;   const Value c2_25521 = c.fn->held_()[0]; const Value PX_25525 = c.fn->held_()[1]; const double z1_25533 = num(c.fn->held_()[2]); const Value PY_25526 = c.fn->held_()[3]; const Value K_25520 = c.fn->held_()[4]; const Value world_25527 = c.fn->held_()[5];  Value X_25547 = c[0]; Value i_25548 = c[1]; 
return ({ const Value t48328 = c2_25521; const Value t48329 = element(t48328, (truthy(i_25548) ? TX(102) : TX(103))); ({ const Value t48330[] = {({ const Value t48331[] = {X_25547, Value(z1_25533)}; call(PX_25525, undefined, t48331, uint32_t(2)); }), ({ const Value t48332[] = {f2900(X_25547, K_25520, world_25527), Value(z1_25533)}; call(PY_25526, undefined, t48332, uint32_t(2)); })}; call(t48329, t48328, t48330, uint32_t(2)); }); });
}
// at14 81825
Value f2910(double e_25695, Value x_25690, Value g_25693, double R3_25692, Value y_25691) { 
return listed({add(x_25690, Value((num(element(element(g_25693, e_25695), 0.0)) * R3_25692))), Value((num(y_25691) - (num(element(element(g_25693, e_25695), 1.0)) * R3_25692)))});
}
// either3 84069
Value f2964(Value k_26147, Value A3_26144, Value B12_26145) { 
return ({ const Value t49422 = element(A3_26144, k_26147); truthy(t49422) ? t49422 : element(B12_26145, k_26147); });
}
// function 84210
Value w2973(const Call& c) { (void)c;   const double a2_26242 = num(c.fn->held_()[0]); const double b_26243 = num(c.fn->held_()[1]);  Value q2_26246 = c[0]; 
return listed({listed({Value((a2_26242 + ((b_26243 - a2_26242) * num(q2_26246)))), Value(3.3)}), listed({Value((a2_26242 + ((b_26243 - a2_26242) * num(q2_26246)))), Value(6.0)})});
}
// towers 88942
Value f3045(Value K_26799, Value Q2_26800, Value z_26801, Value o_26802) { Globals& G = *now_; 
const Value t51149 = listOf(({ const Value t51148[] = {K_26799, z_26801, Value(46.0)}; call(G.span3_2740, undefined, t51148, uint32_t(3)); })); Value x02_26803 = element(t51149, 0.0); Value x12_26804 = element(t51149, 1.0); Value a2_26805 = ({ const Value t51150 = Q2_26800; ({ const Value t51151[] = {z_26801}; invoke(t51150, NM(95), SITE(32188), t51151, uint32_t(1)); }); }); Value b_26806 = ({ const Value t51152 = Q2_26800; ({ const Value t51153[] = {z_26801}; invoke(t51152, NM(96), SITE(32189), t51153, uint32_t(1)); }); }); double i0_26807 = std::floor((Jmax(num(x02_26803), num(a2_26805)) / num(get(o_26802, NM(1602), SITE(32190))))); double i1_26808 = std::ceil((Jmin(num(x12_26804), num(b_26806)) / num(get(o_26802, NM(1602), SITE(32191)))));
{ Box* i_26809 = box(Value(i0_26807));
for (bool t51154 = false;; t51154 = true) { if (t51154) { i_26809 = box(i_26809->v); (i_26809->v = Value((num(i_26809->v) + 1.0)));
 } if (!less(i_26809->v, Value(i1_26808), 2)) break;
{

if (({ Value t51156 = f3046(0.0, Q2_26800, z_26801, i_26809); less(t51156, ({ const Value t51155 = get(o_26802, NM(60), SITE(32192)); !t51155.none() ? t51155 : Value(0.85); }), 1); })) {
continue;
}
double X_26812 = ({ Value t51158 = ({ Value t51157 = add(i_26809->v, Value(0.5)); add(t51157, Value((0.3 * (num(f3046(1.0, Q2_26800, z_26801, i_26809)) - 0.5)))); }); (num(t51158) * num(get(o_26802, NM(1602), SITE(32193)))); }); Value D9_26813 = ({ Obj* t51159 = object(1); copyInto(t51159, f3041(Q2_26800, z_26801, (({ double t51160 = f3047(num(i_26809->v), Q2_26800, z_26801, o_26802); (t51160 == f3047((num(i_26809->v) - 1.0), Q2_26800, z_26801, o_26802)); }) ? (f3047(num(i_26809->v), Q2_26800, z_26801, o_26802) + 1.0) : f3047(num(i_26809->v), Q2_26800, z_26801, o_26802)), o_26802)); Value{t51159}; });
if ((({ double t51161 = (X_26812 - (num(get(D9_26813, NM(4), SITE(32194))) / 2.0)); less(Value(t51161), add(a2_26805, Value(3.0)), 0); }) || ({ double t51162 = (X_26812 + (num(get(D9_26813, NM(4), SITE(32195))) / 2.0)); (t51162 > (num(b_26806) - 3.0)); }))) {
continue;
}
Value most_26814 = ({ const Value t51163 = Q2_26800; ({ const Value t51164[] = {Value(X_26812), z_26801}; invoke(t51163, NM(1598), SITE(32196), t51164, uint32_t(2)); }); });
if (less(get(D9_26813, NM(182), SITE(32197)), most_26814, 1)) {
{
if (less(most_26814, Value(7.0), 0)) {
continue;
}
(void)({ const double t51165 = Jmax(6.0, (std::floor((num(most_26814) / 12.0)) * 12.0)); set(D9_26813, NM(182), Value(t51165), SITE(32198)); t51165; });
}
}
(void)({ Value t51170 = ({ Value t51169 = ({ const Value t51166 = Q2_26800; ({ const Value t51167[] = {Value(X_26812)}; invoke(t51166, NM(364), SITE(32199), t51167, uint32_t(1)); }); }); add(t51169, ({ const Value t51168 = get(o_26802, NM(645), SITE(32200)); truthy(t51168) ? t51168 : Value(0.0); })); }); f3043(K_26799, Q2_26800, D9_26813, Value(X_26812), z_26801, t51170, ((equal(get(o_26802, NM(56), SITE(32201)), TX(2107)) && less(f3046(8.0, Q2_26800, z_26801, i_26809), Value(0.5), 0)) ? made(SHAPE(464), {Value(true)}) : Value(object()))); });
if (({ Value t51171 = get(o_26802, NM(1098), SITE(32202)); !equal(t51171, ({ 0.0; undefined; })); })) {
(void)f3048(K_26799, Q2_26800, D9_26813, X_26812, z_26801, o_26802);
}
if (truthy(({ const Value t51174 = ({ const Value t51173 = get(o_26802, NM(971), SITE(32203)); !truthy(t51173) ? t51173 : Value(({ Value t51172 = f3046(5.0, Q2_26800, z_26801, i_26809); less(t51172, get(o_26802, NM(971), SITE(32204)), 0); })); }); !truthy(t51174) ? t51174 : Value(less(get(D9_26813, NM(182), SITE(32205)), Value(40.0), 1)); }))) {
(void)({ double t51180 = (X_26812 + (({ double t51175 = (num(f3046(6.0, Q2_26800, z_26801, i_26809)) - 0.5); (t51175 * num(get(D9_26813, NM(4), SITE(32206)))); }) * 0.8)); Value t51181 = ({ const Value t51176 = Q2_26800; ({ const Value t51177[] = {Value(X_26812)}; invoke(t51176, NM(364), SITE(32207), t51177, uint32_t(1)); }); }); double t51182 = ({ double t51179 = (num(get(D9_26813, NM(182), SITE(32208))) - 4.0); Jmin(t51179, num(({ const Value t51178[] = {K_26799, z_26801}; call(G.up2_2753, undefined, t51178, uint32_t(2)); }))); }); f3049(K_26799, t51180, z_26801, t51181, t51182, f3046(7.0, Q2_26800, z_26801, i_26809)); });
}
}
} }
return undefined;
}
// tone 91639
Value w3296(const Call& c) { Globals& G = *now_; (void)c;   const Value K_28527 = c.fn->held_()[0];  Value v_28531 = c[0]; 
return ({ const Value t55148[] = {K_28527, ({ const Value t55149[] = {v_28531}; call(G.hexa_2831, undefined, t55149, uint32_t(1)); }), Value(0.82)}; call(G.lit4_2816, undefined, t55148, uint32_t(3)); });
}
// suit 92705
Value f3323(Value K_28715, Value x_28716, Value y_28717, double m3_28718, Value o_28719) { Globals& G = *now_; if (missing(o_28719)) o_28719 = Value(object()); 
double id_28720 = std::fabs(std::floor(num(({ const Value t55613 = get(o_28719, NM(49), SITE(34895)); truthy(t55613) ? t55613 : Value(0.0); })))); bool she_28721 = less(({ const Value t55614[] = {Value(id_28720), Value(8131.0)}; call(G.hash_226, undefined, t55614, uint32_t(2)); }), Value(0.5), 0); const Value t55617 = listOf(({ Value t55616 = G.PERSON_2904; element(t55616, std::floor((6.0 * num(({ const Value t55615[] = {Value(id_28720), Value(8132.0)}; call(G.hash_226, undefined, t55615, uint32_t(2)); }))))); })); Value hair_28722 = element(t55617, 0.0); Value skin3_28723 = element(t55617, 1.0); Value base10_28724 = made(SHAPE(514), {hair_28722, skin3_28723, Value(she_28721), ({ const Value t55618 = get(o_28719, NM(135), SITE(34896)); truthy(t55618) ? t55618 : Value((she_28721 ? 0.95 : 1.02)); }), Value(((she_28721 && less(({ const Value t55619[] = {Value(id_28720), Value(8133.0)}; call(G.hash_226, undefined, t55619, uint32_t(2)); }), Value(0.6), 0)) ? 1.0 : 0.0)), Value(((she_28721 && less(({ const Value t55620[] = {Value(id_28720), Value(8133.0)}; call(G.hash_226, undefined, t55620, uint32_t(2)); }), Value(0.6), 3)) ? 1.0 : 0.0)), Value(((!she_28721 && less(({ const Value t55621[] = {Value(id_28720), Value(8134.0)}; call(G.hash_226, undefined, t55621, uint32_t(2)); }), Value(0.3), 0)) ? 1.0 : 0.0))}); const Value t55622 = K_28715; needObject(t55622); Value c2_28725 = get(t55622, NM(128), SITE(34897)); Value t_28726 = add(get(K_28715, NM(123), SITE(34898)), Value(Jmod(id_28720, 50.0)));
(void)({ const Value t55623 = c2_28725; invoke(t55623, NM(31), SITE(34899), nullptr, uint32_t(0)); });
if (truthy(get(o_28719, NM(639), SITE(34900)))) {
{
(void)({ const Value t55624 = c2_28725; ({ const Value t55625[] = {x_28716, y_28717}; invoke(t55624, NM(180), SITE(34901), t55625, uint32_t(2)); }); });
(void)({ const Value t55626 = c2_28725; ({ const Value t55627[] = {Value(({ double t55629 = (-num(get(o_28719, NM(639), SITE(34902)))); (t55629 * num(({ const Value t55628 = get(o_28719, NM(114), SITE(34903)); truthy(t55628) ? t55628 : Value(1.0); }))); }))}; invoke(t55626, NM(556), SITE(34904), t55627, uint32_t(1)); }); });
(void)(x_28716 = (y_28717 = Value(0.0)));
}
}
(void)({ Value t55642 = x_28716; double t55643 = ({ Value t55631 = y_28717; (num(t55631) - (num(({ const Value t55630 = get(o_28719, NM(635), SITE(34905)); truthy(t55630) ? t55630 : Value(0.0); })) * m3_28718)); }); f523(c2_28725, t55642, Value(t55643), Value(m3_28718), ({ Obj* t55632 = object(13); copyInto(t55632, base10_28724); copyInto(t55632, f760(Value(id_28720), base10_28724)); t55632->put(NM(114), ({ const Value t55633 = get(o_28719, NM(114), SITE(34906)); truthy(t55633) ? t55633 : Value(1.0); })); t55632->put(NM(113), ({ const Value t55636 = ({ const Value t55635 = ({ Value t55634 = G.POSE_2905; element(t55634, get(o_28719, NM(113), SITE(34907))); }); truthy(t55635) ? t55635 : get(o_28719, NM(113), SITE(34908)); }); truthy(t55636) ? t55636 : (truthy(Jmod(id_28720, 3.0)) ? TX(60) : TX(762)); })); t55632->put(NM(111), get(o_28719, NM(397), SITE(34909))); t55632->put(NM(540), get(o_28719, NM(540), SITE(34910))); t55632->put(NM(499), get(o_28719, NM(499), SITE(34911))); t55632->put(NM(314), (truthy(get(o_28719, NM(540), SITE(34914))) ? Value(0.0) : get(get(K_28715, NM(171), SITE(34912)), NM(203), SITE(34913)))); t55632->put(NM(644), (less(get(get(K_28715, NM(171), SITE(34915)), NM(203), SITE(34916)), Value(0.02), 1) ? Value(function(w3324, "", 1, {K_28715}, 2)) : null)); t55632->put(NM(291), ({ const Value t55638 = get(o_28719, NM(284), SITE(34917)); truthy(t55638) ? t55638 : ({ const Value t55637[] = {K_28715}; call(G.tone__2906, undefined, t55637, uint32_t(1)); }); })); t55632->put(NM(48), ({ const Value t55641 = get(o_28719, NM(48), SITE(34918)); truthy(t55641) ? t55641 : ({ const Value t55639 = K_28715; ({ const Value t55640[] = {get(K_28715, NM(48), SITE(34919)), Value(0.8)}; invoke(t55639, NM(233), SITE(34920), t55640, uint32_t(2)); }); }); })); t55632->put(NM(123), t_28726); t55632->put(NM(122), t_28726); Value{t55632}; })); });
(void)({ const Value t55644 = c2_28725; invoke(t55644, NM(38), SITE(34921), nullptr, uint32_t(0)); });
return undefined;
}
// function 95207
Value w3447(const Call& c) { (void)c;   const Value a2_29724 = c.fn->held_()[0]; const double w_29725 = num(c.fn->held_()[1]);  Value __29739 = c[0]; Value e_29740 = c[1]; 
return listed({listed({a2_29724, Value((0.3 + (num(e_29740) * 0.34)))}), listed({add(a2_29724, Value(w_29725)), Value((0.3 + (num(e_29740) * 0.34)))})});
}
// function 95585
Value w3493(const Call& c) { (void)c;   const Value K_29983 = c.fn->held_()[0];  Value q2_29992 = c[0]; 
return ({ const Value t58439 = get(K_29983, NM(119), SITE(36481)); ({ const Value t58440[] = {q2_29992}; invoke(t58439, NM(40), SITE(36482), t58440, uint32_t(1)); }); });
}
// behindTown 96257
Value f3563(Value K_30476) { Globals& G = *now_; 
if (truthy(({ const Value t59630[] = {K_30476, listed({TX(2292)})}; call(G.looksAt_3070, undefined, t59630, uint32_t(2)); }))) {
(void)({ double t59631 = G.FZ_3018; Value t59632 = listed({TX(2292)}); f3416(K_30476, t59631, 13.0, t59632, Value(function(w3564, "", 6, {}, 2)), undefined); });
}
if (truthy(({ const Value t59633[] = {K_30476, listed({TX(1333)})}; call(G.looksAt_3070, undefined, t59633, uint32_t(2)); }))) {
(void)({ double t59634 = G.FZ_3018; Value t59635 = listed({TX(1333)}); f3416(K_30476, t59634, 9.4, t59635, Value(function(w3565, "", 6, {}, 2)), undefined); });
}
if (truthy(({ const Value t59636[] = {K_30476, listed({TX(157)})}; call(G.looksAt_3070, undefined, t59636, uint32_t(2)); }))) {
(void)({ double t59637 = G.FZ_3018; Value t59638 = listed({TX(157)}); f3416(K_30476, t59637, 15.0, t59638, Value(function(w3567, "", 6, {}, 2)), undefined); });
}
return undefined;
}
// sh3 101083
Value f3684(Value c2_31493, double k_31494) { 
return listed({Value((num(element(c2_31493, 0.0)) * k_31494)), Value((num(element(c2_31493, 1.0)) * k_31494)), Value((num(element(c2_31493, 2.0)) * k_31494))});
}
// function 101265
Value w3693(const Call& c) { (void)c;     Value a2_31589 = c[0]; Value b2_31590 = c[1]; 
return Value(({ Value t62350 = element(a2_31589, 0.0); (num(t62350) - num(element(b2_31590, 0.0))); }));
}
// function 104695
Value w3831(const Call& c) { (void)c;   const Value q2_32663 = c.fn->held_()[0]; const Value L3_32661 = c.fn->held_()[1]; const Value R3_32662 = c.fn->held_()[2]; const Value out10_32660 = c.fn->held_()[3]; const double d_32685 = num(c.fn->held_()[4]);  Value i_32686 = c[0]; Value X_32687 = c[1]; Value h4_32688 = c[2]; 
(void)f3829(X_32687, (equal(q2_32663, TX(2406)) ? 0.5 : 0.58), MISSING, out10_32660, L3_32661, R3_32662);
for (Walk t64029(({ const Value t64032 = listed({listed({L3_32661, Value((-1.85))}), listed({Value((-1.85)), R3_32662})}); invoke(t64032, NM(51), SITE(39245), nullptr, uint32_t(0)); })); t64029.next();) { const Value t64030 = listOf(t64029.now()); Value j_32689 = element(t64030, 0.0); const Value t64031 = listOf(element(t64030, 1.0)); Value o0_32690 = element(t64031, 0.0); Value o1_32691 = element(t64031, 1.0);
{
double v_32692 = (0.93 + (0.15 * num(({ const Value t64033[] = {j_32689}; call(h4_32688, undefined, t64033, uint32_t(1)); }))));
if (less(({ const Value t64034[] = {j_32689, Value(1.0)}; call(h4_32688, undefined, t64034, uint32_t(2)); }), Value(0.7), 0)) {
(void)({ const Value t64035 = out10_32660; ({ const Value t64036[] = {made(SHAPE(583), {listed({listed({X_32687, o0_32690}), listed({add(X_32687, Value(d_32685)), o0_32690}), listed({add(X_32687, Value(d_32685)), o1_32691}), listed({X_32687, o1_32691})}), listed({Value(v_32692), Value(v_32692), Value((v_32692 * 0.995))})})}; invoke(t64035, NM(2), SITE(39246), t64036, uint32_t(1)); }); });
}
if ((equal(q2_32663, TX(32)) && less(({ const Value t64037[] = {j_32689, Value(2.0)}; call(h4_32688, undefined, t64037, uint32_t(2)); }), Value(0.16), 0))) {
{
Value u_32693 = add(o0_32690, Value(({ double t64039 = (num(o1_32691) - num(o0_32690)); (t64039 * num(({ const Value t64038[] = {j_32689, Value(3.0)}; call(h4_32688, undefined, t64038, uint32_t(2)); }))); })));
(void)({ const Value t64040 = out10_32660; ({ const Value t64041[] = {made(SHAPE(584), {listed({listed({X_32687, u_32693}), listed({add(X_32687, Value((d_32685 * 0.5))), add(u_32693, Value((0.5 * (num(({ const Value t64042[] = {j_32689, Value(4.0)}; call(h4_32688, undefined, t64042, uint32_t(2)); })) - 0.5))))}), listed({add(X_32687, Value(d_32685)), add(u_32693, Value((1.4 * (num(({ const Value t64043[] = {j_32689, Value(5.0)}; call(h4_32688, undefined, t64043, uint32_t(2)); })) - 0.5))))})}), Value(0.035), listed({Value(0.55), Value(0.55), Value(0.55)})})}; invoke(t64040, NM(2), SITE(39247), t64041, uint32_t(1)); }); });
}
}
if ((equal(q2_32663, TX(32)) && less(({ const Value t64044[] = {j_32689, Value(6.0)}; call(h4_32688, undefined, t64044, uint32_t(2)); }), Value(0.3), 0))) {
(void)({ double t64048 = (num(X_32687) - 0.12); Value t64049 = add(o0_32690, Value(({ double t64046 = (num(o1_32691) - num(o0_32690)); (t64046 * num(({ const Value t64045[] = {j_32689, Value(7.0)}; call(h4_32688, undefined, t64045, uint32_t(2)); }))); }))); double t64050 = (0.16 + (0.3 * num(({ const Value t64047[] = {j_32689, Value(8.0)}; call(h4_32688, undefined, t64047, uint32_t(2)); })))); f3826(Value(t64048), t64049, 0.24, t64050, listed({Value(0.66), Value(0.82), Value(0.5)}), MISSING, out10_32660); });
}
if ((equal(q2_32663, TX(2407)) && less(({ const Value t64051[] = {j_32689, Value(2.0)}; call(h4_32688, undefined, t64051, uint32_t(2)); }), Value(0.2), 0))) {
(void)({ Value t64054 = add(X_32687, Value((6.0 * num(({ const Value t64052[] = {j_32689, Value(3.0)}; call(h4_32688, undefined, t64052, uint32_t(2)); }))))); Value t64055 = add(o0_32690, Value((2.0 * num(({ const Value t64053[] = {j_32689, Value(4.0)}; call(h4_32688, undefined, t64053, uint32_t(2)); }))))); f3826(t64054, t64055, 1.6, 0.9, listed({Value(0.8), Value(0.8), Value(0.82)}), MISSING, out10_32660); });
}
}
}
return undefined;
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
// verge5 105204
Value f3900(double s2_33137, Value i_33108, Value sc_33106, Value out10_33110) { Globals& G = *now_; 
double d_33138 = (s2_33137 - num(get(i_33108, NM(77), SITE(39472)))); Value a3_33139 = add(f3897(Value(s2_33137), sc_33106, out10_33110), Value(0.55)); double b_33140 = (({ Value t64666 = ({ const Value t64665[] = {Value(d_33138)}; call(G.slip_679, undefined, t64665, uint32_t(1)); }); (num(t64666) * num(get(G.YARD_1002, NM(771), SITE(39473)))); }) - 1.75);
return listed({a3_33139, Value(Jmax(num(a3_33139), b_33140))});
}
// n3 107616
Value f3990(Value t_33752, double sl_33746, Box* ex_33595, Box* eb_33596) { 
return f3991(Value(std::sin(num(t_33752))), sl_33746, (-std::cos(num(t_33752))), ex_33595, eb_33596);
}
// function 107677
Value w3998(const Call& c) { (void)c;   Box* i_33805 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value x_33807 = c[0]; Value y2_33808 = c[1]; Value b_33809 = c[2]; 
return listed({(truthy(double(i32(num(i_33805->v)) & i32(1.0))) ? b_33809 : x_33807), Value((num(y2_33808) * 1.3))});
}
// edge5 107766
double f4025(Value x_33937, bool hi_33938, Value t_33929) { Globals& G = *now_; 
double y_33939 = (hi_33938 ? (-1000000000.0) : 1000000000.0);
for (Walk t66192(get(t_33929, NM(221), SITE(40807))); t66192.next();) { Value q2_33940 = t66192.now();
if (less(({ const Value t66193[] = {Value((num(element(q2_33940, 0.0)) - num(x_33937)))}; call(G.abs10_3404, undefined, t66193, uint32_t(1)); }), Value(0.25), 0)) {
(void)(y_33939 = (hi_33938 ? ({ double t66194 = y_33939; Jmax(t66194, num(element(q2_33940, 1.0))); }) : ({ double t66195 = y_33939; Jmin(t66195, num(element(q2_33940, 1.0))); })));
}
}
return y_33939;
}
// round13 107841
double f4043(Value p_34005, Value q2_34006) { 
return (((!truthy(get(p_34005, NM(77), SITE(40975))) || !truthy(get(q2_34006, NM(77), SITE(40976)))) || (!equal(get(get(p_34005, NM(77), SITE(40977)), NM(56), SITE(40978)), TX(1857)) && !equal(get(get(q2_34006, NM(77), SITE(40979)), NM(56), SITE(40980)), TX(1857)))) ? 0.0 : (0.25 * ({ Value t66363 = get(get(p_34005, NM(77), SITE(40971)), NM(862), SITE(40972)); Jmin(num(t66363), num(get(get(q2_34006, NM(77), SITE(40973)), NM(862), SITE(40974)))); })));
}
// body 108156
Value w4078(const Call& c) { (void)c;   const Value lots_34211 = c.fn->held_()[0]; const Value out10_34179 = c.fn->held_()[1]; const Value ex_34208 = c.fn->held_()[2]; const Value eb_34209 = c.fn->held_()[3]; const Value H6_34187 = c.fn->held_()[4]; const Value swim2_34182 = c.fn->held_()[5]; const Value sc_34177 = c.fn->held_()[6]; const Value X_34202 = c.fn->held_()[7]; const Value Z6_34203 = c.fn->held_()[8]; const Value i_34178 = c.fn->held_()[9]; const Value sg_34185 = c.fn->held_()[10]; const double cs2_34194 = num(c.fn->held_()[11]); const double sn_34195 = num(c.fn->held_()[12]);  Value s2_34248 = c[0]; 
Value e_34249 = ({ const Value t66703 = ({ const Value t66701 = lots_34211; ({ const Value t66702[] = {get(s2_34248, NM(1730), SITE(41235))}; invoke(t66701, NM(176), SITE(41236), t66702, uint32_t(1)); }); }); truthy(t66703) ? t66703 : listed({Value(0.0), Value(0.0), f4075(Value(0.0), Value(0.0), swim2_34182, sc_34177, out10_34179, X_34202, ex_34208, eb_34209, Z6_34203, i_34178, sg_34185, cs2_34194, sn_34195)}); }); double y02_34250 = ({ Value t66704 = element(e_34249, 2.0); (num(t66704) - num(get(out10_34179, NM(8), SITE(41237)))); });
return made(SHAPE(602), {Value(function(w4079, "at", 3, {Value(y02_34250), X_34202, ex_34208, eb_34209, Z6_34203}, 2)), ex_34208, eb_34209, get(H6_34187, NM(339), SITE(41238)), Value((truthy(({ const bool t66709 = !equal(swim2_34182, ({ 0.0; undefined; })); t66709 ? Value(t66709) : get(H6_34187, NM(490), SITE(41243)); })) ? 0.0 : (truthy(({ const Value t66708 = ({ const Value t66707 = get(s2_34248, NM(1290), SITE(41240)); truthy(t66707) ? t66707 : Value(equal(get(s2_34248, NM(1714), SITE(41241)), TX(2414))); }); truthy(t66708) ? t66708 : Value(equal(get(s2_34248, NM(1714), SITE(41242)), TX(2111))); })) ? 0.0 : ({ double t66706 = (({ Value t66705 = element(e_34249, 2.0); (num(t66705) - num(element(e_34249, 0.0))); }) + 0.35); (t66706 + Jmax(0.0, num(get(s2_34248, NM(224), SITE(41239))))); }))))});
}
// sheet 108230
Value w4094(const Call& c) { (void)c;   const Value at14_34295 = c.fn->held_()[0]; const Value out10_34285 = c.fn->held_()[1]; const Value off3_34287 = c.fn->held_()[2]; const Value sg_34291 = c.fn->held_()[3]; const Value cols_34293 = c.fn->held_()[4]; const Value sc_34283 = c.fn->held_()[5]; const Value M7_34292 = c.fn->held_()[6]; const Value lots_34297 = c.fn->held_()[7]; const Value drawn2_34289 = c.fn->held_()[8]; const Value ground5_34288 = c.fn->held_()[9];  Value x_34336 = c[0]; Value b_34337 = c[1]; 
Value q2_34338 = f4087(x_34336, b_34337, off3_34287, sg_34291, cols_34293, sc_34283, M7_34292, out10_34285);
return listed({element(q2_34338, 0.0), Value(({ Value t66779 = element(f4089(x_34336, lots_34297, drawn2_34289, ground5_34288, off3_34287, sg_34291, M7_34292, cols_34293, sc_34283, out10_34285), 0.0); (num(t66779) - num(get(out10_34285, NM(8), SITE(41319)))); })), element(q2_34338, 1.0)});
}
// function 108714
Value w4128(const Call& c) { (void)c;     Value a2_34571 = c[0]; Value b_34572 = c[1]; 
return Value(({ Value t67244 = element(b_34572, 0.0); (num(t67244) - num(element(a2_34571, 0.0))); }));
}
// lev 110276
Value f4300(Value p_35632, Value sc_35568) { Globals& G = *now_; 
return add(({ const Value t69138[] = {sc_35568, get(p_35632, NM(77), SITE(42843))}; call(G.levelOf_3562, undefined, t69138, uint32_t(2)); }), Value(0.02));
}
// seams 112721
Value w4312(const Call& c) { Globals& G = *now_; (void)c;     const Value t69169 = c[0]; needObject(t69169); Value W8_35715 = get(t69169, NM(770), SITE(42856)); Value X_35716 = get(t69169, NM(83), SITE(42857)); Value plan8_35717 = get(t69169, NM(445), SITE(42858)); Value len2_35718 = get(t69169, NM(58), SITE(42859)); Value from3_35719 = get(t69169, NM(100), SITE(42860)); Value base10_35720 = get(t69169, NM(88), SITE(42861)); Value roof4_35721 = get(t69169, NM(249), SITE(42862)); Value belt2_35722 = get(t69169, NM(655), SITE(42863)); Value corner4_35723 = get(t69169, NM(1782), SITE(42864)); 
double N8_35724 = (std::ceil((num(roof4_35721) - num(base10_35720))) + 1.0); double reach7_35726 = (num(len2_35718) * 0.22); Value turn5_35727 = ({ const Value t69170 = listed({Value(1.0), Value((-1.0))}); ({ const Value t69171[] = {Value(function(w4314, "", 1, {Value(reach7_35726), plan8_35717, from3_35719, len2_35718}, 2))}; invoke(t69170, NM(16), SITE(42865), t69171, uint32_t(1)); }); });
Value ys_35729 = ({ const Value t69172 = global(NM(154), SITE(42866)); ({ const Value t69173[] = {made(SHAPE(11), {Value(N8_35724)}), Value(function(w4316, "", 2, {base10_35720}, 2))}; invoke(t69172, NM(100), SITE(42867), t69173, uint32_t(2)); }); }); Value rear2_35730 = ({ const Value t69174[] = {({ const Value t69175 = ys_35729; ({ const Value t69176[] = {Value(function(w4317, "", 1, {corner4_35723, from3_35719, len2_35718, turn5_35727, W8_35715, Value(reach7_35726), X_35716}, 2))}; invoke(t69175, NM(16), SITE(42868), t69176, uint32_t(1)); }); }), Value(1.0)}; call(G.blur2_3616, undefined, t69174, uint32_t(2)); }); Value front6_35731 = ({ const Value t69177[] = {({ const Value t69178 = ys_35729; ({ const Value t69179[] = {Value(function(w4318, "", 1, {from3_35719, len2_35718, corner4_35723, turn5_35727, W8_35715, Value(reach7_35726), X_35716}, 2))}; invoke(t69178, NM(16), SITE(42869), t69179, uint32_t(1)); }); }), Value(1.0)}; call(G.blur2_3616, undefined, t69177, uint32_t(2)); });
Value top2_35732 = roof4_35721;
while ((({ Value t69180 = top2_35732; less(t69180, add(belt2_35722, Value(4.0)), 1); }) && (std::fabs(({ Value t69183 = ({ const Value t69181[] = {Value((num(top2_35732) - 1.0))}; call(W8_35715, undefined, t69181, uint32_t(1)); }); (num(t69183) - num(({ const Value t69182[] = {top2_35732}; call(W8_35715, undefined, t69182, uint32_t(1)); }))); })) > 3.8))) {
(top2_35732 = Value((num(top2_35732) - 1.0)));
}
return made(SHAPE(632), {Value(function(w4319, "rear", 1, {rear2_35730, base10_35720, Value(N8_35724)}, 2)), Value(function(w4320, "front", 1, {front6_35731, base10_35720, Value(N8_35724)}, 2)), Value((num(top2_35732) - 0.5))});
}
// function 112905
Value w4353(const Call& c) { (void)c;   const Value y_35956 = c.fn->held_()[0]; const Value trim__35799 = c.fn->held_()[1]; const Value two7_35784 = c.fn->held_()[2]; const Value body__35798 = c.fn->held_()[3];  Value v_35960 = c[0]; Value e_35961 = c[1]; 
return Value((num(element(f4333(add(y_35956, Value(2.0)), trim__35799, two7_35784, body__35798), e_35961)) - num(v_35960)));
}
// function 112916
Value w4355(const Call& c) { (void)c;   const Value q2_35969 = c.fn->held_()[0];  Value x_35972 = c[0]; 
return Value((Jround((num(x_35972) - num(element(get(q2_35969, NM(7), SITE(43021)), 0.0)))) * 4.0));
}
// draw 112965
Value w4362(const Call& c) { Globals& G = *now_; (void)c;   const Value o_36002 = c.fn->held_()[0]; const Value A3_36010 = c.fn->held_()[1];  Value c2_36013 = c[0]; Value k_36014 = c[1]; Value alone_36015 = c[2]; 
(void)({ const Value t69539 = c2_36013; invoke(t69539, NM(31), SITE(43081), nullptr, uint32_t(0)); });
(void)({ Value t69544 = get(o_36002, NM(1393), SITE(43082)); double t69545 = (((-num(get(A3_36010, NM(534), SITE(43083)))) * 100.0) * num(k_36014)); double t69546 = (100.0 * num(k_36014)); f1633(c2_36013, t69544, Value(t69545), Value(0.0), Value(t69546), made(SHAPE(644), {Value(1.0), get(o_36002, NM(267), SITE(43084)), Value(function(w4363, "tone", 1, {}, 2)), TX(294), ({ const Value t69542 = ({ const Value t69541 = ({ const Value t69540 = get(A3_36010, NM(371), SITE(43085)); truthy(t69540) ? t69540 : get(A3_36010, NM(1092), SITE(43086)); }); !truthy(t69541) ? t69541 : Value(!truthy(get(o_36002, NM(540), SITE(43087)))); }); !truthy(t69542) ? t69542 : Value(!truthy(alone_36015)); }), (truthy(get(o_36002, NM(1784), SITE(43091))) ? ({ const Value t69543[] = {get(o_36002, NM(1393), SITE(43088)), get(get(o_36002, NM(267), SITE(43089)), NM(128), SITE(43090))}; call(G.racer_1336, undefined, t69543, uint32_t(2)); }) : ({ 0.0; undefined; })), Value(2.0)})); });
(void)({ const Value t69547 = c2_36013; invoke(t69547, NM(38), SITE(43092), nullptr, uint32_t(0)); });
return undefined;
}
// function 113047
Value w4388(const Call& c) { (void)c;     Value v_36095 = c[0]; 
return ({ const Value t69650 = v_36095; ({ const Value t69651[] = {Value(1.0)}; invoke(t69650, NM(174), SITE(43147), t69651, uint32_t(1)); }); });
}
// lid7 113278
Value f4417(double z_36291, Value E2_36100, Value Ol_36120, Value len2_36112) { Globals& G = *now_; 
return (truthy(({ const Value t70636 = get(E2_36100, NM(1145), SITE(43702)); !truthy(t70636) ? t70636 : Value(less(Value(z_36291), element(({ const Value t70634 = get(E2_36100, NM(1145), SITE(43703)); ({ const Value t70635[] = {Value((-1.0))}; invoke(t70634, NM(53), SITE(43704), t70635, uint32_t(1)); }); }), 0.0), 0)); })) ? ({ const Value t70633[] = {get(E2_36100, NM(1145), SITE(43701)), Value(z_36291)}; call(G.line4_3621, undefined, t70633, uint32_t(2)); }) : f4406(Value(z_36291), Ol_36120, len2_36112));
}
// function 113969
Value w4559(const Call& c) { (void)c;     Value q2_37102 = c[0]; Value e_37103 = c[1]; 
return add(q2_37102, Value(num(element(e_37103, 1.0))));
}
// PARTS 118897
Value f4620(Value k_37398, Value rear2_37399, Value land_37400) { Globals& G = *now_; 
if (equal(k_37398, TX(2572))) {
return listed({TX(2573), (truthy(element(G.KINDS7_3654, rear2_37399)) ? rear2_37399 : TX(51))});
}
if (equal(k_37398, TX(1799))) {
return listed({TX(1798), TX(1800)});
}
if (equal(k_37398, TX(2574))) {
return listed({TX(2575), TX(2576)});
}
if (equal(k_37398, TX(313))) {
return listed({(truthy(({ const Value t72290 = Value(toStr(({ const Value t72289 = rear2_37399; truthy(t72289) ? t72289 : TX(2); }))); ({ const Value t72291[] = {TX(2056)}; invoke(t72290, NM(354), SITE(44408), t72291, uint32_t(1)); }); })) ? TX(2056) : TX(2058)), (truthy(({ const Value t72293 = Value(toStr(({ const Value t72292 = rear2_37399; truthy(t72292) ? t72292 : TX(2); }))); ({ const Value t72294[] = {TX(2578)}; invoke(t72293, NM(1059), SITE(44409), t72294, uint32_t(1)); }); })) ? TX(2577) : TX(313))});
}
if ((equal(k_37398, TX(2196)) && equal(land_37400, TX(55)))) {
return listed({TX(2579), null});
}
return listed({k_37398, ({ const Value t72295 = element(G.TOWS_3752, k_37398); truthy(t72295) ? t72295 : null; })});
}
// moonPools 132144
Value f4654(Value w_37589, double a2_37590, Value b_37591) { Globals& G = *now_; 
Value out10_37592 = Value(array()); Value T4_37593 = ({ const Value t72580 = get(({ const Value t72576 = w_37589; ({ const Value t72577[] = {Value((a2_37590 + 40.0))}; invoke(t72576, NM(87), SITE(44594), t72577, uint32_t(1)); }); }), NM(1290), SITE(44595)); truthy(t72580) ? t72580 : get(({ const Value t72578 = w_37589; ({ const Value t72579[] = {b_37591}; invoke(t72578, NM(87), SITE(44596), t72579, uint32_t(1)); }); }), NM(1290), SITE(44597)); }); Value C5_37594 = listed({listed({Value(255.0), Value(214.0), Value(150.0)}), listed({Value(255.0), Value(226.0), Value(180.0)}), listed({Value(214.0), Value(232.0), Value(240.0)})}); Value stops2_37595 = ({ const Value t72583 = ({ const Value t72581 = w_37589; ({ const Value t72582[] = {Value((a2_37590 - 300.0)), add(b_37591, Value(300.0))}; invoke(t72581, NM(74), SITE(44598), t72582, uint32_t(2)); }); }); ({ const Value t72584[] = {Value(function(w4655, "", 1, {}, 2))}; invoke(t72583, NM(52), SITE(44599), t72584, uint32_t(1)); }); });
for (Walk t72585(({ Arr* t72587 = array(2); spread(t72587, ({ const Value t72590 = ({ const Value t72588 = (truthy(T4_37593) ? get(T4_37593, NM(76), SITE(44600)) : Value(array())); ({ const Value t72589[] = {Value(function(w4656, "", 1, {}, 2))}; invoke(t72588, NM(52), SITE(44601), t72589, uint32_t(1)); }); }); ({ const Value t72591[] = {Value(function(w4657, "", 1, {}, 2))}; invoke(t72590, NM(16), SITE(44602), t72591, uint32_t(1)); }); })); spread(t72587, ({ const Value t72593 = ({ const Value t72592[] = {w_37589, Value(a2_37590), b_37591}; call(G.domesNear_2676, undefined, t72592, uint32_t(3)); }); ({ const Value t72594[] = {Value(function(w4658, "", 1, {}, 2))}; invoke(t72593, NM(16), SITE(44603), t72594, uint32_t(1)); }); })); Value{t72587}; })); t72585.next();) { const Value t72586 = listOf(t72585.now()); Value x_37600 = element(t72586, 0.0); Value y_37601 = element(t72586, 1.0);
{ Box* i_37602 = box(Value(std::ceil((Jmax(a2_37590, num(x_37600)) / 11.0))));
for (bool t72595 = false;; t72595 = true) { if (t72595) { i_37602 = box(i_37602->v); (i_37602->v = Value((num(i_37602->v) + 1.0)));
 } if (!((num(i_37602->v) * 11.0) < Jmin(num(b_37591), num(y_37601)))) break;
{
double X_37603 = (num(i_37602->v) * 11.0);
if (truthy(lengthOf(({ const Value t72596[] = {w_37589, Value((X_37603 - 12.0)), Value((X_37603 + 12.0))}; call(G.locksNear_2649, undefined, t72596, uint32_t(3)); }), SITE(44604)))) {
continue;
}
Value S37_37604 = ({ const Value t72597 = w_37589; ({ const Value t72598[] = {Value(X_37603)}; invoke(t72597, NM(116), SITE(44605), t72598, uint32_t(1)); }); }); double near13_37605 = (30.0 - num(({ const Value t72599[] = {S37_37604}; call(G.nearOf_239, undefined, t72599, uint32_t(1)); })));
for (Walk t72600(listed({Value((-1.0)), Value(1.0)})); t72600.next();) { Value side7_37606 = t72600.now();
{

if (truthy(({ const bool t72604 = less(f4659(0.0, w_37589, side7_37606, i_37602), Value(0.7), 1); t72604 ? Value(t72604) : ({ const bool t72603 = less(side7_37606, Value(0.0), 1); !t72603 ? Value(t72603) : ({ const Value t72601 = stops2_37595; ({ const Value t72602[] = {Value(function(w4660, "", 1, {Value(X_37603)}, 2))}; invoke(t72601, NM(55), SITE(44606), t72602, uint32_t(1)); }); }); }); }))) {
continue;
}
(void)({ const Value t72605 = out10_37592; ({ const Value t72606[] = {made(SHAPE(9), {Value((X_37603 + (6.0 * (num(f4659(1.0, w_37589, side7_37606, i_37602)) - 0.5)))), Value((less(side7_37606, Value(0.0), 0) ? (-(18.0 + (3.0 * num(f4659(2.0, w_37589, side7_37606, i_37602))))) : ((near13_37605 + 12.5) + (3.0 * num(f4659(2.0, w_37589, side7_37606, i_37602)))))), Value((6.0 + (5.0 * num(f4659(3.0, w_37589, side7_37606, i_37602))))), Value((5.0 + (2.5 * num(f4659(4.0, w_37589, side7_37606, i_37602))))), element(C5_37594, double(i32((num(f4659(5.0, w_37589, side7_37606, i_37602)) * 3.0)) | i32(0.0))), Value((0.2 + (0.2 * num(f4659(6.0, w_37589, side7_37606, i_37602)))))})}; invoke(t72605, NM(2), SITE(44607), t72606, uint32_t(1)); }); });
}
}
if ((Jmod(num(i_37602->v), 2.0) == 0.0)) {
(void)({ const Value t72607 = out10_37592; ({ const Value t72608[] = {made(SHAPE(9), {Value(X_37603), Value(((near13_37605 - 6.0) / 2.0)), Value(25.0), Value(((near13_37605 / 2.0) + 14.0)), listed({Value(255.0), Value(222.0), Value(178.0)}), Value(0.17)})}; invoke(t72607, NM(2), SITE(44608), t72608, uint32_t(1)); }); });
}
}
} }
}
return out10_37592;
}
// X 133793
Value f4678(Value lat2_37732, Value d_37733, Value G16_37726, double F6_37727, double hand7_37722, Value R3_37719, double off3_37729) { Globals& G = *now_; 
return ({ Value t73015 = get(G16_37726, NM(7), SITE(44948)); add(t73015, Value(((F6_37727 * ((hand7_37722 * num(add(lat2_37732, ({ const Value t73014[] = {R3_37719, get(R3_37719, NM(7), SITE(44949)), d_37733}; call(G.lay2_4105, undefined, t73014, uint32_t(3)); })))) - off3_37729)) / num(d_37733)))); });
}
Value w4678(const Call& c) { (void)c; const Value G16_37726 = c.fn->held_()[0]; const double F6_37727 = num(c.fn->held_()[1]); const double hand7_37722 = num(c.fn->held_()[2]); const Value R3_37719 = c.fn->held_()[3]; const double off3_37729 = num(c.fn->held_()[4]); return Value(f4678(c[0], c[1], G16_37726, F6_37727, hand7_37722, R3_37719, off3_37729)); }
// function 151484
Value w4850(const Call& c) { (void)c;   Box* ch2_38584 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* HANDS2_38566 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value c2_38779 = c.fn->held_()[2]; const Value x_38782 = c.fn->held_()[3]; const Value off3_38789 = c.fn->held_()[4]; const Value s2_38778 = c.fn->held_()[5]; Box* round53_38598 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* clamp52_38599 = reinterpret_cast<Box*>(c.fn->held_()[7].b);  Value h4_38790 = c[0]; 
return ({ const Value t75043[] = {(equal(h4_38790, TX(2880)) ? TX(2879) : get(element(HANDS2_38566->v, h4_38790), NM(64), SITE(46486))), listed({TX(159), get(c2_38779, NM(49), SITE(46487)), get(x_38782, NM(49), SITE(46488)), h4_38790}), made(SHAPE(717), {f4872(x_38782, h4_38790, round53_38598, HANDS2_38566), (equal(h4_38790, TX(2880)) ? get(x_38782, NM(1958), SITE(46489)) : Value(0.0)), Value(1.0), off3_38789, (equal(h4_38790, TX(2880)) ? glue({TX(2827), Value(Jround((num(f4871(s2_38778, c2_38779, x_38782, h4_38790, clamp52_38599, HANDS2_38566)) * 100.0))), TX(2881)}) : (equal(h4_38790, TX(2884)) ? TX(2882) : TX(2883)))})}; call(ch2_38584->v, undefined, t75043, uint32_t(3)); });
}
// standing2 152442
Value w4930(const Call& c) { (void)c;     Value x_38976 = c[0]; Value t75540 = c[1]; if (t75540.undef()) t75540 = Value(object()); const Value t75541 = t75540; needObject(t75541); Value t75542 = get(t75541, NM(263), SITE(46946)); if (t75542.undef()) t75542 = TX(2961); Value day17_38977 = t75542; Value t75543 = get(t75541, NM(1983), SITE(46947)); if (t75543.undef()) t75543 = TX(2); Value them_38978 = t75543; 
Value l_38979 = listed({TX(2451)}); Value s2_38980 = get(get(x_38976, NM(77), SITE(46948)), NM(1984), SITE(46949));
if ((!truthy(s2_38980) || equal(day17_38977, TX(2962)))) {
return ({ const Value t75544 = l_38979; ({ const Value t75545[] = {TX(197)}; invoke(t75544, NM(17), SITE(46950), t75545, uint32_t(1)); }); });
}
Value e_38981 = get(s2_38980, NM(75), SITE(46951)); bool open11_38982 = (({ Value t75546 = get(get(x_38976, NM(217), SITE(46952)), NM(1985), SITE(46953)); equal(t75546, ({ 0.0; undefined; })); }) && less(get(x_38976, NM(115), SITE(46954)), Value(24.0), 2));
if (!equal(them_38978, TX(2453))) {
{
if (!truthy(get(s2_38980, NM(48), SITE(46955)))) {
{
if (!truthy(({ const Value t75547 = e_38981; !truthy(t75547) ? t75547 : Value(less(get(x_38976, NM(115), SITE(46956)), Value(19.0), 3)); }))) {
(void)({ const Value t75548 = l_38979; ({ const Value t75549[] = {TX(2453)}; invoke(t75548, NM(2), SITE(46957), t75549, uint32_t(1)); }); });
}
}
} else {
if ((equal(e_38981, TX(2963)) && equal(get(x_38976, NM(115), SITE(46958)), Value(20.0)))) {
(void)({ const Value t75550 = l_38979; ({ const Value t75551[] = {TX(2454)}; invoke(t75550, NM(2), SITE(46959), t75551, uint32_t(1)); }); });
} else {
if ((open11_38982 && (equal(e_38981, TX(2964)) || (equal(e_38981, TX(2965)) && less(get(x_38976, NM(115), SITE(46960)), Value(20.0), 1))))) {
(void)({ const Value t75552 = l_38979; ({ const Value t75553[] = {TX(2453)}; invoke(t75552, NM(2), SITE(46961), t75553, uint32_t(1)); }); });
}
}
}
}
}
if (truthy(({ const bool t75555 = ({ Value t75554 = get(get(x_38976, NM(217), SITE(46962)), NM(1986), SITE(46963)); !equal(t75554, ({ 0.0; undefined; })); }); t75555 ? Value(t75555) : get(get(x_38976, NM(181), SITE(46964)), NM(1986), SITE(46965)); }))) {
(void)({ const Value t75556 = l_38979; ({ const Value t75557[] = {TX(2452)}; invoke(t75556, NM(2), SITE(46966), t75557, uint32_t(1)); }); });
}
return ({ const Value t75558 = l_38979; ({ const Value t75559[] = {TX(197)}; invoke(t75558, NM(17), SITE(46967), t75559, uint32_t(1)); }); });
}
// function 153400
Value w5030(const Call& c) { (void)c;     Value x_39356 = c[0]; 
return get(x_39356, NM(2072), SITE(47894));
}
// clear2 153671
Value f5070(Value p_39502, Value car3_39490) { 
return ({ const Value t77052 = ({ const Value t77050 = get(car3_39490, NM(1912), SITE(48274)); ({ const Value t77051[] = {Value(function(w5071, "", 1, {p_39502}, 2))}; invoke(t77050, NM(52), SITE(48275), t77051, uint32_t(1)); }); }); set(car3_39490, NM(1912), t77052, SITE(48276)); t77052; });
}
// function 154649
Value w5085(const Call& c) { (void)c;     Value g_39543 = c[0]; 
return add(TX(3287), g_39543);
}
// function 155627
Value w5203(const Call& c) { Globals& G = *now_; (void)c;   const Value car3_39884 = c.fn->held_()[0];  Value d_39935 = c[0]; 
return lengthOf(({ const Value t79005[] = {car3_39884, d_39935}; call(G.lastRuns_4711, undefined, t79005, uint32_t(2)); }), SITE(50285));
}
// function 158072
Value w5387(const Call& c) { Globals& G = *now_; (void)c;     Value p2_40624 = c[0]; 
(void)({ const Value t80583 = p2_40624; ({ const Value t80584[] = {Value(0.0), Value(0.0), Value(1.02), Value(0.46), TX(4030)}; invoke(t80583, NM(126), SITE(51275), t80584, uint32_t(5)); }); });
(void)({ const Value t80585 = G.HAM_4982; ({ const Value t80586[] = {Value(function(w5388, "", 2, {p2_40624}, 2))}; invoke(t80585, NM(21), SITE(51276), t80586, uint32_t(1)); }); });
return undefined;
}
// at 158487
Value w5424(const Call& c) { Globals& G = *now_; (void)c;   const double y02_40719 = num(c.fn->held_()[0]); const double y12_40720 = num(c.fn->held_()[1]); const Value mx_40721 = c.fn->held_()[2]; const double dir_40722 = num(c.fn->held_()[3]); const Value X_40718 = c.fn->held_()[4]; const double up6_40717 = num(c.fn->held_()[5]); const Value G16_40716 = c.fn->held_()[6]; const bool clu_40723 = truthy(c.fn->held_()[7]);  Value t_40724 = c[0]; 
double down5_40725 = ({ Value t80800 = ({ const Value t80796[] = {t_40724, Value(0.8), Value(1.8)}; call(G.S17_4951, undefined, t80796, uint32_t(3)); }); (num(t80800) * ({ double t80799 = (1.0 - (0.5 * num(({ const Value t80797[] = {t_40724, Value(3.48), Value(3.8)}; call(G.S17_4951, undefined, t80797, uint32_t(3)); })))); (t80799 - (0.5 * num(({ const Value t80798[] = {t_40724, Value(3.9), Value(4.22)}; call(G.S17_4951, undefined, t80798, uint32_t(3)); })))); })); }); Value y_40726 = ({ const Value t80801[] = {Value(y02_40719), Value(y12_40720), Value(down5_40725)}; call(G.mix22_4947, undefined, t80801, uint32_t(3)); }); Value show4_40727 = ({ const Value t80802[] = {t_40724, Value(1.85), Value(3.4)}; call(G.on4_4952, undefined, t80802, uint32_t(3)); }); double nose_40728 = ({ Value t80805 = ({ const Value t80803[] = {t_40724, Value(2.2), Value(2.5)}; call(G.S17_4951, undefined, t80803, uint32_t(3)); }); (num(t80805) * (1.0 - num(({ const Value t80804[] = {t_40724, Value(2.85), Value(3.1)}; call(G.S17_4951, undefined, t80804, uint32_t(3)); })))); }); bool fresh4_40729 = less(t_40724, Value(2.95), 1); Value m3_40730 = ({ Value t80806 = listed({listed({Value(0.0), mx_40721, TX(1418), made(SHAPE(104), {TX(3932)})}), listed({Value(0.85), mx_40721, TX(4082)}), listed({Value(1.85), mx_40721, TX(61)}), listed({Value(3.4), mx_40721, TX(4082)}), listed({Value(4.25), mx_40721, TX(1418), made(SHAPE(104), {TX(3932)})})}); f5322(t_40724, TX(2885), t80806, made(SHAPE(183), {Value(dir_40722)})); }); Value hx7_40731 = add(mx_40721, Value((dir_40722 * num(({ const Value t80807[] = {Value(0.38), Value(0.2), Value(nose_40728)}; call(G.mix22_4947, undefined, t80807, uint32_t(3)); }))))); Value hy2_40732 = ({ const Value t80808[] = {Value(1.36), Value(1.6), Value(nose_40728)}; call(G.mix22_4947, undefined, t80808, uint32_t(3)); });
if ((less(t_40724, Value(0.85), 0) || less(t_40724, Value(4.25), 1))) {
(void)({ double t80810 = (num(X_40718) - (dir_40722 * 0.22)); f5323(m3_40730, Value(t80810), Value((Jmin((y02_40719 + 0.06), 1.9) + (0.035 * num(({ const Value t80809[] = {t_40724, Value((less(t_40724, Value(1.0), 0) ? 0.02 : 4.27))}; call(G.swing2_4923, undefined, t80809, uint32_t(2)); }))))), undefined); });
} else {
if (truthy(show4_40727)) {
{
(void)({ double t80811 = (num(hy2_40732) - 0.03); f5323(m3_40730, hx7_40731, Value(t80811), made(SHAPE(856), {Value(1.0)})); });
(void)({ const double t80812 = (0.1 + (0.25 * nose_40728)); set(get(m3_40730, NM(633), SITE(51399)), NM(604), Value(t80812), SITE(51400)); t80812; });
(void)({ const double t80813 = (0.06 * nose_40728); set(get(m3_40730, NM(633), SITE(51401)), NM(639), Value(t80813), SITE(51402)); t80813; });
}
} else {
(void)({ double t80814 = (num(X_40718) - (dir_40722 * 0.34)); Value t80815 = add(y_40726, Value(0.14)); f5323(m3_40730, Value(t80814), t80815, made(SHAPE(856), {Value(1.0)})); });
}
}
return made(SHAPE(866), {made(SHAPE(247), {Value(up6_40717)}), Value(up6_40717), listed({m3_40730}), listed({Value(function(w5425, "", 1, {X_40718, y_40726, G16_40716, Value(down5_40725), show4_40727, hx7_40731, Value(dir_40722), hy2_40732, Value(clu_40723), Value(fresh4_40729), Value(nose_40728), t_40724}, 2))})});
}
// at 158559
Value w5435(const Call& c) { (void)c;   const Value a2_40784 = c.fn->held_()[0]; const double h4_40783 = num(c.fn->held_()[1]);  Value t_40785 = c[0]; 
Value q2_40786 = ({ const Value t80927 = a2_40784; ({ const Value t80928[] = {t_40785}; invoke(t80927, NM(53), SITE(51449), t80928, uint32_t(1)); }); });
return ({ Obj* t80929 = object(2); copyInto(t80929, q2_40786); t80929->put(NM(930), ({ Obj* t80930 = object(2); copyInto(t80930, get(q2_40786, NM(930), SITE(51450))); t80930->put(NM(635), Value(h4_40783)); Value{t80930}; })); Value{t80929}; });
}
// function 160282
Value w5556(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_41149 = c.fn->held_()[0];  Value p2_41152 = c[0]; 
if (equal(n3_41149, Value(0.0))) {
{
(void)({ const Value t82217 = p2_41152; ({ const Value t82218[] = {({ const Value t82219 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0)}); ({ const Value t82220[] = {Value(function(w5557, "", 1, {}, 2))}; invoke(t82219, NM(16), SITE(52139), t82220, uint32_t(1)); }); }), TX(1661), G.INK13_5087, Value(0.003)}; invoke(t82217, NM(221), SITE(52140), t82218, uint32_t(4)); }); });
}
}
if (equal(n3_41149, Value(1.0))) {
{
(void)({ const Value t82221 = p2_41152; ({ const Value t82222[] = {Value(0.0), Value(0.0), Value(0.015), TX(1635), G.INK13_5087, Value(0.003)}; invoke(t82221, NM(112), SITE(52141), t82222, uint32_t(6)); }); });
(void)({ const Value t82223 = p2_41152; ({ const Value t82224[] = {({ const Value t82225 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0)}); ({ const Value t82226[] = {Value(function(w5558, "", 1, {}, 2))}; invoke(t82225, NM(16), SITE(52142), t82226, uint32_t(1)); }); }), TX(4349), Value(0.0)}; invoke(t82223, NM(221), SITE(52143), t82224, uint32_t(3)); }); });
}
}
if (equal(n3_41149, Value(2.0))) {
{
(void)({ const Value t82227 = p2_41152; ({ const Value t82228[] = {Value(0.0), Value(0.0), Value(0.015), TX(1660), G.INK13_5087, Value(0.003)}; invoke(t82227, NM(112), SITE(52144), t82228, uint32_t(6)); }); });
(void)({ const Value t82229 = p2_41152; ({ const Value t82230[] = {Value(0.0), Value(0.0), Value(function(w5559, "", 1, {}, 2)), Value(0.5)}; invoke(t82229, NM(431), SITE(52145), t82230, uint32_t(4)); }); });
}
}
if (equal(n3_41149, Value(3.0))) {
{
(void)({ const Value t82231 = p2_41152; ({ const Value t82232[] = {Value(0.0), Value(0.0), Value(0.009), TX(4350), G.INK13_5087, Value(0.003)}; invoke(t82231, NM(112), SITE(52146), t82232, uint32_t(6)); }); });
for (Walk t82233(listed({Value((-1.0)), Value(1.0)})); t82233.next();) { Value d_41156 = t82233.now();
(void)({ const Value t82234 = p2_41152; ({ const Value t82235[] = {Value((num(d_41156) * 0.017)), Value(0.004), Value(0.011), Value(0.007), TX(4351), G.INK13_5087, Value(0.003)}; invoke(t82234, NM(216), SITE(52147), t82235, uint32_t(7)); }); });
}
}
}
return undefined;
}
// at 160912
Value w5603(const Call& c) { Globals& G = *now_; (void)c;   const double t1_41259 = num(c.fn->held_()[0]); const Value z_41264 = c.fn->held_()[1]; const Value r_41263 = c.fn->held_()[2]; const Value G16_41258 = c.fn->held_()[3]; const Value t2_41265 = c.fn->held_()[4]; const Value w_41262 = c.fn->held_()[5]; const Value d_41256 = c.fn->held_()[6]; const Value P14_41257 = c.fn->held_()[7]; const double run9_41260 = num(c.fn->held_()[8]);  Value t_41272 = c[0]; 
double dx_41273 = f5601(Jmin(num(t_41272), t1_41259), run9_41260, t1_41259); bool going2_41274 = less(t_41272, Value(t1_41259), 0); Value M7_41275 = listed({({ const Value t82606 = z_41264; ({ const Value t82607[] = {t_41272}; invoke(t82606, NM(53), SITE(52317), t82607, uint32_t(1)); }); }), ({ const Value t82608 = r_41263; ({ const Value t82609[] = {t_41272}; invoke(t82608, NM(53), SITE(52318), t82609, uint32_t(1)); }); })});
if (going2_41274) {
{
(void)({ const Value t82610 = M7_41275; ({ const Value t82611[] = {Value(function(w5604, "", 2, {G16_41258, Value(dx_41273)}, 2))}; invoke(t82610, NM(21), SITE(52319), t82611, uint32_t(1)); }); });
}
} else {
if (truthy(({ const Value t82612[] = {t_41272, t2_41265, add(t2_41265, Value(1.4))}; call(G.on6_5089, undefined, t82612, uint32_t(3)); }))) {
(void)({ Value t82613 = element(M7_41275, 1.0); Value t82614 = add(element(w_41262, 0.0), Value(0.1)); Value t82615 = add(element(w_41262, 1.0), Value(0.06)); f5323(t82613, t82614, t82615, made(SHAPE(856), {Value(1.0)})); });
}
}
return made(SHAPE(888), {({ Obj* t82616 = object(5); t82616->put(NM(237), Value(dx_41273)); t82616->put(NM(544), Value((dx_41273 / num(get(get(G16_41258, NM(359), SITE(52320)), NM(126), SITE(52321)))))); t82616->put(NM(470), Value((dx_41273 / num(get(get(G16_41258, NM(359), SITE(52322)), NM(126), SITE(52323)))))); t82616->put(NM(458), Value(0.0)); copyInto(t82616, ({ const Value t82617[] = {d_41256}; call(G.low7_5110, undefined, t82617, uint32_t(1)); })); Value{t82616}; }), ({ const Value t82618 = M7_41275; ({ const Value t82619[] = {global(NM(501), SITE(52324))}; invoke(t82618, NM(52), SITE(52325), t82619, uint32_t(1)); }); }), made(SHAPE(889), {Value(1.0), Value((less(t_41272, Value((num(get(z_41264, NM(122), SITE(52326))) - 1.4)), 1) ? 1.0 : 0.0))}), listed({({ const Value t82620[] = {d_41256, G16_41258, get(({ const Value t82621[] = {d_41256}; call(G.low7_5110, undefined, t82621, uint32_t(1)); }), NM(169), SITE(52327)), Value(dx_41273)}; call(G.ghost_5113, undefined, t82620, uint32_t(4)); })}), listed({Value(function(w5605, "", 1, {t_41272, t2_41265, G16_41258, z_41264, P14_41257}, 2))})});
}
// view 161199
Value w5682(const Call& c) { Globals& G = *now_; (void)c;   const double half__41531 = num(c.fn->held_()[0]); const Value P14_41527 = c.fn->held_()[1];  Value t_41535 = c[0]; 
return (less(t_41535, Value(half__41531), 0) ? listed({({ const Value t83001[] = {Value((num(get(P14_41527, NM(128), SITE(52626))) - 0.5)), Value((num(get(P14_41527, NM(128), SITE(52627))) - 0.3)), ({ const Value t83002[] = {t_41535, Value(1.0), Value(4.0)}; call(G.S19_5088, undefined, t83002, uint32_t(3)); })}; call(G.mix25_5083, undefined, t83001, uint32_t(3)); }), Value(1.05), Value(1.3)}) : listed({add(get(P14_41527, NM(128), SITE(52628)), Value(0.1)), Value(1.2), Value(1.2)}));
}
// function 161209
Value w5690(const Call& c) { (void)c;     Value p4_41550 = c[0]; 
return f1769(p4_41550, undefined);
}
// view 161233
Value w5697(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_41559 = c.fn->held_()[0]; const Value G16_41560 = c.fn->held_()[1];  Value t_41568 = c[0]; 
return (less(t_41568, Value(9.6), 0) ? listed({({ const Value t83063[] = {Value((num(get(P14_41559, NM(128), SITE(52666))) - 0.4)), Value((num(get(P14_41559, NM(128), SITE(52667))) - 0.1)), ({ const Value t83064[] = {t_41568, Value(1.0), Value(3.0)}; call(G.S19_5088, undefined, t83064, uint32_t(3)); })}; call(G.mix25_5083, undefined, t83063, uint32_t(3)); }), Value(1.15), Value(1.35)}) : listed({add(get(G16_41560, NM(534), SITE(52668)), Value(0.2)), Value(0.9), Value(3.4)}));
}
// service 161656
Value f5781(Value c2_41910) { Globals& G = *now_; 
const Value t83729 = c2_41910; needObject(t83729); Value G16_41911 = get(t83729, NM(425), SITE(53089)); Value d_41912 = ({ const Value t83730[] = {G16_41911}; call(G.side6_5153, undefined, t83730, uint32_t(1)); }); Value mx_41913 = ({ const Value t83731[] = {G16_41911}; call(G.lean4_5154, undefined, t83731, uint32_t(1)); }); Value ex_41914 = ({ const Value t83732[] = {get(G16_41911, NM(1916), SITE(53090)), Value((num(get(G16_41911, NM(128), SITE(53091))) - 1.35)), add(get(G16_41911, NM(128), SITE(53092)), Value(1.35))}; call(G.clamp40_5143, undefined, t83732, uint32_t(3)); }); bool lift6_41915 = equal(get(c2_41910, NM(909), SITE(53093)), TX(2886)); double up6_41916 = (lift6_41915 ? 1.62 : 0.0); double F6_41917 = (lift6_41915 ? 0.0 : (-G.DEEP5_4894)); double cut3_41918 = 2.5; Value wx_41919 = add(ex_41914, Value((less(ex_41914, get(G16_41911, NM(128), SITE(53094)), 1) ? (-0.6) : 0.6))); double dir_41920 = Jsign((num(ex_41914) - num(wx_41919))); double y02_41921 = (up6_41916 + Jmax(0.1, (num(get(G16_41911, NM(528), SITE(53095))) - 0.04))); double mouth2_41922 = (F6_41917 + (lift6_41915 ? 1.12 : 0.1));
return made(SHAPE(852), {TX(3930), Value(function(w5782, "view", 1, {Value(cut3_41918), ex_41914, Value(lift6_41915), mx_41913, d_41912}, 2)), Value(4.8), listed({Value(1.3), Value(4.1)}), listed({Value(cut3_41918)}), listed({listed({Value(1.0), get(c2_41910, NM(909), SITE(53096)), TX(3930)})}), listed({listed({Value(0.02), TX(3932)}), listed({Value(0.78), TX(4504), Value(0.0), Value(0.5), Value(cut3_41918)}), listed({Value((cut3_41918 + 0.5)), TX(4505), Value(0.0), Value(0.5), Value((cut3_41918 + 1.79))}), listed({Value((cut3_41918 + 2.18)), TX(4506)})}), Value(function(w5783, "at", 1, {Value(cut3_41918), c2_41910, wx_41919, Value(dir_41920), Value(F6_41917), ex_41914, Value(y02_41921), Value(up6_41916), Value(lift6_41915), Value(mouth2_41922), mx_41913, d_41912, G16_41911}, 0))});
}
Value w5781(const Call& c) { (void)c;  return Value(f5781(c[0])); }
// frame4 175592
Value f6091(Value now4_43160) { Globals& G = *now_; 
(void)({ const Value t87126[] = {G.frame4_7010}; call(global(NM(2412), SITE(56196)), undefined, t87126, uint32_t(1)); });
if ((((num(now4_43160) - num(G.drawnAt_5885)) < 11.5) && less(now4_43160, G.drawnAt_5885, 3))) {
return undefined;
}
(void)(G.drawnAt_5885 = now4_43160);
if (truthy(({ const Value t87128 = G.sheet9_5780; !truthy(t87128) ? t87128 : Value(({ Value t87127 = G.laid2_5782; !equal(t87127, call(G.flatWay_5789, undefined, nullptr, uint32_t(0))); })); }))) {
(void)f6061(G.sheet9_5780, Value(true));
}
(void)({ const Value t87129 = G.report_205; ({ const Value t87130[] = {now4_43160}; invoke(t87129, NM(932), SITE(56197), t87130, uint32_t(1)); }); });
{ Finally fin_87131([&] {
(void)({ const Value t87132 = G.report_205; invoke(t87132, NM(944), SITE(56198), nullptr, uint32_t(0)); });
});
{
(void)f6092(now4_43160);
}
}
return undefined;
}
Value w6091(const Call& c) { (void)c;  return Value(f6091(c[0])); }
// small 28
Value w6116(const Call& c) { Globals& G = *now_; (void)c;      
return G.small_189;
}
// back 88
Value w6128(const Call& c) { (void)c; Value self = c.self;    Value kind3_43208 = c[0]; Value v_43209 = c[1]; 
const Value t87428 = listOf(element(get(self, NM(554), SITE(56531)), kind3_43208)); Value k_43210 = element(t87428, 0.0); Value t87429 = element(t87428, 2.0); if (t87429.undef()) t87429 = Value(0.0); Value p_43211 = t87429;
return Value(((num(v_43209) - num(p_43211)) / num(k_43210)));
}
// function 718
Value w6208(const Call& c) { (void)c;   const double dot3_43442 = num(c.fn->held_()[0]); const double minus_43443 = num(c.fn->held_()[1]); const double n3_43441 = num(c.fn->held_()[2]);  Value a2_43451 = c[0]; Value c2_43452 = c[1]; 
return add(a2_43451, Value((equal(c2_43452, TX(2801)) ? dot3_43442 : (equal(c2_43452, TX(1372)) ? minus_43443 : n3_43441))));
}
// function 968
Value w6238(const Call& c) { (void)c;     Value d_43620 = c[0]; 
return get(d_43620, NM(1), SITE(57541));
}
// back 1468
Value w6296(const Call& c) { (void)c; Value self = c.self;  const Value DIN3_43711 = c.fn->held_()[0]; const Value U2_43709 = c.fn->held_()[1]; const Value clk2_43698 = c.fn->held_()[2]; const Value TOP13_43720 = c.fn->held_()[3]; const Value bodyOf3_43710 = c.fn->held_()[4]; const Value figured_43728 = c.fn->held_()[5]; const Value LEAN0_43718 = c.fn->held_()[6];  Value p_43935 = c[0]; Value S37_43936 = c[1]; Value D9_43937 = c[2]; 
Value W8_43938 = TX(5319);
(void)({ const Value t89189 = p_43935; ({ const Value t89190[] = {row({-162.0, 40.0, -150.0, -30.0, -96.0, -94.0, 96.0, -94.0, 150.0, -30.0, 162.0, 40.0, 152.0, 96.0, -152.0, 96.0}), listed({Value(30.0), Value(34.0), Value(40.0), Value(40.0), Value(34.0), Value(30.0), Value(10.0), Value(10.0)}), TX(245), TX(5320), Value(1.4)}; invoke(t89189, NM(278), SITE(58003), t89190, uint32_t(5)); }); });
(void)({ const Value t89191 = p_43935; ({ const Value t89192[] = {row({-158.0, 40.0, -147.0, -26.0, -94.0, -86.0, 94.0, -86.0, 147.0, -26.0, 158.0, 40.0, 151.0, 62.0, -151.0, 62.0}), listed({Value(26.0), Value(30.0), Value(34.0), Value(34.0), Value(30.0), Value(26.0), Value(8.0), Value(8.0)}), TX(4138), TX(5185), Value(1.0)}; invoke(t89191, NM(278), SITE(58004), t89192, uint32_t(5)); }); });
for (Walk t89193(listed({Value((-60.0)), Value(60.0)})); t89193.next();) { Value x_43939 = t89193.now();
(void)({ const Value t89194 = p_43935; ({ const Value t89195[] = {x_43939, Value((-14.0)), Value(58.6), TX(5254), TX(5321)}; invoke(t89194, NM(683), SITE(58005), t89195, uint32_t(5)); }); });
}
for (Walk t89196(get(self, NM(83), SITE(58006))); t89196.next();) { Value x_43940 = t89196.now();
(void)({ const Value t89197 = p_43935; ({ const Value t89198[] = {x_43940, Value(26.0), Value(23.0), TX(5254), TX(5321)}; invoke(t89197, NM(683), SITE(58007), t89198, uint32_t(5)); }); });
}
(void)({ const Value t89199 = p_43935; ({ const Value t89200[] = {S37_43936, Value(56.0), made(SHAPE(1114), {listed({Value(10.0), Value(7.0), Value(0.0)}), listed({Value(2.4), Value(1.3), Value(0.0)}), listed({W8_43938, W8_43938, W8_43938})})}; invoke(t89199, NM(2509), SITE(58008), t89200, uint32_t(3)); }); });
(void)({ const Value t89201 = p_43935; ({ const Value t89202[] = {S37_43936, get(S37_43936, NM(1097), SITE(58009)), get(S37_43936, NM(288), SITE(58010)), Value(53.5), Value(6.0), TX(5322)}; invoke(t89201, NM(901), SITE(58011), t89202, uint32_t(6)); }); });
(void)({ const Value t89203 = p_43935; ({ const Value t89204[] = {S37_43936, Value(39.0), Value(12.0), W8_43938, made(SHAPE(1125), {DIN3_43711})}; invoke(t89203, NM(2510), SITE(58012), t89204, uint32_t(5)); }); });
(void)({ const Value t89205 = p_43935; ({ const Value t89206[] = {add(TX(5224), get(S37_43936, NM(2511), SITE(58013))), Value(60.0), Value((-33.0)), Value(7.4), TX(5323)}; invoke(t89205, NM(596), SITE(58014), t89206, uint32_t(5)); }); });
(void)({ Value t89207 = f6258(D9_43937, TOP13_43720, bodyOf3_43710); f6269(p_43935, (-60.0), (-14.0), 61.0, t89207, made(SHAPE(1121), {Value(20.0), W8_43938, Value((-128.0)), Value(128.0)}), figured_43728, LEAN0_43718, U2_43709); });
(void)({ const Value t89208 = p_43935; ({ const Value t89209[] = {get(U2_43709, NM(115), SITE(58015)), Value((-60.0)), Value((-33.0)), Value(8.0), TX(5323)}; invoke(t89208, NM(596), SITE(58016), t89209, uint32_t(5)); }); });
{ double i_43941 = 0.0;
for (; (i_43941 <= 10.0); (i_43941 = (i_43941 + 1.0))) {
{
Value a2_43942 = ({ const Value t89211[] = {Value((218.0 - (i_43941 * 7.6)))}; call(clk2_43698, undefined, t89211, uint32_t(1)); }); double c2_43943 = std::cos(num(a2_43942)); double s2_43944 = std::sin(num(a2_43942)); double l_43945 = (truthy(Jmod(i_43941, 5.0)) ? 5.0 : 8.0);
(void)({ const Value t89212 = p_43935; ({ const Value t89213[] = {W8_43938, Value((truthy(Jmod(i_43941, 5.0)) ? 1.0 : 2.0)), Value((60.0 + (c2_43943 * 56.0))), Value(((-14.0) + (s2_43944 * 56.0))), Value((60.0 + (c2_43943 * (56.0 - l_43945)))), Value(((-14.0) + (s2_43944 * (56.0 - l_43945))))}; invoke(t89212, NM(48), SITE(58017), t89213, uint32_t(6)); }); });
}
} }
(void)({ const Value t89214 = p_43935; ({ const Value t89215[] = {TX(5127), Value(60.0), Value(25.0), Value(6.6), TX(5323), made(SHAPE(108), {Value(5.4)})}; invoke(t89214, NM(596), SITE(58018), t89215, uint32_t(6)); }); });
for (Walk t89216(({ const Value t89218 = get(self, NM(83), SITE(58019)); invoke(t89218, NM(51), SITE(58020), nullptr, uint32_t(0)); })); t89216.next();) { const Value t89217 = listOf(t89216.now()); Value i_43946 = element(t89217, 0.0); Value x_43947 = element(t89217, 1.0);
{
{ double k_43948 = 0.0;
for (; (k_43948 <= 4.0); (k_43948 = (k_43948 + 1.0))) {
{
Value w_43949 = ({ const Value t89220[] = {Value(((-56.0) + (k_43948 * 28.0)))}; call(clk2_43698, undefined, t89220, uint32_t(1)); }); double c2_43950 = std::cos(num(w_43949)); double s2_43951 = std::sin(num(w_43949)); bool hot3_43952 = (truthy(i_43946) ? (k_43948 == 4.0) : (k_43948 == 0.0));
(void)({ const Value t89221 = p_43935; ({ const Value t89222[] = {(hot3_43952 ? TX(5322) : (truthy(({ const Value t89223 = i_43946; !truthy(t89223) ? t89223 : Value((k_43948 == 0.0)); })) ? TX(5324) : W8_43938)), Value((truthy(Jmod(k_43948, 4.0)) ? 1.2 : 3.0)), add(x_43947, Value((c2_43950 * 20.0))), Value((26.0 + (s2_43951 * 20.0))), add(x_43947, Value((c2_43950 * 14.5))), Value((26.0 + (s2_43951 * 14.5)))}; invoke(t89221, NM(48), SITE(58021), t89222, uint32_t(6)); }); });
}
} }
(void)({ const Value t89224 = p_43935; ({ const Value t89225[] = {(truthy(i_43946) ? TX(5134) : TX(5131)), x_43947, Value(41.0), Value(7.0), TX(5323), made(SHAPE(108), {Value(5.4)})}; invoke(t89224, NM(596), SITE(58022), t89225, uint32_t(6)); }); });
}
}
(void)({ const Value t89226 = p_43935; ({ const Value t89227[] = {Value((-146.0)), Value(67.0), Value(292.0), Value(22.0), Value(4.0), TX(5325), TX(5326)}; invoke(t89226, NM(82), SITE(58023), t89227, uint32_t(7)); }); });
{ double i_43953 = 0.0;
for (; (i_43953 < 6.0); (i_43953 = (i_43953 + 1.0))) {
(void)({ const Value t89229 = p_43935; ({ const Value t89230[] = {Value((44.0 + (i_43953 * 16.5))), Value(71.0), Value(13.0), Value(14.0), Value(1.5), TX(5327), TX(5328), Value(0.8)}; invoke(t89229, NM(82), SITE(58024), t89230, uint32_t(8)); }); });
} }
(void)({ const Value t89231 = p_43935; ({ const Value t89232[] = {Value((-77.5)), Value(12.5), Value(35.0), Value(17.0), Value(2.0), TX(5329), TX(5330)}; invoke(t89231, NM(269), SITE(58025), t89232, uint32_t(7)); }); });
return undefined;
}
// max 2537
Value w6375(const Call& c) { (void)c;      
return Value(9000.0);
}
// engineOf 3222
Value w6441(const Call& c) { Globals& G = *now_; (void)c;     Value i_45005 = c[0]; 
return (truthy(({ const bool t91827 = less(i_45005, Value((-10.0)), 0); !t91827 ? Value(t91827) : element(G.ROWS_88, i_45005); })) ? element(element(G.ROWS_88, i_45005), 1.0) : i_45005);
}
// num2 4537
Value w6543(const Call& c) { (void)c;     Value p_45560 = c[0]; Value s2_45561 = c[1]; Value x_45562 = c[2]; Value y_45563 = c[3]; Value h4_45564 = c[4]; Value c2_45565 = c[5]; Value t92759 = c[6]; if (t92759.undef()) t92759 = Value(0.0); Value fit3_45566 = t92759; Value t92760 = c[7]; if (t92760.undef()) t92760 = Value(object()); Value o_45567 = t92760; 
return ({ const Value t92761 = p_45560; ({ const Value t92762[] = {Value(toStr(s2_45561)), x_45562, y_45563, h4_45564, c2_45565, ({ Obj* t92763 = object(3); t92763->put(NM(4), Value(600.0)); t92763->put(NM(2461), fit3_45566); copyInto(t92763, o_45567); Value{t92763}; })}; invoke(t92761, NM(37), SITE(60167), t92762, uint32_t(6)); }); });
}
// back 5633
Value w6621(const Call& c) { (void)c; Value self = c.self;    Value p_46021 = c[0]; Value S37_46022 = c[1]; 
Value x_46023 = get(p_46021, NM(7), SITE(61198));
(void)({ const Value t94441 = p_46021; ({ const Value t94442[] = {Value((-141.0)), Value((-99.0)), Value(282.0), Value(198.0), Value(10.0), null}; invoke(t94441, NM(82), SITE(61199), t94442, uint32_t(6)); }); });
(void)({ const Value t94443 = p_46021; ({ const Value t94444[] = {Value((-141.0)), Value((-99.0)), Value(282.0), Value(198.0), Value(3.6)}; invoke(t94443, NM(2538), SITE(61200), t94444, uint32_t(5)); }); });
(void)({ const Value t94445 = p_46021; ({ const Value t94446[] = {Value((-141.0)), Value((-99.0)), Value(282.0), Value(198.0), Value(10.0), null, TX(5914), Value(1.4)}; invoke(t94445, NM(82), SITE(61201), t94446, uint32_t(8)); }); });
for (Walk t94447(listed({listed({Value((-131.0)), Value((-89.0))}), listed({Value(131.0), Value((-89.0))}), listed({Value((-131.0)), Value(89.0)}), listed({Value(131.0), Value(89.0)})})); t94447.next();) { const Value t94448 = listOf(t94447.now()); Value a2_46025 = element(t94448, 0.0); Value b_46026 = element(t94448, 1.0);
(void)({ const Value t94449 = p_46021; ({ const Value t94450[] = {a2_46025, b_46026, Value(4.4), Value((num(a2_46025) * num(b_46026)))}; invoke(t94449, NM(2523), SITE(61202), t94450, uint32_t(4)); }); });
}

(void)f6622(113.0, TX(5185), TX(6128), x_46023);
(void)({ const Value t94451 = x_46023; invoke(t94451, NM(31), SITE(61203), nullptr, uint32_t(0)); });
(void)({ const Value t94452 = x_46023; ({ const Value t94453[] = {Value(0.0), Value(2.0)}; invoke(t94452, NM(180), SITE(61204), t94453, uint32_t(2)); }); });
(void)({ const Value t94454 = x_46023; ({ const Value t94455[] = {Value(0.94), Value(0.94)}; invoke(t94454, NM(155), SITE(61205), t94455, uint32_t(2)); }); });
(void)f6622(113.0, ({ const Value t94456 = p_46021; ({ const Value t94457[] = {Value(0.0), Value((-90.0)), Value(0.0), Value(74.0), TX(6129), TX(6130)}; invoke(t94456, NM(1062), SITE(61206), t94457, uint32_t(6)); }); }), undefined, x_46023);
(void)({ const Value t94458 = x_46023; invoke(t94458, NM(38), SITE(61207), nullptr, uint32_t(0)); });
(void)({ const Value t94459 = self; ({ const Value t94460[] = {p_46021, S37_46022, Value(function(w6623, "", 0, {}, 2))}; invoke(t94459, NM(175), SITE(61208), t94460, uint32_t(3)); }); });
(void)({ const Value t94461 = p_46021; ({ const Value t94462[] = {S37_46022, get(S37_46022, NM(1097), SITE(61209)), get(S37_46022, NM(288), SITE(61210)), Value(98.6), Value(2.0), TX(6131)}; invoke(t94461, NM(901), SITE(61211), t94462, uint32_t(6)); }); });
(void)({ const Value t94463 = p_46021; ({ const Value t94464[] = {S37_46022, Value(67.0), Value(14.0), TX(6131), made(SHAPE(1179), {made(SHAPE(1085), {Value(0.56), Value(0.13), Value(0.5)}), Value(((({ Value t94465 = get(S37_46022, NM(288), SITE(61212)); (num(t94465) / num(get(S37_46022, NM(2534), SITE(61213)))); }) > 13.0) ? 2.0 : 1.0))})}; invoke(t94463, NM(2510), SITE(61214), t94464, uint32_t(5)); }); });
for (Walk t94466(listed({Value((-1.0)), Value(1.0)})); t94466.next();) { Value m3_46030 = t94466.now();
(void)({ const Value t94467 = p_46021; ({ const Value t94468[] = {TX(6131), Value(1.2), Value((num(m3_46030) * 25.0)), Value(12.0), Value((num(m3_46030) * 25.0)), Value(47.0)}; invoke(t94467, NM(48), SITE(61215), t94468, uint32_t(6)); }); });
}
(void)({ const Value t94469 = p_46021; ({ const Value t94470[] = {TX(6131), Value(1.2), Value((-100.0)), Value(51.0), Value(100.0), Value(51.0)}; invoke(t94469, NM(48), SITE(61216), t94470, uint32_t(6)); }); });
(void)({ const Value t94471 = p_46021; ({ const Value t94472[] = {TX(6132), Value((-86.0)), Value(60.5), Value(8.0), TX(6131), made(SHAPE(1154), {TX(5618), Value(700.0)})}; invoke(t94471, NM(596), SITE(61217), t94472, uint32_t(6)); }); });
(void)({ const Value t94473 = p_46021; ({ const Value t94474[] = {TX(6133), Value(20.0), Value(60.5), Value(8.0), TX(6131), made(SHAPE(1154), {TX(5618), Value(700.0)})}; invoke(t94473, NM(596), SITE(61218), t94474, uint32_t(6)); }); });
for (Walk t94475(listed({listed({Value((-93.0)), TX(6134)}), listed({Value((-31.0)), TX(6135)}), listed({Value(31.0), TX(6136)}), listed({Value(93.0), TX(6137)})})); t94475.next();) { const Value t94476 = listOf(t94475.now()); Value px3_46031 = element(t94476, 0.0); Value s2_46032 = element(t94476, 1.0);
{
(void)({ const Value t94477 = p_46021; ({ const Value t94478[] = {Value((num(px3_46031) - 14.0)), Value(82.0), Value(28.0), Value(11.0), Value(1.0), TX(6138)}; invoke(t94477, NM(82), SITE(61219), t94478, uint32_t(6)); }); });
(void)({ const double t94479 = 0.9; set(get(p_46021, NM(7), SITE(61220)), NM(45), Value(t94479), SITE(61221)); t94479; });
(void)({ const Value t94480 = p_46021; ({ const Value t94481[] = {s2_46032, px3_46031, Value(87.8), Value(8.0), TX(6139), made(SHAPE(1144), {TX(5618), Value(700.0), Value(25.0), Value(6.0)})}; invoke(t94480, NM(596), SITE(61222), t94481, uint32_t(6)); }); });
(void)({ const double t94482 = 1.0; set(get(p_46021, NM(7), SITE(61223)), NM(45), Value(t94482), SITE(61224)); t94482; });
}
}
return undefined;
}
// pos 5963
Value w6663(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value S37_46180 = c[0]; Value r_46181 = c[1]; 
Value f3_46182 = ({ const Value t94922[] = {Value((num(r_46181) / num(get(S37_46180, NM(288), SITE(61515)))))}; call(G.clamp2_98, undefined, t94922, uint32_t(1)); }); const Value t94925 = listOf(({ const Value t94923 = self; ({ const Value t94924[] = {Value((-1.0)), f3_46182}; invoke(t94923, NM(633), SITE(61516), t94924, uint32_t(2)); }); })); Value x_46183 = element(t94925, 0.0); Value y_46184 = element(t94925, 1.0);
return listed({add(add(x_46183, Value((num(({ const Value t94926[] = {Value(20.0), Value(9.0), f3_46182}; call(G.mix_100, undefined, t94926, uint32_t(3)); })) / 2.0))), Value(3.0)), y_46184, Value(1.0), Value(0.0)});
}
// cell 6076
Value w6679(const Call& c) { (void)c; Value self = c.self;    Value p_46236 = c[0]; Value f3_46237 = c[1]; Value c2_46238 = c[2]; 
(void)({ const Value t95071 = p_46236; ({ const Value t95072[] = {Value((num(({ const Value t95073 = self; ({ const Value t95074[] = {f3_46237}; invoke(t95073, NM(83), SITE(61622), t95074, uint32_t(1)); }); })) - 1.8)), ({ const Value t95075 = self; ({ const Value t95076[] = {f3_46237}; invoke(t95075, NM(830), SITE(61623), t95076, uint32_t(1)); }); }), Value(3.6), Value((34.0 - num(({ const Value t95077 = self; ({ const Value t95078[] = {f3_46237}; invoke(t95077, NM(830), SITE(61624), t95078, uint32_t(1)); }); })))), c2_46238}; invoke(t95071, NM(214), SITE(61625), t95072, uint32_t(5)); }); });
return undefined;
}
// constructor 6434
Value w6714(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_46384 = c[0]; 
(void)({ const Value t95543 = ({ const Value t95542[] = {el2_46384}; construct(G.Surface_48, t95542, uint32_t(1)); }); set(self, NM(77), t95543, SITE(61942)); t95543; });
(void)({ const Value t95544 = construct(G.Calm_51, nullptr, uint32_t(0)); set(self, NM(760), t95544, SITE(61943)); t95544; });
(void)({ const Value t95545 = null; set(self, NM(565), t95545, SITE(61944)); t95545; });
(void)({ const double t95546 = 0.0; set(self, NM(30), Value(t95546), SITE(61945)); t95546; });
(void)({ const double t95554 = ({ const double t95553 = ({ const double t95552 = ({ const double t95551 = ({ const double t95550 = ({ const double t95549 = ({ const double t95548 = ({ const double t95547 = 0.0; set(self, NM(1999), Value(t95547), SITE(61946)); t95547; }); set(self, NM(1444), Value(t95548), SITE(61947)); t95548; }); set(self, NM(363), Value(t95549), SITE(61948)); t95549; }); set(self, NM(835), Value(t95550), SITE(61949)); t95550; }); set(self, NM(2541), Value(t95551), SITE(61950)); t95551; }); set(self, NM(420), Value(t95552), SITE(61951)); t95552; }); set(self, NM(2542), Value(t95553), SITE(61952)); t95553; }); set(self, NM(115), Value(t95554), SITE(61953)); t95554; });
return self;
}
// function 7424
Value w6822(const Call& c) { (void)c;     Value c2_46887 = c[0]; 
return element(c2_46887, 2.0);
}
// function 7432
Value w6825(const Call& c) { (void)c;   const Value D9_46892 = c.fn->held_()[0];  Value c2_46893 = c[0]; Value j_46894 = c[1]; 
return Value(((((!equal(j_46894, get(D9_46892, NM(913), SITE(62986))) && !truthy(get(c2_46893, NM(539), SITE(62987)))) && !truthy(get(c2_46893, NM(1962), SITE(62988)))) && (!equal(get(c2_46893, NM(135), SITE(62989)), TX(6388)) || (({ Value t96601 = get(c2_46893, NM(4), SITE(62990)); (num(t96601) * num(get(c2_46893, NM(182), SITE(62991)))); }) < 260.0))) && (equal(get(c2_46893, NM(135), SITE(62992)), TX(6388)) || ({ double t96605 = ({ double t96604 = ({ Value t96602 = get(c2_46893, NM(7), SITE(62993)); (num(t96602) - num(get(D9_46892, NM(7), SITE(62994)))); }); Jhypot(t96604, ({ Value t96603 = get(c2_46893, NM(8), SITE(62995)); (num(t96603) - num(get(D9_46892, NM(8), SITE(62996)))); })); }); (t96605 > (num(get(D9_46892, NM(126), SITE(62997))) * 0.95)); }))));
}
// zero 8706
Value w6989(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const bool t98296 = false; set(self, NM(101), Value(t98296), SITE(64549)); t98296; });
(void)({ const double t98307 = ({ const double t98306 = ({ const double t98305 = ({ const double t98304 = ({ const double t98303 = ({ const double t98302 = ({ const double t98301 = ({ const double t98300 = ({ const double t98299 = ({ const double t98298 = ({ const double t98297 = 0.0; set(self, NM(2645), Value(t98297), SITE(64550)); t98297; }); set(self, NM(167), Value(t98298), SITE(64551)); t98298; }); set(self, NM(530), Value(t98299), SITE(64552)); t98299; }); set(self, NM(2), Value(t98300), SITE(64553)); t98300; }); set(self, NM(458), Value(t98301), SITE(64554)); t98301; }); set(self, NM(1127), Value(t98302), SITE(64555)); t98302; }); set(self, NM(187), Value(t98303), SITE(64556)); t98303; }); set(self, NM(238), Value(t98304), SITE(64557)); t98304; }); set(self, NM(237), Value(t98305), SITE(64558)); t98305; }); set(self, NM(533), Value(t98306), SITE(64559)); t98306; }); set(self, NM(221), Value(t98307), SITE(64560)); t98307; });
(void)({ const double t98308 = 1.0; set(self, NM(337), Value(t98308), SITE(64561)); t98308; });
(void)({ const Value t98310 = ({ const Value t98309 = get(self, NM(2646), SITE(64562)); truthy(t98309) ? t98309 : Value(0.0); }); set(self, NM(2646), t98310, SITE(64563)); t98310; });
(void)({ const double t98311 = 9.0; set(self, NM(1136), Value(t98311), SITE(64564)); t98311; });
(void)({ const Value t98312 = null; set(self, NM(2376), t98312, SITE(64565)); t98312; });
(void)({ const double t98313 = 0.0; set(get(self, NM(183), SITE(64566)), NM(54), Value(t98313), SITE(64567)); t98313; });
return undefined;
}
// within 9163
Value w7017(const Call& c) { Globals& G = *now_; (void)c;     Value L3_47911 = c[0]; Value t98998 = c[1]; if (t98998.undef()) t98998 = null; Value w_47912 = t98998; Value t98999 = c[2]; if (t98999.undef()) t98999 = Value(0.0); Value s2_47913 = t98999; 
double k_47914 = (truthy(w_47912) ? f25(w_47912, s2_47913) : 0.0); Value q2_47915 = ({ const Value t99000 = L3_47911; ({ const Value t99001[] = {listed({Value(255.0), Value(255.0), Value(255.0)})}; invoke(t99000, NM(267), SITE(65136), t99001, uint32_t(1)); }); });
return ({ const Value t99002 = G.LAMPS_290; ({ const Value t99003[] = {Value(function(w7018, "", 2, {q2_47915, Value(k_47914)}, 2))}; invoke(t99002, NM(16), SITE(65137), t99003, uint32_t(1)); }); });
}
// function 9958
Value w7066(const Call& c) { Globals& G = *now_; (void)c;   const Value t_48071 = c.fn->held_()[0]; const Value G16_48072 = c.fn->held_()[1]; const Value world_48070 = c.fn->held_()[2]; const Value key7_48074 = c.fn->held_()[3]; const Value n3_48073 = c.fn->held_()[4];  Value __48076 = c[0]; Value e_48077 = c[1]; 
double a2_48078 = std::ceil((num(add(get(t_48071, NM(77), SITE(65324)), Value(170.0))) / num(G16_48072))); double b_48079 = std::floor(((num(get(t_48071, NM(75), SITE(65325))) - 190.0) / num(G16_48072)));
return Value(std::floor((a2_48078 + (((b_48079 - a2_48078) * num(({ Value t99222 = add(e_48077, Value(0.2)); add(t99222, Value((0.6 * num(({ const Value t99221[] = {get(world_48070, NM(106), SITE(65326)), add(Value(1990.0), e_48077), key7_48074, Value(double(i32(num(get(t_48071, NM(77), SITE(65327)))) | i32(0.0)))}; call(G.hash_226, undefined, t99221, uint32_t(4)); }))))); }))) / num(n3_48073)))));
}
// kids 10686
Value w7085(const Call& c) { (void)c;     Value K_48156 = c[0]; Value i_48157 = c[1]; Value o_48158 = c[2]; 
return ({ Obj* t99320 = object(3); copyInto(t99320, ({ const Value t99321 = K_48156; ({ const Value t99322[] = {i_48157}; invoke(t99321, NM(353), SITE(65378), t99322, uint32_t(1)); }); })); t99320->put(NM(135), Value(0.7)); copyInto(t99320, o_48158); Value{t99320}; });
}
// fill 11005
Value w7101(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value q2_48225 = c[0]; Value r_48226 = c[1]; 
if (G.held_422) {
(void)call(G.flush_433, undefined, nullptr, uint32_t(0));
}
if (!equal(q2_48225, ({ 0.0; undefined; }))) {
return (equal(r_48226, ({ 0.0; undefined; })) ? ({ const Value t99416 = get(G.P2_406, NM(161), SITE(65435)); ({ const Value t99417[] = {self, q2_48225}; invoke(t99416, NM(226), SITE(65436), t99417, uint32_t(2)); }); }) : ({ const Value t99418 = get(G.P2_406, NM(161), SITE(65437)); ({ const Value t99419[] = {self, q2_48225, r_48226}; invoke(t99418, NM(226), SITE(65438), t99419, uint32_t(3)); }); }));
}
(void)({ const Value t99420 = get(G.P2_406, NM(161), SITE(65439)); ({ const Value t99421[] = {self}; invoke(t99420, NM(226), SITE(65440), t99421, uint32_t(1)); }); });
if ((!truthy(G.off_414) && ({ Value t99422 = G.x1_411; less(t99422, G.x0_409, 1); }))) {
(void)f166(false);
}
return undefined;
}
// clip 11020
Value w7104(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value l_48228 = restArgs(c, 0); 
if (G.held_422) {
(void)call(G.flush_433, undefined, nullptr, uint32_t(0));
}
(void)({ const Value t99429 = get(G.P2_406, NM(290), SITE(65447)); ({ const Value t99430[] = {self, l_48228}; invoke(t99429, NM(227), SITE(65448), t99430, uint32_t(2)); }); });
return undefined;
}
// rowers 11813
Value w7163(const Call& c) { Globals& G = *now_; (void)c;     Value K_48513 = c[0]; Value i_48514 = c[1]; Value T4_48515 = c[2]; 
const Value t100078 = T4_48515; needObject(t100078); Value r_48516 = get(t100078, NM(126), SITE(65952)); Value R3_48517 = ({ const Value t100079[] = {K_48513}; call(G.river_469, undefined, t100079, uint32_t(1)); });
if (((!truthy(R3_48517) || less(get(get(K_48513, NM(171), SITE(65953)), NM(352), SITE(65954)), Value((-2.5)), 0)) || less(get(get(K_48513, NM(120), SITE(65955)), NM(104), SITE(65956)), Value(8.0), 0))) {
return undefined;
}
double z_48518 = (130.0 + (30.0 * num(({ const Value t100080[] = {Value(1.0)}; call(r_48516, undefined, t100080, uint32_t(1)); })))); double dir_48519 = (less(({ const Value t100081[] = {Value(2.0)}; call(r_48516, undefined, t100081, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)); double m3_48520 = ({ Value t100082 = get(K_48513, NM(181), SITE(65957)); (num(t100082) / num(add(Value(z_48518), get(K_48513, NM(285), SITE(65958))))); }); Value y_48521 = ({ const Value t100083 = K_48513; ({ const Value t100084[] = {get(R3_48517, NM(422), SITE(65959)), Value(z_48518)}; invoke(t100083, NM(297), SITE(65960), t100084, uint32_t(2)); }); }); double h4_48522 = Jmod(num(get(get(K_48513, NM(121), SITE(65961)), NM(122), SITE(65962))), 24.0); bool eight_48523 = ((h4_48522 < 10.0) || (h4_48522 > 16.5)); Value x_48524 = ({ Value t100087 = get(i_48514, NM(77), SITE(65963)); add(t100087, ({ const Value t100085[] = {K_48513, Value(400.0), Value((eight_48523 ? 4.6 : 1.4)), ({ const Value t100086[] = {Value(3.0)}; call(r_48516, undefined, t100086, uint32_t(1)); }), Value(dir_48519)}; call(G.run2_470, undefined, t100085, uint32_t(5)); })); }); const Value t100088 = K_48513; needObject(t100088); Value c2_48525 = get(t100088, NM(128), SITE(65964));
{ double b_48526 = 0.0;
for (; (b_48526 < (eight_48523 ? 1.0 : 4.0)); (b_48526 = (b_48526 + 1.0))) {
{
Value X_48527 = ({ const Value t100090 = K_48513; ({ const Value t100091[] = {Value((num(add(x_48524, Value((b_48526 * 9.0)))) - 12.0)), Value((z_48518 + (b_48526 * 3.0)))}; invoke(t100090, NM(296), SITE(65965), t100091, uint32_t(2)); }); }); double L3_48528 = (eight_48523 ? 17.6 : 4.4); double n3_48529 = (eight_48523 ? 9.0 : 1.0);
if ((less(X_48527, Value((num(get(get(K_48513, NM(82), SITE(65966)), NM(7), SITE(65967))) - 40.0)), 0) || less(X_48527, add(get(K_48513, NM(300), SITE(65968)), Value(40.0)), 1))) {
continue;
}
Value P14_48530 = ({ const Value t100092[] = {K_48513, X_48527, y_48521, Value(m3_48520), get(T4_48515, NM(48), SITE(65969)), Value(dir_48519)}; call(G.pen_465, undefined, t100092, uint32_t(6)); });
(void)({ const double t100093 = 0.7; set(get(K_48513, NM(128), SITE(65970)), NM(162), Value(t100093), SITE(65971)); t100093; });
(void)({ const Value t100094 = P14_48530; ({ const Value t100095[] = {listed({listed({Value(((-L3_48528) / 2.0)), Value(0.05)}), listed({Value((((-L3_48528) / 2.0) + 0.8)), Value(0.32)}), listed({Value(((L3_48528 / 2.0) - 0.8)), Value(0.32)}), listed({Value((L3_48528 / 2.0)), Value(0.05)})}), ({ const Value t100096 = T4_48515; ({ const Value t100097[] = {(eight_48523 ? listed({Value(206.0), Value(186.0), Value(132.0)}) : ({ Value t100098 = listed({listed({Value(186.0), Value(74.0), Value(54.0)}), listed({Value(212.0), Value(172.0), Value(66.0)}), listed({Value(72.0), Value(118.0), Value(96.0)})}); element(t100098, Jmod(b_48526, 3.0)); }))}; invoke(t100096, NM(240), SITE(65972), t100097, uint32_t(1)); }); })}; invoke(t100094, NM(245), SITE(65973), t100095, uint32_t(2)); }); });
double beat3_48531 = (({ Value t100099 = get(K_48513, NM(123), SITE(65974)); (num(t100099) * G.TAU10_460); }) / (eight_48523 ? 2.0 : 2.6)); double lean5_48532 = (0.34 * std::sin(beat3_48531));
{ double e_48533 = 0.0;
for (; (e_48533 < n3_48529); (e_48533 = (e_48533 + 1.0))) {
{
double a2_48534 = (eight_48523 ? ((-6.6) + (e_48533 * 1.55)) : 0.0);
(void)({ const Value t100101 = P14_48530; ({ const Value t100102[] = {listed({listed({listed({Value(a2_48534), Value(0.3)}), listed({Value((a2_48534 + lean5_48532)), Value(1.1)})})}), ({ const Value t100103 = T4_48515; ({ const Value t100104[] = {listed({Value(64.0), Value(92.0), Value(130.0)})}; invoke(t100103, NM(240), SITE(65975), t100104, uint32_t(1)); }); }), Value(Jmax(1.1, (0.3 * m3_48520)))}; invoke(t100101, NM(246), SITE(65976), t100102, uint32_t(3)); }); });
(void)({ const Value t100107 = ({ const Value t100105 = T4_48515; ({ const Value t100106[] = {listed({Value(188.0), Value(152.0), Value(126.0)})}; invoke(t100105, NM(240), SITE(65977), t100106, uint32_t(1)); }); }); set(c2_48525, NM(25), t100107, SITE(65978)); t100107; });
(void)({ const Value t100108 = c2_48525; invoke(t100108, NM(159), SITE(65979), nullptr, uint32_t(0)); });
(void)({ const Value t100109 = c2_48525; ({ const Value t100110[] = {({ const Value t100111 = P14_48530; ({ const Value t100112[] = {Value((a2_48534 + (lean5_48532 * 1.1)))}; invoke(t100111, NM(83), SITE(65980), t100112, uint32_t(1)); }); }), ({ const Value t100113 = P14_48530; ({ const Value t100114[] = {Value(1.28)}; invoke(t100113, NM(241), SITE(65981), t100114, uint32_t(1)); }); }), Value(Jmax(0.7, (0.15 * m3_48520))), Value(0.0), Value(G.TAU10_460)}; invoke(t100109, NM(175), SITE(65982), t100110, uint32_t(5)); }); });
(void)({ const Value t100115 = c2_48525; invoke(t100115, NM(161), SITE(65983), nullptr, uint32_t(0)); });
if ((e_48533 < 8.0)) {
{
double q2_48535 = (std::cos(beat3_48531) * 1.3);
(void)({ const Value t100116 = P14_48530; ({ const Value t100117[] = {listed({listed({listed({Value((a2_48534 + lean5_48532)), Value(0.75)}), listed({Value((a2_48534 + q2_48535)), Value((0.02 + ((std::sin(beat3_48531) > 0.0) ? 0.5 : 0.0)))})})}), get(T4_48515, NM(48), SITE(65984)), Value(0.7)}; invoke(t100116, NM(246), SITE(65985), t100117, uint32_t(3)); }); });
}
}
}
} }
}
} }
return undefined;
}
// function 11959
Value w7175(const Call& c) { (void)c;   const Value l_48628 = c.fn->held_()[0]; const Value g_48629 = c.fn->held_()[1]; const Value go4_48625 = c.fn->held_()[2]; const double up6_48627 = num(c.fn->held_()[3]);  Value j_48630 = c[0]; 
Value a2_48631 = element(l_48628, j_48630); Value b_48632 = element(g_48629, j_48630); Value m3_48633 = ({ const Value t100407 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t100408[] = {Value(function(w7176, "", 1, {a2_48631, b_48632, go4_48625}, 2))}; invoke(t100407, NM(16), SITE(66178), t100408, uint32_t(1)); }); }); Value n3_48634 = listed({Value(112.0), Value(100.0), Value(82.0)});
return ({ const Value t100409 = m3_48633; ({ const Value t100410[] = {Value(function(w7177, "", 2, {n3_48634, Value(up6_48627)}, 2))}; invoke(t100409, NM(16), SITE(66179), t100410, uint32_t(1)); }); });
}
// kid 14130
Value w7351(const Call& c) { Globals& G = *now_; (void)c;     Value K_49681 = c[0]; Value i_49682 = c[1]; Value t103018 = c[2]; if (t103018.undef()) t103018 = Value(object()); Value o_49683 = t103018; 
return ({ Obj* t103019 = object(5); copyInto(t103019, ({ const Value t103020 = K_49681; ({ const Value t103021[] = {i_49682}; invoke(t103020, NM(353), SITE(67891), t103021, uint32_t(1)); }); })); t103019->put(NM(135), Value(0.64)); t103019->put(NM(143), Value((less(get(K_49681, NM(332), SITE(67892)), Value(0.4), 1) ? 3.0 : 0.0))); t103019->put(NM(144), element(G.HATS_556, Jmod(std::fabs(num(i_49682)), 5.0))); copyInto(t103019, o_49683); Value{t103019}; });
}
// chamois 14138
Value w7354(const Call& c) { (void)c;     Value K_49688 = c[0]; Value q2_49689 = c[1]; 
(void)({ const Value t103026 = K_49688; ({ const Value t103027[] = {q2_49689, TX(1822), made(SHAPE(1252), {Value(12.0), (less(get(K_49688, NM(332), SITE(67895)), Value(0.4), 1) ? listed({listed({TX(6534)})}) : listed({listed({TX(6535)})}))})}; invoke(t103026, NM(1447), SITE(67896), t103027, uint32_t(3)); }); });
return undefined;
}
// interchange 16177
Value w7464(const Call& c) { Globals& G = *now_; (void)c;     Value K_50662 = c[0]; Value i_50663 = c[1]; Value T4_50664 = c[2]; 
Value P14_50665 = f126(K_50662, T4_50664, undefined); double D9_50666 = 8.4; double W8_50667 = 230.0;
if (truthy(get(get(K_50662, NM(121), SITE(70060)), NM(1342), SITE(70061)))) {
(void)({ const Value t106224 = P14_50665; ({ const Value t106225[] = {listed({listed({Value(((-W8_50667) - 136.0)), Value((-0.9))}), listed({Value((W8_50667 + 136.0)), Value((-0.9))}), listed({Value((W8_50667 + 136.0)), Value((-50.0))}), listed({Value(((-W8_50667) - 136.0)), Value((-50.0))})}), get(T4_50664, NM(1288), SITE(70062)), Value(false)}; invoke(t106224, NM(245), SITE(70063), t106225, uint32_t(3)); }); });
}
(void)({ const Value t106226 = P14_50665; ({ const Value t106227[] = {listed({listed({Value(((-W8_50667) - 130.0)), Value((-1.0))}), listed({Value((-W8_50667)), Value((D9_50666 - 1.6))}), listed({Value(W8_50667), Value((D9_50666 - 1.6))}), listed({Value((W8_50667 + 130.0)), Value((-1.0))})}), get(T4_50664, NM(1288), SITE(70064)), Value(false)}; invoke(t106226, NM(245), SITE(70065), t106227, uint32_t(3)); }); });
(void)({ const Value t106228 = P14_50665; ({ const Value t106229[] = {listed({listed({Value(((-W8_50667) - 130.0)), Value((-0.6))}), listed({Value((-W8_50667)), Value(D9_50666)}), listed({Value(W8_50667), Value(D9_50666)}), listed({Value((W8_50667 + 130.0)), Value((-0.6))}), listed({Value((W8_50667 + 130.0)), Value((-2.0))}), listed({Value(W8_50667), Value((D9_50666 - 1.7))}), listed({Value((-W8_50667)), Value((D9_50666 - 1.7))}), listed({Value(((-W8_50667) - 130.0)), Value((-2.0))})}), listed({Value(162.0), Value(160.0), Value(152.0)})}; invoke(t106228, NM(245), SITE(70066), t106229, uint32_t(2)); }); });
(void)({ const Value t106230 = P14_50665; ({ const Value t106231[] = {listed({listed({Value((-60.0)), Value((D9_50666 - 1.6))}), listed({Value((-70.0)), Value((-3.0))}), listed({Value(70.0), Value((-3.0))}), listed({Value(60.0), Value((D9_50666 - 1.6))})}), ({ const Value t106232 = K_50662; ({ const Value t106233[] = {({ const Value t106234 = K_50662; ({ const Value t106235[] = {({ const Value t106236 = K_50662; ({ const Value t106237[] = {get(i_50663, NM(108), SITE(70067))}; invoke(t106236, NM(284), SITE(70068), t106237, uint32_t(1)); }); }), get(get(K_50662, NM(171), SITE(70069)), NM(78), SITE(70070)), Value(0.45)}; invoke(t106234, NM(234), SITE(70071), t106235, uint32_t(3)); }); })}; invoke(t106232, NM(233), SITE(70072), t106233, uint32_t(1)); }); }), Value(false)}; invoke(t106230, NM(245), SITE(70073), t106231, uint32_t(3)); }); });
for (Walk t106238(listed({Value((-34.0)), Value(0.0), Value(34.0)})); t106238.next();) { Value a2_50669 = t106238.now();
(void)({ const Value t106239 = P14_50665; ({ const Value t106240[] = {Value((num(a2_50669) - 1.0)), Value((-3.0)), Value(2.0), Value((D9_50666 + 1.4)), listed({Value(150.0), Value(148.0), Value(142.0)})}; invoke(t106239, NM(82), SITE(70074), t106240, uint32_t(5)); }); });
}
(void)({ const Value t106241 = P14_50665; ({ const Value t106242[] = {listed({listed({listed({Value((-W8_50667)), Value((D9_50666 + 1.0))}), listed({Value(W8_50667), Value((D9_50666 + 1.0))})})}), get(P14_50665, NM(239), SITE(70075)), Value(0.8)}; invoke(t106241, NM(246), SITE(70076), t106242, uint32_t(3)); }); });

{ double e_50671 = 0.0;
for (; (e_50671 < 13.0); (e_50671 = (e_50671 + 1.0))) {
{
double d_50672 = (truthy(double(i32(e_50671) & i32(1.0))) ? 1.0 : (-1.0)); Value x_50673 = ({ const Value t106244[] = {K_50662, Value(1300.0), Value(({ double t106246 = ((Jmod(e_50671, 4.0) == 1.0) ? 23.0 : 31.0); (t106246 + (2.0 * num(({ const Value t106245[] = {get(i_50663, NM(106), SITE(70077)), Value(e_50671)}; call(G.hash_226, undefined, t106245, uint32_t(2)); })))); })), ({ const Value t106247[] = {get(i_50663, NM(106), SITE(70078)), Value((e_50671 + 9.0))}; call(G.hash_226, undefined, t106247, uint32_t(2)); }), Value(d_50672)}; call(G.run_400, undefined, t106244, uint32_t(5)); });
if ((std::fabs(num(x_50673)) > (W8_50667 + 120.0))) {
continue;
}
bool lorry_50674 = (Jmod(e_50671, 4.0) == 1.0); double b_50675 = f7465(x_50673, D9_50666, W8_50667);
if (lorry_50674) {
{
(void)({ const Value t106248 = P14_50665; ({ const Value t106249[] = {Value((num(x_50673) - 6.0)), Value((b_50675 + 1.0)), Value(12.0), Value(2.9), ({ Value t106250 = listed({listed({Value(206.0), Value(204.0), Value(194.0)}), listed({Value(70.0), Value(104.0), Value(138.0)}), listed({Value(168.0), Value(66.0), Value(52.0)}), listed({Value(92.0), Value(122.0), Value(90.0)})}); element(t106250, Jmod(double(i32(e_50671) >> (u32(2.0) & 31)), 4.0)); })}; invoke(t106248, NM(82), SITE(70079), t106249, uint32_t(5)); }); });
(void)({ const Value t106251 = P14_50665; ({ const Value t106252[] = {((d_50672 > 0.0) ? add(x_50673, Value(6.4)) : Value((num(x_50673) - 8.6))), Value((b_50675 + 0.7)), Value(2.2), Value(2.6), listed({Value(150.0), Value(62.0), Value(52.0)})}; invoke(t106251, NM(82), SITE(70080), t106252, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t106253 = P14_50665; ({ const Value t106254[] = {listed({listed({Value((num(x_50673) - 2.2)), Value((b_50675 + 0.3))}), listed({Value((num(x_50673) - 2.1)), Value((b_50675 + 0.9))}), listed({Value((num(x_50673) - 1.2)), Value((b_50675 + 1.45))}), listed({add(x_50673, Value(0.8)), Value((b_50675 + 1.45))}), listed({add(x_50673, Value(1.6)), Value((b_50675 + 0.95))}), listed({add(x_50673, Value(2.2)), Value((b_50675 + 0.8))}), listed({add(x_50673, Value(2.2)), Value((b_50675 + 0.3))})}), ({ Value t106255 = listed({listed({Value(176.0), Value(180.0), Value(182.0)}), listed({Value(60.0), Value(70.0), Value(84.0)}), listed({Value(150.0), Value(54.0), Value(46.0)}), listed({Value(210.0), Value(208.0), Value(200.0)})}); element(t106255, Jmod(e_50671, 4.0)); }), Value(less(get(T4_50664, NM(235), SITE(70081)), Value(1.4), 1))}; invoke(t106253, NM(245), SITE(70082), t106254, uint32_t(3)); }); });
}
}
(void)({ const Value t106256 = P14_50665; ({ const Value t106257[] = {add(x_50673, Value((d_50672 * (lorry_50674 ? 8.4 : 2.2)))), Value((b_50675 + 0.9)), Value(1.7), listed({Value(255.0), Value(240.0), Value(210.0)}), Value(1.0), Value(0.7)}; invoke(t106256, NM(257), SITE(70083), t106257, uint32_t(6)); }); });
(void)({ const Value t106258 = P14_50665; ({ const Value t106259[] = {Value((num(x_50673) - (d_50672 * (lorry_50674 ? 6.0 : 2.2)))), Value((b_50675 + 0.9)), Value(1.4), listed({Value(226.0), Value(50.0), Value(40.0)}), Value(0.9), Value(0.7)}; invoke(t106258, NM(257), SITE(70084), t106259, uint32_t(6)); }); });
}
} }
(void)({ const Value t106260 = P14_50665; ({ const Value t106261[] = {Value((-128.0)), Value(D9_50666), Value(0.8), Value(7.4), listed({Value(130.0), Value(134.0), Value(136.0)})}; invoke(t106260, NM(82), SITE(70085), t106261, uint32_t(5)); }); });
(void)({ const Value t106262 = P14_50665; ({ const Value t106263[] = {Value((-128.0)), Value((D9_50666 + 4.4)), Value(12.0), Value(3.0), listed({Value(38.0), Value(82.0), Value(146.0)})}; invoke(t106262, NM(82), SITE(70086), t106263, uint32_t(5)); }); });
if (less(get(T4_50664, NM(235), SITE(70087)), Value(1.0), 1)) {
(void)({ const Value t106264 = P14_50665; ({ const Value t106265[] = {listed({listed({listed({Value((-126.0)), Value((D9_50666 + 6.6))}), listed({Value((-119.0)), Value((D9_50666 + 6.6))})}), listed({listed({Value((-126.0)), Value((D9_50666 + 5.4))}), listed({Value((-121.0)), Value((D9_50666 + 5.4))})})}), listed({Value(232.0), Value(234.0), Value(232.0)}), Value(0.9)}; invoke(t106264, NM(246), SITE(70088), t106265, uint32_t(3)); }); });
}
return undefined;
}
// fruit 16530
Value w7503(const Call& c) { (void)c;     Value kind3_50912 = c[0]; 
return Value(function(w7504, "", 3, {kind3_50912}, 2));
}
// has2 16825
Value w7530(const Call& c) { (void)c;     Value K_51115 = c[0]; Value k_51116 = c[1]; 
return ({ const Value t107408 = element(({ Value t107406 = get(K_51115, NM(372), SITE(70773)); element(t107406, get(K_51115, NM(373), SITE(70774))); }), k_51116); truthy(t107408) ? t107408 : element(({ Value t107407 = get(K_51115, NM(372), SITE(70775)); element(t107407, get(K_51115, NM(375), SITE(70776))); }), k_51116); });
}
// church2 17152
Value w7551(const Call& c) { Globals& G = *now_; (void)c;     Value world_51212 = c[0]; Value t_51213 = c[1]; 
double G16_51214 = 60.0; double g_51215 = Jround(((num(({ Value t107532 = get(t_51213, NM(77), SITE(70839)); add(t107532, get(t_51213, NM(75), SITE(70840))); })) / 2.0) / G16_51214)); double A3_51216 = (g_51215 * G16_51214); Value look7_51217 = ({ const Value t107533[] = {world_51212, Value((A3_51216 + (G16_51214 / 2.0))), Value(g_51215)}; call(G.lookOf2_609, undefined, t107533, uint32_t(3)); });
if (truthy(({ const Value t107535 = ({ const Value t107534 = get(t_51213, NM(94), SITE(70841)); truthy(t107534) ? t107534 : Value(equal(look7_51217, TX(156))); }); truthy(t107535) ? t107535 : Value(equal(look7_51217, TX(116))); }))) {
return null;
}
const Value t107536 = listOf(f29(world_51212, t_51213)); Value a2_51218 = element(t107536, 0.0); Value b_51219 = element(t107536, 1.0);
if (((less(Value(A3_51216), a2_51218, 2) || less(Value((A3_51216 + G16_51214)), b_51219, 3)) || !truthy(({ const Value t107537[] = {({ const Value t107538 = world_51212; ({ const Value t107539[] = {Value((A3_51216 - 3000.0)), Value((A3_51216 + 3000.0))}; invoke(t107538, NM(74), SITE(70842), t107539, uint32_t(2)); }); }), Value((A3_51216 + (G16_51214 / 2.0))), Value(46.0)}; call(G.clear_313, undefined, t107537, uint32_t(3)); })))) {
return null;
}
Value kind3_51220 = ({ const Value t107540[] = {world_51212, Value(function(w7552, "", 1, {world_51212}, 2)), Value(A3_51216)}; call(G.heartOf_509, undefined, t107540, uint32_t(3)); });
return made(SHAPE(1285), {TX(6582), kind3_51220, Value(g_51215), Value((A3_51216 + 30.0)), Value((truthy(({ const Value t107541 = listed({TX(6583), TX(6584), TX(6585), TX(316), TX(6586)}); ({ const Value t107542[] = {kind3_51220}; invoke(t107541, NM(277), SITE(70843), t107542, uint32_t(1)); }); })) ? 130.0 : 96.0)), Value(double(i32(g_51215) & i32(1023.0)))});
}
// dug 17291
Value w7562(const Call& c) { (void)c;     Value K_51253 = c[0]; 
return ({ const Value t107671 = get(({ Value t107669 = get(K_51253, NM(372), SITE(70939)); element(t107669, get(K_51253, NM(373), SITE(70940))); }), NM(374), SITE(70941)); truthy(t107671) ? t107671 : get(({ Value t107670 = get(K_51253, NM(372), SITE(70942)); element(t107670, get(K_51253, NM(375), SITE(70943))); }), NM(374), SITE(70944)); });
}
// umbrella 17803
Value w7598(const Call& c) { (void)c;     Value P14_51335 = c[0]; Value a2_51336 = c[1]; Value h4_51337 = c[2]; Value w_51338 = c[3]; Value q2_51339 = c[4]; 
(void)({ const Value t107760 = P14_51335; ({ const Value t107761[] = {listed({listed({listed({a2_51336, Value(0.0)}), listed({a2_51336, h4_51337})})}), get(P14_51335, NM(239), SITE(71024)), Value(1.0)}; invoke(t107760, NM(246), SITE(71025), t107761, uint32_t(3)); }); });
(void)({ const Value t107762 = P14_51335; ({ const Value t107763[] = {listed({listed({Value((num(a2_51336) - num(w_51338))), Value((num(h4_51337) - 0.5))}), listed({Value((num(a2_51336) - (num(w_51338) * 0.5))), Value((num(h4_51337) - 0.05))}), listed({a2_51336, add(h4_51337, Value(0.15))}), listed({add(a2_51336, Value((num(w_51338) * 0.5))), Value((num(h4_51337) - 0.05))}), listed({add(a2_51336, w_51338), Value((num(h4_51337) - 0.5))})}), q2_51339}; invoke(t107762, NM(245), SITE(71026), t107763, uint32_t(2)); }); });
return undefined;
}
// breakdown 18514
Value w7658(const Call& c) { Globals& G = *now_; (void)c;     Value K_51755 = c[0]; Value q2_51756 = c[1]; Value T4_51757 = c[2]; 
(void)({ const Value t108973 = K_51755; ({ const Value t108974[] = {made(SHAPE(434), {({ Value t108975 = listed({TX(2058), TX(2255), TX(2057), TX(6553)}); element(t108975, Jmod(std::fabs(num(get(q2_51756, NM(110), SITE(71784)))), 4.0)); }), get(q2_51756, NM(77), SITE(71785)), Value(1.0), Value(0.0), Value(4.3), ({ Value t108976 = listed({TX(6631), TX(238), TX(6632), TX(6633)}); element(t108976, Jmod(std::fabs(num(get(q2_51756, NM(110), SITE(71786)))), 4.0)); }), Value(0.0), Value(1.0), Value(true)}), get(q2_51756, NM(108), SITE(71787)), get(T4_51757, NM(1435), SITE(71788))}; invoke(t108973, NM(1476), SITE(71789), t108974, uint32_t(3)); }); });
Value P14_51758 = f126(K_51755, T4_51757, undefined);
{
Value d_51759 = ({ Value t108978 = made(SHAPE(1306), {Value(0.85), Value(1.05), Value(1.05), Value(0.8)}); element(t108978, ({ Value t108977 = listed({TX(2058), TX(2255), TX(2057), TX(6553)}); element(t108977, Jmod(std::fabs(num(get(q2_51756, NM(110), SITE(71790)))), 4.0)); })); });
(void)({ const Value t108979 = P14_51758; ({ const Value t108980[] = {listed({listed({d_51759, Value(1.02)}), listed({add(d_51759, Value(0.72)), Value(1.82)}), listed({add(d_51759, Value(0.8)), Value(1.76)}), listed({add(d_51759, Value(0.1)), Value(0.96)})}), ({ const Value t108984 = ({ const Value t108982 = ({ Value t108981 = listed({TX(6631), TX(238), TX(6632), TX(6633)}); element(t108981, Jmod(std::fabs(num(get(q2_51756, NM(110), SITE(71791)))), 4.0)); }); ({ const Value t108983[] = {regex(TX(6634), "g")}; invoke(t108982, NM(1045), SITE(71792), t108983, uint32_t(1)); }); }); ({ const Value t108985[] = {Value(function(w7659, "", 1, {}, 2))}; invoke(t108984, NM(16), SITE(71793), t108985, uint32_t(1)); }); })}; invoke(t108979, NM(245), SITE(71794), t108980, uint32_t(2)); }); });
(void)({ const Value t108986 = P14_51758; ({ const Value t108987[] = {listed({listed({listed({add(d_51759, Value(0.62)), Value(1.68)}), listed({add(d_51759, Value(0.85)), Value(0.92)})})}), get(P14_51758, NM(239), SITE(71795)), Value(0.8)}; invoke(t108986, NM(246), SITE(71796), t108987, uint32_t(3)); }); });
}
(void)({ const Value t108988 = P14_51758; ({ const Value t108989[] = {listed({listed({Value((-9.3)), Value(0.0)}), listed({Value((-9.0)), Value(0.55)}), listed({Value((-8.7)), Value(0.0)})}), listed({Value(206.0), Value(50.0), Value(44.0)})}; invoke(t108988, NM(245), SITE(71797), t108989, uint32_t(2)); }); });
(void)({ const Value t108990 = P14_51758; ({ const Value t108991[] = {Value(1.9), Value(1.2), Value(0.1), Value(0.7), Value(2.6), Value(0.3), Value(6.0)}; invoke(t108990, NM(260), SITE(71798), t108991, uint32_t(7)); }); });
(void)({ const Value t108992[] = {K_51755, q2_51756, Value(3.0), made(SHAPE(1307), {TX(59), Value((-1.0)), TX(6616)})}; call(G.one2_644, undefined, t108992, uint32_t(4)); });
if (less(({ const Value t108993 = T4_51757; ({ const Value t108994[] = {Value(3.0)}; invoke(t108993, NM(126), SITE(71799), t108994, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t108995[] = {K_51755, q2_51756, Value((-3.2)), made(SHAPE(1307), {TX(61), Value(1.0), TX(6616)}), Value(1.0)}; call(G.one2_644, undefined, t108995, uint32_t(5)); });
}
if ((std::sin((num(get(K_51755, NM(123), SITE(71800))) * 5.0)) > 0.0)) {
{
(void)({ const Value t108996 = P14_51758; ({ const Value t108997[] = {Value(2.1), Value(0.7), Value(2.4), listed({Value(255.0), Value(170.0), Value(50.0)}), Value(1.0), Value(0.9)}; invoke(t108996, NM(257), SITE(71801), t108997, uint32_t(6)); }); });
(void)({ const Value t108998 = P14_51758; ({ const Value t108999[] = {Value((-2.1)), Value(0.75), Value(2.4), listed({Value(255.0), Value(170.0), Value(50.0)}), Value(1.0), Value(0.9)}; invoke(t108998, NM(257), SITE(71802), t108999, uint32_t(6)); }); });
}
}
return undefined;
}
// function 18997
Value w7691(const Call& c) { (void)c;   const Value r_51858 = c.fn->held_()[0]; const Value a2_51854 = c.fn->held_()[1]; const Value b_51855 = c.fn->held_()[2]; const Value c2_51856 = c.fn->held_()[3]; Box* n3_51857 = reinterpret_cast<Box*>(c.fn->held_()[4].b);   
return Value((less(f7687(a2_51854, b_51855, c2_51856, n3_51857), Value(0.5), 0) ? (-1.0) : 1.0));
}
// function 21513
Value w7803(const Call& c) { (void)c;   const Value s2_52225 = c.fn->held_()[0];  Value o_52252 = c[0]; 
return Value(({ Value t110173 = get(o_52252, NM(77), SITE(72826)); less(t110173, Value((num(s2_52225) - 500.0)), 0); }));
}
// function 21576
Value w7815(const Call& c) { (void)c;   const Value T4_52278 = c.fn->held_()[0];  Value a2_52299 = c[0]; Value b2_52300 = c[1]; 
return Value(({ double t110318 = std::fabs(({ Value t110316 = get(b2_52300, NM(77), SITE(72961)); (num(t110316) - num(get(T4_52278, NM(77), SITE(72962)))); })); (t110318 - std::fabs(({ Value t110317 = get(a2_52299, NM(77), SITE(72963)); (num(t110317) - num(get(T4_52278, NM(77), SITE(72964)))); }))); }));
}
// constructor 21994
Value w7856(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value T4_52515 = c[0]; 
(void)({ const Value t110864 = T4_52515; set(self, NM(830), t110864, SITE(73575)); t110864; });
(void)({ const Value t110865 = construct(global(NM(396), SITE(73576)), nullptr, uint32_t(0)); set(self, NM(470), t110865, SITE(73577)); t110865; });
(void)({ const Value t110866 = Value(array()); set(self, NM(183), t110866, SITE(73578)); t110866; });
Value w_52516 = get(T4_52515, NM(4), SITE(73579));
(void)({ const Value t110867 = Value(function(w7857, "", 1, {w_52516, T4_52515}, 2)); set(w_52516, NM(1655), t110867, SITE(73580)); t110867; });
return self;
}
// meet 22385
Value w7892(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_52687 = c[0]; Value q2_52688 = c[1]; Value W8_52689 = c[2]; Value t111263 = c[3]; if (t111263.undef()) t111263 = Value(1.2); Value pad3_52690 = t111263; 
double d_52691 = ({ Value t111264 = get(q2_52688, NM(77), SITE(73986)); (num(t111264) - num(get(o_52687, NM(77), SITE(73987)))); }); double u_52692 = ({ double t111267 = ({ Value t111265 = get(q2_52688, NM(167), SITE(73988)); (num(t111265) * num(get(q2_52688, NM(114), SITE(73989)))); }); (t111267 - ({ Value t111266 = get(o_52687, NM(167), SITE(73990)); (num(t111266) * num(get(o_52687, NM(114), SITE(73991)))); })); }); Value L3_52693 = add(Value((num(({ Value t111268 = get(q2_52688, NM(58), SITE(73992)); add(t111268, get(o_52687, NM(58), SITE(73993))); })) / 2.0)), pad3_52690);
if ((std::fabs(u_52692) < 0.05)) {
return (less(Value(std::fabs(d_52691)), L3_52693, 0) ? listed({Value(0.0), W8_52689}) : null);
}
Value a2_52694 = Value((((-num(L3_52693)) - d_52691) / u_52692)); Value b_52695 = Value(((num(L3_52693) - d_52691) / u_52692));
if (({ Value t111269 = a2_52694; less(t111269, b_52695, 1); })) {
(void)({ const Value t111270 = listed({b_52695, a2_52694}); const Value t111271 = listOf(t111270); a2_52694 = element(t111271, 0.0); b_52695 = element(t111271, 1.0); t111270; });
}
return ((less(b_52695, Value(0.0), 0) || less(a2_52694, W8_52689, 1)) ? null : listed({Value(Jmax(0.0, num(a2_52694))), Value(Jmin(num(W8_52689), num(b_52695)))}));
}
// isMassif 24564
Value w8036(const Call& c) { (void)c;     Value land_53717 = c[0]; Value z_53718 = c[1]; 
return ({ Value t114536; t114536 = element(({ const Value t114537 = get(land_53717, NM(610), SITE(77693)); if (t114537.none()) goto L114535; get(t114537, NM(611), SITE(77694)); }), z_53718); L114535: t114536; });
}
// selfie 24998
Value w8122(const Call& c) { Globals& G = *now_; (void)c;     Value t_53835 = c[0]; 
return made(SHAPE(1367), {listed({Value(0.5), Value(0.24)}), G.E_860, Value(((-0.12) + (0.08 * num(({ const Value t114729[] = {Value((num(t_53835) * 2.0))}; call(G.sin2_846, undefined, t114729, uint32_t(1)); })))))});
}
// g 29164
Value w8243(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value H6_54226 = c.fn->held_()[0]; const Value X_54218 = c.fn->held_()[1]; const Value side7_54219 = c.fn->held_()[2];  Value z_54231 = c[0]; 
return Value((num(H6_54226) - num(({ const Value t115392 = self; ({ const Value t115393[] = {X_54218, z_54231, side7_54219}; invoke(t115392, NM(364), SITE(78031), t115393, uint32_t(3)); }); }))));
}
// gap 30587
Value w8391(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_54729 = c[0]; Value U2_54730 = c[1]; 
Value y_54731 = ({ const Value t116890[] = {Value(({ Value t116891 = get(g_54729, NM(77), SITE(79194)); (num(t116891) - num(get(get(self, NM(110), SITE(79195)), NM(77), SITE(79196)))); })), U2_54730}; call(G.lat_1007, undefined, t116890, uint32_t(2)); });
for (Walk t116892(({ Arr* t116893 = array(2); spread(t116893, get(self, NM(183), SITE(79197))); t116893->push(get(self, NM(846), SITE(79198))); Value{t116893}; })); t116892.next();) { Value o_54732 = t116892.now();
if (truthy(({ const Value t116897 = ({ const Value t116895 = ({ const Value t116894 = o_54732; !truthy(t116894) ? t116894 : Value(!equal(o_54732, g_54729)); }); !truthy(t116895) ? t116895 : Value((std::fabs(num(get(o_54732, NM(167), SITE(79199)))) > 0.4)); }); !truthy(t116897) ? t116897 : Value(({ Value t116896 = get(o_54732, NM(77), SITE(79200)); less(t116896, add(get(g_54729, NM(77), SITE(79201)), Value(1.0)), 0); })); }))) {
{
double w_54733 = ((num(({ Value t116900 = ({ const Value t116898[] = {o_54732}; call(G.width_1013, undefined, t116898, uint32_t(1)); }); add(t116900, ({ const Value t116899[] = {g_54729}; call(G.width_1013, undefined, t116899, uint32_t(1)); })); })) / 2.0) + 0.3); Value oy_54734 = ({ const Value t116901[] = {Value(({ Value t116902 = get(o_54732, NM(77), SITE(79202)); (num(t116902) - num(get(get(self, NM(110), SITE(79203)), NM(77), SITE(79204)))); })), get(o_54732, NM(854), SITE(79205))}; call(G.lat_1007, undefined, t116901, uint32_t(2)); });
if (truthy(({ const Value t116912 = ({ const bool t116907 = (std::fabs((num(oy_54734) - num(y_54731))) < w_54733); t116907 ? Value(t116907) : ({ const Value t116906 = get(o_54732, NM(504), SITE(79206)); !truthy(t116906) ? t116906 : Value((std::fabs((num(({ const Value t116903[] = {Value(({ Value t116904 = get(g_54729, NM(77), SITE(79207)); (num(t116904) - num(get(get(self, NM(110), SITE(79208)), NM(77), SITE(79209)))); })), ({ Value t116905 = G.YARD_1002; element(t116905, get(o_54732, NM(504), SITE(79210))); })}; call(G.lat_1007, undefined, t116903, uint32_t(2)); })) - num(y_54731))) < w_54733)); }); }); !truthy(t116912) ? t116912 : Value(({ double t116911 = ({ double t116910 = ({ Value t116908 = get(g_54729, NM(77), SITE(79211)); (num(t116908) - num(get(o_54732, NM(77), SITE(79212)))); }); (t116910 - (num(({ Value t116909 = get(g_54729, NM(58), SITE(79213)); add(t116909, get(o_54732, NM(58), SITE(79214))); })) / 2.0)); }); (t116911 < ((num(get(o_54732, NM(167), SITE(79215))) * 3.2) + 2.0)); })); }))) {
return Value(false);
}
}
}
}
return Value(true);
}
// function 30745
Value w8399(const Call& c) { (void)c;   const double gone2_54799 = num(c.fn->held_()[0]);  Value e_54800 = c[0]; 
return Value(less(get(e_54800, NM(53), SITE(79625)), Value((gone2_54799 - 0.4)), 1));
}
// function 35693
static Sleeper g8510(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_55142 = c[0]; 
Value a2_55143 = ({ const Value t118815 = S37_55142; ({ const Value t118816[] = {({ const Value t118817 = S37_55142; ({ const Value t118818[] = {TX(718), TX(672), TX(886)}; invoke(t118817, NM(919), SITE(80805), t118818, uint32_t(3)); }); }), ({ const Value t118819 = S37_55142; ({ const Value t118820[] = {TX(12), TX(9)}; invoke(t118819, NM(919), SITE(80806), t118820, uint32_t(2)); }); })}; invoke(t118815, NM(920), SITE(80807), t118816, uint32_t(2)); }); }); Value b_55144 = ({ const Value t118821 = S37_55142; ({ const Value t118822[] = {TX(1226), add(get(S37_55142, NM(7), SITE(80808)), Value(0.6)), add(get(S37_55142, NM(108), SITE(80809)), Value(0.05))}; invoke(t118821, NM(927), SITE(80810), t118822, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t118823 = a2_55143; ({ const Value t118824[] = {get(S37_55142, NM(7), SITE(80811)), get(S37_55142, NM(108), SITE(80812))}; invoke(t118823, NM(918), SITE(80813), t118824, uint32_t(2)); }); })});
(void)({ const Value t118825 = S37_55142; ({ const Value t118826[] = {TX(2101), Value((-20.0)), a2_55143}; invoke(t118825, NM(902), SITE(80814), t118826, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t118827 = a2_55143; ({ const Value t118828[] = {TX(1115), Value(6.0), made(SHAPE(183), {Value(1.0)})}; invoke(t118827, NM(922), SITE(80815), t118828, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t118829 = a2_55143; ({ const Value t118830[] = {TX(762), Value(2.0)}; invoke(t118829, NM(922), SITE(80816), t118830, uint32_t(2)); }); })});
(void)({ const Value t118831 = S37_55142; ({ const Value t118832[] = {TX(2101), Value((-20.0)), a2_55143}; invoke(t118831, NM(902), SITE(80817), t118832, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t118833 = a2_55143; ({ const Value t118834[] = {TX(1115), Value(5.0), made(SHAPE(183), {Value(1.0)})}; invoke(t118833, NM(922), SITE(80818), t118834, uint32_t(3)); }); })});
if (truthy(({ const Value t118835 = S37_55142; ({ const Value t118836[] = {Value(0.12)}; invoke(t118835, NM(221), SITE(80819), t118836, uint32_t(1)); }); }))) {
{
(void)({ const Value t118837 = S37_55142; ({ const Value t118838[] = {TX(6738), Value((-8.0)), a2_55143}; invoke(t118837, NM(902), SITE(80820), t118838, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t118839 = a2_55143; ({ const Value t118840[] = {TX(926), Value(3.0)}; invoke(t118839, NM(922), SITE(80821), t118840, uint32_t(2)); }); })});
}
}
(void)({ const Value t118841 = S37_55142; ({ const Value t118842[] = {({ const Value t118843 = Value(function(w8511, "", 0, {a2_55143, b_55144}, 0)); call(t118843, undefined, nullptr, uint32_t(0)); })}; invoke(t118841, NM(317), SITE(80822), t118842, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t118844 = a2_55143; invoke(t118844, NM(924), SITE(80823), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w8510(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8510(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 35827
Value w8518(const Call& c) { (void)c;   const Value S37_55163 = c.fn->held_()[0];  Value a2_55165 = c[0]; Value i_55166 = c[1]; 
return ({ const Value t119111 = a2_55165; ({ const Value t119112[] = {Value(({ double t119113 = (num(get(S37_55163, NM(7), SITE(81005))) - 0.8); (t119113 + (num(i_55166) * 1.6)); })), get(S37_55163, NM(108), SITE(81006))}; invoke(t119111, NM(918), SITE(81007), t119112, uint32_t(2)); }); });
}
// function 35967
Value w8534(const Call& c) { (void)c;     Value a2_55208 = c[0]; 
return Value(({ const double t119436 = 1.0; set(a2_55208, NM(114), Value(t119436), SITE(81222)); t119436; }));
}
// q2 37339
Value w8616(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value l_55485 = c[0]; 
return element(l_55485, double(i32(({ Value t120718 = ({ const Value t120717 = self; invoke(t120717, NM(126), SITE(82200), nullptr, uint32_t(0)); }); (num(t120718) * num(lengthOf(l_55485, SITE(82201)))); })) | i32(0.0)));
}
// function 37766
Value w8673(const Call& c) { (void)c;     Value a2_55653 = c[0]; 
return Value((((!truthy(get(a2_55653, NM(936), SITE(82773))) && !truthy(get(a2_55653, NM(952), SITE(82774)))) && !truthy(get(a2_55653, NM(431), SITE(82775)))) && !truthy(get(a2_55653, NM(928), SITE(82776)))));
}
// function 37874
Value w8704(const Call& c) { (void)c;   const Value like_55710 = c.fn->held_()[0];  Value a2_55726 = c[0]; Value b_55727 = c[1]; 
return Value(({ Value t121531 = ({ const Value t121529[] = {a2_55726}; call(like_55710, undefined, t121529, uint32_t(1)); }); (num(t121531) - num(({ const Value t121530[] = {b_55727}; call(like_55710, undefined, t121530, uint32_t(1)); }))); }));
}
// packet 38197
Value w8763(const Call& c) { Globals& G = *now_; (void)c;     Value K_55954 = c[0]; Value a2_55955 = c[1]; Value x_55956 = c[2]; Value y_55957 = c[3]; Value m3_55958 = c[4]; Value t_55959 = c[5]; Value line8_55960 = c[6]; 
Value P14_55961 = ({ const Value t122001[] = {K_55954, a2_55955, x_55956, y_55957, m3_55958, line8_55960}; call(G.pen2_1186, undefined, t122001, uint32_t(6)); });
(void)({ const Value t122002 = P14_55961; ({ const Value t122003[] = {Value((-0.05)), Value(0.0), Value(0.1), Value(0.15), ({ const Value t122004[] = {({ const Value t122005 = get(a2_55955, NM(149), SITE(83382)); truthy(t122005) ? t122005 : TX(1272); })}; call(t_55959, undefined, t122004, uint32_t(1)); })}; invoke(t122002, NM(82), SITE(83383), t122003, uint32_t(5)); }); });
(void)({ const Value t122006 = P14_55961; ({ const Value t122007[] = {Value((-0.05)), Value(0.05), Value(0.1), Value(0.04), ({ const Value t122008[] = {TX(339)}; call(t_55959, undefined, t122008, uint32_t(1)); }), Value(false)}; invoke(t122006, NM(82), SITE(83384), t122007, uint32_t(6)); }); });
(void)({ const Value t122009 = P14_55961; ({ const Value t122010[] = {listed({listed({Value(0.01), Value(0.15)}), listed({Value(0.02), Value(0.24)}), listed({Value(0.06), Value(0.26)})}), ({ const Value t122011[] = {TX(339)}; call(t_55959, undefined, t122011, uint32_t(1)); }), Value(0.014)}; invoke(t122009, NM(48), SITE(83385), t122010, uint32_t(3)); }); });
return undefined;
}
// bucket 38340
Value w8793(const Call& c) { Globals& G = *now_; (void)c;     Value K_56203 = c[0]; Value a2_56204 = c[1]; Value x_56205 = c[2]; Value y_56206 = c[3]; Value m3_56207 = c[4]; Value t_56208 = c[5]; Value line8_56209 = c[6]; 
return ({ const Value t122273 = ({ const Value t122272[] = {K_56203, a2_56204, x_56205, y_56206, m3_56207, line8_56209}; call(G.pen2_1186, undefined, t122272, uint32_t(6)); }); ({ const Value t122274[] = {listed({listed({Value((-0.16)), Value(0.3)}), listed({Value(0.16), Value(0.3)}), listed({Value(0.12), Value(0.0)}), listed({Value((-0.12)), Value(0.0)})}), ({ const Value t122275[] = {({ const Value t122276 = get(a2_56204, NM(149), SITE(83486)); truthy(t122276) ? t122276 : TX(365); })}; call(t_56208, undefined, t122275, uint32_t(1)); })}; invoke(t122273, NM(278), SITE(83487), t122274, uint32_t(2)); }); });
}
// step 39798
Value w8865(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t123439 = c[0]; needObject(t123439); Value s2_56662 = get(t123439, NM(77), SITE(84315)); Value v_56663 = get(t123439, NM(167), SITE(84316)); Value time_56664 = get(t123439, NM(123), SITE(84317)); Value t123440 = get(t123439, NM(58), SITE(84318)); if (t123440.undef()) t123440 = Value(4.6); Value len2_56665 = t123440; Value t123441 = get(t123439, NM(203), SITE(84319)); if (t123441.undef()) t123441 = Value(0.0); Value dark5_56666 = t123441; Value here3_56667 = get(t123439, NM(120), SITE(84320)); Value doy_56668 = get(t123439, NM(333), SITE(84321)); Value t123442 = get(t123439, NM(1391), SITE(84322)); if (t123442.undef()) t123442 = Value(array()); Value cars6_56669 = t123442; Value t123443 = get(t123439, NM(1334), SITE(84323)); if (t123443.undef()) t123443 = Value((-99.0)); Value alarm_56670 = t123443; Value t123444 = get(t123439, NM(479), SITE(84324)); if (t123444.undef()) t123444 = Value(false); Value over21_56671 = t123444; 
(void)({ const Value t123445 = over21_56671; set(self, NM(479), t123445, SITE(84325)); t123445; });
Value dt_56672 = (looseEqual(get(self, NM(122), SITE(84327)), null) ? Value(0.0) : ({ const Value t123446[] = {Value((num(time_56664) - num(get(self, NM(122), SITE(84326))))), Value(0.0), Value(0.25)}; call(G.clamp4_222, undefined, t123446, uint32_t(3)); })); bool jump_56673 = (looseEqual(get(self, NM(122), SITE(84328)), null) || (std::fabs((num(s2_56662) - num(get(self, NM(77), SITE(84329))))) > 400.0));
(void)({ const Value t123447 = time_56664; set(self, NM(122), t123447, SITE(84330)); t123447; });
(void)({ const Value t123448 = s2_56662; set(self, NM(77), t123448, SITE(84331)); t123448; });
(void)({ const Value t123449 = v_56663; set(self, NM(167), t123449, SITE(84332)); t123449; });
(void)({ const Value t123450 = dark5_56666; set(self, NM(203), t123450, SITE(84333)); t123450; });
(void)({ const Value t123451 = here3_56667; set(self, NM(120), t123451, SITE(84334)); t123451; });
(void)({ const Value t123452 = doy_56668; set(self, NM(333), t123452, SITE(84335)); t123452; });
if (!truthy(get(get(get(self, NM(4), SITE(84336)), NM(78), SITE(84337)), NM(2730), SITE(84338)))) {
return undefined;
}
Value R3_56674 = get(self, NM(198), SITE(84339)); double a2_56675 = std::floor(({ double t123453 = (num(s2_56662) - 900.0); (t123453 / G.CELL6_1211); })); double b_56676 = std::floor(({ Value t123454 = add(s2_56662, R3_56674); (num(t123454) / G.CELL6_1211); }));
{ double n3_56677 = a2_56675;
for (; (n3_56677 <= b_56676); (n3_56677 = (n3_56677 + 1.0))) {
{
Value p_56678 = ({ const Value t123456 = self; ({ const Value t123457[] = {Value(n3_56677)}; invoke(t123456, NM(826), SITE(84340), t123457, uint32_t(1)); }); });
if (truthy(({ const Value t123463 = ({ const bool t123460 = !truthy(p_56678); t123460 ? Value(t123460) : ({ const Value t123458 = get(self, NM(790), SITE(84341)); ({ const Value t123459[] = {Value(n3_56677)}; invoke(t123458, NM(57), SITE(84342), t123459, uint32_t(1)); }); }); }); truthy(t123463) ? t123463 : ({ const Value t123461 = get(self, NM(860), SITE(84343)); ({ const Value t123462[] = {Value(n3_56677)}; invoke(t123461, NM(57), SITE(84344), t123462, uint32_t(1)); }); }); }))) {
continue;
}
double d_56679 = (num(get(p_56678, NM(77), SITE(84345))) - num(s2_56662));
if ((less(Value(d_56679), R3_56674, 1) || ((d_56679 < (-60.0)) && !jump_56673))) {
continue;
}
if ((d_56679 < Jmin(400.0, (num(R3_56674) * 0.6)))) {
{
(void)({ const Value t123464 = get(self, NM(860), SITE(84346)); ({ const Value t123465[] = {Value(n3_56677), Value(1.0)}; invoke(t123464, NM(179), SITE(84347), t123465, uint32_t(2)); }); });
continue;
}
}
Value g_56680 = ({ const Value t123466 = self; ({ const Value t123467[] = {p_56678}; invoke(t123466, NM(1188), SITE(84348), t123467, uint32_t(1)); }); });
if (truthy(g_56680)) {
(void)({ const Value t123468 = get(self, NM(790), SITE(84349)); ({ const Value t123469[] = {Value(n3_56677), g_56680}; invoke(t123468, NM(179), SITE(84350), t123469, uint32_t(2)); }); });
} else {
(void)({ const Value t123470 = get(self, NM(860), SITE(84351)); ({ const Value t123471[] = {Value(n3_56677), Value(1.0)}; invoke(t123470, NM(179), SITE(84352), t123471, uint32_t(2)); }); });
}
}
} }
for (Walk t123472(({ const Value t123473 = get(self, NM(860), SITE(84353)); invoke(t123473, NM(442), SITE(84354), nullptr, uint32_t(0)); })); t123472.next();) { Value n3_56681 = t123472.now();
if (({ double t123475 = std::fabs((({ Value t123474 = add(n3_56681, Value(0.5)); (num(t123474) * G.CELL6_1211); }) - num(s2_56662))); (t123475 > (G.CELL6_1211 * 1.5)); })) {
(void)({ const Value t123476 = get(self, NM(860), SITE(84355)); ({ const Value t123477[] = {n3_56681}; invoke(t123476, NM(496), SITE(84356), t123477, uint32_t(1)); }); });
}
}
for (Walk t123478(get(self, NM(790), SITE(84357))); t123478.next();) { const Value t123479 = listOf(t123478.now()); Value n3_56682 = element(t123479, 0.0); Value g_56683 = element(t123479, 1.0);
{
if (({ double t123480 = std::fabs((num(get(g_56683, NM(77), SITE(84358))) - num(s2_56662))); less(Value(t123480), add(R3_56674, Value(900.0)), 1); })) {
{
(void)({ const Value t123481 = get(self, NM(790), SITE(84359)); ({ const Value t123482[] = {n3_56682}; invoke(t123481, NM(496), SITE(84360), t123482, uint32_t(1)); }); });
continue;
}
}
(void)({ const Value t123483 = self; ({ const Value t123484[] = {g_56683, dt_56672, s2_56662, v_56663, len2_56665, cars6_56669, Value(((num(time_56664) - num(alarm_56670)) < 4.0))}; invoke(t123483, NM(1447), SITE(84361), t123484, uint32_t(7)); }); });
}
}
return undefined;
}
// bezierCurveTo 44545
Value w8955(const Call& c) { (void)c;   Box* ox_57083 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* oy_57084 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value p_57079 = c.fn->held_()[2]; const Value B12_57081 = c.fn->held_()[3]; const Value P14_57082 = c.fn->held_()[4];  Value a3_57104 = c[0]; Value b2_57105 = c[1]; Value c2_57106 = c[2]; Value d_57107 = c[3]; Value x_57108 = c[4]; Value y_57109 = c[5]; 
(void)({ Value t124300 = add(x_57108, ox_57083->v); f8952(t124300, add(y_57109, oy_57084->v), B12_57081, P14_57082); });
(void)({ const Value t124301 = p_57079; ({ const Value t124302[] = {add(a3_57104, ox_57083->v), add(b2_57105, oy_57084->v), add(c2_57106, ox_57083->v), add(d_57107, oy_57084->v), add(x_57108, ox_57083->v), add(y_57109, oy_57084->v)}; invoke(t124301, NM(213), SITE(84865), t124302, uint32_t(6)); }); });
return undefined;
}
// panes2 44746
Value w8971(const Call& c) { Globals& G = *now_; (void)c;     Value i_57148 = c[0]; 
return (truthy(get(element(G.D3_1293, i_57148), NM(266), SITE(84944))) ? made(SHAPE(1500), {get(f1613(i_57148), NM(266), SITE(84940)), Value(function(w8972, "one", 1, {i_57148}, 2)), ({ const Value t124391 = ({ const Value t124389 = Value(array()); ({ const Value t124390[] = {get(element(G.D3_1293, i_57148), NM(266), SITE(84941))}; invoke(t124389, NM(386), SITE(84942), t124390, uint32_t(1)); }); }); ({ const Value t124392[] = {Value(function(w8974, "", 1, {}, 2))}; invoke(t124391, NM(16), SITE(84943), t124392, uint32_t(1)); }); })}) : null);
}
// skids 46550
Value w9169(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value j_57575 = c[0]; Value S03_57576 = c[1]; Value K_57577 = c[2]; Value throwN_57578 = c[3]; Value on13_57579 = c[4]; Value line8_57580 = c[5]; Value someLane_57581 = c[6]; 
(void)({ const Value t125269[] = {get(K_57577, NM(2865), SITE(85372)), Value(10.0), Value(function(w9170, "", 1, {S03_57576, someLane_57581, on13_57579, line8_57580, self}, 2))}; call(throwN_57578, undefined, t125269, uint32_t(3)); });
return undefined;
}
// earth 46603
Value w9175(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value j_57639 = c[0]; Value S03_57640 = c[1]; Value k_57641 = c[2]; Value throwN_57642 = c[3]; Value area5_57643 = c[4]; Value line8_57644 = c[5]; Value near13_57645 = c[6]; Value far7_57646 = c[7]; 
Value dirt2_57647 = Value(function(w9176, "dirt2", 1, {self}, 2));
(void)({ const Value t125364[] = {Value(1.1), Value(0.0), Value(function(w9177, "", 1, {S03_57640, dirt2_57647, area5_57643, j_57639, self}, 2))}; call(throwN_57642, undefined, t125364, uint32_t(3)); });
(void)({ const Value t125365[] = {Value(0.32), Value(1.0), Value(function(w9178, "", 1, {S03_57640, dirt2_57647, j_57639, line8_57644, self}, 2))}; call(throwN_57642, undefined, t125365, uint32_t(3)); });
(void)({ const Value t125366[] = {Value(1.6), Value(2.0), Value(function(w9179, "", 2, {S03_57640, near13_57645, far7_57646, dirt2_57647, area5_57643, j_57639, self}, 2))}; call(throwN_57642, undefined, t125366, uint32_t(3)); });
(void)({ const Value t125367[] = {Value(0.7), Value(3.0), Value(function(w9180, "", 1, {S03_57640, j_57639, dirt2_57647, area5_57643, self}, 2))}; call(throwN_57642, undefined, t125367, uint32_t(3)); });
return undefined;
}
// cas 46945
Value w9212(const Call& c) { Globals& G = *now_; (void)c;     Value W8_57824 = c[0]; Value seed2_57825 = c[1]; Value r_57826 = c[2]; 
Value l_57827 = Value(array()); double foot8_57828 = 0.16;
double at14_57829 = (num(W8_57824) * num(({ const Value t125630[] = {Value(0.05), Value(0.12)}; call(r_57826, undefined, t125630, uint32_t(2)); })));
while (({ double t125631 = at14_57829; (t125631 < (num(W8_57824) * 0.9)); })) {
{
double g_57830 = ({ double t125634 = Jpow(num(({ const Value t125632[] = {Value(0.35), Value(1.5)}; call(r_57826, undefined, t125632, uint32_t(2)); })), 1.3); Jmin(t125634, ({ double t125633 = (num(W8_57824) * 0.93); (t125633 - at14_57829); })); }); Value k_57831 = ({ const Value t125635[] = {Value(0.45), Value(1.0)}; call(r_57826, undefined, t125635, uint32_t(2)); }); Value up6_57832 = ({ const Value t125636[] = {Value((-0.03)), Value(0.16)}; call(r_57826, undefined, t125636, uint32_t(2)); });
if ((g_57830 < 0.16)) {
break;
}
(void)({ const Value t125637[] = {l_57827, r_57826, Value(at14_57829), Value((at14_57829 + g_57830)), add(Value(foot8_57828), up6_57832), Value(({ Value t125639 = ({ const Value t125638[] = {Value(0.15), Value(0.24)}; call(r_57826, undefined, t125638, uint32_t(2)); }); (num(t125639) * (0.7 + (0.4 * num(k_57831)))); })), Value((std::ceil((g_57830 * 8.0)) + 3.0))}; call(G.bank2_1388, undefined, t125637, uint32_t(7)); });
double n3_57833 = (1.0 + double(i32((g_57830 * num(({ const Value t125640[] = {Value(1.0), Value(2.4)}; call(r_57826, undefined, t125640, uint32_t(2)); })))) | i32(0.0)));
{ double i_57834 = 0.0;
for (; (i_57834 < n3_57833); (i_57834 = (i_57834 + 1.0))) {
{
double x_57835 = ({ double t125645 = at14_57829; (t125645 + (g_57830 * num(({ const Value t125642[] = {Value((num(({ double t125644 = i_57834; add(Value(t125644), ({ const Value t125643[] = {Value(0.2), Value(0.8)}; call(r_57826, undefined, t125643, uint32_t(2)); })); })) / n3_57833)), Value(0.12), Value(0.88)}; call(G.clamp4_222, undefined, t125642, uint32_t(3)); })))); }); double t_57836 = (Jpow(num(({ const Value t125646[] = {Value(0.2), Value(0.62)}; call(r_57826, undefined, t125646, uint32_t(2)); })), 1.2) * num(k_57831)); double wa_57837 = Jmin((g_57830 * 0.42), num(({ Value t125649 = ({ const Value t125647[] = {Value(0.09), Value(0.16)}; call(r_57826, undefined, t125647, uint32_t(2)); }); add(t125649, Value((t_57836 * num(({ const Value t125648[] = {Value(0.14), Value(0.26)}; call(r_57826, undefined, t125648, uint32_t(2)); }))))); })));
(void)({ Value t125653 = ({ const Value t125650[] = {W8_57824, Value(x_57835), Value(wa_57837)}; call(G.within2_1387, undefined, t125650, uint32_t(3)); }); Value t125654 = add(Value(foot8_57828), up6_57832); Value t125655 = ({ const Value t125651[] = {Value(1.8), Value(3.2)}; call(r_57826, undefined, t125651, uint32_t(2)); }); f1705(l_57827, r_57826, t125653, t125654, Value(t_57836), wa_57837, t125655, ({ const Value t125652[] = {Value((-0.34)), Value((-0.05))}; call(r_57826, undefined, t125652, uint32_t(2)); }), undefined); });
}
} }
if (less(call(r_57826, undefined, nullptr, uint32_t(0)), Value(0.5), 0)) {
(void)({ const Value t125656 = l_57827; ({ const Value t125657[] = {listed({({ double t125659 = (at14_57829 + g_57830); add(Value(t125659), ({ const Value t125658[] = {Value(0.03), Value(0.1)}; call(r_57826, undefined, t125658, uint32_t(2)); })); }), ({ Value t125661 = add(Value(foot8_57828), up6_57832); add(t125661, ({ const Value t125660[] = {Value(0.02), Value(0.12)}; call(r_57826, undefined, t125660, uint32_t(2)); })); }), Value(0.0), ({ const Value t125662[] = {Value(0.02), Value(0.04)}; call(r_57826, undefined, t125662, uint32_t(2)); })})}; invoke(t125656, NM(2), SITE(85468), t125657, uint32_t(1)); }); });
}
(void)(at14_57829 = ({ double t125664 = at14_57829; (t125664 + (g_57830 + Jpow(num(({ const Value t125663[] = {Value(0.05), Value(0.7)}; call(r_57826, undefined, t125663, uint32_t(2)); })), 1.4))); }));
}
}
return listed({l_57827, made(SHAPE(1522), {Value(3.0), Value(6.0), Value(0.012), Value(0.06), Value(1.3)}), made(SHAPE(1523), {Value(0.12), Value(0.6), Value(0.42), Value(0.5), Value(0.5), Value(0.05)})});
}
// function 48034
Value w9284(const Call& c) { (void)c;     Value __58428 = c[0]; Value i_58429 = c[1]; 
return Value((Jmod(num(i_58429), 32.0) == 0.0));
}
// yAt 50044
Value f9413(Value h4_59111, Value K_59078, Value G16_59089, Value z_59087) { 
return ({ const Value t129131 = K_59078; ({ const Value t129132[] = {add(G16_59089, h4_59111), z_59087}; invoke(t129131, NM(297), SITE(88014), t129132, uint32_t(2)); }); });
}
// between 50292
Value w9433(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_59242 = c[0]; Value was_59243 = c[1]; Value z_59244 = c[2]; 
if (less(get(get(K_59242, NM(120), SITE(88215)), NM(184), SITE(88216)), Value(1800.0), 0)) {
{
for (Walk t129361(listed({Value(700.0), Value(150.0)})); t129361.next();) { Value q2_59246 = t129361.now();
if ((less(was_59243, q2_59246, 3) && less(z_59244, q2_59246, 0))) {
(void)({ const Value t129362 = self; ({ const Value t129363[] = {K_59242, q2_59246}; invoke(t129362, NM(2935), SITE(88217), t129363, uint32_t(2)); }); });
}
}
}
}
Value t_59245 = get(get(self, NM(770), SITE(88218)), NM(2893), SITE(88219));
if (truthy(({ const Value t129365 = ({ const Value t129364 = t_59245; !truthy(t129364) ? t129364 : Value(less(was_59243, get(t_59245, NM(108), SITE(88220)), 3)); }); !truthy(t129365) ? t129365 : Value(less(z_59244, get(t_59245, NM(108), SITE(88221)), 0)); }))) {
(void)({ const Value t129366 = get(self, NM(1041), SITE(88222)); ({ const Value t129367[] = {K_59242}; invoke(t129366, NM(2890), SITE(88223), t129367, uint32_t(1)); }); });
}
(void)f1740(K_59242, was_59243, z_59244);
return undefined;
}
// herd 50315
Value w9437(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_59257 = c[0]; 
return ({ const Value t129383 = get(self, NM(1041), SITE(88243)); ({ const Value t129384[] = {o_59257}; invoke(t129383, NM(1447), SITE(88244), t129384, uint32_t(1)); }); });
}
// sky_ 50803
Value w9473(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_59706 = c[0]; 
const Value t130236 = K_59706; needObject(t130236); Value box10_59707 = get(t130236, NM(82), SITE(89006)); Value f3_59708 = get(t130236, NM(181), SITE(89007)); Value dz_59709 = get(t130236, NM(285), SITE(89008)); Value PX_59710 = get(t130236, NM(296), SITE(89009)); Value PY_59711 = get(t130236, NM(297), SITE(89010)); Value here3_59712 = get(t130236, NM(120), SITE(89011)); double E2_59713 = 26.0; Value own8_59714 = get(get(K_59706, NM(121), SITE(89012)), NM(77), SITE(89013)); Value g_59715 = ({ const Value t130237 = get(here3_59712, NM(391), SITE(89014)); truthy(t130237) ? t130237 : Value(0.0); }); Value c0_59716 = ({ const Value t130238[] = {get(K_59706, NM(77), SITE(89015)), Value(1.0)}; call(PX_59710, undefined, t130238, uint32_t(2)); }); Value o_59720 = made(SHAPE(1563), {Value(0.0), Value(0.0), Value(0.0)});

return made(SHAPE(1564), {Value(function(w9478, "more", 1, {box10_59707, f3_59708, Value(E2_59713)}, 2)), Value(function(w9479, "at", 6, {f3_59708, dz_59709, o_59720, PX_59710, box10_59707, PY_59711, here3_59712, g_59715, own8_59714, Value(E2_59713), K_59706, c0_59716, self}, 2))});
}
// pieces 52873
Value w9674(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_60703 = c[0]; 
if (!truthy(lengthOf(get(self, NM(183), SITE(90334)), SITE(90335)))) {
return Value(array());
}
const Value t132345 = K_60703; needObject(t132345); Value box10_60704 = get(t132345, NM(82), SITE(90336)); Value right_60705 = get(t132345, NM(300), SITE(90337)); Value PX_60706 = get(t132345, NM(296), SITE(90338)); Value PY_60707 = get(t132345, NM(297), SITE(90339)); Value world_60708 = get(t132345, NM(119), SITE(90340)); Value f3_60709 = get(t132345, NM(181), SITE(90341)); Value dz_60710 = get(t132345, NM(285), SITE(90342)); Value css12_60711 = get(t132345, NM(233), SITE(90343)); Value mixc16_60712 = get(t132345, NM(234), SITE(90344)); Value L3_60713 = get(t132345, NM(171), SITE(90345)); Value c2_60714 = get(t132345, NM(128), SITE(90346)); Value WHITE32_60715 = get(t132345, NM(1023), SITE(90347)); Value BLACK22_60716 = get(t132345, NM(1024), SITE(90348)); Value H6_60717 = get(world_60708, NM(40), SITE(90349)); Value rows3_60718 = construct(global(NM(396), SITE(90350)), nullptr, uint32_t(0));
for (Walk t132346(get(self, NM(183), SITE(90351))); t132346.next();) { Value p_60719 = t132346.now();
{
double k_60720 = Jround((num(get(p_60719, NM(108), SITE(90352))) / 1.2));
(void)({ const Value t132354 = ({ const Value t132353 = ({ const Value t132347 = rows3_60718; ({ const Value t132348[] = {Value(k_60720)}; invoke(t132347, NM(176), SITE(90353), t132348, uint32_t(1)); }); }); truthy(t132353) ? t132353 : ({ const Value t132351 = ({ const Value t132349 = rows3_60718; ({ const Value t132350[] = {Value(k_60720), Value(array())}; invoke(t132349, NM(179), SITE(90354), t132350, uint32_t(2)); }); }); ({ const Value t132352[] = {Value(k_60720)}; invoke(t132351, NM(176), SITE(90355), t132352, uint32_t(1)); }); }); }); ({ const Value t132355[] = {p_60719}; invoke(t132354, NM(2), SITE(90356), t132355, uint32_t(1)); }); });
}
}
return ({ const Value t132357 = ({ Arr* t132356 = array(1); spread(t132356, rows3_60718); Value{t132356}; }); ({ const Value t132358[] = {Value(function(w9675, "", 1, {f3_60709, dz_60710, PX_60706, PY_60707, H6_60717, box10_60704, right_60705, c2_60714, css12_60711, mixc16_60712, K_60703, L3_60713, WHITE32_60715, BLACK22_60716}, 2))}; invoke(t132357, NM(16), SITE(90357), t132358, uint32_t(1)); }); });
}
// function 60160
Value w9891(const Call& c) { (void)c;   const Value K_62013 = c.fn->held_()[0]; const Value X_62016 = c.fn->held_()[1]; const Value i_62014 = c.fn->held_()[2]; const double dir_62015 = num(c.fn->held_()[3]);  const Value t135311 = listOf(c[0]); Value z_62019 = element(t135311, 0.0); Value h4_62020 = element(t135311, 1.0); 
return listed({z_62019, add(({ const Value t135312 = get(K_62013, NM(78), SITE(92177)); ({ const Value t135313[] = {f9890(z_62019, i_62014, dir_62015), z_62019}; invoke(t135312, NM(53), SITE(92178), t135313, uint32_t(2)); }); }), h4_62020)});
}
// lift 60168
Value w9893(const Call& c) { Globals& G = *now_; (void)c;     Value K_62028 = c[0]; Value i_62029 = c[1]; Value from3_62030 = c[2]; Value to_62031 = c[3]; 
const Value t135323 = K_62028; needObject(t135323); Value c2_62032 = get(t135323, NM(128), SITE(92180)); Value css12_62033 = get(t135323, NM(233), SITE(92181)); Value L3_62034 = get(t135323, NM(171), SITE(92182)); Value R3_62035 = ({ const Value t135324[] = {K_62028, i_62029}; call(G.ropeOf_1798, undefined, t135324, uint32_t(2)); }); Value cols_62036 = ({ const Value t135325 = K_62028; ({ const Value t135326[] = {({ const Value t135327 = K_62028; ({ const Value t135328[] = {({ const Value t135329 = get(K_62028, NM(171), SITE(92183)); ({ const Value t135330[] = {listed({Value(70.0), Value(76.0), Value(80.0)})}; invoke(t135329, NM(267), SITE(92184), t135330, uint32_t(1)); }); }), get(get(K_62028, NM(171), SITE(92185)), NM(78), SITE(92186)), Value((0.4 * num(get(get(K_62028, NM(171), SITE(92187)), NM(203), SITE(92188)))))}; invoke(t135327, NM(234), SITE(92189), t135328, uint32_t(3)); }); })}; invoke(t135325, NM(233), SITE(92190), t135326, uint32_t(1)); }); });
if ((({ double t135340 = ({ Value t135339 = ({ const Value t135331 = K_62028; ({ const Value t135332[] = {({ const Value t135333 = R3_62035; ({ const Value t135334[] = {to_62031}; invoke(t135333, NM(83), SITE(92191), t135334, uint32_t(1)); }); }), to_62031}; invoke(t135331, NM(296), SITE(92192), t135332, uint32_t(2)); }); }); Jmin(num(t135339), num(({ const Value t135335 = K_62028; ({ const Value t135336[] = {({ const Value t135337 = R3_62035; ({ const Value t135338[] = {from3_62030}; invoke(t135337, NM(83), SITE(92193), t135338, uint32_t(1)); }); }), from3_62030}; invoke(t135335, NM(296), SITE(92194), t135336, uint32_t(2)); }); }))); }); less(Value(t135340), add(get(K_62028, NM(300), SITE(92195)), Value(90.0)), 1); }) || ({ double t135350 = ({ Value t135349 = ({ const Value t135341 = K_62028; ({ const Value t135342[] = {({ const Value t135343 = R3_62035; ({ const Value t135344[] = {to_62031}; invoke(t135343, NM(83), SITE(92196), t135344, uint32_t(1)); }); }), to_62031}; invoke(t135341, NM(296), SITE(92197), t135342, uint32_t(2)); }); }); Jmax(num(t135349), num(({ const Value t135345 = K_62028; ({ const Value t135346[] = {({ const Value t135347 = R3_62035; ({ const Value t135348[] = {from3_62030}; invoke(t135347, NM(83), SITE(92198), t135348, uint32_t(1)); }); }), from3_62030}; invoke(t135345, NM(296), SITE(92199), t135346, uint32_t(2)); }); }))); }); (t135350 < (num(get(get(K_62028, NM(82), SITE(92200)), NM(7), SITE(92201))) - 90.0)); }))) {
return undefined;
}
for (Walk t135351(listed({Value(3.4), Value((-3.4))})); t135351.next();) { Value d_62038 = t135351.now();
{
(void)({ const Value t135352 = c2_62032; invoke(t135352, NM(159), SITE(92202), nullptr, uint32_t(0)); });
double n3_62039 = 22.0;
{ double e_62040 = 0.0;
for (; (e_62040 <= n3_62039); (e_62040 = (e_62040 + 1.0))) {
{
Value z_62041 = add(from3_62030, Value(({ double t135354 = (num(to_62031) - num(from3_62030)); (t135354 * Jpow((e_62040 / n3_62039), 1.6)); })));
(void)({ const Value t135355 = c2_62032; const Value t135356 = element(t135355, (truthy(e_62040) ? TX(102) : TX(103))); ({ const Value t135357[] = {({ const Value t135358 = K_62028; ({ const Value t135359[] = {add(({ const Value t135360 = R3_62035; ({ const Value t135361[] = {z_62041}; invoke(t135360, NM(83), SITE(92203), t135361, uint32_t(1)); }); }), d_62038), z_62041}; invoke(t135358, NM(296), SITE(92204), t135359, uint32_t(2)); }); }), ({ const Value t135362 = K_62028; ({ const Value t135363[] = {({ const Value t135364 = R3_62035; ({ const Value t135365[] = {z_62041}; invoke(t135364, NM(8), SITE(92205), t135365, uint32_t(1)); }); }), z_62041}; invoke(t135362, NM(297), SITE(92206), t135363, uint32_t(2)); }); })}; call(t135356, t135355, t135357, uint32_t(2)); }); });
}
} }
(void)({ const Value t135366 = cols_62036; set(c2_62032, NM(158), t135366, SITE(92207)); t135366; });
(void)({ const double t135367 = (less(from3_62030, Value(100.0), 0) ? 1.1 : 0.8); set(c2_62032, NM(162), Value(t135367), SITE(92208)); t135367; });
(void)({ const Value t135368 = c2_62032; invoke(t135368, NM(163), SITE(92209), nullptr, uint32_t(0)); });
}
}
Value draw4_62037 = Value(array());
for (Walk t135369(G.TOWERS_1797); t135369.next();) { const Value t135370 = listOf(t135369.now()); Value z_62042 = element(t135370, 0.0); Value h4_62043 = element(t135370, 1.0);
if ((less(z_62042, from3_62030, 3) && less(z_62042, to_62031, 0))) {
(void)({ const Value t135371 = draw4_62037; ({ const Value t135372[] = {listed({z_62042, Value(0.0), h4_62043})}; invoke(t135371, NM(2), SITE(92210), t135372, uint32_t(1)); }); });
}
}
if (((less(get(K_62028, NM(102), SITE(92211)), Value(7.6), 1) && less(get(K_62028, NM(102), SITE(92212)), Value(22.5), 0)) && less(get(get(K_62028, NM(120), SITE(92213)), NM(273), SITE(92214)), Value(19.0), 0))) {
{
double len2_62044 = 936.0; double gap3_62045 = 62.0; double go4_62046 = (num(get(K_62028, NM(123), SITE(92215))) * 5.0);
for (Walk t135373(listed({Value(1.0), Value((-1.0))})); t135373.next();) { Value d_62047 = t135373.now();
{ double e_62048 = 0.0;
for (; (e_62048 < std::ceil((len2_62044 / gap3_62045))); (e_62048 = (e_62048 + 1.0))) {
{
double u_62049 = Jmod((Jmod(({ double t135376 = ({ double t135375 = (e_62048 * gap3_62045); (t135375 + (go4_62046 * num(d_62047))); }); (t135376 + (less(d_62047, Value(0.0), 1) ? 0.0 : 31.0)); }), len2_62044) + len2_62044), len2_62044); double z_62050 = (4.0 + u_62049);
if (((less(Value(z_62050), from3_62030, 3) && less(Value(z_62050), to_62031, 0)) && (z_62050 > 11.0))) {
(void)({ const Value t135377 = draw4_62037; ({ const Value t135378[] = {listed({Value(z_62050), d_62047, Value(e_62048)})}; invoke(t135377, NM(2), SITE(92216), t135378, uint32_t(1)); }); });
}
}
} }
}
}
}
for (Walk t135379(({ const Value t135381 = draw4_62037; ({ const Value t135382[] = {Value(function(w9894, "", 2, {}, 2))}; invoke(t135381, NM(67), SITE(92217), t135382, uint32_t(1)); }); })); t135379.next();) { const Value t135380 = listOf(t135379.now()); Value z_62053 = element(t135380, 0.0); Value d_62054 = element(t135380, 1.0); Value e_62055 = element(t135380, 2.0);
{
double m3_62056 = ({ Value t135383 = get(K_62028, NM(181), SITE(92218)); (num(t135383) / num(add(z_62053, get(K_62028, NM(285), SITE(92219))))); }); Value mat5_62057 = ({ const Value t135384[] = {K_62028, Value(Jmax(num(z_62053), 60.0))}; call(G.matAt2_1786, undefined, t135384, uint32_t(2)); }); Value X_62058 = ({ Value t135387 = ({ const Value t135385 = R3_62035; ({ const Value t135386[] = {z_62053}; invoke(t135385, NM(83), SITE(92220), t135386, uint32_t(1)); }); }); add(t135387, Value((num(d_62054) * 3.4))); }); Value P14_62059 = f126(K_62028, made(SHAPE(33), {({ const Value t135388 = K_62028; ({ const Value t135389[] = {X_62058, z_62053}; invoke(t135388, NM(296), SITE(92221), t135389, uint32_t(2)); }); }), ({ const Value t135390 = K_62028; ({ const Value t135391[] = {(truthy(d_62054) ? ({ const Value t135392 = R3_62035; ({ const Value t135393[] = {z_62053}; invoke(t135392, NM(8), SITE(92222), t135393, uint32_t(1)); }); }) : ({ const Value t135394 = get(K_62028, NM(78), SITE(92223)); ({ const Value t135395[] = {X_62058, z_62053}; invoke(t135394, NM(53), SITE(92224), t135395, uint32_t(2)); }); })), z_62053}; invoke(t135390, NM(297), SITE(92225), t135391, uint32_t(2)); }); }), Value(m3_62056), mat5_62057, ({ const Value t135396[] = {({ const Value t135397 = K_62028; ({ const Value t135398[] = {get(K_62028, NM(48), SITE(92226)), get(L3_62034, NM(274), SITE(92227)), ({ const Value t135399 = K_62028; ({ const Value t135400[] = {Value(Jmax(num(z_62053), 60.0))}; invoke(t135399, NM(292), SITE(92228), t135400, uint32_t(1)); }); })}; invoke(t135397, NM(234), SITE(92229), t135398, uint32_t(3)); }); }), Value(0.7)}; call(css12_62033, undefined, t135396, uint32_t(2)); }), Value(function(w9895, "r", 1, {i_62029, e_62055}, 2))}), undefined);
if (!truthy(d_62054)) {
{
(void)({ const Value t135401 = P14_62059; ({ const Value t135402[] = {Value((-0.55)), Value((-1.0)), Value(1.1), add(e_62055, Value(1.0)), listed({Value(168.0), Value(174.0), Value(176.0)}), Value(0.8)}; invoke(t135401, NM(255), SITE(92230), t135402, uint32_t(6)); }); });
(void)({ const Value t135403 = P14_62059; ({ const Value t135404[] = {Value((-4.4)), Value((num(e_62055) - 0.5)), Value(8.8), Value(0.6), listed({Value(150.0), Value(156.0), Value(160.0)})}; invoke(t135403, NM(82), SITE(92231), t135404, uint32_t(5)); }); });
for (Walk t135405(listed({Value((-3.4)), Value(3.4)})); t135405.next();) { Value q3_62062 = t135405.now();
(void)({ const Value t135406 = P14_62059; ({ const Value t135407[] = {Value((num(q3_62062) - 1.1)), Value((num(e_62055) - 0.1)), Value(2.2), Value(0.45), listed({Value(70.0), Value(76.0), Value(80.0)})}; invoke(t135406, NM(82), SITE(92232), t135407, uint32_t(5)); }); });
}
(void)({ const Value t135408 = P14_62059; ({ const Value t135409[] = {Value(0.0), add(e_62055, Value(0.6)), Value(1.6), listed({Value(230.0), Value(70.0), Value(60.0)}), Value(0.5)}; invoke(t135408, NM(257), SITE(92233), t135409, uint32_t(5)); }); });
continue;
}
}
Value q2_62060 = ({ Value t135411 = G.TINT_1783; element(t135411, Jmod(num(({ Value t135410 = get(i_62029, NM(106), SITE(92234)); add(t135410, Value((truthy(Jmod(num(e_62055), 5.0)) ? 0.0 : 3.0))); })), 5.0)); });
(void)({ const Value t135412 = P14_62059; ({ const Value t135413[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value((-1.5))})})}), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(Jmax(1.0, (0.1 * m3_62056)))}; invoke(t135412, NM(246), SITE(92235), t135413, uint32_t(3)); }); });
(void)({ const Value t135414 = P14_62059; ({ const Value t135415[] = {listed({listed({Value((-0.95)), Value((-1.6))}), listed({Value((-1.15)), Value((-2.1))}), listed({Value((-1.15)), Value((-3.5))}), listed({Value((-0.9)), Value((-3.9))}), listed({Value(0.9), Value((-3.9))}), listed({Value(1.15), Value((-3.5))}), listed({Value(1.15), Value((-2.1))}), listed({Value(0.95), Value((-1.6))})}), q2_62060}; invoke(t135414, NM(245), SITE(92236), t135415, uint32_t(2)); }); });
(void)({ const Value t135416 = P14_62059; ({ const Value t135417[] = {listed({listed({Value((-1.02)), Value((-2.0))}), listed({Value((-1.02)), Value((-2.95))}), listed({Value(1.02), Value((-2.95))}), listed({Value(1.02), Value((-2.0))})}), ({ const Value t135418[] = {({ const Value t135419 = K_62028; ({ const Value t135420[] = {({ const Value t135421 = K_62028; ({ const Value t135422[] = {({ const Value t135423 = L3_62034; ({ const Value t135424[] = {listed({Value(72.0), Value(92.0), Value(104.0)})}; invoke(t135423, NM(267), SITE(92237), t135424, uint32_t(1)); }); }), get(L3_62034, NM(274), SITE(92238)), Value(0.3)}; invoke(t135421, NM(234), SITE(92239), t135422, uint32_t(3)); }); }), G.WARM4_394, Value((0.55 * num(({ const Value t135425 = L3_62034; ({ const Value t135426[] = {Value(0.4), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t135425, NM(101), SITE(92240), t135426, uint32_t(4)); }); }))))}; invoke(t135419, NM(234), SITE(92241), t135420, uint32_t(3)); }); })}; call(css12_62033, undefined, t135418, uint32_t(1)); })}; invoke(t135416, NM(245), SITE(92242), t135417, uint32_t(2)); }); });
if ((m3_62056 > 5.0)) {
{
{ double u_62063 = 0.0;
for (; (u_62063 < 3.0); (u_62063 = (u_62063 + 1.0))) {
if (less(({ const Value t135428[] = {get(i_62029, NM(106), SITE(92243)), e_62055, Value(u_62063)}; call(G.hash_226, undefined, t135428, uint32_t(3)); }), Value(0.8), 0)) {
{
(void)({ const Value t135429 = P14_62059; ({ const Value t135430[] = {Value(((-0.62) + (u_62063 * 0.6))), Value((-2.42)), Value(0.2), listed({Value(196.0), Value(160.0), Value(136.0)}), Value(false)}; invoke(t135429, NM(231), SITE(92244), t135430, uint32_t(5)); }); });
(void)({ const Value t135431 = P14_62059; ({ const Value t135432[] = {Value(((-0.84) + (u_62063 * 0.6))), Value((-2.95)), Value(0.46), Value(0.36), ({ Value t135434 = G.SUITS__1800; element(t135434, Jmod(({ double t135433 = (num(e_62055) * 3.0); (t135433 + u_62063); }), 6.0)); }), Value(false)}; invoke(t135431, NM(82), SITE(92245), t135432, uint32_t(6)); }); });
}
}
} }
(void)({ const Value t135435 = P14_62059; ({ const Value t135436[] = {listed({listed({listed({Value(0.0), Value((-2.0))}), listed({Value(0.0), Value((-3.8))})})}), get(P14_62059, NM(239), SITE(92246)), Value(1.0)}; invoke(t135435, NM(246), SITE(92247), t135436, uint32_t(3)); }); });
if (truthy(({ const Value t135437[] = {K_62028}; call(G.snowy_1788, undefined, t135437, uint32_t(1)); }))) {
(void)({ const Value t135438 = P14_62059; ({ const Value t135439[] = {({ const Value t135440 = listed({Value(0.35), Value(0.5), Value(0.65)}); ({ const Value t135441[] = {Value(function(w9896, "", 1, {}, 2))}; invoke(t135440, NM(16), SITE(92248), t135441, uint32_t(1)); }); }), ({ Value t135442 = listed({listed({Value(210.0), Value(70.0), Value(60.0)}), listed({Value(60.0), Value(110.0), Value(170.0)}), listed({Value(230.0), Value(200.0), Value(80.0)})}); element(t135442, Jmod(num(e_62055), 3.0)); }), Value(Jmax(1.0, (0.07 * m3_62056)))}; invoke(t135438, NM(246), SITE(92249), t135439, uint32_t(3)); }); });
} else {
if (less(({ const Value t135443[] = {get(i_62029, NM(106), SITE(92250)), e_62055, Value(9.0)}; call(G.hash_226, undefined, t135443, uint32_t(3)); }), Value(0.5), 0)) {
{
for (Walk t135444(listed({Value((-0.45)), Value(0.45)})); t135444.next();) { Value a2_62065 = t135444.now();
(void)({ const Value t135445 = P14_62059; ({ const Value t135446[] = {a2_62065, Value((-3.3)), Value(0.33), null}; invoke(t135445, NM(231), SITE(92251), t135446, uint32_t(4)); }); });
}
(void)({ const Value t135447 = P14_62059; ({ const Value t135448[] = {listed({listed({listed({Value((-0.45)), Value((-3.3))}), listed({Value((-0.1)), Value((-2.95))}), listed({Value(0.3), Value((-2.95))}), listed({Value(0.45), Value((-3.3))})}), listed({listed({Value((-0.1)), Value((-2.95))}), listed({Value(0.0), Value((-3.35))}), listed({Value(0.3), Value((-2.95))})})}), listed({Value(200.0), Value(70.0), Value(50.0)}), Value(1.2)}; invoke(t135447, NM(246), SITE(92252), t135448, uint32_t(3)); }); });
}
}
}
}
}
}
}
return undefined;
}
// function 60576
Value w9944(const Call& c) { (void)c;   const Value c2_62274 = c.fn->held_()[0]; const double h4_62275 = num(c.fn->held_()[1]); const double full_62276 = num(c.fn->held_()[2]);  Value p_62277 = c[0]; Value e_62278 = c[1]; 
return ({ const Value t135984 = c2_62274; const Value t135985 = element(t135984, (truthy(e_62278) ? TX(102) : TX(103))); ({ const Value t135986[] = {get(p_62277, NM(7), SITE(92585)), Value(({ Value t135987 = get(p_62277, NM(8), SITE(92586)); (num(t135987) - ((h4_62275 * (0.8 + (0.4 * num(get(p_62277, NM(182), SITE(92587)))))) * (0.4 + (0.6 * full_62276)))); }))}; call(t135985, t135984, t135986, uint32_t(2)); }); });
}
// function 60590
Value w9946(const Call& c) { Globals& G = *now_; (void)c;   const Value first3_62281 = c.fn->held_()[0];  Value K_62282 = c[0]; Value n3_62283 = c[1]; Value z_62284 = c[2]; Value i0_62285 = c[3]; Value N8_62286 = c[4]; Value x02_62287 = c[5]; Value dx_62288 = c[6]; Value SP_62289 = c[7]; Value Y_62290 = c[8]; 
(void)({ const Value t135988[] = {K_62282, n3_62283, z_62284, i0_62285, N8_62286, x02_62287, dx_62288, SP_62289, Y_62290}; call(first3_62281, undefined, t135988, uint32_t(9)); });
Value sd_62291 = get(get(K_62282, NM(119), SITE(92588)), NM(106), SITE(92589)); const Value t135989 = K_62282; needObject(t135989); Value c2_62292 = get(t135989, NM(128), SITE(92590)); Value css12_62293 = get(t135989, NM(233), SITE(92591)); double m3_62294 = ({ Value t135990 = get(K_62282, NM(181), SITE(92592)); (num(t135990) / num(add(z_62284, get(K_62282, NM(285), SITE(92593))))); });
if (truthy(({ const Value t135992 = ({ const Value t135991[] = {K_62282, TX(1595)}; call(G.has3_1822, undefined, t135991, uint32_t(2)); }); !truthy(t135992) ? t135992 : Value((equal(z_62284, Value(900.0)) || equal(z_62284, Value(1800.0)))); }))) {
(void)f157(K_62282, n3_62283, z_62284, i0_62285, N8_62286, x02_62287, dx_62288, SP_62289, Y_62290, made(SHAPE(1284), {Value(function(w9947, "share", 2, {K_62282, sd_62291, n3_62283}, 2)), Value((equal(z_62284, Value(900.0)) ? 62.0 : 138.0)), listed({Value(204.0), Value(190.0), Value(170.0)}), Value(5.0), Value((equal(z_62284, Value(900.0)) ? 12.0 : 26.0)), Value(3.0)}));
}
if (truthy(({ const Value t135994 = ({ const Value t135993[] = {K_62282, TX(1608)}; call(G.has3_1822, undefined, t135993, uint32_t(2)); }); !truthy(t135994) ? t135994 : Value(equal(z_62284, Value(1800.0))); }))) {
(void)f157(K_62282, n3_62283, z_62284, i0_62285, N8_62286, x02_62287, dx_62288, SP_62289, Y_62290, made(SHAPE(1284), {Value(function(w9949, "share", 1, {sd_62291, K_62282}, 2)), Value(78.0), listed({Value(128.0), Value(126.0), Value(122.0)}), Value(4.0), Value(64.0), Value(6.0)}));
}
if (truthy(({ const Value t135997 = ({ const Value t135996 = ({ const Value t135995[] = {K_62282, TX(1608)}; call(G.has3_1822, undefined, t135995, uint32_t(2)); }); !truthy(t135996) ? t135996 : Value(less(get(K_62282, NM(332), SITE(92594)), Value(0.5), 0)); }); !truthy(t135997) ? t135997 : Value((((equal(z_62284, Value(260.0)) || equal(z_62284, Value(480.0))) || equal(z_62284, Value(900.0))) || equal(z_62284, Value(1800.0)))); }))) {
{
double G16_62301 = (num(z_62284) * 0.2); double a2_62302 = (std::floor(((num(i0_62285) * num(dx_62288)) / G16_62301)) - 1.0); double b_62303 = (std::ceil(((num(add(i0_62285, N8_62286)) * num(dx_62288)) / G16_62301)) + 1.0); Value y02_62304 = ({ Value t135998 = get(get(K_62282, NM(82), SITE(92595)), NM(8), SITE(92596)); add(t135998, get(get(K_62282, NM(82), SITE(92597)), NM(182), SITE(92598))); });
(void)({ const Value t135999 = c2_62292; invoke(t135999, NM(159), SITE(92599), nullptr, uint32_t(0)); });
double any2_62305 = 0.0;
{ Box* g_62306 = box(Value(a2_62302));
for (bool t136000 = false;; t136000 = true) { if (t136000) { g_62306 = box(g_62306->v); (g_62306->v = Value((num(g_62306->v) + 1.0)));
 } if (!less(g_62306->v, Value(b_62303), 2)) break;
{
double X_62308 = (num(({ Value t136001 = g_62306->v; add(t136001, f9951(1.0, sd_62291, g_62306, n3_62283)); })) * G16_62301);
if ((less(f9951(0.0, sd_62291, g_62306, n3_62283), Value(0.5), 1) || less(({ const Value t136002 = get(K_62282, NM(119), SITE(92600)); ({ const Value t136003[] = {Value(X_62308), Value(function(w9952, "", 1, {}, 2))}; invoke(t136002, NM(302), SITE(92601), t136003, uint32_t(2)); }); }), Value(0.9), 0))) {
continue;
}
Value x_62309 = ({ const Value t136004 = K_62282; ({ const Value t136005[] = {Value(X_62308), z_62284}; invoke(t136004, NM(296), SITE(92602), t136005, uint32_t(2)); }); }); Value y_62310 = ({ Value t136010 = ({ const Value t136006 = K_62282; ({ const Value t136007[] = {({ const Value t136008 = get(K_62282, NM(78), SITE(92603)); ({ const Value t136009[] = {Value(X_62308), z_62284}; invoke(t136008, NM(53), SITE(92604), t136009, uint32_t(2)); }); }), z_62284}; invoke(t136006, NM(297), SITE(92605), t136007, uint32_t(2)); }); }); add(t136010, Value(((num(z_62284) * (0.02 + (0.045 * num(f9951(2.0, sd_62291, g_62306, n3_62283))))) * m3_62294))); }); double w_62311 = ((num(z_62284) * (0.03 + (0.05 * num(f9951(3.0, sd_62291, g_62306, n3_62283))))) * m3_62294); double h4_62312 = (w_62311 * (0.1 + (0.1 * num(f9951(4.0, sd_62291, g_62306, n3_62283)))));
if ((less(y_62310, y02_62304, 1) || (h4_62312 < 0.8))) {
continue;
}
(void)(any2_62305 = 1.0);
{ double e_62315 = 0.0;
for (; (e_62315 <= 9.0); (e_62315 = (e_62315 + 1.0))) {
{
double t_62316 = ({ double t136012 = (e_62315 / 9.0); (t136012 * G.TAU7_392); }); double k_62317 = (0.8 + (0.35 * num(({ const Value t136013[] = {sd_62291, g_62306->v, Value(Jmod(e_62315, 9.0))}; call(G.hash_226, undefined, t136013, uint32_t(3)); }))));
(void)({ const Value t136014 = c2_62292; const Value t136015 = element(t136014, (truthy(e_62315) ? TX(102) : TX(103))); ({ const Value t136016[] = {add(add(x_62309, Value(((std::cos(t_62316) * w_62311) * k_62317))), Value((h4_62312 * std::sin(t_62316)))), add(y_62310, Value(((std::sin(t_62316) * h4_62312) * k_62317)))}; call(t136015, t136014, t136016, uint32_t(2)); }); });
}
} }
(void)({ const Value t136017 = c2_62292; invoke(t136017, NM(164), SITE(92606), nullptr, uint32_t(0)); });
}
} }
if (truthy(any2_62305)) {
{
(void)({ const Value t136023 = ({ const Value t136018[] = {({ const Value t136019 = K_62282; ({ const Value t136020[] = {z_62284, ({ const Value t136021 = get(K_62282, NM(171), SITE(92607)); ({ const Value t136022[] = {listed({Value(220.0), Value(226.0), Value(230.0)})}; invoke(t136021, NM(267), SITE(92608), t136022, uint32_t(1)); }); })}; invoke(t136019, NM(284), SITE(92609), t136020, uint32_t(2)); }); }), Value(0.85)}; call(css12_62293, undefined, t136018, uint32_t(2)); }); set(c2_62292, NM(25), t136023, SITE(92610)); t136023; });
(void)({ const Value t136024 = c2_62292; invoke(t136024, NM(161), SITE(92611), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(({ const Value t136026 = ({ const Value t136025[] = {K_62282, TX(7256)}; call(G.has3_1822, undefined, t136025, uint32_t(2)); }); !truthy(t136026) ? t136026 : Value((((equal(z_62284, Value(260.0)) || equal(z_62284, Value(480.0))) || equal(z_62284, Value(900.0))) || equal(z_62284, Value(1800.0)))); }))) {
{
Value l_62318 = Value(array()); double gap3_62319 = (num(element(made(SHAPE(1589), {Value(4.4), Value(7.0), Value(11.0), Value(24.0)}), z_62284)) * m3_62294); double rows3_62320 = (equal(z_62284, Value(260.0)) ? 5.0 : 7.0);
{ double q2_62321 = 0.0;
for (; (q2_62321 < rows3_62320); (q2_62321 = (q2_62321 + 1.0))) {
{
double G16_62322 = 14.0;
bool on13_62323 = false;
{ double i_62324 = 0.0;
for (; less(Value(i_62324), N8_62286, 0); (i_62324 = (i_62324 + 1.0))) {
{
double X_62325 = (num(add(i0_62285, Value(i_62324))) * num(dx_62288)); double g_62326 = std::floor((num(add(i0_62285, Value(i_62324))) / G16_62322)); bool yes_62327 = (less(({ const Value t136029[] = {sd_62291, Value((1680.0 + q2_62321)), Value(g_62326), n3_62283}; call(G.hash_226, undefined, t136029, uint32_t(4)); }), Value(0.78), 0) && less(({ const Value t136030 = get(K_62282, NM(119), SITE(92612)); ({ const Value t136031[] = {Value(X_62325), Value(function(w9953, "", 1, {}, 2))}; invoke(t136030, NM(302), SITE(92613), t136031, uint32_t(2)); }); }), Value(0.6), 1));
if (!yes_62327) {
{
(void)(on13_62323 = false);
continue;
}
}
Value x_62328 = add(x02_62287, Value((i_62324 * num(SP_62289)))); Value y_62329 = ({ Value t136036 = ({ Value t136034 = element(Y_62290, i_62324); add(t136034, Value((gap3_62319 * ({ double t136033 = (q2_62321 + 0.6); (t136033 + (0.3 * num(({ const Value t136032[] = {sd_62291, Value(1685.0), Value(g_62326), Value(q2_62321)}; call(G.hash_226, undefined, t136032, uint32_t(4)); })))); })))); }); add(t136036, Value((1.6 * num(({ const Value t136035[] = {sd_62291, Value((1690.0 + q2_62321)), Value((X_62325 / (num(z_62284) * 0.1)))}; call(G.noise_227, undefined, t136035, uint32_t(3)); }))))); });
(void)({ const Value t136037 = l_62318; ({ const Value t136038[] = {listed({x_62328, y_62329, Value(on13_62323)})}; invoke(t136037, NM(2), SITE(92614), t136038, uint32_t(1)); }); });
(void)(on13_62323 = true);
}
} }
}
} }
(void)({ const Value t136039 = c2_62292; invoke(t136039, NM(159), SITE(92615), nullptr, uint32_t(0)); });
for (Walk t136040(l_62318); t136040.next();) { const Value t136041 = listOf(t136040.now()); Value x_62331 = element(t136041, 0.0); Value y_62332 = element(t136041, 1.0); Value on13_62333 = element(t136041, 2.0);
(void)({ const Value t136042 = c2_62292; const Value t136043 = element(t136042, (truthy(on13_62333) ? TX(102) : TX(103))); ({ const Value t136044[] = {x_62331, y_62332}; call(t136043, t136042, t136044, uint32_t(2)); }); });
}
(void)({ const Value t136052 = ({ const Value t136045[] = {({ const Value t136046 = K_62282; ({ const Value t136047[] = {z_62284, ({ const Value t136048 = K_62282; ({ const Value t136049[] = {({ const Value t136050 = get(K_62282, NM(171), SITE(92616)); ({ const Value t136051[] = {listed({Value(150.0), Value(142.0), Value(122.0)})}; invoke(t136050, NM(267), SITE(92617), t136051, uint32_t(1)); }); }), Value(0.5)}; invoke(t136048, NM(281), SITE(92618), t136049, uint32_t(2)); }); })}; invoke(t136046, NM(284), SITE(92619), t136047, uint32_t(2)); }); }), Value(0.62)}; call(css12_62293, undefined, t136045, uint32_t(2)); }); set(c2_62292, NM(158), t136052, SITE(92620)); t136052; });
(void)({ const double t136053 = Jmax(0.7, (1.1 * m3_62294)); set(c2_62292, NM(162), Value(t136053), SITE(92621)); t136053; });
(void)({ const Value t136054 = c2_62292; invoke(t136054, NM(163), SITE(92622), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t136056 = ({ const Value t136055[] = {K_62282, TX(7256)}; call(G.has3_1822, undefined, t136055, uint32_t(2)); }); !truthy(t136056) ? t136056 : Value((equal(z_62284, Value(260.0)) || equal(z_62284, Value(150.0)))); }))) {
for (Walk t136057(({ const Value t136059 = (equal(z_62284, Value(260.0)) ? listed({Value(240.0), Value(224.0), Value(209.0), Value(195.0), Value(182.0), Value(170.0), Value(159.0)}) : listed({Value(147.0), Value(138.0), Value(130.0), Value(123.0)})); invoke(t136059, NM(51), SITE(92623), nullptr, uint32_t(0)); })); t136057.next();) { const Value t136058 = listOf(t136057.now()); Value e_62334 = element(t136058, 0.0); Value zz_62335 = element(t136058, 1.0);
(void)f160(K_62282, made(SHAPE(1283), {zz_62335, Value(6.0), Value(84.0), Value(6.0), Value(0.74), Value((20.0 + double(i32((num(zz_62335) / 46.0)) | i32(0.0)))), Value(function(w9954, "has", 1, {}, 2)), G.strip_1826}));
}
}
if (truthy(({ const Value t136061 = ({ const Value t136060[] = {K_62282, TX(7256)}; call(G.has3_1822, undefined, t136060, uint32_t(2)); }); !truthy(t136061) ? t136061 : Value((equal(z_62284, Value(95.0)) || equal(z_62284, Value(68.0)))); }))) {
for (Walk t136062((equal(z_62284, Value(95.0)) ? listed({Value(114.0), Value(106.0), Value(99.0)}) : listed({Value(90.0), Value(84.0), Value(78.0)}))); t136062.next();) { Value zz_62337 = t136062.now();
(void)f160(K_62282, made(SHAPE(1283), {zz_62337, Value(5.0), Value(110.0), Value(8.0), Value(0.52), Value((26.0 + (equal(z_62284, Value(68.0)) ? 1.0 : 0.0))), Value(function(w9955, "has", 1, {}, 2)), G.strip_1826}));
}
}
if (truthy(({ const Value t136064 = ({ const Value t136063[] = {K_62282, TX(2378)}; call(G.has3_1822, undefined, t136063, uint32_t(2)); }); !truthy(t136064) ? t136064 : Value(((equal(z_62284, Value(480.0)) || equal(z_62284, Value(900.0))) || equal(z_62284, Value(1800.0)))); }))) {
{
Value d_62340 = Value(array()); Value D9_62341 = Value(array());
{ double i_62347 = 0.0;
for (; less(Value(i_62347), N8_62286, 0); (i_62347 = (i_62347 + 1.0))) {
{
double X_62348 = (num(add(i0_62285, Value(i_62347))) * num(dx_62288)); Value w_62349 = f9956(X_62348, K_62282); double v_62350 = (truthy(w_62349) ? Jmax(0.0, (num(add(({ Value t136068 = ({ const Value t136066[] = {sd_62291, add(Value(1700.0), n3_62283), Value((X_62348 / (num(z_62284) * 0.34)))}; call(G.noise_227, undefined, t136066, uint32_t(3)); }); add(t136068, Value((0.5 * num(({ const Value t136067[] = {sd_62291, add(Value(1705.0), n3_62283), Value((X_62348 / (num(z_62284) * 0.1)))}; call(G.noise_227, undefined, t136067, uint32_t(3)); }))))); }), w_62349)) - 0.42)) : 0.0);
(void)({ const Value t136069 = d_62340; ({ const Value t136070[] = {Value(v_62350)}; invoke(t136069, NM(2), SITE(92624), t136070, uint32_t(1)); }); });
(void)({ const Value t136071 = D9_62341; ({ const Value t136072[] = {Value(((((Jmin(1.0, (v_62350 * 1.7)) * (0.72 + (0.5 * num(({ const Value t136073[] = {sd_62291, add(Value(1707.0), n3_62283), Value((X_62348 / (num(z_62284) * 0.07)))}; call(G.noise_227, undefined, t136073, uint32_t(3)); }))))) * num(z_62284)) * 0.07) * m3_62294))}; invoke(t136071, NM(2), SITE(92625), t136072, uint32_t(1)); }); });
}
} }
Value base10_62342 = ({ const Value t136074 = K_62282; ({ const Value t136075[] = {({ const Value t136076 = get(K_62282, NM(171), SITE(92626)); ({ const Value t136077[] = {(truthy(({ const Value t136082[] = {K_62282, TX(7257)}; call(G.has3_1822, undefined, t136082, uint32_t(2)); })) ? ({ const Value t136078 = K_62282; ({ const Value t136079[] = {listed({Value(76.0), Value(90.0), Value(58.0)}), listed({Value(122.0), Value(104.0), Value(56.0)}), Value((num(get(K_62282, NM(280), SITE(92627))) * 0.7))}; invoke(t136078, NM(234), SITE(92628), t136079, uint32_t(3)); }); }) : ({ const Value t136080 = K_62282; ({ const Value t136081[] = {listed({Value(59.0), Value(72.0), Value(49.0)}), listed({Value(92.0), Value(88.0), Value(54.0)}), Value((num(get(K_62282, NM(280), SITE(92629))) * 0.35))}; invoke(t136080, NM(234), SITE(92630), t136081, uint32_t(3)); }); }))}; invoke(t136076, NM(267), SITE(92631), t136077, uint32_t(1)); }); }), Value(0.45)}; invoke(t136074, NM(281), SITE(92632), t136075, uint32_t(2)); }); }); double R3_62343 = (equal(z_62284, Value(480.0)) ? 5.0 : (equal(z_62284, Value(900.0)) ? 4.0 : 3.0));
{ Box* e_62353 = box(Value(0.0));
for (bool t136083 = false;; t136083 = true) { if (t136083) { e_62353 = box(e_62353->v); (e_62353->v = Value((num(e_62353->v) + 1.0)));
 } if (!less(e_62353->v, Value(R3_62343), 0)) break;
{
double a2_62354 = (-1.0);

(void)({ const Value t136084 = c2_62292; invoke(t136084, NM(159), SITE(92633), nullptr, uint32_t(0)); });
{ double i_62359 = 0.0;
for (; less(Value(i_62359), N8_62286, 2); (i_62359 = (i_62359 + 1.0))) {
{
if ((f9959(i_62359, N8_62286, d_62340, e_62353) && (a2_62354 < 0.0))) {
(void)(a2_62354 = i_62359);
}
if ((f9959(i_62359, N8_62286, d_62340, e_62353) || (a2_62354 < 0.0))) {
continue;
}
if ((({ double t136086 = i_62359; (t136086 - a2_62354); }) > 2.0)) {
{
(void)({ const Value t136087 = c2_62292; ({ const Value t136088[] = {add(x02_62287, Value((a2_62354 * num(SP_62289)))), f9960(a2_62354, Y_62290, D9_62341, e_62353, R3_62343)}; invoke(t136087, NM(166), SITE(92634), t136088, uint32_t(2)); }); });
{ double q2_62360 = (a2_62354 + 1.0);
for (; ({ double t136090 = q2_62360; (t136090 < i_62359); }); (q2_62360 = (q2_62360 + 1.0))) {
(void)({ const Value t136091 = c2_62292; ({ const Value t136092[] = {add(x02_62287, Value(((q2_62360 - 0.5) * num(SP_62289)))), Value(({ double t136095 = (num(({ Value t136093 = f9960(q2_62360, Y_62290, D9_62341, e_62353, R3_62343); add(t136093, f9960((q2_62360 - 1.0), Y_62290, D9_62341, e_62353, R3_62343)); })) / 2.0); (t136095 - (1.6 * ({ double t136094 = q2_62360; f9958(t136094, num(e_62353->v), d_62340, sd_62291, i0_62285, m3_62294); }))); })), add(x02_62287, Value((q2_62360 * num(SP_62289)))), Value(({ Value t136097 = f9960(q2_62360, Y_62290, D9_62341, e_62353, R3_62343); (num(t136097) - (0.2 * ({ double t136096 = q2_62360; f9958(t136096, num(e_62353->v), d_62340, sd_62291, i0_62285, m3_62294); }))); }))}; invoke(t136091, NM(212), SITE(92635), t136092, uint32_t(4)); }); });
} }
{ double q2_62361 = (i_62359 - 1.0);
for (; ({ double t136099 = q2_62361; (t136099 >= a2_62354); }); (q2_62361 = (q2_62361 - 1.0))) {
(void)({ const Value t136100 = c2_62292; ({ const Value t136101[] = {add(x02_62287, Value((q2_62361 * num(SP_62289)))), ({ Value t136104 = ({ Value t136102 = f9960(q2_62361, Y_62290, D9_62341, e_62353, R3_62343); add(t136102, Value((num(element(D9_62341, q2_62361)) / R3_62343))); }); add(t136104, Value(((0.5 + (2.4 * num(({ const Value t136103[] = {sd_62291, Value(1708.0), add(i0_62285, Value(q2_62361)), e_62353->v}; call(G.hash_226, undefined, t136103, uint32_t(4)); })))) * m3_62294))); })}; invoke(t136100, NM(165), SITE(92636), t136101, uint32_t(2)); }); });
} }
(void)({ const Value t136105 = c2_62292; invoke(t136105, NM(164), SITE(92637), nullptr, uint32_t(0)); });
}
}
(void)(a2_62354 = (-1.0));
}
} }
(void)({ const Value t136112 = ({ const Value t136106[] = {({ const Value t136107 = K_62282; ({ const Value t136108[] = {z_62284, ({ const Value t136109 = K_62282; ({ const Value t136110[] = {base10_62342, (truthy(double(i32(num(e_62353->v)) & i32(1.0))) ? G.BLACK2_395 : G.WHITE2_393), Value((truthy(double(i32(num(e_62353->v)) & i32(1.0))) ? 0.1 : ({ double t136111 = (0.035 * (R3_62343 - num(e_62353->v))); (t136111 * num(get(get(K_62282, NM(171), SITE(92638)), NM(263), SITE(92639)))); })))}; invoke(t136109, NM(234), SITE(92640), t136110, uint32_t(3)); }); })}; invoke(t136107, NM(284), SITE(92641), t136108, uint32_t(2)); }); })}; call(css12_62293, undefined, t136106, uint32_t(1)); }); set(c2_62292, NM(25), t136112, SITE(92642)); t136112; });
(void)({ const Value t136113[] = {Value(function(w9961, "", 0, {c2_62292}, 2))}; call(G.plain_440, undefined, t136113, uint32_t(1)); });
}
} }
}
}
if (truthy(({ const Value t136115 = ({ const Value t136114[] = {K_62282, TX(7257)}; call(G.has3_1822, undefined, t136114, uint32_t(2)); }); !truthy(t136115) ? t136115 : Value(equal(z_62284, Value(53.0))); }))) {
(void)f160(K_62282, made(SHAPE(1239), {Value(54.0), Value(9.5), Value(114.0), Value(6.0), Value(0.46), Value(7.0), Value(3.0), Value(function(w9962, "has", 1, {}, 2)), G.shore_1825}));
}
return undefined;
}
// passdogs 61504
Value w10044(const Call& c) { Globals& G = *now_; (void)c;     Value K_62693 = c[0]; Value q2_62694 = c[1]; Value T4_62695 = c[2]; 
if (!truthy(({ const Value t136778[] = {K_62693}; call(G.out4_1856, undefined, t136778, uint32_t(1)); }))) {
return undefined;
}
Value g_62696 = ({ const Value t136779[] = {K_62693, Value(24.0), Value(0.9), Value((num(({ const Value t136780 = T4_62695; ({ const Value t136781[] = {Value(1.0)}; invoke(t136780, NM(126), SITE(93075), t136781, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_401, undefined, t136779, uint32_t(4)); });
(void)({ const Value t136782[] = {K_62693, q2_62694, get(g_62696, NM(7), SITE(93076)), made(SHAPE(1607), {Value((num(get(g_62696, NM(80), SITE(93077))) * 4.4)), get(g_62696, NM(114), SITE(93078)), Value(2.0), TX(1818), TX(2119), TX(2119)})}; call(G.one3_1859, undefined, t136782, uint32_t(4)); });
for (Walk t136783(listed({Value(1.6), Value(3.0)})); t136783.next();) { Value e_62697 = t136783.now();
{
(void)({ const Value t136784 = K_62693; ({ const Value t136785[] = {TX(513), ({ Value t136787 = ({ Value t136786 = get(q2_62694, NM(77), SITE(93079)); add(t136786, get(g_62696, NM(7), SITE(93080))); }); add(t136787, Value((num(get(g_62696, NM(114), SITE(93081))) * num(e_62697)))); }), get(q2_62694, NM(108), SITE(93082)), made(SHAPE(1308), {get(g_62696, NM(114), SITE(93083)), add(Value((num(get(g_62696, NM(80), SITE(93084))) * 3.0)), e_62697), (less(e_62697, Value(2.0), 1) ? TX(7385) : TX(7386)), Value(1.35), Value((num(get(K_62693, NM(123), SITE(93085))) * 4.0))})}; invoke(t136784, NM(946), SITE(93086), t136785, uint32_t(4)); }); });
}
}
return undefined;
}
// rock 61662
Value w10066(const Call& c) { (void)c;     Value r_62794 = c[0]; 
return (less(r_62794, Value(0.28), 0) ? listed({Value(164.0), Value(146.0), Value(132.0)}) : (less(r_62794, Value(0.6), 0) ? listed({Value(132.0), Value(132.0), Value(134.0)}) : listed({Value(118.0), Value(116.0), Value(114.0)})));
}
// function 61811
Value w10070(const Call& c) { Globals& G = *now_; (void)c;     Value e_62800 = c[0]; 
return ({ const Value t136999 = ({ const Value t136998[] = {e_62800}; call(G.open4_1870, undefined, t136998, uint32_t(1)); }); !truthy(t136999) ? t136999 : Value(less(get(get(e_62800, NM(120), SITE(93217)), NM(40), SITE(93218)), Value(1450.0), 1)); });
}
// species 64909
Value w10340(const Call& c) { (void)c;     Value r_64095 = c[0]; 
return (less(r_64095, Value(0.4), 0) ? listed({TX(7720), Value(7.0), Value(13.0)}) : (less(r_64095, Value(0.7), 0) ? listed({TX(7721), Value(4.0), Value(7.0)}) : (less(r_64095, Value(0.9), 0) ? listed({TX(7719), Value(5.0), Value(9.0)}) : listed({TX(7541), Value(0.8), Value(1.5)}))));
}
// rooted 65724
Value w10385(const Call& c) { (void)c;     Value K_64237 = c[0]; Value i_64238 = c[1]; Value draw4_64239 = c[2]; 
const Value t140441 = K_64237; needObject(t140441); Value c2_64240 = get(t140441, NM(128), SITE(95318)); double z_64241 = Jmax(53.0, (num(get(i_64238, NM(108), SITE(95319))) - 3.0));
(void)({ const Value t140442 = c2_64240; invoke(t140442, NM(31), SITE(95320), nullptr, uint32_t(0)); });
(void)({ const Value t140443 = c2_64240; invoke(t140443, NM(159), SITE(95321), nullptr, uint32_t(0)); });
(void)({ const Value t140444 = c2_64240; ({ const Value t140445[] = {Value((num(get(get(K_64237, NM(82), SITE(95322)), NM(7), SITE(95323))) - 60.0)), Value((num(get(get(K_64237, NM(82), SITE(95324)), NM(8), SITE(95325))) - 10.0))}; invoke(t140444, NM(166), SITE(95326), t140445, uint32_t(2)); }); });
{ double x_64242 = (num(get(get(K_64237, NM(82), SITE(95327)), NM(7), SITE(95328))) - 60.0);
for (; ({ double t140447 = x_64242; less(Value(t140447), add(get(K_64237, NM(300), SITE(95329)), Value(60.0)), 2); }); (void)(x_64242 = (x_64242 + 12.0))) {
{
Value X_64243 = ({ Value t140453 = get(K_64237, NM(77), SITE(95330)); add(t140453, Value(({ double t140452 = ({ double t140450 = x_64242; (t140450 - num(({ const Value t140448 = K_64237; ({ const Value t140449[] = {get(K_64237, NM(77), SITE(95331)), Value(z_64241)}; invoke(t140448, NM(296), SITE(95332), t140449, uint32_t(2)); }); }))); }); (t140452 / ({ Value t140451 = get(K_64237, NM(181), SITE(95333)); (num(t140451) / num(add(Value(z_64241), get(K_64237, NM(285), SITE(95334))))); })); }))); });
(void)({ const Value t140454 = c2_64240; ({ const Value t140455[] = {Value(x_64242), add(({ const Value t140456 = K_64237; ({ const Value t140457[] = {({ const Value t140458 = get(K_64237, NM(78), SITE(95335)); ({ const Value t140459[] = {X_64243, Value(z_64241)}; invoke(t140458, NM(53), SITE(95336), t140459, uint32_t(2)); }); }), Value(z_64241)}; invoke(t140456, NM(297), SITE(95337), t140457, uint32_t(2)); }); }), Value(1.0))}; invoke(t140454, NM(165), SITE(95338), t140455, uint32_t(2)); }); });
}
} }
(void)({ const Value t140460 = c2_64240; ({ const Value t140461[] = {add(get(K_64237, NM(300), SITE(95339)), Value(60.0)), Value((num(get(get(K_64237, NM(82), SITE(95340)), NM(8), SITE(95341))) - 10.0))}; invoke(t140460, NM(165), SITE(95342), t140461, uint32_t(2)); }); });
(void)({ const Value t140462 = c2_64240; invoke(t140462, NM(164), SITE(95343), nullptr, uint32_t(0)); });
(void)({ const Value t140463 = c2_64240; invoke(t140463, NM(290), SITE(95344), nullptr, uint32_t(0)); });
(void)call(draw4_64239, undefined, nullptr, uint32_t(0));
(void)({ const Value t140464 = c2_64240; invoke(t140464, NM(38), SITE(95345), nullptr, uint32_t(0)); });
return undefined;
}
// function 67019
Value w10507(const Call& c) { Globals& G = *now_; (void)c;   const double a2_65054 = num(c.fn->held_()[0]); const double W8_65044 = num(c.fn->held_()[1]);  Value q2_65057 = c[0]; 
return listed({listed({Value((a2_65054 + ((num(q2_65057) * W8_65044) / 6.0))), Value((3.6 + (0.9 * std::sin(((M_PI * num(q2_65057)) / 6.0)))))}), listed({Value((a2_65054 + (W8_65044 * num(({ const Value t142785[] = {Value((num(q2_65057) / 6.0)), Value(0.3), Value(0.7)}; call(G.clamp4_222, undefined, t142785, uint32_t(3)); }))))), Value(3.0)})});
}
// sleddogs 67897
Value w10614(const Call& c) { Globals& G = *now_; (void)c;     Value K_65620 = c[0]; Value q2_65621 = c[1]; Value T4_65622 = c[2]; 
Value g_65623 = ({ const Value t144156[] = {K_65620, Value(160.0), Value(4.6), Value((num(({ const Value t144157 = T4_65622; ({ const Value t144158[] = {Value(1.0)}; invoke(t144157, NM(126), SITE(97612), t144158, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_401, undefined, t144156, uint32_t(4)); }); Value d_65624 = ({ const Value t144159 = get(g_65623, NM(114), SITE(97613)); truthy(t144159) ? t144159 : Value(1.0); }); Value X_65625 = ({ Value t144160 = get(q2_65621, NM(77), SITE(97614)); add(t144160, get(g_65623, NM(7), SITE(97615))); }); const Value t144163 = listOf(({ const Value t144161 = T4_65622; ({ const Value t144162[] = {X_65625}; invoke(t144161, NM(53), SITE(97616), t144162, uint32_t(1)); }); })); Value x_65626 = element(t144163, 0.0); Value y_65627 = element(t144163, 1.0); Value P14_65628 = ({ Value t144165 = ({ Obj* t144164 = object(3); copyInto(t144164, T4_65622); t144164->put(NM(7), x_65626); t144164->put(NM(8), y_65627); Value{t144164}; }); f126(K_65620, t144165, made(SHAPE(183), {d_65624})); });
{ double e_65629 = 0.0;
for (; (e_65629 < 8.0); (e_65629 = (e_65629 + 1.0))) {
(void)({ const Value t144167 = K_65620; ({ const Value t144168[] = {TX(513), add(X_65625, Value((num(d_65624) * ({ double t144169 = (3.4 + (double(i32(e_65629) >> (u32(1.0) & 31)) * 1.6)); (t144169 + (double(i32(e_65629) & i32(1.0)) * 0.3)); })))), ({ Value t144170 = get(q2_65621, NM(108), SITE(97617)); add(t144170, Value((double(i32(e_65629) & i32(1.0)) * 0.5))); }), made(SHAPE(428), {d_65624, Value(({ double t144171 = (num(get(K_65620, NM(123), SITE(97618))) * 9.0); (t144171 + e_65629); })), ({ Value t144172 = listed({TX(7830), TX(7831), TX(7832), TX(773)}); element(t144172, Jmod(e_65629, 4.0)); }), TX(7833)})}; invoke(t144167, NM(946), SITE(97619), t144168, uint32_t(4)); }); });
} }
(void)({ const Value t144173 = P14_65628; ({ const Value t144174[] = {listed({listed({listed({Value(1.2), Value(0.5)}), listed({Value(9.4), Value(0.45)})})}), get(P14_65628, NM(239), SITE(97620)), Value(0.8)}; invoke(t144173, NM(246), SITE(97621), t144174, uint32_t(3)); }); });
(void)({ const Value t144175 = P14_65628; ({ const Value t144176[] = {listed({listed({listed({Value((-1.4)), Value(0.12)}), listed({Value(1.3), Value(0.12)}), listed({Value(1.6), Value(0.4)})}), listed({listed({Value((-1.2)), Value(0.12)}), listed({Value((-1.3)), Value(1.0)})}), listed({listed({Value((-1.2)), Value(0.4)}), listed({Value(1.2), Value(0.4)})})}), listed({Value(150.0), Value(110.0), Value(74.0)}), Value(1.6)}; invoke(t144175, NM(246), SITE(97622), t144176, uint32_t(3)); }); });
(void)({ const Value t144177 = P14_65628; ({ const Value t144178[] = {Value((-0.6)), Value(0.4), Value(1.6), Value(0.4), listed({Value(60.0), Value(100.0), Value(130.0)})}; invoke(t144177, NM(82), SITE(97623), t144178, uint32_t(5)); }); });
(void)({ const Value t144179 = K_65620; ({ const Value t144180[] = {Value((num(X_65625) - (1.5 * num(d_65624)))), get(q2_65621, NM(108), SITE(97624)), ({ Obj* t144181 = object(4); copyInto(t144181, ({ const Value t144182 = K_65620; ({ const Value t144183[] = {get(q2_65621, NM(110), SITE(97625))}; invoke(t144182, NM(353), SITE(97626), t144183, uint32_t(1)); }); })); t144181->put(NM(114), d_65624); t144181->put(NM(143), Value(3.0)); t144181->put(NM(130), TX(7834)); Value{t144181}; })}; invoke(t144179, NM(125), SITE(97627), t144180, uint32_t(3)); }); });
return undefined;
}
// prairiedogs 68197
Value w10649(const Call& c) { Globals& G = *now_; (void)c;     Value K_65809 = c[0]; Value q2_65810 = c[1]; Value T4_65811 = c[2]; 
Value P14_65812 = f126(K_65809, T4_65811, undefined); Value hide_65813 = ({ const Value t144602[] = {Value(std::sin(num(({ double t144603 = (num(get(K_65809, NM(123), SITE(97869))) * 0.17); add(Value(t144603), get(q2_65810, NM(110), SITE(97870))); })))), Value(0.86), Value(0.95)}; call(G.ease_225, undefined, t144602, uint32_t(3)); });
{ double e_65814 = 0.0;
for (; (e_65814 < 6.0); (e_65814 = (e_65814 + 1.0))) {
{
Value a2_65815 = ({ double t144607 = ((e_65814 - 2.5) * 1.7); add(Value(t144607), ({ const Value t144605 = T4_65811; ({ const Value t144606[] = {Value(e_65814)}; invoke(t144605, NM(126), SITE(97871), t144606, uint32_t(1)); }); })); }); bool up6_65816 = (std::sin(({ double t144608 = (num(get(K_65809, NM(123), SITE(97872))) * 0.3); (t144608 + (e_65814 * 2.0)); })) > 0.3);
(void)({ const Value t144609 = P14_65812; ({ const Value t144610[] = {listed({listed({Value((num(a2_65815) - 0.6)), Value(0.0)}), listed({Value((num(a2_65815) - 0.25)), Value(0.2)}), listed({add(a2_65815, Value(0.25)), Value(0.2)}), listed({add(a2_65815, Value(0.6)), Value(0.0)})}), ({ const Value t144611 = K_65809; ({ const Value t144612[] = {({ const Value t144613 = get(K_65809, NM(171), SITE(97873)); ({ const Value t144614[] = {listed({Value(190.0), Value(152.0), Value(118.0)})}; invoke(t144613, NM(267), SITE(97874), t144614, uint32_t(1)); }); }), Value(0.5)}; invoke(t144611, NM(281), SITE(97875), t144612, uint32_t(2)); }); })}; invoke(t144609, NM(245), SITE(97876), t144610, uint32_t(2)); }); });
if ((less(hide_65813, Value(0.5), 0) || (e_65814 == 1.0))) {
(void)({ const Value t144615 = K_65809; ({ const Value t144616[] = {((up6_65816 || (e_65814 == 1.0)) ? TX(6536) : TX(741)), add(add(get(q2_65810, NM(77), SITE(97877)), a2_65815), Value(0.1)), get(q2_65810, NM(108), SITE(97878)), made(SHAPE(1700), {Value((truthy(double(i32(e_65814) & i32(1.0))) ? 1.0 : (-1.0))), TX(7871), Value(0.72), Value(({ Value t144619 = element(({ const Value t144617 = T4_65811; ({ const Value t144618[] = {add(get(q2_65810, NM(77), SITE(97879)), a2_65815)}; invoke(t144617, NM(53), SITE(97880), t144618, uint32_t(1)); }); }), 1.0); (num(t144619) - (0.14 * num(get(T4_65811, NM(235), SITE(97881))))); }))})}; invoke(t144615, NM(946), SITE(97882), t144616, uint32_t(4)); }); });
}
}
} }
return undefined;
}
// function 68695
Value w10697(const Call& c) { (void)c;     Value u_66134 = c[0]; 
return listed({Value(((-17.0) + (34.0 * num(u_66134)))), Value((6.0 + (19.0 * std::sin((M_PI * num(u_66134))))))});
}
// function 68724
Value w10705(const Call& c) { (void)c;     Value a2_66161 = c[0]; 
return listed({listed({a2_66161, Value(4.0)}), listed({a2_66161, Value(70.0)})});
}
// kudus 70378
Value w10873(const Call& c) { Globals& G = *now_; (void)c;     Value K_66929 = c[0]; Value q2_66930 = c[1]; Value T4_66931 = c[2]; 
(void)({ Value t146915 = ({ const Value t146914[] = {T4_66931, Value(1.0), Value(2.0), Value(5.0)}; call(G.some_2162, undefined, t146914, uint32_t(4)); }); f2609(K_66929, q2_66930, T4_66931, TX(7949), t146915, 14.0, made(SHAPE(1728), {Value(function(w10874, "each", 1, {}, 2)), Value(0.0)})); });
return undefined;
}
// function 70544
Value w10905(const Call& c) { (void)c;   const Value K_67079 = c.fn->held_()[0]; const Value q2_67080 = c.fn->held_()[1];   
(void)({ const Value t147311 = K_67079; ({ const Value t147312[] = {add(get(q2_67080, NM(77), SITE(99406)), Value(7.0)), get(q2_67080, NM(108), SITE(99407)), ({ Obj* t147313 = object(4); copyInto(t147313, ({ const Value t147314 = K_67079; ({ const Value t147315[] = {get(q2_67080, NM(110), SITE(99408))}; invoke(t147314, NM(353), SITE(99409), t147315, uint32_t(1)); }); })); t147313->put(NM(135), Value(0.74)); t147313->put(NM(57), TX(934)); t147313->put(NM(114), Value((-1.0))); Value{t147313}; })}; invoke(t147311, NM(125), SITE(99410), t147312, uint32_t(3)); }); });
return undefined;
}
// handcart 70658
Value w10921(const Call& c) { Globals& G = *now_; (void)c;     Value K_67160 = c[0]; Value q2_67161 = c[1]; Value T4_67162 = c[2]; 
const Value t147598 = listOf(({ const Value t147597[] = {K_67160, q2_67161, T4_67162, Value(26.0), Value(1.0)}; call(G.walkOf_2169, undefined, t147597, uint32_t(5)); })); Value X_67163 = element(t147598, 0.0); Value dir_67164 = element(t147598, 1.0); Value walk5_67165 = element(t147598, 2.0); Value P14_67166 = ({ const Value t147599[] = {K_67160, add(X_67163, Value((num(dir_67164) * 1.3))), get(q2_67161, NM(108), SITE(99588)), get(T4_67162, NM(239), SITE(99589)), dir_67164}; call(G.spot_2155, undefined, t147599, uint32_t(5)); }); Value wood4_67167 = ({ const Value t147600 = T4_67162; ({ const Value t147601[] = {listed({Value(140.0), Value(106.0), Value(78.0)})}; invoke(t147600, NM(161), SITE(99590), t147601, uint32_t(1)); }); });
(void)({ const Value t147602 = K_67160; ({ const Value t147603[] = {X_67163, get(q2_67161, NM(108), SITE(99591)), ({ Obj* t147604 = object(4); copyInto(t147604, ({ const Value t147605 = K_67160; ({ const Value t147606[] = {get(q2_67161, NM(110), SITE(99592))}; invoke(t147605, NM(353), SITE(99593), t147606, uint32_t(1)); }); })); t147604->put(NM(113), TX(62)); t147604->put(NM(111), walk5_67165); t147604->put(NM(114), dir_67164); Value{t147604}; })}; invoke(t147602, NM(125), SITE(99594), t147603, uint32_t(3)); }); });
(void)({ const Value t147607 = P14_67166; ({ const Value t147608[] = {listed({listed({listed({Value((-1.1)), Value(1.0)}), listed({Value((-0.6)), Value(0.7)}), listed({Value(1.1), Value(0.7)})})}), wood4_67167, Value(Jmax(1.6, (0.08 * num(get(P14_67166, NM(235), SITE(99595))))))}; invoke(t147607, NM(246), SITE(99596), t147608, uint32_t(3)); }); });
(void)({ const Value t147609 = P14_67166; ({ const Value t147610[] = {listed({listed({Value((-0.7)), Value(0.7)}), listed({Value((-0.8)), Value(1.1)}), listed({Value(1.2), Value(1.1)}), listed({Value(1.1), Value(0.7)})}), wood4_67167}; invoke(t147609, NM(245), SITE(99597), t147610, uint32_t(2)); }); });
(void)({ const Value t147611[] = {T4_67162, P14_67166, Value((-0.7)), Value(1.1), Value(1.8), Value(5.0), Value(0.08)}; call(G.piles_2174, undefined, t147611, uint32_t(7)); });
(void)({ const Value t147612 = P14_67166; ({ const Value t147613[] = {Value(0.4), Value(0.38), Value(0.38), ({ const Value t147614 = T4_67162; ({ const Value t147615[] = {listed({Value(50.0), Value(48.0), Value(48.0)})}; invoke(t147614, NM(161), SITE(99598), t147615, uint32_t(1)); }); }), Value(true)}; invoke(t147612, NM(231), SITE(99599), t147613, uint32_t(5)); }); });
(void)({ const Value t147616 = P14_67166; ({ const Value t147617[] = {Value(0.4), Value(0.38), Value(0.16), ({ const Value t147618 = T4_67162; ({ const Value t147619[] = {listed({Value(170.0), Value(162.0), Value(150.0)})}; invoke(t147618, NM(161), SITE(99600), t147619, uint32_t(1)); }); })}; invoke(t147616, NM(231), SITE(99601), t147617, uint32_t(4)); }); });
return undefined;
}
// function 72146
Value w11062(const Call& c) { (void)c;   const Value K_67899 = c.fn->held_()[0];  Value key7_67917 = c[0]; Value x_67918 = c[1]; Value y_67919 = c[2]; Value m3_67920 = c[3]; Value box10_67921 = c[4]; Value paint4_67922 = c[5]; Value mk_67923 = c[6]; 
return ({ const Value t149923 = K_67899; ({ const Value t149924[] = {key7_67917, x_67918, y_67919, m3_67920, box10_67921, Value(function(w11063, "", 2, {paint4_67922}, 2)), mk_67923}; invoke(t149923, NM(638), SITE(101173), t149924, uint32_t(7)); }); });
}
// sunSide2 72904
Value w11155(const Call& c) { (void)c;     Value K_68240 = c[0]; 
return Value(((std::sin(({ Value t150875 = get(get(get(K_68240, NM(321), SITE(101738)), NM(262), SITE(101739)), NM(327), SITE(101740)); (num(t150875) - (num(({ const Value t150873 = get(K_68240, NM(119), SITE(101741)); ({ const Value t150874[] = {get(K_68240, NM(77), SITE(101742))}; invoke(t150873, NM(411), SITE(101743), t150874, uint32_t(1)); }); })) - (M_PI / 2.0))); })) >= 0.0) ? 1.0 : (-1.0)));
}
// waterfall 73828
Value w11206(const Call& c) { Globals& G = *now_; (void)c;     Value K_68497 = c[0]; Value i_68498 = c[1]; Value T4_68499 = c[2]; 
const Value t151324 = T4_68499; needObject(t151324); Value r_68500 = get(t151324, NM(126), SITE(101968)); Value P14_68501 = ({ const Value t151325[] = {K_68497, get(T4_68499, NM(83), SITE(101969)), add(get(T4_68499, NM(8), SITE(101970)), Value(1.0)), get(T4_68499, NM(235), SITE(101971)), get(T4_68499, NM(48), SITE(101972))}; call(G.pen5_2241, undefined, t151325, uint32_t(5)); }); const Value t151326 = K_68497; needObject(t151326); Value c2_68502 = get(t151326, NM(128), SITE(101973)); Value css12_68503 = get(t151326, NM(233), SITE(101974)); Value L3_68504 = get(t151326, NM(171), SITE(101975)); Value time_68505 = get(t151326, NM(123), SITE(101976)); double H6_68506 = (24.0 + (12.0 * num(({ const Value t151327[] = {Value(1.0)}; call(r_68500, undefined, t151327, uint32_t(1)); })))); Value st4_68507 = listed({Value(0.0), Value((0.3 + (0.08 * num(({ const Value t151328[] = {Value(2.0)}; call(r_68500, undefined, t151328, uint32_t(1)); }))))), Value((0.62 + (0.08 * num(({ const Value t151329[] = {Value(3.0)}; call(r_68500, undefined, t151329, uint32_t(1)); }))))), Value(1.0)}); double W8_68508 = (30.0 + (12.0 * num(({ const Value t151330[] = {Value(4.0)}; call(r_68500, undefined, t151330, uint32_t(1)); })))); Value face4_68509 = ({ const Value t151331 = T4_68499; ({ const Value t151332[] = {listed({Value(92.0), Value(88.0), Value(78.0)})}; invoke(t151331, NM(240), SITE(101977), t151332, uint32_t(1)); }); }); Value wood4_68510 = ({ const Value t151333 = T4_68499; ({ const Value t151334[] = {listed({Value(69.0), Value(85.0), Value(52.0)})}; invoke(t151333, NM(240), SITE(101978), t151334, uint32_t(1)); }); }); Value wood22_68511 = ({ const Value t151335 = T4_68499; ({ const Value t151336[] = {listed({Value(86.0), Value(104.0), Value(63.0)})}; invoke(t151335, NM(240), SITE(101979), t151336, uint32_t(1)); }); }); Value out10_68512 = listed({listed({Value(((-W8_68508) * 1.5)), Value((-1.0))})}); double full_68513 = (0.6 + (0.4 * num(get(get(K_68497, NM(120), SITE(101980)), NM(488), SITE(101981)))));
{ double e_68516 = 0.0;
for (; (e_68516 <= 12.0); (e_68516 = (e_68516 + 1.0))) {
{
double u_68517 = (((e_68516 / 12.0) * 2.0) - 1.0);
(void)({ const Value t151338 = out10_68512; ({ const Value t151339[] = {listed({Value(((u_68517 * W8_68508) * (1.25 - (0.3 * (1.0 - std::fabs(u_68517)))))), Value(((H6_68506 * Jpow(Jmax(0.02, (1.0 - Jpow(std::fabs(u_68517), 3.0))), 0.8)) * (1.0 + (0.1 * (num(({ const Value t151340[] = {Value((10.0 + e_68516))}; call(r_68500, undefined, t151340, uint32_t(1)); })) - 0.5)))))})}; invoke(t151338, NM(2), SITE(101982), t151339, uint32_t(1)); }); });
}
} }
(void)({ const Value t151341 = out10_68512; ({ const Value t151342[] = {listed({Value((W8_68508 * 1.5)), Value((-1.0))})}; invoke(t151341, NM(2), SITE(101983), t151342, uint32_t(1)); }); });
(void)({ const double t151343 = 0.8; set(get(K_68497, NM(128), SITE(101984)), NM(162), Value(t151343), SITE(101985)); t151343; });
(void)({ const Value t151344 = P14_68501; ({ const Value t151345[] = {out10_68512, face4_68509}; invoke(t151344, NM(245), SITE(101986), t151345, uint32_t(2)); }); });
{ double e_68518 = 0.0;
for (; (e_68518 < 9.0); (e_68518 = (e_68518 + 1.0))) {
{
double a2_68519 = (((num(({ const Value t151347[] = {Value((30.0 + e_68518))}; call(r_68500, undefined, t151347, uint32_t(1)); })) - 0.5) * W8_68508) * 1.7); double h4_68520 = (H6_68506 * (0.2 + (0.5 * num(({ const Value t151348[] = {Value((40.0 + e_68518))}; call(r_68500, undefined, t151348, uint32_t(1)); })))));
(void)({ const Value t151349 = P14_68501; ({ const Value t151350[] = {listed({listed({listed({Value(a2_68519), Value(h4_68520)}), listed({Value((a2_68519 + (1.5 * (num(({ const Value t151351[] = {Value((50.0 + e_68518))}; call(r_68500, undefined, t151351, uint32_t(1)); })) - 0.5)))), Value((h4_68520 - (H6_68506 * 0.2)))})})}), ({ const Value t151352[] = {G.BLACK11_2233, Value(0.28)}; call(css12_68503, undefined, t151352, uint32_t(2)); }), Value(1.0)}; invoke(t151349, NM(246), SITE(101987), t151350, uint32_t(3)); }); });
}
} }
{ double e_68521 = 0.0;
for (; (e_68521 < 15.0); (e_68521 = (e_68521 + 1.0))) {
{
double u_68522 = (((e_68521 / 14.0) * 2.0) - 1.0); Value b_68523 = element(out10_68512, (1.0 + Jround(((u_68522 + 1.0) * 6.0))));
if ((std::fabs(num(element(b_68523, 0.0))) < 3.4)) {
continue;
}
(void)({ const Value t151354 = P14_68501; ({ const Value t151355[] = {({ const Value t151356[] = {({ Value t151357 = get(i_68498, NM(106), SITE(101988)); add(t151357, Value(e_68521)); }), element(b_68523, 0.0), Value((Jmax(1.5, num(element(b_68523, 1.0))) + 0.6)), Value((3.0 + (2.0 * num(({ const Value t151358[] = {Value((60.0 + e_68521))}; call(r_68500, undefined, t151358, uint32_t(1)); }))))), Value((1.8 + (1.6 * num(({ const Value t151359[] = {Value((80.0 + e_68521))}; call(r_68500, undefined, t151359, uint32_t(1)); }))))), Value(11.0), Value(0.3)}; call(G.blob2_2255, undefined, t151356, uint32_t(7)); }), (truthy(double(i32(e_68521) & i32(1.0))) ? wood4_68510 : wood22_68511), Value(false)}; invoke(t151354, NM(245), SITE(101989), t151355, uint32_t(3)); }); });
}
} }
Value x02_68514 = ({ const Value t151360 = listed({Value(0.0), Value((-1.4)), Value(1.2)}); ({ const Value t151361[] = {Value(function(w11207, "", 2, {r_68500}, 2))}; invoke(t151360, NM(16), SITE(101990), t151361, uint32_t(1)); }); }); Value w_68515 = listed({Value(3.2), Value(4.4), Value(6.0)});
{ double e_68526 = 0.0;
for (; (e_68526 < 3.0); (e_68526 = (e_68526 + 1.0))) {
{
Value a2_68527 = element(x02_68514, e_68526); double top2_68528 = ((H6_68506 * (1.0 - num(element(st4_68507, e_68526)))) - 0.3); double bot_68529 = Jmax(0.0, (H6_68506 * (1.0 - num(element(st4_68507, (e_68526 + 1.0)))))); double q2_68530 = (num(element(w_68515, e_68526)) * full_68513);
(void)({ const Value t151363 = P14_68501; ({ const Value t151364[] = {listed({listed({Value((num(a2_68527) - (q2_68530 * 0.42))), Value(top2_68528)}), listed({add(a2_68527, Value((q2_68530 * 0.42))), Value(top2_68528)}), listed({add(a2_68527, Value((q2_68530 * 0.56))), Value(bot_68529)}), listed({Value((num(a2_68527) - (q2_68530 * 0.56))), Value(bot_68529)})}), ({ const Value t151365[] = {({ const Value t151366 = K_68497; ({ const Value t151367[] = {get(L3_68504, NM(274), SITE(101991)), G.WHITE12_2231, Value((0.3 + (0.5 * num(get(L3_68504, NM(263), SITE(101992))))))}; invoke(t151366, NM(234), SITE(101993), t151367, uint32_t(3)); }); }), Value(0.92)}; call(css12_68503, undefined, t151365, uint32_t(2)); }), Value(false)}; invoke(t151363, NM(245), SITE(101994), t151364, uint32_t(3)); }); });
Value l_68531 = Value(array());
{ double g_68532 = 0.0;
for (; (g_68532 < 7.0); (g_68532 = (g_68532 + 1.0))) {
{
double u_68533 = (((g_68532 + 0.5) / 7.0) - 0.5); double v_68534 = Jmod(num(({ double t151370 = (num(time_68505) * 0.55); add(Value(t151370), ({ const Value t151369[] = {Value(g_68532), Value(e_68526)}; call(G.hash_226, undefined, t151369, uint32_t(2)); })); })), 1.0);
(void)({ const Value t151371 = l_68531; ({ const Value t151372[] = {listed({listed({add(a2_68527, Value(((u_68533 * q2_68530) * 0.9))), ({ const Value t151373[] = {Value(top2_68528), Value(bot_68529), Value(v_68534)}; call(G.mix3_223, undefined, t151373, uint32_t(3)); })}), listed({add(a2_68527, Value((u_68533 * q2_68530))), ({ const Value t151374[] = {Value(top2_68528), Value(bot_68529), Value(Jmin(1.0, (v_68534 + 0.22)))}; call(G.mix3_223, undefined, t151374, uint32_t(3)); })})})}; invoke(t151371, NM(2), SITE(101995), t151372, uint32_t(1)); }); });
}
} }
(void)({ const Value t151375 = P14_68501; ({ const Value t151376[] = {l_68531, ({ const Value t151377[] = {({ const Value t151378 = K_68497; ({ const Value t151379[] = {get(L3_68504, NM(274), SITE(101996)), ({ const Value t151380 = face4_68509; !truthy(t151380) ? t151380 : get(L3_68504, NM(78), SITE(101997)); }), Value(0.3)}; invoke(t151378, NM(234), SITE(101998), t151379, uint32_t(3)); }); }), Value(0.4)}; call(css12_68503, undefined, t151377, uint32_t(2)); }), Value(0.8)}; invoke(t151375, NM(246), SITE(101999), t151376, uint32_t(3)); }); });
(void)({ const Value t151381 = P14_68501; ({ const Value t151382[] = {({ const Value t151383[] = {({ double t151384 = e_68526; add(Value(t151384), get(i_68498, NM(106), SITE(102000))); }), a2_68527, Value((bot_68529 + 0.1)), Value((q2_68530 * 0.8)), Value(0.55), Value(11.0), Value(0.4)}; call(G.blob2_2255, undefined, t151383, uint32_t(7)); }), ({ const Value t151385[] = {({ const Value t151386 = K_68497; ({ const Value t151387[] = {get(L3_68504, NM(274), SITE(102001)), G.WHITE12_2231, Value((0.4 + (0.4 * num(get(L3_68504, NM(263), SITE(102002))))))}; invoke(t151386, NM(234), SITE(102003), t151387, uint32_t(3)); }); }), Value(0.75)}; call(css12_68503, undefined, t151385, uint32_t(2)); }), Value(false)}; invoke(t151381, NM(245), SITE(102004), t151382, uint32_t(3)); }); });
if ((e_68526 < 2.0)) {
{
(void)({ const Value t151388 = P14_68501; ({ const Value t151389[] = {({ const Value t151390[] = {({ double t151391 = (e_68526 * 7.0); add(Value(t151391), get(i_68498, NM(106), SITE(102005))); }), Value(((num(a2_68527) - q2_68530) - 2.2)), Value((bot_68529 + 0.4)), Value(2.4), Value(1.2), Value(9.0), Value(0.3)}; call(G.blob2_2255, undefined, t151390, uint32_t(7)); }), wood4_68510, Value(false)}; invoke(t151388, NM(245), SITE(102006), t151389, uint32_t(3)); }); });
(void)({ const Value t151392 = P14_68501; ({ const Value t151393[] = {({ const Value t151394[] = {({ double t151395 = (e_68526 * 9.0); add(Value(t151395), get(i_68498, NM(106), SITE(102007))); }), add(add(a2_68527, Value(q2_68530)), Value(2.0)), Value((bot_68529 + 0.3)), Value(2.0), Value(1.0), Value(9.0), Value(0.3)}; call(G.blob2_2255, undefined, t151394, uint32_t(7)); }), wood22_68511, Value(false)}; invoke(t151392, NM(245), SITE(102008), t151393, uint32_t(3)); }); });
}
}
}
} }
{ double e_68535 = 0.0;
for (; (e_68535 < 4.0); (e_68535 = (e_68535 + 1.0))) {
{
Value u_68536 = f58(time_68505, 0.07, e_68535, Value(4.0), undefined);
(void)({ const Value t151400 = ({ const Value t151397[] = {({ const Value t151398 = K_68497; ({ const Value t151399[] = {get(L3_68504, NM(274), SITE(102009)), G.WHITE12_2231, Value((0.5 * num(get(L3_68504, NM(263), SITE(102010)))))}; invoke(t151398, NM(234), SITE(102011), t151399, uint32_t(3)); }); }), Value((0.2 * std::sin((num(u_68536) * M_PI))))}; call(css12_68503, undefined, t151397, uint32_t(2)); }); set(c2_68502, NM(25), t151400, SITE(102012)); t151400; });
(void)({ const Value t151401 = c2_68502; invoke(t151401, NM(159), SITE(102013), nullptr, uint32_t(0)); });
(void)({ const Value t151402 = c2_68502; ({ const Value t151403[] = {({ const Value t151404 = P14_68501; ({ const Value t151405[] = {({ Value t151406 = add(element(x02_68514, 2.0), Value(2.0)); add(t151406, Value((num(u_68536) * 9.0))); })}; invoke(t151404, NM(83), SITE(102014), t151405, uint32_t(1)); }); }), ({ const Value t151407 = P14_68501; ({ const Value t151408[] = {Value((1.5 + (num(u_68536) * 5.0)))}; invoke(t151407, NM(241), SITE(102015), t151408, uint32_t(1)); }); }), Value(({ double t151409 = (3.0 + (num(u_68536) * 6.0)); (t151409 * num(get(T4_68499, NM(235), SITE(102016)))); })), Value(({ double t151410 = (2.0 + (num(u_68536) * 3.0)); (t151410 * num(get(T4_68499, NM(235), SITE(102017)))); })), Value(0.0), Value(0.0), Value(G.TAU39_2230)}; invoke(t151402, NM(160), SITE(102018), t151403, uint32_t(7)); }); });
(void)({ const Value t151411 = c2_68502; invoke(t151411, NM(161), SITE(102019), nullptr, uint32_t(0)); });
}
} }
{ double e_68537 = 0.0;
for (; (e_68537 < 7.0); (e_68537 = (e_68537 + 1.0))) {
(void)({ const Value t151413 = P14_68501; ({ const Value t151414[] = {({ const Value t151415[] = {({ double t151416 = (e_68537 + 40.0); add(Value(t151416), get(i_68498, NM(106), SITE(102020))); }), Value((((((e_68537 / 6.0) * 2.0) - 1.0) * W8_68508) * 1.15)), Value(0.8), Value((4.0 + (2.0 * num(({ const Value t151417[] = {Value((90.0 + e_68537))}; call(r_68500, undefined, t151417, uint32_t(1)); }))))), add(Value(1.8), ({ const Value t151418[] = {Value((100.0 + e_68537))}; call(r_68500, undefined, t151418, uint32_t(1)); })), Value(11.0), Value(0.3)}; call(G.blob2_2255, undefined, t151415, uint32_t(7)); }), (truthy(double(i32(e_68537) & i32(1.0))) ? wood22_68511 : wood4_68510), Value(false)}; invoke(t151413, NM(245), SITE(102021), t151414, uint32_t(3)); }); });
} }
return undefined;
}
// function 74515
Value w11253(const Call& c) { (void)c;   const Value K_68994 = c.fn->held_()[0]; const Value z_68996 = c.fn->held_()[1];  Value x_68999 = c[0]; 
return ({ const Value t152951 = get(K_68994, NM(78), SITE(102998)); ({ const Value t152952[] = {x_68999, z_68996}; invoke(t152951, NM(53), SITE(102999), t152952, uint32_t(2)); }); });
}
// lookout 74923
Value w11285(const Call& c) { Globals& G = *now_; (void)c;     Value K_69312 = c[0]; Value q2_69313 = c[1]; Value T4_69314 = c[2]; 
Value P14_69315 = ({ const Value t153830[] = {K_69312, get(T4_69314, NM(7), SITE(103642)), get(T4_69314, NM(8), SITE(103643)), get(T4_69314, NM(235), SITE(103644)), get(T4_69314, NM(239), SITE(103645))}; call(G.pen5_2241, undefined, t153830, uint32_t(5)); }); Value f3_69316 = get(T4_69314, NM(161), SITE(103646)); const Value t153831 = T4_69314; needObject(t153831); Value r_69317 = get(t153831, NM(126), SITE(103647)); Value l_69318 = listed({listed({listed({Value((-7.0)), Value(0.9)}), listed({Value(7.0), Value(0.9)})}), listed({listed({Value((-7.0)), Value(0.5)}), listed({Value(7.0), Value(0.5)})})});
(void)({ const double t153832 = 0.9; set(get(K_69312, NM(128), SITE(103648)), NM(162), Value(t153832), SITE(103649)); t153832; });
{ double a2_69319 = (-7.0);
for (; (a2_69319 <= 7.0); (void)(a2_69319 = (a2_69319 + 2.0))) {
(void)({ const Value t153834 = l_69318; ({ const Value t153835[] = {listed({listed({Value(a2_69319), Value(0.0)}), listed({Value(a2_69319), Value(0.95)})})}; invoke(t153834, NM(2), SITE(103650), t153835, uint32_t(1)); }); });
} }
(void)({ const Value t153836 = K_69312; ({ const Value t153837[] = {Value((num(get(q2_69313, NM(77), SITE(103651))) - 5.0)), add(get(q2_69313, NM(108), SITE(103652)), Value(0.2)), ({ Obj* t153838 = object(3); copyInto(t153838, ({ const Value t153839 = K_69312; ({ const Value t153840[] = {add(get(q2_69313, NM(110), SITE(103653)), Value(1.0))}; invoke(t153839, NM(353), SITE(103654), t153840, uint32_t(1)); }); })); t153838->put(NM(113), TX(959)); t153838->put(NM(114), Value(1.0)); Value{t153838}; })}; invoke(t153836, NM(125), SITE(103655), t153837, uint32_t(3)); }); });
(void)({ const Value t153841 = K_69312; ({ const Value t153842[] = {Value((num(get(q2_69313, NM(77), SITE(103656))) - 5.8)), add(get(q2_69313, NM(108), SITE(103657)), Value(0.2)), ({ Obj* t153843 = object(3); copyInto(t153843, ({ const Value t153844 = K_69312; ({ const Value t153845[] = {add(get(q2_69313, NM(110), SITE(103658)), Value(2.0))}; invoke(t153844, NM(353), SITE(103659), t153845, uint32_t(1)); }); })); t153843->put(NM(113), TX(61)); t153843->put(NM(114), Value(1.0)); Value{t153843}; })}; invoke(t153841, NM(125), SITE(103660), t153842, uint32_t(3)); }); });
(void)({ const Value t153846 = P14_69315; ({ const Value t153847[] = {l_69318, ({ const Value t153848[] = {listed({Value(206.0), Value(204.0), Value(194.0)})}; call(f3_69316, undefined, t153848, uint32_t(1)); }), Value(Jmax(1.0, (0.07 * num(get(T4_69314, NM(235), SITE(103661))))))}; invoke(t153846, NM(246), SITE(103662), t153847, uint32_t(3)); }); });
(void)({ const Value t153849 = K_69312; ({ const Value t153850[] = {Value((num(get(q2_69313, NM(77), SITE(103663))) - 3.0)), Value((num(get(q2_69313, NM(108), SITE(103664))) - 0.4)), ({ Obj* t153851 = object(3); copyInto(t153851, ({ const Value t153852 = K_69312; ({ const Value t153853[] = {get(q2_69313, NM(110), SITE(103665))}; invoke(t153852, NM(353), SITE(103666), t153853, uint32_t(1)); }); })); t153851->put(NM(57), TX(624)); t153851->put(NM(114), Value((-1.0))); Value{t153851}; })}; invoke(t153849, NM(125), SITE(103667), t153850, uint32_t(3)); }); });
{ double e_69320 = 0.0;
for (; (e_69320 < 3.0); (e_69320 = (e_69320 + 1.0))) {
(void)({ const Value t153855[] = {K_69312, ({ Value t153856 = add(get(q2_69313, NM(77), SITE(103668)), Value(1.0)); add(t153856, Value((e_69320 * 1.1))); }), Value((num(get(q2_69313, NM(108), SITE(103669))) - 0.6)), Value(({ double t153858 = double(i32((num(({ const Value t153857[] = {Value(3.0)}; call(r_69317, undefined, t153857, uint32_t(1)); })) * 7.0)) | i32(0.0)); (t153858 + e_69320); }))}; call(G.scoot_2299, undefined, t153855, uint32_t(4)); });
} }
if (less(({ const Value t153859[] = {Value(1.0)}; call(r_69317, undefined, t153859, uint32_t(1)); }), Value(0.7), 0)) {
{
(void)({ const Value t153860 = P14_69315; ({ const Value t153861[] = {Value(4.6), Value(0.0), Value(1.7), Value(1.0), ({ const Value t153862[] = {listed({Value(176.0), Value(72.0), Value(56.0)})}; call(f3_69316, undefined, t153862, uint32_t(1)); })}; invoke(t153860, NM(82), SITE(103670), t153861, uint32_t(5)); }); });
(void)({ const Value t153863 = P14_69315; ({ const Value t153864[] = {listed({listed({listed({Value(5.4), Value(1.0)}), listed({Value(5.4), Value(2.3)})})}), get(T4_69314, NM(239), SITE(103671)), Value(1.2)}; invoke(t153863, NM(246), SITE(103672), t153864, uint32_t(3)); }); });
(void)({ const Value t153865 = P14_69315; ({ const Value t153866[] = {listed({listed({Value(4.0), Value(2.2)}), listed({Value(5.4), Value(2.75)}), listed({Value(6.8), Value(2.2)})}), ({ const Value t153867[] = {listed({Value(214.0), Value(172.0), Value(84.0)})}; call(f3_69316, undefined, t153867, uint32_t(1)); })}; invoke(t153865, NM(245), SITE(103673), t153866, uint32_t(2)); }); });
(void)({ const Value t153868 = K_69312; ({ const Value t153869[] = {add(get(q2_69313, NM(77), SITE(103674)), Value(7.2)), get(q2_69313, NM(108), SITE(103675)), ({ Obj* t153870 = object(3); copyInto(t153870, ({ const Value t153871 = K_69312; ({ const Value t153872[] = {add(get(q2_69313, NM(110), SITE(103676)), Value(5.0))}; invoke(t153871, NM(353), SITE(103677), t153872, uint32_t(1)); }); })); t153870->put(NM(113), TX(61)); t153870->put(NM(114), Value((-1.0))); Value{t153870}; })}; invoke(t153868, NM(125), SITE(103678), t153869, uint32_t(3)); }); });
}
}
return undefined;
}
// function 75229
Value w11295(const Call& c) { Globals& G = *now_; (void)c;     Value K_69402 = c[0]; Value i_69403 = c[1]; Value T4_69404 = c[2]; 
Value P14_69405 = ({ const Value t154078[] = {K_69402, get(T4_69404, NM(83), SITE(103841)), add(({ const Value t154079 = K_69402; ({ const Value t154080[] = {({ const Value t154081 = get(K_69402, NM(119), SITE(103842)); ({ const Value t154082[] = {get(i_69403, NM(77), SITE(103843))}; invoke(t154081, NM(40), SITE(103844), t154082, uint32_t(1)); }); }), get(i_69403, NM(108), SITE(103845))}; invoke(t154079, NM(297), SITE(103846), t154080, uint32_t(2)); }); }), Value(1.0)), get(T4_69404, NM(235), SITE(103847)), get(T4_69404, NM(48), SITE(103848))}; call(G.pen5_2241, undefined, t154078, uint32_t(5)); }); Value br_69406 = ({ const Value t154083 = T4_69404; ({ const Value t154084[] = {listed({Value(158.0), Value(104.0), Value(80.0)})}; invoke(t154083, NM(240), SITE(103849), t154084, uint32_t(1)); }); }); Value pale2_69407 = ({ const Value t154085 = T4_69404; ({ const Value t154086[] = {listed({Value(190.0), Value(172.0), Value(142.0)})}; invoke(t154085, NM(240), SITE(103850), t154086, uint32_t(1)); }); }); Value dk_69408 = ({ const Value t154087 = K_69402; ({ const Value t154088[] = {G.BLACK11_2233, Value(0.55)}; invoke(t154087, NM(233), SITE(103851), t154088, uint32_t(2)); }); }); Value rows3_69409 = listed({Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0)});
(void)({ const double t154089 = 0.9; set(get(K_69402, NM(128), SITE(103852)), NM(162), Value(t154089), SITE(103853)); t154089; });
(void)({ const Value t154090 = P14_69405; ({ const Value t154091[] = {listed({listed({Value((-19.0)), Value(0.0)}), listed({Value(15.0), Value(0.0)}), listed({Value(21.0), Value((-16.0))}), listed({Value((-25.0)), Value((-16.0))})}), ({ const Value t154092 = T4_69404; ({ const Value t154093[] = {listed({Value(96.0), Value(110.0), Value(71.0)})}; invoke(t154092, NM(240), SITE(103854), t154093, uint32_t(1)); }); })}; invoke(t154090, NM(245), SITE(103855), t154091, uint32_t(2)); }); });
(void)({ const Value t154094 = P14_69405; ({ const Value t154095[] = {Value((-17.0)), Value(0.0), Value(7.0), Value(2.6), ({ const Value t154096 = T4_69404; ({ const Value t154097[] = {listed({Value(140.0), Value(134.0), Value(120.0)})}; invoke(t154096, NM(240), SITE(103856), t154097, uint32_t(1)); }); })}; invoke(t154094, NM(82), SITE(103857), t154095, uint32_t(5)); }); });
for (Walk t154098(listed({Value((-16.0)), Value((-12.6))})); t154098.next();) { Value a2_69410 = t154098.now();
(void)({ const Value t154099 = P14_69405; ({ const Value t154100[] = {a2_69410, Value(1.4), Value(1.5), Value(0.45), dk_69408, Value(false)}; invoke(t154099, NM(82), SITE(103858), t154100, uint32_t(6)); }); });
}
(void)({ const Value t154101 = P14_69405; ({ const Value t154102[] = {Value((-6.0)), Value(0.0), Value(12.0), Value(6.4), br_69406}; invoke(t154101, NM(82), SITE(103859), t154102, uint32_t(5)); }); });
(void)({ const Value t154103 = P14_69405; ({ const Value t154104[] = {listed({listed({Value((-6.4)), Value(6.3)}), listed({Value((-6.4)), Value(7.8)}), listed({Value((-5.2)), Value(7.8)}), listed({Value((-5.2)), Value(7.1)}), listed({Value((-3.8)), Value(7.1)}), listed({Value((-3.8)), Value(7.8)}), listed({Value((-2.6)), Value(7.8)}), listed({Value((-2.6)), Value(7.1)}), listed({Value((-0.6)), Value(7.1)}), listed({Value((-0.6)), Value(7.8)}), listed({Value(0.6), Value(7.8)}), listed({Value(0.6), Value(7.1)}), listed({Value(2.6), Value(7.1)}), listed({Value(2.6), Value(7.8)}), listed({Value(3.8), Value(7.8)}), listed({Value(3.8), Value(7.1)}), listed({Value(5.2), Value(7.1)}), listed({Value(5.2), Value(7.8)}), listed({Value(6.4), Value(7.8)}), listed({Value(6.4), Value(6.3)})}), br_69406}; invoke(t154103, NM(245), SITE(103860), t154104, uint32_t(2)); }); });
(void)({ const Value t154105 = P14_69405; ({ const Value t154106[] = {listed({listed({Value((-1.7)), Value(0.0)}), listed({Value((-1.7)), Value(2.6)}), listed({Value((-1.7)), Value(4.2), Value(0.0), Value(4.3)}), listed({Value(1.7), Value(4.2), Value(1.7), Value(2.6)}), listed({Value(1.7), Value(0.0)})}), dk_69408}; invoke(t154105, NM(481), SITE(103861), t154106, uint32_t(2)); }); });
(void)({ const Value t154107 = P14_69405; ({ const Value t154108[] = {listed({listed({listed({Value((-2.0)), Value(2.6)}), listed({Value((-1.8)), Value(3.6)}), listed({Value((-1.0)), Value(4.4)}), listed({Value(0.0), Value(4.7)}), listed({Value(1.0), Value(4.4)}), listed({Value(1.8), Value(3.6)}), listed({Value(2.0), Value(2.6)})})}), pale2_69407, Value(Jmax(1.2, (0.22 * num(get(T4_69404, NM(235), SITE(103862))))))}; invoke(t154107, NM(246), SITE(103863), t154108, uint32_t(3)); }); });
(void)({ const Value t154109 = P14_69405; ({ const Value t154110[] = {Value((-1.9)), Value(5.0), Value(3.8), Value(0.8), pale2_69407}; invoke(t154109, NM(82), SITE(103864), t154110, uint32_t(5)); }); });
(void)({ const Value t154111 = P14_69405; ({ const Value t154112[] = {({ const Value t154115 = ({ const Value t154113 = rows3_69409; ({ const Value t154114[] = {Value(function(w11296, "", 1, {}, 2))}; invoke(t154113, NM(16), SITE(103865), t154114, uint32_t(1)); }); }); ({ const Value t154116[] = {({ const Value t154117 = rows3_69409; ({ const Value t154118[] = {Value(function(w11297, "", 1, {}, 2))}; invoke(t154117, NM(16), SITE(103866), t154118, uint32_t(1)); }); })}; invoke(t154115, NM(386), SITE(103867), t154116, uint32_t(1)); }); }), ({ const Value t154119 = K_69402; ({ const Value t154120[] = {G.BLACK11_2233, Value(0.16)}; invoke(t154119, NM(233), SITE(103868), t154120, uint32_t(2)); }); }), Value(0.6)}; invoke(t154111, NM(246), SITE(103869), t154112, uint32_t(3)); }); });
(void)({ const Value t154121 = P14_69405; ({ const Value t154122[] = {Value(8.5), Value(0.0), Value(5.0), Value(3.4), ({ const Value t154123 = T4_69404; ({ const Value t154124[] = {listed({Value(150.0), Value(142.0), Value(126.0)})}; invoke(t154123, NM(240), SITE(103870), t154124, uint32_t(1)); }); })}; invoke(t154121, NM(82), SITE(103871), t154122, uint32_t(5)); }); });
(void)({ const Value t154125 = P14_69405; ({ const Value t154126[] = {Value(9.4), Value(1.9), Value(1.3), Value(0.45), dk_69408, Value(false)}; invoke(t154125, NM(82), SITE(103872), t154126, uint32_t(6)); }); });
(void)({ const Value t154127 = P14_69405; ({ const Value t154128[] = {Value(11.8), Value(1.9), Value(1.3), Value(0.45), dk_69408, Value(false)}; invoke(t154127, NM(82), SITE(103873), t154128, uint32_t(6)); }); });
for (Walk t154129(listed({listed({Value((-4.6)), Value(7.9), Value(1.2)}), listed({Value(4.8), Value(7.8), Value(0.9)}), listed({Value(10.0), Value(3.5), Value(1.6)})})); t154129.next();) { const Value t154130 = listOf(t154129.now()); Value a2_69413 = element(t154130, 0.0); Value b_69414 = element(t154130, 1.0); Value w_69415 = element(t154130, 2.0);
(void)({ const Value t154131 = P14_69405; ({ const Value t154132[] = {({ const Value t154133[] = {Value(double(i32((num(a2_69413) * 10.0)) | i32(0.0))), a2_69413, b_69414, w_69415, Value(0.4), Value(9.0), Value(0.5)}; call(G.blob2_2255, undefined, t154133, uint32_t(7)); }), ({ const Value t154134 = T4_69404; ({ const Value t154135[] = {listed({Value(105.0), Value(124.0), Value(78.0)})}; invoke(t154134, NM(240), SITE(103874), t154135, uint32_t(1)); }); }), Value(false)}; invoke(t154131, NM(245), SITE(103875), t154132, uint32_t(3)); }); });
}
{ double e_69416 = 0.0;
for (; (e_69416 < 3.0); (e_69416 = (e_69416 + 1.0))) {
(void)({ const Value t154137[] = {K_69402, ({ Value t154138 = add(get(i_69403, NM(77), SITE(103876)), Value(14.0)); add(t154138, Value((e_69416 * 2.1))); }), Value(50.6), Value(({ double t154139 = e_69416; (t154139 + double(i32(num(get(i_69403, NM(106), SITE(103877)))) & i32(3.0))); }))}; call(G.scoot_2299, undefined, t154137, uint32_t(4)); });
} }
(void)({ const Value t154140 = K_69402; ({ const Value t154141[] = {Value((num(get(i_69403, NM(77), SITE(103878))) - 7.6)), Value(50.8), ({ Obj* t154142 = object(3); copyInto(t154142, ({ const Value t154143 = K_69402; ({ const Value t154144[] = {get(i_69403, NM(106), SITE(103879))}; invoke(t154143, NM(353), SITE(103880), t154144, uint32_t(1)); }); })); t154142->put(NM(57), TX(624)); t154142->put(NM(114), Value(1.0)); Value{t154142}; })}; invoke(t154140, NM(125), SITE(103881), t154141, uint32_t(3)); }); });
return undefined;
}
// oilpalm 75442
Value w11316(const Call& c) { Globals& G = *now_; (void)c;     Value s2_69488 = c[0]; 
Value bark2_69489 = listed({listed({Value((-0.05)), Value(0.0)}), listed({Value((-0.042)), Value(0.3)}), listed({Value((-0.052)), Value(0.46)}), listed({Value(0.052), Value(0.46)}), listed({Value(0.042), Value(0.3)}), listed({Value(0.05), Value(0.0)})}); Value m3_69490 = listed({bark2_69489});
{ double i_69492 = 0.0;
for (; (i_69492 < 13.0); (i_69492 = (i_69492 + 1.0))) {
{
double u_69493 = (i_69492 / 12.0); Value a2_69494 = ({ Value t154329 = ({ const Value t154327[] = {Value((-0.2)), Value((M_PI + 0.2)), Value(u_69493)}; call(G.mix3_223, undefined, t154327, uint32_t(3)); }); add(t154329, Value((0.1 * (num(({ const Value t154328[] = {s2_69488, Value(i_69492)}; call(G.hash_226, undefined, t154328, uint32_t(2)); })) - 0.5)))); });
(void)({ const Value t154330 = m3_69490; ({ const Value t154331[] = {({ const Value t154332[] = {Value(0.0), Value(0.48), a2_69494, Value((0.5 + (0.08 * num(({ const Value t154333[] = {s2_69488, Value(i_69492), Value(2.0)}; call(G.hash_226, undefined, t154333, uint32_t(3)); }))))), Value((0.16 + (0.22 * std::fabs(std::cos(num(a2_69494)))))), Value(0.055), Value(4.0)}; call(G.frond_2256, undefined, t154332, uint32_t(7)); })}; invoke(t154330, NM(2), SITE(104008), t154331, uint32_t(1)); }); });
}
} }
Value g_69491 = ({ const Value t154334[] = {m3_69490}; call(G.many3_2251, undefined, t154334, uint32_t(1)); });
(void)({ const Value t154335 = bark2_69489; set(g_69491, NM(209), t154335, SITE(104009)); t154335; });
(void)({ const double t154336 = 14.0; set(g_69491, NM(1420), Value(t154336), SITE(104010)); t154336; });
(void)({ const Value t154337 = listed({listed({Value((-0.04)), Value(0.0)}), listed({Value((-0.04)), Value(0.4)}), listed({Value((-0.5)), Value(0.34)}), listed({Value((-0.42)), Value(0.62)}), listed({Value((-0.2)), Value(0.84)}), listed({Value(0.0), Value(0.98)}), listed({Value(0.2), Value(0.84)}), listed({Value(0.42), Value(0.62)}), listed({Value(0.5), Value(0.34)}), listed({Value(0.04), Value(0.4)}), listed({Value(0.04), Value(0.0)})}); set(g_69491, NM(337), t154337, SITE(104011)); t154337; });
return g_69491;
}
// plain3 75487
Value w11326(const Call& c) { Globals& G = *now_; (void)c;     Value X_69531 = c[0]; Value z_69532 = c[1]; Value base10_69533 = c[2]; Value k_69534 = c[3]; Value sd_69535 = c[4]; 
double n3_69536 = ({ double t154388 = (num(({ const Value t154386[] = {sd_69535, k_69534, Value((num(X_69531) / ((num(z_69532) * 0.4) + 220.0)))}; call(G.noise_227, undefined, t154386, uint32_t(3)); })) * 0.7); (t154388 + (num(({ const Value t154387[] = {sd_69535, add(k_69534, Value(40.0)), Value((num(X_69531) / ((num(z_69532) * 0.14) + 60.0)))}; call(G.noise_227, undefined, t154387, uint32_t(3)); })) * 0.3)); }); double r_69537 = (1.06 - Jhypot(num(({ const Value t154389[] = {sd_69535, add(k_69534, Value(100.0)), Value((num(X_69531) / ((num(z_69532) * 0.3) + 800.0)))}; call(G.noise_227, undefined, t154389, uint32_t(3)); })), 0.16));
return Value(({ double t154390 = ((num(base10_69533) - 0.8) + ((Jmin(num(z_69532), 900.0) * 0.004) * n3_69536)); (t154390 + (less(z_69532, Value(5000.0), 0) ? 0.0 : ((less(z_69532, Value(9000.0), 0) ? 90.0 : (less(z_69532, Value(20000.0), 0) ? 330.0 : 720.0)) * ((0.2 + ((0.6 * r_69537) * r_69537)) + (0.3 * n3_69536))))); }));
}
// function 76080
Value w11332(const Call& c) { (void)c;   const Value K_69576 = c.fn->held_()[0];  Value q2_69579 = c[0]; 
return Value(((equal(get(q2_69579, NM(56), SITE(104055)), TX(52)) && ({ double t154459 = (num(get(q2_69579, NM(77), SITE(104056))) - 700.0); less(Value(t154459), get(K_69576, NM(77), SITE(104057)), 0); })) && ({ Value t154460 = add(get(q2_69579, NM(75), SITE(104058)), Value(700.0)); less(t154460, get(K_69576, NM(77), SITE(104059)), 1); })));
}
// rosehouses 77948
Value w11474(const Call& c) { Globals& G = *now_; (void)c;     Value K_70674 = c[0]; Value i_70675 = c[1]; Value T4_70676 = c[2]; 
Value P14_70677 = ({ const Value t157669[] = {K_70674, T4_70676}; call(G.P02_2350, undefined, t157669, uint32_t(2)); }); const Value t157670 = K_70674; needObject(t157670); Value L3_70678 = get(t157670, NM(171), SITE(105952));
{ double y_70679 = 1.0;
for (; (y_70679 >= 0.0); (y_70679 = (y_70679 - 1.0))) {
{ double e_70680 = 0.0;
for (; (e_70680 < 11.0); (e_70680 = (e_70680 + 1.0))) {
{
double a2_70681 = ({ double t157673 = ((-46.0) + (e_70680 * 8.4)); (t157673 + (y_70679 * 3.0)); }); double b_70682 = (y_70679 * 2.6);
(void)({ const Value t157674 = P14_70677; ({ const Value t157675[] = {listed({listed({Value(a2_70681), Value(b_70682)}), listed({Value(a2_70681), Value((b_70682 + 2.6))}), listed({Value((a2_70681 + 1.0)), Value((b_70682 + 4.6)), Value((a2_70681 + 4.2)), Value((b_70682 + 4.7))}), listed({Value((a2_70681 + 7.4)), Value((b_70682 + 4.6)), Value((a2_70681 + 8.4)), Value((b_70682 + 2.6))}), listed({Value((a2_70681 + 8.4)), Value(b_70682)})}), ({ const Value t157676 = K_70674; ({ const Value t157677[] = {({ const Value t157678 = K_70674; ({ const Value t157679[] = {({ const Value t157680 = K_70674; ({ const Value t157681[] = {({ const Value t157682 = L3_70678; ({ const Value t157683[] = {listed({Value(222.0), Value(224.0), Value(214.0)})}; invoke(t157682, NM(267), SITE(105953), t157683, uint32_t(1)); }); }), get(L3_70678, NM(274), SITE(105954)), Value(0.2)}; invoke(t157680, NM(234), SITE(105955), t157681, uint32_t(3)); }); }), listed({Value(255.0), Value(214.0), Value(190.0)}), Value(({ double t157687 = (0.5 * num(get(L3_70678, NM(203), SITE(105956)))); (t157687 * num(({ const Value t157684 = L3_70678; ({ const Value t157685[] = {({ const Value t157686[] = {Value(e_70680), Value(y_70679), get(i_70675, NM(106), SITE(105957))}; call(G.hash_226, undefined, t157686, uint32_t(3)); }), Value(0.4)}; invoke(t157684, NM(269), SITE(105958), t157685, uint32_t(2)); }); }))); }))}; invoke(t157678, NM(234), SITE(105959), t157679, uint32_t(3)); }); })}; invoke(t157676, NM(233), SITE(105960), t157677, uint32_t(1)); }); })}; invoke(t157674, NM(481), SITE(105961), t157675, uint32_t(2)); }); });
}
} }
} }
{ double e_70683 = 0.0;
for (; (e_70683 < 11.0); (e_70683 = (e_70683 + 1.0))) {
{
double a2_70684 = ((-46.0) + (e_70683 * 8.4));
(void)({ const Value t157689 = P14_70677; ({ const Value t157690[] = {Value((a2_70684 + 0.9)), Value(0.1), Value(6.6), Value(1.9), ({ const Value t157691 = T4_70676; ({ const Value t157692[] = {listed({Value(101.0), Value(119.0), Value(80.0)})}; invoke(t157691, NM(240), SITE(105962), t157692, uint32_t(1)); }); }), Value(false)}; invoke(t157689, NM(82), SITE(105963), t157690, uint32_t(6)); }); });
{ double k_70685 = 0.0;
for (; (k_70685 < 11.0); (k_70685 = (k_70685 + 1.0))) {
(void)({ const Value t157694 = P14_70677; ({ const Value t157695[] = {Value(((a2_70684 + 1.3) + (k_70685 * 0.58))), Value((1.5 + (0.25 * double(i32(k_70685) & i32(1.0))))), Value(0.2), ({ const Value t157696 = T4_70676; ({ const Value t157697[] = {({ Value t157698 = listed({listed({Value(206.0), Value(66.0), Value(84.0)}), listed({Value(232.0), Value(156.0), Value(156.0)}), listed({Value(222.0), Value(198.0), Value(96.0)})}); element(t157698, Jmod(e_70683, 3.0)); })}; invoke(t157696, NM(240), SITE(105964), t157697, uint32_t(1)); }); }), Value(false)}; invoke(t157694, NM(231), SITE(105965), t157695, uint32_t(5)); }); });
} }
}
} }
(void)({ const Value t157699 = K_70674; ({ const Value t157700[] = {made(SHAPE(434), {TX(7857), Value((num(get(i_70675, NM(77), SITE(105966))) - 54.0)), Value(1.0), Value(0.0), Value(6.0), TX(7984), Value(0.0), Value(1.0), Value(true)}), Value((num(get(i_70675, NM(108), SITE(105967))) - 1.0)), Value(function(w11475, "", 1, {K_70674, i_70675}, 2))}; invoke(t157699, NM(1476), SITE(105968), t157700, uint32_t(3)); }); });
return undefined;
}
// function 78260
Value w11503(const Call& c) { (void)c;   Box* f3_70916 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value __70917 = c[0]; Value e_70918 = c[1]; 
return listed({listed({Value(((-17.2) + (num(e_70918) * 1.186))), Value((num(f3_70916->v) * 5.0))}), listed({Value(((-17.2) + (num(e_70918) * 1.186))), Value(((num(f3_70916->v) * 5.0) + 1.0))})});
}
// byCape 78708
Value w11569(const Call& c) { (void)c;     Value a2_71306 = c[0]; Value b_71307 = c[1]; Value t159374 = c[2]; if (t159374.undef()) t159374 = Value(1.0); Value most_71308 = t159374; 
return Value(function(w11570, "", 1, {a2_71306, b_71307, most_71308}, 2));
}
// dry 79149
Value w11588(const Call& c) { Globals& G = *now_; (void)c;     Value d_71330 = c[0]; 
return Value(((0.2 * num(({ const Value t159388[] = {d_71330}; call(G.rainNorth_2405, undefined, t159388, uint32_t(1)); }))) - 0.4));
}
// dry 79332
Value w11593(const Call& c) { Globals& G = *now_; (void)c;     Value d_71335 = c[0]; 
return Value(((0.22 * num(({ const Value t159389[] = {d_71335}; call(G.capeGreen_2404, undefined, t159389, uint32_t(1)); }))) - 0.06));
}
// function 83304
Value w11911(const Call& c) { (void)c;   const double k_72987 = num(c.fn->held_()[0]);  Value v_72992 = c[0]; 
return Value((num(v_72992) * k_72987));
}
// stonefort 84647
Value w11987(const Call& c) { Globals& G = *now_; (void)c;     Value K_73417 = c[0]; Value i_73418 = c[1]; Value T4_73419 = c[2]; 
Value P14_73420 = ({ const Value t165130[] = {K_73417, T4_73419}; call(G.P04_2543, undefined, t165130, uint32_t(2)); }); const Value t165131 = T4_73419; needObject(t165131); Value mat5_73421 = get(t165131, NM(240), SITE(110377)); Value r_73422 = get(t165131, NM(126), SITE(110378)); Value st4_73423 = ({ const Value t165132[] = {listed({Value(188.0), Value(178.0), Value(156.0)})}; call(mat5_73421, undefined, t165132, uint32_t(1)); }); Value dk_73424 = ({ const Value t165133[] = {listed({Value(150.0), Value(142.0), Value(124.0)})}; call(mat5_73421, undefined, t165133, uint32_t(1)); }); Value g_73425 = ({ const Value t165134[] = {listed({Value(126.0), Value(141.0), Value(94.0)})}; call(mat5_73421, undefined, t165134, uint32_t(1)); });
(void)({ const Value t165135 = P14_73420; ({ const Value t165136[] = {listed({listed({Value((-64.0)), Value((-1.2))}), listed({Value((-58.0)), Value(1.6)}), listed({Value(58.0), Value(1.6)}), listed({Value(64.0), Value((-1.2))})}), g_73425, Value(false)}; invoke(t165135, NM(245), SITE(110379), t165136, uint32_t(3)); }); });
(void)({ const Value t165137 = P14_73420; ({ const Value t165138[] = {listed({listed({Value((-46.0)), Value(0.6)}), listed({Value((-44.0)), Value(9.6)}), listed({Value(44.0), Value(9.6)}), listed({Value(46.0), Value(0.6)})}), dk_73424}; invoke(t165137, NM(245), SITE(110380), t165138, uint32_t(2)); }); });
for (Walk t165139(listed({Value((-1.0)), Value(1.0)})); t165139.next();) { Value d_73427 = t165139.now();
{
(void)({ const Value t165140 = P14_73420; ({ const Value t165141[] = {listed({listed({Value((num(d_73427) * 24.0)), Value(0.4)}), listed({Value((num(d_73427) * 27.0)), Value(10.0)}), listed({Value((num(d_73427) * 50.0)), Value(10.0)}), listed({Value((num(d_73427) * 55.0)), Value(0.4)})}), st4_73423}; invoke(t165140, NM(245), SITE(110381), t165141, uint32_t(2)); }); });
(void)({ const Value t165142 = P14_73420; ({ const Value t165143[] = {listed({listed({Value((num(d_73427) * 50.0)), Value(10.0)}), listed({Value((num(d_73427) * 55.0)), Value(0.4)}), listed({Value((num(d_73427) * 58.0)), Value(0.4)}), listed({Value((num(d_73427) * 53.0)), Value(10.0)})}), dk_73424}; invoke(t165142, NM(245), SITE(110382), t165143, uint32_t(2)); }); });
(void)({ const Value t165144 = P14_73420; ({ const Value t165145[] = {Value((less(d_73427, Value(0.0), 1) ? 27.0 : (-50.0))), Value(9.8), Value(23.0), Value(0.5), dk_73424}; invoke(t165144, NM(82), SITE(110383), t165145, uint32_t(5)); }); });
(void)({ const Value t165146 = P14_73420; ({ const Value t165147[] = {({ const Value t165148[] = {P14_73420, Value((num(d_73427) * 29.0)), Value((num(d_73427) * 48.0)), Value(5.0), Value(9.9), Value(11.0)}; call(G.rows__2583, undefined, t165148, uint32_t(6)); }), st4_73423, Value(Jmax(1.6, (1.8 * num(get(P14_73420, NM(235), SITE(110384))))))}; invoke(t165146, NM(246), SITE(110385), t165147, uint32_t(3)); }); });
double x_73428 = (num(d_73427) * 50.6);
(void)({ const Value t165149 = P14_73420; ({ const Value t165150[] = {Value((x_73428 - 1.5)), Value(9.4), Value(3.0), Value(3.6), st4_73423}; invoke(t165149, NM(82), SITE(110386), t165150, uint32_t(5)); }); });
(void)({ const Value t165151 = P14_73420; ({ const Value t165152[] = {Value((x_73428 - 0.3)), Value(11.0), Value(0.6), Value(0.9), ({ const Value t165153[] = {listed({Value(62.0), Value(58.0), Value(54.0)})}; call(mat5_73421, undefined, t165153, uint32_t(1)); }), Value(false)}; invoke(t165151, NM(82), SITE(110387), t165152, uint32_t(6)); }); });
(void)({ const Value t165154 = P14_73420; ({ const Value t165155[] = {listed({listed({Value((x_73428 - 1.8)), Value(13.0)}), listed({Value((x_73428 - 1.4)), Value(15.0), Value(x_73428), Value(15.2)}), listed({Value((x_73428 + 1.4)), Value(15.0), Value((x_73428 + 1.8)), Value(13.0)})}), st4_73423}; invoke(t165154, NM(481), SITE(110388), t165155, uint32_t(2)); }); });
(void)({ const Value t165156 = P14_73420; ({ const Value t165157[] = {Value(x_73428), Value(15.5), Value(0.35), st4_73423}; invoke(t165156, NM(231), SITE(110389), t165157, uint32_t(4)); }); });
}
}
(void)({ const Value t165158 = P14_73420; ({ const Value t165159[] = {({ const Value t165160[] = {P14_73420, Value((-21.0)), Value(21.0), Value(8.0), Value(9.6), Value(10.9)}; call(G.rows__2583, undefined, t165160, uint32_t(6)); }), dk_73424, Value(Jmax(1.6, (1.8 * num(get(P14_73420, NM(235), SITE(110390))))))}; invoke(t165158, NM(246), SITE(110391), t165159, uint32_t(3)); }); });
if (less(get(P14_73420, NM(235), SITE(110392)), Value(1.0), 1)) {
{ double e_73429 = 0.0;
for (; (e_73429 < 22.0); (e_73429 = (e_73429 + 1.0))) {
{
double x_73430 = ((num(({ const Value t165162[] = {Value(e_73429)}; call(r_73422, undefined, t165162, uint32_t(1)); })) - 0.5) * 96.0);
(void)({ const Value t165163 = P14_73420; ({ const Value t165164[] = {listed({listed({listed({Value(x_73430), Value((1.0 + (7.0 * num(({ const Value t165165[] = {Value((e_73429 + 30.0))}; call(r_73422, undefined, t165165, uint32_t(1)); })))))}), listed({Value((x_73430 + 2.4)), Value((1.0 + (7.0 * num(({ const Value t165166[] = {Value((e_73429 + 30.0))}; call(r_73422, undefined, t165166, uint32_t(1)); })))))})})}), ({ const Value t165167[] = {K_73417, Value(0.12)}; call(G.dark2_2545, undefined, t165167, uint32_t(2)); }), Value(0.9)}; invoke(t165163, NM(246), SITE(110393), t165164, uint32_t(3)); }); });
}
} }
}
(void)({ const Value t165168 = P14_73420; ({ const Value t165169[] = {Value((-3.0)), Value(0.4), Value(6.0), Value(5.4), ({ const Value t165170[] = {listed({Value(96.0), Value(84.0), Value(72.0)})}; call(mat5_73421, undefined, t165170, uint32_t(1)); })}; invoke(t165168, NM(82), SITE(110394), t165169, uint32_t(5)); }); });
(void)({ const Value t165171 = P14_73420; ({ const Value t165172[] = {listed({listed({Value((-3.6)), Value(5.8)}), listed({Value(0.0), Value(7.8)}), listed({Value(3.6), Value(5.8)})}), st4_73423}; invoke(t165171, NM(245), SITE(110395), t165172, uint32_t(2)); }); });
(void)({ const Value t165173 = P14_73420; ({ const Value t165174[] = {Value((-5.0)), Value(0.2), Value(10.0), Value(0.5), ({ const Value t165175[] = {listed({Value(140.0), Value(112.0), Value(84.0)})}; call(mat5_73421, undefined, t165175, uint32_t(1)); })}; invoke(t165173, NM(82), SITE(110396), t165174, uint32_t(5)); }); });
(void)({ const Value t165176 = P14_73420; ({ const Value t165177[] = {listed({listed({listed({Value(12.0), Value(9.6)}), listed({Value(12.0), Value(21.0)})})}), ({ const Value t165178[] = {listed({Value(222.0), Value(216.0), Value(200.0)})}; call(mat5_73421, undefined, t165178, uint32_t(1)); }), Value(1.5)}; invoke(t165176, NM(246), SITE(110397), t165177, uint32_t(3)); }); });
double s2_73426 = (0.3 * std::sin((num(get(K_73417, NM(123), SITE(110398))) * 2.2)));
(void)({ const Value t165179 = P14_73420; ({ const Value t165180[] = {listed({listed({Value(12.0), Value(20.8)}), listed({Value(15.0), Value((20.8 + s2_73426))}), listed({Value(18.0), Value((20.8 - (s2_73426 * 0.4)))}), listed({Value(18.0), Value((17.0 - (s2_73426 * 0.4)))}), listed({Value(15.0), Value((17.0 + s2_73426))}), listed({Value(12.0), Value(17.0)})}), ({ const Value t165181[] = {listed({Value(242.0), Value(238.0), Value(226.0)})}; call(mat5_73421, undefined, t165181, uint32_t(1)); })}; invoke(t165179, NM(245), SITE(110399), t165180, uint32_t(2)); }); });
(void)({ const Value t165182 = P14_73420; ({ const Value t165183[] = {listed({listed({listed({Value(12.3), Value(20.5)}), listed({Value(17.7), Value(17.2)})}), listed({listed({Value(12.3), Value(17.3)}), listed({Value(17.7), Value(20.5)})})}), ({ const Value t165184[] = {listed({Value(184.0), Value(60.0), Value(52.0)})}; call(mat5_73421, undefined, t165184, uint32_t(1)); }), Value(Jmax(1.0, (0.5 * num(get(P14_73420, NM(235), SITE(110400))))))}; invoke(t165182, NM(246), SITE(110401), t165183, uint32_t(3)); }); });
for (Walk t165185(listed({Value((-34.0)), Value((-30.0)), Value(33.0)})); t165185.next();) { Value x_73431 = t165185.now();
(void)({ const Value t165186 = P14_73420; ({ const Value t165187[] = {listed({listed({listed({x_73431, Value(10.6)}), listed({add(x_73431, Value(2.6)), Value(11.2)})})}), ({ const Value t165188[] = {listed({Value(74.0), Value(80.0), Value(78.0)})}; call(mat5_73421, undefined, t165188, uint32_t(1)); }), Value(Jmax(1.6, (0.6 * num(get(P14_73420, NM(235), SITE(110402))))))}; invoke(t165186, NM(246), SITE(110403), t165187, uint32_t(3)); }); });
}
(void)({ const Value t165189[] = {K_73417, P14_73420, listed({listed({Value((-3.4)), Value(4.6)}), listed({Value(3.4), Value(4.6)})}), G.WARM16_2536, Value(1.0), Value(3.0)}; call(G.lampRow_2292, undefined, t165189, uint32_t(6)); });
if (less(get(get(K_73417, NM(171), SITE(110404)), NM(203), SITE(110405)), Value(0.01), 1)) {
for (Walk t165190(listed({Value((-38.0)), Value(0.0), Value(38.0)})); t165190.next();) { Value x_73432 = t165190.now();
(void)({ const Value t165191[] = {K_73417, ({ const Value t165192 = P14_73420; ({ const Value t165193[] = {x_73432}; invoke(t165192, NM(83), SITE(110406), t165193, uint32_t(1)); }); }), ({ const Value t165194 = P14_73420; ({ const Value t165195[] = {Value(4.0)}; invoke(t165194, NM(241), SITE(110407), t165195, uint32_t(1)); }); }), Value((16.0 * num(get(P14_73420, NM(235), SITE(110408))))), listed({Value(255.0), Value(190.0), Value(120.0)}), Value((0.26 * num(get(get(K_73417, NM(171), SITE(110409)), NM(203), SITE(110410)))))}; call(G.glow2_2242, undefined, t165191, uint32_t(6)); });
}
}
if (truthy(({ const Value t165196[] = {K_73417}; call(G.day13_2548, undefined, t165196, uint32_t(1)); }))) {
{ double e_73433 = 0.0;
for (; (e_73433 < 5.0); (e_73433 = (e_73433 + 1.0))) {
(void)({ const Value t165198 = K_73417; ({ const Value t165199[] = {Value(({ double t165202 = (num(get(i_73418, NM(77), SITE(110411))) - 14.0); (t165202 + ({ double t165201 = (e_73433 * 6.0); (t165201 * num(({ const Value t165200[] = {Value((70.0 + e_73433))}; call(r_73422, undefined, t165200, uint32_t(1)); }))); })); })), Value(({ double t165203 = (num(get(i_73418, NM(108), SITE(110412))) - 3.0); (t165203 - e_73433); })), ({ Obj* t165204 = object(3); copyInto(t165204, ({ const Value t165205 = K_73417; ({ const Value t165206[] = {({ Value t165207 = get(i_73418, NM(106), SITE(110413)); add(t165207, Value(e_73433)); })}; invoke(t165205, NM(353), SITE(110414), t165206, uint32_t(1)); }); })); t165204->put(NM(114), Value((less(({ const Value t165208[] = {Value((80.0 + e_73433))}; call(r_73422, undefined, t165208, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))); t165204->put(NM(57), ((e_73433 == 2.0) ? TX(624) : ({ 0.0; undefined; }))); Value{t165204}; })}; invoke(t165198, NM(125), SITE(110415), t165199, uint32_t(3)); }); });
} }
}
return undefined;
}
// S10 85860
Value w12109(const Call& c) { (void)c;     Value w_74289 = c[0]; Value d_74290 = c[1]; Value h4_74291 = c[2]; Value m3_74292 = restArgs(c, 3); 
return made(SHAPE(1786), {listed({w_74289, d_74290, h4_74291}), Value(1.0), m3_74292});
}
// r 86018
Value w12124(const Call& c) { Globals& G = *now_; (void)c;   const Value seed2_74337 = c.fn->held_()[0];  Value n3_74343 = c[0]; 
return ({ const Value t168029[] = {seed2_74337, n3_74343}; call(G.hash_226, undefined, t168029, uint32_t(2)); });
}
// day15 86215
Value w12143(const Call& c) { (void)c;     Value e_74410 = c[0]; 
return Value(less(get(e_74410, NM(203), SITE(112061)), Value(0.6), 0));
}
// lockAt 87176
Value w12213(const Call& c) { Globals& G = *now_; (void)c;     Value w_74545 = c[0]; Value s2_74546 = c[1]; 
for (Walk t168371(({ const Value t168373 = ({ const Value t168372[] = {w_74545, s2_74546}; call(G.spot2_2647, undefined, t168372, uint32_t(2)); }); truthy(t168373) ? t168373 : Value(array()); })); t168371.next();) { Value q2_74547 = t168371.now();
if ((less(s2_74546, get(q2_74547, NM(95), SITE(112175)), 3) && less(s2_74546, get(q2_74547, NM(96), SITE(112176)), 2))) {
return q2_74547;
}
}
return null;
}
// massifAt 87538
Value w12249(const Call& c) { Globals& G = *now_; (void)c;     Value w_74678 = c[0]; Value X_74679 = c[1]; 
double q2_74680 = 0.0;
for (Walk t168576(listed({X_74679, Value((num(X_74679) - 1500.0)), add(X_74679, Value(1500.0))})); t168576.next();) { Value s2_74681 = t168576.now();
{
Value t_74682 = get(({ const Value t168577[] = {w_74678, s2_74681}; call(G.chapter_2664, undefined, t168577, uint32_t(2)); }), NM(1290), SITE(112344));
if (truthy(t_74682)) {
(void)(q2_74680 = ({ double t168581 = q2_74680; Jmax(t168581, ({ Value t168580 = ({ const Value t168578[] = {X_74679, Value((num(get(t_74682, NM(77), SITE(112345))) - 1500.0)), add(get(t_74682, NM(77), SITE(112346)), Value(60.0))}; call(G.ease_225, undefined, t168578, uint32_t(3)); }); (num(t168580) * num(({ const Value t168579[] = {Value((num(add(get(t_74682, NM(75), SITE(112347)), Value(1500.0))) - num(X_74679))), Value(0.0), Value(1560.0)}; call(G.ease_225, undefined, t168579, uint32_t(3)); }))); })); }));
}
}
}
return Value(q2_74680);
}
// angler 88697
Value w12386(const Call& c) { (void)c;     Value E2_75388 = c[0]; 
for (Walk t170121(listed({listed({Value(1.0), Value((-1.2))}), listed({Value(2.0), Value(1.6)})})); t170121.next();) { const Value t170122 = listOf(t170121.now()); Value k_75389 = element(t170122, 0.0); Value x_75390 = element(t170122, 1.0);
{
if ((less(({ const Value t170123 = E2_75388; ({ const Value t170124[] = {add(Value(5.0), k_75389)}; invoke(t170123, NM(126), SITE(113127), t170124, uint32_t(1)); }); }), Value(0.8), 1) || less(get(E2_75388, NM(923), SITE(113128)), Value(0.15), 0))) {
continue;
}
(void)({ const Value t170125 = get(E2_75388, NM(633), SITE(113129)); ({ const Value t170126[] = {Value((num(x_75390) - 0.25)), Value(0.0), Value(0.5), Value(0.45), ({ const Value t170127 = E2_75388; ({ const Value t170128[] = {listed({Value(92.0), Value(128.0), Value(148.0)})}; invoke(t170127, NM(173), SITE(113130), t170128, uint32_t(1)); }); }), Value(true)}; invoke(t170125, NM(82), SITE(113131), t170126, uint32_t(6)); }); });
(void)({ const Value t170129 = E2_75388; ({ const Value t170130[] = {k_75389, x_75390, made(SHAPE(1861), {TX(866), Value(1.0), Value(2.0), Value(0.0)})}; invoke(t170129, NM(909), SITE(113132), t170130, uint32_t(3)); }); });
(void)({ const Value t170131 = get(E2_75388, NM(633), SITE(113133)); ({ const Value t170132[] = {listed({listed({listed({add(x_75390, Value(0.35)), Value(1.0)}), listed({add(x_75390, Value(2.4)), Value(2.6)})})}), ({ const Value t170133 = E2_75388; ({ const Value t170134[] = {listed({Value(90.0), Value(70.0), Value(50.0)})}; invoke(t170133, NM(173), SITE(113134), t170134, uint32_t(1)); }); }), Value(1.2)}; invoke(t170131, NM(246), SITE(113135), t170132, uint32_t(3)); }); });
}
}
return undefined;
}
// lookOf5 89370
Value w12436(const Call& c) { Globals& G = *now_; (void)c;     Value K_75535 = c[0]; Value Q2_75536 = c[1]; 
return ({ const Value t170415 = Q2_75536; Value t170414 = get(t170415, NM(91), SITE(113337)); if (!truthy(t170414)) { t170414 = ({ ({ const Value t170420 = (truthy(get(Q2_75536, NM(217), SITE(113348))) ? ({ const Value t170416[] = {get(K_75535, NM(119), SITE(113339)), get(Q2_75536, NM(217), SITE(113340))}; call(G.charOf_2706, undefined, t170416, uint32_t(2)); }) : ({ const Value t170417[] = {get(K_75535, NM(119), SITE(113341)), ({ const Value t170418[] = {get(K_75535, NM(119), SITE(113342)), Value((num(({ Value t170419 = get(get(Q2_75536, NM(182), SITE(113343)), NM(95), SITE(113344)); add(t170419, get(get(Q2_75536, NM(182), SITE(113345)), NM(96), SITE(113346))); })) / 2.0))}; call(G.underAt_2665, undefined, t170418, uint32_t(2)); }), get(Q2_75536, NM(182), SITE(113347))}; call(G.charHall_2707, undefined, t170417, uint32_t(3)); })); set(Q2_75536, NM(1153), t170420, SITE(113349)); t170420; }); (({ Obj* t170421 = object(2); copyInto(t170421, ({ Value t170422 = G.LOOKS2_2771; element(t170422, get(Q2_75536, NM(56), SITE(113350))); })); copyInto(t170421, ({ Value t170423 = G.SQUARE2_2731; element(t170423, get(Q2_75536, NM(1153), SITE(113351))); })); Value{t170421}; })); }); set(t170415, NM(91), t170414, SITE(113338)); } t170414; });
}
// onto3 91674
Value w12522(const Call& c) { (void)c;     Value B12_75811 = c[0]; Value f3_75812 = c[1]; 
const Value t170963 = B12_75811; needObject(t170963); Value c2_75813 = get(t170963, NM(128), SITE(113631));
(void)({ const Value t170964 = c2_75813; invoke(t170964, NM(31), SITE(113632), nullptr, uint32_t(0)); });
(void)({ const Value t170965 = c2_75813; ({ const Value t170966[] = {Value((1.0 / 20.0)), Value(((-1.0) / 20.0))}; invoke(t170965, NM(155), SITE(113633), t170966, uint32_t(2)); }); });
{ Finally fin_170967([&] {
(void)({ const Value t170968 = c2_75813; invoke(t170968, NM(38), SITE(113634), nullptr, uint32_t(0)); });
});
{
(void)({ const Value t170969[] = {c2_75813}; call(f3_75812, undefined, t170969, uint32_t(1)); });
}
}
return undefined;
}
// measures 92097
Value w12557(const Call& c) { (void)c;     Value B12_76048 = c[0]; 
return made(SHAPE(1882), {({ const Value t171677[] = {Value(900.0), Value(900.0), Value(190.0), TX(1410), TX(2417), TX(90)}; call(B12_76048, undefined, t171677, uint32_t(6)); }), ({ const Value t171678[] = {Value(80.0), Value(16.0), Value(12.0), TX(1761), TX(1426), TX(2417)}; call(B12_76048, undefined, t171678, uint32_t(6)); }), ({ const Value t171679[] = {Value(184.0), Value(60.0), Value(62.0), TX(1761), TX(1410), TX(2417)}; call(B12_76048, undefined, t171679, uint32_t(6)); }), ({ const Value t171680[] = {Value(120.0), Value(10.0), Value(30.0), TX(8531), TX(2531)}; call(B12_76048, undefined, t171680, uint32_t(5)); }), ({ const Value t171681[] = {Value(96.0), Value(20.0), Value(26.0), TX(2417), TX(2531), TX(1608)}; call(B12_76048, undefined, t171681, uint32_t(6)); }), ({ const Value t171682[] = {Value(170.0), Value(50.0), Value(18.0), TX(2531), TX(1761), TX(1426)}; call(B12_76048, undefined, t171682, uint32_t(6)); }), ({ const Value t171683[] = {Value(200.0), Value(60.0), Value(90.0), TX(1355)}; call(B12_76048, undefined, t171683, uint32_t(4)); }), ({ const Value t171684[] = {Value(8.0), Value(2.0), Value(2.0), TX(912), TX(2417)}; call(B12_76048, undefined, t171684, uint32_t(5)); }), ({ const Value t171685[] = {Value(15.0), Value(1.0), Value(2.6), TX(912), TX(1426)}; call(B12_76048, undefined, t171685, uint32_t(5)); }), ({ const Value t171686[] = {Value(16.0), Value(2.0), Value(2.2), TX(1426), TX(912)}; call(B12_76048, undefined, t171686, uint32_t(5)); }), ({ const Value t171687[] = {Value(3.0), Value(1.4), Value(7.2), TX(2531), TX(1426)}; call(B12_76048, undefined, t171687, uint32_t(5)); }), ({ const Value t171688[] = {Value(5.0), Value(2.0), Value(1.6), TX(45), TX(912)}; call(B12_76048, undefined, t171688, uint32_t(5)); }), ({ const Value t171689[] = {Value(1.0), Value(1.0), Value(1.95), TX(912)}; call(B12_76048, undefined, t171689, uint32_t(4)); }), ({ const Value t171690[] = {Value(7.0), Value(2.0), Value(2.0), TX(1608), TX(1426)}; call(B12_76048, undefined, t171690, uint32_t(5)); })});
}
// function 93098
Value w12618(const Call& c) { (void)c;   const double R3_76361 = num(c.fn->held_()[0]);  Value u_76365 = c[0]; 
return listed({listed({Value((num(u_76365) * R3_76361)), Value(7.0)}), listed({Value(0.0), Value((-1.0))})});
}
// bigflag 93416
Value w12646(const Call& c) { Globals& G = *now_; (void)c;     Value K_76596 = c[0]; Value q2_76597 = c[1]; Value T4_76598 = c[2]; 
Value P14_76599 = ({ const Value t173184[] = {K_76596, T4_76598}; call(G.small8_2901, undefined, t173184, uint32_t(2)); }); Value c2_76600 = ({ Value t173185 = listed({listed({Value(196.0), Value(98.0), Value(62.0)}), listed({Value(84.0), Value(128.0), Value(156.0)}), listed({Value(208.0), Value(164.0), Value(82.0)})}); element(t173185, Jmod(num(get(q2_76597, NM(110), SITE(114954))), 3.0)); });
(void)({ const Value t173186 = P14_76599; ({ const Value t173187[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(3.1)})}), listed({listed({Value(0.0), Value(3.0)}), listed({Value(2.0), Value(3.0)})})}), null, Value(1.2)}; invoke(t173186, NM(246), SITE(114955), t173187, uint32_t(3)); }); });
(void)({ const Value t173188 = P14_76599; ({ const Value t173189[] = {listed({listed({Value(0.0), Value(3.0)}), listed({Value(0.5), Value(2.9), Value(1.0), Value(3.0)}), listed({Value(1.5), Value(3.06), Value(2.0), Value(3.0)}), listed({Value(1.95), Value(1.9)}), listed({Value(1.4), Value(1.75), Value(1.0), Value(1.86)}), listed({Value(0.5), Value(1.96), Value(0.0), Value(1.84)})}), ({ const Value t173191 = ({ const Value t173190 = get(T4_76598, NM(161), SITE(114956)); truthy(t173190) ? t173190 : Value(function(w12647, "", 1, {K_76596}, 2)); }); ({ const Value t173192[] = {c2_76600}; call(t173191, undefined, t173192, uint32_t(1)); }); })}; invoke(t173188, NM(481), SITE(114957), t173189, uint32_t(2)); }); });
(void)({ const Value t173193 = P14_76599; ({ const Value t173194[] = {Value(1.0), Value(2.42), Value(0.3), ({ const Value t173195 = K_76596; ({ const Value t173196[] = {G.WHITE22_2890, Value(0.9)}; invoke(t173195, NM(233), SITE(114958), t173196, uint32_t(2)); }); }), Value(false)}; invoke(t173193, NM(231), SITE(114959), t173194, uint32_t(5)); }); });
return undefined;
}
// mare 93676
Value w12670(const Call& c) { Globals& G = *now_; (void)c;     Value X_76710 = c[0]; Value z_76711 = c[1]; Value base10_76712 = c[2]; Value k_76713 = c[3]; Value sd_76714 = c[4]; 
Value n3_76715 = ({ const Value t173483[] = {sd_76714, k_76713, X_76710, Value(((num(z_76711) * 0.42) + 230.0)), Value(((num(z_76711) * 0.15) + 70.0)), Value(((num(z_76711) * 0.05) + 22.0))}; call(G.N33_2929, undefined, t173483, uint32_t(6)); }); double low9_76716 = (9.5 * num(({ const Value t173484[] = {z_76711, Value(64.0), Value(190.0)}; call(G.ease_225, undefined, t173484, uint32_t(3)); })));
return Value(({ double t173492 = ({ double t173486 = ({ double t173485 = ((num(base10_76712) - 0.4) - low9_76716); (t173485 + (Jmin(3.5, (num(z_76711) * 0.012)) * num(n3_76715))); }); (t173486 + (less(z_76711, Value(1200.0), 1) ? ((Jmax(0.0, num(add(n3_76715, Value(0.1)))) * num(z_76711)) * 0.012) : 0.0)); }); (t173492 + (less(z_76711, Value(5000.0), 1) ? ({ double t173491 = (620.0 * num(({ const Value t173487[] = {({ const Value t173488[] = {({ Value t173490 = ({ const Value t173489[] = {sd_76714, add(k_76713, Value(300.0)), Value((num(X_76710) / (num(z_76711) * 0.3)))}; call(G.noise_227, undefined, t173489, uint32_t(3)); }); add(t173490, Value((0.4 * num(n3_76715)))); }), Value((-0.05)), Value(0.8)}; call(G.ease_225, undefined, t173488, uint32_t(3)); })}; call(G.S12_2930, undefined, t173487, uint32_t(1)); }))); (t173491 * (less(z_76711, Value(20000.0), 1) ? 1.8 : 1.0)); }) : 0.0)); }));
}
// dam 97246
Value w12870(const Call& c) { Globals& G = *now_; (void)c;     Value K_77798 = c[0]; Value i_77799 = c[1]; Value T4_77800 = c[2]; 
(void)({ const double t175497 = 0.9; set(get(K_77798, NM(128), SITE(116118)), NM(162), Value(t175497), SITE(116119)); t175497; });
Value P14_77801 = ({ const Value t175498[] = {K_77798, get(T4_77800, NM(83), SITE(116120)), add(get(T4_77800, NM(8), SITE(116121)), Value(1.0)), Value((num(get(T4_77800, NM(235), SITE(116122))) * 0.42)), get(T4_77800, NM(48), SITE(116123))}; call(G.pen6_2956, undefined, t175498, uint32_t(5)); }); Value q2_77802 = get(T4_77800, NM(240), SITE(116124));
(void)({ const Value t175499 = P14_77801; ({ const Value t175500[] = {listed({listed({Value((-120.0)), Value(70.0)}), listed({Value((-96.0)), Value(0.0)}), listed({Value(96.0), Value(0.0)}), listed({Value(120.0), Value(70.0)})}), ({ const Value t175501[] = {listed({Value(188.0), Value(186.0), Value(178.0)})}; call(q2_77802, undefined, t175501, uint32_t(1)); })}; invoke(t175499, NM(245), SITE(116125), t175500, uint32_t(2)); }); });
(void)({ const Value t175502 = P14_77801; ({ const Value t175503[] = {({ const Value t175504 = global(NM(154), SITE(116126)); ({ const Value t175505[] = {made(SHAPE(11), {Value(13.0)}), Value(function(w12871, "", 2, {}, 2))}; invoke(t175504, NM(100), SITE(116127), t175505, uint32_t(2)); }); }), ({ const Value t175506[] = {listed({Value(164.0), Value(162.0), Value(154.0)})}; call(q2_77802, undefined, t175506, uint32_t(1)); }), Value(0.8)}; invoke(t175502, NM(246), SITE(116128), t175503, uint32_t(3)); }); });
(void)({ const Value t175507 = P14_77801; ({ const Value t175508[] = {Value((-122.0)), Value(69.0), Value(244.0), Value(4.0), ({ const Value t175509[] = {listed({Value(204.0), Value(202.0), Value(194.0)})}; call(q2_77802, undefined, t175509, uint32_t(1)); })}; invoke(t175507, NM(82), SITE(116129), t175508, uint32_t(5)); }); });
for (Walk t175510(listed({Value((-20.0)), Value(0.0), Value(20.0)})); t175510.next();) { Value a2_77805 = t175510.now();
{
(void)({ const Value t175511 = P14_77801; ({ const Value t175512[] = {Value((num(a2_77805) - 6.0)), Value(60.0), Value(12.0), Value(11.0), ({ const Value t175513[] = {listed({Value(110.0), Value(120.0), Value(126.0)})}; call(q2_77802, undefined, t175513, uint32_t(1)); })}; invoke(t175511, NM(82), SITE(116130), t175512, uint32_t(5)); }); });
(void)({ const Value t175514 = P14_77801; ({ const Value t175515[] = {listed({listed({Value((num(a2_77805) - 5.0)), Value(60.0)}), listed({add(a2_77805, Value(5.0)), Value(60.0)}), listed({add(a2_77805, Value(7.0)), Value(0.0)}), listed({Value((num(a2_77805) - 7.0)), Value(0.0)})}), ({ const Value t175516 = K_77798; ({ const Value t175517[] = {({ const Value t175518 = K_77798; ({ const Value t175519[] = {get(i_77799, NM(108), SITE(116131)), ({ const Value t175520 = get(K_77798, NM(171), SITE(116132)); ({ const Value t175521[] = {listed({Value(214.0), Value(224.0), Value(228.0)})}; invoke(t175520, NM(267), SITE(116133), t175521, uint32_t(1)); }); })}; invoke(t175518, NM(284), SITE(116134), t175519, uint32_t(2)); }); }), Value(0.8)}; invoke(t175516, NM(233), SITE(116135), t175517, uint32_t(2)); }); }), Value(false)}; invoke(t175514, NM(245), SITE(116136), t175515, uint32_t(3)); }); });
}
}
{ double e_77806 = 0.0;
for (; (e_77806 < 3.0); (e_77806 = (e_77806 + 1.0))) {
(void)({ const Value t175523 = P14_77801; ({ const Value t175524[] = {Value(((-23.0) + (e_77806 * 20.0))), Value(71.0), Value(6.0), Value(8.0), ({ const Value t175525[] = {listed({Value(206.0), Value(90.0), Value(66.0)})}; call(q2_77802, undefined, t175525, uint32_t(1)); })}; invoke(t175523, NM(82), SITE(116137), t175524, uint32_t(5)); }); });
} }
(void)({ const Value t175526[] = {K_77798, P14_77801, Value(0.0), Value(0.0), Value(14.0), Value(16.0), Value(0.8), get(i_77799, NM(106), SITE(116138))}; call(G.steam_3014, undefined, t175526, uint32_t(8)); });
if (less(({ const Value t175527[] = {K_77798}; call(G.eve3_2965, undefined, t175527, uint32_t(1)); }), Value(0.2), 1)) {
{ double e_77807 = 0.0;
for (; (e_77807 < 9.0); (e_77807 = (e_77807 + 1.0))) {
(void)({ const Value t175529 = T4_77800; ({ const Value t175530[] = {({ const Value t175531 = P14_77801; ({ const Value t175532[] = {Value(((-110.0) + (e_77807 * 27.0)))}; invoke(t175531, NM(83), SITE(116139), t175532, uint32_t(1)); }); }), ({ const Value t175533 = P14_77801; ({ const Value t175534[] = {Value(75.0)}; invoke(t175533, NM(241), SITE(116140), t175534, uint32_t(1)); }); }), Value(1.4)}; invoke(t175529, NM(204), SITE(116141), t175530, uint32_t(3)); }); });
} }
}
return undefined;
}
// kiln 97373
Value w12884(const Call& c) { Globals& G = *now_; (void)c;     Value K_77899 = c[0]; Value i_77900 = c[1]; Value T4_77901 = c[2]; 
Value P14_77902 = ({ const Value t175759[] = {K_77899, T4_77901}; call(G.at6_3072, undefined, t175759, uint32_t(2)); }); Value f3_77903 = ({ const Value t175760[] = {K_77899}; call(G.near6_2238, undefined, t175760, uint32_t(1)); }); Value s2_77904 = get(i_77900, NM(106), SITE(116253)); double n3_77905 = 6.0;
(void)({ const Value t175761 = P14_77902; ({ const Value t175762[] = {listed({listed({Value((-15.0)), Value((-1.5))}), listed({Value((-10.0)), Value((-0.4)), Value((-4.0)), Value(1.6)}), listed({Value(6.0), Value(5.4), Value(13.0), Value(5.6)}), listed({Value(18.0), Value(5.6), Value(26.0), Value((-1.5))})}), ({ const Value t175763[] = {listed({Value(92.0), Value(106.0), Value(69.0)})}; call(f3_77903, undefined, t175763, uint32_t(1)); })}; invoke(t175761, NM(481), SITE(116254), t175762, uint32_t(2)); }); });
(void)({ const Value t175764 = P14_77902; ({ const Value t175765[] = {listed({listed({listed({Value((-24.0)), Value(0.0)}), listed({Value((-24.0)), Value(3.0)})}), listed({listed({Value((-19.5)), Value(0.0)}), listed({Value((-19.5)), Value(3.0)})}), listed({listed({Value((-15.0)), Value(0.0)}), listed({Value((-15.0)), Value(3.0)})})}), ({ const Value t175766[] = {listed({Value(150.0), Value(122.0), Value(90.0)})}; call(f3_77903, undefined, t175766, uint32_t(1)); }), Value(1.2)}; invoke(t175764, NM(246), SITE(116255), t175765, uint32_t(3)); }); });
{ double e_77906 = (n3_77905 - 1.0);
for (; (e_77906 >= 0.0); (e_77906 = (e_77906 - 1.0))) {
{
double a2_77907 = ((-9.0) + (e_77906 * 3.6)); double y_77908 = (e_77906 * 1.1);
(void)({ const Value t175768 = P14_77902; ({ const Value t175769[] = {listed({listed({Value((a2_77907 - 2.0)), Value((y_77908 - 1.0))}), listed({Value((a2_77907 - 2.0)), Value((y_77908 + 1.6)), Value((a2_77907 - 1.0)), Value((y_77908 + 2.4))}), listed({Value((a2_77907 + 0.4)), Value((y_77908 + 3.2)), Value((a2_77907 + 1.7)), Value((y_77908 + 2.2))}), listed({Value((a2_77907 + 2.6)), Value((y_77908 + 1.2)), Value((a2_77907 + 2.6)), Value((y_77908 - 1.0))})}), ({ const Value t175770[] = {listed({Value(172.0), Value(120.0), Value(92.0)})}; call(f3_77903, undefined, t175770, uint32_t(1)); })}; invoke(t175768, NM(481), SITE(116256), t175769, uint32_t(2)); }); });
(void)({ const Value t175771 = P14_77902; ({ const Value t175772[] = {listed({listed({Value((a2_77907 - 0.5)), Value((y_77908 - 0.4))}), listed({Value((a2_77907 - 0.5)), Value((y_77908 + 0.8)), Value((a2_77907 + 0.2)), Value((y_77908 + 0.9))}), listed({Value((a2_77907 + 0.9)), Value((y_77908 + 0.8)), Value((a2_77907 + 0.9)), Value((y_77908 - 0.4))})}), ({ const Value t175773 = K_77899; ({ const Value t175774[] = {({ const Value t175775 = K_77899; ({ const Value t175776[] = {({ const Value t175777 = get(K_77899, NM(171), SITE(116257)); ({ const Value t175778[] = {listed({Value(60.0), Value(44.0), Value(38.0)})}; invoke(t175777, NM(267), SITE(116258), t175778, uint32_t(1)); }); }), listed({Value(255.0), Value(130.0), Value(50.0)}), Value((less(({ const Value t175779 = T4_77901; ({ const Value t175780[] = {Value(1.0)}; invoke(t175779, NM(126), SITE(116259), t175780, uint32_t(1)); }); }), Value(0.5), 0) ? 0.75 : 0.1))}; invoke(t175775, NM(234), SITE(116260), t175776, uint32_t(3)); }); })}; invoke(t175773, NM(233), SITE(116261), t175774, uint32_t(1)); }); })}; invoke(t175771, NM(481), SITE(116262), t175772, uint32_t(2)); }); });
}
} }
(void)({ const Value t175781 = P14_77902; ({ const Value t175782[] = {listed({listed({Value((-13.0)), Value(5.4)}), listed({Value((-12.0)), Value(6.4)}), listed({Value(13.0), Value(11.8)}), listed({Value(14.0), Value(10.8)})}), ({ const Value t175783[] = {listed({Value(98.0), Value(94.0), Value(92.0)})}; call(f3_77903, undefined, t175783, uint32_t(1)); })}; invoke(t175781, NM(245), SITE(116263), t175782, uint32_t(2)); }); });
(void)({ const Value t175784 = P14_77902; ({ const Value t175785[] = {listed({listed({listed({Value((-12.0)), Value(0.0)}), listed({Value((-12.0)), Value(5.6)})}), listed({listed({Value((-4.0)), Value(1.0)}), listed({Value((-4.0)), Value(7.0)})}), listed({listed({Value(4.0), Value(3.0)}), listed({Value(4.0), Value(9.0)})}), listed({listed({Value(12.0), Value(5.0)}), listed({Value(12.0), Value(11.0)})})}), ({ const Value t175786[] = {element(G.WOOD4_3061, 0.0)}; call(f3_77903, undefined, t175786, uint32_t(1)); }), Value(1.4)}; invoke(t175784, NM(246), SITE(116264), t175785, uint32_t(3)); }); });
(void)({ const Value t175787 = P14_77902; ({ const Value t175788[] = {Value(13.0), Value(4.0), Value(2.6), Value(13.0), ({ const Value t175789[] = {listed({Value(164.0), Value(104.0), Value(82.0)})}; call(f3_77903, undefined, t175789, uint32_t(1)); })}; invoke(t175787, NM(82), SITE(116265), t175788, uint32_t(5)); }); });
(void)({ const Value t175790[] = {K_77899, P14_77902, Value(14.3), Value(17.0), Value(1.3), Value(12.0), Value(0.8), s2_77904, listed({Value(120.0), Value(116.0), Value(112.0)})}; call(G.steam_3014, undefined, t175790, uint32_t(9)); });
{ double y_77909 = 0.0;
for (; (y_77909 < 3.0); (y_77909 = (y_77909 + 1.0))) {
{
(void)({ const Value t175792 = P14_77902; ({ const Value t175793[] = {Value((-24.0)), Value((0.5 + (y_77909 * 0.9))), Value(9.0), Value(0.1), ({ const Value t175794[] = {listed({Value(150.0), Value(122.0), Value(90.0)})}; call(f3_77903, undefined, t175794, uint32_t(1)); }), Value(false)}; invoke(t175792, NM(82), SITE(116266), t175793, uint32_t(6)); }); });
{ double e_77910 = 0.0;
for (; (e_77910 < 10.0); (e_77910 = (e_77910 + 1.0))) {
(void)({ const Value t175796 = P14_77902; ({ const Value t175797[] = {listed({listed({Value(((-23.7) + (e_77910 * 0.9))), Value((0.6 + (y_77909 * 0.9)))}), listed({Value(((-23.9) + (e_77910 * 0.9))), Value((1.0 + (y_77909 * 0.9))), Value(((-23.5) + (e_77910 * 0.9))), Value((1.15 + (y_77909 * 0.9)))}), listed({Value(((-23.2) + (e_77910 * 0.9))), Value((1.15 + (y_77909 * 0.9)))}), listed({Value(((-22.9) + (e_77910 * 0.9))), Value((1.0 + (y_77909 * 0.9))), Value(((-23.1) + (e_77910 * 0.9))), Value((0.6 + (y_77909 * 0.9)))})}), ({ const Value t175798[] = {({ Value t175801 = listed({listed({Value(120.0), Value(146.0), Value(140.0)}), listed({Value(146.0), Value(96.0), Value(66.0)}), listed({Value(214.0), Value(206.0), Value(186.0)}), listed({Value(70.0), Value(88.0), Value(120.0)})}); element(t175801, ({ const Value t175799[] = {add(Value(({ double t175800 = (e_77910 * 3.0); (t175800 + y_77909); })), s2_77904), Value(4.0)}; call(G.mod2_3019, undefined, t175799, uint32_t(2)); })); })}; call(f3_77903, undefined, t175798, uint32_t(1)); }), Value(false)}; invoke(t175796, NM(481), SITE(116267), t175797, uint32_t(3)); }); });
} }
}
} }
return undefined;
}
// surfers 98925
Value w13036(const Call& c) { Globals& G = *now_; (void)c;     Value K_78951 = c[0]; Value q2_78952 = c[1]; Value T4_78953 = c[2]; 
(void)({ const Value t178893[] = {K_78951, get(q2_78952, NM(77), SITE(117998)), get(q2_78952, NM(108), SITE(117999)), get(q2_78952, NM(110), SITE(118000)), Value(40.0), Value(1.1), Value(object()), Value(function(w13037, "", 3, {K_78951, q2_78952, T4_78953}, 2))}; call(G.goes_3076, undefined, t178893, uint32_t(8)); });
return undefined;
}
// near 100466
Value w13156(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_79488 = c[0]; 
if ((less(s2_79488, add(({ Value t180052 = get(self, NM(98), SITE(118597)); add(t180052, Value(({ Value t180051 = get(self, NM(115), SITE(118598)); (num(t180051) * G.STEP9_3188); }))); }), Value(3000.0)), 1) || less(s2_79488, Value((num(({ Value t180054 = get(self, NM(98), SITE(118599)); add(t180054, Value(({ Value t180053 = get(self, NM(235), SITE(118600)); (num(t180053) * G.STEP9_3188); }))); })) - 3000.0)), 0))) {
{
(void)({ const Value t180055 = self; ({ const Value t180056[] = {Value((num(s2_79488) - 1200.0))}; invoke(t180055, NM(3081), SITE(118601), t180056, uint32_t(1)); }); });
return Value(true);
}
}
return Value(false);
}
// function 100578
Value w13177(const Call& c) { (void)c;   const Value k2_79588 = c.fn->held_()[0]; const Value ox2_79586 = c.fn->held_()[1]; const Value m4_79585 = c.fn->held_()[2];  Value X_79597 = c[0]; 
return Value((((num(X_79597) / num(k2_79588)) - num(ox2_79586)) / num(m4_79585)));
}
// again 100674
Value w13186(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value go4_79555 = c.fn->held_()[0]; const Value t_79560 = c.fn->held_()[1]; const Value out10_79550 = c.fn->held_()[2];  Value time_79634 = c[0]; 
(void)({ const Value t180271[] = {time_79634}; call(go4_79555, undefined, t180271, uint32_t(1)); });
(void)({ const Value t180272 = get(self, NM(312), SITE(118788)); ({ const Value t180273[] = {t_79560, get(out10_79550, NM(1498), SITE(118789))}; invoke(t180272, NM(161), SITE(118790), t180273, uint32_t(2)); }); });
return undefined;
}
// near9 101775
Value w13271(const Call& c) { Globals& G = *now_; (void)c;     Value w_80100 = c[0]; Value X_80101 = c[1]; 
if (truthy(({ const Value t180919 = get(w_80100, NM(92), SITE(119258)); truthy(t180919) ? t180919 : get(get(w_80100, NM(78), SITE(119259)), NM(848), SITE(119260)); }))) {
return G.NONE3_3254;
}
Value m3_80102 = ({ const Value t180920 = G.M4_3255; ({ const Value t180921[] = {w_80100}; invoke(t180920, NM(176), SITE(119261), t180921, uint32_t(1)); }); });
if (!truthy(m3_80102)) {
(void)({ const Value t180922 = G.M4_3255; ({ const Value t180923[] = {w_80100, (m3_80102 = construct(global(NM(396), SITE(119262)), nullptr, uint32_t(0)))}; invoke(t180922, NM(179), SITE(119263), t180923, uint32_t(2)); }); });
}
double k_80103 = std::floor((num(X_80101) / G.CELL10_3253));
Value l_80104 = ({ const Value t180924 = m3_80102; ({ const Value t180925[] = {Value(k_80103)}; invoke(t180924, NM(176), SITE(119264), t180925, uint32_t(1)); }); });
if (!truthy(l_80104)) {
{
if (less(get(m3_80102, NM(177), SITE(119265)), Value(400.0), 1)) {
(void)({ const Value t180926 = m3_80102; invoke(t180926, NM(178), SITE(119266), nullptr, uint32_t(0)); });
}
(void)({ const Value t180927 = m3_80102; ({ const Value t180928[] = {Value(k_80103), (l_80104 = ({ const Value t180929 = w_80100; ({ const Value t180930[] = {Value((({ double t180931 = (k_80103 * G.CELL10_3253); (t180931 - G.REACH5_3252); }) - 2.0)), Value((({ double t180932 = ((k_80103 + 1.0) * G.CELL10_3253); (t180932 + G.REACH5_3252); }) + 2.0)), TX(47)}; invoke(t180929, NM(74), SITE(119267), t180930, uint32_t(3)); }); }))}; invoke(t180927, NM(179), SITE(119268), t180928, uint32_t(2)); }); });
}
}
return l_80104;
}
// perch 103396
Value w13357(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_80643 = c[0]; Value w_80644 = c[1]; Value d_80645 = c[2]; Value rows3_80646 = c[3]; 
(void)({ const Value t181968 = self; ({ const Value t181969[] = {add(X_80643, Value((num(w_80644) / 2.0))), d_80645}; invoke(t181968, NM(53), SITE(119790), t181969, uint32_t(2)); }); });
Value bam_80647 = listed({Value(176.0), Value(148.0), Value(92.0)}); Value brick2_80648 = listed({Value(150.0), Value(84.0), Value(62.0)});
{ double r_80651 = 0.0;
for (; less(Value(r_80651), rows3_80646, 0); (r_80651 = (r_80651 + 1.0))) {
{
double y2_80652 = (0.5 + (r_80651 * 0.44)); Value e2_80653 = add(d_80645, Value((r_80651 * 0.85)));
double n3_80654 = std::ceil((num(w_80644) / 2.4));
{ double i_80655 = 0.0;
for (; (i_80655 <= n3_80654); (i_80655 = (i_80655 + 1.0))) {
{
Value q2_80656 = add(X_80643, Value(((i_80655 * num(w_80644)) / n3_80654)));
if ((r_80651 < 2.0)) {
{ double j_80657 = 0.0;
for (; (j_80657 < Jround((y2_80652 / 0.11))); (j_80657 = (j_80657 + 1.0))) {
(void)({ const Value t181973 = self; ({ const Value t181974[] = {Value(({ double t181975 = (num(q2_80656) - 0.14); (t181975 + (0.02 * double(i32(j_80657) & i32(1.0)))); })), ({ Value t181976 = add(q2_80656, Value(0.14)); add(t181976, Value((0.02 * double(i32(j_80657) & i32(1.0))))); }), Value((j_80657 * 0.11)), Value(((j_80657 * 0.11) + 0.1)), add(e2_80653, Value(0.02)), ({ const Value t181977[] = {brick2_80648, Value((0.84 + (0.3 * num(({ const Value t181978 = self; invoke(t181978, NM(126), SITE(119791), nullptr, uint32_t(0)); })))))}; call(G.dim6_3307, undefined, t181977, uint32_t(2)); })}; invoke(t181973, NM(341), SITE(119792), t181974, uint32_t(6)); }); });
} }
} else {
(void)({ const Value t181979 = self; ({ const Value t181980[] = {q2_80656, add(e2_80653, Value(0.1)), Value(0.0), Value((y2_80652 + 0.5)), Value(0.09), ({ const Value t181981[] = {bam_80647, Value((0.9 + (0.2 * num(({ const Value t181982 = self; invoke(t181982, NM(126), SITE(119793), nullptr, uint32_t(0)); })))))}; call(G.dim6_3307, undefined, t181981, uint32_t(2)); })}; invoke(t181979, NM(460), SITE(119794), t181980, uint32_t(6)); }); });
}
}
} }
{ double i_80658 = 0.0;
for (; (i_80658 < 3.0); (i_80658 = (i_80658 + 1.0))) {
{
Value a2_80659 = add(X_80643, Value(((num(w_80644) * i_80658) / 3.0))); Value b_80660 = ({ Value t181985 = add(X_80643, Value(((num(w_80644) * (i_80658 + 1.0)) / 3.0))); add(t181985, Value((0.25 * num(({ const Value t181984 = self; invoke(t181984, NM(126), SITE(119795), nullptr, uint32_t(0)); }))))); }); double g_80661 = (0.03 * (num(({ const Value t181986 = self; invoke(t181986, NM(126), SITE(119796), nullptr, uint32_t(0)); })) - 0.5));
(void)({ const Value t181987 = self; ({ const Value t181988[] = {listed({listed({a2_80659, Value((y2_80652 - 0.07)), e2_80653}), listed({b_80660, Value(((y2_80652 - 0.07) + g_80661)), e2_80653}), listed({b_80660, Value((y2_80652 + g_80661)), e2_80653}), listed({a2_80659, Value(y2_80652), e2_80653})}), ({ const Value t181989[] = {get(G.C2_3308, NM(621), SITE(119797)), Value((0.86 + (0.4 * num(({ const Value t181990 = self; invoke(t181990, NM(126), SITE(119798), nullptr, uint32_t(0)); })))))}; call(G.dim6_3307, undefined, t181989, uint32_t(2)); })}; invoke(t181987, NM(644), SITE(119799), t181988, uint32_t(2)); }); });
(void)({ const Value t181991 = self; ({ const Value t181992[] = {a2_80659, b_80660, e2_80653, add(e2_80653, Value(0.36)), Value(y2_80652), Value(y2_80652), ({ const Value t181993[] = {get(G.C2_3308, NM(621), SITE(119800)), Value((1.0 + (0.3 * num(({ const Value t181994 = self; invoke(t181994, NM(126), SITE(119801), nullptr, uint32_t(0)); })))))}; call(G.dim6_3307, undefined, t181993, uint32_t(2)); })}; invoke(t181991, NM(418), SITE(119802), t181992, uint32_t(7)); }); });
}
} }
(void)({ const Value t181995 = self; ({ const Value t181996[] = {add(X_80643, Value(0.2)), Value((num(add(X_80643, w_80644)) - 0.2)), add(e2_80653, Value(0.16)), Value(y2_80652)}; invoke(t181995, NM(3105), SITE(119803), t181996, uint32_t(4)); }); });
}
} }
double y_80649 = (0.5 + (num(rows3_80646) * 0.44)); Value e_80650 = add(d_80645, Value((num(rows3_80646) * 0.85)));
if (less(rows3_80646, Value(2.0), 1)) {
{
{ double i_80662 = 0.0;
for (; (i_80662 <= 3.0); (i_80662 = (i_80662 + 1.0))) {
(void)({ const Value t181998 = self; ({ const Value t181999[] = {add(X_80643, Value(((num(w_80644) * i_80662) / 3.0))), e_80650, Value(0.0), Value((y_80649 + 1.1)), Value(0.09), bam_80647}; invoke(t181998, NM(460), SITE(119804), t181999, uint32_t(6)); }); });
} }
(void)({ const Value t182000 = self; ({ const Value t182001[] = {X_80643, Value((y_80649 + 0.5)), e_80650, add(X_80643, w_80644), Value((y_80649 + 0.62)), e_80650, Value(0.07), bam_80647}; invoke(t182000, NM(576), SITE(119805), t182001, uint32_t(8)); }); });
(void)({ const Value t182002 = self; ({ const Value t182003[] = {X_80643, Value(0.4), e_80650, add(X_80643, Value((num(w_80644) * 0.33))), Value(y_80649), e_80650, Value(0.07), bam_80647}; invoke(t182002, NM(576), SITE(119806), t182003, uint32_t(8)); }); });
(void)({ const Value t182004 = self; ({ const Value t182005[] = {add(X_80643, Value((num(w_80644) * 0.66))), Value(y_80649), e_80650, add(X_80643, w_80644), Value(0.4), e_80650, Value(0.07), bam_80647}; invoke(t182004, NM(576), SITE(119807), t182005, uint32_t(8)); }); });
}
}
return undefined;
}
// build 104090
Value w13420(const Call& c) { Globals& G = *now_; (void)c;     Value K_81053 = c[0]; Value X_81054 = c[1]; Value near13_81055 = c[2]; Value s2_81056 = c[3]; 
Value n3_81057 = get(K_81053, NM(115), SITE(120296));
(void)({ const Value t183011 = K_81053; ({ const Value t183012[] = {add(X_81054, Value(12.0)), Value(1.0)}; invoke(t183011, NM(53), SITE(120297), t183012, uint32_t(2)); }); });
(void)({ const double t183013 = (0.15 + (0.85 * num(near13_81055))); set(K_81053, NM(524), Value(t183013), SITE(120298)); t183013; });
(void)({ const Value t183014 = K_81053; ({ const Value t183015[] = {X_81054, add(X_81054, Value(25.0)), Value(0.95), Value(0.8)}; invoke(t183014, NM(1689), SITE(120299), t183015, uint32_t(4)); }); });
if (less(near13_81055, Value(0.5), 1)) {
(void)({ const Value t183016 = K_81053; ({ const Value t183017[] = {X_81054, add(X_81054, Value(25.0)), Value(1.7), Value(1.1), Value(0.5)}; invoke(t183016, NM(1689), SITE(120300), t183017, uint32_t(5)); }); });
}
(void)({ const double t183018 = 1.0; set(K_81053, NM(524), Value(t183018), SITE(120301)); t183018; });
Value x_81058 = add(X_81054, Value(1.0));
double m3_81059 = Jmod((Jmod(num(n3_81057), 5.0) + 5.0), 5.0);
if (less(near13_81055, Value(0.25), 1)) {
while (({ Value t183019 = x_81058; less(t183019, add(X_81054, Value(23.0)), 0); })) {
{
Value q2_81060 = ({ const Value t183020 = K_81053; invoke(t183020, NM(126), SITE(120302), nullptr, uint32_t(0)); });
if (less(q2_81060, Value(0.22), 0)) {
{
(void)({ const Value t183021 = K_81053; ({ const Value t183022[] = {x_81058, Value(4.4), ({ const Value t183023 = K_81053; ({ const Value t183024[] = {listed({listed({Value(168.0), Value(166.0), Value(154.0)}), listed({Value(92.0), Value(108.0), Value(120.0)})})}; invoke(t183023, NM(919), SITE(120303), t183024, uint32_t(1)); }); })}; invoke(t183021, NM(1690), SITE(120304), t183022, uint32_t(3)); }); });
(void)(x_81058 = add(x_81058, Value(7.0)));
}
} else {
if (less(q2_81060, Value(0.5), 0)) {
{
(void)({ const Value t183025 = K_81053; ({ const Value t183026[] = {x_81058, add(Value(4.0), ({ const Value t183027 = K_81053; invoke(t183027, NM(126), SITE(120305), nullptr, uint32_t(0)); })), ({ const Value t183028 = K_81053; ({ const Value t183029[] = {G.CARS2_3311}; invoke(t183028, NM(919), SITE(120306), t183029, uint32_t(1)); }); }), Value(less(({ const Value t183030 = K_81053; invoke(t183030, NM(126), SITE(120307), nullptr, uint32_t(0)); }), Value(0.4), 0))}; invoke(t183025, NM(930), SITE(120308), t183026, uint32_t(4)); }); });
(void)(x_81058 = add(x_81058, Value(5.2)));
}
} else {
if (less(q2_81060, Value(0.66), 0)) {
{
(void)({ const Value t183031 = K_81053; ({ const Value t183032[] = {x_81058, Value(4.0)}; invoke(t183031, NM(53), SITE(120309), t183032, uint32_t(2)); }); });
{ double i_81061 = 0.0;
for (; (i_81061 < 3.0); (i_81061 = (i_81061 + 1.0))) {
{
(void)({ const Value t183034 = K_81053; ({ const Value t183035[] = {({ Value t183036 = x_81058; add(t183036, Value((i_81061 * 1.05))); }), ({ Value t183037 = add(x_81058, Value(1.0)); add(t183037, Value((i_81061 * 1.05))); }), Value(4.2), Value(5.0), Value(0.0), Value(1.85), ({ const Value t183038 = K_81053; ({ const Value t183039[] = {listed({listed({Value(170.0), Value(172.0), Value(168.0)}), listed({Value(70.0), Value(92.0), Value(118.0)}), listed({Value(148.0), Value(60.0), Value(54.0)})})}; invoke(t183038, NM(919), SITE(120310), t183039, uint32_t(1)); }); })}; invoke(t183034, NM(82), SITE(120311), t183035, uint32_t(7)); }); });
(void)({ const Value t183040 = K_81053; ({ const Value t183041[] = {({ Value t183042 = add(x_81058, Value(0.1)); add(t183042, Value((i_81061 * 1.05))); }), ({ Value t183043 = add(x_81058, Value(0.9)); add(t183043, Value((i_81061 * 1.05))); }), Value(0.8), Value(1.65), Value(4.17), listed({Value(206.0), Value(222.0), Value(226.0)}), Value(2.0)}; invoke(t183040, NM(341), SITE(120312), t183041, uint32_t(7)); }); });
}
} }
(void)({ const Value t183044 = get(K_81053, NM(258), SITE(120313)); ({ const Value t183045[] = {made(SHAPE(1942), {add(x_81058, Value(1.6)), Value(4.0), Value(1.3), Value(2.0), listed({Value(0.86), Value(0.95), Value(1.0)}), Value(0.3), Value(0.8), Value(1.0)})}; invoke(t183044, NM(2), SITE(120314), t183045, uint32_t(1)); }); });
(void)(x_81058 = add(x_81058, Value(4.0)));
}
} else {
{
(void)(x_81058 = add(x_81058, Value(4.0)));
}
}
}
}
}
}
}
if ((less(s2_81056, Value(0.0), 1) && ((m3_81059 == 1.0) || (m3_81059 == 2.0)))) {
{
(void)({ const Value t183046 = K_81053; ({ const Value t183047[] = {add(X_81054, Value(12.0)), Value(9.0)}; invoke(t183046, NM(53), SITE(120315), t183047, uint32_t(2)); }); });
Value c2_81062 = listed({Value(150.0), Value(148.0), Value(138.0)});
(void)({ const Value t183048 = K_81053; ({ const Value t183049[] = {Value((num(X_81054) - 4.0)), add(X_81054, Value(30.0)), Value(9.0), Value(24.0), Value(0.0), Value(7.0), c2_81062}; invoke(t183048, NM(82), SITE(120316), t183049, uint32_t(7)); }); });
(void)({ const Value t183050 = K_81053; ({ const Value t183051[] = {Value((num(X_81054) - 4.2)), add(X_81054, Value(30.2)), Value(8.6), Value(16.5), Value(7.0), Value(9.0), ({ const Value t183052[] = {get(G.C2_3308, NM(1699), SITE(120317)), Value(0.8)}; call(G.dim6_3307, undefined, t183052, uint32_t(2)); })}; invoke(t183050, NM(418), SITE(120318), t183051, uint32_t(7)); }); });
{ double i_81063 = 0.0;
for (; (i_81063 < 3.0); (i_81063 = (i_81063 + 1.0))) {
{
(void)({ const Value t183054 = K_81053; ({ const Value t183055[] = {({ Value t183056 = add(X_81054, Value(1.0)); add(t183056, Value((i_81063 * 9.5))); }), ({ Value t183057 = add(X_81054, Value(6.0)); add(t183057, Value((i_81063 * 9.5))); }), Value(0.0), Value(4.6), Value(8.96), ((i_81063 == 1.0) ? listed({Value(70.0), Value(74.0), Value(76.0)}) : listed({Value(112.0), Value(128.0), Value(128.0)}))}; invoke(t183054, NM(341), SITE(120319), t183055, uint32_t(6)); }); });
(void)({ const Value t183058 = K_81053; ({ const Value t183059[] = {({ Value t183060 = add(X_81054, Value(7.3)); add(t183060, Value((i_81063 * 9.5))); }), ({ Value t183061 = add(X_81054, Value(9.0)); add(t183061, Value((i_81063 * 9.5))); }), Value(4.9), Value(6.0), Value(8.96), get(G.C2_3308, NM(266), SITE(120320))}; invoke(t183058, NM(341), SITE(120321), t183059, uint32_t(6)); }); });
}
} }
(void)({ Value t183062 = add(X_81054, Value(11.6)); f3823(K_81053, t183062, 5.0, 8.94, (m3_81059 + 2.0), listed({Value(66.0), Value(72.0), Value(78.0)})); });
}
} else {
if ((less(s2_81056, Value(0.0), 0) && (m3_81059 == 3.0))) {
{
(void)({ const Value t183063 = K_81053; ({ const Value t183064[] = {add(X_81054, Value(12.0)), Value(10.0)}; invoke(t183063, NM(53), SITE(120322), t183064, uint32_t(2)); }); });
(void)f3822(K_81053, add(X_81054, Value(1.0)), 12.0);
}
} else {
{ double i_81064 = 0.0;
for (; (i_81064 < 2.0); (i_81064 = (i_81064 + 1.0))) {
{
double a2_81065 = ({ double t183066 = (num(X_81054) - 3.0); (t183066 + (i_81064 * 16.5)); }); double h4_81066 = (2.0 + double(i32((num(({ const Value t183067 = K_81053; invoke(t183067, NM(126), SITE(120323), nullptr, uint32_t(0)); })) * 4.0)) | i32(0.0)));
(void)({ const Value t183068 = K_81053; ({ const Value t183069[] = {Value((a2_81065 + 6.0)), Value(9.0)}; invoke(t183068, NM(53), SITE(120324), t183069, uint32_t(2)); }); });
{ double j_81067 = 0.0;
for (; (j_81067 < h4_81066); (j_81067 = (j_81067 + 1.0))) {
if (less(({ const Value t183071 = K_81053; invoke(t183071, NM(126), SITE(120325), nullptr, uint32_t(0)); }), Value(0.3), 0)) {
{
(void)({ const Value t183072 = K_81053; ({ const Value t183073[] = {Value(a2_81065), Value(9.5), Value((j_81067 * 2.6)), ({ const Value t183074 = K_81053; ({ const Value t183075[] = {G.BOXES2_3310}; invoke(t183074, NM(919), SITE(120326), t183075, uint32_t(1)); }); }), Value(6.0)}; invoke(t183072, NM(1700), SITE(120327), t183073, uint32_t(5)); }); });
(void)({ const Value t183076 = K_81053; ({ const Value t183077[] = {Value((a2_81065 + 6.15)), Value(9.5), Value((j_81067 * 2.6)), ({ const Value t183078 = K_81053; ({ const Value t183079[] = {G.BOXES2_3310}; invoke(t183078, NM(919), SITE(120328), t183079, uint32_t(1)); }); }), Value(6.0)}; invoke(t183076, NM(1700), SITE(120329), t183077, uint32_t(5)); }); });
}
} else {
(void)({ const Value t183080 = K_81053; ({ const Value t183081[] = {Value(a2_81065), Value(9.5), Value((j_81067 * 2.6)), ({ const Value t183082 = K_81053; ({ const Value t183083[] = {G.BOXES2_3310}; invoke(t183082, NM(919), SITE(120330), t183083, uint32_t(1)); }); })}; invoke(t183080, NM(1700), SITE(120331), t183081, uint32_t(4)); }); });
}
} }
if ((h4_81066 < 5.0)) {
{ double j_81068 = 0.0;
for (; (j_81068 < (h4_81066 + 1.0)); (j_81068 = (j_81068 + 1.0))) {
(void)({ const Value t183085 = K_81053; ({ const Value t183086[] = {Value((a2_81065 + 1.0)), Value((a2_81065 + 13.2)), Value((j_81068 * 2.6)), Value(((j_81068 * 2.6) + 2.59)), Value(12.4), ({ const Value t183087[] = {({ const Value t183088 = K_81053; ({ const Value t183089[] = {G.BOXES2_3310}; invoke(t183088, NM(919), SITE(120332), t183089, uint32_t(1)); }); }), Value(0.8)}; call(G.dim6_3307, undefined, t183087, uint32_t(2)); })}; invoke(t183085, NM(341), SITE(120333), t183086, uint32_t(6)); }); });
} }
}
}
} }
}
}
if ((Jmod(num(n3_81057), 2.0) == 0.0)) {
{
(void)({ const Value t183090 = K_81053; ({ const Value t183091[] = {Value((num(X_81054) - 2.5)), Value(3.0), Value(15.0), made(SHAPE(1949), {Value(5.4), Value(0.9), listed({Value(1.0), Value(0.88), Value(0.66)}), Value(5.0)})}; invoke(t183090, NM(894), SITE(120334), t183091, uint32_t(4)); }); });
}
}
return undefined;
}
// function 106011
Value w13581(const Call& c) { (void)c;     Value f3_81796 = c[0]; 
return add(get(f3_81796, NM(1678), SITE(121394)), Value(0.8));
}
// bridge 106552
Value w13728(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_82586 = c[0]; Value h4_82587 = c[1]; Value Q2_82588 = c[2]; Value l_82589 = c[3]; const Value t185746 = c[4]; needObject(t185746); Value z_82590 = get(t185746, NM(108), SITE(121950)); Value a2_82591 = c[5]; Value b_82592 = c[6]; 
const Value t185747 = k_82586; needObject(t185747); Value L3_82593 = get(t185747, NM(171), SITE(121951)); Value F6_82594 = get(t185747, NM(283), SITE(121952)); Value pt_82595 = get(t185747, NM(3138), SITE(121953)); Value band5_82596 = get(t185747, NM(568), SITE(121954)); Value sc_82597 = get(t185747, NM(1146), SITE(121955)); Value fine_82598 = get(t185747, NM(832), SITE(121956)); double H6_82599 = 13.0; double S37_82600 = 150.0; Value o_82601 = Value(function(w13729, "o", 1, {Q2_82588, z_82590, self}, 2)); Value st4_82602 = listed({Value(190.0), Value(188.0), Value(180.0)}); Value at14_82603 = Value(function(w13730, "at14", 3, {pt_82595}, 2)); Value m3_82604 = ({ const Value t185748 = l_82589; ({ const Value t185749[] = {Value(function(w13731, "", 1, {h4_82587}, 2))}; invoke(t185748, NM(52), SITE(121957), t185749, uint32_t(1)); }); });
if (less(lengthOf(m3_82604, SITE(121958)), Value(2.0), 0)) {
return undefined;
}
for (Walk t185750(listed({Value((-3.4)), Value(3.4)})); t185750.next();) { Value e_82610 = t185750.now();
(void)({ const Value t185751[] = {m3_82604, Value(function(w13732, "", 1, {o_82601, e_82610}, 2)), Value((H6_82599 - 2.0)), Value(function(w13733, "", 1, {o_82601, e_82610}, 2)), Value(H6_82599), st4_82602, get(self, NM(3144), SITE(121959))}; call(band5_82596, undefined, t185751, uint32_t(7)); });
}
(void)({ const Value t185752[] = {m3_82604, Value(function(w13734, "", 1, {o_82601}, 2)), Value((H6_82599 - 2.0)), Value(function(w13735, "", 1, {o_82601}, 2)), Value((H6_82599 - 2.0)), ({ const Value t185753[] = {st4_82602, Value(0.5)}; call(G.dim7_3384, undefined, t185753, uint32_t(2)); }), get(self, NM(3144), SITE(121960))}; call(band5_82596, undefined, t185752, uint32_t(7)); });
{ double s2_82615 = (std::ceil((num(a2_82591) / S37_82600)) * S37_82600);
for (; less(Value(s2_82615), b_82592, 0); (void)(s2_82615 = (s2_82615 + S37_82600))) {
if ((({ double t185755 = s2_82615; less(Value(t185755), add(get(h4_82587, NM(95), SITE(121961)), Value(20.0)), 1); }) && ({ double t185756 = s2_82615; (t185756 < (num(get(h4_82587, NM(96), SITE(121962))) - 20.0)); }))) {
{
Value p_82616 = ({ const Value t185757[] = {Value(s2_82615)}; call(F6_82594, undefined, t185757, uint32_t(1)); });
for (Walk t185758(listed({Value((-3.8)), Value(3.8)})); t185758.next();) { Value e_82617 = t185758.now();
(void)({ const Value t185759 = sc_82597; ({ const Value t185760[] = {L3_82593, p_82616, at14_82603, add(({ const Value t185761[] = {p_82616}; call(o_82601, undefined, t185761, uint32_t(1)); }), e_82617), Value(1.3), Value(48.6), Value(2.0), st4_82602, Value((-2.6)), get(self, NM(3144), SITE(121963))}; invoke(t185759, NM(882), SITE(121964), t185760, uint32_t(10)); }); });
}
(void)({ const Value t185762 = sc_82597; ({ const Value t185763[] = {L3_82593, p_82616, at14_82603, ({ const Value t185764[] = {p_82616}; call(o_82601, undefined, t185764, uint32_t(1)); }), Value(7.0), Value(1.4), Value(1.6), st4_82602, Value(38.0), get(self, NM(3144), SITE(121965))}; invoke(t185762, NM(882), SITE(121966), t185763, uint32_t(10)); }); });
{ double e_82618 = 1.0;
for (; (e_82618 < 8.0); (e_82618 = (e_82618 + 1.0))) {
for (Walk t185766(listed({Value((-1.0)), Value(1.0)})); t185766.next();) { Value d_82619 = t185766.now();
for (Walk t185767(listed({Value((-3.6)), Value(3.6)})); t185767.next();) { Value x_82620 = t185767.now();
{
Value s1_82621 = ({ const Value t185768[] = {Value(({ double t185769 = s2_82615; (t185769 + (((num(d_82619) * e_82618) * S37_82600) * 0.062)); })), add(get(h4_82587, NM(95), SITE(121967)), Value(10.0)), Value((num(get(h4_82587, NM(96), SITE(121968))) - 10.0))}; call(G.clamp4_222, undefined, t185768, uint32_t(3)); }); Value g_82622 = ({ const Value t185770[] = {s1_82621}; call(F6_82594, undefined, t185770, uint32_t(1)); }); double q2_82623 = (truthy(fine_82598) ? 0.09 : 0.2);
(void)({ const Value t185771 = L3_82593; ({ const Value t185772[] = {({ const Value t185773[] = {p_82616, add(({ const Value t185774[] = {p_82616}; call(o_82601, undefined, t185774, uint32_t(1)); }), x_82620), Value((45.0 - (e_82618 * 3.0)))}; call(pt_82595, undefined, t185773, uint32_t(3)); }), ({ const Value t185775[] = {g_82622, add(({ const Value t185776[] = {g_82622}; call(o_82601, undefined, t185776, uint32_t(1)); }), x_82620), Value(H6_82599)}; call(pt_82595, undefined, t185775, uint32_t(3)); }), ({ const Value t185777[] = {g_82622, add(({ const Value t185778[] = {g_82622}; call(o_82601, undefined, t185778, uint32_t(1)); }), x_82620), Value((H6_82599 + (q2_82623 * 2.4)))}; call(pt_82595, undefined, t185777, uint32_t(3)); }), ({ const Value t185779[] = {p_82616, add(({ const Value t185780[] = {p_82616}; call(o_82601, undefined, t185780, uint32_t(1)); }), x_82620), Value(((45.0 - (e_82618 * 3.0)) + (q2_82623 * 2.4)))}; call(pt_82595, undefined, t185779, uint32_t(3)); }), listed({Value(110.0), Value(110.0), Value(108.0)}), get(self, NM(3144), SITE(121969))}; invoke(t185771, NM(1626), SITE(121970), t185772, uint32_t(6)); }); });
}
}
}
} }
}
}
} }
if (truthy(fine_82598)) {
{
{ double s2_82624 = (std::ceil((num(a2_82591) / 18.0)) * 18.0);
for (; less(Value(s2_82624), b_82592, 0); (void)(s2_82624 = (s2_82624 + 18.0))) {
if ((({ double t185782 = s2_82624; less(Value(t185782), add(get(h4_82587, NM(95), SITE(121971)), Value(18.0)), 1); }) && ({ double t185783 = s2_82624; (t185783 < (num(get(h4_82587, NM(96), SITE(121972))) - 18.0)); }))) {
{
Value p_82625 = ({ const Value t185784[] = {Value(s2_82624)}; call(F6_82594, undefined, t185784, uint32_t(1)); });
(void)({ const Value t185785 = sc_82597; ({ const Value t185786[] = {L3_82593, p_82625, at14_82603, Value(({ Value t185788 = ({ const Value t185787[] = {p_82625}; call(o_82601, undefined, t185787, uint32_t(1)); }); (num(t185788) - (num(get(Q2_82588, NM(84), SITE(121973))) * 3.2)); })), Value(0.4), Value(0.4), Value(0.4), G.WARM18_2683, Value((H6_82599 + 2.6)), Value(2.0)}; invoke(t185785, NM(882), SITE(121974), t185786, uint32_t(10)); }); });
}
}
} }
}
}
return undefined;
}
// clocks 108360
Value w13852(const Call& c) { Globals& G = *now_; (void)c;      
return G.clocks_6648;
}
// list 109202
Value w13903(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value l_83296 = Value(array()); Value t_83297 = get(self, NM(122), SITE(123053)); Value A3_83298 = get(self, NM(1977), SITE(123054)); Value stands5_83299 = Value(function(w13904, "stands5", 2, {self}, 2));
if (!truthy(get(self, NM(1758), SITE(123055)))) {
return l_83296;
}
if (truthy(A3_83298)) {
(void)({ const Value t187118 = get(A3_83298, NM(909), SITE(123056)); ({ const Value t187119[] = {Value(function(w13905, "", 2, {A3_83298, l_83296, self}, 2))}; invoke(t187118, NM(21), SITE(123057), t187119, uint32_t(1)); }); });
}
for (Walk t187120(get(self, NM(1758), SITE(123058))); t187120.next();) { Value B12_83310 = t187120.now();
if ((!equal(B12_83310, A3_83298) && ({ Value t187124 = get(B12_83310, NM(64), SITE(123059)); !equal(t187124, ({ Value t187122; t187122 = ({ const Value t187123 = A3_83298; if (t187123.none()) goto L187121; get(t187123, NM(64), SITE(123060)); }); L187121: t187122; })); }))) {
(void)({ const Value t187125 = get(B12_83310, NM(909), SITE(123061)); ({ const Value t187126[] = {Value(function(w13906, "", 2, {l_83296, stands5_83299, B12_83310, t_83297, self}, 2))}; invoke(t187125, NM(21), SITE(123062), t187126, uint32_t(1)); }); });
}
}
if (equal(get(self, NM(929), SITE(123063)), TX(182))) {
{
(void)({ const Value t187127 = l_83296; ({ const Value t187128[] = {made(SHAPE(1992), {TX(1038), Value(31.0), Value(9.4), Value((G.EL_3490 - 0.5)), Value(0.92), Value((-1.0)), Value(1.0)}), made(SHAPE(1993), {TX(513), Value(4.0), Value(24.0), Value((G.ER_3491 + 1.1)), Value(1.0), Value((-1.0))})}; invoke(t187127, NM(2), SITE(123064), t187128, uint32_t(2)); }); });
(void)({ const Value t187129 = l_83296; ({ const Value t187130[] = {made(SHAPE(1994), {TX(2480), Value(2.0), Value(1.5), Value((G.EL_3490 - 0.95)), Value(0.34), Value(1.0), TX(941), Value(1.0)})}; invoke(t187129, NM(2), SITE(123065), t187130, uint32_t(1)); }); });
{ double i_83313 = 0.0;
for (; (i_83313 < 3.0); (i_83313 = (i_83313 + 1.0))) {
(void)({ const Value t187132 = l_83296; ({ const Value t187133[] = {made(SHAPE(1995), {TX(1028), Value((20.0 + i_83313)), ({ Value t187136 = ({ Value t187134 = add(get(self, NM(53), SITE(123066)), Value(2.6)); add(t187134, Value((i_83313 * 0.8))); }); add(t187136, Value((0.3 * std::sin(({ double t187135 = (num(t_83297) * 0.3); (t187135 + i_83313); }))))); }), Value(({ double t187137 = (G.EL_3490 - 0.75); (t187137 - (0.3 * i_83313)); })), Value((truthy(double(i32(i_83313) & i32(1.0))) ? 1.0 : (-1.0))), ({ const Value t187138[] = {Value(std::sin(({ double t187139 = (num(t_83297) * 1.3); (t187139 + (i_83313 * 2.0)); }))), Value(0.1), Value(0.5)}; call(G.ease_225, undefined, t187138, uint32_t(3)); })})}; invoke(t187132, NM(2), SITE(123067), t187133, uint32_t(1)); }); });
} }
}
}
return l_83296;
}
// cuts 110041
Value w13919(const Call& c) { (void)c;     Value sc_83355 = c[0]; Value out10_83356 = c[1]; Value a2_83357 = c[2]; Value b_83358 = c[3]; 
Value l_83359 = listed({a2_83357});
{ double X_83360 = ((std::floor(((num(a2_83357) / 10.0) + 0.000001)) * 10.0) + 10.0);
for (; ({ double t187247 = X_83360; (t187247 < (num(b_83358) - 0.01)); }); (void)(X_83360 = (X_83360 + 10.0))) {
(void)({ const Value t187248 = l_83359; ({ const Value t187249[] = {Value(X_83360)}; invoke(t187248, NM(2), SITE(123158), t187249, uint32_t(1)); }); });
} }
(void)({ const Value t187250 = l_83359; ({ const Value t187251[] = {b_83358}; invoke(t187250, NM(2), SITE(123159), t187251, uint32_t(1)); }); });
return ({ const Value t187252 = l_83359; ({ const Value t187253[] = {Value(function(w13920, "", 1, {sc_83355, out10_83356}, 2))}; invoke(t187252, NM(16), SITE(123160), t187253, uint32_t(1)); }); });
}
// lot 110705
Value w13982(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_83632 = c[0]; Value z_83633 = c[1]; Value side7_83634 = c[2]; 
Value sd_83635 = add(get(get(self, NM(4), SITE(123655)), NM(106), SITE(123656)), side7_83634); double i_83636 = std::floor((num(X_83632) / 64.0)); Value n3_83637 = ({ const Value t187816[] = {z_83633}; call(G.rowOf2_3206, undefined, t187816, uint32_t(1)); }); Value r_83638 = ({ const Value t187817[] = {sd_83635, Value(91.0), Value(i_83636), n3_83637}; call(G.hash_226, undefined, t187817, uint32_t(4)); }); double k_83639 = (0.96 + (0.08 * num(({ const Value t187818[] = {sd_83635, Value(92.0), Value(std::floor((num(X_83632) / 16.0))), n3_83637}; call(G.hash_226, undefined, t187818, uint32_t(4)); }))));
return ({ const Value t187819 = (((num(X_83632) - (i_83636 * 64.0)) < 11.0) ? listed({Value(104.0), Value(105.0), Value(106.0)}) : ((less(r_83638, Value(0.16), 0) && less(z_83633, Value(62.0), 1)) ? listed({Value(98.0), Value(116.0), Value(80.0)}) : (less(r_83638, Value(0.5), 0) ? listed({Value(146.0), Value(144.0), Value(138.0)}) : (less(r_83638, Value(0.78), 0) ? listed({Value(132.0), Value(132.0), Value(130.0)}) : listed({Value(156.0), Value(150.0), Value(142.0)}))))); ({ const Value t187820[] = {Value(function(w13983, "", 1, {Value(k_83639)}, 2))}; invoke(t187819, NM(16), SITE(123657), t187820, uint32_t(1)); }); });
}
// function 110944
Value w14037(const Call& c) { (void)c;   const Value tun_83672 = c.fn->held_()[0]; const Value bri_83673 = c.fn->held_()[1]; const Value town2_83674 = c.fn->held_()[2]; const Value stops2_83675 = c.fn->held_()[3];  Value X2_83876 = c[0]; Value r_83877 = c[1]; 
return Value((((!truthy(({ const Value t188388 = tun_83672; ({ const Value t188389[] = {Value(function(w14038, "", 1, {X2_83876, r_83877}, 2))}; invoke(t188388, NM(55), SITE(124246), t188389, uint32_t(1)); }); })) && !truthy(({ const Value t188390 = bri_83673; ({ const Value t188391[] = {Value(function(w14039, "", 1, {X2_83876, r_83877}, 2))}; invoke(t188390, NM(55), SITE(124247), t188391, uint32_t(1)); }); }))) && !truthy(({ const Value t188392 = town2_83674; ({ const Value t188393[] = {Value(function(w14040, "", 1, {X2_83876, r_83877}, 2))}; invoke(t188392, NM(55), SITE(124248), t188393, uint32_t(1)); }); }))) && !truthy(({ const Value t188394 = stops2_83675; ({ const Value t188395[] = {Value(function(w14041, "", 1, {X2_83876, r_83877}, 2))}; invoke(t188394, NM(55), SITE(124249), t188395, uint32_t(1)); }); }))));
}
// put6 110990
Value f14054(Value p_83919, Value u_83920, Value lights3_83690, Value V3_83689, Value at14_83683, Value race_83912, double lap2_83914, Value off3_83687, Value w_83658, Value P14_83668, Box* i_83910, Value step4_83655, Value M7_83669, Value C5_83915, Value oy_83663) { Globals& G = *now_; 
double o_83921 = (less(u_83920, Value(0.0), 0) ? ({ double t188417 = (-num(get(p_83919, NM(1665), SITE(124283)))); (t188417 * (-num(u_83920))); }) : (num(get(p_83919, NM(1666), SITE(124284))) * num(u_83920))); double base10_83922 = (30.0 - num(({ const Value t188418[] = {get(p_83919, NM(554), SITE(124285))}; call(G.nearOf_239, undefined, t188418, uint32_t(1)); }))); Value li_83923 = ({ const Value t188419 = lights3_83690; ({ const Value t188420[] = {Value(function(w14055, "", 1, {p_83919}, 2))}; invoke(t188419, NM(355), SITE(124286), t188420, uint32_t(1)); }); });
(void)({ const Value t188421 = V3_83689; ({ Arr* t188422 = array(18); spread(t188422, f14000(p_83919, Value(o_83921), get(p_83919, NM(200), SITE(124287)), oy_83663)); t188422->push(Value(o_83921)); t188422->push(Value((truthy(race_83912) ? ({ Value t188423 = get(p_83919, NM(77), SITE(124288)); (num(t188423) - num(get(race_83912, NM(77), SITE(124289)))); }) : (num(get(p_83919, NM(77), SITE(124290))) - lap2_83914)))); t188422->push(get(get(p_83919, NM(554), SITE(124291)), NM(115), SITE(124292))); t188422->push(get(get(p_83919, NM(554), SITE(124293)), NM(235), SITE(124294))); t188422->push(get(get(p_83919, NM(554), SITE(124295)), NM(1308), SITE(124296))); t188422->push(get(get(p_83919, NM(554), SITE(124297)), NM(505), SITE(124298))); t188422->push(get(get(p_83919, NM(554), SITE(124299)), NM(1307), SITE(124300))); t188422->push(get(get(p_83919, NM(554), SITE(124301)), NM(337), SITE(124302))); t188422->push(get(get(p_83919, NM(554), SITE(124303)), NM(553), SITE(124304))); t188422->push((truthy(({ const Value t188424 = lengthOf(off3_83687, SITE(124307)); !truthy(t188424) ? t188424 : f14050(p_83919, off3_83687); })) ? Value(3.0) : get(get(p_83919, NM(554), SITE(124305)), NM(187), SITE(124306)))); t188422->push((truthy(race_83912) ? get(race_83912, NM(1704), SITE(124308)) : Value((truthy(({ const Value t188425 = w_83658; ({ const Value t188426[] = {get(p_83919, NM(77), SITE(124309))}; invoke(t188425, NM(403), SITE(124310), t188426, uint32_t(1)); }); })) ? 1.0 : 0.0)))); t188422->push((truthy(race_83912) ? ({ const Value t188427 = get(get(w_83658, NM(1746), SITE(124311)), NM(66), SITE(124312)); !t188427.none() ? t188427 : Value(3.0); }) : Value(f14053(({ Value t188428 = get(element(P14_83668, i_83910->v), NM(77), SITE(124313)); add(t188428, Value((num(step4_83655) / 2.0))); }), w_83658)))); t188422->push(Value((truthy(li_83923) ? ({ Value t188429 = add(Value(50.0), get(p_83919, NM(77), SITE(124314))); (num(t188429) - num(get(li_83923, NM(77), SITE(124315)))); }) : 0.0))); t188422->push((truthy(get(p_83919, NM(1781), SITE(124323))) ? (truthy(({ Value t188432; t188432 = ({ const Value t188433 = M7_83669; if (t188433.none()) goto L188431; get(t188433, NM(122), SITE(124318)); }); L188431: t188432; })) ? ({ const Value t188430[] = {get(M7_83669, NM(122), SITE(124316)), get(p_83919, NM(77), SITE(124317))}; call(G.share5_3400, undefined, t188430, uint32_t(2)); }) : Value(0.5)) : Value((truthy(({ Value t188437; t188437 = ({ const Value t188439 = ({ const Value t188438 = M7_83669; if (t188438.none()) goto L188436; get(t188438, NM(3040), SITE(124321)); }); ({ const Value t188440[] = {Value(function(w14056, "", 1, {p_83919}, 2))}; invoke(t188439, NM(55), SITE(124322), t188440, uint32_t(1)); }); }); L188436: t188437; })) ? 0.5 : (truthy(({ const bool t188435 = !truthy(get(p_83919, NM(1781), SITE(124319))); !t188435 ? Value(t188435) : ({ const Value t188434[] = {w_83658, get(p_83919, NM(77), SITE(124320))}; call(G.roofed_3231, undefined, t188434, uint32_t(2)); }); })) ? 0.45 : 0.0))))); t188422->push(element(C5_83915, 0.0)); t188422->push(element(C5_83915, 1.0)); t188422->push(element(C5_83915, 2.0)); const Value t188422r = invoke(t188421, NM(2), SITE(124324), t188422->a, uint32_t(t188422->n)); keep(t188422); t188422r; }); });
(void)({ base10_83922; undefined; });
return undefined;
}
// function 111016
Value w14059(const Call& c) { (void)c;     Value i_83937 = c[0]; 
return Value(equal(get(i_83937, NM(56), SITE(124361)), TX(56)));
}
// B12 111078
Value f14073(Value q2_84006, double dx_83999, double dz_84000) { 
return listed({add(element(q2_84006, 0.0), Value(dx_83999)), element(q2_84006, 1.0), add(element(q2_84006, 2.0), Value(dz_84000))});
}
// span6 112554
Value w14265(const Call& c) { (void)c;     Value d_85261 = c[0]; 
Value n3_85262 = ({ const Value t191342 = ({ const Value t191340 = d_85261; ({ const Value t191341[] = {regex(TX(6826), "g")}; invoke(t191340, NM(1045), SITE(127311), t191341, uint32_t(1)); }); }); ({ const Value t191343[] = {global(NM(1043), SITE(127312))}; invoke(t191342, NM(16), SITE(127313), t191343, uint32_t(1)); }); });
if (truthy(({ const Value t191344 = regex(TX(1433), ""); ({ const Value t191345[] = {d_85261}; invoke(t191344, NM(210), SITE(127314), t191345, uint32_t(1)); }); }))) {
return listed({element(n3_85262, 0.0), ({ Value t191346 = element(n3_85262, 0.0); add(t191346, Value((2.0 * num(element(n3_85262, 2.0))))); })});
}
Value l_85263 = Value(array());
{ double i_85264 = 0.0;
for (; ({ double t191348 = (i_85264 + 1.0); less(Value(t191348), lengthOf(n3_85262, SITE(127315)), 0); }); (void)(i_85264 = (i_85264 + 2.0))) {
(void)({ const Value t191349 = l_85263; ({ const Value t191350[] = {element(n3_85262, i_85264)}; invoke(t191349, NM(2), SITE(127316), t191350, uint32_t(1)); }); });
} }
return listed({({ const Value t191351 = global(NM(14), SITE(127317)); ({ Arr* t191352 = array(1); spread(t191352, l_85263); const Value t191352r = invoke(t191351, NM(287), SITE(127318), t191352->a, uint32_t(t191352->n)); keep(t191352); t191352r; }); }), ({ const Value t191353 = global(NM(14), SITE(127319)); ({ Arr* t191354 = array(1); spread(t191354, l_85263); const Value t191354r = invoke(t191353, NM(288), SITE(127320), t191354->a, uint32_t(t191354->n)); keep(t191354); t191354r; }); })});
}
// wheel 112683
Value w14290(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_85361 = c[0]; Value r_85362 = c[1]; Value w_85363 = c[2]; 
double a2_85364 = (num(x_85361) - (num(w_85363) / 2.0)); Value b_85365 = add(x_85361, Value((num(w_85363) / 2.0))); double q2_85366 = Jmin(4.0, (num(w_85363) * 0.16)); Value d_85367 = glue({TX(1643), Value(a2_85364), TX(1), Value(q2_85366), TX(8818), Value(a2_85364), TX(2614), Value((a2_85364 + q2_85366)), TX(8819), Value((num(b_85365) - q2_85366)), TX(8820), b_85365, TX(2614), b_85365, TX(1), Value(q2_85366), TX(2502), b_85365, TX(1), Value(((2.0 * num(r_85362)) - q2_85366)), TX(8818), b_85365, TX(1), Value((2.0 * num(r_85362))), TX(197), Value((num(b_85365) - q2_85366)), TX(1), Value((2.0 * num(r_85362))), TX(2502), Value((a2_85364 + q2_85366)), TX(1), Value((2.0 * num(r_85362))), TX(8818), Value(a2_85364), TX(1), Value((2.0 * num(r_85362))), TX(197), Value(a2_85364), TX(1), Value(((2.0 * num(r_85362)) - q2_85366)), TX(2503)});
(void)({ const Value t191562 = self; ({ const Value t191563[] = {d_85367, TX(2551)}; invoke(t191562, NM(96), SITE(127464), t191563, uint32_t(2)); }); });
{ double i_85368 = 1.0;
for (; (i_85368 < 5.0); (i_85368 = (i_85368 + 1.0))) {
(void)({ const Value t191565 = self; ({ const Value t191566[] = {glue({TX(1643), ({ const Value t191567[] = {Value(a2_85364), b_85365, Value((i_85368 / 5.0))}; call(G.mix10_3608, undefined, t191567, uint32_t(3)); }), TX(8821), ({ const Value t191568[] = {Value(a2_85364), b_85365, Value((i_85368 / 5.0))}; call(G.mix10_3608, undefined, t191568, uint32_t(3)); }), TX(1), Value(((2.0 * num(r_85362)) - 2.0))}), Value(0.7), TX(1424), Value(0.9)}; invoke(t191565, NM(1805), SITE(127465), t191566, uint32_t(4)); }); });
} }
return undefined;
}
// line4 112957
Value w14303(const Call& c) { Globals& G = *now_; (void)c;     Value l_85403 = c[0]; Value x_85404 = c[1]; 
if (less(x_85404, element(element(l_85403, 0.0), 0.0), 2)) {
return element(element(l_85403, 0.0), 1.0);
}
{ double i_85405 = 1.0;
for (; ({ double t191616 = i_85405; less(Value(t191616), lengthOf(l_85403, SITE(127484)), 0); }); (i_85405 = (i_85405 + 1.0))) {
if (less(x_85404, element(element(l_85403, i_85405), 0.0), 2)) {
return ({ const Value t191617[] = {element(element(l_85403, (i_85405 - 1.0)), 1.0), element(element(l_85403, i_85405), 1.0), Value(({ double t191619 = (num(x_85404) - num(element(element(l_85403, (i_85405 - 1.0)), 0.0))); (t191619 / Jmax(0.000001, ({ Value t191618 = element(element(l_85403, i_85405), 0.0); (num(t191618) - num(element(element(l_85403, (i_85405 - 1.0)), 0.0))); }))); }))}; call(G.mix3_223, undefined, t191617, uint32_t(3)); });
}
} }
return element(({ const Value t191620 = l_85403; ({ const Value t191621[] = {Value((-1.0))}; invoke(t191620, NM(53), SITE(127485), t191621, uint32_t(1)); }); }), 1.0);
}
// back 114494
Value w14362(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85602 = c[0]; 
(void)({ const Value t192123 = P14_85602; ({ const Value t192124[] = {TX(8865), Value(0.5), TX(2505), Value(0.7)}; invoke(t192123, NM(183), SITE(127638), t192124, uint32_t(4)); }); });
(void)({ const Value t192125[] = {P14_85602, TX(8866)}; call(G.line5_3651, undefined, t192125, uint32_t(2)); });
(void)({ const Value t192126 = P14_85602; ({ const Value t192127[] = {({ const Value t192128[] = {Value(72.0), Value(30.0), Value(86.4), Value(32.0), Value(2.5)}; call(G.pan2_3630, undefined, t192128, uint32_t(5)); }), TX(1416), Value(0.8)}; invoke(t192126, NM(181), SITE(127639), t192127, uint32_t(3)); }); });
(void)({ const Value t192129 = P14_85602; ({ const Value t192130[] = {({ const Value t192131[] = {Value((-27.0)), Value(87.0), Value(27.0), Value(89.0), Value(0.8)}; call(G.bx_3628, undefined, t192131, uint32_t(5)); }), TX(1423), Value(0.85)}; invoke(t192129, NM(181), SITE(127640), t192130, uint32_t(3)); }); });
(void)({ const Value t192132[] = {P14_85602, listed({listed({Value(42.0), Value(74.0)}), listed({Value(91.6), Value(74.0)}), listed({Value(89.4), Value(90.0)}), listed({Value(46.0), Value(91.0)})}), TX(8867), Value(false), Value(3.0), TX(8814)}; call(G.lam_6673, undefined, t192132, uint32_t(6)); });
(void)({ const Value t192133 = P14_85602; ({ const Value t192134[] = {TX(1421), ({ const Value t192135[] = {Value((-10.0)), Value(104.6), Value(10.0), Value(106.6), Value(0.8)}; call(G.bx_3628, undefined, t192135, uint32_t(5)); })}; invoke(t192133, NM(257), SITE(127641), t192134, uint32_t(2)); }); });
(void)({ const Value t192136 = P14_85602; ({ const Value t192137[] = {({ const Value t192138[] = {Value(23.0), Value(60.0), Value(33.0), Value(64.0), Value(3.0)}; call(G.pan2_3630, undefined, t192138, uint32_t(5)); }), TX(2510)}; invoke(t192136, NM(181), SITE(127642), t192137, uint32_t(2)); }); });
for (Walk t192139(listed({Value(56.0), Value(47.0)})); t192139.next();) { Value x_85603 = t192139.now();
(void)({ const Value t192140 = P14_85602; ({ const Value t192141[] = {({ const Value t192142[] = {x_85603, Value(27.6), Value(4.0), Value(3.6)}; call(G.ov_3629, undefined, t192142, uint32_t(4)); }), TX(2549)}; invoke(t192140, NM(96), SITE(127643), t192141, uint32_t(2)); }); });
}
for (Walk t192143(listed({Value(56.0), Value(47.0)})); t192143.next();) { Value x_85604 = t192143.now();
(void)({ const Value t192144 = P14_85602; ({ const Value t192145[] = {({ const Value t192146[] = {x_85604, Value(27.6), Value(3.1), Value(2.7)}; call(G.ov_3629, undefined, t192146, uint32_t(4)); }), TX(1424)}; invoke(t192144, NM(96), SITE(127644), t192145, uint32_t(2)); }); });
}
(void)({ const Value t192147 = P14_85602; ({ const Value t192148[] = {({ const Value t192149[] = {Value(66.0), Value(40.0), Value(80.0), Value(42.6), Value(1.0)}; call(G.bx_3628, undefined, t192149, uint32_t(5)); }), TX(8814)}; invoke(t192147, NM(96), SITE(127645), t192148, uint32_t(2)); }); });
return undefined;
}
// lid 114536
Value w14364(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85608 = c[0]; 
(void)({ const Value t192173[] = {P14_85608, G.WAGON_3658, ({ const Value t192174 = get(get(P14_85608, NM(112), SITE(127652)), NM(564), SITE(127653)); truthy(t192174) ? t192174 : TX(274); })}; call(G.livery_3661, undefined, t192173, uint32_t(3)); });
return undefined;
}
// bigear 114725
Value w14381(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85647 = c[0]; Value x_85648 = c[1]; Value y_85649 = c[2]; Value w_85650 = c[3]; Value h4_85651 = c[4]; Value back5_85652 = c[5]; Value t192321 = c[6]; if (t192321.undef()) t192321 = Value(6.0); Value arm3_85653 = t192321; 
(void)({ const Value t192322 = P14_85647; ({ const Value t192323[] = {glue({TX(1643), Value((num(x_85648) - 6.0)), TX(1), add(y_85649, Value((num(h4_85651) * 0.42))), TX(2502), add(add(x_85648, arm3_85653), Value(3.0)), TX(1), add(y_85649, Value((num(h4_85651) * 0.42)))}), Value(2.6), TX(2510), Value(1.0)}; invoke(t192322, NM(1805), SITE(127700), t192323, uint32_t(4)); }); });
(void)({ const Value t192324 = P14_85647; ({ const Value t192325[] = {glue({TX(1643), Value((num(x_85648) - 6.0)), TX(1), Value((num(y_85649) - (num(h4_85651) * 0.42))), TX(2502), add(add(x_85648, arm3_85653), Value(3.0)), TX(1), Value((num(y_85649) - (num(h4_85651) * 0.4)))}), Value(2.2), TX(2510), Value(1.0)}; invoke(t192324, NM(1805), SITE(127701), t192325, uint32_t(4)); }); });
Value d_85654 = ({ const Value t192326[] = {add(x_85648, arm3_85653), Value((num(y_85649) - (num(h4_85651) / 2.0))), add(add(x_85648, arm3_85653), w_85650), add(y_85649, Value((num(h4_85651) / 2.0))), Value(4.0)}; call(G.bx_3628, undefined, t192326, uint32_t(5)); });
(void)({ const Value t192327 = P14_85647; ({ const Value t192328[] = {d_85654, TX(2510)}; invoke(t192327, NM(96), SITE(127702), t192328, uint32_t(2)); }); });
if (truthy(back5_85652)) {
{
(void)({ const Value t192329 = P14_85647; ({ const Value t192330[] = {({ const Value t192331[] = {add(add(x_85648, arm3_85653), Value(2.0)), Value((num(y_85649) - (num(h4_85651) * 0.12))), Value((num(add(add(x_85648, arm3_85653), w_85650)) - 2.0)), Value((num(add(y_85649, Value((num(h4_85651) / 2.0)))) - 2.4)), Value(2.0)}; call(G.bx_3628, undefined, t192331, uint32_t(5)); }), Value((num(y_85649) - (num(h4_85651) * 0.12))), add(y_85649, Value((num(h4_85651) / 2.0))), listed({listed({Value(0.0), listed({Value(72.0), Value(80.0), Value(84.0)})}), listed({Value(1.0), listed({Value(126.0), Value(140.0), Value(148.0)})})})}; invoke(t192329, NM(1806), SITE(127703), t192330, uint32_t(4)); }); });
(void)({ const Value t192332 = P14_85647; ({ const Value t192333[] = {({ const Value t192334[] = {add(add(x_85648, arm3_85653), Value(2.0)), Value(((num(y_85649) - (num(h4_85651) / 2.0)) + 2.4)), Value((num(add(add(x_85648, arm3_85653), w_85650)) - 2.0)), Value((num(y_85649) - (num(h4_85651) * 0.16))), Value(2.0)}; call(G.bx_3628, undefined, t192334, uint32_t(5)); }), Value((num(y_85649) - (num(h4_85651) / 2.0))), Value((num(y_85649) - (num(h4_85651) * 0.16))), listed({listed({Value(0.0), listed({Value(72.0), Value(80.0), Value(84.0)})}), listed({Value(1.0), listed({Value(110.0), Value(122.0), Value(130.0)})})})}; invoke(t192332, NM(1806), SITE(127704), t192333, uint32_t(4)); }); });
}
} else {
(void)({ const Value t192335 = P14_85647; ({ const Value t192336[] = {d_85654, Value((num(y_85649) - (num(h4_85651) / 2.0))), add(y_85649, Value((num(h4_85651) / 2.0))), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(0.7), TX(1575), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.16)})})}; invoke(t192335, NM(1806), SITE(127705), t192336, uint32_t(4)); }); });
}
return undefined;
}
// nose 115689
Value w14450(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85818 = c[0]; 
Value v_85819 = listed({Value(150.0), Value(116.0), Value(290.0), Value(108.0), Value(12.0), Value(0.0), Value(2.0)});
(void)f4585(P14_85818, v_85819, TX(9), made(SHAPE(665), {Value(200.0), Value(66.0), Value(1.2), Value(0.0), Value(2.6)}));
(void)({ const Value t193509 = P14_85818; ({ const Value t193510[] = {TX(8948), Value(3.0), TX(1424), Value(1.0)}; invoke(t193509, NM(183), SITE(128026), t193510, uint32_t(4)); }); });
(void)({ const Value t193511[] = {P14_85818, Value(154.0), Value(108.0)}; call(G.wipe2_3645, undefined, t193511, uint32_t(3)); });
(void)({ const Value t193512 = P14_85818; ({ const Value t193513[] = {({ const Value t193514[] = {Value((-52.0)), Value(298.0), Value(52.0), Value(318.0), Value(3.0)}; call(G.bx_3628, undefined, t193514, uint32_t(5)); }), listed({Value(16.0), Value(18.0), Value(20.0)})}; invoke(t193512, NM(181), SITE(128027), t193513, uint32_t(2)); }); });
(void)({ const Value t193515 = P14_85818; ({ const Value t193516[] = {({ const Value t193517[] = {Value((-52.0)), Value(298.0), Value(52.0), Value(318.0), Value(3.0)}; call(G.bx_3628, undefined, t193517, uint32_t(5)); }), Value(0.8), TX(2532), Value(0.6)}; invoke(t193515, NM(183), SITE(128028), t193516, uint32_t(4)); }); });
Value d_85820 = ({ const Value t193518[] = {Value((-54.0)), Value(82.0), Value(54.0), Value(106.0), Value(3.0)}; call(G.bx_3628, undefined, t193518, uint32_t(5)); });
(void)({ const Value t193519[] = {P14_85818, d_85820, Value(82.0), Value(106.0)}; call(G.hole2_3653, undefined, t193519, uint32_t(4)); });
(void)({ const Value t193520[] = {P14_85818, Value(83.0), Value(105.0), Value(4.0), Value(52.0), Value(52.0), TX(2549), Value(0.6), Value(1.4)}; call(G.slats_3652, undefined, t193520, uint32_t(9)); });
for (Walk t193521(listed({Value(72.0), Value(94.0)})); t193521.next();) { Value x_85821 = t193521.now();
(void)({ const Value t193522 = P14_85818; ({ const Value t193523[] = {TX(180), ({ const Value t193524[] = {Value((num(x_85821) - 9.0)), Value(84.0), add(x_85821, Value(9.0)), Value(102.0), Value(2.0)}; call(G.bx_3628, undefined, t193524, uint32_t(5)); }), listed({Value(170.0), Value(182.0), Value(188.0)})}; invoke(t193522, NM(257), SITE(128029), t193523, uint32_t(3)); }); });
(void)({ const Value t193525 = P14_85818; ({ const Value t193526[] = {({ const Value t193527[] = {Value((num(x_85821) - 9.0)), Value(84.0), add(x_85821, Value(9.0)), Value(102.0), Value(2.0)}; call(G.bx_3628, undefined, t193527, uint32_t(5)); }), Value(1.4), TX(2510), Value(1.0)}; invoke(t193525, NM(1805), SITE(128030), t193526, uint32_t(4)); }); });
}
(void)({ const Value t193528 = P14_85818; ({ const Value t193529[] = {TX(1857), ({ const Value t193530[] = {Value(106.0), Value(84.0), Value(118.0), Value(102.0), Value(2.0)}; call(G.bx_3628, undefined, t193530, uint32_t(5)); })}; invoke(t193528, NM(257), SITE(128031), t193529, uint32_t(2)); }); });
(void)({ const Value t193531[] = {P14_85818, Value(54.0), Value(78.0), TX(2510), Value(126.0), Value(116.0), Value(1.0)}; call(G.bump2_6676, undefined, t193531, uint32_t(7)); });
(void)({ const Value t193532[] = {P14_85818, Value(66.0), TX(1830)}; call(G.plate4_6677, undefined, t193532, uint32_t(3)); });
(void)({ const Value t193533 = P14_85818; ({ const Value t193534[] = {({ const Value t193535[] = {Value(100.0), Value(318.0), Value(108.0), Value(322.0), Value(1.0)}; call(G.bx_3628, undefined, t193535, uint32_t(5)); }), TX(1426)}; invoke(t193533, NM(96), SITE(128032), t193534, uint32_t(2)); }); });
return undefined;
}
// back 117039
Value w14551(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86052 = c[0]; 
(void)f4588(P14_86052, 123.0, 118.0, 402.0, made(SHAPE(2070), {listed({Value(44.0)}), Value(40.0), Value(5.0)}));
(void)({ const Value t194758 = P14_86052; ({ const Value t194759[] = {({ const Value t194760[] = {Value(70.0), Value(114.0), Value(129.0), Value(118.0)}; call(G.bx_3628, undefined, t194760, uint32_t(4)); }), TX(2531)}; invoke(t194758, NM(96), SITE(128395), t194759, uint32_t(2)); }); });
(void)f4605(P14_86052, Value(112.0), MISSING);
(void)({ const Value t194761[] = {P14_86052, Value(126.0), Value(119.0), Value(412.0)}; call(G.ustape_3717, undefined, t194761, uint32_t(4)); });
for (Walk t194762(listed({Value((-14.0)), Value(0.0), Value(14.0)})); t194762.next();) { Value x_86053 = t194762.now();
(void)({ const Value t194763 = P14_86052; ({ const Value t194764[] = {({ const Value t194765[] = {Value((num(x_86053) - 4.0)), Value(406.0), add(x_86053, Value(4.0)), Value(410.0), Value(1.0)}; call(G.bx_3628, undefined, t194765, uint32_t(5)); }), TX(45)}; invoke(t194763, NM(181), SITE(128396), t194764, uint32_t(2)); }); });
}
(void)({ const Value t194766[] = {P14_86052, Value(122.0), Value(406.0)}; call(G.tops_3707, undefined, t194766, uint32_t(3)); });
return undefined;
}
// vannose 117170
Value w14569(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86083 = c[0]; 
(void)({ const Value t194928 = P14_86083; ({ const Value t194929[] = {({ const Value t194930[] = {Value((-114.0)), Value(100.0), Value(114.0), Value(107.0)}; call(G.bx_3628, undefined, t194930, uint32_t(4)); }), TX(2562), Value(0.9)}; invoke(t194928, NM(181), SITE(128445), t194929, uint32_t(3)); }); });
(void)({ const Value t194931[] = {P14_86083, ({ const Value t194932[] = {Value(140.0), Value(92.0), Value(214.0), Value(84.0), Value(12.0), Value(0.0), Value(1.6)}; call(G.pan2_3630, undefined, t194932, uint32_t(7)); }), Value(140.0), Value(214.0), Value(2.4)}; call(G.one6_3671, undefined, t194931, uint32_t(5)); });
(void)({ const Value t194933 = P14_86083; ({ const Value t194934[] = {TX(9024), Value(2.6), TX(1424), Value(1.0)}; invoke(t194933, NM(1805), SITE(128446), t194934, uint32_t(4)); }); });
Value d_86084 = ({ const Value t194935[] = {Value(50.0), Value(66.0), Value(112.0), Value(60.0), Value(10.0), Value(0.0), Value(1.0)}; call(G.pan2_3630, undefined, t194935, uint32_t(7)); });
(void)({ const Value t194936 = P14_86083; ({ const Value t194937[] = {d_86084, Value(0.7), TX(2505), Value(0.7)}; invoke(t194936, NM(183), SITE(128447), t194937, uint32_t(4)); }); });
(void)({ const Value t194938 = P14_86083; ({ const Value t194939[] = {d_86084, Value(50.0), Value(112.0), listed({listed({Value(0.0), TX(1424), Value(0.16)}), listed({Value(1.0), TX(1575), Value(0.14)})})}; invoke(t194938, NM(236), SITE(128448), t194939, uint32_t(4)); }); });
(void)({ const Value t194940 = P14_86083; ({ const Value t194941[] = {({ const Value t194942[] = {Value(36.0), Value(74.0), Value(44.0), Value(78.0), Value(1.0)}; call(G.bx_3628, undefined, t194942, uint32_t(5)); }), TX(2510)}; invoke(t194940, NM(96), SITE(128449), t194941, uint32_t(2)); }); });
(void)({ const Value t194943 = P14_86083; ({ const Value t194944[] = {({ const Value t194945[] = {Value(100.0), Value(78.0), Value(108.0), Value(82.0), Value(1.0)}; call(G.bx_3628, undefined, t194945, uint32_t(5)); }), TX(1596)}; invoke(t194943, NM(96), SITE(128450), t194944, uint32_t(2)); }); });
(void)({ const Value t194946 = P14_86083; ({ const Value t194947[] = {({ const Value t194948[] = {Value(94.0), Value(238.0), Value(102.0), Value(242.0), Value(1.0)}; call(G.bx_3628, undefined, t194948, uint32_t(5)); }), TX(1596)}; invoke(t194946, NM(96), SITE(128451), t194947, uint32_t(2)); }); });
(void)({ const Value t194949[] = {P14_86083}; call(G.drawbar_3724, undefined, t194949, uint32_t(1)); });
return undefined;
}
// nose 118647
Value w14676(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86371 = c[0]; 
Value d_86372 = ({ const Value t196750[] = {Value((-20.0)), Value(34.0), Value(20.0), Value(57.0), Value(7.0)}; call(G.bx_3628, undefined, t196750, uint32_t(5)); });
(void)({ const Value t196751 = P14_86371; ({ const Value t196752[] = {d_86372, listed({Value(24.0), Value(28.0), Value(31.0)})}; invoke(t196751, NM(181), SITE(129040), t196752, uint32_t(2)); }); });
(void)({ const Value t196753 = P14_86371; ({ const Value t196754[] = {d_86372, Value(34.0), Value(57.0), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(1.0), TX(1575), Value(0.14)})})}; invoke(t196753, NM(236), SITE(129041), t196754, uint32_t(4)); }); });
(void)({ const Value t196755 = P14_86371; ({ const Value t196756[] = {d_86372, Value(0.6), TX(1424), Value(0.8)}; invoke(t196755, NM(183), SITE(129042), t196756, uint32_t(4)); }); });
(void)({ const Value t196757 = P14_86371; ({ const Value t196758[] = {({ const Value t196759[] = {Value(8.0), Value(46.0), Value(4.0)}; call(G.ov_3629, undefined, t196759, uint32_t(3)); }), listed({Value(110.0), Value(208.0), Value(204.0)})}; invoke(t196757, NM(96), SITE(129043), t196758, uint32_t(2)); }); });
(void)({ const Value t196760 = P14_86371; ({ const Value t196761[] = {({ const Value t196762[] = {Value(8.0), Value(46.0), Value(1.6)}; call(G.ov_3629, undefined, t196762, uint32_t(3)); }), TX(1575), Value(0.8)}; invoke(t196760, NM(96), SITE(129044), t196761, uint32_t(3)); }); });
(void)({ const Value t196763[] = {P14_86371, TX(180), ({ const Value t196764[] = {Value(12.0), Value(25.0), Value(22.0), Value(28.6), Value(1.4)}; call(G.bx_3628, undefined, t196764, uint32_t(5)); })}; call(G.strip2_3745, undefined, t196763, uint32_t(3)); });
(void)({ const Value t196765[] = {P14_86371, TX(1857), ({ const Value t196766[] = {Value(23.0), Value(36.0), Value(25.4), Value(44.0), Value(1.0)}; call(G.bx_3628, undefined, t196766, uint32_t(5)); })}; call(G.strip2_3745, undefined, t196765, uint32_t(3)); });
return undefined;
}
// back 118783
Value w14689(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86396 = c[0]; 
Value e_86397 = ({ const Value t196895[] = {Value(0.0), Value(219.0), Value(96.0), Value(88.0)}; call(G.ov_3629, undefined, t196895, uint32_t(4)); });
(void)({ const Value t196896 = P14_86396; ({ const Value t196897[] = {e_86397, Value(0.9), TX(2505), Value(0.6)}; invoke(t196896, NM(183), SITE(129082), t196897, uint32_t(4)); }); });
(void)({ const Value t196898 = P14_86396; ({ const Value t196899[] = {e_86397, Value(131.0), Value(307.0), listed({listed({Value(0.0), TX(1424), Value(0.28)}), listed({Value(0.45), TX(1424), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.28)})})}; invoke(t196898, NM(236), SITE(129083), t196899, uint32_t(4)); }); });
(void)({ const Value t196900[] = {P14_86396, Value(50.0), Value(78.0), Value(104.0), Value(326.0), Value(9.0)}; call(G.rungs_3672, undefined, t196900, uint32_t(6)); });
Value m3_86398 = ({ const Value t196901[] = {Value((-34.0)), Value(120.0), Value(34.0), Value(160.0), Value(6.0)}; call(G.bx_3628, undefined, t196901, uint32_t(5)); });
(void)({ const Value t196902 = P14_86396; ({ const Value t196903[] = {m3_86398, TX(2531)}; invoke(t196902, NM(181), SITE(129084), t196903, uint32_t(2)); }); });
(void)({ const Value t196904 = P14_86396; ({ const Value t196905[] = {m3_86398, Value(120.0), Value(160.0), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(1.0), TX(1575), Value(0.2)})})}; invoke(t196904, NM(236), SITE(129085), t196905, uint32_t(4)); }); });
(void)({ const Value t196906 = P14_86396; ({ const Value t196907[] = {m3_86398, Value(0.7), TX(1424), Value(0.7)}; invoke(t196906, NM(183), SITE(129086), t196907, uint32_t(4)); }); });
for (Walk t196908(listed({Value((-17.0)), Value(17.0)})); t196908.next();) { Value x_86399 = t196908.now();
{
(void)({ const Value t196909 = P14_86396; ({ const Value t196910[] = {({ const Value t196911[] = {x_86399, Value(140.0), Value(11.0)}; call(G.ov_3629, undefined, t196911, uint32_t(3)); }), TX(2532)}; invoke(t196909, NM(181), SITE(129087), t196910, uint32_t(2)); }); });
(void)({ const Value t196912 = P14_86396; ({ const Value t196913[] = {({ const Value t196914[] = {x_86399, Value(140.0), Value(11.0)}; call(G.ov_3629, undefined, t196914, uint32_t(3)); }), Value(1.4), TX(1424), Value(0.7)}; invoke(t196912, NM(183), SITE(129088), t196913, uint32_t(4)); }); });
(void)({ const Value t196915 = P14_86396; ({ const Value t196916[] = {({ const Value t196917[] = {x_86399, Value(140.0), Value(4.0)}; call(G.ov_3629, undefined, t196917, uint32_t(3)); }), TX(1424)}; invoke(t196915, NM(181), SITE(129089), t196916, uint32_t(2)); }); });
}
}
(void)({ const Value t196918[] = {P14_86396, Value((-112.0)), Value(84.0), Value(112.0), Value(120.0)}; call(G.dust_3750, undefined, t196918, uint32_t(5)); });
(void)({ const Value t196919[] = {P14_86396, Value(112.0), Value(84.0)}; call(G.moontail_3748, undefined, t196919, uint32_t(3)); });
(void)({ const Value t196920 = P14_86396; ({ const Value t196921[] = {TX(1421), ({ const Value t196922[] = {Value((-20.0)), Value(310.0), Value(20.0), Value(314.0), Value(1.6)}; call(G.bx_3628, undefined, t196922, uint32_t(5)); })}; invoke(t196920, NM(257), SITE(129090), t196921, uint32_t(2)); }); });
return undefined;
}
// function 119616
Value w14735(const Call& c) { (void)c;   const Value x_86581 = c.fn->held_()[0]; const Value z_86583 = c.fn->held_()[1]; const Value y_86582 = c.fn->held_()[2];  Value t_86588 = c[0]; 
Value h4_86589 = ({ const Value t198521 = t_86588; ({ const Value t198522[] = {TX(1396)}; invoke(t198521, NM(1059), SITE(129636), t198522, uint32_t(1)); }); }); const Value t198529 = listOf(({ const Value t198527 = ({ const Value t198525 = ({ const Value t198523 = t_86588; ({ const Value t198524[] = {TX(1396), TX(2)}; invoke(t198523, NM(1537), SITE(129637), t198524, uint32_t(2)); }); }); ({ const Value t198526[] = {TX(1)}; invoke(t198525, NM(20), SITE(129638), t198526, uint32_t(1)); }); }); ({ const Value t198528[] = {global(NM(1043), SITE(129639))}; invoke(t198527, NM(16), SITE(129640), t198528, uint32_t(1)); }); })); Value a2_86590 = element(t198529, 0.0); Value b_86591 = element(t198529, 1.0);
return glue({add(x_86581, Value((num(a2_86590) * num(z_86583)))), TX(1), add(y_86582, Value((num(b_86591) * num(z_86583)))), (truthy(h4_86589) ? TX(1396) : TX(2))});
}
// rear 119950
Value w14746(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86687 = c[0]; 
(void)({ const Value t199170 = P14_86687; ({ const Value t199171[] = {Value(75.4), Value(31.8), Value(25.5)}; invoke(t199170, NM(539), SITE(129854), t199171, uint32_t(3)); }); });
(void)({ const Value t199172 = P14_86687; ({ const Value t199173[] = {({ const Value t199174[] = {TX(9644)}; call(G.m_3758, undefined, t199174, uint32_t(1)); }), TX(1424)}; invoke(t199172, NM(181), SITE(129855), t199173, uint32_t(2)); }); });
Value Q2_86688 = ({ const Value t199175[] = {G.S72_3768, TX(9645)}; call(G.hull4_3759, undefined, t199175, uint32_t(2)); });
(void)({ const Value t199176 = P14_86687; ({ const Value t199177[] = {Q2_86688}; invoke(t199176, NM(181), SITE(129856), t199177, uint32_t(1)); }); });
(void)({ const Value t199178[] = {P14_86687, Q2_86688, Value(181.0), Value(127.8), Value(26.0), Value(72.0)}; call(G.round10_3762, undefined, t199178, uint32_t(6)); });
(void)({ const Value t199179 = P14_86687; ({ const Value t199180[] = {({ const Value t199181[] = {TX(9646)}; call(G.m_3758, undefined, t199181, uint32_t(1)); }), TX(1424)}; invoke(t199179, NM(181), SITE(129857), t199180, uint32_t(2)); }); });
(void)({ const Value t199182 = P14_86687; ({ const Value t199183[] = {({ const Value t199184[] = {TX(9647)}; call(G.m_3758, undefined, t199184, uint32_t(1)); }), Value(99.0), Value(122.0), listed({listed({Value(0.0), TX(1410)}), listed({Value(1.0), listed({Value(66.0), Value(80.0), Value(88.0)})})})}; invoke(t199182, NM(236), SITE(129858), t199183, uint32_t(4)); }); });
{ double y_86691 = 102.4;
for (; (y_86691 < 120.0); (void)(y_86691 = (y_86691 + 1.6))) {
(void)({ const Value t199186 = P14_86687; ({ const Value t199187[] = {glue({TX(1643), Value((-(50.0 - ((y_86691 - 101.0) * 0.5)))), TX(1), Value(y_86691), TX(9242), Value((50.0 - ((y_86691 - 101.0) * 0.5)))}), Value(0.16), listed({Value(92.0), Value(78.0), Value(66.0)}), Value(0.5)}; invoke(t199186, NM(183), SITE(129859), t199187, uint32_t(4)); }); });
} }
(void)({ const Value t199188 = P14_86687; ({ const Value t199189[] = {({ const Value t199190[] = {TX(9648)}; call(G.s_3757, undefined, t199190, uint32_t(1)); }), Value(95.0), Value(125.0), listed({listed({Value(0.0), TX(1416), Value(0.3)}), listed({Value(0.5), TX(1416), Value(0.02)}), listed({Value(1.0), TX(1355), Value(0.28)})})}; invoke(t199188, NM(1806), SITE(129860), t199189, uint32_t(4)); }); });
(void)({ const Value t199191 = P14_86687; ({ const Value t199192[] = {({ const Value t199193[] = {TX(9649)}; call(G.s_3757, undefined, t199193, uint32_t(1)); }), Value(72.0), Value(92.0), listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(0.6), TX(1355), Value(0.16)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t199191, NM(1806), SITE(129861), t199192, uint32_t(4)); }); });
(void)({ const Value t199194 = P14_86687; ({ const Value t199195[] = {TX(9650), Value(1.5), TX(1424)}; invoke(t199194, NM(183), SITE(129862), t199195, uint32_t(3)); }); });
(void)({ const Value t199196 = P14_86687; ({ const Value t199197[] = {TX(9651), Value(0.8), TX(1424)}; invoke(t199196, NM(183), SITE(129863), t199197, uint32_t(3)); }); });
(void)({ const Value t199198 = P14_86687; ({ const Value t199199[] = {TX(9652), Value(0.5), listed({Value(40.0), Value(45.0), Value(49.0)})}; invoke(t199198, NM(183), SITE(129864), t199199, uint32_t(3)); }); });
Value K_86689 = ({ const Value t199200[] = {TX(9653)}; call(G.m_3758, undefined, t199200, uint32_t(1)); });
(void)({ const Value t199201 = P14_86687; ({ const Value t199202[] = {K_86689, Value(82.0), Value(100.0), listed({listed({Value(0.0), TX(1416), Value(0.16)}), listed({Value(0.5), TX(1355), Value(0.04)}), listed({Value(1.0), TX(1355), Value(0.46)})})}; invoke(t199201, NM(236), SITE(129865), t199202, uint32_t(4)); }); });
(void)({ const Value t199203 = P14_86687; ({ const Value t199204[] = {({ const Value t199205[] = {TX(9654)}; call(G.s_3757, undefined, t199205, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.8)}; invoke(t199203, NM(1805), SITE(129866), t199204, uint32_t(4)); }); });
(void)({ const Value t199206 = P14_86687; ({ const Value t199207[] = {TX(9655), Value(0.5), TX(2505), Value(0.85)}; invoke(t199206, NM(183), SITE(129867), t199207, uint32_t(4)); }); });
(void)({ const Value t199208 = P14_86687; ({ const Value t199209[] = {({ const Value t199210[] = {Value(0.0), Value(95.2), Value(40.4), Value(3.2), Value(1.5)}; call(G.box5_3761, undefined, t199210, uint32_t(5)); }), listed({Value(92.0), Value(98.0), Value(103.0)})}; invoke(t199208, NM(181), SITE(129868), t199209, uint32_t(2)); }); });
(void)({ const Value t199211 = P14_86687; ({ const Value t199212[] = {TX(1421), ({ const Value t199213[] = {Value(0.0), Value(95.2), Value(38.8), Value(2.2), Value(1.0)}; call(G.box5_3761, undefined, t199213, uint32_t(5)); }), listed({Value(178.0), Value(174.0), Value(172.0)})}; invoke(t199211, NM(257), SITE(129869), t199212, uint32_t(3)); }); });
{ double x_86692 = (-18.0);
for (; (x_86692 < 19.0); (void)(x_86692 = (x_86692 + 1.8))) {
(void)({ const Value t199215 = P14_86687; ({ const Value t199216[] = {glue({TX(1643), Value(x_86692), TX(9656)}), Value(0.18), TX(1424), Value(0.3)}; invoke(t199215, NM(183), SITE(129870), t199216, uint32_t(4)); }); });
} }
Value L3_86690 = ({ const Value t199217[] = {TX(9657)}; call(G.s_3757, undefined, t199217, uint32_t(1)); });
(void)({ const Value t199218 = P14_86687; ({ const Value t199219[] = {L3_86690, TX(1424)}; invoke(t199218, NM(96), SITE(129871), t199219, uint32_t(2)); }); });
(void)({ const Value t199220 = P14_86687; ({ const Value t199221[] = {L3_86690, Value(75.0), Value(88.0), listed({listed({Value(0.0), listed({Value(78.0), Value(84.0), Value(89.0)}), Value(0.5)}), listed({Value(0.5), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.6)})})}; invoke(t199220, NM(1806), SITE(129872), t199221, uint32_t(4)); }); });
(void)({ const Value t199222 = P14_86687; ({ const Value t199223[] = {L3_86690, Value(0.7), TX(1424), Value(0.95)}; invoke(t199222, NM(1805), SITE(129873), t199223, uint32_t(4)); }); });
(void)({ const Value t199224 = P14_86687; ({ const Value t199225[] = {TX(1857), ({ const Value t199226[] = {Value(57.2), Value(81.0), Value(4.5)}; call(G.ring3_3760, undefined, t199226, uint32_t(3)); })}; invoke(t199224, NM(257), SITE(129874), t199225, uint32_t(2)); }); });
(void)({ const Value t199227 = P14_86687; ({ const Value t199228[] = {TX(46), ({ const Value t199229[] = {Value(47.0), Value(81.2), Value(5.0)}; call(G.ring3_3760, undefined, t199229, uint32_t(3)); })}; invoke(t199227, NM(257), SITE(129875), t199228, uint32_t(2)); }); });
(void)({ const Value t199230 = P14_86687; ({ const Value t199231[] = {TX(46), ({ const Value t199232[] = {Value(36.4), Value(81.3), Value(5.0)}; call(G.ring3_3760, undefined, t199232, uint32_t(3)); }), listed({Value(128.0), Value(20.0), Value(22.0)})}; invoke(t199230, NM(257), SITE(129876), t199231, uint32_t(3)); }); });
(void)({ const Value t199233 = P14_86687; ({ const Value t199234[] = {TX(2524), ({ const Value t199235[] = {Value(25.8), Value(81.2), Value(4.8)}; call(G.ring3_3760, undefined, t199235, uint32_t(3)); }), listed({Value(160.0), Value(167.0), Value(172.0)})}; invoke(t199233, NM(257), SITE(129877), t199234, uint32_t(3)); }); });
(void)({ const Value t199236 = P14_86687; ({ const Value t199237[] = {({ const Value t199238[] = {Value(47.0), Value(81.2), Value(3.7)}; call(G.ring3_3760, undefined, t199238, uint32_t(3)); }), Value(0.8), TX(8814), Value(0.8)}; invoke(t199236, NM(1805), SITE(129878), t199237, uint32_t(4)); }); });
for (Walk t199239(listed({Value(57.2), Value(36.4), Value(25.8)})); t199239.next();) { Value x_86693 = t199239.now();
{ double i_86694 = (-3.0);
for (; (i_86694 < 4.0); (i_86694 = (i_86694 + 1.0))) {
{
double h4_86695 = std::sqrt((20.0 - (({ double t199241 = i_86694; (t199241 * i_86694); }) * 1.44)));
(void)({ const Value t199242 = P14_86687; ({ const Value t199243[] = {glue({TX(1643), add(x_86693, Value((i_86694 * 1.2))), TX(1), Value((81.2 - (h4_86695 * 0.8))), TX(9582), Value((81.2 + (h4_86695 * 0.8)))}), Value(0.2), TX(1424), Value(0.3)}; invoke(t199242, NM(1805), SITE(129879), t199243, uint32_t(4)); }); });
}
} }
}
for (Walk t199244(listed({Value(57.2), Value(47.0), Value(36.4), Value(25.8)})); t199244.next();) { Value x_86696 = t199244.now();
(void)({ const Value t199245 = P14_86687; ({ const Value t199246[] = {({ const Value t199247[] = {x_86696, Value(81.2), Value(4.6)}; call(G.ring3_3760, undefined, t199247, uint32_t(3)); }), Value(0.3), TX(1575), Value(0.16)}; invoke(t199245, NM(1805), SITE(129880), t199246, uint32_t(4)); }); });
}
(void)({ const Value t199248 = P14_86687; ({ const Value t199249[] = {({ const Value t199250[] = {TX(9658)}; call(G.s_3757, undefined, t199250, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.7)}; invoke(t199248, NM(1805), SITE(129881), t199249, uint32_t(4)); }); });
(void)({ const Value t199251 = P14_86687; ({ const Value t199252[] = {({ const Value t199253[] = {TX(9659)}; call(G.s_3757, undefined, t199253, uint32_t(1)); }), Value(31.0), Value(80.0), listed({listed({Value(0.0), TX(1416), Value(0.5)}), listed({Value(0.6), TX(1416), Value(0.34)}), listed({Value(1.0), TX(1416), Value(0.0)})})}; invoke(t199251, NM(1806), SITE(129882), t199252, uint32_t(4)); }); });
(void)({ const Value t199254 = P14_86687; ({ const Value t199255[] = {({ const Value t199256[] = {TX(9660)}; call(G.s_3757, undefined, t199256, uint32_t(1)); }), Value(0.35), TX(2505), Value(0.45)}; invoke(t199254, NM(1805), SITE(129883), t199255, uint32_t(4)); }); });
(void)({ const Value t199257[] = {P14_86687, Q2_86688, Value(66.0), Value(74.6), TX(1355), Value(0.42)}; call(G.band3_3763, undefined, t199257, uint32_t(6)); });
(void)({ const Value t199258 = P14_86687; ({ const Value t199259[] = {({ const Value t199260[] = {TX(9661)}; call(G.m_3758, undefined, t199260, uint32_t(1)); }), Value(60.0), Value(67.0), listed({listed({Value(0.0), TX(1416), Value(0.0)}), listed({Value(1.0), TX(1766), Value(0.45)})})}; invoke(t199258, NM(236), SITE(129884), t199259, uint32_t(4)); }); });
(void)({ const Value t199261 = P14_86687; ({ const Value t199262[] = {({ const Value t199263[] = {TX(9662)}; call(G.s_3757, undefined, t199263, uint32_t(1)); }), Value(47.0), Value(66.6), listed({listed({Value(0.0), TX(1416), Value(0.06)}), listed({Value(0.6), TX(1416), Value(0.3)}), listed({Value(1.0), TX(1766), Value(0.4)})})}; invoke(t199261, NM(1806), SITE(129885), t199262, uint32_t(4)); }); });
(void)({ const Value t199264 = P14_86687; ({ const Value t199265[] = {({ const Value t199266[] = {TX(9663)}; call(G.m_3758, undefined, t199266, uint32_t(1)); }), Value(45.6), Value(49.0), listed({listed({Value(0.0), TX(1355), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t199264, NM(236), SITE(129886), t199265, uint32_t(4)); }); });
(void)({ const Value t199267 = P14_86687; ({ const Value t199268[] = {({ const Value t199269[] = {TX(9664)}; call(G.s_3757, undefined, t199269, uint32_t(1)); }), Value(0.35), TX(2505), Value(0.5)}; invoke(t199267, NM(183), SITE(129887), t199268, uint32_t(4)); }); });
(void)({ const Value t199270 = P14_86687; ({ const Value t199271[] = {Value(0.0), Value(57.6), Value(33.0), Value(16.5)}; invoke(t199270, NM(573), SITE(129888), t199271, uint32_t(4)); }); });
(void)({ const Value t199272[] = {P14_86687, Q2_86688, Value(34.0), Value(42.0), TX(1355), Value(0.3)}; call(G.band3_3763, undefined, t199272, uint32_t(6)); });
(void)({ const Value t199273 = P14_86687; ({ const Value t199274[] = {({ const Value t199275[] = {TX(9665)}; call(G.s_3757, undefined, t199275, uint32_t(1)); }), TX(1424)}; invoke(t199273, NM(181), SITE(129889), t199274, uint32_t(2)); }); });
(void)({ const Value t199276 = P14_86687; ({ const Value t199277[] = {Value((-53.0)), Value(28.6), Value(5.4), Value(3.9), Value(false)}; invoke(t199276, NM(743), SITE(129890), t199277, uint32_t(5)); }); });
(void)({ const Value t199278 = P14_86687; ({ const Value t199279[] = {({ const Value t199280[] = {Value((-53.0)), Value(28.6), Value(5.0), Value(3.5)}; call(G.ring3_3760, undefined, t199280, uint32_t(4)); }), Value(0.5), TX(1423), Value(0.9)}; invoke(t199278, NM(183), SITE(129891), t199279, uint32_t(4)); }); });
if (!truthy(get(get(P14_86687, NM(112), SITE(129892)), NM(978), SITE(129893)))) {
{
Value W8_86697 = ({ const Value t199281[] = {TX(9666)}; call(G.m_3758, undefined, t199281, uint32_t(1)); });
(void)({ const Value t199282 = P14_86687; ({ const Value t199283[] = {W8_86697}; invoke(t199282, NM(181), SITE(129894), t199283, uint32_t(1)); }); });
(void)({ const Value t199284 = P14_86687; ({ const Value t199285[] = {W8_86697, Value(92.0), Value(123.0), listed({listed({Value(0.0), TX(1416), Value(0.1)}), listed({Value(0.7), TX(1416), Value(0.24)}), listed({Value(0.86), TX(1416), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.55)})})}; invoke(t199284, NM(236), SITE(129895), t199285, uint32_t(4)); }); });
(void)({ const Value t199286 = P14_86687; ({ const Value t199287[] = {W8_86697, Value(0.4), TX(2505), Value(0.75)}; invoke(t199286, NM(183), SITE(129896), t199287, uint32_t(4)); }); });
(void)({ const Value t199288 = P14_86687; ({ const Value t199289[] = {({ const Value t199290[] = {TX(9667)}; call(G.s_3757, undefined, t199290, uint32_t(1)); }), Value(0.35), TX(2505), Value(0.4)}; invoke(t199288, NM(1805), SITE(129897), t199289, uint32_t(4)); }); });
(void)({ const Value t199291 = P14_86687; ({ const Value t199292[] = {TX(9668), Value(0.3), TX(2505), Value(0.5)}; invoke(t199291, NM(1805), SITE(129898), t199292, uint32_t(4)); }); });
}
}
return undefined;
}
// stalks 121184
Value w14805(const Call& c) { (void)c;     Value P14_87095 = c[0]; Value y_87096 = c[1]; Value t201639 = c[2]; if (t201639.undef()) t201639 = Value(24.0); Value l_87097 = t201639; Value t201640 = c[3]; if (t201640.undef()) t201640 = listed({Value(30.0), Value(33.0), Value(35.0)}); Value col_87098 = t201640; 
(void)({ const Value t201641 = P14_87095; ({ const Value t201642[] = {glue({TX(10056), y_87096, TX(2502), Value((-num(l_87097))), TX(1), add(y_87096, Value(2.6))}), Value(1.7), col_87098, Value(1.0)}; invoke(t201641, NM(183), SITE(130705), t201642, uint32_t(4)); }); });
(void)({ const Value t201643 = P14_87095; ({ const Value t201644[] = {glue({TX(10057), y_87096, TX(2502), l_87097, TX(1), add(y_87096, Value(2.6))}), Value(1.7), col_87098, Value(1.0)}; invoke(t201643, NM(183), SITE(130706), t201644, uint32_t(4)); }); });
return undefined;
}
// function 121200
Value w14809(const Call& c) { (void)c;   const Value L3_87109 = c.fn->held_()[0]; const Value u_87111 = c.fn->held_()[1]; const Value Q2_87110 = c.fn->held_()[2];  const Value t201688 = listOf(c[0]); Value x_87119 = element(t201688, 0.0); Value y_87120 = element(t201688, 1.0); Value r_87121 = element(t201688, 2.0); Value i_87122 = c[1]; 
(void)({ const Value t201689 = L3_87109; ({ const Value t201690[] = {listed({Value((num(x_87119) - (num(element(element(u_87111, i_87122), 1.0)) * num(r_87121)))), add(y_87120, Value((num(element(element(u_87111, i_87122), 0.0)) * num(r_87121))))})}; invoke(t201689, NM(2), SITE(130728), t201690, uint32_t(1)); }); });
(void)({ const Value t201691 = Q2_87110; ({ const Value t201692[] = {listed({add(x_87119, Value((num(element(element(u_87111, i_87122), 1.0)) * num(r_87121)))), Value((num(y_87120) - (num(element(element(u_87111, i_87122), 0.0)) * num(r_87121))))})}; invoke(t201691, NM(974), SITE(130729), t201692, uint32_t(1)); }); });
return undefined;
}
// front 122397
Value w14851(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87342 = c[0]; 
(void)({ const Value t204196 = P14_87342; ({ const Value t204197[] = {({ const Value t204198[] = {Value((-60.0)), Value(17.0), Value(120.0), Value(18.0)}; call(G.box6_3787, undefined, t204198, uint32_t(4)); }), TX(1424)}; invoke(t204196, NM(181), SITE(131567), t204197, uint32_t(2)); }); });
(void)({ const Value t204199 = P14_87342; ({ const Value t204200[] = {Value(72.8), Value(31.3), Value(20.6)}; invoke(t204199, NM(539), SITE(131568), t204200, uint32_t(3)); }); });
(void)({ const Value t204201 = P14_87342; ({ const Value t204202[] = {({ const Value t204203[] = {G.E60f_3826}; call(G.half2_3782, undefined, t204203, uint32_t(1)); })}; invoke(t204201, NM(181), SITE(131569), t204202, uint32_t(1)); }); });
(void)({ const Value t204204 = P14_87342; ({ const Value t204205[] = {({ const Value t204206[] = {G.E60f_3826}; call(G.half2_3782, undefined, t204206, uint32_t(1)); }), Value(24.0), Value(48.0), listed({listed({Value(0.0), TX(1766), Value(0.75)}), listed({Value(1.0), TX(1766), Value(0.08)})})}; invoke(t204204, NM(236), SITE(131570), t204205, uint32_t(4)); }); });
(void)({ const Value t204207[] = {P14_87342, get(get(P14_87342, NM(112), SITE(131571)), NM(1056), SITE(131572)), Value(function(w14852, "", 0, {P14_87342}, 2))}; call(G.dress6_3792, undefined, t204207, uint32_t(3)); });
(void)({ const Value t204208 = P14_87342; ({ const Value t204209[] = {({ const Value t204210[] = {TX(10571)}; call(G.half2_3782, undefined, t204210, uint32_t(1)); }), Value(44.0), Value(47.6), listed({listed({Value(0.0), TX(1424)}), listed({Value(1.0), listed({Value(54.0), Value(58.0), Value(61.0)})})})}; invoke(t204208, NM(236), SITE(131573), t204209, uint32_t(4)); }); });
(void)({ const Value t204211 = P14_87342; ({ const Value t204212[] = {({ const Value t204213[] = {TX(10572)}; call(G.shut_3784, undefined, t204213, uint32_t(1)); }), TX(1424)}; invoke(t204211, NM(96), SITE(131574), t204212, uint32_t(2)); }); });
(void)({ const Value t204214 = P14_87342; ({ const Value t204215[] = {TX(1857), ({ const Value t204216[] = {Value(47.2), Value(43.8), Value(17.6), Value(6.0), Value(0.8)}; call(G.box6_3787, undefined, t204216, uint32_t(5)); }), listed({Value(198.0), Value(92.0), Value(36.0)})}; invoke(t204214, NM(257), SITE(131575), t204215, uint32_t(3)); }); });
(void)({ const Value t204217 = P14_87342; ({ const Value t204218[] = {({ const Value t204219[] = {Value(47.2), Value(43.8), Value(17.6), Value(6.0), Value(0.8)}; call(G.box6_3787, undefined, t204219, uint32_t(5)); }), Value(43.0), Value(50.0), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(1.0), TX(1575), Value(0.1)})})}; invoke(t204217, NM(1806), SITE(131576), t204218, uint32_t(4)); }); });
for (Walk t204220(listed({Value(45.0), Value(46.8), Value(48.6)})); t204220.next();) { Value y_87346 = t204220.now();
(void)({ const Value t204221 = P14_87342; ({ const Value t204222[] = {glue({TX(10573), y_87346, TX(10574)}), Value(0.4), listed({Value(64.0), Value(68.0), Value(71.0)}), Value(0.9)}; invoke(t204221, NM(1805), SITE(131577), t204222, uint32_t(4)); }); });
}
(void)({ const Value t204223 = P14_87342; ({ const Value t204224[] = {({ const Value t204225[] = {TX(10575)}; call(G.half2_3782, undefined, t204225, uint32_t(1)); }), TX(1424), Value(0.8)}; invoke(t204223, NM(181), SITE(131578), t204224, uint32_t(3)); }); });
for (Walk t204226(listed({Value(33.2), Value(36.0), Value(38.8)})); t204226.next();) { Value y_87347 = t204226.now();
(void)({ const Value t204227 = P14_87342; ({ const Value t204228[] = {glue({TX(1643), Value(((-34.0) - ((num(y_87347) - 31.0) * 0.4))), TX(1), y_87347, TX(9242), Value((34.0 + ((num(y_87347) - 31.0) * 0.4)))}), Value(0.5), listed({Value(48.0), Value(51.0), Value(54.0)}), Value(0.8)}; invoke(t204227, NM(183), SITE(131579), t204228, uint32_t(4)); }); });
}
(void)({ const Value t204229 = P14_87342; ({ const Value t204230[] = {({ const Value t204231[] = {TX(10576)}; call(G.arch2_3783, undefined, t204231, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.6)}; invoke(t204229, NM(183), SITE(131580), t204230, uint32_t(4)); }); });
(void)({ const Value t204232 = P14_87342; ({ const Value t204233[] = {({ const Value t204234[] = {TX(10577)}; call(G.half2_3782, undefined, t204234, uint32_t(1)); }), Value(24.0), Value(30.0), listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(1.0), TX(1355), Value(0.26)})})}; invoke(t204232, NM(236), SITE(131581), t204233, uint32_t(4)); }); });
(void)({ const Value t204235 = P14_87342; ({ const Value t204236[] = {({ const Value t204237[] = {TX(10578)}; call(G.arch2_3783, undefined, t204237, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.6)}; invoke(t204235, NM(183), SITE(131582), t204236, uint32_t(4)); }); });
(void)({ const Value t204238 = P14_87342; ({ const Value t204239[] = {Value(0.0), Value(41.0), Value(33.0), Value(16.4)}; invoke(t204238, NM(573), SITE(131583), t204239, uint32_t(4)); }); });
(void)({ const Value t204240 = P14_87342; ({ const Value t204241[] = {({ const Value t204242[] = {TX(10579)}; call(G.run4_3785, undefined, t204242, uint32_t(1)); }), Value(0.55), TX(2505), Value(0.7)}; invoke(t204240, NM(1805), SITE(131584), t204241, uint32_t(4)); }); });
return undefined;
}
// cut2 123483
Value w14890(const Call& c) { (void)c;     Value d_87528 = c[0]; 
Value t_87529 = ({ const Value t206325 = d_87528; ({ const Value t206326[] = {regex(TX(10945), "g")}; invoke(t206325, NM(1045), SITE(132274), t206326, uint32_t(1)); }); }); Value out10_87530 = Value(array());
Value c2_87531 = TX(1643); Value p_87532 = Value(array());
for (Walk t206327(t_87529); t206327.next();) { Value q2_87533 = t206327.now();
{
if (truthy(({ const Value t206328 = regex(TX(10946), ""); ({ const Value t206329[] = {q2_87533}; invoke(t206328, NM(210), SITE(132275), t206329, uint32_t(1)); }); }))) {
{
(void)(c2_87531 = q2_87533);
continue;
}
}
(void)({ const Value t206330 = p_87532; ({ const Value t206331[] = {Value(num(q2_87533))}; invoke(t206330, NM(2), SITE(132276), t206331, uint32_t(1)); }); });
if (({ Value t206333 = lengthOf(p_87532, SITE(132277)); equal(t206333, ({ Value t206332 = made(SHAPE(2077), {Value(2.0), Value(2.0), Value(4.0), Value(6.0)}); element(t206332, c2_87531); })); })) {
{
(void)({ const Value t206334 = out10_87530; ({ const Value t206335[] = {listed({c2_87531, p_87532})}; invoke(t206334, NM(2), SITE(132278), t206335, uint32_t(1)); }); });
(void)(p_87532 = Value(array()));
if (equal(c2_87531, TX(1643))) {
(void)(c2_87531 = TX(1894));
}
}
}
}
}
return out10_87530;
}
// dash 126774
Value w15037(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88374 = c[0]; 
(void)({ const Value t211931[] = {P14_88374, TX(12099), Value((-42.0)), Value((-20.0)), listed({Value(58.0), Value(62.0), Value(66.0)})}; call(G.lid3_3879, undefined, t211931, uint32_t(5)); });
(void)({ const Value t211932 = P14_88374; ({ const Value t211933[] = {TX(12100), Value(0.4), TX(1424), Value(0.6)}; invoke(t211932, NM(183), SITE(134486), t211933, uint32_t(4)); }); });
(void)({ const Value t211934 = P14_88374; ({ const Value t211935[] = {({ const Value t211936[] = {Value((-52.0)), Value((-31.4)), Value(7.4), Value(4.2)}; call(G.el_3868, undefined, t211936, uint32_t(4)); }), listed({Value(152.0), Value(157.0), Value(160.0)})}; invoke(t211934, NM(181), SITE(134487), t211935, uint32_t(2)); }); });
(void)({ const Value t211937 = P14_88374; ({ const Value t211938[] = {({ const Value t211939[] = {Value((-52.0)), Value((-31.4)), Value(7.4), Value(4.2)}; call(G.el_3868, undefined, t211939, uint32_t(4)); }), Value((-35.6)), Value((-27.2)), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(1.0), TX(1575), Value(0.3)})})}; invoke(t211937, NM(236), SITE(134488), t211938, uint32_t(4)); }); });
(void)({ const Value t211940 = P14_88374; ({ const Value t211941[] = {({ const Value t211942[] = {Value((-50.4)), Value((-31.4)), Value(4.0), Value(3.2)}; call(G.el_3868, undefined, t211942, uint32_t(4)); }), listed({Value(28.0), Value(30.0), Value(33.0)})}; invoke(t211940, NM(181), SITE(134489), t211941, uint32_t(2)); }); });
(void)({ const Value t211943 = P14_88374; ({ const Value t211944[] = {({ const Value t211945[] = {Value((-38.6)), Value((-30.6)), Value(5.4)}; call(G.el_3868, undefined, t211945, uint32_t(3)); }), TX(1424)}; invoke(t211943, NM(181), SITE(134490), t211944, uint32_t(2)); }); });
(void)({ const Value t211946 = P14_88374; ({ const Value t211947[] = {({ const Value t211948[] = {Value((-38.6)), Value((-30.6)), Value(5.4)}; call(G.el_3868, undefined, t211948, uint32_t(3)); }), Value(0.5), listed({Value(82.0), Value(87.0), Value(91.0)}), Value(0.8)}; invoke(t211946, NM(183), SITE(134491), t211947, uint32_t(4)); }); });
for (Walk t211949(listed({Value((-33.0)), Value((-31.4)), Value((-29.8)), Value((-28.2))})); t211949.next();) { Value y_88378 = t211949.now();
(void)({ const Value t211950 = P14_88374; ({ const Value t211951[] = {glue({TX(12101), y_88378, TX(12102), y_88378}), Value(0.35), listed({Value(66.0), Value(70.0), Value(74.0)}), Value(0.9)}; invoke(t211950, NM(183), SITE(134492), t211951, uint32_t(4)); }); });
}
Value c2_88375 = TX(12103);
(void)({ const Value t211952 = P14_88374; ({ const Value t211953[] = {c2_88375, TX(1424)}; invoke(t211952, NM(181), SITE(134493), t211953, uint32_t(2)); }); });
(void)({ const Value t211954 = P14_88374; ({ const Value t211955[] = {c2_88375, Value(1.6), listed({Value(30.0), Value(33.0), Value(36.0)}), Value(1.0)}; invoke(t211954, NM(183), SITE(134494), t211955, uint32_t(4)); }); });
(void)({ const Value t211956 = P14_88374; ({ const Value t211957[] = {c2_88375, listed({Value(172.0), Value(175.0), Value(176.0)})}; invoke(t211956, NM(181), SITE(134495), t211957, uint32_t(2)); }); });
(void)({ const Value t211958 = P14_88374; ({ const Value t211959[] = {c2_88375, Value((-40.6)), Value((-17.0)), listed({listed({Value(0.0), listed({Value(92.0), Value(96.0), Value(99.0)}), Value(0.8)}), listed({Value(0.6), TX(2549), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.35)})})}; invoke(t211958, NM(236), SITE(134496), t211959, uint32_t(4)); }); });
(void)({ const Value t211960 = P14_88374; ({ const Value t211961[] = {c2_88375, Value(0.4), TX(1424), Value(0.7)}; invoke(t211960, NM(183), SITE(134497), t211961, uint32_t(4)); }); });
for (Walk t211962(listed({Value((-10.6)), Value(10.6)})); t211962.next();) { Value x_88379 = t211962.now();
(void)({ const Value t211963 = P14_88374; ({ const Value t211964[] = {({ const Value t211965[] = {x_88379, Value((-23.4)), Value(0.8)}; call(G.el_3868, undefined, t211965, uint32_t(3)); }), TX(1424)}; invoke(t211963, NM(181), SITE(134498), t211964, uint32_t(2)); }); });
}
Value m3_88376 = TX(12104);
(void)({ const Value t211966 = P14_88374; ({ const Value t211967[] = {m3_88376, listed({Value(66.0), Value(70.0), Value(74.0)})}; invoke(t211966, NM(181), SITE(134499), t211967, uint32_t(2)); }); });
(void)({ const Value t211968 = P14_88374; ({ const Value t211969[] = {m3_88376, Value((-60.0)), Value((-17.0)), listed({listed({Value(0.0), TX(1424), Value(0.6)}), listed({Value(0.6), TX(1424), Value(0.2)}), listed({Value(1.0), TX(1575), Value(0.1)})})}; invoke(t211968, NM(236), SITE(134500), t211969, uint32_t(4)); }); });
(void)({ const Value t211970 = P14_88374; ({ const Value t211971[] = {m3_88376, Value(0.45), TX(1424), Value(0.7)}; invoke(t211970, NM(183), SITE(134501), t211971, uint32_t(4)); }); });
for (Walk t211972(listed({listed({Value(39.0), Value((-21.4))}), listed({Value(48.6), Value((-21.8))}), listed({Value(58.2), Value((-22.4))})})); t211972.next();) { const Value t211973 = listOf(t211972.now()); Value x_88380 = element(t211973, 0.0); Value y_88381 = element(t211973, 1.0);
{
(void)({ const Value t211974 = P14_88374; ({ const Value t211975[] = {({ const Value t211976[] = {x_88380, y_88381, Value(4.3)}; call(G.el_3868, undefined, t211976, uint32_t(3)); }), TX(1424)}; invoke(t211974, NM(181), SITE(134502), t211975, uint32_t(2)); }); });
(void)({ const Value t211977 = P14_88374; ({ const Value t211978[] = {({ const Value t211979[] = {x_88380, y_88381, Value(3.8)}; call(G.el_3868, undefined, t211979, uint32_t(3)); }), listed({Value(164.0), Value(168.0), Value(170.0)})}; invoke(t211977, NM(181), SITE(134503), t211978, uint32_t(2)); }); });
(void)({ const Value t211980 = P14_88374; ({ const Value t211981[] = {({ const Value t211982[] = {x_88380, y_88381, Value(3.0)}; call(G.el_3868, undefined, t211982, uint32_t(3)); }), listed({Value(14.0), Value(15.0), Value(17.0)})}; invoke(t211980, NM(181), SITE(134504), t211981, uint32_t(2)); }); });
}
}
Value l_88377 = TX(12105);
(void)({ const Value t211983 = P14_88374; ({ const Value t211984[] = {l_88377, listed({Value(58.0), Value(62.0), Value(66.0)})}; invoke(t211983, NM(181), SITE(134505), t211984, uint32_t(2)); }); });
(void)({ const Value t211985 = P14_88374; ({ const Value t211986[] = {l_88377, Value((-42.0)), Value((-28.0)), listed({listed({Value(0.0), TX(1424), Value(0.25)}), listed({Value(1.0), TX(1575), Value(0.1)})})}; invoke(t211985, NM(236), SITE(134506), t211986, uint32_t(4)); }); });
(void)({ const Value t211987 = P14_88374; ({ const Value t211988[] = {l_88377, Value(0.5), TX(1424), Value(0.85)}; invoke(t211987, NM(183), SITE(134507), t211988, uint32_t(4)); }); });
(void)({ const Value t211989 = P14_88374; ({ const Value t211990[] = {({ const Value t211991[] = {Value(47.0), Value((-40.6)), Value(3.6), Value(1.8), Value(0.4)}; call(G.rr_3867, undefined, t211991, uint32_t(5)); }), listed({Value(34.0), Value(37.0), Value(40.0)})}; invoke(t211989, NM(181), SITE(134508), t211990, uint32_t(2)); }); });
(void)({ const Value t211992 = P14_88374; ({ const Value t211993[] = {({ const Value t211994[] = {Value(36.4), Value((-49.0)), Value(25.0), Value(5.4), Value(0.5)}; call(G.rr_3867, undefined, t211994, uint32_t(5)); }), TX(1424)}; invoke(t211992, NM(181), SITE(134509), t211993, uint32_t(2)); }); });
(void)({ const Value t211995[] = {P14_88374, Value(25.8), Value((-37.4)), Value(5.6), Value(9.4), Value(6.0), Value(0.0)}; call(G.vent5_3876, undefined, t211995, uint32_t(7)); });
(void)({ const Value t211996[] = {P14_88374, Value(67.6), Value((-38.0)), Value(5.8), Value(9.4), Value(6.0), Value(0.0)}; call(G.vent5_3876, undefined, t211996, uint32_t(7)); });
(void)({ const Value t211997[] = {P14_88374, Value(27.0), Value(17.4), Value(26.0), Value(7.0)}; call(G.mirror8_3880, undefined, t211997, uint32_t(5)); });
return undefined;
}
// draw 127111
Value w15061(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88501 = c[0]; 
(void)({ const Value t212403 = P14_88501; ({ const Value t212404[] = {({ const Value t212405[] = {Value(0.0), Value(0.0), Value(19.1)}; call(G.ell_3835, undefined, t212405, uint32_t(3)); }), Value(2.1), listed({Value(92.0), Value(54.0), Value(38.0)}), Value(1.0)}; invoke(t212403, NM(183), SITE(134669), t212404, uint32_t(4)); }); });
(void)({ const Value t212406 = P14_88501; ({ const Value t212407[] = {({ const Value t212408[] = {Value(0.0), Value(0.0), Value(19.6)}; call(G.ell_3835, undefined, t212408, uint32_t(3)); }), Value(0.5), listed({Value(156.0), Value(104.0), Value(78.0)}), Value(0.8)}; invoke(t212406, NM(183), SITE(134670), t212407, uint32_t(4)); }); });
(void)({ const Value t212409 = P14_88501; ({ const Value t212410[] = {({ const Value t212411[] = {Value(0.0), Value(0.0), Value(18.3)}; call(G.ell_3835, undefined, t212411, uint32_t(3)); }), Value(0.4), listed({Value(50.0), Value(28.0), Value(20.0)}), Value(0.8)}; invoke(t212409, NM(183), SITE(134671), t212410, uint32_t(4)); }); });
{ double i_88502 = 0.0;
for (; (i_88502 < 40.0); (i_88502 = (i_88502 + 1.0))) {
{
double a2_88503 = (i_88502 * 0.157); double r_88504 = 19.4;
(void)({ const Value t212413 = P14_88501; ({ const Value t212414[] = {glue({TX(1643), ({ const Value t212415 = Value((r_88504 * std::cos(a2_88503))); ({ const Value t212416[] = {Value(2.0)}; invoke(t212415, NM(174), SITE(134672), t212416, uint32_t(1)); }); }), TX(1), ({ const Value t212417 = Value((r_88504 * std::sin(a2_88503))); ({ const Value t212418[] = {Value(2.0)}; invoke(t212417, NM(174), SITE(134673), t212418, uint32_t(1)); }); }), TX(2502), ({ const Value t212419 = Value((r_88504 * std::cos((a2_88503 + 0.1)))); ({ const Value t212420[] = {Value(2.0)}; invoke(t212419, NM(174), SITE(134674), t212420, uint32_t(1)); }); }), TX(1), ({ const Value t212421 = Value((r_88504 * std::sin((a2_88503 + 0.1)))); ({ const Value t212422[] = {Value(2.0)}; invoke(t212421, NM(174), SITE(134675), t212422, uint32_t(1)); }); })}), Value(0.16), listed({Value(60.0), Value(34.0), Value(24.0)}), Value(0.6)}; invoke(t212413, NM(183), SITE(134676), t212414, uint32_t(4)); }); });
}
} }
for (Walk t212423(listed({Value(90.0), Value(210.0), Value(330.0)})); t212423.next();) { Value a2_88505 = t212423.now();
{
double c2_88506 = std::cos(((num(a2_88505) * M_PI) / 180.0)); double s2_88507 = std::sin(((num(a2_88505) * M_PI) / 180.0)); Value S37_88509 = glue({TX(1643), f15062(Value(3.0), 1.9, c2_88506, s2_88507), TX(2502), f15062(Value(18.4), 1.4, c2_88506, s2_88507), TX(2502), f15062(Value(18.4), (-1.4), c2_88506, s2_88507), TX(2502), f15062(Value(3.0), (-1.9), c2_88506, s2_88507), TX(2503)});
(void)({ const Value t212424 = P14_88501; ({ const Value t212425[] = {S37_88509, listed({Value(186.0), Value(191.0), Value(194.0)})}; invoke(t212424, NM(181), SITE(134677), t212425, uint32_t(2)); }); });
(void)({ const Value t212426 = P14_88501; ({ const Value t212427[] = {S37_88509, Value(0.35), TX(2505), Value(0.6)}; invoke(t212426, NM(183), SITE(134678), t212427, uint32_t(4)); }); });
(void)({ const Value t212428 = P14_88501; ({ const Value t212429[] = {glue({TX(1643), f15062(Value(5.0), 1.45, c2_88506, s2_88507), TX(2502), f15062(Value(18.0), 1.05, c2_88506, s2_88507)}), Value(0.25), TX(1575), Value(0.7)}; invoke(t212428, NM(183), SITE(134679), t212429, uint32_t(4)); }); });
for (Walk t212430(listed({listed({Value(6.6), Value(10.0)}), listed({Value(11.2), Value(15.0)})})); t212430.next();) { const Value t212431 = listOf(t212430.now()); Value f3_88512 = element(t212431, 0.0); Value t_88513 = element(t212431, 1.0);
(void)({ const Value t212432 = P14_88501; ({ const Value t212433[] = {glue({TX(1643), f15062(f3_88512, 0.72, c2_88506, s2_88507), TX(2502), f15062(t_88513, 0.6, c2_88506, s2_88507), TX(2502), f15062(t_88513, (-0.6), c2_88506, s2_88507), TX(2502), f15062(f3_88512, (-0.72), c2_88506, s2_88507), TX(2503)}), TX(1424)}; invoke(t212432, NM(181), SITE(134680), t212433, uint32_t(2)); }); });
}
}
}
(void)({ const Value t212434 = P14_88501; ({ const Value t212435[] = {({ const Value t212436[] = {Value(0.0), Value(0.0), Value(5.1)}; call(G.ell_3835, undefined, t212436, uint32_t(3)); }), listed({Value(36.0), Value(38.0), Value(38.0)})}; invoke(t212434, NM(181), SITE(134681), t212435, uint32_t(2)); }); });
(void)({ const Value t212437 = P14_88501; ({ const Value t212438[] = {({ const Value t212439[] = {Value(0.0), Value(0.0), Value(5.1)}; call(G.ell_3835, undefined, t212439, uint32_t(3)); }), Value((-5.0)), Value(5.0), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(0.6), TX(1424), Value(0.0)}), listed({Value(1.0), listed({Value(110.0), Value(114.0), Value(114.0)}), Value(0.5)})})}; invoke(t212437, NM(236), SITE(134682), t212438, uint32_t(4)); }); });
(void)({ const Value t212440 = P14_88501; ({ const Value t212441[] = {({ const Value t212442[] = {Value(0.0), Value(0.0), Value(5.1)}; call(G.ell_3835, undefined, t212442, uint32_t(3)); }), Value(0.4), TX(1424), Value(0.8)}; invoke(t212440, NM(183), SITE(134683), t212441, uint32_t(4)); }); });
(void)({ const Value t212443 = P14_88501; ({ const Value t212444[] = {({ const Value t212445[] = {Value(0.0), Value(0.0), Value(1.8)}; call(G.ell_3835, undefined, t212445, uint32_t(3)); }), TX(1423)}; invoke(t212443, NM(181), SITE(134684), t212444, uint32_t(2)); }); });
(void)({ const Value t212446 = P14_88501; ({ const Value t212447[] = {({ const Value t212448[] = {Value(0.0), Value(0.0), Value(1.4)}; call(G.ell_3835, undefined, t212448, uint32_t(3)); }), TX(1424)}; invoke(t212446, NM(181), SITE(134685), t212447, uint32_t(2)); }); });
(void)({ const Value t212449 = P14_88501; ({ const Value t212450[] = {({ const Value t212451[] = {Value(0.0), Value(0.0), Value(3.4)}; call(G.ell_3835, undefined, t212451, uint32_t(3)); }), Value(0.25), TX(1424), Value(0.5)}; invoke(t212449, NM(183), SITE(134686), t212450, uint32_t(4)); }); });
return undefined;
}
// draw 130724
Value w15222(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89592 = c[0]; Value L3_89593 = c[1]; Value X_89594 = c[2]; 
const Value t219127 = listOf(({ const Value t219126[] = {P14_89592, L3_89593, X_89594, made(SHAPE(2086), {Value(0.8), Value(0.8), Value(7.0), Value(5.0), Value(4.0)})}; call(G.gap2_3956, undefined, t219126, uint32_t(4)); })); Value x_89595 = element(t219127, 0.0); Value y_89596 = element(t219127, 1.0);
(void)({ const Value t219128[] = {P14_89592, ({ const Value t219129[] = {Value((num(x_89595) * 0.44)), Value((num(L3_89593) * 0.2)), Value((num(x_89595) * 0.52)), Value((num(y_89596) - 4.0))}; call(G.two5_3965, undefined, t219129, uint32_t(4)); }), Value(0.2), Value(1.4)}; call(G.fold_3958, undefined, t219128, uint32_t(4)); });
(void)({ const Value t219130[] = {P14_89592, ({ const Value t219131[] = {Value((num(x_89595) * 0.47)), Value((num(L3_89593) * 0.2)), Value((num(x_89595) * 0.55)), Value((num(y_89596) - 4.0))}; call(G.two5_3965, undefined, t219131, uint32_t(4)); }), Value(1.8), Value(0.18)}; call(G.dim10_3955, undefined, t219130, uint32_t(4)); });
Value q2_89597 = listed({Value((num(x_89595) * 0.22)), Value((num(L3_89593) * 0.16)), Value((num(x_89595) * 0.6)), Value((num(L3_89593) * 0.34))});
(void)({ const Value t219132[] = {P14_89592, Value((num(x_89595) * 0.6)), Value((num(x_89595) * 0.6)), Value((num(L3_89593) * 0.16)), Value((num(L3_89593) * 0.34)), Value((-2.2)), Value(3.0), made(SHAPE(2094), {Value(4.0), Value(4.0)})}; call(G.swell_3953, undefined, t219132, uint32_t(8)); });
(void)({ const Value t219133[] = {P14_89592, Value((num(x_89595) * 0.22)), Value((num(x_89595) * 0.22)), Value((num(L3_89593) * 0.16)), Value((num(L3_89593) * 0.34)), Value(2.2), Value(3.0), made(SHAPE(2094), {Value(4.0), Value(4.0)})}; call(G.swell_3953, undefined, t219133, uint32_t(8)); });
(void)({ const Value t219134[] = {P14_89592, Value((num(x_89595) * 0.48)), Value((num(x_89595) * 0.56)), Value((num(L3_89593) * 0.2)), Value((num(y_89596) - 2.0)), Value(1.8), Value(10.0), made(SHAPE(2102), {Value(30.0)})}; call(G.swell_3953, undefined, t219134, uint32_t(8)); });
if (!truthy(get(get(P14_89592, NM(112), SITE(137039)), NM(381), SITE(137040)))) {
(void)({ const Value t219135 = P14_89592; ({ const Value t219136[] = {({ Arr* t219137 = array(2); spread(t219137, q2_89597); t219137->push(Value(3.0)); const Value t219137r = call(G.box8_3962, undefined, t219137->a, uint32_t(t219137->n)); keep(t219137); t219137r; }), TX(1424), Value(0.3)}; invoke(t219135, NM(96), SITE(137041), t219136, uint32_t(3)); }); });
}
(void)({ const Value t219138 = P14_89592; ({ const Value t219139[] = {({ Arr* t219140 = array(2); spread(t219140, q2_89597); t219140->push(Value(3.0)); const Value t219140r = call(G.box8_3962, undefined, t219140->a, uint32_t(t219140->n)); keep(t219140); t219140r; }), Value(0.5), TX(1424), Value(0.7)}; invoke(t219138, NM(1805), SITE(137042), t219139, uint32_t(4)); }); });
(void)({ const Value t219141[] = {P14_89592, Value((num(x_89595) * 0.41)), Value((num(L3_89593) * 0.2)), Value((num(L3_89593) * 0.3)), Value((num(x_89595) * 0.13)), Value(4.0)}; call(G.slits_3961, undefined, t219141, uint32_t(6)); });
return undefined;
}
// function 131065
Value w15271(const Call& c) { Globals& G = *now_; (void)c;     Value a2_89811 = c[0]; Value b_89812 = c[1]; 
return ({ const Value t219602[] = {a2_89811, b_89812}; call(G.add9_3975, undefined, t219602, uint32_t(2)); });
}
// s2 131070
Value f15273(Value l_89819) { 
return ({ const Value t219609 = l_89819; !truthy(t219609) ? t219609 : listed({element(l_89819, 0.0), element(l_89819, 1.0), element(l_89819, 2.0)}); });
}
// loft 131075
Value w15275(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value rings4_89821 = c[0]; Value col_89822 = c[1]; Value t219611 = c[2]; if (t219611.undef()) t219611 = Value(object()); const Value t219612 = t219611; needObject(t219612); Value t219613 = get(t219612, NM(15), SITE(137149)); if (t219613.undef()) t219613 = Value(false); Value round13_89823 = t219613; Value t219614 = get(t219612, NM(503), SITE(137150)); if (t219614.undef()) t219614 = Value(true); Value ends4_89824 = t219614; 
Value m3_89825 = lengthOf(element(rings4_89821, 0.0), SITE(137151)); Value mid5_89826 = ({ const Value t219615 = rings4_89821; ({ const Value t219616[] = {Value(function(w15276, "", 1, {m3_89825}, 2))}; invoke(t219615, NM(16), SITE(137152), t219616, uint32_t(1)); }); });
{ double i_89830 = 0.0;
for (; ({ double t219618 = i_89830; (t219618 < (num(lengthOf(rings4_89821, SITE(137153))) - 1.0)); }); (i_89830 = (i_89830 + 1.0))) {
{ double j_89831 = 0.0;
for (; less(Value(j_89831), m3_89825, 0); (j_89831 = (j_89831 + 1.0))) {
{
double k_89832 = Jmod((j_89831 + 1.0), num(m3_89825)); Value q2_89833 = listed({({ Value t219620 = element(rings4_89821, i_89830); element(t219620, j_89831); }), element(element(rings4_89821, i_89830), k_89832), element(element(rings4_89821, (i_89830 + 1.0)), k_89832), ({ Value t219621 = element(rings4_89821, (i_89830 + 1.0)); element(t219621, j_89831); })}); Value c2_89834 = ({ const Value t219623 = ({ const Value t219622[] = {element(mid5_89826, i_89830), element(mid5_89826, (i_89830 + 1.0))}; call(G.add9_3975, undefined, t219622, uint32_t(2)); }); ({ const Value t219624[] = {Value(function(w15278, "", 1, {}, 2))}; invoke(t219623, NM(16), SITE(137154), t219624, uint32_t(1)); }); });
Value f3_89835 = ({ const Value t219625[] = {({ const Value t219626[] = {({ const Value t219627[] = {element(q2_89833, 2.0), element(q2_89833, 0.0)}; call(G.sub_3976, undefined, t219627, uint32_t(2)); }), ({ const Value t219628[] = {element(q2_89833, 3.0), element(q2_89833, 1.0)}; call(G.sub_3976, undefined, t219628, uint32_t(2)); })}; call(G.cross4_3978, undefined, t219626, uint32_t(2)); })}; call(G.unit_3979, undefined, t219625, uint32_t(1)); });
if (less(({ const Value t219629[] = {f3_89835, ({ const Value t219630[] = {({ const Value t219632 = ({ const Value t219631[] = {element(q2_89833, 0.0), element(q2_89833, 2.0)}; call(G.add9_3975, undefined, t219631, uint32_t(2)); }); ({ const Value t219633[] = {Value(function(w15279, "", 1, {}, 2))}; invoke(t219632, NM(16), SITE(137155), t219633, uint32_t(1)); }); }), c2_89834}; call(G.sub_3976, undefined, t219630, uint32_t(2)); })}; call(G.dot2_3977, undefined, t219629, uint32_t(2)); }), Value(0.0), 0)) {
(void)(f3_89835 = ({ const Value t219634 = f3_89835; ({ const Value t219635[] = {Value(function(w15280, "", 1, {}, 2))}; invoke(t219634, NM(16), SITE(137156), t219635, uint32_t(1)); }); }));
}
(void)({ const Value t219636 = self; ({ const Value t219637[] = {q2_89833, (truthy(round13_89823) ? listed({({ const Value t219638[] = {element(q2_89833, 0.0), element(mid5_89826, i_89830)}; call(G.sub_3976, undefined, t219638, uint32_t(2)); }), ({ const Value t219639[] = {element(q2_89833, 1.0), element(mid5_89826, i_89830)}; call(G.sub_3976, undefined, t219639, uint32_t(2)); }), ({ const Value t219640[] = {element(q2_89833, 2.0), element(mid5_89826, (i_89830 + 1.0))}; call(G.sub_3976, undefined, t219640, uint32_t(2)); }), ({ const Value t219641[] = {element(q2_89833, 3.0), element(mid5_89826, (i_89830 + 1.0))}; call(G.sub_3976, undefined, t219641, uint32_t(2)); })}) : f3_89835), col_89822}; invoke(t219636, NM(1626), SITE(137157), t219637, uint32_t(3)); }); });
}
} }
} }
if (truthy(ends4_89824)) {
for (Walk t219642(listed({listed({Value(0.0), Value(1.0)}), listed({Value((num(lengthOf(rings4_89821, SITE(137158))) - 1.0)), Value((num(lengthOf(rings4_89821, SITE(137159))) - 2.0))})})); t219642.next();) { const Value t219643 = listOf(t219642.now()); Value i_89839 = element(t219643, 0.0); Value o_89840 = element(t219643, 1.0);
{
Value f3_89841 = ({ const Value t219644[] = {({ const Value t219645[] = {element(mid5_89826, i_89839), element(mid5_89826, o_89840)}; call(G.sub_3976, undefined, t219645, uint32_t(2)); })}; call(G.unit_3979, undefined, t219644, uint32_t(1)); });
{ double j_89842 = 1.0;
for (; ({ double t219647 = j_89842; (t219647 < (num(m3_89825) - 1.0)); }); (j_89842 = (j_89842 + 1.0))) {
(void)({ const Value t219648 = self; ({ const Value t219649[] = {listed({element(element(rings4_89821, i_89839), 0.0), ({ Value t219650 = element(rings4_89821, i_89839); element(t219650, j_89842); }), ({ Value t219651 = element(rings4_89821, i_89839); element(t219651, (j_89842 + 1.0)); })}), listed({f3_89841, f3_89841, f3_89841}), col_89822}; invoke(t219648, NM(3248), SITE(137160), t219649, uint32_t(3)); }); });
} }
}
}
}
(void)({ const Value t219652 = self; invoke(t219652, NM(663), SITE(137161), nullptr, uint32_t(0)); });
return undefined;
}
// box 131089
Value w15281(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x02_89843 = c[0]; Value x12_89844 = c[1]; Value y02_89845 = c[2]; Value y12_89846 = c[3]; Value z0_89847 = c[4]; Value z1_89848 = c[5]; Value col_89849 = c[6]; 

(void)({ const Value t219656 = self; ({ const Value t219657[] = {listed({f15282(z0_89847, x02_89843, y02_89845, x12_89844, y12_89846), f15282(z1_89848, x02_89843, y02_89845, x12_89844, y12_89846)}), col_89849}; invoke(t219656, NM(3249), SITE(137163), t219657, uint32_t(2)); }); });
return undefined;
}
// function 131128
Value w15297(const Call& c) { Globals& G = *now_; (void)c;   const Value top2_89901 = c.fn->held_()[0];  Value z_89909 = c[0]; 
return ({ const Value t219768[] = {Value(47.0), Value((num(({ const Value t219769[] = {z_89909}; call(top2_89901, undefined, t219769, uint32_t(1)); })) - 6.0)), add(({ const Value t219770[] = {z_89909}; call(top2_89901, undefined, t219770, uint32_t(1)); }), Value(4.2)), z_89909, Value(0.12)}; call(G.rounded_3983, undefined, t219768, uint32_t(5)); });
}
// tex 131313
Value w15320(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_90014 = c[0]; Value h4_90015 = c[1]; Value t219877 = c[2]; if (t219877.undef()) t219877 = Value(true); Value mips_90016 = t219877; 
Value t_90017 = made(SHAPE(2116), {(G.ids_3988 = Value((num(G.ids_3988) + 1.0))), w_90014, h4_90015, mips_90016});
(void)({ const Value t219878 = self; ({ const Value t219879[] = {TX(13381), get(t_90017, NM(49), SITE(137288)), w_90014, h4_90015, mips_90016}; invoke(t219878, NM(967), SITE(137289), t219879, uint32_t(5)); }); });
return t_90017;
}
// constructor 133156
Value w15491(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t222265 = Value(array()); set(self, NM(183), t222265, SITE(139457)); t222265; });
(void)({ const Value t222266 = null; set(self, NM(846), t222266, SITE(139458)); t222266; });
(void)({ const double t222267 = 0.0; set(self, NM(544), Value(t222267), SITE(139459)); t222267; });
(void)({ const double t222268 = 0.0; set(self, NM(604), Value(t222268), SITE(139460)); t222268; });
(void)({ const Value t222269 = null; set(self, NM(167), t222269, SITE(139461)); t222269; });
(void)({ const double t222270 = 0.0; set(self, NM(112), Value(t222270), SITE(139462)); t222270; });
(void)({ const double t222271 = 0.0; set(self, NM(2719), Value(t222271), SITE(139463)); t222271; });
(void)({ const double t222272 = 0.0; set(self, NM(84), Value(t222272), SITE(139464)); t222272; });
(void)({ const double t222273 = 0.0; set(self, NM(2756), Value(t222273), SITE(139465)); t222273; });
(void)({ const double t222275 = ({ const double t222274 = 0.0; set(self, NM(3306), Value(t222274), SITE(139466)); t222274; }); set(self, NM(3307), Value(t222275), SITE(139467)); t222275; });
return self;
}
// place 133224
Value w15495(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_90984 = c[0]; Value K_90985 = c[1]; Value s2_90986 = c[2]; Value own8_90987 = c[3]; 
Value w_90988 = get(A3_90984, NM(4), SITE(139610)); Value t_90989 = get(A3_90984, NM(1433), SITE(139611)); Value l_90990 = get(self, NM(183), SITE(139612));
(void)({ const double t222429 = 0.0; set(l_90990, NM(54), Value(t222429), SITE(139613)); t222429; });
Value land_90991 = get(get(w_90988, NM(78), SITE(139614)), NM(49), SITE(139615)); Value H6_90992 = Value(function(w15496, "H6", 1, {w_90988}, 2));
Value rolls_90993 = Value(function(w15497, "rolls", 1, {self}, 2));
for (Walk t222430(get(get(self, NM(830), SITE(139616)), NM(183), SITE(139617))); t222430.next();) { Value o_90999 = t222430.now();
{
double d_91000 = (num(get(o_90999, NM(77), SITE(139618))) - num(s2_90986));
if (((d_91000 < (-14.0)) || (d_91000 > 1500.0))) {
continue;
}
(void)({ const Value t222431[] = {o_90999}; call(rolls_90993, undefined, t222431, uint32_t(1)); });
const Value t222433 = listOf(({ const Value t222432[] = {o_90999, land_90991}; call(G.keyOf_4073, undefined, t222432, uint32_t(2)); })); Value key7_91001 = element(t222433, 0.0); Value spec_91002 = element(t222433, 1.0);
Value parts4_91003 = ({ const Value t222434 = get(A3_90984, NM(1668), SITE(139619)); ({ const Value t222435[] = {key7_91001, spec_91002}; invoke(t222434, NM(930), SITE(139620), t222435, uint32_t(2)); }); });
if (!truthy(parts4_91003)) {
continue;
}
Value aside6_91004 = ({ double t222442 = (-(num(({ const Value t222436 = w_90988; ({ const Value t222437[] = {get(o_90999, NM(77), SITE(139621)), get(o_90999, NM(53), SITE(139622)), get(o_90999, NM(114), SITE(139623))}; invoke(t222436, NM(108), SITE(139624), t222437, uint32_t(3)); }); })) - 30.0)); add(Value(t222442), ({ const Value t222441 = ({ Value t222439; t222439 = get(({ const Value t222440 = get(o_90999, NM(1440), SITE(139625)); if (t222440.none()) goto L222438; get(t222440, NM(221), SITE(139626)); }), NM(84), SITE(139627)); L222438: t222439; }); truthy(t222441) ? t222441 : Value(0.0); })); }); Value bad_91005 = ({ Value t222444; t222444 = ({ const Value t222445 = get(o_90999, NM(1440), SITE(139628)); if (t222445.none()) goto L222443; get(t222445, NM(221), SITE(139629)); }); L222443: t222444; }); Value own__91006 = ({ const Value t222447 = o_90999; Value t222446 = get(t222447, NM(3310), SITE(139630)); if (!truthy(t222446)) { t222446 = Value(object()); set(t222447, NM(3310), t222446, SITE(139631)); } t222446; }); Value st4_91007 = ({ const Value t222448[] = {o_90999, Value(function(w15498, "", 0, {o_90999, H6_90992}, 2))}; call(G.sure_4072, undefined, t222448, uint32_t(2)); });
if (!truthy(st4_91007)) {
continue;
}
if (({ Value t222449 = get(own__91006, NM(123), SITE(139632)); !equal(t222449, get(self, NM(123), SITE(139633))); })) {
{
(void)({ const Value t222450 = get(self, NM(123), SITE(139634)); set(own__91006, NM(123), t222450, SITE(139635)); t222450; });
(void)({ Value t222461 = get(o_90999, NM(77), SITE(139636)); Value t222462 = get(o_90999, NM(114), SITE(139637)); double t222463 = (0.28 * num(get(element(parts4_91003, 0.0), NM(58), SITE(139638)))); Value t222464 = get(self, NM(2413), SITE(139639)); double t222465 = ({ double t222455 = ({ double t222454 = Jpow(num(({ const Value t222451 = get(o_90999, NM(167), SITE(139640)); truthy(t222451) ? t222451 : Value(0.0); })), 2.0); (t222454 * num(get(({ const Value t222452 = t_90989; ({ const Value t222453[] = {get(o_90999, NM(77), SITE(139641)), Value(object())}; invoke(t222452, NM(53), SITE(139642), t222453, uint32_t(2)); }); }), NM(135), SITE(139643)))); }); (t222455 * num(get(o_90999, NM(114), SITE(139644)))); }); Value t222466 = ({ const Value t222456 = get(o_90999, NM(95), SITE(139645)); truthy(t222456) ? t222456 : Value(0.0); }); Value t222467 = (truthy(get(o_90999, NM(1393), SITE(139650))) ? ({ const Value t222457 = G.BIKES2_4068; ({ const Value t222458[] = {get(o_90999, NM(135), SITE(139646))}; invoke(t222457, NM(57), SITE(139647), t222458, uint32_t(1)); }); }) : ({ const Value t222459 = G.TWO2_4069; ({ const Value t222460[] = {get(o_90999, NM(135), SITE(139648))}; invoke(t222459, NM(57), SITE(139649), t222460, uint32_t(1)); }); })); f501(own__91006, t222461, aside6_91004, t222462, t222463, t222464, t222465, t222466, t222467, element(parts4_91003, 1.0)); });
if (truthy(get(o_90999, NM(2756), SITE(139651)))) {
{
(void)({ const Value t222468 = own__91006; const Value t222470 = get(t222468, NM(544), SITE(139652)); const Value t222471 = add(t222470, Value(({ double t222472 = (0.09 * num(get(o_90999, NM(2756), SITE(139653)))); (t222472 * num(get(o_90999, NM(114), SITE(139654)))); }))); set(t222468, NM(544), t222471, SITE(139655)); t222471; });
(void)({ const double t222473 = 0.0; set(o_90999, NM(2756), Value(t222473), SITE(139656)); t222473; });
}
}
Value g_91008 = get(o_90999, NM(608), SITE(139657));
if (truthy(({ const Value t222475 = g_91008; !truthy(t222475) ? t222475 : Value(({ Value t222474 = get(g_91008, NM(53), SITE(139658)); equal(t222474, get(get(self, NM(830), SITE(139659)), NM(123), SITE(139660))); })); }))) {
{
(void)({ const Value t222476 = get(g_91008, NM(602), SITE(139661)); set(own__91006, NM(602), t222476, SITE(139662)); t222476; });
(void)({ const Value t222477 = get(g_91008, NM(603), SITE(139663)); set(own__91006, NM(603), t222477, SITE(139664)); t222477; });
(void)({ const Value t222478 = get(g_91008, NM(534), SITE(139665)); set(own__91006, NM(534), t222478, SITE(139666)); t222478; });
}
}
}
}
(void)({ const Value t222479 = parts4_91003; ({ const Value t222480[] = {Value(function(w15499, "", 2, {st4_91007, o_90999, t_90989, aside6_91004, own__91006, l_90990, s2_90986, bad_91005}, 2))}; invoke(t222479, NM(21), SITE(139667), t222480, uint32_t(1)); }); });
}
}
Value G16_90994 = (truthy(({ const bool t222482 = ({ Value t222481 = get(get(self, NM(830), SITE(139670)), NM(183), SITE(139671)); equal(t222481, ({ 0.0; undefined; })); }); t222482 ? Value(t222482) : get(w_90988, NM(92), SITE(139672)); })) ? null : get(get(K_90985, NM(78), SITE(139668)), NM(1399), SITE(139669))); Value here3_90995 = ({ const Value t222487 = G16_90994; !truthy(t222487) ? t222487 : ({ const Value t222485 = ({ const Value t222483 = w_90988; ({ const Value t222484[] = {Value((num(s2_90986) - 260.0)), add(s2_90986, Value(900.0))}; invoke(t222483, NM(74), SITE(139673), t222484, uint32_t(2)); }); }); ({ const Value t222486[] = {Value(function(w15500, "", 1, {}, 2))}; invoke(t222485, NM(52), SITE(139674), t222486, uint32_t(1)); }); }); });
if (truthy(here3_90995)) {
for (Walk t222488(here3_90995); t222488.next();) { Value i_91017 = t222488.now();
for (Walk t222489(({ Arr* t222490 = array(2); spread(t222490, f3916(w_90988, i_91017)); spread(t222490, (equal(get(G16_90994, NM(110), SITE(139676)), i_91017) ? get(G16_90994, NM(183), SITE(139675)) : Value(array()))); Value{t222490}; })); t222489.next();) { Value o_91018 = t222489.now();
{
double d_91019 = (num(get(o_91018, NM(77), SITE(139677))) - num(s2_90986));
if (((d_91019 < (-14.0)) || (d_91019 > 900.0))) {
continue;
}
(void)({ const Value t222491[] = {o_91018}; call(rolls_90993, undefined, t222491, uint32_t(1)); });
const Value t222495 = listOf(({ const Value t222493 = o_91018; Value t222492 = get(t222493, NM(3305), SITE(139678)); if (!truthy(t222492)) { t222492 = ({ const Value t222494[] = {o_91018, land_90991}; call(G.specOf_3987, undefined, t222494, uint32_t(2)); }); set(t222493, NM(3305), t222492, SITE(139679)); } t222492; })); Value key7_91020 = element(t222495, 0.0); Value spec_91021 = element(t222495, 1.0); Value parts4_91022 = ({ const Value t222496 = get(A3_90984, NM(1668), SITE(139680)); ({ const Value t222497[] = {key7_91020, spec_91021}; invoke(t222496, NM(930), SITE(139681), t222497, uint32_t(2)); }); });
if (!truthy(parts4_91022)) {
continue;
}
bool still12_91023 = ((less(get(o_91018, NM(854), SITE(139682)), Value(20.0), 1) && equal(get(o_91018, NM(122), SITE(139683)), Value(99.0))) && !truthy(get(o_91018, NM(2824), SITE(139684)))); Value st4_91024 = ({ const Value t222498[] = {o_91018, Value(function(w15501, "", 0, {o_91018, H6_90992}, 2))}; call(G.sure_4072, undefined, t222498, uint32_t(2)); }); Value lie2_91025 = (still12_91023 ? Value(0.0) : ({ const Value t222499[] = {Value(({ Value t222500 = get(o_91018, NM(77), SITE(139685)); (num(t222500) - num(get(i_91017, NM(77), SITE(139686)))); })), get(o_91018, NM(854), SITE(139687))}; call(G.slope_1011, undefined, t222499, uint32_t(2)); }));
if (truthy(st4_91024)) {
(void)({ const Value t222501 = parts4_91022; ({ const Value t222502[] = {Value(function(w15502, "", 2, {st4_91024, Value(still12_91023), o_91018, t_90989, i_91017, l_90990, s2_90986, H6_90992, lie2_91025, w_90988}, 2))}; invoke(t222501, NM(21), SITE(139688), t222502, uint32_t(1)); }); });
}
}
}
}
}
if (!truthy(get(w_90988, NM(92), SITE(139689)))) {
(void)({ const Value t222503 = self; ({ const Value t222504[] = {A3_90984, K_90985, s2_90986, H6_90992}; invoke(t222503, NM(1362), SITE(139690), t222504, uint32_t(4)); }); });
}
(void)({ const Value t222505 = l_90990; ({ const Value t222506[] = {Value(function(w15503, "", 2, {}, 2))}; invoke(t222505, NM(67), SITE(139691), t222506, uint32_t(1)); }); });
if (truthy(own8_90987)) {
{
Value W8_91034 = get(own8_90987, NM(1440), SITE(139692)); Value b_91035 = ({ Value t222508; t222508 = ({ const Value t222509 = W8_91034; if (t222509.none()) goto L222507; get(t222509, NM(221), SITE(139693)); }); L222507: t222508; }); Value gone2_91036 = (truthy(({ const Value t222518 = ({ const Value t222517 = ({ const Value t222516 = W8_91034; !truthy(t222516) ? t222516 : ({ Value t222514; t222514 = ({ const Value t222515 = get(W8_91034, NM(509), SITE(139698)); if (t222515.none()) goto L222513; get(t222515, NM(1982), SITE(139699)); }); L222513: t222514; }); }); !truthy(t222517) ? t222517 : get(get(W8_91034, NM(509), SITE(139700)), NM(1659), SITE(139701)); }); !truthy(t222518) ? t222518 : Value(equal(get(get(W8_91034, NM(128), SITE(139702)), NM(56), SITE(139703)), TX(1226))); })) ? ({ const Value t222510 = get(A3_90984, NM(1668), SITE(139694)); ({ const Value t222511[] = {add(get(own8_90987, NM(193), SITE(139695)), TX(1395)), ({ Obj* t222512 = object(2); copyInto(t222512, get(own8_90987, NM(2211), SITE(139696))); t222512->put(NM(540), Value(true)); Value{t222512}; })}; invoke(t222510, NM(930), SITE(139697), t222511, uint32_t(2)); }); }) : null); Value left_91037 = (truthy(({ const Value t222525 = get(own8_90987, NM(1448), SITE(139708)); !truthy(t222525) ? t222525 : ({ const Value t222524 = get(({ Value t222522 = G.ART_1315; element(t222522, get(get(own8_90987, NM(2211), SITE(139709)), NM(1393), SITE(139710))); }), NM(371), SITE(139711)); truthy(t222524) ? t222524 : get(({ Value t222523 = G.ART_1315; element(t222523, get(get(own8_90987, NM(2211), SITE(139712)), NM(1393), SITE(139713))); }), NM(1092), SITE(139714)); }); })) ? ({ const Value t222519 = get(A3_90984, NM(1668), SITE(139704)); ({ const Value t222520[] = {add(get(own8_90987, NM(193), SITE(139705)), TX(1395)), ({ Obj* t222521 = object(2); copyInto(t222521, get(own8_90987, NM(2211), SITE(139706))); t222521->put(NM(540), Value(true)); Value{t222521}; })}; invoke(t222519, NM(930), SITE(139707), t222520, uint32_t(2)); }); }) : null); Value parts4_91038 = ({ const Value t222529 = ({ const Value t222526 = gone2_91036; truthy(t222526) ? t222526 : left_91037; }); truthy(t222529) ? t222529 : ({ const Value t222527 = get(A3_90984, NM(1668), SITE(139715)); ({ const Value t222528[] = {get(own8_90987, NM(193), SITE(139716)), get(own8_90987, NM(2211), SITE(139717))}; invoke(t222527, NM(930), SITE(139718), t222528, uint32_t(2)); }); }); });
if (truthy(({ const Value t222531 = ({ const Value t222530 = W8_91034; !truthy(t222530) ? t222530 : Value(equal(get(get(W8_91034, NM(128), SITE(139719)), NM(56), SITE(139720)), TX(1226))); }); !truthy(t222531) ? t222531 : get(own8_90987, NM(2606), SITE(139721)); }))) {
(void)({ const Value t222532 = get(A3_90984, NM(1668), SITE(139722)); ({ const Value t222533[] = {add(get(own8_90987, NM(193), SITE(139723)), TX(1395)), ({ Obj* t222534 = object(2); copyInto(t222534, get(own8_90987, NM(2211), SITE(139724))); t222534->put(NM(540), Value(true)); Value{t222534}; })}; invoke(t222532, NM(930), SITE(139725), t222533, uint32_t(2)); }); });
}
Value at14_91039 = ({ const Value t222535 = t_90989; ({ const Value t222536[] = {s2_90986, Value(object())}; invoke(t222535, NM(53), SITE(139726), t222536, uint32_t(2)); }); }); double g_91040 = std::atan((({ Value t222537 = f15496(add(s2_90986, Value(1.5)), w_90988); (num(t222537) - num(f15496(Value((num(s2_90986) - 1.5)), w_90988))); }) / 3.0));
(void)({ const Value t222590 = ({ const Value t222589 = parts4_91038; !truthy(t222589) ? t222589 : made(SHAPE(2150), {null, element(parts4_91038, 0.0), Value(0.0), ({ Value t222539; t222539 = ({ const Value t222540 = W8_91034; if (t222540.none()) goto L222538; ({ const Value t222541[] = {element(parts4_91038, 0.0)}; invoke(t222540, NM(3311), SITE(139727), t222541, uint32_t(1)); }); }); L222538: t222539; }), ({ Value t222548 = get(at14_91039, NM(7), SITE(139728)); add(t222548, Value(({ double t222547 = std::cos(num(get(at14_91039, NM(95), SITE(139729)))); (t222547 * num(({ Value t222546 = get(self, NM(84), SITE(139730)); add(t222546, ({ const Value t222545 = ({ Value t222543; t222543 = ({ const Value t222544 = b_91035; if (t222544.none()) goto L222542; get(t222544, NM(84), SITE(139731)); }); L222542: t222543; }); truthy(t222545) ? t222545 : Value(0.0); })); }))); }))); }), ({ Value t222556 = ({ Value t222555 = ({ Value t222550 = get(at14_91039, NM(8), SITE(139732)); add(t222550, ({ const Value t222549 = get(own8_90987, NM(635), SITE(139733)); truthy(t222549) ? t222549 : Value(0.0); })); }); add(t222555, ({ const Value t222554 = ({ Value t222552; t222552 = ({ const Value t222553 = b_91035; if (t222553.none()) goto L222551; get(t222553, NM(635), SITE(139734)); }); L222551: t222552; }); truthy(t222554) ? t222554 : Value(0.0); })); }); add(t222556, get(self, NM(3307), SITE(139735))); }), ({ Value t222563 = get(at14_91039, NM(108), SITE(139736)); add(t222563, Value(({ double t222562 = std::sin(num(get(at14_91039, NM(95), SITE(139737)))); (t222562 * num(({ Value t222561 = get(self, NM(84), SITE(139738)); add(t222561, ({ const Value t222560 = ({ Value t222558; t222558 = ({ const Value t222559 = b_91035; if (t222559.none()) goto L222557; get(t222559, NM(84), SITE(139739)); }); L222557: t222558; }); truthy(t222560) ? t222560 : Value(0.0); })); }))); }))); }), ({ Value t222571 = ({ Value t222566 = ({ Value t222564 = get(at14_91039, NM(95), SITE(139740)); add(t222564, get(self, NM(363), SITE(139741))); }); add(t222566, ({ const Value t222565 = get(own8_90987, NM(1994), SITE(139742)); truthy(t222565) ? t222565 : Value(0.0); })); }); add(t222571, ({ const Value t222570 = ({ Value t222568; t222568 = ({ const Value t222569 = b_91035; if (t222569.none()) goto L222567; get(t222569, NM(602), SITE(139743)); }); L222567: t222568; }); truthy(t222570) ? t222570 : Value(0.0); })); }), ({ Value t222578 = ({ Value t222573 = add(Value(g_91040), get(self, NM(604), SITE(139744))); add(t222573, ({ const Value t222572 = get(own8_90987, NM(169), SITE(139745)); truthy(t222572) ? t222572 : Value(0.0); })); }); add(t222578, ({ const Value t222577 = ({ Value t222575; t222575 = ({ const Value t222576 = b_91035; if (t222576.none()) goto L222574; get(t222576, NM(169), SITE(139746)); }); L222574: t222575; }); truthy(t222577) ? t222577 : Value(0.0); })); }), ({ Value t222586 = ({ Value t222581 = ({ Value t222579 = get(self, NM(544), SITE(139747)); add(t222579, get(self, NM(3306), SITE(139748))); }); add(t222581, ({ const Value t222580 = get(own8_90987, NM(544), SITE(139749)); truthy(t222580) ? t222580 : Value(0.0); })); }); add(t222586, ({ const Value t222585 = ({ Value t222583; t222583 = ({ const Value t222584 = b_91035; if (t222584.none()) goto L222582; get(t222584, NM(544), SITE(139750)); }); L222582: t222583; }); truthy(t222585) ? t222585 : Value(0.0); })); }), ({ const Value t222587 = get(own8_90987, NM(535), SITE(139751)); truthy(t222587) ? t222587 : Value(0.0); }), Value(!!truthy(get(own8_90987, NM(533), SITE(139752)))), ({ const Value t222588 = get(own8_90987, NM(204), SITE(139753)); truthy(t222588) ? t222588 : Value(0.0); })}); }); set(self, NM(846), t222590, SITE(139754)); t222590; });
}
} else {
(void)({ const Value t222591 = null; set(self, NM(846), t222591, SITE(139755)); t222591; });
}
(void)({ const Value t222592 = get(A3_90984, NM(1668), SITE(139756)); invoke(t222592, NM(2222), SITE(139757), nullptr, uint32_t(0)); });
return undefined;
}
// function 133930
Value w15549(const Call& c) { Globals& G = *now_; (void)c;      
return G.FAR12_4108;
}
// function 133936
Value w15555(const Call& c) { Globals& G = *now_; (void)c;     Value o_91356 = c[0]; 
return ({ const Value t223300[] = {o_91356, Value(0.52)}; call(G.put4_4109, undefined, t223300, uint32_t(2)); });
}
// hand 137688
Value w15898(const Call& c) { Globals& G = *now_; (void)c;     Value o_92966 = c[0]; Value s2_92967 = c[1]; Value n3_92968 = c[2]; 
Value q2_92969 = element(G.SPOTS_4242, n3_92968);
(void)({ double t228447 = (9.0 + (num(s2_92967) * 2.0)); ({ const Value t228446 = element(q2_92969, 0.0); put(o_92966, Value(t228447), t228446); t228446; }); });
(void)({ double t228449 = (10.0 + (num(s2_92967) * 2.0)); ({ const Value t228448 = element(q2_92969, 1.0); put(o_92966, Value(t228449), t228448); t228448; }); });
return undefined;
}
// clip 138344
Value w15945(const Call& c) { (void)c;     Value x_93127 = c[0]; Value keys4_93128 = c[1]; Value first3_93129 = c[2]; 
return made(SHAPE(2193), {TX(13724), x_93127, keys4_93128, get(element(keys4_93128, (num(lengthOf(keys4_93128, SITE(144246))) - 1.0)), NM(122), SITE(144247)), first3_93129});
}
// truck 140046
Value w16057(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_93947 = c[0]; Value v_93948 = c[1]; 
Value r_93949 = get(self, NM(2095), SITE(146646));
if (!truthy(r_93949)) {
return undefined;
}
Value k_93950 = get(v_93948, NM(135), SITE(146647)); Value y_93951 = get(v_93948, NM(8), SITE(146648)); Value X_93952 = ({ const Value t231644 = v_93948; ({ const Value t231645[] = {get(r_93949, NM(7), SITE(146649))}; invoke(t231644, NM(83), SITE(146650), t231645, uint32_t(1)); }); });
if ((less(X_93952, Value((-20.0)), 0) || ({ double t231646 = (num(X_93952) - (7.0 * num(k_93950))); less(Value(t231646), get(v_93948, NM(4), SITE(146651)), 1); }))) {
return undefined;
}

Value Tn_93955 = ({ const Value t231647 = get(self, NM(284), SITE(146652)); truthy(t231647) ? t231647 : Value(function(w16060, "", 1, {}, 2)); });
(void)({ const Value t231649 = ({ const Value t231648 = get(self, NM(2548), SITE(146653)); truthy(t231648) ? t231648 : G.EDGE4_4247; }); set(x_93947, NM(158), t231649, SITE(146654)); t231649; });
(void)({ const Value t231651 = ({ const Value t231650[] = {TX(13758)}; call(Tn_93955, undefined, t231650, uint32_t(1)); }); set(x_93947, NM(25), t231651, SITE(146655)); t231651; });
(void)({ const double t231652 = 1.2; set(x_93947, NM(162), Value(t231652), SITE(146656)); t231652; });
(void)({ const Value t231653 = x_93947; invoke(t231653, NM(159), SITE(146657), nullptr, uint32_t(0)); });
{ double i_93960 = 0.0;
for (; ({ double t231655 = i_93960; less(Value(t231655), lengthOf(G.TRUCK_4275, SITE(146658)), 0); }); (void)(i_93960 = (i_93960 + 2.0))) {
(void)({ const Value t231656 = x_93947; ({ const Value t231657[] = {Value(f16058(({ Value t231658 = G.TRUCK_4275; element(t231658, i_93960); }), X_93952, k_93950)), Value(f16059(({ Value t231659 = G.TRUCK_4275; element(t231659, (i_93960 + 1.0)); }), y_93951, k_93950))}; invoke(t231656, NM(165), SITE(146659), t231657, uint32_t(2)); }); });
} }
(void)({ const Value t231660 = x_93947; invoke(t231660, NM(164), SITE(146660), nullptr, uint32_t(0)); });
(void)({ const Value t231661 = x_93947; invoke(t231661, NM(161), SITE(146661), nullptr, uint32_t(0)); });
(void)({ const Value t231662 = x_93947; invoke(t231662, NM(163), SITE(146662), nullptr, uint32_t(0)); });
(void)({ const Value t231663 = x_93947; invoke(t231663, NM(159), SITE(146663), nullptr, uint32_t(0)); });
(void)({ const Value t231664 = x_93947; ({ const Value t231665[] = {Value(f16058(Value(3.75), X_93952, k_93950)), Value(f16059(Value(2.1), y_93951, k_93950))}; invoke(t231664, NM(166), SITE(146664), t231665, uint32_t(2)); }); });
(void)({ const Value t231666 = x_93947; ({ const Value t231667[] = {Value(f16058(Value(4.6), X_93952, k_93950)), Value(f16059(Value(2.1), y_93951, k_93950))}; invoke(t231666, NM(165), SITE(146665), t231667, uint32_t(2)); }); });
(void)({ const Value t231668 = x_93947; ({ const Value t231669[] = {Value(f16058(Value(5.02), X_93952, k_93950)), Value(f16059(Value(1.45), y_93951, k_93950))}; invoke(t231668, NM(165), SITE(146666), t231669, uint32_t(2)); }); });
(void)({ const Value t231670 = x_93947; ({ const Value t231671[] = {Value(f16058(Value(3.75), X_93952, k_93950)), Value(f16059(Value(1.45), y_93951, k_93950))}; invoke(t231670, NM(165), SITE(146667), t231671, uint32_t(2)); }); });
(void)({ const Value t231672 = x_93947; invoke(t231672, NM(164), SITE(146668), nullptr, uint32_t(0)); });
(void)({ const Value t231674 = ({ const Value t231673[] = {TX(13759)}; call(Tn_93955, undefined, t231673, uint32_t(1)); }); set(x_93947, NM(25), t231674, SITE(146669)); t231674; });
(void)({ const Value t231675 = x_93947; invoke(t231675, NM(161), SITE(146670), nullptr, uint32_t(0)); });
(void)({ const Value t231676 = x_93947; invoke(t231676, NM(163), SITE(146671), nullptr, uint32_t(0)); });
(void)({ const Value t231678 = ({ const Value t231677[] = {TX(13760)}; call(Tn_93955, undefined, t231677, uint32_t(1)); }); set(x_93947, NM(158), t231678, SITE(146672)); t231678; });
(void)({ const double t231679 = 1.6; set(x_93947, NM(162), Value(t231679), SITE(146673)); t231679; });
(void)({ const Value t231680 = x_93947; invoke(t231680, NM(159), SITE(146674), nullptr, uint32_t(0)); });
(void)({ const Value t231681 = x_93947; ({ const Value t231682[] = {Value(f16058(Value(2.3), X_93952, k_93950)), Value(f16059(Value(1.0), y_93951, k_93950))}; invoke(t231681, NM(166), SITE(146675), t231682, uint32_t(2)); }); });
(void)({ const Value t231683 = x_93947; ({ const Value t231684[] = {Value(f16058(Value(0.15), X_93952, k_93950)), Value(f16059(Value(2.1), y_93951, k_93950))}; invoke(t231683, NM(165), SITE(146676), t231684, uint32_t(2)); }); });
(void)({ const Value t231685 = x_93947; ({ const Value t231686[] = {Value(f16058(Value(1.2), X_93952, k_93950)), Value(f16059(Value(1.0), y_93951, k_93950))}; invoke(t231685, NM(165), SITE(146677), t231686, uint32_t(2)); }); });
(void)({ const Value t231687 = x_93947; ({ const Value t231688[] = {Value(f16058(Value(0.15), X_93952, k_93950)), Value(f16059(Value(2.1), y_93951, k_93950))}; invoke(t231687, NM(166), SITE(146678), t231688, uint32_t(2)); }); });
(void)({ const Value t231689 = x_93947; ({ const Value t231690[] = {Value(f16058(({ const Value t231691[] = {Value(0.15), Value((-0.5)), get(r_93949, NM(3480), SITE(146679))}; call(G.mix13_4207, undefined, t231691, uint32_t(3)); }), X_93952, k_93950)), Value(f16059(({ const Value t231692[] = {Value(1.7), Value((0.5 + (0.35 * num(get(r_93949, NM(635), SITE(146680)))))), get(r_93949, NM(3480), SITE(146681))}; call(G.mix13_4207, undefined, t231692, uint32_t(3)); }), y_93951, k_93950))}; invoke(t231689, NM(165), SITE(146682), t231690, uint32_t(2)); }); });
(void)({ const Value t231693 = x_93947; invoke(t231693, NM(163), SITE(146683), nullptr, uint32_t(0)); });
for (Walk t231694(listed({Value(1.25), Value(5.1)})); t231694.next();) { Value q2_93961 = t231694.now();
{
double a2_93962 = f16058(q2_93961, X_93952, k_93950); double b_93963 = f16059(Value(0.42), y_93951, k_93950); double R3_93964 = (0.42 * num(k_93950));
(void)({ const double t231695 = 1.1; set(x_93947, NM(162), Value(t231695), SITE(146684)); t231695; });
(void)({ const Value t231697 = ({ const Value t231696 = get(self, NM(2548), SITE(146685)); truthy(t231696) ? t231696 : G.EDGE4_4247; }); set(x_93947, NM(158), t231697, SITE(146686)); t231697; });
for (Walk t231698(listed({listed({Value(1.0), TX(233)}), listed({Value(0.6), TX(2627)}), listed({Value(0.46), TX(13761)}), listed({Value(0.2), TX(7057)})})); t231698.next();) { const Value t231699 = listOf(t231698.now()); Value m3_93965 = element(t231699, 0.0); Value c2_93966 = element(t231699, 1.0);
{
(void)({ const Value t231701 = ({ const Value t231700[] = {c2_93966}; call(Tn_93955, undefined, t231700, uint32_t(1)); }); set(x_93947, NM(25), t231701, SITE(146687)); t231701; });
(void)({ const Value t231702 = x_93947; invoke(t231702, NM(159), SITE(146688), nullptr, uint32_t(0)); });
(void)({ const Value t231703 = x_93947; ({ const Value t231704[] = {Value(a2_93962), Value(b_93963), Value((R3_93964 * num(m3_93965))), Value(0.0), Value(G.TAU62_4201)}; invoke(t231703, NM(175), SITE(146689), t231704, uint32_t(5)); }); });
(void)({ const Value t231705 = x_93947; invoke(t231705, NM(161), SITE(146690), nullptr, uint32_t(0)); });
if (less(m3_93965, Value(0.5), 1)) {
(void)({ const Value t231706 = x_93947; invoke(t231706, NM(163), SITE(146691), nullptr, uint32_t(0)); });
}
}
}
(void)({ const Value t231708 = ({ const Value t231707[] = {TX(233)}; call(Tn_93955, undefined, t231707, uint32_t(1)); }); set(x_93947, NM(25), t231708, SITE(146692)); t231708; });
{ double n3_93967 = 0.0;
for (; (n3_93967 < 6.0); (n3_93967 = (n3_93967 + 1.0))) {
{
Value u_93968 = ({ Value t231711 = get(r_93949, NM(4), SITE(146693)); add(t231711, Value((({ double t231710 = n3_93967; (t231710 * G.TAU62_4201); }) / 6.0))); });
(void)({ const Value t231712 = x_93947; invoke(t231712, NM(159), SITE(146694), nullptr, uint32_t(0)); });
(void)({ const Value t231713 = x_93947; ({ const Value t231714[] = {Value((a2_93962 + ((std::cos(num(u_93968)) * R3_93964) * 0.36))), Value((b_93963 + ((std::sin(num(u_93968)) * R3_93964) * 0.36))), Value((R3_93964 * 0.075)), Value(0.0), Value(G.TAU62_4201)}; invoke(t231713, NM(175), SITE(146695), t231714, uint32_t(5)); }); });
(void)({ const Value t231715 = x_93947; invoke(t231715, NM(161), SITE(146696), nullptr, uint32_t(0)); });
}
} }
}
}
double s2_93956 = std::sin((num(get(self, NM(123), SITE(146697))) * 9.0));
(void)({ const Value t231716 = ((s2_93956 > 0.0) ? get(G.C_30, NM(36), SITE(146698)) : TX(13762)); set(x_93947, NM(25), t231716, SITE(146699)); t231716; });
(void)({ const Value t231717 = x_93947; ({ const Value t231718[] = {Value(f16058(Value(4.2), X_93952, k_93950)), Value(f16059(Value(2.38), y_93951, k_93950)), Value((0.3 * num(k_93950))), Value((0.12 * num(k_93950)))}; invoke(t231717, NM(44), SITE(146700), t231718, uint32_t(4)); }); });
if ((s2_93956 > 0.4)) {
{
(void)({ const Value t231719 = get(G.C_30, NM(36), SITE(146701)); set(x_93947, NM(158), t231719, SITE(146702)); t231719; });
(void)({ const double t231720 = 0.5; set(x_93947, NM(45), Value(t231720), SITE(146703)); t231720; });
(void)({ const double t231721 = 1.0; set(x_93947, NM(162), Value(t231721), SITE(146704)); t231721; });
(void)({ const Value t231722 = x_93947; invoke(t231722, NM(159), SITE(146705), nullptr, uint32_t(0)); });
{ double d_93969 = (-1.0);
for (; (d_93969 < 2.0); (void)(d_93969 = (d_93969 + 2.0))) {
{
(void)({ const Value t231724 = x_93947; ({ const Value t231725[] = {Value(({ double t231726 = f16058(Value(4.05), X_93952, k_93950); (t231726 + ((d_93969 * 0.4) * num(k_93950))); })), Value(f16059(Value(2.45), y_93951, k_93950))}; invoke(t231724, NM(166), SITE(146706), t231725, uint32_t(2)); }); });
(void)({ const Value t231727 = x_93947; ({ const Value t231728[] = {Value(({ double t231729 = f16058(Value(4.05), X_93952, k_93950); (t231729 + ((d_93969 * 0.8) * num(k_93950))); })), Value(f16059(Value(2.6), y_93951, k_93950))}; invoke(t231727, NM(165), SITE(146707), t231728, uint32_t(2)); }); });
}
} }
(void)({ const Value t231730 = x_93947; invoke(t231730, NM(163), SITE(146708), nullptr, uint32_t(0)); });
(void)({ const double t231731 = 1.0; set(x_93947, NM(45), Value(t231731), SITE(146709)); t231731; });
}
}
return undefined;
}
// function 141152
Value w16149(const Call& c) { Globals& G = *now_; (void)c;     Value n3_94602 = c[0]; Value k_94603 = c[1]; 
return Value(((num(n3_94602) * num(element(G.LAMPS_290, k_94603))) * 1.18));
}
// clamp21 141206
Value w16154(const Call& c) { (void)c;     Value x_94633 = c[0]; Value t233354 = c[1]; if (t233354.undef()) t233354 = Value(0.0); Value a2_94634 = t233354; Value t233355 = c[2]; if (t233355.undef()) t233355 = Value(1.0); Value b_94635 = t233355; 
return (less(x_94633, a2_94634, 0) ? a2_94634 : (less(x_94633, b_94635, 1) ? b_94635 : x_94633));
}
// function 141687
Value w16191(const Call& c) { (void)c;   const Value air_94845 = c.fn->held_()[0]; const Value x_94838 = c.fn->held_()[1]; const Value FIN_94842 = c.fn->held_()[2]; const Value end_94841 = c.fn->held_()[3]; const double P14_94847 = num(c.fn->held_()[4]); const double W8_94848 = num(c.fn->held_()[5]);  Value y_94859 = c[0]; Value l_94860 = c[1]; 
(void)({ const Value t234276 = (truthy(air_94845) ? TX(13810) : TX(333)); set(x_94838, NM(25), t234276, SITE(149176)); t234276; });
(void)({ const Value t234277 = x_94838; ({ const Value t234278[] = {Value(f16189(Value(0.0), P14_94847, FIN_94842, end_94841, W8_94848)), y_94859, Value(({ double t234279 = f16189(FIN_94842, P14_94847, FIN_94842, end_94841, W8_94848); (t234279 - f16189(Value(0.0), P14_94847, FIN_94842, end_94841, W8_94848)); })), Value(1.0)}; invoke(t234277, NM(44), SITE(149177), t234278, uint32_t(4)); }); });
{ double p_94861 = f16189(FIN_94842, P14_94847, FIN_94842, end_94841, W8_94848);
for (; ({ double t234281 = p_94861; (t234281 < f16189(end_94841, P14_94847, FIN_94842, end_94841, W8_94848)); }); (void)(p_94861 = (p_94861 + 7.0))) {
(void)({ const Value t234282 = x_94838; ({ const Value t234283[] = {Value(p_94861), y_94859, Value(3.0), Value(1.0)}; invoke(t234282, NM(44), SITE(149178), t234283, uint32_t(4)); }); });
} }
return undefined;
}
// headOf 141921
Value w16212(const Call& c) { Globals& G = *now_; (void)c;     Value c2_94928 = c[0]; 
return ({ const Value t234410 = ({ const Value t234409 = ({ Value t234403 = G.OWN8_4323; element(t234403, ({ const Value t234402 = get(c2_94928, NM(1840), SITE(149296)); !t234402.none() ? t234402 : get(c2_94928, NM(110), SITE(149297)); })); }); truthy(t234409) ? t234409 : ({ Value t234405; t234405 = ({ const Value t234408 = ({ const Value t234406 = G.HEADS2_4322; ({ const Value t234407[] = {Value(function(w16213, "", 1, {c2_94928}, 2))}; invoke(t234406, NM(355), SITE(149298), t234407, uint32_t(1)); }); }); if (t234408.none()) goto L234404; element(t234408, 0.0); }); L234404: t234405; }); }); truthy(t234410) ? t234410 : G.FUN_4325; });
}
// function 142141
Value w16251(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value store5_94984 = c.fn->held_()[0]; const Value cars6_94983 = c.fn->held_()[1];  Value e_94987 = c[0]; 
Value d_94988 = get(e_94987, NM(629), SITE(149480));
if ((({ Value t234611 = get(d_94988, NM(110), SITE(149481)); !equal(t234611, get(self, NM(110), SITE(149482))); }) || ({ Value t234612 = get(d_94988, NM(193), SITE(149483)); !equal(t234612, get(self, NM(193), SITE(149484))); }))) {
return undefined;
}
if (truthy(get(d_94988, NM(860), SITE(149485)))) {
{
(void)({ const Value t234613 = store5_94984; ({ const Value t234614[] = {add(TX(13840), get(d_94988, NM(110), SITE(149486))), made(SHAPE(2258), {get(d_94988, NM(193), SITE(149487)), get(d_94988, NM(1923), SITE(149488))})}; invoke(t234613, NM(179), SITE(149489), t234614, uint32_t(2)); }); });
(void)({ const Value t234615 = null; set(self, NM(790), t234615, SITE(149490)); t234615; });
(void)({ const Value t234616 = get(self, NM(3527), SITE(149491)); invoke(t234616, NM(3553), SITE(149492), nullptr, uint32_t(0)); });
(void)({ const Value t234617 = self; invoke(t234617, NM(3552), SITE(149493), nullptr, uint32_t(0)); });
}
} else {
if (less(lengthOf(get(get(d_94988, NM(1923), SITE(149494)), NM(0), SITE(149495)), SITE(149496)), Value(1.0), 1)) {
{
(void)({ const Value t234618 = get(d_94988, NM(1923), SITE(149497)); set(self, NM(790), t234618, SITE(149498)); t234618; });
(void)({ const Value t234619 = get(self, NM(481), SITE(149499)); ({ const Value t234620[] = {({ const Value t234621 = self; invoke(t234621, NM(930), SITE(149500), nullptr, uint32_t(0)); }), get(element(cars6_94983, get(d_94988, NM(110), SITE(149501))), NM(1923), SITE(149502)), get(d_94988, NM(1923), SITE(149503))}; invoke(t234619, NM(179), SITE(149504), t234620, uint32_t(3)); }); });
}
}
}
return undefined;
}
// function 143838
Value w16530(const Call& c) { Globals& G = *now_; (void)c;     Value e_95612 = c[0]; 
return Value((({ Value t237435 = ({ Value t237433 = ({ const Value t237430 = e_95612; ({ const Value t237431[] = {TX(8154)}; invoke(t237430, NM(53), SITE(151881), t237431, uint32_t(1)); }); }); add(t237433, ({ const Value t237432[] = {e_95612, TX(8206)}; call(G.at12_4391, undefined, t237432, uint32_t(2)); })); }); (num(t237435) * num(({ Value t237434 = get(e_95612, NM(263), SITE(151882)); add(t237434, Value((0.5 * num(get(e_95612, NM(3665), SITE(151883)))))); }))); }) * 0.35));
}
// function 144038
Value w16666(const Call& c) { (void)c;     Value e_95756 = c[0]; 
return Value((({ double t238286 = ({ Value t238283 = get(e_95756, NM(1620), SITE(152264)); (num(t238283) * num(({ Value t238282 = ({ Value t238281 = get(e_95756, NM(326), SITE(152265)); add(t238281, get(e_95756, NM(3665), SITE(152266))); }); add(t238282, Value((0.3 * num(get(e_95756, NM(263), SITE(152267)))))); }))); }); (t238286 * num(({ const Value t238284 = e_95756; ({ const Value t238285[] = {Value(120.0), Value(190.0)}; invoke(t238284, NM(395), SITE(152268), t238285, uint32_t(2)); }); }))); }) * 1.6));
}
// function 144437
Value w16825(const Call& c) { (void)c;   const Value r_95998 = c.fn->held_()[0];  Value k2_96013 = c[0]; 
return Value((!truthy(get(r_95998, NM(909), SITE(153333))) || ({ Value t239774 = ({ const Value t239772 = k2_96013; ({ const Value t239773[] = {regex(TX(14065), ""), TX(2)}; invoke(t239772, NM(1537), SITE(153334), t239773, uint32_t(2)); }); }); equal(t239774, get(r_95998, NM(909), SITE(153335))); })));
}
// function 144978
Value w16890(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value name_96268 = c.fn->held_()[0];  Value k_96270 = c[0]; 
return ({ const Value t240637 = ({ const bool t240629 = equal(k_96270, name_96268); t240629 ? Value(t240629) : ({ const Value t240628 = ({ const Value t240622 = k_96270; ({ const Value t240623[] = {name_96268}; invoke(t240622, NM(354), SITE(154131), t240623, uint32_t(1)); }); }); !truthy(t240628) ? t240628 : ({ const Value t240624 = regex(TX(14104), ""); ({ const Value t240625[] = {({ const Value t240626 = k_96270; ({ const Value t240627[] = {lengthOf(name_96268, SITE(154132))}; invoke(t240626, NM(211), SITE(154133), t240627, uint32_t(1)); }); })}; invoke(t240624, NM(210), SITE(154134), t240625, uint32_t(1)); }); }); }); }); !truthy(t240637) ? t240637 : ({ const Value t240636 = ({ const Value t240631 = ({ const Value t240630 = get(element(get(self, NM(3578), SITE(154135)), k_96270), NM(900), SITE(154136)); truthy(t240630) ? t240630 : listed({get(self, NM(78), SITE(154137))}); }); ({ const Value t240632[] = {get(self, NM(78), SITE(154138))}; invoke(t240631, NM(277), SITE(154139), t240632, uint32_t(1)); }); }); truthy(t240636) ? t240636 : ({ const bool t240635 = equal(get(self, NM(78), SITE(154140)), TX(1577)); !t240635 ? Value(t240635) : ({ const Value t240633 = G.UNDER_GLASS_4435; ({ const Value t240634[] = {name_96268}; invoke(t240633, NM(57), SITE(154141), t240634, uint32_t(1)); }); }); }); }); });
}
// ctxOk 145409
Value w16943(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((!!truthy(({ Value t241286; t241286 = ({ const Value t241287 = get(self, NM(182), SITE(154761)); if (t241287.none()) goto L241285; get(t241287, NM(1992), SITE(154762)); }); L241285: t241286; })) && !equal(get(get(get(self, NM(182), SITE(154763)), NM(1992), SITE(154764)), NM(520), SITE(154765)), TX(4557))));
}
// G16 145429
Value f16946(Value v_96448, Value c2_96441) { 
Value g_96449 = ({ const Value t241384 = c2_96441; invoke(t241384, NM(3644), SITE(154895), nullptr, uint32_t(0)); });
(void)({ const Value t241385 = v_96448; set(get(g_96449, NM(627), SITE(154896)), NM(495), t241385, SITE(154897)); t241385; });
return g_96449;
}
// toEar 145522
Value w16950(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dx_96469 = c[0]; Value z_96470 = c[1]; Value who4_96471 = c[2]; 
double d_96472 = Jmax(1.0, Jhypot(num(dx_96469), num(z_96470)));
return Value((!truthy(get(self, NM(359), SITE(154951))) ? (num(dx_96469) / d_96472) : ({ double t241421 = (((-num(get(self, NM(359), SITE(154947)))) * num(z_96470)) / d_96472); (t241421 * num((truthy(who4_96471) ? ({ const Value t241419 = who4_96471; Value t241418 = get(t241419, NM(797), SITE(154948)); if (!truthy(t241418)) { t241418 = Value((less(({ const Value t241420 = self; invoke(t241420, NM(1269), SITE(154950), nullptr, uint32_t(0)); }), Value(0.5), 0) ? (-1.0) : 1.0)); set(t241419, NM(797), t241418, SITE(154949)); } t241418; }) : Value(1.0)))); })));
}
// build 146094
Value w17004(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_96742 = c[0]; 
(void)({ const Value t242274 = c2_96742; set(self, NM(1992), t242274, SITE(155743)); t242274; });

(void)({ const Value t242275 = f17005(Value(1.0), c2_96742); set(self, NM(431), t242275, SITE(155744)); t242275; });
(void)({ const double t242276 = 1.0; set(get(self, NM(431), SITE(155745)), NM(3757), Value(t242276), SITE(155746)); t242276; });
(void)({ const Value t242277 = TX(14121); set(get(self, NM(431), SITE(155747)), NM(3758), t242277, SITE(155748)); t242277; });
Value w_96746 = ({ const Value t242278 = c2_96742; invoke(t242278, NM(3735), SITE(155749), nullptr, uint32_t(0)); }); Value l_96747 = ({ const Value t242279[] = {Value(513.0)}; construct(global(NM(510), SITE(155750)), t242279, uint32_t(1)); });
{ double i_96760 = 0.0;
for (; (i_96760 < 513.0); (i_96760 = (i_96760 + 1.0))) {
{
double x_96761 = ((i_96760 / 256.0) - 1.0);
(void)({ const double t242281 = (std::tanh((1.5 * (x_96761 + ((0.1 * x_96761) * x_96761)))) / 1.5); put(l_96747, Value(i_96760), Value(t242281)); t242281; });
}
} }
(void)({ const Value t242282 = l_96747; set(w_96746, NM(481), t242282, SITE(155751)); t242282; });
Value n3_96748 = get(self, NM(431), SITE(155752));
for (Walk t242283(listed({f17006(TX(13998), Value(260.0), MISSING, MISSING, c2_96742), f17006(TX(13998), Value(220.0), MISSING, MISSING, c2_96742), w_96746, f17006(TX(14117), Value(1500.0), 0.8, 4.0, c2_96742), f17006(TX(13997), Value(4600.0), MISSING, MISSING, c2_96742), f17006(TX(13997), Value(5600.0), MISSING, MISSING, c2_96742)})); t242283.next();) { Value f3_96762 = t242283.now();
{
(void)({ const Value t242284 = n3_96748; ({ const Value t242285[] = {f3_96762}; invoke(t242284, NM(3636), SITE(155753), t242285, uint32_t(1)); }); });
(void)(n3_96748 = f3_96762);
}
}
(void)({ const Value t242286 = f17005(Value(0.0), c2_96742); set(self, NM(924), t242286, SITE(155754)); t242286; });
Value lev_96749 = f17005(({ const Value t242287[] = {Value(G.LEVEL8_4441)}; call(G.db3_4444, undefined, t242287, uint32_t(1)); }), c2_96742);
(void)({ const Value t242289 = f17006(TX(13997), element(({ Value t242288 = G.PLACE3_4442; element(t242288, get(self, NM(726), SITE(155755))); }), 1.0), MISSING, MISSING, c2_96742); set(self, NM(341), t242289, SITE(155756)); t242289; });
(void)({ const Value t242290 = lev_96749; ({ const Value t242291[] = {get(self, NM(341), SITE(155757))}; invoke(t242290, NM(3636), SITE(155758), t242291, uint32_t(1)); }); });
(void)({ const Value t242292 = get(self, NM(341), SITE(155759)); ({ const Value t242293[] = {get(self, NM(924), SITE(155760))}; invoke(t242292, NM(3636), SITE(155761), t242293, uint32_t(1)); }); });
(void)({ const Value t242294 = get(self, NM(924), SITE(155762)); ({ const Value t242295[] = {get(c2_96742, NM(3634), SITE(155763))}; invoke(t242294, NM(3636), SITE(155764), t242295, uint32_t(1)); }); });
(void)({ const Value t242296 = f17007(n3_96748, Value((-0.45)), c2_96742); ({ const Value t242297[] = {lev_96749}; invoke(t242296, NM(3636), SITE(155765), t242297, uint32_t(1)); }); });
for (Walk t242298(listed({listed({Value(0.011), Value(0.5), Value(0.5)}), listed({Value(0.019), Value(0.42), Value((-0.7))}), listed({Value(0.031), Value(0.36), Value(0.8)}), listed({Value(0.047), Value(0.28), Value((-0.3))}), listed({Value(0.071), Value(0.2), Value(0.4)}), listed({Value(0.103), Value(0.13), Value((-0.6))})})); t242298.next();) { const Value t242299 = listOf(t242298.now()); Value s2_96763 = element(t242299, 0.0); Value g_96764 = element(t242299, 1.0); Value p_96765 = element(t242299, 2.0);
{
Value d_96766 = ({ const Value t242300 = c2_96742; ({ const Value t242301[] = {Value(0.2)}; invoke(t242300, NM(3641), SITE(155766), t242301, uint32_t(1)); }); }); Value f3_96767 = f17006(TX(13997), Value(2800.0), MISSING, MISSING, c2_96742); Value e_96768 = f17005(g_96764, c2_96742);
(void)({ const Value t242302 = s2_96763; set(get(d_96766, NM(3642), SITE(155767)), NM(495), t242302, SITE(155768)); t242302; });
(void)({ const Value t242303 = n3_96748; ({ const Value t242304[] = {d_96766}; invoke(t242303, NM(3636), SITE(155769), t242304, uint32_t(1)); }); });
(void)({ const Value t242305 = d_96766; ({ const Value t242306[] = {f3_96767}; invoke(t242305, NM(3636), SITE(155770), t242306, uint32_t(1)); }); });
(void)({ const Value t242307 = f3_96767; ({ const Value t242308[] = {e_96768}; invoke(t242307, NM(3636), SITE(155771), t242308, uint32_t(1)); }); });
(void)({ const Value t242309 = f17007(e_96768, p_96765, c2_96742); ({ const Value t242310[] = {lev_96749}; invoke(t242309, NM(3636), SITE(155772), t242310, uint32_t(1)); }); });
}
}
(void)({ const Value t242311 = self; ({ const Value t242312[] = {Value(0.01)}; invoke(t242311, NM(363), SITE(155773), t242312, uint32_t(1)); }); });
return undefined;
}
// function 146476
Value w17092(const Call& c) { (void)c;     Value c2_96995 = c[0]; 
return get(c2_96995, NM(37), SITE(156306));
}
// function 147242
Value w17169(const Call& c) { (void)c;   const Value now4_97314 = c.fn->held_()[0];  Value n3_97342 = c[0]; 
return ({ const Value t244044 = now4_97314; ({ const Value t244045[] = {Value(function(w17170, "", 2, {n3_97342}, 2)), listed({Value(0.0), Value(0.0)})}; invoke(t244044, NM(498), SITE(157186), t244045, uint32_t(2)); }); });
}
// hose 147399
Value w17175(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_97404 = c[0]; Value before2_97405 = c[1]; 
const Value t244207 = get(self, NM(167), SITE(157327)); needObject(t244207); Value k_97406 = get(t244207, NM(135), SITE(157328)); Value X_97407 = get(t244207, NM(83), SITE(157329)); Value g_97408 = get(get(self, NM(167), SITE(157330)), NM(8), SITE(157331)); Value A3_97409 = ({ Value t244208 = G.ART_1315; element(t244208, get(self, NM(110), SITE(157332))); }); Value E2_97410 = ({ Value t244210; t244210 = ({ const Value t244211 = get(A3_97409, NM(1049), SITE(157333)); if (t244211.none()) goto L244209; element(t244211, 0.0); }); L244209: t244210; });
if ((!truthy(E2_97410) || equal(get(get(self, NM(1989), SITE(157334)), NM(56), SITE(157335)), TX(8796)))) {
return undefined;
}
bool tall2_97411 = less(get(E2_97410, NM(8), SITE(157336)), Value(1.6), 1); bool side7_97412 = (!tall2_97411 && ({ Value t244212 = get(E2_97410, NM(7), SITE(157337)); less(t244212, add(get(A3_97409, NM(534), SITE(157338)), Value(0.5)), 1); })); double shake_97413 = (({ double t244213 = std::sin((num(get(self, NM(123), SITE(157339))) * 47.0)); (t244213 * num(get(self, NM(570), SITE(157340)))); }) * 0.5); double r_97415 = Jmax(5.0, (0.17 * num(k_97406)));
if (truthy(({ const Value t244214[] = {get(self, NM(110), SITE(157341))}; call(G.stubs_1590, undefined, t244214, uint32_t(1)); }))) {
{
if (truthy(before2_97405)) {
return undefined;
}
Value l_97427 = ({ const Value t244215[] = {get(self, NM(110), SITE(157342))}; call(G.pipesOf2_1589, undefined, t244215, uint32_t(1)); }); Value m3_97428 = ({ const Value t244216[] = {Value((num(({ Value t244219 = get(element(l_97427, 0.0), NM(7), SITE(157343)); add(t244219, get(({ const Value t244217 = l_97427; ({ const Value t244218[] = {Value((-1.0))}; invoke(t244217, NM(53), SITE(157344), t244218, uint32_t(1)); }); }), NM(7), SITE(157345))); })) / 2.0))}; call(X_97407, undefined, t244216, uint32_t(1)); }); double y2_97429 = (num(g_97408) - (1.36 * num(k_97406))); double b2_97430 = ({ double t244223 = ((({ Value t244222 = get(({ const Value t244220 = l_97427; ({ const Value t244221[] = {Value((-1.0))}; invoke(t244220, NM(53), SITE(157346), t244221, uint32_t(1)); }); }), NM(7), SITE(157347)); (num(t244222) - num(get(element(l_97427, 0.0), NM(7), SITE(157348)))); }) / 2.0) * num(k_97406)); (t244223 + (0.16 * num(k_97406))); });
(void)f17176(Value(function(w17178, "", 0, {x_97404, m3_97428, Value(y2_97429), k_97406, Value(shake_97413)}, 2)), (r_97415 * 1.3), x_97404, k_97406);
(void)({ const Value t244224 = TX(3889); set(x_97404, NM(25), t244224, SITE(157349)); t244224; });
(void)({ const Value t244225 = G.INK7_4469; set(x_97404, NM(158), t244225, SITE(157350)); t244225; });
(void)({ const double t244226 = 1.0; set(x_97404, NM(162), Value(t244226), SITE(157351)); t244226; });
(void)({ const Value t244227 = x_97404; invoke(t244227, NM(159), SITE(157352), nullptr, uint32_t(0)); });
(void)({ const Value t244228 = x_97404; ({ const Value t244229[] = {Value((num(m3_97428) - b2_97430)), Value(y2_97429)}; invoke(t244228, NM(166), SITE(157353), t244229, uint32_t(2)); }); });
(void)({ const Value t244230 = x_97404; ({ const Value t244231[] = {Value((num(m3_97428) - b2_97430)), Value((y2_97429 - (0.06 * num(k_97406))))}; invoke(t244230, NM(165), SITE(157354), t244231, uint32_t(2)); }); });
(void)({ const Value t244232 = x_97404; ({ const Value t244233[] = {Value((num(m3_97428) - (0.14 * num(k_97406)))), Value((y2_97429 - (0.36 * num(k_97406))))}; invoke(t244232, NM(165), SITE(157355), t244233, uint32_t(2)); }); });
(void)({ const Value t244234 = x_97404; ({ const Value t244235[] = {add(m3_97428, Value((0.14 * num(k_97406)))), Value((y2_97429 - (0.36 * num(k_97406))))}; invoke(t244234, NM(165), SITE(157356), t244235, uint32_t(2)); }); });
(void)({ const Value t244236 = x_97404; ({ const Value t244237[] = {add(m3_97428, Value(b2_97430)), Value((y2_97429 - (0.06 * num(k_97406))))}; invoke(t244236, NM(165), SITE(157357), t244237, uint32_t(2)); }); });
(void)({ const Value t244238 = x_97404; ({ const Value t244239[] = {add(m3_97428, Value(b2_97430)), Value(y2_97429)}; invoke(t244238, NM(165), SITE(157358), t244239, uint32_t(2)); }); });
(void)({ const Value t244240 = x_97404; invoke(t244240, NM(164), SITE(157359), nullptr, uint32_t(0)); });
(void)({ const Value t244241 = x_97404; invoke(t244241, NM(161), SITE(157360), nullptr, uint32_t(0)); });
(void)({ const Value t244242 = x_97404; invoke(t244242, NM(163), SITE(157361), nullptr, uint32_t(0)); });
(void)({ const Value t244243 = TX(14179); set(x_97404, NM(25), t244243, SITE(157362)); t244243; });
(void)({ const Value t244244 = x_97404; ({ const Value t244245[] = {Value((num(m3_97428) - b2_97430)), Value((y2_97429 - (0.06 * num(k_97406)))), Value((2.0 * b2_97430)), Value((0.06 * num(k_97406)))}; invoke(t244244, NM(44), SITE(157363), t244245, uint32_t(4)); }); });
return undefined;
}
}
if (equal(Value(side7_97412), before2_97405)) {
return undefined;
}
if (side7_97412) {
{
double d_97431 = (({ Value t244246 = get(E2_97410, NM(7), SITE(157364)); less(t244246, add(get(element(get(A3_97409, NM(583), SITE(157365)), 0.0), NM(126), SITE(157366)), Value(0.62)), 0); }) ? (-1.0) : 1.0); double a3_97432 = ({ Value t244248 = ({ const Value t244247[] = {get(E2_97410, NM(7), SITE(157367))}; call(X_97407, undefined, t244247, uint32_t(1)); }); (num(t244248) - ((0.1 * d_97431) * num(k_97406))); }); double y2_97433 = (num(g_97408) - (num(get(E2_97410, NM(8), SITE(157368))) * num(k_97406)));
(void)f17176(Value(function(w17179, "", 0, {x_97404, Value(a3_97432), Value(d_97431), k_97406, Value(y2_97433), Value(shake_97413), g_97408}, 2)), (r_97415 * 0.85), x_97404, k_97406);
(void)f17177(Value(a3_97432), y2_97433, ((d_97431 > 0.0) ? 0.0 : M_PI), x_97404, k_97406, r_97415);
(void)({ const Value t244249 = TX(13761); set(x_97404, NM(25), t244249, SITE(157369)); t244249; });
(void)({ const Value t244250 = G.INK7_4469; set(x_97404, NM(158), t244250, SITE(157370)); t244250; });
(void)({ const Value t244251 = x_97404; invoke(t244251, NM(159), SITE(157371), nullptr, uint32_t(0)); });
(void)({ const Value t244252 = x_97404; ({ const Value t244253[] = {Value((a3_97432 - (((d_97431 > 0.0) ? 0.5 : (-0.22)) * num(k_97406)))), Value((num(g_97408) - (0.05 * num(k_97406)))), Value((0.28 * num(k_97406))), Value((0.06 * num(k_97406)))}; invoke(t244252, NM(214), SITE(157372), t244253, uint32_t(4)); }); });
(void)({ const Value t244254 = x_97404; invoke(t244254, NM(161), SITE(157373), nullptr, uint32_t(0)); });
(void)({ const Value t244255 = x_97404; invoke(t244255, NM(163), SITE(157374), nullptr, uint32_t(0)); });
return undefined;
}
}
if (tall2_97411) {
{
Value a3_97434 = ({ const Value t244256[] = {get(E2_97410, NM(7), SITE(157375))}; call(X_97407, undefined, t244256, uint32_t(1)); }); double y2_97435 = (num(g_97408) - (num(add(get(E2_97410, NM(8), SITE(157376)), Value(0.14))) * num(k_97406)));
(void)f17176(Value(function(w17180, "", 0, {x_97404, a3_97434, Value(y2_97435), k_97406, Value(shake_97413)}, 2)), (r_97415 * 1.3), x_97404, k_97406);
(void)f17177(a3_97434, y2_97435, ((-M_PI) / 2.0), x_97404, k_97406, r_97415);
return undefined;
}
}
double a2_97417 = ({ Value t244259 = ({ const Value t244257[] = {Value(({ Value t244258 = get(E2_97410, NM(7), SITE(157377)); Jmin(num(t244258), num(get(A3_97409, NM(534), SITE(157378)))); }))}; call(X_97407, undefined, t244257, uint32_t(1)); }); (num(t244259) - (0.1 * num(k_97406))); }); double y_97418 = (num(g_97408) - (num(get(E2_97410, NM(8), SITE(157379))) * num(k_97406))); double b_97419 = (a2_97417 - (0.72 * num(k_97406)));
(void)f17176(Value(function(w17181, "", 0, {x_97404, Value(a2_97417), k_97406, Value(y_97418), Value(b_97419), Value(shake_97413)}, 2)), r_97415, x_97404, k_97406);
(void)({ const Value t244260 = G.STEEL9_4472; set(x_97404, NM(158), t244260, SITE(157380)); t244260; });
(void)({ const double t244261 = Jmax(1.2, (0.035 * num(k_97406))); set(x_97404, NM(162), Value(t244261), SITE(157381)); t244261; });
(void)({ const Value t244262 = x_97404; invoke(t244262, NM(159), SITE(157382), nullptr, uint32_t(0)); });
(void)({ const Value t244263 = x_97404; ({ const Value t244264[] = {Value((a2_97417 - (0.17 * num(k_97406)))), Value((y_97418 + (0.05 * num(k_97406))))}; invoke(t244263, NM(166), SITE(157383), t244264, uint32_t(2)); }); });
(void)({ const Value t244265 = x_97404; ({ const Value t244266[] = {Value((a2_97417 - (0.17 * num(k_97406)))), Value((num(g_97408) - 1.0))}; invoke(t244265, NM(165), SITE(157384), t244266, uint32_t(2)); }); });
(void)({ const Value t244267 = x_97404; ({ const Value t244268[] = {Value((a2_97417 - (0.32 * num(k_97406)))), Value((num(g_97408) - 1.0))}; invoke(t244267, NM(166), SITE(157385), t244268, uint32_t(2)); }); });
(void)({ const Value t244269 = x_97404; ({ const Value t244270[] = {Value((a2_97417 - (0.02 * num(k_97406)))), Value((num(g_97408) - 1.0))}; invoke(t244269, NM(165), SITE(157386), t244270, uint32_t(2)); }); });
(void)({ const Value t244271 = x_97404; invoke(t244271, NM(163), SITE(157387), nullptr, uint32_t(0)); });
(void)f17177(Value(a2_97417), y_97418, 0.0, x_97404, k_97406, r_97415);
return undefined;
}
// function 147467
Value w17179(const Call& c) { (void)c;   const Value x_97404 = c.fn->held_()[0]; const double a3_97432 = num(c.fn->held_()[1]); const double d_97431 = num(c.fn->held_()[2]); const Value k_97406 = c.fn->held_()[3]; const double y2_97433 = num(c.fn->held_()[4]); const double shake_97413 = num(c.fn->held_()[5]); const Value g_97408 = c.fn->held_()[6];   
(void)({ const Value t244318 = x_97404; invoke(t244318, NM(159), SITE(157421), nullptr, uint32_t(0)); });
(void)({ const Value t244319 = x_97404; ({ const Value t244320[] = {Value((a3_97432 - ((0.16 * d_97431) * num(k_97406)))), Value(y2_97433)}; invoke(t244319, NM(166), SITE(157422), t244320, uint32_t(2)); }); });
(void)({ const Value t244321 = x_97404; ({ const Value t244322[] = {Value((a3_97432 - ((0.36 * d_97431) * num(k_97406)))), Value((y2_97433 + shake_97413)), Value((a3_97432 - ((0.36 * d_97431) * num(k_97406)))), Value((num(g_97408) - (0.02 * num(k_97406))))}; invoke(t244321, NM(212), SITE(157423), t244322, uint32_t(4)); }); });
return undefined;
}
// lanes 147942
Value w17219(const Call& c) { (void)c;      
return Value(0.0);
}
// function 148257
Value w17259(const Call& c) { (void)c;     Value f3_97862 = c[0]; 
return Value(less(get(f3_97862, NM(217), SITE(158485)), Value((-0.2)), 1));
}
// keepRight 148674
Value w17320(const Call& c) { Globals& G = *now_; (void)c;     Value D9_98230 = c[0]; Value T4_98231 = c[1]; Value v_98232 = c[2]; 
Value f3_98233 = get(D9_98230, NM(441), SITE(159038));
(void)({ const Value t246262 = ({ const bool t246261 = !truthy(get(D9_98230, NM(431), SITE(159039))); !t246261 ? Value(t246261) : ({ const bool t246260 = less(get(T4_98231, NM(924), SITE(159040)), Value(0.7), 1); t246260 ? Value(t246260) : ({ const bool t246259 = less(get(T4_98231, NM(924), SITE(159041)), Value(0.2), 1); !t246259 ? Value(t246259) : ({ const Value t246257 = get(T4_98231, NM(183), SITE(159042)); ({ const Value t246258[] = {Value(function(w17321, "", 1, {T4_98231, v_98232}, 2))}; invoke(t246257, NM(55), SITE(159043), t246258, uint32_t(1)); }); }); }); }); }); set(D9_98230, NM(1186), t246262, SITE(159044)); t246262; });
if (truthy(({ const Value t246265 = ({ const Value t246263 = get(D9_98230, NM(1186), SITE(159045)); !truthy(t246263) ? t246263 : get(D9_98230, NM(363), SITE(159046)); }); !truthy(t246265) ? t246265 : Value(({ Value t246264 = get(f3_98233, NM(3788), SITE(159047)); less(t246264, Value(Jmax(6.0, (num(v_98232) * 0.3))), 0); })); }))) {
(void)({ const Value t246266 = D9_98230; invoke(t246266, NM(417), SITE(159048), nullptr, uint32_t(0)); });
}
(void)({ const Value t246271 = ({ const bool t246270 = less(v_98232, Value(0.0), 1); !t246270 ? Value(t246270) : (truthy(get(D9_98230, NM(431), SITE(159055))) ? Value((less(get(D9_98230, NM(854), SITE(159049)), Value(2.6), 0) && ({ Value t246267 = get(f3_98233, NM(12), SITE(159050)); less(t246267, get(G.STOP_674, NM(504), SITE(159051)), 1); }))) : ({ const Value t246269 = get(D9_98230, NM(363), SITE(159052)); !truthy(t246269) ? t246269 : Value((equal(get(f3_98233, NM(520), SITE(159053)), TX(205)) || ({ Value t246268 = get(f3_98233, NM(3788), SITE(159054)); less(t246268, Value((num(v_98232) * 12.0)), 0); }))); })); }); set(T4_98231, NM(933), t246271, SITE(159056)); t246271; });
(void)({ const Value t246272 = (truthy(get(D9_98230, NM(431), SITE(159060))) ? (less(get(D9_98230, NM(854), SITE(159057)), Value(3.5), 0) ? Value(0.0) : ({ 0.0; undefined; })) : (truthy(get(T4_98231, NM(933), SITE(159059))) ? Value(Jmax(0.0, num(get(f3_98233, NM(3788), SITE(159058))))) : ({ 0.0; undefined; }))); set(T4_98231, NM(79), t246272, SITE(159061)); t246272; });
if (truthy(get(T4_98231, NM(933), SITE(159062)))) {
{
(void)({ const bool t246273 = false; set(T4_98231, NM(12), Value(t246273), SITE(159063)); t246273; });
(void)({ const double t246274 = 0.0; set(T4_98231, NM(918), Value(t246274), SITE(159064)); t246274; });
(void)({ const double t246275 = 0.0; set(get(T4_98231, NM(552), SITE(159065)), NM(519), Value(t246275), SITE(159066)); t246275; });
}
}
if (!truthy(({ const Value t246277 = get(T4_98231, NM(933), SITE(159067)); !truthy(t246277) ? t246277 : ({ const Value t246276 = get(D9_98230, NM(431), SITE(159068)); truthy(t246276) ? t246276 : Value(less(get(f3_98233, NM(3788), SITE(159069)), Value(130.0), 0)); }); }))) {
return null;
}
Value r_98234 = null;
for (Walk t246278(get(T4_98231, NM(183), SITE(159070))); t246278.next();) { Value o_98236 = t246278.now();
if (((((less(get(o_98236, NM(114), SITE(159071)), Value(0.0), 1) && !truthy(get(o_98236, NM(523), SITE(159072)))) && less(get(o_98236, NM(53), SITE(159073)), Value(0.6), 0)) && less(get(o_98236, NM(53), SITE(159074)), Value((-1.3)), 1)) && ({ Value t246279 = get(o_98236, NM(77), SITE(159075)); less(t246279, get(T4_98231, NM(77), SITE(159076)), 1); }))) {
{
double d_98237 = ({ double t246282 = ({ Value t246280 = get(o_98236, NM(77), SITE(159077)); (num(t246280) - num(get(T4_98231, NM(77), SITE(159078)))); }); (t246282 - (num(({ Value t246281 = get(o_98236, NM(58), SITE(159079)); add(t246281, get(T4_98231, NM(58), SITE(159080))); })) / 2.0)); });
if (((d_98237 < 90.0) && (!truthy(r_98234) || less(Value(d_98237), get(r_98234, NM(217), SITE(159081)), 0)))) {
(void)(r_98234 = made(SHAPE(2397), {Value(d_98237), get(o_98236, NM(167), SITE(159082))}));
}
}
}
}
return r_98234;
}
// air 148939
Value w17341(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_98331 = c[0]; 
double q2_98332 = (num(v_98331) / Jmax(6.0, num(({ const Value t246561 = get(self, NM(3792), SITE(159380)); truthy(t246561) ? t246561 : Value(20.0); }))));
return Value(({ double t246564 = ({ double t246563 = Jmin(num(get(self, NM(3789), SITE(159381))), 0.35); (t246563 * num(({ const Value t246562[] = {Value((num(v_98331) / 6.0))}; call(G.clamp24_4511, undefined, t246562, uint32_t(1)); }))); }); (t246564 + (Jmax(0.0, (num(get(self, NM(3789), SITE(159382))) - 0.35)) * Jmin(1.2, (q2_98332 * q2_98332)))); }));
}
// goTo 149337
Value w17366(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value type_98470 = c[0]; 
Value g_98471 = ({ Value t247071; t247071 = ({ const Value t247073 = ({ Value t247072 = G.GO3_4527; element(t247072, get(get(self, NM(179), SITE(159866)), NM(78), SITE(159867))); }); if (t247073.none()) goto L247070; ({ const Value t247074[] = {Value(function(w17367, "", 1, {type_98470}, 2))}; invoke(t247073, NM(355), SITE(159868), t247074, uint32_t(1)); }); }); L247070: t247071; });
if (!truthy(g_98471)) {
return Value(false);
}
if (!truthy(get(self, NM(119), SITE(159869)))) {
(void)({ const Value t247075 = self; invoke(t247075, NM(371), SITE(159870), nullptr, uint32_t(0)); });
}
Value w_98472 = get(self, NM(119), SITE(159871)); Value s0_98473 = ({ const Value t247076 = w_98472; ({ const Value t247077[] = {type_98470, add(get(self, NM(1755), SITE(159872)), Value(400.0))}; invoke(t247076, NM(402), SITE(159873), t247077, uint32_t(2)); }); });
if (looseEqual(s0_98473, null)) {
return Value(false);
}
Value l_98474 = ({ const Value t247078 = w_98472; ({ const Value t247079[] = {Value((num(s0_98473) - 500.0)), add(s0_98473, Value(4000.0))}; invoke(t247078, NM(74), SITE(159874), t247079, uint32_t(2)); }); }); Value door4_98475 = element(({ const Value t247082 = ({ const Value t247080 = l_98474; ({ const Value t247081[] = {Value(function(w17368, "", 1, {s0_98473, type_98470}, 2))}; invoke(t247080, NM(52), SITE(159875), t247081, uint32_t(1)); }); }); ({ const Value t247083[] = {Value(function(w17369, "", 2, {}, 2))}; invoke(t247082, NM(67), SITE(159876), t247083, uint32_t(1)); }); }), 0.0); Value edge5_98476 = (truthy(door4_98475) ? Value(({ Value t247084 = get(door4_98475, NM(77), SITE(159877)); (num(t247084) - (equal(get(door4_98475, NM(56), SITE(159878)), TX(52)) ? 90.0 : 130.0)); })) : add(s0_98473, Value(400.0)));
Value p_98477 = edge5_98476; Value best2_98478 = Value(1000000000.0);
{ double n3_98483 = 0.0;
for (; (n3_98483 < 24.0); (n3_98483 = (n3_98483 + 1.0))) {
{
Value q2_98484 = add(edge5_98476, Value((truthy(door4_98475) ? ((-n3_98483) * 25.0) : (n3_98483 * 50.0)))); Value bad_98485 = ({ Value t247091 = ({ Value t247090 = ({ const Value t247086 = l_98474; ({ const Value t247087[] = {Value(function(w17370, "", 2, {door4_98475, q2_98484}, 2)), Value(0.0)}; invoke(t247086, NM(498), SITE(159879), t247087, uint32_t(2)); }); }); add(t247090, Value((Jmax(0.0, (std::fabs(num(get(({ const Value t247088 = w_98472; ({ const Value t247089[] = {q2_98484, Value(12.0)}; invoke(t247088, NM(53), SITE(159880), t247089, uint32_t(2)); }); }), NM(391), SITE(159881)))) - 0.06)) * 10.0))); }); add(t247091, Value((n3_98483 / 40.0))); });
if (less(bad_98485, best2_98478, 0)) {
{
(void)(best2_98478 = bad_98485);
(void)(p_98477 = q2_98484);
}
}
}
} }
(void)({ const double t247092 = Jmax(1200.0, num(p_98477)); set(self, NM(1755), Value(t247092), SITE(159882)); t247092; });
(void)({ const Value t247093 = listed({get(self, NM(1755), SITE(159883)), element(g_98471, 1.0), get(get(self, NM(179), SITE(159884)), NM(78), SITE(159885))}); set(self, NM(3798), t247093, SITE(159886)); t247093; });
(void)({ const Value t247094 = self; ({ const Value t247095[] = {Value(true)}; invoke(t247094, NM(31), SITE(159887), t247095, uint32_t(1)); }); });
(void)({ const Value t247096 = null; set(self, NM(119), t247096, SITE(159888)); t247096; });
return element(g_98471, 1.0);
}
// afoot 149601
Value w17401(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value a2_98531 = ({ Value t247382; t247382 = ({ const Value t247383 = get(self, NM(924), SITE(160303)); if (t247383.none()) goto L247381; get(t247383, NM(95), SITE(160304)); }); L247381: t247382; }); Value f3_98532 = get(self, NM(441), SITE(160305));
return Value(((!!truthy(a2_98531) && !truthy(get(a2_98531, NM(928), SITE(160306)))) || ((!!truthy(f3_98532) && (std::fabs(num(({ const Value t247384 = get(self, NM(899), SITE(160307)); truthy(t247384) ? t247384 : Value(0.0); }))) < 0.3)) && (equal(get(f3_98532, NM(520), SITE(160308)), TX(657)) || (equal(get(f3_98532, NM(520), SITE(160309)), TX(658)) && !!truthy(get(f3_98532, NM(197), SITE(160310))))))));
}
// peak3 150128
Value f17455(Value X_98834, Value y2_98835, Value x_98704, Value soft9_98727) { 
(void)f17453(listed({listed({Value(0.0), Value(0.0)}), listed({Value(4.6), Value((-9.0))}), listed({Value(7.2), Value((-4.2))}), listed({Value(8.8), Value((-6.6))}), listed({Value(12.6), Value(0.0)}), listed({Value(0.0), Value(0.0)})}), X_98834, y2_98835, x_98704, soft9_98727);
(void)f17453(listed({listed({Value(2.9), Value((-5.6))}), listed({Value(4.4), Value((-4.6))}), listed({Value(6.2), Value((-6.0))})}), X_98834, y2_98835, x_98704, soft9_98727);
return undefined;
}
Value w17455(const Call& c) { (void)c; const Value x_98704 = c.fn->held_()[0]; const Value soft9_98727 = c.fn->held_()[1]; return Value(f17455(c[0], c[1], x_98704, soft9_98727)); }
// set 150341
static Sleeper g17480(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value on13_98911 = c[0]; 
if (!truthy(on13_98911)) {
{
(void)({ const bool t248679 = false; set(self, NM(101), Value(t248679), SITE(161871)); t248679; });
(void)({ const Value t248680 = TX(2); set(self, NM(520), t248680, SITE(161872)); t248680; });
(void)({ Value t248682; t248682 = ({ const Value t248683 = global(NM(1111), SITE(161873)); const Value t248684 = get(t248683, NM(3839), SITE(161874)); if (t248684.none()) goto L248681; ({ const Value t248685[] = {Value(false)}; call(t248684, t248683, t248685, uint32_t(1)); }); }); L248681: t248682; });
(void)({ const Value t248686[] = {TX(14310), get(self, NM(1969), SITE(161876))}; call(global(NM(3840), SITE(161875)), undefined, t248686, uint32_t(2)); });
(void)({ const Value t248687[] = {TX(14311), get(self, NM(3835), SITE(161878))}; call(global(NM(3840), SITE(161877)), undefined, t248687, uint32_t(2)); });
co_return ({ const Value t248688 = self; invoke(t248688, NM(3081), SITE(161879), nullptr, uint32_t(0)); });
}
}
Value D9_98912 = get(global(NM(1111), SITE(161880)), NM(3841), SITE(161881));
if (!truthy(D9_98912)) {
co_return ({ const Value t248689 = TX(203); set(self, NM(520), t248689, SITE(161882)); t248689; });
}
if (truthy(get(D9_98912, NM(3842), SITE(161883)))) {
{
{ bool t248692 = false; Value t248691; try {
if (!equal((co_await Wait{({ const Value t248693 = D9_98912; invoke(t248693, NM(3842), SITE(161884), nullptr, uint32_t(0)); })}), TX(14312))) {
co_return ({ const Value t248694 = TX(2783); set(self, NM(520), t248694, SITE(161885)); t248694; });
}
}
 catch (Thrown& t248690) { t248692 = true; t248691 = t248690.v; } if (t248692) { 
co_return ({ const Value t248695 = TX(60); set(self, NM(520), t248695, SITE(161886)); t248695; });
} }
}
}
if (!truthy(get(self, NM(101), SITE(161887)))) {
{
(void)({ const bool t248696 = true; set(self, NM(101), Value(t248696), SITE(161888)); t248696; });
(void)({ const Value t248697 = self; invoke(t248697, NM(3081), SITE(161889), nullptr, uint32_t(0)); });
(void)({ Value t248699; t248699 = ({ const Value t248700 = global(NM(1111), SITE(161890)); const Value t248701 = get(t248700, NM(3839), SITE(161891)); if (t248701.none()) goto L248698; ({ const Value t248702[] = {Value(true)}; call(t248701, t248700, t248702, uint32_t(1)); }); }); L248698: t248699; });
(void)({ const Value t248703[] = {TX(14310), get(self, NM(1969), SITE(161893))}; call(global(NM(2354), SITE(161892)), undefined, t248703, uint32_t(2)); });
(void)({ const Value t248704[] = {TX(14311), get(self, NM(3835), SITE(161895))}; call(global(NM(2354), SITE(161894)), undefined, t248704, uint32_t(2)); });
(void)({ const Value t248705 = TX(2415); set(self, NM(520), t248705, SITE(161896)); t248705; });
(void)(co_await Wait{({ const Value t248706[] = {Value(function(w17481, "", 1, {}, 2))}; construct(global(NM(2950), SITE(161897)), t248706, uint32_t(1)); })});
if ((equal(get(self, NM(553), SITE(161898)), null) && !truthy(get(self, NM(122), SITE(161899))))) {
(void)({ const Value t248707 = TX(203); set(self, NM(520), t248707, SITE(161900)); t248707; });
}
}
}
co_return get(self, NM(520), SITE(161901));
}
Value w17480(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g17480(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// cap2 151536
Value w17554(const Call& c) { (void)c;     Value t_99121 = c[0]; 
return ({ Value t249381 = ({ const Value t249378 = element(t_99121, 0.0); invoke(t249378, NM(1564), SITE(162448), nullptr, uint32_t(0)); }); add(t249381, ({ const Value t249379 = t_99121; ({ const Value t249380[] = {Value(1.0)}; invoke(t249379, NM(211), SITE(162449), t249380, uint32_t(1)); }); })); });
}
// ask 152310
Value w17780(const Call& c) { (void)c;     Value x_99341 = c[0]; 
Value e_99342 = get(get(get(x_99341, NM(77), SITE(162739)), NM(1984), SITE(162740)), NM(75), SITE(162741));
return ((equal(e_99342, TX(2964)) || equal(e_99342, TX(2965))) ? listed({TX(2), listed({listed({TX(2957), TX(15259), TX(15260)}), listed({TX(2482), TX(14654), TX(15261)})})}) : listed({TX(15262), listed({listed({TX(8546), TX(2788), TX(15263)}), listed({TX(4726), TX(15264), TX(15265)})})}));
}
// with 152335
Value w17790(const Call& c) { (void)c;      
return made(SHAPE(2452), {TX(15292)});
}
// function 152433
Value w17830(const Call& c) { (void)c;     Value x_99382 = c[0]; 
return Value(equal(get(x_99382, NM(1337), SITE(162819)), Value(1.0)));
}
// function 152824
Value w17874(const Call& c) { Globals& G = *now_; (void)c;   const Value i_99465 = c.fn->held_()[0];  Value f3_99466 = c[0]; 
return Value((((!equal(f3_99466, TX(3218)) && !truthy(({ const Value t249673 = ({ const Value t249672 = get(element(G.FAULTS_4637, f3_99466), NM(950), SITE(162867)); truthy(t249672) ? t249672 : Value(array()); }); ({ const Value t249674[] = {({ const Value t249675[] = {i_99465, f3_99466}; call(G.whose_4638, undefined, t249675, uint32_t(2)); })}; invoke(t249673, NM(277), SITE(162868), t249674, uint32_t(1)); }); }))) && !truthy(({ const Value t249679 = get(element(G.FAULTS_4637, f3_99466), NM(295), SITE(162869)); !truthy(t249679) ? t249679 : Value(!truthy(({ const Value t249676 = get(element(G.FAULTS_4637, f3_99466), NM(295), SITE(162870)); ({ const Value t249677[] = {({ const Value t249678[] = {i_99465, f3_99466}; call(G.whose_4638, undefined, t249678, uint32_t(2)); })}; invoke(t249676, NM(277), SITE(162871), t249677, uint32_t(1)); }); }))); }))) && !(equal(get(element(G.FAULTS_4637, f3_99466), NM(1786), SITE(162872)), TX(2752)) && !truthy(get(element(G.CARS4_4615, i_99465), NM(1918), SITE(162873))))));
}
// function 152964
Value w17895(const Call& c) { (void)c;   const Value f3_99499 = c.fn->held_()[0];  Value x_99500 = c[0]; 
return Value(equal(get(x_99500, NM(181), SITE(162906)), f3_99499));
}
// feelAt 153166
Value w17956(const Call& c) { Globals& G = *now_; (void)c;     Value car3_99629 = c[0]; 
return ({ const Value t249965 = G.FEEL_4735; ({ const Value t249966[] = {Value(function(w17957, "", 1, {car3_99629}, 2))}; invoke(t249965, NM(3879), SITE(163070), t249966, uint32_t(1)); }); });
}
// text 153603
Value w18040(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99740 = c[0]; 
Value c2_99741 = ({ const Value t250174 = get(s2_99740, NM(1391), SITE(163236)); ({ const Value t250175[] = {Value(function(w18041, "", 1, {s2_99740}, 2))}; invoke(t250174, NM(355), SITE(163237), t250175, uint32_t(1)); }); });
return glue({TX(15397), ({ const Value t250176[] = {get(c2_99741, NM(110), SITE(163238))}; call(G.ours2_4624, undefined, t250176, uint32_t(1)); }), TX(15398), ({ const Value t250177[] = {({ const Value t250178[] = {Value(f4985(c2_99741))}; call(G.round52_4605, undefined, t250178, uint32_t(1)); })}; call(G.money_4604, undefined, t250177, uint32_t(1)); }), TX(15399)});
}
// text 153615
Value w18073(const Call& c) { (void)c;      
return TX(15418);
}
// function 155594
Value w18259(const Call& c) { (void)c;     Value c2_100192 = c[0]; 
return get(c2_100192, NM(110), SITE(164412));
}
// function 155804
Value w18360(const Call& c) { (void)c;   const Value now5_100400 = c.fn->held_()[0];  Value h4_100402 = c[0]; 
return Value(!equal(h4_100402, now5_100400));
}
// function 155874
Value w18409(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_100484 = c.fn->held_()[0];  Value c2_100486 = c[0]; 
return Value(f4985(({ const Value t253086[] = {s2_100484, c2_100486}; call(G.asLeft_4867, undefined, t253086, uint32_t(2)); })));
}
// rng2 156535
Value w18505(const Call& c) { (void)c;     Box* s2_100705 = box(c[0]); 
return Value(function(w18506, "", 0, {Value(reinterpret_cast<uint64_t>(s2_100705), 0)}, 2));
}
// function 156801
Value w18511(const Call& c) { (void)c;     Value p2_100712 = c[0]; 
(void)({ const Value t253715 = p2_100712; ({ const Value t253716[] = {Value((-0.37)), Value((-0.28)), Value(function(w18512, "", 1, {}, 2))}; invoke(t253715, NM(431), SITE(166674), t253716, uint32_t(3)); }); });
(void)({ const Value t253717 = p2_100712; ({ const Value t253718[] = {Value(0.0), Value(0.0), Value(0.012), TX(1685)}; invoke(t253717, NM(112), SITE(166675), t253718, uint32_t(4)); }); });
return undefined;
}
// function 157321
Value w18585(const Call& c) { (void)c;   const Value c2_100935 = c.fn->held_()[0];  Value p_100936 = c[0]; 
(void)({ const Value t254297 = p_100936; ({ const Value t254298[] = {Value(0.165), Value(0.1), Value(0.09), Value(0.035), (equal(get(get(c2_100935, NM(77), SITE(167242)), NM(2332), SITE(167243)), Value(false)) ? TX(16241) : TX(16242)), Value(0.0)}; invoke(t254297, NM(126), SITE(167244), t254298, uint32_t(6)); }); });
(void)({ const Value t254299 = p_100936; ({ const Value t254300[] = {listed({listed({Value((0.18 + (0.06 * (0.5 + (0.5 * std::sin((std::floor((num(get(c2_100935, NM(122), SITE(167245))) / 13.0)) * 2.4))))))), Value(0.1)}), listed({Value((0.18 + (0.06 * (0.5 + (0.5 * std::sin((std::floor((num(get(c2_100935, NM(122), SITE(167246))) / 13.0)) * 2.4))))))), Value(0.135)})}), TX(3909), Value(0.006)}; invoke(t254299, NM(183), SITE(167247), t254300, uint32_t(3)); }); });
if (!equal(get(get(c2_100935, NM(77), SITE(167248)), NM(2332), SITE(167249)), Value(false))) {
{
double f3_100937 = Jmod((num(get(c2_100935, NM(122), SITE(167250))) * 0.7), 1.0);
(void)({ const Value t254301 = p_100936; ({ const Value t254302[] = {Value(0.09), Value(0.09), Value((0.1 + (f3_100937 * 0.1))), Value(0.5), Value(1.3), glue({TX(16243), Value((0.5 * (1.0 - f3_100937))), TX(21)}), Value(0.008)}; invoke(t254301, NM(175), SITE(167251), t254302, uint32_t(7)); }); });
}
}
return undefined;
}
// star 157520
Value w18650(const Call& c) { Globals& G = *now_; (void)c;      
return G.star2_4973;
}
// function 158628
Value w18793(const Call& c) { Globals& G = *now_; (void)c;     Value c2_101407 = c[0]; 
const Value t255427 = c2_101407; needObject(t255427); Value P14_101408 = get(t255427, NM(633), SITE(168091)); double x_101409 = (num(get(P14_101408, NM(2156), SITE(168092))) - 0.5); Value w_101410 = ({ const Value t255428[] = {TX(2885), get(P14_101408, NM(447), SITE(168093))}; construct(G.Way2_4929, t255428, uint32_t(2)); });
(void)({ const Value t255431 = ({ const Value t255429 = w_101410; ({ const Value t255430[] = {Value(x_101409), Value(1.05)}; invoke(t255429, NM(918), SITE(168094), t255430, uint32_t(2)); }); }); ({ const Value t255432[] = {Value(1.0)}; invoke(t255431, NM(644), SITE(168095), t255432, uint32_t(1)); }); });
Value t0_101411 = get(w_101410, NM(122), SITE(168096));
(void)({ const Value t255443 = ({ const Value t255441 = ({ const Value t255439 = ({ const Value t255437 = ({ const Value t255435 = ({ const Value t255433 = w_101410; ({ const Value t255434[] = {TX(790), Value(1.6), made(SHAPE(883), {made(SHAPE(2582), {listed({Value(0.16), Value(0.5)}), Value((-0.5))})})}; invoke(t255433, NM(922), SITE(168097), t255434, uint32_t(3)); }); }); ({ const Value t255436[] = {TX(1147), Value(0.5)}; invoke(t255435, NM(922), SITE(168098), t255436, uint32_t(2)); }); }); ({ const Value t255438[] = {TX(662), Value(1.6)}; invoke(t255437, NM(922), SITE(168099), t255438, uint32_t(2)); }); }); ({ const Value t255440[] = {TX(762), Value(1.8), made(SHAPE(883), {made(SHAPE(907), {Value((-0.4))})})}; invoke(t255439, NM(922), SITE(168100), t255440, uint32_t(3)); }); }); ({ const Value t255442[] = {get(P14_101408, NM(447), SITE(168101)), Value(1.05)}; invoke(t255441, NM(918), SITE(168102), t255442, uint32_t(2)); }); }); invoke(t255443, NM(75), SITE(168103), nullptr, uint32_t(0)); });
return made(SHAPE(2579), {get(w_101410, NM(122), SITE(168104)), listed({listed({add(t0_101411, Value(1.1)), TX(2885), TX(16380)})}), listed({listed({add(t0_101411, Value(1.6)), TX(4404), Value(0.0), Value(0.8), add(t0_101411, Value(3.2))})}), Value(function(w18794, "at", 1, {w_101410, t0_101411, Value(x_101409)}, 2))});
}
// mixc15 158767
Value w18866(const Call& c) { (void)c;     Value a2_101467 = c[0]; Value b_101468 = c[1]; Value u_101469 = c[2]; 
return ({ const Value t255628 = a2_101467; ({ const Value t255629[] = {Value(function(w18867, "", 2, {b_101468, u_101469}, 2))}; invoke(t255628, NM(16), SITE(168234), t255629, uint32_t(1)); }); });
}
// function 159918
Value w18963(const Call& c) { (void)c;     Value c2_101733 = c[0]; 
return ({ const Value t256398 = c2_101733; ({ const Value t256399[] = {TX(4187), Value(function(w18964, "", 1, {c2_101733}, 2))}; invoke(t256398, NM(2212), SITE(168790), t256399, uint32_t(2)); }); });
}
// hired 160091
Value w18992(const Call& c) { Globals& G = *now_; (void)c;     Value a2_101794 = c[0]; Value H6_101795 = c[1]; 
return (truthy(({ const Value t256563[] = {H6_101795, TX(2155)}; call(G.has8_5052, undefined, t256563, uint32_t(2)); })) ? a2_101794 : ({ Obj* t256562 = object(2); copyInto(t256562, a2_101794); t256562->put(NM(53), Value(function(w18993, "at", 1, {a2_101794}, 2))); Value{t256562}; }));
}
// at 160181
Value w19016(const Call& c) { Globals& G = *now_; (void)c;   const Value t0_101859 = c.fn->held_()[0]; const Value w_101857 = c.fn->held_()[1]; const Value P14_101856 = c.fn->held_()[2];  Value t_101860 = c[0]; 
Value u_101861 = ({ const Value t256769[] = {Value(((num(t_101860) - num(t0_101859)) / 1.6))}; call(G.clamp37_5035, undefined, t256769, uint32_t(1)); }); double v_101862 = (num(t_101860) - num(t0_101859));
return made(SHAPE(2589), {({ const Value t256770 = w_101857; ({ const Value t256771[] = {t_101860}; invoke(t256770, NM(53), SITE(169099), t256771, uint32_t(1)); }); }), (truthy(({ const Value t256772[] = {t_101860, t0_101859, add(t0_101859, Value(2.2))}; call(G.on5_5041, undefined, t256772, uint32_t(3)); })) ? listed({Value(function(w19017, "", 1, {P14_101856, u_101861, Value(v_101862)}, 2))}) : Value(array()))});
}
// function 160221
Value w19030(const Call& c) { Globals& G = *now_; (void)c;     Value c2_101896 = c[0]; 
const Value t256903 = c2_101896; needObject(t256903); Value P14_101897 = get(t256903, NM(633), SITE(169183)); Value w_101898 = ({ const Value t256904[] = {TX(2880), get(P14_101897, NM(447), SITE(169184))}; construct(G.Way2_4929, t256904, uint32_t(2)); });
(void)({ const Value t256915 = ({ const Value t256913 = ({ const Value t256911 = ({ const Value t256909 = ({ const Value t256907 = ({ const Value t256905 = w_101898; ({ const Value t256906[] = {Value(1.0)}; invoke(t256905, NM(644), SITE(169185), t256906, uint32_t(1)); }); }); ({ const Value t256908[] = {TX(730), Value(3.0)}; invoke(t256907, NM(922), SITE(169186), t256908, uint32_t(2)); }); }); ({ const Value t256910[] = {TX(1217), Value(3.0)}; invoke(t256909, NM(922), SITE(169187), t256910, uint32_t(2)); }); }); ({ const Value t256912[] = {TX(950), Value(1.6)}; invoke(t256911, NM(922), SITE(169188), t256912, uint32_t(2)); }); }); ({ const Value t256914[] = {TX(1054), Value(2.6)}; invoke(t256913, NM(922), SITE(169189), t256914, uint32_t(2)); }); }); invoke(t256915, NM(75), SITE(169190), nullptr, uint32_t(0)); });
return made(SHAPE(2579), {get(w_101898, NM(122), SITE(169191)), Value(array()), Value(array()), Value(function(w19031, "at", 1, {w_101898}, 2))});
}
// function 160234
Value w19035(const Call& c) { (void)c;     Value c2_101906 = c[0]; 
return Value((less(get(c2_101906, NM(102), SITE(169198)), Value(1.0), 3) && less(get(c2_101906, NM(102), SITE(169199)), Value(4.0), 0)));
}
// function 160237
Value w19038(const Call& c) { (void)c;      
return Value(1.0);
}
// function 160691
Value w19101(const Call& c) { (void)c;     Value c2_102083 = c[0]; 
{ double n3_102084 = 0.0;
for (; (n3_102084 < 4.0); (n3_102084 = (n3_102084 + 1.0))) {
{
double a2_102085 = (num(({ Value t257450 = get(get(c2_102083, NM(633), SITE(169507)), NM(12), SITE(169508)); add(t257450, Value(({ double t257449 = ({ double t257447 = (num(get(c2_102083, NM(122), SITE(169509))) * 0.12); (t257447 + (n3_102084 * 2.3)); }); Jmod(t257449, (({ Value t257448 = get(get(c2_102083, NM(633), SITE(169510)), NM(300), SITE(169511)); (num(t257448) - num(get(get(c2_102083, NM(633), SITE(169512)), NM(12), SITE(169513)))); }) + 2.0)); }))); })) - 1.0);
(void)({ const Value t257451 = get(c2_102083, NM(221), SITE(169514)); ({ const Value t257452[] = {({ const Value t257453 = c2_102083; ({ const Value t257454[] = {Value(a2_102085)}; invoke(t257453, NM(83), SITE(169515), t257454, uint32_t(1)); }); }), Value(({ Value t257455 = get(get(c2_102083, NM(2206), SITE(169516)), NM(8), SITE(169517)); (num(t257455) - (0.25 * num(get(get(c2_102083, NM(2206), SITE(169518)), NM(135), SITE(169519))))); })), Value(function(w19102, "", 1, {}, 2))}; invoke(t257451, NM(53), SITE(169520), t257452, uint32_t(3)); }); });
}
} }
return undefined;
}
// play 160794
Value w19133(const Call& c) { (void)c;   const Value d_102177 = c.fn->held_()[0];  Value c2_102178 = c[0]; 
return f5600(c2_102178, d_102177);
}
// function 162576
Value w19303(const Call& c) { Globals& G = *now_; (void)c;     Value c2_102639 = c[0]; 
const Value t258637 = c2_102639; needObject(t258637); Value P14_102640 = get(t258637, NM(633), SITE(170347)); Value x_102641 = add(get(get(get(P14_102640, NM(53), SITE(170348)), NM(632), SITE(170349)), NM(7), SITE(170350)), Value(0.5)); Value w_102642 = ({ const Value t258638[] = {TX(2886), get(P14_102640, NM(447), SITE(170351)), made(SHAPE(891), {made(SHAPE(474), {Value(1.0)})})}; construct(G.Way2_4929, t258638, uint32_t(3)); });
(void)({ const Value t258641 = ({ const Value t258639 = w_102642; ({ const Value t258640[] = {add(x_102641, Value(0.4)), Value(1.15), made(SHAPE(104), {TX(3035)})}; invoke(t258639, NM(918), SITE(170352), t258640, uint32_t(3)); }); }); ({ const Value t258642[] = {Value((-1.0))}; invoke(t258641, NM(644), SITE(170353), t258642, uint32_t(1)); }); });
Value t0_102643 = get(w_102642, NM(122), SITE(170354)); Value SHUT2_102644 = add(t0_102643, Value(1.9));
(void)({ const Value t258649 = ({ const Value t258647 = ({ const Value t258645 = ({ const Value t258643 = w_102642; ({ const Value t258644[] = {TX(788), Value(2.6)}; invoke(t258643, NM(922), SITE(170355), t258644, uint32_t(2)); }); }); ({ const Value t258646[] = {TX(686), Value(1.4)}; invoke(t258645, NM(922), SITE(170356), t258646, uint32_t(2)); }); }); ({ const Value t258648[] = {get(P14_102640, NM(447), SITE(170357)), Value(1.15)}; invoke(t258647, NM(918), SITE(170358), t258648, uint32_t(2)); }); }); invoke(t258649, NM(75), SITE(170359), nullptr, uint32_t(0)); });
return made(SHAPE(2579), {get(w_102642, NM(122), SITE(170360)), Value(array()), listed({listed({SHUT2_102644, TX(151), Value(0.0), Value(0.2)})}), Value(function(w19304, "at", 1, {w_102642, SHUT2_102644, t0_102643, x_102641}, 2))});
}
// function 162791
Value w19354(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value want_102724 = c.fn->held_()[0]; const Value d_102723 = c.fn->held_()[1];  Value f3_102727 = c[0]; Value k_102728 = c[1]; 
return (truthy(({ const Value t258841 = ({ const Value t258838 = want_102724; !truthy(t258838) ? t258838 : get(d_102723, NM(909), SITE(170533)); }); !truthy(t258841) ? t258841 : Value(!truthy(({ const Value t258839 = want_102724; ({ const Value t258840[] = {element(get(d_102723, NM(909), SITE(170534)), k_102728)}; invoke(t258839, NM(277), SITE(170535), t258840, uint32_t(1)); }); }))); })) ? Value(0.0) : ({ const Value t258836 = self; ({ const Value t258837[] = {k_102728}; invoke(t258836, NM(1786), SITE(170532), t258837, uint32_t(1)); }); }));
}
// function 162824
Value w19360(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value id_102740 = c.fn->held_()[0];  Value k_102743 = c[0]; 
return ({ const Value t258881 = ({ const Value t258879 = self; ({ const Value t258880[] = {k_102743}; invoke(t258879, NM(57), SITE(170561), t258880, uint32_t(1)); }); }); !truthy(t258881) ? t258881 : Value(!equal(k_102743, element(get(self, NM(1271), SITE(170562)), id_102740))); });
}
// constructor 163068
Value w19376(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value station5_102802 = c[0]; Value t259073 = c[1]; if (t259073.undef()) t259073 = TX(16719); Value folder_102803 = t259073; 
(void)({ const Value t259074 = station5_102802; set(self, NM(121), t259074, SITE(170729)); t259074; });
(void)({ const Value t259075 = folder_102803; set(self, NM(3965), t259075, SITE(170730)); t259075; });
(void)({ const Value t259076 = null; set(self, NM(3966), t259076, SITE(170731)); t259076; });
(void)({ const Value t259077 = construct(global(NM(396), SITE(170732)), nullptr, uint32_t(0)); set(self, NM(3967), t259077, SITE(170733)); t259077; });
(void)({ const Value t259078 = construct(global(NM(454), SITE(170734)), nullptr, uint32_t(0)); set(self, NM(1358), t259078, SITE(170735)); t259078; });
(void)({ const Value t259079 = Value(object()); set(self, NM(1444), t259079, SITE(170736)); t259079; });
(void)({ const Value t259080 = TX(2884); set(self, NM(419), t259080, SITE(170737)); t259080; });
(void)({ const Value t259081 = Value(object()); set(self, NM(1271), t259081, SITE(170738)); t259081; });
(void)({ const Value t259082 = construct(global(NM(454), SITE(170739)), nullptr, uint32_t(0)); set(self, NM(524), t259082, SITE(170740)); t259082; });
(void)({ const Value t259083 = Value(array()); set(self, NM(2024), t259083, SITE(170741)); t259083; });
(void)({ const double t259084 = 0.0; set(self, NM(926), Value(t259084), SITE(170742)); t259084; });
(void)({ const double t259085 = 0.0; set(self, NM(1559), Value(t259085), SITE(170743)); t259085; });
(void)({ const Value t259086 = get(global(NM(14), SITE(170744)), NM(1270), SITE(170745)); set(self, NM(1269), t259086, SITE(170746)); t259086; });
(void)({ Value t259088; t259088 = ({ const Value t259089 = get(global(NM(1111), SITE(170747)), NM(5), SITE(170748)); if (t259089.none()) goto L259087; const Value t259090 = get(t259089, NM(2354), SITE(170749)); if (t259090.none()) goto L259087; ({ const Value t259091[] = {TX(6434), Value(function(w19377, "", 0, {self}, 2))}; call(t259090, t259089, t259091, uint32_t(2)); }); }); L259087: t259088; });
return self;
}
// function 163215
Value w19405(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value n4_102892 = c[0]; 
return ({ const Value t259330 = get(self, NM(3967), SITE(170939)); ({ const Value t259331[] = {n4_102892}; invoke(t259330, NM(57), SITE(170940), t259331, uint32_t(1)); }); });
}
// hold 163341
Value w19412(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_102917 = c[0]; Value on13_102918 = c[1]; Value t259472 = c[2]; if (t259472.undef()) t259472 = Value(0.5); Value at14_102919 = t259472; 
Value h4_102920 = element(get(self, NM(1444), SITE(171118)), k_102917);
if (truthy(({ const Value t259477 = on13_102918; !truthy(t259477) ? t259477 : Value(!truthy(({ const Value t259476 = ({ const Value t259473 = h4_102920; !truthy(t259473) ? t259473 : Value(!truthy(get(h4_102920, NM(928), SITE(171119)))); }); !truthy(t259476) ? t259476 : ({ const Value t259474 = get(self, NM(1358), SITE(171120)); ({ const Value t259475[] = {h4_102920}; invoke(t259474, NM(57), SITE(171121), t259475, uint32_t(1)); }); }); }))); }))) {
{
Value v_102921 = ({ const Value t259478 = self; ({ const Value t259479[] = {k_102917, Value(0.0), at14_102919}; invoke(t259478, NM(890), SITE(171122), t259479, uint32_t(3)); }); });
if (truthy(v_102921)) {
{
(void)({ const double t259480 = 1.0; set(get(v_102921, NM(112), SITE(171123)), NM(1379), Value(t259480), SITE(171124)); t259480; });
(void)({ const Value t259481 = v_102921; put(get(self, NM(1444), SITE(171125)), k_102917, t259481); t259481; });
}
}
}
} else {
if (truthy(({ const bool t259482 = !truthy(on13_102918); !t259482 ? Value(t259482) : h4_102920; }))) {
{
(void)eraseAt(get(self, NM(1444), SITE(171126)), k_102917);
if (truthy(({ const Value t259483 = get(self, NM(1358), SITE(171127)); ({ const Value t259484[] = {h4_102920}; invoke(t259483, NM(57), SITE(171128), t259484, uint32_t(1)); }); }))) {
{
(void)({ const Value t259485 = self; ({ const Value t259486[] = {h4_102920, Value(0.05)}; invoke(t259485, NM(913), SITE(171129), t259486, uint32_t(2)); }); });
if (equal(on13_102918, null)) {
return undefined;
}
(void)({ const Value t259487 = self; ({ const Value t259488[] = {add(k_102917, TX(3235)), Value(0.0), at14_102919}; invoke(t259487, NM(890), SITE(171130), t259488, uint32_t(3)); }); });
(void)({ const Value t259489 = self; ({ const Value t259490[] = {TX(1132), Value((-2.0)), at14_102919, Value(function(w19413, "", 0, {}, 2))}; invoke(t259489, NM(890), SITE(171131), t259490, uint32_t(4)); }); });
}
}
}
}
}
return undefined;
}
// function 164099
Value w19550(const Call& c) { (void)c;   const Value next3_103300 = c.fn->held_()[0];  Value c3_103311 = c[0]; 
return Value((!truthy(get(c3_103311, NM(1952), SITE(172605))) && !truthy(({ const Value t260958 = get(next3_103300, NM(1391), SITE(172606)); ({ const Value t260959[] = {Value(function(w19551, "", 1, {c3_103311}, 2))}; invoke(t260958, NM(55), SITE(172607), t260959, uint32_t(1)); }); }))));
}
// function 164363
Value w19601(const Call& c) { (void)c;   const Value t_103427 = c.fn->held_()[0]; const Value kick_103428 = c.fn->held_()[1];  Value p2_103447 = c[0]; 
double s2_103448 = (0.03 * std::sin((num(t_103427) * 2.4)));
(void)({ const Value t261260 = p2_103447; ({ const Value t261261[] = {Value(0.12), Value(0.13), Value(0.13), Value(0.0), TX(210), Value(0.022)}; invoke(t261260, NM(112), SITE(172880), t261261, uint32_t(6)); }); });
(void)({ const Value t261262 = p2_103447; ({ const Value t261263[] = {Value(0.52), Value(0.13), Value(0.13), Value(0.0), TX(210), Value(0.022)}; invoke(t261262, NM(112), SITE(172881), t261263, uint32_t(6)); }); });
(void)({ const Value t261264 = p2_103447; ({ const Value t261265[] = {Value(s2_103448), Value(0.3), Value(function(w19602, "", 1, {t_103427, kick_103428}, 2))}; invoke(t261264, NM(431), SITE(172882), t261265, uint32_t(3)); }); });
return undefined;
}
// function 165462
Value w19764(const Call& c) { Globals& G = *now_; (void)c;   const double g_104008 = num(c.fn->held_()[0]); const Value q2_104005 = c.fn->held_()[1];  Value p2_104009 = c[0]; 
(void)({ const Value t262543 = p2_104009; ({ const Value t262544[] = {listed({listed({Value((-0.34)), Value(0.0)}), listed({Value(0.34), Value(0.0)}), listed({Value(0.3), Value(0.26)}), listed({Value((-0.3)), Value(0.26)})}), glue({TX(2404), Value(double(i32((236.0 * g_104008)) | i32(0.0))), TX(1), Value(double(i32((206.0 * g_104008)) | i32(0.0))), TX(1), Value(double(i32((96.0 * g_104008)) | i32(0.0))), TX(21)}), G.INK16_5284, Value(0.012)}; invoke(t262543, NM(221), SITE(173671), t262544, uint32_t(4)); }); });
(void)({ const Value t262545 = p2_104009; ({ const Value t262546[] = {get(q2_104005, NM(477), SITE(173672)), Value(0.0), Value(0.06), Value(0.2), glue({TX(2404), Value(double(i32((90.0 * g_104008)) | i32(0.0))), TX(1), Value(double(i32((26.0 * g_104008)) | i32(0.0))), TX(1), Value(double(i32((18.0 * g_104008)) | i32(0.0))), TX(21)})}; invoke(t262545, NM(122), SITE(173673), t262546, uint32_t(5)); }); });
return undefined;
}
// P14 166579
Value w19900(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value v_104631 = c[0]; 
return ({ const Value t264264 = self; ({ Arr* t264265 = array(2); t264265->push(Value(2.0)); spread(t264265, v_104631); const Value t264265r = invoke(t264264, NM(826), SITE(175092), t264265->a, uint32_t(t264265->n)); keep(t264265); t264265r; }); });
}
// function 166624
Value w19904(const Call& c) { (void)c;     Value k_104640 = c[0]; 
return listed({k_104640, listed({TX(17159), TX(17160)})});
}
// bill 167019
Value w19958(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_104806 = c[0]; Value n3_104807 = c[1]; 
Value c2_104808 = ({ Value t264773 = listed({listed({TX(17126), TX(17127)}), listed({TX(17220), TX(17221)}), listed({TX(17222), TX(17223)})}); element(t264773, Jmod(num(n3_104807), 3.0)); });
(void)({ const Value t264774 = p_104806; ({ const Value t264775[] = {Value((-0.033)), Value((-0.156)), Value(0.066), Value(0.156), ({ const Value t264776 = p_104806; ({ const Value t264777[] = {Value((-0.033)), Value(0.0), Value(0.033), Value(0.0), listed({Value(0.0), element(c2_104808, 1.0)}), listed({Value(0.5), element(c2_104808, 0.0)}), listed({Value(1.0), element(c2_104808, 1.0)})}; invoke(t264776, NM(236), SITE(175492), t264777, uint32_t(7)); }); }), TX(17224), Value(0.001), Value(0.0014)}; invoke(t264774, NM(126), SITE(175493), t264775, uint32_t(8)); }); });
(void)({ const Value t264778 = p_104806; ({ const Value t264779[] = {Value((-0.027)), Value((-0.15)), Value(0.054), Value(0.144), Value(0.0), TX(17225), Value(0.002), Value(0.0012)}; invoke(t264778, NM(126), SITE(175494), t264779, uint32_t(8)); }); });
(void)({ const Value t264780 = p_104806; ({ const Value t264781[] = {TX(5154), Value(0.0), Value((-0.026)), Value(0.02), TX(17132)}; invoke(t264780, NM(122), SITE(175495), t264781, uint32_t(5)); }); });
(void)({ const Value t264782 = p_104806; ({ const Value t264783[] = {Value(0.0), Value((-0.074)), Value(0.017), TX(17129), TX(17128), Value(0.001)}; invoke(t264782, NM(112), SITE(175496), t264783, uint32_t(6)); }); });
return undefined;
}
// constructor 167158
Value w19973(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = c.fn; (void)HOMECLASS; Value app_104851 = c[0]; 
(void)({ const Value t264901[] = {app_104851, TX(17236), listed({TX(4520), TX(693), TX(4408), TX(4403), TX(984), TX(4629), TX(791), TX(4379)})}; superCall(self, c.fn, t264901, uint32_t(3), fresh); });
(void)({ const Value t264902 = get(self, NM(82), SITE(175592)); ({ const Value t264903[] = {TX(17039), TX(17237)}; invoke(t264902, NM(2356), SITE(175593), t264903, uint32_t(2)); }); });
return self;
}
// cup 167430
Value w20010(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_105046 = c[0]; Value a2_105047 = c[1]; Value b_105048 = c[2]; Value lit6_105049 = c[3]; 
(void)({ const Value t265366 = p_105046; ({ const Value t265367[] = {a2_105047, b_105048, Value(function(w20011, "", 1, {b_105048, lit6_105049, self}, 2))}; invoke(t265366, NM(431), SITE(175888), t265367, uint32_t(3)); }); });
return undefined;
}
// function 168304
Value w20143(const Call& c) { Globals& G = *now_; (void)c;     Value p2_105497 = c[0]; 
(void)({ const Value t266446 = p2_105497; ({ const Value t266447[] = {Value(0.03), Value(0.07), Value(0.4), Value(0.012)}; invoke(t266446, NM(315), SITE(176328), t266447, uint32_t(4)); }); });
(void)({ const Value t266448 = p2_105497; ({ const Value t266449[] = {Value(0.0), Value(0.0), Value(0.05), Value(0.016), TX(16544), G.INK20_5413, Value(0.003), Value(0.003)}; invoke(t266448, NM(126), SITE(176329), t266449, uint32_t(8)); }); });
(void)({ const Value t266450 = p2_105497; ({ const Value t266451[] = {Value(0.05), Value(0.0), Value(0.055), Value(0.016), TX(4117), G.INK20_5413, Value(0.003), Value(0.003)}; invoke(t266450, NM(126), SITE(176330), t266451, uint32_t(8)); }); });
(void)({ const Value t266452 = p2_105497; ({ const Value t266453[] = {Value(0.104), Value(0.001), Value(0.012), Value(0.014), TX(17405), Value(0.0)}; invoke(t266452, NM(126), SITE(176331), t266453, uint32_t(6)); }); });
{ double i_105498 = 0.0;
for (; (i_105498 < 5.0); (i_105498 = (i_105498 + 1.0))) {
(void)({ const Value t266455 = p2_105497; ({ const Value t266456[] = {Value((0.12 + (0.05 * num(({ const Value t266457[] = {Value(1.0), Value(i_105498)}; call(G.hash_226, undefined, t266457, uint32_t(2)); }))))), Value(((-0.01) + (0.02 * num(({ const Value t266458[] = {Value(2.0), Value(i_105498)}; call(G.hash_226, undefined, t266458, uint32_t(2)); }))))), Value(0.012), Value(0.005), TX(4112), Value(0.0)}; invoke(t266455, NM(126), SITE(176332), t266456, uint32_t(6)); }); });
} }
return undefined;
}
// pick5 168788
Value w20225(const Call& c) { (void)c;     Value d_105698 = c[0]; 
return (equal(get(d_105698, NM(135), SITE(176565)), TX(2763)) ? add(TX(2763), ({ const Value t267114 = get(d_105698, NM(80), SITE(176563)); truthy(t267114) ? t267114 : TX(204); })) : get(d_105698, NM(135), SITE(176564)));
}
// stars 169189
Value w20257(const Call& c) { Globals& G = *now_; (void)c;     Value p_105832 = c[0]; Value w_105833 = c[1]; Value h4_105834 = c[2]; Value y_105835 = c[3]; Value t267331 = c[4]; if (t267331.undef()) t267331 = Value(40.0); Value n3_105836 = t267331; 
{ double i_105837 = 0.0;
for (; less(Value(i_105837), n3_105836, 0); (i_105837 = (i_105837 + 1.0))) {
(void)({ const Value t267333 = p_105832; ({ const Value t267334[] = {Value((num(({ const Value t267335[] = {Value(7.0), Value(i_105837)}; call(G.hash_226, undefined, t267335, uint32_t(2)); })) * num(w_105833))), ({ const Value t267336[] = {y_105835, h4_105834, ({ const Value t267337[] = {Value(8.0), Value(i_105837)}; call(G.hash_226, undefined, t267337, uint32_t(2)); })}; call(G.mix39_5470, undefined, t267336, uint32_t(3)); }), Value(0.018), Value(0.018), glue({TX(17554), Value((0.3 + (0.5 * num(({ const Value t267338[] = {Value(9.0), Value(i_105837)}; call(G.hash_226, undefined, t267338, uint32_t(2)); }))))), TX(21)}), Value(0.0)}; invoke(t267333, NM(126), SITE(176751), t267334, uint32_t(6)); }); });
} }
return undefined;
}
// function 170139
Value w20429(const Call& c) { (void)c;     Value p2_106309 = c[0]; 
(void)({ const Value t268742 = p2_106309; ({ const Value t268743[] = {Value(0.0), Value(0.5), Value(0.5), Value(0.06)}; invoke(t268742, NM(315), SITE(177382), t268743, uint32_t(4)); }); });
(void)({ const Value t268744 = p2_106309; ({ const Value t268745[] = {Value((-0.34)), Value(0.0), Value(0.68), Value(0.42), TX(7085)}; invoke(t268744, NM(126), SITE(177383), t268745, uint32_t(5)); }); });
for (Walk t268746(listed({Value(0.14), Value(0.28)})); t268746.next();) { Value y_106310 = t268746.now();
(void)({ const Value t268747 = p2_106309; ({ const Value t268748[] = {listed({listed({Value((-0.34)), y_106310}), listed({Value(0.34), y_106310})}), TX(17800), Value(0.012)}; invoke(t268747, NM(183), SITE(177384), t268748, uint32_t(3)); }); });
}
(void)({ const Value t268749 = p2_106309; ({ const Value t268750[] = {TX(17801), Value(0.0), Value(0.16), Value(0.12), TX(6277)}; invoke(t268749, NM(122), SITE(177385), t268750, uint32_t(5)); }); });
return undefined;
}
// MUG 170498
Value w20480(const Call& c) { (void)c;     Value p_106461 = c[0]; Value a2_106462 = c[1]; Value b_106463 = c[2]; Value c2_106464 = c[3]; Value t269145 = c[4]; if (t269145.undef()) t269145 = Value(1.0); Value s2_106465 = t269145; 
return ({ const Value t269146 = p_106461; ({ const Value t269147[] = {a2_106462, b_106463, Value(function(w20481, "", 1, {c2_106464}, 2)), Value(0.0), s2_106465}; invoke(t269146, NM(431), SITE(177570), t269147, uint32_t(5)); }); });
}
// what 170743
Value w20535(const Call& c) { (void)c;     Value p2_106637 = c[0]; Value h4_106638 = c[1]; 
return ({ const Value t269591 = p2_106637; ({ const Value t269592[] = {add(element(h4_106638, 0.0), Value(0.1)), Value((num(element(h4_106638, 1.0)) - 0.09)), Value(function(w20536, "", 1, {}, 2))}; invoke(t269591, NM(431), SITE(177776), t269592, uint32_t(3)); }); });
}
// function 171236
Value w20644(const Call& c) { Globals& G = *now_; (void)c;     Value p_106973 = c[0]; Value w_106974 = c[1]; Value h4_106975 = c[2]; 
(void)({ const Value t270352[] = {p_106973, w_106974, h4_106975, made(SHAPE(2857), {Value(0.5), Value(0.12)})}; call(G.FAR13_5519, undefined, t270352, uint32_t(4)); });
return undefined;
}
// function 171681
Value w20711(const Call& c) { Globals& G = *now_; (void)c;     Value __107141 = c[0]; Value n3_107142 = c[1]; 
return glue({Value(Jround(({ Value t270996 = ({ const Value t270995[] = {n3_107142}; call(G.num4_5541, undefined, t270995, uint32_t(1)); }); (num(t270996) * num(element(get(get(G.U_21, NM(554), SITE(178779)), NM(899), SITE(178780)), 0.0))); }))), TX(18103)});
}
// function 171883
Value w20746(const Call& c) { (void)c;   const double id_107187 = num(c.fn->held_()[0]);  Value l_107189 = c[0]; 
return Value(equal(get(l_107189, NM(49), SITE(179055)), Value(id_107187)));
}
// facts 172196
Value w20801(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_107310 = c[0]; 
return glue({TX(18192), ({ const Value t271779 = ({ const Value t271777 = l_107310; ({ const Value t271778[] = {Value(function(w20802, "", 1, {}, 2))}; invoke(t271777, NM(16), SITE(179645), t271778, uint32_t(1)); }); }); ({ const Value t271780[] = {TX(2)}; invoke(t271779, NM(17), SITE(179646), t271780, uint32_t(1)); }); }), TX(2694)});
}
// constructor 172425
Value w20912(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t272618 = c[0]; if (t272618.undef()) t272618 = ({ const Value t272619[] = {({ 0.0; undefined; }), ({ 0.0; undefined; }), TX(18395)}; construct(G.ShopVoice_5193, t272619, uint32_t(3)); }); Value v_107549 = t272618; 
(void)({ const Value t272620 = v_107549; set(self, NM(167), t272620, SITE(180482)); t272620; });
(void)({ const Value t272621 = Value(function(w20913, "", 0, {}, 2)); set(self, NM(100), t272621, SITE(180483)); t272621; });
(void)({ const double t272622 = 0.0; set(self, NM(363), Value(t272622), SITE(180484)); t272622; });
(void)({ const Value t272623 = TX(2); set(self, NM(2039), t272623, SITE(180485)); t272623; });
return self;
}
// ended 173148
Value w20982(const Call& c) { Globals& G = *now_; (void)c;      
return Value(((equal(get(G.S36_5584, NM(322), SITE(180933)), TX(38)) && equal(get(G.S36_5584, NM(1019), SITE(180934)), TX(38))) && !!truthy(({ Value t273124; t273124 = ({ const Value t273125 = get(G.S36_5584, NM(336), SITE(180935)); if (t273125.none()) goto L273123; get(t273125, NM(329), SITE(180936)); }); L273123: t273124; }))));
}
// nosNow 173315
Value w20993(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t273230 = call(G.nosOn_5639, undefined, nullptr, uint32_t(0)); !truthy(t273230) ? t273230 : Value(less(get(G.S36_5584, NM(1866), SITE(181040)), Value(0.5), 1)); });
}
// horn2 173652
Value w21035(const Call& c) { Globals& G = *now_; (void)c;     Value v_107731 = c[0]; 
if (equal(v_107731, G.honking_5697)) {
return undefined;
}
Value none2_107732 = ({ const Value t273477 = v_107731; !truthy(t273477) ? t273477 : ({ Value t273473; t273473 = ({ const Value t273475 = ({ const Value t273474 = G.hornBook_5699; if (t273474.none()) goto L273472; get(t273474, NM(1391), SITE(181316)); }); if (t273475.none()) goto L273472; element(t273475, ({ const Value t273476[] = {get(G.S36_5584, NM(110), SITE(181317))}; call(G.bodyOf_89, undefined, t273476, uint32_t(1)); })); }); L273472: t273473; }); });
if (truthy(({ Value t273479; t273479 = ({ const Value t273480 = none2_107732; if (t273480.none()) goto L273478; get(t273480, NM(37), SITE(181318)); }); L273478: t273479; }))) {
(void)({ const Value t273481[] = {get(none2_107732, NM(37), SITE(181319)), TX(2), Value(2200.0)}; call(G.say3_6976, undefined, t273481, uint32_t(3)); });
}
(void)(G.honking_5697 = v_107731);
(void)({ const Value t273482 = G.host3_5565; ({ const Value t273483[] = {TX(2732), made(SHAPE(1052), {Value(75.0), Value(num(v_107731))})}; invoke(t273482, NM(2318), SITE(181320), t273483, uint32_t(2)); }); });
(void)({ Value t273485; t273485 = ({ const Value t273486 = G.tour_5829; if (t273486.none()) goto L273484; const Value t273487 = get(t273486, NM(787), SITE(181321)); if (t273487.none()) goto L273484; ({ const Value t273488[] = {v_107731}; call(t273487, t273486, t273488, uint32_t(1)); }); }); L273484: t273485; });
return undefined;
}
// function 174364
Value w21211(const Call& c) { Globals& G = *now_; (void)c;     Value k_107919 = c[0]; 
return Value(({ Value t274350 = element(get(G.tour_5829, NM(179), SITE(182137)), k_107919); equal(t274350, element(G.TOUR_4523, k_107919)); }));
}
// spec 174735
Value w21256(const Call& c) { Globals& G = *now_; (void)c;      
return get(G.S36_5584, NM(930), SITE(182439));
}
void endOf43() {}
extern const Place PLACES43[] = {{(const void*)w98, "leafwork.js:35 function"},
{(const void*)w113, "mould.js:23 function"},
{(const void*)f225, "germanydom.js:35 r"},
{(const void*)f252, "alpsview.js:176 gallery"}, {(const void*)w252, "alpsview.js:176 gallery"},
{(const void*)w350, "road.js:151 function"},
{(const void*)f351, "road.js:152 cut3"},
{(const void*)f483, "roadcars.js:105 dot3"},
{(const void*)f534, "figure.js:157 bone2"}, {(const void*)w534, "figure.js:157 bone2"},
{(const void*)w537, "figure.js:158 function"},
{(const void*)w630, "figure.js:214 spraygun"},
{(const void*)w693, "fauna.js:275 function"},
{(const void*)f695, "fauna.js:275 tint4"},
{(const void*)w864, "restplace.js:41 function"},
{(const void*)g1080, "stationlocal.js:160 function"}, {(const void*)w1080, "stationlocal.js:160 function"},
{(const void*)g1096, "stationwild.js:11 cuff"}, {(const void*)w1096, "stationwild.js:11 cuff"},
{(const void*)g1100, "stationwild.js:12 function"}, {(const void*)w1100, "stationwild.js:12 function"},
{(const void*)w1218, "stationwild.js:61 function"},
{(const void*)g1371, "stationmoonrest.js:46 function"}, {(const void*)w1371, "stationmoonrest.js:46 function"},
{(const void*)g1428, "stationmoon.js:27 function"}, {(const void*)w1428, "stationmoon.js:27 function"},
{(const void*)g1454, "stationmoon.js:34 function"}, {(const void*)w1454, "stationmoon.js:34 function"},
{(const void*)f1476, "stationway.js:42 beside2"},
{(const void*)w1480, "stationway.js:57 function"},
{(const void*)w1524, "carlines.js:79 function"},
{(const void*)w1574, "carart.js:1190 go4"},
{(const void*)w1615, "carart.js:1297 function"},
{(const void*)f1658, "carart.js:1390 f3"},
{(const void*)w1679, "carart.js:1436 function"},
{(const void*)f1685, "carart.js:1443 wheel5"}, {(const void*)w1685, "carart.js:1443 wheel5"},
{(const void*)f1786, "shopwrecks.js:94 plane"}, {(const void*)w1786, "shopwrecks.js:94 plane"},
{(const void*)w1818, "roadcut.js:48 function"},
{(const void*)f1819, "roadcut.js:50 heap5"},
{(const void*)f1966, "lightview.js:30 glint"},
{(const void*)f1995, "roadview.js:327 clod"},
{(const void*)f2091, "roadview.js:491 shade8"}, {(const void*)w2091, "roadview.js:491 shade8"},
{(const void*)f2110, "roadview.js:527 jag"},
{(const void*)w2244, "roadview.js:183 get"},
{(const void*)w2501, "nevadaland.js:126 r"},
{(const void*)w2520, "nevadaland.js:157 function"},
{(const void*)f2534, "nevadaland.js:173 suburbFronts"},
{(const void*)f2552, "nevadacanyon.js:54 parapet"},
{(const void*)w2637, "africaview.js:97 function"},
{(const void*)f2677, "stalls.js:43 sack2"},
{(const void*)w2693, "africamarket.js:67 function"},
{(const void*)f2748, "asiaview.js:147 r"},
{(const void*)w2755, "asiaview.js:155 function"},
{(const void*)f2822, "asiaplaces.js:122 rr2"}, {(const void*)w2822, "asiaplaces.js:122 rr2"},
{(const void*)w2879, "africaplaces.js:113 function"},
{(const void*)w2903, "floridaview.js:92 function"},
{(const void*)f2910, "floridaview.js:117 at14"},
{(const void*)f2964, "floridaplaces.js:83 either3"},
{(const void*)w2973, "floridaplaces.js:107 function"},
{(const void*)f3045, "mooncity.js:29 towers"},
{(const void*)w3296, "moonlockview.js:108 tone"},
{(const void*)f3323, "dreamview.js:16 suit"},
{(const void*)w3447, "japantokyo.js:95 function"},
{(const void*)w3493, "japantokyo.js:167 function"},
{(const void*)f3563, "japantowns.js:38 behindTown"},
{(const void*)f3684, "coarse.js:75 sh3"},
{(const void*)w3693, "steam.js:7 function"},
{(const void*)w3831, "sites.js:313 function"},
{(const void*)f3868, "mend.js:11 mend"},
{(const void*)f3900, "stop.js:18 verge5"},
{(const void*)f3990, "form3.js:153 n3"},
{(const void*)w3998, "form3.js:118 function"},
{(const void*)f4025, "form3.js:131 edge5"},
{(const void*)f4043, "form3.js:170 round13"},
{(const void*)w4078, "houses.js:23 body"},
{(const void*)w4094, "houses.js:36 sheet"},
{(const void*)w4128, "loose.js:34 function"},
{(const void*)f4300, "wetland.js:13 lev"},
{(const void*)w4312, "skin.js:9 seams"},
{(const void*)w4353, "skin.js:34 function"},
{(const void*)w4355, "skin.js:37 function"},
{(const void*)w4362, "solid.js:8 draw"},
{(const void*)w4388, "solid.js:23 function"},
{(const void*)f4417, "solid.js:53 lid7"},
{(const void*)w4559, "traffic.js:27 function"},
{(const void*)f4620, "traffic.js:683 PARTS"},
{(const void*)f4654, "moonview.js:37 moonPools"},
{(const void*)f4678, "rear.js:58 X"}, {(const void*)w4678, "rear.js:58 X"},
{(const void*)w4850, "builder.js:125 function"},
{(const void*)w4930, "story.js:524 standing2"},
{(const void*)w5030, "career.js:390 function"},
{(const void*)f5070, "career.js:533 clear2"},
{(const void*)w5085, "career.js:690 function"},
{(const void*)w5203, "career.js:931 function"},
{(const void*)w5387, "shopollie.js:70 function"},
{(const void*)w5424, "shopollie.js:141 at"},
{(const void*)w5435, "shopollie.js:171 at"},
{(const void*)w5556, "shopshed.js:17 function"},
{(const void*)w5603, "shopshed.js:164 at"},
{(const void*)w5682, "shopshed.js:259 view"},
{(const void*)w5690, "shopshed.js:263 function"},
{(const void*)w5697, "shopshed.js:269 view"},
{(const void*)f5781, "shopacts.js:44 service"}, {(const void*)w5781, "shopacts.js:44 service"},
{(const void*)f6091, "main.js:627 frame4"}, {(const void*)w6091, "main.js:627 frame4"},
{(const void*)w6116, "clocks.js:1 small"},
{(const void*)w6128, "units.js:25 back"},
{(const void*)w6208, "draw.js:188 function"},
{(const void*)w6238, "draw.js:250 function"},
{(const void*)w6296, "dials2.js:82 back"},
{(const void*)w6375, "dials2.js:308 max"},
{(const void*)w6441, "swaps.js:8 engineOf"},
{(const void*)w6543, "dials.js:164 num2"},
{(const void*)w6621, "dials.js:363 back"},
{(const void*)w6663, "dials.js:413 pos"},
{(const void*)w6679, "dials.js:427 cell"},
{(const void*)w6714, "dials.js:486 constructor"},
{(const void*)w6822, "clocks.js:208 function"},
{(const void*)w6825, "clocks.js:210 function"},
{(const void*)w6989, "motion.js:38 zero"},
{(const void*)w7017, "shelter.js:16 within"},
{(const void*)w7066, "many.js:26 function"},
{(const void*)w7085, "germanykit.js:44 kids"},
{(const void*)w7101, "form.js:41 fill"},
{(const void*)w7104, "form.js:42 clip"},
{(const void*)w7163, "germanyview.js:57 rowers"},
{(const void*)w7175, "germanyview.js:86 function"},
{(const void*)w7351, "alpsview.js:121 kid"},
{(const void*)w7354, "alpsview.js:124 chamois"},
{(const void*)w7464, "germanysights.js:131 interchange"},
{(const void*)w7503, "germanyland.js:26 fruit"},
{(const void*)w7530, "germanyland.js:60 has2"},
{(const void*)w7551, "germanyland.js:139 church2"},
{(const void*)w7562, "germanyland.js:166 dug"},
{(const void*)w7598, "germanylittles.js:7 umbrella"},
{(const void*)w7658, "germanylittles.js:111 breakdown"},
{(const void*)w7691, "road.js:7 function"},
{(const void*)w7803, "roadfast.js:63 function"},
{(const void*)w7815, "roadfast.js:77 function"},
{(const void*)w7856, "roadclose.js:91 constructor"},
{(const void*)w7892, "roadroom.js:25 meet"},
{(const void*)w8036, "massif.js:17 isMassif"},
{(const void*)w8122, "figure.js:92 selfie"},
{(const void*)w8243, "roadside.js:42 g"},
{(const void*)w8391, "roadstop.js:140 gap"},
{(const void*)w8399, "roadstop.js:169 function"},
{(const void*)g8510, "stationplays.js:87 function"}, {(const void*)w8510, "stationplays.js:87 function"},
{(const void*)w8518, "stationplays.js:92 function"},
{(const void*)w8534, "stationplays.js:101 function"},
{(const void*)w8616, "stationlife.js:76 q2"},
{(const void*)w8673, "stationlife.js:148 function"},
{(const void*)w8704, "stationlife.js:178 function"},
{(const void*)w8763, "stationlife.js:252 packet"},
{(const void*)w8793, "stationlife.js:262 bucket"},
{(const void*)w8865, "roadherd.js:29 step"},
{(const void*)w8955, "carart.js:1268 bezierCurveTo"},
{(const void*)w8971, "carart.js:1320 panes2"},
{(const void*)w9169, "roadage.js:130 skids"},
{(const void*)w9175, "roadage.js:139 earth"},
{(const void*)w9212, "cloudpaint.js:82 cas"},
{(const void*)w9284, "clouds.js:143 function"},
{(const void*)f9413, "wild.js:145 yAt"},
{(const void*)w9433, "weatherview.js:54 between"},
{(const void*)w9437, "weatherview.js:58 herd"},
{(const void*)w9473, "weatherview.js:143 sky_"},
{(const void*)w9674, "roaddust.js:51 pieces"},
{(const void*)w9891, "alpsvillage.js:18 function"},
{(const void*)w9893, "alpsvillage.js:19 lift"},
{(const void*)w9944, "alpsland.js:20 function"},
{(const void*)w9946, "alpsland.js:22 function"},
{(const void*)w10044, "alpslittles.js:64 passdogs"},
{(const void*)w10066, "alps.js:23 rock"},
{(const void*)w10070, "alps.js:45 function"},
{(const void*)w10340, "nevadaregions.js:31 species"},
{(const void*)w10385, "nevadasights.js:12 rooted"},
{(const void*)w10507, "nevadasights.js:153 function"},
{(const void*)w10614, "nevadalittles.js:119 sleddogs"},
{(const void*)w10649, "nevadalittles.js:158 prairiedogs"},
{(const void*)w10697, "nevadacity.js:51 function"},
{(const void*)w10705, "nevadacity.js:58 function"},
{(const void*)w10873, "africalittles.js:44 kudus"},
{(const void*)w10905, "africalittles.js:68 function"},
{(const void*)w10921, "africalittles.js:81 handcart"},
{(const void*)w11062, "stalls.js:23 function"},
{(const void*)w11155, "asiaview.js:21 sunSide2"},
{(const void*)w11206, "asiaview.js:207 waterfall"},
{(const void*)w11253, "asiaview.js:303 function"},
{(const void*)w11285, "asiaview.js:358 lookout"},
{(const void*)w11295, "asiaview.js:409 function"},
{(const void*)w11316, "asiaplaces.js:16 oilpalm"},
{(const void*)w11326, "asiaplaces.js:29 plain3"},
{(const void*)w11332, "asiaplaces.js:142 function"},
{(const void*)w11474, "africaplaces.js:148 rosehouses"},
{(const void*)w11503, "africaplaces.js:182 function"},
{(const void*)w11569, "africa.js:32 byCape"},
{(const void*)w11588, "africa.js:89 dry"},
{(const void*)w11593, "africa.js:111 dry"},
{(const void*)w11911, "floridaview.js:293 function"},
{(const void*)w11987, "floridaplaces.js:170 stonefort"},
{(const void*)w12109, "floridaplaces.js:300 S10"},
{(const void*)w12124, "floridacity.js:25 r"},
{(const void*)w12143, "florida.js:5 day15"},
{(const void*)w12213, "moonlock.js:20 lockAt"},
{(const void*)w12249, "moonplace.js:48 massifAt"},
{(const void*)w12386, "moontown.js:111 angler"},
{(const void*)w12436, "mooncity.js:92 lookOf5"},
{(const void*)w12522, "moonlockview.js:119 onto3"},
{(const void*)w12557, "moonsights.js:62 measures"},
{(const void*)w12618, "dreamview.js:107 function"},
{(const void*)w12646, "dreamview.js:145 bigflag"},
{(const void*)w12670, "dream.js:8 mare"},
{(const void*)w12870, "japanplaces.js:36 dam"},
{(const void*)w12884, "japanplaces.js:45 kiln"},
{(const void*)w13036, "japanlittles.js:117 surfers"},
{(const void*)w13156, "track.js:34 near"},
{(const void*)w13177, "stamps.js:24 function"},
{(const void*)w13186, "stamps.js:34 again"},
{(const void*)w13271, "portal.js:7 near9"},
{(const void*)w13357, "sites.js:111 perch"},
{(const void*)w13420, "sites.js:206 build"},
{(const void*)w13581, "moon.js:74 function"},
{(const void*)w13728, "moon.js:167 bridge"},
{(const void*)w13852, "meet.js:1 clocks"},
{(const void*)w13903, "cast.js:32 list"},
{(const void*)w13919, "tokyo.js:12 cuts"},
{(const void*)w13982, "scene.js:93 lot"},
{(const void*)w14037, "scene.js:124 function"},
{(const void*)f14054, "scene.js:135 put6"},
{(const void*)w14059, "scene.js:139 function"},
{(const void*)f14073, "scene.js:152 B12"},
{(const void*)w14265, "pen.js:19 span6"},
{(const void*)w14290, "pen.js:44 wheel"},
{(const void*)w14303, "solid.js:5 line4"},
{(const void*)w14362, "traffic.js:125 back"},
{(const void*)w14364, "traffic.js:129 lid"},
{(const void*)w14381, "traffic.js:160 bigear"},
{(const void*)w14450, "traffic.js:280 nose"},
{(const void*)w14551, "traffic.js:466 back"},
{(const void*)w14569, "traffic.js:487 vannose"},
{(const void*)w14676, "traffic.js:658 nose"},
{(const void*)w14689, "traffic.js:670 back"},
{(const void*)w14735, "eight.js:276 function"},
{(const void*)w14746, "eight.js:387 rear"},
{(const void*)w14805, "young.js:28 stalks"},
{(const void*)w14809, "young.js:32 function"},
{(const void*)w14851, "young.js:457 front"},
{(const void*)w14890, "street.js:3 cut2"},
{(const void*)w15037, "icons.js:705 dash"},
{(const void*)w15061, "cars3.js:97 draw"},
{(const void*)w15222, "hoods.js:77 draw"},
{(const void*)w15271, "out.js:17 function"},
{(const void*)f15273, "out.js:18 s2"},
{(const void*)w15275, "out.js:20 loft"},
{(const void*)w15281, "out.js:26 box"},
{(const void*)w15297, "out.js:43 function"},
{(const void*)w15320, "maker.js:7 tex"},
{(const void*)w15491, "others.js:19 constructor"},
{(const void*)w15495, "others.js:36 place"},
{(const void*)w15549, "hall.js:9 function"},
{(const void*)w15555, "hall.js:10 function"},
{(const void*)w15898, "scene.js:124 hand"},
{(const void*)w15945, "scene.js:252 clip"},
{(const void*)w16057, "scene.js:656 truck"},
{(const void*)w16149, "ride.js:65 function"},
{(const void*)w16154, "strip.js:4 clamp21"},
{(const void*)w16191, "strip.js:87 function"},
{(const void*)w16212, "order.js:7 headOf"},
{(const void*)w16251, "garage.js:26 function"},
{(const void*)w16530, "surroundlife.js:122 function"},
{(const void*)w16666, "surround.js:55 function"},
{(const void*)w16825, "surround.js:228 function"},
{(const void*)w16890, "station.js:67 function"},
{(const void*)w16943, "station.js:158 ctxOk"},
{(const void*)f16946, "station.js:162 G16"},
{(const void*)w16950, "station.js:172 toEar"},
{(const void*)w17004, "radio.js:52 build"},
{(const void*)w17092, "announcer.js:103 function"},
{(const void*)w17169, "stage.js:122 function"},
{(const void*)w17175, "stage.js:142 hose"},
{(const void*)w17179, "stage.js:146 function"},
{(const void*)w17219, "venue.js:54 lanes"},
{(const void*)w17259, "venue.js:119 function"},
{(const void*)w17320, "roaddock.js:14 keepRight"},
{(const void*)w17341, "roadaid.js:13 air"},
{(const void*)w17366, "tour.js:24 goTo"},
{(const void*)w17401, "tour.js:77 afoot"},
{(const void*)f17455, "tour.js:200 peak3"}, {(const void*)w17455, "tour.js:200 peak3"},
{(const void*)g17480, "tilt.js:12 set"}, {(const void*)w17480, "tilt.js:12 set"},
{(const void*)w17554, "story.js:22 cap2"},
{(const void*)w17780, "story.js:422 ask"},
{(const void*)w17790, "story.js:435 with"},
{(const void*)w17830, "story.js:511 function"},
{(const void*)w17874, "career.js:113 function"},
{(const void*)w17895, "career.js:202 function"},
{(const void*)w17956, "career.js:312 feelAt"},
{(const void*)w18040, "career.js:490 text"},
{(const void*)w18073, "career.js:499 text"},
{(const void*)w18259, "career.js:908 function"},
{(const void*)w18360, "career.js:1018 function"},
{(const void*)w18409, "career.js:1048 function"},
{(const void*)w18505, "shoprudy.js:6 rng2"},
{(const void*)w18511, "shoprudy.js:61 function"},
{(const void*)w18585, "shopmarta.js:36 function"},
{(const void*)w18650, "shopollie.js:1 star"},
{(const void*)w18793, "shopollie.js:182 function"},
{(const void*)w18866, "shopdrive.js:6 mixc15"},
{(const void*)w18963, "shophome.js:92 function"},
{(const void*)w18992, "shophome.js:123 hired"},
{(const void*)w19016, "shophome.js:136 at"},
{(const void*)w19030, "shophome.js:141 function"},
{(const void*)w19035, "shophome.js:146 function"},
{(const void*)w19038, "shophome.js:146 function"},
{(const void*)w19101, "shopshed.js:85 function"},
{(const void*)w19133, "shopshed.js:113 play"},
{(const void*)w19303, "shoplife.js:45 function"},
{(const void*)w19354, "shopvoice.js:41 function"},
{(const void*)w19360, "shopvoice.js:53 function"},
{(const void*)w19376, "shopsound.js:20 constructor"},
{(const void*)w19405, "shopsound.js:46 function"},
{(const void*)w19412, "shopsound.js:66 hold"},
{(const void*)w19550, "shopview.js:34 function"},
{(const void*)w19601, "shopdeal.js:55 function"},
{(const void*)w19764, "firstplaces.js:126 function"},
{(const void*)w19900, "firstevening.js:189 P14"},
{(const void*)w19904, "tin.js:12 function"},
{(const void*)w19958, "tin.js:105 bill"},
{(const void*)w19973, "lastweek.js:24 constructor"},
{(const void*)w20010, "lastweek.js:92 cup"},
{(const void*)w20143, "weekcard.js:143 function"},
{(const void*)w20225, "weekcard.js:196 pick5"},
{(const void*)w20257, "storyart.js:24 stars"},
{(const void*)w20429, "storyart.js:135 function"},
{(const void*)w20480, "storyart.js:168 MUG"},
{(const void*)w20535, "storyart.js:190 what"},
{(const void*)w20644, "storyart.js:229 function"},
{(const void*)w20711, "careerview.js:12 function"},
{(const void*)w20746, "careerview.js:91 function"},
{(const void*)w20801, "careerview.js:165 facts"},
{(const void*)w20912, "storyvoice.js:15 constructor"},
{(const void*)w20982, "main.js:171 ended"},
{(const void*)w20993, "main.js:217 nosNow"},
{(const void*)w21035, "main.js:269 horn2"},
{(const void*)w21211, "main.js:412 function"},
{(const void*)w21256, "main.js:465 spec"},
{(const void*)endOf43, nullptr}};
extern const size_t PLACED43 = sizeof PLACES43 / sizeof(Place);
