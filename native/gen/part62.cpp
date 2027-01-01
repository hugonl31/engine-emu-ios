#include "game.hpp"
// function 18551
Value w157(const Call& c) { (void)c;     Value a2_9636 = c[0]; Value b_9637 = c[1]; 
return Value(({ Value t2137 = element(element(get(a2_9636, NM(207), SITE(974)), 0.0), 0.0); (num(t2137) - num(element(element(get(b_9637, NM(207), SITE(975)), 0.0), 0.0))); }));
}
// function 19245
Value w164(const Call& c) { (void)c;   const double x02_9679 = num(c.fn->held_()[0]); const double s2_9678 = num(c.fn->held_()[1]); const Value high4_9680 = c.fn->held_()[2];  const Value t2220 = listOf(c[0]); Value x_9695 = element(t2220, 0.0); Value y_9696 = element(t2220, 1.0); 
return listed({Value(((num(x_9695) - x02_9679) * s2_9678)), Value(((num(high4_9680) - num(y_9696)) * s2_9678))});
}
// function 19405
Value w173(const Call& c) { (void)c;   const Value key7_9796 = c.fn->held_()[0];  Value q2_9801 = c[0]; 
return Value(equal(get(q2_9801, NM(221), SITE(1075)), key7_9796));
}
// line10 20293
Value f235(double dy_10319, Value c2_10308, Value l_10314, Value n3_10316) { 
(void)({ const Value t3242 = c2_10308; invoke(t3242, NM(119), SITE(1601), nullptr, uint32_t(0)); });
(void)({ const Value t3243 = c2_10308; ({ const Value t3244[] = {element(element(l_10314, 0.0), 0.0), add(element(element(l_10314, 0.0), 1.0), Value(dy_10319))}; invoke(t3243, NM(326), SITE(1602), t3244, uint32_t(2)); }); });
{ double i_10320 = 1.0;
for (; ({ double t3246 = i_10320; (t3246 < (num(n3_10316) - 1.0)); }); (i_10320 = (i_10320 + 1.0))) {
(void)({ const Value t3247 = c2_10308; ({ const Value t3248[] = {element(element(l_10314, i_10320), 0.0), add(element(element(l_10314, i_10320), 1.0), Value(dy_10319)), Value((num(({ Value t3249 = element(element(l_10314, i_10320), 0.0); add(t3249, element(element(l_10314, (i_10320 + 1.0)), 0.0)); })) / 2.0)), Value(((num(({ Value t3250 = element(element(l_10314, i_10320), 1.0); add(t3250, element(element(l_10314, (i_10320 + 1.0)), 1.0)); })) / 2.0) + dy_10319))}; invoke(t3247, NM(327), SITE(1603), t3248, uint32_t(4)); }); });
} }
(void)({ const Value t3251 = c2_10308; ({ const Value t3252[] = {element(element(l_10314, (num(n3_10316) - 1.0)), 0.0), add(element(element(l_10314, (num(n3_10316) - 1.0)), 1.0), Value(dy_10319))}; invoke(t3251, NM(276), SITE(1604), t3252, uint32_t(2)); }); });
return undefined;
}
// function 24159
Value w317(const Call& c) { (void)c;   const Value p_10753 = c.fn->held_()[0]; const Value tone3_10763 = c.fn->held_()[1]; const Value ctx_10745 = c.fn->held_()[2]; const Value d_10752 = c.fn->held_()[3];  Value c2_10871 = c[0]; Value n3_10872 = c[1]; 
return ({ const Value t4548 = element(p_10753, add(TX(369), n3_10872)); !truthy(t4548) ? t4548 : ({ ({ const Value t4544 = ({ const Value t4543[] = {c2_10871}; call(tone3_10763, undefined, t4543, uint32_t(1)); }); set(ctx_10745, NM(289), t4544, SITE(2578)); t4544; }); ({ const double t4545 = (truthy(get(d_10752, NM(189), SITE(2579))) ? 0.8 : 1.5); set(ctx_10745, NM(290), Value(t4545), SITE(2580)); t4545; }); (({ const Value t4546 = ctx_10745; ({ const Value t4547[] = {element(p_10753, add(TX(369), n3_10872))}; invoke(t4546, NM(291), SITE(2581), t4547, uint32_t(1)); }); })); }); });
}
// lies 39249
Value f437(Value D11_11688, Value S44_11689, Value o_11690, Value ground8_11691, Value z_11692, Value T6_11693, double m3_11694, Value prof_11695, double near14_11696, double reach9_11697, double k_11698) { Globals& G = *now_; 
Value q2_11699 = ({ const Value t6431 = o_11690; Value t6430 = get(t6431, NM(539), SITE(4022)); if (!truthy(t6430)) { t6430 = Value(object()); set(t6431, NM(539), t6430, SITE(4023)); } t6430; }); double high4_11700 = (num(T6_11693) / m3_11694); double ray_11701 = Jhypot(1.0, num(get(D11_11688, NM(117), SITE(4024)))); Value es_11702 = ({ const Value t6432[] = {Value((num(({ Value t6433 = get(S44_11689, NM(191), SITE(4025)); add(t6433, Value(((num(get(S44_11689, NM(452), SITE(4026))) * high4_11700) * ray_11701))); })) * m3_11694))}; call(G.rings_1125, undefined, t6432, uint32_t(1)); });
if (truthy(({ const Value t6447 = ({ const Value t6439 = ({ const Value t6438 = ({ const Value t6437 = ({ const Value t6436 = ({ const Value t6435 = ({ const Value t6434 = get(q2_11699, NM(329), SITE(4027)); !truthy(t6434) ? t6434 : get(G.KEPT_1128, NM(220), SITE(4028)); }); !truthy(t6435) ? t6435 : Value(equal(get(q2_11699, NM(540), SITE(4029)), es_11702)); }); !truthy(t6436) ? t6436 : Value(equal(get(q2_11699, NM(535), SITE(4030)), prof_11695)); }); !truthy(t6437) ? t6437 : Value(equal(get(q2_11699, NM(450), SITE(4031)), Value(near14_11696))); }); !truthy(t6438) ? t6438 : Value(equal(get(q2_11699, NM(214), SITE(4032)), Value(reach9_11697))); }); !truthy(t6439) ? t6439 : Value(equal(get(q2_11699, NM(152), SITE(4033)), Value(k_11698))); }); !truthy(t6447) ? t6447 : Value((({ double t6446 = (({ double t6444 = ({ double t6442 = std::fabs(({ Value t6440 = get(q2_11699, NM(7), SITE(4034)); (num(t6440) - num(get(D11_11688, NM(7), SITE(4035)))); })); (t6442 + std::fabs(({ Value t6441 = get(q2_11699, NM(493), SITE(4036)); (num(t6441) - num(get(D11_11688, NM(493), SITE(4037)))); }))); }); (t6444 + (std::fabs(({ Value t6443 = get(q2_11699, NM(452), SITE(4038)); (num(t6443) - num(get(S44_11689, NM(452), SITE(4039)))); })) * ray_11701)); }) * num(T6_11693)); (t6446 + (std::fabs(({ Value t6445 = get(q2_11699, NM(191), SITE(4040)); (num(t6445) - num(get(S44_11689, NM(191), SITE(4041)))); })) * m3_11694)); }) < 0.15)); }))) {
return get(q2_11699, NM(329), SITE(4042));
}
Value R6_11703 = ({ const Value t6448 = es_11702; ({ const Value t6449[] = {Value(function(w438, "", 1, {D11_11688, ground8_11691, o_11690, z_11692, Value(high4_11700), prof_11695, Value(near14_11696), Value(reach9_11697), q2_11699, Value(k_11698), S44_11689}, 2))}; invoke(t6448, NM(16), SITE(4043), t6449, uint32_t(1)); }); });
double end2_11704 = 1000000000.0;
for (Walk t6450(R6_11703); t6450.next();) { Value l_11706 = t6450.now();
(void)(end2_11704 = ({ double t6451 = end2_11704; Jmin(t6451, num(get(l_11706, NM(101), SITE(4044)))); }));
}
(void)({ const Value t6452 = es_11702; set(q2_11699, NM(540), t6452, SITE(4045)); t6452; });
(void)({ const Value t6453 = prof_11695; set(q2_11699, NM(535), t6453, SITE(4046)); t6453; });
(void)({ const double t6454 = near14_11696; set(q2_11699, NM(450), Value(t6454), SITE(4047)); t6454; });
(void)({ const double t6455 = reach9_11697; set(q2_11699, NM(214), Value(t6455), SITE(4048)); t6455; });
(void)({ const double t6456 = k_11698; set(q2_11699, NM(152), Value(t6456), SITE(4049)); t6456; });
(void)({ const Value t6457 = get(D11_11688, NM(7), SITE(4050)); set(q2_11699, NM(7), t6457, SITE(4051)); t6457; });
(void)({ const Value t6458 = get(D11_11688, NM(493), SITE(4052)); set(q2_11699, NM(493), t6458, SITE(4053)); t6458; });
(void)({ const Value t6459 = get(S44_11689, NM(452), SITE(4054)); set(q2_11699, NM(452), t6459, SITE(4055)); t6459; });
(void)({ const Value t6460 = get(S44_11689, NM(191), SITE(4056)); set(q2_11699, NM(191), t6460, SITE(4057)); t6460; });
return ({ const Value t6461 = made(SHAPE(69), {R6_11703, Value(end2_11704)}); set(q2_11699, NM(329), t6461, SITE(4058)); t6461; });
}
// box 39642
Value w484(const Call& c) { (void)c;   Box* P15_11926 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value a2_11937 = c[0]; Value b_11938 = c[1]; Value w_11939 = c[2]; Value h4_11940 = c[3]; Value q2_11941 = c[4]; Value t6743 = c[5]; if (t6743.undef()) t6743 = Value(true); Value s2_11942 = t6743; 
(void)({ const Value t6744 = P15_11926->v; ({ const Value t6745[] = {listed({listed({a2_11937, b_11938}), listed({add(a2_11937, w_11939), b_11938}), listed({add(a2_11937, w_11939), add(b_11938, h4_11940)}), listed({a2_11937, add(b_11938, h4_11940)})}), q2_11941, s2_11942}; invoke(t6744, NM(562), SITE(4223), t6745, uint32_t(3)); }); });
return undefined;
}
// gallery 44414
Value f604(Value K2_13011, Value g_13012, Value after_13013) { Globals& G = *now_; 
const Value t9007 = K2_13011; needObject(t9007); Value c2_13014 = get(t9007, NM(186), SITE(5640)); Value css12_13015 = get(t9007, NM(555), SITE(5641)); Value mixc18_13016 = get(t9007, NM(556), SITE(5642)); Value L5_13017 = get(t9007, NM(207), SITE(5643)); Value world_13018 = get(t9007, NM(500), SITE(5644)); Value PX_13019 = get(t9007, NM(592), SITE(5645)); Value PY_13020 = get(t9007, NM(593), SITE(5646)); Value f3_13021 = get(t9007, NM(116), SITE(5647)); Value dz_13022 = get(t9007, NM(587), SITE(5648)); double a2_13023 = ({ Value t9008 = get(g_13012, NM(103), SITE(5649)); Jmax(num(t9008), num(get(K2_13011, NM(498), SITE(5650)))); }); double b_13024 = ({ Value t9009 = get(g_13012, NM(101), SITE(5651)); Jmin(num(t9009), num(get(K2_13011, NM(499), SITE(5652)))); }); Value XS_13025 = ((b_13024 > a2_13023) ? ({ const Value t9010 = K2_13011; ({ const Value t9011[] = {Value(a2_13023), Value(b_13024), Value(4.0)}; invoke(t9010, NM(642), SITE(5653), t9011, uint32_t(3)); }); }) : Value(array())); double n3_13026 = (num(lengthOf(XS_13025, SITE(5654))) - 1.0); Value con_13028 = ({ const Value t9012 = L5_13017; ({ const Value t9013[] = {listed({Value(146.0), Value(144.0), Value(138.0)})}; invoke(t9012, NM(193), SITE(5655), t9013, uint32_t(1)); }); });
if (truthy(({ const bool t9014 = (b_13024 <= a2_13023); !t9014 ? Value(t9014) : after_13013; }))) {
return undefined;
}

if (!truthy(after_13013)) {
{
double z_13043 = 80.0; double m4_13044 = (num(f3_13021) / num(add(Value(z_13043), dz_13022))); double A3_13045 = (num(get(g_13012, NM(103), SITE(5656))) - 110.0); Value B14_13046 = add(get(g_13012, NM(101), SITE(5657)), Value(110.0)); Value sd_13047 = get(world_13018, NM(492), SITE(5658)); double xa_13049 = Jmax(A3_13045, (({ Value t9016 = get(K2_13011, NM(103), SITE(5659)); (num(t9016) - (({ Value t9015 = get(K2_13011, NM(103), SITE(5660)); (num(t9015) - num(get(K2_13011, NM(498), SITE(5661)))); }) * 1.7)); }) - 30.0)); double xb_13050 = Jmin(num(B14_13046), num(add(({ Value t9018 = get(K2_13011, NM(103), SITE(5662)); add(t9018, Value((({ Value t9017 = get(K2_13011, NM(499), SITE(5663)); (num(t9017) - num(get(K2_13011, NM(103), SITE(5664)))); }) * 1.7))); }), Value(30.0)))); double nn_13051 = Jmax(4.0, std::ceil(((xb_13050 - xa_13049) / 5.0)));
if ((xb_13050 <= xa_13049)) {
return undefined;
}
(void)({ const Value t9019 = c2_13014; invoke(t9019, NM(119), SITE(5665), nullptr, uint32_t(0)); });
{ double i_13055 = 0.0;
for (; (i_13055 <= nn_13051); (i_13055 = (i_13055 + 1.0))) {
{
double X_13056 = (xa_13049 + (((xb_13050 - xa_13049) * i_13055) / nn_13051));
(void)({ const Value t9021 = c2_13014; ({ const Value t9022[] = {({ const Value t9023[] = {Value(X_13056), Value(z_13043)}; call(PX_13019, undefined, t9023, uint32_t(2)); }), ({ const Value t9024[] = {({ Value t9025 = f605(Value(X_13056), world_13018); add(t9025, Value(f607(X_13056, A3_13045, g_13012, B14_13046, sd_13047))); }), Value(z_13043)}; call(PY_13020, undefined, t9024, uint32_t(2)); })}; invoke(t9021, NM(276), SITE(5666), t9022, uint32_t(2)); }); });
}
} }
for (Walk t9026(listed({Value(xb_13050), Value(xa_13049)})); t9026.next();) { Value X_13057 = t9026.now();
(void)({ const Value t9027 = c2_13014; ({ const Value t9028[] = {({ const Value t9029[] = {X_13057, Value(z_13043)}; call(PX_13019, undefined, t9029, uint32_t(2)); }), ({ const Value t9030[] = {Value((num(f605(X_13057, world_13018)) - 4.4)), Value(z_13043)}; call(PY_13020, undefined, t9030, uint32_t(2)); })}; invoke(t9027, NM(276), SITE(5667), t9028, uint32_t(2)); }); });
}
(void)({ const Value t9031 = c2_13014; invoke(t9031, NM(277), SITE(5668), nullptr, uint32_t(0)); });
(void)({ const Value t9033 = ({ const Value t9032[] = {get(K2_13011, NM(640), SITE(5669))}; call(css12_13015, undefined, t9032, uint32_t(1)); }); set(c2_13014, NM(27), t9033, SITE(5670)); t9033; });
(void)({ const Value t9034 = c2_13014; invoke(t9034, NM(204), SITE(5671), nullptr, uint32_t(0)); });
(void)({ const Value t9037 = ({ const Value t9035[] = {({ const Value t9036[] = {get(K2_13011, NM(49), SITE(5672)), get(K2_13011, NM(640), SITE(5673)), Value(0.35)}; call(mixc18_13016, undefined, t9036, uint32_t(3)); }), Value(0.8)}; call(css12_13015, undefined, t9035, uint32_t(2)); }); set(c2_13014, NM(289), t9037, SITE(5674)); t9037; });
(void)({ const double t9038 = 0.9; set(c2_13014, NM(290), Value(t9038), SITE(5675)); t9038; });
(void)({ const Value t9039 = c2_13014; invoke(t9039, NM(291), SITE(5676), nullptr, uint32_t(0)); });
Value S44_13052 = made(SHAPE(87), {listed({construct(global(NM(274), SITE(5677)), nullptr, uint32_t(0)), (less(get(K2_13011, NM(613), SITE(5678)), Value(0.3), 1) ? listed({Value(92.0), Value(112.0), Value(104.0)}) : listed({Value(42.0), Value(68.0), Value(50.0)}))}), listed({construct(global(NM(274), SITE(5679)), nullptr, uint32_t(0)), listed({Value(118.0), Value(116.0), Value(112.0)})})}); double G23_13053 = 6.5;
{ double i_13058 = std::floor((xa_13049 / G23_13053));
for (; ((i_13058 * G23_13053) < xb_13050); (i_13058 = (i_13058 + 1.0))) {
{
double X_13059 = (({ double t9042 = i_13058; (t9042 + (0.7 * num(({ const Value t9041[] = {sd_13047, Value(852.0), Value(i_13058)}; call(G.hash_268, undefined, t9041, uint32_t(3)); })))); }) * G23_13053); double up6_13060 = f607(X_13059, A3_13045, g_13012, B14_13046, sd_13047); Value q2_13061 = ({ const Value t9043[] = {sd_13047, Value(853.0), Value(i_13058)}; call(G.hash_268, undefined, t9043, uint32_t(3)); });
if (((up6_13060 < 5.0) || less(q2_13061, Value(0.62), 1))) {
continue;
}
Value k_13062 = (less(q2_13061, Value(0.42), 0) ? TX(537) : TX(542)); Value l_13063 = ({ Value t9045 = ({ Value t9044 = get(K2_13011, NM(580), SITE(5680)); element(t9044, (equal(k_13062, TX(537)) ? TX(595) : k_13062)); }); element(t9045, double(i32(i_13058) & i32(3.0))); }); double T6_13064 = ((equal(k_13062, TX(537)) ? (5.0 + (5.0 * num(({ const Value t9046[] = {sd_13047, Value(854.0), Value(i_13058)}; call(G.hash_268, undefined, t9046, uint32_t(3)); })))) : (1.0 + (1.4 * num(({ const Value t9047[] = {sd_13047, Value(854.0), Value(i_13058)}; call(G.hash_268, undefined, t9047, uint32_t(3)); }))))) * m4_13044); double u_13065 = (0.45 + (0.55 * num(({ const Value t9048[] = {sd_13047, Value(855.0), Value(i_13058)}; call(G.hash_268, undefined, t9048, uint32_t(3)); }))));
(void)({ const Value t9049 = K2_13011; ({ const Value t9050[] = {element(element(S44_13052, k_13062), 0.0), l_13063, ({ const Value t9051[] = {Value(X_13059), Value(z_13043)}; call(PX_13019, undefined, t9051, uint32_t(2)); }), add(({ const Value t9052[] = {add(f605(Value(X_13059), world_13018), Value((up6_13060 * u_13065))), Value(z_13043)}; call(PY_13020, undefined, t9052, uint32_t(2)); }), Value(2.0)), Value(T6_13064)}; invoke(t9049, NM(581), SITE(5681), t9050, uint32_t(5)); }); });
}
} }
for (Keys t9053(S44_13052); t9053.next();) { Value k_13066 = t9053.now();
{
(void)({ const Value t9058 = ({ const Value t9054[] = {({ const Value t9055[] = {({ const Value t9056 = L5_13017; ({ const Value t9057[] = {element(element(S44_13052, k_13066), 1.0)}; invoke(t9056, NM(193), SITE(5682), t9057, uint32_t(1)); }); }), get(L5_13017, NM(104), SITE(5683)), Value((0.5 * (1.0 - num(get(L5_13017, NM(576), SITE(5684))))))}; call(mixc18_13016, undefined, t9055, uint32_t(3)); })}; call(css12_13015, undefined, t9054, uint32_t(1)); }); set(c2_13014, NM(27), t9058, SITE(5685)); t9058; });
(void)({ const Value t9059 = c2_13014; ({ const Value t9060[] = {element(element(S44_13052, k_13066), 0.0)}; invoke(t9059, NM(204), SITE(5686), t9060, uint32_t(1)); }); });
(void)({ const double t9061 = 0.7; set(c2_13014, NM(290), Value(t9061), SITE(5687)); t9061; });
(void)({ const Value t9063 = ({ const Value t9062[] = {get(K2_13011, NM(49), SITE(5688)), Value(0.3)}; call(css12_13015, undefined, t9062, uint32_t(2)); }); set(c2_13014, NM(289), t9063, SITE(5689)); t9063; });
(void)({ const Value t9064 = c2_13014; ({ const Value t9065[] = {element(element(S44_13052, k_13066), 0.0)}; invoke(t9064, NM(291), SITE(5690), t9065, uint32_t(1)); }); });
}
}
if ((b_13024 <= a2_13023)) {
return undefined;
}
(void)f606(37.0, 0.0, 37.0, 5.4, ({ const Value t9066[] = {con_13028, listed({Value(10.0), Value(12.0), Value(14.0)}), Value(0.55)}; call(mixc18_13016, undefined, t9066, uint32_t(3)); }), undefined, c2_13014, n3_13026, XS_13025, PX_13019, PY_13020, css12_13015, K2_13011, world_13018);
(void)f606(37.0, 5.4, 27.6, 5.3, ({ const Value t9067[] = {con_13028, listed({Value(10.0), Value(12.0), Value(14.0)}), Value(0.68)}; call(mixc18_13016, undefined, t9067, uint32_t(3)); }), Value(false), c2_13014, n3_13026, XS_13025, PX_13019, PY_13020, css12_13015, K2_13011, world_13018);
if (less(get(L5_13017, NM(65), SITE(5691)), Value(0.01), 1)) {
{
(void)({ const Value t9069 = ({ const Value t9068[] = {listed({Value(255.0), Value(206.0), Value(130.0)}), Value((0.8 * num(get(L5_13017, NM(65), SITE(5692)))))}; call(css12_13015, undefined, t9068, uint32_t(2)); }); set(c2_13014, NM(27), t9069, SITE(5693)); t9069; });
{ double X_13067 = (std::ceil((a2_13023 / 12.0)) * 12.0);
for (; (X_13067 < b_13024); (void)(X_13067 = (X_13067 + 12.0))) {
(void)({ const Value t9071 = c2_13014; ({ const Value t9072[] = {({ const Value t9073[] = {Value(X_13067), Value(34.0)}; call(PX_13019, undefined, t9073, uint32_t(2)); }), ({ const Value t9074[] = {add(f605(Value(X_13067), world_13018), Value(5.1)), Value(34.0)}; call(PY_13020, undefined, t9074, uint32_t(2)); }), Value(5.0), Value(1.4)}; invoke(t9071, NM(46), SITE(5694), t9072, uint32_t(4)); }); });
} }
}
}
return undefined;
}
}
(void)f606(27.4, 5.3, 27.4, 6.3, con_13028, undefined, c2_13014, n3_13026, XS_13025, PX_13019, PY_13020, css12_13015, K2_13011, world_13018);
(void)f606(27.4, 6.3, 40.0, 8.2, (less(get(K2_13011, NM(613), SITE(5698)), Value(0.2), 1) ? ({ const Value t9075[] = {get(L5_13017, NM(104), SITE(5695)), listed({Value(218.0), Value(226.0), Value(234.0)}), Value((0.2 + (0.62 * num(get(L5_13017, NM(576), SITE(5696))))))}; call(mixc18_13016, undefined, t9075, uint32_t(3)); }) : ({ const Value t9076 = L5_13017; ({ const Value t9077[] = {listed({Value(105.0), Value(115.0), Value(77.0)})}; invoke(t9076, NM(193), SITE(5697), t9077, uint32_t(1)); }); })), undefined, c2_13014, n3_13026, XS_13025, PX_13019, PY_13020, css12_13015, K2_13011, world_13018);
double m3_13030 = (num(f3_13021) / num(add(Value(27.4), dz_13022))); double blur3_13031 = ((num(get(K2_13011, NM(645), SITE(5699))) * m3_13030) * 0.5);
(void)({ const Value t9081 = ({ const Value t9078[] = {({ const Value t9079[] = {con_13028, listed({Value(10.0), Value(12.0), Value(14.0)}), Value(0.1)}; call(mixc18_13016, undefined, t9079, uint32_t(3)); }), Value((1.0 - (0.45 * num(({ const Value t9080[] = {Value((blur3_13031 / 20.0))}; call(G.clamp4_264, undefined, t9080, uint32_t(1)); })))))}; call(css12_13015, undefined, t9078, uint32_t(2)); }); set(c2_13014, NM(27), t9081, SITE(5700)); t9081; });
(void)({ const Value t9082 = get(K2_13011, NM(190), SITE(5701)); set(c2_13014, NM(289), t9082, SITE(5702)); t9082; });
(void)({ const double t9083 = 0.8; set(c2_13014, NM(290), Value(t9083), SITE(5703)); t9083; });
{ double X_13068 = (std::ceil((a2_13023 / 7.0)) * 7.0);
for (; (X_13068 <= b_13024); (void)(X_13068 = (X_13068 + 7.0))) {
{
Value x_13069 = ({ const Value t9085[] = {Value(X_13068), Value(27.4)}; call(PX_13019, undefined, t9085, uint32_t(2)); }); Value y_13070 = ({ const Value t9086[] = {f605(Value(X_13068), world_13018), Value(27.4)}; call(PY_13020, undefined, t9086, uint32_t(2)); }); double w_13071 = ((0.42 * m3_13030) + blur3_13031);
(void)({ const Value t9087 = c2_13014; invoke(t9087, NM(119), SITE(5704), nullptr, uint32_t(0)); });
(void)({ const Value t9088 = c2_13014; ({ const Value t9089[] = {Value((num(x_13069) - (w_13071 / 2.0))), Value((num(y_13070) - (5.3 * m3_13030))), Value(w_13071), Value((5.3 * m3_13030))}; invoke(t9088, NM(120), SITE(5705), t9089, uint32_t(4)); }); });
(void)({ const Value t9090 = c2_13014; invoke(t9090, NM(204), SITE(5706), nullptr, uint32_t(0)); });
if ((blur3_13031 < 5.0)) {
(void)({ const Value t9091 = c2_13014; invoke(t9091, NM(291), SITE(5707), nullptr, uint32_t(0)); });
}
}
} }
return undefined;
}
Value w604(const Call& c) { (void)c;  return Value(f604(c[0], c[1], c[2])); }
// sun 46319
Value f626(Value q2_13204, Value K2_13176, Value dim15_13189, Value css12_13182, Value mixc18_13183, Value o_13180, Value L5_13184) { 
return (less(get(K2_13176, NM(613), SITE(5871)), Value(0.3), 1) ? f625(listed({Value(222.0), Value(229.0), Value(236.0)}), css12_13182, mixc18_13183, K2_13176, o_13180, L5_13184) : ({ const Value t9425[] = {({ const Value t9426[] = {({ const Value t9427 = K2_13176; ({ const Value t9428[] = {get(o_13180, NM(493), SITE(5866)), ({ const Value t9429 = L5_13184; ({ const Value t9430[] = {q2_13204}; invoke(t9429, NM(651), SITE(5867), t9430, uint32_t(1)); }); })}; invoke(t9427, NM(372), SITE(5868), t9428, uint32_t(2)); }); }), get(L5_13184, NM(104), SITE(5869)), Value((0.2 + (0.5 * (1.0 - num(get(L5_13184, NM(576), SITE(5870)))))))}; call(mixc18_13183, undefined, t9426, uint32_t(3)); })}; call(css12_13182, undefined, t9425, uint32_t(1)); }));
}
// heart 46604
Value f645(Value K2_13345, Value q2_13346, Value T6_13347) { Globals& G = *now_; 
const Value t9753 = q2_13346; needObject(t9753); Value kind3_13348 = get(t9753, NM(83), SITE(6064)); Value g_13349 = get(t9753, NM(127), SITE(6065)); Value m3_13350 = get(T6_13347, NM(302), SITE(6066)); Value r4_13351 = Value(function(w646, "r4", 1, {K2_13345, g_13349}, 2)); Value P15_13352 = f477(K2_13345, made(SHAPE(88), {Value(({ Value t9754 = get(T6_13347, NM(477), SITE(6067)); (num(t9754) - ((num(get(element(G.CHURCH_1226, kind3_13348), NM(4), SITE(6068))) / 2.0) * num(m3_13350))); })), add(get(T6_13347, NM(8), SITE(6069)), Value(1.0)), m3_13350, ({ const Value t9755[] = {K2_13345}; call(G.near_1192, undefined, t9755, uint32_t(1)); }), get(K2_13345, NM(190), SITE(6070)), r4_13351}), undefined);
(void)({ const Value t9756 = element(G.CHURCH_1226, kind3_13348); ({ const Value t9757[] = {P15_13352, r4_13351, Value(double(i32(num(g_13349)) & i32(1023.0)))}; invoke(t9756, NM(451), SITE(6071), t9757, uint32_t(3)); }); });
{
const Value t9758 = listOf(element(G.LIT4_1425, kind3_13348)); Value x02_13354 = element(t9758, 0.0); Value x12_13355 = element(t9758, 1.0); Value up6_13356 = element(t9758, 2.0);
(void)({ const Value t9759 = P15_13352; ({ const Value t9760[] = {listed({listed({x02_13354, Value((-2.0))}), listed({x02_13354, up6_13356}), listed({x12_13355, up6_13356}), listed({x12_13355, Value((-2.0))})}), Value(0.3), Value(0.3)}; invoke(t9759, NM(567), SITE(6072), t9760, uint32_t(3)); }); });
}
(void)({ const Value t9761 = P15_13352; ({ const Value t9762[] = {Value((-7.0)), Value(0.0), Value(11.0), TX(225), Value(2.0)}; invoke(t9761, NM(574), SITE(6073), t9762, uint32_t(5)); }); });
(void)({ const Value t9763 = P15_13352; ({ const Value t9764[] = {add(get(element(G.CHURCH_1226, kind3_13348), NM(4), SITE(6074)), Value(6.0)), Value(0.0), Value(12.0), TX(225), Value(4.0)}; invoke(t9763, NM(574), SITE(6075), t9764, uint32_t(5)); }); });
return undefined;
}
Value w645(const Call& c) { (void)c;  return Value(f645(c[0], c[1], c[2])); }
// orbit 49215
Value w828(const Call& c) { Globals& G = *now_; (void)c;   const double d_14139 = num(c.fn->held_()[0]);  const Value t11056 = listOf(c[0]); Value l0_14158 = element(t11056, 0.0); Value n3_14159 = element(t11056, 1.0); Value a2_14160 = element(t11056, 2.0); Value k_14161 = element(t11056, 3.0); Value w_14162 = element(t11056, 4.0); Value i_14163 = element(t11056, 5.0); Value N8_14164 = element(t11056, 6.0); 
double M_2_14165 = f827(Value((num(add(l0_14158, Value((num(n3_14159) * d_14139)))) - num(w_14162)))); double v_14166 = ({ double t11058 = ({ double t11057 = f827(add(l0_14158, Value((num(n3_14159) * d_14139)))); (t11057 + ((2.0 * num(k_14161)) * std::sin(M_2_14165))); }); (t11058 + (((1.25 * num(k_14161)) * num(k_14161)) * std::sin((2.0 * M_2_14165)))); }); double r4_14167 = ({ double t11059 = (num(a2_14160) * (1.0 - (num(k_14161) * num(k_14161)))); (t11059 / (1.0 + (num(k_14161) * std::cos((v_14166 - (num(w_14162) * G.RAD4_1466)))))); });
return listed({Value((r4_14167 * std::cos(v_14166))), Value((r4_14167 * std::sin(v_14166))), Value(({ double t11060 = (r4_14167 * std::sin((num(i_14163) * G.RAD4_1466))); (t11060 * std::sin((v_14166 - (num(N8_14164) * G.RAD4_1466)))); })), Value(r4_14167)});
}
// function 51178
Value w888(const Call& c) { (void)c;     Value q2_14765 = c[0]; 
return Value(!equal(get(q2_14765, NM(83), SITE(8064)), TX(761)));
}
// beer 57395
Value w975(const Call& c) { (void)c;   const Value x_15361 = c.fn->held_()[0]; const Value y_15362 = c.fn->held_()[1]; const Value tint4_15353 = c.fn->held_()[2]; const Value area6_15356 = c.fn->held_()[3];   
(void)({ double t13921 = (num(x_15361) - 0.035); double t13922 = (num(y_15362) - 0.04); f963(Value(t13921), Value(t13922), 0.08, 0.13, ({ const Value t13920[] = {TX(806)}; call(tint4_15353, undefined, t13920, uint32_t(1)); }), undefined, area6_15356); });
(void)({ double t13924 = (num(x_15361) - 0.035); Value t13925 = add(y_15362, Value(0.09)); f963(Value(t13924), t13925, 0.08, 0.035, ({ const Value t13923[] = {TX(807)}; call(tint4_15353, undefined, t13923, uint32_t(1)); }), Value(false), area6_15356); });
return undefined;
}
// hat 57589
Value w1028(const Call& c) { (void)c;   const Value area6_15356 = c.fn->held_()[0]; const Value x_15361 = c.fn->held_()[1]; const Value y_15362 = c.fn->held_()[2]; const Value tint4_15353 = c.fn->held_()[3]; const Value o_15359 = c.fn->held_()[4];   
return ({ const Value t14135[] = {listed({listed({Value((num(x_15361) - 0.1)), add(y_15362, Value(0.02))}), listed({add(x_15361, Value(0.16)), add(y_15362, Value(0.02))}), listed({add(x_15361, Value(0.1)), Value((num(y_15362) - 0.1))}), listed({Value((num(x_15361) - 0.04)), Value((num(y_15362) - 0.1))})}), ({ const Value t14136[] = {({ const Value t14137 = get(o_15359, NM(512), SITE(9139)); truthy(t14137) ? t14137 : TX(821); })}; call(tint4_15353, undefined, t14136, uint32_t(1)); })}; call(area6_15356, undefined, t14135, uint32_t(2)); });
}
// s2 60081
Value f1133(double off3_16154, double S44_16155, bool go4_16129, double f3_16145, double ph_16130) { Globals& G = *now_; 
if (!go4_16129) {
return listed({Value((truthy(f3_16145) ? 0.025 : 0.0)), Value(0.0)});
}
double p_16156 = Jmod((ph_16130 + off3_16154), 1.0);
return ((p_16156 < 0.62) ? listed({Value((S44_16155 * (1.0 - ((2.0 * p_16156) / 0.62)))), Value(0.0)}) : listed({Value((S44_16155 * ((-1.0) + ((2.0 * (p_16156 - 0.62)) / 0.38)))), Value((0.035 * num(({ const Value t17276[] = {Value((((p_16156 - 0.62) / 0.38) * num(G.PI5_1921)))}; call(G.sin5_1916, undefined, t17276, uint32_t(1)); }))))}));
}
// function 61877
Value w1198(const Call& c) { (void)c;   const Value c2_16614 = c.fn->held_()[0];  const Value t18783 = listOf(c[0]); Value V5_16672 = element(t18783, 0.0); Value x_16673 = element(t18783, 1.0); Value y_16674 = element(t18783, 2.0); Value e_16675 = c[1]; 
return ({ const Value t18784 = c2_16614; const Value t18785 = element(t18784, (truthy(e_16675) ? TX(257) : TX(258))); ({ const Value t18786[] = {({ const Value t18787 = V5_16672; ({ const Value t18788[] = {x_16673}; invoke(t18787, NM(477), SITE(11868), t18788, uint32_t(1)); }); }), ({ const Value t18789 = V5_16672; ({ const Value t18790[] = {y_16674, x_16673}; invoke(t18789, NM(560), SITE(11869), t18790, uint32_t(2)); }); })}; call(t18785, t18784, t18786, uint32_t(2)); }); });
}
// function 63410
Value w1279(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_17119 = c.fn->held_()[0]; const Value z_17126 = c.fn->held_()[1]; const Value i_17120 = c.fn->held_()[2]; const Value s2_17122 = c.fn->held_()[3]; const Value x_17128 = c.fn->held_()[4]; const double px3_17130 = num(c.fn->held_()[5]); const Value ahead3_17124 = c.fn->held_()[6]; const Value car3_17127 = c.fn->held_()[7]; const Value near14_17129 = c.fn->held_()[8]; const Value c2_17125 = c.fn->held_()[9]; const Value me_17121 = c.fn->held_()[10];   
double m3_17131 = ({ Value t19587 = get(K2_17119, NM(116), SITE(12428)); (num(t19587) / num(add(z_17126, get(K2_17119, NM(587), SITE(12429))))); }); Value sx_17133 = add(Value((num(s2_17122) - num(get(i_17120, NM(103), SITE(12430))))), x_17128); Value a2_17134 = f1280(Value((px3_17130 + 0.4)), 1.4, get(G.AT2_2089, NM(1097), SITE(12431)), K2_17119, i_17120); Value b_17135 = (truthy(ahead3_17124) ? f1280(add(sx_17133, Value(0.98)), 0.9, z_17126, K2_17119, i_17120) : f1280(add(sx_17133, Value(0.1)), 0.86, car3_17127, K2_17119, i_17120)); Value mid6_17136 = (truthy(ahead3_17124) ? f1280(add(sx_17133, Value(0.1)), (-0.35), z_17126, K2_17119, i_17120) : ({ double t19588 = (num(add(Value(px3_17130), sx_17133)) / 2.0); f1280(Value(t19588), 0.15, add(z_17126, Value((less(z_17126, Value(18.2), 1) ? (-0.05) : 0.05))), K2_17119, i_17120); }));
if (truthy(ahead3_17124)) {
{
Value q2_17143 = f1280(Value(((num(sx_17133) - 0.55) - num(near14_17129))), 1.3, z_17126, K2_17119, i_17120);
(void)({ const Value t19589 = element(q2_17143, 0.0); put(a2_17134, Value(0.0), t19589); t19589; });
(void)({ const Value t19590 = element(q2_17143, 1.0); put(a2_17134, Value(1.0), t19590); t19590; });
}
}
(void)({ const Value t19593 = ({ const Value t19591 = K2_17119; ({ const Value t19592[] = {listed({Value(24.0), Value(28.0), Value(30.0)})}; invoke(t19591, NM(555), SITE(12432), t19592, uint32_t(1)); }); }); set(c2_17125, NM(289), t19593, SITE(12433)); t19593; });
(void)({ const double t19594 = Jmax(1.2, (0.07 * m3_17131)); set(c2_17125, NM(290), Value(t19594), SITE(12434)); t19594; });
if (equal(get(me_17121, NM(777), SITE(12435)), TX(530))) {
{
(void)({ const Value t19595 = c2_17125; invoke(t19595, NM(119), SITE(12436), nullptr, uint32_t(0)); });
(void)({ const Value t19596 = c2_17125; ({ Arr* t19597 = array(1); spread(t19597, a2_17134); const Value t19597r = invoke(t19596, NM(326), SITE(12437), t19597->a, uint32_t(t19597->n)); keep(t19597); t19597r; }); });
(void)({ const Value t19598 = c2_17125; ({ Arr* t19599 = array(2); spread(t19599, mid6_17136); spread(t19599, b_17135); const Value t19599r = invoke(t19598, NM(327), SITE(12438), t19599->a, uint32_t(t19599->n)); keep(t19599); t19599r; }); });
(void)({ const Value t19600 = c2_17125; invoke(t19600, NM(291), SITE(12439), nullptr, uint32_t(0)); });
}
}
const Value t19601 = listOf(f1280(add(sx_17133, Value(0.55)), 0.0, z_17126, K2_17119, i_17120)); Value X_17137 = element(t19601, 0.0); Value Y_17138 = element(t19601, 1.0); Value tint4_17139 = Value(function(w1281, "tint4", 1, {K2_17119}, 2));
(void)f931(c2_17125, X_17137, Y_17138, Value(m3_17131), ({ Obj* t19602 = object(7); t19602->put(NM(361), (equal(get(me_17121, NM(777), SITE(12440)), TX(530)) ? TX(530) : TX(499))); t19602->put(NM(370), Value((truthy(ahead3_17124) ? 1.0 : (-1.0)))); t19602->put(NM(502), get(K2_17119, NM(502), SITE(12441))); copyInto(t19602, G.DRIVER_2114); copyInto(t19602, ((equal(get(get(get(K2_17119, NM(500), SITE(12442)), NM(104), SITE(12443)), NM(80), SITE(12444)), TX(191)) && !truthy(({ const Value t19605 = get(get(K2_17119, NM(500), SITE(12445)), NM(104), SITE(12446)); ({ const Value t19606[] = {get(K2_17119, NM(500), SITE(12447)), get(i_17120, NM(103), SITE(12448))}; invoke(t19605, NM(634), SITE(12449), t19606, uint32_t(2)); }); }))) ? ({ const Value t19603[] = {K2_17119, ({ Obj* t19604 = object(2); copyInto(t19604, G.DRIVER_2114); t19604->put(NM(83), TX(1083)); Value{t19604}; })}; call(G.outfit_2057, undefined, t19603, uint32_t(2)); }) : Value(0.0))); t19602->put(NM(168), tint4_17139); t19602->put(NM(49), ({ const Value t19607 = K2_17119; ({ const Value t19608[] = {({ const Value t19609 = K2_17119; ({ const Value t19610[] = {get(K2_17119, NM(49), SITE(12450)), listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.2)}; invoke(t19609, NM(556), SITE(12451), t19610, uint32_t(3)); }); }), Value(0.85)}; invoke(t19607, NM(555), SITE(12452), t19608, uint32_t(2)); }); })); Value{t19602}; }));
return undefined;
}
// restFront 63528
Value f1292(Value K2_17201, Value i_17202) { Globals& G = *now_; 
const Value t19750 = K2_17201; needObject(t19750); Value c2_17203 = get(t19750, NM(186), SITE(12557)); Value world_17204 = get(t19750, NM(500), SITE(12558)); Value css12_17205 = get(t19750, NM(555), SITE(12559)); Value mixc18_17206 = get(t19750, NM(556), SITE(12560)); Value L5_17207 = get(t19750, NM(207), SITE(12561)); Value dz_17208 = get(t19750, NM(587), SITE(12562)); Value line10_17209 = get(t19750, NM(49), SITE(12563)); Value ink2_17210 = ({ const Value t19751[] = {({ const Value t19752[] = {line10_17209, listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.2)}; call(mixc18_17206, undefined, t19752, uint32_t(3)); }), Value(0.9)}; call(css12_17205, undefined, t19751, uint32_t(2)); }); Value box11_17211 = f1249(K2_17201, i_17202, ink2_17210, undefined); Value out10_17212 = Value(array()); Value look7_17213 = ({ Obj* t19753 = object(3); copyInto(t19753, ({ const Value t19754[] = {world_17204, i_17202}; call(G.lookOf3_2128, undefined, t19754, uint32_t(2)); })); t19753->put(NM(561), get(K2_17201, NM(613), SITE(12564))); t19753->put(NM(1106), ({ const Value t19755[] = {get(L5_17207, NM(104), SITE(12565)), listed({Value(214.0), Value(223.0), Value(231.0)}), Value(({ double t19756 = (0.2 + (0.16 * num(get(L5_17207, NM(606), SITE(12566))))); (t19756 + (0.64 * num(get(L5_17207, NM(576), SITE(12567))))); }))}; call(mixc18_17206, undefined, t19755, uint32_t(3)); })); Value{t19753}; }); Value P15_17214 = ({ const Value t19757[] = {K2_17201}; call(G.paintOf2_2130, undefined, t19757, uint32_t(1)); }); Value r4_17215 = Value(function(w1293, "r4", 1, {i_17202}, 2)); Value n3_17216 = get(L5_17207, NM(65), SITE(12568));
Value warm16_17219 = Value(function(w1300, "warm16", 0, {css12_17205, n3_17216}, 2));
(void)({ Value t19758 = get(G.WC_2119, NM(493), SITE(12569)); double t19759 = (num(get(G.WC_2119, NM(60), SITE(12570))) - 1.0); Value t19760 = add(get(G.WC_2119, NM(129), SITE(12571)), Value(1.0)); f1296(TX(1107), t19758, t19759, t19760, 8.0, Value(function(w1301, "", 2, {look7_17213, P15_17214, warm16_17219, i_17202}, 2)), 3.2, box11_17211, out10_17212, c2_17203, K2_17201, i_17202, ink2_17210); });
(void)({ const Value t19761 = G.TABLES_2116; ({ const Value t19762[] = {Value(function(w1302, "", 2, {look7_17213, P15_17214, r4_17215, box11_17211, out10_17212, c2_17203, K2_17201, i_17202, ink2_17210}, 2))}; invoke(t19761, NM(21), SITE(12572), t19762, uint32_t(1)); }); });
(void)({ const Value t19763 = G.LAMPS3_2120; ({ const Value t19764[] = {Value(function(w1306, "", 2, {P15_17214, css12_17205, mixc18_17206, n3_17216, c2_17203, look7_17213, K2_17201, box11_17211, out10_17212}, 2))}; invoke(t19763, NM(21), SITE(12573), t19764, uint32_t(1)); }); });
(void)({ double t19765 = (G.BIN_2121 - 0.4); double t19766 = (G.BIN_2121 + 1.2); f1294(24.5, t19765, Value(t19766), Value(function(w1308, "", 1, {P15_17214}, 2)), box11_17211, out10_17212, c2_17203); });
(void)({ double t19767 = (G.BOARD2_2122 - 1.4); double t19768 = (G.BOARD2_2122 + 1.4); f1296(TX(1108), Value(25.4), t19767, Value(t19768), 4.0, Value(function(w1309, "", 2, {look7_17213, P15_17214, r4_17215}, 2)), MISSING, box11_17211, out10_17212, c2_17203, K2_17201, i_17202, ink2_17210); });
(void)({ double t19769 = (G.SCOPE_2123 - 0.6); double t19770 = (G.SCOPE_2123 + 0.6); f1294(27.4, t19769, Value(t19770), Value(function(w1310, "", 1, {P15_17214}, 2)), box11_17211, out10_17212, c2_17203); });
if (truthy(get(look7_17213, NM(1107), SITE(12574)))) {
(void)f1294(26.6, (-24.5), Value((-17.0)), Value(function(w1311, "", 1, {K2_17201, P15_17214, r4_17215}, 2)), box11_17211, out10_17212, c2_17203);
}
if (truthy(get(look7_17213, NM(814), SITE(12575)))) {
(void)f1294(26.6, (-25.0), Value((-16.8)), Value(function(w1312, "", 1, {look7_17213, K2_17201, P15_17214, r4_17215}, 2)), box11_17211, out10_17212, c2_17203);
}
if (truthy(get(look7_17213, NM(1108), SITE(12576)))) {
(void)f1294(27.6, (-16.0), Value(6.0), Value(function(w1313, "", 1, {P15_17214}, 2)), box11_17211, out10_17212, c2_17203);
}
Value kinds4_17220 = (truthy(get(look7_17213, NM(552), SITE(12584))) ? ({ const Value t19771 = get(look7_17213, NM(552), SITE(12577)); ({ const Value t19772[] = {Value(function(w1314, "", 1, {K2_17201}, 2))}; invoke(t19771, NM(70), SITE(12578), t19772, uint32_t(1)); }); }) : (truthy(({ Value t19778; t19778 = ({ const Value t19780 = ({ Value t19779 = get(K2_17201, NM(646), SITE(12581)); element(t19779, get(K2_17201, NM(647), SITE(12582))); }); if (t19780.none()) goto L19777; get(t19780, NM(1109), SITE(12583)); }); L19777: t19778; })) ? ({ const Value t19775 = ({ const Value t19773 = listed({Value(0.12), Value(0.34), Value(0.55), Value(0.78), Value(0.95)}); ({ const Value t19774[] = {Value(function(w1315, "", 2, {K2_17201, r4_17215, i_17202}, 2))}; invoke(t19773, NM(16), SITE(12579), t19774, uint32_t(1)); }); }); ({ const Value t19776[] = {Value(function(w1316, "", 1, {K2_17201}, 2))}; invoke(t19775, NM(70), SITE(12580), t19776, uint32_t(1)); }); }) : Value(array())));
if (truthy(lengthOf(kinds4_17220, SITE(12585)))) {
(void)({ const Value t19781 = listed({Value((-28.6)), Value((-17.4)), Value(14.4), Value(18.6), Value(25.5), Value(33.0)}); ({ const Value t19782[] = {Value(function(w1317, "", 2, {r4_17215, look7_17213, kinds4_17220, K2_17201, i_17202, box11_17211, out10_17212, c2_17203, ink2_17210}, 2))}; invoke(t19781, NM(21), SITE(12586), t19782, uint32_t(1)); }); });
}
return out10_17212;
}
// stop 64664
Value w1443(const Call& c) { (void)c;   const Value S44_17650 = c.fn->held_()[0];   
return Value(less(get(S44_17650, NM(174), SITE(13798)), Value(200.0), 1));
}
// function 64683
Value w1450(const Call& c) { (void)c;     Value a2_17667 = c[0]; 
return ({ const Value t21851 = TX(1279); set(a2_17667, NM(84), t21851, SITE(13839)); t21851; });
}
// function 64740
Value w1466(const Call& c) { (void)c;   const Value S44_17692 = c.fn->held_()[0];  Value a2_17695 = c[0]; Value i_17696 = c[1]; 
return ({ const Value t21983 = a2_17695; ({ const Value t21984[] = {Value(({ double t21985 = (num(get(S44_17692, NM(7), SITE(13926))) - 1.4); (t21985 + (num(i_17696) * 1.4)); })), get(S44_17692, NM(493), SITE(13927))}; invoke(t21983, NM(1131), SITE(13928), t21984, uint32_t(2)); }); });
}
// function 64787
Value w1475(const Call& c) { (void)c;   const Value s2_17705 = c.fn->held_()[0]; const Value S44_17704 = c.fn->held_()[1];  Value c2_17714 = c[0]; 
return ({ const Value t22078 = Value(function(w1476, "", 0, {c2_17714, s2_17705, S44_17704}, 0)); call(t22078, undefined, nullptr, uint32_t(0)); });
}
// function 64842
static Sleeper g1483(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value d_17733 = c.fn->held_()[0]; const Value S44_17727 = c.fn->held_()[1];  
(void)({ const double t22200 = 1.0; set(d_17733, NM(990), Value(t22200), SITE(14087)); t22200; });
(void)(co_await Each{({ const Value t22201 = S44_17727; ({ const Value t22202[] = {({ const Value t22203 = S44_17727; ({ const Value t22204[] = {Value(3.0), Value(5.0)}; invoke(t22203, NM(126), SITE(14088), t22204, uint32_t(2)); }); })}; invoke(t22201, NM(1074), SITE(14089), t22202, uint32_t(1)); }); })});
(void)({ const double t22205 = 0.0; set(d_17733, NM(990), Value(t22205), SITE(14090)); t22205; });
co_return undefined;
}
Value w1483(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1483(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// takeAway 65205
static Sleeper g1540(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_17856 = c[0]; Value c2_17857 = c[1]; Value l_17858 = c[2]; Value v_17859 = c[3]; 
(void)(co_await Each{({ const Value t22969 = S44_17856; ({ Arr* t22970 = array(2); spread(t22970, ({ const Value t22971 = l_17858; ({ const Value t22972[] = {Value(function(w1541, "", 2, {S44_17856, v_17859}, 2))}; invoke(t22971, NM(16), SITE(14594), t22972, uint32_t(1)); }); })); t22970->push(({ const Value t22973 = Value(function(w1543, "", 0, {c2_17857, v_17859}, 0)); call(t22973, undefined, nullptr, uint32_t(0)); })); const Value t22970r = invoke(t22969, NM(292), SITE(14595), t22970->a, uint32_t(t22970->n)); keep(t22970); t22970r; }); })});
(void)({ const Value t22974 = S44_17856; ({ const Value t22975[] = {TX(1519), Value((-12.0)), v_17859}; invoke(t22974, NM(1117), SITE(14596), t22975, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t22976 = c2_17857; ({ const Value t22977[] = {TX(1183), Value(3.5), made(SHAPE(182), {TX(498)})}; invoke(t22976, NM(1135), SITE(14597), t22977, uint32_t(3)); }); })});
(void)({ const Value t22978 = S44_17856; ({ const Value t22979[] = {TX(1520), Value((-18.0)), c2_17857}; invoke(t22978, NM(1117), SITE(14598), t22979, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t22980 = v_17859; ({ const Value t22981[] = {c2_17857, Value(0.2)}; invoke(t22980, NM(1142), SITE(14599), t22981, uint32_t(2)); }); })});
(void)({ const Value t22982 = v_17859; invoke(t22982, NM(1143), SITE(14600), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t22983 = S44_17856; ({ const Value t22984[] = {Value(1.4)}; invoke(t22983, NM(1074), SITE(14601), t22984, uint32_t(1)); }); })});
if (!truthy(get(v_17859, NM(98), SITE(14602)))) {
(void)({ const Value t22986 = ({ const Value t22985[] = {S44_17856, TX(1515), v_17859, made(SHAPE(304), {Value(1.5)})}; call(G.ride3_2149, undefined, t22985, uint32_t(4)); }); set(v_17859, NM(98), t22986, SITE(14603)); t22986; });
}
(void)({ const Value t22987 = S44_17856; ({ const Value t22988[] = {TX(1185), Value((-12.0)), v_17859}; invoke(t22987, NM(1117), SITE(14604), t22988, uint32_t(3)); }); });
(void)({ const Value t22989 = v_17859; invoke(t22989, NM(1144), SITE(14605), nullptr, uint32_t(0)); });
co_return undefined;
}
Value w1540(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1540(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65250
Value w1547(const Call& c) { (void)c;     Value a2_17872 = c[0]; 
return Value(({ const Value t23150 = a2_17872; const Value t23152 = get(t23150, NM(7), SITE(14685)); const double t23153 = (num(t23152) - 1.6); set(t23150, NM(7), Value(t23153), SITE(14686)); t23153; }));
}
// function 65719
Value w1613(const Call& c) { (void)c;   const Value outside5_17997 = c.fn->held_()[0];   
return get(outside5_17997, NM(1077), SITE(15430));
}
// function 65949
static Sleeper g1625(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18057 = c[0]; 
Value w_18058 = ({ const Value t24595 = S44_18057; ({ const Value t24596[] = {TX(1118), TX(13)}; invoke(t24595, NM(1133), SITE(15686), t24596, uint32_t(2)); }); }); Value t_18059 = ({ const Value t24597 = S44_18057; ({ const Value t24598[] = {({ Obj* t24599 = object(2); copyInto(t24599, ({ const Value t24600 = S44_18057; ({ const Value t24601[] = {TX(1590)}; invoke(t24600, NM(425), SITE(15687), t24601, uint32_t(1)); }); })); t24599->put(NM(896), Value(0.0)); Value{t24599}; }), TX(9)}; invoke(t24597, NM(1133), SITE(15688), t24598, uint32_t(2)); }); });
(void)({ const double t24602 = 1.0; set(w_18058, NM(508), Value(t24602), SITE(15689)); t24602; });
(void)(co_await Each{({ const Value t24603 = S44_18057; ({ const Value t24604[] = {({ const Value t24605 = w_18058; ({ const Value t24606[] = {get(S44_18057, NM(7), SITE(15690)), get(S44_18057, NM(493), SITE(15691))}; invoke(t24605, NM(1131), SITE(15692), t24606, uint32_t(2)); }); }), ({ const Value t24607 = t_18059; ({ const Value t24608[] = {add(get(S44_18057, NM(7), SITE(15693)), Value(1.2)), get(S44_18057, NM(493), SITE(15694))}; invoke(t24607, NM(1131), SITE(15695), t24608, uint32_t(2)); }); })}; invoke(t24603, NM(292), SITE(15696), t24604, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t24609 = t_18059; ({ const Value t24610[] = {add(get(S44_18057, NM(7), SITE(15697)), Value(0.5)), get(S44_18057, NM(493), SITE(15698)), made(SHAPE(282), {Value(true)})}; invoke(t24609, NM(1131), SITE(15699), t24610, uint32_t(3)); }); })});
(void)({ const Value t24611 = S44_18057; ({ const Value t24612[] = {TX(1440), Value((-10.0)), w_18058}; invoke(t24611, NM(1117), SITE(15700), t24612, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t24613 = S44_18057; ({ const Value t24614[] = {({ const Value t24615 = t_18059; ({ const Value t24616[] = {TX(1383), Value(1.6), made(SHAPE(273), {Value((-1.0))})}; invoke(t24615, NM(1135), SITE(15701), t24616, uint32_t(3)); }); }), ({ const Value t24617 = w_18058; ({ const Value t24618[] = {TX(1383), Value(1.6), made(SHAPE(273), {Value(1.0)})}; invoke(t24617, NM(1135), SITE(15702), t24618, uint32_t(3)); }); })}; invoke(t24613, NM(292), SITE(15703), t24614, uint32_t(2)); }); })});
if (truthy(({ const Value t24619 = S44_18057; ({ const Value t24620[] = {Value(0.55)}; invoke(t24619, NM(124), SITE(15704), t24620, uint32_t(1)); }); }))) {
{
(void)({ const Value t24621 = S44_18057; ({ const Value t24622[] = {TX(1438), Value((-12.0)), w_18058}; invoke(t24621, NM(1117), SITE(15705), t24622, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t24623 = S44_18057; ({ const Value t24624[] = {({ const Value t24625 = w_18058; ({ const Value t24626[] = {TX(1601), Value(1.0), made(SHAPE(273), {Value(1.0)})}; invoke(t24625, NM(1135), SITE(15706), t24626, uint32_t(3)); }); }), ({ const Value t24627 = t_18059; ({ const Value t24628[] = {TX(1382), Value(1.0)}; invoke(t24627, NM(1135), SITE(15707), t24628, uint32_t(2)); }); })}; invoke(t24623, NM(292), SITE(15708), t24624, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t24629 = S44_18057; ({ const Value t24630[] = {({ const Value t24631 = w_18058; ({ const Value t24632[] = {TX(1601), Value(1.2), made(SHAPE(273), {Value(1.0)})}; invoke(t24631, NM(1135), SITE(15709), t24632, uint32_t(3)); }); }), ({ const Value t24633 = t_18059; ({ const Value t24634[] = {TX(1459), Value(1.6)}; invoke(t24633, NM(1135), SITE(15710), t24634, uint32_t(2)); }); })}; invoke(t24629, NM(292), SITE(15711), t24630, uint32_t(2)); }); })});
(void)({ const Value t24635 = S44_18057; ({ const Value t24636[] = {({ const Value t24637 = t_18059; ({ const Value t24638[] = {Value(1.0), made(SHAPE(282), {Value(true)})}; invoke(t24637, NM(143), SITE(15712), t24638, uint32_t(2)); }); })}; invoke(t24635, NM(453), SITE(15713), t24636, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t24639 = w_18058; ({ const Value t24640[] = {TX(1133), Value(2.0)}; invoke(t24639, NM(1135), SITE(15714), t24640, uint32_t(2)); }); })});
(void)({ const Value t24641 = S44_18057; ({ const Value t24642[] = {TX(1419), Value((-14.0)), w_18058}; invoke(t24641, NM(1117), SITE(15715), t24642, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t24643 = w_18058; ({ const Value t24644[] = {TX(1209), Value(3.0)}; invoke(t24643, NM(1135), SITE(15716), t24644, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t24645 = w_18058; ({ const Value t24646[] = {Value(1.0)}; invoke(t24645, NM(143), SITE(15717), t24646, uint32_t(1)); }); })});
}
} else {
{
(void)({ const double t24647 = 0.0; set(w_18058, NM(508), Value(t24647), SITE(15718)); t24647; });
(void)({ const double t24648 = 1.0; set(t_18059, NM(508), Value(t24648), SITE(15719)); t24648; });
Value h4_18060 = ({ const Value t24649 = S44_18057; ({ const Value t24650[] = {({ const Value t24651 = S44_18057; ({ const Value t24652[] = {TX(1398), TX(1119), TX(1206), TX(1165)}; invoke(t24651, NM(1132), SITE(15720), t24652, uint32_t(4)); }); }), TX(9), get(S44_18057, NM(493), SITE(15721))}; invoke(t24649, NM(1133), SITE(15722), t24650, uint32_t(3)); }); }); Value d_18061 = ({ const Value t24658 = ({ const Value t24653 = S44_18057; ({ const Value t24654[] = {Value(0.5)}; invoke(t24653, NM(124), SITE(15723), t24654, uint32_t(1)); }); }); !truthy(t24658) ? t24658 : ({ const Value t24655 = S44_18057; ({ const Value t24656[] = {({ const Value t24657[] = {S44_18057}; call(G.breed_2166, undefined, t24657, uint32_t(1)); }), h4_18060}; invoke(t24655, NM(1134), SITE(15724), t24656, uint32_t(2)); }); }); });
(void)(co_await Each{({ const Value t24659 = S44_18057; ({ const Value t24660[] = {({ const Value t24661 = t_18059; ({ const Value t24662[] = {Value((num(element(get(S44_18057, NM(603), SITE(15725)), 1.0)) - 1.0)), get(S44_18057, NM(493), SITE(15726)), made(SHAPE(282), {Value(true)})}; invoke(t24661, NM(1131), SITE(15727), t24662, uint32_t(3)); }); }), ({ const Value t24663 = h4_18060; ({ const Value t24664[] = {Value((num(element(get(S44_18057, NM(603), SITE(15728)), 1.0)) - 2.4)), get(S44_18057, NM(493), SITE(15729))}; invoke(t24663, NM(1131), SITE(15730), t24664, uint32_t(2)); }); })}; invoke(t24659, NM(292), SITE(15731), t24660, uint32_t(2)); }); })});
if (truthy(d_18061)) {
{
(void)({ const bool t24666 = ({ const bool t24665 = true; set(d_18061, NM(735), Value(t24665), SITE(15732)); t24665; }); set(d_18061, NM(1136), Value(t24666), SITE(15733)); t24666; });
(void)({ const Value t24667[] = {S44_18057, d_18061, Value((-8.0))}; call(G.bark_2167, undefined, t24667, uint32_t(3)); });
}
}
(void)({ const Value t24668 = S44_18057; ({ const Value t24669[] = {TX(1506), Value((-8.0)), h4_18060}; invoke(t24668, NM(1117), SITE(15734), t24669, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t24670 = S44_18057; ({ const Value t24671[] = {({ const Value t24672 = t_18059; ({ const Value t24673[] = {TX(1459), Value(2.0)}; invoke(t24672, NM(1135), SITE(15735), t24673, uint32_t(2)); }); }), ({ const Value t24674 = h4_18060; ({ const Value t24675[] = {TX(1209), Value(2.0)}; invoke(t24674, NM(1135), SITE(15736), t24675, uint32_t(2)); }); })}; invoke(t24670, NM(292), SITE(15737), t24671, uint32_t(2)); }); })});
(void)({ const double t24676 = 0.0; set(t_18059, NM(508), Value(t24676), SITE(15738)); t24676; });
(void)({ const double t24677 = 1.0; set(h4_18060, NM(508), Value(t24677), SITE(15739)); t24677; });
(void)({ const Value t24678 = S44_18057; ({ const Value t24679[] = {({ const Value t24680 = t_18059; ({ const Value t24681[] = {Value(1.0), made(SHAPE(282), {Value(true)})}; invoke(t24680, NM(143), SITE(15740), t24681, uint32_t(2)); }); })}; invoke(t24678, NM(453), SITE(15741), t24679, uint32_t(1)); }); });
if (truthy(d_18061)) {
(void)({ const bool t24683 = ({ const bool t24682 = false; set(d_18061, NM(735), Value(t24682), SITE(15742)); t24682; }); set(d_18061, NM(1136), Value(t24683), SITE(15743)); t24683; });
}
(void)(co_await Each{({ const Value t24684 = h4_18060; ({ const Value t24685[] = {add(get(S44_18057, NM(7), SITE(15744)), Value(0.8)), get(S44_18057, NM(493), SITE(15745))}; invoke(t24684, NM(1131), SITE(15746), t24685, uint32_t(2)); }); })});
(void)({ const double t24686 = 0.0; set(h4_18060, NM(508), Value(t24686), SITE(15747)); t24686; });
(void)({ const double t24687 = 1.0; set(w_18058, NM(508), Value(t24687), SITE(15748)); t24687; });
(void)(co_await Each{({ const Value t24688 = S44_18057; ({ const Value t24689[] = {({ const Value t24690 = w_18058; ({ const Value t24691[] = {TX(1569), Value(3.0), made(SHAPE(273), {Value(1.0)})}; invoke(t24690, NM(1135), SITE(15749), t24691, uint32_t(3)); }); }), ({ const Value t24692 = h4_18060; ({ const Value t24693[] = {TX(1569), Value(3.0), made(SHAPE(273), {Value((-1.0))})}; invoke(t24692, NM(1135), SITE(15750), t24693, uint32_t(3)); }); })}; invoke(t24688, NM(292), SITE(15751), t24689, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t24694 = S44_18057; ({ const Value t24695[] = {({ const Value t24696 = w_18058; ({ const Value t24697[] = {Value((-1.0))}; invoke(t24696, NM(143), SITE(15752), t24697, uint32_t(1)); }); }), ({ const Value t24698 = h4_18060; ({ const Value t24699[] = {Value(1.0)}; invoke(t24698, NM(143), SITE(15753), t24699, uint32_t(1)); }); })}; invoke(t24694, NM(292), SITE(15754), t24695, uint32_t(2)); }); })});
}
}
co_return undefined;
}
Value w1625(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1625(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66226
Value w1656(const Call& c) { (void)c;   const Value S44_18109 = c.fn->held_()[0];   
return ({ const Value t25238 = get(get(S44_18109, NM(219), SITE(16152)), NM(1012), SITE(16153)); truthy(t25238) ? t25238 : Value(less(get(get(S44_18109, NM(219), SITE(16154)), NM(1157), SITE(16155)), Value(0.4), 1)); });
}
// resting 66539
Value f1690(Value P15_18197) { Globals& G = *now_; 
Value R6_18198 = made(SHAPE(336), {TX(55)}); Value HOT3_18199 = listed({TX(48), TX(47), TX(493), TX(509)}); Value EU_18200 = listed({TX(49), TX(56)});
(void)({ const Value t25695[] = {TX(1621), Value(0.0), ({ Obj* t25696 = object(3); copyInto(t25696, R6_18198); t25696->put(NM(1116), TX(1109)); t25696->put(NM(490), Value(5.0)); Value{t25696}; }), ({ const Value t25697[] = {made(SHAPE(337), {listed({TX(1119), TX(1342), TX(1399), TX(1168), TX(1165)}), listed({Value(3.0), Value(4.0)})})}; call(G.meal_2153, undefined, t25697, uint32_t(1)); })}; call(P15_18197, undefined, t25695, uint32_t(4)); });
(void)({ const Value t25698[] = {TX(1622), Value(0.0), ({ Obj* t25699 = object(3); copyInto(t25699, R6_18198); t25699->put(NM(1116), TX(1109)); t25699->put(NM(490), Value(3.0)); Value{t25699}; }), ({ const Value t25700[] = {made(SHAPE(338), {listed({TX(53), TX(1118), TX(1119), TX(1342)}), listed({Value(2.0)}), listed({Value(5.0), Value(7.0), Value(9.0)})})}; call(G.meal_2153, undefined, t25700, uint32_t(1)); })}; call(P15_18197, undefined, t25698, uint32_t(4)); });
(void)({ const Value t25701[] = {TX(1623), Value(0.0), ({ Obj* t25702 = object(3); copyInto(t25702, R6_18198); t25702->put(NM(1116), TX(1109)); t25702->put(NM(490), Value(0.0)); Value{t25702}; }), ({ const Value t25703[] = {made(SHAPE(339), {listed({TX(1135), TX(1126)}), listed({Value(1.0), Value(1.0), Value(2.0)}), TX(9)})}; call(G.meal_2153, undefined, t25703, uint32_t(1)); })}; call(P15_18197, undefined, t25701, uint32_t(4)); });
(void)({ const Value t25704[] = {TX(1624), Value(0.0), ({ Obj* t25705 = object(3); copyInto(t25705, R6_18198); t25705->put(NM(1116), TX(1109)); t25705->put(NM(490), Value(0.0)); Value{t25705}; }), ({ const Value t25706[] = {made(SHAPE(338), {listed({TX(1126), TX(1441)}), listed({Value(2.0), Value(3.0)}), listed({Value(3.0), Value(4.0)})})}; call(G.meal_2153, undefined, t25706, uint32_t(1)); })}; call(P15_18197, undefined, t25704, uint32_t(4)); });
(void)({ const Value t25707[] = {TX(1625), Value(0.0), ({ Obj* t25708 = object(3); copyInto(t25708, R6_18198); t25708->put(NM(1116), TX(1109)); t25708->put(NM(490), Value(12.0)); Value{t25708}; }), ({ const Value t25709[] = {made(SHAPE(340), {listed({TX(1398)}), listed({Value(2.0), Value(3.0), Value(4.0)}), listed({listed({TX(1463), TX(1140)}), listed({TX(1463), TX(1074)}), listed({TX(1619), TX(1123), TX(1620)})})})}; call(G.meal_2153, undefined, t25709, uint32_t(1)); })}; call(P15_18197, undefined, t25707, uint32_t(4)); });
(void)({ const Value t25710[] = {TX(1626), Value(0.0), ({ Obj* t25711 = object(3); copyInto(t25711, R6_18198); t25711->put(NM(1116), TX(1109)); t25711->put(NM(490), Value(10.0)); Value{t25711}; }), ({ const Value t25712[] = {made(SHAPE(340), {listed({TX(1165)}), listed({Value(2.0), Value(3.0), Value(4.0)}), listed({listed({TX(1619), TX(1123), TX(1620)}), listed({TX(1463), TX(1140)}), listed({TX(1320), TX(498)})})})}; call(G.meal_2153, undefined, t25712, uint32_t(1)); })}; call(P15_18197, undefined, t25710, uint32_t(4)); });
(void)({ const Value t25713[] = {TX(1627), Value(1.0), ({ Obj* t25714 = object(3); copyInto(t25714, R6_18198); t25714->put(NM(1116), TX(1109)); t25714->put(NM(490), Value(10.0)); Value{t25714}; }), ({ const Value t25715[] = {made(SHAPE(341), {listed({TX(53), TX(1118), TX(1119)}), listed({Value(4.0)}), listed({Value(7.0), Value(9.0)}), listed({listed({TX(1464), TX(1139)}), listed({TX(1320), TX(1139)}), listed({TX(1320), ({ 0.0; undefined; })})}), Value(function(w1691, "each", 2, {}, 0))})}; call(G.meal_2153, undefined, t25715, uint32_t(1)); })}; call(P15_18197, undefined, t25713, uint32_t(4)); });
(void)({ const Value t25716[] = {TX(1628), Value(0.0), ({ Obj* t25717 = object(3); copyInto(t25717, R6_18198); t25717->put(NM(1116), TX(1109)); t25717->put(NM(490), Value(4.0)); Value{t25717}; }), ({ const Value t25718[] = {made(SHAPE(342), {listed({Value(1.0), Value(2.0)}), Value(function(w1692, "each", 3, {}, 0))})}; call(G.meal_2153, undefined, t25718, uint32_t(1)); })}; call(P15_18197, undefined, t25716, uint32_t(4)); });
(void)({ const Value t25719[] = {TX(1629), Value(0.0), ({ Obj* t25720 = object(4); copyInto(t25720, R6_18198); t25720->put(NM(1116), TX(272)); t25720->put(NM(1119), Value(1.0)); t25720->put(NM(754), Value(true)); Value{t25720}; }), Value(function(w1696, "", 1, {}, 0))}; call(P15_18197, undefined, t25719, uint32_t(4)); });
(void)({ const Value t25721[] = {TX(1630), Value(0.0), ({ Obj* t25722 = object(5); copyInto(t25722, R6_18198); t25722->put(NM(1116), TX(1145)); t25722->put(NM(1119), Value(1.0)); t25722->put(NM(754), Value(true)); t25722->put(NM(1121), Value(function(w1697, "when", 2, {}, 2))); Value{t25722}; }), Value(function(w1698, "", 1, {}, 0))}; call(P15_18197, undefined, t25721, uint32_t(4)); });
(void)({ const Value t25723[] = {TX(1631), Value(0.0), ({ Obj* t25724 = object(4); copyInto(t25724, R6_18198); t25724->put(NM(1116), TX(1145)); t25724->put(NM(4), Value(3.0)); t25724->put(NM(490), Value(9.0)); Value{t25724}; }), Value(function(w1699, "", 1, {}, 0))}; call(P15_18197, undefined, t25723, uint32_t(4)); });
(void)({ const Value t25725[] = {TX(1632), Value(0.0), ({ Obj* t25726 = object(4); copyInto(t25726, R6_18198); t25726->put(NM(1175), get(G.WC_2119, NM(129), SITE(16479))); t25726->put(NM(1116), TX(501)); t25726->put(NM(1119), Value(1.0)); Value{t25726}; }), Value(function(w1701, "", 1, {}, 0))}; call(P15_18197, undefined, t25725, uint32_t(4)); });
(void)({ const Value t25727[] = {TX(1633), Value(0.0), ({ Obj* t25728 = object(5); copyInto(t25728, R6_18198); t25728->put(NM(1175), Value((num(get(G.WC_2119, NM(1078), SITE(16480))) - 2.0))); t25728->put(NM(1116), TX(501)); t25728->put(NM(1119), Value(1.0)); t25728->put(NM(754), Value(true)); Value{t25728}; }), Value(function(w1702, "", 1, {}, 0))}; call(P15_18197, undefined, t25727, uint32_t(4)); });
(void)({ const Value t25729[] = {TX(1634), Value(0.0), ({ Obj* t25730 = object(5); copyInto(t25730, R6_18198); t25730->put(NM(1175), get(G.WC_2119, NM(1078), SITE(16481))); t25730->put(NM(1116), TX(501)); t25730->put(NM(1119), Value(1.0)); t25730->put(NM(754), Value(true)); Value{t25730}; }), Value(function(w1707, "", 1, {}, 0))}; call(P15_18197, undefined, t25729, uint32_t(4)); });
(void)({ const Value t25731[] = {TX(1635), Value(2.0), ({ Obj* t25732 = object(5); copyInto(t25732, R6_18198); t25732->put(NM(1175), get(G.WC_2119, NM(1078), SITE(16482))); t25732->put(NM(1116), TX(501)); t25732->put(NM(1119), Value(1.0)); t25732->put(NM(754), Value(true)); Value{t25732}; }), Value(function(w1708, "", 1, {}, 0))}; call(P15_18197, undefined, t25731, uint32_t(4)); });
(void)({ const Value t25733[] = {TX(1636), Value(0.0), ({ Obj* t25734 = object(5); copyInto(t25734, R6_18198); t25734->put(NM(1175), Value(G.BOARD2_2122)); t25734->put(NM(1116), TX(501)); t25734->put(NM(1119), Value(1.0)); t25734->put(NM(754), Value(true)); Value{t25734}; }), Value(function(w1709, "", 1, {}, 0))}; call(P15_18197, undefined, t25733, uint32_t(4)); });
(void)({ const Value t25735[] = {TX(1637), Value(0.0), ({ Obj* t25736 = object(5); copyInto(t25736, R6_18198); t25736->put(NM(1175), Value(G.SCOPE_2123)); t25736->put(NM(1116), TX(272)); t25736->put(NM(1119), Value(1.0)); t25736->put(NM(1160), listed({TX(191)})); Value{t25736}; }), Value(function(w1715, "", 1, {}, 0))}; call(P15_18197, undefined, t25735, uint32_t(4)); });
(void)({ const Value t25737[] = {TX(1638), Value(0.0), ({ Obj* t25738 = object(3); copyInto(t25738, R6_18198); t25738->put(NM(1116), TX(272)); t25738->put(NM(4), Value(3.0)); Value{t25738}; }), Value(function(w1716, "", 1, {}, 0))}; call(P15_18197, undefined, t25737, uint32_t(4)); });
(void)({ const Value t25739[] = {TX(1639), Value(0.0), ({ Obj* t25740 = object(4); copyInto(t25740, R6_18198); t25740->put(NM(1116), listed({TX(272), TX(1116)})); t25740->put(NM(4), Value(3.4)); t25740->put(NM(490), Value(15.0)); Value{t25740}; }), Value(function(w1718, "", 1, {}, 0))}; call(P15_18197, undefined, t25739, uint32_t(4)); });
(void)({ const Value t25741[] = {TX(1640), Value(0.0), ({ Obj* t25742 = object(4); copyInto(t25742, R6_18198); t25742->put(NM(1116), TX(272)); t25742->put(NM(4), Value(4.4)); t25742->put(NM(490), Value(7.0)); Value{t25742}; }), Value(function(w1719, "", 1, {}, 0))}; call(P15_18197, undefined, t25741, uint32_t(4)); });
(void)({ const Value t25743[] = {TX(1641), Value(0.0), ({ Obj* t25744 = object(4); copyInto(t25744, R6_18198); t25744->put(NM(1116), TX(272)); t25744->put(NM(4), Value(7.0)); t25744->put(NM(490), Value(8.0)); Value{t25744}; }), Value(function(w1725, "", 1, {}, 0))}; call(P15_18197, undefined, t25743, uint32_t(4)); });
(void)({ const Value t25745[] = {TX(1642), Value(0.0), ({ Obj* t25746 = object(4); copyInto(t25746, R6_18198); t25746->put(NM(1116), TX(272)); t25746->put(NM(4), Value(8.0)); t25746->put(NM(490), Value(12.0)); Value{t25746}; }), Value(function(w1728, "", 1, {}, 0))}; call(P15_18197, undefined, t25745, uint32_t(4)); });
(void)({ const Value t25747[] = {TX(1643), Value(0.0), ({ Obj* t25748 = object(3); copyInto(t25748, R6_18198); t25748->put(NM(1116), TX(272)); t25748->put(NM(4), Value(7.0)); Value{t25748}; }), Value(function(w1729, "", 1, {}, 0))}; call(P15_18197, undefined, t25747, uint32_t(4)); });
(void)({ const Value t25749[] = {TX(1644), Value(0.0), ({ Obj* t25750 = object(4); copyInto(t25750, R6_18198); t25750->put(NM(1116), TX(501)); t25750->put(NM(4), Value(3.0)); t25750->put(NM(490), Value(4.0)); Value{t25750}; }), Value(function(w1730, "", 1, {}, 0))}; call(P15_18197, undefined, t25749, uint32_t(4)); });
(void)({ const Value t25751[] = {TX(1645), Value(0.0), ({ Obj* t25752 = object(4); copyInto(t25752, R6_18198); t25752->put(NM(1116), TX(1116)); t25752->put(NM(4), Value(4.0)); t25752->put(NM(490), Value(9.0)); Value{t25752}; }), Value(function(w1732, "", 1, {}, 0))}; call(P15_18197, undefined, t25751, uint32_t(4)); });
(void)({ const Value t25753[] = {TX(1646), Value(1.0), ({ Obj* t25754 = object(4); copyInto(t25754, R6_18198); t25754->put(NM(1116), listed({TX(1116), TX(272)})); t25754->put(NM(4), Value(4.0)); t25754->put(NM(490), Value(7.0)); Value{t25754}; }), Value(function(w1742, "", 1, {}, 0))}; call(P15_18197, undefined, t25753, uint32_t(4)); });
(void)({ const Value t25755[] = {TX(1647), Value(1.0), ({ Obj* t25756 = object(4); t25756->put(NM(1120), TX(1192)); copyInto(t25756, R6_18198); t25756->put(NM(1116), TX(1109)); t25756->put(NM(490), Value(12.0)); Value{t25756}; }), Value(function(w1743, "", 1, {}, 0))}; call(P15_18197, undefined, t25755, uint32_t(4)); });
(void)({ const Value t25757[] = {TX(1648), Value(1.0), ({ Obj* t25758 = object(5); copyInto(t25758, R6_18198); t25758->put(NM(1116), TX(272)); t25758->put(NM(4), Value(3.0)); t25758->put(NM(490), Value(12.0)); t25758->put(NM(65), Value(false)); Value{t25758}; }), Value(function(w1744, "", 1, {}, 0))}; call(P15_18197, undefined, t25757, uint32_t(4)); });
(void)({ const Value t25759[] = {TX(1649), Value(1.0), ({ Obj* t25760 = object(4); copyInto(t25760, R6_18198); t25760->put(NM(1116), TX(272)); t25760->put(NM(4), Value(2.6)); t25760->put(NM(65), Value(false)); Value{t25760}; }), Value(function(w1746, "", 1, {}, 0))}; call(P15_18197, undefined, t25759, uint32_t(4)); });
(void)({ const Value t25761[] = {TX(1650), Value(2.0), ({ Obj* t25762 = object(5); copyInto(t25762, R6_18198); t25762->put(NM(1116), TX(272)); t25762->put(NM(4), Value(3.0)); t25762->put(NM(490), Value(23.0)); t25762->put(NM(1115), HOT3_18199); Value{t25762}; }), Value(function(w1747, "", 1, {}, 0))}; call(P15_18197, undefined, t25761, uint32_t(4)); });
(void)({ const Value t25763[] = {TX(1651), Value(2.0), ({ Obj* t25764 = object(5); copyInto(t25764, R6_18198); t25764->put(NM(1116), listed({TX(501), TX(1116)})); t25764->put(NM(4), Value(3.0)); t25764->put(NM(490), Value(13.0)); t25764->put(NM(65), Value(false)); Value{t25764}; }), Value(function(w1748, "", 1, {}, 0))}; call(P15_18197, undefined, t25763, uint32_t(4)); });
(void)({ const Value t25765[] = {TX(1652), Value(2.0), ({ Obj* t25766 = object(3); copyInto(t25766, R6_18198); t25766->put(NM(1116), TX(1109)); t25766->put(NM(490), Value(3.0)); Value{t25766}; }), Value(function(w1749, "", 1, {}, 0))}; call(P15_18197, undefined, t25765, uint32_t(4)); });
(void)({ const Value t25767[] = {TX(1653), Value(2.0), ({ Obj* t25768 = object(6); t25768->put(NM(1120), TX(1192)); copyInto(t25768, R6_18198); t25768->put(NM(1115), listed({TX(49), TX(56), TX(48), TX(47)})); t25768->put(NM(1116), TX(272)); t25768->put(NM(4), Value(6.0)); t25768->put(NM(490), Value(6.0)); Value{t25768}; }), Value(function(w1750, "", 1, {}, 0))}; call(P15_18197, undefined, t25767, uint32_t(4)); });
(void)({ const Value t25769[] = {TX(1654), Value(2.0), ({ Obj* t25770 = object(5); copyInto(t25770, R6_18198); t25770->put(NM(1116), TX(1109)); t25770->put(NM(490), Value(2.0)); t25770->put(NM(65), Value(false)); t25770->put(NM(1115), ({ Arr* t25771 = array(3); spread(t25771, EU_18200); t25771->push(TX(493)); t25771->push(TX(48)); Value{t25771}; })); Value{t25770}; }), Value(function(w1757, "", 1, {}, 0))}; call(P15_18197, undefined, t25769, uint32_t(4)); });
(void)({ const Value t25772[] = {TX(1655), Value(2.0), ({ Obj* t25773 = object(5); copyInto(t25773, R6_18198); t25773->put(NM(1116), TX(272)); t25773->put(NM(4), Value(6.0)); t25773->put(NM(1115), ({ Arr* t25774 = array(2); spread(t25774, EU_18200); t25774->push(TX(493)); Value{t25774}; })); t25773->put(NM(65), Value(false)); Value{t25773}; }), Value(function(w1760, "", 1, {}, 0))}; call(P15_18197, undefined, t25772, uint32_t(4)); });
(void)({ const Value t25775[] = {TX(1656), Value(0.0), ({ Obj* t25776 = object(3); copyInto(t25776, R6_18198); t25776->put(NM(1116), TX(1116)); t25776->put(NM(4), Value(2.6)); Value{t25776}; }), Value(function(w1765, "", 1, {}, 0))}; call(P15_18197, undefined, t25775, uint32_t(4)); });
return undefined;
}
// function 66867
static Sleeper g1738(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; Box* on14_18317 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value l_18315 = c.fn->held_()[1]; const Value b_18316 = c.fn->held_()[2];  
while (truthy(on14_18317->v)) {
{
(void)({ const Value t26490 = l_18315; ({ const Value t26491[] = {Value(function(w1739, "", 2, {b_18316}, 2))}; invoke(t26490, NM(21), SITE(16938), t26491, uint32_t(1)); }); });
(void)(co_await Rest{undefined});
}
}
co_return undefined;
}
Value w1738(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1738(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// R6 67181
Value f1770(Value id_18436, double r4_18437, Value o_18438, Value f3_18439, Value P15_18428) { 
return f1769(id_18436, r4_18437, ({ Obj* t27119 = object(2); t27119->put(NM(81), TX(55)); copyInto(t27119, o_18438); Value{t27119}; }), f3_18439, P15_18428);
}
// wc2 67181
Value f1771(Value S44_18440) { Globals& G = *now_; 
return made(SHAPE(288), {get(G.WC_2119, NM(1078), SITE(17353)), Value(24.2)});
}
// function 67257
static Sleeper g1776(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18460 = c[0]; 
Value T6_18461 = ({ const Value t27288 = get(S44_18460, NM(1088), SITE(17474)); ({ const Value t27289[] = {S44_18460, get(S44_18460, NM(7), SITE(17475))}; invoke(t27288, NM(1169), SITE(17476), t27289, uint32_t(2)); }); });
if (!truthy(T6_18461)) {
co_return undefined;
}
Value a2_18462 = ({ const Value t27290 = S44_18460; ({ const Value t27291[] = {({ const Value t27292 = S44_18460; ({ const Value t27293[] = {TX(1135), TX(1342), TX(1119), TX(1165), TX(53)}; invoke(t27292, NM(1132), SITE(17477), t27293, uint32_t(5)); }); }), ({ const Value t27294 = S44_18460; ({ const Value t27295[] = {TX(13), TX(9)}; invoke(t27294, NM(1132), SITE(17478), t27295, uint32_t(2)); }); })}; invoke(t27290, NM(1133), SITE(17479), t27291, uint32_t(2)); }); }); const Value t27297 = listOf(({ const Value t27296[] = {T6_18461}; call(G.seats2_2151, undefined, t27296, uint32_t(1)); })); Value q2_18463 = element(t27297, 0.0);
(void)({ const Value t27298 = ({ 0.0; undefined; }); set(a2_18462, NM(84), t27298, SITE(17480)); t27298; });
(void)(co_await Each{({ const Value t27299 = a2_18462; ({ const Value t27300[] = {element(q2_18463, 0.0), element(q2_18463, 1.0), G.slow2_2157}; invoke(t27299, NM(1131), SITE(17481), t27300, uint32_t(3)); }); })});
(void)({ const Value t27301 = element(q2_18463, 2.0); set(a2_18462, NM(370), t27301, SITE(17482)); t27301; });
Value k_18464 = ({ const Value t27302 = S44_18460; ({ const Value t27303[] = {TX(1721), Value((num(get(T6_18461, NM(7), SITE(17483))) - 0.2)), Value((G.TZ_2118 - 0.06)), made(SHAPE(295), {Value(0.77), ({ const Value t27304 = S44_18460; ({ const Value t27305[] = {TX(1722), TX(1723), TX(1695)}; invoke(t27304, NM(1132), SITE(17484), t27305, uint32_t(3)); }); })})}; invoke(t27302, NM(411), SITE(17485), t27303, uint32_t(4)); }); });
(void)({ const Value t27307 = ({ const Value t27306 = TX(1320); set(a2_18462, NM(361), t27306, SITE(17486)); t27306; }); set(a2_18462, NM(723), t27307, SITE(17487)); t27307; });
{ double i_18465 = 0.0;
for (; ({ double t27311 = i_18465; less(Value(t27311), ({ const Value t27309 = S44_18460; ({ const Value t27310[] = {Value(4.0), Value(6.0), Value(8.0)}; invoke(t27309, NM(1132), SITE(17488), t27310, uint32_t(3)); }); }), 0); }); (i_18465 = (i_18465 + 1.0))) {
{
Value p_18466 = ({ const Value t27312 = S44_18460; ({ const Value t27313[] = {TX(1619), TX(1463), TX(1320), TX(1464), ((i_18465 > 3.0) ? TX(1465) : TX(1320))}; invoke(t27312, NM(1132), SITE(17489), t27313, uint32_t(5)); }); });
(void)({ const bool t27314 = equal(p_18466, TX(1463)); set(k_18464, NM(1162), Value(t27314), SITE(17490)); t27314; });
(void)(co_await Each{({ const Value t27315 = a2_18462; ({ const Value t27316[] = {p_18466, (equal(p_18466, TX(1465)) ? ({ const Value t27317 = S44_18460; ({ const Value t27318[] = {Value(10.0), Value(20.0)}; invoke(t27317, NM(126), SITE(17491), t27318, uint32_t(2)); }); }) : ({ const Value t27319 = S44_18460; ({ const Value t27320[] = {Value(4.0), Value(9.0)}; invoke(t27319, NM(126), SITE(17492), t27320, uint32_t(2)); }); })), made(SHAPE(185), {(equal(p_18466, TX(1619)) ? TX(1123) : (equal(p_18466, TX(1463)) ? TX(1140) : (equal(p_18466, TX(1464)) ? TX(498) : ({ 0.0; undefined; })))), get(k_18464, NM(512), SITE(17493))})}; invoke(t27315, NM(1135), SITE(17494), t27316, uint32_t(3)); }); })});
(void)({ const bool t27321 = false; set(k_18464, NM(1162), Value(t27321), SITE(17495)); t27321; });
}
} }
(void)({ const double t27322 = 0.0; set(a2_18462, NM(723), Value(t27322), SITE(17496)); t27322; });
(void)({ const bool t27323 = true; set(k_18464, NM(1139), Value(t27323), SITE(17497)); t27323; });
(void)(co_await Each{({ const Value t27324 = a2_18462; ({ const Value t27325[] = {TX(1178), Value(3.0)}; invoke(t27324, NM(1135), SITE(17498), t27325, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t27326 = a2_18462; ({ const Value t27327[] = {Value(0.0), G.slow2_2157}; invoke(t27326, NM(143), SITE(17499), t27327, uint32_t(2)); }); })});
co_return undefined;
}
Value w1776(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1776(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 69046
Value w1849(const Call& c) { (void)c;   const Value S44_18713 = c.fn->held_()[0];  Value a2_18720 = c[0]; Value i_18721 = c[1]; 
return listed({a2_18720, ({ Value t28927 = ({ Value t28926 = add(get(S44_18713, NM(7), SITE(18517)), Value(0.4)); add(t28926, ({ const Value t28924 = S44_18713; ({ const Value t28925[] = {Value(0.0), Value(2.4)}; invoke(t28924, NM(126), SITE(18518), t28925, uint32_t(2)); }); })); }); add(t28927, Value((num(i_18721) * 0.1))); })});
}
// side8 69464
Value f1917(Value q2_18898) { Globals& G = *now_; 
return (less(q2_18898, Value((num(({ Value t29744 = get(G.H_2192, NM(60), SITE(19071)); add(t29744, get(G.H_2192, NM(129), SITE(19072))); })) / 2.0)), 0) ? get(G.H_2192, NM(60), SITE(19069)) : get(G.H_2192, NM(129), SITE(19070)));
}
// engine 78010
Value f2051(Value p_20471, Value place9_20472, Value s2_20473) { Globals& G = *now_; if (missing(s2_20473)) s2_20473 = Value(object()); 
Value i_20474 = ({ const Value t32812[] = {place9_20472}; call(G.engineOf_128, undefined, t32812, uint32_t(1)); });
const Value t32814 = listOf(({ const Value t32813 = element(G.ENGINES_2433, i_20474); truthy(t32813) ? t32813 : listed({Value(4.0), TX(1825)}); })); Value n3_20475 = element(t32814, 0.0); Value kind3_20476 = element(t32814, 1.0); Value across4_20477 = element(t32814, 2.0); Value blower2_20478 = element(t32814, 3.0); const Value t32816 = listOf(({ const Value t32815[] = {i_20474}; call(G.engineSize_2437, undefined, t32815, uint32_t(1)); })); Value W9_20479 = element(t32816, 0.0); Value H7_20480 = element(t32816, 1.0); Value bank7_20481 = ((equal(kind3_20476, TX(1826)) || equal(kind3_20476, TX(1827))) ? Value((num(n3_20475) / 2.0)) : n3_20475); Value C7_20482 = (truthy(get(s2_20473, NM(1393), SITE(21214))) ? TX(1828) : ({ Value t32817 = listed({TX(1829), TX(1830), TX(1831)}); element(t32817, Jmod(num(i_20474), 3.0)); })); Value cover3_20483 = ({ const Value t32819 = get(s2_20473, NM(1063), SITE(21215)); truthy(t32819) ? t32819 : ({ Value t32818 = listed({TX(1832), TX(1833), TX(1834), TX(1835), TX(1833)}); element(t32818, Jmod(num(i_20474), 5.0)); }); }); double a2_20484 = ((-num(W9_20479)) / 2.0); double b_20485 = (num(W9_20479) / 2.0); Value G23_20486 = ({ const Value t32820 = p_20471; ({ const Value t32821[] = {Value(0.0), Value(0.0), Value(0.0), H7_20480, listed({Value(0.0), TX(689)}), listed({Value(0.5), C7_20482}), listed({Value(1.0), TX(1836)})}; invoke(t32820, NM(127), SITE(21216), t32821, uint32_t(7)); }); });
if (!equal(get(s2_20473, NM(239), SITE(21217)), Value(0.0))) {
(void)({ const Value t32822 = p_20471; ({ const Value t32823[] = {Value(0.0), Value((num(W9_20479) * 0.62)), Value(0.5)}; invoke(t32822, NM(239), SITE(21218), t32823, uint32_t(3)); }); });
}
if (equal(kind3_20476, TX(17))) {
{
(void)({ const Value t32824 = p_20471; ({ const Value t32825[] = {Value(0.0), Value((num(H7_20480) / 2.0)), Value(0.2), G23_20486}; invoke(t32824, NM(171), SITE(21219), t32825, uint32_t(4)); }); });
{ double q2_20487 = 0.0;
for (; (q2_20487 < 9.0); (q2_20487 = (q2_20487 + 1.0))) {
(void)({ const Value t32827 = p_20471; ({ const Value t32828[] = {Value(0.0), Value((num(H7_20480) / 2.0)), Value(function(w2052, "", 1, {C7_20482}, 2)), Value((({ double t32829 = q2_20487; (t32829 * G.TAU29_2409); }) / 9.0))}; invoke(t32827, NM(664), SITE(21220), t32828, uint32_t(4)); }); });
} }
return undefined;
}
}
if (truthy(({ const Value t32830 = across4_20477; !truthy(t32830) ? t32830 : Value(equal(kind3_20476, TX(1825))); }))) {
{
(void)({ const Value t32831 = p_20471; ({ const Value t32832[] = {listed({listed({Value((-0.17)), Value(0.0)}), listed({Value(0.17), Value(0.0)}), listed({Value(0.2), Value(0.1)}), listed({Value((-0.2)), Value(0.1)})}), TX(1833)}; invoke(t32831, NM(124), SITE(21221), t32832, uint32_t(2)); }); });
(void)({ const Value t32833 = p_20471; ({ const Value t32834[] = {listed({listed({Value((-0.2)), Value(0.1)}), listed({Value(0.2), Value(0.1)}), listed({Value(0.18), Value(0.4)}), listed({Value((-0.18)), Value(0.4)})}), G23_20486}; invoke(t32833, NM(124), SITE(21222), t32834, uint32_t(2)); }); });
(void)({ const Value t32835 = p_20471; ({ const Value t32836[] = {listed({listed({Value((-0.18)), Value(0.4)}), listed({Value(0.18), Value(0.4)}), listed({Value(0.16), Value(0.53)}), listed({Value((-0.16)), Value(0.53)})}), TX(1837)}; invoke(t32835, NM(124), SITE(21223), t32836, uint32_t(2)); }); });
(void)({ const Value t32837 = p_20471; ({ const Value t32838[] = {Value((-0.15)), Value(0.53), Value(0.3), Value(0.075), cover3_20483, Value(1.0), Value(0.025)}; invoke(t32837, NM(61), SITE(21224), t32838, uint32_t(7)); }); });
(void)({ const Value t32839 = p_20471; ({ const Value t32840[] = {Value((-0.02)), Value(0.605), Value(0.022), G.BLACK6_2423}; invoke(t32839, NM(171), SITE(21225), t32840, uint32_t(4)); }); });
(void)({ const Value t32841 = p_20471; ({ const Value t32842[] = {TX(1838), TX(1839)}; invoke(t32841, NM(550), SITE(21226), t32842, uint32_t(2)); }); });
for (Walk t32843(listed({listed({Value(0.0), Value(0.13), Value(0.07)}), listed({Value((-0.12)), Value(0.24), Value(0.035)}), listed({Value(0.13), Value(0.27), Value(0.045)}), listed({Value(0.0), Value(0.44), Value(0.05)})})); t32843.next();) { const Value t32844 = listOf(t32843.now()); Value u_20490 = element(t32844, 0.0); Value v_20491 = element(t32844, 1.0); Value r4_20492 = element(t32844, 2.0);
{
(void)({ const Value t32845 = p_20471; ({ const Value t32846[] = {u_20490, v_20491, r4_20492, TX(1840)}; invoke(t32845, NM(171), SITE(21227), t32846, uint32_t(4)); }); });
(void)({ const Value t32847 = p_20471; ({ const Value t32848[] = {u_20490, v_20491, Value((num(r4_20492) * 0.35)), G.BLACK6_2423, Value(0.0)}; invoke(t32847, NM(171), SITE(21228), t32848, uint32_t(5)); }); });
}
}
(void)({ const Value t32849 = get(p_20471, NM(7), SITE(21229)); invoke(t32849, NM(119), SITE(21230), nullptr, uint32_t(0)); });
(void)({ const Value t32850 = get(p_20471, NM(7), SITE(21231)); ({ const Value t32851[] = {Value((-0.07)), Value(0.12)}; invoke(t32850, NM(326), SITE(21232), t32851, uint32_t(2)); }); });
(void)({ const Value t32852 = get(p_20471, NM(7), SITE(21233)); ({ const Value t32853[] = {Value((-0.155)), Value(0.25)}; invoke(t32852, NM(276), SITE(21234), t32853, uint32_t(2)); }); });
(void)({ const Value t32854 = get(p_20471, NM(7), SITE(21235)); ({ const Value t32855[] = {Value(0.05), Value(0.32)}; invoke(t32854, NM(276), SITE(21236), t32855, uint32_t(2)); }); });
(void)({ const Value t32856 = get(p_20471, NM(7), SITE(21237)); ({ const Value t32857[] = {Value(0.175), Value(0.29)}; invoke(t32856, NM(276), SITE(21238), t32857, uint32_t(2)); }); });
(void)({ const Value t32858 = get(p_20471, NM(7), SITE(21239)); ({ const Value t32859[] = {Value(0.07), Value(0.12)}; invoke(t32858, NM(276), SITE(21240), t32859, uint32_t(2)); }); });
(void)({ const Value t32860 = p_20471; ({ const Value t32861[] = {TX(1841), Value(0.012)}; invoke(t32860, NM(190), SITE(21241), t32861, uint32_t(2)); }); });
(void)({ const Value t32862 = p_20471; ({ const Value t32863[] = {TX(1842), (truthy(get(s2_20473, NM(1394), SITE(21242))) ? TX(1843) : G.RUST_2419)}; invoke(t32862, NM(550), SITE(21243), t32863, uint32_t(2)); }); });
(void)({ const Value t32864 = p_20471; ({ const Value t32865[] = {TX(1844), TX(1836)}; invoke(t32864, NM(550), SITE(21244), t32865, uint32_t(2)); }); });
return undefined;
}
}
(void)({ const Value t32866 = p_20471; ({ const Value t32867[] = {listed({listed({Value((a2_20484 + 0.1)), Value(0.0)}), listed({Value((b_20485 - 0.08)), Value(0.0)}), listed({Value((b_20485 - 0.03)), Value(0.1)}), listed({Value((a2_20484 + 0.03)), Value(0.1)})}), TX(1833)}; invoke(t32866, NM(124), SITE(21245), t32867, uint32_t(2)); }); });
if (equal(kind3_20476, TX(1845))) {
{
{ double q2_20493 = 0.0;
for (; less(Value(q2_20493), n3_20475, 0); (q2_20493 = (q2_20493 + 1.0))) {
{
double X_20494 = ((a2_20484 + 0.07) + (({ double t32869 = q2_20493; (t32869 * (num(W9_20479) - 0.14)); }) / num(n3_20475)));
(void)({ const Value t32870 = p_20471; ({ const Value t32871[] = {Value(X_20494), Value(0.1), Value((((num(W9_20479) - 0.14) / num(n3_20475)) - 0.012)), Value(0.32), G23_20486, Value(1.0), Value(0.04)}; invoke(t32870, NM(61), SITE(21246), t32871, uint32_t(7)); }); });
(void)({ const Value t32872 = p_20471; ({ const Value t32873[] = {Value((X_20494 + (((num(W9_20479) - 0.14) / num(n3_20475)) / 2.0))), Value(0.26), Value(0.035), TX(1846)}; invoke(t32872, NM(171), SITE(21247), t32873, uint32_t(4)); }); });
}
} }
(void)({ const Value t32874 = p_20471; ({ const Value t32875[] = {Value(a2_20484), Value(0.13), Value(0.07), Value(0.26), C7_20482}; invoke(t32874, NM(61), SITE(21248), t32875, uint32_t(5)); }); });
(void)({ const Value t32876 = p_20471; ({ const Value t32877[] = {Value((a2_20484 + 0.06)), Value(0.42), Value((num(W9_20479) - 0.16)), Value(0.04), TX(1836)}; invoke(t32876, NM(61), SITE(21249), t32877, uint32_t(5)); }); });
}
} else {
if (equal(kind3_20476, TX(1827))) {
{
(void)({ const Value t32878 = p_20471; ({ const Value t32879[] = {Value(a2_20484), Value(0.1), W9_20479, Value(0.13), G23_20486, Value(1.0), Value(0.02)}; invoke(t32878, NM(61), SITE(21250), t32879, uint32_t(7)); }); });
{ double q2_20495 = 0.0;
for (; less(Value(q2_20495), bank7_20481, 0); (q2_20495 = (q2_20495 + 1.0))) {
(void)({ const Value t32881 = p_20471; ({ const Value t32882[] = {Value(((a2_20484 + 0.03) + (({ double t32883 = q2_20495; (t32883 * (num(W9_20479) - 0.06)); }) / num(bank7_20481)))), Value(0.12), Value((((num(W9_20479) - 0.06) / num(bank7_20481)) - 0.02)), Value(0.09), cover3_20483, Value(1.0), Value(0.015)}; invoke(t32881, NM(61), SITE(21251), t32882, uint32_t(7)); }); });
} }
(void)({ const Value t32884 = p_20471; ({ const Value t32885[] = {Value((a2_20484 + 0.02)), Value(0.23), Value((num(W9_20479) - 0.06)), Value(0.06), TX(1840)}; invoke(t32884, NM(61), SITE(21252), t32885, uint32_t(5)); }); });
(void)({ const Value t32886 = p_20471; ({ const Value t32887[] = {glue({TX(89), Value((a2_20484 + 0.05)), TX(1847), Value((b_20485 - 0.07)), TX(1848)}), TX(1836)}; invoke(t32886, NM(550), SITE(21253), t32887, uint32_t(2)); }); });
if (((equal(n3_20475, Value(6.0)) || equal(i_20474, Value(22.0))) || equal(i_20474, Value(30.0)))) {
{
(void)({ const Value t32888 = p_20471; ({ const Value t32889[] = {Value((b_20485 - 0.06)), Value(0.32), Value(0.1), TX(1835)}; invoke(t32888, NM(171), SITE(21254), t32889, uint32_t(4)); }); });
{ double e_20496 = 0.0;
for (; (e_20496 < 7.0); (e_20496 = (e_20496 + 1.0))) {
(void)({ const Value t32891 = p_20471; ({ const Value t32892[] = {listed({listed({Value((b_20485 - 0.06)), Value(0.32)}), listed({Value(((b_20485 - 0.06) + (std::cos((({ double t32893 = e_20496; (t32893 * G.TAU29_2409); }) / 7.0)) * 0.09))), Value((0.32 + (std::sin((({ double t32894 = e_20496; (t32894 * G.TAU29_2409); }) / 7.0)) * 0.09)))})}), G.BLACK6_2423, Value(0.01)}; invoke(t32891, NM(117), SITE(21255), t32892, uint32_t(3)); }); });
} }
}
}
}
} else {
if (equal(kind3_20476, TX(1826))) {
{
(void)({ const Value t32895 = p_20471; ({ const Value t32896[] = {Value((a2_20484 + 0.02)), Value(0.1), Value((num(W9_20479) - 0.05)), Value(0.17), G23_20486}; invoke(t32895, NM(61), SITE(21256), t32896, uint32_t(5)); }); });
(void)({ const Value t32897 = p_20471; ({ const Value t32898[] = {listed({listed({Value((a2_20484 + 0.03)), Value(0.27)}), listed({Value((b_20485 - 0.05)), Value(0.27)}), listed({Value((b_20485 - 0.03)), Value(0.42)}), listed({Value((a2_20484 + 0.02)), Value(0.42)})}), C7_20482}; invoke(t32897, NM(124), SITE(21257), t32898, uint32_t(2)); }); });
{ double q2_20497 = 0.0;
for (; less(Value(q2_20497), bank7_20481, 0); (q2_20497 = (q2_20497 + 1.0))) {
{
double X_20498 = ((a2_20484 + 0.07) + (({ double t32900 = q2_20497; (t32900 * (num(W9_20479) - 0.15)); }) / num(bank7_20481)));
(void)({ const Value t32901 = p_20471; ({ const Value t32902[] = {glue({TX(89), Value(X_20498), TX(1849), Value((X_20498 + 0.02)), TX(1850), Value((X_20498 + 0.05)), TX(1851)}), Value(0.0), G.RUST_2419, Value(0.035)}; invoke(t32901, NM(550), SITE(21258), t32902, uint32_t(4)); }); });
}
} }
(void)({ const Value t32903 = p_20471; ({ const Value t32904[] = {Value((a2_20484 + 0.02)), Value(0.42), Value((num(W9_20479) - 0.07)), Value(0.065), cover3_20483, Value(1.0), Value(0.02)}; invoke(t32903, NM(61), SITE(21259), t32904, uint32_t(7)); }); });
(void)({ const Value t32905 = p_20471; ({ const Value t32906[] = {listed({listed({Value((a2_20484 + 0.06)), Value(0.465)}), listed({Value((b_20485 - 0.09)), Value(0.465)})}), TX(1852), Value(0.01)}; invoke(t32905, NM(117), SITE(21260), t32906, uint32_t(3)); }); });
if (less(n3_20475, Value(8.0), 1)) {
{
{ double q2_20499 = 0.0;
for (; less(Value(q2_20499), bank7_20481, 0); (q2_20499 = (q2_20499 + 1.0))) {
(void)({ const Value t32908 = p_20471; ({ const Value t32909[] = {glue({TX(89), Value(((a2_20484 + 0.06) + (({ double t32910 = q2_20499; (t32910 * (num(W9_20479) - 0.16)); }) / num(bank7_20481)))), TX(1853), Value(((a2_20484 + 0.06) + (({ double t32911 = q2_20499; (t32911 * (num(W9_20479) - 0.16)); }) / num(bank7_20481)))), TX(1854), Value(((a2_20484 + 0.1) + (({ double t32912 = q2_20499; (t32912 * (num(W9_20479) - 0.16)); }) / num(bank7_20481)))), TX(1855)}), Value(0.0), TX(1835), Value(0.035)}; invoke(t32908, NM(550), SITE(21261), t32909, uint32_t(4)); }); });
} }
}
} else {
{
(void)({ const Value t32913 = p_20471; ({ const Value t32914[] = {Value((a2_20484 + 0.1)), Value(0.485), Value((num(W9_20479) - 0.24)), Value(0.035), TX(1836)}; invoke(t32913, NM(61), SITE(21262), t32914, uint32_t(5)); }); });
(void)({ const Value t32915 = p_20471; ({ const Value t32916[] = {Value((a2_20484 + (num(W9_20479) * 0.47))), Value(0.545), Value(0.15), Value(0.03), (equal(i_20474, Value(0.0)) ? TX(1833) : TX(1835))}; invoke(t32915, NM(549), SITE(21263), t32916, uint32_t(5)); }); });
}
}
if (truthy(blower2_20478)) {
{
(void)({ const Value t32917 = p_20471; ({ const Value t32918[] = {Value((a2_20484 + 0.05)), Value(0.5), Value((num(W9_20479) - 0.18)), Value(0.17), TX(1835), Value(1.0), Value(0.02)}; invoke(t32917, NM(61), SITE(21264), t32918, uint32_t(7)); }); });
{ double e_20500 = 0.0;
for (; (e_20500 < 6.0); (e_20500 = (e_20500 + 1.0))) {
(void)({ const Value t32920 = p_20471; ({ const Value t32921[] = {listed({listed({Value(((a2_20484 + 0.08) + (e_20500 * 0.06))), Value(0.51)}), listed({Value(((a2_20484 + 0.08) + (e_20500 * 0.06))), Value(0.66)})}), TX(1830), Value(0.008)}; invoke(t32920, NM(117), SITE(21265), t32921, uint32_t(3)); }); });
} }
(void)({ const Value t32922 = p_20471; ({ const Value t32923[] = {Value((a2_20484 + 0.1)), Value(0.67), Value(0.2), Value(0.07), G.RED8_2424}; invoke(t32922, NM(61), SITE(21266), t32923, uint32_t(5)); }); });
}
}
}
} else {
{
(void)({ const Value t32924 = p_20471; ({ const Value t32925[] = {Value((a2_20484 + 0.02)), Value(0.1), Value((num(W9_20479) - 0.05)), Value(0.28), G23_20486}; invoke(t32924, NM(61), SITE(21267), t32925, uint32_t(5)); }); });
{ double q2_20501 = 0.0;
for (; (q2_20501 < Jmax(1.0, num(bank7_20481))); (q2_20501 = (q2_20501 + 1.0))) {
{
double X_20502 = ((a2_20484 + 0.05) + (({ double t32927 = q2_20501; (t32927 * (num(W9_20479) - 0.12)); }) / num(bank7_20481)));
(void)({ const Value t32928 = p_20471; ({ const Value t32929[] = {glue({TX(89), Value((X_20502 + 0.02)), TX(1856), Value((X_20502 + 0.03)), TX(1857), Value(((X_20502 + 0.05) + (less(bank7_20481, Value(2.0), 1) ? 0.03 : 0.0))), TX(1858)}), Value(0.0), (truthy(get(s2_20473, NM(1394), SITE(21268))) ? TX(1843) : G.RUST_2419), Value(0.035)}; invoke(t32928, NM(550), SITE(21269), t32929, uint32_t(4)); }); });
}
} }
(void)({ const Value t32930 = p_20471; ({ const Value t32931[] = {Value((a2_20484 + 0.02)), Value(0.38), Value((num(W9_20479) - 0.05)), Value(0.11), TX(1837)}; invoke(t32930, NM(61), SITE(21270), t32931, uint32_t(5)); }); });
(void)({ const Value t32932 = p_20471; ({ const Value t32933[] = {Value((a2_20484 + 0.03)), Value(0.49), Value((num(W9_20479) - 0.08)), Value(0.075), cover3_20483, Value(1.0), Value(0.025)}; invoke(t32932, NM(61), SITE(21271), t32933, uint32_t(7)); }); });
(void)({ const Value t32934 = p_20471; ({ const Value t32935[] = {listed({listed({Value((a2_20484 + 0.08)), Value(0.545)}), listed({Value((b_20485 - 0.12)), Value(0.545)})}), TX(1852), Value(0.01)}; invoke(t32934, NM(117), SITE(21272), t32935, uint32_t(3)); }); });
{ double q2_20503 = 0.0;
for (; less(Value(q2_20503), bank7_20481, 0); (q2_20503 = (q2_20503 + 1.0))) {
(void)({ const Value t32937 = p_20471; ({ const Value t32938[] = {Value(((a2_20484 + 0.06) + (({ double t32939 = q2_20503; (t32939 * (num(W9_20479) - 0.12)); }) / num(bank7_20481)))), Value(0.56), Value(0.022), Value(0.035), G.BLACK6_2423, Value(0.0)}; invoke(t32937, NM(61), SITE(21273), t32938, uint32_t(6)); }); });
} }
}
}
}
}
(void)({ const Value t32940 = p_20471; ({ const Value t32941[] = {Value(a2_20484), Value(0.12), Value(0.035), Value(0.26), TX(1836)}; invoke(t32940, NM(61), SITE(21274), t32941, uint32_t(5)); }); });
(void)({ const Value t32942 = p_20471; ({ const Value t32943[] = {Value((b_20485 - 0.005)), Value(0.17), Value(0.065), TX(1840)}; invoke(t32942, NM(171), SITE(21275), t32943, uint32_t(4)); }); });
(void)({ const Value t32944 = p_20471; ({ const Value t32945[] = {Value((b_20485 - 0.005)), Value(0.17), Value(0.02), G.BLACK6_2423, Value(0.0)}; invoke(t32944, NM(171), SITE(21276), t32945, uint32_t(5)); }); });
if ((!equal(kind3_20476, TX(1827)) && !equal(kind3_20476, TX(1845)))) {
{
(void)({ const Value t32946 = p_20471; ({ const Value t32947[] = {Value(b_20485), Value(0.34), Value(0.035), TX(1840)}; invoke(t32946, NM(171), SITE(21277), t32947, uint32_t(4)); }); });
(void)({ const Value t32948 = p_20471; ({ const Value t32949[] = {listed({listed({Value((b_20485 + 0.05)), Value(0.16)}), listed({Value((b_20485 + 0.03)), Value(0.35)})}), TX(1841), Value(0.014)}; invoke(t32948, NM(117), SITE(21278), t32949, uint32_t(3)); }); });
}
}
return undefined;
}
Value w2051(const Call& c) { (void)c;  return Value(f2051(c[0], c[1], c[2])); }
// e0 80063
double f2155(Value X_21216, Value world_21192, Value noise4_21201, Value sd_21205, Value calm2_21211) { Globals& G = *now_; 
return ({ double t34359 = ({ double t34357 = (num(({ const Value t34353[] = {({ const Value t34354 = world_21192; ({ const Value t34355[] = {X_21216}; invoke(t34354, NM(497), SITE(22121), t34355, uint32_t(1)); }); })}; call(G.nearOf_298, undefined, t34353, uint32_t(1)); })) - 0.25); (t34357 - (0.55 * num(({ const Value t34356[] = {sd_21205, Value(1741.0), Value((num(X_21216) / 7.0))}; call(noise4_21201, undefined, t34356, uint32_t(3)); })))); }); (t34359 - ((0.3 * num(({ const Value t34358[] = {sd_21205, Value(1742.0), Value((num(X_21216) / 1.9))}; call(noise4_21201, undefined, t34358, uint32_t(3)); }))) * num(calm2_21211))); });
}
Value w2155(const Call& c) { (void)c; const Value world_21192 = c.fn->held_()[0]; const Value noise4_21201 = c.fn->held_()[1]; const Value sd_21205 = c.fn->held_()[2]; const Value calm2_21211 = c.fn->held_()[3]; return Value(f2155(c[0], world_21192, noise4_21201, sd_21205, calm2_21211)); }
// tab 80639
Value f2239(Value T6_21716, double n3_21717, double m3_21718, Value el2_21595, Value wa_21619) { Globals& G = *now_; 
Value at19_21719 = ({ const Value t35387[] = {G.SE_2558, el2_21595, G.W4_2581}; call(G.near42_2580, undefined, t35387, uint32_t(3)); }); Value o_21720 = listed({Value(0.0), Value(0.0), Value(0.0)});
{ double a2_21721 = 0.0;
for (; (a2_21721 < 3.0); (a2_21721 = (a2_21721 + 1.0))) {
if (less(element(wa_21619, a2_21721), Value(0.001), 1)) {
{ double k_21722 = 0.0;
for (; (k_21722 < 4.0); (k_21722 = (k_21722 + 1.0))) {
{
double g_21723 = ({ Value t35391 = ({ Value t35390 = G.W4_2581; element(t35390, k_21722); }); (num(t35391) * num(element(wa_21619, a2_21721))); });
if (truthy(g_21723)) {
{
double j_21724 = (((({ double t35393 = (num(add(Value(({ double t35392 = a2_21721; (t35392 * num(G.NS_2570)); })), at19_21719)) - 1.0); (t35393 + k_21722); }) * n3_21717) + m3_21718) * 3.0);
(void)({ const Value t35394 = o_21720; const Value t35395 = Value(0.0); const Value t35396 = element(t35394, t35395); const Value t35397 = add(t35396, Value((g_21723 * num(element(T6_21716, j_21724))))); put(t35394, t35395, t35397); t35397; });
(void)({ const Value t35398 = o_21720; const Value t35399 = Value(1.0); const Value t35400 = element(t35398, t35399); const Value t35401 = add(t35400, Value((g_21723 * num(element(T6_21716, (j_21724 + 1.0)))))); put(t35398, t35399, t35401); t35401; });
(void)({ const Value t35402 = o_21720; const Value t35403 = Value(2.0); const Value t35404 = element(t35402, t35403); const Value t35405 = add(t35404, Value((g_21723 * num(element(T6_21716, (j_21724 + 2.0)))))); put(t35402, t35403, t35405); t35405; });
}
}
}
} }
}
} }
return o_21720;
}
// W9 84392
double f2429(double y_23593) { 
return (3.4 - ((2.7 * y_23593) / 30.0));
}
// strip6 85640
Value f2499(double d0_24122, double d1_24123, double a2_24124, Box* c2_22125, double z0_24112, Value z1_24113, Box* frost_22216, Value col_24115, Value q2_24111, Value world_22127, Box* land2_22143, Box* PX_22161, Box* PY_22162, Box* carX_22156, Box* s2_22148, Box* f3_22146, Box* dz_22138, Box* yh_22158, Box* H0_22155, Box* snowy7_22215, Box* white2_22177) { Globals& G = *now_; 
(void)({ const Value t41563 = c2_22125->v; invoke(t41563, NM(119), SITE(26303), nullptr, uint32_t(0)); });
{ double i_24125 = 0.0;
for (; (i_24125 <= 8.0); (i_24125 = (i_24125 + 1.0))) {
(void)({ const Value t41565 = c2_22125->v; const Value t41566 = element(t41565, (truthy(i_24125) ? TX(257) : TX(258))); ({ Arr* t41567 = array(1); spread(t41567, f2498(({ const Value t41568[] = {Value(z0_24112), z1_24113, Value((i_24125 / 8.0))}; call(G.mix3_265, undefined, t41568, uint32_t(3)); }), d0_24122, z0_24112, q2_24111, world_22127, land2_22143, PX_22161, PY_22162, carX_22156, s2_22148, f3_22146, dz_22138, yh_22158, H0_22155)); const Value t41567r = call(t41566, t41565, t41567->a, uint32_t(t41567->n)); keep(t41567); t41567r; }); });
} }
{ double i_24126 = 8.0;
for (; (i_24126 >= 0.0); (i_24126 = (i_24126 - 1.0))) {
(void)({ const Value t41570 = c2_22125->v; ({ Arr* t41571 = array(1); spread(t41571, f2498(({ const Value t41572[] = {Value(z0_24112), z1_24113, Value((i_24126 / 8.0))}; call(G.mix3_265, undefined, t41572, uint32_t(3)); }), d1_24123, z0_24112, q2_24111, world_22127, land2_22143, PX_22161, PY_22162, carX_22156, s2_22148, f3_22146, dz_22138, yh_22158, H0_22155)); const Value t41571r = invoke(t41570, NM(276), SITE(26304), t41571->a, uint32_t(t41571->n)); keep(t41571); t41571r; }); });
} }
(void)({ const Value t41573 = c2_22125->v; invoke(t41573, NM(277), SITE(26305), nullptr, uint32_t(0)); });
(void)({ Value t41576 = c2_22125->v; ({ const Value t41575 = ({ const Value t41574[] = {f2605(col_24115, Value(0.7), snowy7_22215, white2_22177), Value(a2_24124)}; call(G.css2_2566, undefined, t41574, uint32_t(2)); }); set(t41576, NM(27), t41575, SITE(26306)); t41575; }); });
(void)({ const Value t41577 = c2_22125->v; invoke(t41577, NM(204), SITE(26307), nullptr, uint32_t(0)); });
return undefined;
}
// curb2 86410
Value f2565(Value rested_22344, Box* X0_22261, Box* X1_22262, Box* near14_22277, Box* f3_22146, Box* dz_22138, Box* smear_22227, Box* PX_22161, Box* PY_22162, Value world_22127, Box* L5_22183, Box* line10_22222, Box* c2_22125, Value box11_22126, Box* glare2_22200, Box* land2_22143, Box* white2_22177, Box* here3_22153, Box* bare6_22174, Box* autumn2_22173, Box* sunEl_22165, Box* doy_22172, Box* rests_22129, Box* airy2_22224, Box* tone3_22226, Box* SOFT11_22186, Box* herd_22354, Box* time_22140, Box* dust2_22355, Box* veh_22398, Box* turn8_22142, Box* blinkOn_22356, Box* folk4_22350, Box* looks_22349, Box* RG_22139, Box* v_22135, Box* s2_22148, Box* frost_22216, Box* LEAFS2_22211, Box* stroll2_22351, Box* carX_22156, Box* yh_22158, Box* H0_22155, Value st6_22128, Box* keep4_22237, Box* big4_22230, Box* sunX_22167, Box* view10_22163, Box* along4_22357, Box* inTunnel_22243, Box* right2_22160, Box* vel_22134, Box* k_22145, Box* bot_22159, Box* pale2_22221, Box* here__22181, Box* sky3_22164, Box* lamps4_22196, Box* lampK_22193, Box* thick_22202, Box* win3_22205, Box* hour_22201, Box* dew_22229, Box* snow2_22175, Box* ra_22178, Box* rb_22179, Box* rt_22180, Box* now4_22208, Box* own9_22133, Box* len3_22144, Box* water5_22242, Box* seaNow_22251, Box* FARS2_22256, Box* motor_22257, Box* across4_22309, Box* dry6_22217, Box* ground8_22219, Box* rock3_22220, Box* ride6_22396, Box* lives_22346, Box* animal_22352, Box* headlamp_22400, Box* clearOf_22284, Box* kit__22233, Box* WX_22184, Box* note2_22231, Box* gone__22141, Box* snowy7_22215, Box* mo_22132, Box* need3_22191, Box* LIT6_22268, Box* facing_22170, Box* w_22130) { Globals& G = *now_; 
for (Walk t42721(({ double t42722 = (num(X0_22261->v) - 20.0); f2447(Value(t42722), add(X1_22262->v, Value(20.0)), Value(1.0), world_22127, land2_22143, L5_22183, white2_22177, here3_22153, bare6_22174, autumn2_22173, sunEl_22165, doy_22172); })); t42721.next();) { Value q2_24540 = t42721.now();
if (truthy(({ const bool t42724 = ({ Value t42723 = get(q2_24540, NM(442), SITE(27022)); equal(t42723, get(G.BAY2_1980, NM(1589), SITE(27023))); }); !t42724 ? Value(t42724) : f2694(get(q2_24540, NM(103), SITE(27024)), near14_22277); }))) {
(void)f2453(({ Obj* t42725 = object(2); copyInto(t42725, q2_24540); t42725->put(NM(493), Value(({ Value t42726 = f2633(get(q2_24540, NM(103), SITE(27025)), world_22127); (num(t42726) - num(get(G.BAY2_1980, NM(1589), SITE(27026)))); }))); Value{t42725}; }), rests_22129, f3_22146, dz_22138, PX_22161, PY_22162, world_22127, land2_22143, line10_22222, airy2_22224, tone3_22226, L5_22183, c2_22125, SOFT11_22186, herd_22354, time_22140, here3_22153, dust2_22355, veh_22398, turn8_22142, white2_22177, blinkOn_22356, folk4_22350, looks_22349, RG_22139, v_22135, s2_22148, frost_22216, LEAFS2_22211, stroll2_22351, st6_22128, carX_22156, yh_22158, H0_22155, keep4_22237, big4_22230, sunX_22167, view10_22163, along4_22357, inTunnel_22243, box11_22126, right2_22160, vel_22134, k_22145, bot_22159, X0_22261, X1_22262, pale2_22221, here__22181, sky3_22164, lamps4_22196, lampK_22193, glare2_22200, thick_22202, win3_22205, hour_22201, dew_22229, doy_22172, sunEl_22165, bare6_22174, autumn2_22173, snow2_22175, ra_22178, rb_22179, rt_22180, now4_22208, own9_22133, len3_22144, water5_22242, seaNow_22251, FARS2_22256, motor_22257, across4_22309, dry6_22217, ground8_22219, rock3_22220, smear_22227, ride6_22396, lives_22346, animal_22352, headlamp_22400, near14_22277, clearOf_22284, kit__22233, WX_22184, note2_22231, gone__22141, snowy7_22215, mo_22132, need3_22191, LIT6_22268, facing_22170, w_22130);
}
}
for (Walk t42727(near14_22277->v); t42727.next();) { Value t_24541 = t42727.now();
if ((equal(get(t_24541, NM(83), SITE(27027)), TX(492)) && !truthy(get(t_24541, NM(484), SITE(27028))))) {
{ Box* X_24542 = box(Value((std::ceil((({ Value t42730 = ({ const Value t42729[] = {t_24541, near14_22277->v, Value(20.0)}; call(G.begins_1031, undefined, t42729, uint32_t(3)); }); Jmax(num(t42730), (num(X0_22261->v) - 14.0)); }) / 70.0)) * 70.0)));
for (bool t42728 = false;; t42728 = true) { if (t42728) { X_24542 = box(X_24542->v); (void)(X_24542->v = add(X_24542->v, Value(70.0)));
 } if (!({ Value t42732 = X_24542->v; less(t42732, Value(({ double t42731 = (num(get(t_24541, NM(101), SITE(27029))) - 20.0); Jmin(t42731, num(add(X1_22262->v, Value(14.0)))); })), 0); })) break;
{
if (truthy(({ const Value t42733 = near14_22277->v; ({ const Value t42734[] = {Value(function(w2566, "", 1, {Value(reinterpret_cast<uint64_t>(X_24542), 0)}, 2))}; invoke(t42733, NM(73), SITE(27030), t42734, uint32_t(1)); }); }))) {
continue;
}
double z_24543 = (num(f2633(X_24542->v, world_22127)) - 1.3); double m3_24544 = (num(f3_22146->v) / num(add(Value(z_24543), dz_22138->v))); double soft9_24545 = ((num(smear_22227->v) * m3_24544) * 0.35); double q2_24546 = (1.0 / (1.0 + (soft9_24545 / 14.0))); Value x_24547 = f2588(X_24542->v, Value(z_24543), carX_22156, s2_22148, f3_22146, dz_22138); double y_24548 = f2589(({ const Value t42735 = world_22127; ({ const Value t42736[] = {X_24542->v}; invoke(t42735, NM(42), SITE(27031), t42736, uint32_t(1)); }); }), Value(z_24543), yh_22158, H0_22155, f3_22146, dz_22138); double top3_24549 = (y_24548 - (8.0 * m3_24544)); Value on14_24550 = ({ const Value t42737[] = {L5_22183->v, ({ const Value t42738[] = {get(world_22127, NM(492), SITE(27032)), Value(1400.0), Value(Jround((num(X_24542->v) / 35.0)))}; call(G.hash_268, undefined, t42738, uint32_t(3)); })}; call(G.street_2605, undefined, t42737, uint32_t(2)); });
(void)({ Value t42742 = c2_22125->v; ({ const Value t42741 = ({ const Value t42739[] = {({ const Value t42740[] = {line10_22222->v, G.WHITE10_2643, Value(0.1)}; call(G.mixc3_2567, undefined, t42740, uint32_t(3)); }), Value((0.85 * q2_24546))}; call(G.css2_2566, undefined, t42739, uint32_t(2)); }); set(t42742, NM(289), t42741, SITE(27033)); t42741; }); });
(void)({ const double t42743 = (Jmax(1.5, (0.13 * m3_24544)) + (soft9_24545 * 0.3)); set(c2_22125->v, NM(290), Value(t42743), SITE(27034)); t42743; });
(void)({ const Value t42744 = c2_22125->v; invoke(t42744, NM(119), SITE(27035), nullptr, uint32_t(0)); });
(void)({ const Value t42745 = c2_22125->v; ({ const Value t42746[] = {x_24547, Value(y_24548)}; invoke(t42745, NM(326), SITE(27036), t42746, uint32_t(2)); }); });
(void)({ const Value t42747 = c2_22125->v; ({ const Value t42748[] = {x_24547, Value((top3_24549 + 1.0))}; invoke(t42747, NM(276), SITE(27037), t42748, uint32_t(2)); }); });
(void)({ const Value t42749 = c2_22125->v; invoke(t42749, NM(291), SITE(27038), nullptr, uint32_t(0)); });
if ((top3_24549 < (num(get(box11_22126, NM(8), SITE(27039))) - 4.0))) {
continue;
}
(void)({ Value t42755 = c2_22125->v; ({ const Value t42754 = ({ const Value t42750[] = {({ const Value t42751[] = {line10_22222->v, ({ const Value t42752[] = {G.WARM11_2642, G.WHITE10_2643, Value(0.35)}; call(G.mixc3_2567, undefined, t42752, uint32_t(3)); }), on14_24550}; call(G.mixc3_2567, undefined, t42751, uint32_t(3)); }), ({ const Value t42753[] = {Value(q2_24546), Value((0.45 + (0.55 * q2_24546))), on14_24550}; call(G.mix3_265, undefined, t42753, uint32_t(3)); })}; call(G.css2_2566, undefined, t42750, uint32_t(2)); }); set(t42755, NM(27), t42754, SITE(27040)); t42754; }); });
(void)({ const Value t42756 = c2_22125->v; ({ const Value t42757[] = {Value(((num(x_24547) - (0.7 * m3_24544)) - (soft9_24545 / 2.0))), Value(top3_24549), Value(((1.4 * m3_24544) + soft9_24545)), Value(2.8)}; invoke(t42756, NM(46), SITE(27041), t42757, uint32_t(4)); }); });
if (less(on14_24550, Value(0.01), 1)) {
(void)({ Value t42759 = f2611(st6_22128, keep4_22237, big4_22230, turn8_22142, sunX_22167, view10_22163, along4_22357, inTunnel_22243, c2_22125, box11_22126, right2_22160, world_22127, land2_22143, s2_22148, v_22135, vel_22134, f3_22146, k_22145, dz_22138, PX_22161, PY_22162, H0_22155, yh_22158, bot_22159, X0_22261, X1_22262, L5_22183, line10_22222, pale2_22221, white2_22177, here3_22153, here__22181, time_22140, sky3_22164, lamps4_22196, lampK_22193, glare2_22200, thick_22202, win3_22205, hour_22201, dew_22229, doy_22172, sunEl_22165, bare6_22174, autumn2_22173, snow2_22175, ra_22178, rb_22179, rt_22180, RG_22139, now4_22208, own9_22133, len3_22144, water5_22242, seaNow_22251, FARS2_22256, motor_22257, tone3_22226, across4_22309, airy2_22224, frost_22216, dry6_22217, ground8_22219, rock3_22220, smear_22227, ride6_22396, veh_22398, folk4_22350, lives_22346, herd_22354, animal_22352, stroll2_22351, looks_22349, dust2_22355, blinkOn_22356, headlamp_22400, near14_22277, clearOf_22284, kit__22233); Value t42760 = G.WARM11_2642; f2267(t42759, x_24547, top3_24549, (7.0 * m3_24544), t42760, (({ double t42758 = (0.6 * num(on14_24550)); (t42758 * (0.12 + (0.88 * num(glare2_22200->v)))); }) * q2_24546)); });
}
}
} }
}
}
return undefined;
}
// still_2 82167
Value f2612(Value X_24795, Value paint4_24796, Box* c2_22125, Box* time_22140, Value st6_22128, Box* keep4_22237, Box* big4_22230, Box* turn8_22142, Box* sunX_22167, Box* view10_22163, Box* along4_22357, Box* inTunnel_22243, Value box11_22126, Box* right2_22160, Value world_22127, Box* land2_22143, Box* s2_22148, Box* v_22135, Box* vel_22134, Box* f3_22146, Box* k_22145, Box* dz_22138, Box* PX_22161, Box* PY_22162, Box* H0_22155, Box* yh_22158, Box* bot_22159, Box* X0_22261, Box* X1_22262, Box* L5_22183, Box* line10_22222, Box* pale2_22221, Box* white2_22177, Box* here3_22153, Box* here__22181, Box* sky3_22164, Box* lamps4_22196, Box* lampK_22193, Box* glare2_22200, Box* thick_22202, Box* win3_22205, Box* hour_22201, Box* dew_22229, Box* doy_22172, Box* sunEl_22165, Box* bare6_22174, Box* autumn2_22173, Box* snow2_22175, Box* ra_22178, Box* rb_22179, Box* rt_22180, Box* RG_22139, Box* now4_22208, Box* own9_22133, Box* len3_22144, Box* water5_22242, Box* seaNow_22251, Box* FARS2_22256, Box* motor_22257, Box* tone3_22226, Box* across4_22309, Box* airy2_22224, Box* frost_22216, Box* dry6_22217, Box* ground8_22219, Box* rock3_22220, Box* smear_22227, Box* ride6_22396, Box* veh_22398, Box* folk4_22350, Box* lives_22346, Box* herd_22354, Box* animal_22352, Box* stroll2_22351, Box* looks_22349, Box* dust2_22355, Box* blinkOn_22356, Box* headlamp_22400, Box* near14_22277, Box* clearOf_22284, Box* kit__22233) { 
Box* K2_24802 = box();
Value was_24797 = c2_22125->v; Value K0_24798 = f2611(st6_22128, keep4_22237, big4_22230, turn8_22142, sunX_22167, view10_22163, along4_22357, inTunnel_22243, c2_22125, box11_22126, right2_22160, world_22127, land2_22143, s2_22148, v_22135, vel_22134, f3_22146, k_22145, dz_22138, PX_22161, PY_22162, H0_22155, yh_22158, bot_22159, X0_22261, X1_22262, L5_22183, line10_22222, pale2_22221, white2_22177, here3_22153, here__22181, time_22140, sky3_22164, lamps4_22196, lampK_22193, glare2_22200, thick_22202, win3_22205, hour_22201, dew_22229, doy_22172, sunEl_22165, bare6_22174, autumn2_22173, snow2_22175, ra_22178, rb_22179, rt_22180, RG_22139, now4_22208, own9_22133, len3_22144, water5_22242, seaNow_22251, FARS2_22256, motor_22257, tone3_22226, across4_22309, airy2_22224, frost_22216, dry6_22217, ground8_22219, rock3_22220, smear_22227, ride6_22396, veh_22398, folk4_22350, lives_22346, herd_22354, animal_22352, stroll2_22351, looks_22349, dust2_22355, blinkOn_22356, headlamp_22400, near14_22277, clearOf_22284, kit__22233);
Box* moves_24799 = box(Value(false));
Value hold4_24800 = ({ const Value t43239 = global(NM(50), SITE(27301)); ({ const Value t43240[] = {Value(array()), made(SHAPE(494), {Value(array())})}; invoke(t43239, NM(55), SITE(27302), t43240, uint32_t(2)); }); }); K2_24802->v = ({ Obj* t43241 = object(6); copyInto(t43241, K0_24798); t43241->put(NM(186), X_24795); t43241->put(NM(761), hold4_24800); t43241->put(NM(400), Value(function(w2615, "keep", 7, {Value(reinterpret_cast<uint64_t>(K2_24802), 0)}, 2))); accessor(t43241, NM(502), Value(function(w2616, "time", 0, {Value(reinterpret_cast<uint64_t>(moves_24799), 0), Value(reinterpret_cast<uint64_t>(time_22140), 0)}, 0)), false); t43241->put(NM(268), ({ const Value t43242 = global(NM(50), SITE(27303)); ({ const Value t43243[] = {st6_22128, made(SHAPE(425), {made(SHAPE(495), {Value(function(w2617, "get", 0, {Value(reinterpret_cast<uint64_t>(moves_24799), 0), Value(reinterpret_cast<uint64_t>(time_22140), 0)}, 0))})})}; invoke(t43242, NM(1613), SITE(27304), t43243, uint32_t(2)); }); })); Value{t43241}; });
for (Walk t43244(listed({TX(2052), TX(2020)})); t43244.next();) { Value q2_24812 = t43244.now();
(void)({ const Value t43245 = Value(function(w2618, "", 0, {hold4_24800, q2_24812}, 2)); put(K2_24802->v, q2_24812, t43245); t43245; });
}
if (truthy(get(global(NM(421), SITE(27305)), NM(1614), SITE(27306)))) {
for (Walk t43246(listed({TX(295), TX(9), TX(178), TX(2055), TX(2056)})); t43246.next();) { Value q2_24815 = t43246.now();
{
Value v2_24816 = element(K2_24802->v, q2_24815);
(void)({ const Value t43247 = global(NM(50), SITE(27307)); ({ const Value t43248[] = {K2_24802->v, q2_24815, made(SHAPE(495), {Value(function(w2620, "get", 0, {q2_24815, v2_24816}, 0))})}; invoke(t43247, NM(1615), SITE(27308), t43248, uint32_t(3)); }); });
}
}
}
for (Walk t43249(listed({TX(143), TX(2057), TX(2058), TX(2059), TX(2060), TX(2061), TX(1821), TX(2062)})); t43249.next();) { Value q2_24819 = t43249.now();
(void)({ const Value t43250 = f2613(element(K0_24798, q2_24819), moves_24799); put(K2_24802->v, q2_24819, t43250); t43250; });
}
(void)(c2_22125->v = X_24795);
{ Finally fin_43251([&] {
(void)(c2_22125->v = was_24797);
});
{
(void)({ const Value t43252[] = {K2_24802->v}; call(paint4_24796, undefined, t43252, uint32_t(1)); });
}
}
return (truthy(moves_24799->v) ? null : hold4_24800);
}
Value w2612(const Call& c) { (void)c; Box* c2_22125 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* time_22140 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value st6_22128 = c.fn->held_()[2]; Box* keep4_22237 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* big4_22230 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* turn8_22142 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* sunX_22167 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* view10_22163 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* along4_22357 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* inTunnel_22243 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value box11_22126 = c.fn->held_()[10]; Box* right2_22160 = reinterpret_cast<Box*>(c.fn->held_()[11].b); const Value world_22127 = c.fn->held_()[12]; Box* land2_22143 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* s2_22148 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* v_22135 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* vel_22134 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* f3_22146 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* k_22145 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* dz_22138 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* PX_22161 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* PY_22162 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* H0_22155 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* yh_22158 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* bot_22159 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* X0_22261 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* X1_22262 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* L5_22183 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* line10_22222 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* pale2_22221 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* white2_22177 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* here3_22153 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* here__22181 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* sky3_22164 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* lamps4_22196 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* lampK_22193 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* glare2_22200 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* thick_22202 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* win3_22205 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* hour_22201 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* dew_22229 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* doy_22172 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* sunEl_22165 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* bare6_22174 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* autumn2_22173 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* snow2_22175 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* ra_22178 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* rb_22179 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* rt_22180 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* RG_22139 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* now4_22208 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* own9_22133 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* len3_22144 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* water5_22242 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* seaNow_22251 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* FARS2_22256 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* motor_22257 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* tone3_22226 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* across4_22309 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* airy2_22224 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* frost_22216 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* dry6_22217 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* ground8_22219 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* rock3_22220 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* smear_22227 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* ride6_22396 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* veh_22398 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* folk4_22350 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* lives_22346 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* herd_22354 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* animal_22352 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* stroll2_22351 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* looks_22349 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* dust2_22355 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* blinkOn_22356 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* headlamp_22400 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* near14_22277 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* clearOf_22284 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* kit__22233 = reinterpret_cast<Box*>(c.fn->held_()[78].b); return Value(f2612(c[0], c[1], c2_22125, time_22140, st6_22128, keep4_22237, big4_22230, turn8_22142, sunX_22167, view10_22163, along4_22357, inTunnel_22243, box11_22126, right2_22160, world_22127, land2_22143, s2_22148, v_22135, vel_22134, f3_22146, k_22145, dz_22138, PX_22161, PY_22162, H0_22155, yh_22158, bot_22159, X0_22261, X1_22262, L5_22183, line10_22222, pale2_22221, white2_22177, here3_22153, here__22181, sky3_22164, lamps4_22196, lampK_22193, glare2_22200, thick_22202, win3_22205, hour_22201, dew_22229, doy_22172, sunEl_22165, bare6_22174, autumn2_22173, snow2_22175, ra_22178, rb_22179, rt_22180, RG_22139, now4_22208, own9_22133, len3_22144, water5_22242, seaNow_22251, FARS2_22256, motor_22257, tone3_22226, across4_22309, airy2_22224, frost_22216, dry6_22217, ground8_22219, rock3_22220, smear_22227, ride6_22396, veh_22398, folk4_22350, lives_22346, herd_22354, animal_22352, stroll2_22351, looks_22349, dust2_22355, blinkOn_22356, headlamp_22400, near14_22277, clearOf_22284, kit__22233)); }
// seaRaw 82207
bool f2626(Value X_24834, Value world_22127, Box* RG_22139) { 
const Value t43297 = listOf(({ const Value t43295 = world_22127; ({ const Value t43296[] = {X_24834}; invoke(t43295, NM(684), SITE(27323), t43296, uint32_t(1)); }); })); Value a2_24835 = element(t43297, 0.0); Value b_24836 = element(t43297, 1.0); Value t_24837 = element(t43297, 2.0);
return !!truthy(({ const Value t43300 = ({ const Value t43298 = get(element(RG_22139->v, a2_24835), NM(724), SITE(27324)); !truthy(t43298) ? t43298 : Value(less(t_24837, Value(0.985), 0)); }); truthy(t43300) ? t43300 : ({ const Value t43299 = get(element(RG_22139->v, b_24836), NM(724), SITE(27325)); !truthy(t43299) ? t43299 : Value(less(t_24837, Value(0.015), 1)); }); }));
}
// farAt 82630
Value f2632(Value X_24912, Value world_22127) { Globals& G = *now_; 
return ({ const Value t43446[] = {({ const Value t43447 = world_22127; ({ const Value t43448[] = {X_24912}; invoke(t43447, NM(497), SITE(27413), t43448, uint32_t(1)); }); })}; call(G.farOf_299, undefined, t43446, uint32_t(1)); });
}
// land_2 85347
bool f2680(double i_25110, Value P15_22264, Value V5_22265) { 
return ((({ Value t43612 = element(P15_22264, i_25110); (num(t43612) - num(element(V5_22265, i_25110))); }) > (-0.3)) || less(element(V5_22265, i_25110), Value(1.0), 2));
}
// function 86286
Value w2699(const Call& c) { (void)c;   Box* ride6_22396 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value o_25201 = c.fn->held_()[1]; const Value laneZ2_22393 = c.fn->held_()[2]; const Value world_22127 = c.fn->held_()[3]; Box* f3_22146 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* dz_22138 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* PX_22161 = reinterpret_cast<Box*>(c.fn->held_()[6].b); const Value box11_22126 = c.fn->held_()[7]; Box* right2_22160 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* PY_22162 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* vel_22134 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* headlamp_22400 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* glare2_22200 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* thick_22202 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* c2_22125 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* L5_22183 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* time_22140 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* own9_22133 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* mo_22132 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* veh_22398 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* carX_22156 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* s2_22148 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* yh_22158 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* H0_22155 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* need3_22191 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* bore2_22190 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* SOFT11_22186 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* onGround_22189 = reinterpret_cast<Box*>(c.fn->held_()[27].b); const Value st6_22128 = c.fn->held_()[28]; Box* keep4_22237 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* big4_22230 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* turn8_22142 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* sunX_22167 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* view10_22163 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* along4_22357 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* inTunnel_22243 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* land2_22143 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* v_22135 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* k_22145 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* bot_22159 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* X0_22261 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* X1_22262 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* line10_22222 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* pale2_22221 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* white2_22177 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* here3_22153 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* here__22181 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* sky3_22164 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* lamps4_22196 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* lampK_22193 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* win3_22205 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* hour_22201 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* dew_22229 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* doy_22172 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* sunEl_22165 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* bare6_22174 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* autumn2_22173 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* snow2_22175 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* ra_22178 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* rb_22179 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* rt_22180 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* RG_22139 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* now4_22208 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* len3_22144 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* water5_22242 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* seaNow_22251 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* FARS2_22256 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* motor_22257 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* tone3_22226 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* across4_22309 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* airy2_22224 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* frost_22216 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* dry6_22217 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* ground8_22219 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* rock3_22220 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* smear_22227 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* folk4_22350 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* lives_22346 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* herd_22354 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* animal_22352 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* stroll2_22351 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* looks_22349 = reinterpret_cast<Box*>(c.fn->held_()[81].b); Box* dust2_22355 = reinterpret_cast<Box*>(c.fn->held_()[82].b); Box* blinkOn_22356 = reinterpret_cast<Box*>(c.fn->held_()[83].b); Box* near14_22277 = reinterpret_cast<Box*>(c.fn->held_()[84].b); Box* clearOf_22284 = reinterpret_cast<Box*>(c.fn->held_()[85].b); Box* kit__22233 = reinterpret_cast<Box*>(c.fn->held_()[86].b); Box* eye5_22154 = reinterpret_cast<Box*>(c.fn->held_()[87].b); Box* note2_22231 = reinterpret_cast<Box*>(c.fn->held_()[88].b); Box* rests_22129 = reinterpret_cast<Box*>(c.fn->held_()[89].b); Box* LIT6_22268 = reinterpret_cast<Box*>(c.fn->held_()[90].b); Box* facing_22170 = reinterpret_cast<Box*>(c.fn->held_()[91].b); Box* w_22130 = reinterpret_cast<Box*>(c.fn->held_()[92].b);   
return f2543(o_25201, f2697(o_25201, world_22127), undefined, world_22127, f3_22146, dz_22138, PX_22161, box11_22126, right2_22160, PY_22162, vel_22134, headlamp_22400, glare2_22200, thick_22202, c2_22125, L5_22183, time_22140, own9_22133, mo_22132, veh_22398, carX_22156, s2_22148, yh_22158, H0_22155, need3_22191, bore2_22190, SOFT11_22186, onGround_22189, st6_22128, keep4_22237, big4_22230, turn8_22142, sunX_22167, view10_22163, along4_22357, inTunnel_22243, land2_22143, v_22135, k_22145, bot_22159, X0_22261, X1_22262, line10_22222, pale2_22221, white2_22177, here3_22153, here__22181, sky3_22164, lamps4_22196, lampK_22193, win3_22205, hour_22201, dew_22229, doy_22172, sunEl_22165, bare6_22174, autumn2_22173, snow2_22175, ra_22178, rb_22179, rt_22180, RG_22139, now4_22208, len3_22144, water5_22242, seaNow_22251, FARS2_22256, motor_22257, tone3_22226, across4_22309, airy2_22224, frost_22216, dry6_22217, ground8_22219, rock3_22220, smear_22227, ride6_22396, folk4_22350, lives_22346, herd_22354, animal_22352, stroll2_22351, looks_22349, dust2_22355, blinkOn_22356, near14_22277, clearOf_22284, kit__22233, eye5_22154, note2_22231, rests_22129, LIT6_22268, facing_22170, w_22130);
}
// G23 86962
double f2739(double i_25425, double D11_25315, Value H7_25320, double i0_25317, double R6_25316) { 
return (({ Value t44111 = f2717((i_25425 + 1.0), H7_25320, i0_25317, R6_25316); (num(t44111) - num(f2717((i_25425 - 1.0), H7_25320, i0_25317, R6_25316))); }) / (2.0 * D11_25315));
}
// dim15 88440
Value f2753(Value q2_25526, Value css12_25508, Value mixc18_25509, Value K2_25502, Value o_25506, Value L5_25510) { 
return ({ const Value t44378[] = {({ const Value t44379[] = {({ const Value t44380 = K2_25502; ({ const Value t44381[] = {get(o_25506, NM(493), SITE(28121)), ({ const Value t44382 = L5_25510; ({ const Value t44383[] = {q2_25526}; invoke(t44382, NM(193), SITE(28122), t44383, uint32_t(1)); }); })}; invoke(t44380, NM(372), SITE(28123), t44381, uint32_t(2)); }); }), get(L5_25510, NM(104), SITE(28124)), Value((0.2 + (0.5 * (1.0 - num(get(L5_25510, NM(576), SITE(28125)))))))}; call(mixc18_25509, undefined, t44379, uint32_t(3)); })}; call(css12_25508, undefined, t44378, uint32_t(1)); });
}
Value w2753(const Call& c) { (void)c; const Value css12_25508 = c.fn->held_()[0]; const Value mixc18_25509 = c.fn->held_()[1]; const Value K2_25502 = c.fn->held_()[2]; const Value o_25506 = c.fn->held_()[3]; const Value L5_25510 = c.fn->held_()[4]; return Value(f2753(c[0], css12_25508, mixc18_25509, K2_25502, o_25506, L5_25510)); }
// function 90147
Value w2788(const Call& c) { (void)c;   const Value c2_25641 = c.fn->held_()[0]; const Value x_25636 = c.fn->held_()[1]; const double w_25638 = num(c.fn->held_()[2]); const Value y_25637 = c.fn->held_()[3]; const double h4_25639 = num(c.fn->held_()[4]); const double foot8_25657 = num(c.fn->held_()[5]); const Value css12_25643 = c.fn->held_()[6]; const Value shade10_25659 = c.fn->held_()[7]; const double hard_25660 = num(c.fn->held_()[8]); const Value o_25640 = c.fn->held_()[9];  Value side8_25676 = c[0]; Value share9_25677 = c[1]; 
(void)({ const Value t44727 = c2_25641; invoke(t44727, NM(119), SITE(28373), nullptr, uint32_t(0)); });
Value cx_25678 = add(x_25636, Value(({ double t44728 = (num(side8_25676) * w_25638); (t44728 * (0.02 + (0.06 * num(f2781(5.0, o_25640))))); })));
(void)({ const Value t44729 = c2_25641; ({ const Value t44730[] = {add(cx_25678, Value(((num(side8_25676) * w_25638) * 0.04))), Value((num(y_25637) - (h4_25639 * 1.1)))}; invoke(t44729, NM(326), SITE(28374), t44730, uint32_t(2)); }); });
(void)({ const Value t44731 = c2_25641; ({ const Value t44732[] = {cx_25678, Value((num(y_25637) - (h4_25639 * 0.8)))}; invoke(t44731, NM(276), SITE(28375), t44732, uint32_t(2)); }); });
(void)({ const Value t44733 = c2_25641; ({ const Value t44734[] = {add(cx_25678, Value(((num(side8_25676) * w_25638) * 0.05))), Value((num(y_25637) - (h4_25639 * 0.62)))}; invoke(t44733, NM(276), SITE(28376), t44734, uint32_t(2)); }); });
(void)({ const Value t44735 = c2_25641; ({ const Value t44736[] = {Value((num(cx_25678) - ((num(side8_25676) * w_25638) * 0.02))), Value((num(y_25637) - (h4_25639 * foot8_25657)))}; invoke(t44735, NM(276), SITE(28377), t44736, uint32_t(2)); }); });
(void)({ const Value t44737 = c2_25641; ({ const Value t44738[] = {add(cx_25678, Value(((num(side8_25676) * w_25638) * 0.12))), Value((num(y_25637) - ((h4_25639 * foot8_25657) * 0.55)))}; invoke(t44737, NM(276), SITE(28378), t44738, uint32_t(2)); }); });
(void)({ const Value t44739 = c2_25641; ({ const Value t44740[] = {add(cx_25678, Value(((num(side8_25676) * w_25638) * 0.06))), add(y_25637, Value(6.0))}; invoke(t44739, NM(276), SITE(28379), t44740, uint32_t(2)); }); });
(void)({ const Value t44741 = c2_25641; ({ const Value t44742[] = {add(cx_25678, Value(((num(side8_25676) * w_25638) * 1.2))), add(y_25637, Value(6.0))}; invoke(t44741, NM(276), SITE(28380), t44742, uint32_t(2)); }); });
(void)({ const Value t44743 = c2_25641; ({ const Value t44744[] = {add(cx_25678, Value(((num(side8_25676) * w_25638) * 1.2))), Value((num(y_25637) - (h4_25639 * 1.1)))}; invoke(t44743, NM(276), SITE(28381), t44744, uint32_t(2)); }); });
(void)({ const Value t44745 = c2_25641; invoke(t44745, NM(277), SITE(28382), nullptr, uint32_t(0)); });
(void)({ const Value t44747 = ({ const Value t44746[] = {shade10_25659, Value(((0.72 * hard_25660) * num(share9_25677)))}; call(css12_25643, undefined, t44746, uint32_t(2)); }); set(c2_25641, NM(27), t44747, SITE(28383)); t44747; });
(void)({ const Value t44748 = c2_25641; invoke(t44748, NM(204), SITE(28384), nullptr, uint32_t(0)); });
return undefined;
}
// fill 90387
Value f2811(Value g_25869, Value col_25870, Value line10_25871, Value c2_25844) { 
(void)({ const Value t45043 = c2_25844; invoke(t45043, NM(119), SITE(28576), nullptr, uint32_t(0)); });
for (Walk t45044(g_25869); t45044.next();) { Value l_25872 = t45044.now();
(void)({ const Value t45045 = l_25872; ({ const Value t45046[] = {Value(function(w2812, "", 2, {c2_25844}, 2))}; invoke(t45045, NM(21), SITE(28577), t45046, uint32_t(1)); }); });
}
(void)({ const Value t45047 = col_25870; set(c2_25844, NM(27), t45047, SITE(28578)); t45047; });
(void)({ const Value t45048 = c2_25844; invoke(t45048, NM(204), SITE(28579), nullptr, uint32_t(0)); });
if (truthy(line10_25871)) {
{
(void)({ const Value t45049 = line10_25871; set(c2_25844, NM(289), t45049, SITE(28580)); t45049; });
(void)({ const double t45050 = 0.7; set(c2_25844, NM(290), Value(t45050), SITE(28581)); t45050; });
(void)({ const Value t45051 = c2_25844; invoke(t45051, NM(291), SITE(28582), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// fronts4 91442
Value f2826(Value K2_25951) { Globals& G = *now_; 
const Value t45214 = K2_25951; needObject(t45214); Value c2_25952 = get(t45214, NM(186), SITE(28679)); Value world_25953 = get(t45214, NM(500), SITE(28680)); Value right2_25954 = get(t45214, NM(595), SITE(28681)); Value box11_25955 = get(t45214, NM(476), SITE(28682)); Value PX_25956 = get(t45214, NM(592), SITE(28683)); Value PY_25957 = get(t45214, NM(593), SITE(28684)); Value f3_25958 = get(t45214, NM(116), SITE(28685)); Value dz_25959 = get(t45214, NM(587), SITE(28686)); Value L5_25960 = get(t45214, NM(207), SITE(28687)); Value s2_25961 = get(t45214, NM(103), SITE(28688)); Value around2_25962 = get(t45214, NM(450), SITE(28689)); Value clearOf_25963 = get(t45214, NM(598), SITE(28690)); double z_25964 = 60.0; double m3_25965 = (num(f3_25958) / num(add(Value(z_25964), dz_25959))); double G23_25966 = 15.5; double a2_25967 = std::floor(((num(s2_25961) - ((({ Value t45216 = ({ const Value t45215[] = {s2_25961, Value(z_25964)}; call(PX_25956, undefined, t45215, uint32_t(2)); }); (num(t45216) - num(get(box11_25955, NM(7), SITE(28691)))); }) + 90.0) / m3_25965)) / G23_25966)); double b_25968 = std::ceil((num(add(s2_25961, Value((((num(right2_25954) - num(({ const Value t45217[] = {s2_25961, Value(z_25964)}; call(PX_25956, undefined, t45217, uint32_t(2)); }))) + 20.0) / m3_25965)))) / G23_25966)); Value mat5_25969 = ({ const Value t45218[] = {K2_25951}; call(G.near5_2835, undefined, t45218, uint32_t(1)); }); Value ink2_25970 = ({ const Value t45219 = K2_25951; ({ const Value t45220[] = {get(K2_25951, NM(49), SITE(28692)), Value(0.75)}; invoke(t45219, NM(555), SITE(28693), t45220, uint32_t(2)); }); });
(void)({ const double t45221 = 1.0; set(c2_25952, NM(290), Value(t45221), SITE(28694)); t45221; });
(void)({ const Value t45222 = ink2_25970; set(c2_25952, NM(289), t45222, SITE(28695)); t45222; });
{ Box* i_25971 = box(Value(a2_25967));
for (bool t45223 = false;; t45223 = true) { if (t45223) { i_25971 = box(i_25971->v); (i_25971->v = Value((num(i_25971->v) + 1.0)));
 } if (!less(i_25971->v, Value(b_25968), 2)) break;
{
double X_25972 = (num(i_25971->v) * G23_25966); Value t_25974 = ({ const Value t45224[] = {K2_25951, Value(X_25972)}; call(G.homeAt_1029, undefined, t45224, uint32_t(2)); });
if (truthy(({ const bool t45230 = ((!truthy(t_25974) || (less(f2827(Value(0.0), world_25953, i_25971), Value(0.84), 1) && ({ Value t45226 = i_25971->v; !equal(t45226, element(({ const Value t45225[] = {world_25953, t_25974, Value(G23_25966), Value(1.0), Value(1.0)}; call(G.once2_1135, undefined, t45225, uint32_t(5)); }), 0.0)); }))) || !truthy(({ const Value t45227[] = {Value((X_25972 + 8.0)), Value(26.0)}; call(clearOf_25963, undefined, t45227, uint32_t(2)); }))); t45230 ? Value(t45230) : ({ const Value t45228 = around2_25962; ({ const Value t45229[] = {Value(function(w2828, "", 1, {Value(X_25972)}, 2))}; invoke(t45228, NM(73), SITE(28696), t45229, uint32_t(1)); }); }); }))) {
continue;
}
Value chapel_25975 = element(({ const Value t45231[] = {world_25953, t_25974, Value(G23_25966), Value(1.0), Value(1.0)}; call(G.once2_1135, undefined, t45231, uint32_t(5)); }), 0.0);
Value q2_25976 = ({ const Value t45232[] = {get(world_25953, NM(492), SITE(28697)), i_25971->v}; call(G.plot_2889, undefined, t45232, uint32_t(2)); });
(void)({ Value t45238 = ({ const Value t45233[] = {K2_25951, ({ const Value t45234[] = {Value(X_25972), Value(z_25964)}; call(PX_25956, undefined, t45234, uint32_t(2)); }), add(({ const Value t45235[] = {({ const Value t45236 = world_25953; ({ const Value t45237[] = {Value((X_25972 + 7.0))}; invoke(t45236, NM(42), SITE(28698), t45237, uint32_t(1)); }); }), Value(z_25964)}; call(PY_25957, undefined, t45235, uint32_t(2)); }), Value(2.0)), Value(m3_25965), ink2_25970}; call(G.pen4_2837, undefined, t45233, uint32_t(5)); }); Value t45239 = Value(function(w2829, "", 1, {Value(reinterpret_cast<uint64_t>(i_25971), 0), chapel_25975, q2_25976, world_25953}, 2)); f2830(K2_25951, t45238, t45239, mat5_25969, num(i_25971->v)); });
}
} }
return undefined;
}
Value w2826(const Call& c) { (void)c;  return Value(f2826(c[0])); }
// r4 92272
Value f2893(Value n3_26464, Value sd_26432, Value zr_26430, Box* g_26456) { Globals& G = *now_; 
return ({ const Value t46210[] = {sd_26432, add(add(Value(1840.0), n3_26464), zr_26430), g_26456->v}; call(G.hash_268, undefined, t46210, uint32_t(3)); });
}
Value w2893(const Call& c) { (void)c; const Value sd_26432 = c.fn->held_()[0]; const Value zr_26430 = c.fn->held_()[1]; Box* g_26456 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f2893(c[0], sd_26432, zr_26430, g_26456)); }
// function 92397
Value w2907(const Call& c) { (void)c;   const double w_26527 = num(c.fn->held_()[0]); const double h4_26526 = num(c.fn->held_()[1]); const Value K4_26530 = c.fn->held_()[2];  Value e_26532 = c[0]; 
return listed({Value((((10.0 - (w_26527 / 2.0)) + 0.5) + (num(e_26532) * 1.07))), Value((h4_26526 + 0.4)), Value((0.5 + (0.4 * std::sin(((num(get(K4_26530, NM(502), SITE(29411))) * 2.0) - num(e_26532))))))});
}
// rondavel 97929
Value w2986(const Call& c) { Globals& G = *now_; (void)c;     Value K2_27065 = c[0]; Value P15_27066 = c[1]; Value mat5_27067 = c[2]; Value s2_27068 = c[3]; Value t47626 = c[4]; if (t47626.undef()) t47626 = Value(object()); const Value t47627 = t47626; needObject(t47627); Value t47628 = get(t47627, NM(7), SITE(30102)); if (t47628.undef()) t47628 = Value(0.0); Value x_27069 = t47628; Value t47629 = get(t47627, NM(61), SITE(30103)); if (t47629.undef()) t47629 = Value(2.3); Value r4_27070 = t47629; Value t47630 = get(t47627, NM(140), SITE(30104)); if (t47630.undef()) t47630 = Value(1.9); Value h4_27071 = t47630; Value t47631 = get(t47627, NM(621), SITE(30105)); if (t47631.undef()) t47631 = ({ Value t47633 = G.CLAY3_3101; element(t47633, double(i32((num(({ const Value t47632[] = {s2_27068, Value(1.0)}; call(G.hash_268, undefined, t47632, uint32_t(2)); })) * 5.0)) | i32(0.0))); }); Value wall6_27072 = t47631; Value t47634 = get(t47627, NM(1664), SITE(30106)); if (t47634.undef()) t47634 = listed({Value(176.0), Value(146.0), Value(96.0)}); Value thatch_27073 = t47634; Value t47635 = get(t47627, NM(66), SITE(30107)); if (t47635.undef()) t47635 = Value(0.0); Value lit8_27074 = t47635; 
Value H7_27076 = add(h4_27071, Value((num(r4_27070) * (0.95 + (0.2 * num(f2987(2.0, s2_27068))))))); double e_27077 = (num(r4_27070) * 1.24); double y_27078 = (num(h4_27071) - 0.16); Value rim4_27079 = Value(array()); Value sun_27080 = ({ const Value t47636 = get(get(K2_27065, NM(207), SITE(30108)), NM(1665), SITE(30109)); truthy(t47636) ? t47636 : Value(1.0); }); Value band7_27081 = f2987(3.0, s2_27068);
(void)({ const Value t47637 = P15_27066; ({ const Value t47638[] = {listed({listed({Value((num(x_27069) - num(r4_27070))), Value(0.0)}), listed({Value((num(x_27069) - num(r4_27070))), h4_27071}), listed({add(x_27069, r4_27070), h4_27071}), listed({add(x_27069, r4_27070), Value(0.0)})}), ({ const Value t47639[] = {wall6_27072}; call(mat5_27067, undefined, t47639, uint32_t(1)); })}; invoke(t47637, NM(562), SITE(30110), t47638, uint32_t(2)); }); });
(void)({ const Value t47640 = P15_27066; ({ const Value t47641[] = {listed({listed({add(x_27069, Value((num(r4_27070) * 0.3))), Value(0.0)}), listed({add(x_27069, Value((num(r4_27070) * 0.3))), h4_27071}), listed({add(x_27069, r4_27070), h4_27071}), listed({add(x_27069, r4_27070), Value(0.0)})}), ({ const Value t47642 = K2_27065; ({ const Value t47643[] = {G.BLACK10_3099, Value(0.13)}; invoke(t47642, NM(555), SITE(30111), t47643, uint32_t(2)); }); }), Value(false)}; invoke(t47640, NM(562), SITE(30112), t47641, uint32_t(3)); }); });
if (truthy(({ const Value t47644[] = {P15_27066}; call(G.all2_3104, undefined, t47644, uint32_t(1)); }))) {
{
if (less(band7_27081, Value(0.3), 0)) {
{
(void)({ const Value t47645 = P15_27066; ({ const Value t47646[] = {Value((num(x_27069) - num(r4_27070))), Value(0.0), Value((num(r4_27070) * 2.0)), Value(0.5), ({ const Value t47647[] = {listed({Value(112.0), Value(72.0), Value(58.0)})}; call(mat5_27067, undefined, t47647, uint32_t(1)); }), Value(false)}; invoke(t47645, NM(476), SITE(30113), t47646, uint32_t(6)); }); });
}
} else {
if (less(band7_27081, Value(0.52), 0)) {
{
Value l_27083 = Value(array());
{ double i_27084 = 0.0;
for (; (i_27084 <= 10.0); (i_27084 = (i_27084 + 1.0))) {
(void)({ const Value t47649 = l_27083; ({ const Value t47650[] = {listed({Value(({ double t47652 = (num(x_27069) - num(r4_27070)); (t47652 + (({ double t47651 = (num(r4_27070) * 2.0); (t47651 * i_27084); }) / 10.0)); })), Value((truthy(double(i32(i_27084) & i32(1.0))) ? 0.95 : 0.55))})}; invoke(t47649, NM(2), SITE(30114), t47650, uint32_t(1)); }); });
} }
(void)({ const Value t47653 = P15_27066; ({ const Value t47654[] = {listed({l_27083}), ({ const Value t47655[] = {listed({Value(236.0), Value(226.0), Value(204.0)})}; call(mat5_27067, undefined, t47655, uint32_t(1)); }), Value(1.4)}; invoke(t47653, NM(210), SITE(30115), t47654, uint32_t(3)); }); });
(void)({ const Value t47656 = P15_27066; ({ const Value t47657[] = {Value((num(x_27069) - num(r4_27070))), Value(0.0), Value((num(r4_27070) * 2.0)), Value(0.4), ({ const Value t47658[] = {listed({Value(84.0), Value(62.0), Value(56.0)})}; call(mat5_27067, undefined, t47658, uint32_t(1)); }), Value(false)}; invoke(t47656, NM(476), SITE(30116), t47657, uint32_t(6)); }); });
}
} else {
if (less(band7_27081, Value(0.66), 0)) {
(void)({ const Value t47659 = P15_27066; ({ const Value t47660[] = {Value((num(x_27069) - num(r4_27070))), Value((num(h4_27071) * 0.55)), Value((num(r4_27070) * 2.0)), Value((num(h4_27071) * 0.45)), ({ const Value t47661[] = {listed({Value(232.0), Value(224.0), Value(206.0)})}; call(mat5_27067, undefined, t47661, uint32_t(1)); }), Value(false)}; invoke(t47659, NM(476), SITE(30117), t47660, uint32_t(6)); }); });
}
}
}
}
}
(void)({ const Value t47662[] = {K2_27065, P15_27066, Value((num(x_27069) - 0.42)), Value(0.0), Value(0.84), Value(Jmin(1.7, (num(h4_27071) - 0.14))), ({ const Value t47663[] = {listed({Value(68.0), Value(50.0), Value(42.0)})}; call(mat5_27067, undefined, t47663, uint32_t(1)); }), add(s2_27068, Value(4.0)), lit8_27074, ({ const Value t47664[] = {P15_27066}; call(G.all2_3104, undefined, t47664, uint32_t(1)); })}; call(G.window2_3095, undefined, t47662, uint32_t(10)); });
if (truthy(({ const Value t47665[] = {P15_27066}; call(G.all2_3104, undefined, t47665, uint32_t(1)); }))) {
(void)({ const Value t47666[] = {K2_27065, P15_27066, add(x_27069, Value((num(r4_27070) * 0.5))), Value(0.95), Value(0.36), Value(0.4), ({ const Value t47667[] = {listed({Value(52.0), Value(44.0), Value(42.0)})}; call(mat5_27067, undefined, t47667, uint32_t(1)); }), add(s2_27068, Value(4.0)), lit8_27074}; call(G.window2_3095, undefined, t47666, uint32_t(9)); });
}
{ double i_27085 = 0.0;
for (; (i_27085 <= 12.0); (i_27085 = (i_27085 + 1.0))) {
(void)({ const Value t47669 = rim4_27079; ({ const Value t47670[] = {listed({Value(({ Value t47671 = add(x_27069, Value(e_27077)); (num(t47671) - (((2.0 * e_27077) * i_27085) / 12.0)); })), Value(({ double t47673 = (y_27078 - (truthy(double(i32(i_27085) & i32(1.0))) ? 0.16 : 0.0)); (t47673 - (0.1 * num(({ const Value t47672[] = {s2_27068, Value((20.0 + i_27085))}; call(G.hash_268, undefined, t47672, uint32_t(2)); })))); }))})}; invoke(t47669, NM(2), SITE(30118), t47670, uint32_t(1)); }); });
} }
(void)({ const Value t47674 = P15_27066; ({ const Value t47675[] = {({ Arr* t47676 = array(7); t47676->push(listed({Value((num(x_27069) - e_27077)), Value(y_27078)})); t47676->push(listed({Value((num(x_27069) - (e_27077 * 0.52))), Value((y_27078 + ((num(H7_27076) - num(h4_27071)) * 0.52)))})); t47676->push(listed({Value((num(x_27069) - 0.16)), H7_27076})); t47676->push(listed({x_27069, add(H7_27076, Value(0.26))})); t47676->push(listed({add(x_27069, Value(0.16)), H7_27076})); t47676->push(listed({add(x_27069, Value((e_27077 * 0.52))), Value((y_27078 + ((num(H7_27076) - num(h4_27071)) * 0.52)))})); spread(t47676, rim4_27079); Value{t47676}; }), ({ const Value t47677[] = {thatch_27073}; call(mat5_27067, undefined, t47677, uint32_t(1)); })}; invoke(t47674, NM(562), SITE(30119), t47675, uint32_t(2)); }); });
(void)({ const Value t47678 = P15_27066; ({ const Value t47679[] = {listed({listed({add(x_27069, Value((0.1 * num(sun_27080)))), H7_27076}), listed({add(x_27069, Value(0.16)), H7_27076}), listed({add(x_27069, Value((e_27077 * 0.52))), Value((y_27078 + ((num(H7_27076) - num(h4_27071)) * 0.52)))}), listed({add(x_27069, Value(e_27077)), Value(y_27078)}), listed({add(x_27069, Value((e_27077 * 0.3))), Value((y_27078 - 0.1))})}), ({ const Value t47680 = K2_27065; ({ const Value t47681[] = {G.BLACK10_3099, Value(0.16)}; invoke(t47680, NM(555), SITE(30120), t47681, uint32_t(2)); }); }), Value(false)}; invoke(t47678, NM(562), SITE(30121), t47679, uint32_t(3)); }); });
if (truthy(({ const Value t47682[] = {P15_27066}; call(G.all2_3104, undefined, t47682, uint32_t(1)); }))) {
(void)({ const Value t47683 = P15_27066; ({ const Value t47684[] = {({ const Value t47685 = listed({Value((-0.7)), Value((-0.35)), Value(0.02), Value(0.4), Value(0.74)}); ({ const Value t47686[] = {Value(function(w2988, "", 1, {x_27069, H7_27076, Value(e_27077), Value(y_27078), h4_27071}, 2))}; invoke(t47685, NM(16), SITE(30122), t47686, uint32_t(1)); }); }), ({ const Value t47687 = K2_27065; ({ const Value t47688[] = {G.BLACK10_3099, Value(0.16)}; invoke(t47687, NM(555), SITE(30123), t47688, uint32_t(2)); }); }), Value(0.7)}; invoke(t47683, NM(210), SITE(30124), t47684, uint32_t(3)); }); });
}
return undefined;
}
// function 98202
Value w3007(const Call& c) { (void)c;   const Value K2_27232 = c.fn->held_()[0]; const Value load_27237 = c.fn->held_()[1];  Value P16_27243 = c[0]; 
(void)({ const Value t48002 = P16_27243; ({ const Value t48003[] = {listed({listed({listed({Value((-0.3)), Value(0.82)}), listed({Value((-1.12)), Value(0.82)})}), listed({listed({Value((-1.0)), Value(0.82)}), listed({Value((-0.55)), Value(0.36)})})}), get(K2_27232, NM(190), SITE(30309)), Value(1.4)}; invoke(t48002, NM(210), SITE(30310), t48003, uint32_t(3)); }); });
(void)({ const Value t48004[] = {P16_27243}; call(load_27237, undefined, t48004, uint32_t(1)); });
return undefined;
}
// tarp 100139
Value w3062(const Call& c) { (void)c;     Value S44_27635 = c[0]; Value x_27636 = c[1]; Value w_27637 = c[2]; Value h4_27638 = c[3]; Value col_27639 = c[4]; Value t48864 = c[5]; if (t48864.undef()) t48864 = Value(object()); const Value t48865 = t48864; needObject(t48865); Value stripe_27640 = get(t48865, NM(348), SITE(30844)); Value t48866 = get(t48865, NM(700), SITE(30845)); if (t48866.undef()) t48866 = Value(0.25); Value slope2_27641 = t48866; 
const Value t48867 = S44_27635; needObject(t48867); Value P15_27642 = get(t48867, NM(876), SITE(30846)); Value mat5_27643 = get(t48867, NM(559), SITE(30847)); Value r4_27644 = get(t48867, NM(61), SITE(30848));
(void)({ const Value t48868 = P15_27642; ({ const Value t48869[] = {listed({listed({listed({Value(((num(x_27636) - (num(w_27637) / 2.0)) + 0.1)), Value(0.0)}), listed({Value(((num(x_27636) - (num(w_27637) / 2.0)) + 0.1)), h4_27638})}), listed({listed({Value((num(add(x_27636, Value((num(w_27637) / 2.0)))) - 0.1)), Value(0.0)}), listed({Value((num(add(x_27636, Value((num(w_27637) / 2.0)))) - 0.1)), add(h4_27638, slope2_27641)})})}), get(S44_27635, NM(53), SITE(30849)), get(S44_27635, NM(407), SITE(30850))}; invoke(t48868, NM(210), SITE(30851), t48869, uint32_t(3)); }); });
Value top3_27645 = listed({listed({Value(((num(x_27636) - (num(w_27637) / 2.0)) - 0.3)), Value((num(h4_27638) - 0.16))}), listed({Value((num(x_27636) - (num(w_27637) / 2.0))), add(h4_27638, Value(0.12))}), listed({add(x_27636, Value((num(w_27637) * 0.1))), Value((num(add(h4_27638, Value((num(slope2_27641) * 0.6)))) - 0.05))}), listed({add(add(x_27636, Value((num(w_27637) / 2.0))), Value(0.1)), add(add(h4_27638, slope2_27641), Value(0.12))}), listed({add(add(x_27636, Value((num(w_27637) / 2.0))), Value(0.35)), Value((num(add(h4_27638, slope2_27641)) - 0.2))})}); Value low9_27646 = Value(array());
{ double e_27647 = 6.0;
for (; (e_27647 >= 0.0); (e_27647 = (e_27647 - 1.0))) {
(void)({ const Value t48871 = low9_27646; ({ const Value t48872[] = {listed({Value(({ double t48874 = ((num(x_27636) - (num(w_27637) / 2.0)) - 0.3); (t48874 + (({ Value t48873 = add(w_27637, Value(0.65)); (num(t48873) * e_27647); }) / 6.0)); })), Value(({ double t48878 = ({ double t48876 = ({ double t48875 = (num(h4_27638) - 0.18); (t48875 + (((num(slope2_27641) * e_27647) / 6.0) * 0.9)); }); (t48876 - (truthy(double(i32(e_27647) & i32(1.0))) ? 0.0 : 0.13)); }); (t48878 - (0.04 * num(({ const Value t48877[] = {Value((40.0 + e_27647))}; call(r4_27644, undefined, t48877, uint32_t(1)); })))); }))})}; invoke(t48871, NM(2), SITE(30852), t48872, uint32_t(1)); }); });
} }
(void)({ const Value t48879 = P15_27642; ({ const Value t48880[] = {({ Arr* t48881 = array(2); spread(t48881, top3_27645); spread(t48881, low9_27646); Value{t48881}; }), ({ const Value t48882[] = {col_27639}; call(mat5_27643, undefined, t48882, uint32_t(1)); })}; invoke(t48879, NM(562), SITE(30853), t48880, uint32_t(2)); }); });
if (truthy(stripe_27640)) {
{ double e_27648 = 0.0;
for (; (e_27648 < 3.0); (e_27648 = (e_27648 + 1.0))) {
{
double a2_27649 = ({ double t48884 = (num(x_27636) - (num(w_27637) / 2.0)); (t48884 + (num(w_27637) * (0.08 + (e_27648 * 0.33)))); }); double b_27650 = (num(w_27637) * 0.15); Value y_27651 = add(h4_27638, Value((num(slope2_27641) * (0.08 + (e_27648 * 0.33)))));
(void)({ const Value t48885 = P15_27642; ({ const Value t48886[] = {listed({listed({Value(a2_27649), add(y_27651, Value(0.08))}), listed({Value((a2_27649 + b_27650)), add(y_27651, Value(0.1))}), listed({Value(((a2_27649 + b_27650) + 0.06)), Value((num(y_27651) - 0.24))}), listed({Value((a2_27649 - 0.04)), Value((num(y_27651) - 0.24))})}), ({ const Value t48887[] = {stripe_27640}; call(mat5_27643, undefined, t48887, uint32_t(1)); }), Value(false)}; invoke(t48885, NM(562), SITE(30854), t48886, uint32_t(3)); }); });
}
} }
}
return undefined;
}
// terraces 101341
Value f3114(Value K2_27986, Value n3_27987, Value z_27988, Value i0_27989, Value N8_27990, Value x02_27991, Value dx_27992, Value SP_27993, Value Y_27994) { Globals& G = *now_; 
const Value t49530 = K2_27986; needObject(t49530); Value c2_27995 = get(t49530, NM(186), SITE(31256)); Value L5_27996 = get(t49530, NM(207), SITE(31257)); Value css12_27997 = get(t49530, NM(555), SITE(31258)); Value mixc18_27998 = get(t49530, NM(556), SITE(31259)); Value world_27999 = get(t49530, NM(500), SITE(31260)); Value land2_28000 = get(t49530, NM(104), SITE(31261)); Value PY_28001 = get(t49530, NM(593), SITE(31262)); Value tone3_28002 = get(t49530, NM(372), SITE(31263)); Value z2_28003 = ({ Value t49531 = G.ROWS4_3180; element(t49531, add(n3_27987, Value(1.0))); }); double dx2_28004 = ({ double t49532 = (num(get(K2_27986, NM(1594), SITE(31264))) * num(z2_28003)); (t49532 / num(get(K2_27986, NM(116), SITE(31265)))); }); bool tea2_28005 = less(({ Value t49537 = ({ const Value t49534 = get(({ Value t49533 = get(K2_27986, NM(646), SITE(31266)); element(t49533, get(K2_27986, NM(647), SITE(31267))); }), NM(1676), SITE(31268)); truthy(t49534) ? t49534 : Value(0.0); }); add(t49537, ({ const Value t49536 = get(({ Value t49535 = get(K2_27986, NM(646), SITE(31269)); element(t49535, get(K2_27986, NM(649), SITE(31270))); }), NM(1676), SITE(31271)); truthy(t49536) ? t49536 : Value(0.0); })); }), Value(0.0), 1); double h0_28006 = (num(element(G.RISE_3225, z_27988)) * (tea2_28005 ? 0.62 : 1.0)); Value sd_28007 = get(world_27999, NM(492), SITE(31272)); Value d0_28008 = ({ const Value t49538[] = {K2_27986}; call(G.dayOf_3184, undefined, t49538, uint32_t(1)); }); Value G23_28009 = construct(global(NM(679), SITE(31273)), nullptr, uint32_t(0)); const Value t49539 = G.FLD_3228; needObject(t49539); Value H1_28011 = get(t49539, NM(1677), SITE(31274)); Value H22_28012 = get(t49539, NM(1678), SITE(31275)); Value Y2_28013 = get(t49539, NM(1679), SITE(31276)); Value on14_28014 = get(t49539, NM(220), SITE(31277)); Value r0_28015 = get(t49539, NM(1680), SITE(31278)); Value r12_28016 = get(t49539, NM(1681), SITE(31279)); Value g0_28017 = get(t49539, NM(1682), SITE(31280)); Value g1_28018 = get(t49539, NM(1683), SITE(31281)); Value lo_28019 = get(t49539, NM(319), SITE(31282)); Value cap5_28020 = get(t49539, NM(440), SITE(31283)); Value was_28021 = get(t49539, NM(1309), SITE(31284)); Value now4_28022 = get(t49539, NM(219), SITE(31285));
(void)(N8_27990 = Value(({ Value t49540 = N8_27990; Jmin(num(t49540), G.ST_3226); })));
Value keep4_28023 = ({ const Value t49542 = land2_28000; Value t49541 = get(t49542, NM(1684), SITE(31286)); if (!truthy(t49541)) { t49541 = construct(global(NM(679), SITE(31288)), nullptr, uint32_t(0)); set(t49542, NM(1684), t49541, SITE(31287)); } t49541; }); double own9_28024 = ({ Value t49543 = get(K2_27986, NM(1594), SITE(31289)); (num(t49543) / num(get(K2_27986, NM(116), SITE(31290)))); });
Value P15_28025 = ({ const Value t49544 = keep4_28023; ({ const Value t49545[] = {z_27988}; invoke(t49544, NM(75), SITE(31291), t49545, uint32_t(1)); }); });
if (!truthy(P15_28025)) {
(void)({ const Value t49546 = keep4_28023; ({ const Value t49547[] = {z_27988, (P15_28025 = made(SHAPE(464), {Value(0.0), ({ const Value t49548[] = {Value(1024.0)}; construct(global(NM(1407), SITE(31292)), t49548, uint32_t(1)); }), ({ const Value t49549[] = {Value((1024.0 * G.KEPT4_3227))}; construct(global(NM(205), SITE(31293)), t49549, uint32_t(1)); })}))}; invoke(t49546, NM(76), SITE(31294), t49547, uint32_t(2)); }); });
}
if (!equal(get(P15_28025, NM(4), SITE(31295)), Value(own9_28024))) {
{
(void)({ const double t49550 = own9_28024; set(P15_28025, NM(4), Value(t49550), SITE(31296)); t49550; });
(void)({ const Value t49551 = get(P15_28025, NM(806), SITE(31297)); ({ const Value t49552[] = {Value((Jpow(2.0, 31.0) - 1.0))}; invoke(t49551, NM(204), SITE(31298), t49552, uint32_t(1)); }); });
}
}
Value V5_28026 = get(P15_28025, NM(296), SITE(31299));
bool any2_28027 = false; double top3_28028 = (-1000000000.0); double low9_28029 = 1000000000.0;
{ double i_28035 = 0.0;
for (; ({ double t49554 = i_28035; less(Value(t49554), N8_27990, 0); }); (i_28035 = (i_28035 + 1.0))) {
{
Value q2_28036 = add(i0_27989, Value(i_28035)); double at19_28037 = double(i32(num(q2_28036)) & i32(1023.0)); double e_28038 = (at19_28037 * G.KEPT4_3227);
if (!equal(element(get(P15_28025, NM(806), SITE(31300)), at19_28037), q2_28036)) {
{
(void)({ const Value t49555 = q2_28036; put(get(P15_28025, NM(806), SITE(31301)), Value(at19_28037), t49555); t49555; });
double X_28042 = (num(q2_28036) * num(dx_27992)); Value here4_28043 = ({ const Value t49556[] = {({ const Value t49557 = world_27999; ({ const Value t49558[] = {Value(((std::floor((num(q2_28036) / 6.0)) * 6.0) * num(dx_27992))), Value(function(w3117, "", 1, {}, 2))}; invoke(t49557, NM(267), SITE(31302), t49558, uint32_t(2)); }); }), Value(0.4), Value(0.95)}; call(G.ease_267, undefined, t49556, uint32_t(3)); }); double k_28044 = Jmod((Jmod(num(q2_28036), 24.0) + 24.0), 24.0);
(void)({ const Value t49559 = here4_28043; put(V5_28026, Value(e_28038), t49559); t49559; });
if (truthy(here4_28043)) {
{
(void)({ const Value t49565 = ({ const Value t49560[] = {({ const Value t49561 = world_27999; ({ const Value t49562[] = {Value(((num(q2_28036) - k_28044) * num(dx_27992)))}; invoke(t49561, NM(42), SITE(31303), t49562, uint32_t(1)); }); }), ({ const Value t49563 = world_27999; ({ const Value t49564[] = {Value((((num(q2_28036) - k_28044) + 24.0) * num(dx_27992)))}; invoke(t49563, NM(42), SITE(31304), t49564, uint32_t(1)); }); }), Value((k_28044 / 24.0))}; call(G.mix3_265, undefined, t49560, uint32_t(3)); }); put(V5_28026, Value((e_28038 + 1.0)), t49565); t49565; });
(void)({ const Value t49569 = ({ const Value t49566[] = {add(({ const Value t49567[] = {sd_28007, Value(1950.0), Value(({ double t49568 = (X_28042 / num(add(Value(700.0), z_27988))); (t49568 + (num(n3_27987) * 1.7)); }))}; call(G.noise_269, undefined, t49567, uint32_t(3)); }), Value((tea2_28005 ? 0.62 : 0.42))), Value((-0.06)), Value(0.5)}; call(G.ease_267, undefined, t49566, uint32_t(3)); }); put(V5_28026, Value((e_28038 + 2.0)), t49569); t49569; });
double a2_28046 = ({ double t49570 = (num(q2_28036) / 36.0); (t49570 + (num(n3_27987) * 7.0)); }); double b_28047 = ({ double t49571 = (num(q2_28036) / 27.0); (t49571 + (num(n3_27987) * 5.0)); }); double lean6_28048 = (1.7 * num(({ const Value t49572[] = {sd_28007, Value(1958.0), Value(({ double t49573 = (num(q2_28036) / 90.0); (t49573 + (num(n3_27987) * 3.0)); }))}; call(G.noise_269, undefined, t49572, uint32_t(3)); })));
(void)({ const double t49577 = ({ double t49576 = (1.5 * num(({ const Value t49574[] = {sd_28007, Value(1951.0), Value(a2_28046)}; call(G.noise_269, undefined, t49574, uint32_t(3)); }))); (t49576 + (0.3 * num(({ const Value t49575[] = {sd_28007, Value(1952.0), Value((num(q2_28036) / 9.0))}; call(G.noise_269, undefined, t49575, uint32_t(3)); })))); }); put(V5_28026, Value((e_28038 + 3.0)), Value(t49577)); t49577; });
(void)({ const double t49581 = ({ double t49580 = (1.5 * num(({ const Value t49578[] = {sd_28007, Value(1951.0), Value((a2_28046 + 0.5))}; call(G.noise_269, undefined, t49578, uint32_t(3)); }))); (t49580 + (0.3 * num(({ const Value t49579[] = {sd_28007, Value(1952.0), Value(((num(q2_28036) / 9.0) + 0.8))}; call(G.noise_269, undefined, t49579, uint32_t(3)); })))); }); put(V5_28026, Value((e_28038 + 4.0)), Value(t49581)); t49581; });
(void)({ const Value t49583 = ({ const Value t49582[] = {sd_28007, Value(1954.0), Value(b_28047)}; call(G.noise_269, undefined, t49582, uint32_t(3)); }); put(V5_28026, Value((e_28038 + 5.0)), t49583); t49583; });
(void)({ const Value t49585 = ({ const Value t49584[] = {sd_28007, Value(1954.0), Value((b_28047 + lean6_28048))}; call(G.noise_269, undefined, t49584, uint32_t(3)); }); put(V5_28026, Value((e_28038 + 6.0)), t49585); t49585; });
(void)({ const double t49587 = (0.84 + (0.16 * num(({ const Value t49586[] = {sd_28007, Value(1959.0), Value((num(q2_28036) / 15.0))}; call(G.noise_269, undefined, t49586, uint32_t(3)); })))); put(V5_28026, Value((e_28038 + 7.0)), Value(t49587)); t49587; });
}
}
}
}
(void)({ const double t49588 = 0.0; put(on14_28014, Value(i_28035), Value(t49588)); t49588; });
if (!(({ Value t49589 = element(V5_28026, e_28038); (num(t49589) * num(element(V5_28026, (e_28038 + 2.0)))); }) > 0.0)) {
continue;
}
Value here3_28039 = element(V5_28026, e_28038); Value x_28040 = add(x02_27991, Value((i_28035 * num(SP_27993))));
(void)({ double t49594 = i_28035; ({ const Value t49593 = ({ Value t49592 = get(element(get(land2_28000, NM(855), SITE(31305)), n3_27987), NM(140), SITE(31306)); element(t49592, ({ const Value t49590 = land2_28000; ({ const Value t49591[] = {n3_27987, get(K2_27986, NM(116), SITE(31307)), q2_28036}; invoke(t49590, NM(1498), SITE(31308), t49591, uint32_t(3)); }); })); }); put(H1_28011, Value(t49594), t49593); t49593; }); });
(void)({ double t49603 = i_28035; ({ const Value t49602 = ({ const Value t49595 = land2_28000; ({ const Value t49596[] = {add(n3_27987, Value(1.0)), get(K2_27986, NM(116), SITE(31309)), Value((num(({ Value t49601 = get(K2_27986, NM(103), SITE(31310)); add(t49601, Value(({ double t49600 = ({ double t49599 = (num(x_28040) - num(({ const Value t49597 = K2_27986; ({ const Value t49598[] = {get(K2_27986, NM(103), SITE(31311)), z2_28003}; invoke(t49597, NM(592), SITE(31312), t49598, uint32_t(2)); }); }))); (t49599 * num(add(z2_28003, get(K2_27986, NM(587), SITE(31313))))); }); (t49600 / num(get(K2_27986, NM(116), SITE(31314)))); }))); })) / dx2_28004))}; invoke(t49595, NM(1496), SITE(31315), t49596, uint32_t(3)); }); }); put(H22_28012, Value(t49603), t49602); t49602; }); });
(void)({ double t49606 = i_28035; ({ const Value t49605 = ({ const Value t49604[] = {element(H22_28012, i_28035), z2_28003}; call(PY_28001, undefined, t49604, uint32_t(2)); }); put(Y2_28013, Value(t49606), t49605); t49605; }); });
(void)({ double t49608 = i_28035; ({ const Value t49607 = element(V5_28026, (e_28038 + 1.0)); put(lo_28019, Value(t49608), t49607); t49607; }); });
double up6_28041 = ({ Value t49609 = element(H1_28011, i_28035); (num(t49609) - num(element(H22_28012, i_28035))); });
if (((up6_28041 > 0.0) && ({ Value t49610 = element(Y2_28013, i_28035); less(t49610, add(element(Y_27994, i_28035), Value(2.0)), 1); }))) {
(void)({ double t49617 = i_28035; ({ const double t49616 = ({ double t49615 = ({ Value t49614 = ({ const Value t49611[] = {Value(({ Value t49612 = element(H1_28011, i_28035); (num(t49612) - num(element(lo_28019, i_28035))); })), Value((2.6 * h0_28006)), Value((4.6 * h0_28006))}; call(G.ease_267, undefined, t49611, uint32_t(3)); }); Jmin(Jmin(num(here3_28039), num(t49614)), num(({ const Value t49613[] = {Value((up6_28041 / (num(z_27988) - num(z2_28003)))), Value(0.05), Value(0.11)}; call(G.ease_267, undefined, t49613, uint32_t(3)); }))); }); (t49615 * num(element(V5_28026, (e_28038 + 2.0)))); }); put(on14_28014, Value(t49617), Value(t49616)); t49616; }); });
}
if (!less(element(on14_28014, i_28035), Value(0.0), 1)) {
continue;
}
(void)(any2_28027 = true);
(void)(top3_28028 = ({ double t49618 = top3_28028; Jmax(t49618, num(element(H1_28011, i_28035))); }));
(void)(low9_28029 = ({ double t49619 = low9_28029; Jmin(t49619, num(element(H22_28012, i_28035))); }));
(void)({ double t49621 = i_28035; ({ const Value t49620 = element(V5_28026, (e_28038 + 3.0)); put(r0_28015, Value(t49621), t49620); t49620; }); });
(void)({ double t49623 = i_28035; ({ const Value t49622 = element(V5_28026, (e_28038 + 4.0)); put(r12_28016, Value(t49623), t49622); t49622; }); });
(void)({ double t49625 = i_28035; ({ const Value t49624 = element(V5_28026, (e_28038 + 5.0)); put(g0_28017, Value(t49625), t49624); t49624; }); });
(void)({ double t49627 = i_28035; ({ const Value t49626 = element(V5_28026, (e_28038 + 6.0)); put(g1_28018, Value(t49627), t49626); t49626; }); });
(void)({ double t49629 = i_28035; ({ const Value t49628 = (tea2_28005 ? Value(9.0) : element(V5_28026, (e_28038 + 7.0))); put(cap5_28020, Value(t49629), t49628); t49628; }); });
}
} }
if (!any2_28027) {
return undefined;
}
double j0_28030 = (std::floor((low9_28029 / h0_28006)) - 2.0); double j1_28031 = Jmin((std::ceil((top3_28028 / h0_28006)) + 2.0), (j0_28030 + 94.0));
if (((!tea2_28005 && less(z_27988, Value(200.0), 1)) && less(z_27988, Value(3000.0), 0))) {
{
(void)({ const Value t49630 = c2_27995; invoke(t49630, NM(119), SITE(31316), nullptr, uint32_t(0)); });
bool pen7_28049 = false;
Value foot8_28050 = Value(array());
{ double i_28051 = 0.0;
for (; ({ double t49632 = i_28051; less(Value(t49632), N8_27990, 2); }); (i_28051 = (i_28051 + 1.0))) {
{
double a2_28052 = ((({ double t49634 = i_28051; less(Value(t49634), N8_27990, 0); }) && less(element(on14_28014, i_28051), Value(0.3), 1)) ? ({ Value t49633 = element(H1_28011, i_28051); (num(t49633) - num(element(lo_28019, i_28051))); }) : 0.0); double h4_28053 = ((a2_28052 > 0.0) ? ({ double t49638 = ({ double t49637 = ({ double t49636 = ((1.0 - Jmin(1.0, num(element(cap5_28020, i_28051)))) * a2_28052); (t49636 * num(({ const Value t49635[] = {element(on14_28014, i_28051), Value(0.3), Value(0.9)}; call(G.ease_267, undefined, t49635, uint32_t(3)); }))); }); (t49637 * num(get(K2_27986, NM(116), SITE(31317)))); }); (t49638 / num(add(z_27988, get(K2_27986, NM(587), SITE(31318))))); }) : 0.0); Value q2_28054 = add(i0_27989, Value(i_28051)); Value x_28055 = add(x02_27991, Value((i_28051 * num(SP_27993))));
if ((h4_28053 > 0.8)) {
{
if (!pen7_28049) {
(void)({ const Value t49639 = c2_27995; ({ const Value t49640[] = {Value((num(x_28055) - num(SP_27993))), element(Y_27994, Jmax(0.0, (i_28051 - 1.0)))}; invoke(t49639, NM(326), SITE(31319), t49640, uint32_t(2)); }); });
} else {
{
Value t_28056 = ({ const Value t49641[] = {sd_28007, Value(1963.0), q2_28054}; call(G.hash_268, undefined, t49641, uint32_t(3)); });
(void)({ const Value t49642 = c2_27995; ({ const Value t49643[] = {Value((num(x_28055) - (num(SP_27993) * (0.25 + (0.5 * num(({ const Value t49644[] = {sd_28007, Value(1962.0), q2_28054}; call(G.hash_268, undefined, t49644, uint32_t(3)); }))))))), Value(({ double t49646 = (num(({ Value t49645 = element(Y_27994, i_28051); add(t49645, element(Y_27994, (i_28051 - 1.0))); })) / 2.0); (t49646 - (less(t_28056, Value(0.4), 0) ? 0.2 : (0.6 + (6.0 * Jpow((num(t_28056) - 0.4), 1.5))))); }))}; invoke(t49642, NM(276), SITE(31320), t49643, uint32_t(2)); }); });
}
}
(void)({ const Value t49647 = c2_27995; ({ const Value t49648[] = {x_28055, Value(({ Value t49650 = element(Y_27994, i_28051); (num(t49650) - (0.9 * num(({ const Value t49649[] = {sd_28007, Value(1964.0), q2_28054}; call(G.hash_268, undefined, t49649, uint32_t(3)); })))); }))}; invoke(t49647, NM(276), SITE(31321), t49648, uint32_t(2)); }); });
(void)({ const Value t49651 = foot8_28050; ({ const Value t49652[] = {listed({x_28055, Value(({ Value t49655 = ({ Value t49654 = element(Y_27994, i_28051); add(t49654, Value((h4_28053 * (0.85 + (0.3 * num(({ const Value t49653[] = {sd_28007, Value(1965.0), q2_28054}; call(G.hash_268, undefined, t49653, uint32_t(3)); }))))))); }); Jmin(num(t49655), num(element(Y2_28013, i_28051))); }))})}; invoke(t49651, NM(2), SITE(31322), t49652, uint32_t(1)); }); });
(void)(pen7_28049 = true);
}
} else {
if (pen7_28049) {
{
(void)({ const Value t49656 = c2_27995; ({ const Value t49657[] = {Value(Jmin(num(x_28055), num(add(x02_27991, Value(((num(N8_27990) - 1.0) * num(SP_27993))))))), element(Y_27994, ({ double t49658 = i_28051; Jmin(t49658, (num(N8_27990) - 1.0)); }))}; invoke(t49656, NM(276), SITE(31323), t49657, uint32_t(2)); }); });
{ double e_28057 = (num(lengthOf(foot8_28050, SITE(31324))) - 1.0);
for (; (e_28057 >= 0.0); (e_28057 = (e_28057 - 1.0))) {
(void)({ const Value t49660 = c2_27995; ({ const Value t49661[] = {element(element(foot8_28050, e_28057), 0.0), element(element(foot8_28050, e_28057), 1.0)}; invoke(t49660, NM(276), SITE(31325), t49661, uint32_t(2)); }); });
} }
(void)({ const Value t49662 = c2_27995; invoke(t49662, NM(277), SITE(31326), nullptr, uint32_t(0)); });
(void)({ const double t49663 = 0.0; set(foot8_28050, NM(82), Value(t49663), SITE(31327)); t49663; });
(void)(pen7_28049 = false);
}
}
}
}
} }
(void)({ const Value t49668 = ({ const Value t49664[] = {({ const Value t49665[] = {z_27988, ({ const Value t49666 = L5_27996; ({ const Value t49667[] = {listed({Value(60.0), Value(84.0), Value(50.0)})}; invoke(t49666, NM(193), SITE(31328), t49667, uint32_t(1)); }); })}; call(tone3_28002, undefined, t49665, uint32_t(2)); }), Value(0.9)}; call(css12_27997, undefined, t49664, uint32_t(2)); }); set(c2_27995, NM(27), t49668, SITE(31329)); t49668; });
(void)({ const Value t49669 = c2_27995; invoke(t49669, NM(204), SITE(31330), nullptr, uint32_t(0)); });
}
}
{ Box* j_28058 = box(Value(j0_28030));
for (bool t49670 = false;; t49670 = true) { if (t49670) { j_28058 = box(j_28058->v); (j_28058->v = Value((num(j_28058->v) + 1.0)));
 } if (!less(j_28058->v, Value(j1_28031), 2)) break;
{
double v0_28060 = num(({ Value t49671 = j_28058->v; add(t49671, Value((0.42 * (num(f3118(1957.0, sd_28007, j_28058)) - 0.5)))); })); double thin4_28061 = (truthy(Jmod(num(j_28058->v), 3.0)) ? (1.9 + (2.4 * num(f3118(1953.0, sd_28007, j_28058)))) : (1.3 + (0.8 * num(f3118(1953.0, sd_28007, j_28058))))); double past_28062 = (less(f3118(1960.0, sd_28007, j_28058), Value(0.42), 0) ? (-1.0) : (0.02 + (0.3 * Jpow(num(f3118(1961.0, sd_28007, j_28058)), 2.0)))); double patchy_28063 = (0.68 * num(({ const Value t49672[] = {Value(({ double t49674 = (0.5 + (0.75 * num(({ const Value t49673[] = {sd_28007, Value(1955.0), add(Value((num(j_28058->v) / 7.0)), z_27988)}; call(G.noise_269, undefined, t49673, uint32_t(3)); })))); (t49674 + (0.5 * (num(f3118(1955.0, sd_28007, j_28058)) - 0.5))); }))}; call(G.clamp4_264, undefined, t49672, uint32_t(1)); }))); double tk_28064 = (0.36 + (0.2 * num(f3118(1962.0, sd_28007, j_28058)))); Value run9_28065 = Value(array()); double long4_28066 = ({ double t49676 = ((num(z_27988) * 0.5) + 70.0); (t49676 * (0.7 + (0.6 * num(({ const Value t49675[] = {sd_28007, Value(1966.0), Value(double(i32(num(j_28058->v)) >> (u32(2.0) & 31)))}; call(G.hash_268, undefined, t49675, uint32_t(3)); }))))); }); Value part3_28067 = ({ Value t49678 = ({ const Value t49677[] = {sd_28007, Value(1967.0), Value(double(i32(num(j_28058->v)) >> (u32(2.0) & 31)))}; call(G.hash_268, undefined, t49677, uint32_t(3)); }); add(t49678, Value((0.35 * num(f3118(1968.0, sd_28007, j_28058))))); });
Box* cell3_28068 = box(Value(NAN));

{ double i_28074 = 0.0;
for (; ({ double t49680 = i_28074; less(Value(t49680), N8_27990, 0); }); (i_28074 = (i_28074 + 1.0))) {
{
(void)({ const double t49681 = NAN; put(now4_28022, Value(i_28074), Value(t49681)); t49681; });
if (((!less(element(on14_28014, i_28074), Value(0.0), 1) || less(Value((v0_28060 * h0_28006)), add(element(H1_28011, i_28074), Value((3.0 * h0_28006))), 1)) || ((v0_28060 * h0_28006) < ({ double t49683 = (num(element(H22_28012, i_28074)) - (4.0 * h0_28006)); (t49683 - (0.1 * ({ Value t49682 = element(H1_28011, i_28074); (num(t49682) - num(element(lo_28019, i_28074))); }))); })))) {
{
if (truthy(lengthOf(run9_28065, SITE(31331)))) {
(void)f3119(run9_28065, i0_27989, dx_27992, sd_28007, j_28058, cell3_28068, d0_28008, G23_28009, tk_28064, tea2_28005, world_27999);
}
continue;
}
}
double a2_28075 = ({ Value t49684 = element(H1_28011, i_28074); (num(t49684) - num(element(lo_28019, i_28074))); }); Value u0_28076 = ({ const Value t49685[] = {Value((((v0_28060 * h0_28006) - num(element(lo_28019, i_28074))) / a2_28075))}; call(G.clamp4_264, undefined, t49685, uint32_t(1)); }); Value gg_28077 = ({ const Value t49686[] = {element(g0_28017, i_28074), element(g1_28018, i_28074), u0_28076}; call(G.mix3_265, undefined, t49686, uint32_t(3)); }); double ag_28078 = std::fabs(num(gg_28077));
double v_28079 = (num(add(add(Value(v0_28060), ({ const Value t49687[] = {element(r0_28015, i_28074), element(r12_28016, i_28074), u0_28076}; call(G.mix3_265, undefined, t49687, uint32_t(3)); })), Value(((ag_28078 < 0.5) ? (0.8 * Jpow((1.0 - ((ag_28078 * ag_28078) * 4.0)), 2.0)) : 0.0)))) * h0_28006);
double u_28080 = (({ double t49688 = v_28079; (t49688 - num(element(lo_28019, i_28074))); }) / a2_28075);
if ((u_28080 > 0.0)) {
(void)(v_28079 = (v_28079 + (((0.34 * u_28080) * a2_28075) * (1.0 - u_28080))));
}
double up6_28081 = ({ Value t49689 = element(H1_28011, i_28074); (num(t49689) - num(element(H22_28012, i_28074))); }); Value y_28082 = ({ double t49693 = i_28074; ({ const Value t49692 = ({ const Value t49690[] = {element(Y2_28013, i_28074), element(Y_27994, i_28074), Value((({ double t49691 = v_28079; (t49691 - num(element(H22_28012, i_28074))); }) / up6_28081))}; call(G.mix3_265, undefined, t49690, uint32_t(3)); }); put(now4_28022, Value(t49693), t49692); t49692; }); }); double gap3_28083 = (num(element(was_28021, i_28074)) - num(y_28082));
if ((((equal(j_28058->v, Value(j0_28030)) || !(gap3_28083 > thin4_28061)) || ({ double t49694 = v_28079; less(Value(t49694), element(H22_28012, i_28074), 2); })) || ({ double t49695 = v_28079; less(Value(t49695), element(H1_28011, i_28074), 3); }))) {
{
if (truthy(lengthOf(run9_28065, SITE(31332)))) {
(void)f3119(run9_28065, i0_27989, dx_27992, sd_28007, j_28058, cell3_28068, d0_28008, G23_28009, tk_28064, tea2_28005, world_27999);
}
continue;
}
}
double full_28084 = ({ double t49698 = (({ double t49696 = v_28079; (t49696 - num(element(H22_28012, i_28074))); }) / (0.35 * h0_28006)); double t49699 = (({ Value t49697 = element(H1_28011, i_28074); (num(t49697) - v_28079); }) / (0.2 * h0_28006)); double t49700 = ((num(element(on14_28014, i_28074)) - patchy_28063) / 0.3); Jmin(Jmin(Jmin(Jmin(Jmin(Jmin(Jmin(1.0, ((gap3_28083 - thin4_28061) / 1.4)), t49698), t49699), (up6_28081 - 1.0)), t49700), ((ag_28078 - past_28062) / 0.06)), ((num(element(cap5_28020, i_28074)) - u_28080) / 0.05)); });
if ((full_28084 < 0.03)) {
{
if (truthy(lengthOf(run9_28065, SITE(31333)))) {
(void)f3119(run9_28065, i0_27989, dx_27992, sd_28007, j_28058, cell3_28068, d0_28008, G23_28009, tk_28064, tea2_28005, world_27999);
}
continue;
}
}
double C7_28085 = std::floor(num(add(Value(((num(add(i0_27989, Value(i_28074))) * num(dx_27992)) / long4_28066)), part3_28067))); Value p_28086 = listed({add(x02_27991, Value((i_28074 * num(SP_27993)))), y_28082, Value(i_28074), Value((Jmin(gap3_28083, 15.0) * full_28084))});
if (truthy(({ const Value t49701 = lengthOf(run9_28065, SITE(31334)); !truthy(t49701) ? t49701 : Value(!equal(Value(C7_28085), cell3_28068->v)); }))) {
{
(void)({ const Value t49702 = run9_28065; ({ const Value t49703[] = {p_28086}; invoke(t49702, NM(2), SITE(31335), t49703, uint32_t(1)); }); });
(void)f3119(run9_28065, i0_27989, dx_27992, sd_28007, j_28058, cell3_28068, d0_28008, G23_28009, tk_28064, tea2_28005, world_27999);
}
}
(void)(cell3_28068->v = Value(C7_28085));
(void)({ const Value t49704 = run9_28065; ({ const Value t49705[] = {p_28086}; invoke(t49704, NM(2), SITE(31336), t49705, uint32_t(1)); }); });
}
} }
(void)f3119(run9_28065, i0_27989, dx_27992, sd_28007, j_28058, cell3_28068, d0_28008, G23_28009, tk_28064, tea2_28005, world_27999);
(void)({ const Value t49706 = was_28021; ({ const Value t49707[] = {({ const Value t49708 = now4_28022; ({ const Value t49709[] = {Value(0.0), N8_27990}; invoke(t49708, NM(237), SITE(31337), t49709, uint32_t(2)); }); })}; invoke(t49706, NM(76), SITE(31338), t49707, uint32_t(1)); }); });
}
} }

for (Walk t49710(G23_28009); t49710.next();) { const Value t49711 = listOf(t49710.now()); Value k_28097 = element(t49711, 0.0); Value l_28098 = element(t49711, 1.0);
{
bool bushy_28099 = (equal(k_28097, TX(1289)) || equal(k_28097, TX(1617)));
(void)f3120(l_28098, (bushy_28099 ? 0.8 : 0.9), (-0.95), c2_27995);
(void)({ const Value t49717 = ({ const Value t49712[] = {({ const Value t49713[] = {z_27988, ({ const Value t49714[] = {({ const Value t49715 = L5_27996; ({ const Value t49716[] = {(bushy_28099 ? listed({Value(61.0), Value(75.0), Value(46.0)}) : listed({Value(84.0), Value(86.0), Value(52.0)}))}; invoke(t49715, NM(193), SITE(31339), t49716, uint32_t(1)); }); }), get(L5_27996, NM(104), SITE(31340)), Value(0.22)}; call(mixc18_27998, undefined, t49714, uint32_t(3)); })}; call(tone3_28002, undefined, t49713, uint32_t(2)); }), Value(0.88)}; call(css12_27997, undefined, t49712, uint32_t(2)); }); set(c2_27995, NM(27), t49717, SITE(31341)); t49717; });
(void)({ const Value t49718 = c2_27995; invoke(t49718, NM(204), SITE(31342), nullptr, uint32_t(0)); });
(void)f3120(l_28098, 0.0, (bushy_28099 ? 1.5 : 1.0), c2_27995);
(void)({ const Value t49724 = ((equal(k_28097, TX(496)) || equal(k_28097, TX(50))) ? ({ const Value t49719[] = {K2_27986}; call(G.sheen_3220, undefined, t49719, uint32_t(1)); }) : ({ const Value t49720[] = {({ const Value t49721[] = {z_27988, ({ const Value t49722 = L5_27996; ({ const Value t49723[] = {(equal(k_28097, TX(1289)) ? listed({Value(121.0), Value(145.0), Value(82.0)}) : (equal(k_28097, TX(1617)) ? listed({Value(134.0), Value(159.0), Value(94.0)}) : (equal(k_28097, TX(57)) ? listed({Value(133.0), Value(156.0), Value(92.0)}) : (equal(k_28097, TX(2180)) ? listed({Value(204.0), Value(170.0), Value(78.0)}) : listed({Value(145.0), Value(144.0), Value(98.0)})))))}; invoke(t49722, NM(193), SITE(31343), t49723, uint32_t(1)); }); })}; call(tone3_28002, undefined, t49721, uint32_t(2)); })}; call(css12_27997, undefined, t49720, uint32_t(1)); })); set(c2_27995, NM(27), t49724, SITE(31344)); t49724; });
(void)({ const Value t49725 = c2_27995; invoke(t49725, NM(204), SITE(31345), nullptr, uint32_t(0)); });
if (equal(k_28097, TX(50))) {
{
(void)({ const Value t49730 = ({ const Value t49726[] = {({ const Value t49727[] = {z_27988, ({ const Value t49728 = L5_27996; ({ const Value t49729[] = {listed({Value(126.0), Value(149.0), Value(88.0)})}; invoke(t49728, NM(193), SITE(31346), t49729, uint32_t(1)); }); })}; call(tone3_28002, undefined, t49727, uint32_t(2)); }), Value(0.4)}; call(css12_27997, undefined, t49726, uint32_t(2)); }); set(c2_27995, NM(27), t49730, SITE(31347)); t49730; });
(void)({ const Value t49731 = c2_27995; invoke(t49731, NM(204), SITE(31348), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t49732 = c2_27995; invoke(t49732, NM(119), SITE(31349), nullptr, uint32_t(0)); });
for (Walk t49733(({ const Value t49734 = G23_28009; invoke(t49734, NM(1415), SITE(31350), nullptr, uint32_t(0)); })); t49733.next();) { Value l_28100 = t49733.now();
for (Walk t49735(l_28100); t49735.next();) { const Value t49736 = listOf(t49735.now()); Value tk_28101 = element(t49736, 0.0); Value q2_28102 = element(t49736, 1.0);
{
bool pen7_28103 = false;
for (Walk t49737(q2_28102); t49737.next();) { Value p_28104 = t49737.now();
{
if (less(element(p_28104, 3.0), Value(1.6), 0)) {
{
(void)(pen7_28103 = false);
continue;
}
}
(void)({ const Value t49738 = c2_27995; const Value t49739 = element(t49738, (pen7_28103 ? TX(257) : TX(258))); ({ const Value t49740[] = {element(p_28104, 0.0), ({ Value t49741 = element(p_28104, 1.0); add(t49741, Value((num(element(p_28104, 3.0)) * num(tk_28101)))); })}; call(t49739, t49738, t49740, uint32_t(2)); }); });
(void)(pen7_28103 = true);
}
}
}
}
}
(void)({ const Value t49746 = ({ const Value t49742[] = {({ const Value t49743[] = {get(K2_27986, NM(49), SITE(31351)), get(L5_27996, NM(579), SITE(31352)), Value((num(({ const Value t49744 = K2_27986; ({ const Value t49745[] = {z_27988}; invoke(t49744, NM(589), SITE(31353), t49745, uint32_t(1)); }); })) * 0.8))}; call(mixc18_27998, undefined, t49743, uint32_t(3)); }), Value(0.34)}; call(css12_27997, undefined, t49742, uint32_t(2)); }); set(c2_27995, NM(289), t49746, SITE(31354)); t49746; });
(void)({ const double t49747 = 0.7; set(c2_27995, NM(290), Value(t49747), SITE(31355)); t49747; });
(void)({ const Value t49748 = c2_27995; invoke(t49748, NM(291), SITE(31356), nullptr, uint32_t(0)); });
return undefined;
}
// isTea 101342
bool f3115(double X_28033, bool tea2_28005, Value world_27999) { 
return (tea2_28005 && less(({ const Value t49749 = world_27999; ({ const Value t49750[] = {Value(X_28033), Value(function(w3116, "", 1, {}, 2))}; invoke(t49749, NM(267), SITE(31357), t49750, uint32_t(2)); }); }), Value(0.5), 1));
}
// strip6 101460
Value f3120(Value l_28087, double a2_28088, double b_28089, Value c2_27995) { 
(void)({ const Value t49765 = c2_27995; invoke(t49765, NM(119), SITE(31368), nullptr, uint32_t(0)); });
for (Walk t49766(l_28087); t49766.next();) { const Value t49767 = listOf(t49766.now()); Value tk_28090 = element(t49767, 0.0); Value q2_28091 = element(t49767, 1.0);
{
double A3_28092 = (a2_28088 * num(tk_28090)); double B14_28093 = ((b_28089 < 0.0) ? (-b_28089) : (b_28089 * num(tk_28090)));
(void)({ const Value t49768 = q2_28091; ({ const Value t49769[] = {Value(function(w3121, "", 2, {c2_27995, Value(A3_28092)}, 2))}; invoke(t49768, NM(21), SITE(31369), t49769, uint32_t(1)); }); });
{ double i_28096 = (num(lengthOf(q2_28091, SITE(31370))) - 1.0);
for (; (i_28096 >= 0.0); (i_28096 = (i_28096 - 1.0))) {
(void)({ const Value t49771 = c2_27995; ({ const Value t49772[] = {element(element(q2_28091, i_28096), 0.0), ({ Value t49773 = element(element(q2_28091, i_28096), 1.0); add(t49773, Value((num(element(element(q2_28091, i_28096), 3.0)) * B14_28093))); })}; invoke(t49771, NM(276), SITE(31371), t49772, uint32_t(2)); }); });
} }
(void)({ const Value t49774 = c2_27995; invoke(t49774, NM(277), SITE(31372), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 101568
Value w3132(const Call& c) { (void)c;     Value q2_28190 = c[0]; 
return element(q2_28190, 1.0);
}
// plume 103571
Value f3172(Value K2_28557) { Globals& G = *now_; 
const Value t50849 = K2_28557; needObject(t50849); Value c2_28558 = get(t50849, NM(186), SITE(31993)); Value L5_28559 = get(t50849, NM(207), SITE(31994)); Value css12_28560 = get(t50849, NM(555), SITE(31995)); Value mixc18_28561 = get(t50849, NM(556), SITE(31996));
for (Walk t50850(({ const Value t50852[] = {get(get(K2_28557, NM(500), SITE(31997)), NM(492), SITE(31998)), get(K2_28557, NM(103), SITE(31999))}; call(G.cones_3274, undefined, t50852, uint32_t(2)); })); t50850.next();) { const Value t50851 = listOf(t50850.now()); Value cx_28562 = element(t50851, 0.0); Value H7_28563 = element(t50851, 1.0);
{
double on14_28564 = ({ Value t50857 = ({ const Value t50853 = get(K2_28557, NM(500), SITE(32000)); ({ const Value t50854[] = {({ const Value t50855[] = {cx_28562, Value((num(get(K2_28557, NM(103), SITE(32001))) - 9000.0)), add(get(K2_28557, NM(103), SITE(32002)), Value(9000.0))}; call(G.clamp4_264, undefined, t50855, uint32_t(3)); }), Value(function(w3173, "", 1, {}, 2))}; invoke(t50853, NM(267), SITE(32003), t50854, uint32_t(2)); }); }); (num(t50857) * num(({ const Value t50856[] = {Value(std::fabs((num(cx_28562) - num(get(K2_28557, NM(103), SITE(32004)))))), Value(13000.0), Value(9000.0)}; call(G.ease_267, undefined, t50856, uint32_t(3)); }))); }); Value x_28565 = ({ const Value t50858 = K2_28557; ({ const Value t50859[] = {cx_28562, Value(G.PEAK2_3273)}; invoke(t50858, NM(592), SITE(32005), t50859, uint32_t(2)); }); }); double m3_28566 = ({ Value t50861 = get(K2_28557, NM(116), SITE(32006)); (num(t50861) / num(({ double t50860 = G.PEAK2_3273; add(Value(t50860), get(K2_28557, NM(587), SITE(32007))); }))); });
if ((((on14_28564 < 0.02) || less(x_28565, Value((num(get(get(K2_28557, NM(476), SITE(32008)), NM(7), SITE(32009))) - 90.0)), 0)) || less(x_28565, add(get(K2_28557, NM(595), SITE(32010)), Value(90.0)), 1))) {
continue;
}
Value y_28567 = ({ const Value t50862 = K2_28557; ({ const Value t50863[] = {({ Value t50866 = ({ const Value t50864 = get(K2_28557, NM(104), SITE(32011)); ({ const Value t50865[] = {cx_28562, Value(G.PEAK2_3273)}; invoke(t50864, NM(81), SITE(32012), t50865, uint32_t(2)); }); }); add(t50866, Value((num(H7_28563) * 0.03))); }), Value(G.PEAK2_3273)}; invoke(t50862, NM(593), SITE(32013), t50863, uint32_t(2)); }); }); double T6_28568 = (num(get(K2_28557, NM(502), SITE(32014))) * 0.011); double burst_28569 = Jmod(num(({ Value t50868 = get(K2_28557, NM(502), SITE(32015)); add(t50868, Value((977.0 * num(({ const Value t50867[] = {get(get(K2_28557, NM(500), SITE(32016)), NM(492), SITE(32017)), Value(2305.0)}; call(G.hash_268, undefined, t50867, uint32_t(2)); }))))); })), 260.0); double k_28570 = ((burst_28569 < 26.0) ? std::sin(((burst_28569 / 26.0) * M_PI)) : 0.0);
{ double i_28572 = 0.0;
for (; (i_28572 < 17.0); (i_28572 = (i_28572 + 1.0))) {
{
double u_28573 = Jmod(((i_28572 / 17.0) + T6_28568), 1.0); double w_28574 = (2.0 * num(({ const Value t50870[] = {get(get(K2_28557, NM(500), SITE(32018)), NM(492), SITE(32019)), Value(2302.0), Value(((u_28573 * 3.0) + (i_28572 * 0.7)))}; call(G.noise_269, undefined, t50870, uint32_t(3)); }))); double X_28575 = (((90.0 * w_28574) + ((1500.0 * u_28573) * u_28573)) * m3_28566); double Y_28576 = ((90.0 + ((1150.0 * Jpow(u_28573, 0.8)) * (1.0 + (0.3 * k_28570)))) * m3_28566); double R6_28577 = (((120.0 + (430.0 * u_28573)) * m3_28566) * (1.0 + (0.25 * k_28570)));
(void)({ Value t50875 = add(x_28565, Value(X_28575)); double t50876 = (num(y_28567) - Y_28576); Value t50877 = ({ const Value t50871[] = {({ const Value t50872[] = {get(L5_28559, NM(579), SITE(32020)), G.WHITE15_3262, Value((0.5 * num(get(L5_28559, NM(576), SITE(32021)))))}; call(mixc18_28561, undefined, t50872, uint32_t(3)); }), listed({Value(92.0), Value(86.0), Value(84.0)}), Value((0.22 + ((0.3 * k_28570) * (1.0 - u_28573))))}; call(mixc18_28561, undefined, t50871, uint32_t(3)); }); double t50878 = ({ double t50874 = (((on14_28564 * 0.8) * (1.0 - u_28573)) * num(({ const Value t50873[] = {Value(u_28573), Value(0.0), Value(0.06)}; call(G.ease_267, undefined, t50873, uint32_t(3)); }))); (t50874 * ((0.5 + (0.5 * num(get(L5_28559, NM(576), SITE(32022))))) + (0.4 * k_28570))); }); f425(c2_28558, t50875, Value(t50876), R6_28577, t50877, Value(t50878), Value(i_28572)); });
}
} }
if (less(get(L5_28559, NM(65), SITE(32023)), Value(0.01), 1)) {
{
(void)({ const Value t50879[] = {K2_28557, x_28565, Value((num(y_28567) - (90.0 * m3_28566))), Value(((520.0 + (500.0 * k_28570)) * m3_28566)), listed({Value(255.0), Value(96.0), Value(44.0)}), Value(({ double t50880 = (on14_28564 * num(get(L5_28559, NM(65), SITE(32024)))); (t50880 * ((0.55 + (0.12 * std::sin((num(get(K2_28557, NM(502), SITE(32025))) * 0.9)))) + (0.3 * k_28570))); }))}; call(G.glow3_3187, undefined, t50879, uint32_t(6)); });
if ((k_28570 > 0.02)) {
{
(void)({ const Value t50881 = c2_28558; invoke(t50881, NM(119), SITE(32026), nullptr, uint32_t(0)); });
{ double i_28578 = 0.0;
for (; (i_28578 < 18.0); (i_28578 = (i_28578 + 1.0))) {
{
const Value t50884 = listOf(({ Value t50883 = get(K2_28557, NM(502), SITE(32027)); f418(t50883, Value(0.16), Value(i_28578), Value(23.0)); })); Value u_28579 = element(t50884, 0.0); Value r4_28580 = element(t50884, 1.0); double a2_28581 = ((num(({ const Value t50885[] = {Value(1.0)}; call(r4_28580, undefined, t50885, uint32_t(1)); })) - 0.5) * 2.0);
Value px3_28582 = add(x_28565, Value((((a2_28581 * 520.0) * num(u_28579)) * m3_28566))); double py2_28583 = (num(y_28567) - ({ double t50888 = (({ double t50886 = (900.0 * num(u_28579)); (t50886 - ((1050.0 * num(u_28579)) * num(u_28579))); }) * m3_28566); (t50888 * (0.6 + (0.6 * num(({ const Value t50887[] = {Value(2.0)}; call(r4_28580, undefined, t50887, uint32_t(1)); }))))); }));
(void)({ const Value t50889 = c2_28558; ({ const Value t50890[] = {px3_28582, Value(py2_28583), Value(1.3), Value(1.3)}; invoke(t50889, NM(120), SITE(32028), t50890, uint32_t(4)); }); });
}
} }
(void)({ const Value t50892 = ({ const Value t50891[] = {listed({Value(255.0), Value(160.0), Value(90.0)}), Value(((on14_28564 * k_28570) * num(get(L5_28559, NM(65), SITE(32029)))))}; call(css12_28560, undefined, t50891, uint32_t(2)); }); set(c2_28558, NM(27), t50892, SITE(32030)); t50892; });
(void)({ const Value t50893 = c2_28558; invoke(t50893, NM(204), SITE(32031), nullptr, uint32_t(0)); });
}
}
}
}
}
}
return undefined;
}
// stupas 103639
Value f3178(Value K2_28616, Value z_28617, Value i0_28618, Value N8_28619, Value x02_28620, Value dx_28621, Value SP_28622, Value Y_28623) { Globals& G = *now_; 
const Value t50954 = listOf(element(G.FIELD3_3280, z_28617)); Value G23_28624 = element(t50954, 0.0); Value p_28625 = element(t50954, 1.0); Value lo_28626 = element(t50954, 2.0); Value hi_28627 = element(t50954, 3.0); Value pw_28628 = element(t50954, 4.0); Value sd_28629 = get(get(K2_28616, NM(500), SITE(32060)), NM(492), SITE(32061)); double m3_28630 = ({ Value t50955 = get(K2_28616, NM(116), SITE(32062)); (num(t50955) / num(add(z_28617, get(K2_28616, NM(587), SITE(32063))))); }); const Value t50956 = K2_28616; needObject(t50956); Value c2_28631 = get(t50956, NM(186), SITE(32064)); Value L5_28632 = get(t50956, NM(207), SITE(32065)); Value tone3_28633 = get(t50956, NM(372), SITE(32066)); Value mixc18_28634 = get(t50956, NM(556), SITE(32067)); Value css12_28635 = get(t50956, NM(555), SITE(32068)); Value air_28636 = ({ const Value t50957 = K2_28616; ({ const Value t50958[] = {z_28617}; invoke(t50957, NM(589), SITE(32069), t50958, uint32_t(1)); }); }); Value mat5_28637 = Value(function(w3179, "mat5", 1, {css12_28635, mixc18_28634, tone3_28633, z_28617, L5_28632}, 2)); Value block8_28638 = ({ const Value t50959 = get(K2_28616, NM(450), SITE(32070)); ({ const Value t50960[] = {Value(function(w3180, "", 1, {z_28617}, 2))}; invoke(t50959, NM(70), SITE(32071), t50960, uint32_t(1)); }); });
{ Box* i_28641 = box(Value((std::floor(((num(i0_28618) * num(dx_28621)) / num(G23_28624))) - 1.0)));
for (bool t50961 = false;; t50961 = true) { if (t50961) { i_28641 = box(i_28641->v); (i_28641->v = Value((num(i_28641->v) + 1.0)));
 } if (!({ Value t50962 = i_28641->v; less(t50962, Value((std::ceil(((num(add(i0_28618, N8_28619)) * num(dx_28621)) / num(G23_28624))) + 1.0)), 2); })) break;
{
Value r4_28642 = Value(function(w3181, "r4", 1, {sd_28629, z_28617, Value(reinterpret_cast<uint64_t>(i_28641), 0)}, 2)); double X_28643 = (num(({ Value t50963 = add(i_28641->v, Value(0.15)); add(t50963, Value((0.7 * num(f3181(Value(1.0), sd_28629, z_28617, i_28641))))); })) * num(G23_28624)); Value on14_28644 = ({ const Value t50964 = get(K2_28616, NM(500), SITE(32072)); ({ const Value t50965[] = {Value(X_28643), Value(function(w3182, "", 1, {}, 2))}; invoke(t50964, NM(267), SITE(32073), t50965, uint32_t(2)); }); });
if (({ Value t50969 = f3181(Value(0.0), sd_28629, z_28617, i_28641); less(t50969, Value(({ double t50968 = (num(p_28625) * num(on14_28644)); (t50968 * (0.45 + (1.1 * num(({ const Value t50966[] = {({ const Value t50967[] = {sd_28629, Value(2311.0), Value((X_28643 / 1500.0))}; call(G.noise_269, undefined, t50967, uint32_t(3)); }), Value((-0.4)), Value(0.3)}; call(G.ease_267, undefined, t50966, uint32_t(3)); }))))); })), 1); })) {
continue;
}
Value h4_28645 = ({ const Value t50970[] = {lo_28626, hi_28627, Value(Jpow(num(f3181(Value(2.0), sd_28629, z_28617, i_28641)), num(pw_28628)))}; call(G.mix3_265, undefined, t50970, uint32_t(3)); }); Value x_28646 = ({ const Value t50971 = K2_28616; ({ const Value t50972[] = {Value(X_28643), z_28617}; invoke(t50971, NM(592), SITE(32074), t50972, uint32_t(2)); }); }); double big4_28647 = (num(h4_28645) * m3_28630);
if (truthy(({ const Value t50981 = ({ const Value t50978 = ({ const bool t50975 = (less(x_28646, Value((num(get(get(K2_28616, NM(476), SITE(32075)), NM(7), SITE(32076))) - big4_28647)), 0) || less(x_28646, add(get(K2_28616, NM(595), SITE(32077)), Value(big4_28647)), 1)); t50975 ? Value(t50975) : ({ const Value t50973 = block8_28638; ({ const Value t50974[] = {Value(function(w3183, "", 1, {Value(X_28643), z_28617}, 2))}; invoke(t50973, NM(73), SITE(32078), t50974, uint32_t(1)); }); }); }); truthy(t50978) ? t50978 : Value(!truthy(({ const Value t50976 = K2_28616; ({ const Value t50977[] = {Value(X_28643), Value((less(z_28617, Value(300.0), 0) ? 26.0 : 0.0))}; invoke(t50976, NM(598), SITE(32079), t50977, uint32_t(2)); }); }))); }); truthy(t50981) ? t50981 : Value(less(({ const Value t50979 = get(K2_28616, NM(104), SITE(32080)); ({ const Value t50980[] = {Value(X_28643), z_28617}; invoke(t50979, NM(599), SITE(32081), t50980, uint32_t(2)); }); }), Value(1.0), 1)); }))) {
continue;
}
double kind3_28648 = (less(h4_28645, Value((num(hi_28627) * 0.55)), 1) ? (less(f3181(Value(3.0), sd_28629, z_28617, i_28641), Value(0.4), 0) ? 3.0 : 1.0) : (less(f3181(Value(3.0), sd_28629, z_28617, i_28641), Value(0.34), 0) ? 0.0 : (less(f3181(Value(3.0), sd_28629, z_28617, i_28641), Value(0.62), 0) ? 1.0 : (less(f3181(Value(3.0), sd_28629, z_28617, i_28641), Value(0.88), 0) ? 2.0 : 4.0)))); Value P15_28649 = ({ const Value t50982[] = {K2_28616, x_28646, add(element(Y_28623, ({ const Value t50983[] = {Value(Jround(((num(x_28646) - num(x02_28620)) / num(SP_28622)))), Value(0.0), Value((num(N8_28619) - 1.0))}; call(G.clamp4_264, undefined, t50983, uint32_t(3)); })), Value(1.0)), Value(m3_28630), ({ const Value t50984[] = {get(K2_28616, NM(49), SITE(32082)), Value((0.62 * (1.0 - num(air_28636))))}; call(css12_28635, undefined, t50984, uint32_t(2)); }), Value((less(f3181(Value(4.0), sd_28629, z_28617, i_28641), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.pen5_3186, undefined, t50982, uint32_t(6)); });
(void)({ const double t50985 = 0.8; set(c2_28631, NM(290), Value(t50985), SITE(32083)); t50985; });
(void)f3174(K2_28616, P15_28649, 0.0, h4_28645, Value(kind3_28648), mat5_28637, r4_28642, 10.0, (big4_28647 > 17.0));
if ((less(get(L5_28632, NM(65), SITE(32084)), Value(0.05), 1) && ((kind3_28648 == 3.0) || less(f3181(Value(5.0), sd_28629, z_28617, i_28641), Value(0.12), 0)))) {
(void)({ const Value t50986[] = {K2_28616, x_28646, ({ const Value t50987 = P15_28649; ({ const Value t50988[] = {Value((num(h4_28645) * 0.4))}; invoke(t50987, NM(560), SITE(32085), t50988, uint32_t(1)); }); }), Value(((big4_28647 * 0.9) + 4.0)), listed({Value(255.0), Value(206.0), Value(124.0)}), Value(({ double t50989 = (0.42 * num(get(L5_28632, NM(65), SITE(32086)))); (t50989 * (1.0 - num(air_28636))); }))}; call(G.glow3_3187, undefined, t50986, uint32_t(6)); });
}
}
} }
return undefined;
}
// function 110780
Value w3305(const Call& c) { (void)c;   const Value c2_29864 = c.fn->held_()[0]; const Value P15_29856 = c.fn->held_()[1]; const Value a2_29857 = c.fn->held_()[2]; const Value h4_29858 = c.fn->held_()[3];  const Value t53523 = listOf(c[0]); Value x_29869 = element(t53523, 0.0); Value y_29870 = element(t53523, 1.0); Value i_29871 = c[1]; 
return ({ const Value t53524 = c2_29864; const Value t53525 = element(t53524, (truthy(i_29871) ? TX(257) : TX(258))); ({ const Value t53526[] = {({ const Value t53527 = P15_29856; ({ const Value t53528[] = {add(a2_29857, Value((num(x_29869) * num(h4_29858))))}; invoke(t53527, NM(477), SITE(33503), t53528, uint32_t(1)); }); }), ({ const Value t53529 = P15_29856; ({ const Value t53530[] = {Value((num(y_29870) * num(h4_29858)))}; invoke(t53529, NM(560), SITE(33504), t53530, uint32_t(1)); }); })}; call(t53525, t53524, t53526, uint32_t(2)); }); });
}
// r4 111481
Value f3318(Value n3_29943, Value world_29915, Box* i_29939) { Globals& G = *now_; 
return ({ const Value t53665[] = {get(world_29915, NM(492), SITE(33610)), add(Value(2300.0), n3_29943), i_29939->v}; call(G.hash_268, undefined, t53665, uint32_t(3)); });
}
Value w3318(const Call& c) { (void)c; const Value world_29915 = c.fn->held_()[0]; Box* i_29939 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f3318(c[0], world_29915, i_29939)); }
// function 112073
Value w3351(const Call& c) { (void)c;   const Value c2_30189 = c.fn->held_()[0];   
return ({ const Value t54271 = c2_30189; invoke(t54271, NM(204), SITE(33914), nullptr, uint32_t(0)); });
}
// bayblock 112146
Value f3356(Value K2_30289, Value P15_30290, Value r4_30291, Value mat5_30292, Value i_30293, Value W9_30294, Value X_30295) { Globals& G = *now_; 
const Value t54331 = K2_30289; needObject(t54331); Value L5_30296 = get(t54331, NM(207), SITE(33957)); Value walls2_30297 = ({ const Value t54335 = ({ const Value t54332[] = {get(K2_30289, NM(500), SITE(33958)), ({ const Value t54334 = ({ const Value t54333[] = {K2_30289, X_30295}; call(G.townAt_1136, undefined, t54333, uint32_t(2)); }); truthy(t54334) ? t54334 : made(SHAPE(539), {Value(0.0), Value(100000.0)}); }), W9_30294, Value(2.0), Value(5.0)}; call(G.once2_1135, undefined, t54332, uint32_t(5)); }); ({ const Value t54336[] = {i_30293}; invoke(t54335, NM(229), SITE(33959), t54336, uint32_t(1)); }); }); Value u_30298 = (less(walls2_30297, Value(0.0), 3) ? Value(0.8) : ({ const Value t54337[] = {Value(1.0)}; call(r4_30291, undefined, t54337, uint32_t(1)); })); double w_30299 = (num(W9_30294) - 2.6); bool big4_30300 = less(get(P15_30290, NM(302), SITE(33960)), Value(3.0), 1);
if (less(u_30298, Value(0.34), 0)) {
{
double fl_30305 = (15.0 + double(i32((num(({ const Value t54338[] = {Value(2.0)}; call(r4_30291, undefined, t54338, uint32_t(1)); })) * 14.0)) | i32(0.0))); double y02_30306 = 10.0; double h4_30307 = (fl_30305 * 3.2); Value wall6_30308 = ({ const Value t54339[] = {({ Value t54342 = G.PASTEL_3426; element(t54342, ({ Value t54341 = listed({Value(0.0), Value(6.0), Value(4.0), Value(3.0), Value(0.0), Value(6.0), Value(1.0), Value(7.0)}); element(t54341, double(i32((num(({ const Value t54340[] = {Value(3.0)}; call(r4_30291, undefined, t54340, uint32_t(1)); })) * 8.0)) | i32(0.0))); })); })}; call(mat5_30292, undefined, t54339, uint32_t(1)); }); Value pale2_30309 = ({ const Value t54343[] = {G.CREAM5_3495}; call(mat5_30292, undefined, t54343, uint32_t(1)); }); double a2_30310 = 1.6; double ww_30311 = (w_30299 - 3.2); double n3_30312 = (3.0 + double(i32((num(({ const Value t54344[] = {Value(4.0)}; call(r4_30291, undefined, t54344, uint32_t(1)); })) * 2.0)) | i32(0.0)));
(void)f3357(y02_30306, listed({Value(220.0), Value(212.0), Value(196.0)}), P15_30290, w_30299, mat5_30292, K2_30289, L5_30296, i_30293);
(void)({ const Value t54345 = P15_30290; ({ const Value t54346[] = {Value(a2_30310), Value(y02_30306), Value(ww_30311), Value(h4_30307), wall6_30308}; invoke(t54345, NM(476), SITE(33961), t54346, uint32_t(5)); }); });
(void)({ const Value t54347 = P15_30290; ({ const Value t54348[] = {listed({listed({Value((a2_30310 + (ww_30311 * 0.86))), Value(y02_30306)}), listed({Value((a2_30310 + (ww_30311 * 0.86))), Value((y02_30306 + h4_30307))}), listed({Value((a2_30310 + ww_30311)), Value((y02_30306 + h4_30307))}), listed({Value((a2_30310 + ww_30311)), Value(y02_30306)})}), ({ const Value t54349[] = {K2_30289, Value(0.1)}; call(G.dark3_3498, undefined, t54349, uint32_t(2)); }), Value(false)}; invoke(t54347, NM(562), SITE(33962), t54348, uint32_t(3)); }); });
(void)({ const Value t54350[] = {K2_30289, P15_30290, Value((a2_30310 + 0.5)), Value(y02_30306), Value((ww_30311 - 1.0)), Value(h4_30307), Value((n3_30312 * 2.0)), Value(fl_30305), listed({Value(82.0), Value(116.0), Value(130.0)}), Value(double(i32(num(i_30293)) & i32(1023.0))), Value(0.8), Value(0.62)}; call(G.grid_3505, undefined, t54350, uint32_t(12)); });
if ((big4_30300 || (h4_30307 > 0.0))) {
{
Value l_30313 = Value(array());
{ double e_30314 = 1.0;
for (; (e_30314 <= fl_30305); (e_30314 = (e_30314 + 1.0))) {
for (Walk t54352((less(({ const Value t54353[] = {Value(5.0)}; call(r4_30291, undefined, t54353, uint32_t(1)); }), Value(0.5), 0) ? listed({Value(0.02), Value(0.56)}) : listed({Value(0.28)}))); t54352.next();) { Value k_30315 = t54352.now();
{
double len3_30316 = (less(({ const Value t54354[] = {Value(5.0)}; call(r4_30291, undefined, t54354, uint32_t(1)); }), Value(0.5), 0) ? 0.42 : 0.44);
(void)({ const Value t54355 = l_30313; ({ const Value t54356[] = {listed({listed({Value((a2_30310 + (ww_30311 * num(k_30315)))), Value(((y02_30306 + (e_30314 * 3.2)) - 2.9))}), listed({Value((a2_30310 + (ww_30311 * num(add(k_30315, Value(len3_30316)))))), Value(((y02_30306 + (e_30314 * 3.2)) - 2.9))})})}; invoke(t54355, NM(2), SITE(33963), t54356, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t54357 = P15_30290; ({ const Value t54358[] = {l_30313, pale2_30309, Value(Jmax(1.1, (0.55 * num(get(P15_30290, NM(302), SITE(33964))))))}; invoke(t54357, NM(210), SITE(33965), t54358, uint32_t(3)); }); });
}
}
(void)({ const Value t54359 = P15_30290; ({ const Value t54360[] = {Value((a2_30310 - 0.4)), Value((y02_30306 + h4_30307)), Value((ww_30311 + 0.8)), Value(0.9), pale2_30309}; invoke(t54359, NM(476), SITE(33966), t54360, uint32_t(5)); }); });
if (less(({ const Value t54361[] = {Value(6.0)}; call(r4_30291, undefined, t54361, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t54362 = P15_30290; ({ const Value t54363[] = {listed({listed({Value((a2_30310 + (ww_30311 * 0.3))), Value(((y02_30306 + h4_30307) + 0.9))}), listed({Value((a2_30310 + (ww_30311 * 0.3))), Value(((y02_30306 + h4_30307) + 6.0))}), listed({Value((a2_30310 + (ww_30311 * 0.62))), Value(((y02_30306 + h4_30307) + 8.0))}), listed({Value((a2_30310 + (ww_30311 * 0.7))), Value(((y02_30306 + h4_30307) + 0.9))})}), wall6_30308}; invoke(t54362, NM(562), SITE(33967), t54363, uint32_t(2)); }); });
} else {
(void)({ const Value t54364 = P15_30290; ({ const Value t54365[] = {listed({listed({Value(a2_30310), Value(((y02_30306 + h4_30307) + 0.9))}), listed({Value((a2_30310 + (ww_30311 * 0.5))), Value(((y02_30306 + h4_30307) + 8.0)), Value((a2_30310 + ww_30311)), Value(((y02_30306 + h4_30307) + 0.9))})}), pale2_30309}; invoke(t54364, NM(747), SITE(33968), t54365, uint32_t(2)); }); });
}
for (Walk t54366(listed({Value(0.12), Value(0.5), Value(0.88)})); t54366.next();) { Value e_30317 = t54366.now();
(void)({ Value t54373 = ({ const Value t54367[] = {K2_30289, ({ const Value t54368 = P15_30290; ({ const Value t54369[] = {Value(0.0)}; invoke(t54368, NM(477), SITE(33969), t54369, uint32_t(1)); }); }), ({ const Value t54370 = P15_30290; ({ const Value t54371[] = {Value(y02_30306)}; invoke(t54370, NM(560), SITE(33970), t54371, uint32_t(1)); }); }), get(P15_30290, NM(302), SITE(33971)), get(P15_30290, NM(190), SITE(33972))}; call(G.pen5_3186, undefined, t54367, uint32_t(5)); }); double t54374 = (w_30299 * num(e_30317)); double t54375 = double(i32(num(add(i_30293, Value((num(e_30317) * 9.0))))) | i32(0.0)); f3303(K2_30289, t54373, Value(t54374), Value(5.0), Value(t54375), ({ const Value t54372[] = {G.LEAF2_3492}; call(mat5_30292, undefined, t54372, uint32_t(1)); }), undefined); });
}
}
} else {
if (less(u_30298, Value(0.56), 0)) {
{
double h4_30318 = (62.0 + (34.0 * num(({ const Value t54376[] = {Value(2.0)}; call(r4_30291, undefined, t54376, uint32_t(1)); })))); Value col_30319 = ({ Value t54378 = listed({listed({Value(108.0), Value(150.0), Value(166.0)}), listed({Value(128.0), Value(158.0), Value(160.0)}), listed({Value(92.0), Value(126.0), Value(150.0)})}); element(t54378, double(i32((num(({ const Value t54377[] = {Value(3.0)}; call(r4_30291, undefined, t54377, uint32_t(1)); })) * 3.0)) | i32(0.0))); }); Value q2_30320 = ({ Value t54381 = G.NEON3_3181; element(t54381, ({ Value t54380 = listed({TX(2253), TX(2254), TX(2255), TX(2256)}); element(t54380, double(i32((num(({ const Value t54379[] = {Value(4.0)}; call(r4_30291, undefined, t54379, uint32_t(1)); })) * 4.0)) | i32(0.0))); })); }); bool form2_30321 = less(({ const Value t54382[] = {Value(5.0)}; call(r4_30291, undefined, t54382, uint32_t(1)); }), Value(0.5), 0); double a2_30322 = 1.4; double b_30323 = (w_30299 - 1.4);
(void)({ const Value t54383 = P15_30290; ({ const Value t54384[] = {Value(0.0), Value(0.0), Value(w_30299), Value(6.0), ({ const Value t54385[] = {listed({Value(206.0), Value(204.0), Value(196.0)})}; call(mat5_30292, undefined, t54385, uint32_t(1)); })}; invoke(t54383, NM(476), SITE(33973), t54384, uint32_t(5)); }); });
(void)({ const Value t54386 = P15_30290; ({ const Value t54387[] = {Value(1.0), Value(0.1), Value((w_30299 - 2.0)), Value(4.6), ({ const Value t54388[] = {K2_30289, Value(0.2)}; call(G.glass2_3504, undefined, t54388, uint32_t(2)); })}; invoke(t54386, NM(476), SITE(33974), t54387, uint32_t(5)); }); });
(void)({ double t54391 = ((num(i_30293) * 3.0) + 1.0); f615(K2_30289, P15_30290, Value(1.0), 0.1, (w_30299 - 2.0), 4.6, Value(t54391), ({ const Value t54389 = L5_30296; ({ const Value t54390[] = {Value(0.2), Value(0.7)}; invoke(t54389, NM(154), SITE(33975), t54390, uint32_t(2)); }); })); });
Value l_30324 = (form2_30321 ? listed({listed({Value(a2_30322), Value(6.0)}), listed({Value(a2_30322), Value(h4_30318)}), listed({Value(b_30323), Value((h4_30318 + 9.0))}), listed({Value(b_30323), Value(6.0)})}) : listed({listed({Value(a2_30322), Value(6.0)}), listed({Value((a2_30322 + 1.0)), Value((h4_30318 * 0.6))}), listed({Value((a2_30322 + 2.6)), Value(h4_30318)}), listed({Value((b_30323 - 2.6)), Value(h4_30318)}), listed({Value((b_30323 - 1.0)), Value((h4_30318 * 0.6))}), listed({Value(b_30323), Value(6.0)})}));
(void)({ const Value t54392 = P15_30290; ({ const Value t54393[] = {l_30324, ({ const Value t54394[] = {col_30319}; call(mat5_30292, undefined, t54394, uint32_t(1)); })}; invoke(t54392, NM(562), SITE(33976), t54393, uint32_t(2)); }); });
(void)({ const Value t54395[] = {K2_30289, P15_30290, Value((a2_30322 + 2.8)), Value(7.0), Value(((b_30323 - a2_30322) - 5.6)), Value((h4_30318 - 9.0)), Value(7.0), Value(double(i32((h4_30318 / 3.8)) | i32(0.0))), ({ const Value t54396 = K2_30289; ({ const Value t54397[] = {col_30319, listed({Value(40.0), Value(60.0), Value(74.0)}), Value(0.45)}; invoke(t54396, NM(556), SITE(33977), t54397, uint32_t(3)); }); }), Value(double(i32(num(i_30293)) & i32(1023.0))), Value(0.86), Value(0.7)}; call(G.grid_3505, undefined, t54395, uint32_t(12)); });
(void)({ const Value t54398 = P15_30290; ({ const Value t54399[] = {listed({listed({Value((b_30323 - (form2_30321 ? 3.0 : 3.4))), Value(6.0)}), listed({Value((b_30323 - (form2_30321 ? 3.0 : 4.4))), Value((h4_30318 * 0.6))}), listed({Value((b_30323 - (form2_30321 ? 3.0 : 5.6))), Value((h4_30318 + (form2_30321 ? 7.4 : 0.0)))}), (form2_30321 ? listed({Value(b_30323), Value((h4_30318 + 9.0))}) : listed({Value((b_30323 - 2.6)), Value(h4_30318)})), (form2_30321 ? listed({Value(b_30323), Value((h4_30318 * 0.5))}) : listed({Value((b_30323 - 1.0)), Value((h4_30318 * 0.6))})), listed({Value(b_30323), Value(6.0)})}), ({ const Value t54400[] = {K2_30289, Value(0.14)}; call(G.dark3_3498, undefined, t54400, uint32_t(2)); }), Value(false)}; invoke(t54398, NM(562), SITE(33978), t54399, uint32_t(3)); }); });
(void)({ const Value t54401[] = {K2_30289, P15_30290, listed({(form2_30321 ? listed({listed({Value(a2_30322), Value((h4_30318 + 0.4))}), listed({Value(b_30323), Value((h4_30318 + 9.4))})}) : listed({listed({Value((a2_30322 + 2.6)), Value((h4_30318 + 0.4))}), listed({Value((b_30323 - 2.6)), Value((h4_30318 + 0.4))})})), listed({listed({Value(a2_30322), Value(6.2)}), (form2_30321 ? listed({Value(a2_30322), Value(h4_30318)}) : listed({Value((a2_30322 + 1.0)), Value((h4_30318 * 0.6))}))})}), q2_30320, Value(1.4), ({ const Value t54402 = L5_30296; ({ const Value t54403[] = {({ const Value t54404[] = {Value(6.0)}; call(r4_30291, undefined, t54404, uint32_t(1)); }), Value(0.7)}; invoke(t54402, NM(154), SITE(33979), t54403, uint32_t(2)); }); })}; call(G.tube6_3188, undefined, t54401, uint32_t(6)); });
}
} else {
if (less(u_30298, Value(0.72), 0)) {
{
double fl_30325 = (5.0 + double(i32((num(({ const Value t54405[] = {Value(2.0)}; call(r4_30291, undefined, t54405, uint32_t(1)); })) * 4.0)) | i32(0.0))); Value wall6_30326 = ({ const Value t54406[] = {({ Value t54408 = G.PASTEL_3426; element(t54408, double(i32((num(({ const Value t54407[] = {Value(3.0)}; call(r4_30291, undefined, t54407, uint32_t(1)); })) * 8.0)) | i32(0.0))); })}; call(mat5_30292, undefined, t54406, uint32_t(1)); }); Value t2_30327 = ({ const Value t54409[] = {({ Value t54411 = listed({listed({Value(86.0), Value(160.0), Value(160.0)}), listed({Value(226.0), Value(160.0), Value(84.0)}), listed({Value(204.0), Value(104.0), Value(112.0)})}); element(t54411, double(i32((num(({ const Value t54410[] = {Value(4.0)}; call(r4_30291, undefined, t54410, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_30292, undefined, t54409, uint32_t(1)); }); double h4_30328 = (4.0 + (fl_30325 * 3.1));
(void)({ const Value t54412 = P15_30290; ({ const Value t54413[] = {Value(0.0), Value(0.0), Value(w_30299), Value(h4_30328), wall6_30326}; invoke(t54412, NM(476), SITE(33980), t54413, uint32_t(5)); }); });
(void)({ const Value t54414 = P15_30290; ({ const Value t54415[] = {Value((w_30299 * 0.08)), Value(0.0), Value((w_30299 * 0.84)), Value(3.3), ({ const Value t54416[] = {K2_30289, Value(0.25)}; call(G.glass2_3504, undefined, t54416, uint32_t(2)); })}; invoke(t54414, NM(476), SITE(33981), t54415, uint32_t(5)); }); });
(void)({ double t54419 = ((num(i_30293) * 3.0) + 2.0); f615(K2_30289, P15_30290, Value((w_30299 * 0.08)), 0.0, (w_30299 * 0.84), 3.3, Value(t54419), ({ const Value t54417 = L5_30296; ({ const Value t54418[] = {Value(0.25), Value(0.7)}; invoke(t54417, NM(154), SITE(33982), t54418, uint32_t(2)); }); })); });
{ double e_30329 = 0.0;
for (; (e_30329 < fl_30325); (e_30329 = (e_30329 + 1.0))) {
{
(void)({ const Value t54421 = P15_30290; ({ const Value t54422[] = {Value((w_30299 * 0.3)), Value((4.6 + (e_30329 * 3.1))), Value((w_30299 * 0.66)), Value(1.5), ({ const Value t54423[] = {K2_30289, ({ const Value t54424[] = {i_30293, Value(e_30329), Value(1.0)}; call(G.hash_268, undefined, t54424, uint32_t(3)); })}; call(G.pane7_3185, undefined, t54423, uint32_t(2)); })}; invoke(t54421, NM(476), SITE(33983), t54422, uint32_t(5)); }); });
(void)({ const Value t54425 = P15_30290; ({ const Value t54426[] = {Value((w_30299 * 0.3)), Value((6.2 + (e_30329 * 3.1))), Value((w_30299 * 0.68)), Value(0.3), ({ const Value t54427[] = {G.CREAM5_3495}; call(mat5_30292, undefined, t54427, uint32_t(1)); }), Value(false)}; invoke(t54425, NM(476), SITE(33984), t54426, uint32_t(6)); }); });
}
} }
(void)({ const Value t54428 = P15_30290; ({ const Value t54429[] = {Value((w_30299 * 0.08)), Value(3.6), Value((w_30299 * 0.16)), Value((h4_30328 - 0.8)), t2_30327}; invoke(t54428, NM(476), SITE(33985), t54429, uint32_t(5)); }); });
if (big4_30300) {
{ double e_30330 = 0.0;
for (; (e_30330 < (fl_30325 * 3.0)); (e_30330 = (e_30330 + 1.0))) {
(void)({ const Value t54431 = P15_30290; ({ const Value t54432[] = {Value(((w_30299 * 0.12) + (Jmod(e_30330, 3.0) * 0.9))), Value((4.6 + (double(i32((e_30330 / 3.0)) | i32(0.0)) * 3.1))), Value(0.6), Value(1.8), ({ const Value t54433[] = {G.CREAM5_3495}; call(mat5_30292, undefined, t54433, uint32_t(1)); }), Value(false)}; invoke(t54431, NM(476), SITE(33986), t54432, uint32_t(6)); }); });
} }
}
(void)({ const Value t54434 = P15_30290; ({ const Value t54435[] = {listed({listed({listed({Value((-0.6)), Value(3.6)}), listed({Value((w_30299 * 0.2)), Value(4.5)}), listed({Value((w_30299 * 0.4)), Value(3.6)}), listed({Value((w_30299 * 0.6)), Value(4.5)}), listed({Value((w_30299 * 0.8)), Value(3.6)}), listed({Value((w_30299 + 0.4)), Value(4.3)})})}), ({ const Value t54436[] = {G.CREAM5_3495}; call(mat5_30292, undefined, t54436, uint32_t(1)); }), Value(Jmax(1.4, (0.3 * num(get(P15_30290, NM(302), SITE(33987))))))}; invoke(t54434, NM(210), SITE(33988), t54435, uint32_t(3)); }); });
(void)({ const Value t54437[] = {K2_30289, P15_30290, ({ Value t54439 = listed({TX(2257), TX(2258), TX(2259), TX(2260)}); element(t54439, double(i32((num(({ const Value t54438[] = {Value(5.0)}; call(r4_30291, undefined, t54438, uint32_t(1)); })) * 4.0)) | i32(0.0))); }), Value((w_30299 * 0.6)), Value((h4_30328 + 0.5)), Value(1.8), get(G.NEON3_3181, NM(1660), SITE(33989)), Value(1.0)}; call(G.neonText2_3189, undefined, t54437, uint32_t(8)); });
}
} else {
if (less(u_30298, Value(0.86), 0)) {
{
double h4_30331 = 17.0;
(void)f3357(h4_30331, listed({Value(198.0), Value(196.0), Value(188.0)}), P15_30290, w_30299, mat5_30292, K2_30289, L5_30296, i_30293);
double a2_30332 = 1.2; double b_30333 = (w_30299 - 2.4);
(void)({ const Value t54440 = P15_30290; ({ const Value t54441[] = {Value(a2_30332), Value(4.0), Value(b_30333), Value(12.0), ({ const Value t54442[] = {({ Value t54444 = listed({listed({Value(72.0), Value(140.0), Value(158.0)}), listed({Value(224.0), Value(150.0), Value(96.0)}), listed({Value(206.0), Value(104.0), Value(122.0)})}); element(t54444, double(i32((num(({ const Value t54443[] = {Value(2.0)}; call(r4_30291, undefined, t54443, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_30292, undefined, t54442, uint32_t(1)); })}; invoke(t54440, NM(476), SITE(33990), t54441, uint32_t(5)); }); });
if (less(walls2_30297, Value(0.0), 0)) {
{
Value q1_30334 = ({ const Value t54445[] = {listed({Value(242.0), Value(226.0), Value(196.0)})}; call(mat5_30292, undefined, t54445, uint32_t(1)); }); Value q2_30335 = ({ const Value t54446[] = {({ Value t54448 = listed({listed({Value(52.0), Value(92.0), Value(118.0)}), listed({Value(150.0), Value(70.0), Value(92.0)}), listed({Value(236.0), Value(190.0), Value(92.0)})}); element(t54448, double(i32((num(({ const Value t54447[] = {Value(4.0)}; call(r4_30291, undefined, t54447, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_30292, undefined, t54446, uint32_t(1)); }); double o_30336 = Jmod((Jmod(num(i_30293), 4.0) + 4.0), 4.0);
if ((o_30336 == 0.0)) {
{ double e_30337 = 0.0;
for (; (e_30337 < 5.0); (e_30337 = (e_30337 + 1.0))) {
(void)({ const Value t54450 = P15_30290; ({ const Value t54451[] = {({ const Value t54452 = listed({listed({Value((a2_30332 + (b_30333 * (0.02 + (e_30337 * 0.19))))), Value(4.0)}), listed({Value((a2_30332 + (b_30333 * (0.1 + (e_30337 * 0.19))))), Value(4.0)}), listed({Value((a2_30332 + (b_30333 * (0.24 + (e_30337 * 0.19))))), Value(16.0)}), listed({Value((a2_30332 + (b_30333 * (0.16 + (e_30337 * 0.19))))), Value(16.0)})}); ({ const Value t54453[] = {Value(function(w3358, "", 1, {Value(a2_30332), Value(b_30333)}, 2))}; invoke(t54452, NM(16), SITE(33991), t54453, uint32_t(1)); }); }), (truthy(double(i32(e_30337) & i32(1.0))) ? q1_30334 : q2_30335), Value(false)}; invoke(t54450, NM(562), SITE(33992), t54451, uint32_t(3)); }); });
} }
} else {
if ((o_30336 == 1.0)) {
{ double e_30340 = 0.0;
for (; (e_30340 < 12.0); (e_30340 = (e_30340 + 1.0))) {
(void)({ const Value t54455 = P15_30290; ({ const Value t54456[] = {Value((a2_30332 + (b_30333 * (0.1 + (0.16 * Jmod(e_30340, 6.0)))))), Value((7.0 + (5.6 * double(i32((e_30340 / 6.0)) | i32(0.0))))), Value(1.3), (truthy(double(i32(({ double t54457 = e_30340; (t54457 + double(i32((e_30340 / 6.0)) | i32(0.0))); })) & i32(1.0))) ? q1_30334 : q2_30335), Value(false)}; invoke(t54455, NM(349), SITE(33993), t54456, uint32_t(5)); }); });
} }
} else {
if ((o_30336 == 2.0)) {
{ Box* v_30341 = box(Value(0.0));
for (bool t54458 = false;; t54458 = true) { if (t54458) { v_30341 = box(v_30341->v); (v_30341->v = Value((num(v_30341->v) + 1.0)));
 } if (!less(v_30341->v, Value(3.0), 0)) break;
(void)({ const Value t54459 = P15_30290; ({ const Value t54460[] = {listed({({ const Value t54461 = global(NM(122), SITE(33994)); ({ const Value t54462[] = {made(SHAPE(6), {Value(25.0)}), Value(function(w3359, "", 2, {Value(a2_30332), Value(b_30333), Value(reinterpret_cast<uint64_t>(v_30341), 0)}, 2))}; invoke(t54461, NM(123), SITE(33995), t54462, uint32_t(2)); }); })}), (truthy(double(i32(num(v_30341->v)) & i32(1.0))) ? q1_30334 : q2_30335), Value(Jmax(1.6, (0.9 * num(get(P15_30290, NM(302), SITE(33996))))))}; invoke(t54459, NM(210), SITE(33997), t54460, uint32_t(3)); }); });
} }
} else {
{ double e_30344 = 0.0;
for (; (e_30344 < 7.0); (e_30344 = (e_30344 + 1.0))) {
(void)({ const Value t54464 = P15_30290; ({ const Value t54465[] = {listed({listed({Value((a2_30332 + ((b_30333 * e_30344) / 7.0))), Value(4.0)}), listed({Value((a2_30332 + ((b_30333 * (e_30344 + 0.5)) / 7.0))), Value((7.0 + (7.0 * num(({ const Value t54466[] = {Value((30.0 + e_30344))}; call(r4_30291, undefined, t54466, uint32_t(1)); })))))}), listed({Value((a2_30332 + ((b_30333 * (e_30344 + 1.0)) / 7.0))), Value(4.0)})}), (truthy(double(i32(e_30344) & i32(1.0))) ? q1_30334 : q2_30335), Value(false)}; invoke(t54464, NM(562), SITE(33998), t54465, uint32_t(3)); }); });
} }
}
}
}
}
} else {
if (truthy(walls2_30297)) {
{
(void)({ const Value t54467 = P15_30290; ({ const Value t54468[] = {Value((a2_30332 + (b_30333 * 0.7))), Value(11.8), Value(2.6), ({ const Value t54469[] = {listed({Value(242.0), Value(204.0), Value(96.0)})}; call(mat5_30292, undefined, t54469, uint32_t(1)); }), Value(false)}; invoke(t54467, NM(349), SITE(33999), t54468, uint32_t(5)); }); });
{ double e_30345 = 0.0;
for (; (e_30345 < 5.0); (e_30345 = (e_30345 + 1.0))) {
(void)({ const Value t54471 = P15_30290; ({ const Value t54472[] = {listed({listed({Value((a2_30332 + (b_30333 * (0.06 + (0.17 * e_30345))))), Value(4.2)}), listed({Value((a2_30332 + (b_30333 * (0.1 + (0.17 * e_30345))))), Value((7.0 + (Jmod(e_30345, 2.0) * 2.0))), Value((a2_30332 + (b_30333 * (0.2 + (0.17 * e_30345))))), Value(4.2)})}), ({ const Value t54473[] = {({ Value t54474 = listed({listed({Value(60.0), Value(104.0), Value(128.0)}), listed({Value(232.0), Value(226.0), Value(206.0)})}); element(t54474, double(i32(e_30345) & i32(1.0))); })}; call(mat5_30292, undefined, t54473, uint32_t(1)); }), Value(false)}; invoke(t54471, NM(747), SITE(34000), t54472, uint32_t(3)); }); });
} }
(void)f3303(K2_30289, P15_30290, Value((a2_30332 + 3.6)), Value(9.4), i_30293, ({ const Value t54475[] = {listed({Value(44.0), Value(82.0), Value(78.0)})}; call(mat5_30292, undefined, t54475, uint32_t(1)); }), undefined);
}
} else {
{
(void)({ const Value t54476 = P15_30290; ({ const Value t54477[] = {listed({listed({Value((a2_30332 + 2.0)), Value(6.0)}), listed({Value((a2_30332 + 5.0)), Value(14.0), Value((a2_30332 + 9.0)), Value(10.0)}), listed({Value((a2_30332 + 13.0)), Value(6.0), Value((a2_30332 + 16.0)), Value(13.0)}), listed({Value((a2_30332 + 12.0)), Value(8.0), Value((a2_30332 + 9.0)), Value(8.0)}), listed({Value((a2_30332 + 5.0)), Value(9.0), Value((a2_30332 + 2.0)), Value(6.0)})}), ({ const Value t54478[] = {listed({Value(240.0), Value(176.0), Value(172.0)})}; call(mat5_30292, undefined, t54478, uint32_t(1)); }), Value(false)}; invoke(t54476, NM(747), SITE(34001), t54477, uint32_t(3)); }); });
(void)({ const Value t54479 = P15_30290; ({ const Value t54480[] = {Value((a2_30332 + 16.0)), Value(13.0), Value(1.2), ({ const Value t54481[] = {listed({Value(240.0), Value(176.0), Value(172.0)})}; call(mat5_30292, undefined, t54481, uint32_t(1)); }), Value(false)}; invoke(t54479, NM(349), SITE(34002), t54480, uint32_t(5)); }); });
(void)({ const Value t54482 = P15_30290; ({ const Value t54483[] = {listed({listed({Value((a2_30332 + 16.8)), Value(13.4)}), listed({Value((a2_30332 + 18.6)), Value(12.6)}), listed({Value((a2_30332 + 16.9)), Value(12.2)})}), ({ const Value t54484[] = {listed({Value(60.0), Value(52.0), Value(56.0)})}; call(mat5_30292, undefined, t54484, uint32_t(1)); }), Value(false)}; invoke(t54482, NM(562), SITE(34003), t54483, uint32_t(3)); }); });
(void)({ const Value t54485 = P15_30290; ({ const Value t54486[] = {listed({listed({listed({Value((a2_30332 + 8.0)), Value(7.8)}), listed({Value((a2_30332 + 8.4)), Value(4.2)})}), listed({listed({Value((a2_30332 + 9.6)), Value(7.8)}), listed({Value((a2_30332 + 9.6)), Value(4.2)})})}), ({ const Value t54487[] = {listed({Value(240.0), Value(176.0), Value(172.0)})}; call(mat5_30292, undefined, t54487, uint32_t(1)); }), Value(2.0)}; invoke(t54485, NM(210), SITE(34004), t54486, uint32_t(3)); }); });
}
}
}
}
} else {
{
for (Walk t54488(listed({listed({Value(2.5), Value(0.0)}), listed({Value(11.0), Value(1.0)}), listed({Value(19.0), Value(2.0)})})); t54488.next();) { const Value t54489 = listOf(t54488.now()); Value e_30346 = element(t54489, 0.0); Value k_30347 = element(t54489, 1.0);
(void)({ double t54492 = (9.0 + (3.0 * num(({ const Value t54490[] = {add(Value(20.0), k_30347)}; call(r4_30291, undefined, t54490, uint32_t(1)); })))); Value t54493 = add(Value((num(i_30293) * 3.0)), k_30347); Value t54494 = ({ const Value t54491[] = {G.LEAF2_3492}; call(mat5_30292, undefined, t54491, uint32_t(1)); }); f3303(K2_30289, P15_30290, e_30346, Value(t54492), t54493, t54494, (equal(k_30347, Value(1.0)) ? TX(2240) : TX(2239))); });
}
for (Walk t54495(listed({Value(4.0), Value(12.6)})); t54495.next();) { Value a2_30348 = t54495.now();
{
Value q2_30349 = ({ const Value t54497 = ({ Value t54496 = G.SHADE_3429; element(t54496, double(i32(Jmod(double(i32(num(add(Value((num(i_30293) * 5.0)), a2_30348))) | i32(0.0)), 6.0)) & i32(7.0))); }); truthy(t54497) ? t54497 : element(G.SHADE_3429, 0.0); });
(void)({ const Value t54498 = P15_30290; ({ const Value t54499[] = {a2_30348, Value(0.5), Value(6.0), Value(2.5), ({ const Value t54500[] = {q2_30349}; call(mat5_30292, undefined, t54500, uint32_t(1)); })}; invoke(t54498, NM(476), SITE(34005), t54499, uint32_t(5)); }); });
(void)({ const Value t54501 = P15_30290; ({ const Value t54502[] = {add(a2_30348, Value(1.0)), Value(1.3), Value(3.2), Value(1.0), ({ const Value t54503 = K2_30289; ({ const Value t54504[] = {({ const Value t54505 = K2_30289; ({ const Value t54506[] = {({ const Value t54507 = L5_30296; ({ const Value t54508[] = {listed({Value(60.0), Value(60.0), Value(62.0)})}; invoke(t54507, NM(193), SITE(34006), t54508, uint32_t(1)); }); }), G.WARM19_3489, Value((0.8 * num(get(L5_30296, NM(65), SITE(34007)))))}; invoke(t54505, NM(556), SITE(34008), t54506, uint32_t(3)); }); })}; invoke(t54503, NM(555), SITE(34009), t54504, uint32_t(1)); }); })}; invoke(t54501, NM(476), SITE(34010), t54502, uint32_t(5)); }); });
(void)({ const Value t54509 = P15_30290; ({ const Value t54510[] = {listed({listed({add(a2_30348, Value(0.8)), Value(2.4)}), listed({add(a2_30348, Value(0.5)), Value(3.0)}), listed({add(a2_30348, Value(4.6)), Value(3.0)}), listed({add(a2_30348, Value(4.4)), Value(2.4)})}), ({ const Value t54511[] = {G.CREAM5_3495}; call(mat5_30292, undefined, t54511, uint32_t(1)); })}; invoke(t54509, NM(562), SITE(34011), t54510, uint32_t(2)); }); });
for (Walk t54512(listed({Value(1.2), Value(4.8)})); t54512.next();) { Value x_30350 = t54512.now();
(void)({ const Value t54513 = P15_30290; ({ const Value t54514[] = {add(a2_30348, x_30350), Value(0.45), Value(0.45), ({ const Value t54515[] = {listed({Value(44.0), Value(46.0), Value(48.0)})}; call(mat5_30292, undefined, t54515, uint32_t(1)); })}; invoke(t54513, NM(349), SITE(34012), t54514, uint32_t(4)); }); });
}
(void)({ const Value t54516 = P15_30290; ({ const Value t54517[] = {({ Value t54518 = listed({TX(2261), TX(2262), TX(2263), TX(2264)}); element(t54518, double(i32(double(i32(num(add(i_30293, a2_30348))) | i32(0.0))) & i32(3.0))); }), add(a2_30348, Value(2.6)), Value(3.1), Value(0.6), ({ const Value t54519[] = {listed({Value(70.0), Value(58.0), Value(54.0)})}; call(mat5_30292, undefined, t54519, uint32_t(1)); })}; invoke(t54516, NM(39), SITE(34013), t54517, uint32_t(5)); }); });
if (less(get(get(K2_30289, NM(268), SITE(34014)), NM(174), SITE(34015)), Value(9.0), 1)) {
(void)({ const Value t54520[] = {K2_30289, add(add(X_30295, a2_30348), Value(2.6)), Value(double(i32(num(add(i_30293, a2_30348))) | i32(0.0))), made(SHAPE(273), {Value(1.0)})}; call(G.person2_3529, undefined, t54520, uint32_t(4)); });
}
}
}
(void)({ const Value t54521[] = {K2_30289, P15_30290, ({ const Value t54522 = global(NM(122), SITE(34016)); ({ const Value t54523[] = {made(SHAPE(6), {Value(12.0)}), Value(function(w3360, "", 2, {}, 2))}; invoke(t54522, NM(123), SITE(34017), t54523, uint32_t(2)); }); }), G.WARM19_3489, Value(1.0), Value(1.0)}; call(G.lampRow_3246, undefined, t54521, uint32_t(6)); });
}
}
}
}
}
if ((less(u_30298, Value(0.86), 0) && less(({ const Value t54524[] = {Value(9.0)}; call(r4_30291, undefined, t54524, uint32_t(1)); }), Value(0.8), 0))) {
(void)({ double t54527 = (8.0 + (3.0 * num(({ const Value t54525[] = {Value(10.0)}; call(r4_30291, undefined, t54525, uint32_t(1)); })))); double t54528 = ((num(i_30293) * 5.0) + 1.0); f3303(K2_30289, P15_30290, Value((w_30299 + 1.2)), Value(t54527), Value(t54528), ({ const Value t54526[] = {G.LEAF2_3492}; call(mat5_30292, undefined, t54526, uint32_t(1)); }), TX(2240)); });
}
return undefined;
}
Value w3356(const Call& c) { (void)c;  return Value(f3356(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// y 117066
Value f3446(double X_31017, Value K2_31004, Value Q6_31005, double drop4_31008, Value z_31006) { 
return ({ const Value t56205 = K2_31004; ({ const Value t56206[] = {Value((num(({ const Value t56207 = Q6_31005; ({ const Value t56208[] = {Value(X_31017)}; invoke(t56207, NM(640), SITE(35061), t56208, uint32_t(1)); }); })) - drop4_31008)), z_31006}; invoke(t56205, NM(593), SITE(35062), t56206, uint32_t(2)); }); });
}
// function 117469
Value w3483(const Call& c) { Globals& G = *now_; (void)c;   const double h4_31295 = num(c.fn->held_()[0]); const double sd_31296 = num(c.fn->held_()[1]); const bool rock3_31263 = truthy(c.fn->held_()[2]); const Value i_31292 = c.fn->held_()[3]; const Value Q6_31255 = c.fn->held_()[4];  Value B14_31300 = c[0]; 
return f3469(B14_31300, 14.4, h4_31295, sd_31296, rock3_31263, add(i_31292, Value(std::floor((num(({ const Value t56958[] = {get(Q6_31255, NM(492), SITE(35550)), Value(7450.0)}; call(G.hash_268, undefined, t56958, uint32_t(2)); })) * 22.0)))));
}
// function 117537
Value w3488(const Call& c) { Globals& G = *now_; (void)c;   const Value st6_31256 = c.fn->held_()[0]; const Value seen4_31264 = c.fn->held_()[1]; const Value at19_31268 = c.fn->held_()[2]; const Value K2_31254 = c.fn->held_()[3]; const Value Q6_31255 = c.fn->held_()[4]; const Value U2_31269 = c.fn->held_()[5]; const Value thing2_31266 = c.fn->held_()[6]; const Value busy3_31261 = c.fn->held_()[7]; const Value time_31259 = c.fn->held_()[8]; const Value c2_31257 = c.fn->held_()[9]; const Value row9_31267 = c.fn->held_()[10];  Value i_31340 = c[0]; Value r4_31341 = c[1]; 
double X_31342 = (num(({ Value t56973 = add(i_31340, Value(0.5)); add(t56973, Value((0.5 * (num(({ const Value t56972[] = {Value(1.0)}; call(r4_31341, undefined, t56972, uint32_t(1)); })) - 0.5)))); })) * 9.0); Value q2_31343 = ({ const Value t56974[] = {Value(0.0)}; call(r4_31341, undefined, t56974, uint32_t(1)); }); double z_31344 = (52.0 + (3.0 * num(({ const Value t56975[] = {Value(2.0)}; call(r4_31341, undefined, t56975, uint32_t(1)); })))); double sd_31345 = std::floor((num(({ const Value t56976[] = {Value(3.0)}; call(r4_31341, undefined, t56976, uint32_t(1)); })) * 12.0));
if (truthy(get(st6_31256, NM(663), SITE(35559)))) {
{
double g_31346 = Jmod((Jmod(num(i_31340), 24.0) + 24.0), 24.0); double C7_31347 = (num(add(i_31340, Value(0.5))) * 9.0);
if (truthy(({ const Value t56978 = ({ const Value t56977 = get(st6_31256, NM(34), SITE(35560)); !truthy(t56977) ? t56977 : Value((g_31346 > 9.0)); }); !truthy(t56978) ? t56978 : Value((g_31346 < 13.0)); }))) {
{
if (((g_31346 == 11.0) && f3476(Value(C7_31347), Value(54.0), Value(16.0), K2_31254, Q6_31255))) {
(void)f3485(Value(54.0), Value(function(w3489, "", 0, {K2_31254, Q6_31255, U2_31269, st6_31256, Value(C7_31347), r4_31341, i_31340}, 2)), row9_31267);
}
return undefined;
}
}
if (truthy(double(i32(num(i_31340)) & i32(1.0)))) {
{
Value own9_31348 = ({ const Value t56979[] = {st6_31256, get(Q6_31255, NM(492), SITE(35561)), i_31340}; call(G.landmark_3686, undefined, t56979, uint32_t(3)); });
if (truthy(({ const Value t56981 = ({ const Value t56980 = own9_31348; truthy(t56980) ? t56980 : Value(less(q2_31343, get(st6_31256, NM(87), SITE(35562)), 0)); }); !truthy(t56981) ? t56981 : Value(f3476(Value(C7_31347), Value(z_31344), Value(6.0), K2_31254, Q6_31255)); }))) {
{
Value it_31349 = ({ const Value t56984 = own9_31348; truthy(t56984) ? t56984 : ({ const Value t56982[] = {st6_31256, ({ const Value t56983[] = {Value(4.0)}; call(r4_31341, undefined, t56983, uint32_t(1)); })}; call(G.pickItem_3687, undefined, t56982, uint32_t(2)); }); });
(void)f3485(Value(z_31344), Value(function(w3490, "", 0, {K2_31254, Q6_31255, U2_31269, it_31349, Value(C7_31347), Value(z_31344), r4_31341, i_31340}, 2)), row9_31267);
return undefined;
}
}
}
}
}
}
if (!f3476(Value(X_31342), Value(z_31344), undefined, K2_31254, Q6_31255)) {
return undefined;
}
if (less(q2_31343, get(st6_31256, NM(552), SITE(35563)), 0)) {
(void)f3485(Value(z_31344), Value(function(w3491, "", 0, {st6_31256, thing2_31266, Value(X_31342), Value(z_31344), Value(sd_31345), seen4_31264, K2_31254, Q6_31255}, 2)), row9_31267);
} else {
if ((less(q2_31343, add(get(st6_31256, NM(552), SITE(35564)), Value(0.1)), 0) && !equal(get(Q6_31255, NM(83), SITE(35565)), TX(1992)))) {
(void)f3485(Value(z_31344), Value(function(w3492, "", 0, {thing2_31266, Value(X_31342), Value(z_31344), Value(sd_31345), seen4_31264, K2_31254, Q6_31255}, 2)), row9_31267);
} else {
if (truthy(({ const bool t56985 = less(q2_31343, add(get(st6_31256, NM(552), SITE(35566)), Value(0.18)), 0); !t56985 ? Value(t56985) : get(st6_31256, NM(1643), SITE(35567)); }))) {
(void)f3485(Value(z_31344), Value(function(w3493, "", 0, {Value(X_31342), K2_31254, Q6_31255, Value(z_31344), r4_31341, busy3_31261}, 2)), row9_31267);
} else {
if (truthy(({ const bool t56986 = less(q2_31343, add(get(st6_31256, NM(552), SITE(35568)), Value(0.24)), 0); !t56986 ? Value(t56986) : get(st6_31256, NM(1643), SITE(35569)); }))) {
(void)f3485(Value(z_31344), Value(function(w3494, "", 0, {thing2_31266, Value(X_31342), Value(z_31344), Value(sd_31345), seen4_31264, K2_31254, Q6_31255}, 2)), row9_31267);
} else {
if (truthy(({ const bool t56987 = less(q2_31343, add(get(st6_31256, NM(552), SITE(35570)), Value(0.27)), 0); !t56987 ? Value(t56987) : get(st6_31256, NM(1107), SITE(35571)); }))) {
(void)f3485(Value(z_31344), Value(function(w3495, "", 0, {thing2_31266, Value(X_31342), Value(z_31344), busy3_31261, time_31259, r4_31341, K2_31254, seen4_31264, Q6_31255}, 2)), row9_31267);
} else {
if (truthy(({ const bool t56988 = less(q2_31343, add(get(st6_31256, NM(552), SITE(35572)), Value(0.3)), 0); !t56988 ? Value(t56988) : get(st6_31256, NM(1107), SITE(35573)); }))) {
(void)f3485(Value(z_31344), Value(function(w3496, "", 0, {thing2_31266, Value(X_31342), Value(z_31344), K2_31254, c2_31257, time_31259, Q6_31255, seen4_31264}, 2)), row9_31267);
}
}
}
}
}
}
if ((less(({ const Value t56989[] = {Value(20.0)}; call(r4_31341, undefined, t56989, uint32_t(1)); }), Value(0.2), 0) && !equal(get(Q6_31255, NM(83), SITE(35574)), TX(1992)))) {
(void)f3485(Value(43.0), Value(function(w3497, "", 0, {seen4_31264, Value(X_31342), thing2_31266, r4_31341, busy3_31261, K2_31254, i_31340, Q6_31255}, 2)), row9_31267);
}
return undefined;
}
// function 118596
Value w3615(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_32072 = c.fn->held_()[0]; Box* X_32080 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value Q6_32079 = c.fn->held_()[2];   
return ({ const Value t58848[] = {K2_32072, X_32080->v, Value(37.3), made(SHAPE(579), {({ const Value t58850 = ({ Value t58849 = made(SHAPE(580), {listed({Value(190.0), Value(200.0), Value(255.0)}), listed({Value(255.0), Value(214.0), Value(150.0)})}); element(t58849, get(Q6_32079, NM(83), SITE(36691))); }); truthy(t58850) ? t58850 : G.WARM21_3636; })})}; call(G.lampPost_3722, undefined, t58848, uint32_t(4)); });
}
// function 119763
Value w3692(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_32709 = c.fn->held_()[0]; Box* i_32711 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value k_32717 = c.fn->held_()[2];  Value c2_32721 = c[0]; 
return ({ Value t60146 = ({ const Value t60145[] = {c2_32721, null}; call(G.FAKE_3789, undefined, t60145, uint32_t(2)); }); Value t60147 = made(SHAPE(598), {listed({Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)}), listed({Value(1.0), Value(1.0), Value(1.0), Value(1.0), Value(1.0)}), Value(array())}); Value t60148 = i_32711->v; f3659(t60146, q2_32709, t60147, t60148, k_32717, Value(0.0), Value(0.0), Value(0.0), 20.0, Value(1.0), G.WHITE21_3763); });
}
// function 123306
Value w3843(const Call& c) { (void)c;     Value v_33899 = c[0]; 
return Value((num(v_33899) * 0.7));
}
// r4 123441
Value f3861(double n3_34024, Value s2_34011) { Globals& G = *now_; 
return ({ const Value t63010[] = {s2_34011, Value(n3_34024), Value(35.0)}; call(G.hash_268, undefined, t63010, uint32_t(3)); });
}
// hh 123661
double f3885(Value X_34169, double H7_34134, Value a0_34157, Value b0_34158) { Globals& G = *now_; 
return (H7_34134 * num(({ const Value t63466[] = {Value(({ double t63467 = (num(X_34169) - num(a0_34157)); Jmin(t63467, (num(b0_34158) - num(X_34169))); })), Value(0.0), Value(190.0)}; call(G.ease_267, undefined, t63466, uint32_t(3)); })));
}
// masts 126108
Value f4019(Value K2_35176, double side8_35177, Value z_35178) { Globals& G = *now_; 
const Value t66238 = K2_35176; needObject(t66238); Value c2_35179 = get(t66238, NM(186), SITE(40636)); Value css12_35180 = get(t66238, NM(555), SITE(40637)); Value mixc18_35181 = get(t66238, NM(556), SITE(40638)); Value L5_35182 = get(t66238, NM(207), SITE(40639)); Value f3_35183 = get(t66238, NM(116), SITE(40640)); Value dz_35184 = get(t66238, NM(587), SITE(40641)); Value PX_35185 = get(t66238, NM(592), SITE(40642)); Value PY_35186 = get(t66238, NM(593), SITE(40643)); Value world_35187 = get(t66238, NM(500), SITE(40644)); Value smear_35188 = get(t66238, NM(645), SITE(40645)); double m3_35189 = (num(f3_35183) / num(add(z_35178, dz_35184))); Value n3_35190 = ({ const Value t66239[] = {K2_35176}; call(G.eve3_3916, undefined, t66239, uint32_t(1)); }); double soft9_35191 = ((num(smear_35188) * m3_35189) * 0.35); double q2_35192 = (1.0 / (1.0 + (soft9_35191 / 14.0))); Value F6_35193 = ({ const Value t66240[] = {K2_35176}; call(G.near6_3183, undefined, t66240, uint32_t(1)); }); Value z1_35194 = add(z_35178, Value((side8_35177 * num(get(G.MAST_1801, NM(270), SITE(40646)))))); double m1_35195 = (num(f3_35183) / num(add(z1_35194, dz_35184)));
for (Walk t66241(({ double t66242 = (num(get(K2_35176, NM(498), SITE(40647))) - 14.0); f930(world_35187, Value(t66242), add(get(K2_35176, NM(499), SITE(40648)), Value(14.0)), undefined); })); t66241.next();) { Value e_35196 = t66241.now();
{
if (!equal(get(e_35196, NM(271), SITE(40649)), Value(side8_35177))) {
continue;
}
Value H7_35197 = ({ const Value t66243 = world_35187; ({ const Value t66244[] = {get(e_35196, NM(103), SITE(40650))}; invoke(t66243, NM(42), SITE(40651), t66244, uint32_t(1)); }); }); Value x_35198 = ({ const Value t66245[] = {get(e_35196, NM(103), SITE(40652)), z_35178}; call(PX_35185, undefined, t66245, uint32_t(2)); }); Value x12_35199 = ({ const Value t66246[] = {get(e_35196, NM(103), SITE(40653)), z1_35194}; call(PX_35185, undefined, t66246, uint32_t(2)); }); Value y_35200 = ({ const Value t66247[] = {add(H7_35197, get(G.MAST_1801, NM(227), SITE(40654))), z_35178}; call(PY_35186, undefined, t66247, uint32_t(2)); }); Value y12_35201 = ({ const Value t66248[] = {add(H7_35197, get(G.MAST_1801, NM(227), SITE(40655))), z1_35194}; call(PY_35186, undefined, t66248, uint32_t(2)); }); Value col_35202 = (truthy(get(e_35196, NM(613), SITE(40656))) ? G.PALE2_1805 : G.SODIUM_1804);
(void)({ const double t66249 = q2_35192; set(c2_35179, NM(30), Value(t66249), SITE(40657)); t66249; });
(void)({ const Value t66250 = c2_35179; invoke(t66250, NM(119), SITE(40658), nullptr, uint32_t(0)); });
(void)({ const Value t66251 = c2_35179; ({ const Value t66252[] = {x_35198, ({ const Value t66253[] = {add(H7_35197, Value(((side8_35177 < 0.0) ? 1.0 : 0.5))), z_35178}; call(PY_35186, undefined, t66253, uint32_t(2)); })}; invoke(t66251, NM(326), SITE(40659), t66252, uint32_t(2)); }); });
(void)({ const Value t66254 = c2_35179; ({ const Value t66255[] = {x_35198, y_35200}; invoke(t66254, NM(276), SITE(40660), t66255, uint32_t(2)); }); });
(void)({ const Value t66256 = c2_35179; ({ const Value t66257[] = {x12_35199, y12_35201}; invoke(t66256, NM(276), SITE(40661), t66257, uint32_t(2)); }); });
(void)({ const Value t66264 = (less(n3_35190, Value(0.05), 1) ? ({ const Value t66258[] = {({ const Value t66259[] = {({ const Value t66260[] = {({ const Value t66261 = L5_35182; ({ const Value t66262[] = {listed({Value(140.0), Value(146.0), Value(148.0)})}; invoke(t66261, NM(193), SITE(40662), t66262, uint32_t(1)); }); }), get(L5_35182, NM(104), SITE(40663)), Value(0.14)}; call(mixc18_35181, undefined, t66260, uint32_t(3)); }), col_35202, Value((0.2 * num(n3_35190)))}; call(mixc18_35181, undefined, t66259, uint32_t(3)); })}; call(css12_35180, undefined, t66258, uint32_t(1)); }) : ({ const Value t66263[] = {listed({Value(140.0), Value(146.0), Value(148.0)})}; call(F6_35193, undefined, t66263, uint32_t(1)); })); set(c2_35179, NM(289), t66264, SITE(40664)); t66264; });
(void)({ const double t66265 = (Jmax(1.5, (0.14 * m3_35189)) + (soft9_35191 * 0.3)); set(c2_35179, NM(290), Value(t66265), SITE(40665)); t66265; });
(void)({ const Value t66266 = c2_35179; invoke(t66266, NM(291), SITE(40666), nullptr, uint32_t(0)); });
(void)({ const double t66267 = 1.0; set(c2_35179, NM(30), Value(t66267), SITE(40667)); t66267; });
(void)({ const Value t66274 = ({ const Value t66268[] = {({ const Value t66269[] = {({ const Value t66270 = L5_35182; ({ const Value t66271[] = {listed({Value(200.0), Value(200.0), Value(196.0)})}; invoke(t66270, NM(193), SITE(40668), t66271, uint32_t(1)); }); }), ({ const Value t66272[] = {col_35202, listed({Value(255.0), Value(255.0), Value(255.0)}), Value(0.35)}; call(mixc18_35181, undefined, t66272, uint32_t(3)); }), n3_35190}; call(mixc18_35181, undefined, t66269, uint32_t(3)); }), ({ const Value t66273[] = {Value(q2_35192), Value((0.5 + (0.5 * q2_35192))), n3_35190}; call(G.mix3_265, undefined, t66273, uint32_t(3)); })}; call(css12_35180, undefined, t66268, uint32_t(2)); }); set(c2_35179, NM(27), t66274, SITE(40669)); t66274; });
(void)({ const Value t66275 = c2_35179; ({ const Value t66276[] = {Value(((num(x12_35199) - (0.55 * m1_35195)) - (soft9_35191 / 2.0))), Value((num(y12_35201) - (0.1 * m1_35195))), Value(((1.1 * m1_35195) + soft9_35191)), Value((0.2 * m1_35195))}; invoke(t66275, NM(46), SITE(40670), t66276, uint32_t(4)); }); });
if (less(n3_35190, Value(0.05), 1)) {
(void)({ const Value t66277[] = {K2_35176, x12_35199, y12_35201, Value((3.6 * m1_35195)), col_35202, Value(((0.5 * num(n3_35190)) * ((side8_35177 < 0.0) ? 1.0 : 0.7)))}; call(G.glow3_3187, undefined, t66277, uint32_t(6)); });
}
}
}
return undefined;
}
// q2 129644
Value f4102(Value a2_35907, Value b__35908, Value c2_35909, Value d_35910, Value col_35911, Value L5_35881) { Globals& G = *now_; 
return ({ const Value t67412 = L5_35881; ({ const Value t67413[] = {a2_35907, b__35908, c2_35909, d_35910, col_35911, Value(3.0), G.DECK2_4195, G.DECK2_4195, G.DECK2_4195, G.DECK2_4195}; invoke(t67412, NM(1069), SITE(41304), t67413, uint32_t(10)); }); });
}
// rows6 130132
double f4207(double H7_36416, Value afar2_36380) { 
return (truthy(afar2_36380) ? ((H7_36416 < 1.2) ? 3.0 : 4.0) : ((H7_36416 < 1.2) ? 3.0 : Jmin(11.0, (4.0 + Jround((H7_36416 * 0.8))))));
}
// facet 130175
Value f4214(Value p_36470, Value q2_36471, Value r4_36472, double bx4_36406, double bz_36407, Value Q6_36381, double dx_36401, double dz_36402) { Globals& G = *now_; 
Value u_36473 = listed({Value(({ Value t68435 = element(q2_36471, 0.0); (num(t68435) - num(element(p_36470, 0.0))); })), Value(({ Value t68436 = element(q2_36471, 1.0); (num(t68436) - num(element(p_36470, 1.0))); })), Value(({ Value t68437 = element(q2_36471, 2.0); (num(t68437) - num(element(p_36470, 2.0))); }))}); Value v_36474 = listed({Value(({ Value t68438 = element(r4_36472, 0.0); (num(t68438) - num(element(p_36470, 0.0))); })), Value(({ Value t68439 = element(r4_36472, 1.0); (num(t68439) - num(element(p_36470, 1.0))); })), Value(({ Value t68440 = element(r4_36472, 2.0); (num(t68440) - num(element(p_36470, 2.0))); }))}); double nx_36475 = ({ double t68443 = ({ Value t68441 = element(u_36473, 1.0); (num(t68441) * num(element(v_36474, 2.0))); }); (t68443 - ({ Value t68442 = element(u_36473, 2.0); (num(t68442) * num(element(v_36474, 1.0))); })); }); double ny_36476 = ({ double t68446 = ({ Value t68444 = element(u_36473, 2.0); (num(t68444) * num(element(v_36474, 0.0))); }); (t68446 - ({ Value t68445 = element(u_36473, 0.0); (num(t68445) * num(element(v_36474, 2.0))); })); }); double nz_36477 = ({ double t68449 = ({ Value t68447 = element(u_36473, 0.0); (num(t68447) * num(element(v_36474, 1.0))); }); (t68449 - ({ Value t68448 = element(u_36473, 1.0); (num(t68448) * num(element(v_36474, 0.0))); })); }); double l_36478 = ({ const double t68450 = Jhypot({nx_36475, ny_36476, nz_36477}); truthy(t68450) ? t68450 : 1.0; }); double s2_36479 = ((((nx_36475 * bx4_36406) + (nz_36477 * bz_36407)) > 0.0) ? (-1.0) : 1.0);
return ({ const Value t68451[] = {Value((1.0 + (num(get(Q6_36381, NM(485), SITE(42222))) * ((0.42 * (((s2_36479 * ny_36476) / l_36478) - 0.28)) + (((0.3 * s2_36479) * ((nx_36475 * dx_36401) + (nz_36477 * dz_36402))) / l_36478))))), Value(0.58), Value(1.3)}; call(G.clamp4_264, undefined, t68451, uint32_t(3)); });
}
// shuto 130874
Value f4332(Value sc_37440, Value L5_37441, Value at19_37442, Value out10_37443) { Globals& G = *now_; 
Value w_37444 = get(sc_37440, NM(4), SITE(43262)); Value S03_37445 = get(out10_37443, NM(103), SITE(43263)); Value S110_37446 = add(S03_37445, get(out10_37443, NM(85), SITE(43264))); Value list5_37447 = get(out10_37443, NM(100), SITE(43265)); Value all6_37448 = f930(w_37444, S03_37445, S110_37446, list5_37447);
if ((!truthy(lengthOf(all6_37448, SITE(43266))) && !truthy(({ const Value t70011 = listed({Value((-1.0)), Value(1.0)}); ({ const Value t70012[] = {Value(function(w4333, "", 1, {w_37444, S03_37445, list5_37447, S110_37446}, 2))}; invoke(t70011, NM(73), SITE(43267), t70012, uint32_t(1)); }); })))) {
return undefined;
}
Value C7_37450 = construct(global(NM(679), SITE(43268)), nullptr, uint32_t(0));
{ Box* a2_37457 = box(S03_37445);
for (bool t70013 = false;; t70013 = true) { if (t70013) { a2_37457 = box(a2_37457->v); (void)(a2_37457->v = add(a2_37457->v, Value(10.0)));
 } if (!({ Value t70014 = a2_37457->v; less(t70014, Value((num(S110_37446) - 0.01)), 0); })) break;
{
Value b_37458 = add(a2_37457->v, Value(10.0)); Value has10_37459 = ({ const Value t70015 = listed({Value((-1.0)), Value(1.0)}); ({ const Value t70016[] = {Value(function(w4336, "", 1, {w_37444, Value(reinterpret_cast<uint64_t>(a2_37457), 0), list5_37447}, 2))}; invoke(t70015, NM(70), SITE(43269), t70016, uint32_t(1)); }); });
if (!truthy(lengthOf(has10_37459, SITE(43270)))) {
continue;
}
Value A3_37460 = f4335(a2_37457->v, C7_37450, sc_37440, out10_37443); Value B14_37461 = f4335(b_37458, C7_37450, sc_37440, out10_37443); Value up6_37462 = ({ const Value t70017[] = {w_37444, add(a2_37457->v, Value(5.0))}; call(G.noiseAt_1811, undefined, t70017, uint32_t(2)); }); Value pane10_37463 = ({ const Value t70019 = up6_37462; !truthy(t70019) ? t70019 : ({ const Value t70018[] = {w_37444, a2_37457->v}; call(G.clearWall_1812, undefined, t70018, uint32_t(2)); }); });
for (Walk t70020(has10_37459); t70020.next();) { Value side8_37465 = t70020.now();
{

(void)f4337((-0.7), Value((-0.02)), 0.0, Value(0.0), ({ const Value t70021[] = {G.CONCRETE3_4273, Value(0.62)}; call(G.sh_4279, undefined, t70021, uint32_t(2)); }), at19_37442, side8_37465, L5_37441, A3_37460, B14_37461);
(void)f4337(0.0, Value(0.0), 0.0, Value(0.93), G.CONCRETE3_4273, at19_37442, side8_37465, L5_37441, A3_37460, B14_37461);
(void)({ Value t70023 = get(G.WALL_1802, NM(227), SITE(43271)); f4337((-0.03), Value(0.93), (-0.03), t70023, ({ const Value t70022[] = {G.CONCRETE3_4273, Value(0.86)}; call(G.sh_4279, undefined, t70022, uint32_t(2)); }), at19_37442, side8_37465, L5_37441, A3_37460, B14_37461); });
(void)({ Value t70025 = get(G.WALL_1802, NM(227), SITE(43272)); Value t70026 = get(G.WALL_1802, NM(227), SITE(43273)); f4337((-0.03), t70025, 0.3, t70026, ({ const Value t70024[] = {G.CONCRETE3_4273, Value(1.05)}; call(G.sh_4279, undefined, t70024, uint32_t(2)); }), at19_37442, side8_37465, L5_37441, A3_37460, B14_37461); });
(void)({ Value t70028 = get(G.WALL_1802, NM(227), SITE(43274)); f4337(0.3, Value((-1.2)), 0.3, t70028, ({ const Value t70027[] = {G.CONCRETE3_4273, Value(0.8)}; call(G.sh_4279, undefined, t70027, uint32_t(2)); }), at19_37442, side8_37465, L5_37441, A3_37460, B14_37461); });
if (truthy(({ const bool t70029 = less(side8_37465, Value(0.0), 0); !t70029 ? Value(t70029) : up6_37462; }))) {
{
(void)({ Value t70030 = get(G.WALL_1802, NM(227), SITE(43275)); Value t70031 = get(G.WALL_1802, NM(1419), SITE(43276)); f4337(0.1, t70030, 0.1, t70031, (truthy(pane10_37463) ? G.CLEAR4_4275 : G.PANEL3_4274), at19_37442, side8_37465, L5_37441, A3_37460, B14_37461); });
if (!truthy(pane10_37463)) {
(void)f4337(0.08, Value(1.7), 0.08, Value(1.86), ({ const Value t70032[] = {G.PANEL3_4274, Value(0.84)}; call(G.sh_4279, undefined, t70032, uint32_t(2)); }), at19_37442, side8_37465, L5_37441, A3_37460, B14_37461);
}
(void)({ double t70033 = (num(get(G.WALL_1802, NM(1419), SITE(43277))) - 0.1); Value t70034 = add(get(G.WALL_1802, NM(1419), SITE(43278)), Value(0.1)); f4337(0.06, Value(t70033), 0.06, t70034, G.RAIL_4277, at19_37442, side8_37465, L5_37441, A3_37460, B14_37461); });
(void)({ const Value t70035 = sc_37440; ({ const Value t70036[] = {L5_37441, A3_37460, at19_37442, Value((num(side8_37465) * num(add(({ Value t70037 = f4334(A3_37460, side8_37465); add(t70037, get(G.WALL_1802, NM(442), SITE(43279))); }), Value(0.1))))), Value(0.12), Value(({ Value t70038 = get(G.WALL_1802, NM(1419), SITE(43280)); (num(t70038) - num(get(G.WALL_1802, NM(227), SITE(43281)))); })), Value(0.16), G.STEEL6_4276, get(G.WALL_1802, NM(227), SITE(43282))}; invoke(t70035, NM(1068), SITE(43283), t70036, uint32_t(9)); }); });
}
}
for (Walk t70039((truthy(Jmod(num(a2_37457->v), 40.0)) ? listed({add(a2_37457->v, Value(2.0))}) : listed({add(a2_37457->v, Value(2.0)), add(a2_37457->v, Value(8.0))}))); t70039.next();) { Value X_37476 = t70039.now();
{
Value p_37477 = (equal(X_37476, a2_37457->v) ? A3_37460 : ({ const Value t70040 = sc_37440; ({ const Value t70041[] = {X_37476, out10_37443}; invoke(t70040, NM(178), SITE(43284), t70041, uint32_t(2)); }); })); double o_37478 = (num(side8_37465) * (num(({ Value t70042 = f4334(p_37477, side8_37465); add(t70042, get(G.WALL_1802, NM(442), SITE(43285))); })) - 0.05));
(void)({ const Value t70043 = get(out10_37443, NM(1093), SITE(43286)); ({ const Value t70044[] = {made(SHAPE(673), {({ const Value t70045[] = {p_37477, Value(o_37478), add(get(p_37477, NM(542), SITE(43287)), Value(0.8))}; call(at19_37442, undefined, t70045, uint32_t(3)); }), Value(0.12), G.LENS2_4278})}; invoke(t70043, NM(2), SITE(43288), t70044, uint32_t(1)); }); });
}
}
}
}
}
} }
for (Walk t70046(all6_37448); t70046.next();) { Value m3_37479 = t70046.now();
{
Value p_37480 = f4335(get(m3_37479, NM(103), SITE(43289)), C7_37450, sc_37440, out10_37443); Value d_37481 = get(m3_37479, NM(271), SITE(43290)); double o_37482 = (num(d_37481) * num(({ Value t70047 = f4334(p_37480, d_37481); add(t70047, get(G.MAST_1801, NM(442), SITE(43291))); }))); Value q2_37483 = get(G.WALL_1802, NM(227), SITE(43292));
(void)({ const Value t70048 = sc_37440; ({ const Value t70049[] = {L5_37441, p_37480, at19_37442, Value(o_37482), Value(0.2), Value((num(get(G.MAST_1801, NM(227), SITE(43293))) - num(q2_37483))), Value(0.2), G.STEEL6_4276, q2_37483}; invoke(t70048, NM(1068), SITE(43294), t70049, uint32_t(9)); }); });
(void)({ const Value t70050 = sc_37440; ({ const Value t70051[] = {L5_37441, p_37480, at19_37442, Value((o_37482 - (num(d_37481) * (num(get(G.MAST_1801, NM(270), SITE(43295))) / 2.0)))), get(G.MAST_1801, NM(270), SITE(43296)), Value(0.1), Value(0.12), G.STEEL6_4276, Value((num(get(G.MAST_1801, NM(227), SITE(43297))) - 0.06))}; invoke(t70050, NM(1068), SITE(43298), t70051, uint32_t(9)); }); });
(void)({ const Value t70052 = sc_37440; ({ const Value t70053[] = {L5_37441, p_37480, at19_37442, Value((o_37482 - (num(d_37481) * num(get(G.MAST_1801, NM(270), SITE(43299)))))), Value(0.95), Value(0.13), Value(0.34), listed({Value(200.0), Value(200.0), Value(196.0)}), Value((num(get(G.MAST_1801, NM(227), SITE(43300))) - 0.1))}; invoke(t70052, NM(1068), SITE(43301), t70053, uint32_t(9)); }); });
(void)({ const Value t70054 = get(out10_37443, NM(197), SITE(43302)); ({ const Value t70055[] = {made(SHAPE(674), {({ const Value t70056[] = {p_37480, Value((o_37482 - (num(d_37481) * num(get(G.MAST_1801, NM(270), SITE(43303)))))), Value((num(({ Value t70057 = get(p_37480, NM(542), SITE(43304)); add(t70057, get(G.MAST_1801, NM(227), SITE(43305))); })) - 0.2))}; call(at19_37442, undefined, t70056, uint32_t(3)); }), Value((truthy(get(m3_37479, NM(613), SITE(43306))) ? 2.6 : 3.0)), ({ Value t70058 = G.GLOW_4281; element(t70058, num(get(m3_37479, NM(613), SITE(43307)))); }), Value(0.8), Value(1.0), ({ const Value t70059[] = {p_37480, Value((o_37482 - (num(d_37481) * num(add(get(G.MAST_1801, NM(270), SITE(43308)), Value(1.4)))))), add(get(p_37480, NM(542), SITE(43309)), Value(0.05))}; call(at19_37442, undefined, t70059, uint32_t(3)); })})}; invoke(t70054, NM(2), SITE(43310), t70055, uint32_t(1)); }); });
}
}
return undefined;
}
// mouths 132028
Value f4370(Value sc_37780, Value L5_37781, Value out10_37782) { Globals& G = *now_; 
Value w_37783 = get(sc_37780, NM(4), SITE(43587));
for (Walk t70544(({ const Value t70545[] = {w_37783, ({ Value t70546 = get(out10_37782, NM(103), SITE(43588)); add(t70546, Value((num(get(out10_37782, NM(85), SITE(43589))) / 2.0))); })}; call(G.near9_4343, undefined, t70545, uint32_t(2)); })); t70544.next();) { Value t_37784 = t70544.now();
for (Walk t70547(listed({listed({get(t_37784, NM(103), SITE(43590)), Value(1.0)}), listed({get(t_37784, NM(101), SITE(43591)), Value((-1.0))})})); t70547.next();) { const Value t70548 = listOf(t70547.now()); Value m3_37785 = element(t70548, 0.0); Value dir_37786 = element(t70548, 1.0);
if ((less(m3_37785, get(out10_37782, NM(103), SITE(43592)), 3) && less(m3_37785, ({ Value t70549 = get(out10_37782, NM(103), SITE(43593)); add(t70549, get(out10_37782, NM(85), SITE(43594))); }), 0))) {
(void)f4371(sc_37780, L5_37781, out10_37782, t_37784, m3_37785, dir_37786);
}
}
}
return undefined;
}
// function 132294
Value w4409(const Call& c) { (void)c;     Value u_38121 = c[0]; 
return u_38121;
}
// mid6 132377
double f4417(Value p_38202) { 
return (num(({ double t71359 = (-num(get(p_38202, NM(1070), SITE(43968)))); add(Value(t71359), get(p_38202, NM(1788), SITE(43969))); })) / 2.0);
}
// function 134847
Value w4481(const Call& c) { Globals& G = *now_; (void)c;   const Value lime_38548 = c.fn->held_()[0]; const Value X_38680 = c.fn->held_()[1];  Value k_38683 = c[0]; 
return ({ Value t71983 = element(lime_38548, k_38683); add(t71983, Value(({ double t71982 = ((140.0 - num(element(lime_38548, k_38683))) * 0.5); (t71982 * num(({ const Value t71981[] = {Value((num(X_38680) / 90.0))}; call(G.clamp4_264, undefined, t71981, uint32_t(1)); }))); }))); });
}
// function 135467
Value w4556(const Call& c) { Globals& G = *now_; (void)c;     Value x_39317 = c[0]; 
return listed({x_39317, Value(G.TZ_2118)});
}
// uv 137982
Value f4672(Value a2_39985, Value y_39986, Value b_39987, Box* B14_39723, Value s2_39711, Value U2_39701, Value sx_39980, Value c0_39695, Value c1_39696, Value card5_39690, double W9_39699, double T6_39700) { 
double t_39988 = ({ double t74277 = (num(b_39987) - num(B14_39723->v)); Jmod(t74277, (2.0 * num(get(s2_39711, NM(4), SITE(45934))))); });
if (({ double t74278 = t_39988; less(Value(t74278), get(s2_39711, NM(4), SITE(45935)), 1); })) {
(void)(t_39988 = ({ double t74279 = (2.0 * num(get(s2_39711, NM(4), SITE(45936)))); (t74279 - t_39988); }));
}
return f4624(((less(sx_39980, Value(0.0), 1) ? less(get(s2_39711, NM(321), SITE(45939)), c0_39695, 0) : less(get(s2_39711, NM(322), SITE(45940)), c1_39696, 2)) ? Value(({ Value t74280 = get(s2_39711, NM(322), SITE(45937)); (num(t74280) - t_39988); })) : ({ Value t74281 = get(s2_39711, NM(321), SITE(45938)); add(t74281, Value(t_39988)); })), y_39986, card5_39690, W9_39699, T6_39700);
}
Value w4672(const Call& c) { (void)c; Box* B14_39723 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value s2_39711 = c.fn->held_()[1]; const Value U2_39701 = c.fn->held_()[2]; const Value sx_39980 = c.fn->held_()[3]; const Value c0_39695 = c.fn->held_()[4]; const Value c1_39696 = c.fn->held_()[5]; const Value card5_39690 = c.fn->held_()[6]; const double W9_39699 = num(c.fn->held_()[7]); const double T6_39700 = num(c.fn->held_()[8]); return Value(f4672(c[0], c[1], c[2], B14_39723, s2_39711, U2_39701, sx_39980, c0_39695, c1_39696, card5_39690, W9_39699, T6_39700)); }
// function 138178
Value w4711(const Call& c) { (void)c;   const Value g_40170 = c.fn->held_()[0]; const Value card5_40161 = c.fn->held_()[1]; const double k_40167 = num(c.fn->held_()[2]);  const Value t74677 = listOf(c[0]); Value x_40186 = element(t74677, 0.0); Value y_40187 = element(t74677, 1.0); Value i_40188 = c[1]; 
return ({ const Value t74678 = g_40170; const Value t74679 = element(t74678, (truthy(i_40188) ? TX(257) : TX(258))); ({ const Value t74680[] = {Value(((num(x_40186) - num(get(card5_40161, NM(321), SITE(46264)))) * k_40167)), Value(((num(get(card5_40161, NM(369), SITE(46265))) - num(y_40187)) * k_40167))}; call(t74679, t74678, t74680, uint32_t(2)); }); });
}
// function 138224
Value w4718(const Call& c) { (void)c;     Value s2_40240 = c[0]; 
return get(s2_40240, NM(129), SITE(46272));
}
// at19 138454
Value f4746(Value x_40427, Value b_40428, Value off3_40407, Value sg_40411, Value cols3_40413, Value sc_40403, Value M7_40412, Value out10_40405) { Globals& G = *now_; 
Value p_40429 = f4745(x_40427, cols3_40413, sc_40403, M7_40412, sg_40411, out10_40405); Value o_40430 = ({ const Value t74900[] = {p_40429, ({ Value t74902 = ({ const Value t74901[] = {p_40429}; call(off3_40407, undefined, t74901, uint32_t(1)); }); add(t74902, Value((num(sg_40411) * num(b_40428)))); })}; call(G.lay3_4159, undefined, t74900, uint32_t(2)); });
return listed({({ Value t74903 = get(p_40429, NM(7), SITE(46460)); add(t74903, element(o_40430, 0.0)); }), ({ Value t74904 = get(p_40429, NM(493), SITE(46461)); add(t74904, element(o_40430, 1.0)); })});
}
Value w4746(const Call& c) { (void)c; const Value off3_40407 = c.fn->held_()[0]; const Value sg_40411 = c.fn->held_()[1]; const Value cols3_40413 = c.fn->held_()[2]; const Value sc_40403 = c.fn->held_()[3]; const Value M7_40412 = c.fn->held_()[4]; const Value out10_40405 = c.fn->held_()[5]; return Value(f4746(c[0], c[1], off3_40407, sg_40411, cols3_40413, sc_40403, M7_40412, out10_40405)); }
// foot8 139794
Value f4838(Value g_40962, Value S44_40928, Value low9_40958, double a2_40915, Value b_40916, Value sc_40910, Value s2_40954, Value S03_40914, Value cache2_40917, Value out10_40912) { Globals& G = *now_; 
if (truthy(({ const bool t76232 = less(element(g_40962, 1.0), Value(13.0), 0); t76232 ? Value(t76232) : get(S44_40928, NM(565), SITE(47343)); }))) {
return Value(0.0);
}
Value k_40963 = ({ double t76233 = (num(element(g_40962, 0.0)) * 100.0); add(Value(t76233), element(g_40962, 1.0)); });
Value v_40964 = ({ const Value t76234 = low9_40958; ({ const Value t76235[] = {k_40963}; invoke(t76234, NM(75), SITE(47344), t76235, uint32_t(1)); }); });
if (({ Value t76236 = v_40964; equal(t76236, ({ 0.0; undefined; })); })) {
{
Value X_40965 = ({ const Value t76237[] = {element(g_40962, 0.0), Value(a2_40915), Value((num(b_40916) - 0.01))}; call(G.clamp4_264, undefined, t76237, uint32_t(3)); }); Value p_40966 = f4850(X_40965, cache2_40917, sc_40910, S03_40914, out10_40912);
(void)({ const Value t76238 = low9_40958; ({ const Value t76239[] = {k_40963, (v_40964 = Value(({ Value t76242 = ({ const Value t76240 = sc_40910; ({ const Value t76241[] = {p_40966, s2_40954, Value(std::fabs(num(f4837(element(g_40962, 1.0), s2_40954)))), add(S03_40914, X_40965)}; invoke(t76240, NM(1268), SITE(47345), t76241, uint32_t(4)); }); }); (num(t76242) - num(get(p_40966, NM(542), SITE(47346)))); })))}; invoke(t76238, NM(76), SITE(47347), t76239, uint32_t(2)); }); });
}
}
return v_40964;
}
// function 144613
Value w5123(const Call& c) { (void)c;     Value p_42799 = c[0]; Value q2_42800 = c[1]; 
return Value((num(p_42799) - num(q2_42800)));
}
// function 145180
Value w5261(const Call& c) { (void)c;   const double dir_43539 = num(c.fn->held_()[0]); const Value V5_42549 = c.fn->held_()[1]; const Value len3_42508 = c.fn->held_()[2]; const Value E2_42493 = c.fn->held_()[3];  Value q2_43540 = c[0]; 
double x02_43541 = (num(({ Value t79896 = element(get(q2_43540, NM(476), SITE(49493)), 0.0); add(t79896, element(get(q2_43540, NM(476), SITE(49494)), 2.0)); })) / 200.0); const Value t79899 = listOf(({ double t79898 = (num(({ Value t79897 = element(get(q2_43540, NM(476), SITE(49495)), 1.0); add(t79897, element(get(q2_43540, NM(476), SITE(49496)), 3.0)); })) / 200.0); f5259(x02_43541, t79898, dir_43539, get(q2_43540, NM(83), SITE(49497)), V5_42549, len3_42508, E2_42493); })); Value x_43542 = element(t79899, 0.0); Value y_43543 = element(t79899, 1.0); Value z_43544 = element(t79899, 2.0);
return made(SHAPE(775), {get(q2_43540, NM(83), SITE(49498)), ((x02_43541 < 0.0) ? Value((-num(x_43542))) : x_43542), y_43543, Value((({ double t79902 = ({ Value t79900 = element(get(q2_43540, NM(476), SITE(49499)), 2.0); (num(t79900) - num(element(get(q2_43540, NM(476), SITE(49500)), 0.0))); }); Jmax(t79902, ({ Value t79901 = element(get(q2_43540, NM(476), SITE(49501)), 3.0); (num(t79901) - num(element(get(q2_43540, NM(476), SITE(49502)), 1.0))); })); }) / 200.0)), z_43544});
}
// line10 148332
Value f5319(Value Z7_43980, double d_43981, double h4_43982, Value b_43968, double z_43965) { if (missing(h4_43982)) h4_43982 = 0.07; 
return ({ const Value t80747 = b_43968; ({ const Value t80748[] = {Value((z_43965 - num(Z7_43980))), Value(h4_43982), Value(d_43981)}; invoke(t80747, NM(2), SITE(50111), t80748, uint32_t(3)); }); });
}
// sec7 164906
Value f5483(Value q2_45206, bool rolls_45194) { Globals& G = *now_; 
return (!truthy(q2_45206) ? TX(2) : (f5481(q2_45206, rolls_45194) ? call(G.LEN_5453, undefined, nullptr, uint32_t(0)) : (rolls_45194 ? TX(295) : (truthy(call(G.mile_5451, undefined, nullptr, uint32_t(0))) ? TX(2921) : TX(249)))));
}
// big3 165001
Value w5484(const Call& c) { Globals& G = *now_; (void)c;     Value x_45214 = c[0]; Value L5_45215 = c[1]; Value l_45216 = c[2]; Value e_45217 = c[3]; Value y_45218 = c[4]; Value t83279 = c[5]; if (t83279.undef()) t83279 = Value(object()); const Value t83280 = t83279; needObject(t83280); Value t83281 = get(t83280, NM(493), SITE(51916)); if (t83281.undef()) t83281 = Value(23.0); Value z_45219 = t83281; Value t83282 = get(t83280, NM(2080), SITE(51917)); if (t83282.undef()) t83282 = Value(29.0); Value zp_45220 = t83282; Value t83283 = get(t83280, NM(1272), SITE(51918)); if (t83283.undef()) t83283 = TX(2922); Value grey2_45221 = t83283; Value go4_45222 = get(t83280, NM(1131), SITE(51919)); 
Value P15_45223 = ({ const Value t83284[] = {L5_45215, TX(2897)}; call(G.of3_5466, undefined, t83284, uint32_t(2)); }); Value V5_45224 = ({ const Value t83286 = go4_45222; truthy(t83286) ? t83286 : ({ const Value t83285[] = {L5_45215, TX(1001)}; call(G.of3_5466, undefined, t83285, uint32_t(2)); }); }); double name_45226 = (truthy(go4_45222) ? 13.0 : Jmin(13.5, (num(z_45219) * 0.62))); Value pn_45227 = add(f5485(get(P15_45223, NM(126), SITE(51920)), Value(name_45226), 500.0, x_45214), Value(5.0)); Value pw_45228 = f5485(get(P15_45223, NM(4), SITE(51921)), zp_45220, 600.0, x_45214);
if (truthy(go4_45222)) {
{
Value u_45235 = f5485(get(go4_45222, NM(125), SITE(51922)), Value(name_45226), 500.0, x_45214); Value n4_45236 = f5485(get(go4_45222, NM(174), SITE(51923)), z_45219, 600.0, x_45214);
(void)({ const Value t83287[] = {x_45214, get(go4_45222, NM(125), SITE(51924)), Value((num(e_45217) - num(u_45235))), y_45218, Value(name_45226), grey2_45221}; call(G.label_60, undefined, t83287, uint32_t(6)); });
(void)({ Value t83290 = get(go4_45222, NM(174), SITE(51925)); double t83291 = ((num(e_45217) - num(u_45235)) - 3.0); Value t83292 = ({ const Value t83288[] = {z_45219, Value(600.0)}; call(G.F_31, undefined, t83288, uint32_t(2)); }); f4(x_45214, t83290, Value(t83291), y_45218, t83292, ({ const Value t83289 = get(go4_45222, NM(186), SITE(51926)); truthy(t83289) ? t83289 : get(G.C_30, NM(39), SITE(51927)); }), undefined); });
(void)({ const Value t83293[] = {x_45214, get(go4_45222, NM(126), SITE(51928)), Value(({ double t83294 = (((num(e_45217) - num(u_45235)) - 9.0) - num(n4_45236)); (t83294 - num(f5485(get(go4_45222, NM(126), SITE(51929)), Value(name_45226), 500.0, x_45214))); })), y_45218, Value(name_45226), grey2_45221}; call(G.label_60, undefined, t83293, uint32_t(6)); });
}
}
(void)({ const Value t83295[] = {x_45214, get(P15_45223, NM(126), SITE(51930)), l_45216, y_45218, Value(name_45226), grey2_45221}; call(G.label_60, undefined, t83295, uint32_t(6)); });
(void)({ Value t83297 = get(P15_45223, NM(174), SITE(51931)); Value t83298 = add(l_45216, pn_45227); Value t83299 = ({ const Value t83296[] = {zp_45220, Value(600.0)}; call(G.F_31, undefined, t83296, uint32_t(2)); }); f4(x_45214, t83297, t83298, y_45218, t83299, get(G.C_30, NM(39), SITE(51932)), TX(13)); });
if (truthy(go4_45222)) {
return undefined;
}
Value n3_45229 = undefined; Value f3_45230 = undefined; Value w_45231 = undefined;
for (Walk t83300(listed({listed({get(V5_45224, NM(126), SITE(51933)), Value(1.0)}), listed({get(V5_45224, NM(302), SITE(51934)), Value(1.0)}), listed({get(V5_45224, NM(302), SITE(51935)), Value(0.9)}), listed({get(V5_45224, NM(302), SITE(51936)), Value(0.8)}), listed({get(V5_45224, NM(302), SITE(51937)), Value(0.7)})})); t83300.next();) { const Value t83301 = listOf(t83300.now()); Value t_45237 = element(t83301, 0.0); Value k_45238 = element(t83301, 1.0);
{
(void)(n3_45229 = t_45237);
(void)(f3_45230 = Value((num(z_45219) * num(k_45238))));
(void)(w_45231 = add(({ Value t83303 = ({ const Value t83302[] = {x_45214, V5_45224, Value(0.0), Value(0.0), f3_45230, grey2_45221, Value(0.0)}; call(G.sweep_5465, undefined, t83302, uint32_t(7)); }); add(t83303, f5485(n3_45229, Value(name_45226), 500.0, x_45214)); }), Value(6.0)));
if (({ Value t83304 = w_45231; less(t83304, Value(((((num(e_45217) - num(l_45216)) - num(pn_45227)) - num(pw_45228)) - 8.0)), 2); })) {
break;
}
}
}
(void)({ const Value t83305[] = {x_45214, n3_45229, Value((num(e_45217) - num(w_45231))), y_45218, Value(name_45226), ({ const Value t83306 = get(V5_45224, NM(186), SITE(51938)); truthy(t83306) ? t83306 : grey2_45221; })}; call(G.label_60, undefined, t83305, uint32_t(6)); });
(void)({ const Value t83307[] = {x_45214, V5_45224, add(({ double t83308 = (num(e_45217) - num(w_45231)); add(Value(t83308), f5485(n3_45229, Value(name_45226), 500.0, x_45214)); }), Value(6.0)), y_45218, f3_45230, grey2_45221}; call(G.sweep_5465, undefined, t83307, uint32_t(6)); });
return undefined;
}
// next3 171254
Value f5601(Value c2_45854) { Globals& G = *now_; 
return ({ const Value t84519 = get(({ Value t84518 = G.KITS_130; element(t84518, get(get(c2_45854, NM(717), SITE(53164)), NM(152), SITE(53165))); }), NM(869), SITE(53166)); ({ const Value t84520[] = {Value(function(w5602, "", 1, {c2_45854}, 2))}; invoke(t84519, NM(208), SITE(53167), t84520, uint32_t(1)); }); });
}
// function 171323
Value w5621(const Call& c) { (void)c;   const Value c2_45888 = c.fn->held_()[0];  Value g_45890 = c[0]; 
return Value(({ Value t84586 = get(g_45890, NM(1141), SITE(53241)); !equal(t84586, get(c2_45888, NM(80), SITE(53242))); }));
}
// ok 171541
Value w5653(const Call& c) { Globals& G = *now_; (void)c;   Box* own9_45614 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* stamp3_45613 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value s2_45980 = c[0]; 
return ({ const Value t84888 = f5655(s2_45980, own9_45614, stamp3_45613); !truthy(t84888) ? t84888 : Value(({ Value t84887 = get(s2_45980, NM(2120), SITE(53479)); less(t84887, get(({ Value t84886 = G.DOOMED_131; element(t84886, get(get(get(s2_45980, NM(2157), SITE(53480)), NM(2160), SITE(53481)), NM(152), SITE(53482))); }), NM(743), SITE(53483)), 3); })); });
}
// level 172841
Value w5709(const Call& c) { (void)c;   Box* n3_46020 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value D11_46019 = c.fn->held_()[1];  Value s2_46158 = c[0]; 
return Value((!!truthy(({ Value t85244; t85244 = get(({ const Value t85245 = get(s2_46158, NM(2211), SITE(53855)); if (t85245.none()) goto L85243; get(t85245, NM(116), SITE(53856)); }), NM(702), SITE(53857)); L85243: t85244; })) || (f5692(s2_46158, D11_46019) > 8.0)));
}
// grid 173095
Value w5757(const Call& c) { Globals& G = *now_; (void)c;   const Value own9_46177 = c.fn->held_()[0]; const Value D11_46161 = c.fn->held_()[1];  Value s2_46335 = c[0]; 
Value e_46336 = get(s2_46335, NM(2254), SITE(54251)); Value c2_46337 = ({ const Value t85657[] = {s2_46335, get(e_46336, NM(2251), SITE(54252))}; call(own9_46177, undefined, t85657, uint32_t(2)); }); Value C7_46338 = ({ Value t85658 = G.CIRCLES_5705; element(t85658, get(e_46336, NM(104), SITE(54253))); });
return made(SHAPE(901), {TX(3333), ({ const Value t85659[] = {get(e_46336, NM(80), SITE(54254))}; call(G.courseIn_5720, undefined, t85659, uint32_t(1)); }), C7_46338, get(e_46336, NM(104), SITE(54255)), get(c2_46337, NM(495), SITE(54256)), ({ const Value t85660 = D11_46161; ({ const Value t85661[] = {c2_46337}; invoke(t85660, NM(2186), SITE(54257), t85661, uint32_t(1)); }); }), c2_46337, get(e_46336, NM(91), SITE(54258)), glue({get(e_46336, NM(576), SITE(54259)), TX(2834), get(C7_46338, NM(91), SITE(54260))}), get(C7_46338, NM(1143), SITE(54261)), get(e_46336, NM(1914), SITE(54262)), (truthy(get(e_46336, NM(1914), SITE(54265))) ? get(({ Value t85662 = G.MEET_5706; element(t85662, get(e_46336, NM(1914), SITE(54263))); }), NM(1295), SITE(54264)) : TX(2)), ({ const Value t85663 = get(e_46336, NM(2216), SITE(54266)); truthy(t85663) ? t85663 : null; }), ({ const Value t85664 = get(e_46336, NM(2247), SITE(54267)); ({ const Value t85665[] = {Value(function(w5758, "", 1, {D11_46161, s2_46335}, 2))}; invoke(t85664, NM(16), SITE(54268), t85665, uint32_t(1)); }); }), get(e_46336, NM(484), SITE(54269)), listed({made(SHAPE(847), {TX(2), listed({({ const Value t85666 = D11_46161; ({ const Value t85667[] = {TX(3334), listed({TX(3335)}), made(SHAPE(852), {TX(3336)})}; invoke(t85666, NM(1256), SITE(54270), t85667, uint32_t(3)); }); })})})})});
}
// q2 173402
Value f5775(Value wear5_46396, Value s2_46394) { Globals& G = *now_; 
return ({ const Value t85877[] = {Value(({ double t85879 = (100.0 - (num(wear5_46396) * num(({ const Value t85878[] = {s2_46394, Value(35.0), Value(85.0)}; call(G.between5_5734, undefined, t85878, uint32_t(3)); })))); (t85879 - (5.0 * f5760(s2_46394))); })), Value(12.0), Value(97.0)}; call(G.clamp41_5724, undefined, t85877, uint32_t(3)); });
}
// ptip 173725
Value w5808(const Call& c) { Globals& G = *now_; (void)c;   const Value r4_46511 = c.fn->held_()[0];   
return glue({TX(3408), get(r4_46511, NM(126), SITE(54721)), TX(3409), ({ const Value t86232[] = {get(r4_46511, NM(495), SITE(54722))}; call(G.ride5_5754, undefined, t86232, uint32_t(1)); }), TX(3410)});
}
// function 174102
Value w5858(const Call& c) { (void)c;   const Value what_46691 = c.fn->held_()[0];  Value x_46708 = c[0]; 
return Value(equal(get(x_46708, NM(116), SITE(55288)), what_46691));
}
// othersRun 175278
Value f5899(Value s2_46827, Value e_46828, Value mine7_46829) { Globals& G = *now_; 
Value l_46830 = get(e_46828, NM(2347), SITE(55790)); Value next3_46831 = Value(array());
{ double k_46832 = 0.0;
for (; ({ double t87380 = k_46832; less(Value(t87380), lengthOf(l_46830, SITE(55791)), 0); }); (void)(k_46832 = (k_46832 + 2.0))) {
{
Value x_46833 = element(l_46830, k_46832); Value y_46834 = element(l_46830, (k_46832 + 1.0));
if ((equal(x_46833, TX(3154)) || equal(y_46834, TX(3154)))) {
{
(void)({ const Value t87381 = next3_46831; ({ const Value t87382[] = {mine7_46829}; invoke(t87381, NM(2), SITE(55792), t87382, uint32_t(1)); }); });
continue;
}
}
Value w_46835 = (truthy(y_46834) ? f5903(s2_46827, e_46828, x_46833, y_46834) : x_46833);
if (equal(get(e_46828, NM(83), SITE(55793)), TX(981))) {
(void)({ const Value t87383[] = {s2_46827, e_46828, w_46835, Value(10.0)}; call(G.gain_5952, undefined, t87383, uint32_t(4)); });
}
(void)({ const Value t87384 = next3_46831; ({ const Value t87385[] = {w_46835}; invoke(t87384, NM(2), SITE(55794), t87385, uint32_t(1)); }); });
}
} }
return next3_46831;
}
// nextRun 175353
Value f5914(Value s2_46883) { Globals& G = *now_; 
Value e_46884 = get(s2_46883, NM(2254), SITE(55982));
if ((!truthy(e_46884) || !equal(get(e_46884, NM(1913), SITE(55983)), TX(965)))) {
return null;
}
Value car3_46885 = ({ const Value t87544[] = {s2_46883}; call(G.carOf2_5939, undefined, t87544, uint32_t(1)); }); Value race2_46886 = ({ const bool t87545 = equal(get(e_46884, NM(1225), SITE(55984)), TX(3355)); !t87545 ? Value(t87545) : get(e_46884, NM(2346), SITE(55985)); }); Value t_46887 = (truthy(race2_46886) ? get(e_46884, NM(2210), SITE(55986)) : null); double w_46888 = (truthy(({ const Value t87547 = race2_46886; !truthy(t87547) ? t87547 : get(e_46884, NM(2304), SITE(55989)); })) ? ({ Value t87546 = get(e_46884, NM(2305), SITE(55987)); Jmax(num(t87546), num(get(t_46887, NM(2305), SITE(55988)))); }) : 0.0);
return ({ Obj* t87548 = object(23); t87548->put(NM(83), get(e_46884, NM(83), SITE(55990))); t87548->put(NM(576), ({ const Value t87549[] = {s2_46883}; call(G.dayOf3_5973, undefined, t87549, uint32_t(1)); })); t87548->put(NM(1140), made(SHAPE(960), {({ const Value t87550 = get(e_46884, NM(1576), SITE(55991)); truthy(t87550) ? t87550 : TX(2); }), ({ const Value t87551 = get(e_46884, NM(1903), SITE(55992)); truthy(t87551) ? t87551 : (truthy(get(e_46884, NM(1576), SITE(55996))) ? null : (equal(get(e_46884, NM(83), SITE(55995)), TX(3551)) ? TX(3653) : (equal(get(e_46884, NM(83), SITE(55994)), TX(3580)) ? (equal(get(e_46884, NM(221), SITE(55993)), TX(3605)) ? TX(2215) : TX(3653)) : TX(3335)))); })})); copyInto(t87548, (truthy(({ const Value t87552[] = {s2_46883, e_46884, get(e_46884, NM(1454), SITE(55997))}; call(G.flat10_5833, undefined, t87552, uint32_t(3)); })) ? made(SHAPE(718), {Value(400.0)}) : Value(object()))); t87548->put(NM(425), (((!truthy(get(e_46884, NM(1576), SITE(56000))) && !truthy(get(e_46884, NM(1903), SITE(56001)))) && !truthy(({ const Value t87556 = listed({TX(3551), TX(3580)}); ({ const Value t87557[] = {get(e_46884, NM(83), SITE(56002))}; invoke(t87556, NM(443), SITE(56003), t87557, uint32_t(1)); }); }))) ? ({ const Value t87553 = G.TALE_5997; ({ const Value t87554[] = {s2_46883, made(SHAPE(961), {({ const Value t87555[] = {s2_46883}; call(G.dayOf3_5973, undefined, t87555, uint32_t(1)); }), (truthy(race2_46886) ? get(e_46884, NM(2346), SITE(55998)) : TX(2))})}; invoke(t87553, NM(2218), SITE(55999), t87554, uint32_t(2)); }); }) : TX(2))); t87548->put(NM(602), ({ Obj* t87558 = object(5); copyInto(t87558, ({ const Value t87559[] = {e_46884}; call(G.skyAt_5934, undefined, t87559, uint32_t(1)); })); t87558->put(NM(576), ({ const Value t87560[] = {get(s2_46883, NM(2135), SITE(56004)), ({ const Value t87563 = ({ Value t87562 = made(SHAPE(962), {Value(4.0), Value(5.0), Value(6.0)}); element(t87562, ({ const Value t87561[] = {s2_46883}; call(G.dayOf3_5973, undefined, t87561, uint32_t(1)); })); }); truthy(t87563) ? t87563 : Value(0.0); })}; call(G.yearDay_5670, undefined, t87560, uint32_t(2)); })); t87558->put(NM(492), ({ const Value t87564[] = {s2_46883}; call(G.landSeed_5935, undefined, t87564, uint32_t(1)); })); t87558->put(NM(1129), Value(std::floor((num(({ const Value t87565[] = {({ const Value t87566 = get(s2_46883, NM(492), SITE(56005)); truthy(t87566) ? t87566 : Value(1.0); }), ({ const Value t87567[] = {s2_46883}; call(G.stamp2_5842, undefined, t87567, uint32_t(1)); }), lengthOf(get(e_46884, NM(221), SITE(56006)), SITE(56007)), Value(5.0)}; call(G.hash_268, undefined, t87565, uint32_t(4)); })) * 1000000.0)))); t87558->put(NM(81), Value(1.0)); Value{t87558}; })); t87548->put(NM(2368), Value(!!truthy(get(e_46884, NM(754), SITE(56008))))); t87548->put(NM(2275), Value(({ Value t87571 = ({ const Value t87568[] = {get(car3_46885, NM(495), SITE(56009)), get(e_46884, NM(1454), SITE(56010)), ({ const Value t87569[] = {e_46884}; call(G.groundOf_5829, undefined, t87569, uint32_t(1)); })}; call(G.over22_5828, undefined, t87568, uint32_t(3)); }); (num(t87571) * num(({ const Value t87570[] = {s2_46883, e_46884, get(car3_46885, NM(495), SITE(56011)), get(e_46884, NM(1454), SITE(56012))}; call(G.flatK_5834, undefined, t87570, uint32_t(4)); }))); }))); t87548->put(NM(1225), get(e_46884, NM(1225), SITE(56013))); t87548->put(NM(1454), get(e_46884, NM(1454), SITE(56014))); t87548->put(NM(574), (truthy(get(e_46884, NM(1895), SITE(56015))) ? TX(3654) : TX(1104))); t87548->put(NM(1141), f5905(s2_46883, car3_46885)); t87548->put(NM(2305), (truthy(({ const Value t87572 = get(e_46884, NM(2304), SITE(56017)); !truthy(t87572) ? t87572 : race2_46886; })) ? get(e_46884, NM(2305), SITE(56016)) : null)); t87548->put(NM(702), get(s2_46883, NM(702), SITE(56018))); t87548->put(NM(177), Value(!truthy(lengthOf(get(e_46884, NM(2103), SITE(56019)), SITE(56020))))); t87548->put(NM(2369), Value((truthy(get(e_46884, NM(1441), SITE(56022))) ? (truthy(get(e_46884, NM(2354), SITE(56021))) ? 30.0 : 12.0) : 45.0))); t87548->put(NM(2370), Value(!truthy(get(e_46884, NM(2348), SITE(56023))))); t87548->put(NM(516), f5909(s2_46883)); t87548->put(NM(2304), get(e_46884, NM(2304), SITE(56024))); t87548->put(NM(211), Value(!!truthy(get(e_46884, NM(211), SITE(56025))))); t87548->put(NM(1138), get(e_46884, NM(1138), SITE(56026))); t87548->put(NM(1074), (truthy(race2_46886) ? made(SHAPE(963), {({ const Value t87573[] = {Value((truthy(get(e_46884, NM(2304), SITE(56029))) ? (w_46888 - num(get(e_46884, NM(2305), SITE(56027)))) : Jmax(0.0, (-num(get(e_46884, NM(1138), SITE(56028)))))))}; call(G.r2_5725, undefined, t87573, uint32_t(1)); }), ({ const Value t87574[] = {Value((truthy(get(e_46884, NM(2304), SITE(56032))) ? (w_46888 - num(get(t_46887, NM(2305), SITE(56030)))) : Jmax(0.0, num(get(e_46884, NM(1138), SITE(56031))))))}; call(G.r2_5725, undefined, t87574, uint32_t(1)); })}) : made(SHAPE(963), {Value(0.0), Value(0.0)}))); t87548->put(NM(2210), (truthy(race2_46886) ? made(SHAPE(964), {get(e_46884, NM(2346), SITE(56033)), (truthy(get(e_46884, NM(2035), SITE(56036))) ? ({ const Value t87575[] = {get(e_46884, NM(2035), SITE(56034))}; call(G.carName_5745, undefined, t87575, uint32_t(1)); }) : ({ const Value t87576[] = {s2_46883, get(e_46884, NM(2346), SITE(56035))}; call(G.nameOf2_5848, undefined, t87576, uint32_t(2)); })), get(t_46887, NM(495), SITE(56037)), get(t_46887, NM(1596), SITE(56038)), get(t_46887, NM(2104), SITE(56039)), get(t_46887, NM(2305), SITE(56040)), (truthy(get(t_46887, NM(2104), SITE(56049))) ? ({ const Value t87577[] = {Value(({ double t87585 = ({ double t87583 = ({ Value t87580 = get(t_46887, NM(2104), SITE(56041)); (num(t87580) / num(({ Value t87579 = get(({ Value t87578 = G.T5_5744; element(t87578, get(t_46887, NM(495), SITE(56042))); }), NM(2022), SITE(56043)); element(t87579, get(e_46884, NM(1454), SITE(56044))); }))); }); (t87583 / num(({ const Value t87581[] = {get(t_46887, NM(495), SITE(56045)), get(e_46884, NM(1454), SITE(56046)), ({ const Value t87582[] = {e_46884}; call(G.groundOf_5829, undefined, t87582, uint32_t(1)); })}; call(G.over22_5828, undefined, t87581, uint32_t(3)); }))); }); (t87585 / num(({ const Value t87584[] = {s2_46883, e_46884, get(t_46887, NM(495), SITE(56047)), get(e_46884, NM(1454), SITE(56048))}; call(G.flatK_5834, undefined, t87584, uint32_t(4)); }))); }))}; call(G.r3_5726, undefined, t87577, uint32_t(1)); }) : Value(1.0))}) : null)); Value{t87548}; });
}
// function 175754
Value w5929(const Call& c) { (void)c;     Value x_46994 = c[0]; 
return Value(!looseEqual(get(x_46994, NM(2104), SITE(56771)), null));
}
// function 177212
Value w6051(const Call& c) { (void)c;     Value p2_47408 = c[0]; 
(void)({ const Value t89487 = p2_47408; ({ const Value t89488[] = {Value(0.0), Value(0.0), Value(1.25), Value(0.03), TX(4144)}; invoke(t89487, NM(61), SITE(57777), t89488, uint32_t(5)); }); });
for (Walk t89489(listed({Value(0.12), Value(1.1)})); t89489.next();) { Value a2_47409 = t89489.now();
(void)({ const Value t89490 = p2_47408; ({ const Value t89491[] = {listed({listed({a2_47409, Value(0.0)}), listed({a2_47409, Value((-0.16))}), listed({add(a2_47409, Value(0.001)), Value(0.0)})}), TX(1840), Value(0.02)}; invoke(t89490, NM(117), SITE(57778), t89491, uint32_t(3)); }); });
}
return undefined;
}
// function 178635
Value w6184(const Call& c) { Globals& G = *now_; (void)c;     Value p2_47855 = c[0]; 
return ({ const Value t90491[] = {p2_47855, made(SHAPE(1020), {TX(4359), TX(4360)})}; call(G.under9_6102, undefined, t90491, uint32_t(2)); });
}
// function 180285
Value w6309(const Call& c) { Globals& G = *now_; (void)c;   const double L5_48275 = num(c.fn->held_()[0]);  Value p3_48277 = c[0]; 
return ({ const Value t91842[] = {p3_48277, Value(L5_48275)}; call(G.spanner_2451, undefined, t91842, uint32_t(2)); });
}
// function 180570
Value w6334(const Call& c) { (void)c;   const Value p2_48327 = c.fn->held_()[0];  const Value t91985 = listOf(c[0]); Value a2_48328 = element(t91985, 0.0); Value b_48329 = element(t91985, 1.0); Value h4_48330 = element(t91985, 2.0); 
(void)({ const Value t91986 = p2_48327; ({ const Value t91987[] = {Value((num(b_48329) - 0.03)), Value(0.04), Value(0.06), Value(0.09), a2_48328, Value(0.0)}; invoke(t91986, NM(61), SITE(59174), t91987, uint32_t(6)); }); });
(void)({ const Value t91988 = p2_48327; ({ const Value t91989[] = {b_48329, Value(0.15), Value(0.022), TX(4577), Value(0.0)}; invoke(t91988, NM(171), SITE(59175), t91989, uint32_t(5)); }); });
(void)({ const Value t91990 = p2_48327; ({ const Value t91991[] = {Value((num(b_48329) - 0.024)), Value(0.16), Value(0.048), Value(0.016), h4_48330, Value(0.0)}; invoke(t91990, NM(61), SITE(59176), t91991, uint32_t(6)); }); });
return undefined;
}
// v10 180801
Value f6345(Value p_48355, Value s2_48356) { Globals& G = *now_; if (missing(s2_48356)) s2_48356 = Value(object()); 
(void)f2051(p_48355, Value(5.0), made(SHAPE(404), {Value(0.0), TX(395)}));
double a2_48357 = (-0.4175);
(void)({ const Value t92059 = p_48355; ({ const Value t92060[] = {Value((a2_48357 + 0.03)), Value(0.478), Value(0.74), Value(0.03), TX(4645), Value(0.0)}; invoke(t92059, NM(61), SITE(59208), t92060, uint32_t(6)); }); });
for (Walk t92061(listed({Value(1.0), Value(0.0)})); t92061.next();) { Value far8_48361 = t92061.now();
{ double q2_48362 = 0.0;
for (; (q2_48362 < 5.0); (q2_48362 = (q2_48362 + 1.0))) {
{
double x_48363 = ({ double t92063 = f6346(q2_48362, a2_48357); (t92063 + (truthy(far8_48361) ? 0.05 : 0.0)); }); double y_48364 = (truthy(far8_48361) ? 0.515 : 0.49); Value c2_48365 = (truthy(far8_48361) ? TX(4646) : TX(1864)); double h4_48366 = 0.115;
(void)({ const Value t92064 = p_48355; ({ const Value t92065[] = {glue({TX(89), Value((x_48363 - 0.02)), TX(67), Value(y_48364), TX(393), Value((x_48363 - 0.02)), TX(67), Value((y_48364 + (h4_48366 * 0.6))), TX(67), Value((x_48363 - 0.036)), TX(67), Value((y_48364 + h4_48366)), TX(2089), Value((x_48363 + 0.036)), TX(393), Value((x_48363 + 0.02)), TX(67), Value((y_48364 + (h4_48366 * 0.6))), TX(67), Value((x_48363 + 0.02)), TX(67), Value(y_48364), TX(4007)}), ({ const Value t92066 = p_48355; ({ const Value t92067[] = {Value((x_48363 - 0.036)), Value(0.0), Value((x_48363 + 0.036)), Value(0.0), listed({Value(0.0), TX(1861)}), listed({Value(0.45), c2_48365}), listed({Value(1.0), TX(1882)})}; invoke(t92066, NM(127), SITE(59209), t92067, uint32_t(7)); }); }), G.INK14_6213, Value(0.005)}; invoke(t92064, NM(550), SITE(59210), t92065, uint32_t(4)); }); });
(void)({ const Value t92068 = p_48355; ({ const Value t92069[] = {Value(x_48363), Value((y_48364 + h4_48366)), Value(0.036), Value(0.009), TX(1894), G.INK14_6213, Value(0.004)}; invoke(t92068, NM(549), SITE(59211), t92069, uint32_t(7)); }); });
if ((!truthy(far8_48361) && ((q2_48362 == 1.0) || (q2_48362 == 3.0)))) {
{
(void)({ const Value t92070 = p_48355; ({ const Value t92071[] = {glue({TX(89), Value((x_48363 - 0.031)), TX(67), Value((y_48364 + h4_48366)), TX(393), Value((x_48363 - 0.02)), TX(67), Value(((y_48364 + h4_48366) + 0.02)), TX(67), Value((x_48363 - 0.006)), TX(67), Value(((y_48364 + h4_48366) + 0.012)), TX(393), Value((x_48363 + 0.008)), TX(67), Value(((y_48364 + h4_48366) + 0.026)), TX(67), Value((x_48363 + 0.031)), TX(67), Value((y_48364 + h4_48366)), TX(393), Value(x_48363), TX(67), Value(((y_48364 + h4_48366) - 0.012)), TX(67), Value((x_48363 - 0.031)), TX(67), Value((y_48364 + h4_48366)), TX(4007)}), TX(4647), Value(0.0)}; invoke(t92070, NM(550), SITE(59212), t92071, uint32_t(3)); }); });
(void)({ const Value t92072 = p_48355; ({ const Value t92073[] = {Value((x_48363 + 0.01)), Value(((y_48364 + h4_48366) + 0.008)), Value(0.005), TX(4648), Value(0.0)}; invoke(t92072, NM(171), SITE(59213), t92073, uint32_t(5)); }); });
if ((q2_48362 == 3.0)) {
{
(void)({ const Value t92074 = p_48355; ({ const Value t92075[] = {glue({TX(89), Value(x_48363), TX(67), Value(((y_48364 + h4_48366) + 0.012)), TX(393), Value((x_48363 - 0.006)), TX(67), Value(((y_48364 + h4_48366) + 0.05)), TX(67), Value((x_48363 - 0.024)), TX(67), Value(((y_48364 + h4_48366) + 0.062)), TX(89), Value(x_48363), TX(67), Value(((y_48364 + h4_48366) + 0.012)), TX(393), Value((x_48363 + 0.004)), TX(67), Value(((y_48364 + h4_48366) + 0.04)), TX(67), Value((x_48363 + 0.02)), TX(67), Value(((y_48364 + h4_48366) + 0.046))}), Value(0.0), TX(4649), Value(0.005)}; invoke(t92074, NM(550), SITE(59214), t92075, uint32_t(4)); }); });
}
}
(void)({ const Value t92076 = p_48355; ({ const Value t92077[] = {glue({TX(89), Value((x_48363 - 0.024)), TX(67), Value(((y_48364 + h4_48366) - 0.02)), TX(4650)}), Value(0.0), TX(4647), Value(0.006)}; invoke(t92076, NM(550), SITE(59215), t92077, uint32_t(4)); }); });
}
}
}
} }
}
(void)({ const Value t92078 = p_48355; ({ const Value t92079[] = {Value((a2_48357 + 0.03)), Value(0.262), Value(0.74), Value(0.008), TX(1879), Value(0.0)}; invoke(t92078, NM(61), SITE(59216), t92079, uint32_t(6)); }); });
Value R6_48359 = ({ const Value t92080[] = {Value(5.0)}; call(G.rng6_6216, undefined, t92080, uint32_t(1)); });
{ double n3_48367 = 0.0;
for (; (n3_48367 < 16.0); (n3_48367 = (n3_48367 + 1.0))) {
{
double x_48368 = ((a2_48357 + 0.06) + (num(call(R6_48359, undefined, nullptr, uint32_t(0))) * 0.66)); double y_48369 = (0.274 + (num(call(R6_48359, undefined, nullptr, uint32_t(0))) * 0.03));
(void)({ const Value t92082 = p_48355; ({ const Value t92083[] = {listed({listed({Value(x_48368), Value(y_48369)}), listed({Value(((x_48368 + 0.02) + (num(call(R6_48359, undefined, nullptr, uint32_t(0))) * 0.03))), Value((y_48369 + ((num(call(R6_48359, undefined, nullptr, uint32_t(0))) - 0.5) * 0.016)))})}), TX(1915), Value(0.0025)}; invoke(t92082, NM(117), SITE(59217), t92083, uint32_t(3)); }); });
}
} }
for (Walk t92084(listed({listed({Value(0.0), Value((a2_48357 + 0.06)), Value(0.215)}), listed({Value(1.0), Value((a2_48357 + 0.06)), Value(0.135)}), listed({Value(2.0), Value((a2_48357 + 0.15)), Value(0.215)}), listed({Value(3.0), Value((a2_48357 + 0.15)), Value(0.135)})})); t92084.next();) { const Value t92085 = listOf(t92084.now()); Value n3_48370 = element(t92085, 0.0); Value x_48371 = element(t92085, 1.0); Value y_48372 = element(t92085, 2.0);
(void)({ const Value t92086 = p_48355; ({ const Value t92087[] = {x_48371, y_48372, Value(function(w6347, "", 1, {n3_48370}, 2))}; invoke(t92086, NM(664), SITE(59218), t92087, uint32_t(3)); }); });
}
(void)({ const Value t92088 = p_48355; ({ const Value t92089[] = {Value((a2_48357 + 0.27)), Value(0.15), Value(0.2), Value(0.075), TX(1868), Value(0.0), Value(0.008)}; invoke(t92088, NM(61), SITE(59219), t92089, uint32_t(7)); }); });
(void)({ const Value t92090 = p_48355; ({ const Value t92091[] = {Value((a2_48357 + 0.27)), Value(0.15), Value(0.2), Value(0.02), TX(4366), Value(0.0)}; invoke(t92090, NM(61), SITE(59220), t92091, uint32_t(6)); }); });
(void)({ const Value t92092 = p_48355; ({ const Value t92093[] = {glue({TX(89), Value((a2_48357 + 0.31)), TX(4651), Value((a2_48357 + 0.42)), TX(4652)}), Value(0.0), TX(1868), Value(0.007)}; invoke(t92092, NM(550), SITE(59221), t92093, uint32_t(4)); }); });
if ((({ Value t92094 = get(p_48355, NM(152), SITE(59222)); (num(t92094) * num(get(G.Pen2_2417, NM(493), SITE(59223)))); }) > 190.0)) {
(void)({ const Value t92095 = p_48355; ({ const Value t92096[] = {TX(4653), Value((a2_48357 + 0.37)), Value(0.172), Value(0.034), TX(1871), TX(11), Value(600.0)}; invoke(t92095, NM(174), SITE(59224), t92096, uint32_t(7)); }); });
}
return undefined;
}
Value w6345(const Call& c) { (void)c;  return Value(f6345(c[0], c[1])); }
// shedStar 181384
Value w6374(const Call& c) { Globals& G = *now_; (void)c;     const Value t92322 = c[0]; needObject(t92322); Value P15_48447 = get(t92322, NM(876), SITE(59321)); 
Value X_48448 = get(P15_48447, NM(186), SITE(59322)); double y02_48449 = 0.73; Value r4_48450 = ({ const Value t92323[] = {TX(3051), add(X_48448, Value(1.3))}; construct(G.Way2_6055, t92323, uint32_t(2)); }); Value z_48451 = ({ const Value t92324[] = {TX(3070), Value((num(X_48448) - 1.2))}; construct(G.Way2_6055, t92324, uint32_t(2)); }); Value y_48452 = ({ const Value t92325[] = {TX(3154), Value((num(X_48448) - 2.7))}; construct(G.Way2_6055, t92325, uint32_t(2)); });
(void)({ const Value t92336 = ({ const Value t92334 = ({ const Value t92332 = ({ const Value t92330 = ({ const Value t92328 = ({ const Value t92326 = r4_48450; ({ const Value t92327[] = {Value((-1.0))}; invoke(t92326, NM(169), SITE(59323), t92327, uint32_t(1)); }); }); ({ const Value t92329[] = {TX(1209), Value(2.7)}; invoke(t92328, NM(1135), SITE(59324), t92329, uint32_t(2)); }); }); ({ const Value t92331[] = {TX(4243), Value(1.2), made(SHAPE(1041), {made(SHAPE(1042), {Value(0.88), listed({listed({Value(0.1), Value(0.0)}), listed({Value((-0.1)), Value(0.0)})})})})}; invoke(t92330, NM(1135), SITE(59325), t92331, uint32_t(3)); }); }); ({ const Value t92333[] = {TX(1375), Value(9.0)}; invoke(t92332, NM(1135), SITE(59326), t92333, uint32_t(2)); }); }); ({ const Value t92335[] = {TX(1237), Value(9.0)}; invoke(t92334, NM(1135), SITE(59327), t92335, uint32_t(2)); }); }); invoke(t92336, NM(101), SITE(59328), nullptr, uint32_t(0)); });
(void)({ const Value t92347 = ({ const Value t92345 = ({ const Value t92343 = ({ const Value t92341 = ({ const Value t92339 = ({ const Value t92337 = z_48451; ({ const Value t92338[] = {Value((-1.0))}; invoke(t92337, NM(169), SITE(59329), t92338, uint32_t(1)); }); }); ({ const Value t92340[] = {TX(497), Value(2.4)}; invoke(t92339, NM(1135), SITE(59330), t92340, uint32_t(2)); }); }); ({ const Value t92342[] = {Value(1.0)}; invoke(t92341, NM(169), SITE(59331), t92342, uint32_t(1)); }); }); ({ const Value t92344[] = {TX(286), Value(2.2)}; invoke(t92343, NM(1135), SITE(59332), t92344, uint32_t(2)); }); }); ({ const Value t92346[] = {TX(925), Value(40.0)}; invoke(t92345, NM(1135), SITE(59333), t92346, uint32_t(2)); }); }); invoke(t92347, NM(101), SITE(59334), nullptr, uint32_t(0)); });
(void)({ const Value t92356 = ({ const Value t92354 = ({ const Value t92352 = ({ const Value t92350 = ({ const Value t92348 = y_48452; ({ const Value t92349[] = {Value((num(X_48448) - 1.95)), Value(0.9)}; invoke(t92348, NM(1131), SITE(59335), t92349, uint32_t(2)); }); }); ({ const Value t92351[] = {Value(1.0)}; invoke(t92350, NM(169), SITE(59336), t92351, uint32_t(1)); }); }); ({ const Value t92353[] = {TX(1209), Value(5.4)}; invoke(t92352, NM(1135), SITE(59337), t92353, uint32_t(2)); }); }); ({ const Value t92355[] = {TX(4669), Value(40.0)}; invoke(t92354, NM(1135), SITE(59338), t92355, uint32_t(2)); }); }); invoke(t92356, NM(101), SITE(59339), nullptr, uint32_t(0)); });
return made(SHAPE(1043), {Value(16.4), listed({Value(7.6), Value(13.1)}), Value(function(w6375, "view", 1, {X_48448, Value(y02_48449)}, 2)), listed({listed({Value(0.2), TX(3070), TX(4670)}), listed({Value(4.0), TX(3070), TX(4671)}), listed({Value(8.2), TX(3051), TX(4676)}), listed({Value(13.5), TX(3070), TX(4678)})}), listed({listed({Value(2.87), TX(1077), Value(5.0)}), listed({Value(10.9), TX(1440)})}), Value(function(w6376, "at", 1, {z_48451, r4_48450, y_48452, X_48448, Value(y02_48449)}, 0))});
}
// howFar 194022
Value f6815() { Globals& G = *now_; 
if (!truthy(get(G.S43_6782, NM(680), SITE(61500)))) {
(void)({ Value t95474 = G.S43_6782; ({ const Value t95473 = ((equal(get(G.S43_6782, NM(1225), SITE(61503)), TX(52)) && !looseEqual(({ Value t95471; t95471 = ({ const Value t95472 = G.place8_6785; if (t95472.none()) goto L95470; get(t95472, NM(382), SITE(61504)); }); L95470: t95471; }), null)) ? get(G.place8_6785, NM(382), SITE(61501)) : get(G.S43_6782, NM(57), SITE(61502))); set(t95474, NM(1454), t95473, SITE(61505)); t95473; }); });
}
return undefined;
}
// look6 195845
Value f6866() { Globals& G = *now_; 
(void)({ const Value t96217 = get(G.body2_6756, NM(18), SITE(62346)); ({ const Value t96218[] = {TX(5049), Value(!truthy(get(get(G.S43_6782, NM(233), SITE(62347)), NM(91), SITE(62348))))}; invoke(t96217, NM(19), SITE(62349), t96218, uint32_t(2)); }); });
(void)({ const Value t96219[] = {get(G.S43_6782, NM(233), SITE(62350))}; call(G.speedSet_329, undefined, t96219, uint32_t(1)); });
(void)({ const Value t96220 = get(G.strip5_6774, NM(2216), SITE(62351)); ({ const Value t96221[] = {made(SHAPE(1226), {get(get(G.S43_6782, NM(233), SITE(62352)), NM(2583), SITE(62353))})}; invoke(t96220, NM(2584), SITE(62354), t96221, uint32_t(1)); }); });
(void)({ const Value t96222 = get(G.tour_7099, NM(2216), SITE(62355)); ({ const Value t96223[] = {made(SHAPE(1226), {get(get(G.S43_6782, NM(233), SITE(62356)), NM(2583), SITE(62357))})}; invoke(t96222, NM(2584), SITE(62358), t96223, uint32_t(1)); }); });
(void)({ const Value t96224 = get(G.stage_6775, NM(2216), SITE(62359)); ({ const Value t96225[] = {made(SHAPE(1226), {get(get(G.S43_6782, NM(233), SITE(62360)), NM(2583), SITE(62361))})}; invoke(t96224, NM(2584), SITE(62362), t96225, uint32_t(1)); }); });
(void)({ const Value t96226 = G.U_21; ({ const Value t96227[] = {get(get(G.S43_6782, NM(233), SITE(62363)), NM(1082), SITE(62364)), ({ Value t96228 = G.cars5_6760; element(t96228, get(G.S43_6782, NM(495), SITE(62365))); })}; invoke(t96226, NM(76), SITE(62366), t96227, uint32_t(2)); }); });
(void)({ Value t96230 = G.tach_6768; ({ const bool t96229 = !!truthy(get(get(G.S43_6782, NM(233), SITE(62367)), NM(424), SITE(62368))); set(t96230, NM(424), Value(t96229), SITE(62369)); t96229; }); });
(void)({ Value t96237 = G.tach_6768; ({ const Value t96236 = ({ const Value t96235 = ({ Value t96232; t96232 = ({ const Value t96234 = ({ Value t96233 = G.EXTRA_176; element(t96233, (num(get(get(G.S43_6782, NM(233), SITE(62370)), NM(2305), SITE(62371))) - 1.0)); }); if (t96234.none()) goto L96231; get(t96234, NM(80), SITE(62372)); }); L96231: t96232; }); truthy(t96235) ? t96235 : null; }); set(t96237, NM(814), t96236, SITE(62373)); t96236; }); });
(void)({ const Value t96238 = get(G.body2_6756, NM(18), SITE(62374)); ({ const Value t96239[] = {TX(5130), Value(!!truthy(get(get(G.S43_6782, NM(2576), SITE(62375)), NM(12), SITE(62376))))}; invoke(t96238, NM(19), SITE(62377), t96239, uint32_t(2)); }); });
(void)({ const Value t96240 = get(G.body2_6756, NM(18), SITE(62378)); ({ const Value t96241[] = {TX(1125), Value(!!truthy(get(get(G.S43_6782, NM(2576), SITE(62379)), NM(450), SITE(62380))))}; invoke(t96240, NM(19), SITE(62381), t96241, uint32_t(2)); }); });
(void)({ Value t96243 = get(G.body2_6756, NM(105), SITE(62384)); ({ const Value t96242 = get(get(G.S43_6782, NM(2576), SITE(62382)), NM(227), SITE(62383)); set(t96243, NM(227), t96242, SITE(62385)); t96242; }); });
(void)({ Value t96245 = G.mini_6770; ({ const Value t96244 = call(G.sideWant_6998, undefined, nullptr, uint32_t(0)); set(t96245, NM(2536), t96244, SITE(62386)); t96244; }); });
(void)({ const Value t96246 = get(G.body2_6756, NM(22), SITE(62387)); ({ const Value t96247[] = {TX(5131), ({ Value t96248 = listed({Value(0.85), Value(1.0), Value(1.14)}); element(t96248, get(get(G.S43_6782, NM(2576), SITE(62388)), NM(111), SITE(62389))); })}; invoke(t96246, NM(23), SITE(62390), t96247, uint32_t(2)); }); });
(void)({ const Value t96249 = get(G.body2_6756, NM(22), SITE(62391)); ({ const Value t96250[] = {TX(5132), ({ Value t96251 = listed({Value(0.65), Value(0.8), Value(1.0)}); element(t96251, get(get(G.S43_6782, NM(2576), SITE(62392)), NM(62), SITE(62393))); })}; invoke(t96249, NM(23), SITE(62394), t96250, uint32_t(2)); }); });
(void)({ Value t96253 = get(G.body2_6756, NM(105), SITE(62397)); ({ const Value t96252 = get(get(G.S43_6782, NM(2576), SITE(62395)), NM(62), SITE(62396)); set(t96253, NM(62), t96252, SITE(62398)); t96252; }); });
(void)({ Value t96255 = get(G.body2_6756, NM(105), SITE(62401)); ({ const Value t96254 = get(get(G.S43_6782, NM(2576), SITE(62399)), NM(111), SITE(62400)); set(t96255, NM(111), t96254, SITE(62402)); t96254; }); });
if (truthy(get(G.S43_6782, NM(1141), SITE(62403)))) {
{
for (Walk t96256(listed({G.tach_6768, G.mini_6770, G.chan_6769, G.traces2_6771})); t96256.next();) { Value g_50306 = t96256.now();
(void)({ const Value t96257 = g_50306; ({ const Value t96258[] = {get(G.S43_6782, NM(1141), SITE(62404)), get(get(get(G.S43_6782, NM(1141), SITE(62405)), NM(2358), SITE(62406)), NM(2007), SITE(62407))}; invoke(t96257, NM(2537), SITE(62408), t96258, uint32_t(2)); }); });
}
(void)({ Value t96260 = G.chan_6769; ({ const Value t96259 = (truthy(get(get(G.mini_6770, NM(103), SITE(62410)), NM(4), SITE(62411))) ? get(G.mini_6770, NM(112), SITE(62409)) : null); set(t96260, NM(432), t96259, SITE(62412)); t96259; }); });
}
}
return undefined;
}
Value w6866(const Call& c) { (void)c;  return Value(f6866()); }
// buttons 196595
Value f6871() { Globals& G = *now_; 
(void)({ const Value t96322 = get(G.body2_6756, NM(18), SITE(62453)); ({ const Value t96323[] = {TX(2646), Value(!!truthy(call(G.away2_7096, undefined, nullptr, uint32_t(0))))}; invoke(t96322, NM(19), SITE(62454), t96323, uint32_t(2)); }); });
(void)({ Value t96325 = get(G.body2_6756, NM(105), SITE(62457)); ({ const Value t96324 = (truthy(call(G.away2_7096, undefined, nullptr, uint32_t(0))) ? get(G.S43_6782, NM(1225), SITE(62455)) : get(G.S43_6782, NM(603), SITE(62456))); set(t96325, NM(603), t96324, SITE(62458)); t96324; }); });
(void)({ Value t96327 = get(G.body2_6756, NM(105), SITE(62460)); ({ const Value t96326 = get(G.S43_6782, NM(2588), SITE(62459)); set(t96327, NM(2588), t96326, SITE(62461)); t96326; }); });
(void)({ const Value t96330 = ({ const Value t96328 = global(NM(5), SITE(62462)); ({ const Value t96329[] = {TX(5156)}; invoke(t96328, NM(2589), SITE(62463), t96329, uint32_t(1)); }); }); ({ const Value t96331[] = {Value(function(w6872, "", 1, {}, 2))}; invoke(t96330, NM(21), SITE(62464), t96331, uint32_t(1)); }); });
(void)({ const Value t96334 = ({ const Value t96332 = global(NM(5), SITE(62465)); ({ const Value t96333[] = {TX(5157)}; invoke(t96332, NM(2589), SITE(62466), t96333, uint32_t(1)); }); }); ({ const Value t96335[] = {Value(function(w6873, "", 1, {}, 2))}; invoke(t96334, NM(21), SITE(62467), t96335, uint32_t(1)); }); });
Value R6_50315 = call(G.ruled2_6866, undefined, nullptr, uint32_t(0));
(void)({ Value t96339 = ({ const Value t96336[] = {TX(5158)}; call(G.__6755, undefined, t96336, uint32_t(1)); }); f61(t96339, (truthy(get(R6_50315, NM(476), SITE(62470))) ? ({ Value t96337 = listed({TX(2), TX(5159), TX(5160)}); element(t96337, get(R6_50315, NM(476), SITE(62468))); }) : ({ Value t96338 = listed({TX(5161), TX(5162), TX(5163)}); element(t96338, get(R6_50315, NM(1491), SITE(62469))); })), TX(5164)); });
(void)f61(({ const Value t96340[] = {TX(5165)}; call(G.__6755, undefined, t96340, uint32_t(1)); }), TX(5166), undefined);
for (Walk t96341(listed({TX(5167), TX(5168)})); t96341.next();) { Value k_50318 = t96341.now();
{
(void)({ const Value t96343 = get(({ const Value t96342[] = {add(TX(1788), k_50318)}; call(G.__6755, undefined, t96342, uint32_t(1)); }), NM(18), SITE(62471)); ({ const Value t96344[] = {TX(2612), Value(!!truthy(element(R6_50315, k_50318)))}; invoke(t96343, NM(19), SITE(62472), t96344, uint32_t(2)); }); });
(void)({ const Value t96346 = ({ const Value t96345[] = {add(TX(1788), k_50318)}; call(G.__6755, undefined, t96345, uint32_t(1)); }); ({ const Value t96347[] = {TX(5169), Value(!!truthy(element(R6_50315, k_50318)))}; invoke(t96346, NM(106), SITE(62473), t96347, uint32_t(2)); }); });
}
}
(void)({ Value t96354 = ({ const Value t96352[] = {TX(5171)}; call(G.__6755, undefined, t96352, uint32_t(1)); }); ({ const Value t96353 = ({ Value t96351 = ({ const Value t96349[] = {TX(5170)}; call(G.__6755, undefined, t96349, uint32_t(1)); }); ({ const Value t96350 = ({ Value t96348 = call(G.ears3_6967, undefined, nullptr, uint32_t(0)); element(t96348, get(G.S43_6782, NM(956), SITE(62474))); }); set(t96351, NM(109), t96350, SITE(62475)); t96350; }); }); set(t96354, NM(109), t96353, SITE(62476)); t96353; }); });
for (Walk t96355(listed({TX(5172), TX(5173)})); t96355.next();) { Value q2_50319 = t96355.now();
(void)({ Value t96360 = get(({ const Value t96358[] = {q2_50319}; call(G.__6755, undefined, t96358, uint32_t(1)); }), NM(105), SITE(62481)); ({ const Value t96359 = ((equal(get(G.S43_6782, NM(956), SITE(62478)), Value(1.0)) && !truthy(({ const Value t96356 = G.BIKE_6878; ({ const Value t96357[] = {get(G.S43_6782, NM(495), SITE(62479))}; invoke(t96356, NM(443), SITE(62480), t96357, uint32_t(1)); }); }))) ? Value(3.0) : get(G.S43_6782, NM(956), SITE(62477))); set(t96360, NM(1460), t96359, SITE(62482)); t96359; }); });
}
{
Value on14_50320 = ({ const bool t96361 = (equal(get(G.S43_6782, NM(603), SITE(62483)), TX(3062)) || equal(get(G.S43_6782, NM(603), SITE(62484)), TX(52))); !t96361 ? Value(t96361) : get(G.tour_7099, NM(1850), SITE(62485)); });
(void)({ const Value t96362 = get(G.body2_6756, NM(18), SITE(62486)); ({ const Value t96363[] = {TX(2903), Value(!!truthy(on14_50320))}; invoke(t96362, NM(19), SITE(62487), t96363, uint32_t(2)); }); });
(void)({ const Value t96364 = get(G.body2_6756, NM(18), SITE(62488)); ({ const Value t96365[] = {TX(5115), Value(!!truthy(({ const Value t96366 = on14_50320; !truthy(t96366) ? t96366 : Value(equal(get(G.S43_6782, NM(956), SITE(62489)), Value(2.0))); })))}; invoke(t96364, NM(19), SITE(62490), t96365, uint32_t(2)); }); });
(void)({ Value t96369 = ({ const Value t96367[] = {TX(5174)}; call(G.__6755, undefined, t96367, uint32_t(1)); }); ({ const bool t96368 = (!truthy(on14_50320) || !equal(get(G.S43_6782, NM(603), SITE(62491)), TX(3062))); set(t96369, NM(1162), Value(t96368), SITE(62492)); t96368; }); });
if (!equal(get(G.S43_6782, NM(603), SITE(62493)), TX(52))) {
(void)({ const Value t96370 = G.strip5_6774; invoke(t96370, NM(2590), SITE(62494), nullptr, uint32_t(0)); });
}
if (!equal(get(G.S43_6782, NM(603), SITE(62495)), TX(3062))) {
(void)({ const Value t96371 = G.tour_7099; invoke(t96371, NM(2591), SITE(62496), nullptr, uint32_t(0)); });
}
for (Walk t96372(listed({TX(5175), TX(5176)})); t96372.next();) { Value q2_50321 = t96372.now();
(void)({ Value t96375 = get(({ const Value t96373[] = {q2_50321}; call(G.__6755, undefined, t96373, uint32_t(1)); }), NM(105), SITE(62497)); ({ const double t96374 = (truthy(on14_50320) ? 1.0 : 0.0); set(t96375, NM(220), Value(t96374), SITE(62498)); t96374; }); });
}
}
(void)({ const Value t96376 = get(G.body2_6756, NM(18), SITE(62499)); ({ const Value t96377[] = {TX(5129), Value(!!truthy(get(R6_50315, NM(1015), SITE(62500))))}; invoke(t96376, NM(19), SITE(62501), t96377, uint32_t(2)); }); });
{
Value i_50322 = ({ const Value t96378[] = {TX(5177)}; call(G.__6755, undefined, t96378, uint32_t(1)); });
if (({ Value t96379 = get(get(i_50322, NM(105), SITE(62502)), NM(126), SITE(62503)); !equal(t96379, Value(toStr(get(G.S43_6782, NM(702), SITE(62504))))); })) {
{
(void)({ Value t96381 = get(i_50322, NM(105), SITE(62506)); ({ const Value t96380 = get(G.S43_6782, NM(702), SITE(62505)); set(t96381, NM(126), t96380, SITE(62507)); t96380; }); });
(void)({ const Value t96386 = glue({TX(5178), ({ const Value t96384 = ({ const Value t96382 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t96383[] = {Value(function(w6874, "", 1, {}, 2))}; invoke(t96382, NM(16), SITE(62508), t96383, uint32_t(1)); }); }); ({ const Value t96385[] = {TX(2)}; invoke(t96384, NM(17), SITE(62509), t96385, uint32_t(1)); }); }), TX(5179)}); set(i_50322, NM(108), t96386, SITE(62510)); t96386; });
}
}
}
(void)({ Value t96390 = ({ const Value t96388[] = {TX(5180)}; call(G.__6755, undefined, t96388, uint32_t(1)); }); ({ const Value t96389 = get(({ Value t96387 = G.LEVELS3_4796; element(t96387, get(G.S43_6782, NM(702), SITE(62511))); }), NM(91), SITE(62512)); set(t96390, NM(109), t96389, SITE(62513)); t96389; }); });
(void)({ const Value t96392 = get(({ const Value t96391[] = {TX(5181)}; call(G.__6755, undefined, t96391, uint32_t(1)); }), NM(18), SITE(62514)); ({ const Value t96393[] = {TX(5182), Value(less(lengthOf(({ const Value t96394[] = {get(G.S43_6782, NM(702), SITE(62515)), R6_50315}; call(G.changed_4797, undefined, t96394, uint32_t(2)); }), SITE(62516)), Value(0.0), 1))}; invoke(t96392, NM(19), SITE(62517), t96393, uint32_t(2)); }); });
(void)({ Value t96398 = ({ const Value t96396[] = {TX(5181)}; call(G.__6755, undefined, t96396, uint32_t(1)); }); ({ const Value t96397 = add(TX(5183), ({ const Value t96395[] = {get(G.S43_6782, NM(702), SITE(62518)), R6_50315}; call(G.levelName_4798, undefined, t96395, uint32_t(2)); })); set(t96398, NM(107), t96397, SITE(62519)); t96397; }); });
(void)({ const Value t96399 = get(G.body2_6756, NM(18), SITE(62520)); ({ const Value t96400[] = {TX(5184), Value(!truthy(get(R6_50315, NM(63), SITE(62521))))}; invoke(t96399, NM(19), SITE(62522), t96400, uint32_t(2)); }); });
(void)({ const Value t96402 = get(({ const Value t96401[] = {TX(5185)}; call(G.__6755, undefined, t96401, uint32_t(1)); }), NM(18), SITE(62523)); ({ const Value t96403[] = {TX(2612), Value(!!truthy(get(G.S43_6782, NM(2544), SITE(62524))))}; invoke(t96402, NM(19), SITE(62525), t96403, uint32_t(2)); }); });
if ((!equal(get(G.S43_6782, NM(1225), SITE(62526)), TX(3062)) || !truthy(({ Value t96405; t96405 = ({ const Value t96407 = get(get(({ const Value t96406[] = {TX(5185)}; call(G.__6755, undefined, t96406, uint32_t(1)); }), NM(105), SITE(62527)), NM(103), SITE(62528)); if (t96407.none()) goto L96404; ({ const Value t96408[] = {TX(5186)}; invoke(t96407, NM(201), SITE(62529), t96408, uint32_t(1)); }); }); L96404: t96405; })))) {
(void)({ Value t96410 = ({ const Value t96409[] = {TX(5185)}; call(G.__6755, undefined, t96409, uint32_t(1)); }); f61(t96410, (equal(get(G.S43_6782, NM(1225), SITE(62530)), TX(3062)) ? TX(5186) : TX(5187)), undefined); });
}
(void)({ Value t96414 = ({ const Value t96412[] = {TX(5188)}; call(G.__6755, undefined, t96412, uint32_t(1)); }); ({ const Value t96413 = get(({ Value t96411 = G.DIST2_24; element(t96411, get(G.S43_6782, NM(1454), SITE(62531))); }), NM(91), SITE(62532)); set(t96414, NM(109), t96413, SITE(62533)); t96413; }); });
(void)f6899();
return undefined;
}
// callCareer 196800
Value f6883(Value g_50334, Value i_50335, Value j_50336) { Globals& G = *now_; 
if (truthy(g_50334)) {
return ({ const Value t96516 = G.pa_6764; ({ const Value t96517[] = {({ const Value t96518 = element(G.CRANK_7106, g_50334); !t96518.none() ? t96518 : Value(1.0); }), Value(0.3), g_50334}; invoke(t96516, NM(1177), SITE(62638), t96517, uint32_t(3)); }); });
}
if (looseEqual(i_50335, null)) {
return undefined;
}
(void)({ const Value t96519 = G.pa_6764; ({ const Value t96520[] = {Value(1.0), Value(0.4), TX(40), add(TX(2743), ({ const Value t96521[] = {i_50335}; call(G.engineOf_128, undefined, t96521, uint32_t(1)); }))}; invoke(t96519, NM(1177), SITE(62639), t96520, uint32_t(4)); }); });
if (!looseEqual(j_50336, null)) {
(void)({ const Value t96522 = G.pa_6764; ({ const Value t96523[] = {Value(1.0), Value(0.3), TX(5102), add(TX(2743), ({ const Value t96524[] = {j_50336}; call(G.engineOf_128, undefined, t96524, uint32_t(1)); }))}; invoke(t96522, NM(1177), SITE(62640), t96523, uint32_t(4)); }); });
}
return undefined;
}
Value w6883(const Call& c) { (void)c;  return Value(f6883(c[0], c[1], c[2])); }
// dynoGrid 114
Value w6962(const Call& c) { (void)c;     Value idle5_50557 = c[0]; Value redline_50558 = c[1]; Value t97961 = c[2]; if (t97961.undef()) t97961 = Value(1.0); Value limiter_50559 = t97961; Value t97962 = c[3]; if (t97962.undef()) t97962 = Value(22.0); Value n3_50560 = t97962; 
double a2_50561 = ({ double t97963 = (num(idle5_50557) * 1.3); Jmax(t97963, (num(redline_50558) * 0.2)); }); double b_50562 = (num(redline_50558) * Jmax(1.0, Jmin(num(limiter_50559), 1.2)));
return ({ const Value t97964 = global(NM(122), SITE(64254)); ({ const Value t97965[] = {made(SHAPE(6), {n3_50560}), Value(function(w6963, "", 2, {Value(a2_50561), Value(b_50562), n3_50560}, 2))}; invoke(t97964, NM(123), SITE(64255), t97965, uint32_t(2)); }); });
}
// function 562
Value w7008(const Call& c) { (void)c;     Value c2_50700 = c[0]; 
return made(SHAPE(1035), {c2_50700});
}
// function 826
Value w7050(const Call& c) { (void)c;     Value a2_50849 = c[0]; Value b_50850 = c[1]; 
return add(add(a2_50849, b_50850), Value(9.0));
}
// function 1384
Value w7142(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[7];  const Value X_51271 = c.fn->held_()[0]; const Value h4_51268 = c.fn->held_()[1]; const double foot8_51269 = num(c.fn->held_()[2]); const Value w_51267 = c.fn->held_()[3]; const double H7_51270 = num(c.fn->held_()[4]); const Value hi_51272 = c.fn->held_()[5]; const Value best2_51273 = c.fn->held_()[6];  Value b_51277 = c[0]; 
double step5_51278 = (less(get(get(self, NM(1141), SITE(65882)), NM(2006), SITE(65883)), Value(12500.0), 1) ? 4000.0 : (less(get(get(self, NM(1141), SITE(65880)), NM(2006), SITE(65881)), Value(6000.0), 1) ? 2000.0 : (less(get(get(self, NM(1141), SITE(65878)), NM(2006), SITE(65879)), Value(3600.0), 1) ? 1000.0 : 500.0)));
{ double r4_51279 = step5_51278;
for (; ({ double t99687 = r4_51279; less(Value(t99687), get(self, NM(2719), SITE(65884)), 0); }); (void)(r4_51279 = (r4_51279 + step5_51278))) {
{
(void)({ const Value t99688 = TX(357); set(b_51277, NM(27), t99688, SITE(65885)); t99688; });
(void)({ const Value t99689 = b_51277; ({ const Value t99690[] = {({ const Value t99691[] = {Value(r4_51279)}; call(X_51271, undefined, t99691, uint32_t(1)); }), Value(0.0), Value(1.0), Value((num(h4_51268) - foot8_51269))}; invoke(t99689, NM(46), SITE(65886), t99690, uint32_t(4)); }); });
bool edge8_51280 = ({ Value t99693 = ({ const Value t99692[] = {Value(r4_51279)}; call(X_51271, undefined, t99692, uint32_t(1)); }); less(t99693, Value((num(w_51267) - 14.0)), 1); });
(void)({ const Value t99694[] = {b_51277, add(({ const Value t99695 = Value((r4_51279 / 1000.0)); invoke(t99695, NM(1197), SITE(65887), nullptr, uint32_t(0)); }), TX(2580)), (edge8_51280 ? Value((num(w_51267) - 1.0)) : ({ const Value t99696[] = {Value(r4_51279)}; call(X_51271, undefined, t99696, uint32_t(1)); })), Value((num(h4_51268) - 3.0)), Value(11.0), get(G.C_30, NM(215), SITE(65888)), (edge8_51280 ? TX(9) : TX(11))}; call(G.label_60, undefined, t99694, uint32_t(7)); });
}
} }
(void)({ const Value t99697 = TX(5477); set(b_51277, NM(27), t99697, SITE(65889)); t99697; });
(void)({ const Value t99698 = b_51277; ({ const Value t99699[] = {({ const Value t99700[] = {get(get(self, NM(1141), SITE(65890)), NM(2006), SITE(65891))}; call(X_51271, undefined, t99700, uint32_t(1)); }), Value(0.0), Value(1.0), Value((num(h4_51268) - foot8_51269))}; invoke(t99698, NM(46), SITE(65892), t99699, uint32_t(4)); }); });
(void)({ const Value t99701 = listed({TX(2822), TX(2825)}); ({ const Value t99702[] = {Value(function(w7143, "", 2, {Value(H7_51270), b_51277, w_51267, X_51271, hi_51272, best2_51273, self}, 2))}; invoke(t99701, NM(21), SITE(65893), t99702, uint32_t(1)); }); });
return undefined;
}
// max 1714
Value w7183(const Call& c) { (void)c;     Value r4_51524 = c[0]; 
return Value(((std::ceil(((num(r4_51524) * 1.15) / 1000.0)) * 1000.0) + 1000.0));
}
// max 3006
Value w7282(const Call& c) { (void)c;      
return Value(10000.0);
}
// function 3347
Value w7316(const Call& c) { (void)c;   const Value p_52456 = c.fn->held_()[0];  const Value t102593 = listOf(c[0]); Value c2_52467 = element(t102593, 0.0); Value on14_52468 = element(t102593, 1.0); Value i_52469 = c[1]; 
return ({ const Value t102594 = p_52456; ({ const Value t102595[] = {Value((-4.6)), Value((6.0 + (num(i_52469) * 14.0))), Value(9.2), Value(9.0), Value(1.6), (truthy(on14_52468) ? c2_52467 : TX(6068))}; invoke(t102594, NM(476), SITE(67597), t102595, uint32_t(6)); }); });
}
// back 3419
Value w7323(const Call& c) { (void)c; Value self = c.self;  const Value figured_51372 = c.fn->held_()[0]; const Value U2_51353 = c.fn->held_()[1]; const Value clk2_51342 = c.fn->held_()[2]; const Value TOP17_51364 = c.fn->held_()[3]; const Value bodyOf3_51354 = c.fn->held_()[4];  Value p_52511 = c[0]; Value S44_52512 = c[1]; Value D11_52513 = c[2]; 
Value W9_52514 = TX(6084); Value st6_52515 = made(SHAPE(1271), {Value(0.74), Value(0.13), Value(0.7)});
(void)({ const Value t102681 = p_52511; ({ const Value t102682[] = {row({-172.0, 78.0, -160.0, -78.0, -142.0, -98.0, 142.0, -98.0, 160.0, -78.0, 172.0, 78.0, 160.0, 92.0, -160.0, 92.0}), listed({Value(14.0), Value(20.0), Value(20.0), Value(20.0), Value(20.0), Value(14.0), Value(10.0), Value(10.0)}), ({ const Value t102683 = p_52511; ({ const Value t102684[] = {Value(0.0), Value((-98.0)), Value(0.0), Value(92.0), TX(5938), TX(5956), TX(6085)}; invoke(t102683, NM(335), SITE(67647), t102684, uint32_t(7)); }); }), TX(5994), Value(1.4)}; invoke(t102681, NM(581), SITE(67648), t102682, uint32_t(5)); }); });
(void)({ const Value t102685 = p_52511; ({ const Value t102686[] = {Value((-163.0)), Value((-78.0)), Value(326.0), Value(146.0), Value(7.0), TX(5526), TX(5516), Value(1.4)}; invoke(t102685, NM(476), SITE(67649), t102686, uint32_t(8)); }); });
(void)({ const Value t102687 = p_52511; ({ const Value t102688[] = {Value((-160.0)), Value((-75.0)), Value(320.0), Value(140.0), Value(5.0), TX(5518), TX(409)}; invoke(t102687, NM(476), SITE(67650), t102688, uint32_t(7)); }); });
for (Walk t102689(listed({Value((-106.0)), Value(106.0)})); t102689.next();) { Value x_52516 = t102689.now();
(void)({ const Value t102690 = p_52511; ({ const Value t102691[] = {TX(6086), Value(1.0), x_52516, Value((-74.0)), x_52516, Value(64.0)}; invoke(t102690, NM(49), SITE(67651), t102691, uint32_t(6)); }); });
}
(void)({ const Value t102692 = p_52511; ({ const Value t102693[] = {Value((-9.0)), Value((-69.0)), Value(18.0), Value(128.0), Value(2.5), TX(834), TX(5877), Value(0.9)}; invoke(t102692, NM(476), SITE(67652), t102693, uint32_t(8)); }); });
(void)({ const Value t102694[] = {p_52511, Value((-58.0)), Value((-4.0)), Value(52.0), (less(({ const Value t102695 = get(get(D11_52513, NM(1141), SITE(67653)), NM(2535), SITE(67654)); truthy(t102695) ? t102695 : Value(0.0); }), Value(215.0), 1) ? f7159(D11_52513, TOP17_51364, bodyOf3_51354) : Value(220.0)), made(SHAPE(1335), {Value((-128.0)), Value(128.0), Value(40.0), Value(8.4), st6_52515, listed({Value(0.14), Value(0.09)}), listed({Value(2.2), Value(1.3)})})}; call(figured_51372, undefined, t102694, uint32_t(6)); });
(void)({ const Value t102696 = p_52511; ({ const Value t102697[] = {get(U2_51353, NM(126), SITE(67655)), Value((-58.0)), Value(40.0), Value(7.4), W9_52514}; invoke(t102696, NM(440), SITE(67656), t102697, uint32_t(5)); }); });
(void)({ const Value t102698 = p_52511; ({ const Value t102699[] = {S44_52512, Value(52.0), made(SHAPE(1297), {listed({Value(8.0), Value(5.0), Value(0.0)}), listed({Value(2.4), Value(1.3), Value(0.0)}), listed({W9_52514, W9_52514, W9_52514}), TX(5867)})}; invoke(t102698, NM(2747), SITE(67657), t102699, uint32_t(3)); }); });
(void)({ const Value t102700 = p_52511; ({ const Value t102701[] = {S44_52512, get(S44_52512, NM(24), SITE(67658)), get(S44_52512, NM(130), SITE(67659)), Value(50.5), Value(3.4), TX(6087)}; invoke(t102700, NM(1116), SITE(67660), t102701, uint32_t(6)); }); });
(void)({ const Value t102702 = p_52511; ({ const Value t102703[] = {S44_52512, Value(37.0), Value(9.4), W9_52514, made(SHAPE(1298), {st6_52515, TX(6088)})}; invoke(t102702, NM(2748), SITE(67661), t102703, uint32_t(5)); }); });
(void)({ const Value t102704 = p_52511; ({ const Value t102705[] = {add(TX(5627), get(S44_52512, NM(2749), SITE(67662))), Value(62.0), Value(40.0), Value(7.4), W9_52514}; invoke(t102704, NM(440), SITE(67663), t102705, uint32_t(5)); }); });
(void)({ const Value t102706 = get(self, NM(1257), SITE(67664)); ({ const Value t102707[] = {Value(function(w7324, "", 2, {clk2_51342, p_52511, W9_52514}, 2))}; invoke(t102706, NM(21), SITE(67665), t102707, uint32_t(1)); }); });
(void)({ const Value t102708 = p_52511; ({ const Value t102709[] = {Value((-160.0)), Value(74.0), Value(320.0), Value(10.0), Value(4.0), TX(4420)}; invoke(t102708, NM(476), SITE(67666), t102709, uint32_t(6)); }); });
(void)({ const Value t102710 = p_52511; ({ const Value t102711[] = {Value((-160.0)), Value(72.0), Value(320.0), Value(1.6), TX(6089)}; invoke(t102710, NM(120), SITE(67667), t102711, uint32_t(5)); }); });
return undefined;
}
// back 5379
Value w7478(const Call& c) { Globals& G = *now_; (void)c;     Value p_53386 = c[0]; Value S44_53387 = c[1]; Value D11_53388 = c[2]; 
Value x_53389 = get(p_53386, NM(7), SITE(68900));
(void)({ const Value t104609 = p_53386; ({ const Value t104610[] = {Value((-131.0)), Value((-99.0)), Value(262.0), Value(198.0), Value(12.0), TX(1913), TX(5847), Value(1.4)}; invoke(t104609, NM(476), SITE(68901), t104610, uint32_t(8)); }); });
(void)({ const Value t104611 = p_53386; ({ const Value t104612[] = {Value((-131.0)), Value((-99.0)), Value(262.0), Value(198.0), TX(677)}; invoke(t104611, NM(2756), SITE(68902), t104612, uint32_t(5)); }); });
for (Walk t104613(listed({listed({Value((-122.0)), Value((-90.0))}), listed({Value(122.0), Value((-90.0))}), listed({Value((-122.0)), Value(90.0)}), listed({Value(122.0), Value(90.0)})})); t104613.next();) { const Value t104614 = listOf(t104613.now()); Value a2_53390 = element(t104614, 0.0); Value b_53391 = element(t104614, 1.0);
(void)({ const Value t104615 = p_53386; ({ const Value t104616[] = {a2_53390, b_53391, Value(4.6), Value((num(a2_53390) * num(b_53391)))}; invoke(t104615, NM(2758), SITE(68903), t104616, uint32_t(4)); }); });
}
for (Walk t104617(listed({listed({Value((-101.0)), Value((-48.0)), TX(6286), Value(1.0)}), listed({Value((-101.0)), Value(24.0), TX(5486), Value(1.0)}), listed({Value(101.0), Value((-48.0)), ({ const Value t104619[] = {D11_53388}; call(G.two_160, undefined, t104619, uint32_t(1)); }), Value(0.0)}), listed({Value(101.0), Value(24.0), TX(5494), Value(0.0)})})); t104617.next();) { const Value t104618 = listOf(t104617.now()); Value px3_53392 = element(t104618, 0.0); Value py2_53393 = element(t104618, 1.0); Value name_53394 = element(t104618, 2.0); Value yel_53395 = element(t104618, 3.0);
{
(void)({ const Value t104620 = p_53386; ({ const Value t104621[] = {px3_53392, py2_53393, Value(26.0), TX(5725)}; invoke(t104620, NM(349), SITE(68904), t104621, uint32_t(4)); }); });
(void)({ const Value t104622 = p_53386; ({ const Value t104623[] = {px3_53392, py2_53393, Value(25.4), Value(1.4), TX(6287)}; invoke(t104622, NM(48), SITE(68905), t104623, uint32_t(5)); }); });
(void)({ const Value t104624 = p_53386; ({ const Value t104625[] = {px3_53392, py2_53393, Value(23.4), TX(6288)}; invoke(t104624, NM(349), SITE(68906), t104625, uint32_t(4)); }); });
if (truthy(yel_53395)) {
{
(void)({ const Value t104626 = TX(6289); set(x_53389, NM(27), t104626, SITE(68907)); t104626; });
(void)({ const Value t104627 = x_53389; invoke(t104627, NM(119), SITE(68908), nullptr, uint32_t(0)); });
(void)({ const Value t104628 = x_53389; ({ const Value t104629[] = {px3_53392, py2_53393, Value(23.4), ({ const Value t104630[] = {Value(118.0)}; call(G.clk_137, undefined, t104630, uint32_t(1)); }), ({ const Value t104631[] = {Value(242.0)}; call(G.clk_137, undefined, t104631, uint32_t(1)); })}; invoke(t104628, NM(275), SITE(68909), t104629, uint32_t(5)); }); });
(void)({ const Value t104632 = x_53389; invoke(t104632, NM(204), SITE(68910), nullptr, uint32_t(0)); });
}
}
{ double i_53396 = 0.0;
for (; (i_53396 <= 6.0); (i_53396 = (i_53396 + 1.0))) {
{
Value a2_53397 = ({ const Value t104634[] = {Value(((-116.0) + (i_53396 * 38.7)))}; call(G.clk_137, undefined, t104634, uint32_t(1)); }); double c2_53398 = std::cos(num(a2_53397)); double s2_53399 = std::sin(num(a2_53397));
(void)({ const Value t104635 = p_53386; ({ const Value t104636[] = {TX(5545), Value((truthy(Jmod(i_53396, 2.0)) ? 1.2 : 2.2)), add(px3_53392, Value((c2_53398 * 22.0))), add(py2_53393, Value((s2_53399 * 22.0))), add(px3_53392, Value((c2_53398 * 16.5))), add(py2_53393, Value((s2_53399 * 16.5)))}; invoke(t104635, NM(49), SITE(68911), t104636, uint32_t(6)); }); });
}
} }
(void)({ const Value t104637 = p_53386; ({ const Value t104638[] = {name_53394, px3_53392, add(py2_53393, Value(15.5)), Value(7.0), (truthy(yel_53395) ? TX(990) : TX(6290)), made(SHAPE(1352), {Value(5.4), Value(600.0), Value(27.0)})}; invoke(t104637, NM(440), SITE(68912), t104638, uint32_t(6)); }); });
}
}
(void)({ const Value t104639 = p_53386; ({ const Value t104640[] = {Value(0.0), Value((-8.0)), Value(86.0), TX(4852)}; invoke(t104639, NM(349), SITE(68913), t104640, uint32_t(4)); }); });
(void)({ const Value t104641 = p_53386; ({ const Value t104642[] = {Value(0.0), Value((-8.0)), Value(85.0), Value(1.6), TX(6291)}; invoke(t104641, NM(48), SITE(68914), t104642, uint32_t(5)); }); });
(void)({ const Value t104643 = p_53386; ({ const Value t104644[] = {Value(0.0), Value((-8.0)), Value(81.0), TX(6292), TX(6293)}; invoke(t104643, NM(914), SITE(68915), t104644, uint32_t(5)); }); });
(void)({ const Value t104645 = p_53386; ({ const Value t104646[] = {S44_53387, Value(78.0), made(SHAPE(1297), {listed({Value(11.0), Value(7.0), Value(5.0)}), listed({Value(3.4), Value(1.8), Value(1.1)}), listed({TX(5680), TX(5680), TX(6294)}), TX(6295)})}; invoke(t104645, NM(2747), SITE(68916), t104646, uint32_t(3)); }); });
(void)({ const Value t104647 = p_53386; ({ const Value t104648[] = {S44_53387, get(S44_53387, NM(24), SITE(68917)), get(S44_53387, NM(130), SITE(68918)), Value(79.4), Value(3.4), TX(6295)}; invoke(t104647, NM(1116), SITE(68919), t104648, uint32_t(6)); }); });
(void)({ const Value t104649 = p_53386; ({ const Value t104650[] = {S44_53387, Value(56.0), Value(14.5), TX(5680), made(SHAPE(1298), {G.WERKS_165, TX(6295)})}; invoke(t104649, NM(2748), SITE(68920), t104650, uint32_t(5)); }); });
(void)({ const Value t104651 = p_53386; ({ const Value t104652[] = {add(add(TX(5533), get(S44_53387, NM(2749), SITE(68921))), TX(6296)), Value(0.0), Value(21.0), Value(7.6), TX(5901), made(SHAPE(1345), {TX(5978), Value(700.0), Value(60.0)})}; invoke(t104651, NM(39), SITE(68922), t104652, uint32_t(6)); }); });
(void)({ const Value t104653 = p_53386; ({ const Value t104654[] = {Value((-43.0)), Value(74.0), Value(86.0), Value(21.0), Value(3.0), TX(6297), TX(6298), Value(1.4)}; invoke(t104653, NM(154), SITE(68923), t104654, uint32_t(8)); }); });
return undefined;
}
// hole5 6273
Value f7548(Value x_53775, Value y_53776, Value r4_53777, Value p_53771) { 
(void)({ const Value t105955 = p_53771; ({ const Value t105956[] = {x_53775, y_53776, add(r4_53777, Value(6.0)), ({ const Value t105957 = p_53771; ({ const Value t105958[] = {Value(0.0), Value(((num(y_53776) - num(r4_53777)) - 6.0)), Value(0.0), add(add(y_53776, r4_53777), Value(6.0)), TX(6540), TX(6539)}; invoke(t105957, NM(335), SITE(69749), t105958, uint32_t(6)); }); })}; invoke(t105955, NM(349), SITE(69750), t105956, uint32_t(4)); }); });
(void)({ const Value t105959 = p_53771; ({ const Value t105960[] = {x_53775, y_53776, add(r4_53777, Value(1.5)), TX(6538)}; invoke(t105959, NM(349), SITE(69751), t105960, uint32_t(4)); }); });
(void)({ const Value t105961 = p_53771; ({ const Value t105962[] = {x_53775, y_53776, r4_53777, TX(6541), TX(6542)}; invoke(t105961, NM(914), SITE(69752), t105962, uint32_t(5)); }); });
return undefined;
}
// live 6539
Value w7581(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_53906 = c[0]; Value S44_53907 = c[1]; Value D11_53908 = c[2]; Value v_53909 = c[3]; 
(void)({ const Value t106339[] = {Value(40.0), Value(function(w7582, "", 2, {v_53909, S44_53907, p_53906, self}, 2))}; call(G.rowOf_175, undefined, t106339, uint32_t(2)); });
if (truthy(get(v_53909, NM(220), SITE(69992)))) {
{
(void)({ const double t106340 = 0.12; set(get(p_53906, NM(7), SITE(69993)), NM(30), Value(t106340), SITE(69994)); t106340; });
(void)({ const Value t106341 = p_53906; ({ const Value t106342[] = {get(v_53909, NM(1114), SITE(69995)), Value(1.5), Value(47.5), Value(44.0), TX(6598), Value(0.0), made(SHAPE(1372), {Value(3.0), Value(0.19), Value(96.0), Value(1.0)})}; invoke(t106341, NM(2753), SITE(69996), t106342, uint32_t(7)); }); });
(void)({ const double t106343 = 1.0; set(get(p_53906, NM(7), SITE(69997)), NM(30), Value(t106343), SITE(69998)); t106343; });
}
}
(void)({ const Value t106344 = p_53906; ({ const Value t106345[] = {get(v_53909, NM(1114), SITE(69999)), Value(0.0), Value(46.0), Value(42.0), TX(6602), TX(6603), made(SHAPE(1302), {Value(3.0), Value(94.0)})}; invoke(t106344, NM(2753), SITE(70000), t106345, uint32_t(7)); }); });
(void)({ const Value t106346 = p_53906; ({ const Value t106347[] = {get(v_53909, NM(2754), SITE(70001)), Value(72.0), Value(60.0), Value(9.6), TX(6599), made(SHAPE(1301), {Value(34.0)})}; invoke(t106346, NM(39), SITE(70002), t106347, uint32_t(6)); }); });
(void)({ const Value t106348 = p_53906; ({ const Value t106349[] = {get(v_53909, NM(38), SITE(70003)), Value((-80.0)), Value(50.0), Value(29.0), ({ const Value t106350 = v_53909; ({ const Value t106351[] = {TX(6602), TX(6604)}; invoke(t106350, NM(190), SITE(70004), t106351, uint32_t(2)); }); }), TX(6603), made(SHAPE(1301), {Value(28.0)})}; invoke(t106348, NM(2753), SITE(70005), t106349, uint32_t(7)); }); });
return undefined;
}
// X 6581
Value w7585(const Call& c) { (void)c;     Value f3_53922 = c[0]; 
return Value(((-132.0) + (152.0 * num(f3_53922))));
}
// arc 6887
Value w7618(const Call& c) { (void)c;     Value p_54058 = c[0]; Value S44_54059 = c[1]; Value col_54060 = c[2]; 
{ double i_54061 = 0.0;
for (; (i_54061 < 48.0); (i_54061 = (i_54061 + 1.0))) {
{
Value c2_54062 = ({ const Value t106848[] = {Value(({ double t106849 = ((i_54061 + 0.5) / 48.0); (t106849 * num(get(S44_54059, NM(130), SITE(70345)))); }))}; call(col_54060, undefined, t106848, uint32_t(1)); });
if (truthy(c2_54062)) {
(void)({ const Value t106850 = p_54058; ({ const Value t106851[] = {Value(0.0), Value(62.0), Value(122.0), Value(16.0), c2_54062, add(({ const Value t106852 = p_54058; ({ const Value t106853[] = {S44_54059, Value(({ double t106854 = (i_54061 / 48.0); (t106854 * num(get(S44_54059, NM(130), SITE(70346)))); }))}; invoke(t106852, NM(1506), SITE(70347), t106853, uint32_t(2)); }); }), Value(0.007)), Value((num(({ const Value t106855 = p_54058; ({ const Value t106856[] = {S44_54059, Value(({ double t106857 = ((i_54061 + 1.0) / 48.0); (t106857 * num(get(S44_54059, NM(130), SITE(70348)))); }))}; invoke(t106855, NM(1506), SITE(70349), t106856, uint32_t(2)); }); })) - 0.009))}; invoke(t106850, NM(48), SITE(70350), t106851, uint32_t(7)); }); });
}
}
} }
return undefined;
}
// each 7033
Value w7633(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_54156 = c[0]; Value L5_54157 = c[1]; Value f3_54158 = c[2]; 
(void)({ const Value t107018 = get(L5_54157, NM(2780), SITE(70510)); ({ const Value t107019[] = {Value(function(w7634, "", 2, {x_54156, f3_54158, self}, 2))}; invoke(t107018, NM(21), SITE(70511), t107019, uint32_t(1)); }); });
return undefined;
}
// wide4 7354
Value f7656(Value i_54321, Value x_54308) { 
return get(({ const Value t107517 = x_54308; ({ const Value t107518[] = {element(i_54321, 0.0)}; invoke(t107517, NM(28), SITE(71094), t107518, uint32_t(1)); }); }), NM(29), SITE(71095));
}
// function 7993
Value w7723(const Call& c) { Globals& G = *now_; (void)c;   const Value look7_54610 = c.fn->held_()[0];  Value c2_54611 = c[0]; 
return ({ Obj* t108007 = object(5); copyInto(t108007, ({ Value t108008 = G.KIND_205; element(t108008, get(c2_54611, NM(152), SITE(71516))); })); copyInto(t108007, look7_54610); copyInto(t108007, c2_54611); t108007->put(NM(560), Value((-num(get(c2_54611, NM(8), SITE(71517)))))); t108007->put(NM(442), ({ const Value t108009 = get(c2_54611, NM(442), SITE(71518)); truthy(t108009) ? t108009 : listed({Value(0.0), Value(0.0)}); })); Value{t108007}; });
}
// function 8799
Value w7839(const Call& c) { (void)c;   const Value b_55093 = c.fn->held_()[0]; const Value a2_55095 = c.fn->held_()[1]; const Value i_55094 = c.fn->held_()[2];  Value v_55096 = c[0]; 
return Value((less(v_55096, b_55093, 2) && less(v_55096, ({ const Value t109324 = element(a2_55095, (num(i_55094) - 1.0)); truthy(t109324) ? t109324 : Value(0.0); }), 1)));
}
// calmer 9678
Value w7906(const Call& c) { Globals& G = *now_; (void)c;      
return Value(!!truthy(({ Value t109792; t109792 = ({ const Value t109793 = G.quiet_324; if (t109793.none()) goto L109791; get(t109793, NM(2578), SITE(73129)); }); L109791: t109792; })));
}
// slats 11534
Value w8099(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56329 = c[0]; Value y02_56330 = c[1]; Value y12_56331 = c[2]; Value n3_56332 = c[3]; Value w_56333 = c[4]; Value t111647 = c[5]; if (t111647.undef()) t111647 = w_56333; Value w1_56334 = t111647; Value t111648 = c[6]; if (t111648.undef()) t111648 = TX(129); Value col_56335 = t111648; Value t111649 = c[7]; if (t111649.undef()) t111649 = Value(0.7); Value a2_56336 = t111649; Value t111650 = c[8]; if (t111650.undef()) t111650 = Value(0.8); Value t_56337 = t111650; 
{ double i_56338 = 0.0;
for (; less(Value(i_56338), n3_56332, 0); (i_56338 = (i_56338 + 1.0))) {
{
Value y_56339 = ({ const Value t111652[] = {y02_56330, y12_56331, Value(((i_56338 + 0.5) / num(n3_56332)))}; call(G.I_443, undefined, t111652, uint32_t(3)); }); Value x_56340 = ({ const Value t111653[] = {w_56333, w1_56334, Value(((i_56338 + 0.5) / num(n3_56332)))}; call(G.I_443, undefined, t111653, uint32_t(3)); });
(void)({ const Value t111654 = P15_56329; ({ const Value t111655[] = {glue({TX(89), ({ const Value t111656[] = {Value((-num(x_56340)))}; call(G.N2_442, undefined, t111656, uint32_t(1)); }), TX(1), ({ const Value t111657[] = {y_56339}; call(G.N2_442, undefined, t111657, uint32_t(1)); }), TX(69), ({ const Value t111658[] = {x_56340}; call(G.N2_442, undefined, t111658, uint32_t(1)); }), TX(1), ({ const Value t111659[] = {y_56339}; call(G.N2_442, undefined, t111659, uint32_t(1)); })}), t_56337, col_56335, a2_56336}; invoke(t111654, NM(117), SITE(74183), t111655, uint32_t(4)); }); });
}
} }
return undefined;
}
// back 11944
Value w8130(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56403 = c[0]; 
(void)({ const Value t112008[] = {P15_56403, TX(6952)}; call(G.line_468, undefined, t112008, uint32_t(2)); });
(void)({ const Value t112009 = P15_56403; ({ const Value t112010[] = {({ const Value t112011[] = {Value(63.5), Value(31.0), Value(79.0), Value(33.0), Value(2.5)}; call(G.pan_447, undefined, t112011, uint32_t(5)); }), Value(0.5), TX(123), Value(0.7)}; invoke(t112009, NM(117), SITE(74289), t112010, uint32_t(4)); }); });
(void)({ const Value t112012 = P15_56403; ({ const Value t112013[] = {({ const Value t112014[] = {Value((-24.0)), Value(79.6), Value(24.0), Value(81.8), Value(0.8)}; call(G.bx3_445, undefined, t112014, uint32_t(5)); }), TX(119), Value(0.8)}; invoke(t112012, NM(116), SITE(74290), t112013, uint32_t(3)); }); });
(void)({ const Value t112015[] = {P15_56403, listed({listed({Value(63.0), Value(64.0)}), listed({Value(86.0), Value(65.0)}), listed({Value(84.6), Value(86.0)}), listed({Value(68.0), Value(90.0)})}), TX(6953), Value(true), Value(2.2)}; call(G.lam_7253, undefined, t112015, uint32_t(5)); });
(void)({ const Value t112016 = P15_56403; ({ const Value t112017[] = {TX(287), ({ const Value t112018[] = {Value((-10.0)), Value(138.0), Value(10.0), Value(140.0), Value(0.8)}; call(G.bx3_445, undefined, t112018, uint32_t(5)); })}; invoke(t112016, NM(133), SITE(74291), t112017, uint32_t(2)); }); });
(void)({ const Value t112019 = P15_56403; ({ const Value t112020[] = {({ const Value t112021[] = {Value(58.0), Value(31.0), Value(70.0), Value(33.8), Value(1.0)}; call(G.bx3_445, undefined, t112021, uint32_t(5)); }), TX(6946)}; invoke(t112019, NM(129), SITE(74292), t112020, uint32_t(2)); }); });
return undefined;
}
// nose 12226
Value w8154(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56466 = c[0]; 
(void)({ const Value t112279 = P15_56466; ({ const Value t112280[] = {({ const Value t112281[] = {Value(100.0), Value(66.0), Value(146.0), Value(84.0), Value(8.0), Value(2.0), Value(0.0)}; call(G.pan_447, undefined, t112281, uint32_t(7)); }), Value(100.0), Value(146.0), listed({listed({Value(0.0), TX(113), Value(0.1)}), listed({Value(0.5), TX(113), Value(0.45)}), listed({Value(1.0), TX(113), Value(0.1)})})}; invoke(t112279, NM(127), SITE(74378), t112280, uint32_t(4)); }); });
(void)({ const Value t112282[] = {P15_56466, TX(6994), TX(6995)}; call(G.line_468, undefined, t112282, uint32_t(3)); });
(void)f115(P15_56466, listed({Value(150.0), Value(89.0), Value(234.0), Value(80.0), Value(9.0), Value((-1.4)), Value(2.0)}), undefined);
(void)({ const Value t112283[] = {P15_56466, Value(92.0)}; call(G.vanface_498, undefined, t112283, uint32_t(2)); });
Value d_56467 = ({ const Value t112284[] = {Value(74.0), Value(48.0), Value(97.0), Value(54.0), Value(4.0), Value(0.0), Value(0.8)}; call(G.pan_447, undefined, t112284, uint32_t(7)); });
(void)({ const Value t112285[] = {P15_56466, d_56467, Value(74.0), Value(97.0)}; call(G.hole_470, undefined, t112285, uint32_t(4)); });
(void)({ const Value t112286[] = {P15_56466, Value(76.0), Value(96.0), Value(3.0), Value(47.0), Value(52.0), TX(129), Value(0.8), Value(1.6)}; call(G.slats_469, undefined, t112286, uint32_t(9)); });
(void)({ const Value t112287[] = {P15_56466, Value(36.0), Value(70.0), TX(119), Value(98.0), Value(88.0), Value(1.0)}; call(G.bump_7256, undefined, t112287, uint32_t(7)); });
(void)({ const Value t112288[] = {P15_56466, ({ const Value t112289[] = {Value(41.0), Value(46.0), Value(50.0), Value(50.0), Value(3.0)}; call(G.pan_447, undefined, t112289, uint32_t(5)); }), Value(41.0), Value(50.0)}; call(G.hole_470, undefined, t112288, uint32_t(4)); });
(void)({ const Value t112290 = P15_56466; ({ const Value t112291[] = {({ const Value t112292[] = {Value(74.0), Value(50.0), Value(6.4), Value(5.0)}; call(G.ov3_446, undefined, t112292, uint32_t(4)); }), TX(70)}; invoke(t112290, NM(129), SITE(74379), t112291, uint32_t(2)); }); });
(void)({ const Value t112293[] = {P15_56466, Value(59.0), TX(121)}; call(G.plate_7257, undefined, t112293, uint32_t(3)); });
return undefined;
}
// first 13591
Value w8254(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56691 = c[0]; 
(void)({ const Value t113809 = P15_56691; ({ const Value t113810[] = {TX(7075), Value(2.6), TX(152), Value(1.0)}; invoke(t113809, NM(117), SITE(74794), t113810, uint32_t(4)); }); });
(void)({ const Value t113811 = P15_56691; ({ const Value t113812[] = {TX(7076), Value(1.6), TX(152), Value(1.0)}; invoke(t113811, NM(117), SITE(74795), t113812, uint32_t(4)); }); });
(void)({ const Value t113813 = P15_56691; ({ const Value t113814[] = {({ const Value t113815[] = {Value(70.0), Value(92.0), Value(78.0), Value(150.0)}; call(G.bx3_445, undefined, t113815, uint32_t(4)); }), TX(119)}; invoke(t113813, NM(129), SITE(74796), t113814, uint32_t(2)); }); });
return undefined;
}
// face 15858
Value w8419(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57138 = c[0]; 
(void)f146(P15_57138);
(void)({ const Value t116322 = P15_57138; ({ const Value t116323[] = {({ const Value t116324[] = {Value((-132.0)), Value(126.0), Value(132.0), Value(148.0)}; call(G.bx3_445, undefined, t116324, uint32_t(4)); }), TX(165), Value(0.9)}; invoke(t116322, NM(116), SITE(75662), t116323, uint32_t(3)); }); });
return undefined;
}
// m 16257
Value w8460(const Call& c) { Globals& G = *now_; (void)c;     Value t_57210 = c[0]; 
return ({ const Value t116707[] = {add(TX(249), t_57210), Value(function(w8461, "", 0, {t_57210}, 2))}; call(G.memo_573, undefined, t116707, uint32_t(2)); });
}
// front 16876
Value w8486(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57350 = c[0]; 
Value B14_57351 = ({ const Value t118010[] = {G.S3_586, TX(7559)}; call(G.hull_578, undefined, t118010, uint32_t(2)); });
(void)({ const Value t118011 = P15_57350; ({ const Value t118012[] = {Value(81.6), Value(32.8), Value(24.5)}; invoke(t118011, NM(150), SITE(76220), t118012, uint32_t(3)); }); });
(void)({ const Value t118013 = P15_57350; ({ const Value t118014[] = {({ const Value t118015[] = {TX(7560)}; call(G.m_577, undefined, t118015, uint32_t(1)); }), TX(70)}; invoke(t118013, NM(116), SITE(76221), t118014, uint32_t(2)); }); });
(void)({ const Value t118016 = P15_57350; ({ const Value t118017[] = {B14_57351}; invoke(t118016, NM(116), SITE(76222), t118017, uint32_t(1)); }); });
(void)({ const Value t118018[] = {P15_57350, B14_57351, Value(192.4), Value(116.5), Value(16.0), Value(56.0)}; call(G.round3_581, undefined, t118018, uint32_t(6)); });
(void)({ const Value t118019 = P15_57350; ({ const Value t118020[] = {({ const Value t118021[] = {TX(7561)}; call(G.m_577, undefined, t118021, uint32_t(1)); }), TX(70)}; invoke(t118019, NM(116), SITE(76223), t118020, uint32_t(2)); }); });
(void)({ const Value t118022 = P15_57350; ({ const Value t118023[] = {({ const Value t118024[] = {TX(7562)}; call(G.m_577, undefined, t118024, uint32_t(1)); }), Value(80.0), Value(114.0), listed({listed({Value(0.0), TX(273)}), listed({Value(1.0), listed({Value(66.0), Value(82.0), Value(92.0)})})})}; invoke(t118022, NM(127), SITE(76224), t118023, uint32_t(4)); }); });
(void)({ const Value t118025 = P15_57350; ({ const Value t118026[] = {({ const Value t118027[] = {TX(7563)}; call(G.s_576, undefined, t118027, uint32_t(1)); }), Value(0.6), TX(70), Value(0.85)}; invoke(t118025, NM(117), SITE(76225), t118026, uint32_t(4)); }); });
(void)({ const Value t118028 = P15_57350; ({ const Value t118029[] = {({ const Value t118030[] = {TX(7564)}; call(G.s_576, undefined, t118030, uint32_t(1)); }), Value(0.35), TX(123), Value(0.5)}; invoke(t118028, NM(128), SITE(76226), t118029, uint32_t(4)); }); });
Value K2_57352 = ({ const Value t118031[] = {TX(7565)}; call(G.m_577, undefined, t118031, uint32_t(1)); });
(void)({ const Value t118032 = P15_57350; ({ const Value t118033[] = {K2_57352, Value(49.0), Value(81.0), listed({listed({Value(0.0), TX(281), Value(0.12)}), listed({Value(0.4), TX(113), Value(0.06)}), listed({Value(1.0), TX(113), Value(0.42)})})}; invoke(t118032, NM(127), SITE(76227), t118033, uint32_t(4)); }); });
(void)({ const Value t118034 = P15_57350; ({ const Value t118035[] = {({ const Value t118036[] = {TX(7566)}; call(G.s_576, undefined, t118036, uint32_t(1)); }), Value(0.45), TX(123), Value(0.85)}; invoke(t118034, NM(117), SITE(76228), t118035, uint32_t(4)); }); });
(void)({ const Value t118037 = P15_57350; ({ const Value t118038[] = {({ const Value t118039[] = {TX(7567)}; call(G.s_576, undefined, t118039, uint32_t(1)); }), Value(55.0), Value(77.0), listed({listed({Value(0.0), TX(281), Value(0.1)}), listed({Value(1.0), TX(281), Value(0.5)})})}; invoke(t118037, NM(135), SITE(76229), t118038, uint32_t(4)); }); });
(void)({ const Value t118040 = P15_57350; ({ const Value t118041[] = {({ const Value t118042[] = {TX(7568)}; call(G.s_576, undefined, t118042, uint32_t(1)); }), Value(0.5), TX(113), Value(0.5)}; invoke(t118040, NM(128), SITE(76230), t118041, uint32_t(4)); }); });
(void)({ const Value t118043 = P15_57350; ({ const Value t118044[] = {({ const Value t118045[] = {TX(7569)}; call(G.s_576, undefined, t118045, uint32_t(1)); }), Value(60.0), Value(86.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(0.5), TX(113), Value(0.14)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t118043, NM(135), SITE(76231), t118044, uint32_t(4)); }); });
(void)({ const Value t118046 = P15_57350; ({ const Value t118047[] = {({ const Value t118048[] = {TX(7570)}; call(G.s_576, undefined, t118048, uint32_t(1)); }), Value(0.3), TX(123), Value(0.6)}; invoke(t118046, NM(128), SITE(76232), t118047, uint32_t(4)); }); });
Value L5_57353 = ({ const Value t118049[] = {TX(7571)}; call(G.s_576, undefined, t118049, uint32_t(1)); });
(void)({ const Value t118050 = P15_57350; ({ const Value t118051[] = {L5_57353, TX(70)}; invoke(t118050, NM(129), SITE(76233), t118051, uint32_t(2)); }); });
(void)({ const Value t118052 = P15_57350; ({ const Value t118053[] = {({ const Value t118054[] = {TX(7572)}; call(G.s_576, undefined, t118054, uint32_t(1)); }), listed({Value(44.0), Value(51.0), Value(57.0)})}; invoke(t118052, NM(129), SITE(76234), t118053, uint32_t(2)); }); });
(void)({ const Value t118055 = P15_57350; ({ const Value t118056[] = {({ const Value t118057[] = {TX(7572)}; call(G.s_576, undefined, t118057, uint32_t(1)); }), Value(48.0), Value(63.0), listed({listed({Value(0.0), listed({Value(110.0), Value(120.0), Value(128.0)}), Value(0.1)}), listed({Value(1.0), listed({Value(120.0), Value(132.0), Value(140.0)}), Value(0.5)})})}; invoke(t118055, NM(135), SITE(76235), t118056, uint32_t(4)); }); });
(void)({ const Value t118058 = P15_57350; ({ const Value t118059[] = {TX(117), ({ const Value t118060[] = {Value(75.0), Value(57.6), Value(2.3)}; call(G.ring_579, undefined, t118060, uint32_t(3)); }), listed({Value(120.0), Value(130.0), Value(137.0)})}; invoke(t118058, NM(133), SITE(76236), t118059, uint32_t(3)); }); });
(void)({ const Value t118061 = P15_57350; ({ const Value t118062[] = {TX(117), ({ const Value t118063[] = {Value(61.6), Value(52.8), Value(2.1)}; call(G.ring_579, undefined, t118063, uint32_t(3)); }), listed({Value(120.0), Value(130.0), Value(137.0)})}; invoke(t118061, NM(133), SITE(76237), t118062, uint32_t(3)); }); });
(void)({ const Value t118064 = P15_57350; ({ const Value t118065[] = {TX(7019), ({ const Value t118066[] = {TX(7573)}; call(G.s_576, undefined, t118066, uint32_t(1)); }), listed({Value(206.0), Value(212.0), Value(215.0)})}; invoke(t118064, NM(133), SITE(76238), t118065, uint32_t(3)); }); });
(void)({ const Value t118067 = P15_57350; ({ const Value t118068[] = {TX(7019), ({ const Value t118069[] = {TX(7574)}; call(G.s_576, undefined, t118069, uint32_t(1)); }), listed({Value(206.0), Value(212.0), Value(215.0)})}; invoke(t118067, NM(133), SITE(76239), t118068, uint32_t(3)); }); });
(void)({ const Value t118070 = P15_57350; ({ const Value t118071[] = {TX(143), ({ const Value t118072[] = {TX(7575)}; call(G.s_576, undefined, t118072, uint32_t(1)); }), listed({Value(150.0), Value(130.0), Value(108.0)})}; invoke(t118070, NM(133), SITE(76240), t118071, uint32_t(3)); }); });
(void)({ const Value t118073[] = {P15_57350, B14_57351, Value(32.0), Value(44.0), TX(113), Value(0.3)}; call(G.band2_582, undefined, t118073, uint32_t(6)); });
(void)({ const Value t118074 = P15_57350; ({ const Value t118075[] = {({ const Value t118076[] = {TX(7576)}; call(G.m_577, undefined, t118076, uint32_t(1)); }), Value(31.0), Value(44.0), listed({listed({Value(0.0), TX(281), Value(0.32)}), listed({Value(1.0), TX(281), Value(0.0)})})}; invoke(t118074, NM(127), SITE(76241), t118075, uint32_t(4)); }); });
(void)({ const Value t118077 = P15_57350; ({ const Value t118078[] = {({ const Value t118079[] = {TX(7577)}; call(G.s_576, undefined, t118079, uint32_t(1)); }), Value(0.3), TX(113), Value(0.45)}; invoke(t118077, NM(117), SITE(76242), t118078, uint32_t(4)); }); });
Value M7_57354 = ({ const Value t118080[] = {TX(7578)}; call(G.m_577, undefined, t118080, uint32_t(1)); });
(void)({ const Value t118081 = P15_57350; ({ const Value t118082[] = {M7_57354, TX(70)}; invoke(t118081, NM(116), SITE(76243), t118082, uint32_t(2)); }); });
(void)({ const Value t118083 = P15_57350; ({ const Value t118084[] = {M7_57354, Value(0.4), TX(123), Value(0.8)}; invoke(t118083, NM(117), SITE(76244), t118084, uint32_t(4)); }); });
(void)({ const Value t118085 = P15_57350; ({ const Value t118086[] = {({ const Value t118087[] = {TX(7579)}; call(G.s_576, undefined, t118087, uint32_t(1)); }), Value(18.0), Value(38.0), listed({listed({Value(0.0), listed({Value(15.0), Value(17.0), Value(19.0)})}), listed({Value(1.0), listed({Value(34.0), Value(38.0), Value(41.0)})})})}; invoke(t118085, NM(135), SITE(76245), t118086, uint32_t(4)); }); });
{ double r4_57356 = 0.0;
for (; (r4_57356 < 8.0); (r4_57356 = (r4_57356 + 1.0))) {
{ double q2_57357 = 0.0;
for (; (q2_57357 < 12.0); (q2_57357 = (q2_57357 + 1.0))) {
{
double x_57358 = (40.0 + (q2_57357 * 3.8)); double y_57359 = ({ double t118090 = (20.6 + (r4_57356 * 2.2)); (t118090 + (truthy(double(i32(q2_57357) & i32(1.0))) ? 1.1 : 0.0)); });
if (((((y_57359 < (28.6 - ((x_57358 - 38.0) * 0.47))) || (y_57359 > (29.4 + ((x_57358 - 38.0) * 0.2)))) || (x_57358 > (83.4 - (Jmax(0.0, (y_57359 - 25.0)) * 0.86)))) || (y_57359 < 21.6))) {
continue;
}
(void)({ const Value t118091 = P15_57350; ({ const Value t118092[] = {glue({TX(89), Value((x_57358 - 1.4)), TX(1), Value((y_57359 + 1.1)), TX(69), Value((x_57358 + 1.4)), TX(1), Value((y_57359 + 1.1)), TX(69), Value((x_57358 + 2.4)), TX(1), Value(y_57359), TX(69), Value((x_57358 + 1.4)), TX(1), Value((y_57359 - 1.1)), TX(69), Value((x_57358 - 1.4)), TX(1), Value((y_57359 - 1.1)), TX(69), Value((x_57358 - 2.4)), TX(1), Value(y_57359), TX(91)}), Value(0.3), listed({Value(84.0), Value(90.0), Value(95.0)}), Value(0.7)}; invoke(t118091, NM(128), SITE(76246), t118092, uint32_t(4)); }); });
}
} }
} }
(void)({ const Value t118093 = P15_57350; ({ const Value t118094[] = {({ const Value t118095[] = {TX(7580)}; call(G.m_577, undefined, t118095, uint32_t(1)); }), listed({Value(22.0), Value(25.0), Value(28.0)})}; invoke(t118093, NM(116), SITE(76247), t118094, uint32_t(2)); }); });
{ double x_57360 = 2.0;
for (; (x_57360 < 32.0); (void)(x_57360 = (x_57360 + 3.0))) {
(void)({ const Value t118097 = P15_57350; ({ const Value t118098[] = {glue({TX(89), Value(x_57360), TX(7581)}), Value(0.25), listed({Value(72.0), Value(77.0), Value(82.0)}), Value(0.7)}; invoke(t118097, NM(128), SITE(76248), t118098, uint32_t(4)); }); });
} }
(void)({ const Value t118099 = P15_57350; ({ const Value t118100[] = {({ const Value t118101[] = {TX(7582)}; call(G.s_576, undefined, t118101, uint32_t(1)); }), Value(0.8), listed({Value(60.0), Value(65.0), Value(69.0)}), Value(0.9)}; invoke(t118099, NM(128), SITE(76249), t118100, uint32_t(4)); }); });
{ double y_57361 = 17.0;
for (; (y_57361 < 24.6); (void)(y_57361 = (y_57361 + 2.2))) {
(void)({ const Value t118103 = P15_57350; ({ const Value t118104[] = {glue({TX(89), Value((-(48.0 - ((y_57361 - 14.0) * 1.5)))), TX(1), Value(y_57361), TX(7340), Value((48.0 - ((y_57361 - 14.0) * 1.5)))}), Value(0.3), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.7)}; invoke(t118103, NM(117), SITE(76250), t118104, uint32_t(4)); }); });
} }
{ double x_57362 = 3.0;
for (; (x_57362 < 44.0); (void)(x_57362 = (x_57362 + 4.0))) {
(void)({ const Value t118106 = P15_57350; ({ const Value t118107[] = {glue({TX(89), Value(x_57362), TX(7583), Value(Jmin(24.4, (15.6 + ((46.0 - x_57362) * 0.66))))}), Value(0.25), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.5)}; invoke(t118106, NM(128), SITE(76251), t118107, uint32_t(4)); }); });
} }
Value F6_57355 = ({ const Value t118108[] = {TX(7584)}; call(G.s_576, undefined, t118108, uint32_t(1)); });
(void)({ const Value t118109 = P15_57350; ({ const Value t118110[] = {F6_57355}; invoke(t118109, NM(129), SITE(76252), t118110, uint32_t(1)); }); });
(void)({ const Value t118111 = P15_57350; ({ const Value t118112[] = {F6_57355, Value(13.0), Value(27.0), listed({listed({Value(0.0), TX(281), Value(0.45)}), listed({Value(0.35), TX(281), Value(0.05)}), listed({Value(1.0), TX(113), Value(0.3)})})}; invoke(t118111, NM(135), SITE(76253), t118112, uint32_t(4)); }); });
(void)({ const Value t118113 = P15_57350; ({ const Value t118114[] = {({ const Value t118115[] = {TX(7585)}; call(G.s_576, undefined, t118115, uint32_t(1)); }), Value(0.35), TX(123), Value(0.7)}; invoke(t118113, NM(128), SITE(76254), t118114, uint32_t(4)); }); });
(void)({ const Value t118116 = P15_57350; ({ const Value t118117[] = {({ const Value t118118[] = {TX(7586)}; call(G.s_576, undefined, t118118, uint32_t(1)); }), Value(0.35), TX(113), Value(0.5)}; invoke(t118116, NM(128), SITE(76255), t118117, uint32_t(4)); }); });
(void)({ const Value t118119 = P15_57350; ({ const Value t118120[] = {Value(0.0), Value(38.4), Value(46.0), Value(10.0)}; invoke(t118119, NM(136), SITE(76256), t118120, uint32_t(4)); }); });
(void)({ const Value t118121 = P15_57350; ({ const Value t118122[] = {({ const Value t118123[] = {TX(7587)}; call(G.m_577, undefined, t118123, uint32_t(1)); }), listed({Value(32.0), Value(35.0), Value(38.0)})}; invoke(t118121, NM(116), SITE(76257), t118122, uint32_t(2)); }); });
(void)({ const Value t118124 = P15_57350; ({ const Value t118125[] = {({ const Value t118126[] = {TX(7588)}; call(G.s_576, undefined, t118126, uint32_t(1)); }), Value(0.4), listed({Value(86.0), Value(91.0), Value(95.0)}), Value(0.7)}; invoke(t118124, NM(117), SITE(76258), t118125, uint32_t(4)); }); });
return undefined;
}
// blur 19347
Value w8551(const Call& c) { Globals& G = *now_; (void)c;     Value a2_57822 = c[0]; Value n3_57823 = c[1]; Value r4_57824 = c[2]; 
if (less(r4_57824, Value(1.0), 0)) {
return a2_57822;
}
Value b_57825 = ({ const Value t121238[] = {n3_57823}; construct(global(NM(205), SITE(77362)), t121238, uint32_t(1)); }); double w_57826 = ((2.0 * num(r4_57824)) + 1.0);
{ double p_57827 = 0.0;
for (; (p_57827 < 3.0); (p_57827 = (p_57827 + 1.0))) {
{
Value s2_57828 = Value(0.0);
{ double i_57829 = (-num(r4_57824));
for (; less(Value(i_57829), r4_57824, 2); (i_57829 = (i_57829 + 1.0))) {
(void)(s2_57828 = ({ Value t121242 = s2_57828; add(t121242, element(a2_57822, ({ const Value t121241[] = {Value(i_57829), Value(0.0), Value((num(n3_57823) - 1.0))}; call(G.clamp5_610, undefined, t121241, uint32_t(3)); }))); }));
} }
{ double i_57830 = 0.0;
for (; less(Value(i_57830), n3_57823, 0); (i_57830 = (i_57830 + 1.0))) {
{
(void)({ double t121245 = i_57830; ({ const double t121244 = (num(s2_57828) / w_57826); put(b_57825, Value(t121245), Value(t121244)); t121244; }); });
(void)(s2_57828 = ({ Value t121248 = s2_57828; add(t121248, Value(({ Value t121247 = element(a2_57822, ({ double t121246 = (num(n3_57823) - 1.0); Jmin(t121246, num(add(add(Value(i_57830), r4_57824), Value(1.0)))); })); (num(t121247) - num(element(a2_57822, Jmax(0.0, (i_57830 - num(r4_57824)))))); }))); }));
}
} }
(void)({ const Value t121249 = a2_57822; ({ const Value t121250[] = {b_57825}; invoke(t121249, NM(76), SITE(77363), t121250, uint32_t(1)); }); });
}
} }
return a2_57822;
}
// function 19772
Value w8580(const Call& c) { (void)c;     Value v_57924 = c[0]; 
return listed({element(v_57924, 0.0), element(v_57924, 1.0), element(v_57924, 2.0), add(element(v_57924, 3.0), Value(0.3)), element(v_57924, 4.0)});
}
// draw 26443
Value w8760(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58546 = c[0]; 
Value c2_58547 = listed({Value(70.0), Value(75.0), Value(80.0)}); Value e_58548 = listed({Value(52.0), Value(56.0), Value(60.0)});
(void)({ const Value t124340[] = {P15_58546, Value(4.0)}; call(G.stalks_751, undefined, t124340, uint32_t(2)); });
for (Walk t124341(listed({Value((-1.0)), Value(1.0)})); t124341.next();) { Value k_58551 = t124341.now();
{
(void)({ const Value t124342[] = {P15_58546, listed({listed({Value((num(k_58551) * 5.0)), Value((-1.2))}), listed({Value((num(k_58551) * 15.6)), Value((-7.4))})}), Value(9.6), Value(7.4), c2_58547}; call(G.spoke2_749, undefined, t124342, uint32_t(5)); });
(void)({ const Value t124343[] = {P15_58546, listed({listed({Value((num(k_58551) * 9.4)), Value((-3.6))}), listed({Value((num(k_58551) * 14.6)), Value((-6.8))})}), Value(7.0), Value(6.0), e_58548}; call(G.spoke2_749, undefined, t124343, uint32_t(5)); });
}
}
(void)({ const Value t124344[] = {P15_58546, listed({listed({Value(0.0), Value((-5.0))}), listed({Value(0.0), Value((-17.0))})}), Value(9.6), Value(7.4), c2_58547}; call(G.spoke2_749, undefined, t124344, uint32_t(5)); });
(void)({ const Value t124345[] = {P15_58546, listed({listed({Value(0.0), Value((-9.8))}), listed({Value(0.0), Value((-15.6))})}), Value(7.4), Value(6.4), e_58548}; call(G.spoke2_749, undefined, t124345, uint32_t(5)); });
(void)({ const Value t124346[] = {P15_58546, Value(18.6), Value(3.2), c2_58547}; call(G.rim_748, undefined, t124346, uint32_t(4)); });
Value h4_58549 = ({ const Value t124347[] = {TX(8582)}; call(G.shut_739, undefined, t124347, uint32_t(1)); });
(void)({ const Value t124348 = P15_58546; ({ const Value t124349[] = {h4_58549, Value((-9.0)), Value(6.0), listed({listed({Value(0.0), listed({Value(56.0), Value(60.0), Value(64.0)})}), listed({Value(1.0), listed({Value(92.0), Value(98.0), Value(103.0)})})})}; invoke(t124348, NM(127), SITE(78602), t124349, uint32_t(4)); }); });
(void)({ const Value t124350 = P15_58546; ({ const Value t124351[] = {h4_58549, Value(0.4), TX(70), Value(0.7)}; invoke(t124350, NM(117), SITE(78603), t124351, uint32_t(4)); }); });
Value q2_58550 = ({ const Value t124352[] = {Value((-5.2)), Value((-3.4)), Value(10.4), Value(5.2), Value(1.2)}; call(G.box4_742, undefined, t124352, uint32_t(5)); });
(void)({ const Value t124353 = P15_58546; ({ const Value t124354[] = {q2_58550, listed({Value(48.0), Value(52.0), Value(55.0)})}; invoke(t124353, NM(116), SITE(78604), t124354, uint32_t(2)); }); });
(void)({ const Value t124355 = P15_58546; ({ const Value t124356[] = {q2_58550, Value(0.4), listed({Value(168.0), Value(40.0), Value(34.0)}), Value(0.8)}; invoke(t124355, NM(117), SITE(78605), t124356, uint32_t(4)); }); });
return undefined;
}
// ring7 27083
Value f8784(Value x_58649, double y_58650, double r4_58651, Value a2_58652, Value P15_58641) { Globals& G = *now_; 
(void)({ const Value t125696 = P15_58641; ({ const Value t125697[] = {({ const Value t125698[] = {x_58649, Value(y_58650), Value(r4_58651)}; call(G.ov4_741, undefined, t125698, uint32_t(3)); }), TX(116)}; invoke(t125696, NM(116), SITE(79051), t125697, uint32_t(2)); }); });
(void)({ const Value t125699 = P15_58641; ({ const Value t125700[] = {({ const Value t125701[] = {x_58649, Value(y_58650), Value(r4_58651)}; call(G.ov4_741, undefined, t125701, uint32_t(3)); }), Value((y_58650 - r4_58651)), Value((y_58650 + r4_58651)), listed({listed({Value(0.0), listed({Value(70.0), Value(78.0), Value(84.0)}), Value(0.9)}), listed({Value(0.6), TX(116), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.7)})})}; invoke(t125699, NM(127), SITE(79052), t125700, uint32_t(4)); }); });
(void)({ const Value t125702 = P15_58641; ({ const Value t125703[] = {({ const Value t125704[] = {x_58649, Value(y_58650), Value((r4_58651 * 0.82))}; call(G.ov4_741, undefined, t125704, uint32_t(3)); }), listed({Value(12.0), Value(14.0), Value(15.0)})}; invoke(t125702, NM(116), SITE(79053), t125703, uint32_t(2)); }); });
return undefined;
}
// disc 27456
Value w8815(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58785 = c[0]; Value x_58786 = c[1]; Value y_58787 = c[2]; Value r4_58788 = c[3]; Value t126258 = c[4]; if (t126258.undef()) t126258 = TX(128); Value c2_58789 = t126258; 
(void)({ const Value t126259 = P15_58785; ({ const Value t126260[] = {glue({TX(89), x_58786, TX(1), ({ const Value t126261[] = {Value((num(y_58787) - num(r4_58788)))}; call(G.R2_778, undefined, t126261, uint32_t(1)); }), TX(7683), ({ const Value t126262[] = {add(y_58787, r4_58788)}; call(G.R2_778, undefined, t126262, uint32_t(1)); })}), Value(0.8), TX(70), Value(0.7)}; invoke(t126259, NM(128), SITE(79276), t126260, uint32_t(4)); }); });
(void)({ const Value t126263 = P15_58785; ({ const Value t126264[] = {glue({TX(89), x_58786, TX(1), ({ const Value t126265[] = {Value((num(y_58787) - num(r4_58788)))}; call(G.R2_778, undefined, t126265, uint32_t(1)); }), TX(7683), ({ const Value t126266[] = {add(y_58787, r4_58788)}; call(G.R2_778, undefined, t126266, uint32_t(1)); })}), Value(0.55), c2_58789, Value(1.0)}; invoke(t126263, NM(128), SITE(79277), t126264, uint32_t(4)); }); });
return undefined;
}
// draw 29095
Value w8890(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59128 = c[0]; 
(void)({ const Value t128245 = P15_59128; ({ const Value t128246[] = {({ const Value t128247[] = {Value(0.0), Value(0.0), Value(18.8)}; call(G.ell_805, undefined, t128247, uint32_t(3)); }), Value(2.7), listed({Value(142.0), Value(70.0), Value(32.0)}), Value(1.0)}; invoke(t128245, NM(117), SITE(80038), t128246, uint32_t(4)); }); });
(void)({ const Value t128248 = P15_59128; ({ const Value t128249[] = {({ const Value t128250[] = {Value(0.0), Value(0.0), Value(19.4)}; call(G.ell_805, undefined, t128250, uint32_t(3)); }), Value(0.8), listed({Value(198.0), Value(118.0), Value(66.0)}), Value(0.8)}; invoke(t128248, NM(117), SITE(80039), t128249, uint32_t(4)); }); });
(void)({ const Value t128251 = P15_59128; ({ const Value t128252[] = {({ const Value t128253[] = {Value(0.0), Value(0.0), Value(17.8)}; call(G.ell_805, undefined, t128253, uint32_t(3)); }), Value(0.5), listed({Value(88.0), Value(40.0), Value(18.0)}), Value(0.8)}; invoke(t128251, NM(117), SITE(80040), t128252, uint32_t(4)); }); });
for (Walk t128254(listed({Value(10.0), Value(170.0), Value(270.0)})); t128254.next();) { Value a2_59129 = t128254.now();
{
double c2_59130 = std::cos(((num(a2_59129) * M_PI) / 180.0)); double s2_59131 = std::sin(((num(a2_59129) * M_PI) / 180.0));
Value S44_59133 = glue({TX(89), f8891(Value(3.0), 2.2, c2_59130, s2_59131), TX(69), f8891(Value(17.8), 2.7, c2_59130, s2_59131), TX(69), f8891(Value(17.8), (-2.7), c2_59130, s2_59131), TX(69), f8891(Value(3.0), (-2.2), c2_59130, s2_59131), TX(91)});
(void)({ const Value t128255 = P15_59128; ({ const Value t128256[] = {S44_59133, TX(152)}; invoke(t128255, NM(116), SITE(80041), t128256, uint32_t(2)); }); });
(void)({ const Value t128257 = P15_59128; ({ const Value t128258[] = {S44_59133, Value(0.35), TX(123), Value(0.5)}; invoke(t128257, NM(117), SITE(80042), t128258, uint32_t(4)); }); });
(void)({ const Value t128259 = listed({listed({Value(7.6), Value(0.7)}), listed({Value(9.8), Value(0.9)}), listed({Value(12.4), Value(1.15)}), listed({Value(15.2), Value(1.4)})}); ({ const Value t128260[] = {Value(function(w8892, "", 1, {P15_59128, Value(c2_59130), Value(s2_59131)}, 2))}; invoke(t128259, NM(21), SITE(80043), t128260, uint32_t(1)); }); });
}
}
(void)({ const Value t128261 = P15_59128; ({ const Value t128262[] = {({ const Value t128263[] = {Value(0.0), Value(0.0), Value(4.9)}; call(G.ell_805, undefined, t128263, uint32_t(3)); }), TX(152)}; invoke(t128261, NM(116), SITE(80044), t128262, uint32_t(2)); }); });
(void)({ const Value t128264 = P15_59128; ({ const Value t128265[] = {({ const Value t128266[] = {Value(0.0), Value(0.0), Value(4.9)}; call(G.ell_805, undefined, t128266, uint32_t(3)); }), Value(0.4), TX(123), Value(0.7)}; invoke(t128264, NM(117), SITE(80045), t128265, uint32_t(4)); }); });
(void)({ const Value t128267 = P15_59128; ({ const Value t128268[] = {({ const Value t128269[] = {Value(0.0), Value(0.0), Value(3.6)}; call(G.ell_805, undefined, t128269, uint32_t(3)); }), TX(70)}; invoke(t128267, NM(116), SITE(80046), t128268, uint32_t(2)); }); });
(void)({ const Value t128270 = P15_59128; ({ const Value t128271[] = {({ const Value t128272[] = {Value(0.0), Value(0.0), Value(3.5)}; call(G.ell_805, undefined, t128272, uint32_t(3)); }), Value(0.4), TX(152), Value(0.9)}; invoke(t128270, NM(117), SITE(80047), t128271, uint32_t(4)); }); });
return undefined;
}
// bonnet 29208
Value w8895(const Call& c) { (void)c;     Value P15_59157 = c[0]; 
(void)({ const Value t128426 = P15_59157; ({ const Value t128427[] = {TX(9337), Value((-20.0)), Value((-15.0)), listed({listed({Value(0.0), TX(281)}), listed({Value(0.6), TX(120)}), listed({Value(1.0), TX(113)})})}; invoke(t128426, NM(127), SITE(80113), t128427, uint32_t(4)); }); });
(void)({ const Value t128428 = P15_59157; ({ const Value t128429[] = {TX(9338), Value(0.4), TX(123), Value(0.6)}; invoke(t128428, NM(117), SITE(80114), t128429, uint32_t(4)); }); });
return undefined;
}
// dark 31515
Value w9003(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59758 = c[0]; Value list5_59759 = c[1]; 
for (Walk t132415(list5_59759); t132415.next();) { const Value t132416 = listOf(t132415.now()); Value x_59760 = element(t132416, 1.0); Value y_59761 = element(t132416, 2.0); Value w_59762 = element(t132416, 3.0); Value h4_59763 = element(t132416, 4.0); Value c2_59764 = element(t132416, 5.0);
{
Value d_59765 = ({ const Value t132417[] = {x_59760, y_59761, w_59762, h4_59763}; call(G.form_867, undefined, t132417, uint32_t(4)); });
(void)({ const Value t132418 = P15_59758; ({ const Value t132419[] = {d_59765, element(G.GLASS2_865, c2_59764)}; invoke(t132418, NM(116), SITE(81674), t132419, uint32_t(2)); }); });
(void)({ const Value t132420 = P15_59758; ({ const Value t132421[] = {d_59765, Value((num(y_59761) - (num(h4_59763) / 2.0))), add(y_59761, Value((num(h4_59763) / 2.0))), listed({listed({Value(0.0), TX(92), Value(0.0)}), listed({Value(0.55), TX(92), Value(0.02)}), listed({Value(1.0), TX(92), Value(0.13)})})}; invoke(t132420, NM(127), SITE(81675), t132421, uint32_t(4)); }); });
(void)({ const Value t132422 = P15_59758; ({ const Value t132423[] = {d_59765, Value(0.16), TX(70), Value(0.9)}; invoke(t132422, NM(117), SITE(81676), t132423, uint32_t(4)); }); });
}
}
return undefined;
}
// draw 34039
Value w9093(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60416 = c[0]; 
(void)({ const Value t136955[] = {P15_60416, Value(1.4), Value(24.6)}; call(G.stalks_751, undefined, t136955, uint32_t(3)); });
Value c2_60417 = listed({Value(40.0), Value(43.0), Value(47.0)});
for (Walk t136956(listed({Value((-1.0)), Value(1.0)})); t136956.next();) { Value k_60418 = t136956.now();
(void)({ const Value t136957[] = {P15_60416, listed({listed({Value((num(k_60418) * 4.0)), Value(0.4)}), listed({Value((num(k_60418) * 16.6)), Value(3.0)})}), Value(7.4), Value(4.6), c2_60417}; call(G.spoke2_749, undefined, t136957, uint32_t(5)); });
}
(void)({ const Value t136958[] = {P15_60416, listed({listed({Value(0.0), Value((-3.0))}), listed({Value(0.0), Value((-16.6))})}), Value(6.4), Value(4.2), c2_60417}; call(G.spoke2_749, undefined, t136958, uint32_t(5)); });
(void)({ const Value t136959[] = {P15_60416, Value(18.2), Value(3.0), listed({Value(34.0), Value(37.0), Value(40.0)})}; call(G.rim_748, undefined, t136959, uint32_t(4)); });
(void)({ const Value t136960 = P15_60416; ({ const Value t136961[] = {({ const Value t136962[] = {Value(0.0), Value(0.4), Value(6.6)}; call(G.ov4_741, undefined, t136962, uint32_t(3)); }), Value((-6.4)), Value(7.0), listed({listed({Value(0.0), listed({Value(28.0), Value(30.0), Value(33.0)})}), listed({Value(1.0), listed({Value(74.0), Value(78.0), Value(83.0)})})})}; invoke(t136960, NM(127), SITE(83369), t136961, uint32_t(4)); }); });
(void)({ const Value t136963 = P15_60416; ({ const Value t136964[] = {({ const Value t136965[] = {Value(0.0), Value(0.4), Value(6.6)}; call(G.ov4_741, undefined, t136965, uint32_t(3)); }), Value(0.35), TX(70), Value(0.7)}; invoke(t136963, NM(117), SITE(83370), t136964, uint32_t(4)); }); });
{ double k_60419 = 0.0;
for (; (k_60419 < 6.0); (k_60419 = (k_60419 + 1.0))) {
(void)({ const Value t136967 = P15_60416; ({ const Value t136968[] = {({ const Value t136969[] = {Value((5.2 * std::cos((k_60419 * 1.047)))), Value((0.4 + (5.2 * std::sin((k_60419 * 1.047))))), Value(0.5)}; call(G.ov4_741, undefined, t136969, uint32_t(3)); }), listed({Value(120.0), Value(126.0), Value(130.0)})}; invoke(t136967, NM(116), SITE(83371), t136968, uint32_t(2)); }); });
} }
(void)({ const Value t136970 = P15_60416; ({ const Value t136971[] = {({ const Value t136972[] = {Value(0.0), Value(0.4), Value(3.6)}; call(G.ov4_741, undefined, t136972, uint32_t(3)); }), TX(70)}; invoke(t136970, NM(116), SITE(83372), t136971, uint32_t(2)); }); });
(void)({ const Value t136973 = P15_60416; ({ const Value t136974[] = {({ const Value t136975[] = {Value(0.0), Value(0.4), Value(2.9)}; call(G.ov4_741, undefined, t136975, uint32_t(3)); }), listed({Value(216.0), Value(178.0), Value(28.0)})}; invoke(t136973, NM(116), SITE(83373), t136974, uint32_t(2)); }); });
(void)({ const Value t136976 = P15_60416; ({ const Value t136977[] = {({ const Value t136978[] = {Value(0.0), Value(0.4), Value(2.9)}; call(G.ov4_741, undefined, t136978, uint32_t(3)); }), Value((-2.4)), Value(3.4), listed({listed({Value(0.0), TX(70), Value(0.25)}), listed({Value(1.0), TX(92), Value(0.25)})})}; invoke(t136976, NM(127), SITE(83374), t136977, uint32_t(4)); }); });
return undefined;
}
// felt 35727
Value w9245(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t140004 = c[0]; if (t140004.undef()) t140004 = Value(0.9); Value w_61265 = t140004; Value t140005 = c[1]; if (t140005.undef()) t140005 = TX(70); Value col_61266 = t140005; 
Value e_61267 = Value(array());
{ Value u_61268 = ({ Value t140008 = element(get(get(self, NM(806), SITE(84300)), NM(191), SITE(84301)), 0.0); add(t140008, Value((num(element(({ const Value t140007 = get(get(self, NM(806), SITE(84302)), NM(62), SITE(84303)); truthy(t140007) ? t140007 : listed({Value(9.0)}); }), 0.0)) * 0.6))); });
for (; less(u_61268, Value(104.0), 2); (void)(u_61268 = add(u_61268, Value(6.0)))) {
(void)({ const Value t140009 = e_61267; ({ const Value t140010[] = {listed({u_61268, ({ Value t140013 = ({ const Value t140011 = self; ({ const Value t140012[] = {u_61268}; invoke(t140011, NM(13), SITE(84304), t140012, uint32_t(1)); }); }); add(t140013, Value((num(w_61265) * 0.3))); })})}; invoke(t140009, NM(2), SITE(84305), t140010, uint32_t(1)); }); });
} }
(void)({ const Value t140014 = get(self, NM(876), SITE(84306)); ({ const Value t140015[] = {({ const Value t140016 = self; ({ const Value t140017[] = {e_61267, Value(false)}; invoke(t140016, NM(124), SITE(84307), t140017, uint32_t(2)); }); }), w_61265, col_61266, Value(0.95)}; invoke(t140014, NM(117), SITE(84308), t140015, uint32_t(4)); }); });
return undefined;
}
// door 36585
Value w9313(const Call& c) { (void)c;     Value D11_61533 = c[0]; 
(void)({ const Value t141191 = D11_61533; ({ const Value t141192[] = {({ const Value t141193 = D11_61533; ({ const Value t141194[] = {Value(0.0), Value(60.0)}; invoke(t141193, NM(1270), SITE(84907), t141194, uint32_t(2)); }); }), listed({listed({Value(0.0), TX(70), Value(0.82)}), listed({Value(0.6), TX(70), Value(0.5)}), listed({Value(1.0), TX(70), Value(0.06)})})}; invoke(t141191, NM(127), SITE(84908), t141192, uint32_t(2)); }); });
Value I2_61534 = TX(11472);
(void)({ const Value t141195 = D11_61533; ({ const Value t141196[] = {I2_61534, listed({Value(44.0), Value(47.0), Value(50.0)})}; invoke(t141195, NM(116), SITE(84909), t141196, uint32_t(2)); }); });
(void)({ const Value t141197 = D11_61533; ({ const Value t141198[] = {I2_61534, listed({listed({Value(0.0), TX(70), Value(0.6)}), listed({Value(1.0), TX(70), Value(0.0)})})}; invoke(t141197, NM(127), SITE(84910), t141198, uint32_t(2)); }); });
(void)({ const Value t141199 = D11_61533; ({ const Value t141200[] = {I2_61534, Value(0.5), TX(70), Value(0.8)}; invoke(t141199, NM(48), SITE(84911), t141200, uint32_t(4)); }); });
for (Walk t141201(listed({listed({Value(6.0), Value(8.0)}), listed({Value(20.0), Value(8.0)}), listed({Value(34.0), Value(8.0)}), listed({Value(48.0), Value(8.0)}), listed({Value(6.0), Value(22.0)}), listed({Value(6.0), Value(36.0)})})); t141201.next();) { const Value t141202 = listOf(t141201.now()); Value b_61535 = element(t141202, 0.0); Value h4_61536 = element(t141202, 1.0);
(void)({ const Value t141203 = D11_61533; ({ const Value t141204[] = {({ const Value t141205 = D11_61533; ({ const Value t141206[] = {b_61535, h4_61536, Value(0.6)}; invoke(t141205, NM(15), SITE(84912), t141206, uint32_t(3)); }); }), TX(152)}; invoke(t141203, NM(116), SITE(84913), t141204, uint32_t(2)); }); });
}
(void)({ const Value t141207 = D11_61533; ({ const Value t141208[] = {TX(11473), Value(2.0), listed({Value(178.0), Value(38.0), Value(30.0)}), Value(1.0), Value(3.0)}; invoke(t141207, NM(117), SITE(84914), t141208, uint32_t(5)); }); });
(void)({ const Value t141209 = D11_61533; ({ const Value t141210[] = {({ const Value t141211 = D11_61533; ({ const Value t141212[] = {Value(8.0), Value(11.0), Value(13.0), Value(14.0), Value(0.8)}; invoke(t141211, NM(476), SITE(84915), t141212, uint32_t(5)); }); }), TX(70)}; invoke(t141209, NM(116), SITE(84916), t141210, uint32_t(2)); }); });
(void)({ const Value t141213 = D11_61533; ({ const Value t141214[] = {TX(11474), Value(0.9), TX(152), Value(1.0), Value(2.0)}; invoke(t141213, NM(117), SITE(84917), t141214, uint32_t(5)); }); });
return undefined;
}
// door 37065
Value w9341(const Call& c) { Globals& G = *now_; (void)c;     Value D11_61626 = c[0]; 
(void)({ const Value t141780 = D11_61626; ({ const Value t141781[] = {TX(11554), TX(120)}; invoke(t141780, NM(116), SITE(85185), t141781, uint32_t(2)); }); });
(void)({ const Value t141782 = D11_61626; ({ const Value t141783[] = {TX(11555), Value(0.5), TX(70), Value(0.7)}; invoke(t141782, NM(117), SITE(85186), t141783, uint32_t(4)); }); });
Value I2_61627 = TX(11556);
(void)({ const Value t141784 = D11_61626; ({ const Value t141785[] = {I2_61627, listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t141784, NM(116), SITE(85187), t141785, uint32_t(2)); }); });
(void)({ const Value t141786 = D11_61626; ({ const Value t141787[] = {I2_61627, Value(0.5), listed({Value(96.0), Value(101.0), Value(105.0)}), Value(0.5)}; invoke(t141786, NM(48), SITE(85188), t141787, uint32_t(4)); }); });
for (Walk t141788(listed({listed({Value(14.0), Value(22.0)}), listed({Value(30.0), Value(17.0)}), listed({Value(48.0), Value(33.0)}), listed({Value(22.0), Value(33.0)})})); t141788.next();) { const Value t141789 = listOf(t141788.now()); Value b_61628 = element(t141789, 0.0); Value h4_61629 = element(t141789, 1.0);
{
(void)({ const Value t141790 = D11_61626; ({ const Value t141791[] = {({ const Value t141792 = D11_61626; ({ const Value t141793[] = {b_61628, h4_61629, Value(1.0)}; invoke(t141792, NM(15), SITE(85189), t141793, uint32_t(3)); }); }), TX(70), Value(1.0), Value(1.0)}; invoke(t141790, NM(116), SITE(85190), t141791, uint32_t(4)); }); });
(void)({ const Value t141794 = D11_61626; ({ const Value t141795[] = {({ const Value t141796 = D11_61626; ({ const Value t141797[] = {b_61628, h4_61629, Value(1.0)}; invoke(t141796, NM(15), SITE(85191), t141797, uint32_t(3)); }); }), Value(0.3), TX(129), Value(0.6), Value(1.0)}; invoke(t141794, NM(48), SITE(85192), t141795, uint32_t(5)); }); });
}
}
(void)({ const Value t141798[] = {D11_61626, Value(15.0), Value(26.0), Value(6.0), Value((-4.0)), listed({Value(120.0), Value(126.0), Value(130.0)})}; call(G.crank5_969, undefined, t141798, uint32_t(6)); });
(void)({ const Value t141799 = D11_61626; ({ const Value t141800[] = {({ const Value t141801 = D11_61626; ({ const Value t141802[] = {Value(38.0), Value(5.0), Value(49.0), Value(7.4), Value(1.0)}; invoke(t141801, NM(476), SITE(85193), t141802, uint32_t(5)); }); }), TX(70)}; invoke(t141799, NM(116), SITE(85194), t141800, uint32_t(2)); }); });
(void)({ const Value t141803 = D11_61626; ({ const Value t141804[] = {({ const Value t141805 = D11_61626; ({ const Value t141806[] = {Value(39.0), Value(5.6), Value(48.0), Value(6.8), Value(0.6)}; invoke(t141805, NM(476), SITE(85195), t141806, uint32_t(5)); }); }), TX(152), Value(0.8), Value(1.0)}; invoke(t141803, NM(116), SITE(85196), t141804, uint32_t(4)); }); });
(void)({ const Value t141807 = D11_61626; ({ const Value t141808[] = {TX(11557), listed({Value(120.0), Value(127.0), Value(131.0)})}; invoke(t141807, NM(116), SITE(85197), t141808, uint32_t(2)); }); });
(void)({ const Value t141809 = D11_61626; ({ const Value t141810[] = {TX(11558), Value(0.8), listed({Value(196.0), Value(201.0), Value(204.0)}), Value(0.9)}; invoke(t141809, NM(117), SITE(85198), t141810, uint32_t(4)); }); });
(void)({ const Value t141811 = D11_61626; ({ const Value t141812[] = {TX(11559), Value(0.4), TX(70), Value(0.6)}; invoke(t141811, NM(117), SITE(85199), t141812, uint32_t(4)); }); });
return undefined;
}
// rest 37526
Value w9367(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value u0_61739 = c[0]; Value u1_61740 = c[1]; Value low9_61741 = c[2]; 
double w_61742 = (-3.0);
{ double k_61743 = 0.0;
for (; (k_61743 <= 8.0); (k_61743 = (k_61743 + 1.0))) {
{
Value u_61744 = add(u0_61739, Value((({ double t142195 = (num(u1_61740) - num(u0_61739)); (t142195 * k_61743); }) / 8.0))); Value x_61745 = element(({ const Value t142196[] = {get(self, NM(542), SITE(85397)), u_61744, Value(3.0)}; call(G.at3_980, undefined, t142196, uint32_t(3)); }), 0.0);
(void)(w_61742 = ({ double t142201 = w_61742; Jmax(t142201, num(element(({ const Value t142197 = self; ({ const Value t142198[] = {x_61745, Value((Jmin((-8.0), num(({ const Value t142199 = self; ({ const Value t142200[] = {x_61745, Value(0.0)}; invoke(t142199, NM(159), SITE(85398), t142200, uint32_t(2)); }); }))) + 0.5))}; invoke(t142197, NM(158), SITE(85399), t142198, uint32_t(2)); }); }), 1.0))); }));
}
} }
return Value(Jmin(9.0, (truthy(low9_61741) ? (w_61742 - 6.0) : w_61742)));
}
// fits3 37541
Value w9370(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value arm3_61757 = c.fn->held_()[0]; const Value u_61751 = c.fn->held_()[1]; const double w_61756 = num(c.fn->held_()[2]);  Value a3_61761 = c[0]; 
Value r4_61762 = get(arm3_61757, NM(1681), SITE(85437));
return Value(less(({ const Value t142249 = self; ({ const Value t142250[] = {add(u_61751, Value((std::cos(num(a3_61761)) * num(r4_61762)))), Value((w_61756 + (std::sin(num(a3_61761)) * num(r4_61762))))}; invoke(t142249, NM(673), SITE(85438), t142250, uint32_t(2)); }); }), Value(2.5), 1));
}
// line10 38669
Value f9485(Value a2_62143, Value b_62144, Value d_62145, Value up6_62146, bool on14_62147_p, Value zb_62106, Value edge8_62120, Value c2_62113, Value PX_62118, Value PY_62119, Value high4_62121, Value dX_62122, Value X0_62124, Value O2_62123) { Box* on14_62147 = box(Value(on14_62147_p)); 
double s2_62149 = (less(b_62144, a2_62143, 1) ? 1.0 : (-1.0));
(void)f9486(a2_62143, zb_62106, edge8_62120, d_62145, c2_62113, on14_62147, PX_62118, PY_62119, high4_62121, up6_62146);
double j_62150 = (less(d_62145, Value(4.0), 1) ? 4.0 : 1.0); double g_62151 = (j_62150 * num(dX_62122)); Value o_62152 = (less(d_62145, Value(4.0), 1) ? Value((std::floor((num(X0_62124) / g_62151)) * g_62151)) : O2_62123);
{ double i_62155 = ((s2_62149 > 0.0) ? (std::floor(((num(a2_62143) - num(o_62152)) / g_62151)) + 1.0) : (std::ceil(((num(a2_62143) - num(o_62152)) / g_62151)) - 1.0));
for (; ((s2_62149 > 0.0) ? less(add(o_62152, Value((i_62155 * g_62151))), b_62144, 0) : less(add(o_62152, Value((i_62155 * g_62151))), b_62144, 1)); (void)(i_62155 = (i_62155 + s2_62149))) {
(void)f9486(add(o_62152, Value((i_62155 * g_62151))), zb_62106, edge8_62120, d_62145, c2_62113, on14_62147, PX_62118, PY_62119, high4_62121, up6_62146);
} }
(void)f9486(b_62144, zb_62106, edge8_62120, d_62145, c2_62113, on14_62147, PX_62118, PY_62119, high4_62121, up6_62146);
return undefined;
}
// still3 39361
Value w9547(const Call& c) { Globals& G = *now_; (void)c;     Value v_62437 = c[0]; 
Value was_62438 = G.quiet2_1145;
(void)(G.quiet2_1145 = v_62437);
return was_62438;
}
// function 42156
Value w9767(const Call& c) { Globals& G = *now_; (void)c;      
return ({ Value t146055 = ({ const Value t146053 = G.FAMILY_1290; ({ const Value t146054[] = {Value(12.0)}; invoke(t146053, NM(140), SITE(88079), t146054, uint32_t(1)); }); }); add(t146055, get(G.FAMILY_1290, NM(174), SITE(88080))); });
}
// face7 42344
Value f9800(double q2_63738, Value fill_63739, Value c2_63728, Value l_63726) { 
(void)({ const Value t146472 = c2_63728; invoke(t146472, NM(119), SITE(88348), nullptr, uint32_t(0)); });
(void)({ const Value t146473 = l_63726; ({ const Value t146474[] = {Value(function(w9801, "", 2, {c2_63728, Value(q2_63738)}, 2))}; invoke(t146473, NM(21), SITE(88349), t146474, uint32_t(1)); }); });
(void)({ const Value t146475 = c2_63728; invoke(t146475, NM(277), SITE(88350), nullptr, uint32_t(0)); });
(void)({ const Value t146476 = fill_63739; set(c2_63728, NM(27), t146476, SITE(88351)); t146476; });
(void)({ const Value t146477 = c2_63728; invoke(t146477, NM(204), SITE(88352), nullptr, uint32_t(0)); });
return undefined;
}
// dam 43347
Value w9903(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64284 = c[0]; Value i_64285 = c[1]; Value T6_64286 = c[2]; 
const Value t147896 = K2_64284; needObject(t147896); Value c2_64287 = get(t147896, NM(186), SITE(89261)); Value css12_64288 = get(t147896, NM(555), SITE(89262)); Value L5_64289 = get(t147896, NM(207), SITE(89263)); const Value t147897 = T6_64286; needObject(t147897); Value m3_64290 = get(t147897, NM(302), SITE(89264)); Value X_64291 = get(t147897, NM(477), SITE(89265)); Value y_64292 = get(t147897, NM(8), SITE(89266)); double w_64293 = (95.0 + (60.0 * num(({ const Value t147898 = T6_64286; ({ const Value t147899[] = {Value(1.0)}; invoke(t147898, NM(61), SITE(89267), t147899, uint32_t(1)); }); })))); double h4_64294 = 62.0; double top3_64295 = (num(y_64292) - (h4_64294 * num(m3_64290)));

(void)({ const Value t147900 = c2_64287; invoke(t147900, NM(119), SITE(89268), nullptr, uint32_t(0)); });
(void)({ const Value t147901 = c2_64287; ({ const Value t147902[] = {Value((num(X_64291) - (w_64293 * num(m3_64290)))), Value(top3_64295)}; invoke(t147901, NM(326), SITE(89269), t147902, uint32_t(2)); }); });
(void)({ const Value t147903 = c2_64287; ({ const Value t147904[] = {X_64291, Value((top3_64295 + (5.0 * num(m3_64290)))), add(X_64291, Value((w_64293 * num(m3_64290)))), Value(top3_64295)}; invoke(t147903, NM(327), SITE(89270), t147904, uint32_t(4)); }); });
(void)({ const Value t147905 = c2_64287; ({ const Value t147906[] = {add(X_64291, Value(((w_64293 * 0.6) * num(m3_64290)))), add(y_64292, Value((6.0 * num(m3_64290))))}; invoke(t147905, NM(276), SITE(89271), t147906, uint32_t(2)); }); });
(void)({ const Value t147907 = c2_64287; ({ const Value t147908[] = {Value((num(X_64291) - ((w_64293 * 0.6) * num(m3_64290)))), add(y_64292, Value((6.0 * num(m3_64290))))}; invoke(t147907, NM(276), SITE(89272), t147908, uint32_t(2)); }); });
(void)({ const Value t147909 = c2_64287; invoke(t147909, NM(277), SITE(89273), nullptr, uint32_t(0)); });
(void)({ const Value t147912 = ({ const Value t147910 = T6_64286; ({ const Value t147911[] = {listed({Value(182.0), Value(180.0), Value(172.0)})}; invoke(t147910, NM(559), SITE(89274), t147911, uint32_t(1)); }); }); set(c2_64287, NM(27), t147912, SITE(89275)); t147912; });
(void)({ const Value t147913 = c2_64287; invoke(t147913, NM(204), SITE(89276), nullptr, uint32_t(0)); });
(void)({ const Value t147914 = get(T6_64286, NM(49), SITE(89277)); set(c2_64287, NM(289), t147914, SITE(89278)); t147914; });
(void)({ const double t147915 = 0.8; set(c2_64287, NM(290), Value(t147915), SITE(89279)); t147915; });
(void)({ const Value t147916 = c2_64287; invoke(t147916, NM(291), SITE(89280), nullptr, uint32_t(0)); });
(void)({ const Value t147917 = c2_64287; invoke(t147917, NM(35), SITE(89281), nullptr, uint32_t(0)); });
(void)({ const double t147918 = 0.3; set(c2_64287, NM(30), Value(t147918), SITE(89282)); t147918; });
(void)({ const Value t147919 = c2_64287; invoke(t147919, NM(119), SITE(89283), nullptr, uint32_t(0)); });
{ double e_64301 = (-5.0);
for (; (e_64301 <= 5.0); (e_64301 = (e_64301 + 1.0))) {
{
(void)({ const Value t147921 = c2_64287; ({ const Value t147922[] = {add(X_64291, Value((((e_64301 * w_64293) * 0.17) * num(m3_64290)))), Value((top3_64295 + (3.0 * num(m3_64290))))}; invoke(t147921, NM(326), SITE(89284), t147922, uint32_t(2)); }); });
(void)({ const Value t147923 = c2_64287; ({ const Value t147924[] = {add(X_64291, Value((((e_64301 * w_64293) * 0.11) * num(m3_64290)))), add(y_64292, Value((4.0 * num(m3_64290))))}; invoke(t147923, NM(276), SITE(89285), t147924, uint32_t(2)); }); });
}
} }
(void)({ const Value t147925 = c2_64287; invoke(t147925, NM(291), SITE(89286), nullptr, uint32_t(0)); });
(void)({ const Value t147926 = c2_64287; invoke(t147926, NM(40), SITE(89287), nullptr, uint32_t(0)); });
(void)({ const Value t147930 = ({ const Value t147927[] = {({ const Value t147928 = K2_64284; ({ const Value t147929[] = {get(L5_64289, NM(579), SITE(89288)), G.WHITE6_1339, Value((0.3 + (0.5 * num(get(L5_64289, NM(576), SITE(89289))))))}; invoke(t147928, NM(556), SITE(89290), t147929, uint32_t(3)); }); }), Value(0.75)}; call(css12_64288, undefined, t147927, uint32_t(2)); }); set(c2_64287, NM(27), t147930, SITE(89291)); t147930; });
if (less(({ const Value t147931 = T6_64286; ({ const Value t147932[] = {Value(2.0)}; invoke(t147931, NM(61), SITE(89292), t147932, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t147933 = c2_64287; ({ const Value t147934[] = {Value((num(X_64291) - 1.0)), Value((top3_64295 + (3.0 * num(m3_64290)))), Value(2.2), Value((h4_64294 * num(m3_64290)))}; invoke(t147933, NM(46), SITE(89293), t147934, uint32_t(4)); }); });
}
(void)f9904((-1.0), c2_64287, X_64291, w_64293, m3_64290, y_64292, h4_64294, top3_64295, i_64285, K2_64284, L5_64289, T6_64286, css12_64288);
(void)f9904(1.0, c2_64287, X_64291, w_64293, m3_64290, y_64292, h4_64294, top3_64295, i_64285, K2_64284, L5_64289, T6_64286, css12_64288);
{ double e_64302 = (-6.0);
for (; (e_64302 <= 6.0); (e_64302 = (e_64302 + 1.0))) {
{
Value a2_64303 = ({ const Value t147936 = L5_64289; ({ const Value t147937[] = {Value(((e_64302 + 6.0) / 13.0)), Value((-0.5)), Value((-3.0)), Value(0.4)}; invoke(t147936, NM(220), SITE(89294), t147937, uint32_t(4)); }); });
if (less(a2_64303, Value(0.01), 1)) {
(void)({ const Value t147939 = ({ const Value t147938[] = {G.WARM7_1340, Value((0.8 * num(a2_64303)))}; call(css12_64288, undefined, t147938, uint32_t(2)); }); set(c2_64287, NM(27), t147939, SITE(89295)); t147939; });
(void)({ const Value t147940 = c2_64287; ({ const Value t147941[] = {add(X_64291, Value((((e_64302 * w_64293) * 0.15) * num(m3_64290)))), Value((top3_64295 - 1.5)), Value(1.2), Value(1.2)}; invoke(t147940, NM(46), SITE(89296), t147941, uint32_t(4)); }); });
}
}
} }
return undefined;
}
// cooling 44629
Value w9960(const Call& c) { (void)c;     Value P15_64727 = c[0]; Value a2_64728 = c[1]; Value w_64729 = c[2]; Value h4_64730 = c[3]; Value s2_64731 = c[4]; Value al_64732 = c[5]; 
Value l_64733 = Value(array()); double n3_64734 = 14.0;
{ double e_64736 = 0.0;
for (; (e_64736 <= n3_64734); (e_64736 = (e_64736 + 1.0))) {
{
double u_64737 = (e_64736 / n3_64734); double q2_64738 = (0.5 * (0.62 + (0.38 * Jpow(((u_64737 - 0.74) / 0.74), 2.0))));
(void)({ const Value t149516 = l_64733; ({ const Value t149517[] = {listed({Value((u_64737 * num(h4_64730))), Value(q2_64738)})}; invoke(t149516, NM(2), SITE(90519), t149517, uint32_t(1)); }); });
}
} }

(void)({ const Value t149518 = P15_64727; ({ const Value t149519[] = {({ Arr* t149520 = array(2); spread(t149520, f9961((-1.0), l_64733, a2_64728, w_64729)); spread(t149520, ({ const Value t149521 = f9961(1.0, l_64733, a2_64728, w_64729); invoke(t149521, NM(59), SITE(90520), nullptr, uint32_t(0)); })); Value{t149520}; }), listed({Value(186.0), Value(184.0), Value(176.0)}), Value(false)}; invoke(t149518, NM(562), SITE(90521), t149519, uint32_t(3)); }); });
(void)({ const Value t149522 = P15_64727; ({ const Value t149523[] = {({ Arr* t149524 = array(2); spread(t149524, f9961(1.0, l_64733, a2_64728, w_64729)); spread(t149524, ({ const Value t149527 = ({ const Value t149525 = f9961(1.0, l_64733, a2_64728, w_64729); ({ const Value t149526[] = {Value(function(w9963, "", 1, {a2_64728}, 2))}; invoke(t149525, NM(16), SITE(90522), t149526, uint32_t(1)); }); }); invoke(t149527, NM(59), SITE(90523), nullptr, uint32_t(0)); })); Value{t149524}; }), Value(0.15)}; invoke(t149522, NM(215), SITE(90524), t149523, uint32_t(2)); }); });
(void)({ const Value t149528 = P15_64727; ({ const Value t149529[] = {listed({f9961((-1.0), l_64733, a2_64728, w_64729), f9961(1.0, l_64733, a2_64728, w_64729), listed({listed({Value((num(a2_64728) - (num(element(element(l_64733, n3_64734), 1.0)) * num(w_64729)))), h4_64730}), listed({add(a2_64728, Value((num(element(element(l_64733, n3_64734), 1.0)) * num(w_64729)))), h4_64730})})})}; invoke(t149528, NM(210), SITE(90525), t149529, uint32_t(1)); }); });
(void)({ const Value t149530 = P15_64727; ({ const Value t149531[] = {a2_64728, add(h4_64730, Value(2.0)), Value((num(w_64729) * 0.24)), Value((num(w_64729) * 0.62)), Value((num(h4_64730) * 1.5)), al_64732, Value(13.0)}; invoke(t149530, NM(573), SITE(90526), t149531, uint32_t(7)); }); });
return undefined;
}
// skirt 44667
Value w9968(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64775 = c[0]; Value P15_64776 = c[1]; Value w_64777 = c[2]; Value h4_64778 = c[3]; Value seed2_64779 = c[4]; 
Value wood5_64780 = listed({Value(54.0), Value(76.0), Value(52.0)}); Value l_64781 = listed({listed({Value((-num(w_64777))), Value((-8.0))})});
{ double e_64782 = 0.0;
for (; (e_64782 <= 22.0); (e_64782 = (e_64782 + 1.0))) {
{
double u_64783 = (e_64782 / 22.0); double a2_64784 = ({ double t149580 = (-num(w_64777)); (t149580 + ((2.0 * num(w_64777)) * u_64783)); }); double b_64785 = ({ double t149582 = (num(h4_64778) * Jpow(std::sin((M_PI * u_64783)), 0.6)); (t149582 * (0.8 + (0.4 * num(({ const Value t149581[] = {seed2_64779, Value(e_64782)}; call(G.hash_268, undefined, t149581, uint32_t(2)); }))))); });
(void)({ const Value t149583 = l_64781; ({ const Value t149584[] = {listed({Value(a2_64784), Value((b_64785 + (5.0 * double(i32(e_64782) & i32(1.0)))))}), listed({Value((a2_64784 + (num(w_64777) / 22.0))), Value(b_64785)})}; invoke(t149583, NM(2), SITE(90557), t149584, uint32_t(2)); }); });
}
} }
(void)({ const Value t149585 = l_64781; ({ const Value t149586[] = {listed({w_64777, Value((-8.0))})}; invoke(t149585, NM(2), SITE(90558), t149586, uint32_t(1)); }); });
(void)({ const Value t149587 = P15_64776; ({ const Value t149588[] = {l_64781, wood5_64780}; invoke(t149587, NM(562), SITE(90559), t149588, uint32_t(2)); }); });
{ double e_64786 = 0.0;
for (; (e_64786 < 9.0); (e_64786 = (e_64786 + 1.0))) {
(void)({ const Value t149590 = P15_64776; ({ const Value t149591[] = {Value(({ double t149595 = ({ double t149593 = ((-num(w_64777)) * 0.86); (t149593 + (({ double t149592 = (num(w_64777) * 1.72); (t149592 * e_64786); }) / 8.0)); }); (t149595 + (6.0 * num(({ const Value t149594[] = {seed2_64779, Value(e_64786), Value(3.0)}; call(G.hash_268, undefined, t149594, uint32_t(3)); })))); })), Value(({ double t149596 = (num(h4_64778) * 0.28); (t149596 * std::sin(((M_PI * (e_64786 + 0.5)) / 9.0))); })), Value((13.0 + (7.0 * num(({ const Value t149597[] = {seed2_64779, Value(e_64786), Value(4.0)}; call(G.hash_268, undefined, t149597, uint32_t(3)); }))))), TX(537), Value(e_64786)}; invoke(t149590, NM(574), SITE(90560), t149591, uint32_t(5)); }); });
} }
return undefined;
}
// has 46261
Value w10093(const Call& c) { (void)c;     Value R6_65787 = c[0]; 
return get(R6_65787, NM(2935), SITE(92298));
}
// function 46291
Value w10104(const Call& c) { (void)c;   const Value barns_65827 = c.fn->held_()[0]; const Value gate3_65829 = c.fn->held_()[1]; const Value pane10_65828 = c.fn->held_()[2];  const Value t152540 = listOf(c[0]); Value a2_65830 = element(t152540, 0.0); Value w_65831 = element(t152540, 1.0); Value H7_65832 = element(t152540, 2.0); Value R6_65833 = element(t152540, 3.0); Value e_65834 = c[1]; 
if (truthy(({ const Value t152541 = e_65834; !truthy(t152541) ? t152541 : barns_65827; }))) {
{
(void)({ const Value t152542 = gate3_65829; ({ const Value t152543[] = {listed({add(a2_65830, Value((num(w_65831) * 0.36))), Value(0.0), Value(Jmin(3.6, (num(w_65831) * 0.4))), Value(Jmin(3.6, (num(H7_65832) - 0.8)))})}; invoke(t152542, NM(2), SITE(92312), t152543, uint32_t(1)); }); });
if (less(w_65831, Value(10.0), 1)) {
(void)({ const Value t152544 = pane10_65828; ({ const Value t152545[] = {listed({add(a2_65830, Value((num(w_65831) * 0.74))), Value(1.6), Value(1.0), Value(0.8)}), listed({add(a2_65830, Value((num(w_65831) * 0.12))), Value(1.6), Value(1.0), Value(0.8)})}; invoke(t152544, NM(2), SITE(92313), t152545, uint32_t(2)); }); });
}
return undefined;
}
}
double n3_65835 = Jmax(2.0, Jround((num(w_65831) / 2.9))); double d_65836 = (num(w_65831) / n3_65835); double q2_65837 = double(i32((n3_65835 / 2.0)) | i32(0.0));
{ double g_65838 = 0.0;
for (; (g_65838 < n3_65835); (g_65838 = (g_65838 + 1.0))) {
{
Value u_65839 = add(a2_65830, Value((d_65836 * (g_65838 + 0.5))));
if ((g_65838 == q2_65837)) {
(void)({ const Value t152547 = gate3_65829; ({ const Value t152548[] = {listed({Value((num(u_65839) - 0.55)), Value(0.0), Value(1.1), Value(2.1)})}; invoke(t152547, NM(2), SITE(92314), t152548, uint32_t(1)); }); });
} else {
(void)({ const Value t152549 = pane10_65828; ({ const Value t152550[] = {listed({Value((num(u_65839) - 0.5)), Value(1.0), Value(1.0), Value(1.25)})}; invoke(t152549, NM(2), SITE(92315), t152550, uint32_t(1)); }); });
}
{ double b_65840 = 3.5;
for (; less(Value((b_65840 + 1.6)), H7_65832, 0); (void)(b_65840 = (b_65840 + 2.8))) {
(void)({ const Value t152552 = pane10_65828; ({ const Value t152553[] = {listed({Value((num(u_65839) - 0.5)), Value(b_65840), Value(1.0), Value(1.2)})}; invoke(t152552, NM(2), SITE(92316), t152553, uint32_t(1)); }); });
} }
}
} }
if (less(R6_65833, Value(3.6), 1)) {
(void)({ const Value t152554 = pane10_65828; ({ const Value t152555[] = {listed({Value((num(add(a2_65830, Value((num(w_65831) / 2.0)))) - 0.5)), add(H7_65832, Value(0.5)), Value(1.0), Value(1.1)})}; invoke(t152554, NM(2), SITE(92317), t152555, uint32_t(1)); }); });
}
return undefined;
}
// r 46714
Value w10120(const Call& c) { Globals& G = *now_; (void)c;   const Value h4_65900 = c.fn->held_()[0];  Value n3_65903 = c[0]; 
return ({ const Value t152702[] = {Value(double(i32((num(h4_65900) * 999.0)) | i32(0.0))), n3_65903}; call(G.hash_268, undefined, t152702, uint32_t(2)); });
}
// allotment 47305
Value w10169(const Call& c) { Globals& G = *now_; (void)c;     Value K2_66044 = c[0]; Value q2_66045 = c[1]; Value T6_66046 = c[2]; 
{ double e_66047 = 0.0;
for (; (e_66047 < 3.0); (e_66047 = (e_66047 + 1.0))) {
{
const Value t152914 = listOf(({ const Value t152911 = T6_66046; ({ const Value t152912[] = {({ Value t152913 = get(q2_66045, NM(103), SITE(92575)); add(t152913, Value(((e_66047 - 1.0) * 9.0))); })}; invoke(t152911, NM(81), SITE(92576), t152912, uint32_t(1)); }); })); Value x_66048 = element(t152914, 0.0); Value y_66049 = element(t152914, 1.0); Value P15_66050 = f477(K2_66044, ({ Obj* t152915 = object(3); copyInto(t152915, T6_66046); t152915->put(NM(7), x_66048); t152915->put(NM(8), y_66049); Value{t152915}; }), undefined); double s2_66051 = ({ double t152916 = (num(get(q2_66045, NM(495), SITE(92577))) * 5.0); (t152916 + e_66047); }); Value sum5_66052 = ({ const Value t152917 = get(K2_66044, NM(1479), SITE(92578)); !t152917.none() ? t152917 : Value((1.0 - num(get(K2_66044, NM(294), SITE(92579))))); });
(void)({ const Value t152918 = P15_66050; ({ const Value t152919[] = {Value((-1.4)), Value(0.0), Value(2.8), Value(2.0), Value(0.9), ({ Value t152921 = listed({listed({Value(120.0), Value(88.0), Value(60.0)}), listed({Value(94.0), Value(116.0), Value(92.0)}), listed({Value(170.0), Value(90.0), Value(66.0)}), listed({Value(206.0), Value(196.0), Value(172.0)})}); element(t152921, double(i32((num(({ const Value t152920[] = {Value(s2_66051), Value(1.0)}; call(G.hash_268, undefined, t152920, uint32_t(2)); })) * 4.0)) | i32(0.0))); }), listed({Value(90.0), Value(88.0), Value(86.0)}), Value(0.3)}; invoke(t152918, NM(568), SITE(92580), t152919, uint32_t(8)); }); });
(void)({ const Value t152922 = P15_66050; ({ const Value t152923[] = {Value((-0.9)), Value(0.9), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(0.8), Value(0.7), Value(s2_66051)}; invoke(t152922, NM(569), SITE(92581), t152923, uint32_t(9)); }); });
(void)({ const Value t152924 = P15_66050; ({ const Value t152925[] = {Value(0.3), Value(0.0), Value(0.8), Value(1.7), listed({Value(84.0), Value(64.0), Value(50.0)})}; invoke(t152924, NM(476), SITE(92582), t152925, uint32_t(5)); }); });
if (less(sum5_66052, Value(0.4), 1)) {
{
{ double u_66053 = 0.0;
for (; (u_66053 < 5.0); (u_66053 = (u_66053 + 1.0))) {
{
(void)({ const Value t152927 = P15_66050; ({ const Value t152928[] = {listed({listed({listed({Value((2.2 + (u_66053 * 0.45))), Value(0.0)}), listed({Value((2.2 + (u_66053 * 0.45))), Value(1.9)})})}), listed({Value(150.0), Value(126.0), Value(92.0)}), Value(0.8)}; invoke(t152927, NM(210), SITE(92583), t152928, uint32_t(3)); }); });
(void)({ const Value t152929 = P15_66050; ({ const Value t152930[] = {Value((2.2 + (u_66053 * 0.45))), Value(1.0), Value(0.2), Value(0.9), listed({Value(88.0), Value(122.0), Value(60.0)}), Value(false)}; invoke(t152929, NM(564), SITE(92584), t152930, uint32_t(6)); }); });
}
} }
(void)({ const Value t152931[] = {P15_66050, Value((-3.8)), Value(2.2), Value(14.0), listed({listed({Value(220.0), Value(120.0), Value(60.0)}), listed({Value(226.0), Value(200.0), Value(80.0)}), listed({Value(190.0), Value(70.0), Value(110.0)}), listed({Value(232.0), Value(228.0), Value(220.0)})})}; call(G.bed_1450, undefined, t152931, uint32_t(5)); });
}
}
(void)({ const Value t152932 = P15_66050; ({ const Value t152933[] = {Value((-4.4)), Value(0.0), Value(8.9), Value(0.7), null}; invoke(t152932, NM(476), SITE(92585), t152933, uint32_t(5)); }); });
if (less(({ const Value t152934[] = {Value(s2_66051), Value(2.0)}; call(G.hash_268, undefined, t152934, uint32_t(2)); }), Value(0.4), 0)) {
{
(void)({ const Value t152935 = P15_66050; ({ const Value t152936[] = {listed({listed({listed({Value((-3.8)), Value(0.0)}), listed({Value((-3.8)), Value(4.4)})})}), get(P15_66050, NM(190), SITE(92586)), Value(1.0)}; invoke(t152935, NM(210), SITE(92587), t152936, uint32_t(3)); }); });
(void)({ const Value t152937 = P15_66050; ({ const Value t152938[] = {listed({listed({Value((-3.8)), Value(4.4)}), listed({Value((-2.6)), Value(4.3)}), listed({Value((-2.6)), Value(3.6)}), listed({Value((-3.8)), Value(3.7)})}), ({ Value t152939 = listed({listed({Value(190.0), Value(60.0), Value(52.0)}), listed({Value(60.0), Value(110.0), Value(160.0)})}); element(t152939, double(i32(e_66047) & i32(1.0))); })}; invoke(t152937, NM(562), SITE(92588), t152938, uint32_t(2)); }); });
}
}
}
} }
if (truthy(({ const Value t152942 = ({ const Value t152940[] = {K2_66044}; call(G.out_1443, undefined, t152940, uint32_t(1)); }); !truthy(t152942) ? t152942 : ({ const Value t152941[] = {K2_66044}; call(G.warm3_1444, undefined, t152941, uint32_t(1)); }); }))) {
{
(void)({ const Value t152943[] = {K2_66044, q2_66045, Value((2.9 - 9.0)), made(SHAPE(1582), {TX(1076), TX(1389), Value(2.0), TX(11747)})}; call(G.one5_1445, undefined, t152943, uint32_t(4)); });
(void)({ const Value t152944[] = {K2_66044, q2_66045, Value(6.0), made(SHAPE(1583), {TX(1320), TX(1497)}), Value(1.0)}; call(G.one5_1445, undefined, t152944, uint32_t(5)); });
}
}
return undefined;
}
// heather 48040
Value w10228(const Call& c) { (void)c;     Value i_66451 = c[0]; 
return Value(function(w10229, "", 1, {i_66451}, 2));
}
// kitOf4 51046
Value w10388(const Call& c) { Globals& G = *now_; (void)c;     Value land2_66926 = c[0]; Value type_66927 = c[1]; 
return ({ const Value t155019 = ({ const Value t155018 = ({ const bool t155016 = equal(get(land2_66926, NM(80), SITE(93962)), TX(56)); !t155016 ? Value(t155016) : element(G.ALPS_1640, type_66927); }); truthy(t155018) ? t155018 : ({ Value t155017 = G.LAND_1641; element(t155017, get(land2_66926, NM(80), SITE(93963))); }); }); truthy(t155019) ? t155019 : TX(1114); });
}
// function 51848
Value w10465(const Call& c) { (void)c;   const Value s2_67285 = c.fn->held_()[0]; const Value x_67295 = c.fn->held_()[1];  Value o_67301 = c[0]; 
return Value(((!truthy(get(o_67301, NM(780), SITE(95030))) && less(get(o_67301, NM(103), SITE(95031)), s2_67285, 1)) && ({ Value t156033 = get(o_67301, NM(103), SITE(95032)); less(t156033, add(x_67295, Value(120.0)), 0); })));
}
// alone 52630
Value w10535(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_67695 = c[0]; Value f3_67696 = c[1]; 
Value was_67697 = get(self, NM(382), SITE(95914));
(void)({ const Value t156916 = (less(get(q2_67695, NM(370), SITE(95915)), Value(0.0), 1) ? q2_67695 : was_67697); set(self, NM(382), t156916, SITE(95916)); t156916; });
Value r4_67698 = call(f3_67696, undefined, nullptr, uint32_t(0));
(void)({ const Value t156917 = was_67697; set(self, NM(382), t156917, SITE(95917)); t156917; });
return r4_67698;
}
// gas 54055
Value w10640(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68373 = c[0]; Value a2_68374 = c[1]; Value gap3_68375 = c[2]; Value A3_68376 = c[3]; Value was_68377 = c[4]; 
(void)(a2_68374 = ({ const Value t159017 = self; ({ const Value t159018[] = {o_68373, a2_68374, gap3_68375, A3_68376, was_68377}; invoke(t159017, NM(3077), SITE(98099), t159018, uint32_t(5)); }); }));
if (!truthy(({ const bool t159019 = less(get(o_68373, NM(2997), SITE(98100)), Value(1.0), 1); t159019 ? Value(t159019) : get(o_68373, NM(3076), SITE(98101)); }))) {
return a2_68374;
}
Value g_68378 = ({ const Value t159020 = self; ({ const Value t159021[] = {o_68373}; invoke(t159020, NM(166), SITE(98102), t159021, uint32_t(1)); }); });
if ((!less(get(o_68373, NM(2997), SITE(98103)), Value(1.0), 1) && less(get(o_68373, NM(296), SITE(98104)), Value(3.0), 0))) {
{
if (less(g_68378, Value(15.0), 1)) {
return ({ const Value t159022 = self; ({ const Value t159023[] = {o_68373, a2_68374, A3_68376, was_68377}; invoke(t159022, NM(894), SITE(98105), t159023, uint32_t(4)); }); });
}
if ((((less(get(o_68373, NM(296), SITE(98106)), Value(0.1), 0) && less(g_68378, Value((equal(was_68377, Value(2.0)) ? Jmin(3.0, num(add(Value(0.5), ({ const Value t159024 = self; ({ const Value t159025[] = {o_68373, get(o_68373, NM(81), SITE(98107))}; invoke(t159024, NM(617), SITE(98108), t159025, uint32_t(2)); }); })))) : 0.3)), 0)) && less(get(A3_68376, NM(158), SITE(98109)), Value(1.2), 1)) && ({ Value t159027 = ({ const Value t159026 = get(o_68373, NM(3074), SITE(98110)); truthy(t159026) ? t159026 : Value(0.0); }); less(t159027, Value((G.BACK_1728 - 0.1)), 0); }))) {
{
(void)({ const double t159028 = 2.0; set(o_68373, NM(3078), Value(t159028), SITE(98111)); t159028; });
return Value(0.0);
}
}
double b_68379 = ({ Value t159029 = a2_68374; Jmin(num(t159029), (less(g_68378, Value((-0.6)), 1) ? ((Jmin(2.0, (0.7 + Jmax(0.0, num(g_68378)))) - num(get(o_68373, NM(296), SITE(98112)))) * 1.5) : (less(get(o_68373, NM(296), SITE(98113)), Value(0.1), 1) ? (-5.0) : 0.0))); });
return (less(g_68378, Value(1.5), 1) ? ({ const Value t159030 = self; ({ const Value t159031[] = {o_68373, Value(b_68379), A3_68376, was_68377}; invoke(t159030, NM(894), SITE(98114), t159031, uint32_t(4)); }); }) : Value(b_68379));
}
}
return ((less(g_68378, Value(60.0), 0) && ({ double t159037 = ({ double t159036 = (({ Value t159035 = get(o_68373, NM(296), SITE(98117)); (num(t159035) * num(get(o_68373, NM(296), SITE(98118)))); }) / 5.0); (t159036 + (num(get(o_68373, NM(296), SITE(98119))) * 0.3)); }); (t159037 > (num(g_68378) - 0.5)); })) ? Value(({ Value t159034 = a2_68374; Jmin(num(t159034), (-num(({ const Value t159032[] = {Value(((({ Value t159033 = get(o_68373, NM(296), SITE(98115)); (num(t159033) * num(get(o_68373, NM(296), SITE(98116)))); }) / 2.0) / Jmax(0.3, num(g_68378)))), Value(1.0), Value(9.0)}; call(G.clamp4_264, undefined, t159032, uint32_t(3)); })))); })) : a2_68374);
}
// function 55062
Value w10724(const Call& c) { (void)c;     Value o_68814 = c[0]; 
return ({ const Value t160891 = get(o_68814, NM(3106), SITE(100390)); !truthy(t160891) ? t160891 : Value(!truthy(get(o_68814, NM(780), SITE(100391)))); });
}
// looks 56151
Value w10778(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_69105 = c[0]; Value b_69106 = c[1]; Value t161414 = c[2]; if (t161414.undef()) t161414 = Value(1.0); Value side8_69107 = t161414; 
Value out10_69108 = Value(array());
{ Value n3_69109 = ({ const Value t161416[] = {Value((num(a2_69105) / G.STEP3_1814))}; call(G.floor_1820, undefined, t161416, uint32_t(1)); });
for (; less(Value(({ Value t161417 = n3_69109; (num(t161417) * G.STEP3_1814); })), b_69106, 0); (n3_69109 = Value((num(n3_69109) + 1.0)))) {
{
Value k_69110 = ({ const Value t161418 = self; ({ const Value t161419[] = {Value((({ Value t161420 = n3_69109; (num(t161420) * G.STEP3_1814); }) + 1.0)), side8_69107}; invoke(t161418, NM(256), SITE(100937), t161419, uint32_t(2)); }); }); Value q2_69111 = ({ const Value t161421 = out10_69108; ({ const Value t161422[] = {Value((-1.0))}; invoke(t161421, NM(81), SITE(100938), t161422, uint32_t(1)); }); });
if (truthy(({ const Value t161424 = q2_69111; !truthy(t161424) ? t161424 : Value(({ Value t161423 = get(get(q2_69111, NM(152), SITE(100939)), NM(221), SITE(100940)); equal(t161423, get(k_69110, NM(221), SITE(100941))); })); }))) {
(void)({ const Value t161428 = ({ const Value t161425[] = {b_69106, Value(({ double t161427 = ({ Value t161426 = n3_69109; (num(t161426) * G.STEP3_1814); }); (t161427 + G.STEP3_1814); }))}; call(G.min2_1822, undefined, t161425, uint32_t(2)); }); set(q2_69111, NM(129), t161428, SITE(100942)); t161428; });
} else {
(void)({ const Value t161429 = out10_69108; ({ const Value t161430[] = {made(SHAPE(1679), {({ const Value t161431[] = {a2_69105, Value(({ Value t161432 = n3_69109; (num(t161432) * G.STEP3_1814); }))}; call(G.max2_1823, undefined, t161431, uint32_t(2)); }), ({ const Value t161433[] = {b_69106, Value(({ double t161435 = ({ Value t161434 = n3_69109; (num(t161434) * G.STEP3_1814); }); (t161435 + G.STEP3_1814); }))}; call(G.min2_1822, undefined, t161433, uint32_t(2)); }), k_69110})}; invoke(t161429, NM(2), SITE(100943), t161430, uint32_t(1)); }); });
}
}
} }
return out10_69108;
}
// function 56325
Value w10823(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[10];  const double S03_69172 = num(c.fn->held_()[0]); const Value far8_69182 = c.fn->held_()[1]; const Value near14_69181 = c.fn->held_()[2]; const Value someLane_69186 = c.fn->held_()[3]; const Value on14_69198 = c.fn->held_()[4]; const Value j_69168 = c.fn->held_()[5]; const Value pit3_69187 = c.fn->held_()[6]; const Value w_69170 = c.fn->held_()[7]; const Value free4_69180 = c.fn->held_()[8]; const Value N8_69173 = c.fn->held_()[9];  Value h4_69333 = c[0]; 
double X_69334 = (S03_69172 + ({ Value t161849 = ({ const Value t161848[] = {Value(0.0)}; call(h4_69333, undefined, t161848, uint32_t(1)); }); (num(t161849) * G.CELL6_1813); })); bool side8_69335 = less(({ const Value t161850[] = {Value(1.0)}; call(h4_69333, undefined, t161850, uint32_t(1)); }), Value(0.36), 0); double o_69336 = (side8_69335 ? (less(({ const Value t161851[] = {Value(2.0)}; call(h4_69333, undefined, t161851, uint32_t(1)); }), Value(0.5), 0) ? (f10801(Value(X_69334), w_69170) - 0.75) : (f10800(Value(X_69334), w_69170) + 0.62)) : ({ double t161857 = f10807(Value(X_69334), ({ const Value t161852[] = {Value(2.0)}; call(h4_69333, undefined, t161852, uint32_t(1)); }), w_69170); (t161857 + ({ double t161856 = ({ double t161854 = (less(({ const Value t161853[] = {Value(3.0)}; call(h4_69333, undefined, t161853, uint32_t(1)); }), Value(0.5), 0) ? (-1.0) : 1.0); (t161854 * G.TRACK_313); }); (t161856 * (0.92 + (0.16 * num(({ const Value t161855[] = {Value(4.0)}; call(h4_69333, undefined, t161855, uint32_t(1)); }))))); })); })); Value n3_69337 = add(Value(1.0), ({ const Value t161858[] = {Value((3.3 * Jpow(num(({ const Value t161859[] = {Value(5.0)}; call(h4_69333, undefined, t161859, uint32_t(1)); })), 1.3)))}; call(G.floor_1820, undefined, t161858, uint32_t(1)); }));
if (!truthy(f10814(Value((X_69334 - 4.0)), Value((X_69334 + 9.0)), free4_69180, N8_69173))) {
return undefined;
}
double at19_69338 = X_69334;
{ Box* e_69339 = box(Value(0.0));
for (bool t161860 = false;; t161860 = true) { if (t161860) { e_69339 = box(e_69339->v); (e_69339->v = Value((num(e_69339->v) + 1.0)));
 } if (!less(e_69339->v, n3_69337, 0)) break;
{
Value g_69340 = Value(function(w10824, "g", 1, {j_69168, Value(reinterpret_cast<uint64_t>(e_69339), 0), h4_69333, self}, 2)); double r4_69341 = ((truthy(e_69339->v) ? (0.15 + (0.17 * num(({ const Value t161861[] = {Value(0.0)}; call(g_69340, undefined, t161861, uint32_t(1)); })))) : (0.25 + (0.19 * num(({ const Value t161862[] = {Value(0.0)}; call(g_69340, undefined, t161862, uint32_t(1)); }))))) * (side8_69335 ? 1.15 : 1.0)); double long4_69342 = (1.05 + (0.75 * num(({ const Value t161863[] = {Value(1.0)}; call(g_69340, undefined, t161863, uint32_t(1)); }))));
if (truthy(e_69339->v)) {
(void)(at19_69338 = ({ double t161865 = at19_69338; (t161865 + ((0.55 + (r4_69341 * long4_69342)) + (1.0 * num(({ const Value t161864[] = {Value(2.0)}; call(g_69340, undefined, t161864, uint32_t(1)); }))))); }));
}
(void)({ const Value t161866[] = {Value(0.0), Value(at19_69338), Value((o_69336 + (truthy(e_69339->v) ? ((num(({ const Value t161867[] = {Value(3.0)}; call(g_69340, undefined, t161867, uint32_t(1)); })) - 0.5) * 0.55) : 0.0))), f10811(g_69340, r4_69341, long4_69342), made(SHAPE(1689), {Value(((0.04 + (0.11 * r4_69341)) + (0.02 * num(({ const Value t161868[] = {Value(4.0)}; call(g_69340, undefined, t161868, uint32_t(1)); }))))), ({ const Value t161869[] = {Value(((r4_69341 - 0.24) * 3.2))}; call(G.clamp4_264, undefined, t161869, uint32_t(1)); }), ({ double t161870 = ((num(j_69168) * 16.0) + 8.0); add(Value(t161870), e_69339->v); })})}; call(pit3_69187, undefined, t161866, uint32_t(5)); });
(void)(at19_69338 = (at19_69338 + (r4_69341 * long4_69342)));
}
} }
return undefined;
}
// function 56351
Value w10826(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[10];  const double S03_69172 = num(c.fn->held_()[0]); const Value someLane_69186 = c.fn->held_()[1]; const Value on14_69198 = c.fn->held_()[2]; const Value j_69168 = c.fn->held_()[3]; const Value line10_69179 = c.fn->held_()[4]; const double wide4_69293 = num(c.fn->held_()[5]); const Value w_69170 = c.fn->held_()[6]; const Value free4_69180 = c.fn->held_()[7]; const Value N8_69173 = c.fn->held_()[8]; const Value out10_69169 = c.fn->held_()[9];  Value h4_69352 = c[0]; 
double X0_69353 = (S03_69172 + ({ Value t161909 = ({ const Value t161908[] = {Value(0.0)}; call(h4_69352, undefined, t161908, uint32_t(1)); }); (num(t161909) * G.CELL6_1813); })); double l_69354 = (9.0 + (30.0 * Jpow(num(({ const Value t161910[] = {Value(1.0)}; call(h4_69352, undefined, t161910, uint32_t(1)); })), 1.3))); double c2_69355 = f10807(Value(X0_69353), ({ const Value t161911[] = {Value(2.0)}; call(h4_69352, undefined, t161911, uint32_t(1)); }), w_69170); double o0_69356 = (c2_69355 + (less(({ const Value t161915[] = {Value(3.0)}; call(h4_69352, undefined, t161915, uint32_t(1)); }), Value(0.5), 0) ? 1.78 : ({ double t161914 = (less(({ const Value t161912[] = {Value(4.0)}; call(h4_69352, undefined, t161912, uint32_t(1)); }), Value(0.5), 0) ? (-1.0) : 1.0); (t161914 * (1.0 + (0.25 * num(({ const Value t161913[] = {Value(5.0)}; call(h4_69352, undefined, t161913, uint32_t(1)); }))))); })));
if (!truthy(f10814(Value(X0_69353), Value((X0_69353 + l_69354)), free4_69180, N8_69173))) {
return undefined;
}
Value p_69357 = Value(array());
double o_69358 = o0_69356;
{ double s2_69359 = 0.0;
for (; (s2_69359 <= l_69354); (void)(s2_69359 = ({ double t161921 = s2_69359; (t161921 + (1.6 + (1.4 * num(({ const Value t161916 = self; ({ const Value t161917[] = {Value(202.0), ({ double t161918 = (num(j_69168) * 8.0); add(Value(t161918), lengthOf(p_69357, SITE(101141))); }), ({ const Value t161919[] = {Value((num(({ const Value t161920[] = {Value(6.0)}; call(h4_69352, undefined, t161920, uint32_t(1)); })) * 999.0))}; call(G.floor_1820, undefined, t161919, uint32_t(1)); })}; invoke(t161916, NM(140), SITE(101142), t161917, uint32_t(3)); }); }))))); }))) {
{
(void)({ const Value t161923 = p_69357; ({ const Value t161924[] = {listed({Value((X0_69353 + s2_69359)), Value(o_69358)})}; invoke(t161923, NM(2), SITE(101143), t161924, uint32_t(1)); }); });
(void)(o_69358 = (o0_69356 + ({ double t161931 = (num(({ const Value t161925 = self; ({ const Value t161926[] = {Value(203.0), ({ double t161927 = (num(j_69168) * 8.0); add(Value(t161927), lengthOf(p_69357, SITE(101144))); }), ({ const Value t161928[] = {Value((num(({ const Value t161929[] = {Value(6.0)}; call(h4_69352, undefined, t161929, uint32_t(1)); })) * 999.0))}; call(G.floor_1820, undefined, t161928, uint32_t(1)); })}; invoke(t161925, NM(140), SITE(101145), t161926, uint32_t(3)); }); })) - 0.5); (t161931 * (less(({ const Value t161930[] = {Value(3.0)}; call(h4_69352, undefined, t161930, uint32_t(1)); }), Value(0.5), 0) ? 0.1 : 0.34)); })));
}
} }
(void)f10798(p_69357, Value(wide4_69293), Value(0.5), undefined, out10_69169);
return undefined;
}
// foot_ 57907
Value w11015(const Call& c) { Globals& G = *now_; (void)c;     Value ph_69843 = c[0]; Value S44_69844 = c[1]; Value duty_69845 = c[2]; Value up6_69846 = c[3]; 
double p_69847 = (num(ph_69843) - num(({ const Value t162736[] = {ph_69843}; call(G.floor2_1872, undefined, t162736, uint32_t(1)); })));
if (less(Value(p_69847), duty_69845, 0)) {
return listed({Value((num(S44_69844) * (1.0 - ((2.0 * p_69847) / num(duty_69845))))), Value(0.0)});
}
double q2_69848 = ({ double t162737 = (p_69847 - num(duty_69845)); (t162737 / (1.0 - num(duty_69845))); }); double e_69849 = ((q2_69848 * q2_69848) * (3.0 - (2.0 * q2_69848)));
return listed({Value((num(S44_69844) * ((-1.0) + (2.0 * e_69849)))), Value((num(up6_69846) * Jpow(num(({ const Value t162738[] = {Value((q2_69848 * num(G.PI4_1873)))}; call(G.sin4_1864, undefined, t162738, uint32_t(1)); })), 1.2)))});
}
// curveTo 59153
Value w11025(const Call& c) { (void)c;     Value c2_69903 = c[0]; Value a2_69904 = c[1]; Value b_69905 = c[2]; Value d_69906 = c[3]; 
return ({ const Value t162811 = c2_69903; ({ Arr* t162812 = array(3); t162812->push(a2_69904); t162812->push(b_69905); spread(t162812, d_69906); const Value t162812r = invoke(t162811, NM(327), SITE(101387), t162812->a, uint32_t(t162812->n)); keep(t162812); t162812r; }); });
}
// out2 60759
Value w11060(const Call& c) { Globals& G = *now_; (void)c;     Value v_70044 = c[0]; 
return Value((255.0 * num(({ const Value t163060[] = {Value((less(v_70044, Value(0.0031308), 2) ? (12.92 * num(v_70044)) : ((1.055 * Jpow(num(v_70044), (1.0 / 2.4))) - 0.055)))}; call(G.clamp4_264, undefined, t163060, uint32_t(1)); }))));
}
// roofed 60834
Value w11067(const Call& c) { Globals& G = *now_; (void)c;     Value w_70061 = c[0]; Value s2_70062 = c[1]; 
return ({ const Value t163087 = ({ const Value t163086[] = {w_70061, s2_70062}; call(G.near3_1978, undefined, t163086, uint32_t(2)); }); ({ const Value t163088[] = {Value(function(w11068, "", 1, {s2_70062}, 2))}; invoke(t163087, NM(208), SITE(101540), t163088, uint32_t(1)); }); });
}
// shop 62989
Value w11265(const Call& c) { Globals& G = *now_; (void)c;     Value K2_70905 = c[0]; Value i_70906 = c[1]; Value B14_70907 = c[2]; Value T6_70908 = c[3]; 
(void)({ const Value t165434 = B14_70907; ({ const Value t165435[] = {Value((-5.0)), Value(0.0), Value(14.0), Value(3.1), ({ const Value t165436 = T6_70908; ({ const Value t165437[] = {listed({Value(206.0), Value(198.0), Value(178.0)})}; invoke(t165436, NM(876), SITE(103053), t165437, uint32_t(1)); }); })}; invoke(t165434, NM(120), SITE(103054), t165435, uint32_t(5)); }); });
(void)({ const Value t165438 = B14_70907; ({ const Value t165439[] = {listed({listed({Value((-5.6)), Value(3.0)}), listed({Value((-4.2)), Value(4.7)}), listed({Value(8.2), Value(4.7)}), listed({Value(9.6), Value(3.0)})}), ({ const Value t165440 = T6_70908; ({ const Value t165441[] = {listed({Value(150.0), Value(78.0), Value(60.0)})}; invoke(t165440, NM(876), SITE(103055), t165441, uint32_t(1)); }); })}; invoke(t165438, NM(581), SITE(103056), t165439, uint32_t(2)); }); });
(void)({ const Value t165442 = T6_70908; ({ const Value t165443[] = {B14_70907}; invoke(t165442, NM(673), SITE(103057), t165443, uint32_t(1)); }); });
(void)({ const Value t165444 = B14_70907; ({ const Value t165445[] = {Value(10.0), Value(0.0), Value(1.3), Value(1.2), ({ const Value t165446 = T6_70908; ({ const Value t165447[] = {listed({Value(90.0), Value(120.0), Value(96.0)})}; invoke(t165446, NM(876), SITE(103058), t165447, uint32_t(1)); }); })}; invoke(t165444, NM(120), SITE(103059), t165445, uint32_t(5)); }); });
(void)({ const Value t165448 = B14_70907; ({ const Value t165449[] = {TX(2174), Value(3.15), Value(3.5), Value(0.6), ({ const Value t165450 = K2_70905; ({ const Value t165451[] = {listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.9)}; invoke(t165450, NM(555), SITE(103060), t165451, uint32_t(2)); }); }), Value(700.0), TX(11)}; invoke(t165448, NM(39), SITE(103061), t165449, uint32_t(7)); }); });
(void)({ const Value t165452[] = {B14_70907, T6_70908, listed({listed({TX(5216), Value((-7.0))}), listed({TX(11908), Value((-4.9))}), listed({TX(1734), Value(4.02)}), listed({TX(1090), Value(8.1)})})}; call(G.front2_2097, undefined, t165452, uint32_t(3)); });
return undefined;
}
// function 63074
Value w11274(const Call& c) { (void)c;     Value g_70938 = c[0]; 
return Value(!truthy(get(g_70938, NM(1590), SITE(103210))));
}
// function 68120
static Sleeper g11407(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_71385 = c[0]; 
Value a2_71386 = ({ const Value t167456 = S44_71385; ({ const Value t167457[] = {TX(1131), TX(13)}; invoke(t167456, NM(1133), SITE(104809), t167457, uint32_t(2)); }); }); Value b_71387 = ({ const Value t167458 = S44_71385; ({ const Value t167459[] = {TX(1131), TX(9)}; invoke(t167458, NM(1133), SITE(104810), t167459, uint32_t(2)); }); }); Value d_71388 = ({ const Value t167460 = S44_71385; ({ const Value t167461[] = {({ const Value t167462[] = {S44_71385}; call(G.breed_2166, undefined, t167462, uint32_t(1)); }), a2_71386}; invoke(t167460, NM(1134), SITE(104811), t167461, uint32_t(2)); }); }); Value e_71389 = ({ const Value t167463 = S44_71385; ({ const Value t167464[] = {({ const Value t167465[] = {S44_71385}; call(G.breed_2166, undefined, t167465, uint32_t(1)); }), b_71387}; invoke(t167463, NM(1134), SITE(104812), t167464, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t167466 = S44_71385; ({ const Value t167467[] = {({ const Value t167468 = a2_71386; ({ const Value t167469[] = {Value((num(get(S44_71385, NM(7), SITE(104813))) - 1.4)), get(S44_71385, NM(493), SITE(104814))}; invoke(t167468, NM(1131), SITE(104815), t167469, uint32_t(2)); }); }), ({ const Value t167470 = b_71387; ({ const Value t167471[] = {add(get(S44_71385, NM(7), SITE(104816)), Value(1.4)), get(S44_71385, NM(493), SITE(104817))}; invoke(t167470, NM(1131), SITE(104818), t167471, uint32_t(2)); }); })}; invoke(t167466, NM(292), SITE(104819), t167467, uint32_t(2)); }); })});
(void)({ const bool t167473 = ({ const bool t167472 = true; set(e_71389, NM(1136), Value(t167472), SITE(104820)); t167472; }); set(d_71388, NM(1136), Value(t167473), SITE(104821)); t167473; });
Value D11_71390 = add(({ const Value t167474 = S44_71385; ({ const Value t167475[] = {d_71388}; invoke(t167474, NM(295), SITE(104822), t167475, uint32_t(1)); }); }), Value(0.08)); Value F6_71391 = add(({ const Value t167476 = S44_71385; ({ const Value t167477[] = {e_71389}; invoke(t167476, NM(295), SITE(104823), t167477, uint32_t(1)); }); }), Value(0.08));
(void)(co_await Each{({ const Value t167478 = S44_71385; ({ const Value t167479[] = {({ const Value t167480 = d_71388; ({ const Value t167481[] = {Value((num(get(S44_71385, NM(7), SITE(104824))) - num(D11_71390))), Value((num(get(S44_71385, NM(493), SITE(104825))) - 0.5))}; invoke(t167480, NM(1131), SITE(104826), t167481, uint32_t(2)); }); }), ({ const Value t167482 = e_71389; ({ const Value t167483[] = {add(get(S44_71385, NM(7), SITE(104827)), F6_71391), Value((num(get(S44_71385, NM(493), SITE(104828))) - 0.5))}; invoke(t167482, NM(1131), SITE(104829), t167483, uint32_t(2)); }); })}; invoke(t167478, NM(292), SITE(104830), t167479, uint32_t(2)); }); })});
(void)({ const double t167484 = 1.0; set(d_71388, NM(370), Value(t167484), SITE(104831)); t167484; });
(void)({ const double t167485 = (-1.0); set(e_71389, NM(370), Value(t167485), SITE(104832)); t167485; });
(void)({ const double t167487 = ({ const double t167486 = 0.4; set(e_71389, NM(990), Value(t167486), SITE(104833)); t167486; }); set(d_71388, NM(990), Value(t167487), SITE(104834)); t167487; });
(void)({ const Value t167488[] = {S44_71385, d_71388, Value((-22.0))}; call(G.bark_2167, undefined, t167488, uint32_t(3)); });
Value q2_71392 = ({ const Value t167489 = S44_71385; ({ const Value t167490[] = {({ const Value t167491[] = {S44_71385, a2_71386, b_71387, ({ const Value t167492 = S44_71385; ({ const Value t167493[] = {Value(9.0), Value(18.0)}; invoke(t167492, NM(126), SITE(104835), t167493, uint32_t(2)); }); })}; call(G.chat_7530, undefined, t167491, uint32_t(4)); })}; invoke(t167489, NM(453), SITE(104836), t167490, uint32_t(1)); }); });
{ double i_71393 = 0.0;
for (; (i_71393 < 3.0); (i_71393 = (i_71393 + 1.0))) {
{
(void)(co_await Each{({ const Value t167495 = S44_71385; ({ const Value t167496[] = {({ const Value t167497 = S44_71385; ({ const Value t167498[] = {Value(1.0), Value(3.0)}; invoke(t167497, NM(126), SITE(104837), t167498, uint32_t(2)); }); })}; invoke(t167495, NM(1074), SITE(104838), t167496, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t167499 = S44_71385; ({ const Value t167500[] = {({ const Value t167501 = d_71388; ({ const Value t167502[] = {({ Value t167503 = get(S44_71385, NM(7), SITE(104839)); add(t167503, (truthy(double(i32(i_71393) & i32(1.0))) ? Value((-num(D11_71390))) : D11_71390)); }), Value((num(get(S44_71385, NM(493), SITE(104840))) - 0.5))}; invoke(t167501, NM(1131), SITE(104841), t167502, uint32_t(2)); }); }), ({ const Value t167504 = e_71389; ({ const Value t167505[] = {({ Value t167506 = get(S44_71385, NM(7), SITE(104842)); add(t167506, (truthy(double(i32(i_71393) & i32(1.0))) ? F6_71391 : Value((-num(F6_71391))))); }), Value((num(get(S44_71385, NM(493), SITE(104843))) - 0.9))}; invoke(t167504, NM(1131), SITE(104844), t167505, uint32_t(2)); }); })}; invoke(t167499, NM(292), SITE(104845), t167500, uint32_t(2)); }); })});
(void)({ const double t167508 = (({ Value t167507 = get(d_71388, NM(7), SITE(104846)); less(t167507, get(e_71389, NM(7), SITE(104847)), 0); }) ? 1.0 : (-1.0)); set(d_71388, NM(370), Value(t167508), SITE(104848)); t167508; });
(void)({ const double t167509 = (-num(get(d_71388, NM(370), SITE(104849)))); set(e_71389, NM(370), Value(t167509), SITE(104850)); t167509; });
}
} }
(void)(co_await Each{({ const Value t167510 = S44_71385; ({ const Value t167511[] = {Value(function(w11408, "", 0, {q2_71392}, 2))}; invoke(t167510, NM(1146), SITE(104851), t167511, uint32_t(1)); }); })});
(void)({ const double t167513 = ({ const double t167512 = 0.0; set(e_71389, NM(990), Value(t167512), SITE(104852)); t167512; }); set(d_71388, NM(990), Value(t167513), SITE(104853)); t167513; });
(void)({ const bool t167515 = ({ const bool t167514 = false; set(e_71389, NM(1136), Value(t167514), SITE(104854)); t167514; }); set(d_71388, NM(1136), Value(t167515), SITE(104855)); t167515; });
(void)(co_await Each{({ const Value t167516 = S44_71385; ({ const Value t167517[] = {({ const Value t167518 = a2_71386; ({ const Value t167519[] = {Value(1.0)}; invoke(t167518, NM(143), SITE(104856), t167519, uint32_t(1)); }); }), ({ const Value t167520 = b_71387; ({ const Value t167521[] = {Value((-1.0))}; invoke(t167520, NM(143), SITE(104857), t167521, uint32_t(1)); }); })}; invoke(t167516, NM(292), SITE(104858), t167517, uint32_t(2)); }); })});
co_return undefined;
}
Value w11407(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11407(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68384
static Sleeper g11424(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value d_71446 = c.fn->held_()[0]; const Value S44_71442 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t168002 = d_71446; ({ const Value t168003[] = {add(element(get(S44_71442, NM(603), SITE(105208)), 1.0), Value(3.0)), get(S44_71442, NM(493), SITE(105209)), made(SHAPE(271), {Value(2.0)})}; invoke(t168002, NM(1131), SITE(105210), t168003, uint32_t(3)); }); })});
(void)({ const bool t168004 = true; set(d_71446, NM(1139), Value(t168004), SITE(105211)); t168004; });
co_return undefined;
}
Value w11424(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11424(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// shop 69807
static Sleeper g11510(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value t169420 = c[0]; if (t169420.undef()) t169420 = Value(12.0); Value secs2_71715 = t169420; Value t169421 = c[1]; if (t169421.undef()) t169421 = Value(object()); Value o_71716 = t169421; 
Value P15_71717 = get(get(self, NM(1088), SITE(106245)), NM(1140), SITE(106246));
if (({ Value t169422 = get(P15_71717, NM(1078), SITE(106247)); equal(t169422, ({ 0.0; undefined; })); })) {
co_return undefined;
}
(void)(co_await Each{({ const Value t169423 = self; ({ const Value t169424[] = {get(P15_71717, NM(1078), SITE(106248)), get(G.Z2_2208, NM(621), SITE(106249)), o_71716}; invoke(t169423, NM(1131), SITE(106250), t169424, uint32_t(3)); }); })});
(void)({ const Value t169425 = get(self, NM(846), SITE(106251)); ({ const Value t169426[] = {TX(1589), Value((-20.0)), self}; invoke(t169425, NM(1117), SITE(106252), t169426, uint32_t(3)); }); });
Value R6_71718 = get(get(self, NM(1088), SITE(106253)), NM(673), SITE(106254));
if (truthy(R6_71718)) {
{
(void)(co_await Each{({ const Value t169427 = R6_71718; ({ const Value t169428[] = {self, secs2_71715, o_71716}; invoke(t169427, NM(2598), SITE(106255), t169428, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t169429 = self; ({ const Value t169430[] = {get(P15_71717, NM(1078), SITE(106256)), get(G.Z2_2208, NM(621), SITE(106257)), o_71716}; invoke(t169429, NM(1131), SITE(106258), t169430, uint32_t(3)); }); })});
(void)({ const Value t169431 = get(self, NM(846), SITE(106259)); ({ const Value t169432[] = {TX(1589), Value((-22.0)), self}; invoke(t169431, NM(1117), SITE(106260), t169432, uint32_t(3)); }); });
co_return undefined;
}
}
(void)({ const bool t169433 = true; set(self, NM(1162), Value(t169433), SITE(106261)); t169433; });
(void)(co_await Each{({ const Value t169434 = get(self, NM(846), SITE(106262)); ({ const Value t169435[] = {secs2_71715}; invoke(t169434, NM(1074), SITE(106263), t169435, uint32_t(1)); }); })});
(void)({ const bool t169436 = false; set(self, NM(1162), Value(t169436), SITE(106264)); t169436; });
(void)({ const Value t169437 = get(P15_71717, NM(1078), SITE(106265)); set(self, NM(7), t169437, SITE(106266)); t169437; });
(void)({ const Value t169438 = get(G.Z2_2208, NM(621), SITE(106267)); set(self, NM(493), t169438, SITE(106268)); t169438; });
co_return undefined;
}
Value w11510(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11510(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// enter 70001
Value w11529(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_71782 = c[0]; Value t169697 = c[1]; if (t169697.undef()) t169697 = ({ const Value t169698 = self; ({ const Value t169699[] = {TX(13), TX(9), TX(78)}; invoke(t169698, NM(1132), SITE(106463), t169699, uint32_t(3)); }); }); Value from4_71783 = t169697; Value t169700 = c[2]; if (t169700.undef()) t169700 = get(self, NM(493), SITE(106464)); Value z_71784 = t169700; 
const Value t169701 = listOf(get(self, NM(603), SITE(106465))); Value a2_71785 = element(t169701, 0.0); Value b_71786 = element(t169701, 1.0); Value P15_71787 = get(self, NM(1140), SITE(106466));
if ((equal(from4_71783, TX(78)) && ({ Value t169702 = get(P15_71787, NM(1078), SITE(106467)); equal(t169702, ({ 0.0; undefined; })); }))) {
(void)(from4_71783 = ({ const Value t169703 = self; ({ const Value t169704[] = {TX(13), TX(9)}; invoke(t169703, NM(1132), SITE(106468), t169704, uint32_t(2)); }); }));
}
if (equal(from4_71783, TX(78))) {
{
(void)({ const Value t169705 = self; ({ const Value t169706[] = {TX(1589), Value((-20.0)), made(SHAPE(288), {get(P15_71787, NM(1078), SITE(106469)), get(G.Z2_2208, NM(621), SITE(106470))}), Value(0.6)}; invoke(t169705, NM(1117), SITE(106471), t169706, uint32_t(4)); }); });
Value R6_71790 = get(get(self, NM(1088), SITE(106472)), NM(673), SITE(106473));
if (truthy(R6_71790)) {
{
Value m4_71791 = ({ const Value t169707 = self; ({ const Value t169708[] = {o_71782, ({ Value t169711 = get(P15_71787, NM(1078), SITE(106474)); add(t169711, ({ const Value t169709 = self; ({ const Value t169710[] = {Value((-0.5)), Value(0.5)}; invoke(t169709, NM(126), SITE(106475), t169710, uint32_t(2)); }); })); }), get(G.IN_2068, NM(149), SITE(106476))}; invoke(t169707, NM(716), SITE(106477), t169708, uint32_t(3)); }); });
(void)({ const bool t169712 = true; set(m4_71791, NM(664), Value(t169712), SITE(106478)); t169712; });
return m4_71791;
}
}
return ({ const Value t169713 = self; ({ const Value t169714[] = {o_71782, get(P15_71787, NM(1078), SITE(106479)), get(G.Z2_2208, NM(621), SITE(106480))}; invoke(t169713, NM(716), SITE(106481), t169714, uint32_t(3)); }); });
}
}
Box* X_71788 = box((equal(from4_71783, TX(13)) ? ({ const Value t169715[] = {Value((-75.0)), Value((num(a2_71785) - 2.0))}; call(G.max9_2201, undefined, t169715, uint32_t(2)); }) : ({ const Value t169716[] = {Value(75.0), add(b_71786, Value(2.0))}; call(G.min9_2200, undefined, t169716, uint32_t(2)); })));
{ double n3_71792 = 0.0;
for (; truthy(({ const bool t169720 = (n3_71792 < 9.0); !t169720 ? Value(t169720) : ({ const Value t169718 = get(get(get(self, NM(1088), SITE(106482)), NM(1520), SITE(106483)), NM(117), SITE(106484)); ({ const Value t169719[] = {Value(function(w11530, "", 1, {Value(reinterpret_cast<uint64_t>(X_71788), 0), P15_71787, z_71784}, 2))}; invoke(t169718, NM(73), SITE(106485), t169719, uint32_t(1)); }); }); })); (n3_71792 = (n3_71792 + 1.0))) {
(void)(X_71788->v = ({ Value t169721 = X_71788->v; add(t169721, Value((equal(from4_71783, TX(13)) ? (-1.0) : 1.0))); }));
} }
Value m3_71789 = ({ const Value t169722 = self; ({ const Value t169723[] = {o_71782, X_71788->v, z_71784}; invoke(t169722, NM(716), SITE(106486), t169723, uint32_t(3)); }); });
(void)({ const double t169724 = (equal(from4_71783, TX(13)) ? 1.0 : (-1.0)); set(m3_71789, NM(370), Value(t169724), SITE(106487)); t169724; });
(void)({ const Value t169725 = from4_71783; set(m3_71789, NM(123), t169725, SITE(106488)); t169725; });
return m3_71789;
}
// function 70236
Value w11568(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value a2_71892 = c[0]; 
return made(SHAPE(1793), {({ Value t170054 = get(get(self, NM(1140), SITE(106775)), NM(103), SITE(106776)); add(t170054, get(a2_71892, NM(7), SITE(106777))); }), get(a2_71892, NM(493), SITE(106778)), a2_71892});
}
// room_ 70534
Value w11619(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_72044 = c[0]; Value z_72045 = c[1]; Value w_72046 = c[2]; Value crowd6_72047 = c[3]; 
Value h4_72048 = ({ const Value t170573[] = {Value(0.4), Value(((num(w_72046) / 2.0) - 0.2))}; call(G.max9_2201, undefined, t170573, uint32_t(2)); });
return ({ const bool t170580 = !truthy(({ const Value t170575 = ({ const Value t170574 = self; invoke(t170574, NM(1191), SITE(107335), nullptr, uint32_t(0)); }); ({ const Value t170576[] = {Value(function(w11620, "", 1, {x_72044, h4_72048, z_72045}, 2))}; invoke(t170575, NM(73), SITE(107336), t170576, uint32_t(1)); }); })); !t170580 ? Value(t170580) : ({ const Value t170579 = crowd6_72047; truthy(t170579) ? t170579 : Value(!truthy(({ const Value t170577 = f1919(self); ({ const Value t170578[] = {Value(function(w11621, "", 1, {x_72044, h4_72048, z_72045}, 2))}; invoke(t170577, NM(73), SITE(107337), t170578, uint32_t(1)); }); }))); }); });
}
// herdsman 72576
Value w11790(const Call& c) { (void)c;     Value m3_73046 = c[0]; Value K2_73047 = c[1]; 
return ({ Obj* t172646 = object(6); copyInto(t172646, ({ const Value t172647 = K2_73047; ({ const Value t172648[] = {get(m3_73046, NM(256), SITE(108856))}; invoke(t172647, NM(631), SITE(108857), t172648, uint32_t(1)); }); })); t172646->put(NM(84), TX(1389)); t172646->put(NM(297), Value(2.0)); t172646->put(NM(469), TX(2172)); t172646->put(NM(370), Value(1.0)); t172646->put(NM(496), (truthy(get(m3_73046, NM(220), SITE(108859))) ? Value(((num(get(m3_73046, NM(302), SITE(108858))) / 0.72) * M_PI)) : ({ 0.0; undefined; }))); Value{t172646}; });
}
// star 72769
Value w11803(const Call& c) { Globals& G = *now_; (void)c;      
return G.star_7591;
}
// wo 72910
Value w11873(const Call& c) { Globals& G = *now_; (void)c;     Value x_73099 = c[0]; Value y_73100 = c[1]; 
return ({ const Value t172682[] = {G.G8_2269, x_73099, y_73100}; call(G.read3_2275, undefined, t172682, uint32_t(3)); });
}
// begin 74133
Value w11950(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_73752 = c[0]; 
Value dt_73753 = (equal(get(self, NM(502), SITE(108991)), null) ? Value(0.0) : ({ const Value t173617[] = {Value(({ Value t173618 = get(K2_73752, NM(502), SITE(108989)); (num(t173618) - num(get(self, NM(502), SITE(108990)))); })), Value(0.0), Value(0.25)}; call(G.clamp4_264, undefined, t173617, uint32_t(3)); }));
if (((!equal(get(self, NM(502), SITE(108992)), null) && !truthy(get(get(K2_73752, NM(268), SITE(108993)), NM(1127), SITE(108994)))) && (({ Value t173619 = get(K2_73752, NM(502), SITE(108995)); (num(t173619) - num(get(self, NM(502), SITE(108996)))); }) > 0.4))) {
(void)({ const Value t173620 = add(get(self, NM(126), SITE(108997)), Value(24.0)); set(self, NM(1318), t173620, SITE(108998)); t173620; });
}
(void)({ const Value t173621 = get(K2_73752, NM(502), SITE(108999)); set(self, NM(502), t173621, SITE(109000)); t173621; });
({ const Value t173622 = self; const Value t173624 = get(t173622, NM(126), SITE(109001)); const double t173625 = (num(t173624) + 1.0); set(t173622, NM(126), Value(t173625), SITE(109002)); t173625; });
const Value t173626 = K2_73752; needObject(t173626); Value here3_73754 = get(t173626, NM(501), SITE(109003)); Value world_73755 = get(t173626, NM(500), SITE(109004)); Value s2_73756 = get(t173626, NM(103), SITE(109005)); Value st6_73757 = get(t173626, NM(268), SITE(109006)); Value sky3_73758 = get(t173626, NM(602), SITE(109007)); Value wind_73759 = ({ const Value t173627 = get(here3_73754, NM(600), SITE(109008)); !t173627.none() ? t173627 : Value(4.0); }); Value stay_73760 = get(st6_73757, NM(1127), SITE(109009));
if (truthy(stay_73760)) {
{
Value go4_73763 = ({ const Value t173628[] = {Value(({ Value t173630 = get(stay_73760, NM(219), SITE(109010)); (num(t173630) - num(({ const Value t173629 = get(self, NM(219), SITE(109011)); !t173629.none() ? t173629 : get(stay_73760, NM(219), SITE(109012)); }))); })), Value(0.0), Value(60.0)}; call(G.clamp4_264, undefined, t173628, uint32_t(3)); });
(void)({ const Value t173631 = get(stay_73760, NM(219), SITE(109013)); set(self, NM(219), t173631, SITE(109014)); t173631; });
(void)({ const Value t173636 = listed({Value(({ Value t173633 = ({ const Value t173632[] = {Value((3.0 + (num(wind_73759) * 0.9))), Value(3.0), Value(16.0)}; call(G.clamp4_264, undefined, t173632, uint32_t(3)); }); (num(t173633) * (truthy(double(i32(num(get(self, NM(492), SITE(109015)))) & i32(1.0))) ? 1.0 : (-1.0))); })), ({ const Value t173634[] = {Value((num(({ const Value t173635 = get(here3_73754, NM(578), SITE(109016)); truthy(t173635) ? t173635 : Value(0.0); })) * 1.8)), Value((-22.0)), Value(22.0)}; call(G.clamp4_264, undefined, t173634, uint32_t(3)); })}); set(self, NM(1373), t173636, SITE(109017)); t173636; });
(void)({ const Value t173637 = get(self, NM(1304), SITE(109018)); const Value t173638 = Value(0.0); const Value t173639 = element(t173637, t173638); const Value t173640 = add(t173639, Value((num(go4_73763) * num(element(get(self, NM(1373), SITE(109019)), 0.0))))); put(t173637, t173638, t173640); t173640; });
(void)({ const Value t173641 = get(self, NM(1304), SITE(109020)); const Value t173642 = Value(1.0); const Value t173643 = element(t173641, t173642); const Value t173644 = add(t173643, Value((num(go4_73763) * num(({ const Value t173645[] = {Value((9.0 + (num(wind_73759) * 1.6))), Value(9.0), Value(40.0)}; call(G.clamp4_264, undefined, t173645, uint32_t(3)); }))))); put(t173641, t173642, t173644); t173644; });
(void)({ const Value t173646 = get(self, NM(1304), SITE(109021)); const Value t173647 = Value(2.0); const Value t173648 = element(t173646, t173647); const Value t173649 = add(t173648, Value((num(go4_73763) * num(({ const Value t173650[] = {Value((num(({ const Value t173651 = get(here3_73754, NM(578), SITE(109022)); truthy(t173651) ? t173651 : Value(0.0); })) * 1.8)), Value((-22.0)), Value(22.0)}; call(G.clamp4_264, undefined, t173650, uint32_t(3)); }))))); put(t173646, t173647, t173649); t173649; });
}
} else {
(void)({ const Value t173652 = get(self, NM(1304), SITE(109023)); const Value t173653 = Value(0.0); const Value t173654 = element(t173652, t173653); const Value t173655 = add(t173654, Value((num(dt_73753) * num(({ const Value t173656[] = {Value((num(({ const Value t173657 = get(here3_73754, NM(578), SITE(109024)); truthy(t173657) ? t173657 : Value(0.0); })) * 1.8)), Value((-22.0)), Value(22.0)}; call(G.clamp4_264, undefined, t173656, uint32_t(3)); }))))); put(t173652, t173653, t173655); t173655; });
}
if (!truthy(stay_73760)) {
(void)({ const Value t173658 = get(self, NM(1304), SITE(109025)); const Value t173659 = Value(1.0); const Value t173660 = element(t173658, t173659); const Value t173661 = add(t173660, Value((num(dt_73753) * num(({ const Value t173662[] = {Value((9.0 + (num(wind_73759) * 1.6))), Value(9.0), Value(40.0)}; call(G.clamp4_264, undefined, t173662, uint32_t(3)); }))))); put(t173658, t173659, t173661); t173661; });
}
Value W9_73761 = get(world_73755, NM(693), SITE(109026)); Value kind3_73762 = ({ const Value t173666 = ({ Value t173664; t173664 = ({ const Value t173665 = W9_73761; if (t173665.none()) goto L173663; get(t173665, NM(83), SITE(109027)); }); L173663: t173664; }); truthy(t173666) ? t173666 : TX(2); });
(void)({ const Value t173670 = ({ Value t173669 = made(SHAPE(1839), {get(get(world_73755, NM(104), SITE(109028)), NM(80), SITE(109029)), made(SHAPE(1840), {Value(function(w11951, "blend_", 1, {world_73755, s2_73756}, 2))}), get(world_73755, NM(492), SITE(109030)), s2_73756, get(st6_73757, NM(174), SITE(109031)), get(world_73755, NM(629), SITE(109032)), get(world_73755, NM(677), SITE(109033)), Value(({ Value t173667 = get(get(sky3_73758, NM(575), SITE(109034)), NM(605), SITE(109035)); (num(t173667) / G.RAD5_2315); }))}); f1993(here3_73754, t173669, ({ const Value t173668 = get(self, NM(329), SITE(109036)); truthy(t173668) ? t173668 : Value(object()); })); }); set(self, NM(329), t173670, SITE(109037)); t173670; });
(void)({ const Value t173671 = self; ({ const Value t173672[] = {kind3_73762, W9_73761, dt_73753, here3_73754}; invoke(t173671, NM(2651), SITE(109038), t173672, uint32_t(4)); }); });
if (truthy(get(st6_73757, NM(3177), SITE(109039)))) {
{
for (Keys t173673(get(get(self, NM(329), SITE(109040)), NM(60), SITE(109041))); t173673.next();) { Value k_73766 = t173673.now();
(void)({ const double t173674 = 0.0; put(get(get(self, NM(329), SITE(109042)), NM(60), SITE(109043)), k_73766, Value(t173674)); t173674; });
}
(void)({ Value t173679 = get(self, NM(329), SITE(109048)); ({ const double t173678 = ({ Value t173677 = get(self, NM(329), SITE(109046)); ({ const double t173676 = ({ const double t173675 = 0.0; set(get(self, NM(329), SITE(109044)), NM(1285), Value(t173675), SITE(109045)); t173675; }); set(t173677, NM(599), Value(t173676), SITE(109047)); t173676; }); }); set(t173679, NM(1250), Value(t173678), SITE(109049)); t173678; }); });
for (Keys t173680(get(st6_73757, NM(3177), SITE(109050))); t173680.next();) { Value k_73767 = t173680.now();
if (isIn(k_73767, get(self, NM(329), SITE(109051)))) {
(void)({ Value t173682 = get(self, NM(329), SITE(109053)); ({ const Value t173681 = element(get(st6_73757, NM(3177), SITE(109052)), k_73767); put(t173682, k_73767, t173681); t173681; }); });
} else {
(void)({ Value t173684 = get(get(self, NM(329), SITE(109055)), NM(60), SITE(109056)); ({ const Value t173683 = element(get(st6_73757, NM(3177), SITE(109054)), k_73767); put(t173684, k_73767, t173683); t173683; }); });
}
}
}
}
return undefined;
}
// drop 74391
Value w11969(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value key7_73857 = c[0]; Value q2_73858 = c[1]; 
(void)({ const Value t173983 = get(self, NM(663), SITE(109397)); ({ const Value t173984[] = {key7_73857}; invoke(t173983, NM(115), SITE(109398), t173984, uint32_t(1)); }); });
if (truthy(get(q2_73858, NM(113), SITE(109399)))) {
{
(void)({ const Value t173985 = get(self, NM(663), SITE(109400)); ({ const Value t173986[] = {get(get(q2_73858, NM(113), SITE(109401)), NM(221), SITE(109402))}; invoke(t173985, NM(115), SITE(109403), t173986, uint32_t(1)); }); });
(void)({ const Value t173987 = self; ({ const Value t173988[] = {get(q2_73858, NM(113), SITE(109404))}; invoke(t173987, NM(735), SITE(109405), t173988, uint32_t(1)); }); });
(void)({ const Value t173989 = null; set(q2_73858, NM(113), t173989, SITE(109406)); t173989; });
}
}
(void)({ const Value t173990 = self; ({ const Value t173991[] = {q2_73858}; invoke(t173990, NM(735), SITE(109407), t173991, uint32_t(1)); }); });
return undefined;
}
// LANDSCAPE 75795
Value w12042(const Call& c) { (void)c;     Value l_74220 = c[0]; 
return ({ const Value t175320 = ({ Value t175319 = made(SHAPE(1858), {TX(49), TX(49), TX(1796), TX(1796), TX(1796)}); element(t175319, get(l_74220, NM(80), SITE(110657))); }); truthy(t175320) ? t175320 : TX(2688); });
}
// function 76276
Value w12080(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value st6_74403 = c.fn->held_()[0]; const Value h4_74402 = c.fn->held_()[1]; const Value X_74433 = c.fn->held_()[2]; const Value c2_74395 = c.fn->held_()[3]; const double side8_74413 = num(c.fn->held_()[4]); const Value P15_74400 = c.fn->held_()[5];   
Value f3_74434 = ({ const Value t176066[] = {st6_74403, Value((0.24 + (0.08 * num(({ const Value t176067[] = {add(Value(30.0), X_74433)}; call(h4_74402, undefined, t176067, uint32_t(1)); }))))), Value((0.36 + (0.08 * num(({ const Value t176068[] = {add(Value(30.0), X_74433)}; call(h4_74402, undefined, t176068, uint32_t(1)); })))))}; call(G.ease_267, undefined, t176066, uint32_t(3)); });
(void)({ const Value t176069 = c2_74395; ({ const Value t176070[] = {Value(((side8_74413 * num(f3_74434)) * 1.5))}; invoke(t176069, NM(279), SITE(111223), t176070, uint32_t(1)); }); });
(void)({ const Value t176071 = c2_74395; ({ const Value t176072[] = {Value(0.0), Value((num(f3_74434) * 0.2))}; invoke(t176071, NM(187), SITE(111224), t176072, uint32_t(2)); }); });
(void)({ const Value t176073 = c2_74395; ({ const Value t176074[] = {Value((less(X_74433, Value(6.0), 1) ? (-1.0) : 1.0)), Value(1.0)}; invoke(t176073, NM(188), SITE(111225), t176074, uint32_t(2)); }); });
(void)({ const Value t176075 = self; ({ const Value t176076[] = {c2_74395, ({ const Value t176077[] = {listed({Value(230.0), Value(230.0), Value(224.0)})}; call(P15_74400, undefined, t176077, uint32_t(1)); }), Value(0.0)}; invoke(t176075, NM(801), SITE(111226), t176076, uint32_t(3)); }); });
return undefined;
}
// function 78396
Value w12258(const Call& c) { (void)c;   const Value p_75833 = c.fn->held_()[0]; const Value w_75836 = c.fn->held_()[1];  const Value t179119 = listOf(c[0]); Value t_75839 = element(t179119, 0.0); Value y_75840 = element(t179119, 1.0); Value z_75841 = element(t179119, 2.0); Value c2_75842 = element(t179119, 3.0); 
return ({ const Value t179120 = p_75833; ({ const Value t179121[] = {t_75839, Value((num(w_75836) / 2.0)), y_75840, z_75841, ({ const Value t179122 = c2_75842; truthy(t179122) ? t179122 : TX(12178); })}; invoke(t179120, NM(174), SITE(113596), t179121, uint32_t(5)); }); });
}
// function 78561
Value w12295(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_75928 = c.fn->held_()[0]; const Value r4_75927 = c.fn->held_()[1];  Value __75929 = c[0]; Value i_75930 = c[1]; 
return listed({Value((std::cos(((num(i_75930) * num(G.TAU30_2481)) / num(n3_75928))) * num(r4_75927))), Value((std::sin(((num(i_75930) * num(G.TAU30_2481)) / num(n3_75928))) * num(r4_75927)))});
}
// constructor 79564
Value w12380(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t179851 = Value(array()); set(self, NM(117), t179851, SITE(113962)); t179851; });
(void)({ const Value t179852 = null; set(self, NM(174), t179852, SITE(113963)); t179852; });
(void)({ const Value t179853 = construct(global(NM(679), SITE(113964)), nullptr, uint32_t(0)); set(self, NM(3013), t179853, SITE(113965)); t179853; });
(void)({ const double t179854 = 0.0; set(self, NM(126), Value(t179854), SITE(113966)); t179854; });
(void)({ const Value t179856 = ({ const Value t179855[] = {Value(5370791.0)}; call(G.dice4_2534, undefined, t179855, uint32_t(1)); }); set(self, NM(1387), t179856, SITE(113967)); t179856; });
return self;
}
// put7 79579
Value w12382(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[10];  const Value kind3_76204 = c.fn->held_()[0]; const Value rnd5_76213 = c.fn->held_()[1]; const Value ds_76208 = c.fn->held_()[2]; const double a2_76215 = num(c.fn->held_()[3]); const Value H7_76214 = c.fn->held_()[4]; const Value X_76205 = c.fn->held_()[5]; const Value dir_76211 = c.fn->held_()[6]; const Value z_76206 = c.fn->held_()[7]; const Value v_76207 = c.fn->held_()[8]; const Value col_76210 = c.fn->held_()[9];  Value hard_76219 = c[0]; Value n3_76220 = c[1]; 
{ for (; ((less(n3_76220, Value(0.0), 1) && ({ Value t179880 = lengthOf(get(self, NM(117), SITE(113979)), SITE(113980)); less(t179880, Value(G.MOST8_2539), 0); })) && ((!truthy(hard_76219) || ({ Value t179881 = get(self, NM(203), SITE(113981)); less(t179881, Value(G.CLODS_2543), 0); })) || equal(kind3_76204, TX(452)))); (n3_76220 = Value((num(n3_76220) - 1.0)))) {
{
if (truthy(hard_76219)) {
({ const Value t179882 = self; const Value t179884 = get(t179882, NM(203), SITE(113982)); const double t179885 = (num(t179884) + 1.0); set(t179882, NM(203), Value(t179885), SITE(113983)); t179885; });
}
double lag_76221 = (num(call(rnd5_76213, undefined, nullptr, uint32_t(0))) * num(ds_76208)); bool moon3_76222 = equal(kind3_76204, TX(452)); Value u_76223 = call(rnd5_76213, undefined, nullptr, uint32_t(0)); double f3_76224 = (truthy(hard_76219) ? (0.12 + ((0.55 * num(u_76223)) * num(u_76223))) : (0.1 + (0.3 * num(u_76223)))); double up6_76225 = (truthy(hard_76219) ? ({ double t179888 = (0.8 + ({ double t179887 = (4.2 * Jpow(num(call(rnd5_76213, undefined, nullptr, uint32_t(0))), 1.6)); (t179887 * num(({ const Value t179886[] = {Value((a2_76215 / 26.0)), Value(0.35), Value(1.3)}; call(G.clamp10_2535, undefined, t179886, uint32_t(3)); }))); })); (t179888 * num(get(H7_76214, NM(145), SITE(113984)))); }) : ({ double t179891 = ({ double t179889 = (0.25 + (0.9 * num(call(rnd5_76213, undefined, nullptr, uint32_t(0))))); (t179889 * num(get(H7_76214, NM(145), SITE(113985)))); }); (t179891 * num(({ const Value t179890[] = {Value((a2_76215 / 22.0)), Value(0.4), Value(1.4)}; call(G.clamp10_2535, undefined, t179890, uint32_t(3)); }))); }));
(void)({ const Value t179892 = get(self, NM(117), SITE(113986)); ({ const Value t179893[] = {made(SHAPE(1878), {Value((num(X_76205) - (num(dir_76211) * lag_76221))), add(z_76206, Value(((num(call(rnd5_76213, undefined, nullptr, uint32_t(0))) - 0.5) * 0.5))), Value((0.05 + (0.1 * num(call(rnd5_76213, undefined, nullptr, uint32_t(0)))))), Value((num(v_76207) * f3_76224)), Value((moon3_76222 ? (up6_76225 * 0.8) : up6_76225)), Value(0.0), Value((truthy(hard_76219) ? (moon3_76222 ? 9.0 : 2.2) : ({ double t179894 = (equal(kind3_76204, TX(1210)) ? 0.5 : 0.7); (t179894 + (0.8 * num(call(rnd5_76213, undefined, nullptr, uint32_t(0))))); }))), hard_76219, kind3_76204, col_76210, Value((truthy(hard_76219) ? (0.02 + (0.06 * Jpow(num(call(rnd5_76213, undefined, nullptr, uint32_t(0))), 2.2))) : (0.16 + (0.16 * num(call(rnd5_76213, undefined, nullptr, uint32_t(0))))))), call(rnd5_76213, undefined, nullptr, uint32_t(0)), Value(Jmod(({ const Value t179895 = self; const double t179897 = num(get(t179895, NM(126), SITE(113987))); const double t179898 = (t179897 + 1.0); set(t179895, NM(126), Value(t179898), SITE(113988)); t179897; }), 3.0)), Value((less(call(rnd5_76213, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? (-1.0) : 1.0)), Value(({ Value t179899 = get(H7_76214, NM(152), SITE(113989)); (num(t179899) * (0.6 + (0.7 * num(call(rnd5_76213, undefined, nullptr, uint32_t(0)))))); }))})}; invoke(t179892, NM(2), SITE(113990), t179893, uint32_t(1)); }); });
}
} }
return undefined;
}
// get 81064
Value w12456(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_76669 = c[0]; 
double i_76670 = 0.0; bool same_76671 = !!truthy(get(self, NM(207), SITE(114530)));
for (Keys t180731(G.STEP6_2614); t180731.next();) { Value k_76673 = t180731.now();
{
Value v_76674 = element(q2_76669, k_76673);
if (equal(v_76674, ({ 0.0; undefined; }))) {
{
(i_76670 = (i_76670 + 1.0));
continue;
}
}
if (!(({ double t180733 = std::fabs((num(v_76674) - num(({ Value t180732 = get(self, NM(221), SITE(114531)); element(t180732, i_76670); })))); (t180733 * num(element(G.STEP6_2614, k_76673))); }) < 1.0)) {
{
(void)(same_76671 = false);
}
}
(i_76670 = (i_76670 + 1.0));
}
}
double s2_76672 = (std::log(Jmax(30.0, num(({ const Value t180734 = get(q2_76669, NM(531), SITE(114532)); !t180734.none() ? t180734 : Value(30000.0); })))) * 60.0);
if (!(std::fabs((s2_76672 - num(({ Value t180735 = get(self, NM(221), SITE(114533)); element(t180735, i_76670); })))) < 1.0)) {
(void)(same_76671 = false);
}
if ((({ Value t180737 = ({ Value t180736 = get(self, NM(221), SITE(114534)); element(t180736, (i_76670 + 1.0)); }); !equal(t180737, get(q2_76669, NM(492), SITE(114535))); }) || ({ Value t180739 = ({ Value t180738 = get(self, NM(221), SITE(114536)); element(t180738, (i_76670 + 2.0)); }); !equal(t180739, get(q2_76669, NM(708), SITE(114537))); }))) {
(void)(same_76671 = false);
}
if (same_76671) {
return get(self, NM(207), SITE(114538));
}
(void)(i_76670 = 0.0);
for (Keys t180740(G.STEP6_2614); t180740.next();) { Value k_76675 = t180740.now();
(void)({ Value t180743 = get(self, NM(221), SITE(114539)); double t180744 = ({ const double t180741 = i_76670; i_76670 = (t180741 + 1.0); t180741; }); ({ const Value t180742 = element(q2_76669, k_76675); put(t180743, Value(t180744), t180742); t180742; }); });
}
(void)({ Value t180746 = get(self, NM(221), SITE(114540)); ({ const double t180745 = s2_76672; put(t180746, Value(i_76670), Value(t180745)); t180745; }); });
(void)({ Value t180748 = get(self, NM(221), SITE(114542)); double t180749 = (i_76670 + 1.0); ({ const Value t180747 = get(q2_76669, NM(492), SITE(114541)); put(t180748, Value(t180749), t180747); t180747; }); });
(void)({ Value t180751 = get(self, NM(221), SITE(114544)); double t180752 = (i_76670 + 2.0); ({ const Value t180750 = get(q2_76669, NM(708), SITE(114543)); put(t180751, Value(t180752), t180750); t180750; }); });
(void)({ const Value t180754 = f2236(({ Obj* t180753 = object(2); copyInto(t180753, q2_76669); t180753->put(NM(1438), get(self, NM(1438), SITE(114545))); Value{t180753}; })); set(self, NM(207), t180754, SITE(114546)); t180754; });
(void)({ Value t180760 = get(self, NM(207), SITE(114549)); ({ const double t180759 = ({ const Value t180755 = self; const Value t180757 = get(t180755, NM(126), SITE(114547)); const double t180758 = (num(t180757) + 1.0); set(t180755, NM(126), Value(t180758), SITE(114548)); t180758; }); set(t180760, NM(126), Value(t180759), SITE(114550)); t180759; }); });
return get(self, NM(207), SITE(114551));
}
// turning 81940
Value w12526(const Call& c) { (void)c;     Value l_77129 = c[0]; 
return ({ const Value t181670 = l_77129; ({ const Value t181671[] = {Value(function(w12527, "", 3, {l_77129}, 2)), Value(0.0)}; invoke(t181670, NM(132), SITE(115168), t181671, uint32_t(2)); }); });
}
// function 81976
Value w12533(const Call& c) { Globals& G = *now_; (void)c;     Value s2_77156 = c[0]; 
Value l_77157 = listed({listed({Value(0.0), Value(0.0), Value(0.0), Value(0.55), Value(4.0)}), listed({Value(0.0), Value(0.55), Value(0.01), Value(0.85), Value(3.0)}), listed({Value(0.01), Value(0.85), Value(0.0), Value(1.0), Value(2.0)})});
{ double i_77158 = 0.0;
for (; (i_77158 < 26.0); (i_77158 = (i_77158 + 1.0))) {
{
double y_77159 = (0.12 + ((0.8 * i_77158) / 26.0)); double d_77160 = (truthy(double(i32(i_77158) & i32(1.0))) ? 1.0 : (-1.0)); double w_77161 = (({ double t181726 = (0.05 + (0.035 * num(({ const Value t181725[] = {s2_77156, Value(i_77158)}; call(G.hash_268, undefined, t181725, uint32_t(2)); })))); (t181726 * std::sin((M_PI * (0.15 + ((0.8 * i_77158) / 26.0))))); }) * 1.3); double u_77162 = (0.13 + (0.05 * num(({ const Value t181727[] = {s2_77156, Value(i_77158), Value(2.0)}; call(G.hash_268, undefined, t181727, uint32_t(3)); }))));
(void)({ const Value t181728 = l_77157; ({ const Value t181729[] = {listed({Value(0.0), Value(y_77159), Value(((d_77160 * w_77161) * 0.7)), Value((y_77159 + (u_77162 * 0.6))), Value(2.0)}), listed({Value(((d_77160 * w_77161) * 0.7)), Value((y_77159 + (u_77162 * 0.6))), Value((d_77160 * w_77161)), Value(Jmin(1.0, (y_77159 + (u_77162 * 1.2)))), Value(1.0)})}; invoke(t181728, NM(2), SITE(115192), t181729, uint32_t(2)); }); });
}
} }
return l_77157;
}
// function 87330
Value w12577(const Call& c) { (void)c;   const double l_77451 = num(c.fn->held_()[0]);  Value __77456 = c[0]; Value e_77457 = c[1]; 
return listed({listed({Value(((-l_77451) + (num(e_77457) * 4.0))), Value(3.6)}), listed({Value(((-l_77451) + (num(e_77457) * 4.0))), Value(5.4)})});
}
// palewall 87409
Value w12583(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77509 = c[0]; Value i_77510 = c[1]; Value T6_77511 = c[2]; 
Value g_77512 = ({ const Value t182631 = K2_77509; ({ const Value t182632[] = {Value(0.3), get(T6_77511, NM(302), SITE(115712)), Value(3.2)}; invoke(t182631, NM(34), SITE(115713), t182632, uint32_t(3)); }); }); Value P15_77513 = f477(K2_77509, T6_77511, made(SHAPE(1567), {g_77512, Value((less(({ const Value t182633 = T6_77511; ({ const Value t182634[] = {Value(1.0)}; invoke(t182633, NM(61), SITE(115714), t182634, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value h4_77514 = get(i_77510, NM(492), SITE(115715)); Value l_77515 = listed({listed({Value((-560.0)), Value((-190.0))}), listed({Value((-470.0)), Value(10.0)})});
{ double e_77518 = 0.0;
for (; (e_77518 <= 34.0); (e_77518 = (e_77518 + 1.0))) {
{
double u_77519 = (e_77518 / 34.0);
(void)({ const Value t182636 = l_77515; ({ const Value t182637[] = {listed({Value(((-440.0) + (880.0 * u_77519))), Value(({ double t182640 = ((66.0 + (78.0 * Jpow(std::sin((u_77519 * M_PI)), 0.8))) * (0.8 + (0.5 * num(({ const Value t182638[] = {h4_77514, Value((60.0 + double(i32(e_77518) >> (u32(1.0) & 31))))}; call(G.hash_268, undefined, t182638, uint32_t(2)); }))))); (t182640 + (16.0 * num(({ const Value t182639[] = {h4_77514, Value((90.0 + e_77518))}; call(G.hash_268, undefined, t182639, uint32_t(2)); })))); }))})}; invoke(t182636, NM(2), SITE(115716), t182637, uint32_t(1)); }); });
}
} }
(void)({ const Value t182641 = l_77515; ({ const Value t182642[] = {listed({Value(470.0), Value(10.0)}), listed({Value(560.0), Value((-190.0))})}; invoke(t182641, NM(2), SITE(115717), t182642, uint32_t(2)); }); });
(void)({ const Value t182643 = P15_77513; ({ const Value t182644[] = {l_77515, ({ const Value t182645 = K2_77509; ({ const Value t182646[] = {({ const Value t182647 = G.PALE3_2709; ({ const Value t182648[] = {Value(function(w12584, "", 1, {}, 2))}; invoke(t182647, NM(16), SITE(115718), t182648, uint32_t(1)); }); }), Value(0.22)}; invoke(t182645, NM(584), SITE(115719), t182646, uint32_t(2)); }); })}; invoke(t182643, NM(562), SITE(115720), t182644, uint32_t(2)); }); });
Value v_77516 = Value(array());
{ double e_77521 = 0.0;
for (; (e_77521 < 24.0); (e_77521 = (e_77521 + 1.0))) {
{
double a3_77522 = ({ double t182651 = ((-410.0) + (e_77521 * 35.0)); (t182651 + (16.0 * num(({ const Value t182650[] = {h4_77514, Value((130.0 + e_77521))}; call(G.hash_268, undefined, t182650, uint32_t(2)); })))); }); double y_77523 = (30.0 + (60.0 * num(({ const Value t182652[] = {h4_77514, Value((160.0 + e_77521))}; call(G.hash_268, undefined, t182652, uint32_t(2)); }))));
(void)({ const Value t182653 = v_77516; ({ const Value t182654[] = {listed({listed({Value(a3_77522), Value(y_77523)}), listed({Value((a3_77522 + 3.0)), Value(((y_77523 + 26.0) + (26.0 * num(({ const Value t182655[] = {h4_77514, Value((190.0 + e_77521))}; call(G.hash_268, undefined, t182655, uint32_t(2)); })))))})})}; invoke(t182653, NM(2), SITE(115721), t182654, uint32_t(1)); }); });
}
} }
(void)({ const Value t182656 = P15_77513; ({ const Value t182657[] = {v_77516, ({ const Value t182658 = K2_77509; ({ const Value t182659[] = {G.BLACK3_1158, Value(0.2)}; invoke(t182658, NM(555), SITE(115722), t182659, uint32_t(2)); }); }), Value(0.8)}; invoke(t182656, NM(210), SITE(115723), t182657, uint32_t(3)); }); });
double a2_77517 = (-400.0);
{ double e_77524 = 0.0;
for (; ((a2_77517 < 380.0) && (e_77524 < 9.0)); (e_77524 = (e_77524 + 1.0))) {
{
double u_77525 = ((a2_77517 + 420.0) / 840.0); double w_77526 = (70.0 + (130.0 * Jpow(num(({ const Value t182661 = T6_77511; ({ const Value t182662[] = {Value(7.0), Value(e_77524)}; invoke(t182661, NM(61), SITE(115724), t182662, uint32_t(2)); }); })), 1.5)));
(void)({ const Value t182663[] = {K2_77509, P15_77513, Value((a2_77517 + (w_77526 / 2.0))), Value(w_77526), Value(((96.0 + (104.0 * std::sin((u_77525 * M_PI)))) * (0.72 + (0.56 * num(({ const Value t182664 = T6_77511; ({ const Value t182665[] = {Value(8.0), Value(e_77524)}; invoke(t182664, NM(61), SITE(115725), t182665, uint32_t(2)); }); })))))), add(h4_77514, Value((e_77524 * 3.0)))}; call(G.tower2_2719, undefined, t182663, uint32_t(6)); });
(void)(a2_77517 = ({ double t182668 = a2_77517; (t182668 + (((w_77526 * 0.8) + 8.0) + (70.0 * Jpow(num(({ const Value t182666 = T6_77511; ({ const Value t182667[] = {Value(6.0), Value(e_77524)}; invoke(t182666, NM(61), SITE(115726), t182667, uint32_t(2)); }); })), 2.0)))); }));
}
} }
(void)({ const Value t182669[] = {K2_77509, P15_77513, Value(500.0), Value(40.0), add(h4_77514, Value(9.0)), listed({Value(160.0), Value(154.0), Value(138.0)})}; call(G.scree_2720, undefined, t182669, uint32_t(6)); });
return undefined;
}
// function 88857
Value w12742(const Call& c) { (void)c;     Value e_78313 = c[0]; 
return Value((less(get(e_78313, NM(614), SITE(116947)), Value(250.0), 1) && less(get(e_78313, NM(614), SITE(116948)), Value(300.0), 0)));
}
// lemonstand 88960
Value w12762(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78373 = c[0]; Value q2_78374 = c[1]; Value T6_78375 = c[2]; 
Value P15_78376 = f477(K2_78373, T6_78375, undefined);
(void)({ const Value t184655[] = {P15_78376, Value((-2.0)), Value(4.0), listed({Value(226.0), Value(190.0), Value(70.0)}), listed({Value(236.0), Value(232.0), Value(216.0)})}; call(G.stall2_2807, undefined, t184655, uint32_t(5)); });
(void)({ const Value t184656[] = {P15_78376, Value((-1.8)), Value(1.05), Value(9.0), Value(0.13), listed({listed({Value(236.0), Value(208.0), Value(62.0)})})}; call(G.heap2_2808, undefined, t184656, uint32_t(6)); });
(void)({ const Value t184657[] = {P15_78376, Value((-0.4)), Value(1.05), Value(9.0), Value(0.13), listed({listed({Value(226.0), Value(138.0), Value(48.0)})})}; call(G.heap2_2808, undefined, t184657, uint32_t(6)); });
if (truthy(({ const Value t184658[] = {K2_78373}; call(G.warm6_2802, undefined, t184658, uint32_t(1)); }))) {
(void)({ const Value t184659[] = {P15_78376, Value(1.0), Value(1.12), Value(5.0), Value(0.2), listed({listed({Value(96.0), Value(138.0), Value(70.0)})})}; call(G.heap2_2808, undefined, t184659, uint32_t(6)); });
}
(void)({ const Value t184660[] = {P15_78376, TX(12455), Value(0.0), Value(2.92), Value(0.55), listed({Value(70.0), Value(104.0), Value(66.0)})}; call(G.board3_2810, undefined, t184660, uint32_t(6)); });
if (truthy(({ const Value t184661[] = {K2_78373}; call(G.out4_2801, undefined, t184661, uint32_t(1)); }))) {
{
(void)({ const Value t184662[] = {K2_78373, q2_78374, Value((-2.9)), made(SHAPE(1904), {Value(1.0), Value(2.0), TX(11779)})}; call(G.one6_2804, undefined, t184662, uint32_t(4)); });
(void)({ const Value t184663[] = {K2_78373, q2_78374, Value(3.1), made(SHAPE(277), {Value((-1.0)), TX(511)}), Value(1.0)}; call(G.one6_2804, undefined, t184663, uint32_t(5)); });
}
}
return undefined;
}
// function 89128
Value w12776(const Call& c) { (void)c;   const Value K2_78457 = c.fn->held_()[0]; const Value q2_78458 = c.fn->held_()[1];  Value X_78463 = c[0]; 
return ({ const Value t184885 = get(K2_78457, NM(104), SITE(117127)); ({ const Value t184886[] = {X_78463, get(q2_78458, NM(493), SITE(117128))}; invoke(t184885, NM(81), SITE(117129), t184886, uint32_t(2)); }); });
}
// function 89819
Value w12838(const Call& c) { (void)c;   const Value h4_78717 = c.fn->held_()[0];  Value i_78718 = c[0]; 
return ({ const Value t185477[] = {({ const Value t185478 = h4_78717; ({ const Value t185479[] = {i_78718, add(i_78718, Value(2.0))}; invoke(t185478, NM(74), SITE(117489), t185479, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(117488)), undefined, t185477, uint32_t(2)); });
}
// species 92628
Value w13094(const Call& c) { (void)c;     Value r4_79984 = c[0]; 
return (less(r4_79984, Value(0.74), 0) ? listed({TX(12808), Value(3.6), Value(9.5)}) : (less(r4_79984, Value(0.86), 0) ? listed({TX(12631), Value(1.0), Value(2.2)}) : (less(r4_79984, Value(0.94), 0) ? listed({TX(12632), Value(0.8), Value(1.7)}) : listed({TX(2567), Value(2.0), Value(4.0)}))));
}
// function 93618
Value w13140(const Call& c) { (void)c;   const Value K2_80111 = c.fn->held_()[0]; const Value z_80113 = c.fn->held_()[1];  Value X_80120 = c[0]; 
return ({ const Value t188778 = get(K2_80111, NM(104), SITE(119488)); ({ const Value t188779[] = {X_80120, z_80113}; invoke(t188778, NM(81), SITE(119489), t188779, uint32_t(2)); }); });
}
// function 93749
Value w13159(const Call& c) { (void)c;   const double x_80233 = num(c.fn->held_()[0]); const double d_80232 = num(c.fn->held_()[1]);  const Value t189064 = listOf(c[0]); Value a2_80239 = element(t189064, 0.0); Value b_80240 = element(t189064, 1.0); 
return listed({Value((x_80233 + (num(a2_80239) * d_80232))), Value((num(b_80240) - 0.4))});
}
// framing 94205
Value w13201(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80529 = c[0]; Value i_80530 = c[1]; Value T6_80531 = c[2]; 
Value P15_80532 = ({ const Value t189865[] = {K2_80529, T6_80531}; call(G.kit3_2990, undefined, t189865, uint32_t(2)); }); Value w_80533 = listed({Value(214.0), Value(176.0), Value(116.0)});
{ double h4_80534 = 0.0;
for (; (h4_80534 < 2.0); (h4_80534 = (h4_80534 + 1.0))) {
{
double a2_80535 = ((-22.0) + (h4_80534 * 24.0)); Value l_80536 = Value(array()); bool done2_80537 = ({ double t189867 = h4_80534; (t189867 == Jmod(num(get(i_80530, NM(492), SITE(120120))), 2.0)); });
if (done2_80537) {
{
(void)({ const Value t189868 = P15_80532; ({ const Value t189869[] = {Value(a2_80535), Value(0.0), Value(17.0), Value(5.8), listed({Value(212.0), Value(214.0), Value(206.0)})}; invoke(t189868, NM(476), SITE(120121), t189869, uint32_t(5)); }); });
(void)({ const Value t189870 = P15_80532; ({ const Value t189871[] = {Value((a2_80535 + 2.0)), Value(3.6), Value(4.0), Value(1.0), Value(3.8), Value(0.0), Value(1.4), Value(1.4), Value(1.0), made(SHAPE(1572), {Value(1.0), Value(0.0), listed({Value(58.0), Value(56.0), Value(54.0)})})}; invoke(t189870, NM(569), SITE(120122), t189871, uint32_t(10)); }); });
(void)({ const Value t189872 = P15_80532; ({ const Value t189873[] = {Value((a2_80535 + 10.0)), Value(0.0), Value(5.0), Value(2.3), listed({Value(70.0), Value(62.0), Value(56.0)})}; invoke(t189872, NM(476), SITE(120123), t189873, uint32_t(5)); }); });
(void)({ const Value t189874 = P15_80532; ({ const Value t189875[] = {TX(12857), Value((a2_80535 + 5.0)), Value(1.6), Value(1.1), listed({Value(120.0), Value(150.0), Value(170.0)})}; invoke(t189874, NM(39), SITE(120124), t189875, uint32_t(5)); }); });
}
} else {
{
{ double e_80539 = 0.0;
for (; (e_80539 <= 12.0); (e_80539 = (e_80539 + 1.0))) {
(void)({ const Value t189877 = l_80536; ({ const Value t189878[] = {listed({listed({Value((a2_80535 + (e_80539 * 1.4))), Value(0.0)}), listed({Value((a2_80535 + (e_80539 * 1.4))), Value(5.8)})})}; invoke(t189877, NM(2), SITE(120125), t189878, uint32_t(1)); }); });
} }
(void)({ const Value t189879 = l_80536; ({ const Value t189880[] = {listed({listed({Value(a2_80535), Value(2.9)}), listed({Value((a2_80535 + 17.0)), Value(2.9)})}), listed({listed({Value(a2_80535), Value(5.8)}), listed({Value((a2_80535 + 17.0)), Value(5.8)})}), listed({listed({Value(a2_80535), Value(0.0)}), listed({Value((a2_80535 + 1.4)), Value(2.9)})}), listed({listed({Value((a2_80535 + 15.4)), Value(2.9)}), listed({Value((a2_80535 + 17.0)), Value(0.0)})})}; invoke(t189879, NM(2), SITE(120126), t189880, uint32_t(4)); }); });
(void)({ const Value t189881 = P15_80532; ({ const Value t189882[] = {l_80536, w_80533, Value(Jmax(1.1, (0.14 * num(get(P15_80532, NM(302), SITE(120127))))))}; invoke(t189881, NM(210), SITE(120128), t189882, uint32_t(3)); }); });
}
}
Value t_80538 = Value(array());
{ double e_80540 = 0.0;
for (; (e_80540 <= 6.0); (e_80540 = (e_80540 + 1.0))) {
(void)({ const Value t189884 = t_80538; ({ const Value t189885[] = {listed({listed({Value((a2_80535 + (e_80540 * 1.4))), Value(5.8)}), listed({Value((a2_80535 + 8.5)), Value(9.2)}), listed({Value(((a2_80535 + 17.0) - (e_80540 * 1.4))), Value(5.8)})})}; invoke(t189884, NM(2), SITE(120129), t189885, uint32_t(1)); }); });
} }
(void)({ const Value t189886 = P15_80532; ({ const Value t189887[] = {t_80538, w_80533, Value(Jmax(1.0, (0.12 * num(get(P15_80532, NM(302), SITE(120130))))))}; invoke(t189886, NM(210), SITE(120131), t189887, uint32_t(3)); }); });
}
} }
(void)({ const Value t189888 = P15_80532; ({ const Value t189889[] = {Value(28.0), Value(0.0), Value(5.0), Value(1.2), w_80533}; invoke(t189888, NM(476), SITE(120132), t189889, uint32_t(5)); }); });
(void)({ const Value t189890 = P15_80532; ({ const Value t189891[] = {Value(28.4), Value(1.2), Value(4.2), Value(0.8), w_80533}; invoke(t189890, NM(476), SITE(120133), t189891, uint32_t(5)); }); });
(void)({ const Value t189892 = P15_80532; ({ const Value t189893[] = {Value((-29.0)), Value(0.0), Value(1.2), Value(2.2), listed({Value(70.0), Value(130.0), Value(160.0)})}; invoke(t189892, NM(476), SITE(120134), t189893, uint32_t(5)); }); });
(void)({ const Value t189894[] = {K2_80529, i_80530, Value((num(get(i_80530, NM(493), SITE(120135))) - 1.0)), listed({listed({Value((-10.0)), TX(1735), element(G.PAINT_3000, 2.0)}), listed({Value(20.0), TX(1735), element(G.PAINT_3000, 0.0), Value((-1.0))})})}; call(G.cars2_2997, undefined, t189894, uint32_t(4)); });
(void)({ const Value t189895[] = {K2_80529, i_80530, Value((num(get(i_80530, NM(493), SITE(120136))) - 1.0)), listed({listed({Value(4.0), made(SHAPE(1592), {TX(1076), Value(3.0), TX(12485), Value(1.0)})}), listed({Value(9.0), made(SHAPE(1592), {TX(1076), Value(3.0), TX(12485), Value((-1.0))})}), listed({Value(26.0), made(SHAPE(1955), {TX(12858), Value(3.0), TX(12859), Value(1.0)})})})}; call(G.people3_2996, undefined, t189895, uint32_t(4)); });
return undefined;
}
// function 94250
Value w13204(const Call& c) { Globals& G = *now_; (void)c;   const Value i_80542 = c.fn->held_()[0];  Value __80550 = c[0]; Value e_80551 = c[1]; 
return listed({Value(((-32.0) + (num(e_80551) * 8.6))), ({ Value t189946 = listed({TX(139), TX(1735), TX(186), TX(138)}); element(t189946, double(i32(num(add(e_80551, get(i_80542, NM(492), SITE(120171))))) & i32(3.0))); }), ({ Value t189948 = G.PAINT_3000; element(t189948, Jmod(num(({ double t189947 = (num(e_80551) * 3.0); add(Value(t189947), get(i_80542, NM(492), SITE(120172))); })), 7.0)); }), Value((truthy(double(i32(num(e_80551)) & i32(1.0))) ? 1.0 : (-1.0)))});
}
// busker 95569
Value w13347(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81385 = c[0]; Value q2_81386 = c[1]; Value T6_81387 = c[2]; 
if (less(get(get(K2_81385, NM(501), SITE(121551)), NM(489), SITE(121552)), Value(0.3), 1)) {
return undefined;
}
Value P15_81388 = f477(K2_81385, T6_81387, undefined);
(void)({ const Value t192138[] = {K2_81385, q2_81386, Value(0.0), made(SHAPE(1911), {Value(1.0), TX(1076), Value(2.0), TX(12502)})}; call(G.one7_3016, undefined, t192138, uint32_t(4)); });
(void)({ const Value t192139 = P15_81388; ({ const Value t192140[] = {Value(0.28), Value(1.05), Value(0.3), Value(0.2), listed({Value(196.0), Value(130.0), Value(70.0)})}; invoke(t192139, NM(564), SITE(121553), t192140, uint32_t(5)); }); });
(void)({ const Value t192141 = P15_81388; ({ const Value t192142[] = {listed({listed({listed({Value(0.5), Value(1.1)}), listed({Value(1.1), Value(1.45)})})}), listed({Value(110.0), Value(76.0), Value(52.0)}), Value(1.6)}; invoke(t192141, NM(210), SITE(121554), t192142, uint32_t(3)); }); });
(void)({ const Value t192143 = P15_81388; ({ const Value t192144[] = {Value((-1.4)), Value(0.0), Value(0.7), Value(0.9), listed({Value(44.0), Value(44.0), Value(48.0)})}; invoke(t192143, NM(476), SITE(121555), t192144, uint32_t(5)); }); });
(void)({ const Value t192145 = P15_81388; ({ const Value t192146[] = {listed({listed({Value(1.0), Value(0.1)}), listed({Value(1.2), Value(0.35)}), listed({Value(2.2), Value(0.35)}), listed({Value(2.4), Value(0.1)})}), listed({Value(90.0), Value(60.0), Value(44.0)})}; invoke(t192145, NM(562), SITE(121556), t192146, uint32_t(2)); }); });
{ double e_81389 = 0.0;
for (; (e_81389 < 3.0); (e_81389 = (e_81389 + 1.0))) {
(void)({ const Value t192148[] = {K2_81385, q2_81386, Value((3.0 + (e_81389 * 1.0))), made(SHAPE(277), {Value((-1.0)), ((e_81389 == 1.0) ? TX(1074) : ({ 0.0; undefined; }))}), Value((1.0 + e_81389))}; call(G.one7_3016, undefined, t192148, uint32_t(5)); });
} }
return undefined;
}
// function 95682
Value w13359(const Call& c) { (void)c;     const Value t192351 = listOf(c[0]); Value a2_81455 = element(t192351, 0.0); Value b_81456 = element(t192351, 1.0); 
return listed({a2_81455, Value((5.6 - num(b_81456)))});
}
// jetwatchers 95914
Value w13386(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81592 = c[0]; Value q2_81593 = c[1]; Value T6_81594 = c[2]; 
Value P15_81595 = f477(K2_81592, T6_81594, undefined);
(void)({ const Value t192680[] = {K2_81592, q2_81593, Value((-5.0)), TX(757), Value(7.0), TX(12866)}; call(G.lying2_3021, undefined, t192680, uint32_t(6)); });
(void)({ const Value t192681 = P15_81595; ({ const Value t192682[] = {listed({listed({listed({Value(1.4), Value(0.0)}), listed({Value(1.9), Value(1.4)}), listed({Value(2.4), Value(0.0)})})}), get(P15_81595, NM(190), SITE(121872)), Value(1.0)}; invoke(t192681, NM(210), SITE(121873), t192682, uint32_t(3)); }); });
(void)({ const Value t192683 = P15_81595; ({ const Value t192684[] = {Value(1.5), Value(1.4), Value(2.7), Value(1.75), Value(0.2), listed({Value(50.0), Value(50.0), Value(54.0)})}; invoke(t192683, NM(563), SITE(121874), t192684, uint32_t(6)); }); });
(void)({ const Value t192685[] = {K2_81592, q2_81593, Value(0.8), made(SHAPE(1964), {Value(1.0), TX(1076), Value(1.0)})}; call(G.one7_3016, undefined, t192685, uint32_t(4)); });
(void)({ const Value t192686[] = {K2_81592, q2_81593, Value(3.6), made(SHAPE(277), {Value(1.0), TX(1075)}), Value(1.0)}; call(G.one7_3016, undefined, t192686, uint32_t(5)); });
(void)({ const Value t192687[] = {K2_81592, q2_81593, Value(5.0), made(SHAPE(1581), {Value(1.0), TX(1320)}), Value(2.0)}; call(G.one7_3016, undefined, t192687, uint32_t(5)); });
return undefined;
}
// day8 96348
Value w13436(const Call& c) { (void)c;     Value K2_81867 = c[0]; 
return Value((less(get(get(K2_81867, NM(207), SITE(122320)), NM(630), SITE(122321)), Value((-3.0)), 1) && less(get(get(K2_81867, NM(501), SITE(122322)), NM(489), SITE(122323)), Value(0.3), 0)));
}
// function 96974
Value w13494(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_82270 = c.fn->held_()[0]; const Value i_82271 = c.fn->held_()[1];  const Value t194550 = listOf(c[0]); Value d_82281 = element(t194550, 0.0); Value o_82282 = element(t194550, 1.0); Value e_82283 = c[1]; 
if (equal(get(o_82282, NM(361), SITE(123016)), TX(1320))) {
(void)({ const Value t194551[] = {K2_82270, add(get(i_82271, NM(103), SITE(123017)), d_82281), Value((num(get(i_82271, NM(493), SITE(123018))) - 0.6)), get(o_82282, NM(370), SITE(123019)), e_82283}; call(G.chair_3010, undefined, t194551, uint32_t(5)); });
}
(void)({ const Value t194552 = K2_82270; ({ const Value t194553[] = {add(get(i_82271, NM(103), SITE(123020)), d_82281), Value((num(get(i_82271, NM(493), SITE(123021))) - 0.6)), ({ Obj* t194554 = object(2); copyInto(t194554, ({ const Value t194555 = K2_82270; ({ const Value t194556[] = {add(get(i_82271, NM(492), SITE(123022)), e_82283)}; invoke(t194555, NM(631), SITE(123023), t194556, uint32_t(1)); }); })); copyInto(t194554, o_82282); Value{t194554}; })}; invoke(t194552, NM(505), SITE(123024), t194553, uint32_t(3)); }); });
return undefined;
}
// far4 97683
Value w13526(const Call& c) { (void)c;     Value g_82393 = c[0]; Value l_82394 = c[1]; 
(void)({ const Value t194679 = l_82394; set(g_82393, NM(57), t194679, SITE(123098)); t194679; });
return g_82393;
}
// springboks 98350
Value w13647(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82896 = c[0]; Value q2_82897 = c[1]; Value T6_82898 = c[2]; 
Value n3_82899 = ({ const Value t195362[] = {T6_82898, Value(1.0), Value(5.0), Value(12.0)}; call(G.some_3110, undefined, t195362, uint32_t(4)); });
(void)f3000(K2_82896, q2_82897, T6_82898, TX(13042), n3_82899, 28.0, undefined);
double t_82900 = Jmod(num(({ double t195365 = (num(get(K2_82896, NM(502), SITE(123379))) * 0.045); add(Value(t195365), ({ const Value t195363 = T6_82898; ({ const Value t195364[] = {Value(3.0)}; invoke(t195363, NM(61), SITE(123380), t195364, uint32_t(1)); }); })); })), 1.0);
if ((t_82900 < 0.3)) {
{ double j_82901 = 0.0;
for (; (j_82901 < 3.0); (j_82901 = (j_82901 + 1.0))) {
{
double d_82902 = (less(({ const Value t195367 = T6_82898; ({ const Value t195368[] = {Value(4.0)}; invoke(t195367, NM(61), SITE(123381), t195368, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double a2_82903 = (((t_82900 / 0.3) * 60.0) + (j_82901 * (-3.6))); double h4_82904 = std::fabs(std::sin(({ double t195369 = (num(get(K2_82896, NM(502), SITE(123382))) * 3.6); (t195369 + j_82901); })));
if (((a2_82903 > 0.0) && (a2_82903 < 52.0))) {
(void)({ const Value t195370 = K2_82896; ({ const Value t195371[] = {TX(13042), add(get(q2_82897, NM(103), SITE(123383)), Value((d_82902 * (a2_82903 - 26.0)))), Value((num(get(q2_82897, NM(493), SITE(123384))) - 1.0)), made(SHAPE(2041), {Value(d_82902), Value((1.5 * h4_82904)), ({ 0.0; undefined; })})}; invoke(t195370, NM(1156), SITE(123385), t195371, uint32_t(4)); }); });
}
}
} }
}
return undefined;
}
// tailor 98616
Value w13686(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83111 = c[0]; Value q2_83112 = c[1]; Value T6_83113 = c[2]; 
Value P15_83114 = ({ const Value t196048[] = {K2_83111, q2_83112, T6_83113}; call(G.straight3_3109, undefined, t196048, uint32_t(3)); });
(void)({ const Value t196049[] = {K2_83111, P15_83114, Value(0.0), Value(3.4), Value(2.2), ({ const Value t196050 = T6_83113; ({ const Value t196051[] = {listed({Value(92.0), Value(128.0), Value(146.0)})}; invoke(t196050, NM(204), SITE(123815), t196051, uint32_t(1)); }); })}; call(G.shade6_3119, undefined, t196049, uint32_t(6)); });
(void)({ const Value t196052 = P15_83114; ({ const Value t196053[] = {listed({listed({listed({Value((-1.6)), Value(1.8)}), listed({Value(1.6), Value(1.86)})})}), get(T6_83113, NM(190), SITE(123816)), Value(0.9)}; invoke(t196052, NM(210), SITE(123817), t196053, uint32_t(3)); }); });
{ Box* e_83115 = box(Value(0.0));
for (bool t196054 = false;; t196054 = true) { if (t196054) { e_83115 = box(e_83115->v); (e_83115->v = Value((num(e_83115->v) + 1.0)));
 } if (!less(e_83115->v, Value(4.0), 0)) break;
{
double a2_83116 = ((-1.5) + (num(e_83115->v) * 0.8)); Value col_83117 = ({ const Value t196055 = T6_83113; ({ const Value t196056[] = {({ const Value t196057 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t196058[] = {Value(function(w13687, "", 1, {q2_83112, Value(reinterpret_cast<uint64_t>(e_83115), 0)}, 2))}; invoke(t196057, NM(16), SITE(123818), t196058, uint32_t(1)); }); })}; invoke(t196055, NM(204), SITE(123819), t196056, uint32_t(1)); }); });
(void)({ const Value t196059 = P15_83114; ({ const Value t196060[] = {listed({listed({Value(a2_83116), Value(1.84)}), listed({Value((a2_83116 - 0.12)), Value(1.6)}), listed({Value((a2_83116 + 0.02)), Value(1.55)}), listed({Value((a2_83116 - 0.08)), Value(0.95)}), listed({Value((a2_83116 + 0.5)), Value(0.95)}), listed({Value((a2_83116 + 0.4)), Value(1.55)}), listed({Value((a2_83116 + 0.54)), Value(1.6)}), listed({Value((a2_83116 + 0.42)), Value(1.84)})}), col_83117}; invoke(t196059, NM(562), SITE(123820), t196060, uint32_t(2)); }); });
}
} }
(void)({ const Value t196061[] = {K2_83111, P15_83114, T6_83113, Value(0.5), Value(1.2), ({ const Value t196062 = T6_83113; ({ const Value t196063[] = {listed({Value(132.0), Value(98.0), Value(72.0)})}; invoke(t196062, NM(204), SITE(123821), t196063, uint32_t(1)); }); })}; call(G.table6_3118, undefined, t196061, uint32_t(6)); });
(void)({ const Value t196064 = P15_83114; ({ const Value t196065[] = {listed({listed({Value(0.2), Value(0.72)}), listed({Value(0.2), Value(1.02)}), listed({Value(0.8), Value(1.06)}), listed({Value(0.86), Value(0.72)}), listed({Value(0.7), Value(0.72)}), listed({Value(0.68), Value(0.9)}), listed({Value(0.36), Value(0.9)}), listed({Value(0.36), Value(0.72)})}), ({ const Value t196066 = T6_83113; ({ const Value t196067[] = {listed({Value(44.0), Value(46.0), Value(50.0)})}; invoke(t196066, NM(204), SITE(123822), t196067, uint32_t(1)); }); })}; invoke(t196064, NM(562), SITE(123823), t196065, uint32_t(2)); }); });
(void)({ const Value t196068 = P15_83114; ({ const Value t196069[] = {Value(0.94), Value(0.9), Value(0.1), ({ const Value t196070 = T6_83113; ({ const Value t196071[] = {listed({Value(60.0), Value(62.0), Value(66.0)})}; invoke(t196070, NM(204), SITE(123824), t196071, uint32_t(1)); }); }), Value(true)}; invoke(t196068, NM(349), SITE(123825), t196069, uint32_t(5)); }); });
(void)({ const Value t196072 = K2_83111; ({ const Value t196073[] = {Value((num(get(q2_83112, NM(103), SITE(123826))) - 0.5)), get(q2_83112, NM(493), SITE(123827)), ({ Obj* t196074 = object(3); copyInto(t196074, ({ const Value t196075 = K2_83111; ({ const Value t196076[] = {get(q2_83112, NM(495), SITE(123828))}; invoke(t196075, NM(631), SITE(123829), t196076, uint32_t(1)); }); })); t196074->put(NM(361), TX(1320)); t196074->put(NM(801), TX(1497)); Value{t196074}; })}; invoke(t196072, NM(505), SITE(123830), t196073, uint32_t(3)); }); });
return undefined;
}
// function 98729
Value w13700(const Call& c) { (void)c;   const Value T6_83196 = c.fn->held_()[0];  Value o_83199 = c[0]; 
return ({ const Value t196324 = T6_83196; ({ const Value t196325[] = {o_83199}; invoke(t196324, NM(204), SITE(123979), t196325, uint32_t(1)); }); });
}
// function 99396
Value w13770(const Call& c) { (void)c;     Value a2_83603 = c[0]; 
return listed({listed({a2_83603, Value(0.0)}), listed({a2_83603, Value(4.4)})});
}
// dome3 99412
Value f13772(double x_83616, double y_83617, double r4_83618, Value P15_83609, Value g_83611) { 
Value l_83619 = Value(array());
{ double e_83620 = 0.0;
for (; (e_83620 <= 12.0); (e_83620 = (e_83620 + 1.0))) {
{
double a2_83621 = (M_PI * (1.0 - (e_83620 / 12.0)));
(void)({ const Value t197681 = l_83619; ({ const Value t197682[] = {listed({Value((x_83616 + ((std::cos(a2_83621) * r4_83618) * (1.0 + ((0.12 * std::sin((a2_83621 * 2.0))) * Jsign(std::cos(a2_83621))))))), Value(((y_83617 + ((std::sin(a2_83621) * r4_83618) * 1.1)) + ((e_83620 == 6.0) ? (r4_83618 * 0.3) : 0.0)))})}; invoke(t197681, NM(2), SITE(124950), t197682, uint32_t(1)); }); });
}
} }
(void)({ const Value t197683 = P15_83609; ({ const Value t197684[] = {l_83619, g_83611}; invoke(t197683, NM(562), SITE(124951), t197684, uint32_t(2)); }); });
return undefined;
}
// shoreline 99636
Value w13788(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83727 = c[0]; Value i_83728 = c[1]; Value T6_83729 = c[2]; Value d_83730 = c[3]; 
Value z_83731 = add(Value(Jmax(108.0, (110.0 + (90.0 * num(({ const Value t197991[] = {get(get(K2_83727, NM(500), SITE(125134)), NM(492), SITE(125135)), Value(620.0), Value((num(get(i_83728, NM(103), SITE(125136))) / 900.0))}; call(G.noise_269, undefined, t197991, uint32_t(3)); })))))), d_83730); double m3_83732 = ({ Value t197992 = get(K2_83727, NM(116), SITE(125137)); (num(t197992) / num(add(z_83731, get(K2_83727, NM(587), SITE(125138))))); });
return ({ Obj* t197993 = object(4); copyInto(t197993, T6_83729); t197993->put(NM(493), z_83731); t197993->put(NM(302), Value(m3_83732)); t197993->put(NM(477), ({ const Value t197994 = K2_83727; ({ const Value t197995[] = {get(i_83728, NM(103), SITE(125139)), z_83731}; invoke(t197994, NM(592), SITE(125140), t197995, uint32_t(2)); }); })); Value{t197993}; });
}
// hand7 100266
Value f13842(double x_83915, double y_83916, double k_83917, Value q2_83918, Value P15_83912, Value S44_83911, Value mat5_83913) { 
(void)({ const Value t198522 = P15_83912; ({ const Value t198523[] = {listed({listed({listed({Value(x_83915), Value((y_83916 + (0.55 * k_83917)))}), listed({Value(x_83915), Value((y_83916 + (0.8 * k_83917)))})})}), get(S44_83911, NM(190), SITE(125461)), Value(1.4)}; invoke(t198522, NM(210), SITE(125462), t198523, uint32_t(3)); }); });
{ double e_83919 = 0.0;
for (; (e_83919 < 3.0); (e_83919 = (e_83919 + 1.0))) {
(void)({ const Value t198525 = P15_83912; ({ const Value t198526[] = {listed({listed({Value(((x_83915 - (0.3 * k_83917)) + (e_83919 * 0.02))), Value(((y_83916 + (0.42 * k_83917)) - ((e_83919 * 0.22) * k_83917)))}), listed({Value((x_83915 - (0.24 * k_83917))), Value(((y_83916 + (0.2 * k_83917)) - ((e_83919 * 0.22) * k_83917)))}), listed({Value(x_83915), Value(((y_83916 + (0.1 * k_83917)) - ((e_83919 * 0.22) * k_83917)))}), listed({Value((x_83915 + (0.24 * k_83917))), Value(((y_83916 + (0.2 * k_83917)) - ((e_83919 * 0.22) * k_83917)))}), listed({Value((x_83915 + (0.3 * k_83917))), Value(((y_83916 + (0.42 * k_83917)) - ((e_83919 * 0.22) * k_83917)))}), listed({Value(x_83915), Value(((y_83916 + (0.56 * k_83917)) - ((e_83919 * 0.22) * k_83917)))})}), ({ const Value t198527[] = {q2_83918}; call(mat5_83913, undefined, t198527, uint32_t(1)); }), Value((e_83919 < 2.0))}; invoke(t198525, NM(562), SITE(125463), t198526, uint32_t(3)); }); });
} }
return undefined;
}
// SHORE 100854
Value w13920(const Call& c) { Globals& G = *now_; (void)c;     Value sd_84194 = c[0]; Value X_84195 = c[1]; 
return Value(({ double t199351 = (104.0 + (7.0 * num(({ const Value t199349[] = {sd_84194, Value(620.0), Value((num(X_84195) / 900.0))}; call(G.noise_269, undefined, t199349, uint32_t(3)); })))); (t199351 + (2.5 * num(({ const Value t199350[] = {sd_84194, Value(621.0), Value((num(X_84195) / 170.0))}; call(G.noise_269, undefined, t199350, uint32_t(3)); })))); }));
}
// function 101002
Value w13943(const Call& c) { (void)c;   const Value leafy_84338 = c.fn->held_()[0]; const double x_84354 = num(c.fn->held_()[1]); const double l_84356 = num(c.fn->held_()[2]); Box* y_84359 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value d_84360 = c[0]; 
return ({ const Value t199560 = leafy_84338; ({ const Value t199561[] = {Value(function(w13944, "", 1, {Value(x_84354), Value(l_84356), Value(reinterpret_cast<uint64_t>(y_84359), 0), d_84360}, 2))}; invoke(t199560, NM(73), SITE(126020), t199561, uint32_t(1)); }); });
}
// function 101115
Value w13956(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_84438 = c.fn->held_()[0];  Value s2_84439 = c[0]; 
Value g_84440 = ({ const Value t199692[] = {s2_84439}; call(f3_84438, undefined, t199692, uint32_t(1)); });
(void)(G.FINE2_3197 = 0.0);
(void)({ const Value t199694 = ({ const Value t199693[] = {s2_84439}; call(f3_84438, undefined, t199693, uint32_t(1)); }); set(g_84440, NM(58), t199694, SITE(126053)); t199694; });
(void)(G.FINE2_3197 = 1.0);
return g_84440;
}
// cococlimb 106652
Value w14335(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87217 = c[0]; Value q2_87218 = c[1]; Value T6_87219 = c[2]; 
Value f3_87220 = get(T6_87219, NM(204), SITE(131113)); double H7_87221 = 11.0; Value P15_87222 = ({ const Value t207754[] = {K2_87217, get(T6_87219, NM(7), SITE(131114)), get(T6_87219, NM(8), SITE(131115)), get(T6_87219, NM(302), SITE(131116)), get(T6_87219, NM(190), SITE(131117))}; call(G.pen5_3186, undefined, t207754, uint32_t(5)); }); const Value t207755 = K2_87217; needObject(t207755); Value c2_87223 = get(t207755, NM(186), SITE(131118)); Value g_87224 = element(get(get(K2_87217, NM(580), SITE(131119)), NM(3332), SITE(131120)), 2.0); double u_87225 = (0.46 + (0.38 * std::sin(({ double t207758 = (num(get(K2_87217, NM(502), SITE(131121))) * 0.08); (t207758 + (6.0 * num(({ const Value t207756 = T6_87219; ({ const Value t207757[] = {Value(1.0)}; invoke(t207756, NM(61), SITE(131122), t207757, uint32_t(1)); }); })))); })))); double y_87226 = ((H7_87221 * 0.8) * u_87225); double s2_87227 = (0.1 * std::sin((num(get(K2_87217, NM(502), SITE(131123))) * 1.5))); Value tr_87228 = ({ const Value t207759 = get(g_87224, NM(52), SITE(131124)); truthy(t207759) ? t207759 : null; }); double X_87229 = (truthy(tr_87228) ? (num(({ const Value t207760[] = {Value((num(({ Value t207763 = element(element(tr_87228, 0.0), 0.0); add(t207763, element(({ const Value t207761 = tr_87228; ({ const Value t207762[] = {Value((-1.0))}; invoke(t207761, NM(81), SITE(131125), t207762, uint32_t(1)); }); }), 0.0)); })) / 2.0)), Value((num(({ Value t207764 = element(element(tr_87228, double(i32((num(lengthOf(tr_87228, SITE(131126))) / 2.0)) | i32(0.0))), 0.0); add(t207764, element(element(tr_87228, (double(i32((num(lengthOf(tr_87228, SITE(131127))) / 2.0)) | i32(0.0)) - 1.0)), 0.0)); })) / 2.0)), Value(u_87225)}; call(G.mix3_265, undefined, t207760, uint32_t(3)); })) * H7_87221) : 0.0);
(void)({ const Value t207765 = c2_87223; invoke(t207765, NM(119), SITE(131128), nullptr, uint32_t(0)); });
(void)({ const Value t207766 = K2_87217; ({ const Value t207767[] = {c2_87223, g_87224, get(T6_87219, NM(7), SITE(131129)), get(T6_87219, NM(8), SITE(131130)), Value((H7_87221 * num(get(T6_87219, NM(302), SITE(131131)))))}; invoke(t207766, NM(581), SITE(131132), t207767, uint32_t(5)); }); });
(void)({ const Value t207769 = ({ const Value t207768[] = {listed({Value(114.0), Value(134.0), Value(84.0)})}; call(f3_87220, undefined, t207768, uint32_t(1)); }); set(c2_87223, NM(27), t207769, SITE(131133)); t207769; });
(void)({ const Value t207770 = c2_87223; invoke(t207770, NM(204), SITE(131134), nullptr, uint32_t(0)); });
(void)({ const Value t207773 = ({ const Value t207771 = K2_87217; ({ const Value t207772[] = {get(K2_87217, NM(49), SITE(131135)), Value(0.5)}; invoke(t207771, NM(555), SITE(131136), t207772, uint32_t(2)); }); }); set(c2_87223, NM(289), t207773, SITE(131137)); t207773; });
(void)({ const Value t207774 = c2_87223; invoke(t207774, NM(291), SITE(131138), nullptr, uint32_t(0)); });
if (truthy(tr_87228)) {
{
(void)({ const Value t207775 = c2_87223; invoke(t207775, NM(119), SITE(131139), nullptr, uint32_t(0)); });
(void)({ const Value t207776 = K2_87217; ({ const Value t207777[] = {c2_87223, tr_87228, get(T6_87219, NM(7), SITE(131140)), get(T6_87219, NM(8), SITE(131141)), Value((H7_87221 * num(get(T6_87219, NM(302), SITE(131142)))))}; invoke(t207776, NM(581), SITE(131143), t207777, uint32_t(5)); }); });
(void)({ const Value t207779 = ({ const Value t207778[] = {listed({Value(132.0), Value(118.0), Value(100.0)})}; call(f3_87220, undefined, t207778, uint32_t(1)); }); set(c2_87223, NM(27), t207779, SITE(131144)); t207779; });
(void)({ const Value t207780 = c2_87223; invoke(t207780, NM(204), SITE(131145), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t207781 = P15_87222; ({ const Value t207782[] = {listed({listed({listed({Value((X_87229 + 0.2)), Value((y_87226 + 0.8))}), listed({Value((X_87229 + 0.44)), Value(((y_87226 + 0.4) + s2_87227))}), listed({Value((X_87229 + 0.16)), Value((y_87226 + s2_87227))})}), listed({listed({Value((X_87229 + 0.3)), Value((y_87226 + 1.3))}), listed({Value((X_87229 + 0.1)), Value(((y_87226 + 1.6) + s2_87227))})})}), ({ const Value t207783[] = {listed({Value(58.0), Value(44.0), Value(38.0)})}; call(f3_87220, undefined, t207783, uint32_t(1)); }), Value(Jmax(1.4, (0.13 * num(get(T6_87219, NM(302), SITE(131146))))))}; invoke(t207781, NM(210), SITE(131147), t207782, uint32_t(3)); }); });
(void)({ const Value t207784 = P15_87222; ({ const Value t207785[] = {listed({listed({Value((X_87229 + 0.16)), Value((y_87226 + 0.8))}), listed({Value((X_87229 + 0.2)), Value((y_87226 + 1.4))}), listed({Value((X_87229 + 0.46)), Value((y_87226 + 1.4))}), listed({Value((X_87229 + 0.42)), Value((y_87226 + 0.8))})}), ({ const Value t207786[] = {listed({Value(206.0), Value(92.0), Value(62.0)})}; call(f3_87220, undefined, t207786, uint32_t(1)); })}; invoke(t207784, NM(562), SITE(131148), t207785, uint32_t(2)); }); });
(void)({ const Value t207787 = P15_87222; ({ const Value t207788[] = {Value((X_87229 + 0.3)), Value((y_87226 + 1.56)), Value(0.12), ({ const Value t207789[] = {listed({Value(92.0), Value(64.0), Value(50.0)})}; call(f3_87220, undefined, t207789, uint32_t(1)); })}; invoke(t207787, NM(349), SITE(131149), t207788, uint32_t(4)); }); });
{ double e_87230 = 0.0;
for (; (e_87230 < 4.0); (e_87230 = (e_87230 + 1.0))) {
(void)({ const Value t207791 = P15_87222; ({ const Value t207792[] = {Value((1.6 + (e_87230 * 0.36))), Value(0.17), Value(0.17), ({ const Value t207793[] = {listed({Value(124.0), Value(131.0), Value(85.0)})}; call(f3_87220, undefined, t207793, uint32_t(1)); })}; invoke(t207791, NM(349), SITE(131150), t207792, uint32_t(4)); }); });
} }
(void)({ const Value t207794 = K2_87217; ({ const Value t207795[] = {add(get(q2_87218, NM(103), SITE(131151)), Value(3.6)), get(q2_87218, NM(493), SITE(131152)), ({ Obj* t207796 = object(2); copyInto(t207796, ({ const Value t207797 = K2_87217; ({ const Value t207798[] = {get(q2_87218, NM(495), SITE(131153))}; invoke(t207797, NM(631), SITE(131154), t207798, uint32_t(1)); }); })); t207796->put(NM(370), Value((-1.0))); Value{t207796}; })}; invoke(t207794, NM(505), SITE(131155), t207795, uint32_t(3)); }); });
return undefined;
}
// species 107782
Value w14402(const Call& c) { (void)c;     Value r4_87435 = c[0]; 
return (less(r4_87435, Value(0.34), 0) ? listed({TX(2228), Value(3.0), Value(6.0)}) : (less(r4_87435, Value(0.48), 0) ? listed({TX(512), Value(5.0), Value(9.0)}) : (less(r4_87435, Value(0.62), 0) ? listed({TX(13075), Value(5.0), Value(9.0)}) : (less(r4_87435, Value(0.7), 0) ? listed({TX(13189), Value(7.0), Value(12.0)}) : (less(r4_87435, Value(0.92), 0) ? listed({TX(85), Value(0.5), Value(1.2)}) : listed({TX(2014), Value(0.8), Value(1.8)}))))));
}
// baldcypress 109561
Value w14563(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t209192[] = {Value(5.0), ({ const Value t209193[] = {G.baldcypress_3444}; call(G.mid3_3216, undefined, t209193, uint32_t(1)); })}; call(G.set7_3193, undefined, t209192, uint32_t(2)); });
}
// oakcamp 113079
Value w14816(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89738 = c[0]; Value i_89739 = c[1]; Value T6_89740 = c[2]; 
Value P15_89741 = ({ const Value t214596[] = {K2_89738, T6_89740}; call(G.P04_3496, undefined, t214596, uint32_t(2)); }); const Value t214597 = T6_89740; needObject(t214597); Value mat5_89742 = get(t214597, NM(559), SITE(135077)); Value r4_89743 = get(t214597, NM(61), SITE(135078));
for (Walk t214598(listed({listed({Value((-26.0)), Value(14.0)}), listed({Value(2.0), Value(16.0)}), listed({Value(27.0), Value(13.0)})})); t214598.next();) { const Value t214599 = listOf(t214598.now()); Value x_89745 = element(t214599, 0.0); Value h4_89746 = element(t214599, 1.0);
(void)({ double t214601 = double(i32(num(add(get(i_89739, NM(492), SITE(135079)), x_89745))) & i32(1023.0)); f3303(K2_89738, P15_89741, x_89745, h4_89746, Value(t214601), ({ const Value t214600[] = {G.OAK_3493}; call(mat5_89742, undefined, t214600, uint32_t(1)); }), TX(2241)); });
}
(void)({ const Value t214602 = P15_89741; ({ const Value t214603[] = {listed({listed({Value((-17.0)), Value(0.6)}), listed({Value((-17.6)), Value(2.8), Value((-14.6)), Value(3.2)}), listed({Value((-9.0)), Value(3.4)}), listed({Value((-6.0)), Value(3.2), Value((-6.6)), Value(0.6)})}), ({ const Value t214604[] = {listed({Value(206.0), Value(212.0), Value(212.0)})}; call(mat5_89742, undefined, t214604, uint32_t(1)); })}; invoke(t214602, NM(747), SITE(135080), t214603, uint32_t(2)); }); });
for (Walk t214605(listed({Value((-15.6)), Value((-11.0))})); t214605.next();) { Value x_89747 = t214605.now();
(void)({ const Value t214606 = P15_89741; ({ const Value t214607[] = {x_89747, Value(1.6), Value(2.0), Value(0.9), ({ const Value t214608[] = {K2_89738, ({ const Value t214609[] = {add(x_89747, Value(20.0))}; call(r4_89743, undefined, t214609, uint32_t(1)); })}; call(G.pane7_3185, undefined, t214608, uint32_t(2)); })}; invoke(t214606, NM(476), SITE(135081), t214607, uint32_t(5)); }); });
}
(void)({ const Value t214610 = P15_89741; ({ const Value t214611[] = {Value((-8.8)), Value(0.8), Value(1.0), Value(2.0), ({ const Value t214612[] = {listed({Value(176.0), Value(182.0), Value(182.0)})}; call(mat5_89742, undefined, t214612, uint32_t(1)); })}; invoke(t214610, NM(476), SITE(135082), t214611, uint32_t(5)); }); });
(void)({ const Value t214613 = P15_89741; ({ const Value t214614[] = {Value((-12.0)), Value(0.5), Value(0.45), ({ const Value t214615[] = {listed({Value(48.0), Value(50.0), Value(52.0)})}; call(mat5_89742, undefined, t214615, uint32_t(1)); })}; invoke(t214613, NM(349), SITE(135083), t214614, uint32_t(4)); }); });
(void)({ const Value t214616 = P15_89741; ({ const Value t214617[] = {listed({listed({Value((-16.0)), Value(3.0)}), listed({Value((-16.6)), Value(2.6)}), listed({Value((-9.4)), Value(2.6)}), listed({Value((-9.0)), Value(3.1)})}), ({ const Value t214618[] = {listed({Value(72.0), Value(140.0), Value(158.0)})}; call(mat5_89742, undefined, t214618, uint32_t(1)); })}; invoke(t214616, NM(562), SITE(135084), t214617, uint32_t(2)); }); });
for (Walk t214619(listed({listed({Value(7.0), listed({Value(226.0), Value(150.0), Value(74.0)})}), listed({Value(15.0), listed({Value(92.0), Value(140.0), Value(150.0)})})})); t214619.next();) { const Value t214620 = listOf(t214619.now()); Value x_89748 = element(t214620, 0.0); Value q2_89749 = element(t214620, 1.0);
{
(void)({ const Value t214621 = P15_89741; ({ const Value t214622[] = {listed({listed({Value((num(x_89748) - 2.2)), Value(0.0)}), listed({Value((num(x_89748) - 1.6)), Value(1.8), x_89748, Value(2.0)}), listed({add(x_89748, Value(1.6)), Value(1.8), add(x_89748, Value(2.2)), Value(0.0)})}), ({ const Value t214623[] = {q2_89749}; call(mat5_89742, undefined, t214623, uint32_t(1)); })}; invoke(t214621, NM(747), SITE(135085), t214622, uint32_t(2)); }); });
(void)({ const Value t214624 = P15_89741; ({ const Value t214625[] = {listed({listed({Value((num(x_89748) - 0.6)), Value(0.0)}), listed({x_89748, Value(1.5)}), listed({add(x_89748, Value(0.6)), Value(0.0)})}), ({ const Value t214626[] = {listed({Value(70.0), Value(72.0), Value(70.0)})}; call(mat5_89742, undefined, t214626, uint32_t(1)); })}; invoke(t214624, NM(562), SITE(135086), t214625, uint32_t(2)); }); });
if ((less(get(get(K2_89738, NM(207), SITE(135087)), NM(65), SITE(135088)), Value(0.02), 1) && less(({ const Value t214627[] = {x_89748}; call(r4_89743, undefined, t214627, uint32_t(1)); }), Value(0.7), 0))) {
(void)({ const Value t214628[] = {K2_89738, ({ const Value t214629 = P15_89741; ({ const Value t214630[] = {x_89748}; invoke(t214629, NM(477), SITE(135089), t214630, uint32_t(1)); }); }), ({ const Value t214631 = P15_89741; ({ const Value t214632[] = {Value(0.9)}; invoke(t214631, NM(560), SITE(135090), t214632, uint32_t(1)); }); }), Value((2.6 * num(get(P15_89741, NM(302), SITE(135091))))), G.WARM19_3489, Value((0.4 * num(get(get(K2_89738, NM(207), SITE(135092)), NM(65), SITE(135093)))))}; call(G.glow3_3187, undefined, t214628, uint32_t(6)); });
}
}
}
(void)({ const Value t214633 = P15_89741; ({ const Value t214634[] = {listed({listed({Value(25.0), Value(0.0)}), listed({Value(25.6), Value(4.6)}), listed({Value(26.3), Value(4.6)}), listed({Value(26.6), Value(0.1)})}), ({ const Value t214635[] = {listed({Value(196.0), Value(72.0), Value(56.0)})}; call(mat5_89742, undefined, t214635, uint32_t(1)); })}; invoke(t214633, NM(562), SITE(135094), t214634, uint32_t(2)); }); });
Value n3_89744 = get(get(K2_89738, NM(207), SITE(135095)), NM(65), SITE(135096));
if (less(n3_89744, Value(0.1), 1)) {
{
{ double e_89750 = 0.0;
for (; (e_89750 < 5.0); (e_89750 = (e_89750 + 1.0))) {
{
double h4_89751 = (1.0 + (0.5 * std::sin(({ double t214637 = (num(get(K2_89738, NM(502), SITE(135097))) * 9.0); (t214637 + (e_89750 * 2.0)); }))));
(void)({ const Value t214638 = P15_89741; ({ const Value t214639[] = {listed({listed({Value(((-1.4) + (e_89750 * 0.4))), Value(0.0)}), listed({Value(((-1.2) + (e_89750 * 0.4))), Value(h4_89751)}), listed({Value(((-0.9) + (e_89750 * 0.4))), Value(0.0)})}), ({ const Value t214640 = K2_89738; ({ const Value t214641[] = {listed({Value(255.0), Value((170.0 + (14.0 * e_89750))), Value(80.0)}), Value(0.9)}; invoke(t214640, NM(555), SITE(135098), t214641, uint32_t(2)); }); }), Value(false)}; invoke(t214638, NM(562), SITE(135099), t214639, uint32_t(3)); }); });
}
} }
(void)({ const Value t214642[] = {K2_89738, ({ const Value t214643 = P15_89741; ({ const Value t214644[] = {Value((-0.4))}; invoke(t214643, NM(477), SITE(135100), t214644, uint32_t(1)); }); }), ({ const Value t214645 = P15_89741; ({ const Value t214646[] = {Value(0.7)}; invoke(t214645, NM(560), SITE(135101), t214646, uint32_t(1)); }); }), Value((7.0 * num(get(P15_89741, NM(302), SITE(135102))))), listed({Value(255.0), Value(150.0), Value(70.0)}), Value((0.55 * num(n3_89744)))}; call(G.glow3_3187, undefined, t214642, uint32_t(6)); });
}
}
{ double e_89752 = 0.0;
for (; (e_89752 < 4.0); (e_89752 = (e_89752 + 1.0))) {
(void)({ const Value t214648 = K2_89738; ({ const Value t214649[] = {Value(({ double t214651 = ({ double t214650 = (num(get(i_89739, NM(103), SITE(135103))) - 4.0); (t214650 + (e_89752 * 2.4)); }); (t214651 + ((e_89752 > 1.0) ? 0.6 : 0.0)); })), Value((num(get(i_89739, NM(493), SITE(135104))) - 1.0)), ({ Obj* t214652 = object(5); copyInto(t214652, ({ const Value t214653 = K2_89738; ({ const Value t214654[] = {({ Value t214655 = get(i_89739, NM(492), SITE(135105)); add(t214655, Value(e_89752)); })}; invoke(t214653, NM(631), SITE(135106), t214654, uint32_t(1)); }); })); t214652->put(NM(361), TX(1320)); t214652->put(NM(801), TX(2171)); t214652->put(NM(370), Value(((e_89752 > 1.0) ? (-1.0) : 1.0))); t214652->put(NM(84), ((e_89752 == 1.0) ? TX(1074) : ({ 0.0; undefined; }))); Value{t214652}; })}; invoke(t214648, NM(505), SITE(135107), t214649, uint32_t(3)); }); });
} }
return undefined;
}
// terrace3 114145
Value w14931(const Call& c) { Globals& G = *now_; (void)c;     Value K2_90422 = c[0]; Value i_90423 = c[1]; Value X_90424 = c[2]; Value m3_90425 = c[3]; 

if ((less(f14932(Value(1.0), K2_90422, i_90423), Value(0.62), 1) || less(get(get(K2_90422, NM(501), SITE(136220)), NM(489), SITE(136221)), Value(0.4), 1))) {
return undefined;
}
Value mat5_90427 = ({ const Value t216679[] = {K2_90422}; call(G.near6_3183, undefined, t216679, uint32_t(1)); }); Value P15_90428 = ({ const Value t216680[] = {K2_90422, ({ const Value t216681 = K2_90422; ({ const Value t216682[] = {X_90424, Value(56.6)}; invoke(t216681, NM(592), SITE(136222), t216682, uint32_t(2)); }); }), add(({ const Value t216683 = K2_90422; ({ const Value t216684[] = {({ const Value t216685 = get(K2_90422, NM(500), SITE(136223)); ({ const Value t216686[] = {add(X_90424, Value(9.0))}; invoke(t216685, NM(42), SITE(136224), t216686, uint32_t(1)); }); }), Value(56.6)}; invoke(t216683, NM(593), SITE(136225), t216684, uint32_t(2)); }); }), Value(1.0)), Value(({ Value t216687 = get(K2_90422, NM(116), SITE(136226)); (num(t216687) / num(add(Value(56.6), get(K2_90422, NM(587), SITE(136227))))); })), ({ const Value t216688 = K2_90422; ({ const Value t216689[] = {get(K2_90422, NM(49), SITE(136228)), Value(0.7)}; invoke(t216688, NM(555), SITE(136229), t216689, uint32_t(2)); }); })}; call(G.pen5_3186, undefined, t216680, uint32_t(5)); }); Value q2_90429 = ({ const Value t216690[] = {({ Value t216691 = G.SHADE_3429; element(t216691, double(i32((num(f14932(Value(2.0), K2_90422, i_90423)) * 6.0)) | i32(0.0))); })}; call(mat5_90427, undefined, t216690, uint32_t(1)); });
(void)({ const double t216692 = 0.9; set(get(K2_90422, NM(186), SITE(136230)), NM(290), Value(t216692), SITE(136231)); t216692; });
{ double e_90431 = 0.0;
for (; (e_90431 < 4.0); (e_90431 = (e_90431 + 1.0))) {
{
double a2_90432 = (2.4 + (e_90431 * 4.0));
(void)({ const Value t216694[] = {K2_90422, P15_90428, Value(a2_90432), Value(2.5), q2_90429, Value(0.0)}; call(G.parasol2_3469, undefined, t216694, uint32_t(6)); });
(void)({ const Value t216695 = P15_90428; ({ const Value t216696[] = {Value((a2_90432 - 0.6)), Value(0.7), Value(1.2), Value(0.1), ({ const Value t216697[] = {G.CREAM6_3549}; call(mat5_90427, undefined, t216697, uint32_t(1)); })}; invoke(t216695, NM(476), SITE(136232), t216696, uint32_t(5)); }); });
(void)({ const Value t216698 = P15_90428; ({ const Value t216699[] = {listed({listed({listed({Value(a2_90432), Value(0.0)}), listed({Value(a2_90432), Value(0.7)})})}), get(P15_90428, NM(190), SITE(136233)), Value(1.0)}; invoke(t216698, NM(210), SITE(136234), t216699, uint32_t(3)); }); });
if ((less(get(get(K2_90422, NM(207), SITE(136235)), NM(630), SITE(136236)), Value((-22.0)), 1) && less(get(K2_90422, NM(488), SITE(136237)), Value(8.0), 1))) {
{
for (Walk t216700(listed({Value((-1.0)), Value(1.0)})); t216700.next();) { Value d_90433 = t216700.now();
if (less(f14932(add(Value((10.0 + (e_90431 * 2.0))), d_90433), K2_90422, i_90423), Value(0.72), 0)) {
(void)({ const Value t216701 = K2_90422; ({ const Value t216702[] = {({ Value t216703 = add(X_90424, Value(a2_90432)); add(t216703, Value((num(d_90433) * 0.85))); }), Value(56.4), ({ Obj* t216704 = object(5); copyInto(t216704, ({ const Value t216705 = K2_90422; ({ const Value t216706[] = {Value(double(i32(num(add(Value(({ double t216707 = (num(i_90423) * 11.0); (t216707 + (e_90431 * 2.0)); })), d_90433))) & i32(4095.0)))}; invoke(t216705, NM(631), SITE(136238), t216706, uint32_t(1)); }); })); t216704->put(NM(361), TX(1320)); t216704->put(NM(801), TX(1460)); t216704->put(NM(370), Value((-num(d_90433)))); t216704->put(NM(84), (less(d_90433, Value(0.0), 1) ? TX(1074) : ({ 0.0; undefined; }))); Value{t216704}; })}; invoke(t216701, NM(505), SITE(136239), t216702, uint32_t(3)); }); });
}
}
}
}
}
} }
(void)({ const Value t216708 = P15_90428; ({ const Value t216709[] = {listed({listed({Value(17.0), Value(0.0)}), listed({Value(17.2), Value(1.3)}), listed({Value(17.9), Value(1.3)}), listed({Value(18.1), Value(0.0)})}), ({ const Value t216710[] = {listed({Value(52.0), Value(60.0), Value(62.0)})}; call(mat5_90427, undefined, t216710, uint32_t(1)); })}; invoke(t216708, NM(562), SITE(136240), t216709, uint32_t(2)); }); });
(void)({ m3_90425; undefined; });
return undefined;
}
// function 114164
Value w14934(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_90434 = c.fn->held_()[0]; const Value sd_90435 = c.fn->held_()[1];  Value b_90437 = c[0]; Value X0_90438 = c[1]; 
if (truthy(({ const Value t216720 = ({ const Value t216718 = ({ const Value t216716 = ({ const Value t216714[] = {K2_90434, add(X0_90438, Value(72.0))}; call(G.isCity_3555, undefined, t216714, uint32_t(2)); }); !truthy(t216716) ? t216716 : ({ const Value t216715[] = {K2_90434, add(X0_90438, Value(72.0)), Value(150.0)}; call(G.inTown_3554, undefined, t216715, uint32_t(3)); }); }); !truthy(t216718) ? t216718 : Value(equal(({ const Value t216717[] = {sd_90435, b_90437}; call(G.kindOf6_3553, undefined, t216717, uint32_t(2)); }), TX(13491))); }); !truthy(t216720) ? t216720 : ({ const Value t216719[] = {K2_90434, add(X0_90438, Value(72.0)), Value(40.0)}; call(G.free_3557, undefined, t216719, uint32_t(3)); }); }))) {
(void)f3381(K2_90434, b_90437);
}
return undefined;
}
// function 114500
Value w14966(const Call& c) { Globals& G = *now_; (void)c;     Value e_90541 = c[0]; 
return ({ const Value t216933 = ({ const Value t216932[] = {e_90541}; call(G.day15_3571, undefined, t216932, uint32_t(1)); }); !truthy(t216933) ? t216933 : Value(less(get(get(e_90541, NM(501), SITE(136354)), NM(490), SITE(136355)), Value(14.0), 1)); });
}
// glass 115530
Value w15034(const Call& c) { Globals& G = *now_; (void)c;     Value c2_90676 = c[0]; const Value t217099 = c[1]; needObject(t217099); Value put7_90677 = get(t217099, NM(716), SITE(136522)); Value r4_90678 = get(t217099, NM(61), SITE(136523)); Value name_90679 = get(t217099, NM(91), SITE(136524)); Value fuel2_90680 = get(t217099, NM(710), SITE(136525)); Value seed2_90681 = get(t217099, NM(492), SITE(136526)); 
double R6_90682 = ({ Value t217103 = ({ const Value t217100[] = {Value((((num(get(c2_90676, NM(207), SITE(136527))) - 1000.0) / 2.0) / 0.955)), Value(760.0), Value(1500.0)}; call(G.clamp4_264, undefined, t217100, uint32_t(3)); }); (num(t217103) * num(({ const Value t217101[] = {Value(0.7), Value(1.0), ({ const Value t217102[] = {seed2_90681, Value(7010.0), get(c2_90676, NM(80), SITE(136528))}; call(G.hash_268, undefined, t217102, uint32_t(3)); })}; call(G.mix3_265, undefined, t217101, uint32_t(3)); }))); }); double zc_90683 = (0.3 * R6_90682); double half6_90684 = std::sqrt(((R6_90682 * R6_90682) - Jpow((zc_90683 - 31.0), 2.0))); double cx_90685 = (num(get(c2_90676, NM(207), SITE(136529))) / 2.0);
(void)({ const Value t217104[] = {TX(492), Value(((cx_90685 - half6_90684) + 98.0)), made(SHAPE(2142), {TX(2), Value((num(add(add(get(c2_90676, NM(486), SITE(136530)), Value(cx_90685)), Value(half6_90684))) - 98.0)), Value(true)})}; call(put7_90677, undefined, t217104, uint32_t(3)); });
Value d_90686 = ({ const Value t217105[] = {TX(775), Value((cx_90685 - half6_90684)), made(SHAPE(2143), {Value((2.0 * half6_90684)), add(add(get(c2_90676, NM(486), SITE(136531)), Value(cx_90685)), Value(half6_90684)), add(get(c2_90676, NM(486), SITE(136532)), Value(cx_90685)), Value(zc_90683), Value(R6_90682), Value((0.36 * R6_90682)), Value(half6_90684), call(name_90679, undefined, nullptr, uint32_t(0)), Value(std::floor((1000000.0 * num(({ const Value t217106[] = {seed2_90681, Value(7003.0), get(c2_90676, NM(80), SITE(136533))}; call(G.hash_268, undefined, t217106, uint32_t(3)); })))))})}; call(put7_90677, undefined, t217105, uint32_t(3)); });
(void)({ Value t217110 = ({ const Value t217107 = get(c2_90676, NM(663), SITE(136535)); ({ const Value t217108[] = {Value(function(w15035, "", 1, {}, 2))}; invoke(t217107, NM(208), SITE(136536), t217108, uint32_t(1)); }); }); ({ const Value t217109 = get(d_90686, NM(91), SITE(136534)); set(t217110, NM(91), t217109, SITE(136537)); t217109; }); });
(void)({ const Value t217111 = d_90686; set(c2_90676, NM(1060), t217111, SITE(136538)); t217111; });
(void)({ const Value t217112 = f3389(d_90686, TX(273)); set(d_90686, NM(3126), t217112, SITE(136539)); t217112; });
for (Walk t217113(listed({listed({Value(0.0), Value(((cx_90685 - half6_90684) - 1250.0))}), listed({Value(1.0), Value(((cx_90685 + half6_90684) + 1250.0))})})); t217113.next();) { const Value t217114 = listOf(t217113.now()); Value i_90688 = element(t217114, 0.0); Value x_90689 = element(t217114, 1.0);
if ((less(x_90689, Value(120.0), 1) && less(x_90689, Value((num(get(c2_90676, NM(207), SITE(136540))) - 60.0)), 0))) {
{
Value what_90690 = (truthy(i_90688) ? ({ Value t217116 = listed({TX(13560), TX(13561), TX(12616)}); element(t217116, double(i32((num(({ const Value t217115[] = {seed2_90681, Value(7015.0), get(c2_90676, NM(80), SITE(136541))}; call(G.hash_268, undefined, t217115, uint32_t(3)); })) * 3.0)) | i32(0.0))); }) : TX(13562));
(void)({ const Value t217117[] = {TX(616), x_90689, made(SHAPE(106), {what_90690, Value((truthy(i_90688) ? 120.0 : (2300.0 + (900.0 * num(({ const Value t217118[] = {seed2_90681, Value(7014.0), get(c2_90676, NM(80), SITE(136542))}; call(G.hash_268, undefined, t217118, uint32_t(3)); })))))), Value(std::floor((1000000.0 * num(({ const Value t217119[] = {seed2_90681, add(Value(7016.0), i_90688), get(c2_90676, NM(80), SITE(136543))}; call(G.hash_268, undefined, t217119, uint32_t(3)); }))))), TX(2)})}; call(put7_90677, undefined, t217117, uint32_t(3)); });
}
}
}
(void)({ const Value t217120[] = {Value((cx_90685 + ({ double t217122 = ((less(call(r4_90678, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? (-1.0) : 1.0) * half6_90684); (t217122 * num(({ const Value t217121[] = {Value(0.34), Value(0.55), call(r4_90678, undefined, nullptr, uint32_t(0))}; call(G.mix3_265, undefined, t217121, uint32_t(3)); }))); }))), TX(273)}; call(fuel2_90680, undefined, t217120, uint32_t(2)); });
return d_90686;
}
// r4 115912
Value f15086(double i_90927, Value sd_90922) { Globals& G = *now_; 
return ({ const Value t217547[] = {sd_90922, Value(5.0), Value(i_90927)}; call(G.hash_268, undefined, t217547, uint32_t(3)); });
}
// function 116140
Value w15115(const Call& c) { (void)c;     Value p_91113 = c[0]; 
return element(p_91113, 0.0);
}
// r4 116192
Value f15121(double i_91159, Value sd_91147, Value s2_91149) { Globals& G = *now_; 
return ({ const Value t217989[] = {add(sd_91147, Value((num(s2_91149) * 7.0))), Value(61.0), Value(i_91159)}; call(G.hash_268, undefined, t217989, uint32_t(3)); });
}
// mixc5 116943
Value w15201(const Call& c) { Globals& G = *now_; (void)c;     Value a2_91498 = c[0]; Value b_91499 = c[1]; Value t_91500 = c[2]; 
return listed({({ const Value t218860[] = {element(a2_91498, 0.0), element(b_91499, 0.0), t_91500}; call(G.mix3_265, undefined, t218860, uint32_t(3)); }), ({ const Value t218861[] = {element(a2_91498, 1.0), element(b_91499, 1.0), t_91500}; call(G.mix3_265, undefined, t218861, uint32_t(3)); }), ({ const Value t218862[] = {element(a2_91498, 2.0), element(b_91499, 2.0), t_91500}; call(G.mix3_265, undefined, t218862, uint32_t(3)); })});
}
// get 118617
Value w15274(const Call& c) { Globals& G = *now_; (void)c;     Value t_91688 = c[0]; Value k_91689 = c[1]; 
return (equal(k_91689, get(global(NM(2529), SITE(137703)), NM(3347), SITE(137704))) ? Value(function(w15275, "", 0, {}, 2)) : G.NOTHING_3736);
}
// lonesuit 120155
Value w15359(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92114 = c[0]; Value q2_92115 = c[1]; 
(void)({ const Value t220295[] = {K2_92114, get(q2_92115, NM(103), SITE(138347)), get(q2_92115, NM(493), SITE(138348)), made(SHAPE(2189), {Value((-1.0)), listed({Value(236.0), Value(234.0), Value(226.0)}), element(G.HUE2_3859, 1.0)})}; call(G.who_3860, undefined, t220295, uint32_t(4)); });
return undefined;
}
// c4 121067
Value w15418(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92417 = c[0]; Value P15_92418 = c[1]; Value x_92419 = c[2]; Value y_92420 = c[3]; Value col_92421 = c[4]; Value a2_92422 = c[5]; 
(void)({ Value t221115 = get(K2_92417, NM(186), SITE(138809)); ({ const Value t221114 = ({ const Value t221112 = K2_92417; ({ const Value t221113[] = {col_92421, Value((num(a2_92422) * (0.4 + (0.6 * num(get(get(K2_92417, NM(207), SITE(138806)), NM(65), SITE(138807)))))))}; invoke(t221112, NM(555), SITE(138808), t221113, uint32_t(2)); }); }); set(t221115, NM(27), t221114, SITE(138810)); t221114; }); });
(void)({ const Value t221116 = get(K2_92417, NM(186), SITE(138811)); ({ const Value t221117[] = {Value((num(({ const Value t221118 = P15_92418; ({ const Value t221119[] = {x_92419}; invoke(t221118, NM(477), SITE(138812), t221119, uint32_t(1)); }); })) - 1.2)), Value((num(({ const Value t221120 = P15_92418; ({ const Value t221121[] = {y_92420}; invoke(t221120, NM(560), SITE(138813), t221121, uint32_t(1)); }); })) - 1.2)), Value(2.4), Value(2.4)}; invoke(t221116, NM(46), SITE(138814), t221117, uint32_t(4)); }); });
if ((less(a2_92422, Value(0.5), 1) && less(get(get(K2_92417, NM(207), SITE(138815)), NM(65), SITE(138816)), Value(0.05), 1))) {
(void)({ const Value t221122[] = {K2_92417, ({ const Value t221123 = P15_92418; ({ const Value t221124[] = {x_92419}; invoke(t221123, NM(477), SITE(138817), t221124, uint32_t(1)); }); }), ({ const Value t221125 = P15_92418; ({ const Value t221126[] = {y_92420}; invoke(t221125, NM(560), SITE(138818), t221126, uint32_t(1)); }); }), Value(9.0), col_92421, Value((0.5 * num(get(get(K2_92417, NM(207), SITE(138819)), NM(65), SITE(138820)))))}; call(G.glow3_3187, undefined, t221122, uint32_t(6)); });
}
return undefined;
}
// meadow2 122008
Value w15513(const Call& c) { (void)c;     Value t222258 = c[0]; if (t222258.undef()) t222258 = listed({Value(102.0), Value(120.0), Value(73.0)}); Value g_92893 = t222258; Value t222259 = c[1]; if (t222259.undef()) t222259 = listed({Value(148.0), Value(134.0), Value(92.0)}); Value w_92894 = t222259; 
return Value(function(w15514, "", 1, {g_92893, w_92894}, 2));
}
// rope 122175
Value w15534(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93052 = c[0]; Value P15_93053 = c[1]; Value a2_93054 = c[2]; Value b_93055 = c[3]; Value y_93056 = c[4]; Value sag_93057 = c[5]; Value t222576 = c[6]; if (t222576.undef()) t222576 = y_93056; Value y2_93058 = t222576; 
Value f3_93059 = ({ const Value t222577[] = {K2_93052}; call(G.near6_3183, undefined, t222577, uint32_t(1)); });
(void)({ const Value t222578 = P15_93053; ({ const Value t222579[] = {listed({listed({a2_93054, y_93056}), listed({Value((num(add(a2_93054, b_93055)) / 2.0)), Value(({ double t222580 = (num(add(y_93056, y2_93058)) / 2.0); (t222580 - (num(sag_93057) * 2.0)); })), b_93055, y2_93058})}), null, ({ const Value t222581[] = {listed({Value(206.0), Value(186.0), Value(136.0)})}; call(f3_93059, undefined, t222581, uint32_t(1)); })}; invoke(t222578, NM(747), SITE(139650), t222579, uint32_t(3)); }); });
Value l_93060 = Value(array());
{ double i_93061 = 1.0;
for (; (i_93061 < 4.0); (i_93061 = (i_93061 + 1.0))) {
{
double u_93062 = (i_93061 / 4.0); Value x_93063 = ({ const Value t222583[] = {a2_93054, b_93055, Value(u_93062)}; call(G.mix3_265, undefined, t222583, uint32_t(3)); }); double t_93064 = ({ Value t222585 = ({ const Value t222584[] = {y_93056, y2_93058, Value(u_93062)}; call(G.mix3_265, undefined, t222584, uint32_t(3)); }); (num(t222585) - (((num(sag_93057) * 4.0) * u_93062) * (1.0 - u_93062))); }); double k_93065 = Jmin(0.5, ((num(b_93055) - num(a2_93054)) * 0.07));
(void)({ const Value t222586 = l_93060; ({ const Value t222587[] = {listed({listed({x_93063, Value(t_93064)}), listed({add(x_93063, Value((k_93065 * 0.4))), Value((t_93064 - (k_93065 * 0.5)))}), listed({Value((num(x_93063) - (k_93065 * 0.1))), Value((t_93064 - (k_93065 * 0.6)))}), listed({add(x_93063, Value((k_93065 * 0.4))), Value((t_93064 - (k_93065 * 1.2)))})})}; invoke(t222586, NM(2), SITE(139651), t222587, uint32_t(1)); }); });
}
} }
(void)({ const Value t222588 = P15_93053; ({ const Value t222589[] = {l_93060, ({ const Value t222590[] = {listed({Value(244.0), Value(242.0), Value(234.0)})}; call(f3_93059, undefined, t222590, uint32_t(1)); }), Value(Jmax(1.0, (0.06 * num(get(P15_93053, NM(302), SITE(139652))))))}; invoke(t222588, NM(210), SITE(139653), t222589, uint32_t(3)); }); });
return undefined;
}
// teafactory 125487
Value w15696(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94034 = c[0]; Value i_94035 = c[1]; Value T6_94036 = c[2]; 
Value P15_94037 = ({ const Value t224556[] = {K2_94034, T6_94036}; call(G.at10_4024, undefined, t224556, uint32_t(2)); }); Value f3_94038 = ({ const Value t224557[] = {K2_94034}; call(G.near6_3183, undefined, t224557, uint32_t(1)); }); Value s2_94039 = get(i_94035, NM(492), SITE(140591));
(void)({ const Value t224558 = P15_94037; ({ const Value t224559[] = {Value((-13.0)), Value(0.0), Value(26.0), Value(6.0), ({ const Value t224560[] = {listed({Value(226.0), Value(224.0), Value(214.0)})}; call(f3_94038, undefined, t224560, uint32_t(1)); })}; invoke(t224558, NM(476), SITE(140592), t224559, uint32_t(5)); }); });
(void)({ const Value t224561 = P15_94037; ({ const Value t224562[] = {listed({listed({Value((-13.6)), Value(5.9)}), listed({Value(0.0), Value(10.0)}), listed({Value(13.6), Value(5.9)})}), ({ const Value t224563[] = {listed({Value(92.0), Value(130.0), Value(98.0)})}; call(f3_94038, undefined, t224563, uint32_t(1)); })}; invoke(t224561, NM(562), SITE(140593), t224562, uint32_t(2)); }); });
(void)({ const Value t224564 = P15_94037; ({ const Value t224565[] = {Value((-2.0)), Value(9.0), Value(4.0), Value(2.0), ({ const Value t224566[] = {listed({Value(200.0), Value(204.0), Value(200.0)})}; call(f3_94038, undefined, t224566, uint32_t(1)); })}; invoke(t224564, NM(476), SITE(140594), t224565, uint32_t(5)); }); });
(void)({ const Value t224567 = P15_94037; ({ const Value t224568[] = {Value((-11.0)), Value(0.6), Value(8.0), Value(3.0), ({ const Value t224569[] = {listed({Value(84.0), Value(96.0), Value(100.0)})}; call(f3_94038, undefined, t224569, uint32_t(1)); })}; invoke(t224567, NM(476), SITE(140595), t224568, uint32_t(5)); }); });
(void)({ const Value t224570 = P15_94037; ({ const Value t224571[] = {Value(2.0), Value(0.0), Value(6.0), Value(4.2), ({ const Value t224572[] = {listed({Value(110.0), Value(118.0), Value(116.0)})}; call(f3_94038, undefined, t224572, uint32_t(1)); })}; invoke(t224570, NM(476), SITE(140596), t224571, uint32_t(5)); }); });
(void)({ const Value t224573 = P15_94037; ({ const Value t224574[] = {TX(13697), Value((-7.0)), Value(4.2), Value(1.3), ({ const Value t224575[] = {listed({Value(52.0), Value(104.0), Value(62.0)})}; call(f3_94038, undefined, t224575, uint32_t(1)); })}; invoke(t224573, NM(39), SITE(140597), t224574, uint32_t(5)); }); });
if (truthy(({ const Value t224581 = ({ const Value t224576 = G.WHEN_3909; ({ const Value t224577[] = {({ const Value t224578[] = {K2_94034}; call(G.dayOf2_3904, undefined, t224578, uint32_t(1)); })}; invoke(t224576, NM(1780), SITE(140598), t224577, uint32_t(1)); }); }); truthy(t224581) ? t224581 : Value((less(({ const Value t224579[] = {K2_94034}; call(G.dayOf2_3904, undefined, t224579, uint32_t(1)); }), Value(104.0), 1) && less(({ const Value t224580[] = {K2_94034}; call(G.dayOf2_3904, undefined, t224580, uint32_t(1)); }), Value(280.0), 0))); }))) {
(void)({ const Value t224582[] = {K2_94034, P15_94037, Value(0.0), Value(11.0), Value(1.2), Value(9.0), Value(0.7), s2_94039}; call(G.steam_3965, undefined, t224582, uint32_t(8)); });
}
(void)({ const Value t224583[] = {K2_94034, add(get(i_94035, NM(103), SITE(140599)), Value(11.0)), Value((num(get(i_94035, NM(493), SITE(140600))) - 3.0)), TX(2528), Value((-1.0)), s2_94039}; call(G.park3_4027, undefined, t224583, uint32_t(6)); });
(void)({ const Value t224584[] = {K2_94034, P15_94037, listed({listed({Value(17.0), Value(6.0), TX(2538)}), listed({Value((-17.0)), Value(8.0), TX(1820)})}), s2_94039}; call(G.trees_4029, undefined, t224584, uint32_t(4)); });
return undefined;
}
// r4 127462
Value f15891(Value n3_95328, Value i_95318) { Globals& G = *now_; 
return ({ const Value t228318[] = {get(i_95318, NM(492), SITE(142659)), n3_95328}; call(G.hash_268, undefined, t228318, uint32_t(2)); });
}
// species 128074
Value w15946(const Call& c) { (void)c;     Value r4_95531 = c[0]; 
return (less(r4_95531, Value(0.36), 0) ? listed({TX(2387), Value(10.0), Value(18.0)}) : (less(r4_95531, Value(0.56), 0) ? listed({TX(2576), Value(8.0), Value(13.0)}) : (less(r4_95531, Value(0.74), 0) ? listed({TX(1820), Value(5.0), Value(8.0)}) : (less(r4_95531, Value(0.88), 0) ? listed({TX(2538), Value(3.0), Value(5.0)}) : listed({TX(2388), Value(6.0), Value(11.0)})))));
}
// function 129578
Value w16065(const Call& c) { (void)c;   const Value X_96017 = c.fn->held_()[0];  Value b_96018 = c[0]; 
return Value((less(X_96017, get(b_96018, NM(103), SITE(143503)), 1) && less(X_96017, get(b_96018, NM(101), SITE(143504)), 0)));
}
// light3 129770
Value w16070(const Call& c) { (void)c;     Value side8_96027 = c[0]; Value up6_96028 = c[1]; Value on14_96029 = c[2]; Value soft9_96030 = c[3]; 
double v_96031 = ({ double t229534 = ((num(side8_96027) * num(up6_96028)) * 0.35); (t229534 - (num(on14_96029) * (truthy(soft9_96030) ? 0.22 : 0.5))); });
return Value((1.0 + ((v_96031 > 0.0) ? (0.22 * (1.0 - std::exp(((-v_96031) / 0.2)))) : ((-0.27) * (1.0 - std::exp((v_96031 / 0.25)))))));
}
// frost 131669
Value f16193(Value q2_96721, Value c2_96714) { 
return ({ const Value t230633 = c2_96714; ({ const Value t230634[] = {q2_96721}; invoke(t230633, NM(584), SITE(144117), t230634, uint32_t(1)); }); });
}
// wagon 131808
Value w16213(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value what_96864 = c[0]; Value j_96865 = c[1]; Value n3_96866 = c[2]; Value f3_96867 = c[3]; Value b_96868 = c[4]; Value r4_96869 = c[5]; Value far8_96870 = c[6]; Value seed2_96871 = c[7]; 
Value L5_96872 = get(self, NM(207), SITE(144230)); Value d_96873 = listed({Value(({ Value t230736 = element(f3_96867, 0.0); (num(t230736) - num(element(b_96868, 0.0))); })), Value(({ Value t230737 = element(f3_96867, 1.0); (num(t230737) - num(element(b_96868, 1.0))); })), Value(({ Value t230738 = element(f3_96867, 2.0); (num(t230738) - num(element(b_96868, 2.0))); }))}); double len3_96874 = ({ const double t230740 = ({ Value t230739 = element(d_96873, 0.0); Jhypot(num(t230739), num(element(d_96873, 2.0))); }); truthy(t230740) ? t230740 : 1.0; }); Value U2_96875 = ({ const Value t230741 = d_96873; ({ const Value t230742[] = {Value(function(w16214, "", 1, {Value(len3_96874)}, 2))}; invoke(t230741, NM(16), SITE(144231), t230742, uint32_t(1)); }); }); Value V5_96876 = listed({Value((-num(element(U2_96875, 2.0)))), Value(0.0), element(U2_96875, 0.0)}); Value m3_96877 = ({ const Value t230743 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t230744[] = {Value(function(w16215, "", 1, {f3_96867, b_96868}, 2))}; invoke(t230743, NM(16), SITE(144232), t230744, uint32_t(1)); }); }); double h4_96878 = (len3_96874 / 2.0); double near14_96880 = ((({ double t230747 = ({ Value t230745 = element(m3_96877, 0.0); (num(t230745) * num(element(V5_96876, 0.0))); }); (t230747 + ({ Value t230746 = element(m3_96877, 2.0); (num(t230746) * num(element(V5_96876, 2.0))); })); }) < 0.0) ? 1.0 : (-1.0)); double back6_96881 = ((({ double t230750 = ({ Value t230748 = element(m3_96877, 0.0); (num(t230748) * num(element(U2_96875, 0.0))); }); (t230750 + ({ Value t230749 = element(m3_96877, 2.0); (num(t230749) * num(element(U2_96875, 2.0))); })); }) > 0.0) ? (-1.0) : 1.0); Value dim15_96883 = get(self, NM(65), SITE(144233));

Value glass3_96887 = (less(dim15_96883, Value(0.3), 1) ? ({ const Value t230751[] = {G.GLASS10_4332, listed({Value(255.0), Value(226.0), Value(170.0)}), dim15_96883}; call(G.mix33_4329, undefined, t230751, uint32_t(3)); }) : G.GLASS10_4332); double gk_96888 = (less(dim15_96883, Value(0.3), 1) ? 2.0 : 3.0);
Value lamp8_96890 = Value(function(w16223, "lamp8", 2, {dim15_96883, m3_96877, U2_96875, V5_96876, self}, 2));

bool first4_96892 = equal(j_96865, Value(0.0)); bool last4_96893 = equal(j_96865, Value((num(n3_96866) - 1.0)));
(void)f16221(h4_96878, L5_96872, near14_96880, m3_96877, U2_96875, V5_96876);
if (equal(what_96864, TX(13827))) {
{
double w2_96947 = 1.68; double N8_96948 = 13.0;
if ((first4_96892 || last4_96893)) {
{
double g_96949 = (first4_96892 ? 1.0 : (-1.0));
(void)f16224(g_96949, N8_96948, 1.1, 4.5, w2_96947, G.WHITE26_4323, h4_96878, L5_96872, near14_96880, back6_96881, m3_96877, U2_96875, V5_96876);
(void)f16220(((g_96949 > 0.0) ? (-h4_96878) : ((-h4_96878) + N8_96948)), ((g_96949 > 0.0) ? (h4_96878 - N8_96948) : h4_96878), 0.9, 4.5, w2_96947, G.WHITE26_4323, undefined, back6_96881, L5_96872, near14_96880, m3_96877, U2_96875, V5_96876);
(void)f16219(Value(((g_96949 > 0.0) ? (-h4_96878) : ((-h4_96878) + (N8_96948 * 0.3)))), Value(((g_96949 > 0.0) ? (h4_96878 - (N8_96948 * 0.3)) : h4_96878)), 1.5, 2.0, w2_96947, listed({Value(32.0), Value(72.0), Value(160.0)}), 3.0, 0.02, L5_96872, near14_96880, m3_96877, U2_96875, V5_96876);
(void)f16222(((g_96949 > 0.0) ? ((-h4_96878) + 2.0) : (((-h4_96878) + N8_96948) + 1.0)), ((g_96949 > 0.0) ? ((h4_96878 - N8_96948) - 1.0) : (h4_96878 - 2.0)), 2.6, 3.4, w2_96947, 1.4, 0.8, far8_96870, glass3_96887, gk_96888, L5_96872, near14_96880, m3_96877, U2_96875, V5_96876);
(void)({ const Value t230752 = L5_96872; ({ const Value t230753[] = {f16216(Value((g_96949 * (h4_96878 - (N8_96948 * 0.5)))), Value(3.5), Value((-1.0)), m3_96877, U2_96875, V5_96876), f16216(Value((g_96949 * (h4_96878 - (N8_96948 * 0.5)))), Value(3.5), Value(1.0), m3_96877, U2_96875, V5_96876), f16216(Value((g_96949 * (h4_96878 - (N8_96948 * 0.72)))), Value(4.15), Value(1.0), m3_96877, U2_96875, V5_96876), f16216(Value((g_96949 * (h4_96878 - (N8_96948 * 0.72)))), Value(4.15), Value((-1.0)), m3_96877, U2_96875, V5_96876), G.GLASS10_4332, Value(3.0)}; invoke(t230752, NM(1069), SITE(144234), t230753, uint32_t(6)); }); });
(void)({ const Value t230754[] = {Value((g_96949 * h4_96878)), Value(1.7)}; call(lamp8_96890, undefined, t230754, uint32_t(2)); });
}
} else {
{
(void)f16220((-h4_96878), h4_96878, 0.9, 4.5, w2_96947, G.WHITE26_4323, undefined, back6_96881, L5_96872, near14_96880, m3_96877, U2_96875, V5_96876);
(void)f16219(Value((-h4_96878)), Value(h4_96878), 1.5, 2.0, w2_96947, listed({Value(32.0), Value(72.0), Value(160.0)}), 3.0, 0.02, L5_96872, near14_96880, m3_96877, U2_96875, V5_96876);
(void)f16222(((-h4_96878) + 2.0), (h4_96878 - 2.0), 2.6, 3.4, w2_96947, 1.4, 0.8, far8_96870, glass3_96887, gk_96888, L5_96872, near14_96880, m3_96877, U2_96875, V5_96876);
}
}
return undefined;
}
}
if (equal(what_96864, TX(13826))) {
{
double w2_96950 = 1.42; Value c3_96951 = get(self, NM(417), SITE(144235)); Value body3_96952 = listed({Value(206.0), Value(210.0), Value(212.0)});
(void)f16220((-h4_96878), h4_96878, 0.55, 3.42, w2_96950, body3_96952, listed({Value(170.0), Value(176.0), Value(178.0)}), back6_96881, L5_96872, near14_96880, m3_96877, U2_96875, V5_96876);
(void)f16219(Value((-h4_96878)), Value(h4_96878), 2.95, 3.28, w2_96950, c3_96951, 3.0, 0.02, L5_96872, near14_96880, m3_96877, U2_96875, V5_96876);
if ((std::fabs(num(far8_96870)) > 500.0)) {
(void)f16219(Value(((-h4_96878) + 1.0)), Value((h4_96878 - 1.0)), 1.75, 2.7, w2_96950, ({ const Value t230755[] = {glass3_96887, body3_96952, Value(0.4)}; call(G.mix33_4329, undefined, t230755, uint32_t(3)); }), gk_96888, 0.02, L5_96872, near14_96880, m3_96877, U2_96875, V5_96876);
} else {
{ double e_96953 = 0.0;
for (; (e_96953 < 4.0); (e_96953 = (e_96953 + 1.0))) {
{
double a2_96954 = (((-h4_96878) + 1.42) + (e_96953 * 4.95));
(void)f16219(Value(a2_96954), Value((a2_96954 + 1.48)), 0.7, 1.55, w2_96950, c3_96951, 3.0, 0.02, L5_96872, near14_96880, m3_96877, U2_96875, V5_96876);
for (Walk t230757(listed({Value((a2_96954 + 0.08)), Value((a2_96954 + 0.8))})); t230757.next();) { Value u_96955 = t230757.now();
(void)f16219(u_96955, add(u_96955, Value(0.6)), 1.65, 2.75, w2_96950, glass3_96887, gk_96888, 0.02, L5_96872, near14_96880, m3_96877, U2_96875, V5_96876);
}
(void)f16219(Value((a2_96954 + 2.1)), Value((a2_96954 + 4.1)), 1.67, 2.72, w2_96950, glass3_96887, gk_96888, 0.02, L5_96872, near14_96880, m3_96877, U2_96875, V5_96876);
}
} }
}
if (((first4_96892 && (back6_96881 > 0.0)) || (last4_96893 && (back6_96881 < 0.0)))) {
{
double u_96956 = (back6_96881 * h4_96878);
for (Walk t230758(listed({listed({Value(0.55), Value(3.42), Value(w2_96950), c3_96951, Value(3.0), Value(0.02)}), listed({Value(1.6), Value(3.0), Value(1.15), listed({Value(34.0), Value(38.0), Value(44.0)}), Value(3.0), Value(0.05)})})); t230758.next();) { const Value t230759 = listOf(t230758.now()); Value y02_96957 = element(t230759, 0.0); Value y12_96958 = element(t230759, 1.0); Value v_96959 = element(t230759, 2.0); Value q2_96960 = element(t230759, 3.0); Value z_96961 = element(t230759, 4.0); Value e_96962 = element(t230759, 5.0);
(void)({ const Value t230760 = L5_96872; ({ const Value t230761[] = {({ double t230762 = (u_96956 + (back6_96881 * num(e_96962))); f16216(Value(t230762), y02_96957, Value((-num(v_96959))), m3_96877, U2_96875, V5_96876); }), f16216(Value((u_96956 + (back6_96881 * num(e_96962)))), y02_96957, v_96959, m3_96877, U2_96875, V5_96876), f16216(Value((u_96956 + (back6_96881 * num(e_96962)))), y12_96958, v_96959, m3_96877, U2_96875, V5_96876), ({ double t230763 = (u_96956 + (back6_96881 * num(e_96962))); f16216(Value(t230763), y12_96958, Value((-num(v_96959))), m3_96877, U2_96875, V5_96876); }), q2_96960, z_96961}; invoke(t230760, NM(1069), SITE(144236), t230761, uint32_t(6)); }); });
}
}
}
if (first4_96892) {
(void)({ const Value t230764[] = {Value(h4_96878), Value(1.2)}; call(lamp8_96890, undefined, t230764, uint32_t(2)); });
}
if (last4_96893) {
(void)({ const Value t230765[] = {Value((-h4_96878)), Value(1.2)}; call(lamp8_96890, undefined, t230765, uint32_t(2)); });
}
return undefined;
}
}
if (equal(what_96864, TX(12614))) {
{
double engines_96963 = (2.0 + double(i32((num(({ const Value t230766[] = {Value(5.0)}; call(r4_96869, undefined, t230766, uint32_t(1)); })) * 3.0)) | i32(0.0))); Value kind3_96964 = (less(({ const Value t230768[] = {Value(6.0)}; call(r4_96869, undefined, t230768, uint32_t(1)); }), Value(0.6), 0) ? TX(71) : (less(({ const Value t230767[] = {Value(6.0)}; call(r4_96869, undefined, t230767, uint32_t(1)); }), Value(0.8), 0) ? TX(12532) : TX(12533))); double w2_96965 = 1.5;
if (less(j_96865, Value(engines_96963), 0)) {
{
Value c3_96966 = listed({Value(196.0), Value(104.0), Value(48.0)});
(void)f16220((-h4_96878), (h4_96878 - 0.3), 1.0, 1.9, w2_96965, listed({Value(48.0), Value(46.0), Value(48.0)}), undefined, back6_96881, L5_96872, near14_96880, m3_96877, U2_96875, V5_96876);
(void)f16220(((-h4_96878) + 0.6), (h4_96878 - 4.8), 1.9, 4.3, 1.15, c3_96966, undefined, back6_96881, L5_96872, near14_96880, m3_96877, U2_96875, V5_96876);
(void)f16220((h4_96878 - 4.6), (h4_96878 - 2.0), 1.9, 4.8, w2_96965, c3_96966, undefined, back6_96881, L5_96872, near14_96880, m3_96877, U2_96875, V5_96876);
(void)f16220((h4_96878 - 2.0), (h4_96878 - 0.5), 1.9, 3.0, 1.0, c3_96966, undefined, back6_96881, L5_96872, near14_96880, m3_96877, U2_96875, V5_96876);
(void)f16219(Value((h4_96878 - 4.0)), Value((h4_96878 - 2.6)), 3.4, 4.3, w2_96965, G.GLASS10_4332, 3.0, 0.02, L5_96872, near14_96880, m3_96877, U2_96875, V5_96876);
if (first4_96892) {
(void)({ const Value t230769[] = {Value(h4_96878), Value(3.2)}; call(lamp8_96890, undefined, t230769, uint32_t(2)); });
}
return undefined;
}
}
if ((equal(kind3_96964, TX(71)) || (Jmod(num(j_96865), 9.0) < 3.0))) {
{
(void)f16220((-h4_96878), h4_96878, 0.9, 1.25, 1.3, G.DARK9_4322, undefined, back6_96881, L5_96872, near14_96880, m3_96877, U2_96875, V5_96876);
Value a2_96967 = ({ const Value t230770[] = {add(Value(10.0), j_96865)}; call(r4_96869, undefined, t230770, uint32_t(1)); });
(void)f16220(((-h4_96878) + 0.7), (h4_96878 - 0.7), 1.25, 3.95, 1.3, ({ Value t230772 = G.BOX4_4330; element(t230772, double(i32((num(({ const Value t230771[] = {add(Value(20.0), j_96865)}; call(r4_96869, undefined, t230771, uint32_t(1)); })) * 7.0)) | i32(0.0))); }), undefined, back6_96881, L5_96872, near14_96880, m3_96877, U2_96875, V5_96876);
if (less(a2_96967, Value(0.16), 3)) {
{
double q2_96968 = (less(a2_96967, Value(0.4), 0) ? 2.6 : 0.0);
(void)f16220((((-h4_96878) + 0.7) + q2_96968), ((h4_96878 - 0.7) - q2_96968), 3.98, 6.7, 1.3, ({ Value t230774 = G.BOX4_4330; element(t230774, double(i32((num(({ const Value t230773[] = {add(Value(60.0), j_96865)}; call(r4_96869, undefined, t230773, uint32_t(1)); })) * 7.0)) | i32(0.0))); }), undefined, back6_96881, L5_96872, near14_96880, m3_96877, U2_96875, V5_96876);
}
}
}
} else {
if (equal(kind3_96964, TX(12532))) {
{
Value c3_96969 = ({ Value t230775 = G.BOX4_4330; element(t230775, (truthy(Jmod(num(j_96865), 5.0)) ? 6.0 : 4.0)); });
(void)f16220((-h4_96878), h4_96878, 0.9, 1.2, 1.2, G.DARK9_4322, undefined, back6_96881, L5_96872, near14_96880, m3_96877, U2_96875, V5_96876);
{ double e_96971 = 0.0;
for (; (e_96971 < 5.0); (e_96971 = (e_96971 + 1.0))) {
{
const Value t230777 = listOf(f16225(e_96971)); Value v0_96973 = element(t230777, 0.0); Value y02_96974 = element(t230777, 1.0); const Value t230778 = listOf(f16225((e_96971 + 1.0))); Value v1_96975 = element(t230778, 0.0); Value y12_96976 = element(t230778, 1.0);
(void)({ const Value t230779 = L5_96872; ({ const Value t230780[] = {f16216(Value(((-h4_96878) + 1.0)), y02_96974, Value((near14_96880 * num(v0_96973))), m3_96877, U2_96875, V5_96876), f16216(Value((h4_96878 - 1.0)), y02_96974, Value((near14_96880 * num(v0_96973))), m3_96877, U2_96875, V5_96876), f16216(Value((h4_96878 - 1.0)), y12_96976, Value((near14_96880 * num(v1_96975))), m3_96877, U2_96875, V5_96876), f16216(Value(((-h4_96878) + 1.0)), y12_96976, Value((near14_96880 * num(v1_96975))), m3_96877, U2_96875, V5_96876), f16217(c3_96969, (0.78 + (0.1 * e_96971))), Value(3.0)}; invoke(t230779, NM(1069), SITE(144237), t230780, uint32_t(6)); }); });
}
} }
double u_96970 = (back6_96881 * (h4_96878 - 1.0));
{ double e_96978 = 0.0;
for (; (e_96978 < 8.0); (e_96978 = (e_96978 + 1.0))) {
{
double q2_96979 = ((e_96978 * M_PI) / 4.0); double q1_96980 = (q2_96979 + (M_PI / 4.0));
(void)({ const Value t230782 = L5_96872; ({ const Value t230783[] = {f16216(Value(u_96970), Value(2.8), Value(0.0), m3_96877, U2_96875, V5_96876), f16216(Value(u_96970), Value((2.8 + (1.5 * std::sin(q2_96979)))), Value((1.5 * std::cos(q2_96979))), m3_96877, U2_96875, V5_96876), f16216(Value(u_96970), Value((2.8 + (1.5 * std::sin(q1_96980)))), Value((1.5 * std::cos(q1_96980))), m3_96877, U2_96875, V5_96876), f16216(Value(u_96970), Value(2.8), Value(0.0), m3_96877, U2_96875, V5_96876), f16217(c3_96969, 0.75), Value(3.0)}; invoke(t230782, NM(1069), SITE(144238), t230783, uint32_t(6)); }); });
}
} }
(void)f16220((-1.0), 1.0, 4.2, 4.8, 0.6, G.DARK9_4322, undefined, back6_96881, L5_96872, near14_96880, m3_96877, U2_96875, V5_96876);
}
} else {
{
Value c3_96981 = ({ Value t230784 = G.BOX4_4330; element(t230784, (truthy(Jmod(num(j_96865), 4.0)) ? 4.0 : 5.0)); });
(void)f16220(((-h4_96878) + 0.4), (h4_96878 - 0.4), 2.0, 4.6, w2_96965, c3_96981, listed({Value(58.0), Value(54.0), Value(52.0)}), back6_96881, L5_96872, near14_96880, m3_96877, U2_96875, V5_96876);
(void)f16219(Value(((-h4_96878) + 3.0)), Value((h4_96878 - 3.0)), 1.0, 2.0, 1.1, f16217(c3_96981, 0.7), MISSING, MISSING, L5_96872, near14_96880, m3_96877, U2_96875, V5_96876);
}
}
}
return undefined;
}
}
if (equal(what_96864, TX(13828))) {
{
double w2_96982 = 1.45;
if (first4_96892) {
{
Value c3_96983 = listed({Value(176.0), Value(62.0), Value(50.0)});
(void)f16220((-h4_96878), (h4_96878 - 3.0), 1.0, 4.1, w2_96982, c3_96983, listed({Value(92.0), Value(60.0), Value(54.0)}), back6_96881, L5_96872, near14_96880, m3_96877, U2_96875, V5_96876);
(void)f16224(1.0, 3.0, 2.2, 4.1, w2_96982, c3_96983, h4_96878, L5_96872, near14_96880, back6_96881, m3_96877, U2_96875, V5_96876);
(void)f16219(Value((-h4_96878)), Value((h4_96878 - 0.4)), 1.6, 2.1, w2_96982, listed({Value(222.0), Value(186.0), Value(84.0)}), 3.0, 0.02, L5_96872, near14_96880, m3_96877, U2_96875, V5_96876);
(void)f16219(Value((h4_96878 - 3.6)), Value((h4_96878 - 2.2)), 2.9, 3.7, w2_96982, G.GLASS10_4332, 3.0, 0.03, L5_96872, near14_96880, m3_96877, U2_96875, V5_96876);
(void)({ const Value t230785[] = {Value(h4_96878), Value(2.2)}; call(lamp8_96890, undefined, t230785, uint32_t(2)); });
return undefined;
}
}
(void)({ Value t230786 = listed({Value(54.0), Value(86.0), Value(140.0)}); f16220((-h4_96878), h4_96878, 1.0, 3.9, w2_96982, t230786, listed({Value(74.0), Value(76.0), Value(78.0)}), back6_96881, L5_96872, near14_96880, m3_96877, U2_96875, V5_96876); });
(void)f16219(Value((-h4_96878)), Value(h4_96878), 2.05, 3.15, w2_96982, listed({Value(206.0), Value(204.0), Value(192.0)}), 3.0, 0.015, L5_96872, near14_96880, m3_96877, U2_96875, V5_96876);
(void)f16219(Value((-h4_96878)), Value(h4_96878), 1.25, 1.5, w2_96982, listed({Value(176.0), Value(62.0), Value(50.0)}), 3.0, 0.015, L5_96872, near14_96880, m3_96877, U2_96875, V5_96876);
(void)f16222(((-h4_96878) + 1.4), (h4_96878 - 1.2), 2.2, 3.0, w2_96982, 2.24, 1.35, far8_96870, glass3_96887, gk_96888, L5_96872, near14_96880, m3_96877, U2_96875, V5_96876);
if (last4_96893) {
(void)({ const Value t230787[] = {Value((-h4_96878)), Value(1.6)}; call(lamp8_96890, undefined, t230787, uint32_t(2)); });
}
return undefined;
}
}
if (equal(what_96864, TX(2389))) {
{
double w2_96984 = 1.42; Value c3_96985 = ({ Value t230788 = G.LOCAL_4331; element(t230788, double(i32(Jmod((Jmod(num(seed2_96871), 4.0) + 4.0), 4.0)) | i32(0.0))); });
(void)f16220((-h4_96878), h4_96878, 0.9, 3.8, w2_96984, c3_96985, listed({Value(150.0), Value(154.0), Value(156.0)}), back6_96881, L5_96872, near14_96880, m3_96877, U2_96875, V5_96876);
(void)f16219(Value((-h4_96878)), Value(h4_96878), 1.95, 3.15, w2_96984, listed({Value(240.0), Value(232.0), Value(208.0)}), 3.0, 0.015, L5_96872, near14_96880, m3_96877, U2_96875, V5_96876);
(void)f16222(((-h4_96878) + 1.6), (h4_96878 - 1.4), 2.1, 3.0, w2_96984, 2.0, 1.5, far8_96870, glass3_96887, gk_96888, L5_96872, near14_96880, m3_96877, U2_96875, V5_96876);
double u_96986 = (back6_96881 * h4_96878);
(void)({ const Value t230789 = L5_96872; ({ const Value t230790[] = {f16216(Value((u_96986 + (back6_96881 * 0.03))), Value(2.2), Value((-1.0)), m3_96877, U2_96875, V5_96876), f16216(Value((u_96986 + (back6_96881 * 0.03))), Value(2.2), Value(1.0), m3_96877, U2_96875, V5_96876), f16216(Value((u_96986 + (back6_96881 * 0.03))), Value(3.1), Value(1.0), m3_96877, U2_96875, V5_96876), f16216(Value((u_96986 + (back6_96881 * 0.03))), Value(3.1), Value((-1.0)), m3_96877, U2_96875, V5_96876), glass3_96887, Value(gk_96888)}; invoke(t230789, NM(1069), SITE(144239), t230790, uint32_t(6)); }); });
if (first4_96892) {
(void)({ const Value t230791[] = {Value(h4_96878), Value(1.7)}; call(lamp8_96890, undefined, t230791, uint32_t(2)); });
}
if (last4_96893) {
(void)({ const Value t230792[] = {Value((-h4_96878)), Value(1.7)}; call(lamp8_96890, undefined, t230792, uint32_t(2)); });
}
return undefined;
}
}
bool red_96894 = equal(what_96864, TX(12392)); double w_96895 = (red_96894 ? 1.32 : 1.48); Value c2_96896 = (red_96894 ? listed({Value(190.0), Value(44.0), Value(38.0)}) : listed({Value(176.0), Value(62.0), Value(52.0)}));
if ((first4_96892 && !red_96894)) {
{
(void)f16224(1.0, 7.0, 1.4, 4.1, w_96895, c2_96896, h4_96878, L5_96872, near14_96880, back6_96881, m3_96877, U2_96875, V5_96876);
(void)f16220((-h4_96878), (h4_96878 - 7.0), 1.0, 4.1, w_96895, c2_96896, listed({Value(120.0), Value(116.0), Value(114.0)}), back6_96881, L5_96872, near14_96880, m3_96877, U2_96875, V5_96876);
(void)({ const Value t230793 = L5_96872; ({ const Value t230794[] = {f16216(Value((h4_96878 - 3.4)), Value(3.05), Value((-1.1)), m3_96877, U2_96875, V5_96876), f16216(Value((h4_96878 - 3.4)), Value(3.05), Value(1.1), m3_96877, U2_96875, V5_96876), f16216(Value((h4_96878 - 5.0)), Value(3.75), Value(1.1), m3_96877, U2_96875, V5_96876), f16216(Value((h4_96878 - 5.0)), Value(3.75), Value((-1.1)), m3_96877, U2_96875, V5_96876), G.GLASS10_4332, Value(3.0)}; invoke(t230793, NM(1069), SITE(144240), t230794, uint32_t(6)); }); });
}
} else {
(void)f16220((-h4_96878), h4_96878, 1.0, (red_96894 ? 3.7 : 4.1), w_96895, c2_96896, listed({Value(122.0), Value(118.0), Value(116.0)}), back6_96881, L5_96872, near14_96880, m3_96877, U2_96875, V5_96876);
}
(void)f16219(Value((-h4_96878)), Value(((first4_96892 && !red_96894) ? (h4_96878 - 3.0) : h4_96878)), 1.05, 1.45, w_96895, f16217(c2_96896, 0.72), 3.0, 0.015, L5_96872, near14_96880, m3_96877, U2_96875, V5_96876);
(void)f16222(((-h4_96878) + 1.2), (first4_96892 ? (h4_96878 - (red_96894 ? 5.0 : 8.0)) : (h4_96878 - 1.0)), 2.2, 3.15, w_96895, (red_96894 ? 2.1 : 2.4), (red_96894 ? 1.5 : 1.8), far8_96870, glass3_96887, gk_96888, L5_96872, near14_96880, m3_96877, U2_96875, V5_96876);
if (first4_96892) {
(void)({ const Value t230795[] = {Value(h4_96878), Value(1.8)}; call(lamp8_96890, undefined, t230795, uint32_t(2)); });
}
if (last4_96893) {
(void)({ const Value t230796[] = {Value((-h4_96878)), Value(1.8)}; call(lamp8_96890, undefined, t230796, uint32_t(2)); });
}
return undefined;
}
// pole 132843
Value w16254(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_97077 = c[0]; Value d_97078 = c[1]; Value y02_97079 = c[2]; Value y12_97080 = c[3]; Value w_97081 = c[4]; Value c2_97082 = c[5]; 
(void)({ const Value t230938 = self; ({ const Value t230939[] = {Value((num(X_97077) - (num(w_97081) / 2.0))), add(X_97077, Value((num(w_97081) / 2.0))), y02_97079, y12_97080, d_97078, c2_97082}; invoke(t230938, NM(621), SITE(144331), t230939, uint32_t(6)); }); });
(void)({ const Value t230940 = self; ({ const Value t230941[] = {X_97077, Value((num(d_97078) - (num(w_97081) / 2.0))), add(d_97078, Value((num(w_97081) / 2.0))), y02_97079, y12_97080, ({ const Value t230942[] = {c2_97082, Value(0.8)}; call(G.dim10_4379, undefined, t230942, uint32_t(2)); })}; invoke(t230940, NM(271), SITE(144332), t230941, uint32_t(6)); }); });
return undefined;
}
// up 133866
Value w16364(const Call& c) { (void)c;      
return TX(2600);
}
// at19 135898
Value f16475(Value d_98387, double f3_98388, Value bay4_98379, Value cut3_98378, Value side8_98361, Value sc_98336, Value s2_98363, Value out10_98337, Box* p_98377) { Globals& G = *now_; 
if ((less(bay4_98379, Value(0.0), 1) && less(d_98387, add(bay4_98379, Value(0.25)), 0))) {
return null;
}
if (((!equal(cut3_98378, null) && less(d_98387, Value(0.9), 1)) && less(d_98387, add(({ const Value t234217[] = {cut3_98378}; call(G.wing3_4344, undefined, t234217, uint32_t(1)); }), Value(1.2)), 0))) {
return null;
}
if ((((less(side8_98361, Value(0.0), 0) && less(d_98387, Value(1.4), 1)) && less(d_98387, Value(4.5), 0)) && less(({ const Value t234218 = sc_98336; ({ const Value t234219[] = {s2_98363}; invoke(t234218, NM(621), SITE(146054), t234219, uint32_t(1)); }); }), Value(0.8), 1))) {
return null;
}
(void)({ Value t234220 = p_98377->v; if (!truthy(t234220)) { t234220 = ({ const Value t234221 = sc_98336; ({ const Value t234222[] = {s2_98363, out10_98337}; invoke(t234221, NM(178), SITE(146055), t234222, uint32_t(2)); }); }); p_98377->v = t234220; } t234220; });
if ((less(side8_98361, Value(0.0), 1) && less(get(p_98377->v, NM(1788), SITE(146056)), Value((9.5 + 3.0)), 1))) {
return undefined;
}
Value X_98389 = add(s2_98363, Value(f3_98388)); Value h4_98390 = f16473(p_98377->v, side8_98361, d_98387, sc_98336);
if ((less(side8_98361, Value(0.0), 0) && !equal(({ const Value t234223 = sc_98336; ({ const Value t234224[] = {X_98389, add(add(Value(30.0), get(p_98377->v, NM(1070), SITE(146057))), d_98387), h4_98390}; invoke(t234223, NM(1597), SITE(146058), t234224, uint32_t(3)); }); }), null))) {
return null;
}
Value o_98391 = ({ const Value t234225[] = {p_98377->v, Value((num(side8_98361) * num(add((less(side8_98361, Value(0.0), 0) ? get(p_98377->v, NM(1070), SITE(146059)) : get(p_98377->v, NM(1788), SITE(146060))), d_98387))))}; call(G.lay3_4159, undefined, t234225, uint32_t(2)); });
return listed({({ Value t234227 = ({ Value t234226 = get(p_98377->v, NM(7), SITE(146061)); add(t234226, element(o_98391, 0.0)); }); add(t234227, Value((num(get(p_98377->v, NM(126), SITE(146062))) * f3_98388))); }), Value(((num(h4_98390) - num(get(out10_98337, NM(8), SITE(146063)))) - 0.03)), Value(({ Value t234229 = ({ Value t234228 = get(p_98377->v, NM(493), SITE(146064)); add(t234228, element(o_98391, 1.0)); }); (num(t234229) - (num(get(p_98377->v, NM(186), SITE(146065))) * f3_98388)); })), d_98387});
}
// r0 136418
Value f16576(Value f3_98947) { 
return add(get(f3_98947, NM(1072), SITE(146559)), Value(1.2));
}
Value w16576(const Call& c) { (void)c;  return Value(f16576(c[0])); }
// function 136433
Value w16584(const Call& c) { (void)c;   Box* s2_98962 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value g_98963 = c[0]; 
return Value((std::fabs((num(g_98963) - num(s2_98962->v))) < 1.1));
}
// lp 136560
Value f16612(Value a3_99140, Value b2_99141, Value t_99142) { Globals& G = *now_; 
return listed({({ const Value t235300[] = {element(a3_99140, 0.0), element(b2_99141, 0.0), t_99142}; call(G.mix3_265, undefined, t235300, uint32_t(3)); }), ({ const Value t235301[] = {element(a3_99140, 1.0), element(b2_99141, 1.0), t_99142}; call(G.mix3_265, undefined, t235301, uint32_t(3)); }), ({ const Value t235302[] = {element(a3_99140, 2.0), element(b2_99141, 2.0), t_99142}; call(G.mix3_265, undefined, t235302, uint32_t(3)); })});
}
// function 136589
Value w16620(const Call& c) { (void)c;   const Value clip2_99179 = c.fn->held_()[0]; const Value side8_99183 = c.fn->held_()[1]; const Value z0_99190 = c.fn->held_()[2]; const Value k_99172 = c.fn->held_()[3];  Value f3_99191 = c[0]; 
Value z2_99192 = (truthy(clip2_99179) ? ({ const Value t235331[] = {side8_99183, get(f3_99191, NM(103), SITE(146679)), z0_99190}; call(clip2_99179, undefined, t235331, uint32_t(3)); }) : z0_99190); Value shut3_99193 = ({ const Value t235334 = clip2_99179; !truthy(t235334) ? t235334 : ({ const Value t235332 = get(get(k_99172, NM(1420), SITE(146680)), NM(3126), SITE(146681)); ({ const Value t235333[] = {Value(function(w16621, "", 1, {f3_99191}, 2))}; invoke(t235332, NM(73), SITE(146682), t235333, uint32_t(1)); }); }); });
return Value((less(side8_99183, Value(0.0), 0) ? ({ double t235335 = (30.0 - num(z2_99192)); Jmin(t235335, (truthy(shut3_99193) ? (-8.6) : (-num(get(f3_99191, NM(1070), SITE(146683)))))); }) : ({ double t235336 = (num(add(get(f3_99191, NM(1072), SITE(146684)), z2_99192)) - 35.6); Jmax(t235336, num((truthy(shut3_99193) ? add(get(f3_99191, NM(1072), SITE(146685)), Value(1.6)) : get(f3_99191, NM(1788), SITE(146686))))); })));
}
// X 137028
double f16725(Value x_99663, double w_99643, double q2_99641) { 
return ((num(x_99663) - (w_99643 / 2.0)) / q2_99641);
}
// function 137765
Value w16787(const Call& c) { Globals& G = *now_; (void)c;   const Value o_99968 = c.fn->held_()[0]; const Value k_99971 = c.fn->held_()[1];  Value v_99972 = c[0]; Value i_99973 = c[1]; 
return ({ const Value t236476[] = {element(o_99968, i_99973), v_99972, k_99971}; call(G.mix3_265, undefined, t236476, uint32_t(3)); });
}
// ease7 138666
Value w16832(const Call& c) { Globals& G = *now_; (void)c;     Value x_100038 = c[0]; 
(void)(x_100038 = ({ const Value t236578[] = {x_100038}; call(G.clamp12_4541, undefined, t236578, uint32_t(1)); }));
return Value(({ double t236580 = ({ Value t236579 = x_100038; (num(t236579) * num(x_100038)); }); (t236580 * (3.0 - (2.0 * num(x_100038)))); }));
}
// over 139507
Value w16869(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_100219 = c[0]; 
return Value(({ Value t237094 = ({ const Value t237093 = get(q2_100219, NM(302), SITE(148079)); truthy(t237093) ? t237093 : Value(0.0); }); Jmin(num(t237094), G.WAY4_4596); }));
}
// sh2 140547
Value w16888(const Call& c) { (void)c;     Value c2_100284 = c[0]; Value k_100285 = c[1]; 
return ({ const Value t237232 = c2_100284; ({ const Value t237233[] = {Value(function(w16889, "", 1, {k_100285}, 2))}; invoke(t237232, NM(16), SITE(148197), t237233, uint32_t(1)); }); });
}
// data 140969
Value w16919(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t237390[] = {get(self, NM(129), SITE(148306)), Value(0.0), Value((num(get(self, NM(126), SITE(148307))) * 28.0))}; construct(global(NM(77), SITE(148308)), t237390, uint32_t(3)); });
}
// function 141026
Value w16927(const Call& c) { (void)c;     Value q2_100379 = c[0]; 
return q2_100379;
}
// field 142026
Value w17085(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_101234 = c[0]; 
double S03_101235 = (num(k_101234) * G.WOOD7_4684); Value o_101236 = ({ const Value t239227 = get(self, NM(174), SITE(149924)); ({ const Value t239228[] = {Value(S03_101235), Value(object())}; invoke(t239227, NM(81), SITE(149925), t239228, uint32_t(2)); }); });
return made(SHAPE(2323), {Value(S03_101235), Value(G.WOOD7_4684), get(o_101236, NM(7), SITE(149926)), get(o_101236, NM(8), SITE(149927)), get(o_101236, NM(493), SITE(149928)), Value(array()), get(self, NM(613), SITE(149929)), ({ const Value t239229 = get(self, NM(4), SITE(149930)); ({ const Value t239230[] = {Value((S03_101235 - 700.0)), Value(((S03_101235 + G.WOOD7_4684) + 700.0))}; invoke(t239229, NM(100), SITE(149931), t239230, uint32_t(2)); }); })});
}
// function 143239
Value w17267(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value k_102448 = c[0]; 
return ({ const Value t241605 = self; ({ const Value t241606[] = {k_102448, Value(G.DEEP4_4682), Value(40.0), G.WIDED_4696, Value(false)}; invoke(t241605, NM(3527), SITE(152265), t241606, uint32_t(5)); }); });
}
// function 143240
Value w17268(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_102449 = c[0]; 
return ({ const Value t241607 = self; ({ const Value t241608[] = {k_102449}; invoke(t241607, NM(2492), SITE(152266), t241608, uint32_t(1)); }); });
}
// need3 145197
double f17354(double q2_102827, Value b2_102828, Value h4_102820, Value y02_102822) { 
double a3_102829 = (-9.0);
{ double i_102830 = 3.0;
for (; ({ double t242730 = i_102830; less(Value(t242730), lengthOf(get(h4_102820, NM(688), SITE(153388)), SITE(153389)), 0); }); (i_102830 = (i_102830 + 1.0))) {
(void)(a3_102829 = ({ double t242733 = a3_102829; Jmax(t242733, (num(({ double t242732 = (q2_102827 * num(add(Value((i_102830 * 0.05)), b2_102828))); add(Value(t242732), ({ Value t242731 = get(h4_102820, NM(688), SITE(153390)); element(t242731, i_102830); })); })) - num(y02_102822))); }));
} }
return a3_102829;
}
// function 145310
Value w17391(const Call& c) { Globals& G = *now_; (void)c;   const Value e_102962 = c.fn->held_()[0];  Value i_102967 = c[0]; 
return ({ const Value t242938[] = {get(e_102962, NM(124), SITE(153507)), element(get(e_102962, NM(117), SITE(153508)), i_102967), get(e_102962, NM(806), SITE(153509))}; call(G.add10_4758, undefined, t242938, uint32_t(3)); });
}
// at 146497
Value w17543(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_103574 = c[0]; Value o_103575 = c[1]; Value h4_103576 = c[2]; 
Value A3_103577 = get(self, NM(1506), SITE(154820)); Value p_103578 = ({ const Value t244366 = get(A3_103577, NM(1561), SITE(154821)); ({ const Value t244367[] = {s2_103574, ({ const Value t244369 = self; Value t244368 = get(t244369, NM(3587), SITE(154822)); if (!truthy(t244368)) { t244368 = Value(object()); set(t244369, NM(3587), t244368, SITE(154823)); } t244368; })}; invoke(t244366, NM(81), SITE(154824), t244367, uint32_t(2)); }); }); Value e_103579 = get(A3_103577, NM(287), SITE(154825));
return listed({Value(({ Value t244371 = ({ Value t244370 = get(p_103578, NM(7), SITE(154826)); add(t244370, Value((std::cos(num(get(p_103578, NM(60), SITE(154827)))) * num(o_103575)))); }); (num(t244371) - num(element(e_103579, 0.0))); })), Value(({ Value t244372 = add(get(p_103578, NM(8), SITE(154828)), h4_103576); (num(t244372) - num(element(e_103579, 1.0))); })), Value(({ Value t244374 = ({ Value t244373 = get(p_103578, NM(493), SITE(154829)); add(t244373, Value((std::sin(num(get(p_103578, NM(60), SITE(154830)))) * num(o_103575)))); }); (num(t244374) - num(element(e_103579, 2.0))); }))});
}
// function 147380
Value w17592(const Call& c) { (void)c;   const Value e_104003 = c.fn->held_()[0];  Value v_104015 = c[0]; Value i_104016 = c[1]; 
return Value((num(v_104015) - num(element(e_104003, i_104016))));
}
// function 147997
Value w17626(const Call& c) { Globals& G = *now_; (void)c;   const Value st6_104191 = c.fn->held_()[0]; const bool still13_104190 = truthy(c.fn->held_()[1]); const Value o_104185 = c.fn->held_()[2]; const Value t_104154 = c.fn->held_()[3]; const Value i_104184 = c.fn->held_()[4]; const Value l_104155 = c.fn->held_()[5]; const Value s2_104151 = c.fn->held_()[6]; const Value H7_104158 = c.fn->held_()[7]; const Value lie2_104192 = c.fn->held_()[8]; const Value w_104153 = c.fn->held_()[9];  Value p_104194 = c[0]; Value n3_104195 = c[1]; 
Value q2_104196 = ({ const Value t246184 = element(st6_104191, n3_104195); truthy(t246184) ? t246184 : element(st6_104191, 0.0); }); Value X_104197 = (still13_104190 ? get(o_104185, NM(103), SITE(156339)) : ({ Value t246185 = get(q2_104196, NM(477), SITE(156340)); add(t246185, (truthy(get(o_104185, NM(1514), SITE(156342))) ? Value(0.0) : get(p_104194, NM(58), SITE(156341)))); })); Value at19_104198 = ({ const Value t246186 = t_104154; ({ const Value t246187[] = {X_104197, Value(object())}; invoke(t246186, NM(81), SITE(156343), t246187, uint32_t(2)); }); }); Value y_104199 = (still13_104190 ? get(o_104185, NM(442), SITE(156344)) : ({ const Value t246188[] = {Value((num(X_104197) - num(get(i_104184, NM(103), SITE(156345))))), get(o_104185, NM(442), SITE(156346))}; call(G.lat_2020, undefined, t246188, uint32_t(2)); }));
(void)({ const Value t246189 = l_104155; ({ const Value t246190[] = {made(SHAPE(2409), {o_104185, p_104194, n3_104195, Value((num(X_104197) - num(s2_104151))), ({ Value t246191 = get(at19_104198, NM(7), SITE(156347)); add(t246191, Value((std::cos(num(get(at19_104198, NM(60), SITE(156348)))) * num(y_104199)))); }), (still13_104190 ? f17620(get(o_104185, NM(103), SITE(156349)), w_104153) : ({ Value t246193 = get(q2_104196, NM(140), SITE(156350)); add(t246193, Value(({ double t246192 = (num(X_104197) - num(get(q2_104196, NM(477), SITE(156351)))); (t246192 * std::tan(num(get(q2_104196, NM(60), SITE(156352))))); }))); })), ({ Value t246194 = get(at19_104198, NM(493), SITE(156353)); add(t246194, Value((std::sin(num(get(at19_104198, NM(60), SITE(156354)))) * num(y_104199)))); }), ({ Value t246196 = add(get(at19_104198, NM(60), SITE(156355)), lie2_104192); add(t246196, ({ const Value t246195 = get(o_104185, NM(847), SITE(156356)); truthy(t246195) ? t246195 : Value(0.0); })); }), (still13_104190 ? Value(0.0) : get(q2_104196, NM(60), SITE(156357))), Value(0.0)})}; invoke(t246189, NM(2), SITE(156358), t246190, uint32_t(1)); }); });
return undefined;
}
// function 149092
Value w17719(const Call& c) { (void)c;     Value a2_104784 = c[0]; Value b_104785 = c[1]; 
return Value(({ Value t247983 = get(b_104785, NM(103), SITE(157953)); (num(t247983) - num(get(a2_104784, NM(103), SITE(157954)))); }));
}
// function 149195
Value w17729(const Call& c) { (void)c;   const Value s2_104692 = c.fn->held_()[0];  Value q2_104809 = c[0]; 
return ({ const Value t247999 = ({ const Value t247997 = get(q2_104809, NM(713), SITE(157968)); !truthy(t247997) ? t247997 : get(q2_104809, NM(174), SITE(157969)); }); !truthy(t247999) ? t247999 : Value(({ Value t247998 = get(q2_104809, NM(477), SITE(157970)); less(t247998, Value((num(s2_104692) - 20.0)), 1); })); });
}
// function 149215
Value w17732(const Call& c) { Globals& G = *now_; (void)c;     Value v2_104817 = c[0]; 
return ({ const Value t248010[] = {v2_104817, Value(0.4), Value(2.5)}; call(G.clamp4_264, undefined, t248010, uint32_t(3)); });
}
// heel_ 149477
Value w17765(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value st6_104921 = c[0]; Value s2_104922 = c[1]; Value me_104923 = c[2]; 
Value H7_104924 = ({ const Value t248279 = self; Value t248278 = get(t248279, NM(996), SITE(158227)); if (!truthy(t248278)) { t248278 = made(SHAPE(2432), {listed({Value(0.0), Value(0.0), Value(0.0), Value(1.0)}), listed({Value(0.0), Value(0.0), Value(0.0)})}); set(t248279, NM(996), t248278, SITE(158228)); } t248278; }); Value q2_104925 = ({ const Value t248280 = get(self, NM(4), SITE(158229)); ({ const Value t248281[] = {s2_104922}; invoke(t248280, NM(497), SITE(158230), t248281, uint32_t(1)); }); }); Value o_104926 = get(get(self, NM(1190), SITE(158231)), NM(271), SITE(158232));
(void)({ const double t248282 = 0.0; put(get(H7_104924, NM(3681), SITE(158233)), Value(0.0), Value(t248282)); t248282; });
if ((!truthy(get(st6_104921, NM(1015), SITE(158234))) || !(({ Value t248284 = add(o_104926, Value(0.7)); less(t248284, Value((30.0 - num(({ const Value t248283[] = {q2_104925}; call(G.nearOf_298, undefined, t248283, uint32_t(1)); })))), 1); }) || ({ double t248286 = (0.7 - num(o_104926)); (t248286 > (num(({ const Value t248285[] = {q2_104925}; call(G.farOf_299, undefined, t248285, uint32_t(1)); })) - 30.0)); })))) {
return H7_104924;
}
Value e_104927 = get(self, NM(287), SITE(158235)); double c2_104928 = std::cos(num(get(me_104923, NM(60), SITE(158236)))); double n3_104929 = std::sin(num(get(me_104923, NM(60), SITE(158237))));
(void)({ Value t248290 = get(H7_104924, NM(1149), SITE(158239)); ({ const double t248289 = ({ Value t248288 = ({ Value t248287 = get(me_104923, NM(7), SITE(158238)); add(t248287, Value((c2_104928 * num(o_104926)))); }); (num(t248288) - num(element(e_104927, 0.0))); }); put(t248290, Value(0.0), Value(t248289)); t248289; }); });
(void)({ Value t248294 = get(H7_104924, NM(1149), SITE(158241)); ({ const double t248293 = ({ Value t248292 = ({ Value t248291 = get(me_104923, NM(493), SITE(158240)); add(t248291, Value((n3_104929 * num(o_104926)))); }); (num(t248292) - num(element(e_104927, 2.0))); }); put(t248294, Value(1.0), Value(t248293)); t248293; }); });
(void)({ const double t248295 = n3_104929; put(get(H7_104924, NM(1149), SITE(158242)), Value(2.0), Value(t248295)); t248295; });
(void)({ const double t248296 = (-c2_104928); put(get(H7_104924, NM(1149), SITE(158243)), Value(3.0), Value(t248296)); t248296; });
(void)({ Value t248299 = get(H7_104924, NM(3681), SITE(158245)); ({ const double t248298 = (num(({ const Value t248297 = get(st6_104921, NM(85), SITE(158244)); truthy(t248297) ? t248297 : Value(4.5); })) / 2.0); put(t248299, Value(0.0), Value(t248298)); t248298; }); });
(void)({ Value t248302 = get(H7_104924, NM(3681), SITE(158247)); ({ const double t248301 = (less(({ const Value t248300 = get(st6_104921, NM(85), SITE(158246)); truthy(t248300) ? t248300 : Value(4.5); }), Value(2.8), 0) ? 0.4 : 0.92); put(t248302, Value(1.0), Value(t248301)); t248301; }); });
(void)({ Value t248305 = get(H7_104924, NM(3681), SITE(158249)); ({ const double t248304 = ({ Value t248303 = get(me_104923, NM(8), SITE(158248)); (num(t248303) - num(element(e_104927, 1.0))); }); put(t248305, Value(2.0), Value(t248304)); t248304; }); });
return H7_104924;
}
// roofed_ 149655
Value w17778(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_105086 = c[0]; Value z_105087 = c[1]; 
Value l_105088 = get(self, NM(2099), SITE(158550)); Value e_105089 = get(self, NM(287), SITE(158551));
double k_105090 = 1000000.0;
if (!truthy(l_105088)) {
return Value((-1.0));
}
for (Walk t248636(l_105088); t248636.next();) { Value q2_105091 = t248636.now();
{ double n3_105092 = 0.0;
for (; (n3_105092 < 3.0); (n3_105092 = (n3_105092 + 1.0))) {
(void)(k_105090 = ({ double t248642 = k_105090; Jmin(t248642, num(({ double t248641 = ({ double t248640 = ({ Value t248638 = element(q2_105091, (n3_105092 * 4.0)); (num(t248638) * (num(x_105086) - num(element(e_105089, 0.0)))); }); (t248640 + ({ Value t248639 = element(q2_105091, ((n3_105092 * 4.0) + 1.0)); (num(t248639) * (num(z_105087) - num(element(e_105089, 2.0)))); })); }); add(Value(t248641), element(q2_105091, ((n3_105092 * 4.0) + 2.0))); }))); }));
} }
}
return Value(k_105090);
}
// ease9 151183
Value w17903(const Call& c) { Globals& G = *now_; (void)c;     Value x_105955 = c[0]; Value a2_105956 = c[1]; Value b_105957 = c[2]; 
(void)(x_105955 = ({ const Value t250596[] = {Value(({ double t250597 = (num(x_105955) - num(a2_105956)); (t250597 / (num(b_105957) - num(a2_105956))); }))}; call(G.clamp18_5003, undefined, t250596, uint32_t(1)); }));
return Value(({ double t250599 = ({ Value t250598 = x_105955; (num(t250598) * num(x_105955)); }); (t250599 * (3.0 - (2.0 * num(x_105955)))); }));
}
// kick 151573
Value w17946(const Call& c) { Globals& G = *now_; (void)c;     Value o_106152 = c[0]; Value u_106153 = c[1]; 
(void)({ const Value t250928[] = {o_106152, Value(G.STAND2_5036), Value(0.0), Value(14.0), TX(2299), TX(2299)}; call(G.pose3_5052, undefined, t250928, uint32_t(6)); });
double b_106154 = ({ Value t250931 = ({ const Value t250929[] = {Value((num(u_106153) * 3.4))}; call(G.ease10_5019, undefined, t250929, uint32_t(1)); }); (num(t250931) * (1.0 - num(({ const Value t250930[] = {Value(((num(u_106153) * 6.0) - 2.4))}; call(G.ease10_5019, undefined, t250930, uint32_t(1)); })))); }); double f3_106155 = ({ Value t250934 = ({ const Value t250932[] = {Value(((num(u_106153) * 6.0) - 2.4))}; call(G.ease10_5019, undefined, t250932, uint32_t(1)); }); (num(t250934) * (1.0 - num(({ const Value t250933[] = {Value(((num(u_106153) * 3.0) - 2.0))}; call(G.ease10_5019, undefined, t250933, uint32_t(1)); })))); });
(void)({ const double t250935 = (((6.0 * b_106154) - (9.0 * f3_106155)) * G.D6_5013); put(o_106152, Value(1.0), Value(t250935)); t250935; });
(void)({ const double t250936 = (((-0.34) * b_106154) + (0.5 * f3_106155)); put(o_106152, Value(6.0), Value(t250936)); t250936; });
(void)({ const double t250937 = ((G.AN_5032 + (0.2 * b_106154)) + (0.2 * f3_106155)); put(o_106152, Value(7.0), Value(t250937)); t250937; });
(void)({ const double t250938 = ((((-42.0) * b_106154) + (14.0 * f3_106155)) * G.D6_5013); put(o_106152, Value(8.0), Value(t250938)); t250938; });
(void)({ const double t250939 = (0.05 + (0.22 * f3_106155)); put(o_106152, Value(9.0), Value(t250939)); t250939; });
(void)({ const double t250940 = (0.03 - (0.2 * f3_106155)); put(o_106152, Value(11.0), Value(t250940)); t250940; });
return undefined;
}
// tyres 152787
Value w18032(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_106576 = c[0]; Value dt_106577 = c[1]; Value v_106578 = c[2]; Value w_106579 = c[3]; 
Value g_106580 = get(self, NM(3459), SITE(161627)); Value x_106581 = get(self, NM(321), SITE(161628)); double spin_106582 = Jmax(0.0, (num(w_106579) - num(v_106578))); bool slick_106583 = less(get(t_106576, NM(3813), SITE(161629)), Value(100.0), 0); Value warm16_106584 = ({ const Value t252462[] = {Value(((num(({ const Value t252463 = get(t_106576, NM(2633), SITE(161630)); !t252463.none() ? t252463 : Value(60.0); })) - (slick_106583 ? 28.0 : 45.0)) / (slick_106583 ? 32.0 : 70.0))), Value(0.12), Value(1.0)}; call(G.clamp19_5017, undefined, t252462, uint32_t(3)); }); Value ax2_106585 = (equal(get(self, NM(2009), SITE(161633)), Value(1.0)) ? get(g_106580, NM(149), SITE(161631)) : get(g_106580, NM(148), SITE(161632))); Value lock2_106586 = ({ const Value t252464 = get(t_106576, NM(1188), SITE(161634)); truthy(t252464) ? t252464 : Value(0.0); }); bool moving_106587 = (less(v_106578, Value(1.2), 1) && !truthy(get(self, NM(2209), SITE(161635)))); Value u_106588 = get(self, NM(839), SITE(161636));
(void)({ const double t252465 = ((less(lock2_106586, Value(0.3), 1) && moving_106587) ? 2.0 : (((spin_106582 > 1.2) && !equal(get(self, NM(2009), SITE(161637)), Value(1.0))) ? 1.0 : 0.0)); put(u_106588, Value(0.0), Value(t252465)); t252465; });
(void)({ const double t252466 = ((less(lock2_106586, Value(0.3), 1) && moving_106587) ? 2.0 : (((spin_106582 > 1.2) && less(get(self, NM(2009), SITE(161638)), Value(0.0), 1)) ? 1.0 : 0.0)); put(u_106588, Value(1.0), Value(t252466)); t252466; });
if (((spin_106582 > 1.2) && !truthy(get(self, NM(2209), SITE(161639))))) {
{
double p_106589 = (num(({ const Value t252467[] = {Value((spin_106582 / 14.0))}; call(G.clamp19_5017, undefined, t252467, uint32_t(1)); })) * num(warm16_106584));
{ Value n3_106590 = ({ const Value t252469 = self; ({ const Value t252470[] = {Value(1.0), Value((8.0 + (44.0 * p_106589))), dt_106577}; invoke(t252469, NM(669), SITE(161640), t252470, uint32_t(3)); }); });
for (; truthy(({ const double t252471 = num(n3_106590); n3_106590 = Value((t252471 - 1.0)); t252471; })); ) {
{
Value f3_106591 = ((equal(get(self, NM(2009), SITE(161642)), Value(2.0)) && less(call(G.rnd2_4564, undefined, nullptr, uint32_t(0)), Value(0.5), 0)) ? get(g_106580, NM(149), SITE(161641)) : ax2_106585);
(void)({ const Value t252472 = self; ({ const Value t252473[] = {Value(0.0), Value(({ double t252474 = (num(add(x_106581, f3_106591)) - 0.15); (t252474 + (num(call(G.bi_4565, undefined, nullptr, uint32_t(0))) * 0.12)); })), Value(0.06), Value((num(v_106578) - (spin_106582 * num(({ const Value t252475[] = {Value(0.05), Value(0.16)}; call(G.between4_4566, undefined, t252475, uint32_t(2)); }))))), ({ const Value t252476[] = {Value(0.1), Value(0.5)}; call(G.between4_4566, undefined, t252476, uint32_t(2)); }), ({ const Value t252477[] = {Value(1.0), Value((1.5 + (2.6 * p_106589)))}; call(G.between4_4566, undefined, t252477, uint32_t(2)); }), Value((0.55 + (0.75 * p_106589)))}; invoke(t252472, NM(1018), SITE(161643), t252473, uint32_t(7)); }); });
}
} }
if (((less(v_106578, Value(1.0), 0) && !truthy(get(self, NM(86), SITE(161644)))) && less(get(t_106576, NM(2633), SITE(161645)), Value((slick_106583 ? 40.0 : 60.0)), 0))) {
{ Value n3_106592 = ({ const Value t252479 = self; ({ const Value t252480[] = {Value(2.0), Value(10.0), dt_106577}; invoke(t252479, NM(669), SITE(161646), t252480, uint32_t(3)); }); });
for (; truthy(({ const double t252481 = num(n3_106592); n3_106592 = Value((t252481 - 1.0)); t252481; })); ) {
(void)({ const Value t252482 = self; ({ const Value t252483[] = {Value(7.0), Value((num(add(x_106581, ax2_106585)) - 0.3)), Value(0.05), Value(((-spin_106582) * 0.2)), ({ const Value t252484[] = {Value(0.5), Value(1.6)}; call(G.between4_4566, undefined, t252484, uint32_t(2)); }), Value(0.5), Value(1.0)}; invoke(t252482, NM(1018), SITE(161647), t252483, uint32_t(7)); }); });
} }
}
(void)({ const Value t252488 = ({ const Value t252485 = self; ({ const Value t252486[] = {get(self, NM(3774), SITE(161648)), add(x_106581, ax2_106585), ({ const Value t252487[] = {Value((0.25 + (p_106589 * 0.8)))}; call(G.clamp19_5017, undefined, t252487, uint32_t(1)); }), Value(0.0)}; invoke(t252485, NM(986), SITE(161649), t252486, uint32_t(4)); }); }); set(self, NM(3774), t252488, SITE(161650)); t252488; });
}
} else {
if ((!moving_106587 || less(lock2_106586, Value(0.3), 0))) {
(void)({ const double t252489 = (-1.0); set(self, NM(3774), Value(t252489), SITE(161651)); t252489; });
}
}
if ((less(lock2_106586, Value(0.3), 1) && moving_106587)) {
{
double p_106593 = ({ Value t252492 = ({ const Value t252490[] = {Value((num(v_106578) / 30.0))}; call(G.clamp19_5017, undefined, t252490, uint32_t(1)); }); (num(t252492) * num(({ const Value t252491[] = {lock2_106586}; call(G.clamp19_5017, undefined, t252491, uint32_t(1)); }))); });
{ Value n3_106594 = ({ const Value t252494 = self; ({ const Value t252495[] = {Value(3.0), Value((14.0 + (46.0 * p_106593))), dt_106577}; invoke(t252494, NM(669), SITE(161652), t252495, uint32_t(3)); }); });
for (; truthy(({ const double t252496 = num(n3_106594); n3_106594 = Value((t252496 - 1.0)); t252496; })); ) {
(void)({ const Value t252497 = self; ({ const Value t252498[] = {Value(0.0), Value((num(add(x_106581, (less(call(G.rnd2_4564, undefined, nullptr, uint32_t(0)), Value(0.62), 0) ? get(g_106580, NM(149), SITE(161653)) : get(g_106580, NM(148), SITE(161654))))) - 0.1)), Value(0.05), Value((num(v_106578) * num(({ const Value t252499[] = {Value(0.25), Value(0.6)}; call(G.between4_4566, undefined, t252499, uint32_t(2)); })))), ({ const Value t252500[] = {Value(0.1), Value(0.5)}; call(G.between4_4566, undefined, t252500, uint32_t(2)); }), ({ const Value t252501[] = {Value(0.9), Value(2.3)}; call(G.between4_4566, undefined, t252501, uint32_t(2)); }), Value((0.5 + (0.55 * p_106593)))}; invoke(t252497, NM(1018), SITE(161655), t252498, uint32_t(7)); }); });
} }
(void)({ const Value t252505 = ({ const Value t252502 = self; ({ const Value t252503[] = {get(self, NM(3773), SITE(161656)), add(x_106581, get(g_106580, NM(149), SITE(161657))), ({ const Value t252504[] = {Value((0.3 + (0.6 * p_106593)))}; call(G.clamp19_5017, undefined, t252504, uint32_t(1)); }), Value(0.0)}; invoke(t252502, NM(986), SITE(161658), t252503, uint32_t(4)); }); }); set(self, NM(3773), t252505, SITE(161659)); t252505; });
(void)({ const Value t252509 = ({ const Value t252506 = self; ({ const Value t252507[] = {get(self, NM(3774), SITE(161660)), add(x_106581, get(g_106580, NM(148), SITE(161661))), ({ const Value t252508[] = {Value((0.2 + (0.5 * p_106593)))}; call(G.clamp19_5017, undefined, t252508, uint32_t(1)); }), Value(0.0)}; invoke(t252506, NM(986), SITE(161662), t252507, uint32_t(4)); }); }); set(self, NM(3774), t252509, SITE(161663)); t252509; });
}
} else {
(void)({ const double t252510 = (-1.0); set(self, NM(3773), Value(t252510), SITE(161664)); t252510; });
}
if (truthy(({ const Value t252512 = ({ const Value t252511 = get(self, NM(86), SITE(161665)); !truthy(t252511) ? t252511 : Value(less(v_106578, Value(4.0), 1)); }); !truthy(t252512) ? t252512 : Value(!truthy(get(self, NM(2209), SITE(161666)))); }))) {
{
Value q2_106595 = ({ const Value t252513[] = {Value(((num(v_106578) - 12.0) / 34.0))}; call(G.clamp19_5017, undefined, t252513, uint32_t(1)); });
{ Value n3_106596 = ({ const Value t252515 = self; ({ const Value t252516[] = {Value(4.0), Value(({ double t252518 = (10.0 + (26.0 * num(({ const Value t252517[] = {Value((num(v_106578) / 45.0))}; call(G.clamp19_5017, undefined, t252517, uint32_t(1)); })))); (t252518 + (46.0 * num(q2_106595))); })), dt_106577}; invoke(t252515, NM(669), SITE(161667), t252516, uint32_t(3)); }); });
for (; truthy(({ const double t252519 = num(n3_106596); n3_106596 = Value((t252519 - 1.0)); t252519; })); ) {
(void)({ const Value t252520 = self; ({ const Value t252521[] = {Value(5.0), Value(({ double t252522 = (num(add(x_106581, (less(call(G.rnd2_4564, undefined, nullptr, uint32_t(0)), Value(0.3), 0) ? get(g_106580, NM(149), SITE(161668)) : get(g_106580, NM(148), SITE(161669))))) - 0.3); (t252522 - ((num(call(G.rnd2_4564, undefined, nullptr, uint32_t(0))) * num(v_106578)) * num(dt_106577))); })), Value((0.05 + ({ double t252523 = (0.25 * num(q2_106595)); (t252523 * num(call(G.rnd2_4564, undefined, nullptr, uint32_t(0)))); }))), Value((num(v_106578) * num(({ const Value t252524[] = {Value(0.12), Value(0.4)}; call(G.between4_4566, undefined, t252524, uint32_t(2)); })))), ({ const Value t252525[] = {Value(0.2), Value((1.0 + (0.7 * num(q2_106595))))}; call(G.between4_4566, undefined, t252525, uint32_t(2)); }), ({ const Value t252526[] = {Value(0.9), Value((1.9 + (0.6 * num(q2_106595))))}; call(G.between4_4566, undefined, t252526, uint32_t(2)); }), Value(({ Value t252528 = ({ const Value t252527[] = {Value(0.6), Value(1.3)}; call(G.between4_4566, undefined, t252527, uint32_t(2)); }); (num(t252528) * (1.0 + (0.55 * num(q2_106595)))); }))}; invoke(t252520, NM(1018), SITE(161670), t252521, uint32_t(7)); }); });
} }
}
} else {
if ((less(v_106578, Value(22.0), 1) && !truthy(get(self, NM(3814), SITE(161671))))) {
{ Value n3_106597 = ({ const Value t252530 = self; ({ const Value t252531[] = {Value(4.0), Value(({ Value t252533 = ({ const Value t252532[] = {Value(((num(v_106578) - 22.0) / 50.0))}; call(G.clamp19_5017, undefined, t252532, uint32_t(1)); }); (num(t252533) * (equal(get(self, NM(83), SITE(161672)), TX(766)) ? 9.0 : 4.0)); })), dt_106577}; invoke(t252530, NM(669), SITE(161673), t252531, uint32_t(3)); }); });
for (; truthy(({ const double t252534 = num(n3_106597); n3_106597 = Value((t252534 - 1.0)); t252534; })); ) {
(void)({ const Value t252535 = self; ({ const Value t252536[] = {Value(5.0), Value((num(add(x_106581, get(g_106580, NM(148), SITE(161674)))) - 0.3)), Value(0.04), Value((num(v_106578) * 0.45)), Value((num(call(G.rnd2_4564, undefined, nullptr, uint32_t(0))) * 0.5)), ({ const Value t252537[] = {Value(0.5), Value(0.9)}; call(G.between4_4566, undefined, t252537, uint32_t(2)); }), Value(0.55)}; invoke(t252535, NM(1018), SITE(161675), t252536, uint32_t(7)); }); });
} }
}
}
return undefined;
}
// stand 154067
Value w18102(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_107179 = c[0]; Value u_107180 = c[1]; Value h4_107181 = c[2]; Value pitch_107182 = c[3]; Value heave_107183 = c[4]; Value lie2_107184 = c[5]; 
Value C7_107185 = get(self, NM(186), SITE(163352)); Value s2_107186 = get(self, NM(492), SITE(163353)); double big4_107187 = Jmin(1.0, num(h4_107181)); Value k_107188 = get(C7_107185, NM(83), SITE(163354)); double heavy2_107189 = ((equal(k_107188, TX(766)) || equal(k_107188, TX(769))) ? 0.35 : 1.0); double sw_107190 = (1.0 - std::exp(((-Jmax(0.0, (num(u_107180) - 0.03))) * 5.5))); double way4_107191 = ({ const double t254341 = (less(element(s2_107186, 0.0), Value(0.0), 1) ? 1.0 : (-1.0)); set(self, NM(474), Value(t254341), SITE(163355)); t254341; });
(void)({ const double t254342 = ((((way4_107191 * (0.06 + (0.17 * std::fabs(num(element(s2_107186, 0.0)))))) * big4_107187) * sw_107190) * heavy2_107189); set(p_107179, NM(847), Value(t254342), SITE(163356)); t254342; });
(void)({ const double t254345 = ({ double t254344 = (-std::sin(num(get(p_107179, NM(847), SITE(163357))))); (t254344 * ({ double t254343 = (num(get(C7_107185, NM(85), SITE(163358))) / 2.0); (t254343 - num(get(p_107179, NM(1991), SITE(163359)))); })); }); set(p_107179, NM(271), Value(t254345), SITE(163360)); t254345; });
(void)({ const double t254348 = ({ double t254347 = ({ double t254346 = ((((way4_107191 * 0.1) * big4_107187) * heavy2_107189) * std::exp(((-num(u_107180)) * 2.6))); (t254346 * std::sin(((num(u_107180) * G.TAU64_5093) * 1.35))); }); (t254347 + ((num(element(s2_107186, 1.0)) * 0.012) * big4_107187)); }); set(p_107179, NM(374), Value(t254348), SITE(163361)); t254348; });
(void)({ const Value t254349 = heave_107183; set(p_107179, NM(145), t254349, SITE(163362)); t254349; });
if (truthy(pitch_107182)) {
(void)({ const Value t254350 = self; ({ const Value t254351[] = {p_107179, pitch_107182, get(C7_107185, NM(149), SITE(163363))}; invoke(t254350, NM(245), SITE(163364), t254351, uint32_t(3)); }); });
}
if (less(lie2_107184, Value(0.0), 1)) {
{
(void)({ const double t254353 = ({ double t254352 = ((way4_107191 * num(lie2_107184)) * 82.0); (t254352 * G.D7_5094); }); set(p_107179, NM(374), Value(t254353), SITE(163365)); t254353; });
(void)({ const Value t254354 = p_107179; const Value t254356 = get(t254354, NM(145), SITE(163366)); const Value t254357 = add(t254356, Value((0.16 * num(lie2_107184)))); set(t254354, NM(145), t254357, SITE(163367)); t254357; });
(void)({ const Value t254358 = p_107179; const Value t254360 = get(t254358, NM(380), SITE(163368)); const double t254361 = (num(t254360) * (1.0 - num(lie2_107184))); set(t254358, NM(380), Value(t254361), SITE(163369)); t254361; });
}
}
return undefined;
}
// at 154340
Value w18116(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_107367 = c[0]; Value q2_107368 = c[1]; Value x_107369 = c[2]; Value side8_107370 = c[3]; Value up6_107371 = c[4]; 
return ({ const Value t254811 = get(A3_107367, NM(1561), SITE(163778)); ({ const Value t254812[] = {add(get(q2_107368, NM(81), SITE(163779)), x_107369), add(({ const Value t254813 = get(q2_107368, NM(271), SITE(163780)); truthy(t254813) ? t254813 : Value(0.0); }), side8_107370), up6_107371}; invoke(t254811, NM(1044), SITE(163781), t254812, uint32_t(3)); }); });
}
// side8 155548
Value f18220(Value n3_108043) { 
return ({ Value t256876; t256876 = ({ const Value t256879 = ({ const Value t256877 = global(NM(5), SITE(165860)); ({ const Value t256878[] = {n3_108043}; invoke(t256877, NM(2585), SITE(165861), t256878, uint32_t(1)); }); }); if (t256879.none()) goto L256875; invoke(t256879, NM(11), SITE(165862), nullptr, uint32_t(0)); }); L256875: t256876; });
}
// th 155808
Value w18230(const Call& c) { (void)c;     Value n3_108121 = c[0]; 
return (!equal(Value(kindOf(n3_108121)), TX(1960)) ? n3_108121 : (less(n3_108121, Value(1000.0), 3) ? ({ const Value t257070 = Value(toStr(n3_108121)); ({ const Value t257071[] = {regex(TX(14121), "g"), TX(14122)}; invoke(t257070, NM(1659), SITE(166033), t257071, uint32_t(2)); }); }) : Value(toStr(n3_108121))));
}
// save 156325
Value w18325(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(get(get(get(self, NM(3866), SITE(166677)), NM(3886), SITE(166678)), NM(2547), SITE(166679)), NM(2358), SITE(166680)))) {
(void)({ const Value t257726 = get(get(self, NM(3866), SITE(166681)), NM(1642), SITE(166682)); ({ const Value t257727[] = {add(TX(14246), get(self, NM(495), SITE(166683))), (truthy(get(get(get(get(self, NM(3866), SITE(166692)), NM(3886), SITE(166693)), NM(2547), SITE(166694)), NM(710), SITE(166695))) ? get(self, NM(174), SITE(166684)) : ({ Obj* t257728 = object(2); copyInto(t257728, get(self, NM(174), SITE(166685))); t257728->put(NM(710), ({ const Value t257731 = get(({ const Value t257729 = get(self, NM(3866), SITE(166686)); ({ const Value t257730[] = {get(self, NM(495), SITE(166687))}; invoke(t257729, NM(3908), SITE(166688), t257730, uint32_t(1)); }); }), NM(710), SITE(166689)); !t257731.none() ? t257731 : get(get(self, NM(174), SITE(166690)), NM(710), SITE(166691)); })); Value{t257728}; }))}; invoke(t257726, NM(76), SITE(166696), t257727, uint32_t(2)); }); });
} else {
(void)({ const Value t257732 = get(get(self, NM(3866), SITE(166697)), NM(1642), SITE(166698)); ({ const Value t257733[] = {add(TX(14246), get(self, NM(495), SITE(166699))), ({ Obj* t257734 = object(2); copyInto(t257734, ({ const Value t257735 = get(self, NM(3866), SITE(166700)); ({ const Value t257736[] = {get(self, NM(495), SITE(166701))}; invoke(t257735, NM(3908), SITE(166702), t257736, uint32_t(1)); }); })); t257734->put(NM(710), get(get(self, NM(174), SITE(166703)), NM(710), SITE(166704))); Value{t257734}; })}; invoke(t257732, NM(76), SITE(166705), t257733, uint32_t(2)); }); });
}
(void)({ const Value t257737 = get(self, NM(3866), SITE(166706)); invoke(t257737, NM(3888), SITE(166707), nullptr, uint32_t(0)); });
(void)({ const Value t257738 = self; invoke(t257738, NM(3887), SITE(166708), nullptr, uint32_t(0)); });
(void)({ const Value t257739[] = {get(self, NM(3909), SITE(166710))}; call(global(NM(1331), SITE(166709)), undefined, t257739, uint32_t(1)); });
(void)({ const Value t257741 = ({ const Value t257740[] = {Value(function(w18326, "", 0, {self}, 2)), Value(220.0)}; call(global(NM(223), SITE(166711)), undefined, t257740, uint32_t(2)); }); set(self, NM(3909), t257741, SITE(166712)); t257741; });
return undefined;
}
// function 156902
Value w18367(const Call& c) { (void)c;   const Value no_108424 = c.fn->held_()[0];  Value b_108425 = c[0]; 
return Value(equal(get(b_108425, NM(1287), SITE(166889)), no_108424));
}
// constructor 157625
Value w18423(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_108670 = c[0]; Value t258784 = c[1]; if (t258784.undef()) t258784 = Value(0.0); Value kg_108671 = t258784; 
Value q2_108672 = ({ const Value t258785 = f5449(i_108670); set(self, NM(806), t258785, SITE(167598)); t258785; });
(void)({ const Value t258787 = ({ const Value t258786 = kg_108671; truthy(t258786) ? t258786 : get(q2_108672, NM(2011), SITE(167599)); }); set(self, NM(2011), t258787, SITE(167600)); t258787; });
(void)({ const double t258788 = 1.0; set(self, NM(2074), Value(t258788), SITE(167601)); t258788; });
(void)({ const Value t258789 = self; invoke(t258789, NM(2664), SITE(167602), nullptr, uint32_t(0)); });
return self;
}
// fixed 158540
Value w18502(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_109067 = c[0]; 
return ({ const Value t259814 = ({ const Value t259811 = get(self, NM(760), SITE(168658)); !truthy(t259811) ? t259811 : Value(!truthy(get(get(self, NM(1396), SITE(168659)), NM(3948), SITE(168660)))); }); !truthy(t259814) ? t259814 : ({ const Value t259812 = listed({TX(2638), TX(5043), TX(3654)}); ({ const Value t259813[] = {k_109067}; invoke(t259812, NM(443), SITE(168661), t259813, uint32_t(1)); }); }); });
}
// function 159543
Value w18593(const Call& c) { (void)c;     Value a2_109376 = c[0]; Value b_109377 = c[1]; 
return add(a2_109376, b_109377);
}
// function 159921
Value w18649(const Call& c) { (void)c;     Value e_109546 = c[0]; 
return Value(({ double t261774 = (({ double t261773 = ({ Value t261770 = ({ const Value t261766 = e_109546; ({ const Value t261767[] = {TX(2054), TX(179), TX(496)}; invoke(t261766, NM(81), SITE(170708), t261767, uint32_t(3)); }); }); (num(t261770) * num(({ const Value t261768 = e_109546; ({ const Value t261769[] = {Value((-4.0)), Value(2.0)}; invoke(t261768, NM(651), SITE(170709), t261769, uint32_t(2)); }); }))); }); (t261773 * num(add(({ const Value t261771 = e_109546; ({ const Value t261772[] = {Value(60.0), Value(200.0)}; invoke(t261771, NM(678), SITE(170710), t261772, uint32_t(2)); }); }), Value(0.15)))); }) * 0.8); (t261774 * double(less(get(e_109546, NM(140), SITE(170711)), Value(2000.0), 0))); }));
}
// function 159926
Value w18654(const Call& c) { (void)c;     Value e_109551 = c[0]; 
return Value((({ double t261818 = ({ Value t261815 = ({ const Value t261811 = e_109551; ({ const Value t261812[] = {TX(179), TX(14433), TX(2054)}; invoke(t261811, NM(81), SITE(170730), t261812, uint32_t(3)); }); }); (num(t261815) * num(({ const Value t261813 = e_109551; ({ const Value t261814[] = {Value(0.0), Value(5.0)}; invoke(t261813, NM(651), SITE(170731), t261814, uint32_t(2)); }); }))); }); (t261818 * num(add(Value(0.1), ({ const Value t261816 = e_109551; ({ const Value t261817[] = {Value(55.0), Value(165.0)}; invoke(t261816, NM(678), SITE(170732), t261817, uint32_t(2)); }); })))); }) * 0.6));
}
// function 160104
Value w18820(const Call& c) { (void)c;     Value e_109717 = c[0]; 
return Value(((equal(get(e_109717, NM(673), SITE(171318)), TX(601)) || equal(get(e_109717, NM(673), SITE(171319)), TX(273))) ? 0.35 : 0.0));
}
// function 160673
Value w19056(const Call& c) { (void)c;   const Value r4_110037 = c.fn->held_()[0];  Value q2_110062 = c[0]; 
return Value(({ Value t264873 = get(q2_110062, NM(296), SITE(172546)); equal(t264873, get(r4_110037, NM(296), SITE(172547))); }));
}
// own9 160754
Value w19072(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value C7_110107 = c.fn->held_()[0];  Value k_110129 = c[0]; Value n4_110130 = c[1]; 
Value B14_110131 = ({ const Value t265050 = self; ({ const Value t265051[] = {k_110129}; invoke(t265050, NM(4101), SITE(172701), t265051, uint32_t(1)); }); });
return element(B14_110131, ({ double t265054 = double(i32(({ Value t265053 = ({ const Value t265052[] = {get(C7_110107, NM(492), SITE(172702)), n4_110130}; call(G.hash_268, undefined, t265052, uint32_t(2)); }); (num(t265053) * num(lengthOf(B14_110131, SITE(172703)))); })) | i32(0.0)); Jmod(t265054, num(lengthOf(B14_110131, SITE(172704)))); }));
}
// credits 161117
Value w19109(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t265559 = ({ const Value t265557 = global(NM(50), SITE(173200)); ({ const Value t265558[] = {get(self, NM(4115), SITE(173201))}; invoke(t265557, NM(1415), SITE(173202), t265558, uint32_t(1)); }); }); ({ const Value t265560[] = {Value(function(w19110, "", 1, {}, 2))}; invoke(t265559, NM(16), SITE(173203), t265560, uint32_t(1)); }); });
}
// call 161179
Value w19116(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_110312 = c[0]; 
if ((less(get(self, NM(500), SITE(173347)), Value(0.004), 0) || !truthy(({ Value t265733 = get(self, NM(3991), SITE(173348)); element(t265733, get(q2_110312, NM(152), SITE(173349))); })))) {
return null;
}
double from4_110313 = ({ double t265736 = ({ Value t265734 = get(q2_110312, NM(7), SITE(173350)); (num(t265734) - num(get(get(self, NM(4118), SITE(173351)), NM(1912), SITE(173352)))); }); Value t265737 = get(q2_110312, NM(493), SITE(173353)); Jhypot({t265736, num(t265737), num(({ const Value t265735 = get(q2_110312, NM(140), SITE(173354)); truthy(t265735) ? t265735 : Value(0.0); }))}); });
return ({ const Value t265738 = self; ({ const Value t265739[] = {made(SHAPE(2624), {get(q2_110312, NM(152), SITE(173355)), get(q2_110312, NM(296), SITE(173356)), made(SHAPE(662), {get(q2_110312, NM(7), SITE(173357)), get(q2_110312, NM(493), SITE(173358)), ({ const Value t265740 = get(q2_110312, NM(140), SITE(173359)); truthy(t265740) ? t265740 : Value(0.0); })}), ({ const Value t265741 = get(q2_110312, NM(2876), SITE(173360)); truthy(t265741) ? t265741 : Value(0.0); }), get(q2_110312, NM(4100), SITE(173361)), Value(Jmax(5.0, from4_110313)), Value(((-18.0) + (0.7 * (({ Value t265742 = get(q2_110312, NM(4100), SITE(173362)); Jmin(num(t265742), (46.0 + (0.5 * (num(get(q2_110312, NM(4100), SITE(173363))) - 46.0)))); }) - 45.0)))), Value(0.0), Value(0.0), ({ const Value t265743 = get(q2_110312, NM(1720), SITE(173364)); truthy(t265743) ? t265743 : Value(1.0); }), TX(1968), ({ const Value t265744 = get(q2_110312, NM(4022), SITE(173365)); truthy(t265744) ? t265744 : Value(1.0); }), ({ const Value t265745 = get(q2_110312, NM(732), SITE(173366)); truthy(t265745) ? t265745 : Value(0.0); }), Value((num(({ const Value t265746 = self; invoke(t265746, NM(1387), SITE(173367), nullptr, uint32_t(0)); })) * 99.0)), get(q2_110312, NM(123), SITE(173368))})}; invoke(t265738, NM(1143), SITE(173369), t265739, uint32_t(1)); }); });
}
// function 162552
Value w19276(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value q2_110927 = c.fn->held_()[0]; const Value lim9_110922 = c.fn->held_()[1];  Value a2_110928 = c[0]; const Value t267812 = listOf(c[1]); Value id_110929 = element(t267812, 0.0); Value c2_110930 = element(t267812, 1.0); 
Value p_110931 = ({ Value t267818 = get(self, NM(3025), SITE(175297)); element(t267818, ({ Value t267817 = element(q2_110927, 0.0); add(t267817, ({ const Value t267813 = id_110929; ({ const Value t267814[] = {Value(0.0), ({ const Value t267815 = id_110929; ({ const Value t267816[] = {TX(2883)}; invoke(t267815, NM(230), SITE(175298), t267816, uint32_t(1)); }); })}; invoke(t267813, NM(74), SITE(175299), t267814, uint32_t(2)); }); })); })); }); Value n3_110932 = (truthy(p_110931) ? ({ const Value t267819 = p_110931; ({ const Value t267820[] = {add(add(element(q2_110927, 0.0), TX(115)), id_110929)}; invoke(t267819, NM(229), SITE(175300), t267820, uint32_t(1)); }); }) : Value((-1.0)));
return add(a2_110928, Value((less(({ const Value t267821 = element(c2_110930, 4.0); !t267821.none() ? t267821 : Value(0.2); }), lim9_110922, 1) ? 0.0 : (less(n3_110932, Value(0.0), 0) ? 1.0 : (num(n3_110932) / num(add(lengthOf(p_110931, SITE(175301)), Value(1.0))))))));
}
// function 162676
Value w19318(const Call& c) { (void)c;     Value a2_111036 = c[0]; Value c2_111037 = c[1]; 
return add(a2_111036, (equal(Value(kindOf(c2_111037)), TX(1960)) ? c2_111037 : get(c2_111037, NM(85), SITE(175506))));
}
// marta 163066
Value w19366(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_111192 = c[0]; 
const Value t268586 = get(self, NM(296), SITE(176010)); needObject(t268586); Value k_111193 = get(t268586, NM(152), SITE(176011)); Value X_111194 = get(t268586, NM(477), SITE(176012)); Value g_111195 = get(get(self, NM(296), SITE(176013)), NM(8), SITE(176014)); Value m3_111196 = get(self, NM(1782), SITE(176015)); bool home2_111197 = (!truthy(lengthOf(get(m3_111196, NM(806), SITE(176016)), SITE(176017))) && !truthy(get(m3_111196, NM(474), SITE(176018)))); Value a2_111198 = ({ const Value t268587[] = {get(m3_111196, NM(7), SITE(176019))}; call(X_111194, undefined, t268587, uint32_t(1)); }); double y_111199 = (num(g_111195) - (truthy(get(m3_111196, NM(1964), SITE(176020))) ? 0.0 : (0.03 * num(k_111193)))); bool pad3_111200 = (equal(get(m3_111196, NM(361), SITE(176021)), TX(31)) && home2_111197); bool on14_111201 = less(get(self, NM(4092), SITE(176022)), Value(0.0), 1);
(void)({ double t268588 = (0.3 * num(k_111193)); double t268589 = Jmax(2.0, (0.06 * num(k_111193))); f2044(x_111192, a2_111198, Value(y_111199), Value(t268588), Value(t268589), listed({Value(8.0), Value(12.0), Value(14.0)}), Value(0.5)); });
(void)({ double t268592 = (num(k_111193) * 0.98); f931(x_111192, a2_111198, Value(y_111199), Value(t268592), ({ Obj* t268590 = object(8); t268590->put(NM(361), (pad3_111200 ? TX(500) : (equal(get(m3_111196, NM(361), SITE(176024)), TX(4215)) ? TX(925) : get(m3_111196, NM(361), SITE(176023))))); t268590->put(NM(370), (truthy(lengthOf(get(m3_111196, NM(806), SITE(176026)), SITE(176027))) ? ({ const Value t268591 = get(m3_111196, NM(370), SITE(176025)); truthy(t268591) ? t268591 : Value((-1.0)); }) : Value((-1.0)))); t268590->put(NM(502), get(self, NM(502), SITE(176028))); t268590->put(NM(174), get(self, NM(502), SITE(176029))); copyInto(t268590, G.MARTA_5429); t268590->put(NM(902), Value((on14_111201 ? 2.0 : 1.0))); copyInto(t268590, (truthy(get(m3_111196, NM(474), SITE(176031))) ? made(SHAPE(2675), {get(m3_111196, NM(681), SITE(176030))}) : Value(0.0))); copyInto(t268590, (truthy(get(m3_111196, NM(84), SITE(176036))) ? made(SHAPE(185), {get(m3_111196, NM(84), SITE(176032)), (equal(get(m3_111196, NM(84), SITE(176033)), TX(4620)) ? TX(877) : TX(824))}) : (pad3_111200 ? made(SHAPE(2676), {TX(4620), TX(877), listed({Value(0.24), Value((-0.24))})}) : (equal(get(m3_111196, NM(361), SITE(176035)), TX(4215)) ? made(SHAPE(1159), {listed({Value(0.4), Value((-0.34))})}) : (equal(get(m3_111196, NM(361), SITE(176034)), TX(1072)) ? made(SHAPE(185), {TX(1074), TX(2780)}) : Value(0.0)))))); Value{t268590}; })); });
return undefined;
}
// four3 163976
Value w19421(const Call& c) { (void)c;     Value c2_111592 = c[0]; Value a2_111593 = c[1]; Value p_111594 = c[2]; Value b_111595 = c[3]; Value q2_111596 = c[4]; Value g_111597 = c[5]; Value r4_111598 = c[6]; Value h4_111599 = c[7]; Value s2_111600 = c[8]; 
double u_111601 = ({ double t269814 = ({ double t269812 = (num(b_111595) - num(a2_111593)); (t269812 * (num(r4_111598) - num(p_111594))); }); (t269814 - ({ double t269813 = (num(g_111597) - num(a2_111593)); (t269813 * (num(q2_111596) - num(p_111594))); })); }); double v_111602 = ({ double t269817 = ({ double t269815 = (num(g_111597) - num(a2_111593)); (t269815 * (num(s2_111600) - num(p_111594))); }); (t269817 - ({ double t269816 = (num(h4_111599) - num(a2_111593)); (t269816 * (num(r4_111598) - num(p_111594))); })); });
if (((u_111601 + v_111602) > 0.0)) {
{
if ((equal(get(c2_111592, NM(522), SITE(176940)), Value(true)) && ((u_111601 * v_111602) >= 0.0))) {
return ({ const Value t269818 = c2_111592; ({ const Value t269819[] = {a2_111593, p_111594, b_111595, q2_111596, g_111597, r4_111598, h4_111599, s2_111600}; invoke(t269818, NM(4179), SITE(176941), t269819, uint32_t(8)); }); });
}
(void)({ const Value t269820 = c2_111592; ({ const Value t269821[] = {a2_111593, p_111594}; invoke(t269820, NM(326), SITE(176942), t269821, uint32_t(2)); }); });
(void)({ const Value t269822 = c2_111592; ({ const Value t269823[] = {b_111595, q2_111596}; invoke(t269822, NM(276), SITE(176943), t269823, uint32_t(2)); }); });
(void)({ const Value t269824 = c2_111592; ({ const Value t269825[] = {g_111597, r4_111598}; invoke(t269824, NM(276), SITE(176944), t269825, uint32_t(2)); }); });
(void)({ const Value t269826 = c2_111592; ({ const Value t269827[] = {h4_111599, s2_111600}; invoke(t269826, NM(276), SITE(176945), t269827, uint32_t(2)); }); });
}
} else {
{
if ((equal(get(c2_111592, NM(522), SITE(176946)), Value(true)) && ((u_111601 * v_111602) >= 0.0))) {
return ({ const Value t269828 = c2_111592; ({ const Value t269829[] = {a2_111593, p_111594, h4_111599, s2_111600, g_111597, r4_111598, b_111595, q2_111596}; invoke(t269828, NM(4179), SITE(176947), t269829, uint32_t(8)); }); });
}
(void)({ const Value t269830 = c2_111592; ({ const Value t269831[] = {a2_111593, p_111594}; invoke(t269830, NM(326), SITE(176948), t269831, uint32_t(2)); }); });
(void)({ const Value t269832 = c2_111592; ({ const Value t269833[] = {h4_111599, s2_111600}; invoke(t269832, NM(276), SITE(176949), t269833, uint32_t(2)); }); });
(void)({ const Value t269834 = c2_111592; ({ const Value t269835[] = {g_111597, r4_111598}; invoke(t269834, NM(276), SITE(176950), t269835, uint32_t(2)); }); });
(void)({ const Value t269836 = c2_111592; ({ const Value t269837[] = {b_111595, q2_111596}; invoke(t269836, NM(276), SITE(176951), t269837, uint32_t(2)); }); });
}
}
(void)({ const Value t269838 = c2_111592; invoke(t269838, NM(277), SITE(176952), nullptr, uint32_t(0)); });
return undefined;
}
// function 164451
Value w19484(const Call& c) { (void)c;     Value f3_111902 = c[0]; 
return Value(less(get(f3_111902, NM(550), SITE(177684)), Value((-0.2)), 2));
}
// function 164604
Value w19507(const Call& c) { (void)c;   const double k_112057 = num(c.fn->held_()[0]);  Value v_112069 = c[0]; 
return Value((num(v_112069) * (0.6 + (0.4 * k_112057))));
}
// r4 164782
Value f19534(Value a2_112220, Value b_112221, double y02_112222, double y12_112223, Value q2_112224, Value ink2_112216, Value c2_112218, Value x_112213, Value m3_112215, Value y_112214) { 
(void)({ const Value t271282 = ({ const Value t271281[] = {q2_112224}; call(ink2_112216, undefined, t271281, uint32_t(1)); }); set(c2_112218, NM(27), t271282, SITE(178188)); t271282; });
(void)({ const Value t271283 = c2_112218; ({ const Value t271284[] = {add(x_112213, Value((num(a2_112220) * num(m3_112215)))), Value((num(y_112214) - (y12_112223 * num(m3_112215)))), Value(((num(b_112221) - num(a2_112220)) * num(m3_112215))), Value(((y12_112223 - y02_112222) * num(m3_112215)))}; invoke(t271283, NM(46), SITE(178189), t271284, uint32_t(4)); }); });
return undefined;
}
// puff 166540
Value w19672(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_112858 = c[0]; Value o_112859 = c[1]; 
Value p_112860 = get(self, NM(484), SITE(179999));
if (!truthy(p_112860)) {
{
if ((!less(get(o_112859, NM(1179), SITE(180000)), Value(0.35), 1) && !truthy(get(self, NM(3039), SITE(180001))))) {
return undefined;
}
Value A3_112861 = ({ const Value t273086 = ({ Value t273085 = G.ART2_708; element(t273085, get(self, NM(6), SITE(180002))); }); truthy(t273086) ? t273086 : element(G.ART2_708, 21.0); }); double m3_112862 = (num(({ Value t273087 = get(A3_112861, NM(166), SITE(180003)); add(t273087, get(A3_112861, NM(394), SITE(180004))); })) / 2.0);
(void)(p_112860 = ({ const Value t273094 = ({ const Value t273088[] = {made(SHAPE(2709), {lengthOf(A3_112861, SITE(180005)), ({ const Value t273089 = get(A3_112861, NM(42), SITE(180006)); truthy(t273089) ? t273089 : Value(1.4); }), Value(Jmin(2.4, (1.3 + (num(lengthOf(A3_112861, SITE(180007))) * 0.1)))), Value((num(get(({ const Value t273090 = get(A3_112861, NM(236), SITE(180008)); ({ const Value t273091[] = {Value((-1.0))}; invoke(t273090, NM(81), SITE(180009), t273091, uint32_t(1)); }); }), NM(7), SITE(180010))) - m3_112862)), Value((num(get(element(get(A3_112861, NM(236), SITE(180011)), 0.0), NM(7), SITE(180012))) - m3_112862)), (truthy(({ const Value t273092 = G.BIKES4_5246; ({ const Value t273093[] = {get(self, NM(6), SITE(180013))}; invoke(t273092, NM(84), SITE(180014), t273093, uint32_t(1)); }); })) ? TX(772) : TX(2743)), TX(313)})}; construct(G.Plume_5513, t273088, uint32_t(1)); }); set(self, NM(484), t273094, SITE(180015)); t273094; }));
}
}
(void)({ const Value t273095 = p_112860; ({ const Value t273096[] = {q2_112858, o_112859}; invoke(t273095, NM(681), SITE(180016), t273096, uint32_t(2)); }); });
(void)({ Value t273098 = get(self, NM(790), SITE(180018)); ({ const Value t273097 = (truthy(get(p_112860, NM(1136), SITE(180017))) ? listed({p_112860}) : null); set(t273098, NM(756), t273097, SITE(180019)); t273097; }); });
return undefined;
}
// say 166559
Value w19676(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_112865 = c[0]; Value v_112866 = c[1]; Value t273104 = c[2]; if (t273104.undef()) t273104 = Value(0.0); Value near14_112867 = t273104; 
Value w_112868 = element(get(self, NM(2252), SITE(180028)), k_112865);
if ((equal(w_112868, ({ 0.0; undefined; })) ? !equal(v_112866, Value(0.0)) : (less(Value(std::fabs((num(w_112868) - num(v_112866)))), near14_112867, 1) || (equal(v_112866, Value(0.0)) && !equal(w_112868, Value(0.0)))))) {
{
(void)({ const Value t273105 = v_112866; put(get(self, NM(2252), SITE(180029)), k_112865, t273105); t273105; });
(void)({ const Value t273106 = get(get(self, NM(3860), SITE(180030)), NM(3866), SITE(180031)); ({ const Value t273107[] = {TX(3009), made(SHAPE(1211), {k_112865, v_112866})}; invoke(t273106, NM(2538), SITE(180032), t273107, uint32_t(2)); }); });
}
}
return undefined;
}
// low 168102
Value w19805(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value f3_113416 = c[0]; Value w_113417 = c[1]; Value y_113418 = c[2]; Value H7_113419 = c[3]; 
Value B14_113420 = get(get(global(NM(5), SITE(182628)), NM(6), SITE(182629)), NM(18), SITE(182630)); Value on14_113421 = ({ const Value t275455 = ({ const Value t275454 = get(f3_113416, NM(62), SITE(182631)); !truthy(t275454) ? t275454 : Value(equal(get(get(self, NM(76), SITE(182632)), NM(682), SITE(182633)), Value(1.0))); }); !truthy(t275455) ? t275455 : Value(less(get(G.HUD_71, NM(551), SITE(182634)), Value(2.0), 0)); }); double end2_113422 = (truthy(get(f3_113416, NM(137), SITE(182637))) ? (num(get(f3_113416, NM(58), SITE(182635))) - 12.0) : (num(get(f3_113416, NM(117), SITE(182636))) - 22.0)); Value cab3_113423 = ({ const Value t275456 = B14_113420; ({ const Value t275457[] = {TX(5116)}; invoke(t275456, NM(2096), SITE(182638), t275457, uint32_t(1)); }); }); double h4_113424 = (truthy(get(self, NM(1850), SITE(182639))) ? 44.0 : 40.0); double top3_113425 = ((num(y_113418) - (truthy(get(self, NM(2539), SITE(182647))) ? (truthy(({ const Value t275458 = self; ({ const Value t275459[] = {f3_113416}; invoke(t275458, NM(432), SITE(182641), t275459, uint32_t(1)); }); })) ? (truthy(get(G.HUD_71, NM(551), SITE(182640))) ? 76.0 : 118.0) : (truthy(call(G.few_83, undefined, nullptr, uint32_t(0))) ? 76.0 : 48.0)) : (truthy(call(G.few_83, undefined, nullptr, uint32_t(0))) ? (truthy(({ const Value t275460 = self; ({ const Value t275461[] = {f3_113416}; invoke(t275460, NM(432), SITE(182642), t275461, uint32_t(1)); }); })) ? 23.0 : 21.0) : (truthy(({ const Value t275463 = self; ({ const Value t275464[] = {f3_113416}; invoke(t275463, NM(432), SITE(182646), t275464, uint32_t(1)); }); })) ? (truthy(get(G.HUD_71, NM(551), SITE(182643))) ? 64.0 : 98.0) : (truthy(({ const Value t275462 = get(f3_113416, NM(137), SITE(182645)); !truthy(t275462) ? t275462 : Value(!truthy(cab3_113423)); })) ? 33.0 : ((!truthy(get(G.HUD_71, NM(551), SITE(182644))) && !truthy(cab3_113423)) ? 31.0 : 15.0)))))) - h4_113424);
if (!truthy(get(f3_113416, NM(62), SITE(182648)))) {
{
(void)f2(null, undefined);
return null;
}
}
Value own9_113426 = ({ const Value t275470 = cab3_113423; !truthy(t275470) ? t275470 : Value(!!truthy(({ Value t275466; t275466 = ({ const Value t275467 = get(self, NM(1600), SITE(182649)); if (t275467.none()) goto L275465; ({ const Value t275468[] = {get(f3_113416, NM(117), SITE(182650)), Value((num(y_113418) - 14.0)), Value((num(({ Value t275469 = get(f3_113416, NM(117), SITE(182651)); add(t275469, Value(G.BIG_65)); })) - 4.0)), add(y_113418, Value(18.0))}; invoke(t275467, NM(176), SITE(182652), t275468, uint32_t(4)); }); }); L275465: t275466; }))); }); double over25_113427 = (num(y_113418) - (truthy(get(self, NM(4252), SITE(182661))) ? Jmax(52.0, (truthy(({ const Value t275471 = self; ({ const Value t275472[] = {f3_113416}; invoke(t275471, NM(432), SITE(182653), t275472, uint32_t(1)); }); })) ? 96.0 : 0.0)) : (truthy(get(self, NM(2539), SITE(182660))) ? (truthy(({ const Value t275473 = self; ({ const Value t275474[] = {f3_113416}; invoke(t275473, NM(432), SITE(182655), t275474, uint32_t(1)); }); })) ? (truthy(get(G.HUD_71, NM(551), SITE(182654))) ? 74.0 : 116.0) : (truthy(call(G.few_83, undefined, nullptr, uint32_t(0))) ? 74.0 : 54.0)) : (truthy(call(G.few_83, undefined, nullptr, uint32_t(0))) ? 16.0 : (truthy(({ const Value t275476 = self; ({ const Value t275477[] = {f3_113416}; invoke(t275476, NM(432), SITE(182659), t275477, uint32_t(1)); }); })) ? (truthy(get(G.HUD_71, NM(551), SITE(182656))) ? 62.0 : 96.0) : (truthy(({ const Value t275475 = get(f3_113416, NM(137), SITE(182658)); !truthy(t275475) ? t275475 : Value(!truthy(cab3_113423)); })) ? 31.0 : ((!truthy(get(G.HUD_71, NM(551), SITE(182657))) && !truthy(cab3_113423)) ? 29.0 : (truthy(own9_113426) ? 54.0 : 18.0))))))));
double e_113428 = (num(w_113417) - num(get(f3_113416, NM(61), SITE(182662)))); Value l_113429 = (truthy(cab3_113423) ? ({ const Value t275481 = ({ Value t275479; t275479 = ({ const Value t275480 = get(f3_113416, NM(4253), SITE(182663)); if (t275480.none()) goto L275478; get(t275480, NM(12), SITE(182664)); }); L275478: t275479; }); !t275481.none() ? t275481 : get(f3_113416, NM(117), SITE(182665)); }) : get(f3_113416, NM(117), SITE(182666)));
const Value t275485 = listOf((truthy(({ const Value t275484 = cab3_113423; !truthy(t275484) ? t275484 : get(self, NM(1600), SITE(182669)); })) ? ({ const Value t275482 = get(self, NM(1600), SITE(182667)); ({ const Value t275483[] = {made(SHAPE(619), {w_113417, H7_113419})}; invoke(t275482, NM(2370), SITE(182668), t275483, uint32_t(1)); }); }) : listed({Value(0.0), Value(0.0)}))); Value a2_113430 = element(t275485, 0.0); Value b_113431 = element(t275485, 1.0); double left_113432 = (Jmin((num(a2_113430) - 12.0), end2_113422) - num(l_113429)); double right2_113433 = (e_113428 - ({ Value t275486 = (truthy(get(f3_113416, NM(137), SITE(182671))) ? get(f3_113416, NM(117), SITE(182670)) : Value((num(w_113417) * 0.66))); Jmax(num(t275486), num(add(b_113431, Value(12.0)))); })); bool R6_113434 = ((left_113432 < 76.0) || ((left_113432 < 130.0) && (right2_113433 > (left_113432 * 1.25))));
Value small11_113435 = ({ const Value t275489 = get(f3_113416, NM(137), SITE(182672)); !truthy(t275489) ? t275489 : ({ const Value t275487 = self; ({ const Value t275488[] = {f3_113416}; invoke(t275487, NM(432), SITE(182673), t275488, uint32_t(1)); }); }); }); Value side8_113436 = (truthy(small11_113435) ? Value((num(w_113417) * 0.715)) : (truthy(get(f3_113416, NM(137), SITE(182675))) ? get(f3_113416, NM(117), SITE(182674)) : Value((num(w_113417) * 0.66)))); Value from4_113437 = side8_113436; Value x_113438 = (truthy(cab3_113423) ? (R6_113434 ? Value(Jmax(num(side8_113436), num(add(b_113431, Value(12.0))))) : l_113429) : from4_113437); double W9_113439 = ((truthy(({ const Value t275490 = cab3_113423; !truthy(t275490) ? t275490 : Value(!R6_113434); })) ? Jmin((num(a2_113430) - 12.0), end2_113422) : e_113428) - num(x_113438));
(void)({ const Value t275506 = (less(get(G.HUD_71, NM(551), SITE(182686)), Value(2.0), 1) ? (truthy(get(f3_113416, NM(137), SITE(182680))) ? ({ const Value t275491 = self; ({ const Value t275492[] = {get(f3_113416, NM(117), SITE(182676)), Value(e_113428), Value((num(H7_113419) - 12.0)), get(f3_113416, NM(58), SITE(182677))}; invoke(t275491, NM(49), SITE(182678), t275492, uint32_t(4)); }); }) : made(SHAPE(2515), {Value((num(w_113417) * 0.25)), Value((num(w_113417) * 0.5)), Value((num(H7_113419) - num(get(f3_113416, NM(1177), SITE(182679)))))})) : ({ const Value t275493 = self; ({ const Value t275494[] = {(truthy(small11_113435) ? side8_113436 : (truthy(({ const Value t275497 = ({ const Value t275495 = self; ({ const Value t275496[] = {f3_113416}; invoke(t275495, NM(432), SITE(182682), t275496, uint32_t(1)); }); }); !truthy(t275497) ? t275497 : Value(less(w_113417, Value(900.0), 0)); })) ? Value((num(w_113417) * (less(w_113417, Value(700.0), 0) ? 0.5 : 0.605))) : get(f3_113416, NM(117), SITE(182681)))), Value((truthy(({ const bool t275501 = (less(w_113417, Value(700.0), 0) && !truthy(small11_113435)); !t275501 ? Value(t275501) : ({ const Value t275500 = cab3_113423; truthy(t275500) ? t275500 : ({ const Value t275498 = self; ({ const Value t275499[] = {f3_113416}; invoke(t275498, NM(432), SITE(182683), t275499, uint32_t(1)); }); }); }); })) ? (e_113428 - 42.0) : e_113428)), Value((truthy(({ const bool t275505 = (less(w_113417, Value(700.0), 0) && !truthy(small11_113435)); !t275505 ? Value(t275505) : ({ const Value t275503 = self; ({ const Value t275504[] = {f3_113416}; invoke(t275503, NM(432), SITE(182684), t275504, uint32_t(1)); }); }); })) ? Jmin((top3_113425 - 2.0), (num(y_113418) - 144.0)) : (truthy(({ const Value t275502 = on14_113421; !truthy(t275502) ? t275502 : Value((!truthy(cab3_113423) || R6_113434)); })) ? (top3_113425 - 2.0) : over25_113427)))}; invoke(t275493, NM(2960), SITE(182685), t275494, uint32_t(3)); }); })); set(self, NM(1044), t275506, SITE(182687)); t275506; });
if (truthy(({ const Value t275513 = ({ const Value t275511 = ({ const bool t275508 = less(get(G.HUD_71, NM(551), SITE(182688)), Value(3.0), 0); !t275508 ? Value(t275508) : ({ const Value t275507 = on14_113421; truthy(t275507) ? t275507 : Value(!truthy(call(G.few_83, undefined, nullptr, uint32_t(0)))); }); }); !truthy(t275511) ? t275511 : ({ const Value t275509 = self; ({ const Value t275510[] = {f3_113416}; invoke(t275509, NM(432), SITE(182689), t275510, uint32_t(1)); }); }); }); !truthy(t275513) ? t275513 : ({ const Value t275512 = get(self, NM(1600), SITE(182690)); truthy(t275512) ? t275512 : get(self, NM(2539), SITE(182691)); }); }))) {
{
double r4_113440 = ((e_113428 - (truthy(get(self, NM(2539), SITE(182693))) ? 166.0 : (truthy(call(G.few_83, undefined, nullptr, uint32_t(0))) ? ({ double t275514 = (num(w_113417) * 0.35); (t275514 - num(get(f3_113416, NM(61), SITE(182692)))); }) : 134.0))) - 14.0); double W22_113441 = (r4_113440 - num(get(f3_113416, NM(117), SITE(182694)))); double y2_113442 = (((num(H7_113419) - num(get(f3_113416, NM(1177), SITE(182695)))) - h4_113424) + 3.0);
if ((W22_113441 >= 150.0)) {
{
double x2_113443 = (truthy(({ const Value t275516 = call(G.few_83, undefined, nullptr, uint32_t(0)); truthy(t275516) ? t275516 : Value(!truthy(get(f3_113416, NM(4253), SITE(182700)))); })) ? (num(get(f3_113416, NM(117), SITE(182696))) - 26.0) : ({ double t275515 = (num(get(f3_113416, NM(117), SITE(182697))) - 26.0); Jmax(t275515, num(add(get(get(f3_113416, NM(4253), SITE(182698)), NM(595), SITE(182699)), Value(3.0)))); })); double e2_113444 = (truthy(({ const Value t275517 = call(G.few_83, undefined, nullptr, uint32_t(0)); !truthy(t275517) ? t275517 : Value(!truthy(get(self, NM(2539), SITE(182701)))); })) ? e_113428 : (r4_113440 + (truthy(call(G.few_83, undefined, nullptr, uint32_t(0))) ? 0.0 : 6.0)));
(void)({ const Value t275518 = made(SHAPE(2514), {Value(x2_113443), Value((e2_113444 - x2_113443)), Value((truthy(on14_113421) ? (y2_113442 - 2.0) : ((num(H7_113419) - num(get(f3_113416, NM(1177), SITE(182702)))) - 2.0))), Value((e2_113444 - x2_113443))}); set(self, NM(1044), t275518, SITE(182703)); t275518; });
(void)({ Value t275519 = get(self, NM(1044), SITE(182704)); f2(t275519, get(get(self, NM(103), SITE(182705)), NM(605), SITE(182706))); });
return (truthy(on14_113421) ? made(SHAPE(2235), {get(f3_113416, NM(117), SITE(182707)), Value(y2_113442), Value(W22_113441), Value(h4_113424)}) : null);
}
}
}
}
(void)({ Value t275520 = get(self, NM(1044), SITE(182708)); f2(t275520, get(get(self, NM(103), SITE(182709)), NM(605), SITE(182710))); });
return (truthy(on14_113421) ? made(SHAPE(2235), {x_113438, Value((truthy(({ const Value t275524 = cab3_113423; !truthy(t275524) ? t275524 : Value(!R6_113434); })) ? (truthy(({ const Value t275523 = get(G.HUD_71, NM(551), SITE(182716)); truthy(t275523) ? t275523 : Value(!truthy(get(f3_113416, NM(4253), SITE(182717)))); })) ? ({ double t275521 = (((num(H7_113419) - num(get(f3_113416, NM(1177), SITE(182711)))) - h4_113424) + 3.0); (t275521 - (truthy(get(f3_113416, NM(260), SITE(182712))) ? 42.0 : 0.0)); }) : ((({ Value t275522 = get(get(f3_113416, NM(4253), SITE(182713)), NM(2095), SITE(182714)); (num(t275522) - (truthy(get(f3_113416, NM(137), SITE(182715))) ? 80.0 : 114.0)); }) - h4_113424) + 4.0)) : top3_113425)), Value(W9_113439), Value(h4_113424)}) : null);
}
// function 168320
Value w19829(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_113624 = c[0]; Value v_113625 = c[1]; 
return ({ const Value t276430 = ({ const Value t276427 = get(self, NM(2539), SITE(183876)); !truthy(t276427) ? t276427 : Value(equal(k_113624, Value(115.0))); }); truthy(t276430) ? t276430 : ({ const Value t276428 = get(self, NM(3866), SITE(183877)); ({ const Value t276429[] = {TX(3009), made(SHAPE(1211), {k_113624, v_113625})}; invoke(t276428, NM(2538), SITE(183878), t276429, uint32_t(2)); }); }); });
}
// fetch 169253
static Sleeper g19937(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value n3_114016 = c[0]; 
{ bool t277212 = false; Value t277211; try {
Value r4_114017 = (co_await Wait{({ const Value t277213[] = {({ const Value t277214[] = {glue({TX(14832), n3_114016, TX(14833)}), TX(13946)}; construct(global(NM(3572), SITE(184518)), t277214, uint32_t(2)); })}; call(global(NM(1325), SITE(184517)), undefined, t277213, uint32_t(1)); })});
if (!truthy(get(r4_114017, NM(1332), SITE(184519)))) {
throw Thrown{({ const Value t277215[] = {get(r4_114017, NM(2864), SITE(184520))}; construct(global(NM(1616), SITE(184521)), t277215, uint32_t(1)); })};
}
Value b_114018 = (co_await Wait{({ const Value t277216 = r4_114017; invoke(t277216, NM(4043), SITE(184522), nullptr, uint32_t(0)); })});
if (!truthy(get(self, NM(159), SITE(184523)))) {
(void)({ const Value t277217 = get(self, NM(3390), SITE(184524)); ({ const Value t277218[] = {listed({n3_114016, ({ const Value t277219[] = {({ const Value t277220[] = {b_114018}; construct(global(NM(77), SITE(184525)), t277220, uint32_t(1)); })}; construct(G.Jpg_5585, t277219, uint32_t(1)); })})}; invoke(t277217, NM(2), SITE(184526), t277218, uint32_t(1)); }); });
}
}
 catch (Thrown& t277210) { t277212 = true; t277211 = t277210.v; } if (t277212) { Value e_114019 = t277211;
(void)({ const Value t277221 = global(NM(2509), SITE(184527)); ({ const Value t277222[] = {TX(14834), n3_114016, get(e_114019, NM(2830), SITE(184528))}; invoke(t277221, NM(32), SITE(184529), t277222, uint32_t(3)); }); });
} }
co_return undefined;
}
Value w19937(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g19937(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// clutch2 169629
Value w19964(const Call& c) { (void)c;     Value v_114208 = c[0]; 
return Value((less(v_114208, Value(0.2), 0) ? (num(v_114208) * 2.25) : (less(v_114208, Value(0.85), 0) ? (0.45 + (((num(v_114208) - 0.2) * 0.35) / 0.65)) : (0.8 + ((num(v_114208) - 0.85) / 0.75)))));
}
// constructor 170229
Value w20023(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value track3_114393 = c[0]; Value level2_114394 = c[1]; Value seed2_114395 = c[2]; Value t278305 = c[3]; if (t278305.undef()) t278305 = Value(object()); Value o_114396 = t278305; 
(void)({ const Value t278306 = track3_114393; set(self, NM(1561), t278306, SITE(185444)); t278306; });
(void)({ const Value t278307 = level2_114394; set(self, NM(702), t278307, SITE(185445)); t278307; });
(void)({ const Value t278308 = Value(array()); set(self, NM(117), t278308, SITE(185446)); t278308; });
(void)({ const Value t278309 = seed2_114395; set(self, NM(492), t278309, SITE(185447)); t278309; });
(void)({ const double t278310 = 0.0; set(self, NM(126), Value(t278310), SITE(185448)); t278310; });
Value w_114397 = get(track3_114393, NM(500), SITE(185449)); Value T6_114398 = ({ const Value t278312 = ({ const Value t278311[] = {w_114397}; construct(G.Traffic_1764, t278311, uint32_t(1)); }); set(self, NM(790), t278312, SITE(185450)); t278312; });
(void)({ const double t278313 = (Jmod(num(seed2_114395), 9973.0) * 1000.0); set(T6_114398, NM(126), Value(t278313), SITE(185451)); t278313; });
(void)({ const Value t278315 = ({ const Value t278314 = get(o_114396, NM(65), SITE(185452)); truthy(t278314) ? t278314 : Value(0.0); }); set(T6_114398, NM(65), t278315, SITE(185453)); t278315; });
(void)({ const Value t278318 = ({ Obj* t278316 = object(10); t278316->put(NM(613), Value(0.0)); t278316->put(NM(1519), Value(false)); t278316->put(NM(65), ({ const Value t278317 = get(o_114396, NM(65), SITE(185454)); truthy(t278317) ? t278317 : Value(0.0); })); t278316->put(NM(488), Value(12.0)); t278316->put(NM(614), Value(180.0)); t278316->put(NM(853), Value(3.0)); t278316->put(NM(754), Value(0.0)); t278316->put(NM(561), Value(0.0)); t278316->put(NM(490), Value(18.0)); copyInto(t278316, get(o_114396, NM(1121), SITE(185455))); Value{t278316}; }); set(T6_114398, NM(219), t278318, SITE(185456)); t278318; });
(void)({ const Value t278319 = null; set(T6_114398, NM(1514), t278319, SITE(185457)); t278319; });
Value p0_114399 = ({ const Value t278320 = get(T6_114398, NM(1132), SITE(185458)); ({ const Value t278321[] = {T6_114398}; invoke(t278320, NM(1965), SITE(185459), t278321, uint32_t(1)); }); });
(void)({ const Value t278322 = Value(function(w20024, "", 1, {p0_114399}, 2)); set(T6_114398, NM(1132), t278322, SITE(185460)); t278322; });
(void)({ const Value t278324 = ({ Value t278323 = get(track3_114393, NM(486), SITE(185461)); add(t278323, Value(G.FREE3_5634)); }); set(self, NM(113), t278324, SITE(185462)); t278324; });
(void)({ const double t278327 = ({ Value t278326 = element(G.SHARE4_5630, level2_114394); (num(t278326) * num(({ const Value t278325 = get(o_114396, NM(87), SITE(185463)); !t278325.none() ? t278325 : Value(1.0); }))); }); set(self, NM(87), Value(t278327), SITE(185464)); t278327; });
return self;
}
// step 170288
Value w20028(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_114421 = c[0]; Value H7_114422 = c[1]; Value front7_114423 = c[2]; Value back6_114424 = c[3]; 
(void)({ const Value t278414 = self; ({ const Value t278415[] = {front7_114423}; invoke(t278414, NM(204), SITE(185535), t278415, uint32_t(1)); }); });
Value X_114425 = get(self, NM(1561), SITE(185536)); Value l_114426 = get(self, NM(117), SITE(185537)); Value T6_114427 = get(self, NM(790), SITE(185538));
{ double i_114428 = (num(lengthOf(l_114426, SITE(185539))) - 1.0);
for (; (i_114428 >= 0.0); (i_114428 = (i_114428 - 1.0))) {
if ((({ Value t278417 = get(element(l_114426, i_114428), NM(103), SITE(185540)); less(t278417, Value((num(back6_114424) - G.BEHIND2_5632)), 0); }) || ({ double t278419 = ({ Value t278418 = get(element(l_114426, i_114428), NM(103), SITE(185541)); (num(t278418) - num(get(X_114425, NM(486), SITE(185542)))); }); less(Value(t278419), add(get(X_114425, NM(85), SITE(185543)), Value(2200.0)), 1); }))) {
(void)({ const Value t278420 = l_114426; ({ const Value t278421[] = {Value(i_114428), Value(1.0)}; invoke(t278420, NM(526), SITE(185544), t278421, uint32_t(2)); }); });
}
} }
{ double i_114429 = 0.0;
for (; ({ double t278423 = i_114429; less(Value(t278423), lengthOf(l_114426, SITE(185545)), 0); }); (i_114429 = (i_114429 + 1.0))) {
{
Value o_114430 = element(l_114426, i_114429); double x_114431 = ({ Value t278424 = get(o_114430, NM(103), SITE(185546)); (num(t278424) - num(get(X_114425, NM(486), SITE(185547)))); }); Value k_114432 = ({ const Value t278425 = X_114425; ({ const Value t278426[] = {Value(x_114431)}; invoke(t278425, NM(152), SITE(185548), t278426, uint32_t(1)); }); });
if ((({ const Value t278427 = o_114430; const Value t278429 = get(t278427, NM(256), SITE(185549)); const double t278430 = (num(t278429) - num(dt_114421)); set(t278427, NM(256), Value(t278430), SITE(185550)); t278430; }) <= 0.0)) {
{
(void)({ const double t278431 = 0.5; set(o_114430, NM(256), Value(t278431), SITE(185551)); t278431; });
(void)({ const double t278448 = ({ Value t278446 = ({ const Value t278432 = T6_114427; ({ const Value t278433[] = {o_114430, ({ const Value t278434 = get(T6_114427, NM(474), SITE(185552)); ({ const Value t278435[] = {get(o_114430, NM(103), SITE(185553))}; invoke(t278434, NM(81), SITE(185554), t278435, uint32_t(1)); }); })}; invoke(t278432, NM(1517), SITE(185555), t278433, uint32_t(2)); }); }); Value t278447 = ({ const Value t278436 = T6_114427; ({ const Value t278437[] = {o_114430, ({ const Value t278438 = get(T6_114427, NM(474), SITE(185556)); ({ const Value t278439[] = {add(({ Value t278440 = get(o_114430, NM(103), SITE(185557)); add(t278440, Value((num(get(o_114430, NM(296), SITE(185558))) * 2.0))); }), Value(20.0))}; invoke(t278438, NM(81), SITE(185559), t278439, uint32_t(1)); }); })}; invoke(t278436, NM(1517), SITE(185560), t278437, uint32_t(2)); }); }); Jmin(Jmin(num(t278446), num(t278447)), num(({ const Value t278441 = T6_114427; ({ const Value t278442[] = {o_114430, ({ const Value t278443 = get(T6_114427, NM(474), SITE(185561)); ({ const Value t278444[] = {add(({ Value t278445 = get(o_114430, NM(103), SITE(185562)); add(t278445, Value((num(get(o_114430, NM(296), SITE(185563))) * 4.0))); }), Value(40.0))}; invoke(t278443, NM(81), SITE(185564), t278444, uint32_t(1)); }); })}; invoke(t278441, NM(1517), SITE(185565), t278442, uint32_t(2)); }); }))); }); set(o_114430, NM(2620), Value(t278448), SITE(185566)); t278448; });
double N8_114442 = ({ Value t278452 = element(get(X_114425, NM(685), SITE(185567)), k_114432); Jmin(num(t278452), num(({ Value t278451 = get(X_114425, NM(685), SITE(185568)); element(t278451, ({ const Value t278449 = X_114425; ({ const Value t278450[] = {Value((x_114431 + 260.0))}; invoke(t278449, NM(152), SITE(185569), t278450, uint32_t(1)); }); })); }))); });
if (less(Value(N8_114442), get(o_114430, NM(776), SITE(185570)), 2)) {
{
(void)({ const double t278453 = Jmax(0.0, (N8_114442 - 1.0)); set(o_114430, NM(776), Value(t278453), SITE(185571)); t278453; });
(void)({ const double t278454 = 1.0; set(o_114430, NM(653), Value(t278454), SITE(185572)); t278454; });
(void)({ const double t278455 = 99.0; set(o_114430, NM(4232), Value(t278455), SITE(185573)); t278455; });
(void)({ const double t278456 = 30.0; set(o_114430, NM(528), Value(t278456), SITE(185574)); t278456; });
}
}
(void)({ const Value t278457 = get(o_114430, NM(2620), SITE(185575)); set(o_114430, NM(1517), t278457, SITE(185576)); t278457; });
(void)({ const Value t278458 = self; ({ const Value t278459[] = {o_114430, H7_114422, Value(x_114431), k_114432}; invoke(t278458, NM(15), SITE(185577), t278459, uint32_t(4)); }); });
if (!truthy(get(o_114430, NM(1294), SITE(185578)))) {
(void)({ const Value t278460 = self; ({ const Value t278461[] = {o_114430, H7_114422, Value(x_114431), k_114432}; invoke(t278460, NM(2964), SITE(185579), t278461, uint32_t(4)); }); });
}
}
}
Value yl_114433 = (less(get(o_114430, NM(3803), SITE(185583)), Value(40.0), 1) ? get(o_114430, NM(8), SITE(185580)) : ({ const Value t278462 = X_114425; ({ const Value t278463[] = {get(o_114430, NM(776), SITE(185581)), Value(x_114431)}; invoke(t278462, NM(8), SITE(185582), t278463, uint32_t(2)); }); }));
Value want_114434 = get(o_114430, NM(2620), SITE(185584)); double gap3_114435 = 1000000000.0; double hard_114436 = 2.6;
{ double j_114443 = 0.0;
for (; ({ double t278465 = j_114443; less(Value(t278465), get(H7_114422, NM(126), SITE(185585)), 0); }); (j_114443 = (j_114443 + 1.0))) {
{
Value b_114444 = ({ Value t278466 = get(H7_114422, NM(292), SITE(185586)); element(t278466, j_114443); });
if (equal(b_114444, o_114430)) {
continue;
}
double ds_114445 = ({ Value t278467 = get(b_114444, NM(103), SITE(185587)); (num(t278467) - num(get(o_114430, NM(103), SITE(185588)))); });
if ((((ds_114445 <= 0.0) || (ds_114445 > 110.0)) || ({ double t278471 = ({ double t278469 = std::fabs(({ Value t278468 = get(b_114444, NM(8), SITE(185589)); (num(t278468) - num(get(o_114430, NM(8), SITE(185590)))); })); Jmin(t278469, std::fabs((num(get(b_114444, NM(8), SITE(185591))) - num(yl_114433)))); }); (t278471 > ((num(({ Value t278470 = get(b_114444, NM(4), SITE(185592)); add(t278470, get(o_114430, NM(4), SITE(185593))); })) / 2.0) + 0.1)); }))) {
continue;
}
double g_114446 = (ds_114445 - (num(({ Value t278472 = get(b_114444, NM(85), SITE(185594)); add(t278472, get(o_114430, NM(85), SITE(185595))); })) / 2.0));
if (equal(b_114444, get(o_114430, NM(1294), SITE(185596)))) {
{
double n3_114448 = ({ Value t278477 = add(({ Value t278475 = ({ const Value t278473[] = {o_114430}; call(G.halfWide_5197, undefined, t278473, uint32_t(1)); }); add(t278475, ({ const Value t278474[] = {b_114444}; call(G.halfWide_5197, undefined, t278474, uint32_t(1)); })); }), Value(0.15)); (num(t278477) - std::fabs(({ Value t278476 = get(b_114444, NM(8), SITE(185597)); (num(t278476) - num(get(o_114430, NM(8), SITE(185598)))); }))); });
if ((!equal(get(o_114430, NM(474), SITE(185599)), null) && (n3_114448 <= 0.0))) {
{
(void)(want_114434 = Value(({ Value t278478 = want_114434; Jmin(num(t278478), num(add(get(b_114444, NM(296), SITE(185600)), Value(9.0)))); })));
continue;
}
}
if ((!equal(get(o_114430, NM(474), SITE(185601)), null) && ((g_114446 - 0.8) > (n3_114448 / 0.5)))) {
{
(void)(want_114434 = Value(({ Value t278479 = want_114434; Jmin(num(t278479), num(add(get(b_114444, NM(296), SITE(185602)), Value(Jmax(1.5, ((g_114446 - 0.8) / ((n3_114448 / 1.1) + 0.4))))))); })));
continue;
}
}
double c3_114449 = ({ Value t278480 = get(o_114430, NM(296), SITE(185603)); (num(t278480) - num(get(b_114444, NM(296), SITE(185604)))); });
if ((c3_114449 > 0.0)) {
(void)(hard_114436 = Jmax(hard_114436, Jmin(7.5, ((((1.3 * c3_114449) * c3_114449) / 2.0) / Jmax(0.5, (g_114446 - 6.0))))));
}
(void)(want_114434 = Value(({ Value t278481 = want_114434; Jmin(num(t278481), num(add(get(b_114444, NM(296), SITE(185605)), Value(std::sqrt((3.0 * Jmax(0.0, (g_114446 - 9.0)))))))); })));
(void)(gap3_114435 = Jmin(gap3_114435, g_114446));
if (truthy(({ const bool t278484 = ((less(get(b_114444, NM(296), SITE(185606)), Value((-0.3)), 0) && (g_114446 < 5.0)) && less(get(o_114430, NM(296), SITE(185607)), Value(0.5), 0)); !t278484 ? Value(t278484) : ({ const Value t278482 = self; ({ const Value t278483[] = {o_114430, H7_114422}; invoke(t278482, NM(1503), SITE(185608), t278483, uint32_t(2)); }); }); }))) {
{
(void)(want_114434 = Value(0.0));
(void)({ const Value t278485 = o_114430; const Value t278487 = get(t278485, NM(103), SITE(185609)); const Value t278488 = add(t278487, Value(((num(get(b_114444, NM(296), SITE(185610))) - 0.6) * num(dt_114421)))); set(t278485, NM(103), t278488, SITE(185611)); t278488; });
}
}
continue;
}
}
double c2_114447 = ({ Value t278489 = get(o_114430, NM(296), SITE(185612)); (num(t278489) - num(get(b_114444, NM(296), SITE(185613)))); });
if ((c2_114447 > 0.0)) {
(void)(hard_114436 = Jmax(hard_114436, Jmin(7.5, ((((1.3 * c2_114447) * c2_114447) / 2.0) / Jmax(0.5, (g_114446 - 2.0))))));
}
if ((g_114446 < gap3_114435)) {
{
(void)(gap3_114435 = g_114446);
double r4_114450 = ((g_114446 - 3.0) - ({ double t278490 = (truthy(get(b_114444, NM(3926), SITE(185614))) ? 0.9 : 1.5); (t278490 * num(get(o_114430, NM(296), SITE(185615)))); }));
(void)(want_114434 = Value(({ Value t278491 = want_114434; Jmin(num(t278491), num(((r4_114450 > 0.0) ? add(get(b_114444, NM(296), SITE(185616)), Value(std::sqrt((3.0 * r4_114450)))) : Value(Jmax(0.0, num(add(get(b_114444, NM(296), SITE(185617)), Value((0.35 * r4_114450))))))))); })));
}
}
}
} }
if (truthy(({ const bool t278492 = less(get(o_114430, NM(4232), SITE(185618)), Value(9.0), 1); !t278492 ? Value(t278492) : get(o_114430, NM(653), SITE(185619)); }))) {
{
bool free4_114451 = true;
{ double j_114452 = 0.0;
for (; (({ double t278494 = j_114452; less(Value(t278494), get(H7_114422, NM(126), SITE(185620)), 0); }) && free4_114451); (j_114452 = (j_114452 + 1.0))) {
{
Value b_114453 = ({ Value t278495 = get(H7_114422, NM(292), SITE(185621)); element(t278495, j_114452); });
if (((!equal(b_114453, o_114430) && ({ double t278498 = std::fabs(({ Value t278496 = get(b_114453, NM(103), SITE(185622)); (num(t278496) - num(get(o_114430, NM(103), SITE(185623)))); })); (t278498 < ((num(({ Value t278497 = get(b_114453, NM(85), SITE(185624)); add(t278497, get(o_114430, NM(85), SITE(185625))); })) / 2.0) + 3.0)); })) && ({ double t278500 = std::fabs((num(get(b_114453, NM(8), SITE(185626))) - num(yl_114433))); (t278500 < ((num(({ Value t278499 = get(b_114453, NM(4), SITE(185627)); add(t278499, get(o_114430, NM(4), SITE(185628))); })) / 2.0) + 0.2)); }))) {
{
(void)(free4_114451 = false);
if (({ Value t278501 = get(b_114453, NM(103), SITE(185629)); less(t278501, get(o_114430, NM(103), SITE(185630)), 2); })) {
(void)(want_114434 = Value(({ Value t278502 = want_114434; Jmin(num(t278502), Jmax(4.0, num(add(get(b_114453, NM(296), SITE(185631)), Value(3.0))))); })));
}
}
}
}
} }
if (free4_114451) {
(void)({ const double t278503 = 0.0; set(o_114430, NM(4232), Value(t278503), SITE(185632)); t278503; });
}
}
}
if (less(get(o_114430, NM(3803), SITE(185633)), Value(40.0), 1)) {
{
(void)(want_114434 = Value(0.0));
if (({ Value t278505 = get(o_114430, NM(8), SITE(185634)); less(t278505, ({ Value t278504 = element(get(X_114425, NM(595), SITE(185635)), k_114432); add(t278504, Value((num(get(o_114430, NM(4), SITE(185636))) * 0.3))); }), 1); })) {
(void)(hard_114436 = Jmin(hard_114436, 0.9));
}
}
}
Value a2_114437 = ({ const Value t278506[] = {Value((({ Value t278507 = want_114434; (num(t278507) - num(get(o_114430, NM(296), SITE(185637)))); }) * 1.1)), Value((-hard_114436)), ({ const Value t278508 = get(o_114430, NM(838), SITE(185638)); truthy(t278508) ? t278508 : Value(1.2); })}; call(G.clamp4_264, undefined, t278506, uint32_t(3)); });
(void)({ const double t278510 = Jmax(0.0, num(({ Value t278509 = get(o_114430, NM(296), SITE(185639)); add(t278509, Value((num(a2_114437) * num(dt_114421)))); }))); set(o_114430, NM(296), Value(t278510), SITE(185640)); t278510; });
(void)({ const Value t278512 = (less(a2_114437, Value((-0.6)), 0) ? ({ const Value t278511[] = {Value(((-num(a2_114437)) / 5.0))}; call(G.clamp4_264, undefined, t278511, uint32_t(1)); }) : Value(0.0)); set(o_114430, NM(392), t278512, SITE(185641)); t278512; });
Value y_114438 = (less(get(o_114430, NM(3803), SITE(185647)), Value(40.0), 1) ? Value(({ Value t278513 = element(get(X_114425, NM(595), SITE(185642)), k_114432); (num(t278513) - (num(get(o_114430, NM(4), SITE(185643))) * 0.3)); })) : ({ const Value t278516 = get(o_114430, NM(474), SITE(185644)); !t278516.none() ? t278516 : ({ const Value t278514 = X_114425; ({ const Value t278515[] = {get(o_114430, NM(776), SITE(185645)), Value(x_114431)}; invoke(t278514, NM(8), SITE(185646), t278515, uint32_t(2)); }); }); })); double d_114439 = ({ Value t278518 = (truthy(({ const Value t278517 = get(o_114430, NM(653), SITE(185649)); !truthy(t278517) ? t278517 : Value(less(get(o_114430, NM(4232), SITE(185650)), Value(0.0), 1)); })) ? get(o_114430, NM(8), SITE(185648)) : y_114438); (num(t278518) - num(get(o_114430, NM(8), SITE(185651)))); });
if (less(get(o_114430, NM(4232), SITE(185652)), Value(0.0), 1)) {
(void)({ const Value t278519 = o_114430; const Value t278521 = get(t278519, NM(4232), SITE(185653)); const double t278522 = (num(t278521) - num(dt_114421)); set(t278519, NM(4232), Value(t278522), SITE(185654)); t278522; });
}
double top3_114440 = (!equal(get(o_114430, NM(474), SITE(185657)), null) ? Jmin((0.5 * num(get(o_114430, NM(296), SITE(185655)))), 1.6) : Jmin((0.12 * num(get(o_114430, NM(296), SITE(185656)))), 1.3)); Value u_114441 = ({ const Value t278523[] = {Value((d_114439 * 0.9)), Value((-top3_114440)), Value(top3_114440)}; call(G.clamp4_264, undefined, t278523, uint32_t(3)); });
(void)({ const Value t278524 = o_114430; const Value t278526 = get(t278524, NM(850), SITE(185658)); const Value t278527 = add(t278526, ({ const Value t278528[] = {Value((num(u_114441) - num(get(o_114430, NM(850), SITE(185659))))), Value(((-2.2) * num(dt_114421))), Value((2.2 * num(dt_114421)))}; call(G.clamp4_264, undefined, t278528, uint32_t(3)); })); set(t278524, NM(850), t278527, SITE(185660)); t278527; });
(void)({ const Value t278529 = y_114438; set(o_114430, NM(428), t278529, SITE(185661)); t278529; });
(void)({ const Value t278530 = o_114430; const Value t278532 = get(t278530, NM(8), SITE(185662)); const Value t278533 = add(t278532, Value((num(get(o_114430, NM(850), SITE(185663))) * num(dt_114421)))); set(t278530, NM(8), t278533, SITE(185664)); t278533; });
(void)({ const Value t278534 = o_114430; const Value t278536 = get(t278534, NM(103), SITE(185665)); const Value t278537 = add(t278536, Value((num(get(o_114430, NM(296), SITE(185666))) * num(dt_114421)))); set(t278534, NM(103), t278537, SITE(185667)); t278537; });
if (truthy(({ const Value t278539 = ({ const Value t278538 = get(o_114430, NM(653), SITE(185668)); !truthy(t278538) ? t278538 : Value((std::fabs((num(get(o_114430, NM(8), SITE(185669))) - num(y_114438))) < 0.2)); }); !truthy(t278539) ? t278539 : Value(less(get(o_114430, NM(4232), SITE(185670)), Value(0.0), 2)); }))) {
(void)({ const double t278540 = 0.0; set(o_114430, NM(653), Value(t278540), SITE(185671)); t278540; });
}
(void)({ const double t278542 = ({ Value t278541 = get(o_114430, NM(8), SITE(185672)); (num(t278541) / G.LANE_288); }); set(o_114430, NM(81), Value(t278542), SITE(185673)); t278542; });
(void)({ const double t278544 = ({ Value t278543 = get(o_114430, NM(850), SITE(185674)); std::atan2(num(t278543), Jmax(5.0, num(get(o_114430, NM(296), SITE(185675))))); }); set(o_114430, NM(847), Value(t278544), SITE(185676)); t278544; });
}
} }
return undefined;
}
// lines 171743
Value w20104(const Call& c) { (void)c;      
return listed({listed({TX(2), TX(14919)}), listed({TX(2650), TX(14920), TX(14921)}), listed({TX(2650), TX(14922), TX(14921)}), listed({TX(2), TX(14923)}), listed({TX(2650), TX(14924), TX(14925)}), listed({TX(2650), TX(14926), TX(113)}), listed({TX(2), TX(14927)}), listed({TX(14928), TX(14929), TX(14044)}), listed({TX(2650), TX(14930), TX(14931)}), listed({TX(2650), TX(14932), TX(117)}), listed({TX(14928), TX(14933), TX(14044)}), listed({TX(2650), TX(14934), TX(4259)})});
}
// lines 172041
Value w20191(const Call& c) { Globals& G = *now_; (void)c;     Value x_114842 = c[0]; 
return ({ Arr* t279572 = array(13); t279572->push(listed({TX(2), TX(15294)})); t279572->push(listed({TX(14928), TX(15295), TX(14044)})); t279572->push(listed({TX(248), TX(15296)})); t279572->push(listed({TX(2650), TX(15297), TX(15298)})); spread(t279572, (truthy(({ const Value t279573[] = {x_114842}; call(G.told2_5685, undefined, t279573, uint32_t(1)); })) ? listed({listed({TX(2650), TX(15299), TX(117)})}) : (equal(get(get(x_114842, NM(116), SITE(186993)), NM(2209), SITE(186994)), TX(3232)) ? listed({listed({TX(2650), TX(15300), TX(117)})}) : (truthy(get(get(x_114842, NM(116), SITE(186991)), NM(2209), SITE(186992))) ? listed({listed({TX(2650), TX(15301), TX(117)})}) : Value(array()))))); t279572->push(listed({TX(14928), TX(15302), TX(4836)})); spread(t279572, (truthy(get(get(x_114842, NM(116), SITE(186995)), NM(4321), SITE(186996))) ? listed({listed({TX(2), TX(15303)}), listed({TX(2650), TX(15304), TX(15305)}), listed({TX(2), TX(15306)}), listed({TX(2650), TX(15307), TX(15308)})}) : listed({listed({TX(248), TX(15309)}), listed({TX(2), TX(15310)}), listed({TX(2650), TX(15311), TX(15308)}), listed({TX(2650), TX(15312), TX(15308)}), listed({TX(2650), TX(15313), TX(6778)}), listed({TX(2650), TX(15314), TX(6778)})}))); t279572->push(listed({TX(248), TX(15315)})); t279572->push(listed({TX(2650), TX(15316), TX(117)})); t279572->push(listed({TX(2650), TX(15317), TX(117)})); t279572->push(listed({TX(248), TX(15318)})); t279572->push(listed({TX(2), TX(15319)})); t279572->push(listed({TX(2650), TX(15320), TX(117)})); Value{t279572}; });
}
// none 172524
Value w20331(const Call& c) { (void)c;      
return TX(15852);
}
// stamp2 173512
Value w20487(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115229 = c[0]; 
return ({ double t280040 = ({ double t280039 = (num(get(s2_115229, NM(678), SITE(187495))) - 1.0); (t280039 * G.WEEKS_5722); }); add(Value(t280040), get(s2_115229, NM(2135), SITE(187496))); });
}
// function 174255
Value w20674(const Call& c) { (void)c;   const Value l_115459 = c.fn->held_()[0];  Value x_115469 = c[0]; 
return Value(!equal(x_115469, l_115459));
}
// function 174703
Value w20724(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_115624 = c.fn->held_()[0];  Value c3_115637 = c[0]; 
return ({ const Value t281414 = ({ const Value t281413[] = {s2_115624, c3_115637}; call(G.fit2_5907, undefined, t281413, uint32_t(2)); }); !truthy(t281414) ? t281414 : Value((f5776(c3_115637) > 1200.0)); });
}
// fits 174994
Value w20757(const Call& c) { Globals& G = *now_; (void)c;     Value i_115714 = c[0]; 
return Value(equal(get(element(G.CARS6_5739, i_115714), NM(83), SITE(188681)), TX(2743)));
}
// line 176232
Value w20867(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115958 = c[0]; 
Value r4_115959 = f5914(s2_115958);
return made(SHAPE(2871), {TX(965), (truthy(get(r4_115959, NM(2210), SITE(189528))) ? glue({get(get(r4_115959, NM(2210), SITE(189526)), NM(91), SITE(189527))}) : TX(16444)), (truthy(get(r4_115959, NM(2305), SITE(189542))) ? glue({TX(16445), ({ const Value t282412[] = {get(r4_115959, NM(2305), SITE(189529))}; call(G.sec5_5730, undefined, t282412, uint32_t(1)); }), TX(16446), ({ const Value t282413[] = {get(get(r4_115959, NM(2210), SITE(189530)), NM(2305), SITE(189531))}; call(G.sec5_5730, undefined, t282413, uint32_t(1)); }), TX(3038), (({ Value t282416 = get(get(r4_115959, NM(1074), SITE(189538)), NM(2310), SITE(189539)); less(t282416, get(get(r4_115959, NM(1074), SITE(189540)), NM(2210), SITE(189541)), 1); }) ? glue({TX(16447), ({ const Value t282414[] = {get(get(r4_115959, NM(1074), SITE(189532)), NM(2310), SITE(189533))}; call(G.sec5_5730, undefined, t282414, uint32_t(1)); }), TX(16448)}) : (truthy(get(get(r4_115959, NM(1074), SITE(189536)), NM(2210), SITE(189537))) ? glue({TX(16449), ({ const Value t282415[] = {get(get(r4_115959, NM(1074), SITE(189534)), NM(2210), SITE(189535))}; call(G.sec5_5730, undefined, t282415, uint32_t(1)); }), TX(16416)}) : TX(16450)))}) : TX(2)), Value(array()), Value(array()), r4_115959});
}
// function 176249
Value w20883(const Call& c) { Globals& G = *now_; (void)c;   const Value k_115986 = c.fn->held_()[0];  Value x_115988 = c[0]; 
return ({ const Value t282523 = get(({ Value t282522 = G.FAULTS_5761; element(t282522, get(x_115988, NM(116), SITE(189615))); }), NM(1121), SITE(189616)); ({ const Value t282524[] = {k_115986}; invoke(t282523, NM(443), SITE(189617), t282524, uint32_t(1)); }); });
}
// one11 176324
Value f20941(Value v_116089, Value n3_116090, Value c2_116086, Value now4_116087, Value s2_116084) { Globals& G = *now_; 
return ({ const Value t283043[] = {n3_116090, listed({TX(1213), get(c2_116086, NM(80), SITE(190125)), v_116089}), made(SHAPE(2897), {({ const Value t283044[] = {get(c2_116086, NM(495), SITE(190126)), v_116089}; call(G.sprayPrice_5819, undefined, t283044, uint32_t(2)); }), v_116089, (equal(v_116089, now4_116087) ? TX(16023) : (truthy(({ const Value t283047 = get(c2_116086, NM(2147), SITE(190127)); truthy(t283047) ? t283047 : Value(({ Value t283046 = get(c2_116086, NM(143), SITE(190128)); less(t283046, ({ const Value t283045[] = {s2_116084}; call(G.stamp2_5842, undefined, t283045, uint32_t(1)); }), 1); })); })) ? TX(3085) : TX(2)))})}; call(G.ch_5985, undefined, t283043, uint32_t(3)); });
}
// function 176328
Value w20947(const Call& c) { Globals& G = *now_; (void)c;     Value a2_116100 = c[0]; Value b_116101 = c[1]; 
return Value(({ Value t283071 = get(element(G.CARS6_5739, a2_116100), NM(2260), SITE(190142)); (num(t283071) - num(get(element(G.CARS6_5739, b_116101), NM(2260), SITE(190143)))); }));
}
// still 176830
Value w21074(const Call& c) { Globals& G = *now_; (void)c;      
return G.still7_8343;
}
// drawing 177935
Value w21177(const Call& c) { (void)c;     Value p_116658 = c[0]; Value t284663 = c[1]; if (t284663.undef()) t284663 = Value(0.0); Value askew_116659 = t284663; 
return ({ const Value t284664 = p_116658; ({ const Value t284665[] = {Value(0.21), Value(0.3), Value(function(w21178, "", 1, {}, 2)), askew_116659}; invoke(t284664, NM(664), SITE(192006), t284665, uint32_t(4)); }); });
}
// constructor 177990
Value w21189(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who3_116688 = c[0]; Value x_116689 = c[1]; Value t284704 = c[2]; if (t284704.undef()) t284704 = Value(object()); Value o_116690 = t284704; 
(void)({ const Value t284705 = who3_116688; set(self, NM(425), t284705, SITE(192021)); t284705; });
(void)({ const Value t284706 = x_116689; set(self, NM(7), t284706, SITE(192022)); t284706; });
(void)({ const Value t284708 = ({ const Value t284707 = get(o_116690, NM(81), SITE(192023)); truthy(t284707) ? t284707 : Value(0.0); }); set(self, NM(174), t284708, SITE(192024)); t284708; });
(void)({ const Value t284709 = o_116690; set(self, NM(171), t284709, SITE(192025)); t284709; });
(void)({ const Value t284711 = (truthy(({ const bool t284710 = less(get(self, NM(174), SITE(192026)), Value(0.0), 1); !t284710 ? Value(t284710) : get(o_116690, NM(1162), SITE(192027)); })) ? listed({listed({Value(0.0), x_116689, TX(500), made(SHAPE(1061), {Value(1.0)})})}) : Value(array())); set(self, NM(152), t284711, SITE(192028)); t284711; });
if ((less(get(self, NM(174), SITE(192029)), Value(0.0), 1) && !truthy(get(o_116690, NM(1162), SITE(192030))))) {
(void)({ const Value t284712 = get(self, NM(152), SITE(192031)); ({ const Value t284713[] = {listed({Value(0.0), x_116689, TX(500)})}; invoke(t284712, NM(2), SITE(192032), t284713, uint32_t(1)); }); });
}
return self;
}
// function 178835
Value w21299(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_116910 = c.fn->held_()[0];  Value p_116911 = c[0]; 
return ({ const Value t285312[] = {p_116911, get(c2_116910, NM(174), SITE(192400)), get(c2_116910, NM(103), SITE(192401))}; call(G.stove_6097, undefined, t285312, uint32_t(3)); });
}
// bl 178856
Value f21309(Value q2_116929, double a2_116923, double R6_116924, Value p_116926) { Globals& G = *now_; 
double u_116930 = std::cos(num(add(Value(a2_116923), q2_116929))); double v_116931 = std::sin(num(add(Value(a2_116923), q2_116929))); double y_116932 = (v_116931 * 0.05); double e_116933 = (u_116930 * R6_116924); double th2_116934 = (0.035 + (0.03 * std::fabs(v_116931)));
(void)({ const Value t285347 = p_116926; ({ const Value t285348[] = {listed({listed({Value(0.0), Value(0.045)}), listed({Value((e_116933 * 0.3)), Value(((y_116932 * 0.3) + (th2_116934 * 1.25)))}), listed({Value((e_116933 * 0.8)), Value(((y_116932 * 0.8) + th2_116934))}), listed({Value(e_116933), Value((y_116932 + (th2_116934 * 0.4)))}), listed({Value(e_116933), Value((y_116932 - (th2_116934 * 0.4)))}), listed({Value((e_116933 * 0.8)), Value(((y_116932 * 0.8) - th2_116934))}), listed({Value((e_116933 * 0.3)), Value(((y_116932 * 0.3) - (th2_116934 * 1.25)))}), listed({Value(0.0), Value((-0.045))})}), ((v_116931 > 0.0) ? TX(16909) : TX(16910))}; invoke(t285347, NM(124), SITE(192445), t285348, uint32_t(2)); }); });
(void)({ const Value t285349 = p_116926; ({ const Value t285350[] = {listed({listed({Value((e_116933 * 0.12)), Value((y_116932 * 0.1))}), listed({Value((e_116933 * 0.78)), Value((y_116932 * 0.78))})}), TX(16911), Value(0.008)}; invoke(t285349, NM(117), SITE(192446), t285350, uint32_t(3)); }); });
(void)({ const Value t285351 = p_116926; ({ const Value t285352[] = {listed({listed({Value((e_116933 * 0.86)), Value(((y_116932 * 0.86) + (th2_116934 * 0.8)))}), listed({Value(e_116933), Value((y_116932 + (th2_116934 * 0.4)))}), listed({Value(e_116933), Value((y_116932 - (th2_116934 * 0.4)))}), listed({Value((e_116933 * 0.86)), Value(((y_116932 * 0.86) - (th2_116934 * 0.8)))})}), G.BRASS_6088}; invoke(t285351, NM(124), SITE(192447), t285352, uint32_t(2)); }); });
return undefined;
}
// at 179147
Value w21358(const Call& c) { Globals& G = *now_; (void)c;   const Value w_117076 = c.fn->held_()[0]; const Value t0_117077 = c.fn->held_()[1]; const Value P15_117075 = c.fn->held_()[2];  Value t_117078 = c[0]; 
return made(SHAPE(2939), {({ const Value t285659 = w_117076; ({ const Value t285660[] = {t_117078}; invoke(t285659, NM(81), SITE(192698), t285660, uint32_t(1)); }); }), made(SHAPE(2934), {({ const Value t285663 = ({ const Value t285661[] = {t_117078, Value(0.4), Value(4.4)}; call(G.on5_6078, undefined, t285661, uint32_t(3)); }); truthy(t285663) ? t285663 : ({ const Value t285662[] = {t_117078, add(t0_117077, Value(2.8)), add(t0_117077, Value(4.2))}; call(G.on5_6078, undefined, t285662, uint32_t(3)); }); })}), (truthy(({ const Value t285664[] = {t_117078, t0_117077, add(t0_117077, Value(2.6))}; call(G.on5_6078, undefined, t285664, uint32_t(3)); })) ? listed({Value(function(w21359, "", 1, {P15_117075}, 2))}) : Value(array()))});
}
// LOW 179291
Value w21427(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.LOW13_6146);
}
// function 179783
Value w21474(const Call& c) { Globals& G = *now_; (void)c;     Value c2_117252 = c[0]; 
const Value t286145 = c2_117252; needObject(t286145); Value x_117253 = get(t286145, NM(7), SITE(193106)); Value V5_117254 = get(t286145, NM(789), SITE(193107)); Value s2_117255 = get(t286145, NM(103), SITE(193108)); Value t_117256 = get(t286145, NM(174), SITE(193109)); const Value t286146 = V5_117254; needObject(t286146); Value w_117257 = get(t286146, NM(4), SITE(193110)); Value y_117258 = get(t286146, NM(8), SITE(193111));
if (equal(get(s2_117255, NM(754), SITE(193112)), Value(1.0))) {
{
(void)({ const Value t286147 = TX(16978); set(x_117253, NM(289), t286147, SITE(193113)); t286147; });
(void)({ const double t286148 = 1.0; set(x_117253, NM(290), Value(t286148), SITE(193114)); t286148; });
(void)({ const Value t286149 = x_117253; invoke(t286149, NM(119), SITE(193115), nullptr, uint32_t(0)); });
{ double n3_117260 = 0.0;
for (; (n3_117260 < 60.0); (n3_117260 = (n3_117260 + 1.0))) {
{
double a2_117261 = ({ double t286151 = ((Jmod((n3_117260 * 61.0), 100.0) / 100.0) * num(w_117257)); (t286151 + (Jmod(n3_117260, 7.0) * 3.0)); }); double b_117262 = Jmod(({ double t286153 = ((Jmod((n3_117260 * 37.0), 100.0) / 100.0) * num(y_117258)); (t286153 + ({ double t286152 = (num(t_117256) * 6.0); (t286152 * num(get(V5_117254, NM(152), SITE(193116)))); })); }), num(y_117258));
(void)({ const Value t286154 = x_117253; ({ const Value t286155[] = {Value(a2_117261), Value(b_117262)}; invoke(t286154, NM(326), SITE(193117), t286155, uint32_t(2)); }); });
(void)({ const Value t286156 = x_117253; ({ const Value t286157[] = {Value((a2_117261 - 2.0)), Value((b_117262 + (0.16 * num(get(V5_117254, NM(152), SITE(193118))))))}; invoke(t286156, NM(276), SITE(193119), t286157, uint32_t(2)); }); });
}
} }
(void)({ const Value t286158 = x_117253; invoke(t286158, NM(291), SITE(193120), nullptr, uint32_t(0)); });
}
}
if (equal(get(s2_117255, NM(754), SITE(193121)), Value(2.0))) {
{
(void)({ const Value t286159 = TX(4086); set(x_117253, NM(27), t286159, SITE(193122)); t286159; });
{ double n3_117263 = 0.0;
for (; (n3_117263 < 50.0); (n3_117263 = (n3_117263 + 1.0))) {
{
double a2_117264 = Jmod(num(add(Value(({ double t286162 = ((Jmod((n3_117263 * 61.0), 100.0) / 100.0) * num(w_117257)); (t286162 + (9.0 * std::sin(({ double t286161 = (num(t_117256) * 0.8); (t286161 + n3_117263); })))); })), w_117257)), num(w_117257)); double b_117265 = Jmod(({ double t286165 = ((Jmod((n3_117263 * 37.0), 100.0) / 100.0) * num(y_117258)); (t286165 + ({ double t286164 = ({ double t286163 = (num(t_117256) * 0.7); (t286163 * num(get(V5_117254, NM(152), SITE(193123)))); }); (t286164 * (1.0 + (Jmod(n3_117263, 3.0) * 0.25))); })); }), num(y_117258));
(void)({ const Value t286166 = x_117253; ({ const Value t286167[] = {Value(a2_117264), Value(b_117265), Value(2.0), Value(2.0)}; invoke(t286166, NM(46), SITE(193124), t286167, uint32_t(4)); }); });
}
} }
}
}
if (equal(get(s2_117255, NM(754), SITE(193125)), Value(3.0))) {
{
(void)({ const Value t286168 = TX(16979); set(x_117253, NM(27), t286168, SITE(193126)); t286168; });
(void)({ const Value t286169 = x_117253; ({ const Value t286170[] = {Value(0.0), Value(0.0), w_117257, get(V5_117254, NM(140), SITE(193127))}; invoke(t286169, NM(46), SITE(193128), t286170, uint32_t(4)); }); });
}
}
Value d_117259 = ({ const Value t286171[] = {({ const Value t286172 = get(s2_117255, NM(488), SITE(193129)); !t286172.none() ? t286172 : Value(14.0); })}; call(G.dayOf4_6014, undefined, t286171, uint32_t(1)); });
if (less(d_117259, Value(0.5), 0)) {
{
(void)({ const Value t286174 = glue({TX(16980), Value(({ double t286173 = (equal(get(get(c2_117252, NM(876), SITE(193130)), NM(1140), SITE(193131)), TX(3637)) ? 0.06 : 0.34); (t286173 * (1.0 - (num(d_117259) * 2.0))); })), TX(22)}); set(x_117253, NM(27), t286174, SITE(193132)); t286174; });
(void)({ const Value t286175 = x_117253; ({ const Value t286176[] = {Value(0.0), Value(0.0), w_117257, y_117258}; invoke(t286175, NM(46), SITE(193133), t286176, uint32_t(4)); }); });
}
}
return undefined;
}
// function 180395
Value w21521(const Call& c) { (void)c;   const Value q2_117378 = c.fn->held_()[0]; const Value c2_117377 = c.fn->held_()[1]; const Value d_117362 = c.fn->held_()[2];  Value p3_117379 = c[0]; 
return ({ const Value t286602 = p3_117379; ({ const Value t286603[] = {q2_117378, f21517(c2_117377, d_117362), Value(0.0)}; invoke(t286602, NM(550), SITE(193366), t286603, uint32_t(3)); }); });
}
// function 181530
Value w21735(const Call& c) { Globals& G = *now_; (void)c;     Value p2_117915 = c[0]; 
(void)({ const Value t288061 = p2_117915; ({ const Value t288062[] = {Value((-0.8)), Value((-0.4)), Value(1.6), Value(0.74), TX(17219), G.INK14_6213, Value(0.08)}; invoke(t288061, NM(61), SITE(194330), t288062, uint32_t(7)); }); });
{ double a2_117916 = (-0.76);
for (; (a2_117916 < 0.8); (void)(a2_117916 = (a2_117916 + 0.09))) {
(void)({ const Value t288064 = p2_117915; ({ const Value t288065[] = {listed({listed({Value(a2_117916), Value((-0.38))}), listed({Value(a2_117916), Value(0.32)})}), TX(17220), Value(0.02)}; invoke(t288064, NM(117), SITE(194331), t288065, uint32_t(3)); }); });
} }
(void)({ const Value t288066 = p2_117915; ({ const Value t288067[] = {Value((-0.02)), Value((-0.02)), Value(function(w21736, "", 1, {}, 2)), Value(0.06)}; invoke(t288066, NM(664), SITE(194332), t288067, uint32_t(4)); }); });
(void)({ const Value t288068 = p2_117915; ({ const Value t288069[] = {Value((-0.72)), Value((-0.5)), Value(0.2), Value(0.12), TX(4748), G.INK14_6213, Value(0.02)}; invoke(t288068, NM(61), SITE(194333), t288069, uint32_t(7)); }); });
return undefined;
}
// function 183101
Value w21874(const Call& c) { Globals& G = *now_; (void)c;     Value c2_118311 = c[0]; 
const Value t288880 = c2_118311; needObject(t288880); Value P15_118312 = get(t288880, NM(876), SITE(194960)); Value G23_118313 = get(t288880, NM(703), SITE(194961)); double a2_118314 = (num(get(G23_118313, NM(394), SITE(194962))) - 0.12); Value b_118315 = add(get(G23_118313, NM(166), SITE(194963)), Value(0.1)); Value k_118316 = ({ const Value t288881[] = {TX(1399), Value((num(get(P15_118312, NM(12), SITE(194964))) - 0.5))}; construct(G.Way2_6055, t288881, uint32_t(2)); });
(void)({ const Value t288886 = ({ const Value t288884 = ({ const Value t288882 = k_118316; ({ const Value t288883[] = {Value(a2_118314), Value(1.4)}; invoke(t288882, NM(1131), SITE(194965), t288883, uint32_t(2)); }); }); ({ const Value t288885[] = {Value(1.0)}; invoke(t288884, NM(169), SITE(194966), t288885, uint32_t(1)); }); }); ({ const Value t288887[] = {TX(1235), Value(1.0)}; invoke(t288886, NM(1135), SITE(194967), t288887, uint32_t(2)); }); });
Value t0_118317 = get(k_118316, NM(174), SITE(194968));
(void)({ const Value t288890 = ({ const Value t288888 = k_118316; ({ const Value t288889[] = {b_118315, Value(0.95)}; invoke(t288888, NM(1131), SITE(194969), t288889, uint32_t(2)); }); }); ({ const Value t288891[] = {Value((-1.0))}; invoke(t288890, NM(169), SITE(194970), t288891, uint32_t(1)); }); });
Value t1_118318 = get(k_118316, NM(174), SITE(194971));
(void)({ const Value t288896 = ({ const Value t288894 = ({ const Value t288892 = k_118316; ({ const Value t288893[] = {TX(1235), Value(2.8)}; invoke(t288892, NM(1135), SITE(194972), t288893, uint32_t(2)); }); }); ({ const Value t288895[] = {Value((num(get(P15_118312, NM(12), SITE(194973))) - 0.5)), Value(1.6)}; invoke(t288894, NM(1131), SITE(194974), t288895, uint32_t(2)); }); }); ({ const Value t288897[] = {Value(1.0)}; invoke(t288896, NM(101), SITE(194975), t288897, uint32_t(1)); }); });
return made(SHAPE(2938), {get(k_118316, NM(174), SITE(194976)), listed({listed({add(t1_118318, Value(0.5)), TX(1399), TX(17267)})}), Value(array()), Value(function(w21875, "at", 1, {k_118316, t0_118317, t1_118318, Value(a2_118314)}, 2))});
}
// function 183126
Value w21879(const Call& c) { (void)c;   const Value x_118327 = c.fn->held_()[0]; const Value t_118331 = c.fn->held_()[1]; const Value t0_118329 = c.fn->held_()[2]; const bool shut3_118333 = truthy(c.fn->held_()[3]);  Value p_118334 = c[0]; 
return ({ const Value t288930 = p_118334; ({ const Value t288931[] = {Value((num(x_118327) - 0.5)), Value(0.0), Value(function(w21880, "", 1, {t_118331, t0_118329, Value(shut3_118333)}, 2))}; invoke(t288930, NM(664), SITE(195002), t288931, uint32_t(3)); }); });
}
// function 183690
Value w21968(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_118503 = c.fn->held_()[0];  Value k_118528 = c[0]; 
return ({ const Value t289483[] = {({ const Value t289484 = get(s2_118503, NM(3991), SITE(195488)); truthy(t289484) ? t289484 : Value(object()); }), k_118528}; call(G.takes_6335, undefined, t289483, uint32_t(2)); });
}
// settle 184146
Value w22023(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value g_118693 = ({ const Value t290204 = get(self, NM(428), SITE(196209)); truthy(t290204) ? t290204 : made(SHAPE(3015), {Value(1.0), Value(({ const double t290202 = (num(get(get(self, NM(1460), SITE(196210)), NM(4), SITE(196211))) / 2.0); truthy(t290202) ? t290202 : 0.0; })), Value(({ const double t290203 = (num(get(get(self, NM(1460), SITE(196212)), NM(140), SITE(196213))) / 2.0); truthy(t290203) ? t290203 : 0.0; }))}); });
if (truthy(get(get(self, NM(1460), SITE(196214)), NM(4), SITE(196215)))) {
(void)({ const Value t290205 = global(NM(50), SITE(196216)); ({ const Value t290206[] = {get(self, NM(1460), SITE(196217)), made(SHAPE(3021), {get(g_118693, NM(493), SITE(196218)), get(g_118693, NM(7), SITE(196219)), get(g_118693, NM(8), SITE(196220)), Value(true)})}; invoke(t290205, NM(55), SITE(196221), t290206, uint32_t(2)); }); });
}
return undefined;
}
// hang 184307
Value w22054(const Call& c) { (void)c;   const Value P15_118770 = c.fn->held_()[0]; const Value p_118789 = c.fn->held_()[1]; const Value X_118790 = c.fn->held_()[2]; const Value B14_118788 = c.fn->held_()[3]; const Value k_118771 = c.fn->held_()[4];  Value id_118801 = c[0]; Value f3_118802 = c[1]; 
Value q2_118803 = element(get(P15_118770, NM(81), SITE(196779)), id_118801);
if (truthy(q2_118803)) {
(void)({ const Value t290780 = p_118789; ({ const Value t290781[] = {({ const Value t290782[] = {get(q2_118803, NM(7), SITE(196780))}; call(X_118790, undefined, t290782, uint32_t(1)); }), Value((num(B14_118788) - (num(get(q2_118803, NM(8), SITE(196781))) * num(k_118771)))), f3_118802}; invoke(t290780, NM(81), SITE(196782), t290781, uint32_t(3)); }); });
}
return undefined;
}
// function 184378
Value w22071(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value G23_118779 = c.fn->held_()[0]; const Value car3_118786 = c.fn->held_()[1];  Value p2_118840 = c[0]; 
Value q2_118841 = get(G23_118779, NM(158), SITE(196803));
if (equal(get(self, NM(673), SITE(196804)), TX(2385))) {
{
if ((!truthy(get(car3_118786, NM(362), SITE(196805))) && !truthy(get(car3_118786, NM(557), SITE(196806))))) {
(void)({ const Value t290816 = p2_118840; ({ const Value t290817[] = {listed({listed({({ const Value t290818[] = {get(q2_118841, NM(7), SITE(196807)), get(get(G23_118779, NM(149), SITE(196808)), NM(7), SITE(196809)), Value(0.42)}; call(G.mix28_6338, undefined, t290818, uint32_t(3)); }), Value(0.1)}), listed({({ const Value t290819[] = {get(q2_118841, NM(7), SITE(196810)), get(get(G23_118779, NM(149), SITE(196811)), NM(7), SITE(196812)), Value(0.37)}; call(G.mix28_6338, undefined, t290819, uint32_t(3)); }), Value(0.012)})}), TX(652), Value(0.02)}; invoke(t290816, NM(570), SITE(196813), t290817, uint32_t(3)); }); });
}
return undefined;
}
}
for (Walk t290820(listed({Value((-1.0)), Value(1.0)})); t290820.next();) { Value d2_118842 = t290820.now();
(void)({ const Value t290821 = p2_118840; ({ const Value t290822[] = {listed({listed({get(q2_118841, NM(7), SITE(196814)), Value((num(get(q2_118841, NM(8), SITE(196815))) * 0.95))}), listed({Value((num(({ Value t290823 = get(q2_118841, NM(7), SITE(196816)); add(t290823, Value((num(d2_118842) * 0.16))); })) - 0.02)), Value(0.02)})}), TX(12076), Value(0.024)}; invoke(t290821, NM(570), SITE(196817), t290822, uint32_t(3)); }); });
}
(void)({ const Value t290824 = p2_118840; ({ const Value t290825[] = {listed({listed({Value((num(get(q2_118841, NM(7), SITE(196818))) - 0.22)), Value(0.015)}), listed({add(get(q2_118841, NM(7), SITE(196819)), Value(0.18)), Value(0.015)})}), TX(12076), Value(0.026)}; invoke(t290824, NM(570), SITE(196820), t290825, uint32_t(3)); }); });
return undefined;
}
// make6 184441
Value w22077(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value w_118864 = c.fn->held_()[0]; const Value d_118866 = c.fn->held_()[1]; const Value h4_118865 = c.fn->held_()[2]; const Value s2_118870 = c.fn->held_()[3];  Value z2_118875 = c[0]; Value ox2_118876 = c[1]; Value oy2_118877 = c[2]; 
Value c2_118878 = ((!equal(Value(kindOf(globalOr(NM(2094)))), TX(0)) && !truthy(get(self, NM(2927), SITE(196879)))) ? ({ const Value t290863[] = {Value(Jround((num(w_118864) * num(d_118866)))), Value(Jround((num(h4_118865) * num(d_118866))))}; construct(global(NM(2094), SITE(196874)), t290863, uint32_t(2)); }) : ({ const Value t290864 = global(NM(50), SITE(196875)); ({ const Value t290865[] = {({ const Value t290866 = global(NM(5), SITE(196876)); ({ const Value t290867[] = {TX(19)}; invoke(t290866, NM(41), SITE(196877), t290867, uint32_t(1)); }); }), made(SHAPE(726), {Value(Jround((num(w_118864) * num(d_118866)))), Value(Jround((num(h4_118865) * num(d_118866))))})}; invoke(t290864, NM(55), SITE(196878), t290865, uint32_t(2)); }); })); Value b_118879 = ({ const Value t290868 = c2_118878; ({ const Value t290869[] = {TX(20)}; invoke(t290868, NM(43), SITE(196880), t290869, uint32_t(1)); }); });
(void)({ const Value t290870 = b_118879; ({ const Value t290871[] = {Value((num(d_118866) * num(z2_118875))), Value(0.0), Value(0.0), Value((num(d_118866) * num(z2_118875))), Value((num(d_118866) * num(ox2_118876))), Value((num(d_118866) * num(oy2_118877)))}; invoke(t290870, NM(118), SITE(196881), t290871, uint32_t(6)); }); });
if (truthy(get(s2_118870, NM(2410), SITE(196882)))) {
(void)({ const Value t290872[] = {b_118879}; call(G.readable_6348, undefined, t290872, uint32_t(1)); });
}
Value was_118880 = get(G.Pen2_2417, NM(493), SITE(196883));
(void)({ const Value t290873 = z2_118875; set(G.Pen2_2417, NM(493), t290873, SITE(196884)); t290873; });
if (truthy(({ Value t290874 = G.PLACE5_6255; element(t290874, get(self, NM(673), SITE(196885))); }))) {
(void)({ const Value t290876 = ({ Value t290875 = G.PLACE5_6255; element(t290875, get(self, NM(673), SITE(196886))); }); ({ const Value t290877[] = {b_118879, get(self, NM(789), SITE(196887)), get(self, NM(142), SITE(196888)), s2_118870, self}; invoke(t290876, NM(780), SITE(196889), t290877, uint32_t(5)); }); });
} else {
if (equal(get(self, NM(673), SITE(196890)), TX(3158))) {
(void)({ Value t290878 = get(self, NM(789), SITE(196891)); f6035(b_118879, t290878, get(self, NM(142), SITE(196892)), s2_118870); });
} else {
(void)({ Value t290879 = get(self, NM(789), SITE(196893)); Value t290880 = get(self, NM(142), SITE(196894)); f6099(b_118879, t290879, t290880, s2_118870, get(self, NM(1714), SITE(196895))); });
}
}
(void)({ const Value t290881 = was_118880; set(G.Pen2_2417, NM(493), t290881, SITE(196896)); t290881; });
return c2_118878;
}
// function 185227
Value w22214(const Call& c) { Globals& G = *now_; (void)c;   const double w_119227 = num(c.fn->held_()[0]); const double l_119226 = num(c.fn->held_()[1]);  Value p3_119228 = c[0]; 
return ({ const Value t291709 = p3_119228; ({ const Value t291710[] = {Value(0.0), Value(((-w_119227) / 2.0)), Value(l_119226), Value(w_119227), TX(4449), G.INK16_6383, Value((w_119227 / 2.0))}; invoke(t291709, NM(61), SITE(197628), t291710, uint32_t(7)); }); });
}
// play 185260
Value w22228(const Call& c) { (void)c;   const Value d_119258 = c.fn->held_()[0];  Value c2_119259 = c[0]; 
return f6746(c2_119259, d_119258);
}
// function 185860
Value w22308(const Call& c) { (void)c;   const double g_119585 = num(c.fn->held_()[0]);  Value v_119586 = c[0]; 
return Value((num(v_119586) * g_119585));
}
// function 185875
Value w22311(const Call& c) { (void)c;   const double say6_119564 = num(c.fn->held_()[0]); const Value c2_119555 = c.fn->held_()[1];  Value x_119600 = c[0]; 
return f5470(x_119600, TX(17496), Value(0.0), 0.0, Value(100000.0), Jmin(Jmin(1.0, (say6_119564 * 5.0)), ((4.4 - say6_119564) * 4.0)), Value((truthy(get(c2_119555, NM(433), SITE(198154))) ? 150.0 : 128.0)));
}
// function 186326
Value w22378(const Call& c) { (void)c;      
return Value(0.0);
}
// taken 186334
Value w22379(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_119826 = c[0]; 
(void)({ const Value t293261 = null; set(self, NM(1431), t293261, SITE(198616)); t293261; });
(void)({ const Value t293262 = self; invoke(t293262, NM(2348), SITE(198617), nullptr, uint32_t(0)); });
(void)({ Value t293264; t293264 = ({ const Value t293265 = self; const Value t293266 = get(t293265, NM(489), SITE(198618)); if (t293266.none()) goto L293263; call(t293266, t293265, nullptr, uint32_t(0)); }); L293263: t293264; });
(void)({ const Value t293267 = null; set(self, NM(489), t293267, SITE(198619)); t293267; });
(void)({ const Value t293268 = self; ({ const Value t293269[] = {id_119826}; invoke(t293268, NM(304), SITE(198620), t293269, uint32_t(1)); }); });
return undefined;
}
// at19 186558
Value f22401(Value s2_119901, Value fx2_119902, Value fy2_119903, double X_119904, double Y_119905) { 
return made(SHAPE(3072), {s2_119901, Value((X_119904 - (num(fx2_119902) * num(s2_119901)))), Value((Y_119905 - (num(fy2_119903) * num(s2_119901))))});
}
// function 187063
Value w22454(const Call& c) { (void)c;   const double w_120222 = num(c.fn->held_()[0]); const double h4_120223 = num(c.fn->held_()[1]); const Value col_120247 = c.fn->held_()[2]; const Value line10_120248 = c.fn->held_()[3]; const double rot_120224 = num(c.fn->held_()[4]);  Value p_120249 = c[0]; 
return ({ const Value t294441 = p_120249; ({ const Value t294442[] = {Value(0.0), Value(0.0), Value(function(w22455, "", 1, {Value(w_120222), Value(h4_120223), col_120247, line10_120248}, 2)), Value(rot_120224)}; invoke(t294441, NM(664), SITE(199689), t294442, uint32_t(4)); }); });
}
// board 187358
Value w22503(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_120384 = c[0]; 
(void)({ const Value t294710 = p_120384; ({ const Value t294711[] = {Value((-0.01)), Value((-0.024)), Value(1.02), Value(0.024), ({ const Value t294712 = p_120384; ({ const Value t294713[] = {Value(0.0), Value(0.0), Value(0.0), Value((-0.024)), listed({Value(0.0), TX(17720)}), listed({Value(0.3), TX(17721)}), listed({Value(1.0), TX(17722)})}; invoke(t294712, NM(127), SITE(199894), t294713, uint32_t(7)); }); })}; invoke(t294710, NM(61), SITE(199895), t294711, uint32_t(5)); }); });
{ double i_120385 = 0.0;
for (; (i_120385 < 9.0); (i_120385 = (i_120385 + 1.0))) {
{
Value a2_120386 = ({ const Value t294715[] = {Value(5.0), Value(i_120385)}; call(G.hash_268, undefined, t294715, uint32_t(2)); }); double l_120387 = (0.05 + (0.12 * num(({ const Value t294716[] = {Value(6.0), Value(i_120385)}; call(G.hash_268, undefined, t294716, uint32_t(2)); }))));
(void)({ const Value t294717 = p_120384; ({ const Value t294718[] = {listed({listed({a2_120386, Value(((-0.006) - (0.013 * num(({ const Value t294719[] = {Value(7.0), Value(i_120385)}; call(G.hash_268, undefined, t294719, uint32_t(2)); })))))}), listed({add(a2_120386, Value(l_120387)), Value(((-0.006) - (0.013 * num(({ const Value t294720[] = {Value(7.0), Value(i_120385)}; call(G.hash_268, undefined, t294720, uint32_t(2)); })))))})}), TX(17723), Value(0.0016)}; invoke(t294717, NM(117), SITE(199896), t294718, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 187388
Value w22507(const Call& c) { Globals& G = *now_; (void)c;   const Value skin4_120410 = c.fn->held_()[0]; const bool oil3_120411 = truthy(c.fn->held_()[1]); const Value cloth4_120408 = c.fn->held_()[2]; const Value cuff2_120409 = c.fn->held_()[3]; const Value a2_120407 = c.fn->held_()[4];  Value p2_120412 = c[0]; 
(void)({ const Value t294750 = p2_120412; ({ const Value t294751[] = {listed({listed({Value(0.088), Value(0.012)}), listed({Value(0.05), Value(0.026)}), listed({Value(0.012), Value(0.012)})}), skin4_120410, Value(0.017)}; invoke(t294750, NM(570), SITE(199930), t294751, uint32_t(3)); }); });
(void)({ const Value t294752 = p2_120412; ({ const Value t294753[] = {TX(17725), skin4_120410, G.INK19_6492, Value(0.0018)}; invoke(t294752, NM(550), SITE(199931), t294753, uint32_t(4)); }); });
(void)({ const Value t294754 = p2_120412; ({ const Value t294755[] = {listed({listed({Value(0.084), Value(0.022)}), listed({Value(0.04), Value(0.035)}), listed({Value((-0.004)), Value(0.006)})}), skin4_120410, Value(0.0185)}; invoke(t294754, NM(570), SITE(199932), t294755, uint32_t(3)); }); });
(void)({ const Value t294756 = p2_120412; ({ const Value t294757[] = {listed({listed({Value(0.086), Value(0.02)}), listed({Value(0.06), Value(0.028)})}), skin4_120410, Value(0.017)}; invoke(t294756, NM(117), SITE(199933), t294757, uint32_t(3)); }); });
(void)({ const Value t294758 = p2_120412; ({ const Value t294759[] = {listed({listed({Value(0.02), Value(0.021)}), listed({Value(0.027), Value(0.026)})}), TX(17726), Value(0.0014)}; invoke(t294758, NM(117), SITE(199934), t294759, uint32_t(3)); }); });
(void)({ const Value t294760 = p2_120412; ({ const Value t294761[] = {listed({listed({Value(0.08), Value((-0.014))}), listed({Value(0.034), Value((-0.022))}), listed({Value(0.001), Value((-0.004))})}), skin4_120410, Value(0.0185)}; invoke(t294760, NM(570), SITE(199935), t294761, uint32_t(3)); }); });
(void)({ const Value t294762 = p2_120412; ({ const Value t294763[] = {listed({listed({Value(0.086), Value((-0.013))}), listed({Value(0.066), Value((-0.017))})}), skin4_120410, Value(0.017)}; invoke(t294762, NM(117), SITE(199936), t294763, uint32_t(3)); }); });
(void)({ const Value t294764 = p2_120412; ({ const Value t294765[] = {Value(0.005), Value((-0.004)), Value(0.005), Value(0.004), TX(17390), Value(0.0)}; invoke(t294764, NM(549), SITE(199937), t294765, uint32_t(6)); }); });
if (oil3_120411) {
{
(void)({ const Value t294766 = p2_120412; ({ const Value t294767[] = {Value(0.09), Value(0.006), Value(0.006), TX(17727), Value(0.0)}; invoke(t294766, NM(171), SITE(199938), t294767, uint32_t(5)); }); });
(void)({ const Value t294768 = p2_120412; ({ const Value t294769[] = {Value(0.106), Value((-0.012)), Value(0.004), TX(17727), Value(0.0)}; invoke(t294768, NM(171), SITE(199939), t294769, uint32_t(5)); }); });
}
}
(void)({ const Value t294770 = p2_120412; ({ const Value t294771[] = {listed({listed({Value(0.146), Value((-0.047))}), listed({Value(0.8), Value((-0.075))}), listed({Value(0.8), Value(0.09)}), listed({Value(0.146), Value(0.05)})}), ({ const Value t294772 = p2_120412; ({ const Value t294773[] = {Value(0.0), Value((-0.05)), Value(0.0), Value(0.06), listed({Value(0.0), TX(4078)}), listed({Value(1.0), TX(308)})}; invoke(t294772, NM(127), SITE(199940), t294773, uint32_t(6)); }); }), Value(0.0)}; invoke(t294770, NM(124), SITE(199941), t294771, uint32_t(3)); }); });
(void)({ const Value t294774 = p2_120412; ({ const Value t294775[] = {listed({listed({Value(0.142), Value((-0.045))}), listed({Value(0.8), Value((-0.075))}), listed({Value(0.8), Value(0.09)}), listed({Value(0.142), Value(0.049)})}), cloth4_120408, G.INK19_6492, Value(0.002)}; invoke(t294774, NM(124), SITE(199942), t294775, uint32_t(4)); }); });
(void)({ const Value t294776 = p2_120412; ({ const Value t294777[] = {listed({listed({Value(0.142), Value((-0.045))}), listed({Value(0.8), Value((-0.075))}), listed({Value(0.8), Value((-0.045))}), listed({Value(0.142), Value((-0.022))})}), TX(17728), Value(0.0)}; invoke(t294776, NM(124), SITE(199943), t294777, uint32_t(3)); }); });
for (Walk t294778(listed({listed({Value(0.2), Value(0.03)}), listed({Value(0.25), Value((-0.01))}), listed({Value(0.33), Value(0.035)})})); t294778.next();) { const Value t294779 = listOf(t294778.now()); Value u_120413 = element(t294779, 0.0); Value h4_120414 = element(t294779, 1.0);
(void)({ const Value t294780 = p2_120412; ({ const Value t294781[] = {listed({listed({u_120413, h4_120414}), listed({add(u_120413, Value(0.022)), Value((num(h4_120414) - 0.032))})}), TX(17729), Value(0.002)}; invoke(t294780, NM(117), SITE(199944), t294781, uint32_t(3)); }); });
}
(void)({ const Value t294782 = p2_120412; ({ const Value t294783[] = {Value(0.12), Value((-0.041)), Value(0.03), Value(0.086), cuff2_120409, G.INK19_6492, Value(0.005), Value(0.0018)}; invoke(t294782, NM(61), SITE(199945), t294783, uint32_t(8)); }); });
if (equal(get(a2_120407, NM(425), SITE(199946)), TX(3353))) {
(void)({ const Value t294784 = p2_120412; ({ const Value t294785[] = {Value(0.135), Value((-0.016)), Value(0.0045), TX(17730), G.INK19_6492, Value(0.001)}; invoke(t294784, NM(171), SITE(199947), t294785, uint32_t(6)); }); });
}
if ((equal(get(a2_120407, NM(425), SITE(199948)), TX(3880)) || equal(cuff2_120409, TX(2715)))) {
(void)({ const Value t294786 = p2_120412; ({ const Value t294787[] = {Value(0.135), Value((-0.018)), Value(0.004), TX(17731), Value(0.0)}; invoke(t294786, NM(171), SITE(199949), t294787, uint32_t(5)); }); });
}
return undefined;
}
// put 187415
Value w22509(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_120416 = c[0]; 
Value say6_120417 = glue({(truthy(lengthOf(get(d_120416, NM(2253), SITE(199953)), SITE(199954))) ? add(({ const Value t294791 = ({ const Value t294789 = get(d_120416, NM(2253), SITE(199950)); ({ const Value t294790[] = {Value(function(w22510, "", 1, {d_120416}, 2))}; invoke(t294789, NM(16), SITE(199951), t294790, uint32_t(1)); }); }); ({ const Value t294792[] = {TX(2834)}; invoke(t294791, NM(17), SITE(199952), t294792, uint32_t(1)); }); }), TX(3038)) : TX(2)), TX(17733), ({ const Value t294793 = d_120416; ({ const Value t294794[] = {get(d_120416, NM(219), SITE(199955))}; invoke(t294793, NM(2120), SITE(199956), t294794, uint32_t(1)); }); })});
(void)({ const Value t294795 = get(self, NM(476), SITE(199957)); ({ const Value t294796[] = {TX(64), say6_120417}; invoke(t294795, NM(106), SITE(199958), t294796, uint32_t(2)); }); });
if (({ Value t294800 = ({ Value t294798; t294798 = ({ const Value t294799 = get(self, NM(550), SITE(199959)); if (t294799.none()) goto L294797; get(t294799, NM(221), SITE(199960)); }); L294797: t294798; }); equal(t294800, get(d_120416, NM(221), SITE(199961))); })) {
{
(void)({ const Value t294801 = d_120416; set(self, NM(550), t294801, SITE(199962)); t294801; });
(void)({ const Value t294802 = self; invoke(t294802, NM(1973), SITE(199963), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t294803 = self; ({ const Value t294804[] = {d_120416, ({ Value t294806 = get(d_120416, NM(123), SITE(199964)); f6770(t294806, ({ const Value t294805[] = {get(d_120416, NM(2253), SITE(199965))}; call(G.slipsOf_6511, undefined, t294805, uint32_t(1)); })); }), lengthOf(get(d_120416, NM(2253), SITE(199966)), SITE(199967))}; invoke(t294803, NM(1289), SITE(199968), t294804, uint32_t(3)); }); });
return undefined;
}
// function 187788
Value w22561(const Call& c) { (void)c;   const Value z_120600 = c.fn->held_()[0];  Value o2_120608 = c[0]; 
return ({ Value t295368 = ({ Value t295367 = element(z_120600, o2_120608); add(t295367, element(z_120600, add(o2_120608, Value(1.0)))); }); add(t295368, element(z_120600, add(o2_120608, Value(2.0)))); });
}
// function 187916
Value w22578(const Call& c) { Globals& G = *now_; (void)c;   const double l_120719 = num(c.fn->held_()[0]); const Value c2_120718 = c.fn->held_()[1];  Value p3_120720 = c[0]; 
(void)({ const Value t295569 = get(p3_120720, NM(7), SITE(200459)); invoke(t295569, NM(119), SITE(200460), nullptr, uint32_t(0)); });
(void)({ const Value t295570 = get(p3_120720, NM(7), SITE(200461)); ({ const Value t295571[] = {Value(0.0), Value(((-l_120719) / 2.0)), Value(0.017), Value((l_120719 / 2.0)), Value(0.0), Value(0.0), G.TAU86_6516}; invoke(t295570, NM(324), SITE(200462), t295571, uint32_t(7)); }); });
(void)({ Value t295573 = get(p3_120720, NM(7), SITE(200463)); ({ const Value t295572 = G.INK20_6517; set(t295573, NM(289), t295572, SITE(200464)); t295572; }); });
(void)({ const double t295574 = 0.0125; set(get(p3_120720, NM(7), SITE(200465)), NM(290), Value(t295574), SITE(200466)); t295574; });
(void)({ const Value t295575 = get(p3_120720, NM(7), SITE(200467)); invoke(t295575, NM(291), SITE(200468), nullptr, uint32_t(0)); });
(void)({ const Value t295576 = c2_120718; set(get(p3_120720, NM(7), SITE(200469)), NM(289), t295576, SITE(200470)); t295576; });
(void)({ const double t295577 = 0.0092; set(get(p3_120720, NM(7), SITE(200471)), NM(290), Value(t295577), SITE(200472)); t295577; });
(void)({ const Value t295578 = get(p3_120720, NM(7), SITE(200473)); invoke(t295578, NM(291), SITE(200474), nullptr, uint32_t(0)); });
(void)({ const Value t295579 = p3_120720; ({ const Value t295580[] = {Value((-0.006)), Value(((-l_120719) - 0.003)), Value(0.012), Value(0.008), TX(4808), Value(0.0)}; invoke(t295579, NM(61), SITE(200475), t295580, uint32_t(6)); }); });
return undefined;
}
// pumpAt 188071
Value w22602(const Call& c) { Globals& G = *now_; (void)c;     Value p_120838 = c[0]; Value a2_120839 = c[1]; Value n3_120840 = c[2]; Value t295767 = c[3]; if (t295767.undef()) t295767 = Value((G.BACK7_6543 - 0.06)); Value y_120841 = t295767; 
return ({ const Value t295768 = p_120838; ({ const Value t295769[] = {a2_120839, y_120841, Value(function(w22603, "", 1, {n3_120840}, 2))}; invoke(t295768, NM(664), SITE(200581), t295769, uint32_t(3)); }); });
}
// over 188941
Value w22737(const Call& c) { (void)c;     Value p_121225 = c[0]; 
(void)({ const Value t296869 = p_121225; ({ const Value t296870[] = {Value(0.62), Value(1.04), Value(0.8), listed({Value(255.0), Value(228.0), Value(170.0)}), Value(0.55)}; invoke(t296869, NM(524), SITE(201026), t296870, uint32_t(5)); }); });
(void)({ const Value t296871 = p_121225; ({ const Value t296872[] = {Value(0.68), Value(1.04), Value(0.05), TX(17981), Value(0.0)}; invoke(t296871, NM(171), SITE(201027), t296872, uint32_t(5)); }); });
return undefined;
}
// function 189107
Value w22765(const Call& c) { Globals& G = *now_; (void)c;   const Value t_121296 = c.fn->held_()[0];  Value p2_121305 = c[0]; 
(void)({ const Value t297128 = p2_121305; ({ const Value t297129[] = {Value((-0.09)), Value(0.018), Value(0.18), Value(0.075), TX(1941), G.INK21_6539, Value(0.012)}; invoke(t297128, NM(61), SITE(201107), t297129, uint32_t(7)); }); });
(void)({ const Value t297130 = p2_121305; ({ const Value t297131[] = {Value((less(t_121296, Value(4.7), 0) ? (-0.085) : 0.035)), Value(0.05), Value(0.05), Value(0.032), TX(16954), Value(0.0)}; invoke(t297130, NM(61), SITE(201108), t297131, uint32_t(6)); }); });
for (Walk t297132(listed({Value((-0.055)), Value(0.055)})); t297132.next();) { Value a2_121306 = t297132.now();
(void)({ const Value t297133 = p2_121305; ({ const Value t297134[] = {a2_121306, Value(0.018), Value(0.018), TX(1913)}; invoke(t297133, NM(171), SITE(201109), t297134, uint32_t(4)); }); });
}
return undefined;
}
// tower5 189784
Value w22843(const Call& c) { (void)c;     Value p_121581 = c[0]; Value a2_121582 = c[1]; Value y_121583 = c[2]; Value s2_121584 = c[3]; Value t297722 = c[4]; if (t297722.undef()) t297722 = Value(object()); Value o_121585 = t297722; 
return ({ const Value t297723 = p_121581; ({ const Value t297724[] = {a2_121582, y_121583, Value(function(w22844, "", 1, {o_121585}, 2)), Value(0.0), s2_121584}; invoke(t297723, NM(664), SITE(201446), t297724, uint32_t(5)); }); });
}
// live 189928
Value w22871(const Call& c) { (void)c;   const Value wet7_121684 = c.fn->held_()[0];  Value p_121688 = c[0]; Value t_121689 = c[1]; Value q2_121690 = c[2]; 
if (truthy(wet7_121684)) {
(void)({ const Value t297969 = p_121688; ({ const Value t297970[] = {Value(0.2), Value(0.0), Value(1.5), Value(2.35), Value(function(w22872, "", 1, {t_121689}, 2))}; invoke(t297969, NM(121), SITE(201555), t297970, uint32_t(5)); }); });
}
(void)({ const Value t297971 = q2_121690; ({ const Value t297972[] = {p_121688, t_121689, TX(3051), Value(1.3), made(SHAPE(636), {TX(499)})}; invoke(t297971, NM(2204), SITE(201556), t297972, uint32_t(5)); }); });
(void)({ const Value t297973 = q2_121690; ({ const Value t297974[] = {p_121688, t_121689, TX(3160), Value(2.35), made(SHAPE(1928), {TX(1376), TX(1139)})}; invoke(t297973, NM(2204), SITE(201557), t297974, uint32_t(5)); }); });
(void)({ const Value t297975 = q2_121690; ({ const Value t297976[] = {p_121688, t_121689, TX(3495), Value(3.2), made(SHAPE(636), {(equal(get(q2_121690, NM(1132), SITE(201559)), TX(3555)) ? TX(1564) : (equal(get(q2_121690, NM(1132), SITE(201558)), TX(3058)) ? TX(1237) : TX(1396)))})}; invoke(t297975, NM(2204), SITE(201560), t297976, uint32_t(5)); }); });
(void)({ const Value t297977 = q2_121690; ({ const Value t297978[] = {p_121688, t_121689, TX(15209), Value(3.5), made(SHAPE(1581), {Value((-1.0)), TX(1209)})}; invoke(t297977, NM(2204), SITE(201561), t297978, uint32_t(5)); }); });
(void)({ const Value t297979 = q2_121690; ({ const Value t297980[] = {p_121688, t_121689, TX(3159), Value(4.55), ((equal(get(q2_121690, NM(1132), SITE(201562)), TX(52)) || equal(get(q2_121690, NM(1132), SITE(201563)), TX(13597))) ? made(SHAPE(1581), {Value((-1.0)), TX(499)}) : made(SHAPE(1914), {Value((-1.0)), TX(1121), TX(1074)}))}; invoke(t297979, NM(2204), SITE(201564), t297980, uint32_t(5)); }); });
(void)({ const Value t297981 = q2_121690; ({ const Value t297982[] = {p_121688, t_121689, TX(3247), Value(3.1), made(SHAPE(636), {TX(499)})}; invoke(t297981, NM(2204), SITE(201565), t297982, uint32_t(5)); }); });
if (truthy(({ const Value t297983 = q2_121690; ({ const Value t297984[] = {TX(18168), TX(13891)}; invoke(t297983, NM(4462), SITE(201566), t297984, uint32_t(2)); }); }))) {
{
(void)({ const Value t297985 = p_121688; ({ const Value t297986[] = {Value(3.98), Value(2.02), Value(0.34), Value(0.05), TX(17858)}; invoke(t297985, NM(61), SITE(201567), t297986, uint32_t(5)); }); });
for (Walk t297987(listed({Value(4.03), Value(4.15), Value(4.27)})); t297987.next();) { Value x_121692 = t297987.now();
(void)({ const Value t297988 = p_121688; ({ const Value t297989[] = {listed({listed({x_121692, Value(2.02)}), listed({x_121692, Value(1.97)}), listed({add(x_121692, Value(0.02)), Value(1.95)})}), TX(1840), Value(0.014)}; invoke(t297988, NM(117), SITE(201568), t297989, uint32_t(3)); }); });
}
}
}
(void)({ const Value t297990 = q2_121690; ({ const Value t297991[] = {p_121688, t_121689, TX(14951), Value(5.3), made(SHAPE(1581), {Value((-1.0)), ({ const Value t297993 = ({ Value t297992 = made(SHAPE(3129), {TX(1261), TX(1442), TX(1237), TX(1179)}); element(t297992, get(q2_121690, NM(1132), SITE(201569))); }); truthy(t297993) ? t297993 : TX(1396); })})}; invoke(t297990, NM(2204), SITE(201570), t297991, uint32_t(5)); }); });
return undefined;
}
// function 189992
Value w22882(const Call& c) { (void)c;   const Value s2_121720 = c.fn->held_()[0];  Value p2_121722 = c[0]; 
(void)({ const Value t298056 = p2_121722; ({ const Value t298057[] = {s2_121720, Value(0.25), Value(0.02), Value(0.2), TX(18174), TX(11), Value(500.0)}; invoke(t298056, NM(174), SITE(201619), t298057, uint32_t(7)); }); });
return undefined;
}
// home 190605
Value w22989(const Call& c) { (void)c;      
return made(SHAPE(3127), {listed({Value(1.6), Value(2.32), Value(0.26), Value(2.0)}), Value(6.0), Value(0.5), listed({Value(84.0), Value(88.0), Value(104.0)}), listed({listed({Value(1.6), Value(1.5), Value(2.0), Value(1.8), listed({Value(255.0), Value(222.0), Value(160.0)}), Value(0.72)})}), listed({listed({Value(0.6), TX(4713), Value((-10.0)), Value(0.3)}), listed({Value(2.0), TX(18340), Value((-17.0)), Value(0.9), Value(0.9)})}), Value(function(w22990, "back", 4, {}, 2)), Value(function(w22993, "live", 3, {}, 2)), Value(function(w22995, "over", 1, {}, 2))});
}
// function 190863
Value w23030(const Call& c) { (void)c;   const Value q3_122068 = c.fn->held_()[0];  Value b_122072 = c[0]; 
return ({ const Value t299277 = q3_122068; ({ const Value t299278[] = {b_122072}; invoke(t299277, NM(84), SITE(202140), t299278, uint32_t(1)); }); });
}
// speck2 190995
Value w23044(const Call& c) { Globals& G = *now_; (void)c;     Value p_122112 = c[0]; Value w_122113 = c[1]; Value h4_122114 = c[2]; Value base11_122115 = c[3]; 
(void)({ const Value t299339 = p_122112; ({ const Value t299340[] = {Value((-0.1)), Value((-0.2)), add(w_122113, Value(0.2)), add(h4_122114, Value(0.4)), base11_122115, Value(0.0)}; invoke(t299339, NM(61), SITE(202180), t299340, uint32_t(6)); }); });
{ double i_122116 = 0.0;
for (; (i_122116 < 420.0); (i_122116 = (i_122116 + 1.0))) {
(void)({ const Value t299342 = p_122112; ({ const Value t299343[] = {Value((num(({ const Value t299344[] = {Value(1.0), Value(i_122116)}; call(G.hash_268, undefined, t299344, uint32_t(2)); })) * num(w_122113))), Value((num(({ const Value t299345[] = {Value(2.0), Value(i_122116)}; call(G.hash_268, undefined, t299345, uint32_t(2)); })) * num(h4_122114))), Value((0.006 * num(w_122113))), Value((0.004 * num(w_122113))), (truthy(Jmod(i_122116, 2.0)) ? TX(18220) : TX(18394)), Value(0.0)}; invoke(t299342, NM(61), SITE(202181), t299343, uint32_t(6)); }); });
} }
return undefined;
}
// live 191065
Value w23062(const Call& c) { Globals& G = *now_; (void)c;     Value p_122177 = c[0]; Value t_122178 = c[1]; Value q3_122179 = c[2]; 
double y_122180 = (num(get(q3_122179, NM(542), SITE(202234))) * 0.36); double g_122181 = (equal(get(q3_122179, NM(1132), SITE(202235)), TX(13891)) ? (num(({ const Value t299462[] = {q3_122179, t_122178}; call(G.now3_6644, undefined, t299462, uint32_t(2)); })) - 1.0) : (Jmod(num(t_122178), 11.0) - 4.0)); bool turn8_122182 = (equal(get(q3_122179, NM(1132), SITE(202236)), TX(14993)) && less(({ const Value t299463[] = {q3_122179, t_122178}; call(G.now3_6644, undefined, t299463, uint32_t(2)); }), Value(0.5), 1));
if (((g_122181 > 0.0) && (g_122181 < 1.2))) {
(void)({ const Value t299464 = p_122177; ({ const Value t299465[] = {({ const Value t299466[] = {Value((-1.0)), Value(3.2), Value((g_122181 / 1.2))}; call(G.mix38_6596, undefined, t299466, uint32_t(3)); }), Value((y_122180 - 0.2)), Value(function(w23063, "", 1, {t_122178}, 2)), Value(0.0), Value(1.0)}; invoke(t299464, NM(664), SITE(202237), t299465, uint32_t(5)); }); });
}
(void)({ Value t299470 = ({ const Value t299467[] = {q3_122179, Value(1.25)}; call(G.pit2_6642, undefined, t299467, uint32_t(2)); }); f6776(p_122177, TX(2651), (turn8_122182 ? 0.8 : 0.62), t299470, 1.25, made(SHAPE(3184), {t_122178, TX(4997), Value((turn8_122182 ? (-1.0) : 1.0)), (turn8_122182 ? TX(4835) : TX(2)), Value((turn8_122182 ? 1.2 : 0.0)), ({ const Value t299468 = q3_122179; ({ const Value t299469[] = {TX(2651), t_122178}; invoke(t299468, NM(2514), SITE(202238), t299469, uint32_t(2)); }); }), Value(1.0)})); });
(void)({ const Value t299471 = p_122177; ({ const Value t299472[] = {Value(0.0), Value(0.0), Value(function(w23064, "", 1, {}, 2))}; invoke(t299471, NM(664), SITE(202239), t299472, uint32_t(3)); }); });
return undefined;
}
// hushed 191086
Value w23069(const Call& c) { Globals& G = *now_; (void)c;     Value q2_122196 = c[0]; 
return ({ const Value t299503[] = {Value(1.7), Value(0.0), Value(function(w23070, "", 3, {}, 2)), made(SHAPE(3183), {listed({Value(198.0), Value(202.0), Value(208.0)}), listed({listed({Value(0.6), TX(18270), Value((-18.0)), Value(0.8), Value(0.8)}), listed({Value(2.6), TX(4246), Value((-22.0)), Value(0.4)})}), Value(function(w23071, "live", 3, {}, 2))})}; call(G.FLAT3_6637, undefined, t299503, uint32_t(4)); });
}
// bracket 191292
Value w23111(const Call& c) { Globals& G = *now_; (void)c;     Value q2_122331 = c[0]; 
return ({ const Value t299883[] = {Value(0.74), Value(0.0), Value(function(w23112, "", 3, {}, 2)), made(SHAPE(3182), {listed({Value(118.0), Value(120.0), Value(116.0)}), listed({listed({Value(0.44), Value(0.3), Value(0.44), Value(0.36), listed({Value(226.0), Value(240.0), Value(206.0)}), Value(0.7)})}), listed({listed({Value(0.6), TX(2108), Value((-20.0)), Value(0.5)}), listed({Value(1.4), TX(4246), Value((-16.0)), Value(0.5)})}), Value(function(w23113, "live", 3, {}, 2))})}; call(G.FLAT3_6637, undefined, t299883, uint32_t(4)); });
}
// function 191352
Value w23126(const Call& c) { Globals& G = *now_; (void)c;     Value p_122381 = c[0]; Value w_122382 = c[1]; Value h4_122383 = c[2]; 
(void)({ const Value t299981[] = {p_122381, w_122382, h4_122383, TX(5026)}; call(G.speck2_6649, undefined, t299981, uint32_t(4)); });
{ double i_122384 = 0.0;
for (; (i_122384 < 90.0); (i_122384 = (i_122384 + 1.0))) {
{
double a2_122385 = (num(({ const Value t299983[] = {Value(1.0), Value(i_122384)}; call(G.hash_268, undefined, t299983, uint32_t(2)); })) * num(w_122382)); double b_122386 = (num(({ const Value t299984[] = {Value(2.0), Value(i_122384)}; call(G.hash_268, undefined, t299984, uint32_t(2)); })) * num(h4_122383));
(void)({ const Value t299985 = p_122381; ({ const Value t299986[] = {listed({listed({Value(a2_122385), Value((b_122386 - 0.04))}), listed({Value((a2_122385 + (0.03 * (num(({ const Value t299987[] = {Value(3.0), Value(i_122384)}; call(G.hash_268, undefined, t299987, uint32_t(2)); })) - 0.5)))), Value((b_122386 + 0.05))})}), (truthy(Jmod(i_122384, 3.0)) ? TX(18511) : TX(18512)), Value(0.005)}; invoke(t299985, NM(117), SITE(202469), t299986, uint32_t(3)); }); });
}
} }
(void)({ const Value t299988 = p_122381; ({ const Value t299989[] = {Value(0.12), Value((num(h4_122383) * 0.72)), Value(function(w23127, "", 1, {}, 2)), Value((-0.3))}; invoke(t299988, NM(664), SITE(202470), t299989, uint32_t(4)); }); });
return undefined;
}
// map 192304
Value w23300(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_122878 = c[0]; Value time_122879 = c[1]; 
Value q2_122880 = ({ const Value t301367 = self; ({ const Value t301368[] = {get(get(v_122878, NM(1831), SITE(203520)), NM(80), SITE(203521))}; invoke(t301367, NM(1831), SITE(203522), t301368, uint32_t(1)); }); }); Value c2_122881 = get(q2_122880, NM(1831), SITE(203523)); Value P15_122882 = ({ const Value t301369[] = {get(q2_122880, NM(616), SITE(203524)), Value(210.0), Value(76.0), Value(9.0)}; call(G.LINE5_6672, undefined, t301369, uint32_t(4)); }); Value a2_122883 = element(P15_122882, 0.0); Value z_122884 = ({ const Value t301370 = P15_122882; ({ const Value t301371[] = {Value((-1.0))}; invoke(t301370, NM(81), SITE(203525), t301371, uint32_t(1)); }); }); double lo_122885 = num(({ const Value t301372 = global(NM(14), SITE(203526)); ({ Arr* t301373 = array(1); spread(t301373, get(q2_122880, NM(1465), SITE(203527))); const Value t301373r = invoke(t301372, NM(134), SITE(203528), t301373->a, uint32_t(t301373->n)); keep(t301373); t301373r; }); })); double hi_122886 = num(({ const Value t301374 = global(NM(14), SITE(203529)); ({ Arr* t301375 = array(1); spread(t301375, get(q2_122880, NM(1465), SITE(203530))); const Value t301375r = invoke(t301374, NM(130), SITE(203531), t301375->a, uint32_t(t301375->n)); keep(t301375); t301375r; }); })); double n3_122887 = (num(lengthOf(get(q2_122880, NM(1465), SITE(203532)), SITE(203533))) - 1.0); Value H7_122888 = ({ const Value t301376 = get(q2_122880, NM(1465), SITE(203534)); ({ const Value t301377[] = {Value(function(w23301, "", 2, {Value(n3_122887), Value(lo_122885), Value(hi_122886)}, 2))}; invoke(t301376, NM(16), SITE(203535), t301377, uint32_t(1)); }); }); double up6_122890 = f23302(1.0, q2_122880); double down5_122891 = f23302((-1.0), q2_122880); Value h4_122892 = get(self, NM(140), SITE(203536));
Value when2_122893 = ({ const Value t301384 = ({ const Value t301382 = listed({({ const Value t301379 = ({ Value t301378 = G.WEATHERS_2349; element(t301378, get(c2_122881, NM(2474), SITE(203537))); }); invoke(t301379, NM(2207), SITE(203538), nullptr, uint32_t(0)); }), ({ Value t301380 = G.SEASON2_6667; element(t301380, get(c2_122881, NM(1464), SITE(203539))); }), ({ Value t301381 = G.HOUR_6666; element(t301381, get(c2_122881, NM(488), SITE(203540))); })}); ({ const Value t301383[] = {global(NM(332), SITE(203541))}; invoke(t301382, NM(70), SITE(203542), t301383, uint32_t(1)); }); }); ({ const Value t301385[] = {TX(67)}; invoke(t301384, NM(17), SITE(203543), t301385, uint32_t(1)); }); }); Value flag3_122894 = ({ const Value t301388 = ({ const Value t301386 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t301387[] = {Value(function(w23304, "", 1, {z_122884}, 2))}; invoke(t301386, NM(16), SITE(203544), t301387, uint32_t(1)); }); }); ({ const Value t301389[] = {TX(2)}; invoke(t301388, NM(17), SITE(203545), t301389, uint32_t(1)); }); });
return glue({TX(18645), ({ const Value t301390[] = {P15_122882}; call(G.PTS_6673, undefined, t301390, uint32_t(1)); }), TX(18646), ({ const Value t301391 = element(a2_122883, 0.0); ({ const Value t301392[] = {Value(1.0)}; invoke(t301391, NM(437), SITE(203546), t301392, uint32_t(1)); }); }), TX(2985), ({ const Value t301393 = element(a2_122883, 1.0); ({ const Value t301394[] = {Value(1.0)}; invoke(t301393, NM(437), SITE(203547), t301394, uint32_t(1)); }); }), TX(18647), ({ const Value t301395 = Value((num(element(z_122884, 0.0)) - 1.2)); ({ const Value t301396[] = {Value(1.0)}; invoke(t301395, NM(437), SITE(203548), t301396, uint32_t(1)); }); }), TX(2987), ({ const Value t301397 = Value((num(element(z_122884, 1.0)) - 14.0)); ({ const Value t301398[] = {Value(1.0)}; invoke(t301397, NM(437), SITE(203549), t301398, uint32_t(1)); }); }), TX(18648), flag3_122894, TX(18649), ({ const Value t301399[] = {H7_122888}; call(G.PTS_6673, undefined, t301399, uint32_t(1)); }), TX(18650), ({ const Value t301400[] = {get(c2_122881, NM(85), SITE(203550))}; call(G.lengthOf_5456, undefined, t301400, uint32_t(1)); }), TX(14814), ({ const Value t301401[] = {get(q2_122880, NM(2089), SITE(203551))}; call(h4_122892, undefined, t301401, uint32_t(1)); }), TX(18651), ((down5_122891 > up6_122890) ? glue({({ const Value t301402 = G.U_21; ({ const Value t301403[] = {TX(2638), Value(down5_122891), Value(0.0)}; invoke(t301402, NM(103), SITE(203552), t301403, uint32_t(3)); }); }), TX(18652)}) : glue({({ const Value t301404 = G.U_21; ({ const Value t301405[] = {TX(2638), Value(up6_122890), Value(0.0)}; invoke(t301404, NM(103), SITE(203553), t301405, uint32_t(3)); }); }), TX(18653)})), TX(66), (truthy(time_122879) ? glue({TX(18654), ({ const Value t301406[] = {time_122879, Value(0.0)}; call(G.clock6_6670, undefined, t301406, uint32_t(2)); }), TX(18655)}) : TX(2)), TX(18656), ({ const Value t301407[] = {get(c2_122881, NM(2273), SITE(203554))}; call(h4_122892, undefined, t301407, uint32_t(1)); }), TX(18657), ({ const Value t301408[] = {when2_122893}; call(h4_122892, undefined, t301408, uint32_t(1)); }), TX(2883), (truthy(get(c2_122881, NM(656), SITE(203555))) ? TX(18658) : TX(2)), TX(18659)});
}
// function 192475
Value w23338(const Call& c) { Globals& G = *now_; (void)c;     Value p2_123058 = c[0]; 
(void)({ const Value t301767 = p2_123058; ({ const Value t301768[] = {listed({listed({Value((-0.055)), Value((-0.14))}), listed({Value(0.055), Value((-0.14))}), listed({Value(0.03), Value((-0.02))}), listed({Value((-0.03)), Value((-0.02))})}), TX(4161), G.INK23_6677, Value(0.006)}; invoke(t301767, NM(124), SITE(203844), t301768, uint32_t(4)); }); });
return undefined;
}
// shownCup 192597
Value w23353(const Call& c) { (void)c;     Value p_123118 = c[0]; Value land2_123119 = c[1]; Value a2_123120 = c[2]; Value y_123121 = c[3]; Value t301941 = c[4]; if (t301941.undef()) t301941 = Value(1.0); Value s2_123122 = t301941; 
return ({ const Value t301942 = p_123118; ({ const Value t301943[] = {a2_123120, y_123121, Value(function(w23354, "", 1, {land2_123119}, 2)), Value(0.0), s2_123122}; invoke(t301942, NM(664), SITE(203910), t301943, uint32_t(5)); }); });
}
// live 192683
Value w23379(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_123202 = c.fn->held_()[0]; const double W9_123203 = num(c.fn->held_()[1]);  Value p_123205 = c[0]; Value t_123206 = c[1]; 
if (truthy(get(({ Value t302093 = G.LAND3_6715; element(t302093, get(q2_123202, NM(104), SITE(203968))); }), NM(244), SITE(203969)))) {
(void)({ const Value t302094[] = {p_123205, Value(W9_123203), t_123206, Value(0.0)}; call(G.sitters_6724, undefined, t302094, uint32_t(4)); });
}
(void)({ const Value t302095[] = {p_123205, Value(4.0), get(q2_123202, NM(49), SITE(203970)), ({ const Value t302096[] = {t_123206, Value(0.6), Value(3.6)}; call(G.st5_6496, undefined, t302096, uint32_t(3)); })}; call(G.easel_6722, undefined, t302095, uint32_t(4)); });
(void)({ const Value t302097[] = {p_123205, Value(5.2), q2_123202, made(SHAPE(3097), {t_123206, Value((-1.0)), (less(t_123206, Value(3.6), 0) ? TX(1376) : (less(t_123206, Value(5.6), 0) ? TX(1209) : TX(499)))})}; call(G.host3_6726, undefined, t302097, uint32_t(4)); });
(void)({ const Value t302098 = p_123205; ({ const Value t302099[] = {Value(5.95), Value(0.0), Value(function(w23380, "", 1, {q2_123202}, 2))}; invoke(t302098, NM(664), SITE(203971), t302099, uint32_t(3)); }); });
return undefined;
}
// function 192687
Value w23380(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_123202 = c.fn->held_()[0];  Value p2_123207 = c[0]; 
(void)({ const Value t302100[] = {p2_123207, Value(0.0), Value(1.25), Value(0.74)}; call(G.table10_6691, undefined, t302100, uint32_t(4)); });
{ double i_123208 = 0.0;
for (; (i_123208 < 4.0); (i_123208 = (i_123208 + 1.0))) {
(void)({ const Value t302102 = p2_123207; ({ const Value t302103[] = {Value((0.12 + (i_123208 * 0.012))), Value((0.74 + (i_123208 * 0.012))), Value(0.32), Value(0.012), TX(18117), G.INK23_6677, Value(0.004)}; invoke(t302102, NM(61), SITE(203972), t302103, uint32_t(7)); }); });
} }
(void)({ const Value t302104[] = {p2_123207, get(q2_123202, NM(104), SITE(203973)), Value(0.88), Value(0.74), Value(0.82)}; call(G.shownCup_6717, undefined, t302104, uint32_t(5)); });
return undefined;
}
// steps_ 193610
Value w23553(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_123579 = c[0]; 
return glue({TX(18943), ({ const Value t303419[] = {get(g_123579, NM(107), SITE(205174))}; call(G.h3_6741, undefined, t303419, uint32_t(1)); }), TX(18944), ({ const Value t303422 = ({ const Value t303420 = get(g_123579, NM(869), SITE(205175)); ({ const Value t303421[] = {Value(function(w23554, "", 1, {}, 2))}; invoke(t303420, NM(16), SITE(205176), t303421, uint32_t(1)); }); }); ({ const Value t303423[] = {TX(2)}; invoke(t303422, NM(17), SITE(205177), t303423, uint32_t(1)); }); }), TX(18945)});
}
// function 193616
Value w23556(const Call& c) { (void)c;   const Value id_123581 = c.fn->held_()[0];  Value x_123588 = c[0]; 
return Value(equal(get(get(x_123588, NM(105), SITE(205203)), NM(1991), SITE(205204)), id_123581));
}
// function 193671
Value w23584(const Call& c) { (void)c;     Value g_123651 = c[0]; 
return get(g_123651, NM(2182), SITE(205446));
}
// load 193872
Value w23676(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value people9_123842 = c[0]; 
Value x_123843 = ({ const Value t304326 = self; invoke(t304326, NM(123), SITE(206074), nullptr, uint32_t(0)); });
return (truthy(x_123843) ? ({ const Value t304327 = get(self, NM(296), SITE(206075)); ({ const Value t304328[] = {x_123843, ({ Arr* t304329 = array(1); spread(t304329, people9_123842); Value{t304329}; })}; invoke(t304327, NM(818), SITE(206076), t304328, uint32_t(2)); }); }) : ({ const Value t304330 = global(NM(3253), SITE(206077)); ({ const Value t304331[] = {Value(false)}; invoke(t304330, NM(3254), SITE(206078), t304331, uint32_t(1)); }); }));
}
// function 194021
Value w23697(const Call& c) { (void)c;     const Value t304422 = listOf(c[0]); Value l_123886 = element(t304422, 0.0); Value s2_123887 = element(t304422, 1.0); 
return listed({s2_123887, l_123886});
}
// seated2 194088
Value w23711(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(get(G.S43_6782, NM(680), SITE(206258))) ? ({ Value t304508; t304508 = ({ const Value t304509 = get(get(G.S43_6782, NM(680), SITE(206249)), NM(1141), SITE(206250)); if (t304509.none()) goto L304507; get(t304509, NM(495), SITE(206251)); }); L304507: t304508; }) : (truthy(get(G.tour_7099, NM(2539), SITE(206257))) ? get(get(G.tour_7099, NM(2539), SITE(206252)), NM(801), SITE(206253)) : ((((equal(get(G.S43_6782, NM(603), SITE(206255)), TX(52)) && equal(get(G.S43_6782, NM(1225), SITE(206256)), TX(52))) && less(call(G.phase_6961, undefined, nullptr, uint32_t(0)), Value(1.0), 3)) && less(call(G.phase_6961, undefined, nullptr, uint32_t(0)), Value(3.0), 2)) ? get(G.S43_6782, NM(2541), SITE(206254)) : ({ 0.0; undefined; }))));
}
// function 195469
Value w23862(const Call& c) { Globals& G = *now_; (void)c;      
(void)call(G.togThree_6985, undefined, nullptr, uint32_t(0));
(void)call(G.peek_6966, undefined, nullptr, uint32_t(0));
return undefined;
}
// function 195925
Value w23934(const Call& c) { (void)c;   const Value on14_124175 = c.fn->held_()[0];  Value q2_124176 = c[0]; 
return ({ const Value t305867 = ({ const Value t305863 = global(NM(122), SITE(207513)); ({ const Value t305864[] = {q2_124176}; invoke(t305863, NM(785), SITE(207514), t305864, uint32_t(1)); }); }); !truthy(t305867) ? t305867 : ({ const Value t305865 = element(q2_124176, 1.0); ({ const Value t305866[] = {Value(function(w23935, "", 1, {on14_124175}, 2))}; invoke(t305865, NM(73), SITE(207515), t305866, uint32_t(1)); }); }); });
}
// function 196549
Value w24078(const Call& c) { Globals& G = *now_; (void)c;     Value e_124381 = c[0]; 
if (truthy(({ const bool t306967 = equal(get(get(e_124381, NM(3885), SITE(208453)), NM(80), SITE(208454)), TX(19733)); !t306967 ? Value(t306967) : ({ const Value t306965 = G.evening2_7018; ({ const Value t306966[] = {get(get(e_124381, NM(3885), SITE(208455)), NM(114), SITE(208456))}; invoke(t306965, NM(4523), SITE(208457), t306966, uint32_t(1)); }); }); }))) {
{
(void)({ const Value t306968 = get(e_124381, NM(3885), SITE(208458)); invoke(t306968, NM(1403), SITE(208459), nullptr, uint32_t(0)); });
(void)f6867(TX(3026), Value(true));
}
}
return undefined;
}
// say6 196865
Value f24151(Value t_124444) { 
return glue({TX(14340), t_124444, TX(6834)});
}
// pedal 197289
Value w24215(const Call& c) { Globals& G = *now_; (void)c;     Value n3_124526 = c[0]; Value v_124527 = c[1]; 
return ({ const Value t307540 = (equal(n3_124526, TX(5216)) ? G.setGas_6850 : (equal(n3_124526, TX(5217)) ? G.setBrake_6851 : (equal(n3_124526, TX(3006)) ? Value(function(w24216, "", 1, {}, 2)) : G.pull_6904))); ({ const Value t307541[] = {v_124527}; call(t307540, undefined, t307541, uint32_t(1)); }); });
}
void endOf62() {}
extern const Place PLACES62[] = {{(const void*)w157, "carlines.js:78 function"},
{(const void*)w164, "carforms.js:384 function"},
{(const void*)w173, "bodylight.js:19 function"},
{(const void*)f235, "carpipes.js:43 line10"},
{(const void*)w317, "carart.js:1529 function"},
{(const void*)f437, "shadows.js:34 lies"},
{(const void*)w484, "germanykit.js:11 box"},
{(const void*)f604, "alpsview.js:183 gallery"}, {(const void*)w604, "alpsview.js:183 gallery"},
{(const void*)f626, "germanyland.js:84 sun"},
{(const void*)f645, "germanyland.js:142 heart"}, {(const void*)w645, "germanyland.js:142 heart"},
{(const void*)w828, "road.js:240 orbit"},
{(const void*)w888, "roadkit.js:58 function"},
{(const void*)w975, "figure.js:207 beer"},
{(const void*)w1028, "figure.js:212 hat"},
{(const void*)f1133, "wildkin.js:96 s2"},
{(const void*)w1198, "stationroom.js:78 function"},
{(const void*)w1279, "roadstop.js:197 function"},
{(const void*)f1292, "restplace.js:36 restFront"},
{(const void*)w1443, "stationlocal.js:114 stop"},
{(const void*)w1450, "stationlocal.js:123 function"},
{(const void*)w1466, "stationlocal.js:126 function"},
{(const void*)w1475, "stationlocal.js:128 function"},
{(const void*)g1483, "stationlocal.js:134 function"}, {(const void*)w1483, "stationlocal.js:134 function"},
{(const void*)g1540, "stationwild.js:12 takeAway"}, {(const void*)w1540, "stationwild.js:12 takeAway"},
{(const void*)w1547, "stationwild.js:17 function"},
{(const void*)w1613, "stationwild.js:42 function"},
{(const void*)g1625, "stationwild.js:52 function"}, {(const void*)w1625, "stationwild.js:52 function"},
{(const void*)w1656, "stationwild.js:59 function"},
{(const void*)f1690, "stationrest.js:39 resting"},
{(const void*)g1738, "stationrest.js:63 function"}, {(const void*)w1738, "stationrest.js:63 function"},
{(const void*)f1770, "stationmoonrest.js:13 R6"},
{(const void*)f1771, "stationmoonrest.js:13 wc2"},
{(const void*)g1776, "stationmoonrest.js:22 function"}, {(const void*)w1776, "stationmoonrest.js:22 function"},
{(const void*)w1849, "stationmoon.js:17 function"},
{(const void*)f1917, "stationway.js:30 side8"},
{(const void*)f2051, "shopthings.js:70 engine"}, {(const void*)w2051, "shopthings.js:70 engine"},
{(const void*)f2155, "roadpaint.js:48 e0"}, {(const void*)w2155, "roadpaint.js:48 e0"},
{(const void*)f2239, "light.js:64 tab"},
{(const void*)f2429, "roadview.js:581 W9"},
{(const void*)f2499, "roadview.js:740 strip6"},
{(const void*)f2565, "roadview.js:871 curb2"},
{(const void*)f2612, "roadview.js:218 still_2"}, {(const void*)w2612, "roadview.js:218 still_2"},
{(const void*)f2626, "roadview.js:223 seaRaw"},
{(const void*)f2632, "roadview.js:293 farAt"},
{(const void*)f2680, "roadview.js:693 land_2"},
{(const void*)w2699, "roadview.js:838 function"},
{(const void*)f2739, "roadview.js:967 G23"},
{(const void*)f2753, "alpsland.js:50 dim15"}, {(const void*)w2753, "alpsland.js:50 dim15"},
{(const void*)w2788, "nevadaview.js:89 function"},
{(const void*)f2811, "nevadaview.js:132 fill"},
{(const void*)f2826, "nevadaview.js:318 fronts4"}, {(const void*)w2826, "nevadaview.js:318 fronts4"},
{(const void*)f2893, "nevadaland.js:130 r4"}, {(const void*)w2893, "nevadaland.js:130 r4"},
{(const void*)w2907, "nevadaland.js:158 function"},
{(const void*)w2986, "africahouses.js:15 rondavel"},
{(const void*)w3007, "africalittles.js:21 function"},
{(const void*)w3062, "stalls.js:36 tarp"},
{(const void*)f3114, "asiaview.js:134 terraces"},
{(const void*)f3115, "asiaview.js:135 isTea"},
{(const void*)f3120, "asiaview.js:154 strip6"},
{(const void*)w3132, "asiaview.js:172 function"},
{(const void*)f3172, "asiaplaces.js:30 plume"},
{(const void*)f3178, "asiaplaces.js:48 stupas"},
{(const void*)w3305, "floridaview.js:216 function"},
{(const void*)f3318, "floridaview.js:316 r4"}, {(const void*)w3318, "floridaview.js:316 r4"},
{(const void*)w3351, "floridaplaces.js:74 function"},
{(const void*)f3356, "floridaplaces.js:91 bayblock"}, {(const void*)w3356, "floridaplaces.js:91 bayblock"},
{(const void*)f3446, "mooncity.js:42 y"},
{(const void*)w3483, "mooncity.js:97 function"},
{(const void*)w3488, "mooncity.js:107 function"},
{(const void*)w3615, "mooncity.js:234 function"},
{(const void*)w3692, "moonlockview.js:121 function"},
{(const void*)w3843, "japantokyo.js:105 function"},
{(const void*)f3861, "japantokyo.js:138 r4"},
{(const void*)f3885, "japantokyo.js:174 hh"},
{(const void*)f4019, "japanroad.js:21 masts"},
{(const void*)f4102, "bridges.js:30 q2"},
{(const void*)f4207, "earth.js:115 rows6"},
{(const void*)f4214, "earth.js:129 facet"},
{(const void*)f4332, "shuto.js:5 shuto"},
{(const void*)f4370, "portal.js:29 mouths"},
{(const void*)w4409, "borewall.js:37 function"},
{(const void*)f4417, "borewall.js:52 mid6"},
{(const void*)w4481, "sites.js:335 function"},
{(const void*)w4556, "stop.js:38 function"},
{(const void*)f4672, "form3.js:134 uv"}, {(const void*)w4672, "form3.js:134 uv"},
{(const void*)w4711, "form3.js:197 function"},
{(const void*)w4718, "form3.js:202 function"},
{(const void*)f4746, "houses.js:32 at19"}, {(const void*)w4746, "houses.js:32 at19"},
{(const void*)f4838, "meet.js:41 foot8"},
{(const void*)w5123, "solid.js:65 function"},
{(const void*)w5261, "solid.js:160 function"},
{(const void*)f5319, "rear.js:23 line10"},
{(const void*)f5483, "board.js:27 sec7"},
{(const void*)w5484, "board.js:47 big3"},
{(const void*)f5601, "builder.js:14 next3"},
{(const void*)w5621, "builder.js:34 function"},
{(const void*)w5653, "builder.js:69 ok"},
{(const void*)w5709, "story.js:588 level"},
{(const void*)w5757, "careerroad.js:70 grid"},
{(const void*)f5775, "career.js:198 q2"},
{(const void*)w5808, "career.js:365 ptip"},
{(const void*)w5858, "career.js:522 function"},
{(const void*)f5899, "career.js:739 othersRun"},
{(const void*)f5914, "career.js:766 nextRun"},
{(const void*)w5929, "career.js:843 function"},
{(const void*)w6051, "shoprudy.js:34 function"},
{(const void*)w6184, "shopollie.js:72 function"},
{(const void*)w6309, "shophome.js:64 function"},
{(const void*)w6334, "shophome.js:109 function"},
{(const void*)f6345, "shopshed.js:10 v10"}, {(const void*)w6345, "shopshed.js:10 v10"},
{(const void*)w6374, "shopshed.js:134 shedStar"},
{(const void*)f6815, "main.js:37 howFar"},
{(const void*)f6866, "main.js:365 look6"}, {(const void*)w6866, "main.js:365 look6"},
{(const void*)f6871, "main.js:524 buttons"},
{(const void*)f6883, "main.js:550 callCareer"}, {(const void*)w6883, "main.js:550 callCareer"},
{(const void*)w6962, "tune.js:18 dynoGrid"},
{(const void*)w7008, "draw.js:124 function"},
{(const void*)w7050, "draw.js:220 function"},
{(const void*)w7142, "draw.js:358 function"},
{(const void*)w7183, "dials2.js:52 max"},
{(const void*)w7282, "dials2.js:320 max"},
{(const void*)w7316, "dials2.js:389 function"},
{(const void*)w7323, "dials2.js:406 back"},
{(const void*)w7478, "dials.js:232 back"},
{(const void*)f7548, "dials.js:387 hole5"},
{(const void*)w7581, "dials.js:422 live"},
{(const void*)w7585, "dials.js:427 X"},
{(const void*)w7618, "dials.js:463 arc"},
{(const void*)w7633, "dials.js:525 each"},
{(const void*)f7656, "dials.js:589 wide4"},
{(const void*)w7723, "clocks.js:208 function"},
{(const void*)w7839, "report.js:42 function"},
{(const void*)w7906, "motion.js:18 calmer"},
{(const void*)w8099, "traffic.js:60 slats"},
{(const void*)w8130, "traffic.js:130 back"},
{(const void*)w8154, "traffic.js:178 nose"},
{(const void*)w8254, "traffic.js:360 first"},
{(const void*)w8419, "traffic.js:645 face"},
{(const void*)w8460, "eight.js:13 m"},
{(const void*)w8486, "eight.js:252 front"},
{(const void*)w8551, "bodylight.js:11 blur"},
{(const void*)w8580, "bones.js:40 function"},
{(const void*)w8760, "young.js:379 draw"},
{(const void*)f8784, "young.js:598 ring7"},
{(const void*)w8815, "bikes.js:32 disc"},
{(const void*)w8890, "street.js:316 draw"},
{(const void*)w8895, "street.js:356 bonnet"},
{(const void*)w9003, "tells.js:7 dark"},
{(const void*)w9093, "cars2.js:326 draw"},
{(const void*)w9245, "room.js:43 felt"},
{(const void*)w9313, "eight.js:93 door"},
{(const void*)w9341, "cars2.js:9 door"},
{(const void*)w9367, "blades.js:43 rest"},
{(const void*)w9370, "blades.js:47 fits3"},
{(const void*)f9485, "townside.js:60 line10"},
{(const void*)w9547, "mould.js:13 still3"},
{(const void*)w9767, "pumproofs.js:39 function"},
{(const void*)f9800, "germanystation.js:38 face7"},
{(const void*)w9903, "alpsview.js:96 dam"},
{(const void*)w9960, "germanysights.js:6 cooling"},
{(const void*)w9968, "germanysights.js:14 skirt"},
{(const void*)w10093, "germanyland.js:66 has"},
{(const void*)w10104, "germanyland.js:78 function"},
{(const void*)w10120, "germanyland.js:164 r"},
{(const void*)w10169, "germanylittles.js:20 allotment"},
{(const void*)w10228, "europe.js:14 heather"},
{(const void*)w10388, "roadkit.js:8 kitOf4"},
{(const void*)w10465, "roadclose.js:55 function"},
{(const void*)w10535, "roadroom.js:66 alone"},
{(const void*)w10640, "roadpast.js:71 gas"},
{(const void*)w10724, "traffic.js:189 function"},
{(const void*)w10778, "roadage.js:67 looks"},
{(const void*)w10823, "roadage.js:120 function"},
{(const void*)w10826, "roadage.js:124 function"},
{(const void*)w11015, "fauna.js:111 foot_"},
{(const void*)w11025, "fauna.js:272 curveTo"},
{(const void*)w11060, "nature.js:6 out2"},
{(const void*)w11067, "gallery.js:6 roofed"},
{(const void*)w11265, "roadstop.js:97 shop"},
{(const void*)w11274, "roadstop.js:116 function"},
{(const void*)g11407, "stationplays.js:86 function"}, {(const void*)w11407, "stationplays.js:86 function"},
{(const void*)g11424, "stationplays.js:96 function"}, {(const void*)w11424, "stationplays.js:96 function"},
{(const void*)g11510, "stationlife.js:54 shop"}, {(const void*)w11510, "stationlife.js:54 shop"},
{(const void*)w11529, "stationlife.js:88 enter"},
{(const void*)w11568, "stationlife.js:125 function"},
{(const void*)w11619, "stationlife.js:190 room_"},
{(const void*)w11790, "roadherd.js:69 herdsman"},
{(const void*)w11803, "shopwrecks.js:1 star"},
{(const void*)w11873, "cloudpaint.js:19 wo"},
{(const void*)w11950, "clouds.js:126 begin"},
{(const void*)w11969, "clouds.js:176 drop"},
{(const void*)w12042, "wild.js:23 LANDSCAPE"},
{(const void*)w12080, "wild.js:90 function"},
{(const void*)w12258, "shopthings.js:117 function"},
{(const void*)w12295, "shopwrecks.js:6 function"},
{(const void*)w12380, "roaddust.js:18 constructor"},
{(const void*)w12382, "roaddust.js:22 put7"},
{(const void*)w12456, "light.js:187 get"},
{(const void*)w12526, "roadview.js:153 turning"},
{(const void*)w12533, "roadview.js:159 function"},
{(const void*)w12577, "alpssights.js:44 function"},
{(const void*)w12583, "alpssights.js:55 palewall"},
{(const void*)w12742, "alpsregions.js:37 function"},
{(const void*)w12762, "alpslittles.js:17 lemonstand"},
{(const void*)w12776, "alpslittles.js:40 function"},
{(const void*)w12838, "tow.js:17 function"},
{(const void*)w13094, "nevadaregions.js:17 species"},
{(const void*)w13140, "nevadasights.js:8 function"},
{(const void*)w13159, "nevadasights.js:29 function"},
{(const void*)w13201, "nevadasights.js:77 framing"},
{(const void*)w13204, "nevadasights.js:79 function"},
{(const void*)w13347, "nevadalittles.js:87 busker"},
{(const void*)w13359, "nevadalittles.js:100 function"},
{(const void*)w13386, "nevadalittles.js:131 jetwatchers"},
{(const void*)w13436, "nevadacity.js:5 day8"},
{(const void*)w13494, "nevadacity.js:115 function"},
{(const void*)w13526, "africaplants.js:8 far4"},
{(const void*)w13647, "africalittles.js:51 springboks"},
{(const void*)w13686, "africalittles.js:83 tailor"},
{(const void*)w13700, "africalittles.js:98 function"},
{(const void*)w13770, "africaview.js:66 function"},
{(const void*)f13772, "africaview.js:67 dome3"},
{(const void*)w13788, "africaview.js:104 shoreline"},
{(const void*)f13842, "africamarket.js:12 hand7"},
{(const void*)w13920, "asiaview.js:23 SHORE"},
{(const void*)w13943, "asiaview.js:50 function"},
{(const void*)w13956, "asiaview.js:64 function"},
{(const void*)w14335, "africaplaces.js:229 cococlimb"},
{(const void*)w14402, "africa.js:155 species"},
{(const void*)w14563, "floridaview.js:30 baldcypress"},
{(const void*)w14816, "floridaplaces.js:204 oakcamp"},
{(const void*)w14931, "floridacity.js:42 terrace3"},
{(const void*)w14934, "floridacity.js:43 function"},
{(const void*)w14966, "florida.js:46 function"},
{(const void*)w15034, "moonplace.js:16 glass"},
{(const void*)f15086, "moonstamp.js:62 r4"},
{(const void*)w15115, "moontown.js:16 function"},
{(const void*)f15121, "moontown.js:30 r4"},
{(const void*)w15201, "mooncity.js:5 mixc5"},
{(const void*)w15274, "mooncity.js:244 get"},
{(const void*)w15359, "moonsights.js:58 lonesuit"},
{(const void*)w15418, "dreamview.js:99 c4"},
{(const void*)w15513, "japankit.js:21 meadow2"},
{(const void*)w15534, "japankit.js:80 rope"},
{(const void*)w15696, "japanplaces.js:49 teafactory"},
{(const void*)f15891, "japancars.js:37 r4"},
{(const void*)w15946, "japan.js:69 species"},
{(const void*)w16065, "bridges.js:8 function"},
{(const void*)w16070, "earth.js:11 light3"},
{(const void*)f16193, "rails.js:28 frost"},
{(const void*)w16213, "rails.js:73 wagon"},
{(const void*)w16254, "sites.js:30 pole"},
{(const void*)w16364, "sites.js:184 up"},
{(const void*)f16475, "close.js:27 at19"},
{(const void*)f16576, "moon.js:111 r0"}, {(const void*)w16576, "moon.js:111 r0"},
{(const void*)w16584, "moon.js:113 function"},
{(const void*)f16612, "moon.js:133 lp"},
{(const void*)w16620, "moon.js:139 function"},
{(const void*)f16725, "moon.js:207 X"},
{(const void*)w16787, "form3.js:104 function"},
{(const void*)w16832, "lineup.js:5 ease7"},
{(const void*)w16869, "cast.js:30 over"},
{(const void*)w16888, "tokyo.js:4 sh2"},
{(const void*)w16919, "scene.js:39 data"},
{(const void*)w16927, "scene.js:45 function"},
{(const void*)w17085, "scene.js:241 field"},
{(const void*)w17267, "scene.js:469 function"},
{(const void*)w17268, "scene.js:469 function"},
{(const void*)f17354, "solid.js:167 need3"},
{(const void*)w17391, "out.js:31 function"},
{(const void*)w17543, "moonview.js:70 at"},
{(const void*)w17592, "sunmap.js:23 function"},
{(const void*)w17626, "others.js:48 function"},
{(const void*)w17719, "view.js:61 function"},
{(const void*)w17729, "view.js:71 function"},
{(const void*)w17732, "view.js:77 function"},
{(const void*)w17765, "view.js:114 heel_"},
{(const void*)w17778, "view.js:151 roofed_"},
{(const void*)w17903, "heat.js:3 ease9"},
{(const void*)w17946, "scene.js:142 kick"},
{(const void*)w18032, "scene.js:443 tyres"},
{(const void*)w18102, "crash.js:25 stand"},
{(const void*)w18116, "crash.js:82 at"},
{(const void*)f18220, "strip.js:95 side8"},
{(const void*)w18230, "carbook.js:13 th"},
{(const void*)w18325, "garage.js:81 save"},
{(const void*)w18367, "link.js:17 function"},
{(const void*)w18423, "pace.js:25 constructor"},
{(const void*)w18502, "evening.js:27 fixed"},
{(const void*)w18593, "crowd.js:231 function"},
{(const void*)w18649, "surroundlife.js:13 function"},
{(const void*)w18654, "surroundlife.js:18 function"},
{(const void*)w18820, "surroundlife.js:193 function"},
{(const void*)w19056, "surround.js:235 function"},
{(const void*)w19072, "surround.js:253 own9"},
{(const void*)w19109, "station.js:47 credits"},
{(const void*)w19116, "station.js:70 call"},
{(const void*)w19276, "announcer.js:69 function"},
{(const void*)w19318, "announcer.js:104 function"},
{(const void*)w19366, "stage.js:68 marta"},
{(const void*)w19421, "venue.js:12 four3"},
{(const void*)w19484, "venue.js:119 function"},
{(const void*)w19507, "venue.js:147 function"},
{(const void*)f19534, "venue.js:174 r4"},
{(const void*)w19672, "reins.js:38 puff"},
{(const void*)w19676, "reins.js:43 say"},
{(const void*)w19805, "tour.js:201 low"},
{(const void*)w19829, "tour.js:247 function"},
{(const void*)g19937, "hello.js:52 fetch"}, {(const void*)w19937, "hello.js:52 fetch"},
{(const void*)w19964, "pad.js:27 clutch2"},
{(const void*)w20023, "others.js:12 constructor"},
{(const void*)w20028, "others.js:25 step"},
{(const void*)w20104, "story.js:30 lines"},
{(const void*)w20191, "story.js:200 lines"},
{(const void*)w20331, "story.js:432 none"},
{(const void*)w20487, "career.js:251 stamp2"},
{(const void*)w20674, "career.js:557 function"},
{(const void*)w20724, "career.js:604 function"},
{(const void*)w20757, "career.js:643 fits"},
{(const void*)w20867, "career.js:1004 line"},
{(const void*)w20883, "career.js:1012 function"},
{(const void*)f20941, "career.js:1043 one11"},
{(const void*)w20947, "career.js:1047 function"},
{(const void*)w21074, "shoprudy.js:1 still"},
{(const void*)w21177, "shopmarta.js:50 drawing"},
{(const void*)w21189, "shopway.js:21 constructor"},
{(const void*)w21299, "shopollie.js:104 function"},
{(const void*)f21309, "shopollie.js:108 bl"},
{(const void*)w21358, "shopollie.js:180 at"},
{(const void*)w21427, "shopdrive.js:1 LOW"},
{(const void*)w21474, "shopdrive.js:68 function"},
{(const void*)w21521, "shophome.js:80 function"},
{(const void*)w21735, "shopshed.js:178 function"},
{(const void*)w21874, "shoplife.js:44 function"},
{(const void*)w21879, "shoplife.js:45 function"},
{(const void*)w21968, "shopsound.js:33 function"},
{(const void*)w22023, "shop.js:52 settle"},
{(const void*)w22054, "shop.js:83 hang"},
{(const void*)w22071, "shop.js:93 function"},
{(const void*)w22077, "shop.js:102 make6"},
{(const void*)w22214, "shopbig.js:57 function"},
{(const void*)w22228, "shopbig.js:67 play"},
{(const void*)w22308, "firstplaces.js:92 function"},
{(const void*)w22311, "firstplaces.js:95 function"},
{(const void*)w22378, "firstevening.js:45 function"},
{(const void*)w22379, "firstevening.js:46 taken"},
{(const void*)f22401, "firstevening.js:89 at19"},
{(const void*)w22454, "firstevening.js:178 function"},
{(const void*)w22503, "tin.js:56 board"},
{(const void*)w22507, "tin.js:63 function"},
{(const void*)w22509, "tin.js:70 put"},
{(const void*)w22561, "lastweek.js:54 function"},
{(const void*)w22578, "lastweek.js:79 function"},
{(const void*)w22602, "weekcard.js:37 pumpAt"},
{(const void*)w22737, "weekcard.js:153 over"},
{(const void*)w22765, "weekcard.js:175 function"},
{(const void*)w22843, "storyart.js:36 tower5"},
{(const void*)w22871, "storyart.js:63 live"},
{(const void*)w22882, "storyart.js:70 function"},
{(const void*)w22989, "storyart.js:132 home"},
{(const void*)w23030, "storyart.js:146 function"},
{(const void*)w23044, "storyart.js:163 speck2"},
{(const void*)w23062, "storyart.js:174 live"},
{(const void*)w23069, "storyart.js:178 hushed"},
{(const void*)w23111, "storyart.js:193 bracket"},
{(const void*)w23126, "storyart.js:197 function"},
{(const void*)w23300, "roadpages.js:30 map"},
{(const void*)w23338, "roadcards.js:34 function"},
{(const void*)w23353, "roadcards.js:48 shownCup"},
{(const void*)w23379, "roadcards.js:66 live"},
{(const void*)w23380, "roadcards.js:66 function"},
{(const void*)w23553, "careerview.js:170 steps_"},
{(const void*)w23556, "careerview.js:173 function"},
{(const void*)w23584, "careerview.js:205 function"},
{(const void*)w23676, "storyvoice.js:17 load"},
{(const void*)w23697, "main.js:36 function"},
{(const void*)w23711, "main.js:60 seated2"},
{(const void*)w23862, "main.js:315 function"},
{(const void*)w23934, "main.js:397 function"},
{(const void*)w24078, "main.js:515 function"},
{(const void*)f24151, "main.js:558 say6"},
{(const void*)w24215, "main.js:632 pedal"},
{(const void*)endOf62, nullptr}};
extern const size_t PLACED62 = sizeof PLACES62 / sizeof(Place);
