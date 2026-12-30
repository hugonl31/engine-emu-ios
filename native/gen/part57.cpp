#include "game.hpp"
// watch2 10251
Value f103(Value f3_7789, Value X_7790, Value Y_7791, Value only2_7792) { Globals& G = *now_; 
Box* NEW_7804 = box();
if (!truthy(G.P_379)) {
{
(void)call(f3_7789, undefined, nullptr, uint32_t(0));
return Value(array());
}
}
Value out10_7793 = Value(array()); Value own8_7794 = Value(object());
Box* M7_7795 = box(null); Box* subs_7796 = box(Value(array())); Box* cur_7797 = box(null); Box* told5_7798 = box(Value(false)); Box* n3_7799 = box(Value(0.0));

Value before2_7802 = G.plant_388;
(void)(G.plant_388 = Value(function(w106, "plant", 5, {Value(reinterpret_cast<uint64_t>(M7_7795), 0), only2_7792, out10_7793, X_7790, Y_7791}, 2)));

NEW_7804->v = made(SHAPE(18), {Value(function(w108, "beginPath", 0, {Value(reinterpret_cast<uint64_t>(subs_7796), 0), Value(reinterpret_cast<uint64_t>(cur_7797), 0), Value(reinterpret_cast<uint64_t>(told5_7798), 0), own8_7794}, 0)), Value(function(w109, "moveTo", 2, {Value(reinterpret_cast<uint64_t>(cur_7797), 0), own8_7794, Value(reinterpret_cast<uint64_t>(subs_7796), 0), Value(reinterpret_cast<uint64_t>(M7_7795), 0)}, 0)), Value(function(w110, "lineTo", 2, {own8_7794, Value(reinterpret_cast<uint64_t>(cur_7797), 0), Value(reinterpret_cast<uint64_t>(subs_7796), 0), Value(reinterpret_cast<uint64_t>(M7_7795), 0)}, 0)), Value(function(w111, "closePath", 0, {Value(reinterpret_cast<uint64_t>(cur_7797), 0), own8_7794}, 0)), Value(function(w112, "quadraticCurveTo", 4, {Value(reinterpret_cast<uint64_t>(cur_7797), 0), own8_7794, Value(reinterpret_cast<uint64_t>(M7_7795), 0), Value(reinterpret_cast<uint64_t>(subs_7796), 0)}, 0)), Value(function(w114, "bezierCurveTo", 6, {Value(reinterpret_cast<uint64_t>(cur_7797), 0), own8_7794, Value(reinterpret_cast<uint64_t>(M7_7795), 0), Value(reinterpret_cast<uint64_t>(subs_7796), 0)}, 0)), Value(function(w116, "arc", 6, {Value(reinterpret_cast<uint64_t>(NEW_7804), 0), own8_7794}, 0)), Value(function(w117, "ellipse", 8, {Value(reinterpret_cast<uint64_t>(NEW_7804), 0), own8_7794}, 0)), Value(function(w118, "rect", 4, {Value(reinterpret_cast<uint64_t>(cur_7797), 0), own8_7794, Value(reinterpret_cast<uint64_t>(subs_7796), 0), Value(reinterpret_cast<uint64_t>(M7_7795), 0)}, 0)), Value(function(w119, "fill", 2, {own8_7794, Value(reinterpret_cast<uint64_t>(told5_7798), 0), Value(reinterpret_cast<uint64_t>(subs_7796), 0), X_7790, Y_7791, out10_7793, Value(reinterpret_cast<uint64_t>(n3_7799), 0)}, 0)), Value(function(w120, "fillText", 3, {out10_7793, X_7790, Y_7791, own8_7794, Value(reinterpret_cast<uint64_t>(M7_7795), 0)}, 0)), Value(function(w121, "fillRect", 4, {own8_7794, Value(reinterpret_cast<uint64_t>(M7_7795), 0), X_7790, Y_7791, out10_7793, Value(reinterpret_cast<uint64_t>(n3_7799), 0)}, 0))});
(void)({ Value t1014 = get(NEW_7804->v, NM(160), SITE(694)); ({ const Value t1013 = Value(function(w122, "", 8, {Value(reinterpret_cast<uint64_t>(cur_7797), 0), Value(reinterpret_cast<uint64_t>(subs_7796), 0), Value(reinterpret_cast<uint64_t>(M7_7795), 0)}, 0)); set(t1014, NM(101), t1013, SITE(695)); t1013; }); });
for (Walk t1015(G.MOVES_380); t1015.next();) { Value k_7911 = t1015.now();
(void)({ const Value t1016 = Value(function(w123, "", 0, {Value(reinterpret_cast<uint64_t>(M7_7795), 0), own8_7794, k_7911}, 0)); put(NEW_7804->v, k_7911, t1016); t1016; });
}
for (Keys t1017(NEW_7804->v); t1017.next();) { Value k_7912 = t1017.now();
{
Value was_7913 = ({ const Value t1018 = element(G.P_379, k_7912); put(own8_7794, k_7912, t1018); t1018; }); Value own__7914 = element(NEW_7804->v, k_7912);
(void)({ Value t1020 = G.P_379; ({ const Value t1019 = Value(function(w124, "", 0, {only2_7792, was_7913, own__7914}, 0)); put(t1020, k_7912, t1019); t1019; }); });
}
}
Value stop2_7805 = ({ Value t1022; t1022 = ({ const Value t1023 = G.G2_382; if (t1023.none()) goto L1021; get(t1023, NM(43), SITE(696)); }); L1021: t1022; });
if (truthy(G.G2_382)) {
(void)({ Value t1025 = G.G2_382; ({ const Value t1024 = Value(function(w125, "", 2, {stop2_7805}, 0)); set(t1025, NM(43), t1024, SITE(697)); t1024; }); });
}
{ Finally fin_1026([&] {
(void)(G.plant_388 = before2_7802);
if (truthy(G.G2_382)) {
(void)({ const Value t1027 = stop2_7805; set(G.G2_382, NM(43), t1027, SITE(698)); t1027; });
}
for (Keys t1028(NEW_7804->v); t1028.next();) { Value k_7917 = t1028.now();
(void)({ Value t1030 = G.P_379; ({ const Value t1029 = element(own8_7794, k_7917); put(t1030, k_7917, t1029); t1029; }); });
}
});
{
(void)call(f3_7789, undefined, nullptr, uint32_t(0));
}
}
return out10_7793;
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
// function 19124
Value w314(const Call& c) { (void)c;   Box* top2_9507 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value X_9512 = c.fn->held_()[1]; Box* b_9582 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value x2_9583 = c[0]; Value i_9584 = c[1]; 
if (({ double t4788 = std::fabs((num(x2_9583) - num(top2_9507->v))); (t4788 < std::fabs(({ Value t4787 = element(X_9512, b_9582->v); (num(t4787) - num(top2_9507->v)); }))); })) {
(void)(b_9582->v = i_9584);
}
return undefined;
}
// function 19554
Value w423(const Call& c) { (void)c;     Value R3_9984 = c[0]; 
return ({ const Value t5270 = get(R3_9984, NM(506), SITE(3378)); truthy(t5270) ? t5270 : Value(0.0); });
}
// put6 25135
Value f527(Value got_10842, Value c2_10815, bool big3_10828, double w_10822, Value line8_10825) { Globals& G = *now_; 
if (!truthy(lengthOf(got_10842, SITE(4973)))) {
return undefined;
}
Value l_10876 = ({ const Value t7299 = got_10842; ({ const Value t7300[] = {Value(0.0)}; invoke(t7299, NM(318), SITE(4974), t7300, uint32_t(1)); }); }); Value cols_10877 = ({ const Value t7306 = ({ Arr* t7301 = array(1); spread(t7301, ({ const Value t7302[] = {({ const Value t7305 = ({ const Value t7303 = l_10876; ({ const Value t7304[] = {Value(function(w529, "", 1, {}, 2))}; invoke(t7303, NM(16), SITE(4975), t7304, uint32_t(1)); }); }); invoke(t7305, NM(201), SITE(4976), nullptr, uint32_t(0)); })}; construct(global(NM(454), SITE(4977)), t7302, uint32_t(1)); })); Value{t7301}; }); invoke(t7306, NM(201), SITE(4978), nullptr, uint32_t(0)); });
(void)({ const Value t7307[] = {Value(function(w530, "", 0, {Value(big3_10828), l_10876, Value(w_10822), line8_10825, c2_10815, cols_10877}, 2))}; call(G.plain_440, undefined, t7307, uint32_t(1)); });
return undefined;
}
// function 25150
Value w530(const Call& c) { (void)c;   const bool big3_10828 = truthy(c.fn->held_()[0]); const Value l_10876 = c.fn->held_()[1]; const double w_10822 = num(c.fn->held_()[2]); const Value line8_10825 = c.fn->held_()[3]; const Value c2_10815 = c.fn->held_()[4]; const Value cols_10877 = c.fn->held_()[5];   
if (big3_10828) {
{
(void)f528(({ const Value t7328 = l_10876; ({ const Value t7329[] = {Value(function(w531, "", 1, {}, 2))}; invoke(t7328, NM(52), SITE(4985), t7329, uint32_t(1)); }); }), (1.3 * w_10822), 0.0, c2_10815);
(void)({ const Value t7330 = line8_10825; set(c2_10815, NM(25), t7330, SITE(4986)); t7330; });
(void)({ const Value t7331 = c2_10815; invoke(t7331, NM(161), SITE(4987), nullptr, uint32_t(0)); });
}
}
for (Walk t7332(cols_10877); t7332.next();) { Value q2_10892 = t7332.now();
{
(void)f528(({ const Value t7333 = l_10876; ({ const Value t7334[] = {Value(function(w532, "", 1, {q2_10892}, 2))}; invoke(t7333, NM(52), SITE(4988), t7334, uint32_t(1)); }); }), 0.0, (1.1 * w_10822), c2_10815);
(void)({ const Value t7335 = q2_10892; set(c2_10815, NM(25), t7335, SITE(4989)); t7335; });
(void)({ const Value t7336 = c2_10815; invoke(t7336, NM(161), SITE(4990), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// go4 25293
Value f546(Value l_10938, double W8_10939, Value col_10940, Value c2_10815) { 
(void)({ const Value t7441 = c2_10815; invoke(t7441, NM(159), SITE(5052), nullptr, uint32_t(0)); });
(void)({ const Value t7442 = l_10938; ({ const Value t7443[] = {Value(function(w547, "", 2, {c2_10815}, 2))}; invoke(t7442, NM(21), SITE(5053), t7443, uint32_t(1)); }); });
(void)({ const Value t7444 = col_10940; set(c2_10815, NM(158), t7444, SITE(5054)); t7444; });
(void)({ const double t7445 = W8_10939; set(c2_10815, NM(162), Value(t7445), SITE(5055)); t7445; });
(void)({ const Value t7446 = c2_10815; invoke(t7446, NM(163), SITE(5056), nullptr, uint32_t(0)); });
return undefined;
}
// foil 25635
Value w563(const Call& c) { (void)c;   const Value area5_10986 = c.fn->held_()[0]; const Value x_10991 = c.fn->held_()[1]; const Value y_10992 = c.fn->held_()[2]; const Value tint4_10983 = c.fn->held_()[3]; const Value it_10993 = c.fn->held_()[4]; const Value S37_10988 = c.fn->held_()[5]; const Value c2_10980 = c.fn->held_()[6]; const Value w_10981 = c.fn->held_()[7]; const Value line8_10984 = c.fn->held_()[8];   
(void)({ const Value t7780[] = {listed({listed({Value((num(x_10991) - 0.06)), Value((num(y_10992) - 0.05))}), listed({add(x_10991, Value(0.1)), Value((num(y_10992) - 0.06))}), listed({add(x_10991, Value(0.09)), add(y_10992, Value(0.07))}), listed({Value((num(x_10991) - 0.05)), add(y_10992, Value(0.08))})}), ({ const Value t7781[] = {TX(342)}; call(tint4_10983, undefined, t7781, uint32_t(1)); })}; call(area5_10986, undefined, t7780, uint32_t(2)); });
(void)({ double t7782 = (num(x_10991) - 0.035); f555(Value(t7782), Value((num(y_10992) - 0.02)), 0.1, 0.055, it_10993, Value(false), area5_10986); });
(void)({ Value t7783 = add(x_10991, Value(0.03)); f558(t7783, add(y_10992, Value(0.07)), S37_10988, tint4_10983, c2_10980, w_10981, line8_10984); });
return undefined;
}
// function 29063
Value w748(const Call& c) { (void)c;     Value q2_12011 = c[0]; 
return (less(lengthOf(q2_12011, SITE(7581)), Value(4.0), 1) ? ({ Arr* t11811 = array(3); spread(t11811, ({ const Value t11812 = q2_12011; ({ const Value t11813[] = {Value(0.0), Value(4.0)}; invoke(t11812, NM(211), SITE(7579), t11813, uint32_t(2)); }); })); t11811->push(f743(element(q2_12011, 4.0), true)); spread(t11811, ({ const Value t11814 = q2_12011; ({ const Value t11815[] = {Value(5.0)}; invoke(t11814, NM(211), SITE(7580), t11815, uint32_t(1)); }); })); Value{t11811}; }) : q2_12011);
}
// function 31659
Value w929(const Call& c) { (void)c;     Value a2_12936 = c[0]; 
return ({ const Value t14393 = get(a2_12936, NM(936), SITE(9149)); truthy(t14393) ? t14393 : get(a2_12936, NM(928), SITE(9150)); });
}
// function 31675
Value w933(const Call& c) { (void)c;     Value a2_12944 = c[0]; 
return Value(({ const double t14439 = (-1.0); set(a2_12944, NM(114), Value(t14439), SITE(9178)); t14439; }));
}
// function 31850
static Sleeper g971(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13013 = c[0]; 
Value a2_13014 = ({ const Value t14813 = S37_13013; ({ const Value t14814[] = {({ Obj* t14815 = object(12); copyInto(t14815, ({ const Value t14816 = S37_13013; ({ const Value t14817[] = {TX(672)}; invoke(t14816, NM(909), SITE(9423), t14817, uint32_t(1)); }); })); t14815->put(NM(130), TX(993)); t14815->put(NM(131), TX(993)); t14815->put(NM(655), TX(319)); t14815->put(NM(647), TX(993)); t14815->put(NM(667), Value(1.0)); t14815->put(NM(132), TX(484)); t14815->put(NM(143), Value(0.0)); t14815->put(NM(666), Value(0.0)); t14815->put(NM(139), Value(0.0)); t14815->put(NM(140), Value(0.0)); t14815->put(NM(141), Value(0.0)); Value{t14815}; }), TX(687)}; invoke(t14813, NM(920), SITE(9424), t14814, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t14818 = a2_13014; ({ const Value t14819[] = {get(S37_13013, NM(7), SITE(9425)), get(S37_13013, NM(108), SITE(9426))}; invoke(t14818, NM(918), SITE(9427), t14819, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t14820 = a2_13014; ({ const Value t14821[] = {TX(975), Value(4.0)}; invoke(t14820, NM(922), SITE(9428), t14821, uint32_t(2)); }); })});
(void)({ const Value t14822 = S37_13013; ({ const Value t14823[] = {TX(737), Value((-14.0)), a2_13014}; invoke(t14822, NM(902), SITE(9429), t14823, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t14824 = a2_13014; ({ const Value t14825[] = {TX(470), Value(1.6)}; invoke(t14824, NM(922), SITE(9430), t14825, uint32_t(2)); }); })});
Value l_13015 = ({ const Value t14826[] = {S37_13013, listed({TX(886), TX(671), TX(718)}), Value(2.0), TX(9)}; call(G.group_1109, undefined, t14826, uint32_t(4)); });
(void)(co_await Each{({ const Value t14827 = S37_13013; ({ Arr* t14828 = array(1); spread(t14828, ({ const Value t14829 = l_13015; ({ const Value t14830[] = {Value(function(w972, "", 2, {S37_13013}, 2))}; invoke(t14829, NM(16), SITE(9431), t14830, uint32_t(1)); }); })); const Value t14828r = invoke(t14827, NM(270), SITE(9432), t14828->a, uint32_t(t14828->n)); keep(t14828); t14828r; }); })});
(void)({ const Value t14831 = l_13015; ({ const Value t14832[] = {Value(function(w973, "", 1, {}, 2))}; invoke(t14831, NM(21), SITE(9433), t14832, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t14833 = S37_13013; ({ Arr* t14834 = array(2); t14834->push(({ const Value t14835 = a2_13014; ({ const Value t14836[] = {TX(736), Value(7.0), made(SHAPE(104), {TX(994)})}; invoke(t14835, NM(922), SITE(9434), t14836, uint32_t(3)); }); })); spread(t14834, ({ const Value t14837 = l_13015; ({ const Value t14838[] = {Value(function(w974, "", 1, {S37_13013}, 2))}; invoke(t14837, NM(16), SITE(9435), t14838, uint32_t(1)); }); })); const Value t14834r = invoke(t14833, NM(270), SITE(9436), t14834->a, uint32_t(t14834->n)); keep(t14834); t14834r; }); })});
(void)({ const Value t14839 = S37_13013; ({ const Value t14840[] = {TX(791), Value((-14.0)), element(l_13015, 0.0)}; invoke(t14839, NM(902), SITE(9437), t14840, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t14841 = a2_13014; ({ const Value t14842[] = {TX(908), Value(2.0)}; invoke(t14841, NM(922), SITE(9438), t14842, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t14843 = S37_13013; ({ Arr* t14844 = array(2); t14844->push(({ const Value t14845 = a2_13014; ({ const Value t14846[] = {Value((-1.0))}; invoke(t14845, NM(924), SITE(9439), t14846, uint32_t(1)); }); })); spread(t14844, ({ const Value t14847 = l_13015; ({ const Value t14848[] = {Value(function(w975, "", 1, {}, 2))}; invoke(t14847, NM(16), SITE(9440), t14848, uint32_t(1)); }); })); const Value t14844r = invoke(t14843, NM(270), SITE(9441), t14844->a, uint32_t(t14844->n)); keep(t14844); t14844r; }); })});
co_return undefined;
}
Value w971(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g971(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31864
static Sleeper g976(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13021 = c[0]; 
Value a2_13022 = ({ const Value t14859 = S37_13021; ({ const Value t14860[] = {({ const Value t14861 = S37_13021; ({ const Value t14862[] = {TX(672), TX(718), TX(689), TX(39)}; invoke(t14861, NM(919), SITE(9449), t14862, uint32_t(4)); }); })}; invoke(t14859, NM(920), SITE(9450), t14860, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t14863 = a2_13022; ({ const Value t14864[] = {get(S37_13021, NM(7), SITE(9451)), get(S37_13021, NM(108), SITE(9452))}; invoke(t14863, NM(918), SITE(9453), t14864, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t14865 = a2_13022; ({ const Value t14866[] = {TX(797), Value(4.0), made(SHAPE(104), {(truthy(({ const Value t14867 = S37_13021; ({ const Value t14868[] = {Value(0.4)}; invoke(t14867, NM(221), SITE(9454), t14868, uint32_t(1)); }); })) ? TX(748) : ({ 0.0; undefined; }))})}; invoke(t14865, NM(922), SITE(9455), t14866, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t14869 = a2_13022; ({ const Value t14870[] = {TX(682), Value(2.0)}; invoke(t14869, NM(922), SITE(9456), t14870, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t14871 = a2_13022; ({ const Value t14872[] = {TX(674), Value(3.0), made(SHAPE(104), {TX(814)})}; invoke(t14871, NM(922), SITE(9457), t14872, uint32_t(3)); }); })});
(void)({ const double t14873 = 0.0; set(a2_13022, NM(143), Value(t14873), SITE(9458)); t14873; });
(void)({ const Value t14874 = S37_13021; ({ const Value t14875[] = {TX(983), Value((-12.0)), a2_13022, Value(0.5)}; invoke(t14874, NM(902), SITE(9459), t14875, uint32_t(4)); }); });
(void)({ const Value t14876 = S37_13021; ({ const Value t14877[] = {TX(57), get(S37_13021, NM(7), SITE(9460)), Value((num(get(S37_13021, NM(108), SITE(9461))) - 0.02)), made(SHAPE(198), {get(a2_13022, NM(114), SITE(9462)), Value(0.5)})}; invoke(t14876, NM(927), SITE(9463), t14877, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t14878 = a2_13022; ({ const Value t14879[] = {TX(780), Value(1.0), made(SHAPE(104), {TX(814)})}; invoke(t14878, NM(922), SITE(9464), t14879, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t14880 = a2_13022; ({ const Value t14881[] = {TX(708), Value(1.2)}; invoke(t14880, NM(922), SITE(9465), t14881, uint32_t(2)); }); })});
(void)({ const Value t14882 = S37_13021; ({ const Value t14883[] = {TX(995), get(S37_13021, NM(7), SITE(9466)), get(S37_13021, NM(108), SITE(9467)), Value(90.0), made(SHAPE(196), {Value(0.6)})}; invoke(t14882, NM(933), SITE(9468), t14883, uint32_t(5)); }); });
(void)(co_await Each{({ const Value t14884 = a2_13022; ({ const Value t14885[] = {TX(731), Value(2.0)}; invoke(t14884, NM(922), SITE(9469), t14885, uint32_t(2)); }); })});
(void)({ const Value t14886 = S37_13021; ({ const Value t14887[] = {TX(732), Value((-18.0)), a2_13022}; invoke(t14886, NM(902), SITE(9470), t14887, uint32_t(3)); }); });
if (truthy(({ const Value t14888 = S37_13021; ({ const Value t14889[] = {Value(0.35)}; invoke(t14888, NM(221), SITE(9471), t14889, uint32_t(1)); }); }))) {
{
Value b_13023 = ({ const Value t14890 = S37_13021; ({ const Value t14891[] = {TX(684), TX(9)}; invoke(t14890, NM(920), SITE(9472), t14891, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t14892 = b_13023; ({ const Value t14893[] = {add(get(S37_13021, NM(7), SITE(9473)), Value(1.2)), get(S37_13021, NM(108), SITE(9474))}; invoke(t14892, NM(918), SITE(9475), t14893, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t14894 = b_13023; ({ const Value t14895[] = {TX(731), Value(2.0), made(SHAPE(183), {Value((-1.0))})}; invoke(t14894, NM(922), SITE(9476), t14895, uint32_t(3)); }); })});
(void)({ const Value t14896 = S37_13021; ({ const Value t14897[] = {TX(57), add(get(S37_13021, NM(7), SITE(9477)), Value(0.3)), Value((num(get(S37_13021, NM(108), SITE(9478))) - 0.02)), made(SHAPE(183), {Value(1.0)})}; invoke(t14896, NM(927), SITE(9479), t14897, uint32_t(4)); }); });
(void)({ const Value t14898 = S37_13021; ({ const Value t14899[] = {TX(983), Value((-12.0)), b_13023}; invoke(t14898, NM(902), SITE(9480), t14899, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t14900 = a2_13022; ({ const Value t14901[] = {TX(935), Value(1.0), made(SHAPE(187), {Value(1.0), TX(814)})}; invoke(t14900, NM(922), SITE(9481), t14901, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t14902 = b_13023; ({ const Value t14903[] = {TX(926), Value(1.6)}; invoke(t14902, NM(922), SITE(9482), t14903, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t14904 = S37_13021; ({ const Value t14905[] = {({ const Value t14906 = a2_13022; ({ const Value t14907[] = {Value((-1.0)), made(SHAPE(191), {Value(true)})}; invoke(t14906, NM(924), SITE(9483), t14907, uint32_t(2)); }); }), ({ const Value t14908 = b_13023; ({ const Value t14909[] = {Value((-1.0)), made(SHAPE(191), {Value(true)})}; invoke(t14908, NM(924), SITE(9484), t14909, uint32_t(2)); }); })}; invoke(t14904, NM(270), SITE(9485), t14905, uint32_t(2)); }); })});
co_return undefined;
}
}
(void)(co_await Each{({ const Value t14910 = a2_13022; invoke(t14910, NM(924), SITE(9486), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w976(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g976(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32004
Value w993(const Call& c) { (void)c;     Value a2_13060 = c[0]; 
return ({ const Value t15123 = a2_13060; ({ const Value t15124[] = {Value(1.0)}; invoke(t15123, NM(924), SITE(9644), t15124, uint32_t(1)); }); });
}
// function 32542
static Sleeper g1088(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13253 = c[0]; 
const Value t16362 = listOf(({ const Value t16359[] = {S37_13253, ({ const Value t16360 = S37_13253; ({ const Value t16361[] = {TX(39), TX(886), TX(672)}; invoke(t16360, NM(919), SITE(10485), t16361, uint32_t(3)); }); }), Value(2.0)}; call(G.group_1109, undefined, t16359, uint32_t(3)); })); Value a2_13254 = element(t16362, 0.0); Value b_13255 = element(t16362, 1.0);
(void)(co_await Each{({ const Value t16363 = S37_13253; ({ const Value t16364[] = {({ const Value t16365 = a2_13254; ({ const Value t16366[] = {add(get(S37_13253, NM(7), SITE(10486)), Value(0.5)), get(S37_13253, NM(108), SITE(10487))}; invoke(t16365, NM(918), SITE(10488), t16366, uint32_t(2)); }); }), ({ const Value t16367 = b_13255; ({ const Value t16368[] = {Value((num(get(S37_13253, NM(7), SITE(10489))) - 0.5)), get(S37_13253, NM(108), SITE(10490))}; invoke(t16367, NM(918), SITE(10491), t16368, uint32_t(2)); }); })}; invoke(t16363, NM(270), SITE(10492), t16364, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16369 = a2_13254; ({ const Value t16370[] = {TX(470), Value(2.4)}; invoke(t16369, NM(922), SITE(10493), t16370, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16371 = S37_13253; ({ const Value t16372[] = {({ const Value t16373 = a2_13254; ({ const Value t16374[] = {TX(620), Value(5.0)}; invoke(t16373, NM(922), SITE(10494), t16374, uint32_t(2)); }); }), ({ const Value t16375 = b_13255; ({ const Value t16376[] = {TX(60), Value(5.0)}; invoke(t16375, NM(922), SITE(10495), t16376, uint32_t(2)); }); })}; invoke(t16371, NM(270), SITE(10496), t16372, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16377 = S37_13253; ({ const Value t16378[] = {({ const Value t16379 = a2_13254; ({ const Value t16380[] = {TX(60), Value(2.0)}; invoke(t16379, NM(922), SITE(10497), t16380, uint32_t(2)); }); }), ({ const Value t16381 = b_13255; ({ const Value t16382[] = {TX(908), Value(1.7)}; invoke(t16381, NM(922), SITE(10498), t16382, uint32_t(2)); }); })}; invoke(t16377, NM(270), SITE(10499), t16378, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16383[] = {S37_13253, a2_13254, b_13255, Value(10.0)}; call(G.chat_6079, undefined, t16383, uint32_t(4)); })});
(void)(co_await Each{({ const Value t16384 = S37_13253; ({ const Value t16385[] = {({ const Value t16386 = a2_13254; ({ const Value t16387[] = {Value(1.0)}; invoke(t16386, NM(924), SITE(10500), t16387, uint32_t(1)); }); }), ({ const Value t16388 = b_13255; ({ const Value t16389[] = {Value(1.0)}; invoke(t16388, NM(924), SITE(10501), t16389, uint32_t(1)); }); })}; invoke(t16384, NM(270), SITE(10502), t16385, uint32_t(2)); }); })});
co_return undefined;
}
Value w1088(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1088(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32748
static Sleeper g1121(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13319 = c[0]; 
Value a2_13320 = ({ const Value t16826 = S37_13319; ({ const Value t16827[] = {TX(721), TX(12)}; invoke(t16826, NM(920), SITE(10763), t16827, uint32_t(2)); }); }); Value k_13321 = ({ const Value t16828 = S37_13319; ({ const Value t16829[] = {TX(1121), TX(12)}; invoke(t16828, NM(920), SITE(10764), t16829, uint32_t(2)); }); }); Value m3_13322 = ({ const Value t16830 = S37_13319; ({ const Value t16831[] = {({ const Value t16832 = S37_13319; ({ const Value t16833[] = {TX(672), TX(886)}; invoke(t16832, NM(919), SITE(10765), t16833, uint32_t(2)); }); }), TX(12)}; invoke(t16830, NM(920), SITE(10766), t16831, uint32_t(2)); }); });
(void)({ const Value t16834 = m3_13322; const Value t16836 = get(t16834, NM(7), SITE(10767)); const double t16837 = (num(t16836) - 1.4); set(t16834, NM(7), Value(t16837), SITE(10768)); t16837; });
(void)(co_await Each{({ const Value t16838 = S37_13319; ({ const Value t16839[] = {({ const Value t16840 = a2_13320; ({ const Value t16841[] = {Value((num(get(S37_13319, NM(7), SITE(10769))) - 0.8)), get(S37_13319, NM(108), SITE(10770))}; invoke(t16840, NM(918), SITE(10771), t16841, uint32_t(2)); }); }), ({ const Value t16842 = k_13321; ({ const Value t16843[] = {add(get(S37_13319, NM(7), SITE(10772)), Value(0.7)), get(S37_13319, NM(108), SITE(10773))}; invoke(t16842, NM(918), SITE(10774), t16843, uint32_t(2)); }); }), ({ const Value t16844 = m3_13322; ({ const Value t16845[] = {Value((num(get(S37_13319, NM(7), SITE(10775))) - 2.0)), get(S37_13319, NM(108), SITE(10776))}; invoke(t16844, NM(918), SITE(10777), t16845, uint32_t(2)); }); })}; invoke(t16838, NM(270), SITE(10778), t16839, uint32_t(3)); }); })});
(void)({ const double t16846 = 1.0; set(a2_13320, NM(114), Value(t16846), SITE(10779)); t16846; });
Value b_13323 = ({ const Value t16847 = S37_13319; ({ const Value t16848[] = {TX(1122), get(a2_13320, NM(7), SITE(10780)), Value((num(get(S37_13319, NM(108), SITE(10781))) - 0.1)), made(SHAPE(232), {Value(3.0), Value(1.0)})}; invoke(t16847, NM(927), SITE(10782), t16848, uint32_t(4)); }); });
(void)({ const Value t16849 = S37_13319; ({ const Value t16850[] = {({ const Value t16851 = m3_13322; ({ const Value t16852[] = {TX(59), Value(14.0), made(SHAPE(104), {TX(59)})}; invoke(t16851, NM(922), SITE(10783), t16852, uint32_t(3)); }); })}; invoke(t16849, NM(317), SITE(10784), t16850, uint32_t(1)); }); });
(void)({ const Value t16853 = S37_13319; ({ const Value t16854[] = {({ const Value t16855 = a2_13320; ({ const Value t16856[] = {TX(919), Value(14.0)}; invoke(t16855, NM(922), SITE(10785), t16856, uint32_t(2)); }); })}; invoke(t16853, NM(317), SITE(10786), t16854, uint32_t(1)); }); });
{ double i_13324 = 0.0;
for (; (i_13324 < 5.0); (i_13324 = (i_13324 + 1.0))) {
{
(void)(co_await Each{({ const Value t16858 = k_13321; ({ const Value t16859[] = {({ Value t16862 = get(S37_13319, NM(7), SITE(10787)); add(t16862, ({ const Value t16860 = S37_13319; ({ const Value t16861[] = {Value(0.2), Value(2.2)}; invoke(t16860, NM(115), SITE(10788), t16861, uint32_t(2)); }); })); }), get(S37_13319, NM(108), SITE(10789)), made(SHAPE(191), {Value(true)})}; invoke(t16858, NM(918), SITE(10790), t16859, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t16863 = k_13321; ({ const Value t16864[] = {TX(950), ({ const Value t16865 = S37_13319; ({ const Value t16866[] = {Value(1.2), Value(2.2)}; invoke(t16865, NM(115), SITE(10791), t16866, uint32_t(2)); }); })}; invoke(t16863, NM(922), SITE(10792), t16864, uint32_t(2)); }); })});
if (truthy(({ const Value t16867 = S37_13319; ({ const Value t16868[] = {Value(0.5)}; invoke(t16867, NM(221), SITE(10793), t16868, uint32_t(1)); }); }))) {
(void)({ const Value t16869 = S37_13319; ({ const Value t16870[] = {TX(958), Value((-18.0)), k_13321}; invoke(t16869, NM(902), SITE(10794), t16870, uint32_t(3)); }); });
}
}
} }
(void)({ const bool t16871 = true; set(b_13323, NM(928), Value(t16871), SITE(10795)); t16871; });
(void)(co_await Each{({ const Value t16872 = S37_13319; ({ const Value t16873[] = {({ const Value t16874 = a2_13320; ({ const Value t16875[] = {Value(1.0)}; invoke(t16874, NM(924), SITE(10796), t16875, uint32_t(1)); }); }), ({ const Value t16876 = k_13321; ({ const Value t16877[] = {Value(1.0)}; invoke(t16876, NM(924), SITE(10797), t16877, uint32_t(1)); }); }), ({ const Value t16878 = m3_13322; ({ const Value t16879[] = {Value(1.0)}; invoke(t16878, NM(924), SITE(10798), t16879, uint32_t(1)); }); })}; invoke(t16872, NM(270), SITE(10799), t16873, uint32_t(3)); }); })});
co_return undefined;
}
Value w1121(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1121(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33385
static Sleeper g1182(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13479 = c[0]; 
Value w_13480 = ({ const Value t18128 = S37_13479; ({ const Value t18129[] = {TX(671), TX(12)}; invoke(t18128, NM(920), SITE(11676), t18129, uint32_t(2)); }); }); Value t_13481 = ({ const Value t18130 = S37_13479; ({ const Value t18131[] = {({ Obj* t18132 = object(2); copyInto(t18132, ({ const Value t18133 = S37_13479; ({ const Value t18134[] = {TX(1137)}; invoke(t18133, NM(909), SITE(11677), t18134, uint32_t(1)); }); })); t18132->put(NM(662), Value(0.0)); Value{t18132}; }), TX(9)}; invoke(t18130, NM(920), SITE(11678), t18131, uint32_t(2)); }); });
(void)({ const double t18135 = 1.0; set(w_13480, NM(145), Value(t18135), SITE(11679)); t18135; });
(void)(co_await Each{({ const Value t18136 = S37_13479; ({ const Value t18137[] = {({ const Value t18138 = w_13480; ({ const Value t18139[] = {get(S37_13479, NM(7), SITE(11680)), get(S37_13479, NM(108), SITE(11681))}; invoke(t18138, NM(918), SITE(11682), t18139, uint32_t(2)); }); }), ({ const Value t18140 = t_13481; ({ const Value t18141[] = {add(get(S37_13479, NM(7), SITE(11683)), Value(1.2)), get(S37_13479, NM(108), SITE(11684))}; invoke(t18140, NM(918), SITE(11685), t18141, uint32_t(2)); }); })}; invoke(t18136, NM(270), SITE(11686), t18137, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18142 = t_13481; ({ const Value t18143[] = {add(get(S37_13479, NM(7), SITE(11687)), Value(0.5)), get(S37_13479, NM(108), SITE(11688)), made(SHAPE(191), {Value(true)})}; invoke(t18142, NM(918), SITE(11689), t18143, uint32_t(3)); }); })});
(void)({ const Value t18144 = S37_13479; ({ const Value t18145[] = {TX(986), Value((-10.0)), w_13480}; invoke(t18144, NM(902), SITE(11690), t18145, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t18146 = S37_13479; ({ const Value t18147[] = {({ const Value t18148 = t_13481; ({ const Value t18149[] = {TX(927), Value(1.6), made(SHAPE(183), {Value((-1.0))})}; invoke(t18148, NM(922), SITE(11691), t18149, uint32_t(3)); }); }), ({ const Value t18150 = w_13480; ({ const Value t18151[] = {TX(927), Value(1.6), made(SHAPE(183), {Value(1.0)})}; invoke(t18150, NM(922), SITE(11692), t18151, uint32_t(3)); }); })}; invoke(t18146, NM(270), SITE(11693), t18147, uint32_t(2)); }); })});
if (truthy(({ const Value t18152 = S37_13479; ({ const Value t18153[] = {Value(0.55)}; invoke(t18152, NM(221), SITE(11694), t18153, uint32_t(1)); }); }))) {
{
(void)({ const Value t18154 = S37_13479; ({ const Value t18155[] = {TX(984), Value((-12.0)), w_13480}; invoke(t18154, NM(902), SITE(11695), t18155, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t18156 = S37_13479; ({ const Value t18157[] = {({ const Value t18158 = w_13480; ({ const Value t18159[] = {TX(1148), Value(1.0), made(SHAPE(183), {Value(1.0)})}; invoke(t18158, NM(922), SITE(11696), t18159, uint32_t(3)); }); }), ({ const Value t18160 = t_13481; ({ const Value t18161[] = {TX(926), Value(1.0)}; invoke(t18160, NM(922), SITE(11697), t18161, uint32_t(2)); }); })}; invoke(t18156, NM(270), SITE(11698), t18157, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18162 = S37_13479; ({ const Value t18163[] = {({ const Value t18164 = w_13480; ({ const Value t18165[] = {TX(1148), Value(1.2), made(SHAPE(183), {Value(1.0)})}; invoke(t18164, NM(922), SITE(11699), t18165, uint32_t(3)); }); }), ({ const Value t18166 = t_13481; ({ const Value t18167[] = {TX(1005), Value(1.6)}; invoke(t18166, NM(922), SITE(11700), t18167, uint32_t(2)); }); })}; invoke(t18162, NM(270), SITE(11701), t18163, uint32_t(2)); }); })});
(void)({ const Value t18168 = S37_13479; ({ const Value t18169[] = {({ const Value t18170 = t_13481; ({ const Value t18171[] = {Value(1.0), made(SHAPE(191), {Value(true)})}; invoke(t18170, NM(924), SITE(11702), t18171, uint32_t(2)); }); })}; invoke(t18168, NM(317), SITE(11703), t18169, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t18172 = w_13480; ({ const Value t18173[] = {TX(686), Value(2.0)}; invoke(t18172, NM(922), SITE(11704), t18173, uint32_t(2)); }); })});
(void)({ const Value t18174 = S37_13479; ({ const Value t18175[] = {TX(965), Value((-14.0)), w_13480}; invoke(t18174, NM(902), SITE(11705), t18175, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t18176 = w_13480; ({ const Value t18177[] = {TX(762), Value(3.0)}; invoke(t18176, NM(922), SITE(11706), t18177, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18178 = w_13480; ({ const Value t18179[] = {Value(1.0)}; invoke(t18178, NM(924), SITE(11707), t18179, uint32_t(1)); }); })});
}
} else {
{
(void)({ const double t18180 = 0.0; set(w_13480, NM(145), Value(t18180), SITE(11708)); t18180; });
(void)({ const double t18181 = 1.0; set(t_13481, NM(145), Value(t18181), SITE(11709)); t18181; });
Value h4_13482 = ({ const Value t18182 = S37_13479; ({ const Value t18183[] = {({ const Value t18184 = S37_13479; ({ const Value t18185[] = {TX(943), TX(672), TX(759), TX(718)}; invoke(t18184, NM(919), SITE(11710), t18185, uint32_t(4)); }); }), TX(9), get(S37_13479, NM(108), SITE(11711))}; invoke(t18182, NM(920), SITE(11712), t18183, uint32_t(3)); }); }); Value d_13483 = ({ const Value t18191 = ({ const Value t18186 = S37_13479; ({ const Value t18187[] = {Value(0.5)}; invoke(t18186, NM(221), SITE(11713), t18187, uint32_t(1)); }); }); !truthy(t18191) ? t18191 : ({ const Value t18188 = S37_13479; ({ const Value t18189[] = {({ const Value t18190[] = {S37_13479}; call(G.breed_1130, undefined, t18190, uint32_t(1)); }), h4_13482}; invoke(t18188, NM(921), SITE(11714), t18189, uint32_t(2)); }); }); });
(void)(co_await Each{({ const Value t18192 = S37_13479; ({ const Value t18193[] = {({ const Value t18194 = t_13481; ({ const Value t18195[] = {Value((num(element(get(S37_13479, NM(322), SITE(11715)), 1.0)) - 1.0)), get(S37_13479, NM(108), SITE(11716)), made(SHAPE(191), {Value(true)})}; invoke(t18194, NM(918), SITE(11717), t18195, uint32_t(3)); }); }), ({ const Value t18196 = h4_13482; ({ const Value t18197[] = {Value((num(element(get(S37_13479, NM(322), SITE(11718)), 1.0)) - 2.4)), get(S37_13479, NM(108), SITE(11719))}; invoke(t18196, NM(918), SITE(11720), t18197, uint32_t(2)); }); })}; invoke(t18192, NM(270), SITE(11721), t18193, uint32_t(2)); }); })});
if (truthy(d_13483)) {
{
(void)({ const bool t18199 = ({ const bool t18198 = true; set(d_13483, NM(470), Value(t18198), SITE(11722)); t18198; }); set(d_13483, NM(923), Value(t18199), SITE(11723)); t18199; });
(void)({ const Value t18200[] = {S37_13479, d_13483, Value((-8.0))}; call(G.bark_1131, undefined, t18200, uint32_t(3)); });
}
}
(void)({ const Value t18201 = S37_13479; ({ const Value t18202[] = {TX(1053), Value((-8.0)), h4_13482}; invoke(t18201, NM(902), SITE(11724), t18202, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t18203 = S37_13479; ({ const Value t18204[] = {({ const Value t18205 = t_13481; ({ const Value t18206[] = {TX(1005), Value(2.0)}; invoke(t18205, NM(922), SITE(11725), t18206, uint32_t(2)); }); }), ({ const Value t18207 = h4_13482; ({ const Value t18208[] = {TX(762), Value(2.0)}; invoke(t18207, NM(922), SITE(11726), t18208, uint32_t(2)); }); })}; invoke(t18203, NM(270), SITE(11727), t18204, uint32_t(2)); }); })});
(void)({ const double t18209 = 0.0; set(t_13481, NM(145), Value(t18209), SITE(11728)); t18209; });
(void)({ const double t18210 = 1.0; set(h4_13482, NM(145), Value(t18210), SITE(11729)); t18210; });
(void)({ const Value t18211 = S37_13479; ({ const Value t18212[] = {({ const Value t18213 = t_13481; ({ const Value t18214[] = {Value(1.0), made(SHAPE(191), {Value(true)})}; invoke(t18213, NM(924), SITE(11730), t18214, uint32_t(2)); }); })}; invoke(t18211, NM(317), SITE(11731), t18212, uint32_t(1)); }); });
if (truthy(d_13483)) {
(void)({ const bool t18216 = ({ const bool t18215 = false; set(d_13483, NM(470), Value(t18215), SITE(11732)); t18215; }); set(d_13483, NM(923), Value(t18216), SITE(11733)); t18216; });
}
(void)(co_await Each{({ const Value t18217 = h4_13482; ({ const Value t18218[] = {add(get(S37_13479, NM(7), SITE(11734)), Value(0.8)), get(S37_13479, NM(108), SITE(11735))}; invoke(t18217, NM(918), SITE(11736), t18218, uint32_t(2)); }); })});
(void)({ const double t18219 = 0.0; set(h4_13482, NM(145), Value(t18219), SITE(11737)); t18219; });
(void)({ const double t18220 = 1.0; set(w_13480, NM(145), Value(t18220), SITE(11738)); t18220; });
(void)(co_await Each{({ const Value t18221 = S37_13479; ({ const Value t18222[] = {({ const Value t18223 = w_13480; ({ const Value t18224[] = {TX(1116), Value(3.0), made(SHAPE(183), {Value(1.0)})}; invoke(t18223, NM(922), SITE(11739), t18224, uint32_t(3)); }); }), ({ const Value t18225 = h4_13482; ({ const Value t18226[] = {TX(1116), Value(3.0), made(SHAPE(183), {Value((-1.0))})}; invoke(t18225, NM(922), SITE(11740), t18226, uint32_t(3)); }); })}; invoke(t18221, NM(270), SITE(11741), t18222, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18227 = S37_13479; ({ const Value t18228[] = {({ const Value t18229 = w_13480; ({ const Value t18230[] = {Value((-1.0))}; invoke(t18229, NM(924), SITE(11742), t18230, uint32_t(1)); }); }), ({ const Value t18231 = h4_13482; ({ const Value t18232[] = {Value(1.0)}; invoke(t18231, NM(924), SITE(11743), t18232, uint32_t(1)); }); })}; invoke(t18227, NM(270), SITE(11744), t18228, uint32_t(2)); }); })});
}
}
co_return undefined;
}
Value w1182(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1182(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33510
static Sleeper g1193(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value b_13510 = c.fn->held_()[0]; const Value f3_13504 = c.fn->held_()[1]; const Value S37_13501 = c.fn->held_()[2];  
(void)({ const Value t18484 = TX(1149); set(b_13510, NM(946), t18484, SITE(11929)); t18484; });
(void)(co_await Each{({ const Value t18485 = b_13510; ({ const Value t18486[] = {({ Value t18489 = get(f3_13504, NM(7), SITE(11930)); add(t18489, ({ const Value t18487 = S37_13501; ({ const Value t18488[] = {Value((-1.8)), Value(1.4)}; invoke(t18487, NM(115), SITE(11931), t18488, uint32_t(2)); }); })); }), get(b_13510, NM(108), SITE(11932)), made(SHAPE(181), {Value(1.8)})}; invoke(t18485, NM(918), SITE(11933), t18486, uint32_t(3)); }); })});
(void)({ const Value t18490 = TX(1150); set(b_13510, NM(946), t18490, SITE(11934)); t18490; });
(void)({ const double t18491 = 1.0; set(b_13510, NM(761), Value(t18491), SITE(11935)); t18491; });
(void)(co_await Each{({ const Value t18492 = S37_13501; ({ const Value t18493[] = {({ const Value t18494 = S37_13501; ({ const Value t18495[] = {Value(2.0), Value(5.0)}; invoke(t18494, NM(115), SITE(11936), t18495, uint32_t(2)); }); })}; invoke(t18492, NM(856), SITE(11937), t18493, uint32_t(1)); }); })});
(void)({ const double t18496 = 0.0; set(b_13510, NM(761), Value(t18496), SITE(11938)); t18496; });
co_return undefined;
}
Value w1193(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1193(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33736
static Sleeper g1222(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_13547 = c.fn->held_()[0]; const Value i_13559 = c.fn->held_()[1]; const Value m3_13558 = c.fn->held_()[2];  
(void)(co_await Each{({ const Value t18896 = S37_13547; ({ const Value t18897[] = {Value((num(i_13559) * 0.15))}; invoke(t18896, NM(856), SITE(12242), t18897, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t18898 = m3_13558; ({ const Value t18899[] = {add(element(get(S37_13547, NM(322), SITE(12243)), 1.0), Value(3.0)), get(m3_13558, NM(108), SITE(12244)), made(SHAPE(181), {Value(4.4)})}; invoke(t18898, NM(918), SITE(12245), t18899, uint32_t(3)); }); })});
(void)({ const bool t18900 = true; set(m3_13558, NM(928), Value(t18900), SITE(12246)); t18900; });
co_return undefined;
}
Value w1222(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1222(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34883
Value w1355(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_13939 = c.fn->held_()[0];  Value a2_13942 = c[0]; Value i_13943 = c[1]; 
return ({ const Value t21333 = a2_13942; ({ const Value t21334[] = {add(Value((num(get(S37_13939, NM(7), SITE(13773))) - 2.0)), i_13943), ({ Value t21335 = get(S37_13939, NM(108), SITE(13774)); add(t21335, Value(((num(i_13943) - 1.0) * 0.12))); }), G.slow2_1121}; invoke(t21333, NM(918), SITE(13775), t21334, uint32_t(3)); }); });
}
// function 34924
Value w1367(const Call& c) { (void)c;     Value a2_13966 = c[0]; 
return ({ const Value t21429 = a2_13966; ({ const Value t21430[] = {TX(731), Value(2.0)}; invoke(t21429, NM(922), SITE(13833), t21430, uint32_t(2)); }); });
}
// wash 35175
static Sleeper g1383(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_14033 = c[0]; Value a2_14034 = c[1]; Value car3_14035 = c[2]; 
(void)(co_await Each{({ const Value t21829 = a2_14034; ({ const Value t21830[] = {TX(692), ({ const Value t21831 = S37_14033; ({ const Value t21832[] = {Value(4.0), Value(9.0)}; invoke(t21831, NM(115), SITE(14109), t21832, uint32_t(2)); }); }), made(SHAPE(210), {TX(707), Value(1.0)})}; invoke(t21829, NM(922), SITE(14110), t21830, uint32_t(3)); }); })});
(void)({ const Value t21833 = S37_14033; ({ const Value t21834[] = {TX(707), Value((-24.0)), a2_14034}; invoke(t21833, NM(902), SITE(14111), t21834, uint32_t(3)); }); });
if (truthy(({ const Value t21835 = S37_14033; ({ const Value t21836[] = {Value(0.5)}; invoke(t21835, NM(221), SITE(14112), t21836, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t21837 = a2_14034; ({ const Value t21838[] = {TX(180), Value(3.0), made(SHAPE(104), {TX(781)})}; invoke(t21837, NM(922), SITE(14113), t21838, uint32_t(3)); }); })});
}
if (truthy(({ const Value t21839 = S37_14033; ({ const Value t21840[] = {Value(0.3)}; invoke(t21839, NM(221), SITE(14114), t21840, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t21841 = a2_14034; ({ const Value t21842[] = {TX(762), Value(2.0)}; invoke(t21841, NM(922), SITE(14115), t21842, uint32_t(2)); }); })});
}
co_return undefined;
}
Value w1383(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1383(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 40810
Value w1529(const Call& c) { (void)c;   const double x02_14706 = num(c.fn->held_()[0]); const double s2_14705 = num(c.fn->held_()[1]); const Value high4_14707 = c.fn->held_()[2];  const Value t24356 = listOf(c[0]); Value x_14722 = element(t24356, 0.0); Value y_14723 = element(t24356, 1.0); 
return listed({Value(((num(x_14722) - x02_14706) * s2_14705)), Value(((num(high4_14707) - num(y_14723)) * s2_14705))});
}
// put6 41801
Value f1567(double dy_15137, double w_15138, Value col_15139, double a2_15140, Value A3_15126, Value c2_15124, Value tone3_15127, Value l_15130, Value n3_15132) { if (missing(a2_15140)) a2_15140 = 1.0; 
(void)({ const double t25131 = (num(A3_15126) * a2_15140); set(c2_15124, NM(45), Value(t25131), SITE(16475)); t25131; });
(void)({ const Value t25133 = ({ const Value t25132[] = {col_15139}; call(tone3_15127, undefined, t25132, uint32_t(1)); }); set(c2_15124, NM(158), t25133, SITE(16476)); t25133; });
(void)({ const double t25134 = w_15138; set(c2_15124, NM(162), Value(t25134), SITE(16477)); t25134; });
(void)f1566(dy_15137, c2_15124, l_15130, n3_15132);
(void)({ const Value t25135 = c2_15124; invoke(t25135, NM(163), SITE(16478), nullptr, uint32_t(0)); });
return undefined;
}
// f3 44403
Value w1601(const Call& c) { (void)c;   const Value g_15396 = c.fn->held_()[0]; const double c2_15398 = num(c.fn->held_()[1]); const double d_15399 = num(c.fn->held_()[2]);  const Value t25578 = listOf(c[0]); Value x_15401 = element(t25578, 0.0); Value y_15402 = element(t25578, 1.0); 
return listed({Value(({ double t25579 = ((num(g_15396) * num(x_15401)) * c2_15398); (t25579 - (num(y_15402) * d_15399)); })), Value(({ double t25580 = ((num(g_15396) * num(x_15401)) * d_15399); (t25580 + (num(y_15402) * c2_15398)); }))});
}
// parts3 44652
Value f1613(Value i_15503) { Globals& G = *now_; 
if (truthy(element(G.cache_1314, i_15503))) {
return element(G.cache_1314, i_15503);
}
Value d_15504 = element(G.D3_1293, i_15503); Value a2_15505 = element(G.ART_1315, i_15503); Value ax2_15506 = get(a2_15505, NM(583), SITE(16850)); Value voids_15507 = construct(global(NM(369), SITE(16851)), nullptr, uint32_t(0)); Value c2_15509 = made(SHAPE(306), {voids_15507}); Value V3_15510 = ({ const Value t25757[] = {i_15503, d_15504}; call(G.ventsOf_1278, undefined, t25757, uint32_t(2)); }); Value E2_15511 = f1555(i_15503, d_15504);
for (Keys t25758(get(E2_15511, NM(924), SITE(16852))); t25758.next();) { Value k_15515 = t25758.now();
(void)({ Value t25763 = get(V3_15510, NM(924), SITE(16856)); ({ const Value t25762 = ({ const Value t25759[] = {({ Arr* t25760 = array(2); spread(t25760, ({ const Value t25761 = element(get(V3_15510, NM(924), SITE(16853)), k_15515); truthy(t25761) ? t25761 : Value(array()); })); spread(t25760, element(get(E2_15511, NM(924), SITE(16854)), k_15515)); Value{t25760}; })}; construct(global(NM(454), SITE(16855)), t25759, uint32_t(1)); }); put(t25763, k_15515, t25762); t25762; }); });
}
(void)({ const Value t25766 = ({ const Value t25764 = get(E2_15511, NM(1048), SITE(16857)); ({ const Value t25765[] = {Value(function(w1615, "", 1, {ax2_15506}, 2))}; invoke(t25764, NM(16), SITE(16858), t25765, uint32_t(1)); }); }); set(c2_15509, NM(1048), t25766, SITE(16859)); t25766; });
(void)({ const Value t25767 = get(E2_15511, NM(1044), SITE(16860)); set(c2_15509, NM(1044), t25767, SITE(16861)); t25767; });
(void)({ const Value t25768 = ({ const Value t25773 = listed({({ const Value t25772[] = {get(d_15504, NM(1047), SITE(16864)), get(get(V3_15510, NM(924), SITE(16865)), NM(1047), SITE(16866))}; call(G.without_1279, undefined, t25772, uint32_t(2)); }), get(d_15504, NM(1055), SITE(16867))}); ({ const Value t25774[] = {Value(function(w1616, "", 1, {ax2_15506}, 2))}; invoke(t25773, NM(16), SITE(16868), t25774, uint32_t(1)); }); }); const Value t25769 = listOf(t25768); ({ const Value t25770 = element(t25769, 0.0); set(c2_15509, NM(1076), t25770, SITE(16862)); t25770; }); ({ const Value t25771 = element(t25769, 1.0); set(c2_15509, NM(1077), t25771, SITE(16863)); t25771; }); t25768; });
if (truthy(lengthOf(get(V3_15510, NM(183), SITE(16869)), SITE(16870)))) {
(void)({ const Value t25777 = ({ const Value t25775 = get(V3_15510, NM(183), SITE(16871)); ({ const Value t25776[] = {Value(function(w1619, "", 1, {ax2_15506}, 2))}; invoke(t25775, NM(16), SITE(16872), t25776, uint32_t(1)); }); }); set(c2_15509, NM(1078), t25777, SITE(16873)); t25777; });
}
(void)({ const Value t25779 = ({ const Value t25778[] = {get(d_15504, NM(924), SITE(16874)), ax2_15506, voids_15507}; call(G.make3_1298, undefined, t25778, uint32_t(3)); }); set(c2_15509, NM(924), t25779, SITE(16875)); t25779; });
for (Walk t25780(listed({TX(662), TX(1410), TX(1411), TX(1412), TX(1413), TX(1414), TX(780), TX(160), TX(1415), TX(1416), TX(1417), TX(1418), TX(1419), TX(1420), TX(790), TX(1421), TX(1422), TX(1423), TX(1424), TX(1425), TX(1426), TX(1427), TX(1428), TX(45), TX(1429), TX(1430), TX(1431), TX(1432)})); t25780.next();) { Value k_15532 = t25780.now();
(void)({ const Value t25782 = f1614((truthy(element(get(V3_15510, NM(924), SITE(16877)), k_15532)) ? ({ const Value t25781[] = {element(d_15504, k_15532), element(get(V3_15510, NM(924), SITE(16876)), k_15532)}; call(G.without_1279, undefined, t25781, uint32_t(2)); }) : element(d_15504, k_15532)), ax2_15506); put(c2_15509, k_15532, t25782); t25782; });
}
Value K_15512 = ({ const Value t25783[] = {i_15503}; call(G.kindsOf_1224, undefined, t25783, uint32_t(1)); }); Value S37_15513 = ({ const Value t25784 = made(SHAPE(307), {Value(array()), Value(array()), Value(array())}); set(c2_15509, NM(1034), t25784, SITE(16878)); t25784; });
for (Walk t25785(listed({listed({TX(1413), TX(494)}), listed({TX(1411), TX(1433)}), listed({TX(1412), TX(572)})})); t25785.next();) { const Value t25786 = listOf(t25785.now()); Value k_15533 = element(t25786, 0.0); Value z_15534 = element(t25786, 1.0);
{
Value real3_15535 = Value(array());
(void)({ const Value t25794 = ({ const Value t25792 = ({ const Value t25790 = ({ const Value t25787 = Value(array()); ({ const Value t25788[] = {({ const Value t25789 = element(d_15504, k_15533); truthy(t25789) ? t25789 : Value(array()); })}; invoke(t25787, NM(386), SITE(16879), t25788, uint32_t(1)); }); }); ({ const Value t25791[] = {Value(function(w1622, "", 1, {}, 2))}; invoke(t25790, NM(472), SITE(16880), t25791, uint32_t(1)); }); }); ({ const Value t25793[] = {Value(function(w1623, "", 1, {}, 2))}; invoke(t25792, NM(52), SITE(16881), t25793, uint32_t(1)); }); }); ({ const Value t25795[] = {Value(function(w1624, "", 2, {V3_15510, k_15533, K_15512, z_15534, d_15504, real3_15535, ax2_15506, S37_15513}, 2))}; invoke(t25794, NM(21), SITE(16882), t25795, uint32_t(1)); }); });
(void)({ const Value t25796 = (truthy(lengthOf(real3_15535, SITE(16883))) ? f1614(real3_15535, ax2_15506) : null); put(S37_15513, k_15533, t25796); t25796; });
}
}
{
Value F6_15545 = ({ const Value t25797[] = {i_15503}; call(G.formsOf_1231, undefined, t25797, uint32_t(1)); });
(void)({ const Value t25802 = ({ const Value t25800 = ({ const Value t25798 = F6_15545; ({ const Value t25799[] = {Value(function(w1629, "", 1, {}, 2))}; invoke(t25798, NM(52), SITE(16884), t25799, uint32_t(1)); }); }); ({ const Value t25801[] = {Value(function(w1630, "", 1, {ax2_15506}, 2))}; invoke(t25800, NM(16), SITE(16885), t25801, uint32_t(1)); }); }); set(S37_15513, NM(1035), t25802, SITE(16886)); t25802; });
(void)({ const Value t25803 = (truthy(lengthOf(f1626(TX(1434), F6_15545), SITE(16887))) ? f1614(f1626(TX(1434), F6_15545), ax2_15506) : null); set(S37_15513, NM(303), t25803, SITE(16888)); t25803; });
(void)({ const Value t25804 = (truthy(lengthOf(f1626(TX(1435), F6_15545), SITE(16889))) ? f1614(f1626(TX(1435), F6_15545), ax2_15506) : null); set(S37_15513, NM(1081), t25804, SITE(16890)); t25804; });
}
if (truthy(get(d_15504, NM(569), SITE(16891)))) {
(void)({ const Value t25811 = ({ const Value t25805 = global(NM(50), SITE(16892)); ({ const Value t25806[] = {({ const Value t25809 = ({ const Value t25807 = global(NM(50), SITE(16893)); ({ const Value t25808[] = {get(d_15504, NM(569), SITE(16894))}; invoke(t25807, NM(51), SITE(16895), t25808, uint32_t(1)); }); }); ({ const Value t25810[] = {Value(function(w1631, "", 1, {}, 2))}; invoke(t25809, NM(16), SITE(16896), t25810, uint32_t(1)); }); })}; invoke(t25805, NM(1082), SITE(16897), t25806, uint32_t(1)); }); }); set(c2_15509, NM(569), t25811, SITE(16898)); t25811; });
}
for (Walk t25812(listed({TX(1436), TX(1437), TX(1438), TX(1439)})); t25812.next();) { Value k_15555 = t25812.now();
(void)({ const Value t25814 = ({ const Value t25813[] = {element(d_15504, k_15555), ax2_15506}; call(G.kitOf3_1301, undefined, t25813, uint32_t(2)); }); put(c2_15509, k_15555, t25814); t25814; });
}
if (truthy(element(G.MOTOR_1300, i_15503))) {
{
const Value t25815 = listOf(element(G.MOTOR_1300, i_15503)); Value a3_15556 = element(t25815, 0.0); Value b_15557 = element(t25815, 1.0); Value e_15558 = element(t25815, 2.0); Value f3_15559 = element(t25815, 3.0);
for (Walk t25816(listed({TX(1436), TX(1437), TX(1438)})); t25816.next();) { Value k_15560 = t25816.now();
for (Walk t25817(({ const Value t25818 = element(c2_15509, k_15560); truthy(t25818) ? t25818 : Value(array()); })); t25817.next();) { Value q2_15561 = t25817.now();
(void)({ const bool t25819 = ((((!equal(get(q2_15561, NM(1083), SITE(16899)), TX(1440)) && less(element(get(q2_15561, NM(799), SITE(16900)), 0.0), a3_15556, 3)) && less(element(get(q2_15561, NM(799), SITE(16901)), 1.0), b_15557, 3)) && less(element(get(q2_15561, NM(799), SITE(16902)), 2.0), e_15558, 2)) && less(element(get(q2_15561, NM(799), SITE(16903)), 3.0), f3_15559, 2)); set(q2_15561, NM(414), Value(t25819), SITE(16904)); t25819; });
}
}
}
}
(void)({ const Value t25822 = ({ const Value t25820 = ax2_15506; ({ const Value t25821[] = {Value(function(w1632, "", 1, {}, 2))}; invoke(t25820, NM(16), SITE(16905), t25821, uint32_t(1)); }); }); set(c2_15509, NM(1084), t25822, SITE(16906)); t25822; });
return ({ const Value t25823 = c2_15509; put(G.cache_1314, i_15503, t25823); t25823; });
}
// function 52350
Value w1796(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_17153 = c.fn->held_()[0];  Value X_17182 = c[0]; 
return Value((0.5 + (0.3 * num(({ const Value t29920[] = {sd_17153, Value(1013.0), Value((num(X_17182) / 7.0))}; call(G.noise_227, undefined, t29920, uint32_t(3)); })))));
}
// function 53387
Value w1930(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_17965 = c.fn->held_()[0]; const Value z_17980 = c.fn->held_()[1]; const Value dz_17966 = c.fn->held_()[2]; const Value PX_17958 = c.fn->held_()[3]; const Value X_17981 = c.fn->held_()[4]; const Value PY_17959 = c.fn->held_()[5]; const Value world_17960 = c.fn->held_()[6]; const Value mixc16_17962 = c.fn->held_()[7]; const Value L3_17963 = c.fn->held_()[8]; const Value kind3_17971 = c.fn->held_()[9]; const Value smear_17970 = c.fn->held_()[10]; const Value css12_17961 = c.fn->held_()[11]; const Value c2_17957 = c.fn->held_()[12]; const double high4_17982 = num(c.fn->held_()[13]); const double arm3_17983 = num(c.fn->held_()[14]); const Value BLACK22_17967 = c.fn->held_()[15]; const Value now4_17976 = c.fn->held_()[16];   
double m3_17984 = (num(f3_17965) / num(add(z_17980, dz_17966))); Value x_17985 = ({ const Value t30958[] = {X_17981, z_17980}; call(PX_17958, undefined, t30958, uint32_t(2)); }); Value y_17986 = ({ const Value t30959[] = {({ const Value t30960 = world_17960; ({ const Value t30961[] = {X_17981}; invoke(t30960, NM(40), SITE(20168), t30961, uint32_t(1)); }); }), z_17980}; call(PY_17959, undefined, t30959, uint32_t(2)); }); Value steel_17987 = ({ const Value t30962[] = {({ const Value t30963 = L3_17963; ({ const Value t30964[] = {(equal(kind3_17971, TX(1333)) ? listed({Value(92.0), Value(98.0), Value(100.0)}) : listed({Value(120.0), Value(124.0), Value(124.0)}))}; invoke(t30963, NM(267), SITE(20169), t30964, uint32_t(1)); }); }), get(L3_17963, NM(78), SITE(20170)), Value(0.25)}; call(mixc16_17962, undefined, t30962, uint32_t(3)); }); double soft9_17988 = ((num(smear_17970) * m3_17984) * 0.25); double S37_17989 = 1.35; double w_17990 = ((0.3 * m3_17984) * S37_17989); double h4_17991 = ((0.86 * m3_17984) * S37_17989);
(void)({ const Value t30966 = ({ const Value t30965[] = {steel_17987, Value(0.95)}; call(css12_17961, undefined, t30965, uint32_t(2)); }); set(c2_17957, NM(158), t30966, SITE(20171)); t30966; });
(void)({ const double t30967 = Jmax(1.4, (0.13 * m3_17984)); set(c2_17957, NM(162), Value(t30967), SITE(20172)); t30967; });
(void)({ const Value t30968 = c2_17957; invoke(t30968, NM(159), SITE(20173), nullptr, uint32_t(0)); });
(void)({ const Value t30969 = c2_17957; ({ const Value t30970[] = {x_17985, y_17986}; invoke(t30969, NM(166), SITE(20174), t30970, uint32_t(2)); }); });
(void)({ const Value t30971 = c2_17957; ({ const Value t30972[] = {x_17985, Value((num(y_17986) - (high4_17982 * m3_17984)))}; invoke(t30971, NM(165), SITE(20175), t30972, uint32_t(2)); }); });
if (truthy(arm3_17983)) {
{
(void)({ const Value t30973 = c2_17957; ({ const Value t30974[] = {add(x_17985, Value((arm3_17983 * m3_17984))), Value((num(y_17986) - ((high4_17982 + 0.15) * m3_17984)))}; invoke(t30973, NM(165), SITE(20176), t30974, uint32_t(2)); }); });
}
}
(void)({ const Value t30975 = c2_17957; invoke(t30975, NM(163), SITE(20177), nullptr, uint32_t(0)); });
bool flat10_17992 = equal(kind3_17971, TX(162)); Value hx7_17993 = add(x_17985, Value((({ const double t30976 = arm3_17983; truthy(t30976) ? t30976 : 0.0; }) * m3_17984))); double hy2_17994 = (num(y_17986) - (high4_17982 * m3_17984)); double W8_17995 = (flat10_17992 ? h4_17991 : w_17990); double Hh_17996 = (flat10_17992 ? w_17990 : h4_17991);
(void)({ const double t30978 = (1.0 - (0.5 * num(({ const Value t30977[] = {Value((soft9_17988 / 20.0))}; call(G.clamp11_1609, undefined, t30977, uint32_t(1)); })))); set(c2_17957, NM(45), Value(t30978), SITE(20178)); t30978; });
(void)({ const Value t30983 = ({ const Value t30979[] = {({ const Value t30980[] = {({ const Value t30981 = L3_17963; ({ const Value t30982[] = {((equal(get(get(world_17960, NM(78), SITE(20179)), NM(49), SITE(20180)), TX(34)) || equal(get(get(world_17960, NM(78), SITE(20181)), NM(49), SITE(20182)), TX(33))) ? listed({Value(206.0), Value(160.0), Value(52.0)}) : listed({Value(38.0), Value(42.0), Value(42.0)}))}; invoke(t30981, NM(267), SITE(20183), t30982, uint32_t(1)); }); }), BLACK22_17967, Value((0.1 + (0.3 * num(get(L3_17963, NM(203), SITE(20184))))))}; call(mixc16_17962, undefined, t30980, uint32_t(3)); })}; call(css12_17961, undefined, t30979, uint32_t(1)); }); set(c2_17957, NM(25), t30983, SITE(20185)); t30983; });
double X02_17997 = ((num(hx7_17993) - (W8_17995 / 2.0)) - (soft9_17988 / 2.0)); double Y02_17998 = (hy2_17994 - ((truthy(arm3_17983) ? 0.1 : 1.0) * Hh_17996));
(void)({ const Value t30984 = c2_17957; ({ const Value t30985[] = {Value(X02_17997), Value(Y02_17998), Value((W8_17995 + soft9_17988)), Value(Hh_17996)}; invoke(t30984, NM(44), SITE(20186), t30985, uint32_t(4)); }); });
double r_17999 = Jmax(1.3, (w_17990 * 0.34));
(void)({ const Value t30986 = (flat10_17992 ? listed({TX(43), TX(44), TX(45)}) : listed({TX(45), TX(44), TX(43)})); ({ const Value t30987[] = {Value(function(w1931, "", 2, {Value(flat10_17992), Value(X02_17997), Value(soft9_17988), Value(W8_17995), hx7_17993, Value(Y02_17998), Value(Hh_17996), css12_17961, mixc16_17962, BLACK22_17967, c2_17957, Value(r_17999), L3_17963, now4_17976}, 2))}; invoke(t30986, NM(21), SITE(20187), t30987, uint32_t(1)); }); });
(void)({ const double t30988 = 1.0; set(c2_17957, NM(45), Value(t30988), SITE(20188)); t30988; });
return undefined;
}
// laneSign 53431
Value f1932(Value K_18007, Value e_18008, Value board9_18009, Value txt_18010, Value z_18011) { Globals& G = *now_; 
const Value t31011 = K_18007; needObject(t31011); Value c2_18012 = get(t31011, NM(128), SITE(20200)); Value css12_18013 = get(t31011, NM(233), SITE(20201)); Value mixc16_18014 = get(t31011, NM(234), SITE(20202)); Value L3_18015 = get(t31011, NM(171), SITE(20203)); Value WHITE32_18016 = get(t31011, NM(1023), SITE(20204)); Value PX_18017 = get(t31011, NM(296), SITE(20205)); Value box10_18018 = get(t31011, NM(82), SITE(20206)); Value right_18019 = get(t31011, NM(300), SITE(20207)); bool US2_18020 = equal(get(get(get(K_18007, NM(119), SITE(20208)), NM(78), SITE(20209)), NM(1313), SITE(20210)), TX(1756)); double A3_18021 = ({ Value t31012 = get(e_18008, NM(100), SITE(20211)); Jmax(num(t31012), num(get(e_18008, NM(504), SITE(20212)))); }); bool less2_18022 = ({ Value t31013 = get(e_18008, NM(504), SITE(20213)); less(t31013, get(e_18008, NM(100), SITE(20214)), 0); }); bool miles_18023 = equal(get(get(K_18007, NM(121), SITE(20215)), NM(865), SITE(20216)), TX(659));
for (Walk t31014((less2_18022 ? listed({Value(400.0), Value(200.0)}) : listed({Value(30.0)}))); t31014.next();) { Value d_18024 = t31014.now();
{
double X_18025 = (num(get(e_18008, NM(77), SITE(20217))) - num(d_18024)); Value x_18026 = ({ const Value t31015[] = {Value(X_18025), z_18011}; call(PX_18017, undefined, t31015, uint32_t(2)); });
if ((less(x_18026, Value((num(get(box10_18018, NM(7), SITE(20218))) - 60.0)), 0) || less(x_18026, add(right_18019, Value(60.0)), 1))) {
continue;
}
Value lum2_18027 = ({ const Value t31016[] = {Value(({ double t31018 = (0.55 + (0.45 * (1.0 - num(get(L3_18015, NM(326), SITE(20219)))))); (t31018 + (0.4 * num(({ const Value t31017 = get(K_18007, NM(1314), SITE(20220)); truthy(t31017) ? t31017 : Value(0.0); })))); }))}; call(G.clamp11_1609, undefined, t31016, uint32_t(1)); }); const Value t31024 = listOf(({ const Value t31019[] = {Value(X_18025), z_18011, Value(1.8), Value((US2_18020 ? 12.0 : 28.0)), Value((US2_18020 ? 12.0 : 34.0)), ({ const Value t31020[] = {(US2_18020 ? ({ const Value t31021[] = {listed({Value(60.0), Value(40.0), Value(8.0)}), listed({Value(240.0), Value(184.0), Value(34.0)}), lum2_18027}; call(mixc16_18014, undefined, t31021, uint32_t(3)); }) : ({ const Value t31022[] = {listed({Value(10.0), Value(26.0), Value(48.0)}), listed({Value(30.0), Value(84.0), Value(160.0)}), lum2_18027}; call(mixc16_18014, undefined, t31022, uint32_t(3)); }))}; call(css12_18013, undefined, t31020, uint32_t(1)); }), ({ const Value t31023[] = {(US2_18020 ? listed({Value(20.0), Value(18.0), Value(12.0)}) : WHITE32_18016), Value(0.85)}; call(css12_18013, undefined, t31023, uint32_t(2)); })}; call(board9_18009, undefined, t31019, uint32_t(7)); })); Value cx_18028 = element(t31024, 0.0); Value cy_18029 = element(t31024, 1.0); Value ink_18030 = ({ const Value t31025[] = {(US2_18020 ? listed({Value(18.0), Value(18.0), Value(16.0)}) : WHITE32_18016), Value(0.95)}; call(css12_18013, undefined, t31025, uint32_t(2)); }); double w_18031 = (US2_18020 ? 5.0 : 6.0); double top2_18032 = (num(cy_18029) - (US2_18020 ? 9.0 : 13.0)); Value bot_18033 = add(cy_18029, Value((US2_18020 ? 9.0 : 7.0)));
if (US2_18020) {
{
(void)({ const Value t31026 = c2_18012; invoke(t31026, NM(159), SITE(20221), nullptr, uint32_t(0)); });
for (Walk t31027(listed({listed({Value(0.0), Value((-1.0))}), listed({Value(1.0), Value(0.0)}), listed({Value(0.0), Value(1.0)}), listed({Value((-1.0)), Value(0.0)})})); t31027.next();) { const Value t31028 = listOf(t31027.now()); Value i_18034 = element(t31028, 0.0); Value j_18035 = element(t31028, 1.0);
(void)({ const Value t31029 = c2_18012; ({ const Value t31030[] = {add(cx_18028, Value((num(i_18034) * 17.5))), add(cy_18029, Value((num(j_18035) * 17.5)))}; invoke(t31029, NM(165), SITE(20222), t31030, uint32_t(2)); }); });
}
(void)({ const Value t31031 = c2_18012; invoke(t31031, NM(164), SITE(20223), nullptr, uint32_t(0)); });
(void)({ const Value t31034 = ({ const Value t31032[] = {({ const Value t31033[] = {listed({Value(60.0), Value(40.0), Value(8.0)}), listed({Value(240.0), Value(184.0), Value(34.0)}), lum2_18027}; call(mixc16_18014, undefined, t31033, uint32_t(3)); })}; call(css12_18013, undefined, t31032, uint32_t(1)); }); set(c2_18012, NM(25), t31034, SITE(20224)); t31034; });
(void)({ const Value t31035 = c2_18012; invoke(t31035, NM(161), SITE(20225), nullptr, uint32_t(0)); });
(void)({ const Value t31037 = ({ const Value t31036[] = {listed({Value(20.0), Value(18.0), Value(12.0)}), Value(0.85)}; call(css12_18013, undefined, t31036, uint32_t(2)); }); set(c2_18012, NM(158), t31037, SITE(20226)); t31037; });
(void)({ const double t31038 = 1.0; set(c2_18012, NM(162), Value(t31038), SITE(20227)); t31038; });
(void)({ const Value t31039 = c2_18012; invoke(t31039, NM(163), SITE(20228), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t31040 = ink_18030; set(c2_18012, NM(158), t31040, SITE(20229)); t31040; });
(void)({ const double t31041 = 1.7; set(c2_18012, NM(162), Value(t31041), SITE(20230)); t31041; });
(void)({ const Value t31042 = c2_18012; invoke(t31042, NM(159), SITE(20231), nullptr, uint32_t(0)); });
{ double l_18036 = 0.0;
for (; (l_18036 < A3_18021); (l_18036 = (l_18036 + 1.0))) {
{
Value x02_18037 = add(cx_18028, Value(((l_18036 - ((A3_18021 - 1.0) / 2.0)) * w_18031))); bool gone2_18038 = (l_18036 == 0.0);
if (!gone2_18038) {
{
(void)({ const Value t31044 = c2_18012; ({ const Value t31045[] = {x02_18037, bot_18033}; invoke(t31044, NM(166), SITE(20232), t31045, uint32_t(2)); }); });
(void)({ const Value t31046 = c2_18012; ({ const Value t31047[] = {x02_18037, Value(top2_18032)}; invoke(t31046, NM(165), SITE(20233), t31047, uint32_t(2)); }); });
(void)({ const Value t31048 = c2_18012; ({ const Value t31049[] = {Value((num(x02_18037) - 2.0)), Value((top2_18032 + 3.0))}; invoke(t31048, NM(166), SITE(20234), t31049, uint32_t(2)); }); });
(void)({ const Value t31050 = c2_18012; ({ const Value t31051[] = {x02_18037, Value(top2_18032)}; invoke(t31050, NM(165), SITE(20235), t31051, uint32_t(2)); }); });
(void)({ const Value t31052 = c2_18012; ({ const Value t31053[] = {add(x02_18037, Value(2.0)), Value((top2_18032 + 3.0))}; invoke(t31052, NM(165), SITE(20236), t31053, uint32_t(2)); }); });
}
} else {
if (less2_18022) {
{
(void)({ const Value t31054 = c2_18012; ({ const Value t31055[] = {x02_18037, bot_18033}; invoke(t31054, NM(166), SITE(20237), t31055, uint32_t(2)); }); });
(void)({ const Value t31056 = c2_18012; ({ const Value t31057[] = {x02_18037, cy_18029}; invoke(t31056, NM(165), SITE(20238), t31057, uint32_t(2)); }); });
(void)({ const Value t31058 = c2_18012; ({ const Value t31059[] = {add(x02_18037, Value((w_18031 * 0.8))), Value((num(cy_18029) - 4.0))}; invoke(t31058, NM(165), SITE(20239), t31059, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t31060 = c2_18012; ({ const Value t31061[] = {add(x02_18037, Value((w_18031 * 0.8))), Value((num(bot_18033) - 3.0))}; invoke(t31060, NM(166), SITE(20240), t31061, uint32_t(2)); }); });
(void)({ const Value t31062 = c2_18012; ({ const Value t31063[] = {x02_18037, cy_18029}; invoke(t31062, NM(165), SITE(20241), t31063, uint32_t(2)); }); });
(void)({ const Value t31064 = c2_18012; ({ const Value t31065[] = {x02_18037, Value(top2_18032)}; invoke(t31064, NM(165), SITE(20242), t31065, uint32_t(2)); }); });
(void)({ const Value t31066 = c2_18012; ({ const Value t31067[] = {Value((num(x02_18037) - 2.0)), Value((top2_18032 + 3.0))}; invoke(t31066, NM(166), SITE(20243), t31067, uint32_t(2)); }); });
(void)({ const Value t31068 = c2_18012; ({ const Value t31069[] = {x02_18037, Value(top2_18032)}; invoke(t31068, NM(165), SITE(20244), t31069, uint32_t(2)); }); });
(void)({ const Value t31070 = c2_18012; ({ const Value t31071[] = {add(x02_18037, Value(2.0)), Value((top2_18032 + 3.0))}; invoke(t31070, NM(165), SITE(20245), t31071, uint32_t(2)); }); });
}
}
}
}
} }
(void)({ const Value t31072 = c2_18012; invoke(t31072, NM(163), SITE(20246), nullptr, uint32_t(0)); });
if (!US2_18020) {
(void)({ const Value t31073[] = {(less2_18022 ? (miles_18023 ? (equal(d_18024, Value(400.0)) ? TX(1757) : TX(1758)) : add(d_18024, TX(1759))) : TX(2)), cx_18028, add(cy_18029, Value(14.4)), ({ const Value t31074[] = {WHITE32_18016, Value(0.95)}; call(css12_18013, undefined, t31074, uint32_t(2)); }), Value(7.5), Value(600.0)}; call(txt_18010, undefined, t31073, uint32_t(6)); });
}
(void)({ const double t31075 = 1.0; set(c2_18012, NM(45), Value(t31075), SITE(20247)); t31075; });
}
}
return undefined;
}
// mistOf 54216
Value f1960(Value K_18393) { Globals& G = *now_; 
const Value t31833 = K_18393; needObject(t31833); Value L3_18394 = get(t31833, NM(171), SITE(20429)); Value here3_18395 = get(t31833, NM(120), SITE(20430)); Value world_18396 = get(t31833, NM(119), SITE(20431)); Value st4_18397 = get(t31833, NM(121), SITE(20432)); double die2_18398 = ((num(({ const Value t31834[] = {get(world_18396, NM(106), SITE(20433)), Value(887.0), Value(((num(get(st4_18397, NM(122), SITE(20434))) / 24.0) + 0.3))}; call(G.noise_227, undefined, t31834, uint32_t(3)); })) * 0.5) + 0.5); double still12_18399 = (1.0 - num(({ const Value t31835[] = {Value(std::fabs(num(({ const Value t31836 = get(here3_18395, NM(273), SITE(20435)); truthy(t31836) ? t31836 : Value(0.0); })))), Value(5.0), Value(11.0)}; call(G.ease_225, undefined, t31835, uint32_t(3)); }))); double dawn_18400 = ({ Value t31839 = ({ const Value t31837[] = {get(L3_18394, NM(324), SITE(20436)), Value((-12.0)), Value((-3.0))}; call(G.ease_225, undefined, t31837, uint32_t(3)); }); (num(t31839) * (1.0 - num(({ const Value t31838[] = {get(L3_18394, NM(324), SITE(20437)), Value(4.0), Value(11.0)}; call(G.ease_225, undefined, t31838, uint32_t(3)); })))); });
return ({ const Value t31840[] = {Value(({ double t31851 = ({ double t31849 = ({ double t31847 = ({ double t31845 = (({ double t31844 = (dawn_18400 * num(({ const Value t31841[] = {Value(0.2), Value(1.0), ({ const Value t31842[] = {Value((-num(get(L3_18394, NM(345), SITE(20438))))), Value((-0.3)), Value(0.3)}; call(G.ease_225, undefined, t31842, uint32_t(3)); })}; call(G.mix3_223, undefined, t31841, uint32_t(3)); }))); (t31844 * (1.0 - (0.7 * num(({ const Value t31843[] = {get(here3_18395, NM(186), SITE(20439)), Value(0.3), Value(0.9)}; call(G.ease_225, undefined, t31843, uint32_t(3)); }))))); }) * still12_18399); (t31845 * (1.0 - num(get(here3_18395, NM(103), SITE(20440))))); }); (t31847 * (1.0 - num(({ const Value t31846 = get(here3_18395, NM(189), SITE(20441)); truthy(t31846) ? t31846 : Value(0.0); })))); }); (t31849 * num(({ const Value t31848[] = {Value((die2_18398 + (0.35 * num(get(here3_18395, NM(488), SITE(20442)))))), Value(0.12), Value(0.62)}; call(G.ease_225, undefined, t31848, uint32_t(3)); }))); }); (t31851 * (truthy(get(({ Value t31850 = get(K_18393, NM(372), SITE(20443)); element(t31850, get(here3_18395, NM(376), SITE(20444))); }), NM(478), SITE(20445))) ? 0.1 : 1.0)); }))}; call(G.clamp4_222, undefined, t31840, uint32_t(1)); });
}
// at14 57874
Value f2132(Value z_20077, double d_20078, double z0_20072, Value q2_20071, Value world_18575, Box* land_18591, Box* PX_18609, Box* PY_18610, Box* carX_18604, Box* s2_18596, Box* f3_18594, Box* dz_18586, Box* yh_18606, Box* H0_18603) { Globals& G = *now_; 
double wide4_20079 = (1.35 + (1.5 * (1.0 - num(({ const Value t36808[] = {z_20077, Value(z0_20072), Value((z0_20072 + 5.0))}; call(G.ease_225, undefined, t36808, uint32_t(3)); }))))); Value X_20080 = add(get(q2_20071, NM(77), SITE(23572)), Value((d_20078 * wide4_20079))); Value h5_20081 = (less(z_20077, Value(46.0), 0) ? ({ const Value t36809 = world_18575; ({ const Value t36810[] = {X_20080}; invoke(t36809, NM(40), SITE(23573), t36810, uint32_t(1)); }); }) : (less(z_20077, Value(53.0), 0) ? ({ const Value t36811[] = {({ const Value t36812 = world_18575; ({ const Value t36813[] = {X_20080}; invoke(t36812, NM(40), SITE(23574), t36813, uint32_t(1)); }); }), ({ const Value t36814 = land_18591->v; ({ const Value t36815[] = {X_20080, Value(53.0)}; invoke(t36814, NM(53), SITE(23575), t36815, uint32_t(2)); }); }), Value(((num(z_20077) - 46.0) / 7.0))}; call(G.mix3_223, undefined, t36811, uint32_t(3)); }) : ({ const Value t36816 = land_18591->v; ({ const Value t36817[] = {X_20080, z_20077}; invoke(t36816, NM(53), SITE(23576), t36817, uint32_t(2)); }); })));
return listed({f2216(X_20080, z_20077, carX_18604, s2_18596, f3_18594, dz_18586), Value(f2217(h5_20081, z_20077, yh_18606, H0_18603, f3_18594, dz_18586))});
}
// posts3 58139
Value f2157(Value far7_20235, Box* X02_18707, Box* X12_18708, Box* RG_18587, Value world_18575, Box* blocked_18721, Box* land_18591, Box* stop2_18719, Box* near13_18715, Box* f3_18594, Box* dz_18586, Box* smear_18673, Box* mo_18580, Box* PX_18609, Box* PY_18610, Box* hot3_18804, Box* L3_18630, Box* c2_18573, Box* tunnels_18717, Box* stations_18718, Box* carX_18604, Box* s2_18596, Box* yh_18606, Box* H0_18603, Box* lamps3_18643, Box* lampK_18640, Box* glare_18647, Box* own8_18581, Box* highK_18641, Value st4_18576, Box* keep4_18683, Box* big3_18676, Box* turn5_18590, Box* sunX_18615, Box* view10_18611, Box* along3_18784, Box* inTunnel_18689, Value box10_18574, Box* right_18608, Box* v_18583, Box* vel_18582, Box* k_18593, Box* bot_18607, Box* line8_18668, Box* pale2_18667, Box* white2_18624, Box* here3_18601, Box* here__18628, Box* time_18588, Box* sky2_18612, Box* thick_18649, Box* win3_18652, Box* hour_18648, Box* dew_18675, Box* doy_18619, Box* sunEl_18613, Box* bare6_18621, Box* autumn2_18620, Box* snow2_18622, Box* ra_18625, Box* rb_18626, Box* rt_18627, Box* now4_18654, Box* len2_18592, Box* water5_18688, Box* seaNow_18697, Box* FARS2_18702, Box* motor_18703, Box* tone3_18672, Box* across2_18743, Box* airy2_18670, Box* frost_18662, Box* dry6_18663, Box* ground5_18665, Box* rock3_18666, Box* ride5_18821, Box* veh_18823, Box* folk3_18777, Box* lives_18773, Box* herd_18781, Box* animal_18779, Box* stroll2_18778, Box* looks_18776, Box* dust2_18782, Box* blinkOn_18783, Box* headlamp_18825, Box* clearOf_18722, Box* kit__18679) { Globals& G = *now_; 
{ double j_20236 = (std::floor((num(X02_18707->v) / 10.0)) - 1.0); double e_20237 = (std::ceil((num(X12_18708->v) / 10.0)) + 1.0);
for (; (j_20236 < e_20237); (j_20236 = (j_20236 + 1.0))) {
{
double X_20238 = ({ double t37196 = (j_20236 * 10.0); (t37196 + (truthy(far7_20235) ? 7.0 : 5.0)); }); Value R3_20239 = element(RG_18587->v, element(({ const Value t37197 = world_18575; ({ const Value t37198[] = {Value(X_20238)}; invoke(t37197, NM(400), SITE(23787), t37198, uint32_t(1)); }); }), 0.0)); Value kind3_20240 = ({ const Value t37200 = ({ const Value t37199 = get(R3_20239, NM(881), SITE(23788)); !t37199.none() ? t37199 : get(get(world_18575, NM(78), SITE(23789)), NM(881), SITE(23790)); }); !t37200.none() ? t37200 : TX(1830); }); double every_20241 = (equal(kind3_20240, TX(1830)) ? 5.0 : (equal(kind3_20240, TX(1756)) ? 10.0 : 1.0));
if (truthy(({ const Value t37203 = ({ const bool t37201 = equal(kind3_20240, TX(203)); t37201 ? Value(t37201) : Value(Jmod((Jmod((j_20236 - 2.0), every_20241) + every_20241), every_20241)); }); truthy(t37203) ? t37203 : Value(((equal(kind3_20240, TX(89)) && !truthy(get(R3_20239, NM(417), SITE(23791)))) && less(({ const Value t37202[] = {get(world_18575, NM(106), SITE(23792)), Value(623.0), Value((X_20238 / 260.0))}; call(G.noise_227, undefined, t37202, uint32_t(3)); }), Value(0.12), 0))); }))) {
continue;
}
if (truthy(({ const Value t37215 = ({ const Value t37212 = ({ const Value t37208 = ({ const bool t37204 = (((X_20238 < (num(X02_18707->v) - 4.0)) || less(Value(X_20238), add(X12_18708->v, Value(4.0)), 1)) || f2267(Value(X_20238), tunnels_18717, stations_18718)); t37204 ? Value(t37204) : f2315(Value(X_20238), near13_18715); }); truthy(t37208) ? t37208 : ({ const Value t37207 = far7_20235; !truthy(t37207) ? t37207 : Value(less(({ const Value t37205 = get(land_18591->v, NM(84), SITE(23793)); ({ const Value t37206[] = {Value(X_20238), Value((-1.0))}; invoke(t37205, NM(1384), SITE(23794), t37206, uint32_t(2)); }); }), Value(0.3), 1)); }); }); truthy(t37212) ? t37212 : ({ const Value t37211 = ({ const bool t37209 = !truthy(far7_20235); !t37209 ? Value(t37209) : stop2_18719->v; }); !truthy(t37211) ? t37211 : Value(({ double t37210 = std::fabs((X_20238 - num(get(stop2_18719->v, NM(77), SITE(23795))))); less(Value(t37210), add(get(G.STOP_674, NM(100), SITE(23796)), Value(8.0)), 0); })); }); }); truthy(t37215) ? t37215 : ({ const Value t37213 = near13_18715->v; ({ const Value t37214[] = {Value(function(w2158, "", 1, {Value(X_20238)}, 2))}; invoke(t37213, NM(55), SITE(23797), t37214, uint32_t(1)); }); }); }))) {
continue;
}
double w0_20242 = (equal(kind3_20240, TX(1756)) ? 0.06 : (equal(kind3_20240, TX(89)) ? 0.17 : 0.13)); double tall2_20243 = (equal(kind3_20240, TX(1756)) ? 1.2 : (equal(kind3_20240, TX(89)) ? 0.72 : 1.02)); Value q__20244 = ({ const Value t37216 = world_18575; ({ const Value t37217[] = {Value(X_20238)}; invoke(t37216, NM(116), SITE(23798), t37217, uint32_t(1)); }); }); Value z_20245 = (truthy(far7_20235) ? ({ Value t37223 = ({ const Value t37218[] = {q__20244}; call(G.farOf_240, undefined, t37218, uint32_t(1)); }); add(t37223, (truthy(({ const Value t37221 = get(land_18591->v, NM(84), SITE(23799)); ({ const Value t37222[] = {Value(X_20238), Value((-1.0))}; invoke(t37221, NM(505), SITE(23800), t37222, uint32_t(2)); }); })) ? Value((num(({ const Value t37219[] = {q__20244, Value((-1.0))}; call(G.railOff_983, undefined, t37219, uint32_t(2)); })) - 0.12)) : ({ const Value t37220[] = {q__20244, Value((-1.0))}; call(G.postOff_984, undefined, t37220, uint32_t(2)); }))); }) : Value(({ Value t37226 = ({ const Value t37224[] = {q__20244}; call(G.nearOf_239, undefined, t37224, uint32_t(1)); }); (num(t37226) - Jmin(1.7, num(({ const Value t37225[] = {q__20244, Value(1.0)}; call(G.postOff_984, undefined, t37225, uint32_t(2)); })))); }))); double m3_20246 = (num(f3_18594->v) / num(add(z_20245, dz_18586->v))); double W8_20247 = ({ double t37230 = ((w0_20242 * m3_20246) + ((num(smear_18673->v) * m3_20246) * 0.22)); (t37230 + (truthy(({ const Value t37229 = mo_18580->v; !truthy(t37229) ? t37229 : Value(!truthy(far7_20235)); })) ? (0.3 * num(({ const Value t37227 = mo_18580->v; ({ const Value t37228[] = {Value(m3_20246)}; invoke(t37227, NM(857), SITE(23801), t37228, uint32_t(1)); }); }))) : 0.0)); }); double thin2_20248 = (Jpow(((w0_20242 * m3_20246) / W8_20247), 0.5) * (truthy(({ const Value t37231 = mo_18580->v; !truthy(t37231) ? t37231 : Value(!truthy(far7_20235)); })) ? (1.0 - (0.5 * num(get(mo_18580->v, NM(187), SITE(23802))))) : 1.0)); Value x_20249 = f2216(Value(X_20238), z_20245, carX_18604, s2_18596, f3_18594, dz_18586); double y_20250 = f2217(({ const Value t37232 = world_18575; ({ const Value t37233[] = {Value(X_20238)}; invoke(t37232, NM(40), SITE(23803), t37233, uint32_t(1)); }); }), z_20245, yh_18606, H0_18603, f3_18594, dz_18586); double g_20251 = f2314(Value(X_20238), lamps3_18643, lampK_18640, glare_18647, own8_18581, highK_18641);
(void)({ Value t37239 = c2_18573->v; ({ const Value t37238 = ({ const Value t37234[] = {({ const Value t37235[] = {(equal(kind3_20240, TX(1756)) ? ({ const Value t37236 = L3_18630->v; ({ const Value t37237[] = {listed({Value(150.0), Value(156.0), Value(156.0)})}; invoke(t37236, NM(267), SITE(23804), t37237, uint32_t(1)); }); }) : listed({Value(214.0), Value(218.0), Value(218.0)})), get(L3_18630->v, NM(78), SITE(23805)), Value(((0.55 * num(get(L3_18630->v, NM(203), SITE(23806)))) * (1.0 - g_20251)))}; call(G.mixc2_1629, undefined, t37235, uint32_t(3)); }), Value((0.95 * thin2_20248))}; call(G.css2_1628, undefined, t37234, uint32_t(2)); }); set(t37239, NM(25), t37238, SITE(23807)); t37238; }); });
(void)({ const Value t37240 = c2_18573->v; ({ const Value t37241[] = {Value((num(x_20249) - (W8_20247 / 2.0))), Value((y_20250 - (tall2_20243 * m3_20246))), Value(W8_20247), Value((tall2_20243 * m3_20246))}; invoke(t37240, NM(44), SITE(23808), t37241, uint32_t(4)); }); });
if (equal(kind3_20240, TX(1830))) {
{
(void)({ Value t37244 = c2_18573->v; ({ const Value t37243 = ({ const Value t37242[] = {G.BLACK7_1705, Value((0.85 * thin2_20248))}; call(G.css2_1628, undefined, t37242, uint32_t(2)); }); set(t37244, NM(25), t37243, SITE(23809)); t37243; }); });
(void)({ const Value t37245 = c2_18573->v; ({ const Value t37246[] = {Value((num(x_20249) - (W8_20247 / 2.0))), Value((y_20250 - (0.86 * m3_20246))), Value(W8_20247), Value((0.26 * m3_20246))}; invoke(t37245, NM(44), SITE(23810), t37246, uint32_t(4)); }); });
(void)({ Value t37250 = c2_18573->v; ({ const Value t37249 = ((g_20251 > 0.02) ? ({ const Value t37247[] = {G.LAMP2_1704, Value((g_20251 * thin2_20248))}; call(G.css2_1628, undefined, t37247, uint32_t(2)); }) : ({ const Value t37248[] = {listed({Value(225.0), Value(228.0), Value(228.0)}), Value(((0.7 * thin2_20248) * (1.0 - (0.6 * num(get(L3_18630->v, NM(203), SITE(23811)))))))}; call(G.css2_1628, undefined, t37248, uint32_t(2)); })); set(t37250, NM(25), t37249, SITE(23812)); t37249; }); });
(void)({ const Value t37251 = c2_18573->v; ({ const Value t37252[] = {Value((num(x_20249) - (W8_20247 * 0.3))), Value((y_20250 - (0.82 * m3_20246))), Value((W8_20247 * 0.6)), Value((0.17 * m3_20246))}; invoke(t37251, NM(44), SITE(23813), t37252, uint32_t(4)); }); });
}
} else {
if (equal(kind3_20240, TX(1756))) {
{
(void)({ Value t37257 = c2_18573->v; ({ const Value t37256 = ({ const Value t37253[] = {((g_20251 > 0.02) ? ({ const Value t37254[] = {listed({Value(225.0), Value(228.0), Value(228.0)}), G.LAMP2_1704, Value(g_20251)}; call(G.mixc2_1629, undefined, t37254, uint32_t(3)); }) : listed({Value(225.0), Value(228.0), Value(228.0)})), Value((thin2_20248 * num(({ const Value t37255[] = {Value((0.9 - (0.6 * num(get(L3_18630->v, NM(203), SITE(23814)))))), Value(1.0), Value(g_20251)}; call(G.mix3_223, undefined, t37255, uint32_t(3)); }))))}; call(G.css2_1628, undefined, t37253, uint32_t(2)); }); set(t37257, NM(25), t37256, SITE(23815)); t37256; }); });
(void)({ const Value t37258 = c2_18573->v; ({ const Value t37259[] = {Value((num(x_20249) - (Jmax(W8_20247, (0.1 * m3_20246)) / 2.0))), Value((y_20250 - (1.18 * m3_20246))), Value(Jmax(W8_20247, (0.1 * m3_20246))), Value((0.12 * m3_20246))}; invoke(t37258, NM(44), SITE(23816), t37259, uint32_t(4)); }); });
}
} else {
{
(void)({ Value t37265 = c2_18573->v; ({ const Value t37264 = ({ const Value t37260[] = {({ const Value t37261[] = {({ const Value t37262 = L3_18630->v; ({ const Value t37263[] = {listed({Value(196.0), Value(54.0), Value(44.0)})}; invoke(t37262, NM(267), SITE(23817), t37263, uint32_t(1)); }); }), listed({Value(255.0), Value(92.0), Value(72.0)}), Value(g_20251)}; call(G.mixc2_1629, undefined, t37261, uint32_t(3)); }), Value((0.95 * thin2_20248))}; call(G.css2_1628, undefined, t37260, uint32_t(2)); }); set(t37265, NM(25), t37264, SITE(23818)); t37264; }); });
(void)({ const Value t37266 = c2_18573->v; ({ const Value t37267[] = {Value((num(x_20249) - (W8_20247 / 2.0))), Value((y_20250 - (tall2_20243 * m3_20246))), Value(W8_20247), Value((0.2 * m3_20246))}; invoke(t37266, NM(44), SITE(23819), t37267, uint32_t(4)); }); });
}
}
}
Value ring6_20252 = ({ const Value t37268[] = {Value(((g_20251 - 0.25) / 0.6))}; call(G.clamp4_222, undefined, t37268, uint32_t(1)); });
if (less(ring6_20252, Value(0.0), 1)) {
{
(void)({ Value t37271 = c2_18573->v; ({ const Value t37270 = ({ const Value t37269[] = {G.LAMP2_1704, Value(((0.05 * num(ring6_20252)) * thin2_20248))}; call(G.css2_1628, undefined, t37269, uint32_t(2)); }); set(t37271, NM(25), t37270, SITE(23820)); t37270; }); });
(void)({ const Value t37272 = c2_18573->v; invoke(t37272, NM(159), SITE(23821), nullptr, uint32_t(0)); });
(void)({ const Value t37273 = c2_18573->v; ({ const Value t37274[] = {x_20249, Value((y_20250 - ((0.74 * tall2_20243) * m3_20246))), Value(5.0), Value(0.0), Value(G.TAU33_1691)}; invoke(t37273, NM(175), SITE(23822), t37274, uint32_t(5)); }); });
(void)({ const Value t37275 = c2_18573->v; invoke(t37275, NM(161), SITE(23823), nullptr, uint32_t(0)); });
(void)({ Value t37277; t37277 = ({ const Value t37278 = mo_18580->v; if (t37278.none()) goto L37276; ({ const Value t37279[] = {f2238(st4_18576, keep4_18683, big3_18676, turn5_18590, sunX_18615, view10_18611, along3_18784, inTunnel_18689, c2_18573, box10_18574, right_18608, world_18575, land_18591, s2_18596, v_18583, vel_18582, f3_18594, k_18593, dz_18586, PX_18609, PY_18610, H0_18603, yh_18606, bot_18607, X02_18707, X12_18708, L3_18630, line8_18668, pale2_18667, white2_18624, here3_18601, here__18628, time_18588, sky2_18612, lamps3_18643, lampK_18640, glare_18647, thick_18649, win3_18652, hour_18648, dew_18675, doy_18619, sunEl_18613, bare6_18621, autumn2_18620, snow2_18622, ra_18625, rb_18626, rt_18627, RG_18587, now4_18654, own8_18581, len2_18592, water5_18688, seaNow_18697, FARS2_18702, motor_18703, tone3_18672, across2_18743, airy2_18670, frost_18662, dry6_18663, ground5_18665, rock3_18666, smear_18673, ride5_18821, veh_18823, folk3_18777, lives_18773, herd_18781, animal_18779, stroll2_18778, looks_18776, dust2_18782, blinkOn_18783, headlamp_18825, near13_18715, clearOf_18722, kit__18679), x_20249, Value((y_20250 - ((0.74 * tall2_20243) * m3_20246))), Value(m3_20246), G.LAMP2_1704, ring6_20252}; invoke(t37278, NM(257), SITE(23824), t37279, uint32_t(6)); }); }); L37276: t37277; });
}
}
}
} }
return undefined;
}
Value w2157(const Call& c) { (void)c; Box* X02_18707 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* X12_18708 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* RG_18587 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value world_18575 = c.fn->held_()[3]; Box* blocked_18721 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* land_18591 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* stop2_18719 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* near13_18715 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* f3_18594 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* dz_18586 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* smear_18673 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* mo_18580 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* PX_18609 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* PY_18610 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* hot3_18804 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* L3_18630 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* c2_18573 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* tunnels_18717 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* stations_18718 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* carX_18604 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* s2_18596 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* yh_18606 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* H0_18603 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* lamps3_18643 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* lampK_18640 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* glare_18647 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* own8_18581 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* highK_18641 = reinterpret_cast<Box*>(c.fn->held_()[27].b); const Value st4_18576 = c.fn->held_()[28]; Box* keep4_18683 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* big3_18676 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* turn5_18590 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* sunX_18615 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* view10_18611 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* along3_18784 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* inTunnel_18689 = reinterpret_cast<Box*>(c.fn->held_()[35].b); const Value box10_18574 = c.fn->held_()[36]; Box* right_18608 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* v_18583 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* vel_18582 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* k_18593 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* bot_18607 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* line8_18668 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* pale2_18667 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* white2_18624 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* here3_18601 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* here__18628 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* time_18588 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* sky2_18612 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* thick_18649 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* win3_18652 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* hour_18648 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* dew_18675 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* doy_18619 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* sunEl_18613 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* bare6_18621 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* autumn2_18620 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* snow2_18622 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* ra_18625 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* rb_18626 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* rt_18627 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* now4_18654 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* len2_18592 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* water5_18688 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* seaNow_18697 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* FARS2_18702 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* motor_18703 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* tone3_18672 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* across2_18743 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* airy2_18670 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* frost_18662 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* dry6_18663 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* ground5_18665 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* rock3_18666 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* ride5_18821 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* veh_18823 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* folk3_18777 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* lives_18773 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* herd_18781 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* animal_18779 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* stroll2_18778 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* looks_18776 = reinterpret_cast<Box*>(c.fn->held_()[81].b); Box* dust2_18782 = reinterpret_cast<Box*>(c.fn->held_()[82].b); Box* blinkOn_18783 = reinterpret_cast<Box*>(c.fn->held_()[83].b); Box* headlamp_18825 = reinterpret_cast<Box*>(c.fn->held_()[84].b); Box* clearOf_18722 = reinterpret_cast<Box*>(c.fn->held_()[85].b); Box* kit__18679 = reinterpret_cast<Box*>(c.fn->held_()[86].b); return Value(f2157(c[0], X02_18707, X12_18708, RG_18587, world_18575, blocked_18721, land_18591, stop2_18719, near13_18715, f3_18594, dz_18586, smear_18673, mo_18580, PX_18609, PY_18610, hot3_18804, L3_18630, c2_18573, tunnels_18717, stations_18718, carX_18604, s2_18596, yh_18606, H0_18603, lamps3_18643, lampK_18640, glare_18647, own8_18581, highK_18641, st4_18576, keep4_18683, big3_18676, turn5_18590, sunX_18615, view10_18611, along3_18784, inTunnel_18689, box10_18574, right_18608, v_18583, vel_18582, k_18593, bot_18607, line8_18668, pale2_18667, white2_18624, here3_18601, here__18628, time_18588, sky2_18612, thick_18649, win3_18652, hour_18648, dew_18675, doy_18619, sunEl_18613, bare6_18621, autumn2_18620, snow2_18622, ra_18625, rb_18626, rt_18627, now4_18654, len2_18592, water5_18688, seaNow_18697, FARS2_18702, motor_18703, tone3_18672, across2_18743, airy2_18670, frost_18662, dry6_18663, ground5_18665, rock3_18666, ride5_18821, veh_18823, folk3_18777, lives_18773, herd_18781, animal_18779, stroll2_18778, looks_18776, dust2_18782, blinkOn_18783, headlamp_18825, clearOf_18722, kit__18679)); }
// clearOf 55525
bool f2268(Value X_20886, Value r_20887, Box* near13_18715) { 
for (Walk t38779(near13_18715->v); t38779.next();) { Value i_20888 = t38779.now();
if (((({ Value t38781 = get(i_20888, NM(75), SITE(24737)); !equal(t38781, ({ 0.0; undefined; })); }) && !equal(get(i_20888, NM(56), SITE(24738)), TX(52))) ? (less(X_20886, Value((num(get(i_20888, NM(77), SITE(24729))) - num(r_20887))), 1) && less(X_20886, add(get(i_20888, NM(75), SITE(24730)), r_20887), 0)) : (((!equal(get(i_20888, NM(56), SITE(24731)), TX(52)) && !equal(get(i_20888, NM(56), SITE(24732)), TX(172))) || less(Value(std::fabs((num(X_20886) - num(get(i_20888, NM(77), SITE(24733)))))), r_20887, 0)) && ({ double t38780 = std::fabs((num(X_20886) - num(get(i_20888, NM(77), SITE(24734))))); less(Value(t38780), ((equal(get(i_20888, NM(56), SITE(24735)), TX(40)) || equal(get(i_20888, NM(56), SITE(24736)), TX(41))) ? Value(90.0) : r_20887), 0); })))) {
return false;
}
}
return true;
}
Value w2268(const Call& c) { (void)c; Box* near13_18715 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f2268(c[0], c[1], near13_18715)); }
// function 55551
Value w2273(const Call& c) { (void)c;   Box* land_18591 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* eye4_18602 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value i_20900 = c[0]; 
return ({ const Value t38792 = land_18591->v; ({ const Value t38793[] = {i_20900, eye4_18602->v}; invoke(t38792, NM(1493), SITE(24752), t38793, uint32_t(2)); }); });
}
// edge5 59091
Value f2340(Value p_21289, Value x_21233, Value w_21235) { Globals& G = *now_; 
return ({ const Value t39325[] = {Value((({ double t39326 = (num(p_21289) - num(x_21233)); Jmin(t39326, (num(add(x_21233, w_21235)) - num(p_21289))); }) / 18.0)), Value(0.0), Value(1.0)}; call(G.clamp4_222, undefined, t39325, uint32_t(3)); });
}
// joint2 62031
Value f2392(Value name_21529, Value front6_21530, Value tow_21531, Value can5_21532) { Globals& G = *now_; 
const Value t39783 = listOf(get(front6_21530, NM(436), SITE(25486))); Value x_21533 = element(t39783, 0.0); Value t_21534 = ({ Obj* t39784 = object(5); copyInto(t39784, tow_21531); t39784->put(NM(532), Value((num(get(tow_21531, NM(532), SITE(25487))) - num(x_21533)))); t39784->put(NM(533), Value((num(get(tow_21531, NM(533), SITE(25488))) - num(x_21533)))); t39784->put(NM(4), ({ const Value t39785 = get(tow_21531, NM(4), SITE(25489)); ({ const Value t39786[] = {Value(function(w2393, "", 1, {x_21533}, 2))}; invoke(t39785, NM(16), SITE(25490), t39786, uint32_t(1)); }); })); t39784->put(NM(534), listed({Value((num(element(get(tow_21531, NM(534), SITE(25491)), 0.0)) - num(x_21533))), element(get(tow_21531, NM(534), SITE(25492)), 1.0)})); Value{t39784}; });
for (Walk t39787(G.KEYS2_1881); t39787.next();) { Value k_21537 = t39787.now();
if (equal(Value(kindOf(element(t_21534, k_21537))), TX(100))) {
(void)({ const Value t39789 = ({ const Value t39788[] = {element(t_21534, k_21537), Value((-num(x_21533)))}; call(G.slide2_1880, undefined, t39788, uint32_t(2)); }); put(t_21534, k_21537, t39789); t39789; });
}
}
(void)({ const Value t39790[] = {front6_21530}; call(G.ready5_1882, undefined, t39790, uint32_t(1)); });
(void)({ const Value t39791[] = {t_21534}; call(G.ready5_1882, undefined, t39791, uint32_t(1)); });
(void)({ const Value t39793 = G.JOINT_728; const Value t39794 = name_21529; Value t39792 = element(t39793, t39794); if (!truthy(t39792)) { t39792 = Value(function(w2394, "", 0, {front6_21530, t_21534}, 2)); put(t39793, t39794, t39792); } t39792; });
if (truthy(can5_21532)) {
(void)({ const Value t39796 = G.CAN_757; const Value t39797 = name_21529; Value t39795 = element(t39796, t39797); if (!truthy(t39795)) { t39795 = can5_21532; put(t39796, t39797, t39795); } t39795; });
}
return undefined;
}
// low_ 62424
Value f2411(double b_21674, Value feet3_21668, Value Rw_21667, Value K_21649, Value n3_21650, Value z_21651) { 
Value v_21675 = ({ const Value t40137 = feet3_21668; ({ const Value t40138[] = {Value(b_21674)}; invoke(t40137, NM(176), SITE(25706), t40138, uint32_t(1)); }); });
if (({ Value t40139 = v_21675; equal(t40139, ({ 0.0; undefined; })); })) {
{
(void)(v_21675 = Value(1000000000.0));
{ double e_21676 = (-40.0);
for (; (e_21676 <= 40.0); (void)(e_21676 = (e_21676 + 5.0))) {
(void)(v_21675 = Value(({ Value t40144 = v_21675; Jmin(num(t40144), num(({ Value t40143 = get(Rw_21667, NM(182), SITE(25707)); element(t40143, ({ const Value t40141 = get(K_21649, NM(78), SITE(25708)); ({ const Value t40142[] = {n3_21650, get(K_21649, NM(181), SITE(25709)), Value(((b_21674 * 32.0) + e_21676))}; invoke(t40141, NM(1380), SITE(25710), t40142, uint32_t(3)); }); })); }))); })));
} }
(void)({ const Value t40145 = feet3_21668; ({ const Value t40146[] = {Value(b_21674), (v_21675 = Value(({ Value t40150 = add(get(K_21649, NM(612), SITE(25711)), Value(3.0)); Jmax(num(t40150), ({ Value t40149 = get(K_21649, NM(294), SITE(25712)); Jmin(num(t40149), num(({ const Value t40147 = K_21649; ({ const Value t40148[] = {v_21675, z_21651}; invoke(t40147, NM(297), SITE(25713), t40148, uint32_t(2)); }); }))); })); })))}; invoke(t40145, NM(179), SITE(25714), t40146, uint32_t(2)); }); });
}
}
return v_21675;
}
// wash2 62596
Value f2428(Value K_21794, Value Y_21795, Value i0_21796, Value N8_21797, Value x02_21798, Value dx_21799, Value SP_21800) { Globals& G = *now_; 
const Value t40295 = K_21794; needObject(t40295); Value c2_21801 = get(t40295, NM(128), SITE(25823)); Value css12_21802 = get(t40295, NM(233), SITE(25824)); Value mixc16_21803 = get(t40295, NM(234), SITE(25825)); Value L3_21804 = get(t40295, NM(171), SITE(25826)); Value busy3_21805 = ({ const Value t40296 = get(K_21794, NM(197), SITE(25827)); ({ const Value t40297[] = {Value(function(w2429, "", 1, {}, 2))}; invoke(t40296, NM(52), SITE(25828), t40297, uint32_t(1)); }); }); Value sd_21807 = get(get(K_21794, NM(119), SITE(25829)), NM(106), SITE(25830)); double z_21808 = 62.0; double m3_21809 = ({ Value t40298 = get(K_21794, NM(181), SITE(25831)); (num(t40298) / num(add(Value(z_21808), get(K_21794, NM(285), SITE(25832))))); }); Value wet7_21810 = ({ const Value t40299[] = {get(get(K_21794, NM(120), SITE(25833)), NM(488), SITE(25834)), Value(0.45), Value(0.9)}; call(G.ease_225, undefined, t40299, uint32_t(3)); }); Value top2_21811 = Value(array()); Value low9_21812 = Value(array());
{ double i_21829 = 0.0;
for (; less(Value(i_21829), N8_21797, 0); (i_21829 = (i_21829 + 1.0))) {
{
double X_21830 = (num(add(i0_21796, Value(i_21829))) * num(dx_21799)); double on13_21831 = ({ Value t40303 = ({ const Value t40301[] = {({ const Value t40302[] = {sd_21807, Value(1810.0), Value((X_21830 / 900.0))}; call(G.noise_227, undefined, t40302, uint32_t(3)); }), Value(0.1), Value(0.24)}; call(G.ease_225, undefined, t40301, uint32_t(3)); }); (num(t40303) * num(f2430(X_21830, busy3_21805))); });
if ((on13_21831 < 0.05)) {
{
(void)f2432(top2_21811, c2_21801, low9_21812, css12_21802, K_21794, z_21808, L3_21804, mixc16_21803, wet7_21810, sd_21807, m3_21809);
continue;
}
}
Value x_21832 = add(x02_21798, Value((i_21829 * num(SP_21800)))); Value y_21833 = ({ Value t40305 = element(Y_21795, i_21829); add(t40305, Value(((1.4 + (1.3 * num(({ const Value t40304[] = {sd_21807, Value(1811.0), Value((X_21830 / 46.0))}; call(G.noise_227, undefined, t40304, uint32_t(3)); })))) * m3_21809))); }); double w_21834 = ((((2.2 + (1.2 * num(({ const Value t40306[] = {sd_21807, Value(1813.0), Value((X_21830 / 31.0))}; call(G.noise_227, undefined, t40306, uint32_t(3)); })))) * m3_21809) * 0.62) * on13_21831);
(void)({ const Value t40307 = top2_21811; ({ const Value t40308[] = {listed({x_21832, y_21833, Value(X_21830), Value(on13_21831)})}; invoke(t40307, NM(2), SITE(25835), t40308, uint32_t(1)); }); });
(void)({ const Value t40309 = low9_21812; ({ const Value t40310[] = {listed({x_21832, add(add(y_21833, Value(w_21834)), Value(((0.5 * m3_21809) * on13_21831)))})}; invoke(t40309, NM(2), SITE(25836), t40310, uint32_t(1)); }); });
}
} }
(void)f2432(top2_21811, c2_21801, low9_21812, css12_21802, K_21794, z_21808, L3_21804, mixc16_21803, wet7_21810, sd_21807, m3_21809);
return undefined;
}
// function 62615
Value w2436(const Call& c) { (void)c;   const Value c2_21801 = c.fn->held_()[0];  Value p_21826 = c[0]; Value i_21827 = c[1]; 
return ({ const Value t40372 = c2_21801; const Value t40373 = element(t40372, (truthy(i_21827) ? TX(102) : TX(103))); ({ const Value t40374[] = {element(p_21826, 0.0), element(p_21826, 1.0)}; call(t40373, t40372, t40374, uint32_t(2)); }); });
}
// trail 71970
Value f2663(Value K_23445, Value o_23446, Value x_23447, Value y_23448, Value m3_23449, Value z_23450) { Globals& G = *now_; 
double v_23451 = std::fabs(num(({ const Value t43904 = get(o_23446, NM(167), SITE(27995)); truthy(t43904) ? t43904 : Value(0.0); })));
if ((((v_23451 < 4.0) || less(get(get(K_23445, NM(120), SITE(27996)), NM(488), SITE(27997)), Value(0.3), 1)) || equal(get(o_23446, NM(135), SITE(27998)), TX(1969)))) {
return undefined;
}
if (!equal(get(({ const Value t43905 = get(K_23445, NM(119), SITE(27999)); ({ const Value t43906[] = {get(o_23446, NM(77), SITE(28000)), get(get(K_23445, NM(121), SITE(28001)), NM(122), SITE(28002))}; invoke(t43905, NM(53), SITE(28003), t43906, uint32_t(2)); }); }), NM(483), SITE(28004)), TX(194))) {
return undefined;
}
const Value t43907 = K_23445; needObject(t43907); Value c2_23452 = get(t43907, NM(128), SITE(28005)); Value css12_23453 = get(t43907, NM(233), SITE(28006)); Value mixc16_23454 = get(t43907, NM(234), SITE(28007)); Value L3_23455 = get(t43907, NM(171), SITE(28008)); Value dir_23456 = ({ const Value t43908 = get(o_23446, NM(114), SITE(28009)); truthy(t43908) ? t43908 : Value(1.0); }); Value k_23457 = ({ const Value t43909[] = {Value(((v_23451 - 4.0) / 18.0))}; call(G.clamp4_222, undefined, t43909, uint32_t(1)); }); double rear2_23458 = ({ Value t43911 = get(o_23446, NM(77), SITE(28010)); (num(t43911) - ((num(dir_23456) * num(({ const Value t43910 = get(o_23446, NM(58), SITE(28011)); truthy(t43910) ? t43910 : Value(4.0); }))) * 0.4)); }); double step4_23459 = (0.85 + (0.35 * num(k_23457))); double life_23460 = (1.1 + (1.6 * num(k_23457))); Value H6_23461 = get(get(K_23445, NM(119), SITE(28012)), NM(40), SITE(28013));
Value col_23462 = ({ const Value t43912[] = {({ const Value t43913[] = {get(K_23445, NM(364), SITE(28014)), get(L3_23455, NM(78), SITE(28015)), Value((0.2 * num(get(L3_23455, NM(203), SITE(28016)))))}; call(mixc16_23454, undefined, t43913, uint32_t(3)); }), ({ const Value t43914[] = {get(L3_23455, NM(274), SITE(28017)), listed({Value(255.0), Value(226.0), Value(190.0)}), Value((0.25 * num(get(L3_23455, NM(263), SITE(28018)))))}; call(mixc16_23454, undefined, t43914, uint32_t(3)); }), Value(0.5)}; call(mixc16_23454, undefined, t43912, uint32_t(3)); }); double n3_23463 = Jmin((truthy(get(o_23446, NM(94), SITE(28019))) ? 20.0 : 12.0), std::ceil(((v_23451 * life_23460) / step4_23459))); double base10_23464 = std::floor(((rear2_23458 * num(dir_23456)) / step4_23459)); double wind_23465 = (num(({ const Value t43915 = get(get(K_23445, NM(120), SITE(28020)), NM(273), SITE(28021)); truthy(t43915) ? t43915 : Value(0.0); })) * 0.35);
{ double j_23466 = n3_23463;
for (; (j_23466 >= 0.0); (j_23466 = (j_23466 - 1.0))) {
{
double id_23467 = (base10_23464 - j_23466); double X_23468 = ((id_23467 * step4_23459) * num(dir_23456)); double age2_23469 = (((rear2_23458 - X_23468) * num(dir_23456)) / v_23451); double a2_23470 = (age2_23469 / (((n3_23463 * step4_23459) / v_23451) + 0.01));
if (((age2_23469 < 0.0) || (a2_23470 >= 1.0))) {
continue;
}
Value h4_23471 = ({ const Value t43917[] = {Value(double(i32(num(get(o_23446, NM(49), SITE(28022)))) | i32(0.0))), Value(1840.0), Value(id_23467)}; call(G.hash_226, undefined, t43917, uint32_t(3)); }); double r_23472 = ((0.5 + ({ double t43918 = ((1.0 + (1.5 * num(k_23457))) * std::sqrt(age2_23469)); (t43918 * (0.75 + (0.5 * num(h4_23471)))); })) * num(m3_23449)); Value px3_23473 = ({ const Value t43919 = K_23445; ({ const Value t43920[] = {Value((X_23468 + (wind_23465 * age2_23469))), z_23450}; invoke(t43919, NM(296), SITE(28023), t43920, uint32_t(2)); }); }); double py2_23474 = ({ Value t43924 = ({ const Value t43921 = K_23445; ({ const Value t43922[] = {({ const Value t43923[] = {Value(X_23468)}; call(H6_23461, undefined, t43923, uint32_t(1)); }), z_23450}; invoke(t43921, NM(297), SITE(28024), t43922, uint32_t(2)); }); }); (num(t43924) - (r_23472 * (0.45 + (0.3 * num(h4_23471))))); }); double al_23475 = ({ double t43927 = ({ double t43926 = ((0.1 + (0.26 * num(k_23457))) * (1.0 - a2_23470)); (t43926 * num(({ const Value t43925[] = {Value(a2_23470), Value(0.0), Value(0.06)}; call(G.ease_225, undefined, t43925, uint32_t(3)); }))); }); (t43927 * (1.0 - (2.5 * num(get(get(K_23445, NM(120), SITE(28025)), NM(488), SITE(28026)))))); });
if ((less(px3_23473, Value((num(get(get(K_23445, NM(82), SITE(28027)), NM(7), SITE(28028))) - r_23472)), 0) || less(px3_23473, add(get(K_23445, NM(300), SITE(28029)), Value(r_23472)), 1))) {
continue;
}
Value g_23476 = ({ const Value t43928 = c2_23452; ({ const Value t43929[] = {px3_23473, Value(py2_23474), Value(0.0), px3_23473, Value(py2_23474), Value(r_23472)}; invoke(t43928, NM(42), SITE(28030), t43929, uint32_t(6)); }); });
(void)({ const Value t43930 = g_23476; ({ const Value t43931[] = {Value(0.0), ({ const Value t43932[] = {col_23462, Value(al_23475)}; call(css12_23453, undefined, t43932, uint32_t(2)); })}; invoke(t43930, NM(43), SITE(28031), t43931, uint32_t(2)); }); });
(void)({ const Value t43933 = g_23476; ({ const Value t43934[] = {Value(0.55), ({ const Value t43935[] = {col_23462, Value((al_23475 * 0.6))}; call(css12_23453, undefined, t43935, uint32_t(2)); })}; invoke(t43933, NM(43), SITE(28032), t43934, uint32_t(2)); }); });
(void)({ const Value t43936 = g_23476; ({ const Value t43937[] = {Value(1.0), ({ const Value t43938[] = {col_23462, Value(0.0)}; call(css12_23453, undefined, t43938, uint32_t(2)); })}; invoke(t43936, NM(43), SITE(28033), t43937, uint32_t(2)); }); });
(void)({ const Value t43939 = g_23476; set(c2_23452, NM(25), t43939, SITE(28034)); t43939; });
(void)({ const Value t43940 = c2_23452; ({ const Value t43941[] = {Value((num(px3_23473) - r_23472)), Value((py2_23474 - r_23472)), Value((r_23472 * 2.0)), Value((r_23472 * 2.0))}; invoke(t43940, NM(44), SITE(28035), t43941, uint32_t(4)); }); });
}
} }
(void)({ listed({x_23447, y_23448}); undefined; });
return undefined;
}
Value w2663(const Call& c) { (void)c;  return Value(f2663(c[0], c[1], c[2], c[3], c[4], c[5])); }
// pick 72168
Value w2668(const Call& c) { (void)c;   const Value r_23487 = c.fn->held_()[0]; const double i_23480 = num(c.fn->held_()[1]);  Value l_23502 = c[0]; Value n3_23503 = c[1]; 
return element(l_23502, double(i32(({ Value t43990 = f2666(n3_23503, i_23480); (num(t43990) * num(lengthOf(l_23502, SITE(28070)))); })) | i32(0.0)));
}
// r 73515
Value f2746(double n3_24059, Value sd_24000, Value q2_24053, Box* e_24054) { Globals& G = *now_; 
return ({ const Value t45098[] = {sd_24000, Value((1930.0 + n3_24059)), element(q2_24053, 3.0), e_24054->v}; call(G.hash_226, undefined, t45098, uint32_t(4)); });
}
// groves3 81809
Value f2909(Value K_25659, Value n3_25660, Value z_25661, Value i0_25662, Value N8_25663, Value x02_25664, Value dx_25665, Value SP_25666, Value Y_25667) { Globals& G = *now_; 
const Value t48487 = K_25659; needObject(t48487); Value c2_25668 = get(t48487, NM(128), SITE(30643)); Value css12_25669 = get(t48487, NM(233), SITE(30644)); Value L3_25670 = get(t48487, NM(171), SITE(30645)); Value world_25671 = get(t48487, NM(119), SITE(30646)); Value PX_25672 = get(t48487, NM(296), SITE(30647)); Value PY_25673 = get(t48487, NM(297), SITE(30648)); Value land_25674 = get(t48487, NM(78), SITE(30649)); Value f3_25675 = get(t48487, NM(181), SITE(30650)); Value dz_25676 = get(t48487, NM(285), SITE(30651)); Value G16_25677 = element(G.ROWS_2_2509, z_25661); double m3_25678 = (num(f3_25675) / num(add(z_25661, dz_25676))); double a2_25679 = (std::floor(((num(i0_25662) * num(dx_25665)) / num(G16_25677))) - 1.0); double b_25680 = (std::ceil(((num(add(i0_25662, N8_25663)) * num(dx_25665)) / num(G16_25677))) + 1.0); Value leaf4_25681 = ({ const Value t48488 = K_25659; ({ const Value t48489[] = {z_25661, ({ const Value t48490 = L3_25670; ({ const Value t48491[] = {listed({Value(84.0), Value(101.0), Value(63.0)})}; invoke(t48490, NM(267), SITE(30652), t48491, uint32_t(1)); }); })}; invoke(t48488, NM(284), SITE(30653), t48489, uint32_t(2)); }); }); double d_25682 = Jmod(num(({ Value t48492 = get(world_25671, NM(351), SITE(30654)); add(t48492, Value((num(get(get(K_25659, NM(121), SITE(30655)), NM(122), SITE(30656))) / 24.0))); })), 365.0); double ripe_25683 = (((d_25682 > 300.0) || (d_25682 < 40.0)) ? 1.0 : ((d_25682 < 150.0) ? 0.7 : 0.12)); Value dots2_25684 = Value(array());
(void)({ const Value t48493 = c2_25668; invoke(t48493, NM(159), SITE(30657), nullptr, uint32_t(0)); });
double any2_25685 = 0.0;
{ double i_25686 = a2_25679;
for (; (i_25686 <= b_25680); (i_25686 = (i_25686 + 1.0))) {
{
double X_25687 = (i_25686 * num(G16_25677));
if ((((less(({ const Value t48495[] = {get(world_25671, NM(106), SITE(30658)), Value(1743.0), Value(i_25686), n3_25660}; call(G.hash_226, undefined, t48495, uint32_t(4)); }), Value(0.05), 0) || less(({ const Value t48496[] = {K_25659, Value(X_25687), TX(2047)}; call(G.share3_2504, undefined, t48496, uint32_t(3)); }), Value(0.7), 0)) || !truthy(({ const Value t48497[] = {K_25659, Value(X_25687), z_25661}; call(G.planted2_2510, undefined, t48497, uint32_t(3)); }))) || less(({ const Value t48498 = land_25674; ({ const Value t48499[] = {Value(X_25687), z_25661}; invoke(t48498, NM(306), SITE(30659), t48499, uint32_t(2)); }); }), Value(1.0), 1))) {
continue;
}
if ((less(z_25661, Value(100.0), 0) && !truthy(({ const Value t48500 = K_25659; ({ const Value t48501[] = {Value(X_25687), Value(26.0)}; invoke(t48500, NM(305), SITE(30660), t48501, uint32_t(2)); }); })))) {
continue;
}
double j_25688 = Jround((X_25687 / num(dx_25665))); Value h0_25689 = ({ Value t48504 = get(element(get(land_25674, NM(611), SITE(30661)), n3_25660), NM(182), SITE(30662)); element(t48504, ({ const Value t48502 = land_25674; ({ const Value t48503[] = {n3_25660, f3_25675, Value(j_25688)}; invoke(t48502, NM(1380), SITE(30663), t48503, uint32_t(3)); }); })); }); Value x_25690 = ({ const Value t48505[] = {Value(X_25687), z_25661}; call(PX_25672, undefined, t48505, uint32_t(2)); }); Value y_25691 = add(({ const Value t48506[] = {h0_25689, z_25661}; call(PY_25673, undefined, t48506, uint32_t(2)); }), Value(1.5)); double R3_25692 = ((1.9 + (0.5 * num(({ const Value t48507[] = {Value(i_25686), Value(4.0), n3_25660}; call(G.hash_226, undefined, t48507, uint32_t(3)); })))) * m3_25678);
if ((less(x_25690, Value((num(get(get(K_25659, NM(82), SITE(30664)), NM(7), SITE(30665))) - (R3_25692 * 2.0))), 0) || less(x_25690, add(get(K_25659, NM(300), SITE(30666)), Value((R3_25692 * 2.0))), 1))) {
continue;
}
(any2_25685 = (any2_25685 + 1.0));
Value g_25693 = ({ Value t48509 = G.BUSH_2511; element(t48509, ({ double t48508 = Jmod(num(add(Value((i_25686 * 7.0)), n3_25660)), 6.0); (t48508 + ((Jmod(num(add(Value((i_25686 * 7.0)), n3_25660)), 6.0) < 0.0) ? 6.0 : 0.0)); })); });
if (less(z_25661, Value(400.0), 1)) {
{
(void)({ const Value t48510 = c2_25668; ({ const Value t48511[] = {add(x_25690, Value((R3_25692 * 1.1))), y_25691}; invoke(t48510, NM(166), SITE(30667), t48511, uint32_t(2)); }); });
(void)({ const Value t48512 = c2_25668; ({ const Value t48513[] = {x_25690, Value((num(y_25691) - (R3_25692 * 0.9))), Value((R3_25692 * 1.1)), Value(R3_25692), Value(0.0), Value(0.3), Value((M_PI - 0.3)), Value(true)}; invoke(t48512, NM(160), SITE(30668), t48513, uint32_t(8)); }); });
}
} else {
{

(void)({ const Value t48514 = c2_25668; ({ Arr* t48515 = array(1); spread(t48515, f2910(0.0, x_25690, g_25693, R3_25692, y_25691)); const Value t48515r = invoke(t48514, NM(166), SITE(30669), t48515->a, uint32_t(t48515->n)); keep(t48515); t48515r; }); });
{ double e_25696 = 1.0;
for (; (e_25696 < 14.0); (e_25696 = (e_25696 + 1.0))) {
{
Value p_25697 = f2910(e_25696, x_25690, g_25693, R3_25692, y_25691); Value q2_25698 = f2910((e_25696 + 1.0), x_25690, g_25693, R3_25692, y_25691);
(void)({ const Value t48517 = c2_25668; ({ const Value t48518[] = {element(p_25697, 0.0), element(p_25697, 1.0), Value((num(({ Value t48519 = element(p_25697, 0.0); add(t48519, element(q2_25698, 0.0)); })) / 2.0)), Value((num(({ Value t48520 = element(p_25697, 1.0); add(t48520, element(q2_25698, 1.0)); })) / 2.0))}; invoke(t48517, NM(212), SITE(30670), t48518, uint32_t(4)); }); });
}
} }
(void)({ const Value t48521 = c2_25668; ({ Arr* t48522 = array(1); spread(t48522, f2910(14.0, x_25690, g_25693, R3_25692, y_25691)); const Value t48522r = invoke(t48521, NM(165), SITE(30671), t48522->a, uint32_t(t48522->n)); keep(t48522); t48522r; }); });
(void)({ const Value t48523 = c2_25668; ({ Arr* t48524 = array(3); t48524->push(x_25690); t48524->push(add(y_25691, Value((0.06 * R3_25692)))); spread(t48524, f2910(0.0, x_25690, g_25693, R3_25692, y_25691)); const Value t48524r = invoke(t48523, NM(212), SITE(30672), t48524->a, uint32_t(t48524->n)); keep(t48524); t48524r; }); });
}
}
if (less(z_25661, Value(300.0), 0)) {
{ double e_25699 = 0.0;
for (; ({ double t48526 = e_25699; (t48526 < ((less(z_25661, Value(100.0), 0) ? 9.0 : 4.0) * ripe_25683)); }); (e_25699 = (e_25699 + 1.0))) {
{
double q2_25700 = ({ Value t48528 = ({ const Value t48527[] = {Value(i_25686), Value(e_25699), Value(11.0)}; call(G.hash_226, undefined, t48527, uint32_t(3)); }); (num(t48528) * G.TAU42_2467); }); double p_25701 = (0.25 + (0.65 * num(({ const Value t48529[] = {Value(i_25686), Value(e_25699), Value(12.0)}; call(G.hash_226, undefined, t48529, uint32_t(3)); }))));
(void)({ const Value t48530 = dots2_25684; ({ const Value t48531[] = {listed({add(x_25690, Value(((std::cos(q2_25700) * R3_25692) * p_25701))), Value(((num(y_25691) - R3_25692) + ((std::sin(q2_25700) * R3_25692) * p_25701)))})}; invoke(t48530, NM(2), SITE(30673), t48531, uint32_t(1)); }); });
}
} }
}
}
} }
if (!truthy(any2_25685)) {
return undefined;
}
(void)({ const Value t48533 = ({ const Value t48532[] = {leaf4_25681}; call(css12_25669, undefined, t48532, uint32_t(1)); }); set(c2_25668, NM(25), t48533, SITE(30674)); t48533; });
(void)({ const Value t48534 = c2_25668; invoke(t48534, NM(161), SITE(30675), nullptr, uint32_t(0)); });
(void)({ const Value t48540 = ({ const Value t48535[] = {({ const Value t48536 = K_25659; ({ const Value t48537[] = {get(K_25659, NM(48), SITE(30676)), get(L3_25670, NM(274), SITE(30677)), Value((num(({ const Value t48538 = K_25659; ({ const Value t48539[] = {z_25661}; invoke(t48538, NM(292), SITE(30678), t48539, uint32_t(1)); }); })) * 0.8))}; invoke(t48536, NM(234), SITE(30679), t48537, uint32_t(3)); }); }), Value(0.34)}; call(css12_25669, undefined, t48535, uint32_t(2)); }); set(c2_25668, NM(158), t48540, SITE(30680)); t48540; });
(void)({ const double t48541 = 0.8; set(c2_25668, NM(162), Value(t48541), SITE(30681)); t48541; });
(void)({ const Value t48542 = c2_25668; invoke(t48542, NM(163), SITE(30682), nullptr, uint32_t(0)); });
if (truthy(({ const Value t48543 = lengthOf(dots2_25684, SITE(30683)); !truthy(t48543) ? t48543 : Value(less(get(L3_25670, NM(263), SITE(30684)), Value(0.03), 1)); }))) {
{
Value w_25702 = ({ const Value t48544[] = {Value((0.2 * m3_25678)), Value(1.0), Value(2.6)}; call(G.clamp4_222, undefined, t48544, uint32_t(3)); });
(void)({ const Value t48550 = ({ const Value t48545[] = {({ const Value t48546 = K_25659; ({ const Value t48547[] = {z_25661, ({ const Value t48548 = L3_25670; ({ const Value t48549[] = {listed({Value(226.0), Value(140.0), Value(52.0)})}; invoke(t48548, NM(267), SITE(30685), t48549, uint32_t(1)); }); })}; invoke(t48546, NM(284), SITE(30686), t48547, uint32_t(2)); }); }), Value(0.95)}; call(css12_25669, undefined, t48545, uint32_t(2)); }); set(c2_25668, NM(25), t48550, SITE(30687)); t48550; });
for (Walk t48551(dots2_25684); t48551.next();) { const Value t48552 = listOf(t48551.now()); Value x_25703 = element(t48552, 0.0); Value y_25704 = element(t48552, 1.0);
(void)({ const Value t48553 = c2_25668; ({ const Value t48554[] = {Value((num(x_25703) - (num(w_25702) / 2.0))), Value((num(y_25704) - (num(w_25702) / 2.0))), w_25702, w_25702}; invoke(t48553, NM(44), SITE(30688), t48554, uint32_t(4)); }); });
}
}
}
return undefined;
}
// function 88850
Value w3040(const Call& c) { (void)c;     Value v2_26778 = c[0]; 
return Value((num(v2_26778) * 0.7));
}
// rails 89595
Value f3127(Value K_27280, Value Q2_27281, double z_27282, Value U2_27283) { 
if (truthy(get(K_27280, NM(1595), SITE(32878)))) {
{
(void)({ const Value t52237 = K_27280; ({ const Value t52238[] = {TX(1993), made(SHAPE(474), {Value(z_27282)})}; invoke(t52237, NM(1595), SITE(32879), t52238, uint32_t(2)); }); });
return Value(array());
}
}
return listed({listed({Value(z_27282), Value(function(w3128, "", 0, {K_27280, Value(z_27282), Q2_27281, U2_27283}, 2))})});
}
// r 89949
Value f3161(double n3_27497, Value Q2_27485, double z_27486, Box* i_27491) { Globals& G = *now_; 
return ({ const Value t52836[] = {get(Q2_27485, NM(106), SITE(33182)), Value((7600.0 + n3_27497)), Value(double(i32(z_27486) | i32(0.0))), i_27491->v}; call(G.hash_226, undefined, t52836, uint32_t(4)); });
}
// function 90204
Value w3184(const Call& c) { (void)c;     Value v_27692 = c[0]; 
return Value((num(v_27692) * 0.5));
}
// edge4 90499
Value f3213(Value K_27906, Value Q2_27907) { Globals& G = *now_; 
const Value t53856 = K_27906; needObject(t53856); Value X02_27908 = get(t53856, NM(117), SITE(33844)); Value X12_27909 = get(t53856, NM(118), SITE(33845)); Value world_27910 = get(t53856, NM(119), SITE(33846)); double z_27911 = 22.6;
if ((less(get(K_27906, NM(285), SITE(33847)), Value(1.0), 0) && less(add(Value(z_27911), get(K_27906, NM(285), SITE(33848))), Value(10.0), 1))) {
{ Box* i_27912 = box(Value(std::floor((num(X02_27908) / 13.0))));
for (bool t53857 = false;; t53857 = true) { if (t53857) { i_27912 = box(i_27912->v); (i_27912->v = Value((num(i_27912->v) + 1.0)));
 } if (!({ Value t53858 = i_27912->v; less(t53858, Value(std::ceil((num(X12_27909) / 13.0))), 2); })) break;
{
double X_27913 = (num(add(i_27912->v, Value(0.5))) * 13.0);
if (truthy(({ const Value t53867 = ({ const bool t53864 = ((less(f3214(0.0, Q2_27907, i_27912), Value(0.5), 1) || less(Value(X_27913), add(({ const Value t53859 = Q2_27907; ({ const Value t53860[] = {Value(z_27911)}; invoke(t53859, NM(95), SITE(33849), t53860, uint32_t(1)); }); }), Value(14.0)), 0)) || (X_27913 > (num(({ const Value t53861 = Q2_27907; ({ const Value t53862[] = {Value(z_27911)}; invoke(t53861, NM(96), SITE(33850), t53862, uint32_t(1)); }); })) - 14.0))); t53864 ? Value(t53864) : ({ const Value t53863[] = {world_27910, Value(X_27913)}; call(G.lockAt_2648, undefined, t53863, uint32_t(2)); }); }); truthy(t53867) ? t53867 : ({ const Value t53865 = get(K_27906, NM(197), SITE(33851)); ({ const Value t53866[] = {Value(function(w3217, "", 1, {Value(X_27913)}, 2))}; invoke(t53865, NM(55), SITE(33852), t53866, uint32_t(1)); }); }); }))) {
continue;
}
Value o_27917 = get(get(K_27906, NM(128), SITE(33853)), NM(45), SITE(33854));
(void)({ Value t53870 = get(K_27906, NM(128), SITE(33856)); ({ const double t53869 = (num(o_27917) * (1.0 - (0.5 * num(({ const Value t53868[] = {Value((num(get(K_27906, NM(370), SITE(33855))) / 1.6))}; call(G.clamp4_222, undefined, t53868, uint32_t(1)); }))))); set(t53870, NM(45), Value(t53869), SITE(33857)); t53869; }); });
if (equal(get(Q2_27907, NM(56), SITE(33858)), TX(2107))) {
(void)({ const Value t53871[] = {K_27906, glue({TX(2158), Value(f3216(6.0, i_27912, Q2_27907))}), Value(5.0), Value((-0.3)), Value(2.0), ({ const Value t53872 = K_27906; ({ const Value t53873[] = {Value(X_27913), Value(z_27911)}; invoke(t53872, NM(296), SITE(33859), t53873, uint32_t(2)); }); }), ({ const Value t53874 = K_27906; ({ const Value t53875[] = {({ const Value t53876 = world_27910; ({ const Value t53877[] = {Value(X_27913)}; invoke(t53876, NM(40), SITE(33860), t53877, uint32_t(1)); }); }), Value(z_27911)}; invoke(t53874, NM(297), SITE(33861), t53875, uint32_t(2)); }); }), Value(({ Value t53878 = get(K_27906, NM(181), SITE(33862)); (num(t53878) / num(add(Value(z_27911), get(K_27906, NM(285), SITE(33863))))); })), Value(function(w3218, "", 1, {Value(reinterpret_cast<uint64_t>(i_27912), 0), Q2_27907}, 2))}; call(G.lay_6361, undefined, t53871, uint32_t(9)); });
} else {
if (equal(get(Q2_27907, NM(56), SITE(33864)), TX(1784))) {
(void)({ const Value t53879[] = {K_27906, TX(2159), Value(1.0), Value((-0.1)), Value(1.2), ({ const Value t53880 = K_27906; ({ const Value t53881[] = {Value(X_27913), Value(z_27911)}; invoke(t53880, NM(296), SITE(33865), t53881, uint32_t(2)); }); }), ({ const Value t53882 = K_27906; ({ const Value t53883[] = {({ const Value t53884 = world_27910; ({ const Value t53885[] = {Value(X_27913)}; invoke(t53884, NM(40), SITE(33866), t53885, uint32_t(1)); }); }), Value(z_27911)}; invoke(t53882, NM(297), SITE(33867), t53883, uint32_t(2)); }); }), Value(({ Value t53886 = get(K_27906, NM(181), SITE(33868)); (num(t53886) / num(add(Value(z_27911), get(K_27906, NM(285), SITE(33869))))); })), Value(function(w3219, "", 1, {}, 2))}; call(G.lay_6361, undefined, t53879, uint32_t(9)); });
} else {
(void)({ const Value t53887[] = {K_27906, glue({TX(2160), Value(f3216(8.0, i_27912, Q2_27907))}), Value(4.0), Value((-0.2)), Value(1.8), ({ const Value t53888 = K_27906; ({ const Value t53889[] = {Value(X_27913), Value(z_27911)}; invoke(t53888, NM(296), SITE(33870), t53889, uint32_t(2)); }); }), ({ const Value t53890 = K_27906; ({ const Value t53891[] = {({ const Value t53892 = world_27910; ({ const Value t53893[] = {Value(X_27913)}; invoke(t53892, NM(40), SITE(33871), t53893, uint32_t(1)); }); }), Value(z_27911)}; invoke(t53890, NM(297), SITE(33872), t53891, uint32_t(2)); }); }), Value(({ Value t53894 = get(K_27906, NM(181), SITE(33873)); (num(t53894) / num(add(Value(z_27911), get(K_27906, NM(285), SITE(33874))))); })), Value(function(w3220, "", 1, {Value(reinterpret_cast<uint64_t>(i_27912), 0), Q2_27907}, 2))}; call(G.lay_6361, undefined, t53887, uint32_t(9)); });
}
}
(void)({ const Value t53895 = o_27917; set(get(K_27906, NM(128), SITE(33875)), NM(45), t53895, SITE(33876)); t53895; });
}
} }
}
return undefined;
}
// function 90506
Value w3218(const Call& c) { Globals& G = *now_; (void)c;   Box* i_27912 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value Q2_27907 = c.fn->held_()[1];  Value B12_27923 = c[0]; 
return ({ const Value t53900 = G.TOWER2_2700; ({ const Value t53901[] = {B12_27923, Value(2.0), Value(1.4), Value(f3216(6.0, i_27912, Q2_27907))}; invoke(t53900, NM(1621), SITE(33883), t53901, uint32_t(4)); }); });
}
// function 90550
Value w3232(const Call& c) { (void)c;     Value q2_27956 = c[0]; 
return q2_27956;
}
// at14 90740
Value f3252(double y02_28087, double wide4_28088, double a3_28089, Value col_28090, double streak2_28091, double v_28078, double u_28077, Box* R3_28080, Box* G16_28081, Box* B12_28082) { Globals& G = *now_; 
double q2_28092 = ((v_28078 - y02_28087) / wide4_28088);
double k_28093 = ((a3_28089 * std::exp(((-q2_28092) * q2_28092))) * (1.0 + (streak2_28091 * num(({ const Value t54193[] = {Value(77.0), Value(3.0), Value((q2_28092 * 3.1)), Value((u_28077 * 1.3))}; call(G.noise_227, undefined, t54193, uint32_t(4)); })))));
(void)(R3_28080->v = ({ Value t54194 = R3_28080->v; add(t54194, Value((num(element(col_28090, 0.0)) * k_28093))); }));
(void)(G16_28081->v = ({ Value t54195 = G16_28081->v; add(t54195, Value((num(element(col_28090, 1.0)) * k_28093))); }));
(void)(B12_28082->v = ({ Value t54196 = B12_28082->v; add(t54196, Value((num(element(col_28090, 2.0)) * k_28093))); }));
return undefined;
}
// roof 91388
Value f3271(Value K_28356, Value q2_28357, double a2_28358, double b_28359) { Globals& G = *now_; 
const Value t54705 = K_28356; needObject(t54705); Value c2_28360 = get(t54705, NM(128), SITE(34390)); Value f3_28361 = get(t54705, NM(181), SITE(34391)); Value dz_28362 = get(t54705, NM(285), SITE(34392)); Value PX_28363 = get(t54705, NM(296), SITE(34393)); Value PY_28364 = get(t54705, NM(297), SITE(34394)); double m3_28365 = (num(f3_28361) / num(add(G.Z0_2806, dz_28362)));
{ Box* i_28370 = box(Value(std::floor((a2_28358 / G.P12_2814))));
for (bool t54706 = false;; t54706 = true) { if (t54706) { i_28370 = box(i_28370->v); (i_28370->v = Value((num(i_28370->v) + 1.0)));
 } if (!({ Value t54707 = i_28370->v; less(t54707, Value(std::ceil((b_28359 / G.P12_2814))), 2); })) break;
{
double X2_28371 = ({ Value t54708 = add(i_28370->v, Value(0.5)); (num(t54708) * G.P12_2814); });
if ((((X2_28371 - 6.0) < (num(get(q2_28357, NM(95), SITE(34395))) - 1.0)) || less(Value((X2_28371 + 6.0)), add(get(q2_28357, NM(96), SITE(34396)), Value(1.0)), 1))) {
continue;
}
(void)({ const Value t54709[] = {K_28356, glue({TX(2189), Value(Jmod((Jmod(num(i_28370->v), 6.0) + 6.0), 6.0))}), Value(12.1), Value(0.0), Value(3.2), ({ const Value t54710[] = {Value(X2_28371), G.Z0_2806}; call(PX_28363, undefined, t54710, uint32_t(2)); }), ({ const Value t54711[] = {Value((num(({ Value t54712 = f3272(Value(X2_28371), K_28356); add(t54712, Value(G.H3_2808)); })) - 0.04)), G.Z0_2806}; call(PY_28364, undefined, t54711, uint32_t(2)); }), Value(m3_28365), Value(function(w3273, "", 1, {Value(reinterpret_cast<uint64_t>(i_28370), 0)}, 2))}; call(G.lay_6361, undefined, t54709, uint32_t(9)); });
}
} }
Value X_28367 = ({ Value t54715 = add(get(q2_28357, NM(95), SITE(34397)), Value(52.0)); add(t54715, Value((30.0 * num(({ const Value t54713[] = {({ const Value t54714[] = {q2_28357}; call(G.sum2_2830, undefined, t54714, uint32_t(1)); }), Value(4.0)}; call(G.hash_226, undefined, t54713, uint32_t(2)); }))))); }); Value x_28368 = ({ const Value t54716[] = {X_28367, G.Z0_2806}; call(PX_28363, undefined, t54716, uint32_t(2)); });
if (((less(({ const Value t54717[] = {({ const Value t54718[] = {q2_28357}; call(G.sum2_2830, undefined, t54718, uint32_t(1)); }), Value(5.0)}; call(G.hash_226, undefined, t54717, uint32_t(2)); }), Value(0.7), 0) && less(x_28368, Value((num(get(get(K_28356, NM(82), SITE(34398)), NM(7), SITE(34399))) - 30.0)), 1)) && less(x_28368, add(get(K_28356, NM(300), SITE(34400)), Value(30.0)), 0))) {
{
(void)({ Value t54724 = ({ const Value t54719[] = {add(({ Value t54720 = f3272(X_28367, K_28356); add(t54720, Value(G.H3_2808)); }), Value(1.48)), G.Z0_2806}; call(PY_28364, undefined, t54719, uint32_t(2)); }); f3323(K_28356, x_28368, t54724, m3_28365, made(SHAPE(504), {({ const Value t54721 = K_28356; ({ const Value t54722[] = {G.BLACK17_2811, Value(0.6)}; invoke(t54721, NM(233), SITE(34401), t54722, uint32_t(2)); }); }), add(({ const Value t54723[] = {q2_28357}; call(G.sum2_2830, undefined, t54723, uint32_t(1)); }), Value(3.0)), TX(789), Value(1.0)})); });
double t_28373 = Jmod((num(get(K_28356, NM(123), SITE(34402))) * 1.7), 5.0);
if ((t_28373 < 1.6)) {
{
double s2_28374 = (0.4 + (0.6 * num(({ const Value t54725[] = {Value(std::floor((num(get(K_28356, NM(123), SITE(34403))) * 24.0))), Value(3.0)}; call(G.hash_226, undefined, t54725, uint32_t(2)); }))));
(void)({ const Value t54726[] = {K_28356, add(x_28368, Value((0.5 * m3_28365))), ({ const Value t54727[] = {add(({ Value t54728 = f3272(X_28367, K_28356); add(t54728, Value(G.H3_2808)); }), Value(1.8)), G.Z0_2806}; call(PY_28364, undefined, t54727, uint32_t(2)); }), Value((1.6 * m3_28365)), listed({Value(190.0), Value(220.0), Value(255.0)}), Value((0.7 * s2_28374))}; call(G.glow2_2242, undefined, t54726, uint32_t(6)); });
}
}
}
}
return undefined;
}
// seen2 94968
Value f3425(double a2_29511, double b_29512, Value K_29494, double L0_29501, double nb_29502, Value hide_29503) { Globals& G = *now_; 
if (truthy(get(K_29494, NM(388), SITE(35930)))) {
return Value(100000.0);
}
Value t_29513 = Value((-100000.0));
{ Value q2_29514 = ({ const Value t57216[] = {Value(std::floor(((a2_29511 - L0_29501) / G.BIN2_3038))), Value(0.0), Value((nb_29502 - 1.0))}; call(G.clamp4_222, undefined, t57216, uint32_t(3)); });
for (; ({ Value t57218 = q2_29514; less(t57218, ({ const Value t57217[] = {Value(std::floor(((b_29512 - L0_29501) / G.BIN2_3038))), Value(0.0), Value((nb_29502 - 1.0))}; call(G.clamp4_222, undefined, t57217, uint32_t(3)); }), 2); }); (q2_29514 = Value((num(q2_29514) + 1.0)))) {
if (({ Value t57219 = element(hide_29503, q2_29514); less(t57219, t_29513, 1); })) {
(void)(t_29513 = element(hide_29503, q2_29514));
}
} }
return t_29513;
}
// function 97026
Value w3619(const Call& c) { (void)c;   const double h4_30956 = num(c.fn->held_()[0]); const Value w_30959 = c.fn->held_()[1]; const Value K_30953 = c.fn->held_()[2]; const Value s2_30957 = c.fn->held_()[3]; const double a2_30955 = num(c.fn->held_()[4]); const Value P14_30954 = c.fn->held_()[5]; const Value f3_30958 = c.fn->held_()[6];  const Value t61210 = listOf(c[0]); Value q2_30962 = element(t61210, 0.0); Value L__30963 = element(t61210, 1.0); Value e_30964 = c[1]; 
double y_30965 = ((h4_30956 - 0.9) - (num(e_30964) * 1.5)); double d_30966 = ((1.0 - num(w_30959)) * 0.9); Value up6_30969 = Value(array()); Value lo_30970 = Value(array());
{ double i_30973 = 0.0;
for (; (i_30973 <= 6.0); (i_30973 = (i_30973 + 1.0))) {
{
double u_30974 = (i_30973 / 6.0); double k_30975 = ((0.46 * (1.0 - (0.55 * u_30974))) * (0.8 + (0.2 * num(w_30959))));
(void)({ const Value t61212 = up6_30969; ({ const Value t61213[] = {listed({Value(f3621(u_30974, a2_30955, L__30963, w_30959)), Value(((y_30965 + f3620(u_30974, K_30953, e_30964, s2_30957, d_30966, L__30963)) + k_30975))})}; invoke(t61212, NM(2), SITE(37822), t61213, uint32_t(1)); }); });
(void)({ const Value t61214 = lo_30970; ({ const Value t61215[] = {listed({Value(f3621(u_30974, a2_30955, L__30963, w_30959)), Value(((y_30965 + f3620(u_30974, K_30953, e_30964, s2_30957, d_30966, L__30963)) - k_30975))})}; invoke(t61214, NM(2), SITE(37823), t61215, uint32_t(1)); }); });
}
} }
(void)({ const Value t61216 = P14_30954; ({ const Value t61217[] = {({ Arr* t61218 = array(5); spread(t61218, up6_30969); t61218->push(listed({Value(f3621(1.12, a2_30955, L__30963, w_30959)), Value(((y_30965 + f3620(1.0, K_30953, e_30964, s2_30957, d_30966, L__30963)) + 0.42))})); t61218->push(listed({Value(f3621(1.05, a2_30955, L__30963, w_30959)), Value((y_30965 + f3620(1.0, K_30953, e_30964, s2_30957, d_30966, L__30963)))})); t61218->push(listed({Value(f3621(1.12, a2_30955, L__30963, w_30959)), Value(((y_30965 + f3620(1.0, K_30953, e_30964, s2_30957, d_30966, L__30963)) - 0.42))})); spread(t61218, ({ const Value t61219 = lo_30970; invoke(t61219, NM(201), SITE(37824), nullptr, uint32_t(0)); })); Value{t61218}; }), ({ const Value t61220[] = {q2_30962}; call(f3_30958, undefined, t61220, uint32_t(1)); })}; invoke(t61216, NM(245), SITE(37825), t61217, uint32_t(2)); }); });
(void)({ const Value t61221 = P14_30954; ({ const Value t61222[] = {Value(f3621(0.12, a2_30955, L__30963, w_30959)), Value(((y_30965 + f3620(0.12, K_30953, e_30964, s2_30957, d_30966, L__30963)) + 0.08)), Value(0.15), ({ const Value t61223[] = {listed({Value(244.0), Value(244.0), Value(240.0)})}; call(f3_30958, undefined, t61223, uint32_t(1)); }), Value(false)}; invoke(t61221, NM(231), SITE(37826), t61222, uint32_t(5)); }); });
if (less(get(P14_30954, NM(235), SITE(37827)), Value(4.0), 1)) {
(void)({ const Value t61224 = P14_30954; ({ const Value t61225[] = {({ const Value t61226 = listed({Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t61227[] = {Value(function(w3622, "", 1, {Value(y_30965), Value(a2_30955), L__30963, w_30959, K_30953, e_30964, s2_30957, Value(d_30966)}, 2))}; invoke(t61226, NM(16), SITE(37828), t61227, uint32_t(1)); }); }), ({ const Value t61228[] = {listed({Value(232.0), Value(232.0), Value(226.0)})}; call(f3_30958, undefined, t61228, uint32_t(1)); }), Value(0.8)}; invoke(t61224, NM(246), SITE(37829), t61225, uint32_t(3)); }); });
}
return undefined;
}
// function 98023
Value w3627(const Call& c) { Globals& G = *now_; (void)c;   const Value K_31017 = c.fn->held_()[0];  Value X_31031 = c[0]; 
return ({ const Value t61391[] = {K_31017, X_31031}; call(G.deckAt2_3103, undefined, t61391, uint32_t(2)); });
}
// function 100941
Value w3658(const Call& c) { (void)c;     Value q2_31304 = c[0]; 
return ({ const Value t61925 = get(q2_31304, NM(1556), SITE(38185)); truthy(t61925) ? t61925 : Value(0.0); });
}
// function 100970
Value w3665(const Call& c) { (void)c;     Value q2_31341 = c[0]; 
return ({ const Value t61997 = ({ const Value t61996 = ({ const Value t61995 = get(q2_31341, NM(1554), SITE(38211)); truthy(t61995) ? t61995 : get(q2_31341, NM(1553), SITE(38212)); }); truthy(t61996) ? t61996 : get(q2_31341, NM(1292), SITE(38213)); }); truthy(t61997) ? t61997 : Value(0.0); });
}
// mid0 102020
double f3745(Value p_31992) { 
return (num(({ double t63297 = (-num(get(p_31992, NM(1665), SITE(38853)))); add(Value(t63297), get(p_31992, NM(1666), SITE(38854))); })) / 2.0);
}
// function 107684
Value w3999(const Call& c) { (void)c;   Box* B12_33600 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return B12_33600->v;
}
// function 107692
Value w4009(const Call& c) { (void)c;     Value a2_33843 = c[0]; Value b_33844 = c[1]; 
return Value((num(a2_33843) - num(b_33844)));
}
// uv 107733
Value f4017(Value a2_33883, Value y_33884, Value b_33885, Box* B12_33600, Value s2_33588, Value U2_33578, Value sx_33878, Value c0_33572, Value c1_33573, Value card3_33567, double W8_33576, double T4_33577) { 
double t_33886 = ({ double t66157 = (num(b_33885) - num(B12_33600->v)); Jmod(t66157, (2.0 * num(get(s2_33588, NM(4), SITE(40791))))); });
if (({ double t66158 = t_33886; less(Value(t66158), get(s2_33588, NM(4), SITE(40792)), 1); })) {
(void)(t_33886 = ({ double t66159 = (2.0 * num(get(s2_33588, NM(4), SITE(40793)))); (t66159 - t_33886); }));
}
return f3961(((less(sx_33878, Value(0.0), 1) ? less(get(s2_33588, NM(222), SITE(40796)), c0_33572, 0) : less(get(s2_33588, NM(223), SITE(40797)), c1_33573, 2)) ? Value(({ Value t66160 = get(s2_33588, NM(223), SITE(40794)); (num(t66160) - t_33886); })) : ({ Value t66161 = get(s2_33588, NM(222), SITE(40795)); add(t66161, Value(t_33886)); })), y_33884, card3_33567, W8_33576, T4_33577);
}
Value w4017(const Call& c) { (void)c; Box* B12_33600 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value s2_33588 = c.fn->held_()[1]; const Value U2_33578 = c.fn->held_()[2]; const Value sx_33878 = c.fn->held_()[3]; const Value c0_33572 = c.fn->held_()[4]; const Value c1_33573 = c.fn->held_()[5]; const Value card3_33567 = c.fn->held_()[6]; const double W8_33576 = num(c.fn->held_()[7]); const double T4_33577 = num(c.fn->held_()[8]); return Value(f4017(c[0], c[1], c[2], B12_33600, s2_33588, U2_33578, sx_33878, c0_33572, c1_33573, card3_33567, W8_33576, T4_33577)); }
// b0 107830
Value f4039(Value q2_33993) { 
return (truthy(get(q2_33993, NM(235), SITE(40933))) ? get(get(q2_33993, NM(235), SITE(40929)), NM(96), SITE(40930)) : get(get(q2_33993, NM(77), SITE(40931)), NM(96), SITE(40932)));
}
// dl 108130
double f4074(Value x_34228, Value b_34229, double sn_34195, Value sg_34185, double cs2_34194) { 
return ({ double t66691 = (num(x_34228) * sn_34195); (t66691 + (num((less(sg_34185, Value(0.0), 0) ? Value((-num(b_34229))) : b_34229)) * cs2_34194)); });
}
// body 108265
Value w4100(const Call& c) { (void)c;   const Value lots_34352 = c.fn->held_()[0]; const Value out10_34341 = c.fn->held_()[1]; const Value at14_34350 = c.fn->held_()[2]; const double sg_34344 = num(c.fn->held_()[3]); const Value walk5_34346 = c.fn->held_()[4]; const Value sc_34339 = c.fn->held_()[5]; const Value off3_34343 = c.fn->held_()[6]; const Value mid5_34342 = c.fn->held_()[7]; const Value cols_34348 = c.fn->held_()[8];  Value s2_34374 = c[0]; 
Value u_34375 = s2_34374;
while (truthy(get(u_34375, NM(1290), SITE(41353)))) {
(void)(u_34375 = get(u_34375, NM(1290), SITE(41354)));
}
Value e_34376 = ({ const Value t66822 = ({ const Value t66820 = lots_34352; ({ const Value t66821[] = {get(u_34375, NM(1730), SITE(41355))}; invoke(t66820, NM(176), SITE(41356), t66821, uint32_t(1)); }); }); truthy(t66822) ? t66822 : listed({Value(0.0), Value(0.0), f4098(Value(0.0), Value(0.0), walk5_34346, sc_34339, off3_34343, mid5_34342, sg_34344, cols_34348, out10_34341), f4098(Value(0.0), Value(0.0), walk5_34346, sc_34339, off3_34343, mid5_34342, sg_34344, cols_34348, out10_34341)}); }); Value p_34377 = f4096(Value((num(({ Value t66823 = get(s2_34374, NM(222), SITE(41357)); add(t66823, get(s2_34374, NM(223), SITE(41358))); })) / 2.0)), cols_34348, sc_34339, mid5_34342, sg_34344, out10_34341); double y02_34378 = ({ Value t66824 = element(e_34376, 3.0); (num(t66824) - num(get(out10_34341, NM(8), SITE(41359)))); });
return made(SHAPE(605), {Value(function(w4101, "at", 3, {at14_34350, Value(y02_34378), off3_34343, cols_34348, sc_34339, mid5_34342, Value(sg_34344), out10_34341}, 2)), listed({Value(((-sg_34344) * num(get(p_34377, NM(115), SITE(41360))))), Value((sg_34344 * num(get(p_34377, NM(128), SITE(41361)))))}), listed({get(p_34377, NM(128), SITE(41362)), get(p_34377, NM(115), SITE(41363))}), Value((truthy(({ const Value t66828 = ({ const Value t66827 = get(s2_34374, NM(1290), SITE(41365)); truthy(t66827) ? t66827 : Value(equal(get(s2_34374, NM(1714), SITE(41366)), TX(2414))); }); truthy(t66828) ? t66828 : Value(equal(get(s2_34374, NM(1714), SITE(41367)), TX(2111))); })) ? 0.0 : ({ double t66826 = (({ Value t66825 = element(e_34376, 3.0); (num(t66825) - num(element(e_34376, 2.0))); }) + 0.3); (t66826 + Jmax(0.0, num(get(s2_34374, NM(224), SITE(41364))))); })))});
}
// wall2 109718
Value f4205(Value A3_35056) { 
Value H6_35057 = get(A3_35056, NM(1750), SITE(42190)); Value p_35058 = get(A3_35056, NM(1752), SITE(42191)); Value e_35059 = get(A3_35056, NM(805), SITE(42192));
if ((!truthy(({ Value t68222; t68222 = ({ const Value t68223 = H6_35057; if (t68223.none()) goto L68221; get(t68223, NM(115), SITE(42193)); }); L68221: t68222; })) || !truthy(p_35058))) {
return undefined;
}
(void)({ const Value t68224 = get(A3_35056, NM(312), SITE(42194)); ({ const Value t68225[] = {TX(2491), listed({Value(({ Value t68226 = get(p_35058, NM(7), SITE(42195)); (num(t68226) - num(element(e_35059, 0.0))); })), Value(({ Value t68227 = get(p_35058, NM(8), SITE(42196)); (num(t68227) - num(element(e_35059, 1.0))); })), Value(({ Value t68228 = get(p_35058, NM(108), SITE(42197)); (num(t68228) - num(element(e_35059, 2.0))); }))})}; invoke(t68224, NM(179), SITE(42198), t68225, uint32_t(2)); }); });
(void)({ const Value t68229 = get(A3_35056, NM(312), SITE(42199)); ({ const Value t68230[] = {TX(1763), get(H6_35057, NM(181), SITE(42200)), Value((num(get(H6_35057, NM(115), SITE(42201))) * 6.0))}; invoke(t68229, NM(790), SITE(42202), t68230, uint32_t(3)); }); });
return undefined;
}
Value w4205(const Call& c) { (void)c;  return Value(f4205(c[0])); }
// function 110267
Value w4296(const Call& c) { (void)c;   const Value k_35615 = c.fn->held_()[0];  Value q2_35616 = c[0]; 
return Value((truthy(element(q2_35616, k_35615)) ? 1.0 : 0.0));
}
// weld 112762
Value w4328(const Call& c) { Globals& G = *now_; (void)c;     Value c2_35773 = c[0]; const Value t69230 = c[1]; needObject(t69230); Value own8_35774 = get(t69230, NM(94), SITE(42893)); Value S37_35775 = get(t69230, NM(601), SITE(42894)); Value high4_35776 = get(t69230, NM(428), SITE(42895)); Value A3_35777 = get(t69230, NM(84), SITE(42896)); Value ends4_35778 = get(t69230, NM(503), SITE(42897)); Value len2_35779 = get(t69230, NM(58), SITE(42898)); Value base10_35780 = get(t69230, NM(88), SITE(42899)); Value belt2_35781 = get(t69230, NM(655), SITE(42900)); Value body3_35782 = get(t69230, NM(6), SITE(42901)); Value trim_35783 = get(t69230, NM(1056), SITE(42902)); Value two7_35784 = get(t69230, NM(497), SITE(42903)); Value edge5_35785 = get(t69230, NM(187), SITE(42904)); Value first3_35786 = get(t69230, NM(457), SITE(42905)); Value last4_35787 = get(t69230, NM(1271), SITE(42906)); Value pipe6_35788 = get(t69230, NM(743), SITE(42907)); Value cuts2_35789 = get(t69230, NM(1356), SITE(42908)); Value joints_35790 = get(t69230, NM(1783), SITE(42909)); Value low9_35791 = get(t69230, NM(450), SITE(42910)); 
Value im_35792 = ({ const Value t69231 = c2_35773; ({ const Value t69232[] = {Value(0.0), Value(0.0), S37_35775, high4_35776}; invoke(t69231, NM(1040), SITE(42911), t69232, uint32_t(4)); }); }); Value D9_35793 = get(im_35792, NM(629), SITE(42912)); Value body__35798 = f4332(body3_35782); Value trim__35799 = ({ const Value t69233 = trim_35783; !truthy(t69233) ? t69233 : f4332(trim_35783); });



if (truthy(low9_35791)) {
{ double X_35857 = Jmax(0.0, std::floor(num(f4330(Value(0.0), A3_35777))));
for (; ({ double t69235 = X_35857; less(Value(t69235), f4330(Value(48.0), A3_35777), 0); }); (X_35857 = (X_35857 + 1.0))) {
{
Value b_35858 = ({ const Value t69236[] = {Value(({ double t69238 = ({ double t69237 = X_35857; (t69237 - num(get(A3_35777, NM(7), SITE(42913)))); }); (t69238 / num(get(A3_35777, NM(135), SITE(42914)))); }))}; call(low9_35791, undefined, t69236, uint32_t(1)); });
if (equal(b_35858, null)) {
continue;
}
double q2_35859 = ({ double t69239 = X_35857; f4329(Value(t69239), f4331(add(b_35858, Value(1.6)), A3_35777), high4_35776, S37_35775); });
if (less(element(D9_35793, (q2_35859 + 3.0)), Value(200.0), 0)) {
continue;
}
{ double Y_35860 = std::ceil(f4331(add(b_35858, Value(1.0)), A3_35777));
for (; ({ double t69241 = Y_35860; (t69241 < Jmin(num(high4_35776), f4331(Value((num(base10_35780) - 3.0)), A3_35777))); }); (Y_35860 = (Y_35860 + 1.0))) {
{
double i_35861 = (({ double t69242 = (Y_35860 * num(S37_35775)); (t69242 + X_35857); }) * 4.0);
(void)({ const Value t69243 = element(D9_35793, q2_35859); put(D9_35793, Value(i_35861), t69243); t69243; });
(void)({ const Value t69244 = element(D9_35793, (q2_35859 + 1.0)); put(D9_35793, Value((i_35861 + 1.0)), t69244); t69244; });
(void)({ const Value t69245 = element(D9_35793, (q2_35859 + 2.0)); put(D9_35793, Value((i_35861 + 2.0)), t69245); t69245; });
(void)({ const double t69246 = 255.0; put(D9_35793, Value((i_35861 + 3.0)), Value(t69246)); t69246; });
}
} }
}
} }
}
for (Walk t69247(cuts2_35789); t69247.next();) { const Value t69248 = listOf(t69247.now()); Value z0_35862 = element(t69248, 0.0); Value z1_35863 = element(t69248, 1.0); Value y02_35864 = element(t69248, 2.0); Value y12_35865 = element(t69248, 3.0);
{
Value a2_35867 = f4342(z0_35862, (-1.0), y02_35864, y12_35865, trim__35799, two7_35784, body__35798, D9_35793, A3_35777, high4_35776, S37_35775); Value b_35868 = f4342(z1_35863, 1.0, y02_35864, y12_35865, trim__35799, two7_35784, body__35798, D9_35793, A3_35777, high4_35776, S37_35775);
if ((!truthy(a2_35867) && !truthy(b_35868))) {
continue;
}
{ double Y_35878 = std::ceil(f4331(y12_35865, A3_35777));
for (; ({ double t69250 = Y_35878; (t69250 < f4331(y02_35864, A3_35777)); }); (Y_35878 = (Y_35878 + 1.0))) {
{
Value n3_35879 = ({ const Value t69251[] = {Value(Jround(((({ double t69253 = ({ Value t69252 = get(A3_35777, NM(8), SITE(42915)); (num(t69252) - Y_35878); }); (t69253 / num(get(A3_35777, NM(135), SITE(42916)))); }) - num(y02_35864)) * 2.0))), Value(0.0), Value((std::ceil(((num(y12_35865) - num(y02_35864)) * 2.0)) - 1.0))}; call(G.clamp4_222, undefined, t69251, uint32_t(3)); }); double X02_35880 = Jround(num(f4330(z0_35862, A3_35777))); double X12_35881 = Jround(num(f4330(z1_35863, A3_35777)));
{ double X_35882 = X02_35880;
for (; (X_35882 <= X12_35881); (X_35882 = (X_35882 + 1.0))) {
{
double i_35883 = (({ double t69255 = (Y_35878 * num(S37_35775)); (t69255 + X_35882); }) * 4.0); double u_35884 = ((X_35882 - X02_35880) / (X12_35881 - X02_35880));
if (less(element(D9_35793, (i_35883 + 3.0)), Value(120.0), 0)) {
continue;
}
{ double e_35885 = 0.0;
for (; (e_35885 < 3.0); (e_35885 = (e_35885 + 1.0))) {
(void)({ double t69263 = (i_35883 + e_35885); ({ const Value t69262 = ({ const Value t69257[] = {element(({ Value t69259 = ({ const Value t69258 = a2_35867; truthy(t69258) ? t69258 : b_35868; }); element(t69259, e_35885); }), n3_35879), element(({ Value t69261 = ({ const Value t69260 = b_35868; truthy(t69260) ? t69260 : a2_35867; }); element(t69261, e_35885); }), n3_35879), Value(u_35884)}; call(G.mix3_223, undefined, t69257, uint32_t(3)); }); put(D9_35793, Value(t69263), t69262); t69262; }); });
} }
(void)({ const double t69264 = 255.0; put(D9_35793, Value((i_35883 + 3.0)), Value(t69264)); t69264; });
}
} }
}
} }
}
}
{ Value y_35886 = base10_35780;
for (; ({ Value t69267 = y_35886; less(t69267, add(belt2_35781, Value((truthy(own8_35774) ? 60.0 : 0.0))), 0); }); (void)(y_35886 = ({ Value t69265 = y_35886; add(t69265, Value((1.0 / num(get(A3_35777, NM(135), SITE(42917)))))); }))) {
{
Value a2_35887 = ({ const Value t69268[] = {y_35886}; call(first3_35786, undefined, t69268, uint32_t(1)); }); Value b_35888 = ({ const Value t69269[] = {y_35886}; call(last4_35787, undefined, t69269, uint32_t(1)); });
if (equal(a2_35887, null)) {
continue;
}
Value z0_35889 = (({ Value t69271 = y_35886; less(t69271, element(pipe6_35788, 1.0), 0); }) ? Value(({ Value t69270 = add(a2_35887, Value(2.0)); Jmax(num(t69270), num(add(element(pipe6_35788, 0.0), Value(1.0)))); })) : add(a2_35887, Value(2.0)));
(void)({ Value t69273 = y_35886; f4335((-1.0), z0_35889, t69273, ({ Value t69272 = f4330(z0_35889, A3_35777); f4329(t69272, f4331(y_35886, A3_35777), high4_35776, S37_35775); }), D9_35793, high4_35776, S37_35775, A3_35777); });
(void)({ double t69275 = (num(b_35888) - 2.0); Value t69276 = add(len2_35779, Value(1.0)); Value t69277 = y_35886; f4335(t69275, t69276, t69277, ({ Value t69274 = f4330(Value((num(b_35888) - 2.0)), A3_35777); f4329(t69274, f4331(y_35886, A3_35777), high4_35776, S37_35775); }), D9_35793, high4_35776, S37_35775, A3_35777); });
}
} }
Value one8_35805 = listed({Value(0.0)});
for (Walk t69278(ends4_35778); t69278.next();) { Value q2_35903 = t69278.now();
{
double N8_35904 = std::floor((num(get(edge5_35785, NM(428), SITE(42918))) - num(base10_35780))); Value l_35905 = Value(array());
{ double n3_35914 = 0.0;
for (; (n3_35914 < N8_35904); (n3_35914 = (n3_35914 + 1.0))) {
{
Value y_35915 = add(add(base10_35780, Value(n3_35914)), Value(0.5)); Value z_35916 = ({ const Value t69280 = q2_35903; ({ const Value t69281[] = {y_35915}; invoke(t69280, NM(484), SITE(42919), t69281, uint32_t(1)); }); }); Value x_35917 = ({ const Value t69282 = q2_35903; ({ const Value t69283[] = {y_35915}; invoke(t69282, NM(299), SITE(42920), t69283, uint32_t(1)); }); }); Value p_35918 = f4333(y_35915, trim__35799, two7_35784, body__35798); Value r_35919 = Value(array()); Value s2_35920 = Value(array());
{ double d2_35923 = 1.0;
for (; (d2_35923 < 6.0); (void)(d2_35923 = (d2_35923 + 0.5))) {
{
(void)({ const Value t69285 = r_35919; ({ const Value t69286[] = {Value(({ Value t69290 = ({ Value t69288 = element(get(q2_35903, NM(7), SITE(42921)), 0.0); add(t69288, Value(({ double t69287 = (num(x_35917) - d2_35923); (t69287 * num(get(q2_35903, NM(135), SITE(42922)))); }))); }); f4329(t69290, ({ Value t69289 = get(q2_35903, NM(8), SITE(42923)); (num(t69289) - (num(y_35915) * num(get(q2_35903, NM(135), SITE(42924))))); }), high4_35776, S37_35775); }))}; invoke(t69285, NM(2), SITE(42925), t69286, uint32_t(1)); }); });
(void)({ const Value t69291 = s2_35920; ({ const Value t69292[] = {Value(({ Value t69294 = f4330(add(z_35916, Value(({ Value t69293 = get(q2_35903, NM(114), SITE(42926)); (num(t69293) * d2_35923); }))), A3_35777); f4329(t69294, f4331(y_35915, A3_35777), high4_35776, S37_35775); }))}; invoke(t69291, NM(2), SITE(42927), t69292, uint32_t(1)); }); });
}
} }
Value a2_35921 = f4336(r_35919, p_35918, undefined, D9_35793); Value b_35922 = f4336(s2_35920, p_35918, undefined, D9_35793);
(void)({ const Value t69295 = l_35905; ({ const Value t69296[] = {(truthy(({ const Value t69299 = a2_35921; !truthy(t69299) ? t69299 : b_35922; })) ? ({ const Value t69297 = a2_35921; ({ const Value t69298[] = {Value(function(w4347, "", 2, {b_35922}, 2))}; invoke(t69297, NM(16), SITE(42928), t69298, uint32_t(1)); }); }) : null)}; invoke(t69295, NM(2), SITE(42929), t69296, uint32_t(1)); }); });
}
} }
Value d_35906 = f4337(l_35905, 4.0);
if (!truthy(d_35906)) {
continue;
}
double near13_35907 = 20.0; double far7_35908 = 30.0; Value W22_35909 = ({ const Value t69300[] = {Value(257.0)}; construct(global(NM(424), SITE(42930)), t69300, uint32_t(1)); });
{ double i_35927 = 0.0;
for (; (i_35927 < 257.0); (i_35927 = (i_35927 + 1.0))) {
(void)({ double t69304 = i_35927; ({ const double t69303 = (0.5 * num(({ const Value t69302[] = {Value((i_35927 / 256.0))}; call(G.soft8_3615, undefined, t69302, uint32_t(1)); }))); put(W22_35909, Value(t69304), Value(t69303)); t69303; }); });
} }
Value more7_35912 = ({ const Value t69305 = get(q2_35903, NM(7), SITE(42931)); ({ const Value t69306[] = {Value(function(w4350, "", 1, {q2_35903}, 2))}; invoke(t69305, NM(16), SITE(42932), t69306, uint32_t(1)); }); });
{ double Y_35930 = std::ceil(({ Value t69309 = get(q2_35903, NM(8), SITE(42933)); (num(t69309) - ({ Value t69308 = add(base10_35780, Value(N8_35904)); (num(t69308) * num(get(q2_35903, NM(135), SITE(42934)))); })); }));
for (; ({ double t69311 = Y_35930; (t69311 < ({ Value t69310 = get(q2_35903, NM(8), SITE(42935)); (num(t69310) - (num(base10_35780) * num(get(q2_35903, NM(135), SITE(42936))))); })); }); (Y_35930 = (Y_35930 + 1.0))) {
{
double y_35931 = ({ double t69313 = ({ Value t69312 = get(q2_35903, NM(8), SITE(42937)); (num(t69312) - Y_35930); }); (t69313 / num(get(q2_35903, NM(135), SITE(42938)))); }); Value n3_35932 = ({ const Value t69314[] = {Value(std::floor((y_35931 - num(base10_35780)))), Value(0.0), Value((N8_35904 - 1.0))}; call(G.clamp4_222, undefined, t69314, uint32_t(3)); });
if (!f4348(n3_35932, d_35906)) {
continue;
}
Value x_35933 = ({ const Value t69315 = q2_35903; ({ const Value t69316[] = {Value(y_35931)}; invoke(t69315, NM(299), SITE(42939), t69316, uint32_t(1)); }); }); Value p_35934 = f4333(Value(y_35931), trim__35799, two7_35784, body__35798); double a2_35935 = Jmax(0.0, ({ double t69317 = (num(x_35933) - near13_35907); (t69317 * num(get(q2_35903, NM(135), SITE(42940)))); })); double b_35936 = ({ Value t69318 = add(x_35933, Value(4.0)); (num(t69318) * num(get(q2_35903, NM(135), SITE(42941)))); });
for (Walk t69319(listed({Value(1.0), Value((-1.0))})); t69319.next();) { Value s2_35937 = t69319.now();
{ double v_35938 = std::floor(a2_35935);
for (; (v_35938 < b_35936); (v_35938 = (v_35938 + 1.0))) {
{
double X_35939 = Jround(num(({ Value t69321 = element(get(q2_35903, NM(7), SITE(42942)), 0.0); add(t69321, Value((num(s2_35937) * v_35938))); })));
if (({ double t69322 = std::fabs((X_35939 - num(element(get(q2_35903, NM(7), SITE(42943)), 0.0)))); (t69322 >= (num(get(q2_35903, NM(345), SITE(42944))) - 1.0)); })) {
break;
}
(void)({ double t69324 = (((Y_35930 * num(S37_35775)) + X_35939) * 4.0); Value t69325 = f4349(((num(x_35933) - ({ double t69323 = v_35938; (t69323 / num(get(q2_35903, NM(135), SITE(42945)))); })) / near13_35907), W22_35909); f4346(t69324, t69325, d_35906, n3_35932, p_35934, more7_35912, (less(Value(y_35931), add(belt2_35781, Value(3.0)), 1) ? 0.5 : 0.16), one8_35805, D9_35793); });
}
} }
}
}
} }
Value neg_35913 = ({ const Value t69326 = d_35906; ({ const Value t69327[] = {Value(function(w4351, "", 1, {}, 2))}; invoke(t69326, NM(16), SITE(42946), t69327, uint32_t(1)); }); });
{ double Y_35942 = std::ceil(f4331(add(base10_35780, Value(N8_35904)), A3_35777));
for (; ({ double t69329 = Y_35942; (t69329 < f4331(base10_35780, A3_35777)); }); (Y_35942 = (Y_35942 + 1.0))) {
{
double y_35943 = ({ double t69331 = ({ Value t69330 = get(A3_35777, NM(8), SITE(42947)); (num(t69330) - Y_35942); }); (t69331 / num(get(A3_35777, NM(135), SITE(42948)))); }); Value n3_35944 = ({ const Value t69332[] = {Value(std::floor((y_35943 - num(base10_35780)))), Value(0.0), Value((N8_35904 - 1.0))}; call(G.clamp4_222, undefined, t69332, uint32_t(3)); });
if (!f4348(n3_35944, d_35906)) {
continue;
}
Value z_35945 = ({ const Value t69333 = q2_35903; ({ const Value t69334[] = {Value(y_35943)}; invoke(t69333, NM(484), SITE(42949), t69334, uint32_t(1)); }); }); Value p_35946 = f4333(Value(y_35943), trim__35799, two7_35784, body__35798); Value a2_35947 = f4330(Value((less(get(q2_35903, NM(114), SITE(42950)), Value(0.0), 1) ? (num(z_35945) - 4.0) : (num(z_35945) - far7_35908))), A3_35777); Value b_35948 = f4330((less(get(q2_35903, NM(114), SITE(42951)), Value(0.0), 1) ? add(z_35945, Value(far7_35908)) : add(z_35945, Value(4.0))), A3_35777);
{ double X_35949 = Jmax(0.0, std::floor(num(a2_35947)));
for (; (X_35949 < Jmin(num(S37_35775), num(b_35948))); (X_35949 = (X_35949 + 1.0))) {
(void)({ double t69340 = (({ double t69336 = (Y_35942 * num(S37_35775)); (t69336 + X_35949); }) * 4.0); Value t69341 = f4349((({ double t69339 = (({ double t69338 = ({ double t69337 = X_35949; (t69337 - num(get(A3_35777, NM(7), SITE(42952)))); }); (t69338 / num(get(A3_35777, NM(135), SITE(42953)))); }) - num(z_35945)); (t69339 * num(get(q2_35903, NM(114), SITE(42954)))); }) / far7_35908), W22_35909); f4346(t69340, t69341, neg_35913, n3_35944, p_35946, one8_35805, (less(Value(y_35943), add(belt2_35781, Value(3.0)), 1) ? 0.5 : 0.16), one8_35805, D9_35793); });
} }
}
} }
}
}
{
double N8_35950 = std::floor(num(len2_35779)); Value l_35951 = Value(array()); Value h4_35952 = Value(array());
{ double n3_35955 = 0.0;
for (; (n3_35955 < N8_35950); (n3_35955 = (n3_35955 + 1.0))) {
{
Value y_35956 = ({ const Value t69343[] = {Value((n3_35955 + 0.5))}; call(edge5_35785, undefined, t69343, uint32_t(1)); });
(void)({ const Value t69344 = h4_35952; ({ const Value t69345[] = {y_35956}; invoke(t69344, NM(2), SITE(42955), t69345, uint32_t(1)); }); });
if (equal(y_35956, null)) {
{
(void)({ const Value t69346 = l_35951; ({ const Value t69347[] = {null}; invoke(t69346, NM(2), SITE(42956), t69347, uint32_t(1)); }); });
continue;
}
}
Value s2_35957 = Value(array());
{ double d2_35959 = 0.5;
for (; (d2_35959 < 5.0); (void)(d2_35959 = (d2_35959 + 0.5))) {
(void)({ const Value t69349 = s2_35957; ({ const Value t69350[] = {Value(({ Value t69351 = f4330(Value((n3_35955 + 0.5)), A3_35777); f4329(t69351, f4331(Value((num(y_35956) - d2_35959)), A3_35777), high4_35776, S37_35775); }))}; invoke(t69349, NM(2), SITE(42957), t69350, uint32_t(1)); }); });
} }
Value m3_35958 = f4336(s2_35957, f4333(y_35956, trim__35799, two7_35784, body__35798), undefined, D9_35793);
(void)({ const Value t69352 = l_35951; ({ const Value t69353[] = {({ const Value t69356 = m3_35958; !truthy(t69356) ? t69356 : ({ const Value t69354 = m3_35958; ({ const Value t69355[] = {Value(function(w4353, "", 2, {y_35956, trim__35799, two7_35784, body__35798}, 2))}; invoke(t69354, NM(16), SITE(42958), t69355, uint32_t(1)); }); }); })}; invoke(t69352, NM(2), SITE(42959), t69353, uint32_t(1)); }); });
}
} }
Value d_35953 = f4337(l_35951, 5.0); Value on13_35954 = ({ const Value t69357[] = {({ const Value t69358 = h4_35952; ({ const Value t69359[] = {Value(function(w4354, "", 1, {}, 2))}; invoke(t69358, NM(16), SITE(42960), t69359, uint32_t(1)); }); }), Value(4.0)}; call(G.blur2_3616, undefined, t69357, uint32_t(2)); });
if (truthy(d_35953)) {
{ double X_35963 = Jmax(0.0, std::ceil(num(f4330(Value(0.0), A3_35777))));
for (; ({ double t69361 = X_35963; (t69361 < Jmin(num(S37_35775), num(f4330(Value(N8_35950), A3_35777)))); }); (X_35963 = (X_35963 + 1.0))) {
{
Value n3_35964 = ({ const Value t69362[] = {Value(std::floor(({ double t69364 = ({ double t69363 = X_35963; (t69363 - num(get(A3_35777, NM(7), SITE(42961)))); }); (t69364 / num(get(A3_35777, NM(135), SITE(42962)))); }))), Value(0.0), Value((N8_35950 - 1.0))}; call(G.clamp4_222, undefined, t69362, uint32_t(3)); }); Value y_35965 = element(h4_35952, n3_35964);
if (equal(y_35965, null)) {
continue;
}
Value p_35966 = f4333(y_35965, trim__35799, two7_35784, body__35798); Value w_35967 = ({ const Value t69365[] = {Value(((num(element(on13_35954, n3_35964)) * 2.0) - 1.0))}; call(G.clamp4_222, undefined, t69365, uint32_t(1)); });
{ double Y_35968 = std::floor(f4331(add(y_35965, Value(4.0)), A3_35777));
for (; ({ double t69367 = Y_35968; (t69367 < f4331(Value((num(y_35965) - 11.0)), A3_35777)); }); (Y_35968 = (Y_35968 + 1.0))) {
(void)({ double t69372 = (({ double t69368 = (Y_35968 * num(S37_35775)); (t69368 + X_35963); }) * 4.0); f4346(t69372, Value((num(w_35967) * num(({ const Value t69369[] = {Value(((num(y_35965) - ({ double t69371 = ({ Value t69370 = get(A3_35777, NM(8), SITE(42963)); (num(t69370) - Y_35968); }); (t69371 / num(get(A3_35777, NM(135), SITE(42964)))); })) / 11.0))}; call(G.soft8_3615, undefined, t69369, uint32_t(1)); })))), d_35953, n3_35964, p_35966, undefined, MISSING, one8_35805, D9_35793); });
} }
}
} }
}
}
if (truthy(({ const Value t69373 = own8_35774; !truthy(t69373) ? t69373 : Value(less(element(f4333(add(belt2_35781, Value(9.0)), trim__35799, two7_35784, body__35798), 4.0), Value(90.0), 1)); }))) {
{
Value q2_35969 = element(ends4_35778, 0.0); Value more7_35970 = ({ const Value t69374 = get(q2_35969, NM(7), SITE(42965)); ({ const Value t69375[] = {Value(function(w4355, "", 1, {q2_35969}, 2))}; invoke(t69374, NM(16), SITE(42966), t69375, uint32_t(1)); }); }); double half5_35971 = ({ double t69379 = (num(get(q2_35969, NM(345), SITE(42967))) - 2.0); Jmin(t69379, ({ Value t69378 = ({ const Value t69376 = q2_35969; ({ const Value t69377[] = {belt2_35781}; invoke(t69376, NM(299), SITE(42968), t69377, uint32_t(1)); }); }); (num(t69378) * num(get(q2_35969, NM(135), SITE(42969)))); })); });
{ double Y_35973 = std::floor(({ Value t69382 = get(q2_35969, NM(8), SITE(42970)); (num(t69382) - ({ Value t69381 = add(get(edge5_35785, NM(428), SITE(42971)), Value(16.0)); (num(t69381) * num(get(q2_35969, NM(135), SITE(42972)))); })); }));
for (; ({ double t69385 = Y_35973; (t69385 < ({ Value t69384 = get(q2_35969, NM(8), SITE(42973)); (num(t69384) - ({ Value t69383 = add(belt2_35781, Value(1.0)); (num(t69383) * num(get(q2_35969, NM(135), SITE(42974)))); })); })); }); (Y_35973 = (Y_35973 + 1.0))) {
{
double y_35974 = ({ double t69387 = ({ Value t69386 = get(q2_35969, NM(8), SITE(42975)); (num(t69386) - Y_35973); }); (t69387 / num(get(q2_35969, NM(135), SITE(42976)))); }); Value p_35975 = f4333(Value(y_35974), trim__35799, two7_35784, body__35798); double w_35976 = (0.9 * num(({ const Value t69388[] = {Value((((y_35974 - num(belt2_35781)) - 1.0) / 9.0))}; call(G.clamp4_222, undefined, t69388, uint32_t(1)); })));
{ double X_35977 = std::ceil((-half5_35971));
for (; (X_35977 < half5_35971); (X_35977 = (X_35977 + 1.0))) {
{
double i_35978 = (({ double t69391 = (Y_35973 * num(S37_35775)); (t69391 + Jround(num(({ Value t69390 = element(get(q2_35969, NM(7), SITE(42977)), 0.0); add(t69390, Value(X_35977)); })))); }) * 4.0); double k_35979 = (f4334(Value(i_35978), p_35975, Value(0.6), D9_35793) * w_35976);
if ((k_35979 > 0.01)) {
{ double e_35980 = 0.0;
for (; (e_35980 < 3.0); (e_35980 = (e_35980 + 1.0))) {
{
double d_35981 = (({ Value t69393 = element(p_35975, e_35980); (num(t69393) - num(element(D9_35793, (i_35978 + e_35980)))); }) * k_35979);
for (Walk t69394(more7_35970); t69394.next();) { Value o_35982 = t69394.now();
(void)({ const Value t69395 = D9_35793; const Value t69396 = ({ Value t69399 = add(Value(i_35978), o_35982); add(t69399, Value(e_35980)); }); const Value t69397 = element(t69395, t69396); const Value t69398 = add(t69397, Value(d_35981)); put(t69395, t69396, t69398); t69398; });
}
}
} }
}
}
} }
}
} }
}
}
{
Value q2_35983 = element(ends4_35778, 0.0); double half5_35984 = std::floor(num(add(({ const Value t69400 = q2_35983; ({ const Value t69401[] = {belt2_35781}; invoke(t69400, NM(299), SITE(42978), t69401, uint32_t(1)); }); }), Value(4.0)))); Value more7_35985 = ({ const Value t69402 = get(q2_35983, NM(7), SITE(42979)); ({ const Value t69403[] = {Value(function(w4356, "", 1, {q2_35983}, 2))}; invoke(t69402, NM(16), SITE(42980), t69403, uint32_t(1)); }); });
for (Walk t69404(joints_35790); t69404.next();) { const Value t69405 = listOf(t69404.now()); Value y_35987 = element(t69405, 0.0); Value s2_35988 = element(t69405, 1.0);
{
Value p_35989 = f4333(y_35987, trim__35799, two7_35784, body__35798); Value l_35990 = Value(array());
{ double x_35992 = 0.0;
for (; (x_35992 < half5_35984); (x_35992 = (x_35992 + 1.0))) {
{
Value g_35993 = Value(array());
{ double d2_35995 = 0.6;
for (; (d2_35995 < 4.0); (void)(d2_35995 = (d2_35995 + 0.7))) {
(void)({ const Value t69408 = g_35993; ({ const Value t69409[] = {Value(({ Value t69414 = ({ Value t69411 = element(get(q2_35983, NM(7), SITE(42981)), 0.0); add(t69411, Value(({ double t69410 = (x_35992 + 0.5); (t69410 * num(get(q2_35983, NM(135), SITE(42982)))); }))); }); f4329(t69414, ({ Value t69413 = get(q2_35983, NM(8), SITE(42983)); (num(t69413) - ({ double t69412 = (num(y_35987) - (num(s2_35988) * d2_35995)); (t69412 * num(get(q2_35983, NM(135), SITE(42984)))); })); }), high4_35776, S37_35775); }))}; invoke(t69408, NM(2), SITE(42985), t69409, uint32_t(1)); }); });
} }
Value m3_35994 = f4336(g_35993, p_35989, Value(0.6), D9_35793);
(void)({ const Value t69415 = l_35990; ({ const Value t69416[] = {({ const Value t69419 = m3_35994; !truthy(t69419) ? t69419 : ({ const Value t69417 = m3_35994; ({ const Value t69418[] = {Value(function(w4357, "", 2, {p_35989}, 2))}; invoke(t69417, NM(16), SITE(42986), t69418, uint32_t(1)); }); }); })}; invoke(t69415, NM(2), SITE(42987), t69416, uint32_t(1)); }); });
}
} }
Value d_35991 = ({ const bool t69422 = less(lengthOf(({ const Value t69420 = l_35990; ({ const Value t69421[] = {Value(function(w4358, "", 1, {}, 2))}; invoke(t69420, NM(52), SITE(42988), t69421, uint32_t(1)); }); }), SITE(42989)), Value((half5_35984 * 0.15)), 1); !t69422 ? Value(t69422) : f4337(l_35990, 3.0); });
if (truthy(d_35991)) {
{ double Y_35999 = std::floor(({ Value t69425 = get(q2_35983, NM(8), SITE(42990)); (num(t69425) - ({ Value t69424 = add(y_35987, Value((less(s2_35988, Value(0.0), 1) ? 3.0 : 12.0))); (num(t69424) * num(get(q2_35983, NM(135), SITE(42991)))); })); }));
for (; ({ double t69428 = Y_35999; (t69428 < ({ Value t69427 = get(q2_35983, NM(8), SITE(42992)); (num(t69427) - ({ double t69426 = (num(y_35987) - (less(s2_35988, Value(0.0), 1) ? 12.0 : 3.0)); (t69426 * num(get(q2_35983, NM(135), SITE(42993)))); })); })); }); (Y_35999 = (Y_35999 + 1.0))) {
{
Value w_36000 = ({ const Value t69429[] = {Value((((num(y_35987) - ({ double t69431 = ({ Value t69430 = get(q2_35983, NM(8), SITE(42994)); (num(t69430) - Y_35999); }); (t69431 / num(get(q2_35983, NM(135), SITE(42995)))); })) * num(s2_35988)) / 12.0))}; call(G.soft8_3615, undefined, t69429, uint32_t(1)); });
{ double X_36001 = std::ceil(((-half5_35984) * num(get(q2_35983, NM(135), SITE(42996)))));
for (; ({ double t69433 = X_36001; (t69433 < (half5_35984 * num(get(q2_35983, NM(135), SITE(42997))))); }); (X_36001 = (X_36001 + 1.0))) {
(void)({ double t69437 = (({ double t69435 = (Y_35999 * num(S37_35775)); (t69435 + Jround(num(({ Value t69434 = element(get(q2_35983, NM(7), SITE(42998)), 0.0); add(t69434, Value(X_36001)); })))); }) * 4.0); f4346(t69437, w_36000, d_35991, Value(Jmin((half5_35984 - 1.0), std::floor(({ double t69436 = std::fabs(X_36001); (t69436 / num(get(q2_35983, NM(135), SITE(42999)))); })))), p_35989, more7_35985, 0.6, one8_35805, D9_35793); });
} }
}
} }
}
}
}
}
(void)({ const Value t69438 = c2_35773; ({ const Value t69439[] = {im_35792, Value(0.0), Value(0.0)}; invoke(t69438, NM(630), SITE(43000), t69439, uint32_t(3)); }); });
return undefined;
}
// f3 113395
Value w4448(const Call& c) { (void)c;   const double tw_36116 = num(c.fn->held_()[0]); const double kE_36118 = num(c.fn->held_()[1]); const double S37_36106 = num(c.fn->held_()[2]); const double sideY_36115 = num(c.fn->held_()[3]); const double th2_36117 = num(c.fn->held_()[4]); const double TT_36108 = num(c.fn->held_()[5]);  Value p_36462 = c[0]; 
return ({ double t70815 = (-num(element(p_36462, 0.0))); f4421(Value(t70815), element(p_36462, 1.0), Value(1.0), tw_36116, kE_36118, S37_36106, sideY_36115, th2_36117, TT_36108); });
}
// glass2 113955
Value f4553(Value P14_37076, Value d_37077, Value y02_37078, Value y12_37079, Value f3_37080) { Globals& G = *now_; if (missing(f3_37080)) f3_37080 = Value(1.6); 
(void)({ const Value t71159 = P14_37076; ({ const Value t71160[] = {d_37077, Value((2.0 * num(f3_37080))), TX(1424), Value(1.0)}; invoke(t71159, NM(183), SITE(43938), t71160, uint32_t(4)); }); });
(void)({ const Value t71161 = P14_37076; ({ const Value t71162[] = {d_37077, y02_37078, y12_37079, listed({listed({Value(0.0), listed({Value(27.0), Value(34.0), Value(39.0)})}), listed({Value(0.55), listed({Value(38.0), Value(48.0), Value(55.0)})}), listed({Value(1.0), G.SKY3_3638})})}; invoke(t71161, NM(236), SITE(43939), t71162, uint32_t(4)); }); });
return undefined;
}
// big 114671
Value f4579(Value q2_37186) { Globals& G = *now_; 
Value s2_37187 = get(q2_37186, NM(77), SITE(44081)); double w_37188 = num(({ const Value t71506 = global(NM(14), SITE(44082)); ({ Arr* t71507 = array(1); spread(t71507, ({ const Value t71508 = s2_37187; ({ const Value t71509[] = {Value(function(w4580, "", 1, {}, 2))}; invoke(t71508, NM(16), SITE(44083), t71509, uint32_t(1)); }); })); const Value t71507r = invoke(t71506, NM(288), SITE(44084), t71507->a, uint32_t(t71507->n)); keep(t71507); t71507r; }); })); Value h4_37189 = element(element(s2_37187, (num(lengthOf(s2_37187, SITE(44085))) - 1.0)), 1.0); Value low9_37190 = element(element(s2_37187, 0.0), 1.0);
return ({ Obj* t71510 = object(10); t71510->put(NM(4), ({ const Value t71511 = get(q2_37186, NM(4), SITE(44086)); truthy(t71511) ? t71511 : Value(Jround((2.0 * w_37188))); })); t71510->put(NM(182), ({ const Value t71512 = get(q2_37186, NM(182), SITE(44087)); truthy(t71512) ? t71512 : h4_37189; })); t71510->put(NM(655), get(q2_37186, NM(655), SITE(44088))); t71510->put(NM(1791), s2_37187); t71510->put(NM(445), ({ const Value t71513 = get(q2_37186, NM(445), SITE(44089)); truthy(t71513) ? t71513 : G.VAN_3649; })); t71510->put(NM(924), ({ const Value t71514[] = {({ const Value t71517 = get(q2_37186, NM(924), SITE(44090)); truthy(t71517) ? t71517 : add((truthy(get(q2_37186, NM(1668), SITE(44094))) ? ({ Value t71516 = ({ Value t71515 = element(get(q2_37186, NM(1668), SITE(44091)), 0.0); add(t71515, element(get(q2_37186, NM(1668), SITE(44092)), 2.0)); }); add(t71516, element(get(q2_37186, NM(1668), SITE(44093)), 4.0)); }) : Value(w_37188)), Value(1.0)); })}; call(G.N4_3625, undefined, t71514, uint32_t(1)); })); copyInto(t71510, (truthy(get(q2_37186, NM(635), SITE(44095))) ? made(SHAPE(247), {Value(true)}) : Value(object()))); copyInto(t71510, ({ const Value t71518 = get(q2_37186, NM(1615), SITE(44096)); truthy(t71518) ? t71518 : Value(object()); })); t71510->put(NM(555), Value(function(w4581, "rear", 1, {q2_37186, low9_37190, s2_37187}, 0))); t71510->put(NM(359), Value(function(w4583, "front", 1, {q2_37186, low9_37190, s2_37187}, 0))); Value{t71510}; });
}
// function 116172
Value w4594(const Call& c) { (void)c;     Value v_37241 = c[0]; 
return add(v_37241, Value(((255.0 - num(v_37241)) * 0.28)));
}
// ustail 116907
Value f4605(Value P14_37311, Value top2_37312, double w_37313) { Globals& G = *now_; if (missing(w_37313)) w_37313 = 124.0; 
(void)({ const Value t71930 = P14_37311; ({ const Value t71931[] = {({ const Value t71932[] = {Value(66.0), Value(24.0), Value(120.0), Value((num(top2_37312) - 12.0)), Value(1.0)}; call(G.bx_3628, undefined, t71932, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t71930, NM(96), SITE(44279), t71931, uint32_t(2)); }); });
(void)({ const Value t71933 = P14_37311; ({ const Value t71934[] = {({ const Value t71935[] = {Value(66.0), Value(24.0), Value(120.0), Value((num(top2_37312) - 12.0)), Value(1.0)}; call(G.bx_3628, undefined, t71935, uint32_t(5)); }), Value(0.5), TX(1424), Value(0.8)}; invoke(t71933, NM(1805), SITE(44280), t71934, uint32_t(4)); }); });
(void)({ const Value t71936 = P14_37311; ({ const Value t71937[] = {({ const Value t71938[] = {Value(50.0), Value(50.0), Value(57.0), top2_37312}; call(G.bx_3628, undefined, t71938, uint32_t(4)); }), TX(2532)}; invoke(t71936, NM(96), SITE(44281), t71937, uint32_t(2)); }); });
(void)({ const Value t71939[] = {P14_37311, Value((num(top2_37312) - 14.0)), Value(w_37313), TX(2532)}; call(G.deck3_3712, undefined, t71939, uint32_t(4)); });
Value d_37314 = ({ const Value t71940[] = {Value((-112.0)), Value(46.0), Value(112.0), Value(57.0), Value(1.0)}; call(G.bx_3628, undefined, t71940, uint32_t(5)); });
(void)({ const Value t71941 = P14_37311; ({ const Value t71942[] = {d_37314, TX(2531)}; invoke(t71941, NM(181), SITE(44282), t71942, uint32_t(2)); }); });
(void)({ const Value t71943 = P14_37311; ({ const Value t71944[] = {d_37314, Value(46.0), Value(57.0), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(1.0), TX(1575), Value(0.15)})})}; invoke(t71943, NM(236), SITE(44283), t71944, uint32_t(4)); }); });
{ double x_37315 = 0.0;
for (; (x_37315 < 108.0); (void)(x_37315 = (x_37315 + 30.0))) {
{
(void)({ const Value t71946 = P14_37311; ({ const Value t71947[] = {({ const Value t71948[] = {Value(({ double t71949 = x_37315; (t71949 + (truthy(x_37315) ? 0.0 : 1.0)); })), Value(48.4), Value((x_37315 + 15.0)), Value(54.6)}; call(G.bx_3628, undefined, t71948, uint32_t(4)); }), listed({Value(160.0), Value(34.0), Value(30.0)})}; invoke(t71946, NM(96), SITE(44284), t71947, uint32_t(2)); }); });
(void)({ const Value t71950 = P14_37311; ({ const Value t71951[] = {({ const Value t71952[] = {Value((x_37315 + 15.0)), Value(48.4), Value(Jmin((x_37315 + 30.0), 111.0)), Value(54.6)}; call(G.bx_3628, undefined, t71952, uint32_t(4)); }), listed({Value(220.0), Value(220.0), Value(214.0)})}; invoke(t71950, NM(96), SITE(44285), t71951, uint32_t(2)); }); });
}
} }
(void)({ const Value t71953 = P14_37311; ({ const Value t71954[] = {({ const Value t71955[] = {Value(62.0), Value((num(top2_37312) - 28.0)), Value(122.0), Value((num(top2_37312) - 12.0)), Value(2.0)}; call(G.bx_3628, undefined, t71955, uint32_t(5)); }), TX(2510)}; invoke(t71953, NM(96), SITE(44286), t71954, uint32_t(2)); }); });
for (Walk t71956(listed({listed({TX(46), Value(112.0)}), listed({TX(1857), Value(94.0)}), listed({TX(2524), Value(76.0)})})); t71956.next();) { const Value t71957 = listOf(t71956.now()); Value k_37316 = element(t71957, 0.0); Value x_37317 = element(t71957, 1.0);
{
(void)({ const Value t71958 = P14_37311; ({ const Value t71959[] = {k_37316, ({ const Value t71960[] = {x_37317, Value((num(top2_37312) - 20.0)), Value(6.0)}; call(G.ov_3629, undefined, t71960, uint32_t(3)); })}; invoke(t71958, NM(257), SITE(44287), t71959, uint32_t(2)); }); });
(void)({ const Value t71961 = P14_37311; ({ const Value t71962[] = {({ const Value t71963[] = {x_37317, Value((num(top2_37312) - 20.0)), Value(6.4)}; call(G.ov_3629, undefined, t71963, uint32_t(3)); }), Value(0.9), TX(1424), Value(0.8)}; invoke(t71961, NM(1805), SITE(44288), t71962, uint32_t(4)); }); });
}
}
for (Walk t71964(listed({Value((-14.0)), Value(0.0), Value(14.0)})); t71964.next();) { Value x_37318 = t71964.now();
(void)({ const Value t71965 = P14_37311; ({ const Value t71966[] = {({ const Value t71967[] = {Value((num(x_37318) - 4.0)), Value((num(top2_37312) - 9.0)), add(x_37318, Value(4.0)), Value((num(top2_37312) - 5.0)), Value(1.0)}; call(G.bx_3628, undefined, t71967, uint32_t(5)); }), TX(45)}; invoke(t71965, NM(181), SITE(44289), t71966, uint32_t(2)); }); });
}
(void)({ const Value t71968 = P14_37311; ({ const Value t71969[] = {Value((-34.0)), Value((num(top2_37312) - 22.0)), Value(30.5), Value(14.0)}; invoke(t71968, NM(573), SITE(44290), t71969, uint32_t(4)); }); });
return undefined;
}
// function 132145
Value w4655(const Call& c) { (void)c;     Value i_37596 = c[0]; 
return Value((equal(get(i_37596, NM(56), SITE(44609)), TX(40)) || equal(get(i_37596, NM(56), SITE(44610)), TX(41))));
}
// col 137179
Value f4696(Value c2_37858, double a2_37859, Value q2_37839) { if (missing(a2_37859)) a2_37859 = 1.0; 
return glue({TX(85), ({ const Value t73256 = ({ const Value t73254 = q2_37839; ({ const Value t73255[] = {c2_37858}; invoke(t73254, NM(284), SITE(45095), t73255, uint32_t(1)); }); }); ({ const Value t73257[] = {Value(function(w4697, "", 1, {}, 2))}; invoke(t73256, NM(16), SITE(45096), t73257, uint32_t(1)); }); }), TX(1), Value(a2_37859), TX(21)});
}
// function 151091
Value w4811(const Call& c) { (void)c;   const Value step4_38663 = c.fn->held_()[0];  Value x2_38673 = c[0]; 
return Value(equal(get(x2_38673, NM(49), SITE(46076)), step4_38663));
}
// function 151185
Value w4889(const Call& c) { (void)c;   const Value eid_38885 = c.fn->held_()[0];  Value x_38889 = c[0]; 
return Value(({ Value t75284 = get(x_38889, NM(49), SITE(46710)); equal(t75284, Value(num(eid_38885))); }));
}
// run7 154559
Value w5075(const Call& c) { Globals& G = *now_; (void)c;     Value s2_39510 = c[0]; Value name_39511 = c[1]; Value x_39512 = restArgs(c, 2); 
if (!truthy(element(G.A2_4795, name_39511))) {
(void)({ const Value t77056[] = {add(TX(3220), name_39511)}; call(G.stop_4790, undefined, t77056, uint32_t(1)); });
}
(void)({ const Value t77057 = Value(array()); set(s2_39510, NM(2047), t77057, SITE(48282)); t77057; });
(void)eraseName(s2_39510, NM(1034));
(void)({ const Value t77058 = G.A2_4795; const Value t77059 = element(t77058, name_39511); ({ Arr* t77060 = array(2); t77060->push(s2_39510); spread(t77060, x_39512); const Value t77060r = call(t77059, t77058, t77060->a, uint32_t(t77060->n)); keep(t77060); t77060r; }); });
return s2_39510;
}
// function 155467
Value w5163(const Call& c) { Globals& G = *now_; (void)c;     Value c3_39852 = c[0]; 
return ({ const Value t78697[] = {c3_39852}; call(G.winterCar_4843, undefined, t78697, uint32_t(1)); });
}
// function 156524
Value w5240(const Call& c) { (void)c;     Value __40108 = c[0]; Value q2_40109 = c[1]; 
return q2_40109;
}
// function 157903
Value w5364(const Call& c) { (void)c;   const Value w_40536 = c.fn->held_()[0]; const Value k_40533 = c.fn->held_()[1]; const double top2_40541 = num(c.fn->held_()[2]); const Value X_40534 = c.fn->held_()[3]; const Value P14_40531 = c.fn->held_()[4];  Value p2_40554 = c[0]; 
double L3_40555 = (num(w_40536) / num(k_40533)); double up6_40556 = (top2_40541 / num(k_40533));
{ double a2_40557 = (Jmod((num(({ const Value t80382[] = {get(P14_40531, NM(128), SITE(51179))}; call(X_40534, undefined, t80382, uint32_t(1)); })) / num(k_40533)), 1.5) - 1.5);
for (; (a2_40557 < L3_40555); (void)(a2_40557 = (a2_40557 + 1.5))) {
{
(void)({ const Value t80383 = p2_40554; ({ const Value t80384[] = {Value(a2_40557), Value(0.0), Value(0.12), Value(up6_40556), TX(3969), Value(0.0)}; invoke(t80383, NM(126), SITE(51180), t80384, uint32_t(6)); }); });
if ((up6_40556 > 0.5)) {
(void)({ const Value t80385 = p2_40554; ({ const Value t80386[] = {listed({listed({Value((a2_40557 + 0.06)), Value(0.0)}), listed({Value((a2_40557 + 0.8)), Value(Jmin(up6_40556, 0.8))}), listed({Value((a2_40557 + 1.56)), Value(0.0)})}), TX(3970), Value(0.06)}; invoke(t80385, NM(183), SITE(51181), t80386, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// function 158086
Value w5390(const Call& c) { Globals& G = *now_; (void)c;     Value p2_40630 = c[0]; 
(void)({ const Value t80600 = p2_40630; ({ const Value t80601[] = {Value((-0.065)), Value(0.74), Value(0.13), Value((G.HIGH6_4954 - 0.74)), ({ const Value t80602 = p2_40630; ({ const Value t80603[] = {Value((-0.065)), Value(0.0), Value(0.065), Value(0.0), listed({Value(0.0), TX(4046)}), listed({Value(0.35), TX(4047)}), listed({Value(1.0), TX(4048)})}; invoke(t80602, NM(236), SITE(51283), t80603, uint32_t(7)); }); }), Value(0.0)}; invoke(t80600, NM(126), SITE(51284), t80601, uint32_t(6)); }); });
for (Walk t80604(listed({Value(1.5), Value(2.4)})); t80604.next();) { Value y_40631 = t80604.now();
(void)({ const Value t80605 = p2_40630; ({ const Value t80606[] = {Value((-0.075)), y_40631, Value(0.15), Value(0.04), TX(4049)}; invoke(t80605, NM(126), SITE(51285), t80606, uint32_t(5)); }); });
}
(void)({ const Value t80607 = p2_40630; ({ const Value t80608[] = {Value((-0.3)), Value((-0.012)), Value(0.6), Value(0.02), TX(1636)}; invoke(t80607, NM(126), SITE(51286), t80608, uint32_t(5)); }); });
return undefined;
}
// function 159744
Value w5520(const Call& c) { Globals& G = *now_; (void)c;   const Value p3_41057 = c.fn->held_()[0]; const double L3_41054 = num(c.fn->held_()[1]);   
return ({ const Value t81965[] = {p3_41057, Value(L3_41054), TX(3779)}; call(G.spanner_1530, undefined, t81965, uint32_t(3)); });
}
// function 159754
Value w5523(const Call& c) { (void)c;     Value p3_41060 = c[0]; 
(void)({ const Value t81974 = p3_41060; ({ const Value t81975[] = {TX(4280), TX(4044)}; invoke(t81974, NM(217), SITE(51997), t81975, uint32_t(2)); }); });
(void)({ const Value t81976 = p3_41060; ({ const Value t81977[] = {Value(0.34), Value(0.02), Value(0.1), Value(0.1), TX(4281), Value(1.0), Value(0.02)}; invoke(t81976, NM(126), SITE(51998), t81977, uint32_t(7)); }); });
return undefined;
}
// function 160043
Value w5547(const Call& c) { (void)c;   const Value t_41104 = c.fn->held_()[0];  Value p3_41114 = c[0]; 
(void)({ const Value t82123 = p3_41114; ({ const Value t82124[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value((-0.03))})}), TX(4327), Value(0.008)}; invoke(t82123, NM(183), SITE(52096), t82124, uint32_t(3)); }); });
(void)({ const Value t82125 = p3_41114; ({ const Value t82126[] = {TX(4328), TX(4327)}; invoke(t82125, NM(217), SITE(52097), t82126, uint32_t(2)); }); });
(void)({ const Value t82127 = p3_41114; ({ const Value t82128[] = {Value(0.0), Value((-0.17)), Value(0.024), TX(4329), Value(0.0)}; invoke(t82127, NM(112), SITE(52098), t82128, uint32_t(5)); }); });
(void)({ const Value t82129 = p3_41114; ({ const Value t82130[] = {listed({listed({Value((-0.022)), Value((-0.185))}), listed({Value((-0.014)), Value((-0.215))}), listed({Value((-0.004)), Value((-0.19))})}), TX(4329), Value(0.0)}; invoke(t82129, NM(221), SITE(52099), t82130, uint32_t(3)); }); });
(void)({ const Value t82131 = p3_41114; ({ const Value t82132[] = {listed({listed({Value(0.022), Value((-0.185))}), listed({Value(0.014), Value((-0.215))}), listed({Value(0.004), Value((-0.19))})}), TX(4329), Value(0.0)}; invoke(t82131, NM(221), SITE(52100), t82132, uint32_t(3)); }); });
if ((Jmod(num(t_41104), 6.0) < 0.2)) {
for (Walk t82133(listed({Value((-0.008)), Value(0.008)})); t82133.next();) { Value d_41115 = t82133.now();
(void)({ const Value t82134 = p3_41114; ({ const Value t82135[] = {d_41115, Value((-0.168)), Value(0.004), TX(4177), Value(0.0)}; invoke(t82134, NM(112), SITE(52101), t82135, uint32_t(5)); }); });
}
}
return undefined;
}
// function 160324
Value w5562(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_41171 = c.fn->held_()[0];  Value p2_41173 = c[0]; 
if (equal(n3_41171, Value(0.0))) {
(void)({ const Value t82263 = p2_41173; ({ const Value t82264[] = {({ const Value t82265 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0)}); ({ const Value t82266[] = {Value(function(w5563, "", 1, {}, 2))}; invoke(t82265, NM(16), SITE(52159), t82266, uint32_t(1)); }); }), TX(1661), G.INK13_5087, Value(0.004)}; invoke(t82263, NM(221), SITE(52160), t82264, uint32_t(4)); }); });
}
if (equal(n3_41171, Value(1.0))) {
{
(void)({ const Value t82267 = p2_41173; ({ const Value t82268[] = {Value(0.0), Value(0.0), Value(0.022), TX(1635), G.INK13_5087, Value(0.004)}; invoke(t82267, NM(112), SITE(52161), t82268, uint32_t(6)); }); });
(void)({ const Value t82269 = p2_41173; ({ const Value t82270[] = {Value(0.0), Value(0.0), Value(0.009), TX(4349), Value(0.0)}; invoke(t82269, NM(112), SITE(52162), t82270, uint32_t(5)); }); });
}
}
if (equal(n3_41171, Value(2.0))) {
{
(void)({ const Value t82271 = p2_41173; ({ const Value t82272[] = {Value(0.0), Value(0.0), Value(0.022), TX(1660), G.INK13_5087, Value(0.004)}; invoke(t82271, NM(112), SITE(52163), t82272, uint32_t(6)); }); });
(void)({ const Value t82273 = p2_41173; ({ const Value t82274[] = {listed({listed({Value((-0.015)), Value((-0.008))}), listed({Value(0.015), Value(0.008)})}), TX(4352), Value(0.007)}; invoke(t82273, NM(183), SITE(52164), t82274, uint32_t(3)); }); });
}
}
if (equal(n3_41171, Value(3.0))) {
{
(void)({ const Value t82275 = p2_41173; ({ const Value t82276[] = {Value(0.0), Value(0.0), Value(0.013), TX(4350), G.INK13_5087, Value(0.004)}; invoke(t82275, NM(112), SITE(52165), t82276, uint32_t(6)); }); });
for (Walk t82277(listed({Value((-1.0)), Value(1.0)})); t82277.next();) { Value d_41175 = t82277.now();
(void)({ const Value t82278 = p2_41173; ({ const Value t82279[] = {Value((num(d_41175) * 0.026)), Value(0.005), Value(0.016), Value(0.01), TX(4351), G.INK13_5087, Value(0.004)}; invoke(t82278, NM(216), SITE(52166), t82279, uint32_t(7)); }); });
}
}
}
return undefined;
}
// at 161233
Value w5698(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_41559 = c.fn->held_()[0]; const Value G16_41560 = c.fn->held_()[1]; const double hit2_41561 = num(c.fn->held_()[2]); const Value d_41565 = c.fn->held_()[3];  Value t_41569 = c[0]; 
double dx_41570 = f5695(t_41569, hit2_41561); Value a2_41571 = ({ Value t83065 = listed({listed({Value(0.0), add(get(P14_41559, NM(300), SITE(52669)), Value(0.4)), TX(61)}), listed({Value(3.0), add(get(P14_41559, NM(300), SITE(52670)), Value(0.4)), TX(61)}), listed({Value(5.4), add(get(G16_41560, NM(532), SITE(52671)), Value(0.85)), TX(762)}), listed({Value(8.0), add(get(G16_41560, NM(532), SITE(52672)), Value(0.85)), TX(925)})}); f5322(t_41569, TX(2621), t83065, made(SHAPE(183), {Value((-1.0))})); }); Value b_41572 = ({ Value t83066 = listed({listed({Value(0.0), add(get(P14_41559, NM(300), SITE(52673)), Value(1.1)), TX(61)}), listed({Value(3.4), add(get(P14_41559, NM(300), SITE(52674)), Value(1.1)), TX(61)}), listed({Value(6.2), add(get(G16_41560, NM(532), SITE(52675)), Value(1.45)), TX(4364)})}); f5322(t_41569, TX(4419), t83066, made(SHAPE(183), {Value((-1.0))})); }); Value r_41573 = ({ Value t83067 = listed({listed({Value(0.0), Value((num(get(P14_41559, NM(12), SITE(52676))) - 0.6)), TX(61)}), listed({Value(5.8), Value((num(get(P14_41559, NM(12), SITE(52677))) - 0.6)), TX(61)}), listed({Value(7.2), Value((num(get(G16_41560, NM(534), SITE(52678))) - 1.35)), TX(762)})}); f5322(t_41569, TX(2776), t83067, made(SHAPE(183), {Value(1.0)})); }); double q2_41574 = (1.0 - std::exp(((-Jmax(0.0, (num(t_41569) - hit2_41561))) * 2.4)));
Value w_41575 = ({ const Value t83068[] = {Value(((num(t_41569) - hit2_41561) / 0.9))}; call(G.clamp38_5084, undefined, t83068, uint32_t(1)); });
return made(SHAPE(923), {made(SHAPE(929), {Value(dx_41570), Value(({ double t83069 = ((-0.09) * num(w_41575)); (t83069 * (1.0 - num(w_41575))); })), Value((dx_41570 / 0.4)), Value((dx_41570 / 0.4)), Value(0.0), Value(false), Value((less(t_41569, Value(4.0), 0) ? 1.0 : 0.0))}), ({ const Value t83072 = listed({({ const Value t83070 = d_41565; ({ const Value t83071[] = {t_41569}; invoke(t83070, NM(53), SITE(52679), t83071, uint32_t(1)); }); }), a2_41571, b_41572, r_41573}); ({ const Value t83073[] = {Value(function(w5699, "", 1, {P14_41559}, 2))}; invoke(t83072, NM(52), SITE(52680), t83073, uint32_t(1)); }); }), listed({Value(function(w5700, "", 1, {P14_41559, t_41569, Value(hit2_41561)}, 2))}), listed({Value(function(w5701, "", 1, {P14_41559, t_41569, Value(dx_41570), G16_41560, Value(hit2_41561), Value(q2_41574)}, 2))}), Value(function(w5704, "fx", 2, {Value(hit2_41561), t_41569}, 2))});
}
// function 161760
Value w5810(const Call& c) { Globals& G = *now_; (void)c;   const bool fresh4_42008 = truthy(c.fn->held_()[0]);  Value p2_42015 = c[0]; 
return ({ const Value t83888[] = {p2_42015, made(SHAPE(851), {Value(fresh4_42008)})}; call(G.clutch_1518, undefined, t83888, uint32_t(2)); });
}
// look4 161893
Value f5840(Value c2_42119) { Globals& G = *now_; 
const Value t84069 = c2_42119; needObject(t84069); Value G16_42120 = get(t84069, NM(425), SITE(53272)); Value d_42121 = ({ const Value t84070[] = {G16_42120}; call(G.side6_5153, undefined, t84070, uint32_t(1)); }); double mx_42122 = ({ Value t84072 = ({ const Value t84071[] = {G16_42120}; call(G.lean4_5154, undefined, t84071, uint32_t(1)); }); (num(t84072) - (num(d_42121) * 0.05)); }); bool mix__42123 = equal(get(c2_42119, NM(1273), SITE(53273)), TX(2375));
return made(SHAPE(848), {TX(178), listed({Value((mx_42122 - (num(d_42121) * 0.2))), Value(1.1), Value(1.6)}), Value(3.8), listed({Value(0.6), Value(2.6)}), listed({listed({Value(1.0), get(c2_42119, NM(909), SITE(53274)), (mix__42123 ? TX(2375) : TX(2385))})}), listed({listed({Value(0.06), TX(4512)}), listed({Value(3.63), TX(4506)})}), Value(function(w5841, "at", 1, {c2_42119, Value(mix__42123), Value(mx_42122), d_42121, G16_42120}, 0))});
}
Value w5840(const Call& c) { (void)c;  return Value(f5840(c[0])); }
// y 164644
double f5960(double u_42642) { 
return (2.5 - (0.34 * std::sin((u_42642 * M_PI))));
}
// nail 169074
Value f5995(Value x_42824, Value y_42825, Value p_42809) { 
return ({ const Value t85404 = p_42809; ({ const Value t85405[] = {x_42824, y_42825, Value(0.0062), Value(0.005), TX(4710), Value(0.0)}; invoke(t85404, NM(216), SITE(54312), t85405, uint32_t(6)); }); });
}
// keepBest 172829
bool f6032(Value t_42920) { Globals& G = *now_; if (missing(t_42920)) t_42920 = get(G.host3_5565, NM(939), SITE(54685)); 
Value r_42921 = get(G.S36_5584, NM(336), SITE(54686));
if (truthy(({ const Value t85772 = ({ const Value t85771 = ({ const Value t85770 = ({ const Value t85769 = ({ const Value t85768 = get(G.S36_5584, NM(1784), SITE(54687)); truthy(t85768) ? t85768 : Value(!truthy(r_42921)); }); truthy(t85769) ? t85769 : Value(looseEqual(get(r_42921, NM(2052), SITE(54688)), null)); }); truthy(t85770) ? t85770 : get(r_42921, NM(488), SITE(54689)); }); truthy(t85771) ? t85771 : get(r_42921, NM(1379), SITE(54690)); }); truthy(t85772) ? t85772 : Value(less(get(t_42920, NM(1754), SITE(54691)), Value(0.0), 1)); }))) {
return false;
}
(void)({ const bool t85773 = true; set(r_42921, NM(1379), Value(t85773), SITE(54692)); t85773; });
Value b_42922 = ({ const Value t85774 = G.store4_4339; ({ const Value t85775[] = {get(r_42921, NM(193), SITE(54693)), null}; invoke(t85774, NM(176), SITE(54694), t85775, uint32_t(2)); }); });
if (truthy(({ const Value t85777 = b_42922; !truthy(t85777) ? t85777 : Value(({ Value t85776 = get(b_42922, NM(2052), SITE(54695)); less(t85776, get(r_42921, NM(2052), SITE(54696)), 2); })); }))) {
return false;
}
(void)({ const Value t85778 = G.store4_4339; ({ const Value t85779[] = {get(r_42921, NM(193), SITE(54697)), made(SHAPE(1059), {get(r_42921, NM(2052), SITE(54698)), get(r_42921, NM(1862), SITE(54699)), get(t_42920, NM(1471), SITE(54700)), get(r_42921, NM(2339), SITE(54701)), get(r_42921, NM(982), SITE(54702)), get(r_42921, NM(0), SITE(54703)), get(r_42921, NM(1866), SITE(54704))})}; invoke(t85778, NM(179), SITE(54705), t85779, uint32_t(2)); }); });
return true;
}
// function 173189
Value w6042(const Call& c) { Globals& G = *now_; (void)c;   const Value r_42960 = c.fn->held_()[0]; const Value old3_42973 = c.fn->held_()[1];  const Value t85974 = listOf(c[0]); Value n3_42978 = element(t85974, 0.0); Value k_42979 = c[1]; 
Value s2_42980 = element(get(r_42960, NM(2339), SITE(54902)), k_42979); Value o_42981 = element(old3_42973, k_42979);
Value d_42982 = (truthy(({ const Value t85976 = s2_42980; !truthy(t85976) ? t85976 : o_42981; })) ? Value(({ Value t85975 = element(s2_42980, 0.0); (num(t85975) - num(element(o_42981, 0.0))); })) : null);
return glue({TX(2700), n3_42978, TX(4793), (truthy(s2_42980) ? ({ const Value t85977[] = {element(s2_42980, 0.0)}; call(G.f2_5623, undefined, t85977, uint32_t(1)); }) : TX(3421)), TX(4794), (truthy(s2_42980) ? ({ const Value t85978 = G.U_21; ({ const Value t85979[] = {element(s2_42980, 1.0), Value(1.0)}; invoke(t85978, NM(167), SITE(54903), t85979, uint32_t(2)); }); }) : TX(2)), TX(2701), (looseEqual(d_42982, null) ? TX(2) : ({ Value t85981 = (less(d_42982, Value(0.0), 1) ? TX(4795) : TX(4796)); add(t85981, ({ const Value t85980[] = {Value(std::fabs(num(d_42982)))}; call(G.f2_5623, undefined, t85980, uint32_t(1)); })); })), TX(2702)});
}
// stoop 634
Value w6182(const Call& c) { Globals& G = *now_; (void)c;     Value race_43397 = c[0]; 
Value B12_43398 = get(get(global(NM(5), SITE(57073)), NM(6), SITE(57074)), NM(18), SITE(57075));
return (((!truthy(get(G.upright_59, NM(2365), SITE(57081))) || !truthy(({ const Value t87973 = B12_43398; ({ const Value t87974[] = {TX(1743)}; invoke(t87973, NM(2345), SITE(57082), t87974, uint32_t(1)); }); }))) || !truthy(({ const Value t87975 = B12_43398; ({ const Value t87976[] = {TX(4824)}; invoke(t87975, NM(2345), SITE(57083), t87976, uint32_t(1)); }); }))) ? Value(0.0) : (less(get(G.HUD_63, NM(218), SITE(57080)), Value(2.0), 1) ? Value((truthy(({ const Value t87970 = B12_43398; ({ const Value t87971[] = {TX(4818)}; invoke(t87970, NM(2345), SITE(57077), t87971, uint32_t(1)); }); })) ? 226.0 : (less(global(NM(10), SITE(57076)), Value(680.0), 2) ? 140.0 : 0.0))) : (truthy(race_43397) ? Value((truthy(get(G.HUD_63, NM(218), SITE(57078))) ? 190.0 : 82.0)) : ({ Value t87972 = listed({Value(0.0), Value(126.0), Value(188.0)}); element(t87972, get(G.HUD_63, NM(218), SITE(57079))); }))));
}
// worry 683
Value w6195(const Call& c) { Globals& G = *now_; (void)c;     Value k_43411 = c[0]; Value v_43412 = c[1]; Value warn_43413 = c[2]; Value alarm_43414 = c[3]; 
return (equal(k_43411, TX(3094)) ? (less(v_43412, Value(15.0), 2) ? get(G.C_30, NM(1097), SITE(57141)) : (less(v_43412, Value(35.0), 2) ? get(G.C_30, NM(36), SITE(57142)) : get(G.C_30, NM(857), SITE(57143)))) : (truthy(({ const Value t88023 = alarm_43414; !truthy(t88023) ? t88023 : Value(less(v_43412, alarm_43414, 3)); })) ? get(G.C_30, NM(1097), SITE(57144)) : (truthy(({ const Value t88022 = warn_43413; !truthy(t88022) ? t88022 : Value(less(v_43412, warn_43413, 3)); })) ? get(G.C_30, NM(36), SITE(57145)) : get(G.C_30, NM(857), SITE(57146)))));
}
// X 975
Value w6240(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value w_43623 = c.fn->held_()[0];  Value r_43632 = c[0]; 
return Value(((num(r_43632) / num(get(self, NM(2479), SITE(57580)))) * num(w_43623)));
}
// function 1000
Value w6245(const Call& c) { (void)c;   const Value b_43633 = c.fn->held_()[0]; const Value X_43627 = c.fn->held_()[1]; const Value Y_43640 = c.fn->held_()[2]; const Value ys2_43646 = c.fn->held_()[3];  Value r_43650 = c[0]; Value i_43651 = c[1]; 
return (truthy(i_43651) ? ({ const Value t88558 = b_43633; ({ const Value t88559[] = {({ const Value t88560[] = {r_43650}; call(X_43627, undefined, t88560, uint32_t(1)); }), ({ const Value t88561[] = {element(ys2_43646, i_43651)}; call(Y_43640, undefined, t88561, uint32_t(1)); })}; invoke(t88558, NM(165), SITE(57617), t88559, uint32_t(2)); }); }) : ({ const Value t88562 = b_43633; ({ const Value t88563[] = {({ const Value t88564[] = {r_43650}; call(X_43627, undefined, t88564, uint32_t(1)); }), ({ const Value t88565[] = {element(ys2_43646, i_43651)}; call(Y_43640, undefined, t88565, uint32_t(1)); })}; invoke(t88562, NM(166), SITE(57618), t88563, uint32_t(2)); }); }));
}
// function 2277
Value w6355(const Call& c) { (void)c;   const Value p_44379 = c.fn->held_()[0];  const Value t90397 = listOf(c[0]); Value c2_44395 = element(t90397, 0.0); Value on13_44396 = element(t90397, 1.0); Value i_44397 = c[1]; 
return ({ const Value t90398 = p_44379; ({ const Value t90399[] = {Value(((-8.0) + (num(i_44397) * 8.0))), Value(34.0), Value(2.8), (truthy(on13_44396) ? c2_44395 : TX(210))}; invoke(t90398, NM(231), SITE(58717), t90399, uint32_t(4)); }); });
}
// back 4545
Value w6544(const Call& c) { Globals& G = *now_; (void)c;     Value p_45568 = c[0]; Value S37_45569 = c[1]; 
Value H6_45570 = row({-140.0, -70.0, -112.0, -99.0, 30.0, -99.0, 62.0, -70.0, 50.0, 78.0, 24.0, 99.0, -104.0, 99.0, -130.0, 78.0});
(void)({ const Value t92764 = p_45568; ({ const Value t92765[] = {row({-120.0, -88.0, 128.0, -70.0, 141.0, -62.0, 141.0, 40.0, 128.0, 48.0, 40.0, 60.0}), Value(8.0), TX(1543), TX(5793), Value(1.2)}; invoke(t92764, NM(278), SITE(60171), t92765, uint32_t(5)); }); });
(void)({ const Value t92766 = p_45568; ({ const Value t92767[] = {H6_45570, Value(10.0), ({ const Value t92768 = p_45568; ({ const Value t92769[] = {Value(0.0), Value((-100.0)), Value(0.0), Value(100.0), TX(218), TX(1539), TX(5794)}; invoke(t92768, NM(1062), SITE(60172), t92769, uint32_t(7)); }); }), TX(4341), Value(1.4)}; invoke(t92766, NM(278), SITE(60173), t92767, uint32_t(5)); }); });
(void)({ const Value t92770 = p_45568; ({ const Value t92771[] = {({ const Value t92772 = H6_45570; ({ const Value t92773[] = {Value(function(w6545, "", 2, {}, 2))}; invoke(t92772, NM(16), SITE(60174), t92773, uint32_t(1)); }); }), Value(9.0), ({ const Value t92774 = p_45568; ({ const Value t92775[] = {Value(0.0), Value((-95.0)), Value(0.0), Value(95.0), TX(1534), TX(1543)}; invoke(t92774, NM(1062), SITE(60175), t92775, uint32_t(6)); }); }), TX(14)}; invoke(t92770, NM(278), SITE(60176), t92771, uint32_t(4)); }); });
(void)({ const Value t92776 = p_45568; ({ const Value t92777[] = {Value((-40.0)), Value(1.0), Value(88.0), ({ const Value t92778 = p_45568; ({ const Value t92779[] = {Value((-40.0)), Value(0.0), Value(88.0)}; invoke(t92778, NM(1699), SITE(60177), t92779, uint32_t(3)); }); })}; invoke(t92776, NM(231), SITE(60178), t92777, uint32_t(4)); }); });
(void)({ const Value t92780 = p_45568; ({ const Value t92781[] = {Value((-40.0)), Value(1.0), Value(85.5), TX(5358)}; invoke(t92780, NM(231), SITE(60179), t92781, uint32_t(4)); }); });
(void)({ const Value t92782 = p_45568; ({ const Value t92783[] = {Value((-40.0)), Value(1.0), Value(84.0), TX(5795), TX(1448)}; invoke(t92782, NM(683), SITE(60180), t92783, uint32_t(5)); }); });
(void)({ const Value t92784 = p_45568; ({ const Value t92785[] = {S37_45569, Value(81.0), made(SHAPE(1111), {listed({Value(13.0), Value(9.0), Value(5.0)}), listed({Value(3.0), Value(1.8), Value(1.0)}), listed({TX(5796), TX(5797), TX(5798)}), TX(5799)})}; invoke(t92784, NM(2509), SITE(60181), t92785, uint32_t(3)); }); });
(void)({ const Value t92786 = p_45568; ({ const Value t92787[] = {S37_45569, get(S37_45569, NM(1097), SITE(60182)), get(S37_45569, NM(288), SITE(60183)), Value(82.4), Value(2.6), TX(5799)}; invoke(t92786, NM(901), SITE(60184), t92787, uint32_t(6)); }); });
(void)({ const Value t92788 = p_45568; ({ const Value t92789[] = {S37_45569, Value(56.0), Value(14.0), TX(5796), made(SHAPE(1112), {made(SHAPE(1085), {Value(0.7), Value(0.13), Value(0.62)}), TX(1449)})}; invoke(t92788, NM(2510), SITE(60185), t92789, uint32_t(5)); }); });
(void)({ const Value t92790 = p_45568; ({ const Value t92791[] = {Value((-40.0)), Value(1.0), Value(36.0), Value(1.6), TX(5800)}; invoke(t92790, NM(47), SITE(60186), t92791, uint32_t(5)); }); });
(void)({ const Value t92792 = p_45568; ({ const Value t92793[] = {add(TX(5423), get(S37_45569, NM(2511), SITE(60187))), Value((-40.0)), Value(24.5), Value(7.6), TX(5797), made(SHAPE(1115), {Value(44.0)})}; invoke(t92792, NM(596), SITE(60188), t92793, uint32_t(6)); }); });
(void)({ const Value t92794 = p_45568; ({ const Value t92795[] = {Value((-81.0)), Value(43.0), Value(82.0), Value(31.0), Value(3.0), TX(5801), TX(5802)}; invoke(t92794, NM(269), SITE(60189), t92795, uint32_t(7)); }); });
if (!truthy(get(p_45568, NM(2103), SITE(60190)))) {
(void)({ const Value t92796 = p_45568; ({ const Value t92797[] = {TX(5803), Value(1.0), Value((-55.0)), Value(46.0), Value((-55.0)), Value(71.0)}; invoke(t92796, NM(48), SITE(60191), t92797, uint32_t(6)); }); });
}
for (Walk t92798(({ const Value t92800 = listed({TX(5804), TX(3837), TX(5134), TX(5133)}); invoke(t92800, NM(51), SITE(60192), nullptr, uint32_t(0)); })); t92798.next();) { const Value t92799 = listOf(t92798.now()); Value i_45573 = element(t92799, 0.0); Value n3_45574 = element(t92799, 1.0);
{
double x_45575 = (64.0 + (double(i32(num(i_45573)) & i32(1.0)) * 40.0)); double y_45576 = ((-56.0) + (double(i32(num(i_45573)) >> (u32(1.0) & 31)) * 48.0));
(void)({ const Value t92801 = p_45568; ({ const Value t92802[] = {Value(x_45575), Value(y_45576), Value(36.0), Value(42.0), Value(4.0), ({ const Value t92803 = p_45568; ({ const Value t92804[] = {Value(x_45575), Value((y_45576 + 20.0)), Value(26.0)}; invoke(t92803, NM(1699), SITE(60193), t92804, uint32_t(3)); }); })}; invoke(t92801, NM(82), SITE(60194), t92802, uint32_t(6)); }); });
(void)({ const Value t92805 = p_45568; ({ const Value t92806[] = {Value((x_45575 + 1.6)), Value((y_45576 + 1.6)), Value(32.8), Value(38.8), Value(3.0), TX(5805)}; invoke(t92805, NM(82), SITE(60195), t92806, uint32_t(6)); }); });
{ double k_45577 = 0.0;
for (; (k_45577 <= 4.0); (k_45577 = (k_45577 + 1.0))) {
{
Value a2_45578 = ({ const Value t92808[] = {Value(((-58.0) + (k_45577 * 29.0)))}; call(G.clk_99, undefined, t92808, uint32_t(1)); }); double c2_45579 = std::cos(num(a2_45578)); double q2_45580 = std::sin(num(a2_45578));
(void)({ const Value t92809 = p_45568; ({ const Value t92810[] = {(((!equal(i_45573, Value(3.0)) && (k_45577 == 4.0)) || (equal(i_45573, Value(3.0)) && !truthy(k_45577))) ? TX(1449) : TX(5796)), Value((truthy(Jmod(k_45577, 2.0)) ? 1.0 : 2.0)), Value(((x_45575 + 18.0) + (c2_45579 * 18.0))), Value(((y_45576 + 25.0) + (q2_45580 * 18.0))), Value(((x_45575 + 18.0) + (c2_45579 * 13.5))), Value(((y_45576 + 25.0) + (q2_45580 * 13.5)))}; invoke(t92809, NM(48), SITE(60196), t92810, uint32_t(6)); }); });
}
} }
(void)({ const Value t92811 = p_45568; ({ const Value t92812[] = {n3_45574, Value((x_45575 + 18.0)), Value((y_45576 + 34.5)), Value(7.4), TX(5797), made(SHAPE(1123), {Value(6.0), Value(27.0)})}; invoke(t92811, NM(596), SITE(60197), t92812, uint32_t(6)); }); });
}
}
return undefined;
}
// live 5392
Value w6606(const Call& c) { Globals& G = *now_; (void)c;     Value p_45910 = c[0]; Value S37_45911 = c[1]; Value D9_45912 = c[2]; Value v_45913 = c[3]; 
Value J4_45914 = made(SHAPE(1177), {Value(0.62), Value(0.12), Value(0.9), TX(82), Value(0.06)});
(void)({ const Value t94092 = p_45910; ({ const Value t94093[] = {get(v_45913, NM(35), SITE(60984)), Value((-44.0)), Value(73.0), Value(25.0), ({ const Value t94094 = v_45913; ({ const Value t94095[] = {TX(6055), TX(6063)}; invoke(t94094, NM(239), SITE(60985), t94095, uint32_t(2)); }); }), ({ Obj* t94096 = object(2); copyInto(t94096, J4_45914); t94096->put(NM(2461), Value(32.0)); Value{t94096}; })}; invoke(t94092, NM(2508), SITE(60986), t94093, uint32_t(6)); }); });
(void)({ const Value t94097 = p_45910; ({ const Value t94098[] = {get(v_45913, NM(899), SITE(60987)), Value(14.0), Value(73.0), Value(20.0), TX(6055), ({ Obj* t94099 = object(2); copyInto(t94099, J4_45914); t94099->put(NM(2461), Value(38.0)); Value{t94099}; })}; invoke(t94097, NM(2508), SITE(60988), t94098, uint32_t(6)); }); });
(void)({ const Value t94100 = p_45910; ({ const Value t94101[] = {get(v_45913, NM(2517), SITE(60989)), Value(52.0), Value(76.0), Value(9.0), TX(6055), made(SHAPE(1155), {TX(4623), Value(700.0), Value(26.0)})}; invoke(t94100, NM(37), SITE(60990), t94101, uint32_t(6)); }); });
Value x_45915 = get(p_45910, NM(7), SITE(60991)); Value on13_45916 = get(v_45913, NM(242), SITE(60992));
if (truthy(on13_45916)) {
{
(void)({ const double t94102 = 0.3; set(x_45915, NM(45), Value(t94102), SITE(60993)); t94102; });
(void)({ const Value t94103 = p_45910; ({ const Value t94104[] = {Value(72.0), Value((-68.0)), Value(16.0), TX(5983)}; invoke(t94103, NM(231), SITE(60994), t94104, uint32_t(4)); }); });
(void)({ const double t94105 = 1.0; set(x_45915, NM(45), Value(t94105), SITE(60995)); t94105; });
}
}
(void)({ const Value t94106 = (truthy(on13_45916) ? TX(5499) : TX(3823)); set(x_45915, NM(25), t94106, SITE(60996)); t94106; });
(void)({ const Value t94107 = x_45915; invoke(t94107, NM(159), SITE(60997), nullptr, uint32_t(0)); });
(void)({ const Value t94108 = x_45915; ({ const Value t94109[] = {Value(70.0), Value((-67.6)), Value(9.0), Value(5.6), Value(0.06), Value(0.0), Value(G.TAU2_97)}; invoke(t94108, NM(160), SITE(60998), t94109, uint32_t(7)); }); });
(void)({ const Value t94110 = x_45915; invoke(t94110, NM(161), SITE(60999), nullptr, uint32_t(0)); });
(void)({ const Value t94111 = p_45910; ({ const Value t94112[] = {TX(6064), Value(1.4), Value(65.0), Value((-70.0)), Value(71.0), Value((-70.5))}; invoke(t94111, NM(48), SITE(61000), t94112, uint32_t(6)); }); });
(void)({ const Value t94113 = x_45915; invoke(t94113, NM(31), SITE(61001), nullptr, uint32_t(0)); });
(void)({ const Value t94114 = x_45915; ({ const Value t94115[] = {Value((-2.0)), Value((-8.0))}; invoke(t94114, NM(180), SITE(61002), t94115, uint32_t(2)); }); });

double a2_45918 = (num(({ const Value t94116 = p_45910; ({ const Value t94117[] = {S37_45911, get(v_45913, NM(0), SITE(61003))}; invoke(t94116, NM(1385), SITE(61004), t94117, uint32_t(2)); }); })) - 0.06);
(void)({ const Value t94118 = x_45915; invoke(t94118, NM(31), SITE(61005), nullptr, uint32_t(0)); });
(void)({ const Value t94119 = x_45915; ({ const Value t94120[] = {Value(1.4), Value(2.4)}; invoke(t94119, NM(180), SITE(61006), t94120, uint32_t(2)); }); });
(void)({ const Value t94121 = x_45915; ({ const Value t94122[] = {Value(a2_45918)}; invoke(t94121, NM(556), SITE(61007), t94122, uint32_t(1)); }); });
(void)f6607(TX(6065), x_45915);
(void)({ const Value t94123 = x_45915; invoke(t94123, NM(38), SITE(61008), nullptr, uint32_t(0)); });
(void)({ const Value t94124 = x_45915; ({ const Value t94125[] = {Value(a2_45918)}; invoke(t94124, NM(556), SITE(61009), t94125, uint32_t(1)); }); });
(void)f6607(TX(6066), x_45915);
(void)({ const Value t94126 = x_45915; invoke(t94126, NM(38), SITE(61010), nullptr, uint32_t(0)); });
(void)({ const Value t94127 = p_45910; ({ const Value t94128[] = {Value((-2.0)), Value((-8.0)), Value(6.0), TX(6067)}; invoke(t94127, NM(231), SITE(61011), t94128, uint32_t(4)); }); });
(void)({ const Value t94129 = p_45910; ({ const Value t94130[] = {Value((-3.6)), Value((-9.8)), Value(2.0), TX(6068)}; invoke(t94129, NM(231), SITE(61012), t94130, uint32_t(4)); }); });
return undefined;
}
// at 5500
Value w6611(const Call& c) { (void)c;     Value f3_45943 = c[0]; Value m3_45944 = c[1]; 
double u_45945 = Jmin(1.0, (num(f3_45943) / 0.34)); double w_45946 = Jmax(0.0, ((num(f3_45943) - 0.34) / 0.66));
return listed({Value((num(m3_45944) * ((36.0 + (u_45945 * 12.0)) + (w_45946 * 66.0)))), Value(((60.0 - (u_45945 * 62.0)) - (w_45946 * 46.0)))});
}
// q2 5778
Value w6642(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value p_46094 = c.fn->held_()[0];  Value i_46100 = c[0]; Value f3_46101 = c[1]; 
return ({ const Value t94659 = p_46094; ({ Arr* t94660 = array(5); spread(t94660, element(get(self, NM(200), SITE(61355)), i_46100)); t94660->push(Value((-120.0))); t94660->push(Value(120.0)); t94660->push(f3_46101); t94660->push(TX(5625)); const Value t94660r = invoke(t94659, NM(2514), SITE(61356), t94660->a, uint32_t(t94660->n)); keep(t94660); t94660r; }); });
}
// T 5910
Value w6652(const Call& c) { Globals& G = *now_; (void)c;     Value f3_46142 = c[0]; 
return Value(({ double t94839 = ((-4.0) - (66.0 * Jpow(std::sin((({ double t94838 = Jmin(1.0, (num(f3_46142) * 1.12)); (t94838 * G.PI_96); }) / 2.0)), 1.6))); (t94839 + ((10.0 * Jmax(0.0, (num(f3_46142) - 0.86))) * 7.0)); }));
}
// pos 6025
Value w6672(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value S37_46214 = c[0]; Value r_46215 = c[1]; 
Value f3_46216 = ({ const Value t95006[] = {Value((num(r_46215) / num(get(S37_46214, NM(288), SITE(61576)))))}; call(G.clamp2_98, undefined, t95006, uint32_t(1)); });
return listed({({ const Value t95007 = self; ({ const Value t95008[] = {f3_46216}; invoke(t95007, NM(83), SITE(61577), t95008, uint32_t(1)); }); }), Value(5.0), Value(0.0), Value(1.0)});
}
// open 8036
Value w6895(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t97545 = c[0]; needObject(t97545); Value t97546 = get(t97545, NM(101), SITE(63946)); if (t97546.undef()) t97546 = Value(true); Value on13_47276 = t97546; Value state4_47277 = get(t97545, NM(520), SITE(63947)); Value chips_47278 = get(t97545, NM(2584), SITE(63948)); 
if (!truthy(on13_47276)) {
{ try {
(void)({ Value t97549; t97549 = ({ const Value t97550 = get(self, NM(1961), SITE(63949)); if (t97550.none()) goto L97548; ({ const Value t97551[] = {made(SHAPE(528), {Value(false)})}; invoke(t97550, NM(2585), SITE(63950), t97551, uint32_t(1)); }); }); L97548: t97549; });
}
 catch (Thrown& t97547) { (void)t97547; 
} }
}
(void)({ const Value t97552 = state4_47277; set(self, NM(520), t97552, SITE(63951)); t97552; });
(void)({ const Value t97553 = chips_47278; set(self, NM(2584), t97553, SITE(63952)); t97553; });
if (truthy(get(self, NM(1879), SITE(63953)))) {
return undefined;
}
(void)({ const bool t97554 = true; set(self, NM(1879), Value(t97554), SITE(63954)); t97554; });
(void)({ const Value t97556 = ({ const Value t97555 = on13_47276; !truthy(t97555) ? t97555 : Value(!!truthy(get(self, NM(80), SITE(63955)))); }); set(self, NM(101), t97556, SITE(63956)); t97556; });

(void)f6896(TX(6433), Value(function(w6899, "", 1, {self}, 2)));
(void)f6896(TX(4967), Value(function(w6900, "", 1, {self}, 2)));
(void)({ const Value t97557[] = {TX(6433), Value(function(w6901, "", 1, {self}, 2))}; call(global(NM(2354), SITE(63957)), undefined, t97557, uint32_t(2)); });
(void)({ const Value t97558[] = {TX(6434), Value(function(w6902, "", 1, {self}, 2))}; call(global(NM(2354), SITE(63958)), undefined, t97558, uint32_t(2)); });
(void)({ const Value t97559 = global(NM(5), SITE(63959)); ({ const Value t97560[] = {TX(6435), Value(function(w6903, "", 0, {self}, 2)), Value(true)}; invoke(t97559, NM(2354), SITE(63960), t97560, uint32_t(3)); }); });
(void)({ const Value t97561 = global(NM(5), SITE(63961)); ({ const Value t97562[] = {TX(6436), Value(function(w6904, "", 0, {self}, 2))}; invoke(t97561, NM(2354), SITE(63962), t97562, uint32_t(2)); }); });
(void)({ const Value t97563[] = {TX(6437), Value(function(w6905, "", 0, {self}, 2))}; call(global(NM(2354), SITE(63963)), undefined, t97563, uint32_t(2)); });
Value gl_47280 = TX(2);
{ try {
Value g_47290 = ({ const Value t97567 = ({ const Value t97565 = global(NM(5), SITE(63964)); ({ const Value t97566[] = {TX(18)}; invoke(t97565, NM(39), SITE(63965), t97566, uint32_t(1)); }); }); ({ const Value t97568[] = {TX(6438)}; invoke(t97567, NM(41), SITE(63966), t97568, uint32_t(1)); }); }); Value e_47291 = ({ const Value t97569 = g_47290; ({ const Value t97570[] = {TX(6439)}; invoke(t97569, NM(2586), SITE(63967), t97570, uint32_t(1)); }); });
(void)(gl_47280 = ({ Value t97575 = add(Value(toStr(({ const Value t97571 = g_47290; ({ const Value t97572[] = {(truthy(e_47291) ? get(e_47291, NM(2587), SITE(63968)) : Value(7937.0))}; invoke(t97571, NM(2588), SITE(63969), t97572, uint32_t(1)); }); }))), TX(6440)); add(t97575, ({ const Value t97573 = g_47290; ({ const Value t97574[] = {Value(3379.0)}; invoke(t97573, NM(2588), SITE(63970), t97574, uint32_t(1)); }); })); }));
(void)({ Value t97577; t97577 = ({ const Value t97580 = ({ const Value t97578 = g_47290; ({ const Value t97579[] = {TX(6441)}; invoke(t97578, NM(2586), SITE(63971), t97579, uint32_t(1)); }); }); if (t97580.none()) goto L97576; invoke(t97580, NM(2589), SITE(63972), nullptr, uint32_t(0)); }); L97576: t97577; });
}
 catch (Thrown& t97564) { (void)t97564; 
(void)(gl_47280 = TX(203));
} }
(void)({ const Value t97581 = self; ({ const Value t97582[] = {TX(2750), made(SHAPE(1204), {get(global(NM(2423), SITE(63973)), NM(2593), SITE(63974)), global(NM(9), SITE(63975)), global(NM(10), SITE(63976)), global(NM(1112), SITE(63977)), get(global(NM(2423), SITE(63978)), NM(2594), SITE(63979)), gl_47280, get(global(NM(2423), SITE(63980)), NM(2595), SITE(63981))})}; invoke(t97581, NM(2035), SITE(63982), t97582, uint32_t(2)); }); });
(void)({ const Value t97588 = ({ const Value t97586 = ({ const Value t97584 = ({ const Value t97583[] = {TX(6442)}; call(global(NM(1208), SITE(63983)), undefined, t97583, uint32_t(1)); }); ({ const Value t97585[] = {Value(function(w6906, "", 1, {}, 2))}; invoke(t97584, NM(1219), SITE(63984), t97585, uint32_t(1)); }); }); ({ const Value t97587[] = {Value(function(w6907, "", 1, {self}, 2))}; invoke(t97586, NM(1219), SITE(63985), t97587, uint32_t(1)); }); }); ({ const Value t97589[] = {Value(function(w6908, "", 0, {}, 2))}; invoke(t97588, NM(2596), SITE(63986), t97589, uint32_t(1)); }); });
return undefined;
}
// metres 8840
Value w6996(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_47610 = c[0]; Value k_47611 = c[1]; 
return Value(((num(get(self, NM(221), SITE(64744))) * Jmin(num(w_47610), 640.0)) / num(k_47611)));
}
// vent 9622
Value w7052(const Call& c) { Globals& G = *now_; (void)c;     Value l_48010 = c[0]; 
Value was_48011 = G.list_344;
(void)(G.list_344 = l_48010);
(void)(G.last_345 = null);
return was_48011;
}
// snowOn 10415
Value w7081(const Call& c) { (void)c;     Value K_48142 = c[0]; 
return (less(get(K_48142, NM(332), SITE(65370)), Value(0.4), 1) ? ({ const Value t99310 = K_48142; ({ const Value t99311[] = {({ const Value t99312 = K_48142; ({ const Value t99313[] = {get(get(K_48142, NM(171), SITE(65364)), NM(78), SITE(65365)), listed({Value(222.0), Value(229.0), Value(236.0)}), Value((0.2 + (0.66 * num(get(get(K_48142, NM(171), SITE(65366)), NM(263), SITE(65367))))))}; invoke(t99312, NM(234), SITE(65368), t99313, uint32_t(3)); }); })}; invoke(t99310, NM(233), SITE(65369), t99311, uint32_t(1)); }); }) : null);
}
// row 10915
Value w7092(const Call& c) { Globals& G = *now_; (void)c;     Value f3_48191 = c[0]; 
bool was_48192 = G.up_435;
(void)(G.up_435 = true);
(void)({ const Value t99383 = global(NM(316), SITE(65416)); ({ const Value t99384[] = {Value(true)}; invoke(t99383, NM(635), SITE(65417), t99384, uint32_t(1)); }); });
{ Finally fin_99385([&] {
(void)(G.up_435 = was_48192);
(void)({ const Value t99386 = global(NM(316), SITE(65418)); ({ const Value t99387[] = {Value(was_48192)}; invoke(t99386, NM(635), SITE(65419), t99387, uint32_t(1)); }); });
});
{
return call(f3_48191, undefined, nullptr, uint32_t(0));
}
}
}
// roundRect 11029
Value w7106(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value l_48230 = restArgs(c, 0); 
if (G.held_422) {
(void)call(G.flush_433, undefined, nullptr, uint32_t(0));
}
(void)(G.has_421 = false);
(void)({ const Value t99431 = get(G.P2_406, NM(1508), SITE(65450)); ({ const Value t99432[] = {self, l_48230}; invoke(t99431, NM(227), SITE(65451), t99432, uint32_t(2)); }); });
return undefined;
}
// before 12827
Value w7260(const Call& c) { Globals& G = *now_; (void)c;     Value K_49054 = c[0]; Value i_49055 = c[1]; Value z_49056 = c[2]; Value wide4_49057 = c[3]; Value more7_49058 = c[4]; 
double m3_49059 = ({ Value t101382 = get(K_49054, NM(181), SITE(66783)); (num(t101382) / num(add(z_49056, get(K_49054, NM(285), SITE(66784))))); }); Value mat5_49060 = ({ const Value t101383[] = {K_49054, z_49056}; call(G.matAt_513, undefined, t101383, uint32_t(2)); }); Value sd_49061 = get(i_49055, NM(106), SITE(66785));
{ Box* e_49062 = box(Value(0.0));
for (bool t101384 = false;; t101384 = true) { if (t101384) { e_49062 = box(e_49062->v); (e_49062->v = Value((num(e_49062->v) + 1.0)));
 } if (!({ Value t101385 = e_49062->v; less(t101385, Value((num(wide4_49057) / 13.0)), 0); })) break;
{
double X_49063 = ({ double t101389 = ({ double t101387 = ({ Value t101386 = get(i_49055, NM(77), SITE(66786)); (num(t101386) - (num(wide4_49057) / 2.0)); }); (t101387 + (num(add(e_49062->v, Value(0.5))) * 13.0)); }); (t101389 + (3.0 * num(({ const Value t101388[] = {sd_49061, e_49062->v, Value(41.0)}; call(G.hash_226, undefined, t101388, uint32_t(3)); })))); });
if (less(({ const Value t101390[] = {sd_49061, e_49062->v, Value(42.0)}; call(G.hash_226, undefined, t101390, uint32_t(3)); }), Value(0.3), 0)) {
continue;
}
Value P14_49064 = f126(K_49054, made(SHAPE(33), {({ const Value t101391 = K_49054; ({ const Value t101392[] = {Value(X_49063), z_49056}; invoke(t101391, NM(296), SITE(66787), t101392, uint32_t(2)); }); }), add(({ const Value t101393 = K_49054; ({ const Value t101394[] = {({ const Value t101395 = get(K_49054, NM(78), SITE(66788)); ({ const Value t101396[] = {Value(X_49063), z_49056}; invoke(t101395, NM(53), SITE(66789), t101396, uint32_t(2)); }); }), z_49056}; invoke(t101393, NM(297), SITE(66790), t101394, uint32_t(2)); }); }), Value(1.0)), Value(m3_49059), mat5_49060, ({ const Value t101397 = K_49054; ({ const Value t101398[] = {get(K_49054, NM(48), SITE(66791)), Value(0.5)}; invoke(t101397, NM(233), SITE(66792), t101398, uint32_t(2)); }); }), Value(function(w7261, "r", 1, {sd_49061, Value(reinterpret_cast<uint64_t>(e_49062), 0)}, 2))}), undefined);
if ((({ Value t101401 = ({ const Value t101399 = P14_49064; ({ const Value t101400[] = {Value(0.0)}; invoke(t101399, NM(83), SITE(66793), t101400, uint32_t(1)); }); }); less(t101401, Value((num(get(get(K_49054, NM(82), SITE(66794)), NM(7), SITE(66795))) - 50.0)), 0); }) || ({ Value t101404 = ({ const Value t101402 = P14_49064; ({ const Value t101403[] = {Value(0.0)}; invoke(t101402, NM(83), SITE(66796), t101403, uint32_t(1)); }); }); less(t101404, add(get(K_49054, NM(300), SITE(66797)), Value(50.0)), 1); }))) {
continue;
}
if (less(({ const Value t101405[] = {sd_49061, e_49062->v, Value(43.0)}; call(G.hash_226, undefined, t101405, uint32_t(3)); }), Value(0.72), 0)) {
(void)({ const Value t101406 = P14_49064; ({ const Value t101407[] = {Value(0.0), Value(0.0), Value((6.5 + (2.5 * num(({ const Value t101408[] = {sd_49061, e_49062->v, Value(44.0)}; call(G.hash_226, undefined, t101408, uint32_t(3)); }))))), TX(82), Value(double(i32(num(e_49062->v)) & i32(7.0)))}; invoke(t101406, NM(261), SITE(66798), t101407, uint32_t(5)); }); });
} else {
{
(void)({ const Value t101409 = P14_49064; ({ const Value t101410[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(4.4)})})}), listed({Value(70.0), Value(78.0), Value(82.0)}), Value(1.6)}; invoke(t101409, NM(246), SITE(66799), t101410, uint32_t(3)); }); });
(void)({ const Value t101411 = P14_49064; ({ const Value t101412[] = {Value((-0.3)), Value(4.3), Value(0.6), Value(0.8), listed({Value(230.0), Value(226.0), Value(204.0)})}; invoke(t101411, NM(82), SITE(66800), t101412, uint32_t(5)); }); });
(void)({ const Value t101413 = P14_49064; ({ const Value t101414[] = {Value(0.0), Value(4.7), Value(3.0), G.WARM4_394, Value(1.0), Value(0.4)}; invoke(t101413, NM(257), SITE(66801), t101414, uint32_t(6)); }); });
(void)({ const Value t101415 = P14_49064; ({ const Value t101416[] = {Value(0.0), Value(4.4), Value(5.0), G.WARM4_394, Value(0.3), Value(0.4)}; invoke(t101415, NM(259), SITE(66802), t101416, uint32_t(6)); }); });
}
}
}
} }
if ((less(get(get(K_49054, NM(171), SITE(66803)), NM(352), SITE(66804)), Value((-16.0)), 1) || less(get(K_49054, NM(102), SITE(66805)), Value(17.0), 1))) {
{ double e_49066 = 0.0;
for (; ({ double t101418 = e_49066; (t101418 < (num(wide4_49057) / 9.0)); }); (e_49066 = (e_49066 + 1.0))) {
{
Value v_49067 = ({ const Value t101419[] = {K_49054, Value((14.0 + (8.0 * num(({ const Value t101420[] = {sd_49061, Value(e_49066), Value(45.0)}; call(G.hash_226, undefined, t101420, uint32_t(3)); }))))), Value(1.3), Value((num(({ const Value t101421[] = {sd_49061, Value(e_49066), Value(46.0)}; call(G.hash_226, undefined, t101421, uint32_t(3)); })) * 2.0))}; call(G.toFro_401, undefined, t101419, uint32_t(4)); }); double go4_49068 = Jmod(e_49066, 3.0); Value X_49069 = ({ double t101424 = ({ double t101423 = ({ Value t101422 = get(i_49055, NM(77), SITE(66806)); (num(t101422) - (num(wide4_49057) / 2.0)); }); (t101423 + ((e_49066 + 0.5) * 9.0)); }); add(Value(t101424), (truthy(go4_49068) ? get(v_49067, NM(7), SITE(66807)) : Value(0.0))); });
(void)({ const Value t101425 = K_49054; ({ const Value t101426[] = {X_49069, Value(({ double t101428 = (num(z_49056) - 2.0); (t101428 - (2.0 * num(({ const Value t101427[] = {sd_49061, Value(e_49066), Value(47.0)}; call(G.hash_226, undefined, t101427, uint32_t(3)); })))); })), ({ Obj* t101429 = object(4); copyInto(t101429, ({ const Value t101430 = K_49054; ({ const Value t101431[] = {Value(double(i32(num(add(sd_49061, Value((e_49066 * 7.0))))) & i32(4095.0)))}; invoke(t101430, NM(353), SITE(66808), t101431, uint32_t(1)); }); })); t101429->put(NM(114), get(v_49067, NM(114), SITE(66809))); t101429->put(NM(111), (truthy(go4_49068) ? get(v_49067, NM(80), SITE(66810)) : ({ 0.0; undefined; }))); t101429->put(NM(57), ({ const Value t101433 = ({ Value t101432 = listed({Value(0.0), TX(321), TX(2098), Value(0.0), TX(623)}); element(t101432, Jmod(e_49066, 5.0)); }); truthy(t101433) ? t101433 : ({ 0.0; undefined; }); })); Value{t101429}; })}; invoke(t101425, NM(125), SITE(66811), t101426, uint32_t(3)); }); });
}
} }
}
(void)({ Value t101435; t101435 = ({ const Value t101436 = more7_49058; if (t101436.none()) goto L101434; ({ const Value t101437[] = {Value((num(z_49056) - 5.0))}; call(t101436, undefined, t101437, uint32_t(1)); }); }); L101434: t101435; });
return undefined;
}
// poly2 12888
Value f7272(Value l_49124, Value q2_49125, Value line8_49126, Value c2_49099, Value K_49095) { if (missing(line8_49126)) line8_49126 = Value(true); 
(void)({ const Value t101625 = c2_49099; invoke(t101625, NM(159), SITE(66928), nullptr, uint32_t(0)); });
(void)({ const Value t101626 = l_49124; ({ const Value t101627[] = {Value(function(w7273, "", 2, {c2_49099}, 2))}; invoke(t101626, NM(21), SITE(66929), t101627, uint32_t(1)); }); });
(void)({ const Value t101628 = c2_49099; invoke(t101628, NM(164), SITE(66930), nullptr, uint32_t(0)); });
(void)({ const Value t101629 = q2_49125; set(c2_49099, NM(25), t101629, SITE(66931)); t101629; });
(void)({ const Value t101630 = c2_49099; invoke(t101630, NM(161), SITE(66932), nullptr, uint32_t(0)); });
if (truthy(line8_49126)) {
{
(void)({ const Value t101633 = ({ const Value t101631 = K_49095; ({ const Value t101632[] = {get(K_49095, NM(48), SITE(66933)), Value(0.5)}; invoke(t101631, NM(233), SITE(66934), t101632, uint32_t(2)); }); }); set(c2_49099, NM(158), t101633, SITE(66935)); t101633; });
(void)({ const double t101634 = 0.8; set(c2_49099, NM(162), Value(t101634), SITE(66936)); t101634; });
(void)({ const Value t101635 = c2_49099; invoke(t101635, NM(163), SITE(66937), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// waterfall 13799
Value w7334(const Call& c) { Globals& G = *now_; (void)c;     Value K_49558 = c[0]; Value i_49559 = c[1]; Value T4_49560 = c[2]; 
const Value t102695 = K_49558; needObject(t102695); Value c2_49561 = get(t102695, NM(128), SITE(67666)); Value css12_49562 = get(t102695, NM(233), SITE(67667)); Value L3_49563 = get(t102695, NM(171), SITE(67668)); const Value t102696 = T4_49560; needObject(t102696); Value m3_49564 = get(t102696, NM(235), SITE(67669)); Value X_49565 = get(t102696, NM(83), SITE(67670)); Value y_49566 = get(t102696, NM(8), SITE(67671)); Value r_49567 = get(t102696, NM(126), SITE(67672)); double h4_49568 = (44.0 + (40.0 * num(({ const Value t102697[] = {Value(1.0)}; call(r_49567, undefined, t102697, uint32_t(1)); })))); double w_49569 = (85.0 + (55.0 * num(({ const Value t102698[] = {Value(2.0)}; call(r_49567, undefined, t102698, uint32_t(1)); })))); Value foot8_49572 = Value(function(w7337, "foot8", 1, {i_49559, K_49558, Value(w_49569)}, 2)); double n3_49573 = 16.0;
Value wood4_49575 = ({ const Value t102699 = T4_49560; ({ const Value t102700[] = {(less(get(K_49558, NM(332), SITE(67673)), Value(0.5), 1) ? listed({Value(150.0), Value(162.0), Value(164.0)}) : listed({Value(60.0), Value(74.0), Value(50.0)}))}; invoke(t102699, NM(240), SITE(67674), t102700, uint32_t(1)); }); });
(void)({ const Value t102701 = c2_49561; invoke(t102701, NM(159), SITE(67675), nullptr, uint32_t(0)); });
(void)f7338(Value(function(w7339, "", 1, {i_49559, K_49558, Value(w_49569), Value(h4_49568)}, 2)), 1.0, n3_49573, c2_49561, X_49565, w_49569, m3_49564, y_49566);
(void)f7338(Value(function(w7340, "", 1, {K_49558, i_49559, Value(w_49569)}, 2)), (-1.0), n3_49573, c2_49561, X_49565, w_49569, m3_49564, y_49566);
(void)({ const Value t102702 = c2_49561; invoke(t102702, NM(164), SITE(67676), nullptr, uint32_t(0)); });
(void)({ const Value t102703 = wood4_49575; set(c2_49561, NM(25), t102703, SITE(67677)); t102703; });
(void)({ const Value t102704 = c2_49561; invoke(t102704, NM(161), SITE(67678), nullptr, uint32_t(0)); });
(void)({ const Value t102705 = get(T4_49560, NM(48), SITE(67679)); set(c2_49561, NM(158), t102705, SITE(67680)); t102705; });
(void)({ const double t102706 = 0.7; set(c2_49561, NM(162), Value(t102706), SITE(67681)); t102706; });
(void)({ const Value t102707 = c2_49561; invoke(t102707, NM(31), SITE(67682), nullptr, uint32_t(0)); });
(void)({ const Value t102708 = c2_49561; const Value t102710 = get(t102708, NM(45), SITE(67683)); const double t102711 = (num(t102710) * 0.5); set(t102708, NM(45), Value(t102711), SITE(67684)); t102711; });
(void)({ const Value t102712 = c2_49561; invoke(t102712, NM(163), SITE(67685), nullptr, uint32_t(0)); });
(void)({ const Value t102713 = c2_49561; invoke(t102713, NM(38), SITE(67686), nullptr, uint32_t(0)); });
(void)({ const Value t102714 = c2_49561; invoke(t102714, NM(159), SITE(67687), nullptr, uint32_t(0)); });
(void)f7338(Value(function(w7341, "", 1, {foot8_49572, Value(h4_49568), i_49559, K_49558, Value(w_49569)}, 2)), 1.0, n3_49573, c2_49561, X_49565, w_49569, m3_49564, y_49566);
(void)f7338(foot8_49572, (-1.0), n3_49573, c2_49561, X_49565, w_49569, m3_49564, y_49566);
(void)({ const Value t102715 = c2_49561; invoke(t102715, NM(164), SITE(67688), nullptr, uint32_t(0)); });
(void)({ const Value t102718 = ({ const Value t102716 = T4_49560; ({ const Value t102717[] = {listed({Value(124.0), Value(122.0), Value(118.0)})}; invoke(t102716, NM(240), SITE(67689), t102717, uint32_t(1)); }); }); set(c2_49561, NM(25), t102718, SITE(67690)); t102718; });
(void)({ const Value t102719 = c2_49561; invoke(t102719, NM(161), SITE(67691), nullptr, uint32_t(0)); });
(void)({ const Value t102720 = c2_49561; invoke(t102720, NM(31), SITE(67692), nullptr, uint32_t(0)); });
(void)({ const Value t102721 = c2_49561; invoke(t102721, NM(290), SITE(67693), nullptr, uint32_t(0)); });
(void)({ const Value t102727 = ({ const Value t102722[] = {({ const Value t102723 = K_49558; ({ const Value t102724[] = {({ const Value t102725 = L3_49563; ({ const Value t102726[] = {listed({Value(84.0), Value(86.0), Value(86.0)})}; invoke(t102725, NM(267), SITE(67694), t102726, uint32_t(1)); }); }), listed({Value(10.0), Value(12.0), Value(14.0)}), Value(0.3)}; invoke(t102723, NM(234), SITE(67695), t102724, uint32_t(3)); }); }), Value(0.55)}; call(css12_49562, undefined, t102722, uint32_t(2)); }); set(c2_49561, NM(158), t102727, SITE(67696)); t102727; });
(void)({ const double t102728 = Jmax(0.6, (0.5 * num(m3_49564))); set(c2_49561, NM(162), Value(t102728), SITE(67697)); t102728; });
(void)({ const Value t102729 = TX(82); set(c2_49561, NM(156), t102729, SITE(67698)); t102729; });
(void)({ const Value t102730 = c2_49561; invoke(t102730, NM(159), SITE(67699), nullptr, uint32_t(0)); });
{ double e_49593 = 0.0;
for (; (e_49593 < 26.0); (e_49593 = (e_49593 + 1.0))) {
{
double a2_49594 = ((num(({ const Value t102732[] = {Value(3.0), Value(e_49593)}; call(r_49567, undefined, t102732, uint32_t(2)); })) - 0.5) * 2.0); double b_49595 = ({ double t102734 = f7335(Value(a2_49594), h4_49568, i_49559); (t102734 * (0.3 + (0.7 * num(({ const Value t102733[] = {Value(4.0), Value(e_49593)}; call(r_49567, undefined, t102733, uint32_t(2)); }))))); }); double d_49596 = (6.0 + (12.0 * num(({ const Value t102735[] = {Value(5.0), Value(e_49593)}; call(r_49567, undefined, t102735, uint32_t(2)); }))));
double x_49597 = (a2_49594 * w_49569);
(void)({ const Value t102736 = c2_49561; ({ const Value t102737[] = {add(X_49565, Value((x_49597 * num(m3_49564)))), Value((num(y_49566) - (b_49595 * num(m3_49564))))}; invoke(t102736, NM(166), SITE(67700), t102737, uint32_t(2)); }); });
{ double k_49598 = 1.0;
for (; (k_49598 < 4.0); (k_49598 = (k_49598 + 1.0))) {
{
(void)(x_49597 = ({ double t102740 = x_49597; (t102740 + (2.2 * (num(({ const Value t102739[] = {Value((20.0 + k_49598)), Value(e_49593)}; call(r_49567, undefined, t102739, uint32_t(2)); })) - 0.3))); }));
(void)({ const Value t102741 = c2_49561; ({ const Value t102742[] = {add(X_49565, Value((x_49597 * num(m3_49564)))), Value((num(y_49566) - ((b_49595 - ((d_49596 * k_49598) / 3.0)) * num(m3_49564))))}; invoke(t102741, NM(165), SITE(67701), t102742, uint32_t(2)); }); });
}
} }
}
} }
(void)({ const Value t102743 = c2_49561; invoke(t102743, NM(163), SITE(67702), nullptr, uint32_t(0)); });
(void)({ const Value t102745 = ({ const Value t102744[] = {listed({Value(14.0), Value(16.0), Value(18.0)}), Value(0.1)}; call(css12_49562, undefined, t102744, uint32_t(2)); }); set(c2_49561, NM(25), t102745, SITE(67703)); t102745; });
{ double e_49599 = 0.0;
for (; (e_49599 < 6.0); (e_49599 = (e_49599 + 1.0))) {
{
double a2_49600 = ({ double t102748 = ((-1.0) + (e_49599 / 3.0)); (t102748 + (0.1 * num(({ const Value t102747[] = {Value(30.0), Value(e_49599)}; call(r_49567, undefined, t102747, uint32_t(2)); })))); }); double b_49601 = f7335(Value(a2_49600), h4_49568, i_49559);
(void)({ const Value t102749 = c2_49561; invoke(t102749, NM(159), SITE(67704), nullptr, uint32_t(0)); });
(void)({ const Value t102750 = c2_49561; ({ const Value t102751[] = {add(X_49565, Value(((a2_49600 * w_49569) * num(m3_49564)))), Value((num(y_49566) - (b_49601 * num(m3_49564))))}; invoke(t102750, NM(166), SITE(67705), t102751, uint32_t(2)); }); });
(void)({ const Value t102752 = c2_49561; ({ const Value t102753[] = {add(X_49565, Value((((a2_49600 * w_49569) + 9.0) * num(m3_49564)))), Value((num(y_49566) - ((b_49601 - 7.0) * num(m3_49564))))}; invoke(t102752, NM(165), SITE(67706), t102753, uint32_t(2)); }); });
(void)({ const Value t102754 = c2_49561; ({ const Value t102755[] = {add(X_49565, Value(((((a2_49600 * w_49569) + 6.0) + (8.0 * num(({ const Value t102756[] = {Value(31.0), Value(e_49599)}; call(r_49567, undefined, t102756, uint32_t(2)); })))) * num(m3_49564)))), add(y_49566, Value((2.0 * num(m3_49564))))}; invoke(t102754, NM(165), SITE(67707), t102755, uint32_t(2)); }); });
(void)({ const Value t102757 = c2_49561; ({ const Value t102758[] = {add(X_49565, Value((((a2_49600 * w_49569) - 4.0) * num(m3_49564)))), add(y_49566, Value((2.0 * num(m3_49564))))}; invoke(t102757, NM(165), SITE(67708), t102758, uint32_t(2)); }); });
(void)({ const Value t102759 = c2_49561; invoke(t102759, NM(164), SITE(67709), nullptr, uint32_t(0)); });
(void)({ const Value t102760 = c2_49561; invoke(t102760, NM(161), SITE(67710), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t102761 = c2_49561; invoke(t102761, NM(38), SITE(67711), nullptr, uint32_t(0)); });
if (less(get(K_49558, NM(332), SITE(67712)), Value(0.4), 1)) {
{
Value Q2_49602 = f126(K_49558, T4_49560, undefined); Value l_49603 = Value(array());
{ double e_49604 = 1.0;
for (; (e_49604 < 20.0); (e_49604 = (e_49604 + 1.0))) {
{
double a2_49605 = ((e_49604 / 10.0) - 1.0);
if (({ double t102763 = f7335(Value(a2_49605), h4_49568, i_49559); (t102763 > (f7336(Value(a2_49605), K_49558, i_49559, w_49569) + 9.0)); })) {
(void)({ const Value t102764 = l_49603; ({ const Value t102765[] = {listed({Value((a2_49605 * w_49569)), Value(({ double t102767 = f7335(Value(a2_49605), h4_49568, i_49559); (t102767 + ((11.0 + (7.0 * std::fabs(num(({ const Value t102766[] = {get(i_49559, NM(106), SITE(67713)), Value(9.0), Value((a2_49605 * 9.0))}; call(G.noise_227, undefined, t102766, uint32_t(3)); }))))) * (1.0 - (a2_49605 * a2_49605)))); }))})}; invoke(t102764, NM(2), SITE(67714), t102765, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t102768[] = {K_49558, Q2_49602, l_49603, Value(function(w7342, "", 1, {r_49567}, 2))}; call(G.cap_554, undefined, t102768, uint32_t(4)); });
}
}
Value fir2_49576 = get(get(K_49558, NM(275), SITE(67715)), NM(367), SITE(67716));
(void)({ const Value t102769 = c2_49561; invoke(t102769, NM(159), SITE(67717), nullptr, uint32_t(0)); });
{ double e_49607 = 0.0;
for (; (e_49607 < 15.0); (e_49607 = (e_49607 + 1.0))) {
{
double a2_49608 = ({ double t102772 = ((-1.02) + (e_49607 / 7.0)); (t102772 + (0.08 * num(({ const Value t102771[] = {Value(40.0), Value(e_49607)}; call(r_49567, undefined, t102771, uint32_t(2)); })))); });
if ((std::fabs(((a2_49608 * w_49569) - 3.0)) > 11.0)) {
(void)({ const Value t102773 = K_49558; ({ const Value t102774[] = {c2_49561, element(fir2_49576, Jmod(e_49607, 5.0)), add(X_49565, Value(((a2_49608 * w_49569) * num(m3_49564)))), Value((num(y_49566) - ((f7336(Value(a2_49608), K_49558, i_49559, w_49569) - 0.5) * num(m3_49564)))), Value(((9.0 + (9.0 * num(({ const Value t102775[] = {Value(41.0), Value(e_49607)}; call(r_49567, undefined, t102775, uint32_t(2)); })))) * num(m3_49564)))}; invoke(t102773, NM(278), SITE(67718), t102774, uint32_t(5)); }); });
}
}
} }
(void)({ const Value t102776 = wood4_49575; set(c2_49561, NM(25), t102776, SITE(67719)); t102776; });
(void)({ const Value t102777 = c2_49561; invoke(t102777, NM(161), SITE(67720), nullptr, uint32_t(0)); });
(void)({ const Value t102778 = get(T4_49560, NM(48), SITE(67721)); set(c2_49561, NM(158), t102778, SITE(67722)); t102778; });
(void)({ const double t102779 = 0.6; set(c2_49561, NM(162), Value(t102779), SITE(67723)); t102779; });
(void)({ const Value t102780 = c2_49561; invoke(t102780, NM(31), SITE(67724), nullptr, uint32_t(0)); });
(void)({ const Value t102781 = c2_49561; const Value t102783 = get(t102781, NM(45), SITE(67725)); const double t102784 = (num(t102783) * 0.5); set(t102781, NM(45), Value(t102784), SITE(67726)); t102784; });
(void)({ const Value t102785 = c2_49561; invoke(t102785, NM(163), SITE(67727), nullptr, uint32_t(0)); });
(void)({ const Value t102786 = c2_49561; invoke(t102786, NM(38), SITE(67728), nullptr, uint32_t(0)); });
bool ice_49577 = less(get(K_49558, NM(332), SITE(67729)), Value(0.6), 1); double W8_49578 = Jmax(1.6, (3.4 * num(m3_49564))); Value white2_49579 = ({ const Value t102787[] = {({ const Value t102788 = K_49558; ({ const Value t102789[] = {get(L3_49563, NM(274), SITE(67730)), G.WHITE5_540, Value((0.25 + (0.62 * num(get(L3_49563, NM(263), SITE(67731))))))}; invoke(t102788, NM(234), SITE(67732), t102789, uint32_t(3)); }); }), Value((ice_49577 ? 0.95 : 0.85))}; call(css12_49562, undefined, t102787, uint32_t(2)); }); double H6_49580 = f7335(Value(0.0), h4_49568, i_49559); double k__49581 = (W8_49578 / num(m3_49564));
(void)({ const Value t102790 = white2_49579; set(c2_49561, NM(25), t102790, SITE(67733)); t102790; });
(void)f7343((-1.0), (H6_49580 + 0.5), (H6_49580 * 0.5), (k__49581 * 0.4), (k__49581 * 0.9), c2_49561, X_49565, r_49567, m3_49564, y_49566);
(void)({ const Value t102791 = c2_49561; invoke(t102791, NM(159), SITE(67734), nullptr, uint32_t(0)); });
(void)({ const Value t102792 = c2_49561; ({ const Value t102793[] = {add(X_49565, Value((((-1.0) - (k__49581 * 0.5)) * num(m3_49564)))), Value((num(y_49566) - ((H6_49580 * 0.51) * num(m3_49564))))}; invoke(t102792, NM(166), SITE(67735), t102793, uint32_t(2)); }); });
(void)({ const Value t102794 = c2_49561; ({ const Value t102795[] = {add(X_49565, Value((((-1.0) + (k__49581 * 0.5)) * num(m3_49564)))), Value((num(y_49566) - ((H6_49580 * 0.52) * num(m3_49564))))}; invoke(t102794, NM(165), SITE(67736), t102795, uint32_t(2)); }); });
(void)({ const Value t102796 = c2_49561; ({ const Value t102797[] = {add(X_49565, Value(((3.0 + (k__49581 * 0.4)) * num(m3_49564)))), Value((num(y_49566) - ((H6_49580 * 0.485) * num(m3_49564))))}; invoke(t102796, NM(165), SITE(67737), t102797, uint32_t(2)); }); });
(void)({ const Value t102798 = c2_49561; ({ const Value t102799[] = {add(X_49565, Value(((3.0 + (k__49581 * 0.4)) * num(m3_49564)))), Value((num(y_49566) - ((H6_49580 * 0.44) * num(m3_49564))))}; invoke(t102798, NM(165), SITE(67738), t102799, uint32_t(2)); }); });
(void)({ const Value t102800 = c2_49561; ({ const Value t102801[] = {add(X_49565, Value(((3.0 - (k__49581 * 0.4)) * num(m3_49564)))), Value((num(y_49566) - ((H6_49580 * 0.45) * num(m3_49564))))}; invoke(t102800, NM(165), SITE(67739), t102801, uint32_t(2)); }); });
(void)({ const Value t102802 = c2_49561; invoke(t102802, NM(164), SITE(67740), nullptr, uint32_t(0)); });
(void)({ const Value t102803 = c2_49561; invoke(t102803, NM(161), SITE(67741), nullptr, uint32_t(0)); });
(void)f7343(3.0, (H6_49580 * 0.49), 0.0, (k__49581 * 0.7), (k__49581 * 1.7), c2_49561, X_49565, r_49567, m3_49564, y_49566);
if (!ice_49577) {
{
(void)({ const double t102804 = Jmax(0.6, (0.35 * num(m3_49564))); set(c2_49561, NM(162), Value(t102804), SITE(67742)); t102804; });
(void)({ const Value t102808 = ({ const Value t102805[] = {({ const Value t102806 = K_49558; ({ const Value t102807[] = {get(L3_49563, NM(274), SITE(67743)), listed({Value(130.0), Value(158.0), Value(172.0)}), Value(0.7)}; invoke(t102806, NM(234), SITE(67744), t102807, uint32_t(3)); }); }), Value(0.5)}; call(css12_49562, undefined, t102805, uint32_t(2)); }); set(c2_49561, NM(158), t102808, SITE(67745)); t102808; });
(void)({ const Value t102809 = c2_49561; invoke(t102809, NM(159), SITE(67746), nullptr, uint32_t(0)); });
{ double e_49619 = 0.0;
for (; (e_49619 < 9.0); (e_49619 = (e_49619 + 1.0))) {
{
Value q2_49620 = ({ Value t102811 = get(K_49558, NM(123), SITE(67747)); f58(t102811, 0.5, e_49619, Value(9.0), undefined); }); bool lo_49621 = (Jmod(e_49619, 3.0) == 0.0); double b_49622 = (lo_49621 ? (H6_49580 * (1.0 - (0.46 * num(q2_49620)))) : ((H6_49580 * 0.47) * (1.0 - num(q2_49620)))); double a2_49623 = (lo_49621 ? (-1.0) : (3.0 + ({ double t102813 = ((num(({ const Value t102812[] = {Value(52.0), Value(e_49619)}; call(r_49567, undefined, t102812, uint32_t(2)); })) - 0.5) * k__49581); (t102813 * num(add(Value(0.6), q2_49620))); })));
(void)({ const Value t102814 = c2_49561; ({ const Value t102815[] = {add(X_49565, Value((a2_49623 * num(m3_49564)))), Value((num(y_49566) - (b_49622 * num(m3_49564))))}; invoke(t102814, NM(166), SITE(67748), t102815, uint32_t(2)); }); });
(void)({ const Value t102816 = c2_49561; ({ const Value t102817[] = {add(X_49565, Value((a2_49623 * num(m3_49564)))), Value((num(y_49566) - (Jmax(0.0, (b_49622 - (H6_49580 * 0.06))) * num(m3_49564))))}; invoke(t102816, NM(165), SITE(67749), t102817, uint32_t(2)); }); });
}
} }
(void)({ const Value t102818 = c2_49561; invoke(t102818, NM(163), SITE(67750), nullptr, uint32_t(0)); });
Value mist5_49618 = ({ const Value t102819 = K_49558; ({ const Value t102820[] = {get(L3_49563, NM(274), SITE(67751)), G.WHITE5_540, Value(0.6)}; invoke(t102819, NM(234), SITE(67752), t102820, uint32_t(3)); }); });
{ double e_49624 = 0.0;
for (; (e_49624 < 7.0); (e_49624 = (e_49624 + 1.0))) {
{
Value q2_49625 = ({ Value t102822 = get(K_49558, NM(123), SITE(67753)); f58(t102822, 0.16, e_49624, Value(7.0), undefined); }); Value x_49626 = add(X_49565, Value(((3.0 + ((e_49624 - 3.0) * 2.4)) * num(m3_49564)))); double yy_49627 = (num(y_49566) - ((1.0 + (num(q2_49625) * 11.0)) * num(m3_49564))); double R3_49628 = ((3.0 + (num(q2_49625) * 7.0)) * num(m3_49564));
(void)({ double t102823 = (0.3 * std::sin((M_PI * num(q2_49625)))); f66(c2_49561, x_49626, Value(yy_49627), (R3_49628 * 1.4), mist5_49618, Value(t102823), Value(e_49624)); });
}
} }
}
}
return undefined;
}
// calves 14132
Value w7352(const Call& c) { (void)c;     Value K_49684 = c[0]; Value q2_49685 = c[1]; 
(void)({ const Value t103020 = K_49684; ({ const Value t103021[] = {q2_49685, TX(6528), made(SHAPE(959), {Value(4.0)})}; invoke(t103020, NM(1447), SITE(67892), t103021, uint32_t(3)); }); });
return undefined;
}
// haydry 14280
Value w7363(const Call& c) { (void)c;     Value K_49746 = c[0]; Value q2_49747 = c[1]; Value T4_49748 = c[2]; 
const Value t103217 = K_49746; needObject(t103217); Value c2_49749 = get(t103217, NM(128), SITE(68056)); const Value t103218 = T4_49748; needObject(t103218); Value m3_49750 = get(t103218, NM(235), SITE(68057)); Value fill_49751 = get(t103218, NM(161), SITE(68058)); Value ink_49752 = get(t103218, NM(239), SITE(68059));
{ double j_49753 = 0.0;
for (; (j_49753 < 8.0); (j_49753 = (j_49753 + 1.0))) {
{
const Value t103226 = listOf(({ const Value t103220 = T4_49748; ({ const Value t103221[] = {({ Value t103225 = ({ Value t103222 = get(q2_49747, NM(77), SITE(68060)); add(t103222, Value(((j_49753 - 4.0) * 3.1))); }); add(t103225, Value((num(({ const Value t103223 = T4_49748; ({ const Value t103224[] = {Value(j_49753)}; invoke(t103223, NM(126), SITE(68061), t103224, uint32_t(1)); }); })) * 1.2))); })}; invoke(t103220, NM(53), SITE(68062), t103221, uint32_t(1)); }); })); Value x_49754 = element(t103226, 0.0); Value y_49755 = element(t103226, 1.0); double h4_49756 = ((1.5 + (0.3 * num(({ const Value t103227 = T4_49748; ({ const Value t103228[] = {Value((j_49753 + 9.0))}; invoke(t103227, NM(126), SITE(68063), t103228, uint32_t(1)); }); })))) * num(m3_49750));
(void)({ const Value t103229 = T4_49748; ({ const Value t103230[] = {x_49754, y_49755, Value(0.6)}; invoke(t103229, NM(315), SITE(68064), t103230, uint32_t(3)); }); });
(void)({ const Value t103232 = ({ const Value t103231[] = {listed({Value(148.0), Value(146.0), Value(98.0)})}; call(fill_49751, undefined, t103231, uint32_t(1)); }); set(c2_49749, NM(25), t103232, SITE(68065)); t103232; });
(void)({ const Value t103233 = ink_49752; set(c2_49749, NM(158), t103233, SITE(68066)); t103233; });
(void)({ const double t103234 = 0.7; set(c2_49749, NM(162), Value(t103234), SITE(68067)); t103234; });
(void)({ const Value t103235 = c2_49749; invoke(t103235, NM(159), SITE(68068), nullptr, uint32_t(0)); });
(void)({ const Value t103236 = c2_49749; ({ const Value t103237[] = {Value((num(x_49754) - (0.6 * num(m3_49750)))), y_49755}; invoke(t103236, NM(166), SITE(68069), t103237, uint32_t(2)); }); });
(void)({ const Value t103238 = c2_49749; ({ const Value t103239[] = {Value((num(x_49754) - (0.75 * num(m3_49750)))), Value((num(y_49755) - (h4_49756 * 0.6))), Value((num(x_49754) - (0.1 * num(m3_49750)))), Value((num(y_49755) - h4_49756))}; invoke(t103238, NM(212), SITE(68070), t103239, uint32_t(4)); }); });
(void)({ const Value t103240 = c2_49749; ({ const Value t103241[] = {add(x_49754, Value((0.1 * num(m3_49750)))), Value((num(y_49755) - h4_49756))}; invoke(t103240, NM(165), SITE(68071), t103241, uint32_t(2)); }); });
(void)({ const Value t103242 = c2_49749; ({ const Value t103243[] = {add(x_49754, Value((0.75 * num(m3_49750)))), Value((num(y_49755) - (h4_49756 * 0.6))), add(x_49754, Value((0.6 * num(m3_49750)))), y_49755}; invoke(t103242, NM(212), SITE(68072), t103243, uint32_t(4)); }); });
(void)({ const Value t103244 = c2_49749; invoke(t103244, NM(164), SITE(68073), nullptr, uint32_t(0)); });
(void)({ const Value t103245 = c2_49749; invoke(t103245, NM(161), SITE(68074), nullptr, uint32_t(0)); });
(void)({ const Value t103246 = c2_49749; invoke(t103246, NM(31), SITE(68075), nullptr, uint32_t(0)); });
(void)({ const Value t103247 = c2_49749; const Value t103249 = get(t103247, NM(45), SITE(68076)); const double t103250 = (num(t103249) * 0.6); set(t103247, NM(45), Value(t103250), SITE(68077)); t103250; });
(void)({ const Value t103251 = c2_49749; invoke(t103251, NM(163), SITE(68078), nullptr, uint32_t(0)); });
(void)({ const Value t103252 = c2_49749; invoke(t103252, NM(38), SITE(68079), nullptr, uint32_t(0)); });
(void)({ const Value t103253 = c2_49749; invoke(t103253, NM(159), SITE(68080), nullptr, uint32_t(0)); });
(void)({ const Value t103254 = c2_49749; ({ const Value t103255[] = {x_49754, Value((num(y_49755) - h4_49756))}; invoke(t103254, NM(166), SITE(68081), t103255, uint32_t(2)); }); });
(void)({ const Value t103256 = c2_49749; ({ const Value t103257[] = {x_49754, Value(({ double t103258 = (num(y_49755) - h4_49756); (t103258 - (0.35 * num(m3_49750))); }))}; invoke(t103256, NM(165), SITE(68082), t103257, uint32_t(2)); }); });
(void)({ const Value t103259 = c2_49749; invoke(t103259, NM(163), SITE(68083), nullptr, uint32_t(0)); });
}
} }
if (less(get(get(K_49746, NM(171), SITE(68084)), NM(352), SITE(68085)), Value((-2.5)), 1)) {
(void)({ const Value t103260 = K_49746; ({ const Value t103261[] = {add(get(q2_49747, NM(77), SITE(68086)), Value(14.0)), get(q2_49747, NM(108), SITE(68087)), ({ Obj* t103262 = object(6); copyInto(t103262, ({ const Value t103263 = K_49746; ({ const Value t103264[] = {get(q2_49747, NM(110), SITE(68088))}; invoke(t103263, NM(353), SITE(68089), t103264, uint32_t(1)); }); })); t103262->put(NM(113), TX(625)); t103262->put(NM(57), TX(626)); t103262->put(NM(143), Value(2.0)); t103262->put(NM(144), TX(6539)); t103262->put(NM(114), Value((-1.0))); Value{t103262}; })}; invoke(t103260, NM(125), SITE(68090), t103261, uint32_t(3)); }); });
}
return undefined;
}
// court 16783
Value w7522(const Call& c) { Globals& G = *now_; (void)c;     Value P14_51079 = c[0]; Value r_51080 = c[1]; Value s2_51081 = c[2]; 
{ double e_51082 = 0.0;
for (; (e_51082 < 3.0); (e_51082 = (e_51082 + 1.0))) {
{
double a2_51083 = ((-36.0) + (e_51082 * 24.0)); double f3_51084 = (5.0 + double(i32((num(({ const Value t107329[] = {s2_51081, Value(e_51082)}; call(G.hash_226, undefined, t107329, uint32_t(2)); })) * 2.0)) | i32(0.0)));
(void)({ const Value t107330 = P14_51079; ({ const Value t107331[] = {Value(a2_51083), Value((-1.0)), Value(23.4), Value(((f3_51084 * 3.5) + 2.0)), ({ Value t107333 = listed({listed({Value(186.0), Value(170.0), Value(146.0)}), listed({Value(170.0), Value(144.0), Value(122.0)}), listed({Value(196.0), Value(188.0), Value(170.0)}), listed({Value(160.0), Value(152.0), Value(142.0)})}); element(t107333, double(i32((num(({ const Value t107332[] = {s2_51081, Value(e_51082), Value(1.0)}; call(G.hash_226, undefined, t107332, uint32_t(3)); })) * 4.0)) | i32(0.0))); })}; invoke(t107330, NM(82), SITE(70691), t107331, uint32_t(5)); }); });
(void)({ const Value t107334 = P14_51079; ({ const Value t107335[] = {Value((a2_51083 + 1.6)), Value(2.0), Value(7.0), Value(f3_51084), Value(3.1), Value(3.5), Value(1.2), Value(1.9), add(s2_51081, Value(e_51082))}; invoke(t107334, NM(254), SITE(70692), t107335, uint32_t(9)); }); });
(void)({ const Value t107336 = P14_51079; ({ const Value t107337[] = {listed({listed({Value((a2_51083 - 0.3)), Value(((f3_51084 * 3.5) + 1.0))}), listed({Value((a2_51083 + 2.0)), Value(((f3_51084 * 3.5) + 4.0))}), listed({Value((a2_51083 + 21.4)), Value(((f3_51084 * 3.5) + 4.0))}), listed({Value((a2_51083 + 23.7)), Value(((f3_51084 * 3.5) + 1.0))})}), ({ const Value t107338 = P14_51079; ({ const Value t107339[] = {listed({Value(128.0), Value(86.0), Value(72.0)})}; invoke(t107338, NM(249), SITE(70693), t107339, uint32_t(1)); }); })}; invoke(t107336, NM(245), SITE(70694), t107337, uint32_t(2)); }); });
}
} }
return undefined;
}
// species 17416
Value w7580(const Call& c) { (void)c;     Value r_51298 = c[0]; 
return (less(r_51298, Value(0.5), 0) ? listed({TX(82), Value(6.0), Value(11.0)}) : (less(r_51298, Value(0.7), 0) ? listed({TX(1773), Value(12.0), Value(18.0)}) : listed({TX(88), Value(1.5), Value(3.0)})));
}
// function 17780
Value w7591(const Call& c) { (void)c;     Value e_51309 = c[0]; 
return Value((less(get(e_51309, NM(333), SITE(71002)), Value(250.0), 1) && less(get(e_51309, NM(333), SITE(71003)), Value(285.0), 0)));
}
// coaltub 17896
Value w7608(const Call& c) { Globals& G = *now_; (void)c;     Value K_51398 = c[0]; Value q2_51399 = c[1]; Value T4_51400 = c[2]; 
Value P14_51401 = f126(K_51398, T4_51400, undefined);
(void)({ const Value t107909 = T4_51400; ({ const Value t107910[] = {get(T4_51400, NM(7), SITE(71100)), get(T4_51400, NM(8), SITE(71101)), Value(1.4)}; invoke(t107909, NM(315), SITE(71102), t107910, uint32_t(3)); }); });
(void)({ const Value t107911 = P14_51401; ({ const Value t107912[] = {Value((-2.0)), Value(0.0), Value(4.0), Value(0.35), listed({Value(150.0), Value(146.0), Value(138.0)})}; invoke(t107911, NM(82), SITE(71103), t107912, uint32_t(5)); }); });
(void)({ const Value t107913 = P14_51401; ({ const Value t107914[] = {listed({listed({Value((-1.3)), Value(1.7)}), listed({Value((-1.0)), Value(0.7)}), listed({Value(1.0), Value(0.7)}), listed({Value(1.3), Value(1.7)})}), listed({Value(92.0), Value(74.0), Value(66.0)})}; invoke(t107913, NM(245), SITE(71104), t107914, uint32_t(2)); }); });
for (Walk t107915(listed({Value((-0.7)), Value(0.7)})); t107915.next();) { Value a2_51402 = t107915.now();
(void)({ const Value t107916 = P14_51401; ({ const Value t107917[] = {a2_51402, Value(0.6), Value(0.28), listed({Value(60.0), Value(60.0), Value(60.0)})}; invoke(t107916, NM(231), SITE(71105), t107917, uint32_t(4)); }); });
}
if (less(get(K_51398, NM(276), SITE(71106)), Value(0.4), 0)) {
(void)({ const Value t107918[] = {P14_51401, Value((-1.2)), Value(2.4), Value(18.0), listed({listed({Value(206.0), Value(60.0), Value(60.0)}), listed({Value(226.0), Value(190.0), Value(70.0)}), listed({Value(226.0), Value(224.0), Value(216.0)}), listed({Value(150.0), Value(80.0), Value(150.0)})}), Value(1.62), Value(0.5)}; call(G.bed_649, undefined, t107918, uint32_t(7)); });
}
(void)({ const Value t107919 = P14_51401; ({ const Value t107920[] = {listed({listed({listed({Value((-2.2)), Value(0.35)}), listed({Value(2.2), Value(0.35)})})}), listed({Value(110.0), Value(100.0), Value(92.0)}), Value(2.0)}; invoke(t107919, NM(246), SITE(71107), t107920, uint32_t(3)); }); });
return undefined;
}
// heather 18589
Value w7665(const Call& c) { (void)c;     Value i_51787 = c[0]; 
return Value(function(w7666, "", 1, {i_51787}, 2));
}
// function 21244
Value w7774(const Call& c) { (void)c;     Value __52106 = c[0]; Value i_52107 = c[1]; 
return add(i_52107, Value(5.0));
}
// gate 21676
Value w7830(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_52345 = c[0]; Value v_52346 = c[1]; Value hit2_52347 = c[2]; Value t_52348 = c[3]; 
Value T4_52349 = get(self, NM(830), SITE(73064));
if (truthy(({ const bool t110415 = !truthy(hit2_52347); t110415 ? Value(t110415) : get(self, NM(1146), SITE(73065)); }))) {
return Value(true);
}
double half5_52350 = (num(({ Value t110416 = get(hit2_52347, NM(58), SITE(73066)); add(t110416, get(T4_52349, NM(58), SITE(73067))); })) / 2.0);
if (truthy(({ const bool t110418 = ({ Value t110417 = get(T4_52349, NM(1022), SITE(73068)); less(t110417, get(T4_52349, NM(167), SITE(73069)), 1); }); !t110418 ? Value(t110418) : get(get(T4_52349, NM(4), SITE(73070)), NM(53), SITE(73071)); }))) {
{
Value c2_52352 = ({ const Value t110419 = get(T4_52349, NM(80), SITE(73072)); ({ const Value t110420[] = {add(s2_52345, Value(70.0))}; invoke(t110419, NM(53), SITE(73073), t110420, uint32_t(1)); }); });
if (truthy(({ const Value t110422 = ({ const Value t110421 = get(c2_52352, NM(403), SITE(73074)); truthy(t110421) ? t110421 : get(c2_52352, NM(453), SITE(73075)); }); truthy(t110422) ? t110422 : Value(less(get(c2_52352, NM(481), SITE(73076)), Value((1.0 / 160.0)), 1)); }))) {
return Value(false);
}
}
}
Value need3_52351 = add(({ const Value t110423 = self; ({ const Value t110424[] = {Value(((num(get(hit2_52347, NM(77), SITE(73077))) - num(s2_52345)) - half5_52350)), Value(half5_52350), Value((num(v_52346) - num(get(hit2_52347, NM(167), SITE(73078)))))}; invoke(t110423, NM(534), SITE(73079), t110424, uint32_t(3)); }); }), Value(1.0));
for (Walk t110425(get(T4_52349, NM(183), SITE(73080))); t110425.next();) { Value o_52353 = t110425.now();
if (((less(get(o_52353, NM(114), SITE(73081)), Value(0.0), 0) && !truthy(get(o_52353, NM(523), SITE(73082)))) && less(get(o_52353, NM(167), SITE(73083)), Value(3.0), 1))) {
{
double d_52354 = (num(get(o_52353, NM(77), SITE(73084))) - num(s2_52345));
if (((d_52354 < 0.0) || less(Value(d_52354), add(Value(G.FAR_777), v_52346), 1))) {
continue;
}
double tm_52355 = ({ double t110427 = (d_52354 - (num(({ Value t110426 = get(o_52353, NM(58), SITE(73085)); add(t110426, get(T4_52349, NM(58), SITE(73086))); })) / 2.0)); (t110427 / num(add(v_52346, get(o_52353, NM(167), SITE(73087))))); });
if ((less(Value(tm_52355), need3_52351, 0) && (tm_52355 > (-0.2)))) {
{
if ((({ Value t110429 = get(T4_52349, NM(123), SITE(73088)); (num(t110429) - num(({ const Value t110428 = get(self, NM(1444), SITE(73089)); truthy(t110428) ? t110428 : Value((-9.0)); }))); }) > 3.0)) {
({ const Value t110430 = get(self, NM(2278), SITE(73090)); const Value t110432 = get(t110430, NM(856), SITE(73091)); const double t110433 = (num(t110432) + 1.0); set(t110430, NM(856), Value(t110433), SITE(73092)); t110433; });
}
(void)({ const Value t110434 = get(T4_52349, NM(123), SITE(73093)); set(self, NM(1444), t110434, SITE(73094)); t110434; });
return Value(false);
}
}
}
}
}
return Value(true);
}
// stage 21802
Value w7838(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_52415 = c[0]; Value v_52416 = c[1]; Value st4_52417 = c[2]; Value hit2_52418 = c[3]; Value tail3_52419 = c[4]; Value three_52420 = c[5]; 
if (truthy(({ const Value t110587 = self; ({ const Value t110588[] = {s2_52415}; invoke(t110587, NM(1594), SITE(73287), t110588, uint32_t(1)); }); }))) {
return Value(false);
}
Value T4_52421 = get(self, NM(830), SITE(73288)); Value l_52422 = get(T4_52421, NM(183), SITE(73289)); Value P14_52423 = ({ const Value t110589 = get(T4_52421, NM(80), SITE(73290)); ({ const Value t110590[] = {add(s2_52415, Value(200.0))}; invoke(t110589, NM(53), SITE(73291), t110590, uint32_t(1)); }); }); double top2_52424 = (truthy(get(P14_52423, NM(468), SITE(73295))) ? ({ double t110591 = (num(get(P14_52423, NM(468), SITE(73292))) / 3.6); (t110591 * num(element(get(get(T4_52421, NM(830), SITE(73293)), NM(479), SITE(73294)), 0.0))); }) : 99.0); double u_52425 = Jmin(top2_52424, ({ Value t110595 = ({ const Value t110592 = T4_52421; ({ const Value t110593[] = {P14_52423}; invoke(t110592, NM(1944), SITE(73296), t110593, uint32_t(1)); }); }); (num(t110595) * (0.9 + (0.15 * num(({ const Value t110594 = self; invoke(t110594, NM(1269), SITE(73297), nullptr, uint32_t(0)); }))))); })); double at14_52426 = ({ double t110596 = (num(tail3_52419) * (truthy(three_52420) ? 0.55 : 1.0)); (t110596 + (truthy(three_52420) ? 0.0 : 0.7)); }); double tm_52427 = Jmax(at14_52426, ({ double t110597 = (G.FAR_777 + 6.0); (t110597 / num(add(v_52416, Value(u_52425)))); }));
if (truthy(({ const bool t110600 = less(Value(tm_52427), add(tail3_52419, Value((truthy(three_52420) ? (-0.4) : 1.1))), 1); t110600 ? Value(t110600) : ({ const Value t110598 = l_52422; ({ const Value t110599[] = {Value(function(w7839, "", 1, {s2_52415, v_52416}, 2))}; invoke(t110598, NM(55), SITE(73298), t110599, uint32_t(1)); }); }); }))) {
return Value(false);
}
Value x_52428 = add(add(s2_52415, Value((tm_52427 * num(add(v_52416, Value(u_52425)))))), Value(5.0));
if (!truthy(({ const Value t110601 = self; ({ const Value t110602[] = {s2_52415, add(x_52428, Value(60.0)), get(P14_52423, NM(468), SITE(73299))}; invoke(t110601, NM(1545), SITE(73300), t110602, uint32_t(3)); }); }))) {
return Value(false);
}
if (truthy(({ const bool t110609 = !truthy(({ const Value t110603 = self; ({ const Value t110604[] = {s2_52415, add(x_52428, Value(60.0))}; invoke(t110603, NM(2740), SITE(73301), t110604, uint32_t(2)); }); })); t110609 ? Value(t110609) : ({ const Value t110607 = ({ const Value t110605 = get(T4_52421, NM(4), SITE(73302)); ({ const Value t110606[] = {Value((num(x_52428) - 60.0)), add(x_52428, Value(60.0))}; invoke(t110605, NM(74), SITE(73303), t110606, uint32_t(2)); }); }); ({ const Value t110608[] = {Value(function(w7840, "", 1, {}, 2))}; invoke(t110607, NM(55), SITE(73304), t110608, uint32_t(1)); }); }); }))) {
return Value(false);
}
{ double i_52432 = (num(lengthOf(l_52422, SITE(73305))) - 1.0);
for (; (i_52432 >= 0.0); (i_52432 = (i_52432 - 1.0))) {
if ((((less(get(element(l_52422, i_52432), NM(114), SITE(73306)), Value(0.0), 0) && !truthy(get(element(l_52422, i_52432), NM(523), SITE(73307)))) && less(get(element(l_52422, i_52432), NM(77), SITE(73308)), s2_52415, 1)) && ({ Value t110611 = get(element(l_52422, i_52432), NM(77), SITE(73309)); less(t110611, add(x_52428, Value(90.0)), 0); }))) {
(void)({ const Value t110612 = l_52422; ({ const Value t110613[] = {Value(i_52432), Value(1.0)}; invoke(t110612, NM(318), SITE(73310), t110613, uint32_t(2)); }); });
}
} }
Value o_52429 = ({ const Value t110614 = T4_52421; ({ const Value t110615[] = {x_52428, Value((-1.0)), ({ const Value t110616 = get(T4_52421, NM(4), SITE(73311)); ({ const Value t110617[] = {x_52428, Value(0.0)}; invoke(t110616, NM(53), SITE(73312), t110617, uint32_t(2)); }); }), Value(0.0), get(st4_52417, NM(1393), SITE(73313)), null, Value(function(w7841, "", 1, {Value(u_52425)}, 2))}; invoke(t110614, NM(232), SITE(73314), t110615, uint32_t(7)); }); });
if ((!truthy(o_52429) || (u_52425 < 11.0))) {
{
if (truthy(o_52429)) {
(void)({ const Value t110618 = l_52422; ({ const Value t110619[] = {({ const Value t110620 = l_52422; ({ const Value t110621[] = {o_52429}; invoke(t110620, NM(357), SITE(73315), t110621, uint32_t(1)); }); }), Value(1.0)}; invoke(t110618, NM(318), SITE(73316), t110619, uint32_t(2)); }); });
}
return Value(false);
}
}
if (truthy(({ const Value t110622 = regex(TX(6668), ""); ({ const Value t110623[] = {get(o_52429, NM(135), SITE(73317))}; invoke(t110622, NM(210), SITE(73318), t110623, uint32_t(1)); }); }))) {
{
(void)({ const Value t110624 = l_52422; ({ const Value t110625[] = {({ const Value t110626 = l_52422; ({ const Value t110627[] = {o_52429}; invoke(t110626, NM(357), SITE(73319), t110627, uint32_t(1)); }); }), Value(1.0)}; invoke(t110624, NM(318), SITE(73320), t110625, uint32_t(2)); }); });
return Value(false);
}
}
(void)({ const double t110628 = u_52425; set(o_52429, NM(167), Value(t110628), SITE(73321)); t110628; });
(void)({ const Value t110629 = made(SHAPE(1328), {o_52429, hit2_52418, add(get(T4_52421, NM(123), SITE(73322)), Value(tm_52427)), Value(u_52425), three_52420, Value(top2_52424)}); set(self, NM(1146), t110629, SITE(73323)); t110629; });
({ const Value t110630 = get(self, NM(2278), SITE(73324)); const Value t110632 = get(t110630, NM(833), SITE(73325)); const double t110633 = (num(t110632) + 1.0); set(t110630, NM(833), Value(t110633), SITE(73326)); t110633; });
(void)({ const Value t110636 = ({ const Value t110634 = self; ({ const Value t110635[] = {st4_52417}; invoke(t110634, NM(304), SITE(73327), t110635, uint32_t(1)); }); }); set(self, NM(494), t110636, SITE(73328)); t110636; });
return Value(true);
}
// function 21836
Value w7843(const Call& c) { (void)c;   const Value s2_52434 = c.fn->held_()[0]; const Value x_52444 = c.fn->held_()[1];  Value o_52450 = c[0]; 
return Value(((!truthy(get(o_52450, NM(523), SITE(73392))) && less(get(o_52450, NM(77), SITE(73393)), s2_52434, 1)) && ({ Value t110700 = get(o_52450, NM(77), SITE(73394)); less(t110700, add(x_52444, Value(120.0)), 0); })));
}
// react 23062
Value w7958(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_53092 = c[0]; Value s2_53093 = c[1]; Value v_53094 = c[2]; Value N8_53095 = c[3]; 
Value T4_53096 = get(self, NM(830), SITE(74965)); Value me_53097 = ({ const Value t112239 = self; ({ const Value t112240[] = {get(T4_53096, NM(924), SITE(74966))}; invoke(t112239, NM(8), SITE(74967), t112240, uint32_t(1)); }); }); Value goal_53098 = ({ const Value t112241 = self; ({ const Value t112242[] = {get(self, NM(519), SITE(74968))}; invoke(t112241, NM(8), SITE(74969), t112242, uint32_t(1)); }); });
(void)({ const double t112243 = Jmax(0.0, (num(get(self, NM(2217), SITE(74970))) - num(dt_53092))); set(self, NM(2217), Value(t112243), SITE(74971)); t112243; });
for (Walk t112244(get(T4_53096, NM(183), SITE(74972))); t112244.next();) { Value o_53101 = t112244.now();
if (((less(get(o_53101, NM(2763), SITE(74973)), Value(0.0), 1) && less(get(o_53101, NM(114), SITE(74974)), Value(0.0), 1)) && !truthy(get(o_53101, NM(523), SITE(74975))))) {
{
for (Walk t112245(get(T4_53096, NM(183), SITE(74976))); t112245.next();) { Value q2_53102 = t112245.now();
if (((((((!equal(q2_53102, o_53101) && less(get(q2_53102, NM(114), SITE(74977)), Value(0.0), 1)) && !truthy(get(q2_53102, NM(523), SITE(74978)))) && ({ Value t112246 = get(q2_53102, NM(77), SITE(74979)); less(t112246, get(o_53101, NM(77), SITE(74980)), 1); })) && (std::fabs(({ Value t112247 = get(q2_53102, NM(53), SITE(74981)); (num(t112247) - num(get(o_53101, NM(53), SITE(74982)))); })) < 0.58)) && ({ double t112252 = ({ double t112250 = ({ Value t112248 = get(q2_53102, NM(77), SITE(74983)); (num(t112248) - num(get(o_53101, NM(77), SITE(74984)))); }); (t112250 - (num(({ Value t112249 = get(q2_53102, NM(58), SITE(74985)); add(t112249, get(o_53101, NM(58), SITE(74986))); })) / 2.0)); }); (t112252 < (5.0 + (Jmax(0.0, ({ Value t112251 = get(o_53101, NM(167), SITE(74987)); (num(t112251) - num(get(q2_53102, NM(167), SITE(74988)))); })) * 2.4))); })) && !less(get(q2_53102, NM(2763), SITE(74989)), Value(0.3), 1))) {
(void)({ const Value t112253 = add(get(o_53101, NM(2763), SITE(74990)), Value(0.4)); set(q2_53102, NM(2763), t112253, SITE(74991)); t112253; });
}
}
}
}
}
bool shut3_53099 = (equal(N8_53095, Value(1.0)) && !truthy(({ const Value t112254 = self; ({ const Value t112255[] = {add(s2_53093, Value((num(v_53094) * 1.5)))}; invoke(t112254, NM(857), SITE(74992), t112255, uint32_t(1)); }); })));
bool shoved_53100 = false;
for (Walk t112256(get(T4_53096, NM(183), SITE(74993))); t112256.next();) { Value o_53103 = t112256.now();
{
if (truthy(({ const Value t112258 = get(o_53103, NM(523), SITE(74994)); truthy(t112258) ? t112258 : ({ const Value t112257 = get(o_53103, NM(578), SITE(74995)); !truthy(t112257) ? t112257 : Value(less(get(o_53103, NM(114), SITE(74996)), Value(0.0), 1)); }); }))) {
continue;
}
double d_53104 = (num(get(o_53103, NM(77), SITE(74997))) - num(s2_53093)); double half5_53105 = (num(({ Value t112259 = get(o_53103, NM(58), SITE(74998)); add(t112259, get(T4_53096, NM(58), SITE(74999))); })) / 2.0); double g_53106 = (std::fabs(d_53104) - half5_53105);
if ((g_53106 > 700.0)) {
continue;
}
Value NEAR5_53107 = ({ const Value t112260 = self; ({ const Value t112261[] = {o_53103}; invoke(t112260, NM(197), SITE(75000), t112261, uint32_t(1)); }); });
if (less(get(o_53103, NM(114), SITE(75001)), Value(0.0), 1)) {
{
double lat2_53108 = std::fabs((num(get(o_53103, NM(53), SITE(75002))) - num(me_53097))); bool path4_53109 = less(Value(Jmin(lat2_53108, std::fabs((num(get(o_53103, NM(53), SITE(75003))) - num(goal_53098))))), NEAR5_53107, 0); double rel_53110 = (num(v_53094) - num(get(o_53103, NM(167), SITE(75004))));
if (!path4_53109) {
{
(void)({ const double t112262 = 0.0; set(o_53103, NM(2763), Value(t112262), SITE(75005)); t112262; });
if (({ Value t112263 = get(o_53103, NM(2754), SITE(75006)); !equal(t112263, ({ 0.0; undefined; })); })) {
{
Value low9_53114 = ((less(get(o_53103, NM(519), SITE(75011)), Value(0.0), 1) && (d_53104 > 0.0)) ? Value(({ Value t112265 = get(o_53103, NM(2754), SITE(75007)); Jmax(num(t112265), ({ Value t112264 = get(o_53103, NM(2314), SITE(75008)); Jmin(num(t112264), num(get(o_53103, NM(167), SITE(75009)))); })); })) : get(o_53103, NM(2754), SITE(75010)));
(void)({ const double t112267 = Jmax(num(low9_53114), ({ Value t112266 = get(o_53103, NM(167), SITE(75012)); (num(t112266) - (((d_53104 < 0.0) ? 22.0 : 10.0) * num(dt_53092))); })); set(o_53103, NM(167), Value(t112267), SITE(75013)); t112267; });
if (less(get(o_53103, NM(167), SITE(75014)), low9_53114, 2)) {
(void)({ const Value t112268 = ({ 0.0; undefined; }); set(o_53103, NM(2754), t112268, SITE(75015)); t112268; });
}
}
}
}
}
if (((((({ Value t112269 = get(o_53103, NM(2730), SITE(75016)); !equal(t112269, ({ 0.0; undefined; })); }) && (d_53104 > 0.0)) && less(Value(lat2_53108), add(NEAR5_53107, Value(0.1)), 0)) && less(get(o_53103, NM(167), SITE(75017)), Value(9.0), 0)) && (rel_53110 > 3.0))) {
(void)({ const Value t112270 = o_53103; const Value t112272 = get(t112270, NM(167), SITE(75018)); const Value t112273 = add(t112272, Value(((((g_53106 > 14.0) || (lat2_53108 > 0.3)) ? 6.0 : 4.0) * num(dt_53092)))); set(t112270, NM(167), t112273, SITE(75019)); t112273; });
}
double t0_53111 = ((g_53106 < 0.0) ? 0.0 : ((rel_53110 > 0.3) ? (g_53106 / rel_53110) : 99.0));
if (less(get(o_53103, NM(2763), SITE(75020)), Value(0.0), 1)) {
{
(void)({ const Value t112274 = o_53103; const Value t112276 = get(t112274, NM(2763), SITE(75021)); const double t112277 = (num(t112276) - num(dt_53092)); set(t112274, NM(2763), Value(t112277), SITE(75022)); t112277; });
if ((({ Value t112278 = get(o_53103, NM(167), SITE(75023)); less(t112278, add(v_53094, Value(3.0)), 0); }) && !equal(get(o_53103, NM(135), SITE(75024)), TX(1969)))) {
(void)({ const Value t112279 = o_53103; const Value t112281 = get(t112279, NM(167), SITE(75025)); const Value t112282 = add(t112281, Value(((truthy(({ const Value t112283 = get(o_53103, NM(2778), SITE(75028)); !truthy(t112283) ? t112283 : Value((t0_53111 > 1.0)); })) ? (2.4 + (less(get(o_53103, NM(95), SITE(75027)), Value(0.0), 0) ? (-num(get(o_53103, NM(95), SITE(75026)))) : 0.0)) : (shut3_53099 ? 11.0 : 6.5)) * num(dt_53092)))); set(t112279, NM(167), t112282, SITE(75029)); t112282; });
}
}
} else {
(void)({ const bool t112284 = false; set(o_53103, NM(2778), Value(t112284), SITE(75030)); t112284; });
}
double t_53112 = ((g_53106 < 0.0) ? 0.0 : ((rel_53110 > 0.3) ? (g_53106 / rel_53110) : 99.0)); double far7_53113 = Jmin(1.5, ((2.0 * half5_53105) / Jmax(1.0, rel_53110)));
if (((({ Value t112285 = get(o_53103, NM(2730), SITE(75031)); !equal(t112285, ({ 0.0; undefined; })); }) && (d_53104 > (-half5_53105))) && (t_53112 < 2.8))) {
{
Value B12_53115 = ({ const Value t112286 = self; ({ const Value t112287[] = {Value(t_53112), Value((t_53112 + far7_53113)), o_53103}; invoke(t112286, NM(1169), SITE(75032), t112287, uint32_t(3)); }); }); Value z_53116 = ({ const Value t112288 = get(T4_53096, NM(4), SITE(75033)); ({ const Value t112289[] = {get(o_53103, NM(77), SITE(75034)), get(o_53103, NM(2730), SITE(75035)), Value(1.0)}; invoke(t112288, NM(108), SITE(75036), t112289, uint32_t(3)); }); });
if (truthy(({ const Value t112293 = ({ const Value t112290 = self; ({ const Value t112291[] = {o_53103, B12_53115, z_53116, Value(0.05)}; invoke(t112290, NM(2779), SITE(75037), t112291, uint32_t(4)); }); }); !truthy(t112293) ? t112293 : Value(!({ Value t112292 = get(o_53103, NM(1637), SITE(75038)); less(t112292, get(T4_53096, NM(123), SITE(75039)), 1); })); }))) {
{
Value r_53117 = ({ const Value t112294 = self; ({ const Value t112295[] = {o_53103, Value(t_53112), B12_53115, Value(Jmin(9.0, ((t_53112 + far7_53113) + 1.5)))}; invoke(t112294, NM(80), SITE(75040), t112295, uint32_t(4)); }); });
if (truthy(r_53117)) {
{
(void)({ const Value t112296 = add(get(T4_53096, NM(123), SITE(75041)), Value(0.25)); set(o_53103, NM(1637), t112296, SITE(75042)); t112296; });
(void)({ const Value t112297 = self; ({ const Value t112298[] = {o_53103, r_53117, Value(t_53112), (truthy(get(r_53117, NM(854), SITE(75043))) ? TX(6680) : TX(950))}; invoke(t112297, NM(2774), SITE(75044), t112298, uint32_t(4)); }); });
}
}
}
}
}
}
if ((({ Value t112299 = get(o_53103, NM(2730), SITE(75045)); !equal(t112299, ({ 0.0; undefined; })); }) && ({ Value t112300 = get(o_53103, NM(2730), SITE(75046)); less(t112300, Value((num(get(get(T4_53096, NM(467), SITE(75047)), NM(115), SITE(75048))) - 0.7)), 1); }))) {
(void)({ const Value t112301 = self; ({ const Value t112302[] = {o_53103, me_53097}; invoke(t112301, NM(432), SITE(75049), t112302, uint32_t(2)); }); });
}
if (({ Value t112303 = get(o_53103, NM(2730), SITE(75050)); !equal(t112303, ({ 0.0; undefined; })); })) {
{
if (((((g_53106 > 1.0) && ({ Value t112304 = get(o_53103, NM(2731), SITE(75051)); less(t112304, get(T4_53096, NM(123), SITE(75052)), 1); })) && equal(({ Value t112306; t112306 = ({ const Value t112307 = get(get(T4_53096, NM(833), SITE(75053)), NM(1701), SITE(75054)); if (t112307.none()) goto L112305; get(t112307, NM(1302), SITE(75055)); }); L112305: t112306; }), o_53103)) && ({ Value t112308 = get(o_53103, NM(53), SITE(75056)); less(t112308, add(get(get(T4_53096, NM(467), SITE(75057)), NM(115), SITE(75058)), Value(0.15)), 0); }))) {
continue;
}
if ((((d_53104 > ((-half5_53105) - 1.0)) && (((d_53104 < (half5_53105 + 5.0)) || ((rel_53110 > 0.0) && (t_53112 < 2.6))) || ({ Value t112309 = get(o_53103, NM(2780), SITE(75059)); less(t112309, get(T4_53096, NM(123), SITE(75060)), 1); }))) || (less(v_53094, Value((-0.3)), 0) && (d_53104 < (half5_53105 + 2.0))))) {
(void)({ const Value t112310 = get(T4_53096, NM(833), SITE(75061)); ({ const Value t112311[] = {o_53103, get(o_53103, NM(2730), SITE(75062)), Value(0.7), Value(true)}; invoke(t112310, NM(1994), SITE(75063), t112311, uint32_t(4)); }); });
} else {
(void)({ const Value t112312 = self; ({ const Value t112313[] = {o_53103}; invoke(t112312, NM(447), SITE(75064), t112313, uint32_t(1)); }); });
}
}
}
if (((((d_53104 < 0.0) && path4_53109) && less(v_53094, Value((-0.3)), 0)) && ({ Value t112314 = get(o_53103, NM(2730), SITE(75065)); equal(t112314, ({ 0.0; undefined; })); }))) {
{
double u_53118 = (num(get(o_53103, NM(167), SITE(75066))) - num(v_53094)); double tb_53119 = (g_53106 / Jmax(0.5, u_53118));
if (less(Value(tb_53119), add(Value(4.0), ({ const Value t112315[] = {o_53103}; call(G.tailOf_791, undefined, t112315, uint32_t(1)); })), 0)) {
(void)({ const Value t112316 = self; ({ const Value t112317[] = {o_53103, Value(tb_53119), ({ const Value t112318 = self; ({ const Value t112319[] = {Value(Jmin(tb_53119, 4.0)), Value((tb_53119 + ((2.0 * half5_53105) / Jmax(1.0, u_53118)))), o_53103}; invoke(t112318, NM(1169), SITE(75067), t112319, uint32_t(3)); }); }), Value(g_53106), Value(u_53118)}; invoke(t112316, NM(2781), SITE(75068), t112317, uint32_t(5)); }); });
}
}
}
if (((((((((d_53104 > 0.0) && path4_53109) && less(v_53094, Value(3.0), 1)) && less(v_53094, Value(24.0), 0)) && ({ Value t112320 = get(o_53103, NM(2730), SITE(75069)); equal(t112320, ({ 0.0; undefined; })); })) && !equal(get(o_53103, NM(135), SITE(75070)), TX(1969))) && (g_53106 < ((num(v_53094) * 2.3) + 3.0))) && (rel_53110 > (-1.5)))) {
{
(void)({ const Value t112323 = ({ Value t112322 = ({ const Value t112321 = get(o_53103, NM(2782), SITE(75071)); truthy(t112321) ? t112321 : Value(0.0); }); add(t112322, Value((num(dt_53092) * ((g_53106 < ((num(v_53094) * 0.9) + 2.0)) ? 1.0 : 0.55)))); }); set(o_53103, NM(2782), t112323, SITE(75072)); t112323; });
if (((({ Value t112327 = get(o_53103, NM(2782), SITE(75073)); less(t112327, ({ const Value t112325 = o_53103; Value t112324 = get(t112325, NM(2783), SITE(75074)); if (t112324.none()) { t112324 = Value((3.5 + (3.0 * num(({ const Value t112326 = T4_53096; invoke(t112326, NM(1269), SITE(75076), nullptr, uint32_t(0)); }))))); set(t112325, NM(2783), t112324, SITE(75075)); } t112324; }), 1); }) && !({ Value t112328 = get(o_53103, NM(2773), SITE(75077)); less(t112328, get(T4_53096, NM(123), SITE(75078)), 1); })) && ({ Value t112333 = get(({ const Value t112329 = T4_53096; ({ const Value t112330[] = {o_53103, get(o_53103, NM(53), SITE(75079)), ({ const Value t112332 = self; Value t112331 = get(t112332, NM(126), SITE(75080)); if (!truthy(t112331)) { t112331 = Value(object()); set(t112332, NM(126), t112331, SITE(75081)); } t112331; })}; invoke(t112329, NM(91), SITE(75082), t112330, uint32_t(3)); }); }), NM(359), SITE(75083)); less(t112333, Value((25.0 + (2.0 * num(get(o_53103, NM(167), SITE(75084)))))), 1); }))) {
{
(void)({ const Value t112334 = add(get(T4_53096, NM(123), SITE(75085)), Value(0.7)); set(o_53103, NM(2773), t112334, SITE(75086)); t112334; });
Value B12_53120 = ({ const Value t112335 = self; ({ const Value t112336[] = {Value(1.0), Value(4.0), o_53103}; invoke(t112335, NM(1169), SITE(75087), t112336, uint32_t(3)); }); });
(void)({ const double t112337 = 1.0; set(get(self, NM(601), SITE(75088)), NM(760), Value(t112337), SITE(75089)); t112337; });
Value r_53121 = ({ const Value t112338 = self; ({ const Value t112339[] = {o_53103, Value(2.4), B12_53120, Value(7.0)}; invoke(t112338, NM(80), SITE(75090), t112339, uint32_t(4)); }); });
(void)({ const double t112340 = 0.0; set(get(self, NM(601), SITE(75091)), NM(760), Value(t112340), SITE(75092)); t112340; });
if (truthy(({ const Value t112342 = ({ const Value t112341 = r_53121; !truthy(t112341) ? t112341 : Value(!less(get(r_53121, NM(856), SITE(75093)), Value(0.0), 1)); }); !truthy(t112342) ? t112342 : Value(!truthy(get(r_53121, NM(2760), SITE(75094)))); }))) {
{
(void)({ const double t112343 = 0.0; set(o_53103, NM(2782), Value(t112343), SITE(75095)); t112343; });
(void)({ const double t112344 = 0.0; set(o_53103, NM(2763), Value(t112344), SITE(75096)); t112344; });
(void)({ const Value t112345 = add(get(T4_53096, NM(123), SITE(75097)), Value(7.0)); set(o_53103, NM(2780), t112345, SITE(75098)); t112345; });
(void)({ const double t112346 = 7.0; set(o_53103, NM(2700), Value(t112346), SITE(75099)); t112346; });
(void)({ const Value t112347 = self; ({ const Value t112348[] = {o_53103, r_53121, Value(2.4), (truthy(get(r_53121, NM(854), SITE(75100))) ? TX(6680) : TX(950))}; invoke(t112347, NM(2774), SITE(75101), t112348, uint32_t(4)); }); });
}
}
}
}
}
} else {
if (less(get(o_53103, NM(2782), SITE(75102)), Value(0.0), 1)) {
(void)({ const Value t112349 = o_53103; const Value t112351 = get(t112349, NM(2782), SITE(75103)); const double t112352 = (num(t112351) - num(dt_53092)); set(t112349, NM(2782), Value(t112352), SITE(75104)); t112352; });
}
}
if ((((d_53104 > 0.0) && path4_53109) && less(v_53094, Value(2.0), 1))) {
{
if ((t_53112 < 2.2)) {
(void)({ const bool t112353 = true; set(T4_53096, NM(949), Value(t112353), SITE(75105)); t112353; });
}
if ((((less(N8_53095, Value(1.0), 1) && less(get(o_53103, NM(519), SITE(75106)), Value(0.0), 1)) && less(Value(t_53112), ({ const Value t112354 = self; ({ const Value t112355[] = {o_53103}; invoke(t112354, NM(1645), SITE(75107), t112355, uint32_t(1)); }); }), 0)) && ({ Value t112356 = get(o_53103, NM(2784), SITE(75108)); equal(t112356, ({ 0.0; undefined; })); }))) {
{
(void)({ const bool t112358 = less(({ const Value t112357 = T4_53096; invoke(t112357, NM(1269), SITE(75109), nullptr, uint32_t(0)); }), Value(0.72), 0); set(o_53103, NM(2784), Value(t112358), SITE(75110)); t112358; });
if (truthy(get(o_53103, NM(2784), SITE(75111)))) {
{
(void)({ const double t112359 = 4.0; set(o_53103, NM(2700), Value(t112359), SITE(75112)); t112359; });
(void)({ const double t112360 = 0.0; set(o_53103, NM(2701), Value(t112360), SITE(75113)); t112360; });
}
}
}
}
if ((((less(Value(t_53112), ({ Value t112364 = ({ double t112363 = (3.7 + (1.7 * num(({ const Value t112361 = self; invoke(t112361, NM(2605), SITE(75114), nullptr, uint32_t(0)); })))); add(Value(t112363), ({ const Value t112362[] = {o_53103}; call(G.tailOf_791, undefined, t112362, uint32_t(1)); })); }); add(t112364, Value((less(get(o_53103, NM(58), SITE(75115)), Value(7.0), 1) ? G.SOONER_811 : 0.0))); }), 0) || ((g_53106 < 1.6) && (rel_53110 > (-0.4)))) && ({ Value t112365 = get(o_53103, NM(2730), SITE(75116)); equal(t112365, ({ 0.0; undefined; })); })) && !(less(get(o_53103, NM(2763), SITE(75117)), Value(0.0), 1) && (rel_53110 < 9.0)))) {
{
Value B12_53122 = ({ const Value t112366 = self; ({ const Value t112367[] = {Value(Jmin(t_53112, 4.0)), Value((t_53112 + far7_53113)), o_53103}; invoke(t112366, NM(1169), SITE(75118), t112367, uint32_t(3)); }); });
if (truthy(({ const Value t112371 = ({ const Value t112368 = self; ({ const Value t112369[] = {o_53103, B12_53122}; invoke(t112368, NM(2779), SITE(75119), t112369, uint32_t(2)); }); }); !truthy(t112371) ? t112371 : Value(!truthy(({ const Value t112370 = get(T4_53096, NM(1990), SITE(75120)); !truthy(t112370) ? t112370 : Value((rel_53110 < 9.0)); }))); }))) {
(void)({ const Value t112372 = self; ({ const Value t112373[] = {o_53103, v_53094, N8_53095, Value(t_53112), B12_53122, Value(rel_53110)}; invoke(t112372, NM(2761), SITE(75121), t112373, uint32_t(6)); }); });
}
}
}
if ((((lat2_53108 < (num(NEAR5_53107) - 0.06)) && (rel_53110 < 12.0)) && (({ Value t112374 = get(o_53103, NM(2730), SITE(75122)); equal(t112374, ({ 0.0; undefined; })); }) || (g_53106 < 4.0)))) {
{
double g0_53123 = (1.2 + (0.22 * Jmin(num(v_53094), 14.0))); double b_53124 = ((rel_53110 > 0.0) ? ((rel_53110 * rel_53110) / (2.0 * Jmax(0.4, (g_53106 - g0_53123)))) : 0.0); double a2_53125 = Jmax(((b_53124 > 1.6) ? (b_53124 * 1.15) : 0.0), ((g_53106 < g0_53123) ? ((g0_53123 - g_53106) * 2.5) : 0.0));
if ((a2_53125 > 0.0)) {
{
(void)({ const Value t112376 = o_53103; Value t112375 = get(t112376, NM(2754), SITE(75123)); if (t112375.none()) { t112375 = get(o_53103, NM(167), SITE(75125)); set(t112376, NM(2754), t112375, SITE(75124)); } t112375; });
(void)({ const double t112381 = ({ Value t112380 = get(o_53103, NM(167), SITE(75126)); Jmax(num(t112380), ({ Value t112379 = add(v_53094, Value(1.5)); Jmin(num(t112379), num(({ Value t112378 = get(o_53103, NM(167), SITE(75127)); add(t112378, Value(((Jmin(6.0, a2_53125) + Jmax(0.0, (-num(({ const Value t112377 = get(o_53103, NM(95), SITE(75128)); truthy(t112377) ? t112377 : Value(0.0); }))))) * num(dt_53092)))); }))); })); }); set(o_53103, NM(167), Value(t112381), SITE(75129)); t112381; });
(void)(shoved_53100 = true);
}
}
}
}
if (((lat2_53108 < (num(NEAR5_53107) - 0.06)) && (g_53106 < ((rel_53110 < 12.0) ? 0.3 : 0.9)))) {
{
(void)({ const Value t112383 = o_53103; Value t112382 = get(t112383, NM(2754), SITE(75130)); if (t112382.none()) { t112382 = get(o_53103, NM(167), SITE(75132)); set(t112383, NM(2754), t112382, SITE(75131)); } t112382; });
(void)({ const double t112385 = ({ Value t112384 = get(o_53103, NM(167), SITE(75133)); Jmax(num(t112384), num(add(v_53094, Value(1.2)))); }); set(o_53103, NM(167), Value(t112385), SITE(75134)); t112385; });
(void)({ const double t112389 = ({ Value t112388 = get(o_53103, NM(77), SITE(75135)); Jmax(num(t112388), ({ Value t112387 = add(add(s2_53093, Value(half5_53105)), Value(0.9)); Jmin(num(t112387), num(({ Value t112386 = get(o_53103, NM(77), SITE(75136)); add(t112386, Value((9.0 * num(dt_53092)))); }))); })); }); set(o_53103, NM(77), Value(t112389), SITE(75137)); t112389; });
(void)(shoved_53100 = true);
}
}
}
} else {
if ((((((d_53104 < 0.0) && less(Value(lat2_53108), NEAR5_53107, 0)) && ({ Value t112390 = get(o_53103, NM(167), SITE(75138)); less(t112390, add(v_53094, Value(4.0)), 1); })) && ((g_53106 / (num(get(o_53103, NM(167), SITE(75139))) - num(v_53094))) < 1.1)) && !({ Value t112391 = get(o_53103, NM(467), SITE(75140)); less(t112391, get(T4_53096, NM(123), SITE(75141)), 1); }))) {
{
(void)({ const Value t112392 = add(get(T4_53096, NM(123), SITE(75142)), Value(5.0)); set(o_53103, NM(467), t112392, SITE(75143)); t112392; });
({ const Value t112393 = get(self, NM(2278), SITE(75144)); const Value t112395 = get(t112393, NM(97), SITE(75145)); const double t112396 = (num(t112395) + 1.0); set(t112393, NM(97), Value(t112396), SITE(75146)); t112396; });
(void)({ const Value t112397 = self; ({ const Value t112398[] = {o_53103, Value(((rel_53110 < (-8.0)) ? G.LONG_751 : G.DOUBLE_752)), TX(6682)}; invoke(t112397, NM(2112), SITE(75147), t112398, uint32_t(3)); }); });
}
}
}
if (((((((((g_53106 < 0.6) && !truthy(({ const Value t112399 = self; ({ const Value t112400[] = {Value(d_53104), Value(half5_53105), Value(rel_53110)}; invoke(t112399, NM(928), SITE(75148), t112400, uint32_t(3)); }); }))) && (lat2_53108 > 0.02)) && (lat2_53108 < 1.3)) && less(Value(std::fabs((num(goal_53098) - num(get(o_53103, NM(53), SITE(75149)))))), NEAR5_53107, 0)) && (std::fabs((num(goal_53098) - num(me_53097))) > 0.06)) && ({ double t112401 = Jsign((num(goal_53098) - num(me_53097))); (t112401 == Jsign((num(get(o_53103, NM(53), SITE(75150))) - num(me_53097)))); })) && !({ Value t112402 = get(o_53103, NM(2773), SITE(75151)); less(t112402, get(T4_53096, NM(123), SITE(75152)), 1); }))) {
{
(void)({ const Value t112403 = add(get(T4_53096, NM(123), SITE(75153)), Value(2.0)); set(o_53103, NM(2773), t112403, SITE(75154)); t112403; });
({ const Value t112404 = get(self, NM(2278), SITE(75155)); const Value t112406 = get(t112404, NM(2764), SITE(75156)); const double t112407 = (num(t112406) + 1.0); set(t112404, NM(2764), Value(t112407), SITE(75157)); t112407; });
(void)({ const double t112408 = 1.0; set(self, NM(2217), Value(t112408), SITE(75158)); t112408; });
(void)({ const Value t112409 = TX(747); set(self, NM(1271), t112409, SITE(75159)); t112409; });
(void)({ const Value t112410 = self; ({ const Value t112411[] = {o_53103, Value(G.LONG_751), TX(6677), Value(0.05), Value(true)}; invoke(t112410, NM(2112), SITE(75160), t112411, uint32_t(5)); }); });
double up6_53126 = (less(goal_53098, me_53097, 1) ? 1.0 : (-1.0)); Value h4_53127 = ({ const Value t112412[] = {T4_53096}; call(G.halfOf_800, undefined, t112412, uint32_t(1)); }); double z0_53128 = ({ double t112413 = G.OURS_230; (t112413 + (G.LANE_229 * num(goal_53098))); });
(void)({ const Value t112414 = o_53103; set(get(self, NM(601), SITE(75161)), NM(295), t112414, SITE(75162)); t112414; });
Value r_53129 = ({ const Value t112415 = get(self, NM(601), SITE(75163)); ({ const Value t112416[] = {o_53103, Value(0.35), made(SHAPE(1343), {Value((z0_53128 - num(h4_53127))), add(Value(z0_53128), h4_53127)}), Value(2.5)}; invoke(t112415, NM(355), SITE(75164), t112416, uint32_t(4)); }); });
(void)({ const Value t112417 = null; set(get(self, NM(601), SITE(75165)), NM(295), t112417, SITE(75166)); t112417; });
if (truthy(({ const Value t112421 = r_53129; !truthy(t112421) ? t112421 : Value(((({ Value t112420 = get(r_53129, NM(108), SITE(75167)); (num(t112420) - num(({ const Value t112418 = get(self, NM(601), SITE(75168)); ({ const Value t112419[] = {o_53103}; invoke(t112418, NM(108), SITE(75169), t112419, uint32_t(1)); }); }))); }) * up6_53126) > 0.0)); }))) {
(void)({ const Value t112422 = self; ({ const Value t112423[] = {o_53103, r_53129, Value(0.35), TX(950)}; invoke(t112422, NM(2774), SITE(75170), t112423, uint32_t(4)); }); });
} else {
(void)({ const double t112424 = ((d_53104 > 0.0) ? 1.0 : (-1.0)); set(o_53103, NM(2785), Value(t112424), SITE(75171)); t112424; });
}
}
}
if (truthy(get(o_53103, NM(2785), SITE(75172)))) {
{
if (((g_53106 > 1.6) || ((lat2_53108 > 1.3) && (std::fabs((num(goal_53098) - num(get(o_53103, NM(53), SITE(75173))))) > 1.0)))) {
(void)({ const double t112425 = 0.0; set(o_53103, NM(2785), Value(t112425), SITE(75174)); t112425; });
} else {
if (less(get(o_53103, NM(2785), SITE(75175)), Value(0.0), 1)) {
(void)({ const Value t112426 = o_53103; const Value t112428 = get(t112426, NM(167), SITE(75176)); const Value t112429 = add(t112428, Value((8.0 * num(dt_53092)))); set(t112426, NM(167), t112429, SITE(75177)); t112429; });
} else {
(void)({ const double t112433 = Jmax(0.0, ({ Value t112432 = get(o_53103, NM(167), SITE(75178)); (num(t112432) - (num(({ const Value t112430[] = {Value((9.2 + Jmin(0.0, num(({ const Value t112431 = get(o_53103, NM(95), SITE(75179)); truthy(t112431) ? t112431 : Value(0.0); }))))), Value(0.0), Value(8.0)}; call(G.clamp4_222, undefined, t112430, uint32_t(3)); })) * num(dt_53092))); })); set(o_53103, NM(167), Value(t112433), SITE(75180)); t112433; });
}
}
}
}
}
} else {
(void)({ const Value t112434 = self; ({ const Value t112435[] = {o_53103, dt_53092, s2_53093, v_53094, Value(d_53104), Value(half5_53105)}; invoke(t112434, NM(2786), SITE(75181), t112435, uint32_t(6)); }); });
}
}
}
if (shoved_53100) {
{
Value l_53130 = ({ const Value t112438 = ({ const Value t112436 = get(T4_53096, NM(183), SITE(75182)); ({ const Value t112437[] = {Value(function(w7959, "", 1, {s2_53093, me_53097}, 2))}; invoke(t112436, NM(52), SITE(75183), t112437, uint32_t(1)); }); }); ({ const Value t112439[] = {Value(function(w7960, "", 2, {}, 2))}; invoke(t112438, NM(67), SITE(75184), t112439, uint32_t(1)); }); });
{ double i_53134 = 1.0;
for (; ({ double t112441 = i_53134; less(Value(t112441), lengthOf(l_53130, SITE(75185)), 0); }); (i_53134 = (i_53134 + 1.0))) {
{
Value p_53135 = element(l_53130, (i_53134 - 1.0)); Value q2_53136 = element(l_53130, i_53134); Value need3_53137 = add(({ Value t112443 = get(p_53135, NM(77), SITE(75186)); add(t112443, Value((num(({ Value t112442 = get(p_53135, NM(58), SITE(75187)); add(t112442, get(q2_53136, NM(58), SITE(75188))); })) / 2.0))); }), Value(0.6));
if (less(get(q2_53136, NM(77), SITE(75189)), need3_53137, 0)) {
{
(void)({ const double t112445 = Jmin(num(need3_53137), num(({ Value t112444 = get(q2_53136, NM(77), SITE(75190)); add(t112444, Value((9.0 * num(dt_53092)))); }))); set(q2_53136, NM(77), Value(t112445), SITE(75191)); t112445; });
(void)({ const Value t112447 = q2_53136; Value t112446 = get(t112447, NM(2754), SITE(75192)); if (t112446.none()) { t112446 = get(q2_53136, NM(167), SITE(75194)); set(t112447, NM(2754), t112446, SITE(75193)); } t112446; });
(void)({ const double t112449 = ({ Value t112448 = get(q2_53136, NM(167), SITE(75195)); Jmax(num(t112448), num(get(p_53135, NM(167), SITE(75196)))); }); set(q2_53136, NM(167), Value(t112449), SITE(75197)); t112449; });
(void)({ const double t112451 = Jmax(num(({ const Value t112450 = get(q2_53136, NM(2763), SITE(75198)); truthy(t112450) ? t112450 : Value(0.0); })), 1.0); set(q2_53136, NM(2763), Value(t112451), SITE(75199)); t112451; });
}
}
}
} }
}
}
return undefined;
}
// ours 23386
Value w7976(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_53237 = c[0]; Value v_53238 = c[1]; Value on13_53239 = c[2]; 
Value T4_53240 = get(self, NM(830), SITE(75511));
(void)({ const bool t112735 = false; set(self, NM(1645), Value(t112735), SITE(75512)); t112735; });
if (truthy(get(self, NM(909), SITE(75513)))) {
{
Value c3_53243 = get(self, NM(909), SITE(75514)); Value e_53244 = ({ const Value t112736 = self; ({ const Value t112737[] = {c3_53243, Value(1.0)}; invoke(t112736, NM(1271), SITE(75515), t112737, uint32_t(2)); }); });
if (truthy(({ const bool t112742 = (!truthy(on13_53239) || !truthy(({ const Value t112738 = get(T4_53240, NM(183), SITE(75516)); ({ const Value t112739[] = {c3_53243}; invoke(t112738, NM(277), SITE(75517), t112739, uint32_t(1)); }); }))); t112742 ? Value(t112742) : ({ const Value t112740 = self; ({ const Value t112741[] = {T4_53240, e_53244, Value((2.5 + (num(get(e_53244, NM(167), SITE(75518))) * 0.4)))}; invoke(t112740, NM(2757), SITE(75519), t112741, uint32_t(3)); }); }); }))) {
(void)({ const Value t112743 = null; set(self, NM(909), t112743, SITE(75520)); t112743; });
} else {
if (truthy(({ const Value t112744 = self; ({ const Value t112745[] = {T4_53240, c3_53243}; invoke(t112744, NM(1971), SITE(75521), t112745, uint32_t(2)); }); }))) {
{
(void)({ const Value t112746 = null; set(self, NM(909), t112746, SITE(75522)); t112746; });
({ const Value t112747 = get(self, NM(2278), SITE(75523)); const Value t112749 = get(t112747, NM(1931), SITE(75524)); const double t112750 = (num(t112749) + 1.0); set(t112747, NM(1931), Value(t112750), SITE(75525)); t112750; });
}
} else {
return ({ const Value t112751 = self; ({ const Value t112752[] = {T4_53240, c3_53243}; invoke(t112751, NM(84), SITE(75526), t112752, uint32_t(2)); }); });
}
}
}
}
if ((!truthy(on13_53239) || less(v_53238, Value(0.5), 0))) {
return null;
}
Value c2_53241 = null; double d_53242 = 0.0;
for (Walk t112753(get(T4_53240, NM(183), SITE(75527))); t112753.next();) { Value o_53245 = t112753.now();
if (truthy(({ const Value t112760 = ({ const Value t112757 = ({ const Value t112756 = ({ const Value t112755 = ({ const Value t112754[] = {o_53245}; call(G.slow_819, undefined, t112754, uint32_t(1)); }); !truthy(t112755) ? t112755 : Value(less(get(o_53245, NM(114), SITE(75528)), Value(0.0), 1)); }); !truthy(t112756) ? t112756 : Value(!truthy(get(o_53245, NM(523), SITE(75529)))); }); !truthy(t112757) ? t112757 : Value(less(get(o_53245, NM(77), SITE(75530)), s2_53237, 1)); }); !truthy(t112760) ? t112760 : Value(less(({ const Value t112758 = self; ({ const Value t112759[] = {o_53245}; invoke(t112758, NM(53), SITE(75531), t112759, uint32_t(1)); }); }), Value((-0.9)), 1)); }))) {
{
double g_53246 = ({ double t112762 = (num(get(o_53245, NM(77), SITE(75532))) - num(s2_53237)); (t112762 - (num(({ Value t112761 = get(o_53245, NM(58), SITE(75533)); add(t112761, get(T4_53240, NM(58), SITE(75534))); })) / 2.0)); });
if (((((g_53246 > (-0.5)) && (g_53246 < 90.0)) && ({ Value t112763 = add(v_53238, Value(6.0)); less(t112763, get(o_53245, NM(167), SITE(75535)), 1); })) && (!truthy(c2_53241) || (g_53246 < d_53242)))) {
{
(void)(c2_53241 = o_53245);
(void)(d_53242 = g_53246);
}
}
}
}
}
if (!truthy(c2_53241)) {
return null;
}
if (truthy(({ const bool t112767 = ({ double t112764 = d_53242; (t112764 < (9.0 + (Jmax(0.0, (num(v_53238) - num(get(c2_53241, NM(167), SITE(75536))))) * 4.5))); }); !t112767 ? Value(t112767) : ({ const Value t112765 = self; ({ const Value t112766[] = {T4_53240, c2_53241, Value(d_53242), Value(1.2), Value(Jmax(num(v_53238), (num(on13_53239) / 3.6)))}; invoke(t112765, NM(1598), SITE(75537), t112766, uint32_t(5)); }); }); }))) {
{
(void)({ const Value t112768 = c2_53241; set(self, NM(909), t112768, SITE(75538)); t112768; });
({ const Value t112769 = get(self, NM(2278), SITE(75539)); const Value t112771 = get(t112769, NM(2788), SITE(75540)); const double t112772 = (num(t112771) + 1.0); set(t112769, NM(2788), Value(t112772), SITE(75541)); t112772; });
return ({ const Value t112773 = self; ({ const Value t112774[] = {T4_53240, c2_53241}; invoke(t112773, NM(84), SITE(75542), t112774, uint32_t(2)); }); });
}
}
(void)({ const bool t112775 = true; set(self, NM(1645), Value(t112775), SITE(75543)); t112775; });
return null;
}
// room 23501
Value w7992(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_53269 = c[0]; 
Value E2_53270 = get(self, NM(289), SITE(75677));
if (!truthy(E2_53270)) {
return Value((-9.0));
}
bool me_53271 = equal(o_53269, self); Value X_53272 = (me_53271 ? get(self, NM(77), SITE(75678)) : get(o_53269, NM(77), SITE(75679))); Value dir_53273 = (me_53271 ? Value(1.0) : get(o_53269, NM(114), SITE(75680))); double v_53274 = ((num(({ const Value t112907 = get(o_53269, NM(167), SITE(75681)); truthy(t112907) ? t112907 : Value(0.0); })) * num(dir_53273)) * 0.6);
double free4_53275 = 9.0;
{ double k_53277 = 0.0;
for (; (k_53277 < (me_53271 ? 4.0 : 6.0)); (k_53277 = (k_53277 + 1.0))) {
(void)(free4_53275 = ({ double t112911 = free4_53275; Jmin(t112911, num(({ const Value t112909 = E2_53270; ({ const Value t112910[] = {add(X_53272, Value(((k_53277 * v_53274) * (me_53271 ? 1.0 : 0.8)))), dir_53273}; invoke(t112909, NM(1291), SITE(75682), t112910, uint32_t(2)); }); }))); }));
} }
{
double l_53278 = (num(({ const Value t112912 = get(o_53269, NM(58), SITE(75683)); truthy(t112912) ? t112912 : Value(4.6); })) / 2.0);
(void)(free4_53275 = ({ double t112917 = free4_53275; Value t112918 = ({ const Value t112913 = E2_53270; ({ const Value t112914[] = {Value((num(X_53272) - l_53278)), dir_53273}; invoke(t112913, NM(1291), SITE(75684), t112914, uint32_t(2)); }); }); Jmin(Jmin(t112917, num(t112918)), num(({ const Value t112915 = E2_53270; ({ const Value t112916[] = {add(X_53272, Value(l_53278)), dir_53273}; invoke(t112915, NM(1291), SITE(75685), t112916, uint32_t(2)); }); }))); }));
}
Value q2_53276 = ({ const Value t112919 = get(self, NM(4), SITE(75686)); ({ const Value t112920[] = {X_53272}; invoke(t112919, NM(116), SITE(75687), t112920, uint32_t(1)); }); });
return Value(((-Jmax(0.0, ({ Value t112922 = ({ Value t112921 = add(Value(1.9), (less(dir_53273, Value(0.0), 1) ? get(q2_53276, NM(1307), SITE(75688)) : get(q2_53276, NM(337), SITE(75689)))); add(t112921, Value(free4_53275)); }); (num(t112922) - (equal(get(o_53269, NM(135), SITE(75691)), TX(1969)) ? 0.3 : (truthy(get(o_53269, NM(593), SITE(75690))) ? 1.27 : 0.95))); }))) / (me_53271 ? 2.4 : 3.7)));
}
// P6 27882
Value w8195(const Call& c) { Globals& G = *now_; (void)c;     Value s2_54034 = c[0]; 
return (G.DOM4_927 ? ({ const Value t115041[] = {s2_54034}; construct(global(NM(369), SITE(77799)), t115041, uint32_t(1)); }) : s2_54034);
}
// out2 29017
Value w8228(const Call& c) { Globals& G = *now_; (void)c;     Value v_54167 = c[0]; 
return Value((255.0 * num(({ const Value t115282[] = {Value((less(v_54167, Value(0.0031308), 2) ? (12.92 * num(v_54167)) : ((1.055 * Jpow(num(v_54167), (1.0 / 2.4))) - 0.055)))}; call(G.clamp4_222, undefined, t115282, uint32_t(1)); }))));
}
// wet 29126
Value w8240(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_54195 = c[0]; Value side7_54196 = c[1]; 
if (less(side7_54196, Value(0.0), 1)) {
return Value(false);
}
Value w_54197 = get(self, NM(4), SITE(77965)); Value l_54198 = get(self, NM(78), SITE(77966)); const Value t115318 = listOf(({ const Value t115316 = w_54197; ({ const Value t115317[] = {X_54195}; invoke(t115316, NM(400), SITE(77967), t115317, uint32_t(1)); }); })); Value a2_54199 = element(t115318, 0.0); Value b_54200 = element(t115318, 1.0); Value t_54201 = element(t115318, 2.0); Value A3_54202 = element(get(l_54198, NM(372), SITE(77968)), a2_54199); Value B12_54203 = element(get(l_54198, NM(372), SITE(77969)), b_54200); Value h4_54204 = ({ const Value t115319 = l_54198; ({ const Value t115320[] = {X_54195, Value(54.0)}; invoke(t115319, NM(53), SITE(77970), t115320, uint32_t(2)); }); }); Value rv_54205 = ({ const Value t115321 = get(A3_54202, NM(421), SITE(77971)); truthy(t115321) ? t115321 : get(B12_54203, NM(421), SITE(77972)); });
return Value(!!truthy(({ const Value t115330 = ({ const Value t115324 = ({ const Value t115322 = rv_54205; !truthy(t115322) ? t115322 : Value(less(h4_54204, get(rv_54205, NM(422), SITE(77973)), 0)); }); truthy(t115324) ? t115324 : Value((less(({ double t115323 = (truthy(get(A3_54202, NM(459), SITE(77974))) ? (1.0 - num(t_54201)) : 0.0); add(Value(t115323), (truthy(get(B12_54203, NM(459), SITE(77975))) ? t_54201 : Value(0.0))); }), Value(0.4), 1) && less(h4_54204, Value(0.2), 0))); }); truthy(t115330) ? t115330 : ({ Value t115326; t115326 = ({ const Value t115327 = get(l_54198, NM(334), SITE(77976)); const Value t115328 = get(t115327, NM(488), SITE(77977)); if (t115328.none()) goto L115325; ({ const Value t115329[] = {X_54195, Value(54.0)}; call(t115328, t115327, t115329, uint32_t(2)); }); }); L115325: t115326; }); })));
}
// hash2 29575
Value w8311(const Call& c) { (void)c;     Value l_54477 = restArgs(c, 0); 
double h4_54478 = 2166136261.0;
for (Walk t115898(l_54477); t115898.next();) { Value v_54479 = t115898.now();
{
(void)(h4_54478 = ({ double t115899 = h4_54478; double(i32(t115899) ^ i32((double(i32((num(v_54479) * 7919.0)) | i32(0.0)) + 2654435769.0))); }));
(void)(h4_54478 = Jimul(({ double t115900 = h4_54478; double(i32(t115900) ^ i32(double(u32(h4_54478) >> (u32(15.0) & 31)))); }), 2246822507.0));
(void)(h4_54478 = ({ double t115901 = h4_54478; double(i32(t115901) ^ i32(double(u32(h4_54478) >> (u32(13.0) & 31)))); }));
}
}
return Value((double(u32(h4_54478) >> (u32(0.0) & 31)) / 4294967296.0));
}
// shop 30443
Value w8360(const Call& c) { Globals& G = *now_; (void)c;     Value K_54634 = c[0]; Value i_54635 = c[1]; Value B12_54636 = c[2]; Value T4_54637 = c[3]; 
(void)({ const Value t116529 = B12_54636; ({ const Value t116530[] = {Value((-5.0)), Value(0.0), Value(14.0), Value(3.1), ({ const Value t116531 = T4_54637; ({ const Value t116532[] = {listed({Value(206.0), Value(198.0), Value(178.0)})}; invoke(t116531, NM(633), SITE(78870), t116532, uint32_t(1)); }); })}; invoke(t116529, NM(214), SITE(78871), t116530, uint32_t(5)); }); });
(void)({ const Value t116533 = B12_54636; ({ const Value t116534[] = {listed({listed({Value((-5.6)), Value(3.0)}), listed({Value((-4.2)), Value(4.7)}), listed({Value(8.2), Value(4.7)}), listed({Value(9.6), Value(3.0)})}), ({ const Value t116535 = T4_54637; ({ const Value t116536[] = {listed({Value(150.0), Value(78.0), Value(60.0)})}; invoke(t116535, NM(633), SITE(78872), t116536, uint32_t(1)); }); })}; invoke(t116533, NM(278), SITE(78873), t116534, uint32_t(2)); }); });
(void)({ const Value t116537 = T4_54637; ({ const Value t116538[] = {B12_54636}; invoke(t116537, NM(419), SITE(78874), t116538, uint32_t(1)); }); });
(void)({ const Value t116539 = B12_54636; ({ const Value t116540[] = {Value(10.0), Value(0.0), Value(1.3), Value(1.2), ({ const Value t116541 = T4_54637; ({ const Value t116542[] = {listed({Value(90.0), Value(120.0), Value(96.0)})}; invoke(t116541, NM(633), SITE(78875), t116542, uint32_t(1)); }); })}; invoke(t116539, NM(214), SITE(78876), t116540, uint32_t(5)); }); });
(void)({ const Value t116543 = B12_54636; ({ const Value t116544[] = {TX(6722), Value(3.15), Value(3.5), Value(0.6), ({ const Value t116545 = K_54634; ({ const Value t116546[] = {listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.9)}; invoke(t116545, NM(233), SITE(78877), t116546, uint32_t(2)); }); }), Value(700.0), TX(11)}; invoke(t116543, NM(37), SITE(78878), t116544, uint32_t(7)); }); });
(void)({ const Value t116547[] = {B12_54636, T4_54637, listed({listed({TX(4817), Value((-7.0))}), listed({TX(6719), Value((-4.9))}), listed({TX(930), Value(4.02)}), listed({TX(641), Value(8.1)})})}; call(G.front_1063, undefined, t116547, uint32_t(3)); });
return undefined;
}
// shop 30465
Value w8364(const Call& c) { (void)c;     Value K_54648 = c[0]; Value i_54649 = c[1]; Value B12_54650 = c[2]; Value T4_54651 = c[3]; 
(void)({ const Value t116588 = B12_54650; ({ const Value t116589[] = {Value((-6.0)), Value(0.0), Value(12.0), Value(3.0), ({ const Value t116590 = T4_54651; ({ const Value t116591[] = {listed({Value(168.0), Value(146.0), Value(116.0)})}; invoke(t116590, NM(633), SITE(78898), t116591, uint32_t(1)); }); })}; invoke(t116588, NM(214), SITE(78899), t116589, uint32_t(5)); }); });
(void)({ const Value t116592 = B12_54650; ({ const Value t116593[] = {Value((-6.4)), Value(3.0), Value(12.8), Value(1.5), ({ const Value t116594 = T4_54651; ({ const Value t116595[] = {listed({Value(146.0), Value(84.0), Value(60.0)})}; invoke(t116594, NM(633), SITE(78900), t116595, uint32_t(1)); }); })}; invoke(t116592, NM(214), SITE(78901), t116593, uint32_t(5)); }); });
(void)({ const Value t116596 = T4_54651; ({ const Value t116597[] = {B12_54650}; invoke(t116596, NM(419), SITE(78902), t116597, uint32_t(1)); }); });
(void)({ const Value t116598 = B12_54650; ({ const Value t116599[] = {listed({listed({Value((-7.0)), Value(2.6)}), listed({Value((-7.0)), Value(2.8)}), listed({Value(7.0), Value(2.8)}), listed({Value(7.0), Value(2.6)})}), ({ const Value t116600 = T4_54651; ({ const Value t116601[] = {listed({Value(104.0), Value(92.0), Value(78.0)})}; invoke(t116600, NM(633), SITE(78903), t116601, uint32_t(1)); }); })}; invoke(t116598, NM(278), SITE(78904), t116599, uint32_t(2)); }); });
for (Walk t116602(listed({Value((-6.8)), Value((-1.05)), Value(1.0), Value(6.8)})); t116602.next();) { Value x_54652 = t116602.now();
(void)({ const Value t116603 = B12_54650; ({ const Value t116604[] = {Value((num(x_54652) - 0.06)), Value(0.0), Value(0.12), Value(2.6), ({ const Value t116605 = T4_54651; ({ const Value t116606[] = {listed({Value(104.0), Value(92.0), Value(78.0)})}; invoke(t116605, NM(633), SITE(78905), t116606, uint32_t(1)); }); })}; invoke(t116603, NM(214), SITE(78906), t116604, uint32_t(5)); }); });
}
(void)({ const Value t116607 = B12_54650; ({ const Value t116608[] = {TX(6724), Value((-4.6)), Value(3.4), Value(0.7), ({ const Value t116609 = K_54648; ({ const Value t116610[] = {listed({Value(233.0), Value(222.0), Value(200.0)}), Value(0.95)}; invoke(t116609, NM(233), SITE(78907), t116610, uint32_t(2)); }); }), Value(700.0)}; invoke(t116607, NM(37), SITE(78908), t116608, uint32_t(6)); }); });
(void)({ const Value t116611 = B12_54650; ({ const Value t116612[] = {Value(8.0), Value(0.0), Value(1.0), Value(1.7), ({ const Value t116613 = T4_54651; ({ const Value t116614[] = {listed({Value(176.0), Value(56.0), Value(46.0)})}; invoke(t116613, NM(633), SITE(78909), t116614, uint32_t(1)); }); })}; invoke(t116611, NM(214), SITE(78910), t116612, uint32_t(5)); }); });
return undefined;
}
// function 35362
static Sleeper g8487(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_55059 = c[0]; 
Value a2_55060 = ({ const Value t118202 = S37_55059; ({ const Value t118203[] = {TX(684)}; invoke(t118202, NM(920), SITE(80349), t118203, uint32_t(1)); }); }); Value x_55061 = get(S37_55059, NM(7), SITE(80350));
(void)({ const Value t118204 = TX(59); set(a2_55060, NM(57), t118204, SITE(80351)); t118204; });
(void)({ const Value t118205 = TX(735); set(a2_55060, NM(458), t118205, SITE(80352)); t118205; });
(void)(co_await Each{({ const Value t118206 = a2_55060; ({ const Value t118207[] = {x_55061, get(S37_55059, NM(108), SITE(80353))}; invoke(t118206, NM(918), SITE(80354), t118207, uint32_t(2)); }); })});
{ double i_55062 = 0.0;
for (; ({ double t118211 = i_55062; less(Value(t118211), ({ const Value t118209 = S37_55059; ({ const Value t118210[] = {Value(3.0), Value(8.0)}; invoke(t118209, NM(115), SITE(80355), t118210, uint32_t(2)); }); }), 0); }); (i_55062 = (i_55062 + 1.0))) {
{
(void)({ const bool t118212 = true; set(a2_55060, NM(638), Value(t118212), SITE(80356)); t118212; });
(void)(co_await Each{({ const Value t118213 = a2_55060; ({ const Value t118214[] = {add(x_55061, ({ const Value t118215 = S37_55059; ({ const Value t118216[] = {Value((-1.8)), Value(1.8)}; invoke(t118215, NM(115), SITE(80357), t118216, uint32_t(2)); }); })), get(S37_55059, NM(108), SITE(80358)), made(SHAPE(202), {Value(0.7), Value(true)})}; invoke(t118213, NM(918), SITE(80359), t118214, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t118217 = a2_55060; ({ const Value t118218[] = {({ const Value t118219 = S37_55059; ({ const Value t118220[] = {TX(735), TX(735), TX(58)}; invoke(t118219, NM(919), SITE(80360), t118220, uint32_t(3)); }); }), ({ const Value t118221 = S37_55059; ({ const Value t118222[] = {Value(2.0), Value(6.0)}; invoke(t118221, NM(115), SITE(80361), t118222, uint32_t(2)); }); })}; invoke(t118217, NM(922), SITE(80362), t118218, uint32_t(2)); }); })});
if (truthy(({ const Value t118223 = S37_55059; ({ const Value t118224[] = {Value(0.15)}; invoke(t118223, NM(221), SITE(80363), t118224, uint32_t(1)); }); }))) {
{
(void)({ const Value t118225 = a2_55060; ({ const Value t118226[] = {(truthy(get(a2_55060, NM(136), SITE(80364))) ? TX(1034) : TX(732)), Value((-20.0))}; invoke(t118225, NM(967), SITE(80365), t118226, uint32_t(2)); }); });
}
}
}
} }
if (truthy(({ const Value t118227 = S37_55059; ({ const Value t118228[] = {Value(0.3)}; invoke(t118227, NM(221), SITE(80366), t118228, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t118229 = a2_55060; ({ const Value t118230[] = {TX(923), Value(4.0)}; invoke(t118229, NM(922), SITE(80367), t118230, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t118231 = a2_55060; ({ const Value t118232[] = {TX(926), Value(2.0)}; invoke(t118231, NM(922), SITE(80368), t118232, uint32_t(2)); }); })});
}
}
(void)({ const Value t118233 = ({ 0.0; undefined; }); set(a2_55060, NM(57), t118233, SITE(80369)); t118233; });
(void)({ const double t118234 = 0.0; set(a2_55060, NM(458), Value(t118234), SITE(80370)); t118234; });
(void)(co_await Each{({ const Value t118235 = a2_55060; invoke(t118235, NM(924), SITE(80371), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w8487(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8487(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// push 35426
static Sleeper g8492(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value a2_55074 = c.fn->held_()[0]; const Value S37_55073 = c.fn->held_()[1]; const Value c2_55075 = c.fn->held_()[2]; Value x_55077 = c[0]; 
(void)({ const Value t118319 = TX(919); set(a2_55074, NM(113), t118319, SITE(80433)); t118319; });
double dir_55078 = (less(x_55077, get(a2_55074, NM(7), SITE(80434)), 0) ? (-1.0) : 1.0);
(void)({ const Value t118320 = S37_55073; ({ const Value t118321[] = {({ const Value t118322 = Value(function(w8493, "", 0, {a2_55074, c2_55075}, 0)); call(t118322, undefined, nullptr, uint32_t(0)); })}; invoke(t118320, NM(317), SITE(80435), t118321, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t118323 = a2_55074; ({ const Value t118324[] = {x_55077, get(S37_55073, NM(108), SITE(80436)), made(SHAPE(186), {Value(true), Value(0.95)})}; invoke(t118323, NM(918), SITE(80437), t118324, uint32_t(3)); }); })});
co_return undefined;
}
Value w8492(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8492(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36159
static Sleeper g8558(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_55272 = c[0]; 
Value a2_55273 = ({ const Value t119797 = S37_55272; ({ const Value t119798[] = {TX(987), ({ const Value t119799 = S37_55272; ({ const Value t119800[] = {TX(12), TX(9)}; invoke(t119799, NM(919), SITE(81480), t119800, uint32_t(2)); }); })}; invoke(t119797, NM(920), SITE(81481), t119798, uint32_t(2)); }); });
(void)({ const Value t119801 = TX(510); set(a2_55273, NM(57), t119801, SITE(81482)); t119801; });
(void)(co_await Each{({ const Value t119802 = a2_55273; ({ const Value t119803[] = {Value((num(get(S37_55272, NM(7), SITE(81483))) - 1.0)), get(S37_55272, NM(108), SITE(81484))}; invoke(t119802, NM(918), SITE(81485), t119803, uint32_t(2)); }); })});
Value t_55274 = ({ const Value t119804 = S37_55272; ({ const Value t119805[] = {TX(6748), add(get(S37_55272, NM(7), SITE(81486)), Value(0.4)), get(S37_55272, NM(108), SITE(81487))}; invoke(t119804, NM(927), SITE(81488), t119805, uint32_t(3)); }); });
(void)({ const Value t119806 = ({ 0.0; undefined; }); set(a2_55273, NM(57), t119806, SITE(81489)); t119806; });
{ double i_55275 = 0.0;
for (; (i_55275 < 4.0); (i_55275 = (i_55275 + 1.0))) {
{
(void)(co_await Each{({ const Value t119808 = a2_55273; ({ const Value t119809[] = {TX(1115), ({ const Value t119810 = S37_55272; ({ const Value t119811[] = {Value(4.0), Value(7.0)}; invoke(t119810, NM(115), SITE(81490), t119811, uint32_t(2)); }); }), made(SHAPE(210), {TX(1126), Value(1.0)})}; invoke(t119808, NM(922), SITE(81491), t119809, uint32_t(3)); }); })});
(void)({ const Value t119812 = S37_55272; ({ const Value t119813[] = {({ const Value t119814 = S37_55272; ({ const Value t119815[] = {TX(3938), TX(2101), TX(2865), TX(1210)}; invoke(t119814, NM(919), SITE(81492), t119815, uint32_t(4)); }); }), Value((-20.0)), a2_55273}; invoke(t119812, NM(902), SITE(81493), t119813, uint32_t(3)); }); });
if (truthy(({ const Value t119816 = S37_55272; ({ const Value t119817[] = {Value(0.3)}; invoke(t119816, NM(221), SITE(81494), t119817, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t119818 = a2_55273; ({ const Value t119819[] = {TX(682), Value(2.5)}; invoke(t119818, NM(922), SITE(81495), t119819, uint32_t(2)); }); })});
}
}
} }
(void)(co_await Each{({ const Value t119820 = a2_55273; ({ const Value t119821[] = {TX(788), Value(1.4)}; invoke(t119820, NM(922), SITE(81496), t119821, uint32_t(2)); }); })});
(void)({ const bool t119822 = true; set(t_55274, NM(928), Value(t119822), SITE(81497)); t119822; });
(void)({ const Value t119823 = TX(6748); set(a2_55273, NM(57), t119823, SITE(81498)); t119823; });
(void)({ const Value t119824 = TX(919); set(a2_55273, NM(458), t119824, SITE(81499)); t119824; });
(void)(co_await Each{({ const Value t119825 = a2_55273; invoke(t119825, NM(924), SITE(81500), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w8558(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8558(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 37895
Value w8707(const Call& c) { (void)c;   const Value E2_55735 = c.fn->held_()[0]; const double near13_55736 = num(c.fn->held_()[1]);  Value q2_55748 = c[0]; 
return (truthy(E2_55735) ? ({ Value t121578 = get(E2_55735, NM(77), SITE(83037)); add(t121578, Value(((num(q2_55748) - num(get(E2_55735, NM(77), SITE(83038)))) * near13_55736))); }) : q2_55748);
}
// at14 38055
Value w8741(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value P14_55877 = c.fn->held_()[0]; const Value K_55875 = c.fn->held_()[1]; const Value out10_55876 = c.fn->held_()[2];  Value a2_55879 = c[0]; 
if (truthy(({ const Value t121868 = ({ const Value t121866 = ({ const Value t121865 = get(a2_55879, NM(952), SITE(83279)); truthy(t121865) ? t121865 : get(a2_55879, NM(928), SITE(83280)); }); truthy(t121866) ? t121866 : get(a2_55879, NM(431), SITE(83281)); }); truthy(t121868) ? t121868 : ({ const Value t121867 = get(a2_55879, NM(977), SITE(83282)); !truthy(t121867) ? t121867 : Value(less(get(a2_55879, NM(108), SITE(83283)), Value(24.95), 1)); }); }))) {
return undefined;
}
Value X_55880 = ({ Value t121869 = get(P14_55877, NM(77), SITE(83284)); add(t121869, get(a2_55879, NM(7), SITE(83285))); }); double m3_55881 = ({ Value t121871 = get(K_55875, NM(181), SITE(83286)); (num(t121871) / num(({ Value t121870 = get(a2_55879, NM(108), SITE(83287)); add(t121870, get(K_55875, NM(285), SITE(83288))); }))); }); Value x_55882 = ({ const Value t121872 = K_55875; ({ const Value t121873[] = {X_55880, get(a2_55879, NM(108), SITE(83289))}; invoke(t121872, NM(296), SITE(83290), t121873, uint32_t(2)); }); }); Value y_55883 = ({ const Value t121874 = K_55875; ({ const Value t121875[] = {({ Value t121879 = ({ const Value t121876 = get(K_55875, NM(119), SITE(83291)); ({ const Value t121877[] = {X_55880}; invoke(t121876, NM(40), SITE(83292), t121877, uint32_t(1)); }); }); add(t121879, ({ const Value t121878 = get(a2_55879, NM(635), SITE(83293)); truthy(t121878) ? t121878 : Value(0.0); })); }), get(a2_55879, NM(108), SITE(83294))}; invoke(t121874, NM(297), SITE(83295), t121875, uint32_t(2)); }); });
if ((less(x_55882, Value(({ double t121881 = (num(get(get(K_55875, NM(82), SITE(83296)), NM(7), SITE(83297))) - 60.0); (t121881 - (num(({ const Value t121880 = get(a2_55879, NM(299), SITE(83298)); truthy(t121880) ? t121880 : Value(0.0); })) * m3_55881)); })), 0) || less(x_55882, ({ Value t121883 = add(get(K_55875, NM(300), SITE(83299)), Value(60.0)); add(t121883, Value((num(({ const Value t121882 = get(a2_55879, NM(299), SITE(83300)); truthy(t121882) ? t121882 : Value(0.0); })) * m3_55881))); }), 1))) {
return undefined;
}
(void)({ const Value t121884 = out10_55876; ({ const Value t121885[] = {listed({Value(({ Value t121887 = get(a2_55879, NM(108), SITE(83301)); (num(t121887) - num(({ const Value t121886 = get(a2_55879, NM(2469), SITE(83302)); truthy(t121886) ? t121886 : Value(0.0); }))); })), Value(function(w8742, "", 0, {K_55875, a2_55879, x_55882, y_55883, Value(m3_55881), self}, 2))})}; invoke(t121884, NM(2), SITE(83303), t121885, uint32_t(1)); }); });
return undefined;
}
// table 38265
Value w8774(const Call& c) { Globals& G = *now_; (void)c;     Value K_56048 = c[0]; Value a2_56049 = c[1]; Value x_56050 = c[2]; Value y_56051 = c[3]; Value m3_56052 = c[4]; Value t_56053 = c[5]; Value line8_56054 = c[6]; 
Value P14_56055 = ({ const Value t122125[] = {K_56048, a2_56049, x_56050, y_56051, m3_56052, line8_56054}; call(G.pen2_1186, undefined, t122125, uint32_t(6)); }); Value w_56056 = ({ const Value t122126[] = {({ const Value t122127 = get(a2_56049, NM(149), SITE(83429)); truthy(t122127) ? t122127 : TX(6804); })}; call(t_56053, undefined, t122126, uint32_t(1)); });
(void)({ const Value t122128 = P14_56055; ({ const Value t122129[] = {Value((-0.9)), Value(0.7), Value(1.8), Value(0.06), w_56056}; invoke(t122128, NM(82), SITE(83430), t122129, uint32_t(5)); }); });
(void)({ const Value t122130 = P14_56055; ({ const Value t122131[] = {listed({listed({Value((-0.55)), Value(0.7)}), listed({Value((-0.8)), Value(0.0)})}), w_56056, Value(0.07)}; invoke(t122130, NM(48), SITE(83431), t122131, uint32_t(3)); }); });
(void)({ const Value t122132 = P14_56055; ({ const Value t122133[] = {listed({listed({Value(0.55), Value(0.7)}), listed({Value(0.8), Value(0.0)})}), w_56056, Value(0.07)}; invoke(t122132, NM(48), SITE(83432), t122133, uint32_t(3)); }); });
(void)({ const Value t122134 = P14_56055; ({ const Value t122135[] = {Value((-0.85)), Value(0.42), Value(1.7), Value(0.05), w_56056}; invoke(t122134, NM(82), SITE(83433), t122135, uint32_t(5)); }); });
if (truthy(get(a2_56049, NM(963), SITE(83434)))) {
for (Walk t122136(({ const Value t122138 = listed({listed({Value((-0.5)), TX(6805), Value(0.07)}), listed({Value((-0.2)), TX(80), Value(0.14)}), listed({Value(0.05), TX(430), Value(0.09)}), listed({Value(0.3), TX(6806), Value(0.06)}), listed({Value(0.55), TX(6565), Value(0.18)})}); ({ const Value t122139[] = {Value(0.0), get(a2_56049, NM(963), SITE(83435))}; invoke(t122138, NM(211), SITE(83436), t122139, uint32_t(2)); }); })); t122136.next();) { const Value t122137 = listOf(t122136.now()); Value u_56057 = element(t122137, 0.0); Value q2_56058 = element(t122137, 1.0); Value h4_56059 = element(t122137, 2.0);
(void)({ const Value t122140 = P14_56055; ({ const Value t122141[] = {u_56057, Value(0.76), Value(0.14), h4_56059, ({ const Value t122142[] = {q2_56058}; call(t_56053, undefined, t122142, uint32_t(1)); })}; invoke(t122140, NM(82), SITE(83437), t122141, uint32_t(5)); }); });
}
}
return undefined;
}
// mower 38538
Value w8817(const Call& c) { Globals& G = *now_; (void)c;     Value K_56406 = c[0]; Value a2_56407 = c[1]; Value x_56408 = c[2]; Value y_56409 = c[3]; Value m3_56410 = c[4]; Value t_56411 = c[5]; Value line8_56412 = c[6]; 
Value P14_56413 = ({ const Value t122619[] = {K_56406, a2_56407, x_56408, y_56409, m3_56410, line8_56412}; call(G.pen2_1186, undefined, t122619, uint32_t(6)); });
(void)({ const Value t122620 = P14_56413; ({ const Value t122621[] = {Value((-0.3)), Value(0.12), Value(0.6), Value(0.2), ({ const Value t122622[] = {TX(829)}; call(t_56411, undefined, t122622, uint32_t(1)); })}; invoke(t122620, NM(82), SITE(83684), t122621, uint32_t(5)); }); });
(void)({ const Value t122623[] = {P14_56413, t_56411, Value((-0.26)), Value(0.11)}; call(G.wheel2_1187, undefined, t122623, uint32_t(4)); });
(void)({ const Value t122624[] = {P14_56413, t_56411, Value(0.26), Value(0.11)}; call(G.wheel2_1187, undefined, t122624, uint32_t(4)); });
(void)({ const Value t122625 = P14_56413; ({ const Value t122626[] = {listed({listed({Value((-0.3)), Value(0.3)}), listed({Value((-0.85)), Value(1.0)})}), ({ const Value t122627[] = {TX(81)}; call(t_56411, undefined, t122627, uint32_t(1)); }), Value(0.035)}; invoke(t122625, NM(48), SITE(83685), t122626, uint32_t(3)); }); });
return undefined;
}
// function 44719
Value w8967(const Call& c) { (void)c;     const Value t124372 = listOf(c[0]); Value x_57138 = element(t124372, 0.0); Value r_57139 = element(t124372, 1.0); Value rim4_57140 = element(t124372, 2.0); Value style_57141 = element(t124372, 3.0); Value kind3_57142 = element(t124372, 4.0); 
return made(SHAPE(1498), {Value((num(x_57138) / 100.0)), Value((num(r_57139) / 100.0)), Value((num(r_57139) / 100.0)), Value((num(rim4_57140) / 100.0)), style_57141, ({ const Value t124373 = kind3_57142; truthy(t124373) ? t124373 : TX(2); })});
}
// laptop 46186
Value w9070(const Call& c) { Globals& G = *now_; (void)c;      
return G.laptop_1552;
}
// turbo 46204
Value w9088(const Call& c) { Globals& G = *now_; (void)c;      
return G.turbo_1519;
}
// function 46413
Value w9144(const Call& c) { (void)c;   const Value a2_57442 = c.fn->held_()[0]; const double m3_57444 = num(c.fn->held_()[1]); const Value b_57443 = c.fn->held_()[2];  Value i_57445 = c[0]; 
return Value((less(a2_57442, add(get(i_57445, NM(77), SITE(85328)), Value(m3_57444)), 0) && less(b_57443, Value((num(get(i_57445, NM(77), SITE(85329))) - m3_57444)), 1)));
}
// function 46535
Value w9165(const Call& c) { Globals& G = *now_; (void)c;   const Value own8_57563 = c.fn->held_()[0]; const Value k0_57414 = c.fn->held_()[1];  Value v_57565 = c[0]; Value i_57566 = c[1]; 
return ({ const Value t125242[] = {Value(({ double t125245 = ({ double t125244 = (({ double t125243 = (num(v_57565) * 0.3); (t125243 + (num(element(own8_57563, i_57566)) * 0.7)); }) * 0.6); (t125244 + (num(element(get(k0_57414, NM(291), SITE(85367)), i_57566)) * 0.4)); }); (t125245 / num(element(get(k0_57414, NM(291), SITE(85368)), i_57566))); })), Value(0.7), Value(1.16)}; call(G.clamp4_222, undefined, t125242, uint32_t(3)); });
}
// bite 46592
Value w9173(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_57621 = c[0]; Value l_57622 = c[1]; Value d_57623 = c[2]; Value side7_57624 = c[3]; Value near13_57625 = c[4]; Value far7_57626 = c[5]; Value j_57627 = c[6]; Value u_57628 = c[7]; Value put6_57629 = c[8]; 
if (truthy(({ const bool t125338 = less(side7_57624, Value(0.0), 1); !t125338 ? Value(t125338) : ({ const Value t125336 = get(({ const Value t125334 = self; ({ const Value t125335[] = {Value(((num(j_57627) * G.CELL7_1340) + 1.0))}; invoke(t125334, NM(1361), SITE(85389), t125335, uint32_t(1)); }); }), NM(944), SITE(85390)); ({ const Value t125337[] = {Value(function(w9174, "", 1, {X_57621, l_57622}, 2))}; invoke(t125336, NM(55), SITE(85391), t125337, uint32_t(1)); }); }); }))) {
return undefined;
}
Value n3_57630 = ({ const Value t125339[] = {Value(5.0), ({ const Value t125340[] = {Value((num(l_57622) / 0.5))}; call(G.round5_1345, undefined, t125340, uint32_t(1)); })}; call(G.max9_1347, undefined, t125339, uint32_t(2)); }); Value out10_57631 = Value(array()); Value back5_57632 = Value(array()); Value id_57633 = ({ const Value t125341[] = {Value((num(u_57628) * 9999.0))}; call(G.floor4_1344, undefined, t125341, uint32_t(1)); });
{ double i_57635 = 0.0;
for (; less(Value(i_57635), n3_57630, 2); (i_57635 = (i_57635 + 1.0))) {
{
Value s2_57636 = add(X_57621, Value(((num(l_57622) * i_57635) / num(n3_57630)))); Value e_57637 = (less(side7_57624, Value(0.0), 1) ? Value((num(({ const Value t125343[] = {s2_57636}; call(near13_57625, undefined, t125343, uint32_t(1)); })) - 0.02)) : add(({ const Value t125344[] = {s2_57636}; call(far7_57626, undefined, t125344, uint32_t(1)); }), Value(0.02))); double k_57638 = ({ double t125351 = (Jpow(num(({ const Value t125345[] = {Value(((M_PI * i_57635) / num(n3_57630)))}; call(G.sin8_1349, undefined, t125345, uint32_t(1)); })), 0.6) * num(d_57623)); (t125351 * ({ double t125350 = (0.5 + (0.35 * num(({ const Value t125346 = self; ({ const Value t125347[] = {Value(206.0), add(id_57633, j_57627), Value(i_57635)}; invoke(t125346, NM(182), SITE(85392), t125347, uint32_t(3)); }); })))); (t125350 + (0.6 * num(({ const Value t125348 = self; ({ const Value t125349[] = {Value(206.0), add(id_57633, j_57627), Value(double(i32(i_57635) >> (u32(2.0) & 31)))}; invoke(t125348, NM(182), SITE(85393), t125349, uint32_t(3)); }); })))); })); });
(void)({ const Value t125352 = out10_57631; ({ const Value t125353[] = {listed({s2_57636, e_57637})}; invoke(t125352, NM(2), SITE(85394), t125353, uint32_t(1)); }); });
if (truthy(({ const double t125354 = i_57635; !truthy(t125354) ? Value(t125354) : Value(less(Value(i_57635), n3_57630, 0)); }))) {
(void)({ const Value t125355 = back5_57632; ({ const Value t125356[] = {listed({s2_57636, add(e_57637, Value((num(side7_57624) * k_57638)))})}; invoke(t125355, NM(974), SITE(85395), t125356, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t125357[] = {({ Arr* t125358 = array(2); spread(t125358, out10_57631); spread(t125358, back5_57632); Value{t125358}; })}; call(put6_57629, undefined, t125357, uint32_t(1)); });
return undefined;
}
// when 49157
Value w9334(const Call& c) { Globals& G = *now_; (void)c;     Value q2_58709 = c[0]; 
return Value(({ Value t127694 = ({ const Value t127692[] = {get(q2_58709, NM(121), SITE(86881)), Value(0.22), Value(0.5)}; call(G.ease_225, undefined, t127692, uint32_t(3)); }); (num(t127694) * (1.0 - num(({ const Value t127693[] = {get(q2_58709, NM(121), SITE(86882)), Value(0.7), Value(0.9)}; call(G.ease_225, undefined, t127693, uint32_t(3)); })))); }));
}
// seen 50740
Value w9471(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value own8_59657 = c[0]; 
return add(own8_59657, ({ const Value t130130 = get(self, NM(926), SITE(88883)); truthy(t130130) ? t130130 : Value(0.0); }));
}
// from3 50805
double f9477(Value z_59727, Value K_59706, Value box10_59707, Value c0_59716, Value dz_59709, Value f3_59708) { 
return (num(({ Value t130240 = get(K_59706, NM(77), SITE(89017)); add(t130240, Value((({ double t130239 = (num(get(box10_59707, NM(7), SITE(89018))) - num(c0_59716)); (t130239 * num(add(z_59727, dz_59709))); }) / num(f3_59708)))); })) - 3.0);
}
// function 51864
Value w9588(const Call& c) { (void)c;   const Value p_60395 = c.fn->held_()[0];  const Value t131703 = listOf(c[0]); Value a2_60396 = element(t131703, 0.0); Value r_60397 = element(t131703, 1.0); 
(void)({ const Value t131704 = p_60395; ({ const Value t131705[] = {a2_60396, Value((-num(r_60397))), Value(0.028), Value((num(r_60397) * 2.0)), TX(4044)}; invoke(t131704, NM(126), SITE(89919), t131705, uint32_t(5)); }); });
(void)({ const Value t131706 = p_60395; ({ const Value t131707[] = {listed({listed({add(a2_60396, Value(0.009)), Value((-num(r_60397)))}), listed({add(a2_60396, Value(0.009)), r_60397})}), TX(1636), Value(0.004)}; invoke(t131706, NM(183), SITE(89920), t131707, uint32_t(3)); }); });
(void)({ const Value t131708 = p_60395; ({ const Value t131709[] = {listed({listed({add(a2_60396, Value(0.019)), Value((-num(r_60397)))}), listed({add(a2_60396, Value(0.019)), r_60397})}), TX(1636), Value(0.004)}; invoke(t131708, NM(183), SITE(89921), t131709, uint32_t(3)); }); });
return undefined;
}
// things 51885
Value w9596(const Call& c) { (void)c;      
return Value(array());
}
// pipesOf2 52289
Value w9650(const Call& c) { Globals& G = *now_; (void)c;     Value place9_60568 = c[0]; 
return ({ const Value t132068 = ({ const Value t132067 = element(G.OUT2_1583, place9_60568); !truthy(t132067) ? t132067 : ({ Value t132066 = G.STUBS_1588; element(t132066, element(element(G.OUT2_1583, place9_60568), 0.0)); }); }); truthy(t132068) ? t132068 : get(element(G.ART_1315, place9_60568), NM(1049), SITE(90119)); });
}
// at14 54709
Value f9766(double i_61201, double d_61202, double n3_61198, double w_61199, Value s2_61195) { Globals& G = *now_; 
double u_61203 = (i_61201 / n3_61198); double y_61204 = (0.055 + (0.93 * Jpow(u_61203, 0.93)));
return listed({Value(((w_61199 * Jpow((1.0 - u_61203), 0.86)) * (0.78 + (0.44 * num(({ const Value t133324[] = {s2_61195, Value(i_61201), Value(d_61202)}; call(G.hash_226, undefined, t133324, uint32_t(3)); })))))), Value(y_61204)});
}
// sailboats 60098
Value w9869(const Call& c) { Globals& G = *now_; (void)c;     Value K_61948 = c[0]; Value i_61949 = c[1]; Value T4_61950 = c[2]; 
(void)({ const Value t135219 = get(K_61948, NM(128), SITE(92091)); invoke(t135219, NM(31), SITE(92092), nullptr, uint32_t(0)); });
(void)({ const Value t135220 = G.sights2_579; ({ const Value t135221[] = {K_61948, i_61949, T4_61950}; invoke(t135220, NM(2972), SITE(92093), t135221, uint32_t(3)); }); });
(void)({ const Value t135222 = get(K_61948, NM(128), SITE(92094)); invoke(t135222, NM(38), SITE(92095), nullptr, uint32_t(0)); });
return undefined;
}
// w 60221
Value w9899(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_62068 = c.fn->held_()[0];  Value z_62070 = c[0]; 
return Value(({ double t135455 = (34.0 + (10.0 * std::sin(num(add(Value((num(z_62070) / 90.0)), sd_62068))))); (t135455 - (10.0 * num(({ const Value t135454[] = {Value(((num(z_62070) - 90.0) / 160.0))}; call(G.clamp4_222, undefined, t135454, uint32_t(1)); })))); }));
}
// function 60597
Value w9950(const Call& c) { (void)c;     Value R3_62300 = c[0]; 
return Value((truthy(get(R3_62300, NM(2879), SITE(92647))) ? 1.0 : 0.0));
}
// iceposts 61443
Value w10038(const Call& c) { Globals& G = *now_; (void)c;     Value K_62660 = c[0]; Value q2_62661 = c[1]; Value T4_62662 = c[2]; 
Value P14_62663 = f126(K_62660, T4_62662, undefined);
(void)({ const Value t136707 = listed({listed({TX(7380), Value((-8.0))}), listed({TX(7381), Value(0.0)}), listed({TX(7382), Value(8.0)})}); ({ const Value t136708[] = {Value(function(w10039, "", 1, {P14_62663}, 2))}; invoke(t136707, NM(21), SITE(93041), t136708, uint32_t(1)); }); });
if (truthy(({ const Value t136709[] = {K_62660}; call(G.out4_1856, undefined, t136709, uint32_t(1)); }))) {
{
(void)({ const Value t136710[] = {K_62660, q2_62661, Value(2.0), made(SHAPE(187), {Value((-1.0)), TX(72)})}; call(G.one3_1859, undefined, t136710, uint32_t(4)); });
(void)({ const Value t136711[] = {K_62660, q2_62661, Value(3.0), made(SHAPE(187), {Value((-1.0)), TX(624)}), Value(1.0)}; call(G.one3_1859, undefined, t136711, uint32_t(5)); });
}
}
return undefined;
}
// icerink 61549
Value w10050(const Call& c) { Globals& G = *now_; (void)c;     Value K_62724 = c[0]; Value q2_62725 = c[1]; Value T4_62726 = c[2]; 
if (!truthy(({ const Value t136836[] = {K_62724}; call(G.snowy3_1858, undefined, t136836, uint32_t(1)); }))) {
return undefined;
}
Value P14_62727 = f126(K_62724, T4_62726, undefined); const Value t136837 = K_62724; needObject(t136837); Value c2_62728 = get(t136837, NM(128), SITE(93123)); Value css12_62729 = get(t136837, NM(233), SITE(93124));
(void)({ const Value t136838 = P14_62727; ({ const Value t136839[] = {Value((-11.0)), Value((-0.08)), Value(22.0), Value(0.3), ({ const Value t136840[] = {({ const Value t136841 = K_62724; ({ const Value t136842[] = {get(get(K_62724, NM(171), SITE(93125)), NM(274), SITE(93126)), listed({Value(214.0), Value(230.0), Value(240.0)}), Value((0.3 + (0.5 * num(get(get(K_62724, NM(171), SITE(93127)), NM(263), SITE(93128))))))}; invoke(t136841, NM(234), SITE(93129), t136842, uint32_t(3)); }); })}; call(css12_62729, undefined, t136840, uint32_t(1)); })}; invoke(t136838, NM(82), SITE(93130), t136839, uint32_t(5)); }); });
(void)({ const Value t136843 = P14_62727; ({ const Value t136844[] = {listed({listed({listed({Value((-11.0)), Value(0.2)}), listed({Value((-11.0)), Value(1.0)}), listed({Value(11.0), Value(1.0)}), listed({Value(11.0), Value(0.2)})})}), listed({Value(150.0), Value(90.0), Value(70.0)}), Value(1.2)}; invoke(t136843, NM(246), SITE(93131), t136844, uint32_t(3)); }); });
{ double e_62730 = 0.0;
for (; (e_62730 < 6.0); (e_62730 = (e_62730 + 1.0))) {
{
Value g_62731 = ({ const Value t136846[] = {K_62724, Value(9.4), add(Value(2.2), ({ const Value t136847 = T4_62726; ({ const Value t136848[] = {Value(e_62730)}; invoke(t136847, NM(126), SITE(93132), t136848, uint32_t(1)); }); })), Value((num(({ const Value t136849 = T4_62726; ({ const Value t136850[] = {Value((e_62730 + 9.0))}; invoke(t136849, NM(126), SITE(93133), t136850, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_401, undefined, t136846, uint32_t(4)); });
(void)({ const Value t136851 = K_62724; ({ const Value t136852[] = {({ Value t136853 = get(q2_62725, NM(77), SITE(93134)); add(t136853, get(g_62731, NM(7), SITE(93135))); }), get(q2_62725, NM(108), SITE(93136)), ({ Obj* t136854 = object(6); copyInto(t136854, ({ const Value t136855 = K_62724; ({ const Value t136856[] = {({ Value t136857 = get(q2_62725, NM(110), SITE(93137)); add(t136857, Value(e_62730)); })}; invoke(t136855, NM(353), SITE(93138), t136856, uint32_t(1)); }); })); t136854->put(NM(111), Value((std::sin(({ double t136858 = (num(get(K_62724, NM(123), SITE(93139))) * 2.0); (t136858 + e_62730); })) * 0.8))); t136854->put(NM(114), get(g_62731, NM(114), SITE(93140))); t136854->put(NM(143), Value(3.0)); t136854->put(NM(144), ({ Value t136859 = listed({TX(6589), TX(7365), TX(6629)}); element(t136859, Jmod(e_62730, 3.0)); })); t136854->put(NM(135), Value(((Jmod(e_62730, 3.0) == 2.0) ? 0.66 : 1.0))); Value{t136854}; })}; invoke(t136851, NM(125), SITE(93141), t136852, uint32_t(3)); }); });
}
} }
{ double e_62732 = 0.0;
for (; (e_62732 <= 22.0); (e_62732 = (e_62732 + 1.0))) {
(void)({ const Value t136861 = P14_62727; ({ const Value t136862[] = {Value(((-11.0) + e_62732)), Value((3.6 - (0.4 * Jpow(std::sin((((e_62732 / 22.0) * M_PI) * 4.0)), 2.0)))), Value(1.8), (truthy(Jmod(e_62732, 3.0)) ? listed({Value(255.0), Value(214.0), Value(130.0)}) : listed({Value(255.0), Value(150.0), Value(110.0)})), Value(0.95), Value(0.5)}; invoke(t136861, NM(257), SITE(93142), t136862, uint32_t(6)); }); });
} }
(void)({ c2_62728; undefined; });
return undefined;
}
// warm7 61625
Value w10057(const Call& c) { (void)c;     Value e_62769 = c[0]; 
return Value(less(get(e_62769, NM(332), SITE(93211)), Value(0.25), 0));
}
// cells2 64526
Value w10313(const Call& c) { Globals& G = *now_; (void)c;     Value K_64032 = c[0]; Value type_64033 = c[1]; Value z_64034 = c[2]; Value G16_64035 = c[3]; Value key7_64036 = c[4]; Value f3_64037 = c[5]; 
double m3_64038 = ({ Value t140176 = get(K_64032, NM(181), SITE(95159)); (num(t140176) / num(add(z_64034, get(K_64032, NM(285), SITE(95160))))); }); Value sd_64039 = get(get(K_64032, NM(119), SITE(95161)), NM(106), SITE(95162)); Value xl_64040 = ({ const Value t140177 = K_64032; ({ const Value t140178[] = {get(K_64032, NM(77), SITE(95163)), z_64034}; invoke(t140177, NM(296), SITE(95164), t140178, uint32_t(2)); }); }); double a2_64041 = (std::floor((({ Value t140179 = get(K_64032, NM(77), SITE(95165)); (num(t140179) - ((num(xl_64040) - num(get(get(K_64032, NM(82), SITE(95166)), NM(7), SITE(95167)))) / m3_64038)); }) / num(G16_64035))) - 1.0); double b_64042 = std::ceil((num(({ Value t140180 = get(K_64032, NM(77), SITE(95168)); add(t140180, Value(((num(get(K_64032, NM(300), SITE(95169))) - num(xl_64040)) / m3_64038))); })) / num(G16_64035))); Value ink_64043 = ({ const Value t140181 = K_64032; ({ const Value t140182[] = {get(K_64032, NM(48), SITE(95170)), Value(0.75)}; invoke(t140181, NM(233), SITE(95171), t140182, uint32_t(2)); }); });
{ Box* i_64044 = box(Value(a2_64041));
for (bool t140183 = false;; t140183 = true) { if (t140183) { i_64044 = box(i_64044->v); (i_64044->v = Value((num(i_64044->v) + 1.0)));
 } if (!less(i_64044->v, Value(b_64042), 2)) break;
{
double X_64045 = (num(i_64044->v) * num(G16_64035)); Value t_64046 = ({ const Value t140184[] = {K_64032, Value(X_64045), add(Value(X_64045), G16_64035)}; call(G.homeAt_310, undefined, t140184, uint32_t(3)); });
if (truthy(({ const bool t140190 = ((!truthy(t_64046) || !equal(({ const Value t140185[] = {K_64032, t_64046}; call(G.typeOf_1986, undefined, t140185, uint32_t(2)); }), type_64033)) || !truthy(({ const Value t140186 = K_64032; ({ const Value t140187[] = {Value((X_64045 + (num(G16_64035) / 2.0))), Value(((num(G16_64035) / 2.0) + 18.0))}; invoke(t140186, NM(305), SITE(95172), t140187, uint32_t(2)); }); }))); t140190 ? Value(t140190) : ({ const Value t140188 = get(K_64032, NM(197), SITE(95173)); ({ const Value t140189[] = {Value(function(w10314, "", 1, {Value(X_64045), G16_64035}, 2))}; invoke(t140188, NM(55), SITE(95174), t140189, uint32_t(1)); }); }); }))) {
continue;
}
Value r_64047 = Value(function(w10315, "r", 1, {sd_64039, key7_64036, Value(reinterpret_cast<uint64_t>(i_64044), 0)}, 2)); Value x_64048 = ({ const Value t140191 = K_64032; ({ const Value t140192[] = {Value(X_64045), z_64034}; invoke(t140191, NM(296), SITE(95175), t140192, uint32_t(2)); }); }); Value y_64049 = add(({ const Value t140193 = K_64032; ({ const Value t140194[] = {({ const Value t140195 = get(K_64032, NM(119), SITE(95176)); ({ const Value t140196[] = {Value((X_64045 + (num(G16_64035) / 2.0)))}; invoke(t140195, NM(40), SITE(95177), t140196, uint32_t(1)); }); }), z_64034}; invoke(t140193, NM(297), SITE(95178), t140194, uint32_t(2)); }); }), Value(2.0));
Value on13_64050 = ({ const Value t140197[] = {K_64032, i_64044->v}; call(G.flick_1896, undefined, t140197, uint32_t(2)); });
(void)({ const Value t140198 = K_64032; ({ const Value t140199[] = {glue({type_64033, on13_64050, TX(115), i_64044->v}), x_64048, y_64049, Value(m3_64038), listed({Value((-4.0)), Value(26.0), add(G16_64035, Value(5.0)), Value(2.5)}), Value(function(w10316, "", 2, {f3_64037, r_64047, Value(reinterpret_cast<uint64_t>(i_64044), 0), Value(X_64045), on13_64050}, 2)), Value(function(w10317, "", 1, {x_64048, y_64049, Value(m3_64038), ink_64043, r_64047}, 2))}; invoke(t140198, NM(638), SITE(95179), t140199, uint32_t(7)); }); });
}
} }
return undefined;
}
// kindOf3 64544
Value w10319(const Call& c) { Globals& G = *now_; (void)c;     Value K_64057 = c[0]; Value i_64058 = c[1]; 
return (equal(i_64058, element(({ const Value t140213[] = {get(K_64057, NM(119), SITE(95189)), ({ const Value t140214[] = {K_64057, Value((num(i_64058) * 24.0))}; call(G.townAt_369, undefined, t140214, uint32_t(2)); }), Value(24.0), Value(1.0), Value(2.0)}; call(G.once_368, undefined, t140213, uint32_t(5)); }), 0.0)) ? Value(0.5) : ({ Value t140212 = G.ROW__1993; element(t140212, Jmod((Jmod(num(add(i_64058, Value(double(i32((num(({ const Value t140211[] = {get(get(K_64057, NM(119), SITE(95187)), NM(106), SITE(95188)), Value(1859.0), Value(std::floor((num(i_64058) / 13.0)))}; call(G.hash_226, undefined, t140211, uint32_t(3)); })) * 13.0)) | i32(0.0))))), 13.0) + 13.0), 13.0)); }));
}
// day4 64730
Value w10324(const Call& c) { (void)c;     Value e_64070 = c[0]; 
return Value(less(get(e_64070, NM(203), SITE(95208)), Value(0.6), 0));
}
// warm8 64734
Value w10328(const Call& c) { Globals& G = *now_; (void)c;     Value e_64074 = c[0]; 
return ({ const Value t140244 = ({ const Value t140243[] = {e_64074}; call(G.dry_2003, undefined, t140243, uint32_t(1)); }); !truthy(t140244) ? t140244 : Value(less(get(get(e_64074, NM(120), SITE(95213)), NM(104), SITE(95214)), Value(14.0), 1)); });
}
// sail 65679
Value w10372(const Call& c) { Globals& G = *now_; (void)c;     Value K_64181 = c[0]; Value t_64182 = c[1]; Value v_64183 = c[2]; Value half5_64184 = c[3]; Value R3_64185 = c[4]; Value t140373 = c[5]; if (t140373.undef()) t140373 = Value(0.0); Value x_64186 = t140373; 
return (truthy(({ Value t140376; t140376 = ({ const Value t140377 = get(K_64181, NM(121), SITE(95275)); if (t140377.none()) goto L140375; get(t140377, NM(1342), SITE(95276)); }); L140375: t140376; })) ? listed({x_64186, Value(0.0), Value(1.0)}) : ({ const Value t140374[] = {t_64182, v_64183, half5_64184, R3_64185}; call(G.lap_2036, undefined, t140374, uint32_t(4)); }));
}
// function 67485
Value w10571(const Call& c) { (void)c;   const Value K_65375 = c.fn->held_()[0]; const Value q2_65376 = c.fn->held_()[1];  Value X_65382 = c[0]; 
return ({ const Value t143548 = get(K_65375, NM(78), SITE(97235)); ({ const Value t143549[] = {X_65382, get(q2_65376, NM(108), SITE(97236))}; invoke(t143548, NM(53), SITE(97237), t143549, uint32_t(2)); }); });
}
// showgirls 67571
Value w10580(const Call& c) { Globals& G = *now_; (void)c;     Value K_65440 = c[0]; Value q2_65441 = c[1]; Value T4_65442 = c[2]; 
if (less(get(get(K_65440, NM(120), SITE(97300)), NM(103), SITE(97301)), Value(0.3), 1)) {
return undefined;
}
Value P14_65443 = f126(K_65440, T4_65442, undefined); Value c2_65444 = ({ Value t143661 = listed({listed({Value(214.0), Value(60.0), Value(110.0)}), listed({Value(80.0), Value(150.0), Value(190.0)}), listed({Value(236.0), Value(190.0), Value(70.0)})}); element(t143661, Jmod(std::fabs(num(get(q2_65441, NM(110), SITE(97302)))), 3.0)); }); double sw_65445 = (0.1 * std::sin((num(get(K_65440, NM(123), SITE(97303))) * 2.0)));
for (Walk t143662(listed({Value((-1.0)), Value(1.0)})); t143662.next();) { Value a2_65446 = t143662.now();
{
{ double e_65447 = 0.0;
for (; (e_65447 < 7.0); (e_65447 = (e_65447 + 1.0))) {
{
double u_65448 = ((-1.3) + ((e_65447 * 2.6) / 6.0));
(void)({ const Value t143664 = P14_65443; ({ const Value t143665[] = {listed({listed({listed({a2_65446, Value(1.4)}), listed({add(a2_65446, Value((std::sin(u_65448) * 0.62))), Value((1.45 + (std::cos(u_65448) * 0.72)))}), listed({add(a2_65446, Value((std::sin(u_65448) * (0.95 + (sw_65445 * 0.3))))), Value((1.35 + (std::cos(u_65448) * 1.1)))})})}), c2_65444, Value(Jmax(2.0, (0.22 * num(get(T4_65442, NM(235), SITE(97304))))))}; invoke(t143664, NM(246), SITE(97305), t143665, uint32_t(3)); }); });
}
} }
(void)({ const Value t143666 = K_65440; ({ const Value t143667[] = {add(get(q2_65441, NM(77), SITE(97306)), a2_65446), get(q2_65441, NM(108), SITE(97307)), ({ Obj* t143668 = object(5); copyInto(t143668, ({ const Value t143669 = K_65440; ({ const Value t143670[] = {add(get(q2_65441, NM(110), SITE(97308)), a2_65446)}; invoke(t143669, NM(353), SITE(97309), t143670, uint32_t(1)); }); })); t143668->put(NM(130), ({ const Value t143671 = K_65440; ({ const Value t143672[] = {c2_65444}; invoke(t143671, NM(233), SITE(97310), t143672, uint32_t(1)); }); })); t143668->put(NM(131), TX(7811)); t143668->put(NM(113), ((std::sin(num(add(Value((num(get(K_65440, NM(123), SITE(97311))) * 0.6)), a2_65446))) > 0.3) ? TX(959) : TX(61))); t143668->put(NM(114), Value((-num(a2_65446)))); Value{t143668}; })}; invoke(t143666, NM(125), SITE(97312), t143667, uint32_t(3)); }); });
(void)({ const Value t143673 = P14_65443; ({ const Value t143674[] = {listed({listed({listed({a2_65446, Value(1.86)}), listed({Value((num(a2_65446) - 0.1)), Value(2.4)})}), listed({listed({a2_65446, Value(1.86)}), listed({add(a2_65446, Value(0.12)), Value(2.42)})}), listed({listed({a2_65446, Value(1.86)}), listed({add(a2_65446, Value(0.02)), Value(2.5)})})}), c2_65444, Value(Jmax(1.6, (0.1 * num(get(T4_65442, NM(235), SITE(97313))))))}; invoke(t143673, NM(246), SITE(97314), t143674, uint32_t(3)); }); });
}
}
(void)({ const Value t143675[] = {K_65440, q2_65441, Value(4.0), made(SHAPE(210), {TX(624), Value((-1.0))}), Value(3.0)}; call(G.one4_2068, undefined, t143675, uint32_t(5)); });
(void)({ const Value t143676[] = {K_65440, q2_65441, Value(0.0), made(SHAPE(1288), {Value(1.0), TX(959)}), Value(4.0)}; call(G.one4_2068, undefined, t143676, uint32_t(5)); });
return undefined;
}
// function 67590
Value w10582(const Call& c) { (void)c;     Value a2_65453 = c[0]; 
return listed({listed({a2_65453, Value(1.02)}), listed({a2_65453, Value(1.36)})});
}
// goldcar 67680
Value w10589(const Call& c) { Globals& G = *now_; (void)c;     Value K_65493 = c[0]; Value q2_65494 = c[1]; Value T4_65495 = c[2]; 
Value P14_65496 = f126(K_65493, T4_65495, made(SHAPE(183), {Value((less(({ const Value t143802 = T4_65495; ({ const Value t143803[] = {Value(1.0)}; invoke(t143802, NM(126), SITE(97399), t143803, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}));
(void)({ const Value t143804 = T4_65495; ({ const Value t143805[] = {get(T4_65495, NM(7), SITE(97400)), get(T4_65495, NM(8), SITE(97401)), Value(2.4)}; invoke(t143804, NM(315), SITE(97402), t143805, uint32_t(3)); }); });
(void)({ const Value t143806 = P14_65496; ({ const Value t143807[] = {listed({listed({Value((-2.3)), Value(0.28)}), listed({Value((-2.35)), Value(0.8)}), listed({Value((-1.6)), Value(0.95)}), listed({Value((-0.9)), Value(1.16)}), listed({Value(0.1), Value(1.14)}), listed({Value(1.2), Value(0.72)}), listed({Value(2.3), Value(0.5)}), listed({Value(2.3), Value(0.28)})}), listed({Value(214.0), Value(170.0), Value(70.0)})}; invoke(t143806, NM(245), SITE(97403), t143807, uint32_t(2)); }); });
(void)({ const Value t143808 = P14_65496; ({ const Value t143809[] = {listed({listed({Value((-1.0)), Value(1.0)}), listed({Value((-0.8)), Value(1.1)}), listed({Value(0.05), Value(1.08)}), listed({Value(0.7), Value(0.84)})}), listed({Value(50.0), Value(54.0), Value(60.0)})}; invoke(t143808, NM(245), SITE(97404), t143809, uint32_t(2)); }); });
for (Walk t143810(listed({Value((-1.4)), Value(1.4)})); t143810.next();) { Value a2_65497 = t143810.now();
(void)({ const Value t143811 = P14_65496; ({ const Value t143812[] = {a2_65497, Value(0.34), Value(0.34), listed({Value(40.0), Value(40.0), Value(42.0)})}; invoke(t143811, NM(231), SITE(97405), t143812, uint32_t(4)); }); });
}
{ double e_65498 = 0.0;
for (; (e_65498 < 5.0); (e_65498 = (e_65498 + 1.0))) {
(void)({ const Value t143814[] = {K_65493, q2_65494, Value(((e_65498 < 3.0) ? ((-4.4) + (e_65498 * 0.8)) : (1.2 + (e_65498 * 0.8)))), made(SHAPE(1676), {Value(((e_65498 < 3.0) ? 1.0 : (-1.0))), (truthy(double(i32(e_65498) & i32(1.0))) ? TX(624) : ({ 0.0; undefined; })), ((e_65498 == 2.0) ? TX(59) : ({ 0.0; undefined; }))}), Value(e_65498)}; call(G.one4_2068, undefined, t143814, uint32_t(5)); });
} }
return undefined;
}
// beachchairs 67939
Value w10619(const Call& c) { Globals& G = *now_; (void)c;     Value K_65654 = c[0]; Value q2_65655 = c[1]; Value T4_65656 = c[2]; 
if (!truthy(({ const Value t144235[] = {K_65654, q2_65655}; call(G.byWater_2063, undefined, t144235, uint32_t(2)); }))) {
return undefined;
}
if ((!truthy(({ const Value t144236[] = {K_65654}; call(G.day7_2067, undefined, t144236, uint32_t(1)); })) || less(get(get(K_65654, NM(120), SITE(97651)), NM(103), SITE(97652)), Value(0.3), 1))) {
return undefined;
}
Value P14_65657 = f126(K_65654, T4_65656, undefined);
{ double e_65658 = 0.0;
for (; (e_65658 < 4.0); (e_65658 = (e_65658 + 1.0))) {
{
double a2_65659 = ((-4.0) + (e_65658 * 2.2));
(void)({ const Value t144238 = P14_65657; ({ const Value t144239[] = {listed({listed({listed({Value((a2_65659 - 0.44)), Value(0.42)}), listed({Value((a2_65659 + 0.26)), Value(0.34)}), listed({Value((a2_65659 + 0.56)), Value(1.15)})}), listed({listed({Value((a2_65659 - 0.4)), Value(0.0)}), listed({Value((a2_65659 - 0.4)), Value(0.42)})}), listed({listed({Value((a2_65659 + 0.3)), Value(0.0)}), listed({Value((a2_65659 + 0.24)), Value(0.36)})}), listed({listed({Value((a2_65659 - 0.44)), Value(0.66)}), listed({Value((a2_65659 + 0.38)), Value(0.62)})})}), ({ Value t144240 = listed({listed({Value(200.0), Value(100.0), Value(70.0)}), listed({Value(110.0), Value(140.0), Value(120.0)})}); element(t144240, double(i32(e_65658) & i32(1.0))); }), Value(Jmax(1.4, (0.07 * num(get(T4_65656, NM(235), SITE(97653))))))}; invoke(t144238, NM(246), SITE(97654), t144239, uint32_t(3)); }); });
if (!(e_65658 == 2.0)) {
(void)({ const Value t144241[] = {K_65654, q2_65655, Value((a2_65659 + 0.06)), made(SHAPE(1690), {({ Value t144242 = listed({TX(1011), TX(866), TX(866), TX(1009)}); element(t144242, e_65658); }), ((e_65658 == 3.0) ? TX(814) : ({ 0.0; undefined; })), Value((-1.0)), Value((truthy(double(i32(e_65658) & i32(1.0))) ? 2.0 : 0.0))}), Value(e_65658)}; call(G.doer_2070, undefined, t144241, uint32_t(5)); });
}
}
} }
return undefined;
}
// show4 68582
Value f10693(double k_66081, Value K_66062, Value c2_66066, Value x_66071, double r_66073, Value y_66072, Value i_66063, Value L3_66070, Value d_66069) { Globals& G = *now_; 
Value t_66082 = get(K_66062, NM(123), SITE(98316));
(void)({ const Value t145276 = f10694(element(listed({listed({Value(24.0), Value(62.0), Value(128.0)}), listed({Value(116.0), Value(118.0), Value(124.0)}), listed({Value(40.0), Value(22.0), Value(70.0)}), listed({Value(8.0), Value(52.0), Value(92.0)}), listed({Value(14.0), Value(12.0), Value(40.0)}), listed({Value(40.0), Value(20.0), Value(16.0)})}), k_66081), MISSING, K_66062, i_66063, L3_66070, d_66069); set(c2_66066, NM(25), t145276, SITE(98317)); t145276; });
(void)({ const Value t145277 = c2_66066; ({ const Value t145278[] = {Value((num(x_66071) - r_66073)), Value((num(y_66072) - r_66073)), Value((2.0 * r_66073)), Value((2.0 * r_66073))}; invoke(t145277, NM(44), SITE(98318), t145278, uint32_t(4)); }); });
if ((k_66081 == 0.0)) {
{ double e_66083 = 0.0;
for (; (e_66083 < 16.0); (e_66083 = (e_66083 + 1.0))) {
{
double lon_66084 = ({ double t145282 = ({ Value t145281 = ({ const Value t145280[] = {Value(e_66083), Value(1.0)}; call(G.hash_226, undefined, t145280, uint32_t(2)); }); (num(t145281) * G.TAU7_392); }); (t145282 + (num(t_66082) * 0.16)); }); double lat2_66085 = ((num(({ const Value t145283[] = {Value(e_66083), Value(2.0)}; call(G.hash_226, undefined, t145283, uint32_t(2)); })) - 0.5) * 2.0); double s2_66086 = std::sin(lon_66084); double z_66087 = std::cos(lon_66084);
if ((z_66087 < 0.0)) {
continue;
}
double w_66088 = (r_66073 * (0.16 + (0.24 * num(({ const Value t145284[] = {Value(e_66083), Value(3.0)}; call(G.hash_226, undefined, t145284, uint32_t(2)); })))));
(void)({ const Value t145285 = c2_66066; invoke(t145285, NM(159), SITE(98319), nullptr, uint32_t(0)); });
{ double q2_66089 = 0.0;
for (; (q2_66089 < 14.0); (q2_66089 = (q2_66089 + 1.0))) {
{
double a2_66090 = ({ double t145287 = (q2_66089 / 14.0); (t145287 * G.TAU7_392); }); double rr2_66091 = ({ double t145288 = (1.0 + (0.3 * std::sin(((a2_66090 * 3.0) + e_66083)))); (t145288 + (0.16 * std::sin(((a2_66090 * 5.0) + (e_66083 * 2.0))))); });
(void)({ const Value t145289 = c2_66066; ({ const Value t145290[] = {add(add(x_66071, Value(((r_66073 * s2_66086) * std::cos(lat2_66085)))), Value((((std::cos(a2_66090) * w_66088) * rr2_66091) * Jmax(0.1, z_66087)))), Value(((num(y_66072) - (r_66073 * std::sin(lat2_66085))) + (((std::sin(a2_66090) * w_66088) * 0.7) * rr2_66091)))}; invoke(t145289, NM(165), SITE(98320), t145290, uint32_t(2)); }); });
}
} }
(void)({ const Value t145291 = c2_66066; invoke(t145291, NM(164), SITE(98321), nullptr, uint32_t(0)); });
(void)({ const Value t145293 = f10694(((Jmod(e_66083, 5.0) == 4.0) ? listed({Value(230.0), Value(236.0), Value(240.0)}) : ({ Value t145292 = listed({listed({Value(76.0), Value(146.0), Value(70.0)}), listed({Value(142.0), Value(140.0), Value(74.0)}), listed({Value(54.0), Value(120.0), Value(74.0)})}); element(t145292, Jmod(e_66083, 3.0)); })), (0.5 + (0.5 * z_66087)), K_66062, i_66063, L3_66070, d_66069); set(c2_66066, NM(25), t145293, SITE(98322)); t145293; });
(void)({ const Value t145294 = c2_66066; invoke(t145294, NM(161), SITE(98323), nullptr, uint32_t(0)); });
}
} }
} else {
if ((k_66081 == 1.0)) {
{ double e_66092 = 0.0;
for (; (e_66092 < 26.0); (e_66092 = (e_66092 + 1.0))) {
{
double a2_66093 = ({ Value t145297 = ({ const Value t145296[] = {Value(e_66092), Value(5.0)}; call(G.hash_226, undefined, t145296, uint32_t(2)); }); (num(t145297) * G.TAU7_392); }); double q2_66094 = (std::sqrt(num(({ const Value t145298[] = {Value(e_66092), Value(6.0)}; call(G.hash_226, undefined, t145298, uint32_t(2)); }))) * 0.94); double w_66095 = (r_66073 * (0.04 + (0.13 * Jpow(num(({ const Value t145299[] = {Value(e_66092), Value(7.0)}; call(G.hash_226, undefined, t145299, uint32_t(2)); })), 2.0)))); double sq_66096 = std::sqrt((1.0 - ((q2_66094 * q2_66094) * 0.9)));
(void)({ const Value t145300 = c2_66066; invoke(t145300, NM(31), SITE(98324), nullptr, uint32_t(0)); });
(void)({ const Value t145301 = c2_66066; ({ const Value t145302[] = {add(x_66071, Value(((std::cos(a2_66093) * q2_66094) * r_66073))), add(y_66072, Value(((std::sin(a2_66093) * q2_66094) * r_66073)))}; invoke(t145301, NM(180), SITE(98325), t145302, uint32_t(2)); }); });
(void)({ const Value t145303 = c2_66066; ({ const Value t145304[] = {Value(a2_66093)}; invoke(t145303, NM(556), SITE(98326), t145304, uint32_t(1)); }); });
(void)({ const Value t145305 = c2_66066; invoke(t145305, NM(159), SITE(98327), nullptr, uint32_t(0)); });
(void)({ const Value t145306 = c2_66066; ({ const Value t145307[] = {Value(0.0), Value(0.0), Value((w_66095 * sq_66096)), Value(w_66095), Value(0.0), Value(0.0), Value(G.TAU7_392)}; invoke(t145306, NM(160), SITE(98328), t145307, uint32_t(7)); }); });
(void)({ const Value t145308 = f10694((truthy(Jmod(e_66092, 4.0)) ? listed({Value(92.0), Value(94.0), Value(100.0)}) : listed({Value(78.0), Value(80.0), Value(86.0)})), 0.8, K_66062, i_66063, L3_66070, d_66069); set(c2_66066, NM(25), t145308, SITE(98329)); t145308; });
(void)({ const Value t145309 = c2_66066; invoke(t145309, NM(161), SITE(98330), nullptr, uint32_t(0)); });
(void)({ const Value t145310 = c2_66066; invoke(t145310, NM(159), SITE(98331), nullptr, uint32_t(0)); });
(void)({ const Value t145311 = c2_66066; ({ const Value t145312[] = {Value(((-w_66095) * 0.12)), Value(((-w_66095) * 0.1)), Value(((w_66095 * sq_66096) * 0.8)), Value((w_66095 * 0.8)), Value(0.0), Value(0.0), Value(G.TAU7_392)}; invoke(t145311, NM(160), SITE(98332), t145312, uint32_t(7)); }); });
(void)({ const Value t145313 = f10694(listed({Value(138.0), Value(140.0), Value(146.0)}), 0.7, K_66062, i_66063, L3_66070, d_66069); set(c2_66066, NM(25), t145313, SITE(98333)); t145313; });
(void)({ const Value t145314 = c2_66066; invoke(t145314, NM(161), SITE(98334), nullptr, uint32_t(0)); });
(void)({ const Value t145315 = c2_66066; invoke(t145315, NM(38), SITE(98335), nullptr, uint32_t(0)); });
}
} }
} else {
if ((k_66081 == 2.0)) {
{ double j_66097 = 3.0;
for (; (j_66097 > 0.0); (j_66097 = (j_66097 - 1.0))) {
{ double e_66098 = 0.0;
for (; (e_66098 < 9.0); (e_66098 = (e_66098 + 1.0))) {
{
double a2_66099 = ({ double t145320 = ({ double t145319 = ({ double t145318 = (e_66098 / 9.0); (t145318 * G.TAU7_392); }); (t145319 + (j_66097 * 0.35)); }); (t145320 + (num(t_66082) * 0.05)); }); double w_66100 = ({ double t145322 = (r_66073 * (0.24 + (0.17 * j_66097))); (t145322 * (1.0 + (0.05 * std::sin(({ double t145321 = (num(t_66082) * 0.7); (t145321 + j_66097); }))))); });
(void)({ const Value t145323 = c2_66066; invoke(t145323, NM(159), SITE(98336), nullptr, uint32_t(0)); });
(void)({ const Value t145324 = c2_66066; ({ const Value t145325[] = {x_66071, Value((num(y_66072) - (r_66073 * 0.1)))}; invoke(t145324, NM(166), SITE(98337), t145325, uint32_t(2)); }); });
(void)({ const Value t145326 = c2_66066; ({ const Value t145327[] = {add(x_66071, Value(((std::cos((a2_66099 - 0.42)) * w_66100) * 1.2))), Value(((num(y_66072) - (r_66073 * 0.1)) + ((std::sin((a2_66099 - 0.42)) * w_66100) * 1.2))), add(x_66071, Value(((std::cos(a2_66099) * w_66100) * 1.5))), Value(((num(y_66072) - (r_66073 * 0.1)) + ((std::sin(a2_66099) * w_66100) * 1.5)))}; invoke(t145326, NM(212), SITE(98338), t145327, uint32_t(4)); }); });
(void)({ const Value t145328 = c2_66066; ({ const Value t145329[] = {add(x_66071, Value(((std::cos((a2_66099 + 0.42)) * w_66100) * 1.2))), Value(((num(y_66072) - (r_66073 * 0.1)) + ((std::sin((a2_66099 + 0.42)) * w_66100) * 1.2))), x_66071, Value((num(y_66072) - (r_66073 * 0.1)))}; invoke(t145328, NM(212), SITE(98339), t145329, uint32_t(4)); }); });
(void)({ const Value t145331 = f10694(({ Value t145330 = listed({listed({Value(255.0), Value(196.0), Value(92.0)}), listed({Value(250.0), Value(112.0), Value(120.0)}), listed({Value(206.0), Value(62.0), Value(128.0)})}); element(t145330, (j_66097 - 1.0)); }), 0.92, K_66062, i_66063, L3_66070, d_66069); set(c2_66066, NM(25), t145331, SITE(98340)); t145331; });
(void)({ const Value t145332 = c2_66066; invoke(t145332, NM(161), SITE(98341), nullptr, uint32_t(0)); });
}
} }
} }
} else {
if ((k_66081 == 3.0)) {
{ double e_66101 = 0.0;
for (; (e_66101 < 9.0); (e_66101 = (e_66101 + 1.0))) {
{
(void)({ const Value t145334 = c2_66066; invoke(t145334, NM(159), SITE(98342), nullptr, uint32_t(0)); });
double b_66102 = ({ double t145335 = (num(y_66072) - (r_66073 * 0.8)); (t145335 + ((e_66101 * r_66073) * 0.2)); });
(void)({ const Value t145336 = c2_66066; ({ const Value t145337[] = {Value((num(x_66071) - r_66073)), add(y_66072, Value(r_66073))}; invoke(t145336, NM(166), SITE(98343), t145337, uint32_t(2)); }); });
{ double q2_66103 = 0.0;
for (; (q2_66103 <= 16.0); (q2_66103 = (q2_66103 + 1.0))) {
{
double v_66104 = (((q2_66103 / 16.0) * 2.0) - 1.0);
(void)({ const Value t145339 = c2_66066; ({ const Value t145340[] = {add(x_66071, Value((v_66104 * r_66073))), Value(((b_66102 + (r_66073 * ({ double t145343 = (0.06 * std::sin(({ double t145341 = ((v_66104 * 5.0) + (num(t_66082) * 0.8)); (t145341 + (e_66101 * 1.3)); }))); (t145343 + (0.03 * std::sin(({ double t145342 = ((v_66104 * 11.0) - (num(t_66082) * 0.6)); (t145342 + e_66101); })))); }))) + (((v_66104 * v_66104) * r_66073) * 0.08)))}; invoke(t145339, NM(165), SITE(98344), t145340, uint32_t(2)); }); });
}
} }
(void)({ const Value t145344 = c2_66066; ({ const Value t145345[] = {add(x_66071, Value(r_66073)), add(y_66072, Value(r_66073))}; invoke(t145344, NM(165), SITE(98345), t145345, uint32_t(2)); }); });
(void)({ const Value t145346 = c2_66066; invoke(t145346, NM(164), SITE(98346), nullptr, uint32_t(0)); });
(void)({ const Value t145349 = f10694(({ const Value t145347 = K_66062; ({ const Value t145348[] = {listed({Value(140.0), Value(226.0), Value(232.0)}), listed({Value(8.0), Value(52.0), Value(110.0)}), Value((e_66101 / 9.0))}; invoke(t145347, NM(234), SITE(98347), t145348, uint32_t(3)); }); }), 0.62, K_66062, i_66063, L3_66070, d_66069); set(c2_66066, NM(25), t145349, SITE(98348)); t145349; });
(void)({ const Value t145350 = c2_66066; invoke(t145350, NM(161), SITE(98349), nullptr, uint32_t(0)); });
}
} }
} else {
if ((k_66081 == 4.0)) {
{
(void)({ const double t145351 = Jmax(1.2, (r_66073 * 0.02)); set(c2_66066, NM(162), Value(t145351), SITE(98350)); t145351; });
{ double e_66105 = 0.0;
for (; (e_66105 < 12.0); (e_66105 = (e_66105 + 1.0))) {
{
double v_66106 = (Jmod(({ double t145353 = e_66105; (t145353 + (num(t_66082) * 0.12)); }), 12.0) / 12.0); double a2_66107 = std::cos((v_66106 * M_PI));
(void)({ const Value t145354 = c2_66066; invoke(t145354, NM(159), SITE(98351), nullptr, uint32_t(0)); });
(void)({ const Value t145355 = c2_66066; ({ const Value t145356[] = {x_66071, y_66072, Value((std::fabs(a2_66107) * r_66073)), Value(r_66073), Value(0.0), Value(((a2_66107 > 0.0) ? ((-M_PI) / 2.0) : (M_PI / 2.0))), Value(((a2_66107 > 0.0) ? (M_PI / 2.0) : (M_PI * 1.5)))}; invoke(t145355, NM(160), SITE(98352), t145356, uint32_t(7)); }); });
(void)({ const Value t145358 = f10694(({ const Value t145357[] = {K_66062, Value(Jmod(e_66105, 7.0)), Value(18.0)}; call(G.hue2_1976, undefined, t145357, uint32_t(3)); }), 0.95, K_66062, i_66063, L3_66070, d_66069); set(c2_66066, NM(158), t145358, SITE(98353)); t145358; });
(void)({ const Value t145359 = c2_66066; invoke(t145359, NM(163), SITE(98354), nullptr, uint32_t(0)); });
}
} }
{ double e_66108 = (-4.0);
for (; (e_66108 <= 4.0); (e_66108 = (e_66108 + 1.0))) {
{
double q2_66109 = (std::sqrt((1.0 - Jpow((e_66108 / 5.0), 2.0))) * r_66073);
(void)({ const Value t145361 = c2_66066; invoke(t145361, NM(159), SITE(98355), nullptr, uint32_t(0)); });
(void)({ const Value t145362 = c2_66066; ({ const Value t145363[] = {Value((num(x_66071) - q2_66109)), Value((num(y_66072) - ((e_66108 / 5.0) * r_66073)))}; invoke(t145362, NM(166), SITE(98356), t145363, uint32_t(2)); }); });
(void)({ const Value t145364 = c2_66066; ({ const Value t145365[] = {add(x_66071, Value(q2_66109)), Value((num(y_66072) - ((e_66108 / 5.0) * r_66073)))}; invoke(t145364, NM(165), SITE(98357), t145365, uint32_t(2)); }); });
(void)({ const Value t145366 = f10694(listed({Value(96.0), Value(200.0), Value(255.0)}), 0.8, K_66062, i_66063, L3_66070, d_66069); set(c2_66066, NM(158), t145366, SITE(98358)); t145366; });
(void)({ const Value t145367 = c2_66066; invoke(t145367, NM(163), SITE(98359), nullptr, uint32_t(0)); });
}
} }
}
} else {
{ double e_66110 = 0.0;
for (; (e_66110 < 60.0); (e_66110 = (e_66110 + 1.0))) {
{
Value q2_66111 = f58(t_66082, 0.05, e_66110, Value(60.0), undefined); Value X_66112 = ({ Value t145370 = add(x_66071, Value((((num(({ const Value t145369[] = {Value(e_66110), Value(8.0)}; call(G.hash_226, undefined, t145369, uint32_t(2)); })) * 2.0) - 1.0) * r_66073))); add(t145370, Value((9.0 * std::sin(num(add(t_66082, Value(e_66110))))))); }); double Y_66113 = ({ double t145371 = (num(y_66072) - r_66073); (t145371 + ((num(q2_66111) * 2.0) * r_66073)); }); double w_66114 = (r_66073 * (0.05 + (0.06 * num(({ const Value t145372[] = {Value(e_66110), Value(9.0)}; call(G.hash_226, undefined, t145372, uint32_t(2)); })))));
(void)({ const Value t145373 = c2_66066; invoke(t145373, NM(31), SITE(98360), nullptr, uint32_t(0)); });
(void)({ const Value t145374 = c2_66066; ({ const Value t145375[] = {X_66112, Value(Y_66113)}; invoke(t145374, NM(180), SITE(98361), t145375, uint32_t(2)); }); });
(void)({ const Value t145376 = c2_66066; ({ const Value t145377[] = {Value(({ double t145378 = (num(t_66082) * 0.5); (t145378 + e_66110); }))}; invoke(t145376, NM(556), SITE(98362), t145377, uint32_t(1)); }); });
(void)({ const Value t145379 = c2_66066; invoke(t145379, NM(159), SITE(98363), nullptr, uint32_t(0)); });
(void)({ const Value t145380 = c2_66066; ({ const Value t145381[] = {Value(0.0), Value(0.0), Value(w_66114), Value((w_66114 * 0.5)), Value(0.0), Value(0.0), Value(G.TAU7_392)}; invoke(t145380, NM(160), SITE(98364), t145381, uint32_t(7)); }); });
(void)({ const Value t145385 = ({ Value t145384 = ({ Value t145382 = listed({listed({Value(232.0), Value(140.0), Value(44.0)}), listed({Value(214.0), Value(78.0), Value(40.0)}), listed({Value(246.0), Value(196.0), Value(70.0)}), listed({Value(158.0), Value(52.0), Value(40.0)})}); element(t145382, double(i32(e_66110) & i32(3.0))); }); f10694(t145384, (0.95 * ({ double t145383 = (num(q2_66111) * 6.0); Jmin(Jmin(1.0, t145383), ((1.0 - num(q2_66111)) * 6.0)); })), K_66062, i_66063, L3_66070, d_66069); }); set(c2_66066, NM(25), t145385, SITE(98365)); t145385; });
(void)({ const Value t145386 = c2_66066; invoke(t145386, NM(161), SITE(98366), nullptr, uint32_t(0)); });
(void)({ const Value t145387 = c2_66066; invoke(t145387, NM(38), SITE(98367), nullptr, uint32_t(0)); });
}
} }
}
}
}
}
}
return undefined;
}
// at14 68756
Value f10707(double a2_66186, double b_66187, Value u_66188, double vx_66178, double vy_66179) { Globals& G = *now_; 
return listed({({ const Value t145750[] = {Value(a2_66186), Value(vx_66178), u_66188}; call(G.mix3_223, undefined, t145750, uint32_t(3)); }), ({ const Value t145751[] = {Value(b_66187), Value(vy_66179), u_66188}; call(G.mix3_223, undefined, t145751, uint32_t(3)); })});
}
// h4 69807
Value f10772(double n4_66548, Value s2_66543) { Globals& G = *now_; 
return ({ const Value t146381[] = {s2_66543, Value(n4_66548)}; call(G.hash_226, undefined, t146381, uint32_t(2)); });
}
// show 69968
Value w10822(const Call& c) { (void)c;     Value K_66695 = c[0]; Value a2_66696 = c[1]; Value f3_66697 = c[2]; 
if (less(a2_66696, Value(0.01), 0)) {
return undefined;
}
const Value t146571 = K_66695; needObject(t146571); Value c2_66698 = get(t146571, NM(128), SITE(98963)); Value o_66699 = get(c2_66698, NM(45), SITE(98964));
(void)({ const double t146572 = (num(o_66699) * num(a2_66696)); set(c2_66698, NM(45), Value(t146572), SITE(98965)); t146572; });
(void)call(f3_66697, undefined, nullptr, uint32_t(0));
(void)({ const Value t146573 = o_66699; set(c2_66698, NM(45), t146573, SITE(98966)); t146573; });
return undefined;
}
// each 70369
Value w10870(const Call& c) { (void)c;   const Value K_66918 = c.fn->held_()[0];  Value j_66921 = c[0]; 
return made(SHAPE(1727), {Value(((std::sin(({ double t146908 = (num(get(K_66918, NM(123), SITE(99150))) * 1.4); (t146908 + (num(j_66921) * 2.1)); })) > 0.3) ? 0.8 : 0.0))});
}
// flamingos 70439
Value w10889(const Call& c) { Globals& G = *now_; (void)c;     Value K_66991 = c[0]; Value q2_66992 = c[1]; Value T4_66993 = c[2]; 
const Value t147022 = K_66991; needObject(t147022); Value c2_66994 = get(t147022, NM(128), SITE(99230)); Value L3_66995 = get(t147022, NM(171), SITE(99231)); Value e_66996 = Value(array());
{ double j_66998 = 0.0;
for (; (j_66998 <= 24.0); (j_66998 = (j_66998 + 1.0))) {
{
double a2_66999 = ({ double t147024 = (j_66998 / 24.0); (t147024 * G.TAU37_2148); }); Value X_67000 = ({ Value t147026 = get(q2_66992, NM(77), SITE(99232)); add(t147026, Value((std::cos(a2_66999) * ({ double t147025 = (21.0 + (3.0 * std::sin(num(add(Value((a2_66999 * 3.0)), get(q2_66992, NM(110), SITE(99233))))))); (t147025 + (2.0 * std::sin(((a2_66999 * 5.0) + (num(get(q2_66992, NM(110), SITE(99234))) * 2.0))))); })))); }); Value z_67001 = ({ Value t147027 = add(get(q2_66992, NM(108), SITE(99235)), Value(1.6)); add(t147027, Value((std::sin(a2_66999) * (4.2 + (0.7 * std::sin(num(add(Value((a2_66999 * 4.0)), get(q2_66992, NM(110), SITE(99236)))))))))); });
(void)({ const Value t147028 = e_66996; ({ const Value t147029[] = {listed({({ const Value t147030 = K_66991; ({ const Value t147031[] = {X_67000, z_67001}; invoke(t147030, NM(296), SITE(99237), t147031, uint32_t(2)); }); }), ({ const Value t147032 = K_66991; ({ const Value t147033[] = {({ const Value t147034 = get(K_66991, NM(78), SITE(99238)); ({ const Value t147035[] = {X_67000, z_67001}; invoke(t147034, NM(53), SITE(99239), t147035, uint32_t(2)); }); }), z_67001}; invoke(t147032, NM(297), SITE(99240), t147033, uint32_t(2)); }); })})}; invoke(t147028, NM(2), SITE(99241), t147029, uint32_t(1)); }); });
}
} }

(void)f10890(({ const Value t147036 = K_66991; ({ const Value t147037[] = {({ const Value t147038 = K_66991; ({ const Value t147039[] = {({ const Value t147040 = K_66991; ({ const Value t147041[] = {get(L3_66995, NM(13), SITE(99242)), get(L3_66995, NM(274), SITE(99243)), Value(0.7)}; invoke(t147040, NM(234), SITE(99244), t147041, uint32_t(3)); }); }), get(L3_66995, NM(78), SITE(99245)), Value(0.3)}; invoke(t147038, NM(234), SITE(99246), t147039, uint32_t(3)); }); }), Value(0.9)}; invoke(t147036, NM(233), SITE(99247), t147037, uint32_t(2)); }); }), c2_66994, e_66996);
(void)({ Value t147043 = ({ const Value t147042[] = {T4_66993, Value(1.0), Value(9.0), Value(18.0)}; call(G.some_2162, undefined, t147042, uint32_t(4)); }); f2609(K_66991, q2_66992, T4_66993, TX(799), t147043, 30.0, made(SHAPE(1721), {Value(1.0), Value(0.1)})); });
return undefined;
}
// baobab 70948
Value w10954(const Call& c) { Globals& G = *now_; (void)c;     Value K_67351 = c[0]; Value i_67352 = c[1]; Value T4_67353 = c[2]; 
if (!truthy(({ const Value t148112[] = {K_67351, i_67352, Value((-14.0)), Value(14.0)}; call(G.wide2_2182, undefined, t148112, uint32_t(4)); }))) {
return undefined;
}
Value P14_67354 = ({ const Value t148113[] = {K_67351, i_67352, T4_67353}; call(G.at5_2181, undefined, t148113, uint32_t(3)); }); double h4_67355 = (11.0 + (4.0 * num(({ const Value t148114 = T4_67353; ({ const Value t148115[] = {Value(1.0)}; invoke(t148114, NM(126), SITE(99920), t148115, uint32_t(1)); }); })))); double w_67356 = (2.1 + (0.8 * num(({ const Value t148116 = T4_67353; ({ const Value t148117[] = {Value(2.0)}; invoke(t148116, NM(126), SITE(99921), t148117, uint32_t(1)); }); })))); Value bark2_67357 = ({ const Value t148118 = T4_67353; ({ const Value t148119[] = {listed({Value(164.0), Value(132.0), Value(114.0)})}; invoke(t148118, NM(240), SITE(99922), t148119, uint32_t(1)); }); }); Value ends4_67359 = Value(array());
(void)({ Value t148121; t148121 = ({ const Value t148122 = T4_67353; const Value t148123 = get(t148122, NM(315), SITE(99923)); if (t148123.none()) goto L148120; ({ const Value t148124[] = {({ const Value t148125 = P14_67354; ({ const Value t148126[] = {Value(0.0)}; invoke(t148125, NM(83), SITE(99924), t148126, uint32_t(1)); }); }), ({ const Value t148127 = P14_67354; ({ const Value t148128[] = {Value(0.0)}; invoke(t148127, NM(241), SITE(99925), t148128, uint32_t(1)); }); }), Value(4.0)}; call(t148123, t148122, t148124, uint32_t(3)); }); }); L148120: t148121; });
for (Walk t148129(listed({Value((-1.05)), Value((-0.55)), Value((-0.12)), Value(0.34), Value(0.8), Value(1.15)})); t148129.next();) { Value a2_67370 = t148129.now();
(void)f10955(((num(a2_67370) * w_67356) * 0.62), (h4_67355 * 0.56), a2_67370, ((h4_67355 * 0.24) * (1.1 - (0.3 * std::fabs(num(a2_67370))))), 0.62, 2.0, P14_67354, bark2_67357, T4_67353, ends4_67359);
}
(void)({ const Value t148130 = P14_67354; ({ const Value t148131[] = {listed({listed({Value(((-w_67356) * 1.3)), Value(0.0)}), listed({Value((-w_67356)), Value((h4_67355 * 0.06))}), listed({Value(((-w_67356) * 0.92)), Value((h4_67355 * 0.2))}), listed({Value(((-w_67356) * 0.98)), Value((h4_67355 * 0.36))}), listed({Value(((-w_67356) * 0.8)), Value((h4_67355 * 0.5))}), listed({Value(((-w_67356) * 0.5)), Value((h4_67355 * 0.6))}), listed({Value(((-w_67356) * 0.16)), Value((h4_67355 * 0.57))}), listed({Value((w_67356 * 0.2)), Value((h4_67355 * 0.61))}), listed({Value((w_67356 * 0.58)), Value((h4_67355 * 0.57))}), listed({Value((w_67356 * 0.84)), Value((h4_67355 * 0.48))}), listed({Value((w_67356 * 1.02)), Value((h4_67355 * 0.33))}), listed({Value((w_67356 * 0.94)), Value((h4_67355 * 0.16))}), listed({Value((w_67356 * 1.04)), Value((h4_67355 * 0.05))}), listed({Value((w_67356 * 1.36)), Value(0.0)})}), bark2_67357}; invoke(t148130, NM(245), SITE(99926), t148131, uint32_t(2)); }); });
(void)({ const Value t148132 = P14_67354; ({ const Value t148133[] = {listed({listed({Value((w_67356 * 0.3)), Value(0.0)}), listed({Value((w_67356 * 0.42)), Value((h4_67355 * 0.3))}), listed({Value((w_67356 * 0.34)), Value((h4_67355 * 0.59))}), listed({Value((w_67356 * 0.58)), Value((h4_67355 * 0.57))}), listed({Value((w_67356 * 0.84)), Value((h4_67355 * 0.48))}), listed({Value((w_67356 * 1.02)), Value((h4_67355 * 0.33))}), listed({Value((w_67356 * 0.94)), Value((h4_67355 * 0.16))}), listed({Value((w_67356 * 1.04)), Value((h4_67355 * 0.05))}), listed({Value((w_67356 * 1.36)), Value(0.0)})}), ({ const Value t148134 = K_67351; ({ const Value t148135[] = {G.BLACK9_2151, Value(0.14)}; invoke(t148134, NM(233), SITE(99927), t148135, uint32_t(2)); }); }), Value(false)}; invoke(t148132, NM(245), SITE(99928), t148133, uint32_t(3)); }); });
if (less(get(P14_67354, NM(235), SITE(99929)), Value(3.0), 1)) {
(void)({ const Value t148136 = P14_67354; ({ const Value t148137[] = {({ const Value t148138 = listed({Value((-0.7)), Value((-0.35)), Value(0.05), Value(0.5)}); ({ const Value t148139[] = {Value(function(w10956, "", 1, {Value(w_67356), Value(h4_67355)}, 2))}; invoke(t148138, NM(16), SITE(99930), t148139, uint32_t(1)); }); }), ({ const Value t148140 = K_67351; ({ const Value t148141[] = {G.BLACK9_2151, Value(0.2)}; invoke(t148140, NM(233), SITE(99931), t148141, uint32_t(2)); }); }), Value(0.8)}; invoke(t148136, NM(246), SITE(99932), t148137, uint32_t(3)); }); });
}
Value g_67360 = ({ const Value t148142[] = {K_67351}; call(G.green_2191, undefined, t148142, uint32_t(1)); });
if (less(g_67360, Value(0.15), 1)) {
{
for (Walk t148143(ends4_67359); t148143.next();) { const Value t148144 = listOf(t148143.now()); Value a2_67372 = element(t148144, 0.0); Value b_67373 = element(t148144, 1.0);
if (less(b_67373, Value((h4_67355 * 0.74)), 1)) {
{
(void)({ const Value t148145 = P14_67354; ({ const Value t148146[] = {listed({listed({Value((num(a2_67372) - 1.1)), b_67373}), listed({Value((num(a2_67372) - 0.7)), add(b_67373, Value(0.7))}), listed({a2_67372, add(b_67373, Value(0.9))}), listed({add(a2_67372, Value(0.8)), add(b_67373, Value(0.6))}), listed({add(a2_67372, Value(1.1)), b_67373}), listed({a2_67372, Value((num(b_67373) - 0.3))})}), ({ const Value t148147 = T4_67353; ({ const Value t148148[] = {listed({Value(117.0), Value(135.0), Value(87.0)}), Value((0.9 * num(g_67360)))}; invoke(t148147, NM(240), SITE(99933), t148148, uint32_t(2)); }); }), Value(false)}; invoke(t148145, NM(245), SITE(99934), t148146, uint32_t(3)); }); });
}
}
}
}
}
(void)({ const Value t148149 = K_67351; ({ const Value t148150[] = {Value((num(get(i_67352, NM(77), SITE(99935))) - 3.4)), Value((num(get(i_67352, NM(108), SITE(99936))) - 1.0)), ({ Obj* t148151 = object(3); copyInto(t148151, ({ const Value t148152 = K_67351; ({ const Value t148153[] = {Value(Jmod(num(get(i_67352, NM(106), SITE(99937))), 97.0))}; invoke(t148152, NM(353), SITE(99938), t148153, uint32_t(1)); }); })); t148151->put(NM(113), TX(866)); t148151->put(NM(538), TX(1976)); Value{t148151}; })}; invoke(t148149, NM(125), SITE(99939), t148150, uint32_t(3)); }); });
(void)({ const Value t148154 = K_67351; ({ const Value t148155[] = {Value((num(get(i_67352, NM(77), SITE(99940))) - 4.6)), Value((num(get(i_67352, NM(108), SITE(99941))) - 1.0)), ({ Obj* t148156 = object(4); copyInto(t148156, ({ const Value t148157 = K_67351; ({ const Value t148158[] = {Value(Jmod(num(get(i_67352, NM(106), SITE(99942))), 91.0))}; invoke(t148157, NM(353), SITE(99943), t148158, uint32_t(1)); }); })); t148156->put(NM(113), TX(866)); t148156->put(NM(538), TX(1976)); t148156->put(NM(114), Value(1.0)); Value{t148156}; })}; invoke(t148154, NM(125), SITE(99944), t148155, uint32_t(3)); }); });
return undefined;
}
// domes 71158
Value w10981(const Call& c) { Globals& G = *now_; (void)c;     Value K_67485 = c[0]; Value i_67486 = c[1]; Value T4_67487 = c[2]; 
Value P14_67488 = ({ const Value t148595[] = {K_67485, i_67486, T4_67487}; call(G.at5_2181, undefined, t148595, uint32_t(3)); }); double n3_67489 = (3.0 + double(i32((num(({ const Value t148596 = T4_67487; ({ const Value t148597[] = {Value(1.0)}; invoke(t148596, NM(126), SITE(100259), t148597, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); double k_67490 = 1.5;
{ double e_67491 = 0.0;
for (; (e_67491 < n3_67489); (e_67491 = (e_67491 + 1.0))) {
{
double x_67492 = ({ double t148601 = ((e_67491 - (n3_67489 / 2.0)) * 34.0); (t148601 + (10.0 * num(({ const Value t148599 = T4_67487; ({ const Value t148600[] = {Value((e_67491 + 4.0))}; invoke(t148599, NM(126), SITE(100260), t148600, uint32_t(1)); }); })))); }); double R3_67493 = ((6.0 + (5.0 * num(({ const Value t148602 = T4_67487; ({ const Value t148603[] = {Value((e_67491 + 9.0))}; invoke(t148602, NM(126), SITE(100261), t148603, uint32_t(1)); }); })))) * k_67490); Value l_67494 = Value(array());
{ double q2_67495 = 0.0;
for (; (q2_67495 <= 10.0); (q2_67495 = (q2_67495 + 1.0))) {
{
double a2_67496 = (M_PI * (1.0 - (q2_67495 / 10.0)));
(void)({ const Value t148605 = l_67494; ({ const Value t148606[] = {listed({Value((x_67492 + (std::cos(a2_67496) * R3_67493))), Value(((R3_67493 * 0.7) + (std::sin(a2_67496) * R3_67493)))})}; invoke(t148605, NM(2), SITE(100262), t148606, uint32_t(1)); }); });
}
} }
(void)({ const Value t148607 = P14_67488; ({ const Value t148608[] = {Value((x_67492 - (R3_67493 * 0.96))), Value((-4.0)), Value((R3_67493 * 1.92)), Value(((R3_67493 * 0.7) + 4.0)), ({ const Value t148609 = T4_67487; ({ const Value t148610[] = {listed({Value(204.0), Value(202.0), Value(194.0)})}; invoke(t148609, NM(240), SITE(100263), t148610, uint32_t(1)); }); }), Value(false)}; invoke(t148607, NM(82), SITE(100264), t148608, uint32_t(6)); }); });
(void)({ const Value t148611 = P14_67488; ({ const Value t148612[] = {l_67494, ({ const Value t148613 = T4_67487; ({ const Value t148614[] = {listed({Value(232.0), Value(232.0), Value(226.0)})}; invoke(t148613, NM(240), SITE(100265), t148614, uint32_t(1)); }); }), Value(false)}; invoke(t148611, NM(245), SITE(100266), t148612, uint32_t(3)); }); });
(void)({ const Value t148615 = P14_67488; ({ const Value t148616[] = {({ Arr* t148617 = array(4); t148617->push(listed({Value((x_67492 + (R3_67493 * 0.3))), Value((-4.0))})); t148617->push(listed({Value((x_67492 + (R3_67493 * 0.3))), Value((R3_67493 * 0.7))})); spread(t148617, ({ const Value t148618 = l_67494; ({ const Value t148619[] = {Value(function(w10982, "", 1, {Value(x_67492), Value(R3_67493)}, 2))}; invoke(t148618, NM(52), SITE(100267), t148619, uint32_t(1)); }); })); t148617->push(listed({Value((x_67492 + (R3_67493 * 0.96))), Value((-4.0))})); Value{t148617}; }), ({ const Value t148620[] = {K_67485}; call(G.SKIRT_2178, undefined, t148620, uint32_t(1)); }), Value(false)}; invoke(t148615, NM(245), SITE(100268), t148616, uint32_t(3)); }); });
(void)({ const Value t148621 = P14_67488; ({ const Value t148622[] = {listed({listed({listed({Value(x_67492), Value((R3_67493 * 0.75))}), listed({Value(x_67492), Value((R3_67493 * 1.7))})})}), ({ const Value t148623[] = {K_67485}; call(G.SKIRT_2178, undefined, t148623, uint32_t(1)); }), Value(0.8)}; invoke(t148621, NM(246), SITE(100269), t148622, uint32_t(3)); }); });
(void)({ const Value t148624[] = {K_67485, ({ const Value t148625 = get(K_67485, NM(171), SITE(100270)); ({ const Value t148626[] = {({ const Value t148627 = T4_67487; ({ const Value t148628[] = {Value((e_67491 + 30.0))}; invoke(t148627, NM(126), SITE(100271), t148628, uint32_t(1)); }); }), Value((-2.0)), Value((-4.0)), Value(1.5)}; invoke(t148625, NM(101), SITE(100272), t148626, uint32_t(4)); }); }), Value(function(w10983, "", 0, {P14_67488, Value(x_67492), Value(R3_67493), K_67485}, 2))}; call(G.show_2146, undefined, t148624, uint32_t(3)); });
}
} }
return undefined;
}
// up6 72136
Value f11055(Value K2_67902, Value X_67903, Value z_67904, Value go4_67905) { 
const Value t149901 = K2_67902; needObject(t149901); Value c2_67906 = get(t149901, NM(128), SITE(101160)); double d_67907 = (less(z_67904, Value(52.0), 0) ? 0.0 : Jmin(0.0, ({ Value t149910 = ({ const Value t149902 = K2_67902; ({ const Value t149903[] = {({ const Value t149904 = get(K2_67902, NM(119), SITE(101161)); ({ const Value t149905[] = {X_67903}; invoke(t149904, NM(40), SITE(101162), t149905, uint32_t(1)); }); }), z_67904}; invoke(t149902, NM(297), SITE(101163), t149903, uint32_t(2)); }); }); (num(t149910) - num(({ const Value t149906 = K2_67902; ({ const Value t149907[] = {({ const Value t149908 = get(K2_67902, NM(78), SITE(101164)); ({ const Value t149909[] = {X_67903, z_67904}; invoke(t149908, NM(53), SITE(101165), t149909, uint32_t(2)); }); }), z_67904}; invoke(t149906, NM(297), SITE(101166), t149907, uint32_t(2)); }); }))); })));
if ((d_67907 > (-1.0))) {
return call(go4_67905, undefined, nullptr, uint32_t(0));
}
(void)({ const Value t149911 = c2_67906; invoke(t149911, NM(31), SITE(101167), nullptr, uint32_t(0)); });
(void)({ const Value t149912 = c2_67906; ({ const Value t149913[] = {Value(0.0), Value(d_67907)}; invoke(t149912, NM(180), SITE(101168), t149913, uint32_t(2)); }); });
(void)call(go4_67905, undefined, nullptr, uint32_t(0));
(void)({ const Value t149914 = c2_67906; invoke(t149914, NM(38), SITE(101169), nullptr, uint32_t(0)); });
return undefined;
}
// fish 72529
Value w11110(const Call& c) { Globals& G = *now_; (void)c;     Value S37_68070 = c[0]; 
const Value t150402 = S37_68070; needObject(t150402); Value P14_68071 = get(t150402, NM(633), SITE(101444)); Value mat5_68072 = get(t150402, NM(240), SITE(101445)); Value K_68073 = get(t150402, NM(988), SITE(101446));
(void)({ const Value t150403[] = {S37_68070, Value(0.0), Value(3.8), Value(2.1), listed({Value(70.0), Value(122.0), Value(150.0)})}; call(G.tarp_6263, undefined, t150403, uint32_t(5)); });
(void)({ const Value t150404[] = {S37_68070, Value(0.0), Value(3.4), Value(0.7)}; call(G.board5_2209, undefined, t150404, uint32_t(4)); });
(void)({ const Value t150405 = S37_68070; ({ const Value t150406[] = {Value(function(w11111, "", 0, {P14_68071, mat5_68072, S37_68070}, 2))}; invoke(t150405, NM(1034), SITE(101447), t150406, uint32_t(1)); }); });
(void)({ const Value t150407[] = {S37_68070, Value(0.3)}; call(G.seller_2218, undefined, t150407, uint32_t(2)); });
(void)({ const Value t150408[] = {S37_68070, listed({Value((-2.3)), Value(2.1)})}; call(G.buyers_2219, undefined, t150408, uint32_t(2)); });
(void)({ const Value t150409 = S37_68070; ({ const Value t150410[] = {Value(0.0), Value(1.95)}; invoke(t150409, NM(1548), SITE(101448), t150410, uint32_t(2)); }); });
(void)get(K_68073, NM(120), SITE(101449));
return undefined;
}
// fruits 72624
Value w11122(const Call& c) { Globals& G = *now_; (void)c;     Value S37_68108 = c[0]; 
const Value t150539 = S37_68108; needObject(t150539); Value P14_68109 = get(t150539, NM(633), SITE(101518)); Value mat5_68110 = get(t150539, NM(240), SITE(101519)); Value r_68111 = get(t150539, NM(126), SITE(101520));
if (less(({ const Value t150540[] = {Value(1.0)}; call(r_68111, undefined, t150540, uint32_t(1)); }), Value(0.6), 0)) {
(void)({ const Value t150541[] = {S37_68108, Value(0.0), Value(3.6), Value(2.05), (less(({ const Value t150544[] = {Value(2.0)}; call(r_68111, undefined, t150544, uint32_t(1)); }), Value(0.5), 0) ? listed({Value(198.0), Value(172.0), Value(118.0)}) : ({ const Value t150542 = S37_68108; ({ const Value t150543[] = {G.CLOTHS_2204, Value(2.0)}; invoke(t150542, NM(919), SITE(101521), t150543, uint32_t(2)); }); }))}; call(G.tarp_6263, undefined, t150541, uint32_t(5)); });
} else {
(void)({ const Value t150545[] = {S37_68108, Value(0.0), ({ const Value t150546 = S37_68108; ({ const Value t150547[] = {G.CLOTHS_2204, Value(2.0)}; invoke(t150546, NM(919), SITE(101522), t150547, uint32_t(2)); }); })}; call(G.sunshade_6264, undefined, t150545, uint32_t(3)); });
}
(void)({ const Value t150548[] = {S37_68108, Value(0.0), Value(3.2), Value(0.66)}; call(G.board5_2209, undefined, t150548, uint32_t(4)); });
(void)({ const Value t150549 = S37_68108; ({ const Value t150550[] = {Value(function(w11123, "", 0, {S37_68108, r_68111, P14_68109, mat5_68110}, 2))}; invoke(t150549, NM(1034), SITE(101523), t150550, uint32_t(1)); }); });
(void)({ const Value t150551[] = {S37_68108, Value(0.4)}; call(G.seller_2218, undefined, t150551, uint32_t(2)); });
(void)({ const Value t150552[] = {S37_68108, listed({Value(2.2)})}; call(G.buyers_2219, undefined, t150552, uint32_t(2)); });
return undefined;
}
// palm 73087
Value w11179(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t151092[] = {Value(8.0), ({ const Value t151093[] = {G.palm3_2257}; call(G.mid3_2266, undefined, t151093, uint32_t(1)); })}; call(G.set6_2249, undefined, t151092, uint32_t(2)); });
}
// netmenders 74967
Value w11288(const Call& c) { Globals& G = *now_; (void)c;     Value K_69344 = c[0]; Value q2_69345 = c[1]; Value T4_69346 = c[2]; 
Value P14_69347 = ({ const Value t153911[] = {K_69344, get(T4_69346, NM(7), SITE(103716)), get(T4_69346, NM(8), SITE(103717)), get(T4_69346, NM(235), SITE(103718)), get(T4_69346, NM(239), SITE(103719))}; call(G.pen5_2241, undefined, t153911, uint32_t(5)); });
(void)({ const Value t153912 = P14_69347; ({ const Value t153913[] = {listed({listed({Value((-1.6)), Value(0.1)}), listed({Value(0.0), Value(1.1), Value(1.8), Value(0.1)})}), ({ const Value t153914 = T4_69346; ({ const Value t153915[] = {listed({Value(92.0), Value(146.0), Value(150.0)})}; invoke(t153914, NM(161), SITE(103720), t153915, uint32_t(1)); }); })}; invoke(t153912, NM(481), SITE(103721), t153913, uint32_t(2)); }); });
if (less(get(T4_69346, NM(235), SITE(103722)), Value(3.0), 1)) {
{
Value l_69348 = Value(array());
{ double e_69352 = 1.0;
for (; (e_69352 < 14.0); (e_69352 = (e_69352 + 1.0))) {
{
double a2_69353 = ((-1.6) + (e_69352 * 0.243)); Value b_69354 = ({ const Value t153917[] = {Value((a2_69353 + 0.5)), Value((-1.6)), Value(1.8)}; call(G.clamp4_222, undefined, t153917, uint32_t(3)); }); Value d_69355 = ({ const Value t153918[] = {Value((a2_69353 - 0.5)), Value((-1.6)), Value(1.8)}; call(G.clamp4_222, undefined, t153918, uint32_t(3)); });
(void)({ const Value t153919 = l_69348; ({ const Value t153920[] = {listed({listed({Value(a2_69353), Value(0.1)}), listed({Value((num(add(Value(a2_69353), b_69354)) / 2.0)), Value(Jmin(f11289((num(add(Value(a2_69353), b_69354)) / 2.0)), 0.55))})}), listed({listed({Value(a2_69353), Value(0.1)}), listed({Value((num(add(Value(a2_69353), d_69355)) / 2.0)), Value(Jmin(f11289((num(add(Value(a2_69353), d_69355)) / 2.0)), 0.55))})})}; invoke(t153919, NM(2), SITE(103723), t153920, uint32_t(2)); }); });
}
} }
(void)({ const Value t153921 = P14_69347; ({ const Value t153922[] = {l_69348, ({ const Value t153923 = K_69344; ({ const Value t153924[] = {G.BLACK11_2233, Value(0.22)}; invoke(t153923, NM(233), SITE(103724), t153924, uint32_t(2)); }); }), Value(0.6)}; invoke(t153921, NM(246), SITE(103725), t153922, uint32_t(3)); }); });
}
}
for (Walk t153925(listed({Value((-2.2)), Value(2.3)})); t153925.next();) { Value a2_69356 = t153925.now();
(void)({ const Value t153926[] = {K_69344, add(get(q2_69345, NM(77), SITE(103726)), a2_69356), get(q2_69345, NM(108), SITE(103727)), ({ Value t153927 = get(q2_69345, NM(110), SITE(103728)); add(t153927, Value((less(a2_69356, Value(0.0), 1) ? 1.0 : 0.0))); }), made(SHAPE(4), {TX(866), Value((less(a2_69356, Value(0.0), 0) ? 1.0 : (-1.0)))})}; call(G.farmer_2285, undefined, t153926, uint32_t(5)); });
}
return undefined;
}
// function 76325
Value w11351(const Call& c) { (void)c;     Value a2_69745 = c[0]; 
return listed({a2_69745, Value(4.4)});
}
// r 76533
Value f11372(double e_69927, Value i_69907, Box* j_69915) { Globals& G = *now_; 
return ({ const Value t155643[] = {get(i_69907, NM(106), SITE(104749)), Value(((num(j_69915->v) * 9.0) + e_69927))}; call(G.hash_226, undefined, t155643, uint32_t(2)); });
}
// function 76577
Value w11377(const Call& c) { (void)c;   const double a2_69946 = num(c.fn->held_()[0]); const double w2_69947 = num(c.fn->held_()[1]); const double y2_69948 = num(c.fn->held_()[2]);  Value __69951 = c[0]; Value e_69952 = c[1]; 
return listed({Value(((a2_69946 - w2_69947) + ((num(e_69952) * w2_69947) / 12.0))), Value((y2_69948 - (truthy(double(i32(num(e_69952)) & i32(1.0))) ? 0.4 : 0.0)))});
}
// faded 78397
Value w11518(const Call& c) { (void)c;     Value K_70996 = c[0]; Value a2_70997 = c[1]; Value f3_70998 = c[2]; 
Value g_70999 = get(get(K_70996, NM(128), SITE(106576)), NM(45), SITE(106577));
(void)({ Value t158749 = get(K_70996, NM(128), SITE(106578)); ({ const double t158748 = (num(g_70999) * num(a2_70997)); set(t158749, NM(45), Value(t158748), SITE(106579)); t158748; }); });
(void)call(f3_70998, undefined, nullptr, uint32_t(0));
(void)({ const Value t158750 = g_70999; set(get(K_70996, NM(128), SITE(106580)), NM(45), t158750, SITE(106581)); t158750; });
return undefined;
}
// function 78485
Value w11531(const Call& c) { (void)c;   const Value c2_71071 = c.fn->held_()[0]; const Value T4_71066 = c.fn->held_()[1]; const Value K_71064 = c.fn->held_()[2]; const Value q2_71065 = c.fn->held_()[3];  const Value t158929 = listOf(c[0]); Value a2_71077 = element(t158929, 0.0); Value b_71078 = element(t158929, 1.0); Value k_71079 = element(t158929, 2.0); Value j_71080 = c[1]; 
(void)({ const Value t158930 = c2_71071; invoke(t158930, NM(31), SITE(106705), nullptr, uint32_t(0)); });
(void)({ const Value t158931 = c2_71071; ({ const Value t158932[] = {Value(0.0), Value(({ double t158933 = (-num(b_71078)); (t158933 * num(get(T4_71066, NM(235), SITE(106706)))); }))}; invoke(t158931, NM(180), SITE(106707), t158932, uint32_t(2)); }); });
(void)f11530(a2_71077, b_71078, k_71079, j_71080, K_71064, q2_71065);
(void)({ const Value t158934 = c2_71071; invoke(t158934, NM(38), SITE(106708), nullptr, uint32_t(0)); });
return undefined;
}
// roll2 78655
Value w11557(const Call& c) { Globals& G = *now_; (void)c;     Value sd_71211 = c[0]; Value k_71212 = c[1]; Value X_71213 = c[2]; Value z_71214 = c[3]; 
return Value(({ double t159269 = ({ double t159267 = (num(({ const Value t159265[] = {sd_71211, k_71212, Value((num(X_71213) / ((num(z_71214) * 0.42) + 230.0)))}; call(G.noise_227, undefined, t159265, uint32_t(3)); })) * 0.6); (t159267 + (num(({ const Value t159266[] = {sd_71211, add(k_71212, Value(40.0)), Value((num(X_71213) / ((num(z_71214) * 0.15) + 70.0)))}; call(G.noise_227, undefined, t159266, uint32_t(3)); })) * 0.28)); }); (t159269 + (num(({ const Value t159268[] = {sd_71211, add(k_71212, Value(80.0)), Value((num(X_71213) / ((num(z_71214) * 0.05) + 22.0)))}; call(G.noise_227, undefined, t159268, uint32_t(3)); })) * 0.12)); }));
}
// room3 80192
Value w11654(const Call& c) { (void)c;     Value K_71477 = c[0]; Value X_71478 = c[1]; Value w_71479 = c[2]; 
return ({ const Value t159814 = ({ const Value t159810 = K_71477; ({ const Value t159811[] = {X_71478, add(Value(9.0), w_71479)}; invoke(t159810, NM(305), SITE(107213), t159811, uint32_t(2)); }); }); !truthy(t159814) ? t159814 : Value(!truthy(({ const Value t159812 = get(K_71477, NM(197), SITE(107214)); ({ const Value t159813[] = {Value(function(w11655, "", 1, {X_71478, w_71479}, 2))}; invoke(t159812, NM(55), SITE(107215), t159813, uint32_t(1)); }); }))); });
}
// function 82159
Value w11797(const Call& c) { (void)c;     Value a2_72147 = c[0]; Value b_72148 = c[1]; 
return Value(({ Value t161264 = element(b_72148, 3.0); (num(t161264) - num(element(a2_72147, 3.0))); }));
}
// function 82927
Value w11861(const Call& c) { (void)c;   const Value K_72669 = c.fn->held_()[0]; const Value q2_72670 = c.fn->held_()[1];  Value X_72673 = c[0]; 
return ({ const Value t163060 = get(K_72669, NM(78), SITE(109078)); ({ const Value t163061[] = {X_72673, get(q2_72670, NM(108), SITE(109079))}; invoke(t163060, NM(53), SITE(109080), t163061, uint32_t(2)); }); });
}
// stonefort 84647
Value w11987(const Call& c) { Globals& G = *now_; (void)c;     Value K_73417 = c[0]; Value i_73418 = c[1]; Value T4_73419 = c[2]; 
Value P14_73420 = ({ const Value t165128[] = {K_73417, T4_73419}; call(G.P04_2543, undefined, t165128, uint32_t(2)); }); const Value t165129 = T4_73419; needObject(t165129); Value mat5_73421 = get(t165129, NM(240), SITE(110376)); Value r_73422 = get(t165129, NM(126), SITE(110377)); Value st4_73423 = ({ const Value t165130[] = {listed({Value(188.0), Value(178.0), Value(156.0)})}; call(mat5_73421, undefined, t165130, uint32_t(1)); }); Value dk_73424 = ({ const Value t165131[] = {listed({Value(150.0), Value(142.0), Value(124.0)})}; call(mat5_73421, undefined, t165131, uint32_t(1)); }); Value g_73425 = ({ const Value t165132[] = {listed({Value(126.0), Value(141.0), Value(94.0)})}; call(mat5_73421, undefined, t165132, uint32_t(1)); });
(void)({ const Value t165133 = P14_73420; ({ const Value t165134[] = {listed({listed({Value((-64.0)), Value((-1.2))}), listed({Value((-58.0)), Value(1.6)}), listed({Value(58.0), Value(1.6)}), listed({Value(64.0), Value((-1.2))})}), g_73425, Value(false)}; invoke(t165133, NM(245), SITE(110378), t165134, uint32_t(3)); }); });
(void)({ const Value t165135 = P14_73420; ({ const Value t165136[] = {listed({listed({Value((-46.0)), Value(0.6)}), listed({Value((-44.0)), Value(9.6)}), listed({Value(44.0), Value(9.6)}), listed({Value(46.0), Value(0.6)})}), dk_73424}; invoke(t165135, NM(245), SITE(110379), t165136, uint32_t(2)); }); });
for (Walk t165137(listed({Value((-1.0)), Value(1.0)})); t165137.next();) { Value d_73427 = t165137.now();
{
(void)({ const Value t165138 = P14_73420; ({ const Value t165139[] = {listed({listed({Value((num(d_73427) * 24.0)), Value(0.4)}), listed({Value((num(d_73427) * 27.0)), Value(10.0)}), listed({Value((num(d_73427) * 50.0)), Value(10.0)}), listed({Value((num(d_73427) * 55.0)), Value(0.4)})}), st4_73423}; invoke(t165138, NM(245), SITE(110380), t165139, uint32_t(2)); }); });
(void)({ const Value t165140 = P14_73420; ({ const Value t165141[] = {listed({listed({Value((num(d_73427) * 50.0)), Value(10.0)}), listed({Value((num(d_73427) * 55.0)), Value(0.4)}), listed({Value((num(d_73427) * 58.0)), Value(0.4)}), listed({Value((num(d_73427) * 53.0)), Value(10.0)})}), dk_73424}; invoke(t165140, NM(245), SITE(110381), t165141, uint32_t(2)); }); });
(void)({ const Value t165142 = P14_73420; ({ const Value t165143[] = {Value((less(d_73427, Value(0.0), 1) ? 27.0 : (-50.0))), Value(9.8), Value(23.0), Value(0.5), dk_73424}; invoke(t165142, NM(82), SITE(110382), t165143, uint32_t(5)); }); });
(void)({ const Value t165144 = P14_73420; ({ const Value t165145[] = {({ const Value t165146[] = {P14_73420, Value((num(d_73427) * 29.0)), Value((num(d_73427) * 48.0)), Value(5.0), Value(9.9), Value(11.0)}; call(G.rows__2583, undefined, t165146, uint32_t(6)); }), st4_73423, Value(Jmax(1.6, (1.8 * num(get(P14_73420, NM(235), SITE(110383))))))}; invoke(t165144, NM(246), SITE(110384), t165145, uint32_t(3)); }); });
double x_73428 = (num(d_73427) * 50.6);
(void)({ const Value t165147 = P14_73420; ({ const Value t165148[] = {Value((x_73428 - 1.5)), Value(9.4), Value(3.0), Value(3.6), st4_73423}; invoke(t165147, NM(82), SITE(110385), t165148, uint32_t(5)); }); });
(void)({ const Value t165149 = P14_73420; ({ const Value t165150[] = {Value((x_73428 - 0.3)), Value(11.0), Value(0.6), Value(0.9), ({ const Value t165151[] = {listed({Value(62.0), Value(58.0), Value(54.0)})}; call(mat5_73421, undefined, t165151, uint32_t(1)); }), Value(false)}; invoke(t165149, NM(82), SITE(110386), t165150, uint32_t(6)); }); });
(void)({ const Value t165152 = P14_73420; ({ const Value t165153[] = {listed({listed({Value((x_73428 - 1.8)), Value(13.0)}), listed({Value((x_73428 - 1.4)), Value(15.0), Value(x_73428), Value(15.2)}), listed({Value((x_73428 + 1.4)), Value(15.0), Value((x_73428 + 1.8)), Value(13.0)})}), st4_73423}; invoke(t165152, NM(481), SITE(110387), t165153, uint32_t(2)); }); });
(void)({ const Value t165154 = P14_73420; ({ const Value t165155[] = {Value(x_73428), Value(15.5), Value(0.35), st4_73423}; invoke(t165154, NM(231), SITE(110388), t165155, uint32_t(4)); }); });
}
}
(void)({ const Value t165156 = P14_73420; ({ const Value t165157[] = {({ const Value t165158[] = {P14_73420, Value((-21.0)), Value(21.0), Value(8.0), Value(9.6), Value(10.9)}; call(G.rows__2583, undefined, t165158, uint32_t(6)); }), dk_73424, Value(Jmax(1.6, (1.8 * num(get(P14_73420, NM(235), SITE(110389))))))}; invoke(t165156, NM(246), SITE(110390), t165157, uint32_t(3)); }); });
if (less(get(P14_73420, NM(235), SITE(110391)), Value(1.0), 1)) {
{ double e_73429 = 0.0;
for (; (e_73429 < 22.0); (e_73429 = (e_73429 + 1.0))) {
{
double x_73430 = ((num(({ const Value t165160[] = {Value(e_73429)}; call(r_73422, undefined, t165160, uint32_t(1)); })) - 0.5) * 96.0);
(void)({ const Value t165161 = P14_73420; ({ const Value t165162[] = {listed({listed({listed({Value(x_73430), Value((1.0 + (7.0 * num(({ const Value t165163[] = {Value((e_73429 + 30.0))}; call(r_73422, undefined, t165163, uint32_t(1)); })))))}), listed({Value((x_73430 + 2.4)), Value((1.0 + (7.0 * num(({ const Value t165164[] = {Value((e_73429 + 30.0))}; call(r_73422, undefined, t165164, uint32_t(1)); })))))})})}), ({ const Value t165165[] = {K_73417, Value(0.12)}; call(G.dark2_2545, undefined, t165165, uint32_t(2)); }), Value(0.9)}; invoke(t165161, NM(246), SITE(110392), t165162, uint32_t(3)); }); });
}
} }
}
(void)({ const Value t165166 = P14_73420; ({ const Value t165167[] = {Value((-3.0)), Value(0.4), Value(6.0), Value(5.4), ({ const Value t165168[] = {listed({Value(96.0), Value(84.0), Value(72.0)})}; call(mat5_73421, undefined, t165168, uint32_t(1)); })}; invoke(t165166, NM(82), SITE(110393), t165167, uint32_t(5)); }); });
(void)({ const Value t165169 = P14_73420; ({ const Value t165170[] = {listed({listed({Value((-3.6)), Value(5.8)}), listed({Value(0.0), Value(7.8)}), listed({Value(3.6), Value(5.8)})}), st4_73423}; invoke(t165169, NM(245), SITE(110394), t165170, uint32_t(2)); }); });
(void)({ const Value t165171 = P14_73420; ({ const Value t165172[] = {Value((-5.0)), Value(0.2), Value(10.0), Value(0.5), ({ const Value t165173[] = {listed({Value(140.0), Value(112.0), Value(84.0)})}; call(mat5_73421, undefined, t165173, uint32_t(1)); })}; invoke(t165171, NM(82), SITE(110395), t165172, uint32_t(5)); }); });
(void)({ const Value t165174 = P14_73420; ({ const Value t165175[] = {listed({listed({listed({Value(12.0), Value(9.6)}), listed({Value(12.0), Value(21.0)})})}), ({ const Value t165176[] = {listed({Value(222.0), Value(216.0), Value(200.0)})}; call(mat5_73421, undefined, t165176, uint32_t(1)); }), Value(1.5)}; invoke(t165174, NM(246), SITE(110396), t165175, uint32_t(3)); }); });
double s2_73426 = (0.3 * std::sin((num(get(K_73417, NM(123), SITE(110397))) * 2.2)));
(void)({ const Value t165177 = P14_73420; ({ const Value t165178[] = {listed({listed({Value(12.0), Value(20.8)}), listed({Value(15.0), Value((20.8 + s2_73426))}), listed({Value(18.0), Value((20.8 - (s2_73426 * 0.4)))}), listed({Value(18.0), Value((17.0 - (s2_73426 * 0.4)))}), listed({Value(15.0), Value((17.0 + s2_73426))}), listed({Value(12.0), Value(17.0)})}), ({ const Value t165179[] = {listed({Value(242.0), Value(238.0), Value(226.0)})}; call(mat5_73421, undefined, t165179, uint32_t(1)); })}; invoke(t165177, NM(245), SITE(110398), t165178, uint32_t(2)); }); });
(void)({ const Value t165180 = P14_73420; ({ const Value t165181[] = {listed({listed({listed({Value(12.3), Value(20.5)}), listed({Value(17.7), Value(17.2)})}), listed({listed({Value(12.3), Value(17.3)}), listed({Value(17.7), Value(20.5)})})}), ({ const Value t165182[] = {listed({Value(184.0), Value(60.0), Value(52.0)})}; call(mat5_73421, undefined, t165182, uint32_t(1)); }), Value(Jmax(1.0, (0.5 * num(get(P14_73420, NM(235), SITE(110399))))))}; invoke(t165180, NM(246), SITE(110400), t165181, uint32_t(3)); }); });
for (Walk t165183(listed({Value((-34.0)), Value((-30.0)), Value(33.0)})); t165183.next();) { Value x_73431 = t165183.now();
(void)({ const Value t165184 = P14_73420; ({ const Value t165185[] = {listed({listed({listed({x_73431, Value(10.6)}), listed({add(x_73431, Value(2.6)), Value(11.2)})})}), ({ const Value t165186[] = {listed({Value(74.0), Value(80.0), Value(78.0)})}; call(mat5_73421, undefined, t165186, uint32_t(1)); }), Value(Jmax(1.6, (0.6 * num(get(P14_73420, NM(235), SITE(110401))))))}; invoke(t165184, NM(246), SITE(110402), t165185, uint32_t(3)); }); });
}
(void)({ const Value t165187[] = {K_73417, P14_73420, listed({listed({Value((-3.4)), Value(4.6)}), listed({Value(3.4), Value(4.6)})}), G.WARM16_2536, Value(1.0), Value(3.0)}; call(G.lampRow_2292, undefined, t165187, uint32_t(6)); });
if (less(get(get(K_73417, NM(171), SITE(110403)), NM(203), SITE(110404)), Value(0.01), 1)) {
for (Walk t165188(listed({Value((-38.0)), Value(0.0), Value(38.0)})); t165188.next();) { Value x_73432 = t165188.now();
(void)({ const Value t165189[] = {K_73417, ({ const Value t165190 = P14_73420; ({ const Value t165191[] = {x_73432}; invoke(t165190, NM(83), SITE(110405), t165191, uint32_t(1)); }); }), ({ const Value t165192 = P14_73420; ({ const Value t165193[] = {Value(4.0)}; invoke(t165192, NM(241), SITE(110406), t165193, uint32_t(1)); }); }), Value((16.0 * num(get(P14_73420, NM(235), SITE(110407))))), listed({Value(255.0), Value(190.0), Value(120.0)}), Value((0.26 * num(get(get(K_73417, NM(171), SITE(110408)), NM(203), SITE(110409)))))}; call(G.glow2_2242, undefined, t165189, uint32_t(6)); });
}
}
if (truthy(({ const Value t165194[] = {K_73417}; call(G.day13_2548, undefined, t165194, uint32_t(1)); }))) {
{ double e_73433 = 0.0;
for (; (e_73433 < 5.0); (e_73433 = (e_73433 + 1.0))) {
(void)({ const Value t165196 = K_73417; ({ const Value t165197[] = {Value(({ double t165200 = (num(get(i_73418, NM(77), SITE(110410))) - 14.0); (t165200 + ({ double t165199 = (e_73433 * 6.0); (t165199 * num(({ const Value t165198[] = {Value((70.0 + e_73433))}; call(r_73422, undefined, t165198, uint32_t(1)); }))); })); })), Value(({ double t165201 = (num(get(i_73418, NM(108), SITE(110411))) - 3.0); (t165201 - e_73433); })), ({ Obj* t165202 = object(3); copyInto(t165202, ({ const Value t165203 = K_73417; ({ const Value t165204[] = {({ Value t165205 = get(i_73418, NM(106), SITE(110412)); add(t165205, Value(e_73433)); })}; invoke(t165203, NM(353), SITE(110413), t165204, uint32_t(1)); }); })); t165202->put(NM(114), Value((less(({ const Value t165206[] = {Value((80.0 + e_73433))}; call(r_73422, undefined, t165206, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))); t165202->put(NM(57), ((e_73433 == 2.0) ? TX(624) : ({ 0.0; undefined; }))); Value{t165202}; })}; invoke(t165196, NM(125), SITE(110414), t165197, uint32_t(3)); }); });
} }
}
return undefined;
}
// towngate 84680
Value w11988(const Call& c) { Globals& G = *now_; (void)c;     Value K_73434 = c[0]; Value i_73435 = c[1]; Value T4_73436 = c[2]; 
Value P14_73437 = ({ const Value t165207[] = {K_73434, i_73435, T4_73436}; call(G.PT3_2544, undefined, t165207, uint32_t(3)); }); Value mat5_73438 = ({ const Value t165208[] = {K_73434}; call(G.near6_2238, undefined, t165208, uint32_t(1)); }); Value st4_73439 = ({ const Value t165209[] = {listed({Value(206.0), Value(194.0), Value(166.0)})}; call(mat5_73438, undefined, t165209, uint32_t(1)); });
for (Walk t165210(listed({Value((-1.0)), Value(1.0)})); t165210.next();) { Value d_73440 = t165210.now();
{
(void)({ const Value t165211 = P14_73437; ({ const Value t165212[] = {Value((less(d_73440, Value(0.0), 1) ? 4.6 : (-11.0))), Value(0.0), Value(6.4), Value(1.7), st4_73439}; invoke(t165211, NM(82), SITE(110415), t165212, uint32_t(5)); }); });
double x_73441 = (num(d_73440) * 3.4);
(void)({ const Value t165213 = P14_73437; ({ const Value t165214[] = {Value((x_73441 - 1.3)), Value(0.0), Value(2.6), Value(6.4), st4_73439}; invoke(t165213, NM(82), SITE(110416), t165214, uint32_t(5)); }); });
(void)({ const Value t165215 = P14_73437; ({ const Value t165216[] = {Value((x_73441 - 1.6)), Value(1.1), Value(3.2), Value(0.35), st4_73439}; invoke(t165215, NM(82), SITE(110417), t165216, uint32_t(5)); }); });
(void)({ const Value t165217 = P14_73437; ({ const Value t165218[] = {Value((x_73441 - 1.6)), Value(5.8), Value(3.2), Value(0.5), st4_73439}; invoke(t165217, NM(82), SITE(110418), t165218, uint32_t(5)); }); });
(void)({ const Value t165219 = P14_73437; ({ const Value t165220[] = {listed({listed({Value((x_73441 - 1.4)), Value(6.3)}), listed({Value(x_73441), Value(8.2)}), listed({Value((x_73441 + 1.4)), Value(6.3)})}), st4_73439}; invoke(t165219, NM(245), SITE(110419), t165220, uint32_t(2)); }); });
(void)({ const Value t165221 = P14_73437; ({ const Value t165222[] = {Value(x_73441), Value(8.7), Value(0.55), st4_73439}; invoke(t165221, NM(231), SITE(110420), t165222, uint32_t(4)); }); });
(void)({ const Value t165223 = P14_73437; ({ const Value t165224[] = {listed({listed({Value((x_73441 - 0.3)), Value(9.1)}), listed({Value((x_73441 - 0.2)), Value(9.6)}), listed({Value(x_73441), Value(9.3)}), listed({Value((x_73441 + 0.2)), Value(9.6)}), listed({Value((x_73441 + 0.3)), Value(9.1)})}), st4_73439}; invoke(t165223, NM(245), SITE(110421), t165224, uint32_t(2)); }); });
(void)({ const Value t165225 = P14_73437; ({ const Value t165226[] = {Value((less(d_73440, Value(0.0), 1) ? (x_73441 + 0.5) : (x_73441 + 0.5))), Value(0.0), Value(0.8), Value(5.8), ({ const Value t165227[] = {K_73434, Value(0.1)}; call(G.dark2_2545, undefined, t165227, uint32_t(2)); }), Value(false)}; invoke(t165225, NM(82), SITE(110422), t165226, uint32_t(6)); }); });
}
}
for (Walk t165228(listed({Value((-14.0)), Value(13.6)})); t165228.next();) { Value x_73442 = t165228.now();
(void)({ double t165230 = double(i32(num(add(get(i_73435, NM(106), SITE(110423)), x_73442))) & i32(1023.0)); f2912(K_73434, P14_73437, x_73442, Value(8.0), Value(t165230), ({ const Value t165229[] = {G.LEAF2_2539}; call(mat5_73438, undefined, t165229, uint32_t(1)); }), TX(2059)); });
}
(void)({ Value t165232 = get(i_73435, NM(106), SITE(110424)); f2912(K_73434, P14_73437, Value(19.0), Value(10.0), t165232, ({ const Value t165231[] = {G.OAK_2540}; call(mat5_73438, undefined, t165231, uint32_t(1)); }), TX(2050)); });
(void)({ const Value t165233[] = {K_73434, P14_73437, listed({listed({Value((-3.4)), Value(5.2)}), listed({Value(3.4), Value(5.2)})}), G.WARM16_2536, Value(1.0), Value(3.0)}; call(G.lampRow_2292, undefined, t165233, uint32_t(6)); });
return undefined;
}
// r 87910
Value f12291(double q2_74903, Value sd_74896, Box* i_74898) { Globals& G = *now_; 
return ({ const Value t168982[] = {sd_74896, Value((9.0 + q2_74903)), i_74898->v}; call(G.hash_226, undefined, t168982, uint32_t(3)); });
}
// tank 87924
Value w12292(const Call& c) { Globals& G = *now_; (void)c;     Value B12_74904 = c[0]; Value w_74905 = c[1]; Value h4_74906 = c[2]; Value sd_74907 = c[3]; 
double n3_74908 = (2.0 + Jmod(num(sd_74907), 2.0)); double W8_74909 = (num(w_74905) / n3_74908);
{ double i_74910 = 0.0;
for (; (i_74910 < n3_74908); (i_74910 = (i_74910 + 1.0))) {
{
double x_74911 = ({ double t168984 = ((-num(w_74905)) / 2.0); (t168984 + (W8_74909 * (i_74910 + 0.5))); }); double H6_74912 = (num(h4_74906) * (0.7 + (0.3 * num(({ const Value t168985[] = {sd_74907, Value(i_74910)}; call(G.hash_226, undefined, t168985, uint32_t(2)); }))))); Value q2_74913 = ({ Value t168986 = listed({listed({Value(186.0), Value(182.0), Value(172.0)}), listed({Value(150.0), Value(158.0), Value(164.0)}), listed({Value(176.0), Value(150.0), Value(116.0)})}); element(t168986, Jmod(num(add(sd_74907, Value(i_74910))), 3.0)); }); double R3_74914 = (W8_74909 * 0.44);
(void)({ const Value t168987 = B12_74904; ({ const Value t168988[] = {listed({listed({Value((x_74911 - R3_74914)), Value(0.0)}), listed({Value((x_74911 - R3_74914)), Value((H6_74912 - (R3_74914 * 0.5)))}), listed({Value((x_74911 - R3_74914)), Value(H6_74912), Value(x_74911), Value(H6_74912)}), listed({Value((x_74911 + R3_74914)), Value(H6_74912), Value((x_74911 + R3_74914)), Value((H6_74912 - (R3_74914 * 0.5)))}), listed({Value((x_74911 + R3_74914)), Value(0.0)})}), q2_74913}; invoke(t168987, NM(245), SITE(112550), t168988, uint32_t(2)); }); });
(void)({ const Value t168989 = B12_74904; ({ const Value t168990[] = {Value((x_74911 - R3_74914)), Value(0.0), Value((2.0 * R3_74914)), Value((H6_74912 - (R3_74914 * 0.3))), Value(0.4)}; invoke(t168989, NM(15), SITE(112551), t168990, uint32_t(5)); }); });
{ double y_74915 = (H6_74912 * 0.2);
for (; (y_74915 < (H6_74912 * 0.9)); (void)(y_74915 = (y_74915 + (H6_74912 * 0.22)))) {
(void)({ const Value t168992 = B12_74904; ({ const Value t168993[] = {listed({listed({Value((x_74911 - R3_74914)), Value(y_74915)}), listed({Value((x_74911 + R3_74914)), Value(y_74915)})}), null, Value(0.0), Value(0.5)}; invoke(t168992, NM(48), SITE(112552), t168993, uint32_t(4)); }); });
} }
(void)({ const Value t168994 = B12_74904; ({ const Value t168995[] = {listed({listed({Value(((x_74911 + R3_74914) + 0.6)), Value(0.0)}), listed({Value(((x_74911 + R3_74914) + 0.6)), Value((H6_74912 * 0.9))})}), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.5)}; invoke(t168994, NM(48), SITE(112553), t168995, uint32_t(3)); }); });
(void)({ const Value t168996 = B12_74904; ({ const Value t168997[] = {Value((x_74911 - (R3_74914 * 0.7))), Value((H6_74912 * 0.52)), Value((R3_74914 * 1.4)), Value((H6_74912 * 0.07)), (truthy(Jmod(num(sd_74907), 2.0)) ? listed({Value(196.0), Value(98.0), Value(62.0)}) : listed({Value(92.0), Value(128.0), Value(148.0)})), Value(0.0)}; invoke(t168996, NM(82), SITE(112554), t168997, uint32_t(6)); }); });
}
} }
(void)({ const Value t168998 = B12_74904; ({ const Value t168999[] = {listed({listed({Value(((-num(w_74905)) / 2.0)), Value((num(h4_74906) * 0.3))}), listed({Value((num(w_74905) / 2.0)), Value((num(h4_74906) * 0.3))})}), listed({Value(140.0), Value(146.0), Value(150.0)}), Value(1.0)}; invoke(t168998, NM(48), SITE(112555), t168999, uint32_t(3)); }); });
return undefined;
}
// crates 88403
Value w12348(const Call& c) { Globals& G = *now_; (void)c;     Value B12_75220 = c[0]; Value w_75221 = c[1]; Value h4_75222 = c[2]; Value sd_75223 = c[3]; 
{ double i_75224 = 0.0;
for (; (i_75224 < 5.0); (i_75224 = (i_75224 + 1.0))) {
{
double x_75225 = ({ double t169707 = ((-1.4) + (Jmod(i_75224, 3.0) * 0.95)); (t169707 + ((i_75224 > 2.0) ? 0.45 : 0.0)); }); double y_75226 = ((i_75224 > 2.0) ? 0.52 : 0.0);
(void)({ const Value t169708 = B12_75220; ({ const Value t169709[] = {Value(x_75225), Value(y_75226), Value(0.88), Value(0.5), listed({Value(170.0), Value(130.0), Value(88.0)})}; invoke(t169708, NM(82), SITE(112832), t169709, uint32_t(5)); }); });
{ double k_75227 = 0.0;
for (; (k_75227 < 4.0); (k_75227 = (k_75227 + 1.0))) {
(void)({ const Value t169711 = B12_75220; ({ const Value t169712[] = {Value(((x_75225 + 0.14) + (k_75227 * 0.2))), Value((y_75226 + 0.52)), Value(0.12), ({ const Value t169713[] = {B12_75220, ({ Value t169714 = listed({listed({Value(226.0), Value(120.0), Value(50.0)}), listed({Value(120.0), Value(160.0), Value(70.0)}), listed({Value(196.0), Value(60.0), Value(50.0)}), listed({Value(230.0), Value(190.0), Value(80.0)})}); element(t169714, double(i32(num(add(Value(i_75224), sd_75223))) & i32(3.0))); }), Value(0.8)}; call(G.dim_2709, undefined, t169713, uint32_t(3)); })}; invoke(t169711, NM(231), SITE(112833), t169712, uint32_t(4)); }); });
} }
}
} }
return undefined;
}
// function 88767
Value w12393(const Call& c) { Globals& G = *now_; (void)c;   const Value sq_75406 = c.fn->held_()[0]; const double k_75410 = num(c.fn->held_()[1]); const Value seed2_75407 = c.fn->held_()[2]; const double b_75409 = num(c.fn->held_()[3]);  Value e_75411 = c[0]; Value j_75412 = c[1]; 
return ({ const Value t170202 = ({ const Value t170198 = get(sq_75406, NM(440), SITE(113181)); ({ const Value t170199[] = {Value(function(w12394, "", 1, {e_75411}, 2))}; invoke(t170198, NM(55), SITE(113182), t170199, uint32_t(1)); }); }); !truthy(t170202) ? t170202 : Value((k_75410 == ({ double t170201 = ((num(j_75412) * 20.0) + 5.0); (t170201 + (2.0 * std::floor((5.0 * num(({ const Value t170200[] = {seed2_75407, add(Value(7460.0), j_75412), Value(b_75409)}; call(G.hash_226, undefined, t170200, uint32_t(3)); })))))); }))); });
}
// flow 88883
Value w12403(const Call& c) { (void)c;     Value t_75433 = c[0]; Value v_75434 = c[1]; Value len2_75435 = c[2]; 
return Value(Jmod(num(add(Value(Jmod((num(t_75433) * num(v_75434)), num(len2_75435))), len2_75435)), num(len2_75435)));
}
// arc2 91747
Value f12535(double k_75853, double a2_75854, Value c2_75842, Value X_75845, double R3_75847, Value y_75849, double H6_75848) { if (missing(a2_75854)) a2_75854 = 0.0; 
(void)({ const Value t171080 = c2_75842; invoke(t171080, NM(159), SITE(113711), nullptr, uint32_t(0)); });
{ double e_75855 = 0.0;
for (; (e_75855 <= 28.0); (e_75855 = (e_75855 + 1.0))) {
{
double u_75856 = (M_PI * (1.0 - (e_75855 / 28.0)));
(void)({ const Value t171082 = c2_75842; ({ const Value t171083[] = {add(X_75845, Value(((std::cos(u_75856) * R3_75847) * k_75853))), Value(((num(y_75849) - ((Jpow(std::sin(u_75856), 0.86) * H6_75848) * k_75853)) + a2_75854))}; invoke(t171082, NM(165), SITE(113712), t171083, uint32_t(2)); }); });
}
} }
(void)({ const Value t171084 = c2_75842; invoke(t171084, NM(164), SITE(113713), nullptr, uint32_t(0)); });
return undefined;
}
// printer 91805
Value w12537(const Call& c) { Globals& G = *now_; (void)c;     Value K_75877 = c[0]; Value i_75878 = c[1]; Value T4_75879 = c[2]; 
Value P14_75880 = ({ const Value t171088[] = {K_75877, i_75878, T4_75879}; call(G.begin2_2900, undefined, t171088, uint32_t(3)); }); Value mat5_75881 = ({ const Value t171089[] = {K_75877, T4_75879}; call(G.matOf_2917, undefined, t171089, uint32_t(2)); }); const Value t171090 = K_75877; needObject(t171090); Value c2_75882 = get(t171090, NM(128), SITE(113714)); Value time_75883 = get(t171090, NM(123), SITE(113715)); Value L3_75884 = get(t171090, NM(171), SITE(113716)); Value wall4_75885 = ({ const Value t171091[] = {listed({Value(172.0), Value(170.0), Value(164.0)})}; call(mat5_75881, undefined, t171091, uint32_t(1)); }); double C5_75886 = 420.0; double u_75887 = (Jmod(num(add(time_75883, Value(Jmod(num(get(i_75878, NM(106), SITE(113717))), C5_75886)))), C5_75886) / C5_75886); double h4_75888 = (Jmin(1.0, (u_75887 * 1.15)) * 6.4);
for (Walk t171092(listed({Value((-34.0)), Value((-18.0))})); t171092.next();) { Value x_75896 = t171092.now();
{
(void)f12538(x_75896, 7.0, 9.0, c2_75882, P14_75880, wall4_75885, mat5_75881);
(void)({ const Value t171093 = P14_75880; ({ const Value t171094[] = {listed({listed({Value((num(x_75896) - 1.3)), Value(0.0)}), listed({Value((num(x_75896) - 1.3)), Value(2.4), x_75896, Value(2.5)}), listed({add(x_75896, Value(1.3)), Value(2.4), add(x_75896, Value(1.3)), Value(0.0)})}), ({ const Value t171095 = K_75877; ({ const Value t171096[] = {({ const Value t171097 = K_75877; ({ const Value t171098[] = {({ const Value t171099 = mat5_75881; ({ const Value t171100[] = {listed({Value(70.0), Value(78.0), Value(88.0)})}; invoke(t171099, NM(1631), SITE(113718), t171100, uint32_t(1)); }); }), G.WARM18_2683, Value((0.8 * num(get(L3_75884, NM(203), SITE(113719)))))}; invoke(t171097, NM(234), SITE(113720), t171098, uint32_t(3)); }); })}; invoke(t171095, NM(233), SITE(113721), t171096, uint32_t(1)); }); })}; invoke(t171093, NM(481), SITE(113722), t171094, uint32_t(2)); }); });
if (less(get(L3_75884, NM(203), SITE(113723)), Value(0.02), 1)) {
(void)({ const Value t171101[] = {K_75877, ({ const Value t171102 = P14_75880; ({ const Value t171103[] = {x_75896}; invoke(t171102, NM(83), SITE(113724), t171103, uint32_t(1)); }); }), ({ const Value t171104 = P14_75880; ({ const Value t171105[] = {Value(1.4)}; invoke(t171104, NM(241), SITE(113725), t171105, uint32_t(1)); }); }), Value((5.0 * num(get(P14_75880, NM(235), SITE(113726))))), G.WARM18_2683, Value((0.5 * num(get(L3_75884, NM(203), SITE(113727)))))}; call(G.glow2_2242, undefined, t171101, uint32_t(6)); });
}
}
}
(void)f12538(Value(6.0), 8.0, h4_75888, c2_75882, P14_75880, wall4_75885, mat5_75881);
double X_75890 = (6.0 + ((7.0 * std::sin((num(time_75883) * 0.5))) * std::sqrt(Jmax(0.05, (1.0 - Jpow((h4_75888 / 7.6), 2.0))))));
(void)({ const Value t171106 = P14_75880; ({ const Value t171107[] = {listed({listed({listed({Value((-6.0)), Value(0.0)}), listed({Value((-6.0)), Value(11.0)})}), listed({listed({Value(18.0), Value(0.0)}), listed({Value(18.0), Value(11.0)})}), listed({listed({Value((-6.0)), Value(11.0)}), listed({Value(18.0), Value(11.0)})}), listed({listed({Value((-6.0)), Value(9.8)}), listed({Value(18.0), Value(9.8)})})}), ({ const Value t171108[] = {listed({Value(214.0), Value(160.0), Value(62.0)})}; call(mat5_75881, undefined, t171108, uint32_t(1)); }), Value(Jmax(1.6, (0.5 * num(get(P14_75880, NM(235), SITE(113728))))))}; invoke(t171106, NM(246), SITE(113729), t171107, uint32_t(3)); }); });
(void)({ const Value t171109 = P14_75880; ({ const Value t171110[] = {({ const Value t171111 = listed({Value((-6.0)), Value((-3.0)), Value(0.0), Value(3.0), Value(6.0), Value(9.0), Value(12.0), Value(15.0)}); ({ const Value t171112[] = {Value(function(w12540, "", 1, {}, 2))}; invoke(t171111, NM(16), SITE(113730), t171112, uint32_t(1)); }); }), null, Value(0.7)}; invoke(t171109, NM(246), SITE(113731), t171110, uint32_t(3)); }); });
(void)({ const Value t171113 = P14_75880; ({ const Value t171114[] = {Value((X_75890 - 0.9)), Value(9.4), Value(1.8), Value(2.0), ({ const Value t171115[] = {listed({Value(92.0), Value(98.0), Value(104.0)})}; call(mat5_75881, undefined, t171115, uint32_t(1)); })}; invoke(t171113, NM(82), SITE(113732), t171114, uint32_t(5)); }); });
(void)({ const Value t171116 = P14_75880; ({ const Value t171117[] = {listed({listed({listed({Value(X_75890), Value(9.4)}), listed({Value(X_75890), Value((h4_75888 + 0.3))})})}), ({ const Value t171118[] = {listed({Value(150.0), Value(156.0), Value(160.0)})}; call(mat5_75881, undefined, t171118, uint32_t(1)); }), Value(Jmax(1.2, (0.3 * num(get(P14_75880, NM(235), SITE(113733))))))}; invoke(t171116, NM(246), SITE(113734), t171117, uint32_t(3)); }); });
(void)({ const Value t171121 = ({ const Value t171119 = K_75877; ({ const Value t171120[] = {listed({Value(255.0), Value(170.0), Value(90.0)})}; invoke(t171119, NM(233), SITE(113735), t171120, uint32_t(1)); }); }); set(c2_75882, NM(25), t171121, SITE(113736)); t171121; });
(void)({ const Value t171122 = c2_75882; ({ const Value t171123[] = {Value((num(({ const Value t171124 = P14_75880; ({ const Value t171125[] = {Value(X_75890)}; invoke(t171124, NM(83), SITE(113737), t171125, uint32_t(1)); }); })) - 1.4)), ({ const Value t171126 = P14_75880; ({ const Value t171127[] = {Value((h4_75888 + 0.3))}; invoke(t171126, NM(241), SITE(113738), t171127, uint32_t(1)); }); }), Value(2.8), Value(2.0)}; invoke(t171122, NM(44), SITE(113739), t171123, uint32_t(4)); }); });
(void)({ const Value t171128[] = {K_75877, ({ const Value t171129 = P14_75880; ({ const Value t171130[] = {Value(X_75890)}; invoke(t171129, NM(83), SITE(113740), t171130, uint32_t(1)); }); }), ({ const Value t171131 = P14_75880; ({ const Value t171132[] = {Value(h4_75888)}; invoke(t171131, NM(241), SITE(113741), t171132, uint32_t(1)); }); }), Value((2.2 * num(get(P14_75880, NM(235), SITE(113742))))), listed({Value(255.0), Value(160.0), Value(80.0)}), Value(0.5)}; call(G.glow2_2242, undefined, t171128, uint32_t(6)); });
(void)({ const Value t171133 = P14_75880; ({ const Value t171134[] = {listed({listed({Value(24.0), Value(0.0)}), listed({Value(28.0), Value(5.0), Value(33.0), Value(0.0)})}), ({ const Value t171135[] = {listed({Value(150.0), Value(149.0), Value(146.0)})}; call(mat5_75881, undefined, t171135, uint32_t(1)); })}; invoke(t171133, NM(481), SITE(113743), t171134, uint32_t(2)); }); });
(void)({ const Value t171136[] = {K_75877, P14_75880, Value(18.0), Value(11.4), listed({Value(255.0), Value(178.0), Value(84.0)}), Value(1.6)}; call(G.blinker_2918, undefined, t171136, uint32_t(6)); });
(void)({ const Value t171137[] = {K_75877, add(get(i_75878, NM(77), SITE(113744)), Value(21.0)), Value((num(get(i_75878, NM(108), SITE(113745))) - 3.0)), made(SHAPE(1877), {Value((-1.0)), TX(625), element(G.HUE2_2909, 2.0)})}; call(G.standing_2846, undefined, t171137, uint32_t(4)); });
return undefined;
}
// rgb7 93978
Value w12706(const Call& c) { (void)c;     Value a2_76807 = c[0]; Value b_76808 = c[1]; Value t_76809 = c[2]; 
return ({ const Value t173604 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t173605[] = {Value(function(w12707, "", 1, {a2_76807, b_76808, t_76809}, 2))}; invoke(t173604, NM(16), SITE(115200), t173605, uint32_t(1)); }); });
}
// function 94171
Value w12733(const Call& c) { Globals& G = *now_; (void)c;   const Value o_77000 = c.fn->held_()[0];  Value K2_77001 = c[0]; Value P15_77002 = c[1]; 
return ({ Arr* t173985 = array(3); t173985->push(K2_77001); t173985->push(P15_77002); spread(t173985, o_77000); const Value t173985r = call(G.curtain_2980, undefined, t173985->a, uint32_t(t173985->n)); keep(t173985); t173985r; });
}
// villa 95555
Value w12816(const Call& c) { Globals& G = *now_; (void)c;     Value l_77431 = restArgs(c, 0); 
return ({ Arr* t174644 = array(3); t174644->push(TX(7263)); t174644->push(G.villa__6497); spread(t174644, l_77431); const Value t174644r = call(G.whole_3023, undefined, t174644->a, uint32_t(t174644->n)); keep(t174644); t174644r; });
}
// at6 96324
Value w12835(const Call& c) { Globals& G = *now_; (void)c;     Value K_77528 = c[0]; Value T4_77529 = c[1]; 
(void)({ const double t174820 = 0.9; set(get(K_77528, NM(128), SITE(115751)), NM(162), Value(t174820), SITE(115752)); t174820; });
return ({ const Value t174821[] = {K_77528, get(T4_77529, NM(83), SITE(115753)), add(get(T4_77529, NM(8), SITE(115754)), Value(1.0)), get(T4_77529, NM(235), SITE(115755)), get(T4_77529, NM(48), SITE(115756))}; call(G.pen6_2956, undefined, t174821, uint32_t(5)); });
}
// bath2 96685
Value w12849(const Call& c) { Globals& G = *now_; (void)c;     Value K_77634 = c[0]; Value i_77635 = c[1]; Value T4_77636 = c[2]; 
return ({ Value t175017 = ({ const Value t175016[] = {K_77634, T4_77636}; call(G.at6_3072, undefined, t175016, uint32_t(2)); }); f3568(K_77634, t175017, 0.0, 12.0, get(i_77635, NM(106), SITE(115850))); });
}
// quay3 96809
Value w12850(const Call& c) { Globals& G = *now_; (void)c;     Value K_77637 = c[0]; Value P14_77638 = c[1]; Value w_77639 = c[2]; Value T4_77640 = c[3]; Value s2_77641 = c[4]; 
(void)({ const Value t175018 = P14_77638; ({ const Value t175019[] = {Value((-num(w_77639))), Value((-9.0)), Value((2.0 * num(w_77639))), Value(11.0), ({ const Value t175020 = T4_77640; ({ const Value t175021[] = {listed({Value(168.0), Value(166.0), Value(156.0)})}; invoke(t175020, NM(240), SITE(115851), t175021, uint32_t(1)); }); })}; invoke(t175018, NM(82), SITE(115852), t175019, uint32_t(5)); }); });
(void)({ const Value t175022 = P14_77638; ({ const Value t175023[] = {Value((-num(w_77639))), Value(0.6), Value((2.0 * num(w_77639))), Value(1.6), ({ const Value t175024 = T4_77640; ({ const Value t175025[] = {(equal(s2_77641, ({ 0.0; undefined; })) ? listed({Value(150.0), Value(150.0), Value(144.0)}) : listed({Value(110.0), Value(127.0), Value(84.0)}))}; invoke(t175024, NM(240), SITE(115853), t175025, uint32_t(1)); }); }), Value(false)}; invoke(t175022, NM(82), SITE(115854), t175023, uint32_t(6)); }); });
if (!equal(s2_77641, ({ 0.0; undefined; }))) {
{
{ double e_77642 = 0.0;
for (; (e_77642 < 14.0); (e_77642 = (e_77642 + 1.0))) {
if ((std::fabs((e_77642 - 6.5)) > 2.4)) {
(void)({ const Value t175027[] = {K_77637, P14_77638, Value(({ double t175029 = ((-num(w_77639)) + 8.0); (t175029 + (({ double t175028 = e_77642; (t175028 * ((2.0 * num(w_77639)) - 16.0)); }) / 13.0)); })), Value((8.0 + (4.0 * num(({ const Value t175030[] = {s2_77641, Value(e_77642)}; call(G.hash_226, undefined, t175030, uint32_t(2)); }))))), TX(2261), Value(Jmod(e_77642, 6.0)), null, Value(1.6)}; call(G.grow2_3006, undefined, t175027, uint32_t(8)); });
}
} }
}
}
return undefined;
}
// line3 97039
Value w12851(const Call& c) { Globals& G = *now_; (void)c;     Value K_77643 = c[0]; Value i_77644 = c[1]; Value T4_77645 = c[2]; Value low9_77646 = c[3]; 
Value P14_77647 = ({ const Value t175031[] = {K_77643, T4_77645}; call(G.at6_3072, undefined, t175031, uint32_t(2)); }); Value m3_77648 = get(T4_77645, NM(235), SITE(115855)); const Value t175032 = K_77643; needObject(t175032); Value c2_77649 = get(t175032, NM(128), SITE(115856)); Value L3_77650 = get(t175032, NM(171), SITE(115857)); double H6_77651 = 9.5; double A3_77652 = 1500.0; Value f3_77653 = get(T4_77645, NM(240), SITE(115858)); double P05_77654 = Jmax((-A3_77652), (truthy(get(P14_77647, NM(3075), SITE(115862))) ? 0.0 : ((({ Value t175033 = get(get(K_77643, NM(82), SITE(115859)), NM(7), SITE(115860)); (num(t175033) - num(get(T4_77645, NM(83), SITE(115861)))); }) / num(m3_77648)) - 30.0))); double P1_77655 = Jmin(A3_77652, ((({ Value t175034 = get(K_77643, NM(300), SITE(115863)); (num(t175034) - num(get(T4_77645, NM(83), SITE(115864)))); }) / num(m3_77648)) + 30.0));
if ((P1_77655 > P05_77654)) {
{
(void)({ const Value t175035 = c2_77649; invoke(t175035, NM(159), SITE(115865), nullptr, uint32_t(0)); });
{ double e_77658 = std::floor((P05_77654 / 25.0));
for (; (e_77658 <= (P1_77655 / 25.0)); (e_77658 = (e_77658 + 1.0))) {
(void)({ const Value t175037 = c2_77649; ({ const Value t175038[] = {({ const Value t175039 = P14_77647; ({ const Value t175040[] = {Value(((e_77658 * 25.0) - 1.6))}; invoke(t175039, NM(83), SITE(115866), t175040, uint32_t(1)); }); }), ({ const Value t175041 = P14_77647; ({ const Value t175042[] = {Value((H6_77651 - 1.8))}; invoke(t175041, NM(241), SITE(115867), t175042, uint32_t(1)); }); }), Value((3.2 * num(m3_77648))), Value((((H6_77651 - 1.8) - num(({ const Value t175043[] = {Value((e_77658 * 25.0))}; call(low9_77646, undefined, t175043, uint32_t(1)); }))) * num(m3_77648)))}; invoke(t175037, NM(214), SITE(115868), t175038, uint32_t(4)); }); });
} }
(void)({ const Value t175045 = ({ const Value t175044[] = {listed({Value(158.0), Value(156.0), Value(148.0)})}; call(f3_77653, undefined, t175044, uint32_t(1)); }); set(c2_77649, NM(25), t175045, SITE(115869)); t175045; });
(void)({ const Value t175046 = c2_77649; invoke(t175046, NM(161), SITE(115870), nullptr, uint32_t(0)); });
(void)({ const Value t175047 = P14_77647; ({ const Value t175048[] = {Value(P05_77654), Value((H6_77651 - 1.9)), Value((P1_77655 - P05_77654)), Value(1.9), ({ const Value t175049[] = {listed({Value(184.0), Value(182.0), Value(174.0)})}; call(f3_77653, undefined, t175049, uint32_t(1)); }), Value(false)}; invoke(t175047, NM(82), SITE(115871), t175048, uint32_t(6)); }); });
(void)({ const Value t175050 = P14_77647; ({ const Value t175051[] = {Value(P05_77654), Value(H6_77651), Value((P1_77655 - P05_77654)), Value(1.1), ({ const Value t175052[] = {listed({Value(200.0), Value(198.0), Value(190.0)})}; call(f3_77653, undefined, t175052, uint32_t(1)); }), Value(false)}; invoke(t175050, NM(82), SITE(115872), t175051, uint32_t(6)); }); });
(void)({ const Value t175053 = P14_77647; ({ const Value t175054[] = {listed({listed({listed({Value(P05_77654), Value((H6_77651 + 1.1))}), listed({Value(P1_77655), Value((H6_77651 + 1.1))})}), listed({listed({Value(P05_77654), Value((H6_77651 - 1.9))}), listed({Value(P1_77655), Value((H6_77651 - 1.9))})})}), get(T4_77645, NM(48), SITE(115873)), Value(0.8)}; invoke(t175053, NM(246), SITE(115874), t175054, uint32_t(3)); }); });
Value po_77656 = Value(array());
{ double e_77659 = std::floor((P05_77654 / 50.0));
for (; (e_77659 <= (P1_77655 / 50.0)); (e_77659 = (e_77659 + 1.0))) {
(void)({ const Value t175056 = po_77656; ({ const Value t175057[] = {listed({listed({Value((e_77659 * 50.0)), Value((H6_77651 + 1.0))}), listed({Value((e_77659 * 50.0)), Value((H6_77651 + 7.6))}), listed({Value(((e_77659 * 50.0) + 3.0)), Value((H6_77651 + 7.4))})})}; invoke(t175056, NM(2), SITE(115875), t175057, uint32_t(1)); }); });
} }
(void)({ const Value t175058 = P14_77647; ({ const Value t175059[] = {po_77656, ({ const Value t175060[] = {listed({Value(140.0), Value(144.0), Value(146.0)})}; call(f3_77653, undefined, t175060, uint32_t(1)); }), Value(1.0)}; invoke(t175058, NM(246), SITE(115876), t175059, uint32_t(3)); }); });
(void)({ const Value t175061 = P14_77647; ({ const Value t175062[] = {listed({listed({listed({Value(P05_77654), Value((H6_77651 + 6.6))}), listed({Value(P1_77655), Value((H6_77651 + 6.6))})}), listed({listed({Value(P05_77654), Value((H6_77651 + 7.6))}), listed({Value(P1_77655), Value((H6_77651 + 7.6))})})}), get(T4_77645, NM(48), SITE(115877)), Value(0.5)}; invoke(t175061, NM(246), SITE(115878), t175062, uint32_t(3)); }); });
Value t_77657 = f63(i_77644, get(K_77643, NM(123), SITE(115879)));
if (truthy(t_77657)) {
{
Value d_77660 = get(t_77657, NM(114), SITE(115880)); double x_77661 = ({ Value t175063 = get(t_77657, NM(7), SITE(115881)); (num(t175063) - num(get(i_77644, NM(77), SITE(115882)))); }); Value L__77662 = get(t_77657, NM(58), SITE(115883)); double a2_77663 = (less(d_77660, Value(0.0), 1) ? (x_77661 - num(L__77662)) : x_77661); Value b_77664 = (less(d_77660, Value(0.0), 1) ? Value(x_77661) : add(Value(x_77661), L__77662)); double a1_77665 = Jmax(a2_77663, P05_77654); double b1_77666 = Jmin(num(b_77664), P1_77655);
if ((b1_77666 > a1_77665)) {
{
double N8_77667 = 13.0; Value w_77668 = ({ const Value t175064[] = {listed({Value(240.0), Value(242.0), Value(242.0)})}; call(f3_77653, undefined, t175064, uint32_t(1)); }); Value body3_77669 = listed({listed({Value((a2_77663 + (less(d_77660, Value(0.0), 1) ? 0.0 : N8_77667))), Value((H6_77651 + 4.4))}), listed({Value((num(b_77664) - (less(d_77660, Value(0.0), 1) ? N8_77667 : 0.0))), Value((H6_77651 + 4.4))})});
(void)({ const Value t175065 = c2_77649; invoke(t175065, NM(31), SITE(115884), nullptr, uint32_t(0)); });
(void)({ const Value t175066 = c2_77649; invoke(t175066, NM(159), SITE(115885), nullptr, uint32_t(0)); });
(void)({ const Value t175067 = c2_77649; ({ const Value t175068[] = {({ const Value t175069 = P14_77647; ({ const Value t175070[] = {Value(P05_77654)}; invoke(t175069, NM(83), SITE(115886), t175070, uint32_t(1)); }); }), Value(0.0), Value(((P1_77655 - P05_77654) * num(m3_77648))), Value(9999.0)}; invoke(t175067, NM(214), SITE(115887), t175068, uint32_t(4)); }); });
(void)({ const Value t175071 = c2_77649; invoke(t175071, NM(290), SITE(115888), nullptr, uint32_t(0)); });

(void)({ const Value t175072 = P14_77647; ({ const Value t175073[] = {element(element(body3_77669, 0.0), 0.0), Value((H6_77651 + 0.9)), Value(({ Value t175074 = element(element(body3_77669, 1.0), 0.0); (num(t175074) - num(element(element(body3_77669, 0.0), 0.0))); })), Value(3.5), w_77668, Value(false)}; invoke(t175072, NM(82), SITE(115889), t175073, uint32_t(6)); }); });
(void)f12852((num(b_77664) - N8_77667), 1.0, P14_77647, H6_77651, N8_77667, w_77668);
(void)f12852((a2_77663 + N8_77667), (-1.0), P14_77647, H6_77651, N8_77667, w_77668);
(void)({ const Value t175075 = P14_77647; ({ const Value t175076[] = {Value((a2_77663 + 3.0)), Value((H6_77651 + 1.5)), Value((num(L__77662) - 6.0)), Value(0.5), ({ const Value t175077[] = {listed({Value(32.0), Value(72.0), Value(160.0)})}; call(f3_77653, undefined, t175077, uint32_t(1)); }), Value(false)}; invoke(t175075, NM(82), SITE(115890), t175076, uint32_t(6)); }); });
(void)({ const Value t175078 = c2_77649; invoke(t175078, NM(159), SITE(115891), nullptr, uint32_t(0)); });
{ double q2_77674 = std::floor((a1_77665 / 1.3));
for (; (q2_77674 <= (b1_77666 / 1.3)); (q2_77674 = (q2_77674 + 1.0))) {
{
double X_77675 = (q2_77674 * 1.3);
if ((((X_77675 > (a2_77663 + (N8_77667 * 0.8))) && (X_77675 < (num(b_77664) - (N8_77667 * 0.8)))) && (std::fabs(Jmod((X_77675 - a2_77663), 25.0)) > 2.4))) {
(void)({ const Value t175080 = c2_77649; ({ const Value t175081[] = {({ const Value t175082 = P14_77647; ({ const Value t175083[] = {Value(X_77675)}; invoke(t175082, NM(83), SITE(115892), t175083, uint32_t(1)); }); }), ({ const Value t175084 = P14_77647; ({ const Value t175085[] = {Value((H6_77651 + 3.5))}; invoke(t175084, NM(241), SITE(115893), t175085, uint32_t(1)); }); }), Value((0.75 * num(m3_77648))), Value(Jmax(1.0, (0.75 * num(m3_77648))))}; invoke(t175080, NM(214), SITE(115894), t175081, uint32_t(4)); }); });
}
}
} }
(void)({ const Value t175093 = ({ const Value t175086 = K_77643; ({ const Value t175087[] = {({ const Value t175088 = K_77643; ({ const Value t175089[] = {({ const Value t175090 = L3_77650; ({ const Value t175091[] = {listed({Value(62.0), Value(74.0), Value(88.0)})}; invoke(t175090, NM(267), SITE(115895), t175091, uint32_t(1)); }); }), listed({Value(255.0), Value(246.0), Value(216.0)}), ({ const Value t175092[] = {K_77643}; call(G.eve3_2965, undefined, t175092, uint32_t(1)); })}; invoke(t175088, NM(234), SITE(115896), t175089, uint32_t(3)); }); })}; invoke(t175086, NM(233), SITE(115897), t175087, uint32_t(1)); }); }); set(c2_77649, NM(25), t175093, SITE(115898)); t175093; });
(void)({ const Value t175094 = c2_77649; invoke(t175094, NM(161), SITE(115899), nullptr, uint32_t(0)); });
double hx7_77671 = (less(d_77660, Value(0.0), 1) ? (num(b_77664) - 2.0) : (a2_77663 + 2.0));
if (less(({ const Value t175095[] = {K_77643}; call(G.eve3_2965, undefined, t175095, uint32_t(1)); }), Value(0.1), 1)) {
(void)({ const Value t175096[] = {K_77643, ({ const Value t175097 = P14_77647; ({ const Value t175098[] = {Value(hx7_77671)}; invoke(t175097, NM(83), SITE(115900), t175098, uint32_t(1)); }); }), ({ const Value t175099 = P14_77647; ({ const Value t175100[] = {Value((H6_77651 + 1.7))}; invoke(t175099, NM(241), SITE(115901), t175100, uint32_t(1)); }); }), Value((9.0 * num(m3_77648))), listed({Value(255.0), Value(250.0), Value(230.0)}), Value((0.5 * num(({ const Value t175101[] = {K_77643}; call(G.eve3_2965, undefined, t175101, uint32_t(1)); }))))}; call(G.glow2_2242, undefined, t175096, uint32_t(6)); });
}
(void)({ const Value t175102 = c2_77649; invoke(t175102, NM(38), SITE(115902), nullptr, uint32_t(0)); });
}
}
}
}
}
}
for (Walk t175103(listed({Value((-1.0)), Value(1.0)})); t175103.next();) { Value e_77676 = t175103.now();
if ((({ Value t175107 = ({ const Value t175104 = P14_77647; ({ const Value t175105[] = {Value((num(e_77676) * A3_77652))}; invoke(t175104, NM(83), SITE(115903), t175105, uint32_t(1)); }); }); less(t175107, Value(({ Value t175106 = get(get(K_77643, NM(82), SITE(115904)), NM(7), SITE(115905)); (num(t175106) - (90.0 * num(m3_77648))); })), 1); }) && ({ Value t175111 = ({ const Value t175108 = P14_77647; ({ const Value t175109[] = {Value((num(e_77676) * A3_77652))}; invoke(t175108, NM(83), SITE(115906), t175109, uint32_t(1)); }); }); less(t175111, ({ Value t175110 = get(K_77643, NM(300), SITE(115907)); add(t175110, Value((90.0 * num(m3_77648)))); }), 0); }))) {
{
double y02_77677 = ({ Value t175114 = ({ const Value t175112[] = {Value(((num(e_77676) * A3_77652) - 60.0))}; call(low9_77646, undefined, t175112, uint32_t(1)); }); Jmin(Jmin((-14.0), num(t175114)), num(({ const Value t175113[] = {Value(((num(e_77676) * A3_77652) + 60.0))}; call(low9_77646, undefined, t175113, uint32_t(1)); }))); });
(void)({ const Value t175115 = P14_77647; ({ const Value t175116[] = {listed({listed({Value(((num(e_77676) * A3_77652) - 60.0)), Value(y02_77677)}), listed({Value(((num(e_77676) * A3_77652) - 46.0)), Value(14.0), Value(((num(e_77676) * A3_77652) - 20.0)), Value(22.0)}), listed({Value((num(e_77676) * A3_77652)), Value(30.0), Value(((num(e_77676) * A3_77652) + 24.0)), Value(21.0)}), listed({Value(((num(e_77676) * A3_77652) + 50.0)), Value(14.0), Value(((num(e_77676) * A3_77652) + 62.0)), Value(y02_77677)})}), ({ const Value t175117[] = {listed({Value(73.0), Value(89.0), Value(57.0)})}; call(f3_77653, undefined, t175117, uint32_t(1)); })}; invoke(t175115, NM(481), SITE(115908), t175116, uint32_t(2)); }); });
(void)({ const Value t175118 = P14_77647; ({ const Value t175119[] = {listed({listed({Value((({ double t175120 = (num(e_77676) * A3_77652); (t175120 - (num(e_77676) * 34.0)); }) - 5.0)), Value((H6_77651 - 0.5))}), listed({Value((({ double t175121 = (num(e_77676) * A3_77652); (t175121 - (num(e_77676) * 34.0)); }) - 5.0)), Value((H6_77651 + 5.0))}), listed({Value(({ double t175122 = (num(e_77676) * A3_77652); (t175122 - (num(e_77676) * 34.0)); })), Value((H6_77651 + 7.4))}), listed({Value((({ double t175123 = (num(e_77676) * A3_77652); (t175123 - (num(e_77676) * 34.0)); }) + 5.0)), Value((H6_77651 + 5.0))}), listed({Value((({ double t175124 = (num(e_77676) * A3_77652); (t175124 - (num(e_77676) * 34.0)); }) + 5.0)), Value((H6_77651 - 0.5))})}), ({ const Value t175125[] = {listed({Value(176.0), Value(174.0), Value(166.0)})}; call(f3_77653, undefined, t175125, uint32_t(1)); })}; invoke(t175118, NM(245), SITE(115909), t175119, uint32_t(2)); }); });
{ double k_77678 = 0.0;
for (; (k_77678 < 16.0); (k_77678 = (k_77678 + 1.0))) {
(void)({ const Value t175127[] = {K_77643, P14_77647, Value(({ double t175128 = ((num(e_77676) * A3_77652) - 54.0); (t175128 + (k_77678 * 7.2)); })), Value((15.0 + (7.0 * num(({ const Value t175129 = T4_77645; ({ const Value t175130[] = {Value((50.0 + k_77678))}; invoke(t175129, NM(126), SITE(115910), t175130, uint32_t(1)); }); }))))), (truthy(Jmod(k_77678, 3.0)) ? TX(2330) : TX(8547)), ({ const Value t175131[] = {({ Value t175132 = get(i_77644, NM(106), SITE(115911)); add(t175132, Value(k_77678)); }), Value(6.0)}; call(G.mod2_3019, undefined, t175131, uint32_t(2)); }), null, Value((2.0 + (16.0 * std::sin((((k_77678 + 0.5) / 16.0) * M_PI)))))}; call(G.grow2_3006, undefined, t175127, uint32_t(8)); });
} }
}
}
}
return undefined;
}
// low9 97110
double f12857(Value x_77699, Box* l_77691) { Globals& G = *now_; 
Value e_77700 = ({ const Value t175177[] = {Value(((num(x_77699) / 100.0) + 15.0)), Value(0.0), Value(29.99)}; call(G.clamp4_222, undefined, t175177, uint32_t(3)); }); double n3_77701 = std::floor(num(e_77700));
return (({ double t175180 = ({ Value t175179 = ({ const Value t175178[] = {element(get(l_77691->v, NM(236), SITE(115950)), n3_77701), element(get(l_77691->v, NM(236), SITE(115951)), (n3_77701 + 1.0)), Value((num(e_77700) - n3_77701))}; call(G.mix3_223, undefined, t175178, uint32_t(3)); }); (num(t175179) - (num(get(l_77691->v, NM(135), SITE(115952))) * num(x_77699))); }); (t175180 - num(get(l_77691->v, NM(635), SITE(115953)))); }) - 1.0);
}
Value w12857(const Call& c) { (void)c; Box* l_77691 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f12857(c[0], l_77691)); }
// function 97250
Value w12871(const Call& c) { (void)c;     Value __77803 = c[0]; Value e_77804 = c[1]; 
return listed({listed({Value(((-108.0) + (num(e_77804) * 18.0))), Value(70.0)}), listed({Value(((-88.0) + (num(e_77804) * 14.6))), Value(0.0)})});
}
// function 97290
Value w12877(const Call& c) { (void)c;   const double dir_77834 = num(c.fn->held_()[0]);  Value __77837 = c[0]; Value e_77838 = c[1]; 
return f12876(Value((num(e_77838) / 12.0)), dir_77834);
}
// onsenhotel 97499
Value w12893(const Call& c) { Globals& G = *now_; (void)c;     Value K_77994 = c[0]; Value i_77995 = c[1]; Value T4_77996 = c[2]; 
Value P14_77997 = ({ const Value t176058[] = {K_77994, T4_77996}; call(G.at6_3072, undefined, t176058, uint32_t(2)); }); Value f3_77998 = ({ const Value t176059[] = {K_77994}; call(G.near6_2238, undefined, t176059, uint32_t(1)); }); Value s2_77999 = get(i_77995, NM(106), SITE(116394)); const Value t176060 = K_77994; needObject(t176060); Value L3_78000 = get(t176060, NM(171), SITE(116395)); double fl_78001 = (7.0 + double(i32((num(({ const Value t176061 = T4_77996; ({ const Value t176062[] = {Value(1.0)}; invoke(t176061, NM(126), SITE(116396), t176062, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); double h4_78002 = (fl_78001 * 3.2);
(void)({ const Value t176063 = P14_77997; ({ const Value t176064[] = {Value((-17.0)), Value(0.0), Value(34.0), Value(h4_78002), ({ const Value t176065[] = {listed({Value(226.0), Value(214.0), Value(194.0)})}; call(f3_77998, undefined, t176065, uint32_t(1)); })}; invoke(t176063, NM(82), SITE(116397), t176064, uint32_t(5)); }); });
{ double e_78003 = 1.0;
for (; (e_78003 < fl_78001); (e_78003 = (e_78003 + 1.0))) {
{
(void)({ const Value t176067 = P14_77997; ({ const Value t176068[] = {Value((-17.3)), Value(((e_78003 * 3.2) + 0.2)), Value(34.6), Value(0.9), ({ const Value t176069[] = {listed({Value(206.0), Value(192.0), Value(168.0)})}; call(f3_77998, undefined, t176069, uint32_t(1)); }), Value(false)}; invoke(t176067, NM(82), SITE(116398), t176068, uint32_t(6)); }); });
}
} }
(void)({ const Value t176070[] = {K_77994, P14_77997, Value((-16.6)), Value(3.6), Value(33.2), Value((h4_78002 - 4.4)), Value(11.0), Value((fl_78001 - 1.0)), s2_77999, made(SHAPE(531), {Value(0.78), Value(0.44), Value(0.8)})}; call(G.panes4_2972, undefined, t176070, uint32_t(10)); });
(void)({ const Value t176071[] = {K_77994, P14_77997, Value(0.0), Value(34.0), Value(h4_78002), Value(2.6), ({ const Value t176072[] = {({ Value t176074 = G.TILE5_3060; element(t176074, ({ const Value t176073[] = {s2_77999, Value(3.0)}; call(G.mod2_3019, undefined, t176073, uint32_t(2)); })); })}; call(f3_77998, undefined, t176072, uint32_t(1)); }), made(SHAPE(1911), {Value(1.2), TX(163)})}; call(G.roof2_2974, undefined, t176071, uint32_t(8)); });
(void)({ const Value t176075[] = {K_77994, P14_77997, Value((-8.0)), Value((h4_78002 - 2.9)), Value(16.0), Value(2.6), ({ Value t176077 = listed({TX(8593), TX(8594), TX(8595), TX(8596)}); element(t176077, ({ const Value t176076[] = {s2_77999, Value(4.0)}; call(G.mod2_3019, undefined, t176076, uint32_t(2)); })); }), listed({Value(250.0), Value(246.0), Value(236.0)}), made(SHAPE(530), {listed({Value(150.0), Value(40.0), Value(40.0)}), Value(0.9)})}; call(G.plate3_2971, undefined, t176075, uint32_t(9)); });
(void)({ const Value t176078 = P14_77997; ({ const Value t176079[] = {Value((-17.0)), Value(0.0), Value(34.0), Value(3.6), ({ const Value t176080 = K_77994; ({ const Value t176081[] = {({ const Value t176082 = K_77994; ({ const Value t176083[] = {({ const Value t176084 = L3_78000; ({ const Value t176085[] = {listed({Value(120.0), Value(100.0), Value(82.0)})}; invoke(t176084, NM(267), SITE(116399), t176085, uint32_t(1)); }); }), listed({Value(255.0), Value(226.0), Value(176.0)}), Value((0.2 + (0.65 * num(({ const Value t176086[] = {K_77994}; call(G.eve3_2965, undefined, t176086, uint32_t(1)); })))))}; invoke(t176082, NM(234), SITE(116400), t176083, uint32_t(3)); }); })}; invoke(t176080, NM(233), SITE(116401), t176081, uint32_t(1)); }); })}; invoke(t176078, NM(82), SITE(116402), t176079, uint32_t(5)); }); });
(void)({ const Value t176087 = P14_77997; ({ const Value t176088[] = {listed({listed({Value((-8.0)), Value(3.2)}), listed({Value((-7.0)), Value(4.4)}), listed({Value(7.0), Value(4.4)}), listed({Value(8.0), Value(3.2)})}), ({ const Value t176089[] = {element(G.TILE5_3060, 0.0)}; call(f3_77998, undefined, t176089, uint32_t(1)); })}; invoke(t176087, NM(245), SITE(116403), t176088, uint32_t(2)); }); });
(void)({ const Value t176090 = P14_77997; ({ const Value t176091[] = {listed({listed({listed({Value((-6.6)), Value(0.0)}), listed({Value((-6.6)), Value(3.2)})}), listed({listed({Value(6.6), Value(0.0)}), listed({Value(6.6), Value(3.2)})})}), ({ const Value t176092[] = {element(G.WOOD4_3061, 1.0)}; call(f3_77998, undefined, t176092, uint32_t(1)); }), Value(2.0)}; invoke(t176090, NM(246), SITE(116404), t176091, uint32_t(3)); }); });
(void)({ const Value t176093[] = {K_77994, P14_77997, Value(13.0), Value((h4_78002 + 2.0)), Value(1.8), Value(12.0), Value(0.7), s2_77999}; call(G.steam_3014, undefined, t176093, uint32_t(8)); });
(void)({ const Value t176094[] = {K_77994, P14_77997, listed({listed({Value((-20.0)), Value(8.0), TX(2254)}), listed({Value(20.0), Value(7.0), TX(2293)}), listed({Value((-23.0)), Value(6.0), TX(2254)})}), s2_77999}; call(G.trees_3077, undefined, t176094, uint32_t(4)); });
(void)({ const Value t176095[] = {K_77994, Value((num(get(i_77995, NM(77), SITE(116405))) - 11.0)), Value((num(get(i_77995, NM(108), SITE(116406))) - 3.4)), TX(1853), Value(1.0), s2_77999}; call(G.park3_3075, undefined, t176095, uint32_t(6)); });
(void)({ const Value t176096 = K_77994; ({ const Value t176097[] = {add(get(i_77995, NM(77), SITE(116407)), Value(3.0)), Value((num(get(i_77995, NM(108), SITE(116408))) - 0.6)), ({ Obj* t176098 = object(3); copyInto(t176098, ({ const Value t176099 = K_77994; ({ const Value t176100[] = {s2_77999}; invoke(t176099, NM(353), SITE(116409), t176100, uint32_t(1)); }); })); t176098->put(NM(130), TX(8597)); t176098->put(NM(131), TX(8597)); Value{t176098}; })}; invoke(t176096, NM(125), SITE(116410), t176097, uint32_t(3)); }); });
return undefined;
}
// function 97754
Value w12917(const Call& c) { (void)c;     Value __78170 = c[0]; Value e_78171 = c[1]; 
return listed({listed({Value(((-21.0) + (num(e_78171) * 3.0))), Value(0.0)}), listed({Value(((-21.0) + (num(e_78171) * 3.0))), Value(1.5)})});
}
// mast3 98196
Value w12956(const Call& c) { Globals& G = *now_; (void)c;     Value K_78422 = c[0]; Value P14_78423 = c[1]; Value a2_78424 = c[2]; Value h4_78425 = c[3]; 
return ({ const Value t177260 = P14_78423; ({ const Value t177261[] = {listed({listed({listed({a2_78424, Value(0.0)}), listed({a2_78424, h4_78425})})}), ({ const Value t177263 = ({ const Value t177262[] = {K_78422}; call(G.near6_2238, undefined, t177262, uint32_t(1)); }); ({ const Value t177264[] = {listed({Value(186.0), Value(190.0), Value(190.0)})}; call(t177263, undefined, t177264, uint32_t(1)); }); }), Value(Jmax(1.2, (0.07 * num(get(P14_78423, NM(235), SITE(117025))))))}; invoke(t177260, NM(246), SITE(117026), t177261, uint32_t(3)); }); });
}
// granny 98371
Value w12980(const Call& c) { Globals& G = *now_; (void)c;     Value K_78543 = c[0]; Value q2_78544 = c[1]; Value T4_78545 = c[2]; 
(void)({ const Value t177617[] = {K_78543, get(q2_78544, NM(77), SITE(117222)), get(q2_78544, NM(108), SITE(117223)), get(q2_78544, NM(110), SITE(117224)), Value(30.0), Value(0.5), Value(object()), Value(function(w12981, "", 3, {K_78543, q2_78544, T4_78545}, 2))}; call(G.goes_3076, undefined, t177617, uint32_t(8)); });
return undefined;
}
// function 98586
Value w13000(const Call& c) { (void)c;   const double n3_78703 = num(c.fn->held_()[0]); const Value K_78700 = c.fn->held_()[1]; const Value q2_78701 = c.fn->held_()[2];  Value X_78704 = c[0]; Value d_78705 = c[1]; Value u_78706 = c[2]; 
{ double j_78707 = 0.0;
for (; (j_78707 < n3_78703); (j_78707 = (j_78707 + 1.0))) {
(void)({ const Value t178125 = K_78700; ({ const Value t178126[] = {TX(8648), Value((num(X_78704) - ((num(d_78705) * j_78707) * 0.9))), get(q2_78701, NM(108), SITE(117520)), made(SHAPE(1918), {d_78705, Value(({ double t178127 = (num(u_78706) * 8.0); (t178127 + j_78707); })), TX(8649), TX(8650), Value((truthy(j_78707) ? 0.8 : 1.0))})}; invoke(t178125, NM(946), SITE(117521), t178126, uint32_t(4)); }); });
} }
return undefined;
}
// dry4 99617
Value w13102(const Call& c) { (void)c;     Value e_79284 = c[0]; 
return Value(less(get(get(e_79284, NM(120), SITE(118448)), NM(103), SITE(118449)), Value(0.15), 0));
}
// paint_ 100549
Value w13169(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value at14_79522 = c[0]; Value draw4_79523 = c[1]; 
Box* run__79536 = box();
Value c2_79524 = get(self, NM(91), SITE(118657)); double W8_79525 = 512.0; double H6_79526 = 384.0;
Box* m3_79527 = box(get(at14_79522, NM(235), SITE(118658))); Value box10_79528 = null; double up6_79529 = 0.82;
Box* notes_79530 = box(null); Box* tone3_79531 = box(null); Box* hue3_79532 = box(null); Box* leaf4_79533 = box(null); Box* plumes_79534 = box(null);
Value run9_79535 = Value(function(w13170, "run9", 0, {at14_79522, Value(reinterpret_cast<uint64_t>(run__79536), 0), Value(reinterpret_cast<uint64_t>(plumes_79534), 0)}, 2)); run__79536->v = Value(function(w13173, "run_", 7, {at14_79522, Value(reinterpret_cast<uint64_t>(leaf4_79533), 0), Value(reinterpret_cast<uint64_t>(hue3_79532), 0), Value(reinterpret_cast<uint64_t>(tone3_79531), 0), draw4_79523, Value(reinterpret_cast<uint64_t>(notes_79530), 0), self}, 2));
if (truthy(get(at14_79522, NM(82), SITE(118659)))) {
{
(void)(box10_79528 = get(get(at14_79522, NM(82), SITE(118660)), NM(96), SITE(118661)));
(void)(m3_79527->v = get(get(at14_79522, NM(82), SITE(118662)), NM(235), SITE(118663)));
}
} else {
if (truthy(get(at14_79522, NM(177), SITE(118664)))) {
{
const Value t180114 = listOf(get(at14_79522, NM(177), SITE(118665))); Value a2_79599 = element(t180114, 0.0); Value b_79600 = element(t180114, 1.0); Value q2_79601 = element(t180114, 2.0);
(void)(m3_79527->v = q2_79601);
(void)(box10_79528 = ({ const Value t180117 = listed({Value(((W8_79525 / 2.0) - ({ double t180115 = (num(a2_79599) / 2.0); (t180115 * num(m3_79527->v)); }))), Value(((H6_79526 * up6_79529) - (num(b_79600) * num(m3_79527->v)))), Value(((W8_79525 / 2.0) + ({ double t180116 = (num(a2_79599) / 2.0); (t180116 * num(m3_79527->v)); }))), Value(((H6_79526 * up6_79529) + (5.0 * num(m3_79527->v))))}); ({ const Value t180118[] = {get(global(NM(14), SITE(118666)), NM(15), SITE(118667))}; invoke(t180117, NM(16), SITE(118668), t180118, uint32_t(1)); }); }));
}
} else {
{ double i_79602 = 0.0;
for (; (i_79602 < 4.0); (i_79602 = (i_79602 + 1.0))) {
{
(void)({ const Value t180120 = self; ({ const Value t180121[] = {Value(true)}; invoke(t180120, NM(290), SITE(118669), t180121, uint32_t(1)); }); });
{ Finally fin_180122([&] {
(void)({ const Value t180123 = self; ({ const Value t180124[] = {Value(false)}; invoke(t180123, NM(290), SITE(118670), t180124, uint32_t(1)); }); });
});
{
(void)({ const Value t180125[] = {c2_79524, Value(W8_79525), Value(H6_79526), m3_79527->v, Value((W8_79525 / 2.0)), Value((H6_79526 * up6_79529)), Value(1.0)}; call(run9_79535, undefined, t180125, uint32_t(7)); });
}
}
(void)(box10_79528 = f3647(c2_79524, W8_79525, H6_79526, (truthy(get(self, NM(326), SITE(118671))) ? 4.0 : 24.0)));
if (!truthy(box10_79528)) {
return null;
}
if (truthy(get(at14_79522, NM(345), SITE(118672)))) {
{
(void)({ Value t180128 = box10_79528; ({ const double t180127 = Jround(((W8_79525 / 2.0) - ({ Value t180126 = get(at14_79522, NM(345), SITE(118673)); (num(t180126) * num(m3_79527->v)); }))); put(t180128, Value(0.0), Value(t180127)); t180127; }); });
(void)({ Value t180131 = box10_79528; ({ const double t180130 = Jround(((W8_79525 / 2.0) + ({ Value t180129 = get(at14_79522, NM(345), SITE(118674)); (num(t180129) * num(m3_79527->v)); }))); put(t180131, Value(2.0), Value(t180130)); t180130; }); });
break;
}
}
bool edge5_79603 = ((less(element(box10_79528, 0.0), Value(1.0), 2) || less(element(box10_79528, 2.0), Value((W8_79525 - 2.0)), 3)) || less(element(box10_79528, 1.0), Value(1.0), 2));
if ((!edge5_79603 || ({ Value t180132 = m3_79527->v; less(t180132, Value((num(get(at14_79522, NM(235), SITE(118675))) * 0.13)), 0); }))) {
break;
}
(void)(m3_79527->v = Value((num(m3_79527->v) * 0.55)));
}
} }
}
}
if (truthy(get(at14_79522, NM(127), SITE(118676)))) {
(void)({ Value t180136 = box10_79528; ({ const double t180135 = ({ Value t180134 = element(box10_79528, 3.0); Jmin(num(t180134), Jround(((H6_79526 * up6_79529) + ({ Value t180133 = get(at14_79522, NM(127), SITE(118677)); (num(t180133) * num(m3_79527->v)); })))); }); put(t180136, Value(3.0), Value(t180135)); t180135; }); });
}
double w_79537 = (({ Value t180137 = element(box10_79528, 2.0); (num(t180137) - num(element(box10_79528, 0.0))); }) + 3.0); double h4_79538 = (({ Value t180138 = element(box10_79528, 3.0); (num(t180138) - num(element(box10_79528, 1.0))); }) + 3.0); double broad2_79539 = (truthy(({ const Value t180140 = get(at14_79522, NM(1546), SITE(118679)); !truthy(t180140) ? t180140 : Value(((w_79537 / num(m3_79527->v)) > 90.0)); })) ? ({ Value t180139 = get(at14_79522, NM(1546), SITE(118678)); (num(t180139) / num(m3_79527->v)); }) : 0.0); Value long5_79540 = ({ const Value t180142 = ({ const double t180141 = broad2_79539; !truthy(t180141) ? Value(t180141) : Value(((w_79537 / num(m3_79527->v)) > 500.0)); }); !truthy(t180142) ? t180142 : Value(((h4_79538 / num(m3_79527->v)) < 40.0)); }); Value most_79541 = (truthy(broad2_79539) ? Value((truthy(long5_79540) ? 4096.0 : (((w_79537 / num(m3_79527->v)) > 220.0) ? 2048.0 : 1024.0))) : ({ const Value t180143 = get(at14_79522, NM(3), SITE(118680)); truthy(t180143) ? t180143 : Value(512.0); })); Value tall2_79542 = ({ const Value t180144 = get(at14_79522, NM(1001), SITE(118681)); truthy(t180144) ? t180144 : (truthy(broad2_79539) ? Value(Jmin(1024.0, (num(most_79541) / 2.0))) : most_79541); }); Value k_79543 = ({ const Value t180145 = get(at14_79522, NM(135), SITE(118682)); truthy(t180145) ? t180145 : Value(3.0); }); double TW_79545 = Jround(Jmin(num(most_79541), num(f13179(std::ceil((w_79537 * Jmax((num(k_79543) * 0.8), broad2_79539))), most_79541)))); double TH2_79546 = Jround(Jmin(num(tall2_79542), num(f13179(std::ceil((h4_79538 * Jmax((num(k_79543) * 0.8), broad2_79539))), most_79541)))); double kx2_79547 = Jmin((TW_79545 / w_79537), Jmax((num(k_79543) * 1.5), broad2_79539)); double ky2_79548 = Jmin((TH2_79546 / h4_79538), Jmax((num(k_79543) * 1.5), broad2_79539)); Value keep4_79549 = made(SHAPE(1929), {box10_79528, m3_79527->v}); Value out10_79550 = ({ const Value t180146 = self; ({ const Value t180147[] = {Value(TW_79545), Value(TH2_79546)}; invoke(t180146, NM(3085), SITE(118683), t180147, uint32_t(2)); }); }); double ox_79551 = (((W8_79525 / 2.0) - num(element(box10_79528, 0.0))) + 1.5); double oy_79552 = (((H6_79526 * up6_79529) - num(element(box10_79528, 1.0))) + 1.5);
Value j_79553 = (!truthy(broad2_79539) ? Value(1.0) : ({ const Value t180148[] = {Value(({ Value t180149 = get(at14_79522, NM(235), SITE(118684)); (num(t180149) / num(m3_79527->v)); })), Value(1.0), Value(Jmax(1.0, Jmin(kx2_79547, ky2_79548)))}; call(G.clamp4_222, undefined, t180148, uint32_t(3)); }));
Box* text2_79554 = box(Value(false));
Value go4_79555 = Value(function(w13181, "go4", 1, {out10_79550, at14_79522, Value(reinterpret_cast<uint64_t>(text2_79554), 0), run9_79535, Value(w_79537), j_79553, Value(h4_79538), Value(reinterpret_cast<uint64_t>(m3_79527), 0), Value(ox_79551), Value(oy_79552), Value(kx2_79547), Value(ky2_79548), self}, 2));
Box* form2_79556 = box(null);
Value noon2_79557 = Value(function(w13184, "noon2", 0, {go4_79555, at14_79522, Value(reinterpret_cast<uint64_t>(notes_79530), 0), out10_79550, Value(reinterpret_cast<uint64_t>(m3_79527), 0), Value(ox_79551), Value(TW_79545), Value(kx2_79547), Value(oy_79552), Value(TH2_79546), Value(ky2_79548), Value(reinterpret_cast<uint64_t>(form2_79556), 0), self}, 2)); Value fresh4_79558 = ({ const Value t180150 = get(at14_79522, NM(3086), SITE(118685)); !truthy(t180150) ? t180150 : get(at14_79522, NM(1273), SITE(118686)); }); Value first3_79559 = ({ const Value t180151 = fresh4_79558; !truthy(t180151) ? t180151 : get(self, NM(250), SITE(118687)); });
if (truthy(first3_79559)) {
(void)call(noon2_79557, undefined, nullptr, uint32_t(0));
}
(void)call(go4_79555, undefined, nullptr, uint32_t(0));
if (truthy(({ const Value t180152 = fresh4_79558; !truthy(t180152) ? t180152 : leaf4_79533->v; }))) {
{
(void)({ const Value t180155 = ({ const Value t180153 = self; ({ const Value t180154[] = {leaf4_79533->v}; invoke(t180153, NM(3087), SITE(118688), t180154, uint32_t(1)); }); }); set(self, NM(250), t180155, SITE(118689)); t180155; });
if (truthy(({ const Value t180156 = get(self, NM(250), SITE(118690)); !truthy(t180156) ? t180156 : Value(!truthy(first3_79559)); }))) {
{
(void)call(noon2_79557, undefined, nullptr, uint32_t(0));
(void)call(go4_79555, undefined, nullptr, uint32_t(0));
}
}
}
}
if (truthy(({ const Value t180157 = get(at14_79522, NM(177), SITE(118691)); !truthy(t180157) ? t180157 : Value(!truthy(f3647(out10_79550, TW_79545, TH2_79546, MISSING))); }))) {
return null;
}
Value t_79560 = ({ const Value t180158 = get(self, NM(312), SITE(118692)); ({ const Value t180159[] = {Value(TW_79545), Value(TH2_79546)}; invoke(t180158, NM(1321), SITE(118693), t180159, uint32_t(2)); }); });
(void)({ const Value t180160 = get(self, NM(312), SITE(118694)); ({ const Value t180161[] = {t_79560, get(out10_79550, NM(1498), SITE(118695))}; invoke(t180160, NM(161), SITE(118696), t180161, uint32_t(2)); }); });
double X02_79561 = ((-ox_79551) / num(m3_79527->v)); double Y12_79562 = (oy_79552 / num(m3_79527->v)); double sx_79563 = (kx2_79547 * num(m3_79527->v)); double sy_79564 = (ky2_79548 * num(m3_79527->v));
return made(SHAPE(1930), {t_79560, text2_79554->v, notes_79530->v, plumes_79534->v, tone3_79531->v, hue3_79532->v, form2_79556->v, Value(!!truthy(broad2_79539)), m3_79527->v, out10_79550, Value(function(w13185, "pick", 2, {out10_79550, Value(TW_79545), Value(TH2_79546), Value(X02_79561), Value(sx_79563), Value(Y12_79562), Value(sy_79564), Value(reinterpret_cast<uint64_t>(tone3_79531), 0), self}, 2)), keep4_79549, Value(((-ox_79551) / num(m3_79527->v))), Value((((TW_79545 / kx2_79547) - ox_79551) / num(m3_79527->v))), Value((oy_79552 / num(m3_79527->v))), Value(((oy_79552 - (TH2_79546 / ky2_79548)) / num(m3_79527->v))), (truthy(get(at14_79522, NM(341), SITE(118697))) ? f3648(out10_79550, TW_79545, TH2_79546, kx2_79547, ky2_79548, m3_79527->v, ox_79551, oy_79552) : null), Value(function(w13186, "again", 1, {go4_79555, t_79560, out10_79550, self}, 2)), Value(function(w13187, "free", 0, {t_79560, self}, 2))});
}
// function 101476
Value w13239(const Call& c) { (void)c;   const double k_79832 = num(c.fn->held_()[0]);  Value v_79833 = c[0]; 
return Value((num(v_79833) * k_79832));
}
// pole 102826
Value w13301(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_80195 = c[0]; Value d_80196 = c[1]; Value y02_80197 = c[2]; Value y12_80198 = c[3]; Value w_80199 = c[4]; Value c2_80200 = c[5]; 
(void)({ const Value t181041 = self; ({ const Value t181042[] = {Value((num(X_80195) - (num(w_80199) / 2.0))), add(X_80195, Value((num(w_80199) / 2.0))), y02_80197, y12_80198, d_80196, c2_80200}; invoke(t181041, NM(341), SITE(119350), t181042, uint32_t(6)); }); });
(void)({ const Value t181043 = self; ({ const Value t181044[] = {X_80195, Value((num(d_80196) - (num(w_80199) / 2.0))), add(d_80196, Value((num(w_80199) / 2.0))), y02_80197, y12_80198, ({ const Value t181045[] = {c2_80200, Value(0.8)}; call(G.dim6_3307, undefined, t181045, uint32_t(2)); })}; invoke(t181043, NM(84), SITE(119351), t181044, uint32_t(6)); }); });
return undefined;
}
// tent 102968
Value w13316(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_80314 = c[0]; Value d_80315 = c[1]; Value w_80316 = c[2]; Value c2_80317 = c[3]; Value t181268 = c[4]; if (t181268.undef()) t181268 = Value(3.0); Value deep4_80318 = t181268; 
(void)({ const Value t181269 = self; ({ const Value t181270[] = {X_80314, d_80315}; invoke(t181269, NM(53), SITE(119469), t181270, uint32_t(2)); }); });
for (Walk t181271(listed({add(X_80314, Value(0.05)), Value((num(add(X_80314, w_80316)) - 0.05))})); t181271.next();) { Value q2_80319 = t181271.now();
for (Walk t181272(listed({d_80315, add(d_80315, deep4_80318)})); t181272.next();) { Value e_80320 = t181272.now();
(void)({ const Value t181273 = self; ({ const Value t181274[] = {q2_80319, e_80320, Value(0.0), Value(2.15), Value(0.05), get(G.C2_3308, NM(1699), SITE(119470))}; invoke(t181273, NM(460), SITE(119471), t181274, uint32_t(6)); }); });
}
}
(void)({ const Value t181275 = self; ({ const Value t181276[] = {Value((num(X_80314) - 0.1)), add(add(X_80314, w_80316), Value(0.1)), Value((num(d_80315) - 0.1)), add(d_80315, Value((num(deep4_80318) / 2.0))), Value(2.15), Value(2.95), c2_80317}; invoke(t181275, NM(418), SITE(119472), t181276, uint32_t(7)); }); });
(void)({ const Value t181277 = self; ({ const Value t181278[] = {Value((num(X_80314) - 0.1)), add(add(X_80314, w_80316), Value(0.1)), add(add(d_80315, deep4_80318), Value(0.1)), add(d_80315, Value((num(deep4_80318) / 2.0))), Value(2.15), Value(2.95), ({ const Value t181279[] = {c2_80317, Value(0.8)}; call(G.dim6_3307, undefined, t181279, uint32_t(2)); })}; invoke(t181277, NM(418), SITE(119473), t181278, uint32_t(7)); }); });
(void)({ const Value t181280 = self; ({ const Value t181281[] = {Value((num(X_80314) - 0.1)), add(add(X_80314, w_80316), Value(0.1)), Value(1.95), Value(2.16), Value((num(d_80315) - 0.1)), ({ const Value t181282[] = {c2_80317, Value(0.88)}; call(G.dim6_3307, undefined, t181282, uint32_t(2)); })}; invoke(t181280, NM(341), SITE(119474), t181281, uint32_t(6)); }); });
for (Walk t181283(listed({Value((num(X_80314) - 0.1)), add(add(X_80314, w_80316), Value(0.1))})); t181283.next();) { Value q2_80321 = t181283.now();
(void)({ const Value t181284 = self; ({ const Value t181285[] = {listed({listed({q2_80321, Value(2.15), Value((num(d_80315) - 0.1))}), listed({q2_80321, Value(2.15), add(add(d_80315, deep4_80318), Value(0.1))}), listed({q2_80321, Value(2.95), add(d_80315, Value((num(deep4_80318) / 2.0)))}), listed({q2_80321, Value(2.95), add(d_80315, Value((num(deep4_80318) / 2.0)))})}), ({ const Value t181286[] = {c2_80317, Value(0.7)}; call(G.dim6_3307, undefined, t181286, uint32_t(2)); })}; invoke(t181284, NM(644), SITE(119475), t181285, uint32_t(2)); }); });
}
return undefined;
}
// up 104090
Value w13419(const Call& c) { (void)c;      
return TX(8751);
}
// Q2 106255
Value f13628(Value A3_82117, Value B12_82118, Value col_82119, Value L3_82013, Value pt_82015, double h1_82110) { 
return ({ const Value t185204 = L3_82013; ({ const Value t185205[] = {({ const Value t185206[] = {element(A3_82117, 0.0), element(A3_82117, 1.0), element(A3_82117, 2.0)}; call(pt_82015, undefined, t185206, uint32_t(3)); }), ({ const Value t185207[] = {element(B12_82118, 0.0), element(B12_82118, 1.0), element(A3_82117, 2.0)}; call(pt_82015, undefined, t185207, uint32_t(3)); }), ({ const Value t185208[] = {element(B12_82118, 0.0), element(B12_82118, 1.0), Value(h1_82110)}; call(pt_82015, undefined, t185208, uint32_t(3)); }), ({ const Value t185209[] = {element(A3_82117, 0.0), element(A3_82117, 1.0), Value(h1_82110)}; call(pt_82015, undefined, t185209, uint32_t(3)); }), col_82119, Value(3.0)}; invoke(t185204, NM(1626), SITE(121573), t185205, uint32_t(6)); }); });
}
// add10 106299
Value f13642(Value p_82189, Value q2_82190, double k2_82191) { 
return listed({({ Value t185315 = element(p_82189, 0.0); add(t185315, Value((num(element(q2_82190, 0.0)) * k2_82191))); }), ({ Value t185316 = element(p_82189, 1.0); add(t185316, Value((num(element(q2_82190, 1.0)) * k2_82191))); }), ({ Value t185317 = element(p_82189, 2.0); add(t185317, Value((num(element(q2_82190, 2.0)) * k2_82191))); })});
}
// function 106501
Value w13718(const Call& c) { (void)c;   const Value o_82496 = c.fn->held_()[0]; const Value x_82502 = c.fn->held_()[1];  Value f3_82504 = c[0]; 
return add(add(({ const Value t185660[] = {f3_82504}; call(o_82496, undefined, t185660, uint32_t(1)); }), x_82502), Value(0.06));
}
// P14 106576
Value f13737(double e_82643, double r_82644, double u_82645, Value pt_82638, Value f3_82639, Value o_82640, Value Q2_82628, Value wd_82632) { 
Value p_82646 = ({ const Value t185811[] = {f3_82639, add(add(o_82640, Value((num(get(Q2_82628, NM(84), SITE(121995))) * 9.0))), Value(((std::sin(e_82643) * r_82644) * 24.0))), Value(u_82645)}; call(pt_82638, undefined, t185811, uint32_t(3)); }); double d_82647 = (((std::cos(e_82643) * r_82644) * num(wd_82632)) * 1.15);
return listed({({ Value t185812 = element(p_82646, 0.0); add(t185812, Value((num(get(f3_82639, NM(115), SITE(121996))) * d_82647))); }), element(p_82646, 1.0), Value(({ Value t185813 = element(p_82646, 2.0); (num(t185813) - (num(get(f3_82639, NM(128), SITE(121997))) * d_82647)); }))});
}
// function 106701
Value w13753(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value Q2_82694 = c.fn->held_()[0]; const Value D9_82688 = c.fn->held_()[1]; const Value side7_82693 = c.fn->held_()[2];  Value what_82695 = c[0]; Value e_82696 = c[1]; 
if (truthy(({ const Value t185962 = ({ const bool t185961 = !equal(what_82695, TX(2108)); t185961 ? Value(t185961) : get(e_82696, NM(764), SITE(122192)); }); truthy(t185962) ? t185962 : Value(less(get(e_82696, NM(108), SITE(122193)), Value(38.0), 0)); }))) {
return undefined;
}
Value s2_82697 = ({ const Value t185963 = Q2_82694; ({ const Value t185964[] = {get(e_82696, NM(83), SITE(122194))}; invoke(t185963, NM(77), SITE(122195), t185964, uint32_t(1)); }); }); double k_82698 = std::floor((num(s2_82697) / G.CHUNK_3381));
Value d_82699 = ({ const Value t185965 = D9_82688; ({ const Value t185966[] = {get(e_82696, NM(193), SITE(122196))}; invoke(t185965, NM(176), SITE(122197), t185966, uint32_t(1)); }); });
if (!truthy(d_82699)) {
(void)({ const Value t185967 = D9_82688; ({ const Value t185968[] = {get(e_82696, NM(193), SITE(122198)), (d_82699 = made(SHAPE(1983), {get(e_82696, NM(193), SITE(122199)), get(e_82696, NM(4), SITE(122200)), get(e_82696, NM(1054), SITE(122201)), get(e_82696, NM(624), SITE(122202)), get(e_82696, NM(108), SITE(122203)), get(e_82696, NM(267), SITE(122204)), element(({ const Value t185969 = get(e_82696, NM(193), SITE(122205)); ({ const Value t185970[] = {TX(488)}; invoke(t185969, NM(20), SITE(122206), t185970, uint32_t(1)); }); }), 0.0)}))}; invoke(t185967, NM(179), SITE(122207), t185968, uint32_t(2)); }); });
}
(void)({ Value t185973 = d_82699; ({ const double t185972 = ({ Value t185971 = get(d_82699, NM(108), SITE(122208)); Jmin(num(t185971), num(get(e_82696, NM(108), SITE(122209)))); }); set(t185973, NM(108), Value(t185972), SITE(122210)); t185972; }); });
Value l_82700 = ({ const Value t185974 = get(self, NM(909), SITE(122211)); ({ const Value t185975[] = {Value(k_82698)}; invoke(t185974, NM(176), SITE(122212), t185975, uint32_t(1)); }); });
if (!truthy(l_82700)) {
(void)({ const Value t185976 = get(self, NM(909), SITE(122213)); ({ const Value t185977[] = {Value(k_82698), (l_82700 = Value(array()))}; invoke(t185976, NM(179), SITE(122214), t185977, uint32_t(2)); }); });
}
(void)({ const Value t185978 = l_82700; ({ const Value t185979[] = {made(SHAPE(1984), {d_82699, s2_82697, get(e_82696, NM(108), SITE(122215)), get(e_82696, NM(182), SITE(122216)), side7_82693, get(e_82696, NM(985), SITE(122217))})}; invoke(t185978, NM(2), SITE(122218), t185979, uint32_t(1)); }); });
return undefined;
}
// function 109210
Value w13906(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value l_83296 = c.fn->held_()[0]; const Value stands5_83299 = c.fn->held_()[1]; const Value B12_83310 = c.fn->held_()[2]; const Value t_83297 = c.fn->held_()[3];  Value q2_83311 = c[0]; Value i_83312 = c[1]; 
return ({ const Value t187168 = l_83296; ({ const Value t187169[] = {({ const Value t187170[] = {q2_83311, ({ const Value t187172 = ({ Value t187171 = get(self, NM(2554), SITE(123090)); element(t187171, get(B12_83310, NM(64), SITE(123091))); }); truthy(t187172) ? t187172 : Value(1.0); }), made(SHAPE(1996), {i_83312, Value(0.0), (equal(get(q2_83311, NM(135), SITE(123094)), TX(696)) ? ({ const Value t187173[] = {Value(std::sin(num(({ double t187174 = (num(t_83297) * 0.2); add(Value(t187174), get(q2_83311, NM(49), SITE(123092))); })))), Value((-0.2)), Value(0.2)}; call(G.ease_225, undefined, t187173, uint32_t(3)); }) : (equal(get(q2_83311, NM(135), SITE(123093)), TX(1106)) ? ({ const Value t187175[] = {Value(std::sin((num(t_83297) * 0.13))), Value(0.0), Value(0.3)}; call(G.ease_225, undefined, t187175, uint32_t(3)); }) : Value(0.0))), Value((equal(get(q2_83311, NM(135), SITE(123095)), TX(513)) ? 1.0 : 0.0)), (truthy(get(q2_83311, NM(3164), SITE(123096))) ? TX(60) : ({ 0.0; undefined; })), Value((equal(get(q2_83311, NM(135), SITE(123100)), TX(696)) ? (truthy(double(i32(num(get(q2_83311, NM(49), SITE(123097)))) & i32(1.0))) ? 1.0 : (-1.0)) : (-num(({ const Value t187177 = ({ Value t187176 = get(self, NM(2554), SITE(123098)); element(t187176, get(B12_83310, NM(64), SITE(123099))); }); truthy(t187177) ? t187177 : Value(1.0); })))))})}; call(stands5_83299, undefined, t187170, uint32_t(3)); })}; invoke(t187168, NM(2), SITE(123101), t187169, uint32_t(1)); }); });
}
// ROW5 109341
Value w13908(const Call& c) { (void)c;     Value i_83315 = c[0]; 
return Value((2.63 - (num(i_83315) * 0.275)));
}
// sheet 110632
Value w13973(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_83542 = c[0]; Value side7_83543 = c[1]; Value o_83544 = c[2]; Value X_83545 = c[3]; 
double d_83546 = (num(o_83544) - num((less(side7_83543, Value(0.0), 0) ? get(p_83542, NM(1665), SITE(123556)) : get(p_83542, NM(1666), SITE(123557))))); double N8_83547 = (num(lengthOf(G.NEARD_3573, SITE(123558))) - 1.0);
if (((d_83546 <= 0.0) || less(Value(d_83546), element(G.NEARD_3573, N8_83547), 3))) {
{
Value q2_83565 = (equal(X_83545, get(p_83542, NM(77), SITE(123559))) ? p_83542 : ({ Obj* t187678 = object(2); copyInto(t187678, p_83542); t187678->put(NM(77), X_83545); Value{t187678}; }));
return ({ const Value t187679 = self; ({ const Value t187680[] = {q2_83565, side7_83543, o_83544, ({ const Value t187681 = self; ({ const Value t187682[] = {p_83542, Value((num(side7_83543) * num(o_83544)))}; invoke(t187681, NM(3098), SITE(123560), t187682, uint32_t(2)); }); })}; invoke(t187679, NM(760), SITE(123561), t187680, uint32_t(4)); }); });
}
}
Value l_83548 = ({ const Value t187683 = self; ({ const Value t187684[] = {Value(std::floor((num(X_83545) / G.PIECE_3563)))}; invoke(t187683, NM(3180), SITE(123562), t187684, uint32_t(1)); }); });
double i_83549 = 0.0; double e_83550 = (num(lengthOf(l_83548, SITE(123563))) - 1.0);
while ((({ double t187685 = e_83550; (t187685 - i_83549); }) > 1.0)) {
{
double m3_83566 = double(i32(({ double t187686 = i_83549; (t187686 + e_83550); })) >> (u32(1.0) & 31));
if (less(get(element(l_83548, m3_83566), NM(77), SITE(123564)), X_83545, 2)) {
(void)(i_83549 = m3_83566);
} else {
(void)(e_83550 = m3_83566);
}
}
}
Value A3_83551 = element(l_83548, i_83549); Value B12_83552 = element(l_83548, (i_83549 + 1.0)); double n3_83553 = (less(side7_83543, Value(0.0), 0) ? 0.0 : 1.0); Value u_83554 = ({ const Value t187687[] = {Value(({ double t187689 = (num(X_83545) - num(get(A3_83551, NM(77), SITE(123565)))); (t187689 / ({ Value t187688 = get(B12_83552, NM(77), SITE(123566)); (num(t187688) - num(get(A3_83551, NM(77), SITE(123567)))); })); })), Value(0.0), Value(1.0)}; call(G.clamp4_222, undefined, t187687, uint32_t(3)); }); double r_83555 = std::fabs(num(({ const Value t187690[] = {p_83542, Value((num(side7_83543) * num(o_83544)))}; call(G.bow2_3193, undefined, t187690, uint32_t(2)); }))); Value at14_83556 = Value(function(w13974, "at14", 1, {A3_83551, side7_83543, B12_83552, Value(n3_83553), u_83554, self}, 2));
double j_83557 = (N8_83547 - 1.0);
while (((j_83557 > 0.0) && less(({ Value t187691 = G.NEARD_3573; element(t187691, j_83557); }), Value(d_83546), 1))) {
(j_83557 = (j_83557 - 1.0));
}
while (((j_83557 > 0.0) && less(({ const Value t187692[] = {Value(j_83557)}; call(at14_83556, undefined, t187692, uint32_t(1)); }), Value(r_83555), 1))) {
(j_83557 = (j_83557 - 1.0));
}
while (((j_83557 < (N8_83547 - 1.0)) && less(({ const Value t187693[] = {Value((j_83557 + 1.0))}; call(at14_83556, undefined, t187693, uint32_t(1)); }), Value(r_83555), 0))) {
(j_83557 = (j_83557 + 1.0));
}
Value r0_83558 = ({ const Value t187694[] = {Value(j_83557)}; call(at14_83556, undefined, t187694, uint32_t(1)); }); Value r12_83559 = ({ const Value t187695[] = {Value((j_83557 + 1.0))}; call(at14_83556, undefined, t187695, uint32_t(1)); }); Value v_83560 = (((num(r12_83559) - num(r0_83558)) > 0.01) ? ({ const Value t187696[] = {Value(({ double t187697 = (r_83555 - num(r0_83558)); (t187697 / (num(r12_83559) - num(r0_83558))); })), Value(0.0), Value(1.0)}; call(G.clamp4_222, undefined, t187696, uint32_t(3)); }) : Value(0.0)); Value a2_83561 = ({ Value t187698 = element(get(A3_83551, NM(182), SITE(123568)), n3_83553); element(t187698, j_83557); }); Value c2_83562 = ({ Value t187699 = element(get(B12_83552, NM(182), SITE(123569)), n3_83553); element(t187699, (j_83557 + 1.0)); }); Value f3_83563 = ({ Value t187700 = element(get(A3_83551, NM(182), SITE(123570)), n3_83553); element(t187700, (j_83557 + 1.0)); }); Value b_83564 = ({ Value t187701 = element(get(B12_83552, NM(182), SITE(123571)), n3_83553); element(t187701, j_83557); });
return (less(side7_83543, Value(0.0), 1) ? (less(v_83560, u_83554, 1) ? ({ Value t187702 = add(a2_83561, Value((num(v_83560) * (num(f3_83563) - num(a2_83561))))); add(t187702, Value((num(u_83554) * (num(c2_83562) - num(f3_83563))))); }) : ({ Value t187703 = add(a2_83561, Value((num(u_83554) * (num(b_83564) - num(a2_83561))))); add(t187703, Value((num(v_83560) * (num(c2_83562) - num(b_83564))))); })) : (less(add(u_83554, v_83560), Value(1.0), 0) ? ({ Value t187704 = add(a2_83561, Value((num(u_83554) * (num(b_83564) - num(a2_83561))))); add(t187704, Value((num(v_83560) * (num(f3_83563) - num(a2_83561))))); }) : ({ Value t187707 = add(c2_83562, Value(({ double t187705 = (1.0 - num(u_83554)); (t187705 * (num(f3_83563) - num(c2_83562))); }))); add(t187707, Value(({ double t187706 = (1.0 - num(v_83560)); (t187706 * (num(b_83564) - num(c2_83562))); }))); })));
}
// function 110991
Value w14055(const Call& c) { (void)c;   const Value p_83919 = c.fn->held_()[0];  Value q2_83924 = c[0]; 
return Value((std::fabs(({ Value t188439 = get(q2_83924, NM(77), SITE(124324)); (num(t188439) - num(get(p_83919, NM(77), SITE(124325)))); })) < 45.0));
}
// function 111491
Value w14150(const Call& c) { (void)c;     Value i_84510 = c[0]; 
return Value(((equal(get(i_84510, NM(56), SITE(125256)), TX(47)) || equal(get(i_84510, NM(56), SITE(125257)), TX(316))) || equal(get(i_84510, NM(56), SITE(125258)), TX(48))));
}
// function 111665
Value w14175(const Call& c) { (void)c;   const Value i_84525 = c.fn->held_()[0];  Value t_84617 = c[0]; 
return Value((((equal(get(t_84617, NM(56), SITE(125853)), TX(52)) && !truthy(get(t_84617, NM(94), SITE(125854)))) && ({ Value t189981 = get(i_84525, NM(83), SITE(125855)); less(t189981, add(get(t_84617, NM(77), SITE(125856)), Value(70.0)), 1); })) && ({ Value t189982 = get(i_84525, NM(83), SITE(125857)); less(t189982, Value((num(get(t_84617, NM(75), SITE(125858))) - 120.0)), 0); })));
}
// pipe2 114010
Value w14331(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85519 = c[0]; Value x_85520 = c[1]; Value y_85521 = c[2]; Value t191784 = c[3]; if (t191784.undef()) t191784 = Value(2.6); Value r_85522 = t191784; 
(void)({ const Value t191785 = P14_85519; ({ const Value t191786[] = {({ const Value t191787[] = {x_85520, y_85521, r_85522}; call(G.ov_3629, undefined, t191787, uint32_t(3)); }), TX(2549)}; invoke(t191785, NM(181), SITE(127540), t191786, uint32_t(2)); }); });
(void)({ const Value t191788 = P14_85519; ({ const Value t191789[] = {({ const Value t191790[] = {x_85520, y_85521, Value((num(r_85522) * 0.74))}; call(G.ov_3629, undefined, t191790, uint32_t(3)); }), TX(1424)}; invoke(t191788, NM(181), SITE(127541), t191789, uint32_t(2)); }); });
(void)({ const Value t191791 = P14_85519; ({ const Value t191792[] = {({ const Value t191793[] = {x_85520, y_85521, r_85522}; call(G.ov_3629, undefined, t191793, uint32_t(3)); }), Value(0.3), TX(1424), Value(0.7)}; invoke(t191791, NM(183), SITE(127542), t191792, uint32_t(4)); }); });
return undefined;
}
// back 114858
Value w14390(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85676 = c[0]; 
(void)({ const Value t192461[] = {P14_85676, TX(8892)}; call(G.line5_3651, undefined, t192461, uint32_t(2)); });
(void)({ const Value t192462 = P14_85676; ({ const Value t192463[] = {({ const Value t192464[] = {Value(63.0), Value(31.0), Value(79.0), Value(33.0), Value(2.5)}; call(G.pan2_3630, undefined, t192464, uint32_t(5)); }), TX(1416), Value(0.8)}; invoke(t192462, NM(181), SITE(127738), t192463, uint32_t(3)); }); });
(void)({ const Value t192465[] = {P14_85676, listed({listed({Value(79.0), Value(62.0)}), listed({Value(91.0), Value(62.0)}), listed({Value(90.4), Value(98.0)}), listed({Value(80.0), Value(98.0)})}), TX(8893), Value(true), Value(1.4)}; call(G.lam_6673, undefined, t192465, uint32_t(5)); });
(void)({ const Value t192466 = P14_85676; ({ const Value t192467[] = {({ const Value t192468[] = {Value((-9.0)), Value(82.0), Value(9.0), Value(85.6), Value(1.4)}; call(G.bx_3628, undefined, t192468, uint32_t(5)); }), TX(2510)}; invoke(t192466, NM(181), SITE(127739), t192467, uint32_t(2)); }); });
(void)({ const Value t192469 = P14_85676; ({ const Value t192470[] = {TX(1421), ({ const Value t192471[] = {Value((-10.0)), Value(178.6), Value(10.0), Value(181.0), Value(1.0)}; call(G.bx_3628, undefined, t192471, uint32_t(5)); })}; invoke(t192469, NM(257), SITE(127740), t192470, uint32_t(2)); }); });
(void)({ const Value t192472 = P14_85676; ({ const Value t192473[] = {TX(8894), Value(0.8), TX(2505), Value(0.5)}; invoke(t192472, NM(1805), SITE(127741), t192473, uint32_t(4)); }); });
return undefined;
}
// deck3 116178
Value w14491(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85895 = c[0]; Value y_85896 = c[1]; Value t193987 = c[2]; if (t193987.undef()) t193987 = Value(120.0); Value w_85897 = t193987; Value t193988 = c[3]; if (t193988.undef()) t193988 = TX(2510); Value col_85898 = t193988; 
Value d_85899 = ({ const Value t193989[] = {Value((-num(w_85897))), y_85896, w_85897, add(y_85896, Value(13.0)), Value(1.5)}; call(G.bx_3628, undefined, t193989, uint32_t(5)); });
(void)({ const Value t193990 = P14_85895; ({ const Value t193991[] = {d_85899, col_85898}; invoke(t193990, NM(181), SITE(128149), t193991, uint32_t(2)); }); });
(void)({ const Value t193992 = P14_85895; ({ const Value t193993[] = {d_85899, y_85896, add(y_85896, Value(13.0)), listed({listed({Value(0.0), TX(1424), Value(0.45)}), listed({Value(0.7), TX(1575), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.2)})})}; invoke(t193992, NM(236), SITE(128150), t193993, uint32_t(4)); }); });
return undefined;
}
// back 116204
Value w14495(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85904 = c[0]; 
(void)({ const Value t194009 = P14_85904; ({ const Value t194010[] = {({ const Value t194011[] = {Value((-123.0)), Value(124.0), Value(123.0), Value(390.0), Value(3.0)}; call(G.bx_3628, undefined, t194011, uint32_t(5)); }), Value(3.0), TX(2510), Value(0.9)}; invoke(t194009, NM(183), SITE(128154), t194010, uint32_t(4)); }); });
(void)f4588(P14_85904, 119.0, 128.0, 386.0, made(SHAPE(2057), {listed({Value(40.0)}), Value(5.0), Value(40.0)}));
for (Walk t194012(listed({Value(368.0)})); t194012.next();) { Value y_85905 = t194012.now();
(void)({ const Value t194013 = P14_85904; ({ const Value t194014[] = {({ const Value t194015[] = {Value(30.0), y_85905, Value(90.0), add(y_85905, Value(8.0)), Value(1.5)}; call(G.bx_3628, undefined, t194015, uint32_t(5)); }), TX(2532), Value(0.7)}; invoke(t194013, NM(96), SITE(128155), t194014, uint32_t(3)); }); });
}
(void)f4589(P14_85904, 118.0, undefined);
(void)({ const Value t194016[] = {P14_85904, Value(127.0), Value(126.0), Value(398.0)}; call(G.tape_3706, undefined, t194016, uint32_t(4)); });
(void)({ const Value t194017[] = {P14_85904, Value(134.0), Value(84.0), Value(42.0)}; call(G.sheets_3705, undefined, t194017, uint32_t(4)); });
(void)({ const Value t194018[] = {P14_85904, Value(120.0), Value(392.6)}; call(G.tops_3707, undefined, t194018, uint32_t(3)); });
return undefined;
}
// nose 117410
Value w14588(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86126 = c[0]; 
(void)({ Value t195226 = listed({Value(168.0), Value(116.0), Value(296.0), Value(114.0), Value(16.0), Value((-2.0)), Value(2.0)}); f4585(P14_86126, t195226, TX(12), made(SHAPE(665), {Value(232.0), Value(60.0), Value(1.2), Value(0.0), Value(3.0)})); });
(void)({ const Value t195227 = P14_86126; ({ const Value t195228[] = {TX(9045), Value(2.4), TX(1424), Value(1.0)}; invoke(t195227, NM(183), SITE(128537), t195228, uint32_t(4)); }); });
(void)({ const Value t195229 = P14_86126; ({ const Value t195230[] = {TX(9046), Value(1.6), TX(1424), Value(1.0)}; invoke(t195229, NM(1805), SITE(128538), t195230, uint32_t(4)); }); });
for (Walk t195231(listed({Value(0.0)})); t195231.next();) { Value x_86128 = t195231.now();
(void)({ const Value t195232 = P14_86126; ({ const Value t195233[] = {({ const Value t195234[] = {Value((-40.0)), Value(330.0), Value(40.0), Value(342.0), Value(4.0)}; call(G.bx_3628, undefined, t195234, uint32_t(5)); }), TX(1416), Value(0.6)}; invoke(t195232, NM(181), SITE(128539), t195233, uint32_t(3)); }); });
}
for (Walk t195235(listed({Value((-84.0)), Value((-42.0)), Value(0.0), Value(42.0), Value(84.0)})); t195235.next();) { Value x_86129 = t195235.now();
(void)({ const Value t195236 = P14_86126; ({ const Value t195237[] = {({ const Value t195238[] = {Value((num(x_86129) - 5.0)), Value(346.0), add(x_86129, Value(5.0)), Value(350.0), Value(1.4)}; call(G.bx_3628, undefined, t195238, uint32_t(5)); }), TX(1426)}; invoke(t195236, NM(181), SITE(128540), t195237, uint32_t(2)); }); });
}
(void)({ Value t195240 = ({ const Value t195239[] = {listed({Value(74.0), Value(82.0), Value(4.0)}), listed({Value(112.0), Value(86.0), Value(7.0)}), listed({Value(120.0), Value(112.0), Value(9.0)}), listed({Value(82.0), Value(106.0), Value(5.0)})}; call(G.pp_3627, undefined, t195239, uint32_t(4)); }); f4565(P14_86126, t195240, Value(82.0), Value(112.0), Value(90.0), Value(94.0), 7.0, listed({Value(104.0), Value(116.0), Value(123.0)})); });
(void)({ const Value t195241 = P14_86126; ({ const Value t195242[] = {({ const Value t195243[] = {Value(106.0), Value(98.0), Value(5.4)}; call(G.ov_3629, undefined, t195243, uint32_t(3)); }), Value(0.7), TX(2549), Value(0.7)}; invoke(t195241, NM(1805), SITE(128541), t195242, uint32_t(4)); }); });
(void)({ const Value t195244 = P14_86126; ({ const Value t195245[] = {TX(1857), ({ const Value t195246[] = {listed({Value(113.0), Value(88.0), Value(3.0)}), listed({Value(124.0), Value(92.0), Value(3.0)}), listed({Value(123.0), Value(112.0), Value(4.0)}), listed({Value(118.0), Value(108.0), Value(2.0)})}; call(G.pp_3627, undefined, t195246, uint32_t(4)); })}; invoke(t195244, NM(257), SITE(128542), t195245, uint32_t(2)); }); });
Value g_86127 = ({ const Value t195247[] = {Value(74.0), Value(56.0), Value(104.0), Value(62.0), Value(6.0), Value(0.0), Value(1.4)}; call(G.pan2_3630, undefined, t195247, uint32_t(7)); });
(void)({ const Value t195248[] = {P14_86126, g_86127, Value(74.0), Value(105.0)}; call(G.hole2_3653, undefined, t195248, uint32_t(4)); });
(void)({ const Value t195249[] = {P14_86126, Value(76.0), Value(104.0), Value(5.0), Value(54.0), Value(60.0), TX(2549), Value(0.7), Value(2.0)}; call(G.slats_3652, undefined, t195249, uint32_t(9)); });
(void)({ const Value t195250 = P14_86126; ({ const Value t195251[] = {g_86127, Value(1.2), TX(2549), Value(0.9)}; invoke(t195250, NM(183), SITE(128543), t195251, uint32_t(4)); }); });
(void)({ const Value t195252[] = {P14_86126, Value(36.0), Value(66.0), TX(1446), Value(126.0), Value(121.0)}; call(G.bump2_6676, undefined, t195252, uint32_t(6)); });
(void)({ const Value t195253 = P14_86126; ({ const Value t195254[] = {Value(0.0), Value(50.0), Value(30.5), Value(14.0)}; invoke(t195253, NM(573), SITE(128544), t195254, uint32_t(4)); }); });
(void)({ const Value t195255 = P14_86126; ({ const Value t195256[] = {({ const Value t195257[] = {Value(94.0), Value(50.0), Value(7.0), Value(5.0)}; call(G.ov_3629, undefined, t195257, uint32_t(4)); }), TX(1424)}; invoke(t195255, NM(96), SITE(128545), t195256, uint32_t(2)); }); });
(void)f4577(P14_86126, 94.0, 50.0, 4.4);
return undefined;
}
// front 118285
Value w14641(const Call& c) { (void)c;     Value P14_86298 = c[0]; 
(void)f4617(P14_86298, 1.0);
return undefined;
}
// nose 118521
Value w14661(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86352 = c[0]; 
(void)({ const Value t196619 = P14_86352; ({ const Value t196620[] = {({ const Value t196621[] = {Value((-60.0)), Value(40.0), Value(60.0), Value(52.0), Value(2.0)}; call(G.bx_3628, undefined, t196621, uint32_t(5)); }), TX(2549)}; invoke(t196619, NM(181), SITE(129007), t196620, uint32_t(2)); }); });
(void)({ const Value t196622 = P14_86352; ({ const Value t196623[] = {({ const Value t196624[] = {Value((-60.0)), Value(40.0), Value(60.0), Value(52.0), Value(2.0)}; call(G.bx_3628, undefined, t196624, uint32_t(5)); }), Value(40.0), Value(52.0), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(1.0), TX(1424), Value(0.0)})})}; invoke(t196622, NM(236), SITE(129008), t196623, uint32_t(4)); }); });
(void)({ Value t196626 = ({ const Value t196625[] = {Value(52.0), Value(56.0), Value(78.0), Value(67.0), Value(3.0)}; call(G.bx_3628, undefined, t196625, uint32_t(5)); }); f4565(P14_86352, t196626, Value(56.0), Value(67.0), Value(60.0), Value(61.6), 4.4, listed({Value(160.0), Value(172.0), Value(178.0)})); });
(void)({ const Value t196627 = P14_86352; ({ const Value t196628[] = {TX(1857), ({ const Value t196629[] = {Value(72.0), Value(57.0), Value(77.0), Value(66.0), Value(1.4)}; call(G.bx_3628, undefined, t196629, uint32_t(5)); })}; invoke(t196627, NM(257), SITE(129009), t196628, uint32_t(2)); }); });
(void)({ const Value t196630 = P14_86352; ({ const Value t196631[] = {({ const Value t196632[] = {Value((-22.0)), Value(57.0), Value(22.0), Value(67.0), Value(1.0)}; call(G.bx_3628, undefined, t196632, uint32_t(5)); }), TX(2562), Value(0.9)}; invoke(t196630, NM(181), SITE(129010), t196631, uint32_t(3)); }); });
return undefined;
}
// bars3 123541
Value w14902(const Call& c) { (void)c;     Value P14_87599 = c[0]; Value y02_87600 = c[1]; Value y12_87601 = c[2]; Value n3_87602 = c[3]; Value x_87603 = c[4]; Value t206398 = c[5]; if (t206398.undef()) t206398 = TX(2510); Value col_87604 = t206398; Value t206399 = c[6]; if (t206399.undef()) t206399 = Value(0.8); Value w_87605 = t206399; Value t206400 = c[7]; if (t206400.undef()) t206400 = Value(0.9); Value a2_87606 = t206400; 
{ double i_87607 = 0.0;
for (; less(Value(i_87607), n3_87602, 0); (i_87607 = (i_87607 + 1.0))) {
{
Value y_87608 = add(y02_87600, Value(({ double t206403 = ({ double t206402 = (num(y12_87601) - num(y02_87600)); (t206402 * i_87607); }); (t206403 / (num(n3_87602) - 1.0)); })));
(void)({ const Value t206404 = P14_87599; ({ const Value t206405[] = {glue({TX(1643), Value((-num(x_87603))), TX(1), y_87608, TX(2502), x_87603, TX(1), y_87608}), w_87605, col_87604, a2_87606}; invoke(t206404, NM(183), SITE(132300), t206405, uint32_t(4)); }); });
}
} }
return undefined;
}
// draw 123720
Value w14910(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87648 = c[0]; 
Value o_87649 = ({ const Value t206660[] = {Value(0.0), Value(0.0), Value(18.6)}; call(G.ell_3835, undefined, t206660, uint32_t(3)); });
(void)({ const Value t206661 = P14_87648; ({ const Value t206662[] = {o_87649, Value(3.2), listed({Value(32.0), Value(33.0), Value(35.0)}), Value(1.0)}; invoke(t206661, NM(183), SITE(132402), t206662, uint32_t(4)); }); });
(void)({ const Value t206663 = P14_87648; ({ const Value t206664[] = {({ const Value t206665[] = {Value(0.0), Value(0.0), Value(19.3)}; call(G.ell_3835, undefined, t206665, uint32_t(3)); }), Value(0.6), listed({Value(96.0), Value(98.0), Value(100.0)}), Value(0.5)}; invoke(t206663, NM(183), SITE(132403), t206664, uint32_t(4)); }); });
(void)({ const Value t206666 = P14_87648; ({ const Value t206667[] = {({ const Value t206668[] = {Value(0.0), Value(0.0), Value(17.2)}; call(G.ell_3835, undefined, t206668, uint32_t(3)); }), Value(0.3), TX(45), Value(0.7)}; invoke(t206666, NM(183), SITE(132404), t206667, uint32_t(4)); }); });
(void)({ const Value t206669 = P14_87648; ({ const Value t206670[] = {TX(11004), listed({Value(58.0), Value(62.0), Value(66.0)})}; invoke(t206669, NM(96), SITE(132405), t206670, uint32_t(2)); }); });
(void)({ const Value t206671 = P14_87648; ({ const Value t206672[] = {TX(11005), listed({Value(50.0), Value(54.0), Value(58.0)})}; invoke(t206671, NM(181), SITE(132406), t206672, uint32_t(2)); }); });
Value H6_87650 = TX(11006);
(void)({ const Value t206673 = P14_87648; ({ const Value t206674[] = {H6_87650, TX(2510)}; invoke(t206673, NM(181), SITE(132407), t206674, uint32_t(2)); }); });
(void)({ const Value t206675 = P14_87648; ({ const Value t206676[] = {H6_87650, Value((-10.0)), Value(4.4), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(0.6), TX(1424), Value(0.0)}), listed({Value(1.0), listed({Value(86.0), Value(91.0), Value(95.0)}), Value(0.7)})})}; invoke(t206675, NM(236), SITE(132408), t206676, uint32_t(4)); }); });
(void)({ const Value t206677 = P14_87648; ({ const Value t206678[] = {H6_87650, Value(0.4), TX(1424), Value(0.8)}; invoke(t206677, NM(183), SITE(132409), t206678, uint32_t(4)); }); });
(void)({ const Value t206679 = P14_87648; ({ const Value t206680[] = {({ const Value t206681[] = {Value(0.0), Value((-1.4)), Value(5.0), Value(4.6), Value(1.0)}; call(G.box7_3836, undefined, t206681, uint32_t(5)); }), TX(45)}; invoke(t206679, NM(181), SITE(132410), t206680, uint32_t(2)); }); });
return undefined;
}
// draw 126435
Value w15026(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88292 = c[0]; 
Value d_88293 = TX(11986);
(void)({ const Value t211336 = P14_88292; ({ const Value t211337[] = {d_88293, listed({Value(42.0), Value(45.0), Value(48.0)})}; invoke(t211336, NM(181), SITE(134251), t211337, uint32_t(2)); }); });
(void)({ const Value t211338 = P14_88292; ({ const Value t211339[] = {d_88293, Value((-16.0)), Value(6.6), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(1.0), listed({Value(108.0), Value(113.0), Value(117.0)}), Value(0.35)})})}; invoke(t211338, NM(236), SITE(134252), t211339, uint32_t(4)); }); });
(void)({ const Value t211340 = P14_88292; ({ const Value t211341[] = {d_88293, Value(0.45), TX(1424), Value(0.85)}; invoke(t211340, NM(183), SITE(134253), t211341, uint32_t(4)); }); });
(void)({ const Value t211342 = P14_88292; ({ const Value t211343[] = {TX(11987), Value(0.35), TX(1424), Value(0.7)}; invoke(t211342, NM(183), SITE(134254), t211343, uint32_t(4)); }); });
(void)({ const Value t211344[] = {P14_88292, Value(19.3), Value(2.9), listed({Value(36.0), Value(37.0), Value(39.0)}), listed({Value(112.0), Value(114.0), Value(116.0)})}; call(G.rim3_3878, undefined, t211344, uint32_t(5)); });
(void)({ const Value t211345 = P14_88292; ({ const Value t211346[] = {({ const Value t211347[] = {Value(0.0), Value((-0.6)), Value(2.7)}; call(G.el_3868, undefined, t211347, uint32_t(3)); }), TX(1424)}; invoke(t211345, NM(181), SITE(134255), t211346, uint32_t(2)); }); });
(void)({ const Value t211348 = P14_88292; ({ const Value t211349[] = {({ const Value t211350[] = {Value(0.0), Value((-0.6)), Value(2.7)}; call(G.el_3868, undefined, t211350, uint32_t(3)); }), Value(0.35), listed({Value(92.0), Value(96.0), Value(100.0)}), Value(0.7)}; invoke(t211348, NM(183), SITE(134256), t211349, uint32_t(4)); }); });
return undefined;
}
// draw 127553
Value w15074(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88622 = c[0]; 
(void)({ const Value t213216 = P14_88622; ({ const Value t213217[] = {({ const Value t213218[] = {Value(0.0), Value(0.0), Value(19.3)}; call(G.ell_3835, undefined, t213218, uint32_t(3)); }), Value(2.2), listed({Value(160.0), Value(106.0), Value(58.0)}), Value(1.0)}; invoke(t213216, NM(183), SITE(134987), t213217, uint32_t(4)); }); });
(void)({ const Value t213219 = P14_88622; ({ const Value t213220[] = {({ const Value t213221[] = {Value(0.0), Value(0.0), Value(19.9)}; call(G.ell_3835, undefined, t213221, uint32_t(3)); }), Value(0.6), listed({Value(222.0), Value(176.0), Value(122.0)}), Value(0.8)}; invoke(t213219, NM(183), SITE(134988), t213220, uint32_t(4)); }); });
(void)({ const Value t213222 = P14_88622; ({ const Value t213223[] = {({ const Value t213224[] = {Value(0.0), Value(0.0), Value(18.2)}; call(G.ell_3835, undefined, t213224, uint32_t(3)); }), Value(0.55), listed({Value(196.0), Value(200.0), Value(202.0)}), Value(1.0)}; invoke(t213222, NM(183), SITE(134989), t213223, uint32_t(4)); }); });
(void)({ const Value t213225 = P14_88622; ({ const Value t213226[] = {({ const Value t213227[] = {Value(0.0), Value(0.0), Value(17.8)}; call(G.ell_3835, undefined, t213227, uint32_t(3)); }), Value(0.2), TX(2505), Value(0.6)}; invoke(t213225, NM(183), SITE(134990), t213226, uint32_t(4)); }); });
{ double i_88623 = 0.0;
for (; (i_88623 < 48.0); (i_88623 = (i_88623 + 1.0))) {
{
double a2_88624 = (i_88623 * 0.131); double r_88625 = (18.9 + (Jmod(i_88623, 3.0) * 0.4));
(void)({ const Value t213229 = P14_88622; ({ const Value t213230[] = {glue({TX(1643), ({ const Value t213231 = Value((r_88625 * std::cos(a2_88624))); ({ const Value t213232[] = {Value(2.0)}; invoke(t213231, NM(174), SITE(134991), t213232, uint32_t(1)); }); }), TX(1), ({ const Value t213233 = Value((r_88625 * std::sin(a2_88624))); ({ const Value t213234[] = {Value(2.0)}; invoke(t213233, NM(174), SITE(134992), t213234, uint32_t(1)); }); }), TX(2502), ({ const Value t213235 = Value((r_88625 * std::cos((a2_88624 + 0.1)))); ({ const Value t213236[] = {Value(2.0)}; invoke(t213235, NM(174), SITE(134993), t213236, uint32_t(1)); }); }), TX(1), ({ const Value t213237 = Value((r_88625 * std::sin((a2_88624 + 0.1)))); ({ const Value t213238[] = {Value(2.0)}; invoke(t213237, NM(174), SITE(134994), t213238, uint32_t(1)); }); })}), Value(0.14), listed({Value(104.0), Value(62.0), Value(30.0)}), Value(0.6)}; invoke(t213229, NM(183), SITE(134995), t213230, uint32_t(4)); }); });
}
} }
for (Walk t213239(listed({Value(3.0), Value(177.0), Value(270.0)})); t213239.next();) { Value a2_88626 = t213239.now();
{
double c2_88627 = std::cos(((num(a2_88626) * M_PI) / 180.0)); double s2_88628 = std::sin(((num(a2_88626) * M_PI) / 180.0)); Value S37_88630 = glue({TX(1643), f15075(Value(4.0), 3.4, c2_88627, s2_88628), TX(2502), f15075(Value(12.0), 2.0, c2_88627, s2_88628), TX(2502), f15075(Value(16.4), 1.7, c2_88627, s2_88628), TX(2502), f15075(Value(18.3), 3.0, c2_88627, s2_88628), TX(2502), f15075(Value(18.3), (-3.0), c2_88627, s2_88628), TX(2502), f15075(Value(16.4), (-1.7), c2_88627, s2_88628), TX(2502), f15075(Value(12.0), (-2.0), c2_88627, s2_88628), TX(2502), f15075(Value(4.0), (-3.4), c2_88627, s2_88628), TX(2503)});
(void)({ const Value t213240 = P14_88622; ({ const Value t213241[] = {S37_88630, listed({Value(188.0), Value(193.0), Value(196.0)})}; invoke(t213240, NM(181), SITE(134996), t213241, uint32_t(2)); }); });
(void)({ const Value t213242 = P14_88622; ({ const Value t213243[] = {S37_88630, Value(0.3), TX(2505), Value(0.6)}; invoke(t213242, NM(183), SITE(134997), t213243, uint32_t(4)); }); });
(void)({ const Value t213244 = P14_88622; ({ const Value t213245[] = {glue({TX(1643), f15075(Value(6.0), 2.7, c2_88627, s2_88628), TX(2502), f15075(Value(12.0), 1.65, c2_88627, s2_88628), TX(2502), f15075(Value(16.4), 1.35, c2_88627, s2_88628)}), Value(0.3), TX(1575), Value(0.8)}; invoke(t213244, NM(183), SITE(134998), t213245, uint32_t(4)); }); });
for (Walk t213246(listed({listed({Value(7.6), Value(1.65)}), listed({Value(10.8), Value(1.3)}), listed({Value(13.4), Value(1.05)}), listed({Value(15.5), Value(0.8)})})); t213246.next();) { const Value t213247 = listOf(t213246.now()); Value r_88633 = element(t213247, 0.0); Value q2_88634 = element(t213247, 1.0);
{
const Value t213252 = listOf(({ const Value t213250 = ({ const Value t213248 = f15075(r_88633, 0.0, c2_88627, s2_88628); ({ const Value t213249[] = {TX(1)}; invoke(t213248, NM(20), SITE(134999), t213249, uint32_t(1)); }); }); ({ const Value t213251[] = {global(NM(1043), SITE(135000))}; invoke(t213250, NM(16), SITE(135001), t213251, uint32_t(1)); }); })); Value x_88635 = element(t213252, 0.0); Value y_88636 = element(t213252, 1.0);
(void)({ const Value t213253 = P14_88622; ({ const Value t213254[] = {({ const Value t213255[] = {x_88635, y_88636, q2_88634}; call(G.ell_3835, undefined, t213255, uint32_t(3)); }), listed({Value(16.0), Value(17.0), Value(17.0)})}; invoke(t213253, NM(181), SITE(135002), t213254, uint32_t(2)); }); });
(void)({ const Value t213256 = P14_88622; ({ const Value t213257[] = {({ const Value t213258[] = {x_88635, y_88636, q2_88634}; call(G.ell_3835, undefined, t213258, uint32_t(3)); }), Value(0.2), TX(2505), Value(0.8)}; invoke(t213256, NM(183), SITE(135003), t213257, uint32_t(4)); }); });
}
}
}
}
(void)({ const Value t213259 = P14_88622; ({ const Value t213260[] = {({ const Value t213261[] = {Value(0.0), Value(0.0), Value(5.4)}; call(G.ell_3835, undefined, t213261, uint32_t(3)); }), listed({Value(22.0), Value(23.0), Value(24.0)})}; invoke(t213259, NM(181), SITE(135004), t213260, uint32_t(2)); }); });
(void)({ const Value t213262 = P14_88622; ({ const Value t213263[] = {({ const Value t213264[] = {Value(0.0), Value(0.0), Value(5.4)}; call(G.ell_3835, undefined, t213264, uint32_t(3)); }), Value((-5.4)), Value(5.4), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(0.6), TX(1424), Value(0.0)}), listed({Value(1.0), listed({Value(116.0), Value(120.0), Value(121.0)}), Value(0.6)})})}; invoke(t213262, NM(236), SITE(135005), t213263, uint32_t(4)); }); });
(void)({ const Value t213265 = P14_88622; ({ const Value t213266[] = {({ const Value t213267[] = {Value(0.0), Value(0.0), Value(5.4)}; call(G.ell_3835, undefined, t213267, uint32_t(3)); }), Value(0.3), TX(1424), Value(0.9)}; invoke(t213265, NM(183), SITE(135006), t213266, uint32_t(4)); }); });
(void)({ const Value t213268 = P14_88622; ({ const Value t213269[] = {({ const Value t213270[] = {Value(0.0), Value(0.0), Value(3.3)}; call(G.ell_3835, undefined, t213270, uint32_t(3)); }), listed({Value(196.0), Value(160.0), Value(78.0)})}; invoke(t213268, NM(181), SITE(135007), t213269, uint32_t(2)); }); });
(void)({ const Value t213271 = P14_88622; ({ const Value t213272[] = {({ const Value t213273[] = {Value(0.0), Value(0.0), Value(2.9)}; call(G.ell_3835, undefined, t213273, uint32_t(3)); }), listed({Value(20.0), Value(21.0), Value(22.0)})}; invoke(t213271, NM(181), SITE(135008), t213272, uint32_t(2)); }); });
{ double i_88637 = (-2.0);
for (; (i_88637 < 2.0); (i_88637 = (i_88637 + 1.0))) {
{ double k_88638 = (-2.0);
for (; (k_88638 < 2.0); (k_88638 = (k_88638 + 1.0))) {
if (truthy(Jmod(({ double t213276 = i_88637; (t213276 + k_88638); }), 2.0))) {
(void)({ const Value t213277 = P14_88622; ({ const Value t213278[] = {glue({TX(1643), Value(i_88637), TX(1), Value(k_88638), TX(12362)}), TX(1575), Value(0.9)}; invoke(t213277, NM(181), SITE(135009), t213278, uint32_t(3)); }); });
}
} }
} }
(void)({ const Value t213279 = P14_88622; ({ const Value t213280[] = {({ const Value t213281[] = {Value(0.0), Value(0.0), Value(2.05)}; call(G.ell_3835, undefined, t213281, uint32_t(3)); }), Value(0.25), listed({Value(196.0), Value(160.0), Value(78.0)}), Value(0.9)}; invoke(t213279, NM(183), SITE(135010), t213280, uint32_t(4)); }); });
return undefined;
}
// draw 130638
Value w15210(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89530 = c[0]; Value L3_89531 = c[1]; Value X_89532 = c[2]; 
const Value t218997 = listOf(({ const Value t218996[] = {P14_89530, L3_89531, X_89532, made(SHAPE(2093), {Value(0.86), Value(0.8), Value(8.0), Value(8.0), Value(4.0), Value(0.7), Value(0.5), Value(0.1), Value(0.42)})}; call(G.plain9_3968, undefined, t218996, uint32_t(4)); })); Value x_89533 = element(t218997, 0.0); Value y_89534 = element(t218997, 1.0);
(void)({ const Value t218998[] = {P14_89530, Value((num(x_89533) * 0.7)), Value((num(x_89533) * 0.5)), Value(0.0), Value((num(y_89534) - 2.0)), Value(1.0), Value(7.0)}; call(G.swell_3953, undefined, t218998, uint32_t(7)); });
(void)({ const Value t218999[] = {P14_89530, ({ const Value t219000[] = {Value((num(x_89533) * 0.9)), Value(0.0), Value((num(x_89533) * 0.86)), Value((num(y_89534) - 12.0))}; call(G.two5_3965, undefined, t219000, uint32_t(4)); }), Value(0.18)}; call(G.fold_3958, undefined, t218999, uint32_t(3)); });
return undefined;
}
// clear 131640
Value w15359(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const bool t220249 = true; set(self, NM(1273), Value(t220249), SITE(137747)); t220249; });
for (Walk t220250(listed({get(self, NM(197), SITE(137748)), get(self, NM(299), SITE(137749)), get(self, NM(621), SITE(137750)), get(self, NM(337), SITE(137751))})); t220250.next();) { Value m3_90123 = t220250.now();
(void)({ const Value t220251 = m3_90123; invoke(t220251, NM(178), SITE(137752), nullptr, uint32_t(0)); });
}
return undefined;
}
// add10 131911
Value w15391(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value s2_90207 = c.fn->held_()[0]; const Value T4_90210 = c.fn->held_()[1]; const Value w_90212 = c.fn->held_()[2]; const Value eye4_90211 = c.fn->held_()[3]; const Value A3_90205 = c.fn->held_()[4]; const Value l_90213 = c.fn->held_()[5];  Value id_90219 = c[0]; Value X_90220 = c[1]; Value z_90221 = c[2]; Value wide4_90222 = c[3]; Value up6_90223 = c[4]; Value down5_90224 = c[5]; Value paint4_90225 = c[6]; Value still12_90226 = c[7]; 
double d2_90227 = (num(X_90220) - num(s2_90207));
if (((d2_90227 < (-5.0)) || (d2_90227 > G.FAR10_4019))) {
return undefined;
}
Value q2_90228 = ({ const Value t220618 = get(self, NM(554), SITE(138071)); ({ const Value t220619[] = {id_90219}; invoke(t220618, NM(176), SITE(138072), t220619, uint32_t(1)); }); });
if (!truthy(q2_90228)) {
(void)({ const Value t220620 = get(self, NM(554), SITE(138073)); ({ const Value t220621[] = {id_90219, (q2_90228 = made(SHAPE(2132), {Value(1000000000.0), null, z_90221}))}; invoke(t220620, NM(179), SITE(138074), t220621, uint32_t(2)); }); });
}
(void)({ Value t220623 = q2_90228; ({ const Value t220622 = get(self, NM(115), SITE(138075)); set(t220623, NM(939), t220622, SITE(138076)); t220622; }); });
(void)({ const Value t220624 = X_90220; set(q2_90228, NM(83), t220624, SITE(138077)); t220624; });
if ((std::fabs((num(z_90221) - num(get(q2_90228, NM(108), SITE(138078))))) > 0.004)) {
{
(void)({ Value t220626 = q2_90228; ({ const double t220625 = (less(z_90221, get(q2_90228, NM(108), SITE(138079)), 1) ? (-1.0) : 1.0); set(t220626, NM(504), Value(t220625), SITE(138080)); t220625; }); });
(void)({ const Value t220627 = z_90221; set(q2_90228, NM(108), t220627, SITE(138081)); t220627; });
}
}
Value p_90229 = ({ const Value t220628 = T4_90210; ({ const Value t220629[] = {X_90220, Value(object())}; invoke(t220628, NM(53), SITE(138082), t220629, uint32_t(2)); }); }); double o_90230 = (30.0 - num(z_90221));
(void)({ Value t220632 = q2_90228; ({ const Value t220631 = ({ Value t220630 = get(p_90229, NM(7), SITE(138083)); add(t220630, Value((std::cos(num(get(p_90229, NM(95), SITE(138084)))) * o_90230))); }); set(t220632, NM(7), t220631, SITE(138085)); t220631; }); });
(void)({ Value t220636 = q2_90228; ({ const Value t220635 = ({ const Value t220633 = w_90212; ({ const Value t220634[] = {X_90220}; invoke(t220633, NM(40), SITE(138086), t220634, uint32_t(1)); }); }); set(t220636, NM(8), t220635, SITE(138087)); t220635; }); });
(void)({ Value t220639 = q2_90228; ({ const Value t220638 = ({ Value t220637 = get(p_90229, NM(108), SITE(138088)); add(t220637, Value((std::sin(num(get(p_90229, NM(95), SITE(138089)))) * o_90230))); }); set(t220639, NM(4), t220638, SITE(138090)); t220638; }); });
(void)({ Value t220644 = q2_90228; ({ const double t220643 = Jmax(3.0, ({ double t220642 = ({ Value t220640 = get(q2_90228, NM(7), SITE(138091)); (num(t220640) - num(element(eye4_90211, 0.0))); }); Jhypot(t220642, ({ Value t220641 = get(q2_90228, NM(4), SITE(138092)); (num(t220641) - num(element(eye4_90211, 2.0))); })); })); set(t220644, NM(337), Value(t220643), SITE(138093)); t220643; }); });
(void)({ const Value t220645 = global(NM(50), SITE(138094)); ({ const Value t220646[] = {q2_90228, made(SHAPE(2133), {wide4_90222, up6_90223, down5_90224, paint4_90225, still12_90226})}; invoke(t220645, NM(427), SITE(138095), t220646, uint32_t(2)); }); });
({ const Value t220647 = q2_90228; const Value t220649 = get(t220647, NM(1136), SITE(138096)); const double t220650 = (num(t220649) + 1.0); set(t220647, NM(1136), Value(t220650), SITE(138097)); t220650; });
(void)({ Value t220653 = q2_90228; ({ const double t220652 = ({ double t220651 = (Jmax(num(up6_90223), num(wide4_90222)) / num(get(q2_90228, NM(337), SITE(138098)))); (t220651 * num(get(get(A3_90205, NM(631), SITE(138099)), NM(40), SITE(138100)))); }); set(t220653, NM(1819), Value(t220652), SITE(138101)); t220652; }); });
(void)({ const Value t220654 = l_90213; ({ const Value t220655[] = {q2_90228}; invoke(t220654, NM(2), SITE(138102), t220655, uint32_t(1)); }); });
return q2_90228;
}
// P14 132520
Value f15456(Value X_90673, Value o_90674, Value u_90675, Value v_90676, Value c2_90677, Value a2_90678, Value T4_90667, Box* n3_90670, Value eye4_90668, Value F6_90669, Value w_90666, Value dark5_90662) { 
Value e_90679 = ({ const Value t221525 = T4_90667; ({ const Value t221526[] = {X_90673, Value(object())}; invoke(t221525, NM(53), SITE(138760), t221526, uint32_t(2)); }); }); double i_90680 = (num(n3_90670->v) * 9.0);
(void)({ const double t221529 = ({ Value t221528 = ({ Value t221527 = get(e_90679, NM(7), SITE(138761)); add(t221527, Value((std::cos(num(get(e_90679, NM(95), SITE(138762)))) * num(o_90674)))); }); (num(t221528) - num(element(eye4_90668, 0.0))); }); put(F6_90669, Value(i_90680), Value(t221529)); t221529; });
(void)({ const double t221533 = ({ Value t221532 = add(({ const Value t221530 = w_90666; ({ const Value t221531[] = {X_90673}; invoke(t221530, NM(40), SITE(138763), t221531, uint32_t(1)); }); }), Value(0.2)); (num(t221532) - num(element(eye4_90668, 1.0))); }); put(F6_90669, Value((i_90680 + 1.0)), Value(t221533)); t221533; });
(void)({ const double t221536 = ({ Value t221535 = ({ Value t221534 = get(e_90679, NM(108), SITE(138764)); add(t221534, Value((std::sin(num(get(e_90679, NM(95), SITE(138765)))) * num(o_90674)))); }); (num(t221535) - num(element(eye4_90668, 2.0))); }); put(F6_90669, Value((i_90680 + 2.0)), Value(t221536)); t221536; });
(void)({ const Value t221537 = u_90675; put(F6_90669, Value((i_90680 + 3.0)), t221537); t221537; });
(void)({ const Value t221538 = v_90676; put(F6_90669, Value((i_90680 + 4.0)), t221538); t221538; });
{ double k_90681 = 0.0;
for (; (k_90681 < 3.0); (k_90681 = (k_90681 + 1.0))) {
(void)({ double t221541 = ((i_90680 + 5.0) + k_90681); ({ const double t221540 = (num(element(c2_90677, k_90681)) / 255.0); put(F6_90669, Value(t221541), Value(t221540)); t221540; }); });
} }
(void)({ const double t221542 = (num(a2_90678) * num(dark5_90662)); put(F6_90669, Value((i_90680 + 8.0)), Value(t221542)); t221542; });
(n3_90670->v = Value((num(n3_90670->v) + 1.0)));
return undefined;
}
// use 133048
Value w15481(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value gl_90900 = c.fn->held_()[0]; const Value box10_90895 = c.fn->held_()[1]; const Value S37_90901 = c.fn->held_()[2];  Value kind3_90910 = c[0]; Value more7_90911 = c[1]; 
return ({ const Value t222222 = gl_90900; ({ const Value t222223[] = {kind3_90910, ({ Obj* t222224 = object(5); t222224->put(NM(82), box10_90895); t222224->put(NM(1088), S37_90901); t222224->put(NM(77), Value(0.0)); t222224->put(NM(450), get(self, NM(450), SITE(139405))); copyInto(t222224, more7_90911); Value{t222224}; })}; invoke(t222222, NM(599), SITE(139406), t222223, uint32_t(2)); }); });
}
// function 134401
Value w15607(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value K_91524 = c.fn->held_()[0]; const Value s2_91493 = c.fn->held_()[1]; const Value yard4_91621 = c.fn->held_()[2]; const Value alive2_91622 = c.fn->held_()[3];   
return ({ const Value t224344 = get(self, NM(1447), SITE(141302)); ({ const Value t224345[] = {self, K_91524, s2_91493, ({ Arr* t224346 = array(2); spread(t224346, yard4_91621); spread(t224346, alive2_91622); Value{t224346}; })}; invoke(t224344, NM(307), SITE(141303), t224345, uint32_t(4)); }); });
}
// bars 134643
Value w15630(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_91744 = c[0]; Value g_91745 = c[1]; Value s2_91746 = c[2]; Value me_91747 = c[3]; Value hd_91748 = c[4]; Value cock_91749 = c[5]; Value off3_91750 = c[6]; 
if ((!truthy(hd_91748) && !truthy(cock_91749))) {
return undefined;
}
double R3_91751 = (num(get(get(get(self, NM(4), SITE(141617)), NM(1746), SITE(141618)), NM(249), SITE(141619))) - 0.2); Value e_91752 = get(self, NM(805), SITE(141620)); double cx_91753 = std::cos(num(get(me_91747, NM(95), SITE(141621)))); double sx_91754 = std::sin(num(get(me_91747, NM(95), SITE(141622)))); Value m3_91755 = get(get(self, NM(4), SITE(141623)), NM(92), SITE(141624)); double X02_91756 = (num(s2_91746) - num(get(m3_91755, NM(77), SITE(141625)))); Value c2_91757 = listed({Value(0.9), Value(1.0), Value(0.94)});
(void)({ const double t224657 = 0.0; set(self, NM(3318), Value(t224657), SITE(141626)); t224657; });
Value put6_91758 = Value(function(w15631, "put6", 5, {e_91752, Value(sx_91754), Value(cx_91753), c2_91757, self}, 2));
{ double q2_91764 = ((std::ceil(((X02_91756 - 2.0) / 4.0)) * 4.0) + 2.0); double n3_91765 = 0.0;
for (; (n3_91765 < 6.0); (void)(q2_91764 = (q2_91764 + 4.0)), (n3_91765 = (n3_91765 + 1.0))) {
{
double D9_91766 = ({ double t224659 = (q2_91764 - X02_91756); (t224659 + (truthy(hd_91748) ? (-num(get(hd_91748, NM(108), SITE(141627)))) : 0.0)); });
if ((((D9_91766 <= 0.0) || ({ double t224660 = q2_91764; less(Value(t224660), add(get(m3_91755, NM(75), SITE(141628)), Value(12.0)), 1); })) || (q2_91764 < (-70.0)))) {
continue;
}
if (truthy(hd_91748)) {
{
double E2_91767 = 0.34; double u_91768 = (E2_91767 / ((E2_91767 + R3_91751) - (({ Value t224661 = element(e_91752, 1.0); (num(t224661) - num(get(me_91747, NM(8), SITE(141629)))); }) - E2_91767))); double z_91769 = (D9_91766 * u_91768); double a2_91770 = ({ Value t224664 = ({ const Value t224662[] = {Value(z_91769), Value(0.5), Value(0.56)}; call(G.ease_225, undefined, t224662, uint32_t(3)); }); (num(t224664) * (1.0 - num(({ const Value t224663[] = {Value(z_91769), Value(0.92), Value(1.05)}; call(G.ease_225, undefined, t224663, uint32_t(3)); })))); });
if ((a2_91770 > 0.01)) {
{ double i_91771 = (-4.0);
for (; (i_91771 <= 4.0); (i_91771 = (i_91771 + 1.0))) {
(void)({ const Value t224666[] = {Value(z_91769), Value(({ double t224667 = (((-num(off3_91750)) * u_91768) * 1.5); (t224667 + (i_91771 * 0.042)); })), Value(((num(element(e_91752, 1.0)) - E2_91767) + 0.02)), Value(0.09), Value((a2_91770 * 0.75))}; call(put6_91758, undefined, t224666, uint32_t(5)); });
} }
}
}
} else {
if ((D9_91766 < 7.0)) {
{
double p_91772 = (1.0 - (D9_91766 / 7.0)); double a2_91773 = ({ double t224670 = (0.12 * num(({ const Value t224668[] = {Value(p_91772), Value(0.0), Value(0.3)}; call(G.ease_225, undefined, t224668, uint32_t(3)); }))); (t224670 * (1.0 - num(({ const Value t224669[] = {Value(p_91772), Value(0.8), Value(1.0)}; call(G.ease_225, undefined, t224669, uint32_t(3)); })))); });
{ double i_91774 = (-5.0);
for (; (i_91774 <= 5.0); (i_91774 = (i_91774 + 1.0))) {
(void)({ const Value t224672 = self; ({ const Value t224673[] = {listed({({ Value t224674 = add(element(e_91752, 0.0), Value((sx_91754 * 0.8))); add(t224674, Value(((cx_91753 * i_91774) * 0.15))); }), Value(((num(element(e_91752, 1.0)) - 0.1) + (0.42 * p_91772))), Value(({ double t224675 = (num(element(e_91752, 2.0)) - (cx_91753 * 0.8)); (t224675 + ((sx_91754 * i_91774) * 0.15)); }))}), Value(0.24), c2_91757, Value((a2_91773 * 0.8))}; invoke(t224672, NM(826), SITE(141630), t224673, uint32_t(4)); }); });
} }
}
}
}
}
} }
if (!truthy(get(self, NM(3318), SITE(141631)))) {
return undefined;
}
(void)({ const Value t224676 = g_91745; ({ const Value t224677[] = {get(g_91745, NM(3223), SITE(141632))}; invoke(t224676, NM(3222), SITE(141633), t224677, uint32_t(1)); }); });
(void)({ const Value t224678 = g_91745; ({ const Value t224679[] = {Value(false)}; invoke(t224678, NM(1675), SITE(141634), t224679, uint32_t(1)); }); });
(void)({ const Value t224680 = g_91745; ({ const Value t224681[] = {get(g_91745, NM(3233), SITE(141635)), get(g_91745, NM(3278), SITE(141636))}; invoke(t224680, NM(3279), SITE(141637), t224681, uint32_t(2)); }); });
(void)({ const Value t224682 = gl_91744; ({ const Value t224683[] = {TX(13405)}; invoke(t224682, NM(599), SITE(141638), t224683, uint32_t(1)); }); });
(void)({ const Value t224684 = g_91745; ({ const Value t224685[] = {element(get(get(get(get(gl_91744, NM(221), SITE(141639)), NM(314), SITE(141640)), NM(853), SITE(141641)), NM(53), SITE(141642)), 0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t224684, NM(1676), SITE(141643), t224685, uint32_t(4)); }); });
(void)({ const Value t224686 = gl_91744; ({ const Value t224687[] = {TX(13405), get(self, NM(3315), SITE(141644)), get(self, NM(3318), SITE(141645))}; invoke(t224686, NM(790), SITE(141646), t224687, uint32_t(3)); }); });
(void)({ const Value t224688 = g_91745; ({ const Value t224689[] = {Value(true)}; invoke(t224688, NM(1675), SITE(141647), t224689, uint32_t(1)); }); });
(void)({ const Value t224690 = g_91745; ({ const Value t224691[] = {get(g_91745, NM(3223), SITE(141648))}; invoke(t224690, NM(1674), SITE(141649), t224691, uint32_t(1)); }); });
(void)({ const Value t224692 = g_91745; ({ const Value t224693[] = {get(g_91745, NM(3233), SITE(141650)), get(g_91745, NM(3234), SITE(141651))}; invoke(t224692, NM(3279), SITE(141652), t224693, uint32_t(2)); }); });
return undefined;
}
// tube7 135864
Value f15752(Value t_92353, double w_92354, Value P14_92350, Value D9_92349) { 
(void)({ const Value t226498 = P14_92350; ({ const Value t226499[] = {({ const Value t226500 = D9_92349; ({ const Value t226501[] = {t_92353, Value(false)}; invoke(t226500, NM(221), SITE(142663), t226501, uint32_t(2)); }); }), Value((w_92354 + 0.6)), TX(1424), Value(0.35)}; invoke(t226498, NM(183), SITE(142664), t226499, uint32_t(4)); }); });
(void)({ const Value t226502 = P14_92350; ({ const Value t226503[] = {({ const Value t226504 = D9_92349; ({ const Value t226505[] = {t_92353, Value(false)}; invoke(t226504, NM(221), SITE(142665), t226505, uint32_t(2)); }); }), Value(w_92354), listed({Value(168.0), Value(173.0), Value(176.0)}), Value(1.0)}; invoke(t226502, NM(183), SITE(142666), t226503, uint32_t(4)); }); });
(void)({ const Value t226506 = P14_92350; ({ const Value t226507[] = {({ const Value t226508 = D9_92349; ({ const Value t226509[] = {t_92353, Value(false)}; invoke(t226508, NM(221), SITE(142667), t226509, uint32_t(2)); }); }), Value((w_92354 * 0.72)), listed({Value(204.0), Value(208.0), Value(210.0)}), Value(1.0)}; invoke(t226506, NM(183), SITE(142668), t226507, uint32_t(4)); }); });
(void)({ const Value t226510 = P14_92350; ({ const Value t226511[] = {({ const Value t226512 = D9_92349; ({ const Value t226513[] = {t_92353, Value(false)}; invoke(t226512, NM(221), SITE(142669), t226513, uint32_t(2)); }); }), Value((w_92354 * 0.3)), listed({Value(236.0), Value(239.0), Value(240.0)}), Value(0.8)}; invoke(t226510, NM(183), SITE(142670), t226511, uint32_t(4)); }); });
return undefined;
}
// door 136268
Value w15774(const Call& c) { (void)c;     Value D9_92422 = c[0]; 
Value I2_92423 = TX(13664);
(void)({ const Value t226976 = D9_92422; ({ const Value t226977[] = {I2_92423, listed({Value(25.0), Value(27.0), Value(28.0)})}; invoke(t226976, NM(181), SITE(142888), t226977, uint32_t(2)); }); });
(void)({ const Value t226978 = D9_92422; ({ const Value t226979[] = {I2_92423, listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(1.0), TX(1575), Value(0.06)})})}; invoke(t226978, NM(236), SITE(142889), t226979, uint32_t(2)); }); });
(void)({ const Value t226980 = D9_92422; ({ const Value t226981[] = {TX(13665), Value(0.7), listed({Value(92.0), Value(97.0), Value(100.0)}), Value(0.6)}; invoke(t226980, NM(183), SITE(142890), t226981, uint32_t(4)); }); });
(void)({ const Value t226982 = D9_92422; ({ const Value t226983[] = {TX(13666), listed({Value(42.0), Value(45.0), Value(47.0)}), Value(1.0), Value(3.0)}; invoke(t226982, NM(181), SITE(142891), t226983, uint32_t(4)); }); });
(void)({ const Value t226984 = D9_92422; ({ const Value t226985[] = {TX(13667), Value(0.4), listed({Value(110.0), Value(115.0), Value(118.0)}), Value(0.5), Value(3.0)}; invoke(t226984, NM(183), SITE(142892), t226985, uint32_t(5)); }); });
(void)({ const Value t226986 = D9_92422; ({ const Value t226987[] = {TX(13668), TX(1424), Value(1.0), Value(1.0)}; invoke(t226986, NM(181), SITE(142893), t226987, uint32_t(4)); }); });
(void)({ const Value t226988 = D9_92422; ({ const Value t226989[] = {TX(13669), Value(0.8), TX(2549), Value(0.9), Value(2.0)}; invoke(t226988, NM(183), SITE(142894), t226989, uint32_t(5)); }); });
(void)({ const Value t226990 = D9_92422; ({ const Value t226991[] = {({ const Value t226992 = D9_92422; ({ const Value t226993[] = {Value(12.0), Value(36.0), Value(5.6)}; invoke(t226992, NM(15), SITE(142895), t226993, uint32_t(3)); }); }), listed({Value(20.0), Value(22.0), Value(23.0)}), Value(1.0), Value(2.0)}; invoke(t226990, NM(181), SITE(142896), t226991, uint32_t(4)); }); });
(void)({ const Value t226994 = D9_92422; ({ const Value t226995[] = {({ const Value t226996 = D9_92422; ({ const Value t226997[] = {Value(12.0), Value(36.0), Value(5.6)}; invoke(t226996, NM(15), SITE(142897), t226997, uint32_t(3)); }); }), Value(0.4), TX(2532), Value(0.4), Value(2.0)}; invoke(t226994, NM(47), SITE(142898), t226995, uint32_t(5)); }); });
return undefined;
}
// mix13 137516
Value w15878(const Call& c) { (void)c;     Value a2_92910 = c[0]; Value b_92911 = c[1]; Value f3_92912 = c[2]; 
return add(a2_92910, Value(((num(b_92911) - num(a2_92910)) * num(f3_92912))));
}
// function 139913
Value w16054(const Call& c) { (void)c;   const Value T4_93919 = c.fn->held_()[0]; const Value B12_93920 = c.fn->held_()[1];  Value q2_93924 = c[0]; 
return listed({q2_93924, ({ const Value t231502[] = {element(B12_93920, q2_93924)}; call(T4_93919, undefined, t231502, uint32_t(1)); })});
}
// right 141106
Value w16145(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(equal(({ Value t233101; t233101 = ({ const Value t233104 = ({ const Value t233103 = ({ Value t233102 = G.ENDS_3971; element(t233102, get(self, NM(930), SITE(147944))); }); if (t233103.none()) goto L233100; get(t233103, NM(1451), SITE(147945)); }); if (t233104.none()) goto L233100; get(t233104, NM(84), SITE(147946)); }); L233100: t233101; }), TX(9)));
}
// overlook 141343
Value w16174(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value cam_94689 = c[0]; Value t_94690 = c[1]; Value dt_94691 = c[2]; Value w_94692 = c[3]; Value k0_94693 = c[4]; 
Value c2_94694 = (truthy(({ Value t233518; t233518 = ({ const Value t233519 = get(self, NM(3518), SITE(148431)); if (t233519.none()) goto L233517; get(t233519, NM(120), SITE(148432)); }); L233517: t233518; })) ? get(get(self, NM(3518), SITE(148429)), NM(1035), SITE(148430)) : null); double to_94695 = (truthy(({ const Value t233525 = ({ const Value t233523 = ({ Value t233521; t233521 = ({ const Value t233522 = c2_94694; if (t233522.none()) goto L233520; get(t233522, NM(1977), SITE(148433)); }); L233520: t233521; }); !truthy(t233523) ? t233523 : Value(!less(get(t_94690, NM(1756), SITE(148434)), Value(0.0), 1)); }); !truthy(t233525) ? t233525 : Value(less(({ const Value t233524 = get(t_94690, NM(1755), SITE(148435)); truthy(t233524) ? t233524 : Value(0.0); }), Value((-9.6)), 1)); })) ? 1.0 : 0.0); Value o_94696 = ({ const Value t233526 = get(self, NM(3494), SITE(148436)); truthy(t233526) ? t233526 : Value(0.0); }); double u_94697 = ({ const double t233527 = (less(Value(to_94695), o_94696, 1) ? Jmin(1.0, num(add(o_94696, Value((num(dt_94691) * 0.9))))) : Jmax(0.0, (num(o_94696) - (num(dt_94691) * 0.9)))); set(self, NM(3494), Value(t233527), SITE(148437)); t233527; });
if (((u_94697 <= 0.0) || !truthy(({ Value t233529; t233529 = ({ const Value t233530 = c2_94694; if (t233530.none()) goto L233528; get(t233530, NM(53), SITE(148438)); }); L233528: t233529; })))) {
return cam_94689;
}
double e_94698 = ((u_94697 * u_94697) * (3.0 - (2.0 * u_94697)));
return ({ Obj* t233531 = object(4); copyInto(t233531, cam_94689); t233531->put(NM(53), f16175(get(cam_94689, NM(53), SITE(148439)), Value(0.28), e_94698)); t233531->put(NM(3415), ({ Value t233533 = get(cam_94689, NM(3415), SITE(148440)); f16175(t233533, ({ const Value t233532 = get(t_94690, NM(1755), SITE(148441)); truthy(t233532) ? t233532 : Value(0.0); }), e_94698); })); t233531->put(NM(1340), ({ Value t233535 = get(cam_94689, NM(1340), SITE(148442)); f16175(t233535, Value(Jmax(0.6, Jmin(1.1, (({ double t233534 = (0.4 * num(w_94692)); (t233534 / num(get(c2_94694, NM(53), SITE(148443)))); }) / num(k0_94693))))), e_94698); })); Value{t233531}; });
}
// get 141961
Value w16224(const Call& c) { Globals& G = *now_; (void)c;     Value k_94944 = c[0]; Value d_94945 = c[1]; 
return ({ const Value t234446[] = {add(({ const Value t234447[] = {get(G.D7_4338, NM(939), SITE(149318))}; call(G.pre_4334, undefined, t234447, uint32_t(1)); }), k_94944), d_94945}; call(G.read4_4331, undefined, t234446, uint32_t(2)); });
}
// along2 142532
Value w16305(const Call& c) { (void)c;     Value a2_95141 = c[0]; Value k_95142 = c[1]; 
double n3_95143 = (num(lengthOf(a2_95141, SITE(150004))) - 1.0);
if (less(k_95142, Value(0.0), 2)) {
return element(a2_95141, 0.0);
}
if (less(k_95142, Value(n3_95143), 3)) {
return element(a2_95141, n3_95143);
}
double i_95144 = double(i32(num(k_95142)) | i32(0.0)); double f3_95145 = (num(k_95142) - i_95144); double d_95146 = ({ Value t235106 = element(a2_95141, (i_95144 + 1.0)); (num(t235106) - num(element(a2_95141, i_95144))); });
if ((d_95146 <= 0.0)) {
return add(element(a2_95141, i_95144), Value((d_95146 * f3_95145)));
}
double u_95148 = f16306(((i_95144 > 0.0) ? ({ Value t235107 = element(a2_95141, i_95144); (num(t235107) - num(element(a2_95141, (i_95144 - 1.0)))); }) : 0.0), d_95146); double v_95149 = f16306(d_95146, (((i_95144 + 2.0) <= n3_95143) ? ({ Value t235108 = element(a2_95141, (i_95144 + 2.0)); (num(t235108) - num(element(a2_95141, (i_95144 + 1.0)))); }) : d_95146));
return add(element(a2_95141, i_95144), Value((f3_95145 * (u_95148 + (f3_95145 * ((((3.0 * d_95146) - (2.0 * u_95148)) - v_95149) + (f3_95145 * ((u_95148 + v_95149) - (2.0 * d_95146)))))))));
}
// watch 143177
Value w16348(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_95255 = c[0]; Value dt_95256 = c[1]; Value gap3_95257 = c[2]; Value ph_95258 = c[3]; Value n3_95259 = c[4]; 
if (!truthy(get(n3_95259, NM(120), SITE(150587)))) {
{
if ((!equal(ph_95258, Value(G.READY_4367)) && (({ Value t235723 = get(self, NM(122), SITE(150588)); (num(t235723) - num(get(n3_95259, NM(2303), SITE(150589)))); }) < 2.0))) {
return undefined;
}
(void)({ const bool t235724 = true; set(n3_95259, NM(120), Value(t235724), SITE(150590)); t235724; });
}
}
if ((equal(ph_95258, Value(G.READY_4367)) && ({ Value t235725 = get(self, NM(2645), SITE(150591)); less(t235725, Value(G.TREE3_4368), 1); }))) {
{
(void)({ const Value t235726 = self; invoke(t235726, NM(1637), SITE(150592), nullptr, uint32_t(0)); });
(void)({ const double t235730 = ({ Value t235729 = get(self, NM(3589), SITE(150593)); Jmax(num(t235729), num(({ Value t235728 = add(get(self, NM(122), SITE(150594)), Value(5.0)); add(t235728, Value((6.0 * num(({ const Value t235727 = self; invoke(t235727, NM(1269), SITE(150595), nullptr, uint32_t(0)); }))))); }))); }); set(self, NM(3589), Value(t235730), SITE(150596)); t235730; });
}
}
if (truthy(({ const Value t235733 = ({ const bool t235731 = equal(ph_95258, Value(G.READY_4367)); !t235731 ? Value(t235731) : get(self, NM(3593), SITE(150597)); }); !truthy(t235733) ? t235733 : Value((({ Value t235732 = get(self, NM(122), SITE(150598)); (num(t235732) - num(get(n3_95259, NM(2303), SITE(150599)))); }) > 1.2)); }))) {
(void)({ const Value t235734 = self; invoke(t235734, NM(551), SITE(150600), nullptr, uint32_t(0)); });
}
if (equal(ph_95258, Value(G.READY_4367))) {
{
Value on13_95260 = ({ const Value t235735 = self; ({ const Value t235736[] = {t_95255, dt_95256, Value(function(w16349, "", 0, {n3_95259, self}, 2))}; invoke(t235735, NM(260), SITE(150601), t235736, uint32_t(3)); }); });
if (truthy(on13_95260)) {
{
(void)({ const Value t235737 = self; ({ const Value t235738[] = {Value((num(dt_95256) * 0.12))}; invoke(t235737, NM(3347), SITE(150602), t235738, uint32_t(1)); }); });
if ((less(get(n3_95259, NM(1318), SITE(150603)), Value(4.5), 1) && !truthy(get(n3_95259, NM(151), SITE(150604))))) {
{
(void)({ const bool t235739 = true; set(n3_95259, NM(151), Value(t235739), SITE(150605)); t235739; });
(void)({ const Value t235740 = self; ({ const Value t235741[] = {Value((0.3 + (num(get(self, NM(1041), SITE(150606))) * 0.6))), Value(1.0), listed({TX(791), TX(315), TX(13976), TX(791)}), made(SHAPE(2265), {Value(0.6)})}; invoke(t235740, NM(3596), SITE(150607), t235741, uint32_t(4)); }); });
(void)({ const Value t235742 = self; ({ const Value t235743[] = {Value(0.3), Value(1.0), listed({TX(13988), TX(13992)}), made(SHAPE(2267), {Value(1.2)})}; invoke(t235742, NM(3596), SITE(150608), t235743, uint32_t(4)); }); });
}
}
}
}
if (truthy(({ const Value t235746 = ({ const Value t235745 = ({ const Value t235744 = get(n3_95259, NM(2070), SITE(150609)); !truthy(t235744) ? t235744 : Value(!truthy(on13_95260)); }); !truthy(t235745) ? t235745 : Value(equal(get(n3_95259, NM(1318), SITE(150610)), Value(0.0))); }); !truthy(t235746) ? t235746 : Value(!truthy(get(n3_95259, NM(179), SITE(150611)))); }))) {
{
(void)({ const bool t235747 = true; set(n3_95259, NM(179), Value(t235747), SITE(150612)); t235747; });
(void)({ const Value t235748 = self; ({ const Value t235749[] = {Value(0.3), Value(1.0), TX(13993), made(SHAPE(2267), {add(Value(0.6), ({ const Value t235750 = self; invoke(t235750, NM(1269), SITE(150613), nullptr, uint32_t(0)); }))})}; invoke(t235748, NM(3596), SITE(150614), t235749, uint32_t(4)); }); });
}
}
if (({ Value t235751 = get(self, NM(122), SITE(150615)); less(t235751, get(self, NM(3589), SITE(150616)), 1); })) {
(void)({ const Value t235752 = self; ({ const Value t235753[] = {t_95255}; invoke(t235752, NM(3619), SITE(150617), t235753, uint32_t(1)); }); });
}
}
} else {
(void)({ const double t235755 = ({ Value t235754 = get(self, NM(3589), SITE(150618)); Jmax(num(t235754), num(add(get(self, NM(122), SITE(150619)), Value(7.0)))); }); set(self, NM(3589), Value(t235755), SITE(150620)); t235755; });
}
if (equal(ph_95258, Value(G.RUN4_4369))) {
{
Value k_95261 = ({ const Value t235756[] = {Value(({ Value t235758 = ({ const Value t235757 = get(t_95255, NM(1755), SITE(150621)); truthy(t235757) ? t235757 : Value(0.0); }); (num(t235758) / num(get(self, NM(1704), SITE(150622)))); }))}; call(G.lim2_4383, undefined, t235756, uint32_t(1)); }); bool close3_95262 = (!looseEqual(gap3_95257, null) && (std::fabs(num(gap3_95257)) < 7.0));
(void)({ const double t235762 = ({ Value t235761 = get(self, NM(3582), SITE(150623)); Jmax(num(t235761), ({ double t235760 = (0.25 + ({ double t235759 = (0.3 * num(k_95261)); (t235759 * num(get(self, NM(3594), SITE(150624)))); })); (t235760 + (close3_95262 ? (0.4 * num(k_95261)) : 0.0)); })); }); set(self, NM(3582), Value(t235762), SITE(150625)); t235762; });
if (truthy(({ const Value t235765 = ({ const Value t235764 = get(n3_95259, NM(3598), SITE(150626)); !truthy(t235764) ? t235764 : Value((({ Value t235763 = get(self, NM(122), SITE(150627)); (num(t235763) - num(get(n3_95259, NM(3598), SITE(150628)))); }) > 0.9)); }); !truthy(t235765) ? t235765 : Value(!truthy(get(n3_95259, NM(12), SITE(150629)))); }))) {
{
(void)({ const bool t235766 = true; set(n3_95259, NM(12), Value(t235766), SITE(150630)); t235766; });
Value g_95263 = ({ const Value t235767 = get(t_95255, NM(236), SITE(150631)); truthy(t235767) ? t235767 : Value(0.0); });
if (less(({ const Value t235768 = get(t_95255, NM(1830), SITE(150632)); truthy(t235768) ? t235768 : Value(0.0); }), Value(4.0), 0)) {
(void)({ const Value t235769 = self; ({ const Value t235770[] = {Value(0.6), Value(1.0), listed({TX(13981), TX(731), TX(13977)}), made(SHAPE(2265), {Value(0.2)})}; invoke(t235769, NM(3596), SITE(150633), t235770, uint32_t(4)); }); });
} else {
if ((({ Value t235772 = ({ const Value t235771 = get(t_95255, NM(2550), SITE(150634)); truthy(t235771) ? t235771 : Value(0.0); }); (num(t235772) - num(get(t_95255, NM(1830), SITE(150635)))); }) > 35.0)) {
(void)({ const Value t235773 = self; ({ const Value t235774[] = {Value(0.4), Value(1.0), listed({TX(13977), TX(791)}), made(SHAPE(2265), {Value(0.35)})}; invoke(t235773, NM(3596), SITE(150636), t235774, uint32_t(4)); }); });
} else {
if (less(g_95263, Value(0.55), 1)) {
(void)({ const Value t235775 = self; ({ const Value t235776[] = {Value((0.35 + (0.3 * num(get(self, NM(3594), SITE(150637)))))), Value(1.0), listed({TX(791), TX(1220), TX(13976)}), made(SHAPE(2265), {Value(0.3)})}; invoke(t235775, NM(3596), SITE(150638), t235776, uint32_t(4)); }); });
}
}
}
}
}
if ((!looseEqual(gap3_95257, null) && less(get(t_95255, NM(1755), SITE(150639)), Value(40.0), 1))) {
{
double s2_95264 = (less(gap3_95257, Value(1.5), 1) ? 1.0 : (less(gap3_95257, Value((-1.5)), 0) ? (-1.0) : 0.0));
if (truthy(({ const double t235777 = s2_95264; !truthy(t235777) ? Value(t235777) : Value(!equal(Value(s2_95264), get(n3_95259, NM(926), SITE(150640)))); }))) {
{
if (truthy(({ const Value t235781 = ({ const Value t235778 = get(n3_95259, NM(926), SITE(150641)); !truthy(t235778) ? t235778 : Value(less(get(n3_95259, NM(1389), SITE(150642)), Value(3.0), 0)); }); !truthy(t235781) ? t235781 : Value((({ Value t235780 = get(self, NM(122), SITE(150643)); (num(t235780) - num(({ const Value t235779 = get(n3_95259, NM(3620), SITE(150644)); truthy(t235779) ? t235779 : Value((-9.0)); }))); }) > 2.2)); }))) {
{
({ const Value t235782 = n3_95259; const Value t235784 = get(t235782, NM(1389), SITE(150645)); const double t235785 = (num(t235784) + 1.0); set(t235782, NM(1389), Value(t235785), SITE(150646)); t235785; });
(void)({ const Value t235786 = get(self, NM(122), SITE(150647)); set(n3_95259, NM(3620), t235786, SITE(150648)); t235786; });
(void)({ const Value t235787 = self; ({ const Value t235788[] = {Value(0.25)}; invoke(t235787, NM(3347), SITE(150649), t235788, uint32_t(1)); }); });
(void)({ const Value t235789 = self; ({ const Value t235790[] = {Value(0.7), Value(1.0), ((s2_95264 > 0.0) ? listed({TX(791), TX(13977)}) : listed({TX(13977), TX(791)})), made(SHAPE(2265), {Value(0.55)})}; invoke(t235789, NM(3596), SITE(150650), t235790, uint32_t(4)); }); });
(void)({ const Value t235791 = self; ({ const Value t235792[] = {Value(0.2), Value(1.0), ((s2_95264 > 0.0) ? listed({TX(13988), TX(13980)}) : TX(13980)), made(SHAPE(2267), {Value(0.8)})}; invoke(t235791, NM(3596), SITE(150651), t235792, uint32_t(4)); }); });
}
}
(void)({ const double t235793 = s2_95264; set(n3_95259, NM(926), Value(t235793), SITE(150652)); t235793; });
}
}
}
}
if (((close3_95262 && less(k_95261, Value(0.72), 1)) && !truthy(get(n3_95259, NM(1413), SITE(150653))))) {
{
(void)({ const bool t235794 = true; set(n3_95259, NM(1413), Value(t235794), SITE(150654)); t235794; });
(void)({ const Value t235795 = self; ({ const Value t235796[] = {Value(0.7), Value(1.0), TX(791), made(SHAPE(2265), {Value(0.7)})}; invoke(t235795, NM(3596), SITE(150655), t235796, uint32_t(4)); }); });
(void)({ const Value t235797 = self; ({ const Value t235798[] = {Value(0.4), Value(1.0), TX(13980), made(SHAPE(2267), {Value(0.4)})}; invoke(t235797, NM(3596), SITE(150656), t235798, uint32_t(4)); }); });
}
}
}
}
if (truthy(({ const Value t235801 = ({ const Value t235799 = get(n3_95259, NM(479), SITE(150657)); !truthy(t235799) ? t235799 : Value(!truthy(get(n3_95259, NM(3610), SITE(150658)))); }); !truthy(t235801) ? t235801 : Value((({ Value t235800 = get(self, NM(122), SITE(150659)); (num(t235800) - num(get(n3_95259, NM(479), SITE(150660)))); }) > 0.6)); }))) {
(void)({ const Value t235802 = self; ({ const Value t235803[] = {Value(object())}; invoke(t235802, NM(3604), SITE(150661), t235803, uint32_t(1)); }); });
}
if (truthy(({ const Value t235805 = ({ const bool t235804 = equal(ph_95258, Value(G.SHUT_4370)); !t235804 ? Value(t235804) : get(self, NM(2341), SITE(150662)); }); !truthy(t235805) ? t235805 : Value(!truthy(get(n3_95259, NM(197), SITE(150663)))); }))) {
{
double left_95265 = ({ Value t235807 = get(self, NM(2341), SITE(150664)); (num(t235807) - num(({ const Value t235806 = get(t_95255, NM(1755), SITE(150665)); truthy(t235806) ? t235806 : Value(0.0); }))); }); double v_95266 = (num(({ const Value t235808 = get(t_95255, NM(1830), SITE(150666)); truthy(t235808) ? t235808 : Value(0.0); })) / 3.6);
if ((((left_95265 > 0.0) && (v_95266 > 14.0)) && (((v_95266 * v_95266) / (2.0 * left_95265)) > 11.0))) {
{
(void)({ const bool t235809 = true; set(n3_95259, NM(197), Value(t235809), SITE(150667)); t235809; });
(void)({ const Value t235810 = self; ({ const Value t235811[] = {Value(2.0), TX(986), made(SHAPE(2266), {Value(0.7), Value(true)})}; invoke(t235810, NM(2767), SITE(150668), t235811, uint32_t(3)); }); });
(void)({ const Value t235812 = self; ({ const Value t235813[] = {Value(0.5), Value(2.0), TX(13984), made(SHAPE(2267), {Value(0.9)})}; invoke(t235812, NM(3596), SITE(150669), t235813, uint32_t(4)); }); });
}
}
}
}
if (truthy(({ const Value t235815 = get(n3_95259, NM(1206), SITE(150670)); !truthy(t235815) ? t235815 : Value(less(({ const Value t235814 = get(t_95255, NM(1206), SITE(150671)); truthy(t235814) ? t235814 : Value(0.0); }), Value(0.08), 1)); }))) {
(void)({ const bool t235816 = true; set(n3_95259, NM(3600), Value(t235816), SITE(150672)); t235816; });
}
if (truthy(({ const Value t235820 = ({ const Value t235818 = ({ const bool t235817 = less(ph_95258, Value(G.DONE_4371), 3); !t235817 ? Value(t235817) : get(n3_95259, NM(1206), SITE(150673)); }); !truthy(t235818) ? t235818 : get(n3_95259, NM(3600), SITE(150674)); }); !truthy(t235820) ? t235820 : Value(less(({ const Value t235819 = get(t_95255, NM(1206), SITE(150675)); truthy(t235819) ? t235819 : Value(0.0); }), Value(0.02), 0)); }))) {
(void)({ const Value t235821 = self; invoke(t235821, NM(2402), SITE(150676), nullptr, uint32_t(0)); });
}
(void)({ const Value t235822 = self; invoke(t235822, NM(3621), SITE(150677), nullptr, uint32_t(0)); });
if (truthy(({ const Value t235824 = get(n3_95259, NM(3611), SITE(150678)); !truthy(t235824) ? t235824 : Value(({ Value t235823 = get(self, NM(122), SITE(150679)); less(t235823, get(n3_95259, NM(3611), SITE(150680)), 3); })); }))) {
(void)({ const Value t235825 = self; ({ const Value t235826[] = {made(SHAPE(2274), {Value(true)})}; invoke(t235825, NM(3606), SITE(150681), t235826, uint32_t(1)); }); });
}
return undefined;
}
// function 143740
Value w16438(const Call& c) { (void)c;     Value e_95520 = c[0]; 
return Value((({ Value t236799 = ({ const Value t236795 = get(e_95520, NM(1620), SITE(151566)); truthy(t236795) ? t236795 : ({ const Value t236793 = e_95520; ({ const Value t236794[] = {TX(57)}; invoke(t236793, NM(53), SITE(151567), t236794, uint32_t(1)); }); }); }); (num(t236799) * num(({ Value t236798 = ({ Value t236797 = ({ Value t236796 = get(e_95520, NM(3664), SITE(151568)); add(t236796, get(e_95520, NM(3663), SITE(151569))); }); add(t236797, Value((0.3 * num(get(e_95520, NM(263), SITE(151570)))))); }); add(t236798, Value((0.3 * num(get(e_95520, NM(326), SITE(151571)))))); }))); }) * 0.35));
}
// function 143785
Value w16480(const Call& c) { (void)c;     Value e_95562 = c[0]; 
return Value((({ Value t237139 = ({ const Value t237135 = e_95562; ({ const Value t237136[] = {TX(2047), TX(52), TX(14020)}; invoke(t237135, NM(53), SITE(151737), t237136, uint32_t(3)); }); }); (num(t237139) * num(({ const Value t237137 = e_95562; ({ const Value t237138[] = {Value(0.0), Value(5.0)}; invoke(t237137, NM(377), SITE(151738), t237138, uint32_t(2)); }); }))); }) * 0.8));
}
// function 143789
Value w16484(const Call& c) { Globals& G = *now_; (void)c;     Value e_95566 = c[0]; 
return Value((({ Value t237160 = ({ const Value t237157[] = {e_95566, TX(14022), TX(14024), TX(2055), TX(54)}; call(G.at12_4391, undefined, t237157, uint32_t(5)); }); (num(t237160) * num(({ const Value t237158 = e_95566; ({ const Value t237159[] = {Value(0.0), Value(5.0)}; invoke(t237158, NM(377), SITE(151747), t237159, uint32_t(2)); }); }))); }) * 0.9));
}
// function 143824
Value w16516(const Call& c) { (void)c;     Value e_95598 = c[0]; 
return Value(({ Value t237354 = ({ Value t237350 = ({ const Value t237346 = e_95598; ({ const Value t237347[] = {TX(3334), TX(57)}; invoke(t237346, NM(53), SITE(151838), t237347, uint32_t(2)); }); }); add(t237350, Value((0.4 * num(({ const Value t237348 = e_95598; ({ const Value t237349[] = {TX(182)}; invoke(t237348, NM(53), SITE(151839), t237349, uint32_t(1)); }); }))))); }); (num(t237354) * num(({ Value t237353 = ({ Value t237352 = ({ Value t237351 = get(e_95598, NM(3663), SITE(151840)); add(t237351, get(e_95598, NM(3664), SITE(151841))); }); add(t237352, Value((0.35 * num(get(e_95598, NM(326), SITE(151842)))))); }); add(t237353, Value((0.15 * num(get(e_95598, NM(263), SITE(151843)))))); }))); }));
}
// function 144132
Value w16753(const Call& c) { (void)c;     Value e_95843 = c[0]; 
return Value((({ double t238883 = ({ Value t238880 = ({ const Value t238875 = e_95843; ({ const Value t238876[] = {TX(52), TX(2047), TX(199)}; invoke(t238875, NM(53), SITE(152601), t238876, uint32_t(3)); }); }); (num(t238880) * num(({ Value t238879 = ({ const Value t238877 = e_95843; ({ const Value t238878[] = {Value((-4.0)), Value(1.0)}; invoke(t238877, NM(377), SITE(152602), t238878, uint32_t(2)); }); }); add(t238879, Value((0.12 * num(get(e_95843, NM(326), SITE(152603)))))); }))); }); (t238883 * num(add(Value(0.3), ({ const Value t238881 = e_95843; ({ const Value t238882[] = {Value(40.0), Value(220.0)}; invoke(t238881, NM(395), SITE(152604), t238882, uint32_t(2)); }); })))); }) * 1.1));
}
// function 144145
Value w16767(const Call& c) { (void)c;     Value e_95857 = c[0]; 
return Value((({ double t238992 = ({ double t238991 = ({ Value t238988 = ({ const Value t238984 = e_95857; ({ const Value t238985[] = {Value(145.0), Value(268.0), Value(10.0)}; invoke(t238984, NM(395), SITE(152659), t238985, uint32_t(3)); }); }); (num(t238988) * num(add(({ const Value t238986 = e_95857; ({ const Value t238987[] = {Value((-5.0)), Value(1.0)}; invoke(t238986, NM(377), SITE(152660), t238987, uint32_t(2)); }); }), Value(0.1)))); }); (t238991 * num(({ const Value t238989 = e_95857; ({ const Value t238990[] = {TX(14009)}; invoke(t238989, NM(53), SITE(152661), t238990, uint32_t(1)); }); }))); }); (t238992 * double((less(get(e_95857, NM(182), SITE(152662)), Value(2300.0), 0) && less(get(e_95857, NM(182), SITE(152663)), Value(900.0), 1)))); }) * 0.9));
}
// old3 144456
Value w16828(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value t_96000 = c.fn->held_()[0];  Value k2_96016 = c[0]; 
return Value((num(t_96000) - num(({ const Value t239777 = ({ const Value t239775 = get(self, NM(2876), SITE(153340)); ({ const Value t239776[] = {k2_96016}; invoke(t239775, NM(176), SITE(153341), t239776, uint32_t(1)); }); }); !t239777.none() ? t239777 : Value((-1000000000.0)); }))));
}
// signs 144585
Value w16850(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_96098 = c[0]; 
if ((equal(get(get(self, NM(216), SITE(153508)), NM(78), SITE(153509)), TX(33)) && !looseEqual(get(o_96098, NM(123), SITE(153510)), null))) {
{
for (Walk t239968(({ const Value t239969 = get(self, NM(455), SITE(153511)); truthy(t239969) ? t239969 : Value(array()); })); t239968.next();) { Value i_96111 = t239968.now();
if (equal(get(i_96111, NM(85), SITE(153512)), TX(2162))) {
{
double s2_96112 = (Jmod(num(({ Value t239970 = get(o_96098, NM(123), SITE(153513)); add(t239970, Value(Jmod(num(get(i_96111, NM(106), SITE(153514))), 240.0))); })), 240.0) - 96.0); double d_96113 = ({ double t239972 = ({ Value t239971 = get(i_96111, NM(77), SITE(153515)); (num(t239971) - num(get(self, NM(1755), SITE(153516)))); }); Jhypot({t239972, num(get(i_96111, NM(108), SITE(153517))), 300.0}); }); Value key7_96114 = add(TX(2162), Value(double(i32(num(get(i_96111, NM(77), SITE(153518)))) | i32(0.0))));
if ((((s2_96112 > (d_96113 / 343.0)) && (s2_96112 < ((d_96113 / 343.0) + 3.0))) && ({ Value t239974 = get(self, NM(122), SITE(153519)); less(t239974, ({ const Value t239973 = element(get(self, NM(1977), SITE(153520)), key7_96114); !t239973.none() ? t239973 : Value((-9.0)); }), 1); }))) {
{
(void)({ Value t239976 = get(self, NM(1977), SITE(153522)); ({ const Value t239975 = add(get(self, NM(122), SITE(153521)), Value(200.0)); put(t239976, key7_96114, t239975); t239975; }); });
Value L5_96115 = ({ const Value t239977 = self; ({ const Value t239978[] = {TX(14073)}; invoke(t239977, NM(3692), SITE(153523), t239978, uint32_t(1)); }); });
if (truthy(({ const Value t239979 = lengthOf(L5_96115, SITE(153524)); !truthy(t239979) ? t239979 : Value((d_96113 < 5000.0)); }))) {
{
(void)({ const Value t239980 = get(self, NM(112), SITE(153525)); ({ const Value t239981[] = {made(SHAPE(2298), {element(L5_96115, 0.0), TX(1229), get(i_96111, NM(77), SITE(153526)), get(i_96111, NM(108), SITE(153527)), Value(400.0), Value(Jmin(47.0, num(({ const Value t239982 = self; ({ const Value t239983[] = {Value(140.0), get(i_96111, NM(77), SITE(153528)), get(i_96111, NM(108), SITE(153529)), Value(300.0)}; invoke(t239982, NM(3691), SITE(153530), t239983, uint32_t(4)); }); })))), Value(1.0), Value(2.0)})}; invoke(t239980, NM(890), SITE(153531), t239981, uint32_t(1)); }); });
(void)({ Value t239985; t239985 = ({ const Value t239986 = self; const Value t239987 = get(t239986, NM(1913), SITE(153532)); if (t239987.none()) goto L239984; ({ const Value t239988[] = {made(SHAPE(2299), {get(self, NM(122), SITE(153533)), TX(14073)})}; call(t239987, t239986, t239988, uint32_t(1)); }); }); L239984: t239985; });
}
}
}
}
}
}
}
}
}
Value e_96099 = get(self, NM(216), SITE(153534)); Value h4_96100 = get(o_96098, NM(102), SITE(153535));
if ((looseEqual(h4_96100, null) || !equal(get(e_96099, NM(78), SITE(153536)), TX(653)))) {
return undefined;
}
double q2_96101 = std::floor(((num(h4_96100) * 4.0) + 0.000001)); Value was_96102 = get(self, NM(379), SITE(153537));
(void)({ const double t239989 = q2_96101; set(self, NM(379), Value(t239989), SITE(153538)); t239989; });
if (truthy(({ const bool t239990 = (equal(was_96102, null) || !equal(Value(q2_96101), add(was_96102, Value(1.0)))); t239990 ? Value(t239990) : get(e_96099, NM(453), SITE(153539)); }))) {
return undefined;
}
double H6_96103 = Jmod((Jmod(num(h4_96100), 24.0) + 24.0), 24.0); double n3_96104 = Jround((H6_96103 * 4.0)); bool pupils_96105 = (((less(get(e_96099, NM(1901), SITE(153540)), Value(0.0), 1) && less(get(e_96099, NM(1901), SITE(153541)), Value(6.0), 0)) && !truthy(({ const Value t239991 = e_96099; ({ const Value t239992[] = {Value(203.0), Value(243.0), Value(1.0)}; invoke(t239991, NM(395), SITE(153542), t239992, uint32_t(3)); }); }))) && !truthy(({ const Value t239993 = e_96099; ({ const Value t239994[] = {Value(357.0), Value(7.0), Value(1.0)}; invoke(t239993, NM(395), SITE(153543), t239994, uint32_t(3)); }); }))); Value k_96106 = ((n3_96104 == 68.0) ? TX(14074) : (truthy(({ const bool t239997 = pupils_96105; !t239997 ? Value(t239997) : ({ const Value t239995 = listed({Value(34.0), Value(50.0), Value(62.0)}); ({ const Value t239996[] = {Value(n3_96104)}; invoke(t239995, NM(277), SITE(153544), t239996, uint32_t(1)); }); }); })) ? TX(14075) : null));
if ((!truthy(k_96106) || !truthy(lengthOf(({ const Value t239998 = self; ({ const Value t239999[] = {k_96106}; invoke(t239998, NM(3692), SITE(153545), t239999, uint32_t(1)); }); }), SITE(153546))))) {
return undefined;
}
Value at14_96107 = (equal(k_96106, TX(14074)) ? ({ const Value t240004 = ({ const Value t240000 = self; ({ const Value t240001[] = {Value(2600.0)}; invoke(t240000, NM(447), SITE(153547), t240001, uint32_t(1)); }); }); truthy(t240004) ? t240004 : (truthy(({ const Value t240002 = e_96099; ({ const Value t240003[] = {TX(52)}; invoke(t240002, NM(53), SITE(153550), t240003, uint32_t(1)); }); })) ? made(SHAPE(2300), {get(self, NM(1755), SITE(153548)), Value(700.0), Value(Jround((num(get(self, NM(1755), SITE(153549))) / 4000.0)))}) : null); }) : ({ const Value t240011 = ({ const Value t240005 = get(self, NM(455), SITE(153551)); ({ const Value t240006[] = {Value(function(w16851, "", 1, {self}, 2))}; invoke(t240005, NM(355), SITE(153552), t240006, uint32_t(1)); }); }); truthy(t240011) ? t240011 : (truthy(({ const Value t240010 = ({ const Value t240007 = e_96099; ({ const Value t240008[] = {TX(52), TX(182)}; invoke(t240007, NM(53), SITE(153554), t240008, uint32_t(2)); }); }); !truthy(t240010) ? t240010 : Value(less(({ const Value t240009[] = {Value(Jround((num(get(self, NM(1755), SITE(153555))) / 3000.0))), Value(71.0)}; call(G.hash_226, undefined, t240009, uint32_t(2)); }), Value(0.5), 0)); })) ? made(SHAPE(2300), {add(get(self, NM(1755), SITE(153553)), Value(200.0)), Value(640.0), Value(3.0)}) : null); }));
if (!truthy(at14_96107)) {
return undefined;
}
double L3_96108 = (equal(k_96106, TX(14074)) ? 112.0 : 106.0); Value one8_96109 = Value(function(w16852, "one8", 3, {k_96106, Value(L3_96108), self}, 2)); double z_96110 = Jmax(420.0, num(({ const Value t240012[] = {get(at14_96107, NM(108), SITE(153556))}; call(G.i__4421, undefined, t240012, uint32_t(1)); })));
(void)({ const Value t240013[] = {Value((num(get(at14_96107, NM(77), SITE(153557))) - 260.0)), Value(z_96110), Value(0.5)}; call(one8_96109, undefined, t240013, uint32_t(3)); });
if (equal(k_96106, TX(14074))) {
(void)({ const Value t240014[] = {add(get(at14_96107, NM(77), SITE(153558)), Value(520.0)), Value((z_96110 + 460.0)), Value((1.6 + (0.5 * num(({ const Value t240015[] = {({ const Value t240016 = get(at14_96107, NM(106), SITE(153559)); truthy(t240016) ? t240016 : Value(1.0); }), Value(72.0)}; call(G.hash_226, undefined, t240015, uint32_t(2)); })))))}; call(one8_96109, undefined, t240014, uint32_t(3)); });
}
(void)({ Value t240018; t240018 = ({ const Value t240019 = self; const Value t240020 = get(t240019, NM(1913), SITE(153560)); if (t240020.none()) goto L240017; ({ const Value t240021[] = {made(SHAPE(2301), {get(self, NM(122), SITE(153561)), k_96106, h4_96100})}; call(t240020, t240019, t240021, uint32_t(1)); }); }); L240017: t240018; });
return undefined;
}
// takes 144883
Value w16872(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_96210 = c[0]; 
return ({ const Value t240394 = self; ({ const Value t240395[] = {k_96210}; invoke(t240394, NM(2808), SITE(153938), t240395, uint32_t(1)); }); });
}
// function 144883
Value w16881(const Call& c) { (void)c;   const Value log_96209 = c.fn->held_()[0];  Value e_96221 = c[0]; 
return ({ const Value t240417[] = {({ Obj* t240418 = object(2); t240418->put(NM(3711), Value(true)); copyInto(t240418, e_96221); Value{t240418}; })}; call(log_96209, undefined, t240417, uint32_t(1)); });
}
// recall 145301
Value w16924(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_96394 = c[0]; 
(void)({ const Value t241116 = get(self, NM(3708), SITE(154594)); ({ const Value t241117[] = {k_96394}; invoke(t241116, NM(2), SITE(154595), t241117, uint32_t(1)); }); });
if (less(lengthOf(get(self, NM(3708), SITE(154596)), SITE(154597)), Value(2.0), 1)) {
(void)({ const Value t241118 = get(self, NM(3708), SITE(154598)); invoke(t241118, NM(242), SITE(154599), nullptr, uint32_t(0)); });
}
return undefined;
}
// hush 145372
Value w16934(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
for (Walk t241222(({ Arr* t241223 = array(1); spread(t241223, get(self, NM(1358), SITE(154711))); Value{t241223}; })); t241222.next();) { Value v_96429 = t241222.now();
(void)({ const Value t241224 = self; ({ const Value t241225[] = {v_96429, Value(0.15)}; invoke(t241224, NM(913), SITE(154712), t241225, uint32_t(2)); }); });
}
(void)({ const Value t241226 = Value(array()); set(self, NM(445), t241226, SITE(154713)); t241226; });
(void)({ const Value t241227 = self; ({ const Value t241228[] = {Value(0.15)}; invoke(t241227, NM(3712), SITE(154714), t241228, uint32_t(1)); }); });
for (Keys t241229(get(self, NM(289), SITE(154715))); t241229.next();) { Value k_96430 = t241229.now();
(void)({ const Value t241230 = self; ({ const Value t241231[] = {k_96430, Value(0.15)}; invoke(t241230, NM(3725), SITE(154716), t241231, uint32_t(2)); }); });
}
(void)({ const Value t241232 = null; set(self, NM(3709), t241232, SITE(154717)); t241232; });
(void)({ const Value t241233 = null; set(self, NM(94), t241233, SITE(154718)); t241233; });
(void)({ const Value t241234 = get(self, NM(1391), SITE(154719)); invoke(t241234, NM(178), SITE(154720), nullptr, uint32_t(0)); });
(void)({ const Value t241235 = get(self, NM(3711), SITE(154721)); invoke(t241235, NM(178), SITE(154722), nullptr, uint32_t(0)); });
(void)({ const Value t241236 = null; set(self, NM(1271), t241236, SITE(154723)); t241236; });
(void)({ const double t241237 = 0.0; set(self, NM(103), Value(t241237), SITE(154724)); t241237; });
(void)({ Value t241239; t241239 = ({ const Value t241240 = self; const Value t241241 = get(t241240, NM(1913), SITE(154725)); if (t241241.none()) goto L241238; ({ const Value t241242[] = {made(SHAPE(2339), {get(self, NM(122), SITE(154726)), Value(true)})}; call(t241241, t241240, t241242, uint32_t(1)); }); }); L241238: t241239; });
return undefined;
}
// whereabouts 145536
Value w16953(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_96480 = c[0]; 
Value p_96481 = get(v_96480, NM(221), SITE(154959)); Value e_96482 = ({ const Value t241439 = get(get(self, NM(3711), SITE(154960)), NM(216), SITE(154961)); truthy(t241439) ? t241439 : made(SHAPE(2340), {Value(15.0), TX(35), TX(205)}); }); double dx_96483 = ({ Value t241440 = get(get(p_96481, NM(53), SITE(154962)), NM(7), SITE(154963)); (num(t241440) - num(get(get(self, NM(3711), SITE(154964)), NM(1755), SITE(154965)))); }); double d_96484 = Jmax(5.0, ({ Value t241441 = get(get(p_96481, NM(53), SITE(154966)), NM(108), SITE(154967)); Jhypot({dx_96483, num(t241441), num(get(get(p_96481, NM(53), SITE(154968)), NM(182), SITE(154969)))}); })); Value t_96485 = get(self, NM(122), SITE(154970)); double sway2_96486 = (Jmin(3.2, (d_96484 / 260.0)) * ({ double t241446 = ({ double t241444 = (std::sin(num(({ double t241442 = (num(t_96485) * 0.83); add(Value(t241442), get(p_96481, NM(106), SITE(154971))); }))) * 0.5); (t241444 + (std::sin(({ double t241443 = (num(t_96485) * 2.1); (t241443 + (num(get(p_96481, NM(106), SITE(154972))) * 3.0)); })) * 0.3)); }); (t241446 + (std::sin(({ double t241445 = (num(t_96485) * 0.31); (t241445 + (num(get(p_96481, NM(106), SITE(154973))) * 7.0)); })) * 0.5)); }));
return made(SHAPE(2341), {Value(d_96484), ({ const Value t241447[] = {Value(({ double t241453 = (num(({ const Value t241448 = self; ({ const Value t241449[] = {Value(dx_96483), get(get(p_96481, NM(53), SITE(154974)), NM(108), SITE(154975)), get(p_96481, NM(100), SITE(154976))}; invoke(t241448, NM(3739), SITE(154977), t241449, uint32_t(3)); }); })) * 0.85); (t241453 * (1.0 - ({ Value t241452 = ({ const Value t241450 = get(p_96481, NM(299), SITE(154978)); truthy(t241450) ? t241450 : Value(0.0); }); (num(t241452) / num(add(add(Value(d_96484), ({ const Value t241451 = get(p_96481, NM(299), SITE(154979)); truthy(t241451) ? t241451 : Value(0.0); })), Value(1.0)))); }))); })), Value((-1.0)), Value(1.0)}; call(G.lim5_4423, undefined, t241447, uint32_t(3)); }), Value(({ double t241455 = (({ Value t241454 = get(p_96481, NM(903), SITE(154980)); (num(t241454) - (14.0 * std::log10((d_96484 / num(get(p_96481, NM(311), SITE(154981))))))); }) + (sway2_96486 * 0.8)); (t241455 + (8.0 * num(get(get(self, NM(3711), SITE(154982)), NM(797), SITE(154983))))); })), Value(({ double t241462 = ({ Value t241459 = get(e_96482, NM(104), SITE(154984)); f4783(Value(d_96484), t241459, ({ Value t241458 = ({ Value t241456 = G.HUMID_4434; element(t241456, get(self, NM(78), SITE(154985))); }); add(t241458, Value((20.0 * num(({ const Value t241457[] = {Value((num(get(self, NM(103), SITE(154986))) * 2.0))}; call(G.lim5_4423, undefined, t241457, uint32_t(1)); }))))); })); }); (t241462 * num(({ const Value t241460 = self; ({ const Value t241461[] = {Value(d_96484), get(p_96481, NM(106), SITE(154987))}; invoke(t241460, NM(3740), SITE(154988), t241461, uint32_t(2)); }); }))); })), ({ const Value t241463 = self; ({ const Value t241464[] = {Value(d_96484), get(get(p_96481, NM(53), SITE(154989)), NM(182), SITE(154990))}; invoke(t241463, NM(364), SITE(154991), t241464, uint32_t(2)); }); }), Value(({ Value t241466 = add(get(({ Value t241465 = G.ECHO_4415; element(t241465, get(e_96482, NM(3678), SITE(154992))); }), NM(488), SITE(154993)), Value((7.0 * std::log10((d_96484 / 300.0))))); (num(t241466) - (truthy(get(e_96482, NM(3677), SITE(154994))) ? 9.0 : 0.0)); })), (truthy(get(p_96481, NM(2648), SITE(154998))) ? Value(({ double t241469 = ({ Value t241467 = get(p_96481, NM(1590), SITE(154995)); (num(t241467) * G.SOUND_4426); }); (t241469 / ({ double t241468 = G.SOUND_4426; (t241468 + ((dx_96483 * num(get(p_96481, NM(2648), SITE(154996)))) / d_96484)); })); })) : get(p_96481, NM(1590), SITE(154997)))});
}
// function 146267
Value w17031(const Call& c) { (void)c;   const Value H6_96815 = c.fn->held_()[0];  Value a2_96825 = c[0]; Value b_96826 = c[1]; 
return Value(({ Value t242517 = element(H6_96815, get(a2_96825, NM(49), SITE(155966))); (num(t242517) - num(element(H6_96815, get(b_96826, NM(49), SITE(155967))))); }));
}
// function 146482
Value w17094(const Call& c) { (void)c;     Value a2_96997 = c[0]; Value c2_96998 = c[1]; 
return add(a2_96997, (equal(Value(kindOf(c2_96998)), TX(1754)) ? c2_96998 : get(c2_96998, NM(58), SITE(156307))));
}
// function 146533
Value w17110(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k2_97039 = c[0]; 
return ({ const Value t243141 = ({ const Value t243139 = global(NM(50), SITE(156401)); ({ const Value t243140[] = {get(self, NM(939), SITE(156402))}; invoke(t243139, NM(1296), SITE(156403), t243140, uint32_t(1)); }); }); ({ const Value t243142[] = {Value(function(w17111, "", 2, {k2_97039, self}, 2)), Value(0.5)}; invoke(t243141, NM(498), SITE(156404), t243142, uint32_t(2)); }); });
}
// onto 148060
Value w17236(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_97695 = c[0]; 
const Value t245220 = get(self, NM(988), SITE(158209)); needObject(t245220); Value L3_97696 = get(t245220, NM(171), SITE(158210)); Value site_97697 = get(t245220, NM(1746), SITE(158211)); double g_97698 = (0.3 * num(({ const Value t245221 = get(L3_97696, NM(619), SITE(158212)); truthy(t245221) ? t245221 : Value(0.0); }))); double e_97699 = ({ double t245229 = ({ double t245226 = (truthy(({ Value t245223; t245223 = ({ const Value t245224 = site_97697; if (t245224.none()) goto L245222; get(t245224, NM(249), SITE(158213)); }); L245222: t245223; })) ? 0.3 : 1.05); (t245226 * num(({ const Value t245225[] = {get(L3_97696, NM(203), SITE(158214)), Value(0.15), Value(0.7)}; call(G.ease_225, undefined, t245225, uint32_t(3)); }))); }); (t245229 * (1.4 - (num(({ Value t245228 = ({ Value t245227 = element(q2_97695, 0.0); add(t245227, element(q2_97695, 1.0)); }); add(t245228, element(q2_97695, 2.0)); })) / 765.0))); }); Value day17_97700 = ({ const Value t245232 = ({ const Value t245230 = L3_97696; ({ const Value t245231[] = {q2_97695}; invoke(t245230, NM(267), SITE(158215), t245231, uint32_t(1)); }); }); ({ const Value t245233[] = {Value(function(w17237, "", 2, {Value(g_97698), L3_97696, q2_97695}, 2))}; invoke(t245232, NM(16), SITE(158216), t245233, uint32_t(1)); }); });
return ({ const Value t245234 = day17_97700; ({ const Value t245235[] = {Value(function(w17238, "", 2, {q2_97695, Value(e_97699)}, 2))}; invoke(t245234, NM(16), SITE(158217), t245235, uint32_t(1)); }); });
}
// r 148588
Value f17310(Value a2_98181, Value b_98182, double y02_98183, double y12_98184, Value q2_98185, Value ink_98177, Value c2_98179, Value x_98174, Value m3_98176, Value y_98175) { 
(void)({ const Value t246193 = ({ const Value t246192[] = {q2_98185}; call(ink_98177, undefined, t246192, uint32_t(1)); }); set(c2_98179, NM(25), t246193, SITE(158989)); t246193; });
(void)({ const Value t246194 = c2_98179; ({ const Value t246195[] = {add(x_98174, Value((num(a2_98181) * num(m3_98176)))), Value((num(y_98175) - (y12_98184 * num(m3_98176)))), Value(((num(b_98182) - num(a2_98181)) * num(m3_98176))), Value(((y12_98184 - y02_98183) * num(m3_98176)))}; invoke(t246194, NM(44), SITE(158990), t246195, uint32_t(4)); }); });
return undefined;
}
// word 149873
Value w17421(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_98640 = c[0]; 
(void)({ const Value t247868 = get(t_98640, NM(1830), SITE(160882)); set(self, NM(3824), t247868, SITE(160883)); t247868; });
Value g_98641 = ({ const Value t247869 = self; ({ const Value t247870[] = {Value(function(w17422, "", 1, {}, 2))}; invoke(t247869, NM(1453), SITE(160884), t247870, uint32_t(1)); }); });
return (truthy(({ Value t247875; t247875 = ({ const Value t247876 = g_98641; if (t247876.none()) goto L247874; get(t247876, NM(457), SITE(160886)); }); L247874: t247875; })) ? g_98641 : ({ const Value t247873 = ({ const Value t247871 = self; ({ const Value t247872[] = {t_98640}; invoke(t247871, NM(3825), SITE(160885), t247872, uint32_t(1)); }); }); truthy(t247873) ? t247873 : g_98641; }));
}
// d 150046
double f17445(Value m4_98797, bool mph_98709) { 
return (num(m4_98797) / (mph_98709 ? 1609.34 : 1000.0));
}
// body3 150468
Value f17492(double a2_98968, double r_98969, Value x_98937, double pw_98945, double ph_98946) { 
(void)({ const Value t248918 = x_98937; invoke(t248918, NM(159), SITE(162056), nullptr, uint32_t(0)); });
(void)({ const Value t248919 = x_98937; ({ const Value t248920[] = {Value((((-pw_98945) / 2.0) - a2_98968)), Value((((-ph_98946) / 2.0) - a2_98968)), Value((pw_98945 + (2.0 * a2_98968))), Value((ph_98946 + (2.0 * a2_98968))), Value((r_98969 + a2_98968))}; invoke(t248919, NM(1508), SITE(162057), t248920, uint32_t(5)); }); });
return undefined;
}
// comes 151541
Value w17559(const Call& c) { (void)c;     Value x_99126 = c[0]; 
return Value((!!truthy(get(get(x_99126, NM(181), SITE(162458)), NM(2002), SITE(162459))) && !equal(get(get(get(x_99126, NM(77), SITE(162460)), NM(1984), SITE(162461)), NM(75), SITE(162462)), TX(2965))));
}
// lines 151822
Value w17641(const Call& c) { Globals& G = *now_; (void)c;     Value x_99199 = c[0]; 
return listed({listed({TX(2), TX(14684)}), listed({TX(2960), TX(14685), TX(162)}), listed({TX(1392), TX(14686)}), listed({TX(2960), TX(14687), TX(162)}), listed({TX(2960), (truthy(({ const Value t249415[] = {x_99199}; call(G.signed_4580, undefined, t249415, uint32_t(1)); })) ? TX(14688) : TX(14689)), TX(14690)}), listed({TX(2960), TX(14691), TX(14692)}), listed({TX(2960), TX(14693), TX(3015)})});
}
// act 151924
Value w17673(const Call& c) { (void)c;     Value x_99229 = c[0]; 
(void)({ const double t249433 = 1.0; set(get(x_99229, NM(181), SITE(162556)), NM(2003), Value(t249433), SITE(162557)); t249433; });
return undefined;
}
// act 151968
Value w17689(const Call& c) { (void)c;     Value x_99240 = c[0]; Value k_99241 = c[1]; 
if (equal(k_99241, TX(2957))) {
(void)({ const double t249444 = 1.0; set(get(x_99240, NM(181), SITE(162567)), NM(2002), Value(t249444), SITE(162568)); t249444; });
} else {
(void)({ const double t249445 = 1.0; set(get(x_99240, NM(181), SITE(162569)), NM(3867), Value(t249445), SITE(162570)); t249445; });
}
return undefined;
}
// only 152158
Value w17740(const Call& c) { (void)c;     Value x_99293 = c[0]; 
return Value(equal(get(get(x_99293, NM(181), SITE(162635)), NM(445), SITE(162636)), TX(2397)));
}
// log 152217
Value w17754(const Call& c) { (void)c;     Value x_99309 = c[0]; Value k_99310 = c[1]; 
return (equal(k_99310, TX(2140)) ? TX(15130) : TX(15131));
}
// none 152283
Value w17771(const Call& c) { (void)c;      
return TX(15228);
}
// tease 152326
Value w17785(const Call& c) { (void)c;      
return TX(15287);
}
// function 153183
Value w17970(const Call& c) { (void)c;   const Value s2_99645 = c.fn->held_()[0]; const Value car3_99646 = c.fn->held_()[1]; const Value x_99647 = c.fn->held_()[2];  Value h4_99651 = c[0]; 
return f5066(s2_99645, car3_99646, get(x_99647, NM(181), SITE(163105)), h4_99651);
}
// cash 153739
Value w18103(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99786 = c[0]; Value v_99787 = c[1]; 
return ({ const Value t250259[] = {Value((less(v_99787, Value(0.0), 2) || less(get(s2_99786, NM(885), SITE(163311)), v_99787, 3))), TX(3201)}; call(G.need2_4791, undefined, t250259, uint32_t(2)); });
}
// function 153801
Value w18120(const Call& c) { (void)c;   const Value l_99816 = c.fn->held_()[0];  Value x_99826 = c[0]; 
return Value(!equal(x_99826, l_99816));
}
// price 154532
Value w18196(const Call& c) { (void)c;      
return Value(750.0);
}
// function 155694
Value w18290(const Call& c) { (void)c;   const Value s2_100236 = c.fn->held_()[0]; const Value x_100254 = c.fn->held_()[1];  Value r_100255 = c[0]; 
return f5086(s2_100236, get(x_100254, NM(135), SITE(164678)), r_100255);
}
// function 155699
Value w18301(const Call& c) { (void)c;     Value x_100267 = c[0]; 
return element(x_100267, 1.0);
}
// function 155846
Value w18385(const Call& c) { (void)c;   const Value c2_100436 = c.fn->held_()[0]; const Value now4_100437 = c.fn->held_()[1]; const Value s2_100434 = c.fn->held_()[2];  const Value t252867 = listOf(c[0]); Value k_100443 = element(t252867, 0.0); Value p_100444 = element(t252867, 1.0); 
return ({ Value t252868 = add(TX(4462), k_100443); f18383(t252868, get(p_100444, NM(115), SITE(165634)), c2_100436, now4_100437, s2_100434); });
}
// function 155921
Value w18436(const Call& c) { (void)c;     Value c2_100526 = c[0]; 
return glue({TX(13833), ({ const Value t253140 = c2_100526; ({ const Value t253141[] = {Value(0.0)}; invoke(t253140, NM(150), SITE(165921), t253141, uint32_t(1)); }); }), TX(1387)});
}
// wait 156184
Value w18475(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value run9_100634 = c[0]; 
return Value(({ Value t253531 = get(get(run9_100634, NM(856), SITE(166413)), NM(1983), SITE(166414)); (num(t253531) - num(get(get(run9_100634, NM(856), SITE(166415)), NM(2059), SITE(166416)))); }));
}
// function 156838
Value w18519(const Call& c) { (void)c;     Value c2_100736 = c[0]; 
return ({ const Value t253774 = c2_100736; ({ const Value t253775[] = {TX(3791), Value(function(w18520, "", 1, {c2_100736}, 2))}; invoke(t253774, NM(2212), SITE(166734), t253775, uint32_t(2)); }); });
}
// function 156858
Value w18531(const Call& c) { (void)c;   const Value c2_100751 = c.fn->held_()[0];  Value p_100752 = c[0]; 
double u_100753 = (0.5 + (0.5 * std::sin((std::floor((num(get(c2_100751, NM(122), SITE(166766))) / 17.0)) * 1.9))));
(void)({ const Value t253808 = p_100752; ({ const Value t253809[] = {Value(0.165), Value(0.11), Value(0.09), Value(0.035), (equal(get(get(c2_100751, NM(77), SITE(166767)), NM(2332), SITE(166768)), Value(false)) ? TX(16209) : TX(7063)), Value(0.0)}; invoke(t253808, NM(126), SITE(166769), t253809, uint32_t(6)); }); });
(void)({ const Value t253810 = p_100752; ({ const Value t253811[] = {listed({listed({Value((0.18 + (0.06 * u_100753))), Value(0.112)}), listed({Value((0.18 + (0.06 * u_100753))), Value(0.143)})}), TX(1628), Value(0.006)}; invoke(t253810, NM(183), SITE(166770), t253811, uint32_t(3)); }); });
if (!equal(get(get(c2_100751, NM(77), SITE(166771)), NM(2332), SITE(166772)), Value(false))) {
{
double f3_100754 = Jmod((num(get(c2_100751, NM(122), SITE(166773))) * 0.8), 1.0);
(void)({ const Value t253812 = p_100752; ({ const Value t253813[] = {Value(0.085), Value(0.085), Value((0.09 + (f3_100754 * 0.1))), Value(1.9), Value(2.7), glue({TX(16210), Value((0.5 * (1.0 - f3_100754))), TX(21)}), Value(0.008)}; invoke(t253812, NM(175), SITE(166774), t253813, uint32_t(7)); }); });
}
}
return undefined;
}
// cover 157025
Value w18561(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_100830 = c[0]; Value V3_100831 = c[1]; const Value t254040 = c[2]; needObject(t254040); Value t254041 = get(t254040, NM(115), SITE(167040)); if (t254041.undef()) t254041 = Value(1.0); Value n3_100832 = t254041; Value paper2_100833 = get(t254040, NM(700), SITE(167041)); 
Value A3_100834 = ({ Value t254042 = G.ART_1315; element(t254042, get(self, NM(110), SITE(167042))); }); Value G16_100835 = get(self, NM(236), SITE(167043)); Value P14_100836 = ({ const Value t254043[] = {get(self, NM(110), SITE(167044))}; call(G.panes2_1317, undefined, t254043, uint32_t(1)); }); Value k_100837 = get(V3_100831, NM(135), SITE(167045)); Value tape2_100838 = (truthy(paper2_100833) ? TX(16219) : TX(16220)); Value p_100839 = ({ const Value t254044[] = {x_100830, k_100837}; construct(G.Pen2_1496, t254044, uint32_t(2)); });
(void)({ const Value t254045 = x_100830; invoke(t254045, NM(31), SITE(167046), nullptr, uint32_t(0)); });
(void)({ const Value t254046 = x_100830; ({ const Value t254047[] = {({ const Value t254048 = V3_100831; ({ const Value t254049[] = {get(get(self, NM(1146), SITE(167047)), NM(222), SITE(167048))}; invoke(t254048, NM(83), SITE(167049), t254049, uint32_t(1)); }); }), get(V3_100831, NM(8), SITE(167050))}; invoke(t254046, NM(180), SITE(167051), t254047, uint32_t(2)); }); });

(void)({ const Value t254050 = x_100830; ({ const Value t254051[] = {Value(1.0), Value((-1.0))}; invoke(t254050, NM(155), SITE(167052), t254051, uint32_t(2)); }); });
(void)({ const Value t254052 = x_100830; ({ const Value t254053[] = {k_100837, k_100837}; invoke(t254052, NM(155), SITE(167053), t254053, uint32_t(2)); }); });
if (truthy(P14_100836)) {
{
Value B12_100851 = get(P14_100836, NM(82), SITE(167054)); Value big3_100852 = ({ const Value t254054 = B12_100851; ({ const Value t254055[] = {Value(function(w18563, "", 3, {B12_100851}, 2)), Value(0.0)}; invoke(t254054, NM(498), SITE(167055), t254055, uint32_t(2)); }); });
(void)({ const Value t254056 = x_100830; invoke(t254056, NM(31), SITE(167056), nullptr, uint32_t(0)); });
(void)({ const Value t254057 = x_100830; ({ const Value t254058[] = {Value(0.01), Value(0.01)}; invoke(t254057, NM(155), SITE(167057), t254058, uint32_t(2)); }); });
(void)({ const Value t254059 = x_100830; ({ const Value t254060[] = {get(P14_100836, NM(244), SITE(167058))}; invoke(t254059, NM(290), SITE(167059), t254060, uint32_t(1)); }); });
(void)({ const Value t254061 = x_100830; ({ const Value t254062[] = {Value(100.0), Value(100.0)}; invoke(t254061, NM(155), SITE(167060), t254062, uint32_t(2)); }); });
(void)({ const Value t254063 = B12_100851; ({ const Value t254064[] = {Value(function(w18564, "", 2, {n3_100832, B12_100851, big3_100852, paper2_100833, p_100839}, 2))}; invoke(t254063, NM(21), SITE(167061), t254064, uint32_t(1)); }); });
(void)({ const Value t254065 = x_100830; invoke(t254065, NM(38), SITE(167062), nullptr, uint32_t(0)); });
if (less(n3_100832, Value(0.3), 1)) {
{
(void)({ const Value t254066 = x_100830; invoke(t254066, NM(31), SITE(167063), nullptr, uint32_t(0)); });
(void)({ const Value t254067 = x_100830; const Value t254069 = get(t254067, NM(45), SITE(167064)); const double t254070 = (num(t254069) * Jmin(1.0, ((num(n3_100832) * 1.4) - 0.4))); set(t254067, NM(45), Value(t254070), SITE(167065)); t254070; });
(void)({ const Value t254071 = x_100830; ({ const Value t254072[] = {Value(0.01), Value(0.01)}; invoke(t254071, NM(155), SITE(167066), t254072, uint32_t(2)); }); });
(void)({ const Value t254073 = tape2_100838; set(x_100830, NM(158), t254073, SITE(167067)); t254073; });
(void)({ const double t254074 = Jmax(3.0, (120.0 / num(k_100837))); set(x_100830, NM(162), Value(t254074), SITE(167068)); t254074; });
(void)({ const Value t254075 = x_100830; ({ const Value t254076[] = {get(P14_100836, NM(244), SITE(167069))}; invoke(t254075, NM(163), SITE(167070), t254076, uint32_t(1)); }); });
(void)({ const Value t254077 = x_100830; invoke(t254077, NM(38), SITE(167071), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(({ const bool t254078 = !truthy(P14_100836); t254078 ? Value(t254078) : get(G16_100835, NM(1133), SITE(167072)); }))) {
{
double w_100863 = Jmin(0.3, (num(get(G16_100835, NM(58), SITE(167073))) * 0.16)); double a2_100864 = (num(get(G16_100835, NM(1916), SITE(167074))) - w_100863); double b_100865 = Jmax(0.24, num(get(G16_100835, NM(528), SITE(167075)))); double h4_100866 = Jmax(0.24, (num(get(G16_100835, NM(428), SITE(167076))) * 0.34));
if (less(n3_100832, Value(0.4), 1)) {
{
(void)({ const Value t254079 = p_100839; ({ const Value t254080[] = {listed({listed({Value(a2_100864), Value(b_100865)}), listed({Value((a2_100864 + (2.0 * w_100863))), Value((b_100865 + 0.02))}), listed({Value(((a2_100864 + (2.0 * w_100863)) - 0.03)), Value((b_100865 + h4_100866))}), listed({Value((a2_100864 + 0.02)), Value(((b_100865 + h4_100866) + 0.02))})}), (truthy(paper2_100833) ? TX(16221) : TX(16222)), TX(16223), Value(0.008)}; invoke(t254079, NM(221), SITE(167077), t254080, uint32_t(4)); }); });
(void)({ const Value t254081 = x_100830; invoke(t254081, NM(31), SITE(167078), nullptr, uint32_t(0)); });
(void)({ const Value t254082 = x_100830; invoke(t254082, NM(159), SITE(167079), nullptr, uint32_t(0)); });
(void)({ const Value t254083 = x_100830; ({ const Value t254084[] = {Value(a2_100864), Value(b_100865), Value((2.0 * w_100863)), Value(h4_100866)}; invoke(t254083, NM(214), SITE(167080), t254084, uint32_t(4)); }); });
(void)({ const Value t254085 = x_100830; invoke(t254085, NM(290), SITE(167081), nullptr, uint32_t(0)); });
if (truthy(paper2_100833)) {
{
(void)f18562(Value(a2_100864), Value(b_100865), Value((a2_100864 + (2.0 * w_100863))), Value((b_100865 + h4_100866)), null, Value(0.0), paper2_100833, p_100839);
(void)({ const Value t254086 = p_100839; ({ const Value t254087[] = {Value((a2_100864 + 0.02)), Value((b_100865 + (h4_100866 * 0.42))), Value(((2.0 * w_100863) - 0.04)), Value((h4_100866 * 0.44)), TX(16221), Value(0.0)}; invoke(t254086, NM(126), SITE(167082), t254087, uint32_t(6)); }); });
(void)({ const Value t254088 = p_100839; ({ const Value t254089[] = {TX(16224), Value((a2_100864 + w_100863)), Value((b_100865 + (h4_100866 * 0.66))), Value((w_100863 * 0.3)), TX(7092)}; invoke(t254088, NM(122), SITE(167083), t254089, uint32_t(5)); }); });
(void)({ const Value t254090 = p_100839; ({ const Value t254091[] = {TX(16225), Value((a2_100864 + w_100863)), Value((b_100865 + (h4_100866 * 0.46))), Value((w_100863 * 0.27)), TX(7092)}; invoke(t254090, NM(122), SITE(167084), t254091, uint32_t(5)); }); });
}
}
(void)({ const Value t254092 = x_100830; invoke(t254092, NM(38), SITE(167085), nullptr, uint32_t(0)); });
for (Walk t254093(listed({listed({Value(a2_100864), Value((b_100865 + h4_100866))}), listed({Value(((a2_100864 + (2.0 * w_100863)) - 0.03)), Value(((b_100865 + h4_100866) - 0.02))})})); t254093.next();) { Value q2_100867 = t254093.now();
(void)({ const Value t254094 = p_100839; ({ const Value t254095[] = {element(q2_100867, 0.0), element(q2_100867, 1.0), Value(function(w18566, "", 1, {tape2_100838}, 2)), Value(0.7)}; invoke(t254094, NM(431), SITE(167086), t254095, uint32_t(4)); }); });
}
}
}
}
}
(void)({ const Value t254096 = get(A3_100834, NM(583), SITE(167087)); ({ const Value t254097[] = {Value(function(w18567, "", 2, {n3_100832, p_100839, paper2_100833}, 2))}; invoke(t254096, NM(21), SITE(167088), t254097, uint32_t(1)); }); });
(void)({ const Value t254098 = x_100830; invoke(t254098, NM(38), SITE(167089), nullptr, uint32_t(0)); });
return undefined;
}
// stands3 158179
Value w18706(const Call& c) { Globals& G = *now_; (void)c;     Value p_101175 = c[0]; Value G16_101176 = c[1]; Value up6_101177 = c[2]; Value a2_101178 = c[3]; 
Value deck4_101179 = ({ Value t254903; t254903 = ({ const Value t254904 = a2_101178; if (t254904.none()) goto L254902; get(t254904, NM(1145), SITE(167659)); }); L254902: t254903; });
if (truthy(({ const Value t254907 = ({ const Value t254906 = ({ const Value t254905[] = {G16_101176}; call(G.fits_4967, undefined, t254905, uint32_t(1)); }); !truthy(t254906) ? t254906 : Value(!equal(deck4_101179, ({ 0.0; undefined; }))); }); !truthy(t254907) ? t254907 : Value(((num(up6_101177) - num(deck4_101179)) > 0.04)); }))) {
for (Walk t254908(get(G16_101176, NM(1702), SITE(167660))); t254908.next();) { Value m3_101180 = t254908.now();
(void)({ const Value t254909 = p_101175; ({ const Value t254910[] = {m3_101180, deck4_101179, Value(function(w18707, "", 1, {up6_101177, deck4_101179, G16_101176}, 2))}; invoke(t254909, NM(431), SITE(167661), t254910, uint32_t(3)); }); });
}
} else {
if (equal(get(G16_101176, NM(56), SITE(167662)), TX(1226))) {
(void)({ const Value t254911 = p_101175; ({ const Value t254912[] = {get(G16_101176, NM(1916), SITE(167663)), Value(0.0), Value(function(w18708, "", 1, {up6_101177, G16_101176}, 2))}; invoke(t254911, NM(431), SITE(167664), t254912, uint32_t(3)); }); });
} else {
if (!truthy(({ const Value t254913[] = {G16_101176}; call(G.fits_4967, undefined, t254913, uint32_t(1)); }))) {
for (Walk t254914(get(G16_101176, NM(1702), SITE(167665))); t254914.next();) { Value m3_101184 = t254914.now();
(void)({ const Value t254915 = p_101175; ({ const Value t254916[] = {m3_101184, Value(0.0), Value(function(w18709, "", 1, {up6_101177, G16_101176}, 2))}; invoke(t254915, NM(431), SITE(167666), t254916, uint32_t(3)); }); });
}
}
}
}
return undefined;
}
// HALF 158746
Value w18850(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.HALF6_5022);
}
// boiler 159359
Value w18919(const Call& c) { (void)c;     Value p_101606 = c[0]; Value t_101607 = c[1]; Value t255975 = c[2]; if (t255975.undef()) t255975 = Value(object()); Value s2_101608 = t255975; 
(void)({ const Value t255976 = p_101606; ({ const Value t255977[] = {Value(0.17), Value(0.7), Value(0.09), Value(1.2), TX(4230)}; invoke(t255976, NM(126), SITE(168556), t255977, uint32_t(5)); }); });
(void)({ const Value t255978 = p_101606; ({ const Value t255979[] = {Value(0.0), Value(0.0), Value(0.42), Value(0.7), ({ const Value t255980 = p_101606; ({ const Value t255981[] = {Value(0.0), Value(0.0), Value(0.42), Value(0.0), listed({Value(0.0), TX(16433)}), listed({Value(0.3), TX(16434)}), listed({Value(1.0), TX(16435)})}; invoke(t255980, NM(236), SITE(168557), t255981, uint32_t(7)); }); }), Value(1.0), Value(0.02)}; invoke(t255978, NM(126), SITE(168558), t255979, uint32_t(7)); }); });
(void)({ const Value t255982 = p_101606; ({ const Value t255983[] = {Value(0.13), Value(0.1), Value(0.16), Value(0.07), TX(16436), Value(1.0), Value(0.01)}; invoke(t255982, NM(126), SITE(168559), t255983, uint32_t(7)); }); });
{ double n3_101610 = 0.0;
for (; (n3_101610 < 4.0); (n3_101610 = (n3_101610 + 1.0))) {
{
double f3_101611 = (0.02 + (0.014 * std::fabs(std::sin(({ double t255985 = (num(t_101607) * 9.0); (t255985 + (n3_101610 * 1.7)); })))));
(void)({ const Value t255986 = p_101606; ({ const Value t255987[] = {listed({listed({Value((0.145 + (n3_101610 * 0.036))), Value(0.108)}), listed({Value((0.16 + (n3_101610 * 0.036))), Value((0.108 + f3_101611))}), listed({Value((0.172 + (n3_101610 * 0.036))), Value(0.108)})}), TX(16437), Value(0.0)}; invoke(t255986, NM(221), SITE(168560), t255987, uint32_t(3)); }); });
}
} }
(void)({ const Value t255988 = p_101606; ({ const Value t255989[] = {Value(0.32), Value(0.24), Value(0.045), TX(16428)}; invoke(t255988, NM(112), SITE(168561), t255989, uint32_t(4)); }); });
double v_101609 = (1.4 + (0.1 * std::sin((num(t_101607) * 0.7))));
(void)({ const Value t255990 = p_101606; ({ const Value t255991[] = {listed({listed({Value(0.32), Value(0.24)}), listed({Value((0.32 + (0.035 * std::cos(v_101609)))), Value((0.24 + (0.035 * std::sin(v_101609))))})}), TX(3909), Value(0.006)}; invoke(t255990, NM(183), SITE(168562), t255991, uint32_t(3)); }); });
(void)({ const Value t255992 = p_101606; ({ const Value t255993[] = {Value(0.05), Value(0.4), Value(0.26), Value(0.14), TX(16438), Value(0.0)}; invoke(t255992, NM(126), SITE(168563), t255993, uint32_t(6)); }); });
(void)({ const Value t255994 = p_101606; ({ const Value t255995[] = {TX(16439), Value(0.18), Value(0.485), Value(0.05), TX(16440)}; invoke(t255994, NM(122), SITE(168564), t255995, uint32_t(5)); }); });
(void)({ const Value t255996 = p_101606; ({ const Value t255997[] = {TX(16441), Value(0.18), Value(0.425), Value(0.05), TX(16440)}; invoke(t255996, NM(122), SITE(168565), t255997, uint32_t(5)); }); });
for (Walk t255998(listed({Value(0.08), Value(0.2), Value(0.32)})); t255998.next();) { Value a2_101612 = t255998.now();
(void)({ const Value t255999 = p_101606; ({ const Value t256000[] = {listed({listed({a2_101612, Value(0.0)}), listed({a2_101612, Value((-0.32))})}), TX(4235), Value(0.022)}; invoke(t255999, NM(255), SITE(168566), t256000, uint32_t(3)); }); });
}
return undefined;
}
// mowed 159507
Value w18939(const Call& c) { (void)c;     Value p_101663 = c[0]; Value t_101664 = c[1]; Value run9_101665 = c[2]; 
(void)({ const Value t256233 = p_101663; ({ const Value t256234[] = {Value(0.0), Value(0.36), Value(0.5)}; invoke(t256233, NM(315), SITE(168682), t256234, uint32_t(3)); }); });
double j_101666 = (truthy(run9_101665) ? (std::sin((num(t_101664) * 60.0)) * 0.004) : 0.0);
(void)({ const Value t256235 = p_101663; ({ const Value t256236[] = {Value(0.0), Value(j_101666), Value(function(w18940, "", 1, {}, 2))}; invoke(t256235, NM(431), SITE(168683), t256236, uint32_t(3)); }); });
return undefined;
}
// function 160115
Value w18997(const Call& c) { (void)c;   const Value a2_101809 = c.fn->held_()[0]; const Value t_101806 = c.fn->held_()[1]; const Value run9_101808 = c.fn->held_()[2]; const Value t1_101805 = c.fn->held_()[3];  Value p_101810 = c[0]; 
return ({ const Value t256607 = p_101810; ({ const Value t256608[] = {a2_101809, Value(0.0), Value(function(w18998, "", 1, {t_101806, run9_101808}, 2)), Value(0.0), Value((less(t_101806, t1_101805, 0) ? 1.0 : (-1.0))), Value(1.0)}; invoke(t256607, NM(431), SITE(168991), t256608, uint32_t(6)); }); });
}
// function 160183
Value w19018(const Call& c) { (void)c;     Value p2_101864 = c[0]; 
(void)({ const Value t256775 = p2_101864; ({ const Value t256776[] = {({ const Value t256777 = global(NM(154), SITE(169102)); ({ const Value t256778[] = {made(SHAPE(11), {Value(6.0)}), Value(function(w19019, "", 2, {}, 2))}; invoke(t256777, NM(100), SITE(169103), t256778, uint32_t(2)); }); }), TX(1661)}; invoke(t256775, NM(221), SITE(169104), t256776, uint32_t(2)); }); });
(void)({ const Value t256779 = p2_101864; ({ const Value t256780[] = {Value(0.0), Value(0.0), Value(0.011), TX(210), Value(0.0)}; invoke(t256779, NM(112), SITE(169105), t256780, uint32_t(5)); }); });
return undefined;
}
// play 160788
Value w19129(const Call& c) { Globals& G = *now_; (void)c;     Value c2_102171 = c[0]; 
const Value t257658 = c2_102171; needObject(t257658); Value P14_102172 = get(t257658, NM(633), SITE(169613)); double a2_102173 = ({ Value t257659 = add(get(P14_102172, NM(126), SITE(169614)), Value(0.35)); Jmin(num(t257659), (num(get(P14_102172, NM(300), SITE(169615))) - 2.0)); }); Value z_102174 = ({ const Value t257660[] = {TX(2795), Value((a2_102173 + 1.5))}; construct(G.Way2_4929, t257660, uint32_t(2)); });
(void)({ const Value t257667 = ({ const Value t257665 = ({ const Value t257663 = ({ const Value t257661 = z_102174; ({ const Value t257662[] = {Value((-1.0))}; invoke(t257661, NM(644), SITE(169616), t257662, uint32_t(1)); }); }); ({ const Value t257664[] = {TX(792), Value(3.2)}; invoke(t257663, NM(922), SITE(169617), t257664, uint32_t(2)); }); }); ({ const Value t257666[] = {add(get(P14_102172, NM(300), SITE(169618)), Value(0.6)), Value(1.0)}; invoke(t257665, NM(918), SITE(169619), t257666, uint32_t(2)); }); }); ({ const Value t257668[] = {Value(1.0)}; invoke(t257667, NM(75), SITE(169620), t257668, uint32_t(1)); }); });
return made(SHAPE(920), {Value(6.0), listed({Value((a2_102173 + 1.0)), Value(1.15), Value(1.6)}), listed({listed({Value(0.5), TX(2795), TX(16647)})}), Value(array()), Value(function(w19130, "at", 1, {Value(a2_102173), z_102174}, 2))});
}
// play 160795
Value w19137(const Call& c) { Globals& G = *now_; (void)c;   const Value d_102180 = c.fn->held_()[0];  Value c2_102182 = c[0]; 
return ({ const Value t257686 = (equal(get(d_102180, NM(135), SITE(169634)), TX(2585)) ? G.smells_6888 : (equal(get(d_102180, NM(135), SITE(169633)), TX(4394)) ? G.loses_6890 : G.stops_6885)); ({ const Value t257687[] = {c2_102182, d_102180}; call(t257686, undefined, t257687, uint32_t(2)); }); });
}
// function 161948
Value w19198(const Call& c) { Globals& G = *now_; (void)c;     const Value t257954 = listOf(c[0]); Value t_102357 = element(t257954, 0.0); Value q2_102358 = tail(t257954, 1); 
return ({ Arr* t257955 = array(2); t257955->push(Value(Jmax(0.6, (num(t_102357) - G.HALF8_5161)))); spread(t257955, q2_102358); Value{t257955}; });
}
// function 162297
Value w19221(const Call& c) { Globals& G = *now_; (void)c;   const Value t_102393 = c.fn->held_()[0]; const bool run9_102396 = truthy(c.fn->held_()[1]);  Value p2_102399 = c[0]; 
(void)({ const Value t257992 = p2_102399; ({ const Value t257993[] = {Value(0.0), Value(0.06), Value(0.4)}; invoke(t257992, NM(315), SITE(169827), t257993, uint32_t(3)); }); });
(void)({ const Value t257994[] = {p2_102399, made(SHAPE(2622), {t_102393, Value(run9_102396), Value(less(t_102393, Value(6.9), 1))})}; call(G.mouse_1548, undefined, t257994, uint32_t(2)); });
return undefined;
}
// function 162377
Value w19245(const Call& c) { Globals& G = *now_; (void)c;     Value c2_102461 = c[0]; 
Value w_102462 = ({ const Value t258159[] = {TX(2884), get(get(c2_102461, NM(633), SITE(169957)), NM(447), SITE(169958))}; construct(G.Way2_4929, t258159, uint32_t(2)); });
(void)({ const Value t258168 = ({ const Value t258166 = ({ const Value t258164 = ({ const Value t258162 = ({ const Value t258160 = w_102462; ({ const Value t258161[] = {Value(1.0)}; invoke(t258160, NM(644), SITE(169959), t258161, uint32_t(1)); }); }); ({ const Value t258163[] = {TX(60), Value(7.0), made(SHAPE(883), {made(SHAPE(2630), {Value(0.1), Value(0.75)})})}; invoke(t258162, NM(922), SITE(169960), t258163, uint32_t(3)); }); }); ({ const Value t258165[] = {TX(926), Value(0.8)}; invoke(t258164, NM(922), SITE(169961), t258165, uint32_t(2)); }); }); ({ const Value t258167[] = {TX(686), Value(2.0)}; invoke(t258166, NM(922), SITE(169962), t258167, uint32_t(2)); }); }); invoke(t258168, NM(75), SITE(169963), nullptr, uint32_t(0)); });
return made(SHAPE(2579), {get(w_102462, NM(122), SITE(169964)), listed({listed({Value(8.0), TX(2884), TX(16685)})}), listed({listed({Value(0.98), TX(1007), Value(0.0), Value(0.2)}), listed({Value(4.91), TX(1007), Value(0.0), Value(0.2)})}), Value(function(w19246, "at", 1, {w_102462, c2_102461}, 2))});
}
// stop 162944
Value w19368(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t259046 = null; set(self, NM(1645), t259046, SITE(170712)); t259046; });
for (Walk t259047(({ Arr* t259048 = array(1); spread(t259048, ({ const Value t259049 = get(self, NM(101), SITE(170713)); invoke(t259049, NM(442), SITE(170714), nullptr, uint32_t(0)); })); Value{t259048}; })); t259047.next();) { Value w_102793 = t259047.now();
(void)({ const Value t259050 = self; ({ const Value t259051[] = {w_102793}; invoke(t259050, NM(2377), SITE(170715), t259051, uint32_t(1)); }); });
}
return undefined;
}
// function 163255
Value w19407(const Call& c) { (void)c;   const Value v_102894 = c.fn->held_()[0]; const Value s2_102899 = c.fn->held_()[1]; const Value g_102897 = c.fn->held_()[2]; const Value p_102898 = c.fn->held_()[3];   
(void)({ const bool t259382 = true; set(v_102894, NM(928), Value(t259382), SITE(171001)); t259382; });
for (Walk t259383(listed({s2_102899, g_102897, p_102898})); t259383.next();) { Value q2_102905 = t259383.now();
{ try {
(void)({ Value t259386; t259386 = ({ const Value t259387 = q2_102905; if (t259387.none()) goto L259385; invoke(t259387, NM(3562), SITE(171002), nullptr, uint32_t(0)); }); L259385: t259386; });
}
 catch (Thrown& t259384) { (void)t259384; 
} }
}
return undefined;
}
// function 163384
Value w19419(const Call& c) { (void)c;   const Value x_102931 = c.fn->held_()[0]; const Value f3_102932 = c.fn->held_()[1];  Value text2_102933 = c[0]; Value X_102934 = c[1]; Value Y_102935 = c[2]; Value max12_102936 = c[3]; 
Value w_102937 = ({ const Value t259520 = get(({ const Value t259518 = x_102931; ({ const Value t259519[] = {text2_102933}; invoke(t259518, NM(26), SITE(171152), t259519, uint32_t(1)); }); }), NM(27), SITE(171153)); truthy(t259520) ? t259520 : Value(0.0); }); Value a2_102938 = get(x_102931, NM(28), SITE(171154)); Value c2_102939 = add(X_102934, Value((equal(a2_102938, TX(11)) ? 0.0 : ((equal(a2_102938, TX(9)) || equal(a2_102938, TX(8717))) ? ((-num(w_102937)) / 2.0) : (num(w_102937) / 2.0)))));
(void)({ const Value t259521 = x_102931; invoke(t259521, NM(31), SITE(171155), nullptr, uint32_t(0)); });
(void)({ const Value t259522 = x_102931; ({ const Value t259523[] = {Value((2.0 * num(c2_102939))), Value(0.0)}; invoke(t259522, NM(180), SITE(171156), t259523, uint32_t(2)); }); });
(void)({ const Value t259524 = x_102931; ({ const Value t259525[] = {Value((-1.0)), Value(1.0)}; invoke(t259524, NM(155), SITE(171157), t259525, uint32_t(2)); }); });
(void)({ const Value t259526 = f3_102932; ({ const Value t259527[] = {x_102931, text2_102933, X_102934, Y_102935}; invoke(t259526, NM(226), SITE(171158), t259527, uint32_t(4)); }); });
(void)({ const Value t259528 = x_102931; invoke(t259528, NM(38), SITE(171159), nullptr, uint32_t(0)); });
return undefined;
}
// back 163620
Value w19452(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t259944 = null; set(self, NM(504), t259944, SITE(171600)); t259944; });
return undefined;
}
// play 164115
Value w19556(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value next3_103317 = c[0]; Value id_103318 = c[1]; Value room8_103319 = c[2]; Value act5_103320 = c[3]; Value o_103321 = c[4]; 
return ({ const Value t260966 = global(NM(50), SITE(172614)); ({ const Value t260967[] = {Value(function(w19557, "", 0, {room8_103319, next3_103317, id_103318, act5_103320, o_103321, self}, 2)), made(SHAPE(2681), {Value(num(id_103318)), room8_103319, act5_103320, o_103321})}; invoke(t260966, NM(427), SITE(172615), t260967, uint32_t(2)); }); });
}
// function 164357
Value w19599(const Call& c) { (void)c;   const Value c2_103426 = c.fn->held_()[0];  Value p_103440 = c[0]; 
Value G16_103441 = get(c2_103426, NM(425), SITE(172869));
for (Walk t261249(listed({get(G16_103441, NM(533), SITE(172870)), get(G16_103441, NM(359), SITE(172871))})); t261249.next();) { Value w_103442 = t261249.now();
{ double n3_103443 = 0.0;
for (; (n3_103443 < 22.0); (n3_103443 = (n3_103443 + 1.0))) {
{
double a2_103444 = ({ double t261253 = ({ Value t261251 = get(w_103442, NM(7), SITE(172872)); (num(t261251) - (num(get(w_103442, NM(126), SITE(172873))) * 1.15)); }); (t261253 + ((({ double t261252 = n3_103443; (t261252 * num(get(w_103442, NM(126), SITE(172874)))); }) * 2.3) / 21.0)); }); double h4_103445 = (0.1 + (0.16 * std::fabs(std::sin((n3_103443 * 7.3)))));
(void)({ const Value t261254 = p_103440; ({ const Value t261255[] = {listed({listed({Value(a2_103444), Value(0.0)}), listed({Value((a2_103444 + (0.03 * std::sin((n3_103443 * 5.0))))), Value(h4_103445)})}), (truthy(Jmod(n3_103443, 3.0)) ? TX(16805) : TX(16806)), Value(0.012)}; invoke(t261254, NM(183), SITE(172875), t261255, uint32_t(3)); }); });
}
} }
}
return undefined;
}
// function 164838
Value w19670(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_103609 = c[0]; 
(void)({ const Value t261601 = e_103609; invoke(t261601, NM(3572), SITE(173142), nullptr, uint32_t(0)); });
if (truthy(({ const Value t261606 = ({ const Value t261602 = get(e_103609, NM(3548), SITE(173143)); ({ const Value t261603[] = {TX(13840)}; invoke(t261602, NM(3549), SITE(173144), t261603, uint32_t(1)); }); }); truthy(t261606) ? t261606 : ({ const Value t261604 = get(e_103609, NM(3548), SITE(173145)); ({ const Value t261605[] = {TX(16766)}; invoke(t261604, NM(3549), SITE(173146), t261605, uint32_t(1)); }); }); }))) {
(void)({ const Value t261607 = self; invoke(t261607, NM(833), SITE(173147), nullptr, uint32_t(0)); });
}
return undefined;
}
// function 167031
Value w19964(const Call& c) { (void)c; const Value self = c.fn->held_()[6];  const double W8_104818 = num(c.fn->held_()[0]); const double H6_104819 = num(c.fn->held_()[1]); const double r_104820 = num(c.fn->held_()[2]); const Value q2_104810 = c.fn->held_()[3]; const Value tip2_104817 = c.fn->held_()[4]; const Value arm3_104811 = c.fn->held_()[5];  Value p4_104825 = c[0]; 
return ({ const Value t264808 = p4_104825; ({ const Value t264809[] = {Value((-W8_104818)), Value(0.0), Value(function(w19965, "", 1, {Value(H6_104819), Value(W8_104818), Value(r_104820), q2_104810, tip2_104817, arm3_104811, self}, 2))}; invoke(t264808, NM(431), SITE(175511), t264809, uint32_t(3)); }); });
}
// count 167170
Value w19975(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ Value t264913 = get(self, NM(82), SITE(175605)); ({ const bool t264912 = !truthy(get(self, NM(923), SITE(175604))); set(t264913, NM(2389), Value(t264912), SITE(175606)); t264912; }); });
return undefined;
}
// live 167698
Value w20047(const Call& c) { Globals& G = *now_; (void)c;   const double T4_105238 = num(c.fn->held_()[0]); const double C5_105240 = num(c.fn->held_()[1]); const Value q2_105236 = c.fn->held_()[2]; const bool big3_105237 = truthy(c.fn->held_()[3]); const double V3_105239 = num(c.fn->held_()[4]);  Value p_105247 = c[0]; Value t_105248 = c[1]; 
for (Walk t265767(listed({listed({Value(1.6), Value(1.0), Value(10.0), Value(0.36)}), listed({Value(5.9), Value((-1.0)), Value(9.0), Value(0.4)})})); t265767.next();) { const Value t265768 = listOf(t265767.now()); Value a2_105250 = element(t265768, 0.0); Value b_105251 = element(t265768, 1.0); Value i_105252 = element(t265768, 2.0); Value y_105253 = element(t265768, 3.0);
{
double u_105254 = ((num(t_105248) - num(a2_105250)) / 1.5);
if (((u_105254 > 0.0) && (u_105254 < 1.0))) {
(void)({ const Value t265769 = p_105247; ({ const Value t265770[] = {i_105252, (less(b_105251, Value(0.0), 1) ? ({ const Value t265771[] = {Value((-3.0)), Value(14.0), Value(u_105254)}; call(G.mix38_5415, undefined, t265771, uint32_t(3)); }) : ({ const Value t265772[] = {Value(14.0), Value((-3.0)), Value(u_105254)}; call(G.mix38_5415, undefined, t265772, uint32_t(3)); })), y_105253, Value(0.9), made(SHAPE(2723), {Value(1.0), b_105251, Value(1.0), Value((num(t_105248) * 40.0)), Value(1.0)})}; invoke(t265769, NM(930), SITE(176048), t265770, uint32_t(5)); }); });
}
}
}
(void)({ const Value t265773 = p_105247; ({ const Value t265774[] = {Value(T4_105238), Value(2.4), Value(0.5), Value(0.07)}; invoke(t265773, NM(315), SITE(176049), t265774, uint32_t(4)); }); });
double lean5_105249 = 0.03;
(void)({ const Value t265775 = p_105247; ({ const Value t265776[] = {Value((T4_105238 + 0.3)), Value(0.3), Value(function(w20048, "", 1, {Value(C5_105240), q2_105236}, 2)), Value((-lean5_105249))}; invoke(t265775, NM(431), SITE(176050), t265776, uint32_t(4)); }); });
(void)({ const Value t265777 = p_105247; ({ const Value t265778[] = {Value((T4_105238 + 0.1)), Value(0.0), Value(function(w20049, "", 1, {}, 2))}; invoke(t265777, NM(431), SITE(176051), t265778, uint32_t(3)); }); });
if (big3_105237) {
(void)({ const Value t265779[] = {p_105247, get(q2_105236, NM(3252), SITE(176052)), Value((V3_105239 + (num(({ const Value t265780[] = {get(q2_105236, NM(3252), SITE(176053))}; call(G.long3_5425, undefined, t265780, uint32_t(1)); })) / 2.0))), Value(1.0)}; call(G.auto_5427, undefined, t265779, uint32_t(4)); });
} else {
{
(void)({ const Value t265781 = p_105247; ({ const Value t265782[] = {Value((V3_105239 + 2.4)), Value(2.6), Value(0.5), Value(0.07)}; invoke(t265781, NM(315), SITE(176054), t265782, uint32_t(4)); }); });
(void)({ const Value t265783 = p_105247; ({ const Value t265784[] = {glue({TX(1643), Value(V3_105239), TX(17328), Value((V3_105239 + 5.0)), TX(17329), Value((V3_105239 + 0.12)), TX(1525), Value(V3_105239), TX(17330), Value(V3_105239), TX(17331)}), ({ const Value t265785 = p_105247; ({ const Value t265786[] = {Value(0.0), Value(0.4), Value(0.0), Value(2.2), listed({Value(0.0), TX(17332)}), listed({Value(0.6), TX(16583)}), listed({Value(1.0), TX(17292)})}; invoke(t265785, NM(236), SITE(176055), t265786, uint32_t(7)); }); })}; invoke(t265783, NM(217), SITE(176056), t265784, uint32_t(2)); }); });
(void)({ const Value t265787 = p_105247; ({ const Value t265788[] = {Value(V3_105239), Value(0.34), Value(5.0), Value(0.14), TX(5574)}; invoke(t265787, NM(126), SITE(176057), t265788, uint32_t(5)); }); });
(void)({ const Value t265789 = p_105247; ({ const Value t265790[] = {Value((V3_105239 + 0.3)), Value(1.35), Value(1.1), Value(0.5), TX(17333), G.INK20_5413, Value(0.04)}; invoke(t265789, NM(126), SITE(176058), t265790, uint32_t(7)); }); });
(void)({ const Value t265791 = p_105247; ({ const Value t265792[] = {listed({listed({Value((V3_105239 + 1.7)), Value(0.5)}), listed({Value((V3_105239 + 1.7)), Value(2.1)})}), TX(4111), Value(0.015)}; invoke(t265791, NM(183), SITE(176059), t265792, uint32_t(3)); }); });
(void)({ const Value t265793 = p_105247; ({ const Value t265794[] = {Value((V3_105239 - 0.02)), Value(0.72), Value(0.1), Value(0.42), TX(3823)}; invoke(t265793, NM(126), SITE(176060), t265794, uint32_t(5)); }); });
(void)({ const Value t265795 = p_105247; ({ const Value t265796[] = {Value((V3_105239 - 0.02)), Value(1.14), Value(0.1), Value(0.14), TX(17334)}; invoke(t265795, NM(126), SITE(176061), t265796, uint32_t(5)); }); });
(void)({ const Value t265797 = p_105247; ({ const Value t265798[] = {Value((V3_105239 + 1.25)), Value(0.33), Value(0.33), TX(5162)}; invoke(t265797, NM(112), SITE(176062), t265798, uint32_t(4)); }); });
(void)({ const Value t265799 = p_105247; ({ const Value t265800[] = {Value((V3_105239 + 1.25)), Value(0.33), Value(0.18), TX(1697)}; invoke(t265799, NM(112), SITE(176063), t265800, uint32_t(4)); }); });
}
}
(void)({ const Value t265801[] = {p_105247, Value((big3_105237 ? 2.75 : 6.35)), get(q2_105236, NM(49), SITE(176064)), ({ Obj* t265802 = object(5); t265802->put(NM(122), t_105248); t265802->put(NM(113), ((less(t_105248, Value(4.1), 1) && less(t_105248, Value(6.2), 0)) ? TX(709) : TX(735))); t265802->put(NM(57), TX(59)); t265802->put(NM(114), Value((-1.0))); copyInto(t265802, ((less(t_105248, Value(4.1), 1) && less(t_105248, Value(6.2), 0)) ? made(SHAPE(2724), {TX(735), made(SHAPE(2725), {Value(({ double t265805 = (0.3 * num(({ const Value t265803[] = {t_105248, Value(4.1), Value(4.6)}; call(G.st3_5370, undefined, t265803, uint32_t(3)); }))); (t265805 * (1.0 - num(({ const Value t265804[] = {t_105248, Value(5.7), Value(6.2)}; call(G.st3_5370, undefined, t265804, uint32_t(3)); })))); })), Value(({ double t265808 = (0.12 * num(({ const Value t265806[] = {t_105248, Value(4.1), Value(4.6)}; call(G.st3_5370, undefined, t265806, uint32_t(3)); }))); (t265808 * (1.0 - num(({ const Value t265807[] = {t_105248, Value(5.7), Value(6.2)}; call(G.st3_5370, undefined, t265807, uint32_t(3)); })))); }))})}) : Value(0.0))); Value{t265802}; })}; call(G.man2_5423, undefined, t265801, uint32_t(4)); });
(void)({ const Value t265809[] = {p_105247, t_105248, Value(11.0), Value(26.0)}; call(G.splash_5429, undefined, t265809, uint32_t(4)); });
(void)({ const Value t265810[] = {p_105247, t_105248, Value(11.0), Value(2.8), Value(90.0), get(q2_105236, NM(106), SITE(176065))}; call(G.rain_5428, undefined, t265810, uint32_t(6)); });
return undefined;
}
// function 168353
Value w20152(const Call& c) { Globals& G = *now_; (void)c;   const Value u_105516 = c.fn->held_()[0];  Value p2_105519 = c[0]; 
(void)({ const Value t266512 = p2_105519; ({ const Value t266513[] = {Value(0.35), Value(0.9), Value(0.5)}; invoke(t266512, NM(315), SITE(176351), t266513, uint32_t(3)); }); });
(void)({ const Value t266514[] = {p2_105519, Value(3.0)}; call(G.lying_1505, undefined, t266514, uint32_t(2)); });
(void)({ const Value t266515 = p2_105519; ({ const Value t266516[] = {Value(0.72), Value(0.0), Value(function(w20153, "", 1, {}, 2))}; invoke(t266515, NM(431), SITE(176352), t266516, uint32_t(3)); }); });
if (less(u_105516, Value(1.0), 0)) {
(void)({ const Value t266517 = p2_105519; ({ const Value t266518[] = {Value(1.0), Value(function(w20154, "", 0, {}, 2))}; invoke(t266517, NM(984), SITE(176353), t266518, uint32_t(2)); }); });
}
Value a2_105520 = ({ const Value t266519[] = {Value((-0.4)), Value(0.6), u_105516}; call(G.mix38_5415, undefined, t266519, uint32_t(3)); });
(void)({ const Value t266520 = p2_105519; ({ const Value t266521[] = {glue({TX(1643), a2_105520, TX(4434), add(a2_105520, Value(0.03)), TX(197), ({ const Value t266522[] = {Value(0.64), Value(0.6), u_105516}; call(G.mix38_5415, undefined, t266522, uint32_t(3)); }), TX(197), add(a2_105520, ({ const Value t266523[] = {Value(0.35), Value(0.22), u_105516}; call(G.mix38_5415, undefined, t266523, uint32_t(3)); })), TX(17422), ({ const Value t266524[] = {Value(0.75), Value(1.0), u_105516}; call(G.mix38_5415, undefined, t266524, uint32_t(3)); }), TX(17423), ({ const Value t266525[] = {Value(1.1), Value(1.2), u_105516}; call(G.mix38_5415, undefined, t266525, uint32_t(3)); }), TX(197), ({ const Value t266526[] = {Value(0.68), Value(0.74), u_105516}; call(G.mix38_5415, undefined, t266526, uint32_t(3)); }), TX(197), ({ const Value t266527[] = {Value(1.12), Value(1.52), u_105516}; call(G.mix38_5415, undefined, t266527, uint32_t(3)); }), TX(197), ({ const Value t266528[] = {Value(0.4), Value(0.86), u_105516}; call(G.mix38_5415, undefined, t266528, uint32_t(3)); }), TX(1894), ({ const Value t266529[] = {Value(1.14), Value(1.5), u_105516}; call(G.mix38_5415, undefined, t266529, uint32_t(3)); }), TX(197), ({ const Value t266530[] = {Value(0.2), Value(0.7), u_105516}; call(G.mix38_5415, undefined, t266530, uint32_t(3)); }), TX(17424), ({ const Value t266531[] = {Value(0.1), Value(0.4), u_105516}; call(G.mix38_5415, undefined, t266531, uint32_t(3)); }), TX(17425), ({ const Value t266532[] = {Value(0.7), Value(0.9), u_105516}; call(G.mix38_5415, undefined, t266532, uint32_t(3)); }), TX(4434), ({ const Value t266533[] = {Value(0.4), Value(0.8), u_105516}; call(G.mix38_5415, undefined, t266533, uint32_t(3)); }), TX(1716), ({ const Value t266534[] = {Value(0.2), Value(0.72), u_105516}; call(G.mix38_5415, undefined, t266534, uint32_t(3)); }), TX(4434), ({ const Value t266535[] = {Value((-0.1)), Value(0.66), u_105516}; call(G.mix38_5415, undefined, t266535, uint32_t(3)); }), TX(17426), a2_105520, TX(17427)}), TX(17428), G.INK20_5413, Value(0.02)}; invoke(t266520, NM(217), SITE(176354), t266521, uint32_t(4)); }); });
for (Walk t266536(listed({Value(0.8), Value(0.95), Value(1.05)})); t266536.next();) { Value b_105522 = t266536.now();
(void)({ const Value t266537 = p2_105519; ({ const Value t266538[] = {listed({listed({b_105522, Value(0.08)}), listed({Value((num(b_105522) - 0.03)), Value(0.5)})}), TX(17429), Value(0.015)}; invoke(t266537, NM(183), SITE(176355), t266538, uint32_t(3)); }); });
}
return undefined;
}
// function 169262
Value w20273(const Call& c) { (void)c;   const Value x02_105898 = c.fn->held_()[0]; const Value x12_105900 = c.fn->held_()[1]; const Value y02_105899 = c.fn->held_()[2]; const Value y12_105901 = c.fn->held_()[3]; const Value sag_105902 = c.fn->held_()[4];  Value __105907 = c[0]; Value i_105908 = c[1]; 
return f20272((num(i_105908) / 20.0), x02_105898, x12_105900, y02_105899, y12_105901, sag_105902);
}
// function 170059
Value w20414(const Call& c) { (void)c;     Value p2_106273 = c[0]; 
(void)({ const Value t268613 = p2_106273; ({ const Value t268614[] = {listed({listed({Value((-0.24)), Value(0.0)}), listed({Value(0.24), Value(0.0)}), listed({Value(0.19), Value(0.17)}), listed({Value((-0.19)), Value(0.17)})}), TX(17275)}; invoke(t268613, NM(221), SITE(177323), t268614, uint32_t(2)); }); });
(void)({ const Value t268615 = p2_106273; ({ const Value t268616[] = {listed({listed({Value((-0.06)), Value(0.085)}), listed({Value(0.06), Value(0.085)})}), TX(5342), Value(0.008)}; invoke(t268615, NM(183), SITE(177324), t268616, uint32_t(3)); }); });
(void)({ const Value t268617 = p2_106273; ({ const Value t268618[] = {listed({listed({Value(0.0), Value(0.03)}), listed({Value(0.0), Value(0.14)})}), TX(5342), Value(0.008)}; invoke(t268617, NM(183), SITE(177325), t268618, uint32_t(3)); }); });
return undefined;
}
// live 170538
Value w20493(const Call& c) { Globals& G = *now_; (void)c;     Value p_106499 = c[0]; Value t_106500 = c[1]; Value q3_106501 = c[2]; 
bool away3_106502 = (equal(get(q3_106501, NM(919), SITE(177599)), TX(14807)) && less(({ const Value t269209[] = {q3_106501, t_106500}; call(G.now3_5517, undefined, t269209, uint32_t(2)); }), Value(0.4), 1)); Value b_106503 = add(({ const Value t269210[] = {q3_106501, Value(1.9)}; call(G.pit2_5515, undefined, t269210, uint32_t(2)); }), Value(0.06));
if (away3_106502) {
(void)({ const Value t269211 = p_106499; ({ const Value t269212[] = {Value(0.1), Value(((num(get(q3_106501, NM(200), SITE(177600))) * 0.3) - 0.04)), Value(function(w20494, "", 1, {}, 2))}; invoke(t269211, NM(431), SITE(177601), t269212, uint32_t(3)); }); });
}
(void)f5985(p_106499, TX(2453), (away3_106502 ? 0.74 : 0.4), b_106503, 1.9, made(SHAPE(2830), {t_106500, TX(2111), Value((away3_106502 ? (-1.0) : 1.0)), Value(((({ Value t269216 = ({ Value t269214; t269214 = ({ const Value t269215 = get(q3_106501, NM(457), SITE(177602)); if (t269215.none()) goto L269213; get(t269215, NM(2002), SITE(177603)); }); L269213: t269214; }); !equal(t269216, ({ 0.0; undefined; })); }) && !away3_106502) ? 0.06 : 0.0)), ({ const Value t269217 = q3_106501; ({ const Value t269218[] = {TX(2453), t_106500}; invoke(t269217, NM(2286), SITE(177604), t269218, uint32_t(2)); }); }), (truthy(get(q3_106501, NM(919), SITE(177605))) ? TX(2) : TX(4652)), (away3_106502 ? TX(2) : (((Jmod(num(t_106500), 9.0) > 6.6) && (Jmod(num(t_106500), 9.0) < 7.4)) ? TX(4633) : TX(2))), Value((!truthy(get(q3_106501, NM(919), SITE(177606))) && !truthy(get(q3_106501, NM(523), SITE(177607))))), Value(0.4)}));
return undefined;
}
// function 171920
Value w20752(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return (truthy(get(self, NM(494), SITE(179073))) ? ({ const Value t271293 = self; invoke(t271293, NM(890), SITE(179071), nullptr, uint32_t(0)); }) : ({ const Value t271294 = self; ({ const Value t271295[] = {Value(true)}; invoke(t271294, NM(307), SITE(179072), t271295, uint32_t(1)); }); }));
}
// function 172299
Value w20854(const Call& c) { Globals& G = *now_; (void)c;   const Value keys4_107424 = c.fn->held_()[0];  Value x_107430 = c[0]; 
return glue({TX(18299), ({ const Value t272202[] = {element(keys4_107424, x_107430)}; call(G.h3_5544, undefined, t272202, uint32_t(1)); }), TX(18300)});
}
// built2 172494
Value w20930(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t272705 = ({ const Value t272704 = ({ Value t272700; t272700 = ({ const Value t272703 = ({ const Value t272701 = G.store4_4339; ({ const Value t272702[] = {TX(4802), null}; invoke(t272701, NM(176), SITE(180546), t272702, uint32_t(2)); }); }); if (t272703.none()) goto L272699; get(t272703, NM(1391), SITE(180547)); }); L272699: t272700; }); truthy(t272704) ? t272704 : Value(array()); }); ({ const Value t272706[] = {Value(function(w20931, "", 1, {}, 2))}; invoke(t272705, NM(52), SITE(180548), t272706, uint32_t(1)); }); });
}
// best 172851
Value w20967(const Call& c) { Globals& G = *now_; (void)c;     Value i_107626 = c[0]; 
return (truthy(get(G.S36_5584, NM(1784), SITE(180738))) ? null : ({ const Value t272863 = G.store4_4339; ({ const Value t272864[] = {({ const Value t272865[] = {i_107626}; call(G.bestKey_5590, undefined, t272865, uint32_t(1)); }), null}; invoke(t272863, NM(176), SITE(180737), t272864, uint32_t(2)); }); }));
}
// function 172914
Value w20974(const Call& c) { Globals& G = *now_; (void)c;   Box* at14_107636 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_107637 = c[0]; Value i_107638 = c[1]; 
if ((Jmod(num(i_107638), 2.0) == 0.0)) {
(void)({ const Value t272896 = G.rum_5853; ({ const Value t272897[] = {Value(Jmax(50.0, num(q2_107637))), Value(0.75), Value(0.6), at14_107636->v}; invoke(t272896, NM(858), SITE(180769), t272897, uint32_t(4)); }); });
}
(void)(at14_107636->v = add(at14_107636->v, q2_107637));
return undefined;
}
// boxNow 173491
Value w21011(const Call& c) { Globals& G = *now_; (void)c;      
return (equal(get(G.S36_5584, NM(1019), SITE(181215)), TX(38)) ? ({ const Value t273391 = get(G.S36_5584, NM(2366), SITE(181210)); truthy(t273391) ? t273391 : Value(Jmax(1.0, num(get(get(G.S36_5584, NM(2327), SITE(181211)), NM(82), SITE(181212))))); }) : get(get(G.S36_5584, NM(2327), SITE(181213)), NM(82), SITE(181214)));
}
// function 173668
Value w21041(const Call& c) { (void)c;     Value c3_107737 = c[0]; 
return Value(equal(get(c3_107737, NM(135), SITE(181329)), TX(5105)));
}
// homeland 173872
Value w21082(const Call& c) { Globals& G = *now_; (void)c;      
Value l_107756 = ({ const Value t273671 = get(G.S36_5584, NM(1746), SITE(181482)); !truthy(t273671) ? t273671 : ({ const Value t273670 = ({ Value t273666; t273666 = ({ const Value t273668 = ({ Value t273667 = G.SITES_3322; element(t273667, get(G.S36_5584, NM(1746), SITE(181483))); }); if (t273668.none()) goto L273665; get(t273668, NM(78), SITE(181484)); }); L273665: t273666; }); truthy(t273670) ? t273670 : ({ Value t273669 = G.LANDOF_5586; element(t273669, get(G.S36_5584, NM(1746), SITE(181485))); }); }); });
if (truthy(({ const Value t273675 = l_107756; !truthy(t273675) ? t273675 : Value(!equal(({ Value t273673; t273673 = get(({ const Value t273674 = get(G.tour_5829, NM(119), SITE(181486)); if (t273674.none()) goto L273672; get(t273674, NM(78), SITE(181487)); }), NM(49), SITE(181488)); L273672: t273673; }), l_107756)); }))) {
(void)f6012(TX(2), Value(true));
}
return undefined;
}
// rules 174319
Value w21200(const Call& c) { Globals& G = *now_; (void)c;      
return f6058(get(G.S36_5584, NM(422), SITE(182110)), Value(true));
}
// spoken 175075
Value w21363(const Call& c) { Globals& G = *now_; (void)c;     Value s2_108028 = c[0]; 
for (Walk t274962(G.KEYS3_5857); t274962.next();) { const Value t274963 = listOf(t274962.now()); Value q2_108029 = element(t274963, 0.0); Value a2_108030 = element(t274963, 1.0); Value w_108031 = element(t274963, 2.0); Value t274964 = element(t274963, 3.0); if (t274964.undef()) t274964 = TX(2); Value z_108032 = t274964;
if (truthy(({ const Value t274965 = q2_108029; ({ const Value t274966[] = {s2_108028}; invoke(t274965, NM(210), SITE(182668), t274966, uint32_t(1)); }); }))) {
{
Value n3_108033 = ({ const Value t274967 = G.pad2_5854; ({ const Value t274968[] = {element(({ const Value t274969[] = {element(get(G.pad2_5854, NM(16), SITE(182669)), a2_108030)}; call(G.codes_4551, undefined, t274969, uint32_t(1)); }), 0.0)}; invoke(t274967, NM(64), SITE(182670), t274968, uint32_t(1)); }); });
return (truthy(n3_108033) ? ({ const Value t274970 = s2_108028; ({ const Value t274971[] = {q2_108029, add(add(w_108031, n3_108033), z_108032)}; invoke(t274970, NM(1537), SITE(182671), t274971, uint32_t(2)); }); }) : s2_108028);
}
}
}
return s2_108028;
}
// chips 175737
Value w21375(const Call& c) { Globals& G = *now_; (void)c;      
return made(SHAPE(2912), {get(G.CHIP_43, NM(283), SITE(182775)), (equal(get(G.S36_5584, NM(1019), SITE(182778)), TX(38)) ? get(G.strip4_5576, NM(1475), SITE(182776)) : get(G.tour_5829, NM(1475), SITE(182777))), ({ Value t275039; t275039 = ({ const Value t275040 = (equal(get(G.S36_5584, NM(1019), SITE(182781)), TX(38)) ? get(G.strip4_5576, NM(1475), SITE(182779)) : get(G.tour_5829, NM(1475), SITE(182780))); if (t275040.none()) goto L275038; get(t275040, NM(1385), SITE(182782)); }); L275038: t275039; }), ({ const Value t275041 = Value(function(w21376, "", 1, {}, 2)); ({ const Value t275042[] = {(equal(get(G.S36_5584, NM(1019), SITE(182783)), TX(38)) ? G.strip4_5576 : G.tour_5829)}; call(t275041, undefined, t275042, uint32_t(1)); }); })});
}
// still 175741
Value w21378(const Call& c) { Globals& G = *now_; (void)c;      
return Value(!truthy(get(get(G.S36_5584, NM(1034), SITE(182822)), NM(2367), SITE(182823))));
}
void endOf57() {}
extern const Place PLACES57[] = {{(const void*)f103, "mould.js:16 watch2"},
{(const void*)f252, "alpsview.js:176 gallery"}, {(const void*)w252, "alpsview.js:176 gallery"},
{(const void*)w314, "road.js:73 function"},
{(const void*)w423, "road.js:190 function"},
{(const void*)f527, "figure.js:156 put6"},
{(const void*)w530, "figure.js:156 function"},
{(const void*)f546, "figure.js:171 go4"},
{(const void*)w563, "figure.js:205 foil"},
{(const void*)w748, "nature.js:22 function"},
{(const void*)w929, "stationlocal.js:64 function"},
{(const void*)w933, "stationlocal.js:69 function"},
{(const void*)g971, "stationlocal.js:94 function"}, {(const void*)w971, "stationlocal.js:94 function"},
{(const void*)g976, "stationlocal.js:96 function"}, {(const void*)w976, "stationlocal.js:96 function"},
{(const void*)w993, "stationlocal.js:109 function"},
{(const void*)g1088, "stationlocal.js:166 function"}, {(const void*)w1088, "stationlocal.js:166 function"},
{(const void*)g1121, "stationwild.js:20 function"}, {(const void*)w1121, "stationwild.js:20 function"},
{(const void*)g1182, "stationwild.js:52 function"}, {(const void*)w1182, "stationwild.js:52 function"},
{(const void*)g1193, "stationwild.js:55 function"}, {(const void*)w1193, "stationwild.js:55 function"},
{(const void*)g1222, "stationwild.js:61 function"}, {(const void*)w1222, "stationwild.js:61 function"},
{(const void*)w1355, "stationmoonrest.js:38 function"},
{(const void*)w1367, "stationmoonrest.js:41 function"},
{(const void*)g1383, "stationplays.js:38 wash"}, {(const void*)w1383, "stationplays.js:38 wash"},
{(const void*)w1529, "carforms.js:384 function"},
{(const void*)f1567, "carpipes.js:44 put6"},
{(const void*)w1601, "carart.js:1237 f3"},
{(const void*)f1613, "carart.js:1296 parts3"},
{(const void*)w1796, "roadcut.js:18 function"},
{(const void*)w1930, "roadpaint.js:106 function"},
{(const void*)f1932, "roadpaint.js:113 laneSign"},
{(const void*)f1960, "lightview.js:8 mistOf"},
{(const void*)f2132, "roadview.js:595 at14"},
{(const void*)f2157, "roadview.js:632 posts3"}, {(const void*)w2157, "roadview.js:632 posts3"},
{(const void*)f2268, "roadview.js:264 clearOf"}, {(const void*)w2268, "roadview.js:264 clearOf"},
{(const void*)w2273, "roadview.js:272 function"},
{(const void*)f2340, "roadview.js:786 edge5"},
{(const void*)f2392, "tow.js:8 joint2"},
{(const void*)f2411, "nevadaview.js:102 low_"},
{(const void*)f2428, "nevadaview.js:129 wash2"},
{(const void*)w2436, "nevadaview.js:132 function"},
{(const void*)f2663, "africaview.js:149 trail"}, {(const void*)w2663, "africaview.js:149 trail"},
{(const void*)w2668, "stalls.js:28 pick"},
{(const void*)f2746, "asiaview.js:142 r"},
{(const void*)f2909, "floridaview.js:115 groves3"},
{(const void*)w3040, "moontown.js:148 function"},
{(const void*)f3127, "mooncity.js:125 rails"},
{(const void*)f3161, "mooncity.js:172 r"},
{(const void*)w3184, "mooncity.js:188 function"},
{(const void*)f3213, "mooncity.js:231 edge4"},
{(const void*)w3218, "mooncity.js:231 function"},
{(const void*)w3232, "mooncity.js:248 function"},
{(const void*)f3252, "moonsky.js:48 at14"},
{(const void*)f3271, "moonlockview.js:66 roof"},
{(const void*)f3425, "japantokyo.js:47 seen2"},
{(const void*)w3619, "japanplaces.js:11 function"},
{(const void*)w3627, "japanroad.js:16 function"},
{(const void*)w3658, "coarse.js:23 function"},
{(const void*)w3665, "coarse.js:40 function"},
{(const void*)f3745, "borewall.js:27 mid0"},
{(const void*)w3999, "form3.js:120 function"},
{(const void*)w4009, "form3.js:122 function"},
{(const void*)f4017, "form3.js:127 uv"}, {(const void*)w4017, "form3.js:127 uv"},
{(const void*)f4039, "form3.js:167 b0"},
{(const void*)f4074, "houses.js:16 dl"},
{(const void*)w4100, "houses.js:43 body"},
{(const void*)f4205, "meet.js:91 wall2"}, {(const void*)w4205, "meet.js:91 wall2"},
{(const void*)w4296, "wetland.js:10 function"},
{(const void*)w4328, "skin.js:17 weld"},
{(const void*)w4448, "solid.js:69 f3"},
{(const void*)f4553, "traffic.js:20 glass2"},
{(const void*)f4579, "traffic.js:150 big"},
{(const void*)w4594, "traffic.js:350 function"},
{(const void*)f4605, "traffic.js:442 ustail"},
{(const void*)w4655, "moonview.js:38 function"},
{(const void*)f4696, "fork.js:14 col"},
{(const void*)w4811, "builder.js:28 function"},
{(const void*)w4889, "builder.js:45 function"},
{(const void*)w5075, "career.js:651 run7"},
{(const void*)w5163, "career.js:886 function"},
{(const void*)w5240, "shopyard.js:29 function"},
{(const void*)w5364, "shopollie.js:55 function"},
{(const void*)w5390, "shopollie.js:72 function"},
{(const void*)w5520, "shophome.js:64 function"},
{(const void*)w5523, "shophome.js:64 function"},
{(const void*)w5547, "shophome.js:111 function"},
{(const void*)w5562, "shopshed.js:26 function"},
{(const void*)w5698, "shopshed.js:269 at"},
{(const void*)w5810, "shopacts.js:76 function"},
{(const void*)f5840, "shopacts.js:137 look4"}, {(const void*)w5840, "shopacts.js:137 look4"},
{(const void*)f5960, "shopbig.js:54 y"},
{(const void*)f5995, "storynear.js:89 nail"},
{(const void*)f6032, "main.js:107 keepBest"},
{(const void*)w6042, "main.js:186 function"},
{(const void*)w6182, "draw.js:163 stoop"},
{(const void*)w6195, "draw.js:181 worry"},
{(const void*)w6240, "draw.js:252 X"},
{(const void*)w6245, "draw.js:259 function"},
{(const void*)w6355, "dials2.js:254 function"},
{(const void*)w6544, "dials.js:168 back"},
{(const void*)w6606, "dials.js:323 live"},
{(const void*)w6611, "dials.js:338 at"},
{(const void*)w6642, "dials.js:390 q2"},
{(const void*)w6652, "dials.js:407 T"},
{(const void*)w6672, "dials.js:421 pos"},
{(const void*)w6895, "report.js:14 open"},
{(const void*)w6996, "motion.js:75 metres"},
{(const void*)w7052, "puff.js:11 vent"},
{(const void*)w7081, "germanykit.js:5 snowOn"},
{(const void*)w7092, "form.js:22 row"},
{(const void*)w7106, "form.js:43 roundRect"},
{(const void*)w7260, "germanydom.js:54 before"},
{(const void*)f7272, "germanydom.js:66 poly2"},
{(const void*)w7334, "alpsview.js:77 waterfall"},
{(const void*)w7352, "alpsview.js:123 calves"},
{(const void*)w7363, "alpsview.js:131 haydry"},
{(const void*)w7522, "germanyland.js:52 court"},
{(const void*)w7580, "germanyregions.js:18 species"},
{(const void*)w7591, "germanyregions.js:75 function"},
{(const void*)w7608, "germanylittles.js:24 coaltub"},
{(const void*)w7665, "europe.js:14 heather"},
{(const void*)w7774, "roadfast.js:9 function"},
{(const void*)w7830, "roadclose.js:18 gate"},
{(const void*)w7838, "roadclose.js:48 stage"},
{(const void*)w7843, "roadclose.js:55 function"},
{(const void*)w7958, "roadhand.js:107 react"},
{(const void*)w7976, "roadround.js:36 ours"},
{(const void*)w7992, "traffic.js:30 room"},
{(const void*)w8195, "wildkin.js:6 P6"},
{(const void*)w8228, "nature.js:6 out2"},
{(const void*)w8240, "roadside.js:31 wet"},
{(const void*)w8311, "stationroom.js:7 hash2"},
{(const void*)w8360, "roadstop.js:97 shop"},
{(const void*)w8364, "roadstop.js:99 shop"},
{(const void*)g8487, "stationplays.js:71 function"}, {(const void*)w8487, "stationplays.js:71 function"},
{(const void*)g8492, "stationplays.js:75 push"}, {(const void*)w8492, "stationplays.js:75 push"},
{(const void*)g8558, "stationplays.js:114 function"}, {(const void*)w8558, "stationplays.js:114 function"},
{(const void*)w8707, "stationlife.js:185 function"},
{(const void*)w8741, "stationlife.js:223 at14"},
{(const void*)w8774, "stationlife.js:260 table"},
{(const void*)w8817, "stationlife.js:266 mower"},
{(const void*)w8967, "carart.js:1310 function"},
{(const void*)w9070, "shopthings.js:1 laptop"},
{(const void*)w9088, "shopthings.js:1 turbo"},
{(const void*)w9144, "roadage.js:90 function"},
{(const void*)w9165, "roadage.js:123 function"},
{(const void*)w9173, "roadage.js:137 bite"},
{(const void*)w9334, "wild.js:10 when"},
{(const void*)w9471, "weatherview.js:128 seen"},
{(const void*)f9477, "weatherview.js:145 from3"},
{(const void*)w9588, "shopthings.js:138 function"},
{(const void*)w9596, "shopwrecks.js:4 things"},
{(const void*)w9650, "outside.js:11 pipesOf2"},
{(const void*)f9766, "roadview.js:104 at14"},
{(const void*)w9869, "alpssights.js:105 sailboats"},
{(const void*)w9899, "alpsvillage.js:30 w"},
{(const void*)w9950, "alpsland.js:25 function"},
{(const void*)w10038, "alpslittles.js:56 iceposts"},
{(const void*)w10050, "alpslittles.js:75 icerink"},
{(const void*)w10057, "alps.js:4 warm7"},
{(const void*)w10313, "nevadaland.js:148 cells2"},
{(const void*)w10319, "nevadaland.js:153 kindOf3"},
{(const void*)w10324, "nevadaregions.js:6 day4"},
{(const void*)w10328, "nevadaregions.js:6 warm8"},
{(const void*)w10372, "lap.js:9 sail"},
{(const void*)w10571, "nevadalittles.js:63 function"},
{(const void*)w10580, "nevadalittles.js:78 showgirls"},
{(const void*)w10582, "nevadalittles.js:80 function"},
{(const void*)w10589, "nevadalittles.js:90 goldcar"},
{(const void*)w10619, "nevadalittles.js:125 beachchairs"},
{(const void*)f10693, "nevadacity.js:36 show4"},
{(const void*)f10707, "nevadacity.js:65 at14"},
{(const void*)f10772, "africaplants.js:16 h4"},
{(const void*)w10822, "africahouses.js:6 show"},
{(const void*)w10870, "africalittles.js:43 each"},
{(const void*)w10889, "africalittles.js:56 flamingos"},
{(const void*)w10954, "africaview.js:19 baobab"},
{(const void*)w10981, "africaview.js:44 domes"},
{(const void*)f11055, "stalls.js:22 up6"},
{(const void*)w11110, "africamarket.js:37 fish"},
{(const void*)w11122, "africamarket.js:46 fruits"},
{(const void*)w11179, "asiaview.js:53 palm"},
{(const void*)w11288, "asiaview.js:363 netmenders"},
{(const void*)w11351, "asiaplaces.js:172 function"},
{(const void*)f11372, "asiaplaces.js:197 r"},
{(const void*)w11377, "asiaplaces.js:199 function"},
{(const void*)w11518, "africaplaces.js:200 faded"},
{(const void*)w11531, "africaplaces.js:215 function"},
{(const void*)w11557, "africa.js:12 roll2"},
{(const void*)w11654, "asiabazaar.js:40 room3"},
{(const void*)w11797, "floridaview.js:166 function"},
{(const void*)w11861, "floridaview.js:241 function"},
{(const void*)w11987, "floridaplaces.js:170 stonefort"},
{(const void*)w11988, "floridaplaces.js:172 towngate"},
{(const void*)f12291, "moonstamp.js:70 r"},
{(const void*)w12292, "moonstamp.js:72 tank"},
{(const void*)w12348, "moontown.js:64 crates"},
{(const void*)w12393, "moontown.js:133 function"},
{(const void*)w12403, "mooncity.js:8 flow"},
{(const void*)f12535, "moonsights.js:10 arc2"},
{(const void*)w12537, "moonsights.js:15 printer"},
{(const void*)w12706, "japankit.js:20 rgb7"},
{(const void*)w12733, "japankit.js:84 function"},
{(const void*)w12816, "japantokyo.js:163 villa"},
{(const void*)w12835, "japansights.js:4 at6"},
{(const void*)w12849, "japansights.js:62 bath2"},
{(const void*)w12850, "japansights.js:78 quay3"},
{(const void*)w12851, "japanplaces.js:12 line3"},
{(const void*)f12857, "japanplaces.js:23 low9"}, {(const void*)w12857, "japanplaces.js:23 low9"},
{(const void*)w12871, "japanplaces.js:36 function"},
{(const void*)w12877, "japanplaces.js:40 function"},
{(const void*)w12893, "japanplaces.js:56 onsenhotel"},
{(const void*)w12917, "japanplaces.js:79 function"},
{(const void*)w12956, "japanlittles.js:30 mast3"},
{(const void*)w12980, "japanlittles.js:62 granny"},
{(const void*)w13000, "japanlittles.js:81 function"},
{(const void*)w13102, "japan.js:4 dry4"},
{(const void*)w13169, "stamps.js:20 paint_"},
{(const void*)w13239, "rails.js:28 function"},
{(const void*)w13301, "sites.js:30 pole"},
{(const void*)w13316, "sites.js:52 tent"},
{(const void*)w13419, "sites.js:206 up"},
{(const void*)f13628, "moon.js:120 Q2"},
{(const void*)f13642, "moon.js:130 add10"},
{(const void*)w13718, "moon.js:161 function"},
{(const void*)f13737, "moon.js:170 P14"},
{(const void*)w13753, "moon.js:194 function"},
{(const void*)w13906, "cast.js:35 function"},
{(const void*)w13908, "meet.js:4 ROW5"},
{(const void*)w13973, "scene.js:72 sheet"},
{(const void*)w14055, "scene.js:135 function"},
{(const void*)w14150, "scene.js:237 function"},
{(const void*)w14175, "scene.js:258 function"},
{(const void*)w14331, "traffic.js:38 pipe2"},
{(const void*)w14390, "traffic.js:181 back"},
{(const void*)w14491, "traffic.js:351 deck3"},
{(const void*)w14495, "traffic.js:357 back"},
{(const void*)w14588, "traffic.js:511 nose"},
{(const void*)w14641, "traffic.js:615 front"},
{(const void*)w14661, "traffic.js:645 nose"},
{(const void*)w14902, "street.js:18 bars3"},
{(const void*)w14910, "street.js:102 draw"},
{(const void*)w15026, "icons.js:576 draw"},
{(const void*)w15074, "cars3.js:214 draw"},
{(const void*)w15210, "hoods.js:60 draw"},
{(const void*)w15359, "mirror.js:23 clear"},
{(const void*)w15391, "herd.js:13 add10"},
{(const void*)f15456, "folk.js:16 P14"},
{(const void*)w15481, "sunmap.js:22 use"},
{(const void*)w15607, "view.js:73 function"},
{(const void*)w15630, "view.js:112 bars"},
{(const void*)f15752, "eight.js:94 tube7"},
{(const void*)w15774, "cars3.js:38 door"},
{(const void*)w15878, "scene.js:15 mix13"},
{(const void*)w16054, "scene.js:633 function"},
{(const void*)w16145, "ride.js:55 right"},
{(const void*)w16174, "strip.js:38 overlook"},
{(const void*)w16224, "profile.js:8 get"},
{(const void*)w16305, "rival.js:5 along2"},
{(const void*)w16348, "crowd.js:174 watch"},
{(const void*)w16438, "surroundlife.js:26 function"},
{(const void*)w16480, "surroundlife.js:70 function"},
{(const void*)w16484, "surroundlife.js:74 function"},
{(const void*)w16516, "surroundlife.js:108 function"},
{(const void*)w16753, "surround.js:147 function"},
{(const void*)w16767, "surround.js:161 function"},
{(const void*)w16828, "surround.js:231 old3"},
{(const void*)w16850, "surround.js:259 signs"},
{(const void*)w16872, "station.js:37 takes"},
{(const void*)w16881, "station.js:37 function"},
{(const void*)w16924, "station.js:137 recall"},
{(const void*)w16934, "station.js:148 hush"},
{(const void*)w16953, "station.js:178 whereabouts"},
{(const void*)w17031, "announcer.js:48 function"},
{(const void*)w17094, "announcer.js:104 function"},
{(const void*)w17110, "announcer.js:117 function"},
{(const void*)w17236, "venue.js:87 onto"},
{(const void*)f17310, "venue.js:174 r"},
{(const void*)w17421, "tour.js:132 word"},
{(const void*)f17445, "tour.js:188 d"},
{(const void*)f17492, "hello.js:27 body3"},
{(const void*)w17559, "story.js:24 comes"},
{(const void*)w17641, "story.js:185 lines"},
{(const void*)w17673, "story.js:247 act"},
{(const void*)w17689, "story.js:270 act"},
{(const void*)w17740, "story.js:353 only"},
{(const void*)w17754, "story.js:371 log"},
{(const void*)w17771, "story.js:405 none"},
{(const void*)w17785, "story.js:430 tease"},
{(const void*)w17970, "career.js:320 function"},
{(const void*)w18103, "career.js:546 cash"},
{(const void*)w18120, "career.js:555 function"},
{(const void*)w18196, "career.js:638 price"},
{(const void*)w18290, "career.js:966 function"},
{(const void*)w18301, "career.js:969 function"},
{(const void*)w18385, "career.js:1036 function"},
{(const void*)w18436, "careerrun.js:7 function"},
{(const void*)w18475, "careerrun.js:87 wait"},
{(const void*)w18519, "shoprudy.js:65 function"},
{(const void*)w18531, "shoprudy.js:69 function"},
{(const void*)w18561, "shopcar.js:26 cover"},
{(const void*)w18706, "shopollie.js:85 stands3"},
{(const void*)w18850, "shopdrive.js:1 HALF"},
{(const void*)w18919, "shophome.js:26 boiler"},
{(const void*)w18939, "shophome.js:39 mowed"},
{(const void*)w18997, "shophome.js:130 function"},
{(const void*)w19018, "shophome.js:136 function"},
{(const void*)w19129, "shopshed.js:111 play"},
{(const void*)w19137, "shopshed.js:114 play"},
{(const void*)w19198, "shopacts.js:169 function"},
{(const void*)w19221, "shoplife.js:20 function"},
{(const void*)w19245, "shoplife.js:27 function"},
{(const void*)w19368, "shopvoice.js:71 stop"},
{(const void*)w19407, "shopsound.js:51 function"},
{(const void*)w19419, "shop.js:14 function"},
{(const void*)w19452, "shop.js:56 back"},
{(const void*)w19556, "shopview.js:40 play"},
{(const void*)w19599, "shopdeal.js:55 function"},
{(const void*)w19670, "shopfilm.js:37 function"},
{(const void*)w19964, "tin.js:110 function"},
{(const void*)w19975, "lastweek.js:26 count"},
{(const void*)w20047, "weekcard.js:66 live"},
{(const void*)w20152, "weekcard.js:147 function"},
{(const void*)w20273, "storyart.js:37 function"},
{(const void*)w20414, "storyart.js:130 function"},
{(const void*)w20493, "storyart.js:175 live"},
{(const void*)w20752, "careerview.js:101 function"},
{(const void*)w20854, "careerview.js:217 function"},
{(const void*)w20930, "main.js:21 built2"},
{(const void*)w20967, "main.js:109 best"},
{(const void*)w20974, "main.js:123 function"},
{(const void*)w21011, "main.js:247 boxNow"},
{(const void*)w21041, "main.js:271 function"},
{(const void*)w21082, "main.js:298 homeland"},
{(const void*)w21200, "main.js:406 rules"},
{(const void*)w21363, "main.js:513 spoken"},
{(const void*)w21375, "main.js:654 chips"},
{(const void*)w21378, "main.js:655 still"},
{(const void*)endOf57, nullptr}};
extern const size_t PLACED57 = sizeof PLACES57 / sizeof(Place);
